#include "game.hpp"
// ROUND2 10848
Value f76(double s2_9199, double u_9200) { 
return listed({Value(0.0), Value(u_9200), Value((s2_9199 * std::sqrt((1.0 - (u_9200 * u_9200)))))});
}
// drawBody 19847
Value f198(Value c2_10020, Value L5_10021, Value wear5_10022, Value o_10023) { Globals& G = *now_; if (missing(o_10023)) o_10023 = Value(object()); 
if (truthy(get(o_10023, NM(212), SITE(1315)))) {
{
(void)({ const Value t2783 = get(o_10023, NM(212), SITE(1316)); set(c2_10020, NM(27), t2783, SITE(1317)); t2783; });
(void)({ const Value t2784 = c2_10020; ({ const Value t2785[] = {get(L5_10021, NM(292), SITE(1318))}; invoke(t2784, NM(204), SITE(1319), t2785, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t2786(get(L5_10021, NM(293), SITE(1320))); t2786.next();) { Value r4_10024 = t2786.now();
{
(void)({ const Value t2787 = get(o_10023, NM(49), SITE(1321)); set(c2_10020, NM(27), t2787, SITE(1322)); t2787; });
(void)({ const Value t2788 = c2_10020; ({ const Value t2789[] = {({ const Value t2790[] = {r4_10024, get(o_10023, NM(4), SITE(1323))}; call(G.edge2_649, undefined, t2790, uint32_t(2)); })}; invoke(t2788, NM(204), SITE(1324), t2789, uint32_t(1)); }); });
for (Walk t2791(get(r4_10024, NM(220), SITE(1325))); t2791.next();) { Value q2_10025 = t2791.now();
{
Value half6_10026 = ({ const Value t2792 = get(o_10023, NM(294), SITE(1326)); !truthy(t2792) ? t2792 : get(q2_10025, NM(295), SITE(1327)); });
(void)({ const Value t2793 = (truthy(half6_10026) ? get(wear5_10022, NM(284), SITE(1328)) : element(wear5_10022, get(q2_10025, NM(267), SITE(1329)))); set(c2_10020, NM(27), t2793, SITE(1330)); t2793; });
(void)({ const Value t2794 = c2_10020; ({ const Value t2795[] = {get(q2_10025, NM(124), SITE(1331))}; invoke(t2794, NM(204), SITE(1332), t2795, uint32_t(1)); }); });
if (truthy(half6_10026)) {
{
(void)({ const Value t2796 = element(wear5_10022, get(q2_10025, NM(267), SITE(1333))); set(c2_10020, NM(27), t2796, SITE(1334)); t2796; });
(void)({ const Value t2797 = c2_10020; ({ const Value t2798[] = {get(q2_10025, NM(295), SITE(1335))}; invoke(t2797, NM(204), SITE(1336), t2798, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t2799 = get(r4_10024, NM(66), SITE(1337)); !truthy(t2799) ? t2799 : get(o_10023, NM(189), SITE(1338)); }))) {
{
(void)({ const Value t2800 = get(o_10023, NM(189), SITE(1339)); set(c2_10020, NM(27), t2800, SITE(1340)); t2800; });
(void)({ const Value t2801 = c2_10020; ({ const Value t2802[] = {get(r4_10024, NM(66), SITE(1341))}; invoke(t2801, NM(204), SITE(1342), t2802, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 19936
Value w214(const Call& c) { (void)c;     Value h4_10156 = c[0]; Value v_10157 = c[1]; 
return ((((std::fabs(num(h4_10156)) < 72.0) && less(v_10157, Value((-8.0)), 1)) && less(v_10157, Value(10.0), 0)) ? TX(198) : TX(208));
}
// glow4 24092
Value f307(Value l_10802, Value low9_10803, Value ctx_10719, Value topL_10750, Value footL_10751, Value lum2_10740, Value fill_10739, Value d_10726) { Globals& G = *now_; 
Value g_10804 = ({ const Value t4341 = ctx_10719; ({ const Value t4342[] = {Value(0.0), topL_10750, Value(0.0), footL_10751}; invoke(t4341, NM(301), SITE(2418), t4342, uint32_t(4)); }); }); double n3_10805 = (truthy(element(l_10802, 5.0)) ? 0.62 : (less(lum2_10740, Value(0.7), 1) ? 0.85 : (less(lum2_10740, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_10806 = ({ const Value t4343[] = {element(l_10802, 3.0), element(l_10802, 4.0), Value(n3_10805)}; call(G.mix4_712, undefined, t4343, uint32_t(3)); }); Value down5_10807 = ({ const Value t4344[] = {fill_10739, element(l_10802, 4.0), Value(n3_10805)}; call(G.mix4_712, undefined, t4344, uint32_t(3)); }); double Y_10808 = (equal(element(l_10802, 3.0), fill_10739) ? 0.0 : (1.0 - ({ double t4346 = (num(({ const Value t4345 = get(d_10726, NM(231), SITE(2419)); truthy(t4345) ? t4345 : Value((num(get(d_10726, NM(227), SITE(2420))) * 0.56)); })) - num(footL_10751)); (t4346 / (num(topL_10750) - num(footL_10751))); })));
for (Walk t4347(low9_10803); t4347.next();) { const Value t4348 = listOf(t4347.now()); Value t_10809 = element(t4348, 0.0); Value a3_10810 = element(t4348, 1.0);
(void)({ const Value t4349 = g_10804; ({ const Value t4350[] = {t_10809, glue({TX(218), ({ const Value t4353 = ({ const Value t4351 = (less(t_10809, Value(Y_10808), 0) ? up6_10806 : down5_10807); ({ const Value t4352[] = {regex(TX(310), "gi")}; invoke(t4351, NM(309), SITE(2421), t4352, uint32_t(1)); }); }); ({ const Value t4354[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4353, NM(16), SITE(2422), t4354, uint32_t(1)); }); }), TX(1), a3_10810, TX(22)})}; invoke(t4349, NM(45), SITE(2423), t4350, uint32_t(2)); }); });
}
return g_10804;
}
// function 37313
Value w371(const Call& c) { (void)c;   const double s2_11213 = num(c.fn->held_()[0]);  const Value t5783 = listOf(c[0]); Value u_11222 = element(t5783, 0.0); Value v_11223 = element(t5783, 1.0); 
return listed({Value(((-num(u_11222)) * s2_11213)), v_11223});
}
// strider 38023
Value f403(Value c2_11417, Value o_11418, double phase2_11419, bool back6_11420, bool stand9_11421) { Globals& G = *now_; 
Value k_11422 = ({ const Value t6115 = get(o_11418, NM(152), SITE(3771)); truthy(t6115) ? t6115 : Value(1.0); }); Value ink2_11423 = TX(514); double s2_11424 = (stand9_11421 ? 0.0 : std::sin(phase2_11419)); double co_11425 = (stand9_11421 ? 0.0 : std::cos(phase2_11419)); double hip_11426 = (0.88 - (0.02 * std::fabs(s2_11424))); double sh4_11427 = (hip_11426 + 0.52); Value L5_11428 = Value(array()); double sway2_11432 = (0.018 * s2_11424); double fat_11433 = (1.0 + (num(({ const Value t6116 = get(o_11418, NM(507), SITE(3772)); truthy(t6116) ? t6116 : Value(0.0); })) * 0.35));


double first4_11436 = (((s2_11424 > 0.0) == !back6_11420) ? (-1.0) : 1.0);
(void)f407(first4_11436, s2_11424, co_11425, back6_11420, o_11418, sway2_11432, hip_11426, L5_11428);
(void)f407((-first4_11436), s2_11424, co_11425, back6_11420, o_11418, sway2_11432, hip_11426, L5_11428);
if (back6_11420) {
{
(void)f408((-1.0), s2_11424, o_11418, fat_11433, sh4_11427, sway2_11432, L5_11428);
(void)f408(1.0, s2_11424, o_11418, fat_11433, sh4_11427, sway2_11432, L5_11428);
}
}
if (truthy(get(o_11418, NM(151), SITE(3773)))) {
{
double w_11465 = (0.17 + (0.05 * num(get(o_11418, NM(151), SITE(3774))))); double y_11466 = (hip_11426 - (0.74 * num(get(o_11418, NM(151), SITE(3775)))));
(void)({ Value t6117 = listed({listed({Value((-0.14)), Value((hip_11426 + 0.06))}), listed({Value(0.14), Value((hip_11426 + 0.06))}), listed({Value((w_11465 + (0.03 * s2_11424))), Value(y_11466)}), listed({Value(((-w_11465) + (0.03 * s2_11424))), Value(y_11466)})}); f406(t6117, get(o_11418, NM(258), SITE(3776)), L5_11428); });
}
}
(void)({ Value t6118 = listed({listed({Value((((-0.145) * fat_11433) + sway2_11432)), Value((hip_11426 - 0.04))}), listed({Value(((0.145 * fat_11433) + sway2_11432)), Value((hip_11426 - 0.04))}), listed({Value((0.2 * fat_11433)), Value((sh4_11427 - 0.03))}), listed({Value(0.1), Value((sh4_11427 + 0.045))}), listed({Value((-0.1)), Value((sh4_11427 + 0.045))}), listed({Value(((-0.2) * fat_11433)), Value((sh4_11427 - 0.03))})}); f406(t6118, get(o_11418, NM(460), SITE(3777)), L5_11428); });
if (truthy(({ const bool t6119 = back6_11420; !t6119 ? Value(t6119) : get(o_11418, NM(510), SITE(3778)); }))) {
(void)({ Value t6120 = listed({listed({Value((-0.15)), Value((sh4_11427 - 0.02))}), listed({Value(0.15), Value((sh4_11427 - 0.02))}), listed({Value(0.17), Value((hip_11426 + 0.1))}), listed({Value((-0.17)), Value((hip_11426 + 0.1))})}); f406(t6120, get(o_11418, NM(510), SITE(3779)), L5_11428); });
}
if (truthy(({ const bool t6121 = !back6_11420; !t6121 ? Value(t6121) : get(o_11418, NM(510), SITE(3780)); }))) {
for (Walk t6122(listed({Value((-1.0)), Value(1.0)})); t6122.next();) { Value d_11467 = t6122.now();
(void)({ Value t6123 = listed({listed({Value((num(d_11467) * 0.12)), Value(sh4_11427)}), listed({Value((num(d_11467) * 0.13)), Value((sh4_11427 - 0.3))})}); f404(t6123, 0.035, get(o_11418, NM(510), SITE(3781)), L5_11428); });
}
}
Value hold4_11437 = null;
if (!back6_11420) {
{
(void)f408((-1.0), s2_11424, o_11418, fat_11433, sh4_11427, sway2_11432, L5_11428);
(void)(hold4_11437 = f408(1.0, s2_11424, o_11418, fat_11433, sh4_11427, sway2_11432, L5_11428));
}
}
double big4_11438 = (less(k_11422, Value(0.8), 0) ? 1.22 : 1.0); double hy2_11439 = (sh4_11427 + (0.22 * (less(k_11422, Value(0.8), 0) ? 1.1 : 1.0))); double R6_11440 = (0.105 * big4_11438); Value hair_11441 = ({ const Value t6124 = get(o_11418, NM(283), SITE(3782)); truthy(t6124) ? t6124 : TX(518); });
if (truthy(({ const bool t6126 = !back6_11420; !t6126 ? Value(t6126) : ({ const Value t6125 = get(o_11418, NM(282), SITE(3783)); truthy(t6125) ? t6125 : get(o_11418, NM(514), SITE(3784)); }); }))) {
(void)({ double t6127 = (hy2_11439 - (R6_11440 * (truthy(get(o_11418, NM(282), SITE(3785))) ? 0.55 : 0.2))); f405(Value(0.0), Value(t6127), (R6_11440 * 1.25), (R6_11440 * (truthy(get(o_11418, NM(282), SITE(3786))) ? 1.7 : 1.3)), hair_11441, L5_11428); });
}
(void)({ Value t6128 = listed({listed({Value(0.0), Value((sh4_11427 + 0.02))}), listed({Value(0.0), Value((hy2_11439 - 0.05))})}); f404(t6128, 0.085, get(o_11418, NM(284), SITE(3787)), L5_11428); });
(void)f405(Value(0.0), Value(hy2_11439), R6_11440, (R6_11440 * 1.2), get(o_11418, NM(284), SITE(3788)), L5_11428);
if (back6_11420) {
{
(void)f405(Value(0.0), Value((hy2_11439 + (R6_11440 * 0.12))), (R6_11440 * 1.06), (R6_11440 * 1.18), hair_11441, L5_11428);
if (truthy(get(o_11418, NM(282), SITE(3789)))) {
(void)f406(listed({listed({Value((-R6_11440)), Value(hy2_11439)}), listed({Value(R6_11440), Value(hy2_11439)}), listed({Value((R6_11440 * 0.8)), Value((hy2_11439 - (R6_11440 * 2.3)))}), listed({Value(((-R6_11440) * 0.8)), Value((hy2_11439 - (R6_11440 * 2.3)))})}), hair_11441, L5_11428);
}
if (truthy(get(o_11418, NM(514), SITE(3790)))) {
(void)f405(Value(0.0), Value((hy2_11439 - (R6_11440 * 0.4))), (R6_11440 * 1.15), (R6_11440 * 1.1), hair_11441, L5_11428);
}
}
} else {
{
(void)f406(listed({listed({Value(((-R6_11440) * 1.08)), Value(hy2_11439)}), listed({Value(((-R6_11440) * 1.05)), Value((hy2_11439 + (R6_11440 * 0.85)))}), listed({Value(((-R6_11440) * 0.5)), Value((hy2_11439 + (R6_11440 * 1.36)))}), listed({Value((R6_11440 * 0.5)), Value((hy2_11439 + (R6_11440 * 1.36)))}), listed({Value((R6_11440 * 1.05)), Value((hy2_11439 + (R6_11440 * 0.85)))}), listed({Value((R6_11440 * 1.08)), Value(hy2_11439)}), listed({Value((R6_11440 * 0.8)), Value((hy2_11439 + (R6_11440 * 0.55)))}), listed({Value(((-R6_11440) * 0.8)), Value((hy2_11439 + (R6_11440 * 0.55)))})}), hair_11441, L5_11428);
if (truthy(get(o_11418, NM(506), SITE(3791)))) {
(void)f406(listed({listed({Value(((-R6_11440) * 0.8)), Value((hy2_11439 - (R6_11440 * 0.25)))}), listed({Value((R6_11440 * 0.8)), Value((hy2_11439 - (R6_11440 * 0.25)))}), listed({Value((R6_11440 * 0.4)), Value((hy2_11439 - (R6_11440 * 1.25)))}), listed({Value(((-R6_11440) * 0.4)), Value((hy2_11439 - (R6_11440 * 1.25)))})}), hair_11441, L5_11428);
}
}
}
if (truthy(get(o_11418, NM(515), SITE(3792)))) {
(void)f405(Value(0.0), Value((hy2_11439 + (R6_11440 * 1.35))), (R6_11440 * 0.45), (R6_11440 * 0.42), hair_11441, L5_11428);
}
if (equal(get(o_11418, NM(297), SITE(3793)), Value(6.0))) {
(void)({ Value t6129 = listed({listed({Value(((-R6_11440) * 2.3)), Value((hy2_11439 + (R6_11440 * 0.5)))}), listed({Value((R6_11440 * 2.3)), Value((hy2_11439 + (R6_11440 * 0.5)))}), listed({Value(0.0), Value((hy2_11439 + (R6_11440 * 1.9)))})}); f406(t6129, get(o_11418, NM(469), SITE(3794)), L5_11428); });
} else {
if (truthy(get(o_11418, NM(297), SITE(3795)))) {
{
(void)({ Value t6130 = listed({listed({Value(((-R6_11440) * 1.12)), Value((hy2_11439 + (R6_11440 * 0.5)))}), listed({Value((R6_11440 * 1.12)), Value((hy2_11439 + (R6_11440 * 0.5)))}), listed({Value((R6_11440 * 0.85)), Value((hy2_11439 + (R6_11440 * 1.45)))}), listed({Value(((-R6_11440) * 0.85)), Value((hy2_11439 + (R6_11440 * 1.45)))})}); f406(t6130, get(o_11418, NM(469), SITE(3796)), L5_11428); });
if (equal(get(o_11418, NM(297), SITE(3797)), Value(2.0))) {
(void)({ Value t6131 = listed({listed({Value(((-R6_11440) * 1.8)), Value((hy2_11439 + (R6_11440 * 0.55)))}), listed({Value((R6_11440 * 1.8)), Value((hy2_11439 + (R6_11440 * 0.55)))})}); f404(t6131, 0.035, get(o_11418, NM(469), SITE(3798)), L5_11428); });
}
if (equal(get(o_11418, NM(297), SITE(3799)), Value(3.0))) {
(void)f405(Value(0.0), Value((hy2_11439 + (R6_11440 * 1.65))), (R6_11440 * 0.35), (R6_11440 * 0.35), TX(519), L5_11428);
}
if ((equal(get(o_11418, NM(297), SITE(3800)), Value(1.0)) && !back6_11420)) {
(void)({ Value t6132 = listed({listed({Value(((-R6_11440) * 0.8)), Value((hy2_11439 + (R6_11440 * 0.5)))}), listed({Value((R6_11440 * 0.8)), Value((hy2_11439 + (R6_11440 * 0.5)))})}); f404(t6132, 0.05, get(o_11418, NM(469), SITE(3801)), L5_11428); });
}
}
}
}
if (truthy(get(o_11418, NM(511), SITE(3802)))) {
{
double x_11468 = 0.12; double y_11469 = (hy2_11439 + 0.32);
(void)f404(listed({({ const Value t6133 = hold4_11437; truthy(t6133) ? t6133 : listed({Value(0.16), Value((sh4_11427 - 0.06))}); }), listed({Value(x_11468), Value((y_11469 + 0.2))})}), 0.02, TX(520), L5_11428);
(void)({ Value t6136 = ({ const Value t6134 = global(NM(122), SITE(3803)); ({ const Value t6135[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w409, "", 2, {Value(x_11468), Value(y_11469)}, 2))}; invoke(t6134, NM(123), SITE(3804), t6135, uint32_t(2)); }); }); f406(t6136, get(o_11418, NM(512), SITE(3805)), L5_11428); });
}
}
(void)({ const Value t6137 = c2_11417; invoke(t6137, NM(35), SITE(3806), nullptr, uint32_t(0)); });
(void)({ const Value t6138 = c2_11417; ({ const Value t6139[] = {k_11422, k_11422}; invoke(t6138, NM(188), SITE(3807), t6139, uint32_t(2)); }); });
(void)({ const Value t6141 = ({ const Value t6140 = TX(225); set(c2_11417, NM(303), t6140, SITE(3808)); t6140; }); set(c2_11417, NM(325), t6141, SITE(3809)); t6141; });
for (Walk t6142(L5_11428); t6142.next();) { const Value t6143 = listOf(t6142.now()); Value t_11473 = element(t6143, 0.0); Value p_11474 = element(t6143, 1.0); Value w_11475 = element(t6143, 2.0); Value col_11476 = element(t6143, 3.0);
for (Walk t6144(listed({Value(0.0), Value(1.0)})); t6144.next();) { Value pass2_11477 = t6144.now();
{
double g_11478 = (truthy(pass2_11477) ? 0.0 : 0.026);
(void)({ const Value t6146 = ({ const Value t6145 = (truthy(pass2_11477) ? col_11476 : ink2_11423); set(c2_11417, NM(289), t6145, SITE(3810)); t6145; }); set(c2_11417, NM(27), t6146, SITE(3811)); t6146; });
(void)({ const Value t6147 = c2_11417; invoke(t6147, NM(119), SITE(3812), nullptr, uint32_t(0)); });
if (equal(t_11473, Value(1.0))) {
{
(void)({ const Value t6148 = c2_11417; ({ const Value t6149[] = {element(p_11474, 0.0), element(p_11474, 1.0), add(element(p_11474, 2.0), Value((g_11478 / 2.0))), add(element(p_11474, 3.0), Value((g_11478 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU7_1035)}; invoke(t6148, NM(324), SITE(3813), t6149, uint32_t(7)); }); });
(void)({ const Value t6150 = c2_11417; invoke(t6150, NM(204), SITE(3814), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6151 = p_11474; ({ const Value t6152[] = {Value(function(w410, "", 2, {c2_11417}, 2))}; invoke(t6151, NM(21), SITE(3815), t6152, uint32_t(1)); }); });
if (equal(t_11473, Value(0.0))) {
{
(void)({ const Value t6153 = add(w_11475, Value(g_11478)); set(c2_11417, NM(290), t6153, SITE(3816)); t6153; });
(void)({ const Value t6154 = c2_11417; invoke(t6154, NM(291), SITE(3817), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6155 = c2_11417; invoke(t6155, NM(277), SITE(3818), nullptr, uint32_t(0)); });
(void)({ const Value t6156 = c2_11417; invoke(t6156, NM(204), SITE(3819), nullptr, uint32_t(0)); });
if (truthy(g_11478)) {
{
(void)({ const double t6157 = g_11478; set(c2_11417, NM(290), Value(t6157), SITE(3820)); t6157; });
(void)({ const Value t6158 = c2_11417; invoke(t6158, NM(291), SITE(3821), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t6159 = c2_11417; invoke(t6159, NM(40), SITE(3822), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 38025
Value f407(double d_11452, double s2_11424, double co_11425, bool back6_11420, Value o_11418, double sway2_11432, double hip_11426, Value L5_11428) { 
double swing3_11453 = ((d_11452 > 0.0) ? s2_11424 : (-s2_11424)); double lift6_11454 = (Jmax(0.0, ((d_11452 > 0.0) ? co_11425 : (-co_11425))) * 0.12); double X_11455 = (d_11452 * 0.09); double y_11456 = ((0.05 + lift6_11454) + (((back6_11420 ? 0.045 : (-0.02)) * swing3_11453) * 0.6)); double kx2_11457 = (X_11455 * 1.12); double ky2_11458 = (0.46 + (lift6_11454 * 0.55)); Value bare6_11459 = ({ const Value t6166 = get(o_11418, NM(462), SITE(3826)); truthy(t6166) ? t6166 : get(o_11418, NM(151), SITE(3827)); });
(void)({ Value t6167 = listed({listed({Value(((d_11452 * 0.085) + sway2_11432)), Value((hip_11426 - 0.03))}), listed({Value(kx2_11457), Value(ky2_11458)}), listed({Value(X_11455), Value(y_11456)})}); f404(t6167, 0.125, (truthy(bare6_11459) ? get(o_11418, NM(284), SITE(3828)) : get(o_11418, NM(258), SITE(3829))), L5_11428); });
if (truthy(get(o_11418, NM(462), SITE(3830)))) {
(void)({ Value t6168 = listed({listed({Value(((d_11452 * 0.085) + sway2_11432)), Value((hip_11426 - 0.03))}), listed({Value(kx2_11457), Value((ky2_11458 + 0.05))})}); f404(t6168, 0.15, get(o_11418, NM(258), SITE(3831)), L5_11428); });
}
(void)({ Value t6170 = listed({listed({Value(X_11455), Value((y_11456 - 0.005))}), listed({Value((X_11455 + (d_11452 * 0.02))), Value(((y_11456 - 0.02) - (back6_11420 ? 0.0 : 0.015)))})}); f404(t6170, 0.085, ({ const Value t6169 = get(o_11418, NM(273), SITE(3832)); truthy(t6169) ? t6169 : TX(503); }), L5_11428); });
return undefined;
}
// function 39567
Value w474(const Call& c) { (void)c; Value self = c.self;  Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11744 = c.fn->held_()[1]; const Value k_11872 = c.fn->held_()[2];   
(void)(M7_11745->v = null);
return ({ const Value t6705 = element(own9_11744, k_11872); ({ const Value t6706[] = {self, argumentsOf(c)}; invoke(t6705, NM(547), SITE(4192), t6706, uint32_t(2)); }); });
}
// faces 39885
Value f509(Value K2_12101, Value n3_12102, Value z_12103, Value i0_12104, Value N8_12105, Value x02_12106, Value dx_12107, Value SP_12108, Value Y_12109, Value o_12110) { Globals& G = *now_; 
const Value t7086 = K2_12101; needObject(t7086); Value c2_12111 = get(t7086, NM(186), SITE(4384)); Value css12_12112 = get(t7086, NM(555), SITE(4385)); Value mixc18_12113 = get(t7086, NM(556), SITE(4386)); Value L5_12114 = get(t7086, NM(207), SITE(4387)); Value world_12115 = get(t7086, NM(500), SITE(4388)); Value tone3_12116 = get(t7086, NM(372), SITE(4389)); Value sd_12117 = ({ Value t7088 = get(world_12115, NM(492), SITE(4390)); add(t7088, ({ const Value t7087 = get(o_12110, NM(221), SITE(4391)); truthy(t7087) ? t7087 : Value(0.0); })); }); double m3_12118 = ({ Value t7089 = get(K2_12101, NM(116), SITE(4392)); (num(t7089) / num(add(z_12103, get(K2_12101, NM(587), SITE(4393))))); }); Value l_12119 = Value(array());
bool any2_12120 = false;
{ double i_12125 = 0.0;
for (; less(Value(i_12125), N8_12105, 0); (i_12125 = (i_12125 + 1.0))) {
{
double X_12126 = (num(add(i0_12104, Value(i_12125))) * num(dx_12107)); Value q2_12127 = ({ const Value t7091 = o_12110; ({ const Value t7092[] = {Value(X_12126), z_12103}; invoke(t7091, NM(87), SITE(4394), t7092, uint32_t(2)); }); }); double d_12128 = (less(q2_12127, Value(0.01), 2) ? 0.0 : ({ double t7096 = ((num(q2_12127) * num(get(o_12110, NM(64), SITE(4395)))) * m3_12118); (t7096 * ({ double t7095 = (0.72 + (0.5 * num(({ const Value t7093[] = {sd_12117, add(Value(1610.0), n3_12102), Value((X_12126 / ((num(z_12103) * 0.09) + 20.0)))}; call(G.noise_269, undefined, t7093, uint32_t(3)); })))); (t7095 + (0.3 * (num(({ const Value t7094[] = {sd_12117, Value(1611.0), add(i0_12104, Value(i_12125))}; call(G.hash_268, undefined, t7094, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t7097 = l_12119; ({ const Value t7098[] = {Value(Jmax(0.0, d_12128))}; invoke(t7097, NM(2), SITE(4396), t7098, uint32_t(1)); }); });
if ((d_12128 > 2.0)) {
(void)(any2_12120 = true);
}
}
} }
if (!any2_12120) {
return undefined;
}
Value base11_12121 = ({ const Value t7099 = L5_12114; ({ const Value t7100[] = {(equal(Value(kindOf(get(o_12110, NM(178), SITE(4399)))), TX(543)) ? ({ const Value t7101 = o_12110; ({ const Value t7102[] = {z_12103}; invoke(t7101, NM(178), SITE(4397), t7102, uint32_t(1)); }); }) : get(o_12110, NM(178), SITE(4398)))}; invoke(t7099, NM(193), SITE(4400), t7100, uint32_t(1)); }); }); Value rock3_12122 = ({ const Value t7103[] = {z_12103, ({ const Value t7104 = K2_12101; ({ const Value t7105[] = {base11_12121, Value(0.3)}; invoke(t7104, NM(584), SITE(4401), t7105, uint32_t(2)); }); })}; call(tone3_12116, undefined, t7103, uint32_t(2)); }); Value sideY_12123 = listed({({ const Value t7106 = global(NM(14), SITE(4402)); ({ Arr* t7107 = array(1); spread(t7107, ({ const Value t7108 = Y_12109; ({ const Value t7109[] = {Value(0.0), N8_12105}; invoke(t7108, NM(237), SITE(4403), t7109, uint32_t(2)); }); })); const Value t7107r = invoke(t7106, NM(134), SITE(4404), t7107->a, uint32_t(t7107->n)); keep(t7107); t7107r; }); }), ({ const Value t7110 = global(NM(14), SITE(4405)); ({ Arr* t7111 = array(1); spread(t7111, ({ const Value t7112 = global(NM(122), SITE(4406)); ({ const Value t7113[] = {l_12119, Value(function(w510, "", 2, {Y_12109}, 2))}; invoke(t7112, NM(123), SITE(4407), t7113, uint32_t(2)); }); })); const Value t7111r = invoke(t7110, NM(130), SITE(4408), t7111->a, uint32_t(t7111->n)); keep(t7111); t7111r; }); })});
double a2_12124 = (-1.0);
{ double i_12131 = 0.0;
for (; less(Value(i_12131), N8_12105, 2); (i_12131 = (i_12131 + 1.0))) {
{
bool on14_12132 = (less(Value(i_12131), N8_12105, 0) && less(element(l_12119, i_12131), Value(1.2), 1));
if ((on14_12132 && (a2_12124 < 0.0))) {
(void)(a2_12124 = i_12131);
}
if ((on14_12132 || (a2_12124 < 0.0))) {
continue;
}
double b_12133 = (i_12131 - 1.0);
if (((b_12133 - a2_12124) > 1.0)) {
{
(void)({ const Value t7115 = c2_12111; invoke(t7115, NM(119), SITE(4409), nullptr, uint32_t(0)); });
{ double e_12136 = a2_12124;
for (; (e_12136 <= b_12133); (e_12136 = (e_12136 + 1.0))) {
(void)({ const Value t7117 = c2_12111; ({ const Value t7118[] = {add(x02_12106, Value((e_12136 * num(SP_12108)))), element(Y_12109, e_12136)}; invoke(t7117, NM(276), SITE(4410), t7118, uint32_t(2)); }); });
} }
{ double e_12137 = b_12133;
for (; ({ double t7120 = e_12137; (t7120 >= a2_12124); }); (e_12137 = (e_12137 - 1.0))) {
(void)({ const Value t7121 = c2_12111; ({ const Value t7122[] = {add(x02_12106, Value((e_12137 * num(SP_12108)))), ({ Value t7123 = element(Y_12109, e_12137); add(t7123, element(l_12119, e_12137)); })}; invoke(t7121, NM(276), SITE(4411), t7122, uint32_t(2)); }); });
} }
(void)({ const Value t7124 = c2_12111; invoke(t7124, NM(277), SITE(4412), nullptr, uint32_t(0)); });
Value g_12134 = ({ const Value t7125 = c2_12111; ({ const Value t7126[] = {Value(0.0), element(sideY_12123, 0.0), Value(0.0), element(sideY_12123, 1.0)}; invoke(t7125, NM(301), SITE(4413), t7126, uint32_t(4)); }); });
(void)({ const Value t7127 = g_12134; ({ const Value t7128[] = {Value(0.0), ({ const Value t7129[] = {({ const Value t7130[] = {rock3_12122, (less(get(L5_12114, NM(576), SITE(4415)), Value(0.3), 1) ? ({ const Value t7131 = L5_12114; ({ const Value t7132[] = {base11_12121}; invoke(t7131, NM(66), SITE(4414), t7132, uint32_t(1)); }); }) : rock3_12122), Value((0.35 * num(get(L5_12114, NM(585), SITE(4416)))))}; call(mixc18_12113, undefined, t7130, uint32_t(3)); })}; call(css12_12112, undefined, t7129, uint32_t(1)); })}; invoke(t7127, NM(45), SITE(4417), t7128, uint32_t(2)); }); });
(void)({ const Value t7133 = g_12134; ({ const Value t7134[] = {Value(1.0), ({ const Value t7135[] = {({ const Value t7136[] = {rock3_12122, get(L5_12114, NM(104), SITE(4418)), Value(0.22)}; call(mixc18_12113, undefined, t7136, uint32_t(3)); })}; call(css12_12112, undefined, t7135, uint32_t(1)); })}; invoke(t7133, NM(45), SITE(4419), t7134, uint32_t(2)); }); });
(void)({ const Value t7137 = g_12134; set(c2_12111, NM(27), t7137, SITE(4420)); t7137; });
(void)({ const Value t7138 = c2_12111; invoke(t7138, NM(204), SITE(4421), nullptr, uint32_t(0)); });
if (truthy(get(o_12110, NM(588), SITE(4422)))) {
{
(void)({ const Value t7139 = c2_12111; invoke(t7139, NM(35), SITE(4423), nullptr, uint32_t(0)); });
(void)({ const Value t7140 = c2_12111; invoke(t7140, NM(121), SITE(4424), nullptr, uint32_t(0)); });
{ double q2_12138 = 1.0;
for (; ({ double t7142 = q2_12138; less(Value(t7142), get(o_12110, NM(588), SITE(4425)), 0); }); (q2_12138 = (q2_12138 + 1.0))) {
{
double up6_12139 = (({ double t7144 = ({ double t7143 = q2_12138; (t7143 / num(get(o_12110, NM(588), SITE(4426)))); }); (t7144 * num(get(o_12110, NM(64), SITE(4427)))); }) * m3_12118); Value tint4_12140 = ({ const Value t7148 = ({ const Value t7147 = get(o_12110, NM(168), SITE(4428)); !truthy(t7147) ? t7147 : ({ Value t7146 = get(o_12110, NM(168), SITE(4429)); element(t7146, ({ double t7145 = q2_12138; Jmod(t7145, num(lengthOf(get(o_12110, NM(168), SITE(4430)), SITE(4431)))); })); }); }); truthy(t7148) ? t7148 : null; });
(void)({ const Value t7149 = c2_12111; invoke(t7149, NM(119), SITE(4432), nullptr, uint32_t(0)); });
{ double e_12141 = a2_12124;
for (; (e_12141 <= b_12133); (e_12141 = (e_12141 + 1.0))) {
(void)({ const Value t7151 = c2_12111; ({ const Value t7152[] = {add(x02_12106, Value((e_12141 * num(SP_12108)))), ({ Value t7154 = add(element(Y_12109, e_12141), Value(up6_12139)); add(t7154, Value((1.6 * num(({ const Value t7153[] = {sd_12117, Value((1612.0 + q2_12138)), Value((num(add(i0_12104, Value(e_12141))) / 5.0))}; call(G.noise_269, undefined, t7153, uint32_t(3)); }))))); })}; invoke(t7151, NM(276), SITE(4433), t7152, uint32_t(2)); }); });
} }
if (truthy(tint4_12140)) {
{
double th2_12142 = (({ double t7155 = (num(get(o_12110, NM(64), SITE(4434))) * m3_12118); (t7155 / num(get(o_12110, NM(588), SITE(4435)))); }) * 0.8);
{ double e_12143 = b_12133;
for (; ({ double t7157 = e_12143; (t7157 >= a2_12124); }); (e_12143 = (e_12143 - 1.0))) {
(void)({ const Value t7158 = c2_12111; ({ const Value t7159[] = {add(x02_12106, Value((e_12143 * num(SP_12108)))), add(add(element(Y_12109, e_12143), Value(up6_12139)), Value(th2_12142))}; invoke(t7158, NM(276), SITE(4436), t7159, uint32_t(2)); }); });
} }
(void)({ const Value t7166 = ({ const Value t7160[] = {({ const Value t7161[] = {z_12103, ({ const Value t7162 = K2_12101; ({ const Value t7163[] = {({ const Value t7164 = L5_12114; ({ const Value t7165[] = {tint4_12140}; invoke(t7164, NM(193), SITE(4437), t7165, uint32_t(1)); }); }), Value(0.3)}; invoke(t7162, NM(584), SITE(4438), t7163, uint32_t(2)); }); })}; call(tone3_12116, undefined, t7161, uint32_t(2)); }), Value(0.8)}; call(css12_12112, undefined, t7160, uint32_t(2)); }); set(c2_12111, NM(27), t7166, SITE(4439)); t7166; });
(void)({ const Value t7167 = c2_12111; invoke(t7167, NM(204), SITE(4440), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7172 = ({ const Value t7168[] = {({ const Value t7169[] = {rock3_12122, G.BLACK3_1158, Value(0.5)}; call(mixc18_12113, undefined, t7169, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t7170 = K2_12101; ({ const Value t7171[] = {z_12103}; invoke(t7170, NM(589), SITE(4441), t7171, uint32_t(1)); }); })))))}; call(css12_12112, undefined, t7168, uint32_t(2)); }); set(c2_12111, NM(289), t7172, SITE(4442)); t7172; });
(void)({ const double t7173 = 0.8; set(c2_12111, NM(290), Value(t7173), SITE(4443)); t7173; });
(void)({ const Value t7174 = c2_12111; invoke(t7174, NM(291), SITE(4444), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t7175 = c2_12111; invoke(t7175, NM(40), SITE(4445), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7176 = c2_12111; invoke(t7176, NM(119), SITE(4446), nullptr, uint32_t(0)); });
double G22_12135 = Jmax(1.0, Jround((num(({ const Value t7177 = get(o_12110, NM(590), SITE(4447)); truthy(t7177) ? t7177 : Value(14.0); })) / num(dx_12107))));
{ double e_12144 = (a2_12124 + 1.0);
for (; (e_12144 < b_12133); (e_12144 = (e_12144 + 1.0))) {
if (((Jmod(num(add(i0_12104, Value(e_12144))), G22_12135) == 0.0) || less(({ const Value t7179[] = {sd_12117, Value(1613.0), add(i0_12104, Value(e_12144))}; call(G.hash_268, undefined, t7179, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_12145 = ({ const Value t7180[] = {sd_12117, Value(1614.0), add(i0_12104, Value(e_12144))}; call(G.hash_268, undefined, t7180, uint32_t(3)); }); Value x_12146 = ({ Value t7181 = add(x02_12106, Value((e_12144 * num(SP_12108)))); add(t7181, Value(((num(h4_12145) - 0.5) * num(SP_12108)))); });
(void)({ const Value t7182 = c2_12111; ({ const Value t7183[] = {x_12146, ({ Value t7184 = element(Y_12109, e_12144); add(t7184, Value((num(element(l_12119, e_12144)) * 0.06))); })}; invoke(t7182, NM(326), SITE(4448), t7183, uint32_t(2)); }); });
(void)({ const Value t7185 = c2_12111; ({ const Value t7186[] = {add(x_12146, Value(((num(({ const Value t7187[] = {sd_12117, Value(1615.0), add(i0_12104, Value(e_12144))}; call(G.hash_268, undefined, t7187, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t7189 = element(Y_12109, e_12144); add(t7189, Value(({ Value t7188 = element(l_12119, e_12144); (num(t7188) * (0.45 + (0.5 * num(h4_12145)))); }))); })}; invoke(t7185, NM(276), SITE(4449), t7186, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t7195 = ({ const Value t7190[] = {({ const Value t7191[] = {rock3_12122, G.BLACK3_1158, Value(0.6)}; call(mixc18_12113, undefined, t7191, uint32_t(3)); }), Value(({ double t7194 = (0.42 * (1.0 - num(({ const Value t7192 = K2_12101; ({ const Value t7193[] = {z_12103}; invoke(t7192, NM(589), SITE(4450), t7193, uint32_t(1)); }); })))); (t7194 * (0.4 + (0.6 * num(get(L5_12114, NM(576), SITE(4451)))))); }))}; call(css12_12112, undefined, t7190, uint32_t(2)); }); set(c2_12111, NM(289), t7195, SITE(4452)); t7195; });
(void)({ const double t7196 = (less(z_12103, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_12111, NM(290), Value(t7196), SITE(4453)); t7196; });
(void)({ const Value t7197 = c2_12111; invoke(t7197, NM(291), SITE(4454), nullptr, uint32_t(0)); });
(void)({ const Value t7198 = c2_12111; invoke(t7198, NM(119), SITE(4455), nullptr, uint32_t(0)); });
{ double e_12147 = (a2_12124 + 1.0);
for (; (e_12147 < b_12133); (e_12147 = (e_12147 + 1.0))) {
if ((less(({ const Value t7200[] = {sd_12117, Value(1616.0), add(i0_12104, Value(e_12147))}; call(G.hash_268, undefined, t7200, uint32_t(3)); }), Value(0.3), 0) && less(element(l_12119, e_12147), Value(5.0), 1))) {
{
Value x_12148 = add(x02_12106, Value((e_12147 * num(SP_12108)))); double w_12149 = (num(SP_12108) * (1.0 + (2.0 * num(({ const Value t7201[] = {sd_12117, Value(1617.0), add(i0_12104, Value(e_12147))}; call(G.hash_268, undefined, t7201, uint32_t(3)); })))));
(void)({ const Value t7202 = c2_12111; ({ const Value t7203[] = {x_12148, add(element(Y_12109, e_12147), Value(1.0))}; invoke(t7202, NM(326), SITE(4456), t7203, uint32_t(2)); }); });
(void)({ const Value t7204 = c2_12111; ({ const Value t7205[] = {add(x_12148, Value((w_12149 * 0.8))), add(element(Y_12109, Jmin(b_12133, (e_12147 + 1.0))), Value(1.0))}; invoke(t7204, NM(276), SITE(4457), t7205, uint32_t(2)); }); });
(void)({ const Value t7206 = c2_12111; ({ const Value t7207[] = {add(x_12148, Value((w_12149 * 0.6))), ({ Value t7208 = element(Y_12109, e_12147); add(t7208, Value((num(element(l_12119, e_12147)) * 0.8))); })}; invoke(t7206, NM(276), SITE(4458), t7207, uint32_t(2)); }); });
(void)({ const Value t7209 = c2_12111; ({ const Value t7210[] = {add(x_12148, Value((w_12149 * 0.1))), ({ Value t7211 = element(Y_12109, e_12147); add(t7211, Value((num(element(l_12119, e_12147)) * 0.9))); })}; invoke(t7209, NM(276), SITE(4459), t7210, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t7216 = ({ const Value t7212[] = {G.BLACK3_1158, Value(({ double t7215 = (0.14 * (1.0 - num(({ const Value t7213 = K2_12101; ({ const Value t7214[] = {z_12103}; invoke(t7213, NM(589), SITE(4460), t7214, uint32_t(1)); }); })))); (t7215 * (0.3 + (0.7 * num(get(L5_12114, NM(576), SITE(4461)))))); }))}; call(css12_12112, undefined, t7212, uint32_t(2)); }); set(c2_12111, NM(27), t7216, SITE(4462)); t7216; });
(void)({ const Value t7217 = c2_12111; invoke(t7217, NM(204), SITE(4463), nullptr, uint32_t(0)); });
}
}
(void)(a2_12124 = (-1.0));
}
} }
return undefined;
}
// up6 48625
Value f671(Value x2_13572, Value Ha_13504, Box* peak3_13511, Box* top3_13512, Value run9_13569) { Globals& G = *now_; 
return add(Ha_13504, Value(({ double t10422 = (num(peak3_13511->v) - num(Ha_13504)); (t10422 * num(({ const Value t10419[] = {Value(({ Value t10421 = ({ double t10420 = (num(x2_13572) - num(top3_13512->v)); add(Value(t10420), element(run9_13569, 0.0)); }); (num(t10421) / num(element(run9_13569, 0.0))); }))}; call(G.clamp4_264, undefined, t10419, uint32_t(1)); }))); })));
}
// run9 48629
double f674(Value h4_13579, Value V5_13575, Value R6_13500) { 
return Jmax(900.0, ({ double t10427 = (1.5 * std::fabs((num(h4_13579) - num(V5_13575)))); (t10427 / ((num(get(R6_13500, NM(130), SITE(6486))) / 100.0) * 0.7)); }));
}
// function 48824
Value w699(const Call& c) { (void)c;     Value o_13706 = c[0]; 
return get(o_13706, NM(418), SITE(6555));
}
// function 48600
Value w773(const Call& c) { (void)c;   const Value key7_13928 = c.fn->held_()[0];  Value q2_13930 = c[0]; 
return Value(equal(f770(element(q2_13930, 0.0)), key7_13928));
}
// drawn2 48600
Value f774(Value j_13931, Value key7_13932, Box* seed2_13430, Box* REG_13433, Box* journeys9_13440, Box* JOURNEYS_13434) { Globals& G = *now_; 
if (truthy(({ const Value t10835 = ({ const Value t10832 = G.ONE_1133; ({ const Value t10833[] = {key7_13932}; invoke(t10832, NM(84), SITE(6765), t10833, uint32_t(1)); }); }); !truthy(t10835) ? t10835 : Value(Jmod((Jmod(num(add(j_13931, Value(std::floor((num(({ const Value t10834[] = {seed2_13430->v, Value(61.0), f768(key7_13932)}; call(G.hash_268, undefined, t10834, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_13933 = f771(j_13931, key7_13932, REG_13433, journeys9_13440, JOURNEYS_13434, seed2_13430);
return (truthy(lengthOf(l_13933, SITE(6767))) ? element(l_13933, std::floor(({ Value t10837 = ({ const Value t10836[] = {seed2_13430->v, Value(62.0), j_13931, f768(key7_13932)}; call(G.hash_268, undefined, t10836, uint32_t(4)); }); (num(t10837) * num(lengthOf(l_13933, SITE(6766)))); }))) : null);
}
// leg3 56914
Value f949(Value q2_15260, Value far8_15261, Value hx7_15174, Value h4_15173, Value P15_15171, bool going2_15170, Value bone2_15189, Value shorts_15196, Value o_15163, Value skin4_15183, Value tr_15181, bool big4_15172, Value tint4_15168, Value shoe_15184, Box* few2_15185, Value got_15186, Value c2_15159, Value line10_15169, double w_15166) { Globals& G = *now_; 
Value a2_15262 = listed({add(hx7_15174, Value((truthy(far8_15261) ? (-0.02) : 0.02))), h4_15173}); Value b_15263 = (truthy(get(P15_15171, NM(212), SITE(8802))) ? listed({add(element(q2_15260, 0.0), hx7_15174), add(h4_15173, element(q2_15260, 1.0))}) : listed({add(element(q2_15260, 0.0), Value((going2_15170 ? 0.0 : 0.0))), add(element(q2_15260, 1.0), Value(0.05))})); const Value t13498 = listOf(({ const Value t13496[] = {a2_15262, b_15263, Value(0.432), Value(0.422), Value((truthy(({ const Value t13497 = get(P15_15171, NM(250), SITE(8803)); !truthy(t13497) ? t13497 : Value(!truthy(far8_15261)); })) ? 1.0 : 1.0))}; call(G.joint_1858, undefined, t13496, uint32_t(5)); })); Value kn_15264 = element(t13498, 0.0); Value ft_15265 = element(t13498, 1.0);
if (less(get(P15_15171, NM(245), SITE(8804)), Value(1.2), 1)) {
{
(void)({ const Value t13500 = ({ const Value t13499[] = {element(a2_15262, 0.0), element(ft_15265, 0.0), Value(0.5)}; call(G.mix6_1851, undefined, t13499, uint32_t(3)); }); put(kn_15264, Value(0.0), t13500); t13500; });
(void)({ const Value t13502 = add(({ const Value t13501[] = {element(a2_15262, 1.0), element(ft_15265, 1.0), Value(0.5)}; call(G.mix6_1851, undefined, t13501, uint32_t(3)); }), Value(0.02)); put(kn_15264, Value(1.0), t13502); t13502; });
}
}
(void)({ Value t13505 = listed({a2_15262, kn_15264, ft_15265}); f942(t13505, Value(0.125), (truthy(({ const Value t13504 = shorts_15196; truthy(t13504) ? t13504 : ({ const Value t13503 = get(o_15163, NM(151), SITE(8805)); !truthy(t13503) ? t13503 : Value(!truthy(get(o_15163, NM(880), SITE(8806)))); }); })) ? skin4_15183 : tr_15181), few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166); });
if (truthy(({ const Value t13510 = ({ const Value t13509 = ({ Value t13507; t13507 = ({ const Value t13508 = get(o_15163, NM(880), SITE(8807)); if (t13508.none()) goto L13506; get(t13508, NM(348), SITE(8808)); }); L13506: t13507; }); !truthy(t13509) ? t13509 : Value(!truthy(far8_15261)); }); !truthy(t13510) ? t13510 : Value(big4_15172); }))) {
(void)({ Value t13512 = listed({a2_15262, kn_15264, ft_15265}); f944(t13512, 0.03, ({ const Value t13511[] = {get(get(o_15163, NM(880), SITE(8809)), NM(348), SITE(8810))}; call(tint4_15168, undefined, t13511, uint32_t(1)); }), c2_15159, w_15166); });
}
if (truthy(shorts_15196)) {
(void)f942(listed({a2_15262, ({ const Value t13513[] = {a2_15262, kn_15264, Value(0.9)}; call(G.mid2_1854, undefined, t13513, uint32_t(3)); })}), Value(0.15), tr_15181, few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166);
}
(void)f942(listed({ft_15265, listed({({ Value t13514 = element(ft_15265, 0.0); add(t13514, Value((truthy(get(P15_15171, NM(212), SITE(8811))) ? 0.0 : 0.11))); }), ({ Value t13515 = element(ft_15265, 1.0); add(t13515, Value((truthy(get(P15_15171, NM(212), SITE(8812))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_15184, few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166);
return undefined;
}
// function 61772
Value w1196(const Call& c) { Globals& G = *now_; (void)c;   const double f3_16627 = num(c.fn->held_()[0]);  Value v_16628 = c[0]; 
return Value((num(v_16628) * (0.7 + (0.3 * num(({ const Value t18712[] = {Value(f3_16627), Value(2.0)}; call(G.hash2_2057, undefined, t18712, uint32_t(2)); }))))));
}
// function 63362
Value w1292(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17108 = c.fn->held_()[0];  Value B14_17153 = c[0]; 
for (Walk t19756(listed({listed({Value((G.BIN_2109 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_2109 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t19756.next();) { const Value t19757 = listOf(t19756.now()); Value x_17154 = element(t19757, 0.0); Value col_17155 = element(t19757, 1.0);
{
(void)({ const Value t19758 = B14_17153; ({ const Value t19759[] = {x_17154, Value(0.0), Value(0.42), Value(0.84), ({ const Value t19760[] = {col_17155}; call(P15_17108, undefined, t19760, uint32_t(1)); })}; invoke(t19758, NM(120), SITE(12572), t19759, uint32_t(5)); }); });
(void)({ const Value t19761 = B14_17153; ({ const Value t19762[] = {listed({listed({Value((num(x_17154) - 0.04)), Value(0.84)}), listed({add(x_17154, Value(0.04)), Value(1.0)}), listed({add(x_17154, Value(0.38)), Value(1.0)}), listed({add(x_17154, Value(0.46)), Value(0.84)})}), ({ const Value t19763[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_17108, undefined, t19763, uint32_t(1)); })}; invoke(t19761, NM(581), SITE(12573), t19762, uint32_t(2)); }); });
}
}
return undefined;
}
// function 63392
Value w1304(const Call& c) { (void)c;   const Value css12_17183 = c.fn->held_()[0]; const Value n3_17189 = c.fn->held_()[1];  Value t19820 = c[0]; if (t19820.undef()) t19820 = Value(1.0); Value a2_17190 = t19820; 
return ({ const Value t19821[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17189))) * num(a2_17190)))}; call(css12_17183, undefined, t19821, uint32_t(2)); });
}
// dim15 63411
Value f1307(Value q2_17220, Value css12_17198, Value L5_17200, Value mixc18_17199) { 
return ({ const Value t19911[] = {f1306(({ const Value t19912 = L5_17200; ({ const Value t19913[] = {q2_17220}; invoke(t19912, NM(193), SITE(12680), t19913, uint32_t(1)); }); }), mixc18_17199, L5_17200)}; call(css12_17198, undefined, t19911, uint32_t(1)); });
}
// function 64013
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17401 = c[0]; 
Value v_17402 = (co_await Each{({ const Value t20744 = S44_17401; ({ const Value t20745[] = {made(SHAPE(282), {TX(1387), TX(768), Value((num(({ const Value t20746 = get(get(S44_17401, NM(1136), SITE(13099)), NM(1073), SITE(13100)); !t20746.none() ? t20746 : Value(0.0); })) - 5.0)), TX(1401), TX(1402)})}; invoke(t20744, NM(1137), SITE(13101), t20745, uint32_t(1)); }); })});
if (!truthy(v_17402)) {
co_return undefined;
}
(void)({ const Value t20747 = S44_17401; ({ const Value t20748[] = {TX(1403), Value((-14.0)), v_17402}; invoke(t20747, NM(1113), SITE(13102), t20748, uint32_t(3)); }); });
Value l_17403 = ({ const Value t20749[] = {S44_17401, listed({TX(1399), TX(1168), TX(1399), TX(1342)}), ({ const Value t20750 = S44_17401; ({ const Value t20751[] = {Value(3.0), Value(4.0)}; invoke(t20750, NM(1128), SITE(13103), t20751, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_2133, undefined, t20749, uint32_t(5)); });
(void)(co_await Each{({ const Value t20752 = S44_17401; ({ Arr* t20753 = array(1); spread(t20753, ({ const Value t20754 = l_17403; ({ const Value t20755[] = {Value(function(w1353, "", 2, {v_17402, S44_17401}, 2))}; invoke(t20754, NM(16), SITE(13104), t20755, uint32_t(1)); }); })); const Value t20753r = invoke(t20752, NM(292), SITE(13105), t20753->a, uint32_t(t20753->n)); keep(t20753); t20753r; }); })});
(void)({ const Value t20756 = l_17403; ({ const Value t20757[] = {Value(function(w1354, "", 1, {}, 2))}; invoke(t20756, NM(21), SITE(13106), t20757, uint32_t(1)); }); });
for (Walk t20758(l_17403); t20758.next();) { Value a2_17407 = t20758.now();
{
(void)(co_await Each{({ const Value t20759 = a2_17407; ({ const Value t20760[] = {({ const Value t20761 = S44_17401; ({ const Value t20762[] = {TX(1404), TX(925), TX(499)}; invoke(t20761, NM(1128), SITE(13107), t20762, uint32_t(3)); }); }), ({ const Value t20763 = S44_17401; ({ const Value t20764[] = {Value(2.0), Value(3.0)}; invoke(t20763, NM(126), SITE(13108), t20764, uint32_t(2)); }); })}; invoke(t20759, NM(1131), SITE(13109), t20760, uint32_t(2)); }); })});
(void)({ const Value t20765 = S44_17401; ({ const Value t20766[] = {TX(1405), Value((-24.0)), a2_17407}; invoke(t20765, NM(1113), SITE(13110), t20766, uint32_t(3)); }); });
(void)({ const Value t20767 = TX(998); set(a2_17407, NM(84), t20767, SITE(13111)); t20767; });
(void)({ const Value t20770 = ({ const Value t20768 = S44_17401; ({ const Value t20769[] = {TX(809), TX(1406), TX(1407), TX(1408)}; invoke(t20768, NM(1128), SITE(13112), t20769, uint32_t(4)); }); }); set(a2_17407, NM(512), t20770, SITE(13113)); t20770; });
(void)({ const Value t20771 = S44_17401; ({ const Value t20772[] = {({ const Value t20773 = Value(function(w1355, "", 0, {a2_17407, S44_17401}, 0)); call(t20773, undefined, nullptr, uint32_t(0)); })}; invoke(t20771, NM(453), SITE(13114), t20772, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20774 = S44_17401; ({ const Value t20775[] = {Value(function(w1356, "", 0, {S44_17401}, 2)), Value(40.0)}; invoke(t20774, NM(1142), SITE(13115), t20775, uint32_t(2)); }); })});
(void)({ const Value t20776 = v_17402; invoke(t20776, NM(1139), SITE(13116), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20777 = S44_17401; ({ const Value t20778[] = {Value(1.0)}; invoke(t20777, NM(1069), SITE(13117), t20778, uint32_t(1)); }); })});
(void)({ const Value t20779 = v_17402; invoke(t20779, NM(1140), SITE(13118), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64104
Value w1377(const Call& c) { (void)c;   const Value S44_17437 = c.fn->held_()[0];  Value a2_17445 = c[0]; Value i_17446 = c[1]; 
return ({ const Value t20985 = a2_17445; ({ const Value t20986[] = {add(Value((num(get(S44_17437, NM(7), SITE(13251))) - 1.0)), i_17446), get(S44_17437, NM(493), SITE(13252))}; invoke(t20985, NM(1127), SITE(13253), t20986, uint32_t(2)); }); });
}
// function 64625
Value w1463(const Call& c) { (void)c;     Value S44_17620 = c[0]; 
return ({ Obj* t22044 = object(3); copyInto(t22044, ({ const Value t22045 = S44_17620; ({ const Value t22046[] = {TX(1165)}; invoke(t22045, NM(425), SITE(14009), t22046, uint32_t(1)); }); })); t22044->put(NM(297), Value(4.0)); t22044->put(NM(469), ({ const Value t22047 = S44_17620; ({ const Value t22048[] = {TX(1284), TX(1395), TX(1283)}; invoke(t22047, NM(1128), SITE(14010), t22048, uint32_t(3)); }); })); Value{t22044}; });
}
// function 65446
static Sleeper g1587(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17881 = c.fn->held_()[0]; const Value i_17900 = c.fn->held_()[1]; const Value a2_17899 = c.fn->held_()[2]; const Value D11_17883 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24071 = S44_17881; ({ const Value t24072[] = {Value((num(i_17900) * 0.5))}; invoke(t24071, NM(1069), SITE(15333), t24072, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24073 = a2_17899; ({ const Value t24074[] = {D11_17883, get(G.Z_2151, NM(621), SITE(15334)), made(SHAPE(281), {Value(true)})}; invoke(t24073, NM(1127), SITE(15335), t24074, uint32_t(3)); }); })});
if (truthy(get(get(S44_17881, NM(1083), SITE(15336)), NM(673), SITE(15337)))) {
(void)(co_await Each{({ const Value t24075 = a2_17899; ({ const Value t24076[] = {Value(({ Value t24077 = get(get(get(get(S44_17881, NM(1083), SITE(15338)), NM(673), SITE(15339)), NM(124), SITE(15340)), NM(1075), SITE(15341)); (num(t24077) - ((num(get(get(get(get(S44_17881, NM(1083), SITE(15342)), NM(673), SITE(15343)), NM(124), SITE(15344)), NM(103), SITE(15345))) * num(i_17900)) * 0.8)); })), Value(26.4), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t24075, NM(1127), SITE(15346), t24076, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66006
Value w1639(const Call& c) { (void)c;   const Value S44_18003 = c.fn->held_()[0];  Value a2_18009 = c[0]; Value i_18010 = c[1]; 
return ({ const Value t25125 = a2_18009; ({ const Value t25126[] = {({ Value t25127 = add(get(S44_18003, NM(7), SITE(16097)), Value(3.4)); add(t25127, Value((num(i_18010) * 0.8))); }), get(S44_18003, NM(493), SITE(16098))}; invoke(t25125, NM(1127), SITE(16099), t25126, uint32_t(2)); }); });
}
// function 66911
static Sleeper g1748(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18293 = c.fn->held_()[0]; const Value S44_18285 = c.fn->held_()[1]; const Value i_18294 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t26921 = a2_18293; ({ const Value t26922[] = {Value(({ Value t26923 = add(get(S44_18285, NM(7), SITE(17257)), Value(3.0)); (num(t26923) - (num(i_18294) * 0.8)); })), get(a2_18293, NM(493), SITE(17258)), made(SHAPE(270), {Value(0.8)})}; invoke(t26921, NM(1127), SITE(17259), t26922, uint32_t(3)); }); })});
(void)({ const double t26924 = 1.0; set(a2_18293, NM(990), Value(t26924), SITE(17260)); t26924; });
(void)(co_await Each{({ const Value t26925 = S44_18285; ({ const Value t26926[] = {({ const Value t26927 = S44_18285; ({ const Value t26928[] = {Value(12.0), Value(20.0)}; invoke(t26927, NM(126), SITE(17261), t26928, uint32_t(2)); }); })}; invoke(t26925, NM(1069), SITE(17262), t26926, uint32_t(1)); }); })});
(void)({ const double t26929 = 0.0; set(a2_18293, NM(990), Value(t26929), SITE(17263)); t26929; });
(void)(co_await Each{({ const Value t26930 = a2_18293; ({ const Value t26931[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t26930, NM(143), SITE(17264), t26931, uint32_t(2)); }); })});
co_return undefined;
}
Value w1748(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1748(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68784
static Sleeper g1823(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18587 = c[0]; 
Value a2_18588 = ({ const Value t28638 = S44_18587; ({ const Value t28639[] = {TX(1126), TX(13)}; invoke(t28638, NM(1129), SITE(18351), t28639, uint32_t(2)); }); }); Value t_18589 = ({ const Value t28640 = S44_18587; ({ const Value t28641[] = {TX(1768), add(get(S44_18587, NM(7), SITE(18352)), Value(0.9)), get(S44_18587, NM(493), SITE(18353))}; invoke(t28640, NM(411), SITE(18354), t28641, uint32_t(3)); }); }); Value u_18590 = ({ const Value t28642 = S44_18587; ({ const Value t28643[] = {TX(1768), add(get(S44_18587, NM(7), SITE(18355)), Value(1.25)), add(get(S44_18587, NM(493), SITE(18356)), Value(0.02)), made(SHAPE(279), {TX(1769)})}; invoke(t28642, NM(411), SITE(18357), t28643, uint32_t(4)); }); });
(void)({ const bool t28645 = ({ const bool t28644 = true; set(u_18590, NM(1158), Value(t28644), SITE(18358)); t28644; }); set(t_18589, NM(1158), Value(t28645), SITE(18359)); t28645; });
(void)({ const Value t28646 = TX(178); set(a2_18588, NM(84), t28646, SITE(18360)); t28646; });
(void)({ const Value t28647 = TX(1385); set(a2_18588, NM(723), t28647, SITE(18361)); t28647; });
(void)(co_await Each{({ const Value t28648 = a2_18588; ({ const Value t28649[] = {add(get(S44_18587, NM(7), SITE(18362)), Value(0.4)), get(S44_18587, NM(493), SITE(18363)), ({ Obj* t28650 = object(2); copyInto(t28650, G.slow3_2163); t28650->put(NM(400), Value(true)); Value{t28650}; })}; invoke(t28648, NM(1127), SITE(18364), t28649, uint32_t(3)); }); })});
(void)({ const double t28651 = 0.0; set(a2_18588, NM(723), Value(t28651), SITE(18365)); t28651; });
(void)({ const Value t28652 = ({ 0.0; undefined; }); set(a2_18588, NM(84), t28652, SITE(18366)); t28652; });
(void)(co_await Each{({ const Value t28653 = a2_18588; ({ const Value t28654[] = {TX(1234), Value(1.6)}; invoke(t28653, NM(1131), SITE(18367), t28654, uint32_t(2)); }); })});
(void)({ const bool t28656 = ({ const bool t28655 = false; set(u_18590, NM(1158), Value(t28655), SITE(18368)); t28655; }); set(t_18589, NM(1158), Value(t28656), SITE(18369)); t28656; });
Value b_18591 = ({ const Value t28657 = S44_18587; ({ const Value t28658[] = {TX(1119), TX(9)}; invoke(t28657, NM(1129), SITE(18370), t28658, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28659 = b_18591; ({ const Value t28660[] = {add(get(S44_18587, NM(7), SITE(18371)), Value(1.9)), get(S44_18587, NM(493), SITE(18372)), G.slow3_2163}; invoke(t28659, NM(1127), SITE(18373), t28660, uint32_t(3)); }); })});
(void)({ const double t28661 = (-1.0); set(b_18591, NM(370), Value(t28661), SITE(18374)); t28661; });
(void)(co_await Each{({ const Value t28662 = S44_18587; ({ const Value t28663[] = {({ const Value t28664 = a2_18588; ({ const Value t28665[] = {TX(117), Value(4.0)}; invoke(t28664, NM(1131), SITE(18375), t28665, uint32_t(2)); }); }), ({ const Value t28666 = b_18591; ({ const Value t28667[] = {TX(1235), Value(5.0)}; invoke(t28666, NM(1131), SITE(18376), t28667, uint32_t(2)); }); })}; invoke(t28662, NM(292), SITE(18377), t28663, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28668 = S44_18587; ({ const Value t28669[] = {({ const Value t28670 = a2_18588; ({ const Value t28671[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t28670, NM(1131), SITE(18378), t28671, uint32_t(3)); }); }), ({ const Value t28672 = b_18591; ({ const Value t28673[] = {TX(1261), Value(2.0)}; invoke(t28672, NM(1131), SITE(18379), t28673, uint32_t(2)); }); })}; invoke(t28668, NM(292), SITE(18380), t28669, uint32_t(2)); }); })});
(void)({ const bool t28675 = ({ const bool t28674 = true; set(u_18590, NM(1135), Value(t28674), SITE(18381)); t28674; }); set(t_18589, NM(1135), Value(t28675), SITE(18382)); t28675; });
(void)({ const Value t28676 = TX(178); set(b_18591, NM(84), t28676, SITE(18383)); t28676; });
(void)({ const Value t28677 = TX(1385); set(b_18591, NM(723), t28677, SITE(18384)); t28677; });
(void)(co_await Each{({ const Value t28678 = S44_18587; ({ const Value t28679[] = {({ const Value t28680 = b_18591; ({ const Value t28681[] = {Value(1.0), ({ Obj* t28682 = object(2); copyInto(t28682, G.slow3_2163); t28682->put(NM(400), Value(true)); Value{t28682}; })}; invoke(t28680, NM(143), SITE(18385), t28681, uint32_t(2)); }); }), ({ const Value t28683 = a2_18588; ({ const Value t28684[] = {Value((-1.0)), G.slow3_2163}; invoke(t28683, NM(143), SITE(18386), t28684, uint32_t(2)); }); })}; invoke(t28678, NM(292), SITE(18387), t28679, uint32_t(2)); }); })});
co_return undefined;
}
Value w1823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paintMarks 71945
Value f1939(Value where_19081, Value q2_18984, bool big4_18989, Value name_18979, Value c2_18978, Value C7_18987) { 
if ((!truthy(get(q2_18984, NM(1215), SITE(19668))) || ((!big4_18989 && !equal(name_18979, TX(1792))) && !equal(name_18979, TX(1791))))) {
return undefined;
}
(void)({ const Value t30334 = c2_18978; invoke(t30334, NM(35), SITE(19669), nullptr, uint32_t(0)); });
(void)({ const Value t30335 = c2_18978; ({ const Value t30336[] = {(equal(where_19081, TX(74)) ? get(q2_18984, NM(129), SITE(19670)) : get(q2_18984, NM(140), SITE(19671)))}; invoke(t30335, NM(121), SITE(19672), t30336, uint32_t(1)); }); });
for (Walk t30337(get(q2_18984, NM(1215), SITE(19673))); t30337.next();) { const Value t30338 = listOf(t30337.now()); Value W9_19082 = element(t30338, 0.0); Value how_19083 = element(t30338, 1.0); Value p_19084 = element(t30338, 2.0); Value col_19085 = element(t30338, 3.0); Value T6_19086 = element(t30338, 4.0);
if (equal(W9_19082, where_19081)) {
{
if (equal(how_19083, TX(250))) {
{
(void)({ const Value t30339 = element(C7_18987, col_19085); set(c2_18978, NM(27), t30339, SITE(19674)); t30339; });
(void)({ const Value t30340 = c2_18978; ({ const Value t30341[] = {p_19084}; invoke(t30340, NM(204), SITE(19675), t30341, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t30342 = element(C7_18987, col_19085); set(c2_18978, NM(289), t30342, SITE(19676)); t30342; });
(void)({ const Value t30343 = T6_19086; set(c2_18978, NM(290), t30343, SITE(19677)); t30343; });
(void)({ const Value t30344 = c2_18978; ({ const Value t30345[] = {p_19084}; invoke(t30344, NM(291), SITE(19678), t30345, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t30346 = c2_18978; invoke(t30346, NM(40), SITE(19679), nullptr, uint32_t(0)); });
return undefined;
}
// function 74578
Value w1998(const Call& c) { (void)c;   const Value z2_20039 = c.fn->held_()[0]; const Value f3_19860 = c.fn->held_()[1]; const Value dz_19861 = c.fn->held_()[2]; const Value id_20033 = c.fn->held_()[3]; const Value stay_19874 = c.fn->held_()[4]; const Value X_20035 = c.fn->held_()[5]; const Value m4_20038 = c.fn->held_()[6]; const Value carX_19867 = c.fn->held_()[7]; const Value S44_20031 = c.fn->held_()[8]; const double come_20044 = num(c.fn->held_()[9]); const Value H7_19868 = c.fn->held_()[10]; const double on14_20045 = num(c.fn->held_()[11]); const bool swift_19887 = truthy(c.fn->held_()[12]); const Value r4_20014 = c.fn->held_()[13]; const double seed2_20042 = num(c.fn->held_()[14]); const double half0_19888 = num(c.fn->held_()[15]); const Value box11_19856 = c.fn->held_()[16]; const Value right2_19857 = c.fn->held_()[17]; const Value yh_19859 = c.fn->held_()[18]; const double soon2_19880 = num(c.fn->held_()[19]); const Value here3_19865 = c.fn->held_()[20]; const double clear2_19872 = num(c.fn->held_()[21]); const Value L5_19855 = c.fn->held_()[22]; const Value K2_19853 = c.fn->held_()[23]; const Value cx_19870 = c.fn->held_()[24]; const Value rain2_19873 = c.fn->held_()[25]; Box* SPOT2_19896 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_19884 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_19864 = c.fn->held_()[28]; const Value c2_19854 = c.fn->held_()[29];  Value q2_20061 = c[0]; Value n3_20062 = c[1]; 
if (less(element(q2_20061, 2.0), Value(0.0), 1)) {
(void)f1997(q2_20061, n3_20062, z2_20039, f3_19860, dz_19861, id_20033, stay_19874, X_20035, m4_20038, carX_19867, S44_20031, come_20044, H7_19868, on14_20045, swift_19887, r4_20014, seed2_20042, half0_19888, box11_19856, right2_19857, yh_19859, soon2_19880, here3_19865, clear2_19872, L5_19855, K2_19853, cx_19870, rain2_19873, SPOT2_19896, drawn2_19884, time_19864, c2_19854);
}
return undefined;
}
// h4 74597
Value f2000(double q2_20080, Value H7_19868, Value r4_20014, double I2_20066) { Globals& G = *now_; 
return ({ const Value t32288[] = {get(H7_19868, NM(492), SITE(20865)), Value(((3200.0 + (num(get(r4_20014, NM(1283), SITE(20866))) * 16.0)) + q2_20080)), Value(I2_20066)}; call(G.hash_268, undefined, t32288, uint32_t(3)); });
}
// drift 75536
Value f2025(Value K2_20295, Value W9_20296, Value s2_20297) { Globals& G = *now_; 
Value h4_20298 = get(K2_20295, NM(501), SITE(21102)); Value l_20299 = Value(array());
if (truthy(({ const Value t32575 = ({ const bool t32574 = !truthy(W9_20296); t32574 ? Value(t32574) : get(W9_20296, NM(294), SITE(21103)); }); truthy(t32575) ? t32575 : get(h4_20298, NM(720), SITE(21104)); }))) {
return l_20299;
}
Value R6_20300 = ({ const Value t32579 = ({ Value t32577; t32577 = ({ const Value t32578 = get(K2_20295, NM(646), SITE(21105)); if (t32578.none()) goto L32576; element(t32578, get(h4_20298, NM(650), SITE(21106))); }); L32576: t32577; }); truthy(t32579) ? t32579 : Value(object()); }); Value id_20301 = get(get(get(K2_20295, NM(500), SITE(21107)), NM(104), SITE(21108)), NM(80), SITE(21109)); Value trees4_20302 = ({ const Value t32580 = get(R6_20300, NM(552), SITE(21110)); truthy(t32580) ? t32580 : Value(0.0); }); bool arid_20303 = !!truthy(get(R6_20300, NM(744), SITE(21111))); Value bare6_20304 = ({ const Value t32581 = get(K2_20295, NM(294), SITE(21112)); truthy(t32581) ? t32581 : Value(0.0); }); Value autumn2_20305 = ({ const Value t32582 = get(K2_20295, NM(583), SITE(21113)); truthy(t32582) ? t32582 : Value(0.0); }); Value wet7_20306 = ({ const Value t32583[] = {Value(({ double t32586 = (num(({ const Value t32584 = get(h4_20298, NM(754), SITE(21114)); truthy(t32584) ? t32584 : Value(0.0); })) * 1.5); (t32586 + (3.0 * num(({ const Value t32585 = get(h4_20298, NM(489), SITE(21115)); truthy(t32585) ? t32585 : Value(0.0); })))); }))}; call(G.clamp4_264, undefined, t32583, uint32_t(1)); }); Value white2_20307 = ({ const Value t32587[] = {Value((1.6 * ({ Value t32590 = ({ const Value t32588 = get(h4_20298, NM(1385), SITE(21116)); truthy(t32588) ? t32588 : Value(0.0); }); Jmax(num(t32590), num(({ const Value t32589 = get(K2_20295, NM(613), SITE(21117)); truthy(t32589) ? t32589 : Value(0.0); }))); })))}; call(G.clamp4_264, undefined, t32587, uint32_t(1)); }); Value U2_20308 = get(W9_20296, NM(1386), SITE(21118)); Value blow3_20309 = ({ const Value t32591[] = {U2_20308, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t32591, uint32_t(3)); }); Value storm_20310 = ({ const Value t32592[] = {U2_20308, Value(21.0), Value(34.0)}; call(G.ease_267, undefined, t32592, uint32_t(3)); }); Value day17_20311 = get(get(K2_20295, NM(207), SITE(21119)), NM(576), SITE(21120)); Value doy_20312 = ({ const Value t32593 = get(K2_20295, NM(614), SITE(21121)); !t32593.none() ? t32593 : Value(0.0); }); Value S44_20313 = get(W9_20296, NM(492), SITE(21122)); double wood5_20314 = std::sqrt(num(({ const Value t32594[] = {trees4_20302}; call(G.clamp4_264, undefined, t32594, uint32_t(1)); })));

double c2_20317 = (equal(id_20301, TX(560)) ? ({ Value t32597 = ({ const Value t32595[] = {doy_20312, Value(90.0), Value(95.0)}; call(G.ease_267, undefined, t32595, uint32_t(3)); }); (num(t32597) * (1.0 - num(({ const Value t32596[] = {doy_20312, Value(102.0), Value(109.0)}; call(G.ease_267, undefined, t32596, uint32_t(3)); })))); }) : 0.0); double many4_20318 = ((c2_20317 > 0.02) ? (c2_20317 * num(({ const Value t32598[] = {Value((num(({ const Value t32599[] = {R6_20300, TX(1820)}; call(G.share2_2378, undefined, t32599, uint32_t(2)); })) * 7.0))}; call(G.clamp4_264, undefined, t32598, uint32_t(1)); }))) : 0.0);
Value lo_20319 = ({ const Value t32600[] = {Value(0.28), Value((-0.9)), storm_20310}; call(G.mix3_265, undefined, t32600, uint32_t(3)); }); Value hi_20320 = ({ const Value t32601[] = {Value(0.62), Value(0.1), storm_20310}; call(G.mix3_265, undefined, t32601, uint32_t(3)); }); Value high4_20321 = ({ const Value t32602[] = {Value(1.8), Value(8.0), storm_20310}; call(G.mix3_265, undefined, t32602, uint32_t(3)); }); double dry6_20322 = (1.0 - ({ double t32603 = (0.75 * num(wet7_20306)); (t32603 * (1.0 - num(storm_20310))); }));
if ((((less(blow3_20309, Value(0.02), 1) && !arid_20303) && !truthy(get(R6_20300, NM(1387), SITE(21123)))) && !truthy(get(R6_20300, NM(64), SITE(21124))))) {
{
if (less(autumn2_20305, Value(0.02), 1)) {
(void)({ double t32606 = ({ double t32605 = (((({ double t32604 = (300.0 * num(blow3_20309)); (t32604 - (60.0 * num(storm_20310))); }) * num(autumn2_20305)) * wood5_20314) * dry6_20322); (t32605 * (1.0 - num(white2_20307))); }); Value t32607 = G.GOLD3_2372; f2026(TX(28), t32606, t32607, made(SHAPE(399), {lo_20319, hi_20320, high4_20321}), l_20299); });
}
double g_20329 = ({ double t32609 = ({ double t32608 = (1.0 - num(bare6_20304)); (t32608 * (1.0 - num(autumn2_20305))); }); (t32609 * (1.0 - num(white2_20307))); });
(void)({ double t32611 = (({ double t32610 = (((190.0 * num(blow3_20309)) * (0.35 + (0.65 * wood5_20314))) * dry6_20322); (t32610 + (60.0 * num(storm_20310))); }) * g_20329); Value t32612 = (((equal(id_20301, TX(509)) || equal(id_20301, TX(493))) || equal(id_20301, TX(47))) ? listed({element(G.GREEN3_2371, 0.0), element(G.GREEN3_2371, 2.0), element(G.STRAW2_2373, 1.0)}) : G.GREEN3_2371); f2026(TX(28), t32611, t32612, made(SHAPE(399), {lo_20319, hi_20320, high4_20321}), l_20299); });
if (((many4_20318 > 0.02) && less(U2_20308, Value(13.0), 3))) {
(void)({ double t32613 = (((110.0 * many4_20318) * num(f2027(1202.0, 220.0, S44_20313, s2_20297))) * dry6_20322); Value t32614 = G.PETAL_2374; f2026(TX(28), t32613, t32614, made(SHAPE(400), {Value(0.028), Value(Jmax(3.0, num(high4_20321))), lo_20319, hi_20320}), l_20299); });
}
if (less(bare6_20304, Value(0.3), 1)) {
(void)({ double t32616 = ({ double t32615 = ((((9.0 * num(blow3_20309)) * num(bare6_20304)) * wood5_20314) * dry6_20322); (t32615 * (1.0 - num(white2_20307))); }); Value t32617 = listed({element(G.GOLD3_2372, 2.0), element(G.STRAW2_2373, 2.0)}); f2026(TX(28), t32616, t32617, made(SHAPE(399), {lo_20319, hi_20320, Value(1.2)}), l_20299); });
}
}
}
if ((((arid_20303 && less(blow3_20309, Value(0.02), 1)) && less(wet7_20306, Value(0.3), 0)) && less(({ const Value t32618 = get(h4_20298, NM(534), SITE(21125)); truthy(t32618) ? t32618 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t32619 = (90.0 * num(blow3_20309)); Value t32620 = G.DUST_2376; f2026(TX(1821), t32619, t32620, made(SHAPE(400), {Value(0.01), Value(0.7), lo_20319, hi_20320}), l_20299); });
(void)({ double t32621 = (5.0 * num(blow3_20309)); Value t32622 = G.STRAW2_2373; f2026(TX(28), t32621, t32622, made(SHAPE(399), {lo_20319, hi_20320, Value(1.1)}), l_20299); });
}
}
if ((less(U2_20308, Value(13.0), 0) && less(wet7_20306, Value(0.3), 0))) {
{
if ((less(autumn2_20305, Value(0.05), 1) && less(trees4_20302, Value(0.08), 1))) {
(void)({ double t32624 = ({ double t32623 = ((26.0 * num(autumn2_20305)) * wood5_20314); (t32623 * num(f2027(1201.0, 260.0, S44_20313, s2_20297))); }); Value t32625 = G.GOLD3_2372; f2026(TX(28), t32624, t32625, made(SHAPE(401), {Value(true), Value(0.16), Value(7.0)}), l_20299); });
}
if ((many4_20318 > 0.02)) {
{
(void)({ double t32626 = ((40.0 * many4_20318) * num(f2027(1202.0, 220.0, S44_20313, s2_20297))); Value t32627 = G.PETAL_2374; f2026(TX(28), t32626, t32627, made(SHAPE(402), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_20299); });
(void)({ double t32630 = ({ double t32629 = ((90.0 * many4_20318) * num(({ const Value t32628[] = {U2_20308, Value(2.0), Value(8.0)}; call(G.ease_267, undefined, t32628, uint32_t(3)); }))); (t32629 * num(f2027(1202.0, 220.0, S44_20313, s2_20297))); }); Value t32631 = G.PETAL_2374; f2026(TX(28), t32630, t32631, made(SHAPE(400), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_20299); });
}
}
Value f3_20330 = element(G.FLY_2379, id_20301); double q2_20331 = (truthy(f3_20330) ? ({ Value t32634 = ({ const Value t32632[] = {doy_20312, element(f3_20330, 0.0), element(f3_20330, 1.0)}; call(G.ease_267, undefined, t32632, uint32_t(3)); }); (num(t32634) * (1.0 - num(({ const Value t32633[] = {doy_20312, element(f3_20330, 2.0), element(f3_20330, 3.0)}; call(G.ease_267, undefined, t32633, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_20331 > 0.05) && !arid_20303) && !truthy(get(R6_20300, NM(487), SITE(21126)))) && !truthy(get(R6_20300, NM(1387), SITE(21127)))) && less(day17_20311, Value(0.5), 1)) && less(get(h4_20298, NM(490), SITE(21128)), Value(11.0), 1))) {
(void)({ double t32637 = ({ double t32636 = ((16.0 * q2_20331) * num(f2027(1203.0, 420.0, S44_20313, s2_20297))); (t32636 * (1.0 - num(({ const Value t32635[] = {U2_20308, Value(7.0), Value(12.0)}; call(G.ease_267, undefined, t32635, uint32_t(3)); })))); }); Value t32638 = G.FLUFF_2375; f2026(TX(1822), t32637, t32638, made(SHAPE(402), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_20299); });
}
}
}
return l_20299;
}
// function 79278
Value w2106(const Call& c) { (void)c;   const Value c2_20770 = c.fn->held_()[0];  Value p_20887 = c[0]; Value x_20888 = c[1]; Value y_20889 = c[2]; Value k_20890 = c[3]; 
if (equal(get(p_20887, NM(152), SITE(21703)), TX(25))) {
(void)f2104(p_20887, x_20888, y_20889, k_20890, 1.0, c2_20770);
}
return undefined;
}
// lane3 79820
Value f2131(double l_21049, double n3_21045, Value world_20932) { 
return ((l_21049 < n3_21045) ? Value(function(w2132, "", 0, {Value(l_21049)}, 2)) : Value(function(w2133, "", 1, {world_20932, Value(l_21049), Value(n3_21045)}, 2)));
}
// function 79883
Value w2145(const Call& c) { (void)c;   const Value z_21127 = c.fn->held_()[0]; const Value noise4_21095 = c.fn->held_()[1]; const Value sd_21099 = c.fn->held_()[2];  Value X_21128 = c[0]; 
return Value(({ double t34263 = (num(z_21127) - 0.2); (t34263 - (0.1 * num(({ const Value t34262[] = {sd_21099, Value((1754.0 + double(i32(num(z_21127)) | i32(0.0)))), Value((num(X_21128) / 5.0))}; call(noise4_21095, undefined, t34262, uint32_t(3)); })))); }));
}
// function 79999
Value w2170(const Call& c) { (void)c;   Box* l_21262 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21263 = c[0]; 
return Value(({ Value t34454 = get(q2_21263, NM(126), SITE(22194)); less(t34454, add(l_21262->v, Value(0.55)), 1); }));
}
// tab 80430
Value f2223(Value T6_21610, double n3_21611, double m3_21612, Value el2_21489, Value wa_21513) { Globals& G = *now_; 
Value at19_21613 = ({ const Value t35277[] = {G.SE_2546, el2_21489, G.W4_2569}; call(G.near4_2568, undefined, t35277, uint32_t(3)); }); Value o_21614 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_21615 = 0.0;
for (; (a2_21615 < 3.0); (a2_21615 = (a2_21615 + 1.0))) {
if (less(element(wa_21513, a2_21615), Value(0.001), 1)) {
{ double k_21616 = 0.0;
for (; (k_21616 < 4.0); (k_21616 = (k_21616 + 1.0))) {
{
double g_21617 = ({ Value t35281 = ({ Value t35280 = G.W4_2569; element(t35280, k_21616); }); (num(t35281) * num(element(wa_21513, a2_21615))); });
if (truthy(g_21617)) {
{
double j_21618 = (((({ double t35283 = (num(add(Value(({ double t35282 = a2_21615; (t35282 * num(G.NS_2558)); })), at19_21613)) - 1.0); (t35283 + k_21616); }) * n3_21611) + m3_21612) * 3.0);
(void)({ const Value t35284 = o_21614; const Value t35285 = Value(0.0); const Value t35286 = element(t35284, t35285); const Value t35287 = add(t35286, Value((g_21617 * num(element(T6_21610, j_21618))))); put(t35284, t35285, t35287); t35287; });
(void)({ const Value t35288 = o_21614; const Value t35289 = Value(1.0); const Value t35290 = element(t35288, t35289); const Value t35291 = add(t35290, Value((g_21617 * num(element(T6_21610, (j_21618 + 1.0)))))); put(t35288, t35289, t35291); t35291; });
(void)({ const Value t35292 = o_21614; const Value t35293 = Value(2.0); const Value t35294 = element(t35292, t35293); const Value t35295 = add(t35294, Value((g_21617 * num(element(T6_21610, (j_21618 + 2.0)))))); put(t35292, t35293, t35295); t35295; });
}
}
}
} }
}
} }
return o_21614;
}
// flyer 82277
Value f2270(Value turn9_22387, double clear2_22388, Box* time_22034, Value world_22021, Box* view10_22057, Box* here3_22047, Value box11_22020, Box* w_22024, Box* f3_22040, Value st6_22022, Box* yh_22052, Box* L5_22077, Box* c2_22019, Value h4_22025) { Globals& G = *now_; 
double P16_22389 = 260.0; double n3_22390 = std::floor((num(time_22034->v) / P16_22389)); double u_22391 = ((((num(time_22034->v) / P16_22389) - n3_22390) * 1.9) - 0.1); Value r4_22392 = (truthy(get(get(world_22021, NM(104), SITE(23934)), NM(1064), SITE(23935))) ? Value(1.0) : ({ const Value t37349[] = {get(world_22021, NM(492), SITE(23933)), Value(850.0), Value(n3_22390)}; call(G.hash_268, undefined, t37349, uint32_t(3)); })); Value jet_22393 = (equal(({ Value t37352; t37352 = ({ const Value t37353 = get(world_22021, NM(1523), SITE(23938)); if (t37353.none()) goto L37351; get(t37353, NM(126), SITE(23939)); }); L37351: t37352; }), Value(n3_22390)) ? get(world_22021, NM(1523), SITE(23936)) : ({ const Value t37350 = made(SHAPE(456), {Value(n3_22390), view10_22057->v}); set(world_22021, NM(1523), t37350, SITE(23937)); t37350; }));
if (((((u_22391 > 0.0) && (u_22391 < 1.0)) && less(r4_22392, Value(0.75), 0)) && less(get(here3_22047->v, NM(533), SITE(23940)), Value(0.7), 0))) {
{
double dir_22396 = (less(r4_22392, Value(0.37), 0) ? 1.0 : (-1.0)); Value way4_22397 = add(({ const Value t37354 = Value(function(w2271, "", 1, {}, 2)); ({ const Value t37355[] = {Value((num(get(jet_22393, NM(603), SITE(23941))) - num(view10_22057->v)))}; call(t37354, undefined, t37355, uint32_t(1)); }); }), Value(((dir_22396 * (u_22391 - 0.5)) * 1.7))); Value X_22398 = ({ Value t37358 = ({ Value t37356 = get(box11_22020, NM(7), SITE(23942)); add(t37356, Value((num(w_22024->v) / 2.0))); }); add(t37358, Value((num(f3_22040->v) * num((truthy(get(st6_22022, NM(15), SITE(23943))) ? way4_22397 : Value(std::tan(num(({ const Value t37357[] = {way4_22397, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37357, uint32_t(3)); }))))))))); }); double Y2_22399 = (num(yh_22052->v) - ({ double t37361 = (num(f3_22040->v) * std::tan((0.19 + (0.15 * num(({ const Value t37359[] = {get(world_22021, NM(492), SITE(23944)), Value(851.0), Value(n3_22390)}; call(G.hash_268, undefined, t37359, uint32_t(3)); })))))); (t37361 / (truthy(get(st6_22022, NM(15), SITE(23945))) ? 1.0 : std::cos(num(({ const Value t37360[] = {way4_22397, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37360, uint32_t(3)); }))))); }));
if (less(get(L5_22077->v, NM(65), SITE(23946)), Value(0.98), 0)) {
{
double len4_22401 = ({ double t37363 = (num(f3_22040->v) * 0.135); (t37363 * num(add(Value(0.4), ({ const Value t37362[] = {get(world_22021, NM(492), SITE(23947)), Value(852.0), Value(n3_22390)}; call(G.hash_268, undefined, t37362, uint32_t(3)); })))); }); Value g_22402 = ({ const Value t37364 = c2_22019->v; ({ const Value t37365[] = {X_22398, Value(0.0), Value((num(X_22398) - (dir_22396 * len4_22401))), Value(0.0)}; invoke(t37364, NM(301), SITE(23948), t37365, uint32_t(4)); }); });
Value tint4_22403 = element(({ const Value t37366 = L5_22077->v; ({ const Value t37367[] = {Value((({ double t37368 = (num(X_22398) - num(get(box11_22020, NM(7), SITE(23949)))); (t37368 - (num(w_22024->v) / 2.0)); }) / num(f3_22040->v))), Value(({ double t37369 = std::atan(((num(yh_22052->v) - Y2_22399) / num(f3_22040->v))); (t37369 / G.RAD8_2618); })), Value(1.0)}; invoke(t37366, NM(533), SITE(23950), t37367, uint32_t(3)); }); }), 1.0);
(void)({ const Value t37370 = g_22402; ({ const Value t37371[] = {Value(0.0), ({ const Value t37372[] = {tint4_22403, Value((0.8 * (1.0 - num(get(L5_22077->v, NM(65), SITE(23951))))))}; call(G.css2_2554, undefined, t37372, uint32_t(2)); })}; invoke(t37370, NM(45), SITE(23952), t37371, uint32_t(2)); }); });
(void)({ const Value t37373 = g_22402; ({ const Value t37374[] = {Value(1.0), ({ const Value t37375[] = {tint4_22403, Value(0.0)}; call(G.css2_2554, undefined, t37375, uint32_t(2)); })}; invoke(t37373, NM(45), SITE(23953), t37374, uint32_t(2)); }); });
(void)({ const Value t37376 = g_22402; set(c2_22019->v, NM(289), t37376, SITE(23954)); t37376; });
(void)({ const double t37377 = 1.0; set(c2_22019->v, NM(290), Value(t37377), SITE(23955)); t37377; });
(void)({ const Value t37378 = c2_22019->v; invoke(t37378, NM(119), SITE(23956), nullptr, uint32_t(0)); });
(void)({ const Value t37379 = c2_22019->v; ({ const Value t37380[] = {Value((num(X_22398) - (dir_22396 * 3.0))), Value(Y2_22399)}; invoke(t37379, NM(326), SITE(23957), t37380, uint32_t(2)); }); });
(void)({ const Value t37381 = c2_22019->v; ({ const Value t37382[] = {Value((num(X_22398) - (dir_22396 * len4_22401))), Value((Y2_22399 + (len4_22401 * 0.03)))}; invoke(t37381, NM(276), SITE(23958), t37382, uint32_t(2)); }); });
(void)({ const Value t37383 = c2_22019->v; invoke(t37383, NM(291), SITE(23959), nullptr, uint32_t(0)); });
(void)({ Value t37386 = c2_22019->v; ({ const Value t37385 = ({ const Value t37384[] = {G.WHITE10_2631, Value((0.6 * (1.0 - num(get(L5_22077->v, NM(65), SITE(23960))))))}; call(G.css2_2554, undefined, t37384, uint32_t(2)); }); set(t37386, NM(27), t37385, SITE(23961)); t37385; }); });
(void)({ const Value t37387 = c2_22019->v; ({ const Value t37388[] = {Value((num(X_22398) - 1.0)), Value((Y2_22399 - 0.5)), Value(2.2), Value(1.0)}; invoke(t37387, NM(46), SITE(23962), t37388, uint32_t(4)); }); });
}
}
if (less(get(L5_22077->v, NM(65), SITE(23963)), Value(0.05), 1)) {
{
double b_22404 = Jmod(num(time_22034->v), 1.2);
(void)({ Value t37392 = c2_22019->v; ({ const Value t37391 = ({ const Value t37389[] = {((b_22404 < 0.09) ? G.WHITE10_2631 : G.RED9_2632), Value((num(({ const Value t37390[] = {get(L5_22077->v, NM(65), SITE(23964)), Value(0.05), Value(0.9)}; call(G.ease_267, undefined, t37390, uint32_t(3)); })) * ((b_22404 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_2554, undefined, t37389, uint32_t(2)); }); set(t37392, NM(27), t37391, SITE(23965)); t37391; }); });
(void)({ const Value t37393 = c2_22019->v; ({ const Value t37394[] = {Value((num(X_22398) - 0.8)), Value((Y2_22399 - 0.8)), Value(1.6), Value(1.6)}; invoke(t37393, NM(46), SITE(23966), t37394, uint32_t(4)); }); });
}
}
}
}
double m3_22394 = std::floor((num(time_22034->v) / 700.0)); double q2_22395 = (({ double t37396 = ((num(time_22034->v) - (m3_22394 * 700.0)) - 80.0); (t37396 - (500.0 * num(({ const Value t37395[] = {get(world_22021, NM(492), SITE(23967)), Value(853.0), Value(m3_22394)}; call(G.hash_268, undefined, t37395, uint32_t(3)); })))); }) / 0.7);
if (((((q2_22395 > 0.0) && (q2_22395 < 1.0)) && (clear2_22388 > 0.05)) && !truthy(get(get(world_22021, NM(104), SITE(23968)), NM(1064), SITE(23969))))) {
{
Value X_22405 = add(({ Value t37398 = get(box11_22020, NM(7), SITE(23970)); add(t37398, Value((num(w_22024->v) * (0.2 + (0.6 * num(({ const Value t37397[] = {get(world_22021, NM(492), SITE(23971)), Value(854.0), Value(m3_22394)}; call(G.hash_268, undefined, t37397, uint32_t(3)); }))))))); }), Value((q2_22395 * 70.0))); Value Y2_22406 = add(({ Value t37399 = get(box11_22020, NM(8), SITE(23972)); add(t37399, Value((num(h4_22025) * 0.12))); }), Value((q2_22395 * 26.0)));
(void)({ Value t37403 = c2_22019->v; ({ const Value t37402 = ({ const Value t37400[] = {G.WHITE10_2631, Value(((0.7 * std::sin((q2_22395 * M_PI))) * num(({ const Value t37401[] = {Value((clear2_22388 * 1.4))}; call(G.clamp4_264, undefined, t37401, uint32_t(1)); }))))}; call(G.css2_2554, undefined, t37400, uint32_t(2)); }); set(t37403, NM(289), t37402, SITE(23973)); t37402; }); });
(void)({ const double t37404 = 1.0; set(c2_22019->v, NM(290), Value(t37404), SITE(23974)); t37404; });
(void)({ const Value t37405 = c2_22019->v; invoke(t37405, NM(119), SITE(23975), nullptr, uint32_t(0)); });
(void)({ const Value t37406 = c2_22019->v; ({ const Value t37407[] = {X_22405, Y2_22406}; invoke(t37406, NM(326), SITE(23976), t37407, uint32_t(2)); }); });
(void)({ const Value t37408 = c2_22019->v; ({ const Value t37409[] = {Value((num(X_22405) - 26.0)), Value((num(Y2_22406) - 9.6))}; invoke(t37408, NM(276), SITE(23977), t37409, uint32_t(2)); }); });
(void)({ const Value t37410 = c2_22019->v; invoke(t37410, NM(291), SITE(23978), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// base_ 83391
Value f2334(double X_22927, Value world_22021) { 
return ({ const Value t38508 = world_22021; ({ const Value t38509[] = {Value(X_22927)}; invoke(t38508, NM(42), SITE(24549), t38509, uint32_t(1)); }); });
}
// yard3 83670
Value f2364(Box* near15_22171, Box* X1_22156, Box* X0_22155, Box* FARS2_22150, Value world_22021, double dX_22154, double M7_22157, Value P15_22158, Box* along4_22251, Box* frost_22110, Box* L5_22077, Box* c2_22019, Box* PX_22055, Box* PY_22056, Box* smear_22121, Box* line10_22116, Value box11_22020, Box* right2_22054, Box* tone3_22120, Box* airy2_22118, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049, Box* snowy7_22109, Box* white2_22071, Box* ground8_22113, Value st6_22022, Box* here3_22047) { 
for (Walk t38938(near15_22171->v); t38938.next();) { Value t_23129 = t38938.now();
if ((((equal(get(t_23129, NM(83), SITE(24752)), TX(492)) && !truthy(get(t_23129, NM(484), SITE(24753)))) && ({ Value t38939 = add(get(t_23129, NM(103), SITE(24754)), Value(60.0)); less(t38939, add(X1_22156->v, Value(12.0)), 0); })) && ({ double t38940 = (num(get(t_23129, NM(101), SITE(24755))) - 80.0); (t38940 > (num(X0_22155->v) - 12.0)); }))) {
(void)f2365(t_23129, X0_22155, dX_22154, M7_22157, P15_22158, X1_22156, along4_22251, world_22021, frost_22110, L5_22077, FARS2_22150, c2_22019, PX_22055, PY_22056, smear_22121, line10_22116, snowy7_22109, white2_22071, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
}
}
(void)({ Value t38941 = add(FARS2_22150->v, Value(0.3)); Value t38942 = get(world_22021, NM(42), SITE(24756)); f2321(Value(60.5), t38941, t38942, get(world_22021, NM(42), SITE(24757)), near15_22171, box11_22020, right2_22054, c2_22019, tone3_22120, line10_22116, L5_22077, airy2_22118, PX_22055, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, frost_22110, snowy7_22109, white2_22071, ground8_22113, st6_22022, here3_22047); });
return undefined;
}
// function 84003
Value w2391(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23313 = c.fn->held_()[0]; const Value name_23314 = c.fn->held_()[1]; Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23344 = c[0]; 
Value T7_23345 = element(l_23313, add(i_23344, Value(3.0))); double w2_23346 = Jmax(0.6, (num(T7_23345) * 0.024));
if (truthy(({ const bool t39557 = less(T7_23345, Value(13.0), 0); t39557 ? Value(t39557) : ({ const Value t39556 = ({ const bool t39555 = !truthy(get(element(l_23313, i_23344), NM(52), SITE(25149))); !t39555 ? Value(t39555) : element(G.STEM_2649, name_23314); }); !truthy(t39556) ? t39556 : Value(!equal(name_23314, TX(538))); }); }))) {
return undefined;
}
Value up6_23347 = (equal(name_23314, TX(538)) ? Value(0.64) : ({ const Value t39558[] = {element(l_23313, i_23344)}; call(G.topOf_2659, undefined, t39558, uint32_t(1)); })); double h5_23348 = ((w2_23346 / 2.0) / num(T7_23345));
if (truthy(WX_22078->v)) {
(void)(G.BEND_2670 = ({ const Value t39559 = WX_22078->v; ({ const Value t39560[] = {element(l_23313, add(i_23344, Value(1.0))), element(l_23313, add(i_23344, Value(4.0))), name_23314}; invoke(t39559, NM(708), SITE(25150), t39560, uint32_t(3)); }); }));
}
(void)({ const Value t39561[] = {c2_22019->v, ({ const Value t39562 = get(element(l_23313, i_23344), NM(52), SITE(25151)); truthy(t39562) ? t39562 : listed({listed({Value((-h5_23348)), Value(0.0)}), listed({Value((-h5_23348)), up6_23347}), listed({Value(h5_23348), up6_23347}), listed({Value(h5_23348), Value(0.0)})}); }), element(l_23313, add(i_23344, Value(1.0))), element(l_23313, add(i_23344, Value(2.0))), T7_23345}; call(G.poly_2672, undefined, t39561, uint32_t(5)); });
return undefined;
}
// all6 84032
Value f2393(double most2_23355, Box* c2_22019, Value l_23351, Value draw5_23352) { 
(void)({ const Value t39569 = c2_22019->v; invoke(t39569, NM(119), SITE(25155), nullptr, uint32_t(0)); });
{ double i_23356 = 0.0;
for (; ({ double t39571 = i_23356; less(Value(t39571), lengthOf(l_23351, SITE(25156)), 0); }); (void)(i_23356 = (i_23356 + 5.0))) {
if (less(element(l_23351, (i_23356 + 3.0)), Value(most2_23355), 2)) {
(void)({ const Value t39572[] = {Value(i_23356)}; call(draw5_23352, undefined, t39572, uint32_t(1)); });
}
} }
return undefined;
}
// function 84149
Value w2410(const Call& c) { (void)c;   const bool pole3_23452 = truthy(c.fn->held_()[0]);  Value q2_23464 = c[0]; 
return ({ const Value t39777 = q2_23464; !truthy(t39777) ? t39777 : Value(equal(get(q2_23464, NM(725), SITE(25270)), Value(pole3_23452))); });
}
// sunk 84695
bool f2429(double X_23659, Value z_23660, Value world_22021, Box* land2_22037) { Globals& G = *now_; 
Value e_23661 = get(G.CAM_2619, NM(287), SITE(25667));
return ({ double t40479 = ({ Value t40476 = add(({ const Value t40474 = world_22021; ({ const Value t40475[] = {Value(X_23659)}; invoke(t40474, NM(42), SITE(25668), t40475, uint32_t(1)); }); }), e_23661); (num(t40476) - ((num(e_23661) * num(add(z_23660, Value(1.0)))) / 52.0)); }); less(Value(t40479), add(({ const Value t40477 = land2_22037->v; ({ const Value t40478[] = {Value(X_23659), z_23660}; invoke(t40477, NM(81), SITE(25669), t40478, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 81993
Value w2608(const Call& c) { (void)c;   const Value mk_24714 = c.fn->held_()[0]; const Value st6_22022 = c.fn->held_()[1]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22020 = c.fn->held_()[10]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22021 = c.fn->held_()[12]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_24718 = c[0]; 
Value K2_24719 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); Value P16_24720 = ({ Value t43163; t43163 = ({ const Value t43164 = mk_24714; if (t43164.none()) goto L43162; ({ const Value t43165[] = {K2_24719}; call(t43164, undefined, t43165, uint32_t(1)); }); }); L43162: t43163; });
for (Walk t43166(l_24718); t43166.next();) { Value f4_24721 = t43166.now();
(void)({ const Value t43167[] = {K2_24719, P16_24720}; call(f4_24721, undefined, t43167, uint32_t(2)); });
}
return undefined;
}
// blocked 82513
bool f2628(Value X_24830, Box* tunnels_22173, Box* stations_22174) { 
for (Walk t43362(tunnels_22173->v); t43362.next();) { Value i_24831 = t43362.now();
if ((less(X_24830, Value((num(get(i_24831, NM(103), SITE(27383))) - 6.0)), 1) && less(X_24830, add(get(i_24831, NM(101), SITE(27384)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t43363(stations_22174->v); t43363.next();) { Value i_24832 = t43363.now();
if ((std::fabs((num(X_24830) - num(get(i_24832, NM(103), SITE(27385))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2628(const Call& c) { (void)c; Box* tunnels_22173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_22174 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2628(c[0], tunnels_22173, stations_22174)); }
// function 92051
Value w2877(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26345 = c.fn->held_()[0]; const Value y_26346 = c.fn->held_()[1]; const double m3_26336 = num(c.fn->held_()[2]); const Value z_26329 = c.fn->held_()[3]; const Value r4_26341 = c.fn->held_()[4];  Value K3_26354 = c[0]; 
return f477(K3_26354, made(SHAPE(88), {x_26345, y_26346, Value(m3_26336), ({ const Value t46081[] = {K3_26354, z_26329}; call(G.near23_2756, undefined, t46081, uint32_t(2)); }), ({ const Value t46082 = K3_26354; ({ const Value t46083[] = {({ const Value t46084 = K3_26354; ({ const Value t46085[] = {get(K3_26354, NM(49), SITE(29197)), get(get(K3_26354, NM(207), SITE(29198)), NM(579), SITE(29199)), ({ const Value t46086 = K3_26354; ({ const Value t46087[] = {z_26329}; invoke(t46086, NM(589), SITE(29200), t46087, uint32_t(1)); }); })}; invoke(t46084, NM(556), SITE(29201), t46085, uint32_t(3)); }); }), Value(0.6)}; invoke(t46082, NM(555), SITE(29202), t46083, uint32_t(2)); }); }), r4_26341}), undefined);
}
// l 97746
Value f2976(double y_27004, double k_27005, double x_26999, double r4_27000, Value s2_27001, Value P15_26997, Value wood5_27002) { Globals& G = *now_; 
Value t_27006 = Value(array());
{ double i_27007 = 0.0;
for (; (i_27007 <= 18.0); (i_27007 = (i_27007 + 1.0))) {
{
double u_27008 = (((i_27007 / 18.0) * 2.0) - 1.0); double a2_27009 = (x_26999 + (u_27008 * r4_27000));
(void)({ const Value t47622 = t_27006; ({ const Value t47623[] = {listed({listed({Value((a2_27009 + (0.2 * (num(({ const Value t47624[] = {s2_27001, Value(i_27007), Value(k_27005)}; call(G.hash_268, undefined, t47624, uint32_t(3)); })) - 0.5)))), Value((y_27004 * (1.0 - (u_27008 * u_27008))))}), listed({Value((a2_27009 + (0.35 * (num(({ const Value t47625[] = {s2_27001, Value(i_27007), Value((k_27005 + 1.0))}; call(G.hash_268, undefined, t47625, uint32_t(3)); })) - 0.5)))), Value((((y_27004 * (1.0 - (u_27008 * u_27008))) + 1.0) + (0.4 * num(({ const Value t47626[] = {s2_27001, Value(i_27007), Value((k_27005 + 2.0))}; call(G.hash_268, undefined, t47626, uint32_t(3)); })))))})})}; invoke(t47622, NM(2), SITE(30077), t47623, uint32_t(1)); }); });
}
} }
(void)({ const Value t47627 = P15_26997; ({ const Value t47628[] = {t_27006, wood5_27002, Value(Jmax(1.0, (0.1 * num(get(P15_26997, NM(302), SITE(30078))))))}; invoke(t47627, NM(210), SITE(30079), t47628, uint32_t(3)); }); });
(void)({ const Value t47629 = P15_26997; ({ const Value t47630[] = {listed({listed({listed({Value((x_26999 - r4_27000)), Value(0.7)}), listed({Value((x_26999 - (r4_27000 * 0.5))), Value((0.7 + (y_27004 * 0.75)))}), listed({Value(x_26999), Value((0.7 + y_27004))}), listed({Value((x_26999 + (r4_27000 * 0.5))), Value((0.7 + (y_27004 * 0.75)))}), listed({Value((x_26999 + r4_27000)), Value(0.7)})})}), wood5_27002, Value(Jmax(1.0, (0.09 * num(get(P15_26997, NM(302), SITE(30080))))))}; invoke(t47629, NM(210), SITE(30081), t47630, uint32_t(3)); }); });
return undefined;
}
// fronts7 103013
Value f3146(Value K2_28345) { Globals& G = *now_; 
const Value t50456 = K2_28345; needObject(t50456); Value world_28346 = get(t50456, NM(500), SITE(31793)); Value right2_28347 = get(t50456, NM(595), SITE(31794)); Value box11_28348 = get(t50456, NM(476), SITE(31795)); Value PX_28349 = get(t50456, NM(592), SITE(31796)); Value PY_28350 = get(t50456, NM(593), SITE(31797)); Value f3_28351 = get(t50456, NM(116), SITE(31798)); Value dz_28352 = get(t50456, NM(587), SITE(31799)); Value s2_28353 = get(t50456, NM(103), SITE(31800)); Value around2_28354 = get(t50456, NM(450), SITE(31801)); Value clearOf_28355 = get(t50456, NM(598), SITE(31802)); Value c2_28356 = get(t50456, NM(186), SITE(31803)); double z_28357 = 60.0; double m3_28358 = (num(f3_28351) / num(add(Value(z_28357), dz_28352))); double G22_28359 = 5.2; double a2_28360 = std::floor(((num(s2_28353) - ((({ Value t50458 = ({ const Value t50457[] = {s2_28353, Value(z_28357)}; call(PX_28349, undefined, t50457, uint32_t(2)); }); (num(t50458) - num(get(box11_28348, NM(7), SITE(31804)))); }) + 40.0) / m3_28358)) / G22_28359)); double b_28361 = std::ceil((num(add(s2_28353, Value((((num(right2_28347) - num(({ const Value t50459[] = {s2_28353, Value(z_28357)}; call(PX_28349, undefined, t50459, uint32_t(2)); }))) + 40.0) / m3_28358)))) / G22_28359)); Value mat5_28362 = ({ const Value t50460[] = {K2_28345}; call(G.near6_3171, undefined, t50460, uint32_t(1)); }); Value ink2_28363 = ({ const Value t50461 = K2_28345; ({ const Value t50462[] = {get(K2_28345, NM(49), SITE(31805)), Value(0.7)}; invoke(t50461, NM(555), SITE(31806), t50462, uint32_t(2)); }); }); Value wide4_28364 = made(SHAPE(530), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t50463 = 0.9; set(c2_28356, NM(290), Value(t50463), SITE(31807)); t50463; });
(void)({ const Value t50464 = ink2_28363; set(c2_28356, NM(289), t50464, SITE(31808)); t50464; });
{ Box* i_28365 = box(Value(a2_28360));
for (bool t50465 = false;; t50465 = true) { if (t50465) { i_28365 = box(i_28365->v); (i_28365->v = Value((num(i_28365->v) + 1.0)));
 } if (!less(i_28365->v, Value(b_28361), 2)) break;
{
double X_28366 = (num(i_28365->v) * G22_28359); Value r4_28367 = Value(function(w3147, "r4", 1, {world_28346, Value(reinterpret_cast<uint64_t>(i_28365), 0)}, 2)); Value t_28368 = ({ const Value t50466[] = {K2_28345, Value(X_28366)}; call(G.homeAt_1029, undefined, t50466, uint32_t(2)); });
if (truthy(({ const bool t50470 = ((!truthy(t_28368) || less(f3147(Value(0.0), world_28346, i_28365), Value(0.9), 1)) || !truthy(({ const Value t50467[] = {Value((X_28366 + 2.6)), Value(24.0)}; call(clearOf_28355, undefined, t50467, uint32_t(2)); }))); t50470 ? Value(t50470) : ({ const Value t50468 = around2_28354; ({ const Value t50469[] = {Value(function(w3148, "", 1, {Value(X_28366), wide4_28364}, 2))}; invoke(t50468, NM(73), SITE(31809), t50469, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t50476 = ({ const Value t50471[] = {K2_28345, ({ const Value t50472[] = {Value(X_28366), Value(z_28357)}; call(PX_28349, undefined, t50472, uint32_t(2)); }), add(({ const Value t50473[] = {({ const Value t50474 = world_28346; ({ const Value t50475[] = {Value((X_28366 + 2.6))}; invoke(t50474, NM(42), SITE(31810), t50475, uint32_t(1)); }); }), Value(z_28357)}; call(PY_28350, undefined, t50473, uint32_t(2)); }), Value(2.0)), Value(m3_28358), ink2_28363}; call(G.pen5_3174, undefined, t50471, uint32_t(5)); }); f3149(K2_28345, t50476, r4_28367, mat5_28362, i_28365->v, G22_28359, Value(X_28366)); });
}
} }
(void)f3151(K2_28345);
return undefined;
}
Value w3146(const Call& c) { (void)c;  return Value(f3146(c[0])); }
// hut6 105326
Value f3228(Value K2_29155, Value x_29156, Value y_29157, Value m3_29158, Value o_29159) { Globals& G = *now_; 
Value R6_29160 = get(get(({ const Value t52126 = get(K2_29155, NM(500), SITE(32692)); ({ const Value t52127[] = {get(o_29159, NM(477), SITE(32693))}; invoke(t52126, NM(480), SITE(32694), t52127, uint32_t(1)); }); }), NM(329), SITE(32695)), NM(1537), SITE(32696));
if (!truthy(R6_29160)) {
return ({ const Value t52128 = G.view4_3132; ({ const Value t52129[] = {K2_29155, x_29156, y_29157, m3_29158, o_29159}; invoke(t52128, NM(1537), SITE(32697), t52129, uint32_t(5)); }); });
}
const Value t52130 = o_29159; needObject(t52130); Value i_29161 = get(t52130, NM(495), SITE(32698)); Value n3_29162 = get(t52130, NM(126), SITE(32699)); Value z_29163 = get(t52130, NM(493), SITE(32700)); Value lit8_29164 = get(t52130, NM(66), SITE(32701)); Value P15_29165 = ({ const Value t52131[] = {K2_29155, x_29156, y_29157, m3_29158, ({ const Value t52132 = K2_29155; ({ const Value t52133[] = {({ const Value t52134 = K2_29155; ({ const Value t52135[] = {({ const Value t52136 = K2_29155; ({ const Value t52137[] = {get(get(K2_29155, NM(207), SITE(32702)), NM(104), SITE(32703)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t52136, NM(556), SITE(32704), t52137, uint32_t(3)); }); }), get(get(K2_29155, NM(207), SITE(32705)), NM(579), SITE(32706)), ({ const Value t52138 = K2_29155; ({ const Value t52139[] = {z_29163}; invoke(t52138, NM(589), SITE(32707), t52139, uint32_t(1)); }); })}; invoke(t52134, NM(556), SITE(32708), t52135, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t52140 = K2_29155; ({ const Value t52141[] = {z_29163}; invoke(t52140, NM(589), SITE(32709), t52141, uint32_t(1)); }); })))))}; invoke(t52132, NM(555), SITE(32710), t52133, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t52131, uint32_t(5)); }); Value mat5_29166 = Value(function(w3229, "mat5", 1, {K2_29155, z_29163}, 2)); Value r4_29167 = Value(function(w3230, "r4", 1, {i_29161, n3_29162}, 2));
(void)({ const double t52142 = 0.7; set(get(K2_29155, NM(186), SITE(32711)), NM(290), Value(t52142), SITE(32712)); t52142; });
(void)({ lit8_29164; undefined; });
if (equal(R6_29160, TX(2216))) {
(void)({ double t52143 = (13.0 + (5.0 * num(f3230(Value(1.0), i_29161, n3_29162)))); f3226(K2_29155, P15_29165, mat5_29166, r4_29167, t52143, double(i32((num(f3230(Value(2.0), i_29161, n3_29162)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R6_29160, TX(1951))) {
{ Box* e_29170 = box(Value(0.0));
for (bool t52144 = false;; t52144 = true) { if (t52144) { e_29170 = box(e_29170->v); (e_29170->v = Value((num(e_29170->v) + 1.0)));
 } if (!({ Value t52145 = e_29170->v; less(t52145, Value((1.0 + double(i32((num(f3230(Value(3.0), i_29161, n3_29162)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_29171 = ({ const Value t52146[] = {K2_29155, add(x_29156, Value(((num(e_29170->v) * 8.0) * num(m3_29158)))), y_29157, m3_29158, get(P15_29165, NM(190), SITE(32713))}; call(G.pen5_3174, undefined, t52146, uint32_t(5)); });
(void)({ Value t52148 = Value(function(w3231, "", 1, {r4_29167, Value(reinterpret_cast<uint64_t>(e_29170), 0), i_29161, n3_29162}, 2)); double t52149 = (5.0 + (3.0 * num(f3230(add(Value(4.0), e_29170->v), i_29161, n3_29162)))); double t52150 = (3.0 + (2.6 * num(f3230(add(Value(9.0), e_29170->v), i_29161, n3_29162)))); Value t52151 = ({ Value t52147 = G.MUD_3307; element(t52147, double(i32((num(f3230(Value(20.0), i_29161, n3_29162)) * 4.0)) | i32(0.0))); }); f3227(K2_29155, Q6_29171, mat5_29166, t52148, Value(t52149), Value(t52150), t52151, less(m3_29158, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t52152[] = {K2_29155, P15_29165, mat5_29166, Value((num(i_29161) * 5.0)), made(SHAPE(535), {Value((-4.0)), Value((8.0 + (4.0 * num(f3230(Value(5.0), i_29161, n3_29162))))), ({ Value t52153 = G.LIME_3308; element(t52153, double(i32((num(f3230(Value(6.0), i_29161, n3_29162)) * 3.0)) | i32(0.0))); }), ({ Value t52154 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t52154, double(i32((num(f3230(Value(7.0), i_29161, n3_29162)) * 3.0)) | i32(0.0))); }), lit8_29164, Value(less(f3230(Value(8.0), i_29161, n3_29162), Value(0.5), 0))})}; call(G.tinhouse_7654, undefined, t52152, uint32_t(5)); });
}
}
return undefined;
}
Value w3228(const Call& c) { (void)c;  return Value(f3228(c[0], c[1], c[2], c[3], c[4])); }
// locksFor 114995
Value f3370(Value t_30499, Value kind3_30500) { Globals& G = *now_; 
Value l_30501 = Value(array()); Value n3_30502 = ({ const Value t55170 = get(t_30499, NM(91), SITE(34317)); truthy(t55170) ? t55170 : TX(2); });
if (equal(kind3_30500, TX(273))) {
{
(void)({ const Value t55171 = l_30501; ({ const Value t55172[] = {({ const Value t55173[] = {add(TX(199), Value(Jround(num(get(t_30499, NM(103), SITE(34318)))))), ({ const Value t55174[] = {Value((({ Value t55175 = get(t_30499, NM(103), SITE(34319)); (num(t55175) - (3.0 * G.ROOM9_3580)); }) + 14.0)), Value(4.0)}; call(G.row4_3586, undefined, t55174, uint32_t(2)); }), Value(1.0), TX(273), n3_30502}; call(G.lock_3587, undefined, t55173, uint32_t(5)); }), ({ const Value t55176[] = {add(TX(2287), Value(Jround(num(get(t_30499, NM(103), SITE(34320)))))), ({ const Value t55177[] = {Value((({ Value t55178 = get(t_30499, NM(101), SITE(34321)); (num(t55178) - G.ROOM9_3580); }) - 14.0)), Value(4.0)}; call(G.row4_3586, undefined, t55177, uint32_t(2)); }), Value((-1.0)), TX(273), n3_30502}; call(G.lock_3587, undefined, t55176, uint32_t(5)); })}; invoke(t55171, NM(2), SITE(34322), t55172, uint32_t(2)); }); });
return l_30501;
}
}
Value H7_30503 = get(t_30499, NM(102), SITE(34323));
(void)({ const Value t55179 = l_30501; ({ const Value t55180[] = {({ const Value t55181[] = {add(TX(246), Value(Jround(num(get(t_30499, NM(103), SITE(34324)))))), ({ const Value t55182[] = {add(get(t_30499, NM(103), SITE(34325)), Value(12.0)), Value(4.0)}; call(G.row4_3586, undefined, t55182, uint32_t(2)); }), Value(1.0), TX(1966), n3_30502, made(SHAPE(541), {element(H7_30503, 0.0)})}; call(G.lock_3587, undefined, t55181, uint32_t(6)); })}; invoke(t55179, NM(2), SITE(34326), t55180, uint32_t(1)); }); });
{ double i_30504 = 1.0;
for (; ({ double t55184 = i_30504; less(Value(t55184), lengthOf(H7_30503, SITE(34327)), 0); }); (i_30504 = (i_30504 + 1.0))) {
if (({ bool t55185 = equal(get(element(H7_30503, (i_30504 - 1.0)), NM(83), SITE(34328)), TX(1992)); !(t55185 == equal(get(element(H7_30503, i_30504), NM(83), SITE(34329)), TX(1992))); })) {
{
double m3_30505 = (num(({ Value t55186 = get(element(H7_30503, (i_30504 - 1.0)), NM(129), SITE(34330)); add(t55186, get(element(H7_30503, i_30504), NM(60), SITE(34331))); })) / 2.0);
(void)({ const Value t55187 = l_30501; ({ const Value t55188[] = {({ const Value t55189[] = {add(TX(2288), Value(Jround(m3_30505))), ({ const Value t55190[] = {Value((m3_30505 - 104.0)), Value(2.0), Value(104.0)}; call(G.row4_3586, undefined, t55190, uint32_t(3)); }), Value(0.0), TX(1821), n3_30502, made(SHAPE(542), {element(H7_30503, i_30504), element(H7_30503, (i_30504 - 1.0))})}; call(G.lock_3587, undefined, t55189, uint32_t(6)); })}; invoke(t55187, NM(2), SITE(34332), t55188, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t55191 = l_30501; ({ const Value t55192[] = {({ const Value t55193[] = {add(TX(17), Value(Jround(num(get(t_30499, NM(103), SITE(34333)))))), ({ const Value t55194[] = {Value(({ double t55195 = (num(get(t_30499, NM(101), SITE(34334))) - 12.0); (t55195 - G.CHAMBER_3583); })), Value(4.0)}; call(G.row4_3586, undefined, t55194, uint32_t(2)); }), Value((-1.0)), TX(1966), n3_30502, made(SHAPE(541), {({ const Value t55196 = H7_30503; ({ const Value t55197[] = {Value((-1.0))}; invoke(t55196, NM(81), SITE(34335), t55197, uint32_t(1)); }); })})}; call(G.lock_3587, undefined, t55193, uint32_t(6)); })}; invoke(t55191, NM(2), SITE(34336), t55192, uint32_t(1)); }); });
return l_30501;
}
// make6 115553
Value f3397(double n3_30690, double W9_30687, double H7_30688, Value q2_30684, Value lo_30680, Value paint4_30683) { Globals& G = *now_; 
Value el2_30691 = ({ const Value t55653 = global(NM(5), SITE(34692)); ({ const Value t55654[] = {TX(19)}; invoke(t55653, NM(41), SITE(34693), t55654, uint32_t(1)); }); });
(void)({ const double t55655 = W9_30687; set(el2_30691, NM(29), Value(t55655), SITE(34694)); t55655; });
(void)({ const double t55656 = H7_30688; set(el2_30691, NM(42), Value(t55656), SITE(34695)); t55656; });
Value c2_30692 = ({ const Value t55657 = el2_30691; ({ const Value t55658[] = {TX(20)}; invoke(t55657, NM(43), SITE(34696), t55658, uint32_t(1)); }); });
if (!truthy(c2_30692)) {
return null;
}
(void)({ const Value t55659 = c2_30692; ({ const Value t55660[] = {q2_30684, Value(0.0), Value(0.0), Value((-num(q2_30684))), Value((W9_30687 / 2.0)), Value(((H7_30688 - 1.0) + (num(lo_30680) * num(q2_30684))))}; invoke(t55659, NM(118), SITE(34697), t55660, uint32_t(6)); }); });
(void)({ const Value t55661[] = {({ const Value t55662[] = {c2_30692, Value(n3_30690), Value(({ double t55663 = (1.0 / num(q2_30684)); (t55663 * num(call(G.dpr_3638, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_3634, t55662, uint32_t(3)); })}; call(paint4_30683, undefined, t55661, uint32_t(1)); });
return el2_30691;
}
// who 116635
Value w3403(const Call& c) { (void)c;   const Value K2_30715 = c.fn->held_()[0]; const double X_30719 = num(c.fn->held_()[1]); const double z_30720 = num(c.fn->held_()[2]); const Value Q6_30716 = c.fn->held_()[3]; const Value i_30722 = c.fn->held_()[4];  Value k_30733 = c[0]; Value x_30734 = c[1]; Value t55728 = c[2]; if (t55728.undef()) t55728 = Value(object()); Value o_30735 = t55728; Value t55729 = c[3]; if (t55729.undef()) t55729 = Value(0.0); Value up6_30736 = t55729; Value t55730 = c[4]; if (t55730.undef()) t55730 = Value(0.0); Value dz_30737 = t55730; 
Value q2_30738 = ({ Obj* t55731 = object(3); copyInto(t55731, f3439(Value(f3400(k_30733, Q6_30716, i_30722)))); copyInto(t55731, o_30735); t55731->put(NM(80), Value(Jmod(f3400(k_30733, Q6_30716, i_30722), 97.0))); Value{t55731}; });
if ((({ Value t55732 = get(o_30735, NM(152), SITE(34753)); equal(t55732, ({ 0.0; undefined; })); }) && less(get(q2_30738, NM(152), SITE(34754)), Value(0.8), 0))) {
(void)({ const double t55733 = 0.94; set(q2_30738, NM(152), Value(t55733), SITE(34755)); t55733; });
}
(void)({ Value t55735 = add(Value(X_30719), x_30734); double t55736 = (num(add(Value(z_30720), dz_30737)) - 0.15); f3442(K2_30715, t55735, Value(t55736), q2_30738, (num(add(add(({ const Value t55734 = get(o_30735, NM(145), SITE(34756)); truthy(t55734) ? t55734 : Value(0.0); }), up6_30736), Value(0.3))) - 0.3)); });
return undefined;
}
// t 117919
Value f3545(Value q2_31631, Value K2_31615) { 
return ({ const Value t57924 = K2_31615; ({ const Value t57925[] = {({ const Value t57926 = K2_31615; ({ const Value t57927[] = {({ const Value t57928 = get(K2_31615, NM(207), SITE(36069)); ({ const Value t57929[] = {q2_31631}; invoke(t57928, NM(193), SITE(36070), t57929, uint32_t(1)); }); }), get(get(K2_31615, NM(207), SITE(36071)), NM(104), SITE(36072)), Value(0.1)}; invoke(t57926, NM(556), SITE(36073), t57927, uint32_t(3)); }); })}; invoke(t57924, NM(555), SITE(36074), t57925, uint32_t(1)); }); });
}
// function 118076
Value w3561(const Call& c) { (void)c;   const Value c2_31723 = c.fn->held_()[0];  Value q2_31748 = c[0]; Value i_31749 = c[1]; 
return ({ const Value t58218 = c2_31723; const Value t58219 = element(t58218, (truthy(i_31749) ? TX(257) : TX(258))); ({ const Value t58220[] = {element(q2_31748, 0.0), element(q2_31748, 1.0)}; call(t58219, t58218, t58220, uint32_t(2)); }); });
}
// function 119464
Value w3665(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32540 = c.fn->held_()[0]; const double i_32541 = num(c.fn->held_()[1]);   
Value l_32542 = Value(array()); Value u_32543 = ({ const Value t59889[] = {q2_32540, Value(i_32541)}; call(G.role_3759, undefined, t59889, uint32_t(2)); }); double n3_32544 = (equal(u_32543, Value(3.0)) ? 5.0 : (equal(u_32543, Value(4.0)) ? 2.0 : 1.0)); Value a2_32545 = add(element(get(q2_32540, NM(1710), SITE(37296)), i_32541), Value(7.0)); double w_32546 = (({ Value t59890 = element(get(q2_32540, NM(1710), SITE(37297)), (i_32541 + 1.0)); (num(t59890) - num(element(get(q2_32540, NM(1710), SITE(37298)), i_32541))); }) - 14.0); double sd_32547 = ((num(({ const Value t59891[] = {q2_32540}; call(G.sum2_3771, undefined, t59891, uint32_t(1)); })) * 10.0) + i_32541);
{ Box* e_32548 = box(Value(0.0));
for (bool t59892 = false;; t59892 = true) { if (t59892) { e_32548 = box(e_32548->v); (e_32548->v = Value((num(e_32548->v) + 1.0)));
 } if (!less(e_32548->v, Value(n3_32544), 0)) break;
{
Value X_32550 = add(a2_32545, Value(((w_32546 * num(({ Value t59893 = add(e_32548->v, Value(0.2)); add(t59893, Value((0.6 * num(f3666(1.0, sd_32547, e_32548))))); }))) / n3_32544)));
(void)({ const Value t59894 = l_32542; ({ const Value t59895[] = {made(SHAPE(590), {X_32550, Value((37.1 + (0.4 * num(f3666(2.0, sd_32547, e_32548))))), Value(std::floor((num(f3666(3.0, sd_32547, e_32548)) * 1000000.0))), Value((less(f3666(4.0, sd_32547, e_32548), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_32543, Value(3.0), 0) || (equal(u_32543, Value(3.0)) && (Jmod(num(e_32548->v), 2.0) == 0.0)))), (equal(u_32543, Value(3.0)) ? ({ Value t59896 = listed({TX(497), TX(499), TX(1209), TX(498), TX(497)}); element(t59896, e_32548->v); }) : ({ Value t59897 = listed({TX(1376), TX(1209), TX(925), TX(117)}); element(t59897, std::floor((4.0 * num(f3666(5.0, sd_32547, e_32548))))); })), Value((equal(u_32543, Value(3.0)) && equal(e_32548->v, Value(1.0)))), Value(equal(u_32543, Value(4.0)))})}; invoke(t59894, NM(2), SITE(37299), t59895, uint32_t(1)); }); });
if ((equal(u_32543, Value(3.0)) && equal(e_32548->v, Value(0.0)))) {
(void)({ const Value t59898 = l_32542; ({ const Value t59899[] = {made(SHAPE(591), {add(X_32550, Value(1.1)), Value(37.3), Value(std::floor((num(f3666(6.0, sd_32547, e_32548)) * 1000000.0))), Value((-1.0)), TX(497)})}; invoke(t59898, NM(2), SITE(37300), t59899, uint32_t(1)); }); });
}
if ((equal(u_32543, Value(3.0)) && equal(e_32548->v, Value(3.0)))) {
(void)({ const Value t59900 = l_32542; ({ const Value t59901[] = {made(SHAPE(592), {Value((num(X_32550) - 1.0)), Value(37.2), Value(std::floor((num(f3666(7.0, sd_32547, e_32548)) * 1000000.0))), Value(1.0), TX(499), Value(1.0)})}; invoke(t59900, NM(2), SITE(37301), t59901, uint32_t(1)); }); });
}
}
} }
return l_32542;
}
// lockPanels 119523
Value f3671(Value q2_32593) { Globals& G = *now_; 
Value l_32594 = Value(array());
{ Box* i_32595 = box(Value(0.0));
for (bool t59986 = false;; t59986 = true) { if (t59986) { i_32595 = box(i_32595->v); (i_32595->v = Value((num(i_32595->v) + 1.0)));
 } if (!({ Value t59987 = i_32595->v; less(t59987, get(q2_32593, NM(1711), SITE(37372)), 0); })) break;
{
Value x02_32596 = ({ Value t59988 = get(q2_32593, NM(1710), SITE(37373)); element(t59988, i_32595->v); }); Value x12_32597 = ({ Value t59989 = get(q2_32593, NM(1710), SITE(37374)); element(t59989, add(i_32595->v, Value(1.0))); }); double n3_32598 = Jround(({ double t59990 = (num(x12_32597) - num(x02_32596)); (t59990 / G.P12_3755); })); double W9_32599 = ((num(x12_32597) - num(x02_32596)) / n3_32598);
{ double j_32600 = 0.0;
for (; (j_32600 < n3_32598); (j_32600 = (j_32600 + 1.0))) {
{
Value k_32601 = ({ const Value t59992[] = {q2_32593, i_32595->v, Value(j_32600)}; call(G.panelAt_3770, undefined, t59992, uint32_t(3)); }); double raw_32602 = ({ double t59999 = Jmod(num(({ Value t59995 = ({ Value t59994 = ({ const Value t59993[] = {q2_32593}; call(G.sum2_3771, undefined, t59993, uint32_t(1)); }); add(t59994, Value((num(i_32595->v) * 5.0))); }); add(t59995, Value(j_32600)); })), 8.0); (t59999 + (!equal(k_32601, TX(2354)) ? 0.0 : (equal(({ Value t59997; t59997 = ({ const Value t59998 = get(q2_32593, NM(1709), SITE(37376)); if (t59998.none()) goto L59996; get(t59998, NM(83), SITE(37377)); }); L59996: t59997; }), TX(1992)) ? 8.0 : (less(get(q2_32593, NM(271), SITE(37375)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_32603 = num((equal(k_32601, TX(2355)) ? i_32595->v : Value(((equal(k_32601, TX(2354)) || equal(k_32601, TX(2374))) ? raw_32602 : (equal(k_32601, TX(2379)) ? Jmod(raw_32602, 2.0) : (equal(k_32601, TX(2378)) ? Jmod(raw_32602, 5.0) : 0.0))))));
(void)({ const Value t60000 = l_32594; ({ const Value t60001[] = {made(SHAPE(596), {i_32595->v, Value(j_32600), add(x02_32596, Value(((j_32600 + 0.5) * W9_32599))), Value(W9_32599), k_32601, glue({k_32601, TX(254), Value(sd_32603)}), Value(function(w3672, "paint", 1, {k_32601, Value(sd_32603), q2_32593, Value(reinterpret_cast<uint64_t>(i_32595), 0)}, 2))})}; invoke(t60000, NM(2), SITE(37378), t60001, uint32_t(1)); }); });
}
} }
}
} }
return l_32594;
}
// gateFace 119548
Value f3674(Value B14_32606, double w_32607, double h4_32608, Value inner_32609) { Globals& G = *now_; 
Value face7_32610 = ({ const Value t60010 = (truthy(inner_32609) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t60011[] = {Value(function(w3675, "", 1, {}, 2))}; invoke(t60010, NM(16), SITE(37379), t60011, uint32_t(1)); }); }); double x_32611 = ((-w_32607) / 2.0);
for (Walk t60012(listed({Value(0.0), Value(1.0)})); t60012.next();) { Value e_32613 = t60012.now();
{
double y_32614 = ((num(e_32613) * h4_32608) / 2.0);
(void)({ const Value t60013 = B14_32606; ({ const Value t60014[] = {Value(x_32611), Value(y_32614), Value(w_32607), Value((h4_32608 / 2.0)), face7_32610, Value(0.0)}; invoke(t60013, NM(476), SITE(37380), t60014, uint32_t(6)); }); });
for (Walk t60015(listed({Value(0.9), Value(1.5), Value(2.1)})); t60015.next();) { Value r4_32615 = t60015.now();
(void)({ const Value t60016 = B14_32606; ({ const Value t60017[] = {Value(x_32611), (truthy(e_32613) ? add(add(Value(y_32614), r4_32615), Value(0.2)) : Value((((y_32614 + (h4_32608 / 2.0)) - num(r4_32615)) - 0.4))), Value(w_32607), Value(0.14), ({ const Value t60018 = face7_32610; ({ const Value t60019[] = {Value(function(w3676, "", 1, {}, 2))}; invoke(t60018, NM(16), SITE(37381), t60019, uint32_t(1)); }); }), Value(0.0)}; invoke(t60016, NM(476), SITE(37382), t60017, uint32_t(6)); }); });
}
{ double u_32617 = 1.0;
for (; (u_32617 < 6.0); (u_32617 = (u_32617 + 1.0))) {
(void)({ const Value t60021 = B14_32606; ({ const Value t60022[] = {Value(((x_32611 + ((w_32607 * u_32617) / 6.0)) - 0.03)), Value(y_32614), Value(0.06), Value((h4_32608 / 2.0)), ({ const Value t60023 = face7_32610; ({ const Value t60024[] = {Value(function(w3677, "", 1, {}, 2))}; invoke(t60023, NM(16), SITE(37383), t60024, uint32_t(1)); }); }), Value(0.0)}; invoke(t60021, NM(476), SITE(37384), t60022, uint32_t(6)); }); });
} }
(void)({ const Value t60025[] = {B14_32606, Value(x_32611), Value((truthy(e_32613) ? (y_32614 + 0.3) : ((y_32614 + (h4_32608 / 2.0)) - 0.75))), Value(w_32607), Value(0.45)}; call(G.hazard_3767, undefined, t60025, uint32_t(5)); });
(void)({ const Value t60026 = B14_32606; ({ const Value t60027[] = {Value(x_32611), Value((truthy(e_32613) ? y_32614 : ((y_32614 + (h4_32608 / 2.0)) - 0.16))), Value(w_32607), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t60026, NM(476), SITE(37385), t60027, uint32_t(6)); }); });
}
}
return undefined;
}
// function 120582
Value w3703(const Call& c) { (void)c;     Value R7_32833 = c[0]; 
return Value((truthy(get(R7_32833, NM(487), SITE(37717))) ? 1.0 : 0.0));
}
// el2 120591
Value f3704(double k_32836, double ox_32837, double oy_32838, Value c2_32760, Value l_32818) { Globals& G = *now_; if (missing(ox_32837)) ox_32837 = 0.0; if (missing(oy_32838)) oy_32838 = 0.0; 
(void)({ const Value t60571 = c2_32760; invoke(t60571, NM(119), SITE(37718), nullptr, uint32_t(0)); });
for (Walk t60572(l_32818); t60572.next();) { const Value t60573 = listOf(t60572.now()); Value x_32839 = element(t60573, 0.0); Value y_32840 = element(t60573, 1.0); Value rx_32841 = element(t60573, 2.0); Value ry_32842 = element(t60573, 3.0);
{
(void)({ const Value t60574 = c2_32760; ({ const Value t60575[] = {({ Value t60576 = add(x_32839, Value((ox_32837 * num(rx_32841)))); add(t60576, Value((num(rx_32841) * k_32836))); }), add(y_32840, Value((oy_32838 * num(ry_32842))))}; invoke(t60574, NM(326), SITE(37719), t60575, uint32_t(2)); }); });
(void)({ const Value t60577 = c2_32760; ({ const Value t60578[] = {add(x_32839, Value((ox_32837 * num(rx_32841)))), add(y_32840, Value((oy_32838 * num(ry_32842)))), Value((num(rx_32841) * k_32836)), Value((num(ry_32842) * k_32836)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60577, NM(324), SITE(37720), t60578, uint32_t(7)); }); });
}
}
return undefined;
}
// function 122872
Value w3807(const Call& c) { (void)c;   const Value c2_33587 = c.fn->held_()[0];   
return ({ const Value t62135 = c2_33587; invoke(t62135, NM(204), SITE(38722), nullptr, uint32_t(0)); });
}
// function 123210
Value w3843(const Call& c) { (void)c;     Value v_33909 = c[0]; 
return Value((num(v_33909) * 0.68));
}
// screen3 123256
Value f3851(Value K2_33941, Value P15_33942, double a2_33943, double b_33944, double w_33945, double h4_33946, Value s2_33947) { Globals& G = *now_; 
const Value t62944 = K2_33941; needObject(t62944); Value c2_33948 = get(t62944, NM(186), SITE(39049)); Value L5_33949 = get(t62944, NM(207), SITE(39050)); Value time_33950 = get(t62944, NM(502), SITE(39051)); double T6_33951 = ({ double t62946 = (num(time_33950) / 7.0); (t62946 + (num(({ const Value t62945[] = {s2_33947, Value(1.0)}; call(G.hash_268, undefined, t62945, uint32_t(2)); })) * 9.0)); }); double n3_33952 = std::floor(T6_33951); double v_33953 = (T6_33951 - n3_33952); Value k_33954 = ({ const Value t62947[] = {add(Value(n3_33952), s2_33947), Value(5.0)}; call(G.mod2_3958, undefined, t62947, uint32_t(2)); }); double on14_33955 = (0.5 + (0.5 * num(({ const Value t62948[] = {K2_33941}; call(G.eve3_3904, undefined, t62948, uint32_t(1)); })))); Value q2_33956 = ({ Value t62950 = G.BAND_3891; element(t62950, ({ const Value t62949[] = {add(Value((n3_33952 * 3.0)), s2_33947), Value(8.0)}; call(G.mod2_3958, undefined, t62949, uint32_t(2)); })); }); Value q22_33957 = ({ Value t62952 = G.BAND_3891; element(t62952, ({ const Value t62951[] = {add(add(Value((n3_33952 * 5.0)), s2_33947), Value(2.0)), Value(8.0)}; call(G.mod2_3958, undefined, t62951, uint32_t(2)); })); });
(void)({ const Value t62953 = P15_33942; ({ const Value t62954[] = {Value((a2_33943 - 0.25)), Value((b_33944 - 0.25)), Value((w_33945 + 0.5)), Value((h4_33946 + 0.5)), ({ const Value t62956 = ({ const Value t62955[] = {K2_33941}; call(G.near6_3171, undefined, t62955, uint32_t(1)); }); ({ const Value t62957[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t62956, undefined, t62957, uint32_t(1)); }); })}; invoke(t62953, NM(476), SITE(39052), t62954, uint32_t(5)); }); });
(void)({ const Value t62958 = c2_33948; invoke(t62958, NM(35), SITE(39053), nullptr, uint32_t(0)); });
(void)({ const Value t62959 = c2_33948; invoke(t62959, NM(119), SITE(39054), nullptr, uint32_t(0)); });
(void)({ const Value t62960 = c2_33948; ({ const Value t62961[] = {({ const Value t62962 = P15_33942; ({ const Value t62963[] = {Value(a2_33943)}; invoke(t62962, NM(477), SITE(39055), t62963, uint32_t(1)); }); }), ({ const Value t62964 = P15_33942; ({ const Value t62965[] = {Value((b_33944 + h4_33946))}; invoke(t62964, NM(560), SITE(39056), t62965, uint32_t(1)); }); }), Value((w_33945 * num(get(P15_33942, NM(302), SITE(39057))))), Value((h4_33946 * num(get(P15_33942, NM(302), SITE(39058)))))}; invoke(t62960, NM(120), SITE(39059), t62961, uint32_t(4)); }); });
(void)({ const Value t62966 = c2_33948; invoke(t62966, NM(121), SITE(39060), nullptr, uint32_t(0)); });
(void)({ const Value t62967 = P15_33942; ({ const Value t62968[] = {Value(a2_33943), Value(b_33944), Value(w_33945), Value(h4_33946), ({ const Value t62969 = K2_33941; ({ const Value t62970[] = {({ const Value t62971 = K2_33941; ({ const Value t62972[] = {G.BLACK21_3887, q2_33956, Value(((0.55 * on14_33955) + 0.2))}; invoke(t62971, NM(556), SITE(39061), t62972, uint32_t(3)); }); })}; invoke(t62969, NM(555), SITE(39062), t62970, uint32_t(1)); }); }), Value(false)}; invoke(t62967, NM(476), SITE(39063), t62968, uint32_t(6)); }); });
if (equal(k_33954, Value(0.0))) {
{
{ double e_33958 = 0.0;
for (; (e_33958 < 9.0); (e_33958 = (e_33958 + 1.0))) {
(void)({ const Value t62974 = P15_33942; ({ const Value t62975[] = {Value((a2_33943 + (w_33945 * num(({ const Value t62976[] = {s2_33947, Value(e_33958), Value(n3_33952)}; call(G.hash_268, undefined, t62976, uint32_t(3)); }))))), Value(((b_33944 + (h4_33946 * num(({ const Value t62977[] = {({ double t62980 = (v_33953 * num(add(Value(0.6), ({ const Value t62978[] = {s2_33947, Value(e_33958)}; call(G.hash_268, undefined, t62978, uint32_t(2)); })))); add(Value(t62980), ({ const Value t62979[] = {s2_33947, Value(e_33958), Value(5.0)}; call(G.hash_268, undefined, t62979, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3958, undefined, t62977, uint32_t(2)); })))) - (h4_33946 * 0.1))), Value((w_33945 * (0.04 + (0.06 * num(({ const Value t62981[] = {s2_33947, Value(e_33958), Value(7.0)}; call(G.hash_268, undefined, t62981, uint32_t(3)); })))))), ({ const Value t62982 = K2_33941; ({ const Value t62983[] = {(truthy(double(i32(e_33958) & i32(1.0))) ? q22_33957 : G.WHITE25_3884), Value(0.7)}; invoke(t62982, NM(555), SITE(39064), t62983, uint32_t(2)); }); }), Value(false)}; invoke(t62974, NM(349), SITE(39065), t62975, uint32_t(5)); }); });
} }
(void)({ const Value t62984 = P15_33942; ({ const Value t62985[] = {TX(2433), Value((a2_33943 + (w_33945 / 2.0))), Value((b_33944 + (h4_33946 * 0.28))), Value((h4_33946 * 0.5)), ({ const Value t62986 = K2_33941; ({ const Value t62987[] = {G.WHITE25_3884, Value(0.95)}; invoke(t62986, NM(555), SITE(39066), t62987, uint32_t(2)); }); })}; invoke(t62984, NM(39), SITE(39067), t62985, uint32_t(5)); }); });
}
} else {
if (equal(k_33954, Value(1.0))) {
{
(void)({ const Value t62988 = P15_33942; ({ const Value t62989[] = {listed({listed({Value(a2_33943), Value(b_33944)}), listed({Value(a2_33943), Value((b_33944 + (h4_33946 * 0.42)))}), listed({Value((a2_33943 + (w_33945 * 0.3))), Value((b_33944 + (h4_33946 * 0.62)))}), listed({Value((a2_33943 + (w_33945 * 0.46))), Value((b_33944 + (h4_33946 * 0.8)))}), listed({Value((a2_33943 + (w_33945 * 0.54))), Value((b_33944 + (h4_33946 * 0.8)))}), listed({Value((a2_33943 + (w_33945 * 0.7))), Value((b_33944 + (h4_33946 * 0.6)))}), listed({Value((a2_33943 + w_33945)), Value((b_33944 + (h4_33946 * 0.4)))}), listed({Value((a2_33943 + w_33945)), Value(b_33944)})}), ({ const Value t62990 = K2_33941; ({ const Value t62991[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t62990, NM(555), SITE(39068), t62991, uint32_t(2)); }); }), Value(false)}; invoke(t62988, NM(562), SITE(39069), t62989, uint32_t(3)); }); });
(void)({ const Value t62992 = P15_33942; ({ const Value t62993[] = {listed({listed({Value((a2_33943 + (w_33945 * 0.38))), Value((b_33944 + (h4_33946 * 0.7)))}), listed({Value((a2_33943 + (w_33945 * 0.46))), Value((b_33944 + (h4_33946 * 0.8)))}), listed({Value((a2_33943 + (w_33945 * 0.54))), Value((b_33944 + (h4_33946 * 0.8)))}), listed({Value((a2_33943 + (w_33945 * 0.62))), Value((b_33944 + (h4_33946 * 0.7)))}), listed({Value((a2_33943 + (w_33945 * 0.5))), Value((b_33944 + (h4_33946 * 0.73)))})}), ({ const Value t62994 = K2_33941; ({ const Value t62995[] = {G.WHITE25_3884, Value(0.95)}; invoke(t62994, NM(555), SITE(39070), t62995, uint32_t(2)); }); }), Value(false)}; invoke(t62992, NM(562), SITE(39071), t62993, uint32_t(3)); }); });
(void)({ const Value t62996 = P15_33942; ({ const Value t62997[] = {Value((a2_33943 + (w_33945 * (0.15 + (0.6 * v_33953))))), Value((b_33944 + (h4_33946 * 0.8))), Value((h4_33946 * 0.09)), ({ const Value t62998 = K2_33941; ({ const Value t62999[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t62998, NM(555), SITE(39072), t62999, uint32_t(1)); }); }), Value(false)}; invoke(t62996, NM(349), SITE(39073), t62997, uint32_t(5)); }); });
}
} else {
if (equal(k_33954, Value(2.0))) {
{ double e_33959 = (-1.0);
for (; (e_33959 < 7.0); (e_33959 = (e_33959 + 1.0))) {
{
double x_33960 = (a2_33943 + (w_33945 * (((e_33959 * 0.2) + (v_33953 * 0.4)) - 0.2)));
(void)({ const Value t63001 = P15_33942; ({ const Value t63002[] = {listed({listed({Value(x_33960), Value(b_33944)}), listed({Value((x_33960 + (w_33945 * 0.1))), Value(b_33944)}), listed({Value((x_33960 + (w_33945 * 0.3))), Value((b_33944 + h4_33946))}), listed({Value((x_33960 + (w_33945 * 0.2))), Value((b_33944 + h4_33946))})}), ({ const Value t63003 = K2_33941; ({ const Value t63004[] = {(truthy(double(i32(e_33959) & i32(1.0))) ? q22_33957 : G.WHITE25_3884), Value(0.55)}; invoke(t63003, NM(555), SITE(39074), t63004, uint32_t(2)); }); }), Value(false)}; invoke(t63001, NM(562), SITE(39075), t63002, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_33954, Value(3.0))) {
{
(void)({ const Value t63005 = P15_33942; ({ const Value t63006[] = {TX(2399), Value((a2_33943 + (w_33945 * 0.5))), Value((b_33944 + (h4_33946 * 0.55))), Value((h4_33946 * 0.26)), ({ const Value t63007 = K2_33941; ({ const Value t63008[] = {G.WHITE25_3884, Value(0.95)}; invoke(t63007, NM(555), SITE(39076), t63008, uint32_t(2)); }); })}; invoke(t63005, NM(39), SITE(39077), t63006, uint32_t(5)); }); });
(void)({ const Value t63009 = P15_33942; ({ const Value t63010[] = {Value((a2_33943 + (w_33945 * 0.4))), Value((b_33944 + (h4_33946 * 0.08))), Value((w_33945 * 0.2)), Value((h4_33946 * 0.38)), ({ const Value t63011 = K2_33941; ({ const Value t63012[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t63011, NM(555), SITE(39078), t63012, uint32_t(1)); }); }), Value(false)}; invoke(t63009, NM(476), SITE(39079), t63010, uint32_t(6)); }); });
(void)({ const Value t63013 = P15_33942; ({ const Value t63014[] = {Value((a2_33943 + (w_33945 * 0.38))), Value((b_33944 + (h4_33946 * 0.42))), Value((w_33945 * 0.24)), Value((h4_33946 * 0.1)), ({ const Value t63015 = K2_33941; ({ const Value t63016[] = {G.WHITE25_3884}; invoke(t63015, NM(555), SITE(39080), t63016, uint32_t(1)); }); }), Value(false)}; invoke(t63013, NM(476), SITE(39081), t63014, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t63017 = P15_33942; ({ const Value t63018[] = {Value((a2_33943 + (w_33945 / 2.0))), Value((b_33944 + (h4_33946 / 2.0))), Value((h4_33946 * (0.12 + (0.4 * v_33953)))), null, ({ const Value t63019 = K2_33941; ({ const Value t63020[] = {G.WHITE25_3884, Value((1.0 - v_33953))}; invoke(t63019, NM(555), SITE(39082), t63020, uint32_t(2)); }); })}; invoke(t63017, NM(349), SITE(39083), t63018, uint32_t(5)); }); });
(void)({ const Value t63021 = P15_33942; ({ const Value t63022[] = {({ Value t63024 = listed({TX(2434), TX(2435), TX(2436)}); element(t63024, ({ const Value t63023[] = {Value(n3_33952), Value(3.0)}; call(G.mod2_3958, undefined, t63023, uint32_t(2)); })); }), Value((a2_33943 + (w_33945 / 2.0))), Value((b_33944 + (h4_33946 * 0.4))), Value((h4_33946 * 0.26)), ({ const Value t63025 = K2_33941; ({ const Value t63026[] = {G.WHITE25_3884, Value(0.96)}; invoke(t63025, NM(555), SITE(39084), t63026, uint32_t(2)); }); })}; invoke(t63021, NM(39), SITE(39085), t63022, uint32_t(5)); }); });
}
}
}
}
}
if (((w_33945 * num(get(P15_33942, NM(302), SITE(39086)))) > 60.0)) {
{
(void)({ const Value t63029 = ({ const Value t63027 = K2_33941; ({ const Value t63028[] = {G.BLACK21_3887, Value(0.12)}; invoke(t63027, NM(555), SITE(39087), t63028, uint32_t(2)); }); }); set(c2_33948, NM(27), t63029, SITE(39088)); t63029; });
{ Value y_33961 = ({ const Value t63031 = P15_33942; ({ const Value t63032[] = {Value((b_33944 + h4_33946))}; invoke(t63031, NM(560), SITE(39089), t63032, uint32_t(1)); }); });
for (; ({ Value t63035 = y_33961; less(t63035, ({ const Value t63033 = P15_33942; ({ const Value t63034[] = {Value(b_33944)}; invoke(t63033, NM(560), SITE(39090), t63034, uint32_t(1)); }); }), 0); }); (void)(y_33961 = add(y_33961, Value(3.0)))) {
(void)({ const Value t63036 = c2_33948; ({ const Value t63037[] = {({ const Value t63038 = P15_33942; ({ const Value t63039[] = {Value(a2_33943)}; invoke(t63038, NM(477), SITE(39091), t63039, uint32_t(1)); }); }), y_33961, Value((w_33945 * num(get(P15_33942, NM(302), SITE(39092))))), Value(0.8)}; invoke(t63036, NM(46), SITE(39093), t63037, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t63040 = c2_33948; invoke(t63040, NM(40), SITE(39094), nullptr, uint32_t(0)); });
(void)({ const Value t63041[] = {K2_33941, P15_33942, Value(a2_33943), Value(b_33944), Value(w_33945), Value(h4_33946), q2_33956, Value(0.5)}; call(G.halo4_3909, undefined, t63041, uint32_t(8)); });
return undefined;
}
// area6 123714
Value f3897(Value l_34269, Value col_34270, Value c2_34236) { 
(void)({ const Value t63824 = c2_34236; invoke(t63824, NM(119), SITE(39463), nullptr, uint32_t(0)); });
(void)({ const Value t63825 = l_34269; ({ const Value t63826[] = {Value(function(w3898, "", 2, {c2_34236}, 2))}; invoke(t63825, NM(21), SITE(39464), t63826, uint32_t(1)); }); });
(void)({ const Value t63827 = c2_34236; invoke(t63827, NM(277), SITE(39465), nullptr, uint32_t(0)); });
(void)({ const Value t63828 = col_34270; set(c2_34236, NM(27), t63828, SITE(39466)); t63828; });
(void)({ const Value t63829 = c2_34236; invoke(t63829, NM(204), SITE(39467), nullptr, uint32_t(0)); });
return undefined;
}
// skip 123804
Value w3908(const Call& c) { (void)c;     Value X_34338 = c[0]; Value q2_34339 = c[1]; 
return Value((std::fabs((num(X_34338) - num(get(q2_34339, NM(58), SITE(39550))))) < 40.0));
}
// koinobori 124849
Value f3988(Value K2_34974, Value P15_34975, double a2_34976, double h4_34977, Value s2_34978) { Globals& G = *now_; 
Value f3_34979 = ({ const Value t65929[] = {K2_34974}; call(G.near6_3171, undefined, t65929, uint32_t(1)); }); Value w_34980 = ({ const Value t65930[] = {Value((num(({ const Value t65931 = get(get(K2_34974, NM(501), SITE(40474)), NM(578), SITE(40475)); truthy(t65931) ? t65931 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_264, undefined, t65930, uint32_t(3)); }); Value wheel6_34981 = ({ const Value t65932 = K2_34974; ({ const Value t65933[] = {add(TX(2539), Value(Jmod(num(s2_34978), 9.0))), Value((0.6 + (num(w_34980) * 4.0)))}; invoke(t65932, NM(639), SITE(40476), t65933, uint32_t(2)); }); });
(void)({ const Value t65934 = P15_34975; ({ const Value t65935[] = {listed({listed({listed({Value(a2_34976), Value(0.0)}), listed({Value(a2_34976), Value(h4_34977)})})}), ({ const Value t65936[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_34979, undefined, t65936, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34975, NM(302), SITE(40477))))))}; invoke(t65934, NM(210), SITE(40478), t65935, uint32_t(3)); }); });
(void)({ const Value t65937 = P15_34975; ({ const Value t65938[] = {({ const Value t65939 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t65940[] = {Value(function(w3989, "", 1, {Value(a2_34976), wheel6_34981, Value(h4_34977)}, 2))}; invoke(t65939, NM(16), SITE(40479), t65940, uint32_t(1)); }); }), ({ const Value t65941[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_34979, undefined, t65941, uint32_t(1)); }), Value(1.0)}; invoke(t65937, NM(210), SITE(40480), t65938, uint32_t(3)); }); });
(void)({ const Value t65942 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t65943[] = {Value(function(w3990, "", 2, {Value(h4_34977), w_34980, K2_34974, s2_34978, Value(a2_34976), P15_34975, f3_34979}, 2))}; invoke(t65942, NM(21), SITE(40481), t65943, uint32_t(1)); }); });
return undefined;
}
// function 125978
Value w4009(const Call& c) { (void)c;   const double n3_35141 = num(c.fn->held_()[0]); const Value t_35142 = c.fn->held_()[1]; const Value PX_35136 = c.fn->held_()[2]; const double len3_35144 = num(c.fn->held_()[3]); const Value K2_35132 = c.fn->held_()[4]; const Value PY_35137 = c.fn->held_()[5]; const Value c2_35133 = c.fn->held_()[6]; const Value css12_35135 = c.fn->held_()[7]; const Value f3_35139 = c.fn->held_()[8]; const Value dz_35140 = c.fn->held_()[9]; const Value world_35138 = c.fn->held_()[10];  const Value t66310 = listOf(c[0]); Value X_35159 = element(t66310, 0.0); Value q2_35160 = element(t66310, 1.0); Value k_35161 = element(t66310, 2.0); Value e_35162 = c[1]; 
(void)({ double t66311 = (3.3 + (Jmod(num(e_35162), 3.0) * 1.6)); f4008(X_35159, 60.0, t66311, 0.34, q2_35160, (((0.34 * n3_35141) * num(k_35161)) * num(t_35142)), PX_35136, len3_35144, K2_35132, PY_35137, c2_35133, css12_35135, f3_35139, dz_35140, world_35138); });
(void)f4008(X_35159, 40.2, 0.06, 0.3, q2_35160, (((0.3 * n3_35141) * num(k_35161)) * num(t_35142)), PX_35136, len3_35144, K2_35132, PY_35137, c2_35133, css12_35135, f3_35139, dz_35140, world_35138);
return undefined;
}
// stream4 129441
Value f4087(Value sc_35827, Value L5_35828, Value out10_35829, Value col_35830, Value bank7_35831) { Globals& G = *now_; 
Value w_35832 = get(sc_35827, NM(4), SITE(41245));
for (Walk t67321(({ const Value t67322 = w_35832; ({ const Value t67323[] = {Value((num(get(out10_35829, NM(103), SITE(41246))) - 700.0)), add(({ Value t67324 = get(out10_35829, NM(103), SITE(41247)); add(t67324, get(out10_35829, NM(85), SITE(41248))); }), Value(700.0)), TX(495)}; invoke(t67322, NM(100), SITE(41249), t67323, uint32_t(3)); }); })); t67321.next();) { Value b_35833 = t67321.now();
{
if (truthy(({ const Value t67326 = ({ const bool t67325 = less(get(b_35833, NM(718), SITE(41250)), Value(15.0), 0); t67325 ? Value(t67325) : get(b_35833, NM(137), SITE(41251)); }); truthy(t67326) ? t67326 : get(get(w_35832, NM(104), SITE(41252)), NM(1064), SITE(41253)); }))) {
continue;
}
bool dry6_35834 = (equal(get(get(w_35832, NM(104), SITE(41254)), NM(80), SITE(41255)), TX(493)) || equal(get(get(w_35832, NM(104), SITE(41256)), NM(80), SITE(41257)), TX(48))); bool alp2_35835 = equal(get(get(w_35832, NM(104), SITE(41258)), NM(80), SITE(41259)), TX(56)); Value bed3_35836 = (alp2_35835 ? ({ const Value t67327 = sc_35827; ({ const Value t67328[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t67327, NM(584), SITE(41260), t67328, uint32_t(2)); }); }) : (dry6_35834 ? ({ const Value t67331 = ({ const Value t67329[] = {Value((num(({ Value t67330 = get(b_35833, NM(103), SITE(41261)); add(t67330, get(b_35833, NM(101), SITE(41262))); })) / 2.0))}; call(bank7_35831, undefined, t67329, uint32_t(1)); }); ({ const Value t67332[] = {Value(function(w4088, "", 2, {}, 2))}; invoke(t67331, NM(16), SITE(41263), t67332, uint32_t(1)); }); }) : col_35830)); double c0_35837 = (num(({ Value t67333 = get(b_35833, NM(103), SITE(41264)); add(t67333, get(b_35833, NM(101), SITE(41265))); })) / 2.0); Value bend4_35838 = ({ const Value t67334[] = {b_35833}; call(G.winds_4189, undefined, t67334, uint32_t(1)); });
Value Z7_35841 = listed({Value(38.0)});
while (less(element(Z7_35841, (num(lengthOf(Z7_35841, SITE(41266))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t67335 = Z7_35841; ({ const Value t67336[] = {Value((num(element(Z7_35841, (num(lengthOf(Z7_35841, SITE(41267))) - 1.0))) * 1.09))}; invoke(t67335, NM(2), SITE(41268), t67336, uint32_t(1)); }); });
}
for (Walk t67337(listed({Value((-1.0)), Value(1.0)})); t67337.next();) { Value side8_35853 = t67337.now();
{
Box* last4_35854 = box(null);
{ Box* i_35855 = box(Value(0.0));
for (bool t67338 = false;; t67338 = true) { if (t67338) { i_35855 = box(i_35855->v); (i_35855->v = Value((num(i_35855->v) + 1.0)));
 } if (!({ Value t67339 = i_35855->v; less(t67339, lengthOf(Z7_35841, SITE(41269)), 0); })) break;
{
Value z_35856 = element(Z7_35841, i_35855->v); Value X_35857 = f4089(z_35856, side8_35853, c0_35837, sc_35827, b_35833, bend4_35838);
if (({ Value t67342 = ({ const Value t67340 = get(sc_35827, NM(104), SITE(41270)); ({ const Value t67341[] = {X_35857, z_35856, side8_35853}; invoke(t67340, NM(599), SITE(41271), t67341, uint32_t(3)); }); }); less(t67342, Value((num(get(b_35833, NM(718), SITE(41272))) * 0.45)), 0); })) {
break;
}
if (({ double t67344 = std::fabs(({ double t67343 = (num(X_35857) - num(get(out10_35829, NM(103), SITE(41273)))); (t67343 - (num(get(out10_35829, NM(85), SITE(41274))) / 2.0)); })); (t67344 > ((num(get(out10_35829, NM(85), SITE(41275))) / 2.0) + 60.0)); })) {
{
(void)(last4_35854->v = null);
continue;
}
}
double wild3_35858 = (alp2_35835 ? 2.1 : 1.5); double bar4_35859 = (alp2_35835 ? 17.0 : 4.6); double wl_35860 = (3.8 + (wild3_35858 * num(({ const Value t67345[] = {Value(double(i32(num(get(b_35833, NM(103), SITE(41276)))) | i32(0.0))), Value(1741.0), Value((num(i_35855->v) / 2.3))}; call(G.noise_269, undefined, t67345, uint32_t(3)); })))); double wr_35861 = (3.8 + (wild3_35858 * num(({ const Value t67346[] = {Value(double(i32(num(get(b_35833, NM(103), SITE(41277)))) | i32(0.0))), Value(1742.0), Value((num(i_35855->v) / 2.7))}; call(G.noise_269, undefined, t67346, uint32_t(3)); })))); Value q2_35862 = ({ const Value t67349 = listed({Value(((-wl_35860) - (bar4_35859 * (1.0 + (0.45 * num(({ const Value t67347[] = {Value(double(i32(num(get(b_35833, NM(103), SITE(41278)))) | i32(0.0))), Value(1743.0), Value((num(i_35855->v) / 1.7))}; call(G.noise_269, undefined, t67347, uint32_t(3)); }))))))), Value((-wl_35860)), Value(wr_35861), Value((wr_35861 + (bar4_35859 * (1.0 + (0.45 * num(({ const Value t67348[] = {Value(double(i32(num(get(b_35833, NM(103), SITE(41279)))) | i32(0.0))), Value(1744.0), Value((num(i_35855->v) / 1.9))}; call(G.noise_269, undefined, t67348, uint32_t(3)); })))))))}); ({ const Value t67350[] = {Value(function(w4091, "", 1, {X_35857, z_35856, side8_35853, sc_35827, out10_35829}, 2))}; invoke(t67349, NM(16), SITE(41280), t67350, uint32_t(1)); }); });
for (Walk t67351(listed({listed({Value(0.0), Value(1.0), Value(wl_35860)}), listed({Value(3.0), Value(2.0), Value(wr_35861)})})); t67351.next();) { const Value t67352 = listOf(t67351.now()); Value a2_35870 = element(t67352, 0.0); Value b__35871 = element(t67352, 1.0); Value w0_35872 = element(t67352, 2.0);
{
double e_35873 = bar4_35859;
while (((e_35873 > 1.2) && (std::fabs(({ Value t67353 = get(element(q2_35862, a2_35870), NM(140), SITE(41281)); (num(t67353) - num(get(element(q2_35862, b__35871), NM(140), SITE(41282)))); })) > 2.2))) {
{
(void)(e_35873 = (e_35873 * 0.5));
(void)({ const Value t67355 = f4090(add(X_35857, Value(({ double t67354 = (truthy(a2_35870) ? 1.0 : (-1.0)); (t67354 * num(add(w0_35872, Value(e_35873)))); }))), z_35856, side8_35853, sc_35827, out10_35829); put(q2_35862, a2_35870, t67355); t67355; });
}
}
}
}
Value n3_35863 = (({ Value t67358 = add(i_35855->v, Value(1.0)); less(t67358, lengthOf(Z7_35841, SITE(41284)), 0); }) ? ({ const Value t67356 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t67357[] = {Value(function(w4092, "", 1, {z_35856, Z7_35841, Value(reinterpret_cast<uint64_t>(i_35855), 0), side8_35853, Value(c0_35837), sc_35827, b_35833, bend4_35838, out10_35829}, 2))}; invoke(t67356, NM(16), SITE(41283), t67357, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t67359 = sc_35827; ({ const Value t67360[] = {X_35857, z_35856, get(element(q2_35862, 1.0), NM(140), SITE(41285))}; invoke(t67359, NM(1592), SITE(41286), t67360, uint32_t(3)); }); }), null)) {
{
(void)(last4_35854->v = null);
continue;
}
}
Value g_35864 = ({ const Value t67361[] = {X_35857}; call(bank7_35831, undefined, t67361, uint32_t(1)); });
double y_35866 = (({ Value t67372 = ({ const Value t67362 = global(NM(14), SITE(41287)); ({ Arr* t67363 = array(2); spread(t67363, ({ const Value t67364 = q2_35862; ({ const Value t67365[] = {Value(function(w4094, "", 1, {}, 2))}; invoke(t67364, NM(16), SITE(41288), t67365, uint32_t(1)); }); })); spread(t67363, ({ const Value t67366 = n3_35863; ({ const Value t67367[] = {Value(function(w4095, "", 1, {}, 2))}; invoke(t67366, NM(16), SITE(41289), t67367, uint32_t(1)); }); })); const Value t67363r = invoke(t67362, NM(130), SITE(41290), t67363->a, uint32_t(t67363->n)); keep(t67363); t67363r; }); }); Jmin(num(t67372), num(add(({ const Value t67368 = global(NM(14), SITE(41291)); ({ Arr* t67369 = array(1); spread(t67369, ({ const Value t67370 = q2_35862; ({ const Value t67371[] = {Value(function(w4096, "", 1, {}, 2))}; invoke(t67370, NM(16), SITE(41292), t67371, uint32_t(1)); }); })); const Value t67369r = invoke(t67368, NM(134), SITE(41293), t67369->a, uint32_t(t67369->n)); keep(t67369); t67369r; }); }), Value(3.0)))); }) + 0.2); Value now4_35868 = made(SHAPE(660), {X_35857, Value(y_35866), f4097(element(q2_35862, 1.0), y_35866, out10_35829), f4097(element(q2_35862, 2.0), y_35866, out10_35829), ({ Value t67373 = element(q2_35862, 0.0); f4097(t67373, (num(get(element(q2_35862, 0.0), NM(140), SITE(41294))) - 0.6), out10_35829); }), ({ Value t67374 = element(q2_35862, 3.0); f4097(t67374, (num(get(element(q2_35862, 3.0), NM(140), SITE(41295))) - 0.6), out10_35829); }), z_35856, q2_35862, f4093(element(q2_35862, 0.0), sc_35827, X_35857, z_35856, side8_35853), f4093(element(q2_35862, 3.0), sc_35827, X_35857, z_35856, side8_35853)});
if (truthy(({ const Value t67377 = ({ const Value t67375 = last4_35854->v; !truthy(t67375) ? t67375 : Value(less(X_35857, get(out10_35829, NM(103), SITE(41296)), 3)); }); !truthy(t67377) ? t67377 : Value(less(X_35857, ({ Value t67376 = get(out10_35829, NM(103), SITE(41297)); add(t67376, get(out10_35829, NM(85), SITE(41298))); }), 0)); }))) {
{

(void)({ const Value t67378 = L5_35828; ({ const Value t67379[] = {get(last4_35854->v, NM(117), SITE(41299)), get(last4_35854->v, NM(61), SITE(41300)), get(now4_35868, NM(61), SITE(41301)), get(now4_35868, NM(117), SITE(41302)), bed3_35836, Value((dry6_35834 ? 0.0 : 1.0)), f4098(0.0, X_35857, z_35856), f4098(8.0, X_35857, z_35856), listed({Value((Jmod(num(X_35857), 4000.0) + 8.0)), add(z_35856, Value(9.0))}), listed({Value(Jmod(num(X_35857), 4000.0)), add(z_35856, Value(9.0))})}; invoke(t67378, NM(1749), SITE(41303), t67379, uint32_t(10)); }); });
Value m3_35883 = (dry6_35834 ? bed3_35836 : g_35864);
(void)f4100(TX(275), TX(2562), last4_35854, now4_35868, L5_35828, m3_35883);
(void)f4100(TX(246), TX(2563), last4_35854, now4_35868, L5_35828, m3_35883);
}
}
(void)(last4_35854->v = now4_35868);
}
} }
}
}
}
}
return undefined;
}
// share9 129859
Value f4181(Value e_36248, Value o_36221) { Globals& G = *now_; 
return (truthy(get(e_36248, NM(58), SITE(42022))) ? Value(0.97) : (truthy(get(o_36221, NM(48), SITE(42021))) ? ({ const Value t68134[] = {Value((1.1 - (({ Value t68135 = get(e_36248, NM(140), SITE(42019)); (num(t68135) - num(get(o_36221, NM(702), SITE(42020)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t68134, uint32_t(3)); }) : Value(0.0)));
}
Value w4181(const Call& c) { (void)c; const Value o_36221 = c.fn->held_()[0]; return Value(f4181(c[0], o_36221)); }
// tri2 129941
Value f4196(Value A3_36364, Value B14_36365, Value C8_36366, Value L5_36256, Value S44_36294, Value o_36262, double bx4_36290, double bz_36291, Value Q6_36265, double dx_36285, double dz_36286) { Globals& G = *now_; 
Value f3_36367 = (less(({ Value t68319 = ({ Value t68318 = get(A3_36364, NM(191), SITE(42153)); add(t68318, get(B14_36365, NM(191), SITE(42154))); }); add(t68319, get(C8_36366, NM(191), SITE(42155))); }), Value(1.0), 1) ? ({ const Value t68313[] = {Value(1.0), ({ Value t68314 = get(A3_36364, NM(124), SITE(42147)); Value t68315 = get(B14_36365, NM(124), SITE(42148)); f4195(t68314, t68315, get(C8_36366, NM(124), SITE(42149)), bx4_36290, bz_36291, Q6_36265, dx_36285, dz_36286); }), Value(0.4)}; call(G.mix3_265, undefined, t68313, uint32_t(3)); }) : ({ Value t68316 = get(A3_36364, NM(124), SITE(42150)); Value t68317 = get(B14_36365, NM(124), SITE(42151)); f4195(t68316, t68317, get(C8_36366, NM(124), SITE(42152)), bx4_36290, bz_36291, Q6_36265, dx_36285, dz_36286); }));
for (Walk t68320(listed({A3_36364, B14_36365, C8_36366})); t68320.next();) { Value g_36368 = t68320.now();
(void)({ const Value t68321 = L5_36256; ({ const Value t68322[] = {get(g_36368, NM(124), SITE(42156)), ({ const Value t68323[] = {get(g_36368, NM(186), SITE(42157)), f3_36367}; call(G.dim5_4191, undefined, t68323, uint32_t(2)); }), S44_36294, ({ const Value t68324 = o_36262; ({ const Value t68325[] = {made(SHAPE(515), {get(g_36368, NM(477), SITE(42158))})}; invoke(t68324, NM(7), SITE(42159), t68325, uint32_t(1)); }); }), (equal(S44_36294, Value(21.0)) ? get(g_36368, NM(819), SITE(42160)) : get(g_36368, NM(8), SITE(42161))), ({ const Value t68326[] = {get(g_36368, NM(1801), SITE(42162)), ({ const Value t68327[] = {Value(1.0), f3_36367, Value(0.5)}; call(G.mix3_265, undefined, t68327, uint32_t(3)); })}; call(G.dim5_4191, undefined, t68326, uint32_t(2)); }), get(g_36368, NM(103), SITE(42163))}; invoke(t68321, NM(716), SITE(42164), t68322, uint32_t(7)); }); });
}
return undefined;
}
// terraces2 130516
Value f4298(Value sc_37173, Value L5_37174, Value out10_37175, double S03_37176, Value len3_37177, Value free4_37178) { Globals& G = *now_; 
Value w_37179 = get(sc_37173, NM(4), SITE(42985)); Value id_37180 = get(get(w_37179, NM(104), SITE(42986)), NM(80), SITE(42987));
if ((!equal(id_37180, TX(509)) && !equal(id_37180, TX(560)))) {
return undefined;
}

if (((!f4299(Value(S03_37176), w_37179) && !f4299(add(Value(S03_37176), len3_37177), w_37179)) && !f4299(Value((S03_37176 + (num(len3_37177) / 2.0))), w_37179))) {
return undefined;
}
Value sd_37182 = get(w_37179, NM(492), SITE(42988)); Value keep4_37183 = f4222(sc_37173, Value(S03_37176), add(Value(S03_37176), len3_37177));

for (Walk t69597(listed({Value((-1.0)), Value(1.0)})); t69597.next();) { Value side8_37199 = t69597.now();
{

{ double j_37212 = 0.0;
for (; ({ double t69599 = j_37212; less(Value(t69599), lengthOf(G.LINES_4254, SITE(42989)), 0); }); (j_37212 = (j_37212 + 1.0))) {
{
double n0_37213 = (std::ceil(((S03_37176 / G.G12_4255) - 0.001)) - 2.0); double n12_37214 = (std::floor(({ Value t69600 = add(add(Value(S03_37176), len3_37177), Value(0.01)); (num(t69600) / G.G12_4255); })) + 2.0); Value row9_37215 = Value(array());
{ double n3_37217 = n0_37213;
for (; (n3_37217 <= n12_37214); (n3_37217 = (n3_37217 + 1.0))) {
{
double X_37218 = ({ double t69602 = n3_37217; (t69602 * G.G12_4255); });
(void)({ const Value t69603 = row9_37215; ({ const Value t69604[] = {null}; invoke(t69603, NM(2), SITE(42990), t69604, uint32_t(1)); }); });
if ((!f4299(Value(X_37218), w_37179) || !truthy(({ const Value t69605[] = {Value(X_37218), Value(6.0)}; call(free4_37178, undefined, t69605, uint32_t(2)); })))) {
continue;
}
double gap3_37219 = ({ Value t69609 = ({ const Value t69607 = ({ Value t69606 = G.LINES_4254; element(t69606, (j_37212 + 1.0)); }); truthy(t69607) ? t69607 : Value(83.0); }); (num(t69609) - num(({ Value t69608 = G.LINES_4254; element(t69608, j_37212); }))); }); Value D11_37220 = ({ Value t69613 = ({ Value t69610 = G.LINES_4254; element(t69610, j_37212); }); add(t69613, Value(((gap3_37219 * 0.3) * num(({ const Value t69611[] = {sd_37182, Value(({ double t69612 = (1880.0 + j_37212); (t69612 + (less(side8_37199, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37218 / 46.0))}; call(G.noise_269, undefined, t69611, uint32_t(3)); }))))); }); Value E2_37221 = ({ Value t69618 = ({ const Value t69615 = ({ Value t69614 = G.LINES_4254; element(t69614, (j_37212 + 1.0)); }); truthy(t69615) ? t69615 : Value(83.0); }); add(t69618, Value(((gap3_37219 * 0.3) * num(({ const Value t69616[] = {sd_37182, Value(({ double t69617 = (1881.0 + j_37212); (t69617 + (less(side8_37199, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37218 / 46.0))}; call(G.noise_269, undefined, t69616, uint32_t(3)); }))))); }); Value a2_37222 = f4302(X_37218, D11_37220, side8_37199, sc_37173, out10_37175, w_37179, keep4_37183); Value b_37223 = f4302(X_37218, E2_37221, side8_37199, sc_37173, out10_37175, w_37179, keep4_37183); Value on14_37224 = ({ const Value t69621 = ({ const Value t69620 = ({ const Value t69619 = get(a2_37222, NM(628), SITE(42991)); !truthy(t69619) ? t69619 : get(b_37223, NM(628), SITE(42992)); }); !truthy(t69620) ? t69620 : get(a2_37222, NM(586), SITE(42993)); }); !truthy(t69621) ? t69621 : get(get(a2_37222, NM(586), SITE(42994)), NM(433), SITE(42995)); });
Value now4_37225 = null;
if (truthy(on14_37224)) {
{
double rise_37226 = ({ Value t69622 = get(b_37223, NM(140), SITE(42996)); (num(t69622) - num(get(a2_37222, NM(140), SITE(42997)))); }); Value grass4_37227 = get(({ const Value t69623 = sc_37173; ({ const Value t69624[] = {Value(X_37218), Value(48.0), get(a2_37222, NM(140), SITE(42998)), side8_37199}; invoke(t69623, NM(1787), SITE(42999), t69624, uint32_t(4)); }); }), NM(186), SITE(43000)); double lot4_37228 = std::floor(({ double t69626 = ((X_37218 / 37.0) + (j_37212 * 0.37)); (t69626 + (0.3 * num(({ const Value t69625[] = {sd_37182, Value(1889.0), Value(j_37212)}; call(G.hash_268, undefined, t69625, uint32_t(3)); })))); })); double k_37229 = (0.5 + (0.5 * num(({ const Value t69627[] = {sd_37182, Value(1888.0), Value(lot4_37228), Value(({ double t69628 = (j_37212 * 2.0); (t69628 + (less(side8_37199, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t69627, uint32_t(4)); })))); double up6_37230 = ((rise_37226 > 0.22) ? ({ double t69631 = ((Jmin(rise_37226, 2.0) * k_37229) * (1.0 - (0.12 * num(({ const Value t69629[] = {sd_37182, Value((1890.0 + j_37212)), Value(n3_37217), side8_37199}; call(G.hash_268, undefined, t69629, uint32_t(4)); }))))); (t69631 * num(({ const Value t69630[] = {Value(rise_37226), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t69630, uint32_t(3)); }))); }) : 0.0);
if (truthy(up6_37230)) {
(void)(now4_37225 = made(SHAPE(668), {Value(X_37218), D11_37220, E2_37221, a2_37222, b_37223, Value(up6_37230), get(get(a2_37222, NM(586), SITE(43001)), NM(186), SITE(43002)), grass4_37227, ({ const Value t69632[] = {Value((0.5 + (0.55 * num(({ const Value t69633[] = {sd_37182, Value((1887.0 + j_37212)), Value((X_37218 / 64.0))}; call(G.noise_269, undefined, t69633, uint32_t(3)); }))))), Value(0.2), Value(0.8)}; call(G.clamp4_264, undefined, t69632, uint32_t(3)); })}));
}
}
}
(void)({ double t69635 = (n3_37217 - n0_37213); ({ const Value t69634 = now4_37225; put(row9_37215, Value(t69635), t69634); t69634; }); });
}
} }
Value last5_37216 = null;
{ double i_37231 = 2.0;
for (; ({ double t69637 = i_37231; (t69637 < (num(lengthOf(row9_37215, SITE(43003))) - 2.0)); }); (i_37231 = (i_37231 + 1.0))) {
{
Value now4_37232 = element(row9_37215, i_37231);
if (truthy(now4_37232)) {
{
(void)({ const double t69638 = ((!truthy(element(row9_37215, (i_37231 - 1.0))) || !truthy(element(row9_37215, (i_37231 + 1.0)))) ? 0.0 : ((!truthy(element(row9_37215, (i_37231 - 2.0))) || !truthy(element(row9_37215, (i_37231 + 2.0)))) ? 0.6 : 1.0)); set(now4_37232, NM(664), Value(t69638), SITE(43004)); t69638; });
(void)({ const Value t69639 = now4_37232; const Value t69641 = get(t69639, NM(145), SITE(43005)); const double t69642 = (num(t69641) * num(get(now4_37232, NM(664), SITE(43006)))); set(t69639, NM(145), Value(t69642), SITE(43007)); t69642; });
}
}
if (truthy(({ const Value t69643 = now4_37232; !truthy(t69643) ? t69643 : last5_37216; }))) {
{
Value A3_37233 = last5_37216; Value B14_37234 = now4_37232; Value ta_37235 = ({ Value t69644 = get(get(A3_37233, NM(60), SITE(43008)), NM(140), SITE(43009)); add(t69644, get(A3_37233, NM(145), SITE(43010))); }); Value tb_37236 = ({ Value t69645 = get(get(B14_37234, NM(60), SITE(43011)), NM(140), SITE(43012)); add(t69645, get(B14_37234, NM(145), SITE(43013))); }); double la_37237 = (0.22 * num(get(A3_37233, NM(664), SITE(43014)))); double lb_37238 = (0.22 * num(get(B14_37234, NM(664), SITE(43015)))); Value ya_37239 = ({ const Value t69646[] = {get(get(A3_37233, NM(60), SITE(43016)), NM(140), SITE(43017)), ta_37235, Value(0.58)}; call(G.mix3_265, undefined, t69646, uint32_t(3)); }); Value yb_37240 = ({ const Value t69647[] = {get(get(B14_37234, NM(60), SITE(43018)), NM(140), SITE(43019)), tb_37236, Value(0.58)}; call(G.mix3_265, undefined, t69647, uint32_t(3)); }); Value soil_37241 = ({ const Value t69648[] = {({ const Value t69649 = sc_37173; ({ const Value t69650[] = {G.EARTH2_4256, Value(0.5)}; invoke(t69649, NM(584), SITE(43020), t69650, uint32_t(2)); }); }), get(A3_37233, NM(1180), SITE(43021)), get(A3_37233, NM(110), SITE(43022))}; call(G.mid4_4258, undefined, t69648, uint32_t(3)); }); Value turf_37242 = ({ const Value t69651[] = {get(A3_37233, NM(1180), SITE(43023)), Value(0.82)}; call(G.mul2_4257, undefined, t69651, uint32_t(2)); });
(void)({ Value t69661 = ({ const Value t69652 = get(A3_37233, NM(60), SITE(43024)); ({ const Value t69653[] = {Value((num(get(get(A3_37233, NM(60), SITE(43025)), NM(140), SITE(43026))) - 0.25))}; invoke(t69652, NM(124), SITE(43027), t69653, uint32_t(1)); }); }); Value t69662 = ({ const Value t69654 = get(B14_37234, NM(60), SITE(43028)); ({ const Value t69655[] = {Value((num(get(get(B14_37234, NM(60), SITE(43029)), NM(140), SITE(43030))) - 0.25))}; invoke(t69654, NM(124), SITE(43031), t69655, uint32_t(1)); }); }); Value t69663 = ({ const Value t69656 = get(B14_37234, NM(60), SITE(43032)); ({ const Value t69657[] = {yb_37240}; invoke(t69656, NM(124), SITE(43033), t69657, uint32_t(1)); }); }); Value t69664 = ({ const Value t69658 = get(A3_37233, NM(60), SITE(43034)); ({ const Value t69659[] = {ya_37239}; invoke(t69658, NM(124), SITE(43035), t69659, uint32_t(1)); }); }); Value t69665 = ({ const Value t69660[] = {soil_37241, Value(0.8)}; call(G.mul2_4257, undefined, t69660, uint32_t(2)); }); Value t69666 = f4301(get(A3_37233, NM(477), SITE(43036)), Value(0.0)); Value t69667 = f4301(get(B14_37234, NM(477), SITE(43037)), Value(0.0)); Value t69668 = f4301(get(B14_37234, NM(477), SITE(43038)), Value(1.0)); f4304(t69661, t69662, t69663, t69664, t69665, t69666, t69667, t69668, f4301(get(A3_37233, NM(477), SITE(43039)), Value(1.0)), undefined, side8_37199, L5_37174); });
(void)({ Value t69677 = ({ const Value t69669 = get(A3_37233, NM(60), SITE(43040)); ({ const Value t69670[] = {ya_37239}; invoke(t69669, NM(124), SITE(43041), t69670, uint32_t(1)); }); }); Value t69678 = ({ const Value t69671 = get(B14_37234, NM(60), SITE(43042)); ({ const Value t69672[] = {yb_37240}; invoke(t69671, NM(124), SITE(43043), t69672, uint32_t(1)); }); }); Value t69679 = ({ const Value t69673 = get(B14_37234, NM(60), SITE(43044)); ({ const Value t69674[] = {add(tb_37236, Value(lb_37238))}; invoke(t69673, NM(124), SITE(43045), t69674, uint32_t(1)); }); }); Value t69680 = ({ const Value t69675 = get(A3_37233, NM(60), SITE(43046)); ({ const Value t69676[] = {add(ta_37235, Value(la_37237))}; invoke(t69675, NM(124), SITE(43047), t69676, uint32_t(1)); }); }); Value t69681 = f4301(get(A3_37233, NM(477), SITE(43048)), Value(1.0)); Value t69682 = f4301(get(B14_37234, NM(477), SITE(43049)), Value(1.0)); Value t69683 = f4301(get(B14_37234, NM(477), SITE(43050)), Value(2.0)); f4304(t69677, t69678, t69679, t69680, soil_37241, t69681, t69682, t69683, f4301(get(A3_37233, NM(477), SITE(43051)), Value(2.0)), turf_37242, side8_37199, L5_37174); });
(void)({ Value t69696 = ({ const Value t69684 = get(A3_37233, NM(60), SITE(43052)); ({ const Value t69685[] = {add(ta_37235, Value(la_37237))}; invoke(t69684, NM(124), SITE(43053), t69685, uint32_t(1)); }); }); Value t69697 = ({ const Value t69686 = get(B14_37234, NM(60), SITE(43054)); ({ const Value t69687[] = {add(tb_37236, Value(lb_37238))}; invoke(t69686, NM(124), SITE(43055), t69687, uint32_t(1)); }); }); Value t69698 = ({ const Value t69688 = get(B14_37234, NM(129), SITE(43056)); ({ const Value t69689[] = {Value(Jmax(num(tb_37236), num(add(get(get(B14_37234, NM(129), SITE(43057)), NM(140), SITE(43058)), Value(0.02)))))}; invoke(t69688, NM(124), SITE(43059), t69689, uint32_t(1)); }); }); Value t69699 = ({ const Value t69690 = get(A3_37233, NM(129), SITE(43060)); ({ const Value t69691[] = {Value(Jmax(num(ta_37235), num(add(get(get(A3_37233, NM(129), SITE(43061)), NM(140), SITE(43062)), Value(0.02)))))}; invoke(t69690, NM(124), SITE(43063), t69691, uint32_t(1)); }); }); Value t69700 = get(A3_37233, NM(186), SITE(43064)); Value t69701 = ({ Value t69692 = get(A3_37233, NM(477), SITE(43065)); f4301(t69692, get(A3_37233, NM(1074), SITE(43066))); }); Value t69702 = ({ Value t69693 = get(B14_37234, NM(477), SITE(43067)); f4301(t69693, get(B14_37234, NM(1074), SITE(43068))); }); Value t69703 = ({ Value t69694 = get(B14_37234, NM(477), SITE(43069)); f4301(t69694, get(B14_37234, NM(704), SITE(43070))); }); f4304(t69696, t69697, t69698, t69699, t69700, t69701, t69702, t69703, ({ Value t69695 = get(A3_37233, NM(477), SITE(43071)); f4301(t69695, get(A3_37233, NM(704), SITE(43072))); }), undefined, side8_37199, L5_37174); });
}
}
(void)(last5_37216 = now4_37232);
}
} }
}
} }
Value last4_37201 = null;
{ double n3_37243 = std::ceil(((S03_37176 / G.G12_4255) - 0.001));
for (; ({ double t69706 = ({ double t69705 = n3_37243; (t69705 * G.G12_4255); }); less(Value(t69706), add(add(Value(S03_37176), len3_37177), Value(0.01)), 2); }); (n3_37243 = (n3_37243 + 1.0))) {
{
double X_37244 = ({ double t69707 = n3_37243; (t69707 * G.G12_4255); });
Value now4_37245 = null;
if (truthy(({ const bool t69709 = f4299(Value(X_37244), w_37179); !t69709 ? Value(t69709) : ({ const Value t69708[] = {Value(X_37244), Value(6.0)}; call(free4_37178, undefined, t69708, uint32_t(2)); }); }))) {
{
Value a2_37246 = f4302(X_37244, Value(4.0), side8_37199, sc_37173, out10_37175, w_37179, keep4_37183); Value m3_37247 = f4302(X_37244, Value(4.8), side8_37199, sc_37173, out10_37175, w_37179, keep4_37183); Value b_37248 = f4302(X_37244, Value(5.7), side8_37199, sc_37173, out10_37175, w_37179, keep4_37183);
if (truthy(({ const Value t69718 = ({ const Value t69714 = ({ const Value t69712 = ({ const Value t69711 = ({ const Value t69710 = get(a2_37246, NM(628), SITE(43073)); !truthy(t69710) ? t69710 : get(b_37248, NM(628), SITE(43074)); }); !truthy(t69711) ? t69711 : get(b_37248, NM(586), SITE(43075)); }); !truthy(t69712) ? t69712 : Value(!truthy(get(get(b_37248, NM(586), SITE(43076)), NM(855), SITE(43077)))); }); !truthy(t69714) ? t69714 : Value((std::fabs(({ Value t69713 = get(a2_37246, NM(140), SITE(43078)); (num(t69713) - num(get(b_37248, NM(140), SITE(43079)))); })) < 1.2)); }); !truthy(t69718) ? t69718 : Value((std::fabs(({ Value t69717 = get(a2_37246, NM(140), SITE(43080)); (num(t69717) - num(({ const Value t69715 = w_37179; ({ const Value t69716[] = {Value(X_37244)}; invoke(t69715, NM(42), SITE(43081), t69716, uint32_t(1)); }); }))); })) < 1.3)); }))) {
(void)(now4_37245 = made(SHAPE(669), {Value(X_37244), a2_37246, m3_37247, b_37248, ({ const Value t69719[] = {get(({ const Value t69720 = sc_37173; ({ const Value t69721[] = {Value(X_37244), Value(48.0), get(a2_37246, NM(140), SITE(43082)), side8_37199}; invoke(t69720, NM(1787), SITE(43083), t69721, uint32_t(4)); }); }), NM(186), SITE(43084)), Value(0.7)}; call(G.mul2_4257, undefined, t69719, uint32_t(2)); }), Value((0.22 + (0.1 * num(({ const Value t69722[] = {sd_37182, Value(1899.0), Value(n3_37243), side8_37199}; call(G.hash_268, undefined, t69722, uint32_t(4)); })))))}));
}
}
}
if (truthy(({ const Value t69723 = now4_37245; !truthy(t69723) ? t69723 : last4_37201; }))) {
{
Value A3_37249 = last4_37201; Value B14_37250 = now4_37245; Value c2_37251 = get(A3_37249, NM(186), SITE(43085));
(void)({ Value t69736 = ({ const Value t69724 = get(A3_37249, NM(60), SITE(43086)); ({ const Value t69725[] = {Value((num(get(get(A3_37249, NM(60), SITE(43087)), NM(140), SITE(43088))) - 0.1))}; invoke(t69724, NM(124), SITE(43089), t69725, uint32_t(1)); }); }); Value t69737 = ({ const Value t69726 = get(B14_37250, NM(60), SITE(43090)); ({ const Value t69727[] = {Value((num(get(get(B14_37250, NM(60), SITE(43091)), NM(140), SITE(43092))) - 0.1))}; invoke(t69726, NM(124), SITE(43093), t69727, uint32_t(1)); }); }); Value t69738 = ({ const Value t69728 = get(B14_37250, NM(302), SITE(43094)); ({ const Value t69729[] = {({ Value t69730 = get(get(B14_37250, NM(302), SITE(43095)), NM(140), SITE(43096)); add(t69730, get(B14_37250, NM(174), SITE(43097))); })}; invoke(t69728, NM(124), SITE(43098), t69729, uint32_t(1)); }); }); Value t69739 = ({ const Value t69731 = get(A3_37249, NM(302), SITE(43099)); ({ const Value t69732[] = {({ Value t69733 = get(get(A3_37249, NM(302), SITE(43100)), NM(140), SITE(43101)); add(t69733, get(A3_37249, NM(174), SITE(43102))); })}; invoke(t69731, NM(124), SITE(43103), t69732, uint32_t(1)); }); }); Value t69740 = ({ const Value t69734[] = {c2_37251, Value(0.96)}; call(G.mul2_4257, undefined, t69734, uint32_t(2)); }); Value t69741 = f4301(get(A3_37249, NM(477), SITE(43104)), Value(0.0)); Value t69742 = f4301(get(B14_37250, NM(477), SITE(43105)), Value(0.0)); Value t69743 = f4301(get(B14_37250, NM(477), SITE(43106)), Value(1.0)); Value t69744 = f4301(get(A3_37249, NM(477), SITE(43107)), Value(1.0)); f4304(t69736, t69737, t69738, t69739, t69740, t69741, t69742, t69743, t69744, ({ const Value t69735[] = {c2_37251, Value(1.06)}; call(G.mul2_4257, undefined, t69735, uint32_t(2)); }), side8_37199, L5_37174); });
(void)({ Value t69757 = ({ const Value t69745 = get(A3_37249, NM(302), SITE(43108)); ({ const Value t69746[] = {({ Value t69747 = get(get(A3_37249, NM(302), SITE(43109)), NM(140), SITE(43110)); add(t69747, get(A3_37249, NM(174), SITE(43111))); })}; invoke(t69745, NM(124), SITE(43112), t69746, uint32_t(1)); }); }); Value t69758 = ({ const Value t69748 = get(B14_37250, NM(302), SITE(43113)); ({ const Value t69749[] = {({ Value t69750 = get(get(B14_37250, NM(302), SITE(43114)), NM(140), SITE(43115)); add(t69750, get(B14_37250, NM(174), SITE(43116))); })}; invoke(t69748, NM(124), SITE(43117), t69749, uint32_t(1)); }); }); Value t69759 = ({ const Value t69751 = get(B14_37250, NM(129), SITE(43118)); ({ const Value t69752[] = {Value((num(get(get(B14_37250, NM(129), SITE(43119)), NM(140), SITE(43120))) - 0.1))}; invoke(t69751, NM(124), SITE(43121), t69752, uint32_t(1)); }); }); Value t69760 = ({ const Value t69753 = get(A3_37249, NM(129), SITE(43122)); ({ const Value t69754[] = {Value((num(get(get(A3_37249, NM(129), SITE(43123)), NM(140), SITE(43124))) - 0.1))}; invoke(t69753, NM(124), SITE(43125), t69754, uint32_t(1)); }); }); Value t69761 = ({ const Value t69755[] = {c2_37251, Value(1.04)}; call(G.mul2_4257, undefined, t69755, uint32_t(2)); }); Value t69762 = f4301(get(A3_37249, NM(477), SITE(43126)), Value(1.0)); Value t69763 = f4301(get(B14_37250, NM(477), SITE(43127)), Value(1.0)); Value t69764 = f4301(get(B14_37250, NM(477), SITE(43128)), Value(2.0)); Value t69765 = f4301(get(A3_37249, NM(477), SITE(43129)), Value(2.0)); f4304(t69757, t69758, t69759, t69760, t69761, t69762, t69763, t69764, t69765, ({ const Value t69756[] = {c2_37251, Value(0.8)}; call(G.mul2_4257, undefined, t69756, uint32_t(2)); }), side8_37199, L5_37174); });
}
}
(void)(last4_37201 = now4_37245);
}
} }
}
}
return undefined;
}
// edge7 130639
Value f4315(Value p_37337, Value side8_37338) { 
return (less(side8_37338, Value(0.0), 0) ? get(p_37337, NM(1784), SITE(43235)) : get(p_37337, NM(1788), SITE(43236)));
}
// p 131100
Value f4335(Value x_37500, double z_37501, Value T6_37485) { 
return ({ const Value t70134 = T6_37485; ({ const Value t70135[] = {x_37500, Value(z_37501), add(({ const Value t70136 = T6_37485; ({ const Value t70137[] = {x_37500, Value(z_37501)}; invoke(t70136, NM(145), SITE(43327), t70137, uint32_t(2)); }); }), Value(0.03))}; invoke(t70134, NM(60), SITE(43328), t70135, uint32_t(3)); }); });
}
// function 132369
Value w4426(const Call& c) { (void)c;   const double f3_38305 = num(c.fn->held_()[0]);  Value e_38306 = c[0]; 
return Value((num(e_38306) * f3_38305));
}
// mine7 135240
bool f4543(Value s2_39168, Value S03_39156, Value S110_39157) { 
return (less(s2_39168, S03_39156, 3) && less(s2_39168, S110_39157, 0));
}
// dim15 135307
Value f4550(Value c2_39270, double k_39271) { 
return listed({Value((num(element(c2_39270, 0.0)) * k_39271)), Value((num(element(c2_39270, 1.0)) * k_39271)), Value((num(element(c2_39270, 2.0)) * k_39271))});
}
// beam2 135308
Value f4551(Value p_39272, Value q2_39273, double w_39274, Value c2_39275, Value a2_39225, Value m3_39229, Value L5_39221) { 

(void)({ const Value t72849 = L5_39221; ({ const Value t72850[] = {f4552(p_39272, 0.0, (-w_39274), 0.0, a2_39225, m3_39229), f4552(p_39272, 0.0, w_39274, 0.0, a2_39225, m3_39229), f4552(q2_39273, 0.0, w_39274, 0.0, a2_39225, m3_39229), f4552(q2_39273, 0.0, (-w_39274), 0.0, a2_39225, m3_39229), c2_39275, Value(3.0)}; invoke(t72849, NM(1749), SITE(44600), t72850, uint32_t(6)); }); });
(void)({ const Value t72851 = L5_39221; ({ const Value t72852[] = {f4552(p_39272, (-w_39274), 0.0, 0.0, a2_39225, m3_39229), f4552(p_39272, w_39274, 0.0, 0.0, a2_39225, m3_39229), f4552(q2_39273, w_39274, 0.0, 0.0, a2_39225, m3_39229), f4552(q2_39273, (-w_39274), 0.0, 0.0, a2_39225, m3_39229), f4550(c2_39275, 0.84), Value(3.0)}; invoke(t72851, NM(1749), SITE(44601), t72852, uint32_t(6)); }); });
(void)({ const Value t72853 = L5_39221; ({ const Value t72854[] = {f4552(p_39272, 0.0, 0.0, (-w_39274), a2_39225, m3_39229), f4552(p_39272, 0.0, 0.0, w_39274, a2_39225, m3_39229), f4552(q2_39273, 0.0, 0.0, w_39274, a2_39225, m3_39229), f4552(q2_39273, 0.0, 0.0, (-w_39274), a2_39225, m3_39229), f4550(c2_39275, 0.92), Value(3.0)}; invoke(t72853, NM(1749), SITE(44602), t72854, uint32_t(6)); }); });
return undefined;
}
// function 135518
Value w4564(const Call& c) { (void)c;     Value q2_39427 = c[0]; 
return Value(equal(Value(kindOf(element(q2_39427, 0.0))), TX(523)));
}
// drawn2 137932
double f4696(Value p_40069, Value q2_40070, double near24_40044, double near15_40043) { Globals& G = *now_; 
double n3_40071 = (truthy(({ const Value t74448 = get(p_40069, NM(302), SITE(46078)); !truthy(t74448) ? t74448 : get(q2_40070, NM(302), SITE(46079)); })) ? near24_40044 : near15_40043);
if (less(({ const Value t74449[] = {get(p_40069, NM(7), SITE(46080)), get(q2_40070, NM(7), SITE(46081))}; call(G.apartX_4532, undefined, t74449, uint32_t(2)); }), Value(n3_40071), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t74450 = get(p_40069, NM(103), SITE(46082)); !truthy(t74450) ? t74450 : Value(!truthy(get(q2_40070, NM(103), SITE(46083)))); }))) {
(void)({ const Value t74451 = listed({q2_40070, p_40069}); const Value t74452 = listOf(t74451); p_40069 = element(t74452, 0.0); q2_40070 = element(t74452, 1.0); t74451; });
}
double g_40072 = 1000000000.0;
for (Walk t74453(f4693(p_40069)); t74453.next();) { Value l_40073 = t74453.now();
if (truthy(get(q2_40070, NM(302), SITE(46084)))) {
{
for (Walk t74454(get(get(q2_40070, NM(302), SITE(46085)), NM(117), SITE(46086))); t74454.next();) { Value e_40074 = t74454.now();
(void)(g_40072 = ({ double t74456 = g_40072; Jmin(t74456, num(({ const Value t74455[] = {l_40073, e_40074}; call(G.apartX_4532, undefined, t74455, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t74457(listed({get(get(q2_40070, NM(103), SITE(46087)), NM(124), SITE(46088)), ({ Value t74459; t74459 = ({ const Value t74460 = get(get(q2_40070, NM(103), SITE(46089)), NM(565), SITE(46090)); if (t74460.none()) goto L74458; get(t74460, NM(124), SITE(46091)); }); L74458: t74459; }), ({ Value t74462; t74462 = ({ const Value t74463 = get(get(q2_40070, NM(103), SITE(46092)), NM(1266), SITE(46093)); if (t74463.none()) goto L74461; get(t74463, NM(124), SITE(46094)); }); L74461: t74462; })})); t74457.next();) { Value e_40075 = t74457.now();
if (truthy(e_40075)) {
(void)(g_40072 = ({ double t74465 = g_40072; Jmin(t74465, num(({ const Value t74464[] = {e_40075, l_40073}; call(G.beside4_4531, undefined, t74464, uint32_t(2)); }))); }));
}
}
}
}
return ((g_40072 > n3_40071) ? 9000000000.0 : g_40072);
}
// at19 138356
Value f4753(Value x_40441, Value b_40442, Value off3_40427, Value cols3_40432, Value sc_40423, Value mid6_40426, double sg_40428, Value out10_40425) { Globals& G = *now_; 
Value p_40443 = f4752(x_40441, cols3_40432, sc_40423, mid6_40426, sg_40428, out10_40425); Value o_40444 = ({ const Value t74939[] = {p_40443, add(off3_40427, b_40442)}; call(G.lay3_4147, undefined, t74939, uint32_t(2)); });
return listed({({ Value t74940 = get(p_40443, NM(7), SITE(46498)); add(t74940, element(o_40444, 0.0)); }), ({ Value t74941 = get(p_40443, NM(493), SITE(46499)); add(t74941, element(o_40444, 1.0)); })});
}
Value w4753(const Call& c) { (void)c; const Value off3_40427 = c.fn->held_()[0]; const Value cols3_40432 = c.fn->held_()[1]; const Value sc_40423 = c.fn->held_()[2]; const Value mid6_40426 = c.fn->held_()[3]; const double sg_40428 = num(c.fn->held_()[4]); const Value out10_40425 = c.fn->held_()[5]; return Value(f4753(c[0], c[1], off3_40427, cols3_40432, sc_40423, mid6_40426, sg_40428, out10_40425)); }
// picture3 140324
Value f4925(Value sc_41574) { Globals& G = *now_; 
if (!truthy(get(get(sc_41574, NM(268), SITE(47920)), NM(1935), SITE(47921)))) {
{
(void)({ Value t77091 = get(sc_41574, NM(268), SITE(47924)); ({ const Value t77090 = ({ const Value t77088 = get(sc_41574, NM(522), SITE(47922)); ({ const Value t77089[] = {Value(G.W6_4650), Value(G.H5_4651)}; invoke(t77088, NM(1434), SITE(47923), t77089, uint32_t(2)); }); }); set(t77091, NM(1935), t77090, SITE(47925)); t77090; }); });
(void)f4917(sc_41574);
}
}
return get(get(sc_41574, NM(268), SITE(47926)), NM(1935), SITE(47927));
}
// function 140495
Value w4948(const Call& c) { (void)c;   const Value near15_41726 = c.fn->held_()[0]; const Value hh_41725 = c.fn->held_()[1]; const double H7_41709 = num(c.fn->held_()[2]); const Value a0_41721 = c.fn->held_()[3]; const Value b0_41722 = c.fn->held_()[4];  Value p_41745 = c[0]; 
return Value((f4943(p_41745, hh_41725, H7_41709, a0_41721, b0_41722) - 0.3));
}
// function 144062
Value w5061(const Call& c) { (void)c;   const Value k_42372 = c.fn->held_()[0];  Value h4_42375 = c[0]; 
return Value((((-num(h4_42375)) * 100.0) * num(k_42372)));
}
// h4 146166
Value f5288(double i_43642, Value w_43606, double e_43624, Box* f3_43622, Box* j_43626) { Globals& G = *now_; 
return ({ const Value t80061[] = {get(w_43606, NM(492), SITE(49615)), Value(((7850.0 + i_43642) + e_43624)), f3_43622->v, j_43626->v}; call(G.hash_268, undefined, t80061, uint32_t(4)); });
}
// function 147507
Value w5304(const Call& c) { (void)c;   const Value k_43773 = c.fn->held_()[0];  Value v_43803 = c[0]; Value i_43804 = c[1]; 
return Value(({ double t80346 = (({ double t80345 = ({ double t80344 = (num(v_43803) * 0.87); (t80344 * (0.36 + (0.64 * num(get(k_43773, NM(193), SITE(49775)))))); }); (t80345 / num(element(get(k_43773, NM(168), SITE(49776)), i_43804))); }) + 1.0); (t80346 - (0.87 * (0.36 + (0.64 * num(get(k_43773, NM(193), SITE(49777))))))); }));
}
// function 155593
Value w5393(const Call& c) { (void)c;   const Value k_44543 = c.fn->held_()[0];  Value a2_44544 = c[0]; Value b_44545 = c[1]; 
return Value(({ const double t82038 = ({ Value t82036 = element(a2_44544, k_44543); (num(t82036) - num(element(b_44545, k_44543))); }); truthy(t82038) ? t82038 : ({ Value t82037 = get(a2_44544, NM(2002), SITE(50995)); (num(t82037) - num(get(b_44545, NM(2002), SITE(50996)))); }); }));
}
// function 161739
Value w5453(const Call& c) { (void)c;   const Value was_44978 = c.fn->held_()[0];  Value q3_44984 = c[0]; 
return Value(({ Value t82779 = get(q3_44984, NM(22), SITE(51525)); !equal(t82779, ({ Value t82777; t82777 = ({ const Value t82778 = was_44978; if (t82778.none()) goto L82776; get(t82778, NM(22), SITE(51526)); }); L82776: t82777; })); }));
}
// bubble2 162364
Value f5461(Value x_45002, Value text2_45003, Value a2_45004, double top3_45005, Value w_45006, double alpha_45007, Value wide4_45008) { Globals& G = *now_; if (missing(alpha_45007)) alpha_45007 = 1.0; if (missing(wide4_45008)) wide4_45008 = Value(128.0); 
if (!(alpha_45007 > 0.01)) {
return undefined;
}
(void)({ const Value t82791 = ({ const Value t82790[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t82790, uint32_t(2)); }); set(x_45002, NM(26), t82791, SITE(51532)); t82791; });
Value words2_45009 = ({ const Value t82792 = text2_45003; ({ const Value t82793[] = {TX(67)}; invoke(t82792, NM(20), SITE(51533), t82793, uint32_t(1)); }); }); Value L5_45010 = listed({TX(2)});
for (Walk t82794(words2_45009); t82794.next();) { Value q2_45016 = t82794.now();
{
Value s2_45017 = (truthy(({ const Value t82797 = L5_45010; ({ const Value t82798[] = {Value((-1.0))}; invoke(t82797, NM(81), SITE(51535), t82798, uint32_t(1)); }); })) ? add(add(({ const Value t82795 = L5_45010; ({ const Value t82796[] = {Value((-1.0))}; invoke(t82795, NM(81), SITE(51534), t82796, uint32_t(1)); }); }), TX(67)), q2_45016) : q2_45016);
if (truthy(({ const bool t82803 = less(get(({ const Value t82799 = x_45002; ({ const Value t82800[] = {s2_45017}; invoke(t82799, NM(28), SITE(51536), t82800, uint32_t(1)); }); }), NM(29), SITE(51537)), wide4_45008, 1); !t82803 ? Value(t82803) : ({ const Value t82801 = L5_45010; ({ const Value t82802[] = {Value((-1.0))}; invoke(t82801, NM(81), SITE(51538), t82802, uint32_t(1)); }); }); }))) {
(void)({ const Value t82804 = L5_45010; ({ const Value t82805[] = {q2_45016}; invoke(t82804, NM(2), SITE(51539), t82805, uint32_t(1)); }); });
} else {
(void)({ const Value t82806 = s2_45017; put(L5_45010, Value((num(lengthOf(L5_45010, SITE(51540))) - 1.0)), t82806); t82806; });
}
}
}
double W9_45011 = num(add(({ const Value t82807 = global(NM(14), SITE(51541)); ({ Arr* t82808 = array(1); spread(t82808, ({ const Value t82809 = L5_45010; ({ const Value t82810[] = {Value(function(w5462, "", 1, {x_45002}, 2))}; invoke(t82809, NM(16), SITE(51542), t82810, uint32_t(1)); }); })); const Value t82808r = invoke(t82807, NM(130), SITE(51543), t82808->a, uint32_t(t82808->n)); keep(t82808); t82808r; }); }), Value(14.0))); double H7_45012 = ((num(lengthOf(L5_45010, SITE(51544))) * 14.0) + 8.0); Value l_45013 = ({ const Value t82811[] = {Value((num(a2_45004) - (W9_45011 * 0.5))), Value(4.0), Value(((num(w_45006) - W9_45011) - 4.0))}; call(G.clamp26_5399, undefined, t82811, uint32_t(3)); }); double y_45014 = Jmax(3.0, ((top3_45005 - H7_45012) - 7.0)); Value p_45015 = ({ const Value t82812[] = {a2_45004, add(l_45013, Value(10.0)), Value((num(add(l_45013, Value(W9_45011))) - 10.0))}; call(G.clamp26_5399, undefined, t82812, uint32_t(3)); });
(void)({ const Value t82813 = x_45002; invoke(t82813, NM(35), SITE(51545), nullptr, uint32_t(0)); });
(void)({ const double t82814 = alpha_45007; set(x_45002, NM(30), Value(t82814), SITE(51546)); t82814; });
(void)({ const Value t82815 = TX(2892); set(x_45002, NM(27), t82815, SITE(51547)); t82815; });
(void)({ const Value t82816 = G.INK8_5402; set(x_45002, NM(289), t82816, SITE(51548)); t82816; });
(void)({ const double t82817 = 1.2; set(x_45002, NM(290), Value(t82817), SITE(51549)); t82817; });
(void)({ const Value t82818 = x_45002; invoke(t82818, NM(119), SITE(51550), nullptr, uint32_t(0)); });
(void)({ const Value t82819 = x_45002; ({ const Value t82820[] = {l_45013, Value(y_45014), Value(W9_45011), Value(H7_45012), Value(6.0)}; invoke(t82819, NM(1626), SITE(51551), t82820, uint32_t(5)); }); });
(void)({ const Value t82821 = x_45002; invoke(t82821, NM(291), SITE(51552), nullptr, uint32_t(0)); });
(void)({ const Value t82822 = x_45002; invoke(t82822, NM(204), SITE(51553), nullptr, uint32_t(0)); });
(void)({ const Value t82823 = x_45002; invoke(t82823, NM(119), SITE(51554), nullptr, uint32_t(0)); });
(void)({ const Value t82824 = x_45002; ({ const Value t82825[] = {Value((num(p_45015) - 5.0)), Value(((y_45014 + H7_45012) - 0.6))}; invoke(t82824, NM(326), SITE(51555), t82825, uint32_t(2)); }); });
(void)({ const Value t82826 = x_45002; ({ const Value t82827[] = {p_45015, Value(((y_45014 + H7_45012) + 6.0))}; invoke(t82826, NM(276), SITE(51556), t82827, uint32_t(2)); }); });
(void)({ const Value t82828 = x_45002; ({ const Value t82829[] = {add(p_45015, Value(5.0)), Value(((y_45014 + H7_45012) - 0.6))}; invoke(t82828, NM(276), SITE(51557), t82829, uint32_t(2)); }); });
(void)({ const Value t82830 = x_45002; invoke(t82830, NM(204), SITE(51558), nullptr, uint32_t(0)); });
(void)({ const Value t82831 = x_45002; invoke(t82831, NM(119), SITE(51559), nullptr, uint32_t(0)); });
(void)({ const Value t82832 = x_45002; ({ const Value t82833[] = {Value((num(p_45015) - 5.0)), Value((y_45014 + H7_45012))}; invoke(t82832, NM(326), SITE(51560), t82833, uint32_t(2)); }); });
(void)({ const Value t82834 = x_45002; ({ const Value t82835[] = {p_45015, Value(((y_45014 + H7_45012) + 6.0))}; invoke(t82834, NM(276), SITE(51561), t82835, uint32_t(2)); }); });
(void)({ const Value t82836 = x_45002; ({ const Value t82837[] = {add(p_45015, Value(5.0)), Value((y_45014 + H7_45012))}; invoke(t82836, NM(276), SITE(51562), t82837, uint32_t(2)); }); });
(void)({ const Value t82838 = x_45002; invoke(t82838, NM(291), SITE(51563), nullptr, uint32_t(0)); });
(void)({ const Value t82839 = TX(2893); set(x_45002, NM(27), t82839, SITE(51564)); t82839; });
(void)({ const Value t82840 = TX(11); set(x_45002, NM(31), t82840, SITE(51565)); t82840; });
(void)({ const Value t82841 = L5_45010; ({ const Value t82842[] = {Value(function(w5463, "", 2, {x_45002, l_45013, Value(W9_45011), Value(y_45014)}, 2))}; invoke(t82841, NM(21), SITE(51566), t82842, uint32_t(1)); }); });
(void)({ const Value t82843 = x_45002; invoke(t82843, NM(40), SITE(51567), nullptr, uint32_t(0)); });
(void)({ const Value t82844 = TX(13); set(x_45002, NM(31), t82844, SITE(51568)); t82844; });
return listed({l_45013, Value(y_45014), Value(W9_45011), Value(H7_45012)});
}
// function 164640
Value w5483(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45126 = c.fn->held_()[0]; Box* z_45137 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* nz_45138 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* short2_45139 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value q2_45144 = c[0]; 
return ({ const Value t83074[] = {x_45126, q2_45144, z_45137->v, nz_45138->v, short2_45139->v}; call(G.wideOf2_5448, undefined, t83074, uint32_t(5)); });
}
// function 164681
Value w5490(const Call& c) { (void)c;     Value a2_45175 = c[0]; Value q2_45176 = c[1]; 
return add(({ Value t83117 = ({ Value t83116 = ({ Value t83115 = add(a2_45175, element(q2_45176, 0.0)); add(t83115, element(q2_45176, 1.0)); }); add(t83116, element(q2_45176, 2.0)); }); add(t83117, element(q2_45176, 3.0)); }), Value(5.0));
}
// function 170590
Value w5593(const Call& c) { (void)c;   const Value c2_45713 = c.fn->held_()[0];  Value x_45714 = c[0]; 
return Value(!truthy(({ const Value t84234 = get(get(c2_45713, NM(717), SITE(52959)), NM(1072), SITE(52960)); ({ const Value t84235[] = {get(x_45714, NM(80), SITE(52961))}; invoke(t84234, NM(443), SITE(52962), t84235, uint32_t(1)); }); })));
}
// function 173226
Value w5818(const Call& c) { (void)c;     Value l_46460 = c[0]; 
return element(l_46460, 0.0);
}
// function 175362
Value w5953(const Call& c) { Globals& G = *now_; (void)c;     Value h4_46953 = c[0]; 
return Value(!truthy(({ const Value t88348 = G.GONE2_5125; ({ const Value t88349[] = {get(h4_46953, NM(495), SITE(56938))}; invoke(t88348, NM(84), SITE(56939), t88349, uint32_t(1)); }); })));
}
// function 178339
Value w6199(const Call& c) { (void)c;     Value p3_47787 = c[0]; 
for (Walk t90368(listed({Value((-0.03)), Value(0.03)})); t90368.next();) { Value a2_47788 = t90368.now();
(void)({ const Value t90369 = p3_47787; ({ const Value t90370[] = {a2_47788, Value(0.018), Value(0.024), TX(4387), TX(4319), Value(0.006)}; invoke(t90369, NM(171), SITE(58261), t90370, uint32_t(6)); }); });
}
(void)({ const Value t90371 = p3_47787; ({ const Value t90372[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4319), Value(0.006)}; invoke(t90371, NM(117), SITE(58262), t90372, uint32_t(3)); }); });
return undefined;
}
// engine2 178395
Value f6211(Value c2_47818) { Globals& G = *now_; 
const Value t90426 = c2_47818; needObject(t90426); Value G22_47819 = get(t90426, NM(703), SITE(58286)); Value d_47820 = ({ const Value t90427[] = {G22_47819}; call(G.side6_6107, undefined, t90427, uint32_t(1)); }); double y02_47821 = (0.24 + G.DECK3_6063); Value clear2_47822 = add(({ Value t90428 = get(G22_47819, NM(2406), SITE(58287)); add(t90428, Value(G.DECK3_6063)); }), Value(0.12)); double far8_47823 = (Jmax((less(d_47820, Value(0.0), 1) ? ({ Value t90429 = get(G22_47819, NM(166), SITE(58288)); (num(t90429) - num(get(G22_47819, NM(2134), SITE(58289)))); }) : ({ Value t90430 = get(G22_47819, NM(2134), SITE(58290)); (num(t90430) - num(get(G22_47819, NM(394), SITE(58291)))); })), 0.5) + 0.62); Value mx_47824 = ({ Value t90431 = get(G22_47819, NM(2134), SITE(58292)); add(t90431, Value((num(d_47820) * far8_47823))); });
return made(SHAPE(1003), {TX(1563), listed({({ Value t90432 = get(G22_47819, NM(2134), SITE(58293)); add(t90432, Value((num(d_47820) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(3159), TX(1563)})}), ({ Arr* t90433 = array(3); spread(t90433, ({ const Value t90434[] = {Value(0.25), Value(2.7)}; call(G.hauled_6110, undefined, t90434, uint32_t(2)); })); t90433->push(listed({Value(3.07), TX(4250), Value((-2.0))})); t90433->push(listed({Value(3.1), TX(4248), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t90433}; }), Value(function(w6212, "at", 1, {Value(y02_47821), clear2_47822, G22_47819, d_47820, mx_47824}, 0))});
}
Value w6211(const Call& c) { (void)c;  return Value(f6211(c[0])); }
// swap2 178409
Value f6213(Value c2_47831) { Globals& G = *now_; 
const Value t90453 = c2_47831; needObject(t90453); Value G22_47832 = get(t90453, NM(703), SITE(58304)); Value i1_47833 = ({ const Value t90454 = get(c2_47831, NM(2419), SITE(58305)); !t90454.none() ? t90454 : get(G22_47832, NM(495), SITE(58306)); }); Value i2_47834 = ({ const Value t90455 = get(c2_47831, NM(2420), SITE(58307)); !t90455.none() ? t90455 : get(G22_47832, NM(495), SITE(58308)); }); Value H1_47835 = element(({ const Value t90456[] = {i1_47833}; call(G.engineSize_2425, undefined, t90456, uint32_t(1)); }), 1.0); Value H22_47836 = element(({ const Value t90457[] = {i2_47834}; call(G.engineSize_2425, undefined, t90457, uint32_t(1)); }), 1.0); Value d_47837 = ({ const Value t90458[] = {G22_47832}; call(G.side6_6107, undefined, t90458, uint32_t(1)); }); double y02_47838 = (0.24 + G.DECK3_6063); Value clear2_47839 = add(({ Value t90459 = get(G22_47832, NM(2406), SITE(58309)); add(t90459, Value(G.DECK3_6063)); }), Value(0.12)); Value far8_47840 = (less(d_47837, Value(0.0), 1) ? get(G22_47832, NM(166), SITE(58310)) : get(G22_47832, NM(394), SITE(58311))); Value mx_47841 = add(far8_47840, Value((num(d_47837) * 0.62))); Value near15_47842 = listed({({ Value t90460 = get(G22_47832, NM(2134), SITE(58312)); add(t90460, Value((num(d_47837) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_47843 = listed({get(G22_47832, NM(186), SITE(58313)), Value(1.25), Value(1.05)});
return made(SHAPE(1025), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6214, "view", 1, {near15_47842, all6_47843}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(3159), TX(3019)}), listed({Value(8.7), TX(3159), TX(3026)}), listed({Value(11.3), TX(3159), TX(4393)})}), ({ Arr* t90461 = array(6); spread(t90461, ({ const Value t90462[] = {Value(0.3), Value(2.1)}; call(G.hauled_6110, undefined, t90462, uint32_t(2)); })); t90461->push(listed({Value(2.36), TX(4248), Value((-5.0)), Value(0.5), Value(3.64)})); t90461->push(listed({Value(3.86), TX(4248), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t90461, ({ const Value t90463[] = {Value(5.4), Value(7.0)}; call(G.hauled_6110, undefined, t90463, uint32_t(2)); })); t90461->push(listed({Value(7.58), TX(4248), Value((-5.0)), Value(0.5), Value(8.53)})); t90461->push(listed({Value(11.4), TX(1236)})); Value{t90461}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6215, "at", 1, {Value(y02_47838), clear2_47839, far8_47840, d_47837, mx_47841, G22_47832, i1_47833, i2_47834, H1_47835, H22_47836}, 0))});
}
Value w6213(const Call& c) { (void)c;  return Value(f6213(c[0])); }
// function 179952
Value w6332(const Call& c) { (void)c;   const Value t_48184 = c.fn->held_()[0];  Value p2_48203 = c[0]; 
double a2_48204 = (0.16 * std::sin((num(t_48184) * 0.5)));
(void)({ const Value t91752 = p2_48203; ({ const Value t91753[] = {Value(a2_48204), Value(0.0), Value(function(w6333, "", 1, {t_48184}, 2)), Value(0.0), Value(((std::cos((num(t_48184) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t91752, NM(664), SITE(58989), t91753, uint32_t(6)); }); });
return undefined;
}
// function 181085
Value w6467(const Call& c) { (void)c;   const Value t_48616 = c.fn->held_()[0]; const bool off3_48621 = truthy(c.fn->held_()[1]);  Value p2_48625 = c[0]; 
return f2054(p2_48625, made(SHAPE(1084), {Value(less(t_48616, Value(3.6), 1)), Value(off3_48621)}));
}
// function 181207
Value w6507(const Call& c) { (void)c;   const Value d_48718 = c.fn->held_()[0]; const Value G22_48720 = c.fn->held_()[1]; const Value v_48721 = c.fn->held_()[2]; const Value m3_48723 = c.fn->held_()[3]; const Value t_48731 = c.fn->held_()[4]; const Value run9_48732 = c.fn->held_()[5]; const double c22_48726 = num(c.fn->held_()[6]); const Value X_48724 = c.fn->held_()[7];  Value p_48735 = c[0]; 
if (equal(get(d_48718, NM(152), SITE(59649)), TX(2747))) {
(void)({ const Value t92818 = p_48735; ({ const Value t92819[] = {Value((num(get(G22_48720, NM(394), SITE(59650))) - 0.32)), Value(0.0), Value(function(w6508, "", 1, {}, 2))}; invoke(t92818, NM(664), SITE(59651), t92819, uint32_t(3)); }); });
}
if (truthy(v_48721)) {
{
(void)({ const Value t92820 = p_48735; ({ const Value t92821[] = {element(m3_48723, 0.0), element(m3_48723, 1.0), Value(function(w6509, "", 1, {}, 2)), Value(({ double t92822 = (0.05 * std::sin((num(t_48731) * 1.7))); (t92822 + (truthy(run9_48732) ? (0.04 * std::sin((num(t_48731) * 41.0))) : 0.0)); }))}; invoke(t92820, NM(664), SITE(59652), t92821, uint32_t(4)); }); });
}
} else {
if (equal(get(d_48718, NM(152), SITE(59653)), TX(4699))) {
(void)({ const Value t92823 = p_48735; ({ const Value t92824[] = {Value((num(get(G22_48720, NM(186), SITE(59654))) - 0.02)), Value(0.92), Value(function(w6510, "", 1, {}, 2))}; invoke(t92823, NM(664), SITE(59655), t92824, uint32_t(3)); }); });
} else {
{
(void)({ const Value t92825 = p_48735; ({ const Value t92826[] = {Value((num(get(G22_48720, NM(186), SITE(59656))) - 0.02)), Value(0.9), Value(function(w6511, "", 1, {}, 2))}; invoke(t92825, NM(664), SITE(59657), t92826, uint32_t(3)); }); });
if (less(t_48731, Value(c22_48726), 1)) {
(void)({ const Value t92827 = p_48735; ({ const Value t92828[] = {Value((num(add(X_48724, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6512, "", 1, {}, 2))}; invoke(t92827, NM(664), SITE(59658), t92828, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t92829 = p_48735; ({ const Value t92830[] = {listed({listed({Value((num(get(G22_48720, NM(166), SITE(59659))) - 0.02)), Value(0.52)}), listed({Value((num(get(G22_48720, NM(166), SITE(59660))) - 0.1)), Value(0.6)}), listed({Value((num(get(G22_48720, NM(166), SITE(59661))) - 0.16)), Value(0.56)})}), TX(4756), Value(0.0)}; invoke(t92829, NM(124), SITE(59662), t92830, uint32_t(3)); }); });
return undefined;
}
// lamp7 181366
Value f6536(Value p_48869, Value X_48870, double y_48871, Value hot3_48872, Value G22_48873) { 
(void)({ const Value t93038 = p_48869; ({ const Value t93039[] = {X_48870, Value(0.0), Value(function(w6537, "", 1, {}, 2))}; invoke(t93038, NM(664), SITE(59822), t93039, uint32_t(3)); }); });
(void)({ const Value t93040 = p_48869; ({ const Value t93041[] = {listed({listed({Value((num(X_48870) - 0.42)), Value(0.075)}), listed({add(X_48870, Value(0.34)), Value(0.075)})}), TX(4205), Value(0.05)}; invoke(t93040, NM(570), SITE(59823), t93041, uint32_t(3)); }); });
for (Walk t93042(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t93042.next();) { Value q2_48875 = t93042.now();
(void)({ const Value t93043 = p_48869; ({ const Value t93044[] = {add(X_48870, q2_48875), Value(0.035), Value(0.035), TX(825)}; invoke(t93043, NM(171), SITE(59824), t93044, uint32_t(4)); }); });
}
(void)({ const Value t93045 = p_48869; ({ const Value t93046[] = {listed({listed({X_48870, Value(0.08)}), listed({X_48870, Value((y_48871 + 0.34))})}), TX(4723), Value(0.055)}; invoke(t93045, NM(570), SITE(59825), t93046, uint32_t(3)); }); });
(void)({ const Value t93047 = p_48869; ({ const Value t93048[] = {Value((num(X_48870) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1833), Value(1.0), Value(0.015)}; invoke(t93047, NM(61), SITE(59826), t93048, uint32_t(7)); }); });
(void)({ const Value t93049 = p_48869; ({ const Value t93050[] = {add(X_48870, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_48872, Value(0.5), 1) ? TX(4781) : TX(436)), Value(0.5)}; invoke(t93049, NM(171), SITE(59827), t93050, uint32_t(5)); }); });
(void)({ const Value t93051 = p_48869; ({ const Value t93052[] = {listed({listed({add(X_48870, Value(0.16)), Value((y_48871 + 0.26))}), listed({X_48870, Value((y_48871 + 0.3))}), listed({Value((num(X_48870) - 0.95)), Value((y_48871 + 0.18))})}), TX(4205), Value(0.04)}; invoke(t93051, NM(570), SITE(59828), t93052, uint32_t(3)); }); });
(void)({ const Value t93053 = p_48869; ({ const Value t93054[] = {listed({listed({X_48870, Value((y_48871 - 0.12))}), listed({Value((num(X_48870) - 0.42)), Value((y_48871 + 0.2))})}), TX(435), Value(0.022)}; invoke(t93053, NM(570), SITE(59829), t93054, uint32_t(3)); }); });
(void)({ const Value t93055 = p_48869; ({ const Value t93056[] = {listed({listed({Value((num(X_48870) - 1.05)), Value((y_48871 + 0.19))}), listed({Value((num(X_48870) - 1.05)), Value((y_48871 + 0.06))})}), TX(1840), Value(0.035)}; invoke(t93055, NM(570), SITE(59830), t93056, uint32_t(3)); }); });
(void)({ const Value t93057 = p_48869; ({ const Value t93058[] = {listed({listed({Value((num(X_48870) - 1.6)), Value((y_48871 + 0.09))}), listed({Value((num(X_48870) - 0.5)), Value((y_48871 + 0.09))}), listed({Value((num(X_48870) - 0.44)), Value((y_48871 - 0.03))}), listed({Value((num(X_48870) - 1.66)), Value((y_48871 - 0.03))})}), TX(4782)}; invoke(t93057, NM(124), SITE(59831), t93058, uint32_t(2)); }); });
(void)({ const Value t93059 = p_48869; ({ const Value t93060[] = {Value((num(X_48870) - 1.62)), Value((y_48871 - 0.055)), Value(1.14), Value(0.035), (less(hot3_48872, Value(0.05), 1) ? glue({TX(4783), Value(double(i32((120.0 + (90.0 * num(hot3_48872)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_48872)))) | i32(0.0))), TX(22)}) : TX(4784)), Value(0.6)}; invoke(t93059, NM(61), SITE(59832), t93060, uint32_t(6)); }); });
{ double n3_48876 = 0.0;
for (; (n3_48876 < 6.0); (n3_48876 = (n3_48876 + 1.0))) {
(void)({ const Value t93062 = p_48869; ({ const Value t93063[] = {listed({listed({Value(({ double t93064 = (num(X_48870) - 1.52); (t93064 + (n3_48876 * 0.19)); })), Value((y_48871 - 0.06))}), listed({Value(({ double t93065 = (num(X_48870) - 1.52); (t93065 + (n3_48876 * 0.19)); })), Value((y_48871 - 0.02))})}), TX(4785), Value(0.01)}; invoke(t93062, NM(117), SITE(59833), t93063, uint32_t(3)); }); });
} }
return undefined;
}
// function 181491
Value w6551(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48913 = c.fn->held_()[0]; const Value n3_48914 = c.fn->held_()[1]; const Value nx_48939 = c.fn->held_()[2]; const double wait_48922 = num(c.fn->held_()[3]); const Value r4_48919 = c.fn->held_()[4]; const Value c2_48912 = c.fn->held_()[5];  Value p2_48952 = c[0]; 
return ({ const Value t93238[] = {p2_48952, get(G22_48913, NM(495), SITE(59921)), n3_48914, Value(((-(num(nx_48939) - wait_48922)) / num(r4_48919))), get(c2_48912, NM(1223), SITE(59922))}; call(G.wheel4_2413, undefined, t93238, uint32_t(5)); });
}
// at 181773
Value w6623(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49199 = c.fn->held_()[0]; const bool mix_2_49203 = truthy(c.fn->held_()[1]); const double mx_49202 = num(c.fn->held_()[2]); const Value d_49201 = c.fn->held_()[3]; const Value G22_49200 = c.fn->held_()[4];  Value t_49204 = c[0]; 
Value m3_49205 = ({ Value t93666 = get(c2_49199, NM(425), SITE(60152)); Value t93667 = ((mix_2_49203 && equal(get(c2_49199, NM(425), SITE(60153)), TX(3160))) ? listed({listed({Value(0.0), Value((mx_49202 + (num(d_49201) * 0.25))), TX(500), made(SHAPE(181), {TX(31)})})}) : listed({listed({Value(0.0), Value(mx_49202), TX(4669), made(SHAPE(181), {(mix_2_49203 ? TX(1579) : TX(4834))})}), listed({Value(2.2), Value(mx_49202), (mix_2_49203 ? TX(1563) : TX(1442))}), listed({Value(3.1), Value(mx_49202), TX(4391)})})); f6104(t_49204, t93666, t93667, made(SHAPE(272), {Value((-num(d_49201)))})); });
if (equal(get(m3_49205, NM(361), SITE(60154)), TX(4669))) {
(void)({ double t93668 = (mx_49202 - (num(d_49201) * 0.5)); f6105(m3_49205, Value(t93668), get(G22_49200, NM(2406), SITE(60155)), undefined); });
}
if (equal(get(m3_49205, NM(84), SITE(60156)), TX(31))) {
{
(void)f6105(m3_49205, Value((mx_49202 - (num(d_49201) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1142), {made(SHAPE(1143), {Value(({ Value t93671 = ({ const Value t93669[] = {t_49204, Value(0.06), Value(0.4)}; call(G.S39_6251, undefined, t93669, uint32_t(3)); }); (num(t93671) * (1.0 - num(({ const Value t93670[] = {t_49204, Value(3.3), Value(3.65)}; call(G.S39_6251, undefined, t93670, uint32_t(3)); })))); })), Value((mix_2_49203 ? (0.009 * std::sin((num(t_49204) * 74.0))) : 0.0)), Value(false)}), listed({m3_49205}), (((equal(get(c2_49199, NM(425), SITE(60157)), TX(3160)) && equal(get(G22_49200, NM(83), SITE(60158)), TX(2743))) && !truthy(get(G22_49200, NM(148), SITE(60159)))) ? listed({Value(function(w6624, "", 1, {}, 2))}) : Value(array())), ((mix_2_49203 && equal(get(c2_49199, NM(425), SITE(60162)), TX(3160))) ? listed({Value((mx_49202 + (num(d_49201) * 0.02))), Value(1.14), get(G22_49200, NM(2134), SITE(60160)), get(G22_49200, NM(2406), SITE(60161))}) : null)});
}
// function 184381
Value w6700(const Call& c) { (void)c;   const Value l2_49576 = c.fn->held_()[0];  Value q2_49577 = c[0]; 
return Value(({ Value t94383 = get(q2_49577, NM(80), SITE(60680)); equal(t94383, get(l2_49576, NM(80), SITE(60681))); }));
}
// view 184447
Value w6718(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49616 = c.fn->held_()[0]; const Value a2_49618 = c.fn->held_()[1];  Value t_49625 = c[0]; 
return listed({Value((num(add(add(get(G22_49616, NM(394), SITE(60734)), a2_49618), Value(1.4))) / 2.0)), ({ const Value t94435[] = {Value(1.5), Value(1.2), ({ const Value t94436[] = {t_49625, Value(2.0), Value(5.0)}; call(G.S42_6363, undefined, t94436, uint32_t(3)); })}; call(G.mix30_6360, undefined, t94435, uint32_t(3)); }), Value(1.12)});
}
// function 196919
Value w6895(const Call& c) { (void)c;   const Value used_50264 = c.fn->held_()[0];  Value n3_50273 = c[0]; 
return Value(!truthy(({ const Value t96637 = used_50264; ({ const Value t96638[] = {n3_50273}; invoke(t96637, NM(443), SITE(62890), t96638, uint32_t(1)); }); })));
}
// peaks 464
Value w6979(const Call& c) { (void)c;     Value d_50498 = c[0]; 
return ({ const Value t98034 = listed({Value(0.0), Value(1.0)}); ({ const Value t98035[] = {Value(function(w6980, "", 1, {d_50498}, 2))}; invoke(t98034, NM(16), SITE(64449), t98035, uint32_t(1)); }); });
}
// function 562
Value w6999(const Call& c) { (void)c;     Value c2_50563 = c[0]; 
return made(SHAPE(1033), {c2_50563});
}
// function 959
Value w7067(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50796 = c.fn->held_()[0]; const Value all6_50797 = c.fn->held_()[1];  Value k_50804 = c[0]; 
bool na_50805 = (equal(k_50804, TX(2680)) && equal(get(car3_50796, NM(2058), SITE(65012)), TX(1326))); Value c2_50806 = element(all6_50797, (equal(k_50804, TX(2680)) ? (na_50805 ? TX(1663) : TX(5227)) : k_50804));
if (!truthy(c2_50806)) {
return null;
}
Value o_50807 = ({ Arr* t98721 = array(1); spread(t98721, c2_50806); Value{t98721}; });
(void)({ const Value t98722 = (na_50805 ? TX(5402) : element(G.SIDE_116, k_50804)); put(o_50807, Value(1.0), t98722); t98722; });
return o_50807;
}
// function 1338
Value w7122(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_51102 = c.fn->held_()[0]; const Value w_51089 = c.fn->held_()[1]; const Value h4_51090 = c.fn->held_()[2];  Value n4_51104 = c[0]; Value i_51105 = c[1]; 
return ({ const Value t99365[] = {q2_51102, n4_51104, Value(((num(add(i_51105, Value(0.5))) / 4.0) * num(w_51089))), Value((num(h4_51090) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65632)), TX(11)}; call(G.label_60, undefined, t99365, uint32_t(7)); });
}
// back 1574
Value w7162(const Call& c) { (void)c;   const Value DIN3_51212 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value TOP17_51221 = c.fn->held_()[2]; const Value bodyOf3_51211 = c.fn->held_()[3]; const Value figured_51229 = c.fn->held_()[4]; const Value LEAN0_51219 = c.fn->held_()[5];  Value p_51318 = c[0]; Value S44_51319 = c[1]; Value D11_51320 = c[2]; 
Value x_51321 = get(p_51318, NM(7), SITE(65845));
(void)({ const Value t99616 = p_51318; ({ const Value t99617[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5522), TX(658), Value(1.4)}; invoke(t99616, NM(581), SITE(65846), t99617, uint32_t(5)); }); });
(void)({ const Value t99618 = p_51318; ({ const Value t99619[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t99620 = p_51318; ({ const Value t99621[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5523), TX(5524), TX(5525), TX(5526)}; invoke(t99620, NM(335), SITE(65847), t99621, uint32_t(8)); }); })}; invoke(t99618, NM(476), SITE(65848), t99619, uint32_t(6)); }); });
(void)({ const Value t99622 = x_51321; invoke(t99622, NM(35), SITE(65849), nullptr, uint32_t(0)); });
(void)({ const Value t99623 = x_51321; invoke(t99623, NM(121), SITE(65850), nullptr, uint32_t(0)); });
{ double i_51322 = 0.0;
for (; (i_51322 < 90.0); (i_51322 = (i_51322 + 1.0))) {
(void)({ const Value t99625 = p_51318; ({ const Value t99626[] = {(truthy(Jmod(i_51322, 3.0)) ? TX(2621) : TX(346)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_51322 * 2.05))), Value(143.0), Value(((-90.0) + (i_51322 * 2.05)))}; invoke(t99625, NM(49), SITE(65851), t99626, uint32_t(6)); }); });
} }
(void)({ const Value t99627 = x_51321; invoke(t99627, NM(40), SITE(65852), nullptr, uint32_t(0)); });
for (Walk t99628(listed({Value((-69.0)), Value(69.0)})); t99628.next();) { Value m3_51323 = t99628.now();
{
(void)({ const Value t99629 = p_51318; ({ const Value t99630[] = {m3_51323, Value(27.0), Value(68.0), TX(5527)}; invoke(t99629, NM(349), SITE(65853), t99630, uint32_t(4)); }); });
(void)({ const Value t99631 = p_51318; ({ const Value t99632[] = {m3_51323, Value(27.0), Value(66.8), Value(2.6), ({ const Value t99633 = p_51318; ({ const Value t99634[] = {m3_51323, Value(27.0), Value(67.0)}; invoke(t99633, NM(312), SITE(65854), t99634, uint32_t(3)); }); })}; invoke(t99631, NM(48), SITE(65855), t99632, uint32_t(5)); }); });
(void)({ const Value t99635 = p_51318; ({ const Value t99636[] = {m3_51323, Value(27.0), Value(63.5), TX(1894), TX(4852)}; invoke(t99635, NM(914), SITE(65856), t99636, uint32_t(5)); }); });
}
}
(void)({ const Value t99637 = p_51318; ({ const Value t99638[] = {S44_51319, Value(61.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5528), TX(5528), TX(5529)}), TX(5530)})}; invoke(t99637, NM(2733), SITE(65857), t99638, uint32_t(3)); }); });
(void)({ const Value t99639 = p_51318; ({ const Value t99640[] = {S44_51319, get(S44_51319, NM(24), SITE(65858)), get(S44_51319, NM(130), SITE(65859)), Value(61.6), Value(2.4), TX(5530)}; invoke(t99639, NM(1112), SITE(65860), t99640, uint32_t(6)); }); });
(void)({ const Value t99641 = p_51318; ({ const Value t99642[] = {S44_51319, Value(42.0), Value(12.5), TX(5528), made(SHAPE(1296), {DIN3_51212, TX(5531)})}; invoke(t99641, NM(2734), SITE(65861), t99642, uint32_t(5)); }); });
(void)({ const Value t99643 = p_51318; ({ const Value t99644[] = {TX(5532), Value((-69.0)), Value(46.0), Value(8.0), TX(5533)}; invoke(t99643, NM(440), SITE(65862), t99644, uint32_t(5)); }); });
(void)({ const Value t99645 = p_51318; ({ const Value t99646[] = {add(TX(5534), get(S44_51319, NM(2735), SITE(65863))), Value((-69.0)), Value(12.0), Value(7.0), TX(5533)}; invoke(t99645, NM(440), SITE(65864), t99646, uint32_t(5)); }); });
(void)f7160(p_51318, 69.0, 27.0, 65.0, f7149(D11_51320, TOP17_51221, bodyOf3_51211), undefined, figured_51229, LEAN0_51219, U2_51210);
(void)({ const Value t99647 = p_51318; ({ const Value t99648[] = {get(U2_51210, NM(126), SITE(65865)), Value(69.0), Value(46.0), Value(8.0), TX(5533)}; invoke(t99647, NM(440), SITE(65866), t99648, uint32_t(5)); }); });
for (Walk t99649(({ const Value t99651 = listed({TX(5491), TX(4146), TX(5492)}); invoke(t99651, NM(71), SITE(65867), nullptr, uint32_t(0)); })); t99649.next();) { const Value t99650 = listOf(t99649.now()); Value i_51324 = element(t99650, 0.0); Value n3_51325 = element(t99650, 1.0);
{
double X_51326 = ((num(i_51324) - 1.0) * 60.0);
(void)({ const Value t99652 = p_51318; ({ const Value t99653[] = {Value(X_51326), Value((-65.0)), Value(22.0), TX(5527)}; invoke(t99652, NM(349), SITE(65868), t99653, uint32_t(4)); }); });
(void)({ const Value t99654 = p_51318; ({ const Value t99655[] = {Value(X_51326), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51325, TX(5535), Value(1.4), TX(5528), Value(7.4), Value(0.5), (truthy(i_51324) ? TX(5530) : null)})}; invoke(t99654, NM(461), SITE(65869), t99655, uint32_t(6)); }); });
}
}
return undefined;
}
// function 1780
Value w7181(const Call& c) { (void)c;   const Value clamp64_51201 = c.fn->held_()[0]; const Value p_51404 = c.fn->held_()[1];  Value f3_51409 = c[0]; Value i_51410 = c[1]; 
double x_51411 = ({ double t99970 = ((-119.0) + (num(i_51410) * 66.0)); (t99970 + (40.0 * num(({ const Value t99969[] = {f3_51409}; call(clamp64_51201, undefined, t99969, uint32_t(1)); })))); });
(void)({ const Value t99971 = p_51404; ({ const Value t99972[] = {TX(5636), Value(2.4), Value(x_51411), Value(71.0), Value(x_51411), Value(83.0)}; invoke(t99971, NM(49), SITE(66050), t99972, uint32_t(6)); }); });
return undefined;
}
// max 1997
Value w7194(const Call& c) { (void)c;      
return Value(14000.0);
}
// function 2253
Value w7210(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value p_51614 = c.fn->held_()[1]; const Value W9_51617 = c.fn->held_()[2];  const Value t100634 = listOf(c[0]); Value X_51626 = element(t100634, 0.0); Value y_51627 = element(t100634, 1.0); Value n3_51628 = element(t100634, 2.0); Value i_51629 = c[1]; 
{ double k_51630 = 0.0;
for (; (k_51630 <= 4.0); (k_51630 = (k_51630 + 1.0))) {
{
Value w_51631 = ({ const Value t100636[] = {Value(((-56.0) + (k_51630 * 28.0)))}; call(clk2_51199, undefined, t100636, uint32_t(1)); }); double c2_51632 = std::cos(num(w_51631)); double s2_51633 = std::sin(num(w_51631));
(void)({ const Value t100637 = p_51614; ({ const Value t100638[] = {((equal(i_51629, Value(1.0)) ? (k_51630 == 4.0) : (k_51630 == 0.0)) ? TX(5793) : W9_51617), Value((truthy(Jmod(k_51630, 2.0)) ? 1.0 : 2.0)), add(X_51626, Value((c2_51632 * 21.0))), add(add(y_51627, Value(8.0)), Value((s2_51633 * 21.0))), add(X_51626, Value((c2_51632 * 14.5))), add(add(y_51627, Value(8.0)), Value((s2_51633 * 14.5)))}; invoke(t100637, NM(49), SITE(66437), t100638, uint32_t(6)); }); });
}
} }
(void)({ const Value t100639 = p_51614; ({ const Value t100640[] = {n3_51628, X_51626, add(y_51627, Value(19.0)), Value(7.4), W9_51617, made(SHAPE(185), {Value(5.4)})}; invoke(t100639, NM(440), SITE(66438), t100640, uint32_t(6)); }); });
return undefined;
}
// function 2382
Value w7221(const Call& c) { (void)c;   const Value p_51694 = c.fn->held_()[0];  const Value t100824 = listOf(c[0]); Value c2_51705 = element(t100824, 0.0); Value on14_51706 = element(t100824, 1.0); Value i_51707 = c[1]; 
return ({ const Value t100825 = p_51694; ({ const Value t100826[] = {Value(((-64.0) + (num(i_51707) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on14_51706) ? c2_51705 : TX(5835))}; invoke(t100825, NM(476), SITE(66549), t100826, uint32_t(6)); }); });
}
// function 2856
Value w7260(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51199 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1]; const Value p_51998 = c.fn->held_()[2]; const Value N8_52003 = c.fn->held_()[3];  const Value t101565 = listOf(c[0]); Value f3_52006 = element(t101565, 0.0); Value i_52007 = element(t101565, 1.0); Value d_52008 = element(t101565, 2.0); 
const Value t101566 = listOf(element(get(self, NM(1253), SITE(66984)), i_52007)); Value X_52009 = element(t101566, 0.0); Value y_52010 = element(t101566, 1.0); Value w_52011 = ({ const Value t101567[] = {Value((num(d_52008) * (130.0 - (80.0 * num(({ const Value t101568[] = {f3_52006, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t101568, uint32_t(3)); }))))))}; call(clk2_51199, undefined, t101567, uint32_t(1)); });
(void)({ const Value t101569 = p_51998; ({ const Value t101570[] = {N8_52003, Value(2.0), add(X_52009, Value((std::cos(num(w_52011)) * 5.0))), add(y_52010, Value((std::sin(num(w_52011)) * 5.0))), add(X_52009, Value((std::cos(num(w_52011)) * 23.0))), add(y_52010, Value((std::sin(num(w_52011)) * 23.0)))}; invoke(t101569, NM(49), SITE(66985), t101570, uint32_t(6)); }); });
return undefined;
}
// back 3013
Value w7273(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_52092 = c[0]; Value S44_52093 = c[1]; Value D11_52094 = c[2]; 
Value W9_52095 = TX(5772); Value st6_52096 = made(SHAPE(1269), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t101782 = p_52092; ({ const Value t101783[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t101784 = p_52092; ({ const Value t101785[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(6009), TX(6010), TX(6011)}; invoke(t101784, NM(335), SITE(67112), t101785, uint32_t(7)); }); }), TX(6012), Value(1.4)}; invoke(t101782, NM(581), SITE(67113), t101783, uint32_t(5)); }); });
{ double i_52097 = 0.0;
for (; (i_52097 < 60.0); (i_52097 = (i_52097 + 1.0))) {
(void)({ const Value t101787 = p_52092; ({ const Value t101788[] = {TX(6013), Value(0.7), Value(((-180.0) + Jmod((i_52097 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_52097 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_52097 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_52097 * 37.0), 14.0)))}; invoke(t101787, NM(49), SITE(67114), t101788, uint32_t(6)); }); });
} }
(void)({ const Value t101789 = p_52092; ({ const Value t101790[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5544), TX(6014), Value(1.0)}; invoke(t101789, NM(581), SITE(67115), t101790, uint32_t(5)); }); });
for (Walk t101791(({ Arr* t101793 = array(3); t101793->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t101793->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t101793, ({ const Value t101794 = get(self, NM(1253), SITE(67116)); ({ const Value t101795[] = {Value(function(w7274, "", 1, {}, 2))}; invoke(t101794, NM(16), SITE(67117), t101795, uint32_t(1)); }); })); Value{t101793}; })); t101791.next();) { const Value t101792 = listOf(t101791.now()); Value x_52099 = element(t101792, 0.0); Value y_52100 = element(t101792, 1.0); Value r4_52101 = element(t101792, 2.0);
{
(void)({ const Value t101796 = p_52092; ({ const Value t101797[] = {x_52099, y_52100, r4_52101, Value(1.4), TX(6015)}; invoke(t101796, NM(48), SITE(67118), t101797, uint32_t(5)); }); });
(void)({ const Value t101798 = p_52092; ({ const Value t101799[] = {x_52099, y_52100, Value((num(r4_52101) - 1.0)), TX(5685)}; invoke(t101798, NM(349), SITE(67119), t101799, uint32_t(4)); }); });
}
}
(void)({ const Value t101800 = p_52092; ({ const Value t101801[] = {S44_52093, get(S44_52093, NM(24), SITE(67120)), get(S44_52093, NM(130), SITE(67121)), Value(52.4), Value(4.0), TX(5951)}; invoke(t101800, NM(1112), SITE(67122), t101801, uint32_t(6)); }); });
(void)({ const Value t101802 = p_52092; ({ const Value t101803[] = {S44_52093, Value(55.0), made(SHAPE(1324), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52095, W9_52095, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t101802, NM(2733), SITE(67123), t101803, uint32_t(3)); }); });
(void)({ const Value t101804 = p_52092; ({ const Value t101805[] = {S44_52093, Value(40.0), Value(10.6), W9_52095, made(SHAPE(1296), {st6_52096, TX(5795)})}; invoke(t101804, NM(2734), SITE(67124), t101805, uint32_t(5)); }); });
(void)({ const Value t101806 = p_52092; ({ const Value t101807[] = {add(add(TX(5534), get(S44_52093, NM(2735), SITE(67125))), TX(5953)), Value(58.0), Value(22.0), Value(6.0), TX(5950), made(SHAPE(1299), {Value(44.0)})}; invoke(t101806, NM(440), SITE(67126), t101807, uint32_t(6)); }); });
(void)({ const Value t101808[] = {p_52092, Value((-58.0)), Value(4.0), Value(55.0), f7149(D11_52094, TOP17_51221, bodyOf3_51211), made(SHAPE(1323), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st6_52096, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_51229, undefined, t101808, uint32_t(6)); });
(void)({ const Value t101809 = p_52092; ({ const Value t101810[] = {get(U2_51210, NM(126), SITE(67127)), Value((-58.0)), Value(22.0), Value(6.4), TX(5950)}; invoke(t101809, NM(440), SITE(67128), t101810, uint32_t(5)); }); });
for (Walk t101811(({ const Value t101814 = get(self, NM(1253), SITE(67129)); invoke(t101814, NM(71), SITE(67130), nullptr, uint32_t(0)); })); t101811.next();) { const Value t101812 = listOf(t101811.now()); Value i_52102 = element(t101812, 0.0); const Value t101813 = listOf(element(t101812, 1.0)); Value X_52103 = element(t101813, 0.0); Value y_52104 = element(t101813, 1.0); Value n3_52105 = element(t101813, 2.0); Value a2_52106 = element(t101813, 3.0); Value b_52107 = element(t101813, 4.0); Value r4_52108 = element(t101813, 5.0);
{
double f3_52109 = (num(r4_52108) / 26.0);
{ double k_52110 = 0.0;
for (; (k_52110 <= 8.0); (k_52110 = (k_52110 + 1.0))) {
{
Value w_52111 = ({ const Value t101816[] = {Value(((-120.0) + (30.0 * k_52110)))}; call(clk2_51199, undefined, t101816, uint32_t(1)); }); double c2_52112 = std::cos(num(w_52111)); double s2_52113 = std::sin(num(w_52111)); bool q2_52114 = (Jmod(k_52110, 4.0) == 0.0);
(void)({ const Value t101817 = p_52092; ({ const Value t101818[] = {((less(i_52102, Value(2.0), 0) ? (k_52110 == 8.0) : (equal(i_52102, Value(4.0)) && (k_52110 == 0.0))) ? TX(5954) : W9_52095), Value((q2_52114 ? 1.9 : 1.0)), add(X_52103, Value((c2_52112 * num(r4_52108)))), add(y_52104, Value((s2_52113 * num(r4_52108)))), add(X_52103, Value(((c2_52112 * (q2_52114 ? 20.0 : 22.6)) * f3_52109))), add(y_52104, Value(((s2_52113 * (q2_52114 ? 20.0 : 22.6)) * f3_52109)))}; invoke(t101817, NM(49), SITE(67131), t101818, uint32_t(6)); }); });
}
} }
if (truthy(n3_52105)) {
{
(void)({ const Value t101819 = p_52092; ({ const Value t101820[] = {a2_52106, Value((num(X_52103) - (14.0 * f3_52109))), add(y_52104, Value((14.0 * f3_52109))), Value(6.0), W9_52095, ({ Obj* t101821 = object(2); copyInto(t101821, st6_52096); t101821->put(NM(1960), Value((16.0 * f3_52109))); Value{t101821}; })}; invoke(t101819, NM(2732), SITE(67132), t101820, uint32_t(6)); }); });
(void)({ const Value t101822 = p_52092; ({ const Value t101823[] = {b_52107, add(X_52103, Value((14.0 * f3_52109))), add(y_52104, Value((14.0 * f3_52109))), Value(6.0), W9_52095, ({ Obj* t101824 = object(2); copyInto(t101824, st6_52096); t101824->put(NM(1960), Value((16.0 * f3_52109))); Value{t101824}; })}; invoke(t101822, NM(2732), SITE(67133), t101823, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t101825 = p_52092; ({ const Value t101826[] = {a2_52106, Value((num(X_52103) - 10.0)), add(y_52104, Value(8.0)), Value(6.4), W9_52095, made(SHAPE(185), {Value(5.0)})}; invoke(t101825, NM(440), SITE(67134), t101826, uint32_t(6)); }); });
(void)({ const Value t101827 = p_52092; ({ const Value t101828[] = {b_52107, add(X_52103, Value(10.0)), add(y_52104, Value(8.0)), Value(6.4), W9_52095, made(SHAPE(185), {Value(5.0)})}; invoke(t101827, NM(440), SITE(67135), t101828, uint32_t(6)); }); });
}
}
(void)({ const Value t101829 = p_52092; ({ const Value t101830[] = {({ const Value t101831 = n3_52105; truthy(t101831) ? t101831 : TX(5491); }), X_52103, add(y_52104, Value((21.5 * f3_52109))), Value(5.0), TX(5950), made(SHAPE(1314), {Value(22.0), Value(4.0)})}; invoke(t101829, NM(440), SITE(67136), t101830, uint32_t(6)); }); });
}
}
return undefined;
}
// live 6635
Value w7584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53805 = c[0]; Value S44_53806 = c[1]; Value D11_53807 = c[2]; Value v_53808 = c[3]; 
Value e_53809 = ({ const Value t106212 = self; ({ const Value t106213[] = {({ const Value t106214[] = {Value(({ Value t106215 = get(v_53808, NM(0), SITE(69912)); (num(t106215) / num(get(S44_53806, NM(130), SITE(69913)))); }))}; call(G.clamp2_136, undefined, t106214, uint32_t(1)); })}; invoke(t106212, NM(477), SITE(69914), t106213, uint32_t(1)); }); });
(void)({ const Value t106216 = p_53805; ({ const Value t106217[] = {Value((-139.0)), Value((-7.0)), add(e_53809, Value(139.0)), Value(20.0), ({ const Value t106218 = p_53805; ({ const Value t106219[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6630), TX(6204), TX(6631)}; invoke(t106218, NM(335), SITE(69915), t106219, uint32_t(7)); }); })}; invoke(t106216, NM(120), SITE(69916), t106217, uint32_t(5)); }); });
(void)({ const Value t106220 = p_53805; ({ const Value t106221[] = {TX(6632), Value(1.4), e_53809, Value((-7.0)), e_53809, Value(13.0)}; invoke(t106220, NM(49), SITE(69917), t106221, uint32_t(6)); }); });
(void)({ const Value t106222 = p_53805; ({ const Value t106223[] = {get(v_53808, NM(38), SITE(69918)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t106224 = v_53808; ({ const Value t106225[] = {TX(6626), TX(6633)}; invoke(t106224, NM(190), SITE(69919), t106225, uint32_t(2)); }); }), ({ Obj* t106226 = object(2); copyInto(t106226, G.SANS_166); t106226->put(NM(1960), Value(20.0)); Value{t106226}; })}; invoke(t106222, NM(2732), SITE(69920), t106223, uint32_t(6)); }); });
(void)({ const Value t106227 = p_53805; ({ const Value t106228[] = {get(v_53808, NM(1110), SITE(69921)), Value(15.5), Value(41.0), Value(17.0), TX(6626), ({ Obj* t106229 = object(2); copyInto(t106229, G.SANS_166); t106229->put(NM(1960), Value(52.0)); Value{t106229}; })}; invoke(t106227, NM(2732), SITE(69922), t106228, uint32_t(6)); }); });
(void)({ const Value t106230 = p_53805; ({ const Value t106231[] = {get(v_53808, NM(2740), SITE(69923)), Value(64.0), Value(47.0), Value(9.0), TX(6628), made(SHAPE(1299), {Value(34.0)})}; invoke(t106230, NM(39), SITE(69924), t106231, uint32_t(6)); }); });
return undefined;
}
// wide4 7358
Value f7646(Value i_54178, Value x_54165) { 
return get(({ const Value t107252 = x_54165; ({ const Value t107253[] = {element(i_54178, 0.0)}; invoke(t107252, NM(28), SITE(70913), t107253, uint32_t(1)); }); }), NM(29), SITE(70914));
}
// mixc 8967
Value w7854(const Call& c) { (void)c;     Value a2_55013 = c[0]; Value b_55014 = c[1]; Value k_55015 = c[2]; 
return ({ const Value t109235 = a2_55013; ({ const Value t109236[] = {Value(function(w7855, "", 2, {b_55014, k_55015}, 2))}; invoke(t109235, NM(16), SITE(72808), t109236, uint32_t(1)); }); });
}
// A3 11218
Value f8055(double y12_56064, double w_56065) { 
return f8048(w_56065, 95.0, y12_56064, 26.0);
}
// function 13345
Value w8226(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56497 = c.fn->held_()[0];   
(void)({ const Value t113381 = P15_56497; ({ const Value t113382[] = {({ const Value t113383[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx3_445, undefined, t113383, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.65)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113381, NM(127), SITE(74575), t113382, uint32_t(4)); }); });
return undefined;
}
// strip 15387
Value w8370(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56906 = c[0]; Value kind3_56907 = c[1]; Value d_56908 = c[2]; 
(void)({ const Value t115592 = P15_56906; ({ const Value t115593[] = {d_56908, TX(70)}; invoke(t115592, NM(129), SITE(75336), t115593, uint32_t(2)); }); });
(void)({ const Value t115594 = P15_56906; ({ const Value t115595[] = {d_56908, Value(1.8), TX(70), Value(1.0)}; invoke(t115594, NM(128), SITE(75337), t115595, uint32_t(4)); }); });
(void)({ const Value t115596 = P15_56906; ({ const Value t115597[] = {kind3_56907, d_56908}; invoke(t115596, NM(133), SITE(75338), t115597, uint32_t(2)); }); });
if (truthy(({ const Value t115598[] = {P15_56906}; call(G.dim_454, undefined, t115598, uint32_t(1)); }))) {
{
Value n3_56909 = ({ const Value t115603 = ({ const Value t115601 = ({ const Value t115599 = d_56908; ({ const Value t115600[] = {regex(TX(7215), "g")}; invoke(t115599, NM(309), SITE(75339), t115600, uint32_t(1)); }); }); ({ const Value t115602[] = {global(NM(305), SITE(75340))}; invoke(t115601, NM(16), SITE(75341), t115602, uint32_t(1)); }); }); ({ const Value t115604[] = {Value(function(w8371, "", 2, {}, 2))}; invoke(t115603, NM(70), SITE(75342), t115604, uint32_t(1)); }); }); double a2_56910 = num(({ const Value t115605 = global(NM(14), SITE(75343)); ({ Arr* t115606 = array(1); spread(t115606, n3_56909); const Value t115606r = invoke(t115605, NM(134), SITE(75344), t115606->a, uint32_t(t115606->n)); keep(t115606); t115606r; }); })); double b_56911 = num(({ const Value t115607 = global(NM(14), SITE(75345)); ({ Arr* t115608 = array(1); spread(t115608, n3_56909); const Value t115608r = invoke(t115607, NM(130), SITE(75346), t115608->a, uint32_t(t115608->n)); keep(t115608); t115608r; }); }));
(void)({ const Value t115609 = P15_56906; ({ const Value t115610[] = {d_56908, Value(a2_56910), Value(b_56911), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115609, NM(135), SITE(75347), t115610, uint32_t(4)); }); });
}
}
return undefined;
}
// back 15958
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57010 = c[0]; 
Value d_57011 = ({ const Value t116156[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx3_445, undefined, t116156, uint32_t(5)); });
(void)({ const Value t116157 = P15_57010; ({ const Value t116158[] = {d_57011, Value(0.7), TX(123), Value(0.8)}; invoke(t116157, NM(117), SITE(75506), t116158, uint32_t(4)); }); });
(void)({ const Value t116159 = P15_57010; ({ const Value t116160[] = {({ const Value t116161[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx3_445, undefined, t116161, uint32_t(5)); }), TX(119)}; invoke(t116159, NM(116), SITE(75507), t116160, uint32_t(2)); }); });
(void)({ const Value t116162[] = {P15_57010, TX(60), ({ const Value t116163[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116163, uint32_t(5)); })}; call(G.strip_564, undefined, t116162, uint32_t(3)); });
(void)({ const Value t116164[] = {P15_57010, TX(143), ({ const Value t116165[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116165, uint32_t(5)); })}; call(G.strip_564, undefined, t116164, uint32_t(3)); });
return undefined;
}
// dash 17165
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57293 = c[0]; 
Value TOP17_57294 = TX(7695); Value SHINY_57295 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t118349 = P15_57293; ({ const Value t118350[] = {({ const Value t118351[] = {add(TOP17_57294, TX(7696))}; call(G.s_576, undefined, t118351, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118349, NM(116), SITE(76237), t118350, uint32_t(2)); }); });
(void)({ const Value t118352 = P15_57293; ({ const Value t118353[] = {({ const Value t118354[] = {add(TOP17_57294, TX(7697))}; call(G.s_576, undefined, t118354, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t118352, NM(127), SITE(76238), t118353, uint32_t(4)); }); });
(void)({ const Value t118355 = P15_57293; ({ const Value t118356[] = {({ const Value t118357[] = {TX(7698)}; call(G.s_576, undefined, t118357, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t118355, NM(117), SITE(76239), t118356, uint32_t(4)); }); });
(void)({ const Value t118358 = P15_57293; ({ const Value t118359[] = {({ const Value t118360[] = {TX(7699)}; call(G.s_576, undefined, t118360, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118358, NM(116), SITE(76240), t118359, uint32_t(2)); }); });
(void)({ const Value t118361 = P15_57293; ({ const Value t118362[] = {({ const Value t118363[] = {TX(7700)}; call(G.s_576, undefined, t118363, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t118361, NM(117), SITE(76241), t118362, uint32_t(4)); }); });
for (Walk t118364(listed({Value((-60.0))})); t118364.next();) { Value x_57298 = t118364.now();
{
Value V5_57299 = ({ const Value t118365[] = {glue({Value((num(x_57298) - 7.0)), TX(7701), add(x_57298, Value(6.4)), TX(7702), add(x_57298, Value(7.4)), TX(7337), add(x_57298, Value(5.0)), TX(7703), Value((num(x_57298) - 6.0)), TX(7704)})}; call(G.s_576, undefined, t118365, uint32_t(1)); });
(void)({ const Value t118366 = P15_57293; ({ const Value t118367[] = {V5_57299, TX(70)}; invoke(t118366, NM(116), SITE(76242), t118367, uint32_t(2)); }); });
(void)({ const Value t118368 = P15_57293; ({ const Value t118369[] = {V5_57299, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t118368, NM(117), SITE(76243), t118369, uint32_t(4)); }); });
{ double i_57300 = 0.0;
for (; (i_57300 < 8.0); (i_57300 = (i_57300 + 1.0))) {
(void)({ const Value t118371 = P15_57293; ({ const Value t118372[] = {glue({TX(89), Value((num(x_57298) - 6.0)), TX(1), ({ const Value t118373[] = {Value(((-28.0) - (i_57300 * 2.2)))}; call(G.n2_574, undefined, t118373, uint32_t(1)); }), TX(69), add(x_57298, Value(6.4)), TX(1), ({ const Value t118374[] = {Value(((-27.0) - (i_57300 * 2.2)))}; call(G.n2_574, undefined, t118374, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118371, NM(117), SITE(76244), t118372, uint32_t(4)); }); });
} }
}
}
for (Walk t118375(listed({TX(7705), TX(7706)})); t118375.next();) { Value q2_57301 = t118375.now();
{
(void)({ const Value t118376 = P15_57293; ({ const Value t118377[] = {({ const Value t118378[] = {q2_57301}; call(G.s_576, undefined, t118378, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118376, NM(116), SITE(76245), t118377, uint32_t(2)); }); });
(void)({ const Value t118379 = P15_57293; ({ const Value t118380[] = {({ const Value t118381[] = {q2_57301}; call(G.s_576, undefined, t118381, uint32_t(1)); }), Value((equal(element(q2_57301, 0.0), TX(114)) ? (-49.0) : 27.0)), Value((equal(element(q2_57301, 0.0), TX(114)) ? (-40.0) : 38.0)), SHINY_57295}; invoke(t118379, NM(131), SITE(76246), t118380, uint32_t(4)); }); });
(void)({ const Value t118382 = P15_57293; ({ const Value t118383[] = {({ const Value t118384[] = {q2_57301}; call(G.s_576, undefined, t118384, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t118382, NM(117), SITE(76247), t118383, uint32_t(4)); }); });
}
}
(void)({ const Value t118385 = P15_57293; ({ const Value t118386[] = {({ const Value t118387[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118387, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118385, NM(116), SITE(76248), t118386, uint32_t(2)); }); });
(void)({ const Value t118388 = P15_57293; ({ const Value t118389[] = {({ const Value t118390[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118390, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t118388, NM(117), SITE(76249), t118389, uint32_t(4)); }); });
(void)({ const Value t118391 = P15_57293; ({ const Value t118392[] = {({ const Value t118393[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118393, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t118391, NM(116), SITE(76250), t118392, uint32_t(2)); }); });
(void)({ const Value t118394 = P15_57293; ({ const Value t118395[] = {({ const Value t118396[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118396, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t118394, NM(117), SITE(76251), t118395, uint32_t(4)); }); });
(void)({ const Value t118397 = P15_57293; ({ const Value t118398[] = {TX(7707), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t118397, NM(117), SITE(76252), t118398, uint32_t(4)); }); });
for (Walk t118399(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t118399.next();) { Value y_57302 = t118399.now();
(void)({ const Value t118400 = P15_57293; ({ const Value t118401[] = {({ const Value t118402[] = {Value((-31.0)), y_57302, Value(2.6), Value(1.7), Value(0.3)}; call(G.box3_580, undefined, t118402, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t118400, NM(116), SITE(76253), t118401, uint32_t(2)); }); });
}
Value H7_57296 = ({ const Value t118403[] = {TX(7708)}; call(G.m_577, undefined, t118403, uint32_t(1)); });
(void)({ const Value t118404 = P15_57293; ({ const Value t118405[] = {H7_57296, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t118404, NM(116), SITE(76254), t118405, uint32_t(2)); }); });
(void)({ const Value t118406 = P15_57293; ({ const Value t118407[] = {H7_57296, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t118406, NM(127), SITE(76255), t118407, uint32_t(4)); }); });
(void)({ const Value t118408 = P15_57293; ({ const Value t118409[] = {H7_57296, Value(0.4), TX(70), Value(0.8)}; invoke(t118408, NM(117), SITE(76256), t118409, uint32_t(4)); }); });
(void)({ const Value t118410 = P15_57293; ({ const Value t118411[] = {({ const Value t118412[] = {TX(7709)}; call(G.m_577, undefined, t118412, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t118410, NM(117), SITE(76257), t118411, uint32_t(4)); }); });
(void)({ const Value t118413 = P15_57293; ({ const Value t118414[] = {({ const Value t118415[] = {TX(7710)}; call(G.m_577, undefined, t118415, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t118413, NM(116), SITE(76258), t118414, uint32_t(2)); }); });
for (Walk t118416(listed({Value((-1.0)), Value(1.0)})); t118416.next();) { Value k_57303 = t118416.now();
{
Value T6_57304 = ({ const Value t118417[] = {add(({ const Value t118420 = ({ const Value t118418 = listed({TX(7711), TX(7712), TX(7713), TX(7714), TX(7715), TX(7716), TX(7717), TX(7718), TX(7719), TX(7720)}); ({ const Value t118419[] = {Value(function(w8487, "", 1, {k_57303}, 2))}; invoke(t118418, NM(16), SITE(76259), t118419, uint32_t(1)); }); }); ({ const Value t118421[] = {TX(67)}; invoke(t118420, NM(17), SITE(76260), t118421, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t118417, uint32_t(1)); });
(void)({ const Value t118422 = P15_57293; ({ const Value t118423[] = {T6_57304, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t118422, NM(116), SITE(76261), t118423, uint32_t(2)); }); });
(void)({ const Value t118424 = P15_57293; ({ const Value t118425[] = {T6_57304, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t118424, NM(117), SITE(76262), t118425, uint32_t(4)); }); });
(void)({ const Value t118426 = P15_57293; ({ const Value t118427[] = {T6_57304, Value(0.65), TX(152), Value(1.0)}; invoke(t118426, NM(117), SITE(76263), t118427, uint32_t(4)); }); });
(void)({ const Value t118428 = P15_57293; ({ const Value t118429[] = {T6_57304, Value(0.22), TX(92), Value(0.7)}; invoke(t118428, NM(117), SITE(76264), t118429, uint32_t(4)); }); });
}
}
(void)({ const Value t118430 = P15_57293; ({ const Value t118431[] = {({ const Value t118432[] = {TX(7721)}; call(G.m_577, undefined, t118432, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t118430, NM(116), SITE(76265), t118431, uint32_t(2)); }); });
(void)({ const Value t118433 = P15_57293; ({ const Value t118434[] = {({ const Value t118435[] = {TX(7721)}; call(G.m_577, undefined, t118435, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t118433, NM(117), SITE(76266), t118434, uint32_t(4)); }); });
(void)({ const Value t118436 = P15_57293; ({ const Value t118437[] = {({ const Value t118438[] = {TX(7722)}; call(G.m_577, undefined, t118438, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118436, NM(116), SITE(76267), t118437, uint32_t(2)); }); });
for (Walk t118439(listed({Value(42.0), Value(57.0)})); t118439.next();) { Value x_57308 = t118439.now();
{
(void)({ const Value t118440 = P15_57293; ({ const Value t118441[] = {({ const Value t118442[] = {x_57308, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118442, uint32_t(5)); }), TX(70)}; invoke(t118440, NM(116), SITE(76268), t118441, uint32_t(2)); }); });
(void)({ const Value t118443 = P15_57293; ({ const Value t118444[] = {({ const Value t118445[] = {x_57308, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118445, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t118443, NM(117), SITE(76269), t118444, uint32_t(4)); }); });
{ double i_57309 = 0.0;
for (; (i_57309 < 4.0); (i_57309 = (i_57309 + 1.0))) {
(void)({ const Value t118447 = P15_57293; ({ const Value t118448[] = {glue({TX(89), Value((num(x_57308) - 6.0)), TX(1), ({ const Value t118449[] = {Value(((-27.6) + (i_57309 * 1.75)))}; call(G.n2_574, undefined, t118449, uint32_t(1)); }), TX(7723)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118447, NM(117), SITE(76270), t118448, uint32_t(4)); }); });
} }
(void)({ const Value t118450 = P15_57293; ({ const Value t118451[] = {glue({TX(89), x_57308, TX(7724)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t118450, NM(117), SITE(76271), t118451, uint32_t(4)); }); });
}
}
Value S44_57297 = ({ const Value t118452[] = {TX(7725)}; call(G.s_576, undefined, t118452, uint32_t(1)); });
(void)({ const Value t118453 = P15_57293; ({ const Value t118454[] = {S44_57297, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118453, NM(116), SITE(76272), t118454, uint32_t(2)); }); });
(void)({ const Value t118455 = P15_57293; ({ const Value t118456[] = {S44_57297, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t118455, NM(117), SITE(76273), t118456, uint32_t(4)); }); });
(void)({ const Value t118457 = P15_57293; ({ const Value t118458[] = {({ const Value t118459[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118459, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t118457, NM(116), SITE(76274), t118458, uint32_t(2)); }); });
(void)({ const Value t118460 = P15_57293; ({ const Value t118461[] = {({ const Value t118462[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118462, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t118460, NM(127), SITE(76275), t118461, uint32_t(4)); }); });
for (Walk t118463(({ const Value t118465 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t118465, NM(71), SITE(76276), nullptr, uint32_t(0)); })); t118463.next();) { const Value t118464 = listOf(t118463.now()); Value i_57310 = element(t118464, 0.0); Value y_57311 = element(t118464, 1.0);
(void)({ const Value t118466 = P15_57293; ({ const Value t118467[] = {glue({TX(7726), y_57311, TX(2725), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_57310)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t118466, NM(117), SITE(76277), t118467, uint32_t(4)); }); });
}
(void)({ const Value t118468 = P15_57293; ({ const Value t118469[] = {({ const Value t118470[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring_579, undefined, t118470, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t118468, NM(116), SITE(76278), t118469, uint32_t(3)); }); });
(void)({ const Value t118471 = P15_57293; ({ const Value t118472[] = {({ const Value t118473[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118473, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t118471, NM(116), SITE(76279), t118472, uint32_t(2)); }); });
(void)({ const Value t118474 = P15_57293; ({ const Value t118475[] = {({ const Value t118476[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118476, uint32_t(3)); }), Value(0.7), TX(152), Value(1.0)}; invoke(t118474, NM(117), SITE(76280), t118475, uint32_t(4)); }); });
for (Walk t118477(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t118477.next();) { Value x_57312 = t118477.now();
for (Walk t118478(listed({Value((-44.0)), Value((-46.6))})); t118478.next();) { Value y_57313 = t118478.now();
(void)({ const Value t118479 = P15_57293; ({ const Value t118480[] = {({ const Value t118481[] = {x_57312, y_57313, Value(3.8), Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t118481, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t118479, NM(116), SITE(76281), t118480, uint32_t(2)); }); });
}
}
(void)({ const Value t118482 = P15_57293; ({ const Value t118483[] = {({ const Value t118484[] = {TX(7727)}; call(G.s_576, undefined, t118484, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118482, NM(116), SITE(76282), t118483, uint32_t(2)); }); });
for (Walk t118485(listed({Value(41.0), Value(50.0), Value(59.0)})); t118485.next();) { Value x_57314 = t118485.now();
{
(void)({ const Value t118486 = P15_57293; ({ const Value t118487[] = {({ const Value t118488[] = {x_57314, Value((-53.6)), Value(3.0)}; call(G.ring_579, undefined, t118488, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118486, NM(116), SITE(76283), t118487, uint32_t(2)); }); });
(void)({ const Value t118489 = P15_57293; ({ const Value t118490[] = {({ const Value t118491[] = {x_57314, Value((-53.6)), Value(2.8)}; call(G.ring_579, undefined, t118491, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t118489, NM(117), SITE(76284), t118490, uint32_t(4)); }); });
(void)({ const Value t118492 = P15_57293; ({ const Value t118493[] = {glue({TX(89), x_57314, TX(7728)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t118492, NM(117), SITE(76285), t118493, uint32_t(4)); }); });
}
}
{ double x_57315 = 39.0;
for (; (x_57315 < 63.0); (void)(x_57315 = (x_57315 + 4.0))) {
(void)({ const Value t118495 = P15_57293; ({ const Value t118496[] = {({ const Value t118497[] = {Value(x_57315), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box3_580, undefined, t118497, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118495, NM(116), SITE(76286), t118496, uint32_t(2)); }); });
} }
(void)({ const Value t118498 = P15_57293; ({ const Value t118499[] = {({ const Value t118500[] = {TX(7729)}; call(G.s_576, undefined, t118500, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118498, NM(116), SITE(76287), t118499, uint32_t(2)); }); });
(void)({ const Value t118501 = P15_57293; ({ const Value t118502[] = {({ const Value t118503[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118503, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t118501, NM(116), SITE(76288), t118502, uint32_t(2)); }); });
(void)({ const Value t118504 = P15_57293; ({ const Value t118505[] = {({ const Value t118506[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118506, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118504, NM(117), SITE(76289), t118505, uint32_t(4)); }); });
(void)({ const Value t118507 = P15_57293; ({ const Value t118508[] = {({ const Value t118509[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring_579, undefined, t118509, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t118507, NM(127), SITE(76290), t118508, uint32_t(4)); }); });
for (Walk t118510(listed({Value(45.4), Value(50.0), Value(54.6)})); t118510.next();) { Value x_57316 = t118510.now();
(void)({ const Value t118511 = P15_57293; ({ const Value t118512[] = {glue({TX(89), x_57316, TX(7730)}), Value(1.1), TX(70), Value(1.0)}; invoke(t118511, NM(117), SITE(76291), t118512, uint32_t(4)); }); });
}
(void)({ const Value t118513 = P15_57293; ({ const Value t118514[] = {TX(7731), Value(1.1), TX(70), Value(1.0)}; invoke(t118513, NM(117), SITE(76292), t118514, uint32_t(4)); }); });
(void)({ const Value t118515 = P15_57293; ({ const Value t118516[] = {TX(7732), Value(1.1), TX(70), Value(1.0)}; invoke(t118515, NM(117), SITE(76293), t118516, uint32_t(4)); }); });
(void)({ const Value t118517 = P15_57293; ({ const Value t118518[] = {({ const Value t118519[] = {TX(7733)}; call(G.s_576, undefined, t118519, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(92)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t118517, NM(131), SITE(76294), t118518, uint32_t(4)); }); });
(void)({ const Value t118520 = P15_57293; ({ const Value t118521[] = {({ const Value t118522[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box3_580, undefined, t118522, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(92)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t118520, NM(131), SITE(76295), t118521, uint32_t(4)); }); });
for (Walk t118523(listed({Value((-61.4)), Value((-65.2))})); t118523.next();) { Value y_57317 = t118523.now();
(void)({ const Value t118524 = P15_57293; ({ const Value t118525[] = {glue({TX(7734), y_57317, TX(7735)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t118524, NM(117), SITE(76296), t118525, uint32_t(4)); }); });
}
(void)({ const Value t118526 = P15_57293; ({ const Value t118527[] = {({ const Value t118528[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring_579, undefined, t118528, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118526, NM(116), SITE(76297), t118527, uint32_t(2)); }); });
(void)({ const Value t118529 = P15_57293; ({ const Value t118530[] = {({ const Value t118531[] = {TX(7515)}; call(G.s_576, undefined, t118531, uint32_t(1)); }), TX(70)}; invoke(t118529, NM(116), SITE(76298), t118530, uint32_t(2)); }); });
(void)({ const Value t118532 = P15_57293; ({ const Value t118533[] = {({ const Value t118534[] = {TX(7609)}; call(G.s_576, undefined, t118534, uint32_t(1)); }), TX(70)}; invoke(t118532, NM(116), SITE(76299), t118533, uint32_t(2)); }); });
(void)({ const Value t118535 = P15_57293; ({ const Value t118536[] = {({ const Value t118537[] = {TX(7610)}; call(G.s_576, undefined, t118537, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118535, NM(116), SITE(76300), t118536, uint32_t(2)); }); });
return undefined;
}
// function 19997
Value w8585(const Call& c) { (void)c;   const Value g_57814 = c.fn->held_()[0];  Value q2_57815 = c[0]; 
return ({ const Value t121234 = q2_57815; ({ const Value t121235[] = {Value(function(w8586, "", 1, {g_57814}, 2))}; invoke(t121234, NM(16), SITE(77369), t121235, uint32_t(1)); }); });
}
// pane2 25458
Value w8711(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58186 = c[0]; Value frame5_58187 = c[1]; Value glass3_58188 = c[2]; Value y02_58189 = c[3]; Value y12_58190 = c[4]; 
(void)({ const Value t121981 = P15_58186; ({ const Value t121982[] = {frame5_58187, TX(70)}; invoke(t121981, NM(116), SITE(77727), t121982, uint32_t(2)); }); });
(void)({ const Value t121983 = P15_58186; ({ const Value t121984[] = {glass3_58188, y02_58189, y12_58190, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t121983, NM(127), SITE(77728), t121984, uint32_t(4)); }); });
return undefined;
}
// w 27079
Value f8773(Value d_58501, double y02_58502, double y12_58503, Value P15_58498) { 
(void)({ const Value t125425 = P15_58498; ({ const Value t125426[] = {d_58501, TX(2054)}; invoke(t125425, NM(116), SITE(78867), t125426, uint32_t(2)); }); });
(void)({ const Value t125427 = P15_58498; ({ const Value t125428[] = {d_58501, Value(y02_58502), Value(y12_58503), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t125427, NM(127), SITE(78868), t125428, uint32_t(4)); }); });
(void)({ const Value t125429 = P15_58498; ({ const Value t125430[] = {d_58501, Value(0.5), TX(70), Value(0.8)}; invoke(t125429, NM(117), SITE(78869), t125430, uint32_t(4)); }); });
return undefined;
}
// bonnet 29212
Value w8885(const Call& c) { (void)c;     Value P15_59014 = c[0]; 
(void)({ const Value t128161 = P15_59014; ({ const Value t128162[] = {TX(9338), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128161, NM(127), SITE(79932), t128162, uint32_t(4)); }); });
(void)({ const Value t128163 = P15_59014; ({ const Value t128164[] = {TX(9339), Value(0.4), TX(123), Value(0.6)}; invoke(t128163, NM(117), SITE(79933), t128164, uint32_t(4)); }); });
return undefined;
}
// rear 30312
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59327 = c[0]; 
(void)({ const Value t130079 = P15_59327; ({ const Value t130080[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t130079, NM(150), SITE(80688), t130080, uint32_t(3)); }); });
(void)({ const Value t130081 = P15_59327; ({ const Value t130082[] = {TX(9728), TX(70)}; invoke(t130081, NM(116), SITE(80689), t130082, uint32_t(2)); }); });
(void)({ const Value t130083[] = {P15_59327, ({ const Value t130084[] = {G.S27_856}; call(G.hull2_835, undefined, t130084, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1470), {Value(0.45), Value(0.4)})}; call(G.shell2_839, undefined, t130083, uint32_t(5)); });
(void)({ const Value t130085[] = {P15_59327, ({ const Value t130086[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130086, uint32_t(1)); }), ({ const Value t130087[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull2_835, undefined, t130087, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane4_840, undefined, t130085, uint32_t(5)); });
(void)({ const Value t130088 = P15_59327; ({ const Value t130089[] = {({ const Value t130090[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130090, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t130088, NM(117), SITE(80690), t130089, uint32_t(4)); }); });
(void)({ const Value t130091 = P15_59327; ({ const Value t130092[] = {({ const Value t130093[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull2_835, undefined, t130093, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130091, NM(127), SITE(80691), t130092, uint32_t(4)); }); });
(void)({ const Value t130094 = P15_59327; ({ const Value t130095[] = {({ const Value t130096[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull2_835, undefined, t130096, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t130094, NM(117), SITE(80692), t130095, uint32_t(4)); }); });
(void)({ const Value t130097 = P15_59327; ({ const Value t130098[] = {TX(9729), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130097, NM(135), SITE(80693), t130098, uint32_t(4)); }); });
(void)({ const Value t130099 = P15_59327; ({ const Value t130100[] = {({ const Value t130101[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_838, undefined, t130101, uint32_t(4)); }), TX(70)}; invoke(t130099, NM(116), SITE(80694), t130100, uint32_t(2)); }); });
(void)({ const Value t130102 = P15_59327; ({ const Value t130103[] = {({ const Value t130104[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130104, uint32_t(4)); }), TX(116)}; invoke(t130102, NM(116), SITE(80695), t130103, uint32_t(2)); }); });
(void)({ const Value t130105 = P15_59327; ({ const Value t130106[] = {({ const Value t130107[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130107, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t130105, NM(127), SITE(80696), t130106, uint32_t(4)); }); });
(void)({ const Value t130108 = P15_59327; ({ const Value t130109[] = {({ const Value t130110[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t130110, uint32_t(5)); }), TX(116)}; invoke(t130108, NM(116), SITE(80697), t130109, uint32_t(2)); }); });
(void)({ const Value t130111[] = {P15_59327, TX(9730), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.45), TX(1971), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; call(G.side3_843, undefined, t130111, uint32_t(5)); });
Value T6_59328 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_59329 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t130112 = P15_59327; ({ const Value t130113[] = {({ const Value t130114[] = {T6_59328}; call(G.hull2_835, undefined, t130114, uint32_t(1)); }), TX(120)}; invoke(t130112, NM(116), SITE(80698), t130113, uint32_t(2)); }); });
(void)({ const Value t130115 = P15_59327; ({ const Value t130116[] = {({ const Value t130117[] = {T6_59328}; call(G.hull2_835, undefined, t130117, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.25), TX(120), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130115, NM(127), SITE(80699), t130116, uint32_t(4)); }); });
(void)({ const Value t130118 = P15_59327; ({ const Value t130119[] = {({ const Value t130120[] = {T6_59328}; call(G.hull2_835, undefined, t130120, uint32_t(1)); }), Value(0.45), TX(123), Value(0.45)}; invoke(t130118, NM(117), SITE(80700), t130119, uint32_t(4)); }); });
(void)({ const Value t130121 = P15_59327; ({ const Value t130122[] = {({ const Value t130123[] = {I2_59329}; call(G.hull2_835, undefined, t130123, uint32_t(1)); }), TX(281)}; invoke(t130121, NM(116), SITE(80701), t130122, uint32_t(2)); }); });
(void)({ const Value t130124 = P15_59327; ({ const Value t130125[] = {({ const Value t130126[] = {I2_59329}; call(G.hull2_835, undefined, t130126, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(120), Value(0.9)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(0.86), TX(1971), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.95)})})}; invoke(t130124, NM(127), SITE(80702), t130125, uint32_t(4)); }); });
(void)({ const Value t130127 = P15_59327; ({ const Value t130128[] = {({ const Value t130129[] = {I2_59329}; call(G.hull2_835, undefined, t130129, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t130127, NM(117), SITE(80703), t130128, uint32_t(4)); }); });
for (Walk t130130(listed({Value(51.6)})); t130130.next();) { Value x_59330 = t130130.now();
{
(void)({ const Value t130131 = P15_59327; ({ const Value t130132[] = {({ const Value t130133[] = {x_59330, Value(65.6), Value(4.3)}; call(G.el_838, undefined, t130133, uint32_t(3)); }), TX(70)}; invoke(t130131, NM(129), SITE(80704), t130132, uint32_t(2)); }); });
(void)({ const Value t130134 = P15_59327; ({ const Value t130135[] = {({ const Value t130136[] = {x_59330, Value(65.6), Value(4.0)}; call(G.el_838, undefined, t130136, uint32_t(3)); }), TX(116)}; invoke(t130134, NM(129), SITE(80705), t130135, uint32_t(2)); }); });
(void)({ const Value t130137 = P15_59327; ({ const Value t130138[] = {TX(143), ({ const Value t130139[] = {x_59330, Value(65.6), Value(3.2)}; call(G.el_838, undefined, t130139, uint32_t(3)); })}; invoke(t130137, NM(133), SITE(80706), t130138, uint32_t(2)); }); });
(void)({ const Value t130140 = P15_59327; ({ const Value t130141[] = {({ const Value t130142[] = {x_59330, Value(57.0), Value(4.3)}; call(G.el_838, undefined, t130142, uint32_t(3)); }), TX(70)}; invoke(t130140, NM(129), SITE(80707), t130141, uint32_t(2)); }); });
(void)({ const Value t130143 = P15_59327; ({ const Value t130144[] = {({ const Value t130145[] = {x_59330, Value(57.0), Value(4.0)}; call(G.el_838, undefined, t130145, uint32_t(3)); }), TX(116)}; invoke(t130143, NM(129), SITE(80708), t130144, uint32_t(2)); }); });
(void)({ const Value t130146 = P15_59327; ({ const Value t130147[] = {TX(60), ({ const Value t130148[] = {x_59330, Value(57.0), Value(3.4)}; call(G.el_838, undefined, t130148, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t130146, NM(133), SITE(80709), t130147, uint32_t(3)); }); });
for (Walk t130149(listed({Value(57.0), Value(65.6)})); t130149.next();) { Value y_59331 = t130149.now();
{
(void)({ const Value t130150 = P15_59327; ({ const Value t130151[] = {({ const Value t130152[] = {x_59330, y_59331, Value(1.9)}; call(G.el_838, undefined, t130152, uint32_t(3)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t130150, NM(128), SITE(80710), t130151, uint32_t(4)); }); });
(void)({ const Value t130153 = P15_59327; ({ const Value t130154[] = {glue({TX(89), Value((num(x_59330) - 2.0)), TX(1), add(y_59331, Value(1.0)), TX(90), Value((num(x_59330) - 1.0)), TX(1), add(y_59331, Value(2.6)), TX(67), add(x_59330, Value(1.0)), TX(1), add(y_59331, Value(2.4)), TX(90), Value((num(x_59330) - 0.6)), TX(1), add(y_59331, Value(1.6)), TX(67), Value((num(x_59330) - 2.0)), TX(1), add(y_59331, Value(1.0)), TX(91)}), TX(92), Value(0.5)}; invoke(t130153, NM(129), SITE(80711), t130154, uint32_t(3)); }); });
}
}
(void)({ const Value t130155 = P15_59327; ({ const Value t130156[] = {({ const Value t130157[] = {Value((num(x_59330) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_837, undefined, t130157, uint32_t(5)); }), TX(116)}; invoke(t130155, NM(129), SITE(80712), t130156, uint32_t(2)); }); });
(void)({ const Value t130158 = P15_59327; ({ const Value t130159[] = {({ const Value t130160[] = {Value((num(x_59330) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_837, undefined, t130160, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t130158, NM(129), SITE(80713), t130159, uint32_t(2)); }); });
}
}
(void)({ const Value t130161 = P15_59327; ({ const Value t130162[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t130161, NM(136), SITE(80714), t130162, uint32_t(4)); }); });
(void)({ const Value t130163 = P15_59327; ({ const Value t130164[] = {({ const Value t130165[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_838, undefined, t130165, uint32_t(3)); }), TX(128)}; invoke(t130163, NM(129), SITE(80715), t130164, uint32_t(2)); }); });
(void)({ const Value t130166 = P15_59327; ({ const Value t130167[] = {({ const Value t130168[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_838, undefined, t130168, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t130166, NM(129), SITE(80716), t130167, uint32_t(3)); }); });
(void)({ const Value t130169 = P15_59327; ({ const Value t130170[] = {TX(9731), TX(70)}; invoke(t130169, NM(116), SITE(80717), t130170, uint32_t(2)); }); });
for (Walk t130171(listed({Value(41.0), Value(48.6)})); t130171.next();) { Value x_59332 = t130171.now();
{
(void)({ const Value t130172 = P15_59327; ({ const Value t130173[] = {x_59332, Value(27.4), Value(4.1)}; invoke(t130172, NM(153), SITE(80718), t130173, uint32_t(3)); }); });
}
}
(void)({ const Value t130174 = P15_59327; ({ const Value t130175[] = {({ const Value t130176[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_838, undefined, t130176, uint32_t(3)); }), Value(0.9), TX(128), Value(1.0)}; invoke(t130174, NM(117), SITE(80719), t130175, uint32_t(4)); }); });
return undefined;
}
// oct 31574
Value w8996(const Call& c) { (void)c;     Value x_59638 = c[0]; Value y_59639 = c[1]; Value w_59640 = c[2]; Value h4_59641 = c[3]; Value c2_59642 = c[4]; 
return glue({TX(89), add(Value((num(x_59638) - (num(w_59640) / 2.0))), c2_59642), TX(1), Value((num(y_59639) - (num(h4_59641) / 2.0))), TX(2725), Value((num(w_59640) - (2.0 * num(c2_59642)))), TX(155), c2_59642, TX(1), c2_59642, TX(2726), Value((num(h4_59641) - (2.0 * num(c2_59642)))), TX(155), Value((-num(c2_59642))), TX(1), c2_59642, TX(2725), Value(((2.0 * num(c2_59642)) - num(w_59640))), TX(155), Value((-num(c2_59642))), TX(1), Value((-num(c2_59642))), TX(2726), Value(((2.0 * num(c2_59642)) - num(h4_59641))), TX(91)});
}
// strip6 32535
Value f9031(double y02_59923, double y12_59924) { 
Value d_59925 = glue({TX(89), ({ const Value t133894 = f9030(y02_59923, 0.0); ({ const Value t133895[] = {Value(1.0)}; invoke(t133894, NM(437), SITE(82185), t133895, uint32_t(1)); }); }), TX(1), Value(y02_59923)});
{ double y_59926 = y02_59923;
for (; (y_59926 <= (y12_59924 + 0.01)); (void)(y_59926 = (y_59926 + ((y12_59924 - y02_59923) / 4.0)))) {
(void)(d_59925 = ({ Value t133901 = d_59925; add(t133901, glue({TX(69), ({ const Value t133897 = f9030(y_59926, 1.0); ({ const Value t133898[] = {Value(1.0)}; invoke(t133897, NM(437), SITE(82186), t133898, uint32_t(1)); }); }), TX(1), ({ const Value t133899 = Value(y_59926); ({ const Value t133900[] = {Value(1.0)}; invoke(t133899, NM(437), SITE(82187), t133900, uint32_t(1)); }); })})); }));
} }
{ double y_59927 = y12_59924;
for (; (y_59927 >= (y02_59923 - 0.01)); (void)(y_59927 = (y_59927 - ((y12_59924 - y02_59923) / 4.0)))) {
(void)(d_59925 = ({ Value t133907 = d_59925; add(t133907, glue({TX(69), ({ const Value t133903 = f9030(y_59927, 0.0); ({ const Value t133904[] = {Value(1.0)}; invoke(t133903, NM(437), SITE(82188), t133904, uint32_t(1)); }); }), TX(1), ({ const Value t133905 = Value(y_59927); ({ const Value t133906[] = {Value(1.0)}; invoke(t133905, NM(437), SITE(82189), t133906, uint32_t(1)); }); })})); }));
} }
return add(d_59925, TX(91));
}
// gap 35065
Value w9125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60554 = c[0]; Value L5_60555 = c[1]; Value X_60556 = c[2]; Value t138557 = c[3]; if (t138557.undef()) t138557 = Value(object()); const Value t138558 = t138557; needObject(t138558); Value t138559 = get(t138558, NM(2881), SITE(83853)); if (t138559.undef()) t138559 = Value(0.8); Value f0_60557 = t138559; Value t138560 = get(t138558, NM(2882), SITE(83854)); if (t138560.undef()) t138560 = Value(0.74); Value f1_60558 = t138560; Value t138561 = get(t138558, NM(549), SITE(83855)); if (t138561.undef()) t138561 = Value(10.0); Value e_60559 = t138561; Value t138562 = get(t138558, NM(61), SITE(83856)); if (t138562.undef()) t138562 = Value(14.0); Value r4_60560 = t138562; Value t138563 = get(t138558, NM(1965), SITE(83857)); if (t138563.undef()) t138563 = Value(4.0); Value bow4_60561 = t138563; Value t138564 = get(t138558, NM(8), SITE(83858)); if (t138564.undef()) t138564 = Value(0.0); Value y_60562 = t138564; Value t138565 = get(t138558, NM(4), SITE(83859)); if (t138565.undef()) t138565 = Value(0.7); Value w_60563 = t138565; Value t138566 = get(t138558, NM(60), SITE(83860)); if (t138566.undef()) t138566 = Value(0.85); Value a2_60564 = t138566; 
double y12_60565 = (num(L5_60555) - num(e_60559)); double x02_60566 = (num(({ const Value t138567[] = {add(y_60562, Value(2.0))}; call(X_60556, undefined, t138567, uint32_t(1)); })) * num(f0_60557)); double x12_60567 = (num(({ const Value t138568[] = {Value((y12_60565 - num(r4_60560)))}; call(X_60556, undefined, t138568, uint32_t(1)); })) * num(f1_60558));
(void)({ const Value t138569 = P15_60554; ({ const Value t138570[] = {glue({TX(89), ({ const Value t138571[] = {Value(x02_60566)}; call(G.N3_922, undefined, t138571, uint32_t(1)); }), TX(1), y_60562, TX(124), ({ const Value t138572[] = {Value(x02_60566)}; call(G.N3_922, undefined, t138572, uint32_t(1)); }), TX(1), ({ const Value t138573[] = {add(y_60562, Value(((y12_60565 - num(y_60562)) * 0.4)))}; call(G.N3_922, undefined, t138573, uint32_t(1)); }), TX(67), ({ const Value t138574[] = {Value((x12_60567 * 1.01))}; call(G.N3_922, undefined, t138574, uint32_t(1)); }), TX(1), ({ const Value t138575[] = {Value((y12_60565 - (num(r4_60560) * 2.4)))}; call(G.N3_922, undefined, t138575, uint32_t(1)); }), TX(67), ({ const Value t138576[] = {Value(x12_60567)}; call(G.N3_922, undefined, t138576, uint32_t(1)); }), TX(1), ({ const Value t138577[] = {Value((y12_60565 - num(r4_60560)))}; call(G.N3_922, undefined, t138577, uint32_t(1)); }), TX(90), ({ const Value t138578[] = {Value((x12_60567 * 0.985))}; call(G.N3_922, undefined, t138578, uint32_t(1)); }), TX(1), ({ const Value t138579[] = {Value((y12_60565 - 1.0))}; call(G.N3_922, undefined, t138579, uint32_t(1)); }), TX(67), ({ const Value t138580[] = {Value((x12_60567 - num(r4_60560)))}; call(G.N3_922, undefined, t138580, uint32_t(1)); }), TX(1), ({ const Value t138581[] = {Value(y12_60565)}; call(G.N3_922, undefined, t138581, uint32_t(1)); }), TX(90), ({ const Value t138582[] = {Value((x12_60567 * 0.4))}; call(G.N3_922, undefined, t138582, uint32_t(1)); }), TX(1), ({ const Value t138583[] = {add(Value(y12_60565), bow4_60561)}; call(G.N3_922, undefined, t138583, uint32_t(1)); }), TX(160), ({ const Value t138584[] = {add(Value(y12_60565), bow4_60561)}; call(G.N3_922, undefined, t138584, uint32_t(1)); })}), w_60563, TX(70), a2_60564}; invoke(t138569, NM(128), SITE(83861), t138570, uint32_t(4)); }); });
if (truthy(get(get(P15_60554, NM(171), SITE(83862)), NM(655), SITE(83863)))) {
{
double b_60568 = (num(w_60563) * 0.75);
(void)({ const Value t138585 = P15_60554; ({ const Value t138586[] = {glue({TX(89), ({ const Value t138587[] = {Value((x02_60566 - b_60568))}; call(G.N3_922, undefined, t138587, uint32_t(1)); }), TX(1), y_60562, TX(124), ({ const Value t138588[] = {Value((x02_60566 - b_60568))}; call(G.N3_922, undefined, t138588, uint32_t(1)); }), TX(1), ({ const Value t138589[] = {add(y_60562, Value(((y12_60565 - num(y_60562)) * 0.4)))}; call(G.N3_922, undefined, t138589, uint32_t(1)); }), TX(67), ({ const Value t138590[] = {Value(((x12_60567 * 1.01) - b_60568))}; call(G.N3_922, undefined, t138590, uint32_t(1)); }), TX(1), ({ const Value t138591[] = {Value((y12_60565 - (num(r4_60560) * 2.4)))}; call(G.N3_922, undefined, t138591, uint32_t(1)); }), TX(67), ({ const Value t138592[] = {Value((x12_60567 - b_60568))}; call(G.N3_922, undefined, t138592, uint32_t(1)); }), TX(1), ({ const Value t138593[] = {Value((y12_60565 - num(r4_60560)))}; call(G.N3_922, undefined, t138593, uint32_t(1)); }), TX(90), ({ const Value t138594[] = {Value(((x12_60567 * 0.985) - b_60568))}; call(G.N3_922, undefined, t138594, uint32_t(1)); }), TX(1), ({ const Value t138595[] = {Value(((y12_60565 - 1.0) - b_60568))}; call(G.N3_922, undefined, t138595, uint32_t(1)); }), TX(67), ({ const Value t138596[] = {Value((x12_60567 - num(r4_60560)))}; call(G.N3_922, undefined, t138596, uint32_t(1)); }), TX(1), ({ const Value t138597[] = {Value((y12_60565 - b_60568))}; call(G.N3_922, undefined, t138597, uint32_t(1)); }), TX(90), ({ const Value t138598[] = {Value((x12_60567 * 0.4))}; call(G.N3_922, undefined, t138598, uint32_t(1)); }), TX(1), ({ const Value t138599[] = {Value((num(add(Value(y12_60565), bow4_60561)) - b_60568))}; call(G.N3_922, undefined, t138599, uint32_t(1)); }), TX(160), ({ const Value t138600[] = {Value((num(add(Value(y12_60565), bow4_60561)) - b_60568))}; call(G.N3_922, undefined, t138600, uint32_t(1)); })}), Value(0.3), TX(92), Value((truthy(({ const Value t138601[] = {P15_60554}; call(G.pale_927, undefined, t138601, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t138585, NM(128), SITE(83864), t138586, uint32_t(4)); }); });
}
}
return listed({Value(x12_60567), Value(y12_60565)});
}
// D11 35301
Value f9161(double m3_60758, double w_60759, Value L5_60753) { Globals& G = *now_; 
return glue({TX(89), ({ const Value t139033[] = {Value((m3_60758 - w_60759))}; call(G.N3_922, undefined, t139033, uint32_t(1)); }), TX(1), ({ const Value t139034[] = {Value((num(L5_60753) - 31.0))}; call(G.N3_922, undefined, t139034, uint32_t(1)); }), TX(69), ({ const Value t139035[] = {Value((m3_60758 + w_60759))}; call(G.N3_922, undefined, t139035, uint32_t(1)); }), TX(1), ({ const Value t139036[] = {Value((num(L5_60753) - 31.0))}; call(G.N3_922, undefined, t139036, uint32_t(1)); }), TX(90), ({ const Value t139037[] = {Value((m3_60758 + w_60759))}; call(G.N3_922, undefined, t139037, uint32_t(1)); }), TX(1), ({ const Value t139038[] = {Value((num(L5_60753) - 20.0))}; call(G.N3_922, undefined, t139038, uint32_t(1)); }), TX(67), ({ const Value t139039[] = {Value(m3_60758)}; call(G.N3_922, undefined, t139039, uint32_t(1)); }), TX(1), ({ const Value t139040[] = {Value((num(L5_60753) - 19.0))}; call(G.N3_922, undefined, t139040, uint32_t(1)); }), TX(90), ({ const Value t139041[] = {Value((m3_60758 - w_60759))}; call(G.N3_922, undefined, t139041, uint32_t(1)); }), TX(1), ({ const Value t139042[] = {Value((num(L5_60753) - 20.0))}; call(G.N3_922, undefined, t139042, uint32_t(1)); }), TX(67), ({ const Value t139043[] = {Value((m3_60758 - w_60759))}; call(G.N3_922, undefined, t139043, uint32_t(1)); }), TX(1), ({ const Value t139044[] = {Value((num(L5_60753) - 31.0))}; call(G.N3_922, undefined, t139044, uint32_t(1)); }), TX(91)});
}
// hex2 35602
Value w9201(const Call& c) { (void)c;     Value s2_60978 = c[0]; 
return ({ const Value t139505 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139506[] = {Value(function(w9202, "", 1, {s2_60978}, 2))}; invoke(t139505, NM(16), SITE(84015), t139506, uint32_t(1)); }); });
}
// constructor 35641
Value w9213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_61018 = c[0]; Value O2_61019 = c[1]; Value s2_61020 = c[2]; Value q2_61021 = c[3]; 
(void)({ const Value t139574 = P15_61018; set(self, NM(876), t139574, SITE(84037)); t139574; });
(void)({ const Value t139575 = O2_61019; set(self, NM(2886), t139575, SITE(84038)); t139575; });
(void)({ const Value t139576 = s2_61020; set(self, NM(103), t139576, SITE(84039)); t139576; });
(void)({ const Value t139577 = q2_61021; set(self, NM(806), t139577, SITE(84040)); t139577; });
const Value t139578 = listOf(get(q2_61021, NM(101), SITE(84041))); Value ue_61022 = element(t139578, 0.0); Value ve_61023 = element(t139578, 1.0); const Value t139579 = listOf(get(q2_61021, NM(191), SITE(84042))); Value uf_61024 = element(t139579, 0.0); Value vf_61025 = element(t139579, 1.0);
(void)({ const Value t139580 = ue_61022; set(self, NM(2887), t139580, SITE(84043)); t139580; });
(void)({ const Value t139582 = ({ const Value t139581 = get(q2_61021, NM(1571), SITE(84044)); truthy(t139581) ? t139581 : Value(84.0); }); set(self, NM(4), t139582, SITE(84045)); t139582; });
(void)({ const double t139584 = (({ double t139583 = G.F2_944; (t139583 * num(get(self, NM(4), SITE(84046)))); }) / num(ue_61022)); set(self, NM(493), Value(t139584), SITE(84047)); t139584; });
(void)({ const Value t139586 = listed({listed({uf_61024, vf_61025}), listed({ue_61022, ve_61023}), listed({({ const Value t139585 = get(q2_61021, NM(452), SITE(84048)); truthy(t139585) ? t139585 : Value(88.0); }), get(q2_61021, NM(138), SITE(84049))})}); set(self, NM(49), t139586, SITE(84050)); t139586; });
(void)({ const double t139589 = ({ Value t139588 = get(self, NM(493), SITE(84051)); (num(t139588) - (({ double t139587 = G.F2_944; (t139587 * num(get(self, NM(4), SITE(84052)))); }) / 92.0)); }); set(self, NM(57), Value(t139589), SITE(84053)); t139589; });
(void)({ const Value t139591 = ({ const Value t139590 = get(q2_61021, NM(993), SITE(84054)); truthy(t139590) ? t139590 : glue({ue_61022, TX(1), ve_61023, TX(7305), add(ue_61022, Value(0.8)), TX(1), Value((num(ve_61023) - 2.4)), TX(67), add(ue_61022, Value(0.4)), TX(1), Value((num(ve_61023) - 11.0)), TX(67), Value((num(ue_61022) - 3.0)), TX(1), Value((num(ve_61023) - 20.0)), TX(67), Value((num(ue_61022) - 5.0)), TX(11338)}); }); set(self, NM(993), t139591, SITE(84055)); t139591; });
return self;
}
// side8 35752
Value w9242(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H7_61152 = num(c.fn->held_()[0]); const Value base11_61154 = c.fn->held_()[1]; const Value vf_61149 = c.fn->held_()[2];  Value k_61162 = c[0]; Value t139842 = c[1]; if (t139842.undef()) t139842 = Value(0.0); Value o_61163 = t139842; Value t139843 = c[2]; if (t139843.undef()) t139843 = Value(0.0); Value g_61164 = t139843; 
return ({ const Value t139844 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H7_61152 * 0.25)), Value(0.0)}), listed({Value((H7_61152 * 0.5)), Value(0.0)}), listed({Value((H7_61152 * 0.75)), Value(0.0)}), listed({Value(H7_61152), Value(0.0)}), listed({Value((H7_61152 * 1.35)), Value(0.0)})}); ({ const Value t139845[] = {Value(function(w9243, "", 1, {Value(H7_61152), k_61162, base11_61154, g_61164, vf_61149, o_61163, self}, 2))}; invoke(t139844, NM(16), SITE(84176), t139845, uint32_t(1)); }); });
}
// sh4 35756
Value w9244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61170 = c[0]; Value b_61171 = c[1]; 
return ({ const Value t139853[] = {({ Arr* t139854 = array(2); spread(t139854, ({ const Value t139855 = a2_61170; ({ const Value t139856[] = {Value(function(w9245, "", 2, {a2_61170, self}, 2))}; invoke(t139855, NM(16), SITE(84179), t139856, uint32_t(1)); }); })); spread(t139854, ({ const Value t139859 = ({ const Value t139858 = ({ Arr* t139857 = array(1); spread(t139857, b_61171); Value{t139857}; }); invoke(t139858, NM(59), SITE(84180), nullptr, uint32_t(0)); }); ({ const Value t139860[] = {Value(function(w9246, "", 2, {b_61171, self}, 2))}; invoke(t139859, NM(16), SITE(84181), t139860, uint32_t(1)); }); })); Value{t139854}; }), Value(true)}; call(G.curve2_949, undefined, t139853, uint32_t(2)); });
}
// door 36131
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61304 = c[0]; 
(void)({ const Value t140350 = D11_61304; ({ const Value t140351[] = {TX(11384), Value(0.5), TX(70), Value(0.7)}; invoke(t140350, NM(117), SITE(84454), t140351, uint32_t(4)); }); });
Value I2_61305 = TX(11385);
(void)({ const Value t140352 = D11_61304; ({ const Value t140353[] = {I2_61305, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t140352, NM(116), SITE(84455), t140353, uint32_t(2)); }); });
(void)({ const Value t140354 = D11_61304; ({ const Value t140355[] = {I2_61305, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140354, NM(127), SITE(84456), t140355, uint32_t(2)); }); });
(void)({ const Value t140356 = D11_61304; ({ const Value t140357[] = {I2_61305, Value(0.4), TX(70), Value(0.7)}; invoke(t140356, NM(48), SITE(84457), t140357, uint32_t(4)); }); });
(void)({ const Value t140358[] = {D11_61304, Value(5.0), Value(10.0)}; call(G.opener_957, undefined, t140358, uint32_t(3)); });
(void)({ const Value t140359 = D11_61304; ({ const Value t140360[] = {TX(11386), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t140359, NM(116), SITE(84458), t140360, uint32_t(4)); }); });
(void)({ const Value t140361 = D11_61304; ({ const Value t140362[] = {TX(11387), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140361, NM(117), SITE(84459), t140362, uint32_t(5)); }); });
(void)({ const Value t140363 = D11_61304; ({ const Value t140364[] = {({ const Value t140365 = D11_61304; ({ const Value t140366[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t140365, NM(476), SITE(84460), t140366, uint32_t(5)); }); }), TX(70), Value(0.8), Value(5.4)}; invoke(t140363, NM(116), SITE(84461), t140364, uint32_t(4)); }); });
(void)({ const Value t140367[] = {D11_61304, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_956, undefined, t140367, uint32_t(4)); });
return undefined;
}
// door 36397
Value w9289(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61351 = c[0]; 
(void)({ const Value t140666 = D11_61351; ({ const Value t140667[] = {TX(11432), Value(0.3), G.STITCH_959, Value(0.75)}; invoke(t140666, NM(117), SITE(84598), t140667, uint32_t(4)); }); });
(void)({ const Value t140668 = D11_61351; ({ const Value t140669[] = {TX(11433), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t140668, NM(116), SITE(84599), t140669, uint32_t(2)); }); });
(void)({ const Value t140670 = D11_61351; ({ const Value t140671[] = {TX(11433), Value(0.4), TX(70), Value(0.7)}; invoke(t140670, NM(48), SITE(84600), t140671, uint32_t(4)); }); });
(void)({ const Value t140672 = D11_61351; ({ const Value t140673[] = {TX(11434), Value(0.3), G.STITCH_959, Value(0.6)}; invoke(t140672, NM(117), SITE(84601), t140673, uint32_t(4)); }); });
(void)({ const Value t140674 = D11_61351; ({ const Value t140675[] = {({ const Value t140676 = D11_61351; ({ const Value t140677[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t140676, NM(476), SITE(84602), t140677, uint32_t(5)); }); }), TX(70)}; invoke(t140674, NM(116), SITE(84603), t140675, uint32_t(2)); }); });
(void)({ const Value t140678 = D11_61351; ({ const Value t140679[] = {TX(11435), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t140678, NM(127), SITE(84604), t140679, uint32_t(3)); }); });
(void)({ const Value t140680 = D11_61351; ({ const Value t140681[] = {TX(11436), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t140680, NM(116), SITE(84605), t140681, uint32_t(4)); }); });
(void)({ const Value t140682 = D11_61351; ({ const Value t140683[] = {TX(11437), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t140682, NM(117), SITE(84606), t140683, uint32_t(5)); }); });
return undefined;
}
// mm 37615
Value w9371(const Call& c) { Globals& G = *now_; (void)c;     Value p_61646 = c[0]; 
return ({ const Value t142024[] = {Value((Jround((num(p_61646) * 17.4)) * 100.0)), TX(1)}; call(G.dots_994, undefined, t142024, uint32_t(2)); });
}
// edge7 38783
Value w9486(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62090 = c[0]; 
return ({ const Value t142769 = self; ({ const Value t142770[] = {X_62090}; invoke(t142769, NM(452), SITE(85858), t142770, uint32_t(1)); }); });
}
// ground 40155
Value w9568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62444 = c[0]; Value z_62445 = c[1]; Value h4_62446 = c[2]; 
if (((({ Value t143274 = get(self, NM(60), SITE(86268)); equal(t143274, ({ 0.0; undefined; })); }) || less(X_62444, get(self, NM(60), SITE(86269)), 0)) || less(X_62444, get(self, NM(129), SITE(86270)), 1))) {
(void)({ const Value t143275 = self; ({ const Value t143276[] = {X_62444, X_62444}; invoke(t143275, NM(100), SITE(86271), t143276, uint32_t(2)); }); });
}
for (Walk t143277(get(self, NM(117), SITE(86272))); t143277.next();) { Value b_62447 = t143277.now();
{
double a2_62448 = ({ double t143278 = std::fabs((num(X_62444) - num(get(b_62447, NM(103), SITE(86273))))); (t143278 / num(get(b_62447, NM(295), SITE(86274)))); });
if (({ double t143280 = (a2_62448 * num(get(b_62447, NM(295), SITE(86275)))); less(Value(t143280), ({ const Value t143279[] = {b_62447}; call(G.wide_1176, undefined, t143279, uint32_t(1)); }), 1); })) {
continue;
}
double q2_62449 = (1.0 - num(({ const Value t143281[] = {Value(a2_62448), Value(1.0), Value(1.6)}; call(G.ease_267, undefined, t143281, uint32_t(3)); }))); Value S44_62450 = ({ const Value t143282 = self; ({ const Value t143283[] = {b_62447, X_62444}; invoke(t143282, NM(625), SITE(86276), t143283, uint32_t(2)); }); }); Value n3_62451 = (truthy(S44_62450) ? element(S44_62450, 0.0) : (truthy(get(get(b_62447, NM(152), SITE(86279)), NM(617), SITE(86280))) ? element(({ const Value t143284 = self; ({ const Value t143285[] = {b_62447, X_62444, Value(true)}; invoke(t143284, NM(625), SITE(86277), t143285, uint32_t(3)); }); }), 0.0) : get(b_62447, NM(58), SITE(86278)))); Value F6_62452 = (truthy(S44_62450) ? element(S44_62450, 1.0) : n3_62451); Value L5_62453 = get(b_62447, NM(207), SITE(86281));
if (truthy(({ const Value t143287 = ({ const Value t143286 = S44_62450; !truthy(t143286) ? t143286 : Value(less(z_62445, n3_62451, 3)); }); !truthy(t143287) ? t143287 : Value(less(z_62445, F6_62452, 2)); }))) {
{
(void)(h4_62446 = Value(({ double t143289 = ({ Value t143288 = h4_62446; Jmax(num(t143288), (num(L5_62453) - 9.0)); }); Jmin(t143289, (num(L5_62453) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_62447, NM(152), SITE(86282)), NM(617), SITE(86283))) && !equal(get(b_62447, NM(83), SITE(86284)), TX(2273)))) {
{
double u_62456 = ({ double t143290 = (num(X_62444) - num(get(b_62447, NM(103), SITE(86285)))); (t143290 / num(get(b_62447, NM(295), SITE(86286)))); }); double v_62457 = ({ double t143291 = std::log((num(z_62445) / num(get(b_62447, NM(58), SITE(86287))))); (t143291 / num(get(b_62447, NM(329), SITE(86288)))); }); double e_62458 = Jhypot(u_62456, v_62457); double g_62459 = (({ double t143292 = (u_62456 / num(get(b_62447, NM(295), SITE(86289)))); Jhypot(t143292, (v_62457 / (num(get(b_62447, NM(329), SITE(86290))) * num(z_62445)))); }) / Jmax(e_62458, 0.01)); double d_62460 = Jmax(0.0, ((e_62458 - 1.0) / Jmax(g_62459, 0.000001)));
(void)(h4_62446 = ({ const Value t143293[] = {h4_62446, Value(({ Value t143295 = h4_62446; Jmin(num(t143295), num(add(({ Value t143294 = add(L5_62453, Value((less(z_62445, F6_62452, 1) ? 1.6 : 0.6))); add(t143294, Value((d_62460 * (less(z_62445, get(b_62447, NM(58), SITE(86291)), 1) ? 0.2 : 0.1)))); }), Value(((d_62460 * d_62460) / 700.0))))); })), ({ const Value t143296[] = {z_62445, Value((num(get(b_62447, NM(450), SITE(86292))) * 0.6)), Value((num(get(b_62447, NM(450), SITE(86293))) * 0.95))}; call(G.ease_267, undefined, t143296, uint32_t(3)); })}; call(G.mix3_265, undefined, t143293, uint32_t(3)); }));
double D11_62461 = ({ double t143297 = (Jmax(0.0, (a2_62448 - 1.0)) * num(get(b_62447, NM(295), SITE(86294)))); (t143297 + (Jmax(0.0, (num(z_62445) - (3.0 * num(get(b_62447, NM(57), SITE(86295)))))) * 0.12)); });
(void)(h4_62446 = Value(({ Value t143298 = h4_62446; Jmax(num(t143298), ((num(add(L5_62453, Value(0.4))) - (D11_62461 * 0.12)) - ((D11_62461 * D11_62461) / 700.0))); })));
}
}
double away3_62454 = (Jmax(0.0, (a2_62448 - 1.0)) * num(get(b_62447, NM(295), SITE(86296)))); double side8_62455 = ((away3_62454 * 0.22) + ((away3_62454 * away3_62454) / 700.0));
if (less(z_62445, n3_62451, 0)) {
{
Value eye5_62462 = ({ Value t143301 = ({ const Value t143299 = get(self, NM(4), SITE(86297)); ({ const Value t143300[] = {X_62444}; invoke(t143299, NM(42), SITE(86298), t143300, uint32_t(1)); }); }); add(t143301, Value(G.EYE2_1170)); }); double cap5_62463 = ({ Value t143303 = add(L5_62453, Value(0.4)); Jmax(num(t143303), ({ double t143302 = ((num(eye5_62462) - (((num(eye5_62462) - num(L5_62453)) * num(z_62445)) / num(n3_62451))) - 0.25); (t143302 - (num(z_62445) * 0.0012)); })); });
(void)(h4_62446 = ({ const Value t143304[] = {h4_62446, Value(Jmin(num(h4_62446), cap5_62463)), Value(q2_62449)}; call(G.mix3_265, undefined, t143304, uint32_t(3)); }));
if (truthy(({ const Value t143306 = ({ const Value t143305 = get(get(b_62447, NM(152), SITE(86299)), NM(617), SITE(86300)); !truthy(t143305) ? t143305 : Value(less(z_62445, Value((num(get(b_62447, NM(450), SITE(86301))) * 0.8)), 1)); }); !truthy(t143306) ? t143306 : Value(less(z_62445, Value(60.0), 1)); }))) {
(void)(h4_62446 = ({ const Value t143307[] = {h4_62446, Value(({ Value t143309 = h4_62446; Jmin(num(t143309), num(add(({ Value t143308 = add(L5_62453, Value(0.3)); add(t143308, Value(((num(n3_62451) - num(z_62445)) * 0.03))); }), Value(side8_62455)))); })), ({ const Value t143310[] = {z_62445, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t143310, uint32_t(3)); })}; call(G.mix3_265, undefined, t143307, uint32_t(3)); }));
}
if (truthy(S44_62450)) {
(void)(h4_62446 = Value(({ Value t143311 = h4_62446; Jmax(num(t143311), num(add(L5_62453, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_62447, NM(83), SITE(86302)), TX(2273))) {
{
if (truthy(get(get(b_62447, NM(152), SITE(86303)), NM(617), SITE(86304)))) {
(void)(h4_62446 = ({ const Value t143312[] = {h4_62446, Value(({ Value t143315 = h4_62446; Jmin(num(t143315), num(add(({ Value t143314 = ({ Value t143313 = add(L5_62453, Value(1.6)); add(t143313, Value(((num(z_62445) - num(F6_62452)) * 0.2))); }); add(t143314, Value((Jpow((num(z_62445) - num(F6_62452)), 2.0) / 900.0))); }), Value(side8_62455)))); })), Value(1.0)}; call(G.mix3_265, undefined, t143312, uint32_t(3)); }));
}
if (truthy(({ const Value t143316 = get(get(b_62447, NM(152), SITE(86305)), NM(617), SITE(86306)); !truthy(t143316) ? t143316 : Value(less(z_62445, Value((num(F6_62452) * 9.0)), 0)); }))) {
(void)(h4_62446 = ({ const Value t143317[] = {h4_62446, Value(({ Value t143319 = h4_62446; Jmax(num(t143319), num(({ Value t143318 = add(L5_62453, Value(1.0)); add(t143318, Value(Jmin(7.0, ((num(z_62445) - num(F6_62452)) * 0.012)))); }))); })), Value(q2_62449)}; call(G.mix3_265, undefined, t143317, uint32_t(3)); }));
}
}
}
}
}
}
return h4_62446;
}
// function 41689
Value w9699(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63170 = c.fn->held_()[0]; const Value K2_63169 = c.fn->held_()[1];  Value z_63175 = c[0]; 
{ double e_63176 = 0.0;
for (; (e_63176 < 6.0); (e_63176 = (e_63176 + 1.0))) {
if (less(({ const Value t145116[] = {get(i_63170, NM(492), SITE(87451)), Value(e_63176), Value(3.0)}; call(G.hash_268, undefined, t145116, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t145117[] = {K2_63169, Value(({ double t145118 = (num(get(i_63170, NM(103), SITE(87452))) - 30.0); (t145118 + (e_63176 * 6.2)); })), z_63175, (truthy(double(i32(e_63176) & i32(1.0))) ? TX(139) : TX(187))}; call(G.cab_1257, undefined, t145117, uint32_t(4)); });
}
} }
return undefined;
}
// h 42057
Value w9720(const Call& c) { (void)c;     Value o_63377 = c[0]; 
return Value((4.0 + ((16.8 - num(o_63377)) * 0.05)));
}
// swept 42202
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63451 = c[0]; Value i_63452 = c[1]; Value B14_63453 = c[2]; Value T6_63454 = c[3]; Value box11_63455 = c[4]; 
const Value t145812 = K2_63451; needObject(t145812); Value L5_63456 = get(t145812, NM(207), SITE(87917)); Value S44_63457 = G.SWEPT_1304; Value F6_63458 = ({ const Value t145813[] = {Value(24.2)}; call(box11_63455, undefined, t145813, uint32_t(1)); }); Value P15_63459 = get(T6_63454, NM(876), SITE(87918)); Value xs_63461 = get(S44_63457, NM(1818), SITE(87919)); Value lo_63462 = ({ const Value t145814 = xs_63461; ({ const Value t145815[] = {Value(function(w9769, "", 1, {S44_63457}, 2))}; invoke(t145814, NM(16), SITE(87920), t145815, uint32_t(1)); }); }); Value hi_63463 = ({ const Value t145816 = xs_63461; ({ const Value t145817[] = {Value(function(w9770, "", 1, {S44_63457}, 2))}; invoke(t145816, NM(16), SITE(87921), t145817, uint32_t(1)); }); }); Value c2_63464 = get(K2_63451, NM(186), SITE(87922));
Value leg3_63465 = Value(function(w9771, "leg3", 6, {c2_63464, F6_63458, K2_63451, P15_63459}, 2));
Value a2_63466 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t145818 = S44_63457; ({ const Value t145819[] = {Value((-17.6)), Value(7.0)}; invoke(t145818, NM(140), SITE(87923), t145819, uint32_t(2)); }); })}); Value b_63467 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t145820 = S44_63457; ({ const Value t145821[] = {Value((-15.4)), Value(7.0)}; invoke(t145820, NM(140), SITE(87924), t145821, uint32_t(2)); }); })});
{ double e_63480 = 0.0;
for (; (e_63480 < 6.0); (e_63480 = (e_63480 + 1.0))) {
{
double u_63481 = (e_63480 / 6.0); double v_63482 = ((e_63480 + 1.0) / 6.0); Value p_63483 = (truthy(double(i32(e_63480) & i32(1.0))) ? a2_63466 : b_63467); Value q3_63484 = (truthy(double(i32(e_63480) & i32(1.0))) ? b_63467 : a2_63466);
(void)({ const Value t145823[] = {({ const Value t145824[] = {element(p_63483, 0.0), element(p_63483, 2.0), Value(u_63481)}; call(G.mix3_265, undefined, t145824, uint32_t(3)); }), ({ const Value t145825[] = {Value(0.0), element(p_63483, 3.0), Value(u_63481)}; call(G.mix3_265, undefined, t145825, uint32_t(3)); }), ({ const Value t145826[] = {element(q3_63484, 0.0), element(q3_63484, 2.0), Value(v_63482)}; call(G.mix3_265, undefined, t145826, uint32_t(3)); }), ({ const Value t145827[] = {Value(0.0), element(q3_63484, 3.0), Value(v_63482)}; call(G.mix3_265, undefined, t145827, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_63465, undefined, t145823, uint32_t(6)); });
}
} }
(void)({ Arr* t145828 = array(3); spread(t145828, a2_63466); t145828->push(Value(0.2)); t145828->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145828r = call(leg3_63465, undefined, t145828->a, uint32_t(t145828->n)); keep(t145828); t145828r; });
(void)({ Arr* t145829 = array(3); spread(t145829, b_63467); t145829->push(Value(0.2)); t145829->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145829r = call(leg3_63465, undefined, t145829->a, uint32_t(t145829->n)); keep(t145829); t145829r; });
(void)({ const Value t145830 = c2_63464; invoke(t145830, NM(119), SITE(87925), nullptr, uint32_t(0)); });
(void)({ const Value t145831 = lo_63462; ({ const Value t145832[] = {Value(function(w9772, "", 2, {c2_63464, B14_63453}, 2))}; invoke(t145831, NM(21), SITE(87926), t145832, uint32_t(1)); }); });
for (Walk t145833(({ const Value t145836 = ({ Arr* t145835 = array(1); spread(t145835, hi_63463); Value{t145835}; }); invoke(t145836, NM(59), SITE(87927), nullptr, uint32_t(0)); })); t145833.next();) { const Value t145834 = listOf(t145833.now()); Value x_63488 = element(t145834, 0.0); Value y2_63489 = element(t145834, 1.0);
(void)({ const Value t145837 = c2_63464; ({ const Value t145838[] = {({ const Value t145839 = F6_63458; ({ const Value t145840[] = {x_63488}; invoke(t145839, NM(477), SITE(87928), t145840, uint32_t(1)); }); }), ({ const Value t145841 = F6_63458; ({ const Value t145842[] = {y2_63489}; invoke(t145841, NM(560), SITE(87929), t145842, uint32_t(1)); }); })}; invoke(t145837, NM(276), SITE(87930), t145838, uint32_t(2)); }); });
}
(void)({ const Value t145843 = c2_63464; invoke(t145843, NM(277), SITE(87931), nullptr, uint32_t(0)); });
(void)({ const Value t145846 = ({ const Value t145844 = K2_63451; ({ const Value t145845[] = {f9768(listed({Value(206.0), Value(200.0), Value(184.0)}), K2_63451, P15_63459, L5_63456)}; invoke(t145844, NM(555), SITE(87932), t145845, uint32_t(1)); }); }); set(c2_63464, NM(27), t145846, SITE(87933)); t145846; });
(void)({ const Value t145847 = c2_63464; invoke(t145847, NM(204), SITE(87934), nullptr, uint32_t(0)); });
(void)({ const double t145848 = 1.0; set(c2_63464, NM(290), Value(t145848), SITE(87935)); t145848; });
(void)({ const Value t145849 = get(T6_63454, NM(190), SITE(87936)); set(c2_63464, NM(289), t145849, SITE(87937)); t145849; });
(void)({ const Value t145850 = c2_63464; invoke(t145850, NM(291), SITE(87938), nullptr, uint32_t(0)); });

(void)({ const Value t145858 = ({ const Value t145851 = K2_63451; ({ const Value t145852[] = {({ const Value t145853 = K2_63451; ({ const Value t145854[] = {({ const Value t145855[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_63459, undefined, t145855, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t145856 = L5_63456; ({ const Value t145857[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t145856, NM(220), SITE(87939), t145857, uint32_t(4)); }); })}; invoke(t145853, NM(556), SITE(87940), t145854, uint32_t(3)); }); })}; invoke(t145851, NM(555), SITE(87941), t145852, uint32_t(1)); }); }); set(c2_63464, NM(289), t145858, SITE(87942)); t145858; });
(void)({ const double t145859 = Jmax(1.2, (0.1 * num(get(F6_63458, NM(302), SITE(87943))))); set(c2_63464, NM(290), Value(t145859), SITE(87944)); t145859; });
for (Walk t145860(listed({Value(0.2), Value(0.45), Value(0.7)})); t145860.next();) { Value u_63497 = t145860.now();
{
(void)({ const Value t145861 = c2_63464; invoke(t145861, NM(119), SITE(87945), nullptr, uint32_t(0)); });
(void)({ const Value t145862 = xs_63461; ({ const Value t145863[] = {Value(function(w9775, "", 2, {c2_63464, F6_63458, B14_63453, u_63497, hi_63463, lo_63462}, 2))}; invoke(t145862, NM(21), SITE(87946), t145863, uint32_t(1)); }); });
(void)({ const Value t145864 = c2_63464; invoke(t145864, NM(291), SITE(87947), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145865 = 1.0; set(c2_63464, NM(290), Value(t145865), SITE(87948)); t145865; });
(void)({ const Value t145866 = get(T6_63454, NM(190), SITE(87949)); set(c2_63464, NM(289), t145866, SITE(87950)); t145866; });
(void)f9773(F6_63458, hi_63463, c2_63464, S44_63457, K2_63451, P15_63459, L5_63456);
(void)f9773(B14_63453, lo_63462, c2_63464, S44_63457, K2_63451, P15_63459, L5_63456);
Value q2_63469 = ({ Value t145867 = get(K2_63451, NM(500), SITE(87951)); f576(t145867, i_63452, get(T6_63454, NM(1079), SITE(87952))); }); Value y_63470 = ({ Value t145870 = ({ const Value t145868 = S44_63457; ({ const Value t145869[] = {Value(3.0), Value(19.4)}; invoke(t145868, NM(140), SITE(87953), t145869, uint32_t(2)); }); }); add(t145870, get(S44_63457, NM(68), SITE(87954))); });
if (truthy(q2_63469)) {
{
for (Walk t145871(listed({Value(1.4), Value(4.5)})); t145871.next();) { Value x_63500 = t145871.now();
(void)({ const Value t145872 = B14_63453; ({ const Value t145873[] = {x_63500, Value((num(y_63470) - 0.1)), Value(0.12), Value(0.5), ({ const Value t145874[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63459, undefined, t145874, uint32_t(1)); })}; invoke(t145872, NM(120), SITE(87955), t145873, uint32_t(5)); }); });
}
(void)f577(K2_63451, made(SHAPE(1538), {Value(function(w9776, "rect", 6, {B14_63453, y_63470}, 2)), Value(function(w9777, "text", 7, {B14_63453, y_63470}, 2))}), q2_63469);
}
}
return undefined;
}
// function 42514
Value w9816(const Call& c) { (void)c;     Value __63710 = c[0]; Value e_63711 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_63711) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_63711) * 1.75))), Value(6.9)})});
}
// land_ 43433
Value w9897(const Call& c) { (void)c;     Value K2_64179 = c[0]; Value z_64180 = c[1]; Value q2_64181 = c[2]; Value t147758 = c[3]; if (t147758.undef()) t147758 = Value(1.0); Value a2_64182 = t147758; 
return ({ const Value t147759 = K2_64179; ({ const Value t147760[] = {({ const Value t147761 = K2_64179; ({ const Value t147762[] = {z_64180, ({ const Value t147763 = K2_64179; ({ const Value t147764[] = {({ const Value t147765 = get(K2_64179, NM(207), SITE(89180)); ({ const Value t147766[] = {q2_64181}; invoke(t147765, NM(193), SITE(89181), t147766, uint32_t(1)); }); }), a2_64182}; invoke(t147763, NM(584), SITE(89182), t147764, uint32_t(2)); }); })}; invoke(t147761, NM(372), SITE(89183), t147762, uint32_t(2)); }); })}; invoke(t147759, NM(555), SITE(89184), t147760, uint32_t(1)); }); });
}
// css_ 43447
Value w9899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64191 = c[0]; Value a2_64192 = c[1]; 
return ({ const Value t147785 = K2_64191; ({ const Value t147786[] = {({ const Value t147787[] = {K2_64191, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_64192) * num(({ const Value t147788 = get(K2_64191, NM(207), SITE(89196)); ({ const Value t147789[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147788, NM(220), SITE(89197), t147789, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t147787, uint32_t(3)); })}; invoke(t147785, NM(555), SITE(89198), t147786, uint32_t(1)); }); });
}
// wake2 44658
Value w9956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64615 = c[0]; Value P15_64616 = c[1]; Value a2_64617 = c[2]; Value len3_64618 = c[3]; Value t149283 = c[4]; if (t149283.undef()) t149283 = Value(0.9); Value w_64619 = t149283; 
(void)({ const Value t149284 = P15_64616; ({ const Value t149285[] = {listed({listed({listed({a2_64617, Value(0.1)}), listed({Value((num(a2_64617) - num(len3_64618))), Value((-0.2))})}), listed({listed({Value((num(a2_64617) - (num(len3_64618) * 0.1))), Value((-0.35))}), listed({Value((num(a2_64617) - (num(len3_64618) * 0.8))), Value((-0.6))})})}), ({ const Value t149286 = K2_64615; ({ const Value t149287[] = {({ const Value t149288 = K2_64615; ({ const Value t149289[] = {get(get(K2_64615, NM(207), SITE(90352)), NM(49), SITE(90353)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_64615, NM(207), SITE(90354)), NM(576), SITE(90355)))))}; invoke(t149288, NM(556), SITE(90356), t149289, uint32_t(3)); }); }), Value(0.4)}; invoke(t149286, NM(555), SITE(90357), t149287, uint32_t(2)); }); }), w_64619}; invoke(t149284, NM(210), SITE(90358), t149285, uint32_t(3)); }); });
return undefined;
}
// hopbarn 45086
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64873 = c[0]; Value i_64874 = c[1]; Value T6_64875 = c[2]; 
Value P15_64876 = f477(K2_64873, T6_64875, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150009 = T6_64875; ({ const Value t150010[] = {Value(1.0)}; invoke(t150009, NM(61), SITE(90791), t150010, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150011 = P15_64876; ({ const Value t150012[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_1161, Value(0.0)}; invoke(t150011, NM(282), SITE(90792), t150012, uint32_t(8)); }); });
(void)({ const Value t150013 = P15_64876; ({ const Value t150014[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t150013, NM(476), SITE(90793), t150014, uint32_t(5)); }); });
(void)({ const Value t150015 = P15_64876; ({ const Value t150016[] = {({ const Value t150017 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t150018[] = {Value(function(w9981, "", 1, {}, 2))}; invoke(t150017, NM(16), SITE(90794), t150018, uint32_t(1)); }); }), get(P15_64876, NM(190), SITE(90795)), Value(0.6)}; invoke(t150015, NM(210), SITE(90796), t150016, uint32_t(3)); }); });
(void)({ const Value t150019 = P15_64876; ({ const Value t150020[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t150021 = P15_64876; ({ const Value t150022[] = {G.TILE_1161}; invoke(t150021, NM(565), SITE(90797), t150022, uint32_t(1)); }); })}; invoke(t150019, NM(562), SITE(90798), t150020, uint32_t(2)); }); });
(void)({ const Value t150023 = P15_64876; ({ const Value t150024[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t150023, NM(476), SITE(90799), t150024, uint32_t(5)); }); });
(void)({ const Value t150025 = P15_64876; ({ const Value t150026[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_64874, NM(492), SITE(90800))}; invoke(t150025, NM(569), SITE(90801), t150026, uint32_t(9)); }); });
(void)({ const Value t150027 = P15_64876; ({ const Value t150028[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_1161}; invoke(t150027, NM(568), SITE(90802), t150028, uint32_t(7)); }); });
(void)({ const Value t150029 = P15_64876; ({ const Value t150030[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_64874, NM(492), SITE(90803)), Value(2.0))}; invoke(t150029, NM(569), SITE(90804), t150030, uint32_t(9)); }); });
if ((less(get(get(K2_64873, NM(207), SITE(90805)), NM(576), SITE(90806)), Value(0.1), 1) && less(get(K2_64873, NM(613), SITE(90807)), Value(0.3), 0))) {
(void)({ const Value t150031 = P15_64876; ({ const Value t150032[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t150031, NM(476), SITE(90808), t150032, uint32_t(6)); }); });
}
(void)({ const Value t150033 = P15_64876; ({ const Value t150034[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t150033, NM(570), SITE(90809), t150034, uint32_t(5)); }); });
(void)({ const Value t150035 = P15_64876; ({ const Value t150036[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t150035, NM(564), SITE(90810), t150036, uint32_t(5)); }); });
return undefined;
}
// solarfield 45315
Value w9994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65001 = c[0]; Value i_65002 = c[1]; Value T6_65003 = c[2]; 
double n3_65004 = 5.0;
{ double e_65006 = (n3_65004 - 1.0);
for (; (e_65006 >= 0.0); (e_65006 = (e_65006 - 1.0))) {
{
Value z_65007 = ({ Value t150442 = get(i_65002, NM(493), SITE(91032)); add(t150442, Value((e_65006 * 9.0))); }); double m3_65008 = ({ Value t150443 = get(K2_65001, NM(116), SITE(91033)); (num(t150443) / num(add(z_65007, get(K2_65001, NM(587), SITE(91034))))); }); Value y_65009 = ({ const Value t150444 = K2_65001; ({ const Value t150445[] = {({ const Value t150446 = get(K2_65001, NM(104), SITE(91035)); ({ const Value t150447[] = {get(i_65002, NM(103), SITE(91036)), z_65007}; invoke(t150446, NM(81), SITE(91037), t150447, uint32_t(2)); }); }), z_65007}; invoke(t150444, NM(593), SITE(91038), t150445, uint32_t(2)); }); }); Value P16_65010 = f477(K2_65001, ({ Obj* t150448 = object(4); copyInto(t150448, T6_65003); t150448->put(NM(302), Value(m3_65008)); t150448->put(NM(477), ({ const Value t150449 = K2_65001; ({ const Value t150450[] = {get(i_65002, NM(103), SITE(91039)), z_65007}; invoke(t150449, NM(592), SITE(91040), t150450, uint32_t(2)); }); })); t150448->put(NM(8), y_65009); Value{t150448}; }), undefined); double W9_65011 = (66.0 + (12.0 * num(({ const Value t150451 = T6_65003; ({ const Value t150452[] = {Value(1.0)}; invoke(t150451, NM(61), SITE(91041), t150452, uint32_t(1)); }); }))));
(void)({ const Value t150453 = P16_65010; ({ const Value t150454[] = {({ const Value t150455 = global(NM(122), SITE(91042)); ({ const Value t150456[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9995, "", 2, {Value(W9_65011)}, 2))}; invoke(t150455, NM(123), SITE(91043), t150456, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t150453, NM(210), SITE(91044), t150454, uint32_t(3)); }); });
Value g_65012 = ({ const Value t150457 = K2_65001; ({ const Value t150458[] = {({ const Value t150459 = K2_65001; ({ const Value t150460[] = {({ const Value t150461 = K2_65001; ({ const Value t150462[] = {({ const Value t150463 = get(K2_65001, NM(207), SITE(91045)); ({ const Value t150464[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t150463, NM(193), SITE(91046), t150464, uint32_t(1)); }); }), get(get(K2_65001, NM(207), SITE(91047)), NM(579), SITE(91048)), Value((0.22 + (0.3 * num(get(get(K2_65001, NM(207), SITE(91049)), NM(585), SITE(91050))))))}; invoke(t150461, NM(556), SITE(91051), t150462, uint32_t(3)); }); }), get(get(K2_65001, NM(207), SITE(91052)), NM(104), SITE(91053)), Value((0.4 * num(get(get(K2_65001, NM(207), SITE(91054)), NM(65), SITE(91055)))))}; invoke(t150459, NM(556), SITE(91056), t150460, uint32_t(3)); }); })}; invoke(t150457, NM(555), SITE(91057), t150458, uint32_t(1)); }); });
(void)({ const Value t150465 = P16_65010; ({ const Value t150466[] = {listed({listed({Value((-W9_65011)), Value(0.7)}), listed({Value(((-W9_65011) + 0.8)), Value(2.7)}), listed({Value((W9_65011 + 0.8)), Value(2.7)}), listed({Value(W9_65011), Value(0.7)})}), (less(get(K2_65001, NM(613), SITE(91058)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_65012)}; invoke(t150465, NM(562), SITE(91059), t150466, uint32_t(2)); }); });
if ((m3_65008 > 1.2)) {
(void)({ const Value t150467 = P16_65010; ({ const Value t150468[] = {({ Arr* t150469 = array(2); spread(t150469, ({ const Value t150470 = global(NM(122), SITE(91060)); ({ const Value t150471[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w9996, "", 2, {Value(W9_65011)}, 2))}; invoke(t150470, NM(123), SITE(91061), t150471, uint32_t(2)); }); })); t150469->push(listed({listed({Value(((-W9_65011) + 0.4)), Value(1.7)}), listed({Value((W9_65011 + 0.4)), Value(1.7)})})); Value{t150469}; }), ({ const Value t150472 = K2_65001; ({ const Value t150473[] = {G.WHITE3_1156, Value(0.28)}; invoke(t150472, NM(555), SITE(91062), t150473, uint32_t(2)); }); }), Value(0.6)}; invoke(t150467, NM(210), SITE(91063), t150468, uint32_t(3)); }); });
}
}
} }
Value P15_65005 = f477(K2_65001, T6_65003, undefined);
(void)({ const Value t150474 = P15_65005; ({ const Value t150475[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t150474, NM(476), SITE(91064), t150475, uint32_t(5)); }); });
return undefined;
}
// has 46264
Value w10082(const Call& c) { (void)c;     Value R6_65642 = c[0]; 
return get(R6_65642, NM(2923), SITE(92116));
}
// species 47073
Value w10140(const Call& c) { (void)c;     Value r4_65826 = c[0]; 
return (less(r4_65826, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_65826, Value(0.72), 0) ? listed({TX(539), Value(11.0), Value(19.0)}) : (less(r4_65826, Value(0.86), 0) ? listed({TX(11733), Value(9.0), Value(15.0)}) : listed({TX(24), Value(1.5), Value(3.5)}))));
}
// function 48046
Value w10220(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66314 = c.fn->held_()[0]; const Value late3_66311 = c.fn->held_()[1]; const Value b_66313 = c.fn->held_()[2]; const double on14_66310 = num(c.fn->held_()[3]);  Value v_66315 = c[0]; Value q2_66316 = c[1]; 
return ({ const Value t153875[] = {({ const Value t153876[] = {v_66315, element(g_66314, q2_66316), Value((0.6 * num(late3_66311)))}; call(G.mix3_265, undefined, t153876, uint32_t(3)); }), element(b_66313, q2_66316), Value(on14_66310)}; call(G.mix3_265, undefined, t153875, uint32_t(3)); });
}
// feelOf 48446
Value w10239(const Call& c) { (void)c;     Value R6_66375 = c[0]; 
return (truthy(get(R6_66375, NM(2186), SITE(93191))) ? get(R6_66375, NM(2186), SITE(93187)) : (truthy(({ const Value t153951 = get(R6_66375, NM(706), SITE(93189)); truthy(t153951) ? t153951 : get(R6_66375, NM(699), SITE(93190)); })) ? TX(364) : (less(get(R6_66375, NM(707), SITE(93188)), Value(0.64), 3) ? TX(11798) : TX(265))));
}
// over5 49302
Value w10259(const Call& c) { (void)c;     Value p_66414 = c[0]; 
double q2_66415 = ((2.0 * num(p_66414)) - 1.0);
return Value((q2_66415 * (0.8 + (0.35 * Jpow(q2_66415, 4.0)))));
}
// function 51587
Value w10422(const Call& c) { (void)c;   const Value S44_66989 = c.fn->held_()[0]; const Value T6_66986 = c.fn->held_()[1];  Value o_66997 = c[0]; 
return ({ const Value t155374 = ({ const Value t155371 = ({ const Value t155368 = get(o_66997, NM(1113), SITE(94402)); !truthy(t155368) ? t155368 : Value(!truthy(get(o_66997, NM(780), SITE(94403)))); }); !truthy(t155371) ? t155371 : Value(!truthy(({ const Value t155369 = S44_66989; ({ const Value t155370[] = {o_66997}; invoke(t155369, NM(84), SITE(94404), t155370, uint32_t(1)); }); }))); }); !truthy(t155374) ? t155374 : Value(({ double t155373 = std::fabs(({ Value t155372 = get(o_66997, NM(103), SITE(94405)); (num(t155372) - num(get(T6_66986, NM(103), SITE(94406)))); })); (t155373 < f10421(o_66997)); })); });
}
// function 51991
Value w10466(const Call& c) { (void)c;   const Value o_67216 = c.fn->held_()[0];  Value q2_67220 = c[0]; 
return ({ const Value t155926 = ({ const Value t155924 = ({ const Value t155922 = get(q2_67220, NM(20), SITE(95018)); !truthy(t155922) ? t155922 : Value(less(get(q2_67220, NM(370), SITE(95019)), Value(0.0), 1)); }); !truthy(t155924) ? t155924 : Value(({ Value t155923 = get(q2_67220, NM(103), SITE(95020)); less(t155923, get(o_67216, NM(103), SITE(95021)), 1); })); }); !truthy(t155926) ? t155926 : Value((({ Value t155925 = get(q2_67220, NM(103), SITE(95022)); (num(t155925) - num(get(o_67216, NM(103), SITE(95023)))); }) < 30.0)); });
}
// fresh 52060
Value w10472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t155966 = 0.0; set(get(self, NM(117), SITE(95074)), NM(82), Value(t155966), SITE(95075)); t155966; });
(void)({ Value t155969 = get(self, NM(3003), SITE(95077)); ({ const double t155968 = ({ const double t155967 = 0.0; put(get(self, NM(3003), SITE(95076)), Value(1.0), Value(t155967)); t155967; }); put(t155969, Value(0.0), Value(t155968)); t155968; }); });
return undefined;
}
// function 52071
Value w10474(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_67243 = c.fn->held_()[0]; Box* far8_67244 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_67245 = c[0]; Value i_67246 = c[1]; 
if (({ double t155988 = std::fabs((num(get(q2_67245, NM(103), SITE(95098))) - num(s2_67243))); (t155988 > std::fabs((num(get(({ Value t155987 = get(self, NM(117), SITE(95099)); element(t155987, far8_67244->v); }), NM(103), SITE(95100))) - num(s2_67243)))); })) {
(void)(far8_67244->v = i_67246);
}
return undefined;
}
// beside_ 52751
Value w10540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67615 = c[0]; Value v_67616 = c[1]; Value lane3_67617 = c[2]; Value a2_67618 = c[3]; Value b_67619 = c[4]; 
Value T6_67620 = get(self, NM(790), SITE(95855)); Value y_67621 = ({ const Value t156800 = self; ({ const Value t156801[] = {lane3_67617}; invoke(t156800, NM(8), SITE(95856), t156801, uint32_t(1)); }); }); Value me_67622 = ({ const Value t156802 = self; ({ const Value t156803[] = {get(T6_67620, NM(143), SITE(95857))}; invoke(t156802, NM(8), SITE(95858), t156803, uint32_t(1)); }); });
for (Walk t156804(get(T6_67620, NM(117), SITE(95859))); t156804.next();) { Value o_67623 = t156804.now();
{
double h4_67624 = ((num(({ Value t156805 = get(o_67623, NM(85), SITE(95860)); add(t156805, get(T6_67620, NM(85), SITE(95861))); })) / 2.0) + 0.8); double d_67625 = (num(get(o_67623, NM(103), SITE(95862))) - num(s2_67615)); double u_67626 = (({ Value t156806 = get(o_67623, NM(296), SITE(95863)); (num(t156806) * num(get(o_67623, NM(370), SITE(95864)))); }) - num(v_67616));
if (((({ double t156811 = std::fabs((num(({ const Value t156807 = self; ({ const Value t156808[] = {o_67623}; invoke(t156807, NM(1136), SITE(95865), t156808, uint32_t(1)); }); })) - num(y_67621))); less(Value(t156811), ({ const Value t156809 = self; ({ const Value t156810[] = {o_67623}; invoke(t156809, NM(450), SITE(95866), t156810, uint32_t(1)); }); }), 1); }) && !(less(({ const Value t156812 = self; ({ const Value t156813[] = {o_67623}; invoke(t156812, NM(1136), SITE(95867), t156813, uint32_t(1)); }); }), y_67621, 1) && less(({ const Value t156814 = self; ({ const Value t156815[] = {o_67623}; invoke(t156814, NM(1136), SITE(95868), t156815, uint32_t(1)); }); }), me_67622, 0))) && !(({ Value t156816 = get(o_67623, NM(2987), SITE(95869)); !equal(t156816, ({ 0.0; undefined; })); }) && ({ double t156824 = std::fabs((({ double t156821 = ({ Value t156820 = ({ const Value t156817 = get(T6_67620, NM(4), SITE(95870)); ({ const Value t156818[] = {get(o_67623, NM(103), SITE(95871)), (less(get(o_67623, NM(370), SITE(95876)), Value(0.0), 1) ? get(o_67623, NM(2987), SITE(95872)) : Value(({ Value t156819 = get(o_67623, NM(2987), SITE(95873)); (num(t156819) - num(get(get(o_67623, NM(806), SITE(95874)), NM(302), SITE(95875)))); }))), get(o_67623, NM(370), SITE(95877))}; invoke(t156817, NM(493), SITE(95878), t156818, uint32_t(3)); }); }); (num(t156820) - G.OURS_289); }); (t156821 / G.LANE_288); }) - num(y_67621))); less(Value(t156824), ({ const Value t156822 = self; ({ const Value t156823[] = {o_67623}; invoke(t156822, NM(450), SITE(95879), t156823, uint32_t(1)); }); }), 0); })))) {
continue;
}
double p_67627 = (d_67625 + (u_67626 * num(a2_67618))); double r4_67628 = (d_67625 + (u_67626 * num(b_67619)));
if (((Jmin(p_67627, r4_67628) < h4_67624) && (Jmax(p_67627, r4_67628) > (-h4_67624)))) {
return o_67623;
}
}
}
return null;
}
// at 53652
Value w10599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68047 = c[0]; 
return (less(get(o_68047, NM(370), SITE(97247)), Value(0.0), 1) ? get(o_68047, NM(81), SITE(97243)) : ({ Value t158110 = get(o_68047, NM(81), SITE(97244)); add(t158110, get(get(o_68047, NM(806), SITE(97245)), NM(302), SITE(97246))); }));
}
// isMassif 55581
Value w10725(const Call& c) { (void)c;     Value land2_68837 = c[0]; Value z_68838 = c[1]; 
return ({ Value t160848; t160848 = element(({ const Value t160849 = get(land2_68837, NM(854), SITE(100541)); if (t160849.none()) goto L160847; get(t160849, NM(855), SITE(100542)); }), z_68838); L160847: t160848; });
}
// decks 55977
Value w10733(const Call& c) { Globals& G = *now_; (void)c;     Value L5_68861 = c[0]; 
Value d_68862 = ({ const Value t160896 = G.DECKS_1806; ({ const Value t160897[] = {L5_68861}; invoke(t160896, NM(75), SITE(100563), t160897, uint32_t(1)); }); });
if (({ Value t160898 = d_68862; equal(t160898, ({ 0.0; undefined; })); })) {
(void)({ const Value t160899 = G.DECKS_1806; ({ const Value t160900[] = {L5_68861, (d_68862 = ({ const Value t160904 = ({ const Value t160901 = global(NM(50), SITE(100564)); ({ const Value t160902[] = {({ const Value t160903 = get(L5_68861, NM(675), SITE(100565)); truthy(t160903) ? t160903 : Value(object()); })}; invoke(t160901, NM(1411), SITE(100566), t160902, uint32_t(1)); }); }); ({ const Value t160905[] = {Value(function(w10734, "", 1, {}, 2))}; invoke(t160904, NM(73), SITE(100567), t160905, uint32_t(1)); }); }))}; invoke(t160899, NM(76), SITE(100568), t160900, uint32_t(2)); }); });
}
return d_68862;
}
// look 56088
Value w10760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68912 = c[0]; Value t160996 = c[1]; if (t160996.undef()) t160996 = Value(1.0); Value side8_68913 = t160996; 
Value n3_68914 = ({ const Value t160997[] = {Value((num(s2_68912) / G.STEP3_1814))}; call(G.floor_1820, undefined, t160997, uint32_t(1)); }); double k_68915 = ({ double t160998 = (num(n3_68914) * 2.0); (t160998 + (less(side8_68913, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t160999 = self; ({ const Value t161000[] = {get(self, NM(207), SITE(100643)), Value(k_68915), Value(function(w10761, "", 0, {n3_68914, side8_68913, self}, 2)), Value(1500.0)}; invoke(t160999, NM(400), SITE(100644), t161000, uint32_t(4)); }); });
}
// drum 56662
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value t_69518 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t162101[] = {Value(0.0), ({ const Value t162102[] = {Value((num(t_69518) * 13.0))}; call(G.sin3_1842, undefined, t162102, uint32_t(1)); })}; call(G.max3_1845, undefined, t162101, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t162103[] = {Value(0.0), ({ const Value t162104[] = {Value(((num(t_69518) * 13.0) + 2.4))}; call(G.sin3_1842, undefined, t162104, uint32_t(1)); })}; call(G.max3_1845, undefined, t162103, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t162105[] = {Value((num(t_69518) * 6.5))}; call(G.sin3_1842, undefined, t162105, uint32_t(1)); }))))});
}
// ride 56740
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value t_69575 = c[0]; 
return made(SHAPE(1731), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t162197[] = {Value((num(t_69575) * 5.0))}; call(G.cos2_1843, undefined, t162197, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t162198[] = {Value((num(t_69575) * 5.0))}; call(G.sin3_1842, undefined, t162198, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t162199[] = {Value((num(t_69575) * 5.0))}; call(G.cos2_1843, undefined, t162199, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t162200[] = {Value((num(t_69575) * 5.0))}; call(G.sin3_1842, undefined, t162200, uint32_t(1)); })))))})})});
}
// into 61185
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70141 = c[0]; Value t163234 = c[1]; if (t163234.undef()) t163234 = Value(3.0); Value shift_70142 = t163234; 
Value k_70143 = add(add(Value(Jround((num(len3_70141) * 5.0))), TX(67)), shift_70142);
Value n3_70144 = ({ const Value t163235 = G.into__2024; ({ const Value t163236[] = {k_70143}; invoke(t163235, NM(75), SITE(101633), t163236, uint32_t(1)); }); });
if (({ Value t163237 = n3_70144; equal(t163237, ({ 0.0; undefined; })); })) {
{
(void)(n3_70144 = Value(99.0));
double w_70145 = (less(len3_70141, Value(5.4), 0) ? 1.8 : (less(len3_70141, Value(6.6), 0) ? 2.1 : 2.5)); Value T6_70146 = listed({made(SHAPE(1745), {({ const Value t163238[] = {Value(0.0), get(G.STOP_1480, NM(442), SITE(101634)), Value(4.6), Value(1.9)}; call(G.box8_2016, undefined, t163238, uint32_t(4)); })})});
{ double s2_70147 = (-4.0);
for (; (s2_70147 < 14.0); (void)(s2_70147 = (s2_70147 + 0.25))) {
{
Value rec_70148 = Value(array()); Value q2_70149 = ({ Value t163240 = made(SHAPE(1746), {Value(s2_70147), add(get(G.STOP_1480, NM(442), SITE(101635)), shift_70142), Value(0.0), len3_70141, Value(0.0), Value(w_70145)}); Value t163241 = get(G.STOP_1480, NM(442), SITE(101636)); f1165(t163240, t163241, Value(0.0), T6_70146, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_70148, undefined); });
if (({ Value t163242 = get(q2_70149, NM(1072), SITE(101637)); !equal(t163242, ({ 0.0; undefined; })); })) {
{
(void)(n3_70144 = Value(({ double t163243 = (num(get(rec_70148, NM(101), SITE(101638))) - 2.3); (t163243 - (num(len3_70141) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t163244 = G.into__2024; ({ const Value t163245[] = {k_70143, n3_70144}; invoke(t163244, NM(76), SITE(101639), t163245, uint32_t(2)); }); });
}
}
return n3_70144;
}
// function 61405
Value w11147(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G22_70243 = c.fn->held_()[0];  Value x_70247 = c[0]; 
return Value((((less(x_70247, Value((num(element(G22_70243, 0.0)) - 0.3)), 0) || less(x_70247, add(element(G22_70243, 1.0), Value(0.3)), 1)) && less(x_70247, add(get(get(self, NM(2431), SITE(101832)), NM(60), SITE(101833)), Value(0.2)), 1)) && less(x_70247, Value((num(get(get(self, NM(2431), SITE(101834)), NM(129), SITE(101835))) - 0.2)), 0)));
}
// function 62050
Value w11191(const Call& c) { (void)c;   const Value B14_70407 = c.fn->held_()[0]; const double t_70424 = num(c.fn->held_()[1]); const double w_70423 = num(c.fn->held_()[2]); const Value P15_70409 = c.fn->held_()[3]; const bool swiss_70427 = truthy(c.fn->held_()[4]); const Value red_70425 = c.fn->held_()[5]; const Value WH_70426 = c.fn->held_()[6];  const Value t164175 = listOf(c[0]); Value x_70429 = element(t164175, 0.0); Value q2_70430 = element(t164175, 1.0); Value n3_70431 = c[1]; 
(void)({ const Value t164176 = B14_70407; ({ const Value t164177[] = {listed({listed({listed({x_70429, Value(0.0)}), listed({x_70429, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B14_70407, NM(302), SITE(102340)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t164176, NM(210), SITE(102341), t164177, uint32_t(4)); }); });

if (swiss_70427) {
{
(void)f11193(0.0, 1.35, 5.9, 7.25, red_70425, B14_70407, x_70429, w_70423, P15_70409, t_70424, n3_70431);
(void)f11193(0.27, 1.08, 6.44, 6.71, WH_70426, B14_70407, x_70429, w_70423, P15_70409, t_70424, n3_70431);
(void)f11193(0.54, 0.81, 6.17, 6.98, WH_70426, B14_70407, x_70429, w_70423, P15_70409, t_70424, n3_70431);
return undefined;
}
}
if (!truthy(q2_70430)) {
{
(void)({ const Value t164178 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_70426, red_70425}); ({ const Value t164179[] = {Value(function(w11194, "", 2, {B14_70407, x_70429, Value(w_70423), P15_70409, Value(t_70424), n3_70431}, 2))}; invoke(t164178, NM(21), SITE(102342), t164179, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t164180 = q2_70430; ({ const Value t164181[] = {Value(function(w11195, "", 2, {q2_70430, B14_70407, x_70429, Value(w_70423), P15_70409, Value(t_70424), n3_70431}, 2))}; invoke(t164180, NM(21), SITE(102343), t164181, uint32_t(1)); }); });
return undefined;
}
// put 63144
Value w11280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70862 = c[0]; Value U2_70863 = c[1]; Value go4_70864 = c[2]; Value v_70865 = c[3]; Value i_70866 = c[4]; Value things21_70867 = c[5]; Value dt_70868 = c[6]; 
double m3_70869 = (less(get(g_70862, NM(1068), SITE(103486)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_70870 = made(SHAPE(1763), {get(g_70862, NM(103), SITE(103487)), get(g_70862, NM(442), SITE(103488)), get(g_70862, NM(847), SITE(103489)), ({ 0.0; undefined; }), get(g_70862, NM(85), SITE(103490)), ({ const Value t165686[] = {g_70862}; call(G.width_2015, undefined, t165686, uint32_t(1)); })});
(void)({ Value t165690 = get(g_70862, NM(85), SITE(103491)); Value t165691 = ({ 0.0; undefined; }); f1164(o_70870, U2_70863, go4_70864, v_70865, t165690, t165691, ({ Value t165688; t165688 = ({ const Value t165689 = get(g_70862, NM(639), SITE(103492)); if (t165689.none()) goto L165687; get(t165689, NM(2697), SITE(103493)); }); L165687: t165688; })); });
Value b_70871 = ({ const Value t165692[] = {o_70870, get(i_70866, NM(103), SITE(103494))}; call(G.bodyOf2_2029, undefined, t165692, uint32_t(2)); });
for (Walk t165693(things21_70867); t165693.next();) { Value t_70872 = t165693.now();
for (Walk t165694((truthy(get(t_70872, NM(211), SITE(103495))) ? listed({Value(m3_70869), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t165694.next();) { Value e_70873 = t165694.now();
if ((f1163(b_70871, get(t_70872, NM(476), SITE(103496)), e_70873, undefined) && !({ Value t165695 = get(g_70862, NM(476), SITE(103497)); f1163(t165695, get(t_70872, NM(476), SITE(103498)), e_70873, undefined); }))) {
{
if (truthy(get(t_70872, NM(60), SITE(103499)))) {
(void)({ Value t165697; t165697 = ({ const Value t165698 = self; const Value t165699 = get(t165698, NM(2454), SITE(103500)); if (t165699.none()) goto L165696; ({ const Value t165700[] = {get(t_70872, NM(60), SITE(103501)), Value((30.0 - num(({ const Value t165701[] = {Value(({ Value t165702 = get(g_70862, NM(103), SITE(103502)); (num(t165702) - num(get(i_70866, NM(103), SITE(103503)))); })), get(g_70862, NM(442), SITE(103504))}; call(G.lat_2008, undefined, t165701, uint32_t(2)); })))), dt_70868, Value(true)}; call(t165699, t165698, t165700, uint32_t(4)); }); }); L165696: t165697; });
}
return Value(false);
}
}
}
}
(void)({ const Value t165703 = get(o_70870, NM(103), SITE(103505)); set(g_70862, NM(103), t165703, SITE(103506)); t165703; });
(void)({ const Value t165704 = get(o_70870, NM(125), SITE(103507)); set(g_70862, NM(442), t165704, SITE(103508)); t165704; });
(void)({ const Value t165705 = get(o_70870, NM(847), SITE(103509)); set(g_70862, NM(847), t165705, SITE(103510)); t165705; });
(void)({ const Value t165706 = g_70862; const Value t165708 = get(t165706, NM(374), SITE(103511)); const Value t165709 = add(t165708, go4_70864); set(t165706, NM(374), t165709, SITE(103512)); t165709; });
(void)({ const Value t165710 = b_70871; set(g_70862, NM(476), t165710, SITE(103513)); t165710; });
return Value(true);
}
// function 63713
Value w11318(const Call& c) { (void)c;     Value q2_71002 = c[0]; 
return Value(!truthy(get(q2_71002, NM(1072), SITE(103905))));
}
// function 63771
Value w11328(const Call& c) { (void)c;   const Value S44_71014 = c.fn->held_()[0]; const Value o_71013 = c.fn->held_()[1];  Value a2_71028 = c[0]; 
const Value t166363 = listOf(({ const Value t166360 = S44_71014; ({ const Value t166361[] = {({ const Value t166362 = get(o_71013, NM(1169), SITE(104009)); truthy(t166362) ? t166362 : listed({listed({TX(1619), TX(1123)}), listed({TX(1463), TX(1074)}), listed({TX(1464), ({ 0.0; undefined; })}), listed({TX(1320), ({ 0.0; undefined; })}), listed({TX(1619), TX(1123)})}); })}; invoke(t166360, NM(1128), SITE(104010), t166361, uint32_t(1)); }); })); Value p_71029 = element(t166363, 0.0); Value h4_71030 = element(t166363, 1.0);
return ({ const Value t166364 = a2_71028; ({ const Value t166365[] = {p_71029, ({ const Value t166366 = S44_71014; ({ const Value t166367[] = {Value(4.0), Value(9.0)}; invoke(t166366, NM(126), SITE(104011), t166367, uint32_t(2)); }); }), made(SHAPE(184), {h4_71030, (equal(h4_71030, TX(1123)) ? TX(1620) : ({ 0.0; undefined; }))})}; invoke(t166364, NM(1131), SITE(104012), t166365, uint32_t(3)); }); });
}
// truck 66328
Value w11352(const Call& c) { (void)c;     Value S44_71083 = c[0]; 
return ({ const Value t166553 = get(get(get(S44_71083, NM(1083), SITE(104146)), NM(1516), SITE(104147)), NM(117), SITE(104148)); ({ const Value t166554[] = {Value(function(w11353, "", 1, {S44_71083}, 2))}; invoke(t166553, NM(208), SITE(104149), t166554, uint32_t(1)); }); });
}
// deep 69287
Value w11462(const Call& c) { (void)c;     Value x_71400 = c[0]; Value z_71401 = c[1]; Value b_71402 = c[2]; Value X_71403 = c[3]; Value Z7_71404 = c[4]; Value w_71405 = c[5]; Value d_71406 = c[6]; 
double u_71407 = ((num(x_71400) - num(X_71403)) / num(w_71405)); double v_71408 = ((num(z_71401) - num(Z7_71404)) / num(d_71406));
return Value(((u_71407 * u_71407) + (v_71408 * v_71408)));
}
// still 69550
Value w11477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t168856 = ({ 0.0; undefined; }); set(self, NM(496), t168856, SITE(105830)); t168856; });
(void)({ const bool t168857 = false; set(self, NM(617), Value(t168857), SITE(105831)); t168857; });
(void)({ const Value t168858 = null; set(self, NM(1190), t168858, SITE(105832)); t168858; });
return undefined;
}
// function 70027
Value w11539(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71665 = c[0]; 
return made(SHAPE(1791), {({ Value t169542 = get(get(self, NM(1136), SITE(106406)), NM(103), SITE(106407)); add(t169542, get(a2_71665, NM(7), SITE(106408))); }), get(a2_71665, NM(493), SITE(106409)), a2_71665});
}
// function 70242
Value w11568(const Call& c) { (void)c;     Value S44_71756 = c[0]; 
return Value(less(get(get(S44_71756, NM(1103), SITE(106778)), NM(61), SITE(106779)), Value(1.0), 1));
}
// X 70531
Value f11633(Value v_71973, Value x_71965, Value m3_71967, Value d_71970) { 
return add(x_71965, Value(((num(v_71973) * num(m3_71967)) * num(d_71970))));
}
Value w11633(const Call& c) { (void)c; const Value x_71965 = c.fn->held_()[0]; const Value m3_71967 = c.fn->held_()[1]; const Value d_71970 = c.fn->held_()[2]; return Value(f11633(c[0], x_71965, m3_71967, d_71970)); }
// Y 70531
double f11634(Value v_71974, Value y_71966, Value m3_71967) { 
return (num(y_71966) - (num(v_71974) * num(m3_71967)));
}
Value w11634(const Call& c) { (void)c; const Value y_71966 = c.fn->held_()[0]; const Value m3_71967 = c.fn->held_()[1]; return Value(f11634(c[0], y_71966, m3_71967)); }
// constructor 72155
Value w11735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72684 = c[0]; 
(void)({ const Value t171832 = w_72684; set(self, NM(4), t171832, SITE(108154)); t171832; });
(void)({ const Value t171833 = null; set(self, NM(174), t171833, SITE(108155)); t171833; });
(void)({ const double t171834 = 0.0; set(self, NM(103), Value(t171834), SITE(108156)); t171834; });
(void)({ const double t171835 = 0.0; set(self, NM(296), Value(t171835), SITE(108157)); t171835; });
(void)({ const Value t171836 = construct(global(NM(679), SITE(108158)), nullptr, uint32_t(0)); set(self, NM(1015), t171836, SITE(108159)); t171836; });
(void)({ const Value t171837 = construct(global(NM(679), SITE(108160)), nullptr, uint32_t(0)); set(self, NM(1072), t171837, SITE(108161)); t171837; });
(void)({ const Value t171838 = construct(global(NM(679), SITE(108162)), nullptr, uint32_t(0)); set(self, NM(1022), t171838, SITE(108163)); t171838; });
(void)({ const double t171839 = 0.0; set(self, NM(1571), Value(t171839), SITE(108164)); t171839; });
(void)({ const double t171840 = 0.0; set(self, NM(65), Value(t171840), SITE(108165)); t171840; });
return self;
}
// sack 72558
Value w11772(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_2488;
}
// q2 72645
double f11838(double a2_72836, double b_72837, double dx_72838, double dy_72839, double j_72830, Value P15_72822, double i_72829, Value g_72824) { 
double o_72840 = (({ double t172148 = (Jmod((j_72830 + b_72837), num(P15_72822)) * num(P15_72822)); (t172148 + Jmod((i_72829 + a2_72836), num(P15_72822))); }) * 2.0);
return ({ double t172149 = (num(element(g_72824, o_72840)) * dx_72838); (t172149 + (num(element(g_72824, (o_72840 + 1.0))) * dy_72839)); });
}
// function 73183
Value w11878(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_73251 = c.fn->held_()[0]; const Value a2_73255 = c.fn->held_()[1]; const Value s2_73257 = c.fn->held_()[2]; const Value w_73256 = c.fn->held_()[3]; const Value ph_73253 = c.fn->held_()[4]; const Value old3_73258 = c.fn->held_()[5];  Value x_73259 = c[0]; Value y_73260 = c[1]; 
double u_73261 = (num(x_73259) / num(W9_73251)); double c2_73262 = ({ double t172771 = (0.5 + (((num(a2_73255) * (num(x_73259) - (num(W9_73251) / 2.0))) / num(W9_73251)) * 4.0)); (t172771 + (0.02 * num(({ const Value t172770[] = {add(Value((num(x_73259) * 0.1)), s2_73257), Value(0.3)}; call(G.fb_2264, undefined, t172770, uint32_t(2)); })))); }); double k_73263 = (num(w_73256) * num(({ const Value t172772[] = {Value(0.45), Value(1.2), Value(u_73261)}; call(G.mix3_265, undefined, t172772, uint32_t(3)); }))); double v_73264 = ((num(y_73260) - c2_73262) / k_73263); Value t_73265 = ({ const Value t172773[] = {add(Value((num(x_73259) * 0.9)), s2_73257), Value(({ double t172774 = (num(y_73260) * 1.2); (t172774 + (num(ph_73253) * 0.01)); }))}; call(G.fb_2264, undefined, t172773, uint32_t(2)); }); double b_73266 = std::exp((((-v_73264) * v_73264) * ((v_73264 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_2266 = ({ const Value t172775[] = {Value(({ double t172783 = ({ double t172779 = ({ double t172777 = (b_73266 * (1.0 + ((1.1 * num(old3_73258)) * num(t_73265)))); (t172777 * num(({ const Value t172776[] = {Value(u_73261), Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t172776, uint32_t(3)); }))); }); (t172779 * (1.0 - num(({ const Value t172778[] = {Value(u_73261), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t172778, uint32_t(3)); })))); }); (t172783 * (1.0 - ({ double t172782 = (0.7 * num(old3_73258)); (t172782 * num(({ const Value t172780[] = {({ const Value t172781[] = {add(Value((num(x_73259) * 0.16)), s2_73257), Value(0.7)}; call(G.fb_2264, undefined, t172781, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t172780, uint32_t(3)); }))); }))); }))}; call(G.clamp4_264, undefined, t172775, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.15 * (1.0 - b_73266))));
return undefined;
}
// constructor 74805
Value w11951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t173745 = c[0]; if (t173745.undef()) t173745 = Value(object()); const Value t173746 = t173745; needObject(t173746); Value world_73711 = get(t173746, NM(500), SITE(109329)); Value t173747 = get(t173746, NM(3174), SITE(109330)); if (t173747.undef()) t173747 = Value(0.0); Value choice2_73712 = t173747; Value t173748 = get(t173746, NM(1383), SITE(109331)); if (t173748.undef()) t173748 = get(global(NM(14), SITE(109332)), NM(1384), SITE(109333)); Value rnd5_73713 = t173748; Value t173749 = get(t173746, NM(1015), SITE(109334)); if (t173749.undef()) t173749 = null; Value live3_73714 = t173749; Value t173750 = get(t173746, NM(3175), SITE(109335)); if (t173750.undef()) t173750 = Value(true); Value instant_73715 = t173750; Value t173751 = get(t173746, NM(484), SITE(109336)); if (t173751.undef()) t173751 = null; Value own9_73716 = t173751; 
(void)({ const Value t173753 = ({ Obj* t173752 = object(2); copyInto(t173752, G.OWN4_2341); copyInto(t173752, own9_73716); Value{t173752}; }); set(self, NM(484), t173753, SITE(109337)); t173753; });
(void)({ const Value t173755 = ({ Obj* t173754 = object(1); copyInto(t173754, get(self, NM(484), SITE(109338))); Value{t173754}; }); set(self, NM(3163), t173755, SITE(109339)); t173755; });
(void)({ const Value t173756 = listed({Value(0.0), Value(0.0)}); set(self, NM(3176), t173756, SITE(109340)); t173756; });
(void)({ const Value t173757 = world_73711; set(self, NM(500), t173757, SITE(109341)); t173757; });
(void)({ const Value t173758 = get(world_73711, NM(104), SITE(109342)); set(self, NM(104), t173758, SITE(109343)); t173758; });
(void)({ const Value t173759 = get(world_73711, NM(492), SITE(109344)); set(self, NM(492), t173759, SITE(109345)); t173759; });
(void)({ const Value t173760 = rnd5_73713; set(self, NM(1383), t173760, SITE(109346)); t173760; });
{
Value q2_73717 = get(get(self, NM(104), SITE(109347)), NM(1136), SITE(109348));
(void)({ const Value t173763 = (truthy(q2_73717) ? made(SHAPE(1849), {get(q2_73717, NM(91), SITE(109349)), get(q2_73717, NM(677), SITE(109350)), get(q2_73717, NM(1322), SITE(109351)), get(q2_73717, NM(1112), SITE(109352))}) : ({ const Value t173762 = ({ Value t173761 = G.PLACES3_2347; element(t173761, get(get(self, NM(104), SITE(109353)), NM(80), SITE(109354))); }); truthy(t173762) ? t173762 : get(G.PLACES3_2347, NM(799), SITE(109355)); })); set(self, NM(1136), t173763, SITE(109356)); t173763; });
}
(void)({ const Value t173764 = live3_73714; set(self, NM(1015), t173764, SITE(109357)); t173764; });
(void)({ const bool t173765 = !!truthy(get(get(self, NM(104), SITE(109358)), NM(3178), SITE(109359))); set(self, NM(294), Value(t173765), SITE(109360)); t173765; });
(void)({ const Value t173766 = TX(3548); set(self, NM(219), t173766, SITE(109361)); t173766; });
(void)({ const Value t173767 = null; set(self, NM(1305), t173767, SITE(109362)); t173767; });
(void)({ const double t173768 = 0.0; set(self, NM(1308), Value(t173768), SITE(109363)); t173768; });
(void)({ const double t173769 = 1.0; set(self, NM(125), Value(t173769), SITE(109364)); t173769; });
(void)({ const double t173770 = 1.0; set(self, NM(527), Value(t173770), SITE(109365)); t173770; });
(void)({ const double t173771 = 0.0; set(self, NM(502), Value(t173771), SITE(109366)); t173771; });
(void)({ const double t173772 = 0.0; set(self, NM(113), Value(t173772), SITE(109367)); t173772; });
(void)({ const double t173773 = 0.0; set(self, NM(103), Value(t173773), SITE(109368)); t173773; });
(void)({ const double t173774 = 12.0; set(self, NM(174), Value(t173774), SITE(109369)); t173774; });
(void)({ const double t173775 = 0.0; set(self, NM(1236), Value(t173775), SITE(109370)); t173775; });
(void)({ const double t173776 = 0.0; set(self, NM(1155), Value(t173776), SITE(109371)); t173776; });
(void)({ const double t173777 = 0.0; set(self, NM(127), Value(t173777), SITE(109372)); t173777; });
(void)({ const Value t173778 = listed({Value(Jmod(num(get(self, NM(492), SITE(109373))), 6.0)), Value(Jmod(num(get(self, NM(492), SITE(109374))), 5.0))}); set(self, NM(96), t173778, SITE(109375)); t173778; });
(void)({ const Value t173779 = listed({Value(0.45), Value(0.35)}); set(self, NM(1535), t173779, SITE(109376)); t173779; });
(void)({ const double t173780 = 2.0; set(self, NM(1386), Value(t173780), SITE(109377)); t173780; });
(void)({ const double t173781 = 0.14; set(self, NM(1919), Value(t173781), SITE(109378)); t173781; });
(void)({ const double t173782 = 4.0; set(self, NM(617), Value(t173782), SITE(109379)); t173782; });
(void)({ const double t173783 = 0.0; set(self, NM(123), Value(t173783), SITE(109380)); t173783; });
(void)({ const double t173784 = 0.0; set(self, NM(3012), Value(t173784), SITE(109381)); t173784; });
(void)({ const double t173785 = 0.0; set(self, NM(3179), Value(t173785), SITE(109382)); t173785; });
(void)({ const bool t173786 = true; set(self, NM(3180), Value(t173786), SITE(109383)); t173786; });
(void)({ const double t173787 = 0.0; set(self, NM(3181), Value(t173787), SITE(109384)); t173787; });
(void)({ const double t173788 = 0.0; set(self, NM(3182), Value(t173788), SITE(109385)); t173788; });
(void)({ const Value t173789 = null; set(self, NM(3183), t173789, SITE(109386)); t173789; });
(void)({ const double t173790 = 4.0; set(self, NM(3184), Value(t173790), SITE(109387)); t173790; });
(void)({ const double t173791 = 0.0; set(self, NM(746), Value(t173791), SITE(109388)); t173791; });
(void)({ const double t173792 = 100000.0; set(self, NM(1090), Value(t173792), SITE(109389)); t173792; });
(void)({ const Value t173793 = Value(array()); set(self, NM(3185), t173793, SITE(109390)); t173793; });
(void)({ const Value t173794 = made(SHAPE(1850), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(640), t173794, SITE(109391)); t173794; });
(void)({ const Value t173795 = call(G.blank_2362, undefined, nullptr, uint32_t(0)); set(self, NM(1502), t173795, SITE(109392)); t173795; });
(void)({ const Value t173796 = call(G.blank_2362, undefined, nullptr, uint32_t(0)); set(self, NM(365), t173796, SITE(109393)); t173796; });
(void)({ const Value t173797 = construct(global(NM(679), SITE(109394)), nullptr, uint32_t(0)); set(self, NM(3186), t173797, SITE(109395)); t173797; });
(void)({ const Value t173798 = construct(global(NM(679), SITE(109396)), nullptr, uint32_t(0)); set(self, NM(3187), t173798, SITE(109397)); t173798; });
(void)({ const Value t173799 = construct(global(NM(679), SITE(109398)), nullptr, uint32_t(0)); set(self, NM(3188), t173799, SITE(109399)); t173799; });
(void)({ const bool t173800 = true; set(self, NM(3189), Value(t173800), SITE(109400)); t173800; });
(void)({ const Value t173801 = self; set(world_73711, NM(693), t173801, SITE(109401)); t173801; });
if (!truthy(get(self, NM(294), SITE(109402)))) {
(void)({ const Value t173802 = Value(function(w11952, "", 3, {self}, 2)); set(world_73711, NM(756), t173802, SITE(109403)); t173802; });
}
(void)({ const Value t173803 = instant_73715; set(self, NM(1390), t173803, SITE(109404)); t173803; });
(void)({ const Value t173804 = self; ({ const Value t173805[] = {choice2_73712, instant_73715}; invoke(t173804, NM(716), SITE(109405), t173805, uint32_t(2)); }); });
return self;
}
// LANDSCAPE 75586
Value w12013(const Call& c) { (void)c;     Value l_73993 = c[0]; 
return ({ const Value t174808 = ({ Value t174807 = made(SHAPE(1856), {TX(49), TX(49), TX(1796), TX(1796), TX(1796)}); element(t174807, get(l_73993, NM(80), SITE(110288))); }); truthy(t174808) ? t174808 : TX(2688); });
}
// launch 75645
Value w12019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74021 = c[0]; Value k_74022 = c[1]; 
Value R6_74023 = element(G.RATES2_2381, k_74022); Value r4_74024 = get(self, NM(1383), SITE(110383)); Value z_74025 = ({ const Value t174894[] = {element(get(R6_74023, NM(493), SITE(110384)), 0.0), element(get(R6_74023, NM(493), SITE(110385)), 1.0), call(r4_74024, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174894, uint32_t(3)); }); double m3_74026 = ({ Value t174895 = get(K2_74021, NM(116), SITE(110386)); (num(t174895) / num(add(z_74025, get(K2_74021, NM(587), SITE(110387))))); }); Value L5_74027 = ({ Value t174899 = get(K2_74021, NM(103), SITE(110388)); add(t174899, Value((({ Value t174898 = get(get(K2_74021, NM(476), SITE(110389)), NM(7), SITE(110390)); (num(t174898) - num(({ const Value t174896 = K2_74021; ({ const Value t174897[] = {get(K2_74021, NM(103), SITE(110391)), z_74025}; invoke(t174896, NM(592), SITE(110392), t174897, uint32_t(2)); }); }))); }) / m3_74026))); }); Value Q6_74028 = ({ Value t174903 = get(K2_74021, NM(103), SITE(110393)); add(t174903, Value((({ Value t174902 = get(K2_74021, NM(595), SITE(110394)); (num(t174902) - num(({ const Value t174900 = K2_74021; ({ const Value t174901[] = {get(K2_74021, NM(103), SITE(110395)), z_74025}; invoke(t174900, NM(592), SITE(110396), t174901, uint32_t(2)); }); }))); }) / m3_74026))); }); double W9_74029 = (num(Q6_74028) - num(L5_74027)); double wd_74030 = (less(get(get(K2_74021, NM(501), SITE(110397)), NM(578), SITE(110398)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_74031 = ({ const Value t174904 = get(get(K2_74021, NM(268), SITE(110399)), NM(296), SITE(110400)); truthy(t174904) ? t174904 : Value(0.0); });
if (truthy(({ const Value t174906 = ({ const Value t174905 = get(K2_74021, NM(366), SITE(110401)); !truthy(t174905) ? t174905 : get(R6_74023, NM(1038), SITE(110402)); }); !truthy(t174906) ? t174906 : Value(less(z_74025, Value(45.0), 0)); }))) {
return null;
}
double sp_74032 = ({ double t174907 = Jmax(5.0, std::fabs(num(get(get(K2_74021, NM(501), SITE(110403)), NM(578), SITE(110404))))); (t174907 * num(get(R6_74023, NM(116), SITE(110405)))); });
double rel_74033 = ((wd_74030 * sp_74032) - num(v_74031));
double s2_74034 = ((rel_74033 < 0.0) ? (-1.0) : 1.0);
(void)(rel_74033 = (s2_74034 * num(({ const Value t174908[] = {Value(std::fabs(rel_74033)), Value((W9_74029 / 13.0)), Value((W9_74029 / num(get(R6_74023, NM(790), SITE(110406)))))}; call(G.clamp4_264, undefined, t174908, uint32_t(3)); }))));
Value X_74035 = ((s2_74034 < 0.0) ? add(Q6_74028, Value(3.0)) : Value((num(L5_74027) - 3.0)));
Value e_74036 = made(SHAPE(1858), {k_74022, z_74025, X_74035, add(Value(rel_74033), v_74031), Value(rel_74033), Value(s2_74034), Value(wd_74030), Value(0.0), Value(({ double t174913 = (({ const Value t174909 = self; const Value t174911 = get(t174909, NM(126), SITE(110407)); const double t174912 = (num(t174911) + 1.0); set(t174909, NM(126), Value(t174912), SITE(110408)); t174912; }) * 7.0); (t174913 + double(i32((num(call(r4_74024, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R6_74023, NM(1038), SITE(110411))) ? Value(0.0) : ({ const Value t174914[] = {get(R6_74023, NM(3211), SITE(110409)), get(R6_74023, NM(3212), SITE(110410)), call(r4_74024, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174914, uint32_t(3)); })), call(r4_74024, undefined, nullptr, uint32_t(0)), Value(({ double t174915 = (less(call(r4_74024, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t174915 * (1.5 + (3.0 * num(call(r4_74024, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t174916 = get(self, NM(117), SITE(110412)); ({ const Value t174917[] = {e_74036}; invoke(t174916, NM(2), SITE(110413), t174917, uint32_t(1)); }); });
return e_74036;
}
// function 76096
Value w12053(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74168 = c.fn->held_()[0]; const Value here3_74169 = c.fn->held_()[1]; const Value L5_74170 = c.fn->held_()[2]; const Value st6_74176 = c.fn->held_()[3]; const Value P15_74173 = c.fn->held_()[4]; const Value h4_74175 = c.fn->held_()[5];   
(void)({ const Value t175593 = c2_74168; invoke(t175593, NM(119), SITE(110875), nullptr, uint32_t(0)); });
(void)({ const Value t175594 = c2_74168; ({ const Value t175595[] = {Value(0.0), Value(0.7)}; invoke(t175594, NM(326), SITE(110876), t175595, uint32_t(2)); }); });
(void)({ const Value t175596 = c2_74168; ({ const Value t175597[] = {Value(0.0), Value(2.3)}; invoke(t175596, NM(276), SITE(110877), t175597, uint32_t(2)); }); });
(void)({ const Value t175598 = c2_74168; invoke(t175598, NM(291), SITE(110878), nullptr, uint32_t(0)); });
{
double F6_74208 = ({ Value t175602 = ({ const Value t175599[] = {get(here3_74169, NM(754), SITE(110879)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t175599, uint32_t(3)); }); Value t175603 = ({ const Value t175600[] = {get(L5_74170, NM(65), SITE(110880)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t175600, uint32_t(3)); }); Jmax(Jmax(num(t175602), num(t175603)), num(({ const Value t175601[] = {st6_74176, Value(0.08), Value(0.18)}; call(G.ease_267, undefined, t175601, uint32_t(3)); }))); });
(void)({ const Value t175604 = c2_74168; ({ const Value t175605[] = {Value(0.0), Value((1.9 - (0.45 * F6_74208)))}; invoke(t175604, NM(187), SITE(110881), t175605, uint32_t(2)); }); });
(void)({ const Value t175606[] = {c2_74168, ({ const Value t175607[] = {Value(1.2), Value(0.15), Value(F6_74208)}; call(G.mix3_265, undefined, t175607, uint32_t(3)); }), ({ const Value t175608[] = {Value(0.5), Value(1.05), Value(F6_74208)}; call(G.mix3_265, undefined, t175608, uint32_t(3)); })}; call(G.awning_2384, undefined, t175606, uint32_t(3)); });
(void)({ const Value t175611 = ({ const Value t175609[] = {(less(({ const Value t175610[] = {Value(4.0)}; call(h4_74175, undefined, t175610, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74173, undefined, t175609, uint32_t(1)); }); set(c2_74168, NM(27), t175611, SITE(110882)); t175611; });
(void)({ const Value t175612 = c2_74168; invoke(t175612, NM(204), SITE(110883), nullptr, uint32_t(0)); });
(void)({ const Value t175613 = c2_74168; invoke(t175613, NM(291), SITE(110884), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 76896
Value w12124(const Call& c) { (void)c;   const Value R6_74614 = c.fn->held_()[0];  Value i_74671 = c[0]; 
return Value((num(element(get(R6_74614, NM(1502), SITE(111914)), i_74671)) - 0.7));
}
// clamp8 77482
Value w12154(const Call& c) { (void)c;     Value x_75315 = c[0]; Value t177803 = c[1]; if (t177803.undef()) t177803 = Value(0.0); Value a2_75316 = t177803; Value t177804 = c[2]; if (t177804.undef()) t177804 = Value(1.0); Value b_75317 = t177804; 
return (less(x_75315, a2_75316, 0) ? a2_75316 : (less(x_75315, b_75317, 1) ? b_75317 : x_75315));
}
// hung 78509
Value w12272(const Call& c) { (void)c;     Value p_75721 = c[0]; Value t178902 = c[1]; if (t178902.undef()) t178902 = Value(object()); Value s2_75722 = t178902; 
(void)({ const Value t178903 = p_75721; ({ const Value t178904[] = {Value(0.5), Value(0.1), Value(function(w12273, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t178903, NM(664), SITE(113386), t178904, uint32_t(6)); }); });
if (truthy(get(s2_75722, NM(2461), SITE(113387)))) {
(void)({ const Value t178905 = p_75721; ({ const Value t178906[] = {TX(12241), Value(0.0), TX(4705), Value(0.014)}; invoke(t178905, NM(550), SITE(113388), t178906, uint32_t(4)); }); });
}
(void)({ const Value t178907 = p_75721; ({ const Value t178908[] = {Value(0.0), Value(0.0), Value(function(w12274, "", 1, {s2_75722}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t178907, NM(664), SITE(113389), t178908, uint32_t(6)); }); });
return undefined;
}
// tuft 78841
Value w12325(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75876 = c[0]; Value x_75877 = c[1]; Value y_75878 = c[2]; Value rx_75879 = c[3]; Value ry_75880 = c[4]; Value n3_75881 = c[5]; Value rough_75882 = c[6]; 
Value l_75883 = Value(array());
{ double e_75884 = 0.0;
for (; less(Value(e_75884), n3_75881, 0); (e_75884 = (e_75884 + 1.0))) {
{
double a2_75885 = ({ double t179232 = ({ double t179230 = ((-e_75884) / num(n3_75881)); (t179230 * G.TAU31_2508); }); (t179232 + (0.5 * num(({ const Value t179231[] = {s2_75876, Value(77.0)}; call(G.hash_268, undefined, t179231, uint32_t(2)); })))); }); double k_75886 = ({ double t179234 = (1.0 + (num(rough_75882) * (num(({ const Value t179233[] = {s2_75876, Value(e_75884)}; call(G.hash_268, undefined, t179233, uint32_t(2)); })) - 0.5))); (t179234 - (truthy(double(i32(e_75884) & i32(1.0))) ? (num(rough_75882) * 0.45) : 0.0)); });
(void)({ const Value t179235 = l_75883; ({ const Value t179236[] = {listed({add(x_75877, Value(((std::cos(a2_75885) * num(rx_75879)) * k_75886))), Value(Jmax(0.0, num(add(y_75878, Value(((std::sin(a2_75885) * num(ry_75880)) * k_75886))))))})}; invoke(t179235, NM(2), SITE(113566), t179236, uint32_t(1)); }); });
}
} }
return l_75883;
}
// constructor 80849
Value w12426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180213 = Value(array()); set(self, NM(221), t180213, SITE(114156)); t180213; });
(void)({ const Value t180214 = null; set(self, NM(207), t180214, SITE(114157)); t180214; });
(void)({ const double t180215 = 0.0; set(self, NM(126), Value(t180215), SITE(114158)); t180215; });
(void)({ const Value t180218 = ({ const Value t180216[] = {Value((({ double t180217 = G.TX_2585; (t180217 * G.TY_2586); }) * 4.0))}; construct(global(NM(205), SITE(114159)), t180216, uint32_t(1)); }); set(self, NM(1434), t180218, SITE(114160)); t180218; });
return self;
}
// height 81434
Value w12466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76676 = c[0]; Value z_76677 = c[1]; Value k_76678 = c[2]; 
Value w_76679 = get(self, NM(4), SITE(114549)); Value B0_76680 = ({ const Value t180747 = w_76679; ({ const Value t180748[] = {X_76676}; invoke(t180747, NM(684), SITE(114550), t180748, uint32_t(1)); }); }); Value dp_76681 = ({ const Value t180753 = ({ const Value t180749 = get(get(w_76679, NM(104), SITE(114551)), NM(64), SITE(114552)); !truthy(t180749) ? t180749 : Value(less(element(B0_76680, 2.0), Value(0.0), 1)); }); !truthy(t180753) ? t180753 : Value(({ bool t180752 = !!truthy(get(({ Value t180750 = get(self, NM(646), SITE(114553)); element(t180750, element(B0_76680, 0.0)); }), NM(64), SITE(114554))); !(t180752 == !!truthy(get(({ Value t180751 = get(self, NM(646), SITE(114555)); element(t180751, element(B0_76680, 1.0)); }), NM(64), SITE(114556)))); })); }); const Value t180762 = listOf((truthy(({ const Value t180761 = ({ const Value t180757 = get(get(w_76679, NM(104), SITE(114560)), NM(64), SITE(114561)); !truthy(t180757) ? t180757 : Value(less(z_76677, Value(1500.0), 1)); }); !truthy(t180761) ? t180761 : get(({ Value t180760 = get(self, NM(646), SITE(114562)); element(t180760, get(({ const Value t180758 = w_76679; ({ const Value t180759[] = {X_76676}; invoke(t180758, NM(480), SITE(114563), t180759, uint32_t(1)); }); }), NM(199), SITE(114564))); }), NM(64), SITE(114565)); })) ? ({ const Value t180754 = self; ({ const Value t180755[] = {X_76676}; invoke(t180754, NM(1185), SITE(114557), t180755, uint32_t(1)); }); }) : (truthy(dp_76681) ? (truthy(get(({ Value t180756 = get(self, NM(646), SITE(114558)); element(t180756, element(B0_76680, 0.0)); }), NM(64), SITE(114559))) ? listed({element(B0_76680, 1.0), element(B0_76680, 1.0), Value(0.0)}) : listed({element(B0_76680, 0.0), element(B0_76680, 0.0), Value(0.0)})) : B0_76680))); Value a2_76682 = element(t180762, 0.0); Value b_76683 = element(t180762, 1.0); Value t_76684 = element(t180762, 2.0); double r4_76685 = Jmin((num(z_76677) * 0.5), 2600.0); Value base11_76686 = (less(z_76677, Value(100.0), 0) ? ({ const Value t180763 = w_76679; ({ const Value t180764[] = {X_76676}; invoke(t180763, NM(42), SITE(114566), t180764, uint32_t(1)); }); }) : Value((num(({ Value t180772 = ({ Value t180769 = ({ const Value t180765 = w_76679; ({ const Value t180766[] = {Value((num(X_76676) - r4_76685))}; invoke(t180765, NM(42), SITE(114567), t180766, uint32_t(1)); }); }); add(t180769, ({ const Value t180767 = w_76679; ({ const Value t180768[] = {add(X_76676, Value(r4_76685))}; invoke(t180767, NM(42), SITE(114568), t180768, uint32_t(1)); }); })); }); add(t180772, Value((2.0 * num(({ const Value t180770 = w_76679; ({ const Value t180771[] = {X_76676}; invoke(t180770, NM(42), SITE(114569), t180771, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_76687 = ({ const Value t180773 = self; ({ const Value t180774[] = {a2_76682, X_76676, z_76677, base11_76686, k_76678}; invoke(t180773, NM(844), SITE(114570), t180774, uint32_t(5)); }); });
if (less(t_76684, Value(0.002), 1)) {
(void)(h4_76687 = ({ const Value t180775[] = {h4_76687, ({ const Value t180776 = self; ({ const Value t180777[] = {b_76683, X_76676, z_76677, base11_76686, k_76678}; invoke(t180776, NM(844), SITE(114571), t180777, uint32_t(5)); }); }), t_76684}; call(G.mix3_265, undefined, t180775, uint32_t(3)); }));
}
Value A3_76688 = element(get(self, NM(646), SITE(114572)), a2_76682); Value B14_76689 = element(get(self, NM(646), SITE(114573)), b_76683); Value sea_76690 = (truthy(({ const bool t180781 = equal(get(self, NM(3256), SITE(114577)), Value(false)); t180781 ? Value(t180781) : get(get(w_76679, NM(104), SITE(114578)), NM(64), SITE(114579)); })) ? ({ double t180778 = (truthy(get(A3_76688, NM(724), SITE(114574))) ? (1.0 - num(t_76684)) : 0.0); add(Value(t180778), (truthy(get(B14_76689, NM(724), SITE(114575))) ? t_76684 : Value(0.0))); }) : ({ const Value t180779 = self; ({ const Value t180780[] = {X_76676, z_76677}; invoke(t180779, NM(3257), SITE(114576), t180780, uint32_t(2)); }); }));
double water5_76691 = 0.0;
Value rv_76692 = ({ const Value t180782 = get(A3_76688, NM(701), SITE(114580)); truthy(t180782) ? t180782 : get(B14_76689, NM(701), SITE(114581)); });
if ((less(z_76677, Value(2600.0), 0) && !truthy(get(get(w_76679, NM(104), SITE(114582)), NM(1064), SITE(114583))))) {
{
Value road7_76693 = ({ const Value t180783 = w_76679; ({ const Value t180784[] = {X_76676}; invoke(t180783, NM(42), SITE(114584), t180784, uint32_t(1)); }); }); Value high4_76694 = (truthy(rv_76692) ? ({ const Value t180785[] = {Value((num(road7_76693) - num(({ const Value t180786 = get(rv_76692, NM(702), SITE(114585)); truthy(t180786) ? t180786 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t180785, uint32_t(3)); }) : Value(1.0)); double tw_76695 = (num(({ const Value t180787[] = {({ double t180788 = (truthy(get(A3_76688, NM(487), SITE(114586))) ? (1.0 - num(t_76684)) : 0.0); add(Value(t180788), (truthy(get(B14_76689, NM(487), SITE(114587))) ? t_76684 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t180787, uint32_t(3)); })) * num(high4_76694));
if (((tw_76695 > 0.0) && ({ Value t180789 = h4_76687; less(t180789, Value((num(road7_76693) - 2.0)), 0); }))) {
(void)(h4_76687 = Value(({ Value t180792 = h4_76687; Jmax(num(t180792), num(({ const Value t180790[] = {h4_76687, Value(({ double t180791 = (num(road7_76693) - 2.0); (t180791 - (num(z_76677) * 0.035)); })), Value(tw_76695)}; call(G.mix3_265, undefined, t180790, uint32_t(3)); }))); })));
}
Value own9_76696 = ({ double t180795 = (truthy(({ const Value t180793 = get(A3_76688, NM(699), SITE(114588)); truthy(t180793) ? t180793 : get(A3_76688, NM(3258), SITE(114589)); })) ? (1.0 - num(t_76684)) : 0.0); add(Value(t180795), (truthy(({ const Value t180794 = get(B14_76689, NM(699), SITE(114590)); truthy(t180794) ? t180794 : get(B14_76689, NM(3258), SITE(114591)); })) ? t_76684 : Value(0.0))); });
if (truthy(({ const Value t180797 = ({ const Value t180796 = rv_76692; !truthy(t180796) ? t180796 : Value(less(high4_76694, Value(0.0), 1)); }); !truthy(t180797) ? t180797 : Value(less(own9_76696, Value(0.5), 0)); }))) {
(void)(h4_76687 = Value(({ Value t180800 = h4_76687; Jmax(num(t180800), num(({ const Value t180798[] = {h4_76687, Value((num(road7_76693) - (Jmax(0.0, (num(z_76677) - 44.0)) * 0.4))), Value((num(high4_76694) * (1.0 - num(({ const Value t180799[] = {own9_76696, Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t180799, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t180798, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_76692)) {
{
Value u_76697 = (truthy(get(A3_76688, NM(701), SITE(114593))) ? Value((truthy(get(B14_76689, NM(701), SITE(114592))) ? 1.0 : (1.0 - num(t_76684)))) : t_76684);
if (less(u_76697, Value(0.5), 0)) {
(void)(h4_76687 = ({ const Value t180801[] = {h4_76687, Value(({ Value t180804 = h4_76687; Jmax(num(t180804), ({ Value t180803 = add(get(rv_76692, NM(702), SITE(114594)), Value(3.0)); (num(t180803) - (9.0 * num(({ const Value t180802[] = {u_76697, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t180802, uint32_t(3)); })))); })); })), ({ const Value t180805[] = {u_76697, Value(0.1), Value(0.34)}; call(G.ease_267, undefined, t180805, uint32_t(3)); })}; call(G.mix3_265, undefined, t180801, uint32_t(3)); }));
}
double up6_76698 = ({ Value t180808 = add(get(rv_76692, NM(702), SITE(114595)), Value(0.5)); (num(t180808) - num(({ const Value t180806 = w_76679; ({ const Value t180807[] = {X_76676}; invoke(t180806, NM(42), SITE(114596), t180807, uint32_t(1)); }); }))); });
if ((up6_76698 > 0.0)) {
(void)(h4_76687 = ({ const Value t180809[] = {h4_76687, Value(({ Value t180813 = h4_76687; Jmin(num(t180813), num(({ Value t180812 = add(({ const Value t180810 = w_76679; ({ const Value t180811[] = {X_76676}; invoke(t180810, NM(42), SITE(114597), t180811, uint32_t(1)); }); }), Value(2.0)); add(t180812, Value((num(z_76677) * 0.025))); }))); })), ({ const Value t180814[] = {Value(up6_76698), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t180814, uint32_t(3)); })}; call(G.mix3_265, undefined, t180809, uint32_t(3)); }));
}
if (truthy(({ const Value t180815 = get(rv_76692, NM(702), SITE(114598)); !truthy(t180815) ? t180815 : Value((up6_76698 > (-7.0))); }))) {
(void)(h4_76687 = Value(({ Value t180822 = h4_76687; Jmax(num(t180822), num(({ const Value t180816[] = {h4_76687, Value(({ Value t180820 = add(get(rv_76692, NM(702), SITE(114599)), Value(0.8)); (num(t180820) - (1.6 * Jmax(0.0, ({ double t180819 = (((-up6_76698) - 0.5) - (num(z_76677) * 0.008)); (t180819 - (0.7 * num(({ const Value t180817[] = {get(w_76679, NM(492), SITE(114600)), Value(1710.0), Value(({ double t180818 = (num(X_76676) / 90.0); (t180818 + (num(z_76677) * 0.01)); }))}; call(G.noise_269, undefined, t180817, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t180821[] = {Value(up6_76698), Value(1.0), Value(6.0)}; call(G.ease_267, undefined, t180821, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t180816, uint32_t(3)); }))); })));
}
return listed({h4_76687, Value((((({ Value t180823 = h4_76687; less(t180823, get(rv_76692, NM(702), SITE(114601)), 0); }) && less(u_76697, Value(0.36), 1)) && (up6_76698 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_76690, Value(0.02), 1)) {
{
Value cliff_76699 = ({ double t180824 = (truthy(get(A3_76688, NM(3259), SITE(114602))) ? (1.0 - num(t_76684)) : 0.0); add(Value(t180824), (truthy(get(B14_76689, NM(3259), SITE(114603))) ? t_76684 : Value(0.0))); }); Value shore6_76700 = (truthy(({ const Value t180828 = get(A3_76688, NM(90), SITE(114605)); truthy(t180828) ? t180828 : get(B14_76689, NM(90), SITE(114606)); })) ? Value(120.0) : ({ const Value t180825[] = {Value((110.0 + (90.0 * num(({ const Value t180826[] = {get(w_76679, NM(492), SITE(114604)), Value(620.0), Value((num(X_76676) / 900.0))}; call(G.noise_269, undefined, t180826, uint32_t(3)); }))))), Value(46.0), ({ const Value t180827[] = {cliff_76699, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t180827, uint32_t(3)); })}; call(G.mix3_265, undefined, t180825, uint32_t(3)); }));
if (less(sea_76690, Value(0.5), 1)) {
(void)(water5_76691 = 1.0);
}
if (less(z_76677, Value((num(shore6_76700) - 20.0)), 1)) {
{
Value wind_76701 = ({ const Value t180829[] = {z_76677, Value(150.0), Value(900.0)}; call(G.ease_267, undefined, t180829, uint32_t(3)); }); double cape2_76702 = ({ double t180842 = ({ double t180836 = (num(({ const Value t180830[] = {get(w_76679, NM(492), SITE(114607)), add(k_76678, Value(200.0)), Value(({ double t180834 = (num(X_76676) / ((num(z_76677) * 0.55) + 500.0)); (t180834 + ({ double t180833 = (num(wind_76701) * 0.45); (t180833 * num(({ const Value t180831[] = {get(w_76679, NM(492), SITE(114608)), Value(629.0), Value(({ double t180832 = (num(z_76677) / 520.0); (t180832 + (num(X_76676) / 2600.0)); }))}; call(G.noise_269, undefined, t180831, uint32_t(3)); }))); })); }))}; call(G.noise_269, undefined, t180830, uint32_t(3)); })) - 0.28); (t180836 + (0.1 * num(({ const Value t180835[] = {get(w_76679, NM(492), SITE(114609)), add(k_76678, Value(240.0)), Value((num(X_76676) / ((num(z_76677) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t180835, uint32_t(3)); })))); }); (t180842 + (num(wind_76701) * ({ double t180841 = (0.16 * num(({ const Value t180837[] = {get(w_76679, NM(492), SITE(114610)), Value(631.0), Value(({ double t180838 = (num(z_76677) / 170.0); (t180838 + (num(X_76676) / 410.0)); }))}; call(G.noise_269, undefined, t180837, uint32_t(3)); }))); (t180841 + (0.08 * num(({ const Value t180839[] = {get(w_76679, NM(492), SITE(114611)), Value(632.0), Value(({ double t180840 = (num(z_76677) / 61.0); (t180840 - (num(X_76676) / 130.0)); }))}; call(G.noise_269, undefined, t180839, uint32_t(3)); })))); }))); }); double H7_76703 = ((cape2_76702 > 0.0) ? ({ double t180847 = ({ double t180846 = ((1.0 - std::exp(((-cape2_76702) * 2.6))) * num(({ const Value t180843[] = {Value((truthy(({ const Value t180844 = get(A3_76688, NM(90), SITE(114612)); truthy(t180844) ? t180844 : get(B14_76689, NM(90), SITE(114613)); })) ? (3.0 + (num(z_76677) * 0.0022)) : (22.0 + (num(z_76677) * 0.035)))), Value((60.0 + (num(z_76677) * 0.085))), ({ const Value t180845[] = {cliff_76699, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t180845, uint32_t(3)); })}; call(G.mix3_265, undefined, t180843, uint32_t(3)); }))); (t180846 * (less(z_76677, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t180847 * (less(z_76677, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_76687 = ({ const Value t180848[] = {h4_76687, Value(H7_76703), Value(({ Value t180851 = ({ const Value t180849[] = {sea_76690, Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t180849, uint32_t(3)); }); (num(t180851) * num(({ const Value t180850[] = {Value((num(z_76677) - num(shore6_76700))), Value((-20.0)), Value(6.0)}; call(G.ease_267, undefined, t180850, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t180848, uint32_t(3)); }));
}
}
if (truthy(({ const bool t180853 = less(z_76677, Value(200.0), 0); !t180853 ? Value(t180853) : ({ const Value t180852 = get(A3_76688, NM(90), SITE(114614)); truthy(t180852) ? t180852 : get(B14_76689, NM(90), SITE(114615)); }); }))) {
{
double D11_76704 = ({ Value t180857 = ({ const Value t180854 = self; ({ const Value t180855[] = {X_76676}; invoke(t180854, NM(90), SITE(114616), t180855, uint32_t(1)); }); }); (num(t180857) * num(({ const Value t180856[] = {sea_76690, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t180856, uint32_t(3)); }))); });
if (less(z_76677, Value(120.0), 1)) {
{
(void)(h4_76687 = ({ const Value t180858[] = {h4_76687, ({ Value t180861 = ({ const Value t180859 = get(A3_76688, NM(90), SITE(114617)); truthy(t180859) ? t180859 : get(B14_76689, NM(90), SITE(114618)); }); add(t180861, Value((0.25 * num(({ const Value t180860[] = {get(w_76679, NM(492), SITE(114619)), Value(626.0), Value((num(X_76676) / 160.0))}; call(G.noise_269, undefined, t180860, uint32_t(3)); }))))); }), Value(D11_76704)}; call(G.mix3_265, undefined, t180858, uint32_t(3)); }));
if ((D11_76704 > 0.3)) {
(void)(water5_76691 = 0.0);
}
}
} else {
(void)(h4_76687 = ({ const Value t180862[] = {h4_76687, Value(({ Value t180866 = h4_76687; Jmin(num(t180866), num(({ Value t180865 = ({ const Value t180863[] = {Value(Jmax(2.4, (num(base11_76686) - 3.3))), Value(2.6), Value(D11_76704)}; call(G.mix3_265, undefined, t180863, uint32_t(3)); }); add(t180865, Value((0.5 * num(({ const Value t180864[] = {get(w_76679, NM(492), SITE(114620)), Value(627.0), add(Value((num(X_76676) / 60.0)), k_76678)}; call(G.noise_269, undefined, t180864, uint32_t(3)); }))))); }))); })), Value(({ Value t180869 = ({ const Value t180867[] = {sea_76690, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t180867, uint32_t(3)); }); (num(t180869) * num(({ const Value t180868[] = {z_76677, Value(56.0), Value(90.0)}; call(G.ease_267, undefined, t180868, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t180862, uint32_t(3)); }));
}
}
}
if ((less(h4_76687, Value(0.0), 0) && less(z_76677, Value((num(shore6_76700) - 20.0)), 1))) {
(void)(water5_76691 = 1.0);
}
}
} else {
(void)(h4_76687 = ({ const Value t180870 = get(self, NM(615), SITE(114621)); ({ const Value t180871[] = {X_76676, z_76677, Value(Jmax(num(h4_76687), 1.0))}; invoke(t180870, NM(640), SITE(114622), t180871, uint32_t(3)); }); }));
}
return listed({Value(({ Value t180876 = ({ const Value t180872 = self; ({ const Value t180873[] = {X_76676, z_76677, h4_76687}; invoke(t180872, NM(622), SITE(114623), t180873, uint32_t(3)); }); }); (num(t180876) - num(({ const Value t180874 = self; ({ const Value t180875[] = {X_76676, z_76677}; invoke(t180874, NM(599), SITE(114624), t180875, uint32_t(2)); }); }))); })), Value(water5_76691)});
}
// area4 81840
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76959 = c[0]; Value l_76960 = c[1]; Value X_76961 = c[2]; Value Y_76962 = c[3]; Value m3_76963 = c[4]; Value t181313 = c[5]; if (t181313.undef()) t181313 = Value(1.0); Value wide4_76964 = t181313; 
if (truthy(({ const bool t181314 = (equal(get(c2_76959, NM(522), SITE(114882)), Value(true)) && less(m3_76963, Value(2.0), 1)); !t181314 ? Value(t181314) : get(l_76960, NM(51), SITE(114883)); }))) {
(void)({ const Value t181315 = c2_76959; ({ const Value t181316[] = {({ const Value t181317[] = {get(l_76960, NM(51), SITE(114884))}; call(G.massOf_283, undefined, t181317, uint32_t(1)); }), X_76961, Y_76962, m3_76963, wide4_76964, G.BEND_2670}; invoke(t181315, NM(1455), SITE(114885), t181316, uint32_t(6)); }); });
} else {
(void)({ const Value t181318[] = {c2_76959, l_76960, X_76961, Y_76962, m3_76963, wide4_76964}; call(G.poly_2672, undefined, t181318, uint32_t(6)); });
}
return undefined;
}
// twincastles 87371
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77415 = c[0]; Value i_77416 = c[1]; Value T6_77417 = c[2]; 
Value g_77418 = ({ const Value t182515 = K2_77415; ({ const Value t182516[] = {Value(0.5), get(T6_77417, NM(302), SITE(115563))}; invoke(t182515, NM(34), SITE(115564), t182516, uint32_t(2)); }); }); Value P15_77419 = f477(K2_77415, T6_77417, made(SHAPE(1565), {g_77418, Value((less(({ const Value t182517 = T6_77417; ({ const Value t182518[] = {Value(1.0)}; invoke(t182517, NM(61), SITE(115565), t182518, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77420 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_77421 = ({ const Value t182519[] = {K2_77415, get(i_77416, NM(493), SITE(115566)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__1352, undefined, t182519, uint32_t(4)); }); Value green5_77422 = ({ const Value t182520[] = {K2_77415, get(i_77416, NM(493), SITE(115567)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__1352, undefined, t182520, uint32_t(3)); });
for (Walk t182521(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t182521.next();) { const Value t182522 = listOf(t182521.now()); Value a2_77423 = element(t182522, 0.0); Value w_77424 = element(t182522, 1.0); Value h4_77425 = element(t182522, 2.0);
{
double flat12_77426 = (num(w_77424) * 0.4); Value l_77428 = listed({listed({Value((num(a2_77423) - num(w_77424))), Value((-16.0))})});
{ double e_77434 = 0.0;
for (; (e_77434 <= 40.0); (e_77434 = (e_77434 + 1.0))) {
{
double x_77435 = ({ double t182525 = (num(a2_77423) - num(w_77424)); (t182525 + (({ double t182524 = (2.0 * num(w_77424)); (t182524 * e_77434); }) / 40.0)); });
(void)({ const Value t182526 = l_77428; ({ const Value t182527[] = {listed({Value(x_77435), Value(f12569(Value(x_77435), a2_77423, flat12_77426, w_77424, h4_77425, i_77416))})}; invoke(t182526, NM(2), SITE(115568), t182527, uint32_t(1)); }); });
}
} }
(void)({ const Value t182528 = l_77428; ({ const Value t182529[] = {listed({add(a2_77423, w_77424), Value((-16.0))})}; invoke(t182528, NM(2), SITE(115569), t182529, uint32_t(1)); }); });
(void)({ const Value t182530 = P15_77419; ({ const Value t182531[] = {l_77428, rock3_77421}; invoke(t182530, NM(562), SITE(115570), t182531, uint32_t(2)); }); });
(void)({ const Value t182532 = P15_77419; ({ const Value t182533[] = {({ Arr* t182534 = array(5); t182534->push(listed({add(a2_77423, Value((flat12_77426 * 0.4))), Value((num(h4_77425) - 8.0))})); spread(t182534, ({ const Value t182535 = l_77428; ({ const Value t182536[] = {Value(function(w12570, "", 1, {a2_77423, Value(flat12_77426)}, 2))}; invoke(t182535, NM(70), SITE(115571), t182536, uint32_t(1)); }); })); t182534->push(listed({add(a2_77423, w_77424), Value((-14.0))})); t182534->push(listed({add(a2_77423, Value((num(w_77424) * 0.3))), Value((-14.0))})); t182534->push(listed({add(a2_77423, Value((flat12_77426 * 0.7))), Value((num(h4_77425) * 0.4))})); Value{t182534}; }), Value(0.13)}; invoke(t182532, NM(215), SITE(115572), t182533, uint32_t(2)); }); });
Value g__77429 = listed({listed({Value((num(a2_77423) - num(w_77424))), Value((-16.0))})});
{ double e_77437 = 0.0;
for (; (e_77437 <= 24.0); (e_77437 = (e_77437 + 1.0))) {
{
double x_77438 = ({ double t182539 = (num(a2_77423) - num(w_77424)); (t182539 + (({ double t182538 = (2.0 * num(w_77424)); (t182538 * e_77437); }) / 24.0)); });
(void)({ const Value t182540 = g__77429; ({ const Value t182541[] = {listed({Value(x_77438), Value(({ double t182543 = f12569(Value(x_77438), a2_77423, flat12_77426, w_77424, h4_77425, i_77416); Jmin(t182543, ((num(h4_77425) * (0.2 + (0.26 * num(({ const Value t182542[] = {get(i_77416, NM(492), SITE(115573)), Value(e_77437), add(a2_77423, Value(7.0))}; call(G.hash_268, undefined, t182542, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t182540, NM(2), SITE(115574), t182541, uint32_t(1)); }); });
}
} }
(void)({ const Value t182544 = g__77429; ({ const Value t182545[] = {listed({add(a2_77423, w_77424), Value((-16.0))})}; invoke(t182544, NM(2), SITE(115575), t182545, uint32_t(1)); }); });
(void)({ const Value t182546 = P15_77419; ({ const Value t182547[] = {g__77429, green5_77422, Value(false)}; invoke(t182546, NM(562), SITE(115576), t182547, uint32_t(3)); }); });
Value v_77430 = Value(array());
{ double e_77439 = 0.0;
for (; (e_77439 < 12.0); (e_77439 = (e_77439 + 1.0))) {
{
Value x_77440 = add(a2_77423, Value(({ double t182550 = (num(w_77424) * 1.3); (t182550 * (num(({ const Value t182549[] = {get(i_77416, NM(492), SITE(115577)), Value(e_77439), add(a2_77423, Value(9.0))}; call(G.hash_268, undefined, t182549, uint32_t(3)); })) - 0.5)); }))); double b_77441 = ({ double t182552 = f12569(x_77440, a2_77423, flat12_77426, w_77424, h4_77425, i_77416); (t182552 * (0.6 + (0.3 * num(({ const Value t182551[] = {get(i_77416, NM(492), SITE(115578)), Value(e_77439), add(a2_77423, Value(11.0))}; call(G.hash_268, undefined, t182551, uint32_t(3)); }))))); });
if ((b_77441 > (num(h4_77425) * 0.4))) {
(void)({ const Value t182553 = v_77430; ({ const Value t182554[] = {listed({listed({x_77440, Value(b_77441)}), listed({add(x_77440, Value(1.5)), Value((b_77441 - 6.0))}), listed({Value((num(x_77440) - 1.0)), Value((b_77441 - 13.0))})})}; invoke(t182553, NM(2), SITE(115579), t182554, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182555 = P15_77419; ({ const Value t182556[] = {v_77430, ({ const Value t182557 = K2_77415; ({ const Value t182558[] = {G.BLACK3_1158, Value(0.22)}; invoke(t182557, NM(555), SITE(115580), t182558, uint32_t(2)); }); }), Value(0.8)}; invoke(t182555, NM(210), SITE(115581), t182556, uint32_t(3)); }); });
{ double e_77442 = 0.0;
for (; (e_77442 < 14.0); (e_77442 = (e_77442 + 1.0))) {
{
Value x_77443 = add(a2_77423, Value(({ double t182561 = (num(w_77424) * 1.8); (t182561 * (num(({ const Value t182560[] = {get(i_77416, NM(492), SITE(115582)), Value(e_77442), add(a2_77423, Value(13.0))}; call(G.hash_268, undefined, t182560, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t182562 = P15_77419; ({ const Value t182563[] = {x_77443, Value(({ double t182566 = (f12569(x_77443, a2_77423, flat12_77426, w_77424, h4_77425, i_77416) - 3.0); Jmin(t182566, (({ double t182565 = (num(h4_77425) * 0.3); (t182565 * num(({ const Value t182564[] = {get(i_77416, NM(492), SITE(115583)), Value(e_77442), add(a2_77423, Value(15.0))}; call(G.hash_268, undefined, t182564, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t182567[] = {get(i_77416, NM(492), SITE(115584)), Value(e_77442), add(a2_77423, Value(17.0))}; call(G.hash_268, undefined, t182567, uint32_t(3)); }))))), (truthy(Jmod(e_77442, 3.0)) ? TX(225) : TX(24)), Value(Jmod(e_77442, 5.0))}; invoke(t182562, NM(574), SITE(115585), t182563, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t182568 = P15_77419; ({ const Value t182569[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_77420}; invoke(t182568, NM(476), SITE(115586), t182569, uint32_t(5)); }); });
(void)({ const Value t182570 = P15_77419; ({ const Value t182571[] = {listed({({ const Value t182572 = global(NM(122), SITE(115587)); ({ const Value t182573[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12571, "", 2, {}, 2))}; invoke(t182572, NM(123), SITE(115588), t182573, uint32_t(2)); }); })}), s2_77420, Value(1.2)}; invoke(t182570, NM(210), SITE(115589), t182571, uint32_t(3)); }); });
(void)({ const Value t182574 = P15_77419; ({ const Value t182575[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_77420, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t182574, NM(282), SITE(115590), t182575, uint32_t(8)); }); });
(void)({ const Value t182576 = P15_77419; ({ const Value t182577[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_77420}; invoke(t182576, NM(476), SITE(115591), t182577, uint32_t(5)); }); });
(void)({ const Value t182578 = P15_77419; ({ const Value t182579[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_77416, NM(492), SITE(115592))}; invoke(t182578, NM(569), SITE(115593), t182579, uint32_t(9)); }); });
(void)({ const Value t182580 = P15_77419; ({ const Value t182581[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t182582 = P15_77419; ({ const Value t182583[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t182582, NM(565), SITE(115594), t182583, uint32_t(1)); }); })}; invoke(t182580, NM(562), SITE(115595), t182581, uint32_t(2)); }); });
(void)({ const Value t182584 = P15_77419; ({ const Value t182585[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_77420}; invoke(t182584, NM(562), SITE(115596), t182585, uint32_t(2)); }); });
(void)({ const Value t182586 = P15_77419; ({ const Value t182587[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_77416, NM(492), SITE(115597)), Value(1.0)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t182586, NM(569), SITE(115598), t182587, uint32_t(10)); }); });
(void)({ const Value t182588 = P15_77419; ({ const Value t182589[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t182588, NM(567), SITE(115599), t182589, uint32_t(3)); }); });
(void)({ const Value t182590 = P15_77419; ({ const Value t182591[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t182590, NM(567), SITE(115600), t182591, uint32_t(3)); }); });
return undefined;
}
// terrace2 87649
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77598 = c[0]; Value l_77599 = c[1]; Value T6_77600 = c[2]; 
for (Walk t183015(l_77599); t183015.next();) { Value p_77601 = t183015.now();
{
Value h4_77602 = Value(function(w12597, "h4", 1, {T6_77600, p_77601}, 2)); Value P15_77603 = f477(K2_77598, made(SHAPE(88), {get(p_77601, NM(7), SITE(115906)), add(get(p_77601, NM(8), SITE(115907)), Value(1.0)), get(T6_77600, NM(302), SITE(115908)), ({ const Value t183016[] = {K2_77598, get(T6_77600, NM(493), SITE(115909))}; call(G.matAt2_2716, undefined, t183016, uint32_t(2)); }), get(T6_77600, NM(190), SITE(115910)), h4_77602}), undefined);
if (less(f12597(Value(1.0), T6_77600, p_77601), Value(0.17), 0)) {
{
{ double e_77606 = 0.0;
for (; (e_77606 < 3.0); (e_77606 = (e_77606 + 1.0))) {
(void)({ const Value t183018 = P15_77603; ({ const Value t183019[] = {Value(((-4.0) + (e_77606 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f12597(Value((20.0 + e_77606)), T6_77600, p_77601))))), (less(f12597(Value(2.0), T6_77600, p_77601), Value(0.7), 0) ? TX(537) : TX(225)), Value(double(i32(num(({ double t183020 = e_77606; add(Value(t183020), get(p_77601, NM(495), SITE(115911))); }))) & i32(7.0)))}; invoke(t183018, NM(574), SITE(115912), t183019, uint32_t(5)); }); });
} }
continue;
}
}
double w_77604 = (9.5 + (4.5 * num(f12597(Value(3.0), T6_77600, p_77601))));
(void)({ double t183025 = ({ Value t183021 = get(p_77601, NM(7), SITE(115913)); (num(t183021) - ((w_77604 / 2.0) * num(get(T6_77600, NM(302), SITE(115914))))); }); Value t183026 = add(get(p_77601, NM(8), SITE(115915)), Value(1.0)); Value t183027 = get(T6_77600, NM(302), SITE(115916)); f583(K2_77598, Value(t183025), t183026, t183027, made(SHAPE(1541), {Value(w_77604), Value((1.0 + double(i32((num(f12597(Value(4.0), T6_77600, p_77601)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t183023 = ({ double t183022 = (num(get(T6_77600, NM(127), SITE(115917))) * 13.0); (t183022 + (num(get(p_77601, NM(495), SITE(115918))) * 5.0)); }); add(Value(t183023), get(T6_77600, NM(493), SITE(115919))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f12597(Value(5.0), T6_77600, p_77601), Value(0.74), 0)), ({ const Value t183024[] = {K2_77598, get(T6_77600, NM(493), SITE(115920))}; call(G.matAt2_2716, undefined, t183024, uint32_t(2)); }), get(T6_77600, NM(190), SITE(115921))})); });
if (less(f12597(Value(6.0), T6_77600, p_77601), Value(0.4), 0)) {
(void)({ const Value t183028 = P15_77603; ({ const Value t183029[] = {Value(((w_77604 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f12597(Value(7.0), T6_77600, p_77601))))), TX(537), Value(double(i32(num(get(p_77601, NM(495), SITE(115922)))) & i32(7.0)))}; invoke(t183028, NM(574), SITE(115923), t183029, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 87661
Value w12599(const Call& c) { Globals& G = *now_; (void)c;   const Value X_77608 = c.fn->held_()[0]; const Value wide4_77609 = c.fn->held_()[1];  Value q2_77610 = c[0]; 
return ({ const Value t183038 = ({ const bool t183035 = equal(get(q2_77610, NM(83), SITE(115929)), TX(616)); !t183035 ? Value(t183035) : ({ Value t183034 = G.AIR6_2724; element(t183034, get(q2_77610, NM(478), SITE(115930))); }); }); !truthy(t183038) ? t183038 : Value(({ double t183037 = std::fabs((num(X_77608) - num(get(q2_77610, NM(103), SITE(115931))))); less(Value(t183037), add(({ Value t183036 = G.AIR6_2724; element(t183036, get(q2_77610, NM(478), SITE(115932))); }), wide4_77609), 0); })); });
}
// dorfkirche 87967
Value w12634(const Call& c) { (void)c;     Value K2_77775 = c[0]; Value i_77776 = c[1]; Value T6_77777 = c[2]; 
Value m3_77778 = get(T6_77777, NM(302), SITE(116235));
(void)({ double t183549 = ({ Value t183548 = get(T6_77777, NM(477), SITE(116236)); (num(t183548) - (9.0 * num(m3_77778))); }); Value t183550 = get(T6_77777, NM(8), SITE(116237)); f589(K2_77775, Value(t183549), t183550, m3_77778, made(SHAPE(1563), {get(i_77776, NM(492), SITE(116238)), Value((Jmod(num(get(i_77776, NM(492), SITE(116239))), 3.0) > 0.0)), get(T6_77777, NM(559), SITE(116240)), get(T6_77777, NM(49), SITE(116241))})); });
return undefined;
}
// function 88088
Value w12659(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_77878 = c.fn->held_()[0];  Value K2_77879 = c[0]; Value l_77880 = c[1]; Value T6_77881 = c[2]; 
for (Walk t183692(l_77880); t183692.next();) { Value p_77882 = t183692.now();
{
Value P15_77883 = ({ const Value t183693 = global(NM(50), SITE(116299)); ({ const Value t183694[] = {f477(K2_77879, made(SHAPE(88), {get(p_77882, NM(7), SITE(116300)), get(p_77882, NM(8), SITE(116301)), get(T6_77881, NM(302), SITE(116302)), ({ const Value t183695[] = {K2_77879, get(T6_77881, NM(493), SITE(116303))}; call(G.near23_2756, undefined, t183695, uint32_t(2)); }), get(T6_77881, NM(190), SITE(116304)), get(T6_77881, NM(61), SITE(116305))}), undefined), made(SHAPE(507), {K2_77879})}; invoke(t183693, NM(55), SITE(116306), t183694, uint32_t(2)); }); });
(void)({ const Value t183696[] = {P15_77883, p_77882, T6_77881}; call(f3_77878, undefined, t183696, uint32_t(3)); });
}
}
return undefined;
}
// X 90850
Value f12917(double b_79119, Value a2_79107) { 
return add(a2_79107, Value(b_79119));
}
// bighorns 90911
Value w12927(const Call& c) { (void)c;     Value K2_79157 = c[0]; Value q2_79158 = c[1]; Value T6_79159 = c[2]; 
(void)({ const Value t186875 = K2_79157; ({ const Value t186876[] = {q2_79158, TX(12563), made(SHAPE(1522), {Value(double(i32((2.0 + (num(({ const Value t186877 = T6_79159; ({ const Value t186878[] = {Value(1.0)}; invoke(t186877, NM(61), SITE(118271), t186878, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(12564), TX(12565)}), listed({TX(12566), TX(12540)})})})}; invoke(t186875, NM(1570), SITE(118272), t186876, uint32_t(3)); }); });
return undefined;
}
// function 94022
Value w13177(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80325 = c.fn->held_()[0]; const Value T6_80327 = c.fn->held_()[1]; const Value i_80326 = c.fn->held_()[2];   
Value P15_80328 = ({ const Value t189441[] = {K2_80325, T6_80327}; call(G.kit3_2978, undefined, t189441, uint32_t(2)); });
(void)({ const Value t189442 = P15_80328; ({ const Value t189443[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t189442, NM(562), SITE(119807), t189443, uint32_t(2)); }); });
(void)({ const Value t189444 = P15_80328; ({ const Value t189445[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t189446 = P15_80328; ({ const Value t189447[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t189446, NM(565), SITE(119808), t189447, uint32_t(1)); }); })}; invoke(t189444, NM(562), SITE(119809), t189445, uint32_t(2)); }); });
(void)({ const Value t189448 = P15_80328; ({ const Value t189449[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t189450 = K2_80325; ({ const Value t189451[] = {({ const Value t189452 = K2_80325; ({ const Value t189453[] = {({ const Value t189454 = get(K2_80325, NM(207), SITE(119810)); ({ const Value t189455[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t189454, NM(193), SITE(119811), t189455, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t189456 = get(K2_80325, NM(207), SITE(119812)); ({ const Value t189457[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t189456, NM(220), SITE(119813), t189457, uint32_t(4)); }); }))))}; invoke(t189452, NM(556), SITE(119814), t189453, uint32_t(3)); }); })}; invoke(t189450, NM(555), SITE(119815), t189451, uint32_t(1)); }); })}; invoke(t189448, NM(562), SITE(119816), t189449, uint32_t(2)); }); });
(void)({ const Value t189458 = P15_80328; ({ const Value t189459[] = {({ const Value t189460 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t189461[] = {Value(function(w13178, "", 1, {}, 2))}; invoke(t189460, NM(16), SITE(119817), t189461, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t189458, NM(210), SITE(119818), t189459, uint32_t(3)); }); });
(void)({ const Value t189462 = P15_80328; ({ const Value t189463[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t189462, NM(562), SITE(119819), t189463, uint32_t(2)); }); });
(void)({ const Value t189464 = P15_80328; ({ const Value t189465[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t189464, NM(210), SITE(119820), t189465, uint32_t(3)); }); });
(void)({ const Value t189466 = P15_80328; ({ const Value t189467[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_80326, NM(492), SITE(119821))}; invoke(t189466, NM(569), SITE(119822), t189467, uint32_t(9)); }); });
for (Walk t189468(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t189468.next();) { Value a2_80330 = t189468.now();
(void)({ const Value t189469[] = {P15_80328, a2_80330, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_80330)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189469, uint32_t(5)); });
}
return undefined;
}
// chair 94863
Value w13254(const Call& c) { (void)c;     Value K2_80811 = c[0]; Value X_80812 = c[1]; Value z_80813 = c[2]; Value d_80814 = c[3]; Value t190904 = c[4]; if (t190904.undef()) t190904 = Value(0.0); Value i_80815 = t190904; 
const Value t190905 = K2_80811; needObject(t190905); Value c2_80816 = get(t190905, NM(186), SITE(120676)); double m3_80817 = ({ Value t190906 = get(K2_80811, NM(116), SITE(120677)); (num(t190906) / num(add(z_80813, get(K2_80811, NM(587), SITE(120678))))); }); Value x_80818 = ({ const Value t190907 = K2_80811; ({ const Value t190908[] = {X_80812, z_80813}; invoke(t190907, NM(592), SITE(120679), t190908, uint32_t(2)); }); }); Value y_80819 = (less(z_80813, Value(52.0), 0) ? ({ const Value t190909 = K2_80811; ({ const Value t190910[] = {({ const Value t190911 = get(K2_80811, NM(500), SITE(120680)); ({ const Value t190912[] = {X_80812}; invoke(t190911, NM(42), SITE(120681), t190912, uint32_t(1)); }); }), z_80813}; invoke(t190909, NM(593), SITE(120682), t190910, uint32_t(2)); }); }) : add(({ const Value t190913 = K2_80811; ({ const Value t190914[] = {({ const Value t190915 = get(K2_80811, NM(104), SITE(120683)); ({ const Value t190916[] = {X_80812, z_80813}; invoke(t190915, NM(81), SITE(120684), t190916, uint32_t(2)); }); }), z_80813}; invoke(t190913, NM(593), SITE(120685), t190914, uint32_t(2)); }); }), Value(1.0))); Value q2_80820 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_80815))) & i32(3.0)));
(void)({ const Value t190917 = c2_80816; invoke(t190917, NM(35), SITE(120686), nullptr, uint32_t(0)); });
(void)({ const Value t190918 = TX(225); set(c2_80816, NM(325), t190918, SITE(120687)); t190918; });
(void)({ Value t190919 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f13255(t190919, Jmax(0.7, (0.035 * m3_80817)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_80816, x_80818, d_80814, m3_80817, y_80819, K2_80811); });
(void)({ Value t190920 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f13255(t190920, Jmax(0.7, (0.035 * m3_80817)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_80816, x_80818, d_80814, m3_80817, y_80819, K2_80811); });
(void)f13255(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_80817)), q2_80820, c2_80816, x_80818, d_80814, m3_80817, y_80819, K2_80811);
(void)({ const Value t190921 = c2_80816; invoke(t190921, NM(40), SITE(120688), nullptr, uint32_t(0)); });
return undefined;
}
// weatherballoon 95733
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81389 = c[0]; Value q2_81390 = c[1]; Value T6_81391 = c[2]; 
Value P15_81392 = f477(K2_81389, T6_81391, undefined); double u_81393 = Jmod((num(get(K2_81389, NM(502), SITE(121539))) * 0.03), 1.0); double b_81394 = (3.0 + (60.0 * Jpow(num(({ const Value t192236[] = {Value(u_81393), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192236, uint32_t(3)); })), 1.4))); double a2_81395 = (16.0 * num(({ const Value t192237[] = {Value(u_81393), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192237, uint32_t(3)); }))); double r4_81396 = 1.1;
if ((u_81393 < 0.97)) {
{
(void)({ const Value t192238 = P15_81392; ({ const Value t192239[] = {Value(a2_81395), Value((b_81394 + r4_81396)), Value(r4_81396), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t192238, NM(349), SITE(121540), t192239, uint32_t(4)); }); });
(void)({ const Value t192240 = P15_81392; ({ const Value t192241[] = {listed({listed({listed({Value(a2_81395), Value(b_81394)}), listed({Value((a2_81395 - 0.2)), Value((b_81394 - 2.2))})})}), get(P15_81392, NM(190), SITE(121541)), Value(0.7)}; invoke(t192240, NM(210), SITE(121542), t192241, uint32_t(3)); }); });
(void)({ const Value t192242 = P15_81392; ({ const Value t192243[] = {Value((a2_81395 - 0.4)), Value((b_81394 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t192242, NM(476), SITE(121543), t192243, uint32_t(5)); }); });
}
}
(void)({ const Value t192244[] = {K2_81389, q2_81390, Value((-5.0)), TX(1735), Value(5.4), TX(12853)}; call(G.lying2_3009, undefined, t192244, uint32_t(6)); });
(void)({ const Value t192245[] = {K2_81389, q2_81390, Value((-1.4)), made(SHAPE(1579), {Value(1.0), ((u_81393 < 0.25) ? TX(1413) : TX(500))})}; call(G.one7_3004, undefined, t192245, uint32_t(4)); });
(void)({ const Value t192246[] = {K2_81389, q2_81390, Value(1.4), made(SHAPE(1579), {Value((-1.0)), TX(498)}), Value(1.0)}; call(G.one7_3004, undefined, t192246, uint32_t(5)); });
return undefined;
}
// drillrig 95797
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81436 = c[0]; Value q2_81437 = c[1]; Value T6_81438 = c[2]; 
Value P15_81439 = f477(K2_81436, T6_81438, undefined);
(void)({ const Value t192328 = T6_81438; ({ const Value t192329[] = {get(T6_81438, NM(7), SITE(121597)), get(T6_81438, NM(8), SITE(121598)), Value(4.0)}; invoke(t192328, NM(239), SITE(121599), t192329, uint32_t(3)); }); });
(void)({ const Value t192330 = P15_81439; ({ const Value t192331[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t192330, NM(476), SITE(121600), t192331, uint32_t(5)); }); });
(void)({ const Value t192332 = P15_81439; ({ const Value t192333[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t192332, NM(476), SITE(121601), t192333, uint32_t(5)); }); });
(void)({ const Value t192334 = P15_81439; ({ const Value t192335[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t192334, NM(476), SITE(121602), t192335, uint32_t(5)); }); });
(void)({ const Value t192336 = P15_81439; ({ const Value t192337[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t192336, NM(562), SITE(121603), t192337, uint32_t(2)); }); });
(void)({ const Value t192338 = P15_81439; ({ const Value t192339[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t192338, NM(571), SITE(121604), t192339, uint32_t(5)); }); });
(void)({ const Value t192340 = P15_81439; ({ const Value t192341[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t192340, NM(210), SITE(121605), t192341, uint32_t(3)); }); });
(void)({ const Value t192342 = P15_81439; ({ const Value t192343[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t192342, NM(133), SITE(121606), t192343, uint32_t(4)); }); });
if (truthy(({ const Value t192345 = ({ const Value t192344[] = {K2_81436}; call(G.day7_3003, undefined, t192344, uint32_t(1)); }); !truthy(t192345) ? t192345 : Value(less(get(get(K2_81436, NM(501), SITE(121607)), NM(754), SITE(121608)), Value(0.3), 0)); }))) {
{ double e_81440 = 0.0;
for (; (e_81440 < 5.0); (e_81440 = (e_81440 + 1.0))) {
{
Value u_81441 = ({ Value t192347 = get(K2_81436, NM(502), SITE(121609)); f417(t192347, 0.3, e_81440, Value(5.0), undefined); });
(void)({ Value t192357 = get(K2_81436, NM(186), SITE(121610)); Value t192358 = ({ const Value t192348 = P15_81439; ({ const Value t192349[] = {Value(((-2.9) - (num(u_81441) * 3.0)))}; invoke(t192348, NM(477), SITE(121611), t192349, uint32_t(1)); }); }); Value t192359 = ({ const Value t192350 = P15_81439; ({ const Value t192351[] = {Value((0.4 + (num(u_81441) * 1.6)))}; invoke(t192350, NM(560), SITE(121612), t192351, uint32_t(1)); }); }); double t192360 = ({ double t192352 = (0.5 + (1.4 * num(u_81441))); (t192352 * num(get(P15_81439, NM(302), SITE(121613)))); }); Value t192361 = ({ const Value t192353 = K2_81436; ({ const Value t192354[] = {get(get(K2_81436, NM(207), SITE(121614)), NM(579), SITE(121615)), ({ const Value t192355 = get(K2_81436, NM(207), SITE(121616)); ({ const Value t192356[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t192355, NM(193), SITE(121617), t192356, uint32_t(1)); }); }), Value(0.6)}; invoke(t192353, NM(556), SITE(121618), t192354, uint32_t(3)); }); }); double t192362 = (0.3 * (1.0 - num(u_81441))); f425(t192357, t192358, t192359, t192360, t192361, Value(t192362), Value(e_81440)); });
}
} }
}
if (truthy(({ const Value t192363[] = {K2_81436}; call(G.out5_3001, undefined, t192363, uint32_t(1)); }))) {
(void)({ const Value t192364[] = {K2_81436, q2_81437, Value((-5.4)), made(SHAPE(1905), {Value(1.0), Value(4.0), TX(12951), TX(1076)})}; call(G.one7_3004, undefined, t192364, uint32_t(4)); });
}
return undefined;
}
// ditchkids 95971
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81559 = c[0]; Value q2_81560 = c[1]; Value T6_81561 = c[2]; 
if (!truthy(({ const Value t192628[] = {K2_81559}; call(G.out5_3001, undefined, t192628, uint32_t(1)); }))) {
return undefined;
}
Value P15_81562 = f477(K2_81559, T6_81561, undefined);
(void)({ const Value t192629 = P15_81562; ({ const Value t192630[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t192631 = K2_81559; ({ const Value t192632[] = {({ const Value t192633 = K2_81559; ({ const Value t192634[] = {get(get(K2_81559, NM(207), SITE(121778)), NM(579), SITE(121779)), get(get(K2_81559, NM(207), SITE(121780)), NM(104), SITE(121781)), Value(0.4)}; invoke(t192633, NM(556), SITE(121782), t192634, uint32_t(3)); }); })}; invoke(t192631, NM(555), SITE(121783), t192632, uint32_t(1)); }); }), Value(false)}; invoke(t192629, NM(562), SITE(121784), t192630, uint32_t(3)); }); });
{ double e_81563 = 0.0;
for (; (e_81563 < 2.0); (e_81563 = (e_81563 + 1.0))) {
{
double a2_81564 = ({ double t192637 = ((-1.6) + (e_81563 * 2.6)); (t192637 + (0.5 * std::sin(({ double t192636 = (num(get(K2_81559, NM(502), SITE(121785))) * 0.3); (t192636 + e_81563); })))); });
(void)({ const Value t192638 = P15_81562; ({ const Value t192639[] = {Value(a2_81564), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t192638, NM(564), SITE(121786), t192639, uint32_t(5)); }); });
(void)({ const Value t192640 = K2_81559; ({ const Value t192641[] = {add(get(q2_81560, NM(103), SITE(121787)), Value(a2_81564)), get(q2_81560, NM(493), SITE(121788)), ({ const Value t192642[] = {K2_81559, ({ Value t192643 = get(q2_81560, NM(495), SITE(121789)); add(t192643, Value(e_81563)); }), made(SHAPE(1598), {TX(1320), Value((truthy(e_81563) ? (-1.0) : 1.0)), TX(12912)})}; call(G.kids_1166, undefined, t192642, uint32_t(3)); })}; invoke(t192640, NM(505), SITE(121790), t192641, uint32_t(3)); }); });
}
} }
(void)({ const Value t192644 = K2_81559; ({ const Value t192645[] = {add(get(q2_81560, NM(103), SITE(121791)), Value(4.6)), get(q2_81560, NM(493), SITE(121792)), ({ const Value t192646[] = {K2_81559, add(get(q2_81560, NM(495), SITE(121793)), Value(4.0)), made(SHAPE(56), {TX(1413), Value((-1.0))})}; call(G.kids_1166, undefined, t192646, uint32_t(3)); })}; invoke(t192644, NM(505), SITE(121794), t192645, uint32_t(3)); }); });
return undefined;
}
// stick2 97429
Value w13494(const Call& c) { (void)c;     Value x02_82135 = c[0]; Value y02_82136 = c[1]; Value x12_82137 = c[2]; Value y12_82138 = c[3]; Value w0_82139 = c[4]; Value t194137 = c[5]; if (t194137.undef()) t194137 = w0_82139; Value w1_82140 = t194137; 
double d_82141 = ({ const double t194139 = ({ double t194138 = (num(x12_82137) - num(x02_82135)); Jhypot(t194138, (num(y12_82138) - num(y02_82136))); }); truthy(t194139) ? t194139 : 1.0; }); double a2_82142 = ((-(num(y12_82138) - num(y02_82136))) / d_82141); double b_82143 = ((num(x12_82137) - num(x02_82135)) / d_82141);
return listed({listed({add(x02_82135, Value((a2_82142 * num(w0_82139)))), add(y02_82136, Value((b_82143 * num(w0_82139))))}), listed({add(x12_82137, Value((a2_82142 * num(w1_82140)))), add(y12_82138, Value((b_82143 * num(w1_82140))))}), listed({Value((num(x12_82137) - (a2_82142 * num(w1_82140)))), Value((num(y12_82138) - (b_82143 * num(w1_82140))))}), listed({Value((num(x02_82135) - (a2_82142 * num(w0_82139)))), Value((num(y02_82136) - (b_82143 * num(w0_82139))))})});
}
// bare3 97650
Value w13528(const Call& c) { (void)c;     Value l_82394 = c[0]; 
(void)({ const bool t194423 = true; set(l_82394, NM(294), Value(t194423), SITE(122782)); t194423; });
return l_82394;
}
// nestpole 98479
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82948 = c[0]; Value q2_82949 = c[1]; Value T6_82950 = c[2]; 
Value P15_82951 = ({ const Value t195757[] = {K2_82948, q2_82949, T6_82950}; call(G.straight3_3097, undefined, t195757, uint32_t(3)); }); Value wood5_82952 = ({ const Value t195758 = T6_82950; ({ const Value t195759[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t195758, NM(204), SITE(123566), t195759, uint32_t(1)); }); });
(void)({ const Value t195760 = P15_82951; ({ const Value t195761[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood5_82952, Value(Jmax(1.8, (0.18 * num(get(P15_82951, NM(302), SITE(123567))))))}; invoke(t195760, NM(210), SITE(123568), t195761, uint32_t(3)); }); });
(void)({ Value t195762 = get(T6_82950, NM(204), SITE(123569)); f2990(K2_82948, P15_82951, t195762, 0.0, 4.2, 1.5, 1.3, get(q2_82949, NM(495), SITE(123570))); });
return undefined;
}
// camping 98987
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83274 = c[0]; Value i_83275 = c[1]; Value T6_83276 = c[2]; 
if (truthy(({ const Value t196769[] = {K2_83274, i_83275, Value((-14.0)), Value(16.0)}; call(G.wide2_3118, undefined, t196769, uint32_t(4)); }))) {
(void)({ Value t196770 = get(i_83275, NM(103), SITE(124305)); Value t196771 = get(i_83275, NM(493), SITE(124306)); Value t196772 = get(i_83275, NM(492), SITE(124307)); f2992(K2_83274, t196770, t196771, t196772, made(SHAPE(2062), {get(T6_83276, NM(559), SITE(124308)), get(T6_83276, NM(49), SITE(124309))})); });
}
return undefined;
}
// function 99742
Value w13768(const Call& c) { (void)c;     Value a2_83538 = c[0]; 
return listed({listed({a2_83538, Value(0.0)}), listed({a2_83538, Value(2.4)})});
}
// function 99845
Value w13786(const Call& c) { (void)c;   const Value K2_83594 = c.fn->held_()[0]; const Value n3_83616 = c.fn->held_()[1]; const Value X_83617 = c.fn->held_()[2]; const Value z_83618 = c.fn->held_()[3]; const Value o_83619 = c.fn->held_()[4];   
return ({ const Value t197847 = K2_83594; ({ const Value t197848[] = {n3_83616, X_83617, z_83618, o_83619}; invoke(t197847, NM(1152), SITE(125009), t197848, uint32_t(4)); }); });
}
// firewood 100098
Value w13823(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83718 = c[0]; 
const Value t198093 = S44_83718; needObject(t198093); Value P15_83719 = get(t198093, NM(876), SITE(125138)); Value mat5_83720 = get(t198093, NM(559), SITE(125139)); Value r4_83721 = get(t198093, NM(61), SITE(125140)); Value K2_83722 = get(t198093, NM(1195), SITE(125141));
{ double e_83723 = 0.0;
for (; (e_83723 < 4.0); (e_83723 = (e_83723 + 1.0))) {
{
double x_83724 = ((-2.0) + (e_83723 * 0.92)); double y_83725 = ((e_83723 == 3.0) ? 0.5 : 0.0); double w_83726 = 0.8;
(void)({ const Value t198095 = P15_83719; ({ const Value t198096[] = {listed({listed({Value((x_83724 - (w_83726 / 2.0))), Value(y_83725)}), listed({Value(((x_83724 - (w_83726 / 2.0)) - 0.04)), Value((y_83725 + 0.5))}), listed({Value(((x_83724 + (w_83726 / 2.0)) + 0.04)), Value((y_83725 + 0.52))}), listed({Value((x_83724 + (w_83726 / 2.0))), Value(y_83725)})}), ({ const Value t198097[] = {listed({Value((142.0 + (10.0 * num(({ const Value t198098[] = {Value(e_83723)}; call(r4_83721, undefined, t198098, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_83720, undefined, t198097, uint32_t(1)); })}; invoke(t198095, NM(562), SITE(125142), t198096, uint32_t(2)); }); });
if (truthy(get(S44_83718, NM(34), SITE(125143)))) {
{
Value l_83727 = Value(array());
{ double k_83728 = 0.0;
for (; (k_83728 < 5.0); (k_83728 = (k_83728 + 1.0))) {
(void)({ const Value t198100 = l_83727; ({ const Value t198101[] = {listed({listed({Value((x_83724 - (w_83726 / 2.0))), Value(((y_83725 + 0.08) + (k_83728 * 0.09)))}), listed({Value((x_83724 + (w_83726 / 2.0))), Value(((y_83725 + 0.1) + (k_83728 * 0.085)))})})}; invoke(t198100, NM(2), SITE(125144), t198101, uint32_t(1)); }); });
} }
(void)({ const Value t198102 = P15_83719; ({ const Value t198103[] = {l_83727, ({ const Value t198104[] = {S44_83718, Value(0.28)}; call(G.K__3144, undefined, t198104, uint32_t(2)); }), Value(0.7)}; invoke(t198102, NM(210), SITE(125145), t198103, uint32_t(3)); }); });
(void)({ const Value t198105 = P15_83719; ({ const Value t198106[] = {listed({listed({listed({Value((x_83724 - 0.2)), Value(y_83725)}), listed({Value((x_83724 - 0.2)), Value((y_83725 + 0.5))})}), listed({listed({Value((x_83724 + 0.22)), Value(y_83725)}), listed({Value((x_83724 + 0.22)), Value((y_83725 + 0.5))})})}), ({ const Value t198107[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_83720, undefined, t198107, uint32_t(1)); }), Value(1.1)}; invoke(t198105, NM(210), SITE(125146), t198106, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t198108 = S44_83718; ({ const Value t198109[] = {Value(function(w13824, "", 0, {P15_83719, mat5_83720}, 2))}; invoke(t198108, NM(233), SITE(125147), t198109, uint32_t(1)); }); });
(void)({ const Value t198110 = S44_83718; ({ const Value t198111[] = {Value(function(w13825, "", 0, {K2_83722, S44_83718}, 2))}; invoke(t198110, NM(233), SITE(125148), t198111, uint32_t(1)); }); });
return undefined;
}
// tea 100198
Value w13838(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83767 = c[0]; 
const Value t198285 = S44_83767; needObject(t198285); Value P15_83768 = get(t198285, NM(876), SITE(125269)); Value mat5_83769 = get(t198285, NM(559), SITE(125270)); Value K2_83770 = get(t198285, NM(1195), SITE(125271));
(void)({ const Value t198286[] = {S44_83767, Value(0.0), Value(3.4), Value(2.15), ({ const Value t198287 = S44_83767; ({ const Value t198288[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198287, NM(1128), SITE(125272), t198288, uint32_t(2)); }); })}; call(G.tarp_7674, undefined, t198286, uint32_t(5)); });
(void)({ const Value t198289[] = {S44_83767, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_3143, undefined, t198289, uint32_t(4)); });
(void)({ const Value t198290 = P15_83768; ({ const Value t198291[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t198292[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_83769, undefined, t198292, uint32_t(1)); })}; invoke(t198290, NM(562), SITE(125273), t198291, uint32_t(2)); }); });
(void)({ const Value t198293 = S44_83767; ({ const Value t198294[] = {Value(function(w13839, "", 0, {P15_83768, S44_83767, K2_83770}, 2))}; invoke(t198293, NM(233), SITE(125274), t198294, uint32_t(1)); }); });
(void)f3050(S44_83767, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t198295 = S44_83767; ({ const Value t198296[] = {Value((-0.3)), Value(2.0)}; invoke(t198295, NM(1664), SITE(125275), t198296, uint32_t(2)); }); });
return undefined;
}
// w 101693
double f13972(Value v_84385, double full_84345) { 
return (({ double t199563 = ({ double t199562 = (1.3 + (1.5 * num(v_84385))); (t199562 + (less(v_84385, Value(0.36), 1) ? 0.7 : 0.0)); }); (t199563 + (less(v_84385, Value(0.7), 1) ? 0.9 : 0.0)); }) * full_84345);
}
// noodles 102380
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84871 = c[0]; Value q2_84872 = c[1]; Value T6_84873 = c[2]; 
const Value t201140 = T6_84873; needObject(t201140); Value r4_84874 = get(t201140, NM(61), SITE(126940)); Value m3_84875 = get(t201140, NM(302), SITE(126941)); Value P15_84876 = ({ const Value t201141[] = {K2_84871, get(T6_84873, NM(7), SITE(126942)), get(T6_84873, NM(8), SITE(126943)), m3_84875, get(T6_84873, NM(190), SITE(126944))}; call(G.pen5_3174, undefined, t201141, uint32_t(5)); }); Value f3_84877 = get(T6_84873, NM(204), SITE(126945)); const Value t201142 = K2_84871; needObject(t201142); Value c2_84878 = get(t201142, NM(186), SITE(126946)); Value L5_84879 = get(t201142, NM(207), SITE(126947)); Value time_84880 = get(t201142, NM(502), SITE(126948)); bool red_84881 = less(({ const Value t201143[] = {Value(1.0)}; call(r4_84874, undefined, t201143, uint32_t(1)); }), Value(0.5), 0); Value st6_84882 = ({ const Value t201144[] = {(red_84881 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_84877, undefined, t201144, uint32_t(1)); });
(void)({ const Value t201145 = T6_84873; ({ const Value t201146[] = {get(T6_84873, NM(7), SITE(126949)), get(T6_84873, NM(8), SITE(126950)), Value(3.0)}; invoke(t201145, NM(239), SITE(126951), t201146, uint32_t(3)); }); });
(void)({ const double t201147 = 0.9; set(c2_84878, NM(290), Value(t201147), SITE(126952)); t201147; });
(void)({ const Value t201148 = P15_84876; ({ const Value t201149[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t201150[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_84877, undefined, t201150, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_84875))))}; invoke(t201148, NM(210), SITE(126953), t201149, uint32_t(3)); }); });
(void)({ const Value t201151[] = {K2_84871, P15_84876, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t201152[] = {({ Value t201154 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t201154, double(i32((num(({ const Value t201153[] = {Value(2.0)}; call(r4_84874, undefined, t201153, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_84877, undefined, t201152, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t201151, uint32_t(6)); });
(void)({ const Value t201155 = P15_84876; ({ const Value t201156[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t201157[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_84877, undefined, t201157, uint32_t(1)); })}; invoke(t201155, NM(476), SITE(126954), t201156, uint32_t(5)); }); });
(void)({ const Value t201158 = P15_84876; ({ const Value t201159[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t201160 = K2_84871; ({ const Value t201161[] = {({ const Value t201162 = K2_84871; ({ const Value t201163[] = {({ const Value t201164 = L5_84879; ({ const Value t201165[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t201164, NM(193), SITE(126955), t201165, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(L5_84879, NM(65), SITE(126956)))))}; invoke(t201162, NM(556), SITE(126957), t201163, uint32_t(3)); }); }), Value(0.6)}; invoke(t201160, NM(555), SITE(126958), t201161, uint32_t(2)); }); })}; invoke(t201158, NM(476), SITE(126959), t201159, uint32_t(5)); }); });
Value sells_84883 = ({ const Value t201167 = ({ const Value t201166[] = {get(K2_84871, NM(500), SITE(126960)), get(q2_84872, NM(103), SITE(126961)), TX(1272)}; call(G.wordAt_998, undefined, t201166, uint32_t(3)); }); truthy(t201167) ? t201167 : TX(13127); });
(void)({ const Value t201168 = P15_84876; ({ const Value t201169[] = {sells_84883, Value((-1.3)), Value(0.3), ({ const Value t201170[] = {sells_84883, Value(1.8), Value(0.38)}; call(G.fitOf_1007, undefined, t201170, uint32_t(3)); }), ({ const Value t201171 = K2_84871; ({ const Value t201172[] = {({ const Value t201173 = L5_84879; ({ const Value t201174[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t201173, NM(193), SITE(126962), t201174, uint32_t(1)); }); })}; invoke(t201171, NM(555), SITE(126963), t201172, uint32_t(1)); }); })}; invoke(t201168, NM(39), SITE(126964), t201169, uint32_t(5)); }); });
(void)({ const Value t201175 = P15_84876; ({ const Value t201176[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t201177[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_84877, undefined, t201177, uint32_t(1)); })}; invoke(t201175, NM(747), SITE(126965), t201176, uint32_t(2)); }); });
{ double e_84886 = 0.0;
for (; (e_84886 < 5.0); (e_84886 = (e_84886 + 1.0))) {
{
Value u_84887 = f417(time_84880, 0.22, e_84886, Value(5.0), undefined);
(void)({ Value t201186 = ({ const Value t201179 = P15_84876; ({ const Value t201180[] = {Value(((-1.65) + (0.3 * std::sin(({ double t201181 = (num(u_84887) * 5.0); (t201181 + e_84886); })))))}; invoke(t201179, NM(477), SITE(126966), t201180, uint32_t(1)); }); }); Value t201187 = ({ const Value t201182 = P15_84876; ({ const Value t201183[] = {Value((1.4 + (num(u_84887) * 1.7)))}; invoke(t201182, NM(560), SITE(126967), t201183, uint32_t(1)); }); }); double t201188 = ((0.14 + (num(u_84887) * 0.5)) * num(m3_84875)); Value t201189 = ({ const Value t201184 = K2_84871; ({ const Value t201185[] = {get(L5_84879, NM(579), SITE(126968)), G.WHITE14_3164, Value(0.35)}; invoke(t201184, NM(556), SITE(126969), t201185, uint32_t(3)); }); }); double t201190 = (0.34 * (1.0 - num(u_84887))); f425(c2_84878, t201186, t201187, t201188, t201189, Value(t201190), Value(e_84886)); });
}
} }
(void)({ const Value t201191 = K2_84871; ({ const Value t201192[] = {Value((num(get(q2_84872, NM(103), SITE(126970))) - 0.75)), add(get(q2_84872, NM(493), SITE(126971)), Value(0.3)), ({ Obj* t201193 = object(3); copyInto(t201193, ({ const Value t201194 = K2_84871; ({ const Value t201195[] = {get(q2_84872, NM(495), SITE(126972))}; invoke(t201194, NM(631), SITE(126973), t201195, uint32_t(1)); }); })); t201193->put(NM(361), TX(1076)); t201193->put(NM(370), Value((-1.0))); Value{t201193}; })}; invoke(t201191, NM(505), SITE(126974), t201192, uint32_t(3)); }); });
double h4_84884 = Jmod((Jmod(num(get(get(K2_84871, NM(268), SITE(126975)), NM(174), SITE(126976))), 24.0) + 24.0), 24.0); bool eats_84885 = ((h4_84884 > 5.2) && (h4_84884 < 23.5));
for (Walk t201196(listed({Value(1.1), Value(3.1)})); t201196.next();) { Value a2_84888 = t201196.now();
{
(void)({ const Value t201197 = P15_84876; ({ const Value t201198[] = {Value((num(a2_84888) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st6_84882}; invoke(t201197, NM(476), SITE(126977), t201198, uint32_t(5)); }); });
(void)({ const Value t201199 = P15_84876; ({ const Value t201200[] = {listed({listed({listed({Value((num(a2_84888) - 0.33)), Value(0.0)}), listed({Value((num(a2_84888) - 0.33)), Value(0.42)})}), listed({listed({add(a2_84888, Value(0.33)), Value(0.0)}), listed({add(a2_84888, Value(0.33)), Value(0.42)})})}), st6_84882, Value(Jmax(1.0, (0.06 * num(m3_84875))))}; invoke(t201199, NM(210), SITE(126978), t201200, uint32_t(3)); }); });
(void)({ const Value t201201 = P15_84876; ({ const Value t201202[] = {Value((num(a2_84888) - 0.1)), Value(0.52), Value(0.08), ({ const Value t201203[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_84877, undefined, t201203, uint32_t(1)); }), Value(false)}; invoke(t201201, NM(349), SITE(126979), t201202, uint32_t(5)); }); });
for (Walk t201204(listed({Value((-0.72)), Value(0.72)})); t201204.next();) { Value d_84889 = t201204.now();
{
(void)({ const Value t201205[] = {P15_84876, add(a2_84888, d_84889), st6_84882}; call(G.stool_3239, undefined, t201205, uint32_t(3)); });
if ((eats_84885 && less(({ const Value t201206[] = {get(q2_84872, NM(495), SITE(126980)), Value(double(i32((num(a2_84888) * 9.0)) | i32(0.0))), Value((less(d_84889, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_268, undefined, t201206, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t201207 = K2_84871; ({ const Value t201208[] = {({ Value t201209 = add(get(q2_84872, NM(103), SITE(126981)), a2_84888); add(t201209, Value((num(d_84889) * 1.08))); }), Value((num(get(q2_84872, NM(493), SITE(126982))) - 0.1)), ({ Obj* t201210 = object(4); copyInto(t201210, ({ const Value t201211 = K2_84871; ({ const Value t201212[] = {Value(double(i32(num(({ Value t201214 = ({ Value t201213 = get(q2_84872, NM(495), SITE(126983)); add(t201213, Value((num(a2_84888) * 5.0))); }); add(t201214, Value((num(d_84889) * 3.0))); }))) | i32(0.0)))}; invoke(t201211, NM(631), SITE(126984), t201212, uint32_t(1)); }); })); t201210->put(NM(361), TX(1320)); t201210->put(NM(370), Value((less(d_84889, Value(0.0), 0) ? 1.0 : (-1.0)))); t201210->put(NM(152), Value(0.86)); Value{t201210}; })}; invoke(t201207, NM(505), SITE(126985), t201208, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L5_84879, NM(65), SITE(126986)), Value(0.01), 1)) {
{
(void)({ const Value t201215[] = {K2_84871, P15_84876, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM15_3165, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t201215, uint32_t(6)); });
(void)({ const Value t201216 = P15_84876; ({ const Value t201217[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T6_84873, NM(190), SITE(126987)), Value(0.7)}; invoke(t201216, NM(210), SITE(126988), t201217, uint32_t(3)); }); });
}
}
return undefined;
}
// ricedry 102623
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85059 = c[0]; Value q2_85060 = c[1]; Value T6_85061 = c[2]; 
double z_85062 = (num(get(K2_85059, NM(1593), SITE(127328))) - 0.2); const Value t201687 = K2_85059; needObject(t201687); Value c2_85063 = get(t201687, NM(186), SITE(127329)); Value css12_85064 = get(t201687, NM(555), SITE(127330)); double w_85065 = (7.0 + (5.0 * num(({ const Value t201688 = T6_85061; ({ const Value t201689[] = {Value(1.0)}; invoke(t201688, NM(61), SITE(127331), t201689, uint32_t(1)); }); })))); double a2_85066 = (num(get(q2_85060, NM(103), SITE(127332))) - w_85065); Value b_85067 = add(get(q2_85060, NM(103), SITE(127333)), Value(w_85065));
(void)({ const Value t201690 = c2_85063; invoke(t201690, NM(119), SITE(127334), nullptr, uint32_t(0)); });
{ double e_85070 = 0.0;
for (; (e_85070 <= 10.0); (e_85070 = (e_85070 + 1.0))) {
{
Value X_85071 = ({ const Value t201692[] = {Value(a2_85066), b_85067, Value((e_85070 / 10.0))}; call(G.mix3_265, undefined, t201692, uint32_t(3)); });
(void)({ const Value t201693 = c2_85063; ({ const Value t201694[] = {({ const Value t201695 = K2_85059; ({ const Value t201696[] = {X_85071, Value((z_85062 + 2.2))}; invoke(t201695, NM(592), SITE(127335), t201696, uint32_t(2)); }); }), ({ const Value t201697 = K2_85059; ({ const Value t201698[] = {f14039(X_85071, K2_85059), Value((z_85062 + 2.2))}; invoke(t201697, NM(593), SITE(127336), t201698, uint32_t(2)); }); })}; invoke(t201693, NM(276), SITE(127337), t201694, uint32_t(2)); }); });
}
} }
{ double e_85072 = 10.0;
for (; (e_85072 >= 0.0); (e_85072 = (e_85072 - 1.0))) {
{
Value X_85073 = ({ const Value t201700[] = {Value(a2_85066), b_85067, Value((e_85072 / 10.0))}; call(G.mix3_265, undefined, t201700, uint32_t(3)); });
(void)({ const Value t201701 = c2_85063; ({ const Value t201702[] = {({ const Value t201703 = K2_85059; ({ const Value t201704[] = {X_85073, Value(z_85062)}; invoke(t201703, NM(592), SITE(127338), t201704, uint32_t(2)); }); }), ({ const Value t201705 = K2_85059; ({ const Value t201706[] = {f14039(X_85073, K2_85059), Value(z_85062)}; invoke(t201705, NM(593), SITE(127339), t201706, uint32_t(2)); }); })}; invoke(t201701, NM(276), SITE(127340), t201702, uint32_t(2)); }); });
}
} }
(void)({ const Value t201707 = c2_85063; invoke(t201707, NM(277), SITE(127341), nullptr, uint32_t(0)); });
(void)({ const Value t201713 = ({ const Value t201708[] = {({ const Value t201709 = K2_85059; ({ const Value t201710[] = {({ const Value t201711 = get(K2_85059, NM(207), SITE(127342)); ({ const Value t201712[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t201711, NM(193), SITE(127343), t201712, uint32_t(1)); }); }), get(get(K2_85059, NM(207), SITE(127344)), NM(104), SITE(127345)), Value(0.08)}; invoke(t201709, NM(556), SITE(127346), t201710, uint32_t(3)); }); })}; call(css12_85064, undefined, t201708, uint32_t(1)); }); set(c2_85063, NM(27), t201713, SITE(127347)); t201713; });
(void)({ const Value t201714 = c2_85063; invoke(t201714, NM(204), SITE(127348), nullptr, uint32_t(0)); });
(void)({ const Value t201716 = ({ const Value t201715[] = {get(K2_85059, NM(49), SITE(127349)), Value(0.4)}; call(css12_85064, undefined, t201715, uint32_t(2)); }); set(c2_85063, NM(289), t201716, SITE(127350)); t201716; });
(void)({ const double t201717 = 0.8; set(c2_85063, NM(290), Value(t201717), SITE(127351)); t201717; });
(void)({ const Value t201718 = c2_85063; invoke(t201718, NM(291), SITE(127352), nullptr, uint32_t(0)); });
(void)({ const Value t201719 = c2_85063; invoke(t201719, NM(119), SITE(127353), nullptr, uint32_t(0)); });
{ double e_85074 = 1.0;
for (; (e_85074 < 6.0); (e_85074 = (e_85074 + 1.0))) {
{
double zz_85075 = (z_85062 + ((2.2 * e_85074) / 6.0));
(void)({ const Value t201721 = c2_85063; ({ const Value t201722[] = {({ const Value t201723 = K2_85059; ({ const Value t201724[] = {Value((a2_85066 + 0.4)), Value(zz_85075)}; invoke(t201723, NM(592), SITE(127354), t201724, uint32_t(2)); }); }), ({ const Value t201725 = K2_85059; ({ const Value t201726[] = {f14039(Value(a2_85066), K2_85059), Value(zz_85075)}; invoke(t201725, NM(593), SITE(127355), t201726, uint32_t(2)); }); })}; invoke(t201721, NM(326), SITE(127356), t201722, uint32_t(2)); }); });
(void)({ const Value t201727 = c2_85063; ({ const Value t201728[] = {({ const Value t201729 = K2_85059; ({ const Value t201730[] = {Value((num(b_85067) - 0.4)), Value(zz_85075)}; invoke(t201729, NM(592), SITE(127357), t201730, uint32_t(2)); }); }), ({ const Value t201731 = K2_85059; ({ const Value t201732[] = {f14039(b_85067, K2_85059), Value(zz_85075)}; invoke(t201731, NM(593), SITE(127358), t201732, uint32_t(2)); }); })}; invoke(t201727, NM(276), SITE(127359), t201728, uint32_t(2)); }); });
}
} }
(void)({ const Value t201736 = ({ const Value t201733[] = {({ const Value t201734 = get(K2_85059, NM(207), SITE(127360)); ({ const Value t201735[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t201734, NM(193), SITE(127361), t201735, uint32_t(1)); }); }), Value(0.5)}; call(css12_85064, undefined, t201733, uint32_t(2)); }); set(c2_85063, NM(289), t201736, SITE(127362)); t201736; });
(void)({ const double t201737 = 0.7; set(c2_85063, NM(290), Value(t201737), SITE(127363)); t201737; });
(void)({ const Value t201738 = c2_85063; invoke(t201738, NM(291), SITE(127364), nullptr, uint32_t(0)); });
(void)({ const Value t201739[] = {K2_85059, ({ Value t201740 = get(q2_85060, NM(103), SITE(127365)); add(t201740, Value(((w_85065 - 1.0) * std::sin((num(get(K2_85059, NM(502), SITE(127366))) * 0.08))))); }), Value((z_85062 + 1.4)), get(q2_85060, NM(495), SITE(127367)), made(SHAPE(2083), {Value((num(get(K2_85059, NM(502), SITE(127368))) * 1.8)), Value(((std::cos((num(get(K2_85059, NM(502), SITE(127369))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(1077)})}; call(G.farmer_3227, undefined, t201739, uint32_t(5)); });
return undefined;
}
// sulphur 104694
Value w14164(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86001 = c[0]; Value q2_86002 = c[1]; Value T6_86003 = c[2]; 
double n3_86004 = (2.0 + double(i32((num(({ const Value t204420 = T6_86003; ({ const Value t204421[] = {Value(1.0)}; invoke(t204420, NM(61), SITE(129029), t204421, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_86005 = (less(({ const Value t204422 = T6_86003; ({ const Value t204423[] = {Value(2.0)}; invoke(t204422, NM(61), SITE(129030), t204423, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86006 = (Jmod((Jmod(({ double t204426 = (num(get(K2_86001, NM(502), SITE(129031))) * 0.9); (t204426 + (num(({ const Value t204424 = T6_86003; ({ const Value t204425[] = {Value(3.0)}; invoke(t204424, NM(61), SITE(129032), t204425, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_86007 = 0.0;
for (; (j_86007 < n3_86004); (j_86007 = (j_86007 + 1.0))) {
{
Value X_86008 = ({ Value t204428 = get(q2_86002, NM(103), SITE(129033)); add(t204428, Value((dir_86005 * (u_86006 - (j_86007 * 3.6))))); }); Value a2_86009 = get(get(K2_86001, NM(186), SITE(129034)), NM(30), SITE(129035));
(void)({ Value t204431 = get(K2_86001, NM(186), SITE(129036)); ({ const double t204430 = (num(a2_86009) * num(({ const Value t204429[] = {Value(std::fabs(u_86006)), Value(32.0), Value(27.0)}; call(G.ease_267, undefined, t204429, uint32_t(3)); }))); set(t204431, NM(30), Value(t204430), SITE(129037)); t204430; }); });
(void)({ const Value t204432 = K2_86001; ({ const Value t204433[] = {X_86008, get(q2_86002, NM(493), SITE(129038)), ({ Obj* t204434 = object(3); copyInto(t204434, ({ const Value t204435 = K2_86001; ({ const Value t204436[] = {({ Value t204437 = get(q2_86002, NM(495), SITE(129039)); add(t204437, Value(j_86007)); })}; invoke(t204435, NM(631), SITE(129040), t204436, uint32_t(1)); }); })); t204434->put(NM(496), Value(((u_86006 * 4.0) + j_86007))); t204434->put(NM(370), Value(dir_86005)); Value{t204434}; })}; invoke(t204432, NM(505), SITE(129041), t204433, uint32_t(3)); }); });
const Value t204439 = listOf(({ const Value t204438[] = {K2_86001, X_86008, get(q2_86002, NM(493), SITE(129042))}; call(G.foot4_3225, undefined, t204438, uint32_t(3)); })); Value x_86010 = element(t204439, 0.0); Value y_86011 = element(t204439, 1.0); Value m3_86012 = element(t204439, 2.0); Value P15_86013 = ({ const Value t204440[] = {K2_86001, x_86010, y_86011, m3_86012, get(T6_86003, NM(190), SITE(129043)), Value(dir_86005)}; call(G.pen5_3174, undefined, t204440, uint32_t(6)); }); double b_86014 = (0.05 * std::sin(((u_86006 * 8.0) + j_86007)));
if (less(m3_86012, Value(3.0), 1)) {
{
(void)({ const Value t204441 = P15_86013; ({ const Value t204442[] = {listed({listed({Value((-1.0)), Value((1.3 + b_86014))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_86014))})}), null, ({ const Value t204443 = T6_86003; ({ const Value t204444[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t204443, NM(204), SITE(129044), t204444, uint32_t(1)); }); })}; invoke(t204441, NM(747), SITE(129045), t204442, uint32_t(3)); }); });
for (Walk t204445(listed({Value((-1.0)), Value(1.0)})); t204445.next();) { Value d_86015 = t204445.now();
{
(void)({ const Value t204446 = P15_86013; ({ const Value t204447[] = {listed({listed({listed({d_86015, Value((1.3 + b_86014))}), listed({Value((num(d_86015) - 0.24)), Value((0.6 + b_86014))})}), listed({listed({d_86015, Value((1.3 + b_86014))}), listed({add(d_86015, Value(0.24)), Value((0.6 + b_86014))})})}), get(T6_86003, NM(190), SITE(129046)), Value(0.7)}; invoke(t204446, NM(210), SITE(129047), t204447, uint32_t(3)); }); });
(void)({ const Value t204448 = P15_86013; ({ const Value t204449[] = {listed({listed({Value((num(d_86015) - 0.3)), Value((0.62 + b_86014))}), listed({Value((num(d_86015) - 0.22)), Value((0.24 + b_86014))}), listed({add(d_86015, Value(0.22)), Value((0.24 + b_86014))}), listed({add(d_86015, Value(0.3)), Value((0.62 + b_86014))})}), ({ const Value t204450 = T6_86003; ({ const Value t204451[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t204450, NM(204), SITE(129048), t204451, uint32_t(1)); }); })}; invoke(t204448, NM(562), SITE(129049), t204449, uint32_t(2)); }); });
(void)({ const Value t204452 = P15_86013; ({ const Value t204453[] = {({ const Value t204454[] = {add(get(q2_86002, NM(495), SITE(129050)), d_86015), d_86015, Value((0.74 + b_86014)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t204454, uint32_t(7)); }), ({ const Value t204455 = T6_86003; ({ const Value t204456[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t204455, NM(204), SITE(129051), t204456, uint32_t(1)); }); })}; invoke(t204452, NM(562), SITE(129052), t204453, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t204457 = a2_86009; set(get(K2_86001, NM(186), SITE(129053)), NM(30), t204457, SITE(129054)); t204457; });
}
} }
return undefined;
}
// runners 106286
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86892 = c[0]; Value q2_86893 = c[1]; Value T6_86894 = c[2]; 
double dir_86895 = (less(({ const Value t206966 = T6_86894; ({ const Value t206967[] = {Value(1.0)}; invoke(t206966, NM(61), SITE(130540), t206967, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t206969 = listOf(({ const Value t206968[] = {K2_86892, T6_86894, Value(4.6), Value(38.0)}; call(G.pace2_3318, undefined, t206968, uint32_t(4)); })); Value u_86896 = element(t206969, 0.0); Value a2_86897 = element(t206969, 1.0); double n3_86898 = (4.0 + double(i32((num(({ const Value t206970 = T6_86894; ({ const Value t206971[] = {Value(2.0)}; invoke(t206970, NM(61), SITE(130541), t206971, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S44_86899 = listed({TX(13201), TX(13202), TX(13203), TX(13204), TX(13088)});
(void)({ const Value t206972[] = {K2_86892, a2_86897, Value(function(w14292, "", 0, {Value(n3_86898), K2_86892, q2_86893, Value(dir_86895), u_86896, S44_86899}, 2))}; call(G.faded_3319, undefined, t206972, uint32_t(3)); });
return undefined;
}
// species 106687
Value w14343(const Call& c) { (void)c;     Value r4_87175 = c[0]; Value d_87176 = c[1]; 
return (less(r4_87175, Value(0.3), 0) ? listed({TX(512), Value(5.0), Value(10.0)}) : (less(r4_87175, Value(0.5), 0) ? listed({TX(2228), Value(3.0), Value(6.5)}) : (less(r4_87175, Value(0.56), 0) ? listed({TX(13076), Value(6.0), Value(11.0)}) : (less(r4_87175, Value((0.6 + (num(d_87176) * 0.02))), 0) ? listed({TX(13209), Value(6.0), Value(10.0)}) : (less(r4_87175, Value(0.84), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2569), Value(1.6), Value(3.6)}))))));
}
// species 106923
Value w14353(const Call& c) { (void)c;     Value r4_87186 = c[0]; 
return (less(r4_87186, Value(0.26), 0) ? listed({TX(13073), Value(1.6), Value(3.4)}) : (less(r4_87186, Value(0.5), 0) ? listed({TX(13213), Value(1.0), Value(2.4)}) : (less(r4_87186, Value(0.74), 0) ? listed({TX(2569), Value(1.6), Value(3.4)}) : (less(r4_87186, Value(0.86), 0) ? listed({TX(1980), Value(4.0), Value(8.0)}) : listed({TX(542), Value(0.7), Value(2.6)})))));
}
// species 107550
Value w14373(const Call& c) { (void)c;     Value r4_87208 = c[0]; 
return (less(r4_87208, Value(0.34), 0) ? listed({TX(2228), Value(3.0), Value(6.0)}) : (less(r4_87208, Value(0.48), 0) ? listed({TX(512), Value(5.0), Value(9.0)}) : (less(r4_87208, Value(0.62), 0) ? listed({TX(13076), Value(5.0), Value(9.0)}) : (less(r4_87208, Value(0.7), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : (less(r4_87208, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2014), Value(0.8), Value(1.8)}))))));
}
// function 107988
Value w14410(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87302 = c.fn->held_()[0]; const Value P15_87303 = c.fn->held_()[1]; const Value mat5_87304 = c.fn->held_()[2]; const Value r4_87305 = c.fn->held_()[3];   
{ double e_87306 = 0.0;
for (; (e_87306 < 7.0); (e_87306 = (e_87306 + 1.0))) {
{
double x_87307 = ((-1.8) + (e_87306 * 0.6)); double h4_87308 = (0.34 + (0.3 * double(i32(e_87306) & i32(1.0)))); Value q2_87309 = ({ Value t207864 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t207864, Jmod(double(i32(num(({ double t207863 = e_87306; add(Value(t207863), get(S44_87302, NM(495), SITE(131058))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t207865 = P15_87303; ({ const Value t207866[] = {listed({listed({Value((x_87307 - 0.17)), Value((h4_87308 - 0.34))}), listed({Value((x_87307 - 0.22)), Value(h4_87308)}), listed({Value((x_87307 + 0.22)), Value(h4_87308)}), listed({Value((x_87307 + 0.17)), Value((h4_87308 - 0.34))})}), ({ const Value t207867[] = {({ Value t207869 = G.PLASTIC_3137; element(t207869, Jmod(double(i32(num(({ double t207868 = e_87306; add(Value(t207868), get(S44_87302, NM(495), SITE(131059))); }))) & i32(31.0)), 6.0)); })}; call(mat5_87304, undefined, t207867, uint32_t(1)); })}; invoke(t207865, NM(562), SITE(131060), t207866, uint32_t(2)); }); });
(void)({ const Value t207870 = P15_87303; ({ const Value t207871[] = {({ const Value t207872[] = {Value(({ double t207873 = (e_87306 * 3.0); (t207873 + double(i32(num(get(S44_87302, NM(495), SITE(131061)))) & i32(255.0))); })), Value(x_87307), Value((h4_87308 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t207872, uint32_t(7)); }), ({ const Value t207874[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_87304, undefined, t207874, uint32_t(1)); }), Value(false)}; invoke(t207870, NM(562), SITE(131062), t207871, uint32_t(3)); }); });
{ double k_87310 = 0.0;
for (; (k_87310 < 6.0); (k_87310 = (k_87310 + 1.0))) {
(void)({ const Value t207876 = P15_87303; ({ const Value t207877[] = {Value(((x_87307 - 0.2) + (0.4 * num(({ const Value t207878[] = {Value(({ double t207879 = (20.0 + (e_87306 * 6.0)); (t207879 + k_87310); }))}; call(r4_87305, undefined, t207878, uint32_t(1)); }))))), Value(((h4_87308 + 0.18) + (0.28 * num(({ const Value t207880[] = {Value(({ double t207881 = (21.0 + (e_87306 * 5.0)); (t207881 + k_87310); }))}; call(r4_87305, undefined, t207880, uint32_t(1)); }))))), Value(0.085), ({ const Value t207882[] = {q2_87309}; call(mat5_87304, undefined, t207882, uint32_t(1)); }), Value(false)}; invoke(t207876, NM(349), SITE(131063), t207877, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// turn 109703
Value w14549(const Call& c) { (void)c;     Value t_87759 = c[0]; Value v_87760 = c[1]; Value half6_87761 = c[2]; 
double T6_87762 = ((2.0 * num(half6_87761)) / num(v_87760)); double q2_87763 = Jmod((Jmod((num(t_87759) / T6_87762), 2.0) + 2.0), 2.0);
return ((q2_87763 < 1.0) ? listed({Value((((q2_87763 * 2.0) - 1.0) * num(half6_87761))), Value(1.0)}) : listed({Value(((3.0 - (q2_87763 * 2.0)) * num(half6_87761))), Value((-1.0))}));
}
// biglobster 110088
Value w14579(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88064 = c[0]; Value i_88065 = c[1]; Value T6_88066 = c[2]; 
Value P15_88067 = ({ const Value t209604[] = {K2_88064, i_88065, T6_88066}; call(G.begin_3421, undefined, t209604, uint32_t(3)); }); Value mat5_88068 = ({ const Value t209605[] = {K2_88064}; call(G.near6_3171, undefined, t209605, uint32_t(1)); }); Value red_88069 = ({ const Value t209606[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_88068, undefined, t209606, uint32_t(1)); }); Value dk_88070 = ({ const Value t209607[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_88068, undefined, t209607, uint32_t(1)); }); const Value t209608 = K2_88064; needObject(t209608); Value L5_88071 = get(t209608, NM(207), SITE(132034));
(void)({ const Value t209609 = P15_88067; ({ const Value t209610[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t209611[] = {element(G.PASTEL_3414, 2.0)}; call(mat5_88068, undefined, t209611, uint32_t(1)); })}; invoke(t209609, NM(476), SITE(132035), t209610, uint32_t(5)); }); });
(void)({ const Value t209612 = P15_88067; ({ const Value t209613[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t209614[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88068, undefined, t209614, uint32_t(1)); })}; invoke(t209612, NM(562), SITE(132036), t209613, uint32_t(2)); }); });
(void)({ const Value t209615 = P15_88067; ({ const Value t209616[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t209617[] = {K2_88064, Value(0.2)}; call(G.pane7_3173, undefined, t209617, uint32_t(2)); })}; invoke(t209615, NM(476), SITE(132037), t209616, uint32_t(5)); }); });
(void)({ const Value t209618 = P15_88067; ({ const Value t209619[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t209620[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_88068, undefined, t209620, uint32_t(1)); })}; invoke(t209618, NM(476), SITE(132038), t209619, uint32_t(5)); }); });
(void)({ const Value t209621 = P15_88067; ({ const Value t209622[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t209623[] = {K2_88064, Value(0.6)}; call(G.pane7_3173, undefined, t209623, uint32_t(2)); })}; invoke(t209621, NM(476), SITE(132039), t209622, uint32_t(5)); }); });
(void)({ const Value t209624 = P15_88067; ({ const Value t209625[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t209626[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_88068, undefined, t209626, uint32_t(1)); })}; invoke(t209624, NM(476), SITE(132040), t209625, uint32_t(5)); }); });
(void)({ const Value t209627 = P15_88067; ({ const Value t209628[] = {TX(13355), Value(12.5), Value(3.08), Value(0.5), ({ const Value t209629 = K2_88064; ({ const Value t209630[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t209629, NM(555), SITE(132041), t209630, uint32_t(1)); }); })}; invoke(t209627, NM(39), SITE(132042), t209628, uint32_t(5)); }); });
(void)({ const Value t209631 = P15_88067; ({ const Value t209632[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t209633[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_88068, undefined, t209633, uint32_t(1)); })}; invoke(t209631, NM(476), SITE(132043), t209632, uint32_t(5)); }); });
(void)({ const Value t209634 = P15_88067; ({ const Value t209635[] = {({ const Value t209636 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t209637[] = {Value(function(w14580, "", 1, {}, 2))}; invoke(t209636, NM(206), SITE(132044), t209637, uint32_t(1)); }); }), dk_88070, Value(Jmax(1.4, (0.2 * num(get(P15_88067, NM(302), SITE(132045))))))}; invoke(t209634, NM(210), SITE(132046), t209635, uint32_t(3)); }); });
(void)({ const Value t209638 = P15_88067; ({ const Value t209639[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_88069}; invoke(t209638, NM(747), SITE(132047), t209639, uint32_t(2)); }); });
(void)({ const Value t209640 = P15_88067; ({ const Value t209641[] = {({ const Value t209642 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t209643[] = {Value(function(w14581, "", 1, {}, 2))}; invoke(t209642, NM(16), SITE(132048), t209643, uint32_t(1)); }); }), ({ const Value t209644 = K2_88064; ({ const Value t209645[] = {G.BLACK15_3412, Value(0.35)}; invoke(t209644, NM(555), SITE(132049), t209645, uint32_t(2)); }); }), Value(1.0)}; invoke(t209640, NM(210), SITE(132050), t209641, uint32_t(3)); }); });
(void)({ const Value t209646 = P15_88067; ({ const Value t209647[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_88069}; invoke(t209646, NM(562), SITE(132051), t209647, uint32_t(2)); }); });
(void)({ const Value t209648 = P15_88067; ({ const Value t209649[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_88069}; invoke(t209648, NM(562), SITE(132052), t209649, uint32_t(2)); }); });
(void)({ const Value t209650 = P15_88067; ({ const Value t209651[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_88070, Value(1.2)}; invoke(t209650, NM(210), SITE(132053), t209651, uint32_t(3)); }); });
(void)({ const Value t209652 = P15_88067; ({ const Value t209653[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_88069}; invoke(t209652, NM(562), SITE(132054), t209653, uint32_t(2)); }); });
(void)({ const Value t209654 = P15_88067; ({ const Value t209655[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t209656 = K2_88064; ({ const Value t209657[] = {G.BLACK15_3412, Value(0.3)}; invoke(t209656, NM(555), SITE(132055), t209657, uint32_t(2)); }); }), Value(0.8)}; invoke(t209654, NM(210), SITE(132056), t209655, uint32_t(3)); }); });
(void)({ const Value t209658 = P15_88067; ({ const Value t209659[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t209660 = K2_88064; ({ const Value t209661[] = {G.BLACK15_3412}; invoke(t209660, NM(555), SITE(132057), t209661, uint32_t(1)); }); }), Value(false)}; invoke(t209658, NM(349), SITE(132058), t209659, uint32_t(5)); }); });
for (Walk t209662(listed({Value((-13.0)), Value(22.0)})); t209662.next();) { Value x_88074 = t209662.now();
(void)({ double t209664 = double(i32(num(add(get(i_88065, NM(492), SITE(132059)), x_88074))) | i32(0.0)); f3284(K2_88064, P15_88067, x_88074, Value(8.4), Value(t209664), ({ const Value t209663[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88068, undefined, t209663, uint32_t(1)); }), undefined); });
}
(void)({ const Value t209665[] = {K2_88064, P15_88067, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM18_3411, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t209665, uint32_t(6)); });
if (less(get(L5_88071, NM(65), SITE(132060)), Value(0.6), 0)) {
(void)({ const Value t209666 = K2_88064; ({ const Value t209667[] = {Value((num(get(i_88065, NM(103), SITE(132061))) - 3.0)), Value((num(get(i_88065, NM(493), SITE(132062))) - 2.4)), ({ Obj* t209668 = object(3); copyInto(t209668, ({ const Value t209669 = K2_88064; ({ const Value t209670[] = {get(i_88065, NM(492), SITE(132063))}; invoke(t209669, NM(631), SITE(132064), t209670, uint32_t(1)); }); })); t209668->put(NM(84), TX(1075)); t209668->put(NM(370), Value(1.0)); Value{t209668}; })}; invoke(t209666, NM(505), SITE(132065), t209667, uint32_t(3)); }); });
}
return undefined;
}
// function 112875
Value w14793(const Call& c) { (void)c;     Value __89541 = c[0]; Value e_89542 = c[1]; 
return listed({Value((truthy(double(i32(num(e_89542)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_89542) * 2.5))});
}
// bigwheel 113228
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89781 = c[0]; Value i_89782 = c[1]; Value T6_89783 = c[2]; 
Value P15_89784 = ({ const Value t215014[] = {K2_89781, T6_89783}; call(G.P04_3484, undefined, t215014, uint32_t(2)); }); const Value t215015 = T6_89783; needObject(t215015); Value mat5_89785 = get(t215015, NM(559), SITE(135175)); Value m3_89786 = get(t215015, NM(302), SITE(135176)); Value r4_89787 = get(t215015, NM(61), SITE(135177)); double R6_89788 = 58.0; double H7_89789 = 64.0; Value w_89790 = ({ const Value t215016[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_89785, undefined, t215016, uint32_t(1)); }); double a0_89791 = (num(get(K2_89781, NM(502), SITE(135178))) * 0.012); Value q2_89792 = ({ Value t215018 = listed({get(G.NEON3_3169, NM(1027), SITE(135179)), get(G.NEON3_3169, NM(1655), SITE(135180)), get(G.NEON3_3169, NM(3316), SITE(135181)), get(G.NEON3_3169, NM(1107), SITE(135182))}); element(t215018, Jmod(std::floor(num(({ double t215017 = (num(get(K2_89781, NM(502), SITE(135183))) / 9.0); add(Value(t215017), get(i_89782, NM(492), SITE(135184))); }))), 4.0)); });
(void)({ const Value t215019 = P15_89784; ({ const Value t215020[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H7_89789)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H7_89789)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H7_89789)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H7_89789)})})}), w_89790, Value(Jmax(1.3, (1.4 * num(m3_89786))))}; invoke(t215019, NM(210), SITE(135185), t215020, uint32_t(3)); }); });
(void)({ const Value t215021 = P15_89784; ({ const Value t215022[] = {({ const Value t215023 = global(NM(122), SITE(135186)); ({ const Value t215024[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14829, "", 2, {Value(H7_89789), Value(a0_89791), Value(R6_89788)}, 2))}; invoke(t215023, NM(123), SITE(135187), t215024, uint32_t(2)); }); }), ({ const Value t215025 = K2_89781; ({ const Value t215026[] = {({ const Value t215027 = K2_89781; ({ const Value t215028[] = {({ const Value t215029 = K2_89781; ({ const Value t215030[] = {get(i_89782, NM(493), SITE(135188)), ({ const Value t215031 = get(K2_89781, NM(207), SITE(135189)); ({ const Value t215032[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t215031, NM(193), SITE(135190), t215032, uint32_t(1)); }); })}; invoke(t215029, NM(372), SITE(135191), t215030, uint32_t(2)); }); }), get(get(K2_89781, NM(207), SITE(135192)), NM(104), SITE(135193)), Value((0.4 * (1.0 - num(get(get(K2_89781, NM(207), SITE(135194)), NM(576), SITE(135195))))))}; invoke(t215027, NM(556), SITE(135196), t215028, uint32_t(3)); }); }), Value(0.6)}; invoke(t215025, NM(555), SITE(135197), t215026, uint32_t(2)); }); }), Value(0.7)}; invoke(t215021, NM(210), SITE(135198), t215022, uint32_t(3)); }); });

(void)({ const Value t215033 = P15_89784; ({ const Value t215034[] = {f14830(1.0, R6_89788, H7_89789), w_89790, Value(Jmax(1.4, (1.2 * num(m3_89786))))}; invoke(t215033, NM(210), SITE(135199), t215034, uint32_t(3)); }); });
(void)({ const Value t215035 = P15_89784; ({ const Value t215036[] = {f14830(0.94, R6_89788, H7_89789), w_89790, Value(1.0)}; invoke(t215035, NM(210), SITE(135200), t215036, uint32_t(3)); }); });
(void)({ const Value t215037[] = {K2_89781, P15_89784, f14830(0.97, R6_89788, H7_89789), q2_89792, Value(1.4)}; call(G.tube6_3176, undefined, t215037, uint32_t(5)); });
{ double e_89802 = 0.0;
for (; (e_89802 < 30.0); (e_89802 = (e_89802 + 1.0))) {
{
const Value t215040 = listOf(f14828((a0_89791 + ({ double t215039 = (e_89802 / 30.0); (t215039 * G.TAU45_3475); })), 1.045, R6_89788, H7_89789)); Value x_89803 = element(t215040, 0.0); Value y_89804 = element(t215040, 1.0);
(void)({ const Value t215041 = P15_89784; ({ const Value t215042[] = {x_89803, y_89804, Value(1.9), ({ const Value t215043 = K2_89781; ({ const Value t215044[] = {({ const Value t215045 = K2_89781; ({ const Value t215046[] = {({ const Value t215047 = K2_89781; ({ const Value t215048[] = {({ const Value t215049 = K2_89781; ({ const Value t215050[] = {get(i_89782, NM(493), SITE(135201)), ({ const Value t215051 = get(K2_89781, NM(207), SITE(135202)); ({ const Value t215052[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t215051, NM(193), SITE(135203), t215052, uint32_t(1)); }); })}; invoke(t215049, NM(372), SITE(135204), t215050, uint32_t(2)); }); }), get(get(K2_89781, NM(207), SITE(135205)), NM(104), SITE(135206)), Value((0.3 * (1.0 - num(get(get(K2_89781, NM(207), SITE(135207)), NM(576), SITE(135208))))))}; invoke(t215047, NM(556), SITE(135209), t215048, uint32_t(3)); }); }), q2_89792, Value((0.5 * num(get(get(K2_89781, NM(207), SITE(135210)), NM(65), SITE(135211)))))}; invoke(t215045, NM(556), SITE(135212), t215046, uint32_t(3)); }); })}; invoke(t215043, NM(555), SITE(135213), t215044, uint32_t(1)); }); }), Value(less(m3_89786, Value(0.7), 1))}; invoke(t215041, NM(349), SITE(135214), t215042, uint32_t(5)); }); });
}
} }
(void)({ const Value t215053 = P15_89784; ({ const Value t215054[] = {Value(0.0), Value(H7_89789), Value(3.4), w_89790}; invoke(t215053, NM(349), SITE(135215), t215054, uint32_t(4)); }); });
(void)({ const Value t215055 = P15_89784; ({ const Value t215056[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t215057[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_89785, undefined, t215057, uint32_t(1)); })}; invoke(t215055, NM(476), SITE(135216), t215056, uint32_t(5)); }); });
(void)({ const Value t215058 = P15_89784; ({ const Value t215059[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t215060[] = {K2_89781, Value(0.3)}; call(G.glass2_3492, undefined, t215060, uint32_t(2)); })}; invoke(t215058, NM(476), SITE(135217), t215059, uint32_t(5)); }); });
if (less(get(get(K2_89781, NM(207), SITE(135218)), NM(65), SITE(135219)), Value(0.01), 1)) {
(void)({ const Value t215061[] = {K2_89781, ({ const Value t215062 = P15_89784; ({ const Value t215063[] = {Value(0.0)}; invoke(t215062, NM(477), SITE(135220), t215063, uint32_t(1)); }); }), ({ const Value t215064 = P15_89784; ({ const Value t215065[] = {Value(H7_89789)}; invoke(t215064, NM(560), SITE(135221), t215065, uint32_t(1)); }); }), Value((74.0 * num(m3_89786))), q2_89792, Value((0.34 * num(get(get(K2_89781, NM(207), SITE(135222)), NM(65), SITE(135223)))))}; call(G.glow3_3175, undefined, t215061, uint32_t(6)); });
}
for (Walk t215066(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t215066.next();) { Value x_89805 = t215066.now();
(void)({ double t215069 = (13.0 + (3.0 * num(({ const Value t215067[] = {add(x_89805, Value(80.0))}; call(r4_89787, undefined, t215067, uint32_t(1)); })))); double t215070 = double(i32(num(add(get(i_89782, NM(492), SITE(135224)), x_89805))) & i32(1023.0)); f3284(K2_89781, P15_89784, x_89805, Value(t215069), Value(t215070), ({ const Value t215068[] = {G.LEAF2_3480}; call(mat5_89785, undefined, t215068, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// x 113429
double f14853(double u_89942, double a2_89936, double d_89939) { 
return (a2_89936 + (u_89942 * d_89939));
}
// function 113573
Value w14868(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90043 = c.fn->held_()[0]; const double dir_90045 = num(c.fn->held_()[1]); const Value u_90046 = c.fn->held_()[2]; const Value K2_90042 = c.fn->held_()[3]; const Value T6_90044 = c.fn->held_()[4];   
{ double e_90048 = 0.0;
for (; (e_90048 < 5.0); (e_90048 = (e_90048 + 1.0))) {
{
Value X_90049 = ({ Value t215826 = get(q2_90043, NM(103), SITE(135648)); add(t215826, Value((dir_90045 * (num(u_90046) - (e_90048 * 1.5))))); }); const Value t215828 = listOf(({ const Value t215827[] = {K2_90042, X_90049, get(q2_90043, NM(493), SITE(135649))}; call(G.foot4_3225, undefined, t215827, uint32_t(3)); })); Value x_90050 = element(t215828, 0.0); Value y_90051 = element(t215828, 1.0); Value m3_90052 = element(t215828, 2.0); Value P15_90053 = ({ const Value t215829[] = {K2_90042, x_90050, y_90051, m3_90052, get(T6_90044, NM(190), SITE(135650)), Value(dir_90045)}; call(G.pen5_3174, undefined, t215829, uint32_t(6)); }); Value f3_90054 = get(T6_90044, NM(204), SITE(135651));
(void)({ const Value t215830 = K2_90042; ({ const Value t215831[] = {X_90049, get(q2_90043, NM(493), SITE(135652)), ({ Obj* t215832 = object(5); copyInto(t215832, ({ const Value t215833 = K2_90042; ({ const Value t215834[] = {({ Value t215835 = get(q2_90043, NM(495), SITE(135653)); add(t215835, Value(e_90048)); })}; invoke(t215833, NM(631), SITE(135654), t215834, uint32_t(1)); }); })); t215832->put(NM(460), TX(13486)); t215832->put(NM(258), TX(488)); t215832->put(NM(370), Value(dir_90045)); t215832->put(NM(496), Value((num(u_90046) * 4.0))); Value{t215832}; })}; invoke(t215830, NM(505), SITE(135655), t215831, uint32_t(3)); }); });
(void)({ const Value t215836 = P15_90053; ({ const Value t215837[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t215838[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_90054, undefined, t215838, uint32_t(1)); })}; invoke(t215836, NM(562), SITE(135656), t215837, uint32_t(2)); }); });
(void)({ const Value t215839 = P15_90053; ({ const Value t215840[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t215841[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_90054, undefined, t215841, uint32_t(1)); }), Value(false)}; invoke(t215839, NM(476), SITE(135657), t215840, uint32_t(6)); }); });
if (truthy(e_90048)) {
(void)({ const Value t215842 = P15_90053; ({ const Value t215843[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t215844[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_90054, undefined, t215844, uint32_t(1)); }), Value(1.4)}; invoke(t215842, NM(210), SITE(135658), t215843, uint32_t(3)); }); });
} else {
{
(void)({ const Value t215845 = P15_90053; ({ const Value t215846[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t215847[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_90054, undefined, t215847, uint32_t(1)); })}; invoke(t215845, NM(476), SITE(135659), t215846, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 113629
Value w14876(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90087 = c.fn->held_()[0]; const Value q2_90088 = c.fn->held_()[1]; const double dir_90090 = num(c.fn->held_()[2]); const Value u_90091 = c.fn->held_()[3]; const Value T6_90089 = c.fn->held_()[4]; const Value f3_90093 = c.fn->held_()[5];   
const Value t215942 = listOf(({ const Value t215940[] = {K2_90087, ({ Value t215941 = get(q2_90088, NM(103), SITE(135714)); add(t215941, Value((dir_90090 * num(u_90091)))); }), get(q2_90088, NM(493), SITE(135715))}; call(G.foot4_3225, undefined, t215940, uint32_t(3)); })); Value x_90094 = element(t215942, 0.0); Value y_90095 = element(t215942, 1.0); Value m3_90096 = element(t215942, 2.0); Value P15_90097 = ({ const Value t215943[] = {K2_90087, x_90094, y_90095, m3_90096, get(T6_90089, NM(190), SITE(135716)), Value(dir_90090)}; call(G.pen5_3174, undefined, t215943, uint32_t(6)); }); Value c0_90098 = ({ const Value t215944[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_90093, undefined, t215944, uint32_t(1)); }); double w_90099 = (num(u_90091) * 3.4);
(void)({ const double t215945 = 0.9; set(get(K2_90087, NM(186), SITE(135717)), NM(290), Value(t215945), SITE(135718)); t215945; });
for (Walk t215946(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t215946.next();) { const Value t215947 = listOf(t215946.now()); Value a__90100 = element(t215947, 0.0); Value ph_90101 = element(t215947, 1.0); Value far8_90102 = element(t215947, 2.0);
{
double s2_90103 = (0.16 * std::sin(num(add(Value(w_90099), ph_90101))));
(void)({ const Value t215948 = P15_90097; ({ const Value t215949[] = {listed({listed({listed({a__90100, Value(0.5)}), listed({add(a__90100, Value(s2_90103)), Value(0.06)}), listed({add(add(a__90100, Value(s2_90103)), Value(0.1)), Value(0.04)})})}), (truthy(far8_90102) ? ({ const Value t215950[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_90093, undefined, t215950, uint32_t(1)); }) : c0_90098), Value(Jmax(2.0, (0.22 * num(m3_90096))))}; invoke(t215948, NM(210), SITE(135719), t215949, uint32_t(3)); }); });
}
}
(void)({ const Value t215951 = P15_90097; ({ const Value t215952[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_90098}; invoke(t215951, NM(747), SITE(135720), t215952, uint32_t(2)); }); });
(void)({ const Value t215953 = P15_90097; ({ const Value t215954[] = {Value(0.82), Value(0.8), Value(0.2), c0_90098}; invoke(t215953, NM(349), SITE(135721), t215954, uint32_t(4)); }); });
(void)({ const Value t215955 = P15_90097; ({ const Value t215956[] = {Value(0.74), Value(0.98), Value(0.07), c0_90098, Value(false)}; invoke(t215955, NM(349), SITE(135722), t215956, uint32_t(5)); }); });
(void)({ const Value t215957 = P15_90097; ({ const Value t215958[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t215959[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_90093, undefined, t215959, uint32_t(1)); })}; invoke(t215957, NM(562), SITE(135723), t215958, uint32_t(2)); }); });
return undefined;
}
// slab 115618
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90639 = c[0]; Value w_90640 = c[1]; Value h4_90641 = c[2]; Value sd_90642 = c[3]; 
Value st6_90644 = ({ Value t216913 = G.STONE3_3631; element(t216913, Jmod(num(sd_90642), 5.0)); }); double a2_90645 = ((-num(w_90640)) / 2.0); double s2_90646 = (less(f15046(1.0, sd_90642), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t216914 = B14_90639; ({ const Value t216915[] = {({ const Value t216916 = listed({listed({Value(a2_90645), Value(0.0)}), listed({Value(a2_90645), Value((num(h4_90641) - (num(w_90640) * 0.3)))}), listed({Value(a2_90645), h4_90641, Value((a2_90645 + (num(w_90640) * 0.34))), h4_90641}), listed({Value((num(w_90640) / 2.0)), h4_90641}), listed({Value((num(w_90640) / 2.0)), Value(0.0)})}); ({ const Value t216917[] = {Value(function(w15047, "", 1, {Value(s2_90646)}, 2))}; invoke(t216916, NM(16), SITE(136371), t216917, uint32_t(1)); }); }), st6_90644}; invoke(t216914, NM(562), SITE(136372), t216915, uint32_t(2)); }); });
(void)({ const Value t216918 = B14_90639; ({ const Value t216919[] = {Value((a2_90645 + 1.2)), Value(((num(w_90640) / 2.0) - 1.2)), Value(5.0), Value((num(h4_90641) - (num(w_90640) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_90642}; invoke(t216918, NM(1730), SITE(136373), t216919, uint32_t(9)); }); });
double x_90647 = ({ double t216920 = (s2_90646 * num(w_90640)); (t216920 * (0.16 + (0.1 * num(f15046(2.0, sd_90642))))); });
(void)({ const Value t216921 = B14_90639; ({ const Value t216922[] = {Value((x_90647 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_90641) - 2.0)), ({ const Value t216923 = B14_90639; ({ const Value t216924[] = {G.COOL2_3625, Value(0.75), Value(0.2)}; invoke(t216923, NM(220), SITE(136374), t216924, uint32_t(3)); }); }), Value(0.0)}; invoke(t216921, NM(476), SITE(136375), t216922, uint32_t(6)); }); });
(void)({ const Value t216925 = B14_90639; ({ const Value t216926[] = {listed({listed({Value(x_90647), Value(2.0)}), listed({Value(x_90647), Value((num(h4_90641) - 3.0))})}), ({ const Value t216927 = B14_90639; ({ const Value t216928[] = {G.COOL2_3625, Value(0.9), Value(0.5)}; invoke(t216927, NM(220), SITE(136376), t216928, uint32_t(3)); }); }), Value(0.5)}; invoke(t216925, NM(49), SITE(136377), t216926, uint32_t(3)); }); });
{ double y_90652 = (24.0 + (10.0 * num(f15046(3.0, sd_90642))));
for (; ({ double t216931 = y_90652; (t216931 < (num(h4_90641) - 18.0)); }); (void)(y_90652 = ({ double t216929 = y_90652; (t216929 + (36.0 + (12.0 * num(f15046(double(i32(y_90652) | i32(0.0)), sd_90642))))); }))) {
{
(void)({ const Value t216932 = B14_90639; ({ const Value t216933[] = {Value(a2_90645), Value(y_90652), w_90640, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t216932, NM(476), SITE(136378), t216933, uint32_t(6)); }); });
(void)({ const Value t216934 = B14_90639; ({ const Value t216935[] = {Value(a2_90645), Value(y_90652), w_90640, Value(0.7), st6_90644, Value(0.0)}; invoke(t216934, NM(476), SITE(136379), t216935, uint32_t(6)); }); });
(void)({ const Value t216936 = B14_90639; ({ const Value t216937[] = {Value((a2_90645 + 0.5)), Value((y_90652 + 0.6)), Value((num(w_90640) - 1.0)), Value(3.2), add(sd_90642, Value(double(i32(y_90652) | i32(0.0))))}; invoke(t216936, NM(97), SITE(136380), t216937, uint32_t(5)); }); });
if (truthy(get(B14_90639, NM(126), SITE(136381)))) {
(void)({ const Value t216938 = B14_90639; ({ const Value t216939[] = {Value(0.0), Value((y_90652 + 3.0)), Value((num(w_90640) * 0.7)), G.WARM21_3624, Value(0.3)}; invoke(t216938, NM(524), SITE(136382), t216939, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t216940[] = {B14_90639, Value((num(w_90640) * 0.6)), h4_90641, sd_90642}; call(G.roofing_3640, undefined, t216940, uint32_t(4)); });
(void)({ const Value t216941 = B14_90639; ({ const Value t216942[] = {Value(a2_90645), Value(0.0), w_90640, Value((num(h4_90641) * 0.97)), Value(0.22)}; invoke(t216941, NM(15), SITE(136383), t216942, uint32_t(5)); }); });
return undefined;
}
// nameAt 115919
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value l_90889 = c[0]; Value n3_90890 = c[1]; 
double b_90891 = std::floor((num(n3_90890) / 22.0)); double p_90892 = (num(n3_90890) - (b_90891 * 22.0)); double u_90893 = ((p_90892 < 11.0) ? 0.0 : 1.0); double at19_90894 = (1.0 + std::floor((10.0 * num(({ const Value t217371[] = {Value(7910.0), Value(b_90891), Value(u_90893)}; call(G.hash_268, undefined, t217371, uint32_t(3)); }))))); double off3_90895 = std::floor((11.0 * num(({ const Value t217372[] = {Value(7911.0), Value(b_90891), Value(u_90893)}; call(G.hash_268, undefined, t217372, uint32_t(3)); }))));
return element(l_90889, ((u_90893 * 11.0) + Jmod((((p_90892 - (u_90893 * 11.0)) * at19_90894) + off3_90895), 11.0)));
}
// sport 116118
Value w15105(const Call& c) { (void)c;     Value r4_91016 = c[0]; 
return Value((8.0 + (2.4 * num(r4_91016))));
}
// class 116430
Value w15149(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91187 = c[0]; 
if ((!truthy(get(E2_91187, NM(576), SITE(136939))) || less(get(E2_91187, NM(1132), SITE(136940)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t218131 = E2_91187; ({ const Value t218132[] = {Value(1.0), Value((-2.2)), made(SHAPE(2146), {TX(925), Value(1.0), Value(0.0)})}; invoke(t218131, NM(425), SITE(136941), t218132, uint32_t(3)); }); });
{ double k_91188 = 0.0;
for (; (k_91188 < 6.0); (k_91188 = (k_91188 + 1.0))) {
(void)({ const Value t218134[] = {E2_91187, Value((2.0 + k_91188)), Value(((-0.8) + (k_91188 * 0.62))), made(SHAPE(2156), {({ Value t218135 = listed({TX(499), TX(286), TX(497), TX(499), TX(286), TX(1376)}); element(t218135, k_91188); }), Value((-1.0)), TX(1283)})}; call(G.kid2_3670, undefined, t218134, uint32_t(4)); });
} }
return undefined;
}
// sketch 116584
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91254 = c[0]; 
(void)({ const Value t218325 = E2_91254; ({ const Value t218326[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218325, NM(716), SITE(137081), t218326, uint32_t(5)); }); });
if (less(get(E2_91254, NM(1132), SITE(137082)), Value(0.3), 1)) {
{
(void)({ const Value t218327 = get(E2_91254, NM(876), SITE(137083)); ({ const Value t218328[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t218329 = E2_91254; ({ const Value t218330[] = {G.POST2_3664}; invoke(t218329, NM(178), SITE(137084), t218330, uint32_t(1)); }); }), Value(true)}; invoke(t218327, NM(476), SITE(137085), t218328, uint32_t(6)); }); });
(void)({ const Value t218331 = E2_91254; ({ const Value t218332[] = {Value(1.0), Value((-1.05)), made(SHAPE(2146), {TX(1376), Value(1.0), Value(0.0)})}; invoke(t218331, NM(425), SITE(137086), t218332, uint32_t(3)); }); });
}
}
return undefined;
}
// function 119876
Value w15325(const Call& c) { (void)c;   const Value K2_91862 = c.fn->held_()[0]; const Value i_91863 = c.fn->held_()[1];  Value q2_91864 = c[0]; 
return ({ const Value t219709 = get(K2_91862, NM(104), SITE(137923)); ({ const Value t219710[] = {q2_91864, get(i_91863, NM(493), SITE(137924))}; invoke(t219709, NM(81), SITE(137925), t219710, uint32_t(2)); }); });
}
// glass 120143
Value w15344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91981 = c[0]; Value i_91982 = c[1]; Value B14_91983 = c[2]; Value T6_91984 = c[3]; Value P15_91985 = c[4]; Value mat5_91986 = c[5]; 
const Value t220133 = K2_91981; needObject(t220133); Value L5_91987 = get(t220133, NM(207), SITE(138156)); Value c2_91988 = get(t220133, NM(186), SITE(138157)); Value sd_91989 = ({ const Value t220134 = get(i_91982, NM(492), SITE(138158)); truthy(t220134) ? t220134 : Value(1.0); }); Value WOOD8_91990 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t220135(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t220137[] = {sd_91989, Value(1.0)}; call(G.hash_268, undefined, t220137, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t220138[] = {sd_91989, Value(2.0)}; call(G.hash_268, undefined, t220138, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t220135.next();) { const Value t220136 = listOf(t220135.now()); Value x_91991 = element(t220136, 0.0); Value h4_91992 = element(t220136, 1.0); Value r4_91993 = element(t220136, 2.0);
{
(void)({ const Value t220139 = P15_91985; ({ const Value t220140[] = {listed({listed({listed({x_91991, Value(4.8)}), listed({add(x_91991, Value(0.1)), Value((num(h4_91992) - num(r4_91993)))})}), listed({listed({x_91991, Value(6.0)}), listed({Value((num(x_91991) - (num(r4_91993) * 0.5))), Value((num(h4_91992) - (num(r4_91993) * 0.7)))})}), listed({listed({x_91991, Value(6.3)}), listed({add(x_91991, Value((num(r4_91993) * 0.5))), Value((num(h4_91992) - (num(r4_91993) * 0.5)))})})}), ({ const Value t220141[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_91986, undefined, t220141, uint32_t(1)); }), Value((0.16 * num(get(P15_91985, NM(302), SITE(138159)))))}; invoke(t220139, NM(210), SITE(138160), t220140, uint32_t(3)); }); });
{ double e_91994 = 0.0;
for (; (e_91994 < 3.0); (e_91994 = (e_91994 + 1.0))) {
{
(void)({ const Value t220143 = c2_91988; invoke(t220143, NM(119), SITE(138161), nullptr, uint32_t(0)); });
{ double q2_91995 = 0.0;
for (; (q2_91995 < 6.0); (q2_91995 = (q2_91995 + 1.0))) {
{
double a2_91996 = ({ double t220145 = (q2_91995 * 1.05); (t220145 + e_91994); }); double R6_91997 = (num(r4_91993) * (0.42 + (0.16 * num(({ const Value t220146[] = {sd_91989, Value(q2_91995), Value(e_91994)}; call(G.hash_268, undefined, t220146, uint32_t(3)); }))))); Value u_91998 = add(x_91991, Value(((std::cos(a2_91996) * num(r4_91993)) * 0.72))); double v_91999 = ({ double t220147 = (num(h4_91992) - 0.3); (t220147 + ((std::sin(a2_91996) * num(r4_91993)) * 0.5)); });
(void)({ const Value t220148 = c2_91988; ({ const Value t220149[] = {({ Value t220152 = ({ const Value t220150 = P15_91985; ({ const Value t220151[] = {u_91998}; invoke(t220150, NM(477), SITE(138162), t220151, uint32_t(1)); }); }); add(t220152, Value((R6_91997 * num(get(P15_91985, NM(302), SITE(138163)))))); }), ({ const Value t220153 = P15_91985; ({ const Value t220154[] = {Value(v_91999)}; invoke(t220153, NM(560), SITE(138164), t220154, uint32_t(1)); }); })}; invoke(t220148, NM(326), SITE(138165), t220149, uint32_t(2)); }); });
(void)({ const Value t220155 = c2_91988; ({ const Value t220156[] = {({ const Value t220157 = P15_91985; ({ const Value t220158[] = {u_91998}; invoke(t220157, NM(477), SITE(138166), t220158, uint32_t(1)); }); }), ({ const Value t220159 = P15_91985; ({ const Value t220160[] = {Value(v_91999)}; invoke(t220159, NM(560), SITE(138167), t220160, uint32_t(1)); }); }), Value((R6_91997 * num(get(P15_91985, NM(302), SITE(138168))))), Value(0.0), Value(G.TAU52_3793)}; invoke(t220155, NM(275), SITE(138169), t220156, uint32_t(5)); }); });
}
} }
(void)({ const Value t220163 = ({ const Value t220161[] = {({ Value t220162 = G.LEAF4_3801; element(t220162, e_91994); })}; call(mat5_91986, undefined, t220161, uint32_t(1)); }); set(c2_91988, NM(27), t220163, SITE(138170)); t220163; });
(void)({ const Value t220164 = c2_91988; invoke(t220164, NM(204), SITE(138171), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t220165[] = {K2_91981, P15_91985, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_91989, mat5_91986, Value(34.0)}; call(G.leaves2_3808, undefined, t220165, uint32_t(9)); });
(void)({ const Value t220166 = P15_91985; ({ const Value t220167[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t220168[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_91986, undefined, t220168, uint32_t(1)); })}; invoke(t220166, NM(476), SITE(138172), t220167, uint32_t(5)); }); });
(void)({ const Value t220169 = T6_91984; ({ const Value t220170[] = {B14_91983}; invoke(t220169, NM(673), SITE(138173), t220170, uint32_t(1)); }); });
(void)({ const Value t220171 = P15_91985; ({ const Value t220172[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t220173[] = {WOOD8_91990}; call(mat5_91986, undefined, t220173, uint32_t(1)); })}; invoke(t220171, NM(476), SITE(138174), t220172, uint32_t(5)); }); });
(void)({ const Value t220174 = P15_91985; ({ const Value t220175[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t220174, NM(210), SITE(138175), t220175, uint32_t(3)); }); });
for (Walk t220176(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t220176.next();) { Value x_92000 = t220176.now();
(void)({ const Value t220177 = P15_91985; ({ const Value t220178[] = {Value((num(x_92000) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t220179[] = {({ const Value t220180 = WOOD8_91990; ({ const Value t220181[] = {Value(function(w15345, "", 1, {}, 2))}; invoke(t220180, NM(16), SITE(138176), t220181, uint32_t(1)); }); })}; call(mat5_91986, undefined, t220179, uint32_t(1)); })}; invoke(t220177, NM(476), SITE(138177), t220178, uint32_t(5)); }); });
}
{ double e_92002 = 0.0;
for (; (e_92002 < 7.0); (e_92002 = (e_92002 + 1.0))) {
(void)({ const Value t220183[] = {K2_91981, P15_91985, ({ double t220185 = ((-10.2) + (e_92002 * 3.4)); add(Value(t220185), ({ const Value t220184[] = {sd_91989, Value(e_92002), Value(6.0)}; call(G.hash_268, undefined, t220184, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t220186[] = {sd_91989, Value(e_92002), Value(7.0)}; call(G.hash_268, undefined, t220186, uint32_t(3)); }))))), add(sd_91989, Value(e_92002)), mat5_91986}; call(G.vine_3809, undefined, t220183, uint32_t(7)); });
} }
(void)({ const Value t220187 = P15_91985; ({ const Value t220188[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t220189[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_91986, undefined, t220189, uint32_t(1)); })}; invoke(t220187, NM(476), SITE(138178), t220188, uint32_t(5)); }); });
(void)({ const Value t220190[] = {K2_91981, P15_91985, ({ const Value t220191[] = {i_91982, get(G.NAMES8_3805, NM(228), SITE(138179))}; call(G.pickOf2_3804, undefined, t220191, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t220192[] = {i_91982, listed({G.MINT_3798, G.AMBER2_3797, G.CYAN_3796}), Value(2.0)}; call(G.pickOf2_3804, undefined, t220192, uint32_t(3)); })}; call(G.neonText2_3177, undefined, t220190, uint32_t(7)); });
(void)({ const Value t220193 = P15_91985; ({ const Value t220194[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t220195[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_91986, undefined, t220195, uint32_t(1)); })}; invoke(t220193, NM(476), SITE(138180), t220194, uint32_t(5)); }); });
(void)({ const Value t220196[] = {K2_91981, P15_91985, TX(13653), Value(5.9), Value(3.6), Value(0.42), G.WARM22_3794}; call(G.neonText2_3177, undefined, t220196, uint32_t(7)); });
{ double e_92003 = 0.0;
for (; (e_92003 < 8.0); (e_92003 = (e_92003 + 1.0))) {
(void)({ const Value t220198 = P15_91985; ({ const Value t220199[] = {listed({listed({Value((10.4 + (e_92003 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_92003 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_92003 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_92003 * 0.8))), Value(2.7)})}), ({ const Value t220200[] = {(truthy(double(i32(e_92003) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T6_91984, NM(1079), SITE(138181)))}; call(mat5_91986, undefined, t220200, uint32_t(1)); })}; invoke(t220198, NM(562), SITE(138182), t220199, uint32_t(2)); }); });
} }
for (Walk t220201(listed({Value(10.5), Value(16.3)})); t220201.next();) { Value x_92004 = t220201.now();
(void)({ const Value t220202 = P15_91985; ({ const Value t220203[] = {x_92004, Value(0.0), Value(0.12), Value(3.5), ({ const Value t220204[] = {WOOD8_91990}; call(mat5_91986, undefined, t220204, uint32_t(1)); })}; invoke(t220202, NM(476), SITE(138183), t220203, uint32_t(5)); }); });
}
(void)({ const Value t220205 = P15_91985; ({ const Value t220206[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220207[] = {WOOD8_91990}; call(mat5_91986, undefined, t220207, uint32_t(1)); })}; invoke(t220205, NM(476), SITE(138184), t220206, uint32_t(5)); }); });
(void)({ const Value t220208 = P15_91985; ({ const Value t220209[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220210[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_91986, undefined, t220210, uint32_t(1)); })}; invoke(t220208, NM(476), SITE(138185), t220209, uint32_t(5)); }); });
(void)({ const Value t220211 = P15_91985; ({ const Value t220212[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220213[] = {WOOD8_91990}; call(mat5_91986, undefined, t220213, uint32_t(1)); })}; invoke(t220211, NM(476), SITE(138186), t220212, uint32_t(5)); }); });
(void)({ const Value t220214 = P15_91985; ({ const Value t220215[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220216[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_91986, undefined, t220216, uint32_t(1)); })}; invoke(t220214, NM(476), SITE(138187), t220215, uint32_t(5)); }); });
(void)({ const Value t220217[] = {K2_91981, P15_91985, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_91989, Value(3.0)), mat5_91986, Value(14.0)}; call(G.leaves2_3808, undefined, t220217, uint32_t(9)); });
{
double x_92005 = (-13.6);
(void)({ const Value t220218 = P15_91985; ({ const Value t220219[] = {Value((x_92005 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t220220[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_91986, undefined, t220220, uint32_t(1)); })}; invoke(t220218, NM(476), SITE(138188), t220219, uint32_t(5)); }); });
(void)({ const Value t220223 = ({ const Value t220221 = K2_91981; ({ const Value t220222[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t220221, NM(555), SITE(138189), t220222, uint32_t(2)); }); }); set(c2_91988, NM(289), t220223, SITE(138190)); t220223; });
(void)({ const double t220224 = Jmax(1.0, (0.05 * num(get(P15_91985, NM(302), SITE(138191))))); set(c2_91988, NM(290), Value(t220224), SITE(138192)); t220224; });
(void)({ const Value t220225 = c2_91988; invoke(t220225, NM(119), SITE(138193), nullptr, uint32_t(0)); });
for (Walk t220226(listed({Value((-1.0)), Value(1.0)})); t220226.next();) { Value s2_92006 = t220226.now();
for (Walk t220227(listed({Value(0.5), Value(1.1)})); t220227.next();) { Value w_92007 = t220227.now();
{
(void)({ const Value t220228 = c2_91988; ({ const Value t220229[] = {({ const Value t220230 = P15_91985; ({ const Value t220231[] = {Value(x_92005)}; invoke(t220230, NM(477), SITE(138194), t220231, uint32_t(1)); }); }), ({ const Value t220232 = P15_91985; ({ const Value t220233[] = {Value(1.9)}; invoke(t220232, NM(560), SITE(138195), t220233, uint32_t(1)); }); })}; invoke(t220228, NM(326), SITE(138196), t220229, uint32_t(2)); }); });
(void)({ const Value t220234 = c2_91988; ({ const Value t220235[] = {({ const Value t220236 = P15_91985; ({ const Value t220237[] = {Value((x_92005 + ((num(s2_92006) * num(w_92007)) * 0.6)))}; invoke(t220236, NM(477), SITE(138197), t220237, uint32_t(1)); }); }), ({ const Value t220238 = P15_91985; ({ const Value t220239[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K2_91981, NM(502), SITE(138198))) * 5.0)), w_92007))))))}; invoke(t220238, NM(560), SITE(138199), t220239, uint32_t(1)); }); }), ({ const Value t220240 = P15_91985; ({ const Value t220241[] = {Value((x_92005 + (num(s2_92006) * num(w_92007))))}; invoke(t220240, NM(477), SITE(138200), t220241, uint32_t(1)); }); }), ({ const Value t220242 = P15_91985; ({ const Value t220243[] = {Value(0.6)}; invoke(t220242, NM(560), SITE(138201), t220243, uint32_t(1)); }); })}; invoke(t220234, NM(327), SITE(138202), t220235, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220244 = c2_91988; invoke(t220244, NM(291), SITE(138203), nullptr, uint32_t(0)); });
}
(void)({ const Value t220245[] = {K2_91981, P15_91985, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM22_3794, Value(1.0), Value(1.5)}; call(G.lampRow_3234, undefined, t220245, uint32_t(6)); });
return undefined;
}
// flat9 121488
Value w15449(const Call& c) { Globals& G = *now_; (void)c;     Value X_92588 = c[0]; Value z_92589 = c[1]; Value base11_92590 = c[2]; Value k_92591 = c[3]; Value sd_92592 = c[4]; 
Value n3_92593 = ({ const Value t221673[] = {sd_92592, k_92591, X_92588, Value(((num(z_92589) * 0.42) + 230.0)), Value(((num(z_92589) * 0.15) + 70.0)), Value(((num(z_92589) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221673, uint32_t(6)); });
return Value(({ double t221680 = ({ double t221676 = ({ double t221675 = (num(base11_92590) - 0.3); (t221675 - (2.5 * num(({ const Value t221674[] = {z_92589, Value(70.0), Value(200.0)}; call(G.ease_267, undefined, t221674, uint32_t(3)); })))); }); (t221676 + ((Jmin(num(z_92589), 1600.0) * 0.006) * num(n3_92593))); }); (t221680 + (less(z_92589, Value(3000.0), 1) ? ({ double t221679 = (num(z_92589) * 0.05); (t221679 * num(({ const Value t221677[] = {({ const Value t221678[] = {n3_92593, Value((-0.3)), Value(0.7)}; call(G.ease_267, undefined, t221678, uint32_t(3)); })}; call(G.S18_3868, undefined, t221677, uint32_t(1)); }))); }) : 0.0)); }));
}
// brewery 125449
Value w15684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93952 = c[0]; Value i_93953 = c[1]; Value T6_93954 = c[2]; 
Value P15_93955 = ({ const Value t224516[] = {K2_93952, T6_93954}; call(G.at10_4012, undefined, t224516, uint32_t(2)); }); Value f3_93956 = ({ const Value t224517[] = {K2_93952}; call(G.near6_3171, undefined, t224517, uint32_t(1)); }); Value s2_93957 = get(i_93953, NM(492), SITE(140482));
(void)({ const Value t224518[] = {K2_93952, P15_93955, Value((-14.0)), Value(9.0), s2_93957}; call(G.storehouse_4011, undefined, t224518, uint32_t(5)); });
(void)({ const Value t224519[] = {K2_93952, P15_93955, Value(6.0), Value(9.0), add(s2_93957, Value(1.0))}; call(G.storehouse_4011, undefined, t224519, uint32_t(5)); });
(void)({ const Value t224520 = P15_93955; ({ const Value t224521[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t224522[] = {G.PLASTER4_4002}; call(f3_93956, undefined, t224522, uint32_t(1)); })}; invoke(t224520, NM(476), SITE(140483), t224521, uint32_t(5)); }); });
(void)({ const Value t224523[] = {K2_93952, P15_93955, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t224524[] = {element(G.WOOD5_4001, 1.0)}; call(f3_93956, undefined, t224524, uint32_t(1)); }), s2_93957}; call(G.lattice2_4005, undefined, t224523, uint32_t(8)); });
(void)({ const Value t224525 = P15_93955; ({ const Value t224526[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t224527 = K2_93952; ({ const Value t224528[] = {({ const Value t224529 = K2_93952; ({ const Value t224530[] = {({ const Value t224531 = get(K2_93952, NM(207), SITE(140484)); ({ const Value t224532[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t224531, NM(193), SITE(140485), t224532, uint32_t(1)); }); }), G.WARM25_3885, Value((0.8 * num(({ const Value t224533[] = {K2_93952}; call(G.eve3_3904, undefined, t224533, uint32_t(1)); }))))}; invoke(t224529, NM(556), SITE(140486), t224530, uint32_t(3)); }); })}; invoke(t224527, NM(555), SITE(140487), t224528, uint32_t(1)); }); })}; invoke(t224525, NM(476), SITE(140488), t224526, uint32_t(5)); }); });
(void)({ const Value t224534[] = {K2_93952, P15_93955, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2426)}; call(G.noren_3918, undefined, t224534, uint32_t(8)); });
(void)({ const Value t224535[] = {K2_93952, P15_93955, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t224536[] = {element(G.TILE5_4000, 0.0)}; call(f3_93956, undefined, t224536, uint32_t(1)); }), made(SHAPE(621), {TX(603), Value(0.8), Value(0.6)})}; call(G.roof4_3913, undefined, t224535, uint32_t(8)); });
(void)({ const Value t224537 = P15_93955; ({ const Value t224538[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t224539[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_93956, undefined, t224539, uint32_t(1)); })}; invoke(t224537, NM(349), SITE(140489), t224538, uint32_t(4)); }); });
(void)({ const Value t224540 = P15_93955; ({ const Value t224541[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t224542[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_93956, undefined, t224542, uint32_t(1)); }), Value(1.0)}; invoke(t224540, NM(210), SITE(140490), t224541, uint32_t(3)); }); });
(void)({ const Value t224543 = P15_93955; ({ const Value t224544[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t224545[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_93956, undefined, t224545, uint32_t(1)); })}; invoke(t224543, NM(476), SITE(140491), t224544, uint32_t(5)); }); });
(void)({ const Value t224546[] = {K2_93952, P15_93955, ({ Value t224548 = listed({TX(13712), TX(13713), TX(13714)}); element(t224548, ({ const Value t224547[] = {s2_93957, Value(3.0)}; call(G.mod2_3958, undefined, t224547, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t224549[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_93956, undefined, t224549, uint32_t(1)); })}; call(G.down2_3903, undefined, t224546, uint32_t(7)); });
if (less(({ const Value t224550 = T6_93954; ({ const Value t224551[] = {Value(2.0)}; invoke(t224550, NM(61), SITE(140492), t224551, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t224552[] = {K2_93952, P15_93955, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_93957}; call(G.steam_3953, undefined, t224552, uint32_t(8)); });
}
{ double e_93958 = 0.0;
for (; (e_93958 < 4.0); (e_93958 = (e_93958 + 1.0))) {
{ double y_93959 = 0.0;
for (; ({ double t224555 = y_93959; (t224555 < (3.0 - ((e_93958 > 1.0) ? 1.0 : 0.0))); }); (y_93959 = (y_93959 + 1.0))) {
{
(void)({ const Value t224556 = P15_93955; ({ const Value t224557[] = {Value((((-4.4) + (e_93958 * 1.1)) + 7.4)), Value((y_93959 * 0.8)), Value(1.0), Value(0.78), ({ const Value t224558[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_93956, undefined, t224558, uint32_t(1)); })}; invoke(t224556, NM(476), SITE(140493), t224557, uint32_t(5)); }); });
(void)({ const Value t224559 = P15_93955; ({ const Value t224560[] = {listed({listed({listed({Value((3.0 + (e_93958 * 1.1))), Value(((y_93959 * 0.8) + 0.4))}), listed({Value((4.0 + (e_93958 * 1.1))), Value(((y_93959 * 0.8) + 0.4))})})}), ({ const Value t224561[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_93956, undefined, t224561, uint32_t(1)); }), Value(1.0)}; invoke(t224559, NM(210), SITE(140494), t224560, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// mat5 127288
Value f15869(Value q2_95141, Value K2_95132, Value T6_95135) { 
return ({ const Value t227912 = K2_95132; ({ const Value t227913[] = {({ const Value t227914 = T6_95135; ({ const Value t227915[] = {q2_95141}; invoke(t227914, NM(876), SITE(142348), t227915, uint32_t(1)); }); })}; invoke(t227912, NM(555), SITE(142349), t227913, uint32_t(1)); }); });
}
// draw 127497
Value w15879(const Call& c) { (void)c;     Value K2_95174 = c[0]; 
(void)f3934(K2_95174);
(void)f3904(K2_95174, Value(true));
(void)f3910(K2_95174);
return undefined;
}
// function 128667
Value w15983(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at19_95545 = c.fn->held_()[0]; const Value c3_95607 = c.fn->held_()[1]; const Value k2_95613 = c.fn->held_()[2]; const Value k22_95614 = c.fn->held_()[3]; const Value ox2_95611 = c.fn->held_()[4]; const Value oy2_95612 = c.fn->held_()[5]; const Value see3_95615 = c.fn->held_()[6]; Box* leaf4_95556 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_95555 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_95554 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw5_95546 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_95610 = c.fn->held_()[11]; Box* notes_95553 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K2_95618 = c[0]; 
(void)({ const Value t228691 = self; ({ const Value t228692[] = {Value(false)}; invoke(t228691, NM(121), SITE(142828), t228692, uint32_t(1)); }); });
(void)({ const bool t228693 = (less(get(get(K2_95618, NM(207), SITE(142829)), NM(65), SITE(142830)), Value(0.1), 1) || equal(get(get(get(K2_95618, NM(500), SITE(142831)), NM(104), SITE(142832)), NM(80), SITE(142833)), TX(191))); set(self, NM(607), Value(t228693), SITE(142834)); t228693; });
Value x_95619 = ({ const Value t228694 = K2_95618; ({ const Value t228695[] = {get(at19_95545, NM(103), SITE(142835)), get(at19_95545, NM(493), SITE(142836))}; invoke(t228694, NM(592), SITE(142837), t228695, uint32_t(2)); }); }); Value y_95620 = ({ const Value t228696 = K2_95618; ({ const Value t228697[] = {get(at19_95545, NM(542), SITE(142838)), get(at19_95545, NM(493), SITE(142839))}; invoke(t228696, NM(593), SITE(142840), t228697, uint32_t(2)); }); });
(void)({ const Value t228698 = c3_95607; ({ const Value t228699[] = {k2_95613, Value(0.0), Value(0.0), k22_95614, Value(((num(ox2_95611) - num(x_95619)) * num(k2_95613))), Value(((num(oy2_95612) - num(y_95620)) * num(k22_95614)))}; invoke(t228698, NM(118), SITE(142841), t228699, uint32_t(6)); }); });
(void)({ const Value t228700 = c3_95607; invoke(t228700, NM(119), SITE(142842), nullptr, uint32_t(0)); });
if (truthy(see3_95615)) {
{
(void)(leaf4_95556->v = ({ const Value t228701 = get(K2_95618, NM(207), SITE(142843)); ({ const Value t228702[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t228701, NM(193), SITE(142844), t228702, uint32_t(1)); }); }));
(void)(hue3_95555->v = Value(function(w15984, "hue3", 1, {K2_95618, at19_95545}, 2)));
(void)(tone3_95554->v = made(SHAPE(2238), {Value(less(get(get(K2_95618, NM(207), SITE(142845)), NM(65), SITE(142846)), Value(0.3), 1)), ({ const Value t228703[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_95555->v, undefined, t228703, uint32_t(1)); }), ({ const Value t228704[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_95555->v, undefined, t228704, uint32_t(1)); }), ({ const Value t228705[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_95555->v, undefined, t228705, uint32_t(1)); }), ({ const Value t228706[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_95555->v, undefined, t228706, uint32_t(1)); }), listed({({ const Value t228707[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_95555->v, undefined, t228707, uint32_t(1)); }), ({ const Value t228708[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_95555->v, undefined, t228708, uint32_t(1)); })}), ({ const Value t228710 = get(K2_95618, NM(640), SITE(142847)); truthy(t228710) ? t228710 : ({ const Value t228709[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_95555->v, undefined, t228709, uint32_t(1)); }); }), (less(get(K2_95618, NM(613), SITE(142853)), Value(0.4), 1) ? ({ const Value t228711 = K2_95618; ({ const Value t228712[] = {get(get(K2_95618, NM(207), SITE(142848)), NM(104), SITE(142849)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_95618, NM(207), SITE(142850)), NM(576), SITE(142851))))))}; invoke(t228711, NM(556), SITE(142852), t228712, uint32_t(3)); }); }) : null)}));
if (truthy(get(at19_95545, NM(817), SITE(142854)))) {
(void)({ const Value t228713[] = {K2_95618}; call(draw5_95546->v, undefined, t228713, uint32_t(1)); });
} else {
(void)(notes_95553->v = ({ Value t228714 = Value(function(w15985, "", 0, {Value(reinterpret_cast<uint64_t>(draw5_95546), 0), K2_95618}, 2)); Value t228715 = Value(function(w15986, "", 1, {k2_95613, ox2_95611, m4_95610}, 2)); f452(t228714, t228715, Value(function(w15987, "", 1, {oy2_95612, k22_95614, m4_95610}, 2)), c3_95607); }));
}
}
} else {
(void)({ const Value t228716[] = {K2_95618}; call(draw5_95546->v, undefined, t228716, uint32_t(1)); });
}
return Value(1.0);
}
// near8 129328
Value w16033(const Call& c) { Globals& G = *now_; (void)c;     Value w_95781 = c[0]; Value X_95782 = c[1]; 
if (truthy(get(w_95781, NM(482), SITE(143117)))) {
return G.NONE4_4178;
}
Value m3_95783 = ({ const Value t228988 = G.M3_4179; ({ const Value t228989[] = {w_95781}; invoke(t228988, NM(75), SITE(143118), t228989, uint32_t(1)); }); });
if (!truthy(m3_95783)) {
(void)({ const Value t228990 = G.M3_4179; ({ const Value t228991[] = {w_95781, (m3_95783 = construct(global(NM(679), SITE(143119)), nullptr, uint32_t(0)))}; invoke(t228990, NM(76), SITE(143120), t228991, uint32_t(2)); }); });
}
double k_95784 = std::floor((num(X_95782) / G.CELL11_4176));
Value l_95785 = ({ const Value t228992 = m3_95783; ({ const Value t228993[] = {Value(k_95784)}; invoke(t228992, NM(75), SITE(143121), t228993, uint32_t(1)); }); });
if (!truthy(l_95785)) {
{
if (less(get(m3_95783, NM(111), SITE(143122)), Value(400.0), 1)) {
(void)({ const Value t228994 = m3_95783; invoke(t228994, NM(530), SITE(143123), nullptr, uint32_t(0)); });
}
(void)({ const Value t228995 = m3_95783; ({ const Value t228996[] = {Value(k_95784), (l_95785 = ({ const Value t228997 = w_95781; ({ const Value t228998[] = {Value(({ double t228999 = (k_95784 * G.CELL11_4176); (t228999 - G.REACH3_4177); })), Value(({ double t229000 = ((k_95784 + 1.0) * G.CELL11_4176); (t229000 + G.REACH3_4177); })), TX(495)}; invoke(t228997, NM(100), SITE(143124), t228998, uint32_t(3)); }); }))}; invoke(t228995, NM(76), SITE(143125), t228996, uint32_t(2)); }); });
}
}
return l_95785;
}
// function 130936
Value w16124(const Call& c) { (void)c;   const Value y_96266 = c.fn->held_()[0];   
return Value((num(y_96266) - 0.1));
}
// tube 131067
Value w16136(const Call& c) { Globals& G = *now_; (void)c;     Value l_96365 = c[0]; 
double s2_96366 = (-2.6);
(void)({ const Value t229805[] = {l_96365, Value(s2_96366), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_4286, undefined, t229805, uint32_t(7)); });
for (Walk t229806(listed({Value(6.5), Value(9.5)})); t229806.next();) { Value y_96367 = t229806.now();
(void)({ const Value t229807[] = {l_96365, Value(s2_96366), Value(27.6), y_96367, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_4286, undefined, t229807, uint32_t(8)); });
}
(void)({ const Value t229808[] = {l_96365, Value(s2_96366), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_4286, undefined, t229808, uint32_t(8)); });
return undefined;
}
// around 131114
Value w16141(const Call& c) { (void)c;     Value x02_96386 = c[0]; Value x12_96387 = c[1]; Value o0_96388 = c[2]; Value o1_96389 = c[3]; Value y_96390 = c[4]; 
return made(SHAPE(43), {listed({listed({x02_96386, o0_96388}), listed({x12_96387, o0_96388}), listed({x12_96387, o1_96389}), listed({x02_96386, o1_96389})}), y_96390});
}
// function 131491
Value w16161(const Call& c) { (void)c;   const Value g_96460 = c.fn->held_()[0];  Value i_96469 = c[0]; 
return Value(({ Value t229980 = get(i_96469, NM(103), SITE(143660)); !equal(t229980, get(g_96460, NM(103), SITE(143661))); }));
}
// function 131588
Value w16180(const Call& c) { Globals& G = *now_; (void)c;   const Value b_96586 = c.fn->held_()[0]; const Value t_96587 = c.fn->held_()[1];  Value v_96588 = c[0]; Value i_96589 = c[1]; 
return ({ const Value t230151[] = {v_96588, element(b_96586, i_96589), t_96587}; call(G.mix3_265, undefined, t230151, uint32_t(3)); });
}
// constructor 135565
Value w16425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98026 = c[0]; Value stamps_98027 = c[1]; 
(void)({ const Value t233310 = gl_98026; set(self, NM(522), t233310, SITE(145416)); t233310; });
(void)({ const Value t233311 = stamps_98027; set(self, NM(268), t233311, SITE(145417)); t233311; });
(void)({ const Value t233314 = ({ const Value t233312 = gl_98026; ({ const Value t233313[] = {Value(G.S20_4465), Value(G.S20_4465)}; invoke(t233312, NM(1434), SITE(145418), t233313, uint32_t(2)); }); }); set(self, NM(1434), t233314, SITE(145419)); t233314; });
(void)({ const Value t233315 = construct(global(NM(679), SITE(145420)), nullptr, uint32_t(0)); set(self, NM(1735), t233315, SITE(145421)); t233315; });
(void)({ const Value t233316 = call(G.sheet3_4468, undefined, nullptr, uint32_t(0)); set(self, NM(186), t233316, SITE(145422)); t233316; });
(void)({ const Value t233318 = ({ const Value t233317[] = {Value((24.0 * 60000.0))}; construct(global(NM(1905), SITE(145423)), t233317, uint32_t(1)); }); set(self, NM(129), t233318, SITE(145424)); t233318; });
(void)({ const Value t233320 = ({ const Value t233319[] = {get(self, NM(129), SITE(145425))}; construct(global(NM(205), SITE(145426)), t233319, uint32_t(1)); }); set(self, NM(116), t233320, SITE(145427)); t233320; });
(void)({ const Value t233322 = ({ const Value t233321[] = {get(self, NM(129), SITE(145428))}; construct(global(NM(77), SITE(145429)), t233321, uint32_t(1)); }); set(self, NM(125), t233322, SITE(145430)); t233322; });
return self;
}
// see3 135669
Value f16438(Value q2_98082, Box* see3_98077, Box* W9_98076) { 
if (truthy(get(q2_98082, NM(51), SITE(145524)))) {
return ({ const Value t233464 = get(q2_98082, NM(51), SITE(145525)); ({ const Value t233465[] = {see3_98077->v}; invoke(t233464, NM(21), SITE(145526), t233465, uint32_t(1)); }); });
}
for (Walk t233466(q2_98082); t233466.next();) { Value p_98083 = t233466.now();
(void)(W9_98076->v = Value(({ Value t233467 = W9_98076->v; double t233468 = (std::fabs(num(element(p_98083, 0.0))) * 2.2); Jmax(Jmax(num(t233467), t233468), (num(element(p_98083, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w16438(const Call& c) { (void)c; Box* see3_98077 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_98076 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f16438(c[0], see3_98077, W9_98076)); }
// fix 135709
Value w16441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98091 = c[0]; Value pick7_98092 = c[1]; 
Value q2_98093 = ({ const Value t233484 = get(self, NM(1735), SITE(145534)); ({ const Value t233485[] = {add(add(TX(2592), name_98091), pick7_98092)}; invoke(t233484, NM(75), SITE(145535), t233485, uint32_t(1)); }); });
if (truthy(({ const Value t233486 = q2_98093; !truthy(t233486) ? t233486 : Value(!truthy(get(q2_98093, NM(1328), SITE(145536)))); }))) {
{
(void)({ const bool t233487 = true; set(q2_98093, NM(1328), Value(t233487), SITE(145537)); t233487; });
(void)({ const double t233489 = ({ const double t233488 = (num(get(self, NM(62), SITE(145538))) / 0.97); set(q2_98093, NM(140), Value(t233488), SITE(145539)); t233488; }); set(q2_98093, NM(4), Value(t233489), SITE(145540)); t233489; });
}
}
return q2_98093;
}
// repaint 136838
Value w16698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235473 = self; ({ const Value t235474[] = {({ const Value t235475 = get(self, NM(1756), SITE(146895)); invoke(t235475, NM(79), SITE(146896), nullptr, uint32_t(0)); })}; invoke(t235473, NM(716), SITE(146897), t235474, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1756), SITE(146898)), SITE(146899)))) {
(void)({ const Value t235476 = get(get(self, NM(1416), SITE(146900)), NM(522), SITE(146901)); ({ const Value t235477[] = {get(self, NM(174), SITE(146902))}; invoke(t235476, NM(3386), SITE(146903), t235477, uint32_t(1)); }); });
}
return undefined;
}
// function 137039
Value w16731(const Call& c) { (void)c;   const Value put7_99572 = c.fn->held_()[0]; const Value q2_99566 = c.fn->held_()[1]; const Value sc_99562 = c.fn->held_()[2]; const Value out10_99563 = c.fn->held_()[3]; const double a2_99567 = num(c.fn->held_()[4]); const double b_99568 = num(c.fn->held_()[5]);  Value s2_99614 = c[0]; Value n3_99615 = c[1]; 
Value f3_99616 = f16724(Value((num(s2_99614) - 0.66)), sc_99562, out10_99563);
if (f16728(s2_99614, a2_99567, b_99568)) {
{
(void)f16732(add(TX(13895), n3_99615), (-5.9), 1.5, 5.64, 0.52, put7_99572, f3_99616, out10_99563);
if (equal(n3_99615, Value(0.0))) {
(void)f16732(TX(13892), (-3.1), 3.6, 5.64, 0.52, put7_99572, f3_99616, out10_99563);
}
if (((equal(n3_99615, Value(0.0)) && equal(get(q2_99566, NM(83), SITE(147163)), TX(273))) && less(get(q2_99566, NM(271), SITE(147164)), Value(0.0), 1))) {
{
Value g_99623 = f16724(Value((num(s2_99614) - 1.56)), sc_99562, out10_99563);
(void)({ const Value t235759[] = {TX(13891), f16725(g_99623, Value((-5.8)), Value(10.2), out10_99563), f16725(g_99623, Value(0.6), Value(10.2), out10_99563), f16725(g_99623, Value(0.6), Value(11.25), out10_99563), f16725(g_99623, Value((-5.8)), Value(11.25), out10_99563)}; call(put7_99572, undefined, t235759, uint32_t(5)); });
}
}
}
}
return undefined;
}
// span5 137074
Value w16736(const Call& c) { Globals& G = *now_; (void)c;     Value p_99647 = c[0]; Value y_99648 = c[1]; 
double a2_99649 = 1000000000.0; double b_99650 = (-1000000000.0);
{ double i_99651 = 0.0; double j_99652 = (num(lengthOf(p_99647, SITE(147175))) - 1.0);
for (; ({ double t235776 = i_99651; less(Value(t235776), lengthOf(p_99647, SITE(147176)), 0); }); (void)(j_99652 = ({ const double t235774 = i_99651; i_99651 = (t235774 + 1.0); t235774; }))) {
{
const Value t235777 = listOf(element(p_99647, j_99652)); Value x02_99653 = element(t235777, 0.0); Value y02_99654 = element(t235777, 1.0); const Value t235778 = listOf(element(p_99647, i_99651)); Value x12_99655 = element(t235778, 0.0); Value y12_99656 = element(t235778, 1.0);
if (equal(y02_99654, y12_99656)) {
{
if (less(({ const Value t235779[] = {Value((num(y02_99654) - num(y_99648)))}; call(G.abs10_4496, undefined, t235779, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_99649 = Jmin(Jmin(a2_99649, num(x02_99653)), num(x12_99655)));
(void)(b_99650 = Jmax(Jmax(b_99650, num(x02_99653)), num(x12_99655)));
}
}
continue;
}
}
double t_99657 = ({ double t235780 = (num(y_99648) - num(y02_99654)); (t235780 / (num(y12_99656) - num(y02_99654))); });
if (((t_99657 < 0.0) || (t_99657 > 1.0))) {
continue;
}
Value x_99658 = add(x02_99653, Value(((num(x12_99655) - num(x02_99653)) * t_99657)));
(void)(a2_99649 = Jmin(a2_99649, num(x_99658)));
(void)(b_99650 = Jmax(b_99650, num(x_99658)));
}
} }
return (({ double t235781 = a2_99649; (t235781 > b_99650); }) ? null : listed({Value(a2_99649), Value(b_99650)}));
}
// clocks 138498
Value w16795(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_8116;
}
// mix9 138512
Value w16806(const Call& c) { (void)c;     Value a2_99816 = c[0]; Value b_99817 = c[1]; Value t_99818 = c[2]; 
return add(a2_99816, Value(((num(b_99817) - num(a2_99816)) * num(t_99818))));
}
// dim13 139097
Value w16838(const Call& c) { (void)c;     Value c2_99974 = c[0]; Value f3_99975 = c[1]; 
return listed({Value((num(element(c2_99974, 0.0)) * num(f3_99975))), Value((num(element(c2_99974, 1.0)) * num(f3_99975))), Value((num(element(c2_99974, 2.0)) * num(f3_99975)))});
}
// function 140739
Value w16885(const Call& c) { Globals& G = *now_; (void)c;     Value d_100107 = c[0]; Value j_100108 = c[1]; 
return (truthy(({ const Value t236779 = G.NEARD_4694; ({ const Value t236780[] = {d_100107}; invoke(t236779, NM(443), SITE(147882), t236780, uint32_t(1)); }); })) ? null : ({ const Value t236778 = Value(function(w16886, "", 0, {j_100108, d_100107}, 2)); call(t236778, undefined, nullptr, uint32_t(0)); }));
}
// left0 140944
Value w16911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100188 = c[0]; Value z_100189 = c[1]; 
Value w_100190 = get(self, NM(4), SITE(148138)); Value l_100191 = get(self, NM(104), SITE(148139));
if (truthy(get(self, NM(606), SITE(148140)))) {
{
Value H7_100192 = ({ const Value t237074 = w_100190; ({ const Value t237075[] = {X_100188}; invoke(t237074, NM(42), SITE(148141), t237075, uint32_t(1)); }); });
return (less(z_100189, Value(53.0), 3) ? Value(f16912(z_100189, l_100191, X_100188, H7_100192)) : (less(z_100189, Value(45.0), 2) ? Value((num(H7_100192) - (0.06 * Jmin(1.0, (num(z_100189) - 30.0))))) : ({ const Value t237076[] = {H7_100192, Value(f16912(Value(53.0), l_100191, X_100188, H7_100192)), Value(((num(z_100189) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237076, uint32_t(3)); })));
}
}
return (less(z_100189, Value(53.0), 3) ? ({ const Value t237077 = l_100191; ({ const Value t237078[] = {X_100188, z_100189, Value((-1.0)), Value(function(w16913, "", 0, {l_100191, X_100188, z_100189}, 2))}; invoke(t237077, NM(3465), SITE(148142), t237078, uint32_t(4)); }); }) : (less(z_100189, Value(45.0), 2) ? Value(({ Value t237081 = ({ const Value t237079 = w_100190; ({ const Value t237080[] = {X_100188}; invoke(t237079, NM(42), SITE(148143), t237080, uint32_t(1)); }); }); (num(t237081) - (0.06 * Jmin(1.0, (num(z_100189) - 30.0)))); })) : ({ const Value t237082[] = {({ const Value t237083 = w_100190; ({ const Value t237084[] = {X_100188}; invoke(t237083, NM(42), SITE(148144), t237084, uint32_t(1)); }); }), ({ const Value t237085 = l_100191; ({ const Value t237086[] = {X_100188, Value(53.0)}; invoke(t237085, NM(81), SITE(148145), t237086, uint32_t(2)); }); }), Value(((num(z_100189) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237082, uint32_t(3)); })));
}
// function 140954
Value w16915(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_100195 = c.fn->held_()[0]; const Value z_100196 = c.fn->held_()[1];   
return ({ Value t237097 = get(self, NM(4), SITE(148154)); Value t237098 = get(self, NM(104), SITE(148155)); f1159(t237097, t237098, X_100195, z_100196, get(self, NM(606), SITE(148156))); });
}
// worn 141003
Value w16923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100224 = c[0]; Value side8_100225 = c[1]; Value h4_100226 = c[2]; Value d_100227 = c[3]; 
Value H7_100228 = ({ const Value t237155 = get(p_100224, NM(542), SITE(148199)); !t237155.none() ? t237155 : ({ const Value t237153 = get(self, NM(4), SITE(148200)); ({ const Value t237154[] = {get(p_100224, NM(103), SITE(148201))}; invoke(t237153, NM(42), SITE(148202), t237154, uint32_t(1)); }); }); }); double rise_100229 = ((num(h4_100226) - num(H7_100228)) - 3.0); Value X_100230 = get(p_100224, NM(103), SITE(148203));
if (truthy(({ const Value t237158 = ({ const Value t237157 = ({ const Value t237156 = get(self, NM(606), SITE(148204)); truthy(t237156) ? t237156 : get(get(self, NM(4), SITE(148205)), NM(482), SITE(148206)); }); truthy(t237157) ? t237157 : Value(less(d_100227, Value(24.0), 0)); }); truthy(t237158) ? t237158 : Value((rise_100229 < 2.0)); }))) {
return h4_100226;
}
Value steep3_100231 = ({ const Value t237159[] = {Value((rise_100229 / num(d_100227))), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t237159, uint32_t(3)); });
if (less(steep3_100231, Value(0.02), 0)) {
return h4_100226;
}
Value sd_100232 = ({ Value t237160 = get(get(self, NM(4), SITE(148207)), NM(492), SITE(148208)); add(t237160, Value((less(side8_100225, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_100233 = add(X_100230, Value((34.0 * num(({ const Value t237161[] = {sd_100232, Value(1400.0), Value((num(d_100227) / 130.0)), Value((num(X_100230) / 420.0))}; call(G.noise2_270, undefined, t237161, uint32_t(4)); }))))); Value far8_100234 = ({ const Value t237162[] = {d_100227, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t237162, uint32_t(3)); }); double a2_100236 = (less(far8_100234, Value(1.0), 0) ? ({ double t237164 = f16924(({ const Value t237163[] = {sd_100232, Value(1401.0), Value((num(x_100233) / 62.0))}; call(G.noise_269, undefined, t237163, uint32_t(3)); })); (t237164 * (1.0 - num(far8_100234))); }) : 0.0); double b_100237 = f16924(({ const Value t237165[] = {sd_100232, Value(1402.0), Value((num(x_100233) / 190.0)), Value((num(d_100227) / 1500.0))}; call(G.noise2_270, undefined, t237165, uint32_t(4)); }));
return Value((num(h4_100226) - ({ double t237167 = ((num(steep3_100231) * num(({ const Value t237166[] = {d_100227, Value(24.0), Value(75.0)}; call(G.ease_267, undefined, t237166, uint32_t(3)); }))) * Jmin(44.0, (rise_100229 * 0.22))); (t237167 * ((0.55 * a2_100236) + ((0.45 + (0.55 * num(far8_100234))) * b_100237))); })));
}
// lot 141444
Value w16974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100644 = c[0]; Value z_100645 = c[1]; Value side8_100646 = c[2]; 
Value w_100647 = get(self, NM(4), SITE(148765)); Value sd_100648 = add(get(w_100647, NM(492), SITE(148766)), side8_100646); double i_100649 = std::floor((num(X_100644) / 64.0)); Value n3_100650 = ({ const Value t237938[] = {z_100645}; call(G.rowOf2_4165, undefined, t237938, uint32_t(1)); }); Value r4_100651 = ({ const Value t237939[] = {sd_100648, Value(91.0), Value(i_100649), n3_100650}; call(G.hash_268, undefined, t237939, uint32_t(4)); }); double k_100652 = (0.96 + (0.08 * num(({ const Value t237940[] = {sd_100648, Value(92.0), Value(i_100649), n3_100650}; call(G.hash_268, undefined, t237940, uint32_t(4)); })))); Value M7_100653 = ({ const Value t237942 = self; Value t237941 = get(t237942, NM(1951), SITE(148767)); if (t237941.none()) { t237941 = construct(global(NM(679), SITE(148769)), nullptr, uint32_t(0)); set(t237942, NM(1951), t237941, SITE(148768)); } t237941; }); double q2_100654 = std::floor((num(X_100644) / 100.0));
Value on14_100655 = ({ const Value t237943 = M7_100653; ({ const Value t237944[] = {Value(q2_100654)}; invoke(t237943, NM(75), SITE(148770), t237944, uint32_t(1)); }); });
if (({ Value t237945 = on14_100655; equal(t237945, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100653, NM(111), SITE(148771)), Value(900.0), 1)) {
(void)({ const Value t237946 = M7_100653; invoke(t237946, NM(530), SITE(148772), nullptr, uint32_t(0)); });
}
(void)({ const Value t237947 = M7_100653; ({ const Value t237948[] = {Value(q2_100654), (on14_100655 = Value(less(lengthOf(({ const Value t237949 = w_100647; ({ const Value t237950[] = {Value(((q2_100654 * 100.0) - 250.0)), Value(((q2_100654 * 100.0) + 350.0)), TX(492)}; invoke(t237949, NM(100), SITE(148773), t237950, uint32_t(3)); }); }), SITE(148774)), Value(0.0), 1)))}; invoke(t237947, NM(76), SITE(148775), t237948, uint32_t(2)); }); });
}
}

if (!truthy(on14_100655)) {
return ((((less(r4_100651, Value(0.12), 0) && less(z_100645, Value(95.0), 1)) && less(X_100644, Value(((i_100649 * 64.0) + 8.0)), 1)) && less(X_100644, Value(((i_100649 * 64.0) + 50.0)), 0)) ? f16975(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_100649 * 64.0) + 8.0), ((i_100649 * 64.0) + 50.0), 0.0, k_100652, i_100649, n3_100650) : null);
}
return (((num(X_100644) - (i_100649 * 64.0)) < 11.0) ? f16975(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_100649 * 64.0), ((i_100649 * 64.0) + 11.0), 1.0, k_100652, i_100649, n3_100650) : f16975(((less(r4_100651, Value(0.16), 0) && less(z_100645, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r4_100651, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r4_100651, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_100649 * 64.0) + 11.0), ((i_100649 * 64.0) + 64.0), 0.0, k_100652, i_100649, n3_100650));
}
// function 141501
Value w16983(const Call& c) { (void)c;     Value i_100730 = c[0]; 
return Value(equal(get(i_100730, NM(83), SITE(149235)), TX(61)));
}
// function 142288
Value w17140(const Call& c) { (void)c;     Value q2_101450 = c[0]; 
return ({ const Value t239561 = get(q2_101450, NM(1109), SITE(150228)); truthy(t239561) ? t239561 : Value(0.0); });
}
// dot3 145046
Value w17335(const Call& c) { (void)c;     Value a2_102631 = c[0]; Value b_102632 = c[1]; 
return Value(({ double t242228 = ({ double t242226 = ({ Value t242224 = element(a2_102631, 0.0); (num(t242224) * num(element(b_102632, 0.0))); }); (t242226 + ({ Value t242225 = element(a2_102631, 1.0); (num(t242225) * num(element(b_102632, 1.0))); })); }); (t242228 + ({ Value t242227 = element(a2_102631, 2.0); (num(t242227) * num(element(b_102632, 2.0))); })); }));
}
// function 145085
Value w17344(const Call& c) { (void)c;     Value v_102659 = c[0]; 
return Value(Jround((num(v_102659) * 20.0)));
}
// one11 146276
Value f17510(Value q2_103329, Value i_103330, Box* was_103327, Value gl_103325, Value O2_103324) { 
if (({ Value t243789 = was_103327->v; !equal(t243789, get(i_103330, NM(174), SITE(154389))); })) {
(void)({ const Value t243790 = gl_103325; ({ const Value t243791[] = {(was_103327->v = get(i_103330, NM(174), SITE(154390)))}; invoke(t243790, NM(1128), SITE(154391), t243791, uint32_t(1)); }); });
}
(void)({ const Value t243792 = gl_103325; ({ const Value t243793[] = {TX(759), ({ const Value t243794[] = {q2_103329}; call(O2_103324, undefined, t243794, uint32_t(1)); })}; invoke(t243792, NM(76), SITE(154392), t243793, uint32_t(2)); }); });
(void)({ const Value t243795 = gl_103325; ({ const Value t243796[] = {get(i_103330, NM(302), SITE(154393))}; invoke(t243795, NM(451), SITE(154394), t243796, uint32_t(1)); }); });
return undefined;
}
// at 146307
Value w17514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103342 = c[0]; Value o_103343 = c[1]; Value h4_103344 = c[2]; 
Value A3_103345 = get(self, NM(1502), SITE(154421)); Value p_103346 = ({ const Value t243820 = get(A3_103345, NM(1556), SITE(154422)); ({ const Value t243821[] = {s2_103342, ({ const Value t243823 = self; Value t243822 = get(t243823, NM(3574), SITE(154423)); if (!truthy(t243822)) { t243822 = Value(object()); set(t243823, NM(3574), t243822, SITE(154424)); } t243822; })}; invoke(t243820, NM(81), SITE(154425), t243821, uint32_t(2)); }); }); Value e_103347 = get(A3_103345, NM(287), SITE(154426));
return listed({Value(({ Value t243825 = ({ Value t243824 = get(p_103346, NM(7), SITE(154427)); add(t243824, Value((std::cos(num(get(p_103346, NM(60), SITE(154428)))) * num(o_103343)))); }); (num(t243825) - num(element(e_103347, 0.0))); })), Value(({ Value t243826 = add(get(p_103346, NM(8), SITE(154429)), h4_103344); (num(t243826) - num(element(e_103347, 1.0))); })), Value(({ Value t243828 = ({ Value t243827 = get(p_103346, NM(493), SITE(154430)); add(t243827, Value((std::sin(num(get(p_103346, NM(60), SITE(154431)))) * num(o_103343)))); }); (num(t243828) - num(element(e_103347, 2.0))); }))});
}
// quad2 146316
Value f17517(Value a2_103360, Value b_103361, Value c2_103362, Value d_103363, double u0_103364, double v0_103365, double u1_103366, double v1_103367, double k_103368, Box* n3_103355, Value v_103354) { 
if (({ Value t243957 = add(n3_103355->v, Value(42.0)); less(t243957, lengthOf(v_103354, SITE(154528)), 1); })) {
return undefined;
}
for (Walk t243958(listed({listed({a2_103360, Value(u0_103364), Value(v0_103365)}), listed({b_103361, Value(u1_103366), Value(v0_103365)}), listed({c2_103362, Value(u1_103366), Value(v1_103367)}), listed({a2_103360, Value(u0_103364), Value(v0_103365)}), listed({c2_103362, Value(u1_103366), Value(v1_103367)}), listed({d_103363, Value(u0_103364), Value(v1_103367)})})); t243958.next();) { const Value t243959 = listOf(t243958.now()); Value p_103369 = element(t243959, 0.0); Value x_103370 = element(t243959, 1.0); Value y_103371 = element(t243959, 2.0);
{
(void)({ double t243962 = ({ const double t243960 = num(n3_103355->v); n3_103355->v = Value((t243960 + 1.0)); t243960; }); ({ const Value t243961 = element(p_103369, 0.0); put(v_103354, Value(t243962), t243961); t243961; }); });
(void)({ double t243965 = ({ const double t243963 = num(n3_103355->v); n3_103355->v = Value((t243963 + 1.0)); t243963; }); ({ const Value t243964 = element(p_103369, 1.0); put(v_103354, Value(t243965), t243964); t243964; }); });
(void)({ double t243968 = ({ const double t243966 = num(n3_103355->v); n3_103355->v = Value((t243966 + 1.0)); t243966; }); ({ const Value t243967 = element(p_103369, 2.0); put(v_103354, Value(t243968), t243967); t243967; }); });
(void)({ const Value t243970 = x_103370; put(v_103354, Value(({ const double t243969 = num(n3_103355->v); n3_103355->v = Value((t243969 + 1.0)); t243969; })), t243970); t243970; });
(void)({ const Value t243972 = y_103371; put(v_103354, Value(({ const double t243971 = num(n3_103355->v); n3_103355->v = Value((t243971 + 1.0)); t243971; })), t243972); t243972; });
(void)({ const double t243974 = 0.0; put(v_103354, Value(({ const double t243973 = num(n3_103355->v); n3_103355->v = Value((t243973 + 1.0)); t243973; })), Value(t243974)); t243974; });
(void)({ const double t243976 = k_103368; put(v_103354, Value(({ const double t243975 = num(n3_103355->v); n3_103355->v = Value((t243975 + 1.0)); t243975; })), Value(t243976)); t243976; });
}
}
return undefined;
}
// step 146700
Value w17542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103602 = c[0]; Value K2_103603 = c[1]; Value st6_103604 = c[2]; 
(void)({ const Value t244478 = get(get(A3_103602, NM(1186), SITE(154878)), NM(271), SITE(154879)); set(self, NM(1891), t244478, SITE(154880)); t244478; });
Value w_103605 = get(A3_103602, NM(4), SITE(154881)); Value land2_103606 = get(K2_103603, NM(104), SITE(154882)); Value L5_103607 = get(K2_103603, NM(207), SITE(154883)); Value here3_103608 = get(K2_103603, NM(501), SITE(154884)); Value s2_103609 = get(st6_103604, NM(103), SITE(154885)); Value off3_103610 = ({ const Value t244479 = get(st6_103604, NM(442), SITE(154886)); truthy(t244479) ? t244479 : Value(0.0); }); Value v_103611 = ({ const Value t244480[] = {({ const Value t244481 = get(st6_103604, NM(296), SITE(154887)); truthy(t244481) ? t244481 : Value(0.0); })}; call(G.abs11_4824, undefined, t244480, uint32_t(1)); }); Value i_103612 = ({ Value t244483; t244483 = ({ const Value t244484 = get(st6_103604, NM(710), SITE(154888)); if (t244484.none()) goto L244482; get(t244484, NM(779), SITE(154889)); }); L244482: t244483; }); Value at19_103613 = (truthy(({ const Value t244486 = i_103612; !truthy(t244486) ? t244486 : Value(less(({ const Value t244485[] = {Value((num(get(i_103612, NM(103), SITE(154890))) - num(s2_103609)))}; call(G.abs11_4824, undefined, t244485, uint32_t(1)); }), Value(300.0), 0)); })) ? i_103612 : null); Value stand9_103614 = ({ const bool t244488 = (!!truthy(at19_103613) && less(v_103611, Value(0.3), 0)); !t244488 ? Value(t244488) : ({ const Value t244487[] = {Value((num(s2_103609) - num(get(at19_103613, NM(103), SITE(154891))))), off3_103610}; call(G.inYard_2004, undefined, t244487, uint32_t(2)); }); }); Value len3_103615 = ({ const Value t244489 = get(st6_103604, NM(85), SITE(154892)); truthy(t244489) ? t244489 : Value(4.5); }); bool rest5_103616 = equal(({ Value t244491; t244491 = ({ const Value t244492 = at19_103613; if (t244492.none()) goto L244490; get(t244492, NM(83), SITE(154893)); }); L244490: t244491; }), TX(55));
if (!truthy(get(land2_103606, NM(1083), SITE(154894)))) {
return undefined;
}
bool air_103617 = (!!truthy(at19_103613) && !!truthy(({ Value t244494; t244494 = ({ const Value t244495 = get(w_103605, NM(104), SITE(154895)); const Value t244496 = get(t244495, NM(634), SITE(154896)); if (t244496.none()) goto L244493; ({ const Value t244497[] = {w_103605, get(at19_103613, NM(103), SITE(154897))}; call(t244496, t244495, t244497, uint32_t(2)); }); }); L244493: t244494; })));
if (truthy(({ const Value t244502 = at19_103613; !truthy(t244502) ? t244502 : Value(({ Value t244501 = ({ Value t244499; t244499 = ({ const Value t244500 = get(self, NM(1044), SITE(154898)); if (t244500.none()) goto L244498; get(t244500, NM(103), SITE(154899)); }); L244498: t244499; }); !equal(t244501, get(at19_103613, NM(103), SITE(154900))); })); }))) {
(void)({ const Value t244506 = made(SHAPE(2391), {get(at19_103613, NM(103), SITE(154901)), (rest5_103616 ? TX(55) : TX(54)), get(at19_103613, NM(492), SITE(154902)), (rest5_103616 ? get(G.WC_2107, NM(1073), SITE(154903)) : ({ const Value t244503[] = {w_103605, at19_103613}; call(G.doorOf_2094, undefined, t244503, uint32_t(2)); })), (rest5_103616 ? null : ({ const Value t244504[] = {w_103605, at19_103613}; call(G.roomOf_2088, undefined, t244504, uint32_t(2)); })), ({ const Value t244505[] = {get(get(w_103605, NM(104), SITE(154904)), NM(80), SITE(154905)), at19_103613, Value(true)}; call(G.roofTop_2093, undefined, t244505, uint32_t(3)); })}); set(self, NM(1044), t244506, SITE(154906)); t244506; });
}
(void)({ const Value t244507 = get(land2_103606, NM(1083), SITE(154907)); ({ const Value t244508[] = {made(SHAPE(447), {({ 0.0; undefined; }), Value(0.0), ({ const Value t244509 = get(st6_103604, NM(502), SITE(154908)); truthy(t244509) ? t244509 : Value(0.0); }), ({ const Value t244510 = get(st6_103604, NM(296), SITE(154909)); truthy(t244510) ? t244510 : Value(0.0); }), stand9_103614, listed({Value((-30.0)), Value(30.0)}), ({ const Value t244511 = at19_103613; !truthy(t244511) ? t244511 : get(self, NM(1044), SITE(154910)); }), (truthy(({ const Value t244514 = at19_103613; !truthy(t244514) ? t244514 : ({ const bool t244513 = less(off3_103610, Value(8.0), 1); t244513 ? Value(t244513) : ({ const Value t244512[] = {Value((num(s2_103609) - num(get(at19_103613, NM(103), SITE(154912))))), off3_103610}; call(G.inYard_2004, undefined, t244512, uint32_t(2)); }); }); })) ? made(SHAPE(449), {Value((num(s2_103609) - num(get(at19_103613, NM(103), SITE(154911))))), Value((30.0 - num(off3_103610))), len3_103615}) : null), made(SHAPE(450), {get(get(w_103605, NM(104), SITE(154913)), NM(80), SITE(154914)), Value(air_103617), (air_103617 ? Value(21.0) : get(here3_103608, NM(490), SITE(154915))), (less(get(here3_103608, NM(561), SITE(154917)), Value(0.1), 1) ? Value(0.0) : get(here3_103608, NM(489), SITE(154916))), Value((less(get(here3_103608, NM(561), SITE(154918)), Value(0.15), 1) ? 1.0 : 0.0)), get(K2_103603, NM(613), SITE(154919)), get(L5_103607, NM(65), SITE(154920)), Value(Jmod(num(({ const Value t244515 = get(st6_103604, NM(174), SITE(154921)); !t244515.none() ? t244515 : Value(13.0); })), 24.0)), ({ const Value t244520 = ({ const Value t244519 = ({ Value t244517; t244517 = ({ const Value t244518 = get(here3_103608, NM(578), SITE(154922)); if (t244518.none()) goto L244516; get(t244518, NM(1110), SITE(154923)); }); L244516: t244517; }); !t244519.none() ? t244519 : get(here3_103608, NM(578), SITE(154924)); }); !t244520.none() ? t244520 : Value(3.0); }), ({ const Value t244521 = get(here3_103608, NM(1262), SITE(154925)); truthy(t244521) ? t244521 : Value(0.0); }), get(K2_103603, NM(614), SITE(154926)), ({ const Value t244522 = get(st6_103604, NM(1153), SITE(154927)); truthy(t244522) ? t244522 : Value(0.0); }), Value(!!truthy(get(st6_103604, NM(1012), SITE(154928)))), get(L5_103607, NM(575), SITE(154929))})})}; invoke(t244507, NM(681), SITE(154930), t244508, uint32_t(1)); }); });
(void)({ const Value t244523 = at19_103613; set(self, NM(81), t244523, SITE(154931)); t244523; });
(void)({ const Value t244524 = stand9_103614; set(self, NM(501), t244524, SITE(154932)); t244524; });
return undefined;
}
// paint 146810
Value w17552(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value life_103671 = c.fn->held_()[0]; const Value K2_103664 = c.fn->held_()[1]; const Value a2_103684 = c.fn->held_()[2]; const Value dir_103715 = c.fn->held_()[3]; const Value air_103711 = c.fn->held_()[4]; const Value walk6_103707 = c.fn->held_()[5]; const Value pose4_103708 = c.fn->held_()[6]; const Value q2_103683 = c.fn->held_()[7]; const Value lay5_103695 = c.fn->held_()[8];   
return ({ const Value t244747 = life_103671; ({ const Value t244748[] = {K2_103664, ({ const Value t244749 = global(NM(50), SITE(155155)); ({ const Value t244750[] = {({ const Value t244751 = global(NM(50), SITE(155156)); ({ const Value t244752[] = {({ const Value t244753 = global(NM(50), SITE(155157)); ({ const Value t244754[] = {a2_103684}; invoke(t244753, NM(543), SITE(155158), t244754, uint32_t(1)); }); })}; invoke(t244751, NM(1608), SITE(155159), t244752, uint32_t(1)); }); }), a2_103684, made(SHAPE(2395), {dir_103715, (truthy(air_103711) ? ({ 0.0; undefined; }) : walk6_103707), pose4_103708, ({ const Value t244755 = self; ({ const Value t244756[] = {get(q2_103683, NM(7), SITE(155160)), lay5_103695}; invoke(t244755, NM(563), SITE(155161), t244756, uint32_t(2)); }); })}), (truthy(air_103711) ? made(SHAPE(2396), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t244749, NM(55), SITE(155162), t244750, uint32_t(4)); }); })}; invoke(t244747, NM(660), SITE(155163), t244748, uint32_t(2)); }); });
}
// r 147823
Value w17600(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103978 = c.fn->held_()[0]; const Value v_103982 = c.fn->held_()[1];  Value n3_103984 = c[0]; 
return ({ const Value t245674[] = {get(w_103978, NM(492), SITE(155985)), add(Value(964.0), n3_103984), get(v_103982, NM(495), SITE(155986))}; call(G.hash_268, undefined, t245674, uint32_t(3)); });
}
// hex10 148077
Value w17629(const Call& c) { (void)c;     Value h4_104188 = c[0]; 
Value v_104189 = ({ const Value t246044[] = {({ const Value t246046 = Value(toStr(({ const Value t246045 = h4_104188; truthy(t246045) ? t246045 : TX(11336); }))); ({ const Value t246047[] = {Value(1.0), Value(7.0)}; invoke(t246046, NM(74), SITE(156338), t246047, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(156337)), undefined, t246044, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_104189)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_104189)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_104189)) & i32(255.0)))});
}
// shine 148664
Value w17673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104356 = c[0]; Value r4_104357 = c[1]; Value c2_104358 = c[2]; Value a2_104359 = c[3]; 
Value e_104360 = get(self, NM(287), SITE(156647)); double x_104361 = ({ Value t246446 = element(p_104356, 0.0); (num(t246446) - num(element(e_104360, 0.0))); }); double y_104362 = ({ Value t246447 = element(p_104356, 1.0); (num(t246447) - num(element(e_104360, 1.0))); }); double z_104363 = ({ Value t246448 = element(p_104356, 2.0); (num(t246448) - num(element(e_104360, 2.0))); }); double k_104364 = (1.0 - Jmin(0.12, (0.9 / ({ const double t246449 = Jhypot({x_104361, y_104362, z_104363}); truthy(t246449) ? t246449 : 1.0; }))));
(void)({ const Value t246450 = self; ({ const Value t246451[] = {listed({add(element(e_104360, 0.0), Value((x_104361 * k_104364))), add(element(e_104360, 1.0), Value((y_104362 * k_104364))), add(element(e_104360, 2.0), Value((z_104363 * k_104364)))}), Value((num(r4_104357) * k_104364)), c2_104358, a2_104359}; invoke(t246450, NM(1044), SITE(156648), t246451, uint32_t(4)); }); });
return undefined;
}
// eaves_ 149378
Value w17741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104783 = c[0]; 
Value l_104784 = ({ const Value t247944 = self; Value t247943 = get(t247944, NM(2085), SITE(158045)); if (!truthy(t247943)) { t247943 = listed({({ const Value t247945[] = {Value(12.0)}; construct(global(NM(205), SITE(158047)), t247945, uint32_t(1)); }), ({ const Value t247946[] = {Value(12.0)}; construct(global(NM(205), SITE(158048)), t247946, uint32_t(1)); })}); set(t247944, NM(2085), t247943, SITE(158046)); } t247943; });
for (Walk t247947(l_104784); t247947.next();) { Value q2_104793 = t247947.now();
{ double n3_104794 = 0.0;
for (; (n3_104794 < 3.0); (n3_104794 = (n3_104794 + 1.0))) {
{
(void)({ double t247951 = (n3_104794 * 4.0); ({ const double t247950 = ({ const double t247949 = 0.0; put(q2_104793, Value(((n3_104794 * 4.0) + 1.0)), Value(t247949)); t247949; }); put(q2_104793, Value(t247951), Value(t247950)); t247950; }); });
(void)({ const double t247952 = (-1000000.0); put(q2_104793, Value(((n3_104794 * 4.0) + 2.0)), Value(t247952)); t247952; });
(void)({ const double t247953 = (-1000000.0); put(q2_104793, Value(((n3_104794 * 4.0) + 3.0)), Value(t247953)); t247953; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(158049)), NM(482), SITE(158050)))) {
return l_104784;
}
Box* i_104785 = box(null);
for (Walk t247954(({ const Value t247955 = get(self, NM(4), SITE(158051)); ({ const Value t247956[] = {Value((num(s2_104783) - 80.0)), add(s2_104783, Value(260.0)), TX(54)}; invoke(t247955, NM(100), SITE(158052), t247956, uint32_t(3)); }); })); t247954.next();) { Value q2_104795 = t247954.now();
if ((!truthy(i_104785->v) || ({ double t247957 = std::fabs((num(get(q2_104795, NM(103), SITE(158053))) - num(s2_104783))); (t247957 < std::fabs((num(get(i_104785->v, NM(103), SITE(158054))) - num(s2_104783)))); }))) {
(void)(i_104785->v = q2_104795);
}
}
if ((!truthy(i_104785->v) || (std::fabs((num(get(i_104785->v, NM(103), SITE(158055))) - num(s2_104783))) > 260.0))) {
return l_104784;
}
Value R6_104786 = ({ const Value t247958[] = {get(self, NM(4), SITE(158056)), i_104785->v}; call(G.over20_4457, undefined, t247958, uint32_t(2)); }); Value e_104787 = get(self, NM(287), SITE(158057)); Value P15_104788 = ({ const Value t247959 = get(R6_104786, NM(124), SITE(158058)); ({ const Value t247960[] = {Value(function(w17742, "", 1, {Value(reinterpret_cast<uint64_t>(i_104785), 0), self}, 2))}; invoke(t247959, NM(16), SITE(158059), t247960, uint32_t(1)); }); }); Value N8_104789 = lengthOf(P15_104788, SITE(158060)); double y_104790 = ({ Value t247964 = ({ Value t247963 = ({ const Value t247961 = get(self, NM(4), SITE(158061)); ({ const Value t247962[] = {get(i_104785->v, NM(103), SITE(158062))}; invoke(t247961, NM(42), SITE(158063), t247962, uint32_t(1)); }); }); add(t247963, get(R6_104786, NM(8), SITE(158064))); }); (num(t247964) - num(element(e_104787, 1.0))); });
double mx_104791 = 0.0; double mz_104792 = 0.0;
for (Walk t247965(P15_104788); t247965.next();) { Value p_104798 = t247965.now();
{
(void)(mx_104791 = ({ double t247966 = mx_104791; (t247966 + (num(element(p_104798, 0.0)) / num(N8_104789))); }));
(void)(mz_104792 = ({ double t247967 = mz_104792; (t247967 + (num(element(p_104798, 2.0)) / num(N8_104789))); }));
}
}
{ double n3_104799 = 0.0;
for (; (n3_104799 < 6.0); (n3_104799 = (n3_104799 + 1.0))) {
{
Value p_104800 = element(P15_104788, Jmod(n3_104799, num(N8_104789))); Value q2_104801 = element(P15_104788, Jmod((n3_104799 + 1.0), num(N8_104789))); double d_104802 = ({ const double t247972 = ({ double t247971 = ({ Value t247969 = element(q2_104801, 0.0); (num(t247969) - num(element(p_104800, 0.0))); }); Jhypot(t247971, ({ Value t247970 = element(q2_104801, 2.0); (num(t247970) - num(element(p_104800, 2.0))); })); }); truthy(t247972) ? t247972 : 1.0; });
double x_104803 = (({ Value t247973 = element(q2_104801, 2.0); (num(t247973) - num(element(p_104800, 2.0))); }) / d_104802); double z_104804 = (({ Value t247974 = element(p_104800, 0.0); (num(t247974) - num(element(q2_104801, 0.0))); }) / d_104802);
if ((({ double t247979 = ({ double t247976 = x_104803; (t247976 * ({ double t247975 = mx_104791; (t247975 - num(element(p_104800, 0.0))); })); }); (t247979 + ({ double t247978 = z_104804; (t247978 * ({ double t247977 = mz_104792; (t247977 - num(element(p_104800, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_104803 = (-x_104803));
(void)(z_104804 = (-z_104804));
}
}
Value t_104805 = element(l_104784, ((n3_104799 < 3.0) ? 0.0 : 1.0)); double j_104806 = (Jmod(n3_104799, 3.0) * 4.0);
(void)({ const double t247980 = x_104803; put(t_104805, Value(j_104806), Value(t247980)); t247980; });
(void)({ const double t247981 = z_104804; put(t_104805, Value((j_104806 + 1.0)), Value(t247981)); t247981; });
(void)({ const double t247987 = ({ double t247986 = ({ double t247983 = x_104803; (t247983 * ({ Value t247982 = element(e_104787, 0.0); (num(t247982) - num(element(p_104800, 0.0))); })); }); (t247986 + ({ double t247985 = z_104804; (t247985 * ({ Value t247984 = element(e_104787, 2.0); (num(t247984) - num(element(p_104800, 2.0))); })); })); }); put(t_104805, Value((j_104806 + 2.0)), Value(t247987)); t247987; });
(void)({ const double t247988 = y_104790; put(t_104805, Value((j_104806 + 3.0)), Value(t247988)); t247988; });
}
} }
return l_104784;
}
// function 149593
Value w17763(const Call& c) { (void)c;     Value a2_104977 = c[0]; Value b_104978 = c[1]; 
return Value(({ Value t248390 = element(a2_104977, 0.0); (num(t248390) - num(element(b_104978, 0.0))); }));
}
// aside5 149703
Value w17775(const Call& c) { Globals& G = *now_; (void)c;     Value i_105059 = c[0]; Value box11_105060 = c[1]; Value k_105061 = c[2]; 
Value E2_105062 = element(G.ENDS_940, i_105059); Value C7_105063 = ({ Value t248513; t248513 = ({ const Value t248514 = E2_105062; if (t248514.none()) goto L248512; get(t248514, NM(1573), SITE(158468)); }); L248512: t248513; });
if (truthy(({ const Value t248516 = ({ const bool t248515 = !truthy(C7_105063); t248515 ? Value(t248515) : get(E2_105062, NM(212), SITE(158469)); }); truthy(t248516) ? t248516 : Value(equal(get(C7_105063, NM(271), SITE(158470)), TX(287))); }))) {
return Value(0.0);
}
double s2_105064 = (equal(get(C7_105063, NM(271), SITE(158471)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t248517[] = {box11_105060}; call(G.upright3_4964, undefined, t248517, uint32_t(1)); }))) {
{
Value q2_105070 = element(G.SIDES_971, i_105059); Value f3_105071 = ({ Value t248519; t248519 = ({ const Value t248522 = ({ const Value t248521 = ({ const Value t248520 = q2_105070; if (t248520.none()) goto L248518; get(t248520, NM(57), SITE(158472)); }); if (t248521.none()) goto L248518; get(t248521, NM(191), SITE(158473)); }); if (t248522.none()) goto L248518; element(t248522, 0.0); }); L248518: t248519; });
return Value(((-s2_105064) * ({ Value t248524 = element(G.LEAN3_4966, 1.0); Jmin(num(t248524), ({ Value t248523 = element(G.LEAN3_4966, 0.0); Jmax(num(t248523), (truthy(f3_105071) ? ((((num(get(box11_105060, NM(4), SITE(158474))) / 2.0) / num(k_105061)) + 1.5) - num(f3_105071)) : 0.0)); })); })));
}
}
Value u_105065 = ({ Value t248526; t248526 = ({ const Value t248529 = ({ const Value t248528 = ({ const Value t248527 = element(G.SIDES_971, i_105059); if (t248527.none()) goto L248525; get(t248527, NM(450), SITE(158475)); }); if (t248528.none()) goto L248525; get(t248528, NM(191), SITE(158476)); }); if (t248529.none()) goto L248525; element(t248529, 0.0); }); L248525: t248526; }); double half6_105066 = (((num(get(box11_105060, NM(4), SITE(158477))) / 2.0) / num(k_105061)) - 0.8); const Value t248531 = listOf(({ const Value t248530[] = {i_105059, C7_105063, Value((half6_105066 * 2.0))}; call(G.core_229, undefined, t248530, uint32_t(3)); })); Value l_105067 = element(t248531, 0.0); Value r4_105068 = element(t248531, 1.0); double m3_105069 = (truthy(u_105065) ? (s2_105064 * Jmin(9.0, Jmax(0.0, ((((num(get(box11_105060, NM(4), SITE(158478))) / 2.0) / num(k_105061)) + 1.0) - num(u_105065))))) : 0.0);
return ({ const Value t248532[] = {i_105059, C7_105063, ({ const Value t248533[] = {Value(m3_105069), Value((num(r4_105068) - half6_105066)), Value(({ double t248534 = (num(r4_105068) - half6_105066); Jmax(t248534, num(add(l_105067, Value(half6_105066)))); }))}; call(G.clamp15_4959, undefined, t248533, uint32_t(3)); }), Value(half6_105066), Value((num(r4_105068) - half6_105066)), Value(({ double t248535 = (num(r4_105068) - half6_105066); Jmax(t248535, num(add(l_105067, Value(half6_105066)))); })), (truthy(u_105065) ? Value((s2_105064 * ((((num(get(box11_105060, NM(4), SITE(158479))) / 2.0) / num(k_105061)) + 1.0) - num(u_105065)))) : null), Value(s2_105064)}; call(G.whole2_4969, undefined, t248532, uint32_t(8)); });
}
// drop 150204
Value w17830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105311 = c[0]; 
Value D11_105312 = get(self, NM(1074), SITE(159246)); double a2_105313 = (num(i_105311) * G.S21_4986); double b_105314 = ({ double t249257 = ({ const Value t249253 = self; const Value t249255 = get(t249253, NM(126), SITE(159247)); const double t249256 = (num(t249255) - 1.0); set(t249253, NM(126), Value(t249256), SITE(159248)); t249256; }); (t249257 * G.S21_4986); });
if (!(a2_105313 == b_105314)) {
{
(void)({ const Value t249258 = D11_105312; ({ const Value t249259[] = {Value(a2_105313), Value(b_105314), Value((b_105314 + G.S21_4986))}; invoke(t249258, NM(3717), SITE(159249), t249259, uint32_t(3)); }); });
(void)({ const Value t249260 = get(self, NM(143), SITE(159250)); ({ const Value t249261[] = {Value((num(i_105311) * 48.0)), Value((num(get(self, NM(126), SITE(159251))) * 48.0)), Value(((num(get(self, NM(126), SITE(159252))) * 48.0) + 48.0))}; invoke(t249260, NM(3717), SITE(159253), t249261, uint32_t(3)); }); });
(void)({ const Value t249262 = get(self, NM(456), SITE(159254)); ({ const Value t249263[] = {Value((num(i_105311) * 4.0)), Value((num(get(self, NM(126), SITE(159255))) * 4.0)), Value(((num(get(self, NM(126), SITE(159256))) * 4.0) + 4.0))}; invoke(t249262, NM(3717), SITE(159257), t249263, uint32_t(3)); }); });
(void)({ Value t249266 = get(self, NM(169), SITE(159260)); ({ const Value t249265 = ({ Value t249264 = get(self, NM(169), SITE(159258)); element(t249264, get(self, NM(126), SITE(159259))); }); put(t249266, i_105311, t249265); t249265; }); });
}
}
return undefined;
}
// Wreck 150884
Value w17864(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_5096;
}
// function 151931
Value w17946(const Call& c) { (void)c;   const double up6_106019 = num(c.fn->held_()[0]);  Value v_106022 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_106022) * up6_106019))) | i32(0.0)));
}
// x0 152049
Value w17956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t250800 = ({ Value t250798 = ({ Value t250797 = get(self, NM(166), SITE(160367)); add(t250797, get(self, NM(557), SITE(160368))); }); add(t250798, (truthy(get(self, NM(2255), SITE(160371))) ? get(get(self, NM(2255), SITE(160369)), NM(1571), SITE(160370)) : Value(0.0))); }); (num(t250800) - num((truthy(get(get(self, NM(3448), SITE(160379)), NM(244), SITE(160380))) ? ({ const Value t250799[] = {get(get(self, NM(3448), SITE(160372)), NM(723), SITE(160373)), get(get(self, NM(3448), SITE(160374)), NM(166), SITE(160375)), get(self, NM(381), SITE(160376))}; call(G.mix12_5014, undefined, t250799, uint32_t(3)); }) : get(get(self, NM(3448), SITE(160377)), NM(166), SITE(160378))))); }));
}
// driver 152244
Value w17971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106130 = c[0]; Value layer_106131 = c[1]; 
Value a2_106132 = ({ const Value t251132 = ({ const Value t251131[] = {TX(4719), x_106130, layer_106131}; construct(G.Actor2_5053, t251131, uint32_t(3)); }); set(self, NM(1778), t251132, SITE(160673)); t251132; });
(void)({ const Value t251135 = ({ const Value t251134 = ({ const Value t251133 = self; invoke(t251133, NM(880), SITE(160674), nullptr, uint32_t(0)); }); set(a2_106132, NM(256), t251134, SITE(160675)); t251134; }); set(a2_106132, NM(481), t251135, SITE(160676)); t251135; });
if (truthy(get(self, NM(1082), SITE(160677)))) {
(void)({ const bool t251136 = false; set(a2_106132, NM(310), Value(t251136), SITE(160678)); t251136; });
}
(void)({ const Value t251137 = get(self, NM(200), SITE(160679)); ({ const Value t251138[] = {a2_106132}; invoke(t251137, NM(2), SITE(160680), t251138, uint32_t(1)); }); });
return a2_106132;
}
// doused 152670
Value w18001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3751), SITE(161403));
}
// X 153248
Value f18024(Value m3_106674, Value ox_106666, Value k_106668) { 
return add(ox_106666, Value((num(m3_106674) * num(k_106668))));
}
// one 153432
Value w18043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106764 = c[0]; Value v_106765 = c[1]; Value a2_106766 = c[2]; 
Value T6_106767 = get(self, NM(372), SITE(162400)); Value B14_106768 = get(a2_106766, NM(481), SITE(162401));
(void)({ const Value t253166 = (truthy(({ const Value t253165 = T6_106767; truthy(t253165) ? t253165 : get(self, NM(2769), SITE(162407)); })) ? ({ Obj* t253159 = object(3); copyInto(t253159, B14_106768); t253159->put(NM(49), ({ const Value t253160 = get(self, NM(2769), SITE(162402)); truthy(t253160) ? t253160 : get(B14_106768, NM(49), SITE(162403)); })); copyInto(t253159, (truthy(T6_106767) ? ({ const Value t253161 = global(NM(50), SITE(162404)); ({ const Value t253162[] = {({ const Value t253163 = listed({TX(530), TX(2688), TX(88), TX(14063), TX(208), TX(209)}); ({ const Value t253164[] = {Value(function(w18044, "", 1, {T6_106767, B14_106768}, 2))}; invoke(t253163, NM(16), SITE(162405), t253164, uint32_t(1)); }); })}; invoke(t253161, NM(1380), SITE(162406), t253162, uint32_t(1)); }); }) : Value(0.0))); Value{t253159}; }) : B14_106768); set(a2_106766, NM(256), t253166, SITE(162408)); t253166; });
Value X_106769 = ({ const Value t253167 = v_106765; ({ const Value t253168[] = {get(a2_106766, NM(7), SITE(162409))}; invoke(t253167, NM(477), SITE(162410), t253168, uint32_t(1)); }); }); Value k_106770 = get(v_106765, NM(152), SITE(162411)); double late3_106771 = ({ Value t253170 = get(a2_106766, NM(1236), SITE(162412)); (num(t253170) - num(({ const Value t253169 = get(a2_106766, NM(1069), SITE(162413)); truthy(t253169) ? t253169 : Value(0.0); }))); });
if (((less(X_106769, Value((-40.0)), 0) || less(X_106769, add(get(v_106765, NM(4), SITE(162414)), Value(40.0)), 1)) || (late3_106771 < 0.0))) {
return undefined;
}
if (truthy(get(a2_106766, NM(3730), SITE(162415)))) {
(void)({ const Value t253172 = ({ const Value t253171[] = {Value((late3_106771 / num(get(a2_106766, NM(3730), SITE(162416)))))}; call(G.clamp19_5013, undefined, t253171, uint32_t(1)); }); set(a2_106766, NM(375), t253172, SITE(162417)); t253172; });
}
if (truthy(({ const Value t253175 = ({ const Value t253174 = get(a2_106766, NM(1188), SITE(162418)); !truthy(t253174) ? t253174 : Value(({ Value t253173 = get(a2_106766, NM(1236), SITE(162419)); less(t253173, get(a2_106766, NM(1188), SITE(162420)), 0); })); }); !truthy(t253175) ? t253175 : Value(!truthy(get(a2_106766, NM(1963), SITE(162421)))); }))) {
return undefined;
}
(void)({ const Value t253176 = x_106764; invoke(t253176, NM(35), SITE(162422), nullptr, uint32_t(0)); });
if (truthy(({ const Value t253178 = get(a2_106766, NM(1188), SITE(162423)); !truthy(t253178) ? t253178 : Value(({ Value t253177 = get(a2_106766, NM(1236), SITE(162424)); less(t253177, get(a2_106766, NM(1188), SITE(162425)), 0); })); }))) {
{
Value d_106773 = get(self, NM(1073), SITE(162426)); Value ox_106774 = ({ const Value t253179 = v_106765; ({ const Value t253180[] = {get(self, NM(321), SITE(162427))}; invoke(t253179, NM(477), SITE(162428), t253180, uint32_t(1)); }); });
(void)({ const Value t253181 = x_106764; invoke(t253181, NM(119), SITE(162429), nullptr, uint32_t(0)); });
if (truthy(({ const Value t253182 = get(self, NM(1067), SITE(162430)); !truthy(t253182) ? t253182 : get(a2_106766, NM(1963), SITE(162431)); }))) {
{
(void)({ const Value t253183 = self; ({ const Value t253184[] = {x_106764, ox_106774, get(v_106765, NM(8), SITE(162432)), k_106770}; invoke(t253183, NM(360), SITE(162433), t253184, uint32_t(4)); }); });
if (({ Value t253185 = get(a2_106766, NM(1236), SITE(162434)); less(t253185, Value((num(get(a2_106766, NM(1188), SITE(162435))) * 0.7)), 1); })) {
(void)({ const Value t253186 = x_106764; ({ const Value t253187[] = {add(ox_106774, Value((num(element(d_106773, 0.0)) * num(k_106770)))), Value(({ Value t253188 = get(v_106765, NM(8), SITE(162436)); (num(t253188) - (num(add(element(d_106773, 2.0), Value(0.02))) * num(k_106770))); })), Value((({ Value t253189 = element(d_106773, 1.0); (num(t253189) - num(element(d_106773, 0.0))); }) * num(k_106770))), Value((num(element(d_106773, 2.0)) * num(k_106770)))}; invoke(t253186, NM(120), SITE(162437), t253187, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t253190 = x_106764; ({ const Value t253191[] = {add(ox_106774, Value((num(element(d_106773, 0.0)) * num(k_106770)))), Value(({ Value t253192 = get(v_106765, NM(8), SITE(162438)); (num(t253192) - (num(element(d_106773, 3.0)) * num(k_106770))); })), Value((({ Value t253193 = element(d_106773, 1.0); (num(t253193) - num(element(d_106773, 0.0))); }) * num(k_106770))), Value((({ Value t253195 = element(d_106773, 3.0); (num(t253195) - num((({ Value t253194 = get(a2_106766, NM(1236), SITE(162439)); less(t253194, Value((num(get(a2_106766, NM(1188), SITE(162440))) * 0.75)), 1); }) ? Value(0.0) : element(d_106773, 2.0)))); }) * num(k_106770)))}; invoke(t253190, NM(120), SITE(162441), t253191, uint32_t(4)); }); });
}
(void)({ const Value t253196 = x_106764; invoke(t253196, NM(121), SITE(162442), nullptr, uint32_t(0)); });
}
}
(void)f5356(x_106764, X_106769, get(v_106765, NM(8), SITE(162443)), k_106770, a2_106766);
(void)({ const Value t253197 = x_106764; invoke(t253197, NM(40), SITE(162444), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 154720
Value f18142(Value v_107477, Value r4_107462, double kin5_107465) { 
Value a2_107478 = ({ const Value t255136 = get(r4_107462, NM(189), SITE(164217)); ({ const Value t255137[] = {v_107477}; invoke(t255136, NM(193), SITE(164218), t255137, uint32_t(1)); }); });
return ((kin5_107465 > 0.0) ? ({ const Value t255138 = a2_107478; ({ const Value t255139[] = {Value(function(w18143, "", 2, {v_107477, Value(kin5_107465)}, 2))}; invoke(t255138, NM(16), SITE(164219), t255139, uint32_t(1)); }); }) : a2_107478);
}
Value w18142(const Call& c) { (void)c; const Value r4_107462 = c.fn->held_()[0]; const double kin5_107465 = num(c.fn->held_()[1]); return Value(f18142(c[0], r4_107462, kin5_107465)); }
// function 154863
Value w18161(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_107518 = c.fn->held_()[0];  Value o_107528 = c[0]; 
Value h4_107529 = get(ve_107518, NM(501), SITE(164330));
if (truthy(h4_107529)) {
{
for (Keys t255231(h4_107529); t255231.next();) { Value k_107530 = t255231.now();
if (!truthy(({ const Value t255232 = G.PLACE2_5114; ({ const Value t255233[] = {k_107530}; invoke(t255232, NM(84), SITE(164331), t255233, uint32_t(1)); }); }))) {
(void)({ const Value t255234 = element(h4_107529, k_107530); put(o_107528, k_107530, t255234); t255234; });
}
}
}
}
return o_107528;
}
// paint 154926
Value w18169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107577 = c[0]; Value rival_107578 = c[1]; Value dt_107579 = c[2]; 
if (truthy(({ const bool t255345 = !truthy(get(self, NM(1595), SITE(164435))); !t255345 ? Value(t255345) : ({ const Value t255340 = get(get(self, NM(103), SITE(164436)), NM(746), SITE(164437)); ({ const Value t255341[] = {({ const Value t255342 = G.TICK_248; invoke(t255342, NM(81), SITE(164438), nullptr, uint32_t(0)); }), ({ const Value t255344 = get(t_107577, NM(1519), SITE(164439)); !t255344.none() ? t255344 : Value((num(({ const Value t255343 = get(t_107577, NM(1991), SITE(164440)); truthy(t255343) ? t255343 : Value(0.0); })) / 3.6)); })}; invoke(t255340, NM(681), SITE(164441), t255341, uint32_t(2)); }); }); }))) {
(void)({ const Value t255346 = get(self, NM(103), SITE(164442)); invoke(t255346, NM(1960), SITE(164443), nullptr, uint32_t(0)); });
}
{
Value A3_107631 = get(self, NM(756), SITE(164444)); Value B14_107632 = get(get(global(NM(5), SITE(164445)), NM(6), SITE(164446)), NM(18), SITE(164447));
(void)({ const Value t255347 = G.EYE_113; const Value t255349 = get(t255347, NM(36), SITE(164448)); const Value t255350 = add(t255349, Value(((truthy(({ const Value t255357 = A3_107631; !truthy(t255357) ? t255357 : Value(!truthy(({ const Value t255355 = B14_107632; ({ const Value t255356[] = {TX(2646)}; invoke(t255355, NM(2082), SITE(164451), t255356, uint32_t(1)); }); }))); })) ? ({ Value t255354 = ({ const Value t255351[] = {Value((((num(({ Value t255353 = ({ Value t255352 = element(A3_107631, 0.0); add(t255352, element(A3_107631, 1.0)); }); add(t255353, element(A3_107631, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_5109, undefined, t255351, uint32_t(1)); }); (num(t255354) - num(get(G.EYE_113, NM(36), SITE(164449)))); }) : (-num(get(G.EYE_113, NM(36), SITE(164450))))) * 0.06))); set(t255347, NM(36), t255350, SITE(164452)); t255350; });
Value on15_107633 = ({ const Value t255358 = B14_107632; ({ const Value t255359[] = {TX(290)}; invoke(t255358, NM(2082), SITE(164453), t255359, uint32_t(1)); }); });
if ((truthy(on15_107633) ? less(get(G.EYE_113, NM(36), SITE(164454)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(164455)), Value(0.65), 1))) {
(void)({ const Value t255360 = B14_107632; ({ const Value t255361[] = {TX(290), Value(!truthy(on15_107633))}; invoke(t255360, NM(19), SITE(164456), t255361, uint32_t(2)); }); });
}
}
Value x_107580 = ({ const Value t255362 = get(self, NM(103), SITE(164457)); invoke(t255362, NM(1285), SITE(164458), nullptr, uint32_t(0)); });
if ((!truthy(x_107580) || !truthy(get(self, NM(1556), SITE(164459))))) {
return undefined;
}
const Value t255363 = get(self, NM(103), SITE(164460)); needObject(t255363); Value w_107581 = get(t255363, NM(4), SITE(164461)); Value h4_107582 = get(t255363, NM(140), SITE(164462)); Value hh_107583 = add(h4_107582, get(get(self, NM(103), SITE(164463)), NM(394), SITE(164464))); Value FIN_107584 = get(get(self, NM(1556), SITE(164465)), NM(1852), SITE(164466)); Value end2_107585 = add(FIN_107584, get(get(self, NM(1556), SITE(164467)), NM(2023), SITE(164468))); Value pos_107586 = ({ const Value t255364 = get(t_107577, NM(1911), SITE(164469)); truthy(t255364) ? t255364 : Value(0.0); }); Value f3_107587 = ({ const Value t255365 = self; invoke(t255365, NM(386), SITE(164470), nullptr, uint32_t(0)); }); Value wide4_107588 = get(f3_107587, NM(62), SITE(164471)); Value menus_107589 = ({ const Value t255370 = ({ const Value t255366 = get(get(global(NM(5), SITE(164472)), NM(6), SITE(164473)), NM(18), SITE(164474)); ({ const Value t255367[] = {TX(5356)}; invoke(t255366, NM(2082), SITE(164475), t255367, uint32_t(1)); }); }); truthy(t255370) ? t255370 : Value(!truthy(({ const Value t255368 = get(get(global(NM(5), SITE(164476)), NM(6), SITE(164477)), NM(18), SITE(164478)); ({ const Value t255369[] = {TX(5196)}; invoke(t255368, NM(2082), SITE(164479), t255369, uint32_t(1)); }); }))); }); bool over25_107590 = (!truthy(wide4_107588) && less(get(f3_107587, NM(13), SITE(164480)), Value(0.0), 1)); double mapH_107591 = (truthy(wide4_107588) ? 48.0 : (truthy(({ const Value t255372 = get(G.HUD_71, NM(551), SITE(164481)); !truthy(t255372) ? t255372 : Value(!truthy(({ const Value t255371 = get(G.HUD_71, NM(147), SITE(164482)); !truthy(t255371) ? t255371 : Value(less(global(NM(10), SITE(164483)), Value(680.0), 1)); }))); })) ? 0.0 : (over25_107590 ? 50.0 : Jmin(58.0, (num(h4_107582) * 0.34))))); Value menu_107592 = ({ const Value t255373 = wide4_107588; !truthy(t255373) ? t255373 : menus_107589; }); Value veil4_107593 = ({ const Value t255377 = (({ Value t255376 = get(self, NM(1052), SITE(164486)); equal(t255376, ({ 0.0; undefined; })); }) ? Value(num(menus_107589)) : ({ Value t255375 = get(self, NM(1052), SITE(164484)); add(t255375, Value(({ double t255374 = (num(menus_107589) - num(get(self, NM(1052), SITE(164485)))); (t255374 * Jmin(1.0, (num(dt_107579) * 6.0))); }))); })); set(self, NM(1052), t255377, SITE(164487)); t255377; }); Value roof6_107594 = ({ const Value t255382 = ({ const Value t255379 = ({ const bool t255378 = over25_107590; !t255378 ? Value(t255378) : Value(mapH_107591); }); !truthy(t255379) ? t255379 : Value(!truthy(get(f3_107587, NM(260), SITE(164488)))); }); !truthy(t255382) ? t255382 : ({ const Value t255380 = get(get(global(NM(5), SITE(164489)), NM(6), SITE(164490)), NM(18), SITE(164491)); ({ const Value t255381[] = {TX(5117)}; invoke(t255380, NM(2082), SITE(164492), t255381, uint32_t(1)); }); }); }); double crown3_107595 = (over25_107590 ? ({ Value t255383 = get(f3_107587, NM(13), SITE(164493)); (num(t255383) - num((truthy(roof6_107594) ? add(get(f3_107587, NM(1494), SITE(164494)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side8_107596 = ({ const Value t255390 = ({ const Value t255385 = ({ const Value t255384 = wide4_107588; !truthy(t255384) ? t255384 : Value(!truthy(get(f3_107587, NM(58), SITE(164495)))); }); !truthy(t255385) ? t255385 : get(self, NM(1849), SITE(164496)); }); !truthy(t255390) ? t255390 : Value(equal(({ Value t255387; t255387 = get(({ const Value t255388 = self; const Value t255389 = get(t255388, NM(3849), SITE(164497)); if (t255389.none()) goto L255386; call(t255389, t255388, nullptr, uint32_t(0)); }), NM(1456), SITE(164498)); L255386: t255387; }), Value(0.0))); }); Value map_107597 = Value(function(w18170, "map", 0, {roof6_107594, Value(over25_107590), Value(mapH_107591), h4_107582, Value(crown3_107595), menu_107592, wide4_107588, t_107577, x_107580, w_107581, f3_107587, rival_107578, end2_107585, FIN_107584, side8_107596, self}, 2));
if ((!truthy(wide4_107588) && !over25_107590)) {
(void)call(map_107597, undefined, nullptr, uint32_t(0));
}
Value top3_107598 = (truthy(wide4_107588) ? Value(4.0) : (over25_107590 ? add(get(f3_107587, NM(13), SITE(164499)), Value((truthy(mapH_107591) ? 68.0 : 16.0))) : Value((mapH_107591 + 10.0)))); double high4_107599 = (over25_107590 ? 0.0 : (num(top3_107598) - 4.0)); double H7_107600 = (num(h4_107582) - num(top3_107598)); Value tall2_107601 = ({ const Value t255391 = wide4_107588; truthy(t255391) ? t255391 : Value((H7_107600 > 230.0)); }); Value sky3_107602 = (truthy(wide4_107588) ? get(f3_107587, NM(13), SITE(164500)) : (over25_107590 ? Value(((crown3_107595 + mapH_107591) + 8.0)) : top3_107598)); double k0_107603 = ({ Value t255394 = (truthy(wide4_107588) ? ({ const Value t255392[] = {Value((num(w_107581) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_5109, undefined, t255392, uint32_t(3)); }) : Value((truthy(tall2_107601) ? 17.0 : (less(w_107581, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t255394), (((H7_107600 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t255393 = G.ART2_708; element(t255393, get(self, NM(83), SITE(164501))); }), NM(42), SITE(164502)))))); }); Value sc_107604 = get(self, NM(2202), SITE(164503)); bool on14_107605 = less(get(sc_107604, NM(702), SITE(164504)), Value(0.0), 1);
(void)({ const Value t255395 = sc_107604; ({ const Value t255396[] = {t_107577, dt_107579, pos_107586}; invoke(t255395, NM(681), SITE(164505), t255396, uint32_t(3)); }); });
Value cam_107606 = ({ const Value t255397 = self; ({ const Value t255398[] = {({ const Value t255399 = sc_107604; invoke(t255399, NM(1522), SITE(164506), nullptr, uint32_t(0)); }), t_107577, dt_107579, w_107581, Value(k0_107603)}; invoke(t255397, NM(3850), SITE(164507), t255398, uint32_t(5)); }); }); Value mo_107607 = get(self, NM(1452), SITE(164508)); Value a2_107608 = ({ Value t255400 = G.ART2_708; element(t255400, get(self, NM(83), SITE(164509))); }); Value at19_107609 = (on14_107605 ? get(cam_107606, NM(81), SITE(164510)) : Value(0.36)); bool quiet4_107610 = ((std::fabs((num(get(cam_107606, NM(1453), SITE(164511))) - 1.0)) < 0.02) && less(get(t_107577, NM(1912), SITE(164512)), Value(4.0), 0));
(void)({ const Value t255401 = mo_107607; ({ const Value t255402[] = {t_107577, dt_107579, made(SHAPE(2503), {at19_107609, Value(Jmin(0.3, ((num(lengthOf(a2_107608, SITE(164513))) * k0_107603) / num(w_107581)))), Value(0.08), get(element(get(a2_107608, NM(236), SITE(164514)), 0.0), NM(61), SITE(164515)), Value(0.1)})}; invoke(t255401, NM(681), SITE(164516), t255402, uint32_t(3)); }); });
Value hold4_107611 = ({ const Value t255403 = mo_107607; ({ const Value t255404[] = {(truthy(({ const Value t255406 = ({ const Value t255405 = rival_107578; !truthy(t255405) ? t255405 : Value(less(get(t_107577, NM(1912), SITE(164518)), Value(2.0), 3)); }); !truthy(t255406) ? t255406 : Value(quiet4_107610); })) ? Value((num(get(rival_107578, NM(1911), SITE(164517))) - num(pos_107586))) : null), Value(k0_107603), w_107581, at19_107609, lengthOf(a2_107608, SITE(164519)), dt_107579}; invoke(t255403, NM(99), SITE(164520), t255404, uint32_t(6)); }); }); double near15_107612 = (truthy(wide4_107588) ? (num(h4_107582) * num(get(f3_107587, NM(433), SITE(164521)))) : ({ Value t255410 = add(top3_107598, Value(({ double t255407 = (H7_107600 - num(get(f3_107587, NM(434), SITE(164522)))); (t255407 * (less(get(G.HUD_71, NM(551), SITE(164523)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Value t255411 = ((less(get(f3_107587, NM(159), SITE(164525)), Value(200.0), 1) && !truthy(get(self, NM(1849), SITE(164526)))) ? Value((num(get(f3_107587, NM(159), SITE(164524))) - 16.0)) : h4_107582); Jmin(Jmin(num(t255410), num(t255411)), num(((((over25_107590 && !truthy(get(self, NM(1849), SITE(164529)))) && less(get(G.HUD_71, NM(551), SITE(164530)), Value(3.0), 0)) && !truthy(({ const Value t255408 = get(get(global(NM(5), SITE(164531)), NM(6), SITE(164532)), NM(18), SITE(164533)); ({ const Value t255409[] = {TX(1949)}; invoke(t255408, NM(2082), SITE(164534), t255409, uint32_t(1)); }); }))) ? Value((truthy(get(G.HUD_71, NM(551), SITE(164528))) ? ((num(h4_107582) - num(get(f3_107587, NM(434), SITE(164527)))) - 40.0) : (num(h4_107582) - 40.0))) : h4_107582))); })); bool flat22_107613 = ((over25_107590 && !truthy(get(self, NM(1849), SITE(164535)))) && !truthy(get(G.HUD_71, NM(551), SITE(164536)))); double room9_107614 = ({ double t255412 = (near15_107612 - num(sky3_107602)); (t255412 - (less(global(NM(10), SITE(164537)), Value(680.0), 1) ? 52.0 : 46.0)); }); double most2_107615 = (flat22_107613 ? (((room9_107614 - 25.0) > ((num(get(a2_107608, NM(42), SITE(164540))) * k0_107603) * 0.8)) ? ((room9_107614 - 25.0) / num(get(a2_107608, NM(42), SITE(164538)))) : Jmax(8.0, ((room9_107614 - 2.0) / num(get(a2_107608, NM(42), SITE(164539)))))) : 99.0); double k_107616 = ({ double t255414 = ({ double t255413 = (k0_107603 * num(get(cam_107606, NM(1453), SITE(164541)))); Jmin(Jmin(most2_107615, t255413), Jmax(k0_107603, ((H7_107600 * 0.86) / Jmax(1.0, num(get(cam_107606, NM(226), SITE(164542))))))); }); (t255414 * (truthy(get(mo_107607, NM(220), SITE(164544))) ? (Jmin(1.0, num(get(mo_107607, NM(57), SITE(164543)))) * num(hold4_107611)) : 1.0)); }); double eye5_107617 = ({ double t255418 = (on14_107605 ? ({ Value t255415 = get(cam_107606, NM(3733), SITE(164545)); (num(t255415) - ((num(get(cam_107606, NM(81), SITE(164546))) * num(w_107581)) / k_107616)); }) : (num(pos_107586) - ((num(w_107581) * 0.36) / k_107616))); (t255418 - num((truthy(get(mo_107607, NM(220), SITE(164548))) ? ({ const Value t255416 = mo_107607; ({ const Value t255417[] = {w_107581, Value(k_107616)}; invoke(t255416, NM(1454), SITE(164547), t255417, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_107618 = Value(function(w18173, "X", 1, {Value(eye5_107617), Value(k_107616)}, 2)); bool beside8_107619 = ({ const bool t255419 = (flat22_107613 && ((room9_107614 - 25.0) <= ((num(get(a2_107608, NM(42), SITE(164549))) * k0_107603) * 0.8))); set(self, NM(432), Value(t255419), SITE(164550)); t255419; }); Value lane3_107620 = listed({Value((near15_107612 - (beside8_107619 ? Jmin((H7_107600 * 0.46), 32.0) : (truthy(tall2_107601) ? Jmin((H7_107600 * 0.46), (4.7 * k0_107603)) : (H7_107600 * 0.46))))), Value(near15_107612)});
(void)({ const double t255420 = (flat22_107613 ? (less(global(NM(10), SITE(164551)), Value(680.0), 1) ? 20.0 : 14.0) : 0.0); set(self, NM(882), Value(t255420), SITE(164552)); t255420; });
(void)({ const Value t255421 = listed({Value(f18173(Value((num(pos_107586) - num(lengthOf(a2_107608, SITE(164553))))), eye5_107617, k_107616)), Value((near15_107612 - (num(get(a2_107608, NM(42), SITE(164554))) * k_107616))), Value(f18173(pos_107586, eye5_107617, k_107616)), Value(near15_107612)}); set(self, NM(1891), t255421, SITE(164555)); t255421; });
bool help_107621 = ((less(get(self, NM(1574), SITE(164556)), Value(0.0), 1) && less(get(t_107577, NM(1912), SITE(164557)), Value(2.0), 2)) && less(pos_107586, Value(30.0), 0));
if (help_107621) {
(void)({ const Value t255422 = get(self, NM(1923), SITE(164558)); ({ const Value t255423[] = {dt_107579, pos_107586, ({ const Value t255424 = get(t_107577, NM(1912), SITE(164559)); truthy(t255424) ? t255424 : Value(0.0); })}; invoke(t255422, NM(681), SITE(164560), t255423, uint32_t(3)); }); });
}
{
double to2_107660 = ((less(get(t_107577, NM(1912), SITE(164561)), Value(2.0), 0) && less(pos_107586, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_107661 = ({ const Value t255425 = get(self, NM(1049), SITE(164562)); !t255425.none() ? t255425 : Value(to2_107660); });
(void)({ const Value t255427 = add(o_107661, ({ const Value t255426[] = {Value((to2_107660 - num(o_107661))), Value(((-num(dt_107579)) * 1.1)), Value((num(dt_107579) * 0.6))}; call(G.clamp22_5109, undefined, t255426, uint32_t(3)); })); set(self, NM(1049), t255427, SITE(164563)); t255427; });
}
Value ve_107622 = (truthy(({ Value t255429; t255429 = ({ const Value t255430 = get(self, NM(3842), SITE(164565)); if (t255430.none()) goto L255428; get(t255430, NM(501), SITE(164566)); }); L255428: t255429; })) ? get(self, NM(3842), SITE(164564)) : null); Value cheer_107623 = ({ const Value t255431 = self; ({ const Value t255432[] = {t_107577, dt_107579}; invoke(t255431, NM(2282), SITE(164567), t255432, uint32_t(2)); }); });
if (truthy(ve_107622)) {
(void)({ const Value t255433 = cheer_107623; set(ve_107622, NM(403), t255433, SITE(164568)); t255433; });
}
Value flat12_107624 = Value(function(w18174, "flat12", 0, {x_107580, dt_107579, mo_107607, Value(k_107616), Value(high4_107599), w_107581, hh_107583, lane3_107620, ve_107622, t_107577, top3_107598, Value(eye5_107617), Value(on14_107605), cam_107606, Value(k0_107603), FIN_107584, X_107618, end2_107585, sky3_107602, wide4_107588, h4_107582, f3_107587, Value(H7_107600), rival_107578, pos_107586, sc_107604, Value(help_107621), a2_107608, self}, 2));
Value ride6_107625 = ({ const Value t255434 = self; ({ const Value t255435[] = {ve_107622, FIN_107584, end2_107585}; invoke(t255434, NM(682), SITE(164569), t255435, uint32_t(3)); }); });
if (!truthy(ride6_107625)) {
{
(void)call(flat12_107624, undefined, nullptr, uint32_t(0));
(void)({ const Value t255441 = (truthy(({ Value t255438; t255438 = ({ const Value t255440 = ({ const Value t255439 = ve_107622; if (t255439.none()) goto L255437; get(t255439, NM(1195), SITE(164572)); }); if (t255440.none()) goto L255437; get(t255440, NM(207), SITE(164573)); }); L255437: t255438; })) ? ({ const Value t255436[] = {get(get(ve_107622, NM(1195), SITE(164570)), NM(207), SITE(164571))}; call(G.within_349, undefined, t255436, uint32_t(1)); }) : null); set(self, NM(756), t255441, SITE(164574)); t255441; });
}
} else {
{
Value R6_107690 = get(self, NM(329), SITE(164575)); Value g_107691 = ({ const Value t255446 = ({ Value t255443; t255443 = ({ const Value t255444 = self; const Value t255445 = get(t255444, NM(3849), SITE(164576)); if (t255445.none()) goto L255442; call(t255445, t255444, nullptr, uint32_t(0)); }); L255442: t255443; }); truthy(t255446) ? t255446 : Value(object()); }); Value c2_107692 = get(sc_107604, NM(1929), SITE(164577)); Value v_107693 = ({ const Value t255448 = get(t_107577, NM(1519), SITE(164578)); !t255448.none() ? t255448 : Value((num(({ const Value t255447 = get(t_107577, NM(1991), SITE(164579)); truthy(t255447) ? t255447 : Value(0.0); })) / 3.6)); }); Value coat3_107694 = ({ const Value t255453 = rival_107578; !truthy(t255453) ? t255453 : ({ const Value t255450 = rival_107578; Value t255449 = get(t255450, NM(1223), SITE(164580)); if (!truthy(t255449)) { t255449 = ({ const Value t255451[] = {get(rival_107578, NM(83), SITE(164582)), ({ const Value t255452[] = {get(rival_107578, NM(91), SITE(164583))}; call(G.idOf_384, undefined, t255452, uint32_t(1)); })}; call(G.other_387, undefined, t255451, uint32_t(2)); }); set(t255450, NM(1223), t255449, SITE(164581)); } t255449; }); });
(void)({ const Value t255454 = get(ve_107622, NM(502), SITE(164584)); set(R6_107690, NM(502), t255454, SITE(164585)); t255454; });
Value hurt_107695 = ({ const Value t255455 = self; ({ const Value t255456[] = {t_107577, rival_107578, dt_107579, get(R6_107690, NM(103), SITE(164586))}; invoke(t255455, NM(730), SITE(164587), t255456, uint32_t(4)); }); }); Value W9_107696 = (truthy(({ const Value t255461 = ({ const Value t255457 = get(sc_107604, NM(2195), SITE(164589)); !truthy(t255457) ? t255457 : get(sc_107604, NM(702), SITE(164590)); }); truthy(t255461) ? t255461 : ({ Value t255459; t255459 = ({ const Value t255460 = get(self, NM(1563), SITE(164591)); if (t255460.none()) goto L255458; get(t255460, NM(484), SITE(164592)); }); L255458: t255459; }); })) ? get(self, NM(1563), SITE(164588)) : null);
(void)({ const Value t255463 = (truthy(W9_107696) ? ({ const Value t255462 = get(W9_107696, NM(159), SITE(164593)); truthy(t255462) ? t255462 : Value(less(pos_107586, Value(0.0), 0)); }) : Value((less(get(sc_107604, NM(702), SITE(164594)), Value(0.0), 1) && (less(lengthOf(get(sc_107604, NM(200), SITE(164595)), SITE(164596)), Value(0.0), 1) || !!truthy(get(sc_107604, NM(2255), SITE(164597))))))); set(R6_107690, NM(143), t255463, SITE(164598)); t255463; });
if (truthy(({ const Value t255464 = rival_107578; !truthy(t255464) ? t255464 : Value(less(dt_107579, Value(0.0), 1)); }))) {
{
Value o_107704 = ({ const Value t255466 = self; Value t255465 = get(t255466, NM(3848), SITE(164599)); if (!truthy(t255465)) { t255465 = made(SHAPE(2504), {get(rival_107578, NM(1911), SITE(164601)), Value(0.0)}); set(t255466, NM(3848), t255465, SITE(164600)); } t255465; });
if ((std::fabs(({ Value t255467 = get(rival_107578, NM(1911), SITE(164602)); (num(t255467) - num(get(o_107704, NM(124), SITE(164603)))); })) > 30.0)) {
(void)({ const double t255468 = 0.0; set(o_107704, NM(296), Value(t255468), SITE(164604)); t255468; });
} else {
(void)({ const Value t255469 = o_107704; const Value t255471 = get(t255469, NM(296), SITE(164605)); const Value t255472 = add(t255471, Value(({ double t255475 = ({ double t255474 = (({ Value t255473 = get(rival_107578, NM(1911), SITE(164606)); (num(t255473) - num(get(o_107704, NM(124), SITE(164607)))); }) / num(dt_107579)); (t255474 - num(get(o_107704, NM(296), SITE(164608)))); }); (t255475 * Jmin(1.0, (num(dt_107579) * 8.0))); }))); set(t255469, NM(296), t255472, SITE(164609)); t255472; });
}
(void)({ const double t255478 = ((({ Value t255477 = get(o_107704, NM(296), SITE(164610)); less(t255477, Value((num(({ const Value t255476 = get(o_107704, NM(4), SITE(164611)); !t255476.none() ? t255476 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_107578, NM(1911), SITE(164612)), FIN_107584, 1)) ? 1.0 : 0.0); set(self, NM(3851), Value(t255478), SITE(164613)); t255478; });
(void)({ const Value t255479 = get(o_107704, NM(296), SITE(164614)); set(o_107704, NM(4), t255479, SITE(164615)); t255479; });
(void)({ const Value t255480 = get(rival_107578, NM(1911), SITE(164616)); set(o_107704, NM(124), t255480, SITE(164617)); t255480; });
}
}
Value dead2_107697 = ({ const Value t255481 = W9_107696; !truthy(t255481) ? t255481 : Value(less(get(get(W9_107696, NM(124), SITE(164618)), NM(1990), SITE(164619)), Value(0.12), 1)); }); Value st6_107698 = made(SHAPE(2505), {({ double t255483 = ({ Value t255482 = add(get(R6_107690, NM(103), SITE(164620)), pos_107586); (num(t255482) - (num(lengthOf(a2_107608, SITE(164621))) / 2.0)); }); add(Value(t255483), (truthy(W9_107696) ? get(get(W9_107696, NM(124), SITE(164622)), NM(642), SITE(164623)) : Value(0.0))); }), v_107693, get(ve_107622, NM(502), SITE(164624)), get(get(self, NM(3843), SITE(164625)), NM(488), SITE(164626)), get(self, NM(83), SITE(164627)), lengthOf(a2_107608, SITE(164628)), Value((({ Value t255484 = get(t_107577, NM(449), SITE(164629)); equal(t255484, ({ 0.0; undefined; })); }) || less(get(t_107577, NM(449), SITE(164630)), Value(0.0), 1))), ({ const Value t255485 = sc_107604; ({ const Value t255486[] = {t_107577, get(R6_107690, NM(103), SITE(164631)), ({ const Value t255490 = ({ Value t255488; t255488 = get(({ const Value t255489 = get(ride6_107625, NM(1502), SITE(164632)); if (t255489.none()) goto L255487; get(t255489, NM(1186), SITE(164633)); }), NM(271), SITE(164634)); L255487: t255488; }); truthy(t255490) ? t255490 : Value(0.0); })}; invoke(t255485, NM(184), SITE(164635), t255486, uint32_t(3)); }); }), mo_107607, ({ const Value t255491 = get(sc_107604, NM(197), SITE(164636)); !truthy(t255491) ? t255491 : made(SHAPE(2506), {(truthy(dead2_107697) ? Value(0.0) : get(get(sc_107604, NM(197), SITE(164637)), NM(433), SITE(164638))), (truthy(dead2_107697) ? Value(0.0) : get(get(sc_107604, NM(197), SITE(164639)), NM(227), SITE(164640))), get(get(sc_107604, NM(197), SITE(164641)), NM(392), SITE(164642)), get(get(sc_107604, NM(197), SITE(164643)), NM(158), SITE(164644))}); }), made(SHAPE(2507), {get(ve_107622, NM(234), SITE(164645)), ({ const Value t255492 = get(t_107577, NM(1912), SITE(164646)); truthy(t255492) ? t255492 : Value(0.0); }), ({ const Value t255493 = get(t_107577, NM(574), SITE(164647)); truthy(t255493) ? t255493 : Value(0.0); }), ({ const Value t255494 = get(t_107577, NM(1910), SITE(164648)); truthy(t255494) ? t255494 : Value(0.0); }), get(self, NM(1894), SITE(164649)), cheer_107623, pos_107586, (help_107621 ? get(self, NM(1923), SITE(164650)) : null), (truthy(({ const Value t255495 = c2_107692; !truthy(t255495) ? t255495 : Value(!truthy(get(c2_107692, NM(2324), SITE(164651)))); })) ? c2_107692 : null), ({ const Value t255500 = rival_107578; !truthy(t255500) ? t255500 : made(SHAPE(2508), {get(rival_107578, NM(1563), SITE(164652)), get(rival_107578, NM(83), SITE(164653)), coat3_107694, get(rival_107578, NM(1911), SITE(164654)), ({ const Value t255499 = ({ Value t255497; t255497 = ({ const Value t255498 = get(self, NM(3848), SITE(164655)); if (t255498.none()) goto L255496; get(t255498, NM(296), SITE(164656)); }); L255496: t255497; }); truthy(t255499) ? t255499 : Value(0.0); }), get(self, NM(3851), SITE(164657))}); })})});
double B14_107699 = (H7_107600 + 4.0); double was_107700 = (less(w_107581, Value(B14_107699), 1) ? (B14_107699 * 0.86) : (num(w_107581) * 0.76)); double lens0_107701 = Jmin((was_107700 * 1.25), (num(w_107581) * 0.76)); Value far8_107702 = made(SHAPE(2509), {Value(lens0_107701), Value((1.0 - (((((less(w_107581, Value(B14_107699), 1) ? 0.64 : 0.6) * B14_107699) * lens0_107701) / was_107700) / num(h4_107582))))});
if ((less(get(f3_107587, NM(159), SITE(164658)), Value(200.0), 1) && !truthy(get(g_107691, NM(1456), SITE(164659))))) {
{
double low9_107705 = ((num(get(f3_107587, NM(159), SITE(164660))) - 6.0) - high4_107599);
(void)({ const double t255501 = Jmin((lens0_107701 * 0.92), (low9_107705 * 0.5)); set(far8_107702, NM(3840), Value(t255501), SITE(164661)); t255501; });
(void)({ const double t255504 = ({ double t255503 = (low9_107705 - ({ Value t255502 = get(far8_107702, NM(3840), SITE(164662)); (num(t255502) * G.TYRE2_5115); })); (t255503 / (num(h4_107582) - high4_107599)); }); set(far8_107702, NM(579), Value(t255504), SITE(164663)); t255504; });
}
} else {
if (!truthy(get(g_107691, NM(1456), SITE(164664)))) {
{
double box11_107706 = (num(h4_107582) - high4_107599); double low9_107707 = ((box11_107706 - num(get(f3_107587, NM(434), SITE(164665)))) - Jmax(22.0, (box11_107706 * 0.07)));
(void)({ const double t255505 = Jmin(num(get(far8_107702, NM(3840), SITE(164666))), (low9_107707 * 0.56)); set(far8_107702, NM(3840), Value(t255505), SITE(164667)); t255505; });
(void)({ const double t255508 = ({ Value t255507 = get(far8_107702, NM(579), SITE(164668)); Jmin(num(t255507), ((low9_107707 - ({ Value t255506 = get(far8_107702, NM(3840), SITE(164669)); (num(t255506) * G.TYRE2_5115); })) / box11_107706)); }); set(far8_107702, NM(579), Value(t255508), SITE(164670)); t255508; });
}
}
}
(void)({ const Value t255509 = x_107580; invoke(t255509, NM(35), SITE(164671), nullptr, uint32_t(0)); });
(void)({ const Value t255510 = x_107580; invoke(t255510, NM(119), SITE(164672), nullptr, uint32_t(0)); });
(void)({ const Value t255511 = x_107580; ({ const Value t255512[] = {Value(0.0), Value(high4_107599), w_107581, Value((num(hh_107583) - high4_107599))}; invoke(t255511, NM(120), SITE(164673), t255512, uint32_t(4)); }); });
(void)({ const Value t255513 = x_107580; invoke(t255513, NM(121), SITE(164674), nullptr, uint32_t(0)); });
Value lit33_107703 = ({ const Value t255514 = ride6_107625; ({ const Value t255515[] = {x_107580, made(SHAPE(2510), {Value(0.0), Value(high4_107599), w_107581, Value((num(h4_107582) - high4_107599)), get(get(self, NM(103), SITE(164675)), NM(394), SITE(164676))}), st6_107698, ({ Obj* t255516 = object(16); copyInto(t255516, (over25_107590 ? far8_107702 : Value(object()))); t255516->put(NM(434), get(f3_107587, NM(434), SITE(164677))); t255516->put(NM(191), Value(({ double t255520 = (((equal(get(g_107691, NM(1456), SITE(164679)), Value(2.0)) && less(get(G.HUD_71, NM(551), SITE(164680)), Value(3.0), 0)) && less(get(f3_107587, NM(159), SITE(164681)), Value(200.0), 1)) ? ((num(h4_107582) - num(get(f3_107587, NM(159), SITE(164678)))) + 14.0) : 0.0); Jmax(t255520, num(({ Value t255519 = add(Value(6.0), get(f3_107587, NM(434), SITE(164682))); add(t255519, (equal(get(g_107691, NM(1456), SITE(164686)), Value(2.0)) ? ({ const Value t255518 = ({ const Value t255517[] = {Value(1.0)}; call(G.stoop_70, undefined, t255517, uint32_t(1)); }); truthy(t255518) ? t255518 : Value(((over25_107590 && (equal(get(G.HUD_71, NM(551), SITE(164684)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(164685)), Value(2.0)))) ? (less(global(NM(10), SITE(164683)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t255516->put(NM(735), Value((over25_107590 && less(get(G.HUD_71, NM(551), SITE(164687)), Value(2.0), 1)))); t255516->put(NM(1563), (on14_107605 ? get(self, NM(1563), SITE(164688)) : null)); t255516->put(NM(2226), hurt_107695); t255516->put(NM(1456), ({ const Value t255521 = get(g_107691, NM(1456), SITE(164689)); truthy(t255521) ? t255521 : Value(0.0); })); t255516->put(NM(174), t_107577); t255516->put(NM(2431), get(self, NM(1137), SITE(164690))); t255516->put(NM(450), Value(({ Value t255524 = ({ const Value t255522[] = {({ const Value t255523 = get(self, NM(1049), SITE(164691)); truthy(t255523) ? t255523 : Value(0.0); })}; call(G.ease12_5111, undefined, t255522, uint32_t(1)); }); (num(t255524) * (truthy(wide4_107588) ? 0.4 : 1.0)); }))); t255516->put(NM(62), wide4_107588); t255516->put(NM(680), Value(1.0)); t255516->put(NM(175), Value(function(w18177, "floor", 0, {f3_107587}, 2))); t255516->put(NM(260), get(f3_107587, NM(260), SITE(164692))); t255516->put(NM(66), Value((truthy(({ const Value t255526 = ({ const Value t255525 = get(sc_107604, NM(197), SITE(164693)); !truthy(t255525) ? t255525 : Value(!truthy(dead2_107697)); }); !truthy(t255526) ? t255526 : Value((less(get(get(sc_107604, NM(197), SITE(164694)), NM(433), SITE(164695)), Value(0.3), 1) || less(get(get(sc_107604, NM(197), SITE(164696)), NM(227), SITE(164697)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t255516->put(NM(2437), get(self, NM(2437), SITE(164698))); Value{t255516}; }), flat12_107624}; invoke(t255514, NM(451), SITE(164699), t255515, uint32_t(5)); }); });
if (truthy(({ Value t255528; t255528 = ({ const Value t255529 = lit33_107703; if (t255529.none()) goto L255527; get(t255529, NM(189), SITE(164700)); }); L255527: t255528; }))) {
(void)({ const Value t255531 = ({ const Value t255530[] = {get(lit33_107703, NM(189), SITE(164701))}; call(G.within_349, undefined, t255530, uint32_t(1)); }); set(self, NM(756), t255531, SITE(164702)); t255531; });
}
if (less(get(self, NM(2437), SITE(164703)), Value(0.01), 1)) {
(void)({ const Value t255532 = self; const Value t255534 = get(t255532, NM(2437), SITE(164704)); const double t255535 = (num(t255534) * (1.0 - (num(dt_107579) * 3.0))); set(t255532, NM(2437), Value(t255535), SITE(164705)); t255535; });
}
if (truthy(({ const Value t255549 = ({ const Value t255541 = ({ const Value t255540 = ({ const Value t255539 = ({ const Value t255538 = get(ride6_107625, NM(2630), SITE(164706)); !truthy(t255538) ? t255538 : ({ const bool t255537 = !truthy(get(G.HUD_71, NM(551), SITE(164707))); t255537 ? Value(t255537) : ({ const Value t255536 = get(G.HUD_71, NM(147), SITE(164708)); !truthy(t255536) ? t255536 : Value((mapH_107591 > 0.0)); }); }); }); !truthy(t255539) ? t255539 : rival_107578; }); !truthy(t255540) ? t255540 : Value((std::fabs((num(get(rival_107578, NM(1911), SITE(164709))) - num(pos_107586))) > 25.0)); }); !truthy(t255541) ? t255541 : Value(less(get(t_107577, NM(1912), SITE(164710)), Value(3.0), 0)); }); !truthy(t255549) ? t255549 : Value(!truthy(({ const Value t255548 = ({ const bool t255544 = !truthy(wide4_107588); !t255544 ? Value(t255544) : ({ const Value t255542 = get(get(global(NM(5), SITE(164711)), NM(6), SITE(164712)), NM(18), SITE(164713)); ({ const Value t255543[] = {TX(5117)}; invoke(t255542, NM(2082), SITE(164714), t255543, uint32_t(1)); }); }); }); !truthy(t255548) ? t255548 : Value(({ Value t255547 = add(sky3_107602, Value(26.0)); less(t255547, ({ const Value t255545 = ride6_107625; ({ const Value t255546[] = {Value(0.0), Value((num(w_107581) * 0.5))}; invoke(t255545, NM(1959), SITE(164715), t255546, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t255551 = ({ const Value t255550[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t255550, uint32_t(2)); }); set(x_107580, NM(26), t255551, SITE(164716)); t255551; });
Value s2_107708 = glue({get(rival_107578, NM(91), SITE(164717)), TX(67), ({ const Value t255552 = Value(std::fabs((num(get(rival_107578, NM(1911), SITE(164718))) - num(pos_107586)))); ({ const Value t255553[] = {Value(0.0)}; invoke(t255552, NM(437), SITE(164719), t255553, uint32_t(1)); }); }), TX(14089), (less(get(rival_107578, NM(1911), SITE(164720)), pos_107586, 0) ? TX(2906) : TX(2903))});
(void)({ const Value t255554 = ve_107622; ({ const Value t255555[] = {x_107580, s2_107708, add(get(f3_107587, NM(3852), SITE(164721)), Value(8.0)), add(sky3_107602, Value((truthy(wide4_107588) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(164722))}; invoke(t255554, NM(39), SITE(164723), t255555, uint32_t(5)); }); });
}
}
(void)({ const Value t255556 = x_107580; invoke(t255556, NM(40), SITE(164724), nullptr, uint32_t(0)); });
}
}
{
Value c2_107709 = ({ const Value t255558 = self; Value t255557 = get(t255558, NM(1063), SITE(164725)); if (!truthy(t255557)) { t255557 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t255558, NM(1063), t255557, SITE(164726)); } t255557; }); Value K2_107710 = ({ Value t255560; t255560 = ({ const Value t255561 = ve_107622; if (t255561.none()) goto L255559; get(t255561, NM(1195), SITE(164727)); }); L255559: t255560; }); Value B14_107711 = made(SHAPE(2510), {Value(0.0), Value(high4_107599), w_107581, Value((num(h4_107582) - high4_107599)), get(get(self, NM(103), SITE(164728)), NM(394), SITE(164729))});
if (less(({ const Value t255562 = c2_107709; ({ const Value t255563[] = {({ const Value t255568 = ({ const Value t255564 = get(self, NM(1849), SITE(164730)); !truthy(t255564) ? t255564 : Value(!truthy(get(get(self, NM(3843), SITE(164731)), NM(2592), SITE(164732)))); }); !truthy(t255568) ? t255568 : Value(!truthy(({ Value t255566; t255566 = ({ const Value t255567 = get(self, NM(329), SITE(164733)); if (t255567.none()) goto L255565; get(t255567, NM(143), SITE(164734)); }); L255565: t255566; }))); }), ride6_107625, ({ const Value t255570 = get(t_107577, NM(1519), SITE(164735)); !t255570.none() ? t255570 : Value((num(({ const Value t255569 = get(t_107577, NM(1991), SITE(164736)); truthy(t255569) ? t255569 : Value(0.0); })) / 3.6)); }), dt_107579}; invoke(t255562, NM(681), SITE(164737), t255563, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t255571 = c2_107709; ({ const Value t255572[] = {x_107580, B14_107711, ({ Value t255574; t255574 = ({ const Value t255575 = K2_107710; if (t255575.none()) goto L255573; get(t255575, NM(207), SITE(164738)); }); L255573: t255574; }), ({ Value t255577; t255577 = ({ const Value t255578 = ve_107622; if (t255578.none()) goto L255576; get(t255578, NM(1420), SITE(164739)); }); L255576: t255577; }), ({ const Value t255582 = ({ Value t255580; t255580 = ({ const Value t255581 = ride6_107625; if (t255581.none()) goto L255579; get(t255581, NM(579), SITE(164740)); }); L255579: t255580; }); !t255582.none() ? t255582 : Value((truthy(wide4_107588) ? 0.32 : 0.5)); })}; invoke(t255571, NM(451), SITE(164741), t255572, uint32_t(5)); }); });
}
}
bool cab3_107626 = (!!truthy(({ Value t255584; t255584 = ({ const Value t255585 = ride6_107625; if (t255585.none()) goto L255583; get(t255585, NM(2630), SITE(164742)); }); L255583: t255584; })) && equal(({ Value t255587; t255587 = get(({ const Value t255588 = self; const Value t255589 = get(t255588, NM(3849), SITE(164743)); if (t255589.none()) goto L255586; call(t255589, t255588, nullptr, uint32_t(0)); }), NM(1456), SITE(164744)); L255586: t255587; }), Value(2.0)));
if (truthy(wide4_107588)) {
{
Value q2_107712 = ({ const Value t255590 = x_107580; ({ const Value t255591[] = {Value(0.0), Value((num(h4_107582) * 0.56)), Value(0.0), h4_107582}; invoke(t255590, NM(301), SITE(164745), t255591, uint32_t(4)); }); });
(void)({ const Value t255592 = q2_107712; ({ const Value t255593[] = {Value(0.0), TX(5445)}; invoke(t255592, NM(45), SITE(164746), t255593, uint32_t(2)); }); });
(void)({ const Value t255594 = q2_107712; ({ const Value t255595[] = {Value(0.24), glue({TX(21), (cab3_107626 ? Value(0.0) : ({ Value t255596 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t255596, get(G.HUD_71, NM(551), SITE(164747))); })), TX(22)})}; invoke(t255594, NM(45), SITE(164748), t255595, uint32_t(2)); }); });
(void)({ const Value t255597 = q2_107712; ({ const Value t255598[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_71, NM(551), SITE(164750)), Value(2.0), 1) ? Value(0.0) : (cab3_107626 ? Value(0.3) : ({ Value t255599 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t255599, get(G.HUD_71, NM(551), SITE(164749))); }))), TX(22)})}; invoke(t255597, NM(45), SITE(164751), t255598, uint32_t(2)); }); });
(void)({ const Value t255600 = q2_107712; set(x_107580, NM(27), t255600, SITE(164752)); t255600; });
(void)({ const Value t255601 = x_107580; ({ const Value t255602[] = {Value(0.0), Value((num(h4_107582) * 0.56)), w_107581, Value((num(h4_107582) * 0.44))}; invoke(t255601, NM(46), SITE(164753), t255602, uint32_t(4)); }); });
Value u_107713 = ({ const Value t255603 = x_107580; ({ const Value t255604[] = {Value(0.0), Value(0.0), Value(0.0), sky3_107602}; invoke(t255603, NM(301), SITE(164754), t255604, uint32_t(4)); }); });
(void)({ const Value t255605 = u_107713; ({ const Value t255606[] = {Value(0.0), TX(14090)}; invoke(t255605, NM(45), SITE(164755), t255606, uint32_t(2)); }); });
(void)({ const Value t255607 = u_107713; ({ const Value t255608[] = {Value(1.0), TX(5445)}; invoke(t255607, NM(45), SITE(164756), t255608, uint32_t(2)); }); });
(void)({ const Value t255609 = u_107713; set(x_107580, NM(27), t255609, SITE(164757)); t255609; });
(void)({ const Value t255610 = x_107580; ({ const Value t255611[] = {Value(0.0), Value(0.0), w_107581, sky3_107602}; invoke(t255610, NM(46), SITE(164758), t255611, uint32_t(4)); }); });
(void)call(map_107597, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t255612[] = {({ Value t255614; t255614 = get(({ const Value t255615 = self; const Value t255616 = get(t255615, NM(3849), SITE(164759)); if (t255616.none()) goto L255613; call(t255616, t255615, nullptr, uint32_t(0)); }), NM(1456), SITE(164760)); L255613: t255614; }), ride6_107625}; call(G.glare_101, undefined, t255612, uint32_t(2)); });
if (truthy(({ const Value t255618 = ({ const bool t255617 = over25_107590; !t255617 ? Value(t255617) : get(f3_107587, NM(434), SITE(164761)); }); !truthy(t255618) ? t255618 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t255619[] = {x_107580, w_107581, Value(({ double t255620 = ((num(h4_107582) - num(get(f3_107587, NM(434), SITE(164762)))) - 30.0); (t255620 - (60.0 * num(get(G.HUD_71, NM(1444), SITE(164763))))); })), h4_107582, Value(({ double t255621 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1444), SITE(164764))))); (t255621 * num(get(G.EYE_113, NM(36), SITE(164765)))); }))}; call(G.dusk_102, undefined, t255619, uint32_t(5)); });
}
if (over25_107590) {
{
Value q2_107714 = ({ const Value t255622 = x_107580; ({ const Value t255623[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t255624 = add(get(f3_107587, NM(13), SITE(164766)), Value(34.0)); (num(t255624) * (0.35 + (0.3 * num(veil4_107593)))); }))}; invoke(t255622, NM(301), SITE(164767), t255623, uint32_t(4)); }); });
(void)({ const Value t255625 = q2_107714; ({ const Value t255626[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_107593)))), TX(22)})}; invoke(t255625, NM(45), SITE(164768), t255626, uint32_t(2)); }); });
(void)({ const Value t255627 = q2_107714; ({ const Value t255628[] = {Value(1.0), TX(5445)}; invoke(t255627, NM(45), SITE(164769), t255628, uint32_t(2)); }); });
(void)({ const Value t255629 = q2_107714; set(x_107580, NM(27), t255629, SITE(164770)); t255629; });
(void)({ const Value t255630 = x_107580; ({ const Value t255631[] = {Value(0.0), Value(0.0), w_107581, add(get(f3_107587, NM(13), SITE(164771)), Value(34.0))}; invoke(t255630, NM(46), SITE(164772), t255631, uint32_t(4)); }); });
(void)call(map_107597, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_71, NM(551), SITE(164773)), Value(3.0), 0) && !truthy(call(G.few_83, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t255632 = self; ({ const Value t255633[] = {x_107580, t_107577, w_107581, h4_107582, Value(cab3_107626), ({ const Value t255636 = menus_107589; !truthy(t255636) ? t255636 : ({ const Value t255634 = get(get(global(NM(5), SITE(164774)), NM(6), SITE(164775)), NM(18), SITE(164776)); ({ const Value t255635[] = {TX(1949)}; invoke(t255634, NM(2082), SITE(164777), t255635, uint32_t(1)); }); }); })}; invoke(t255632, NM(191), SITE(164778), t255633, uint32_t(6)); }); });
}
}
}
(void)({ const Value t255637 = null; set(self, NM(2514), t255637, SITE(164779)); t255637; });
if ((less(get(t_107577, NM(1912), SITE(164780)), Value(2.0), 2) && less(pos_107586, Value(40.0), 0))) {
(void)({ const Value t255638 = self; ({ const Value t255639[] = {x_107580, add((truthy(wide4_107588) ? get(f3_107587, NM(3852), SITE(164781)) : (truthy(get(f3_107587, NM(280), SITE(164783))) ? get(f3_107587, NM(117), SITE(164782)) : Value(6.0))), Value(4.0)), Value((num(w_107581) - num((truthy(wide4_107588) ? get(f3_107587, NM(1675), SITE(164784)) : (truthy(get(f3_107587, NM(280), SITE(164786))) ? add(get(f3_107587, NM(61), SITE(164785)), Value(4.0)) : Value(12.0)))))), add(sky3_107602, Value((truthy(tall2_107601) ? 8.0 : 2.0))), Value(Jmin((H7_107600 - 6.0), (truthy(wide4_107588) ? 152.0 : (truthy(tall2_107601) ? 178.0 : 124.0)))), t_107577, rival_107578, pos_107586, w_107581, h4_107582}; invoke(t255638, NM(574), SITE(164787), t255639, uint32_t(10)); }); });
}
(void)({ const Value t255640 = self; ({ const Value t255641[] = {f3_107587, (truthy(({ const Value t255648 = ({ const Value t255644 = wide4_107588; truthy(t255644) ? t255644 : Value(less(get(t_107577, NM(1912), SITE(164790)), Value(1.0), 1)); }); truthy(t255648) ? t255648 : Value(!truthy(({ Value t255646; t255646 = ({ const Value t255647 = ride6_107625; if (t255647.none()) goto L255645; get(t255647, NM(2630), SITE(164791)); }); L255645: t255646; }))); })) ? null : ({ const Value t255642 = self; ({ const Value t255643[] = {get(ride6_107625, NM(1502), SITE(164788)), Value(high4_107599), w_107581, hh_107583}; invoke(t255642, NM(3404), SITE(164789), t255643, uint32_t(4)); }); }))}; invoke(t255640, NM(2183), SITE(164792), t255641, uint32_t(2)); }); });
Value bar4_107627 = ({ const Value t255657 = ({ const Value t255656 = ({ const Value t255653 = ({ const Value t255650 = ({ const Value t255649 = wide4_107588; !truthy(t255649) ? t255649 : Value(less(w_107581, Value(700.0), 0)); }); !truthy(t255650) ? t255650 : Value(less(get(G.HUD_71, NM(551), SITE(164793)), Value(2.0), 1)); }); !truthy(t255653) ? t255653 : ({ const Value t255651 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255652[] = {get(self, NM(495), SITE(164794))}; invoke(t255651, NM(443), SITE(164795), t255652, uint32_t(1)); }); }); }); !truthy(t255656) ? t255656 : ({ const Value t255654 = get(get(global(NM(5), SITE(164796)), NM(6), SITE(164797)), NM(18), SITE(164798)); ({ const Value t255655[] = {TX(5117)}; invoke(t255654, NM(2082), SITE(164799), t255655, uint32_t(1)); }); }); }); !truthy(t255657) ? t255657 : get(self, NM(1595), SITE(164800)); }); double Yb_107628 = (num(h4_107582) - num((truthy(get(f3_107587, NM(137), SITE(164802))) ? Value(12.0) : get(f3_107587, NM(1173), SITE(164801))))); Value Xb_107629 = (truthy(bar4_107627) ? add(({ const Value t255658 = get(self, NM(1595), SITE(164803)); ({ const Value t255659[] = {Value((num(w_107581) * 0.5)), Value((Yb_107628 - 64.0)), Value((num(w_107581) - num(get(f3_107587, NM(61), SITE(164804))))), Value(Yb_107628), Value(1.0)}; invoke(t255658, NM(735), SITE(164805), t255659, uint32_t(5)); }); }), Value(6.0)) : Value(0.0));
Value say6_107630 = (!truthy(wide4_107588) ? null : (truthy(({ const Value t255669 = bar4_107627; !truthy(t255669) ? t255669 : Value((((num(w_107581) - num(get(f3_107587, NM(61), SITE(164827)))) - num(Xb_107629)) > 90.0)); })) ? made(SHAPE(2511), {Xb_107629, Value(((num(w_107581) - num(get(f3_107587, NM(61), SITE(164806)))) - num(Xb_107629))), Value(Yb_107628), Value(((num(w_107581) - num(get(f3_107587, NM(61), SITE(164807)))) - num(Xb_107629)))}) : (truthy(({ const bool t255668 = less(get(G.HUD_71, NM(551), SITE(164825)), Value(2.0), 1); !t255668 ? Value(t255668) : get(f3_107587, NM(137), SITE(164826)); })) ? ({ const Value t255660 = self; ({ const Value t255661[] = {get(f3_107587, NM(117), SITE(164808)), Value((num(w_107581) - num(get(f3_107587, NM(61), SITE(164809))))), Value((num(h4_107582) - 12.0)), get(f3_107587, NM(58), SITE(164810))}; invoke(t255660, NM(49), SITE(164811), t255661, uint32_t(4)); }); }) : (less(get(G.HUD_71, NM(551), SITE(164824)), Value(2.0), 1) ? made(SHAPE(2512), {Value((num(w_107581) * 0.25)), Value((num(w_107581) * 0.5)), Value((num(h4_107582) - num((truthy(get(f3_107587, NM(260), SITE(164813))) ? Value(12.0) : get(f3_107587, NM(1173), SITE(164812))))))}) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ const Value t255662 = self; ({ const Value t255663[] = {get(f3_107587, NM(117), SITE(164814)), Value((num(w_107581) - num(get(f3_107587, NM(61), SITE(164815))))), Value((num(h4_107582) - num(get(f3_107587, NM(1173), SITE(164816))))), get(f3_107587, NM(58), SITE(164817))}; invoke(t255662, NM(49), SITE(164818), t255663, uint32_t(4)); }); }) : ({ const Value t255664 = self; ({ const Value t255665[] = {(truthy(side8_107596) ? Value((num(w_107581) * 0.605)) : get(f3_107587, NM(117), SITE(164819))), Value((num(w_107581) - num(get(f3_107587, NM(61), SITE(164820))))), Value(({ double t255667 = (num(h4_107582) - num(get(f3_107587, NM(3853), SITE(164821)))); (t255667 - num(({ const Value t255666 = get(self, NM(226), SITE(164822)); !t255666.none() ? t255666 : Value(34.0); }))); }))}; invoke(t255664, NM(2949), SITE(164823), t255665, uint32_t(3)); }); }))))));
{
Value T6_107715 = get(self, NM(2514), SITE(164828));
if (truthy(({ const Value t255675 = ({ const Value t255672 = ({ const Value t255670 = say6_107630; !truthy(t255670) ? t255670 : T6_107715; }); !truthy(t255672) ? t255672 : Value(({ double t255671 = (num(get(say6_107630, NM(8), SITE(164829))) - 36.0); less(Value(t255671), element(T6_107715, 3.0), 0); })); }); !truthy(t255675) ? t255675 : Value(({ Value t255674 = ({ Value t255673 = get(say6_107630, NM(7), SITE(164830)); add(t255673, get(say6_107630, NM(4), SITE(164831))); }); less(t255674, Value((num(element(T6_107715, 0.0)) - 8.0)), 1); })); }))) {
{
double r4_107716 = (num(element(T6_107715, 0.0)) - 8.0); Value l_107717 = (truthy(({ const Value t255677 = ({ const Value t255676 = wide4_107588; !truthy(t255676) ? t255676 : Value(less(w_107581, Value(700.0), 0)); }); !truthy(t255677) ? t255677 : get(self, NM(1849), SITE(164834)); })) ? get(say6_107630, NM(7), SITE(164832)) : Value(Jmin(num(get(say6_107630, NM(7), SITE(164833))), (r4_107716 - 200.0))));
(void)(say6_107630 = made(SHAPE(2511), {l_107717, Value((r4_107716 - num(l_107717))), get(say6_107630, NM(8), SITE(164835)), Value((r4_107716 - num(l_107717)))}));
}
}
}
(void)({ Value t255678 = say6_107630; f2(t255678, get(get(self, NM(103), SITE(164836)), NM(605), SITE(164837))); });
if ((!truthy(wide4_107588) && less(get(G.HUD_71, NM(551), SITE(164838)), Value(3.0), 0))) {
{
Value in__107718 = (truthy(({ const Value t255685 = ({ const Value t255680 = get(get(global(NM(5), SITE(164840)), NM(6), SITE(164841)), NM(18), SITE(164842)); ({ const Value t255681[] = {TX(5117)}; invoke(t255680, NM(2082), SITE(164843), t255681, uint32_t(1)); }); }); !truthy(t255685) ? t255685 : ({ Value t255683; t255683 = ({ const Value t255684 = get(self, NM(1595), SITE(164844)); if (t255684.none()) goto L255682; get(t255684, NM(2630), SITE(164845)); }); L255682: t255683; }); })) ? ({ const Value t255679[] = {get(self, NM(1595), SITE(164839)), Value(0.0), w_107581}; call(G.crest_47, undefined, t255679, uint32_t(3)); }) : Value(9999.0)); double top4_107719 = (num(h4_107582) - 50.0); Value m3_107720 = get(self, NM(1891), SITE(164846));
Value T6_107721 = get(self, NM(2514), SITE(164847)); double at__107722 = (less(in__107718, Value(9000.0), 0) ? (truthy(({ const Value t255694 = ({ const Value t255691 = ({ const Value t255688 = ({ const Value t255686 = T6_107721; !truthy(t255686) ? t255686 : Value(!truthy(get(G.HUD_71, NM(551), SITE(164848)))); }); !truthy(t255688) ? t255688 : Value(({ Value t255687 = element(T6_107721, 3.0); less(t255687, Value((num(in__107718) - 28.0)), 1); })); }); !truthy(t255691) ? t255691 : Value(!truthy(({ const Value t255689 = get(get(global(NM(5), SITE(164849)), NM(6), SITE(164850)), NM(18), SITE(164851)); ({ const Value t255690[] = {TX(1949)}; invoke(t255689, NM(2082), SITE(164852), t255690, uint32_t(1)); }); }))); }); !truthy(t255694) ? t255694 : Value(less(({ const Value t255692 = get(self, NM(1595), SITE(164853)); ({ const Value t255693[] = {Value(8.0), Value((num(h4_107582) - 28.0)), Value((num(w_107581) - 8.0)), Value((num(h4_107582) - 4.0)), Value(1.0)}; invoke(t255692, NM(735), SITE(164854), t255693, uint32_t(5)); }); }), Value(8.0), 2)); })) ? (num(h4_107582) - 6.0) : (num(in__107718) - 8.0)) : (truthy(({ const Value t255703 = ({ const Value t255701 = ({ const bool t255700 = !truthy(get(self, NM(1849), SITE(164862))); !t255700 ? Value(t255700) : m3_107720; }); !truthy(t255701) ? t255701 : Value(less(element(m3_107720, 3.0), Value((top4_107719 - 24.0)), 1)); }); !truthy(t255703) ? t255703 : Value(({ Value t255702 = element(m3_107720, 1.0); less(t255702, Value(((crown3_107595 + mapH_107591) + (truthy(get(self, NM(882), SITE(164863))) ? 20.0 : 52.0))), 1); })); })) ? ({ double t255696 = ({ Value t255695 = element(m3_107720, 1.0); (num(t255695) - (truthy(get(G.HUD_71, NM(551), SITE(164855))) ? 8.0 : 4.0)); }); Jmin(t255696, (truthy(get(G.HUD_71, NM(551), SITE(164856))) ? 10000.0 : top4_107719)); }) : (truthy(({ const bool t255699 = !truthy(get(G.HUD_71, NM(551), SITE(164857))); !t255699 ? Value(t255699) : ({ const Value t255697 = get(get(global(NM(5), SITE(164858)), NM(6), SITE(164859)), NM(18), SITE(164860)); ({ const Value t255698[] = {TX(1949)}; invoke(t255697, NM(2082), SITE(164861), t255698, uint32_t(1)); }); }); })) ? (num(h4_107582) - (truthy(menus_107589) ? 2.0 : 43.0)) : top4_107719)));
if (truthy(({ const Value t255704 = get(self, NM(432), SITE(164864)); !truthy(t255704) ? t255704 : m3_107720; }))) {
(void)({ const Value t255705[] = {Value((num(element(m3_107720, 3.0)) - 6.0)), Value((truthy(T6_107721) ? ((num(w_107581) - num(element(T6_107721, 0.0))) + 6.0) : 8.0)), Value((({ Value t255706 = element(m3_107720, 2.0); Jmin(num(t255706), (num(w_107581) * 0.45)); }) + 8.0))}; call(G.tell_46, undefined, t255705, uint32_t(3)); });
} else {
(void)({ const Value t255707[] = {Value(at__107722), Value((truthy(({ const Value t255709 = ({ const Value t255708 = T6_107721; !truthy(t255708) ? t255708 : Value(less(element(T6_107721, 3.0), Value((at__107722 - 20.0)), 1)); }); !truthy(t255709) ? t255709 : Value(less(element(T6_107721, 1.0), Value(at__107722), 0)); })) ? ((num(w_107581) - num(element(T6_107721, 0.0))) + 8.0) : 8.0))}; call(G.tell_46, undefined, t255707, uint32_t(2)); });
}
}
}
return undefined;
}
// car 155920
Value w18263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t256741 = get(self, NM(3849), SITE(165836)); ({ const Value t256742[] = {get(self, NM(495), SITE(165837)), TX(52)}; invoke(t256741, NM(3874), SITE(165838), t256742, uint32_t(2)); }); });
}
// function 155946
Value w18274(const Call& c) { (void)c;     Value o_107997 = c[0]; 
return ({ const Value t256914 = get(o_107997, NM(2090), SITE(166016)); ({ const Value t256915[] = {Value(3.0)}; invoke(t256914, NM(437), SITE(166017), t256915, uint32_t(1)); }); });
}
// n3 156047
Value f18288(Value m3_108039, bool ft_108032) { 
return (ft_108032 ? add(({ const Value t257066 = Value((num(m3_108039) * 3.2808)); ({ const Value t257067[] = {Value(1.0)}; invoke(t257066, NM(437), SITE(166176), t257067, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t257068 = m3_108039; ({ const Value t257069[] = {Value(2.0)}; invoke(t257068, NM(437), SITE(166177), t257069, uint32_t(1)); }); }), TX(1964)));
}
// function 156660
Value w18332(const Call& c) { (void)c;   const Value no_108151 = c.fn->held_()[0];  Value b_108152 = c[0]; 
return Value(equal(get(b_108152, NM(1283), SITE(166400)), no_108151));
}
// softOf 157356
Value w18387(const Call& c) { Globals& G = *now_; (void)c;     Value i_108408 = c[0]; 
return Value((truthy(({ const Value t258175[] = {i_108408}; call(G.bike_5262, undefined, t258175, uint32_t(1)); })) ? 1.5 : 1.0));
}
// take 157956
Value w18438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108722 = c[0]; Value l_108723 = c[1]; 
if (({ Value t258896 = element(l_108723, 0.0); equal(t258896, get(G.SAY4_5201, NM(3938), SITE(167913))); })) {
{
Value c2_108729 = ({ Value t258897 = G.COURSES_5282; element(t258897, element(l_108723, 2.0)); });
(void)({ const Value t258904 = (truthy(({ const Value t258903 = ({ const Value t258902 = ({ const Value t258901 = c2_108729; !truthy(t258901) ? t258901 : Value(less(element(l_108723, 1.0), Value(0.0), 1)); }); !truthy(t258902) ? t258902 : Value(less(element(l_108723, 6.0), Value(0.0), 3)); }); !truthy(t258903) ? t258903 : Value(less(element(l_108723, 6.0), Value(3.0), 2)); })) ? made(SHAPE(2546), {element(l_108723, 1.0), get(c2_108729, NM(80), SITE(167914)), ({ const Value t258898[] = {Value(double(i32(num(element(l_108723, 3.0))) | i32(0.0))), Value(1.0), Value(1000000000.0)}; call(G.clamp4_264, undefined, t258898, uint32_t(3)); }), ({ const Value t258899[] = {Value((num(element(l_108723, 4.0)) / 10000.0)), Value(0.05), Value(1.5)}; call(G.clamp4_264, undefined, t258899, uint32_t(3)); }), ({ const Value t258900[] = {Value(double(i32(num(element(l_108723, 5.0))) | i32(0.0))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t258900, uint32_t(3)); }), element(l_108723, 6.0), listed({element(l_108723, 7.0), element(l_108723, 8.0)}), Value(array())}) : null); set(self, NM(142), t258904, SITE(167915)); t258904; });
}
} else {
if (truthy(({ const Value t258908 = ({ const Value t258906 = get(self, NM(142), SITE(167916)); !truthy(t258906) ? t258906 : Value(({ Value t258905 = element(l_108723, 1.0); equal(t258905, get(get(self, NM(142), SITE(167917)), NM(80), SITE(167918))); })); }); !truthy(t258908) ? t258908 : Value(({ Value t258907 = element(l_108723, 2.0); equal(t258907, lengthOf(get(get(self, NM(142), SITE(167919)), NM(2589), SITE(167920)), SITE(167921))); })); }))) {
{
Value t_108730 = ({ const Value t258910 = ({ const Value t258909[] = {l_108723, Value(7.0), Value(120.0)}; call(G.word4_5217, undefined, t258909, uint32_t(3)); }); ({ const Value t258911[] = {TX(254)}; invoke(t258910, NM(20), SITE(167922), t258911, uint32_t(1)); }); }); Value i_108731 = ({ const Value t258912[] = {element(l_108723, 3.0)}; call(G.KIND13_5285, undefined, t258912, uint32_t(1)); });
(void)({ const Value t258913 = get(get(self, NM(142), SITE(167923)), NM(2589), SITE(167924)); ({ const Value t258914[] = {made(SHAPE(2547), {({ double t258915 = G.RIVAL0_5202; add(Value(t258915), element(l_108723, 2.0)); }), i_108731, ({ const Value t258916[] = {({ const Value t258917 = element(l_108723, 4.0); truthy(t258917) ? t258917 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t258916, uint32_t(3)); }), ({ const Value t258918[] = {Value(({ const double t258919 = (num(element(l_108723, 5.0)) / 10000.0); truthy(t258919) ? t258919 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t258918, uint32_t(3)); }), ({ const Value t258921 = ({ Value t258920 = G.DRIVERS_5256; element(t258920, element(l_108723, 6.0)); }); truthy(t258921) ? t258921 : element(G.DRIVERS_5256, 0.0); }), ({ const Value t258922[] = {i_108731, element(t_108730, 0.0)}; call(G.coatOf_5178, undefined, t258922, uint32_t(2)); }), ({ const Value t258923 = element(t_108730, 1.0); truthy(t258923) ? t258923 : TX(2); })})}; invoke(t258913, NM(2), SITE(167925), t258914, uint32_t(1)); }); });
}
}
}
Value p_108724 = get(self, NM(142), SITE(167926));
if ((!truthy(p_108724) || ({ Value t258924 = lengthOf(get(p_108724, NM(2589), SITE(167927)), SITE(167928)); less(t258924, get(p_108724, NM(2166), SITE(167929)), 0); }))) {
return undefined;
}
(void)({ const Value t258925 = null; set(self, NM(142), t258925, SITE(167930)); t258925; });
Value all6_108725 = add(get(p_108724, NM(2166), SITE(167931)), Value(2.0)); const Value t258926 = listOf(get(p_108724, NM(2968), SITE(167932))); Value a2_108726 = element(t258926, 0.0); Value b_108727 = element(t258926, 1.0);
if (!((((less(a2_108726, Value(0.0), 3) && less(b_108727, Value(0.0), 3)) && less(a2_108726, all6_108725, 0)) && less(b_108727, all6_108725, 0)) && !equal(a2_108726, b_108727))) {
return undefined;
}
(void)({ const Value t258927 = get(p_108724, NM(80), SITE(167933)); set(self, NM(80), t258927, SITE(167934)); t258927; });
Value link2_108728 = ({ const Value t258928[] = {made(SHAPE(2543), {({ const Value t258929[] = {n3_108722}; construct(G.Pipe_5284, t258929, uint32_t(1)); }), Value(false), get(p_108724, NM(80), SITE(167935)), Value(1.0)})}; construct(G.Link_5220, t258928, uint32_t(1)); });
(void)({ const Value t258930 = n3_108722; ({ const Value t258931[] = {Value(true)}; invoke(t258930, NM(695), SITE(167936), t258931, uint32_t(1)); }); });
(void)({ const Value t258932 = self; ({ const Value t258933[] = {Value(false)}; invoke(t258932, NM(1140), SITE(167937), t258933, uint32_t(1)); }); });
(void)({ const Value t258934 = self; ({ const Value t258935[] = {link2_108728}; invoke(t258934, NM(1285), SITE(167938), t258935, uint32_t(1)); }); });
if (truthy(({ const Value t258943 = ({ const bool t258938 = looseEqual(get(n3_108722, NM(2027), SITE(167939)), null); t258938 ? Value(t258938) : ({ const Value t258936[] = {({ const Value t258937[] = {get(n3_108722, NM(2027), SITE(167940))}; call(G.bodyOf_127, undefined, t258937, uint32_t(1)); })}; call(G.mayRace_5264, undefined, t258936, uint32_t(1)); }); }); truthy(t258943) ? t258943 : Value(!truthy(({ const Value t258939 = get(self, NM(60), SITE(167941)); ({ const Value t258940[] = {made(SHAPE(2544), {get(p_108724, NM(1830), SITE(167942)), get(p_108724, NM(2166), SITE(167943)), get(p_108724, NM(702), SITE(167944)), made(SHAPE(2548), {link2_108728, b_108727, listed({({ const Value t258941 = self; ({ const Value t258942[] = {n3_108722, a2_108726}; invoke(t258941, NM(2196), SITE(167945), t258942, uint32_t(2)); }); })}), get(p_108724, NM(2589), SITE(167946)), get(p_108724, NM(492), SITE(167947)), get(p_108724, NM(2019), SITE(167948))})})}; invoke(t258939, NM(3937), SITE(167949), t258940, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t258944 = n3_108722; ({ const Value t258945[] = {listed({get(G.SAY4_5201, NM(3903), SITE(167950)), get(p_108724, NM(80), SITE(167951))})}; invoke(t258944, NM(2343), SITE(167952), t258945, uint32_t(1)); }); });
(void)({ const Value t258946 = null; set(self, NM(2597), t258946, SITE(167953)); t258946; });
(void)({ const Value t258947 = n3_108722; ({ const Value t258948[] = {Value(false)}; invoke(t258947, NM(695), SITE(167954), t258948, uint32_t(1)); }); });
}
}
return undefined;
}
// step 158004
Value w18441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108738 = get(get(self, NM(549), SITE(167990)), NM(1392), SITE(167991)); Value L5_108739 = get(self, NM(2597), SITE(167992)); Value H7_108740 = ({ const Value t258981 = get(self, NM(60), SITE(167993)); invoke(t258981, NM(2529), SITE(167994), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258984 = ({ const Value t258982 = get(self, NM(1891), SITE(167995)); !truthy(t258982) ? t258982 : Value(!truthy(H7_108740)); }); !truthy(t258984) ? t258984 : Value(!equal(({ const Value t258983 = get(self, NM(60), SITE(167996)); invoke(t258983, NM(1264), SITE(167997), nullptr, uint32_t(0)); }), TX(3026))); }))) {
(void)({ const Value t258985 = self; ({ const Value t258986[] = {Value(false)}; invoke(t258985, NM(2526), SITE(167998), t258986, uint32_t(1)); }); });
}
if ((!truthy(L5_108739) || !equal(({ Value t258988; t258988 = ({ const Value t258989 = H7_108740; if (t258989.none()) goto L258987; get(t258989, NM(2597), SITE(167999)); }); L258987: t258988; }), L5_108739))) {
return undefined;
}
if (truthy(({ const Value t258991 = get(L5_108739, NM(2292), SITE(168000)); !truthy(t258991) ? t258991 : Value(({ Value t258990 = get(self, NM(2238), SITE(168001)); !equal(t258990, get(L5_108739, NM(2292), SITE(168002))); })); }))) {
{
(void)({ const Value t258992 = get(L5_108739, NM(2292), SITE(168003)); set(self, NM(2238), t258992, SITE(168004)); t258992; });
if (truthy(get(L5_108739, NM(441), SITE(168005)))) {
(void)({ const Value t258993 = get(self, NM(60), SITE(168006)); ({ const Value t258994[] = {glue({get(L5_108739, NM(441), SITE(168007)), TX(67), (equal(get(L5_108739, NM(2292), SITE(168008)), TX(13)) ? TX(14289) : TX(14290)), TX(14291)}), TX(5301), Value(4500.0)}; invoke(t258993, NM(1173), SITE(168009), t258994, uint32_t(3)); }); });
}
}
} else {
if (truthy(({ const Value t258998 = ({ const Value t258997 = ({ const bool t258996 = (!truthy(get(L5_108739, NM(2292), SITE(168010))) && equal(get(get(H7_108740, NM(219), SITE(168011)), NM(1912), SITE(168012)), TX(2396))); !t258996 ? Value(t258996) : ({ Value t258995 = get(L5_108739, NM(1850), SITE(168013)); element(t258995, get(L5_108739, NM(1283), SITE(168014))); }); }); !truthy(t258997) ? t258997 : Value(!truthy(get(L5_108739, NM(2098), SITE(168015)))); }); !truthy(t258998) ? t258998 : Value(less(get(H7_108740, NM(502), SITE(168016)), Value(4.0), 1)); }))) {
(void)({ const Value t258999 = get(self, NM(60), SITE(168017)); ({ const Value t259000[] = {glue({TX(5144), get(get(self, NM(549), SITE(168018)), NM(424), SITE(168019))}), TX(2), Value(900.0)}; invoke(t258999, NM(1173), SITE(168020), t259000, uint32_t(3)); }); });
}
}
(void)({ const Value t259001 = self; invoke(t259001, NM(1972), SITE(168021), nullptr, uint32_t(0)); });
Value s2_108741 = ({ const Value t259003 = listed({get(self, NM(1891), SITE(168022)), get(self, NM(1892), SITE(168023)), Value(!!truthy(n3_108738)), get(L5_108739, NM(2292), SITE(168024)), ({ const Value t259002 = get(self, NM(2425), SITE(168025)); invoke(t259002, NM(17), SITE(168026), nullptr, uint32_t(0)); })}); invoke(t259003, NM(17), SITE(168027), nullptr, uint32_t(0)); });
if (!equal(s2_108741, get(self, NM(653), SITE(168028)))) {
{
(void)({ const Value t259004 = s2_108741; set(self, NM(653), t259004, SITE(168029)); t259004; });
(void)({ const Value t259005 = self; invoke(t259005, NM(1820), SITE(168030), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// smile 158542
Value w18500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259581 = G.SMILE_5307; ({ const Value t259582[] = {({ const Value t259583[] = {get(self, NM(1137), SITE(168789))}; call(G.bodyOf_127, undefined, t259583, uint32_t(1)); })}; invoke(t259581, NM(84), SITE(168790), t259582, uint32_t(1)); }); });
}
// ease30 159053
Value f18532(Value v_109011, double to2_109012, double s2_109013, Value dt_109008) { 
return add(v_109011, Value(({ double t260255 = (to2_109012 - num(v_109011)); (t260255 * Jmin(1.0, (num(dt_109008) / s2_109013))); })));
}
// function 159577
Value w18672(const Call& c) { Globals& G = *now_; (void)c;     Value e_109308 = c[0]; 
return Value(({ double t261584 = ({ Value t261581 = ({ const Value t261578[] = {e_109308, TX(14451), TX(2100), TX(14452)}; call(G.at16_5324, undefined, t261578, uint32_t(4)); }); (num(t261581) * num(({ const Value t261579 = e_109308; ({ const Value t261580[] = {Value((-2.0)), Value(3.0)}; invoke(t261579, NM(651), SITE(170436), t261580, uint32_t(2)); }); }))); }); (t261584 * num((equal(get(e_109308, NM(650), SITE(170438)), TX(14452)) ? Value(0.7) : ({ const Value t261582 = e_109308; ({ const Value t261583[] = {Value(275.0), Value(105.0)}; invoke(t261582, NM(678), SITE(170437), t261583, uint32_t(2)); }); })))); }));
}
// function 159582
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value e_109313 = c[0]; 
return Value((({ double t261612 = ({ double t261609 = ({ double t261607 = ({ Value t261604 = ({ const Value t261600 = G.SOUTH2_5330; ({ const Value t261601[] = {get(e_109313, NM(650), SITE(170446))}; invoke(t261600, NM(443), SITE(170447), t261601, uint32_t(1)); }); }); (num(t261604) * num(({ const Value t261602 = e_109313; ({ const Value t261603[] = {TX(13078), TX(179), TX(492), TX(24), TX(1966), TX(1952)}; invoke(t261602, NM(81), SITE(170448), t261603, uint32_t(6)); }); }))); }); (t261607 * (truthy(({ const Value t261605 = e_109313; ({ const Value t261606[] = {TX(1949)}; invoke(t261605, NM(81), SITE(170449), t261606, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t261609 * num(({ Value t261608 = get(e_109313, NM(607), SITE(170450)); add(t261608, Value((0.4 * num(get(e_109313, NM(426), SITE(170451)))))); }))); }); (t261612 * num(add(Value(0.4), ({ const Value t261610 = e_109313; ({ const Value t261611[] = {Value(100.0), Value(240.0)}; invoke(t261610, NM(678), SITE(170452), t261611, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159596
Value w18690(const Call& c) { Globals& G = *now_; (void)c;     Value e_109326 = c[0]; 
return Value(({ double t261685 = ({ double t261682 = ({ Value t261680 = ({ const Value t261678[] = {e_109326, TX(14451), TX(2100), TX(13074), TX(14452), TX(14456)}; call(G.at16_5324, undefined, t261678, uint32_t(6)); }); (num(t261680) * (truthy(({ const Value t261679 = get(e_109326, NM(1441), SITE(170484)); truthy(t261679) ? t261679 : Value(less(get(e_109326, NM(489), SITE(170485)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t261682 * num(({ Value t261681 = get(e_109326, NM(607), SITE(170486)); add(t261681, Value((0.9 * num(get(e_109326, NM(426), SITE(170487)))))); }))); }); (t261685 * num((equal(get(e_109326, NM(650), SITE(170489)), TX(14452)) ? Value(1.0) : ({ const Value t261683 = e_109326; ({ const Value t261684[] = {Value(270.0), Value(95.0)}; invoke(t261683, NM(678), SITE(170488), t261684, uint32_t(2)); }); })))); }));
}
// function 159602
Value w18695(const Call& c) { Globals& G = *now_; (void)c;     Value e_109331 = c[0]; 
return Value((({ Value t261710 = ({ const Value t261707[] = {e_109331, TX(14457), TX(2100), TX(14458), TX(14459), TX(13264)}; call(G.at16_5324, undefined, t261707, uint32_t(6)); }); (num(t261710) * num(({ Value t261709 = ({ double t261708 = (0.7 * num(get(e_109331, NM(576), SITE(170500)))); add(Value(t261708), get(e_109331, NM(426), SITE(170501))); }); add(t261709, Value((0.5 * num(get(e_109331, NM(607), SITE(170502)))))); }))); }) * 0.9));
}
// function 159697
Value w18784(const Call& c) { Globals& G = *now_; (void)c;     Value e_109420 = c[0]; 
return Value((({ double t262368 = ({ Value t262367 = ({ const Value t262365 = get(e_109420, NM(1743), SITE(170803)); truthy(t262365) ? t262365 : ({ const Value t262364[] = {e_109420, TX(2213), TX(11665)}; call(G.at16_5324, undefined, t262364, uint32_t(3)); }); }); (num(t262367) * num(({ const Value t262366[] = {get(e_109420, NM(578), SITE(170804)), Value(1.0), Value(4.0)}; call(G.up3_5322, undefined, t262366, uint32_t(3)); }))); }); (t262368 * double(less(get(e_109420, NM(490), SITE(170805)), Value((-2.0)), 1))); }) * 0.9));
}
// function 159924
Value w18948(const Call& c) { (void)c;     Value e_109592 = c[0]; 
return Value(({ double t263366 = ({ double t263365 = ({ Value t263362 = ({ const Value t263358 = e_109592; ({ const Value t263359[] = {Value(90.0), Value(195.0)}; invoke(t263358, NM(678), SITE(171329), t263359, uint32_t(2)); }); }); (num(t263362) * num(({ const Value t263360 = e_109592; ({ const Value t263361[] = {Value((-3.0)), Value(3.0)}; invoke(t263360, NM(651), SITE(171330), t263361, uint32_t(2)); }); }))); }); (t263365 * num(({ const Value t263363 = e_109592; ({ const Value t263364[] = {TX(2054)}; invoke(t263363, NM(81), SITE(171331), t263364, uint32_t(1)); }); }))); }); (t263366 * double(less(get(e_109592, NM(140), SITE(171332)), Value(1700.0), 0))); }));
}
// function 160222
Value w19007(const Call& c) { (void)c;   const Value spl_109739 = c.fn->held_()[0];  Value q2_109749 = c[0]; 
return Value((({ Value t264139 = get(q2_109749, NM(4085), SITE(172003)); less(t264139, Value((num(spl_109739) - 9.0)), 1); }) && less(get(q2_109749, NM(4085), SITE(172004)), Value(40.0), 1)));
}
// old3 160283
Value w19014(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109759 = c.fn->held_()[0];  Value k2_109779 = c[0]; 
return Value((num(t_109759) - num(({ const Value t264205 = ({ const Value t264203 = get(self, NM(3166), SITE(172057)); ({ const Value t264204[] = {k2_109779}; invoke(t264203, NM(75), SITE(172058), t264204, uint32_t(1)); }); }); !t264205.none() ? t264205 : Value((-1000000000.0)); }))));
}
// long 160662
Value w19053(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109945 = c[0]; 
return ({ const Value t264764 = ({ Value t264762; t264762 = ({ const Value t264763 = element(get(self, NM(3976), SITE(172604)), k_109945); if (t264763.none()) goto L264761; get(t264763, NM(103), SITE(172605)); }); L264761: t264762; }); truthy(t264764) ? t264764 : Value(1.0); });
}
// function 160838
Value w19078(const Call& c) { (void)c;   const Value name_110038 = c.fn->held_()[0];  Value k_110040 = c[0]; 
return ({ const bool t265154 = equal(k_110040, name_110038); t265154 ? Value(t265154) : ({ const Value t265153 = ({ const Value t265147 = k_110040; ({ const Value t265148[] = {name_110038}; invoke(t265147, NM(201), SITE(172941), t265148, uint32_t(1)); }); }); !truthy(t265153) ? t265153 : ({ const Value t265149 = regex(TX(14525), ""); ({ const Value t265150[] = {({ const Value t265151 = k_110040; ({ const Value t265152[] = {lengthOf(name_110038, SITE(172942))}; invoke(t265151, NM(74), SITE(172943), t265152, uint32_t(1)); }); })}; invoke(t265149, NM(72), SITE(172944), t265150, uint32_t(1)); }); }); }); });
}
// function 161132
Value w19112(const Call& c) { (void)c;   const Value p_110153 = c.fn->held_()[0];  Value v2_110158 = c[0]; 
return ({ const bool t265573 = !equal(get(get(v2_110158, NM(124), SITE(173357)), NM(2328), SITE(173358)), TX(650)); !t265573 ? Value(t265573) : ({ const Value t265572 = f19111(p_110153); truthy(t265572) ? t265572 : Value(!truthy(f19111(get(v2_110158, NM(124), SITE(173359))))); }); });
}
// gain 161781
Value w19170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(220), SITE(174266))) ? ({ double t266506 = ({ double t266504 = Jpow(num(get(self, NM(702), SITE(174263))), 1.5); (t266504 * num(get(self, NM(2539), SITE(174264)))); }); (t266506 * num(element(({ Value t266505 = G.PLACE3_5375; element(t266505, get(self, NM(956), SITE(174265))); }), 0.0))); }) : 0.0));
}
// function 161797
Value w19176(const Call& c) { (void)c;   const Value r4_110442 = c.fn->held_()[0];  Value k_110449 = c[0]; 
return element(r4_110442, k_110449);
}
// function 162180
Value w19245(const Call& c) { (void)c;   const double low9_110652 = num(c.fn->held_()[0]);  Value c2_110670 = c[0]; 
return Value(less(get(c2_110670, NM(110), SITE(174820)), Value((low9_110652 + 0.101)), 2));
}
// function 163262
Value w19360(const Call& c) { (void)c;   const Value x_111138 = c.fn->held_()[0]; const Value a3_111168 = c.fn->held_()[1]; const double y2_111169 = num(c.fn->held_()[2]); const Value k_111140 = c.fn->held_()[3]; const double shake_111147 = num(c.fn->held_()[4]);   
(void)({ const Value t268686 = x_111138; invoke(t268686, NM(119), SITE(176088), nullptr, uint32_t(0)); });
(void)({ const Value t268687 = x_111138; ({ const Value t268688[] = {a3_111168, Value((y2_111169 - (0.12 * num(k_111140))))}; invoke(t268687, NM(326), SITE(176089), t268688, uint32_t(2)); }); });
(void)({ const Value t268689 = x_111138; ({ const Value t268690[] = {add(a3_111168, Value(shake_111147)), Value((-9.0))}; invoke(t268689, NM(276), SITE(176090), t268690, uint32_t(2)); }); });
return undefined;
}
// dim14 163559
Value w19376(const Call& c) { (void)c;     Value c2_111285 = c[0]; Value f3_111286 = c[1]; 
return listed({Value((num(element(c2_111285, 0.0)) * num(f3_111286))), Value((num(element(c2_111285, 1.0)) * num(f3_111286))), Value((num(element(c2_111285, 2.0)) * num(f3_111286)))});
}
// keep 165922
Value w19609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272094 = c[0]; needObject(t272094); Value v_112475 = get(t272094, NM(296), SITE(179195)); Value dt_112476 = get(t272094, NM(2637), SITE(179196)); Value t272095 = get(t272094, NM(2026), SITE(179197)); if (t272095.undef()) t272095 = Value(0.0); Value gas_112477 = t272095; Value t272096 = get(t272094, NM(191), SITE(179198)); if (t272096.undef()) t272096 = Value(0.0); Value foot8_112478 = t272096; Value t272097 = get(t272094, NM(4186), SITE(179199)); if (t272097.undef()) t272097 = Value(9.0); Value strong_112479 = t272097; 
if (!less(dt_112476, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179201))) ? get(self, NM(143), SITE(179200)) : null);
}
(void)({ const Value t272098 = self; const Value t272100 = get(t272098, NM(1069), SITE(179202)); const Value t272101 = add(t272100, dt_112476); set(t272098, NM(1069), t272101, SITE(179203)); t272101; });
if (equal(get(self, NM(1305), SITE(179204)), null)) {
(void)({ const Value t272102 = v_112475; set(self, NM(1305), t272102, SITE(179205)); t272102; });
}
if (less(get(self, NM(1069), SITE(179206)), Value(0.15), 1)) {
{
(void)({ const Value t272103 = self; const Value t272105 = get(t272103, NM(2664), SITE(179207)); const Value t272106 = add(t272105, Value((({ Value t272109 = ({ const Value t272107[] = {Value(({ double t272108 = (num(get(self, NM(1305), SITE(179208))) - num(v_112475)); (t272108 / num(get(self, NM(1069), SITE(179209)))); })), Value((-12.0)), Value(25.0)}; call(G.clamp30_5501, undefined, t272107, uint32_t(3)); }); (num(t272109) - num(get(self, NM(2664), SITE(179210)))); }) * 0.6))); set(t272103, NM(2664), t272106, SITE(179211)); t272106; });
(void)({ const Value t272110 = v_112475; set(self, NM(1305), t272110, SITE(179212)); t272110; });
(void)({ const double t272111 = 0.0; set(self, NM(1069), Value(t272111), SITE(179213)); t272111; });
}
}
double over25_112480 = (num(v_112475) - num(get(self, NM(13), SITE(179214))));
if (((over25_112480 < (-2.5)) || less(v_112475, Value(3.0), 0))) {
{
(void)({ const bool t272112 = false; set(self, NM(220), Value(t272112), SITE(179215)); t272112; });
(void)({ const double t272114 = ({ const double t272113 = 0.0; set(self, NM(495), Value(t272113), SITE(179216)); t272113; }); set(self, NM(129), Value(t272114), SITE(179217)); t272114; });
return null;
}
}
(void)({ const bool t272115 = true; set(self, NM(220), Value(t272115), SITE(179218)); t272115; });
double want_112481 = ((over25_112480 > 0.0) ? ({ double t272116 = (num(strong_112479) * 0.9); Jmin(t272116, ((num(strong_112479) * 0.6) + (over25_112480 * 2.2))); }) : 0.0);
if ((over25_112480 > 0.25)) {
{
Value to2_112482 = ({ const Value t272117[] = {({ double t272119 = (want_112481 / num(strong_112479)); add(Value(t272119), ({ const Value t272118[] = {Value(((want_112481 - num(get(self, NM(2664), SITE(179219)))) * 0.03)), Value((-0.1)), Value(0.15)}; call(G.clamp30_5501, undefined, t272118, uint32_t(3)); })); })}; call(G.clamp30_5501, undefined, t272117, uint32_t(1)); });
(void)({ const Value t272120 = self; const Value t272122 = get(t272120, NM(129), SITE(179220)); const Value t272123 = add(t272122, ({ const Value t272124[] = {Value((num(to2_112482) - num(get(self, NM(129), SITE(179221))))), Value(((-4.0) * num(dt_112476))), Value((5.0 * num(dt_112476)))}; call(G.clamp30_5501, undefined, t272124, uint32_t(3)); })); set(t272120, NM(129), t272123, SITE(179222)); t272123; });
}
} else {
(void)({ const double t272126 = Jmax(0.0, ({ Value t272125 = get(self, NM(129), SITE(179223)); (num(t272125) - (3.0 * num(dt_112476))); })); set(self, NM(129), Value(t272126), SITE(179224)); t272126; });
}
return ({ const Value t272128 = made(SHAPE(2701), {Value(Jmax(num(foot8_112478), num(get(self, NM(129), SITE(179225))))), Value((less(get(self, NM(129), SITE(179226)), Value(0.02), 1) ? 0.0 : Jmin(num(gas_112477), Jpow(num(({ const Value t272127[] = {Value(((-over25_112480) / 2.5))}; call(G.clamp30_5501, undefined, t272127, uint32_t(1)); })), 0.7)))), Value(true), Value(array())}); set(self, NM(143), t272128, SITE(179227)); t272128; });
}
// giveUp 166909
Value w19694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_112807 = c[0]; 
(void)({ const Value t273497 = global(NM(2498), SITE(180639)); ({ const Value t273498[] = {TX(14681), why_112807}; invoke(t273497, NM(32), SITE(180640), t273498, uint32_t(2)); }); });
(void)({ const bool t273499 = true; set(self, NM(1764), Value(t273499), SITE(180641)); t273499; });
(void)({ const Value t273500 = TX(2); set(self, NM(2592), t273500, SITE(180642)); t273500; });
(void)({ Value t273502; t273502 = ({ const Value t273503 = get(self, NM(1595), SITE(180643)); if (t273503.none()) goto L273501; ({ const Value t273504[] = {Value(0.0)}; invoke(t273503, NM(723), SITE(180644), t273504, uint32_t(1)); }); }); L273501: t273502; });
return undefined;
}
// function 167735
Value w19776(const Call& c) { (void)c;     Value a2_113244 = c[0]; Value b_113245 = c[1]; 
return add(a2_113244, b_113245);
}
// lies3 167986
Value f19810(Value L5_113359) { 
return ({ const Value t275536 = L5_113359; ({ const Value t275537[] = {Value(function(w19811, "", 1, {}, 2))}; invoke(t275536, NM(16), SITE(183066), t275537, uint32_t(1)); }); });
}
// function 170543
Value w20028(const Call& c) { (void)c;     const Value t278427 = listOf(c[0]); Value i_114320 = element(t278427, 0.0); Value v_114321 = element(t278427, 1.0); 
return listed({i_114320, element(v_114321, 0.0)});
}
// function 170582
Value w20030(const Call& c) { (void)c;     Value n3_114323 = c[0]; Value x_114324 = c[1]; 
return add(n3_114323, get(x_114324, NM(743), SITE(185962)));
}
// ask 171362
Value w20122(const Call& c) { Globals& G = *now_; (void)c;     Value x_114408 = c[0]; 
return listed({TX(15257), ({ Arr* t278474 = array(3); spread(t278474, (truthy(({ const Value t278476[] = {x_114408}; call(G.know_5667, undefined, t278476, uint32_t(1)); })) ? listed({listed({TX(3231), TX(15258), glue({({ const Value t278475[] = {G.FOOT4_5661}; call(G.cap2_5663, undefined, t278475, uint32_t(1)); }), TX(15259)})})}) : Value(array()))); t278474->push(listed({TX(3335), TX(15260), TX(15261)})); t278474->push(listed({TX(15135), TX(15262), TX(15263)})); Value{t278474}; })});
}
// act 171394
Value w20131(const Call& c) { (void)c;     Value x_114421 = c[0]; 
(void)({ Value t278483 = get(x_114421, NM(116), SITE(186064)); ({ const double t278482 = ({ const double t278481 = 1.0; set(get(x_114421, NM(116), SITE(186062)), NM(2199), Value(t278481), SITE(186063)); t278481; }); set(t278483, NM(2214), Value(t278482), SITE(186065)); t278482; }); });
return undefined;
}
// ask 171539
Value w20183(const Call& c) { Globals& G = *now_; (void)c;     Value x_114459 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t278510[] = {x_114459}; call(G.know_5667, undefined, t278510, uint32_t(1)); })) ? listed({TX(3991), TX(15467), TX(15468)}) : listed({TX(15469), TX(15470), TX(15471)})), listed({TX(13891), TX(15472), TX(15473)})})});
}
// ride5 172568
Value w20355(const Call& c) { Globals& G = *now_; (void)c;     Value i_114670 = c[0]; 
return ({ const Value t278703 = ({ Value t278702 = made(SHAPE(930), {TX(772), TX(766)}); element(t278702, ({ const Value t278701[] = {i_114670}; call(G.kindOf8_5731, undefined, t278701, uint32_t(1)); })); }); truthy(t278703) ? t278703 : TX(2743); });
}
// landOf3 172994
Value w20464(const Call& c) { Globals& G = *now_; (void)c;     Value id_114873 = c[0]; 
Value t_114874 = ({ const Value t279072 = Value(toStr(({ const Value t279071 = id_114873; !t279071.none() ? t279071 : TX(2); }))); invoke(t279072, NM(2193), SITE(186644), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5852, t_114874)) ? t_114874 : (truthy(({ const Value t279083 = regex(TX(15943), ""); ({ const Value t279084[] = {t_114874}; invoke(t279083, NM(72), SITE(186650), t279084, uint32_t(1)); }); })) ? TX(56) : (truthy(({ const Value t279081 = regex(TX(15942), ""); ({ const Value t279082[] = {t_114874}; invoke(t279081, NM(72), SITE(186649), t279082, uint32_t(1)); }); })) ? TX(48) : (truthy(({ const Value t279079 = regex(TX(15941), ""); ({ const Value t279080[] = {t_114874}; invoke(t279079, NM(72), SITE(186648), t279080, uint32_t(1)); }); })) ? TX(509) : (truthy(({ const Value t279077 = regex(TX(15940), ""); ({ const Value t279078[] = {t_114874}; invoke(t279077, NM(72), SITE(186647), t279078, uint32_t(1)); }); })) ? TX(47) : (truthy(({ const Value t279075 = regex(TX(15939), ""); ({ const Value t279076[] = {t_114874}; invoke(t279075, NM(72), SITE(186646), t279076, uint32_t(1)); }); })) ? TX(560) : (truthy(({ const Value t279073 = regex(TX(15938), ""); ({ const Value t279074[] = {t_114874}; invoke(t279073, NM(72), SITE(186645), t279074, uint32_t(1)); }); })) ? TX(191) : TX(49))))))));
}
// shownPace 173286
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114916 = c[0]; Value i_114917 = c[1]; Value dist_114918 = c[2]; 
Value t_114919 = element(get(s2_114916, NM(610), SITE(186726)), i_114917);
return (truthy(t_114919) ? Value(({ double t279180 = (num(t_114919) * num(element(get(element(G.T5_5723, i_114917), NM(2021), SITE(186727)), dist_114918))); (t279180 / num(element(get(element(G.T5_5723, i_114917), NM(2021), SITE(186728)), 2.0))); })) : null);
}
// text 173408
Value w20580(const Call& c) { (void)c;      
return TX(16002);
}
// function 173945
Value w20649(const Call& c) { (void)c;     Value c2_115184 = c[0]; 
return Value(!truthy(get(c2_115184, NM(2322), SITE(187329))));
}
// RANK 175403
Value w20754(const Call& c) { (void)c;     Value q2_115416 = c[0]; 
return (truthy(get(q2_115416, NM(1571), SITE(187967))) ? Value(3.0) : (equal(get(q2_115416, NM(221), SITE(187966)), TX(3552)) ? Value(12.0) : (truthy(get(q2_115416, NM(127), SITE(187965))) ? Value(9.0) : ({ const Value t280760 = ({ Value t280759 = made(SHAPE(2839), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t280759, get(q2_115416, NM(83), SITE(187964))); }); !t280760.none() ? t280760 : Value(0.0); }))));
}
// function 175682
Value w20901(const Call& c) { Globals& G = *now_; (void)c;     Value t_115705 = c[0]; 
return glue({get(({ Value t282123 = G.CLASSES_5754; element(t282123, get(t_115705, NM(186), SITE(189394))); }), NM(91), SITE(189395)), TX(16671), get(t_115705, NM(8), SITE(189396))});
}
// lifting 177270
Value w21113(const Call& c) { (void)c;     Value p_116230 = c[0]; Value G22_116231 = c[1]; Value up6_116232 = c[2]; Value near15_116233 = c[3]; 
return f6083(p_116230, G22_116231, up6_116232, near15_116233);
}
// key4 178275
Value w21263(const Call& c) { (void)c;     Value s2_116569 = c[0]; 
return ({ const Value t284363 = listed({get(s2_116569, NM(294), SITE(191601)), get(s2_116569, NM(3447), SITE(191602)), get(s2_116569, NM(2424), SITE(191603)), get(s2_116569, NM(137), SITE(191604)), get(s2_116569, NM(2248), SITE(191605)), get(s2_116569, NM(2425), SITE(191606)), get(s2_116569, NM(167), SITE(191607))}); invoke(t284363, NM(17), SITE(191608), nullptr, uint32_t(0)); });
}
// function 178498
Value w21302(const Call& c) { (void)c;   const double u_116663 = num(c.fn->held_()[0]);  Value p3_116666 = c[0]; 
(void)({ const Value t284605 = p3_116666; ({ const Value t284606[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_116663)), TX(16839)}; invoke(t284605, NM(61), SITE(191789), t284606, uint32_t(5)); }); });
{ double n3_116667 = 0.0;
for (; (n3_116667 < 4.0); (n3_116667 = (n3_116667 + 1.0))) {
(void)({ const Value t284608 = p3_116666; ({ const Value t284609[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_116667 * 0.022) * u_116663)))}), listed({Value(0.055), Value((0.015 + ((n3_116667 * 0.022) * u_116663)))})}), TX(1864), Value(0.006)}; invoke(t284608, NM(117), SITE(191790), t284609, uint32_t(3)); }); });
} }
return undefined;
}
// function 179215
Value w21428(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116860 = c.fn->held_()[0]; const Value s2_116861 = c.fn->held_()[1];  Value p2_116863 = c[0]; 
(void)({ const Value t285123 = p2_116863; ({ const Value t285124[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t285125 = p2_116863; ({ const Value t285126[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(2715)}), listed({Value(0.3), TX(16982)}), listed({Value(1.0), TX(5809)})}; invoke(t285125, NM(127), SITE(192228), t285126, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t285123, NM(61), SITE(192229), t285124, uint32_t(7)); }); });
(void)({ const Value t285127 = p2_116863; ({ const Value t285128[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16983), TX(16984), Value(0.01)}; invoke(t285127, NM(61), SITE(192230), t285128, uint32_t(7)); }); });
(void)({ const Value t285129 = p2_116863; ({ const Value t285130[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16985), TX(4460), Value(0.008)}; invoke(t285129, NM(61), SITE(192231), t285130, uint32_t(7)); }); });
(void)({ const Value t285131 = p2_116863; ({ const Value t285132[] = {Value(0.49), Value(0.765), Value(0.033), TX(16985)}; invoke(t285131, NM(171), SITE(192232), t285132, uint32_t(4)); }); });
(void)({ const Value t285133 = p2_116863; ({ const Value t285134[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_116860) * (truthy(get(s2_116861, NM(1717), SITE(192233))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_116860) * (truthy(get(s2_116861, NM(1717), SITE(192234))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_6143, Value(0.008)}; invoke(t285133, NM(117), SITE(192235), t285134, uint32_t(3)); }); });
(void)({ const Value t285135 = p2_116863; ({ const Value t285136[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_116861, NM(1717), SITE(192236))) ? TX(12228) : TX(16986)), Value(0.0)}; invoke(t285135, NM(171), SITE(192237), t285136, uint32_t(5)); }); });
(void)({ const Value t285137 = p2_116863; ({ const Value t285138[] = {Value(0.3), Value(0.38), Value(0.22), TX(1864)}; invoke(t285137, NM(171), SITE(192238), t285138, uint32_t(4)); }); });
(void)({ const Value t285139 = p2_116863; ({ const Value t285140[] = {Value(0.3), Value(0.38), Value(0.175), TX(16987)}; invoke(t285139, NM(171), SITE(192239), t285140, uint32_t(4)); }); });
(void)({ const Value t285141 = get(p2_116863, NM(7), SITE(192240)); invoke(t285141, NM(35), SITE(192241), nullptr, uint32_t(0)); });
(void)({ const Value t285142 = get(p2_116863, NM(7), SITE(192242)); invoke(t285142, NM(119), SITE(192243), nullptr, uint32_t(0)); });
(void)({ const Value t285143 = get(p2_116863, NM(7), SITE(192244)); ({ const Value t285144[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU75_6139}; invoke(t285143, NM(275), SITE(192245), t285144, uint32_t(5)); }); });
(void)({ const Value t285145 = get(p2_116863, NM(7), SITE(192246)); invoke(t285145, NM(121), SITE(192247), nullptr, uint32_t(0)); });
if (truthy(get(s2_116861, NM(1717), SITE(192248)))) {
(void)({ const Value t285146 = p2_116863; ({ const Value t285147[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_116860) * 5.0))))), TX(16988), Value(0.0)}; invoke(t285146, NM(61), SITE(192249), t285147, uint32_t(6)); }); });
}
double a2_116864 = (truthy(get(s2_116861, NM(1717), SITE(192250))) ? (num(t_116860) * 5.4) : 0.6);
for (Walk t285148(listed({listed({Value(0.0), TX(4142)}), listed({Value(1.0), TX(4526)}), listed({Value(2.0), TX(4578)}), listed({Value(3.0), TX(4524)})})); t285148.next();) { const Value t285149 = listOf(t285148.now()); Value n3_116865 = element(t285149, 0.0); Value c2_116866 = element(t285149, 1.0);
(void)({ const Value t285150 = p2_116863; ({ const Value t285151[] = {Value((0.3 + (0.1 * std::cos((a2_116864 + (num(n3_116865) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_116864 + (num(n3_116865) * 1.6)))))), Value(0.07), Value(0.045), c2_116866, Value(0.0)}; invoke(t285150, NM(549), SITE(192251), t285151, uint32_t(6)); }); });
}
if (truthy(get(s2_116861, NM(2397), SITE(192252)))) {
(void)({ const Value t285152 = p2_116863; ({ const Value t285153[] = {Value((0.3 + (0.1 * std::cos((a2_116864 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_116864 + 3.0))))), Value(function(w21429, "", 1, {}, 2)), Value(a2_116864)}; invoke(t285152, NM(664), SITE(192253), t285153, uint32_t(4)); }); });
}
(void)({ const Value t285154 = get(p2_116863, NM(7), SITE(192254)); invoke(t285154, NM(40), SITE(192255), nullptr, uint32_t(0)); });
(void)({ const Value t285155 = p2_116863; ({ const Value t285156[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1910), Value(0.016)}; invoke(t285155, NM(275), SITE(192256), t285156, uint32_t(7)); }); });
(void)({ const Value t285157 = p2_116863; ({ const Value t285158[] = {TX(16989), Value(0.3), Value(0.06), Value(0.035), TX(4431)}; invoke(t285157, NM(174), SITE(192257), t285158, uint32_t(5)); }); });
return undefined;
}
// boiler 179237
Value w21430(const Call& c) { (void)c;     Value p_116868 = c[0]; Value t_116869 = c[1]; Value t285160 = c[2]; if (t285160.undef()) t285160 = Value(object()); Value s2_116870 = t285160; 
(void)({ const Value t285161 = p_116868; ({ const Value t285162[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4535)}; invoke(t285161, NM(61), SITE(192258), t285162, uint32_t(5)); }); });
(void)({ const Value t285163 = p_116868; ({ const Value t285164[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t285165 = p_116868; ({ const Value t285166[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16990)}), listed({Value(0.3), TX(16991)}), listed({Value(1.0), TX(16992)})}; invoke(t285165, NM(127), SITE(192259), t285166, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t285163, NM(61), SITE(192260), t285164, uint32_t(7)); }); });
(void)({ const Value t285167 = p_116868; ({ const Value t285168[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16993), Value(1.0), Value(0.01)}; invoke(t285167, NM(61), SITE(192261), t285168, uint32_t(7)); }); });
{ double n3_116872 = 0.0;
for (; (n3_116872 < 4.0); (n3_116872 = (n3_116872 + 1.0))) {
{
double f3_116873 = (0.02 + (0.014 * std::fabs(std::sin(({ double t285170 = (num(t_116869) * 9.0); (t285170 + (n3_116872 * 1.7)); })))));
(void)({ const Value t285171 = p_116868; ({ const Value t285172[] = {listed({listed({Value((0.145 + (n3_116872 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_116872 * 0.036))), Value((0.108 + f3_116873))}), listed({Value((0.172 + (n3_116872 * 0.036))), Value(0.108)})}), TX(16994), Value(0.0)}; invoke(t285171, NM(124), SITE(192262), t285172, uint32_t(3)); }); });
}
} }
(void)({ const Value t285173 = p_116868; ({ const Value t285174[] = {Value(0.32), Value(0.24), Value(0.045), TX(16985)}; invoke(t285173, NM(171), SITE(192263), t285174, uint32_t(4)); }); });
double v_116871 = (1.4 + (0.1 * std::sin((num(t_116869) * 0.7))));
(void)({ const Value t285175 = p_116868; ({ const Value t285176[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_116871)))), Value((0.24 + (0.035 * std::sin(v_116871))))})}), TX(4218), Value(0.006)}; invoke(t285175, NM(117), SITE(192264), t285176, uint32_t(3)); }); });
(void)({ const Value t285177 = p_116868; ({ const Value t285178[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16995), Value(0.0)}; invoke(t285177, NM(61), SITE(192265), t285178, uint32_t(6)); }); });
(void)({ const Value t285179 = p_116868; ({ const Value t285180[] = {TX(16996), Value(0.18), Value(0.485), Value(0.05), TX(16997)}; invoke(t285179, NM(174), SITE(192266), t285180, uint32_t(5)); }); });
(void)({ const Value t285181 = p_116868; ({ const Value t285182[] = {TX(16998), Value(0.18), Value(0.425), Value(0.05), TX(16997)}; invoke(t285181, NM(174), SITE(192267), t285182, uint32_t(5)); }); });
for (Walk t285183(listed({Value(0.08), Value(0.2), Value(0.32)})); t285183.next();) { Value a2_116874 = t285183.now();
(void)({ const Value t285184 = p_116868; ({ const Value t285185[] = {listed({listed({a2_116874, Value(0.0)}), listed({a2_116874, Value((-0.32))})}), TX(4540), Value(0.022)}; invoke(t285184, NM(570), SITE(192268), t285185, uint32_t(3)); }); });
}
return undefined;
}
// function 179829
Value w21488(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117015 = c[0]; 
double u_117016 = Jmod((num(get(c2_117015, NM(174), SITE(192549))) * 0.13), 1.0); Value a2_117017 = ({ const Value t285639[] = {Value((num(get(get(c2_117015, NM(876), SITE(192550)), NM(12), SITE(192551))) - 0.1)), add(get(get(c2_117015, NM(876), SITE(192552)), NM(12), SITE(192553)), Value(0.9)), Value(((u_117016 < 0.7) ? (u_117016 / 0.7) : 1.0))}; call(G.mix23_6141, undefined, t285639, uint32_t(3)); });
if ((!equal(get(get(c2_117015, NM(103), SITE(192554)), NM(1460), SITE(192555)), TX(4369)) && !equal(get(get(c2_117015, NM(103), SITE(192556)), NM(1460), SITE(192557)), TX(4372)))) {
return undefined;
}
(void)({ const Value t285640 = get(c2_117015, NM(124), SITE(192558)); ({ const Value t285641[] = {({ const Value t285642 = c2_117015; ({ const Value t285643[] = {a2_117017}; invoke(t285642, NM(477), SITE(192559), t285643, uint32_t(1)); }); }), Value(({ Value t285645 = get(get(c2_117015, NM(789), SITE(192560)), NM(8), SITE(192561)); (num(t285645) - ({ double t285644 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_117015, NM(174), SITE(192562))) * 2.0)))) * ((u_117016 < 0.7) ? 1.0 : 0.0))); (t285644 * num(get(get(c2_117015, NM(789), SITE(192563)), NM(152), SITE(192564)))); })); })), Value(function(w21489, "", 1, {c2_117015, Value(u_117016)}, 2))}; invoke(t285640, NM(81), SITE(192565), t285641, uint32_t(3)); }); });
return undefined;
}
// play 180673
Value w21649(const Call& c) { (void)c;   const Value d_117442 = c.fn->held_()[0];  Value c2_117445 = c[0]; 
return f6415(c2_117445, d_117442);
}
// function 182370
Value w21788(const Call& c) { (void)c;     Value p2_117826 = c[0]; 
return ({ const Value t287604 = p2_117826; ({ const Value t287605[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287604, NM(239), SITE(193880), t287605, uint32_t(3)); }); });
}
// function 182374
Value w21790(const Call& c) { (void)c;     Value c2_117828 = c[0]; 
return get(get(c2_117828, NM(703), SITE(193884)), NM(1137), SITE(193885));
}
// function 182525
Value w21845(const Call& c) { (void)c;      
return Value(1.0);
}
// due2 183090
Value w21915(const Call& c) { (void)c;      
return Value(0.0);
}
// line 183475
Value w21958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118265 = c[0]; Value id_118266 = c[1]; 
Value w_118267 = who3_118265; Value got_118268 = (truthy(element(G.BY_6272, id_118266)) ? id_118266 : ({ Value t289104 = ({ const Value t289103 = get(self, NM(2841), SITE(195260)); Value t289102 = get(t289103, NM(2238), SITE(195258)); if (!truthy(t289102)) { t289102 = Value(object()); set(t289103, NM(2238), t289102, SITE(195259)); } t289102; }); f6644(t289104, who3_118265, id_118266, get(get(self, NM(296), SITE(195261)), NM(126), SITE(195262)), undefined); }));
if (truthy(got_118268)) {
(void)({ const Value t289105 = self; ({ const Value t289106[] = {w_118267, got_118268}; invoke(t289105, NM(4371), SITE(195263), t289106, uint32_t(2)); }); });
}
return undefined;
}
// things 183507
Value w21966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_118277 = get(self, NM(789), SITE(195309));
if (!truthy(V5_118277)) {
return Value(array());
}
Value l_118278 = ({ const Value t289148 = ({ const Value t289146 = get(get(self, NM(142), SITE(195310)), NM(663), SITE(195311)); ({ const Value t289147[] = {Value(function(w21967, "", 1, {}, 2))}; invoke(t289146, NM(70), SITE(195312), t289147, uint32_t(1)); }); }); ({ const Value t289149[] = {Value(function(w21968, "", 1, {V5_118277}, 2))}; invoke(t289148, NM(16), SITE(195313), t289149, uint32_t(1)); }); });
if (truthy(({ Value t289151; t289151 = ({ const Value t289153 = ({ Value t289152 = G.PLACE5_6234; element(t289152, get(self, NM(673), SITE(195314))); }); if (t289153.none()) goto L289150; get(t289153, NM(1477), SITE(195315)); }); L289150: t289151; }))) {
(void)({ const Value t289154 = l_118278; ({ Arr* t289155 = array(1); spread(t289155, ({ const Value t289157 = ({ Value t289156 = G.PLACE5_6234; element(t289156, get(self, NM(673), SITE(195316))); }); ({ const Value t289158[] = {self}; invoke(t289157, NM(1477), SITE(195317), t289158, uint32_t(1)); }); })); const Value t289155r = invoke(t289154, NM(2), SITE(195318), t289155->a, uint32_t(t289155->n)); keep(t289155); t289155r; }); });
}
if (equal(get(self, NM(673), SITE(195319)), TX(3158))) {
{
const Value t289163 = listOf(({ const Value t289162 = ({ Value t289160; t289160 = ({ const Value t289161 = get(self, NM(76), SITE(195320)); if (t289161.none()) goto L289159; get(t289161, NM(4353), SITE(195321)); }); L289159: t289160; }); truthy(t289162) ? t289162 : listed({get(get(self, NM(142), SITE(195322)), NM(1664), SITE(195323)), Value(2.0)}); })); Value a2_118281 = element(t289163, 0.0); Value b_118282 = element(t289163, 1.0);
(void)({ const Value t289164 = l_118278; ({ const Value t289165[] = {made(SHAPE(2931), {TX(17288), Value(({ Value t289168 = ({ const Value t289166 = V5_118277; ({ const Value t289167[] = {a2_118281}; invoke(t289166, NM(477), SITE(195324), t289167, uint32_t(1)); }); }); (num(t289168) - (0.12 * num(get(V5_118277, NM(152), SITE(195325))))); })), Value(({ Value t289170 = get(V5_118277, NM(481), SITE(195326)); (num(t289170) - ({ Value t289169 = add(b_118282, Value(0.12)); (num(t289169) * num(get(V5_118277, NM(152), SITE(195327)))); })); })), Value((0.24 * num(get(V5_118277, NM(152), SITE(195328))))), Value((0.3 * num(get(V5_118277, NM(152), SITE(195329)))))}), made(SHAPE(2931), {TX(1079), ({ const Value t289171 = V5_118277; ({ const Value t289172[] = {add(element(get(get(self, NM(142), SITE(195330)), NM(648), SITE(195331)), 1.0), Value(0.2))}; invoke(t289171, NM(477), SITE(195332), t289172, uint32_t(1)); }); }), ({ Value t289173 = get(V5_118277, NM(8), SITE(195333)); add(t289173, Value((0.3 * num(get(V5_118277, NM(152), SITE(195334)))))); }), Value((1.3 * num(get(V5_118277, NM(152), SITE(195335))))), Value((1.1 * num(get(V5_118277, NM(152), SITE(195336)))))}), made(SHAPE(2931), {TX(2764), ({ const Value t289174 = V5_118277; ({ const Value t289175[] = {element(get(get(self, NM(142), SITE(195337)), NM(648), SITE(195338)), 0.0)}; invoke(t289174, NM(477), SITE(195339), t289175, uint32_t(1)); }); }), ({ Value t289176 = get(V5_118277, NM(8), SITE(195340)); add(t289176, Value((0.1 * num(get(V5_118277, NM(152), SITE(195341)))))); }), Value((3.3 * num(get(V5_118277, NM(152), SITE(195342))))), Value((1.4 * num(get(V5_118277, NM(152), SITE(195343)))))})}; invoke(t289164, NM(2), SITE(195344), t289165, uint32_t(3)); }); });
(void)({ const Value t289177 = get(get(self, NM(142), SITE(195345)), NM(197), SITE(195346)); ({ const Value t289178[] = {Value(function(w21969, "", 2, {l_118278, V5_118277}, 2))}; invoke(t289177, NM(21), SITE(195347), t289178, uint32_t(1)); }); });
}
}
return ({ const Value t289179 = l_118278; ({ const Value t289180[] = {Value(function(w21970, "", 1, {V5_118277}, 2))}; invoke(t289179, NM(70), SITE(195348), t289180, uint32_t(1)); }); });
}
// spot6 184421
Value w22142(const Call& c) { (void)c;     Value P15_118774 = c[0]; Value m3_118775 = c[1]; 
return Value(({ Value t290531 = add(get(P15_118774, NM(61), SITE(196648)), Value(0.3)); Jmin(num(t290531), (num(get(P15_118774, NM(595), SITE(196649))) - num(m3_118775))); }));
}
// function 184493
Value w22146(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118785 = c.fn->held_()[0]; const Value u_118786 = c.fn->held_()[1];  Value p2_118787 = c[0]; 
(void)({ const Value t290543 = p2_118787; ({ const Value t290544[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17378), G.INK16_6362, Value(0.01)}; invoke(t290543, NM(61), SITE(196657), t290544, uint32_t(7)); }); });
(void)({ const Value t290545 = p2_118787; ({ const Value t290546[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17379), Value(0.012)}; invoke(t290545, NM(117), SITE(196658), t290546, uint32_t(3)); }); });
{ double n4_118790 = 0.0;
for (; (n4_118790 < 10.0); (n4_118790 = (n4_118790 + 1.0))) {
(void)({ const Value t290548 = p2_118787; ({ const Value t290549[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_118790 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_118790 * 0.068)))})}), TX(17380), Value(0.003)}; invoke(t290548, NM(117), SITE(196659), t290549, uint32_t(3)); }); });
} }
(void)({ const Value t290550 = p2_118787; ({ const Value t290551[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17381), Value(0.014)}; invoke(t290550, NM(171), SITE(196660), t290551, uint32_t(6)); }); });
(void)({ const Value t290552 = p2_118787; ({ const Value t290553[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17382), Value(0.006)}; invoke(t290552, NM(171), SITE(196661), t290553, uint32_t(6)); }); });
(void)({ const Value t290554 = p2_118787; ({ const Value t290555[] = {(truthy(get(d_118785, NM(2497), SITE(196662))) ? TX(17383) : TX(17384)), Value(0.28), Value(0.31), Value(0.05), TX(4132), TX(11), Value(600.0)}; invoke(t290554, NM(174), SITE(196663), t290555, uint32_t(7)); }); });
(void)({ const Value t290556 = p2_118787; ({ const Value t290557[] = {TX(17385), Value((-0.28)), Value(0.31), Value(0.04), TX(4144)}; invoke(t290556, NM(174), SITE(196664), t290557, uint32_t(5)); }); });
(void)({ const Value t290558 = p2_118787; ({ const Value t290559[] = {TX(17386), Value((-0.28)), Value(0.26), Value(0.04), TX(4144)}; invoke(t290558, NM(174), SITE(196665), t290559, uint32_t(5)); }); });
(void)({ const Value t290560 = p2_118787; ({ const Value t290561[] = {({ const Value t290562[] = {get(d_118785, NM(1305), SITE(196666))}; call(G.sec6_6371, undefined, t290562, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17387)}; invoke(t290560, NM(174), SITE(196667), t290561, uint32_t(5)); }); });
if (less(u_118786, Value(0.12), 1)) {
(void)({ const Value t290563 = p2_118787; ({ const Value t290564[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t290565[] = {Value(0.14), Value(0.42), ({ const Value t290566[] = {Value(((num(u_118786) - 0.12) / 0.2))}; call(G.clamp55_6359, undefined, t290566, uint32_t(1)); })}; call(G.mix30_6360, undefined, t290565, uint32_t(3)); }), Value(0.2)})}), TX(17348), Value(0.009)}; invoke(t290563, NM(117), SITE(196668), t290564, uint32_t(3)); }); });
}
Value s2_118788 = ({ const Value t290567[] = {get(d_118785, NM(2090), SITE(196669))}; call(G.sec6_6371, undefined, t290567, uint32_t(1)); }); double n3_118789 = std::floor((({ Value t290569 = ({ const Value t290568[] = {Value(((num(u_118786) - 0.36) / 0.5))}; call(G.clamp55_6359, undefined, t290568, uint32_t(1)); }); (num(t290569) * num(lengthOf(s2_118788, SITE(196670)))); }) + 0.001));
(void)({ const Value t290570 = p2_118787; ({ const Value t290571[] = {({ const Value t290572 = s2_118788; ({ const Value t290573[] = {Value(0.0), Value(n3_118789)}; invoke(t290572, NM(74), SITE(196671), t290573, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_118789))), Value(0.03), Value(0.085), TX(17388), TX(11), Value(600.0)}; invoke(t290570, NM(174), SITE(196672), t290571, uint32_t(7)); }); });
if (less(u_118786, Value(0.9), 1)) {
(void)({ const Value t290574 = p2_118787; ({ const Value t290575[] = {add(TX(17389), get(d_118785, NM(678), SITE(196673))), Value(0.28), Value((-0.05)), Value(0.045), TX(17388)}; invoke(t290574, NM(174), SITE(196674), t290575, uint32_t(5)); }); });
}
if ((less(u_118786, Value(0.3), 1) && less(u_118786, Value(0.98), 0))) {
(void)({ const Value t290576 = p2_118787; ({ const Value t290577[] = {Value((0.16 + (0.24 * num(({ const Value t290578[] = {Value(((num(u_118786) - 0.36) / 0.5))}; call(G.clamp55_6359, undefined, t290578, uint32_t(1)); }))))), Value(0.05), Value(function(w22147, "", 1, {}, 2))}; invoke(t290576, NM(664), SITE(196675), t290577, uint32_t(3)); }); });
}
return undefined;
}
// function 184745
Value w22185(const Call& c) { (void)c;   const Value q2_118876 = c.fn->held_()[0];  Value c2_118877 = c[0]; 
return Value(({ Value t290850 = get(c2_118877, NM(495), SITE(196894)); equal(t290850, get(q2_118876, NM(495), SITE(196895))); }));
}
// inked 185555
Value w22300(const Call& c) { (void)c;     Value p_119361 = c[0]; Value L5_119362 = c[1]; Value u_119363 = c[2]; Value col_119364 = c[3]; Value w_119365 = c[4]; 
double all6_119366 = 0.0; Box* was_119367 = box(null);
Value len3_119368 = Value(array());
for (Walk t292024(L5_119362); t292024.next();) { Value q2_119371 = t292024.now();
{
double d_119372 = (truthy(({ const Value t292028 = q2_119371; !truthy(t292028) ? t292028 : was_119367->v; })) ? ({ double t292027 = ({ Value t292025 = element(q2_119371, 0.0); (num(t292025) - num(element(was_119367->v, 0.0))); }); Jhypot(t292027, ({ Value t292026 = element(q2_119371, 1.0); (num(t292026) - num(element(was_119367->v, 1.0))); })); }) : 0.0);
(void)({ const Value t292029 = len3_119368; ({ const Value t292030[] = {Value(d_119372)}; invoke(t292029, NM(2), SITE(197563), t292030, uint32_t(1)); }); });
(void)(all6_119366 = (all6_119366 + d_119372));
(void)(was_119367->v = ({ const Value t292031 = q2_119371; truthy(t292031) ? t292031 : null; }));
}
}
Box* left_119369 = box(Value((all6_119366 * num(u_119363)))); Box* tip2_119370 = box(element(L5_119362, 0.0));
(void)(was_119367->v = null);
(void)({ const Value t292032 = get(p_119361, NM(7), SITE(197564)); invoke(t292032, NM(119), SITE(197565), nullptr, uint32_t(0)); });
(void)({ const Value t292033 = L5_119362; ({ const Value t292034[] = {Value(function(w22301, "", 2, {Value(reinterpret_cast<uint64_t>(was_119367), 0), Value(reinterpret_cast<uint64_t>(left_119369), 0), p_119361, len3_119368, Value(reinterpret_cast<uint64_t>(tip2_119370), 0)}, 2))}; invoke(t292033, NM(21), SITE(197566), t292034, uint32_t(1)); }); });
(void)({ const Value t292035 = col_119364; set(get(p_119361, NM(7), SITE(197567)), NM(289), t292035, SITE(197568)); t292035; });
(void)({ Value t292037 = get(p_119361, NM(7), SITE(197570)); ({ const double t292036 = Jmax(num(w_119365), (0.8 / num(get(p_119361, NM(152), SITE(197569))))); set(t292037, NM(290), Value(t292036), SITE(197571)); t292036; }); });
(void)({ Value t292040 = get(p_119361, NM(7), SITE(197574)); ({ const Value t292039 = ({ const Value t292038 = TX(225); set(get(p_119361, NM(7), SITE(197572)), NM(325), t292038, SITE(197573)); t292038; }); set(t292040, NM(303), t292039, SITE(197575)); t292039; }); });
if (less(u_119363, Value(0.0), 1)) {
(void)({ const Value t292041 = get(p_119361, NM(7), SITE(197576)); invoke(t292041, NM(291), SITE(197577), nullptr, uint32_t(0)); });
}
return tip2_119370->v;
}
// heapOf 186500
Value w22417(const Call& c) { Globals& G = *now_; (void)c;     Value v_119909 = c[0]; 
double n3_119910 = Jmax(0.0, std::floor((num(v_119909) / G.PACK_6476)));
return made(SHAPE(3070), {Value(n3_119910), Value(Jmax(0.0, (num(v_119909) - (n3_119910 * G.PACK_6476)))), v_119909});
}
// function 186592
Value w22427(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t293505 = null; set(self, NM(481), t293505, SITE(198838)); t293505; });
(void)({ const bool t293506 = true; set(self, NM(1390), Value(t293506), SITE(198839)); t293506; });
return undefined;
}
// count 187044
Value w22486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t294099 = get(self, NM(476), SITE(199316)); ({ const bool t294098 = !truthy(get(self, NM(1132), SITE(199315))); set(t294099, NM(2601), Value(t294098), SITE(199317)); t294098; }); });
return undefined;
}
// function 188103
Value w22643(const Call& c) { (void)c;     Value p2_120732 = c[0]; 
(void)({ const Value t295543 = p2_120732; ({ const Value t295544[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5519)}; invoke(t295543, NM(171), SITE(200006), t295544, uint32_t(4)); }); });
(void)({ const Value t295545 = p2_120732; ({ const Value t295546[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(12076), Value(0.035)}; invoke(t295545, NM(570), SITE(200007), t295546, uint32_t(3)); }); });
(void)({ const Value t295547 = p2_120732; ({ const Value t295548[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(12076)}; invoke(t295547, NM(61), SITE(200008), t295548, uint32_t(5)); }); });
(void)({ const Value t295549 = p2_120732; ({ const Value t295550[] = {Value((-0.3)), Value(0.03), Value(function(w22644, "", 1, {}, 2))}; invoke(t295549, NM(664), SITE(200009), t295550, uint32_t(3)); }); });
return undefined;
}
// function 188222
Value w22662(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120785 = c[0]; 
(void)({ const Value t295695 = p2_120785; ({ const Value t295696[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t295695, NM(239), SITE(200061), t295696, uint32_t(3)); }); });
(void)({ const Value t295697[] = {p2_120785, Value(1.0)}; call(G.lying_2414, undefined, t295697, uint32_t(2)); });
return undefined;
}
// function 189792
Value w22899(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121478 = c[0]; 
(void)({ const Value t297623 = p2_121478; ({ const Value t297624[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(18310), G.INK22_6573, Value(0.02)}; invoke(t297623, NM(61), SITE(200969), t297624, uint32_t(7)); }); });
(void)({ const Value t297625 = p2_121478; ({ const Value t297626[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(18311)}; invoke(t297625, NM(61), SITE(200970), t297626, uint32_t(5)); }); });
(void)({ const Value t297627 = p2_121478; ({ const Value t297628[] = {Value(0.02), Value(0.45), Value(function(w22900, "", 1, {}, 2))}; invoke(t297627, NM(664), SITE(200971), t297628, uint32_t(3)); }); });
return undefined;
}
// back 189856
Value w22912(const Call& c) { Globals& G = *now_; (void)c;     Value p_121504 = c[0]; Value w_121505 = c[1]; Value h4_121506 = c[2]; 
(void)({ const Value t297695[] = {p_121504, w_121505, h4_121506, ({ Obj* t297696 = object(5); copyInto(t297696, G.NIGHTFIELD_6615); t297696->put(NM(2513), Value(1.0)); t297696->put(NM(2514), Value(5.2)); t297696->put(NM(2515), Value(0.42)); t297696->put(NM(502), listed({Value(10.0), Value(0.0)})); Value{t297696}; })}; call(G.strip3_6610, undefined, t297695, uint32_t(4)); });
(void)({ const Value t297697 = p_121504; ({ const Value t297698[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(18223), Value(0.0)}; invoke(t297697, NM(61), SITE(200997), t297698, uint32_t(6)); }); });
(void)({ const Value t297699 = p_121504; ({ const Value t297700[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5932), Value(0.05)}; invoke(t297699, NM(570), SITE(200998), t297700, uint32_t(3)); }); });
(void)({ const Value t297701 = p_121504; ({ const Value t297702[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5879), G.INK22_6573, Value(0.03)}; invoke(t297701, NM(61), SITE(200999), t297702, uint32_t(7)); }); });
{ double i_121507 = 0.0;
for (; (i_121507 < 4.0); (i_121507 = (i_121507 + 1.0))) {
(void)({ const Value t297704 = p_121504; ({ const Value t297705[] = {Value(4.42), Value((1.44 - (i_121507 * 0.15))), Value(0.045), ((i_121507 == 3.0) ? TX(18316) : TX(18317)), Value(0.0)}; invoke(t297704, NM(171), SITE(201000), t297705, uint32_t(5)); }); });
} }
return undefined;
}
// home 189941
Value w22926(const Call& c) { (void)c;      
return made(SHAPE(3121), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4713), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18341), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w22927, "back", 4, {}, 2)), Value(function(w22930, "live", 3, {}, 2)), Value(function(w22932, "over", 1, {}, 2))});
}
// function 190860
Value w23105(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_122081 = c.fn->held_()[0];  Value p2_122082 = c[0]; 
(void)({ const Value t299155 = p2_122082; ({ const Value t299156[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(18122), G.INK22_6573, Value(0.003), Value(0.002)}; invoke(t299155, NM(61), SITE(201669), t299156, uint32_t(8)); }); });
if (equal(get(q3_122081, NM(1128), SITE(201670)), TX(3058))) {
{
(void)({ const Value t299157 = p2_122082; ({ const Value t299158[] = {TX(18550), Value(0.0), Value(0.15), Value(0.044), TX(4132)}; invoke(t299157, NM(174), SITE(201671), t299158, uint32_t(5)); }); });
for (Walk t299159(listed({listed({Value(0.0), TX(18551)}), listed({Value(1.0), TX(18552)}), listed({Value(2.0), TX(18553)}), listed({Value(3.0), TX(18247)})})); t299159.next();) { const Value t299160 = listOf(t299159.now()); Value i_122083 = element(t299160, 0.0); Value s2_122084 = element(t299160, 1.0);
{
(void)({ const Value t299161 = p2_122082; ({ const Value t299162[] = {s2_122084, Value((-0.13)), Value((0.09 - (num(i_122083) * 0.05))), Value(0.03), TX(17732), TX(13)}; invoke(t299161, NM(174), SITE(201672), t299162, uint32_t(6)); }); });
(void)({ const Value t299163 = p2_122082; ({ const Value t299164[] = {TX(18554), Value(0.13), Value((0.09 - (num(i_122083) * 0.05))), Value(0.03), TX(17732), TX(9)}; invoke(t299163, NM(174), SITE(201673), t299164, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t299165 = p2_122082; ({ const Value t299166[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17732), Value(0.003)}; invoke(t299165, NM(117), SITE(201674), t299166, uint32_t(3)); }); });
(void)({ const Value t299167 = p2_122082; ({ const Value t299168[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17732), Value(0.003)}; invoke(t299167, NM(117), SITE(201675), t299168, uint32_t(3)); }); });
for (Walk t299169(listed({listed({Value((-0.02)), TX(18224), TX(17732)}), listed({Value(0.09), TX(18555), TX(4132)})})); t299169.next();) { const Value t299170 = listOf(t299169.now()); Value a2_122085 = element(t299170, 0.0); Value s2_122086 = element(t299170, 1.0); Value c2_122087 = element(t299170, 2.0);
{
(void)({ const Value t299171 = p2_122082; ({ const Value t299172[] = {listed({listed({a2_122085, Value(0.06)}), listed({a2_122085, Value((-0.09))})}), c2_122087, Value(0.004)}; invoke(t299171, NM(117), SITE(201676), t299172, uint32_t(3)); }); });
(void)({ const Value t299173[] = {p2_122082, s2_122086, Value((num(a2_122085) - 0.022)), Value(0.075), Value(0.026), c2_122087}; call(G.hand5_6617, undefined, t299173, uint32_t(6)); });
}
}
(void)({ const Value t299174 = p2_122082; ({ const Value t299175[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(4132), Value(0.0025)}; invoke(t299174, NM(117), SITE(201677), t299175, uint32_t(3)); }); });
(void)({ const Value t299176 = p2_122082; ({ const Value t299177[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(4132), Value(0.0025)}; invoke(t299176, NM(117), SITE(201678), t299177, uint32_t(3)); }); });
(void)({ const Value t299178[] = {p2_122082, TX(18556), Value((-0.14)), Value((-0.13)), Value(0.026), TX(18194)}; call(G.hand5_6617, undefined, t299178, uint32_t(6)); });
(void)({ const Value t299179[] = {p2_122082, TX(18557), Value(0.03), Value((-0.13)), Value(0.026), TX(18194)}; call(G.hand5_6617, undefined, t299179, uint32_t(6)); });
(void)({ const Value t299180 = p2_122082; ({ const Value t299181[] = {Value((-0.09)), Value(0.13), Value(function(w23106, "", 1, {}, 2))}; invoke(t299180, NM(664), SITE(201679), t299181, uint32_t(3)); }); });
if (equal(get(q3_122081, NM(1128), SITE(201680)), TX(3238))) {
{
(void)({ const Value t299182 = p2_122082; ({ const Value t299183[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(18194), Value(0.003)}; invoke(t299182, NM(275), SITE(201681), t299183, uint32_t(7)); }); });
{ double i_122089 = 0.0;
for (; (i_122089 < 5.0); (i_122089 = (i_122089 + 1.0))) {
(void)({ const Value t299185 = p2_122082; ({ const Value t299186[] = {listed({listed({Value((0.04 + (i_122089 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_122089 * 0.024))), Value(0.105)})}), TX(18194), Value(0.0025)}; invoke(t299185, NM(117), SITE(201682), t299186, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122081, NM(1128), SITE(201683)), TX(3237))) {
{
(void)({ const Value t299187 = p2_122082; ({ const Value t299188[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(18206), Value(0.003)}; invoke(t299187, NM(171), SITE(201684), t299188, uint32_t(6)); }); });
{ double i_122090 = 0.0;
for (; (i_122090 < 8.0); (i_122090 = (i_122090 + 1.0))) {
(void)({ const Value t299190 = p2_122082; ({ const Value t299191[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t299192[] = {Value((i_122090 * 0.785))}; call(G.cos11_6577, undefined, t299192, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t299193[] = {Value((i_122090 * 0.785))}; call(G.sin12_6576, undefined, t299193, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t299194[] = {Value((i_122090 * 0.785))}; call(G.cos11_6577, undefined, t299194, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t299195[] = {Value((i_122090 * 0.785))}; call(G.sin12_6576, undefined, t299195, uint32_t(1)); })))))})}), TX(18206), Value(0.003)}; invoke(t299190, NM(117), SITE(201685), t299191, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122081, NM(1128), SITE(201686)), TX(2593))) {
{
(void)({ const Value t299196[] = {p2_122082, TX(15343), Value(0.03), Value(0.14), Value(0.034), TX(18206)}; call(G.hand5_6617, undefined, t299196, uint32_t(6)); });
(void)({ const Value t299197 = p2_122082; ({ const Value t299198[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(18206), Value(0.003)}; invoke(t299197, NM(117), SITE(201687), t299198, uint32_t(3)); }); });
}
}
return undefined;
}
// key 191125
Value w23158(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122248 = c[0]; 
return ({ const Value t299550[] = {Value(0.7), Value(0.0), Value(function(w23159, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1405), Value((-14.0)), Value(0.5)})}), Value(function(w23160, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299550, uint32_t(4)); });
}
// function 191297
Value w23186(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_122336 = c.fn->held_()[0]; const Value t_122338 = c.fn->held_()[1];  Value p2_122342 = c[0]; 
if (truthy(get(E2_122336, NM(3401), SITE(202081)))) {
(void)({ Arr* t299815 = array(3); t299815->push(p2_122342); spread(t299815, get(E2_122336, NM(3401), SITE(202082))); t299815->push(t_122338); const Value t299815r = call(G.pennant_6590, undefined, t299815->a, uint32_t(t299815->n)); keep(t299815); t299815r; });
}
(void)({ const Value t299816 = E2_122336; ({ const Value t299817[] = {p2_122342, t_122338, self}; invoke(t299816, NM(1015), SITE(202083), t299817, uint32_t(3)); }); });
if (truthy(({ const Value t299818 = get(E2_122336, NM(2501), SITE(202084)); !truthy(t299818) ? t299818 : Value(!truthy(get(self, NM(1820), SITE(202085)))); }))) {
{
(void)({ const Value t299819[] = {p2_122342, t_122338, element(get(E2_122336, NM(2501), SITE(202086)), 0.0), element(get(E2_122336, NM(2501), SITE(202087)), 1.0), ({ const Value t299820 = element(get(E2_122336, NM(2501), SITE(202088)), 2.0); truthy(t299820) ? t299820 : Value(0.22); }), ({ const Value t299821 = element(get(E2_122336, NM(2501), SITE(202089)), 3.0); truthy(t299821) ? t299821 : Value(1.7); })}; call(G.moth_6570, undefined, t299819, uint32_t(6)); });
}
}
return undefined;
}
// frame 191310
Value w23188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_122344 = c[0]; 
if (truthy(({ const Value t299830 = ({ const Value t299829 = ({ const bool t299824 = !truthy(get(get(self, NM(476), SITE(202091)), NM(2016), SITE(202092))); t299824 ? Value(t299824) : get(global(NM(5), SITE(202093)), NM(1158), SITE(202094)); }); truthy(t299829) ? t299829 : ({ Value t299826; t299826 = ({ const Value t299827 = get(self, NM(3849), SITE(202095)); const Value t299828 = get(t299827, NM(3151), SITE(202096)); if (t299828.none()) goto L299825; call(t299828, t299827, nullptr, uint32_t(0)); }); L299825: t299826; }); }); truthy(t299830) ? t299830 : Value(!truthy(get(self, NM(550), SITE(202097)))); }))) {
return undefined;
}
Value w_122345 = get(get(self, NM(186), SITE(202098)), NM(3839), SITE(202099));
if (!truthy(w_122345)) {
return undefined;
}
if ((!equal(w_122345, get(self, NM(4), SITE(202100))) || ({ Value t299831 = get(self, NM(2811), SITE(202101)); !equal(t299831, global(NM(422), SITE(202102))); }))) {
{
(void)({ const Value t299832 = w_122345; set(self, NM(4), t299832, SITE(202103)); t299832; });
(void)({ const Value t299833 = global(NM(422), SITE(202104)); set(self, NM(2811), t299833, SITE(202105)); t299833; });
(void)({ const Value t299834 = null; set(self, NM(481), t299834, SITE(202106)); t299834; });
(void)({ const bool t299835 = true; set(self, NM(1390), Value(t299835), SITE(202107)); t299835; });
}
}
if (!truthy(get(self, NM(1132), SITE(202108)))) {
{
if (truthy(get(self, NM(1390), SITE(202109)))) {
{
(void)({ const bool t299836 = false; set(self, NM(1390), Value(t299836), SITE(202110)); t299836; });
(void)({ const Value t299837 = self; invoke(t299837, NM(451), SITE(202111), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_122346 = ({ const Value t299839 = add(({ const Value t299838 = get(self, NM(1069), SITE(202112)); truthy(t299838) ? t299838 : Value(0.0); }), dt_122344); set(self, NM(1069), t299839, SITE(202113)); t299839; });
if (less(s2_122346, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t299840 = 0.0; set(self, NM(1069), Value(t299840), SITE(202114)); t299840; });
(void)({ const Value t299841 = self; const Value t299843 = get(t299841, NM(174), SITE(202115)); const Value t299844 = add(t299843, Value(Jmin(num(s2_122346), 0.1))); set(t299841, NM(174), t299844, SITE(202116)); t299844; });
(void)({ const Value t299845 = self; const Value t299847 = get(t299845, NM(2024), SITE(202117)); const Value t299848 = add(t299847, Value(Jmin(num(s2_122346), 0.1))); set(t299845, NM(2024), t299848, SITE(202118)); t299848; });
Value snd_122347 = get(get(self, NM(3849), SITE(202119)), NM(1113), SITE(202120));
(void)({ Value t299850; t299850 = ({ const Value t299851 = snd_122347; if (t299851.none()) goto L299849; ({ const Value t299852[] = {TX(4395), get(self, NM(2116), SITE(202121))}; invoke(t299851, NM(137), SITE(202122), t299852, uint32_t(2)); }); }); L299849: t299850; });
while ((({ Value t299853 = get(self, NM(4020), SITE(202123)); less(t299853, lengthOf(get(get(self, NM(876), SITE(202124)), NM(2345), SITE(202125)), SITE(202126)), 0); }) && ({ Value t299855 = element(({ Value t299854 = get(get(self, NM(876), SITE(202127)), NM(2345), SITE(202128)); element(t299854, get(self, NM(4020), SITE(202129))); }), 0.0); less(t299855, get(self, NM(174), SITE(202130)), 2); }))) {
{
const Value t299861 = listOf(({ Value t299860 = get(get(self, NM(876), SITE(202131)), NM(2345), SITE(202132)); element(t299860, ({ const Value t299856 = self; const double t299858 = num(get(t299856, NM(4020), SITE(202133))); const double t299859 = (t299858 + 1.0); set(t299856, NM(4020), Value(t299859), SITE(202134)); t299858; })); })); Value k_122348 = element(t299861, 1.0); Value dB_122349 = element(t299861, 2.0); Value t299862 = element(t299861, 3.0); if (t299862.undef()) t299862 = Value(0.5); Value side8_122350 = t299862; Value t299863 = element(t299861, 4.0); if (t299863.undef()) t299863 = Value(0.0); Value behind6_122351 = t299863;
if (truthy(snd_122347)) {
{
(void)({ const Value t299864 = (truthy(behind6_122351) ? TX(3122) : TX(4395)); set(snd_122347, NM(673), t299864, SITE(202135)); t299864; });
(void)({ const Value t299865 = snd_122347; ({ const Value t299866[] = {k_122348, Value((num(dB_122349) - 3.0)), side8_122350, Value(function(w23189, "", 0, {}, 2)), null, made(SHAPE(3062), {behind6_122351})}; invoke(t299865, NM(1103), SITE(202136), t299866, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t299868; t299868 = ({ const Value t299869 = snd_122347; if (t299869.none()) goto L299867; ({ const Value t299870[] = {Value(array())}; invoke(t299869, NM(1307), SITE(202137), t299870, uint32_t(1)); }); }); L299867: t299868; });
(void)({ const Value t299871 = self; invoke(t299871, NM(451), SITE(202138), nullptr, uint32_t(0)); });
return undefined;
}
// point 191524
Value w23213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_122401 = ({ const Value t300137 = get(self, NM(191), SITE(202445)); ({ const Value t300138[] = {TX(18644)}; invoke(t300137, NM(2575), SITE(202446), t300138, uint32_t(1)); }); });
(void)({ Value t300140; t300140 = ({ const Value t300141 = b_122401; if (t300141.none()) goto L300139; ({ const Value t300142[] = {made(SHAPE(3049), {Value(true)})}; invoke(t300141, NM(3733), SITE(202447), t300142, uint32_t(1)); }); }); L300139: t300140; });
return undefined;
}
// timeFor 191555
Value w23217(const Call& c) { Globals& G = *now_; (void)c;     Value me_122403 = c[0]; Value track3_122404 = c[1]; 
return Value((truthy(({ const Value t300167[] = {get(me_122403, NM(495), SITE(202478))}; call(G.hasPace_5243, undefined, t300167, uint32_t(1)); })) ? ({ Value t300165 = get(me_122403, NM(495), SITE(202475)); Value t300166 = get(me_122403, NM(2010), SITE(202476)); f5442(t300165, track3_122404, t300166, get(me_122403, NM(449), SITE(202477)), undefined, undefined, undefined); }) : 0.0));
}
// function 191661
Value w23251(const Call& c) { (void)c;   const Value V5_122494 = c.fn->held_()[0];  Value c3_122505 = c[0]; 
return ({ const Value t300411 = V5_122494; ({ const Value t300412[] = {c3_122505}; invoke(t300411, NM(1494), SITE(202703), t300412, uint32_t(1)); }); });
}
// back 192145
Value w23342(const Call& c) { Globals& G = *now_; (void)c;     Value p_122852 = c[0]; 
(void)({ const Value t301129[] = {p_122852, Value(0.7), Value(0.02)}; call(G.cone5_6699, undefined, t301129, uint32_t(3)); });
return undefined;
}
// tow 192160
Value w23346(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122859 = c[0]; 
Value l_122860 = ({ const Value t301144[] = {get(q2_122859, NM(1062), SITE(203091))}; call(G.long3_6530, undefined, t301144, uint32_t(1)); }); double bed3_122861 = Jmax(4.6, num(add(l_122860, Value(0.5)))); double W9_122862 = (bed3_122861 + 5.3); Value D11_122863 = ({ Obj* t301145 = object(2); copyInto(t301145, q2_122859); t301145->put(NM(488), Value((equal(get(q2_122859, NM(488), SITE(203092)), Value(6.0)) ? 6.0 : 5.0))); Value{t301145}; }); Value pull2_122864 = ({ const Value t301148 = ({ const Value t301147 = get(q2_122859, NM(2057), SITE(203093)); truthy(t301147) ? t301147 : ({ Value t301146 = made(SHAPE(3236), {TX(180), TX(768)}); element(t301146, get(q2_122859, NM(104), SITE(203094))); }); }); truthy(t301148) ? t301148 : TX(766); }); double b0_122865 = 0.75; double X_122866 = (b0_122865 + bed3_122861);
return ({ Obj* t301149 = object(6); copyInto(t301149, ({ const Value t301150[] = {D11_122863, Value(W9_122862), made(SHAPE(2767), {Value(function(w23347, "live", 0, {}, 2))})}; call(G.base10_6707, undefined, t301150, uint32_t(3)); })); t301149->put(NM(101), Value(9.0)); t301149->put(NM(197), listed({listed({Value((W9_122862 - 0.2)), Value(0.6), Value(1.8), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}), listed({Value((X_122866 + 1.6)), Value(1.9), Value(1.8), Value(1.1), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.3)})})); t301149->put(NM(2345), listed({listed({Value(0.0), TX(5030), Value((-10.0)), Value(0.4), Value(0.4)}), listed({Value(4.0), TX(5030), Value((-13.0)), Value(0.6), Value(0.5)})})); t301149->put(NM(1015), Value(function(w23348, "live", 2, {Value(W9_122862), Value(b0_122865), Value(bed3_122861), Value(X_122866), q2_122859, l_122860, pull2_122864}, 2))); t301149->put(NM(159), Value(function(w23354, "over", 2, {pull2_122864, Value(X_122866)}, 2))); Value{t301149}; });
}
// back 192292
Value w23363(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122910 = c.fn->held_()[0];  Value p_122913 = c[0]; 
(void)({ const Value t301296[] = {p_122913, Value((-0.1)), W9_122910, Value(0.36), Value(object())}; call(G.rail3_6668, undefined, t301296, uint32_t(5)); });
return undefined;
}
// quiet 192571
Value w23423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t301658; t301658 = ({ const Value t301659 = get(get(self, NM(3849), SITE(203458)), NM(2385), SITE(203459)); if (t301659.none()) goto L301657; invoke(t301659, NM(1150), SITE(203460), nullptr, uint32_t(0)); }); L301657: t301658; });
if (truthy(get(self, NM(220), SITE(203461)))) {
{
(void)({ const Value t301660 = null; set(self, NM(220), t301660, SITE(203462)); t301660; });
(void)({ Value t301662; t301662 = ({ const Value t301663 = get(self, NM(3849), SITE(203463)); const Value t301664 = get(t301663, NM(2183), SITE(203464)); if (t301664.none()) goto L301661; ({ const Value t301665[] = {null}; call(t301664, t301663, t301665, uint32_t(1)); }); }); L301661: t301662; });
}
}
return undefined;
}
// function 192673
Value w23436(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t301912; t301912 = ({ const Value t301913 = get(self, NM(3849), SITE(203741)); const Value t301914 = get(t301913, NM(4460), SITE(203742)); if (t301914.none()) goto L301911; ({ const Value t301915[] = {Value(false)}; call(t301914, t301913, t301915, uint32_t(1)); }); }); L301911: t301912; });
}
// function 192775
Value w23445(const Call& c) { (void)c;   const Value c2_123053 = c.fn->held_()[0];  Value x_123059 = c[0]; 
return Value(({ Value t301952 = get(x_123059, NM(80), SITE(203783)); equal(t301952, get(c2_123053, NM(695), SITE(203784))); }));
}
// row 192936
Value w23487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123148 = c[0]; 
double n3_123149 = (num(({ const Value t302297 = get(self, NM(100), SITE(204204)); ({ const Value t302298[] = {c2_123148}; invoke(t302297, NM(2), SITE(204205), t302298, uint32_t(1)); }); })) - 1.0); Value sure3_123150 = ({ const Value t302302 = get(c2_123148, NM(1131), SITE(204206)); !truthy(t302302) ? t302302 : Value(({ Value t302301 = get(self, NM(596), SITE(204207)); equal(t302301, ({ const Value t302299 = global(NM(2604), SITE(204208)); ({ const Value t302300[] = {get(c2_123148, NM(1131), SITE(204209))}; invoke(t302299, NM(2605), SITE(204210), t302300, uint32_t(1)); }); })); })); }); Value t_123151 = ({ const Value t302304 = listed({({ const Value t302303[] = {c2_123148}; call(G.sum4_6723, undefined, t302303, uint32_t(1)); }), (truthy(get(c2_123148, NM(2173), SITE(204213))) ? glue({get(c2_123148, NM(2173), SITE(204211)), TX(3222), (less(get(c2_123148, NM(2173), SITE(204212)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(2))}); ({ const Value t302305[] = {global(NM(332), SITE(204214))}; invoke(t302304, NM(70), SITE(204215), t302305, uint32_t(1)); }); });
if (!looseEqual(get(c2_123148, NM(1012), SITE(204216)), null)) {
return glue({TX(18931), ({ const Value t302306 = self; ({ const Value t302307[] = {({ Obj* t302308 = object(2); copyInto(t302308, c2_123148); t302308->put(NM(1012), null); Value{t302308}; })}; invoke(t302306, NM(1494), SITE(204217), t302307, uint32_t(1)); }); }), TX(18932), get(c2_123148, NM(1012), SITE(204218)), TX(18933)});
}
return glue({TX(18934), (truthy(sure3_123150) ? TX(15041) : TX(2)), TX(18935), Value(n3_123149), TX(14229), (truthy(get(c2_123148, NM(442), SITE(204219))) ? TX(2957) : TX(2)), TX(18936), (truthy(sure3_123150) ? TX(18937) : ({ const Value t302309[] = {get(c2_123148, NM(2169), SITE(204220))}; call(G.h3_6720, undefined, t302309, uint32_t(1)); })), TX(17597), (truthy(element(t_123151, 0.0)) ? ({ const Value t302310[] = {element(t_123151, 0.0)}; call(G.h3_6720, undefined, t302310, uint32_t(1)); }) : TX(2)), (truthy(element(t_123151, 1.0)) ? glue({TX(2948), element(t_123151, 1.0), TX(18938)}) : TX(2)), (truthy(get(c2_123148, NM(428), SITE(204221))) ? TX(18939) : TX(2)), TX(17598), (truthy(({ const Value t302313 = get(c2_123148, NM(442), SITE(204224)); truthy(t302313) ? t302313 : get(c2_123148, NM(742), SITE(204225)); })) ? glue({TX(2963), ({ const Value t302311[] = {({ const Value t302312 = get(c2_123148, NM(442), SITE(204222)); truthy(t302312) ? t302312 : get(c2_123148, NM(742), SITE(204223)); })}; call(G.h3_6720, undefined, t302311, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149)});
}
// slip 193107
Value w23566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123335 = c[0]; 
if (truthy(get(get(get(self, NM(103), SITE(204791)), NM(2207), SITE(204792)), NM(695), SITE(204793)))) {
return ({ const Value t302890 = self; ({ const Value t302891[] = {v_123335}; invoke(t302890, NM(3066), SITE(204794), t302891, uint32_t(1)); }); });
}
Value p_123336 = get(get(self, NM(103), SITE(204795)), NM(2207), SITE(204796)); Value sum5_123337 = element(get(v_123335, NM(2171), SITE(204797)), 0.0); const Value t302894 = listOf(({ const Value t302892 = self; ({ const Value t302893[] = {v_123335}; invoke(t302892, NM(4476), SITE(204798), t302893, uint32_t(1)); }); })); Value tin_123338 = element(t302894, 0.0); Value facts_123339 = element(t302894, 1.0);
return made(SHAPE(3223), {get(p_123336, NM(91), SITE(204799)), (truthy(get(p_123336, NM(2251), SITE(204800))) ? TX(16485) : TX(2)), glue({(truthy(({ const Value t302899 = get(p_123336, NM(2251), SITE(204804)); truthy(t302899) ? t302899 : ({ const Value t302897 = get(p_123336, NM(2089), SITE(204805)); ({ const Value t302898[] = {Value(function(w23567, "", 1, {}, 2))}; invoke(t302897, NM(73), SITE(204806), t302898, uint32_t(1)); }); }); })) ? ({ const Value t302895 = self; ({ const Value t302896[] = {(truthy(get(p_123336, NM(2251), SITE(204801))) ? TX(18998) : TX(3020)), Value(object()), made(SHAPE(3265), {get(p_123336, NM(2195), SITE(204802))})}; invoke(t302895, NM(4452), SITE(204803), t302896, uint32_t(3)); }); }) : TX(2)), TX(19090), (truthy(get(p_123336, NM(2251), SITE(204807))) ? TX(3061) : TX(2)), TX(5097), (truthy(get(p_123336, NM(255), SITE(204815))) ? get(p_123336, NM(255), SITE(204808)) : (truthy(get(p_123336, NM(2251), SITE(204814))) ? TX(19091) : (truthy(get(p_123336, NM(2220), SITE(204813))) ? glue({get(p_123336, NM(2220), SITE(204809)), TX(19092), (less(get(p_123336, NM(2220), SITE(204810)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2886)}) : (truthy(({ const Value t302900 = get(p_123336, NM(2089), SITE(204811)); ({ const Value t302901[] = {Value(function(w23568, "", 1, {}, 2))}; invoke(t302900, NM(73), SITE(204812), t302901, uint32_t(1)); }); })) ? TX(19093) : TX(3148))))), TX(2848), tin_123338, (truthy(lengthOf(facts_123339, SITE(204817))) ? ({ const Value t302902 = self; ({ const Value t302903[] = {facts_123339}; invoke(t302902, NM(1997), SITE(204816), t302903, uint32_t(1)); }); }) : TX(2)), TX(18673), ({ const Value t302904[] = {get(v_123335, NM(39), SITE(204818))}; call(G.h3_6720, undefined, t302904, uint32_t(1)); }), TX(2803), (truthy(lengthOf(get(p_123336, NM(2089), SITE(204822)), SITE(204823))) ? glue({TX(19094), ({ const Value t302907 = ({ const Value t302905 = get(p_123336, NM(2089), SITE(204819)); ({ const Value t302906[] = {Value(function(w23569, "", 2, {}, 2))}; invoke(t302905, NM(16), SITE(204820), t302906, uint32_t(1)); }); }); ({ const Value t302908[] = {TX(2)}; invoke(t302907, NM(17), SITE(204821), t302908, uint32_t(1)); }); }), TX(2859)}) : TX(2)), TX(19095), ({ const Value t302909[] = {get(sum5_123337, NM(39), SITE(204824))}; call(G.h3_6720, undefined, t302909, uint32_t(1)); }), TX(2803)}), ({ const Value t302910 = self; ({ const Value t302911[] = {element(get(sum5_123337, NM(2168), SITE(204825)), 0.0)}; invoke(t302910, NM(2176), SITE(204826), t302911, uint32_t(1)); }); })});
}
// function 193148
Value w23597(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123396 = c[0]; 
return ({ const Value t303072 = self; ({ const Value t303073[] = {c2_123396}; invoke(t303072, NM(1494), SITE(204989), t303073, uint32_t(1)); }); });
}
// function 193148
Value w23598(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_123383 = c.fn->held_()[0];   
return ({ const Value t303076 = ({ const Value t303074 = more8_123383; ({ const Value t303075[] = {Value(function(w23599, "", 1, {self}, 2))}; invoke(t303074, NM(16), SITE(204990), t303075, uint32_t(1)); }); }); ({ const Value t303077[] = {TX(2)}; invoke(t303076, NM(17), SITE(204991), t303077, uint32_t(1)); }); });
}
// tankful 193553
Value w23657(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123488 = c[0]; 
Value l_123489 = (((({ Value t303450 = G.filled2_6782; equal(t303450, get(G.S43_6761, NM(495), SITE(205366))); }) && ({ Value t303451 = get(G.S43_6761, NM(2531), SITE(205367)); equal(t303451, get(G.S43_6761, NM(495), SITE(205368))); })) && less(get(get(G.host4_6742, NM(219), SITE(205369)), NM(2585), SITE(205370)), Value(0.0), 1)) ? get(get(G.host4_6742, NM(219), SITE(205360)), NM(2585), SITE(205361)) : (less(({ Value t303449 = G.tanks_6783; element(t303449, get(G.S43_6761, NM(495), SITE(205365))); }), Value(0.0), 1) ? ({ Value t303447 = G.tanks_6783; element(t303447, get(G.S43_6761, NM(495), SITE(205362))); }) : Value(({ double t303448 = ((70.0 + (10.0 * chance())) / 100.0); (t303448 * (less(get(c2_123488, NM(2518), SITE(205364)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_123488, NM(778), SITE(205363))))))); }))));
(void)(G.filled2_6782 = get(G.S43_6761, NM(495), SITE(205371)));
return Value(Jmin(num(get(get(c2_123488, NM(775), SITE(205372)), NM(130), SITE(205373))), num(l_123489)));
}
// isOn 195230
Value w23852(const Call& c) { (void)c;     Value v_123707 = c[0]; Value on14_123708 = c[1]; 
return Value(({ Value t304708 = Value(toStr(v_123707)); equal(t304708, Value(toStr(on14_123708))); }));
}
// function 195238
Value w23859(const Call& c) { (void)c;     Value n3_123730 = c[0]; Value v_123731 = c[1]; 
return (truthy(({ const Value t304744 = global(NM(122), SITE(206569)); ({ const Value t304745[] = {n3_123730}; invoke(t304744, NM(785), SITE(206570), t304745, uint32_t(1)); }); })) ? n3_123730 : listed({v_123731, n3_123730}));
}
// function 195257
Value w23875(const Call& c) { (void)c;     Value e_123757 = c[0]; 
return element(e_123757, 0.0);
}
// distance 195299
Value w23886(const Call& c) { Globals& G = *now_; (void)c;     Value name_123789 = c[0]; 
return ((!looseEqual(({ Value t304865; t304865 = ({ const Value t304866 = G.place8_6764; if (t304866.none()) goto L304864; get(t304866, NM(382), SITE(206657)); }); L304864: t304865; }), null) && equal(get(G.S43_6761, NM(1221), SITE(206658)), TX(52))) ? ({ const Value t304857[] = {TX(1271), name_123789, glue({TX(14341), get(({ Value t304858 = G.DIST2_24; element(t304858, get(G.place8_6764, NM(382), SITE(206651))); }), NM(91), SITE(206652)), TX(6835)}), (truthy(get(G.place8_6764, NM(4165), SITE(206653))) ? TX(19331) : TX(19332))}; call(G.line9_7005, undefined, t304857, uint32_t(4)); }) : ({ const Value t304859[] = {TX(2638), name_123789, ({ const Value t304862 = ({ const Value t304860 = G.DIST2_24; ({ const Value t304861[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t304860, NM(74), SITE(206654), t304861, uint32_t(2)); }); }); ({ const Value t304863[] = {Value(function(w23887, "", 1, {}, 2))}; invoke(t304862, NM(16), SITE(206655), t304863, uint32_t(1)); }); }), get(G.S43_6761, NM(1450), SITE(206656))}; call(G.ask_7007, undefined, t304859, uint32_t(4)); }));
}
// function 195514
Value w23989(const Call& c) { Globals& G = *now_; (void)c;     Value k_123924 = c[0]; 
return Value(({ Value t305476 = element(get(G.S43_6761, NM(2566), SITE(207176)), k_123924); equal(t305476, element(G.CONTROLS_6759, k_123924)); }));
}
// still12 196612
Value w24159(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host4_6742, NM(219), SITE(207988)), NM(1991), SITE(207989)), Value(3.0), 0) && !((equal(get(G.S43_6761, NM(1221), SITE(207990)), TX(52)) && less(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// find 196626
Value w24164(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306473 = G.pad2_7150; invoke(t306473, NM(208), SITE(208003), nullptr, uint32_t(0)); });
}
// lit 196632
Value w24167(const Call& c) { Globals& G = *now_; (void)c;     Value l_124121 = c[0]; 
if (equal(G.sheet9_6985, TX(19373))) {
(void)({ const Value t306478 = ({ const Value t306476 = G.shEl_6987; ({ const Value t306477[] = {TX(19792)}; invoke(t306476, NM(2579), SITE(208004), t306477, uint32_t(1)); }); }); ({ const Value t306479[] = {Value(function(w24168, "", 1, {l_124121}, 2))}; invoke(t306478, NM(21), SITE(208005), t306479, uint32_t(1)); }); });
}
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f76, "loads.js:51 ROUND2"},
{(const void*)f198, "bones.js:61 drawBody"},
{(const void*)w214, "bones.js:90 function"},
{(const void*)f307, "carart.js:1518 glow4"},
{(const void*)w371, "sides.js:10 function"},
{(const void*)f403, "townfolk.js:65 strider"},
{(const void*)f407, "townfolk.js:67 leg3"},
{(const void*)w474, "mould.js:44 function"},
{(const void*)f509, "germanykit.js:48 faces"},
{(const void*)f671, "road.js:63 up6"},
{(const void*)f674, "road.js:65 run9"},
{(const void*)w699, "road.js:134 function"},
{(const void*)w773, "road.js:49 function"},
{(const void*)f774, "road.js:49 drawn2"},
{(const void*)f949, "figure.js:161 leg3"},
{(const void*)w1196, "stationroom.js:92 function"},
{(const void*)w1292, "restplace.js:46 function"},
{(const void*)w1304, "restplace.js:57 function"},
{(const void*)f1307, "restplace.js:64 dim15"},
{(const void*)g1352, "stationlocal.js:65 function"}, {(const void*)w1352, "stationlocal.js:65 function"},
{(const void*)w1377, "stationlocal.js:81 function"},
{(const void*)w1463, "stationlocal.js:133 function"},
{(const void*)g1587, "stationwild.js:39 function"}, {(const void*)w1587, "stationwild.js:39 function"},
{(const void*)w1639, "stationwild.js:59 function"},
{(const void*)g1748, "stationrest.js:74 function"}, {(const void*)w1748, "stationrest.js:74 function"},
{(const void*)g1823, "stationmoon.js:14 function"}, {(const void*)w1823, "stationmoon.js:14 function"},
{(const void*)f1939, "africabeasts.js:105 paintMarks"},
{(const void*)w1998, "clouds.js:271 function"},
{(const void*)f2000, "clouds.js:278 h4"},
{(const void*)f2025, "drift.js:9 drift"},
{(const void*)w2106, "groundwork.js:22 function"},
{(const void*)f2131, "roadpaint.js:38 lane3"},
{(const void*)w2145, "roadpaint.js:50 function"},
{(const void*)w2170, "roadpaint.js:72 function"},
{(const void*)f2223, "light.js:64 tab"},
{(const void*)f2270, "roadview.js:265 flyer"},
{(const void*)f2334, "roadview.js:460 base_"},
{(const void*)f2364, "roadview.js:502 yard3"},
{(const void*)w2391, "roadview.js:557 function"},
{(const void*)f2393, "roadview.js:563 all6"},
{(const void*)w2410, "roadview.js:577 function"},
{(const void*)f2429, "roadview.js:620 sunk"},
{(const void*)w2608, "roadview.js:220 function"},
{(const void*)f2628, "roadview.js:312 blocked"}, {(const void*)w2628, "roadview.js:312 blocked"},
{(const void*)w2877, "nevadaland.js:130 function"},
{(const void*)f2976, "africahouses.js:31 l"},
{(const void*)f3146, "asiaview.js:435 fronts7"}, {(const void*)w3146, "asiaview.js:435 fronts7"},
{(const void*)f3228, "africaplaces.js:75 hut6"}, {(const void*)w3228, "africaplaces.js:75 hut6"},
{(const void*)f3370, "moonlock.js:15 locksFor"},
{(const void*)f3397, "moonstamp.js:38 make6"},
{(const void*)w3403, "moontown.js:141 who"},
{(const void*)f3545, "mooncity.js:180 t"},
{(const void*)w3561, "mooncity.js:193 function"},
{(const void*)w3665, "moonlockview.js:107 function"},
{(const void*)f3671, "moonlockview.js:121 lockPanels"},
{(const void*)f3674, "moonlockview.js:127 gateFace"},
{(const void*)w3703, "dreamview.js:38 function"},
{(const void*)f3704, "dreamview.js:39 el2"},
{(const void*)w3807, "japantokyo.js:62 function"},
{(const void*)w3843, "japantokyo.js:138 function"},
{(const void*)f3851, "japantokyo.js:146 screen3"},
{(const void*)f3897, "japantokyo.js:217 area6"},
{(const void*)w3908, "japantokyo.js:233 skip"},
{(const void*)f3988, "japanplaces.js:11 koinobori"},
{(const void*)w4009, "japanroad.js:35 function"},
{(const void*)f4087, "bridges.js:41 stream4"},
{(const void*)f4181, "earth.js:100 share9"}, {(const void*)w4181, "earth.js:100 share9"},
{(const void*)f4196, "earth.js:130 tri2"},
{(const void*)f4298, "terraces.js:5 terraces2"},
{(const void*)f4315, "shuto.js:7 edge7"},
{(const void*)f4335, "roofs.js:130 p"},
{(const void*)w4426, "fans.js:31 function"},
{(const void*)f4543, "stop.js:18 mine7"},
{(const void*)f4550, "stop.js:35 dim15"},
{(const void*)f4551, "stop.js:37 beam2"},
{(const void*)w4564, "stop.js:87 function"},
{(const void*)f4696, "form3.js:176 drawn2"},
{(const void*)f4753, "houses.js:41 at19"}, {(const void*)w4753, "houses.js:41 at19"},
{(const void*)f4925, "lines.js:12 picture3"},
{(const void*)w4948, "tokyo.js:35 function"},
{(const void*)w5061, "solid.js:13 function"},
{(const void*)f5288, "moonview.js:30 h4"},
{(const void*)w5304, "pits.js:12 function"},
{(const void*)w5393, "order.js:10 function"},
{(const void*)w5453, "radio.js:22 function"},
{(const void*)f5461, "stage.js:13 bubble2"},
{(const void*)w5483, "board.js:61 function"},
{(const void*)w5490, "board.js:69 function"},
{(const void*)w5593, "builder.js:14 function"},
{(const void*)w5818, "career.js:415 function"},
{(const void*)w5953, "career.js:904 function"},
{(const void*)w6199, "shopollie.js:132 function"},
{(const void*)f6211, "shopollie.js:152 engine2"}, {(const void*)w6211, "shopollie.js:152 engine2"},
{(const void*)f6213, "shopollie.js:159 swap2"}, {(const void*)w6213, "shopollie.js:159 swap2"},
{(const void*)w6332, "shophome.js:116 function"},
{(const void*)w6467, "shopshed.js:263 function"},
{(const void*)w6507, "shopshed.js:296 function"},
{(const void*)f6536, "shoppaint.js:51 lamp7"},
{(const void*)w6551, "shopacts.js:23 function"},
{(const void*)w6623, "shopacts.js:139 at"},
{(const void*)w6700, "shopdeal.js:112 function"},
{(const void*)w6718, "shopbig.js:24 view"},
{(const void*)w6895, "main.js:663 function"},
{(const void*)w6979, "draw.js:91 peaks"},
{(const void*)w6999, "draw.js:124 function"},
{(const void*)w7067, "draw.js:254 function"},
{(const void*)w7122, "draw.js:340 function"},
{(const void*)w7162, "dials2.js:24 back"},
{(const void*)w7181, "dials2.js:64 function"},
{(const void*)w7194, "dials2.js:104 max"},
{(const void*)w7210, "dials2.js:157 function"},
{(const void*)w7221, "dials2.js:183 function"},
{(const void*)w7260, "dials2.js:288 function"},
{(const void*)w7273, "dials2.js:321 back"},
{(const void*)w7584, "dials.js:434 live"},
{(const void*)f7646, "dials.js:589 wide4"},
{(const void*)w7854, "ready.js:26 mixc"},
{(const void*)f8055, "threewheel.js:55 A3"},
{(const void*)w8226, "traffic.js:316 function"},
{(const void*)w8370, "traffic.js:585 strip"},
{(const void*)w8420, "traffic.js:655 back"},
{(const void*)w8486, "eight.js:353 dash"},
{(const void*)w8585, "dusk.js:19 function"},
{(const void*)w8711, "young.js:20 pane2"},
{(const void*)f8773, "young.js:597 w"},
{(const void*)w8885, "street.js:356 bonnet"},
{(const void*)w8945, "icons.js:251 rear"},
{(const void*)w8996, "cars3.js:14 oct"},
{(const void*)f9031, "cars3.js:292 strip6"},
{(const void*)w9125, "hoods.js:9 gap"},
{(const void*)f9161, "hoods.js:64 D11"},
{(const void*)w9201, "ends.js:4 hex2"},
{(const void*)w9213, "room.js:17 constructor"},
{(const void*)w9242, "room.js:51 side8"},
{(const void*)w9244, "room.js:52 sh4"},
{(const void*)w9274, "street.js:11 door"},
{(const void*)w9289, "eight.js:20 door"},
{(const void*)w9371, "peoples.js:21 mm"},
{(const void*)w9486, "townside.js:76 edge7"},
{(const void*)w9568, "water.js:72 ground"},
{(const void*)w9699, "germanydom.js:58 function"},
{(const void*)w9720, "slabs.js:8 h"},
{(const void*)w9767, "pumproofs.js:62 swept"},
{(const void*)w9816, "germanystation.js:82 function"},
{(const void*)w9897, "alpsview.js:107 land_"},
{(const void*)w9899, "alpsview.js:110 css_"},
{(const void*)w9956, "germanysights.js:10 wake2"},
{(const void*)w9980, "germanysights.js:77 hopbarn"},
{(const void*)w9994, "germanysights.js:99 solarfield"},
{(const void*)w10082, "germanyland.js:65 has"},
{(const void*)w10140, "germanyregions.js:43 species"},
{(const void*)w10220, "europe.js:14 function"},
{(const void*)w10239, "bends.js:8 feelOf"},
{(const void*)w10259, "groves.js:31 over5"},
{(const void*)w10422, "roadfast.js:77 function"},
{(const void*)w10466, "roadclose.js:85 function"},
{(const void*)w10472, "roadknown.js:7 fresh"},
{(const void*)w10474, "roadknown.js:9 function"},
{(const void*)w10540, "roadhand.js:28 beside_"},
{(const void*)w10599, "roadround.js:9 at"},
{(const void*)w10725, "massif.js:17 isMassif"},
{(const void*)w10733, "roadlamps.js:10 decks"},
{(const void*)w10760, "roadage.js:57 look"},
{(const void*)w10914, "figure.js:66 drum"},
{(const void*)w10968, "figure.js:120 ride"},
{(const void*)w11117, "roadyard.js:58 into"},
{(const void*)w11147, "stationroom.js:22 function"},
{(const void*)w11191, "stationkinds.js:57 function"},
{(const void*)w11280, "roadstop.js:183 put"},
{(const void*)w11318, "stationlocal.js:27 function"},
{(const void*)w11328, "stationlocal.js:37 function"},
{(const void*)w11352, "stationrest.js:37 truck"},
{(const void*)w11462, "stationway.js:36 deep"},
{(const void*)w11477, "stationlife.js:47 still"},
{(const void*)w11539, "stationlife.js:125 function"},
{(const void*)w11568, "stationlife.js:169 function"},
{(const void*)f11633, "stationlife.js:246 X"}, {(const void*)w11633, "stationlife.js:246 X"},
{(const void*)f11634, "stationlife.js:246 Y"}, {(const void*)w11634, "stationlife.js:246 Y"},
{(const void*)w11735, "roadherd.js:15 constructor"},
{(const void*)w11772, "shopwrecks.js:1 sack"},
{(const void*)f11838, "cloudpaint.js:10 q2"},
{(const void*)w11878, "cloudpaint.js:172 function"},
{(const void*)w11951, "weather.js:58 constructor"},
{(const void*)w12013, "wild.js:23 LANDSCAPE"},
{(const void*)w12019, "wild.js:39 launch"},
{(const void*)w12053, "wild.js:92 function"},
{(const void*)w12124, "weatherview.js:89 function"},
{(const void*)w12154, "shopthings.js:5 clamp8"},
{(const void*)w12272, "shopwrecks.js:62 hung"},
{(const void*)w12325, "cropforms.js:4 tuft"},
{(const void*)w12426, "light.js:186 constructor"},
{(const void*)w12466, "roadview.js:99 height"},
{(const void*)w12513, "roadview.js:177 area4"},
{(const void*)w12568, "alpssights.js:80 twincastles"},
{(const void*)w12596, "alpsvillage.js:12 terrace2"},
{(const void*)w12599, "alpsvillage.js:13 function"},
{(const void*)w12634, "alpsvillage.js:76 dorfkirche"},
{(const void*)w12659, "alpsland.js:23 function"},
{(const void*)f12917, "nevadaview.js:260 X"},
{(const void*)w12927, "nevadaview.js:273 bighorns"},
{(const void*)w13177, "nevadasights.js:81 function"},
{(const void*)w13254, "nevadalittles.js:9 chair"},
{(const void*)w13363, "nevadalittles.js:137 weatherballoon"},
{(const void*)w13372, "nevadalittles.js:146 drillrig"},
{(const void*)w13392, "nevadalittles.js:172 ditchkids"},
{(const void*)w13494, "africaplants.js:4 stick2"},
{(const void*)w13528, "africaplants.js:34 bare3"},
{(const void*)w13668, "africalittles.js:95 nestpole"},
{(const void*)w13729, "africaview.js:56 camping"},
{(const void*)w13768, "africaview.js:159 function"},
{(const void*)w13786, "stalls.js:18 function"},
{(const void*)w13823, "africamarket.js:21 firewood"},
{(const void*)w13838, "africamarket.js:31 tea"},
{(const void*)f13972, "asiaview.js:249 w"},
{(const void*)w14020, "asiaview.js:349 noodles"},
{(const void*)w14038, "asiaview.js:379 ricedry"},
{(const void*)w14164, "asiaplaces.js:225 sulphur"},
{(const void*)w14291, "africaplaces.js:209 runners"},
{(const void*)w14343, "africa.js:55 species"},
{(const void*)w14353, "africa.js:80 species"},
{(const void*)w14373, "africa.js:155 species"},
{(const void*)w14410, "asiabazaar.js:30 function"},
{(const void*)w14549, "floridaview.js:127 turn"},
{(const void*)w14579, "floridaview.js:175 biglobster"},
{(const void*)w14793, "floridaplaces.js:206 function"},
{(const void*)w14827, "floridaplaces.js:238 bigwheel"},
{(const void*)f14853, "floridaplaces.js:262 x"},
{(const void*)w14868, "floridaplaces.js:280 function"},
{(const void*)w14876, "floridaplaces.js:290 function"},
{(const void*)w15045, "moonstamp.js:54 slab"},
{(const void*)w15088, "moontown.js:19 nameAt"},
{(const void*)w15105, "moontown.js:46 sport"},
{(const void*)w15149, "moontown.js:98 class"},
{(const void*)w15165, "moontown.js:118 sketch"},
{(const void*)w15325, "moonsights.js:46 function"},
{(const void*)w15344, "moonstation.js:48 glass"},
{(const void*)w15449, "dream.js:15 flat9"},
{(const void*)w15684, "japanplaces.js:68 brewery"},
{(const void*)f15869, "japancars.js:44 mat5"},
{(const void*)w15879, "japanview.js:38 draw"},
{(const void*)w15983, "stamps.js:24 function"},
{(const void*)w16033, "bridges.js:7 near8"},
{(const void*)w16124, "roofs.js:78 function"},
{(const void*)w16136, "roofs.js:120 tube"},
{(const void*)w16141, "roofs.js:136 around"},
{(const void*)w16161, "rails.js:19 function"},
{(const void*)w16180, "rails.js:51 function"},
{(const void*)w16425, "close.js:7 constructor"},
{(const void*)f16438, "close.js:19 see3"}, {(const void*)w16438, "close.js:19 see3"},
{(const void*)w16441, "close.js:20 fix"},
{(const void*)w16698, "moon.js:204 repaint"},
{(const void*)w16731, "moon.js:242 function"},
{(const void*)w16736, "form3.js:8 span5"},
{(const void*)w16795, "meet.js:1 clocks"},
{(const void*)w16806, "lineup.js:5 mix9"},
{(const void*)w16838, "storypeople.js:5 dim13"},
{(const void*)w16885, "scene.js:13 function"},
{(const void*)w16911, "scene.js:52 left0"},
{(const void*)w16915, "scene.js:54 function"},
{(const void*)w16923, "scene.js:68 worn"},
{(const void*)w16974, "scene.js:170 lot"},
{(const void*)w16983, "scene.js:185 function"},
{(const void*)w17140, "scene.js:316 function"},
{(const void*)w17335, "out.js:6 dot3"},
{(const void*)w17344, "out.js:17 function"},
{(const void*)f17510, "moonview.js:60 one11"},
{(const void*)w17514, "moonview.js:70 at"},
{(const void*)f17517, "moonview.js:72 quad2"},
{(const void*)w17542, "yard.js:8 step"},
{(const void*)w17552, "yard.js:42 paint"},
{(const void*)w17600, "others.js:55 r"},
{(const void*)w17629, "rear.js:5 hex10"},
{(const void*)w17673, "view.js:24 shine"},
{(const void*)w17741, "view.js:136 eaves_"},
{(const void*)w17763, "view.js:187 function"},
{(const void*)w17775, "cab.js:11 aside5"},
{(const void*)w17830, "glass.js:16 drop"},
{(const void*)w17864, "crash.js:1 Wreck"},
{(const void*)w17946, "scene.js:258 function"},
{(const void*)w17956, "scene.js:288 x0"},
{(const void*)w17971, "scene.js:356 driver"},
{(const void*)w18001, "scene.js:482 doused"},
{(const void*)f18024, "scene.js:596 X"},
{(const void*)w18043, "scene.js:620 one"},
{(const void*)f18142, "ride.js:76 tone3"}, {(const void*)w18142, "ride.js:76 tone3"},
{(const void*)w18161, "strip.js:24 function"},
{(const void*)w18169, "strip.js:40 paint"},
{(const void*)w18263, "garage.js:43 car"},
{(const void*)w18274, "garage.js:61 function"},
{(const void*)f18288, "garage.js:75 n3"},
{(const void*)w18332, "link.js:17 function"},
{(const void*)w18387, "rivals.js:37 softOf"},
{(const void*)w18438, "eveningroad.js:24 take"},
{(const void*)w18441, "eveningroad.js:35 step"},
{(const void*)w18500, "crowd.js:56 smile"},
{(const void*)f18532, "crowd.js:203 ease30"},
{(const void*)w18672, "surroundlife.js:83 function"},
{(const void*)w18677, "surroundlife.js:88 function"},
{(const void*)w18690, "surroundlife.js:101 function"},
{(const void*)w18695, "surroundlife.js:107 function"},
{(const void*)w18784, "surroundlife.js:199 function"},
{(const void*)w18948, "surround.js:161 function"},
{(const void*)w19007, "surround.js:229 function"},
{(const void*)w19014, "surround.js:241 old3"},
{(const void*)w19053, "station.js:37 long"},
{(const void*)w19078, "station.js:85 function"},
{(const void*)w19112, "station.js:145 function"},
{(const void*)w19170, "radio.js:30 gain"},
{(const void*)w19176, "radio.js:35 function"},
{(const void*)w19245, "announcer.js:79 function"},
{(const void*)w19360, "stage.js:147 function"},
{(const void*)w19376, "venue.js:9 dim14"},
{(const void*)w19609, "bend.js:17 keep"},
{(const void*)w19694, "tour.js:67 giveUp"},
{(const void*)w19776, "tour.js:256 function"},
{(const void*)f19810, "tour.js:316 lies3"},
{(const void*)w20028, "retuned.js:37 function"},
{(const void*)w20030, "builder.js:10 function"},
{(const void*)w20122, "story.js:189 ask"},
{(const void*)w20131, "story.js:210 act"},
{(const void*)w20183, "story.js:290 ask"},
{(const void*)w20355, "career.js:83 ride5"},
{(const void*)w20464, "career.js:341 landOf3"},
{(const void*)w20495, "career.js:434 shownPace"},
{(const void*)w20580, "career.js:504 text"},
{(const void*)w20649, "career.js:593 function"},
{(const void*)w20754, "career.js:916 RANK"},
{(const void*)w20901, "career.js:1055 function"},
{(const void*)w21113, "shopmarta.js:48 lifting"},
{(const void*)w21263, "shopollie.js:120 key4"},
{(const void*)w21302, "shopollie.js:181 function"},
{(const void*)w21428, "shophome.js:25 function"},
{(const void*)w21430, "shophome.js:26 boiler"},
{(const void*)w21488, "shophome.js:98 function"},
{(const void*)w21649, "shopshed.js:114 play"},
{(const void*)w21788, "shoplife.js:36 function"},
{(const void*)w21790, "shoplife.js:36 function"},
{(const void*)w21845, "shoplife.js:57 function"},
{(const void*)w21915, "shopsound.js:45 due2"},
{(const void*)w21958, "shop.js:50 line"},
{(const void*)w21966, "shop.js:57 things"},
{(const void*)w22142, "shopbig.js:9 spot6"},
{(const void*)w22146, "shopbig.js:47 function"},
{(const void*)w22185, "shopfilm.js:43 function"},
{(const void*)w22300, "firstevening.js:28 inked"},
{(const void*)w22417, "tin.js:14 heapOf"},
{(const void*)w22427, "tin.js:40 function"},
{(const void*)w22486, "lastweek.js:26 count"},
{(const void*)w22643, "weekcard.js:135 function"},
{(const void*)w22662, "weekcard.js:147 function"},
{(const void*)w22899, "storyart.js:120 function"},
{(const void*)w22912, "storyart.js:123 back"},
{(const void*)w22926, "storyart.js:132 home"},
{(const void*)w23105, "storyart.js:212 function"},
{(const void*)w23158, "storyart.js:231 key"},
{(const void*)w23186, "storyart.js:268 function"},
{(const void*)w23188, "storyart.js:271 frame"},
{(const void*)w23213, "storyview.js:65 point"},
{(const void*)w23217, "careerfield.js:10 timeFor"},
{(const void*)w23251, "roadpages.js:42 function"},
{(const void*)w23342, "roadcards.js:82 back"},
{(const void*)w23346, "roadcards.js:85 tow"},
{(const void*)w23363, "roadcards.js:102 back"},
{(const void*)w23423, "careerview.js:83 quiet"},
{(const void*)w23436, "careerview.js:108 function"},
{(const void*)w23445, "careerview.js:122 function"},
{(const void*)w23487, "careerview.js:163 row"},
{(const void*)w23566, "careerview.js:255 slip"},
{(const void*)w23597, "careerview.js:272 function"},
{(const void*)w23598, "careerview.js:272 function"},
{(const void*)w23657, "main.js:91 tankful"},
{(const void*)w23852, "main.js:383 isOn"},
{(const void*)w23859, "main.js:388 function"},
{(const void*)w23875, "main.js:397 function"},
{(const void*)w23886, "main.js:408 distance"},
{(const void*)w23989, "main.js:477 function"},
{(const void*)w24159, "main.js:632 still12"},
{(const void*)w24164, "main.js:636 find"},
{(const void*)w24167, "main.js:637 lit"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
