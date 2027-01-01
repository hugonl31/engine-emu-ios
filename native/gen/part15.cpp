#include "game.hpp"
// h4 9153
Value f20(Value i_8653, double k_8654, double s2_8630) { Globals& G = *now_; 
return ({ const Value t379[] = {add(Value((s2_8630 * 131.0)), i_8653), Value(k_8654)}; call(G.hash_268, undefined, t379, uint32_t(2)); });
}
// function 9342
Value w33(const Call& c) { (void)c;   const Value o_8830 = c.fn->held_()[0]; const double w_8828 = num(c.fn->held_()[1]);  Value p_8831 = c[0]; 
return listed({({ Value t473 = element(p_8831, 0.0); add(t473, Value((((truthy(o_8830) ? 1.0 : (-1.0)) * w_8828) * 2.2))); }), element(p_8831, 1.0)});
}
// function 20238
Value w227(const Call& c) { (void)c;     Value q2_10242 = c[0]; 
return element(q2_10242, 1.0);
}
// limb 23853
Value f277(Value s2_10625) { Globals& G = *now_; 
Value P15_10626 = ({ const Value t3840 = ({ const Value t3838 = s2_10625; ({ const Value t3839[] = {TX(67)}; invoke(t3838, NM(20), SITE(1965), t3839, uint32_t(1)); }); }); ({ const Value t3841[] = {G.num3_687}; invoke(t3840, NM(16), SITE(1966), t3841, uint32_t(1)); }); }); Value n3_10627 = lengthOf(P15_10626, SITE(1967)); Value q2_10628 = Value(array()); Value p_10630 = construct(global(NM(274), SITE(1968)), nullptr, uint32_t(0));
{ double i_10635 = 0.0;
for (; ({ double t3843 = i_10635; (t3843 < (num(n3_10627) - 1.0)); }); (i_10635 = (i_10635 + 1.0))) {
{ double k_10636 = 0.0;
for (; (k_10636 < 8.0); (k_10636 = (k_10636 + 1.0))) {
{
double t_10637 = (k_10636 / 8.0); Value a2_10638 = f278((i_10635 - 1.0), P15_10626, n3_10627); Value b_10639 = f278(i_10635, P15_10626, n3_10627); Value c2_10640 = f278((i_10635 + 1.0), P15_10626, n3_10627); Value d_10641 = f278((i_10635 + 2.0), P15_10626, n3_10627);
(void)({ const Value t3845 = q2_10628; ({ const Value t3846[] = {({ const Value t3847 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t3848[] = {Value(function(w279, "", 1, {b_10639, c2_10640, a2_10638, Value(t_10637), d_10641}, 2))}; invoke(t3847, NM(16), SITE(1969), t3848, uint32_t(1)); }); })}; invoke(t3845, NM(2), SITE(1970), t3846, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t3849 = q2_10628; ({ const Value t3850[] = {element(P15_10626, (num(n3_10627) - 1.0))}; invoke(t3849, NM(2), SITE(1971), t3850, uint32_t(1)); }); });
double e_10632 = (num(lengthOf(q2_10628, SITE(1972))) - 1.0); double H7_10633 = (M_PI / 2.0);
(void)({ const Value t3851 = q2_10628; ({ const Value t3852[] = {Value(function(w281, "", 2, {p_10630, Value(H7_10633), q2_10628}, 2))}; invoke(t3851, NM(21), SITE(1973), t3852, uint32_t(1)); }); });
(void)({ const Value t3853 = p_10630; ({ const Value t3854[] = {element(element(q2_10628, e_10632), 0.0), element(element(q2_10628, e_10632), 1.0), element(element(q2_10628, e_10632), 2.0), Value((f280(Value(e_10632), q2_10628) + H7_10633)), Value((f280(Value(e_10632), q2_10628) - H7_10633)), Value(true)}; invoke(t3853, NM(275), SITE(1974), t3854, uint32_t(6)); }); });
{ double i_10650 = e_10632;
for (; (i_10650 >= 0.0); (i_10650 = (i_10650 - 1.0))) {
{
const Value t3856 = listOf(element(q2_10628, i_10650)); Value x_10651 = element(t3856, 0.0); Value y_10652 = element(t3856, 1.0); Value r4_10653 = element(t3856, 2.0);
(void)({ const Value t3857 = p_10630; ({ const Value t3858[] = {add(x_10651, Value((num(r4_10653) * std::cos((f280(Value(i_10650), q2_10628) - H7_10633))))), add(y_10652, Value((num(r4_10653) * std::sin((f280(Value(i_10650), q2_10628) - H7_10633)))))}; invoke(t3857, NM(276), SITE(1975), t3858, uint32_t(2)); }); });
}
} }
(void)({ const Value t3859 = p_10630; ({ const Value t3860[] = {element(element(q2_10628, 0.0), 0.0), element(element(q2_10628, 0.0), 1.0), element(element(q2_10628, 0.0), 2.0), Value((f280(Value(0.0), q2_10628) - H7_10633)), Value((f280(Value(0.0), q2_10628) + H7_10633)), Value(true)}; invoke(t3859, NM(275), SITE(1976), t3860, uint32_t(6)); }); });
(void)({ const Value t3861 = p_10630; invoke(t3861, NM(277), SITE(1977), nullptr, uint32_t(0)); });
return p_10630;
}
// function 23898
Value w286(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10657 = c.fn->held_()[0];  Value t_10669 = c[0]; 
Value P15_10670 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10670, t_10669, ax2_10657, undefined);
Value Y_10671 = ({ const Value t3951 = ({ const Value t3950 = get(P15_10670, NM(292), SITE(2041)); invoke(t3950, NM(212), SITE(2042), nullptr, uint32_t(0)); }); ({ const Value t3952[] = {Value(function(w287, "", 1, {}, 2))}; invoke(t3951, NM(16), SITE(2043), t3952, uint32_t(1)); }); });
return made(SHAPE(43), {f283(t_10669, ax2_10657), listed({({ const Value t3953 = global(NM(14), SITE(2044)); ({ Arr* t3954 = array(1); spread(t3954, Y_10671); const Value t3954r = invoke(t3953, NM(134), SITE(2045), t3954->a, uint32_t(t3954->n)); keep(t3954); t3954r; }); }), ({ const Value t3955 = global(NM(14), SITE(2046)); ({ Arr* t3956 = array(1); spread(t3956, Y_10671); const Value t3956r = invoke(t3955, NM(130), SITE(2047), t3956->a, uint32_t(t3956->n)); keep(t3956); t3956r; }); })})});
}
// pen7 24069
Value f303(Value w_10785, Value al_10786, double u_10738, Value ctx_10712, Value base11_10740) { if (missing(al_10786)) al_10786 = Value(1.0); 
(void)({ const double t4322 = (num(w_10785) / u_10738); set(ctx_10712, NM(290), Value(t4322), SITE(2408)); t4322; });
(void)({ const double t4323 = (num(base11_10740) * num(al_10786)); set(ctx_10712, NM(30), Value(t4323), SITE(2409)); t4323; });
return undefined;
}
// turned3 24681
Value f336(double x2_10968, double y2_10969, double r4_10970, Value L5_10971, Value ctx_10712, Value tone3_10730) { 
Value z_10972 = ({ const Value t5215 = ctx_10712; ({ const Value t5216[] = {Value(x2_10968), Value(y2_10969), Value(0.0), Value(x2_10968), Value(y2_10969), Value(r4_10970)}; invoke(t5215, NM(44), SITE(3094), t5216, uint32_t(6)); }); });
(void)({ const Value t5217 = L5_10971; ({ const Value t5218[] = {Value(function(w337, "", 1, {z_10972, tone3_10730}, 2))}; invoke(t5217, NM(21), SITE(3095), t5218, uint32_t(1)); }); });
return z_10972;
}
// strider 38023
Value f403(Value c2_11410, Value o_11411, double phase2_11412, bool back6_11413, bool stand9_11414) { Globals& G = *now_; 
Value k_11415 = ({ const Value t6115 = get(o_11411, NM(152), SITE(3771)); truthy(t6115) ? t6115 : Value(1.0); }); Value ink2_11416 = TX(514); double s2_11417 = (stand9_11414 ? 0.0 : std::sin(phase2_11412)); double co_11418 = (stand9_11414 ? 0.0 : std::cos(phase2_11412)); double hip_11419 = (0.88 - (0.02 * std::fabs(s2_11417))); double sh4_11420 = (hip_11419 + 0.52); Value L5_11421 = Value(array()); double sway2_11425 = (0.018 * s2_11417); double fat_11426 = (1.0 + (num(({ const Value t6116 = get(o_11411, NM(507), SITE(3772)); truthy(t6116) ? t6116 : Value(0.0); })) * 0.35));


double first4_11429 = (((s2_11417 > 0.0) == !back6_11413) ? (-1.0) : 1.0);
(void)f407(first4_11429, s2_11417, co_11418, back6_11413, o_11411, sway2_11425, hip_11419, L5_11421);
(void)f407((-first4_11429), s2_11417, co_11418, back6_11413, o_11411, sway2_11425, hip_11419, L5_11421);
if (back6_11413) {
{
(void)f408((-1.0), s2_11417, o_11411, fat_11426, sh4_11420, sway2_11425, L5_11421);
(void)f408(1.0, s2_11417, o_11411, fat_11426, sh4_11420, sway2_11425, L5_11421);
}
}
if (truthy(get(o_11411, NM(151), SITE(3773)))) {
{
double w_11458 = (0.17 + (0.05 * num(get(o_11411, NM(151), SITE(3774))))); double y_11459 = (hip_11419 - (0.74 * num(get(o_11411, NM(151), SITE(3775)))));
(void)({ Value t6117 = listed({listed({Value((-0.14)), Value((hip_11419 + 0.06))}), listed({Value(0.14), Value((hip_11419 + 0.06))}), listed({Value((w_11458 + (0.03 * s2_11417))), Value(y_11459)}), listed({Value(((-w_11458) + (0.03 * s2_11417))), Value(y_11459)})}); f406(t6117, get(o_11411, NM(258), SITE(3776)), L5_11421); });
}
}
(void)({ Value t6118 = listed({listed({Value((((-0.145) * fat_11426) + sway2_11425)), Value((hip_11419 - 0.04))}), listed({Value(((0.145 * fat_11426) + sway2_11425)), Value((hip_11419 - 0.04))}), listed({Value((0.2 * fat_11426)), Value((sh4_11420 - 0.03))}), listed({Value(0.1), Value((sh4_11420 + 0.045))}), listed({Value((-0.1)), Value((sh4_11420 + 0.045))}), listed({Value(((-0.2) * fat_11426)), Value((sh4_11420 - 0.03))})}); f406(t6118, get(o_11411, NM(460), SITE(3777)), L5_11421); });
if (truthy(({ const bool t6119 = back6_11413; !t6119 ? Value(t6119) : get(o_11411, NM(510), SITE(3778)); }))) {
(void)({ Value t6120 = listed({listed({Value((-0.15)), Value((sh4_11420 - 0.02))}), listed({Value(0.15), Value((sh4_11420 - 0.02))}), listed({Value(0.17), Value((hip_11419 + 0.1))}), listed({Value((-0.17)), Value((hip_11419 + 0.1))})}); f406(t6120, get(o_11411, NM(510), SITE(3779)), L5_11421); });
}
if (truthy(({ const bool t6121 = !back6_11413; !t6121 ? Value(t6121) : get(o_11411, NM(510), SITE(3780)); }))) {
for (Walk t6122(listed({Value((-1.0)), Value(1.0)})); t6122.next();) { Value d_11460 = t6122.now();
(void)({ Value t6123 = listed({listed({Value((num(d_11460) * 0.12)), Value(sh4_11420)}), listed({Value((num(d_11460) * 0.13)), Value((sh4_11420 - 0.3))})}); f404(t6123, 0.035, get(o_11411, NM(510), SITE(3781)), L5_11421); });
}
}
Value hold4_11430 = null;
if (!back6_11413) {
{
(void)f408((-1.0), s2_11417, o_11411, fat_11426, sh4_11420, sway2_11425, L5_11421);
(void)(hold4_11430 = f408(1.0, s2_11417, o_11411, fat_11426, sh4_11420, sway2_11425, L5_11421));
}
}
double big4_11431 = (less(k_11415, Value(0.8), 0) ? 1.22 : 1.0); double hy2_11432 = (sh4_11420 + (0.22 * (less(k_11415, Value(0.8), 0) ? 1.1 : 1.0))); double R6_11433 = (0.105 * big4_11431); Value hair_11434 = ({ const Value t6124 = get(o_11411, NM(283), SITE(3782)); truthy(t6124) ? t6124 : TX(518); });
if (truthy(({ const bool t6126 = !back6_11413; !t6126 ? Value(t6126) : ({ const Value t6125 = get(o_11411, NM(282), SITE(3783)); truthy(t6125) ? t6125 : get(o_11411, NM(514), SITE(3784)); }); }))) {
(void)({ double t6127 = (hy2_11432 - (R6_11433 * (truthy(get(o_11411, NM(282), SITE(3785))) ? 0.55 : 0.2))); f405(Value(0.0), Value(t6127), (R6_11433 * 1.25), (R6_11433 * (truthy(get(o_11411, NM(282), SITE(3786))) ? 1.7 : 1.3)), hair_11434, L5_11421); });
}
(void)({ Value t6128 = listed({listed({Value(0.0), Value((sh4_11420 + 0.02))}), listed({Value(0.0), Value((hy2_11432 - 0.05))})}); f404(t6128, 0.085, get(o_11411, NM(284), SITE(3787)), L5_11421); });
(void)f405(Value(0.0), Value(hy2_11432), R6_11433, (R6_11433 * 1.2), get(o_11411, NM(284), SITE(3788)), L5_11421);
if (back6_11413) {
{
(void)f405(Value(0.0), Value((hy2_11432 + (R6_11433 * 0.12))), (R6_11433 * 1.06), (R6_11433 * 1.18), hair_11434, L5_11421);
if (truthy(get(o_11411, NM(282), SITE(3789)))) {
(void)f406(listed({listed({Value((-R6_11433)), Value(hy2_11432)}), listed({Value(R6_11433), Value(hy2_11432)}), listed({Value((R6_11433 * 0.8)), Value((hy2_11432 - (R6_11433 * 2.3)))}), listed({Value(((-R6_11433) * 0.8)), Value((hy2_11432 - (R6_11433 * 2.3)))})}), hair_11434, L5_11421);
}
if (truthy(get(o_11411, NM(514), SITE(3790)))) {
(void)f405(Value(0.0), Value((hy2_11432 - (R6_11433 * 0.4))), (R6_11433 * 1.15), (R6_11433 * 1.1), hair_11434, L5_11421);
}
}
} else {
{
(void)f406(listed({listed({Value(((-R6_11433) * 1.08)), Value(hy2_11432)}), listed({Value(((-R6_11433) * 1.05)), Value((hy2_11432 + (R6_11433 * 0.85)))}), listed({Value(((-R6_11433) * 0.5)), Value((hy2_11432 + (R6_11433 * 1.36)))}), listed({Value((R6_11433 * 0.5)), Value((hy2_11432 + (R6_11433 * 1.36)))}), listed({Value((R6_11433 * 1.05)), Value((hy2_11432 + (R6_11433 * 0.85)))}), listed({Value((R6_11433 * 1.08)), Value(hy2_11432)}), listed({Value((R6_11433 * 0.8)), Value((hy2_11432 + (R6_11433 * 0.55)))}), listed({Value(((-R6_11433) * 0.8)), Value((hy2_11432 + (R6_11433 * 0.55)))})}), hair_11434, L5_11421);
if (truthy(get(o_11411, NM(506), SITE(3791)))) {
(void)f406(listed({listed({Value(((-R6_11433) * 0.8)), Value((hy2_11432 - (R6_11433 * 0.25)))}), listed({Value((R6_11433 * 0.8)), Value((hy2_11432 - (R6_11433 * 0.25)))}), listed({Value((R6_11433 * 0.4)), Value((hy2_11432 - (R6_11433 * 1.25)))}), listed({Value(((-R6_11433) * 0.4)), Value((hy2_11432 - (R6_11433 * 1.25)))})}), hair_11434, L5_11421);
}
}
}
if (truthy(get(o_11411, NM(515), SITE(3792)))) {
(void)f405(Value(0.0), Value((hy2_11432 + (R6_11433 * 1.35))), (R6_11433 * 0.45), (R6_11433 * 0.42), hair_11434, L5_11421);
}
if (equal(get(o_11411, NM(297), SITE(3793)), Value(6.0))) {
(void)({ Value t6129 = listed({listed({Value(((-R6_11433) * 2.3)), Value((hy2_11432 + (R6_11433 * 0.5)))}), listed({Value((R6_11433 * 2.3)), Value((hy2_11432 + (R6_11433 * 0.5)))}), listed({Value(0.0), Value((hy2_11432 + (R6_11433 * 1.9)))})}); f406(t6129, get(o_11411, NM(469), SITE(3794)), L5_11421); });
} else {
if (truthy(get(o_11411, NM(297), SITE(3795)))) {
{
(void)({ Value t6130 = listed({listed({Value(((-R6_11433) * 1.12)), Value((hy2_11432 + (R6_11433 * 0.5)))}), listed({Value((R6_11433 * 1.12)), Value((hy2_11432 + (R6_11433 * 0.5)))}), listed({Value((R6_11433 * 0.85)), Value((hy2_11432 + (R6_11433 * 1.45)))}), listed({Value(((-R6_11433) * 0.85)), Value((hy2_11432 + (R6_11433 * 1.45)))})}); f406(t6130, get(o_11411, NM(469), SITE(3796)), L5_11421); });
if (equal(get(o_11411, NM(297), SITE(3797)), Value(2.0))) {
(void)({ Value t6131 = listed({listed({Value(((-R6_11433) * 1.8)), Value((hy2_11432 + (R6_11433 * 0.55)))}), listed({Value((R6_11433 * 1.8)), Value((hy2_11432 + (R6_11433 * 0.55)))})}); f404(t6131, 0.035, get(o_11411, NM(469), SITE(3798)), L5_11421); });
}
if (equal(get(o_11411, NM(297), SITE(3799)), Value(3.0))) {
(void)f405(Value(0.0), Value((hy2_11432 + (R6_11433 * 1.65))), (R6_11433 * 0.35), (R6_11433 * 0.35), TX(519), L5_11421);
}
if ((equal(get(o_11411, NM(297), SITE(3800)), Value(1.0)) && !back6_11413)) {
(void)({ Value t6132 = listed({listed({Value(((-R6_11433) * 0.8)), Value((hy2_11432 + (R6_11433 * 0.5)))}), listed({Value((R6_11433 * 0.8)), Value((hy2_11432 + (R6_11433 * 0.5)))})}); f404(t6132, 0.05, get(o_11411, NM(469), SITE(3801)), L5_11421); });
}
}
}
}
if (truthy(get(o_11411, NM(511), SITE(3802)))) {
{
double x_11461 = 0.12; double y_11462 = (hy2_11432 + 0.32);
(void)f404(listed({({ const Value t6133 = hold4_11430; truthy(t6133) ? t6133 : listed({Value(0.16), Value((sh4_11420 - 0.06))}); }), listed({Value(x_11461), Value((y_11462 + 0.2))})}), 0.02, TX(520), L5_11421);
(void)({ Value t6136 = ({ const Value t6134 = global(NM(122), SITE(3803)); ({ const Value t6135[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w409, "", 2, {Value(x_11461), Value(y_11462)}, 2))}; invoke(t6134, NM(123), SITE(3804), t6135, uint32_t(2)); }); }); f406(t6136, get(o_11411, NM(512), SITE(3805)), L5_11421); });
}
}
(void)({ const Value t6137 = c2_11410; invoke(t6137, NM(35), SITE(3806), nullptr, uint32_t(0)); });
(void)({ const Value t6138 = c2_11410; ({ const Value t6139[] = {k_11415, k_11415}; invoke(t6138, NM(188), SITE(3807), t6139, uint32_t(2)); }); });
(void)({ const Value t6141 = ({ const Value t6140 = TX(225); set(c2_11410, NM(303), t6140, SITE(3808)); t6140; }); set(c2_11410, NM(325), t6141, SITE(3809)); t6141; });
for (Walk t6142(L5_11421); t6142.next();) { const Value t6143 = listOf(t6142.now()); Value t_11466 = element(t6143, 0.0); Value p_11467 = element(t6143, 1.0); Value w_11468 = element(t6143, 2.0); Value col_11469 = element(t6143, 3.0);
for (Walk t6144(listed({Value(0.0), Value(1.0)})); t6144.next();) { Value pass2_11470 = t6144.now();
{
double g_11471 = (truthy(pass2_11470) ? 0.0 : 0.026);
(void)({ const Value t6146 = ({ const Value t6145 = (truthy(pass2_11470) ? col_11469 : ink2_11416); set(c2_11410, NM(289), t6145, SITE(3810)); t6145; }); set(c2_11410, NM(27), t6146, SITE(3811)); t6146; });
(void)({ const Value t6147 = c2_11410; invoke(t6147, NM(119), SITE(3812), nullptr, uint32_t(0)); });
if (equal(t_11466, Value(1.0))) {
{
(void)({ const Value t6148 = c2_11410; ({ const Value t6149[] = {element(p_11467, 0.0), element(p_11467, 1.0), add(element(p_11467, 2.0), Value((g_11471 / 2.0))), add(element(p_11467, 3.0), Value((g_11471 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU7_1035)}; invoke(t6148, NM(324), SITE(3813), t6149, uint32_t(7)); }); });
(void)({ const Value t6150 = c2_11410; invoke(t6150, NM(204), SITE(3814), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6151 = p_11467; ({ const Value t6152[] = {Value(function(w410, "", 2, {c2_11410}, 2))}; invoke(t6151, NM(21), SITE(3815), t6152, uint32_t(1)); }); });
if (equal(t_11466, Value(0.0))) {
{
(void)({ const Value t6153 = add(w_11468, Value(g_11471)); set(c2_11410, NM(290), t6153, SITE(3816)); t6153; });
(void)({ const Value t6154 = c2_11410; invoke(t6154, NM(291), SITE(3817), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6155 = c2_11410; invoke(t6155, NM(277), SITE(3818), nullptr, uint32_t(0)); });
(void)({ const Value t6156 = c2_11410; invoke(t6156, NM(204), SITE(3819), nullptr, uint32_t(0)); });
if (truthy(g_11471)) {
{
(void)({ const double t6157 = g_11471; set(c2_11410, NM(290), Value(t6157), SITE(3820)); t6157; });
(void)({ const Value t6158 = c2_11410; invoke(t6158, NM(291), SITE(3821), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t6159 = c2_11410; invoke(t6159, NM(40), SITE(3822), nullptr, uint32_t(0)); });
return undefined;
}
// function 39781
Value w502(const Call& c) { (void)c;   const Value c2_11875 = c.fn->held_()[0]; const Value r4_12024 = c.fn->held_()[1]; const Value css12_11876 = c.fn->held_()[2]; const Value q2_12025 = c.fn->held_()[3];  Value g_12034 = c[0]; Value e_12035 = c[1]; 
(void)({ const Value t6935 = c2_11875; invoke(t6935, NM(119), SITE(4309), nullptr, uint32_t(0)); });
{ double k_12036 = 0.0;
for (; ({ double t6937 = k_12036; less(Value(t6937), lengthOf(g_12034, SITE(4310)), 0); }); (void)(k_12036 = (k_12036 + 2.0))) {
(void)({ const Value t6938 = c2_11875; ({ const Value t6939[] = {element(g_12034, k_12036), element(g_12034, (k_12036 + 1.0)), r4_12024, r4_12024}; invoke(t6938, NM(120), SITE(4311), t6939, uint32_t(4)); }); });
} }
(void)({ const Value t6941 = ({ const Value t6940[] = {q2_12025, Value((num(e_12035) / 20.0))}; call(css12_11876, undefined, t6940, uint32_t(2)); }); set(c2_11875, NM(27), t6941, SITE(4312)); t6941; });
(void)({ const Value t6942 = c2_11875; invoke(t6942, NM(204), SITE(4313), nullptr, uint32_t(0)); });
return undefined;
}
// straight4 48481
Value f660(Value l_13410, Value d_13363, Box* x_13372) { 
(void)(x_13372->v = ({ Value t9898 = x_13372->v; add(t9898, ({ const Value t9896 = d_13363; ({ const Value t9897[] = {element(l_13410, 0.0), element(l_13410, 1.0)}; invoke(t9896, NM(664), SITE(6142), t9897, uint32_t(2)); }); })); }));
return undefined;
}
// plain12 48698
Value f683(Value x2_13607, double m3_13512, Value X_13510, Value E2_13518, Value H7_13516, Value G22_13517) { Globals& G = *now_; 
double a2_13608 = 0.0; double b_13609 = m3_13512;
while ((({ double t10468 = b_13609; (t10468 - a2_13608); }) > 1.0)) {
{
double q2_13615 = double(i32(({ double t10469 = a2_13608; (t10469 + b_13609); })) >> (u32(1.0) & 31));
if (less(element(X_13510, q2_13615), x2_13607, 2)) {
(void)(a2_13608 = q2_13615);
} else {
(void)(b_13609 = q2_13615);
}
}
}
double i_13610 = (truthy(({ const Value t10473 = element(E2_13518, a2_13608); !truthy(t10473) ? t10473 : Value(less(x2_13607, ({ Value t10472 = element(X_13510, a2_13608); add(t10472, element(E2_13518, a2_13608)); }), 0)); })) ? a2_13608 : (truthy(({ const Value t10471 = element(E2_13518, b_13609); !truthy(t10471) ? t10471 : Value(less(x2_13607, Value(({ Value t10470 = element(X_13510, b_13609); (num(t10470) - num(element(E2_13518, b_13609))); })), 1)); })) ? b_13609 : (-1.0)));
if ((i_13610 < 0.0)) {
return listed({({ Value t10475 = element(H7_13516, a2_13608); add(t10475, Value(({ Value t10474 = element(G22_13517, a2_13608); (num(t10474) * (num(x2_13607) - num(element(X_13510, a2_13608)))); }))); }), element(G22_13517, a2_13608), Value(0.0)});
}
Value e_13611 = element(E2_13518, i_13610); Value t_13612 = ({ const Value t10476[] = {Value(({ Value t10477 = add(Value((num(x2_13607) - num(element(X_13510, i_13610)))), e_13611); (num(t10477) / (2.0 * num(e_13611))); }))}; call(G.clamp4_264, undefined, t10476, uint32_t(1)); }); Value g0_13613 = element(G22_13517, (i_13610 - 1.0)); double dg_13614 = (num(element(G22_13517, i_13610)) - num(g0_13613));
return listed({Value(({ double t10482 = ({ double t10479 = ({ Value t10478 = element(H7_13516, i_13610); (num(t10478) - (num(g0_13613) * num(e_13611))); }); (t10479 + (((num(g0_13613) * 2.0) * num(e_13611)) * num(t_13612))); }); (t10482 + ({ double t10481 = ((dg_13614 * 2.0) * num(e_13611)); (t10481 * num(({ const Value t10480[] = {t_13612}; call(G.area2_1464, undefined, t10480, uint32_t(1)); }))); })); })), add(g0_13613, Value((dg_13614 * num(({ const Value t10483[] = {t_13612}; call(G.S2_266, undefined, t10483, uint32_t(1)); }))))), Value(({ double t10485 = ({ double t10484 = ((dg_13614 * 6.0) * num(t_13612)); (t10484 * (1.0 - num(t_13612))); }); (t10485 / (2.0 * num(e_13611))); }))});
}
// journey 48562
Value f746(Value j_13863, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423) { 
return f741(journeys9_13433->v, j_13863, Value(function(w747, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), j_13863, Value(reinterpret_cast<uint64_t>(seed2_13423), 0)}, 2)), 6.0);
}
// owner 48611
Value f778(Value j_13935, Value key7_13936, Box* owners_13450, Box* seed2_13423, Box* REG_13426, Box* journeys9_13433, Box* JOURNEYS_13427) { 
return ({ Value t10847 = add(j_13935, key7_13936); f741(owners_13450->v, t10847, Value(function(w779, "", 0, {j_13935, key7_13936, Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0)}, 2)), 900.0); });
}
// function 49103
Value w802(const Call& c) { (void)c;     Value R6_14022 = c[0]; 
return ({ const Value t10983 = get(R6_14022, NM(764), SITE(6908)); truthy(t10983) ? t10983 : Value(0.0); });
}
// function 49106
Value w804(const Call& c) { (void)c;     Value R6_14035 = c[0]; 
return Value((truthy(get(R6_14035, NM(744), SITE(6912))) ? 1.0 : 0.0));
}
// windAt 49112
Value f808(Value s2_14039, Value t_14040, Box* of4_13478, Box* seed2_13423, Box* blend4_13468, Box* REG_13426, Box* find2_13464, Box* EDGE8_13467, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { Globals& G = *now_; 
Value W9_14041 = f798(s2_14039, Value(function(w809, "", 1, {}, 2)), blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); double slow5_14042 = (0.75 + (0.55 * num(({ const Value t11001[] = {seed2_13423->v, Value(81.0), Value(({ double t11002 = (num(s2_14039) / 30000.0); (t11002 + (num(t_14040) * 0.4)); }))}; call(G.noise_269, undefined, t11001, uint32_t(3)); })))); double v_14043 = (num(W9_14041) * (slow5_14042 + (0.18 * num(({ const Value t11003[] = {seed2_13423->v, Value(82.0), Value((num(t_14040) * 220.0))}; call(G.noise_269, undefined, t11003, uint32_t(3)); }))))); double dir_14044 = ({ double t11006 = (250.0 * G.RAD4_1466); (t11006 + (num(({ const Value t11004[] = {seed2_13423->v, Value(83.0), Value(({ double t11005 = (num(s2_14039) / 90000.0); (t11005 + (num(t_14040) * 0.12)); }))}; call(G.noise_269, undefined, t11004, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_14043)), Value(dir_14044), Value((num(W9_14041) * slow5_14042))});
}
Value w808(const Call& c) { (void)c; Box* of4_13478 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_13468 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE8_13467 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f808(c[0], c[1], of4_13478, seed2_13423, blend4_13468, REG_13426, find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, N8_13441, chapters_13435, build9_13459)); }
// profile2 49187
Value f818(Value a2_14071, Value b_14072, Value n3_14073, Value height_13466, Box* find2_13464, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { 
Value l_14074 = ({ const Value t11026[] = {add(n3_14073, Value(1.0))}; construct(global(NM(205), SITE(6941)), t11026, uint32_t(1)); });
{ double i_14075 = 0.0;
for (; less(Value(i_14075), n3_14073, 2); (i_14075 = (i_14075 + 1.0))) {
(void)({ double t11030 = i_14075; ({ const Value t11029 = f785(add(a2_14071, Value((({ double t11028 = (num(b_14072) - num(a2_14071)); (t11028 * i_14075); }) / num(n3_14073)))), find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); put(l_14074, Value(t11030), t11029); t11029; }); });
} }
return l_14074;
}
Value w818(const Call& c) { (void)c; const Value height_13466 = c.fn->held_()[0]; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f818(c[0], c[1], c[2], height_13466, find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); }
// r4 55539
Value f904(double k_14845, Value sd_14837, Value n3_14838, Value i_14839) { Globals& G = *now_; 
return ({ const Value t12677[] = {sd_14837, Value(((1200.0 + (num(n3_14838) * 16.0)) + k_14845)), i_14839}; call(G.hash_268, undefined, t12677, uint32_t(3)); });
}
// function 56788
Value w932(const Call& c) { (void)c;     Value q2_15202 = c[0]; 
return q2_15202;
}
// flowers 57497
Value w1014(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value disc2_15324 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
(void)({ Value t14077 = listed({listed({x_15328, Value((num(y_15329) - 0.12))}), listed({add(x_15328, Value(0.04)), add(y_15329, Value(0.12))})}); f964(t14077, 0.03, ({ const Value t14076[] = {TX(844)}; call(tint4_15320, undefined, t14076, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
for (Walk t14078(listed({listed({Value(0.0), Value(0.16), TX(845)}), listed({Value(0.07), Value(0.2), TX(846)}), listed({Value(0.12), Value(0.13), TX(845)}), listed({Value(0.05), Value(0.12), TX(847)})})); t14078.next();) { const Value t14079 = listOf(t14078.now()); Value a2_15374 = element(t14079, 0.0); Value b_15375 = element(t14079, 1.0); Value q2_15376 = element(t14079, 2.0);
(void)({ const Value t14080[] = {add(x_15328, a2_15374), add(y_15329, b_15375), Value(0.05), ({ const Value t14081[] = {q2_15376}; call(tint4_15320, undefined, t14081, uint32_t(1)); }), Value(false)}; call(disc2_15324, undefined, t14080, uint32_t(5)); });
}
return undefined;
}
// eyeAt 58682
Value w1098(const Call& c) { Globals& G = *now_; (void)c;   const bool near15_15425 = truthy(c.fn->held_()[0]); const double px3_15419 = num(c.fn->held_()[1]); const bool blink2_15442 = truthy(c.fn->held_()[2]); Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_15436 = c.fn->held_()[4]; const Value hcol_15435 = c.fn->held_()[5]; const Value iris_15722 = c.fn->held_()[6]; const Value q2_15415 = c.fn->held_()[7];  Value X_15726 = c[0]; Value Y_15727 = c[1]; Value r4_15728 = c[2]; 
if ((!near15_15425 && (px3_15419 < 20.0))) {
return undefined;
}
if (blink2_15442) {
{
(void)({ const Value t15687 = c2_15409->v; invoke(t15687, NM(119), SITE(10037), nullptr, uint32_t(0)); });
(void)({ const Value t15688 = c2_15409->v; ({ const Value t15689[] = {Value((num(X_15726) - num(r4_15728))), Y_15727}; invoke(t15688, NM(326), SITE(10038), t15689, uint32_t(2)); }); });
(void)({ const Value t15690 = c2_15409->v; ({ const Value t15691[] = {add(X_15726, r4_15728), Value((num(Y_15727) - (num(r4_15728) * 0.2)))}; invoke(t15690, NM(276), SITE(10039), t15691, uint32_t(2)); }); });
(void)({ const Value t15692 = ink2_15436; set(c2_15409->v, NM(289), t15692, SITE(10040)); t15692; });
(void)({ Value t15694 = c2_15409->v; ({ const double t15693 = (num(r4_15728) * 0.5); set(t15694, NM(290), Value(t15693), SITE(10041)); t15693; }); });
(void)({ const Value t15695 = c2_15409->v; invoke(t15695, NM(291), SITE(10042), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15696 = c2_15409->v; invoke(t15696, NM(119), SITE(10043), nullptr, uint32_t(0)); });
(void)({ const Value t15697 = c2_15409->v; ({ const Value t15698[] = {X_15726, Y_15727, Value((num(r4_15728) * 1.18)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15697, NM(275), SITE(10044), t15698, uint32_t(5)); }); });
(void)({ Value t15701 = c2_15409->v; ({ const Value t15700 = ({ const Value t15699[] = {hcol_15435, TX(926), Value(0.5)}; call(G.blend3_1878, undefined, t15699, uint32_t(3)); }); set(t15701, NM(27), t15700, SITE(10045)); t15700; }); });
(void)({ const Value t15702 = c2_15409->v; invoke(t15702, NM(204), SITE(10046), nullptr, uint32_t(0)); });
(void)({ const Value t15703 = c2_15409->v; invoke(t15703, NM(119), SITE(10047), nullptr, uint32_t(0)); });
(void)({ const Value t15704 = c2_15409->v; ({ const Value t15705[] = {X_15726, Y_15727, r4_15728, Value(0.0), Value(G.TAU17_1863)}; invoke(t15704, NM(275), SITE(10048), t15705, uint32_t(5)); }); });
(void)({ const Value t15706 = iris_15722; set(c2_15409->v, NM(27), t15706, SITE(10049)); t15706; });
(void)({ const Value t15707 = c2_15409->v; invoke(t15707, NM(204), SITE(10050), nullptr, uint32_t(0)); });
(void)({ const Value t15708 = c2_15409->v; invoke(t15708, NM(119), SITE(10051), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15710 = ({ const Value t15709 = get(q2_15415, NM(506), SITE(10052)); !truthy(t15709) ? t15709 : Value(!truthy(get(q2_15415, NM(1013), SITE(10053)))); }); truthy(t15710) ? t15710 : get(q2_15415, NM(1024), SITE(10054)); }))) {
(void)({ const Value t15711 = c2_15409->v; ({ const Value t15712[] = {X_15726, Y_15727, Value((truthy(get(q2_15415, NM(1024), SITE(10055))) ? (num(r4_15728) * 0.34) : (num(r4_15728) * 0.75))), Value((truthy(get(q2_15415, NM(1024), SITE(10056))) ? (num(r4_15728) * 0.85) : (num(r4_15728) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15711, NM(324), SITE(10057), t15712, uint32_t(7)); }); });
} else {
(void)({ const Value t15713 = c2_15409->v; ({ const Value t15714[] = {X_15726, Y_15727, Value((num(r4_15728) * 0.74)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15713, NM(275), SITE(10058), t15714, uint32_t(5)); }); });
}
(void)({ const Value t15715 = TX(926); set(c2_15409->v, NM(27), t15715, SITE(10059)); t15715; });
(void)({ const Value t15716 = c2_15409->v; invoke(t15716, NM(204), SITE(10060), nullptr, uint32_t(0)); });
if ((px3_15419 > 34.0)) {
{
(void)({ const Value t15717 = c2_15409->v; invoke(t15717, NM(119), SITE(10061), nullptr, uint32_t(0)); });
(void)({ const Value t15718 = c2_15409->v; ({ const Value t15719[] = {add(X_15726, Value((num(r4_15728) * 0.3))), add(Y_15727, Value((num(r4_15728) * 0.4))), Value((num(r4_15728) * 0.28)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15718, NM(275), SITE(10062), t15719, uint32_t(5)); }); });
(void)({ const Value t15720 = TX(980); set(c2_15409->v, NM(27), t15720, SITE(10063)); t15720; });
(void)({ const Value t15721 = c2_15409->v; invoke(t15721, NM(204), SITE(10064), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// set8 61141
Value f1166(Value q2_16427, Value me_16429, Value mid6_16420) { Globals& G = *now_; 
(void)({ const Value t18124 = get(q2_16427, NM(103), SITE(11500)); set(me_16429, NM(7), t18124, SITE(11501)); t18124; });
(void)({ const Value t18126 = ({ const Value t18125[] = {Value((num(get(q2_16427, NM(103), SITE(11502))) - num(mid6_16420))), get(q2_16427, NM(125), SITE(11503))}; call(G.lat_2008, undefined, t18125, uint32_t(2)); }); set(me_16429, NM(8), t18126, SITE(11504)); t18126; });
Value a2_16436 = ({ Value t18130 = get(q2_16427, NM(847), SITE(11505)); add(t18130, (({ Value t18129 = ({ const Value t18128[] = {Value((num(get(q2_16427, NM(103), SITE(11508))) - num(mid6_16420)))}; call(G.abs5_1992, undefined, t18128, uint32_t(1)); }); less(t18129, Value((num(get(G.STOP_1480, NM(428), SITE(11509))) - 2.0)), 1); }) ? ({ const Value t18127[] = {Value((num(get(q2_16427, NM(103), SITE(11506))) - num(mid6_16420))), get(q2_16427, NM(125), SITE(11507))}; call(G.slope_2013, undefined, t18127, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t18132 = ({ const Value t18131[] = {a2_16436}; call(G.cos5_1994, undefined, t18131, uint32_t(1)); }); set(me_16429, NM(186), t18132, SITE(11510)); t18132; });
(void)({ const Value t18134 = ({ const Value t18133[] = {a2_16436}; call(G.sin6_1993, undefined, t18133, uint32_t(1)); }); set(me_16429, NM(103), t18134, SITE(11511)); t18134; });
return undefined;
}
// boxes 62511
Value f1233(Value K2_16860, Value i_16861, Value ink2_16862, Value level2_16863) { 
const Value t19130 = K2_16860; needObject(t19130); Value c2_16864 = get(t19130, NM(186), SITE(12134)); Value world_16865 = get(t19130, NM(500), SITE(12135)); Value css12_16866 = get(t19130, NM(555), SITE(12136)); Value mixc18_16867 = get(t19130, NM(556), SITE(12137)); Value PX_16868 = get(t19130, NM(592), SITE(12138)); Value PY_16869 = get(t19130, NM(593), SITE(12139)); Value f3_16870 = get(t19130, NM(116), SITE(12140)); Value dz_16871 = get(t19130, NM(587), SITE(12141)); Value line10_16872 = get(t19130, NM(49), SITE(12142));
return Value(function(w1235, "", 1, {f3_16870, dz_16871, PX_16868, i_16861, PY_16869, K2_16860, c2_16864, css12_16866, ink2_16862, mixc18_16867, line10_16872, level2_16863, world_16865}, 2));
}
// function 63342
Value w1291(const Call& c) { (void)c;   const Value x_17138 = c.fn->held_()[0]; const Value P15_17101 = c.fn->held_()[1]; const Value q2_17139 = c.fn->held_()[2]; const Value css12_17092 = c.fn->held_()[3]; const Value mixc18_17093 = c.fn->held_()[4]; const Value n3_17103 = c.fn->held_()[5]; const Value c2_17090 = c.fn->held_()[6]; const Value look7_17100 = c.fn->held_()[7]; const Value K2_17088 = c.fn->held_()[8];  Value B14_17140 = c[0]; 
Value m3_17141 = get(B14_17140, NM(302), SITE(12556));
(void)({ const Value t19721 = B14_17140; ({ const Value t19722[] = {Value((num(x_17138) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t19723[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_17101, undefined, t19723, uint32_t(1)); })}; invoke(t19721, NM(120), SITE(12557), t19722, uint32_t(5)); }); });
(void)({ const Value t19724 = B14_17140; ({ const Value t19725[] = {listed({listed({listed({x_17138, Value(4.3)}), listed({add(x_17138, Value((truthy(q2_17139) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_17141)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t19724, NM(210), SITE(12558), t19725, uint32_t(4)); }); });
Value xl_17142 = add(x_17138, Value((truthy(q2_17139) ? 0.75 : (-0.75)))); Value X_17143 = ({ const Value t19726 = B14_17140; ({ const Value t19727[] = {xl_17142}; invoke(t19726, NM(477), SITE(12559), t19727, uint32_t(1)); }); }); Value Y_17144 = ({ const Value t19728 = B14_17140; ({ const Value t19729[] = {Value(4.42), xl_17142}; invoke(t19728, NM(560), SITE(12560), t19729, uint32_t(2)); }); });
(void)({ const Value t19733 = ({ const Value t19730[] = {({ const Value t19731[] = {({ const Value t19732[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_17101, undefined, t19732, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_17103}; call(mixc18_17093, undefined, t19731, uint32_t(3)); })}; call(css12_17092, undefined, t19730, uint32_t(1)); }); set(c2_17090, NM(27), t19733, SITE(12561)); t19733; });
(void)({ const Value t19734 = c2_17090; ({ const Value t19735[] = {Value((num(X_17143) - (0.24 * num(m3_17141)))), Y_17144, Value((0.48 * num(m3_17141))), Value((0.1 * num(m3_17141)))}; invoke(t19734, NM(46), SITE(12562), t19735, uint32_t(4)); }); });
if (less(n3_17103, Value(0.01), 1)) {
{
Value g_17145 = ({ const Value t19736 = c2_17090; ({ const Value t19737[] = {X_17143, Y_17144, Value(0.0), X_17143, Y_17144, Value((3.0 * num(m3_17141)))}; invoke(t19736, NM(44), SITE(12563), t19737, uint32_t(6)); }); });
(void)({ const Value t19738 = g_17145; ({ const Value t19739[] = {Value(0.0), ({ const Value t19740[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_17103)))}; call(css12_17092, undefined, t19740, uint32_t(2)); })}; invoke(t19738, NM(45), SITE(12564), t19739, uint32_t(2)); }); });
(void)({ const Value t19741 = g_17145; ({ const Value t19742[] = {Value(1.0), ({ const Value t19743[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17092, undefined, t19743, uint32_t(2)); })}; invoke(t19741, NM(45), SITE(12565), t19742, uint32_t(2)); }); });
(void)({ const Value t19744 = g_17145; set(c2_17090, NM(27), t19744, SITE(12566)); t19744; });
(void)({ const Value t19745 = c2_17090; ({ const Value t19746[] = {Value((num(X_17143) - (3.0 * num(m3_17141)))), Value((num(Y_17144) - (3.0 * num(m3_17141)))), Value((6.0 * num(m3_17141))), Value((6.0 * num(m3_17141)))}; invoke(t19745, NM(46), SITE(12567), t19746, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t19747 = q2_17139; !truthy(t19747) ? t19747 : get(look7_17100, NM(745), SITE(12568)); }))) {
(void)({ const Value t19748 = look7_17100; ({ const Value t19749[] = {K2_17088, B14_17140, P15_17101, x_17138}; invoke(t19748, NM(745), SITE(12569), t19749, uint32_t(4)); }); });
} else {
if (truthy(q2_17139)) {
{
(void)({ const Value t19750 = B14_17140; ({ const Value t19751[] = {listed({listed({Value((num(x_17138) - 0.06)), Value(3.2)}), listed({Value((num(x_17138) - 0.62)), Value(3.44)}), listed({Value((num(x_17138) - 0.62)), Value(2.94)})}), ({ const Value t19752[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17101, undefined, t19752, uint32_t(1)); })}; invoke(t19750, NM(581), SITE(12570), t19751, uint32_t(2)); }); });
(void)({ const Value t19753 = B14_17140; ({ const Value t19754[] = {Value((num(x_17138) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t19755[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_17101, undefined, t19755, uint32_t(1)); })}; invoke(t19753, NM(120), SITE(12571), t19754, uint32_t(5)); }); });
}
}
}
return undefined;
}
// n 64037
Value w1358(const Call& c) { (void)c;     Value S44_17402 = c[0]; 
return ({ const Value t20794 = S44_17402; ({ const Value t20795[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t20794, NM(1128), SITE(13133), t20795, uint32_t(3)); }); });
}
// function 64062
Value w1368(const Call& c) { (void)c;     Value a2_17418 = c[0]; 
return ({ const Value t20880 = a2_17418; ({ const Value t20881[] = {TX(1178), Value(3.3)}; invoke(t20880, NM(1131), SITE(13182), t20881, uint32_t(2)); }); });
}
// function 64104
Value w1377(const Call& c) { (void)c;   const Value S44_17430 = c.fn->held_()[0];  Value a2_17438 = c[0]; Value i_17439 = c[1]; 
return ({ const Value t20985 = a2_17438; ({ const Value t20986[] = {add(Value((num(get(S44_17430, NM(7), SITE(13251))) - 1.0)), i_17439), get(S44_17430, NM(493), SITE(13252))}; invoke(t20985, NM(1127), SITE(13253), t20986, uint32_t(2)); }); });
}
// function 64521
Value w1445(const Call& c) { (void)c;   const Value s2_17575 = c.fn->held_()[0]; const Value S44_17570 = c.fn->held_()[1];  Value a2_17576 = c[0]; 
return (equal(a2_17576, s2_17575) ? ({ const Value t21844 = a2_17576; ({ const Value t21845[] = {TX(1184), Value(8.0), made(SHAPE(181), {TX(1448)})}; invoke(t21844, NM(1131), SITE(13860), t21845, uint32_t(3)); }); }) : ({ const Value t21846 = a2_17576; ({ const Value t21847[] = {({ const Value t21848 = S44_17570; ({ const Value t21849[] = {TX(1428), TX(1427), TX(1179), TX(1382)}; invoke(t21848, NM(1128), SITE(13861), t21849, uint32_t(4)); }); }), Value(8.0)}; invoke(t21846, NM(1131), SITE(13862), t21847, uint32_t(2)); }); }));
}
// function 65001
static Sleeper g1527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17744 = c.fn->held_()[0]; const Value v_17746 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22887 = c2_17744; ({ const Value t22888[] = {Value((num(get(v_17746, NM(7), SITE(14559))) - 1.2)), get(v_17746, NM(271), SITE(14560)), made(SHAPE(270), {Value(1.1)})}; invoke(t22887, NM(1127), SITE(14561), t22888, uint32_t(3)); }); })});
co_return undefined;
}
Value w1527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66388
static Sleeper g1682(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18109 = c[0]; 
Value g_18110 = ({ const Value t25753[] = {S44_18109}; call(G.truck_2143, undefined, t25753, uint32_t(1)); }); Value a2_18111 = ({ const Value t25754 = S44_18109; ({ const Value t25755[] = {TX(1135), TX(9)}; invoke(t25754, NM(1129), SITE(16493), t25755, uint32_t(2)); }); });
if (!truthy(g_18110)) {
{
(void)(co_await Each{({ const Value t25756 = a2_18111; ({ const Value t25757[] = {get(S44_18109, NM(7), SITE(16494)), get(G.Z_2151, NM(496), SITE(16495))}; invoke(t25756, NM(1127), SITE(16496), t25757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25758[] = {S44_18109, a2_18111, Value(14.0)}; call(G.idle_7497, undefined, t25758, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25759 = a2_18111; ({ const Value t25760[] = {Value(1.0)}; invoke(t25759, NM(143), SITE(16497), t25760, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t25762 = listOf(({ const Value t25761[] = {S44_18109, g_18110}; call(G.ends_2144, undefined, t25761, uint32_t(2)); })); Value b_18112 = element(t25762, 0.0); Value f3_18113 = element(t25762, 1.0);
for (Walk t25763(listed({Value(0.82), Value(0.4), Value(0.18)})); t25763.next();) { Value u_18114 = t25763.now();
{
(void)(co_await Each{({ const Value t25764 = a2_18111; ({ const Value t25765[] = {add(b_18112, Value(((num(f3_18113) - num(b_18112)) * num(u_18114)))), Value(21.0)}; invoke(t25764, NM(1127), SITE(16498), t25765, uint32_t(2)); }); })});
(void)({ const double t25768 = (truthy(({ const Value t25766 = S44_18109; ({ const Value t25767[] = {Value(0.5)}; invoke(t25766, NM(124), SITE(16499), t25767, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18111, NM(370), Value(t25768), SITE(16500)); t25768; });
(void)(co_await Each{({ const Value t25769 = a2_18111; ({ const Value t25770[] = {TX(1212), Value(1.6)}; invoke(t25769, NM(1131), SITE(16501), t25770, uint32_t(2)); }); })});
(void)({ const Value t25771 = S44_18109; ({ const Value t25772[] = {TX(1438), Value((-24.0)), a2_18111, Value(0.1)}; invoke(t25771, NM(1113), SITE(16502), t25772, uint32_t(4)); }); });
if (truthy(({ const Value t25773 = S44_18109; ({ const Value t25774[] = {Value(0.5)}; invoke(t25773, NM(124), SITE(16503), t25774, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25775 = a2_18111; ({ const Value t25776[] = {TX(1235), Value(2.4)}; invoke(t25775, NM(1131), SITE(16504), t25776, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t25777 = a2_18111; ({ const Value t25778[] = {TX(1209), Value(2.0)}; invoke(t25777, NM(1131), SITE(16505), t25778, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25779 = a2_18111; ({ const Value t25780[] = {Value(1.0)}; invoke(t25779, NM(143), SITE(16506), t25780, uint32_t(1)); }); })});
co_return undefined;
}
Value w1682(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1682(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66434
static Sleeper g1686(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18123 = c[0]; 
Value n3_18124 = ({ const Value t25841 = S44_18123; ({ const Value t25842[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t25841, NM(1128), SITE(16546), t25842, uint32_t(3)); }); }); Value l_18125 = ({ const Value t25843 = global(NM(122), SITE(16547)); ({ const Value t25844[] = {made(SHAPE(6), {n3_18124}), Value(function(w1687, "", 2, {S44_18123}, 2))}; invoke(t25843, NM(123), SITE(16548), t25844, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25845 = S44_18123; ({ Arr* t25846 = array(1); spread(t25846, ({ const Value t25847 = l_18125; ({ const Value t25848[] = {Value(function(w1688, "", 2, {l_18125, S44_18123}, 2))}; invoke(t25847, NM(16), SITE(16549), t25848, uint32_t(1)); }); })); const Value t25846r = invoke(t25845, NM(292), SITE(16550), t25846->a, uint32_t(t25846->n)); keep(t25846); t25846r; }); })});
co_return undefined;
}
Value w1686(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1686(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 66971
Value f1752(Value P15_18315) { Globals& G = *now_; 

(void)({ Value t26977 = made(SHAPE(347), {listed({TX(1116), TX(1125), TX(501)}), Value(1.0)}); f1753(TX(1686), 0.0, t26977, Value(function(w1756, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26978 = made(SHAPE(348), {listed({TX(1116), TX(1125), TX(272)}), Value(6.0)}); f1753(TX(1687), 0.0, t26978, Value(function(w1757, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26979 = made(SHAPE(348), {listed({TX(1116), TX(1125), TX(272)}), Value(8.0)}); f1753(TX(1688), 1.0, t26979, Value(function(w1758, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26980 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(4.0)}); f1753(TX(1689), 1.0, t26980, Value(function(w1759, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26982 = made(SHAPE(349), {TX(1109)}); f1754(TX(1690), 0.0, t26982, ({ const Value t26981[] = {made(SHAPE(339), {listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(1165)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1123), TX(1691)}), listed({TX(1463), TX(1074), TX(1692)}), listed({TX(1463), TX(1259), TX(1693)})})})}; call(G.meal_2141, undefined, t26981, uint32_t(1)); }), P15_18315); });
(void)({ Value t26984 = made(SHAPE(349), {TX(1109)}); f1754(TX(1694), 0.0, t26984, ({ const Value t26983[] = {made(SHAPE(350), {listed({TX(53), TX(1118), TX(1119), TX(1342)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1463), TX(1259), TX(1695)}), listed({TX(1619), TX(1123), TX(865)})})})}; call(G.meal_2141, undefined, t26983, uint32_t(1)); }), P15_18315); });
(void)({ Value t26986 = made(SHAPE(349), {TX(1109)}); f1754(TX(1696), 0.0, t26986, ({ const Value t26985[] = {made(SHAPE(350), {listed({TX(1126), TX(1441), TX(1135)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1279), TX(1697)}), listed({TX(1463), TX(1140), TX(1283)})})})}; call(G.meal_2141, undefined, t26985, uint32_t(1)); }), P15_18315); });
(void)({ Value t26988 = made(SHAPE(349), {TX(1109)}); f1754(TX(1698), 1.0, t26988, ({ const Value t26987[] = {made(SHAPE(350), {listed({TX(53), TX(1118), TX(1119)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1464), TX(1139)}), listed({TX(1320), TX(1139)}), listed({TX(1463), TX(1140), TX(1693)})})})}; call(G.meal_2141, undefined, t26987, uint32_t(1)); }), P15_18315); });
(void)({ Value t26989 = made(SHAPE(349), {TX(1109)}); f1754(TX(1699), 0.0, t26989, Value(function(w1760, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26990 = made(SHAPE(349), {TX(1109)}); f1754(TX(1700), 0.0, t26990, Value(function(w1761, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26991 = made(SHAPE(349), {TX(1109)}); f1754(TX(1701), 2.0, t26991, Value(function(w1762, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26992 = made(SHAPE(351), {TX(501), Value(1.0), TX(1703)}); f1754(TX(1702), 1.0, t26992, Value(function(w1763, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26993 = made(SHAPE(352), {get(G.WC_2107, NM(1073), SITE(17297)), TX(501), Value(1.0)}); f1754(TX(1704), 0.0, t26993, Value(function(w1764, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26994 = made(SHAPE(352), {Value((num(get(G.WC_2107, NM(1073), SITE(17298))) - 2.0)), TX(501), Value(1.0)}); f1754(TX(1705), 0.0, t26994, Value(function(w1765, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26995 = made(SHAPE(352), {get(G.WC_2107, NM(129), SITE(17299)), TX(501), Value(1.0)}); f1754(TX(1706), 0.0, t26995, Value(function(w1769, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26996 = made(SHAPE(352), {Value(G.BOARD2_2110), TX(501), Value(1.0)}); f1754(TX(1707), 0.0, t26996, Value(function(w1770, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26997 = made(SHAPE(352), {Value(G.SCOPE_2111), TX(272), Value(1.0)}); f1754(TX(1708), 0.0, t26997, Value(function(w1775, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26998 = made(SHAPE(348), {TX(272), Value(3.0)}); f1754(TX(1709), 0.0, t26998, Value(function(w1776, "", 1, {}, 0)), P15_18315); });
(void)({ Value t26999 = made(SHAPE(348), {listed({TX(501), TX(1145), TX(1125)}), Value(2.4)}); f1754(TX(1710), 0.0, t26999, Value(function(w1779, "", 1, {}, 0)), P15_18315); });
(void)({ Value t27000 = made(SHAPE(348), {listed({TX(272), TX(1116)}), Value(3.4)}); f1754(TX(1711), 0.0, t27000, Value(function(w1780, "", 1, {}, 0)), P15_18315); });
(void)({ Value t27001 = made(SHAPE(348), {TX(272), Value(8.0)}); f1754(TX(1712), 0.0, t27001, Value(function(w1781, "", 1, {}, 0)), P15_18315); });
(void)({ Value t27002 = made(SHAPE(348), {TX(272), Value(4.0)}); f1754(TX(1713), 1.0, t27002, Value(function(w1785, "", 1, {}, 0)), P15_18315); });
(void)({ Value t27003 = made(SHAPE(348), {TX(272), Value(4.6)}); f1754(TX(1714), 1.0, t27003, Value(function(w1790, "", 1, {}, 0)), P15_18315); });
(void)({ Value t27004 = made(SHAPE(348), {TX(272), Value(4.0)}); f1754(TX(1715), 1.0, t27004, Value(function(w1796, "", 1, {}, 0)), P15_18315); });
(void)({ Value t27005 = made(SHAPE(352), {get(G.WC_2107, NM(1073), SITE(17300)), TX(501), Value(1.0)}); f1754(TX(1716), 2.0, t27005, Value(function(w1797, "", 1, {}, 0)), P15_18315); });
(void)({ Value t27006 = made(SHAPE(353), {TX(1109), Value(true), TX(1718)}); f1754(TX(1717), 3.0, t27006, Value(function(w1798, "", 1, {}, 0)), P15_18315); });
return undefined;
}
// chat 67501
static Sleeper g1807(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18486 = c[0]; Value a2_18487 = c[1]; Value b_18488 = c[2]; Value secs2_18489 = c[3]; 
(void)({ const Value t28088 = a2_18487; ({ const Value t28089[] = {b_18488}; invoke(t28088, NM(256), SITE(18005), t28089, uint32_t(1)); }); });
(void)({ const Value t28090 = b_18488; ({ const Value t28091[] = {a2_18487}; invoke(t28090, NM(256), SITE(18006), t28091, uint32_t(1)); }); });
Value t_18490 = secs2_18489; Value who3_18491 = Value(0.0);
while (less(t_18490, Value(0.0), 1)) {
{
Value s2_18492 = ({ const Value t28092 = S44_18486; ({ const Value t28093[] = {Value(2.0), Value(5.0)}; invoke(t28092, NM(126), SITE(18007), t28093, uint32_t(2)); }); });
(void)(t_18490 = Value((num(t_18490) - num(s2_18492))));
const Value t28094 = listOf((truthy(who3_18491) ? listed({a2_18487, b_18488}) : listed({b_18488, a2_18487}))); Value p_18493 = element(t28094, 0.0); Value q2_18494 = element(t28094, 1.0);
(void)(who3_18491 = Value(!truthy(who3_18491)));
(void)({ const Value t28095 = TX(497); set(p_18493, NM(361), t28095, SITE(18008)); t28095; });
(void)({ const Value t28098 = ({ const Value t28096 = S44_18486; ({ const Value t28097[] = {TX(499), TX(1396), TX(1209), TX(500)}; invoke(t28096, NM(1128), SITE(18009), t28097, uint32_t(4)); }); }); set(q2_18494, NM(361), t28098, SITE(18010)); t28098; });
(void)({ const double t28100 = ({ const double t28099 = 0.0; set(q2_18494, NM(174), Value(t28099), SITE(18011)); t28099; }); set(p_18493, NM(174), Value(t28100), SITE(18012)); t28100; });
if (truthy(({ const Value t28101 = S44_18486; ({ const Value t28102[] = {Value(0.18)}; invoke(t28101, NM(124), SITE(18013), t28102, uint32_t(1)); }); }))) {
{
(void)({ const Value t28103 = TX(1179); set(q2_18494, NM(361), t28103, SITE(18014)); t28103; });
(void)({ const Value t28104 = S44_18486; ({ const Value t28105[] = {(truthy(get(q2_18494, NM(454), SITE(18015))) ? TX(1488) : TX(1180)), Value((-20.0)), q2_18494}; invoke(t28104, NM(1113), SITE(18016), t28105, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t28106 = S44_18486; ({ const Value t28107[] = {s2_18492}; invoke(t28106, NM(1069), SITE(18017), t28107, uint32_t(1)); }); })});
}
}
(void)({ const Value t28109 = ({ const Value t28108 = TX(500); set(b_18488, NM(361), t28108, SITE(18018)); t28108; }); set(a2_18487, NM(361), t28109, SITE(18019)); t28109; });
co_return undefined;
}
Value w1807(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1807(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68829
Value w1828(const Call& c) { (void)c;   const Value S44_18590 = c.fn->held_()[0];  Value a2_18597 = c[0]; 
return ({ const Value t28768 = a2_18597; ({ const Value t28769[] = {({ const Value t28770 = S44_18590; ({ const Value t28771[] = {TX(1413), TX(1261), TX(1209), TX(286)}; invoke(t28770, NM(1128), SITE(18440), t28771, uint32_t(4)); }); }), Value(2.6)}; invoke(t28768, NM(1131), SITE(18441), t28769, uint32_t(2)); }); });
}
// function 69219
Value w1895(const Call& c) { (void)c;   const Value P15_18736 = c.fn->held_()[0]; const Value l_18738 = c.fn->held_()[1];  Value x_18752 = c[0]; Value q2_18753 = c[1]; 
if (less(f1894(add(Value(50.0), q2_18753), P15_18736), Value(0.16), 3)) {
(void)({ Value t29582 = add(x_18752, Value((1.6 * (num(f1894(add(Value(80.0), q2_18753), P15_18736)) - 0.5)))); f1893(TX(691), t29582, Value((27.2 - (1.2 * num(f1894(add(Value(90.0), q2_18753), P15_18736))))), 0.22, 0.2, undefined, l_18738); });
}
return undefined;
}
// paint4 72414
Value f1949(Value col2_19153, Value dark5_19154, Value mixc18_19139, Value kind3_19128, Value L5_19140, double g_19133) { if (missing(dark5_19154)) dark5_19154 = Value(0.55); 
return ({ const Value t30655[] = {((equal(kind3_19128, TX(758)) || equal(kind3_19128, TX(761))) ? ({ const Value t30656 = L5_19140; ({ const Value t30657[] = {col2_19153}; invoke(t30656, NM(193), SITE(20023), t30657, uint32_t(1)); }); }) : col2_19153), get(L5_19140, NM(104), SITE(20024)), Value(((num(dark5_19154) * num(get(L5_19140, NM(65), SITE(20025)))) * (1.0 - Jmin(1.0, g_19133))))}; call(mixc18_19139, undefined, t30655, uint32_t(3)); });
}
Value w1949(const Call& c) { (void)c; const Value mixc18_19139 = c.fn->held_()[0]; const Value kind3_19128 = c.fn->held_()[1]; const Value L5_19140 = c.fn->held_()[2]; const double g_19133 = num(c.fn->held_()[3]); return Value(f1949(c[0], c[1], mixc18_19139, kind3_19128, L5_19140, g_19133)); }
// function 75495
Value w2024(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20278 = c.fn->held_()[0]; const double day17_20281 = num(c.fn->held_()[1]);  Value l_20287 = c[0]; 
(void)({ const Value t32572 = G.SUNS_2370; ({ const Value t32573[] = {world_20278, made(SHAPE(398), {Value(day17_20281), l_20287})}; invoke(t32572, NM(76), SITE(21101), t32573, uint32_t(2)); }); });
return l_20287;
}
// function 79300
Value w2109(const Call& c) { (void)c;   const Value o_20762 = c.fn->held_()[0]; const Value c2_20763 = c.fn->held_()[1];  Value p_20900 = c[0]; Value x_20901 = c[1]; Value y_20902 = c[2]; Value k_20903 = c[3]; 
if (equal(get(p_20900, NM(152), SITE(21717)), TX(85))) {
(void)f2107(p_20900, x_20901, y_20902, k_20903, true, o_20762, c2_20763);
}
return undefined;
}
// dashes 79957
Value f2156(Value z_21216, Value k_21217, double a2_21218, Value on14_21219, double w_21220, double lag_21221, Value kinds4_21171, Value parts5_21167, Value smear_21148, Value v_21150, Value c2_21139, Value at19_21164, Value X0_21153, Value dX_21155, Value M7_21152, Value bare6_21165, Value world_21142, Value PX_21140, Value PY_21141, Value H7_21157, Value css12_21143, Value A_3_21166, Value Q6_21151, Value mixc18_21144, Value WHITE36_21146, Value L5_21145, Value BLACK23_21147, Value white2_21162) { Globals& G = *now_; if (missing(w_21220)) w_21220 = 1.0; if (missing(lag_21221)) lag_21221 = 0.0; 
for (Walk t34406(kinds4_21171); t34406.next();) { Value kind3_21222 = t34406.now();
for (Walk t34407(parts5_21167); t34407.next();) { Value u_21223 = t34407.now();
{
if (truthy(({ const bool t34409 = equal(get(get(u_21223, NM(152), SITE(22161)), NM(83), SITE(22162)), TX(42)); t34409 ? Value(t34409) : ({ const double t34408 = lag_21221; !truthy(t34408) ? Value(t34408) : Value(!equal(get(get(u_21223, NM(152), SITE(22163)), NM(83), SITE(22164)), TX(46))); }); }))) {
continue;
}
const Value t34410 = listOf(((w_21220 == 1.0) ? get(kind3_21222, NM(58), SITE(22165)) : get(kind3_21222, NM(776), SITE(22166)))); Value on__21224 = element(t34410, 0.0); Value off__21225 = element(t34410, 1.0); Value per_21226 = add(on__21224, off__21225); double soft9_21227 = (num(smear_21148) * 0.8); double thin4_21228 = ({ double t34412 = (num(on__21224) / num(add(on__21224, Value((soft9_21227 * 1.4))))); (t34412 * (1.0 - (0.45 * num(({ const Value t34411[] = {Value((num(v_21150) / 95.0))}; call(G.clamp11_2535, undefined, t34411, uint32_t(1)); }))))); }); Value l_21229 = ({ double t34413 = (num(get(u_21223, NM(60), SITE(22167))) - num(on__21224)); f2153(w_21220, Value(t34413), add(get(u_21223, NM(129), SITE(22168)), on__21224), smear_21148, A_3_21166); });
bool any2_21230 = false;
(void)({ const Value t34414 = c2_21139; invoke(t34414, NM(119), SITE(22169), nullptr, uint32_t(0)); });
{ double j_21231 = std::floor((num(get(u_21223, NM(60), SITE(22170))) / num(per_21226)));
for (; ({ double t34416 = (j_21231 * num(per_21226)); less(Value(t34416), get(u_21223, NM(129), SITE(22171)), 0); }); (j_21231 = (j_21231 + 1.0))) {
{
Value X_21232 = add(Value((j_21231 * num(per_21226))), (truthy(lag_21221) ? on__21224 : Value(0.0))); Value mid__21233 = add(X_21232, Value((num(on__21224) / 2.0)));
if ((less(mid__21233, get(u_21223, NM(60), SITE(22172)), 0) || less(mid__21233, get(u_21223, NM(129), SITE(22173)), 3))) {
continue;
}
Value A3_21234 = f2151(mid__21233, Q6_21151, X0_21153, dX_21155, M7_21152); Value i_21235 = ({ const Value t34417[] = {Value(Jround(((num(mid__21233) - num(X0_21153)) / num(dX_21155)))), Value(0.0), M7_21152}; call(G.clamp11_2535, undefined, t34417, uint32_t(3)); });
if (truthy(({ const Value t34420 = ({ const Value t34418 = element(bare6_21165, i_21235); truthy(t34418) ? t34418 : Value((less(lengthOf(kinds4_21171, SITE(22174)), Value(1.0), 1) && !equal(f883(world_21142, mid__21233), kind3_21222))); }); truthy(t34420) ? t34420 : Value(!truthy(({ const Value t34419[] = {A3_21234, i_21235}; call(on14_21219, undefined, t34419, uint32_t(2)); }))); }))) {
continue;
}
Value Z7_21236 = ({ const Value t34421[] = {A3_21234}; call(z_21216, undefined, t34421, uint32_t(1)); });
double from4_21237 = (num(X_21232) - soft9_21227);
for (Walk t34422(({ Arr* t34424 = array(2); spread(t34424, l_21229); t34424->push(listed({add(add(X_21232, on__21224), Value(soft9_21227)), Value(1000000000000.0)})); Value{t34424}; })); t34422.next();) { const Value t34423 = listOf(t34422.now()); Value g0_21238 = element(t34423, 0.0); Value g1_21239 = element(t34423, 1.0);
{
if ((less(g1_21239, Value(from4_21237), 2) || less(g0_21238, add(add(X_21232, on__21224), Value(soft9_21227)), 1))) {
continue;
}
if (less(g0_21238, Value((from4_21237 + 0.1)), 1)) {
{
(void)({ const Value t34425 = c2_21139; ({ const Value t34426[] = {({ const Value t34427[] = {Value(from4_21237), Z7_21236}; call(PX_21140, undefined, t34427, uint32_t(2)); }), ({ const Value t34428[] = {({ const Value t34429[] = {Value(from4_21237)}; call(H7_21157, undefined, t34429, uint32_t(1)); }), Z7_21236}; call(PY_21141, undefined, t34428, uint32_t(2)); })}; invoke(t34425, NM(326), SITE(22175), t34426, uint32_t(2)); }); });
(void)({ const Value t34430 = c2_21139; ({ const Value t34431[] = {({ const Value t34432[] = {g0_21238, Z7_21236}; call(PX_21140, undefined, t34432, uint32_t(2)); }), ({ const Value t34433[] = {({ const Value t34434[] = {g0_21238}; call(H7_21157, undefined, t34434, uint32_t(1)); }), Z7_21236}; call(PY_21141, undefined, t34433, uint32_t(2)); })}; invoke(t34430, NM(276), SITE(22176), t34431, uint32_t(2)); }); });
(void)(any2_21230 = true);
}
}
(void)(from4_21237 = Jmax(from4_21237, num(g1_21239)));
}
}
}
} }
if (!any2_21230) {
continue;
}
(void)({ const Value t34436 = ({ const Value t34435[] = {f2150(k_21217, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162), Value(((a2_21218 * thin4_21228) * f2152(get(get(u_21223, NM(152), SITE(22177)), NM(193), SITE(22178)))))}; call(css12_21143, undefined, t34435, uint32_t(2)); }); set(c2_21139, NM(289), t34436, SITE(22179)); t34436; });
(void)({ const double t34437 = 1.5; set(c2_21139, NM(290), Value(t34437), SITE(22180)); t34437; });
(void)({ const Value t34438 = c2_21139; invoke(t34438, NM(291), SITE(22181), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 80197
Value w2218(const Call& c) { Globals& G = *now_; (void)c;   const bool flat12_21431 = truthy(c.fn->held_()[0]); const double X0_21436 = num(c.fn->held_()[1]); const double soft9_21427 = num(c.fn->held_()[2]); const double W9_21434 = num(c.fn->held_()[3]); const Value hx7_21432 = c.fn->held_()[4]; const double Y0_21437 = num(c.fn->held_()[5]); const double Hh_21435 = num(c.fn->held_()[6]); const Value css12_21400 = c.fn->held_()[7]; const Value mixc18_21401 = c.fn->held_()[8]; const Value BLACK23_21406 = c.fn->held_()[9]; const Value c2_21396 = c.fn->held_()[10]; const double r4_21438 = num(c.fn->held_()[11]); const Value L5_21402 = c.fn->held_()[12]; const Value now4_21415 = c.fn->held_()[13];  Value k_21439 = c[0]; Value n3_21440 = c[1]; 
Value cx_21441 = (flat12_21431 ? Value(((X0_21436 + (soft9_21427 / 2.0)) + ((W9_21434 * num(add(n3_21440, Value(0.5)))) / 3.0))) : hx7_21432); double cy_21442 = (flat12_21431 ? (Y0_21437 + (Hh_21435 / 2.0)) : (Y0_21437 + ((Hh_21435 * num(add(n3_21440, Value(0.5)))) / 3.0))); bool on14_21443 = f2215(k_21439, now4_21415);
(void)({ const Value t34678 = (on14_21443 ? ({ const Value t34675[] = {element(G.LAMP3_2545, k_21439)}; call(css12_21400, undefined, t34675, uint32_t(1)); }) : ({ const Value t34676[] = {({ const Value t34677[] = {element(G.LAMP3_2545, k_21439), BLACK23_21406, Value(0.82)}; call(mixc18_21401, undefined, t34677, uint32_t(3)); })}; call(css12_21400, undefined, t34676, uint32_t(1)); })); set(c2_21396, NM(27), t34678, SITE(22361)); t34678; });
(void)({ const Value t34679 = c2_21396; invoke(t34679, NM(119), SITE(22362), nullptr, uint32_t(0)); });
(void)({ const Value t34680 = c2_21396; ({ const Value t34681[] = {cx_21441, Value(cy_21442), Value(r4_21438), Value(0.0), Value(7.0)}; invoke(t34680, NM(275), SITE(22363), t34681, uint32_t(5)); }); });
(void)({ const Value t34682 = c2_21396; invoke(t34682, NM(204), SITE(22364), nullptr, uint32_t(0)); });
if (on14_21443) {
{
double R6_21444 = (r4_21438 * (3.0 + (4.5 * num(get(L5_21402, NM(65), SITE(22365)))))); Value g_21445 = ({ const Value t34683 = c2_21396; ({ const Value t34684[] = {cx_21441, Value(cy_21442), Value(0.0), cx_21441, Value(cy_21442), Value(R6_21444)}; invoke(t34683, NM(44), SITE(22366), t34684, uint32_t(6)); }); });
(void)({ const Value t34685 = g_21445; ({ const Value t34686[] = {Value(0.0), ({ const Value t34687[] = {element(G.LAMP3_2545, k_21439), Value(0.55)}; call(css12_21400, undefined, t34687, uint32_t(2)); })}; invoke(t34685, NM(45), SITE(22367), t34686, uint32_t(2)); }); });
(void)({ const Value t34688 = g_21445; ({ const Value t34689[] = {Value(0.4), ({ const Value t34690[] = {element(G.LAMP3_2545, k_21439), Value(0.2)}; call(css12_21400, undefined, t34690, uint32_t(2)); })}; invoke(t34688, NM(45), SITE(22368), t34689, uint32_t(2)); }); });
(void)({ const Value t34691 = g_21445; ({ const Value t34692[] = {Value(1.0), ({ const Value t34693[] = {element(G.LAMP3_2545, k_21439), Value(0.0)}; call(css12_21400, undefined, t34693, uint32_t(2)); })}; invoke(t34691, NM(45), SITE(22369), t34692, uint32_t(2)); }); });
(void)({ const Value t34694 = g_21445; set(c2_21396, NM(27), t34694, SITE(22370)); t34694; });
(void)({ const Value t34695 = c2_21396; ({ const Value t34696[] = {Value((num(cx_21441) - R6_21444)), Value((cy_21442 - R6_21444)), Value((2.0 * R6_21444)), Value((2.0 * R6_21444))}; invoke(t34695, NM(46), SITE(22371), t34696, uint32_t(4)); }); });
}
}
return undefined;
}
// mist 81013
Value f2248(Value K2_21840, double n3_21841, Value z_21842, double a2_21843, Value Y_21844, double n__21845) { Globals& G = *now_; 
if ((!truthy(({ const Value t35538 = G.ROWS3_2615; ({ const Value t35539[] = {Value(n3_21841)}; invoke(t35538, NM(84), SITE(22618), t35539, uint32_t(1)); }); })) || (a2_21843 < 0.02))) {
return undefined;
}
const Value t35540 = K2_21840; needObject(t35540); Value c2_21846 = get(t35540, NM(186), SITE(22619)); Value box11_21847 = get(t35540, NM(476), SITE(22620)); Value right2_21848 = get(t35540, NM(595), SITE(22621)); Value s2_21849 = get(t35540, NM(103), SITE(22622)); Value f3_21850 = get(t35540, NM(116), SITE(22623)); Value dz_21851 = get(t35540, NM(587), SITE(22624)); Value world_21852 = get(t35540, NM(500), SITE(22625)); Value L5_21853 = get(t35540, NM(207), SITE(22626)); Value css12_21854 = get(t35540, NM(555), SITE(22627)); Value mixc18_21855 = get(t35540, NM(556), SITE(22628)); double m3_21856 = (num(f3_21850) / num(add(z_21842, dz_21851))); double w_21857 = (num(right2_21848) - num(get(box11_21847, NM(7), SITE(22629))));
double y02_21858 = 0.0; double lo_21859 = 0.0;
{ double i_21865 = 0.0;
for (; (i_21865 < n__21845); (i_21865 = (i_21865 + 1.0))) {
(void)(y02_21858 = ({ double t35542 = y02_21858; (t35542 + (num(element(Y_21844, i_21865)) / n__21845)); }));
} }
{ double i_21866 = 0.0;
for (; (i_21866 < n__21845); (i_21866 = (i_21866 + 1.0))) {
(void)(lo_21859 = ({ double t35545 = lo_21859; (t35545 + ((Jmax(0.0, ({ Value t35544 = element(Y_21844, i_21866); (num(t35544) - y02_21858); })) * 2.0) / n__21845)); }));
} }
(void)(y02_21858 = ({ double t35546 = y02_21858; (t35546 + lo_21859); }));
double N8_21860 = 16.0; double top3_21861 = (y02_21858 - (23.0 * (0.5 + (0.5 * m3_21856)))); double low9_21862 = (y02_21858 + 30.0); Value col_21863 = ({ const Value t35547[] = {({ const Value t35548[] = {get(L5_21853, NM(579), SITE(22630)), get(L5_21853, NM(57), SITE(22631)), Value((0.55 * (1.0 - num(({ const Value t35549[] = {get(L5_21853, NM(605), SITE(22632)), Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t35549, uint32_t(3)); })))))}; call(mixc18_21855, undefined, t35548, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L5_21853, NM(576), SITE(22633))))))}; call(mixc18_21855, undefined, t35547, uint32_t(3)); }); Value g_21864 = ({ const Value t35550 = c2_21846; ({ const Value t35551[] = {Value(0.0), Value(top3_21861), Value(0.0), Value(low9_21862)}; invoke(t35550, NM(301), SITE(22634), t35551, uint32_t(4)); }); });
for (Walk t35552(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t35552.next();) { const Value t35553 = listOf(t35552.now()); Value u_21867 = element(t35553, 0.0); Value q2_21868 = element(t35553, 1.0);
(void)({ const Value t35554 = g_21864; ({ const Value t35555[] = {u_21867, ({ const Value t35556[] = {col_21863, Value((((0.5 * num(q2_21868)) * a2_21843) * ((n3_21841 == 4.0) ? 1.0 : ((n3_21841 == 6.0) ? 0.8 : 0.5))))}; call(css12_21854, undefined, t35556, uint32_t(2)); })}; invoke(t35554, NM(45), SITE(22635), t35555, uint32_t(2)); }); });
}
(void)({ const Value t35557 = g_21864; set(c2_21846, NM(27), t35557, SITE(22636)); t35557; });
for (Walk t35558(listed({Value(16.0), Value(10.0), Value(5.0)})); t35558.next();) { Value up6_21869 = t35558.now();
{
(void)({ const Value t35559 = c2_21846; invoke(t35559, NM(119), SITE(22637), nullptr, uint32_t(0)); });
{ double i_21871 = 0.0;
for (; (i_21871 <= N8_21860); (i_21871 = (i_21871 + 1.0))) {
{
Value X_21872 = add(s2_21849, Value(((((i_21871 / N8_21860) - 0.3) * w_21857) / m3_21856)));
(void)({ const Value t35561 = c2_21846; ({ const Value t35562[] = {({ Value t35563 = get(box11_21847, NM(7), SITE(22638)); add(t35563, Value(((w_21857 * i_21871) / N8_21860))); }), Value(({ double t35566 = y02_21858; (t35566 - ({ double t35565 = (num(up6_21869) * (0.5 + (0.5 * m3_21856))); (t35565 * (0.75 + (0.7 * num(({ const Value t35564[] = {get(world_21852, NM(492), SITE(22639)), Value((889.0 + n3_21841)), Value((num(X_21872) / (260.0 + (num(z_21842) * 0.4))))}; call(G.noise_269, undefined, t35564, uint32_t(3)); }))))); })); }))}; invoke(t35561, NM(276), SITE(22640), t35562, uint32_t(2)); }); });
}
} }
double y12_21870 = low9_21862;
(void)({ const Value t35567 = c2_21846; ({ const Value t35568[] = {right2_21848, Value(y12_21870)}; invoke(t35567, NM(276), SITE(22641), t35568, uint32_t(2)); }); });
(void)({ const Value t35569 = c2_21846; ({ const Value t35570[] = {get(box11_21847, NM(7), SITE(22642)), Value(y12_21870)}; invoke(t35569, NM(276), SITE(22643), t35570, uint32_t(2)); }); });
(void)({ const Value t35571 = c2_21846; invoke(t35571, NM(204), SITE(22644), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// halo2 81070
Value f2251(Value K2_21928, Value x_21929, double y_21930, double r4_21931, Value col_21932, double a2_21933) { 
(void)(a2_21933 = ({ double t35637 = a2_21933; (t35637 * num(get(K2_21928, NM(1205), SITE(22710)))); }));
if (((a2_21933 < 0.012) || (r4_21931 < 2.0))) {
return undefined;
}
const Value t35638 = K2_21928; needObject(t35638); Value c2_21934 = get(t35638, NM(186), SITE(22711)); Value css12_21935 = get(t35638, NM(555), SITE(22712)); Value g_21936 = ({ const Value t35639 = c2_21934; ({ const Value t35640[] = {x_21929, Value(y_21930), Value(0.0), x_21929, Value(y_21930), Value(r4_21931)}; invoke(t35639, NM(44), SITE(22713), t35640, uint32_t(6)); }); });
(void)({ const Value t35641 = g_21936; ({ const Value t35642[] = {Value(0.0), ({ const Value t35643[] = {col_21932, Value(a2_21933)}; call(css12_21935, undefined, t35643, uint32_t(2)); })}; invoke(t35641, NM(45), SITE(22714), t35642, uint32_t(2)); }); });
(void)({ const Value t35644 = g_21936; ({ const Value t35645[] = {Value(0.16), ({ const Value t35646[] = {col_21932, Value((a2_21933 * 0.52))}; call(css12_21935, undefined, t35646, uint32_t(2)); })}; invoke(t35644, NM(45), SITE(22715), t35645, uint32_t(2)); }); });
(void)({ const Value t35647 = g_21936; ({ const Value t35648[] = {Value(0.45), ({ const Value t35649[] = {col_21932, Value((a2_21933 * 0.16))}; call(css12_21935, undefined, t35649, uint32_t(2)); })}; invoke(t35647, NM(45), SITE(22716), t35648, uint32_t(2)); }); });
(void)({ const Value t35650 = g_21936; ({ const Value t35651[] = {Value(1.0), ({ const Value t35652[] = {col_21932, Value(0.0)}; call(css12_21935, undefined, t35652, uint32_t(2)); })}; invoke(t35650, NM(45), SITE(22717), t35651, uint32_t(2)); }); });
(void)({ const Value t35653 = g_21936; set(c2_21934, NM(27), t35653, SITE(22718)); t35653; });
(void)({ const Value t35654 = c2_21934; ({ const Value t35655[] = {Value((num(x_21929) - r4_21931)), Value((y_21930 - r4_21931)), Value((r4_21931 * 2.0)), Value((r4_21931 * 2.0))}; invoke(t35654, NM(46), SITE(22719), t35655, uint32_t(4)); }); });
return undefined;
}
// J5 83026
double f2302(Value q2_22664, Value world_22014, double n3_22584) { Globals& G = *now_; 
return ((num(({ const Value t38005[] = {get(world_22014, NM(492), SITE(24302)), Value((1745.0 + n3_22584)), q2_22664}; call(G.hash_268, undefined, t38005, uint32_t(3)); })) - 0.5) * 9.0);
}
// function 83863
Value w2381(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39260 = c2_22012->v; invoke(t39260, NM(204), SITE(24956), nullptr, uint32_t(0)); });
}
// function 81993
Value w2608(const Call& c) { (void)c;   const Value mk_24707 = c.fn->held_()[0]; const Value st6_22015 = c.fn->held_()[1]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22013 = c.fn->held_()[10]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22014 = c.fn->held_()[12]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_24711 = c[0]; 
Value K2_24712 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value P16_24713 = ({ Value t43163; t43163 = ({ const Value t43164 = mk_24707; if (t43164.none()) goto L43162; ({ const Value t43165[] = {K2_24712}; call(t43164, undefined, t43165, uint32_t(1)); }); }); L43162: t43163; });
for (Walk t43166(l_24711); t43166.next();) { Value f4_24714 = t43166.now();
(void)({ const Value t43167[] = {K2_24712, P16_24713}; call(f4_24714, undefined, t43167, uint32_t(2)); });
}
return undefined;
}
// function 82540
Value w2632(const Call& c) { (void)c;   Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22013 = c.fn->held_()[2]; Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_24836 = c[0]; Value i_24837 = c[1]; Value l_24838 = c[2]; 
return Value(((equal(({ const Value t43368 = l_24838; ({ const Value t43369[] = {b_24836}; invoke(t43368, NM(229), SITE(27399), t43369, uint32_t(1)); }); }), i_24837) && ({ Value t43372 = ({ Value t43370 = get(b_24836, NM(103), SITE(27400)); add(t43370, get(b_24836, NM(295), SITE(27401))); }); less(t43372, Value((num(s2_22035->v) - (({ double t43371 = ((num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(27402)))) + 60.0); (t43371 * num(add(get(b_24836, NM(57), SITE(27403)), dz_22025->v))); }) / num(f3_22033->v)))), 1); })) && ({ double t43375 = ({ Value t43373 = get(b_24836, NM(103), SITE(27404)); (num(t43373) - num(get(b_24836, NM(295), SITE(27405)))); }); less(Value(t43375), add(s2_22035->v, Value((({ double t43374 = ((num(right2_22047->v) - num(carX_22043->v)) + 60.0); (t43374 * num(add(get(b_24836, NM(57), SITE(27406)), dz_22025->v))); }) / num(f3_22033->v)))), 0); })));
}
// function 82843
Value w2658(const Call& c) { Globals& G = *now_; (void)c;   const Value z_24882 = c.fn->held_()[0]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24881 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22014 = c.fn->held_()[3];  Value X_24974 = c[0]; 
return (less(z_24882, Value(80.0), 1) ? ({ const Value t43467 = land2_22030->v; ({ const Value t43468[] = {X_24974, ({ Value t43469 = G.Z3_2624; element(t43469, add(n3_24881->v, Value(1.0))); })}; invoke(t43467, NM(81), SITE(27459), t43468, uint32_t(2)); }); }) : ({ const Value t43470[] = {({ const Value t43471 = land2_22030->v; ({ const Value t43472[] = {X_24974, Value(53.0)}; invoke(t43471, NM(81), SITE(27460), t43472, uint32_t(2)); }); }), ({ const Value t43473 = world_22014; ({ const Value t43474[] = {X_24974}; invoke(t43473, NM(42), SITE(27461), t43474, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_265, undefined, t43470, uint32_t(3)); }));
}
// function 89881
Value w2768(const Call& c) { (void)c;   const Value c2_25518 = c.fn->held_()[0];  Value p_25546 = c[0]; Value i_25547 = c[1]; 
return ({ const Value t44585 = c2_25518; const Value t44586 = element(t44585, (truthy(i_25547) ? TX(257) : TX(258))); ({ const Value t44587[] = {element(p_25546, 0.0), element(p_25546, 1.0)}; call(t44586, t44585, t44587, uint32_t(2)); }); });
}
// put7 91603
Value f2827(Value up6_25980, Value c2_25973, Value low9_25981, Value css12_25974, Value K2_25972, Value mid6_25982) { 
if (less(lengthOf(up6_25980, SITE(28814)), Value(2.0), 1)) {
{
(void)({ const Value t45478 = c2_25973; invoke(t45478, NM(119), SITE(28815), nullptr, uint32_t(0)); });
(void)({ const Value t45479 = up6_25980; ({ const Value t45480[] = {Value(function(w2828, "", 2, {c2_25973}, 2))}; invoke(t45479, NM(21), SITE(28816), t45480, uint32_t(1)); }); });
for (Walk t45481(({ const Value t45484 = ({ const Value t45483 = low9_25981; invoke(t45483, NM(74), SITE(28817), nullptr, uint32_t(0)); }); invoke(t45484, NM(59), SITE(28818), nullptr, uint32_t(0)); })); t45481.next();) { const Value t45482 = listOf(t45481.now()); Value x_25987 = element(t45482, 0.0); Value y_25988 = element(t45482, 1.0);
(void)({ const Value t45485 = c2_25973; ({ const Value t45486[] = {x_25987, y_25988}; invoke(t45485, NM(276), SITE(28819), t45486, uint32_t(2)); }); });
}
(void)({ const Value t45487 = c2_25973; invoke(t45487, NM(277), SITE(28820), nullptr, uint32_t(0)); });
(void)({ const Value t45495 = ({ const Value t45488[] = {({ const Value t45489 = K2_25972; ({ const Value t45490[] = {Value(600.0), ({ const Value t45491 = K2_25972; ({ const Value t45492[] = {({ const Value t45493 = get(K2_25972, NM(207), SITE(28821)); ({ const Value t45494[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t45493, NM(193), SITE(28822), t45494, uint32_t(1)); }); }), Value(0.8)}; invoke(t45491, NM(584), SITE(28823), t45492, uint32_t(2)); }); })}; invoke(t45489, NM(372), SITE(28824), t45490, uint32_t(2)); }); }), Value(0.9)}; call(css12_25974, undefined, t45488, uint32_t(2)); }); set(c2_25973, NM(27), t45495, SITE(28825)); t45495; });
(void)({ const Value t45496 = c2_25973; invoke(t45496, NM(204), SITE(28826), nullptr, uint32_t(0)); });
(void)({ const Value t45497 = c2_25973; invoke(t45497, NM(119), SITE(28827), nullptr, uint32_t(0)); });
(void)({ const Value t45498 = mid6_25982; ({ const Value t45499[] = {Value(function(w2829, "", 2, {c2_25973}, 2))}; invoke(t45498, NM(21), SITE(28828), t45499, uint32_t(1)); }); });
(void)({ const Value t45505 = ({ const Value t45500[] = {({ const Value t45501 = K2_25972; ({ const Value t45502[] = {Value(600.0), ({ const Value t45503 = get(K2_25972, NM(207), SITE(28829)); ({ const Value t45504[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t45503, NM(193), SITE(28830), t45504, uint32_t(1)); }); })}; invoke(t45501, NM(372), SITE(28831), t45502, uint32_t(2)); }); }), Value(0.5)}; call(css12_25974, undefined, t45500, uint32_t(2)); }); set(c2_25973, NM(289), t45505, SITE(28832)); t45505; });
(void)({ const double t45506 = 0.9; set(c2_25973, NM(290), Value(t45506), SITE(28833)); t45506; });
(void)({ const Value t45507 = c2_25973; invoke(t45507, NM(291), SITE(28834), nullptr, uint32_t(0)); });
}
}
(void)({ const double t45510 = ({ const double t45509 = ({ const double t45508 = 0.0; set(mid6_25982, NM(82), Value(t45508), SITE(28835)); t45508; }); set(low9_25981, NM(82), Value(t45509), SITE(28836)); t45509; }); set(up6_25980, NM(82), Value(t45510), SITE(28837)); t45510; });
return undefined;
}
// function 92045
Value w2876(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_26307 = c.fn->held_()[0]; const Value W9_26336 = c.fn->held_()[1]; const Value H7_26337 = c.fn->held_()[2]; const double s2_26340 = num(c.fn->held_()[3]); const Value world_26308 = c.fn->held_()[4]; const double X_26335 = num(c.fn->held_()[5]); const Value towns2_26311 = c.fn->held_()[6]; const Value G22_26323 = c.fn->held_()[7]; Box* g_26333 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_26309 = c.fn->held_()[9];  Value K3_26343 = c[0]; Value P15_26344 = c[1]; 
if (equal(zr_26307, Value(150.0))) {
(void)f2878(K3_26343, P15_26344, W9_26336, H7_26337, s2_26340);
} else {
{
Value l_26345 = (equal(zr_26307, Value(480.0)) ? ({ const Value t46073[] = {world_26308, ({ const Value t46075 = ({ const Value t46074[] = {K3_26343, Value((X_26335 + (num(W9_26336) / 2.0)))}; call(G.townAt_1136, undefined, t46074, uint32_t(2)); }); truthy(t46075) ? t46075 : element(towns2_26311, 0.0); }), G22_26323, Value(5.0), Value(3.0)}; call(G.once2_1135, undefined, t46073, uint32_t(5)); }) : Value(array())); Value o_26346 = ({ const Value t46076 = l_26345; ({ const Value t46077[] = {g_26333->v}; invoke(t46076, NM(229), SITE(29196), t46077, uint32_t(1)); }); });
(void)({ Value t46080 = (equal(o_26346, Value(4.0)) ? Value(4.0) : (less(o_26346, Value(0.0), 3) ? Value(0.0) : ({ Value t46079 = G.TOWER_2920; element(t46079, Jmod((Jmod(num(({ Value t46078 = add(g_26333->v, sd_26309); add(t46078, Value((equal(zr_26307, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2859(K3_26343, P15_26344, W9_26336, H7_26337, t46080, s2_26340, element(listed({TX(2109), TX(2110), TX(2111), TX(2112)}), o_26346)); });
}
}
return undefined;
}
// has 92236
Value w2893(const Call& c) { (void)c;     Value R6_26434 = c[0]; 
return get(R6_26434, NM(821), SITE(29355));
}
// backs 100470
Value f3067(Value K2_27662, Value zr_27663, Value i0_27664, Value N8_27665, Value dx_27666, Value houses3_27667) { Globals& G = *now_; 
Value at19_27668 = element(made(SHAPE(527), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_27663);
if (!truthy(at19_27668)) {
return undefined;
}
const Value t49031 = listOf(at19_27668); Value z_27669 = element(t49031, 0.0); Value G22_27670 = element(t49031, 1.0); Value n3_27671 = element(t49031, 2.0); const Value t49032 = K2_27662; needObject(t49032); Value world_27672 = get(t49032, NM(500), SITE(30944)); double m3_27673 = ({ Value t49033 = get(K2_27662, NM(116), SITE(30945)); (num(t49033) / num(add(z_27669, get(K2_27662, NM(587), SITE(30946))))); }); Value xl_27674 = ({ const Value t49034 = K2_27662; ({ const Value t49035[] = {get(K2_27662, NM(103), SITE(30947)), z_27669}; invoke(t49034, NM(592), SITE(30948), t49035, uint32_t(2)); }); }); double a2_27675 = (std::floor((({ Value t49036 = get(K2_27662, NM(103), SITE(30949)); (num(t49036) - ((num(xl_27674) - num(get(get(K2_27662, NM(476), SITE(30950)), NM(7), SITE(30951)))) / m3_27673)); }) / num(G22_27670))) - 1.0); double b_27676 = (std::ceil((num(({ Value t49037 = get(K2_27662, NM(103), SITE(30952)); add(t49037, Value(((num(get(K2_27662, NM(595), SITE(30953))) - num(xl_27674)) / m3_27673))); })) / num(G22_27670))) + 1.0); Value mat5_27677 = Value(function(w3068, "mat5", 1, {K2_27662, z_27669}, 2)); Value ink2_27678 = ({ const Value t49038 = K2_27662; ({ const Value t49039[] = {get(K2_27662, NM(49), SITE(30954)), Value(0.55)}; invoke(t49038, NM(555), SITE(30955), t49039, uint32_t(2)); }); });
(void)({ const double t49040 = 0.8; set(get(K2_27662, NM(186), SITE(30956)), NM(290), Value(t49040), SITE(30957)); t49040; });
(void)({ const Value t49041 = ink2_27678; set(get(K2_27662, NM(186), SITE(30958)), NM(289), t49041, SITE(30959)); t49041; });
{ Box* i_27680 = box(Value(a2_27675));
for (bool t49042 = false;; t49042 = true) { if (t49042) { i_27680 = box(i_27680->v); (i_27680->v = Value((num(i_27680->v) + 1.0)));
 } if (!less(i_27680->v, Value(b_27676), 2)) break;
{
Value r4_27681 = Value(function(w3069, "r4", 1, {world_27672, n3_27671, Value(reinterpret_cast<uint64_t>(i_27680), 0)}, 2)); double X_27682 = (num(({ Value t49043 = i_27680->v; add(t49043, Value((0.6 * num(f3069(Value(0.0), world_27672, n3_27671, i_27680))))); })) * num(G22_27670)); Value look7_27683 = ({ Value t49046 = get(K2_27662, NM(646), SITE(30960)); element(t49046, get(({ const Value t49044 = world_27672; ({ const Value t49045[] = {Value(X_27682)}; invoke(t49044, NM(480), SITE(30961), t49045, uint32_t(1)); }); }), NM(199), SITE(30962))); });
if (((!truthy(get(look7_27683, NM(1667), SITE(30963))) || !truthy(({ const Value t49047 = listed({TX(2178), TX(2179), ({ 0.0; undefined; })}); ({ const Value t49048[] = {get(look7_27683, NM(256), SITE(30964))}; invoke(t49047, NM(443), SITE(30965), t49048, uint32_t(1)); }); }))) || ({ Value t49049 = f3069(Value(1.0), world_27672, n3_27671, i_27680); less(t49049, Value((truthy(get(look7_27683, NM(256), SITE(30966))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t49056 = (!truthy(({ const Value t49050 = get(K2_27662, NM(450), SITE(30967)); ({ const Value t49051[] = {Value(function(w3070, "", 1, {Value(X_27682)}, 2))}; invoke(t49050, NM(73), SITE(30968), t49051, uint32_t(1)); }); })) || !truthy(({ const Value t49052 = K2_27662; ({ const Value t49053[] = {Value(X_27682), Value(20.0)}; invoke(t49052, NM(598), SITE(30969), t49053, uint32_t(2)); }); }))); t49056 ? Value(t49056) : ({ const Value t49054 = get(K2_27662, NM(450), SITE(30970)); ({ const Value t49055[] = {Value(function(w3071, "", 1, {z_27669, Value(X_27682)}, 2))}; invoke(t49054, NM(73), SITE(30971), t49055, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27684 = ({ const Value t49057[] = {K2_27662, ({ const Value t49058 = K2_27662; ({ const Value t49059[] = {Value(X_27682), z_27669}; invoke(t49058, NM(592), SITE(30972), t49059, uint32_t(2)); }); }), add(({ const Value t49060 = K2_27662; ({ const Value t49061[] = {({ const Value t49062 = get(K2_27662, NM(104), SITE(30973)); ({ const Value t49063[] = {Value((X_27682 + 4.0)), z_27669}; invoke(t49062, NM(81), SITE(30974), t49063, uint32_t(2)); }); }), z_27669}; invoke(t49060, NM(593), SITE(30975), t49061, uint32_t(2)); }); }), Value(2.0)), Value(m3_27673), ink2_27678}; call(G.pen4_2825, undefined, t49057, uint32_t(5)); });
(void)({ const Value t49064[] = {K2_27662, P15_27684, mat5_27677, get(look7_27683, NM(256), SITE(30976)), add(Value((double(i32(num(i_27680->v)) & i32(1023.0)) * 3.0)), n3_27671), r4_27681}; call(houses3_27667, undefined, t49064, uint32_t(6)); });
}
} }
return undefined;
}
// hi 100912
Value f3074(double X_27723, Value dx_27700, Value i0_27697, Value N8_27698, Value Y_27702) { Globals& G = *now_; 
Value u_27724 = ({ const Value t49178[] = {Value(((X_27723 / num(dx_27700)) - num(i0_27697))), Value(0.0), Value((num(N8_27698) - 1.001))}; call(G.clamp4_264, undefined, t49178, uint32_t(3)); }); double j_27725 = double(i32(num(u_27724)) | i32(0.0));
return ({ const Value t49179[] = {element(Y_27702, j_27725), element(Y_27702, (j_27725 + 1.0)), Value((num(u_27724) - j_27725))}; call(G.mix3_265, undefined, t49179, uint32_t(3)); });
}
// function 103383
Value w3157(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_28443 = c.fn->held_()[0]; const double a2_28444 = num(c.fn->held_()[1]); const double w_28455 = num(c.fn->held_()[2]); const Value h4_28445 = c.fn->held_()[3]; const Value K2_28442 = c.fn->held_()[4];  Value d_28472 = c[0]; Value share9_28473 = c[1]; 
return ({ const Value t50778 = P15_28443; ({ const Value t50779[] = {listed({listed({Value((a2_28444 - ({ double t50780 = ((num(d_28472) * w_28455) * 0.3); (t50780 * num(get(P15_28443, NM(370), SITE(31963)))); }))), Value(0.0)}), listed({Value((a2_28444 - ({ double t50781 = ((num(d_28472) * w_28455) * 0.3); (t50781 * num(get(P15_28443, NM(370), SITE(31964)))); }))), Value((num(h4_28445) * 0.4))}), listed({Value((a2_28444 - ({ double t50782 = ((num(d_28472) * w_28455) * 0.05); (t50782 * num(get(P15_28443, NM(370), SITE(31965)))); }))), Value((num(h4_28445) * 0.7))}), listed({Value((a2_28444 - ({ double t50783 = ((num(d_28472) * w_28455) * 0.5); (t50783 * num(get(P15_28443, NM(370), SITE(31966)))); }))), Value((num(h4_28445) * 0.42))}), listed({Value((a2_28444 - ({ double t50784 = ((num(d_28472) * w_28455) * 0.84); (t50784 * num(get(P15_28443, NM(370), SITE(31967)))); }))), Value((num(h4_28445) * 0.3))}), listed({Value((a2_28444 - ({ double t50785 = ((num(d_28472) * w_28455) * 0.84); (t50785 * num(get(P15_28443, NM(370), SITE(31968)))); }))), Value(0.0)})}), ({ const Value t50786[] = {K2_28442, Value(((0.14 * num(get(get(K2_28442, NM(207), SITE(31969)), NM(575), SITE(31970)))) * num(share9_28473)))}; call(G.shade7_3255, undefined, t50786, uint32_t(2)); }), Value(false)}; invoke(t50778, NM(562), SITE(31971), t50779, uint32_t(3)); }); });
}
// function 105497
Value w3250(const Call& c) { (void)c;     Value v_29304 = c[0]; 
return Value((num(v_29304) * 0.94));
}
// roofAt 115363
double f3394(Value h4_30642, Value X_30643, Value z_30644, Value sd_30645) { Globals& G = *now_; 
double rag_30646 = ({ double t55591 = (6.0 + (num(z_30644) * 0.035)); (t55591 * num(({ const Value t55588[] = {sd_30645, Value(7010.0), Value(({ double t55590 = ({ double t55589 = Jmod(num(get(h4_30642, NM(492), SITE(34661))), 97.0); (t55589 + (num(z_30644) / 60.0)); }); (t55590 + (num(X_30643) / (30.0 + (num(z_30644) * 0.12)))); }))}; call(G.noise_269, undefined, t55588, uint32_t(3)); }))); }); double d_30647 = ({ double t55596 = ((({ double t55592 = (num(X_30643) - num(get(h4_30642, NM(60), SITE(34662)))); Jmin(t55592, (num(get(h4_30642, NM(129), SITE(34663))) - num(X_30643))); }) + rag_30646) - 4.0); (t55596 - (less(z_30644, Value(40.0), 1) ? ({ double t55595 = (num(z_30644) * 0.05); (t55595 * (0.5 + (0.5 * num(({ const Value t55593[] = {sd_30645, Value(7011.0), Value(({ double t55594 = Jmod(num(get(h4_30642, NM(492), SITE(34664))), 89.0); (t55594 + (num(z_30644) / 90.0)); }))}; call(G.noise_269, undefined, t55593, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_30647 <= 0.0)) {
return (-9.0);
}
double side8_30648 = (1.0 - std::exp(((-d_30647) / (equal(get(h4_30642, NM(83), SITE(34665)), TX(2295)) ? 46.0 : 62.0)))); double u_30649 = (num(z_30644) / num(get(h4_30642, NM(64), SITE(34666)))); double arch4_30650 = (equal(get(h4_30642, NM(83), SITE(34667)), TX(2295)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_30649) * u_30649)))) : (1.0 - ((0.28 * u_30649) * u_30649))); double rough_30651 = ({ double t55601 = (1.0 + ({ double t55598 = (equal(get(h4_30642, NM(83), SITE(34668)), TX(2295)) ? 0.1 : 0.055); (t55598 * num(({ const Value t55597[] = {sd_30645, Value(7012.0), add(Value((num(X_30643) / (24.0 + (num(z_30644) * 0.1)))), z_30644)}; call(G.noise_269, undefined, t55597, uint32_t(3)); }))); })); (t55601 + (0.05 * num(({ const Value t55599[] = {sd_30645, Value(7013.0), Value(({ double t55600 = (num(X_30643) / (7.0 + (num(z_30644) * 0.03))); (t55600 + (num(z_30644) * 3.0)); }))}; call(G.noise_269, undefined, t55599, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_30642, NM(227), SITE(34669))) * arch4_30650) * side8_30648) - 4.0) * rough_30651)));
}
// q2 117002
Value f3440(Value l_31019, double i_31020, Value id_31012) { 
return element(l_31019, double(i32(({ Value t56370 = f3439(i_31020, id_31012); (num(t56370) * num(lengthOf(l_31019, SITE(35189)))); })) | i32(0.0)));
}
// span 118366
Value w3599(const Call& c) { (void)c;   const Value a2_31943 = c.fn->held_()[0]; const Value b_31944 = c.fn->held_()[1];  Value z_31951 = c[0]; Value pad3_31952 = c[1]; 
return listed({Value((num(a2_31943) - num(pad3_31952))), add(b_31944, pad3_31952)});
}
// earth 118500
Value f3621(Value c2_32049, double r4_32050, Value li_32051) { Globals& G = *now_; 
(void)({ const Value t58834 = c2_32049; invoke(t58834, NM(35), SITE(36722), nullptr, uint32_t(0)); });
Value h4_32052 = ({ const Value t58835 = c2_32049; ({ const Value t58836[] = {Value(0.0), Value(0.0), Value((r4_32050 * 0.9)), Value(0.0), Value(0.0), Value((r4_32050 * 1.35))}; invoke(t58835, NM(44), SITE(36723), t58836, uint32_t(6)); }); });
(void)({ const Value t58837 = h4_32052; ({ const Value t58838[] = {Value(0.0), ({ const Value t58839[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_2554, undefined, t58839, uint32_t(2)); })}; invoke(t58837, NM(45), SITE(36724), t58838, uint32_t(2)); }); });
(void)({ const Value t58840 = h4_32052; ({ const Value t58841[] = {Value(1.0), ({ const Value t58842[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_2554, undefined, t58842, uint32_t(2)); })}; invoke(t58840, NM(45), SITE(36725), t58841, uint32_t(2)); }); });
(void)({ const Value t58843 = h4_32052; set(c2_32049, NM(27), t58843, SITE(36726)); t58843; });
(void)({ const Value t58844 = c2_32049; ({ const Value t58845[] = {Value(((-r4_32050) * 1.4)), Value(((-r4_32050) * 1.4)), Value((r4_32050 * 2.8)), Value((r4_32050 * 2.8))}; invoke(t58844, NM(46), SITE(36727), t58845, uint32_t(4)); }); });
(void)({ const Value t58846[] = {c2_32049, Value(r4_32050)}; call(G.round10_3737, undefined, t58846, uint32_t(2)); });
(void)({ const Value t58847 = c2_32049; invoke(t58847, NM(35), SITE(36728), nullptr, uint32_t(0)); });
(void)({ const Value t58848 = c2_32049; invoke(t58848, NM(121), SITE(36729), nullptr, uint32_t(0)); });
(void)({ const Value t58850 = ({ const Value t58849[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_2554, undefined, t58849, uint32_t(1)); }); set(c2_32049, NM(27), t58850, SITE(36730)); t58850; });
(void)({ const Value t58851 = c2_32049; ({ const Value t58852[] = {Value((-r4_32050)), Value((-r4_32050)), Value((2.0 * r4_32050)), Value((2.0 * r4_32050))}; invoke(t58851, NM(46), SITE(36731), t58852, uint32_t(4)); }); });
for (Walk t58853(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t58853.next();) { const Value t58854 = listOf(t58853.now()); Value x_32053 = element(t58854, 0.0); Value y_32054 = element(t58854, 1.0); Value w_32055 = element(t58854, 2.0); Value hh_32056 = element(t58854, 3.0); Value a2_32057 = element(t58854, 4.0); Value col_32058 = element(t58854, 5.0);
{
(void)({ const Value t58855 = c2_32049; invoke(t58855, NM(119), SITE(36732), nullptr, uint32_t(0)); });
{ double i_32059 = 0.0;
for (; (i_32059 <= 18.0); (i_32059 = (i_32059 + 1.0))) {
{
double t_32060 = ({ double t58857 = (i_32059 / 18.0); (t58857 * G.TAU50_3726); }); double k_32061 = (1.0 + (0.28 * num(({ const Value t58858[] = {Value(77.0), Value(double(i32((num(x_32053) * 90.0)) | i32(0.0))), Value((Jmod(i_32059, 18.0) * 0.8))}; call(G.noise_269, undefined, t58858, uint32_t(3)); }))));
double px3_32062 = (({ Value t58859 = add(x_32053, Value((((std::cos(t_32060) * num(w_32055)) * k_32061) * std::cos(num(a2_32057))))); (num(t58859) - (((std::sin(t_32060) * num(hh_32056)) * k_32061) * std::sin(num(a2_32057)))); }) * r4_32050); double py2_32063 = (num(({ Value t58860 = add(y_32054, Value((((std::cos(t_32060) * num(w_32055)) * k_32061) * std::sin(num(a2_32057))))); add(t58860, Value((((std::sin(t_32060) * num(hh_32056)) * k_32061) * std::cos(num(a2_32057))))); })) * r4_32050);
if (truthy(i_32059)) { (void)({ const Value t58861 = c2_32049; ({ const Value t58862[] = {Value(px3_32062), Value(py2_32063)}; invoke(t58861, NM(276), SITE(36733), t58862, uint32_t(2)); }); });
 } else { (void)({ const Value t58863 = c2_32049; ({ const Value t58864[] = {Value(px3_32062), Value(py2_32063)}; invoke(t58863, NM(326), SITE(36734), t58864, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t58866 = ({ const Value t58865[] = {col_32058, Value(0.9)}; call(G.css2_2554, undefined, t58865, uint32_t(2)); }); set(c2_32049, NM(27), t58866, SITE(36735)); t58866; });
(void)({ const Value t58867 = c2_32049; invoke(t58867, NM(204), SITE(36736), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58868 = TX(225); set(c2_32049, NM(325), t58868, SITE(36737)); t58868; });
{ double i_32064 = 0.0;
for (; (i_32064 < 15.0); (i_32064 = (i_32064 + 1.0))) {
{
double y_32065 = (((num(({ const Value t58870[] = {Value(5.0), Value(i_32064)}; call(G.hash_268, undefined, t58870, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_32066 = (((num(({ const Value t58871[] = {Value(6.0), Value(i_32064)}; call(G.hash_268, undefined, t58871, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_32067 = (0.16 + (0.34 * num(({ const Value t58872[] = {Value(7.0), Value(i_32064)}; call(G.hash_268, undefined, t58872, uint32_t(2)); }))));
(void)({ const Value t58873 = c2_32049; invoke(t58873, NM(119), SITE(36738), nullptr, uint32_t(0)); });
(void)({ const Value t58874 = c2_32049; ({ const Value t58875[] = {Value(((x_32066 - w_32067) * r4_32050)), Value(((y_32065 + 0.04) * r4_32050))}; invoke(t58874, NM(326), SITE(36739), t58875, uint32_t(2)); }); });
(void)({ const Value t58876 = c2_32049; ({ const Value t58877[] = {Value((x_32066 * r4_32050)), Value(((y_32065 - 0.12) * r4_32050)), Value(((x_32066 + w_32067) * r4_32050)), Value(((y_32065 + (0.1 * (num(({ const Value t58878[] = {Value(8.0), Value(i_32064)}; call(G.hash_268, undefined, t58878, uint32_t(2)); })) - 0.4))) * r4_32050))}; invoke(t58876, NM(327), SITE(36740), t58877, uint32_t(4)); }); });
(void)({ const Value t58881 = ({ const Value t58879[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t58880[] = {Value(9.0), Value(i_32064)}; call(G.hash_268, undefined, t58880, uint32_t(2)); })))))}; call(G.css2_2554, undefined, t58879, uint32_t(2)); }); set(c2_32049, NM(289), t58881, SITE(36741)); t58881; });
(void)({ const double t58883 = ((0.05 + (0.09 * num(({ const Value t58882[] = {Value(10.0), Value(i_32064)}; call(G.hash_268, undefined, t58882, uint32_t(2)); })))) * r4_32050); set(c2_32049, NM(290), Value(t58883), SITE(36742)); t58883; });
(void)({ const Value t58884 = c2_32049; invoke(t58884, NM(291), SITE(36743), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t58885 = c2_32049; invoke(t58885, NM(40), SITE(36744), nullptr, uint32_t(0)); });
(void)({ const Value t58886[] = {c2_32049, Value(r4_32050), li_32051, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_7836, undefined, t58886, uint32_t(5)); });
(void)({ const Value t58887 = c2_32049; invoke(t58887, NM(40), SITE(36745), nullptr, uint32_t(0)); });
(void)({ const Value t58888 = c2_32049; invoke(t58888, NM(35), SITE(36746), nullptr, uint32_t(0)); });
(void)({ const Value t58889 = c2_32049; ({ const Value t58890[] = {element(li_32051, 0.0)}; invoke(t58889, NM(279), SITE(36747), t58890, uint32_t(1)); }); });
(void)({ const Value t58891 = c2_32049; invoke(t58891, NM(119), SITE(36748), nullptr, uint32_t(0)); });
(void)({ const Value t58892 = c2_32049; ({ const Value t58893[] = {Value(0.0), Value(0.0), Value(r4_32050), Value((-1.2)), Value(1.2)}; invoke(t58892, NM(275), SITE(36749), t58893, uint32_t(5)); }); });
(void)({ const Value t58895 = ({ const Value t58894[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_2554, undefined, t58894, uint32_t(2)); }); set(c2_32049, NM(289), t58895, SITE(36750)); t58895; });
(void)({ const double t58896 = 0.9; set(c2_32049, NM(290), Value(t58896), SITE(36751)); t58896; });
(void)({ const Value t58897 = c2_32049; invoke(t58897, NM(291), SITE(36752), nullptr, uint32_t(0)); });
(void)({ const Value t58898 = c2_32049; invoke(t58898, NM(40), SITE(36753), nullptr, uint32_t(0)); });
return undefined;
}
// paddies2 122287
Value f3753(Value K2_33153, Value n3_33154, Value z_33155, Value i0_33156, Value N8_33157, Value x02_33158, Value dx_33159, Value SP_33160, Value Y_33161) { Globals& G = *now_; 
const Value t61216 = K2_33153; needObject(t61216); Value c2_33162 = get(t61216, NM(186), SITE(38155)); Value L5_33163 = get(t61216, NM(207), SITE(38156)); Value css12_33164 = get(t61216, NM(555), SITE(38157)); Value mixc18_33165 = get(t61216, NM(556), SITE(38158)); Value world_33166 = get(t61216, NM(500), SITE(38159)); Value land2_33167 = get(t61216, NM(104), SITE(38160)); Value PX_33168 = get(t61216, NM(592), SITE(38161)); Value PY_33169 = get(t61216, NM(593), SITE(38162)); Value tone3_33170 = get(t61216, NM(372), SITE(38163)); Value W9_33171 = element(G.PLOT2_3950, z_33155); Value z2_33172 = ({ const Value t61219 = ({ Value t61217 = G.ROWS5_3890; element(t61217, add(n3_33154, Value(1.0))); }); !t61219.none() ? t61219 : add(({ const Value t61218[] = {get(K2_33153, NM(500), SITE(38164)), get(K2_33153, NM(103), SITE(38165)), Value((-1.0))}; call(G.tarAt_1498, undefined, t61218, uint32_t(3)); }), Value(4.5)); }); Value sd_33173 = get(world_33166, NM(492), SITE(38166)); Value d0_33174 = ({ const Value t61220[] = {K2_33153}; call(G.dayOf2_3892, undefined, t61220, uint32_t(1)); }); double dx2_33175 = ({ double t61221 = (num(get(K2_33153, NM(1589), SITE(38167))) * num(z2_33172)); (t61221 / num(get(K2_33153, NM(116), SITE(38168)))); }); Value bunds_33178 = Value(array()); Value rows6_33179 = Value(object()); double m3_33180 = ({ Value t61222 = get(K2_33153, NM(116), SITE(38169)); (num(t61222) / num(add(z2_33172, get(K2_33153, NM(587), SITE(38170))))); }); bool white2_33181 = less(get(K2_33153, NM(613), SITE(38171)), Value(0.35), 1);
{ Box* i_33186 = box(Value((std::floor(((num(i0_33156) * num(dx_33159)) / num(W9_33171))) - 1.0))); double b_33187 = (std::ceil(((num(add(i0_33156, N8_33157)) * num(dx_33159)) / num(W9_33171))) + 1.0);
for (bool t61223 = false;; t61223 = true) { if (t61223) { i_33186 = box(i_33186->v); (i_33186->v = Value((num(i_33186->v) + 1.0)));
 } if (!less(i_33186->v, Value(b_33187), 2)) break;
{
double X_33189 = (num(({ Value t61224 = i_33186->v; add(t61224, Value((0.1 * num(f3756(9.0, sd_33173, i_33186, n3_33154))))); })) * num(W9_33171)); double xb_33190 = (num(({ Value t61226 = add(i_33186->v, Value(1.0)); add(t61226, Value((0.1 * num(({ const Value t61225[] = {sd_33173, Value(3409.0), add(i_33186->v, Value(1.0)), n3_33154}; call(G.hash_268, undefined, t61225, uint32_t(4)); }))))); })) * num(W9_33171)); Value kind3_33191 = ({ const Value t61227 = world_33166; ({ const Value t61228[] = {Value(((X_33189 + xb_33190) / 2.0)), Value(function(w3757, "", 1, {}, 2))}; invoke(t61227, NM(267), SITE(38172), t61228, uint32_t(2)); }); });
if ((((less(kind3_33191, Value(0.75), 0) || less(f3756(0.0, sd_33173, i_33186, n3_33154), Value(0.9), 1)) || less(({ const Value t61229 = land2_33167; ({ const Value t61230[] = {Value(X_33189), z_33155}; invoke(t61229, NM(599), SITE(38173), t61230, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t61236 = ({ Value t61235 = ({ const Value t61231 = land2_33167; ({ const Value t61232[] = {Value(((X_33189 + xb_33190) / 2.0)), z_33155}; invoke(t61231, NM(81), SITE(38174), t61232, uint32_t(2)); }); }); (num(t61235) - num(({ const Value t61233 = world_33166; ({ const Value t61234[] = {Value(X_33189)}; invoke(t61233, NM(42), SITE(38175), t61234, uint32_t(1)); }); }))); }); (t61236 > (5.0 + (3.0 * num(f3756(8.0, sd_33173, i_33186, n3_33154))))); }))) {
continue;
}
Value l1_33192 = ({ const Value t61237[] = {Value(X_33189), z_33155}; call(PX_33168, undefined, t61237, uint32_t(2)); }); Value r12_33193 = ({ const Value t61238[] = {Value(xb_33190), z_33155}; call(PX_33168, undefined, t61238, uint32_t(2)); }); Value l2_33194 = ({ const Value t61239[] = {Value(X_33189), z2_33172}; call(PX_33168, undefined, t61239, uint32_t(2)); }); Value r22_33195 = ({ const Value t61240[] = {Value(xb_33190), z2_33172}; call(PX_33168, undefined, t61240, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_33193), num(r22_33195))), get(get(K2_33153, NM(476), SITE(38176)), NM(7), SITE(38177)), 0) || less(Value(Jmin(num(l1_33192), num(l2_33194))), get(K2_33153, NM(595), SITE(38178)), 1))) {
continue;
}
Value ya_33196 = f3754(X_33189, dx_33159, i0_33156, N8_33157, Y_33161); Value yb_33197 = f3754(xb_33190, dx_33159, i0_33156, N8_33157, Y_33161); Value yc_33198 = f3755(X_33189, PY_33169, n3_33154, land2_33167, K2_33153, dx2_33175, z2_33172); Value yd_33199 = f3755(xb_33190, PY_33169, n3_33154, land2_33167, K2_33153, dx2_33175, z2_33172);
if ((less(yc_33198, add(ya_33196, Value(0.8)), 0) && less(yd_33199, add(yb_33197, Value(0.8)), 0))) {
continue;
}

const Value t61242 = listOf(({ const Value t61241[] = {add(d0_33174, Value(((num(f3756(1.0, sd_33173, i_33186, n3_33154)) - 0.5) * 16.0)))}; call(G.crop2_3898, undefined, t61241, uint32_t(1)); })); Value k_33202 = element(t61242, 0.0); Value u_33203 = element(t61242, 1.0);
if (less(f3756(7.0, sd_33173, i_33186, n3_33154), Value(0.1), 0)) {
(void)(k_33202 = TX(2386));
}
bool wet7_33204 = ((equal(k_33202, TX(496)) || equal(k_33202, TX(50))) || ((equal(k_33202, TX(2181)) && less(get(get(K2_33153, NM(501), SITE(38179)), NM(754), SITE(38180)), Value(0.5), 1)) && less(f3756(2.0, sd_33173, i_33186, n3_33154), Value(0.4), 0)));
(void)f3759(c2_33162, l1_33192, r12_33193, l2_33194, r22_33195, ya_33196, yb_33197, yc_33198, yd_33199);
if ((wet7_33204 && !white2_33181)) {
{
(void)({ const Value t61244 = ({ const Value t61243[] = {K2_33153}; call(G.sheen_3208, undefined, t61243, uint32_t(1)); }); set(c2_33162, NM(27), t61244, SITE(38181)); t61244; });
(void)({ const Value t61245 = c2_33162; invoke(t61245, NM(204), SITE(38182), nullptr, uint32_t(0)); });
if (equal(k_33202, TX(50))) {
{
(void)({ const Value t61250 = ({ const Value t61246[] = {({ const Value t61247[] = {z_33155, ({ const Value t61248 = L5_33163; ({ const Value t61249[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t61248, NM(193), SITE(38183), t61249, uint32_t(1)); }); })}; call(tone3_33170, undefined, t61247, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_33203))))}; call(css12_33164, undefined, t61246, uint32_t(2)); }); set(c2_33162, NM(27), t61250, SITE(38184)); t61250; });
(void)({ const Value t61251 = c2_33162; invoke(t61251, NM(204), SITE(38185), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_33209 = (equal(k_33202, TX(2386)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_33202, TX(57)) ? ({ const Value t61252[] = {({ const Value t61253[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t61254[] = {u_33203, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t61254, uint32_t(3)); })}; call(mixc18_33165, undefined, t61253, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t61256 = (num(({ const Value t61255[] = {u_33203, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t61255, uint32_t(3)); })) * 0.7); (t61256 + (num(f3756(3.0, sd_33173, i_33186, n3_33154)) * 0.12)); }))}; call(mixc18_33165, undefined, t61252, uint32_t(3)); }) : (equal(k_33202, TX(2180)) ? ({ const Value t61257[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61258[] = {add(u_33203, Value((0.3 * (num(f3756(3.0, sd_33173, i_33186, n3_33154)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t61258, uint32_t(3)); })}; call(mixc18_33165, undefined, t61257, uint32_t(3)); }) : ({ const Value t61259[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3756(4.0, sd_33173, i_33186, n3_33154)}; call(mixc18_33165, undefined, t61259, uint32_t(3)); }))));
(void)({ const Value t61266 = ({ const Value t61260[] = {({ const Value t61261[] = {z_33155, ({ const Value t61262 = K2_33153; ({ const Value t61263[] = {({ const Value t61264 = L5_33163; ({ const Value t61265[] = {q2_33209}; invoke(t61264, NM(193), SITE(38186), t61265, uint32_t(1)); }); }), Value(1.0)}; invoke(t61262, NM(584), SITE(38187), t61263, uint32_t(2)); }); })}; call(tone3_33170, undefined, t61261, uint32_t(2)); })}; call(css12_33164, undefined, t61260, uint32_t(1)); }); set(c2_33162, NM(27), t61266, SITE(38188)); t61266; });
(void)({ const Value t61267 = c2_33162; invoke(t61267, NM(204), SITE(38189), nullptr, uint32_t(0)); });
}
}
if (((less(z_33155, Value(260.0), 2) && less(get(L5_33163, NM(576), SITE(38190)), Value(0.05), 1)) && !white2_33181)) {
{
Value e1_33210 = ({ const Value t61268[] = {Value(Jround(({ double t61269 = (num(r22_33195) - num(l2_33194)); (t61269 / (equal(k_33202, TX(50)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t61268, uint32_t(3)); }); Value G22_33211 = ({ const Value t61271 = rows6_33179; const Value t61272 = k_33202; Value t61270 = element(t61271, t61272); if (!truthy(t61270)) { t61270 = made(SHAPE(603), {({ Value t61273 = made(SHAPE(604), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t61273, k_33202); }), Value(array())}); put(t61271, t61272, t61270); } t61270; });
if (!equal(k_33202, TX(496))) {
{ double e_33212 = 1.0;
for (; less(Value(e_33212), e1_33210, 0); (e_33212 = (e_33212 + 1.0))) {
(void)({ const Value t61275 = get(G22_33211, NM(117), SITE(38191)); ({ const Value t61276[] = {listed({f3758((e_33212 / num(e1_33210)), 0.04, l1_33192, r12_33193, l2_33194, r22_33195, ya_33196, yb_33197, yc_33198, yd_33199), f3758(({ double t61277 = (e_33212 / num(e1_33210)); (t61277 + (0.004 * (num(f3756(6.0, sd_33173, i_33186, n3_33154)) - 0.5))); }), 0.97, l1_33192, r12_33193, l2_33194, r22_33195, ya_33196, yb_33197, yc_33198, yd_33199)})}; invoke(t61275, NM(2), SITE(38192), t61276, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t61278 = bunds_33178; ({ const Value t61279[] = {listed({f3758(0.0, 0.0, l1_33192, r12_33193, l2_33194, r22_33195, ya_33196, yb_33197, yc_33198, yd_33199), f3758(0.0, 1.0, l1_33192, r12_33193, l2_33194, r22_33195, ya_33196, yb_33197, yc_33198, yd_33199)}), listed({f3758(0.0, 1.0, l1_33192, r12_33193, l2_33194, r22_33195, ya_33196, yb_33197, yc_33198, yd_33199), f3758(1.0, 1.0, l1_33192, r12_33193, l2_33194, r22_33195, ya_33196, yb_33197, yc_33198, yd_33199)})}; invoke(t61278, NM(2), SITE(38193), t61279, uint32_t(2)); }); });
}
} }
for (Keys t61280(rows6_33179); t61280.next();) { Value k_33213 = t61280.now();
{
Value q2_33214 = element(rows6_33179, k_33213);
(void)({ const Value t61281 = c2_33162; invoke(t61281, NM(119), SITE(38194), nullptr, uint32_t(0)); });
for (Walk t61282(get(q2_33214, NM(117), SITE(38195))); t61282.next();) { const Value t61283 = listOf(t61282.now()); Value a2_33215 = element(t61283, 0.0); Value b_33216 = element(t61283, 1.0);
{
(void)({ const Value t61284 = c2_33162; ({ const Value t61285[] = {element(a2_33215, 0.0), element(a2_33215, 1.0)}; invoke(t61284, NM(326), SITE(38196), t61285, uint32_t(2)); }); });
(void)({ const Value t61286 = c2_33162; ({ const Value t61287[] = {element(b_33216, 0.0), element(b_33216, 1.0)}; invoke(t61286, NM(276), SITE(38197), t61287, uint32_t(2)); }); });
}
}
if (equal(k_33213, TX(50))) {
(void)({ const Value t61288 = c2_33162; ({ const Value t61289[] = {listed({Value(1.3), Value(2.4)})}; invoke(t61288, NM(445), SITE(38198), t61289, uint32_t(1)); }); });
}
if (equal(k_33213, TX(2181))) {
(void)({ const Value t61290 = c2_33162; ({ const Value t61291[] = {listed({Value(1.6), Value(1.8)})}; invoke(t61290, NM(445), SITE(38199), t61291, uint32_t(1)); }); });
}
(void)({ const Value t61295 = ({ const Value t61292[] = {({ const Value t61293 = L5_33163; ({ const Value t61294[] = {get(q2_33214, NM(806), SITE(38200))}; invoke(t61293, NM(193), SITE(38201), t61294, uint32_t(1)); }); }), Value((equal(k_33213, TX(50)) ? 0.8 : 0.28))}; call(css12_33164, undefined, t61292, uint32_t(2)); }); set(c2_33162, NM(289), t61295, SITE(38202)); t61295; });
(void)({ const double t61296 = (equal(k_33213, TX(50)) ? 1.1 : 0.7); set(c2_33162, NM(290), Value(t61296), SITE(38203)); t61296; });
(void)({ const Value t61297 = c2_33162; invoke(t61297, NM(291), SITE(38204), nullptr, uint32_t(0)); });
(void)({ const Value t61298 = c2_33162; ({ const Value t61299[] = {Value(array())}; invoke(t61298, NM(445), SITE(38205), t61299, uint32_t(1)); }); });
}
}
(void)({ const Value t61300 = c2_33162; invoke(t61300, NM(119), SITE(38206), nullptr, uint32_t(0)); });
for (Walk t61301(bunds_33178); t61301.next();) { const Value t61302 = listOf(t61301.now()); Value a2_33217 = element(t61302, 0.0); Value b_33218 = element(t61302, 1.0);
{
(void)({ const Value t61303 = c2_33162; ({ const Value t61304[] = {element(a2_33217, 0.0), element(a2_33217, 1.0)}; invoke(t61303, NM(326), SITE(38207), t61304, uint32_t(2)); }); });
(void)({ const Value t61305 = c2_33162; ({ const Value t61306[] = {element(b_33218, 0.0), element(b_33218, 1.0)}; invoke(t61305, NM(276), SITE(38208), t61306, uint32_t(2)); }); });
}
}
(void)({ const Value t61314 = ({ const Value t61307[] = {({ const Value t61308[] = {({ const Value t61309[] = {z_33155, ({ const Value t61310 = K2_33153; ({ const Value t61311[] = {({ const Value t61312 = L5_33163; ({ const Value t61313[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t61312, NM(193), SITE(38209), t61313, uint32_t(1)); }); }), Value(1.0)}; invoke(t61310, NM(584), SITE(38210), t61311, uint32_t(2)); }); })}; call(tone3_33170, undefined, t61309, uint32_t(2)); }), get(L5_33163, NM(104), SITE(38211)), Value(0.2)}; call(mixc18_33165, undefined, t61308, uint32_t(3)); }), Value(0.95)}; call(css12_33164, undefined, t61307, uint32_t(2)); }); set(c2_33162, NM(289), t61314, SITE(38212)); t61314; });
(void)({ const Value t61316 = ({ const Value t61315[] = {Value((0.42 * m3_33180)), Value(0.8), Value(3.0)}; call(G.clamp4_264, undefined, t61315, uint32_t(3)); }); set(c2_33162, NM(290), t61316, SITE(38213)); t61316; });
(void)({ const Value t61317 = c2_33162; invoke(t61317, NM(291), SITE(38214), nullptr, uint32_t(0)); });
return undefined;
}
// function 123035
Value w3822(const Call& c) { (void)c;   const Value K2_33717 = c.fn->held_()[0];  Value __33748 = c[0]; Value e_33749 = c[1]; 
return Value(Jmod(num(add(e_33749, Value(std::floor((num(get(K2_33717, NM(502), SITE(38904))) * 3.0))))), 3.0));
}
// function 123213
Value w3848(const Call& c) { (void)c;   const Value a2_33890 = c.fn->held_()[0]; const Value w_33891 = c.fn->held_()[1];  Value __33902 = c[0]; Value e_33903 = c[1]; Value l_33904 = c[2]; 
Value x_33905 = ({ Value t62880 = add(a2_33890, Value(0.8)); add(t62880, Value(({ double t62879 = ((num(w_33891) - 1.6) * num(e_33903)); (t62879 / Jmax(3.0, (double(i32((num(w_33891) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_33905, Value(4.0)}), listed({x_33905, Value(5.2)})});
}
// function 123630
Value w3887(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34163 = c.fn->held_()[0]; const Value P15_34164 = c.fn->held_()[1]; const Value G22_34167 = c.fn->held_()[2]; const double n3_34170 = num(c.fn->held_()[3]); const Value X_34168 = c.fn->held_()[4]; const Value r4_34165 = c.fn->held_()[5];   
return ({ const Value t63639[] = {K2_34163, P15_34164, Value((num(G22_34167) * 0.5)), Value((num(G22_34167) * 0.46)), Value((n3_34170 + 1.0)), X_34168, Value((6.0 + double(i32((num(({ const Value t63640[] = {Value(4.0)}; call(r4_34165, undefined, t63640, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63639, uint32_t(7)); });
}
// function 123957
Value w3923(const Call& c) { (void)c;   const double x_34378 = num(c.fn->held_()[0]); const double w_34379 = num(c.fn->held_()[1]); const double y_34387 = num(c.fn->held_()[2]);  Value __34392 = c[0]; Value e_34393 = c[1]; 
return listed({listed({Value(((x_34378 - (w_34379 * 0.43)) + ((num(e_34393) * w_34379) * 0.172))), Value(y_34387)}), listed({Value(((x_34378 - (w_34379 * 0.43)) + ((num(e_34393) * w_34379) * 0.172))), Value((y_34387 + (w_34379 * 0.13)))})});
}
// function 129699
Value w4126(const Call& c) { (void)c;   const Value o_36074 = c.fn->held_()[0];   
return get(o_36074, NM(724), SITE(41664));
}
// function 130196
Value w4238(const Call& c) { (void)c;   const double X_36752 = num(c.fn->held_()[0]);  Value q2_36769 = c[0]; 
return Value((less(Value(X_36752), get(q2_36769, NM(103), SITE(42572)), 1) && less(Value(X_36752), get(q2_36769, NM(101), SITE(42573)), 0)));
}
// r4 130389
Value f4267(Value e_37013, Value sd_36993, Value P15_36983, Box* i_36997) { Globals& G = *now_; 
return ({ const Value t69383[] = {sd_36993, add(Value(1850.0), e_37013), ({ double t69384 = (num(get(P15_36983, NM(495), SITE(42830))) * 64.0); add(Value(t69384), i_36997->v); })}; call(G.hash_268, undefined, t69383, uint32_t(3)); });
}
Value w4267(const Call& c) { (void)c; const Value sd_36993 = c.fn->held_()[0]; const Value P15_36983 = c.fn->held_()[1]; Box* i_36997 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4267(c[0], sd_36993, P15_36983, i_36997)); }
// terraces2 130495
Value f4297(Value sc_37147, Value L5_37148, Value out10_37149, double S03_37150, Value len3_37151, Value free4_37152) { Globals& G = *now_; 
Value w_37153 = get(sc_37147, NM(4), SITE(42973)); Value id_37154 = get(get(w_37153, NM(104), SITE(42974)), NM(80), SITE(42975));
if ((!equal(id_37154, TX(509)) && !equal(id_37154, TX(560)))) {
return undefined;
}

if (((!f4298(Value(S03_37150), w_37153) && !f4298(add(Value(S03_37150), len3_37151), w_37153)) && !f4298(Value((S03_37150 + (num(len3_37151) / 2.0))), w_37153))) {
return undefined;
}
Value sd_37156 = get(w_37153, NM(492), SITE(42976)); Value keep4_37157 = f4221(sc_37147, Value(S03_37150), add(Value(S03_37150), len3_37151));

for (Walk t69569(listed({Value((-1.0)), Value(1.0)})); t69569.next();) { Value side8_37173 = t69569.now();
{

{ double j_37186 = 0.0;
for (; ({ double t69571 = j_37186; less(Value(t69571), lengthOf(G.LINES_4254, SITE(42977)), 0); }); (j_37186 = (j_37186 + 1.0))) {
{
double n0_37187 = (std::ceil(((S03_37150 / G.G12_4255) - 0.001)) - 2.0); double n12_37188 = (std::floor(({ Value t69572 = add(add(Value(S03_37150), len3_37151), Value(0.01)); (num(t69572) / G.G12_4255); })) + 2.0); Value row9_37189 = Value(array());
{ double n3_37191 = n0_37187;
for (; (n3_37191 <= n12_37188); (n3_37191 = (n3_37191 + 1.0))) {
{
double X_37192 = ({ double t69574 = n3_37191; (t69574 * G.G12_4255); });
(void)({ const Value t69575 = row9_37189; ({ const Value t69576[] = {null}; invoke(t69575, NM(2), SITE(42978), t69576, uint32_t(1)); }); });
if ((!f4298(Value(X_37192), w_37153) || !truthy(({ const Value t69577[] = {Value(X_37192), Value(6.0)}; call(free4_37152, undefined, t69577, uint32_t(2)); })))) {
continue;
}
double gap3_37193 = ({ Value t69581 = ({ const Value t69579 = ({ Value t69578 = G.LINES_4254; element(t69578, (j_37186 + 1.0)); }); truthy(t69579) ? t69579 : Value(83.0); }); (num(t69581) - num(({ Value t69580 = G.LINES_4254; element(t69580, j_37186); }))); }); Value D11_37194 = ({ Value t69585 = ({ Value t69582 = G.LINES_4254; element(t69582, j_37186); }); add(t69585, Value(((gap3_37193 * 0.3) * num(({ const Value t69583[] = {sd_37156, Value(({ double t69584 = (1880.0 + j_37186); (t69584 + (less(side8_37173, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37192 / 46.0))}; call(G.noise_269, undefined, t69583, uint32_t(3)); }))))); }); Value E2_37195 = ({ Value t69590 = ({ const Value t69587 = ({ Value t69586 = G.LINES_4254; element(t69586, (j_37186 + 1.0)); }); truthy(t69587) ? t69587 : Value(83.0); }); add(t69590, Value(((gap3_37193 * 0.3) * num(({ const Value t69588[] = {sd_37156, Value(({ double t69589 = (1881.0 + j_37186); (t69589 + (less(side8_37173, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37192 / 46.0))}; call(G.noise_269, undefined, t69588, uint32_t(3)); }))))); }); Value a2_37196 = f4301(X_37192, D11_37194, side8_37173, sc_37147, out10_37149, w_37153, keep4_37157); Value b_37197 = f4301(X_37192, E2_37195, side8_37173, sc_37147, out10_37149, w_37153, keep4_37157); Value on14_37198 = ({ const Value t69593 = ({ const Value t69592 = ({ const Value t69591 = get(a2_37196, NM(628), SITE(42979)); !truthy(t69591) ? t69591 : get(b_37197, NM(628), SITE(42980)); }); !truthy(t69592) ? t69592 : get(a2_37196, NM(586), SITE(42981)); }); !truthy(t69593) ? t69593 : get(get(a2_37196, NM(586), SITE(42982)), NM(433), SITE(42983)); });
Value now4_37199 = null;
if (truthy(on14_37198)) {
{
double rise_37200 = ({ Value t69594 = get(b_37197, NM(140), SITE(42984)); (num(t69594) - num(get(a2_37196, NM(140), SITE(42985)))); }); Value grass4_37201 = get(({ const Value t69595 = sc_37147; ({ const Value t69596[] = {Value(X_37192), Value(48.0), get(a2_37196, NM(140), SITE(42986)), side8_37173}; invoke(t69595, NM(1787), SITE(42987), t69596, uint32_t(4)); }); }), NM(186), SITE(42988)); double lot4_37202 = std::floor(({ double t69598 = ((X_37192 / 37.0) + (j_37186 * 0.37)); (t69598 + (0.3 * num(({ const Value t69597[] = {sd_37156, Value(1889.0), Value(j_37186)}; call(G.hash_268, undefined, t69597, uint32_t(3)); })))); })); double k_37203 = (0.5 + (0.5 * num(({ const Value t69599[] = {sd_37156, Value(1888.0), Value(lot4_37202), Value(({ double t69600 = (j_37186 * 2.0); (t69600 + (less(side8_37173, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t69599, uint32_t(4)); })))); double up6_37204 = ((rise_37200 > 0.22) ? ({ double t69603 = ((Jmin(rise_37200, 2.0) * k_37203) * (1.0 - (0.12 * num(({ const Value t69601[] = {sd_37156, Value((1890.0 + j_37186)), Value(n3_37191), side8_37173}; call(G.hash_268, undefined, t69601, uint32_t(4)); }))))); (t69603 * num(({ const Value t69602[] = {Value(rise_37200), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t69602, uint32_t(3)); }))); }) : 0.0);
if (truthy(up6_37204)) {
(void)(now4_37199 = made(SHAPE(668), {Value(X_37192), D11_37194, E2_37195, a2_37196, b_37197, Value(up6_37204), get(get(a2_37196, NM(586), SITE(42989)), NM(186), SITE(42990)), grass4_37201, ({ const Value t69604[] = {Value((0.5 + (0.55 * num(({ const Value t69605[] = {sd_37156, Value((1887.0 + j_37186)), Value((X_37192 / 64.0))}; call(G.noise_269, undefined, t69605, uint32_t(3)); }))))), Value(0.2), Value(0.8)}; call(G.clamp4_264, undefined, t69604, uint32_t(3)); })}));
}
}
}
(void)({ double t69607 = (n3_37191 - n0_37187); ({ const Value t69606 = now4_37199; put(row9_37189, Value(t69607), t69606); t69606; }); });
}
} }
Value last5_37190 = null;
{ double i_37205 = 2.0;
for (; ({ double t69609 = i_37205; (t69609 < (num(lengthOf(row9_37189, SITE(42991))) - 2.0)); }); (i_37205 = (i_37205 + 1.0))) {
{
Value now4_37206 = element(row9_37189, i_37205);
if (truthy(now4_37206)) {
{
(void)({ const double t69610 = ((!truthy(element(row9_37189, (i_37205 - 1.0))) || !truthy(element(row9_37189, (i_37205 + 1.0)))) ? 0.0 : ((!truthy(element(row9_37189, (i_37205 - 2.0))) || !truthy(element(row9_37189, (i_37205 + 2.0)))) ? 0.6 : 1.0)); set(now4_37206, NM(664), Value(t69610), SITE(42992)); t69610; });
(void)({ const Value t69611 = now4_37206; const Value t69613 = get(t69611, NM(145), SITE(42993)); const double t69614 = (num(t69613) * num(get(now4_37206, NM(664), SITE(42994)))); set(t69611, NM(145), Value(t69614), SITE(42995)); t69614; });
}
}
if (truthy(({ const Value t69615 = now4_37206; !truthy(t69615) ? t69615 : last5_37190; }))) {
{
Value A3_37207 = last5_37190; Value B14_37208 = now4_37206; Value ta_37209 = ({ Value t69616 = get(get(A3_37207, NM(60), SITE(42996)), NM(140), SITE(42997)); add(t69616, get(A3_37207, NM(145), SITE(42998))); }); Value tb_37210 = ({ Value t69617 = get(get(B14_37208, NM(60), SITE(42999)), NM(140), SITE(43000)); add(t69617, get(B14_37208, NM(145), SITE(43001))); }); double la_37211 = (0.22 * num(get(A3_37207, NM(664), SITE(43002)))); double lb_37212 = (0.22 * num(get(B14_37208, NM(664), SITE(43003)))); Value ya_37213 = ({ const Value t69618[] = {get(get(A3_37207, NM(60), SITE(43004)), NM(140), SITE(43005)), ta_37209, Value(0.58)}; call(G.mix3_265, undefined, t69618, uint32_t(3)); }); Value yb_37214 = ({ const Value t69619[] = {get(get(B14_37208, NM(60), SITE(43006)), NM(140), SITE(43007)), tb_37210, Value(0.58)}; call(G.mix3_265, undefined, t69619, uint32_t(3)); }); Value soil_37215 = ({ const Value t69620[] = {({ const Value t69621 = sc_37147; ({ const Value t69622[] = {G.EARTH2_4256, Value(0.5)}; invoke(t69621, NM(584), SITE(43008), t69622, uint32_t(2)); }); }), get(A3_37207, NM(1180), SITE(43009)), get(A3_37207, NM(110), SITE(43010))}; call(G.mid4_4258, undefined, t69620, uint32_t(3)); }); Value turf_37216 = ({ const Value t69623[] = {get(A3_37207, NM(1180), SITE(43011)), Value(0.82)}; call(G.mul2_4257, undefined, t69623, uint32_t(2)); });
(void)({ Value t69633 = ({ const Value t69624 = get(A3_37207, NM(60), SITE(43012)); ({ const Value t69625[] = {Value((num(get(get(A3_37207, NM(60), SITE(43013)), NM(140), SITE(43014))) - 0.25))}; invoke(t69624, NM(124), SITE(43015), t69625, uint32_t(1)); }); }); Value t69634 = ({ const Value t69626 = get(B14_37208, NM(60), SITE(43016)); ({ const Value t69627[] = {Value((num(get(get(B14_37208, NM(60), SITE(43017)), NM(140), SITE(43018))) - 0.25))}; invoke(t69626, NM(124), SITE(43019), t69627, uint32_t(1)); }); }); Value t69635 = ({ const Value t69628 = get(B14_37208, NM(60), SITE(43020)); ({ const Value t69629[] = {yb_37214}; invoke(t69628, NM(124), SITE(43021), t69629, uint32_t(1)); }); }); Value t69636 = ({ const Value t69630 = get(A3_37207, NM(60), SITE(43022)); ({ const Value t69631[] = {ya_37213}; invoke(t69630, NM(124), SITE(43023), t69631, uint32_t(1)); }); }); Value t69637 = ({ const Value t69632[] = {soil_37215, Value(0.8)}; call(G.mul2_4257, undefined, t69632, uint32_t(2)); }); Value t69638 = f4300(get(A3_37207, NM(477), SITE(43024)), Value(0.0)); Value t69639 = f4300(get(B14_37208, NM(477), SITE(43025)), Value(0.0)); Value t69640 = f4300(get(B14_37208, NM(477), SITE(43026)), Value(1.0)); f4303(t69633, t69634, t69635, t69636, t69637, t69638, t69639, t69640, f4300(get(A3_37207, NM(477), SITE(43027)), Value(1.0)), undefined, side8_37173, L5_37148); });
(void)({ Value t69649 = ({ const Value t69641 = get(A3_37207, NM(60), SITE(43028)); ({ const Value t69642[] = {ya_37213}; invoke(t69641, NM(124), SITE(43029), t69642, uint32_t(1)); }); }); Value t69650 = ({ const Value t69643 = get(B14_37208, NM(60), SITE(43030)); ({ const Value t69644[] = {yb_37214}; invoke(t69643, NM(124), SITE(43031), t69644, uint32_t(1)); }); }); Value t69651 = ({ const Value t69645 = get(B14_37208, NM(60), SITE(43032)); ({ const Value t69646[] = {add(tb_37210, Value(lb_37212))}; invoke(t69645, NM(124), SITE(43033), t69646, uint32_t(1)); }); }); Value t69652 = ({ const Value t69647 = get(A3_37207, NM(60), SITE(43034)); ({ const Value t69648[] = {add(ta_37209, Value(la_37211))}; invoke(t69647, NM(124), SITE(43035), t69648, uint32_t(1)); }); }); Value t69653 = f4300(get(A3_37207, NM(477), SITE(43036)), Value(1.0)); Value t69654 = f4300(get(B14_37208, NM(477), SITE(43037)), Value(1.0)); Value t69655 = f4300(get(B14_37208, NM(477), SITE(43038)), Value(2.0)); f4303(t69649, t69650, t69651, t69652, soil_37215, t69653, t69654, t69655, f4300(get(A3_37207, NM(477), SITE(43039)), Value(2.0)), turf_37216, side8_37173, L5_37148); });
(void)({ Value t69668 = ({ const Value t69656 = get(A3_37207, NM(60), SITE(43040)); ({ const Value t69657[] = {add(ta_37209, Value(la_37211))}; invoke(t69656, NM(124), SITE(43041), t69657, uint32_t(1)); }); }); Value t69669 = ({ const Value t69658 = get(B14_37208, NM(60), SITE(43042)); ({ const Value t69659[] = {add(tb_37210, Value(lb_37212))}; invoke(t69658, NM(124), SITE(43043), t69659, uint32_t(1)); }); }); Value t69670 = ({ const Value t69660 = get(B14_37208, NM(129), SITE(43044)); ({ const Value t69661[] = {Value(Jmax(num(tb_37210), num(add(get(get(B14_37208, NM(129), SITE(43045)), NM(140), SITE(43046)), Value(0.02)))))}; invoke(t69660, NM(124), SITE(43047), t69661, uint32_t(1)); }); }); Value t69671 = ({ const Value t69662 = get(A3_37207, NM(129), SITE(43048)); ({ const Value t69663[] = {Value(Jmax(num(ta_37209), num(add(get(get(A3_37207, NM(129), SITE(43049)), NM(140), SITE(43050)), Value(0.02)))))}; invoke(t69662, NM(124), SITE(43051), t69663, uint32_t(1)); }); }); Value t69672 = get(A3_37207, NM(186), SITE(43052)); Value t69673 = ({ Value t69664 = get(A3_37207, NM(477), SITE(43053)); f4300(t69664, get(A3_37207, NM(1074), SITE(43054))); }); Value t69674 = ({ Value t69665 = get(B14_37208, NM(477), SITE(43055)); f4300(t69665, get(B14_37208, NM(1074), SITE(43056))); }); Value t69675 = ({ Value t69666 = get(B14_37208, NM(477), SITE(43057)); f4300(t69666, get(B14_37208, NM(704), SITE(43058))); }); f4303(t69668, t69669, t69670, t69671, t69672, t69673, t69674, t69675, ({ Value t69667 = get(A3_37207, NM(477), SITE(43059)); f4300(t69667, get(A3_37207, NM(704), SITE(43060))); }), undefined, side8_37173, L5_37148); });
}
}
(void)(last5_37190 = now4_37206);
}
} }
}
} }
Value last4_37175 = null;
{ double n3_37217 = std::ceil(((S03_37150 / G.G12_4255) - 0.001));
for (; ({ double t69678 = ({ double t69677 = n3_37217; (t69677 * G.G12_4255); }); less(Value(t69678), add(add(Value(S03_37150), len3_37151), Value(0.01)), 2); }); (n3_37217 = (n3_37217 + 1.0))) {
{
double X_37218 = ({ double t69679 = n3_37217; (t69679 * G.G12_4255); });
Value now4_37219 = null;
if (truthy(({ const bool t69681 = f4298(Value(X_37218), w_37153); !t69681 ? Value(t69681) : ({ const Value t69680[] = {Value(X_37218), Value(6.0)}; call(free4_37152, undefined, t69680, uint32_t(2)); }); }))) {
{
Value a2_37220 = f4301(X_37218, Value(4.0), side8_37173, sc_37147, out10_37149, w_37153, keep4_37157); Value m3_37221 = f4301(X_37218, Value(4.8), side8_37173, sc_37147, out10_37149, w_37153, keep4_37157); Value b_37222 = f4301(X_37218, Value(5.7), side8_37173, sc_37147, out10_37149, w_37153, keep4_37157);
if (truthy(({ const Value t69690 = ({ const Value t69686 = ({ const Value t69684 = ({ const Value t69683 = ({ const Value t69682 = get(a2_37220, NM(628), SITE(43061)); !truthy(t69682) ? t69682 : get(b_37222, NM(628), SITE(43062)); }); !truthy(t69683) ? t69683 : get(b_37222, NM(586), SITE(43063)); }); !truthy(t69684) ? t69684 : Value(!truthy(get(get(b_37222, NM(586), SITE(43064)), NM(855), SITE(43065)))); }); !truthy(t69686) ? t69686 : Value((std::fabs(({ Value t69685 = get(a2_37220, NM(140), SITE(43066)); (num(t69685) - num(get(b_37222, NM(140), SITE(43067)))); })) < 1.2)); }); !truthy(t69690) ? t69690 : Value((std::fabs(({ Value t69689 = get(a2_37220, NM(140), SITE(43068)); (num(t69689) - num(({ const Value t69687 = w_37153; ({ const Value t69688[] = {Value(X_37218)}; invoke(t69687, NM(42), SITE(43069), t69688, uint32_t(1)); }); }))); })) < 1.3)); }))) {
(void)(now4_37219 = made(SHAPE(669), {Value(X_37218), a2_37220, m3_37221, b_37222, ({ const Value t69691[] = {get(({ const Value t69692 = sc_37147; ({ const Value t69693[] = {Value(X_37218), Value(48.0), get(a2_37220, NM(140), SITE(43070)), side8_37173}; invoke(t69692, NM(1787), SITE(43071), t69693, uint32_t(4)); }); }), NM(186), SITE(43072)), Value(0.7)}; call(G.mul2_4257, undefined, t69691, uint32_t(2)); }), Value((0.22 + (0.1 * num(({ const Value t69694[] = {sd_37156, Value(1899.0), Value(n3_37217), side8_37173}; call(G.hash_268, undefined, t69694, uint32_t(4)); })))))}));
}
}
}
if (truthy(({ const Value t69695 = now4_37219; !truthy(t69695) ? t69695 : last4_37175; }))) {
{
Value A3_37223 = last4_37175; Value B14_37224 = now4_37219; Value c2_37225 = get(A3_37223, NM(186), SITE(43073));
(void)({ Value t69708 = ({ const Value t69696 = get(A3_37223, NM(60), SITE(43074)); ({ const Value t69697[] = {Value((num(get(get(A3_37223, NM(60), SITE(43075)), NM(140), SITE(43076))) - 0.1))}; invoke(t69696, NM(124), SITE(43077), t69697, uint32_t(1)); }); }); Value t69709 = ({ const Value t69698 = get(B14_37224, NM(60), SITE(43078)); ({ const Value t69699[] = {Value((num(get(get(B14_37224, NM(60), SITE(43079)), NM(140), SITE(43080))) - 0.1))}; invoke(t69698, NM(124), SITE(43081), t69699, uint32_t(1)); }); }); Value t69710 = ({ const Value t69700 = get(B14_37224, NM(302), SITE(43082)); ({ const Value t69701[] = {({ Value t69702 = get(get(B14_37224, NM(302), SITE(43083)), NM(140), SITE(43084)); add(t69702, get(B14_37224, NM(174), SITE(43085))); })}; invoke(t69700, NM(124), SITE(43086), t69701, uint32_t(1)); }); }); Value t69711 = ({ const Value t69703 = get(A3_37223, NM(302), SITE(43087)); ({ const Value t69704[] = {({ Value t69705 = get(get(A3_37223, NM(302), SITE(43088)), NM(140), SITE(43089)); add(t69705, get(A3_37223, NM(174), SITE(43090))); })}; invoke(t69703, NM(124), SITE(43091), t69704, uint32_t(1)); }); }); Value t69712 = ({ const Value t69706[] = {c2_37225, Value(0.96)}; call(G.mul2_4257, undefined, t69706, uint32_t(2)); }); Value t69713 = f4300(get(A3_37223, NM(477), SITE(43092)), Value(0.0)); Value t69714 = f4300(get(B14_37224, NM(477), SITE(43093)), Value(0.0)); Value t69715 = f4300(get(B14_37224, NM(477), SITE(43094)), Value(1.0)); Value t69716 = f4300(get(A3_37223, NM(477), SITE(43095)), Value(1.0)); f4303(t69708, t69709, t69710, t69711, t69712, t69713, t69714, t69715, t69716, ({ const Value t69707[] = {c2_37225, Value(1.06)}; call(G.mul2_4257, undefined, t69707, uint32_t(2)); }), side8_37173, L5_37148); });
(void)({ Value t69729 = ({ const Value t69717 = get(A3_37223, NM(302), SITE(43096)); ({ const Value t69718[] = {({ Value t69719 = get(get(A3_37223, NM(302), SITE(43097)), NM(140), SITE(43098)); add(t69719, get(A3_37223, NM(174), SITE(43099))); })}; invoke(t69717, NM(124), SITE(43100), t69718, uint32_t(1)); }); }); Value t69730 = ({ const Value t69720 = get(B14_37224, NM(302), SITE(43101)); ({ const Value t69721[] = {({ Value t69722 = get(get(B14_37224, NM(302), SITE(43102)), NM(140), SITE(43103)); add(t69722, get(B14_37224, NM(174), SITE(43104))); })}; invoke(t69720, NM(124), SITE(43105), t69721, uint32_t(1)); }); }); Value t69731 = ({ const Value t69723 = get(B14_37224, NM(129), SITE(43106)); ({ const Value t69724[] = {Value((num(get(get(B14_37224, NM(129), SITE(43107)), NM(140), SITE(43108))) - 0.1))}; invoke(t69723, NM(124), SITE(43109), t69724, uint32_t(1)); }); }); Value t69732 = ({ const Value t69725 = get(A3_37223, NM(129), SITE(43110)); ({ const Value t69726[] = {Value((num(get(get(A3_37223, NM(129), SITE(43111)), NM(140), SITE(43112))) - 0.1))}; invoke(t69725, NM(124), SITE(43113), t69726, uint32_t(1)); }); }); Value t69733 = ({ const Value t69727[] = {c2_37225, Value(1.04)}; call(G.mul2_4257, undefined, t69727, uint32_t(2)); }); Value t69734 = f4300(get(A3_37223, NM(477), SITE(43114)), Value(1.0)); Value t69735 = f4300(get(B14_37224, NM(477), SITE(43115)), Value(1.0)); Value t69736 = f4300(get(B14_37224, NM(477), SITE(43116)), Value(2.0)); Value t69737 = f4300(get(A3_37223, NM(477), SITE(43117)), Value(2.0)); f4303(t69729, t69730, t69731, t69732, t69733, t69734, t69735, t69736, t69737, ({ const Value t69728[] = {c2_37225, Value(0.8)}; call(G.mul2_4257, undefined, t69728, uint32_t(2)); }), side8_37173, L5_37148); });
}
}
(void)(last4_37175 = now4_37219);
}
} }
}
}
return undefined;
}
// wet7 131869
double f4370(double y_37767, Value B14_37732) { Globals& G = *now_; 
return (less(get(B14_37732, NM(1830), SITE(43631)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t70662[] = {Value(y_37767), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t70662, uint32_t(3)); }))))));
}
// block8 131996
double f4390(double s2_37926, Value t_37878, Value K2_37882) { 
return std::floor(({ double t71256 = (s2_37926 - num(get(t_37878, NM(103), SITE(43902)))); (t71256 / num(get(K2_37882, NM(590), SITE(43903)))); }));
}
// y 132469
double f4434(double t_38339, Value a2_38331, Value b_38332) { 
return (num(({ Value t71451 = element(a2_38331, 1.0); add(t71451, Value((({ Value t71450 = element(b_38332, 1.0); (num(t71450) - num(element(a2_38331, 1.0))); }) * t_38339))); })) - (0.08 * std::sin((t_38339 * M_PI))));
}
// function 134565
Value w4455(const Call& c) { (void)c;   const Value out10_38432 = c.fn->held_()[0]; const Value L5_38433 = c.fn->held_()[1]; const Value R6_38434 = c.fn->held_()[2];  Value i_38480 = c[0]; Value X_38481 = c[1]; Value h4_38482 = c[2]; 
if (less(({ const Value t71798[] = {Value(0.0)}; call(h4_38482, undefined, t71798, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t71799 = out10_38432; ({ const Value t71800[] = {made(SHAPE(684), {listed({listed({X_38481, L5_38433}), listed({add(X_38481, Value(0.5)), add(Value((-3.0)), ({ const Value t71801[] = {Value(1.0)}; call(h4_38482, undefined, t71801, uint32_t(1)); }))}), listed({add(X_38481, Value(0.2)), R6_38434})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t71799, NM(2), SITE(44143), t71800, uint32_t(1)); }); });
}
return undefined;
}
// function 134593
Value w4465(const Call& c) { (void)c;   const Value L5_38433 = c.fn->held_()[0]; const Value out10_38432 = c.fn->held_()[1];  Value i_38536 = c[0]; Value X_38537 = c[1]; Value h4_38538 = c[2]; 
for (Walk t71831(listed({listed({add(L5_38433, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t71831.next();) { const Value t71832 = listOf(t71831.now()); Value o0_38539 = element(t71832, 0.0); Value w0_38540 = element(t71832, 1.0); Value j_38541 = element(t71832, 2.0);
if (less(({ const Value t71833[] = {j_38541}; call(h4_38538, undefined, t71833, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_38542 = (1.0 + (2.1 * num(({ const Value t71834[] = {j_38541, Value(1.0)}; call(h4_38538, undefined, t71834, uint32_t(2)); })))); double l_38543 = (1.3 + (5.2 * Jpow(num(({ const Value t71835[] = {j_38541, Value(2.0)}; call(h4_38538, undefined, t71835, uint32_t(2)); })), 1.5)));
(void)({ Value t71841 = add(X_38537, Value((3.0 * num(({ const Value t71836[] = {j_38541, Value(3.0)}; call(h4_38538, undefined, t71836, uint32_t(2)); }))))); Value t71842 = add(o0_38539, Value(({ double t71838 = (num(w0_38540) - w_38542); (t71838 * num(({ const Value t71837[] = {j_38541, Value(4.0)}; call(h4_38538, undefined, t71837, uint32_t(2)); }))); }))); Value t71843 = ({ Value t71840 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t71840, double(i32((num(({ const Value t71839[] = {j_38541, Value(5.0)}; call(h4_38538, undefined, t71839, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4460(t71841, l_38543, t71842, w_38542, t71843, Value(function(w4466, "", 0, {h4_38538, j_38541}, 2)), MISSING, out10_38432); });
}
}
}
return undefined;
}
// join2 134912
Value f4512(double k_38841, Value N8_38816, Box* i_38833, Value n3_38836, Value X_38817) { 
Value m3_38842 = (((k_38841 > 0.0) && (k_38841 < (num(N8_38816) - 1.0))) ? (equal(Value(k_38841), i_38833->v) ? f4511(k_38841, (k_38841 + 1.0), X_38817) : f4511((k_38841 - 1.0), k_38841, X_38817)) : null);
if ((!truthy(m3_38842) || (({ double t72236 = ({ Value t72234 = element(m3_38842, 0.0); (num(t72234) * num(element(n3_38836, 0.0))); }); (t72236 + ({ Value t72235 = element(m3_38842, 1.0); (num(t72235) * num(element(n3_38836, 1.0))); })); }) < 0.3))) {
return n3_38836;
}
Value x_38843 = ({ Value t72237 = element(n3_38836, 0.0); add(t72237, element(m3_38842, 0.0)); }); Value z_38844 = ({ Value t72238 = element(n3_38836, 1.0); add(t72238, element(m3_38842, 1.0)); }); double q3_38845 = (2.0 / ({ double t72239 = (num(x_38843) * num(x_38843)); (t72239 + (num(z_38844) * num(z_38844))); }));
return listed({Value((num(x_38843) * q3_38845)), Value((num(z_38844) * q3_38845))});
}
// solid3 137099
bool f4568(Value q2_39437) { 
return ((((!truthy(get(q2_39437, NM(1067), SITE(44977))) && !truthy(get(q2_39437, NM(1391), SITE(44978)))) && less(get(q2_39437, NM(4), SITE(44979)), Value(1.7), 3)) && less(get(q2_39437, NM(204), SITE(44980)), Value(0.42), 1)) && (less(get(q2_39437, NM(140), SITE(44981)), Value(1.5), 3) || ((less(get(q2_39437, NM(140), SITE(44982)), Value(0.6), 1) && less(get(q2_39437, NM(4), SITE(44983)), Value(5.0), 1)) && ({ Value t73311 = get(q2_39437, NM(13), SITE(44984)); less(t73311, Value((1.03 * num(get(q2_39437, NM(433), SITE(44985))))), 1); }))));
}
// go4 137460
Value f4598(Value s2_39578) { 
if (truthy(get(s2_39578, NM(1877), SITE(45511)))) {
return get(s2_39578, NM(1877), SITE(45512));
}
Value u_39579 = get(s2_39578, NM(176), SITE(45513)); Value d_39580 = (truthy(u_39579) ? (equal(get(u_39579, NM(1869), SITE(45515)), TX(2612)) ? f4598(u_39579) : get(u_39579, NM(129), SITE(45514))) : Value(0.0));
(void)({ const Value t73706 = ({ const Value t73705 = d_39580; truthy(t73705) ? t73705 : Value(1e-9); }); set(s2_39578, NM(1877), t73706, SITE(45516)); t73706; });
(void)({ const Value t73707 = s2_39578; const Value t73709 = get(t73707, NM(129), SITE(45517)); const Value t73710 = add(t73709, d_39580); set(t73707, NM(129), t73710, SITE(45518)); t73710; });
return get(s2_39578, NM(1877), SITE(45519));
}
// Y 138041
double f4712(double v_40176, Value card5_40099, double q2_40111, double k_40105) { 
return (num(get(card5_40099, NM(369), SITE(46233))) - ((v_40176 * q2_40111) / k_40105));
}
// at19 138244
Value f4731(Value x_40302, Value b_40303, Value X_40260, Value ex_40266, Value eb_40267, Value Z7_40261) { 
return listed({({ Value t74788 = add(X_40260, Value((num(element(ex_40266, 0.0)) * num(x_40302)))); add(t74788, Value((num(element(eb_40267, 0.0)) * num(b_40303)))); }), ({ Value t74789 = add(Z7_40261, Value((num(element(ex_40266, 1.0)) * num(x_40302)))); add(t74789, Value((num(element(eb_40267, 1.0)) * num(b_40303)))); })});
}
// g 139373
Value f4809(Value pts3_40790, Value col_40791, Value tone3_40784, Value c2_40779, Value x_40780, double e_40788, Value y_40781, Value m3_40782) { 
(void)({ const Value t75746 = ({ const Value t75745[] = {col_40791}; call(tone3_40784, undefined, t75745, uint32_t(1)); }); set(c2_40779, NM(27), t75746, SITE(47159)); t75746; });
(void)({ const Value t75747 = c2_40779; invoke(t75747, NM(119), SITE(47160), nullptr, uint32_t(0)); });
(void)({ const Value t75748 = pts3_40790; ({ const Value t75749[] = {Value(function(w4810, "", 2, {c2_40779, x_40780, Value(e_40788), y_40781, m3_40782}, 2))}; invoke(t75748, NM(21), SITE(47161), t75749, uint32_t(1)); }); });
(void)({ const Value t75750 = c2_40779; invoke(t75750, NM(277), SITE(47162), nullptr, uint32_t(0)); });
(void)({ const Value t75751 = c2_40779; invoke(t75751, NM(204), SITE(47163), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 139881
Value f4869(Value q2_41179, Value K2_41173, Value L5_41174) { Globals& G = *now_; 
return ({ const Value t76422 = K2_41173; ({ const Value t76423[] = {({ const Value t76424 = K2_41173; ({ const Value t76425[] = {({ const Value t76426 = L5_41174; ({ const Value t76427[] = {({ const Value t76428[] = {q2_41179}; call(G.hex5_2553, undefined, t76428, uint32_t(1)); })}; invoke(t76426, NM(193), SITE(47473), t76427, uint32_t(1)); }); }), get(L5_41174, NM(104), SITE(47474)), Value((0.3 * num(get(L5_41174, NM(65), SITE(47475)))))}; invoke(t76424, NM(556), SITE(47476), t76425, uint32_t(3)); }); })}; invoke(t76422, NM(555), SITE(47477), t76423, uint32_t(1)); }); });
}
Value w4869(const Call& c) { (void)c; const Value K2_41173 = c.fn->held_()[0]; const Value L5_41174 = c.fn->held_()[1]; return Value(f4869(c[0], K2_41173, L5_41174)); }
// function 139998
Value w4884(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_41254 = c.fn->held_()[0];  Value v_41279 = c[0]; 
return ({ const Value t76695[] = {add(v_41279, Value((0.25 * num(({ const Value t76696 = get(get(get(A3_41254, NM(1195), SITE(47677)), NM(207), SITE(47678)), NM(65), SITE(47679)); truthy(t76696) ? t76696 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76695, uint32_t(3)); });
}
// Q6 140040
Value f4888(Value x_41302, Value y_41303, Value c2_41290, Value X_41292, double r4_41288) { 
return listed({({ Value t76737 = element(c2_41290, 0.0); add(t76737, Value(((num(element(X_41292, 0.0)) * num(x_41302)) * r4_41288))); }), ({ Value t76738 = element(c2_41290, 1.0); add(t76738, Value(((num(y_41303) * r4_41288) * 0.92))); }), ({ Value t76739 = element(c2_41290, 2.0); add(t76739, Value(((num(element(X_41292, 2.0)) * num(x_41302)) * r4_41288))); })});
}
// function 140538
Value w4955(const Call& c) { (void)c;     const Value t77357 = listOf(c[0]); Value s3_41766 = element(t77357, 0.0); Value z_41767 = element(t77357, 1.0); Value size2_41768 = element(t77357, 2.0); Value paint4_41769 = element(t77357, 3.0); Value H7_41770 = element(t77357, 4.0); 
return made(SHAPE(735), {s3_41766, z_41767, size2_41768, paint4_41769, H7_41770});
}
// function 143954
Value w5037(const Call& c) { (void)c;   const Value y_42257 = c.fn->held_()[0]; const Value trim__42100 = c.fn->held_()[1]; const Value two11_42085 = c.fn->held_()[2]; const Value body__42099 = c.fn->held_()[3];  Value v_42261 = c[0]; Value e_42262 = c[1]; 
return Value((num(element(f5017(add(y_42257, Value(2.0)), trim__42100, two11_42085, body__42099), e_42262)) - num(v_42261)));
}
// function 144022
Value w5049(const Call& c) { (void)c;   const Value p2_42324 = c.fn->held_()[0];  Value w_42327 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78035 = element(w_42327, 0.0); (num(t78035) - num(get(p2_42324, NM(158), SITE(48522)))); }) * 100.0)), Value((num(element(w_42327, 1.0)) * 100.0))});
}
// function 144588
Value w5163(const Call& c) { (void)c;   const Value base11_42675 = c.fn->held_()[0];  Value __42890 = c[0]; Value i_42891 = c[1]; 
return add(base11_42675, i_42891);
}
// spot7 144901
Value f5225(Value k_43356, Value h5_43357, Value names6_43344, Value c2_42437, double S44_42424, double TT_42426) { 
Value i_43358 = ({ const Value t79711 = names6_43344; ({ const Value t79712[] = {Value(function(w5226, "", 1, {h5_43357}, 2))}; invoke(t79711, NM(711), SITE(49428), t79712, uint32_t(1)); }); });
if (less(i_43358, Value(0.0), 0)) {
{
(void)(i_43358 = lengthOf(names6_43344, SITE(49429)));
(void)({ const Value t79713 = names6_43344; ({ const Value t79714[] = {listed({h5_43357})}; invoke(t79713, NM(2), SITE(49430), t79714, uint32_t(1)); }); });
(void)({ const Value t79715 = h5_43357; set(c2_42437, NM(27), t79715, SITE(49431)); t79715; });
(void)({ const Value t79716 = c2_42437; ({ const Value t79717[] = {Value((78.0 + (num(i_43358) * 12.0))), Value((S44_42424 - 12.0)), Value(12.0), Value(12.0)}; invoke(t79716, NM(46), SITE(49432), t79717, uint32_t(4)); }); });
}
}
return listed({Value(((84.0 + (num(i_43358) * 12.0)) / S44_42424)), Value(((S44_42424 - 6.0) / TT_42426))});
}
// top3 144949
double f5248(Value m4_43435, Value len3_42430, Value Ol_42438) { 
return (num(f5091(Value((num(len3_42430) - num(m4_43435))), Ol_42438, len3_42430)) / 100.0);
}
// sheet7 154310
Value w5361(const Call& c) { Globals& G = *now_; (void)c;     Value x_44359 = c[0]; Value w_44360 = c[1]; const Value t81648 = c[2]; needObject(t81648); Value k_44361 = get(t81648, NM(152), SITE(50752)); Value cx_44362 = get(t81648, NM(331), SITE(50753)); Value cy_44363 = get(t81648, NM(330), SITE(50754)); Value mid6_44364 = get(t81648, NM(58), SITE(50755)); Value light5_44365 = get(t81648, NM(189), SITE(50756)); 
Value f3_44366 = get(get(w_44360, NM(124), SITE(50757)), NM(1990), SITE(50758));
if (less(f3_44366, Value(0.08), 0)) {
return undefined;
}
Value s2_44367 = get(w_44360, NM(492), SITE(50759)); double up6_44368 = (num(f3_44366) * 24.0); double y02_44369 = (-19.0); double N8_44370 = 7.0; double half6_44371 = 62.0; Value top3_44372 = Value(array()); Value c2_44373 = get(w_44360, NM(193), SITE(50760)); Value P15_44374 = Value(function(w5362, "P15", 2, {cx_44362, k_44361, cy_44363}, 2));
{ double i_44381 = 0.0;
for (; (i_44381 <= N8_44370); (i_44381 = (i_44381 + 1.0))) {
{
double u_44382 = (((i_44381 / N8_44370) * 2.0) - 1.0);
(void)({ const Value t81650 = top3_44372; ({ const Value t81651[] = {listed({add(mid6_44364, Value(((u_44382 * half6_44371) * (1.0 - (0.1 * num(f3_44366)))))), Value(({ double t81654 = (y02_44369 + ((up6_44368 * (1.0 - ((0.55 * u_44382) * u_44382))) * (0.82 + (0.3 * num(({ const Value t81652[] = {Value(({ double t81653 = i_44381; (t81653 + (num(element(s2_44367, 5.0)) * 50.0)); }))}; call(G.rand_5092, undefined, t81652, uint32_t(1)); })))))); (t81654 + (((num(element(s2_44367, 0.0)) * u_44382) * 5.0) * num(f3_44366))); }))})}; invoke(t81650, NM(2), SITE(50761), t81651, uint32_t(1)); }); });
}
} }
Value fold2_44376 = ({ const Value t81655 = top3_44372; ({ const Value t81656[] = {Value(function(w5365, "", 2, {mid6_44364, s2_44367, Value(y02_44369)}, 2))}; invoke(t81655, NM(16), SITE(50762), t81656, uint32_t(1)); }); });
(void)({ const Value t81657 = TX(225); set(x_44359, NM(303), t81657, SITE(50763)); t81657; });
{ double i_44386 = 0.0;
for (; (i_44386 < N8_44370); (i_44386 = (i_44386 + 1.0))) {
{
Value n3_44388 = ({ const Value t81659[] = {Value(({ double t81660 = (i_44386 * 7.0); (t81660 + (num(element(s2_44367, 5.0)) * 20.0)); }))}; call(G.rand_5092, undefined, t81659, uint32_t(1)); });
(void)({ Value t81661 = listed({element(top3_44372, i_44386), element(top3_44372, (i_44386 + 1.0)), element(fold2_44376, (i_44386 + 1.0)), element(fold2_44376, i_44386)}); f5366(t81661, (0.62 + (0.34 * num(n3_44388))), x_44359, P15_44374, light5_44365, c2_44373); });
(void)({ Value t81663 = listed({element(fold2_44376, i_44386), element(fold2_44376, (i_44386 + 1.0)), listed({element(element(top3_44372, (i_44386 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_44372, i_44386), 0.0), Value((-40.0))})}); f5366(t81663, (0.34 + (0.22 * num(({ const Value t81662[] = {Value(((i_44386 * 11.0) + 3.0))}; call(G.rand_5092, undefined, t81662, uint32_t(1)); })))), x_44359, P15_44374, light5_44365, c2_44373); });
}
} }
(void)({ const Value t81664 = TX(2786); set(x_44359, NM(289), t81664, SITE(50764)); t81664; });
(void)({ const double t81665 = Jmax(1.0, (0.28 * num(k_44361))); set(x_44359, NM(290), Value(t81665), SITE(50765)); t81665; });
(void)({ const Value t81666 = x_44359; invoke(t81666, NM(119), SITE(50766), nullptr, uint32_t(0)); });
(void)({ const Value t81667 = top3_44372; ({ const Value t81668[] = {Value(function(w5368, "", 2, {x_44359, P15_44374}, 2))}; invoke(t81667, NM(21), SITE(50767), t81668, uint32_t(1)); }); });
(void)({ const Value t81669 = x_44359; invoke(t81669, NM(291), SITE(50768), nullptr, uint32_t(0)); });
(void)({ const double t81670 = Jmax(0.8, (0.18 * num(k_44361))); set(x_44359, NM(290), Value(t81670), SITE(50769)); t81670; });
(void)({ const Value t81671 = x_44359; invoke(t81671, NM(119), SITE(50770), nullptr, uint32_t(0)); });
(void)({ const Value t81672 = fold2_44376; ({ const Value t81673[] = {Value(function(w5369, "", 2, {x_44359, P15_44374}, 2))}; invoke(t81672, NM(21), SITE(50771), t81673, uint32_t(1)); }); });
{ double i_44397 = 1.0;
for (; (i_44397 < N8_44370); (i_44397 = (i_44397 + 1.0))) {
if (truthy(Jmod(i_44397, 2.0))) {
{
(void)({ const Value t81675 = x_44359; ({ Arr* t81676 = array(1); spread(t81676, ({ Arr* t81677 = array(1); spread(t81677, element(top3_44372, i_44397)); const Value t81677r = call(P15_44374, undefined, t81677->a, uint32_t(t81677->n)); keep(t81677); t81677r; })); const Value t81676r = invoke(t81675, NM(326), SITE(50772), t81676->a, uint32_t(t81676->n)); keep(t81676); t81676r; }); });
(void)({ const Value t81678 = x_44359; ({ Arr* t81679 = array(1); spread(t81679, ({ Arr* t81680 = array(1); spread(t81680, element(fold2_44376, i_44397)); const Value t81680r = call(P15_44374, undefined, t81680->a, uint32_t(t81680->n)); keep(t81680); t81680r; })); const Value t81679r = invoke(t81678, NM(276), SITE(50773), t81679->a, uint32_t(t81679->n)); keep(t81679); t81679r; }); });
}
}
} }
(void)({ const Value t81681 = x_44359; invoke(t81681, NM(291), SITE(50774), nullptr, uint32_t(0)); });
(void)({ const Value t81683 = ({ const Value t81682[] = {f5363(1.25, light5_44365, c2_44373), Value(0.8)}; call(G.css8_5097, undefined, t81682, uint32_t(2)); }); set(x_44359, NM(289), t81683, SITE(50775)); t81683; });
(void)({ const double t81684 = Jmax(0.7, (0.16 * num(k_44361))); set(x_44359, NM(290), Value(t81684), SITE(50776)); t81684; });
(void)({ const Value t81685 = x_44359; invoke(t81685, NM(119), SITE(50777), nullptr, uint32_t(0)); });
(void)({ const Value t81686 = top3_44372; ({ const Value t81687[] = {Value(function(w5370, "", 2, {x_44359, P15_44374}, 2))}; invoke(t81686, NM(21), SITE(50778), t81687, uint32_t(1)); }); });
(void)({ const Value t81688 = x_44359; invoke(t81688, NM(291), SITE(50779), nullptr, uint32_t(0)); });
return undefined;
}
// carry 169776
Value f5528(Value o_45383, Value dt_45384) { Globals& G = *now_; 
Value g_45385 = get(o_45383, NM(127), SITE(52189));
(void)({ const Value t83541 = o_45383; const Value t83543 = get(t83541, NM(2084), SITE(52190)); const Value t83544 = add(t83543, Value(({ Value t83545 = get(o_45383, NM(296), SITE(52191)); (num(t83545) - num(get(o_45383, NM(2082), SITE(52192)))); }))); set(t83541, NM(2084), t83544, SITE(52193)); t83544; });
(void)({ const Value t83546 = o_45383; const Value t83548 = get(t83546, NM(2085), SITE(52194)); const Value t83549 = add(t83548, Value(({ Value t83550 = get(o_45383, NM(850), SITE(52195)); (num(t83550) - num(get(o_45383, NM(2083), SITE(52196)))); }))); set(t83546, NM(2085), t83549, SITE(52197)); t83549; });
(void)({ const Value t83551[] = {g_45385, dt_45384}; call(G.on3_5623, undefined, t83551, uint32_t(2)); });
double e_45386 = std::exp(({ double t83552 = (-num(dt_45384)); (t83552 / G.KEEP8_5619); }));
(void)({ const Value t83553 = o_45383; const Value t83555 = get(t83553, NM(2084), SITE(52198)); const double t83556 = (num(t83555) * e_45386); set(t83553, NM(2084), Value(t83556), SITE(52199)); t83556; });
(void)({ const Value t83557 = o_45383; const Value t83559 = get(t83557, NM(2085), SITE(52200)); const double t83560 = (num(t83559) * e_45386); set(t83557, NM(2085), Value(t83560), SITE(52201)); t83560; });
(void)({ const Value t83562 = ({ Value t83561 = get(g_45385, NM(296), SITE(52202)); add(t83561, get(o_45383, NM(2084), SITE(52203))); }); set(o_45383, NM(296), t83562, SITE(52204)); t83562; });
if ((less(get(g_45385, NM(296), SITE(52205)), Value(0.0), 3) && less(get(o_45383, NM(296), SITE(52206)), Value(0.0), 0))) {
(void)({ const double t83563 = 0.0; set(o_45383, NM(296), Value(t83563), SITE(52207)); t83563; });
}
(void)({ const Value t83565 = ({ Value t83564 = get(g_45385, NM(850), SITE(52208)); add(t83564, get(o_45383, NM(2085), SITE(52209))); }); set(o_45383, NM(850), t83565, SITE(52210)); t83565; });
Value s0_45387 = get(o_45383, NM(103), SITE(52211)); Value k_45388 = ({ const Value t83566[] = {dt_45384, Value(G.SOFT8_5618)}; call(G.near13_5621, undefined, t83566, uint32_t(2)); });
(void)({ const Value t83567 = o_45383; const Value t83569 = get(t83567, NM(103), SITE(52212)); const Value t83570 = add(t83569, Value((num(get(o_45383, NM(296), SITE(52213))) * num(dt_45384)))); set(t83567, NM(103), t83570, SITE(52214)); t83570; });
(void)({ const Value t83571 = o_45383; const Value t83573 = get(t83571, NM(8), SITE(52215)); const Value t83574 = add(t83573, Value((num(get(o_45383, NM(850), SITE(52216))) * num(dt_45384)))); set(t83571, NM(8), t83574, SITE(52217)); t83574; });
double ds_45389 = ({ Value t83575 = get(g_45385, NM(103), SITE(52218)); (num(t83575) - num(get(o_45383, NM(103), SITE(52219)))); });
if ((std::fabs(ds_45389) > G.FAR14_5620)) {
{
(void)({ const Value t83576 = get(g_45385, NM(103), SITE(52220)); set(o_45383, NM(103), t83576, SITE(52221)); t83576; });
(void)({ const Value t83577 = get(g_45385, NM(8), SITE(52222)); set(o_45383, NM(8), t83577, SITE(52223)); t83577; });
}
} else {
{
(void)({ const Value t83578 = o_45383; const Value t83580 = get(t83578, NM(103), SITE(52224)); const Value t83581 = add(t83580, Value((ds_45389 * num(k_45388)))); set(t83578, NM(103), t83581, SITE(52225)); t83581; });
if ((less(get(g_45385, NM(296), SITE(52226)), Value(1.0), 1) && less(get(o_45383, NM(103), SITE(52227)), s0_45387, 0))) {
(void)({ const Value t83582 = s0_45387; set(o_45383, NM(103), t83582, SITE(52228)); t83582; });
}
(void)({ const Value t83583 = o_45383; const Value t83585 = get(t83583, NM(8), SITE(52229)); const Value t83586 = add(t83585, Value((({ Value t83587 = get(g_45385, NM(8), SITE(52230)); (num(t83587) - num(get(o_45383, NM(8), SITE(52231)))); }) * num(k_45388)))); set(t83583, NM(8), t83586, SITE(52232)); t83586; });
}
}
(void)({ const Value t83588 = get(o_45383, NM(296), SITE(52233)); set(o_45383, NM(2082), t83588, SITE(52234)); t83588; });
(void)({ const Value t83589 = get(o_45383, NM(850), SITE(52235)); set(o_45383, NM(2083), t83589, SITE(52236)); t83589; });
return undefined;
}
// function 170531
Value w5539(const Call& c) { (void)c;   Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_45518 = c.fn->held_()[1]; const Value c2_45516 = c.fn->held_()[2];  Value x_45521 = c[0]; 
return ({ const bool t83695 = equal(get(element(FAULTS2_45431->v, get(x_45521, NM(116), SITE(52364))), NM(1945), SITE(52365)), TX(178)); !t83695 ? Value(t83695) : ({ const Value t83694 = ({ const Value t83690 = get(o_45518, NM(2131), SITE(52366)); ({ const Value t83691[] = {Value(function(w5540, "", 1, {x_45521}, 2))}; invoke(t83690, NM(73), SITE(52367), t83691, uint32_t(1)); }); }); truthy(t83694) ? t83694 : Value(!truthy(({ const Value t83692 = get(get(c2_45516, NM(717), SITE(52368)), NM(1683), SITE(52369)); ({ const Value t83693[] = {get(x_45521, NM(116), SITE(52370))}; invoke(t83692, NM(443), SITE(52371), t83693, uint32_t(1)); }); }))); }); });
}
// function 170915
Value w5572(const Call& c) { (void)c;     Value f3_45623 = c[0]; 
return get(f3_45623, NM(743), SITE(52742));
}
// seen4 170884
Value f5647(Value s2_45814, Value c2_45815, Box* cond2_45450) { 
if ((!truthy(get(c2_45815, NM(687), SITE(53258))) || less(get(c2_45815, NM(2000), SITE(53259)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_45815, NM(687));
return glue({TX(3220), ({ const Value t84562[] = {get(c2_45815, NM(2000), SITE(53260))}; call(cond2_45450->v, undefined, t84562, uint32_t(1)); }), TX(2883)});
}
Value w5647(const Call& c) { (void)c; Box* cond2_45450 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5647(c[0], c[1], cond2_45450)); }
// function 171912
Value w5685(const Call& c) { (void)c;     Value a2_45948 = c[0]; Value b_45949 = c[1]; 
return Value(({ Value t84835 = element(a2_45948, 1.0); (num(t84835) - num(element(b_45949, 1.0))); }));
}
// function 172356
Value w5748(const Call& c) { (void)c;   const Value D11_45989 = c.fn->held_()[0]; const Value s2_46163 = c.fn->held_()[1];  Value v_46167 = c[0]; 
return ({ const Value t85324 = D11_45989; ({ const Value t85325[] = {s2_46163, v_46167}; invoke(t85324, NM(2257), SITE(54029), t85325, uint32_t(2)); }); });
}
// function 174499
Value w5883(const Call& c) { (void)c;   const Value q2_46615 = c.fn->held_()[0];  Value g_46643 = c[0]; 
return Value(!equal(g_46643, get(q2_46615, NM(127), SITE(55501))));
}
// function 175359
Value w5986(const Call& c) { (void)c;   const Value s2_46931 = c.fn->held_()[0];  Value g_46986 = c[0]; 
return ({ Obj* t88542 = object(2); copyInto(t88542, g_46986); t88542->put(NM(2167), ({ const Value t88543 = get(g_46986, NM(2167), SITE(57126)); ({ const Value t88544[] = {Value(function(w5987, "", 1, {s2_46931}, 2))}; invoke(t88543, NM(16), SITE(57127), t88544, uint32_t(1)); }); })); Value{t88542}; });
}
// function 176480
Value w6048(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47244 = c[0]; 
(void)({ const Value t89158 = p3_47244; ({ const Value t89159[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(4150)}; invoke(t89158, NM(61), SITE(57541), t89159, uint32_t(5)); }); });
(void)({ const Value t89160 = p3_47244; ({ const Value t89161[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(4151), Value(0.0)}; invoke(t89160, NM(61), SITE(57542), t89161, uint32_t(6)); }); });
(void)({ const Value t89162 = p3_47244; ({ const Value t89163[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(996), {G.INK9_5995, TX(4152)})}; invoke(t89162, NM(1137), SITE(57543), t89163, uint32_t(5)); }); });
(void)({ const Value t89164 = p3_47244; ({ const Value t89165[] = {TX(4153), Value(0.0), Value((-0.54)), Value(0.1), TX(4133)}; invoke(t89164, NM(174), SITE(57544), t89165, uint32_t(5)); }); });
(void)({ const Value t89166 = p3_47244; ({ const Value t89167[] = {TX(4154), Value(0.0), Value((-0.62)), Value(0.055), TX(4133), TX(11), Value(500.0)}; invoke(t89166, NM(174), SITE(57545), t89167, uint32_t(7)); }); });
(void)({ const Value t89168 = p3_47244; ({ const Value t89169[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(4112), Value(0.0)}; invoke(t89168, NM(124), SITE(57546), t89169, uint32_t(3)); }); });
return undefined;
}
// function 177405
Value w6120(const Call& c) { (void)c;   const Value c2_47484 = c.fn->held_()[0];  const Value t89677 = listOf(c[0]); Value t_47495 = element(t89677, 0.0); Value q2_47496 = element(t89677, 2.0); 
return listed({t_47495, ({ const Value t89678 = get(c2_47484, NM(1473), SITE(57896)); truthy(t89678) ? t89678 : get(c2_47484, NM(425), SITE(57897)); }), q2_47496});
}
// function 178270
Value w6201(const Call& c) { (void)c;   const Value t_47744 = c.fn->held_()[0];  Value p2_47760 = c[0]; 
return ({ const Value t90322 = p2_47760; ({ const Value t90323[] = {Value(0.62), Value(0.975), Value(function(w6202, "", 1, {t_47744}, 2))}; invoke(t90322, NM(664), SITE(58233), t90323, uint32_t(3)); }); });
}
// function 179863
Value w6330(const Call& c) { (void)c;   const Value t_48153 = c.fn->held_()[0];  Value p2_48168 = c[0]; 
(void)({ const Value t91680 = p2_48168; ({ const Value t91681[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t91680, NM(239), SITE(58950), t91681, uint32_t(3)); }); });
(void)({ const Value t91682 = p2_48168; ({ const Value t91683[] = {TX(4638), TX(4639)}; invoke(t91682, NM(550), SITE(58951), t91683, uint32_t(2)); }); });
{ double n3_48169 = 0.0;
for (; (n3_48169 < 12.0); (n3_48169 = (n3_48169 + 1.0))) {
{
double q2_48170 = (M_PI * (0.12 + (n3_48169 * 0.066)));
(void)({ const Value t91685 = p2_48168; ({ const Value t91686[] = {listed({listed({Value((std::cos(q2_48170) * 0.08)), Value((0.02 + (std::sin(q2_48170) * 0.08)))}), listed({Value((std::cos(q2_48170) * 0.115)), Value((0.02 + (std::sin(q2_48170) * 0.115)))})}), TX(4640), Value(0.006)}; invoke(t91685, NM(117), SITE(58952), t91686, uint32_t(3)); }); });
}
} }
(void)({ const Value t91687 = p2_48168; ({ const Value t91688[] = {Value(0.12), Value(0.022), Value(0.009), TX(4641), Value(0.0)}; invoke(t91687, NM(171), SITE(58953), t91688, uint32_t(5)); }); });
(void)({ const Value t91689 = p2_48168; ({ const Value t91690[] = {Value(0.085), Value(0.045), Value(0.005), TX(4641), Value(0.0)}; invoke(t91689, NM(171), SITE(58954), t91690, uint32_t(5)); }); });
for (Walk t91691(listed({Value((-0.05)), Value(0.04)})); t91691.next();) { Value d_48171 = t91691.now();
(void)({ const Value t91692 = p2_48168; ({ const Value t91693[] = {listed({listed({d_48171, Value(0.012)}), listed({add(d_48171, Value((0.015 * std::sin(({ double t91694 = (num(t_48153) * 9.0); (t91694 + (num(d_48171) * 50.0)); }))))), Value(0.0)})}), TX(4642), Value(0.01)}; invoke(t91692, NM(117), SITE(58955), t91693, uint32_t(3)); }); });
}
return undefined;
}
// function 180614
Value w6351(const Call& c) { (void)c;   const Value X_48249 = c.fn->held_()[0];  Value p_48257 = c[0]; 
return ({ const Value t91914 = p_48257; ({ const Value t91915[] = {X_48249, Value(0.122), Value(function(w6352, "", 1, {}, 2))}; invoke(t91914, NM(664), SITE(59051), t91915, uint32_t(3)); }); });
}
// function 181040
Value w6484(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48629 = c[0]; 
(void)({ const Value t92621 = p2_48629; ({ const Value t92622[] = {Value(0.0), Value(0.0), Value(0.1), TX(1864)}; invoke(t92621, NM(171), SITE(59535), t92622, uint32_t(4)); }); });
(void)({ const Value t92623 = p2_48629; ({ const Value t92624[] = {Value(0.0), Value(0.0), Value(0.03), TX(1913), Value(0.0)}; invoke(t92623, NM(171), SITE(59536), t92624, uint32_t(5)); }); });
{ double n3_48630 = 0.0;
for (; (n3_48630 < 5.0); (n3_48630 = (n3_48630 + 1.0))) {
(void)({ const Value t92626 = p2_48629; ({ const Value t92627[] = {listed({listed({Value((std::cos((({ double t92628 = n3_48630; (t92628 * num(G.TAU76_6189)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t92629 = n3_48630; (t92629 * num(G.TAU76_6189)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t92630 = n3_48630; (t92630 * num(G.TAU76_6189)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t92631 = n3_48630; (t92631 * num(G.TAU76_6189)); }) / 5.0)) * 0.085))})}), TX(1840), Value(0.012)}; invoke(t92626, NM(117), SITE(59537), t92627, uint32_t(3)); }); });
} }
return undefined;
}
// function 181558
Value w6587(const Call& c) { (void)c;   const Value X_49047 = c.fn->held_()[0]; const double F6_49045 = num(c.fn->held_()[1]); const Value y_49055 = c.fn->held_()[2]; const bool engine3_49046 = truthy(c.fn->held_()[3]); const Value G22_49042 = c.fn->held_()[4]; const double down5_49054 = num(c.fn->held_()[5]); const Value show4_49056 = c.fn->held_()[6]; const Value mx_49050 = c.fn->held_()[7]; const double dir_49051 = num(c.fn->held_()[8]); const bool fresh5_49057 = truthy(c.fn->held_()[9]);  Value p_49060 = c[0]; 
(void)({ const Value t93413 = p_49060; ({ const Value t93414[] = {X_49047, Value(F6_49045), Value(function(w6588, "", 1, {y_49055, Value(F6_49045)}, 2))}; invoke(t93413, NM(664), SITE(60015), t93414, uint32_t(3)); }); });
(void)({ const Value t93415 = p_49060; ({ const Value t93416[] = {X_49047, y_49055, Value(function(w6589, "", 1, {Value(engine3_49046), G22_49042, Value(down5_49054)}, 2))}; invoke(t93415, NM(664), SITE(60016), t93416, uint32_t(3)); }); });
if (truthy(show4_49056)) {
(void)({ const Value t93417 = p_49060; ({ const Value t93418[] = {add(mx_49050, Value((dir_49051 * 0.36))), Value((F6_49045 + 1.46)), Value(function(w6591, "", 1, {Value(fresh5_49057)}, 2)), Value(0.0), Value(1.15)}; invoke(t93417, NM(664), SITE(60017), t93418, uint32_t(5)); }); });
}
return undefined;
}
// function 184408
Value w6734(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49653 = c.fn->held_()[0]; const Value d_49652 = c.fn->held_()[1]; const Value t_49661 = c.fn->held_()[2]; const double A3_49657 = num(c.fn->held_()[3]);  Value p_49664 = c[0]; 
return ({ const Value t94448[] = {p_49664, get(P15_49653, NM(186), SITE(60739)), Value(1.3), d_49652, ({ const Value t94449[] = {t_49661, Value((A3_49657 + 0.5)), Value((A3_49657 + 2.6))}; call(G.S42_6361, undefined, t94449, uint32_t(3)); })}; call(G.page2_6370, undefined, t94448, uint32_t(5)); });
}
// card4 193897
Value f6832(bool on14_50040, Value asked6_50041) { Globals& G = *now_; if (missing(asked6_50041)) asked6_50041 = Value(false); 
if (truthy(({ const bool t95519 = on14_50040; !t95519 ? Value(t95519) : get(({ const Value t95518[] = {TX(5064)}; call(G.__6732, undefined, t95518, uint32_t(1)); }), NM(1158), SITE(61735)); }))) {
(void)(G.cardAt_6805 = (truthy(asked6_50041) ? Value((-9000000000.0)) : ({ const Value t95520 = global(NM(218), SITE(61736)); invoke(t95520, NM(219), SITE(61737), nullptr, uint32_t(0)); })));
}
Value H7_50042 = call(G.overHeat_6804, undefined, nullptr, uint32_t(0)); Value r4_50043 = ({ const Value t95521 = H7_50042; truthy(t95521) ? t95521 : get(G.S43_6759, NM(617), SITE(61738)); }); Value el2_50044 = ({ const Value t95522[] = {TX(5064)}; call(G.__6732, undefined, t95522, uint32_t(1)); }); Value b_50045 = ({ const Value t95523[] = {TX(5065)}; call(G.__6732, undefined, t95523, uint32_t(1)); }); bool can5_50046 = (!!truthy(({ Value t95525; t95525 = ({ const Value t95526 = r4_50043; if (t95526.none()) goto L95524; get(t95526, NM(610), SITE(61739)); }); L95524: t95525; })) && (!!truthy(H7_50042) || !equal(get(G.S43_6759, NM(603), SITE(61740)), TX(3061))));
if (truthy(({ const Value t95527 = r4_50043; !truthy(t95527) ? t95527 : Value(can5_50046); }))) {
(void)({ const bool t95528 = on14_50040; set(r4_50043, NM(1820), Value(t95528), SITE(61741)); t95528; });
}
(void)({ const bool t95529 = !on14_50040; set(el2_50044, NM(1158), Value(t95529), SITE(61742)); t95529; });
(void)({ const bool t95530 = (on14_50040 || !can5_50046); set(b_50045, NM(1158), Value(t95530), SITE(61743)); t95530; });
(void)({ const Value t95535 = (truthy(get(G.pad2_7148, NM(220), SITE(61747))) ? glue({({ const Value t95534 = ({ const Value t95531 = G.pad2_7148; ({ const Value t95532[] = {element(({ const Value t95533[] = {get(get(G.pad2_7148, NM(16), SITE(61744)), NM(956), SITE(61745))}; call(G.codes_5582, undefined, t95533, uint32_t(1)); }), 0.0)}; invoke(t95531, NM(91), SITE(61746), t95532, uint32_t(1)); }); }); truthy(t95534) ? t95534 : TX(5066); }), TX(5067)}) : TX(5068)); set(b_50045, NM(109), t95535, SITE(61748)); t95535; });
return undefined;
}
// function 194089
Value w6845(const Call& c) { (void)c;   Box* id_50089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_50088 = c.fn->held_()[1]; const Value set8_50091 = c.fn->held_()[2]; const Value el2_50087 = c.fn->held_()[3];  Value e_50104 = c[0]; 
if (({ Value t95712 = get(e_50104, NM(2563), SITE(61929)); equal(t95712, id_50089->v); })) {
{
(void)(id_50089->v = null);
if (equal(key7_50088, TX(5113))) {
(void)f6846(Value(false));
}
(void)f6841(Value(0.0), key7_50088, el2_50087);
}
}
return undefined;
}
// peaks 464
Value w6978(const Call& c) { (void)c;     Value d_50467 = c[0]; 
return ({ const Value t97959 = listed({Value(0.0), Value(1.0)}); ({ const Value t97960[] = {Value(function(w6979, "", 1, {d_50467}, 2))}; invoke(t97959, NM(16), SITE(64406), t97960, uint32_t(1)); }); });
}
// function 951
Value w7062(const Call& c) { (void)c;     Value g_50768 = c[0]; 
return element(g_50768, 1.0);
}
// wide4 1114
Value f7094(Value v_50905, Value dec_50901, double dot4_50898, double minus_50899, double n3_50897) { Globals& G = *now_; 
Value s2_50906 = ({ const Value t98886[] = {v_50905, dec_50901}; call(G.fix_32, undefined, t98886, uint32_t(2)); });
return ({ const Value t98888 = ({ Arr* t98887 = array(1); spread(t98887, s2_50906); Value{t98887}; }); ({ const Value t98889[] = {Value(function(w7095, "", 2, {Value(dot4_50898), Value(minus_50899), Value(n3_50897)}, 2)), Value(0.0)}; invoke(t98888, NM(132), SITE(65262), t98889, uint32_t(2)); }); });
}
// max 2168
Value w7202(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 2735
Value w7249(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value p_51877 = c.fn->held_()[1]; const Value W9_51880 = c.fn->held_()[2];  const Value t101275 = listOf(c[0]); Value x_51886 = element(t101275, 0.0); Value y_51887 = element(t101275, 1.0); Value i_51888 = c[1]; 
double r4_51889 = (less(i_51888, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_51890 = 0.0;
for (; (k_51890 <= 4.0); (k_51890 = (k_51890 + 1.0))) {
{
Value a2_51891 = ({ const Value t101277[] = {Value(((-60.0) + (k_51890 * 30.0)))}; call(clk2_51168, undefined, t101277, uint32_t(1)); }); double c2_51892 = std::cos(num(a2_51891)); double s2_51893 = std::sin(num(a2_51891));
(void)({ const Value t101278 = p_51877; ({ const Value t101279[] = {((equal(i_51888, Value(3.0)) ? (k_51890 == 0.0) : (!equal(i_51888, Value(1.0)) && (k_51890 == 4.0))) ? TX(5925) : W9_51880), Value((truthy(Jmod(k_51890, 2.0)) ? 0.9 : 1.6)), add(x_51886, Value((c2_51892 * r4_51889))), add(add(y_51887, Value(6.0)), Value((s2_51893 * r4_51889))), add(x_51886, Value((c2_51892 * (r4_51889 - 4.4)))), add(add(y_51887, Value(6.0)), Value((s2_51893 * (r4_51889 - 4.4))))}; invoke(t101278, NM(49), SITE(66818), t101279, uint32_t(6)); }); });
}
} }
(void)({ const Value t101280 = p_51877; ({ const Value t101281[] = {element(listed({TX(5483), TX(5485), TX(5490), TX(5487)}), i_51888), x_51886, add(y_51887, Value((less(i_51888, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(440), made(SHAPE(1309), {Value(4.6), Value(26.0)})}; invoke(t101280, NM(440), SITE(66819), t101281, uint32_t(6)); }); });
return undefined;
}
// tape2 2889
Value f7263(Value s2_52000, Value x_52001, Value y_52002, double w_52003, Value p_51993) { if (missing(w_52003)) w_52003 = 40.0; 
if (((6.0 * num(get(p_51993, NM(152), SITE(66974)))) <= 5.0)) {
{
Value k_52004 = element(made(SHAPE(1329), {TX(5972), TX(5973), TX(650)}), s2_52000);
if (truthy(k_52004)) {
(void)({ const Value t101558 = p_51993; ({ const Value t101559[] = {k_52004, (equal(s2_52000, TX(5971)) ? x_52001 : add(x_52001, Value(10.0))), (equal(s2_52000, TX(5971)) ? add(y_52002, Value(4.0)) : Value((num(y_52002) - 15.4))), Value((8.6 / num(get(p_51993, NM(152), SITE(66975))))), TX(5974)}; invoke(t101558, NM(653), SITE(66976), t101559, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t101560 = p_51993; ({ const Value t101561[] = {Value((num(x_52001) - (w_52003 / 2.0))), Value((num(y_52002) - 4.6)), Value(w_52003), Value(9.2), Value(1.0), TX(5681), TX(5720), Value(0.5)}; invoke(t101560, NM(476), SITE(66977), t101561, uint32_t(8)); }); });
(void)({ const Value t101562 = p_51993; ({ const Value t101563[] = {s2_52000, x_52001, y_52002, Value(6.0), TX(5974), made(SHAPE(1330), {TX(5975), Value(700.0), Value((w_52003 - 5.0)), Value(5.0)})}; invoke(t101562, NM(440), SITE(66978), t101563, uint32_t(6)); }); });
return undefined;
}
// back 3013
Value w7272(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_52061 = c[0]; Value S44_52062 = c[1]; Value D11_52063 = c[2]; 
Value W9_52064 = TX(5768); Value st6_52065 = made(SHAPE(1269), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t101706 = p_52061; ({ const Value t101707[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t101708 = p_52061; ({ const Value t101709[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(6005), TX(6006), TX(6007)}; invoke(t101708, NM(335), SITE(67068), t101709, uint32_t(7)); }); }), TX(6008), Value(1.4)}; invoke(t101706, NM(581), SITE(67069), t101707, uint32_t(5)); }); });
{ double i_52066 = 0.0;
for (; (i_52066 < 60.0); (i_52066 = (i_52066 + 1.0))) {
(void)({ const Value t101711 = p_52061; ({ const Value t101712[] = {TX(6009), Value(0.7), Value(((-180.0) + Jmod((i_52066 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_52066 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_52066 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_52066 * 37.0), 14.0)))}; invoke(t101711, NM(49), SITE(67070), t101712, uint32_t(6)); }); });
} }
(void)({ const Value t101713 = p_52061; ({ const Value t101714[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5540), TX(6010), Value(1.0)}; invoke(t101713, NM(581), SITE(67071), t101714, uint32_t(5)); }); });
for (Walk t101715(({ Arr* t101717 = array(3); t101717->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t101717->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t101717, ({ const Value t101718 = get(self, NM(1253), SITE(67072)); ({ const Value t101719[] = {Value(function(w7273, "", 1, {}, 2))}; invoke(t101718, NM(16), SITE(67073), t101719, uint32_t(1)); }); })); Value{t101717}; })); t101715.next();) { const Value t101716 = listOf(t101715.now()); Value x_52068 = element(t101716, 0.0); Value y_52069 = element(t101716, 1.0); Value r4_52070 = element(t101716, 2.0);
{
(void)({ const Value t101720 = p_52061; ({ const Value t101721[] = {x_52068, y_52069, r4_52070, Value(1.4), TX(6011)}; invoke(t101720, NM(48), SITE(67074), t101721, uint32_t(5)); }); });
(void)({ const Value t101722 = p_52061; ({ const Value t101723[] = {x_52068, y_52069, Value((num(r4_52070) - 1.0)), TX(5681)}; invoke(t101722, NM(349), SITE(67075), t101723, uint32_t(4)); }); });
}
}
(void)({ const Value t101724 = p_52061; ({ const Value t101725[] = {S44_52062, get(S44_52062, NM(24), SITE(67076)), get(S44_52062, NM(130), SITE(67077)), Value(52.4), Value(4.0), TX(5947)}; invoke(t101724, NM(1112), SITE(67078), t101725, uint32_t(6)); }); });
(void)({ const Value t101726 = p_52061; ({ const Value t101727[] = {S44_52062, Value(55.0), made(SHAPE(1324), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52064, W9_52064, TX(6012)}), Value(5.0), TX(5791)})}; invoke(t101726, NM(2732), SITE(67079), t101727, uint32_t(3)); }); });
(void)({ const Value t101728 = p_52061; ({ const Value t101729[] = {S44_52062, Value(40.0), Value(10.6), W9_52064, made(SHAPE(1296), {st6_52065, TX(5791)})}; invoke(t101728, NM(2733), SITE(67080), t101729, uint32_t(5)); }); });
(void)({ const Value t101730 = p_52061; ({ const Value t101731[] = {add(add(TX(5530), get(S44_52062, NM(2734), SITE(67081))), TX(5949)), Value(58.0), Value(22.0), Value(6.0), TX(5946), made(SHAPE(1299), {Value(44.0)})}; invoke(t101730, NM(440), SITE(67082), t101731, uint32_t(6)); }); });
(void)({ const Value t101732[] = {p_52061, Value((-58.0)), Value(4.0), Value(55.0), f7148(D11_52063, TOP17_51190, bodyOf3_51180), made(SHAPE(1323), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st6_52065, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_51198, undefined, t101732, uint32_t(6)); });
(void)({ const Value t101733 = p_52061; ({ const Value t101734[] = {get(U2_51179, NM(126), SITE(67083)), Value((-58.0)), Value(22.0), Value(6.4), TX(5946)}; invoke(t101733, NM(440), SITE(67084), t101734, uint32_t(5)); }); });
for (Walk t101735(({ const Value t101738 = get(self, NM(1253), SITE(67085)); invoke(t101738, NM(71), SITE(67086), nullptr, uint32_t(0)); })); t101735.next();) { const Value t101736 = listOf(t101735.now()); Value i_52071 = element(t101736, 0.0); const Value t101737 = listOf(element(t101736, 1.0)); Value X_52072 = element(t101737, 0.0); Value y_52073 = element(t101737, 1.0); Value n3_52074 = element(t101737, 2.0); Value a2_52075 = element(t101737, 3.0); Value b_52076 = element(t101737, 4.0); Value r4_52077 = element(t101737, 5.0);
{
double f3_52078 = (num(r4_52077) / 26.0);
{ double k_52079 = 0.0;
for (; (k_52079 <= 8.0); (k_52079 = (k_52079 + 1.0))) {
{
Value w_52080 = ({ const Value t101740[] = {Value(((-120.0) + (30.0 * k_52079)))}; call(clk2_51168, undefined, t101740, uint32_t(1)); }); double c2_52081 = std::cos(num(w_52080)); double s2_52082 = std::sin(num(w_52080)); bool q2_52083 = (Jmod(k_52079, 4.0) == 0.0);
(void)({ const Value t101741 = p_52061; ({ const Value t101742[] = {((less(i_52071, Value(2.0), 0) ? (k_52079 == 8.0) : (equal(i_52071, Value(4.0)) && (k_52079 == 0.0))) ? TX(5950) : W9_52064), Value((q2_52083 ? 1.9 : 1.0)), add(X_52072, Value((c2_52081 * num(r4_52077)))), add(y_52073, Value((s2_52082 * num(r4_52077)))), add(X_52072, Value(((c2_52081 * (q2_52083 ? 20.0 : 22.6)) * f3_52078))), add(y_52073, Value(((s2_52082 * (q2_52083 ? 20.0 : 22.6)) * f3_52078)))}; invoke(t101741, NM(49), SITE(67087), t101742, uint32_t(6)); }); });
}
} }
if (truthy(n3_52074)) {
{
(void)({ const Value t101743 = p_52061; ({ const Value t101744[] = {a2_52075, Value((num(X_52072) - (14.0 * f3_52078))), add(y_52073, Value((14.0 * f3_52078))), Value(6.0), W9_52064, ({ Obj* t101745 = object(2); copyInto(t101745, st6_52065); t101745->put(NM(1960), Value((16.0 * f3_52078))); Value{t101745}; })}; invoke(t101743, NM(2731), SITE(67088), t101744, uint32_t(6)); }); });
(void)({ const Value t101746 = p_52061; ({ const Value t101747[] = {b_52076, add(X_52072, Value((14.0 * f3_52078))), add(y_52073, Value((14.0 * f3_52078))), Value(6.0), W9_52064, ({ Obj* t101748 = object(2); copyInto(t101748, st6_52065); t101748->put(NM(1960), Value((16.0 * f3_52078))); Value{t101748}; })}; invoke(t101746, NM(2731), SITE(67089), t101747, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t101749 = p_52061; ({ const Value t101750[] = {a2_52075, Value((num(X_52072) - 10.0)), add(y_52073, Value(8.0)), Value(6.4), W9_52064, made(SHAPE(185), {Value(5.0)})}; invoke(t101749, NM(440), SITE(67090), t101750, uint32_t(6)); }); });
(void)({ const Value t101751 = p_52061; ({ const Value t101752[] = {b_52076, add(X_52072, Value(10.0)), add(y_52073, Value(8.0)), Value(6.4), W9_52064, made(SHAPE(185), {Value(5.0)})}; invoke(t101751, NM(440), SITE(67091), t101752, uint32_t(6)); }); });
}
}
(void)({ const Value t101753 = p_52061; ({ const Value t101754[] = {({ const Value t101755 = n3_52074; truthy(t101755) ? t101755 : TX(5487); }), X_52072, add(y_52073, Value((21.5 * f3_52078))), Value(5.0), TX(5946), made(SHAPE(1314), {Value(22.0), Value(4.0)})}; invoke(t101753, NM(440), SITE(67092), t101754, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3113
Value w7281(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52127 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_52132 = c.fn->held_()[3]; const Value hub2_52133 = c.fn->held_()[4];  Value f3_52134 = c[0]; Value i_52135 = c[1]; 
const Value t101887 = listOf(element(get(self, NM(1253), SITE(67176)), i_52135)); Value X_52136 = element(t101887, 0.0); Value y_52137 = element(t101887, 1.0); Value r4_52138 = element(t101887, 5.0); double q2_52139 = (num(r4_52138) / 26.0);
(void)({ const Value t101888 = p_52127; ({ const Value t101889[] = {X_52136, y_52137, ({ const Value t101890[] = {Value(((-120.0) + (240.0 * num(({ const Value t101891[] = {f3_52134, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t101891, uint32_t(3)); })))))}; call(clk2_51168, undefined, t101890, uint32_t(1)); }), TX(5562), Value((21.0 * q2_52139)), Value(2.2), N8_52132, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t101888, NM(1512), SITE(67177), t101889, uint32_t(9)); }); });
(void)({ const Value t101892 = p_52127; ({ const Value t101893[] = {X_52136, y_52137, Value((5.0 * q2_52139)), hub2_52133}; invoke(t101892, NM(349), SITE(67178), t101893, uint32_t(4)); }); });
(void)({ const Value t101894 = p_52127; ({ const Value t101895[] = {X_52136, y_52137, Value((5.0 * q2_52139)), Value(0.7), TX(6014)}; invoke(t101894, NM(48), SITE(67179), t101895, uint32_t(5)); }); });
return undefined;
}
// cell 4372
Value w7350(const Call& c) { (void)c;     Value p_52554 = c[0]; Value x_52555 = c[1]; Value y_52556 = c[2]; Value h4_52557 = c[3]; Value c2_52558 = c[4]; Value w_52559 = c[5]; 
double q2_52560 = (num(h4_52557) / 2.0);
(void)({ const Value t102855 = c2_52558; set(get(p_52554, NM(7), SITE(67728)), NM(289), t102855, SITE(67729)); t102855; });
(void)({ const Value t102856 = w_52559; set(get(p_52554, NM(7), SITE(67730)), NM(290), t102856, SITE(67731)); t102856; });
(void)({ const Value t102857 = get(p_52554, NM(7), SITE(67732)); ({ const Value t102858[] = {Value((num(x_52555) - (q2_52560 * 0.9))), Value((num(y_52556) - (q2_52560 * 0.4))), Value((q2_52560 * 1.8)), Value((q2_52560 * 1.1))}; invoke(t102857, NM(637), SITE(67733), t102858, uint32_t(4)); }); });
for (Walk t102859(listed({Value((-1.0)), Value(1.0)})); t102859.next();) { Value m3_52561 = t102859.now();
{
(void)({ const Value t102860 = p_52554; ({ const Value t102861[] = {c2_52558, w_52559, add(x_52555, Value(((num(m3_52561) * q2_52560) * 0.5))), Value((num(y_52556) - (q2_52560 * 0.4))), add(x_52555, Value(((num(m3_52561) * q2_52560) * 0.5))), Value((num(y_52556) - (q2_52560 * 0.7)))}; invoke(t102860, NM(49), SITE(67734), t102861, uint32_t(6)); }); });
(void)({ const Value t102862 = p_52554; ({ const Value t102863[] = {c2_52558, w_52559, Value((num(add(x_52555, Value(((num(m3_52561) * q2_52560) * 0.5)))) - (q2_52560 * 0.2))), add(y_52556, Value((q2_52560 * 0.15))), add(add(x_52555, Value(((num(m3_52561) * q2_52560) * 0.5))), Value((q2_52560 * 0.2))), add(y_52556, Value((q2_52560 * 0.15)))}; invoke(t102862, NM(49), SITE(67735), t102863, uint32_t(6)); }); });
}
}
(void)({ const Value t102864 = p_52554; ({ const Value t102865[] = {c2_52558, w_52559, add(x_52555, Value((q2_52560 * 0.5))), Value((num(y_52556) - (q2_52560 * 0.05))), add(x_52555, Value((q2_52560 * 0.5))), add(y_52556, Value((q2_52560 * 0.35)))}; invoke(t102864, NM(49), SITE(67736), t102865, uint32_t(6)); }); });
return undefined;
}
// rect 4643
Value w7375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52766 = c[0]; Value t_52767 = c[1]; Value w_52768 = c[2]; Value h4_52769 = c[3]; Value c2_52770 = c[4]; 
(void)({ const Value t103191 = c2_52770; set(get(self, NM(7), SITE(67956)), NM(27), t103191, SITE(67957)); t103191; });
(void)({ const Value t103192 = get(self, NM(7), SITE(67958)); ({ const Value t103193[] = {l_52766, t_52767, w_52768, h4_52769}; invoke(t103192, NM(46), SITE(67959), t103193, uint32_t(4)); }); });
return undefined;
}
// toward 4918
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52973 = c[0]; Value n3_52974 = c[1]; Value f3_52975 = c[2]; 
Value a2_52976 = ({ const Value t103576[] = {c2_52973}; call(G.hue_149, undefined, t103576, uint32_t(1)); }); Value b_52977 = ({ const Value t103577[] = {n3_52974}; call(G.hue_149, undefined, t103577, uint32_t(1)); });
return ({ Value t103585 = ({ Value t103582 = add(TX(1788), ({ const Value t103578[] = {({ const Value t103579[] = {get(a2_52976, NM(61), SITE(68224)), get(b_52977, NM(61), SITE(68225)), f3_52975}; call(G.mix_138, undefined, t103579, uint32_t(3)); })}; call(G.two6_151, undefined, t103578, uint32_t(1)); })); add(t103582, ({ const Value t103580[] = {({ const Value t103581[] = {get(a2_52976, NM(127), SITE(68226)), get(b_52977, NM(127), SITE(68227)), f3_52975}; call(G.mix_138, undefined, t103581, uint32_t(3)); })}; call(G.two6_151, undefined, t103580, uint32_t(1)); })); }); add(t103585, ({ const Value t103583[] = {({ const Value t103584[] = {get(a2_52976, NM(129), SITE(68228)), get(b_52977, NM(129), SITE(68229)), f3_52975}; call(G.mix_138, undefined, t103584, uint32_t(3)); })}; call(G.two6_151, undefined, t103583, uint32_t(1)); })); });
}
// max 5807
Value w7493(const Call& c) { (void)c;     Value r4_53373 = c[0]; 
return Value((less(r4_53373, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// back 6221
Value w7525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53562 = c[0]; Value S44_53563 = c[1]; 
(void)({ const Value t105527 = p_53562; ({ const Value t105528[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5610), TX(5879), Value(1.4)}; invoke(t105527, NM(581), SITE(69458), t105528, uint32_t(5)); }); });
(void)({ const Value t105529 = p_53562; ({ const Value t105530[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6518), TX(4133)}; invoke(t105529, NM(581), SITE(69459), t105530, uint32_t(4)); }); });
(void)({ const Value t105531[] = {Value(34.0), Value(function(w7526, "", 2, {p_53562, S44_53563, self}, 2))}; call(G.rowOf_175, undefined, t105531, uint32_t(2)); });
(void)({ const Value t105532[] = {Value(20.0), Value(function(w7527, "", 2, {p_53562, self}, 2))}; call(G.rowOf_175, undefined, t105532, uint32_t(2)); });
double n3_53564 = ({ Value t105533 = get(S44_53563, NM(130), SITE(69460)); (num(t105533) / num(get(S44_53563, NM(2754), SITE(69461)))); });
Value e_53565 = ({ const Value t105534 = p_53562; ({ const Value t105535[] = {S44_53563, Value((206.0 / n3_53564)), Value(10.0)}; invoke(t105534, NM(597), SITE(69462), t105535, uint32_t(3)); }); });
{ Value i_53570 = Value(0.0);
for (; less(i_53570, Value(n3_53564), 2); (void)(i_53570 = add(i_53570, e_53565))) {
{
double f3_53571 = (num(i_53570) / n3_53564); bool r4_53572 = ({ double t105538 = ({ Value t105537 = i_53570; (num(t105537) * num(get(S44_53563, NM(2754), SITE(69463)))); }); less(Value(t105538), get(S44_53563, NM(24), SITE(69464)), 3); });
(void)({ const Value t105539 = p_53562; ({ const Value t105540[] = {Value(({ double t105542 = ({ Value t105541 = i_53570; (num(t105541) * num(get(S44_53563, NM(2754), SITE(69465)))); }); (t105542 / num(get(S44_53563, NM(2734), SITE(69466)))); })), Value((num(({ const Value t105543 = self; ({ const Value t105544[] = {Value(f3_53571)}; invoke(t105543, NM(477), SITE(69467), t105544, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t105545 = self; ({ const Value t105546[] = {Value(f3_53571)}; invoke(t105545, NM(560), SITE(69468), t105546, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_53564))), (r4_53572 ? TX(5651) : TX(6519)), ({ Obj* t105547 = object(2); copyInto(t105547, G.SQUARE_169); t105547->put(NM(2709), Value(0.2)); Value{t105547}; })}; invoke(t105539, NM(2731), SITE(69469), t105540, uint32_t(6)); }); });
}
} }
(void)({ const Value t105548 = p_53562; ({ const Value t105549[] = {add(TX(5598), get(S44_53563, NM(2734), SITE(69470))), Value((-88.0)), Value(78.0), Value(7.6), TX(6520)}; invoke(t105548, NM(440), SITE(69471), t105549, uint32_t(5)); }); });
return undefined;
}
// function 7190
Value w7634(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_54012 = c.fn->held_()[0]; const Value x_53990 = c.fn->held_()[1]; const Value lit8_54026 = c.fn->held_()[2];  Value k_54054 = c[0]; Value i_54055 = c[1]; 
(void)({ const double t106984 = (0.62 * num(({ const Value t106983[] = {Value(((1.0 - num(last4_54012)) * 1.6))}; call(G.clamp2_136, undefined, t106983, uint32_t(1)); }))); set(x_53990, NM(30), Value(t106984), SITE(70658)); t106984; });
for (Walk t106985(({ const Value t106986 = element(lit8_54026, i_54055); truthy(t106986) ? t106986 : Value(array()); })); t106985.next();) { Value f3_54056 = t106985.now();
(void)call(f3_54056, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// marks 7250
Value w7637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54079 = c[0]; Value D11_54080 = c[1]; Value S44_54081 = c[2]; Value t_54082 = c[3]; Value o_54083 = c[4]; Value rpm_54084 = c[5]; Value on14_54085 = c[6]; Value rim4_54086 = c[7]; 
Value x_54087 = get(p_54079, NM(7), SITE(70696)); double size2_54088 = Jmax(6.4, (5.4 / num(get(p_54079, NM(152), SITE(70697)))));
if (truthy(({ const Value t107020 = ({ const Value t107018 = on14_54085; !truthy(t107018) ? t107018 : Value(({ Value t107017 = get(self, NM(298), SITE(70698)); less(t107017, Value((num(get(S44_54081, NM(24), SITE(70699))) * 0.08)), 1); })); }); !truthy(t107020) ? t107020 : Value(({ double t107019 = (num(get(self, NM(298), SITE(70700))) - num(rpm_54084)); (t107019 > (num(get(S44_54081, NM(130), SITE(70701))) * 0.004)); })); }))) {
{
Value q2_54095 = f7638(Value(({ Value t107021 = get(self, NM(298), SITE(70702)); Jmin(num(t107021), num(get(S44_54081, NM(130), SITE(70703)))); })), D11_54080, S44_54081, rpm_54084, p_54079, rim4_54086, size2_54088);
if (truthy(q2_54095)) {
{
if (truthy(({ const Value t107022 = get(D11_54080, NM(2384), SITE(70704)); !truthy(t107022) ? t107022 : Value(!truthy(get(D11_54080, NM(1911), SITE(70705)))); }))) {
{
Value a2_54096 = ({ const Value t107023 = p_54079; ({ const Value t107024[] = {S44_54081, get(self, NM(298), SITE(70706))}; invoke(t107023, NM(1502), SITE(70707), t107024, uint32_t(2)); }); });
(void)({ const Value t107025 = p_54079; ({ const Value t107026[] = {get(S44_54081, NM(7), SITE(70708)), get(S44_54081, NM(8), SITE(70709)), a2_54096, TX(1389), Value((num(get(S44_54081, NM(61), SITE(70710))) * 0.8)), Value(1.8), get(D11_54080, NM(2384), SITE(70711)), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t107025, NM(1512), SITE(70712), t107026, uint32_t(9)); }); });
}
} else {
(void)({ const Value t107027 = p_54079; ({ const Value t107028[] = {({ const Value t107029 = get(D11_54080, NM(298), SITE(70713)); truthy(t107029) ? t107029 : TX(6689); }), Value(2.2), element(q2_54095, 0.0), element(q2_54095, 1.0), ({ Value t107030 = element(q2_54095, 0.0); add(t107030, Value((num(element(q2_54095, 2.0)) * size2_54088))); }), ({ Value t107031 = element(q2_54095, 1.0); add(t107031, Value((num(element(q2_54095, 3.0)) * size2_54088))); })}; invoke(t107027, NM(49), SITE(70714), t107028, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_54083, NM(189), SITE(70715)), Value(false)) && less(get(t_54082, NM(2619), SITE(70716)), Value(0.0), 1)) && ({ Value t107032 = get(t_54082, NM(2619), SITE(70717)); less(t107032, get(S44_54081, NM(130), SITE(70718)), 0); }))) {
{
Value q2_54097 = f7638(get(t_54082, NM(2619), SITE(70719)), D11_54080, S44_54081, rpm_54084, p_54079, rim4_54086, size2_54088);
if (truthy(q2_54097)) {
{
const Value t107033 = listOf(q2_54097); Value a2_54098 = element(t107033, 0.0); Value b_54099 = element(t107033, 1.0); Value c2_54100 = element(t107033, 2.0); Value s2_54101 = element(t107033, 3.0);
(void)({ const Value t107034 = x_54087; invoke(t107034, NM(119), SITE(70720), nullptr, uint32_t(0)); });
(void)({ const Value t107035 = x_54087; ({ const Value t107036[] = {a2_54098, b_54099}; invoke(t107035, NM(326), SITE(70721), t107036, uint32_t(2)); }); });
(void)({ const Value t107037 = x_54087; ({ const Value t107038[] = {Value(({ Value t107039 = add(a2_54098, Value(((num(c2_54100) * size2_54088) * 1.5))); (num(t107039) - ((num(s2_54101) * size2_54088) * 0.85)); })), ({ Value t107040 = add(b_54099, Value(((num(s2_54101) * size2_54088) * 1.5))); add(t107040, Value(((num(c2_54100) * size2_54088) * 0.85))); })}; invoke(t107037, NM(276), SITE(70722), t107038, uint32_t(2)); }); });
(void)({ const Value t107041 = x_54087; ({ const Value t107042[] = {({ Value t107043 = add(a2_54098, Value(((num(c2_54100) * size2_54088) * 1.5))); add(t107043, Value(((num(s2_54101) * size2_54088) * 0.85))); }), Value(({ Value t107044 = add(b_54099, Value(((num(s2_54101) * size2_54088) * 1.5))); (num(t107044) - ((num(c2_54100) * size2_54088) * 0.85)); }))}; invoke(t107041, NM(276), SITE(70723), t107042, uint32_t(2)); }); });
(void)({ const Value t107045 = x_54087; invoke(t107045, NM(277), SITE(70724), nullptr, uint32_t(0)); });
(void)({ const Value t107046 = TX(225); set(x_54087, NM(303), t107046, SITE(70725)); t107046; });
(void)({ const Value t107048 = ({ const Value t107047 = get(D11_54080, NM(228), SITE(70726)); truthy(t107047) ? t107047 : TX(404); }); set(x_54087, NM(289), t107048, SITE(70727)); t107048; });
(void)({ const double t107049 = 2.6; set(x_54087, NM(290), Value(t107049), SITE(70728)); t107049; });
(void)({ const Value t107050 = x_54087; invoke(t107050, NM(291), SITE(70729), nullptr, uint32_t(0)); });
(void)({ const Value t107052 = ({ const Value t107051 = get(D11_54080, NM(2070), SITE(70730)); truthy(t107051) ? t107051 : TX(6690); }); set(x_54087, NM(27), t107052, SITE(70731)); t107052; });
(void)({ const Value t107053 = x_54087; invoke(t107053, NM(204), SITE(70732), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// small 8014
Value w7728(const Call& c) { Globals& G = *now_; (void)c;     Value i_54462 = c[0]; Value C7_54463 = c[1]; 
Value q2_54464 = ({ const Value t107716 = G.minor_230; ({ const Value t107717[] = {i_54462}; invoke(t107716, NM(75), SITE(71342), t107717, uint32_t(1)); }); });
if (!truthy(q2_54464)) {
{
Value D11_54465 = ({ const Value t107718[] = {i_54462, C7_54463}; call(G.chief_236, undefined, t107718, uint32_t(2)); });
(void)({ const Value t107719 = G.minor_230; ({ const Value t107720[] = {i_54462, (q2_54464 = ({ const Value t107724 = ({ const Value t107722 = ({ const Value t107721[] = {i_54462}; call(G.norm_225, undefined, t107721, uint32_t(1)); }); ({ const Value t107723[] = {Value(function(w7729, "", 2, {D11_54465}, 2))}; invoke(t107722, NM(70), SITE(71343), t107723, uint32_t(1)); }); }); ({ const Value t107725[] = {Value(function(w7730, "", 1, {}, 2))}; invoke(t107724, NM(16), SITE(71344), t107725, uint32_t(1)); }); }))}; invoke(t107719, NM(76), SITE(71345), t107720, uint32_t(2)); }); });
}
}
return q2_54464;
}
// function 8665
Value w7812(const Call& c) { (void)c;      
return undefined;
}
// function 8853
Value w7839(const Call& c) { (void)c;     Value a2_54935 = c[0]; Value b_54936 = c[1]; 
return Value((num(a2_54935) - num(b_54936)));
}
// soften 9704
Value w7901(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55171 = c[0]; Value css12_55172 = c[1]; Value poly2_55173 = c[2]; Value l_55174 = c[3]; Value soft9_55175 = c[4]; Value paint4_55176 = c[5]; Value name_55177 = c[6]; 
if (!truthy(({ const Value t109462 = G.POINTED_338; ({ const Value t109463[] = {name_55177}; invoke(t109462, NM(72), SITE(72911), t109463, uint32_t(1)); }); }))) {
{
for (Walk t109464((less(soft9_55175, Value(9.0), 1) ? G.MANY_337 : G.FEW2_336)); t109464.next();) { const Value t109465 = listOf(t109464.now()); Value e_55179 = element(t109465, 0.0); Value a2_55180 = element(t109465, 1.0);
{
(void)({ const Value t109466 = c2_55171; invoke(t109466, NM(119), SITE(72912), nullptr, uint32_t(0)); });
{ double i_55181 = 0.0;
for (; ({ double t109468 = i_55181; less(Value(t109468), lengthOf(l_55174, SITE(72913)), 0); }); (void)(i_55181 = (i_55181 + 5.0))) {
(void)({ const Value t109469[] = {c2_55171, ({ const Value t109471 = element(l_55174, i_55181); Value t109470 = get(t109471, NM(424), SITE(72914)); if (!truthy(t109470)) { t109470 = f35(element(l_55174, i_55181), undefined); set(t109471, NM(424), t109470, SITE(72915)); } t109470; }), element(l_55174, (i_55181 + 1.0)), element(l_55174, (i_55181 + 2.0)), element(l_55174, (i_55181 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t109472 = (num(e_55179) * num(soft9_55175)); (t109472 / ((num(element(l_55174, (i_55181 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_55173, undefined, t109469, uint32_t(6)); });
} }
(void)({ const Value t109474 = ({ const Value t109473[] = {paint4_55176, a2_55180}; call(css12_55172, undefined, t109473, uint32_t(2)); }); set(c2_55171, NM(27), t109474, SITE(72916)); t109474; });
(void)({ const Value t109475 = c2_55171; invoke(t109475, NM(204), SITE(72917), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_55178 = ({ const Value t109476[] = {Value((std::ceil((num(soft9_55175) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_264, undefined, t109476, uint32_t(3)); });
{ double k_55182 = 0.0;
for (; less(Value(k_55182), n3_55178, 0); (k_55182 = (k_55182 + 1.0))) {
{
double e_55183 = ({ double t109478 = (truthy(double(i32(k_55182) & i32(1.0))) ? 1.0 : (-1.0)); (t109478 * (0.5 - (((k_55182 + 0.5) / 2.0) / num(n3_55178)))); });
(void)({ const Value t109479 = c2_55171; invoke(t109479, NM(119), SITE(72918), nullptr, uint32_t(0)); });
{ double i_55184 = 0.0;
for (; ({ double t109481 = i_55184; less(Value(t109481), lengthOf(l_55174, SITE(72919)), 0); }); (void)(i_55184 = (i_55184 + 5.0))) {
(void)({ const Value t109482[] = {c2_55171, ({ const Value t109484 = element(l_55174, i_55184); Value t109483 = get(t109484, NM(424), SITE(72920)); if (!truthy(t109483)) { t109483 = f35(element(l_55174, i_55184), undefined); set(t109484, NM(424), t109483, SITE(72921)); } t109483; }), ({ Value t109485 = element(l_55174, (i_55184 + 1.0)); add(t109485, Value(((e_55183 * num(soft9_55175)) * 1.25))); }), element(l_55174, (i_55184 + 2.0)), element(l_55174, (i_55184 + 3.0))}; call(poly2_55173, undefined, t109482, uint32_t(5)); });
} }
(void)({ const Value t109488 = ({ const Value t109486[] = {paint4_55176, ({ const Value t109487[] = {Value((((1.15 - (2.0 * std::fabs(e_55183))) * 3.6) / num(n3_55178))), Value(0.08), Value(0.8)}; call(G.clamp4_264, undefined, t109487, uint32_t(3)); })}; call(css12_55172, undefined, t109486, uint32_t(2)); }); set(c2_55171, NM(27), t109488, SITE(72922)); t109488; });
(void)({ const Value t109489 = c2_55171; invoke(t109489, NM(204), SITE(72923), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 10865
Value w8011(const Call& c) { (void)c;   const double g_55844 = num(c.fn->held_()[0]);  Value t_55845 = c[0]; 
return Value((num(t_55845) / g_55844));
}
// below 11426
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56132 = c[0]; Value w_56133 = c[1]; Value y_56134 = c[2]; Value t111270 = c[3]; if (t111270.undef()) t111270 = Value(12.0); Value h4_56135 = t111270; 
(void)({ const Value t111271 = P15_56132; ({ const Value t111272[] = {({ const Value t111273[] = {Value((-num(w_56133))), y_56134, w_56133, add(add(y_56134, h4_56135), Value(14.0)), Value(3.0)}; call(G.bx3_445, undefined, t111273, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t111271, NM(116), SITE(73947), t111272, uint32_t(2)); }); });
return undefined;
}
// function 13836
Value w8258(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_56542 = c.fn->held_()[0]; const Value x12_56543 = c.fn->held_()[1]; const Value y02_56544 = c.fn->held_()[2]; const Value y12_56545 = c.fn->held_()[3]; const Value r4_56546 = c.fn->held_()[4];  Value P15_56547 = c[0]; 
Value m3_56548 = ({ const Value t113623[] = {x02_56542, x12_56543, Value(0.74)}; call(G.I_443, undefined, t113623, uint32_t(3)); }); Value d_56549 = ({ const Value t113624[] = {x02_56542, y02_56544, m3_56548, y12_56545, r4_56546}; call(G.bx3_445, undefined, t113624, uint32_t(5)); });
(void)({ const Value t113625 = P15_56547; ({ const Value t113626[] = {({ const Value t113627[] = {Value((num(x02_56542) - 2.0)), Value((num(y02_56544) - 2.0)), add(x12_56543, Value(2.0)), add(y12_56545, Value(2.0)), add(r4_56546, Value(1.0))}; call(G.bx3_445, undefined, t113627, uint32_t(5)); }), TX(70)}; invoke(t113625, NM(129), SITE(74620), t113626, uint32_t(2)); }); });
(void)({ Value t113630 = ({ const Value t113628[] = {x02_56542, m3_56548, Value(0.3)}; call(G.I_443, undefined, t113628, uint32_t(3)); }); Value t113631 = ({ const Value t113629[] = {y02_56544, y12_56545, Value(0.5)}; call(G.I_443, undefined, t113629, uint32_t(3)); }); double t113632 = ((num(y12_56545) - num(y02_56544)) * 0.32); f97(P15_56547, d_56549, y02_56544, y12_56545, t113630, t113631, t113632, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113633 = P15_56547; ({ const Value t113634[] = {({ const Value t113635[] = {({ const Value t113636[] = {x02_56542, m3_56548, Value(0.74)}; call(G.I_443, undefined, t113636, uint32_t(3)); }), ({ const Value t113637[] = {y02_56544, y12_56545, Value(0.5)}; call(G.I_443, undefined, t113637, uint32_t(3)); }), Value(((num(y12_56545) - num(y02_56544)) * 0.26))}; call(G.ov3_446, undefined, t113635, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t113633, NM(128), SITE(74621), t113634, uint32_t(4)); }); });
(void)({ const Value t113638 = P15_56547; ({ const Value t113639[] = {TX(143), ({ const Value t113640[] = {add(m3_56548, Value(1.0)), y02_56544, x12_56543, y12_56545, r4_56546}; call(G.bx3_445, undefined, t113640, uint32_t(5)); })}; invoke(t113638, NM(133), SITE(74622), t113639, uint32_t(2)); }); });
return undefined;
}
// back 14065
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56585 = c[0]; 
(void)({ const Value t113872 = P15_56585; ({ const Value t113873[] = {TX(7099), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t113872, NM(116), SITE(74699), t113873, uint32_t(2)); }); });
for (Walk t113874(listed({Value(40.0), Value(84.0)})); t113874.next();) { Value x_56588 = t113874.now();
(void)({ const Value t113875 = P15_56585; ({ const Value t113876[] = {glue({TX(89), x_56588, TX(7100), Value((num(x_56588) - 4.0)), TX(7101), add(x_56588, Value(5.0)), TX(7102), x_56588, TX(7103)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t113875, NM(128), SITE(74700), t113876, uint32_t(4)); }); });
}
double y02_56586 = 98.0; double y12_56587 = 254.0;
{ double i_56589 = 0.0;
for (; (i_56589 < 6.0); (i_56589 = (i_56589 + 1.0))) {
{
Value y_56590 = ({ const Value t113878[] = {Value(y02_56586), Value(y12_56587), Value((i_56589 / 6.0))}; call(G.I_443, undefined, t113878, uint32_t(3)); }); Value d_56591 = ({ const Value t113879[] = {Value((-114.0)), add(y_56590, Value(1.5)), Value(114.0), add(y_56590, Value(24.0)), Value(1.0)}; call(G.bx3_445, undefined, t113879, uint32_t(5)); });
(void)({ const Value t113880 = P15_56585; ({ const Value t113881[] = {d_56591, (truthy(Jmod(i_56589, 2.0)) ? TX(120) : TX(113))}; invoke(t113880, NM(116), SITE(74701), t113881, uint32_t(2)); }); });
(void)({ const Value t113882 = P15_56585; ({ const Value t113883[] = {d_56591, y_56590, add(y_56590, Value(24.0)), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t113882, NM(127), SITE(74702), t113883, uint32_t(4)); }); });
}
} }
for (Walk t113884(listed({Value(0.0), Value(78.0), Value(114.0)})); t113884.next();) { Value x_56592 = t113884.now();
(void)({ const Value t113885 = P15_56585; ({ const Value t113886[] = {({ const Value t113887[] = {Value((num(x_56592) - (truthy(x_56592) ? 4.0 : 0.0))), Value(y02_56586), add(x_56592, Value(4.0)), Value(y12_56587), Value(1.0)}; call(G.bx3_445, undefined, t113887, uint32_t(5)); }), TX(165)}; invoke(t113885, NM(129), SITE(74703), t113886, uint32_t(2)); }); });
}
for (Walk t113888(listed({Value(40.0)})); t113888.next();) { Value x_56593 = t113888.now();
{
(void)({ const Value t113889 = P15_56585; ({ const Value t113890[] = {({ const Value t113891[] = {x_56593, Value(176.0), Value(16.0)}; call(G.ov3_446, undefined, t113891, uint32_t(3)); }), TX(165)}; invoke(t113889, NM(129), SITE(74704), t113890, uint32_t(2)); }); });
(void)({ const Value t113892 = P15_56585; ({ const Value t113893[] = {({ const Value t113894[] = {x_56593, Value(176.0), Value(10.0)}; call(G.ov3_446, undefined, t113894, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t113892, NM(129), SITE(74705), t113893, uint32_t(2)); }); });
(void)({ const Value t113895 = P15_56585; ({ const Value t113896[] = {({ const Value t113897[] = {x_56593, Value(176.0), Value(4.0)}; call(G.ov3_446, undefined, t113897, uint32_t(3)); }), TX(165)}; invoke(t113895, NM(129), SITE(74706), t113896, uint32_t(2)); }); });
}
}
(void)f131(P15_56585, 96.0, made(SHAPE(1425), {Value(116.0), TX(53)}));
{ double x_56594 = 12.0;
for (; (x_56594 < 110.0); (void)(x_56594 = (x_56594 + 24.0))) {
(void)({ const Value t113899 = P15_56585; ({ const Value t113900[] = {({ const Value t113901[] = {Value(x_56594), Value(91.0), Value(2.6)}; call(G.ov3_446, undefined, t113901, uint32_t(3)); }), ((Jmod(x_56594, 48.0) == 12.0) ? TX(149) : TX(59))}; invoke(t113899, NM(129), SITE(74707), t113900, uint32_t(2)); }); });
} }
return undefined;
}
// face 14448
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56671 = c[0]; 
(void)({ const Value t114259 = P15_56671; ({ const Value t114260[] = {({ const Value t114261[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114261, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114259, NM(116), SITE(74823), t114260, uint32_t(3)); }); });
return undefined;
}
// back 14604
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56712 = c[0]; 
(void)({ const Value t114450[] = {P15_56712, TX(7131)}; call(G.line_468, undefined, t114450, uint32_t(2)); });
(void)({ const Value t114451 = P15_56712; ({ const Value t114452[] = {({ const Value t114453[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_447, undefined, t114453, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t114451, NM(116), SITE(74880), t114452, uint32_t(3)); }); });
(void)({ const Value t114454[] = {P15_56712, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(6944), Value(true), Value(2.4)}; call(G.lam_7223, undefined, t114454, uint32_t(5)); });
(void)({ const Value t114455 = P15_56712; ({ const Value t114456[] = {TX(287), ({ const Value t114457[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx3_445, undefined, t114457, uint32_t(5)); })}; invoke(t114455, NM(133), SITE(74881), t114456, uint32_t(2)); }); });
(void)({ const Value t114458 = P15_56712; ({ const Value t114459[] = {({ const Value t114460[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx3_445, undefined, t114460, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114458, NM(116), SITE(74882), t114459, uint32_t(3)); }); });
return undefined;
}
// back 16178
Value w8440(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57020 = c[0]; 
for (Walk t116310(listed({Value(0.0), Value(46.0), Value(92.0)})); t116310.next();) { Value x_57021 = t116310.now();
{
Value d_57022 = ({ const Value t116311[] = {listed({Value((num(x_57021) - (truthy(x_57021) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57021, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57021) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116312 = (num(x_57021) * 1.24); (t116312 - (truthy(x_57021) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116311, uint32_t(4)); });
(void)({ const Value t116313 = P15_57020; ({ const Value t116314[] = {d_57022, TX(281)}; invoke(t116313, NM(129), SITE(75527), t116314, uint32_t(2)); }); });
(void)({ const Value t116315 = P15_57020; ({ const Value t116316[] = {glue({TX(89), add(x_57021, Value(5.5)), TX(7091), ({ const Value t116317[] = {Value(((num(x_57021) * 1.24) + 5.5))}; call(G.N2_442, undefined, t116317, uint32_t(1)); }), TX(7246)}), Value(0.8), TX(70), Value(0.5)}; invoke(t116315, NM(128), SITE(75528), t116316, uint32_t(4)); }); });
}
}
(void)({ const Value t116318 = P15_57020; ({ const Value t116319[] = {({ const Value t116320[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116320, uint32_t(5)); }), TX(113)}; invoke(t116318, NM(116), SITE(75529), t116319, uint32_t(2)); }); });
(void)({ const Value t116321 = P15_57020; ({ const Value t116322[] = {({ const Value t116323[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116323, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t116321, NM(117), SITE(75530), t116322, uint32_t(4)); }); });
(void)({ const Value t116324 = P15_57020; ({ const Value t116325[] = {({ const Value t116326[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_447, undefined, t116326, uint32_t(5)); }), TX(281)}; invoke(t116324, NM(116), SITE(75531), t116325, uint32_t(2)); }); });
(void)({ const Value t116327[] = {P15_57020, ({ const Value t116328[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_444, undefined, t116328, uint32_t(4)); }), Value(function(w8441, "", 0, {P15_57020}, 2))}; call(G.inside3_452, undefined, t116327, uint32_t(3)); });
(void)({ const Value t116329[] = {P15_57020, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_569, undefined, t116329, uint32_t(5)); });
(void)({ const Value t116330[] = {P15_57020, Value(116.0), Value(92.0)}; call(G.moontail_567, undefined, t116330, uint32_t(3)); });
return undefined;
}
// dash 17165
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57262 = c[0]; 
Value TOP17_57263 = TX(7691); Value SHINY_57264 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t118273 = P15_57262; ({ const Value t118274[] = {({ const Value t118275[] = {add(TOP17_57263, TX(7692))}; call(G.s_576, undefined, t118275, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118273, NM(116), SITE(76193), t118274, uint32_t(2)); }); });
(void)({ const Value t118276 = P15_57262; ({ const Value t118277[] = {({ const Value t118278[] = {add(TOP17_57263, TX(7693))}; call(G.s_576, undefined, t118278, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t118276, NM(127), SITE(76194), t118277, uint32_t(4)); }); });
(void)({ const Value t118279 = P15_57262; ({ const Value t118280[] = {({ const Value t118281[] = {TX(7694)}; call(G.s_576, undefined, t118281, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t118279, NM(117), SITE(76195), t118280, uint32_t(4)); }); });
(void)({ const Value t118282 = P15_57262; ({ const Value t118283[] = {({ const Value t118284[] = {TX(7695)}; call(G.s_576, undefined, t118284, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118282, NM(116), SITE(76196), t118283, uint32_t(2)); }); });
(void)({ const Value t118285 = P15_57262; ({ const Value t118286[] = {({ const Value t118287[] = {TX(7696)}; call(G.s_576, undefined, t118287, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t118285, NM(117), SITE(76197), t118286, uint32_t(4)); }); });
for (Walk t118288(listed({Value((-60.0))})); t118288.next();) { Value x_57267 = t118288.now();
{
Value V5_57268 = ({ const Value t118289[] = {glue({Value((num(x_57267) - 7.0)), TX(7697), add(x_57267, Value(6.4)), TX(7698), add(x_57267, Value(7.4)), TX(7333), add(x_57267, Value(5.0)), TX(7699), Value((num(x_57267) - 6.0)), TX(7700)})}; call(G.s_576, undefined, t118289, uint32_t(1)); });
(void)({ const Value t118290 = P15_57262; ({ const Value t118291[] = {V5_57268, TX(70)}; invoke(t118290, NM(116), SITE(76198), t118291, uint32_t(2)); }); });
(void)({ const Value t118292 = P15_57262; ({ const Value t118293[] = {V5_57268, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t118292, NM(117), SITE(76199), t118293, uint32_t(4)); }); });
{ double i_57269 = 0.0;
for (; (i_57269 < 8.0); (i_57269 = (i_57269 + 1.0))) {
(void)({ const Value t118295 = P15_57262; ({ const Value t118296[] = {glue({TX(89), Value((num(x_57267) - 6.0)), TX(1), ({ const Value t118297[] = {Value(((-28.0) - (i_57269 * 2.2)))}; call(G.n2_574, undefined, t118297, uint32_t(1)); }), TX(69), add(x_57267, Value(6.4)), TX(1), ({ const Value t118298[] = {Value(((-27.0) - (i_57269 * 2.2)))}; call(G.n2_574, undefined, t118298, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118295, NM(117), SITE(76200), t118296, uint32_t(4)); }); });
} }
}
}
for (Walk t118299(listed({TX(7701), TX(7702)})); t118299.next();) { Value q2_57270 = t118299.now();
{
(void)({ const Value t118300 = P15_57262; ({ const Value t118301[] = {({ const Value t118302[] = {q2_57270}; call(G.s_576, undefined, t118302, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118300, NM(116), SITE(76201), t118301, uint32_t(2)); }); });
(void)({ const Value t118303 = P15_57262; ({ const Value t118304[] = {({ const Value t118305[] = {q2_57270}; call(G.s_576, undefined, t118305, uint32_t(1)); }), Value((equal(element(q2_57270, 0.0), TX(114)) ? (-49.0) : 27.0)), Value((equal(element(q2_57270, 0.0), TX(114)) ? (-40.0) : 38.0)), SHINY_57264}; invoke(t118303, NM(131), SITE(76202), t118304, uint32_t(4)); }); });
(void)({ const Value t118306 = P15_57262; ({ const Value t118307[] = {({ const Value t118308[] = {q2_57270}; call(G.s_576, undefined, t118308, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t118306, NM(117), SITE(76203), t118307, uint32_t(4)); }); });
}
}
(void)({ const Value t118309 = P15_57262; ({ const Value t118310[] = {({ const Value t118311[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118311, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118309, NM(116), SITE(76204), t118310, uint32_t(2)); }); });
(void)({ const Value t118312 = P15_57262; ({ const Value t118313[] = {({ const Value t118314[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118314, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t118312, NM(117), SITE(76205), t118313, uint32_t(4)); }); });
(void)({ const Value t118315 = P15_57262; ({ const Value t118316[] = {({ const Value t118317[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118317, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t118315, NM(116), SITE(76206), t118316, uint32_t(2)); }); });
(void)({ const Value t118318 = P15_57262; ({ const Value t118319[] = {({ const Value t118320[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118320, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t118318, NM(117), SITE(76207), t118319, uint32_t(4)); }); });
(void)({ const Value t118321 = P15_57262; ({ const Value t118322[] = {TX(7703), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t118321, NM(117), SITE(76208), t118322, uint32_t(4)); }); });
for (Walk t118323(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t118323.next();) { Value y_57271 = t118323.now();
(void)({ const Value t118324 = P15_57262; ({ const Value t118325[] = {({ const Value t118326[] = {Value((-31.0)), y_57271, Value(2.6), Value(1.7), Value(0.3)}; call(G.box3_580, undefined, t118326, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t118324, NM(116), SITE(76209), t118325, uint32_t(2)); }); });
}
Value H7_57265 = ({ const Value t118327[] = {TX(7704)}; call(G.m_577, undefined, t118327, uint32_t(1)); });
(void)({ const Value t118328 = P15_57262; ({ const Value t118329[] = {H7_57265, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t118328, NM(116), SITE(76210), t118329, uint32_t(2)); }); });
(void)({ const Value t118330 = P15_57262; ({ const Value t118331[] = {H7_57265, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t118330, NM(127), SITE(76211), t118331, uint32_t(4)); }); });
(void)({ const Value t118332 = P15_57262; ({ const Value t118333[] = {H7_57265, Value(0.4), TX(70), Value(0.8)}; invoke(t118332, NM(117), SITE(76212), t118333, uint32_t(4)); }); });
(void)({ const Value t118334 = P15_57262; ({ const Value t118335[] = {({ const Value t118336[] = {TX(7705)}; call(G.m_577, undefined, t118336, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t118334, NM(117), SITE(76213), t118335, uint32_t(4)); }); });
(void)({ const Value t118337 = P15_57262; ({ const Value t118338[] = {({ const Value t118339[] = {TX(7706)}; call(G.m_577, undefined, t118339, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t118337, NM(116), SITE(76214), t118338, uint32_t(2)); }); });
for (Walk t118340(listed({Value((-1.0)), Value(1.0)})); t118340.next();) { Value k_57272 = t118340.now();
{
Value T6_57273 = ({ const Value t118341[] = {add(({ const Value t118344 = ({ const Value t118342 = listed({TX(7707), TX(7708), TX(7709), TX(7710), TX(7711), TX(7712), TX(7713), TX(7714), TX(7715), TX(7716)}); ({ const Value t118343[] = {Value(function(w8486, "", 1, {k_57272}, 2))}; invoke(t118342, NM(16), SITE(76215), t118343, uint32_t(1)); }); }); ({ const Value t118345[] = {TX(67)}; invoke(t118344, NM(17), SITE(76216), t118345, uint32_t(1)); }); }), TX(7607))}; call(G.s_576, undefined, t118341, uint32_t(1)); });
(void)({ const Value t118346 = P15_57262; ({ const Value t118347[] = {T6_57273, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t118346, NM(116), SITE(76217), t118347, uint32_t(2)); }); });
(void)({ const Value t118348 = P15_57262; ({ const Value t118349[] = {T6_57273, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t118348, NM(117), SITE(76218), t118349, uint32_t(4)); }); });
(void)({ const Value t118350 = P15_57262; ({ const Value t118351[] = {T6_57273, Value(0.65), TX(152), Value(1.0)}; invoke(t118350, NM(117), SITE(76219), t118351, uint32_t(4)); }); });
(void)({ const Value t118352 = P15_57262; ({ const Value t118353[] = {T6_57273, Value(0.22), TX(92), Value(0.7)}; invoke(t118352, NM(117), SITE(76220), t118353, uint32_t(4)); }); });
}
}
(void)({ const Value t118354 = P15_57262; ({ const Value t118355[] = {({ const Value t118356[] = {TX(7717)}; call(G.m_577, undefined, t118356, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t118354, NM(116), SITE(76221), t118355, uint32_t(2)); }); });
(void)({ const Value t118357 = P15_57262; ({ const Value t118358[] = {({ const Value t118359[] = {TX(7717)}; call(G.m_577, undefined, t118359, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t118357, NM(117), SITE(76222), t118358, uint32_t(4)); }); });
(void)({ const Value t118360 = P15_57262; ({ const Value t118361[] = {({ const Value t118362[] = {TX(7718)}; call(G.m_577, undefined, t118362, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118360, NM(116), SITE(76223), t118361, uint32_t(2)); }); });
for (Walk t118363(listed({Value(42.0), Value(57.0)})); t118363.next();) { Value x_57277 = t118363.now();
{
(void)({ const Value t118364 = P15_57262; ({ const Value t118365[] = {({ const Value t118366[] = {x_57277, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118366, uint32_t(5)); }), TX(70)}; invoke(t118364, NM(116), SITE(76224), t118365, uint32_t(2)); }); });
(void)({ const Value t118367 = P15_57262; ({ const Value t118368[] = {({ const Value t118369[] = {x_57277, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118369, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t118367, NM(117), SITE(76225), t118368, uint32_t(4)); }); });
{ double i_57278 = 0.0;
for (; (i_57278 < 4.0); (i_57278 = (i_57278 + 1.0))) {
(void)({ const Value t118371 = P15_57262; ({ const Value t118372[] = {glue({TX(89), Value((num(x_57277) - 6.0)), TX(1), ({ const Value t118373[] = {Value(((-27.6) + (i_57278 * 1.75)))}; call(G.n2_574, undefined, t118373, uint32_t(1)); }), TX(7719)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118371, NM(117), SITE(76226), t118372, uint32_t(4)); }); });
} }
(void)({ const Value t118374 = P15_57262; ({ const Value t118375[] = {glue({TX(89), x_57277, TX(7720)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t118374, NM(117), SITE(76227), t118375, uint32_t(4)); }); });
}
}
Value S44_57266 = ({ const Value t118376[] = {TX(7721)}; call(G.s_576, undefined, t118376, uint32_t(1)); });
(void)({ const Value t118377 = P15_57262; ({ const Value t118378[] = {S44_57266, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118377, NM(116), SITE(76228), t118378, uint32_t(2)); }); });
(void)({ const Value t118379 = P15_57262; ({ const Value t118380[] = {S44_57266, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t118379, NM(117), SITE(76229), t118380, uint32_t(4)); }); });
(void)({ const Value t118381 = P15_57262; ({ const Value t118382[] = {({ const Value t118383[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118383, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t118381, NM(116), SITE(76230), t118382, uint32_t(2)); }); });
(void)({ const Value t118384 = P15_57262; ({ const Value t118385[] = {({ const Value t118386[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118386, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t118384, NM(127), SITE(76231), t118385, uint32_t(4)); }); });
for (Walk t118387(({ const Value t118389 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t118389, NM(71), SITE(76232), nullptr, uint32_t(0)); })); t118387.next();) { const Value t118388 = listOf(t118387.now()); Value i_57279 = element(t118388, 0.0); Value y_57280 = element(t118388, 1.0);
(void)({ const Value t118390 = P15_57262; ({ const Value t118391[] = {glue({TX(7722), y_57280, TX(2725), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_57279)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t118390, NM(117), SITE(76233), t118391, uint32_t(4)); }); });
}
(void)({ const Value t118392 = P15_57262; ({ const Value t118393[] = {({ const Value t118394[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring_579, undefined, t118394, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t118392, NM(116), SITE(76234), t118393, uint32_t(3)); }); });
(void)({ const Value t118395 = P15_57262; ({ const Value t118396[] = {({ const Value t118397[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118397, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t118395, NM(116), SITE(76235), t118396, uint32_t(2)); }); });
(void)({ const Value t118398 = P15_57262; ({ const Value t118399[] = {({ const Value t118400[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118400, uint32_t(3)); }), Value(0.7), TX(152), Value(1.0)}; invoke(t118398, NM(117), SITE(76236), t118399, uint32_t(4)); }); });
for (Walk t118401(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t118401.next();) { Value x_57281 = t118401.now();
for (Walk t118402(listed({Value((-44.0)), Value((-46.6))})); t118402.next();) { Value y_57282 = t118402.now();
(void)({ const Value t118403 = P15_57262; ({ const Value t118404[] = {({ const Value t118405[] = {x_57281, y_57282, Value(3.8), Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t118405, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t118403, NM(116), SITE(76237), t118404, uint32_t(2)); }); });
}
}
(void)({ const Value t118406 = P15_57262; ({ const Value t118407[] = {({ const Value t118408[] = {TX(7723)}; call(G.s_576, undefined, t118408, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118406, NM(116), SITE(76238), t118407, uint32_t(2)); }); });
for (Walk t118409(listed({Value(41.0), Value(50.0), Value(59.0)})); t118409.next();) { Value x_57283 = t118409.now();
{
(void)({ const Value t118410 = P15_57262; ({ const Value t118411[] = {({ const Value t118412[] = {x_57283, Value((-53.6)), Value(3.0)}; call(G.ring_579, undefined, t118412, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118410, NM(116), SITE(76239), t118411, uint32_t(2)); }); });
(void)({ const Value t118413 = P15_57262; ({ const Value t118414[] = {({ const Value t118415[] = {x_57283, Value((-53.6)), Value(2.8)}; call(G.ring_579, undefined, t118415, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t118413, NM(117), SITE(76240), t118414, uint32_t(4)); }); });
(void)({ const Value t118416 = P15_57262; ({ const Value t118417[] = {glue({TX(89), x_57283, TX(7724)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t118416, NM(117), SITE(76241), t118417, uint32_t(4)); }); });
}
}
{ double x_57284 = 39.0;
for (; (x_57284 < 63.0); (void)(x_57284 = (x_57284 + 4.0))) {
(void)({ const Value t118419 = P15_57262; ({ const Value t118420[] = {({ const Value t118421[] = {Value(x_57284), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box3_580, undefined, t118421, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118419, NM(116), SITE(76242), t118420, uint32_t(2)); }); });
} }
(void)({ const Value t118422 = P15_57262; ({ const Value t118423[] = {({ const Value t118424[] = {TX(7725)}; call(G.s_576, undefined, t118424, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118422, NM(116), SITE(76243), t118423, uint32_t(2)); }); });
(void)({ const Value t118425 = P15_57262; ({ const Value t118426[] = {({ const Value t118427[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118427, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t118425, NM(116), SITE(76244), t118426, uint32_t(2)); }); });
(void)({ const Value t118428 = P15_57262; ({ const Value t118429[] = {({ const Value t118430[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118430, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118428, NM(117), SITE(76245), t118429, uint32_t(4)); }); });
(void)({ const Value t118431 = P15_57262; ({ const Value t118432[] = {({ const Value t118433[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring_579, undefined, t118433, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t118431, NM(127), SITE(76246), t118432, uint32_t(4)); }); });
for (Walk t118434(listed({Value(45.4), Value(50.0), Value(54.6)})); t118434.next();) { Value x_57285 = t118434.now();
(void)({ const Value t118435 = P15_57262; ({ const Value t118436[] = {glue({TX(89), x_57285, TX(7726)}), Value(1.1), TX(70), Value(1.0)}; invoke(t118435, NM(117), SITE(76247), t118436, uint32_t(4)); }); });
}
(void)({ const Value t118437 = P15_57262; ({ const Value t118438[] = {TX(7727), Value(1.1), TX(70), Value(1.0)}; invoke(t118437, NM(117), SITE(76248), t118438, uint32_t(4)); }); });
(void)({ const Value t118439 = P15_57262; ({ const Value t118440[] = {TX(7728), Value(1.1), TX(70), Value(1.0)}; invoke(t118439, NM(117), SITE(76249), t118440, uint32_t(4)); }); });
(void)({ const Value t118441 = P15_57262; ({ const Value t118442[] = {({ const Value t118443[] = {TX(7729)}; call(G.s_576, undefined, t118443, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(92)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t118441, NM(131), SITE(76250), t118442, uint32_t(4)); }); });
(void)({ const Value t118444 = P15_57262; ({ const Value t118445[] = {({ const Value t118446[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box3_580, undefined, t118446, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(92)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t118444, NM(131), SITE(76251), t118445, uint32_t(4)); }); });
for (Walk t118447(listed({Value((-61.4)), Value((-65.2))})); t118447.next();) { Value y_57286 = t118447.now();
(void)({ const Value t118448 = P15_57262; ({ const Value t118449[] = {glue({TX(7730), y_57286, TX(7731)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t118448, NM(117), SITE(76252), t118449, uint32_t(4)); }); });
}
(void)({ const Value t118450 = P15_57262; ({ const Value t118451[] = {({ const Value t118452[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring_579, undefined, t118452, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118450, NM(116), SITE(76253), t118451, uint32_t(2)); }); });
(void)({ const Value t118453 = P15_57262; ({ const Value t118454[] = {({ const Value t118455[] = {TX(7511)}; call(G.s_576, undefined, t118455, uint32_t(1)); }), TX(70)}; invoke(t118453, NM(116), SITE(76254), t118454, uint32_t(2)); }); });
(void)({ const Value t118456 = P15_57262; ({ const Value t118457[] = {({ const Value t118458[] = {TX(7605)}; call(G.s_576, undefined, t118458, uint32_t(1)); }), TX(70)}; invoke(t118456, NM(116), SITE(76255), t118457, uint32_t(2)); }); });
(void)({ const Value t118459 = P15_57262; ({ const Value t118460[] = {({ const Value t118461[] = {TX(7606)}; call(G.s_576, undefined, t118461, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118459, NM(116), SITE(76256), t118460, uint32_t(2)); }); });
return undefined;
}
// blur 19351
Value w8540(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57648 = c[0]; Value n3_57649 = c[1]; Value r4_57650 = c[2]; 
if (less(r4_57650, Value(1.0), 0)) {
return a2_57648;
}
Value b_57651 = ({ const Value t120897[] = {n3_57649}; construct(global(NM(205), SITE(77137)), t120897, uint32_t(1)); }); double w_57652 = ((2.0 * num(r4_57650)) + 1.0);
{ double p_57653 = 0.0;
for (; (p_57653 < 3.0); (p_57653 = (p_57653 + 1.0))) {
{
Value s2_57654 = Value(0.0);
{ double i_57655 = (-num(r4_57650));
for (; less(Value(i_57655), r4_57650, 2); (i_57655 = (i_57655 + 1.0))) {
(void)(s2_57654 = ({ Value t120901 = s2_57654; add(t120901, element(a2_57648, ({ const Value t120900[] = {Value(i_57655), Value(0.0), Value((num(n3_57649) - 1.0))}; call(G.clamp5_610, undefined, t120900, uint32_t(3)); }))); }));
} }
{ double i_57656 = 0.0;
for (; less(Value(i_57656), n3_57649, 0); (i_57656 = (i_57656 + 1.0))) {
{
(void)({ double t120904 = i_57656; ({ const double t120903 = (num(s2_57654) / w_57652); put(b_57651, Value(t120904), Value(t120903)); t120903; }); });
(void)(s2_57654 = ({ Value t120907 = s2_57654; add(t120907, Value(({ Value t120906 = element(a2_57648, ({ double t120905 = (num(n3_57649) - 1.0); Jmin(t120905, num(add(add(Value(i_57656), r4_57650), Value(1.0)))); })); (num(t120906) - num(element(a2_57648, Jmax(0.0, (i_57656 - num(r4_57650)))))); }))); }));
}
} }
(void)({ const Value t120908 = a2_57648; ({ const Value t120909[] = {b_57651}; invoke(t120908, NM(76), SITE(77138), t120909, uint32_t(1)); }); });
}
} }
return a2_57648;
}
// on14 20001
Value f8589(double t_57799, double b_57800, Value J4_57792, Value up6_57793, Value n3_57794) { 
return listed({({ Value t121207 = ({ Value t121206 = element(get(J4_57792, NM(246), SITE(77338)), 0.0); add(t121206, Value((num(element(up6_57793, 0.0)) * t_57799))); }); add(t121207, Value((num(element(n3_57794, 0.0)) * b_57800))); }), ({ Value t121209 = ({ Value t121208 = element(get(J4_57792, NM(246), SITE(77339)), 1.0); add(t121208, Value((num(element(up6_57793, 1.0)) * t_57799))); }); add(t121209, Value((num(element(n3_57794, 1.0)) * b_57800))); })});
}
// function 20010
Value w8595(const Call& c) { (void)c;     Value q2_57813 = c[0]; 
return Value(equal(lengthOf(q2_57813, SITE(77344)), Value(2.0)));
}
// function 24008
Value w8663(const Call& c) { (void)c;   const Value h4_58013 = c.fn->held_()[0];  Value n3_58014 = c[0]; 
return ({ const Value t121652[] = {({ const Value t121653 = h4_58013; ({ const Value t121654[] = {n3_58014, add(n3_58014, Value(2.0))}; invoke(t121653, NM(74), SITE(77593), t121654, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77592)), undefined, t121652, uint32_t(2)); });
}
// rear 28311
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58809 = c[0]; 
Value D11_58810 = ({ const Value t126592[] = {G.B9_813}; call(G.sym_803, undefined, t126592, uint32_t(1)); });
(void)({ const Value t126593 = P15_58809; ({ const Value t126594[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t126593, NM(150), SITE(79281), t126594, uint32_t(3)); }); });
(void)({ const Value t126595[] = {P15_58809, Value(124.0), Value(13.0), Value(27.0)}; call(G.under2_809, undefined, t126595, uint32_t(4)); });
(void)({ const Value t126596 = P15_58809; ({ const Value t126597[] = {D11_58810}; invoke(t126596, NM(116), SITE(79282), t126597, uint32_t(1)); }); });
(void)({ const Value t126598[] = {P15_58809, D11_58810, Value(84.7), Value(21.0), Value(142.5)}; call(G.round6_807, undefined, t126598, uint32_t(5)); });
(void)({ const Value t126599[] = {P15_58809, D11_58810, Value(57.0), Value(61.0), Value(65.5), TX(113), Value(0.6)}; call(G.band3_808, undefined, t126599, uint32_t(7)); });
(void)({ const Value t126600[] = {P15_58809, D11_58810, Value(41.0), Value(47.0), Value(57.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t126600, uint32_t(7)); });
(void)({ const Value t126601[] = {P15_58809, D11_58810, Value(35.5), Value(40.0), Value(40.8), TX(113), Value(0.4)}; call(G.band3_808, undefined, t126601, uint32_t(7)); });
(void)({ const Value t126602[] = {P15_58809, TX(8982), TX(8983), Value(97.0), Value(127.0)}; call(G.pane3_810, undefined, t126602, uint32_t(5)); });
(void)({ const Value t126603 = P15_58809; ({ const Value t126604[] = {TX(8984), TX(70), Value(0.55)}; invoke(t126603, NM(116), SITE(79283), t126604, uint32_t(3)); }); });
Value S44_58811 = TX(8985);
(void)({ const Value t126605 = P15_58809; ({ const Value t126606[] = {S44_58811}; invoke(t126605, NM(116), SITE(79284), t126606, uint32_t(1)); }); });
(void)({ const Value t126607 = P15_58809; ({ const Value t126608[] = {S44_58811, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.75), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t126607, NM(127), SITE(79285), t126608, uint32_t(4)); }); });
(void)({ const Value t126609 = P15_58809; ({ const Value t126610[] = {TX(8986), Value(0.5), TX(123), Value(0.75)}; invoke(t126609, NM(117), SITE(79286), t126610, uint32_t(4)); }); });
(void)({ const Value t126611 = P15_58809; ({ const Value t126612[] = {TX(8987), Value(0.35), TX(123), Value(0.35)}; invoke(t126611, NM(117), SITE(79287), t126612, uint32_t(4)); }); });
(void)({ const Value t126613 = P15_58809; ({ const Value t126614[] = {({ const Value t126615[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box5_806, undefined, t126615, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t126613, NM(116), SITE(79288), t126614, uint32_t(3)); }); });
(void)({ const Value t126616 = P15_58809; ({ const Value t126617[] = {TX(287), ({ const Value t126618[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box5_806, undefined, t126618, uint32_t(5)); })}; invoke(t126616, NM(133), SITE(79289), t126617, uint32_t(2)); }); });
(void)({ const Value t126619 = P15_58809; ({ const Value t126620[] = {TX(8988), Value(0.9), TX(70), Value(1.0)}; invoke(t126619, NM(117), SITE(79290), t126620, uint32_t(4)); }); });
(void)({ const Value t126621 = P15_58809; ({ const Value t126622[] = {TX(8989), Value(0.7), TX(70), Value(0.9)}; invoke(t126621, NM(117), SITE(79291), t126622, uint32_t(4)); }); });
(void)({ const Value t126623 = P15_58809; ({ const Value t126624[] = {({ const Value t126625[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_805, undefined, t126625, uint32_t(3)); }), TX(70)}; invoke(t126623, NM(116), SITE(79292), t126624, uint32_t(2)); }); });
(void)({ const Value t126626 = P15_58809; ({ const Value t126627[] = {TX(8990), Value(0.55), TX(123), Value(0.85)}; invoke(t126626, NM(128), SITE(79293), t126627, uint32_t(4)); }); });
(void)({ const Value t126628 = P15_58809; ({ const Value t126629[] = {TX(8991), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t126628, NM(135), SITE(79294), t126629, uint32_t(4)); }); });
Value H7_58812 = ({ const Value t126630[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box5_806, undefined, t126630, uint32_t(5)); });
(void)({ const Value t126631 = P15_58809; ({ const Value t126632[] = {H7_58812}; invoke(t126631, NM(116), SITE(79295), t126632, uint32_t(1)); }); });
(void)({ const Value t126633 = P15_58809; ({ const Value t126634[] = {H7_58812, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126633, NM(127), SITE(79296), t126634, uint32_t(4)); }); });
(void)({ const Value t126635 = P15_58809; ({ const Value t126636[] = {TX(8992), Value(0.5), TX(123), Value(0.7)}; invoke(t126635, NM(117), SITE(79297), t126636, uint32_t(4)); }); });
(void)({ const Value t126637 = P15_58809; ({ const Value t126638[] = {H7_58812, Value(0.35), TX(123), Value(0.4)}; invoke(t126637, NM(117), SITE(79298), t126638, uint32_t(4)); }); });
(void)({ const Value t126639 = P15_58809; ({ const Value t126640[] = {({ const Value t126641[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_805, undefined, t126641, uint32_t(3)); }), TX(123)}; invoke(t126639, NM(116), SITE(79299), t126640, uint32_t(2)); }); });
(void)({ const Value t126642 = P15_58809; ({ const Value t126643[] = {({ const Value t126644[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box5_806, undefined, t126644, uint32_t(5)); }), TX(70)}; invoke(t126642, NM(116), SITE(79300), t126643, uint32_t(2)); }); });
(void)({ const Value t126645 = P15_58809; ({ const Value t126646[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t126645, NM(136), SITE(79301), t126646, uint32_t(4)); }); });
Value L5_58813 = TX(8993);
(void)({ const Value t126647 = P15_58809; ({ const Value t126648[] = {L5_58813, TX(70)}; invoke(t126647, NM(129), SITE(79302), t126648, uint32_t(2)); }); });
(void)({ const Value t126649 = P15_58809; ({ const Value t126650[] = {TX(60), L5_58813, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t126649, NM(133), SITE(79303), t126650, uint32_t(3)); }); });
(void)({ const Value t126651 = P15_58809; ({ const Value t126652[] = {L5_58813, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.62), TX(70), Value(0.22)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t126651, NM(135), SITE(79304), t126652, uint32_t(4)); }); });
(void)({ const Value t126653 = P15_58809; ({ const Value t126654[] = {TX(143), TX(8994), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t126653, NM(133), SITE(79305), t126654, uint32_t(3)); }); });
(void)({ const Value t126655 = P15_58809; ({ const Value t126656[] = {({ const Value t126657[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_805, undefined, t126657, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t126655, NM(129), SITE(79306), t126656, uint32_t(2)); }); });
(void)({ const Value t126658 = P15_58809; ({ const Value t126659[] = {TX(144), ({ const Value t126660[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_805, undefined, t126660, uint32_t(3)); })}; invoke(t126658, NM(133), SITE(79307), t126659, uint32_t(2)); }); });
for (Walk t126661(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t126661.next();) { Value y_58814 = t126661.now();
(void)({ const Value t126662 = P15_58809; ({ const Value t126663[] = {glue({TX(8995), y_58814, TX(8996), y_58814}), Value(0.35), TX(129), Value(0.6)}; invoke(t126662, NM(128), SITE(79308), t126663, uint32_t(4)); }); });
}
(void)({ const Value t126664 = P15_58809; ({ const Value t126665[] = {TX(8997), Value(0.3), TX(70), Value(0.5)}; invoke(t126664, NM(128), SITE(79309), t126665, uint32_t(4)); }); });
(void)({ const Value t126666 = P15_58809; ({ const Value t126667[] = {L5_58813, Value(0.5), TX(123), Value(0.8)}; invoke(t126666, NM(128), SITE(79310), t126667, uint32_t(4)); }); });
(void)({ const Value t126668 = P15_58809; ({ const Value t126669[] = {TX(8998), Value(0.5), TX(123), Value(0.8)}; invoke(t126668, NM(128), SITE(79311), t126669, uint32_t(4)); }); });
(void)({ const Value t126670 = P15_58809; ({ const Value t126671[] = {TX(8999), Value(0.5), TX(123), Value(0.7)}; invoke(t126670, NM(117), SITE(79312), t126671, uint32_t(4)); }); });
(void)({ const Value t126672 = P15_58809; ({ const Value t126673[] = {TX(9000), Value(0.45), TX(123), Value(0.4)}; invoke(t126672, NM(117), SITE(79313), t126673, uint32_t(4)); }); });
(void)({ const Value t126674 = P15_58809; ({ const Value t126675[] = {TX(9001), TX(70)}; invoke(t126674, NM(116), SITE(79314), t126675, uint32_t(2)); }); });
(void)({ const Value t126676 = P15_58809; ({ const Value t126677[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t126676, NM(153), SITE(79315), t126677, uint32_t(5)); }); });
(void)({ const Value t126678 = P15_58809; ({ const Value t126679[] = {TX(9002), Value(0.5), TX(123), Value(0.6)}; invoke(t126678, NM(128), SITE(79316), t126679, uint32_t(4)); }); });
return undefined;
}
// mir 29789
Value w8918(const Call& c) { (void)c;     Value d_59173 = c[0]; 
return ({ const Value t129077 = d_59173; ({ const Value t129078[] = {regex(TX(4859), "g"), Value(function(w8919, "", 3, {}, 2))}; invoke(t129077, NM(1654), SITE(80290), t129078, uint32_t(2)); }); });
}
// rear 30312
Value w8944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59296 = c[0]; 
(void)({ const Value t130003 = P15_59296; ({ const Value t130004[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t130003, NM(150), SITE(80644), t130004, uint32_t(3)); }); });
(void)({ const Value t130005 = P15_59296; ({ const Value t130006[] = {TX(9724), TX(70)}; invoke(t130005, NM(116), SITE(80645), t130006, uint32_t(2)); }); });
(void)({ const Value t130007[] = {P15_59296, ({ const Value t130008[] = {G.S27_856}; call(G.hull2_835, undefined, t130008, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1470), {Value(0.45), Value(0.4)})}; call(G.shell2_839, undefined, t130007, uint32_t(5)); });
(void)({ const Value t130009[] = {P15_59296, ({ const Value t130010[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130010, uint32_t(1)); }), ({ const Value t130011[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull2_835, undefined, t130011, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane4_840, undefined, t130009, uint32_t(5)); });
(void)({ const Value t130012 = P15_59296; ({ const Value t130013[] = {({ const Value t130014[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130014, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t130012, NM(117), SITE(80646), t130013, uint32_t(4)); }); });
(void)({ const Value t130015 = P15_59296; ({ const Value t130016[] = {({ const Value t130017[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull2_835, undefined, t130017, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130015, NM(127), SITE(80647), t130016, uint32_t(4)); }); });
(void)({ const Value t130018 = P15_59296; ({ const Value t130019[] = {({ const Value t130020[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull2_835, undefined, t130020, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t130018, NM(117), SITE(80648), t130019, uint32_t(4)); }); });
(void)({ const Value t130021 = P15_59296; ({ const Value t130022[] = {TX(9725), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130021, NM(135), SITE(80649), t130022, uint32_t(4)); }); });
(void)({ const Value t130023 = P15_59296; ({ const Value t130024[] = {({ const Value t130025[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_838, undefined, t130025, uint32_t(4)); }), TX(70)}; invoke(t130023, NM(116), SITE(80650), t130024, uint32_t(2)); }); });
(void)({ const Value t130026 = P15_59296; ({ const Value t130027[] = {({ const Value t130028[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130028, uint32_t(4)); }), TX(116)}; invoke(t130026, NM(116), SITE(80651), t130027, uint32_t(2)); }); });
(void)({ const Value t130029 = P15_59296; ({ const Value t130030[] = {({ const Value t130031[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130031, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t130029, NM(127), SITE(80652), t130030, uint32_t(4)); }); });
(void)({ const Value t130032 = P15_59296; ({ const Value t130033[] = {({ const Value t130034[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t130034, uint32_t(5)); }), TX(116)}; invoke(t130032, NM(116), SITE(80653), t130033, uint32_t(2)); }); });
(void)({ const Value t130035[] = {P15_59296, TX(9726), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.45), TX(1971), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; call(G.side3_843, undefined, t130035, uint32_t(5)); });
Value T6_59297 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_59298 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t130036 = P15_59296; ({ const Value t130037[] = {({ const Value t130038[] = {T6_59297}; call(G.hull2_835, undefined, t130038, uint32_t(1)); }), TX(120)}; invoke(t130036, NM(116), SITE(80654), t130037, uint32_t(2)); }); });
(void)({ const Value t130039 = P15_59296; ({ const Value t130040[] = {({ const Value t130041[] = {T6_59297}; call(G.hull2_835, undefined, t130041, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.25), TX(120), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130039, NM(127), SITE(80655), t130040, uint32_t(4)); }); });
(void)({ const Value t130042 = P15_59296; ({ const Value t130043[] = {({ const Value t130044[] = {T6_59297}; call(G.hull2_835, undefined, t130044, uint32_t(1)); }), Value(0.45), TX(123), Value(0.45)}; invoke(t130042, NM(117), SITE(80656), t130043, uint32_t(4)); }); });
(void)({ const Value t130045 = P15_59296; ({ const Value t130046[] = {({ const Value t130047[] = {I2_59298}; call(G.hull2_835, undefined, t130047, uint32_t(1)); }), TX(281)}; invoke(t130045, NM(116), SITE(80657), t130046, uint32_t(2)); }); });
(void)({ const Value t130048 = P15_59296; ({ const Value t130049[] = {({ const Value t130050[] = {I2_59298}; call(G.hull2_835, undefined, t130050, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(120), Value(0.9)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(0.86), TX(1971), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.95)})})}; invoke(t130048, NM(127), SITE(80658), t130049, uint32_t(4)); }); });
(void)({ const Value t130051 = P15_59296; ({ const Value t130052[] = {({ const Value t130053[] = {I2_59298}; call(G.hull2_835, undefined, t130053, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t130051, NM(117), SITE(80659), t130052, uint32_t(4)); }); });
for (Walk t130054(listed({Value(51.6)})); t130054.next();) { Value x_59299 = t130054.now();
{
(void)({ const Value t130055 = P15_59296; ({ const Value t130056[] = {({ const Value t130057[] = {x_59299, Value(65.6), Value(4.3)}; call(G.el_838, undefined, t130057, uint32_t(3)); }), TX(70)}; invoke(t130055, NM(129), SITE(80660), t130056, uint32_t(2)); }); });
(void)({ const Value t130058 = P15_59296; ({ const Value t130059[] = {({ const Value t130060[] = {x_59299, Value(65.6), Value(4.0)}; call(G.el_838, undefined, t130060, uint32_t(3)); }), TX(116)}; invoke(t130058, NM(129), SITE(80661), t130059, uint32_t(2)); }); });
(void)({ const Value t130061 = P15_59296; ({ const Value t130062[] = {TX(143), ({ const Value t130063[] = {x_59299, Value(65.6), Value(3.2)}; call(G.el_838, undefined, t130063, uint32_t(3)); })}; invoke(t130061, NM(133), SITE(80662), t130062, uint32_t(2)); }); });
(void)({ const Value t130064 = P15_59296; ({ const Value t130065[] = {({ const Value t130066[] = {x_59299, Value(57.0), Value(4.3)}; call(G.el_838, undefined, t130066, uint32_t(3)); }), TX(70)}; invoke(t130064, NM(129), SITE(80663), t130065, uint32_t(2)); }); });
(void)({ const Value t130067 = P15_59296; ({ const Value t130068[] = {({ const Value t130069[] = {x_59299, Value(57.0), Value(4.0)}; call(G.el_838, undefined, t130069, uint32_t(3)); }), TX(116)}; invoke(t130067, NM(129), SITE(80664), t130068, uint32_t(2)); }); });
(void)({ const Value t130070 = P15_59296; ({ const Value t130071[] = {TX(60), ({ const Value t130072[] = {x_59299, Value(57.0), Value(3.4)}; call(G.el_838, undefined, t130072, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t130070, NM(133), SITE(80665), t130071, uint32_t(3)); }); });
for (Walk t130073(listed({Value(57.0), Value(65.6)})); t130073.next();) { Value y_59300 = t130073.now();
{
(void)({ const Value t130074 = P15_59296; ({ const Value t130075[] = {({ const Value t130076[] = {x_59299, y_59300, Value(1.9)}; call(G.el_838, undefined, t130076, uint32_t(3)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t130074, NM(128), SITE(80666), t130075, uint32_t(4)); }); });
(void)({ const Value t130077 = P15_59296; ({ const Value t130078[] = {glue({TX(89), Value((num(x_59299) - 2.0)), TX(1), add(y_59300, Value(1.0)), TX(90), Value((num(x_59299) - 1.0)), TX(1), add(y_59300, Value(2.6)), TX(67), add(x_59299, Value(1.0)), TX(1), add(y_59300, Value(2.4)), TX(90), Value((num(x_59299) - 0.6)), TX(1), add(y_59300, Value(1.6)), TX(67), Value((num(x_59299) - 2.0)), TX(1), add(y_59300, Value(1.0)), TX(91)}), TX(92), Value(0.5)}; invoke(t130077, NM(129), SITE(80667), t130078, uint32_t(3)); }); });
}
}
(void)({ const Value t130079 = P15_59296; ({ const Value t130080[] = {({ const Value t130081[] = {Value((num(x_59299) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_837, undefined, t130081, uint32_t(5)); }), TX(116)}; invoke(t130079, NM(129), SITE(80668), t130080, uint32_t(2)); }); });
(void)({ const Value t130082 = P15_59296; ({ const Value t130083[] = {({ const Value t130084[] = {Value((num(x_59299) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_837, undefined, t130084, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t130082, NM(129), SITE(80669), t130083, uint32_t(2)); }); });
}
}
(void)({ const Value t130085 = P15_59296; ({ const Value t130086[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t130085, NM(136), SITE(80670), t130086, uint32_t(4)); }); });
(void)({ const Value t130087 = P15_59296; ({ const Value t130088[] = {({ const Value t130089[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_838, undefined, t130089, uint32_t(3)); }), TX(128)}; invoke(t130087, NM(129), SITE(80671), t130088, uint32_t(2)); }); });
(void)({ const Value t130090 = P15_59296; ({ const Value t130091[] = {({ const Value t130092[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_838, undefined, t130092, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t130090, NM(129), SITE(80672), t130091, uint32_t(3)); }); });
(void)({ const Value t130093 = P15_59296; ({ const Value t130094[] = {TX(9727), TX(70)}; invoke(t130093, NM(116), SITE(80673), t130094, uint32_t(2)); }); });
for (Walk t130095(listed({Value(41.0), Value(48.6)})); t130095.next();) { Value x_59301 = t130095.now();
{
(void)({ const Value t130096 = P15_59296; ({ const Value t130097[] = {x_59301, Value(27.4), Value(4.1)}; invoke(t130096, NM(153), SITE(80674), t130097, uint32_t(3)); }); });
}
}
(void)({ const Value t130098 = P15_59296; ({ const Value t130099[] = {({ const Value t130100[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_838, undefined, t130100, uint32_t(3)); }), Value(0.9), TX(128), Value(1.0)}; invoke(t130098, NM(117), SITE(80675), t130099, uint32_t(4)); }); });
return undefined;
}
// rear 31821
Value w9010(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59700 = c[0]; 
Value D11_59701 = ({ const Value t132501[] = {G.B37_873}; call(G.sym_803, undefined, t132501, uint32_t(1)); });
(void)({ const Value t132502 = P15_59700; ({ const Value t132503[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t132502, NM(150), SITE(81612), t132503, uint32_t(3)); }); });
(void)({ const Value t132504[] = {P15_59700, Value(118.0), Value(14.0), Value(30.0)}; call(G.under2_809, undefined, t132504, uint32_t(4)); });
Value X_59702 = TX(10197);
(void)({ const Value t132505 = P15_59700; ({ const Value t132506[] = {X_59702, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(129)})})}; invoke(t132505, NM(127), SITE(81613), t132506, uint32_t(4)); }); });
(void)({ const Value t132507 = P15_59700; ({ const Value t132508[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t132507, NM(153), SITE(81614), t132508, uint32_t(5)); }); });
(void)({ const Value t132509 = P15_59700; ({ const Value t132510[] = {D11_59701}; invoke(t132509, NM(116), SITE(81615), t132510, uint32_t(1)); }); });
(void)({ const Value t132511[] = {P15_59700, D11_59701, Value(83.2), Value(30.0), Value(133.0)}; call(G.round6_807, undefined, t132511, uint32_t(5)); });
if (!truthy(get(get(P15_59700, NM(171), SITE(81616)), NM(1185), SITE(81617)))) {
(void)({ const Value t132512 = P15_59700; ({ const Value t132513[] = {TX(10198), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t132512, NM(129), SITE(81618), t132513, uint32_t(3)); }); });
}
if (!truthy(get(get(P15_59700, NM(171), SITE(81619)), NM(1185), SITE(81620)))) {
{
Value V5_59708 = TX(10199);
(void)({ const Value t132514 = P15_59700; ({ const Value t132515[] = {V5_59708, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132514, NM(129), SITE(81621), t132515, uint32_t(2)); }); });
for (Walk t132516(listed({Value(87.0), Value(89.6), Value(92.2)})); t132516.next();) { Value y_59709 = t132516.now();
(void)({ const Value t132517 = P15_59700; ({ const Value t132518[] = {glue({TX(10200), y_59709, TX(69), Value((69.4 - ((num(y_59709) - 87.0) * 0.56))), TX(1), y_59709}), Value(0.5), TX(70), Value(0.9)}; invoke(t132517, NM(128), SITE(81622), t132518, uint32_t(4)); }); });
}
(void)({ const Value t132519 = P15_59700; ({ const Value t132520[] = {V5_59708, Value(0.35), TX(123), Value(0.7)}; invoke(t132519, NM(128), SITE(81623), t132520, uint32_t(4)); }); });
}
}
(void)({ const Value t132521 = P15_59700; ({ const Value t132522[] = {TX(10201), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(281), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t132521, NM(135), SITE(81624), t132522, uint32_t(4)); }); });
(void)({ const Value t132523 = P15_59700; ({ const Value t132524[] = {TX(10202), Value(0.5), TX(123), Value(0.8)}; invoke(t132523, NM(128), SITE(81625), t132524, uint32_t(4)); }); });
(void)({ const Value t132525 = P15_59700; ({ const Value t132526[] = {TX(10203), Value(0.5), TX(123), Value(0.7)}; invoke(t132525, NM(117), SITE(81626), t132526, uint32_t(4)); }); });
Value W9_59703 = TX(10204);
(void)({ const Value t132527[] = {P15_59700, W9_59703, TX(10205), Value(100.0), Value(125.0)}; call(G.pane3_810, undefined, t132527, uint32_t(5)); });
(void)({ const Value t132528 = P15_59700; ({ const Value t132529[] = {W9_59703, Value(0.5), TX(119), Value(0.8)}; invoke(t132528, NM(117), SITE(81627), t132529, uint32_t(4)); }); });
{ double y_59710 = 103.0;
for (; (y_59710 < 124.0); (void)(y_59710 = (y_59710 + 3.0))) {
(void)({ const Value t132531 = P15_59700; ({ const Value t132532[] = {glue({TX(10206), Value(y_59710), TX(125), Value((y_59710 + 1.4)), TX(10207), Value(y_59710)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t132531, NM(117), SITE(81628), t132532, uint32_t(4)); }); });
} }
Value L5_59704 = TX(10208);
(void)({ const Value t132533 = P15_59700; ({ const Value t132534[] = {L5_59704, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132533, NM(127), SITE(81629), t132534, uint32_t(4)); }); });
(void)({ const Value t132535 = P15_59700; ({ const Value t132536[] = {TX(10209), Value(0.35), TX(113), Value(0.7)}; invoke(t132535, NM(117), SITE(81630), t132536, uint32_t(4)); }); });
(void)({ const Value t132537 = P15_59700; ({ const Value t132538[] = {TX(10210), Value(0.55), TX(123), Value(0.85)}; invoke(t132537, NM(117), SITE(81631), t132538, uint32_t(4)); }); });
(void)({ const Value t132539 = P15_59700; ({ const Value t132540[] = {({ const Value t132541[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_805, undefined, t132541, uint32_t(4)); }), TX(152)}; invoke(t132539, NM(116), SITE(81632), t132540, uint32_t(2)); }); });
(void)({ const Value t132542 = P15_59700; ({ const Value t132543[] = {({ const Value t132544[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_805, undefined, t132544, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t132542, NM(116), SITE(81633), t132543, uint32_t(2)); }); });
(void)({ const Value t132545 = P15_59700; ({ const Value t132546[] = {({ const Value t132547[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132547, uint32_t(3)); }), TX(70)}; invoke(t132545, NM(116), SITE(81634), t132546, uint32_t(2)); }); });
(void)({ const Value t132548 = P15_59700; ({ const Value t132549[] = {({ const Value t132550[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132550, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132548, NM(117), SITE(81635), t132549, uint32_t(4)); }); });
(void)({ const Value t132551 = P15_59700; ({ const Value t132552[] = {({ const Value t132553[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box5_806, undefined, t132553, uint32_t(5)); }), TX(152), Value(0.9)}; invoke(t132551, NM(116), SITE(81636), t132552, uint32_t(3)); }); });
(void)({ const Value t132554 = P15_59700; ({ const Value t132555[] = {({ const Value t132556[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box5_806, undefined, t132556, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t132554, NM(116), SITE(81637), t132555, uint32_t(2)); }); });
(void)({ const Value t132557 = P15_59700; ({ const Value t132558[] = {TX(10211), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t132557, NM(127), SITE(81638), t132558, uint32_t(4)); }); });
Value R6_59705 = TX(10212);
(void)({ const Value t132559 = P15_59700; ({ const Value t132560[] = {R6_59705, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.7), TX(281), Value(0.26)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t132559, NM(127), SITE(81639), t132560, uint32_t(4)); }); });
(void)({ const Value t132561 = P15_59700; ({ const Value t132562[] = {TX(10213), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t132561, NM(135), SITE(81640), t132562, uint32_t(4)); }); });
(void)({ const Value t132563 = P15_59700; ({ const Value t132564[] = {R6_59705, Value(0.35), TX(123), Value(0.5)}; invoke(t132563, NM(117), SITE(81641), t132564, uint32_t(4)); }); });
(void)({ const Value t132565 = P15_59700; ({ const Value t132566[] = {({ const Value t132567[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t132567, uint32_t(5)); }), TX(70)}; invoke(t132565, NM(116), SITE(81642), t132566, uint32_t(2)); }); });
Value T6_59706 = TX(10214);
(void)({ const Value t132568 = P15_59700; ({ const Value t132569[] = {T6_59706, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132568, NM(129), SITE(81643), t132569, uint32_t(2)); }); });
(void)({ const Value t132570 = P15_59700; ({ const Value t132571[] = {T6_59706, Value(0.4), TX(123), Value(0.8)}; invoke(t132570, NM(128), SITE(81644), t132571, uint32_t(4)); }); });
(void)({ const Value t132572 = P15_59700; ({ const Value t132573[] = {TX(60), TX(10215), listed({Value(132.0), Value(18.0), Value(22.0)})}; invoke(t132572, NM(133), SITE(81645), t132573, uint32_t(3)); }); });
(void)({ const Value t132574 = P15_59700; ({ const Value t132575[] = {TX(10216), listed({Value(150.0), Value(26.0), Value(28.0)}), Value(0.8)}; invoke(t132574, NM(129), SITE(81646), t132575, uint32_t(3)); }); });
for (Walk t132576(listed({Value(44.8), Value(57.6)})); t132576.next();) { Value x_59711 = t132576.now();
(void)({ const Value t132577 = P15_59700; ({ const Value t132578[] = {glue({TX(89), x_59711, TX(10217), x_59711, TX(10218)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t132577, NM(128), SITE(81647), t132578, uint32_t(4)); }); });
}
{ double y_59712 = 70.0;
for (; (y_59712 < 78.0); (void)(y_59712 = (y_59712 + 1.3))) {
(void)({ const Value t132580 = P15_59700; ({ const Value t132581[] = {glue({TX(10219), Value(y_59712), TX(69), Value((70.0 - (Jmax(0.0, (y_59712 - 70.0)) * 0.95))), TX(1), Value(y_59712)}), Value(0.2), TX(70), Value(0.35)}; invoke(t132580, NM(128), SITE(81648), t132581, uint32_t(4)); }); });
} }
(void)({ const Value t132582 = P15_59700; ({ const Value t132583[] = {TX(143), TX(10220), listed({Value(204.0), Value(92.0), Value(26.0)})}; invoke(t132582, NM(133), SITE(81649), t132583, uint32_t(3)); }); });
(void)({ const Value t132584 = P15_59700; ({ const Value t132585[] = {TX(144), TX(10221), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t132584, NM(133), SITE(81650), t132585, uint32_t(3)); }); });
(void)({ const Value t132586 = P15_59700; ({ const Value t132587[] = {TX(10222), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.24)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t132586, NM(135), SITE(81651), t132587, uint32_t(4)); }); });
(void)({ const Value t132588 = P15_59700; ({ const Value t132589[] = {TX(10223), Value(0.7), TX(70), Value(0.9)}; invoke(t132588, NM(128), SITE(81652), t132589, uint32_t(4)); }); });
(void)({ const Value t132590 = P15_59700; ({ const Value t132591[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t132590, NM(136), SITE(81653), t132591, uint32_t(4)); }); });
(void)({ const Value t132592 = P15_59700; ({ const Value t132593[] = {TX(10224), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t132592, NM(127), SITE(81654), t132593, uint32_t(4)); }); });
Value U2_59707 = ({ const Value t132594[] = {TX(10225)}; call(G.sym_803, undefined, t132594, uint32_t(1)); });
(void)({ const Value t132595 = P15_59700; ({ const Value t132596[] = {U2_59707, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t132595, NM(116), SITE(81655), t132596, uint32_t(2)); }); });
(void)({ const Value t132597 = P15_59700; ({ const Value t132598[] = {U2_59707, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.3), TX(70), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t132597, NM(127), SITE(81656), t132598, uint32_t(4)); }); });
(void)({ const Value t132599 = P15_59700; ({ const Value t132600[] = {TX(10226), Value(0.5), TX(70), Value(0.9)}; invoke(t132599, NM(117), SITE(81657), t132600, uint32_t(4)); }); });
(void)({ const Value t132601 = P15_59700; ({ const Value t132602[] = {TX(10227), Value(0.4), TX(152), Value(0.55)}; invoke(t132601, NM(117), SITE(81658), t132602, uint32_t(4)); }); });
(void)({ const Value t132603 = P15_59700; ({ const Value t132604[] = {TX(10228), Value(0.9), TX(70), Value(0.95)}; invoke(t132603, NM(117), SITE(81659), t132604, uint32_t(4)); }); });
(void)({ const Value t132605 = P15_59700; ({ const Value t132606[] = {TX(10229), Value(0.4), TX(129), Value(0.8)}; invoke(t132605, NM(117), SITE(81660), t132606, uint32_t(4)); }); });
(void)({ const Value t132607 = P15_59700; ({ const Value t132608[] = {TX(10230), TX(70), Value(0.45)}; invoke(t132607, NM(129), SITE(81661), t132608, uint32_t(3)); }); });
(void)({ const Value t132609 = P15_59700; ({ const Value t132610[] = {TX(10231), Value(0.35), TX(129), Value(0.55)}; invoke(t132609, NM(128), SITE(81662), t132610, uint32_t(4)); }); });
(void)({ const Value t132611 = P15_59700; ({ const Value t132612[] = {U2_59707, Value(0.35), TX(123), Value(0.8)}; invoke(t132611, NM(117), SITE(81663), t132612, uint32_t(4)); }); });
(void)({ const Value t132613 = P15_59700; ({ const Value t132614[] = {({ const Value t132615[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t132615, uint32_t(5)); }), TX(70)}; invoke(t132613, NM(129), SITE(81664), t132614, uint32_t(2)); }); });
return undefined;
}
// q2 33139
Value f9048(Value a2_60067, Value s2_60064) { 
return ({ const Value t134855 = ({ const Value t134853 = a2_60067; ({ const Value t134854[] = {Value(function(w9049, "", 1, {s2_60064}, 2))}; invoke(t134853, NM(16), SITE(82548), t134854, uint32_t(1)); }); }); ({ const Value t134856[] = {TX(67)}; invoke(t134855, NM(17), SITE(82549), t134856, uint32_t(1)); }); });
}
// draw 35232
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60679 = c[0]; Value L5_60680 = c[1]; Value X_60681 = c[2]; 
const Value t138808 = listOf(({ const Value t138807[] = {P15_60679, L5_60680, X_60681, made(SHAPE(1477), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap_926, undefined, t138807, uint32_t(4)); })); Value x_60682 = element(t138808, 0.0); Value y_60683 = element(t138808, 1.0);
(void)({ const Value t138809[] = {P15_60679, ({ const Value t138810[] = {Value((num(x_60682) * 0.84)), Value(0.0), Value((num(x_60682) * 0.52)), Value((num(y_60683) - 4.0))}; call(G.between_937, undefined, t138810, uint32_t(4)); }), Value(0.0), y_60683, Value(0.08)}; call(G.raise_929, undefined, t138809, uint32_t(5)); });
(void)({ const Value t138811[] = {P15_60679, ({ const Value t138812[] = {Value((num(x_60682) * 0.84)), Value(0.0), Value((num(x_60682) * 0.52)), Value((num(y_60683) - 4.0))}; call(G.two3_935, undefined, t138812, uint32_t(4)); }), Value(0.32)}; call(G.fold_928, undefined, t138811, uint32_t(3)); });
(void)({ const Value t138813[] = {P15_60679, Value(19.0), Value(18.0), Value((num(L5_60680) * 0.3)), Value((num(L5_60680) * 0.64)), Value(3.6), Value(5.0), made(SHAPE(1486), {Value(26.0), Value(3.0)})}; call(G.swell_923, undefined, t138813, uint32_t(8)); });
(void)({ const Value t138814[] = {P15_60679, glue({TX(11319), ({ const Value t138815[] = {Value((num(L5_60680) * 0.34))}; call(G.N3_922, undefined, t138815, uint32_t(1)); }), TX(11320), ({ const Value t138816[] = {Value((num(L5_60680) * 0.64))}; call(G.N3_922, undefined, t138816, uint32_t(1)); })}), Value(0.3), Value(1.2)}; call(G.fold_928, undefined, t138814, uint32_t(4)); });
(void)({ const Value t138817 = P15_60679; ({ const Value t138818[] = {({ const Value t138819[] = {Value((-16.4)), Value((num(L5_60680) * 0.645)), Value(16.4), Value(((num(L5_60680) * 0.645) + 3.4)), Value(1.2)}; call(G.box6_932, undefined, t138819, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t138817, NM(116), SITE(83896), t138818, uint32_t(3)); }); });
Value q2_60684 = ({ const Value t138820[] = {Value((num(L5_60680) - 24.0))}; call(X_60681, undefined, t138820, uint32_t(1)); });
(void)({ const Value t138821[] = {P15_60679, Value((num(q2_60684) * 0.56)), Value((num(q2_60684) * 0.9)), Value((num(L5_60680) - 34.0)), Value((num(L5_60680) - 13.0))}; call(G.lid3_933, undefined, t138821, uint32_t(5)); });
return undefined;
}
// draw 35432
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60817 = c[0]; Value L5_60818 = c[1]; Value X_60819 = c[2]; 
const Value t139147 = listOf(({ const Value t139146[] = {P15_60817, L5_60818, X_60819, made(SHAPE(1477), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap_926, undefined, t139146, uint32_t(4)); })); Value x_60820 = element(t139147, 0.0); Value y_60821 = element(t139147, 1.0);
(void)({ const Value t139148[] = {P15_60817, ({ const Value t139149[] = {Value((num(x_60820) * 0.92)), Value(0.0), Value((num(x_60820) * 0.52)), Value((num(y_60821) - 2.0)), Value(4.0)}; call(G.between_937, undefined, t139149, uint32_t(5)); }), Value(0.0), y_60821, Value(0.08)}; call(G.raise_929, undefined, t139148, uint32_t(5)); });
(void)({ const Value t139150[] = {P15_60817, ({ const Value t139151[] = {Value((num(x_60820) * 0.92)), Value(0.0), Value((num(x_60820) * 0.52)), Value((num(y_60821) - 2.0)), Value(4.0)}; call(G.two3_935, undefined, t139151, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_928, undefined, t139150, uint32_t(4)); });
(void)({ const Value t139152[] = {P15_60817, Value((num(x_60820) * 1.18)), Value((num(x_60820) * 1.3)), Value(0.0), add(L5_60818, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139152, uint32_t(8)); });
for (Walk t139153(listed({Value((-1.0)), Value(1.0)})); t139153.next();) { Value s2_60822 = t139153.now();
{
Value w_60823 = ({ const Value t139154[] = {Value((num(L5_60818) * 0.3))}; call(X_60819, undefined, t139154, uint32_t(1)); });
(void)({ const Value t139155[] = {P15_60817, listed({listed({Value(((num(s2_60822) * num(w_60823)) * 0.33)), Value((num(L5_60818) * 0.25))}), listed({Value(((num(s2_60822) * num(w_60823)) * 0.45)), Value((num(L5_60818) * 0.24))}), listed({Value(((num(s2_60822) * num(w_60823)) * 0.44)), Value((num(L5_60818) * 0.35))}), listed({Value(((num(s2_60822) * num(w_60823)) * 0.37)), Value((num(L5_60818) * 0.43))}), listed({Value(((num(s2_60822) * num(w_60823)) * 0.29)), Value((num(L5_60818) * 0.44))})}), made(SHAPE(1482), {Value(1.0), Value(2.0)})}; call(G.hole3_930, undefined, t139155, uint32_t(3)); });
}
}
return undefined;
}
// function 39329
Value w9531(const Call& c) { (void)c;   const Value X_62254 = c.fn->held_()[0];  Value q2_62255 = c[0]; 
return Value(((equal(get(q2_62255, NM(83), SITE(85990)), TX(492)) && less(X_62254, get(q2_62255, NM(103), SITE(85991)), 1)) && less(X_62254, get(q2_62255, NM(101), SITE(85992)), 0)));
}
// ground 40155
Value w9567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62413 = c[0]; Value z_62414 = c[1]; Value h4_62415 = c[2]; 
if (((({ Value t143198 = get(self, NM(60), SITE(86224)); equal(t143198, ({ 0.0; undefined; })); }) || less(X_62413, get(self, NM(60), SITE(86225)), 0)) || less(X_62413, get(self, NM(129), SITE(86226)), 1))) {
(void)({ const Value t143199 = self; ({ const Value t143200[] = {X_62413, X_62413}; invoke(t143199, NM(100), SITE(86227), t143200, uint32_t(2)); }); });
}
for (Walk t143201(get(self, NM(117), SITE(86228))); t143201.next();) { Value b_62416 = t143201.now();
{
double a2_62417 = ({ double t143202 = std::fabs((num(X_62413) - num(get(b_62416, NM(103), SITE(86229))))); (t143202 / num(get(b_62416, NM(295), SITE(86230)))); });
if (({ double t143204 = (a2_62417 * num(get(b_62416, NM(295), SITE(86231)))); less(Value(t143204), ({ const Value t143203[] = {b_62416}; call(G.wide_1176, undefined, t143203, uint32_t(1)); }), 1); })) {
continue;
}
double q2_62418 = (1.0 - num(({ const Value t143205[] = {Value(a2_62417), Value(1.0), Value(1.6)}; call(G.ease_267, undefined, t143205, uint32_t(3)); }))); Value S44_62419 = ({ const Value t143206 = self; ({ const Value t143207[] = {b_62416, X_62413}; invoke(t143206, NM(625), SITE(86232), t143207, uint32_t(2)); }); }); Value n3_62420 = (truthy(S44_62419) ? element(S44_62419, 0.0) : (truthy(get(get(b_62416, NM(152), SITE(86235)), NM(617), SITE(86236))) ? element(({ const Value t143208 = self; ({ const Value t143209[] = {b_62416, X_62413, Value(true)}; invoke(t143208, NM(625), SITE(86233), t143209, uint32_t(3)); }); }), 0.0) : get(b_62416, NM(58), SITE(86234)))); Value F6_62421 = (truthy(S44_62419) ? element(S44_62419, 1.0) : n3_62420); Value L5_62422 = get(b_62416, NM(207), SITE(86237));
if (truthy(({ const Value t143211 = ({ const Value t143210 = S44_62419; !truthy(t143210) ? t143210 : Value(less(z_62414, n3_62420, 3)); }); !truthy(t143211) ? t143211 : Value(less(z_62414, F6_62421, 2)); }))) {
{
(void)(h4_62415 = Value(({ double t143213 = ({ Value t143212 = h4_62415; Jmax(num(t143212), (num(L5_62422) - 9.0)); }); Jmin(t143213, (num(L5_62422) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_62416, NM(152), SITE(86238)), NM(617), SITE(86239))) && !equal(get(b_62416, NM(83), SITE(86240)), TX(2273)))) {
{
double u_62425 = ({ double t143214 = (num(X_62413) - num(get(b_62416, NM(103), SITE(86241)))); (t143214 / num(get(b_62416, NM(295), SITE(86242)))); }); double v_62426 = ({ double t143215 = std::log((num(z_62414) / num(get(b_62416, NM(58), SITE(86243))))); (t143215 / num(get(b_62416, NM(329), SITE(86244)))); }); double e_62427 = Jhypot(u_62425, v_62426); double g_62428 = (({ double t143216 = (u_62425 / num(get(b_62416, NM(295), SITE(86245)))); Jhypot(t143216, (v_62426 / (num(get(b_62416, NM(329), SITE(86246))) * num(z_62414)))); }) / Jmax(e_62427, 0.01)); double d_62429 = Jmax(0.0, ((e_62427 - 1.0) / Jmax(g_62428, 0.000001)));
(void)(h4_62415 = ({ const Value t143217[] = {h4_62415, Value(({ Value t143219 = h4_62415; Jmin(num(t143219), num(add(({ Value t143218 = add(L5_62422, Value((less(z_62414, F6_62421, 1) ? 1.6 : 0.6))); add(t143218, Value((d_62429 * (less(z_62414, get(b_62416, NM(58), SITE(86247)), 1) ? 0.2 : 0.1)))); }), Value(((d_62429 * d_62429) / 700.0))))); })), ({ const Value t143220[] = {z_62414, Value((num(get(b_62416, NM(450), SITE(86248))) * 0.6)), Value((num(get(b_62416, NM(450), SITE(86249))) * 0.95))}; call(G.ease_267, undefined, t143220, uint32_t(3)); })}; call(G.mix3_265, undefined, t143217, uint32_t(3)); }));
double D11_62430 = ({ double t143221 = (Jmax(0.0, (a2_62417 - 1.0)) * num(get(b_62416, NM(295), SITE(86250)))); (t143221 + (Jmax(0.0, (num(z_62414) - (3.0 * num(get(b_62416, NM(57), SITE(86251)))))) * 0.12)); });
(void)(h4_62415 = Value(({ Value t143222 = h4_62415; Jmax(num(t143222), ((num(add(L5_62422, Value(0.4))) - (D11_62430 * 0.12)) - ((D11_62430 * D11_62430) / 700.0))); })));
}
}
double away3_62423 = (Jmax(0.0, (a2_62417 - 1.0)) * num(get(b_62416, NM(295), SITE(86252)))); double side8_62424 = ((away3_62423 * 0.22) + ((away3_62423 * away3_62423) / 700.0));
if (less(z_62414, n3_62420, 0)) {
{
Value eye5_62431 = ({ Value t143225 = ({ const Value t143223 = get(self, NM(4), SITE(86253)); ({ const Value t143224[] = {X_62413}; invoke(t143223, NM(42), SITE(86254), t143224, uint32_t(1)); }); }); add(t143225, Value(G.EYE2_1170)); }); double cap5_62432 = ({ Value t143227 = add(L5_62422, Value(0.4)); Jmax(num(t143227), ({ double t143226 = ((num(eye5_62431) - (((num(eye5_62431) - num(L5_62422)) * num(z_62414)) / num(n3_62420))) - 0.25); (t143226 - (num(z_62414) * 0.0012)); })); });
(void)(h4_62415 = ({ const Value t143228[] = {h4_62415, Value(Jmin(num(h4_62415), cap5_62432)), Value(q2_62418)}; call(G.mix3_265, undefined, t143228, uint32_t(3)); }));
if (truthy(({ const Value t143230 = ({ const Value t143229 = get(get(b_62416, NM(152), SITE(86255)), NM(617), SITE(86256)); !truthy(t143229) ? t143229 : Value(less(z_62414, Value((num(get(b_62416, NM(450), SITE(86257))) * 0.8)), 1)); }); !truthy(t143230) ? t143230 : Value(less(z_62414, Value(60.0), 1)); }))) {
(void)(h4_62415 = ({ const Value t143231[] = {h4_62415, Value(({ Value t143233 = h4_62415; Jmin(num(t143233), num(add(({ Value t143232 = add(L5_62422, Value(0.3)); add(t143232, Value(((num(n3_62420) - num(z_62414)) * 0.03))); }), Value(side8_62424)))); })), ({ const Value t143234[] = {z_62414, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t143234, uint32_t(3)); })}; call(G.mix3_265, undefined, t143231, uint32_t(3)); }));
}
if (truthy(S44_62419)) {
(void)(h4_62415 = Value(({ Value t143235 = h4_62415; Jmax(num(t143235), num(add(L5_62422, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_62416, NM(83), SITE(86258)), TX(2273))) {
{
if (truthy(get(get(b_62416, NM(152), SITE(86259)), NM(617), SITE(86260)))) {
(void)(h4_62415 = ({ const Value t143236[] = {h4_62415, Value(({ Value t143239 = h4_62415; Jmin(num(t143239), num(add(({ Value t143238 = ({ Value t143237 = add(L5_62422, Value(1.6)); add(t143237, Value(((num(z_62414) - num(F6_62421)) * 0.2))); }); add(t143238, Value((Jpow((num(z_62414) - num(F6_62421)), 2.0) / 900.0))); }), Value(side8_62424)))); })), Value(1.0)}; call(G.mix3_265, undefined, t143236, uint32_t(3)); }));
}
if (truthy(({ const Value t143240 = get(get(b_62416, NM(152), SITE(86261)), NM(617), SITE(86262)); !truthy(t143240) ? t143240 : Value(less(z_62414, Value((num(F6_62421) * 9.0)), 0)); }))) {
(void)(h4_62415 = ({ const Value t143241[] = {h4_62415, Value(({ Value t143243 = h4_62415; Jmax(num(t143243), num(({ Value t143242 = add(L5_62422, Value(1.0)); add(t143242, Value(Jmin(7.0, ((num(z_62414) - num(F6_62421)) * 0.012)))); }))); })), Value(q2_62418)}; call(G.mix3_265, undefined, t143241, uint32_t(3)); }));
}
}
}
}
}
}
return h4_62415;
}
// function 40476
Value w9585(const Call& c) { (void)c;   const Value c2_62462 = c.fn->held_()[0]; const Value X_62463 = c.fn->held_()[1]; const Value Y_62464 = c.fn->held_()[2]; const Value x_62457 = c.fn->held_()[3]; const Value m3_62459 = c.fn->held_()[4]; const Value dir_62461 = c.fn->held_()[5]; const Value y_62458 = c.fn->held_()[6];  const Value t143321 = listOf(c[0]); Value a2_62478 = element(t143321, 0.0); Value b_62479 = element(t143321, 1.0); Value i_62480 = c[1]; 
return ({ const Value t143322 = c2_62462; const Value t143323 = element(t143322, (truthy(i_62480) ? TX(257) : TX(258))); ({ const Value t143324[] = {f9580(a2_62478, x_62457, m3_62459, dir_62461), Value(f9581(b_62479, y_62458, m3_62459))}; call(t143323, t143322, t143324, uint32_t(2)); }); });
}
// swept 42202
Value w9766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63420 = c[0]; Value i_63421 = c[1]; Value B14_63422 = c[2]; Value T6_63423 = c[3]; Value box11_63424 = c[4]; 
const Value t145736 = K2_63420; needObject(t145736); Value L5_63425 = get(t145736, NM(207), SITE(87873)); Value S44_63426 = G.SWEPT_1304; Value F6_63427 = ({ const Value t145737[] = {Value(24.2)}; call(box11_63424, undefined, t145737, uint32_t(1)); }); Value P15_63428 = get(T6_63423, NM(876), SITE(87874)); Value xs_63430 = get(S44_63426, NM(1818), SITE(87875)); Value lo_63431 = ({ const Value t145738 = xs_63430; ({ const Value t145739[] = {Value(function(w9768, "", 1, {S44_63426}, 2))}; invoke(t145738, NM(16), SITE(87876), t145739, uint32_t(1)); }); }); Value hi_63432 = ({ const Value t145740 = xs_63430; ({ const Value t145741[] = {Value(function(w9769, "", 1, {S44_63426}, 2))}; invoke(t145740, NM(16), SITE(87877), t145741, uint32_t(1)); }); }); Value c2_63433 = get(K2_63420, NM(186), SITE(87878));
Value leg3_63434 = Value(function(w9770, "leg3", 6, {c2_63433, F6_63427, K2_63420, P15_63428}, 2));
Value a2_63435 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t145742 = S44_63426; ({ const Value t145743[] = {Value((-17.6)), Value(7.0)}; invoke(t145742, NM(140), SITE(87879), t145743, uint32_t(2)); }); })}); Value b_63436 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t145744 = S44_63426; ({ const Value t145745[] = {Value((-15.4)), Value(7.0)}; invoke(t145744, NM(140), SITE(87880), t145745, uint32_t(2)); }); })});
{ double e_63449 = 0.0;
for (; (e_63449 < 6.0); (e_63449 = (e_63449 + 1.0))) {
{
double u_63450 = (e_63449 / 6.0); double v_63451 = ((e_63449 + 1.0) / 6.0); Value p_63452 = (truthy(double(i32(e_63449) & i32(1.0))) ? a2_63435 : b_63436); Value q3_63453 = (truthy(double(i32(e_63449) & i32(1.0))) ? b_63436 : a2_63435);
(void)({ const Value t145747[] = {({ const Value t145748[] = {element(p_63452, 0.0), element(p_63452, 2.0), Value(u_63450)}; call(G.mix3_265, undefined, t145748, uint32_t(3)); }), ({ const Value t145749[] = {Value(0.0), element(p_63452, 3.0), Value(u_63450)}; call(G.mix3_265, undefined, t145749, uint32_t(3)); }), ({ const Value t145750[] = {element(q3_63453, 0.0), element(q3_63453, 2.0), Value(v_63451)}; call(G.mix3_265, undefined, t145750, uint32_t(3)); }), ({ const Value t145751[] = {Value(0.0), element(q3_63453, 3.0), Value(v_63451)}; call(G.mix3_265, undefined, t145751, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_63434, undefined, t145747, uint32_t(6)); });
}
} }
(void)({ Arr* t145752 = array(3); spread(t145752, a2_63435); t145752->push(Value(0.2)); t145752->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145752r = call(leg3_63434, undefined, t145752->a, uint32_t(t145752->n)); keep(t145752); t145752r; });
(void)({ Arr* t145753 = array(3); spread(t145753, b_63436); t145753->push(Value(0.2)); t145753->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145753r = call(leg3_63434, undefined, t145753->a, uint32_t(t145753->n)); keep(t145753); t145753r; });
(void)({ const Value t145754 = c2_63433; invoke(t145754, NM(119), SITE(87881), nullptr, uint32_t(0)); });
(void)({ const Value t145755 = lo_63431; ({ const Value t145756[] = {Value(function(w9771, "", 2, {c2_63433, B14_63422}, 2))}; invoke(t145755, NM(21), SITE(87882), t145756, uint32_t(1)); }); });
for (Walk t145757(({ const Value t145760 = ({ Arr* t145759 = array(1); spread(t145759, hi_63432); Value{t145759}; }); invoke(t145760, NM(59), SITE(87883), nullptr, uint32_t(0)); })); t145757.next();) { const Value t145758 = listOf(t145757.now()); Value x_63457 = element(t145758, 0.0); Value y2_63458 = element(t145758, 1.0);
(void)({ const Value t145761 = c2_63433; ({ const Value t145762[] = {({ const Value t145763 = F6_63427; ({ const Value t145764[] = {x_63457}; invoke(t145763, NM(477), SITE(87884), t145764, uint32_t(1)); }); }), ({ const Value t145765 = F6_63427; ({ const Value t145766[] = {y2_63458}; invoke(t145765, NM(560), SITE(87885), t145766, uint32_t(1)); }); })}; invoke(t145761, NM(276), SITE(87886), t145762, uint32_t(2)); }); });
}
(void)({ const Value t145767 = c2_63433; invoke(t145767, NM(277), SITE(87887), nullptr, uint32_t(0)); });
(void)({ const Value t145770 = ({ const Value t145768 = K2_63420; ({ const Value t145769[] = {f9767(listed({Value(206.0), Value(200.0), Value(184.0)}), K2_63420, P15_63428, L5_63425)}; invoke(t145768, NM(555), SITE(87888), t145769, uint32_t(1)); }); }); set(c2_63433, NM(27), t145770, SITE(87889)); t145770; });
(void)({ const Value t145771 = c2_63433; invoke(t145771, NM(204), SITE(87890), nullptr, uint32_t(0)); });
(void)({ const double t145772 = 1.0; set(c2_63433, NM(290), Value(t145772), SITE(87891)); t145772; });
(void)({ const Value t145773 = get(T6_63423, NM(190), SITE(87892)); set(c2_63433, NM(289), t145773, SITE(87893)); t145773; });
(void)({ const Value t145774 = c2_63433; invoke(t145774, NM(291), SITE(87894), nullptr, uint32_t(0)); });

(void)({ const Value t145782 = ({ const Value t145775 = K2_63420; ({ const Value t145776[] = {({ const Value t145777 = K2_63420; ({ const Value t145778[] = {({ const Value t145779[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_63428, undefined, t145779, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t145780 = L5_63425; ({ const Value t145781[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t145780, NM(220), SITE(87895), t145781, uint32_t(4)); }); })}; invoke(t145777, NM(556), SITE(87896), t145778, uint32_t(3)); }); })}; invoke(t145775, NM(555), SITE(87897), t145776, uint32_t(1)); }); }); set(c2_63433, NM(289), t145782, SITE(87898)); t145782; });
(void)({ const double t145783 = Jmax(1.2, (0.1 * num(get(F6_63427, NM(302), SITE(87899))))); set(c2_63433, NM(290), Value(t145783), SITE(87900)); t145783; });
for (Walk t145784(listed({Value(0.2), Value(0.45), Value(0.7)})); t145784.next();) { Value u_63466 = t145784.now();
{
(void)({ const Value t145785 = c2_63433; invoke(t145785, NM(119), SITE(87901), nullptr, uint32_t(0)); });
(void)({ const Value t145786 = xs_63430; ({ const Value t145787[] = {Value(function(w9774, "", 2, {c2_63433, F6_63427, B14_63422, u_63466, hi_63432, lo_63431}, 2))}; invoke(t145786, NM(21), SITE(87902), t145787, uint32_t(1)); }); });
(void)({ const Value t145788 = c2_63433; invoke(t145788, NM(291), SITE(87903), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145789 = 1.0; set(c2_63433, NM(290), Value(t145789), SITE(87904)); t145789; });
(void)({ const Value t145790 = get(T6_63423, NM(190), SITE(87905)); set(c2_63433, NM(289), t145790, SITE(87906)); t145790; });
(void)f9772(F6_63427, hi_63432, c2_63433, S44_63426, K2_63420, P15_63428, L5_63425);
(void)f9772(B14_63422, lo_63431, c2_63433, S44_63426, K2_63420, P15_63428, L5_63425);
Value q2_63438 = ({ Value t145791 = get(K2_63420, NM(500), SITE(87907)); f576(t145791, i_63421, get(T6_63423, NM(1079), SITE(87908))); }); Value y_63439 = ({ Value t145794 = ({ const Value t145792 = S44_63426; ({ const Value t145793[] = {Value(3.0), Value(19.4)}; invoke(t145792, NM(140), SITE(87909), t145793, uint32_t(2)); }); }); add(t145794, get(S44_63426, NM(68), SITE(87910))); });
if (truthy(q2_63438)) {
{
for (Walk t145795(listed({Value(1.4), Value(4.5)})); t145795.next();) { Value x_63469 = t145795.now();
(void)({ const Value t145796 = B14_63422; ({ const Value t145797[] = {x_63469, Value((num(y_63439) - 0.1)), Value(0.12), Value(0.5), ({ const Value t145798[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63428, undefined, t145798, uint32_t(1)); })}; invoke(t145796, NM(120), SITE(87911), t145797, uint32_t(5)); }); });
}
(void)f577(K2_63420, made(SHAPE(1538), {Value(function(w9775, "rect", 6, {B14_63422, y_63439}, 2)), Value(function(w9776, "text", 7, {B14_63422, y_63439}, 2))}), q2_63438);
}
}
return undefined;
}
// loop 42647
Value w9832(const Call& c) { (void)c;     Value K2_63747 = c[0]; Value i_63748 = c[1]; Value reach9_63749 = c[2]; Value speed_63750 = c[3]; Value t146703 = c[4]; if (t146703.undef()) t146703 = Value(0.0); Value ph_63751 = t146703; 
double T6_63752 = ((num(reach9_63749) * 2.0) / num(speed_63750)); double u_63753 = Jmod(num(add(Value((num(get(K2_63747, NM(502), SITE(88446))) / T6_63752)), ph_63751)), 2.0); double go4_63754 = ((u_63753 < 1.0) ? u_63753 : (2.0 - u_63753));
return made(SHAPE(1517), {Value((((go4_63754 - 0.5) * 2.0) * num(reach9_63749))), Value(((u_63753 < 1.0) ? 1.0 : (-1.0))), Value(((go4_63754 * num(reach9_63749)) * 2.0))});
}
// hut 42886
Value w9834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63770 = c[0]; Value x_63771 = c[1]; Value y_63772 = c[2]; Value m3_63773 = c[3]; Value seed2_63774 = c[4]; Value mat5_63775 = c[5]; Value stone3_63776 = c[6]; 
const Value t146713 = K2_63770; needObject(t146713); Value c2_63777 = get(t146713, NM(186), SITE(88455)); double w_63778 = (6.0 + (3.0 * num(({ const Value t146714[] = {seed2_63774, Value(1.0)}; call(G.hash_268, undefined, t146714, uint32_t(2)); }))));
(void)({ const Value t146715 = get(K2_63770, NM(190), SITE(88456)); set(c2_63777, NM(289), t146715, SITE(88457)); t146715; });
(void)({ const double t146716 = (less(m3_63773, Value(3.0), 1) ? 1.0 : 0.7); set(c2_63777, NM(290), Value(t146716), SITE(88458)); t146716; });

(void)({ Value t146718 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_63778), Value(2.4)}), listed({Value(w_63778), Value((-0.3))})}); f9837(t146718, ({ const Value t146717[] = {(truthy(stone3_63776) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_63775, undefined, t146717, uint32_t(1)); }), c2_63777, x_63771, m3_63773, y_63772); });
(void)({ Value t146721 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_63778 - 0.2)), Value(4.3)}), listed({Value((w_63778 + 0.8)), Value(2.2)})}); f9837(t146721, (less(get(K2_63770, NM(613), SITE(88459)), Value(0.3), 1) ? ({ const Value t146719[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63775, undefined, t146719, uint32_t(1)); }) : ({ const Value t146720[] = {(truthy(stone3_63776) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_63775, undefined, t146720, uint32_t(1)); })), c2_63777, x_63771, m3_63773, y_63772); });
if (less(m3_63773, Value(1.0), 1)) {
{
(void)({ const Value t146729 = ({ const Value t146722 = K2_63770; ({ const Value t146723[] = {({ const Value t146724[] = {K2_63770, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t146725 = get(K2_63770, NM(207), SITE(88460)); ({ const Value t146726[] = {({ const Value t146727[] = {seed2_63774, Value(2.0)}; call(G.hash_268, undefined, t146727, uint32_t(2)); }), ({ const Value t146728[] = {seed2_63774, Value(3.0)}; call(G.hash_268, undefined, t146728, uint32_t(2)); })}; invoke(t146725, NM(154), SITE(88461), t146726, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146724, uint32_t(3)); })}; invoke(t146722, NM(555), SITE(88462), t146723, uint32_t(1)); }); }); set(c2_63777, NM(27), t146729, SITE(88463)); t146729; });
(void)({ const Value t146730 = c2_63777; ({ const Value t146731[] = {f9835(Value((w_63778 * 0.22)), x_63771, m3_63773), Value(f9836(Value(1.7), y_63772, m3_63773)), Value((0.9 * num(m3_63773))), Value((0.8 * num(m3_63773)))}; invoke(t146730, NM(46), SITE(88464), t146731, uint32_t(4)); }); });
(void)({ const Value t146732 = c2_63777; ({ const Value t146733[] = {f9835(Value((w_63778 * 0.6)), x_63771, m3_63773), Value(f9836(Value(1.8), y_63772, m3_63773)), Value((1.0 * num(m3_63773))), Value((1.8 * num(m3_63773)))}; invoke(t146732, NM(46), SITE(88465), t146733, uint32_t(4)); }); });
if ((!truthy(stone3_63776) && less(m3_63773, Value(3.0), 1))) {
{
(void)({ const Value t146734 = c2_63777; invoke(t146734, NM(119), SITE(88466), nullptr, uint32_t(0)); });
{ double b_63789 = 0.4;
for (; (b_63789 < 2.3); (void)(b_63789 = (b_63789 + 0.4))) {
{
(void)({ const Value t146736 = c2_63777; ({ const Value t146737[] = {f9835(Value(0.0), x_63771, m3_63773), Value(f9836(Value(b_63789), y_63772, m3_63773))}; invoke(t146736, NM(326), SITE(88467), t146737, uint32_t(2)); }); });
(void)({ const Value t146738 = c2_63777; ({ const Value t146739[] = {f9835(Value(w_63778), x_63771, m3_63773), Value(f9836(Value(b_63789), y_63772, m3_63773))}; invoke(t146738, NM(276), SITE(88468), t146739, uint32_t(2)); }); });
}
} }
(void)({ const double t146740 = 0.5; set(c2_63777, NM(290), Value(t146740), SITE(88469)); t146740; });
(void)({ const Value t146741 = c2_63777; invoke(t146741, NM(291), SITE(88470), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_63778);
}
// cap 43434
Value w9897(const Call& c) { (void)c;     Value K2_64152 = c[0]; Value P15_64153 = c[1]; Value l_64154 = c[2]; Value down5_64155 = c[3]; 
if (less(lengthOf(l_64154, SITE(89141)), Value(3.0), 0)) {
return undefined;
}
Value low9_64156 = Value(array());
{ double e_64157 = (num(lengthOf(l_64154, SITE(89142))) - 1.0);
for (; (e_64157 >= 0.0); (e_64157 = (e_64157 - 1.0))) {
{
(void)({ const Value t147692 = low9_64156; ({ const Value t147693[] = {listed({element(element(l_64154, e_64157), 0.0), ({ const Value t147694[] = {element(l_64154, e_64157)}; call(down5_64155, undefined, t147694, uint32_t(1)); })})}; invoke(t147692, NM(2), SITE(89143), t147693, uint32_t(1)); }); });
if (truthy(e_64157)) {
{
double a2_64158 = (num(({ Value t147695 = element(element(l_64154, e_64157), 0.0); add(t147695, element(element(l_64154, (e_64157 - 1.0)), 0.0)); })) / 2.0);
double y_64159 = (num(({ Value t147696 = element(element(l_64154, e_64157), 1.0); add(t147696, element(element(l_64154, (e_64157 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t147697 = low9_64156; ({ const Value t147698[] = {listed({Value(a2_64158), Value(Jmin((y_64159 - 3.0), ((num(({ Value t147701 = ({ const Value t147699[] = {element(l_64154, e_64157)}; call(down5_64155, undefined, t147699, uint32_t(1)); }); add(t147701, ({ const Value t147700[] = {element(l_64154, (e_64157 - 1.0))}; call(down5_64155, undefined, t147700, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t147697, NM(2), SITE(89144), t147698, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t147702 = P15_64153; ({ const Value t147703[] = {({ Arr* t147704 = array(2); spread(t147704, l_64154); spread(t147704, low9_64156); Value{t147704}; }), ({ const Value t147705 = K2_64152; ({ const Value t147706[] = {({ const Value t147707 = K2_64152; ({ const Value t147708[] = {get(get(K2_64152, NM(207), SITE(89145)), NM(104), SITE(89146)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K2_64152, NM(207), SITE(89147)), NM(576), SITE(89148))))))}; invoke(t147707, NM(556), SITE(89149), t147708, uint32_t(3)); }); })}; invoke(t147705, NM(555), SITE(89150), t147706, uint32_t(1)); }); }), Value(false)}; invoke(t147702, NM(562), SITE(89151), t147703, uint32_t(3)); }); });
return undefined;
}
// W9 46108
double f10058(double b_65487, double w_65474) { 
return (w_65474 * (1.12 - (0.1 * b_65487)));
}
// firstOld 46618
Value w10102(const Call& c) { (void)c;     Value world_65706 = c[0]; Value s2_65707 = c[1]; 
Value c2_65708 = ({ const Value t152251 = world_65706; ({ const Value t152252[] = {s2_65707}; invoke(t152251, NM(480), SITE(92117), t152252, uint32_t(1)); }); });
while (less(get(c2_65708, NM(486), SITE(92118)), Value(0.0), 1)) {
{
(void)(c2_65708 = ({ const Value t152253 = world_65706; ({ const Value t152254[] = {Value((num(get(c2_65708, NM(486), SITE(92119))) - 1.0))}; invoke(t152253, NM(480), SITE(92120), t152254, uint32_t(1)); }); }));
if (equal(get(c2_65708, NM(199), SITE(92121)), TX(11737))) {
return Value(false);
}
}
}
return Value(true);
}
// bikes 47415
Value w10165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65919 = c[0]; Value q2_65920 = c[1]; Value T6_65921 = c[2]; 
Value P15_65922 = f477(K2_65919, T6_65921, undefined);
(void)({ const Value t152732 = P15_65922; ({ const Value t152733[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_65922, NM(190), SITE(92454)), Value(1.2)}; invoke(t152732, NM(210), SITE(92455), t152733, uint32_t(3)); }); });
{ double e_65923 = 0.0;
for (; (e_65923 < 7.0); (e_65923 = (e_65923 + 1.0))) {
{
double a2_65924 = ((-3.6) + (e_65923 * 1.2));
(void)({ const Value t152735 = P15_65922; ({ const Value t152736[] = {Value((a2_65924 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t152735, NM(349), SITE(92456), t152736, uint32_t(4)); }); });
(void)({ const Value t152737 = P15_65922; ({ const Value t152738[] = {Value((a2_65924 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t152737, NM(349), SITE(92457), t152738, uint32_t(4)); }); });
(void)({ const Value t152739 = P15_65922; ({ const Value t152740[] = {listed({listed({listed({Value((a2_65924 - 0.3)), Value(0.34)}), listed({Value(a2_65924), Value(0.8)}), listed({Value((a2_65924 + 0.45)), Value(0.8)}), listed({Value((a2_65924 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_65924), Value(0.8)}), listed({Value((a2_65924 + 0.2)), Value(0.34)}), listed({Value((a2_65924 + 0.45)), Value(0.8)})})}), ({ Value t152741 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t152741, Jmod(e_65923, 3.0)); }), Value(1.2)}; invoke(t152739, NM(210), SITE(92458), t152740, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152744 = ({ const Value t152742[] = {K2_65919}; call(G.out_1443, undefined, t152742, uint32_t(1)); }); !truthy(t152744) ? t152744 : ({ const Value t152743[] = {K2_65919}; call(G.warm3_1444, undefined, t152743, uint32_t(1)); }); }))) {
{
Value g_65925 = ({ const Value t152745[] = {K2_65919, Value(60.0), Value(4.2), Value((num(({ const Value t152746 = T6_65921; ({ const Value t152747[] = {Value(1.0)}; invoke(t152746, NM(61), SITE(92459), t152747, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152745, uint32_t(4)); });
(void)({ const Value t152748[] = {K2_65919, q2_65920, ({ Value t152749 = get(q2_65920, NM(103), SITE(92460)); add(t152749, get(g_65925, NM(7), SITE(92461))); }), get(g_65925, NM(370), SITE(92462)), get(g_65925, NM(474), SITE(92463)), Value(1.0)}; call(G.cyc_1446, undefined, t152748, uint32_t(6)); });
(void)({ const Value t152750[] = {K2_65919, q2_65920, Value(({ Value t152752 = ({ Value t152751 = get(q2_65920, NM(103), SITE(92464)); add(t152751, get(g_65925, NM(7), SITE(92465))); }); (num(t152752) - (num(get(g_65925, NM(370), SITE(92466))) * 3.0)); })), get(g_65925, NM(370), SITE(92467)), get(g_65925, NM(474), SITE(92468)), Value(2.0)}; call(G.cyc_1446, undefined, t152750, uint32_t(6)); });
}
}
return undefined;
}
// adcolumn 47695
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66083 = c[0]; Value q2_66084 = c[1]; Value T6_66085 = c[2]; 
Value P15_66086 = f477(K2_66083, T6_66085, undefined);
(void)({ const Value t153159 = T6_66085; ({ const Value t153160[] = {get(T6_66085, NM(7), SITE(92709)), get(T6_66085, NM(8), SITE(92710)), Value(1.0)}; invoke(t153159, NM(239), SITE(92711), t153160, uint32_t(3)); }); });
(void)({ const Value t153161 = P15_66086; ({ const Value t153162[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t153161, NM(570), SITE(92712), t153162, uint32_t(5)); }); });
{ double e_66087 = 0.0;
for (; (e_66087 < 5.0); (e_66087 = (e_66087 + 1.0))) {
(void)({ const Value t153164 = P15_66086; ({ const Value t153165[] = {Value(((-0.62) + (Jmod(e_66087, 2.0) * 0.6))), Value((0.35 + (double(i32(e_66087) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t153167 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t153167, Jmod(double(i32(num(({ double t153166 = e_66087; add(Value(t153166), get(q2_66084, NM(495), SITE(92713))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t153164, NM(476), SITE(92714), t153165, uint32_t(6)); }); });
} }
(void)({ const Value t153168 = P15_66086; ({ const Value t153169[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t153168, NM(562), SITE(92715), t153169, uint32_t(2)); }); });
if (truthy(({ const Value t153170[] = {K2_66083}; call(G.out_1443, undefined, t153170, uint32_t(1)); }))) {
(void)({ const Value t153171 = K2_66083; ({ const Value t153172[] = {({ Obj* t153173 = object(2); copyInto(t153173, q2_66084); t153173->put(NM(103), add(get(q2_66084, NM(103), SITE(92716)), Value(3.0))); Value{t153173}; }), Value(26.0), Value(1.2), ({ const Value t153174 = K2_66083; ({ const Value t153175[] = {get(q2_66084, NM(495), SITE(92717))}; invoke(t153174, NM(631), SITE(92718), t153175, uint32_t(1)); }); }), TX(966), null}; invoke(t153171, NM(1598), SITE(92719), t153172, uint32_t(6)); }); });
}
return undefined;
}
// roadworks 47953
Value w10209(const Call& c) { (void)c;     Value K2_66238 = c[0]; Value q2_66239 = c[1]; Value T6_66240 = c[2]; 
Value P15_66241 = f477(K2_66238, T6_66240, undefined);
{ double e_66242 = 0.0;
for (; (e_66242 < 7.0); (e_66242 = (e_66242 + 1.0))) {
{
double a2_66243 = ((-8.0) + (e_66242 * 2.6));
(void)({ const Value t153661 = P15_66241; ({ const Value t153662[] = {listed({listed({Value((a2_66243 - 0.24)), Value(0.0)}), listed({Value((a2_66243 - 0.06)), Value(0.7)}), listed({Value((a2_66243 + 0.06)), Value(0.7)}), listed({Value((a2_66243 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t153661, NM(562), SITE(93045), t153662, uint32_t(2)); }); });
(void)({ const Value t153663 = P15_66241; ({ const Value t153664[] = {Value((a2_66243 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t153663, NM(476), SITE(93046), t153664, uint32_t(6)); }); });
}
} }
(void)({ const Value t153665 = P15_66241; ({ const Value t153666[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t153665, NM(562), SITE(93047), t153666, uint32_t(2)); }); });
(void)({ const Value t153667 = P15_66241; ({ const Value t153668[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t153667, NM(476), SITE(93048), t153668, uint32_t(5)); }); });
(void)({ const Value t153669 = P15_66241; ({ const Value t153670[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153669, NM(349), SITE(93049), t153670, uint32_t(4)); }); });
(void)({ const Value t153671 = P15_66241; ({ const Value t153672[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153671, NM(349), SITE(93050), t153672, uint32_t(4)); }); });
(void)({ const Value t153673 = P15_66241; ({ const Value t153674[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_66241, NM(190), SITE(93051)), Value(1.4)}; invoke(t153673, NM(210), SITE(93052), t153674, uint32_t(3)); }); });
if (less(get(get(K2_66238, NM(207), SITE(93053)), NM(630), SITE(93054)), Value((-3.0)), 1)) {
{ double e_66244 = 0.0;
for (; (e_66244 < 3.0); (e_66244 = (e_66244 + 1.0))) {
(void)({ const Value t153676 = K2_66238; ({ const Value t153677[] = {Value(({ double t153678 = (num(get(q2_66239, NM(103), SITE(93055))) - 6.0); (t153678 + (e_66244 * 3.1)); })), get(q2_66239, NM(493), SITE(93056)), ({ Obj* t153679 = object(8); copyInto(t153679, ({ const Value t153680 = K2_66238; ({ const Value t153681[] = {({ Value t153682 = get(q2_66239, NM(495), SITE(93057)); add(t153682, Value(e_66244)); })}; invoke(t153680, NM(631), SITE(93058), t153681, uint32_t(1)); }); })); t153679->put(NM(460), TX(11780)); t153679->put(NM(258), TX(11780)); t153679->put(NM(297), Value(4.0)); t153679->put(NM(469), TX(11781)); t153679->put(NM(361), ({ Value t153683 = listed({TX(1076), TX(500), TX(1076)}); element(t153683, e_66244); })); t153679->put(NM(84), ({ Value t153684 = listed({TX(1077), TX(1074), TX(1389)}); element(t153684, e_66244); })); t153679->put(NM(370), Value((truthy(double(i32(e_66244) & i32(1.0))) ? (-1.0) : 1.0))); Value{t153679}; })}; invoke(t153676, NM(505), SITE(93059), t153677, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K2_66238, NM(502), SITE(93060))) * 6.0)) > 0.0)) {
(void)({ const Value t153685 = P15_66241; ({ const Value t153686[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t153685, NM(133), SITE(93061), t153686, uint32_t(6)); }); });
}
return undefined;
}
// species 48167
Value w10229(const Call& c) { (void)c;     Value r4_66331 = c[0]; 
return (less(r4_66331, Value(0.7), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// function 49382
Value w10263(const Call& c) { Globals& G = *now_; (void)c;   const double sun_66410 = num(c.fn->held_()[0]); const Value a2_66406 = c.fn->held_()[1]; const Value b_66407 = c.fn->held_()[2]; const double t_66408 = num(c.fn->held_()[3]); const double grey2_66411 = num(c.fn->held_()[4]); const Value wet7_66409 = c.fn->held_()[5];  Value k_66412 = c[0]; 
return Value(({ double t153945 = (sun_66410 * num(({ const Value t153941[] = {element(a2_66406, k_66412), element(b_66407, k_66412), Value(t_66408)}; call(G.mix3_265, undefined, t153941, uint32_t(3)); }))); (t153945 + (grey2_66411 * num(({ const Value t153942[] = {({ Value t153943 = G.CLOUDY_1505; element(t153943, (num(k_66412) - 1.0)); }), ({ Value t153944 = G.RAIN_1506; element(t153944, (num(k_66412) - 1.0)); }), wet7_66409}; call(G.mix3_265, undefined, t153942, uint32_t(3)); })))); }));
}
// function 49848
Value w10304(const Call& c) { Globals& G = *now_; (void)c;   const double n3_66529 = num(c.fn->held_()[0]); const Value R6_66528 = c.fn->held_()[1];   
double t_66530 = ({ double t154116 = (n3_66529 / G.STEPS2_1572); (t154116 * G.TAU13_1534); }); const Value t154118 = listOf(({ const Value t154117 = get(R6_66528, NM(803), SITE(93247)); truthy(t154117) ? t154117 : Value(array()); })); Value px3_66531 = element(t154118, 0.0); Value py2_66532 = element(t154118, 1.0); Value pl_66533 = element(t154118, 2.0); Value J4_66535 = f185((truthy(get(R6_66528, NM(803), SITE(93248))) ? ({ Obj* t154119 = object(3); copyInto(t154119, R6_66528); t154119->put(NM(256), Value((-4.0))); t154119->put(NM(253), listed({f10305(0.0, px3_66531, pl_66533, t_66530, py2_66532), f10305(M_PI, px3_66531, pl_66533, t_66530, py2_66532)})); Value{t154119}; }) : R6_66528));
return made(SHAPE(1604), {J4_66535, null});
}
// function 49913
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value i_66558 = c[0]; 
double row9_66559 = Jmod(num(i_66558), 6.0); double y_66560 = (1.36 + (row9_66559 * 0.36)); double a2_66561 = ({ double t154166 = (less(i_66558, Value(6.0), 0) ? (-11.75) : (-5.05)); (t154166 + (0.3 * num(({ const Value t154165[] = {i_66558, Value(61.0)}; call(G.hash_268, undefined, t154165, uint32_t(2)); })))); }); double b_66562 = ({ double t154168 = (less(i_66558, Value(6.0), 0) ? (-5.75) : 1.05); (t154168 - (0.35 * num(({ const Value t154167[] = {i_66558, Value(62.0)}; call(G.hash_268, undefined, t154167, uint32_t(2)); })))); });
return glue({TX(89), ({ const Value t154169 = Value(a2_66561); ({ const Value t154170[] = {Value(2.0)}; invoke(t154169, NM(437), SITE(93271), t154170, uint32_t(1)); }); }), TX(67), ({ const Value t154171 = Value((y_66560 + 0.02)); ({ const Value t154172[] = {Value(2.0)}; invoke(t154171, NM(437), SITE(93272), t154172, uint32_t(1)); }); }), TX(393), ({ const Value t154173 = Value((a2_66561 - 0.06)); ({ const Value t154174[] = {Value(2.0)}; invoke(t154173, NM(437), SITE(93273), t154174, uint32_t(1)); }); }), TX(67), ({ const Value t154175 = Value((y_66560 + 0.18)); ({ const Value t154176[] = {Value(2.0)}; invoke(t154175, NM(437), SITE(93274), t154176, uint32_t(1)); }); }), TX(67), ({ const Value t154177 = Value(a2_66561); ({ const Value t154178[] = {Value(2.0)}; invoke(t154177, NM(437), SITE(93275), t154178, uint32_t(1)); }); }), TX(67), ({ const Value t154179 = Value((y_66560 + 0.35)); ({ const Value t154180[] = {Value(2.0)}; invoke(t154179, NM(437), SITE(93276), t154180, uint32_t(1)); }); }), TX(473), ({ const Value t154181 = Value(b_66562); ({ const Value t154182[] = {Value(2.0)}; invoke(t154181, NM(437), SITE(93277), t154182, uint32_t(1)); }); }), TX(67), ({ const Value t154183 = Value((y_66560 + 0.32)); ({ const Value t154184[] = {Value(2.0)}; invoke(t154183, NM(437), SITE(93278), t154184, uint32_t(1)); }); }), TX(393), ({ const Value t154185 = Value((b_66562 + 0.05)); ({ const Value t154186[] = {Value(2.0)}; invoke(t154185, NM(437), SITE(93279), t154186, uint32_t(1)); }); }), TX(67), ({ const Value t154187 = Value((y_66560 + 0.18)); ({ const Value t154188[] = {Value(2.0)}; invoke(t154187, NM(437), SITE(93280), t154188, uint32_t(1)); }); }), TX(67), ({ const Value t154189 = Value(b_66562); ({ const Value t154190[] = {Value(2.0)}; invoke(t154189, NM(437), SITE(93281), t154190, uint32_t(1)); }); }), TX(67), ({ const Value t154191 = Value((y_66560 + 0.04)); ({ const Value t154192[] = {Value(2.0)}; invoke(t154191, NM(437), SITE(93282), t154192, uint32_t(1)); }); }), TX(4006)});
}
// box 50029
Value w10329(const Call& c) { (void)c;     Value c2_66588 = c[0]; Value a2_66589 = c[1]; Value b_66590 = c[2]; Value y_66591 = c[3]; 
(void)({ const Value t154231 = c2_66588; ({ const Value t154232[] = {a2_66589, add(y_66591, Value(0.1))}; invoke(t154231, NM(326), SITE(93306), t154232, uint32_t(2)); }); });
(void)({ const Value t154233 = c2_66588; ({ const Value t154234[] = {a2_66589, add(y_66591, Value(0.38)), add(a2_66589, Value(0.2)), add(y_66591, Value(0.4))}; invoke(t154233, NM(327), SITE(93307), t154234, uint32_t(4)); }); });
(void)({ const Value t154235 = c2_66588; ({ const Value t154236[] = {Value((num(b_66590) - 0.3)), add(y_66591, Value(0.4))}; invoke(t154235, NM(276), SITE(93308), t154236, uint32_t(2)); }); });
(void)({ const Value t154237 = c2_66588; ({ const Value t154238[] = {add(b_66590, Value(0.2)), add(y_66591, Value(0.34)), add(b_66590, Value(0.3)), add(y_66591, Value(0.1))}; invoke(t154237, NM(327), SITE(93309), t154238, uint32_t(4)); }); });
(void)({ const Value t154239 = c2_66588; invoke(t154239, NM(277), SITE(93310), nullptr, uint32_t(0)); });
return Value(true);
}
// rush 50625
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value o_66643 = c[0]; 
return (equal(get(o_66643, NM(152), SITE(93365)), TX(768)) ? Value(24.0) : add(Value(20.0), ({ Value t154344 = G.PASS2_1616; element(t154344, ({ const Value t154343[] = {o_66643}; call(G.classOf_1615, undefined, t154343, uint32_t(1)); })); })));
}
// pickWay 50631
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value w_66644 = c[0]; Value r4_66645 = c[1]; 
{ double i_66646 = 0.0;
for (; (i_66646 < 4.0); (i_66646 = (i_66646 + 1.0))) {
if (less((r4_66645 = Value(({ Value t154346 = r4_66645; (num(t154346) - num(element(w_66644, i_66646))); }))), Value(0.0), 0)) {
return Value(i_66646);
}
} }
return Value(G.SHORT4_1619);
}
// mind 50748
Value w10357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66687 = c[0]; Value odd3_66688 = c[1]; Value back6_66689 = c[2]; Value town2_66690 = c[3]; 
if (truthy(({ const Value t154526 = ({ const Value t154523 = get(get(self, NM(790), SITE(93546)), NM(393), SITE(93547)); truthy(t154523) ? t154523 : ({ const Value t154522 = odd3_66688; !truthy(t154522) ? t154522 : get(get(self, NM(790), SITE(93548)), NM(2359), SITE(93549)); }); }); !truthy(t154526) ? t154526 : Value(!truthy(({ const Value t154524 = G.SILENT_1614; ({ const Value t154525[] = {get(o_66687, NM(152), SITE(93550))}; invoke(t154524, NM(84), SITE(93551), t154525, uint32_t(1)); }); }))); }))) {
return ({ const Value t154527 = self; ({ const Value t154528[] = {o_66687, odd3_66688}; invoke(t154527, NM(1090), SITE(93552), t154528, uint32_t(2)); }); });
}
Value q2_66691 = get(self, NM(1253), SITE(93553)); double p_66692 = ({ double t154530 = ({ Value t154529 = (truthy(odd3_66688) ? get(q2_66691, NM(2951), SITE(93554)) : get(q2_66691, NM(875), SITE(93555))); (num(t154529) * (less(get(o_66687, NM(370), SITE(93556)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t154530 * (truthy(town2_66690) ? 0.5 : 1.0)); });
(void)({ const double t154531 = 0.0; set(o_66687, NM(2952), Value(t154531), SITE(93557)); t154531; });
Value r4_66693 = ({ const Value t154532 = self; invoke(t154532, NM(1383), SITE(93558), nullptr, uint32_t(0)); });
if (({ Value t154534 = ({ const Value t154533 = self; invoke(t154533, NM(1383), SITE(93559), nullptr, uint32_t(0)); }); less(t154534, Value((truthy(odd3_66688) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t154536 = (0.7 + (0.5 * num(({ const Value t154535 = self; invoke(t154535, NM(1383), SITE(93560), nullptr, uint32_t(0)); })))); set(o_66687, NM(66), Value(t154536), SITE(93561)); t154536; });
}
if ((less(r4_66693, Value(p_66692), 1) || ({ Value t154537 = get(get(self, NM(790), SITE(93562)), NM(502), SITE(93563)); less(t154537, get(self, NM(2334), SITE(93564)), 0); }))) {
return undefined;
}
Value how_66694 = ({ const Value t154538[] = {get(q2_66691, NM(2074), SITE(93565)), ({ const Value t154539 = self; invoke(t154539, NM(1383), SITE(93566), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154538, uint32_t(2)); });
if (truthy(({ const Value t154543 = ({ const Value t154541 = back6_66689; !truthy(t154541) ? t154541 : Value(({ Value t154540 = how_66694; equal(t154540, Value(G.TAP_1618)); })); }); !truthy(t154543) ? t154543 : Value(less(({ const Value t154542 = self; invoke(t154542, NM(1383), SITE(93567), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_66694 = Value(G.SHORT4_1619));
}
if (truthy(({ const Value t154544 = self; ({ const Value t154545[] = {o_66687, how_66694, (truthy(odd3_66688) ? (truthy(back6_66689) ? TX(11810) : TX(11811)) : TX(500))}; invoke(t154544, NM(2942), SITE(93568), t154545, uint32_t(3)); }); }))) {
{
(void)({ const double t154546 = 1.0; set(o_66687, NM(2952), Value(t154546), SITE(93569)); t154546; });
(void)({ const Value t154551 = ({ Value t154550 = get(get(self, NM(790), SITE(93570)), NM(502), SITE(93571)); add(t154550, ({ Arr* t154547 = array(2); spread(t154547, ({ const Value t154548 = get(q2_66691, NM(723), SITE(93572)); truthy(t154548) ? t154548 : listed({Value(15.0), Value(90.0)}); })); t154547->push(Value(Jpow(num(({ const Value t154549 = self; invoke(t154549, NM(1383), SITE(93573), nullptr, uint32_t(0)); })), 2.2))); const Value t154547r = call(G.mix3_265, undefined, t154547->a, uint32_t(t154547->n)); keep(t154547); t154547r; })); }); set(self, NM(2334), t154551, SITE(93574)); t154551; });
}
}
return undefined;
}
// function 51589
Value w10423(const Call& c) { (void)c;     Value q2_66972 = c[0]; 
return get(q2_66972, NM(80), SITE(94369));
}
// function 52307
Value w10489(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_67292 = c.fn->held_()[0]; const double u_67294 = num(c.fn->held_()[1]); const Value t_67283 = c.fn->held_()[2]; const Value o_67293 = c.fn->held_()[3]; Box* lo_67290 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_67286 = num(c.fn->held_()[5]); Box* hi_67291 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_67295 = c[0]; Value n3_67296 = c[1]; 
double d_67297 = ({ Value t156113 = get(b_67295, NM(103), SITE(95276)); (num(t156113) - num(get(me_67292, NM(103), SITE(95277)))); }); Value L5_67298 = add(({ Value t156114 = get(b_67295, NM(140), SITE(95278)); add(t156114, get(me_67292, NM(140), SITE(95279))); }), Value(0.5));
if ((less(Value(d_67297), add(L5_67298, Value((Jmax(0.0, u_67294) * num(t_67283)))), 1) || (d_67297 < ({ double t156115 = (-num(L5_67298)); (t156115 + (Jmin(0.0, u_67294) * num(t_67283))); })))) {
return undefined;
}
Value y_67299 = ({ const Value t156116 = self; ({ const Value t156117[] = {o_67293, b_67295, n3_67296, ((u_67294 > 0.5) ? ({ const Value t156118[] = {Value(((d_67297 - num(L5_67298)) / u_67294)), Value(0.0), t_67283}; call(G.clamp4_264, undefined, t156118, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t156116, NM(2221), SITE(95280), t156117, uint32_t(5)); }); });
if (less(y_67299, Value((num(get(me_67292, NM(8), SITE(95281))) - 0.9)), 0)) {
(void)(lo_67290->v = Value(({ Value t156119 = lo_67290->v; Jmax(num(t156119), num(add(add(add(y_67299, get(b_67295, NM(4), SITE(95282))), Value(w_67286)), Value(0.06)))); })));
} else {
if (less(y_67299, add(get(me_67292, NM(8), SITE(95283)), Value(0.9)), 1)) {
(void)(hi_67291->v = Value(({ Value t156120 = hi_67291->v; Jmin(num(t156120), (((num(y_67299) - num(get(b_67295, NM(4), SITE(95284)))) - w_67286) - 0.06)); })));
}
}
return undefined;
}
// meet 52473
Value w10507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67390 = c[0]; Value q2_67391 = c[1]; Value W9_67392 = c[2]; Value t156339 = c[3]; if (t156339.undef()) t156339 = Value(1.2); Value pad3_67393 = t156339; 
double d_67394 = ({ Value t156340 = get(q2_67391, NM(103), SITE(95489)); (num(t156340) - num(get(o_67390, NM(103), SITE(95490)))); }); double u_67395 = ({ double t156343 = ({ Value t156341 = get(q2_67391, NM(296), SITE(95491)); (num(t156341) * num(get(q2_67391, NM(370), SITE(95492)))); }); (t156343 - ({ Value t156342 = get(o_67390, NM(296), SITE(95493)); (num(t156342) * num(get(o_67390, NM(370), SITE(95494)))); })); }); Value L5_67396 = add(Value((num(({ Value t156344 = get(q2_67391, NM(85), SITE(95495)); add(t156344, get(o_67390, NM(85), SITE(95496))); })) / 2.0)), pad3_67393);
if ((std::fabs(u_67395) < 0.05)) {
return (less(Value(std::fabs(d_67394)), L5_67396, 0) ? listed({Value(0.0), W9_67392}) : null);
}
Value a2_67397 = Value((((-num(L5_67396)) - d_67394) / u_67395)); Value b_67398 = Value(((num(L5_67396) - d_67394) / u_67395));
if (({ Value t156345 = a2_67397; less(t156345, b_67398, 1); })) {
(void)({ const Value t156346 = listed({b_67398, a2_67397}); const Value t156347 = listOf(t156346); a2_67397 = element(t156347, 0.0); b_67398 = element(t156347, 1.0); t156346; });
}
return ((less(b_67398, Value(0.0), 0) || less(a2_67397, W9_67392, 1)) ? null : listed({Value(Jmax(0.0, num(a2_67397))), Value(Jmin(num(W9_67392), num(b_67398)))}));
}
// constructor 53643
Value w10596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68015 = c[0]; 
(void)({ const Value t158029 = T6_68015; set(self, NM(790), t158029, SITE(97194)); t158029; });
(void)({ const Value t158030 = self; invoke(t158030, NM(1390), SITE(97195), nullptr, uint32_t(0)); });
return self;
}
// push 54239
Value w10644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_68242 = c[0]; Value sure3_68243 = c[1]; 
if (({ Value t158769 = lengthOf(get(self, NM(1449), SITE(97961)), SITE(97962)); less(t158769, Value((truthy(sure3_68243) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t158770 = get(self, NM(1449), SITE(97963)); ({ const Value t158771[] = {q2_68242}; invoke(t158770, NM(2), SITE(97964), t158771, uint32_t(1)); }); });
}
return undefined;
}
// walls 54446
Value w10668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68354 = c[0]; Value v_68355 = c[1]; Value t159145 = c[2]; if (t159145.undef()) t159145 = ({ const Value t159146 = get(self, NM(4), SITE(98358)); ({ const Value t159147[] = {s2_68354}; invoke(t159146, NM(497), SITE(98359), t159147, uint32_t(1)); }); }); Value q2_68356 = t159145; 
Value W9_68357 = get(self, NM(474), SITE(98360)); double d_68358 = (less(v_68355, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_68359 = (70.0 + (std::fabs(num(v_68355)) * 3.5));
bool near15_68360 = false;
{ double x_68364 = (-80.0);
for (; ((x_68364 <= ahead3_68359) && !near15_68360); (void)(x_68364 = (x_68364 + 10.0))) {
(void)(near15_68360 = !!truthy(get(({ const Value t159149 = W9_68357; ({ const Value t159150[] = {add(s2_68354, Value((d_68358 * x_68364)))}; invoke(t159149, NM(81), SITE(98361), t159150, uint32_t(1)); }); }), NM(720), SITE(98362))));
} }
if (!near15_68360) {
return null;
}
if (truthy(({ const Value t159151 = get(get(self, NM(1512), SITE(98363)), NM(3008), SITE(98364)); truthy(t159151) ? t159151 : get(get(self, NM(1512), SITE(98365)), NM(3028), SITE(98366)); }))) {
return null;
}
Value a2_68361 = ({ const Value t159152[] = {q2_68356}; call(G.nearOf_298, undefined, t159152, uint32_t(1)); }); Value b_68362 = ({ const Value t159153[] = {q2_68356}; call(G.farOf_299, undefined, t159153, uint32_t(1)); });
for (Walk t159154(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_68355))), Value((std::fabs(num(v_68355)) * 2.2))})); t159154.next();) { Value x_68365 = t159154.now();
{
Value p_68366 = ({ const Value t159155 = get(self, NM(4), SITE(98367)); ({ const Value t159156[] = {add(s2_68354, Value((d_68358 * num(x_68365))))}; invoke(t159155, NM(497), SITE(98368), t159156, uint32_t(1)); }); });
(void)(a2_68361 = Value(({ Value t159158 = a2_68361; Jmax(num(t159158), num(({ const Value t159157[] = {p_68366}; call(G.nearOf_298, undefined, t159157, uint32_t(1)); }))); })));
(void)(b_68362 = Value(({ Value t159160 = b_68362; Jmin(num(t159160), num(({ const Value t159159[] = {p_68366}; call(G.farOf_299, undefined, t159159, uint32_t(1)); }))); })));
}
}
Value h4_68363 = add(({ const Value t159161[] = {self}; call(G.halfOf_1700, undefined, t159161, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_68361)) - num(h4_68363))) / 2.4))), Value(Jmax(0.0, num(({ const Value t159162 = get(self, NM(1512), SITE(98369)); ({ const Value t159163[] = {Value((((num(b_68362) - 30.0) - num(h4_68363)) / 3.7)), q2_68356}; invoke(t159162, NM(143), SITE(98370), t159163, uint32_t(2)); }); }))))});
}
// comes 54489
Value w10675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68382 = c[0]; Value secs2_68383 = c[1]; 
Value E2_68384 = add(({ Value t159191 = ({ const Value t159189 = self; ({ const Value t159190[] = {o_68382}; invoke(t159189, NM(3065), SITE(98386), t159190, uint32_t(1)); }); }); add(t159191, Value((num(get(o_68382, NM(85), SITE(98387))) / 2.0))); }), Value(10.0));
return ({ const Value t159192 = get(self, NM(117), SITE(98388)); ({ const Value t159193[] = {Value(function(w10676, "", 1, {o_68382, secs2_68383, E2_68384}, 2))}; invoke(t159192, NM(73), SITE(98389), t159193, uint32_t(1)); }); });
}
// function 54551
Value w10684(const Call& c) { Globals& G = *now_; (void)c;   const Value o_68407 = c.fn->held_()[0]; const Value near15_68418 = c.fn->held_()[1];  Value x_68425 = c[0]; 
return ({ const bool t159297 = (({ Value t159292 = get(x_68425, NM(103), SITE(98527)); less(t159292, get(o_68407, NM(103), SITE(98528)), 1); }) && (f10683(x_68425, o_68407) < 2.5)); !t159297 ? Value(t159297) : ({ const Value t159293[] = {x_68425, get(o_68407, NM(81), SITE(98529)), Value((num(add(({ Value t159296 = ({ const Value t159294[] = {x_68425}; call(G.halfOf_1700, undefined, t159294, uint32_t(1)); }); add(t159296, ({ const Value t159295[] = {o_68407}; call(G.halfOf_1700, undefined, t159295, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near15_68418, undefined, t159293, uint32_t(3)); }); });
}
// function 55397
Value w10714(const Call& c) { (void)c;   const Value m3_68726 = c.fn->held_()[0]; const Value o_68714 = c.fn->held_()[1];  Value h4_68738 = c[0]; 
return Value(((!truthy(({ const Value t160616 = get(h4_68738, NM(189), SITE(100290)); !truthy(t160616) ? t160616 : m3_68726; })) && (({ double t160618 = ({ Value t160617 = get(h4_68738, NM(103), SITE(100291)); (num(t160617) - num(get(o_68714, NM(103), SITE(100292)))); }); (t160618 * num(get(o_68714, NM(370), SITE(100293)))); }) > (-20.0))) && (({ double t160620 = ({ Value t160619 = get(h4_68738, NM(103), SITE(100294)); (num(t160619) - num(get(o_68714, NM(103), SITE(100295)))); }); (t160620 * num(get(o_68714, NM(370), SITE(100296)))); }) < 330.0)));
}
// function 56224
Value w10795(const Call& c) { (void)c;   const Value q2_69060 = c.fn->held_()[0];  Value v_69062 = c[0]; 
return Value((1.0 + ({ double t161297 = (num(v_69062) - 1.0); (t161297 * num(get(q2_69060, NM(549), SITE(100816)))); })));
}
// function 56285
Value w10808(const Call& c) { (void)c;     Value q2_69135 = c[0]; 
return ({ const Value t161412 = get(q2_69135, NM(1683), SITE(100832)); truthy(t161412) ? t161412 : Value(0.0); });
}
// function 56286
Value w10809(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_68975 = num(c.fn->held_()[0]); const Value far8_68985 = c.fn->held_()[1]; const Value near15_68984 = c.fn->held_()[2]; const Value someLane_68989 = c.fn->held_()[3]; const Value on14_69001 = c.fn->held_()[4]; const Value j_68971 = c.fn->held_()[5]; const Value pit3_68990 = c.fn->held_()[6]; const Value w_68973 = c.fn->held_()[7]; const Value free4_68983 = c.fn->held_()[8]; const Value N8_68976 = c.fn->held_()[9];  Value h4_69136 = c[0]; 
double X_69137 = (S03_68975 + ({ Value t161414 = ({ const Value t161413[] = {Value(0.0)}; call(h4_69136, undefined, t161413, uint32_t(1)); }); (num(t161414) * G.CELL6_1813); })); bool side8_69138 = less(({ const Value t161415[] = {Value(1.0)}; call(h4_69136, undefined, t161415, uint32_t(1)); }), Value(0.36), 0); double o_69139 = (side8_69138 ? (less(({ const Value t161416[] = {Value(2.0)}; call(h4_69136, undefined, t161416, uint32_t(1)); }), Value(0.5), 0) ? (f10787(Value(X_69137), w_68973) - 0.75) : (f10786(Value(X_69137), w_68973) + 0.62)) : ({ double t161422 = f10793(Value(X_69137), ({ const Value t161417[] = {Value(2.0)}; call(h4_69136, undefined, t161417, uint32_t(1)); }), w_68973); (t161422 + ({ double t161421 = ({ double t161419 = (less(({ const Value t161418[] = {Value(3.0)}; call(h4_69136, undefined, t161418, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161419 * G.TRACK_313); }); (t161421 * (0.92 + (0.16 * num(({ const Value t161420[] = {Value(4.0)}; call(h4_69136, undefined, t161420, uint32_t(1)); }))))); })); })); Value n3_69140 = add(Value(1.0), ({ const Value t161423[] = {Value((3.3 * Jpow(num(({ const Value t161424[] = {Value(5.0)}; call(h4_69136, undefined, t161424, uint32_t(1)); })), 1.3)))}; call(G.floor_1820, undefined, t161423, uint32_t(1)); }));
if (!truthy(f10800(Value((X_69137 - 4.0)), Value((X_69137 + 9.0)), free4_68983, N8_68976))) {
return undefined;
}
double at19_69141 = X_69137;
{ Box* e_69142 = box(Value(0.0));
for (bool t161425 = false;; t161425 = true) { if (t161425) { e_69142 = box(e_69142->v); (e_69142->v = Value((num(e_69142->v) + 1.0)));
 } if (!less(e_69142->v, n3_69140, 0)) break;
{
Value g_69143 = Value(function(w10810, "g", 1, {j_68971, Value(reinterpret_cast<uint64_t>(e_69142), 0), h4_69136, self}, 2)); double r4_69144 = ((truthy(e_69142->v) ? (0.15 + (0.17 * num(({ const Value t161426[] = {Value(0.0)}; call(g_69143, undefined, t161426, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t161427[] = {Value(0.0)}; call(g_69143, undefined, t161427, uint32_t(1)); }))))) * (side8_69138 ? 1.15 : 1.0)); double long4_69145 = (1.05 + (0.75 * num(({ const Value t161428[] = {Value(1.0)}; call(g_69143, undefined, t161428, uint32_t(1)); }))));
if (truthy(e_69142->v)) {
(void)(at19_69141 = ({ double t161430 = at19_69141; (t161430 + ((0.55 + (r4_69144 * long4_69145)) + (1.0 * num(({ const Value t161429[] = {Value(2.0)}; call(g_69143, undefined, t161429, uint32_t(1)); }))))); }));
}
(void)({ const Value t161431[] = {Value(0.0), Value(at19_69141), Value((o_69139 + (truthy(e_69142->v) ? ((num(({ const Value t161432[] = {Value(3.0)}; call(g_69143, undefined, t161432, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f10797(g_69143, r4_69144, long4_69145), made(SHAPE(1687), {Value(((0.04 + (0.11 * r4_69144)) + (0.02 * num(({ const Value t161433[] = {Value(4.0)}; call(g_69143, undefined, t161433, uint32_t(1)); }))))), ({ const Value t161434[] = {Value(((r4_69144 - 0.24) * 3.2))}; call(G.clamp4_264, undefined, t161434, uint32_t(1)); }), ({ double t161435 = ((num(j_68971) * 16.0) + 8.0); add(Value(t161435), e_69142->v); })})}; call(pit3_68990, undefined, t161431, uint32_t(5)); });
(void)(at19_69141 = (at19_69141 + (r4_69144 * long4_69145)));
}
} }
return undefined;
}
// hug 56701
Value w10943(const Call& c) { Globals& G = *now_; (void)c;     Value t_69515 = c[0]; 
return made(SHAPE(714), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t162068[] = {Value((num(t_69515) * 5.0))}; call(G.sin3_1842, undefined, t162068, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// kind 57784
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value b_69620 = c[0]; Value h4_69621 = c[1]; Value o_69622 = c[2]; 
return ({ Obj* t162265 = object(5); t162265->put(NM(6), element(G.BODY2_1885, b_69620)); copyInto(t162265, ({ Value t162266 = G.LEGS3_1886; element(t162266, (truthy(get(element(G.HEAD2_1887, h4_69621), NM(995), SITE(101041))) ? TX(11851) : TX(11852))); })); copyInto(t162265, element(G.HEAD2_1887, h4_69621)); t162265->put(NM(681), Value(0.24)); copyInto(t162265, o_69622); Value{t162265}; });
}
// knee 60725
Value w11048(const Call& c) { (void)c;     Value r4_69852 = c[0]; Value k_69853 = c[1]; Value s2_69854 = c[2]; 
return (less(r4_69852, k_69853, 2) ? r4_69852 : add(k_69853, Value(((num(r4_69852) - num(k_69853)) * num(s2_69854)))));
}
// function 63613
Value w11306(const Call& c) { (void)c;   const Value S44_70920 = c.fn->held_()[0]; const Value s2_70922 = c.fn->held_()[1]; const Value scared_70928 = c.fn->held_()[2]; const Value v_70926 = c.fn->held_()[3];  Value c2_70937 = c[0]; Value i_70938 = c[1]; 
return ({ const Value t165886 = Value(function(w11307, "", 0, {S44_70920, i_70938, c2_70937, s2_70922, scared_70928, v_70926}, 0)); call(t165886, undefined, nullptr, uint32_t(0)); });
}
// meal 66262
Value w11340(const Call& c) { (void)c;     Value t166351 = c[0]; if (t166351.undef()) t166351 = Value(object()); Value o_71027 = t166351; 
return Value(function(w11341, "", 1, {o_71027}, 0));
}
// view 69710
Value w11488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105947)), NM(603), SITE(105948));
}
// function 69948
Value w11531(const Call& c) { (void)c;     Value a2_71594 = c[0]; 
return Value(!truthy(get(a2_71594, NM(1135), SITE(106250))));
}
// function 70027
Value w11538(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71634 = c[0]; 
return made(SHAPE(1791), {({ Value t169466 = get(get(self, NM(1136), SITE(106362)), NM(103), SITE(106363)); add(t169466, get(a2_71634, NM(7), SITE(106364))); }), get(a2_71634, NM(493), SITE(106365)), a2_71634});
}
// box 70537
Value w11634(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71938 = c.fn->held_()[0]; const Value X_71940 = c.fn->held_()[1]; const Value Y_71941 = c.fn->held_()[2]; const Value m3_71936 = c.fn->held_()[3]; const Value line10_71937 = c.fn->held_()[4]; const Value x_71934 = c.fn->held_()[5]; const Value d_71939 = c.fn->held_()[6]; const Value y_71935 = c.fn->held_()[7];  Value u_71944 = c[0]; Value v_71945 = c[1]; Value w_71946 = c[2]; Value h4_71947 = c[3]; Value col_71948 = c[4]; Value t170325 = c[5]; if (t170325.undef()) t170325 = Value(true); Value ink2_71949 = t170325; 
(void)({ const Value t170326 = c2_71938; invoke(t170326, NM(119), SITE(107208), nullptr, uint32_t(0)); });
(void)({ const Value t170327 = c2_71938; ({ const Value t170328[] = {({ const Value t170329[] = {f11632(u_71944, x_71934, m3_71936, d_71939), f11632(add(u_71944, w_71946), x_71934, m3_71936, d_71939)}; call(G.min9_2188, undefined, t170329, uint32_t(2)); }), Value(f11633(add(v_71945, h4_71947), y_71935, m3_71936)), Value((num(({ const Value t170330[] = {w_71946}; call(G.abs8_2190, undefined, t170330, uint32_t(1)); })) * num(m3_71936))), Value((num(h4_71947) * num(m3_71936)))}; invoke(t170327, NM(120), SITE(107209), t170328, uint32_t(4)); }); });
(void)({ const Value t170331 = col_71948; set(c2_71938, NM(27), t170331, SITE(107210)); t170331; });
(void)({ const Value t170332 = c2_71938; invoke(t170332, NM(204), SITE(107211), nullptr, uint32_t(0)); });
if (truthy(ink2_71949)) {
{
(void)({ const Value t170333 = line10_71937; set(c2_71938, NM(289), t170333, SITE(107212)); t170333; });
(void)({ const double t170334 = 0.8; set(c2_71938, NM(290), Value(t170334), SITE(107213)); t170334; });
(void)({ const Value t170335 = c2_71938; invoke(t170335, NM(291), SITE(107214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wheelchair 70817
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72318 = c[0]; Value a2_72319 = c[1]; Value x_72320 = c[2]; Value y_72321 = c[3]; Value m3_72322 = c[4]; Value t_72323 = c[5]; Value line10_72324 = c[6]; 
Value P15_72325 = ({ const Value t170797[] = {K2_72318, a2_72319, x_72320, y_72321, m3_72322, line10_72324}; call(G.pen2_2212, undefined, t170797, uint32_t(6)); });
(void)({ const Value t170798 = get(P15_72325, NM(186), SITE(107419)); invoke(t170798, NM(119), SITE(107420), nullptr, uint32_t(0)); });
(void)({ const Value t170799 = get(P15_72325, NM(186), SITE(107421)); ({ const Value t170800[] = {({ const Value t170801 = P15_72325; ({ const Value t170802[] = {Value((-0.08))}; invoke(t170801, NM(477), SITE(107422), t170802, uint32_t(1)); }); }), ({ const Value t170803 = P15_72325; ({ const Value t170804[] = {Value(0.3)}; invoke(t170803, NM(560), SITE(107423), t170804, uint32_t(1)); }); }), Value((0.3 * num(m3_72322))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170799, NM(275), SITE(107424), t170800, uint32_t(5)); }); });
(void)({ Value t170807 = get(P15_72325, NM(186), SITE(107425)); ({ const Value t170806 = ({ const Value t170805[] = {TX(520)}; call(t_72323, undefined, t170805, uint32_t(1)); }); set(t170807, NM(289), t170806, SITE(107426)); t170806; }); });
(void)({ Value t170810 = get(P15_72325, NM(186), SITE(107427)); ({ const Value t170809 = ({ const Value t170808[] = {Value(1.2), Value((0.035 * num(m3_72322)))}; call(G.max9_2189, undefined, t170808, uint32_t(2)); }); set(t170810, NM(290), t170809, SITE(107428)); t170809; }); });
(void)({ const Value t170811 = get(P15_72325, NM(186), SITE(107429)); invoke(t170811, NM(291), SITE(107430), nullptr, uint32_t(0)); });
(void)({ const Value t170812 = P15_72325; ({ const Value t170813[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t170814[] = {TX(514)}; call(t_72323, undefined, t170814, uint32_t(1)); })}; invoke(t170812, NM(349), SITE(107431), t170813, uint32_t(4)); }); });
(void)({ const Value t170815 = P15_72325; ({ const Value t170816[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t170817[] = {TX(514)}; call(t_72323, undefined, t170817, uint32_t(1)); }), Value(0.05)}; invoke(t170815, NM(49), SITE(107432), t170816, uint32_t(3)); }); });
return undefined;
}
// dust 70885
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72372 = c[0]; Value a2_72373 = c[1]; Value x_72374 = c[2]; Value y_72375 = c[3]; Value m3_72376 = c[4]; Value t_72377 = c[5]; 
Value P15_72378 = ({ const Value t170922[] = {K2_72372, a2_72373, x_72374, y_72375, m3_72376}; call(G.pen2_2212, undefined, t170922, uint32_t(5)); }); double al_72379 = (1.0 - num(({ const Value t170923[] = {Value(({ Value t170925 = get(a2_72373, NM(174), SITE(107490)); (num(t170925) / num(({ const Value t170924 = get(a2_72373, NM(159), SITE(107491)); truthy(t170924) ? t170924 : Value(1.6); }))); }))}; call(G.clamp7_2194, undefined, t170923, uint32_t(1)); })));
(void)({ const Value t170926 = get(K2_72372, NM(186), SITE(107492)); invoke(t170926, NM(35), SITE(107493), nullptr, uint32_t(0)); });
{ double i_72380 = 0.0;
for (; (i_72380 < 7.0); (i_72380 = (i_72380 + 1.0))) {
{
(void)({ const double t170928 = (0.34 * al_72379); set(get(K2_72372, NM(186), SITE(107494)), NM(30), Value(t170928), SITE(107495)); t170928; });
(void)({ const Value t170929 = P15_72378; ({ const Value t170930[] = {Value(({ double t170933 = ({ double t170931 = ((i_72380 - 3.0) * 0.22); (t170931 * (1.0 + (num(get(a2_72373, NM(174), SITE(107496))) * 0.5))); }); (t170933 + (0.06 * std::sin(({ double t170932 = (num(get(K2_72372, NM(502), SITE(107497))) * 20.0); (t170932 + i_72380); })))); })), Value(({ double t170934 = (0.16 + (0.12 * Jmod(i_72380, 3.0))); (t170934 + (num(get(a2_72373, NM(174), SITE(107498))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_72373, NM(174), SITE(107499)))))), ({ const Value t170935[] = {TX(12001)}; call(t_72377, undefined, t170935, uint32_t(1)); }), Value(false)}; invoke(t170929, NM(349), SITE(107500), t170930, uint32_t(5)); }); });
}
} }
(void)({ const Value t170936 = get(K2_72372, NM(186), SITE(107501)); invoke(t170936, NM(40), SITE(107502), nullptr, uint32_t(0)); });
return undefined;
}
// FIRES 72568
Value w11776(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_2422;
}
// onto 74127
Value w11933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73585 = c[0]; 
return (less(get(q2_73585, NM(456), SITE(108892)), Value(0.0), 1) ? Value((G.FORMS3_2331 + 1.0)) : (({ Value t173326 = get(q2_73585, NM(655), SITE(108891)); less(t173326, Value(G.FORMS3_2331), 0); }) ? Value(({ double t173325 = G.FORMS3_2331; Jmin(t173325, ({ Value t173324 = add(get(q2_73585, NM(655), SITE(108888)), Value(1.0)); Jmax(num(t173324), std::ceil(num(get(q2_73585, NM(428), SITE(108889))))); })); })) : get(q2_73585, NM(655), SITE(108890))));
}
// mmh 74780
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value r4_73671 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t173657[] = {r4_73671}; call(G.clamp4_264, undefined, t173657, uint32_t(1)); })), 2.6)));
}
// constructor 74805
Value w11950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t173669 = c[0]; if (t173669.undef()) t173669 = Value(object()); const Value t173670 = t173669; needObject(t173670); Value world_73680 = get(t173670, NM(500), SITE(109285)); Value t173671 = get(t173670, NM(3173), SITE(109286)); if (t173671.undef()) t173671 = Value(0.0); Value choice2_73681 = t173671; Value t173672 = get(t173670, NM(1383), SITE(109287)); if (t173672.undef()) t173672 = get(global(NM(14), SITE(109288)), NM(1384), SITE(109289)); Value rnd5_73682 = t173672; Value t173673 = get(t173670, NM(1015), SITE(109290)); if (t173673.undef()) t173673 = null; Value live3_73683 = t173673; Value t173674 = get(t173670, NM(3174), SITE(109291)); if (t173674.undef()) t173674 = Value(true); Value instant_73684 = t173674; Value t173675 = get(t173670, NM(484), SITE(109292)); if (t173675.undef()) t173675 = null; Value own9_73685 = t173675; 
(void)({ const Value t173677 = ({ Obj* t173676 = object(2); copyInto(t173676, G.OWN4_2341); copyInto(t173676, own9_73685); Value{t173676}; }); set(self, NM(484), t173677, SITE(109293)); t173677; });
(void)({ const Value t173679 = ({ Obj* t173678 = object(1); copyInto(t173678, get(self, NM(484), SITE(109294))); Value{t173678}; }); set(self, NM(3162), t173679, SITE(109295)); t173679; });
(void)({ const Value t173680 = listed({Value(0.0), Value(0.0)}); set(self, NM(3175), t173680, SITE(109296)); t173680; });
(void)({ const Value t173681 = world_73680; set(self, NM(500), t173681, SITE(109297)); t173681; });
(void)({ const Value t173682 = get(world_73680, NM(104), SITE(109298)); set(self, NM(104), t173682, SITE(109299)); t173682; });
(void)({ const Value t173683 = get(world_73680, NM(492), SITE(109300)); set(self, NM(492), t173683, SITE(109301)); t173683; });
(void)({ const Value t173684 = rnd5_73682; set(self, NM(1383), t173684, SITE(109302)); t173684; });
{
Value q2_73686 = get(get(self, NM(104), SITE(109303)), NM(1136), SITE(109304));
(void)({ const Value t173687 = (truthy(q2_73686) ? made(SHAPE(1849), {get(q2_73686, NM(91), SITE(109305)), get(q2_73686, NM(677), SITE(109306)), get(q2_73686, NM(1322), SITE(109307)), get(q2_73686, NM(1112), SITE(109308))}) : ({ const Value t173686 = ({ Value t173685 = G.PLACES3_2347; element(t173685, get(get(self, NM(104), SITE(109309)), NM(80), SITE(109310))); }); truthy(t173686) ? t173686 : get(G.PLACES3_2347, NM(799), SITE(109311)); })); set(self, NM(1136), t173687, SITE(109312)); t173687; });
}
(void)({ const Value t173688 = live3_73683; set(self, NM(1015), t173688, SITE(109313)); t173688; });
(void)({ const bool t173689 = !!truthy(get(get(self, NM(104), SITE(109314)), NM(3177), SITE(109315))); set(self, NM(294), Value(t173689), SITE(109316)); t173689; });
(void)({ const Value t173690 = TX(3547); set(self, NM(219), t173690, SITE(109317)); t173690; });
(void)({ const Value t173691 = null; set(self, NM(1305), t173691, SITE(109318)); t173691; });
(void)({ const double t173692 = 0.0; set(self, NM(1308), Value(t173692), SITE(109319)); t173692; });
(void)({ const double t173693 = 1.0; set(self, NM(125), Value(t173693), SITE(109320)); t173693; });
(void)({ const double t173694 = 1.0; set(self, NM(527), Value(t173694), SITE(109321)); t173694; });
(void)({ const double t173695 = 0.0; set(self, NM(502), Value(t173695), SITE(109322)); t173695; });
(void)({ const double t173696 = 0.0; set(self, NM(113), Value(t173696), SITE(109323)); t173696; });
(void)({ const double t173697 = 0.0; set(self, NM(103), Value(t173697), SITE(109324)); t173697; });
(void)({ const double t173698 = 12.0; set(self, NM(174), Value(t173698), SITE(109325)); t173698; });
(void)({ const double t173699 = 0.0; set(self, NM(1236), Value(t173699), SITE(109326)); t173699; });
(void)({ const double t173700 = 0.0; set(self, NM(1155), Value(t173700), SITE(109327)); t173700; });
(void)({ const double t173701 = 0.0; set(self, NM(127), Value(t173701), SITE(109328)); t173701; });
(void)({ const Value t173702 = listed({Value(Jmod(num(get(self, NM(492), SITE(109329))), 6.0)), Value(Jmod(num(get(self, NM(492), SITE(109330))), 5.0))}); set(self, NM(96), t173702, SITE(109331)); t173702; });
(void)({ const Value t173703 = listed({Value(0.45), Value(0.35)}); set(self, NM(1535), t173703, SITE(109332)); t173703; });
(void)({ const double t173704 = 2.0; set(self, NM(1386), Value(t173704), SITE(109333)); t173704; });
(void)({ const double t173705 = 0.14; set(self, NM(1919), Value(t173705), SITE(109334)); t173705; });
(void)({ const double t173706 = 4.0; set(self, NM(617), Value(t173706), SITE(109335)); t173706; });
(void)({ const double t173707 = 0.0; set(self, NM(123), Value(t173707), SITE(109336)); t173707; });
(void)({ const double t173708 = 0.0; set(self, NM(3011), Value(t173708), SITE(109337)); t173708; });
(void)({ const double t173709 = 0.0; set(self, NM(3178), Value(t173709), SITE(109338)); t173709; });
(void)({ const bool t173710 = true; set(self, NM(3179), Value(t173710), SITE(109339)); t173710; });
(void)({ const double t173711 = 0.0; set(self, NM(3180), Value(t173711), SITE(109340)); t173711; });
(void)({ const double t173712 = 0.0; set(self, NM(3181), Value(t173712), SITE(109341)); t173712; });
(void)({ const Value t173713 = null; set(self, NM(3182), t173713, SITE(109342)); t173713; });
(void)({ const double t173714 = 4.0; set(self, NM(3183), Value(t173714), SITE(109343)); t173714; });
(void)({ const double t173715 = 0.0; set(self, NM(746), Value(t173715), SITE(109344)); t173715; });
(void)({ const double t173716 = 100000.0; set(self, NM(1090), Value(t173716), SITE(109345)); t173716; });
(void)({ const Value t173717 = Value(array()); set(self, NM(3184), t173717, SITE(109346)); t173717; });
(void)({ const Value t173718 = made(SHAPE(1850), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(640), t173718, SITE(109347)); t173718; });
(void)({ const Value t173719 = call(G.blank_2362, undefined, nullptr, uint32_t(0)); set(self, NM(1502), t173719, SITE(109348)); t173719; });
(void)({ const Value t173720 = call(G.blank_2362, undefined, nullptr, uint32_t(0)); set(self, NM(365), t173720, SITE(109349)); t173720; });
(void)({ const Value t173721 = construct(global(NM(679), SITE(109350)), nullptr, uint32_t(0)); set(self, NM(3185), t173721, SITE(109351)); t173721; });
(void)({ const Value t173722 = construct(global(NM(679), SITE(109352)), nullptr, uint32_t(0)); set(self, NM(3186), t173722, SITE(109353)); t173722; });
(void)({ const Value t173723 = construct(global(NM(679), SITE(109354)), nullptr, uint32_t(0)); set(self, NM(3187), t173723, SITE(109355)); t173723; });
(void)({ const bool t173724 = true; set(self, NM(3188), Value(t173724), SITE(109356)); t173724; });
(void)({ const Value t173725 = self; set(world_73680, NM(693), t173725, SITE(109357)); t173725; });
if (!truthy(get(self, NM(294), SITE(109358)))) {
(void)({ const Value t173726 = Value(function(w11951, "", 3, {self}, 2)); set(world_73680, NM(756), t173726, SITE(109359)); t173726; });
}
(void)({ const Value t173727 = instant_73684; set(self, NM(1390), t173727, SITE(109360)); t173727; });
(void)({ const Value t173728 = self; ({ const Value t173729[] = {choice2_73681, instant_73684}; invoke(t173728, NM(716), SITE(109361), t173729, uint32_t(2)); }); });
return self;
}
// blows 75186
Value w11978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73800 = c[0]; Value way4_73801 = c[1]; 
Value q2_73802 = get(self, NM(502), SITE(109821)); Value S44_73803 = get(self, NM(492), SITE(109822)); Value W9_73804 = get(self, NM(96), SITE(109823)); Value d_73805 = add(dt_73800, Value(({ double t174222 = (num(((std::fabs(num(way4_73801)) < 30.0) ? way4_73801 : Value(0.0))) * std::cos(num(get(self, NM(123), SITE(109824))))); (t174222 / num(get(self, NM(617), SITE(109825)))); })));
{ double i_73806 = 0.0;
for (; (i_73806 < 2.0); (i_73806 = (i_73806 + 1.0))) {
(void)({ double t174227 = i_73806; ({ const double t174226 = Jmod(num(({ Value t174225 = element(W9_73804, i_73806); add(t174225, Value((num(({ Value t174224 = G.GUSTS_2350; element(t174224, i_73806); })) * num(d_73805)))); })), (2.0 * M_PI)); put(W9_73804, Value(t174227), Value(t174226)); t174226; }); });
} }
(void)({ Value t174230 = get(self, NM(1535), SITE(109826)); ({ const double t174229 = (0.45 + (0.2 * num(({ const Value t174228[] = {S44_73803, Value(97.0), Value((num(q2_73802) / 41.0))}; call(G.noise_269, undefined, t174228, uint32_t(3)); })))); put(t174230, Value(0.0), Value(t174229)); t174229; }); });
(void)({ Value t174233 = get(self, NM(1535), SITE(109827)); ({ const double t174232 = (0.35 + (0.15 * num(({ const Value t174231[] = {S44_73803, Value(98.0), Value((num(q2_73802) / 27.0))}; call(G.noise_269, undefined, t174231, uint32_t(3)); })))); put(t174233, Value(1.0), Value(t174232)); t174232; }); });
(void)({ const double t174238 = ({ double t174237 = (0.62 * num(({ const Value t174234 = self; ({ const Value t174235[] = {Value(0.0)}; invoke(t174234, NM(3196), SITE(109828), t174235, uint32_t(1)); }); }))); (t174237 + (0.18 * num(({ const Value t174236[] = {S44_73803, Value(99.0), Value((num(q2_73802) / 0.85))}; call(G.noise_269, undefined, t174236, uint32_t(3)); })))); }); set(self, NM(127), Value(t174238), SITE(109829)); t174238; });
return undefined;
}
// parasol 75866
Value w12033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74089 = c[0]; Value e_74090 = c[1]; Value c2_74091 = c[2]; Value P15_74092 = c[3]; Value t_74093 = c[4]; 
(void)({ const Value t175154 = c2_74091; ({ const Value t175155[] = {Value(((num(t_74093) * num(get(e_74090, NM(412), SITE(110580)))) * 0.6))}; invoke(t175154, NM(279), SITE(110581), t175155, uint32_t(1)); }); });
(void)({ const Value t175156 = c2_74091; const Value t175158 = get(t175156, NM(290), SITE(110582)); const double t175159 = (num(t175158) * 1.5); set(t175156, NM(290), Value(t175159), SITE(110583)); t175159; });
(void)({ const Value t175160 = c2_74091; invoke(t175160, NM(119), SITE(110584), nullptr, uint32_t(0)); });
(void)({ const Value t175161 = c2_74091; ({ const Value t175162[] = {Value(0.0), Value(0.4)}; invoke(t175161, NM(326), SITE(110585), t175162, uint32_t(2)); }); });
(void)({ const Value t175163 = c2_74091; ({ const Value t175164[] = {Value(0.0), Value((-1.7))}; invoke(t175163, NM(276), SITE(110586), t175164, uint32_t(2)); }); });
(void)({ const Value t175165 = c2_74091; invoke(t175165, NM(291), SITE(110587), nullptr, uint32_t(0)); });
(void)({ const Value t175166[] = {c2_74091, Value(1.25), Value(0.55)}; call(G.awning_2384, undefined, t175166, uint32_t(3)); });
(void)({ const Value t175168 = ({ const Value t175167[] = {(less(get(e_74090, NM(1197), SITE(110588)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74092, undefined, t175167, uint32_t(1)); }); set(c2_74091, NM(27), t175168, SITE(110589)); t175168; });
(void)({ const Value t175169 = c2_74091; invoke(t175169, NM(204), SITE(110590), nullptr, uint32_t(0)); });
(void)({ const Value t175170 = c2_74091; invoke(t175170, NM(291), SITE(110591), nullptr, uint32_t(0)); });
return undefined;
}
// all6 76950
Value f12126(Value l2_74715, Value plain12_74716, Value c2_74672) { Globals& G = *now_; 
(void)({ const Value t176814 = c2_74672; invoke(t176814, NM(119), SITE(111944), nullptr, uint32_t(0)); });
for (Walk t176815(l2_74715); t176815.next();) { const Value t176816 = listOf(t176815.now()); Value x_74717 = element(t176816, 0.0); Value y_74718 = element(t176816, 1.0); Value rx_74719 = element(t176816, 2.0); Value ry_74720 = element(t176816, 3.0); Value p_74721 = element(t176816, 4.0);
{
double u_74722 = (num(rx_74719) * 0.45); double d_74723 = (num(ry_74720) * 0.3);
(void)({ const Value t176817 = c2_74672; ({ const Value t176818[] = {add(x_74717, rx_74719), y_74718}; invoke(t176817, NM(326), SITE(111945), t176818, uint32_t(2)); }); });
(void)({ const Value t176819 = c2_74672; ({ const Value t176820[] = {x_74717, y_74718, rx_74719, ry_74720, Value((-num(p_74721))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176819, NM(324), SITE(111946), t176820, uint32_t(7)); }); });
if (truthy(plain12_74716)) {
continue;
}
(void)({ const Value t176821 = c2_74672; ({ const Value t176822[] = {Value((num(x_74717) - (u_74722 * 0.2))), add(y_74718, Value(d_74723))}; invoke(t176821, NM(326), SITE(111947), t176822, uint32_t(2)); }); });
(void)({ const Value t176823 = c2_74672; ({ const Value t176824[] = {Value((num(x_74717) - (num(rx_74719) * 0.75))), add(y_74718, Value(d_74723)), Value(u_74722), Value((num(ry_74720) * 0.62)), Value((-num(p_74721))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176823, NM(324), SITE(111948), t176824, uint32_t(7)); }); });
(void)({ const Value t176825 = c2_74672; ({ const Value t176826[] = {add(add(x_74717, Value((num(rx_74719) * 0.7))), Value(u_74722)), Value((num(y_74718) - d_74723))}; invoke(t176825, NM(326), SITE(111949), t176826, uint32_t(2)); }); });
(void)({ const Value t176827 = c2_74672; ({ const Value t176828[] = {add(x_74717, Value((num(rx_74719) * 0.7))), Value((num(y_74718) - d_74723)), Value(u_74722), Value((num(ry_74720) * 0.55)), Value((-num(p_74721))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176827, NM(324), SITE(111950), t176828, uint32_t(7)); }); });
}
}
return undefined;
}
// arc 77630
Value w12171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75354 = c[0]; Value b_75355 = c[1]; Value r4_75356 = c[2]; Value u_75357 = c[3]; Value v_75358 = c[4]; Value s2_75359 = c[5]; Value w_75360 = c[6]; 
Value x_75361 = get(self, NM(7), SITE(112798));
(void)({ const Value t177840 = x_75361; invoke(t177840, NM(119), SITE(112799), nullptr, uint32_t(0)); });
(void)({ const Value t177841 = x_75361; ({ const Value t177842[] = {a2_75354, b_75355, r4_75356, u_75357, v_75358}; invoke(t177841, NM(275), SITE(112800), t177842, uint32_t(5)); }); });
(void)({ const Value t177843 = self; ({ const Value t177844[] = {s2_75359, w_75360}; invoke(t177843, NM(190), SITE(112801), t177844, uint32_t(2)); }); });
return undefined;
}
// function 78187
Value w12228(const Call& c) { (void)c;   const Value p_75575 = c.fn->held_()[0]; const Value w_75578 = c.fn->held_()[1];  const Value t178531 = listOf(c[0]); Value t_75581 = element(t178531, 0.0); Value y_75582 = element(t178531, 1.0); Value z_75583 = element(t178531, 2.0); Value c2_75584 = element(t178531, 3.0); 
return ({ const Value t178532 = p_75575; ({ const Value t178533[] = {t_75581, Value((num(w_75578) / 2.0)), y_75582, z_75583, ({ const Value t178534 = c2_75584; truthy(t178534) ? t178534 : TX(12174); })}; invoke(t178532, NM(174), SITE(113183), t178533, uint32_t(5)); }); });
}
// rng 78344
Value w12258(const Call& c) { (void)c;     Box* s2_75668 = box(c[0]); 
return Value(function(w12259, "", 0, {Value(reinterpret_cast<uint64_t>(s2_75668), 0)}, 2));
}
// function 78580
Value w12296(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_75767 = c.fn->held_()[0]; const Value t_75768 = c.fn->held_()[1]; const bool late3_75759 = truthy(c.fn->held_()[2]);  Value p3_75769 = c[0]; 
(void)({ const Value t178972 = p3_75769; ({ const Value t178973[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f12294(c2_75767, TX(12289), late3_75759), G.INK5_2470, Value(0.008)}; invoke(t178972, NM(124), SITE(113439), t178973, uint32_t(4)); }); });
(void)({ const Value t178974 = p3_75769; ({ const Value t178975[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f12294(TX(12290), TX(12291), late3_75759), G.INK5_2470, Value(0.008)}; invoke(t178974, NM(124), SITE(113440), t178975, uint32_t(4)); }); });
if (truthy(t_75768)) {
(void)({ const Value t178976 = p3_75769; ({ const Value t178977[] = {t_75768, Value(0.0), Value(0.1), Value(0.15), TX(12292)}; invoke(t178976, NM(174), SITE(113441), t178977, uint32_t(5)); }); });
}
return undefined;
}
// function 78692
Value w12310(const Call& c) { (void)c;     Value p3_75815 = c[0]; 
(void)({ const Value t179087 = p3_75815; ({ const Value t179088[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(6181), Value(0.05)}; invoke(t179087, NM(117), SITE(113501), t179088, uint32_t(3)); }); });
(void)({ const Value t179089 = p3_75815; ({ const Value t179090[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1840)}; invoke(t179089, NM(61), SITE(113502), t179090, uint32_t(5)); }); });
(void)({ const Value t179091 = p3_75815; ({ const Value t179092[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t179091, NM(524), SITE(113503), t179092, uint32_t(5)); }); });
return undefined;
}
// function 79588
Value w12375(const Call& c) { (void)c;     Value v_76164 = c[0]; 
return Value((num(v_76164) * 0.9));
}
// function 80357
Value w12403(const Call& c) { (void)c;     Value r4_76344 = c[0]; 
return element(r4_76344, 0.0);
}
// window_ 80731
Value w12419(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76386 = c[0]; Value h4_76387 = c[1]; Value r4_76388 = c[2]; Value p_76389 = c[3]; 
(void)(h4_76387 = Value(Jmod((Jmod(num(h4_76387), 24.0) + 24.0), 24.0)));
Value d_76390 = ({ const Value t180076[] = {get(L5_76386, NM(630), SITE(114085)), p_76389, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_2590, undefined, t180076, uint32_t(5)); });
if (less(d_76390, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r4_76388, Value(0.968), 1)) {
return d_76390;
}
if (less(r4_76388, Value(0.8), 1)) {
return Value(0.0);
}
double w_76391 = (1.0 / 50.0); double on14_76392 = (16.4 + (3.6 * num(({ const Value t180077[] = {Value(({ double t180078 = (num(r4_76388) * 7.31); (t180078 + (num(p_76389) * 0.37)); }))}; call(G.frac3_2596, undefined, t180077, uint32_t(1)); })))); double off3_76393 = (21.0 + (3.1 * num(({ const Value t180079[] = {({ const Value t180080[] = {Value(({ double t180081 = (num(p_76389) * 5.17); (t180081 + (num(r4_76388) * 2.3)); }))}; call(G.frac3_2596, undefined, t180080, uint32_t(1)); })}; call(G.S12_2591, undefined, t180079, uint32_t(1)); })))); double e_76394 = ({ double t180088 = ({ Value t180084 = ({ const Value t180082[] = {Value(((num(h4_76387) - on14_76392) / w_76391))}; call(G.clamp4_264, undefined, t180082, uint32_t(1)); }); (num(t180084) * num(({ const Value t180083[] = {Value(((off3_76393 - num(h4_76387)) / w_76391))}; call(G.clamp4_264, undefined, t180083, uint32_t(1)); }))); }); (t180088 + ({ Value t180087 = ({ const Value t180085[] = {Value(((num(add(h4_76387, Value(24.0))) - on14_76392) / w_76391))}; call(G.clamp4_264, undefined, t180085, uint32_t(1)); }); (num(t180087) * num(({ const Value t180086[] = {Value((((off3_76393 - num(h4_76387)) - 24.0) / w_76391))}; call(G.clamp4_264, undefined, t180086, uint32_t(1)); }))); })); }); double m0_76395 = (4.9 + (2.2 * num(({ const Value t180089[] = {Value((num(r4_76388) * 13.7))}; call(G.frac3_2596, undefined, t180089, uint32_t(1)); })))); double m3_76396 = ((Jmod((num(r4_76388) * 10.0), 1.0) < 0.62) ? ({ Value t180093 = ({ const Value t180090[] = {Value(((num(h4_76387) - m0_76395) / w_76391))}; call(G.clamp4_264, undefined, t180090, uint32_t(1)); }); (num(t180093) * num(({ const Value t180091[] = {Value((({ double t180092 = ((m0_76395 + 0.5) + (1.4 * num(p_76389))); (t180092 - num(h4_76387)); }) / w_76391))}; call(G.clamp4_264, undefined, t180091, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_76390) * Jmax(e_76394, m3_76396)));
}
// clear 80925
Value w12437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t180230(get(self, NM(302), SITE(114195))); t180230.next();) { const Value t180231 = listOf(t180230.now()); Value k_76443 = element(t180231, 0.0); Value e_76444 = element(t180231, 1.0);
(void)({ const Value t180232 = self; ({ const Value t180233[] = {k_76443, e_76444}; invoke(t180232, NM(1122), SITE(114196), t180233, uint32_t(2)); }); });
}
return undefined;
}
// height 81434
Value w12465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76645 = c[0]; Value z_76646 = c[1]; Value k_76647 = c[2]; 
Value w_76648 = get(self, NM(4), SITE(114505)); Value B0_76649 = ({ const Value t180671 = w_76648; ({ const Value t180672[] = {X_76645}; invoke(t180671, NM(684), SITE(114506), t180672, uint32_t(1)); }); }); Value dp_76650 = ({ const Value t180677 = ({ const Value t180673 = get(get(w_76648, NM(104), SITE(114507)), NM(64), SITE(114508)); !truthy(t180673) ? t180673 : Value(less(element(B0_76649, 2.0), Value(0.0), 1)); }); !truthy(t180677) ? t180677 : Value(({ bool t180676 = !!truthy(get(({ Value t180674 = get(self, NM(646), SITE(114509)); element(t180674, element(B0_76649, 0.0)); }), NM(64), SITE(114510))); !(t180676 == !!truthy(get(({ Value t180675 = get(self, NM(646), SITE(114511)); element(t180675, element(B0_76649, 1.0)); }), NM(64), SITE(114512)))); })); }); const Value t180686 = listOf((truthy(({ const Value t180685 = ({ const Value t180681 = get(get(w_76648, NM(104), SITE(114516)), NM(64), SITE(114517)); !truthy(t180681) ? t180681 : Value(less(z_76646, Value(1500.0), 1)); }); !truthy(t180685) ? t180685 : get(({ Value t180684 = get(self, NM(646), SITE(114518)); element(t180684, get(({ const Value t180682 = w_76648; ({ const Value t180683[] = {X_76645}; invoke(t180682, NM(480), SITE(114519), t180683, uint32_t(1)); }); }), NM(199), SITE(114520))); }), NM(64), SITE(114521)); })) ? ({ const Value t180678 = self; ({ const Value t180679[] = {X_76645}; invoke(t180678, NM(1185), SITE(114513), t180679, uint32_t(1)); }); }) : (truthy(dp_76650) ? (truthy(get(({ Value t180680 = get(self, NM(646), SITE(114514)); element(t180680, element(B0_76649, 0.0)); }), NM(64), SITE(114515))) ? listed({element(B0_76649, 1.0), element(B0_76649, 1.0), Value(0.0)}) : listed({element(B0_76649, 0.0), element(B0_76649, 0.0), Value(0.0)})) : B0_76649))); Value a2_76651 = element(t180686, 0.0); Value b_76652 = element(t180686, 1.0); Value t_76653 = element(t180686, 2.0); double r4_76654 = Jmin((num(z_76646) * 0.5), 2600.0); Value base11_76655 = (less(z_76646, Value(100.0), 0) ? ({ const Value t180687 = w_76648; ({ const Value t180688[] = {X_76645}; invoke(t180687, NM(42), SITE(114522), t180688, uint32_t(1)); }); }) : Value((num(({ Value t180696 = ({ Value t180693 = ({ const Value t180689 = w_76648; ({ const Value t180690[] = {Value((num(X_76645) - r4_76654))}; invoke(t180689, NM(42), SITE(114523), t180690, uint32_t(1)); }); }); add(t180693, ({ const Value t180691 = w_76648; ({ const Value t180692[] = {add(X_76645, Value(r4_76654))}; invoke(t180691, NM(42), SITE(114524), t180692, uint32_t(1)); }); })); }); add(t180696, Value((2.0 * num(({ const Value t180694 = w_76648; ({ const Value t180695[] = {X_76645}; invoke(t180694, NM(42), SITE(114525), t180695, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_76656 = ({ const Value t180697 = self; ({ const Value t180698[] = {a2_76651, X_76645, z_76646, base11_76655, k_76647}; invoke(t180697, NM(844), SITE(114526), t180698, uint32_t(5)); }); });
if (less(t_76653, Value(0.002), 1)) {
(void)(h4_76656 = ({ const Value t180699[] = {h4_76656, ({ const Value t180700 = self; ({ const Value t180701[] = {b_76652, X_76645, z_76646, base11_76655, k_76647}; invoke(t180700, NM(844), SITE(114527), t180701, uint32_t(5)); }); }), t_76653}; call(G.mix3_265, undefined, t180699, uint32_t(3)); }));
}
Value A3_76657 = element(get(self, NM(646), SITE(114528)), a2_76651); Value B14_76658 = element(get(self, NM(646), SITE(114529)), b_76652); Value sea_76659 = (truthy(({ const bool t180705 = equal(get(self, NM(3255), SITE(114533)), Value(false)); t180705 ? Value(t180705) : get(get(w_76648, NM(104), SITE(114534)), NM(64), SITE(114535)); })) ? ({ double t180702 = (truthy(get(A3_76657, NM(724), SITE(114530))) ? (1.0 - num(t_76653)) : 0.0); add(Value(t180702), (truthy(get(B14_76658, NM(724), SITE(114531))) ? t_76653 : Value(0.0))); }) : ({ const Value t180703 = self; ({ const Value t180704[] = {X_76645, z_76646}; invoke(t180703, NM(3256), SITE(114532), t180704, uint32_t(2)); }); }));
double water5_76660 = 0.0;
Value rv_76661 = ({ const Value t180706 = get(A3_76657, NM(701), SITE(114536)); truthy(t180706) ? t180706 : get(B14_76658, NM(701), SITE(114537)); });
if ((less(z_76646, Value(2600.0), 0) && !truthy(get(get(w_76648, NM(104), SITE(114538)), NM(1064), SITE(114539))))) {
{
Value road7_76662 = ({ const Value t180707 = w_76648; ({ const Value t180708[] = {X_76645}; invoke(t180707, NM(42), SITE(114540), t180708, uint32_t(1)); }); }); Value high4_76663 = (truthy(rv_76661) ? ({ const Value t180709[] = {Value((num(road7_76662) - num(({ const Value t180710 = get(rv_76661, NM(702), SITE(114541)); truthy(t180710) ? t180710 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t180709, uint32_t(3)); }) : Value(1.0)); double tw_76664 = (num(({ const Value t180711[] = {({ double t180712 = (truthy(get(A3_76657, NM(487), SITE(114542))) ? (1.0 - num(t_76653)) : 0.0); add(Value(t180712), (truthy(get(B14_76658, NM(487), SITE(114543))) ? t_76653 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t180711, uint32_t(3)); })) * num(high4_76663));
if (((tw_76664 > 0.0) && ({ Value t180713 = h4_76656; less(t180713, Value((num(road7_76662) - 2.0)), 0); }))) {
(void)(h4_76656 = Value(({ Value t180716 = h4_76656; Jmax(num(t180716), num(({ const Value t180714[] = {h4_76656, Value(({ double t180715 = (num(road7_76662) - 2.0); (t180715 - (num(z_76646) * 0.035)); })), Value(tw_76664)}; call(G.mix3_265, undefined, t180714, uint32_t(3)); }))); })));
}
Value own9_76665 = ({ double t180719 = (truthy(({ const Value t180717 = get(A3_76657, NM(699), SITE(114544)); truthy(t180717) ? t180717 : get(A3_76657, NM(3257), SITE(114545)); })) ? (1.0 - num(t_76653)) : 0.0); add(Value(t180719), (truthy(({ const Value t180718 = get(B14_76658, NM(699), SITE(114546)); truthy(t180718) ? t180718 : get(B14_76658, NM(3257), SITE(114547)); })) ? t_76653 : Value(0.0))); });
if (truthy(({ const Value t180721 = ({ const Value t180720 = rv_76661; !truthy(t180720) ? t180720 : Value(less(high4_76663, Value(0.0), 1)); }); !truthy(t180721) ? t180721 : Value(less(own9_76665, Value(0.5), 0)); }))) {
(void)(h4_76656 = Value(({ Value t180724 = h4_76656; Jmax(num(t180724), num(({ const Value t180722[] = {h4_76656, Value((num(road7_76662) - (Jmax(0.0, (num(z_76646) - 44.0)) * 0.4))), Value((num(high4_76663) * (1.0 - num(({ const Value t180723[] = {own9_76665, Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t180723, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t180722, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_76661)) {
{
Value u_76666 = (truthy(get(A3_76657, NM(701), SITE(114549))) ? Value((truthy(get(B14_76658, NM(701), SITE(114548))) ? 1.0 : (1.0 - num(t_76653)))) : t_76653);
if (less(u_76666, Value(0.5), 0)) {
(void)(h4_76656 = ({ const Value t180725[] = {h4_76656, Value(({ Value t180728 = h4_76656; Jmax(num(t180728), ({ Value t180727 = add(get(rv_76661, NM(702), SITE(114550)), Value(3.0)); (num(t180727) - (9.0 * num(({ const Value t180726[] = {u_76666, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t180726, uint32_t(3)); })))); })); })), ({ const Value t180729[] = {u_76666, Value(0.1), Value(0.34)}; call(G.ease_267, undefined, t180729, uint32_t(3)); })}; call(G.mix3_265, undefined, t180725, uint32_t(3)); }));
}
double up6_76667 = ({ Value t180732 = add(get(rv_76661, NM(702), SITE(114551)), Value(0.5)); (num(t180732) - num(({ const Value t180730 = w_76648; ({ const Value t180731[] = {X_76645}; invoke(t180730, NM(42), SITE(114552), t180731, uint32_t(1)); }); }))); });
if ((up6_76667 > 0.0)) {
(void)(h4_76656 = ({ const Value t180733[] = {h4_76656, Value(({ Value t180737 = h4_76656; Jmin(num(t180737), num(({ Value t180736 = add(({ const Value t180734 = w_76648; ({ const Value t180735[] = {X_76645}; invoke(t180734, NM(42), SITE(114553), t180735, uint32_t(1)); }); }), Value(2.0)); add(t180736, Value((num(z_76646) * 0.025))); }))); })), ({ const Value t180738[] = {Value(up6_76667), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t180738, uint32_t(3)); })}; call(G.mix3_265, undefined, t180733, uint32_t(3)); }));
}
if (truthy(({ const Value t180739 = get(rv_76661, NM(702), SITE(114554)); !truthy(t180739) ? t180739 : Value((up6_76667 > (-7.0))); }))) {
(void)(h4_76656 = Value(({ Value t180746 = h4_76656; Jmax(num(t180746), num(({ const Value t180740[] = {h4_76656, Value(({ Value t180744 = add(get(rv_76661, NM(702), SITE(114555)), Value(0.8)); (num(t180744) - (1.6 * Jmax(0.0, ({ double t180743 = (((-up6_76667) - 0.5) - (num(z_76646) * 0.008)); (t180743 - (0.7 * num(({ const Value t180741[] = {get(w_76648, NM(492), SITE(114556)), Value(1710.0), Value(({ double t180742 = (num(X_76645) / 90.0); (t180742 + (num(z_76646) * 0.01)); }))}; call(G.noise_269, undefined, t180741, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t180745[] = {Value(up6_76667), Value(1.0), Value(6.0)}; call(G.ease_267, undefined, t180745, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t180740, uint32_t(3)); }))); })));
}
return listed({h4_76656, Value((((({ Value t180747 = h4_76656; less(t180747, get(rv_76661, NM(702), SITE(114557)), 0); }) && less(u_76666, Value(0.36), 1)) && (up6_76667 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_76659, Value(0.02), 1)) {
{
Value cliff_76668 = ({ double t180748 = (truthy(get(A3_76657, NM(3258), SITE(114558))) ? (1.0 - num(t_76653)) : 0.0); add(Value(t180748), (truthy(get(B14_76658, NM(3258), SITE(114559))) ? t_76653 : Value(0.0))); }); Value shore6_76669 = (truthy(({ const Value t180752 = get(A3_76657, NM(90), SITE(114561)); truthy(t180752) ? t180752 : get(B14_76658, NM(90), SITE(114562)); })) ? Value(120.0) : ({ const Value t180749[] = {Value((110.0 + (90.0 * num(({ const Value t180750[] = {get(w_76648, NM(492), SITE(114560)), Value(620.0), Value((num(X_76645) / 900.0))}; call(G.noise_269, undefined, t180750, uint32_t(3)); }))))), Value(46.0), ({ const Value t180751[] = {cliff_76668, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t180751, uint32_t(3)); })}; call(G.mix3_265, undefined, t180749, uint32_t(3)); }));
if (less(sea_76659, Value(0.5), 1)) {
(void)(water5_76660 = 1.0);
}
if (less(z_76646, Value((num(shore6_76669) - 20.0)), 1)) {
{
Value wind_76670 = ({ const Value t180753[] = {z_76646, Value(150.0), Value(900.0)}; call(G.ease_267, undefined, t180753, uint32_t(3)); }); double cape2_76671 = ({ double t180766 = ({ double t180760 = (num(({ const Value t180754[] = {get(w_76648, NM(492), SITE(114563)), add(k_76647, Value(200.0)), Value(({ double t180758 = (num(X_76645) / ((num(z_76646) * 0.55) + 500.0)); (t180758 + ({ double t180757 = (num(wind_76670) * 0.45); (t180757 * num(({ const Value t180755[] = {get(w_76648, NM(492), SITE(114564)), Value(629.0), Value(({ double t180756 = (num(z_76646) / 520.0); (t180756 + (num(X_76645) / 2600.0)); }))}; call(G.noise_269, undefined, t180755, uint32_t(3)); }))); })); }))}; call(G.noise_269, undefined, t180754, uint32_t(3)); })) - 0.28); (t180760 + (0.1 * num(({ const Value t180759[] = {get(w_76648, NM(492), SITE(114565)), add(k_76647, Value(240.0)), Value((num(X_76645) / ((num(z_76646) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t180759, uint32_t(3)); })))); }); (t180766 + (num(wind_76670) * ({ double t180765 = (0.16 * num(({ const Value t180761[] = {get(w_76648, NM(492), SITE(114566)), Value(631.0), Value(({ double t180762 = (num(z_76646) / 170.0); (t180762 + (num(X_76645) / 410.0)); }))}; call(G.noise_269, undefined, t180761, uint32_t(3)); }))); (t180765 + (0.08 * num(({ const Value t180763[] = {get(w_76648, NM(492), SITE(114567)), Value(632.0), Value(({ double t180764 = (num(z_76646) / 61.0); (t180764 - (num(X_76645) / 130.0)); }))}; call(G.noise_269, undefined, t180763, uint32_t(3)); })))); }))); }); double H7_76672 = ((cape2_76671 > 0.0) ? ({ double t180771 = ({ double t180770 = ((1.0 - std::exp(((-cape2_76671) * 2.6))) * num(({ const Value t180767[] = {Value((truthy(({ const Value t180768 = get(A3_76657, NM(90), SITE(114568)); truthy(t180768) ? t180768 : get(B14_76658, NM(90), SITE(114569)); })) ? (3.0 + (num(z_76646) * 0.0022)) : (22.0 + (num(z_76646) * 0.035)))), Value((60.0 + (num(z_76646) * 0.085))), ({ const Value t180769[] = {cliff_76668, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t180769, uint32_t(3)); })}; call(G.mix3_265, undefined, t180767, uint32_t(3)); }))); (t180770 * (less(z_76646, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t180771 * (less(z_76646, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_76656 = ({ const Value t180772[] = {h4_76656, Value(H7_76672), Value(({ Value t180775 = ({ const Value t180773[] = {sea_76659, Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t180773, uint32_t(3)); }); (num(t180775) * num(({ const Value t180774[] = {Value((num(z_76646) - num(shore6_76669))), Value((-20.0)), Value(6.0)}; call(G.ease_267, undefined, t180774, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t180772, uint32_t(3)); }));
}
}
if (truthy(({ const bool t180777 = less(z_76646, Value(200.0), 0); !t180777 ? Value(t180777) : ({ const Value t180776 = get(A3_76657, NM(90), SITE(114570)); truthy(t180776) ? t180776 : get(B14_76658, NM(90), SITE(114571)); }); }))) {
{
double D11_76673 = ({ Value t180781 = ({ const Value t180778 = self; ({ const Value t180779[] = {X_76645}; invoke(t180778, NM(90), SITE(114572), t180779, uint32_t(1)); }); }); (num(t180781) * num(({ const Value t180780[] = {sea_76659, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t180780, uint32_t(3)); }))); });
if (less(z_76646, Value(120.0), 1)) {
{
(void)(h4_76656 = ({ const Value t180782[] = {h4_76656, ({ Value t180785 = ({ const Value t180783 = get(A3_76657, NM(90), SITE(114573)); truthy(t180783) ? t180783 : get(B14_76658, NM(90), SITE(114574)); }); add(t180785, Value((0.25 * num(({ const Value t180784[] = {get(w_76648, NM(492), SITE(114575)), Value(626.0), Value((num(X_76645) / 160.0))}; call(G.noise_269, undefined, t180784, uint32_t(3)); }))))); }), Value(D11_76673)}; call(G.mix3_265, undefined, t180782, uint32_t(3)); }));
if ((D11_76673 > 0.3)) {
(void)(water5_76660 = 0.0);
}
}
} else {
(void)(h4_76656 = ({ const Value t180786[] = {h4_76656, Value(({ Value t180790 = h4_76656; Jmin(num(t180790), num(({ Value t180789 = ({ const Value t180787[] = {Value(Jmax(2.4, (num(base11_76655) - 3.3))), Value(2.6), Value(D11_76673)}; call(G.mix3_265, undefined, t180787, uint32_t(3)); }); add(t180789, Value((0.5 * num(({ const Value t180788[] = {get(w_76648, NM(492), SITE(114576)), Value(627.0), add(Value((num(X_76645) / 60.0)), k_76647)}; call(G.noise_269, undefined, t180788, uint32_t(3)); }))))); }))); })), Value(({ Value t180793 = ({ const Value t180791[] = {sea_76659, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t180791, uint32_t(3)); }); (num(t180793) * num(({ const Value t180792[] = {z_76646, Value(56.0), Value(90.0)}; call(G.ease_267, undefined, t180792, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t180786, uint32_t(3)); }));
}
}
}
if ((less(h4_76656, Value(0.0), 0) && less(z_76646, Value((num(shore6_76669) - 20.0)), 1))) {
(void)(water5_76660 = 1.0);
}
}
} else {
(void)(h4_76656 = ({ const Value t180794 = get(self, NM(615), SITE(114577)); ({ const Value t180795[] = {X_76645, z_76646, Value(Jmax(num(h4_76656), 1.0))}; invoke(t180794, NM(640), SITE(114578), t180795, uint32_t(3)); }); }));
}
return listed({Value(({ Value t180800 = ({ const Value t180796 = self; ({ const Value t180797[] = {X_76645, z_76646, h4_76656}; invoke(t180796, NM(622), SITE(114579), t180797, uint32_t(3)); }); }); (num(t180800) - num(({ const Value t180798 = self; ({ const Value t180799[] = {X_76645, z_76646}; invoke(t180798, NM(599), SITE(114580), t180799, uint32_t(2)); }); }))); })), Value(water5_76660)});
}
// function 81575
Value w12476(const Call& c) { (void)c;   const double X_76734 = num(c.fn->held_()[0]); const double half6_76738 = num(c.fn->held_()[1]);  Value b2_76740 = c[0]; 
return Value((less(get(b2_76740, NM(450), SITE(114702)), Value(1300.0), 0) && ({ double t180929 = std::fabs((num(get(b2_76740, NM(103), SITE(114703))) - X_76734)); less(Value(t180929), add(get(b2_76740, NM(295), SITE(114704)), Value(half6_76738)), 0); })));
}
// alike 81735
Value w12498(const Call& c) { Globals& G = *now_; (void)c;     Value l_76876 = c[0]; 
for (Walk t181088(({ const Value t181089 = l_76876; truthy(t181089) ? t181089 : Value(array()); })); t181088.next();) { Value s2_76877 = t181088.now();
for (Walk t181090(listed({s2_76877, get(s2_76877, NM(58), SITE(114757)), get(s2_76877, NM(1542), SITE(114758)), get(s2_76877, NM(57), SITE(114759)), get(s2_76877, NM(1969), SITE(114760))})); t181090.next();) { Value q2_76878 = t181090.now();
{
for (Walk t181091(({ const Value t181095 = ({ Value t181093; t181093 = ({ const Value t181094 = q2_76878; if (t181094.none()) goto L181092; get(t181094, NM(51), SITE(114761)); }); L181092: t181093; }); truthy(t181095) ? t181095 : Value(array()); })); t181091.next();) { Value p_76879 = t181091.now();
if (less(({ const Value t181096[] = {p_76879}; call(G.turning_2656, undefined, t181096, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t181097 = p_76879; invoke(t181097, NM(59), SITE(114762), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t181099; t181099 = ({ const Value t181100 = q2_76878; if (t181100.none()) goto L181098; get(t181100, NM(51), SITE(114763)); }); L181098: t181099; }))) {
{
Value all6_76880 = ({ const Value t181101[] = {({ Arr* t181102 = array(3); spread(t181102, get(q2_76878, NM(51), SITE(114764))); spread(t181102, ({ const Value t181103 = get(q2_76878, NM(53), SITE(114765)); truthy(t181103) ? t181103 : Value(array()); })); spread(t181102, (truthy(get(q2_76878, NM(52), SITE(114767))) ? listed({get(q2_76878, NM(52), SITE(114766))}) : Value(array()))); Value{t181102}; })}; construct(global(NM(306), SITE(114768)), t181101, uint32_t(1)); });
double lo_76881 = 9.0; double hi_76882 = (-9.0);
for (Walk t181104(all6_76880); t181104.next();) { Value p_76883 = t181104.now();
for (Walk t181105(p_76883); t181105.next();) { const Value t181106 = listOf(t181105.now()); Value y_76884 = element(t181106, 1.0);
{
(void)(lo_76881 = Jmin(lo_76881, num(y_76884)));
(void)(hi_76882 = Jmax(hi_76882, num(y_76884)));
}
}
}
if ((lo_76881 > 0.08)) {
for (Walk t181107(({ const Value t181108[] = {({ const Value t181110 = ({ Arr* t181109 = array(1); spread(t181109, all6_76880); Value{t181109}; }); invoke(t181110, NM(212), SITE(114769), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(114770)), t181108, uint32_t(1)); })); t181107.next();) { Value o_76885 = t181107.now();
(void)({ const double t181115 = ({ double t181114 = ({ double t181113 = ({ Value t181111 = element(o_76885, 1.0); (num(t181111) - lo_76881); }); (t181113 / ({ double t181112 = hi_76882; (t181112 - lo_76881); })); }); (t181114 * hi_76882); }); put(o_76885, Value(1.0), Value(t181115)); t181115; });
}
}
}
}
}
}
}
return l_76876;
}
// twincastles 87371
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77384 = c[0]; Value i_77385 = c[1]; Value T6_77386 = c[2]; 
Value g_77387 = ({ const Value t182439 = K2_77384; ({ const Value t182440[] = {Value(0.5), get(T6_77386, NM(302), SITE(115519))}; invoke(t182439, NM(34), SITE(115520), t182440, uint32_t(2)); }); }); Value P15_77388 = f477(K2_77384, T6_77386, made(SHAPE(1565), {g_77387, Value((less(({ const Value t182441 = T6_77386; ({ const Value t182442[] = {Value(1.0)}; invoke(t182441, NM(61), SITE(115521), t182442, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77389 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_77390 = ({ const Value t182443[] = {K2_77384, get(i_77385, NM(493), SITE(115522)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__1352, undefined, t182443, uint32_t(4)); }); Value green5_77391 = ({ const Value t182444[] = {K2_77384, get(i_77385, NM(493), SITE(115523)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__1352, undefined, t182444, uint32_t(3)); });
for (Walk t182445(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t182445.next();) { const Value t182446 = listOf(t182445.now()); Value a2_77392 = element(t182446, 0.0); Value w_77393 = element(t182446, 1.0); Value h4_77394 = element(t182446, 2.0);
{
double flat12_77395 = (num(w_77393) * 0.4); Value l_77397 = listed({listed({Value((num(a2_77392) - num(w_77393))), Value((-16.0))})});
{ double e_77403 = 0.0;
for (; (e_77403 <= 40.0); (e_77403 = (e_77403 + 1.0))) {
{
double x_77404 = ({ double t182449 = (num(a2_77392) - num(w_77393)); (t182449 + (({ double t182448 = (2.0 * num(w_77393)); (t182448 * e_77403); }) / 40.0)); });
(void)({ const Value t182450 = l_77397; ({ const Value t182451[] = {listed({Value(x_77404), Value(f12568(Value(x_77404), a2_77392, flat12_77395, w_77393, h4_77394, i_77385))})}; invoke(t182450, NM(2), SITE(115524), t182451, uint32_t(1)); }); });
}
} }
(void)({ const Value t182452 = l_77397; ({ const Value t182453[] = {listed({add(a2_77392, w_77393), Value((-16.0))})}; invoke(t182452, NM(2), SITE(115525), t182453, uint32_t(1)); }); });
(void)({ const Value t182454 = P15_77388; ({ const Value t182455[] = {l_77397, rock3_77390}; invoke(t182454, NM(562), SITE(115526), t182455, uint32_t(2)); }); });
(void)({ const Value t182456 = P15_77388; ({ const Value t182457[] = {({ Arr* t182458 = array(5); t182458->push(listed({add(a2_77392, Value((flat12_77395 * 0.4))), Value((num(h4_77394) - 8.0))})); spread(t182458, ({ const Value t182459 = l_77397; ({ const Value t182460[] = {Value(function(w12569, "", 1, {a2_77392, Value(flat12_77395)}, 2))}; invoke(t182459, NM(70), SITE(115527), t182460, uint32_t(1)); }); })); t182458->push(listed({add(a2_77392, w_77393), Value((-14.0))})); t182458->push(listed({add(a2_77392, Value((num(w_77393) * 0.3))), Value((-14.0))})); t182458->push(listed({add(a2_77392, Value((flat12_77395 * 0.7))), Value((num(h4_77394) * 0.4))})); Value{t182458}; }), Value(0.13)}; invoke(t182456, NM(215), SITE(115528), t182457, uint32_t(2)); }); });
Value g__77398 = listed({listed({Value((num(a2_77392) - num(w_77393))), Value((-16.0))})});
{ double e_77406 = 0.0;
for (; (e_77406 <= 24.0); (e_77406 = (e_77406 + 1.0))) {
{
double x_77407 = ({ double t182463 = (num(a2_77392) - num(w_77393)); (t182463 + (({ double t182462 = (2.0 * num(w_77393)); (t182462 * e_77406); }) / 24.0)); });
(void)({ const Value t182464 = g__77398; ({ const Value t182465[] = {listed({Value(x_77407), Value(({ double t182467 = f12568(Value(x_77407), a2_77392, flat12_77395, w_77393, h4_77394, i_77385); Jmin(t182467, ((num(h4_77394) * (0.2 + (0.26 * num(({ const Value t182466[] = {get(i_77385, NM(492), SITE(115529)), Value(e_77406), add(a2_77392, Value(7.0))}; call(G.hash_268, undefined, t182466, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t182464, NM(2), SITE(115530), t182465, uint32_t(1)); }); });
}
} }
(void)({ const Value t182468 = g__77398; ({ const Value t182469[] = {listed({add(a2_77392, w_77393), Value((-16.0))})}; invoke(t182468, NM(2), SITE(115531), t182469, uint32_t(1)); }); });
(void)({ const Value t182470 = P15_77388; ({ const Value t182471[] = {g__77398, green5_77391, Value(false)}; invoke(t182470, NM(562), SITE(115532), t182471, uint32_t(3)); }); });
Value v_77399 = Value(array());
{ double e_77408 = 0.0;
for (; (e_77408 < 12.0); (e_77408 = (e_77408 + 1.0))) {
{
Value x_77409 = add(a2_77392, Value(({ double t182474 = (num(w_77393) * 1.3); (t182474 * (num(({ const Value t182473[] = {get(i_77385, NM(492), SITE(115533)), Value(e_77408), add(a2_77392, Value(9.0))}; call(G.hash_268, undefined, t182473, uint32_t(3)); })) - 0.5)); }))); double b_77410 = ({ double t182476 = f12568(x_77409, a2_77392, flat12_77395, w_77393, h4_77394, i_77385); (t182476 * (0.6 + (0.3 * num(({ const Value t182475[] = {get(i_77385, NM(492), SITE(115534)), Value(e_77408), add(a2_77392, Value(11.0))}; call(G.hash_268, undefined, t182475, uint32_t(3)); }))))); });
if ((b_77410 > (num(h4_77394) * 0.4))) {
(void)({ const Value t182477 = v_77399; ({ const Value t182478[] = {listed({listed({x_77409, Value(b_77410)}), listed({add(x_77409, Value(1.5)), Value((b_77410 - 6.0))}), listed({Value((num(x_77409) - 1.0)), Value((b_77410 - 13.0))})})}; invoke(t182477, NM(2), SITE(115535), t182478, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182479 = P15_77388; ({ const Value t182480[] = {v_77399, ({ const Value t182481 = K2_77384; ({ const Value t182482[] = {G.BLACK3_1158, Value(0.22)}; invoke(t182481, NM(555), SITE(115536), t182482, uint32_t(2)); }); }), Value(0.8)}; invoke(t182479, NM(210), SITE(115537), t182480, uint32_t(3)); }); });
{ double e_77411 = 0.0;
for (; (e_77411 < 14.0); (e_77411 = (e_77411 + 1.0))) {
{
Value x_77412 = add(a2_77392, Value(({ double t182485 = (num(w_77393) * 1.8); (t182485 * (num(({ const Value t182484[] = {get(i_77385, NM(492), SITE(115538)), Value(e_77411), add(a2_77392, Value(13.0))}; call(G.hash_268, undefined, t182484, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t182486 = P15_77388; ({ const Value t182487[] = {x_77412, Value(({ double t182490 = (f12568(x_77412, a2_77392, flat12_77395, w_77393, h4_77394, i_77385) - 3.0); Jmin(t182490, (({ double t182489 = (num(h4_77394) * 0.3); (t182489 * num(({ const Value t182488[] = {get(i_77385, NM(492), SITE(115539)), Value(e_77411), add(a2_77392, Value(15.0))}; call(G.hash_268, undefined, t182488, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t182491[] = {get(i_77385, NM(492), SITE(115540)), Value(e_77411), add(a2_77392, Value(17.0))}; call(G.hash_268, undefined, t182491, uint32_t(3)); }))))), (truthy(Jmod(e_77411, 3.0)) ? TX(225) : TX(24)), Value(Jmod(e_77411, 5.0))}; invoke(t182486, NM(574), SITE(115541), t182487, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t182492 = P15_77388; ({ const Value t182493[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_77389}; invoke(t182492, NM(476), SITE(115542), t182493, uint32_t(5)); }); });
(void)({ const Value t182494 = P15_77388; ({ const Value t182495[] = {listed({({ const Value t182496 = global(NM(122), SITE(115543)); ({ const Value t182497[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12570, "", 2, {}, 2))}; invoke(t182496, NM(123), SITE(115544), t182497, uint32_t(2)); }); })}), s2_77389, Value(1.2)}; invoke(t182494, NM(210), SITE(115545), t182495, uint32_t(3)); }); });
(void)({ const Value t182498 = P15_77388; ({ const Value t182499[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_77389, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t182498, NM(282), SITE(115546), t182499, uint32_t(8)); }); });
(void)({ const Value t182500 = P15_77388; ({ const Value t182501[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_77389}; invoke(t182500, NM(476), SITE(115547), t182501, uint32_t(5)); }); });
(void)({ const Value t182502 = P15_77388; ({ const Value t182503[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_77385, NM(492), SITE(115548))}; invoke(t182502, NM(569), SITE(115549), t182503, uint32_t(9)); }); });
(void)({ const Value t182504 = P15_77388; ({ const Value t182505[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t182506 = P15_77388; ({ const Value t182507[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t182506, NM(565), SITE(115550), t182507, uint32_t(1)); }); })}; invoke(t182504, NM(562), SITE(115551), t182505, uint32_t(2)); }); });
(void)({ const Value t182508 = P15_77388; ({ const Value t182509[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_77389}; invoke(t182508, NM(562), SITE(115552), t182509, uint32_t(2)); }); });
(void)({ const Value t182510 = P15_77388; ({ const Value t182511[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_77385, NM(492), SITE(115553)), Value(1.0)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t182510, NM(569), SITE(115554), t182511, uint32_t(10)); }); });
(void)({ const Value t182512 = P15_77388; ({ const Value t182513[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t182512, NM(567), SITE(115555), t182513, uint32_t(3)); }); });
(void)({ const Value t182514 = P15_77388; ({ const Value t182515[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t182514, NM(567), SITE(115556), t182515, uint32_t(3)); }); });
return undefined;
}
// matAt2 87636
Value w12587(const Call& c) { (void)c;     Value K2_77540 = c[0]; Value z_77541 = c[1]; 
const Value t182904 = K2_77540; needObject(t182904); Value css12_77542 = get(t182904, NM(555), SITE(115833)); Value mixc18_77543 = get(t182904, NM(556), SITE(115834)); Value L5_77544 = get(t182904, NM(207), SITE(115835)); double dark5_77545 = (0.5 * (1.0 - num(get(L5_77544, NM(576), SITE(115836))))); Value mat5_77546 = Value(function(w12588, "mat5", 1, {css12_77542, mixc18_77543, K2_77540, z_77541, L5_77544, Value(dark5_77545)}, 2));
(void)({ const Value t182905 = Value(function(w12589, "", 1, {K2_77540, mat5_77546, css12_77542, mixc18_77543, z_77541, L5_77544, Value(dark5_77545)}, 2)); set(mat5_77546, NM(575), t182905, SITE(115837)); t182905; });
return mat5_77546;
}
// species 88643
Value w12713(const Call& c) { (void)c;     Value r4_78056 = c[0]; Value d_78057 = c[1]; Value H7_78058 = c[2]; 
return (less(H7_78058, Value(1650.0), 1) ? (less(r4_78056, Value(0.2), 0) ? listed({TX(1982), Value(6.0), Value(13.0)}) : (less(r4_78056, Value(0.4), 0) ? listed({TX(12451), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(3.2)}))) : (less(r4_78056, Value(0.5), 0) ? listed({TX(537), Value(10.0), Value(22.0)}) : (less(r4_78056, Value(0.7), 0) ? listed({TX(1982), Value(10.0), Value(20.0)}) : listed({TX(542), Value(0.8), Value(3.0)}))));
}
// snowy4 89163
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value e_78365 = c[0]; 
return ({ const Value t184663 = ({ const Value t184661[] = {e_78365}; call(G.cold_2801, undefined, t184661, uint32_t(1)); }); !truthy(t184663) ? t184663 : ({ const Value t184662[] = {e_78365}; call(G.day3_2802, undefined, t184662, uint32_t(1)); }); });
}
// stall 91044
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79243 = c[0]; Value q2_79244 = c[1]; Value T6_79245 = c[2]; 
Value P15_79246 = ({ const Value t187091[] = {K2_79243, q2_79244, T6_79245}; call(G.straight2_2864, undefined, t187091, uint32_t(3)); }); Value wood5_79247 = ({ const Value t187092 = T6_79245; ({ const Value t187093[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t187092, NM(204), SITE(118429), t187093, uint32_t(1)); }); });
(void)({ const Value t187094 = P15_79246; ({ const Value t187095[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood5_79247, Value(Jmax(1.5, (0.09 * num(get(T6_79245, NM(302), SITE(118430))))))}; invoke(t187094, NM(210), SITE(118431), t187095, uint32_t(3)); }); });
(void)({ const Value t187096 = P15_79246; ({ const Value t187097[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t187098 = T6_79245; ({ const Value t187099[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t187098, NM(204), SITE(118432), t187099, uint32_t(1)); }); })}; invoke(t187096, NM(562), SITE(118433), t187097, uint32_t(2)); }); });
(void)({ const Value t187100 = P15_79246; ({ const Value t187101[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood5_79247}; invoke(t187100, NM(476), SITE(118434), t187101, uint32_t(5)); }); });
{ double e_79248 = 0.0;
for (; (e_79248 < 5.0); (e_79248 = (e_79248 + 1.0))) {
(void)({ const Value t187103 = P15_79246; ({ const Value t187104[] = {Value(((-2.0) + (e_79248 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t187105 = T6_79245; ({ const Value t187106[] = {({ Value t187107 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t187107, Jmod(e_79248, 3.0)); })}; invoke(t187105, NM(204), SITE(118435), t187106, uint32_t(1)); }); }), Value(false)}; invoke(t187103, NM(476), SITE(118436), t187104, uint32_t(6)); }); });
} }
{ double e_79249 = 0.0;
for (; (e_79249 < 9.0); (e_79249 = (e_79249 + 1.0))) {
(void)({ const Value t187109 = P15_79246; ({ const Value t187110[] = {Value(((-1.9) + (e_79249 * 0.46))), Value(0.86), Value(0.06), ({ const Value t187111 = T6_79245; ({ const Value t187112[] = {(truthy(double(i32(e_79249) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t187111, NM(204), SITE(118437), t187112, uint32_t(1)); }); })}; invoke(t187109, NM(349), SITE(118438), t187110, uint32_t(4)); }); });
} }
(void)({ const Value t187113 = P15_79246; ({ const Value t187114[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t187115 = T6_79245; ({ const Value t187116[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t187115, NM(204), SITE(118439), t187116, uint32_t(1)); }); })}; invoke(t187113, NM(476), SITE(118440), t187114, uint32_t(5)); }); });
(void)({ const Value t187117 = P15_79246; ({ const Value t187118[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t187119 = T6_79245; ({ const Value t187120[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t187119, NM(204), SITE(118441), t187120, uint32_t(1)); }); }), Value(1.2)}; invoke(t187117, NM(210), SITE(118442), t187118, uint32_t(3)); }); });
(void)({ const Value t187121 = K2_79243; ({ const Value t187122[] = {Value((num(get(q2_79244, NM(103), SITE(118443))) - 1.2)), add(get(q2_79244, NM(493), SITE(118444)), Value(0.5)), ({ Obj* t187123 = object(4); copyInto(t187123, ({ const Value t187124 = K2_79243; ({ const Value t187125[] = {get(q2_79244, NM(495), SITE(118445))}; invoke(t187124, NM(631), SITE(118446), t187125, uint32_t(1)); }); })); t187123->put(NM(283), TX(903)); t187123->put(NM(361), TX(1320)); t187123->put(NM(801), TX(1384)); Value{t187123}; })}; invoke(t187121, NM(505), SITE(118447), t187122, uint32_t(3)); }); });
if (less(({ const Value t187126 = T6_79245; ({ const Value t187127[] = {Value(1.0)}; invoke(t187126, NM(61), SITE(118448), t187127, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t187128 = K2_79243; ({ const Value t187129[] = {add(get(q2_79244, NM(103), SITE(118449)), Value(3.4)), Value((num(get(q2_79244, NM(493), SITE(118450))) - 0.4)), ({ Obj* t187130 = object(3); copyInto(t187130, ({ const Value t187131 = K2_79243; ({ const Value t187132[] = {add(get(q2_79244, NM(495), SITE(118451)), Value(9.0))}; invoke(t187131, NM(631), SITE(118452), t187132, uint32_t(1)); }); })); t187130->put(NM(370), Value((-1.0))); t187130->put(NM(84), TX(1075)); Value{t187130}; })}; invoke(t187128, NM(505), SITE(118453), t187129, uint32_t(3)); }); });
}
return undefined;
}
// function 91207
Value w12963(const Call& c) { (void)c;   const Value k_79353 = c.fn->held_()[0];  Value q2_79358 = c[0]; 
return Value(equal(q2_79358, k_79353));
}
// function 91454
Value w12988(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_79449 = c.fn->held_()[0]; const Value r4_79448 = c.fn->held_()[1];  Value X_79450 = c[0]; Value z_79451 = c[1]; Value base11_79452 = c[2]; Value k_79453 = c[3]; Value sd_79454 = c[4]; 
if (less(z_79451, Value(60.0), 0)) {
return base11_79452;
}
Value q2_79455 = ({ const Value t187651[] = {sd_79454, k_79453, Value((num(X_79450) / ((num(z_79451) * 0.3) + 200.0)))}; call(G.noise_269, undefined, t187651, uint32_t(3)); });
return (less(z_79451, Value(3000.0), 0) ? add(base11_79452, Value(({ double t187653 = (num(rough_79449) * num(q2_79455)); (t187653 * num(({ const Value t187652[] = {z_79451, Value(60.0), Value(400.0)}; call(G.ease_267, undefined, t187652, uint32_t(3)); }))); }))) : (less(z_79451, Value(5000.0), 0) ? ({ Value t187656 = add(base11_79452, Value((num(rough_79449) * num(q2_79455)))); add(t187656, Value((14.0 * num(({ const Value t187654[] = {({ const Value t187655[] = {sd_79454, add(k_79453, Value(185.0)), Value((num(X_79450) / 3400.0))}; call(G.noise_269, undefined, t187655, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t187654, uint32_t(3)); }))))); }) : ({ const Value t187657[] = {X_79450, z_79451, base11_79452, k_79453, sd_79454}; call(r4_79448, undefined, t187657, uint32_t(5)); })));
}
// marina 94069
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80327 = c[0]; Value i_80328 = c[1]; Value T6_80329 = c[2]; 
Value o_80330 = ({ const Value t189471[] = {K2_80327, i_80328, T6_80329, Value(0.0), Value(1.0)}; call(G.afloat2_2700, undefined, t189471, uint32_t(5)); });
if (!truthy(o_80330)) {
return undefined;
}
Value P15_80331 = ({ const Value t189472[] = {K2_80327, get(o_80330, NM(790), SITE(119833)), made(SHAPE(963), {Value(Jmax(1.0, (2.6 / num(get(o_80330, NM(302), SITE(119834))))))})}; call(G.kit3_2978, undefined, t189472, uint32_t(3)); });
(void)({ const Value t189473 = P15_80331; ({ const Value t189474[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t189473, NM(476), SITE(119835), t189474, uint32_t(5)); }); });
{ double e_80332 = 0.0;
for (; (e_80332 < 3.0); (e_80332 = (e_80332 + 1.0))) {
{
double a2_80333 = ((-44.0) + (e_80332 * 19.0));
(void)({ const Value t189476 = P15_80331; ({ const Value t189477[] = {({ const Value t189478 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t189479[] = {Value(function(w13182, "", 1, {Value(a2_80333)}, 2))}; invoke(t189478, NM(16), SITE(119836), t189479, uint32_t(1)); }); }), get(P15_80331, NM(190), SITE(119837)), Value(1.0)}; invoke(t189476, NM(210), SITE(119838), t189477, uint32_t(3)); }); });
(void)({ const Value t189480 = P15_80331; ({ const Value t189481[] = {listed({listed({Value((a2_80333 - 1.0)), Value(4.0)}), listed({Value((a2_80333 + 8.4)), Value(5.2)}), listed({Value((a2_80333 + 17.8)), Value(4.0)}), listed({Value((a2_80333 + 17.8)), Value(3.6)}), listed({Value((a2_80333 - 1.0)), Value(3.6)})}), ({ const Value t189482 = P15_80331; ({ const Value t189483[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t189482, NM(565), SITE(119839), t189483, uint32_t(1)); }); })}; invoke(t189480, NM(562), SITE(119840), t189481, uint32_t(2)); }); });
{ double q2_80335 = 0.0;
for (; (q2_80335 < 3.0); (q2_80335 = (q2_80335 + 1.0))) {
{
double b_80336 = ((a2_80333 + 0.6) + (q2_80335 * 5.7)); double h4_80337 = (0.9 + (0.3 * num(({ const Value t189485[] = {get(i_80328, NM(492), SITE(119841)), Value(e_80332), Value(q2_80335)}; call(G.hash_268, undefined, t189485, uint32_t(3)); }))));
(void)({ const Value t189486 = P15_80331; ({ const Value t189487[] = {listed({listed({Value(b_80336), Value(0.1)}), listed({Value((b_80336 - 0.2)), Value(h4_80337)}), listed({Value((b_80336 + 3.4)), Value(h4_80337)}), listed({Value((b_80336 + 4.8)), Value(0.8)}), listed({Value((b_80336 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t189486, NM(562), SITE(119842), t189487, uint32_t(2)); }); });
(void)({ const Value t189488 = P15_80331; ({ const Value t189489[] = {listed({listed({Value((b_80336 + 0.9)), Value(h4_80337)}), listed({Value((b_80336 + 1.3)), Value((h4_80337 + 0.8))}), listed({Value((b_80336 + 2.8)), Value((h4_80337 + 0.7))}), listed({Value((b_80336 + 3.4)), Value(h4_80337)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t189488, NM(562), SITE(119843), t189489, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t189490 = P15_80331; ({ const Value t189491[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t189490, NM(476), SITE(119844), t189491, uint32_t(5)); }); });
(void)({ const Value t189492 = P15_80331; ({ const Value t189493[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t189492, NM(476), SITE(119845), t189493, uint32_t(5)); }); });
(void)({ const Value t189494 = P15_80331; ({ const Value t189495[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_80328, NM(492), SITE(119846)), made(SHAPE(518), {Value(0.9)})}; invoke(t189494, NM(569), SITE(119847), t189495, uint32_t(10)); }); });
(void)({ const Value t189496 = P15_80331; ({ const Value t189497[] = {TX(12862), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t189496, NM(39), SITE(119848), t189497, uint32_t(5)); }); });
{ double e_80338 = 0.0;
for (; (e_80338 < 6.0); (e_80338 = (e_80338 + 1.0))) {
(void)({ const Value t189499 = P15_80331; ({ const Value t189500[] = {Value((17.0 + (e_80338 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t189499, NM(133), SITE(119849), t189500, uint32_t(4)); }); });
} }
for (Walk t189501(listed({Value(36.0), Value(41.0)})); t189501.next();) { Value a2_80339 = t189501.now();
(void)({ const Value t189502 = P15_80331; ({ const Value t189503[] = {listed({listed({listed({a2_80339, Value(0.0)}), listed({a2_80339, Value(11.0)})}), listed({listed({a2_80339, Value(2.0)}), listed({add(a2_80339, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t189502, NM(210), SITE(119850), t189503, uint32_t(3)); }); });
}
(void)({ const Value t189504 = P15_80331; ({ const Value t189505[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t189504, NM(562), SITE(119851), t189505, uint32_t(2)); }); });
(void)({ const Value t189506 = P15_80331; ({ const Value t189507[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t189506, NM(562), SITE(119852), t189507, uint32_t(2)); }); });
(void)({ const Value t189508[] = {K2_80327, P15_80331, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror3_1168, undefined, t189508, uint32_t(5)); });
(void)({ const double t189509 = 1.0; set(get(K2_80327, NM(186), SITE(119853)), NM(30), Value(t189509), SITE(119854)); t189509; });
return undefined;
}
// snowshoes 95561
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81266 = c[0]; Value q2_81267 = c[1]; Value T6_81268 = c[2]; 
(void)({ const Value t191950[] = {K2_81266, q2_81267, Value(2.0), Value(6.0), made(SHAPE(1995), {TX(1070), Value(3.0)})}; call(G.walkers_3018, undefined, t191950, uint32_t(5)); });
return undefined;
}
// basesign 95670
Value w13357(const Call& c) { (void)c;     Value K2_81338 = c[0]; Value q2_81339 = c[1]; Value T6_81340 = c[2]; 
Value P15_81341 = f477(K2_81338, T6_81340, undefined); double w_81342 = Jmod(std::fabs(num(get(q2_81339, NM(495), SITE(121462)))), 3.0);
if ((w_81342 == 2.0)) {
{
(void)({ const Value t192100 = P15_81341; ({ const Value t192101[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_81341, NM(190), SITE(121463)), Value(1.4)}; invoke(t192100, NM(210), SITE(121464), t192101, uint32_t(3)); }); });
(void)({ const Value t192102 = P15_81341; ({ const Value t192103[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t192102, NM(476), SITE(121465), t192103, uint32_t(5)); }); });
(void)({ const Value t192104 = P15_81341; ({ const Value t192105[] = {TX(12931), Value(0.0), Value(2.75), Value(0.6)}; invoke(t192104, NM(39), SITE(121466), t192105, uint32_t(4)); }); });
(void)({ const Value t192106 = P15_81341; ({ const Value t192107[] = {TX(12932), Value(0.0), Value(2.0), Value(0.46)}; invoke(t192106, NM(39), SITE(121467), t192107, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t192108 = P15_81341; ({ const Value t192109[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_81341, NM(190), SITE(121468)), Value(1.3)}; invoke(t192108, NM(210), SITE(121469), t192109, uint32_t(3)); }); });
(void)({ const Value t192110 = P15_81341; ({ const Value t192111[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t192110, NM(476), SITE(121470), t192111, uint32_t(5)); }); });
(void)({ const Value t192112 = P15_81341; ({ const Value t192113[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_81342) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t192112, NM(476), SITE(121471), t192113, uint32_t(5)); }); });
(void)({ const Value t192114 = P15_81341; ({ const Value t192115[] = {(truthy(w_81342) ? TX(12933) : TX(12934)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t192114, NM(39), SITE(121472), t192115, uint32_t(4)); }); });
(void)({ const Value t192116 = P15_81341; ({ const Value t192117[] = {(truthy(w_81342) ? TX(12935) : TX(12936)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t192116, NM(39), SITE(121473), t192117, uint32_t(5)); }); });
(void)({ const Value t192118 = P15_81341; ({ const Value t192119[] = {(truthy(w_81342) ? TX(12937) : TX(12938)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t192118, NM(39), SITE(121474), t192119, uint32_t(5)); }); });
return undefined;
}
// down 96132
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81663 = c[0]; Value P15_81664 = c[1]; Value t_81665 = c[2]; Value a2_81666 = c[3]; Value top3_81667 = c[4]; Value h4_81668 = c[5]; Value col_81669 = c[6]; Value t192868 = c[7]; if (t192868.undef()) t192868 = Value(1.0); Value on14_81670 = t192868; 
{ double e_81671 = 0.0;
for (; ({ double t192870 = e_81671; less(Value(t192870), lengthOf(t_81665, SITE(121960)), 0); }); (e_81671 = (e_81671 + 1.0))) {
(void)({ const Value t192871[] = {K2_81663, P15_81664, element(t_81665, e_81671), a2_81666, Value((num(top3_81667) - (((e_81671 + 1.0) * num(h4_81668)) * 1.02))), h4_81668, col_81669, on14_81670}; call(G.neonText_2828, undefined, t192871, uint32_t(8)); });
} }
return undefined;
}
// ring2 96135
Value w13418(const Call& c) { (void)c;     Value n3_81672 = c[0]; Value f3_81673 = c[1]; 
return ({ const Value t192872 = global(NM(122), SITE(121961)); ({ const Value t192873[] = {made(SHAPE(6), {add(n3_81672, Value(1.0))}), Value(function(w13419, "", 2, {f3_81673, n3_81672}, 2))}; invoke(t192872, NM(123), SITE(121962), t192873, uint32_t(2)); }); });
}
// floor5 97673
Value w13557(const Call& c) { (void)c;     Value K2_82390 = c[0]; Value X_82391 = c[1]; Value z_82392 = c[2]; 
return ({ Value t194402 = ({ const Value t194396 = K2_82390; ({ const Value t194397[] = {(less(z_82392, Value(52.0), 0) ? ({ const Value t194398 = get(K2_82390, NM(500), SITE(122752)); ({ const Value t194399[] = {X_82391}; invoke(t194398, NM(42), SITE(122753), t194399, uint32_t(1)); }); }) : ({ const Value t194400 = get(K2_82390, NM(104), SITE(122754)); ({ const Value t194401[] = {X_82391, z_82392}; invoke(t194400, NM(81), SITE(122755), t194401, uint32_t(2)); }); })), z_82392}; invoke(t194396, NM(593), SITE(122756), t194397, uint32_t(2)); }); }); add(t194402, Value((less(z_82392, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// all2 97675
Value w13559(const Call& c) { (void)c;     Value P15_82399 = c[0]; 
return Value(less(get(P15_82399, NM(302), SITE(122761)), Value(4.2), 1));
}
// weddingtaxi 98325
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82823 = c[0]; Value q2_82824 = c[1]; Value T6_82825 = c[2]; 
Value P15_82826 = ({ const Value t195355[] = {K2_82823, q2_82824, T6_82825}; call(G.straight3_3097, undefined, t195355, uint32_t(3)); });
(void)({ const Value t195356[] = {K2_82823, q2_82824, made(SHAPE(2049), {TX(1504), get(q2_82824, NM(103), SITE(123327)), Value(4.9), TX(13061), TX(13062)})}; call(G.van_3111, undefined, t195356, uint32_t(3)); });
{ double e_82827 = 0.0;
for (; (e_82827 < 9.0); (e_82827 = (e_82827 + 1.0))) {
(void)({ const Value t195358 = P15_82826; ({ const Value t195359[] = {Value(((-2.2) + (e_82827 * 0.55))), Value((2.22 + (0.12 * double(i32(e_82827) & i32(1.0))))), Value(0.13), ({ const Value t195360 = T6_82825; ({ const Value t195361[] = {({ Value t195362 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t195362, Jmod(e_82827, 3.0)); })}; invoke(t195360, NM(204), SITE(123328), t195361, uint32_t(1)); }); }), Value(true)}; invoke(t195358, NM(349), SITE(123329), t195359, uint32_t(5)); }); });
} }
{ double j_82828 = 0.0;
for (; (j_82828 < 7.0); (j_82828 = (j_82828 + 1.0))) {
{
Value X_82829 = ({ Value t195364 = add(get(q2_82824, NM(103), SITE(123330)), Value(3.4)); add(t195364, Value((j_82828 * 0.9))); }); double t_82830 = ({ double t195365 = (num(get(K2_82823, NM(502), SITE(123331))) * 4.4); (t195365 + j_82828); });
if (truthy(double(i32(j_82828) & i32(1.0)))) { (void)({ const Value t195366 = K2_82823; ({ const Value t195367[] = {X_82829, get(q2_82824, NM(493), SITE(123332)), ({ Obj* t195368 = object(4); copyInto(t195368, ({ const Value t195369 = K2_82823; ({ const Value t195370[] = {({ Value t195371 = get(q2_82824, NM(495), SITE(123333)); add(t195371, Value(j_82828)); })}; invoke(t195369, NM(631), SITE(123334), t195370, uint32_t(1)); }); })); t195368->put(NM(361), TX(1413)); t195368->put(NM(496), ({ 0.0; undefined; })); t195368->put(NM(370), Value(((std::sin((t_82830 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t195368}; })}; invoke(t195366, NM(505), SITE(123335), t195367, uint32_t(3)); }); });
 } else { (void)({ Value t195373 = get(q2_82824, NM(493), SITE(123336)); Value t195374 = ({ Value t195372 = get(q2_82824, NM(495), SITE(123337)); add(t195372, Value(j_82828)); }); f2983(K2_82823, X_82829, t195373, t195374, made(SHAPE(1548), {Value(t_82830), Value((truthy(Jmod(j_82828, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// goats 100119
Value w13828(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83712 = c[0]; 
const Value t198085 = S44_83712; needObject(t198085); Value P15_83713 = get(t198085, NM(876), SITE(125136)); Value mat5_83714 = get(t198085, NM(559), SITE(125137)); Value K2_83715 = get(t198085, NM(1195), SITE(125138));
if (less(({ const Value t198086 = S44_83712; ({ const Value t198087[] = {Value(1.0)}; invoke(t198086, NM(61), SITE(125139), t198087, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t198088 = (num(get(S44_83712, NM(477), SITE(125140))) - 0.4); Value t198089 = add(get(S44_83712, NM(493), SITE(125141)), Value(1.6)); f2979(K2_83715, TX(2228), Value(t198088), t198089, Value(4.6), Value(double(i32(num(get(S44_83712, NM(495), SITE(125142)))) & i32(15.0))), mat5_83714, undefined, undefined); });
} else {
(void)({ const Value t198090[] = {S44_83712, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_7667, undefined, t198090, uint32_t(5)); });
}
(void)({ const Value t198091 = S44_83712; ({ const Value t198092[] = {Value(function(w13829, "", 0, {K2_83715, S44_83712, P15_83713, mat5_83714}, 2))}; invoke(t198091, NM(233), SITE(125143), t198092, uint32_t(1)); }); });
(void)({ const Value t198093[] = {S44_83712, listed({Value((-2.8))})}; call(G.buyers_3153, undefined, t198093, uint32_t(2)); });
return undefined;
}
// function 101940
Value w13987(const Call& c) { (void)c;   const Value q2_84528 = c.fn->held_()[0]; Box* j_84525 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_84529 = c[0]; Value e_84530 = c[1]; 
return ({ const Value t200100[] = {add(s2_84529, Value((num(j_84525->v) * 7.0))), e_84530}; call(q2_84528, undefined, t200100, uint32_t(2)); });
}
// function 102192
Value w14003(const Call& c) { (void)c;   const Value K2_84697 = c.fn->held_()[0]; const Value i_84698 = c.fn->held_()[1];  Value X_84712 = c[0]; 
return ({ const Value t200695 = get(K2_84697, NM(104), SITE(126671)); ({ const Value t200696[] = {X_84712, Value((num(get(i_84698, NM(493), SITE(126672))) - 2.0))}; invoke(t200695, NM(81), SITE(126673), t200696, uint32_t(2)); }); });
}
// noodles 102359
Value w14019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84840 = c[0]; Value q2_84841 = c[1]; Value T6_84842 = c[2]; 
const Value t201064 = T6_84842; needObject(t201064); Value r4_84843 = get(t201064, NM(61), SITE(126896)); Value m3_84844 = get(t201064, NM(302), SITE(126897)); Value P15_84845 = ({ const Value t201065[] = {K2_84840, get(T6_84842, NM(7), SITE(126898)), get(T6_84842, NM(8), SITE(126899)), m3_84844, get(T6_84842, NM(190), SITE(126900))}; call(G.pen5_3174, undefined, t201065, uint32_t(5)); }); Value f3_84846 = get(T6_84842, NM(204), SITE(126901)); const Value t201066 = K2_84840; needObject(t201066); Value c2_84847 = get(t201066, NM(186), SITE(126902)); Value L5_84848 = get(t201066, NM(207), SITE(126903)); Value time_84849 = get(t201066, NM(502), SITE(126904)); bool red_84850 = less(({ const Value t201067[] = {Value(1.0)}; call(r4_84843, undefined, t201067, uint32_t(1)); }), Value(0.5), 0); Value st6_84851 = ({ const Value t201068[] = {(red_84850 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_84846, undefined, t201068, uint32_t(1)); });
(void)({ const Value t201069 = T6_84842; ({ const Value t201070[] = {get(T6_84842, NM(7), SITE(126905)), get(T6_84842, NM(8), SITE(126906)), Value(3.0)}; invoke(t201069, NM(239), SITE(126907), t201070, uint32_t(3)); }); });
(void)({ const double t201071 = 0.9; set(c2_84847, NM(290), Value(t201071), SITE(126908)); t201071; });
(void)({ const Value t201072 = P15_84845; ({ const Value t201073[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t201074[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_84846, undefined, t201074, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_84844))))}; invoke(t201072, NM(210), SITE(126909), t201073, uint32_t(3)); }); });
(void)({ const Value t201075[] = {K2_84840, P15_84845, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t201076[] = {({ Value t201078 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t201078, double(i32((num(({ const Value t201077[] = {Value(2.0)}; call(r4_84843, undefined, t201077, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_84846, undefined, t201076, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t201075, uint32_t(6)); });
(void)({ const Value t201079 = P15_84845; ({ const Value t201080[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t201081[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_84846, undefined, t201081, uint32_t(1)); })}; invoke(t201079, NM(476), SITE(126910), t201080, uint32_t(5)); }); });
(void)({ const Value t201082 = P15_84845; ({ const Value t201083[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t201084 = K2_84840; ({ const Value t201085[] = {({ const Value t201086 = K2_84840; ({ const Value t201087[] = {({ const Value t201088 = L5_84848; ({ const Value t201089[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t201088, NM(193), SITE(126911), t201089, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(L5_84848, NM(65), SITE(126912)))))}; invoke(t201086, NM(556), SITE(126913), t201087, uint32_t(3)); }); }), Value(0.6)}; invoke(t201084, NM(555), SITE(126914), t201085, uint32_t(2)); }); })}; invoke(t201082, NM(476), SITE(126915), t201083, uint32_t(5)); }); });
Value sells_84852 = ({ const Value t201091 = ({ const Value t201090[] = {get(K2_84840, NM(500), SITE(126916)), get(q2_84841, NM(103), SITE(126917)), TX(1272)}; call(G.wordAt_998, undefined, t201090, uint32_t(3)); }); truthy(t201091) ? t201091 : TX(13123); });
(void)({ const Value t201092 = P15_84845; ({ const Value t201093[] = {sells_84852, Value((-1.3)), Value(0.3), ({ const Value t201094[] = {sells_84852, Value(1.8), Value(0.38)}; call(G.fitOf_1007, undefined, t201094, uint32_t(3)); }), ({ const Value t201095 = K2_84840; ({ const Value t201096[] = {({ const Value t201097 = L5_84848; ({ const Value t201098[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t201097, NM(193), SITE(126918), t201098, uint32_t(1)); }); })}; invoke(t201095, NM(555), SITE(126919), t201096, uint32_t(1)); }); })}; invoke(t201092, NM(39), SITE(126920), t201093, uint32_t(5)); }); });
(void)({ const Value t201099 = P15_84845; ({ const Value t201100[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t201101[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_84846, undefined, t201101, uint32_t(1)); })}; invoke(t201099, NM(747), SITE(126921), t201100, uint32_t(2)); }); });
{ double e_84855 = 0.0;
for (; (e_84855 < 5.0); (e_84855 = (e_84855 + 1.0))) {
{
Value u_84856 = f417(time_84849, 0.22, e_84855, Value(5.0), undefined);
(void)({ Value t201110 = ({ const Value t201103 = P15_84845; ({ const Value t201104[] = {Value(((-1.65) + (0.3 * std::sin(({ double t201105 = (num(u_84856) * 5.0); (t201105 + e_84855); })))))}; invoke(t201103, NM(477), SITE(126922), t201104, uint32_t(1)); }); }); Value t201111 = ({ const Value t201106 = P15_84845; ({ const Value t201107[] = {Value((1.4 + (num(u_84856) * 1.7)))}; invoke(t201106, NM(560), SITE(126923), t201107, uint32_t(1)); }); }); double t201112 = ((0.14 + (num(u_84856) * 0.5)) * num(m3_84844)); Value t201113 = ({ const Value t201108 = K2_84840; ({ const Value t201109[] = {get(L5_84848, NM(579), SITE(126924)), G.WHITE14_3164, Value(0.35)}; invoke(t201108, NM(556), SITE(126925), t201109, uint32_t(3)); }); }); double t201114 = (0.34 * (1.0 - num(u_84856))); f425(c2_84847, t201110, t201111, t201112, t201113, Value(t201114), Value(e_84855)); });
}
} }
(void)({ const Value t201115 = K2_84840; ({ const Value t201116[] = {Value((num(get(q2_84841, NM(103), SITE(126926))) - 0.75)), add(get(q2_84841, NM(493), SITE(126927)), Value(0.3)), ({ Obj* t201117 = object(3); copyInto(t201117, ({ const Value t201118 = K2_84840; ({ const Value t201119[] = {get(q2_84841, NM(495), SITE(126928))}; invoke(t201118, NM(631), SITE(126929), t201119, uint32_t(1)); }); })); t201117->put(NM(361), TX(1076)); t201117->put(NM(370), Value((-1.0))); Value{t201117}; })}; invoke(t201115, NM(505), SITE(126930), t201116, uint32_t(3)); }); });
double h4_84853 = Jmod((Jmod(num(get(get(K2_84840, NM(268), SITE(126931)), NM(174), SITE(126932))), 24.0) + 24.0), 24.0); bool eats_84854 = ((h4_84853 > 5.2) && (h4_84853 < 23.5));
for (Walk t201120(listed({Value(1.1), Value(3.1)})); t201120.next();) { Value a2_84857 = t201120.now();
{
(void)({ const Value t201121 = P15_84845; ({ const Value t201122[] = {Value((num(a2_84857) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st6_84851}; invoke(t201121, NM(476), SITE(126933), t201122, uint32_t(5)); }); });
(void)({ const Value t201123 = P15_84845; ({ const Value t201124[] = {listed({listed({listed({Value((num(a2_84857) - 0.33)), Value(0.0)}), listed({Value((num(a2_84857) - 0.33)), Value(0.42)})}), listed({listed({add(a2_84857, Value(0.33)), Value(0.0)}), listed({add(a2_84857, Value(0.33)), Value(0.42)})})}), st6_84851, Value(Jmax(1.0, (0.06 * num(m3_84844))))}; invoke(t201123, NM(210), SITE(126934), t201124, uint32_t(3)); }); });
(void)({ const Value t201125 = P15_84845; ({ const Value t201126[] = {Value((num(a2_84857) - 0.1)), Value(0.52), Value(0.08), ({ const Value t201127[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_84846, undefined, t201127, uint32_t(1)); }), Value(false)}; invoke(t201125, NM(349), SITE(126935), t201126, uint32_t(5)); }); });
for (Walk t201128(listed({Value((-0.72)), Value(0.72)})); t201128.next();) { Value d_84858 = t201128.now();
{
(void)({ const Value t201129[] = {P15_84845, add(a2_84857, d_84858), st6_84851}; call(G.stool_3239, undefined, t201129, uint32_t(3)); });
if ((eats_84854 && less(({ const Value t201130[] = {get(q2_84841, NM(495), SITE(126936)), Value(double(i32((num(a2_84857) * 9.0)) | i32(0.0))), Value((less(d_84858, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_268, undefined, t201130, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t201131 = K2_84840; ({ const Value t201132[] = {({ Value t201133 = add(get(q2_84841, NM(103), SITE(126937)), a2_84857); add(t201133, Value((num(d_84858) * 1.08))); }), Value((num(get(q2_84841, NM(493), SITE(126938))) - 0.1)), ({ Obj* t201134 = object(4); copyInto(t201134, ({ const Value t201135 = K2_84840; ({ const Value t201136[] = {Value(double(i32(num(({ Value t201138 = ({ Value t201137 = get(q2_84841, NM(495), SITE(126939)); add(t201137, Value((num(a2_84857) * 5.0))); }); add(t201138, Value((num(d_84858) * 3.0))); }))) | i32(0.0)))}; invoke(t201135, NM(631), SITE(126940), t201136, uint32_t(1)); }); })); t201134->put(NM(361), TX(1320)); t201134->put(NM(370), Value((less(d_84858, Value(0.0), 0) ? 1.0 : (-1.0)))); t201134->put(NM(152), Value(0.86)); Value{t201134}; })}; invoke(t201131, NM(505), SITE(126941), t201132, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L5_84848, NM(65), SITE(126942)), Value(0.01), 1)) {
{
(void)({ const Value t201139[] = {K2_84840, P15_84845, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM15_3165, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t201139, uint32_t(6)); });
(void)({ const Value t201140 = P15_84845; ({ const Value t201141[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T6_84842, NM(190), SITE(126943)), Value(0.7)}; invoke(t201140, NM(210), SITE(126944), t201141, uint32_t(3)); }); });
}
}
return undefined;
}
// function 103935
Value w14097(const Call& c) { (void)c;   const double b_85422 = num(c.fn->held_()[0]);  Value e_85423 = c[0]; 
return listed({listed({listed({Value((b_85422 + (num(e_85423) * 4.0))), Value(0.3)}), listed({Value((b_85422 + (num(e_85423) * 4.0))), Value(0.9)})}), listed({listed({Value(b_85422), Value((0.4 + (double(i32(num(e_85423)) & i32(1.0)) * 0.4)))}), listed({Value((b_85422 + 12.0)), Value((0.4 + (double(i32(num(e_85423)) & i32(1.0)) * 0.4)))})})});
}
// seafort 106064
Value w14266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86719 = c[0]; Value i_86720 = c[1]; Value T6_86721 = c[2]; 
Value P15_86722 = ({ const Value t206459[] = {K2_86719, i_86720, T6_86721}; call(G.PT2_3291, undefined, t206459, uint32_t(3)); }); Value st6_86723 = ({ const Value t206460 = T6_86721; ({ const Value t206461[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t206460, NM(559), SITE(130230), t206461, uint32_t(1)); }); }); Value dk_86724 = ({ const Value t206462 = T6_86721; ({ const Value t206463[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t206462, NM(559), SITE(130231), t206463, uint32_t(1)); }); });
(void)({ const Value t206464 = P15_86722; ({ const Value t206465[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st6_86723}; invoke(t206464, NM(476), SITE(130232), t206465, uint32_t(5)); }); });

(void)f14267((-26.0), Value(26.0), Value(9.0), st6_86723, P15_86722);
for (Walk t206466(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t206466.next();) { const Value t206467 = listOf(t206466.now()); Value a2_86731 = element(t206467, 0.0); Value w_86732 = element(t206467, 1.0); Value h4_86733 = element(t206467, 2.0);
{
(void)({ const Value t206468 = P15_86722; ({ const Value t206469[] = {listed({listed({Value(((num(a2_86731) - num(w_86732)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_86731) - num(w_86732))), h4_86733}), listed({add(a2_86731, w_86732), h4_86733}), listed({add(add(a2_86731, w_86732), Value(0.5)), Value((-1.4))})}), dk_86724}; invoke(t206468, NM(562), SITE(130233), t206469, uint32_t(2)); }); });
(void)({ double t206470 = (num(a2_86731) - num(w_86732)); f14267(t206470, add(a2_86731, w_86732), h4_86733, dk_86724, P15_86722); });
(void)({ const Value t206471 = P15_86722; ({ const Value t206472[] = {Value((num(a2_86731) - 0.3)), Value((num(h4_86733) * 0.6)), Value(0.6), Value(1.4), ({ const Value t206473[] = {K2_86719, Value(0.5)}; call(G.shade8_3292, undefined, t206473, uint32_t(2)); })}; invoke(t206471, NM(476), SITE(130234), t206472, uint32_t(5)); }); });
}
}
(void)({ const Value t206474 = P15_86722; ({ const Value t206475[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t206476 = T6_86721; ({ const Value t206477[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t206476, NM(559), SITE(130235), t206477, uint32_t(1)); }); })}; invoke(t206474, NM(747), SITE(130236), t206475, uint32_t(2)); }); });
(void)({ const Value t206478 = P15_86722; ({ const Value t206479[] = {({ const Value t206480[] = {get(i_86720, NM(492), SITE(130237)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t206480, uint32_t(7)); }), ({ const Value t206481 = T6_86721; ({ const Value t206482[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t206481, NM(559), SITE(130238), t206482, uint32_t(1)); }); }), Value(false)}; invoke(t206478, NM(562), SITE(130239), t206479, uint32_t(3)); }); });
if (less(get(get(K2_86719, NM(207), SITE(130240)), NM(65), SITE(130241)), Value(0.01), 1)) {
(void)({ const Value t206483[] = {K2_86719, P15_86722, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_3289, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206483, uint32_t(6)); });
}
for (Walk t206484(listed({Value((-17.0)), Value(12.0)})); t206484.next();) { Value a2_86734 = t206484.now();
(void)({ Value t206487 = add(get(i_86720, NM(103), SITE(130242)), a2_86734); double t206488 = (num(get(i_86720, NM(493), SITE(130243))) - 0.3); double t206489 = double(i32(num(a2_86734)) & i32(7.0)); Value t206490 = get(T6_86721, NM(559), SITE(130244)); Value t206491 = ({ 0.0; undefined; }); f2979(K2_86719, TX(2239), t206487, Value(t206488), Value(9.0), Value(t206489), t206490, t206491, ({ const Value t206485 = P15_86722; ({ const Value t206486[] = {Value(0.0)}; invoke(t206485, NM(560), SITE(130245), t206486, uint32_t(1)); }); })); });
}
return undefined;
}
// f3 106210
Value f14282(Value q2_86816, Value K2_86811) { 
return ({ const Value t206800 = K2_86811; ({ const Value t206801[] = {({ const Value t206802 = K2_86811; ({ const Value t206803[] = {({ const Value t206804 = get(K2_86811, NM(207), SITE(130432)); ({ const Value t206805[] = {q2_86816}; invoke(t206804, NM(193), SITE(130433), t206805, uint32_t(1)); }); }), get(get(K2_86811, NM(207), SITE(130434)), NM(104), SITE(130435)), Value((0.3 * num(get(get(K2_86811, NM(207), SITE(130436)), NM(65), SITE(130437)))))}; invoke(t206802, NM(556), SITE(130438), t206803, uint32_t(3)); }); })}; invoke(t206800, NM(555), SITE(130439), t206801, uint32_t(1)); }); });
}
// blanketriders 106420
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86973 = c[0]; Value q2_86974 = c[1]; Value T6_86975 = c[2]; 
double n3_86976 = (1.0 + double(i32((num(({ const Value t207211 = T6_86975; ({ const Value t207212[] = {Value(1.0)}; invoke(t207211, NM(61), SITE(130743), t207212, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_86977 = (less(({ const Value t207213 = T6_86975; ({ const Value t207214[] = {Value(2.0)}; invoke(t207213, NM(61), SITE(130744), t207214, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_86978 = less(({ const Value t207215 = T6_86975; ({ const Value t207216[] = {Value(4.0)}; invoke(t207215, NM(61), SITE(130745), t207216, uint32_t(1)); }); }), Value(0.7), 0); const Value t207218 = listOf((run9_86978 ? ({ const Value t207217[] = {K2_86973, T6_86975, Value(1.7), Value(36.0)}; call(G.pace2_3318, undefined, t207217, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_86979 = element(t207218, 0.0); Value a2_86980 = element(t207218, 1.0); Value f3_86981 = get(T6_86975, NM(204), SITE(130746));
(void)({ const Value t207219[] = {K2_86973, a2_86980, Value(function(w14307, "", 0, {Value(n3_86976), q2_86974, Value(dir_86977), u_86979, K2_86973, T6_86975, Value(run9_86978), f3_86981}, 2))}; call(G.faded_3319, undefined, t207219, uint32_t(3)); });
return undefined;
}
// dry 106978
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value d_87157 = c[0]; 
return Value(((0.2 * num(({ const Value t207453[] = {d_87157}; call(G.rainNorth_3345, undefined, t207453, uint32_t(1)); }))) - 0.4));
}
// ground 108536
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value d_87541 = c[0]; 
return ({ const Value t208347[] = {d_87541, Value(26.0), Value(1.0)}; call(G.rice_3180, undefined, t208347, uint32_t(3)); });
}
// function 109125
Value w14504(const Call& c) { (void)c;   const Value K2_87565 = c.fn->held_()[0];  Value q2_87568 = c[0]; 
return Value(((equal(get(q2_87568, NM(83), SITE(131325)), TX(492)) && ({ double t208380 = (num(get(q2_87568, NM(103), SITE(131326))) - 60.0); less(Value(t208380), add(get(K2_87565, NM(103), SITE(131327)), Value(400.0)), 0); })) && ({ Value t208381 = add(get(q2_87568, NM(101), SITE(131328)), Value(400.0)); less(t208381, get(K2_87565, NM(103), SITE(131329)), 1); })));
}
// P27 109149
Value w14507(const Call& c) { (void)c;     Value t_87581 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_87581 : ({ const Value t208412[] = {t_87581}; construct(global(NM(274), SITE(131362)), t208412, uint32_t(1)); }));
}
// function 112376
Value w14750(const Call& c) { (void)c;     Value __89183 = c[0]; Value e_89184 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_89184) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_89184) * 1.46))), Value(5.7)})});
}
// function 113200
Value w14825(const Call& c) { (void)c;     Value __89748 = c[0]; Value e_89749 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_89749) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_89749) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_89749) * 0.5))), Value((-3.0))})});
}
// bigwheel 113207
Value w14826(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89750 = c[0]; Value i_89751 = c[1]; Value T6_89752 = c[2]; 
Value P15_89753 = ({ const Value t214938[] = {K2_89750, T6_89752}; call(G.P04_3484, undefined, t214938, uint32_t(2)); }); const Value t214939 = T6_89752; needObject(t214939); Value mat5_89754 = get(t214939, NM(559), SITE(135131)); Value m3_89755 = get(t214939, NM(302), SITE(135132)); Value r4_89756 = get(t214939, NM(61), SITE(135133)); double R6_89757 = 58.0; double H7_89758 = 64.0; Value w_89759 = ({ const Value t214940[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_89754, undefined, t214940, uint32_t(1)); }); double a0_89760 = (num(get(K2_89750, NM(502), SITE(135134))) * 0.012); Value q2_89761 = ({ Value t214942 = listed({get(G.NEON3_3169, NM(1027), SITE(135135)), get(G.NEON3_3169, NM(1655), SITE(135136)), get(G.NEON3_3169, NM(3315), SITE(135137)), get(G.NEON3_3169, NM(1107), SITE(135138))}); element(t214942, Jmod(std::floor(num(({ double t214941 = (num(get(K2_89750, NM(502), SITE(135139))) / 9.0); add(Value(t214941), get(i_89751, NM(492), SITE(135140))); }))), 4.0)); });
(void)({ const Value t214943 = P15_89753; ({ const Value t214944[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H7_89758)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H7_89758)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H7_89758)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H7_89758)})})}), w_89759, Value(Jmax(1.3, (1.4 * num(m3_89755))))}; invoke(t214943, NM(210), SITE(135141), t214944, uint32_t(3)); }); });
(void)({ const Value t214945 = P15_89753; ({ const Value t214946[] = {({ const Value t214947 = global(NM(122), SITE(135142)); ({ const Value t214948[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14828, "", 2, {Value(H7_89758), Value(a0_89760), Value(R6_89757)}, 2))}; invoke(t214947, NM(123), SITE(135143), t214948, uint32_t(2)); }); }), ({ const Value t214949 = K2_89750; ({ const Value t214950[] = {({ const Value t214951 = K2_89750; ({ const Value t214952[] = {({ const Value t214953 = K2_89750; ({ const Value t214954[] = {get(i_89751, NM(493), SITE(135144)), ({ const Value t214955 = get(K2_89750, NM(207), SITE(135145)); ({ const Value t214956[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t214955, NM(193), SITE(135146), t214956, uint32_t(1)); }); })}; invoke(t214953, NM(372), SITE(135147), t214954, uint32_t(2)); }); }), get(get(K2_89750, NM(207), SITE(135148)), NM(104), SITE(135149)), Value((0.4 * (1.0 - num(get(get(K2_89750, NM(207), SITE(135150)), NM(576), SITE(135151))))))}; invoke(t214951, NM(556), SITE(135152), t214952, uint32_t(3)); }); }), Value(0.6)}; invoke(t214949, NM(555), SITE(135153), t214950, uint32_t(2)); }); }), Value(0.7)}; invoke(t214945, NM(210), SITE(135154), t214946, uint32_t(3)); }); });

(void)({ const Value t214957 = P15_89753; ({ const Value t214958[] = {f14829(1.0, R6_89757, H7_89758), w_89759, Value(Jmax(1.4, (1.2 * num(m3_89755))))}; invoke(t214957, NM(210), SITE(135155), t214958, uint32_t(3)); }); });
(void)({ const Value t214959 = P15_89753; ({ const Value t214960[] = {f14829(0.94, R6_89757, H7_89758), w_89759, Value(1.0)}; invoke(t214959, NM(210), SITE(135156), t214960, uint32_t(3)); }); });
(void)({ const Value t214961[] = {K2_89750, P15_89753, f14829(0.97, R6_89757, H7_89758), q2_89761, Value(1.4)}; call(G.tube6_3176, undefined, t214961, uint32_t(5)); });
{ double e_89771 = 0.0;
for (; (e_89771 < 30.0); (e_89771 = (e_89771 + 1.0))) {
{
const Value t214964 = listOf(f14827((a0_89760 + ({ double t214963 = (e_89771 / 30.0); (t214963 * G.TAU45_3475); })), 1.045, R6_89757, H7_89758)); Value x_89772 = element(t214964, 0.0); Value y_89773 = element(t214964, 1.0);
(void)({ const Value t214965 = P15_89753; ({ const Value t214966[] = {x_89772, y_89773, Value(1.9), ({ const Value t214967 = K2_89750; ({ const Value t214968[] = {({ const Value t214969 = K2_89750; ({ const Value t214970[] = {({ const Value t214971 = K2_89750; ({ const Value t214972[] = {({ const Value t214973 = K2_89750; ({ const Value t214974[] = {get(i_89751, NM(493), SITE(135157)), ({ const Value t214975 = get(K2_89750, NM(207), SITE(135158)); ({ const Value t214976[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t214975, NM(193), SITE(135159), t214976, uint32_t(1)); }); })}; invoke(t214973, NM(372), SITE(135160), t214974, uint32_t(2)); }); }), get(get(K2_89750, NM(207), SITE(135161)), NM(104), SITE(135162)), Value((0.3 * (1.0 - num(get(get(K2_89750, NM(207), SITE(135163)), NM(576), SITE(135164))))))}; invoke(t214971, NM(556), SITE(135165), t214972, uint32_t(3)); }); }), q2_89761, Value((0.5 * num(get(get(K2_89750, NM(207), SITE(135166)), NM(65), SITE(135167)))))}; invoke(t214969, NM(556), SITE(135168), t214970, uint32_t(3)); }); })}; invoke(t214967, NM(555), SITE(135169), t214968, uint32_t(1)); }); }), Value(less(m3_89755, Value(0.7), 1))}; invoke(t214965, NM(349), SITE(135170), t214966, uint32_t(5)); }); });
}
} }
(void)({ const Value t214977 = P15_89753; ({ const Value t214978[] = {Value(0.0), Value(H7_89758), Value(3.4), w_89759}; invoke(t214977, NM(349), SITE(135171), t214978, uint32_t(4)); }); });
(void)({ const Value t214979 = P15_89753; ({ const Value t214980[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t214981[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_89754, undefined, t214981, uint32_t(1)); })}; invoke(t214979, NM(476), SITE(135172), t214980, uint32_t(5)); }); });
(void)({ const Value t214982 = P15_89753; ({ const Value t214983[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t214984[] = {K2_89750, Value(0.3)}; call(G.glass2_3492, undefined, t214984, uint32_t(2)); })}; invoke(t214982, NM(476), SITE(135173), t214983, uint32_t(5)); }); });
if (less(get(get(K2_89750, NM(207), SITE(135174)), NM(65), SITE(135175)), Value(0.01), 1)) {
(void)({ const Value t214985[] = {K2_89750, ({ const Value t214986 = P15_89753; ({ const Value t214987[] = {Value(0.0)}; invoke(t214986, NM(477), SITE(135176), t214987, uint32_t(1)); }); }), ({ const Value t214988 = P15_89753; ({ const Value t214989[] = {Value(H7_89758)}; invoke(t214988, NM(560), SITE(135177), t214989, uint32_t(1)); }); }), Value((74.0 * num(m3_89755))), q2_89761, Value((0.34 * num(get(get(K2_89750, NM(207), SITE(135178)), NM(65), SITE(135179)))))}; call(G.glow3_3175, undefined, t214985, uint32_t(6)); });
}
for (Walk t214990(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t214990.next();) { Value x_89774 = t214990.now();
(void)({ double t214993 = (13.0 + (3.0 * num(({ const Value t214991[] = {add(x_89774, Value(80.0))}; call(r4_89756, undefined, t214991, uint32_t(1)); })))); double t214994 = double(i32(num(add(get(i_89751, NM(492), SITE(135180)), x_89774))) & i32(1023.0)); f3283(K2_89750, P15_89753, x_89774, Value(t214993), Value(t214994), ({ const Value t214992[] = {G.LEAF2_3480}; call(mat5_89754, undefined, t214992, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// tippedhouse 113226
Value w14831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89775 = c[0]; Value i_89776 = c[1]; Value T6_89777 = c[2]; 
Value P15_89778 = ({ const Value t214999[] = {K2_89775, T6_89777}; call(G.P04_3484, undefined, t214999, uint32_t(2)); }); const Value t215000 = T6_89777; needObject(t215000); Value mat5_89779 = get(t215000, NM(559), SITE(135183)); Value r4_89780 = get(t215000, NM(61), SITE(135184)); Value w_89781 = ({ const Value t215001[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_89779, undefined, t215001, uint32_t(1)); }); Value g_89782 = ({ const Value t215002[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_89779, undefined, t215002, uint32_t(1)); }); Value br_89783 = ({ const Value t215003[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_89779, undefined, t215003, uint32_t(1)); });
(void)({ const Value t215004 = P15_89778; ({ const Value t215005[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_89783}; invoke(t215004, NM(562), SITE(135185), t215005, uint32_t(2)); }); });

(void)({ const Value t215006 = P15_89778; ({ const Value t215007[] = {f14833(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_89781}; invoke(t215006, NM(562), SITE(135186), t215007, uint32_t(2)); }); });
(void)({ const Value t215008 = P15_89778; ({ const Value t215009[] = {f14833(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_89781}; invoke(t215008, NM(562), SITE(135187), t215009, uint32_t(2)); }); });
(void)({ const Value t215010 = P15_89778; ({ const Value t215011[] = {({ const Value t215012 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215013[] = {Value(function(w14835, "", 1, {}, 2))}; invoke(t215012, NM(16), SITE(135188), t215013, uint32_t(1)); }); }), w_89781, Value(Jmax(2.0, (0.9 * num(get(P15_89778, NM(302), SITE(135189))))))}; invoke(t215010, NM(210), SITE(135190), t215011, uint32_t(3)); }); });
(void)({ const Value t215014 = P15_89778; ({ const Value t215015[] = {({ const Value t215016 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215017[] = {Value(function(w14836, "", 1, {}, 2))}; invoke(t215016, NM(16), SITE(135191), t215017, uint32_t(1)); }); }), g_89782, Value(1.0)}; invoke(t215014, NM(210), SITE(135192), t215015, uint32_t(3)); }); });
{ double f3_89793 = 0.0;
for (; (f3_89793 < 3.0); (f3_89793 = (f3_89793 + 1.0))) {
for (Walk t215019(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t215019.next();) { Value x_89794 = t215019.now();
(void)({ const Value t215020 = P15_89778; ({ const Value t215021[] = {f14833(listed({listed({Value((num(x_89794) - 0.9)), Value((1.6 + (f3_89793 * 4.0)))}), listed({add(x_89794, Value(0.9)), Value((1.6 + (f3_89793 * 4.0)))}), listed({add(x_89794, Value(0.9)), Value((4.0 + (f3_89793 * 4.0)))}), listed({Value((num(x_89794) - 0.9)), Value((4.0 + (f3_89793 * 4.0)))})})), ({ const Value t215022[] = {K2_89775, ({ const Value t215023[] = {get(i_89776, NM(492), SITE(135193)), Value(f3_89793), x_89794}; call(G.hash_268, undefined, t215023, uint32_t(3)); })}; call(G.pane7_3173, undefined, t215022, uint32_t(2)); })}; invoke(t215020, NM(562), SITE(135194), t215021, uint32_t(2)); }); });
}
} }
(void)({ const Value t215024 = P15_89778; ({ const Value t215025[] = {f14833(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_89782}; invoke(t215024, NM(562), SITE(135195), t215025, uint32_t(2)); }); });
(void)({ const Value t215026 = P15_89778; ({ const Value t215027[] = {f14833(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t215028[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89779, undefined, t215028, uint32_t(1)); })}; invoke(t215026, NM(562), SITE(135196), t215027, uint32_t(2)); }); });
(void)({ const Value t215029 = P15_89778; ({ const Value t215030[] = {listed({f14833(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f14833(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t215031[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_89779, undefined, t215031, uint32_t(1)); }), Value(1.4)}; invoke(t215029, NM(210), SITE(135197), t215030, uint32_t(3)); }); });
(void)({ const Value t215032 = P15_89778; ({ const Value t215033[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t215034[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_89779, undefined, t215034, uint32_t(1)); })}; invoke(t215032, NM(476), SITE(135198), t215033, uint32_t(5)); }); });
(void)({ const Value t215035 = P15_89778; ({ const Value t215036[] = {({ Value t215037 = listed({TX(13473), TX(13474)}); element(t215037, double(i32(num(get(i_89776, NM(492), SITE(135199)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t215038[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_89779, undefined, t215038, uint32_t(1)); })}; invoke(t215035, NM(39), SITE(135200), t215036, uint32_t(5)); }); });
(void)({ const Value t215039[] = {K2_89775, P15_89778, ({ Value t215040 = listed({TX(13473), TX(13474)}); element(t215040, double(i32(num(get(i_89776, NM(492), SITE(135201)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_3169, NM(1107), SITE(135202)), Value((less(get(get(K2_89775, NM(207), SITE(135203)), NM(65), SITE(135204)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3177, undefined, t215039, uint32_t(8)); });
if (less(get(get(K2_89775, NM(207), SITE(135205)), NM(65), SITE(135206)), Value(0.01), 1)) {
(void)({ const Value t215041[] = {K2_89775, ({ const Value t215042 = P15_89778; ({ const Value t215043[] = {Value(0.0)}; invoke(t215042, NM(477), SITE(135207), t215043, uint32_t(1)); }); }), ({ const Value t215044 = P15_89778; ({ const Value t215045[] = {Value(9.0)}; invoke(t215044, NM(560), SITE(135208), t215045, uint32_t(1)); }); }), Value((22.0 * num(get(P15_89778, NM(302), SITE(135209))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K2_89775, NM(207), SITE(135210)), NM(65), SITE(135211)))))}; call(G.glow3_3175, undefined, t215041, uint32_t(6)); });
}
{ double e_89795 = 0.0;
for (; (e_89795 < 4.0); (e_89795 = (e_89795 + 1.0))) {
(void)({ const Value t215047 = K2_89775; ({ const Value t215048[] = {Value(({ double t215049 = (num(get(i_89776, NM(103), SITE(135212))) - 20.0); (t215049 + (e_89795 * 2.2)); })), Value((num(get(i_89776, NM(493), SITE(135213))) - 2.0)), ({ Obj* t215050 = object(5); copyInto(t215050, ({ const Value t215051 = K2_89775; ({ const Value t215052[] = {({ Value t215053 = get(i_89776, NM(492), SITE(135214)); add(t215053, Value(e_89795)); })}; invoke(t215051, NM(631), SITE(135215), t215052, uint32_t(1)); }); })); t215050->put(NM(152), Value((truthy(double(i32(e_89795) & i32(1.0))) ? 0.7 : 1.0))); t215050->put(NM(361), ((e_89795 == 2.0) ? TX(1413) : TX(500))); t215050->put(NM(370), Value(1.0)); t215050->put(NM(84), ((e_89795 == 0.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t215050}; })}; invoke(t215047, NM(505), SITE(135216), t215048, uint32_t(3)); }); });
} }
for (Walk t215054(listed({Value(22.0), Value(28.0)})); t215054.next();) { Value x_89796 = t215054.now();
(void)({ double t215057 = (9.0 + (3.0 * num(({ const Value t215055[] = {x_89796}; call(r4_89780, undefined, t215055, uint32_t(1)); })))); double t215058 = double(i32(num(add(get(i_89776, NM(492), SITE(135217)), x_89796))) & i32(1023.0)); f3283(K2_89775, P15_89778, x_89796, Value(t215057), Value(t215058), ({ const Value t215056[] = {G.LEAF2_3480}; call(mat5_89779, undefined, t215056, uint32_t(1)); }), undefined); });
}
return undefined;
}
// shellpickers 113455
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89943 = c[0]; Value q2_89944 = c[1]; Value T6_89945 = c[2]; 
(void)({ const Value t215503 = K2_89943; ({ const Value t215504[] = {get(q2_89944, NM(103), SITE(135455)), get(q2_89944, NM(493), SITE(135456)), ({ Obj* t215505 = object(5); copyInto(t215505, ({ const Value t215506 = K2_89943; ({ const Value t215507[] = {get(q2_89944, NM(495), SITE(135457))}; invoke(t215506, NM(631), SITE(135458), t215507, uint32_t(1)); }); })); t215505->put(NM(361), TX(1076)); t215505->put(NM(370), Value(1.0)); t215505->put(NM(297), Value(1.0)); t215505->put(NM(469), TX(13200)); Value{t215505}; })}; invoke(t215503, NM(505), SITE(135459), t215504, uint32_t(3)); }); });
(void)({ const Value t215508 = K2_89943; ({ const Value t215509[] = {add(get(q2_89944, NM(103), SITE(135460)), Value(2.4)), add(get(q2_89944, NM(493), SITE(135461)), Value(1.0)), ({ Obj* t215510 = object(3); copyInto(t215510, ({ const Value t215511 = K2_89943; ({ const Value t215512[] = {add(get(q2_89944, NM(495), SITE(135462)), Value(1.0))}; invoke(t215511, NM(631), SITE(135463), t215512, uint32_t(1)); }); })); t215510->put(NM(370), Value((-1.0))); t215510->put(NM(361), TX(1413)); Value{t215510}; })}; invoke(t215508, NM(505), SITE(135464), t215509, uint32_t(3)); }); });
(void)({ const Value t215513 = K2_89943; ({ const Value t215514[] = {add(get(q2_89944, NM(103), SITE(135465)), Value(4.0)), get(q2_89944, NM(493), SITE(135466)), ({ Obj* t215515 = object(4); copyInto(t215515, ({ const Value t215516 = K2_89943; ({ const Value t215517[] = {add(get(q2_89944, NM(495), SITE(135467)), Value(2.0))}; invoke(t215516, NM(631), SITE(135468), t215517, uint32_t(1)); }); })); t215515->put(NM(152), Value(0.6)); t215515->put(NM(361), TX(1076)); t215515->put(NM(370), Value((-1.0))); Value{t215515}; })}; invoke(t215513, NM(505), SITE(135469), t215514, uint32_t(3)); }); });
Value P15_89946 = ({ const Value t215518[] = {K2_89943, T6_89945}; call(G.S02_3526, undefined, t215518, uint32_t(2)); }); Value f3_89947 = get(T6_89945, NM(204), SITE(135470));
(void)({ const Value t215519 = P15_89946; ({ const Value t215520[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t215521[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_89947, undefined, t215521, uint32_t(1)); })}; invoke(t215519, NM(562), SITE(135471), t215520, uint32_t(2)); }); });
{ double e_89948 = 0.0;
for (; (e_89948 < 8.0); (e_89948 = (e_89948 + 1.0))) {
(void)({ const Value t215523 = P15_89946; ({ const Value t215524[] = {Value(({ double t215527 = ((-3.0) + (e_89948 * 0.5)); (t215527 + (num(({ const Value t215525 = T6_89945; ({ const Value t215526[] = {Value(e_89948)}; invoke(t215525, NM(61), SITE(135472), t215526, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t215528[] = {(truthy(double(i32(e_89948) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_89947, undefined, t215528, uint32_t(1)); }), Value(false)}; invoke(t215523, NM(349), SITE(135473), t215524, uint32_t(5)); }); });
} }
return undefined;
}
// function 114360
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value e_90291 = c[0]; 
return ({ const Value t216355 = ({ const Value t216354 = ({ const Value t216353[] = {e_90291}; call(G.night6_3560, undefined, t216353, uint32_t(1)); }); !truthy(t216354) ? t216354 : Value(less(get(e_90291, NM(614), SITE(135950)), Value(80.0), 1)); }); !truthy(t216355) ? t216355 : Value(less(get(e_90291, NM(614), SITE(135951)), Value(170.0), 0)); });
}
// function 114737
Value w14969(const Call& c) { (void)c;     Value e_90316 = c[0]; 
return Value(less(get(get(e_90316, NM(501), SITE(135979)), NM(489), SITE(135980)), Value(0.3), 0));
}
// function 115256
Value w15000(const Call& c) { (void)c;     Value k_90408 = c[0]; 
return Value(!equal(k_90408, TX(601)));
}
// base5 118861
Value w15262(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91474 = c[0]; Value col_91475 = c[1]; Value low9_91476 = c[2]; 
(void)({ const Value t218643 = B14_91474; ({ const Value t218644[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_91476, Value(0.3)}; invoke(t218643, NM(476), SITE(137334), t218644, uint32_t(6)); }); });
(void)({ const Value t218645 = B14_91474; ({ const Value t218646[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H4_3749 - 1.2)), col_91475, Value(0.0)}; invoke(t218645, NM(476), SITE(137335), t218646, uint32_t(6)); }); });
for (Walk t218647(listed({Value(2.9), Value(4.7)})); t218647.next();) { Value y_91477 = t218647.now();
(void)({ const Value t218648 = B14_91474; ({ const Value t218649[] = {listed({listed({Value((-6.0)), y_91477}), listed({Value(6.0), y_91477})}), null, Value(0.0), Value(0.22)}; invoke(t218648, NM(49), SITE(137336), t218649, uint32_t(4)); }); });
}
(void)({ const Value t218650 = B14_91474; ({ const Value t218651[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t218650, NM(476), SITE(137337), t218651, uint32_t(6)); }); });
return undefined;
}
// park3 124149
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93393 = c[0]; Value X_93394 = c[1]; Value z_93395 = c[2]; Value k_93396 = c[3]; Value dir_93397 = c[4]; Value seed2_93398 = c[5]; 
Value P15_93399 = get(get(get(get(K2_93393, NM(500), SITE(139644)), NM(104), SITE(139645)), NM(827), SITE(139646)), NM(193), SITE(139647)); Value H7_93400 = (less(z_93395, Value(52.0), 0) ? get(get(K2_93393, NM(500), SITE(139648)), NM(42), SITE(139649)) : Value(function(w15619, "", 1, {K2_93393, z_93395}, 2)));
(void)({ const Value t222942 = K2_93393; ({ const Value t222943[] = {made(SHAPE(563), {k_93396, add(Value(900.0), ({ const Value t222944[] = {seed2_93398, Value(500.0)}; call(G.mod2_3958, undefined, t222944, uint32_t(2)); })), X_93394, dir_93397, Value(0.0), ({ const Value t222949 = ({ const Value t222948 = ({ Value t222946; t222946 = ({ const Value t222947 = get(get(get(K2_93393, NM(500), SITE(139650)), NM(104), SITE(139651)), NM(3358), SITE(139652)); if (t222947.none()) goto L222945; element(t222947, k_93396); }); L222945: t222946; }); truthy(t222948) ? t222948 : element(made(SHAPE(2210), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_93396); }); truthy(t222949) ? t222949 : Value(4.4); }), element(P15_93399, ({ const Value t222950[] = {Value((num(seed2_93398) * 7.0)), lengthOf(P15_93399, SITE(139653))}; call(G.mod2_3958, undefined, t222950, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_93395, H7_93400}; invoke(t222942, NM(1596), SITE(139654), t222943, uint32_t(3)); }); });
return undefined;
}
// function 125604
Value w15701(const Call& c) { (void)c;     Value __94041 = c[0]; Value e_94042 = c[1]; 
return listed({Value(((-13.0) + ((num(e_94042) * 13.0) / 6.0))), Value(f15700(Value(((-13.0) + ((num(e_94042) * 13.0) / 6.0)))))});
}
// rail 126075
Value w15744(const Call& c) { Globals& G = *now_; (void)c;     Value t_94301 = c[0]; 
return Value(Jmin(1.0, ({ double t225412 = ({ double t225410 = (0.06 + (0.7 * num(({ const Value t225408[] = {t_94301, Value(8.2), Value(1.2)}; call(G.bump2_4068, undefined, t225408, uint32_t(3)); })))); (t225410 + (0.4 * num(({ const Value t225409[] = {t_94301, Value(13.0), Value(3.0)}; call(G.bump2_4068, undefined, t225409, uint32_t(3)); })))); }); (t225412 + (0.9 * num(({ const Value t225411[] = {t_94301, Value(19.6), Value(2.0)}; call(G.bump2_4068, undefined, t225411, uint32_t(3)); })))); })));
}
// cherrypicnic 126739
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94763 = c[0]; Value q2_94764 = c[1]; Value T6_94765 = c[2]; 
Value P15_94766 = ({ const Value t226912[] = {K2_94763, T6_94765}; call(G.at11_4051, undefined, t226912, uint32_t(2)); }); Value f3_94767 = ({ const Value t226913[] = {K2_94763}; call(G.near6_3171, undefined, t226913, uint32_t(1)); });
(void)({ const Value t226914[] = {K2_94763, P15_94766, Value((-1.4)), Value(7.0), TX(1820), ({ const Value t226915[] = {get(q2_94764, NM(495), SITE(141822)), Value(6.0)}; call(G.mod2_3958, undefined, t226915, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226914, uint32_t(6)); });
(void)({ const Value t226916[] = {K2_94763, P15_94766, Value(4.6), Value(6.0), TX(1820), ({ const Value t226917[] = {add(get(q2_94764, NM(495), SITE(141823)), Value(1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t226917, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226916, uint32_t(6)); });
(void)({ const Value t226918 = P15_94766; ({ const Value t226919[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t226920[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_94767, undefined, t226920, uint32_t(1)); })}; invoke(t226918, NM(562), SITE(141824), t226919, uint32_t(2)); }); });
{ double e_94768 = 0.0;
for (; (e_94768 < 5.0); (e_94768 = (e_94768 + 1.0))) {
(void)({ const Value t226922[] = {K2_94763, Value(({ double t226923 = (num(get(q2_94764, NM(103), SITE(141825))) - 2.5); (t226923 + (e_94768 * 1.25)); })), Value((num(get(q2_94764, NM(493), SITE(141826))) - 0.25)), ({ Obj* t226924 = object(3); copyInto(t226924, ({ const Value t226925 = K2_94763; ({ const Value t226926[] = {({ Value t226927 = get(q2_94764, NM(495), SITE(141827)); add(t226927, Value((e_94768 * 13.0))); })}; invoke(t226925, NM(631), SITE(141828), t226926, uint32_t(1)); }); })); t226924->put(NM(361), ({ Value t226930 = listed({TX(1079), TX(13600), TX(13600), TX(1079), TX(13600)}); element(t226930, ({ const Value t226928[] = {({ double t226929 = e_94768; add(Value(t226929), get(q2_94764, NM(495), SITE(141829))); }), Value(5.0)}; call(G.mod2_3958, undefined, t226928, uint32_t(2)); })); })); t226924->put(NM(370), Value((((e_94768 > 2.0) || (e_94768 == 1.0)) ? (-1.0) : 1.0))); Value{t226924}; })}; call(G.onFloor_4050, undefined, t226922, uint32_t(4)); });
} }
(void)({ const Value t226931 = P15_94766; ({ const Value t226932[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t226933[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_94767, undefined, t226933, uint32_t(1)); })}; invoke(t226931, NM(476), SITE(141830), t226932, uint32_t(5)); }); });
(void)({ const Value t226934 = P15_94766; ({ const Value t226935[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t226936[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_94767, undefined, t226936, uint32_t(1)); })}; invoke(t226934, NM(476), SITE(141831), t226935, uint32_t(5)); }); });
return undefined;
}
// function 127281
Value w15871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95118 = c[0]; Value X_95119 = c[1]; 
double m3_95120 = ({ Value t227851 = get(K2_95118, NM(116), SITE(142311)); (num(t227851) / num(add(Value(62.0), get(K2_95118, NM(587), SITE(142312))))); }); Value P15_95121 = ({ const Value t227852[] = {K2_95118, ({ const Value t227853 = K2_95118; ({ const Value t227854[] = {X_95119, Value(62.0)}; invoke(t227853, NM(592), SITE(142313), t227854, uint32_t(2)); }); }), ({ const Value t227855 = K2_95118; ({ const Value t227856[] = {({ const Value t227857 = get(K2_95118, NM(500), SITE(142314)); ({ const Value t227858[] = {X_95119}; invoke(t227857, NM(42), SITE(142315), t227858, uint32_t(1)); }); }), Value(62.0)}; invoke(t227855, NM(593), SITE(142316), t227856, uint32_t(2)); }); }), Value(m3_95120)}; call(G.pen6_3895, undefined, t227852, uint32_t(4)); });
(void)({ const double t227859 = 0.9; set(get(K2_95118, NM(186), SITE(142317)), NM(290), Value(t227859), SITE(142318)); t227859; });
(void)f3915(K2_95118, P15_95121, 0.0, 28.0, made(SHAPE(642), {Value(1.0), TX(2497)}));
return undefined;
}
// lead 128297
Value w15937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95319 = c[0]; 
if (({ Value t228114 = get(get(self, NM(4), SITE(142435)), NM(707), SITE(142436)); !equal(t228114, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(142437)), NM(707), SITE(142438)), Value(0.0), Value(0.0), Value(0.0)});
}
if (truthy(get(self, NM(1746), SITE(142439)))) {
return ({ const Value t228115 = self; ({ const Value t228116[] = {listed({({ const Value t228117 = self; ({ const Value t228118[] = {Value((num(s2_95319) - 3000.0))}; invoke(t228117, NM(3373), SITE(142440), t228118, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((num(s2_95319) - 3000.0)), s2_95319}; invoke(t228115, NM(496), SITE(142441), t228116, uint32_t(3)); }); });
}
double h4_95320 = ({ double t228119 = std::floor((num(s2_95319) / G.HOME3_4133)); (t228119 * G.HOME3_4133); }); Value F6_95321 = get(self, NM(586), SITE(142442));
double i_95322 = std::floor(({ double t228120 = (num(s2_95319) - h4_95320); (t228120 / G.LEAD4_4132); })); Value q2_95323 = undefined;
while (((i_95322 > 0.0) && !truthy(({ const Value t228121 = F6_95321; ({ const Value t228122[] = {Value((h4_95320 + ({ double t228123 = i_95322; (t228123 * G.LEAD4_4132); })))}; invoke(t228121, NM(84), SITE(142443), t228122, uint32_t(1)); }); })))) {
(i_95322 = (i_95322 - 1.0));
}
(void)(q2_95323 = ({ const Value t228124 = F6_95321; ({ const Value t228125[] = {Value((h4_95320 + ({ double t228126 = i_95322; (t228126 * G.LEAD4_4132); })))}; invoke(t228124, NM(75), SITE(142444), t228125, uint32_t(1)); }); }));
if (!truthy(q2_95323)) {
{
(void)(q2_95323 = ({ const Value t228127 = self; ({ const Value t228128[] = {listed({({ const Value t228129 = self; ({ const Value t228130[] = {Value((h4_95320 - 48000.0))}; invoke(t228129, NM(3373), SITE(142445), t228130, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_95320 - 48000.0)), Value(h4_95320)}; invoke(t228127, NM(496), SITE(142446), t228128, uint32_t(3)); }); }));
(void)({ Value t228133 = q2_95323; ({ const double t228132 = ({ const double t228131 = 0.0; put(q2_95323, Value(3.0), Value(t228131)); t228131; }); put(t228133, Value(2.0), Value(t228132)); t228132; }); });
(void)({ const Value t228134 = F6_95321; ({ const Value t228135[] = {Value(h4_95320), q2_95323}; invoke(t228134, NM(76), SITE(142447), t228135, uint32_t(2)); }); });
}
}
{ double e2_95325 = (h4_95320 + ({ double t228138 = i_95322; (t228138 * G.LEAD4_4132); }));
for (; less(Value(({ double t228139 = e2_95325; (t228139 + G.LEAD4_4132); })), s2_95319, 2); (void)(e2_95325 = ({ double t228136 = e2_95325; (t228136 + G.LEAD4_4132); }))) {
(void)({ const Value t228140 = F6_95321; ({ const Value t228141[] = {Value(({ double t228142 = e2_95325; (t228142 + G.LEAD4_4132); })), (q2_95323 = ({ const Value t228143 = self; ({ const Value t228144[] = {q2_95323, Value(e2_95325), Value(({ double t228145 = e2_95325; (t228145 + G.LEAD4_4132); }))}; invoke(t228143, NM(496), SITE(142448), t228144, uint32_t(3)); }); }))}; invoke(t228140, NM(76), SITE(142449), t228141, uint32_t(2)); }); });
} }
double e_95324 = (h4_95320 + ({ double t228147 = std::floor(({ double t228146 = (num(s2_95319) - h4_95320); (t228146 / G.LEAD4_4132); })); (t228147 * G.LEAD4_4132); }));
return ({ const Value t228148 = self; ({ const Value t228149[] = {q2_95323, Value(e_95324), s2_95319}; invoke(t228148, NM(496), SITE(142450), t228149, uint32_t(3)); }); });
}
// function 129000
Value w16019(const Call& c) { (void)c;   const Value a2_95716 = c.fn->held_()[0]; const Value b_95717 = c.fn->held_()[1]; const Value out10_95718 = c.fn->held_()[2];  Value K2_95719 = c[0]; 
for (Walk t228885(get(K2_95719, NM(461), SITE(143037))); t228885.next();) { Value q2_95720 = t228885.now();
if ((less(get(q2_95720, NM(103), SITE(143038)), a2_95716, 3) && less(get(q2_95720, NM(103), SITE(143039)), b_95717, 0))) {
(void)({ const Value t228886 = out10_95718; ({ const Value t228887[] = {q2_95720}; invoke(t228886, NM(2), SITE(143040), t228887, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// kindAt2 130070
Value w16064(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95856 = c[0]; Value X_95857 = c[1]; Value z_95858 = c[2]; Value r4_95859 = c[3]; Value kinds4_95860 = c[4]; 
return element(kinds4_95860, std::floor(({ Value t229079 = lengthOf(kinds4_95860, SITE(143193)); (num(t229079) * num(({ const Value t229075[] = {Value(({ double t229078 = (0.5 + (0.75 * num(({ const Value t229076[] = {get(get(sc_95856, NM(4), SITE(143194)), NM(492), SITE(143195)), Value(1663.0), Value((num(X_95857) / 34.0)), Value((num(z_95858) / 29.0))}; call(G.noise2_270, undefined, t229076, uint32_t(4)); })))); (t229078 + ({ double t229077 = (equal(get(get(get(sc_95856, NM(4), SITE(143196)), NM(104), SITE(143197)), NM(80), SITE(143198)), TX(560)) ? 0.14 : 0.5); (t229077 * (num(r4_95859) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_264, undefined, t229075, uint32_t(3)); }))); })));
}
// on14 130864
Value f16111(Value p_96198, Value q2_96199, double u_96200) { 
return ({ const Value t229555 = p_96198; ({ const Value t229556[] = {Value(function(w16112, "", 2, {q2_96199, Value(u_96200)}, 2))}; invoke(t229555, NM(16), SITE(143432), t229556, uint32_t(1)); }); });
}
// function 130915
Value w16123(const Call& c) { (void)c;   const Value y_96235 = c.fn->held_()[0];   
return Value((num(y_96235) - 0.1));
}
// about2 131446
double f16155(Value i_96416, Value G22_96403) { 
Value a2_96417 = Value(0.0); double n4_96418 = 0.0;
{ double e_96419 = (-8.0);
for (; (e_96419 <= 8.0); (e_96419 = (e_96419 + 1.0))) {
if (({ Value t229883 = element(G22_96403, add(i_96416, Value(e_96419))); !equal(t229883, ({ 0.0; undefined; })); })) {
{
(void)(a2_96417 = ({ Value t229884 = a2_96417; add(t229884, element(G22_96403, add(i_96416, Value(e_96419)))); }));
(n4_96418 = (n4_96418 + 1.0));
}
}
} }
return ({ Value t229885 = a2_96417; (num(t229885) / n4_96418); });
}
// place9 131597
Value f16183(double X_96581, Value h4_96572, Value l_96571, double end2_96577, Value T6_96566, Value o_96576, Value E2_96567) { Globals& G = *now_; 
double k_96582 = std::floor((X_96581 / 100.0)); Value H7_96583 = ({ const Value t230116 = h4_96572; ({ const Value t230117[] = {Value(k_96582)}; invoke(t230116, NM(75), SITE(143793), t230117, uint32_t(1)); }); });
if ((!truthy(H7_96583) || (std::fabs((X_96581 - num(get(l_96571, NM(103), SITE(143794))))) > end2_96577))) {
return null;
}
double u_96584 = ((X_96581 - (k_96582 * 100.0)) / G.PACE3_4326); double i_96585 = Jmin((num(lengthOf(H7_96583, SITE(143795))) - 2.0), std::floor(u_96584)); Value p_96586 = ({ const Value t230118 = T6_96566; ({ const Value t230119[] = {Value(X_96581), Value(object())}; invoke(t230118, NM(81), SITE(143796), t230119, uint32_t(2)); }); }); Value b_96587 = ({ const Value t230120 = T6_96566; ({ const Value t230121[] = {p_96586, Value(X_96581), o_96576}; invoke(t230120, NM(2453), SITE(143797), t230121, uint32_t(3)); }); });
return listed({Value(({ Value t230123 = ({ Value t230122 = get(p_96586, NM(7), SITE(143798)); add(t230122, element(b_96587, 0.0)); }); (num(t230123) - num(element(E2_96567, 0.0))); })), Value(({ Value t230125 = add(({ const Value t230124[] = {element(H7_96583, i_96585), element(H7_96583, (i_96585 + 1.0)), Value((u_96584 - i_96585))}; call(G.mix3_265, undefined, t230124, uint32_t(3)); }), Value(0.16)); (num(t230125) - num(element(E2_96567, 1.0))); })), Value(({ Value t230127 = ({ Value t230126 = get(p_96586, NM(493), SITE(143799)); add(t230126, element(b_96587, 1.0)); }); (num(t230127) - num(element(E2_96567, 2.0))); }))});
}
// function 131635
Value w16189(const Call& c) { (void)c;   const Value f3_96617 = c.fn->held_()[0]; const Value b_96618 = c.fn->held_()[1];  Value i_96648 = c[0]; 
return Value((num(({ Value t230218 = element(f3_96617, i_96648); add(t230218, element(b_96618, i_96648)); })) / 2.0));
}
// wall 132642
Value w16223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96791 = c[0]; Value X1_96792 = c[1]; Value y02_96793 = c[2]; Value y12_96794 = c[3]; Value d_96795 = c[4]; Value c2_96796 = c[5]; Value k_96797 = c[6]; 
(void)({ const Value t230328 = self; ({ const Value t230329[] = {listed({listed({X0_96791, y02_96793, d_96795}), listed({X1_96792, y02_96793, d_96795}), listed({X1_96792, y12_96794, d_96795}), listed({X0_96791, y12_96794, d_96795})}), c2_96796, k_96797}; invoke(t230328, NM(169), SITE(143910), t230329, uint32_t(3)); }); });
return undefined;
}
// sheet 133266
Value w16285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97295 = c[0]; Value d_97296 = c[1]; Value w_97297 = c[2]; Value deep4_97298 = c[3]; Value c2_97299 = c[4]; Value t231322 = c[5]; if (t231322.undef()) t231322 = Value(2.3); Value y_97300 = t231322; 
(void)({ const Value t231323 = self; ({ const Value t231324[] = {add(X_97295, Value((num(w_97297) / 2.0))), d_97296}; invoke(t231323, NM(81), SITE(144383), t231324, uint32_t(2)); }); });
Value h4_97301 = listed({y_97300, add(y_97300, Value((0.25 * num(({ const Value t231325 = self; invoke(t231325, NM(61), SITE(144384), nullptr, uint32_t(0)); }))))), add(y_97300, Value(0.5)), add(y_97300, Value(0.35))}); Value bam_97302 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t231326 = self; ({ const Value t231327[] = {X_97295, d_97296, Value(0.0), element(h4_97301, 0.0), Value(0.07), bam_97302}; invoke(t231326, NM(725), SITE(144385), t231327, uint32_t(6)); }); });
(void)({ const Value t231328 = self; ({ const Value t231329[] = {add(X_97295, w_97297), d_97296, Value(0.0), element(h4_97301, 1.0), Value(0.07), bam_97302}; invoke(t231328, NM(725), SITE(144386), t231329, uint32_t(6)); }); });
(void)({ const Value t231330 = self; ({ const Value t231331[] = {X_97295, add(d_97296, deep4_97298), Value(0.0), element(h4_97301, 3.0), Value(0.07), bam_97302}; invoke(t231330, NM(725), SITE(144387), t231331, uint32_t(6)); }); });
(void)({ const Value t231332 = self; ({ const Value t231333[] = {add(X_97295, w_97297), add(d_97296, deep4_97298), Value(0.0), element(h4_97301, 2.0), Value(0.07), bam_97302}; invoke(t231332, NM(725), SITE(144388), t231333, uint32_t(6)); }); });
double m3_97303 = (({ Value t231334 = element(h4_97301, 0.0); Jmin(num(t231334), num(element(h4_97301, 1.0))); }) - 0.22);
(void)({ const Value t231335 = self; ({ const Value t231336[] = {listed({listed({Value((num(X_97295) - 0.15)), element(h4_97301, 0.0), Value((num(d_97296) - 0.1))}), listed({add(X_97295, Value((num(w_97297) / 2.0))), Value(m3_97303), Value((num(d_97296) - 0.15))}), listed({add(X_97295, Value((num(w_97297) / 2.0))), Value((m3_97303 + 0.3)), add(d_97296, deep4_97298)}), listed({Value((num(X_97295) - 0.15)), element(h4_97301, 3.0), add(d_97296, deep4_97298)})}), c2_97299, Value(3.0), Value(1.0)}; invoke(t231335, NM(169), SITE(144389), t231336, uint32_t(4)); }); });
(void)({ const Value t231337 = self; ({ const Value t231338[] = {listed({listed({add(X_97295, Value((num(w_97297) / 2.0))), Value(m3_97303), Value((num(d_97296) - 0.15))}), listed({add(add(X_97295, w_97297), Value(0.15)), element(h4_97301, 1.0), Value((num(d_97296) - 0.1))}), listed({add(add(X_97295, w_97297), Value(0.15)), element(h4_97301, 2.0), add(d_97296, deep4_97298)}), listed({add(X_97295, Value((num(w_97297) / 2.0))), Value((m3_97303 + 0.3)), add(d_97296, deep4_97298)})}), ({ const Value t231339[] = {c2_97299, Value(0.92)}; call(G.dim10_4378, undefined, t231339, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231337, NM(169), SITE(144390), t231338, uint32_t(4)); }); });
(void)({ const Value t231340 = self; ({ const Value t231341[] = {listed({listed({Value((num(X_97295) - 0.15)), Value((num(element(h4_97301, 0.0)) - 0.22)), Value((num(d_97296) - 0.1))}), listed({add(X_97295, Value((num(w_97297) / 2.0))), Value((m3_97303 - 0.16)), Value((num(d_97296) - 0.15))}), listed({add(X_97295, Value((num(w_97297) / 2.0))), Value(m3_97303), Value((num(d_97296) - 0.15))}), listed({Value((num(X_97295) - 0.15)), element(h4_97301, 0.0), Value((num(d_97296) - 0.1))})}), ({ const Value t231342[] = {c2_97299, Value(0.8)}; call(G.dim10_4378, undefined, t231342, uint32_t(2)); })}; invoke(t231340, NM(169), SITE(144391), t231341, uint32_t(2)); }); });
(void)({ const Value t231343 = self; ({ const Value t231344[] = {listed({listed({add(X_97295, Value((num(w_97297) / 2.0))), Value((m3_97303 - 0.16)), Value((num(d_97296) - 0.15))}), listed({add(add(X_97295, w_97297), Value(0.15)), Value((num(element(h4_97301, 1.0)) - 0.2)), Value((num(d_97296) - 0.1))}), listed({add(add(X_97295, w_97297), Value(0.15)), element(h4_97301, 1.0), Value((num(d_97296) - 0.1))}), listed({add(X_97295, Value((num(w_97297) / 2.0))), Value(m3_97303), Value((num(d_97296) - 0.15))})}), ({ const Value t231345[] = {c2_97299, Value(0.76)}; call(G.dim10_4378, undefined, t231345, uint32_t(2)); })}; invoke(t231343, NM(169), SITE(144392), t231344, uint32_t(2)); }); });
return undefined;
}
// function 135641
Value w16436(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G22_98041 = c.fn->held_()[0]; const Value pick7_98040 = c.fn->held_()[1]; const Value K2_98038 = c.fn->held_()[2]; const Value name_98039 = c.fn->held_()[3];  Value c2_98042 = c[0]; 
Box* see3_98046 = box();
Value l_98043 = element(G22_98041, Jmod(num(pick7_98040), num(lengthOf(G22_98041, SITE(145460))))); Value sh4_98044 = ({ const Value t233366 = get(l_98043, NM(58), SITE(145461)); truthy(t233366) ? t233366 : l_98043; });
Box* W9_98045 = box(Value(1.0));
see3_98046->v = Value(function(w16437, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_98046), 0), Value(reinterpret_cast<uint64_t>(W9_98045), 0)}, 2));
(void)f16437(sh4_98044, see3_98046, W9_98045);
(void)({ const Value t233367 = W9_98045->v; set(self, NM(62), t233367, SITE(145462)); t233367; });
double k_98047 = (({ double t233368 = G.CELL16_4466; (t233368 / num(W9_98045->v)); }) * 0.97);
(void)({ const Value t233369 = c2_98042; ({ const Value t233370[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233369, NM(118), SITE(145463), t233370, uint32_t(6)); }); });
(void)({ const Value t233371 = c2_98042; invoke(t233371, NM(119), SITE(145464), nullptr, uint32_t(0)); });
(void)({ const Value t233372 = K2_98038; ({ const Value t233373[] = {c2_98042, l_98043, Value((G.CELL16_4466 / 2.0)), Value((G.CELL16_4466 - 1.0)), Value(k_98047)}; invoke(t233372, NM(581), SITE(145465), t233373, uint32_t(5)); }); });
Value g_98048 = ({ const Value t233374 = c2_98042; ({ const Value t233375[] = {Value(0.0), Value(G.CELL16_4466), Value(0.0), Value((G.CELL16_4466 - k_98047))}; invoke(t233374, NM(301), SITE(145466), t233375, uint32_t(4)); }); });
(void)({ const Value t233376 = g_98048; ({ const Value t233377[] = {Value(0.0), TX(13873)}; invoke(t233376, NM(45), SITE(145467), t233377, uint32_t(2)); }); });
(void)({ const Value t233378 = g_98048; ({ const Value t233379[] = {Value(0.5), TX(13874)}; invoke(t233378, NM(45), SITE(145468), t233379, uint32_t(2)); }); });
(void)({ const Value t233380 = g_98048; ({ const Value t233381[] = {Value(1.0), TX(200)}; invoke(t233380, NM(45), SITE(145469), t233381, uint32_t(2)); }); });
(void)({ const Value t233382 = g_98048; set(c2_98042, NM(27), t233382, SITE(145470)); t233382; });
(void)({ const Value t233383 = c2_98042; invoke(t233383, NM(204), SITE(145471), nullptr, uint32_t(0)); });
Value w_98049 = ({ const Value t233384[] = {name_98039, l_98043}; call(G.workOf_284, undefined, t233384, uint32_t(2)); });
if (truthy(w_98049)) {
{
(void)f16438(get(w_98049, NM(68), SITE(145472)), TX(13875), 1.0, c2_98042, k_98047);
(void)f16438(get(w_98049, NM(65), SITE(145473)), TX(13876), 0.5, c2_98042, k_98047);
(void)f16438(element(get(w_98049, NM(66), SITE(145474)), 1.0), TX(200), 0.55, c2_98042, k_98047);
(void)f16438(element(get(w_98049, NM(67), SITE(145475)), 1.0), TX(200), 0.5, c2_98042, k_98047);
}
}
if (!truthy(get(G22_98041, NM(294), SITE(145476)))) {
{
(void)({ const Value t233385 = TX(13877); set(c2_98042, NM(289), t233385, SITE(145477)); t233385; });
(void)({ const double t233386 = 1.0; set(c2_98042, NM(290), Value(t233386), SITE(145478)); t233386; });
(void)({ const Value t233387 = c2_98042; invoke(t233387, NM(291), SITE(145479), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 135978
Value w16490(const Call& c) { (void)c;     Value p_98356 = c[0]; Value q2_98357 = c[1]; 
return Value((num(p_98356) - num(q2_98357)));
}
// ARC 136029
Value w16500(const Call& c) { (void)c;     Value f3_98397 = c[0]; Value u_98398 = c[1]; Value t233966 = c[2]; if (t233966.undef()) t233966 = Value(0.0); Value d_98399 = t233966; 
double a2_98400 = (-8.3); Value b_98401 = add(get(f3_98397, NM(1788), SITE(145941)), Value(1.4)); double r4_98402 = ((num(b_98401) - a2_98400) / 2.0); double t_98403 = (M_PI * num(u_98398));
return listed({Value(({ double t233967 = (num(add(Value(a2_98400), b_98401)) / 2.0); (t233967 - ((r4_98402 - num(d_98399)) * std::cos(t_98403))); })), Value((3.2 + ((3.7 - num(d_98399)) * Jpow(Jmax(0.0, std::sin(t_98403)), 0.92))))});
}
// function 136518
Value w16632(const Call& c) { (void)c;   const Value o_99086 = c.fn->held_()[0];  Value f3_99095 = c[0]; 
return Value((num(({ const Value t234985[] = {f3_99095}; call(o_99086, undefined, t234985, uint32_t(1)); })) - 0.7));
}
// function 136553
Value w16650(const Call& c) { (void)c;   const Value h4_99153 = c.fn->held_()[0];  Value s2_99160 = c[0]; 
return Value((less(s2_99160, add(get(h4_99153, NM(60), SITE(146495)), Value(14.0)), 1) && less(s2_99160, Value((num(get(h4_99153, NM(129), SITE(146496))) - 14.0)), 0)));
}
// function 136617
Value w16674(const Call& c) { (void)c;   const Value o_99267 = c.fn->held_()[0];  Value f3_99280 = c[0]; 
return add(({ const Value t235184[] = {f3_99280}; call(o_99267, undefined, t235184, uint32_t(1)); }), Value(3.4));
}
// function 138642
Value w16816(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_99811 = c.fn->held_()[0]; const Value Q6_99810 = c.fn->held_()[1]; const Value dt_99805 = c.fn->held_()[2];  Value i_99819 = c[0]; 
return ({ const Value t236060[] = {element(get(P15_99811, NM(140), SITE(147410)), i_99819), element(get(Q6_99810, NM(140), SITE(147411)), i_99819), Value(f16814(11.0, dt_99805))}; call(G.mix9_4541, undefined, t236060, uint32_t(3)); });
}
// f3 141401
Value w16970(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_100588 = num(c.fn->held_()[0]); const Value side8_100579 = c.fn->held_()[1]; const Value e_100583 = c.fn->held_()[2]; const Value a2_100586 = c.fn->held_()[3]; const Value b_100587 = c.fn->held_()[4];  Value j_100592 = c[0]; 
return (truthy(v_100588) ? ({ const Value t237809[] = {({ const Value t237810 = self; ({ const Value t237811[] = {j_100592, side8_100579, add(e_100583, a2_100586)}; invoke(t237810, NM(3480), SITE(148701), t237811, uint32_t(3)); }); }), ({ const Value t237812 = self; ({ const Value t237813[] = {j_100592, side8_100579, add(e_100583, b_100587)}; invoke(t237812, NM(3480), SITE(148702), t237813, uint32_t(3)); }); }), Value(v_100588)}; call(G.mix3_265, undefined, t237809, uint32_t(3)); }) : ({ const Value t237814 = self; ({ const Value t237815[] = {j_100592, side8_100579, add(e_100583, a2_100586)}; invoke(t237814, NM(3480), SITE(148703), t237815, uint32_t(3)); }); }));
}
// function 141751
Value w17033(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_100662 = c.fn->held_()[0];  Value X2_100924 = c[0]; 
return ({ const Value t238571 = self; ({ const Value t238572[] = {(equal(get(get(w_100662, NM(104), SITE(149416)), NM(80), SITE(149417)), TX(56)) ? ({ const Value t238573[] = {({ const Value t238574 = self; ({ const Value t238575[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t238574, NM(219), SITE(149411), t238575, uint32_t(1)); }); }), get(({ const Value t238576 = self; ({ const Value t238577[] = {X2_100924, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238576, NM(1787), SITE(149412), t238577, uint32_t(4)); }); }), NM(186), SITE(149413)), Value(0.2)}; call(G.mixc12_4698, undefined, t238573, uint32_t(3)); }) : ({ const Value t238578[] = {get(({ const Value t238579 = self; ({ const Value t238580[] = {X2_100924, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238579, NM(1787), SITE(149414), t238580, uint32_t(4)); }); }), NM(186), SITE(149415)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc12_4698, undefined, t238578, uint32_t(3)); })), Value(0.9)}; invoke(t238571, NM(584), SITE(149418), t238572, uint32_t(2)); }); });
}
// rills 141924
Value w17072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101025 = c[0]; Value at19_101026 = c[1]; Value P15_101027 = c[2]; Value S03_101028 = c[3]; Value len3_101029 = c[4]; 
Value W9_101030 = get(get(self, NM(104), SITE(149620)), NM(615), SITE(149621));
for (Walk t238769(({ const Value t238770 = W9_101030; ({ const Value t238771[] = {S03_101028, add(S03_101028, len3_101029)}; invoke(t238770, NM(100), SITE(149622), t238771, uint32_t(2)); }); })); t238769.next();) { Value b_101031 = t238769.now();
{
if ((!truthy(get(get(b_101031, NM(152), SITE(149623)), NM(617), SITE(149624))) || less(get(b_101031, NM(207), SITE(149625)), Value(1.0), 0))) {
continue;
}
Value was_101032 = null;
{ double i_101033 = 0.0;
for (; ({ double t238773 = i_101033; less(Value(t238773), lengthOf(P15_101027, SITE(149626)), 2); }); (i_101033 = (i_101033 + 1.0))) {
{
Value p_101034 = element(P15_101027, i_101033); Value S44_101035 = ({ const Value t238776 = p_101034; !truthy(t238776) ? t238776 : ({ const Value t238774 = W9_101030; ({ const Value t238775[] = {b_101031, get(p_101034, NM(103), SITE(149627))}; invoke(t238774, NM(625), SITE(149628), t238775, uint32_t(2)); }); }); });
Value now4_101036 = null;
if (truthy(({ const Value t238780 = ({ const Value t238779 = ({ const Value t238777 = S44_101035; !truthy(t238777) ? t238777 : Value(less(element(S44_101035, 0.0), Value(45.0), 1)); }); !truthy(t238779) ? t238779 : Value((({ Value t238778 = element(S44_101035, 1.0); (num(t238778) - num(element(S44_101035, 0.0))); }) < 110.0)); }); !truthy(t238780) ? t238780 : Value(less(element(S44_101035, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_101036 = ({ const Value t238781 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t238782[] = {Value(function(w17073, "", 1, {S44_101035, p_101034, at19_101026, b_101031, S03_101028, self}, 2))}; invoke(t238781, NM(16), SITE(149629), t238782, uint32_t(1)); }); }));
if (truthy(({ const Value t238783 = now4_101036; ({ const Value t238784[] = {Value(function(w17074, "", 1, {b_101031}, 2))}; invoke(t238783, NM(73), SITE(149630), t238784, uint32_t(1)); }); }))) {
(void)(now4_101036 = null);
}
}
}
if (truthy(({ const Value t238785 = was_101032; !truthy(t238785) ? t238785 : now4_101036; }))) {
{ double e_101041 = 0.0;
for (; (e_101041 < 2.0); (e_101041 = (e_101041 + 1.0))) {
{
const Value t238791 = listOf(listed({({ Value t238787 = was_101032; element(t238787, (e_101041 + 1.0)); }), ({ Value t238788 = was_101032; element(t238788, e_101041); }), ({ Value t238789 = now4_101036; element(t238789, e_101041); }), ({ Value t238790 = now4_101036; element(t238790, (e_101041 + 1.0)); })})); Value q2_101042 = element(t238791, 0.0); Value r4_101043 = element(t238791, 1.0); Value t_101044 = element(t238791, 2.0); Value v_101045 = element(t238791, 3.0);
(void)({ const Value t238792 = L5_101025; ({ const Value t238793[] = {get(q2_101042, NM(124), SITE(149631)), get(r4_101043, NM(124), SITE(149632)), get(t_101044, NM(124), SITE(149633)), get(v_101045, NM(124), SITE(149634)), ({ const Value t238794 = self; ({ const Value t238795[] = {get(p_101034, NM(103), SITE(149635))}; invoke(t238794, NM(3484), SITE(149636), t238795, uint32_t(1)); }); }), Value(1.0), listed({get(q2_101042, NM(103), SITE(149637)), Value((-num(get(q2_101042, NM(493), SITE(149638)))))}), listed({get(r4_101043, NM(103), SITE(149639)), Value((-num(get(r4_101043, NM(493), SITE(149640)))))}), listed({get(t_101044, NM(103), SITE(149641)), Value((-num(get(t_101044, NM(493), SITE(149642)))))}), listed({get(v_101045, NM(103), SITE(149643)), Value((-num(get(v_101045, NM(493), SITE(149644)))))})}; invoke(t238792, NM(1749), SITE(149645), t238793, uint32_t(10)); }); });
}
} }
}
(void)(was_101032 = now4_101036);
}
} }
}
}
return undefined;
}
// function 142215
Value w17133(const Call& c) { (void)c;   const Value X_101377 = c.fn->held_()[0];  Value q3_101401 = c[0]; 
return Value((less(X_101377, Value((num(get(q3_101401, NM(103), SITE(150169))) - 14.0)), 1) && less(X_101377, add(get(q3_101401, NM(101), SITE(150170)), Value(14.0)), 0)));
}
// function 142896
Value w17218(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_101980 = c.fn->held_()[0]; const Value i_101962 = c.fn->held_()[1]; const Value sg_101969 = c.fn->held_()[2]; const double lat2_101970 = num(c.fn->held_()[3]);  Value m3_102008 = c[0]; Value b_102009 = c[1]; 
Value q2_102010 = ({ const Value t240736[] = {({ const Value t240737[] = {Value(({ Value t240739 = ({ Value t240738 = get(i_101962, NM(477), SITE(151611)); add(t240738, Value((num(get(i_101962, NM(997), SITE(151612))) / 2.0))); }); (num(t240739) - (num(sg_101969) * num(m3_102008))); })), get(i_101962, NM(477), SITE(151613)), ({ Value t240740 = get(i_101962, NM(477), SITE(151614)); add(t240740, get(i_101962, NM(997), SITE(151615))); })}; call(G.clamp4_264, undefined, t240737, uint32_t(3)); }), Value((lat2_101970 + (num(sg_101969) * num(b_102009))))}; call(at19_101980, undefined, t240736, uint32_t(2)); });
return listed({element(q2_102010, 0.0), element(q2_102010, 2.0), element(q2_102010, 1.0)});
}
// pt 142955
Value f17227(Value p_102116, Value y_102117, Value out10_102093, Value i_102092, Value off3_102099) { Globals& G = *now_; 
Value v_102118 = ({ const Value t240920[] = {p_102116, f17225(p_102116, i_102092, off3_102099)}; call(G.aside_4148, undefined, t240920, uint32_t(2)); });
return listed({({ Value t240921 = get(p_102116, NM(7), SITE(151777)); add(t240921, element(v_102118, 0.0)); }), add(Value(({ Value t240922 = get(p_102116, NM(542), SITE(151778)); (num(t240922) - num(get(out10_102093, NM(8), SITE(151779)))); })), y_102117), ({ Value t240923 = get(p_102116, NM(493), SITE(151780)); add(t240923, element(v_102118, 1.0)); })});
}
// behind 143643
Value w17295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102451 = c[0]; Value y02_102452 = c[1]; Value y12_102453 = c[2]; const Value t241915 = listOf(c[3]); Value col_102454 = element(t241915, 1.0); Value t241916 = element(t241915, 2.0); if (t241916.undef()) t241916 = Value(1.0); Value a2_102455 = t241916; 
Value k_102456 = (equal(Value(kindOf(col_102454)), TX(523)) ? element(get(self, NM(152), SITE(152811)), col_102454) : col_102454);
if ((((less(y12_102453, Value(Jmax(70.0, (num(get(get(get(self, NM(171), SITE(152812)), NM(426), SITE(152813)), NM(287), SITE(152814))) - 11.0))), 0) || ((num(y12_102453) - num(y02_102452)) < 9.0)) || less(a2_102455, Value(0.9), 0)) || less(({ const Value t241917 = global(NM(14), SITE(152815)); ({ Arr* t241918 = array(1); spread(t241918, k_102456); const Value t241918r = invoke(t241917, NM(130), SITE(152816), t241918->a, uint32_t(t241918->n)); keep(t241918); t241918r; }); }), Value(76.0), 1))) {
return undefined;
}
Value b_102457 = ({ const Value t241919 = self; ({ const Value t241920[] = {d_102451}; invoke(t241919, NM(476), SITE(152817), t241920, uint32_t(1)); }); });
if (((!truthy(b_102457) || less(element(b_102457, 0.0), Value((-20.0)), 1)) || less(element(b_102457, 2.0), Value(20.0), 0))) {
return undefined;
}
(void)({ Value t241922 = get(self, NM(186), SITE(152818)); Value t241923 = element(({ const Value t241921[] = {d_102451}; call(G.path3_4737, undefined, t241921, uint32_t(1)); }), 0.0); Value t241924 = get(get(self, NM(171), SITE(152819)), NM(426), SITE(152820)); f220(t241922, t241923, t241924, 1.0, 1.0, get(get(get(self, NM(171), SITE(152821)), NM(426), SITE(152822)), NM(287), SITE(152823))); });
(void)({ Value t241926; t241926 = ({ const Value t241927 = get(get(get(self, NM(171), SITE(152824)), NM(426), SITE(152825)), NM(220), SITE(152826)); if (t241927.none()) goto L241925; ({ const Value t241928[] = {d_102451}; invoke(t241927, NM(2), SITE(152827), t241928, uint32_t(1)); }); }); L241925: t241926; });
return undefined;
}
// round12 143766
Value w17316(const Call& c) { Globals& G = *now_; (void)c;     Value g_102545 = c[0]; Value y_102546 = c[1]; 
double d_102547 = ({ double t242089 = (num(element(get(g_102545, NM(8), SITE(152935)), 0.0)) - num(y_102546)); Jmax(t242089, (num(y_102546) - num(element(get(g_102545, NM(8), SITE(152936)), 1.0)))); });
return ((d_102547 <= 0.0) ? Value(1.0) : ({ const Value t242090[] = {Value((d_102547 / num(({ const Value t242091 = get(g_102545, NM(670), SITE(152937)); truthy(t242091) ? t242091 : Value(11.0); }))))}; call(G.soft8_4746, undefined, t242090, uint32_t(1)); }));
}
// step 146675
Value w17541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103571 = c[0]; Value K2_103572 = c[1]; Value st6_103573 = c[2]; 
(void)({ const Value t244402 = get(get(A3_103571, NM(1186), SITE(154834)), NM(271), SITE(154835)); set(self, NM(1891), t244402, SITE(154836)); t244402; });
Value w_103574 = get(A3_103571, NM(4), SITE(154837)); Value land2_103575 = get(K2_103572, NM(104), SITE(154838)); Value L5_103576 = get(K2_103572, NM(207), SITE(154839)); Value here3_103577 = get(K2_103572, NM(501), SITE(154840)); Value s2_103578 = get(st6_103573, NM(103), SITE(154841)); Value off3_103579 = ({ const Value t244403 = get(st6_103573, NM(442), SITE(154842)); truthy(t244403) ? t244403 : Value(0.0); }); Value v_103580 = ({ const Value t244404[] = {({ const Value t244405 = get(st6_103573, NM(296), SITE(154843)); truthy(t244405) ? t244405 : Value(0.0); })}; call(G.abs11_4824, undefined, t244404, uint32_t(1)); }); Value i_103581 = ({ Value t244407; t244407 = ({ const Value t244408 = get(st6_103573, NM(710), SITE(154844)); if (t244408.none()) goto L244406; get(t244408, NM(779), SITE(154845)); }); L244406: t244407; }); Value at19_103582 = (truthy(({ const Value t244410 = i_103581; !truthy(t244410) ? t244410 : Value(less(({ const Value t244409[] = {Value((num(get(i_103581, NM(103), SITE(154846))) - num(s2_103578)))}; call(G.abs11_4824, undefined, t244409, uint32_t(1)); }), Value(300.0), 0)); })) ? i_103581 : null); Value stand9_103583 = ({ const bool t244412 = (!!truthy(at19_103582) && less(v_103580, Value(0.3), 0)); !t244412 ? Value(t244412) : ({ const Value t244411[] = {Value((num(s2_103578) - num(get(at19_103582, NM(103), SITE(154847))))), off3_103579}; call(G.inYard_2004, undefined, t244411, uint32_t(2)); }); }); Value len3_103584 = ({ const Value t244413 = get(st6_103573, NM(85), SITE(154848)); truthy(t244413) ? t244413 : Value(4.5); }); bool rest5_103585 = equal(({ Value t244415; t244415 = ({ const Value t244416 = at19_103582; if (t244416.none()) goto L244414; get(t244416, NM(83), SITE(154849)); }); L244414: t244415; }), TX(55));
if (!truthy(get(land2_103575, NM(1083), SITE(154850)))) {
return undefined;
}
bool air_103586 = (!!truthy(at19_103582) && !!truthy(({ Value t244418; t244418 = ({ const Value t244419 = get(w_103574, NM(104), SITE(154851)); const Value t244420 = get(t244419, NM(634), SITE(154852)); if (t244420.none()) goto L244417; ({ const Value t244421[] = {w_103574, get(at19_103582, NM(103), SITE(154853))}; call(t244420, t244419, t244421, uint32_t(2)); }); }); L244417: t244418; })));
if (truthy(({ const Value t244426 = at19_103582; !truthy(t244426) ? t244426 : Value(({ Value t244425 = ({ Value t244423; t244423 = ({ const Value t244424 = get(self, NM(1044), SITE(154854)); if (t244424.none()) goto L244422; get(t244424, NM(103), SITE(154855)); }); L244422: t244423; }); !equal(t244425, get(at19_103582, NM(103), SITE(154856))); })); }))) {
(void)({ const Value t244430 = made(SHAPE(2391), {get(at19_103582, NM(103), SITE(154857)), (rest5_103585 ? TX(55) : TX(54)), get(at19_103582, NM(492), SITE(154858)), (rest5_103585 ? get(G.WC_2107, NM(1073), SITE(154859)) : ({ const Value t244427[] = {w_103574, at19_103582}; call(G.doorOf_2094, undefined, t244427, uint32_t(2)); })), (rest5_103585 ? null : ({ const Value t244428[] = {w_103574, at19_103582}; call(G.roomOf_2088, undefined, t244428, uint32_t(2)); })), ({ const Value t244429[] = {get(get(w_103574, NM(104), SITE(154860)), NM(80), SITE(154861)), at19_103582, Value(true)}; call(G.roofTop_2093, undefined, t244429, uint32_t(3)); })}); set(self, NM(1044), t244430, SITE(154862)); t244430; });
}
(void)({ const Value t244431 = get(land2_103575, NM(1083), SITE(154863)); ({ const Value t244432[] = {made(SHAPE(447), {({ 0.0; undefined; }), Value(0.0), ({ const Value t244433 = get(st6_103573, NM(502), SITE(154864)); truthy(t244433) ? t244433 : Value(0.0); }), ({ const Value t244434 = get(st6_103573, NM(296), SITE(154865)); truthy(t244434) ? t244434 : Value(0.0); }), stand9_103583, listed({Value((-30.0)), Value(30.0)}), ({ const Value t244435 = at19_103582; !truthy(t244435) ? t244435 : get(self, NM(1044), SITE(154866)); }), (truthy(({ const Value t244438 = at19_103582; !truthy(t244438) ? t244438 : ({ const bool t244437 = less(off3_103579, Value(8.0), 1); t244437 ? Value(t244437) : ({ const Value t244436[] = {Value((num(s2_103578) - num(get(at19_103582, NM(103), SITE(154868))))), off3_103579}; call(G.inYard_2004, undefined, t244436, uint32_t(2)); }); }); })) ? made(SHAPE(449), {Value((num(s2_103578) - num(get(at19_103582, NM(103), SITE(154867))))), Value((30.0 - num(off3_103579))), len3_103584}) : null), made(SHAPE(450), {get(get(w_103574, NM(104), SITE(154869)), NM(80), SITE(154870)), Value(air_103586), (air_103586 ? Value(21.0) : get(here3_103577, NM(490), SITE(154871))), (less(get(here3_103577, NM(561), SITE(154873)), Value(0.1), 1) ? Value(0.0) : get(here3_103577, NM(489), SITE(154872))), Value((less(get(here3_103577, NM(561), SITE(154874)), Value(0.15), 1) ? 1.0 : 0.0)), get(K2_103572, NM(613), SITE(154875)), get(L5_103576, NM(65), SITE(154876)), Value(Jmod(num(({ const Value t244439 = get(st6_103573, NM(174), SITE(154877)); !t244439.none() ? t244439 : Value(13.0); })), 24.0)), ({ const Value t244444 = ({ const Value t244443 = ({ Value t244441; t244441 = ({ const Value t244442 = get(here3_103577, NM(578), SITE(154878)); if (t244442.none()) goto L244440; get(t244442, NM(1110), SITE(154879)); }); L244440: t244441; }); !t244443.none() ? t244443 : get(here3_103577, NM(578), SITE(154880)); }); !t244444.none() ? t244444 : Value(3.0); }), ({ const Value t244445 = get(here3_103577, NM(1262), SITE(154881)); truthy(t244445) ? t244445 : Value(0.0); }), get(K2_103572, NM(614), SITE(154882)), ({ const Value t244446 = get(st6_103573, NM(1153), SITE(154883)); truthy(t244446) ? t244446 : Value(0.0); }), Value(!!truthy(get(st6_103573, NM(1012), SITE(154884)))), get(L5_103576, NM(575), SITE(154885))})})}; invoke(t244431, NM(681), SITE(154886), t244432, uint32_t(1)); }); });
(void)({ const Value t244447 = at19_103582; set(self, NM(81), t244447, SITE(154887)); t244447; });
(void)({ const Value t244448 = stand9_103583; set(self, NM(501), t244448, SITE(154888)); t244448; });
return undefined;
}
// function 147749
Value w17593(const Call& c) { (void)c;   const Value st6_103908 = c.fn->held_()[0]; const Value o_103899 = c.fn->held_()[1]; const Value t_103888 = c.fn->held_()[2]; const Value aside7_103905 = c.fn->held_()[3]; const Value own__103907 = c.fn->held_()[4]; const bool past_103901 = truthy(c.fn->held_()[5]); const Value tail4_103890 = c.fn->held_()[6]; const Value l_103889 = c.fn->held_()[7]; const Value s2_103885 = c.fn->held_()[8]; const Value bad_103906 = c.fn->held_()[9];  Value p_103910 = c[0]; Value n3_103911 = c[1]; 
Value q2_103912 = ({ const Value t245510 = element(st6_103908, n3_103911); truthy(t245510) ? t245510 : element(st6_103908, 0.0); }); Value X_103913 = ({ Value t245512 = get(q2_103912, NM(477), SITE(155851)); add(t245512, Value(({ Value t245511 = get(o_103899, NM(370), SITE(155852)); (num(t245511) * num((truthy(get(o_103899, NM(1510), SITE(155854))) ? Value(0.0) : get(p_103910, NM(58), SITE(155853))))); }))); }); Value at19_103914 = ({ const Value t245513 = t_103888; ({ const Value t245514[] = {X_103913, Value(object())}; invoke(t245513, NM(81), SITE(155855), t245514, uint32_t(2)); }); }); Value lat2_103915 = add(aside7_103905, Value((truthy(n3_103911) ? ({ Value t245515 = get(own__103907, NM(394), SITE(155856)); (num(t245515) * num(get(o_103899, NM(370), SITE(155857)))); }) : 0.0)));
(void)({ const Value t245516 = (past_103901 ? tail4_103890 : l_103889); ({ const Value t245517[] = {made(SHAPE(2407), {o_103899, p_103910, n3_103911, Value((num(X_103913) - num(s2_103885))), ({ Value t245518 = get(at19_103914, NM(7), SITE(155858)); add(t245518, Value((std::cos(num(get(at19_103914, NM(60), SITE(155859)))) * num(lat2_103915)))); }), ({ Value t245520 = get(q2_103912, NM(140), SITE(155860)); add(t245520, Value(({ double t245519 = (num(X_103913) - num(get(q2_103912, NM(477), SITE(155861)))); (t245519 * std::tan(num(get(q2_103912, NM(60), SITE(155862))))); }))); }), ({ Value t245521 = get(at19_103914, NM(493), SITE(155863)); add(t245521, Value((std::sin(num(get(at19_103914, NM(60), SITE(155864)))) * num(lat2_103915)))); }), ({ Value t245528 = ({ Value t245523 = ({ Value t245522 = get(at19_103914, NM(60), SITE(155865)); add(t245522, Value((less(get(o_103899, NM(370), SITE(155866)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t245523, (truthy(n3_103911) ? get(own__103907, NM(848), SITE(155867)) : get(own__103907, NM(847), SITE(155868)))); }); add(t245528, ({ const Value t245527 = ({ Value t245525; t245525 = ({ const Value t245526 = bad_103906; if (t245526.none()) goto L245524; get(t245526, NM(847), SITE(155869)); }); L245524: t245525; }); truthy(t245527) ? t245527 : Value(0.0); })); }), ({ Value t245535 = ({ double t245530 = ({ Value t245529 = get(q2_103912, NM(60), SITE(155870)); (num(t245529) * num(get(o_103899, NM(370), SITE(155871)))); }); add(Value(t245530), (truthy(n3_103911) ? Value(0.0) : get(own__103907, NM(849), SITE(155872)))); }); add(t245535, ({ const Value t245534 = ({ Value t245532; t245532 = ({ const Value t245533 = bad_103906; if (t245533.none()) goto L245531; get(t245533, NM(380), SITE(155873)); }); L245531: t245532; }); truthy(t245534) ? t245534 : Value(0.0); })); }), ({ double t245541 = ({ Value t245536 = get(own__103907, NM(374), SITE(155874)); (num(t245536) * (truthy(n3_103911) ? 0.6 : 1.0)); }); add(Value(t245541), ({ const Value t245540 = ({ Value t245538; t245538 = ({ const Value t245539 = bad_103906; if (t245539.none()) goto L245537; get(t245539, NM(374), SITE(155875)); }); L245537: t245538; }); truthy(t245540) ? t245540 : Value(0.0); })); })})}; invoke(t245516, NM(2), SITE(155876), t245517, uint32_t(1)); }); });
if (truthy(bad_103906)) {
{
Value e_103916 = ({ const Value t245542 = (past_103901 ? tail4_103890 : l_103889); ({ const Value t245543[] = {Value((-1.0))}; invoke(t245542, NM(81), SITE(155877), t245543, uint32_t(1)); }); });
(void)({ const Value t245544 = e_103916; const Value t245546 = get(t245544, NM(8), SITE(155878)); const Value t245547 = add(t245546, get(bad_103906, NM(145), SITE(155879))); set(t245544, NM(8), t245547, SITE(155880)); t245547; });
(void)({ const Value t245550 = ({ const Value t245548 = get(o_103899, NM(1563), SITE(155881)); ({ const Value t245549[] = {p_103910}; invoke(t245548, NM(3611), SITE(155882), t245549, uint32_t(1)); }); }); set(e_103916, NM(3381), t245550, SITE(155883)); t245550; });
}
}
return undefined;
}
// street_ 149519
Value w17758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104891 = c[0]; Value L5_104892 = c[1]; Value t248189 = c[2]; if (t248189.undef()) t248189 = Value(0.0); Value v_104893 = t248189; 
Value at19_104894 = ({ const Value t248191 = self; Value t248190 = get(t248191, NM(3685), SITE(158268)); if (!truthy(t248190)) { t248190 = ({ const Value t248192[] = {Value(80.0)}; construct(global(NM(205), SITE(158270)), t248192, uint32_t(1)); }); set(t248191, NM(3685), t248190, SITE(158269)); } t248190; }); Value col_104895 = ({ const Value t248194 = self; Value t248193 = get(t248194, NM(3686), SITE(158271)); if (!truthy(t248193)) { t248193 = ({ const Value t248195[] = {Value(80.0)}; construct(global(NM(205), SITE(158273)), t248195, uint32_t(1)); }); set(t248194, NM(3686), t248193, SITE(158272)); } t248193; }); Value on14_104896 = ({ const Value t248196[] = {get(L5_104892, NM(65), SITE(158274)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248196, uint32_t(3)); }); Value fast_104897 = ({ const Value t248197[] = {Value(std::fabs(num(v_104893))), Value(42.0), Value(62.0)}; call(G.ease_267, undefined, t248197, uint32_t(3)); }); Value l_104898 = Value(array());
if (less(on14_104896, Value(0.01), 1)) {
for (Walk t248198(({ const Value t248199 = get(get(self, NM(173), SITE(158275)), NM(450), SITE(158276)); invoke(t248199, NM(1411), SITE(158277), nullptr, uint32_t(0)); })); t248198.next();) { Value q2_104901 = t248198.now();
{
if ((({ Value t248200 = get(q2_104901, NM(103), SITE(158278)); less(t248200, add(s2_104891, Value(320.0)), 1); }) || ({ Value t248202 = ({ Value t248201 = get(q2_104901, NM(103), SITE(158279)); add(t248201, Value(G.PIECE_4679)); }); less(t248202, Value((num(s2_104891) - 70.0)), 0); }))) {
continue;
}
double x_104902 = ({ Value t248203 = get(q2_104901, NM(7), SITE(158280)); (num(t248203) - num(element(get(self, NM(287), SITE(158281)), 0.0))); }); double y_104903 = ({ Value t248204 = get(q2_104901, NM(8), SITE(158282)); (num(t248204) - num(element(get(self, NM(287), SITE(158283)), 1.0))); }); double z_104904 = ({ Value t248205 = get(q2_104901, NM(493), SITE(158284)); (num(t248205) - num(element(get(self, NM(287), SITE(158285)), 2.0))); });
for (Walk t248206(get(q2_104901, NM(197), SITE(158286))); t248206.next();) { Value e_104905 = t248206.now();
if (truthy(get(e_104905, NM(1816), SITE(158287)))) {
{
Value X_104906 = add(element(get(e_104905, NM(124), SITE(158288)), 0.0), Value(x_104902)); Value Y_104907 = add(element(get(e_104905, NM(124), SITE(158289)), 1.0), Value(y_104903)); Value Z7_104908 = add(element(get(e_104905, NM(124), SITE(158290)), 2.0), Value(z_104904)); double d_104909 = Jhypot(num(X_104906), num(Z7_104908)); double a2_104910 = ({ double t248207 = (num(X_104906) * num(element(get(self, NM(1822), SITE(158291)), 0.0))); (t248207 + (num(Z7_104908) * num(element(get(self, NM(1822), SITE(158292)), 2.0)))); });
(void)({ const Value t248208 = l_104898; ({ const Value t248209[] = {listed({Value(d_104909), e_104905, X_104906, Y_104907, Z7_104908, Value(({ double t248212 = (1.0 - num(({ const Value t248210[] = {Value(d_104909), Value(210.0), Value(300.0)}; call(G.ease_267, undefined, t248210, uint32_t(3)); }))); (t248212 * (1.0 - num(({ const Value t248211[] = {Value((-a2_104910)), Value(30.0), Value(62.0)}; call(G.ease_267, undefined, t248211, uint32_t(3)); })))); }))})}; invoke(t248208, NM(2), SITE(158293), t248209, uint32_t(1)); }); });
}
}
}
}
}
}
(void)({ const Value t248213 = l_104898; ({ const Value t248214[] = {Value(function(w17759, "", 2, {}, 2))}; invoke(t248213, NM(78), SITE(158294), t248214, uint32_t(1)); }); });
Value next3_104899 = ({ const Value t248218 = ({ Value t248216; t248216 = ({ const Value t248217 = element(l_104898, 20.0); if (t248217.none()) goto L248215; element(t248217, 0.0); }); L248215: t248216; }); !t248218.none() ? t248218 : Value(1000000000.0); });
double n3_104900 = 0.0;
for (Walk t248219(l_104898); t248219.next();) { const Value t248220 = listOf(t248219.now()); Value d_104913 = element(t248220, 0.0); Value e_104914 = element(t248220, 1.0); Value X_104915 = element(t248220, 2.0); Value Y_104916 = element(t248220, 3.0); Value Z7_104917 = element(t248220, 4.0); Value w_104918 = element(t248220, 5.0);
{
double k_104919 = ((n3_104900 < 20.0) ? (num(w_104918) * (1.0 - num(({ const Value t248221[] = {d_104913, Value((0.8 * num(next3_104899))), next3_104899}; call(G.ease_267, undefined, t248221, uint32_t(3)); })))) : 0.0);
(void)({ const double t248222 = k_104919; set(e_104914, NM(66), Value(t248222), SITE(158295)); t248222; });
if ((k_104919 < 0.004)) {
continue;
}
(void)({ const Value t248223 = at19_104894; ({ const Value t248224[] = {listed({X_104915, Y_104916, Z7_104917, Value(({ double t248225 = (((1.05 - (0.6 * num(fast_104897))) * num(on14_104896)) * k_104919); (t248225 * num(get(e_104914, NM(1816), SITE(158296)))); }))}), Value((n3_104900 * 4.0))}; invoke(t248223, NM(76), SITE(158297), t248224, uint32_t(2)); }); });
(void)({ const Value t248226 = col_104895; ({ const Value t248227[] = {({ Arr* t248228 = array(2); spread(t248228, get(e_104914, NM(186), SITE(158298))); t248228->push(Value(({ double t248230 = Jpow(({ Value t248229 = element(get(e_104914, NM(124), SITE(158299)), 1.0); (num(t248229) - num(element(get(e_104914, NM(1817), SITE(158300)), 1.0))); }), 2.0); (t248230 * (1.0 + (1.4 * num(fast_104897)))); }))); Value{t248228}; }), Value((({ const double t248231 = n3_104900; n3_104900 = (t248231 + 1.0); t248231; }) * 4.0))}; invoke(t248226, NM(76), SITE(158301), t248227, uint32_t(2)); }); });
}
}
return made(SHAPE(2435), {Value(n3_104900), at19_104894, col_104895});
}
// function 149760
Value w17792(const Call& c) { Globals& G = *now_; (void)c;     Value n3_105081 = c[0]; 
return Value(Jround(num(({ const Value t248501[] = {n3_105081, Value(0.0), Value(255.0)}; call(G.clamp15_4959, undefined, t248501, uint32_t(3)); }))));
}
// constructor 151927
Value w17947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t250580 = 2.0; set(self, NM(702), Value(t250580), SITE(160137)); t250580; });
(void)({ const Value t250581 = Value(object()); set(self, NM(1286), t250581, SITE(160138)); t250581; });
(void)({ const Value t250582 = Value(array()); set(self, NM(200), t250582, SITE(160139)); t250582; });
(void)({ const Value t250583 = made(SHAPE(2456), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1456), t250583, SITE(160140)); t250583; });
(void)({ const Value t250584 = Value(object()); set(self, NM(2053), t250584, SITE(160141)); t250584; });
(void)({ const Value t250586 = ({ const Value t250585[] = {Value(6.0)}; construct(global(NM(205), SITE(160142)), t250585, uint32_t(1)); }); set(self, NM(3445), t250586, SITE(160143)); t250586; });
(void)({ const Value t250587 = listed({Value(0.0), Value(0.0)}); set(self, NM(839), t250587, SITE(160144)); t250587; });
(void)({ const Value t250588 = construct(G.Rubber_4855, nullptr, uint32_t(0)); set(self, NM(1971), t250588, SITE(160145)); t250588; });
(void)({ const double t250591 = ({ const double t250590 = ({ const double t250589 = 0.0; set(self, NM(639), Value(t250589), SITE(160146)); t250589; }); set(self, NM(271), Value(t250590), SITE(160147)); t250590; }); set(self, NM(295), Value(t250591), SITE(160148)); t250591; });
(void)({ const Value t250592 = null; set(self, NM(1504), t250592, SITE(160149)); t250592; });
(void)({ const Value t250593 = construct(G.Heat_5007, nullptr, uint32_t(0)); set(self, NM(2528), t250593, SITE(160150)); t250593; });
(void)({ const Value t250594 = made(SHAPE(2457), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2039), t250594, SITE(160151)); t250594; });
(void)({ const Value t250595 = null; set(self, NM(3447), t250595, SITE(160152)); t250595; });
(void)({ const double t250596 = 0.0; set(self, NM(166), Value(t250596), SITE(160153)); t250596; });
(void)({ const double t250597 = 0.0; set(self, NM(296), Value(t250597), SITE(160154)); t250597; });
(void)({ const double t250598 = 0.0; set(self, NM(502), Value(t250598), SITE(160155)); t250598; });
(void)({ const double t250599 = (-0.5); set(self, NM(578), Value(t250599), SITE(160156)); t250599; });
(void)({ const Value t250600 = Value(object()); set(self, NM(219), t250600, SITE(160157)); t250600; });
(void)({ const Value t250601 = null; set(self, NM(3736), t250601, SITE(160158)); t250601; });
(void)({ const double t250602 = 0.0; set(self, NM(3737), Value(t250602), SITE(160159)); t250602; });
(void)({ const Value t250603 = self; invoke(t250603, NM(2648), SITE(160160), nullptr, uint32_t(0)); });
return self;
}
// stuck 152478
Value w17992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106232 = c[0]; 
return Value((((!!truthy(get(self, NM(2194), SITE(161000))) && less(get(get(self, NM(2194), SITE(161001)), NM(2162), SITE(161002)), Value(0.0), 1)) || less(get(t_106232, NM(2000), SITE(161003)), Value(0.0), 2)) || less(get(t_106232, NM(2007), SITE(161004)), Value(0.0), 2)));
}
// sail 152927
Value w18013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106473 = c[0]; Value v_106474 = c[1]; 
Value c2_106475 = get(self, NM(1929), SITE(161682));
if (!truthy(c2_106475)) {
return undefined;
}
Value k_106476 = get(v_106474, NM(152), SITE(161683)); Value y_106477 = get(v_106474, NM(8), SITE(161684)); Value g_106478 = get(self, NM(3447), SITE(161685));
(void)({ const Value t252435 = get(G.C_30, NM(32), SITE(161686)); set(x_106473, NM(289), t252435, SITE(161687)); t252435; });
(void)({ const double t252436 = 1.2; set(x_106473, NM(290), Value(t252436), SITE(161688)); t252436; });
(void)({ const Value t252437 = TX(14046); set(x_106473, NM(27), t252437, SITE(161689)); t252437; });
if (truthy(get(c2_106475, NM(2323), SITE(161690)))) {
{
double r5_106490 = (0.9 * num(k_106476));
(void)({ const Value t252438 = x_106473; invoke(t252438, NM(35), SITE(161691), nullptr, uint32_t(0)); });
(void)({ const Value t252439 = x_106473; ({ const Value t252440[] = {({ const Value t252441 = v_106474; ({ const Value t252442[] = {get(c2_106475, NM(7), SITE(161692))}; invoke(t252441, NM(477), SITE(161693), t252442, uint32_t(1)); }); }), Value((num(y_106477) - (num(get(c2_106475, NM(8), SITE(161694))) * num(k_106476))))}; invoke(t252439, NM(187), SITE(161695), t252440, uint32_t(2)); }); });
(void)({ const Value t252443 = x_106473; ({ const Value t252444[] = {get(c2_106475, NM(60), SITE(161696))}; invoke(t252443, NM(279), SITE(161697), t252444, uint32_t(1)); }); });
(void)({ const Value t252445 = x_106473; invoke(t252445, NM(119), SITE(161698), nullptr, uint32_t(0)); });
{ double i_106491 = 0.0;
for (; (i_106491 <= 12.0); (i_106491 = (i_106491 + 1.0))) {
{
double a2_106492 = ((M_PI * i_106491) / 12.0); double f4_106493 = (1.0 + (0.14 * std::sin(({ double t252447 = (i_106491 * 2.4); (t252447 + (num(get(c2_106475, NM(174), SITE(161699))) * 6.0)); }))));
(void)({ const Value t252448 = x_106473; ({ const Value t252449[] = {Value((((-std::cos(a2_106492)) * r5_106490) * f4_106493)), Value((((((-std::sin(a2_106492)) * r5_106490) * 0.5) * f4_106493) + (truthy(Jmod(i_106491, 2.0)) ? (0.06 * num(k_106476)) : 0.0)))}; invoke(t252448, NM(276), SITE(161700), t252449, uint32_t(2)); }); });
}
} }
(void)({ const Value t252450 = x_106473; invoke(t252450, NM(277), SITE(161701), nullptr, uint32_t(0)); });
(void)({ const Value t252451 = x_106473; invoke(t252451, NM(204), SITE(161702), nullptr, uint32_t(0)); });
(void)({ const Value t252452 = x_106473; invoke(t252452, NM(291), SITE(161703), nullptr, uint32_t(0)); });
(void)({ const Value t252453 = x_106473; invoke(t252453, NM(119), SITE(161704), nullptr, uint32_t(0)); });
{ double i_106494 = (-1.0);
for (; (i_106494 < 2.0); (i_106494 = (i_106494 + 1.0))) {
{
(void)({ const Value t252455 = x_106473; ({ const Value t252456[] = {Value(((i_106494 * r5_106490) * 0.7)), Value(0.0)}; invoke(t252455, NM(326), SITE(161705), t252456, uint32_t(2)); }); });
(void)({ const Value t252457 = x_106473; ({ const Value t252458[] = {Value(({ double t252460 = ((i_106494 * r5_106490) * 0.3); (t252460 + ((std::sin(({ double t252459 = (num(get(c2_106475, NM(174), SITE(161706))) * 5.0); (t252459 + i_106494); })) * 0.2) * num(k_106476))); })), Value((r5_106490 * 0.7)), Value(({ double t252461 = (0.1 * num(k_106476)); (t252461 * i_106494); })), Value((r5_106490 * 1.3))}; invoke(t252457, NM(327), SITE(161707), t252458, uint32_t(4)); }); });
}
} }
(void)({ const double t252462 = 0.6; set(x_106473, NM(30), Value(t252462), SITE(161708)); t252462; });
(void)({ const Value t252463 = x_106473; invoke(t252463, NM(291), SITE(161709), nullptr, uint32_t(0)); });
(void)({ const Value t252464 = x_106473; invoke(t252464, NM(40), SITE(161710), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t252465 = self; ({ const Value t252466[] = {get(get(g_106478, NM(1929), SITE(161711)), NM(7), SITE(161712)), get(get(g_106478, NM(1929), SITE(161713)), NM(8), SITE(161714))}; invoke(t252465, NM(1136), SITE(161715), t252466, uint32_t(2)); }); });
Value ax2_106479 = ({ const Value t252467 = v_106474; ({ const Value t252468[] = {({ Value t252469 = get(self, NM(321), SITE(161716)); add(t252469, get(self, NM(185), SITE(161717))); })}; invoke(t252467, NM(477), SITE(161718), t252468, uint32_t(1)); }); }); double ay2_106480 = (num(y_106477) - (num(get(self, NM(865), SITE(161719))) * num(k_106476))); double cx_106481 = (num(ax2_106479) - (num(get(c2_106475, NM(550), SITE(161720))) * num(k_106476))); Value f3_106482 = get(c2_106475, NM(280), SITE(161721)); double r4_106483 = (Jmax(0.14, (num(get(c2_106475, NM(61), SITE(161722))) * num(f3_106482))) * num(k_106476)); double cy_106484 = ({ double t252470 = (num(y_106477) - (r4_106483 * 0.3)); Jmin(t252470, (num(y_106477) - (num(get(c2_106475, NM(140), SITE(161723))) * num(k_106476)))); }); double tilt2_106485 = (num(get(c2_106475, NM(60), SITE(161724))) * 0.8); double deep4_106486 = (r4_106483 * (0.55 + (0.25 * num(f3_106482)))); double flap_106487 = (((std::sin((num(get(self, NM(502), SITE(161725))) * 31.0)) * 0.03) * num(k_106476)) * num(f3_106482));
if ((less(f3_106482, Value(0.12), 0) && less(get(c2_106475, NM(174), SITE(161726)), Value(0.6), 1))) {
{
(void)({ const Value t252471 = x_106473; invoke(t252471, NM(119), SITE(161727), nullptr, uint32_t(0)); });
(void)({ const Value t252472 = x_106473; ({ const Value t252473[] = {ax2_106479, Value(ay2_106480)}; invoke(t252472, NM(326), SITE(161728), t252473, uint32_t(2)); }); });
(void)({ const Value t252474 = x_106473; ({ const Value t252475[] = {Value((num(ax2_106479) - (0.8 * num(k_106476)))), Value((num(y_106477) - 1.0)), Value((num(add(ax2_106479, Value(cx_106481))) / 2.0)), Value((num(y_106477) - 1.0))}; invoke(t252474, NM(327), SITE(161729), t252475, uint32_t(4)); }); });
(void)({ const Value t252476 = x_106473; ({ const Value t252477[] = {Value((cx_106481 + (0.5 * num(k_106476)))), Value((num(y_106477) - (0.05 * num(k_106476))))}; invoke(t252476, NM(276), SITE(161730), t252477, uint32_t(2)); }); });
(void)({ const Value t252478 = x_106473; invoke(t252478, NM(291), SITE(161731), nullptr, uint32_t(0)); });
(void)({ const Value t252479 = x_106473; invoke(t252479, NM(119), SITE(161732), nullptr, uint32_t(0)); });
(void)({ const Value t252480 = x_106473; ({ const Value t252481[] = {Value((cx_106481 - (0.9 * num(k_106476)))), Value((num(y_106477) - 1.0))}; invoke(t252480, NM(326), SITE(161733), t252481, uint32_t(2)); }); });
{ double i_106495 = 0.0;
for (; (i_106495 < 9.0); (i_106495 = (i_106495 + 1.0))) {
(void)({ const Value t252483 = x_106473; ({ const Value t252484[] = {Value((cx_106481 + (((-0.85) + (i_106495 * 0.18)) * num(k_106476)))), Value((num(y_106477) - ((0.1 + (0.13 * std::fabs(std::sin((i_106495 * 1.9))))) * num(k_106476)))), Value((cx_106481 + (((-0.75) + (i_106495 * 0.18)) * num(k_106476)))), Value((num(y_106477) - (0.03 * num(k_106476))))}; invoke(t252483, NM(327), SITE(161734), t252484, uint32_t(4)); }); });
} }
(void)({ const Value t252485 = x_106473; invoke(t252485, NM(277), SITE(161735), nullptr, uint32_t(0)); });
(void)({ const Value t252486 = x_106473; invoke(t252486, NM(204), SITE(161736), nullptr, uint32_t(0)); });
(void)({ const Value t252487 = x_106473; invoke(t252487, NM(291), SITE(161737), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t252488 = x_106473; invoke(t252488, NM(35), SITE(161738), nullptr, uint32_t(0)); });
(void)({ const Value t252489 = x_106473; ({ const Value t252490[] = {Value(cx_106481), Value(cy_106484)}; invoke(t252489, NM(187), SITE(161739), t252490, uint32_t(2)); }); });
(void)({ const Value t252491 = x_106473; ({ const Value t252492[] = {Value((-tilt2_106485))}; invoke(t252491, NM(279), SITE(161740), t252492, uint32_t(1)); }); });
(void)({ const Value t252493 = x_106473; invoke(t252493, NM(119), SITE(161741), nullptr, uint32_t(0)); });
(void)({ const Value t252494 = x_106473; ({ const Value t252495[] = {Value(0.0), Value((-r4_106483))}; invoke(t252494, NM(326), SITE(161742), t252495, uint32_t(2)); }); });
(void)({ const Value t252496 = x_106473; ({ const Value t252497[] = {Value(((-deep4_106486) * 1.25)), Value((((-r4_106483) * 1.02) + flap_106487)), Value(((-deep4_106486) * 1.25)), Value(((r4_106483 * 1.02) + flap_106487)), Value(0.0), Value(r4_106483)}; invoke(t252496, NM(338), SITE(161743), t252497, uint32_t(6)); }); });
(void)({ const Value t252498 = x_106473; ({ const Value t252499[] = {Value((deep4_106486 * 0.1)), Value(0.0), Value(0.0), Value((-r4_106483))}; invoke(t252498, NM(327), SITE(161744), t252499, uint32_t(4)); }); });
(void)({ const Value t252500 = x_106473; invoke(t252500, NM(204), SITE(161745), nullptr, uint32_t(0)); });
(void)({ const Value t252501 = x_106473; invoke(t252501, NM(291), SITE(161746), nullptr, uint32_t(0)); });
(void)({ const double t252502 = 0.8; set(x_106473, NM(290), Value(t252502), SITE(161747)); t252502; });
(void)({ const double t252503 = 0.75; set(x_106473, NM(30), Value(t252503), SITE(161748)); t252503; });
(void)({ const Value t252504 = x_106473; invoke(t252504, NM(119), SITE(161749), nullptr, uint32_t(0)); });
{ double i_106496 = 0.0;
for (; (i_106496 < 3.0); (i_106496 = (i_106496 + 1.0))) {
{
Value q2_106497 = ({ Value t252506 = G.CANOPY_5080; element(t252506, i_106496); });
(void)({ const Value t252507 = x_106473; ({ const Value t252508[] = {Value(0.0), Value((r4_106483 * num(q2_106497)))}; invoke(t252507, NM(326), SITE(161750), t252508, uint32_t(2)); }); });
(void)({ const Value t252509 = x_106473; ({ const Value t252510[] = {Value(((-deep4_106486) * 0.55)), Value(((r4_106483 * num(q2_106497)) * 1.08)), Value((((-deep4_106486) * 0.92) * std::sqrt((1.0 - ((num(q2_106497) * num(q2_106497)) * 0.8))))), Value(((r4_106483 * num(q2_106497)) * 0.75))}; invoke(t252509, NM(327), SITE(161751), t252510, uint32_t(4)); }); });
}
} }
(void)({ const Value t252511 = x_106473; invoke(t252511, NM(291), SITE(161752), nullptr, uint32_t(0)); });
(void)({ const Value t252512 = x_106473; invoke(t252512, NM(40), SITE(161753), nullptr, uint32_t(0)); });
(void)({ const double t252513 = 0.8; set(x_106473, NM(290), Value(t252513), SITE(161754)); t252513; });
(void)({ const Value t252514 = x_106473; invoke(t252514, NM(119), SITE(161755), nullptr, uint32_t(0)); });
Value jx_106488 = ({ const Value t252515[] = {Value(cx_106481), ax2_106479, Value(0.62)}; call(G.mix12_5014, undefined, t252515, uint32_t(3)); }); Value jy_106489 = ({ const Value t252516[] = {Value(cy_106484), Value(ay2_106480), Value(0.62)}; call(G.mix12_5014, undefined, t252516, uint32_t(3)); });
{ double i_106498 = 0.0;
for (; (i_106498 < 5.0); (i_106498 = (i_106498 + 1.0))) {
{
(void)({ const Value t252518 = x_106473; ({ const Value t252519[] = {Value((cx_106481 + ((std::sin(tilt2_106485) * r4_106483) * num(({ Value t252520 = G.LINES4_5081; element(t252520, i_106498); }))))), Value((cy_106484 + ((r4_106483 * num(({ Value t252521 = G.LINES4_5081; element(t252521, i_106498); }))) * std::cos(tilt2_106485))))}; invoke(t252518, NM(326), SITE(161756), t252519, uint32_t(2)); }); });
(void)({ const Value t252522 = x_106473; ({ const Value t252523[] = {jx_106488, jy_106489}; invoke(t252522, NM(276), SITE(161757), t252523, uint32_t(2)); }); });
}
} }
(void)({ const Value t252524 = x_106473; ({ const Value t252525[] = {jx_106488, jy_106489}; invoke(t252524, NM(326), SITE(161758), t252525, uint32_t(2)); }); });
(void)({ const Value t252526 = x_106473; ({ const Value t252527[] = {ax2_106479, Value(ay2_106480)}; invoke(t252526, NM(276), SITE(161759), t252527, uint32_t(2)); }); });
(void)({ const Value t252528 = x_106473; invoke(t252528, NM(291), SITE(161760), nullptr, uint32_t(0)); });
return undefined;
}
// waits 154483
Value w18111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2359), SITE(163649)))) {
return made(SHAPE(2485), {get(self, NM(2359), SITE(163650))});
}
if ((!truthy(({ const Value t254577 = self; invoke(t254577, NM(1522), SITE(163651), nullptr, uint32_t(0)); })) && less(get(self, NM(152), SITE(163652)), Value(0.0), 2))) {
return null;
}
Value A3_107315 = get(self, NM(1502), SITE(163653));
if (truthy(get(self, NM(2309), SITE(163654)))) {
return made(SHAPE(612), {Value(1.0)});
}
if (!truthy(({ const Value t254578 = self; invoke(t254578, NM(1522), SITE(163655), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2382), {({ const Value t254579[] = {A3_107315, ({ const Value t254580 = get(self, NM(3828), SITE(163656)); truthy(t254580) ? t254580 : Value(0.0); }), get(self, NM(221), SITE(163657))}; call(G.parts2_258, undefined, t254579, uint32_t(3)); })});
}
// speaks 154745
Value w18144(const Call& c) { (void)c;      
Value c2_107473 = ({ const Value t255068 = global(NM(5), SITE(164178)); ({ const Value t255069[] = {TX(14083)}; invoke(t255068, NM(2574), SITE(164179), t255069, uint32_t(1)); }); });
return Value((!truthy(get(c2_107473, NM(1158), SITE(164180))) && !!truthy(get(c2_107473, NM(109), SITE(164181)))));
}
// paint 154901
Value w18168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107546 = c[0]; Value rival_107547 = c[1]; Value dt_107548 = c[2]; 
if (truthy(({ const bool t255269 = !truthy(get(self, NM(1595), SITE(164391))); !t255269 ? Value(t255269) : ({ const Value t255264 = get(get(self, NM(103), SITE(164392)), NM(746), SITE(164393)); ({ const Value t255265[] = {({ const Value t255266 = G.TICK_248; invoke(t255266, NM(81), SITE(164394), nullptr, uint32_t(0)); }), ({ const Value t255268 = get(t_107546, NM(1519), SITE(164395)); !t255268.none() ? t255268 : Value((num(({ const Value t255267 = get(t_107546, NM(1991), SITE(164396)); truthy(t255267) ? t255267 : Value(0.0); })) / 3.6)); })}; invoke(t255264, NM(681), SITE(164397), t255265, uint32_t(2)); }); }); }))) {
(void)({ const Value t255270 = get(self, NM(103), SITE(164398)); invoke(t255270, NM(1960), SITE(164399), nullptr, uint32_t(0)); });
}
{
Value A3_107600 = get(self, NM(756), SITE(164400)); Value B14_107601 = get(get(global(NM(5), SITE(164401)), NM(6), SITE(164402)), NM(18), SITE(164403));
(void)({ const Value t255271 = G.EYE_113; const Value t255273 = get(t255271, NM(36), SITE(164404)); const Value t255274 = add(t255273, Value(((truthy(({ const Value t255281 = A3_107600; !truthy(t255281) ? t255281 : Value(!truthy(({ const Value t255279 = B14_107601; ({ const Value t255280[] = {TX(2646)}; invoke(t255279, NM(2081), SITE(164407), t255280, uint32_t(1)); }); }))); })) ? ({ Value t255278 = ({ const Value t255275[] = {Value((((num(({ Value t255277 = ({ Value t255276 = element(A3_107600, 0.0); add(t255276, element(A3_107600, 1.0)); }); add(t255277, element(A3_107600, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_5109, undefined, t255275, uint32_t(1)); }); (num(t255278) - num(get(G.EYE_113, NM(36), SITE(164405)))); }) : (-num(get(G.EYE_113, NM(36), SITE(164406))))) * 0.06))); set(t255271, NM(36), t255274, SITE(164408)); t255274; });
Value on15_107602 = ({ const Value t255282 = B14_107601; ({ const Value t255283[] = {TX(290)}; invoke(t255282, NM(2081), SITE(164409), t255283, uint32_t(1)); }); });
if ((truthy(on15_107602) ? less(get(G.EYE_113, NM(36), SITE(164410)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(164411)), Value(0.65), 1))) {
(void)({ const Value t255284 = B14_107601; ({ const Value t255285[] = {TX(290), Value(!truthy(on15_107602))}; invoke(t255284, NM(19), SITE(164412), t255285, uint32_t(2)); }); });
}
}
Value x_107549 = ({ const Value t255286 = get(self, NM(103), SITE(164413)); invoke(t255286, NM(1285), SITE(164414), nullptr, uint32_t(0)); });
if ((!truthy(x_107549) || !truthy(get(self, NM(1556), SITE(164415))))) {
return undefined;
}
const Value t255287 = get(self, NM(103), SITE(164416)); needObject(t255287); Value w_107550 = get(t255287, NM(4), SITE(164417)); Value h4_107551 = get(t255287, NM(140), SITE(164418)); Value hh_107552 = add(h4_107551, get(get(self, NM(103), SITE(164419)), NM(394), SITE(164420))); Value FIN_107553 = get(get(self, NM(1556), SITE(164421)), NM(1852), SITE(164422)); Value end2_107554 = add(FIN_107553, get(get(self, NM(1556), SITE(164423)), NM(2023), SITE(164424))); Value pos_107555 = ({ const Value t255288 = get(t_107546, NM(1911), SITE(164425)); truthy(t255288) ? t255288 : Value(0.0); }); Value f3_107556 = ({ const Value t255289 = self; invoke(t255289, NM(386), SITE(164426), nullptr, uint32_t(0)); }); Value wide4_107557 = get(f3_107556, NM(62), SITE(164427)); Value menus_107558 = ({ const Value t255294 = ({ const Value t255290 = get(get(global(NM(5), SITE(164428)), NM(6), SITE(164429)), NM(18), SITE(164430)); ({ const Value t255291[] = {TX(5352)}; invoke(t255290, NM(2081), SITE(164431), t255291, uint32_t(1)); }); }); truthy(t255294) ? t255294 : Value(!truthy(({ const Value t255292 = get(get(global(NM(5), SITE(164432)), NM(6), SITE(164433)), NM(18), SITE(164434)); ({ const Value t255293[] = {TX(5194)}; invoke(t255292, NM(2081), SITE(164435), t255293, uint32_t(1)); }); }))); }); bool over25_107559 = (!truthy(wide4_107557) && less(get(f3_107556, NM(13), SITE(164436)), Value(0.0), 1)); double mapH_107560 = (truthy(wide4_107557) ? 48.0 : (truthy(({ const Value t255296 = get(G.HUD_71, NM(551), SITE(164437)); !truthy(t255296) ? t255296 : Value(!truthy(({ const Value t255295 = get(G.HUD_71, NM(147), SITE(164438)); !truthy(t255295) ? t255295 : Value(less(global(NM(10), SITE(164439)), Value(680.0), 1)); }))); })) ? 0.0 : (over25_107559 ? 50.0 : Jmin(58.0, (num(h4_107551) * 0.34))))); Value menu_107561 = ({ const Value t255297 = wide4_107557; !truthy(t255297) ? t255297 : menus_107558; }); Value veil4_107562 = ({ const Value t255301 = (({ Value t255300 = get(self, NM(1052), SITE(164442)); equal(t255300, ({ 0.0; undefined; })); }) ? Value(num(menus_107558)) : ({ Value t255299 = get(self, NM(1052), SITE(164440)); add(t255299, Value(({ double t255298 = (num(menus_107558) - num(get(self, NM(1052), SITE(164441)))); (t255298 * Jmin(1.0, (num(dt_107548) * 6.0))); }))); })); set(self, NM(1052), t255301, SITE(164443)); t255301; }); Value roof6_107563 = ({ const Value t255306 = ({ const Value t255303 = ({ const bool t255302 = over25_107559; !t255302 ? Value(t255302) : Value(mapH_107560); }); !truthy(t255303) ? t255303 : Value(!truthy(get(f3_107556, NM(260), SITE(164444)))); }); !truthy(t255306) ? t255306 : ({ const Value t255304 = get(get(global(NM(5), SITE(164445)), NM(6), SITE(164446)), NM(18), SITE(164447)); ({ const Value t255305[] = {TX(5115)}; invoke(t255304, NM(2081), SITE(164448), t255305, uint32_t(1)); }); }); }); double crown3_107564 = (over25_107559 ? ({ Value t255307 = get(f3_107556, NM(13), SITE(164449)); (num(t255307) - num((truthy(roof6_107563) ? add(get(f3_107556, NM(1494), SITE(164450)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side8_107565 = ({ const Value t255314 = ({ const Value t255309 = ({ const Value t255308 = wide4_107557; !truthy(t255308) ? t255308 : Value(!truthy(get(f3_107556, NM(58), SITE(164451)))); }); !truthy(t255309) ? t255309 : get(self, NM(1849), SITE(164452)); }); !truthy(t255314) ? t255314 : Value(equal(({ Value t255311; t255311 = get(({ const Value t255312 = self; const Value t255313 = get(t255312, NM(3849), SITE(164453)); if (t255313.none()) goto L255310; call(t255313, t255312, nullptr, uint32_t(0)); }), NM(1456), SITE(164454)); L255310: t255311; }), Value(0.0))); }); Value map_107566 = Value(function(w18169, "map", 0, {roof6_107563, Value(over25_107559), Value(mapH_107560), h4_107551, Value(crown3_107564), menu_107561, wide4_107557, t_107546, x_107549, w_107550, f3_107556, rival_107547, end2_107554, FIN_107553, side8_107565, self}, 2));
if ((!truthy(wide4_107557) && !over25_107559)) {
(void)call(map_107566, undefined, nullptr, uint32_t(0));
}
Value top3_107567 = (truthy(wide4_107557) ? Value(4.0) : (over25_107559 ? add(get(f3_107556, NM(13), SITE(164455)), Value((truthy(mapH_107560) ? 68.0 : 16.0))) : Value((mapH_107560 + 10.0)))); double high4_107568 = (over25_107559 ? 0.0 : (num(top3_107567) - 4.0)); double H7_107569 = (num(h4_107551) - num(top3_107567)); Value tall2_107570 = ({ const Value t255315 = wide4_107557; truthy(t255315) ? t255315 : Value((H7_107569 > 230.0)); }); Value sky3_107571 = (truthy(wide4_107557) ? get(f3_107556, NM(13), SITE(164456)) : (over25_107559 ? Value(((crown3_107564 + mapH_107560) + 8.0)) : top3_107567)); double k0_107572 = ({ Value t255318 = (truthy(wide4_107557) ? ({ const Value t255316[] = {Value((num(w_107550) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_5109, undefined, t255316, uint32_t(3)); }) : Value((truthy(tall2_107570) ? 17.0 : (less(w_107550, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t255318), (((H7_107569 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t255317 = G.ART2_708; element(t255317, get(self, NM(83), SITE(164457))); }), NM(42), SITE(164458)))))); }); Value sc_107573 = get(self, NM(2201), SITE(164459)); bool on14_107574 = less(get(sc_107573, NM(702), SITE(164460)), Value(0.0), 1);
(void)({ const Value t255319 = sc_107573; ({ const Value t255320[] = {t_107546, dt_107548, pos_107555}; invoke(t255319, NM(681), SITE(164461), t255320, uint32_t(3)); }); });
Value cam_107575 = ({ const Value t255321 = self; ({ const Value t255322[] = {({ const Value t255323 = sc_107573; invoke(t255323, NM(1522), SITE(164462), nullptr, uint32_t(0)); }), t_107546, dt_107548, w_107550, Value(k0_107572)}; invoke(t255321, NM(3850), SITE(164463), t255322, uint32_t(5)); }); }); Value mo_107576 = get(self, NM(1452), SITE(164464)); Value a2_107577 = ({ Value t255324 = G.ART2_708; element(t255324, get(self, NM(83), SITE(164465))); }); Value at19_107578 = (on14_107574 ? get(cam_107575, NM(81), SITE(164466)) : Value(0.36)); bool quiet4_107579 = ((std::fabs((num(get(cam_107575, NM(1453), SITE(164467))) - 1.0)) < 0.02) && less(get(t_107546, NM(1912), SITE(164468)), Value(4.0), 0));
(void)({ const Value t255325 = mo_107576; ({ const Value t255326[] = {t_107546, dt_107548, made(SHAPE(2503), {at19_107578, Value(Jmin(0.3, ((num(lengthOf(a2_107577, SITE(164469))) * k0_107572) / num(w_107550)))), Value(0.08), get(element(get(a2_107577, NM(236), SITE(164470)), 0.0), NM(61), SITE(164471)), Value(0.1)})}; invoke(t255325, NM(681), SITE(164472), t255326, uint32_t(3)); }); });
Value hold4_107580 = ({ const Value t255327 = mo_107576; ({ const Value t255328[] = {(truthy(({ const Value t255330 = ({ const Value t255329 = rival_107547; !truthy(t255329) ? t255329 : Value(less(get(t_107546, NM(1912), SITE(164474)), Value(2.0), 3)); }); !truthy(t255330) ? t255330 : Value(quiet4_107579); })) ? Value((num(get(rival_107547, NM(1911), SITE(164473))) - num(pos_107555))) : null), Value(k0_107572), w_107550, at19_107578, lengthOf(a2_107577, SITE(164475)), dt_107548}; invoke(t255327, NM(99), SITE(164476), t255328, uint32_t(6)); }); }); double near15_107581 = (truthy(wide4_107557) ? (num(h4_107551) * num(get(f3_107556, NM(433), SITE(164477)))) : ({ Value t255334 = add(top3_107567, Value(({ double t255331 = (H7_107569 - num(get(f3_107556, NM(434), SITE(164478)))); (t255331 * (less(get(G.HUD_71, NM(551), SITE(164479)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Value t255335 = ((less(get(f3_107556, NM(159), SITE(164481)), Value(200.0), 1) && !truthy(get(self, NM(1849), SITE(164482)))) ? Value((num(get(f3_107556, NM(159), SITE(164480))) - 16.0)) : h4_107551); Jmin(Jmin(num(t255334), num(t255335)), num(((((over25_107559 && !truthy(get(self, NM(1849), SITE(164485)))) && less(get(G.HUD_71, NM(551), SITE(164486)), Value(3.0), 0)) && !truthy(({ const Value t255332 = get(get(global(NM(5), SITE(164487)), NM(6), SITE(164488)), NM(18), SITE(164489)); ({ const Value t255333[] = {TX(1949)}; invoke(t255332, NM(2081), SITE(164490), t255333, uint32_t(1)); }); }))) ? Value((truthy(get(G.HUD_71, NM(551), SITE(164484))) ? ((num(h4_107551) - num(get(f3_107556, NM(434), SITE(164483)))) - 40.0) : (num(h4_107551) - 40.0))) : h4_107551))); })); bool flat22_107582 = ((over25_107559 && !truthy(get(self, NM(1849), SITE(164491)))) && !truthy(get(G.HUD_71, NM(551), SITE(164492)))); double room9_107583 = ({ double t255336 = (near15_107581 - num(sky3_107571)); (t255336 - (less(global(NM(10), SITE(164493)), Value(680.0), 1) ? 52.0 : 46.0)); }); double most2_107584 = (flat22_107582 ? (((room9_107583 - 25.0) > ((num(get(a2_107577, NM(42), SITE(164496))) * k0_107572) * 0.8)) ? ((room9_107583 - 25.0) / num(get(a2_107577, NM(42), SITE(164494)))) : Jmax(8.0, ((room9_107583 - 2.0) / num(get(a2_107577, NM(42), SITE(164495)))))) : 99.0); double k_107585 = ({ double t255338 = ({ double t255337 = (k0_107572 * num(get(cam_107575, NM(1453), SITE(164497)))); Jmin(Jmin(most2_107584, t255337), Jmax(k0_107572, ((H7_107569 * 0.86) / Jmax(1.0, num(get(cam_107575, NM(226), SITE(164498))))))); }); (t255338 * (truthy(get(mo_107576, NM(220), SITE(164500))) ? (Jmin(1.0, num(get(mo_107576, NM(57), SITE(164499)))) * num(hold4_107580)) : 1.0)); }); double eye5_107586 = ({ double t255342 = (on14_107574 ? ({ Value t255339 = get(cam_107575, NM(3733), SITE(164501)); (num(t255339) - ((num(get(cam_107575, NM(81), SITE(164502))) * num(w_107550)) / k_107585)); }) : (num(pos_107555) - ((num(w_107550) * 0.36) / k_107585))); (t255342 - num((truthy(get(mo_107576, NM(220), SITE(164504))) ? ({ const Value t255340 = mo_107576; ({ const Value t255341[] = {w_107550, Value(k_107585)}; invoke(t255340, NM(1454), SITE(164503), t255341, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_107587 = Value(function(w18172, "X", 1, {Value(eye5_107586), Value(k_107585)}, 2)); bool beside8_107588 = ({ const bool t255343 = (flat22_107582 && ((room9_107583 - 25.0) <= ((num(get(a2_107577, NM(42), SITE(164505))) * k0_107572) * 0.8))); set(self, NM(432), Value(t255343), SITE(164506)); t255343; }); Value lane3_107589 = listed({Value((near15_107581 - (beside8_107588 ? Jmin((H7_107569 * 0.46), 32.0) : (truthy(tall2_107570) ? Jmin((H7_107569 * 0.46), (4.7 * k0_107572)) : (H7_107569 * 0.46))))), Value(near15_107581)});
(void)({ const double t255344 = (flat22_107582 ? (less(global(NM(10), SITE(164507)), Value(680.0), 1) ? 20.0 : 14.0) : 0.0); set(self, NM(882), Value(t255344), SITE(164508)); t255344; });
(void)({ const Value t255345 = listed({Value(f18172(Value((num(pos_107555) - num(lengthOf(a2_107577, SITE(164509))))), eye5_107586, k_107585)), Value((near15_107581 - (num(get(a2_107577, NM(42), SITE(164510))) * k_107585))), Value(f18172(pos_107555, eye5_107586, k_107585)), Value(near15_107581)}); set(self, NM(1891), t255345, SITE(164511)); t255345; });
bool help_107590 = ((less(get(self, NM(1574), SITE(164512)), Value(0.0), 1) && less(get(t_107546, NM(1912), SITE(164513)), Value(2.0), 2)) && less(pos_107555, Value(30.0), 0));
if (help_107590) {
(void)({ const Value t255346 = get(self, NM(1923), SITE(164514)); ({ const Value t255347[] = {dt_107548, pos_107555, ({ const Value t255348 = get(t_107546, NM(1912), SITE(164515)); truthy(t255348) ? t255348 : Value(0.0); })}; invoke(t255346, NM(681), SITE(164516), t255347, uint32_t(3)); }); });
}
{
double to2_107629 = ((less(get(t_107546, NM(1912), SITE(164517)), Value(2.0), 0) && less(pos_107555, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_107630 = ({ const Value t255349 = get(self, NM(1049), SITE(164518)); !t255349.none() ? t255349 : Value(to2_107629); });
(void)({ const Value t255351 = add(o_107630, ({ const Value t255350[] = {Value((to2_107629 - num(o_107630))), Value(((-num(dt_107548)) * 1.1)), Value((num(dt_107548) * 0.6))}; call(G.clamp22_5109, undefined, t255350, uint32_t(3)); })); set(self, NM(1049), t255351, SITE(164519)); t255351; });
}
Value ve_107591 = (truthy(({ Value t255353; t255353 = ({ const Value t255354 = get(self, NM(3842), SITE(164521)); if (t255354.none()) goto L255352; get(t255354, NM(501), SITE(164522)); }); L255352: t255353; })) ? get(self, NM(3842), SITE(164520)) : null); Value cheer_107592 = ({ const Value t255355 = self; ({ const Value t255356[] = {t_107546, dt_107548}; invoke(t255355, NM(2281), SITE(164523), t255356, uint32_t(2)); }); });
if (truthy(ve_107591)) {
(void)({ const Value t255357 = cheer_107592; set(ve_107591, NM(403), t255357, SITE(164524)); t255357; });
}
Value flat12_107593 = Value(function(w18173, "flat12", 0, {x_107549, dt_107548, mo_107576, Value(k_107585), Value(high4_107568), w_107550, hh_107552, lane3_107589, ve_107591, t_107546, top3_107567, Value(eye5_107586), Value(on14_107574), cam_107575, Value(k0_107572), FIN_107553, X_107587, end2_107554, sky3_107571, wide4_107557, h4_107551, f3_107556, Value(H7_107569), rival_107547, pos_107555, sc_107573, Value(help_107590), a2_107577, self}, 2));
Value ride6_107594 = ({ const Value t255358 = self; ({ const Value t255359[] = {ve_107591, FIN_107553, end2_107554}; invoke(t255358, NM(682), SITE(164525), t255359, uint32_t(3)); }); });
if (!truthy(ride6_107594)) {
{
(void)call(flat12_107593, undefined, nullptr, uint32_t(0));
(void)({ const Value t255365 = (truthy(({ Value t255362; t255362 = ({ const Value t255364 = ({ const Value t255363 = ve_107591; if (t255363.none()) goto L255361; get(t255363, NM(1195), SITE(164528)); }); if (t255364.none()) goto L255361; get(t255364, NM(207), SITE(164529)); }); L255361: t255362; })) ? ({ const Value t255360[] = {get(get(ve_107591, NM(1195), SITE(164526)), NM(207), SITE(164527))}; call(G.within_349, undefined, t255360, uint32_t(1)); }) : null); set(self, NM(756), t255365, SITE(164530)); t255365; });
}
} else {
{
Value R6_107659 = get(self, NM(329), SITE(164531)); Value g_107660 = ({ const Value t255370 = ({ Value t255367; t255367 = ({ const Value t255368 = self; const Value t255369 = get(t255368, NM(3849), SITE(164532)); if (t255369.none()) goto L255366; call(t255369, t255368, nullptr, uint32_t(0)); }); L255366: t255367; }); truthy(t255370) ? t255370 : Value(object()); }); Value c2_107661 = get(sc_107573, NM(1929), SITE(164533)); Value v_107662 = ({ const Value t255372 = get(t_107546, NM(1519), SITE(164534)); !t255372.none() ? t255372 : Value((num(({ const Value t255371 = get(t_107546, NM(1991), SITE(164535)); truthy(t255371) ? t255371 : Value(0.0); })) / 3.6)); }); Value coat3_107663 = ({ const Value t255377 = rival_107547; !truthy(t255377) ? t255377 : ({ const Value t255374 = rival_107547; Value t255373 = get(t255374, NM(1223), SITE(164536)); if (!truthy(t255373)) { t255373 = ({ const Value t255375[] = {get(rival_107547, NM(83), SITE(164538)), ({ const Value t255376[] = {get(rival_107547, NM(91), SITE(164539))}; call(G.idOf_384, undefined, t255376, uint32_t(1)); })}; call(G.other_387, undefined, t255375, uint32_t(2)); }); set(t255374, NM(1223), t255373, SITE(164537)); } t255373; }); });
(void)({ const Value t255378 = get(ve_107591, NM(502), SITE(164540)); set(R6_107659, NM(502), t255378, SITE(164541)); t255378; });
Value hurt_107664 = ({ const Value t255379 = self; ({ const Value t255380[] = {t_107546, rival_107547, dt_107548, get(R6_107659, NM(103), SITE(164542))}; invoke(t255379, NM(730), SITE(164543), t255380, uint32_t(4)); }); }); Value W9_107665 = (truthy(({ const Value t255385 = ({ const Value t255381 = get(sc_107573, NM(2194), SITE(164545)); !truthy(t255381) ? t255381 : get(sc_107573, NM(702), SITE(164546)); }); truthy(t255385) ? t255385 : ({ Value t255383; t255383 = ({ const Value t255384 = get(self, NM(1563), SITE(164547)); if (t255384.none()) goto L255382; get(t255384, NM(484), SITE(164548)); }); L255382: t255383; }); })) ? get(self, NM(1563), SITE(164544)) : null);
(void)({ const Value t255387 = (truthy(W9_107665) ? ({ const Value t255386 = get(W9_107665, NM(159), SITE(164549)); truthy(t255386) ? t255386 : Value(less(pos_107555, Value(0.0), 0)); }) : Value((less(get(sc_107573, NM(702), SITE(164550)), Value(0.0), 1) && (less(lengthOf(get(sc_107573, NM(200), SITE(164551)), SITE(164552)), Value(0.0), 1) || !!truthy(get(sc_107573, NM(2254), SITE(164553))))))); set(R6_107659, NM(143), t255387, SITE(164554)); t255387; });
if (truthy(({ const Value t255388 = rival_107547; !truthy(t255388) ? t255388 : Value(less(dt_107548, Value(0.0), 1)); }))) {
{
Value o_107673 = ({ const Value t255390 = self; Value t255389 = get(t255390, NM(3848), SITE(164555)); if (!truthy(t255389)) { t255389 = made(SHAPE(2504), {get(rival_107547, NM(1911), SITE(164557)), Value(0.0)}); set(t255390, NM(3848), t255389, SITE(164556)); } t255389; });
if ((std::fabs(({ Value t255391 = get(rival_107547, NM(1911), SITE(164558)); (num(t255391) - num(get(o_107673, NM(124), SITE(164559)))); })) > 30.0)) {
(void)({ const double t255392 = 0.0; set(o_107673, NM(296), Value(t255392), SITE(164560)); t255392; });
} else {
(void)({ const Value t255393 = o_107673; const Value t255395 = get(t255393, NM(296), SITE(164561)); const Value t255396 = add(t255395, Value(({ double t255399 = ({ double t255398 = (({ Value t255397 = get(rival_107547, NM(1911), SITE(164562)); (num(t255397) - num(get(o_107673, NM(124), SITE(164563)))); }) / num(dt_107548)); (t255398 - num(get(o_107673, NM(296), SITE(164564)))); }); (t255399 * Jmin(1.0, (num(dt_107548) * 8.0))); }))); set(t255393, NM(296), t255396, SITE(164565)); t255396; });
}
(void)({ const double t255402 = ((({ Value t255401 = get(o_107673, NM(296), SITE(164566)); less(t255401, Value((num(({ const Value t255400 = get(o_107673, NM(4), SITE(164567)); !t255400.none() ? t255400 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_107547, NM(1911), SITE(164568)), FIN_107553, 1)) ? 1.0 : 0.0); set(self, NM(3851), Value(t255402), SITE(164569)); t255402; });
(void)({ const Value t255403 = get(o_107673, NM(296), SITE(164570)); set(o_107673, NM(4), t255403, SITE(164571)); t255403; });
(void)({ const Value t255404 = get(rival_107547, NM(1911), SITE(164572)); set(o_107673, NM(124), t255404, SITE(164573)); t255404; });
}
}
Value dead2_107666 = ({ const Value t255405 = W9_107665; !truthy(t255405) ? t255405 : Value(less(get(get(W9_107665, NM(124), SITE(164574)), NM(1990), SITE(164575)), Value(0.12), 1)); }); Value st6_107667 = made(SHAPE(2505), {({ double t255407 = ({ Value t255406 = add(get(R6_107659, NM(103), SITE(164576)), pos_107555); (num(t255406) - (num(lengthOf(a2_107577, SITE(164577))) / 2.0)); }); add(Value(t255407), (truthy(W9_107665) ? get(get(W9_107665, NM(124), SITE(164578)), NM(642), SITE(164579)) : Value(0.0))); }), v_107662, get(ve_107591, NM(502), SITE(164580)), get(get(self, NM(3843), SITE(164581)), NM(488), SITE(164582)), get(self, NM(83), SITE(164583)), lengthOf(a2_107577, SITE(164584)), Value((({ Value t255408 = get(t_107546, NM(449), SITE(164585)); equal(t255408, ({ 0.0; undefined; })); }) || less(get(t_107546, NM(449), SITE(164586)), Value(0.0), 1))), ({ const Value t255409 = sc_107573; ({ const Value t255410[] = {t_107546, get(R6_107659, NM(103), SITE(164587)), ({ const Value t255414 = ({ Value t255412; t255412 = get(({ const Value t255413 = get(ride6_107594, NM(1502), SITE(164588)); if (t255413.none()) goto L255411; get(t255413, NM(1186), SITE(164589)); }), NM(271), SITE(164590)); L255411: t255412; }); truthy(t255414) ? t255414 : Value(0.0); })}; invoke(t255409, NM(184), SITE(164591), t255410, uint32_t(3)); }); }), mo_107576, ({ const Value t255415 = get(sc_107573, NM(197), SITE(164592)); !truthy(t255415) ? t255415 : made(SHAPE(2506), {(truthy(dead2_107666) ? Value(0.0) : get(get(sc_107573, NM(197), SITE(164593)), NM(433), SITE(164594))), (truthy(dead2_107666) ? Value(0.0) : get(get(sc_107573, NM(197), SITE(164595)), NM(227), SITE(164596))), get(get(sc_107573, NM(197), SITE(164597)), NM(392), SITE(164598)), get(get(sc_107573, NM(197), SITE(164599)), NM(158), SITE(164600))}); }), made(SHAPE(2507), {get(ve_107591, NM(234), SITE(164601)), ({ const Value t255416 = get(t_107546, NM(1912), SITE(164602)); truthy(t255416) ? t255416 : Value(0.0); }), ({ const Value t255417 = get(t_107546, NM(574), SITE(164603)); truthy(t255417) ? t255417 : Value(0.0); }), ({ const Value t255418 = get(t_107546, NM(1910), SITE(164604)); truthy(t255418) ? t255418 : Value(0.0); }), get(self, NM(1894), SITE(164605)), cheer_107592, pos_107555, (help_107590 ? get(self, NM(1923), SITE(164606)) : null), (truthy(({ const Value t255419 = c2_107661; !truthy(t255419) ? t255419 : Value(!truthy(get(c2_107661, NM(2323), SITE(164607)))); })) ? c2_107661 : null), ({ const Value t255424 = rival_107547; !truthy(t255424) ? t255424 : made(SHAPE(2508), {get(rival_107547, NM(1563), SITE(164608)), get(rival_107547, NM(83), SITE(164609)), coat3_107663, get(rival_107547, NM(1911), SITE(164610)), ({ const Value t255423 = ({ Value t255421; t255421 = ({ const Value t255422 = get(self, NM(3848), SITE(164611)); if (t255422.none()) goto L255420; get(t255422, NM(296), SITE(164612)); }); L255420: t255421; }); truthy(t255423) ? t255423 : Value(0.0); }), get(self, NM(3851), SITE(164613))}); })})});
double B14_107668 = (H7_107569 + 4.0); double was_107669 = (less(w_107550, Value(B14_107668), 1) ? (B14_107668 * 0.86) : (num(w_107550) * 0.76)); double lens0_107670 = Jmin((was_107669 * 1.25), (num(w_107550) * 0.76)); Value far8_107671 = made(SHAPE(2509), {Value(lens0_107670), Value((1.0 - (((((less(w_107550, Value(B14_107668), 1) ? 0.64 : 0.6) * B14_107668) * lens0_107670) / was_107669) / num(h4_107551))))});
if ((less(get(f3_107556, NM(159), SITE(164614)), Value(200.0), 1) && !truthy(get(g_107660, NM(1456), SITE(164615))))) {
{
double low9_107674 = ((num(get(f3_107556, NM(159), SITE(164616))) - 6.0) - high4_107568);
(void)({ const double t255425 = Jmin((lens0_107670 * 0.92), (low9_107674 * 0.5)); set(far8_107671, NM(3840), Value(t255425), SITE(164617)); t255425; });
(void)({ const double t255428 = ({ double t255427 = (low9_107674 - ({ Value t255426 = get(far8_107671, NM(3840), SITE(164618)); (num(t255426) * G.TYRE2_5115); })); (t255427 / (num(h4_107551) - high4_107568)); }); set(far8_107671, NM(579), Value(t255428), SITE(164619)); t255428; });
}
} else {
if (!truthy(get(g_107660, NM(1456), SITE(164620)))) {
{
double box11_107675 = (num(h4_107551) - high4_107568); double low9_107676 = ((box11_107675 - num(get(f3_107556, NM(434), SITE(164621)))) - Jmax(22.0, (box11_107675 * 0.07)));
(void)({ const double t255429 = Jmin(num(get(far8_107671, NM(3840), SITE(164622))), (low9_107676 * 0.56)); set(far8_107671, NM(3840), Value(t255429), SITE(164623)); t255429; });
(void)({ const double t255432 = ({ Value t255431 = get(far8_107671, NM(579), SITE(164624)); Jmin(num(t255431), ((low9_107676 - ({ Value t255430 = get(far8_107671, NM(3840), SITE(164625)); (num(t255430) * G.TYRE2_5115); })) / box11_107675)); }); set(far8_107671, NM(579), Value(t255432), SITE(164626)); t255432; });
}
}
}
(void)({ const Value t255433 = x_107549; invoke(t255433, NM(35), SITE(164627), nullptr, uint32_t(0)); });
(void)({ const Value t255434 = x_107549; invoke(t255434, NM(119), SITE(164628), nullptr, uint32_t(0)); });
(void)({ const Value t255435 = x_107549; ({ const Value t255436[] = {Value(0.0), Value(high4_107568), w_107550, Value((num(hh_107552) - high4_107568))}; invoke(t255435, NM(120), SITE(164629), t255436, uint32_t(4)); }); });
(void)({ const Value t255437 = x_107549; invoke(t255437, NM(121), SITE(164630), nullptr, uint32_t(0)); });
Value lit33_107672 = ({ const Value t255438 = ride6_107594; ({ const Value t255439[] = {x_107549, made(SHAPE(2510), {Value(0.0), Value(high4_107568), w_107550, Value((num(h4_107551) - high4_107568)), get(get(self, NM(103), SITE(164631)), NM(394), SITE(164632))}), st6_107667, ({ Obj* t255440 = object(16); copyInto(t255440, (over25_107559 ? far8_107671 : Value(object()))); t255440->put(NM(434), get(f3_107556, NM(434), SITE(164633))); t255440->put(NM(191), Value(({ double t255444 = (((equal(get(g_107660, NM(1456), SITE(164635)), Value(2.0)) && less(get(G.HUD_71, NM(551), SITE(164636)), Value(3.0), 0)) && less(get(f3_107556, NM(159), SITE(164637)), Value(200.0), 1)) ? ((num(h4_107551) - num(get(f3_107556, NM(159), SITE(164634)))) + 14.0) : 0.0); Jmax(t255444, num(({ Value t255443 = add(Value(6.0), get(f3_107556, NM(434), SITE(164638))); add(t255443, (equal(get(g_107660, NM(1456), SITE(164642)), Value(2.0)) ? ({ const Value t255442 = ({ const Value t255441[] = {Value(1.0)}; call(G.stoop_70, undefined, t255441, uint32_t(1)); }); truthy(t255442) ? t255442 : Value(((over25_107559 && (equal(get(G.HUD_71, NM(551), SITE(164640)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(164641)), Value(2.0)))) ? (less(global(NM(10), SITE(164639)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t255440->put(NM(735), Value((over25_107559 && less(get(G.HUD_71, NM(551), SITE(164643)), Value(2.0), 1)))); t255440->put(NM(1563), (on14_107574 ? get(self, NM(1563), SITE(164644)) : null)); t255440->put(NM(2225), hurt_107664); t255440->put(NM(1456), ({ const Value t255445 = get(g_107660, NM(1456), SITE(164645)); truthy(t255445) ? t255445 : Value(0.0); })); t255440->put(NM(174), t_107546); t255440->put(NM(2430), get(self, NM(1137), SITE(164646))); t255440->put(NM(450), Value(({ Value t255448 = ({ const Value t255446[] = {({ const Value t255447 = get(self, NM(1049), SITE(164647)); truthy(t255447) ? t255447 : Value(0.0); })}; call(G.ease12_5111, undefined, t255446, uint32_t(1)); }); (num(t255448) * (truthy(wide4_107557) ? 0.4 : 1.0)); }))); t255440->put(NM(62), wide4_107557); t255440->put(NM(680), Value(1.0)); t255440->put(NM(175), Value(function(w18176, "floor", 0, {f3_107556}, 2))); t255440->put(NM(260), get(f3_107556, NM(260), SITE(164648))); t255440->put(NM(66), Value((truthy(({ const Value t255450 = ({ const Value t255449 = get(sc_107573, NM(197), SITE(164649)); !truthy(t255449) ? t255449 : Value(!truthy(dead2_107666)); }); !truthy(t255450) ? t255450 : Value((less(get(get(sc_107573, NM(197), SITE(164650)), NM(433), SITE(164651)), Value(0.3), 1) || less(get(get(sc_107573, NM(197), SITE(164652)), NM(227), SITE(164653)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t255440->put(NM(2436), get(self, NM(2436), SITE(164654))); Value{t255440}; }), flat12_107593}; invoke(t255438, NM(451), SITE(164655), t255439, uint32_t(5)); }); });
if (truthy(({ Value t255452; t255452 = ({ const Value t255453 = lit33_107672; if (t255453.none()) goto L255451; get(t255453, NM(189), SITE(164656)); }); L255451: t255452; }))) {
(void)({ const Value t255455 = ({ const Value t255454[] = {get(lit33_107672, NM(189), SITE(164657))}; call(G.within_349, undefined, t255454, uint32_t(1)); }); set(self, NM(756), t255455, SITE(164658)); t255455; });
}
if (less(get(self, NM(2436), SITE(164659)), Value(0.01), 1)) {
(void)({ const Value t255456 = self; const Value t255458 = get(t255456, NM(2436), SITE(164660)); const double t255459 = (num(t255458) * (1.0 - (num(dt_107548) * 3.0))); set(t255456, NM(2436), Value(t255459), SITE(164661)); t255459; });
}
if (truthy(({ const Value t255473 = ({ const Value t255465 = ({ const Value t255464 = ({ const Value t255463 = ({ const Value t255462 = get(ride6_107594, NM(2629), SITE(164662)); !truthy(t255462) ? t255462 : ({ const bool t255461 = !truthy(get(G.HUD_71, NM(551), SITE(164663))); t255461 ? Value(t255461) : ({ const Value t255460 = get(G.HUD_71, NM(147), SITE(164664)); !truthy(t255460) ? t255460 : Value((mapH_107560 > 0.0)); }); }); }); !truthy(t255463) ? t255463 : rival_107547; }); !truthy(t255464) ? t255464 : Value((std::fabs((num(get(rival_107547, NM(1911), SITE(164665))) - num(pos_107555))) > 25.0)); }); !truthy(t255465) ? t255465 : Value(less(get(t_107546, NM(1912), SITE(164666)), Value(3.0), 0)); }); !truthy(t255473) ? t255473 : Value(!truthy(({ const Value t255472 = ({ const bool t255468 = !truthy(wide4_107557); !t255468 ? Value(t255468) : ({ const Value t255466 = get(get(global(NM(5), SITE(164667)), NM(6), SITE(164668)), NM(18), SITE(164669)); ({ const Value t255467[] = {TX(5115)}; invoke(t255466, NM(2081), SITE(164670), t255467, uint32_t(1)); }); }); }); !truthy(t255472) ? t255472 : Value(({ Value t255471 = add(sky3_107571, Value(26.0)); less(t255471, ({ const Value t255469 = ride6_107594; ({ const Value t255470[] = {Value(0.0), Value((num(w_107550) * 0.5))}; invoke(t255469, NM(1959), SITE(164671), t255470, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t255475 = ({ const Value t255474[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t255474, uint32_t(2)); }); set(x_107549, NM(26), t255475, SITE(164672)); t255475; });
Value s2_107677 = glue({get(rival_107547, NM(91), SITE(164673)), TX(67), ({ const Value t255476 = Value(std::fabs((num(get(rival_107547, NM(1911), SITE(164674))) - num(pos_107555)))); ({ const Value t255477[] = {Value(0.0)}; invoke(t255476, NM(437), SITE(164675), t255477, uint32_t(1)); }); }), TX(14085), (less(get(rival_107547, NM(1911), SITE(164676)), pos_107555, 0) ? TX(2906) : TX(2903))});
(void)({ const Value t255478 = ve_107591; ({ const Value t255479[] = {x_107549, s2_107677, add(get(f3_107556, NM(3852), SITE(164677)), Value(8.0)), add(sky3_107571, Value((truthy(wide4_107557) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(164678))}; invoke(t255478, NM(39), SITE(164679), t255479, uint32_t(5)); }); });
}
}
(void)({ const Value t255480 = x_107549; invoke(t255480, NM(40), SITE(164680), nullptr, uint32_t(0)); });
}
}
{
Value c2_107678 = ({ const Value t255482 = self; Value t255481 = get(t255482, NM(1063), SITE(164681)); if (!truthy(t255481)) { t255481 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t255482, NM(1063), t255481, SITE(164682)); } t255481; }); Value K2_107679 = ({ Value t255484; t255484 = ({ const Value t255485 = ve_107591; if (t255485.none()) goto L255483; get(t255485, NM(1195), SITE(164683)); }); L255483: t255484; }); Value B14_107680 = made(SHAPE(2510), {Value(0.0), Value(high4_107568), w_107550, Value((num(h4_107551) - high4_107568)), get(get(self, NM(103), SITE(164684)), NM(394), SITE(164685))});
if (less(({ const Value t255486 = c2_107678; ({ const Value t255487[] = {({ const Value t255492 = ({ const Value t255488 = get(self, NM(1849), SITE(164686)); !truthy(t255488) ? t255488 : Value(!truthy(get(get(self, NM(3843), SITE(164687)), NM(2591), SITE(164688)))); }); !truthy(t255492) ? t255492 : Value(!truthy(({ Value t255490; t255490 = ({ const Value t255491 = get(self, NM(329), SITE(164689)); if (t255491.none()) goto L255489; get(t255491, NM(143), SITE(164690)); }); L255489: t255490; }))); }), ride6_107594, ({ const Value t255494 = get(t_107546, NM(1519), SITE(164691)); !t255494.none() ? t255494 : Value((num(({ const Value t255493 = get(t_107546, NM(1991), SITE(164692)); truthy(t255493) ? t255493 : Value(0.0); })) / 3.6)); }), dt_107548}; invoke(t255486, NM(681), SITE(164693), t255487, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t255495 = c2_107678; ({ const Value t255496[] = {x_107549, B14_107680, ({ Value t255498; t255498 = ({ const Value t255499 = K2_107679; if (t255499.none()) goto L255497; get(t255499, NM(207), SITE(164694)); }); L255497: t255498; }), ({ Value t255501; t255501 = ({ const Value t255502 = ve_107591; if (t255502.none()) goto L255500; get(t255502, NM(1420), SITE(164695)); }); L255500: t255501; }), ({ const Value t255506 = ({ Value t255504; t255504 = ({ const Value t255505 = ride6_107594; if (t255505.none()) goto L255503; get(t255505, NM(579), SITE(164696)); }); L255503: t255504; }); !t255506.none() ? t255506 : Value((truthy(wide4_107557) ? 0.32 : 0.5)); })}; invoke(t255495, NM(451), SITE(164697), t255496, uint32_t(5)); }); });
}
}
bool cab3_107595 = (!!truthy(({ Value t255508; t255508 = ({ const Value t255509 = ride6_107594; if (t255509.none()) goto L255507; get(t255509, NM(2629), SITE(164698)); }); L255507: t255508; })) && equal(({ Value t255511; t255511 = get(({ const Value t255512 = self; const Value t255513 = get(t255512, NM(3849), SITE(164699)); if (t255513.none()) goto L255510; call(t255513, t255512, nullptr, uint32_t(0)); }), NM(1456), SITE(164700)); L255510: t255511; }), Value(2.0)));
if (truthy(wide4_107557)) {
{
Value q2_107681 = ({ const Value t255514 = x_107549; ({ const Value t255515[] = {Value(0.0), Value((num(h4_107551) * 0.56)), Value(0.0), h4_107551}; invoke(t255514, NM(301), SITE(164701), t255515, uint32_t(4)); }); });
(void)({ const Value t255516 = q2_107681; ({ const Value t255517[] = {Value(0.0), TX(5441)}; invoke(t255516, NM(45), SITE(164702), t255517, uint32_t(2)); }); });
(void)({ const Value t255518 = q2_107681; ({ const Value t255519[] = {Value(0.24), glue({TX(21), (cab3_107595 ? Value(0.0) : ({ Value t255520 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t255520, get(G.HUD_71, NM(551), SITE(164703))); })), TX(22)})}; invoke(t255518, NM(45), SITE(164704), t255519, uint32_t(2)); }); });
(void)({ const Value t255521 = q2_107681; ({ const Value t255522[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_71, NM(551), SITE(164706)), Value(2.0), 1) ? Value(0.0) : (cab3_107595 ? Value(0.3) : ({ Value t255523 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t255523, get(G.HUD_71, NM(551), SITE(164705))); }))), TX(22)})}; invoke(t255521, NM(45), SITE(164707), t255522, uint32_t(2)); }); });
(void)({ const Value t255524 = q2_107681; set(x_107549, NM(27), t255524, SITE(164708)); t255524; });
(void)({ const Value t255525 = x_107549; ({ const Value t255526[] = {Value(0.0), Value((num(h4_107551) * 0.56)), w_107550, Value((num(h4_107551) * 0.44))}; invoke(t255525, NM(46), SITE(164709), t255526, uint32_t(4)); }); });
Value u_107682 = ({ const Value t255527 = x_107549; ({ const Value t255528[] = {Value(0.0), Value(0.0), Value(0.0), sky3_107571}; invoke(t255527, NM(301), SITE(164710), t255528, uint32_t(4)); }); });
(void)({ const Value t255529 = u_107682; ({ const Value t255530[] = {Value(0.0), TX(14086)}; invoke(t255529, NM(45), SITE(164711), t255530, uint32_t(2)); }); });
(void)({ const Value t255531 = u_107682; ({ const Value t255532[] = {Value(1.0), TX(5441)}; invoke(t255531, NM(45), SITE(164712), t255532, uint32_t(2)); }); });
(void)({ const Value t255533 = u_107682; set(x_107549, NM(27), t255533, SITE(164713)); t255533; });
(void)({ const Value t255534 = x_107549; ({ const Value t255535[] = {Value(0.0), Value(0.0), w_107550, sky3_107571}; invoke(t255534, NM(46), SITE(164714), t255535, uint32_t(4)); }); });
(void)call(map_107566, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t255536[] = {({ Value t255538; t255538 = get(({ const Value t255539 = self; const Value t255540 = get(t255539, NM(3849), SITE(164715)); if (t255540.none()) goto L255537; call(t255540, t255539, nullptr, uint32_t(0)); }), NM(1456), SITE(164716)); L255537: t255538; }), ride6_107594}; call(G.glare_101, undefined, t255536, uint32_t(2)); });
if (truthy(({ const Value t255542 = ({ const bool t255541 = over25_107559; !t255541 ? Value(t255541) : get(f3_107556, NM(434), SITE(164717)); }); !truthy(t255542) ? t255542 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t255543[] = {x_107549, w_107550, Value(({ double t255544 = ((num(h4_107551) - num(get(f3_107556, NM(434), SITE(164718)))) - 30.0); (t255544 - (60.0 * num(get(G.HUD_71, NM(1444), SITE(164719))))); })), h4_107551, Value(({ double t255545 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1444), SITE(164720))))); (t255545 * num(get(G.EYE_113, NM(36), SITE(164721)))); }))}; call(G.dusk_102, undefined, t255543, uint32_t(5)); });
}
if (over25_107559) {
{
Value q2_107683 = ({ const Value t255546 = x_107549; ({ const Value t255547[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t255548 = add(get(f3_107556, NM(13), SITE(164722)), Value(34.0)); (num(t255548) * (0.35 + (0.3 * num(veil4_107562)))); }))}; invoke(t255546, NM(301), SITE(164723), t255547, uint32_t(4)); }); });
(void)({ const Value t255549 = q2_107683; ({ const Value t255550[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_107562)))), TX(22)})}; invoke(t255549, NM(45), SITE(164724), t255550, uint32_t(2)); }); });
(void)({ const Value t255551 = q2_107683; ({ const Value t255552[] = {Value(1.0), TX(5441)}; invoke(t255551, NM(45), SITE(164725), t255552, uint32_t(2)); }); });
(void)({ const Value t255553 = q2_107683; set(x_107549, NM(27), t255553, SITE(164726)); t255553; });
(void)({ const Value t255554 = x_107549; ({ const Value t255555[] = {Value(0.0), Value(0.0), w_107550, add(get(f3_107556, NM(13), SITE(164727)), Value(34.0))}; invoke(t255554, NM(46), SITE(164728), t255555, uint32_t(4)); }); });
(void)call(map_107566, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_71, NM(551), SITE(164729)), Value(3.0), 0) && !truthy(call(G.few_83, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t255556 = self; ({ const Value t255557[] = {x_107549, t_107546, w_107550, h4_107551, Value(cab3_107595), ({ const Value t255560 = menus_107558; !truthy(t255560) ? t255560 : ({ const Value t255558 = get(get(global(NM(5), SITE(164730)), NM(6), SITE(164731)), NM(18), SITE(164732)); ({ const Value t255559[] = {TX(1949)}; invoke(t255558, NM(2081), SITE(164733), t255559, uint32_t(1)); }); }); })}; invoke(t255556, NM(191), SITE(164734), t255557, uint32_t(6)); }); });
}
}
}
(void)({ const Value t255561 = null; set(self, NM(2513), t255561, SITE(164735)); t255561; });
if ((less(get(t_107546, NM(1912), SITE(164736)), Value(2.0), 2) && less(pos_107555, Value(40.0), 0))) {
(void)({ const Value t255562 = self; ({ const Value t255563[] = {x_107549, add((truthy(wide4_107557) ? get(f3_107556, NM(3852), SITE(164737)) : (truthy(get(f3_107556, NM(280), SITE(164739))) ? get(f3_107556, NM(117), SITE(164738)) : Value(6.0))), Value(4.0)), Value((num(w_107550) - num((truthy(wide4_107557) ? get(f3_107556, NM(1675), SITE(164740)) : (truthy(get(f3_107556, NM(280), SITE(164742))) ? add(get(f3_107556, NM(61), SITE(164741)), Value(4.0)) : Value(12.0)))))), add(sky3_107571, Value((truthy(tall2_107570) ? 8.0 : 2.0))), Value(Jmin((H7_107569 - 6.0), (truthy(wide4_107557) ? 152.0 : (truthy(tall2_107570) ? 178.0 : 124.0)))), t_107546, rival_107547, pos_107555, w_107550, h4_107551}; invoke(t255562, NM(574), SITE(164743), t255563, uint32_t(10)); }); });
}
(void)({ const Value t255564 = self; ({ const Value t255565[] = {f3_107556, (truthy(({ const Value t255572 = ({ const Value t255568 = wide4_107557; truthy(t255568) ? t255568 : Value(less(get(t_107546, NM(1912), SITE(164746)), Value(1.0), 1)); }); truthy(t255572) ? t255572 : Value(!truthy(({ Value t255570; t255570 = ({ const Value t255571 = ride6_107594; if (t255571.none()) goto L255569; get(t255571, NM(2629), SITE(164747)); }); L255569: t255570; }))); })) ? null : ({ const Value t255566 = self; ({ const Value t255567[] = {get(ride6_107594, NM(1502), SITE(164744)), Value(high4_107568), w_107550, hh_107552}; invoke(t255566, NM(3403), SITE(164745), t255567, uint32_t(4)); }); }))}; invoke(t255564, NM(2182), SITE(164748), t255565, uint32_t(2)); }); });
Value bar4_107596 = ({ const Value t255581 = ({ const Value t255580 = ({ const Value t255577 = ({ const Value t255574 = ({ const Value t255573 = wide4_107557; !truthy(t255573) ? t255573 : Value(less(w_107550, Value(700.0), 0)); }); !truthy(t255574) ? t255574 : Value(less(get(G.HUD_71, NM(551), SITE(164749)), Value(2.0), 1)); }); !truthy(t255577) ? t255577 : ({ const Value t255575 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255576[] = {get(self, NM(495), SITE(164750))}; invoke(t255575, NM(443), SITE(164751), t255576, uint32_t(1)); }); }); }); !truthy(t255580) ? t255580 : ({ const Value t255578 = get(get(global(NM(5), SITE(164752)), NM(6), SITE(164753)), NM(18), SITE(164754)); ({ const Value t255579[] = {TX(5115)}; invoke(t255578, NM(2081), SITE(164755), t255579, uint32_t(1)); }); }); }); !truthy(t255581) ? t255581 : get(self, NM(1595), SITE(164756)); }); double Yb_107597 = (num(h4_107551) - num((truthy(get(f3_107556, NM(137), SITE(164758))) ? Value(12.0) : get(f3_107556, NM(1173), SITE(164757))))); Value Xb_107598 = (truthy(bar4_107596) ? add(({ const Value t255582 = get(self, NM(1595), SITE(164759)); ({ const Value t255583[] = {Value((num(w_107550) * 0.5)), Value((Yb_107597 - 64.0)), Value((num(w_107550) - num(get(f3_107556, NM(61), SITE(164760))))), Value(Yb_107597), Value(1.0)}; invoke(t255582, NM(735), SITE(164761), t255583, uint32_t(5)); }); }), Value(6.0)) : Value(0.0));
Value say6_107599 = (!truthy(wide4_107557) ? null : (truthy(({ const Value t255593 = bar4_107596; !truthy(t255593) ? t255593 : Value((((num(w_107550) - num(get(f3_107556, NM(61), SITE(164783)))) - num(Xb_107598)) > 90.0)); })) ? made(SHAPE(2511), {Xb_107598, Value(((num(w_107550) - num(get(f3_107556, NM(61), SITE(164762)))) - num(Xb_107598))), Value(Yb_107597), Value(((num(w_107550) - num(get(f3_107556, NM(61), SITE(164763)))) - num(Xb_107598)))}) : (truthy(({ const bool t255592 = less(get(G.HUD_71, NM(551), SITE(164781)), Value(2.0), 1); !t255592 ? Value(t255592) : get(f3_107556, NM(137), SITE(164782)); })) ? ({ const Value t255584 = self; ({ const Value t255585[] = {get(f3_107556, NM(117), SITE(164764)), Value((num(w_107550) - num(get(f3_107556, NM(61), SITE(164765))))), Value((num(h4_107551) - 12.0)), get(f3_107556, NM(58), SITE(164766))}; invoke(t255584, NM(49), SITE(164767), t255585, uint32_t(4)); }); }) : (less(get(G.HUD_71, NM(551), SITE(164780)), Value(2.0), 1) ? made(SHAPE(2512), {Value((num(w_107550) * 0.25)), Value((num(w_107550) * 0.5)), Value((num(h4_107551) - num((truthy(get(f3_107556, NM(260), SITE(164769))) ? Value(12.0) : get(f3_107556, NM(1173), SITE(164768))))))}) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ const Value t255586 = self; ({ const Value t255587[] = {get(f3_107556, NM(117), SITE(164770)), Value((num(w_107550) - num(get(f3_107556, NM(61), SITE(164771))))), Value((num(h4_107551) - num(get(f3_107556, NM(1173), SITE(164772))))), get(f3_107556, NM(58), SITE(164773))}; invoke(t255586, NM(49), SITE(164774), t255587, uint32_t(4)); }); }) : ({ const Value t255588 = self; ({ const Value t255589[] = {(truthy(side8_107565) ? Value((num(w_107550) * 0.605)) : get(f3_107556, NM(117), SITE(164775))), Value((num(w_107550) - num(get(f3_107556, NM(61), SITE(164776))))), Value(({ double t255591 = (num(h4_107551) - num(get(f3_107556, NM(3853), SITE(164777)))); (t255591 - num(({ const Value t255590 = get(self, NM(226), SITE(164778)); !t255590.none() ? t255590 : Value(34.0); }))); }))}; invoke(t255588, NM(2948), SITE(164779), t255589, uint32_t(3)); }); }))))));
{
Value T6_107684 = get(self, NM(2513), SITE(164784));
if (truthy(({ const Value t255599 = ({ const Value t255596 = ({ const Value t255594 = say6_107599; !truthy(t255594) ? t255594 : T6_107684; }); !truthy(t255596) ? t255596 : Value(({ double t255595 = (num(get(say6_107599, NM(8), SITE(164785))) - 36.0); less(Value(t255595), element(T6_107684, 3.0), 0); })); }); !truthy(t255599) ? t255599 : Value(({ Value t255598 = ({ Value t255597 = get(say6_107599, NM(7), SITE(164786)); add(t255597, get(say6_107599, NM(4), SITE(164787))); }); less(t255598, Value((num(element(T6_107684, 0.0)) - 8.0)), 1); })); }))) {
{
double r4_107685 = (num(element(T6_107684, 0.0)) - 8.0); Value l_107686 = (truthy(({ const Value t255601 = ({ const Value t255600 = wide4_107557; !truthy(t255600) ? t255600 : Value(less(w_107550, Value(700.0), 0)); }); !truthy(t255601) ? t255601 : get(self, NM(1849), SITE(164790)); })) ? get(say6_107599, NM(7), SITE(164788)) : Value(Jmin(num(get(say6_107599, NM(7), SITE(164789))), (r4_107685 - 200.0))));
(void)(say6_107599 = made(SHAPE(2511), {l_107686, Value((r4_107685 - num(l_107686))), get(say6_107599, NM(8), SITE(164791)), Value((r4_107685 - num(l_107686)))}));
}
}
}
(void)({ Value t255602 = say6_107599; f2(t255602, get(get(self, NM(103), SITE(164792)), NM(605), SITE(164793))); });
if ((!truthy(wide4_107557) && less(get(G.HUD_71, NM(551), SITE(164794)), Value(3.0), 0))) {
{
Value in__107687 = (truthy(({ const Value t255609 = ({ const Value t255604 = get(get(global(NM(5), SITE(164796)), NM(6), SITE(164797)), NM(18), SITE(164798)); ({ const Value t255605[] = {TX(5115)}; invoke(t255604, NM(2081), SITE(164799), t255605, uint32_t(1)); }); }); !truthy(t255609) ? t255609 : ({ Value t255607; t255607 = ({ const Value t255608 = get(self, NM(1595), SITE(164800)); if (t255608.none()) goto L255606; get(t255608, NM(2629), SITE(164801)); }); L255606: t255607; }); })) ? ({ const Value t255603[] = {get(self, NM(1595), SITE(164795)), Value(0.0), w_107550}; call(G.crest_47, undefined, t255603, uint32_t(3)); }) : Value(9999.0)); double top4_107688 = (num(h4_107551) - 50.0); Value m3_107689 = get(self, NM(1891), SITE(164802));
Value T6_107690 = get(self, NM(2513), SITE(164803)); double at__107691 = (less(in__107687, Value(9000.0), 0) ? (truthy(({ const Value t255618 = ({ const Value t255615 = ({ const Value t255612 = ({ const Value t255610 = T6_107690; !truthy(t255610) ? t255610 : Value(!truthy(get(G.HUD_71, NM(551), SITE(164804)))); }); !truthy(t255612) ? t255612 : Value(({ Value t255611 = element(T6_107690, 3.0); less(t255611, Value((num(in__107687) - 28.0)), 1); })); }); !truthy(t255615) ? t255615 : Value(!truthy(({ const Value t255613 = get(get(global(NM(5), SITE(164805)), NM(6), SITE(164806)), NM(18), SITE(164807)); ({ const Value t255614[] = {TX(1949)}; invoke(t255613, NM(2081), SITE(164808), t255614, uint32_t(1)); }); }))); }); !truthy(t255618) ? t255618 : Value(less(({ const Value t255616 = get(self, NM(1595), SITE(164809)); ({ const Value t255617[] = {Value(8.0), Value((num(h4_107551) - 28.0)), Value((num(w_107550) - 8.0)), Value((num(h4_107551) - 4.0)), Value(1.0)}; invoke(t255616, NM(735), SITE(164810), t255617, uint32_t(5)); }); }), Value(8.0), 2)); })) ? (num(h4_107551) - 6.0) : (num(in__107687) - 8.0)) : (truthy(({ const Value t255627 = ({ const Value t255625 = ({ const bool t255624 = !truthy(get(self, NM(1849), SITE(164818))); !t255624 ? Value(t255624) : m3_107689; }); !truthy(t255625) ? t255625 : Value(less(element(m3_107689, 3.0), Value((top4_107688 - 24.0)), 1)); }); !truthy(t255627) ? t255627 : Value(({ Value t255626 = element(m3_107689, 1.0); less(t255626, Value(((crown3_107564 + mapH_107560) + (truthy(get(self, NM(882), SITE(164819))) ? 20.0 : 52.0))), 1); })); })) ? ({ double t255620 = ({ Value t255619 = element(m3_107689, 1.0); (num(t255619) - (truthy(get(G.HUD_71, NM(551), SITE(164811))) ? 8.0 : 4.0)); }); Jmin(t255620, (truthy(get(G.HUD_71, NM(551), SITE(164812))) ? 10000.0 : top4_107688)); }) : (truthy(({ const bool t255623 = !truthy(get(G.HUD_71, NM(551), SITE(164813))); !t255623 ? Value(t255623) : ({ const Value t255621 = get(get(global(NM(5), SITE(164814)), NM(6), SITE(164815)), NM(18), SITE(164816)); ({ const Value t255622[] = {TX(1949)}; invoke(t255621, NM(2081), SITE(164817), t255622, uint32_t(1)); }); }); })) ? (num(h4_107551) - (truthy(menus_107558) ? 2.0 : 43.0)) : top4_107688)));
if (truthy(({ const Value t255628 = get(self, NM(432), SITE(164820)); !truthy(t255628) ? t255628 : m3_107689; }))) {
(void)({ const Value t255629[] = {Value((num(element(m3_107689, 3.0)) - 6.0)), Value((truthy(T6_107690) ? ((num(w_107550) - num(element(T6_107690, 0.0))) + 6.0) : 8.0)), Value((({ Value t255630 = element(m3_107689, 2.0); Jmin(num(t255630), (num(w_107550) * 0.45)); }) + 8.0))}; call(G.tell_46, undefined, t255629, uint32_t(3)); });
} else {
(void)({ const Value t255631[] = {Value(at__107691), Value((truthy(({ const Value t255633 = ({ const Value t255632 = T6_107690; !truthy(t255632) ? t255632 : Value(less(element(T6_107690, 3.0), Value((at__107691 - 20.0)), 1)); }); !truthy(t255633) ? t255633 : Value(less(element(T6_107690, 1.0), Value(at__107691), 0)); })) ? ((num(w_107550) - num(element(T6_107690, 0.0))) + 8.0) : 8.0))}; call(G.tell_46, undefined, t255631, uint32_t(2)); });
}
}
}
return undefined;
}
// function 155786
Value w18248(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_107888 = c.fn->held_()[0]; const Value cars6_107887 = c.fn->held_()[1];  Value e_107891 = c[0]; 
Value d_107892 = get(e_107891, NM(235), SITE(165707));
if ((({ Value t256580 = get(d_107892, NM(495), SITE(165708)); !equal(t256580, get(self, NM(495), SITE(165709))); }) || ({ Value t256581 = get(d_107892, NM(221), SITE(165710)); !equal(t256581, get(self, NM(221), SITE(165711))); }))) {
return undefined;
}
if (truthy(get(d_107892, NM(1072), SITE(165712)))) {
{
(void)({ const Value t256582 = store5_107888; ({ const Value t256583[] = {add(TX(14141), get(d_107892, NM(495), SITE(165713))), made(SHAPE(2523), {get(d_107892, NM(221), SITE(165714)), get(d_107892, NM(2050), SITE(165715))})}; invoke(t256582, NM(76), SITE(165716), t256583, uint32_t(2)); }); });
(void)({ const Value t256584 = null; set(self, NM(1015), t256584, SITE(165717)); t256584; });
(void)({ const Value t256585 = get(self, NM(3849), SITE(165718)); invoke(t256585, NM(3871), SITE(165719), nullptr, uint32_t(0)); });
(void)({ const Value t256586 = self; invoke(t256586, NM(3870), SITE(165720), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_107892, NM(2050), SITE(165721)), NM(0), SITE(165722)), SITE(165723)), Value(1.0), 1)) {
{
(void)({ const Value t256587 = get(d_107892, NM(2050), SITE(165724)); set(self, NM(1015), t256587, SITE(165725)); t256587; });
(void)({ const Value t256588 = get(self, NM(747), SITE(165726)); ({ const Value t256589[] = {({ const Value t256590 = self; invoke(t256590, NM(1137), SITE(165727), nullptr, uint32_t(0)); }), get(element(cars6_107887, get(d_107892, NM(495), SITE(165728))), NM(2050), SITE(165729)), get(d_107892, NM(2050), SITE(165730))}; invoke(t256588, NM(76), SITE(165731), t256589, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 155902
Value w18265(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_107936 = c.fn->held_()[0]; const Value i_107934 = c.fn->held_()[1];  Value g_107948 = c[0]; 
return ({ Value t256813 = (truthy(get(g_107948, NM(255), SITE(165939))) ? glue({TX(14209), get(g_107948, NM(255), SITE(165938)), TX(14210)}) : TX(2)); add(t256813, ({ const Value t256811 = ({ const Value t256809 = get(g_107948, NM(1508), SITE(165940)); ({ const Value t256810[] = {Value(function(w18266, "", 1, {best2_107936, i_107934, self}, 2))}; invoke(t256809, NM(16), SITE(165941), t256810, uint32_t(1)); }); }); ({ const Value t256812[] = {TX(2)}; invoke(t256811, NM(17), SITE(165942), t256812, uint32_t(1)); }); })); });
}
// function 156017
Value w18284(const Call& c) { (void)c;   const Value done2_107986 = c.fn->held_()[0];   
return ({ const Value t256944[] = {Value(true)}; call(done2_107986, undefined, t256944, uint32_t(1)); });
}
// shoes 156970
Value w18354(const Call& c) { Globals& G = *now_; (void)c;     Value car3_108227 = c[0]; Value t257658 = c[1]; if (t257658.undef()) t257658 = Value(1400.0); Value kg_108228 = t257658; 
return made(SHAPE(2534), {car3_108227, kg_108228, ({ const Value t257659 = element(G.SIDE7_5225, car3_108227); !t257659.none() ? t257659 : Value(0.85); }), Value(({ double t257661 = (0.3 * num(({ const Value t257660 = element(G.PRESS2_5226, car3_108227); truthy(t257660) ? t257660 : Value(0.0); }))); (t257661 / (num(kg_108228) * G.G19_5222)); })), ({ const Value t257662 = G.BIKES4_5227; ({ const Value t257663[] = {car3_108227}; invoke(t257662, NM(84), SITE(166789), t257663, uint32_t(1)); }); })});
}
// function 157913
Value w18434(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_108674 = c.fn->held_()[0]; const double id_108678 = num(c.fn->held_()[1]); const Value H7_108682 = c.fn->held_()[2];  Value p_108684 = c[0]; Value k_108685 = c[1]; 
return ({ const Value t258793 = n3_108674; ({ const Value t258794[] = {({ Arr* t258795 = array(8); t258795->push(get(G.SAY4_5201, NM(3939), SITE(167838))); t258795->push(Value(id_108678)); t258795->push(k_108685); t258795->push(get(p_108684, NM(495), SITE(167839))); t258795->push(Value(Jround(num(get(p_108684, NM(2010), SITE(167840)))))); t258795->push(Value(Jround((num(({ const Value t258796 = get(p_108684, NM(449), SITE(167841)); truthy(t258796) ? t258796 : Value(1.0); })) * 10000.0)))); t258795->push(({ const Value t258797 = G.DRIVERS_5256; ({ const Value t258798[] = {get(p_108684, NM(425), SITE(167842))}; invoke(t258797, NM(229), SITE(167843), t258798, uint32_t(1)); }); })); spread(t258795, ({ const Value t258799[] = {({ Value t258802 = add(({ const Value t258800[] = {(truthy(get(element(get(H7_108682, NM(984), SITE(167848)), k_108685), NM(110), SITE(167849))) ? add(TX(4766), get(element(get(H7_108682, NM(984), SITE(167844)), k_108685), NM(110), SITE(167845))) : get(element(get(H7_108682, NM(984), SITE(167846)), k_108685), NM(186), SITE(167847)))}; call(G.coatText_5177, undefined, t258800, uint32_t(1)); }), TX(254)); add(t258802, ({ const Value t258801 = get(p_108684, NM(742), SITE(167850)); truthy(t258801) ? t258801 : TX(2); })); })}; call(G.spell2_5216, undefined, t258799, uint32_t(1)); })); Value{t258795}; })}; invoke(t258793, NM(2342), SITE(167851), t258794, uint32_t(1)); }); });
}
// take 157928
Value w18436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108687 = c[0]; Value l_108688 = c[1]; 
if (({ Value t258813 = element(l_108688, 0.0); equal(t258813, get(G.SAY4_5201, NM(3938), SITE(167866))); })) {
{
Value c2_108694 = ({ Value t258814 = G.COURSES_5280; element(t258814, element(l_108688, 2.0)); });
(void)({ const Value t258821 = (truthy(({ const Value t258820 = ({ const Value t258819 = ({ const Value t258818 = c2_108694; !truthy(t258818) ? t258818 : Value(less(element(l_108688, 1.0), Value(0.0), 1)); }); !truthy(t258819) ? t258819 : Value(less(element(l_108688, 6.0), Value(0.0), 3)); }); !truthy(t258820) ? t258820 : Value(less(element(l_108688, 6.0), Value(3.0), 2)); })) ? made(SHAPE(2546), {element(l_108688, 1.0), get(c2_108694, NM(80), SITE(167867)), ({ const Value t258815[] = {Value(double(i32(num(element(l_108688, 3.0))) | i32(0.0))), Value(1.0), Value(1000000000.0)}; call(G.clamp4_264, undefined, t258815, uint32_t(3)); }), ({ const Value t258816[] = {Value((num(element(l_108688, 4.0)) / 10000.0)), Value(0.05), Value(1.5)}; call(G.clamp4_264, undefined, t258816, uint32_t(3)); }), ({ const Value t258817[] = {Value(double(i32(num(element(l_108688, 5.0))) | i32(0.0))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t258817, uint32_t(3)); }), element(l_108688, 6.0), listed({element(l_108688, 7.0), element(l_108688, 8.0)}), Value(array())}) : null); set(self, NM(142), t258821, SITE(167868)); t258821; });
}
} else {
if (truthy(({ const Value t258825 = ({ const Value t258823 = get(self, NM(142), SITE(167869)); !truthy(t258823) ? t258823 : Value(({ Value t258822 = element(l_108688, 1.0); equal(t258822, get(get(self, NM(142), SITE(167870)), NM(80), SITE(167871))); })); }); !truthy(t258825) ? t258825 : Value(({ Value t258824 = element(l_108688, 2.0); equal(t258824, lengthOf(get(get(self, NM(142), SITE(167872)), NM(2588), SITE(167873)), SITE(167874))); })); }))) {
{
Value t_108695 = ({ const Value t258827 = ({ const Value t258826[] = {l_108688, Value(7.0), Value(120.0)}; call(G.word4_5217, undefined, t258826, uint32_t(3)); }); ({ const Value t258828[] = {TX(254)}; invoke(t258827, NM(20), SITE(167875), t258828, uint32_t(1)); }); }); Value i_108696 = ({ const Value t258829[] = {element(l_108688, 3.0)}; call(G.KIND13_5283, undefined, t258829, uint32_t(1)); });
(void)({ const Value t258830 = get(get(self, NM(142), SITE(167876)), NM(2588), SITE(167877)); ({ const Value t258831[] = {made(SHAPE(2547), {({ double t258832 = G.RIVAL0_5202; add(Value(t258832), element(l_108688, 2.0)); }), i_108696, ({ const Value t258833[] = {({ const Value t258834 = element(l_108688, 4.0); truthy(t258834) ? t258834 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t258833, uint32_t(3)); }), ({ const Value t258835[] = {Value(({ const double t258836 = (num(element(l_108688, 5.0)) / 10000.0); truthy(t258836) ? t258836 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t258835, uint32_t(3)); }), ({ const Value t258838 = ({ Value t258837 = G.DRIVERS_5256; element(t258837, element(l_108688, 6.0)); }); truthy(t258838) ? t258838 : element(G.DRIVERS_5256, 0.0); }), ({ const Value t258839[] = {i_108696, element(t_108695, 0.0)}; call(G.coatOf_5178, undefined, t258839, uint32_t(2)); }), ({ const Value t258840 = element(t_108695, 1.0); truthy(t258840) ? t258840 : TX(2); })})}; invoke(t258830, NM(2), SITE(167878), t258831, uint32_t(1)); }); });
}
}
}
Value p_108689 = get(self, NM(142), SITE(167879));
if ((!truthy(p_108689) || ({ Value t258841 = lengthOf(get(p_108689, NM(2588), SITE(167880)), SITE(167881)); less(t258841, get(p_108689, NM(2165), SITE(167882)), 0); }))) {
return undefined;
}
(void)({ const Value t258842 = null; set(self, NM(142), t258842, SITE(167883)); t258842; });
Value all6_108690 = add(get(p_108689, NM(2165), SITE(167884)), Value(2.0)); const Value t258843 = listOf(get(p_108689, NM(2967), SITE(167885))); Value a2_108691 = element(t258843, 0.0); Value b_108692 = element(t258843, 1.0);
if (!((((less(a2_108691, Value(0.0), 3) && less(b_108692, Value(0.0), 3)) && less(a2_108691, all6_108690, 0)) && less(b_108692, all6_108690, 0)) && !equal(a2_108691, b_108692))) {
return undefined;
}
(void)({ const Value t258844 = get(p_108689, NM(80), SITE(167886)); set(self, NM(80), t258844, SITE(167887)); t258844; });
Value link2_108693 = ({ const Value t258845[] = {made(SHAPE(2543), {({ const Value t258846[] = {n3_108687}; construct(G.Pipe_5282, t258846, uint32_t(1)); }), Value(false), get(p_108689, NM(80), SITE(167888)), Value(1.0)})}; construct(G.Link_5220, t258845, uint32_t(1)); });
(void)({ const Value t258847 = n3_108687; ({ const Value t258848[] = {Value(true)}; invoke(t258847, NM(695), SITE(167889), t258848, uint32_t(1)); }); });
(void)({ const Value t258849 = self; ({ const Value t258850[] = {Value(false)}; invoke(t258849, NM(1140), SITE(167890), t258850, uint32_t(1)); }); });
(void)({ const Value t258851 = self; ({ const Value t258852[] = {link2_108693}; invoke(t258851, NM(1285), SITE(167891), t258852, uint32_t(1)); }); });
if (truthy(({ const Value t258860 = ({ const bool t258855 = looseEqual(get(n3_108687, NM(2027), SITE(167892)), null); t258855 ? Value(t258855) : ({ const Value t258853[] = {({ const Value t258854[] = {get(n3_108687, NM(2027), SITE(167893))}; call(G.bodyOf_127, undefined, t258854, uint32_t(1)); })}; call(G.mayRace_5264, undefined, t258853, uint32_t(1)); }); }); truthy(t258860) ? t258860 : Value(!truthy(({ const Value t258856 = get(self, NM(60), SITE(167894)); ({ const Value t258857[] = {made(SHAPE(2544), {get(p_108689, NM(1830), SITE(167895)), get(p_108689, NM(2165), SITE(167896)), get(p_108689, NM(702), SITE(167897)), made(SHAPE(2548), {link2_108693, b_108692, listed({({ const Value t258858 = self; ({ const Value t258859[] = {n3_108687, a2_108691}; invoke(t258858, NM(2195), SITE(167898), t258859, uint32_t(2)); }); })}), get(p_108689, NM(2588), SITE(167899)), get(p_108689, NM(492), SITE(167900)), get(p_108689, NM(2019), SITE(167901))})})}; invoke(t258856, NM(3937), SITE(167902), t258857, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t258861 = n3_108687; ({ const Value t258862[] = {listed({get(G.SAY4_5201, NM(3903), SITE(167903)), get(p_108689, NM(80), SITE(167904))})}; invoke(t258861, NM(2342), SITE(167905), t258862, uint32_t(1)); }); });
(void)({ const Value t258863 = null; set(self, NM(2596), t258863, SITE(167906)); t258863; });
(void)({ const Value t258864 = n3_108687; ({ const Value t258865[] = {Value(false)}; invoke(t258864, NM(695), SITE(167907), t258865, uint32_t(1)); }); });
}
}
return undefined;
}
// start 158111
Value w18458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108730 = call(G.net3_5174, undefined, nullptr, uint32_t(0));
(void)({ const Value t259013 = ({ const Value t259012 = ({ const Value t259011 = TX(2); set(self, NM(2318), t259011, SITE(168086)); t259011; }); set(self, NM(3941), t259012, SITE(168087)); t259012; }); set(self, NM(2817), t259013, SITE(168088)); t259013; });
(void)({ const Value t259015 = ({ const Value t259014 = get(self, NM(60), SITE(168089)); invoke(t259014, NM(3944), SITE(168090), nullptr, uint32_t(0)); }); set(self, NM(91), t259015, SITE(168091)); t259015; });
if (!truthy(({ const Value t259016 = n3_108730; ({ const Value t259017[] = {get(self, NM(91), SITE(168092)), Value(equal(get(self, NM(2525), SITE(168093)), TX(14295)))}; invoke(t259016, NM(137), SITE(168094), t259017, uint32_t(2)); }); }))) {
{
(void)({ const Value t259018 = TX(14297); set(self, NM(2817), t259018, SITE(168095)); t259018; });
return undefined;
}
}
if (equal(get(self, NM(2525), SITE(168096)), TX(14295))) {
(void)({ const Value t259019 = n3_108730; invoke(t259019, NM(2414), SITE(168097), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t259020 = n3_108730; invoke(t259020, NM(3945), SITE(168098), nullptr, uint32_t(0)); });
(void)({ const Value t259021 = n3_108730; ({ const Value t259022[] = {Value(true)}; invoke(t259021, NM(2178), SITE(168099), t259022, uint32_t(1)); }); });
}
}
return undefined;
}
// function 158825
Value w18515(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_108922 = c[0]; 
return ({ const Value t259856 = get(v_108922, NM(51), SITE(169051)); !truthy(t259856) ? t259856 : Value((({ Value t259855 = get(self, NM(174), SITE(169052)); (num(t259855) - num(get(v_108922, NM(123), SITE(169053)))); }) < 1.6)); });
}
// unhurt 158860
Value w18519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259895 = c[0]; if (t259895.undef()) t259895 = Value(object()); const Value t259896 = t259895; needObject(t259896); Value t259897 = get(t259896, NM(3786), SITE(169089)); if (t259897.undef()) t259897 = Value(false); Value hurt_108929 = t259897; Value t259898 = get(t259896, NM(446), SITE(169090)); if (t259898.undef()) t259898 = Value(false); Value seen4_108930 = t259898; 
Value n3_108931 = get(self, NM(219), SITE(169091));
if (truthy(({ const Value t259899 = hurt_108929; truthy(t259899) ? t259899 : get(n3_108931, NM(2059), SITE(169092)); }))) {
return undefined;
}
if (truthy(({ const Value t259902 = get(n3_108931, NM(1070), SITE(169093)); !truthy(t259902) ? t259902 : Value(({ double t259901 = ({ Value t259900 = get(self, NM(174), SITE(169094)); (num(t259900) - num(get(n3_108931, NM(1070), SITE(169095)))); }); (t259901 < G.CALM5_5310); })); }))) {
{
(void)({ const Value t259904 = n3_108931; Value t259903 = get(t259904, NM(4009), SITE(169096)); if (t259903.none()) { t259903 = ({ Value t259907 = add(({ Value t259905 = get(n3_108931, NM(1070), SITE(169098)); add(t259905, Value(G.CALM5_5310)); }), Value(0.1)); add(t259907, Value((0.6 * num(({ const Value t259906 = self; invoke(t259906, NM(1383), SITE(169099), nullptr, uint32_t(0)); }))))); }); set(t259904, NM(4009), t259903, SITE(169097)); } t259903; });
return undefined;
}
}
(void)({ const Value t259908 = null; set(n3_108931, NM(4009), t259908, SITE(169100)); t259908; });
Value bad_108932 = ({ const Value t259910 = ({ const bool t259909 = less(get(self, NM(2365), SITE(169101)), Value(0.0), 1); t259909 ? Value(t259909) : get(n3_108931, NM(1160), SITE(169102)); }); truthy(t259910) ? t259910 : get(n3_108931, NM(1318), SITE(169103)); });
(void)({ const bool t259911 = true; set(n3_108931, NM(2059), Value(t259911), SITE(169104)); t259911; });
(void)({ const Value t259912 = null; set(n3_108931, NM(4010), t259912, SITE(169105)); t259912; });
Value was_108933 = get(self, NM(2365), SITE(169106));
(void)({ const double t259913 = 0.0; set(self, NM(2365), Value(t259913), SITE(169107)); t259913; });
(void)({ const Value t259914 = self; ({ const Value t259915[] = {Value(0.35)}; invoke(t259914, NM(3655), SITE(169108), t259915, uint32_t(1)); }); });
if (!truthy(bad_108932)) {
return ({ const Value t259916 = self; ({ const Value t259917[] = {Value(0.4), Value(1.0), TX(1428), made(SHAPE(2561), {Value(0.2)})}; invoke(t259916, NM(3995), SITE(169109), t259917, uint32_t(4)); }); });
}
(void)({ const Value t259918 = self; ({ const Value t259919[] = {Value((truthy(({ const Value t259920 = was_108933; truthy(t259920) ? t259920 : get(n3_108931, NM(1070), SITE(169110)); })) ? 3.0 : 2.0)), listed({TX(14417), TX(1428), TX(14417)}), made(SHAPE(2566), {Value(0.8), Value(0.3)})}; invoke(t259918, NM(3033), SITE(169111), t259919, uint32_t(3)); }); });
if (truthy(({ const Value t259921 = get(n3_108931, NM(1070), SITE(169112)); truthy(t259921) ? t259921 : get(n3_108931, NM(1318), SITE(169113)); }))) {
(void)({ const Value t259922 = self; ({ const Value t259923[] = {Value(0.8), Value(3.0), TX(14418), made(SHAPE(2563), {add(Value(0.8), ({ const Value t259924 = self; invoke(t259924, NM(1383), SITE(169114), nullptr, uint32_t(0)); }))})}; invoke(t259922, NM(3995), SITE(169115), t259923, uint32_t(4)); }); });
}
(void)({ const Value t259925 = self; ({ const Value t259926[] = {Value(0.7), Value(2.0), listed({TX(1236), TX(1428)}), made(SHAPE(2566), {Value(0.7), Value(2.2)})}; invoke(t259925, NM(3995), SITE(169116), t259926, uint32_t(4)); }); });
(void)({ const Value t259927 = self; ({ const Value t259928[] = {Value((0.25 + (num(get(self, NM(110), SITE(169117))) * 0.5))), Value(2.0), listed({TX(1672), TX(14404)}), made(SHAPE(2563), {Value(3.4)})}; invoke(t259927, NM(3995), SITE(169118), t259928, uint32_t(4)); }); });
return undefined;
}
// function 159554
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value e_109278 = c[0]; 
return Value((({ double t261529 = ({ double t261526 = ({ double t261524 = ({ Value t261521 = ({ const Value t261517 = G.SOUTH2_5328; ({ const Value t261518[] = {get(e_109278, NM(650), SITE(170399))}; invoke(t261517, NM(443), SITE(170400), t261518, uint32_t(1)); }); }); (num(t261521) * num(({ const Value t261519 = e_109278; ({ const Value t261520[] = {TX(13074), TX(179), TX(492), TX(24), TX(1966), TX(1952)}; invoke(t261519, NM(81), SITE(170401), t261520, uint32_t(6)); }); }))); }); (t261524 * (truthy(({ const Value t261522 = e_109278; ({ const Value t261523[] = {TX(1949)}; invoke(t261522, NM(81), SITE(170402), t261523, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t261526 * num(({ Value t261525 = get(e_109278, NM(607), SITE(170403)); add(t261525, Value((0.4 * num(get(e_109278, NM(426), SITE(170404)))))); }))); }); (t261529 * num(add(Value(0.4), ({ const Value t261527 = e_109278; ({ const Value t261528[] = {Value(100.0), Value(240.0)}; invoke(t261527, NM(678), SITE(170405), t261528, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159606
Value w18723(const Call& c) { Globals& G = *now_; (void)c;     Value e_109326 = c[0]; 
return Value((({ double t261838 = ({ Value t261835 = ({ const Value t261832[] = {e_109326, TX(14460), TX(622), TX(14458), TX(2213), TX(14459)}; call(G.at16_5322, undefined, t261832, uint32_t(6)); }); (num(t261835) * num(({ const Value t261833 = e_109326; ({ const Value t261834[] = {Value((-2.0)), Value(3.0)}; invoke(t261833, NM(651), SITE(170554), t261834, uint32_t(2)); }); }))); }); (t261838 * num(({ const Value t261836 = e_109326; ({ const Value t261837[] = {Value(112.0), Value(206.0)}; invoke(t261836, NM(678), SITE(170555), t261837, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159852
Value w18903(const Call& c) { (void)c;     Value e_109514 = c[0]; 
return Value((({ Value t262972 = ({ const Value t262968 = e_109514; ({ const Value t262969[] = {TX(3652), TX(628), TX(492)}; invoke(t262968, NM(81), SITE(171112), t262969, uint32_t(3)); }); }); (num(t262972) * num(({ const Value t262970 = e_109514; ({ const Value t262971[] = {Value((-1.0)), Value(3.0)}; invoke(t262970, NM(651), SITE(171113), t262971, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159897
Value w18948(const Call& c) { Globals& G = *now_; (void)c;     Value e_109559 = c[0]; 
return Value(({ double t263303 = ({ double t263300 = ({ Value t263297 = ({ const Value t263294 = e_109559; ({ const Value t263295[] = {Value(150.0), Value(262.0)}; invoke(t263294, NM(678), SITE(171292), t263295, uint32_t(2)); }); }); (num(t263297) * num(({ const Value t263296[] = {get(e_109559, NM(490), SITE(171293)), Value(26.0), Value(32.0)}; call(G.up4_5342, undefined, t263296, uint32_t(3)); }))); }); (t263300 * num(({ const Value t263298 = e_109559; ({ const Value t263299[] = {Value(12.0), Value(25.0)}; invoke(t263298, NM(651), SITE(171294), t263299, uint32_t(2)); }); }))); }); (t263303 * num(({ const Value t263301 = e_109559; ({ const Value t263302[] = {TX(14436), TX(636)}; invoke(t263301, NM(81), SITE(171295), t263302, uint32_t(2)); }); }))); }));
}
// join 160151
Value w18995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109674 = c[0]; Value t263835 = c[1]; if (t263835.undef()) t263835 = null; Value wait_109675 = t263835; 
Value V5_109676 = element(G.VOX_5348, v_109674); Value m3_109677 = element(V5_109676, 7.0); const Value t263836 = listOf(element(V5_109676, 2.0)); Value a2_109678 = element(t263836, 0.0); Value b_109679 = element(t263836, 1.0); Value spot7_109680 = ({ const Value t263841 = get(m3_109677, NM(1044), SITE(171737)); !truthy(t263841) ? t263841 : ({ Value t263838; t263838 = element(({ const Value t263839 = get(self, NM(721), SITE(171738)); if (t263839.none()) goto L263837; ({ const Value t263840[] = {Value(function(w18996, "", 1, {m3_109677, b_109679, self}, 2))}; invoke(t263839, NM(70), SITE(171739), t263840, uint32_t(1)); }); }), 0.0); L263837: t263838; }); }); Value home2_109681 = ({ const Value t263844 = get(m3_109677, NM(715), SITE(171740)); !truthy(t263844) ? t263844 : ({ const Value t263842 = get(self, NM(479), SITE(171741)); ({ const Value t263843[] = {Value(function(w18997, "", 1, {b_109679, self}, 2))}; invoke(t263842, NM(70), SITE(171742), t263843, uint32_t(1)); }); }); }); Value at19_109682 = (truthy(({ Value t263848; t263848 = ({ const Value t263849 = home2_109681; if (t263849.none()) goto L263847; lengthOf(t263849, SITE(171745)); }); L263847: t263848; })) ? element(home2_109681, double(i32(({ Value t263846 = ({ const Value t263845 = self; invoke(t263845, NM(1383), SITE(171743), nullptr, uint32_t(0)); }); (num(t263846) * num(lengthOf(home2_109681, SITE(171744)))); })) | i32(0.0))) : null); Value all6_109683 = ({ const Value t263850 = self; ({ const Value t263851[] = {v_109674}; invoke(t263850, NM(3101), SITE(171746), t263851, uint32_t(1)); }); }); Value who3_109684 = (truthy(get(m3_109677, NM(425), SITE(171750))) ? ({ const Value t263856 = ({ Arr* t263852 = array(1); spread(t263852, ({ const Value t263853[] = {({ const Value t263854 = all6_109683; ({ const Value t263855[] = {Value(function(w18998, "", 1, {}, 2))}; invoke(t263854, NM(16), SITE(171747), t263855, uint32_t(1)); }); })}; construct(global(NM(306), SITE(171748)), t263853, uint32_t(1)); })); Value{t263852}; }); ({ const Value t263857[] = {Value(function(w18999, "", 1, {self}, 2))}; invoke(t263856, NM(70), SITE(171749), t263857, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_109677, NM(2132), SITE(171751)))) {
(void)({ const Value t263860 = ({ Value t263859 = add(get(self, NM(174), SITE(171752)), Value(150.0)); add(t263859, Value((150.0 * num(({ const Value t263858 = self; invoke(t263858, NM(1383), SITE(171753), nullptr, uint32_t(0)); }))))); }); set(self, NM(4068), t263860, SITE(171754)); t263860; });
}
Value z_109685 = undefined; Value x_109686 = undefined; double vx_109687 = 0.0;
if (truthy(spot7_109680)) {
{
(void)(z_109685 = Value(({ double t263861 = (num(a2_109678) * 0.6); Jmax(t263861, num(get(spot7_109680, NM(493), SITE(171755)))); })));
(void)(x_109686 = get(spot7_109680, NM(103), SITE(171756)));
}
} else {
if (truthy(at19_109682)) {
{
(void)(z_109685 = Value(({ double t263864 = (num(a2_109678) * 0.6); Jmax(t263864, num(({ Value t263863 = get(at19_109682, NM(493), SITE(171757)); add(t263863, Value((120.0 * (num(({ const Value t263862 = self; invoke(t263862, NM(1383), SITE(171758), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_109686 = ({ Value t263866 = get(at19_109682, NM(103), SITE(171759)); add(t263866, Value((340.0 * (num(({ const Value t263865 = self; invoke(t263865, NM(1383), SITE(171760), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_109685 = Value((num(a2_109678) * ({ double t263868 = (num(b_109679) / num(a2_109678)); Jpow(t263868, num(({ const Value t263867 = self; invoke(t263867, NM(1383), SITE(171761), nullptr, uint32_t(0)); }))); }))));
(void)(x_109686 = ({ Value t263875 = ({ Value t263871 = get(self, NM(1911), SITE(171762)); add(t263871, Value(({ Value t263870 = z_109685; (num(t263870) * ((2.2 * num(({ const Value t263869 = self; invoke(t263869, NM(1383), SITE(171763), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t263875, Value(({ double t263874 = Jmin(400.0, (num(({ const Value t263872 = get(get(self, NM(549), SITE(171764)), NM(1991), SITE(171765)); truthy(t263872) ? t263872 : Value(0.0); })) * 8.0)); (t263874 * num(({ const Value t263873 = self; invoke(t263873, NM(1383), SITE(171766), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_109677, NM(1146), SITE(171767)))) {
{
(void)(vx_109687 = ({ Value t263879 = ({ const Value t263876 = self; ({ const Value t263877[] = {get(m3_109677, NM(1146), SITE(171768))}; invoke(t263876, NM(1492), SITE(171769), t263877, uint32_t(1)); }); }); (num(t263879) * (less(({ const Value t263878 = self; invoke(t263878, NM(1383), SITE(171770), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_109686 = Value(({ Value t263883 = get(self, NM(1911), SITE(171771)); (num(t263883) - ({ double t263882 = ({ double t263880 = Jsign(vx_109687); (t263880 * num(z_109685)); }); (t263882 * (1.1 + (0.5 * num(({ const Value t263881 = self; invoke(t263881, NM(1383), SITE(171772), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_109688 = ({ const Value t263884 = self; invoke(t263884, NM(1383), SITE(171773), nullptr, uint32_t(0)); }); Value t_109689 = get(self, NM(174), SITE(171774)); Value r4_109690 = made(SHAPE(2585), {v_109674, V5_109676, x_109686, z_109685, ({ const Value t263885 = get(m3_109677, NM(140), SITE(171775)); truthy(t263885) ? t263885 : Value(0.0); }), Value(vx_109687), Value((1.0 + ({ double t263887 = (equal(v_109674, TX(14482)) ? 0.1 : (truthy(({ const bool t263886 = equal(v_109674, TX(1492)); t263886 ? Value(t263886) : get(m3_109677, NM(425), SITE(171776)); })) ? 0.05 : 0.035)); (t263887 * ((2.0 * num(sd_109688)) - 1.0)); }))), (truthy(lengthOf(who3_109684, SITE(171779))) ? element(who3_109684, double(i32(({ Value t263889 = ({ const Value t263888 = self; invoke(t263888, NM(1383), SITE(171777), nullptr, uint32_t(0)); }); (num(t263889) * num(lengthOf(who3_109684, SITE(171778)))); })) | i32(0.0))) : null), Value(0.0), add(t_109689, Value((truthy(({ const Value t263891 = get(m3_109677, NM(1146), SITE(171781)); !truthy(t263891) ? t263891 : Value((std::fabs(vx_109687) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t263890 = self; invoke(t263890, NM(1383), SITE(171780), nullptr, uint32_t(0)); }))))))), add(t_109689, ({ const Value t263898 = wait_109675; !t263898.none() ? t263898 : Value(({ double t263897 = (less(lengthOf(get(self, NM(1015), SITE(171784)), SITE(171785)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t263892 = self; invoke(t263892, NM(1383), SITE(171782), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t263893 = self; invoke(t263893, NM(1383), SITE(171783), nullptr, uint32_t(0)); }))))); (t263897 + ({ Value t263896 = ({ const Value t263894 = get(m3_109677, NM(3896), SITE(171786)); truthy(t263894) ? t263894 : Value(0.0); }); (num(t263896) * (less(get(self, NM(780), SITE(171788)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t263895 = self; invoke(t263895, NM(1383), SITE(171787), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t263899 = get(m3_109677, NM(3896), SITE(171789)); !truthy(t263899) ? t263899 : Value(less(get(self, NM(3117), SITE(171790)), t_109689, 1)); }))) {
(void)({ const double t263903 = ({ Value t263902 = get(r4_109690, NM(113), SITE(171791)); Jmax(num(t263902), num(({ Value t263901 = get(self, NM(3117), SITE(171792)); add(t263901, Value((12.0 * num(({ const Value t263900 = self; invoke(t263900, NM(1383), SITE(171793), nullptr, uint32_t(0)); }))))); }))); }); set(r4_109690, NM(113), Value(t263903), SITE(171794)); t263903; });
}
(void)({ const Value t263904 = get(self, NM(1015), SITE(171795)); ({ const Value t263905[] = {r4_109690}; invoke(t263904, NM(2), SITE(171796), t263905, uint32_t(1)); }); });
(void)({ Value t263907; t263907 = ({ const Value t263908 = get(self, NM(171), SITE(171797)); const Value t263909 = get(t263908, NM(766), SITE(171798)); if (t263909.none()) goto L263906; ({ const Value t263910[] = {(truthy(get(r4_109690, NM(425), SITE(171800))) ? ({ const Value t263911 = all6_109683; ({ const Value t263912[] = {Value(function(w19001, "", 1, {r4_109690}, 2))}; invoke(t263911, NM(70), SITE(171799), t263912, uint32_t(1)); }); }) : all6_109683)}; call(t263909, t263908, t263910, uint32_t(1)); }); }); L263906: t263907; });
(void)({ Value t263914; t263914 = ({ const Value t263915 = self; const Value t263916 = get(t263915, NM(2088), SITE(171801)); if (t263916.none()) goto L263913; ({ const Value t263917[] = {made(SHAPE(2586), {t_109689, v_109674, Value(({ Value t263918 = x_109686; (num(t263918) - num(get(self, NM(1911), SITE(171802)))); })), z_109685})}; call(t263916, t263915, t263917, uint32_t(1)); }); }); L263913: t263914; });
return r4_109690;
}
// function 160279
Value w19017(const Call& c) { (void)c;   const Value v_109756 = c.fn->held_()[0];  Value r4_109759 = c[0]; 
return Value(equal(get(r4_109759, NM(296), SITE(172056)), v_109756));
}
// play 160634
Value w19055(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_109913 = c[0]; 
return ({ const Value t264691 = self; ({ const Value t264692[] = {q2_109913}; invoke(t264691, NM(516), SITE(172571), t264692, uint32_t(1)); }); });
}
// write 162243
Value w19276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_110701 = c[0]; Value w_110702 = c[1]; Value cut3_110703 = c[2]; 
if (truthy(cut3_110703)) {
(void)({ const Value t267299 = self; invoke(t267299, NM(180), SITE(174929), nullptr, uint32_t(0)); });
}
if (less(ms_110701, Value(20.0), 0)) {
(void)({ Value t267301; t267301 = ({ const Value t267302 = self; const Value t267303 = get(t267302, NM(4154), SITE(174930)); if (t267303.none()) goto L267300; ({ Arr* t267304 = array(1); spread(t267304, w_110702); const Value t267304r = call(t267303, t267302, t267304->a, uint32_t(t267304->n)); keep(t267304); t267304r; }); }); L267300: t267301; });
} else {
(void)({ const Value t267307 = ({ const Value t267306 = self; Value t267305 = get(t267306, NM(2411), SITE(174931)); if (!truthy(t267305)) { t267305 = Value(array()); set(t267306, NM(2411), t267305, SITE(174932)); } t267305; }); ({ const Value t267308[] = {({ const Value t267309[] = {Value(function(w19277, "", 0, {w_110702, self}, 2)), ms_110701}; call(global(NM(223), SITE(174933)), undefined, t267309, uint32_t(2)); })}; invoke(t267307, NM(2), SITE(174934), t267308, uint32_t(1)); }); });
}
return undefined;
}
// function 162987
Value w19343(const Call& c) { (void)c;     Value q2_111034 = c[0]; Value n3_111035 = c[1]; 
return listed({Value((num(n3_111035) * 100.0)), q2_111034});
}
// dim14 163531
Value w19374(const Call& c) { (void)c;     Value c2_111250 = c[0]; Value f3_111251 = c[1]; 
return listed({Value((num(element(c2_111250, 0.0)) * num(f3_111251))), Value((num(element(c2_111250, 1.0)) * num(f3_111251))), Value((num(element(c2_111250, 2.0)) * num(f3_111251)))});
}
// lay 163712
Value w19403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111318 = c[0]; 
Value G22_111319 = get(self, NM(640), SITE(176607)); Value S44_111320 = ({ const Value t269294 = self; Value t269293 = get(t269294, NM(2237), SITE(176608)); if (!truthy(t269293)) { t269293 = Value(object()); set(t269294, NM(2237), t269293, SITE(176609)); } t269293; });
for (Walk t269295(listed({listed({Value(110.0), get(G22_111319, NM(176), SITE(176610))}), listed({Value(111.0), get(G22_111319, NM(590), SITE(176611))}), listed({Value(118.0), get(G22_111319, NM(183), SITE(176612))}), listed({Value(119.0), get(G22_111319, NM(2020), SITE(176613))}), listed({Value(120.0), get(G22_111319, NM(2019), SITE(176614))}), listed({Value(121.0), get(G22_111319, NM(3893), SITE(176615))}), listed({Value(123.0), ({ const Value t269300 = ({ Value t269298; t269298 = ({ const Value t269299 = get(G22_111319, NM(1851), SITE(176616)); if (t269299.none()) goto L269297; element(t269299, 0.0); }); L269297: t269298; }); truthy(t269300) ? t269300 : Value(0.0); })}), listed({Value(124.0), ({ const Value t269304 = ({ Value t269302; t269302 = ({ const Value t269303 = get(G22_111319, NM(1851), SITE(176617)); if (t269303.none()) goto L269301; element(t269303, 1.0); }); L269301: t269302; }); truthy(t269304) ? t269304 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t269306; t269306 = ({ const Value t269307 = get(self, NM(234), SITE(176618)); if (t269307.none()) goto L269305; get(t269307, NM(1132), SITE(176619)); }); L269305: t269306; })) ? 1.0 : 0.0))})})); t269295.next();) { const Value t269296 = listOf(t269295.now()); Value k_111321 = element(t269296, 0.0); Value v_111322 = element(t269296, 1.0);
if (!equal(element(S44_111320, k_111321), v_111322)) {
{
(void)({ const Value t269308 = v_111322; put(S44_111320, k_111321, t269308); t269308; });
(void)({ const Value t269309[] = {k_111321, v_111322}; call(send2_111318, undefined, t269309, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t269311 = get(G22_111319, NM(590), SITE(176620)); !truthy(t269311) ? t269311 : Value((std::fabs(num(({ const Value t269310 = get(self, NM(1110), SITE(176621)); truthy(t269310) ? t269310 : Value(0.0); }))) > 2.0)); }))) {
{
double x_111323 = (num(({ const Value t269312 = get(self, NM(81), SITE(176622)); truthy(t269312) ? t269312 : Value(0.0); })) - 0.9);
(void)({ const Value t269313[] = {Value(112.0), Value(({ Value t269316 = get(G22_111319, NM(590), SITE(176623)); (num(t269316) - ({ Value t269315 = ({ double t269314 = Jmod(x_111323, num(get(G22_111319, NM(590), SITE(176624)))); add(Value(t269314), get(G22_111319, NM(590), SITE(176625))); }); Jmod(num(t269315), num(get(G22_111319, NM(590), SITE(176626)))); })); }))}; call(send2_111318, undefined, t269313, uint32_t(2)); });
}
}
return undefined;
}
// front 164396
Value w19493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_111914 = c[0]; Value Y_111915 = c[1]; Value k_111916 = c[2]; Value len3_111917 = c[3]; Value t270523 = c[4]; if (t270523.undef()) t270523 = Value(0.0); Value lamps4_111918 = t270523; 
Value K2_111919 = get(self, NM(1195), SITE(177633));
if (!truthy(K2_111919)) {
return undefined;
}
(void)({ const Value t270524 = self; invoke(t270524, NM(524), SITE(177634), nullptr, uint32_t(0)); });
(void)({ const Value t270525 = get(self, NM(603), SITE(177635)); ({ const Value t270526[] = {K2_111919, made(SHAPE(2691), {X_111914, Y_111915, k_111916, len3_111917, lamps4_111918, Value(array()), Value(function(w19494, "laneZ", 0, {}, 2))})}; invoke(t270525, NM(149), SITE(177636), t270526, uint32_t(2)); }); });
return undefined;
}
// clamp27 164422
Value w19497(const Call& c) { (void)c;     Value v_111926 = c[0]; Value t270537 = c[1]; if (t270537.undef()) t270537 = Value(0.0); Value a2_111927 = t270537; Value t270538 = c[2]; if (t270538.undef()) t270538 = Value(1.0); Value b_111928 = t270538; 
return (less(v_111926, a2_111927, 0) ? a2_111927 : (less(v_111926, b_111928, 1) ? b_111928 : v_111926));
}
// function 165165
Value w19559(const Call& c) { (void)c;   const Value e_112160 = c.fn->held_()[0];  Value t_112161 = c[0]; 
return ({ Obj* t271092 = object(2); copyInto(t271092, t_112161); t271092->put(NM(476), ({ Obj* t271093 = object(3); copyInto(t271093, get(t_112161, NM(476), SITE(178268))); t271093->put(NM(60), add(get(get(t_112161, NM(476), SITE(178269)), NM(60), SITE(178270)), e_112160)); t271093->put(NM(129), add(get(get(t_112161, NM(476), SITE(178271)), NM(129), SITE(178272)), e_112160)); Value{t271093}; })); Value{t271092}; });
}
// guests 166980
Value w19713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(500), SITE(180710))) ? ({ const Value t273523 = ({ Value t273520; t273520 = ({ const Value t273522 = get(({ const Value t273521[] = {get(self, NM(500), SITE(180707))}; call(G.liveOf_2669, undefined, t273521, uint32_t(1)); }), NM(1516), SITE(180708)); if (t273522.none()) goto L273519; get(t273522, NM(117), SITE(180709)); }); L273519: t273520; }); truthy(t273523) ? t273523 : Value(array()); }) : Value(array()));
}
// side8 167423
Value f19744(Value n3_113000) { 
return ({ Value t274365; t274365 = ({ const Value t274368 = ({ const Value t274366 = global(NM(5), SITE(181792)); ({ const Value t274367[] = {n3_113000}; invoke(t274366, NM(2574), SITE(181793), t274367, uint32_t(1)); }); }); if (t274368.none()) goto L274364; invoke(t274368, NM(11), SITE(181794), nullptr, uint32_t(0)); }); L274364: t274365; });
}
// function 167453
Value w19747(const Call& c) { Globals& G = *now_; (void)c;   const Value R_2_113027 = c.fn->held_()[0];  Value k_113033 = c[0]; 
return ({ const Value t274475[] = {k_113033, get(R_2_113027, NM(2019), SITE(181910)), get(get(R_2_113027, NM(273), SITE(181911)), NM(186), SITE(181912)), Value(0.86)}; call(G.carries2_5231, undefined, t274475, uint32_t(4)); });
}
// function 167545
Value w19753(const Call& c) { (void)c;   const Value at19_113124 = c.fn->held_()[0]; const double h5_113127 = num(c.fn->held_()[1]);  Value s2_113128 = c[0]; Value z_113129 = c[1]; 
return ({ const Value t275148[] = {add(s2_113128, Value(h5_113127)), z_113129}; call(at19_113124, undefined, t275148, uint32_t(2)); });
}
// function 168004
Value w19809(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t275396 = self; invoke(t275396, NM(2648), SITE(182954), nullptr, uint32_t(0)); });
}
// no 168919
Value w19902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t276431 = self; invoke(t276431, NM(2160), SITE(183857), nullptr, uint32_t(0)); }))));
}
// test 169200
Value w19938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276801 = Value(array()); set(self, NM(1984), t276801, SITE(184198)); t276801; });
(void)({ const Value t276802 = self; ({ const Value t276803[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t276802, NM(1070), SITE(184199), t276803, uint32_t(3)); }); });
(void)({ const Value t276804 = self; ({ const Value t276805[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t276804, NM(1070), SITE(184200), t276805, uint32_t(4)); }); });
(void)({ const Value t276806 = self; ({ const Value t276807[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t276806, NM(1070), SITE(184201), t276807, uint32_t(4)); }); });
(void)({ const Value t276808 = self; ({ const Value t276809[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t276808, NM(1070), SITE(184202), t276809, uint32_t(4)); }); });
{ double i_113840 = 0.0;
for (; (i_113840 < 9.0); (i_113840 = (i_113840 + 1.0))) {
(void)({ const Value t276811 = self; ({ const Value t276812[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_113840 * 75.0)))}; invoke(t276811, NM(1070), SITE(184203), t276812, uint32_t(4)); }); });
} }
return undefined;
}
// function 170416
Value w20015(const Call& c) { (void)c;     Value r4_114260 = c[0]; 
return get(r4_114260, NM(1062), SITE(185831));
}
// comes 170995
Value w20033(const Call& c) { (void)c;     Value x_114284 = c[0]; 
return Value((!!truthy(get(get(x_114284, NM(116), SITE(185857)), NM(2214), SITE(185858))) && !equal(get(get(get(x_114284, NM(103), SITE(185859)), NM(2196), SITE(185860)), NM(101), SITE(185861)), TX(3238))));
}
// lines 171061
Value w20049(const Call& c) { Globals& G = *now_; (void)c;     Value x_114300 = c[0]; 
return ({ Arr* t278296 = array(6); t278296->push(listed({TX(2), TX(14973)})); t278296->push(listed({TX(2), TX(14974)})); t278296->push(listed({TX(248), TX(14975)})); t278296->push(listed({TX(2651), TX(14976), TX(606)})); spread(t278296, (truthy(get(x_114300, NM(2070), SITE(185876))) ? listed({listed({TX(2), glue({TX(14977), ({ const Value t278297[] = {get(x_114300, NM(2070), SITE(185874))}; call(G.sec4_5660, undefined, t278297, uint32_t(1)); }), TX(2883)})}), listed({TX(2651), TX(14978), TX(606)}), listed({TX(2), glue({({ const Value t278298[] = {add(get(x_114300, NM(2070), SITE(185875)), Value(0.04))}; call(G.sec4_5660, undefined, t278298, uint32_t(1)); }), TX(14979)})})}) : listed({listed({TX(2), TX(14980)}), listed({TX(2651), TX(14981), TX(606)}), listed({TX(2), TX(14982)})}))); t278296->push(listed({TX(2651), TX(14983), TX(606)})); Value{t278296}; });
}
// none 171219
Value w20099(const Call& c) { (void)c;     Value x_114344 = c[0]; 
(void)({ const double t278312 = 1.0; set(get(x_114344, NM(116), SITE(185913)), NM(702), Value(t278312), SITE(185914)); t278312; });
return TX(15178);
}
// then 171485
Value w20185(const Call& c) { (void)c;     Value x_114417 = c[0]; Value k_114418 = c[1]; 
return (equal(k_114418, TX(3230)) ? listed({listed({TX(248), TX(15500)}), listed({TX(3246), TX(15501), TX(15502)}), listed({TX(3246), TX(15503), TX(15504)}), listed({TX(2), TX(15505)}), listed({TX(3246), TX(15506), TX(15507)})}) : ({ Arr* t278367 = array(4); t278367->push(listed({TX(248), TX(15500)})); spread(t278367, (equal(k_114418, TX(15495)) ? listed({listed({TX(3246), TX(15508), TX(5062)}), listed({TX(2), TX(15509)})}) : Value(array()))); t278367->push(listed({TX(3246), TX(15510), TX(15511)})); t278367->push(listed({TX(2), TX(15512)})); Value{t278367}; }));
}
// act 171694
Value w20235(const Call& c) { Globals& G = *now_; (void)c;     Value x_114474 = c[0]; Value k_114475 = c[1]; Value D11_114476 = c[2]; 
if (!truthy(get(get(get(x_114474, NM(103), SITE(186070)), NM(2196), SITE(186071)), NM(101), SITE(186072)))) {
(void)({ const Value t278419 = TX(3238); set(get(get(x_114474, NM(103), SITE(186073)), NM(2196), SITE(186074)), NM(101), t278419, SITE(186075)); t278419; });
}
if (equal(k_114475, TX(15720))) {
{
(void)({ const double t278420 = 0.0; set(get(x_114474, NM(116), SITE(186076)), NM(1898), Value(t278420), SITE(186077)); t278420; });
(void)({ const Value t278421 = D11_114476; ({ const Value t278422[] = {get(x_114474, NM(103), SITE(186078)), TX(14967)}; invoke(t278421, NM(2251), SITE(186079), t278422, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t278423[] = {x_114474}; call(G.moved_5664, undefined, t278423, uint32_t(1)); }))) {
(void)({ const Value t278424 = D11_114476; ({ const Value t278425[] = {get(x_114474, NM(103), SITE(186080))}; invoke(t278424, NM(2728), SITE(186081), t278425, uint32_t(1)); }); });
}
return undefined;
}
// log 171736
Value w20244(const Call& c) { (void)c;     Value x_114491 = c[0]; Value k_114492 = c[1]; 
return glue({TX(15776), (equal(k_114492, TX(14931)) ? TX(15777) : TX(15778)), TX(15779)});
}
// canHave 172536
Value w20358(const Call& c) { Globals& G = *now_; (void)c;     Value i_114634 = c[0]; 
return ({ const Value t278580 = ({ const Value t278578 = global(NM(50), SITE(186277)); ({ const Value t278579[] = {G.FAULTS_5738}; invoke(t278578, NM(112), SITE(186278), t278579, uint32_t(1)); }); }); ({ const Value t278581[] = {Value(function(w20359, "", 1, {i_114634}, 2))}; invoke(t278580, NM(70), SITE(186279), t278581, uint32_t(1)); }); });
}
// lastRuns 172744
Value w20403(const Call& c) { (void)c;     Value car3_114720 = c[0]; Value t278726 = c[1]; if (t278726.undef()) t278726 = Value(2.0); Value dist_114721 = t278726; Value t278727 = c[2]; if (t278727.undef()) t278727 = TX(2); Value ground8_114722 = t278727; 
return ({ const Value t278732 = ({ const Value t278730 = ({ const Value t278728 = get(car3_114720, NM(2088), SITE(186387)); ({ const Value t278729[] = {Value(function(w20404, "", 1, {dist_114721, ground8_114722, car3_114720}, 2))}; invoke(t278728, NM(70), SITE(186388), t278729, uint32_t(1)); }); }); ({ const Value t278731[] = {Value((-5.0))}; invoke(t278730, NM(74), SITE(186389), t278731, uint32_t(1)); }); }); ({ const Value t278733[] = {Value(function(w20405, "", 1, {}, 2))}; invoke(t278732, NM(16), SITE(186390), t278733, uint32_t(1)); }); });
}
// show 173245
Value w20493(const Call& c) { (void)c;     Value s2_114876 = c[0]; Value t279034 = c[1]; if (t279034.undef()) t279034 = Value(4.0); Value n3_114877 = t279034; 
return made(SHAPE(2819), {TX(767), n3_114877, glue({TX(15941), n3_114877, TX(15942)}), Value(true)});
}
// ok 173322
Value w20533(const Call& c) { (void)c;     Value s2_114913 = c[0]; 
return ({ const Value t279092 = get(s2_114913, NM(1508), SITE(186655)); ({ const Value t279093[] = {Value(function(w20534, "", 1, {s2_114913}, 2))}; invoke(t279092, NM(73), SITE(186656), t279093, uint32_t(1)); }); });
}
// ok 173334
Value w20578(const Call& c) { (void)c;      
return Value(true);
}
// riskOf 174323
Value w20712(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115287 = c[0]; Value car3_115288 = c[1]; 
return ({ const Value t280449[] = {Value(Jmax(250.0, ({ double t280450 = f5766(car3_115288); (t280450 * (0.1 + (0.05 * num(get(s2_115287, NM(2270), SITE(187700)))))); })))}; call(G.round52_5706, undefined, t280449, uint32_t(1)); });
}
// homeSum 174941
Value w20732(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115333 = c[0]; 
Value z_115334 = ({ const Value t280530[] = {s2_115333}; call(global(NM(2187), SITE(187766)), undefined, t280530, uint32_t(1)); });
(void)({ const Value t280531 = Value(array()); set(z_115334, NM(2238), t280531, SITE(187767)); t280531; });
(void)({ const Value t280532 = G.A2_5896; ({ const Value t280533[] = {z_115334}; invoke(t280532, NM(715), SITE(187768), t280533, uint32_t(1)); }); });
return ({ Obj* t280534 = object(2); copyInto(t280534, ({ const Value t280535[] = {Value(({ Value t280536 = get(z_115334, NM(2105), SITE(187769)); (num(t280536) - num(get(s2_115333, NM(2105), SITE(187770)))); }))}; call(G.net4_5906, undefined, t280535, uint32_t(1)); })); t280534->put(NM(742), ({ const Value t280537[] = {get(z_115334, NM(2238), SITE(187771))}; call(G.movesText_5785, undefined, t280537, uint32_t(1)); })); Value{t280534}; });
}
// briefing 175386
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115385 = c[0]; Value r4_115386 = c[1]; 
return (equal(get(r4_115386, NM(1221), SITE(187902)), TX(3655)) ? TX(16264) : (equal(get(r4_115386, NM(83), SITE(187901)), TX(3550)) ? glue({TX(16258), ({ const Value t280645[] = {get(get(s2_115385, NM(2239), SITE(187888)), NM(986), SITE(187889)), Value(3.0)}; call(G.sec5_5707, undefined, t280645, uint32_t(2)); }), TX(2883)}) : (equal(get(r4_115386, NM(83), SITE(187900)), TX(767)) ? TX(16265) : (truthy(get(r4_115386, NM(211), SITE(187899))) ? TX(16266) : (truthy(get(r4_115386, NM(2289), SITE(187898))) ? glue({TX(16267), ({ const Value t280646[] = {get(r4_115386, NM(2290), SITE(187890))}; call(G.sec5_5707, undefined, t280646, uint32_t(1)); }), TX(2883)}) : (equal(get(r4_115386, NM(83), SITE(187897)), TX(3553)) ? (truthy(get(get(get(s2_115385, NM(2239), SITE(187894)), NM(127), SITE(187895)), NM(1027), SITE(187896))) ? TX(16268) : glue({({ const Value t280647[] = {get(get(get(s2_115385, NM(2239), SITE(187891)), NM(127), SITE(187892)), NM(2303), SITE(187893))}; call(G.money_5705, undefined, t280647, uint32_t(1)); }), TX(16269)})) : TX(16266)))))));
}
// function 175497
Value w20802(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115486 = c.fn->held_()[0];  Value c3_115498 = c[0]; 
return ({ const Value t281262[] = {s2_115486, c3_115498}; call(G.ready6_5817, undefined, t281262, uint32_t(2)); });
}
// function 175508
Value w20813(const Call& c) { (void)c;   const Value look7_115494 = c.fn->held_()[0];  const Value t281275 = listOf(c[0]); Value k_115512 = element(t281275, 0.0); Value n3_115513 = element(t281275, 1.0); 
return listed({n3_115513, ({ const Value t281276 = look7_115494; ({ const Value t281277[] = {Value(function(w20814, "", 1, {k_115512}, 2))}; invoke(t281276, NM(73), SITE(188556), t281277, uint32_t(1)); }); })});
}
// function 175512
Value w20817(const Call& c) { (void)c;   const Value p_115516 = c.fn->held_()[0];  const Value t281329 = listOf(c[0]); Value k_115519 = element(t281329, 0.0); Value n3_115520 = element(t281329, 1.0); 
return listed({n3_115520, ({ const Value t281330 = get(p_115516, NM(2122), SITE(188605)); ({ const Value t281331[] = {k_115519}; invoke(t281330, NM(443), SITE(188606), t281331, uint32_t(1)); }); })});
}
// engine 175577
Value w20870(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115608 = c[0]; Value arg_115609 = c[1]; 
return ({ const Value t281782 = ({ const Value t281778 = G.W8_5971; ({ const Value t281779[] = {s2_115608, arg_115609}; invoke(t281778, NM(2124), SITE(189049), t281779, uint32_t(2)); }); }); truthy(t281782) ? t281782 : ({ const Value t281780 = G.V4_5970; ({ const Value t281781[] = {s2_115608}; invoke(t281780, NM(2328), SITE(189050), t281781, uint32_t(1)); }); }); });
}
// out 175657
Value w20917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115689 = c[0]; Value id_115690 = c[1]; Value w_115691 = c[2]; 
Value m3_115692 = element(get(s2_115689, NM(2165), SITE(189348)), id_115690);
if (truthy(m3_115692)) {
(void)({ const double t282060 = ({ Value t282059 = get(m3_115692, NM(143), SITE(189349)); Jmax(num(t282059), num((truthy(w_115691) ? add(add(({ const Value t282057[] = {s2_115689}; call(G.stamp2_5819, undefined, t282057, uint32_t(1)); }), Value(1.0)), w_115691) : Value((({ Value t282058 = get(s2_115689, NM(678), SITE(189350)); (num(t282058) * G.WEEKS_5699); }) + 1.0))))); }); set(m3_115692, NM(143), Value(t282060), SITE(189351)); t282060; });
}
return undefined;
}
// wait 175985
Value w20980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115846 = c[0]; 
return Value(({ Value t282566 = get(get(run9_115846, NM(1069), SITE(189992)), NM(2195), SITE(189993)); (num(t282566) - num(get(get(run9_115846, NM(1069), SITE(189994)), NM(2295), SITE(189995)))); }));
}
// planks 176087
Value w21003(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_8313;
}
// constructor 177001
Value w21080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t283289[] = {null}; superCall(self, c.fn, t283289, uint32_t(1), fresh); });
(void)({ const double t283290 = 1.0; set(get(self, NM(1778), SITE(190766)), NM(1963), Value(t283290), SITE(190767)); t283290; });
return self;
}
// constructor 177249
Value w21120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_116214 = c[0]; Value x_116215 = c[1]; Value t283460 = c[2]; if (t283460.undef()) t283460 = Value(object()); Value o_116216 = t283460; 
(void)({ const Value t283461 = who3_116214; set(self, NM(425), t283461, SITE(190963)); t283461; });
(void)({ const Value t283462 = x_116215; set(self, NM(7), t283462, SITE(190964)); t283462; });
(void)({ const Value t283464 = ({ const Value t283463 = get(o_116216, NM(81), SITE(190965)); truthy(t283463) ? t283463 : Value(0.0); }); set(self, NM(174), t283464, SITE(190966)); t283464; });
(void)({ const Value t283465 = o_116216; set(self, NM(171), t283465, SITE(190967)); t283465; });
(void)({ const Value t283467 = (truthy(({ const bool t283466 = less(get(self, NM(174), SITE(190968)), Value(0.0), 1); !t283466 ? Value(t283466) : get(o_116216, NM(1158), SITE(190969)); })) ? listed({listed({Value(0.0), x_116215, TX(500), made(SHAPE(1059), {Value(1.0)})})}) : Value(array())); set(self, NM(152), t283467, SITE(190970)); t283467; });
if ((less(get(self, NM(174), SITE(190971)), Value(0.0), 1) && !truthy(get(o_116216, NM(1158), SITE(190972))))) {
(void)({ const Value t283468 = get(self, NM(152), SITE(190973)); ({ const Value t283469[] = {listed({Value(0.0), x_116215, TX(500)})}; invoke(t283468, NM(2), SITE(190974), t283469, uint32_t(1)); }); });
}
return self;
}
// function 178504
Value w21323(const Call& c) { (void)c;     Value c2_116675 = c[0]; 
return Value((less(get(c2_116675, NM(488), SITE(191809)), Value(1.0), 3) && less(get(c2_116675, NM(488), SITE(191810)), Value(4.0), 0)));
}
// rng4 178563
Value w21369(const Call& c) { (void)c;     Box* s2_116678 = box(c[0]); 
return Value(function(w21370, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116678), 0)}, 2));
}
// function 179674
Value w21455(const Call& c) { (void)c;   const Value f3_116912 = c.fn->held_()[0];  Value c2_116913 = c[0]; 
if (!truthy(get(get(c2_116913, NM(876), SITE(192312)), NM(143), SITE(192313)))) {
(void)({ const Value t285366[] = {c2_116913}; call(f3_116912, undefined, t285366, uint32_t(1)); });
}
return undefined;
}
// function 179682
Value w21458(const Call& c) { (void)c;     Value c2_116918 = c[0]; 
return ({ const Value t285370 = c2_116918; ({ const Value t285371[] = {TX(4094), Value(function(w21459, "", 1, {c2_116918}, 2))}; invoke(t285370, NM(2431), SITE(192316), t285371, uint32_t(2)); }); });
}
// function 179951
Value w21510(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117045 = c[0]; 
const Value t285712 = c2_117045; needObject(t285712); Value P15_117046 = get(t285712, NM(876), SITE(192612)); Value w_117047 = ({ const Value t285713[] = {TX(3153), get(P15_117046, NM(715), SITE(192613)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t285713, uint32_t(3)); }); double x_117048 = (num(get(get(get(P15_117046, NM(81), SITE(192614)), NM(4376), SITE(192615)), NM(7), SITE(192616))) - 0.22);
(void)({ const Value t285716 = ({ const Value t285714 = w_117047; ({ const Value t285715[] = {Value(x_117048), Value(1.1)}; invoke(t285714, NM(1127), SITE(192617), t285715, uint32_t(2)); }); }); ({ const Value t285717[] = {Value(1.0)}; invoke(t285716, NM(169), SITE(192618), t285717, uint32_t(1)); }); });
Value t0_117049 = get(w_117047, NM(174), SITE(192619));
(void)({ const Value t285726 = ({ const Value t285724 = ({ const Value t285722 = ({ const Value t285720 = ({ const Value t285718 = w_117047; ({ const Value t285719[] = {TX(117), Value(3.6)}; invoke(t285718, NM(1131), SITE(192620), t285719, uint32_t(2)); }); }); ({ const Value t285721[] = {TX(1209), Value(1.2)}; invoke(t285720, NM(1131), SITE(192621), t285721, uint32_t(2)); }); }); ({ const Value t285723[] = {TX(1121), Value(2.6), made(SHAPE(184), {TX(1074), TX(16996)})}; invoke(t285722, NM(1131), SITE(192622), t285723, uint32_t(3)); }); }); ({ const Value t285725[] = {get(P15_117046, NM(715), SITE(192623)), Value(1.1)}; invoke(t285724, NM(1127), SITE(192624), t285725, uint32_t(2)); }); }); invoke(t285726, NM(101), SITE(192625), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117047, NM(174), SITE(192626)), Value(array()), listed({listed({add(t0_117049, Value(0.2)), TX(1386), Value(2.0), Value(0.9)}), listed({add(t0_117049, Value(3.5)), TX(16922), Value(2.0), Value(0.9)})}), Value(function(w21511, "at", 1, {w_117047, t0_117049}, 2))});
}
// at 180020
Value w21534(const Call& c) { (void)c;   const Value h4_117105 = c.fn->held_()[0]; const Value g_117104 = c.fn->held_()[1];  Value t_117107 = c[0]; 
return made(SHAPE(2941), {({ const Value t285932 = h4_117105; ({ const Value t285933[] = {t_117107}; invoke(t285932, NM(81), SITE(192761), t285933, uint32_t(1)); }); }), listed({({ const Value t285934 = g_117104; ({ const Value t285935[] = {t_117107}; invoke(t285934, NM(81), SITE(192762), t285935, uint32_t(1)); }); })})});
}
// function 180537
Value w21612(const Call& c) { Globals& G = *now_; (void)c;   const Value what_117320 = c.fn->held_()[0]; const Value t_117317 = c.fn->held_()[1];  Value p2_117325 = c[0]; 
(void)({ const Value t286578[] = {p2_117325, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain2_2432, undefined, t286578, uint32_t(3)); });
(void)({ const Value t286579[] = {p2_117325, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain2_2432, undefined, t286579, uint32_t(3)); });
(void)({ const Value t286580 = p2_117325; ({ const Value t286581[] = {Value(0.0), Value((-1.38)), Value(function(w21613, "", 1, {what_117320}, 2)), Value((0.04 * std::sin((num(t_117317) * 2.2))))}; invoke(t286580, NM(664), SITE(193138), t286581, uint32_t(4)); }); });
return undefined;
}
// play 180595
Value w21638(const Call& c) { (void)c;   const Value d_117389 = c.fn->held_()[0];  Value c2_117390 = c[0]; 
return f6381(c2_117390, d_117389);
}
// truth 180597
Value w21644(const Call& c) { Globals& G = *now_; (void)c;     Value d_117396 = c[0]; 
return made(SHAPE(2962), {TX(17202), listed({({ Obj* t286723 = object(6); copyInto(t286723, d_117396); t286723->put(NM(673), TX(2385)); t286723->put(NM(1136), TX(3334)); t286723->put(NM(488), Value(18.2)); t286723->put(NM(754), Value(0.0)); t286723->put(NM(1103), Value(function(w21645, "play", 1, {d_117396}, 2))); Value{t286723}; }), ({ Value t286728 = made(SHAPE(1048), {({ Obj* t286724 = object(6); copyInto(t286724, d_117396); t286724->put(NM(673), TX(17159)); t286724->put(NM(495), Value(5.0)); t286724->put(NM(1223), Value(1.0)); t286724->put(NM(488), Value(15.0)); t286724->put(NM(1103), G.corner4_8363); Value{t286724}; }), ({ Obj* t286725 = object(5); copyInto(t286725, d_117396); t286725->put(NM(673), TX(17173)); t286725->put(NM(495), Value(19.0)); t286725->put(NM(488), Value(2.0)); t286725->put(NM(1103), G.ditched_8366); Value{t286725}; }), ({ Obj* t286726 = object(5); copyInto(t286726, d_117396); t286726->put(NM(673), TX(3652)); t286726->put(NM(495), Value(19.0)); t286726->put(NM(488), Value(15.0)); t286726->put(NM(1103), G.landed_8364); Value{t286726}; }), ({ Obj* t286727 = object(6); copyInto(t286727, d_117396); t286727->put(NM(673), TX(12305)); t286727->put(NM(495), Value(1.0)); t286727->put(NM(1223), Value(0.0)); t286727->put(NM(488), Value(20.0)); t286727->put(NM(1103), G.caught_8365); Value{t286727}; })}); element(t286728, get(d_117396, NM(152), SITE(193216))); }), ({ Obj* t286729 = object(6); copyInto(t286729, d_117396); t286729->put(NM(673), TX(2385)); t286729->put(NM(1136), TX(3334)); t286729->put(NM(488), Value(18.3)); t286729->put(NM(754), Value(0.0)); t286729->put(NM(1103), Value(function(w21646, "play", 1, {d_117396}, 2))); Value{t286729}; })})});
}
// function 183747
Value w22013(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_118427 = num(c.fn->held_()[0]);  Value p2_118429 = c[0]; 
return ({ const Value t289687 = p2_118429; ({ const Value t289688[] = {Value(0.0), Value(0.02), Value(function(w22014, "", 1, {Value(w_118427), self}, 2)), Value(0.13)}; invoke(t289687, NM(664), SITE(195904), t289688, uint32_t(4)); }); });
}
// floor8 184025
Value w22081(const Call& c) { Globals& G = *now_; (void)c;     Value p_118581 = c[0]; Value G22_118582 = c[1]; Value m3_118583 = c[2]; Value t290159 = c[3]; if (t290159.undef()) t290159 = Value(1.0); Value u_118584 = t290159; 
if (less(get(m3_118583, NM(2417), SITE(196350)), Value(0.05), 1)) {
{
double r4_118585 = (0.06 + (0.15 * num(get(m3_118583, NM(2417), SITE(196351)))));
(void)({ const Value t290160 = p_118581; ({ const Value t290161[] = {get(G22_118582, NM(2133), SITE(196352)), Value(0.012), Value((r4_118585 * num(u_118584))), Value(((0.02 * num(u_118584)) + 0.004)), TX(17331), Value(0.0)}; invoke(t290160, NM(549), SITE(196353), t290161, uint32_t(6)); }); });
(void)({ const Value t290162 = p_118581; ({ const Value t290163[] = {Value((num(get(G22_118582, NM(2133), SITE(196354))) - (r4_118585 * 0.3))), Value(0.018), Value((r4_118585 * 0.3)), Value(0.005), TX(17332), Value(0.0)}; invoke(t290162, NM(549), SITE(196355), t290163, uint32_t(6)); }); });
if (less(get(m3_118583, NM(2417), SITE(196356)), Value(0.4), 1)) {
(void)({ const Value t290164 = p_118581; ({ const Value t290165[] = {add(get(G22_118582, NM(2133), SITE(196357)), Value((r4_118585 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(17333), Value(0.0)}; invoke(t290164, NM(549), SITE(196358), t290165, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_118583, NM(1592), SITE(196359)))) {
{
Value x_118586 = (equal(get(G22_118582, NM(83), SITE(196362)), TX(772)) ? add(get(G22_118582, NM(2133), SITE(196360)), Value(0.1)) : Value((num(get(G22_118582, NM(166), SITE(196361))) - 0.42)));
(void)({ const Value t290166 = p_118581; ({ const Value t290167[] = {x_118586, Value(0.01), Value(0.19), Value(0.02), TX(17334), Value(0.0)}; invoke(t290166, NM(549), SITE(196363), t290167, uint32_t(6)); }); });
(void)({ const Value t290168 = p_118581; ({ const Value t290169[] = {add(x_118586, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(17335), Value(0.0)}; invoke(t290168, NM(549), SITE(196364), t290169, uint32_t(6)); }); });
(void)({ const Value t290170 = p_118581; ({ const Value t290171[] = {Value((num(x_118586) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(17336), Value(0.0)}; invoke(t290170, NM(549), SITE(196365), t290171, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118583, NM(38), SITE(196366)))) {
{
(void)({ const Value t290172 = p_118581; ({ const Value t290173[] = {get(G22_118582, NM(476), SITE(196367)), Value(0.01), Value(0.06), Value(0.011), TX(17337), Value(0.0)}; invoke(t290172, NM(549), SITE(196368), t290173, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118583, NM(1504), SITE(196369)))) {
for (Walk t290174(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t290174.next();) { const Value t290175 = listOf(t290174.now()); Value a2_118587 = element(t290175, 0.0); Value r4_118588 = element(t290175, 1.0);
(void)({ const Value t290176 = p_118581; ({ const Value t290177[] = {({ const Value t290178[] = {({ Value t290179 = get(get(G22_118582, NM(158), SITE(196370)), NM(7), SITE(196371)); add(t290179, get(get(G22_118582, NM(158), SITE(196372)), NM(61), SITE(196373))); }), Value(({ Value t290180 = get(get(G22_118582, NM(149), SITE(196374)), NM(7), SITE(196375)); (num(t290180) - num(get(get(G22_118582, NM(149), SITE(196376)), NM(61), SITE(196377)))); })), a2_118587}; call(G.mix29_6332, undefined, t290178, uint32_t(3)); }), Value(0.008), r4_118588, Value(0.008), TX(5523), Value(0.0)}; invoke(t290176, NM(549), SITE(196378), t290177, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118583, NM(2487), SITE(196379)))) {
(void)({ const Value t290181 = p_118581; ({ const Value t290182[] = {Value((num(get(({ const Value t290183[] = {G22_118582}; call(G.pipe5_6338, undefined, t290183, uint32_t(1)); }), NM(7), SITE(196380))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17338), Value(0.0)}; invoke(t290181, NM(549), SITE(196381), t290182, uint32_t(6)); }); });
}
return undefined;
}
// look5 184178
Value w22109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_118664 = c[0]; Value G22_118665 = c[1]; Value t290309 = c[2]; if (t290309.undef()) t290309 = Value(1.32); Value more8_118666 = t290309; 
Value a2_118667 = add(({ const Value t290310[] = {P15_118664}; call(G.spot5_6345, undefined, t290310, uint32_t(1)); }), more8_118666); double w_118668 = ((num(a2_118667) - num(get(G22_118665, NM(394), SITE(196469)))) + 0.35);
return listed({Value((num(add(get(G22_118665, NM(394), SITE(196470)), a2_118667)) / 2.0)), Value(1.15), ({ const Value t290311[] = {Value((({ Value t290312 = get(P15_118664, NM(595), SITE(196471)); (num(t290312) - num(get(P15_118664, NM(12), SITE(196472)))); }) / w_118668)), Value(1.0), Value(1.4)}; call(G.clamp54_6331, undefined, t290311, uint32_t(3)); })});
}
// late 184514
Value w22152(const Call& c) { (void)c;     Value d_118775 = c[0]; Value more8_118776 = c[1]; Value old3_118777 = c[2]; 
return (({ Value t290484 = get(d_118775, NM(488), SITE(196595)); equal(t290484, ({ 0.0; undefined; })); }) ? old3_118777 : Value(Jmod(num(add(get(d_118775, NM(488), SITE(196594)), more8_118776)), 24.0)));
}
// function 185474
Value w22292(const Call& c) { (void)c;     Value t_119308 = c[0]; Value n3_119309 = c[1]; 
return listed({listed({Value((num(t_119308) - 0.45)), TX(1139), Value((-3.0)), Value((0.3 + (num(n3_119309) * 0.1))), Value(0.0)}), listed({t_119308, TX(1664), Value((-3.0)), Value((0.15 + (num(n3_119309) * 0.16))), Value(0.6)})});
}
// function 186154
Value w22357(const Call& c) { (void)c;     Value p2_119644 = c[0]; 
return ({ const Value t292878 = p2_119644; ({ const Value t292879[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17639), Value(0.0)}; invoke(t292878, NM(61), SITE(198449), t292879, uint32_t(6)); }); });
}
// heap5 186307
Value w22381(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L5_119741 = c.fn->held_()[0];  Value s2_119760 = c[0]; Value m3_119761 = c[1]; 
const Value t293173 = listOf(({ const Value t293171 = self; ({ const Value t293172[] = {s2_119760}; invoke(t293171, NM(1803), SITE(198623), t293172, uint32_t(1)); }); })); Value X_119762 = element(t293173, 0.0); Value Y_119763 = element(t293173, 1.0);
(void)({ Value t293175 = get(self, NM(7), SITE(198624)); Value t293176 = add(X_119762, Value(2.0)); Value t293177 = add(Y_119763, Value(3.0)); double t293178 = (0.1 * num(get(L5_119741, NM(152), SITE(198625)))); double t293179 = ({ double t293174 = (0.05 * num(get(L5_119741, NM(152), SITE(198626)))); (t293174 * G.F5_6448); }); Value t293180 = listed({Value(18.0), Value(9.0), Value(4.0)}); f2028(t293175, t293176, t293177, Value(t293178), Value(t293179), t293180, Value((0.5 * Jmin(1.0, (num(m3_119761) / 4.0))))); });
{ Box* i_119764 = box(Value(0.0));
for (bool t293181 = false;; t293181 = true) { if (t293181) { i_119764 = box(i_119764->v); (i_119764->v = Value((num(i_119764->v) + 1.0)));
 } if (!less(i_119764->v, m3_119761, 0)) break;
{
const Value t293183 = listOf(f22380(num(({ double t293182 = (num(s2_119760) * 10.0); add(Value(t293182), i_119764->v); })))); Value r4_119765 = element(t293183, 0.0); Value u_119766 = element(t293183, 1.0); Value v_119767 = element(t293183, 2.0);
if (truthy(({ const bool t293185 = ({ Value t293184 = i_119764->v; less(t293184, Value((num(m3_119761) - 1.0)), 0); }); !t293185 ? Value(t293185) : Value(Jmod(num(i_119764->v), 2.0)); }))) {
continue;
}
(void)({ const Value t293186 = self; ({ const Value t293187[] = {listed({X_119762, Y_119763}), Value((num(i_119764->v) * 0.0011)), Value(function(w22382, "", 1, {u_119766, v_119767, Value(reinterpret_cast<uint64_t>(i_119764), 0), m3_119761, r4_119765, self}, 2))}; invoke(t293186, NM(1301), SITE(198627), t293187, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 186340
Value w22393(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119753 = c.fn->held_()[0]; const double h4_119749 = num(c.fn->held_()[1]); Box* z_119783 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_119747 = num(c.fn->held_()[3]);  Value p2_119785 = c[0]; 
Value u_119786 = ({ const Value t293222[] = {Value(0.052), Value((-0.098)), b_119753}; call(G.mix34_6445, undefined, t293222, uint32_t(3)); });
(void)({ const Value t293223 = p2_119785; ({ const Value t293224[] = {listed({listed({u_119786, Value((((-h4_119749) / 2.0) - 0.0015))}), listed({add(u_119786, Value(0.002)), Value((less(z_119783->v, Value((th2_119747 - 0.004)), 1) ? ((h4_119749 / 2.0) + 0.001) : ((-h4_119749) / 2.0)))})}), (less(z_119783->v, Value((th2_119747 - 0.004)), 1) ? TX(17692) : TX(17693)), Value(0.0062)}; invoke(t293223, NM(117), SITE(198643), t293224, uint32_t(3)); }); });
return undefined;
}
// function 186647
Value w22438(const Call& c) { Globals& G = *now_; (void)c;   const Value skin4_119936 = c.fn->held_()[0]; const bool oil3_119937 = truthy(c.fn->held_()[1]); const Value cloth4_119934 = c.fn->held_()[2]; const Value cuff2_119935 = c.fn->held_()[3]; const Value a2_119933 = c.fn->held_()[4];  Value p2_119938 = c[0]; 
(void)({ const Value t293506 = p2_119938; ({ const Value t293507[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin4_119936, Value(0.017)}; invoke(t293506, NM(570), SITE(198872), t293507, uint32_t(3)); }); });
(void)({ const Value t293508 = p2_119938; ({ const Value t293509[] = {TX(17719), skin4_119936, G.INK19_6469, Value(0.0018)}; invoke(t293508, NM(550), SITE(198873), t293509, uint32_t(4)); }); });
(void)({ const Value t293510 = p2_119938; ({ const Value t293511[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin4_119936, Value(0.0185)}; invoke(t293510, NM(570), SITE(198874), t293511, uint32_t(3)); }); });
(void)({ const Value t293512 = p2_119938; ({ const Value t293513[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin4_119936, Value(0.017)}; invoke(t293512, NM(117), SITE(198875), t293513, uint32_t(3)); }); });
(void)({ const Value t293514 = p2_119938; ({ const Value t293515[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17720), Value(0.0014)}; invoke(t293514, NM(117), SITE(198876), t293515, uint32_t(3)); }); });
(void)({ const Value t293516 = p2_119938; ({ const Value t293517[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin4_119936, Value(0.0185)}; invoke(t293516, NM(570), SITE(198877), t293517, uint32_t(3)); }); });
(void)({ const Value t293518 = p2_119938; ({ const Value t293519[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin4_119936, Value(0.017)}; invoke(t293518, NM(117), SITE(198878), t293519, uint32_t(3)); }); });
(void)({ const Value t293520 = p2_119938; ({ const Value t293521[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17384), Value(0.0)}; invoke(t293520, NM(549), SITE(198879), t293521, uint32_t(6)); }); });
if (oil3_119937) {
{
(void)({ const Value t293522 = p2_119938; ({ const Value t293523[] = {Value(0.09), Value(0.006), Value(0.006), TX(17721), Value(0.0)}; invoke(t293522, NM(171), SITE(198880), t293523, uint32_t(5)); }); });
(void)({ const Value t293524 = p2_119938; ({ const Value t293525[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17721), Value(0.0)}; invoke(t293524, NM(171), SITE(198881), t293525, uint32_t(5)); }); });
}
}
(void)({ const Value t293526 = p2_119938; ({ const Value t293527[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t293528 = p2_119938; ({ const Value t293529[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(4077)}), listed({Value(1.0), TX(308)})}; invoke(t293528, NM(127), SITE(198882), t293529, uint32_t(6)); }); }), Value(0.0)}; invoke(t293526, NM(124), SITE(198883), t293527, uint32_t(3)); }); });
(void)({ const Value t293530 = p2_119938; ({ const Value t293531[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_119934, G.INK19_6469, Value(0.002)}; invoke(t293530, NM(124), SITE(198884), t293531, uint32_t(4)); }); });
(void)({ const Value t293532 = p2_119938; ({ const Value t293533[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17722), Value(0.0)}; invoke(t293532, NM(124), SITE(198885), t293533, uint32_t(3)); }); });
for (Walk t293534(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t293534.next();) { const Value t293535 = listOf(t293534.now()); Value u_119939 = element(t293535, 0.0); Value h4_119940 = element(t293535, 1.0);
(void)({ const Value t293536 = p2_119938; ({ const Value t293537[] = {listed({listed({u_119939, h4_119940}), listed({add(u_119939, Value(0.022)), Value((num(h4_119940) - 0.032))})}), TX(17723), Value(0.002)}; invoke(t293536, NM(117), SITE(198886), t293537, uint32_t(3)); }); });
}
(void)({ const Value t293538 = p2_119938; ({ const Value t293539[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_119935, G.INK19_6469, Value(0.005), Value(0.0018)}; invoke(t293538, NM(61), SITE(198887), t293539, uint32_t(8)); }); });
if (equal(get(a2_119933, NM(425), SITE(198888)), TX(3352))) {
(void)({ const Value t293540 = p2_119938; ({ const Value t293541[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17724), G.INK19_6469, Value(0.001)}; invoke(t293540, NM(171), SITE(198889), t293541, uint32_t(6)); }); });
}
if ((equal(get(a2_119933, NM(425), SITE(198890)), TX(3879)) || equal(cuff2_119935, TX(2715)))) {
(void)({ const Value t293542 = p2_119938; ({ const Value t293543[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17725), Value(0.0)}; invoke(t293542, NM(171), SITE(198891), t293543, uint32_t(5)); }); });
}
return undefined;
}
// left 188524
Value f22721(Value p2_120898, double W9_120889, double H7_120890) { Globals& G = *now_; 
return ({ const Value t296082[] = {p2_120898, Value(W9_120889), Value(H7_120890), Value(10.0), Value(function(w22722, "", 1, {Value(W9_120889), Value(H7_120890)}, 2))}; call(G.page3_6549, undefined, t296082, uint32_t(5)); });
}
Value w22721(const Call& c) { (void)c; const double W9_120889 = num(c.fn->held_()[0]); const double H7_120890 = num(c.fn->held_()[1]); return Value(f22721(c[0], W9_120889, H7_120890)); }
// function 189344
Value w22825(const Call& c) { (void)c;      
return Value(0.0);
}
// live 189518
Value w22856(const Call& c) { Globals& G = *now_; (void)c;     Value p_121352 = c[0]; Value t_121353 = c[1]; Value q3_121354 = c[2]; 
(void)({ const Value t297189 = p_121352; ({ const Value t297190[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w22857, "", 1, {q3_121354, t_121353}, 2))}; invoke(t297189, NM(121), SITE(200730), t297190, uint32_t(5)); }); });
(void)({ const Value t297191 = p_121352; ({ const Value t297192[] = {Value(1.85), Value(0.0), Value(function(w22858, "", 1, {q3_121354}, 2)), Value(0.022)}; invoke(t297191, NM(664), SITE(200731), t297192, uint32_t(4)); }); });
(void)({ const Value t297193 = q3_121354; ({ const Value t297194[] = {p_121352, t_121353, TX(14944), Value(4.75), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297193, NM(2189), SITE(200732), t297194, uint32_t(5)); }); });
(void)({ const Value t297195 = q3_121354; ({ const Value t297196[] = {p_121352, t_121353, TX(3159), Value(1.1), made(SHAPE(1926), {TX(1381), TX(1139)})}; invoke(t297195, NM(2189), SITE(200733), t297196, uint32_t(5)); }); });
(void)({ const Value t297197[] = {p_121352, t_121353, Value(3.7), Value(1.2)}; call(G.steam3_6534, undefined, t297197, uint32_t(4)); });
return undefined;
}
// over 190157
Value w22968(const Call& c) { (void)c;     Value p_121615 = c[0]; 
for (Walk t298056(listed({Value(2.6), Value(5.0)})); t298056.next();) { Value a2_121616 = t298056.now();
{
(void)({ const Value t298057 = p_121615; ({ const Value t298058[] = {listed({listed({a2_121616, Value(5.0)}), listed({a2_121616, Value(2.62)})}), TX(5928), Value(0.015)}; invoke(t298057, NM(117), SITE(201093), t298058, uint32_t(3)); }); });
(void)({ const Value t298059 = p_121615; ({ const Value t298060[] = {listed({listed({Value((num(a2_121616) - 0.25)), Value(2.48)}), listed({add(a2_121616, Value(0.25)), Value(2.48)}), listed({add(a2_121616, Value(0.11)), Value(2.66)}), listed({Value((num(a2_121616) - 0.11)), Value(2.66)})}), TX(17408)}; invoke(t298059, NM(124), SITE(201094), t298060, uint32_t(2)); }); });
(void)({ const Value t298061 = p_121615; ({ const Value t298062[] = {a2_121616, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t298061, NM(524), SITE(201095), t298062, uint32_t(5)); }); });
}
}
return undefined;
}
// function 190491
Value w23029(const Call& c) { (void)c;     Value p2_121823 = c[0]; Value h4_121824 = c[1]; 
return ({ const Value t298532 = p2_121823; ({ const Value t298533[] = {add(element(h4_121824, 0.0), Value(0.11)), Value((num(element(h4_121824, 1.0)) - 0.02)), Value(function(w23030, "", 1, {}, 2)), Value((-0.25))}; invoke(t298532, NM(664), SITE(201320), t298533, uint32_t(4)); }); });
}
// live 190555
Value w23044(const Call& c) { Globals& G = *now_; (void)c;     Value p_121862 = c[0]; Value t_121863 = c[1]; Value q3_121864 = c[2]; 
double y_121865 = ((num(get(q3_121864, NM(542), SITE(201376))) / 2.0) - 0.12); Value took_121866 = (equal(get(q3_121864, NM(1128), SITE(201377)), TX(1089)) ? ({ const Value t298649[] = {({ const Value t298650[] = {q3_121864, t_121863}; call(G.now3_6621, undefined, t298650, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6473, undefined, t298649, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t298651 = p_121862; ({ const Value t298652[] = {listed({listed({Value(0.26), Value((y_121865 - 0.02))}), listed({Value(0.5), Value((y_121865 - 0.02))}), listed({Value(0.5), Value((y_121865 + 0.02))}), listed({Value(0.3), Value((y_121865 + 0.02))}), listed({Value(0.3), Value((y_121865 + 0.2))}), listed({Value(0.26), Value((y_121865 + 0.2))})}), ({ const Value t298653 = p_121862; ({ const Value t298654[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4469)}), listed({Value(0.5), TX(5023)}), listed({Value(1.0), TX(4352)})}; invoke(t298653, NM(127), SITE(201378), t298654, uint32_t(7)); }); }), G.INK22_6571, Value(0.003)}; invoke(t298651, NM(124), SITE(201379), t298652, uint32_t(4)); }); });
(void)({ const Value t298655 = p_121862; ({ const Value t298656[] = {listed({listed({Value(0.3), Value((y_121865 + 0.02))}), listed({Value(0.36), Value((y_121865 + 0.02))}), listed({Value(0.3), Value((y_121865 + 0.08))})}), TX(18496), G.INK22_6571, Value(0.002)}; invoke(t298655, NM(124), SITE(201380), t298656, uint32_t(4)); }); });
(void)({ const Value t298657 = p_121862; ({ const Value t298658[] = {Value(0.33), Value((y_121865 + 0.1)), Value(0.22), Value(0.03), ({ const Value t298659 = p_121862; ({ const Value t298660[] = {Value(0.0), Value((y_121865 + 0.1)), Value(0.0), Value((y_121865 + 0.13)), listed({Value(0.0), TX(4469)}), listed({Value(0.5), TX(18497)}), listed({Value(1.0), TX(4469)})}; invoke(t298659, NM(127), SITE(201381), t298660, uint32_t(7)); }); }), G.INK22_6571, Value(0.004), Value(0.003)}; invoke(t298657, NM(61), SITE(201382), t298658, uint32_t(8)); }); });
for (Walk t298661(listed({listed({Value(0.28), Value((y_121865 + 0.16))}), listed({Value(0.28), Value((y_121865 + 0.06))}), listed({Value(0.36), Value(y_121865)}), listed({Value(0.46), Value(y_121865)})})); t298661.next();) { const Value t298662 = listOf(t298661.now()); Value a2_121867 = element(t298662, 0.0); Value b_121868 = element(t298662, 1.0);
{
(void)({ const Value t298663 = p_121862; ({ const Value t298664[] = {a2_121867, b_121868, Value(0.0085), TX(18497), G.INK22_6571, Value(0.0016)}; invoke(t298663, NM(171), SITE(201383), t298664, uint32_t(6)); }); });
(void)({ const Value t298665 = p_121862; ({ const Value t298666[] = {Value((num(a2_121867) - 0.002)), add(b_121868, Value(0.002)), Value(0.003), TX(309), Value(0.0)}; invoke(t298665, NM(171), SITE(201384), t298666, uint32_t(5)); }); });
}
}
(void)({ const Value t298667 = p_121862; ({ const Value t298668[] = {Value(0.36), Value((y_121865 + 0.02)), Value(0.15), Value(0.26), TX(17821), G.INK22_6571, Value(0.02), Value(0.003)}; invoke(t298667, NM(61), SITE(201385), t298668, uint32_t(8)); }); });
(void)({ const Value t298669 = p_121862; ({ const Value t298670[] = {Value(0.375), Value((y_121865 + 0.03)), Value(0.02), Value(0.23), TX(4773), Value(0.0)}; invoke(t298669, NM(61), SITE(201386), t298670, uint32_t(6)); }); });
(void)({ const Value t298671 = p_121862; ({ const Value t298672[] = {Value(0.365), Value((y_121865 + 0.25)), Value(0.14), Value(0.02), TX(1864), G.INK22_6571, Value(0.004), Value(0.002)}; invoke(t298671, NM(61), SITE(201387), t298672, uint32_t(8)); }); });
(void)({ const Value t298673 = p_121862; ({ const Value t298674[] = {Value(0.385), Value((y_121865 + 0.27)), Value(0.1), Value(0.06), TX(1864), G.INK22_6571, Value(0.012), Value(0.003)}; invoke(t298673, NM(61), SITE(201388), t298674, uint32_t(8)); }); });
(void)({ const Value t298675 = p_121862; ({ const Value t298676[] = {Value(0.33), Value((y_121865 + 0.1)), Value(0.06), Value(0.03), TX(1864), Value(0.0)}; invoke(t298675, NM(61), SITE(201389), t298676, uint32_t(6)); }); });
(void)({ const Value t298677[] = {p_121862, Value((0.63 + (0.02 * num(took_121866)))), Value(((y_121865 - 0.02) + (0.09 * num(took_121866)))), TX(1864), Value(0.9)}; call(G.MUG_6632, undefined, t298677, uint32_t(5)); });
if (truthy(took_121866)) {
(void)({ double t298679 = ((y_121865 + 0.03) + (0.09 * num(took_121866))); f6774(p_121862, TX(4983), Value(0.82), Value(t298679), Value(0.05), 0.9, ({ Obj* t298678 = object(2); copyInto(t298678, get(G.CUFF_6624, NM(2295), SITE(201390))); t298678->put(NM(370), Value((-1.0))); Value{t298678}; })); });
}
(void)({ const Value t298680[] = {p_121862, t_121863, Value(0.63), Value(((y_121865 + 0.09) + (0.09 * num(took_121866)))), Value(4.0)}; call(G.steam3_6534, undefined, t298680, uint32_t(5)); });
return undefined;
}
// nilsnear 190574
Value w23045(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121869 = c[0]; 
return ({ const Value t298681[] = {Value(1.7), Value(0.0), Value(function(w23046, "", 3, {}, 2)), made(SHAPE(3185), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(12050), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1965), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w23047, "live", 3, {}, 2)), Value(function(w23049, "over", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298681, uint32_t(4)); });
}
// what 190635
Value w23063(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121930 = c[0]; Value h4_121931 = c[1]; 
(void)({ const Value t298780 = p2_121930; ({ const Value t298781[] = {TX(18512), TX(18147), G.INK22_6571, Value(0.003)}; invoke(t298780, NM(550), SITE(201436), t298781, uint32_t(4)); }); });
{ double i_121932 = 0.0;
for (; (i_121932 < 4.0); (i_121932 = (i_121932 + 1.0))) {
(void)({ const Value t298783 = p2_121930; ({ const Value t298784[] = {listed({listed({Value((0.12 + (i_121932 * 0.01))), Value(((-0.58) + (i_121932 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_121932 * 0.06)))})}), TX(18513), Value(0.004)}; invoke(t298783, NM(117), SITE(201437), t298784, uint32_t(3)); }); });
} }
(void)({ const Value t298785 = p2_121930; ({ const Value t298786[] = {listed({listed({add(element(h4_121931, 0.0), Value(0.02)), Value((num(element(h4_121931, 1.0)) - 0.06))}), listed({add(element(h4_121931, 0.0), Value(0.24)), add(element(h4_121931, 1.0), Value(0.1))})}), TX(1864), Value(0.008)}; invoke(t298785, NM(570), SITE(201438), t298786, uint32_t(3)); }); });
(void)({ const Value t298787 = p2_121930; ({ const Value t298788[] = {listed({listed({add(element(h4_121931, 0.0), Value(0.06)), add(element(h4_121931, 1.0), Value(0.08))}), listed({add(element(h4_121931, 0.0), Value(0.28)), Value((num(element(h4_121931, 1.0)) - 0.04))})}), TX(1864), Value(0.008)}; invoke(t298787, NM(570), SITE(201439), t298788, uint32_t(3)); }); });
return undefined;
}
// function 190783
Value w23099(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_122031 = c.fn->held_()[0];  Value p2_122032 = c[0]; 
(void)({ const Value t299005 = p2_122032; ({ const Value t299006[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(18116), G.INK22_6571, Value(0.003), Value(0.002)}; invoke(t299005, NM(61), SITE(201548), t299006, uint32_t(8)); }); });
if (equal(get(q3_122031, NM(1128), SITE(201549)), TX(3057))) {
{
(void)({ const Value t299007 = p2_122032; ({ const Value t299008[] = {TX(18544), Value(0.0), Value(0.15), Value(0.044), TX(4131)}; invoke(t299007, NM(174), SITE(201550), t299008, uint32_t(5)); }); });
for (Walk t299009(listed({listed({Value(0.0), TX(18545)}), listed({Value(1.0), TX(18546)}), listed({Value(2.0), TX(18547)}), listed({Value(3.0), TX(18241)})})); t299009.next();) { const Value t299010 = listOf(t299009.now()); Value i_122033 = element(t299010, 0.0); Value s2_122034 = element(t299010, 1.0);
{
(void)({ const Value t299011 = p2_122032; ({ const Value t299012[] = {s2_122034, Value((-0.13)), Value((0.09 - (num(i_122033) * 0.05))), Value(0.03), TX(17725), TX(13)}; invoke(t299011, NM(174), SITE(201551), t299012, uint32_t(6)); }); });
(void)({ const Value t299013 = p2_122032; ({ const Value t299014[] = {TX(18548), Value(0.13), Value((0.09 - (num(i_122033) * 0.05))), Value(0.03), TX(17725), TX(9)}; invoke(t299013, NM(174), SITE(201552), t299014, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t299015 = p2_122032; ({ const Value t299016[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17725), Value(0.003)}; invoke(t299015, NM(117), SITE(201553), t299016, uint32_t(3)); }); });
(void)({ const Value t299017 = p2_122032; ({ const Value t299018[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17725), Value(0.003)}; invoke(t299017, NM(117), SITE(201554), t299018, uint32_t(3)); }); });
for (Walk t299019(listed({listed({Value((-0.02)), TX(18218), TX(17725)}), listed({Value(0.09), TX(18549), TX(4131)})})); t299019.next();) { const Value t299020 = listOf(t299019.now()); Value a2_122035 = element(t299020, 0.0); Value s2_122036 = element(t299020, 1.0); Value c2_122037 = element(t299020, 2.0);
{
(void)({ const Value t299021 = p2_122032; ({ const Value t299022[] = {listed({listed({a2_122035, Value(0.06)}), listed({a2_122035, Value((-0.09))})}), c2_122037, Value(0.004)}; invoke(t299021, NM(117), SITE(201555), t299022, uint32_t(3)); }); });
(void)({ const Value t299023[] = {p2_122032, s2_122036, Value((num(a2_122035) - 0.022)), Value(0.075), Value(0.026), c2_122037}; call(G.hand5_6615, undefined, t299023, uint32_t(6)); });
}
}
(void)({ const Value t299024 = p2_122032; ({ const Value t299025[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(4131), Value(0.0025)}; invoke(t299024, NM(117), SITE(201556), t299025, uint32_t(3)); }); });
(void)({ const Value t299026 = p2_122032; ({ const Value t299027[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(4131), Value(0.0025)}; invoke(t299026, NM(117), SITE(201557), t299027, uint32_t(3)); }); });
(void)({ const Value t299028[] = {p2_122032, TX(18550), Value((-0.14)), Value((-0.13)), Value(0.026), TX(18188)}; call(G.hand5_6615, undefined, t299028, uint32_t(6)); });
(void)({ const Value t299029[] = {p2_122032, TX(18551), Value(0.03), Value((-0.13)), Value(0.026), TX(18188)}; call(G.hand5_6615, undefined, t299029, uint32_t(6)); });
(void)({ const Value t299030 = p2_122032; ({ const Value t299031[] = {Value((-0.09)), Value(0.13), Value(function(w23100, "", 1, {}, 2))}; invoke(t299030, NM(664), SITE(201558), t299031, uint32_t(3)); }); });
if (equal(get(q3_122031, NM(1128), SITE(201559)), TX(3237))) {
{
(void)({ const Value t299032 = p2_122032; ({ const Value t299033[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(18188), Value(0.003)}; invoke(t299032, NM(275), SITE(201560), t299033, uint32_t(7)); }); });
{ double i_122039 = 0.0;
for (; (i_122039 < 5.0); (i_122039 = (i_122039 + 1.0))) {
(void)({ const Value t299035 = p2_122032; ({ const Value t299036[] = {listed({listed({Value((0.04 + (i_122039 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_122039 * 0.024))), Value(0.105)})}), TX(18188), Value(0.0025)}; invoke(t299035, NM(117), SITE(201561), t299036, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122031, NM(1128), SITE(201562)), TX(3236))) {
{
(void)({ const Value t299037 = p2_122032; ({ const Value t299038[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(18200), Value(0.003)}; invoke(t299037, NM(171), SITE(201563), t299038, uint32_t(6)); }); });
{ double i_122040 = 0.0;
for (; (i_122040 < 8.0); (i_122040 = (i_122040 + 1.0))) {
(void)({ const Value t299040 = p2_122032; ({ const Value t299041[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t299042[] = {Value((i_122040 * 0.785))}; call(G.cos11_6575, undefined, t299042, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t299043[] = {Value((i_122040 * 0.785))}; call(G.sin12_6574, undefined, t299043, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t299044[] = {Value((i_122040 * 0.785))}; call(G.cos11_6575, undefined, t299044, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t299045[] = {Value((i_122040 * 0.785))}; call(G.sin12_6574, undefined, t299045, uint32_t(1)); })))))})}), TX(18200), Value(0.003)}; invoke(t299040, NM(117), SITE(201564), t299041, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122031, NM(1128), SITE(201565)), TX(2593))) {
{
(void)({ const Value t299046[] = {p2_122032, TX(15335), Value(0.03), Value(0.14), Value(0.034), TX(18200)}; call(G.hand5_6615, undefined, t299046, uint32_t(6)); });
(void)({ const Value t299047 = p2_122032; ({ const Value t299048[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(18200), Value(0.003)}; invoke(t299047, NM(117), SITE(201566), t299048, uint32_t(3)); }); });
}
}
return undefined;
}
// easel 191879
Value w23291(const Call& c) { Globals& G = *now_; (void)c;     Value p_122673 = c[0]; Value a2_122674 = c[1]; Value l_122675 = c[2]; Value t_122676 = c[3]; 
(void)({ const Value t300742 = p_122673; ({ const Value t300743[] = {listed({listed({Value((num(a2_122674) - 0.62)), Value(0.0)}), listed({Value((num(a2_122674) - 0.3)), Value(1.9)})}), TX(17852), Value(0.05)}; invoke(t300742, NM(570), SITE(202868), t300743, uint32_t(3)); }); });
(void)({ const Value t300744 = p_122673; ({ const Value t300745[] = {listed({listed({add(a2_122674, Value(0.62)), Value(0.0)}), listed({add(a2_122674, Value(0.3)), Value(1.9)})}), TX(17852), Value(0.05)}; invoke(t300744, NM(570), SITE(202869), t300745, uint32_t(3)); }); });
(void)({ const Value t300746 = p_122673; ({ const Value t300747[] = {Value((num(a2_122674) - 0.82)), Value(0.62), Value(1.64), Value(1.14), TX(18112), G.INK23_6654, Value(0.02)}; invoke(t300746, NM(61), SITE(202870), t300747, uint32_t(7)); }); });
(void)({ const Value t300748 = p_122673; ({ const Value t300749[] = {Value((num(a2_122674) - 0.82)), Value(0.62), Value(1.64), Value(1.14), Value(0.0), TX(17852), Value(0.0), Value(0.04)}; invoke(t300748, NM(61), SITE(202871), t300749, uint32_t(8)); }); });
if (!truthy(({ Value t300751; t300751 = ({ const Value t300752 = l_122675; if (t300752.none()) goto L300750; lengthOf(t300752, SITE(202872)); }); L300750: t300751; }))) {
return undefined;
}
double n3_122677 = Jmax(2.0, std::ceil((num(lengthOf(l_122675, SITE(202873))) * num(t_122676)))); Value P15_122678 = ({ const Value t300755 = ({ const Value t300753 = l_122675; ({ const Value t300754[] = {Value(0.0), Value(n3_122677)}; invoke(t300753, NM(74), SITE(202874), t300754, uint32_t(2)); }); }); ({ const Value t300756[] = {Value(function(w23292, "", 1, {a2_122674}, 2))}; invoke(t300755, NM(16), SITE(202875), t300756, uint32_t(1)); }); });
(void)({ const Value t300757 = p_122673; ({ const Value t300758[] = {P15_122678, TX(18759), Value(0.05)}; invoke(t300757, NM(117), SITE(202876), t300758, uint32_t(3)); }); });
(void)({ const Value t300759 = p_122673; ({ const Value t300760[] = {element(element(P15_122678, 0.0), 0.0), element(element(P15_122678, 0.0), 1.0), Value(0.05), TX(18112), TX(18820), Value(0.025)}; invoke(t300759, NM(171), SITE(202877), t300760, uint32_t(6)); }); });
if (less(t_122676, Value(1.0), 3)) {
{
Value z_122681 = ({ const Value t300761 = P15_122678; ({ const Value t300762[] = {Value((-1.0))}; invoke(t300761, NM(81), SITE(202878), t300762, uint32_t(1)); }); });
(void)({ const Value t300763 = p_122673; ({ const Value t300764[] = {listed({listed({element(z_122681, 0.0), element(z_122681, 1.0)}), listed({element(z_122681, 0.0), add(element(z_122681, 1.0), Value(0.24))})}), TX(18820), Value(0.018)}; invoke(t300763, NM(117), SITE(202879), t300764, uint32_t(3)); }); });
{ double i_122682 = 0.0;
for (; (i_122682 < 6.0); (i_122682 = (i_122682 + 1.0))) {
(void)({ const Value t300766 = p_122673; ({ const Value t300767[] = {({ Value t300768 = element(z_122681, 0.0); add(t300768, Value((Jmod(i_122682, 3.0) * 0.05))); }), ({ Value t300769 = add(element(z_122681, 1.0), Value(0.14)); add(t300769, Value((double(i32((i_122682 / 3.0)) | i32(0.0)) * 0.05))); }), Value(0.05), Value(0.05), (truthy(Jmod(i_122682, 2.0)) ? TX(18820) : TX(6407)), Value(0.0)}; invoke(t300766, NM(61), SITE(202880), t300767, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// inUnits 192323
Value w23384(const Call& c) { Globals& G = *now_; (void)c;     Value t_122924 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(806), SITE(203145)), NM(1110), SITE(203146)), 0.0), Value(1.0))) {
(void)(t_122924 = ({ const Value t301305 = t_122924; ({ const Value t301306[] = {regex(TX(18860), "g"), Value(function(w23385, "", 2, {}, 2))}; invoke(t301305, NM(1654), SITE(203147), t301306, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(806), SITE(203148)), NM(695), SITE(203149)), 0.0), Value(1.0))) {
(void)(t_122924 = ({ const Value t301309 = ({ const Value t301307 = t_122924; ({ const Value t301308[] = {regex(TX(18861), "g"), Value(function(w23386, "", 2, {}, 2))}; invoke(t301307, NM(1654), SITE(203150), t301308, uint32_t(2)); }); }); ({ const Value t301310[] = {regex(TX(18862), "g"), Value(function(w23387, "", 2, {}, 2))}; invoke(t301309, NM(1654), SITE(203151), t301310, uint32_t(2)); }); }));
}
return t_122924;
}
// function 192543
Value w23421(const Call& c) { (void)c;   const double id_122974 = num(c.fn->held_()[0]);  Value l_122976 = c[0]; 
return Value(equal(get(l_122976, NM(80), SITE(203451)), Value(id_122974)));
}
// function 192838
Value w23467(const Call& c) { (void)c;   const Value j_123071 = c.fn->held_()[0];  Value p_123072 = c[0]; 
return element(p_123072, j_123071);
}
// facts 192889
Value w23490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123125 = c[0]; 
return glue({TX(18956), ({ const Value t302216 = ({ const Value t302214 = l_123125; ({ const Value t302215[] = {Value(function(w23491, "", 1, {}, 2))}; invoke(t302214, NM(16), SITE(204154), t302215, uint32_t(1)); }); }); ({ const Value t302217[] = {TX(2)}; invoke(t302216, NM(17), SITE(204155), t302217, uint32_t(1)); }); }), TX(2848)});
}
// function 192957
Value w23530(const Call& c) { (void)c;     Value g_123204 = c[0]; 
return get(g_123204, NM(2167), SITE(204500));
}
// function 193048
Value w23574(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_123313 = c[0]; 
return ({ const Value t302814 = self; ({ const Value t302815[] = {add(TX(19102), get(g_123313, NM(107), SITE(204763))), get(g_123313, NM(107), SITE(204764)), Value(toStr(lengthOf(get(g_123313, NM(100), SITE(204765)), SITE(204766)))), TX(2), Value(function(w23575, "", 0, {g_123313}, 2))}; invoke(t302814, NM(4472), SITE(204767), t302815, uint32_t(5)); }); });
}
// function 193189
Value w23621(const Call& c) { (void)c;      
return Value(array());
}
// function 193279
Value w23628(const Call& c) { (void)c;     const Value t303178 = listOf(c[0]); Value l_123412 = element(t303178, 0.0); Value s2_123413 = element(t303178, 1.0); 
return listed({s2_123413, l_123412});
}
// lockWords 193664
Value w23670(const Call& c) { Globals& G = *now_; (void)c;     Value t_123464 = c[0]; 
Value now4_123465 = ({ const Value t303372 = global(NM(218), SITE(205314)); invoke(t303372, NM(219), SITE(205315), nullptr, uint32_t(0)); });
if (less(get(t_123464, NM(1844), SITE(205316)), Value(80.0), 1)) {
(void)({ const bool t303373 = false; set(G.locked_6800, NM(212), Value(t303373), SITE(205317)); t303373; });
}
if (!(((((less(get(t_123464, NM(1184), SITE(205318)), Value(0.4), 1) && !truthy(get(t_123464, NM(1799), SITE(205319)))) && less(get(G.S43_6759, NM(392), SITE(205320)), Value(0.3), 1)) && (std::fabs(num(get(t_123464, NM(1991), SITE(205321)))) > 25.0)) && less(get(t_123464, NM(1844), SITE(205322)), Value(99.5), 0)) && !less(get(t_123464, NM(2244), SITE(205323)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t303374 = now4_123465; set(G.locked_6800, NM(220), t303374, SITE(205324)); t303374; });
if ((less(get(t_123464, NM(1844), SITE(205325)), Value(50.0), 0) && !truthy(get(G.locked_6800, NM(212), SITE(205326))))) {
{
(void)({ const bool t303375 = true; set(G.locked_6800, NM(212), Value(t303375), SITE(205327)); t303375; });
(void)({ const Value t303376 = now4_123465; set(G.locked_6800, NM(2237), t303376, SITE(205328)); t303376; });
(void)({ const Value t303377[] = {TX(19164), TX(3029), Value(3000.0)}; call(G.say4_8449, undefined, t303377, uint32_t(3)); });
}
} else {
if (((num(now4_123465) - num(get(G.locked_6800, NM(2237), SITE(205329)))) > 15000.0)) {
{
(void)({ const Value t303378 = now4_123465; set(G.locked_6800, NM(2237), t303378, SITE(205330)); t303378; });
(void)({ const Value t303379[] = {TX(19165), TX(5299), Value(1600.0)}; call(G.say4_8449, undefined, t303379, uint32_t(3)); });
}
}
}
return undefined;
}
// function 194455
Value w23739(const Call& c) { Globals& G = *now_; (void)c;     Value m3_123565 = c[0]; 
(void)(G.panels_6886 = get(m3_123565, NM(4484), SITE(205916)));
return undefined;
}
// line9 195154
Value w23850(const Call& c) { Globals& G = *now_; (void)c;     Value k_123663 = c[0]; Value name_123664 = c[1]; Value right2_123665 = c[2]; Value t304558 = c[3]; if (t304558.undef()) t304558 = TX(2); Value note2_123666 = t304558; Value t304559 = c[4]; if (t304559.undef()) t304559 = TX(2); Value mark3_123667 = t304559; 
return glue({TX(19292), (equal(G.openK_6988, k_123663) ? TX(19293) : TX(2)), TX(19294), mark3_123667, TX(14155), name_123664, TX(66), (truthy(note2_123666) ? ({ const Value t304560[] = {k_123663, name_123664}; call(G.infoOf_7001, undefined, t304560, uint32_t(2)); }) : TX(2)), TX(18937), right2_123665, TX(2848), ({ const Value t304561[] = {k_123663, note2_123666}; call(G.noteOf_7002, undefined, t304561, uint32_t(2)); })});
}
// slide3 195222
Value w23885(const Call& c) { (void)c;     Value k_123743 = c[0]; Value n3_123744 = c[1]; Value v_123745 = c[2]; Value hi_123746 = c[3]; Value t304721 = c[4]; if (t304721.undef()) t304721 = TX(2); Value note2_123747 = t304721; 
return glue({TX(14219), n3_123744, TX(14220), k_123743, TX(19339), k_123743, TX(19340), hi_123746, TX(14224), Value((less(hi_123746, Value(5.0), 1) ? 0.1 : 0.02)), TX(14247), v_123745, TX(19341), note2_123747, TX(14227)});
}
// toTab 195837
Value w24029(const Call& c) { Globals& G = *now_; (void)c;     Value v_123927 = c[0]; 
(void)({ const Value t305761 = v_123927; set(G.S43_6759, NM(2577), t305761, SITE(207418)); t305761; });
(void)({ const Value t305762 = G.store4_5144; ({ const Value t305763[] = {TX(19728), v_123927}; invoke(t305762, NM(76), SITE(207419), t305763, uint32_t(2)); }); });
(void)f6861();
return undefined;
}
// toStart 196125
Value w24100(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t305971 = G.evening2_6994; invoke(t305971, NM(1713), SITE(207625), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(call(G.dragging_7095, undefined, nullptr, uint32_t(0)))) {
return f6865(TX(52), undefined);
}
if (truthy(get(G.evening2_6994, NM(760), SITE(207626)))) {
return ({ const Value t305972 = get(G.evening2_6994, NM(695), SITE(207627)); ({ const Value t305973[] = {Value(!truthy(get(get(G.evening2_6994, NM(695), SITE(207628)), NM(1891), SITE(207629))))}; invoke(t305972, NM(2525), SITE(207630), t305973, uint32_t(1)); }); });
}
Value c2_123992 = ({ const Value t305974[] = {get(G.pick6_7087, NM(104), SITE(207631))}; call(G.chosenIn_7091, undefined, t305974, uint32_t(1)); });
if (truthy(c2_123992)) {
(void)({ const Value t305975[] = {made(SHAPE(1234), {get(c2_123992, NM(80), SITE(207632)), get(G.pick6_7087, NM(2165), SITE(207633)), get(G.S43_6759, NM(702), SITE(207634))})}; call(G.startHeat_8474, undefined, t305975, uint32_t(1)); });
}
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f20, "leafwork.js:28 h4"},
{(const void*)w33, "leafwork.js:59 function"},
{(const void*)w227, "carpipes.js:24 function"},
{(const void*)f277, "carart.js:1447 limb"},
{(const void*)w286, "carart.js:1458 function"},
{(const void*)f303, "carart.js:1513 pen7"},
{(const void*)f336, "carart.js:1588 turned3"},
{(const void*)f403, "townfolk.js:65 strider"},
{(const void*)w502, "germanykit.js:31 function"},
{(const void*)f660, "bends.js:18 straight4"},
{(const void*)f683, "road.js:86 plain12"},
{(const void*)f746, "road.js:26 journey"},
{(const void*)f778, "road.js:51 owner"},
{(const void*)w802, "road.js:201 function"},
{(const void*)w804, "road.js:203 function"},
{(const void*)f808, "road.js:206 windAt"}, {(const void*)w808, "road.js:206 windAt"},
{(const void*)f818, "road.js:221 profile2"}, {(const void*)w818, "road.js:221 profile2"},
{(const void*)f904, "massif.js:7 r4"},
{(const void*)w932, "figure.js:146 function"},
{(const void*)w1014, "figure.js:212 flowers"},
{(const void*)w1098, "fauna.js:222 eyeAt"},
{(const void*)f1166, "roadyard.js:53 set8"},
{(const void*)f1233, "roadstop.js:32 boxes"},
{(const void*)w1291, "restplace.js:44 function"},
{(const void*)w1358, "stationlocal.js:69 n"},
{(const void*)w1368, "stationlocal.js:71 function"},
{(const void*)w1377, "stationlocal.js:81 function"},
{(const void*)w1445, "stationlocal.js:125 function"},
{(const void*)g1527, "stationwild.js:12 function"}, {(const void*)w1527, "stationwild.js:12 function"},
{(const void*)g1682, "stationrest.js:48 function"}, {(const void*)w1682, "stationrest.js:48 function"},
{(const void*)g1686, "stationrest.js:51 function"}, {(const void*)w1686, "stationrest.js:51 function"},
{(const void*)f1752, "stationmoonrest.js:12 moonRest"},
{(const void*)g1807, "stationplays.js:31 chat"}, {(const void*)w1807, "stationplays.js:31 chat"},
{(const void*)w1828, "stationmoon.js:16 function"},
{(const void*)w1895, "stationway.js:22 function"},
{(const void*)f1949, "roadposts.js:6 paint4"}, {(const void*)w1949, "roadposts.js:6 paint4"},
{(const void*)w2024, "weather.js:263 function"},
{(const void*)w2109, "groundwork.js:25 function"},
{(const void*)f2156, "roadpaint.js:65 dashes"},
{(const void*)w2218, "roadpaint.js:113 function"},
{(const void*)f2248, "lightview.js:9 mist"},
{(const void*)f2251, "lightview.js:26 halo2"},
{(const void*)f2302, "roadview.js:395 J5"},
{(const void*)w2381, "roadview.js:532 function"},
{(const void*)w2608, "roadview.js:220 function"},
{(const void*)w2632, "roadview.js:319 function"},
{(const void*)w2658, "roadview.js:362 function"},
{(const void*)w2768, "nevadaview.js:82 function"},
{(const void*)f2827, "nevadaland.js:45 put7"},
{(const void*)w2876, "nevadaland.js:130 function"},
{(const void*)w2893, "nevadaland.js:164 has"},
{(const void*)f3067, "africamarket.js:88 backs"},
{(const void*)f3074, "asiaview.js:99 hi"},
{(const void*)w3157, "asiaplaces.js:45 function"},
{(const void*)w3250, "africaplaces.js:113 function"},
{(const void*)f3394, "moonplace.js:50 roofAt"},
{(const void*)f3440, "mooncity.js:62 q2"},
{(const void*)w3599, "mooncity.js:247 span"},
{(const void*)f3621, "moonsky.js:39 earth"},
{(const void*)f3753, "japankit.js:140 paddies2"},
{(const void*)w3822, "japantokyo.js:101 function"},
{(const void*)w3848, "japantokyo.js:142 function"},
{(const void*)w3887, "japantokyo.js:204 function"},
{(const void*)w3923, "japantowns.js:24 function"},
{(const void*)w4126, "earth.js:66 function"},
{(const void*)w4238, "gorge.js:82 function"},
{(const void*)f4267, "sown.js:29 r4"}, {(const void*)w4267, "sown.js:29 r4"},
{(const void*)f4297, "terraces.js:5 terraces2"},
{(const void*)f4370, "portal.js:33 wet7"},
{(const void*)f4390, "borewall.js:8 block8"},
{(const void*)f4434, "fans.js:50 y"},
{(const void*)w4455, "sites.js:315 function"},
{(const void*)w4465, "sites.js:320 function"},
{(const void*)f4512, "mend.js:24 join2"},
{(const void*)f4568, "form3.js:19 solid3"},
{(const void*)f4598, "form3.js:84 go4"},
{(const void*)f4712, "form3.js:201 Y"},
{(const void*)f4731, "houses.js:21 at19"},
{(const void*)f4809, "cast.js:50 g"},
{(const void*)f4869, "meet.js:98 tone3"}, {(const void*)w4869, "meet.js:98 tone3"},
{(const void*)w4884, "meet.js:122 function"},
{(const void*)f4888, "meet.js:127 Q6"},
{(const void*)w4955, "skyline.js:14 function"},
{(const void*)w5037, "skin.js:34 function"},
{(const void*)w5049, "solid.js:9 function"},
{(const void*)w5163, "solid.js:82 function"},
{(const void*)f5225, "solid.js:145 spot7"},
{(const void*)f5248, "solid.js:155 top3"},
{(const void*)w5361, "crash.js:128 sheet7"},
{(const void*)f5528, "fed.js:12 carry"},
{(const void*)w5539, "builder.js:23 function"},
{(const void*)w5572, "builder.js:111 function"},
{(const void*)f5647, "builder.js:95 seen4"}, {(const void*)w5647, "builder.js:95 seen4"},
{(const void*)w5685, "story.js:532 function"},
{(const void*)w5748, "careerroad.js:70 function"},
{(const void*)w5883, "career.js:724 function"},
{(const void*)w5986, "career.js:937 function"},
{(const void*)w6048, "shoprudy.js:36 function"},
{(const void*)w6120, "shopunder.js:33 function"},
{(const void*)w6201, "shopollie.js:132 function"},
{(const void*)w6330, "shophome.js:115 function"},
{(const void*)w6351, "shopshed.js:123 function"},
{(const void*)w6484, "shopshed.js:272 function"},
{(const void*)w6587, "shopacts.js:76 function"},
{(const void*)w6734, "shopbig.js:43 function"},
{(const void*)f6832, "main.js:180 card4"},
{(const void*)w6845, "main.js:226 function"},
{(const void*)w6978, "draw.js:91 peaks"},
{(const void*)w7062, "draw.js:253 function"},
{(const void*)f7094, "draw.js:291 wide4"},
{(const void*)w7202, "dials2.js:137 max"},
{(const void*)w7249, "dials2.js:263 function"},
{(const void*)f7263, "dials2.js:295 tape2"},
{(const void*)w7272, "dials2.js:321 back"},
{(const void*)w7281, "dials2.js:340 function"},
{(const void*)w7350, "dials.js:27 cell"},
{(const void*)w7375, "dials.js:80 rect"},
{(const void*)w7409, "dials.js:129 toward"},
{(const void*)w7493, "dials.js:307 max"},
{(const void*)w7525, "dials.js:378 back"},
{(const void*)w7634, "dials.js:551 function"},
{(const void*)w7637, "dials.js:566 marks"},
{(const void*)w7728, "clocks.js:217 small"},
{(const void*)w7812, "report.js:20 function"},
{(const void*)w7839, "beat.js:11 function"},
{(const void*)w7901, "motion.js:31 soften"},
{(const void*)w8011, "loads.js:54 function"},
{(const void*)w8083, "traffic.js:36 below"},
{(const void*)w8258, "traffic.js:391 function"},
{(const void*)w8273, "traffic.js:420 back"},
{(const void*)w8304, "traffic.js:469 face"},
{(const void*)w8321, "traffic.js:496 back"},
{(const void*)w8440, "traffic.js:672 back"},
{(const void*)w8485, "eight.js:353 dash"},
{(const void*)w8540, "bodylight.js:11 blur"},
{(const void*)f8589, "dusk.js:23 on14"},
{(const void*)w8595, "dusk.js:26 function"},
{(const void*)w8663, "carart.js:1494 function"},
{(const void*)w8852, "street.js:53 rear"},
{(const void*)w8918, "icons.js:15 mir"},
{(const void*)w8944, "icons.js:251 rear"},
{(const void*)w9010, "cars3.js:106 rear"},
{(const void*)f9048, "cars3.js:459 q2"},
{(const void*)w9151, "hoods.js:51 draw"},
{(const void*)w9175, "hoods.js:84 draw"},
{(const void*)w9531, "many.js:27 function"},
{(const void*)w9567, "water.js:72 ground"},
{(const void*)w9585, "germanyview.js:6 function"},
{(const void*)w9766, "pumproofs.js:62 swept"},
{(const void*)w9832, "alpsview.js:8 loop"},
{(const void*)w9834, "alpsview.js:33 hut"},
{(const void*)w9897, "alpsview.js:109 cap"},
{(const void*)f10058, "germanyland.js:37 W9"},
{(const void*)w10102, "germanyland.js:144 firstOld"},
{(const void*)w10165, "germanylittles.js:36 bikes"},
{(const void*)w10188, "germanylittles.js:78 adcolumn"},
{(const void*)w10209, "germanylittles.js:109 roadworks"},
{(const void*)w10229, "europe.js:34 species"},
{(const void*)w10263, "meadow.js:10 function"},
{(const void*)w10304, "roadfine.js:74 function"},
{(const void*)w10314, "roadcars.js:10 function"},
{(const void*)w10329, "roadcars.js:81 box"},
{(const void*)w10346, "roadhorn.js:10 rush"},
{(const void*)w10347, "roadhorn.js:13 pickWay"},
{(const void*)w10357, "roadhorn.js:43 mind"},
{(const void*)w10423, "roadfast.js:77 function"},
{(const void*)w10489, "roadsolid.js:57 function"},
{(const void*)w10507, "roadroom.js:27 meet"},
{(const void*)w10596, "roadround.js:7 constructor"},
{(const void*)w10644, "traffic.js:21 push"},
{(const void*)w10668, "traffic.js:68 walls"},
{(const void*)w10675, "traffic.js:83 comes"},
{(const void*)w10684, "traffic.js:102 function"},
{(const void*)w10714, "traffic.js:244 function"},
{(const void*)w10795, "roadage.js:99 function"},
{(const void*)w10808, "roadage.js:120 function"},
{(const void*)w10809, "roadage.js:120 function"},
{(const void*)w10943, "figure.js:96 hug"},
{(const void*)w10996, "fauna.js:49 kind"},
{(const void*)w11048, "nature.js:6 knee"},
{(const void*)w11306, "stationlocal.js:11 function"},
{(const void*)w11340, "stationrest.js:28 meal"},
{(const void*)w11488, "stationlife.js:72 view"},
{(const void*)w11531, "stationlife.js:112 function"},
{(const void*)w11538, "stationlife.js:125 function"},
{(const void*)w11634, "stationlife.js:247 box"},
{(const void*)w11683, "stationlife.js:264 wheelchair"},
{(const void*)w11689, "stationlife.js:267 dust"},
{(const void*)w11776, "shopthings.js:1 FIRES"},
{(const void*)w11933, "clouds.js:171 onto"},
{(const void*)w11946, "weather.js:45 mmh"},
{(const void*)w11950, "weather.js:58 constructor"},
{(const void*)w11978, "weather.js:145 blows"},
{(const void*)w12033, "wild.js:69 parasol"},
{(const void*)f12126, "weatherview.js:101 all6"},
{(const void*)w12171, "shopthings.js:31 arc"},
{(const void*)w12228, "shopthings.js:117 function"},
{(const void*)w12258, "shopwrecks.js:4 rng"},
{(const void*)w12296, "shopwrecks.js:87 function"},
{(const void*)w12310, "shopwrecks.js:110 function"},
{(const void*)w12375, "roaddust.js:81 function"},
{(const void*)w12403, "light.js:29 function"},
{(const void*)w12419, "light.js:154 window_"},
{(const void*)w12437, "stills.js:20 clear"},
{(const void*)w12465, "roadview.js:99 height"},
{(const void*)w12476, "roadview.js:128 function"},
{(const void*)w12498, "roadview.js:153 alike"},
{(const void*)w12567, "alpssights.js:80 twincastles"},
{(const void*)w12587, "alpsvillage.js:5 matAt2"},
{(const void*)w12713, "alpsregions.js:40 species"},
{(const void*)w12778, "alps.js:4 snowy4"},
{(const void*)w12949, "nevadaview.js:292 stall"},
{(const void*)w12963, "nevadaview.js:317 function"},
{(const void*)w12988, "nevadaland.js:9 function"},
{(const void*)w13181, "nevadasights.js:88 marina"},
{(const void*)w13343, "nevadalittles.js:117 snowshoes"},
{(const void*)w13357, "nevadalittles.js:132 basesign"},
{(const void*)w13417, "nevadacity.js:13 down"},
{(const void*)w13418, "nevadacity.js:14 ring2"},
{(const void*)w13557, "africahouses.js:10 floor5"},
{(const void*)w13559, "africahouses.js:12 all2"},
{(const void*)w13652, "africalittles.js:79 weddingtaxi"},
{(const void*)w13828, "africamarket.js:25 goats"},
{(const void*)w13987, "asiaview.js:293 function"},
{(const void*)w14003, "asiaview.js:328 function"},
{(const void*)w14019, "asiaview.js:349 noodles"},
{(const void*)w14097, "asiaplaces.js:149 function"},
{(const void*)w14266, "africaplaces.js:180 seafort"},
{(const void*)f14282, "africaplaces.js:198 f3"},
{(const void*)w14306, "africaplaces.js:231 blanketriders"},
{(const void*)w14354, "africa.js:89 dry"},
{(const void*)w14485, "asia.js:58 ground"},
{(const void*)w14504, "asia.js:152 function"},
{(const void*)w14507, "floridaview.js:9 P27"},
{(const void*)w14750, "floridaplaces.js:161 function"},
{(const void*)w14825, "floridaplaces.js:235 function"},
{(const void*)w14826, "floridaplaces.js:238 bigwheel"},
{(const void*)w14831, "floridaplaces.js:240 tippedhouse"},
{(const void*)w14856, "floridaplaces.js:270 shellpickers"},
{(const void*)w14944, "florida.js:59 function"},
{(const void*)w14969, "florida.js:99 function"},
{(const void*)w15000, "moonplace.js:11 function"},
{(const void*)w15262, "moonlockview.js:16 base5"},
{(const void*)w15618, "japansights.js:9 park3"},
{(const void*)w15701, "japanplaces.js:81 function"},
{(const void*)w15744, "japanlittles.js:40 rail"},
{(const void*)w15813, "japanlittles.js:114 cherrypicnic"},
{(const void*)w15871, "japanview.js:7 function"},
{(const void*)w15937, "track.js:22 lead"},
{(const void*)w16019, "stamps.js:76 function"},
{(const void*)w16064, "gorge.js:36 kindAt2"},
{(const void*)f16111, "roofs.js:68 on14"},
{(const void*)w16123, "roofs.js:78 function"},
{(const void*)f16155, "rails.js:14 about2"},
{(const void*)f16183, "rails.js:62 place9"},
{(const void*)w16189, "rails.js:74 function"},
{(const void*)w16223, "sites.js:24 wall"},
{(const void*)w16285, "sites.js:113 sheet"},
{(const void*)w16436, "close.js:19 function"},
{(const void*)w16490, "moon.js:51 function"},
{(const void*)w16500, "moon.js:65 ARC"},
{(const void*)w16632, "moon.js:157 function"},
{(const void*)w16650, "moon.js:161 function"},
{(const void*)w16674, "moon.js:167 function"},
{(const void*)w16816, "lineup.js:35 function"},
{(const void*)w16970, "scene.js:163 f3"},
{(const void*)w17033, "scene.js:217 function"},
{(const void*)w17072, "scene.js:253 rills"},
{(const void*)w17133, "scene.js:307 function"},
{(const void*)w17218, "scene.js:431 function"},
{(const void*)f17227, "scene.js:448 pt"},
{(const void*)w17295, "pen.js:32 behind"},
{(const void*)w17316, "skin.js:8 round12"},
{(const void*)w17541, "yard.js:8 step"},
{(const void*)w17593, "others.js:46 function"},
{(const void*)w17758, "view.js:177 street_"},
{(const void*)w17792, "cab.js:28 function"},
{(const void*)w17947, "scene.js:268 constructor"},
{(const void*)w17992, "scene.js:423 stuck"},
{(const void*)w18013, "scene.js:548 sail"},
{(const void*)w18111, "ride.js:16 waits"},
{(const void*)w18144, "strip.js:4 speaks"},
{(const void*)w18168, "strip.js:40 paint"},
{(const void*)w18248, "garage.js:26 function"},
{(const void*)w18265, "garage.js:46 function"},
{(const void*)w18284, "garage.js:72 function"},
{(const void*)w18354, "wheel.js:13 shoes"},
{(const void*)w18434, "eveningroad.js:20 function"},
{(const void*)w18436, "eveningroad.js:24 take"},
{(const void*)w18458, "evening.js:31 start"},
{(const void*)w18515, "crowd.js:140 function"},
{(const void*)w18519, "crowd.js:148 unhurt"},
{(const void*)w18675, "surroundlife.js:88 function"},
{(const void*)w18723, "surroundlife.js:138 function"},
{(const void*)w18903, "surround.js:117 function"},
{(const void*)w18948, "surround.js:162 function"},
{(const void*)w18995, "surround.js:221 join"},
{(const void*)w19017, "surround.js:246 function"},
{(const void*)w19055, "station.js:37 play"},
{(const void*)w19276, "announcer.js:107 write"},
{(const void*)w19343, "stage.js:119 function"},
{(const void*)w19374, "venue.js:9 dim14"},
{(const void*)w19403, "venue.js:61 lay"},
{(const void*)w19493, "venue.js:180 front"},
{(const void*)w19497, "board.js:9 clamp27"},
{(const void*)w19559, "roaddock.js:62 function"},
{(const void*)w19713, "tour.js:100 guests"},
{(const void*)f19744, "tour.js:212 side8"},
{(const void*)w19747, "tour.js:218 function"},
{(const void*)w19753, "tour.js:236 function"},
{(const void*)w19809, "tilt.js:10 function"},
{(const void*)w19902, "pad.js:35 no"},
{(const void*)w19938, "rumble.js:14 test"},
{(const void*)w20015, "heat.js:98 function"},
{(const void*)w20033, "story.js:24 comes"},
{(const void*)w20049, "story.js:62 lines"},
{(const void*)w20099, "story.js:151 none"},
{(const void*)w20185, "story.js:305 then"},
{(const void*)w20235, "story.js:385 act"},
{(const void*)w20244, "story.js:404 log"},
{(const void*)w20358, "career.js:115 canHave"},
{(const void*)w20403, "career.js:240 lastRuns"},
{(const void*)w20493, "career.js:461 show"},
{(const void*)w20533, "career.js:495 ok"},
{(const void*)w20578, "career.js:505 ok"},
{(const void*)w20712, "career.js:676 riskOf"},
{(const void*)w20732, "career.js:827 homeSum"},
{(const void*)w20757, "career.js:950 briefing"},
{(const void*)w20802, "career.js:1007 function"},
{(const void*)w20813, "career.js:1012 function"},
{(const void*)w20817, "career.js:1014 function"},
{(const void*)w20870, "career.js:1041 engine"},
{(const void*)w20917, "career.js:1074 out"},
{(const void*)w20980, "careerrun.js:101 wait"},
{(const void*)w21003, "shoprudy.js:1 planks"},
{(const void*)w21080, "shopmarta.js:5 constructor"},
{(const void*)w21120, "shopway.js:21 constructor"},
{(const void*)w21323, "shopollie.js:191 function"},
{(const void*)w21369, "shopdrive.js:4 rng4"},
{(const void*)w21455, "shophome.js:85 function"},
{(const void*)w21458, "shophome.js:88 function"},
{(const void*)w21510, "shophome.js:133 function"},
{(const void*)w21534, "shophome.js:140 at"},
{(const void*)w21612, "shopshed.js:94 function"},
{(const void*)w21638, "shopshed.js:113 play"},
{(const void*)w21644, "shopshed.js:115 truth"},
{(const void*)w22013, "shop.js:107 function"},
{(const void*)w22081, "shopdeal.js:19 floor8"},
{(const void*)w22109, "shopdeal.js:58 look5"},
{(const void*)w22152, "shopbig.js:62 late"},
{(const void*)w22292, "firstevening.js:23 function"},
{(const void*)w22357, "firstevening.js:148 function"},
{(const void*)w22381, "firstevening.js:176 heap5"},
{(const void*)w22393, "firstevening.js:181 function"},
{(const void*)w22438, "tin.js:63 function"},
{(const void*)f22721, "weekcard.js:191 left"}, {(const void*)w22721, "weekcard.js:191 left"},
{(const void*)w22825, "storyart.js:84 function"},
{(const void*)w22856, "storyart.js:100 live"},
{(const void*)w22968, "storyart.js:151 over"},
{(const void*)w23029, "storyart.js:189 function"},
{(const void*)w23044, "storyart.js:193 live"},
{(const void*)w23045, "storyart.js:195 nilsnear"},
{(const void*)w23063, "storyart.js:199 what"},
{(const void*)w23099, "storyart.js:212 function"},
{(const void*)w23291, "roadcards.js:55 easel"},
{(const void*)w23384, "careerview.js:12 inUnits"},
{(const void*)w23421, "careerview.js:94 function"},
{(const void*)w23467, "careerview.js:152 function"},
{(const void*)w23490, "careerview.js:176 facts"},
{(const void*)w23530, "careerview.js:212 function"},
{(const void*)w23574, "careerview.js:264 function"},
{(const void*)w23621, "main.js:20 function"},
{(const void*)w23628, "main.js:36 function"},
{(const void*)w23670, "main.js:131 lockWords"},
{(const void*)w23739, "main.js:282 function"},
{(const void*)w23850, "main.js:385 line9"},
{(const void*)w23885, "main.js:411 slide3"},
{(const void*)w24029, "main.js:526 toTab"},
{(const void*)w24100, "main.js:564 toStart"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
