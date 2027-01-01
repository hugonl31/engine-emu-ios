#include "game.hpp"
// free4 9588
bool f46(Value a2_8983, Value b_8984, bool all6_8985, Value items_8975) { 
return !truthy(({ const Value t617 = items_8975; ({ const Value t618[] = {Value(function(w47, "", 1, {Value(all6_8985), b_8984, a2_8983}, 2))}; invoke(t617, NM(73), SITE(288), t618, uint32_t(1)); }); }));
}
// roofglass 16198
Value f146(Value P15_9558) { Globals& G = *now_; 
Value d_9559 = TX(171);
(void)({ const Value t1986 = P15_9558; ({ const Value t1987[] = {d_9559, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t1986, NM(116), SITE(892), t1987, uint32_t(2)); }); });
(void)({ const Value t1988 = P15_9558; ({ const Value t1989[] = {d_9559, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t1988, NM(127), SITE(893), t1989, uint32_t(4)); }); });
for (Walk t1990(listed({Value(0.0), Value(40.0), Value(80.0)})); t1990.next();) { Value x_9560 = t1990.now();
(void)({ const Value t1991 = P15_9558; ({ const Value t1992[] = {glue({TX(89), Value((num(x_9560) * 1.2)), TX(172), ({ const Value t1993[] = {Value((num(x_9560) * 0.95))}; call(G.N2_442, undefined, t1993, uint32_t(1)); }), TX(173)}), Value(2.4), TX(113), Value(1.0)}; invoke(t1991, NM(128), SITE(894), t1992, uint32_t(4)); }); });
}
return undefined;
}
// function 20239
Value w228(const Call& c) { (void)c;   const double x02_10231 = num(c.fn->held_()[0]); const double x12_10232 = num(c.fn->held_()[1]); const double y02_10233 = num(c.fn->held_()[2]); const double y12_10234 = num(c.fn->held_()[3]);  const Value t3148 = listOf(c[0]); Value x_10252 = element(t3148, 0.0); Value y_10253 = element(t3148, 1.0); 
return Value((((less(x_10252, Value((x02_10231 - 7.0)), 1) && less(x_10252, Value((x12_10232 + 7.0)), 0)) && less(y_10253, Value((y02_10233 - 5.0)), 1)) && less(y_10253, Value((y12_10234 + 5.0)), 0)));
}
// wash4 24113
Value f314(Value q2_10820, double al_10821, Value ctx_10721, Value topL_10752, Value footL_10753, Value P15_10738, Value o_10726, Value rgb12_10759, Value lum2_10742, Value base11_10749) { if (missing(al_10821)) al_10821 = 1.0; 
Value g_10822 = ({ const Value t4381 = ctx_10721; ({ const Value t4382[] = {Value(0.0), topL_10752, Value(0.0), footL_10753}; invoke(t4381, NM(301), SITE(2435), t4382, uint32_t(4)); }); }); double z_10823 = (truthy(get(P15_10738, NM(415), SITE(2436))) ? 0.55 : 1.0);
for (Walk t4383(({ Arr* t4385 = array(8); spread(t4385, (truthy(get(o_10726, NM(233), SITE(2437))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t4385->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t4385->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t4385->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t4385->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t4385->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t4385->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t4385->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t4385}; })); t4383.next();) { const Value t4384 = listOf(t4383.now()); Value t_10824 = element(t4384, 0.0); Value w_10825 = element(t4384, 1.0); Value v_10826 = element(t4384, 2.0);
(void)({ const Value t4386 = g_10822; ({ const Value t4387[] = {t_10824, (truthy(w_10825) ? glue({TX(218), rgb12_10759, TX(1), Value(({ double t4388 = (num(v_10826) * z_10823); (t4388 * (less(lum2_10742, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(363), v_10826, TX(22)}))}; invoke(t4386, NM(45), SITE(2438), t4387, uint32_t(2)); }); });
}
(void)({ const double t4389 = (num(base11_10749) * al_10821); set(ctx_10721, NM(30), Value(t4389), SITE(2439)); t4389; });
(void)({ const Value t4390 = g_10822; set(ctx_10721, NM(27), t4390, SITE(2440)); t4390; });
(void)({ const Value t4391 = ctx_10721; ({ const Value t4392[] = {q2_10820}; invoke(t4391, NM(204), SITE(2441), t4392, uint32_t(1)); }); });
return undefined;
}
// function 25329
Value w363(const Call& c) { (void)c;     Value v_11149 = c[0]; 
return Value((num(v_11149) * 100.0));
}
// folkIn 37878
Value f384(Value w_11297, Value a2_11298, Value b_11299, Value time_11300, Value q2_11301) { Globals& G = *now_; if (missing(q2_11301)) q2_11301 = Value(object()); 
Value out10_11302 = Value(array()); Value land2_11303 = get(w_11297, NM(104), SITE(3619));
if (truthy(({ const bool t5926 = equal(get(land2_11303, NM(80), SITE(3620)), TX(191)); t5926 ? Value(t5926) : get(w_11297, NM(482), SITE(3621)); }))) {
return out10_11302;
}
Value built3_11304 = ({ double t5927 = (num(a2_11298) - 400.0); f383(w_11297, Value(t5927), add(b_11299, Value(400.0))); });
{ double f3_11305 = (std::floor((num(a2_11298) / G.FIELD2_1034)) - 2.0);
for (; ({ double t5929 = f3_11305; (t5929 <= (std::floor((num(b_11299) / G.FIELD2_1034)) + 2.0)); }); (f3_11305 = (f3_11305 + 1.0))) {
{
double s0_11306 = ({ double t5930 = f3_11305; (t5930 * G.FIELD2_1034); });
if ((s0_11306 < 0.0)) {
continue;
}
Value c2_11307 = ({ const Value t5931 = w_11297; ({ const Value t5932[] = {Value(s0_11306)}; invoke(t5931, NM(480), SITE(3622), t5932, uint32_t(1)); }); }); Value R6_11308 = get(c2_11307, NM(329), SITE(3623));
if (!truthy(({ Value t5934; t5934 = ({ const Value t5935 = R6_11308; if (t5935.none()) goto L5933; get(t5935, NM(487), SITE(3624)); }); L5933: t5934; }))) {
continue;
}
double n0_11309 = ({ double t5946 = ({ double t5944 = ({ double t5942 = (1.6 * num(({ const Value t5937 = ({ Value t5936 = G.MANY2_1036; element(t5936, get(c2_11307, NM(199), SITE(3625))); }); !t5937.none() ? t5937 : Value(2.8); }))); (t5942 * num(({ const Value t5938[] = {({ const Value t5939 = get(q2_11301, NM(488), SITE(3626)); !t5939.none() ? t5939 : Value(13.0); }), ({ const Value t5940 = G.LATE3_1037; ({ const Value t5941[] = {get(c2_11307, NM(199), SITE(3627))}; invoke(t5940, NM(84), SITE(3628), t5941, uint32_t(1)); }); })}; call(G.busy2_1038, undefined, t5938, uint32_t(2)); }))); }); (t5944 * (1.0 - (0.6 * num(({ const Value t5943 = get(q2_11301, NM(489), SITE(3629)); truthy(t5943) ? t5943 : Value(0.0); }))))); }); (t5946 * (less(({ const Value t5945 = get(q2_11301, NM(490), SITE(3630)); !t5945.none() ? t5945 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t5947((truthy(get(q2_11301, NM(491), SITE(3631))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t5947.next();) { Value side8_11310 = t5947.now();
{
double e_11311 = (less(side8_11310, Value(0.0), 1) ? 40.0 : 0.0); Value h0_11312 = ({ const Value t5948[] = {get(w_11297, NM(492), SITE(3632)), Value((5200.0 + e_11311)), Value(f3_11305)}; call(G.hash_268, undefined, t5948, uint32_t(3)); }); double n3_11313 = std::floor(num(({ double t5950 = (n0_11309 * (0.35 + (1.3 * num(h0_11312)))); add(Value(t5950), ({ const Value t5949[] = {get(w_11297, NM(492), SITE(3633)), Value((5201.0 + e_11311)), Value(f3_11305)}; call(G.hash_268, undefined, t5949, uint32_t(3)); })); })));
{ double j_11314 = 0.0;
for (; (j_11314 < n3_11313); (j_11314 = (j_11314 + 1.0))) {
(void)({ double t5952 = f3_11305; f387(w_11297, c2_11307, t5952, j_11314, side8_11310, time_11300, a2_11298, b_11299, q2_11301, out10_11302, built3_11304); });
} }
}
}
}
} }
return (truthy(get(q2_11301, NM(424), SITE(3634))) ? out10_11302 : f385(out10_11302));
}
// strider 38023
Value f403(Value c2_11419, Value o_11420, double phase2_11421, bool back6_11422, bool stand9_11423) { Globals& G = *now_; 
Value k_11424 = ({ const Value t6115 = get(o_11420, NM(152), SITE(3771)); truthy(t6115) ? t6115 : Value(1.0); }); Value ink2_11425 = TX(514); double s2_11426 = (stand9_11423 ? 0.0 : std::sin(phase2_11421)); double co_11427 = (stand9_11423 ? 0.0 : std::cos(phase2_11421)); double hip_11428 = (0.88 - (0.02 * std::fabs(s2_11426))); double sh4_11429 = (hip_11428 + 0.52); Value L5_11430 = Value(array()); double sway2_11434 = (0.018 * s2_11426); double fat_11435 = (1.0 + (num(({ const Value t6116 = get(o_11420, NM(507), SITE(3772)); truthy(t6116) ? t6116 : Value(0.0); })) * 0.35));


double first4_11438 = (((s2_11426 > 0.0) == !back6_11422) ? (-1.0) : 1.0);
(void)f407(first4_11438, s2_11426, co_11427, back6_11422, o_11420, sway2_11434, hip_11428, L5_11430);
(void)f407((-first4_11438), s2_11426, co_11427, back6_11422, o_11420, sway2_11434, hip_11428, L5_11430);
if (back6_11422) {
{
(void)f408((-1.0), s2_11426, o_11420, fat_11435, sh4_11429, sway2_11434, L5_11430);
(void)f408(1.0, s2_11426, o_11420, fat_11435, sh4_11429, sway2_11434, L5_11430);
}
}
if (truthy(get(o_11420, NM(151), SITE(3773)))) {
{
double w_11467 = (0.17 + (0.05 * num(get(o_11420, NM(151), SITE(3774))))); double y_11468 = (hip_11428 - (0.74 * num(get(o_11420, NM(151), SITE(3775)))));
(void)({ Value t6117 = listed({listed({Value((-0.14)), Value((hip_11428 + 0.06))}), listed({Value(0.14), Value((hip_11428 + 0.06))}), listed({Value((w_11467 + (0.03 * s2_11426))), Value(y_11468)}), listed({Value(((-w_11467) + (0.03 * s2_11426))), Value(y_11468)})}); f406(t6117, get(o_11420, NM(258), SITE(3776)), L5_11430); });
}
}
(void)({ Value t6118 = listed({listed({Value((((-0.145) * fat_11435) + sway2_11434)), Value((hip_11428 - 0.04))}), listed({Value(((0.145 * fat_11435) + sway2_11434)), Value((hip_11428 - 0.04))}), listed({Value((0.2 * fat_11435)), Value((sh4_11429 - 0.03))}), listed({Value(0.1), Value((sh4_11429 + 0.045))}), listed({Value((-0.1)), Value((sh4_11429 + 0.045))}), listed({Value(((-0.2) * fat_11435)), Value((sh4_11429 - 0.03))})}); f406(t6118, get(o_11420, NM(460), SITE(3777)), L5_11430); });
if (truthy(({ const bool t6119 = back6_11422; !t6119 ? Value(t6119) : get(o_11420, NM(510), SITE(3778)); }))) {
(void)({ Value t6120 = listed({listed({Value((-0.15)), Value((sh4_11429 - 0.02))}), listed({Value(0.15), Value((sh4_11429 - 0.02))}), listed({Value(0.17), Value((hip_11428 + 0.1))}), listed({Value((-0.17)), Value((hip_11428 + 0.1))})}); f406(t6120, get(o_11420, NM(510), SITE(3779)), L5_11430); });
}
if (truthy(({ const bool t6121 = !back6_11422; !t6121 ? Value(t6121) : get(o_11420, NM(510), SITE(3780)); }))) {
for (Walk t6122(listed({Value((-1.0)), Value(1.0)})); t6122.next();) { Value d_11469 = t6122.now();
(void)({ Value t6123 = listed({listed({Value((num(d_11469) * 0.12)), Value(sh4_11429)}), listed({Value((num(d_11469) * 0.13)), Value((sh4_11429 - 0.3))})}); f404(t6123, 0.035, get(o_11420, NM(510), SITE(3781)), L5_11430); });
}
}
Value hold4_11439 = null;
if (!back6_11422) {
{
(void)f408((-1.0), s2_11426, o_11420, fat_11435, sh4_11429, sway2_11434, L5_11430);
(void)(hold4_11439 = f408(1.0, s2_11426, o_11420, fat_11435, sh4_11429, sway2_11434, L5_11430));
}
}
double big4_11440 = (less(k_11424, Value(0.8), 0) ? 1.22 : 1.0); double hy2_11441 = (sh4_11429 + (0.22 * (less(k_11424, Value(0.8), 0) ? 1.1 : 1.0))); double R6_11442 = (0.105 * big4_11440); Value hair_11443 = ({ const Value t6124 = get(o_11420, NM(283), SITE(3782)); truthy(t6124) ? t6124 : TX(518); });
if (truthy(({ const bool t6126 = !back6_11422; !t6126 ? Value(t6126) : ({ const Value t6125 = get(o_11420, NM(282), SITE(3783)); truthy(t6125) ? t6125 : get(o_11420, NM(514), SITE(3784)); }); }))) {
(void)({ double t6127 = (hy2_11441 - (R6_11442 * (truthy(get(o_11420, NM(282), SITE(3785))) ? 0.55 : 0.2))); f405(Value(0.0), Value(t6127), (R6_11442 * 1.25), (R6_11442 * (truthy(get(o_11420, NM(282), SITE(3786))) ? 1.7 : 1.3)), hair_11443, L5_11430); });
}
(void)({ Value t6128 = listed({listed({Value(0.0), Value((sh4_11429 + 0.02))}), listed({Value(0.0), Value((hy2_11441 - 0.05))})}); f404(t6128, 0.085, get(o_11420, NM(284), SITE(3787)), L5_11430); });
(void)f405(Value(0.0), Value(hy2_11441), R6_11442, (R6_11442 * 1.2), get(o_11420, NM(284), SITE(3788)), L5_11430);
if (back6_11422) {
{
(void)f405(Value(0.0), Value((hy2_11441 + (R6_11442 * 0.12))), (R6_11442 * 1.06), (R6_11442 * 1.18), hair_11443, L5_11430);
if (truthy(get(o_11420, NM(282), SITE(3789)))) {
(void)f406(listed({listed({Value((-R6_11442)), Value(hy2_11441)}), listed({Value(R6_11442), Value(hy2_11441)}), listed({Value((R6_11442 * 0.8)), Value((hy2_11441 - (R6_11442 * 2.3)))}), listed({Value(((-R6_11442) * 0.8)), Value((hy2_11441 - (R6_11442 * 2.3)))})}), hair_11443, L5_11430);
}
if (truthy(get(o_11420, NM(514), SITE(3790)))) {
(void)f405(Value(0.0), Value((hy2_11441 - (R6_11442 * 0.4))), (R6_11442 * 1.15), (R6_11442 * 1.1), hair_11443, L5_11430);
}
}
} else {
{
(void)f406(listed({listed({Value(((-R6_11442) * 1.08)), Value(hy2_11441)}), listed({Value(((-R6_11442) * 1.05)), Value((hy2_11441 + (R6_11442 * 0.85)))}), listed({Value(((-R6_11442) * 0.5)), Value((hy2_11441 + (R6_11442 * 1.36)))}), listed({Value((R6_11442 * 0.5)), Value((hy2_11441 + (R6_11442 * 1.36)))}), listed({Value((R6_11442 * 1.05)), Value((hy2_11441 + (R6_11442 * 0.85)))}), listed({Value((R6_11442 * 1.08)), Value(hy2_11441)}), listed({Value((R6_11442 * 0.8)), Value((hy2_11441 + (R6_11442 * 0.55)))}), listed({Value(((-R6_11442) * 0.8)), Value((hy2_11441 + (R6_11442 * 0.55)))})}), hair_11443, L5_11430);
if (truthy(get(o_11420, NM(506), SITE(3791)))) {
(void)f406(listed({listed({Value(((-R6_11442) * 0.8)), Value((hy2_11441 - (R6_11442 * 0.25)))}), listed({Value((R6_11442 * 0.8)), Value((hy2_11441 - (R6_11442 * 0.25)))}), listed({Value((R6_11442 * 0.4)), Value((hy2_11441 - (R6_11442 * 1.25)))}), listed({Value(((-R6_11442) * 0.4)), Value((hy2_11441 - (R6_11442 * 1.25)))})}), hair_11443, L5_11430);
}
}
}
if (truthy(get(o_11420, NM(515), SITE(3792)))) {
(void)f405(Value(0.0), Value((hy2_11441 + (R6_11442 * 1.35))), (R6_11442 * 0.45), (R6_11442 * 0.42), hair_11443, L5_11430);
}
if (equal(get(o_11420, NM(297), SITE(3793)), Value(6.0))) {
(void)({ Value t6129 = listed({listed({Value(((-R6_11442) * 2.3)), Value((hy2_11441 + (R6_11442 * 0.5)))}), listed({Value((R6_11442 * 2.3)), Value((hy2_11441 + (R6_11442 * 0.5)))}), listed({Value(0.0), Value((hy2_11441 + (R6_11442 * 1.9)))})}); f406(t6129, get(o_11420, NM(469), SITE(3794)), L5_11430); });
} else {
if (truthy(get(o_11420, NM(297), SITE(3795)))) {
{
(void)({ Value t6130 = listed({listed({Value(((-R6_11442) * 1.12)), Value((hy2_11441 + (R6_11442 * 0.5)))}), listed({Value((R6_11442 * 1.12)), Value((hy2_11441 + (R6_11442 * 0.5)))}), listed({Value((R6_11442 * 0.85)), Value((hy2_11441 + (R6_11442 * 1.45)))}), listed({Value(((-R6_11442) * 0.85)), Value((hy2_11441 + (R6_11442 * 1.45)))})}); f406(t6130, get(o_11420, NM(469), SITE(3796)), L5_11430); });
if (equal(get(o_11420, NM(297), SITE(3797)), Value(2.0))) {
(void)({ Value t6131 = listed({listed({Value(((-R6_11442) * 1.8)), Value((hy2_11441 + (R6_11442 * 0.55)))}), listed({Value((R6_11442 * 1.8)), Value((hy2_11441 + (R6_11442 * 0.55)))})}); f404(t6131, 0.035, get(o_11420, NM(469), SITE(3798)), L5_11430); });
}
if (equal(get(o_11420, NM(297), SITE(3799)), Value(3.0))) {
(void)f405(Value(0.0), Value((hy2_11441 + (R6_11442 * 1.65))), (R6_11442 * 0.35), (R6_11442 * 0.35), TX(519), L5_11430);
}
if ((equal(get(o_11420, NM(297), SITE(3800)), Value(1.0)) && !back6_11422)) {
(void)({ Value t6132 = listed({listed({Value(((-R6_11442) * 0.8)), Value((hy2_11441 + (R6_11442 * 0.5)))}), listed({Value((R6_11442 * 0.8)), Value((hy2_11441 + (R6_11442 * 0.5)))})}); f404(t6132, 0.05, get(o_11420, NM(469), SITE(3801)), L5_11430); });
}
}
}
}
if (truthy(get(o_11420, NM(511), SITE(3802)))) {
{
double x_11470 = 0.12; double y_11471 = (hy2_11441 + 0.32);
(void)f404(listed({({ const Value t6133 = hold4_11439; truthy(t6133) ? t6133 : listed({Value(0.16), Value((sh4_11429 - 0.06))}); }), listed({Value(x_11470), Value((y_11471 + 0.2))})}), 0.02, TX(520), L5_11430);
(void)({ Value t6136 = ({ const Value t6134 = global(NM(122), SITE(3803)); ({ const Value t6135[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w409, "", 2, {Value(x_11470), Value(y_11471)}, 2))}; invoke(t6134, NM(123), SITE(3804), t6135, uint32_t(2)); }); }); f406(t6136, get(o_11420, NM(512), SITE(3805)), L5_11430); });
}
}
(void)({ const Value t6137 = c2_11419; invoke(t6137, NM(35), SITE(3806), nullptr, uint32_t(0)); });
(void)({ const Value t6138 = c2_11419; ({ const Value t6139[] = {k_11424, k_11424}; invoke(t6138, NM(188), SITE(3807), t6139, uint32_t(2)); }); });
(void)({ const Value t6141 = ({ const Value t6140 = TX(225); set(c2_11419, NM(303), t6140, SITE(3808)); t6140; }); set(c2_11419, NM(325), t6141, SITE(3809)); t6141; });
for (Walk t6142(L5_11430); t6142.next();) { const Value t6143 = listOf(t6142.now()); Value t_11475 = element(t6143, 0.0); Value p_11476 = element(t6143, 1.0); Value w_11477 = element(t6143, 2.0); Value col_11478 = element(t6143, 3.0);
for (Walk t6144(listed({Value(0.0), Value(1.0)})); t6144.next();) { Value pass2_11479 = t6144.now();
{
double g_11480 = (truthy(pass2_11479) ? 0.0 : 0.026);
(void)({ const Value t6146 = ({ const Value t6145 = (truthy(pass2_11479) ? col_11478 : ink2_11425); set(c2_11419, NM(289), t6145, SITE(3810)); t6145; }); set(c2_11419, NM(27), t6146, SITE(3811)); t6146; });
(void)({ const Value t6147 = c2_11419; invoke(t6147, NM(119), SITE(3812), nullptr, uint32_t(0)); });
if (equal(t_11475, Value(1.0))) {
{
(void)({ const Value t6148 = c2_11419; ({ const Value t6149[] = {element(p_11476, 0.0), element(p_11476, 1.0), add(element(p_11476, 2.0), Value((g_11480 / 2.0))), add(element(p_11476, 3.0), Value((g_11480 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU7_1035)}; invoke(t6148, NM(324), SITE(3813), t6149, uint32_t(7)); }); });
(void)({ const Value t6150 = c2_11419; invoke(t6150, NM(204), SITE(3814), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6151 = p_11476; ({ const Value t6152[] = {Value(function(w410, "", 2, {c2_11419}, 2))}; invoke(t6151, NM(21), SITE(3815), t6152, uint32_t(1)); }); });
if (equal(t_11475, Value(0.0))) {
{
(void)({ const Value t6153 = add(w_11477, Value(g_11480)); set(c2_11419, NM(290), t6153, SITE(3816)); t6153; });
(void)({ const Value t6154 = c2_11419; invoke(t6154, NM(291), SITE(3817), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6155 = c2_11419; invoke(t6155, NM(277), SITE(3818), nullptr, uint32_t(0)); });
(void)({ const Value t6156 = c2_11419; invoke(t6156, NM(204), SITE(3819), nullptr, uint32_t(0)); });
if (truthy(g_11480)) {
{
(void)({ const double t6157 = g_11480; set(c2_11419, NM(290), Value(t6157), SITE(3820)); t6157; });
(void)({ const Value t6158 = c2_11419; invoke(t6158, NM(291), SITE(3821), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t6159 = c2_11419; invoke(t6159, NM(40), SITE(3822), nullptr, uint32_t(0)); });
return undefined;
}
// limb4 38024
Value f404(Value p_11444, double w_11445, Value col_11446, Value L5_11430) { 
return ({ const Value t6160 = L5_11430; ({ const Value t6161[] = {listed({Value(0.0), p_11444, Value(w_11445), col_11446})}; invoke(t6160, NM(2), SITE(3823), t6161, uint32_t(1)); }); });
}
// beginPath 39482
Value w459(const Call& c) { (void)c; Value self = c.self;  Box* subs_11748 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_11749 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_11750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_11746 = c.fn->held_()[3];   
(void)(subs_11748->v = Value(array()));
(void)(cur_11749->v = null);
(void)(told5_11750->v = Value(false));
(void)({ const Value t6614 = get(own9_11746, NM(119), SITE(4142)); ({ const Value t6615[] = {self}; invoke(t6614, NM(516), SITE(4143), t6615, uint32_t(1)); }); });
return undefined;
}
// faces 39885
Value f509(Value K2_12103, Value n3_12104, Value z_12105, Value i0_12106, Value N8_12107, Value x02_12108, Value dx_12109, Value SP_12110, Value Y_12111, Value o_12112) { Globals& G = *now_; 
const Value t7086 = K2_12103; needObject(t7086); Value c2_12113 = get(t7086, NM(186), SITE(4384)); Value css12_12114 = get(t7086, NM(555), SITE(4385)); Value mixc18_12115 = get(t7086, NM(556), SITE(4386)); Value L5_12116 = get(t7086, NM(207), SITE(4387)); Value world_12117 = get(t7086, NM(500), SITE(4388)); Value tone3_12118 = get(t7086, NM(372), SITE(4389)); Value sd_12119 = ({ Value t7088 = get(world_12117, NM(492), SITE(4390)); add(t7088, ({ const Value t7087 = get(o_12112, NM(221), SITE(4391)); truthy(t7087) ? t7087 : Value(0.0); })); }); double m3_12120 = ({ Value t7089 = get(K2_12103, NM(116), SITE(4392)); (num(t7089) / num(add(z_12105, get(K2_12103, NM(587), SITE(4393))))); }); Value l_12121 = Value(array());
bool any2_12122 = false;
{ double i_12127 = 0.0;
for (; less(Value(i_12127), N8_12107, 0); (i_12127 = (i_12127 + 1.0))) {
{
double X_12128 = (num(add(i0_12106, Value(i_12127))) * num(dx_12109)); Value q2_12129 = ({ const Value t7091 = o_12112; ({ const Value t7092[] = {Value(X_12128), z_12105}; invoke(t7091, NM(87), SITE(4394), t7092, uint32_t(2)); }); }); double d_12130 = (less(q2_12129, Value(0.01), 2) ? 0.0 : ({ double t7096 = ((num(q2_12129) * num(get(o_12112, NM(64), SITE(4395)))) * m3_12120); (t7096 * ({ double t7095 = (0.72 + (0.5 * num(({ const Value t7093[] = {sd_12119, add(Value(1610.0), n3_12104), Value((X_12128 / ((num(z_12105) * 0.09) + 20.0)))}; call(G.noise_269, undefined, t7093, uint32_t(3)); })))); (t7095 + (0.3 * (num(({ const Value t7094[] = {sd_12119, Value(1611.0), add(i0_12106, Value(i_12127))}; call(G.hash_268, undefined, t7094, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t7097 = l_12121; ({ const Value t7098[] = {Value(Jmax(0.0, d_12130))}; invoke(t7097, NM(2), SITE(4396), t7098, uint32_t(1)); }); });
if ((d_12130 > 2.0)) {
(void)(any2_12122 = true);
}
}
} }
if (!any2_12122) {
return undefined;
}
Value base11_12123 = ({ const Value t7099 = L5_12116; ({ const Value t7100[] = {(equal(Value(kindOf(get(o_12112, NM(178), SITE(4399)))), TX(543)) ? ({ const Value t7101 = o_12112; ({ const Value t7102[] = {z_12105}; invoke(t7101, NM(178), SITE(4397), t7102, uint32_t(1)); }); }) : get(o_12112, NM(178), SITE(4398)))}; invoke(t7099, NM(193), SITE(4400), t7100, uint32_t(1)); }); }); Value rock3_12124 = ({ const Value t7103[] = {z_12105, ({ const Value t7104 = K2_12103; ({ const Value t7105[] = {base11_12123, Value(0.3)}; invoke(t7104, NM(584), SITE(4401), t7105, uint32_t(2)); }); })}; call(tone3_12118, undefined, t7103, uint32_t(2)); }); Value sideY_12125 = listed({({ const Value t7106 = global(NM(14), SITE(4402)); ({ Arr* t7107 = array(1); spread(t7107, ({ const Value t7108 = Y_12111; ({ const Value t7109[] = {Value(0.0), N8_12107}; invoke(t7108, NM(237), SITE(4403), t7109, uint32_t(2)); }); })); const Value t7107r = invoke(t7106, NM(134), SITE(4404), t7107->a, uint32_t(t7107->n)); keep(t7107); t7107r; }); }), ({ const Value t7110 = global(NM(14), SITE(4405)); ({ Arr* t7111 = array(1); spread(t7111, ({ const Value t7112 = global(NM(122), SITE(4406)); ({ const Value t7113[] = {l_12121, Value(function(w510, "", 2, {Y_12111}, 2))}; invoke(t7112, NM(123), SITE(4407), t7113, uint32_t(2)); }); })); const Value t7111r = invoke(t7110, NM(130), SITE(4408), t7111->a, uint32_t(t7111->n)); keep(t7111); t7111r; }); })});
double a2_12126 = (-1.0);
{ double i_12133 = 0.0;
for (; less(Value(i_12133), N8_12107, 2); (i_12133 = (i_12133 + 1.0))) {
{
bool on14_12134 = (less(Value(i_12133), N8_12107, 0) && less(element(l_12121, i_12133), Value(1.2), 1));
if ((on14_12134 && (a2_12126 < 0.0))) {
(void)(a2_12126 = i_12133);
}
if ((on14_12134 || (a2_12126 < 0.0))) {
continue;
}
double b_12135 = (i_12133 - 1.0);
if (((b_12135 - a2_12126) > 1.0)) {
{
(void)({ const Value t7115 = c2_12113; invoke(t7115, NM(119), SITE(4409), nullptr, uint32_t(0)); });
{ double e_12138 = a2_12126;
for (; (e_12138 <= b_12135); (e_12138 = (e_12138 + 1.0))) {
(void)({ const Value t7117 = c2_12113; ({ const Value t7118[] = {add(x02_12108, Value((e_12138 * num(SP_12110)))), element(Y_12111, e_12138)}; invoke(t7117, NM(276), SITE(4410), t7118, uint32_t(2)); }); });
} }
{ double e_12139 = b_12135;
for (; ({ double t7120 = e_12139; (t7120 >= a2_12126); }); (e_12139 = (e_12139 - 1.0))) {
(void)({ const Value t7121 = c2_12113; ({ const Value t7122[] = {add(x02_12108, Value((e_12139 * num(SP_12110)))), ({ Value t7123 = element(Y_12111, e_12139); add(t7123, element(l_12121, e_12139)); })}; invoke(t7121, NM(276), SITE(4411), t7122, uint32_t(2)); }); });
} }
(void)({ const Value t7124 = c2_12113; invoke(t7124, NM(277), SITE(4412), nullptr, uint32_t(0)); });
Value g_12136 = ({ const Value t7125 = c2_12113; ({ const Value t7126[] = {Value(0.0), element(sideY_12125, 0.0), Value(0.0), element(sideY_12125, 1.0)}; invoke(t7125, NM(301), SITE(4413), t7126, uint32_t(4)); }); });
(void)({ const Value t7127 = g_12136; ({ const Value t7128[] = {Value(0.0), ({ const Value t7129[] = {({ const Value t7130[] = {rock3_12124, (less(get(L5_12116, NM(576), SITE(4415)), Value(0.3), 1) ? ({ const Value t7131 = L5_12116; ({ const Value t7132[] = {base11_12123}; invoke(t7131, NM(66), SITE(4414), t7132, uint32_t(1)); }); }) : rock3_12124), Value((0.35 * num(get(L5_12116, NM(585), SITE(4416)))))}; call(mixc18_12115, undefined, t7130, uint32_t(3)); })}; call(css12_12114, undefined, t7129, uint32_t(1)); })}; invoke(t7127, NM(45), SITE(4417), t7128, uint32_t(2)); }); });
(void)({ const Value t7133 = g_12136; ({ const Value t7134[] = {Value(1.0), ({ const Value t7135[] = {({ const Value t7136[] = {rock3_12124, get(L5_12116, NM(104), SITE(4418)), Value(0.22)}; call(mixc18_12115, undefined, t7136, uint32_t(3)); })}; call(css12_12114, undefined, t7135, uint32_t(1)); })}; invoke(t7133, NM(45), SITE(4419), t7134, uint32_t(2)); }); });
(void)({ const Value t7137 = g_12136; set(c2_12113, NM(27), t7137, SITE(4420)); t7137; });
(void)({ const Value t7138 = c2_12113; invoke(t7138, NM(204), SITE(4421), nullptr, uint32_t(0)); });
if (truthy(get(o_12112, NM(588), SITE(4422)))) {
{
(void)({ const Value t7139 = c2_12113; invoke(t7139, NM(35), SITE(4423), nullptr, uint32_t(0)); });
(void)({ const Value t7140 = c2_12113; invoke(t7140, NM(121), SITE(4424), nullptr, uint32_t(0)); });
{ double q2_12140 = 1.0;
for (; ({ double t7142 = q2_12140; less(Value(t7142), get(o_12112, NM(588), SITE(4425)), 0); }); (q2_12140 = (q2_12140 + 1.0))) {
{
double up6_12141 = (({ double t7144 = ({ double t7143 = q2_12140; (t7143 / num(get(o_12112, NM(588), SITE(4426)))); }); (t7144 * num(get(o_12112, NM(64), SITE(4427)))); }) * m3_12120); Value tint4_12142 = ({ const Value t7148 = ({ const Value t7147 = get(o_12112, NM(168), SITE(4428)); !truthy(t7147) ? t7147 : ({ Value t7146 = get(o_12112, NM(168), SITE(4429)); element(t7146, ({ double t7145 = q2_12140; Jmod(t7145, num(lengthOf(get(o_12112, NM(168), SITE(4430)), SITE(4431)))); })); }); }); truthy(t7148) ? t7148 : null; });
(void)({ const Value t7149 = c2_12113; invoke(t7149, NM(119), SITE(4432), nullptr, uint32_t(0)); });
{ double e_12143 = a2_12126;
for (; (e_12143 <= b_12135); (e_12143 = (e_12143 + 1.0))) {
(void)({ const Value t7151 = c2_12113; ({ const Value t7152[] = {add(x02_12108, Value((e_12143 * num(SP_12110)))), ({ Value t7154 = add(element(Y_12111, e_12143), Value(up6_12141)); add(t7154, Value((1.6 * num(({ const Value t7153[] = {sd_12119, Value((1612.0 + q2_12140)), Value((num(add(i0_12106, Value(e_12143))) / 5.0))}; call(G.noise_269, undefined, t7153, uint32_t(3)); }))))); })}; invoke(t7151, NM(276), SITE(4433), t7152, uint32_t(2)); }); });
} }
if (truthy(tint4_12142)) {
{
double th2_12144 = (({ double t7155 = (num(get(o_12112, NM(64), SITE(4434))) * m3_12120); (t7155 / num(get(o_12112, NM(588), SITE(4435)))); }) * 0.8);
{ double e_12145 = b_12135;
for (; ({ double t7157 = e_12145; (t7157 >= a2_12126); }); (e_12145 = (e_12145 - 1.0))) {
(void)({ const Value t7158 = c2_12113; ({ const Value t7159[] = {add(x02_12108, Value((e_12145 * num(SP_12110)))), add(add(element(Y_12111, e_12145), Value(up6_12141)), Value(th2_12144))}; invoke(t7158, NM(276), SITE(4436), t7159, uint32_t(2)); }); });
} }
(void)({ const Value t7166 = ({ const Value t7160[] = {({ const Value t7161[] = {z_12105, ({ const Value t7162 = K2_12103; ({ const Value t7163[] = {({ const Value t7164 = L5_12116; ({ const Value t7165[] = {tint4_12142}; invoke(t7164, NM(193), SITE(4437), t7165, uint32_t(1)); }); }), Value(0.3)}; invoke(t7162, NM(584), SITE(4438), t7163, uint32_t(2)); }); })}; call(tone3_12118, undefined, t7161, uint32_t(2)); }), Value(0.8)}; call(css12_12114, undefined, t7160, uint32_t(2)); }); set(c2_12113, NM(27), t7166, SITE(4439)); t7166; });
(void)({ const Value t7167 = c2_12113; invoke(t7167, NM(204), SITE(4440), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7172 = ({ const Value t7168[] = {({ const Value t7169[] = {rock3_12124, G.BLACK3_1158, Value(0.5)}; call(mixc18_12115, undefined, t7169, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t7170 = K2_12103; ({ const Value t7171[] = {z_12105}; invoke(t7170, NM(589), SITE(4441), t7171, uint32_t(1)); }); })))))}; call(css12_12114, undefined, t7168, uint32_t(2)); }); set(c2_12113, NM(289), t7172, SITE(4442)); t7172; });
(void)({ const double t7173 = 0.8; set(c2_12113, NM(290), Value(t7173), SITE(4443)); t7173; });
(void)({ const Value t7174 = c2_12113; invoke(t7174, NM(291), SITE(4444), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t7175 = c2_12113; invoke(t7175, NM(40), SITE(4445), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7176 = c2_12113; invoke(t7176, NM(119), SITE(4446), nullptr, uint32_t(0)); });
double G22_12137 = Jmax(1.0, Jround((num(({ const Value t7177 = get(o_12112, NM(590), SITE(4447)); truthy(t7177) ? t7177 : Value(14.0); })) / num(dx_12109))));
{ double e_12146 = (a2_12126 + 1.0);
for (; (e_12146 < b_12135); (e_12146 = (e_12146 + 1.0))) {
if (((Jmod(num(add(i0_12106, Value(e_12146))), G22_12137) == 0.0) || less(({ const Value t7179[] = {sd_12119, Value(1613.0), add(i0_12106, Value(e_12146))}; call(G.hash_268, undefined, t7179, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_12147 = ({ const Value t7180[] = {sd_12119, Value(1614.0), add(i0_12106, Value(e_12146))}; call(G.hash_268, undefined, t7180, uint32_t(3)); }); Value x_12148 = ({ Value t7181 = add(x02_12108, Value((e_12146 * num(SP_12110)))); add(t7181, Value(((num(h4_12147) - 0.5) * num(SP_12110)))); });
(void)({ const Value t7182 = c2_12113; ({ const Value t7183[] = {x_12148, ({ Value t7184 = element(Y_12111, e_12146); add(t7184, Value((num(element(l_12121, e_12146)) * 0.06))); })}; invoke(t7182, NM(326), SITE(4448), t7183, uint32_t(2)); }); });
(void)({ const Value t7185 = c2_12113; ({ const Value t7186[] = {add(x_12148, Value(((num(({ const Value t7187[] = {sd_12119, Value(1615.0), add(i0_12106, Value(e_12146))}; call(G.hash_268, undefined, t7187, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t7189 = element(Y_12111, e_12146); add(t7189, Value(({ Value t7188 = element(l_12121, e_12146); (num(t7188) * (0.45 + (0.5 * num(h4_12147)))); }))); })}; invoke(t7185, NM(276), SITE(4449), t7186, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t7195 = ({ const Value t7190[] = {({ const Value t7191[] = {rock3_12124, G.BLACK3_1158, Value(0.6)}; call(mixc18_12115, undefined, t7191, uint32_t(3)); }), Value(({ double t7194 = (0.42 * (1.0 - num(({ const Value t7192 = K2_12103; ({ const Value t7193[] = {z_12105}; invoke(t7192, NM(589), SITE(4450), t7193, uint32_t(1)); }); })))); (t7194 * (0.4 + (0.6 * num(get(L5_12116, NM(576), SITE(4451)))))); }))}; call(css12_12114, undefined, t7190, uint32_t(2)); }); set(c2_12113, NM(289), t7195, SITE(4452)); t7195; });
(void)({ const double t7196 = (less(z_12105, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_12113, NM(290), Value(t7196), SITE(4453)); t7196; });
(void)({ const Value t7197 = c2_12113; invoke(t7197, NM(291), SITE(4454), nullptr, uint32_t(0)); });
(void)({ const Value t7198 = c2_12113; invoke(t7198, NM(119), SITE(4455), nullptr, uint32_t(0)); });
{ double e_12149 = (a2_12126 + 1.0);
for (; (e_12149 < b_12135); (e_12149 = (e_12149 + 1.0))) {
if ((less(({ const Value t7200[] = {sd_12119, Value(1616.0), add(i0_12106, Value(e_12149))}; call(G.hash_268, undefined, t7200, uint32_t(3)); }), Value(0.3), 0) && less(element(l_12121, e_12149), Value(5.0), 1))) {
{
Value x_12150 = add(x02_12108, Value((e_12149 * num(SP_12110)))); double w_12151 = (num(SP_12110) * (1.0 + (2.0 * num(({ const Value t7201[] = {sd_12119, Value(1617.0), add(i0_12106, Value(e_12149))}; call(G.hash_268, undefined, t7201, uint32_t(3)); })))));
(void)({ const Value t7202 = c2_12113; ({ const Value t7203[] = {x_12150, add(element(Y_12111, e_12149), Value(1.0))}; invoke(t7202, NM(326), SITE(4456), t7203, uint32_t(2)); }); });
(void)({ const Value t7204 = c2_12113; ({ const Value t7205[] = {add(x_12150, Value((w_12151 * 0.8))), add(element(Y_12111, Jmin(b_12135, (e_12149 + 1.0))), Value(1.0))}; invoke(t7204, NM(276), SITE(4457), t7205, uint32_t(2)); }); });
(void)({ const Value t7206 = c2_12113; ({ const Value t7207[] = {add(x_12150, Value((w_12151 * 0.6))), ({ Value t7208 = element(Y_12111, e_12149); add(t7208, Value((num(element(l_12121, e_12149)) * 0.8))); })}; invoke(t7206, NM(276), SITE(4458), t7207, uint32_t(2)); }); });
(void)({ const Value t7209 = c2_12113; ({ const Value t7210[] = {add(x_12150, Value((w_12151 * 0.1))), ({ Value t7211 = element(Y_12111, e_12149); add(t7211, Value((num(element(l_12121, e_12149)) * 0.9))); })}; invoke(t7209, NM(276), SITE(4459), t7210, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t7216 = ({ const Value t7212[] = {G.BLACK3_1158, Value(({ double t7215 = (0.14 * (1.0 - num(({ const Value t7213 = K2_12103; ({ const Value t7214[] = {z_12105}; invoke(t7213, NM(589), SITE(4460), t7214, uint32_t(1)); }); })))); (t7215 * (0.3 + (0.7 * num(get(L5_12116, NM(576), SITE(4461)))))); }))}; call(css12_12114, undefined, t7212, uint32_t(2)); }); set(c2_12113, NM(27), t7216, SITE(4462)); t7216; });
(void)({ const Value t7217 = c2_12113; invoke(t7217, NM(204), SITE(4463), nullptr, uint32_t(0)); });
}
}
(void)(a2_12126 = (-1.0));
}
} }
return undefined;
}
// x 40992
Value f555(double a2_12599, Value T6_12577, Value X_12583) { 
return element(({ const Value t8087 = T6_12577; ({ const Value t8088[] = {add(X_12583, Value(a2_12599))}; invoke(t8087, NM(81), SITE(5056), t8088, uint32_t(1)); }); }), 0.0);
}
// done2 42804
Value f593(Value f3_12887, Value c2_12866, Value wall6_12873, Value fl_12872, Value css12_12867) { 
(void)({ const Value t8774 = c2_12866; invoke(t8774, NM(277), SITE(5473), nullptr, uint32_t(0)); });
(void)({ const Value t8775 = f3_12887; set(c2_12866, NM(27), t8775, SITE(5474)); t8775; });
(void)({ const Value t8776 = c2_12866; invoke(t8776, NM(204), SITE(5475), nullptr, uint32_t(0)); });
if ((equal(f3_12887, wall6_12873) && less(fl_12872, Value(0.01), 1))) {
{
(void)({ const Value t8778 = ({ const Value t8777[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_12872)))}; call(css12_12867, undefined, t8777, uint32_t(2)); }); set(c2_12866, NM(27), t8778, SITE(5476)); t8778; });
(void)({ const Value t8779 = c2_12866; invoke(t8779, NM(204), SITE(5477), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8780 = c2_12866; invoke(t8780, NM(291), SITE(5478), nullptr, uint32_t(0)); });
return undefined;
}
// safe 48528
double f665(Value w_13423, Value s2_13424) { Globals& G = *now_; 
Value f3_13425 = ({ const Value t9920 = ({ const Value t9918 = ({ const Value t9916 = w_13423; ({ const Value t9917[] = {Value((num(s2_13424) - (60.0 * G.KM_1467))), add(s2_13424, Value((60.0 * G.KM_1467))), TX(54)}; invoke(t9916, NM(100), SITE(6156), t9917, uint32_t(3)); }); }); ({ const Value t9919[] = {Value(function(w666, "", 1, {}, 2))}; invoke(t9918, NM(70), SITE(6157), t9919, uint32_t(1)); }); }); ({ const Value t9921[] = {Value(function(w667, "", 2, {s2_13424}, 2))}; invoke(t9920, NM(78), SITE(6158), t9921, uint32_t(1)); }); });
for (Walk t9922(f3_13425); t9922.next();) { Value i_13429 = t9922.now();
{ double p_13430 = (num(get(i_13429, NM(103), SITE(6159))) - 1500.0);
for (; ({ double t9924 = p_13430; (t9924 > (num(get(i_13429, NM(103), SITE(6160))) - 3500.0)); }); (void)(p_13430 = (p_13430 - 100.0))) {
if (((std::fabs(num(get(({ const Value t9925 = w_13423; ({ const Value t9926[] = {Value(p_13430), Value(12.0)}; invoke(t9925, NM(81), SITE(6161), t9926, uint32_t(2)); }); }), NM(674), SITE(6162)))) < 0.035) && !truthy(({ const Value t9929 = ({ const Value t9927 = w_13423; ({ const Value t9928[] = {Value((p_13430 - 200.0)), Value((p_13430 + 300.0))}; invoke(t9927, NM(100), SITE(6163), t9928, uint32_t(2)); }); }); ({ const Value t9930[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t9929, NM(73), SITE(6164), t9930, uint32_t(1)); }); })))) {
return p_13430;
}
} }
}
return 1200.0;
}
// put7 48788
Value f689(Value kind4_13680, Value x2_13681, Value o_13682, Value c2_13501, Value items_13544) { if (missing(o_13682)) o_13682 = Value(object()); 
Value it_13683 = ({ Obj* t10524 = object(4); t10524->put(NM(83), kind4_13680); t10524->put(NM(103), add(get(c2_13501, NM(486), SITE(6517)), x2_13681)); t10524->put(NM(7), x2_13681); copyInto(t10524, o_13682); Value{t10524}; });
(void)({ const Value t10525 = items_13544; ({ const Value t10526[] = {it_13683}; invoke(t10525, NM(2), SITE(6518), t10526, uint32_t(1)); }); });
return it_13683;
}
Value w689(const Call& c) { (void)c; const Value c2_13501 = c.fn->held_()[0]; const Value items_13544 = c.fn->held_()[1]; return Value(f689(c[0], c[1], c[2], c2_13501, items_13544)); }
// function 48858
Value w710(const Call& c) { (void)c;   const Value seen4_13554 = c.fn->held_()[0]; Box* x2_13737 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__13557 = c.fn->held_()[2];  Value q2_13746 = c[0]; 
return Value((!truthy(({ const Value t10606 = seen4_13554; ({ const Value t10607[] = {element(q2_13746, 0.0)}; invoke(t10606, NM(84), SITE(6578), t10607, uint32_t(1)); }); })) && !truthy(({ Value t10608 = element(q2_13746, 0.0); f707(t10608, x2_13737->v, put__13557); }))));
}
// wished 48582
Value f756(Value c2_13895, Box* seed2_13432, Box* REG_13435, Box* journeys9_13442, Box* JOURNEYS_13436) { Globals& G = *now_; 
Value p_13897 = f754(c2_13895, journeys9_13442, JOURNEYS_13436, seed2_13432); Value pt_13898 = f757(p_13897, REG_13435); Value ct_13899 = f757(c2_13895, REG_13435); Value a2_13900 = (truthy(pt_13898) ? f755(f754(p_13897, journeys9_13442, JOURNEYS_13436, seed2_13432), REG_13435, seed2_13432) : f755(p_13897, REG_13435, seed2_13432)); Value b_13901 = (truthy(ct_13899) ? f755(f753(c2_13895, journeys9_13442, JOURNEYS_13436, seed2_13432), REG_13435, seed2_13432) : f755(c2_13895, REG_13435, seed2_13432));
Value far8_13904 = (truthy(ct_13899) ? f753(c2_13895, journeys9_13442, JOURNEYS_13436, seed2_13432) : (truthy(pt_13898) ? f754(p_13897, journeys9_13442, JOURNEYS_13436, seed2_13432) : c2_13895)); Value low9_13905 = ({ const Value t10780 = ({ const Value t10775 = f759(p_13897, REG_13435); truthy(t10775) ? t10775 : f759(c2_13895, REG_13435); }); truthy(t10780) ? t10780 : ({ const Value t10779 = ({ const Value t10776 = pt_13898; truthy(t10776) ? t10776 : ct_13899; }); !truthy(t10779) ? t10779 : ({ const Value t10778 = ({ const Value t10777 = f758(p_13897, REG_13435); truthy(t10777) ? t10777 : f758(c2_13895, REG_13435); }); truthy(t10778) ? t10778 : f758(far8_13904, REG_13435); }); }); });
if (truthy(low9_13905)) {
return Value((truthy(({ const Value t10786 = listed({p_13897, c2_13895, far8_13904}); ({ const Value t10787[] = {Value(function(w760, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2))}; invoke(t10786, NM(73), SITE(6739), t10787, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t10781[] = {seed2_13432->v, Value(32.0), get(c2_13895, NM(632), SITE(6732)), get(c2_13895, NM(495), SITE(6733))}; call(G.hash_268, undefined, t10781, uint32_t(4)); })))) : (truthy(({ const Value t10784 = listed({p_13897, c2_13895, far8_13904}); ({ const Value t10785[] = {Value(function(w761, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2))}; invoke(t10784, NM(73), SITE(6738), t10785, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t10782[] = {seed2_13432->v, Value(32.0), get(c2_13895, NM(632), SITE(6734)), get(c2_13895, NM(495), SITE(6735))}; call(G.hash_268, undefined, t10782, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t10783[] = {seed2_13432->v, Value(32.0), get(c2_13895, NM(632), SITE(6736)), get(c2_13895, NM(495), SITE(6737))}; call(G.hash_268, undefined, t10783, uint32_t(4)); })))))));
}
if (truthy(({ const Value t10788 = pt_13898; truthy(t10788) ? t10788 : ct_13899; }))) {
return ({ const Value t10789[] = {a2_13900, b_13901, Value((truthy(pt_13898) ? 0.53 : 0.47))}; call(G.mix3_265, undefined, t10789, uint32_t(3)); });
}
return Value((({ Value t10792 = get(p_13897, NM(199), SITE(6743)); equal(t10792, get(c2_13895, NM(199), SITE(6744))); }) ? (num(add(a2_13900, b_13901)) / 2.0) : (Jmin(num(a2_13900), num(b_13901)) + ({ double t10791 = std::fabs((num(a2_13900) - num(b_13901))); (t10791 * num(({ const Value t10790 = get((less(a2_13900, b_13901, 1) ? element(REG_13435->v, get(p_13897, NM(199), SITE(6740))) : element(REG_13435->v, get(c2_13895, NM(199), SITE(6741)))), NM(761), SITE(6742)); !t10790.none() ? t10790 : Value(0.42); }))); }))));
}
Value w756(const Call& c) { (void)c; Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f756(c[0], seed2_13432, REG_13435, journeys9_13442, JOURNEYS_13436)); }
// sea 48584
Value f758(Value q2_13907, Box* REG_13435) { 
return f740(q2_13907, TX(646), REG_13435);
}
// bone2 56870
Value f942(Value p_15242, Value T6_15243, Value col_15244, Box* few2_15187, Value got_15188, Value c2_15161, bool big4_15174, Value line10_15171, double w_15168) { Globals& G = *now_; 
if (truthy(few2_15187->v)) {
return ({ ({ const Value t13446 = got_15188; ({ const Value t13447[] = {listed({p_15242, T6_15243, col_15244, Value(true)})}; invoke(t13446, NM(2), SITE(8772), t13447, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t13448 = c2_15161; invoke(t13448, NM(119), SITE(8773), nullptr, uint32_t(0)); });
(void)({ const Value t13449 = p_15242; ({ const Value t13450[] = {Value(function(w943, "", 2, {c2_15161}, 2))}; invoke(t13449, NM(21), SITE(8774), t13450, uint32_t(1)); }); });
if (big4_15174) {
{
(void)({ const Value t13451 = line10_15171; set(c2_15161, NM(289), t13451, SITE(8775)); t13451; });
(void)({ const Value t13452 = add(T6_15243, Value((1.3 * w_15168))); set(c2_15161, NM(290), t13452, SITE(8776)); t13452; });
(void)({ const Value t13453 = c2_15161; invoke(t13453, NM(291), SITE(8777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13454 = col_15244; set(c2_15161, NM(289), t13454, SITE(8778)); t13454; });
(void)({ const Value t13456 = ({ const Value t13455[] = {T6_15243, Value((1.1 * w_15168))}; call(G.max3_1845, undefined, t13455, uint32_t(2)); }); set(c2_15161, NM(290), t13456, SITE(8779)); t13456; });
(void)({ const Value t13457 = c2_15161; invoke(t13457, NM(291), SITE(8780), nullptr, uint32_t(0)); });
return undefined;
}
Value w942(const Call& c) { (void)c; Box* few2_15187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15188 = c.fn->held_()[1]; const Value c2_15161 = c.fn->held_()[2]; const bool big4_15174 = truthy(c.fn->held_()[3]); const Value line10_15171 = c.fn->held_()[4]; const double w_15168 = num(c.fn->held_()[5]); return Value(f942(c[0], c[1], c[2], few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168)); }
// bone0 56883
Value f944(Value p_15247, double T6_15248, Value col_15249, Value c2_15161, double w_15168) { Globals& G = *now_; 
(void)({ const Value t13461 = c2_15161; invoke(t13461, NM(119), SITE(8781), nullptr, uint32_t(0)); });
(void)({ const Value t13462 = p_15247; ({ const Value t13463[] = {Value(function(w945, "", 2, {c2_15161}, 2))}; invoke(t13462, NM(21), SITE(8782), t13463, uint32_t(1)); }); });
(void)({ const Value t13464 = col_15249; set(c2_15161, NM(289), t13464, SITE(8783)); t13464; });
(void)({ const Value t13466 = ({ const Value t13465[] = {Value(T6_15248), Value((0.8 * w_15168))}; call(G.max3_1845, undefined, t13465, uint32_t(2)); }); set(c2_15161, NM(290), t13466, SITE(8784)); t13466; });
(void)({ const Value t13467 = c2_15161; invoke(t13467, NM(291), SITE(8785), nullptr, uint32_t(0)); });
return undefined;
}
// can 57342
Value w973(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value it_15339 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
return ({ double t13897 = (num(x_15337) - 0.03); f963(Value(t13897), Value((num(y_15338) - 0.03)), 0.066, 0.13, it_15339, undefined, area6_15332); });
}
// function 58345
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_15463 = num(c.fn->held_()[1]); const Value other2_15443 = c.fn->held_()[2]; const Value R6_15473 = c.fn->held_()[3]; const bool young2_15429 = truthy(c.fn->held_()[4]); const Value crest3_15487 = c.fn->held_()[5]; const Value C7_15480 = c.fn->held_()[6]; const bool fine2_15433 = truthy(c.fn->held_()[7]); const double drop4_15465 = num(c.fn->held_()[8]); const bool near15_15434 = truthy(c.fn->held_()[9]); const Value N8_15485 = c.fn->held_()[10]; const Value ha_15486 = c.fn->held_()[11]; const double hs_15483 = num(c.fn->held_()[12]);   
(void)({ const Value t15160 = c2_15418->v; ({ const Value t15161[] = {Value(0.0), Value((-bob_15463))}; invoke(t15160, NM(187), SITE(9650), t15161, uint32_t(2)); }); });
(void)({ const Value t15162 = other2_15443; set(c2_15418->v, NM(27), t15162, SITE(9651)); t15162; });
Value chin_15668 = f1077(0.27, (-0.09), N8_15485, ha_15486, hs_15483); Value thr_15669 = f1077(0.06, (-0.15), N8_15485, ha_15486, hs_15483); Value top3_15670 = f1077((-0.08), 0.14, N8_15485, ha_15486, hs_15483); Value S45_15671 = ({ const Value t15163 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t15164[] = {Value(function(w1082, "", 1, {R6_15473}, 2))}; invoke(t15163, NM(16), SITE(9652), t15164, uint32_t(1)); }); }); Value low9_15672 = ({ const Value t15165[] = {Value(0.05), Value((num(element(chin_15668, 1.0)) - 0.17))}; call(G.max4_1867, undefined, t15165, uint32_t(2)); }); double len3_15673 = (young2_15429 ? 0.05 : 0.085);
(void)({ const Value t15166 = c2_15418->v; invoke(t15166, NM(119), SITE(9653), nullptr, uint32_t(0)); });
(void)({ const Value t15167 = c2_15418->v; ({ const Value t15168[] = {Value(({ double t15169 = (num(element(crest3_15487, 2.0)) * 0.5); (t15169 + (num(element(top3_15670, 0.0)) * 0.5)); })), Value((({ double t15170 = (num(element(crest3_15487, 3.0)) * 0.5); (t15170 + (num(element(top3_15670, 1.0)) * 0.5)); }) - 0.02))}; invoke(t15167, NM(326), SITE(9654), t15168, uint32_t(2)); }); });
(void)({ const Value t15171 = c2_15418->v; ({ const Value t15172[] = {element(top3_15670, 0.0), element(top3_15670, 1.0)}; invoke(t15171, NM(276), SITE(9655), t15172, uint32_t(2)); }); });
(void)({ const Value t15173 = c2_15418->v; ({ const Value t15174[] = {element(chin_15668, 0.0), element(chin_15668, 1.0)}; invoke(t15173, NM(276), SITE(9656), t15174, uint32_t(2)); }); });
(void)f1078(listed({listed({element(chin_15668, 0.0), element(chin_15668, 1.0)}), listed({Value((num(element(chin_15668, 0.0)) - 0.035)), ({ const Value t15175[] = {element(chin_15668, 1.0), low9_15672, Value(0.6)}; call(G.mix3_265, undefined, t15175, uint32_t(3)); })}), listed({Value((num(element(chin_15668, 0.0)) - 0.085)), low9_15672}), listed({Value((num(({ const Value t15176[] = {element(chin_15668, 0.0), element(thr_15669, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15176, uint32_t(3)); })) - 0.04)), add(low9_15672, Value(0.03))})}), len3_15673, 0.05, c2_15418);
Value p_15674 = listed({Value((num(({ const Value t15177[] = {element(chin_15668, 0.0), element(thr_15669, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15177, uint32_t(3)); })) - 0.04)), add(low9_15672, Value(0.03))});
(void)f1078(listed({p_15674, listed({Value((num(element(C7_15480, 0.0)) - 0.05)), ({ const Value t15178[] = {Value(0.14), Value((num(element(C7_15480, 1.0)) - 0.07))}; call(G.max4_1867, undefined, t15178, uint32_t(2)); })}), element(S45_15671, 4.0)}), len3_15673, 0.065, c2_15418);
(void)f1078(listed({element(S45_15671, 4.0), element(S45_15671, 3.0), element(S45_15671, 2.0), element(S45_15671, 1.0), element(S45_15671, 0.0)}), 0.055, 0.075, c2_15418);
(void)({ const Value t15179 = c2_15418->v; invoke(t15179, NM(277), SITE(9657), nullptr, uint32_t(0)); });
(void)({ const Value t15180 = c2_15418->v; invoke(t15180, NM(204), SITE(9658), nullptr, uint32_t(0)); });
if (!fine2_15433) {
return ({ ({ const Value t15181 = c2_15418->v; ({ const Value t15182[] = {Value(0.0), Value(bob_15463)}; invoke(t15181, NM(187), SITE(9659), t15182, uint32_t(2)); }); }); undefined; });
}
Value g2_15675 = ({ const Value t15183 = c2_15418->v; ({ const Value t15184[] = {Value(0.0), Value((1.1 - drop4_15465)), Value(0.0), Value(0.2)}; invoke(t15183, NM(301), SITE(9660), t15184, uint32_t(4)); }); });
(void)({ const Value t15185 = g2_15675; ({ const Value t15186[] = {Value(0.0), TX(943)}; invoke(t15185, NM(45), SITE(9661), t15186, uint32_t(2)); }); });
(void)({ const Value t15187 = g2_15675; ({ const Value t15188[] = {Value(0.5), TX(944)}; invoke(t15187, NM(45), SITE(9662), t15188, uint32_t(2)); }); });
(void)({ const Value t15189 = g2_15675; ({ const Value t15190[] = {Value(1.0), TX(945)}; invoke(t15189, NM(45), SITE(9663), t15190, uint32_t(2)); }); });
(void)({ const Value t15191 = g2_15675; set(c2_15418->v, NM(27), t15191, SITE(9664)); t15191; });
(void)({ const Value t15192 = c2_15418->v; invoke(t15192, NM(204), SITE(9665), nullptr, uint32_t(0)); });
if (near15_15434) {
{
(void)({ const Value t15193 = c2_15418->v; invoke(t15193, NM(119), SITE(9666), nullptr, uint32_t(0)); });
{ double i_15677 = 0.0;
for (; (i_15677 < 22.0); (i_15677 = (i_15677 + 1.0))) {
{
Value u_15678 = ({ const Value t15195[] = {Value(i_15677), Value(91.0)}; call(G.hash_268, undefined, t15195, uint32_t(2)); }); Value v_15679 = ({ const Value t15196[] = {Value(i_15677), Value(92.0)}; call(G.hash_268, undefined, t15196, uint32_t(2)); }); Value X_15680 = ({ const Value t15197[] = {add(element(element(S45_15671, 2.0), 0.0), Value(0.06)), add(element(thr_15669, 0.0), Value(0.02)), u_15678}; call(G.mix3_265, undefined, t15197, uint32_t(3)); }); Value Y_15681 = ({ const Value t15198[] = {Value(({ double t15199 = (num(element(element(S45_15671, 1.0), 1.0)) - 0.02); (t15199 - (0.16 * num(u_15678))); })), ({ const Value t15200[] = {Value(0.2), Value((num(element(C7_15480, 1.0)) - 0.02))}; call(G.max4_1867, undefined, t15200, uint32_t(2)); }), v_15679}; call(G.mix3_265, undefined, t15198, uint32_t(3)); });
(void)({ const Value t15201 = c2_15418->v; ({ const Value t15202[] = {X_15680, Y_15681}; invoke(t15201, NM(326), SITE(9667), t15202, uint32_t(2)); }); });
(void)({ const Value t15203 = c2_15418->v; ({ const Value t15204[] = {Value((num(X_15680) - 0.014)), Value((num(Y_15681) - 0.03)), add(X_15680, Value(0.004)), Value((num(Y_15681) - 0.062))}; invoke(t15203, NM(327), SITE(9668), t15204, uint32_t(4)); }); });
}
} }
(void)({ const Value t15205 = TX(946); set(c2_15418->v, NM(289), t15205, SITE(9669)); t15205; });
(void)({ const double t15206 = 0.012; set(c2_15418->v, NM(290), Value(t15206), SITE(9670)); t15206; });
(void)({ const Value t15207 = c2_15418->v; invoke(t15207, NM(291), SITE(9671), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15208 = c2_15418->v; ({ const Value t15209[] = {Value(0.0), Value(bob_15463)}; invoke(t15208, NM(187), SITE(9672), t15209, uint32_t(2)); }); });
return undefined;
}
// trace5 63256
Value f1270(Value z_17073, Value back6_17074, double n3_17056, Value XS_17055, Value c2_17043, Value PX_17048, Value PY_17049, Value world_17044) { 
{ double q2_17075 = 0.0;
for (; (q2_17075 <= n3_17056); (q2_17075 = (q2_17075 + 1.0))) {
{
Value X_17076 = element(XS_17055, (truthy(back6_17074) ? (n3_17056 - q2_17075) : q2_17075));
(void)({ const Value t19612 = c2_17043; ({ Arr* t19613 = array(1); spread(t19613, f1269(X_17076, ({ const Value t19614[] = {X_17076}; call(z_17073, undefined, t19614, uint32_t(1)); }), PX_17048, PY_17049, world_17044)); const Value t19613r = invoke(t19612, NM(276), SITE(12491), t19613->a, uint32_t(t19613->n)); keep(t19613); t19613r; }); });
}
} }
return undefined;
}
// function 64362
Value w1416(const Call& c) { (void)c;     Value a2_17526 = c[0]; 
(void)({ const double t21511 = 1.0; set(a2_17526, NM(370), Value(t21511), SITE(13618)); t21511; });
(void)({ const Value t21512 = ({ 0.0; undefined; }); set(a2_17526, NM(84), t21512, SITE(13619)); t21512; });
(void)({ const Value t21513 = TX(1320); set(a2_17526, NM(723), t21513, SITE(13620)); t21513; });
return undefined;
}
// function 64747
static Sleeper g1485(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17665 = c[0]; 
Value l_17666 = ({ const Value t22314[] = {S44_17665, Value(function(w1486, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2133, undefined, t22314, uint32_t(3)); });
(void)({ const Value t22315 = l_17666; ({ const Value t22316[] = {Value(function(w1487, "", 1, {}, 2))}; invoke(t22315, NM(21), SITE(14202), t22316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22317 = S44_17665; ({ Arr* t22318 = array(1); spread(t22318, ({ const Value t22319 = l_17666; ({ const Value t22320[] = {Value(function(w1488, "", 2, {S44_17665}, 2))}; invoke(t22319, NM(16), SITE(14203), t22320, uint32_t(1)); }); })); const Value t22318r = invoke(t22317, NM(292), SITE(14204), t22318->a, uint32_t(t22318->n)); keep(t22318); t22318r; }); })});
(void)(co_await Each{({ const Value t22321 = S44_17665; ({ const Value t22322[] = {({ const Value t22323 = element(l_17666, 0.0); ({ const Value t22324[] = {TX(1414), Value(5.0), made(SHAPE(181), {TX(1414)})}; invoke(t22323, NM(1131), SITE(14205), t22324, uint32_t(3)); }); }), ({ const Value t22325 = element(l_17666, 1.0); ({ const Value t22326[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t22325, NM(1131), SITE(14206), t22326, uint32_t(3)); }); }), ({ const Value t22327 = element(l_17666, 2.0); ({ const Value t22328[] = {TX(1242), Value(5.0), made(SHAPE(181), {TX(88)})}; invoke(t22327, NM(1131), SITE(14207), t22328, uint32_t(3)); }); })}; invoke(t22321, NM(292), SITE(14208), t22322, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22329 = element(l_17666, 0.0); ({ const Value t22330[] = {TX(925), Value(2.0)}; invoke(t22329, NM(1131), SITE(14209), t22330, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22331 = S44_17665; ({ const Value t22332[] = {({ const Value t22333 = element(l_17666, 0.0); ({ const Value t22334[] = {TX(925), Value(3.0)}; invoke(t22333, NM(1131), SITE(14210), t22334, uint32_t(2)); }); }), ({ const Value t22335 = element(l_17666, 1.0); ({ const Value t22336[] = {TX(1071), Value(3.0), made(SHAPE(298), {TX(1075), get(element(l_17666, 0.0), NM(370), SITE(14211))})}; invoke(t22335, NM(1131), SITE(14212), t22336, uint32_t(3)); }); }), ({ const Value t22337 = element(l_17666, 2.0); ({ const Value t22338[] = {TX(1237), Value(3.0)}; invoke(t22337, NM(1131), SITE(14213), t22338, uint32_t(2)); }); })}; invoke(t22331, NM(292), SITE(14214), t22332, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22339 = S44_17665; ({ Arr* t22340 = array(1); spread(t22340, ({ const Value t22341 = l_17666; ({ const Value t22342[] = {Value(function(w1489, "", 1, {}, 2))}; invoke(t22341, NM(16), SITE(14215), t22342, uint32_t(1)); }); })); const Value t22340r = invoke(t22339, NM(292), SITE(14216), t22340->a, uint32_t(t22340->n)); keep(t22340); t22340r; }); })});
(void)(co_await Each{({ const Value t22343 = S44_17665; ({ Arr* t22344 = array(1); spread(t22344, ({ const Value t22345 = l_17666; ({ const Value t22346[] = {Value(function(w1490, "", 1, {}, 2))}; invoke(t22345, NM(16), SITE(14217), t22346, uint32_t(1)); }); })); const Value t22344r = invoke(t22343, NM(292), SITE(14218), t22344->a, uint32_t(t22344->n)); keep(t22344); t22344r; }); })});
co_return undefined;
}
Value w1485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65336
Value w1565(const Call& c) { (void)c;     Value a2_17855 = c[0]; 
return Value(({ const double t23723 = 1.0; set(a2_17855, NM(370), Value(t23723), SITE(15094)); t23723; }));
}
// function 66458
static Sleeper g1691(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18143 = c[0]; 
Value a2_18144 = ({ const Value t25886 = S44_18143; ({ const Value t25887[] = {TX(1131), ({ const Value t25888 = S44_18143; ({ const Value t25889[] = {TX(13), TX(9)}; invoke(t25888, NM(1128), SITE(16578), t25889, uint32_t(2)); }); })}; invoke(t25886, NM(1129), SITE(16579), t25887, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25890 = a2_18144; ({ const Value t25891[] = {({ Value t25894 = get(G.WC_2107, NM(1073), SITE(16580)); add(t25894, Value((num(({ const Value t25892 = S44_18143; ({ const Value t25893[] = {Value((-1.0)), Value(1.0)}; invoke(t25892, NM(1128), SITE(16581), t25893, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_2151, NM(621), SITE(16582)), made(SHAPE(281), {({ const Value t25895 = S44_18143; ({ const Value t25896[] = {Value(0.4)}; invoke(t25895, NM(124), SITE(16583), t25896, uint32_t(1)); }); })})}; invoke(t25890, NM(1127), SITE(16584), t25891, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25897[] = {S44_18143, a2_18144}; call(G.toilet_7493, undefined, t25897, uint32_t(2)); })});
if (truthy(({ const Value t25898 = S44_18143; ({ const Value t25899[] = {Value(0.4)}; invoke(t25898, NM(124), SITE(16585), t25899, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25900 = a2_18144; ({ const Value t25901[] = {TX(1178), Value(3.0)}; invoke(t25900, NM(1131), SITE(16586), t25901, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25902 = a2_18144; invoke(t25902, NM(143), SITE(16587), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66489
Value w1694(const Call& c) { (void)c;   const Value S44_18149 = c.fn->held_()[0];  Value __18151 = c[0]; Value i_18152 = c[1]; 
return ({ const Value t25967 = S44_18149; ({ const Value t25968[] = {({ const Value t25969 = S44_18149; ({ const Value t25970[] = {TX(1119), TX(1342), TX(53), TX(1165)}; invoke(t25969, NM(1128), SITE(16626), t25970, uint32_t(4)); }); }), TX(13)}; invoke(t25967, NM(1129), SITE(16627), t25968, uint32_t(2)); }); });
}
// function 66497
static Sleeper g1699(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18161 = c[0]; 
Value a2_18162 = ({ const Value t25985 = S44_18161; ({ const Value t25986[] = {({ const Value t25987 = S44_18161; ({ const Value t25988[] = {TX(1399), TX(53), TX(1119), TX(1168)}; invoke(t25987, NM(1128), SITE(16635), t25988, uint32_t(4)); }); }), TX(13)}; invoke(t25985, NM(1129), SITE(16636), t25986, uint32_t(2)); }); }); Value b_18163 = (truthy(({ const Value t25993 = S44_18161; ({ const Value t25994[] = {Value(0.5)}; invoke(t25993, NM(124), SITE(16639), t25994, uint32_t(1)); }); })) ? ({ const Value t25989 = S44_18161; ({ const Value t25990[] = {({ const Value t25991 = S44_18161; ({ const Value t25992[] = {TX(1342), TX(1119)}; invoke(t25991, NM(1128), SITE(16637), t25992, uint32_t(2)); }); }), TX(13)}; invoke(t25989, NM(1129), SITE(16638), t25990, uint32_t(2)); }); }) : null);
if (truthy(b_18163)) {
(void)({ const Value t25995 = S44_18161; ({ const Value t25996[] = {({ const Value t25997 = b_18163; ({ const Value t25998[] = {Value((G.SCOPE_2111 - 1.6)), Value(27.0)}; invoke(t25997, NM(1127), SITE(16640), t25998, uint32_t(2)); }); })}; invoke(t25995, NM(453), SITE(16641), t25996, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25999 = a2_18162; ({ const Value t26000[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.35)}; invoke(t25999, NM(1127), SITE(16642), t26000, uint32_t(2)); }); })});
(void)({ const double t26001 = 1.0; set(a2_18162, NM(370), Value(t26001), SITE(16643)); t26001; });
if (less(get(a2_18162, NM(152), SITE(16644)), Value(0.8), 0)) {
(void)({ const double t26002 = 0.0; set(a2_18162, NM(145), Value(t26002), SITE(16645)); t26002; });
}
(void)({ const Value t26003 = S44_18161; ({ const Value t26004[] = {TX(1405), Value((-28.0)), a2_18162}; invoke(t26003, NM(1113), SITE(16646), t26004, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26005 = a2_18162; ({ const Value t26006[] = {TX(1129), Value(1.0)}; invoke(t26005, NM(1131), SITE(16647), t26006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26007 = a2_18162; ({ const Value t26008[] = {TX(1414), ({ const Value t26009 = S44_18161; ({ const Value t26010[] = {Value(9.0), Value(18.0)}; invoke(t26009, NM(126), SITE(16648), t26010, uint32_t(2)); }); })}; invoke(t26007, NM(1131), SITE(16649), t26008, uint32_t(2)); }); })});
if (truthy(b_18163)) {
{
(void)({ const double t26011 = 1.0; set(b_18163, NM(370), Value(t26011), SITE(16650)); t26011; });
(void)(co_await Each{({ const Value t26012 = S44_18161; ({ const Value t26013[] = {({ const Value t26014 = a2_18162; ({ const Value t26015[] = {TX(925), Value(2.4)}; invoke(t26014, NM(1131), SITE(16651), t26015, uint32_t(2)); }); }), ({ const Value t26016 = b_18163; ({ const Value t26017[] = {TX(1413), Value(1.6)}; invoke(t26016, NM(1131), SITE(16652), t26017, uint32_t(2)); }); })}; invoke(t26012, NM(292), SITE(16653), t26013, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26018 = S44_18161; ({ Arr* t26019 = array(2); t26019->push(({ const Value t26020 = a2_18162; ({ const Value t26021[] = {Value((-1.0))}; invoke(t26020, NM(143), SITE(16654), t26021, uint32_t(1)); }); })); spread(t26019, (truthy(b_18163) ? listed({({ const Value t26022 = b_18163; ({ const Value t26023[] = {Value((-1.0))}; invoke(t26022, NM(143), SITE(16655), t26023, uint32_t(1)); }); })}) : Value(array()))); const Value t26019r = invoke(t26018, NM(292), SITE(16656), t26019->a, uint32_t(t26019->n)); keep(t26019); t26019r; }); })});
co_return undefined;
}
Value w1699(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1699(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66673
static Sleeper g1726(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18226 = c[0]; 
Value a2_18227 = ({ const Value t26390 = S44_18226; ({ const Value t26391[] = {({ const Value t26392 = S44_18226; ({ const Value t26393[] = {TX(1119), TX(1165), TX(1135)}; invoke(t26392, NM(1128), SITE(16894), t26393, uint32_t(3)); }); }), TX(9)}; invoke(t26390, NM(1129), SITE(16895), t26391, uint32_t(2)); }); });
(void)({ const Value t26394 = TX(597); set(a2_18227, NM(84), t26394, SITE(16896)); t26394; });
(void)(co_await Each{({ const Value t26395 = a2_18227; ({ const Value t26396[] = {get(S44_18226, NM(7), SITE(16897)), get(S44_18226, NM(493), SITE(16898))}; invoke(t26395, NM(1127), SITE(16899), t26396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26397 = a2_18227; ({ const Value t26398[] = {TX(117), Value(2.0)}; invoke(t26397, NM(1131), SITE(16900), t26398, uint32_t(2)); }); })});
(void)({ const Value t26399 = ({ 0.0; undefined; }); set(a2_18227, NM(84), t26399, SITE(16901)); t26399; });
Value c2_18228 = ({ const Value t26400 = S44_18226; ({ const Value t26401[] = {TX(1460), get(S44_18226, NM(7), SITE(16902)), add(get(S44_18226, NM(493), SITE(16903)), Value(0.04))}; invoke(t26400, NM(411), SITE(16904), t26401, uint32_t(3)); }); }); Value g_18229 = ({ const Value t26402 = S44_18226; ({ const Value t26403[] = {TX(1677), add(get(S44_18226, NM(7), SITE(16905)), Value(1.0)), get(S44_18226, NM(493), SITE(16906))}; invoke(t26402, NM(411), SITE(16907), t26403, uint32_t(3)); }); }); Value k_18230 = ({ const Value t26404 = S44_18226; ({ const Value t26405[] = {TX(1210), add(get(S44_18226, NM(7), SITE(16908)), Value(1.0)), Value((num(get(S44_18226, NM(493), SITE(16909))) - 0.04)), made(SHAPE(319), {Value(0.8), Value(0.16)})}; invoke(t26404, NM(411), SITE(16910), t26405, uint32_t(4)); }); });
(void)({ const double t26406 = 1.0; set(a2_18227, NM(370), Value(t26406), SITE(16911)); t26406; });
(void)({ const Value t26407 = TX(1320); set(a2_18227, NM(723), t26407, SITE(16912)); t26407; });
{ double i_18231 = 0.0;
for (; ({ double t26411 = i_18231; less(Value(t26411), ({ const Value t26409 = S44_18226; ({ const Value t26410[] = {Value(5.0), Value(7.0)}; invoke(t26409, NM(1128), SITE(16913), t26410, uint32_t(2)); }); }), 0); }); (i_18231 = (i_18231 + 1.0))) {
(void)(co_await Each{({ const Value t26412 = a2_18227; ({ const Value t26413[] = {({ const Value t26414 = S44_18226; ({ const Value t26415[] = {TX(1320), TX(1619), TX(1463), TX(1320)}; invoke(t26414, NM(1128), SITE(16914), t26415, uint32_t(4)); }); }), ({ const Value t26416 = S44_18226; ({ const Value t26417[] = {Value(5.0), Value(10.0)}; invoke(t26416, NM(126), SITE(16915), t26417, uint32_t(2)); }); }), made(SHAPE(184), {({ const Value t26418 = S44_18226; ({ const Value t26419[] = {TX(1074), ({ 0.0; undefined; }), TX(1123)}; invoke(t26418, NM(1128), SITE(16916), t26419, uint32_t(3)); }); }), TX(1620)})}; invoke(t26412, NM(1131), SITE(16917), t26413, uint32_t(3)); }); })});
} }
(void)({ const double t26420 = 0.0; set(a2_18227, NM(723), Value(t26420), SITE(16918)); t26420; });
(void)({ const bool t26421 = true; set(k_18230, NM(1135), Value(t26421), SITE(16919)); t26421; });
(void)(co_await Each{({ const Value t26422 = a2_18227; ({ const Value t26423[] = {TX(117), Value(3.0)}; invoke(t26422, NM(1131), SITE(16920), t26423, uint32_t(2)); }); })});
(void)({ const bool t26425 = ({ const bool t26424 = true; set(g_18229, NM(1135), Value(t26424), SITE(16921)); t26424; }); set(c2_18228, NM(1135), Value(t26425), SITE(16922)); t26425; });
(void)(co_await Each{({ const Value t26426 = a2_18227; ({ const Value t26427[] = {Value(1.0)}; invoke(t26426, NM(143), SITE(16923), t26427, uint32_t(1)); }); })});
co_return undefined;
}
Value w1726(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1726(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 67429
static Sleeper g1802(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18474 = c[0]; Value d_18475 = c[1]; Value t28001 = c[2]; if (t28001.undef()) t28001 = ({ const Value t28002 = S44_18474; ({ const Value t28003[] = {Value(0.4)}; invoke(t28002, NM(124), SITE(17939), t28003, uint32_t(1)); }); }); Value girl_18476 = t28001; 
(void)({ const bool t28004 = true; set(d_18475, NM(1132), Value(t28004), SITE(17940)); t28004; });
if (truthy(girl_18476)) {
(void)({ const double t28005 = 0.8; set(d_18475, NM(991), Value(t28005), SITE(17941)); t28005; });
} else {
(void)({ const bool t28006 = true; set(d_18475, NM(1178), Value(t28006), SITE(17942)); t28006; });
}
(void)({ const Value t28007 = S44_18474; ({ const Value t28008[] = {TX(1657), Value((-30.0)), d_18475, Value(0.4)}; invoke(t28007, NM(1113), SITE(17943), t28008, uint32_t(4)); }); });
Value secs2_18477 = ({ const Value t28009 = S44_18474; ({ const Value t28010[] = {Value(2.2), Value(5.0)}; invoke(t28009, NM(126), SITE(17944), t28010, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28011 = S44_18474; ({ const Value t28012[] = {Value((num(secs2_18477) * 0.4))}; invoke(t28011, NM(1069), SITE(17945), t28012, uint32_t(1)); }); })});
(void)({ const Value t28013 = S44_18474; ({ const Value t28014[] = {TX(1449), Value(({ Value t28015 = get(d_18475, NM(7), SITE(17946)); (num(t28015) - (num(get(d_18475, NM(370), SITE(17947))) * 0.3)); })), add(get(d_18475, NM(493), SITE(17948)), Value(0.05)), Value(90.0), made(SHAPE(286), {({ const Value t28016 = S44_18474; ({ const Value t28017[] = {Value(0.18), Value(0.4)}; invoke(t28016, NM(126), SITE(17949), t28017, uint32_t(2)); }); })})}; invoke(t28013, NM(1140), SITE(17950), t28014, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28018 = S44_18474; ({ const Value t28019[] = {Value((num(secs2_18477) * 0.6))}; invoke(t28018, NM(1069), SITE(17951), t28019, uint32_t(1)); }); })});
(void)({ const double t28020 = 0.0; set(d_18475, NM(991), Value(t28020), SITE(17952)); t28020; });
(void)({ const bool t28021 = false; set(d_18475, NM(1178), Value(t28021), SITE(17953)); t28021; });
(void)({ const bool t28022 = false; set(d_18475, NM(1132), Value(t28022), SITE(17954)); t28022; });
co_return undefined;
}
Value w1802(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1802(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// family 73840
Value f1979(Value seed2_19826, Value r4_19827, double i_19828, Value W9_19829, Value B14_19830) { Globals& G = *now_; if (missing(B14_19830)) B14_19830 = element(G.BUILD_2316, 0.0); 
Value key7_19831 = glue({seed2_19826, TX(115), get(r4_19827, NM(1283), SITE(20459)), TX(115), Value(i_19828), TX(115), Value(double(i32(num(W9_19829)) | i32(0.0)))});
Value old3_19832 = ({ const Value t31891 = G.FAM_2319; ({ const Value t31892[] = {key7_19831}; invoke(t31891, NM(75), SITE(20460), t31892, uint32_t(1)); }); });
if (truthy(old3_19832)) {
return old3_19832;
}
if (less(get(G.FAM_2319, NM(111), SITE(20461)), Value(300.0), 1)) {
(void)({ const Value t31893 = G.FAM_2319; invoke(t31893, NM(530), SITE(20462), nullptr, uint32_t(0)); });
}
Box* n3_19833 = box(Value(0.0));
Value l_19836 = Value(array()); bool cb_19837 = equal(get(r4_19827, NM(83), SITE(20463)), TX(1797)); double R6_19838 = (cb_19837 ? (num(W9_19829) * 0.5) : (num(W9_19829) * 0.5));
if (cb_19837) {
{ double e_19844 = 0.0; double m3_19845 = ((equal(B14_19830, element(G.BUILD_2316, 0.0)) || equal(B14_19830, element(G.BUILD_2316, 3.0))) ? (1.0 + double(i32(f1980(0.0, Value((num(get(B14_19830, NM(450), SITE(20464))) - 1.0)), seed2_19826, r4_19827, i_19828, n3_19833)) | i32(0.0))) : double(i32(f1980(0.0, get(B14_19830, NM(450), SITE(20465)), seed2_19826, r4_19827, i_19828, n3_19833)) | i32(0.0)));
for (; (e_19844 < m3_19845); (e_19844 = (e_19844 + 1.0))) {
{
double w_19846 = ({ double t31895 = f1980(4600.0, Value(8200.0), seed2_19826, r4_19827, i_19828, n3_19833); (t31895 * (1.0 - (0.22 * e_19844))); });
(void)({ const Value t31896 = l_19836; ({ const Value t31897[] = {listed({TX(1801), Value(({ double t31899 = (num(W9_19829) * num(get(B14_19830, NM(58), SITE(20466)))); (t31899 + (R6_19838 * ({ double t31898 = (0.55 + (0.38 * e_19844)); (t31898 + f1980((-0.06), Value(0.1), seed2_19826, r4_19827, i_19828, n3_19833)); }))); })), Value(f1980((-3000.0), Value(4000.0), seed2_19826, r4_19827, i_19828, n3_19833)), Value(w_19846), Value(({ double t31900 = f1980(0.62, Value(1.0), seed2_19826, r4_19827, i_19828, n3_19833); (t31900 * (1.0 - (0.16 * e_19844))); })), Value(f1980(850.0, Value(1000.0), seed2_19826, r4_19827, i_19828, n3_19833)), Value(0.9)})}; invoke(t31896, NM(2), SITE(20467), t31897, uint32_t(1)); }); });
}
} }
} else {
{ double e_19847 = 0.0; double m3_19848 = double(i32(f1980(0.0, Value(2.6), seed2_19826, r4_19827, i_19828, n3_19833)) | i32(0.0));
for (; (e_19847 < m3_19848); (e_19847 = (e_19847 + 1.0))) {
(void)({ const Value t31902 = l_19836; ({ const Value t31903[] = {listed({TX(1804), Value(({ double t31904 = (((f1980(0.0, Value(1.0), seed2_19826, r4_19827, i_19828, n3_19833) < 0.66) ? 1.0 : (-1.0)) * R6_19838); (t31904 * f1980(0.9, Value(2.1), seed2_19826, r4_19827, i_19828, n3_19833)); })), Value(f1980((-2500.0), Value(4000.0), seed2_19826, r4_19827, i_19828, n3_19833)), Value(f1981(1800.0, 4200.0, seed2_19826, r4_19827, i_19828, n3_19833)), Value(f1980(0.36, Value(0.5), seed2_19826, r4_19827, i_19828, n3_19833)), Value(f1980(980.0, Value(1080.0), seed2_19826, r4_19827, i_19828, n3_19833)), Value(0.86)})}; invoke(t31902, NM(2), SITE(20468), t31903, uint32_t(1)); }); });
} }
}
{ double e_19849 = 0.0; double m3_19850 = Jround((cb_19837 ? f1980(5.0, Value(11.0), seed2_19826, r4_19827, i_19828, n3_19833) : f1980(3.0, Value(7.0), seed2_19826, r4_19827, i_19828, n3_19833)));
for (; (e_19849 < m3_19850); (e_19849 = (e_19849 + 1.0))) {
{
double side8_19851 = ((f1980(0.0, Value(1.0), seed2_19826, r4_19827, i_19828, n3_19833) < 0.58) ? 1.0 : (-1.0)); double w_19852 = f1981((cb_19837 ? 900.0 : 480.0), (cb_19837 ? 5200.0 : 2600.0), seed2_19826, r4_19827, i_19828, n3_19833);
(void)({ const Value t31906 = l_19836; ({ const Value t31907[] = {listed({TX(1805), Value(({ double t31908 = (cb_19837 ? (num(W9_19829) * num(get(B14_19830, NM(58), SITE(20469)))) : 0.0); (t31908 + ((side8_19851 * R6_19838) * f1980((cb_19837 ? 0.5 : 0.8), Value((cb_19837 ? 1.9 : 3.0)), seed2_19826, r4_19827, i_19828, n3_19833))); })), Value(f1980((-5000.0), Value(5000.0), seed2_19826, r4_19827, i_19828, n3_19833)), Value(w_19852), Value(f1980(0.26, Value(0.42), seed2_19826, r4_19827, i_19828, n3_19833)), Value(f1980(980.0, Value(1150.0), seed2_19826, r4_19827, i_19828, n3_19833)), Value(f1980(0.5, Value(0.85), seed2_19826, r4_19827, i_19828, n3_19833))})}; invoke(t31906, NM(2), SITE(20470), t31907, uint32_t(1)); }); });
}
} }
Value kin5_19839 = made(SHAPE(381), {l_19836, ({ const Value t31909 = l_19836; ({ const Value t31910[] = {Value(function(w1982, "", 2, {}, 2)), Value((num(W9_19829) / 2.0))}; invoke(t31909, NM(132), SITE(20471), t31910, uint32_t(2)); }); })});
(void)({ const Value t31911 = G.FAM_2319; ({ const Value t31912[] = {key7_19831, kin5_19839}; invoke(t31911, NM(76), SITE(20472), t31912, uint32_t(2)); }); });
return kin5_19839;
}
// drift 75538
Value f2025(Value K2_20297, Value W9_20298, Value s2_20299) { Globals& G = *now_; 
Value h4_20300 = get(K2_20297, NM(501), SITE(21102)); Value l_20301 = Value(array());
if (truthy(({ const Value t32575 = ({ const bool t32574 = !truthy(W9_20298); t32574 ? Value(t32574) : get(W9_20298, NM(294), SITE(21103)); }); truthy(t32575) ? t32575 : get(h4_20300, NM(720), SITE(21104)); }))) {
return l_20301;
}
Value R6_20302 = ({ const Value t32579 = ({ Value t32577; t32577 = ({ const Value t32578 = get(K2_20297, NM(646), SITE(21105)); if (t32578.none()) goto L32576; element(t32578, get(h4_20300, NM(650), SITE(21106))); }); L32576: t32577; }); truthy(t32579) ? t32579 : Value(object()); }); Value id_20303 = get(get(get(K2_20297, NM(500), SITE(21107)), NM(104), SITE(21108)), NM(80), SITE(21109)); Value trees4_20304 = ({ const Value t32580 = get(R6_20302, NM(552), SITE(21110)); truthy(t32580) ? t32580 : Value(0.0); }); bool arid_20305 = !!truthy(get(R6_20302, NM(744), SITE(21111))); Value bare6_20306 = ({ const Value t32581 = get(K2_20297, NM(294), SITE(21112)); truthy(t32581) ? t32581 : Value(0.0); }); Value autumn2_20307 = ({ const Value t32582 = get(K2_20297, NM(583), SITE(21113)); truthy(t32582) ? t32582 : Value(0.0); }); Value wet7_20308 = ({ const Value t32583[] = {Value(({ double t32586 = (num(({ const Value t32584 = get(h4_20300, NM(754), SITE(21114)); truthy(t32584) ? t32584 : Value(0.0); })) * 1.5); (t32586 + (3.0 * num(({ const Value t32585 = get(h4_20300, NM(489), SITE(21115)); truthy(t32585) ? t32585 : Value(0.0); })))); }))}; call(G.clamp4_264, undefined, t32583, uint32_t(1)); }); Value white2_20309 = ({ const Value t32587[] = {Value((1.6 * ({ Value t32590 = ({ const Value t32588 = get(h4_20300, NM(1385), SITE(21116)); truthy(t32588) ? t32588 : Value(0.0); }); Jmax(num(t32590), num(({ const Value t32589 = get(K2_20297, NM(613), SITE(21117)); truthy(t32589) ? t32589 : Value(0.0); }))); })))}; call(G.clamp4_264, undefined, t32587, uint32_t(1)); }); Value U2_20310 = get(W9_20298, NM(1386), SITE(21118)); Value blow3_20311 = ({ const Value t32591[] = {U2_20310, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t32591, uint32_t(3)); }); Value storm_20312 = ({ const Value t32592[] = {U2_20310, Value(21.0), Value(34.0)}; call(G.ease_267, undefined, t32592, uint32_t(3)); }); Value day17_20313 = get(get(K2_20297, NM(207), SITE(21119)), NM(576), SITE(21120)); Value doy_20314 = ({ const Value t32593 = get(K2_20297, NM(614), SITE(21121)); !t32593.none() ? t32593 : Value(0.0); }); Value S44_20315 = get(W9_20298, NM(492), SITE(21122)); double wood5_20316 = std::sqrt(num(({ const Value t32594[] = {trees4_20304}; call(G.clamp4_264, undefined, t32594, uint32_t(1)); })));

double c2_20319 = (equal(id_20303, TX(560)) ? ({ Value t32597 = ({ const Value t32595[] = {doy_20314, Value(90.0), Value(95.0)}; call(G.ease_267, undefined, t32595, uint32_t(3)); }); (num(t32597) * (1.0 - num(({ const Value t32596[] = {doy_20314, Value(102.0), Value(109.0)}; call(G.ease_267, undefined, t32596, uint32_t(3)); })))); }) : 0.0); double many4_20320 = ((c2_20319 > 0.02) ? (c2_20319 * num(({ const Value t32598[] = {Value((num(({ const Value t32599[] = {R6_20302, TX(1820)}; call(G.share2_2378, undefined, t32599, uint32_t(2)); })) * 7.0))}; call(G.clamp4_264, undefined, t32598, uint32_t(1)); }))) : 0.0);
Value lo_20321 = ({ const Value t32600[] = {Value(0.28), Value((-0.9)), storm_20312}; call(G.mix3_265, undefined, t32600, uint32_t(3)); }); Value hi_20322 = ({ const Value t32601[] = {Value(0.62), Value(0.1), storm_20312}; call(G.mix3_265, undefined, t32601, uint32_t(3)); }); Value high4_20323 = ({ const Value t32602[] = {Value(1.8), Value(8.0), storm_20312}; call(G.mix3_265, undefined, t32602, uint32_t(3)); }); double dry6_20324 = (1.0 - ({ double t32603 = (0.75 * num(wet7_20308)); (t32603 * (1.0 - num(storm_20312))); }));
if ((((less(blow3_20311, Value(0.02), 1) && !arid_20305) && !truthy(get(R6_20302, NM(1387), SITE(21123)))) && !truthy(get(R6_20302, NM(64), SITE(21124))))) {
{
if (less(autumn2_20307, Value(0.02), 1)) {
(void)({ double t32606 = ({ double t32605 = (((({ double t32604 = (300.0 * num(blow3_20311)); (t32604 - (60.0 * num(storm_20312))); }) * num(autumn2_20307)) * wood5_20316) * dry6_20324); (t32605 * (1.0 - num(white2_20309))); }); Value t32607 = G.GOLD3_2372; f2026(TX(28), t32606, t32607, made(SHAPE(399), {lo_20321, hi_20322, high4_20323}), l_20301); });
}
double g_20331 = ({ double t32609 = ({ double t32608 = (1.0 - num(bare6_20306)); (t32608 * (1.0 - num(autumn2_20307))); }); (t32609 * (1.0 - num(white2_20309))); });
(void)({ double t32611 = (({ double t32610 = (((190.0 * num(blow3_20311)) * (0.35 + (0.65 * wood5_20316))) * dry6_20324); (t32610 + (60.0 * num(storm_20312))); }) * g_20331); Value t32612 = (((equal(id_20303, TX(509)) || equal(id_20303, TX(493))) || equal(id_20303, TX(47))) ? listed({element(G.GREEN3_2371, 0.0), element(G.GREEN3_2371, 2.0), element(G.STRAW2_2373, 1.0)}) : G.GREEN3_2371); f2026(TX(28), t32611, t32612, made(SHAPE(399), {lo_20321, hi_20322, high4_20323}), l_20301); });
if (((many4_20320 > 0.02) && less(U2_20310, Value(13.0), 3))) {
(void)({ double t32613 = (((110.0 * many4_20320) * num(f2027(1202.0, 220.0, S44_20315, s2_20299))) * dry6_20324); Value t32614 = G.PETAL_2374; f2026(TX(28), t32613, t32614, made(SHAPE(400), {Value(0.028), Value(Jmax(3.0, num(high4_20323))), lo_20321, hi_20322}), l_20301); });
}
if (less(bare6_20306, Value(0.3), 1)) {
(void)({ double t32616 = ({ double t32615 = ((((9.0 * num(blow3_20311)) * num(bare6_20306)) * wood5_20316) * dry6_20324); (t32615 * (1.0 - num(white2_20309))); }); Value t32617 = listed({element(G.GOLD3_2372, 2.0), element(G.STRAW2_2373, 2.0)}); f2026(TX(28), t32616, t32617, made(SHAPE(399), {lo_20321, hi_20322, Value(1.2)}), l_20301); });
}
}
}
if ((((arid_20305 && less(blow3_20311, Value(0.02), 1)) && less(wet7_20308, Value(0.3), 0)) && less(({ const Value t32618 = get(h4_20300, NM(534), SITE(21125)); truthy(t32618) ? t32618 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t32619 = (90.0 * num(blow3_20311)); Value t32620 = G.DUST_2376; f2026(TX(1821), t32619, t32620, made(SHAPE(400), {Value(0.01), Value(0.7), lo_20321, hi_20322}), l_20301); });
(void)({ double t32621 = (5.0 * num(blow3_20311)); Value t32622 = G.STRAW2_2373; f2026(TX(28), t32621, t32622, made(SHAPE(399), {lo_20321, hi_20322, Value(1.1)}), l_20301); });
}
}
if ((less(U2_20310, Value(13.0), 0) && less(wet7_20308, Value(0.3), 0))) {
{
if ((less(autumn2_20307, Value(0.05), 1) && less(trees4_20304, Value(0.08), 1))) {
(void)({ double t32624 = ({ double t32623 = ((26.0 * num(autumn2_20307)) * wood5_20316); (t32623 * num(f2027(1201.0, 260.0, S44_20315, s2_20299))); }); Value t32625 = G.GOLD3_2372; f2026(TX(28), t32624, t32625, made(SHAPE(401), {Value(true), Value(0.16), Value(7.0)}), l_20301); });
}
if ((many4_20320 > 0.02)) {
{
(void)({ double t32626 = ((40.0 * many4_20320) * num(f2027(1202.0, 220.0, S44_20315, s2_20299))); Value t32627 = G.PETAL_2374; f2026(TX(28), t32626, t32627, made(SHAPE(402), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_20301); });
(void)({ double t32630 = ({ double t32629 = ((90.0 * many4_20320) * num(({ const Value t32628[] = {U2_20310, Value(2.0), Value(8.0)}; call(G.ease_267, undefined, t32628, uint32_t(3)); }))); (t32629 * num(f2027(1202.0, 220.0, S44_20315, s2_20299))); }); Value t32631 = G.PETAL_2374; f2026(TX(28), t32630, t32631, made(SHAPE(400), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_20301); });
}
}
Value f3_20332 = element(G.FLY_2379, id_20303); double q2_20333 = (truthy(f3_20332) ? ({ Value t32634 = ({ const Value t32632[] = {doy_20314, element(f3_20332, 0.0), element(f3_20332, 1.0)}; call(G.ease_267, undefined, t32632, uint32_t(3)); }); (num(t32634) * (1.0 - num(({ const Value t32633[] = {doy_20314, element(f3_20332, 2.0), element(f3_20332, 3.0)}; call(G.ease_267, undefined, t32633, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_20333 > 0.05) && !arid_20305) && !truthy(get(R6_20302, NM(487), SITE(21126)))) && !truthy(get(R6_20302, NM(1387), SITE(21127)))) && less(day17_20313, Value(0.5), 1)) && less(get(h4_20300, NM(490), SITE(21128)), Value(11.0), 1))) {
(void)({ double t32637 = ({ double t32636 = ((16.0 * q2_20333) * num(f2027(1203.0, 420.0, S44_20315, s2_20299))); (t32636 * (1.0 - num(({ const Value t32635[] = {U2_20310, Value(7.0), Value(12.0)}; call(G.ease_267, undefined, t32635, uint32_t(3)); })))); }); Value t32638 = G.FLUFF_2375; f2026(TX(1822), t32637, t32638, made(SHAPE(402), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_20301); });
}
}
}
return l_20301;
}
// lane3 79822
Value f2131(double l_21051, double n3_21047, Value world_20934) { 
return ((l_21051 < n3_21047) ? Value(function(w2132, "", 0, {Value(l_21051)}, 2)) : Value(function(w2133, "", 1, {world_20934, Value(l_21051), Value(n3_21047)}, 2)));
}
// flyer 82279
Value f2270(Value turn9_22389, double clear2_22390, Box* time_22036, Value world_22023, Box* view10_22059, Box* here3_22049, Value box11_22022, Box* w_22026, Box* f3_22042, Value st6_22024, Box* yh_22054, Box* L5_22079, Box* c2_22021, Value h4_22027) { Globals& G = *now_; 
double P16_22391 = 260.0; double n3_22392 = std::floor((num(time_22036->v) / P16_22391)); double u_22393 = ((((num(time_22036->v) / P16_22391) - n3_22392) * 1.9) - 0.1); Value r4_22394 = (truthy(get(get(world_22023, NM(104), SITE(23934)), NM(1064), SITE(23935))) ? Value(1.0) : ({ const Value t37349[] = {get(world_22023, NM(492), SITE(23933)), Value(850.0), Value(n3_22392)}; call(G.hash_268, undefined, t37349, uint32_t(3)); })); Value jet_22395 = (equal(({ Value t37352; t37352 = ({ const Value t37353 = get(world_22023, NM(1523), SITE(23938)); if (t37353.none()) goto L37351; get(t37353, NM(126), SITE(23939)); }); L37351: t37352; }), Value(n3_22392)) ? get(world_22023, NM(1523), SITE(23936)) : ({ const Value t37350 = made(SHAPE(456), {Value(n3_22392), view10_22059->v}); set(world_22023, NM(1523), t37350, SITE(23937)); t37350; }));
if (((((u_22393 > 0.0) && (u_22393 < 1.0)) && less(r4_22394, Value(0.75), 0)) && less(get(here3_22049->v, NM(533), SITE(23940)), Value(0.7), 0))) {
{
double dir_22398 = (less(r4_22394, Value(0.37), 0) ? 1.0 : (-1.0)); Value way4_22399 = add(({ const Value t37354 = Value(function(w2271, "", 1, {}, 2)); ({ const Value t37355[] = {Value((num(get(jet_22395, NM(603), SITE(23941))) - num(view10_22059->v)))}; call(t37354, undefined, t37355, uint32_t(1)); }); }), Value(((dir_22398 * (u_22393 - 0.5)) * 1.7))); Value X_22400 = ({ Value t37358 = ({ Value t37356 = get(box11_22022, NM(7), SITE(23942)); add(t37356, Value((num(w_22026->v) / 2.0))); }); add(t37358, Value((num(f3_22042->v) * num((truthy(get(st6_22024, NM(15), SITE(23943))) ? way4_22399 : Value(std::tan(num(({ const Value t37357[] = {way4_22399, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37357, uint32_t(3)); }))))))))); }); double Y2_22401 = (num(yh_22054->v) - ({ double t37361 = (num(f3_22042->v) * std::tan((0.19 + (0.15 * num(({ const Value t37359[] = {get(world_22023, NM(492), SITE(23944)), Value(851.0), Value(n3_22392)}; call(G.hash_268, undefined, t37359, uint32_t(3)); })))))); (t37361 / (truthy(get(st6_22024, NM(15), SITE(23945))) ? 1.0 : std::cos(num(({ const Value t37360[] = {way4_22399, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37360, uint32_t(3)); }))))); }));
if (less(get(L5_22079->v, NM(65), SITE(23946)), Value(0.98), 0)) {
{
double len4_22403 = ({ double t37363 = (num(f3_22042->v) * 0.135); (t37363 * num(add(Value(0.4), ({ const Value t37362[] = {get(world_22023, NM(492), SITE(23947)), Value(852.0), Value(n3_22392)}; call(G.hash_268, undefined, t37362, uint32_t(3)); })))); }); Value g_22404 = ({ const Value t37364 = c2_22021->v; ({ const Value t37365[] = {X_22400, Value(0.0), Value((num(X_22400) - (dir_22398 * len4_22403))), Value(0.0)}; invoke(t37364, NM(301), SITE(23948), t37365, uint32_t(4)); }); });
Value tint4_22405 = element(({ const Value t37366 = L5_22079->v; ({ const Value t37367[] = {Value((({ double t37368 = (num(X_22400) - num(get(box11_22022, NM(7), SITE(23949)))); (t37368 - (num(w_22026->v) / 2.0)); }) / num(f3_22042->v))), Value(({ double t37369 = std::atan(((num(yh_22054->v) - Y2_22401) / num(f3_22042->v))); (t37369 / G.RAD8_2618); })), Value(1.0)}; invoke(t37366, NM(533), SITE(23950), t37367, uint32_t(3)); }); }), 1.0);
(void)({ const Value t37370 = g_22404; ({ const Value t37371[] = {Value(0.0), ({ const Value t37372[] = {tint4_22405, Value((0.8 * (1.0 - num(get(L5_22079->v, NM(65), SITE(23951))))))}; call(G.css2_2554, undefined, t37372, uint32_t(2)); })}; invoke(t37370, NM(45), SITE(23952), t37371, uint32_t(2)); }); });
(void)({ const Value t37373 = g_22404; ({ const Value t37374[] = {Value(1.0), ({ const Value t37375[] = {tint4_22405, Value(0.0)}; call(G.css2_2554, undefined, t37375, uint32_t(2)); })}; invoke(t37373, NM(45), SITE(23953), t37374, uint32_t(2)); }); });
(void)({ const Value t37376 = g_22404; set(c2_22021->v, NM(289), t37376, SITE(23954)); t37376; });
(void)({ const double t37377 = 1.0; set(c2_22021->v, NM(290), Value(t37377), SITE(23955)); t37377; });
(void)({ const Value t37378 = c2_22021->v; invoke(t37378, NM(119), SITE(23956), nullptr, uint32_t(0)); });
(void)({ const Value t37379 = c2_22021->v; ({ const Value t37380[] = {Value((num(X_22400) - (dir_22398 * 3.0))), Value(Y2_22401)}; invoke(t37379, NM(326), SITE(23957), t37380, uint32_t(2)); }); });
(void)({ const Value t37381 = c2_22021->v; ({ const Value t37382[] = {Value((num(X_22400) - (dir_22398 * len4_22403))), Value((Y2_22401 + (len4_22403 * 0.03)))}; invoke(t37381, NM(276), SITE(23958), t37382, uint32_t(2)); }); });
(void)({ const Value t37383 = c2_22021->v; invoke(t37383, NM(291), SITE(23959), nullptr, uint32_t(0)); });
(void)({ Value t37386 = c2_22021->v; ({ const Value t37385 = ({ const Value t37384[] = {G.WHITE10_2631, Value((0.6 * (1.0 - num(get(L5_22079->v, NM(65), SITE(23960))))))}; call(G.css2_2554, undefined, t37384, uint32_t(2)); }); set(t37386, NM(27), t37385, SITE(23961)); t37385; }); });
(void)({ const Value t37387 = c2_22021->v; ({ const Value t37388[] = {Value((num(X_22400) - 1.0)), Value((Y2_22401 - 0.5)), Value(2.2), Value(1.0)}; invoke(t37387, NM(46), SITE(23962), t37388, uint32_t(4)); }); });
}
}
if (less(get(L5_22079->v, NM(65), SITE(23963)), Value(0.05), 1)) {
{
double b_22406 = Jmod(num(time_22036->v), 1.2);
(void)({ Value t37392 = c2_22021->v; ({ const Value t37391 = ({ const Value t37389[] = {((b_22406 < 0.09) ? G.WHITE10_2631 : G.RED9_2632), Value((num(({ const Value t37390[] = {get(L5_22079->v, NM(65), SITE(23964)), Value(0.05), Value(0.9)}; call(G.ease_267, undefined, t37390, uint32_t(3)); })) * ((b_22406 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_2554, undefined, t37389, uint32_t(2)); }); set(t37392, NM(27), t37391, SITE(23965)); t37391; }); });
(void)({ const Value t37393 = c2_22021->v; ({ const Value t37394[] = {Value((num(X_22400) - 0.8)), Value((Y2_22401 - 0.8)), Value(1.6), Value(1.6)}; invoke(t37393, NM(46), SITE(23966), t37394, uint32_t(4)); }); });
}
}
}
}
double m3_22396 = std::floor((num(time_22036->v) / 700.0)); double q2_22397 = (({ double t37396 = ((num(time_22036->v) - (m3_22396 * 700.0)) - 80.0); (t37396 - (500.0 * num(({ const Value t37395[] = {get(world_22023, NM(492), SITE(23967)), Value(853.0), Value(m3_22396)}; call(G.hash_268, undefined, t37395, uint32_t(3)); })))); }) / 0.7);
if (((((q2_22397 > 0.0) && (q2_22397 < 1.0)) && (clear2_22390 > 0.05)) && !truthy(get(get(world_22023, NM(104), SITE(23968)), NM(1064), SITE(23969))))) {
{
Value X_22407 = add(({ Value t37398 = get(box11_22022, NM(7), SITE(23970)); add(t37398, Value((num(w_22026->v) * (0.2 + (0.6 * num(({ const Value t37397[] = {get(world_22023, NM(492), SITE(23971)), Value(854.0), Value(m3_22396)}; call(G.hash_268, undefined, t37397, uint32_t(3)); }))))))); }), Value((q2_22397 * 70.0))); Value Y2_22408 = add(({ Value t37399 = get(box11_22022, NM(8), SITE(23972)); add(t37399, Value((num(h4_22027) * 0.12))); }), Value((q2_22397 * 26.0)));
(void)({ Value t37403 = c2_22021->v; ({ const Value t37402 = ({ const Value t37400[] = {G.WHITE10_2631, Value(((0.7 * std::sin((q2_22397 * M_PI))) * num(({ const Value t37401[] = {Value((clear2_22390 * 1.4))}; call(G.clamp4_264, undefined, t37401, uint32_t(1)); }))))}; call(G.css2_2554, undefined, t37400, uint32_t(2)); }); set(t37403, NM(289), t37402, SITE(23973)); t37402; }); });
(void)({ const double t37404 = 1.0; set(c2_22021->v, NM(290), Value(t37404), SITE(23974)); t37404; });
(void)({ const Value t37405 = c2_22021->v; invoke(t37405, NM(119), SITE(23975), nullptr, uint32_t(0)); });
(void)({ const Value t37406 = c2_22021->v; ({ const Value t37407[] = {X_22407, Y2_22408}; invoke(t37406, NM(326), SITE(23976), t37407, uint32_t(2)); }); });
(void)({ const Value t37408 = c2_22021->v; ({ const Value t37409[] = {Value((num(X_22407) - 26.0)), Value((num(Y2_22408) - 9.6))}; invoke(t37408, NM(276), SITE(23977), t37409, uint32_t(2)); }); });
(void)({ const Value t37410 = c2_22021->v; invoke(t37410, NM(291), SITE(23978), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83865
Value w2381(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39260 = c2_22021->v; invoke(t39260, NM(204), SITE(24956), nullptr, uint32_t(0)); });
}
// function 84722
Value w2434(const Call& c) { (void)c;     Value q2_23691 = c[0]; 
return Value(equal(get(q2_23691, NM(83), SITE(25745)), TX(492)));
}
// lampNear 86166
Value f2547(Value X_24419, Value z_24420, double up6_24421, Value on14_24422, Value col_24423, Box* dz_22034, Box* X0_22157, Box* X1_22158, Box* f3_22042, Box* smear_22123, Box* PX_22057, Box* PY_22058, Value world_22023, Box* line10_22118, Box* c2_22021, Value box11_22022, Box* glare2_22096, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* right2_22056, Box* land2_22039, Box* v_22031, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* L5_22079, Box* pale2_22117, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* time_22036, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; 
if (((less(add(z_24420, dz_22034->v), Value(8.5), 0) || less(X_24419, Value((num(X0_22157->v) - 14.0)), 0)) || less(X_24419, add(X1_22158->v, Value(14.0)), 1))) {
return undefined;
}
double m3_24424 = (num(f3_22042->v) / num(add(z_24420, dz_22034->v))); double soft9_24425 = ((num(smear_22123->v) * m3_24424) * 0.35); double q2_24426 = (1.0 / (1.0 + (soft9_24425 / 14.0))); Value x_24427 = f2571(X_24419, z_24420, carX_22052, s2_22044, f3_22042, dz_22034); double y_24428 = f2572(({ const Value t42571 = world_22023; ({ const Value t42572[] = {X_24419}; invoke(t42571, NM(42), SITE(26942), t42572, uint32_t(1)); }); }), z_24420, yh_22054, H0_22051, f3_22042, dz_22034); double top3_24429 = (y_24428 - (up6_24421 * m3_24424));
(void)({ Value t42576 = c2_22021->v; ({ const Value t42575 = ({ const Value t42573[] = {({ const Value t42574[] = {line10_22118->v, G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t42574, uint32_t(3)); }), Value((0.85 * q2_24426))}; call(G.css2_2554, undefined, t42573, uint32_t(2)); }); set(t42576, NM(289), t42575, SITE(26943)); t42575; }); });
(void)({ const double t42577 = (Jmax(1.5, (0.13 * m3_24424)) + (soft9_24425 * 0.3)); set(c2_22021->v, NM(290), Value(t42577), SITE(26944)); t42577; });
(void)({ const Value t42578 = c2_22021->v; invoke(t42578, NM(119), SITE(26945), nullptr, uint32_t(0)); });
(void)({ const Value t42579 = c2_22021->v; ({ const Value t42580[] = {x_24427, Value(y_24428)}; invoke(t42579, NM(326), SITE(26946), t42580, uint32_t(2)); }); });
(void)({ const Value t42581 = c2_22021->v; ({ const Value t42582[] = {x_24427, Value((top3_24429 + 1.0))}; invoke(t42581, NM(276), SITE(26947), t42582, uint32_t(2)); }); });
(void)({ const Value t42583 = c2_22021->v; invoke(t42583, NM(291), SITE(26948), nullptr, uint32_t(0)); });
if ((top3_24429 < (num(get(box11_22022, NM(8), SITE(26949))) - 4.0))) {
return undefined;
}
(void)({ Value t42589 = c2_22021->v; ({ const Value t42588 = ({ const Value t42584[] = {({ const Value t42585[] = {line10_22118->v, ({ const Value t42586[] = {col_24423, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t42586, uint32_t(3)); }), on14_24422}; call(G.mixc3_2555, undefined, t42585, uint32_t(3)); }), ({ const Value t42587[] = {Value(q2_24426), Value((0.45 + (0.55 * q2_24426))), on14_24422}; call(G.mix3_265, undefined, t42587, uint32_t(3)); })}; call(G.css2_2554, undefined, t42584, uint32_t(2)); }); set(t42589, NM(27), t42588, SITE(26950)); t42588; }); });
(void)({ const Value t42590 = c2_22021->v; ({ const Value t42591[] = {Value(((num(x_24427) - (0.7 * m3_24424)) - (soft9_24425 / 2.0))), Value(top3_24429), Value(((1.4 * m3_24424) + soft9_24425)), Value(2.8)}; invoke(t42590, NM(46), SITE(26951), t42591, uint32_t(4)); }); });
if (less(on14_24422, Value(0.01), 1)) {
(void)({ Value t42593 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); f2251(t42593, x_24427, top3_24429, (7.0 * m3_24424), col_24423, (({ double t42592 = (0.6 * num(on14_24422)); (t42592 * (0.12 + (0.88 * num(glare2_22096->v)))); }) * q2_24426)); });
}
return undefined;
}
// onGround 81934
Value f2578(Value X_24659, Value z_24660, Box* land2_22039, Value world_22023) { Globals& G = *now_; 
return (less(z_24660, Value(53.0), 3) ? ({ const Value t43078 = land2_22039->v; ({ const Value t43079[] = {X_24659, z_24660}; invoke(t43078, NM(81), SITE(27205), t43079, uint32_t(2)); }); }) : (less(z_24660, Value(45.0), 2) ? ({ const Value t43080 = world_22023; ({ const Value t43081[] = {X_24659}; invoke(t43080, NM(42), SITE(27206), t43081, uint32_t(1)); }); }) : ({ const Value t43082[] = {({ const Value t43083 = world_22023; ({ const Value t43084[] = {X_24659}; invoke(t43083, NM(42), SITE(27207), t43084, uint32_t(1)); }); }), ({ const Value t43085 = land2_22039->v; ({ const Value t43086[] = {X_24659, Value(53.0)}; invoke(t43085, NM(81), SITE(27208), t43086, uint32_t(2)); }); }), Value(((num(z_24660) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t43082, uint32_t(3)); })));
}
Value w2578(const Call& c) { (void)c; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22023 = c.fn->held_()[1]; return Value(f2578(c[0], c[1], land2_22039, world_22023)); }
// shine5 82509
Value f2622(Value inside13_24824, Box* L5_22079, Box* c2_22021, Value st6_22024, Box* w_22026) { Globals& G = *now_; 
Value t_24825 = (truthy(inside13_24824) ? Value(0.0) : get(L5_22079->v, NM(1439), SITE(27362))); Value day17_24826 = (truthy(inside13_24824) ? Value(0.0) : get(L5_22079->v, NM(576), SITE(27363)));
(void)({ Value t43357 = c2_22021->v; f413(t43357, made(SHAPE(495), {Value((truthy(inside13_24824) ? 0.0 : ({ Value t43352 = ({ const Value t43351 = get(L5_22079->v, NM(271), SITE(27364)); truthy(t43351) ? t43351 : Value(0.0); }); (num(t43352) * (0.45 + (0.9 * num(t_24825)))); }))), Value((1.0 - (0.45 * num(t_24825)))), ({ const Value t43353[] = {({ const Value t43354[] = {G.WHITE10_2631, get(L5_22079->v, NM(579), SITE(27365)), Value(0.35)}; call(G.mixc3_2555, undefined, t43354, uint32_t(3)); }), get(L5_22079->v, NM(349), SITE(27366)), Value((0.8 * num(t_24825)))}; call(G.mixc3_2555, undefined, t43353, uint32_t(3)); }), Value(({ double t43355 = (0.015 + (0.15 * num(day17_24826))); (t43355 + (0.22 * num(t_24825))); })), Value((0.1 + (0.13 * num(day17_24826)))), Value((num(({ const Value t43356 = get(st6_22024, NM(62), SITE(27367)); truthy(t43356) ? t43356 : w_22026->v; })) * 0.45)), get(L5_22079->v, NM(65), SITE(27368))})); });
return undefined;
}
// back6 85122
Value f2662(Value z_24994, Value up6_24995, double M7_22159, Box* c2_22021, Box* PX_22057, Box* X0_22157, double dX_22156, Box* PY_22058, Value P15_22160, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { if (missing(up6_24995)) up6_24995 = Value(0.0); 
{ double i_24996 = M7_22159;
for (; (i_24996 >= 0.0); (i_24996 = (i_24996 - 1.0))) {
{
Value q2_24997 = f2660(i_24996, z_24994);
(void)({ const Value t43483 = c2_22021->v; ({ const Value t43484[] = {f2571(add(X0_22157->v, Value((i_24996 * dX_22156))), q2_24997, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(add(element(P15_22160, i_24996), up6_24995), q2_24997, yh_22054, H0_22051, f3_22042, dz_22034))}; invoke(t43483, NM(276), SITE(27466), t43484, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2662(const Call& c) { (void)c; const double M7_22159 = num(c.fn->held_()[0]); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_22156 = num(c.fn->held_()[4]); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22160 = c.fn->held_()[6]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2662(c[0], c[1], M7_22159, c2_22021, PX_22057, X0_22157, dX_22156, PY_22058, P15_22160, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); }
// top3 85138
Value f2664(Value i_25005, Box* X0_22157, double dX_22156, Value A3_22162, Box* seaNow_22147, Value world_22023, Box* PX_22057, Box* PY_22058, Value P15_22160, Value V5_22161, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
double X_25006 = num(add(X0_22157->v, Value((num(i_25005) * dX_22156)))); Value z_25007 = ({ Value t43487 = element(A3_22162, i_25005); add(t43487, Value((truthy(seaNow_22147->v) ? (4.2 + (1.2 * num(({ const Value t43486[] = {get(world_22023, NM(492), SITE(27467)), Value(645.0), Value((X_25006 / 9.0))}; call(G.noise_269, undefined, t43486, uint32_t(3)); })))) : 5.0))); });
return listed({f2571(Value(X_25006), z_25007, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(Value(({ Value t43489 = element(P15_22160, i_25005); (num(t43489) - ({ Value t43488 = element(V5_22161, i_25005); (num(t43488) * (less(element(V5_22161, i_25005), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_25007, yh_22054, H0_22051, f3_22042, dz_22034))});
}
// function 86510
Value w2692(const Call& c) { (void)c;   const Value T7_25143 = c.fn->held_()[0]; const Value x_25134 = c.fn->held_()[1]; const Value dir_25127 = c.fn->held_()[2]; const double lean6_25146 = num(c.fn->held_()[3]);  Value a2_25165 = c[0]; 
return ({ const Value t43664 = listed({get(T7_25143, NM(368), SITE(27609)), get(T7_25143, NM(369), SITE(27610))}); ({ const Value t43665[] = {Value(function(w2693, "", 1, {x_25134, dir_25127, a2_25165, Value(lean6_25146)}, 2))}; invoke(t43664, NM(16), SITE(27611), t43665, uint32_t(1)); }); });
}
// function 90072
Value w2781(const Call& c) { (void)c;     Value q2_25695 = c[0]; 
return Value((truthy(get(q2_25695, NM(1633), SITE(28477))) ? 1.0 : 0.0));
}
// function 91720
Value w2842(const Call& c) { (void)c;     Value p_26131 = c[0]; Value q2_26132 = c[1]; 
return Value(({ Value t45702 = element(p_26131, 1.0); (num(t45702) - num(element(q2_26132, 1.0))); }));
}
// function 117483
Value w3508(const Call& c) { (void)c;   const Value K2_31319 = c.fn->held_()[0]; const Value Q6_31320 = c.fn->held_()[1]; const Value U2_31321 = c.fn->held_()[2];   
return f3517(K2_31319, Q6_31320, U2_31321, 58.2);
}
// function 117855
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const double sd_31584 = num(c.fn->held_()[0]);  Value B14_31585 = c[0]; 
return ({ const Value t57754 = G.TOWER2_3641; ({ const Value t57755[] = {B14_31585, Value(6.0), Value(9.0), Value(sd_31584)}; invoke(t57754, NM(574), SITE(35966), t57755, uint32_t(4)); }); });
}
// function 118045
Value w3556(const Call& c) { (void)c;     Value v_31719 = c[0]; 
return Value((num(v_31719) * 0.5));
}
// P15 118311
Value f3582(Value q2_31914, Value K2_31907, Value L5_31912) { 
return ({ const Value t58594 = K2_31907; ({ const Value t58595[] = {({ const Value t58596 = L5_31912; ({ const Value t58597[] = {q2_31914}; invoke(t58596, NM(193), SITE(36510), t58597, uint32_t(1)); }); }), get(L5_31912, NM(104), SITE(36511)), Value(0.12)}; invoke(t58594, NM(556), SITE(36512), t58595, uint32_t(3)); }); });
}
Value w3582(const Call& c) { (void)c; const Value K2_31907 = c.fn->held_()[0]; const Value L5_31912 = c.fn->held_()[1]; return Value(f3582(c[0], K2_31907, L5_31912)); }
// census 118388
Value f3597(Value w_31969, Value Q6_31970, Value a2_31971, Value b_31972, Value rec_31973, Value st6_31974) { Globals& G = *now_; if (missing(st6_31974)) st6_31974 = Value(object()); 
double mid6_31975 = (num(add(a2_31971, b_31972)) / 2.0); Value K2_31976 = ({ Obj* t58712 = object(25); t58712->put(NM(1720), rec_31973); t58712->put(NM(500), w_31969); t58712->put(NM(103), Value(mid6_31975)); t58712->put(NM(498), a2_31971); t58712->put(NM(499), b_31972); t58712->put(NM(476), made(SHAPE(33), {a2_31971, Value((-1000000.0))})); t58712->put(NM(595), b_31972); t58712->put(NM(591), Value(0.0)); t58712->put(NM(856), Value(0.0)); t58712->put(NM(116), Value(1.0)); t58712->put(NM(587), Value(0.0)); t58712->put(NM(857), Value(0.0)); t58712->put(NM(592), Value(function(w3598, "PX", 1, {}, 2))); t58712->put(NM(593), Value(function(w3599, "PY", 1, {}, 2))); t58712->put(NM(527), Value(function(w3600, "span", 2, {a2_31971, b_31972}, 2))); t58712->put(NM(186), G.NOTHING_3724); t58712->put(NM(555), Value(function(w3601, "css", 0, {}, 2))); t58712->put(NM(556), Value(function(w3602, "mixc", 1, {}, 2))); t58712->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t58712->put(NM(645), Value(0.0)); t58712->put(NM(488), Value(13.0)); t58712->put(NM(502), Value(20.0)); t58712->put(NM(450), Value(array())); t58712->put(NM(207), made(SHAPE(580), {Value(function(w3603, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t58712, st6_31974); Value{t58712}; });
if (truthy(get(Q6_31970, NM(619), SITE(36616)))) {
(void)f3523(K2_31976, Q6_31970);
} else {
(void)({ Value t58713 = get(Q6_31970, NM(57), SITE(36617)); f3580(K2_31976, Q6_31970, t58713, Value(1000000000.0), Value(0.0), Value(function(w3604, "", 1, {}, 2))); });
}
if (!truthy(get(st6_31974, NM(158), SITE(36618)))) {
(void)f3455(K2_31976, Q6_31970);
}
return undefined;
}
// function 118698
Value w3629(const Call& c) { (void)c;   const double r4_32183 = num(c.fn->held_()[0]); const Value li_32185 = c.fn->held_()[1];  Value g_32186 = c[0]; 
return f3622(g_32186, r4_32183, li_32185);
}
// function 121363
Value w3739(const Call& c) { (void)c;   const double i_33072 = num(c.fn->held_()[0]); const Value K2_33068 = c.fn->held_()[1];  Value q2_33087 = c[0]; 
return Value((!equal(q2_33087, Value(f3737((i_33072 - 1.0), K2_33068))) && !equal(q2_33087, Value(f3737((i_33072 + 1.0), K2_33068)))));
}
// screen3 123258
Value f3851(Value K2_33943, Value P15_33944, double a2_33945, double b_33946, double w_33947, double h4_33948, Value s2_33949) { Globals& G = *now_; 
const Value t62944 = K2_33943; needObject(t62944); Value c2_33950 = get(t62944, NM(186), SITE(39049)); Value L5_33951 = get(t62944, NM(207), SITE(39050)); Value time_33952 = get(t62944, NM(502), SITE(39051)); double T6_33953 = ({ double t62946 = (num(time_33952) / 7.0); (t62946 + (num(({ const Value t62945[] = {s2_33949, Value(1.0)}; call(G.hash_268, undefined, t62945, uint32_t(2)); })) * 9.0)); }); double n3_33954 = std::floor(T6_33953); double v_33955 = (T6_33953 - n3_33954); Value k_33956 = ({ const Value t62947[] = {add(Value(n3_33954), s2_33949), Value(5.0)}; call(G.mod2_3958, undefined, t62947, uint32_t(2)); }); double on14_33957 = (0.5 + (0.5 * num(({ const Value t62948[] = {K2_33943}; call(G.eve3_3904, undefined, t62948, uint32_t(1)); })))); Value q2_33958 = ({ Value t62950 = G.BAND_3891; element(t62950, ({ const Value t62949[] = {add(Value((n3_33954 * 3.0)), s2_33949), Value(8.0)}; call(G.mod2_3958, undefined, t62949, uint32_t(2)); })); }); Value q22_33959 = ({ Value t62952 = G.BAND_3891; element(t62952, ({ const Value t62951[] = {add(add(Value((n3_33954 * 5.0)), s2_33949), Value(2.0)), Value(8.0)}; call(G.mod2_3958, undefined, t62951, uint32_t(2)); })); });
(void)({ const Value t62953 = P15_33944; ({ const Value t62954[] = {Value((a2_33945 - 0.25)), Value((b_33946 - 0.25)), Value((w_33947 + 0.5)), Value((h4_33948 + 0.5)), ({ const Value t62956 = ({ const Value t62955[] = {K2_33943}; call(G.near6_3171, undefined, t62955, uint32_t(1)); }); ({ const Value t62957[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t62956, undefined, t62957, uint32_t(1)); }); })}; invoke(t62953, NM(476), SITE(39052), t62954, uint32_t(5)); }); });
(void)({ const Value t62958 = c2_33950; invoke(t62958, NM(35), SITE(39053), nullptr, uint32_t(0)); });
(void)({ const Value t62959 = c2_33950; invoke(t62959, NM(119), SITE(39054), nullptr, uint32_t(0)); });
(void)({ const Value t62960 = c2_33950; ({ const Value t62961[] = {({ const Value t62962 = P15_33944; ({ const Value t62963[] = {Value(a2_33945)}; invoke(t62962, NM(477), SITE(39055), t62963, uint32_t(1)); }); }), ({ const Value t62964 = P15_33944; ({ const Value t62965[] = {Value((b_33946 + h4_33948))}; invoke(t62964, NM(560), SITE(39056), t62965, uint32_t(1)); }); }), Value((w_33947 * num(get(P15_33944, NM(302), SITE(39057))))), Value((h4_33948 * num(get(P15_33944, NM(302), SITE(39058)))))}; invoke(t62960, NM(120), SITE(39059), t62961, uint32_t(4)); }); });
(void)({ const Value t62966 = c2_33950; invoke(t62966, NM(121), SITE(39060), nullptr, uint32_t(0)); });
(void)({ const Value t62967 = P15_33944; ({ const Value t62968[] = {Value(a2_33945), Value(b_33946), Value(w_33947), Value(h4_33948), ({ const Value t62969 = K2_33943; ({ const Value t62970[] = {({ const Value t62971 = K2_33943; ({ const Value t62972[] = {G.BLACK21_3887, q2_33958, Value(((0.55 * on14_33957) + 0.2))}; invoke(t62971, NM(556), SITE(39061), t62972, uint32_t(3)); }); })}; invoke(t62969, NM(555), SITE(39062), t62970, uint32_t(1)); }); }), Value(false)}; invoke(t62967, NM(476), SITE(39063), t62968, uint32_t(6)); }); });
if (equal(k_33956, Value(0.0))) {
{
{ double e_33960 = 0.0;
for (; (e_33960 < 9.0); (e_33960 = (e_33960 + 1.0))) {
(void)({ const Value t62974 = P15_33944; ({ const Value t62975[] = {Value((a2_33945 + (w_33947 * num(({ const Value t62976[] = {s2_33949, Value(e_33960), Value(n3_33954)}; call(G.hash_268, undefined, t62976, uint32_t(3)); }))))), Value(((b_33946 + (h4_33948 * num(({ const Value t62977[] = {({ double t62980 = (v_33955 * num(add(Value(0.6), ({ const Value t62978[] = {s2_33949, Value(e_33960)}; call(G.hash_268, undefined, t62978, uint32_t(2)); })))); add(Value(t62980), ({ const Value t62979[] = {s2_33949, Value(e_33960), Value(5.0)}; call(G.hash_268, undefined, t62979, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3958, undefined, t62977, uint32_t(2)); })))) - (h4_33948 * 0.1))), Value((w_33947 * (0.04 + (0.06 * num(({ const Value t62981[] = {s2_33949, Value(e_33960), Value(7.0)}; call(G.hash_268, undefined, t62981, uint32_t(3)); })))))), ({ const Value t62982 = K2_33943; ({ const Value t62983[] = {(truthy(double(i32(e_33960) & i32(1.0))) ? q22_33959 : G.WHITE25_3884), Value(0.7)}; invoke(t62982, NM(555), SITE(39064), t62983, uint32_t(2)); }); }), Value(false)}; invoke(t62974, NM(349), SITE(39065), t62975, uint32_t(5)); }); });
} }
(void)({ const Value t62984 = P15_33944; ({ const Value t62985[] = {TX(2433), Value((a2_33945 + (w_33947 / 2.0))), Value((b_33946 + (h4_33948 * 0.28))), Value((h4_33948 * 0.5)), ({ const Value t62986 = K2_33943; ({ const Value t62987[] = {G.WHITE25_3884, Value(0.95)}; invoke(t62986, NM(555), SITE(39066), t62987, uint32_t(2)); }); })}; invoke(t62984, NM(39), SITE(39067), t62985, uint32_t(5)); }); });
}
} else {
if (equal(k_33956, Value(1.0))) {
{
(void)({ const Value t62988 = P15_33944; ({ const Value t62989[] = {listed({listed({Value(a2_33945), Value(b_33946)}), listed({Value(a2_33945), Value((b_33946 + (h4_33948 * 0.42)))}), listed({Value((a2_33945 + (w_33947 * 0.3))), Value((b_33946 + (h4_33948 * 0.62)))}), listed({Value((a2_33945 + (w_33947 * 0.46))), Value((b_33946 + (h4_33948 * 0.8)))}), listed({Value((a2_33945 + (w_33947 * 0.54))), Value((b_33946 + (h4_33948 * 0.8)))}), listed({Value((a2_33945 + (w_33947 * 0.7))), Value((b_33946 + (h4_33948 * 0.6)))}), listed({Value((a2_33945 + w_33947)), Value((b_33946 + (h4_33948 * 0.4)))}), listed({Value((a2_33945 + w_33947)), Value(b_33946)})}), ({ const Value t62990 = K2_33943; ({ const Value t62991[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t62990, NM(555), SITE(39068), t62991, uint32_t(2)); }); }), Value(false)}; invoke(t62988, NM(562), SITE(39069), t62989, uint32_t(3)); }); });
(void)({ const Value t62992 = P15_33944; ({ const Value t62993[] = {listed({listed({Value((a2_33945 + (w_33947 * 0.38))), Value((b_33946 + (h4_33948 * 0.7)))}), listed({Value((a2_33945 + (w_33947 * 0.46))), Value((b_33946 + (h4_33948 * 0.8)))}), listed({Value((a2_33945 + (w_33947 * 0.54))), Value((b_33946 + (h4_33948 * 0.8)))}), listed({Value((a2_33945 + (w_33947 * 0.62))), Value((b_33946 + (h4_33948 * 0.7)))}), listed({Value((a2_33945 + (w_33947 * 0.5))), Value((b_33946 + (h4_33948 * 0.73)))})}), ({ const Value t62994 = K2_33943; ({ const Value t62995[] = {G.WHITE25_3884, Value(0.95)}; invoke(t62994, NM(555), SITE(39070), t62995, uint32_t(2)); }); }), Value(false)}; invoke(t62992, NM(562), SITE(39071), t62993, uint32_t(3)); }); });
(void)({ const Value t62996 = P15_33944; ({ const Value t62997[] = {Value((a2_33945 + (w_33947 * (0.15 + (0.6 * v_33955))))), Value((b_33946 + (h4_33948 * 0.8))), Value((h4_33948 * 0.09)), ({ const Value t62998 = K2_33943; ({ const Value t62999[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t62998, NM(555), SITE(39072), t62999, uint32_t(1)); }); }), Value(false)}; invoke(t62996, NM(349), SITE(39073), t62997, uint32_t(5)); }); });
}
} else {
if (equal(k_33956, Value(2.0))) {
{ double e_33961 = (-1.0);
for (; (e_33961 < 7.0); (e_33961 = (e_33961 + 1.0))) {
{
double x_33962 = (a2_33945 + (w_33947 * (((e_33961 * 0.2) + (v_33955 * 0.4)) - 0.2)));
(void)({ const Value t63001 = P15_33944; ({ const Value t63002[] = {listed({listed({Value(x_33962), Value(b_33946)}), listed({Value((x_33962 + (w_33947 * 0.1))), Value(b_33946)}), listed({Value((x_33962 + (w_33947 * 0.3))), Value((b_33946 + h4_33948))}), listed({Value((x_33962 + (w_33947 * 0.2))), Value((b_33946 + h4_33948))})}), ({ const Value t63003 = K2_33943; ({ const Value t63004[] = {(truthy(double(i32(e_33961) & i32(1.0))) ? q22_33959 : G.WHITE25_3884), Value(0.55)}; invoke(t63003, NM(555), SITE(39074), t63004, uint32_t(2)); }); }), Value(false)}; invoke(t63001, NM(562), SITE(39075), t63002, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_33956, Value(3.0))) {
{
(void)({ const Value t63005 = P15_33944; ({ const Value t63006[] = {TX(2399), Value((a2_33945 + (w_33947 * 0.5))), Value((b_33946 + (h4_33948 * 0.55))), Value((h4_33948 * 0.26)), ({ const Value t63007 = K2_33943; ({ const Value t63008[] = {G.WHITE25_3884, Value(0.95)}; invoke(t63007, NM(555), SITE(39076), t63008, uint32_t(2)); }); })}; invoke(t63005, NM(39), SITE(39077), t63006, uint32_t(5)); }); });
(void)({ const Value t63009 = P15_33944; ({ const Value t63010[] = {Value((a2_33945 + (w_33947 * 0.4))), Value((b_33946 + (h4_33948 * 0.08))), Value((w_33947 * 0.2)), Value((h4_33948 * 0.38)), ({ const Value t63011 = K2_33943; ({ const Value t63012[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t63011, NM(555), SITE(39078), t63012, uint32_t(1)); }); }), Value(false)}; invoke(t63009, NM(476), SITE(39079), t63010, uint32_t(6)); }); });
(void)({ const Value t63013 = P15_33944; ({ const Value t63014[] = {Value((a2_33945 + (w_33947 * 0.38))), Value((b_33946 + (h4_33948 * 0.42))), Value((w_33947 * 0.24)), Value((h4_33948 * 0.1)), ({ const Value t63015 = K2_33943; ({ const Value t63016[] = {G.WHITE25_3884}; invoke(t63015, NM(555), SITE(39080), t63016, uint32_t(1)); }); }), Value(false)}; invoke(t63013, NM(476), SITE(39081), t63014, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t63017 = P15_33944; ({ const Value t63018[] = {Value((a2_33945 + (w_33947 / 2.0))), Value((b_33946 + (h4_33948 / 2.0))), Value((h4_33948 * (0.12 + (0.4 * v_33955)))), null, ({ const Value t63019 = K2_33943; ({ const Value t63020[] = {G.WHITE25_3884, Value((1.0 - v_33955))}; invoke(t63019, NM(555), SITE(39082), t63020, uint32_t(2)); }); })}; invoke(t63017, NM(349), SITE(39083), t63018, uint32_t(5)); }); });
(void)({ const Value t63021 = P15_33944; ({ const Value t63022[] = {({ Value t63024 = listed({TX(2434), TX(2435), TX(2436)}); element(t63024, ({ const Value t63023[] = {Value(n3_33954), Value(3.0)}; call(G.mod2_3958, undefined, t63023, uint32_t(2)); })); }), Value((a2_33945 + (w_33947 / 2.0))), Value((b_33946 + (h4_33948 * 0.4))), Value((h4_33948 * 0.26)), ({ const Value t63025 = K2_33943; ({ const Value t63026[] = {G.WHITE25_3884, Value(0.96)}; invoke(t63025, NM(555), SITE(39084), t63026, uint32_t(2)); }); })}; invoke(t63021, NM(39), SITE(39085), t63022, uint32_t(5)); }); });
}
}
}
}
}
if (((w_33947 * num(get(P15_33944, NM(302), SITE(39086)))) > 60.0)) {
{
(void)({ const Value t63029 = ({ const Value t63027 = K2_33943; ({ const Value t63028[] = {G.BLACK21_3887, Value(0.12)}; invoke(t63027, NM(555), SITE(39087), t63028, uint32_t(2)); }); }); set(c2_33950, NM(27), t63029, SITE(39088)); t63029; });
{ Value y_33963 = ({ const Value t63031 = P15_33944; ({ const Value t63032[] = {Value((b_33946 + h4_33948))}; invoke(t63031, NM(560), SITE(39089), t63032, uint32_t(1)); }); });
for (; ({ Value t63035 = y_33963; less(t63035, ({ const Value t63033 = P15_33944; ({ const Value t63034[] = {Value(b_33946)}; invoke(t63033, NM(560), SITE(39090), t63034, uint32_t(1)); }); }), 0); }); (void)(y_33963 = add(y_33963, Value(3.0)))) {
(void)({ const Value t63036 = c2_33950; ({ const Value t63037[] = {({ const Value t63038 = P15_33944; ({ const Value t63039[] = {Value(a2_33945)}; invoke(t63038, NM(477), SITE(39091), t63039, uint32_t(1)); }); }), y_33963, Value((w_33947 * num(get(P15_33944, NM(302), SITE(39092))))), Value(0.8)}; invoke(t63036, NM(46), SITE(39093), t63037, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t63040 = c2_33950; invoke(t63040, NM(40), SITE(39094), nullptr, uint32_t(0)); });
(void)({ const Value t63041[] = {K2_33943, P15_33944, Value(a2_33945), Value(b_33946), Value(w_33947), Value(h4_33948), q2_33958, Value(0.5)}; call(G.halo4_3909, undefined, t63041, uint32_t(8)); });
return undefined;
}
// base11 129279
Value f4069(Value a2_35669, double b_35670, Value c2_35671, double d2_35672, double k2_35673, Value wall7_35658, Value under13_35664, Value out10_35590, Value L5_35589, Box* y02_35628, Value sc_35588, Value q2_35615, Value v_35626, Value side8_35604, double X_35609) { Globals& G = *now_; 
Value C7_35674 = f4062(({ const Value t67126[] = {wall7_35658, under13_35664, Value(0.55)}; call(G.mixc6_4162, undefined, t67126, uint32_t(3)); }), k2_35673); Value p2_35675 = f4067(a2_35669, b_35670, y02_35628, sc_35588, out10_35590, q2_35615, v_35626, side8_35604, X_35609); Value q3_35676 = f4067(c2_35671, d2_35672, y02_35628, sc_35588, out10_35590, q2_35615, v_35626, side8_35604, X_35609);
double low9_35677 = 0.0;
{ double e_35678 = 1.0;
for (; (e_35678 < 8.0); (e_35678 = (e_35678 + 1.0))) {
{
double u2_35679 = (e_35678 / 8.0);
(void)(low9_35677 = ({ double t67134 = low9_35677; Jmin(t67134, ({ double t67133 = (({ Value t67131 = ({ Value t67130 = ({ const Value t67128[] = {a2_35669, c2_35671, Value(u2_35679)}; call(G.mix3_265, undefined, t67128, uint32_t(3)); }); f4065(t67130, ({ const Value t67129[] = {Value(b_35670), Value(d2_35672), Value(u2_35679)}; call(G.mix3_265, undefined, t67129, uint32_t(3)); }), sc_35588, out10_35590, q2_35615, v_35626, side8_35604, X_35609); }); (num(t67131) - num(get(out10_35590, NM(8), SITE(41167)))); }) - 0.15); (t67133 - num(({ const Value t67132[] = {element(p2_35675, 1.0), element(q3_35676, 1.0), Value(u2_35679)}; call(G.mix3_265, undefined, t67132, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t67135 = p2_35675; const Value t67136 = Value(1.0); const Value t67137 = element(t67135, t67136); const Value t67138 = add(t67137, Value(low9_35677)); put(t67135, t67136, t67138); t67138; });
(void)({ const Value t67139 = q3_35676; const Value t67140 = Value(1.0); const Value t67141 = element(t67139, t67140); const Value t67142 = add(t67141, Value(low9_35677)); put(t67139, t67140, t67142); t67142; });
(void)({ const Value t67143 = L5_35589; ({ const Value t67144[] = {p2_35675, q3_35676, f4066(c2_35671, d2_35672, Value(0.25), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a2_35669, b_35670, Value(0.25), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), C7_35674, Value(3.0)}; invoke(t67143, NM(1749), SITE(41168), t67144, uint32_t(6)); }); });
return undefined;
}
// stream4 129449
Value f4087(Value sc_35829, Value L5_35830, Value out10_35831, Value col_35832, Value bank7_35833) { Globals& G = *now_; 
Value w_35834 = get(sc_35829, NM(4), SITE(41245));
for (Walk t67321(({ const Value t67322 = w_35834; ({ const Value t67323[] = {Value((num(get(out10_35831, NM(103), SITE(41246))) - 700.0)), add(({ Value t67324 = get(out10_35831, NM(103), SITE(41247)); add(t67324, get(out10_35831, NM(85), SITE(41248))); }), Value(700.0)), TX(495)}; invoke(t67322, NM(100), SITE(41249), t67323, uint32_t(3)); }); })); t67321.next();) { Value b_35835 = t67321.now();
{
if (truthy(({ const Value t67326 = ({ const bool t67325 = less(get(b_35835, NM(718), SITE(41250)), Value(15.0), 0); t67325 ? Value(t67325) : get(b_35835, NM(137), SITE(41251)); }); truthy(t67326) ? t67326 : get(get(w_35834, NM(104), SITE(41252)), NM(1064), SITE(41253)); }))) {
continue;
}
bool dry6_35836 = (equal(get(get(w_35834, NM(104), SITE(41254)), NM(80), SITE(41255)), TX(493)) || equal(get(get(w_35834, NM(104), SITE(41256)), NM(80), SITE(41257)), TX(48))); bool alp2_35837 = equal(get(get(w_35834, NM(104), SITE(41258)), NM(80), SITE(41259)), TX(56)); Value bed3_35838 = (alp2_35837 ? ({ const Value t67327 = sc_35829; ({ const Value t67328[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t67327, NM(584), SITE(41260), t67328, uint32_t(2)); }); }) : (dry6_35836 ? ({ const Value t67331 = ({ const Value t67329[] = {Value((num(({ Value t67330 = get(b_35835, NM(103), SITE(41261)); add(t67330, get(b_35835, NM(101), SITE(41262))); })) / 2.0))}; call(bank7_35833, undefined, t67329, uint32_t(1)); }); ({ const Value t67332[] = {Value(function(w4088, "", 2, {}, 2))}; invoke(t67331, NM(16), SITE(41263), t67332, uint32_t(1)); }); }) : col_35832)); double c0_35839 = (num(({ Value t67333 = get(b_35835, NM(103), SITE(41264)); add(t67333, get(b_35835, NM(101), SITE(41265))); })) / 2.0); Value bend4_35840 = ({ const Value t67334[] = {b_35835}; call(G.winds_4189, undefined, t67334, uint32_t(1)); });
Value Z7_35843 = listed({Value(38.0)});
while (less(element(Z7_35843, (num(lengthOf(Z7_35843, SITE(41266))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t67335 = Z7_35843; ({ const Value t67336[] = {Value((num(element(Z7_35843, (num(lengthOf(Z7_35843, SITE(41267))) - 1.0))) * 1.09))}; invoke(t67335, NM(2), SITE(41268), t67336, uint32_t(1)); }); });
}
for (Walk t67337(listed({Value((-1.0)), Value(1.0)})); t67337.next();) { Value side8_35855 = t67337.now();
{
Box* last4_35856 = box(null);
{ Box* i_35857 = box(Value(0.0));
for (bool t67338 = false;; t67338 = true) { if (t67338) { i_35857 = box(i_35857->v); (i_35857->v = Value((num(i_35857->v) + 1.0)));
 } if (!({ Value t67339 = i_35857->v; less(t67339, lengthOf(Z7_35843, SITE(41269)), 0); })) break;
{
Value z_35858 = element(Z7_35843, i_35857->v); Value X_35859 = f4089(z_35858, side8_35855, c0_35839, sc_35829, b_35835, bend4_35840);
if (({ Value t67342 = ({ const Value t67340 = get(sc_35829, NM(104), SITE(41270)); ({ const Value t67341[] = {X_35859, z_35858, side8_35855}; invoke(t67340, NM(599), SITE(41271), t67341, uint32_t(3)); }); }); less(t67342, Value((num(get(b_35835, NM(718), SITE(41272))) * 0.45)), 0); })) {
break;
}
if (({ double t67344 = std::fabs(({ double t67343 = (num(X_35859) - num(get(out10_35831, NM(103), SITE(41273)))); (t67343 - (num(get(out10_35831, NM(85), SITE(41274))) / 2.0)); })); (t67344 > ((num(get(out10_35831, NM(85), SITE(41275))) / 2.0) + 60.0)); })) {
{
(void)(last4_35856->v = null);
continue;
}
}
double wild3_35860 = (alp2_35837 ? 2.1 : 1.5); double bar4_35861 = (alp2_35837 ? 17.0 : 4.6); double wl_35862 = (3.8 + (wild3_35860 * num(({ const Value t67345[] = {Value(double(i32(num(get(b_35835, NM(103), SITE(41276)))) | i32(0.0))), Value(1741.0), Value((num(i_35857->v) / 2.3))}; call(G.noise_269, undefined, t67345, uint32_t(3)); })))); double wr_35863 = (3.8 + (wild3_35860 * num(({ const Value t67346[] = {Value(double(i32(num(get(b_35835, NM(103), SITE(41277)))) | i32(0.0))), Value(1742.0), Value((num(i_35857->v) / 2.7))}; call(G.noise_269, undefined, t67346, uint32_t(3)); })))); Value q2_35864 = ({ const Value t67349 = listed({Value(((-wl_35862) - (bar4_35861 * (1.0 + (0.45 * num(({ const Value t67347[] = {Value(double(i32(num(get(b_35835, NM(103), SITE(41278)))) | i32(0.0))), Value(1743.0), Value((num(i_35857->v) / 1.7))}; call(G.noise_269, undefined, t67347, uint32_t(3)); }))))))), Value((-wl_35862)), Value(wr_35863), Value((wr_35863 + (bar4_35861 * (1.0 + (0.45 * num(({ const Value t67348[] = {Value(double(i32(num(get(b_35835, NM(103), SITE(41279)))) | i32(0.0))), Value(1744.0), Value((num(i_35857->v) / 1.9))}; call(G.noise_269, undefined, t67348, uint32_t(3)); })))))))}); ({ const Value t67350[] = {Value(function(w4091, "", 1, {X_35859, z_35858, side8_35855, sc_35829, out10_35831}, 2))}; invoke(t67349, NM(16), SITE(41280), t67350, uint32_t(1)); }); });
for (Walk t67351(listed({listed({Value(0.0), Value(1.0), Value(wl_35862)}), listed({Value(3.0), Value(2.0), Value(wr_35863)})})); t67351.next();) { const Value t67352 = listOf(t67351.now()); Value a2_35872 = element(t67352, 0.0); Value b__35873 = element(t67352, 1.0); Value w0_35874 = element(t67352, 2.0);
{
double e_35875 = bar4_35861;
while (((e_35875 > 1.2) && (std::fabs(({ Value t67353 = get(element(q2_35864, a2_35872), NM(140), SITE(41281)); (num(t67353) - num(get(element(q2_35864, b__35873), NM(140), SITE(41282)))); })) > 2.2))) {
{
(void)(e_35875 = (e_35875 * 0.5));
(void)({ const Value t67355 = f4090(add(X_35859, Value(({ double t67354 = (truthy(a2_35872) ? 1.0 : (-1.0)); (t67354 * num(add(w0_35874, Value(e_35875)))); }))), z_35858, side8_35855, sc_35829, out10_35831); put(q2_35864, a2_35872, t67355); t67355; });
}
}
}
}
Value n3_35865 = (({ Value t67358 = add(i_35857->v, Value(1.0)); less(t67358, lengthOf(Z7_35843, SITE(41284)), 0); }) ? ({ const Value t67356 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t67357[] = {Value(function(w4092, "", 1, {z_35858, Z7_35843, Value(reinterpret_cast<uint64_t>(i_35857), 0), side8_35855, Value(c0_35839), sc_35829, b_35835, bend4_35840, out10_35831}, 2))}; invoke(t67356, NM(16), SITE(41283), t67357, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t67359 = sc_35829; ({ const Value t67360[] = {X_35859, z_35858, get(element(q2_35864, 1.0), NM(140), SITE(41285))}; invoke(t67359, NM(1592), SITE(41286), t67360, uint32_t(3)); }); }), null)) {
{
(void)(last4_35856->v = null);
continue;
}
}
Value g_35866 = ({ const Value t67361[] = {X_35859}; call(bank7_35833, undefined, t67361, uint32_t(1)); });
double y_35868 = (({ Value t67372 = ({ const Value t67362 = global(NM(14), SITE(41287)); ({ Arr* t67363 = array(2); spread(t67363, ({ const Value t67364 = q2_35864; ({ const Value t67365[] = {Value(function(w4094, "", 1, {}, 2))}; invoke(t67364, NM(16), SITE(41288), t67365, uint32_t(1)); }); })); spread(t67363, ({ const Value t67366 = n3_35865; ({ const Value t67367[] = {Value(function(w4095, "", 1, {}, 2))}; invoke(t67366, NM(16), SITE(41289), t67367, uint32_t(1)); }); })); const Value t67363r = invoke(t67362, NM(130), SITE(41290), t67363->a, uint32_t(t67363->n)); keep(t67363); t67363r; }); }); Jmin(num(t67372), num(add(({ const Value t67368 = global(NM(14), SITE(41291)); ({ Arr* t67369 = array(1); spread(t67369, ({ const Value t67370 = q2_35864; ({ const Value t67371[] = {Value(function(w4096, "", 1, {}, 2))}; invoke(t67370, NM(16), SITE(41292), t67371, uint32_t(1)); }); })); const Value t67369r = invoke(t67368, NM(134), SITE(41293), t67369->a, uint32_t(t67369->n)); keep(t67369); t67369r; }); }), Value(3.0)))); }) + 0.2); Value now4_35870 = made(SHAPE(660), {X_35859, Value(y_35868), f4097(element(q2_35864, 1.0), y_35868, out10_35831), f4097(element(q2_35864, 2.0), y_35868, out10_35831), ({ Value t67373 = element(q2_35864, 0.0); f4097(t67373, (num(get(element(q2_35864, 0.0), NM(140), SITE(41294))) - 0.6), out10_35831); }), ({ Value t67374 = element(q2_35864, 3.0); f4097(t67374, (num(get(element(q2_35864, 3.0), NM(140), SITE(41295))) - 0.6), out10_35831); }), z_35858, q2_35864, f4093(element(q2_35864, 0.0), sc_35829, X_35859, z_35858, side8_35855), f4093(element(q2_35864, 3.0), sc_35829, X_35859, z_35858, side8_35855)});
if (truthy(({ const Value t67377 = ({ const Value t67375 = last4_35856->v; !truthy(t67375) ? t67375 : Value(less(X_35859, get(out10_35831, NM(103), SITE(41296)), 3)); }); !truthy(t67377) ? t67377 : Value(less(X_35859, ({ Value t67376 = get(out10_35831, NM(103), SITE(41297)); add(t67376, get(out10_35831, NM(85), SITE(41298))); }), 0)); }))) {
{

(void)({ const Value t67378 = L5_35830; ({ const Value t67379[] = {get(last4_35856->v, NM(117), SITE(41299)), get(last4_35856->v, NM(61), SITE(41300)), get(now4_35870, NM(61), SITE(41301)), get(now4_35870, NM(117), SITE(41302)), bed3_35838, Value((dry6_35836 ? 0.0 : 1.0)), f4098(0.0, X_35859, z_35858), f4098(8.0, X_35859, z_35858), listed({Value((Jmod(num(X_35859), 4000.0) + 8.0)), add(z_35858, Value(9.0))}), listed({Value(Jmod(num(X_35859), 4000.0)), add(z_35858, Value(9.0))})}; invoke(t67378, NM(1749), SITE(41303), t67379, uint32_t(10)); }); });
Value m3_35885 = (dry6_35836 ? bed3_35838 : g_35866);
(void)f4100(TX(275), TX(2562), last4_35856, now4_35870, L5_35830, m3_35885);
(void)f4100(TX(246), TX(2563), last4_35856, now4_35870, L5_35830, m3_35885);
}
}
(void)(last4_35856->v = now4_35870);
}
} }
}
}
}
}
return undefined;
}
// function 129485
Value w4094(const Call& c) { (void)c;     Value t_35879 = c[0]; 
return get(t_35879, NM(140), SITE(41316));
}
// function 129827
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36185 = c[0]; 
return ({ const Value t68060[] = {sc_36110, get(e_36185, NM(1195), SITE(41909))}; call(G.A__4208, undefined, t68060, uint32_t(2)); });
}
// r4 130168
Value f4216(Value e_36646, Value sd_36615, Box* i_36628, Box* j_36624, Value side8_36626) { Globals& G = *now_; 
return ({ const Value t68791[] = {sd_36615, add(Value(1690.0), e_36646), ({ double t68792 = (num(i_36628->v) * 128.0); add(Value(t68792), j_36624->v); }), side8_36626}; call(G.hash_268, undefined, t68791, uint32_t(4)); });
}
Value w4216(const Call& c) { (void)c; const Value sd_36615 = c.fn->held_()[0]; Box* i_36628 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36626 = c.fn->held_()[3]; return Value(f4216(c[0], sd_36615, i_36628, j_36624, side8_36626)); }
// at19 130479
Value f4280(double q2_37119, double k2_37120, Value p_37101, Value v_37112, double y_37115) { 
return listed({({ Value t69517 = ({ Value t69516 = get(p_37101, NM(7), SITE(42897)); add(t69516, element(v_37112, 0.0)); }); add(t69517, Value((num(get(p_37101, NM(126), SITE(42898))) * q2_37119))); }), Value((y_37115 + k2_37120)), Value(({ Value t69519 = ({ Value t69518 = get(p_37101, NM(493), SITE(42899)); add(t69518, element(v_37112, 1.0)); }); (num(t69519) - (num(get(p_37101, NM(186), SITE(42900))) * q2_37119)); }))});
}
// terraces2 130524
Value f4298(Value sc_37175, Value L5_37176, Value out10_37177, double S03_37178, Value len3_37179, Value free4_37180) { Globals& G = *now_; 
Value w_37181 = get(sc_37175, NM(4), SITE(42985)); Value id_37182 = get(get(w_37181, NM(104), SITE(42986)), NM(80), SITE(42987));
if ((!equal(id_37182, TX(509)) && !equal(id_37182, TX(560)))) {
return undefined;
}

if (((!f4299(Value(S03_37178), w_37181) && !f4299(add(Value(S03_37178), len3_37179), w_37181)) && !f4299(Value((S03_37178 + (num(len3_37179) / 2.0))), w_37181))) {
return undefined;
}
Value sd_37184 = get(w_37181, NM(492), SITE(42988)); Value keep4_37185 = f4222(sc_37175, Value(S03_37178), add(Value(S03_37178), len3_37179));

for (Walk t69597(listed({Value((-1.0)), Value(1.0)})); t69597.next();) { Value side8_37201 = t69597.now();
{

{ double j_37214 = 0.0;
for (; ({ double t69599 = j_37214; less(Value(t69599), lengthOf(G.LINES_4254, SITE(42989)), 0); }); (j_37214 = (j_37214 + 1.0))) {
{
double n0_37215 = (std::ceil(((S03_37178 / G.G12_4255) - 0.001)) - 2.0); double n12_37216 = (std::floor(({ Value t69600 = add(add(Value(S03_37178), len3_37179), Value(0.01)); (num(t69600) / G.G12_4255); })) + 2.0); Value row9_37217 = Value(array());
{ double n3_37219 = n0_37215;
for (; (n3_37219 <= n12_37216); (n3_37219 = (n3_37219 + 1.0))) {
{
double X_37220 = ({ double t69602 = n3_37219; (t69602 * G.G12_4255); });
(void)({ const Value t69603 = row9_37217; ({ const Value t69604[] = {null}; invoke(t69603, NM(2), SITE(42990), t69604, uint32_t(1)); }); });
if ((!f4299(Value(X_37220), w_37181) || !truthy(({ const Value t69605[] = {Value(X_37220), Value(6.0)}; call(free4_37180, undefined, t69605, uint32_t(2)); })))) {
continue;
}
double gap3_37221 = ({ Value t69609 = ({ const Value t69607 = ({ Value t69606 = G.LINES_4254; element(t69606, (j_37214 + 1.0)); }); truthy(t69607) ? t69607 : Value(83.0); }); (num(t69609) - num(({ Value t69608 = G.LINES_4254; element(t69608, j_37214); }))); }); Value D11_37222 = ({ Value t69613 = ({ Value t69610 = G.LINES_4254; element(t69610, j_37214); }); add(t69613, Value(((gap3_37221 * 0.3) * num(({ const Value t69611[] = {sd_37184, Value(({ double t69612 = (1880.0 + j_37214); (t69612 + (less(side8_37201, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37220 / 46.0))}; call(G.noise_269, undefined, t69611, uint32_t(3)); }))))); }); Value E2_37223 = ({ Value t69618 = ({ const Value t69615 = ({ Value t69614 = G.LINES_4254; element(t69614, (j_37214 + 1.0)); }); truthy(t69615) ? t69615 : Value(83.0); }); add(t69618, Value(((gap3_37221 * 0.3) * num(({ const Value t69616[] = {sd_37184, Value(({ double t69617 = (1881.0 + j_37214); (t69617 + (less(side8_37201, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37220 / 46.0))}; call(G.noise_269, undefined, t69616, uint32_t(3)); }))))); }); Value a2_37224 = f4302(X_37220, D11_37222, side8_37201, sc_37175, out10_37177, w_37181, keep4_37185); Value b_37225 = f4302(X_37220, E2_37223, side8_37201, sc_37175, out10_37177, w_37181, keep4_37185); Value on14_37226 = ({ const Value t69621 = ({ const Value t69620 = ({ const Value t69619 = get(a2_37224, NM(628), SITE(42991)); !truthy(t69619) ? t69619 : get(b_37225, NM(628), SITE(42992)); }); !truthy(t69620) ? t69620 : get(a2_37224, NM(586), SITE(42993)); }); !truthy(t69621) ? t69621 : get(get(a2_37224, NM(586), SITE(42994)), NM(433), SITE(42995)); });
Value now4_37227 = null;
if (truthy(on14_37226)) {
{
double rise_37228 = ({ Value t69622 = get(b_37225, NM(140), SITE(42996)); (num(t69622) - num(get(a2_37224, NM(140), SITE(42997)))); }); Value grass4_37229 = get(({ const Value t69623 = sc_37175; ({ const Value t69624[] = {Value(X_37220), Value(48.0), get(a2_37224, NM(140), SITE(42998)), side8_37201}; invoke(t69623, NM(1787), SITE(42999), t69624, uint32_t(4)); }); }), NM(186), SITE(43000)); double lot4_37230 = std::floor(({ double t69626 = ((X_37220 / 37.0) + (j_37214 * 0.37)); (t69626 + (0.3 * num(({ const Value t69625[] = {sd_37184, Value(1889.0), Value(j_37214)}; call(G.hash_268, undefined, t69625, uint32_t(3)); })))); })); double k_37231 = (0.5 + (0.5 * num(({ const Value t69627[] = {sd_37184, Value(1888.0), Value(lot4_37230), Value(({ double t69628 = (j_37214 * 2.0); (t69628 + (less(side8_37201, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t69627, uint32_t(4)); })))); double up6_37232 = ((rise_37228 > 0.22) ? ({ double t69631 = ((Jmin(rise_37228, 2.0) * k_37231) * (1.0 - (0.12 * num(({ const Value t69629[] = {sd_37184, Value((1890.0 + j_37214)), Value(n3_37219), side8_37201}; call(G.hash_268, undefined, t69629, uint32_t(4)); }))))); (t69631 * num(({ const Value t69630[] = {Value(rise_37228), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t69630, uint32_t(3)); }))); }) : 0.0);
if (truthy(up6_37232)) {
(void)(now4_37227 = made(SHAPE(668), {Value(X_37220), D11_37222, E2_37223, a2_37224, b_37225, Value(up6_37232), get(get(a2_37224, NM(586), SITE(43001)), NM(186), SITE(43002)), grass4_37229, ({ const Value t69632[] = {Value((0.5 + (0.55 * num(({ const Value t69633[] = {sd_37184, Value((1887.0 + j_37214)), Value((X_37220 / 64.0))}; call(G.noise_269, undefined, t69633, uint32_t(3)); }))))), Value(0.2), Value(0.8)}; call(G.clamp4_264, undefined, t69632, uint32_t(3)); })}));
}
}
}
(void)({ double t69635 = (n3_37219 - n0_37215); ({ const Value t69634 = now4_37227; put(row9_37217, Value(t69635), t69634); t69634; }); });
}
} }
Value last5_37218 = null;
{ double i_37233 = 2.0;
for (; ({ double t69637 = i_37233; (t69637 < (num(lengthOf(row9_37217, SITE(43003))) - 2.0)); }); (i_37233 = (i_37233 + 1.0))) {
{
Value now4_37234 = element(row9_37217, i_37233);
if (truthy(now4_37234)) {
{
(void)({ const double t69638 = ((!truthy(element(row9_37217, (i_37233 - 1.0))) || !truthy(element(row9_37217, (i_37233 + 1.0)))) ? 0.0 : ((!truthy(element(row9_37217, (i_37233 - 2.0))) || !truthy(element(row9_37217, (i_37233 + 2.0)))) ? 0.6 : 1.0)); set(now4_37234, NM(664), Value(t69638), SITE(43004)); t69638; });
(void)({ const Value t69639 = now4_37234; const Value t69641 = get(t69639, NM(145), SITE(43005)); const double t69642 = (num(t69641) * num(get(now4_37234, NM(664), SITE(43006)))); set(t69639, NM(145), Value(t69642), SITE(43007)); t69642; });
}
}
if (truthy(({ const Value t69643 = now4_37234; !truthy(t69643) ? t69643 : last5_37218; }))) {
{
Value A3_37235 = last5_37218; Value B14_37236 = now4_37234; Value ta_37237 = ({ Value t69644 = get(get(A3_37235, NM(60), SITE(43008)), NM(140), SITE(43009)); add(t69644, get(A3_37235, NM(145), SITE(43010))); }); Value tb_37238 = ({ Value t69645 = get(get(B14_37236, NM(60), SITE(43011)), NM(140), SITE(43012)); add(t69645, get(B14_37236, NM(145), SITE(43013))); }); double la_37239 = (0.22 * num(get(A3_37235, NM(664), SITE(43014)))); double lb_37240 = (0.22 * num(get(B14_37236, NM(664), SITE(43015)))); Value ya_37241 = ({ const Value t69646[] = {get(get(A3_37235, NM(60), SITE(43016)), NM(140), SITE(43017)), ta_37237, Value(0.58)}; call(G.mix3_265, undefined, t69646, uint32_t(3)); }); Value yb_37242 = ({ const Value t69647[] = {get(get(B14_37236, NM(60), SITE(43018)), NM(140), SITE(43019)), tb_37238, Value(0.58)}; call(G.mix3_265, undefined, t69647, uint32_t(3)); }); Value soil_37243 = ({ const Value t69648[] = {({ const Value t69649 = sc_37175; ({ const Value t69650[] = {G.EARTH2_4256, Value(0.5)}; invoke(t69649, NM(584), SITE(43020), t69650, uint32_t(2)); }); }), get(A3_37235, NM(1180), SITE(43021)), get(A3_37235, NM(110), SITE(43022))}; call(G.mid4_4258, undefined, t69648, uint32_t(3)); }); Value turf_37244 = ({ const Value t69651[] = {get(A3_37235, NM(1180), SITE(43023)), Value(0.82)}; call(G.mul2_4257, undefined, t69651, uint32_t(2)); });
(void)({ Value t69661 = ({ const Value t69652 = get(A3_37235, NM(60), SITE(43024)); ({ const Value t69653[] = {Value((num(get(get(A3_37235, NM(60), SITE(43025)), NM(140), SITE(43026))) - 0.25))}; invoke(t69652, NM(124), SITE(43027), t69653, uint32_t(1)); }); }); Value t69662 = ({ const Value t69654 = get(B14_37236, NM(60), SITE(43028)); ({ const Value t69655[] = {Value((num(get(get(B14_37236, NM(60), SITE(43029)), NM(140), SITE(43030))) - 0.25))}; invoke(t69654, NM(124), SITE(43031), t69655, uint32_t(1)); }); }); Value t69663 = ({ const Value t69656 = get(B14_37236, NM(60), SITE(43032)); ({ const Value t69657[] = {yb_37242}; invoke(t69656, NM(124), SITE(43033), t69657, uint32_t(1)); }); }); Value t69664 = ({ const Value t69658 = get(A3_37235, NM(60), SITE(43034)); ({ const Value t69659[] = {ya_37241}; invoke(t69658, NM(124), SITE(43035), t69659, uint32_t(1)); }); }); Value t69665 = ({ const Value t69660[] = {soil_37243, Value(0.8)}; call(G.mul2_4257, undefined, t69660, uint32_t(2)); }); Value t69666 = f4301(get(A3_37235, NM(477), SITE(43036)), Value(0.0)); Value t69667 = f4301(get(B14_37236, NM(477), SITE(43037)), Value(0.0)); Value t69668 = f4301(get(B14_37236, NM(477), SITE(43038)), Value(1.0)); f4304(t69661, t69662, t69663, t69664, t69665, t69666, t69667, t69668, f4301(get(A3_37235, NM(477), SITE(43039)), Value(1.0)), undefined, side8_37201, L5_37176); });
(void)({ Value t69677 = ({ const Value t69669 = get(A3_37235, NM(60), SITE(43040)); ({ const Value t69670[] = {ya_37241}; invoke(t69669, NM(124), SITE(43041), t69670, uint32_t(1)); }); }); Value t69678 = ({ const Value t69671 = get(B14_37236, NM(60), SITE(43042)); ({ const Value t69672[] = {yb_37242}; invoke(t69671, NM(124), SITE(43043), t69672, uint32_t(1)); }); }); Value t69679 = ({ const Value t69673 = get(B14_37236, NM(60), SITE(43044)); ({ const Value t69674[] = {add(tb_37238, Value(lb_37240))}; invoke(t69673, NM(124), SITE(43045), t69674, uint32_t(1)); }); }); Value t69680 = ({ const Value t69675 = get(A3_37235, NM(60), SITE(43046)); ({ const Value t69676[] = {add(ta_37237, Value(la_37239))}; invoke(t69675, NM(124), SITE(43047), t69676, uint32_t(1)); }); }); Value t69681 = f4301(get(A3_37235, NM(477), SITE(43048)), Value(1.0)); Value t69682 = f4301(get(B14_37236, NM(477), SITE(43049)), Value(1.0)); Value t69683 = f4301(get(B14_37236, NM(477), SITE(43050)), Value(2.0)); f4304(t69677, t69678, t69679, t69680, soil_37243, t69681, t69682, t69683, f4301(get(A3_37235, NM(477), SITE(43051)), Value(2.0)), turf_37244, side8_37201, L5_37176); });
(void)({ Value t69696 = ({ const Value t69684 = get(A3_37235, NM(60), SITE(43052)); ({ const Value t69685[] = {add(ta_37237, Value(la_37239))}; invoke(t69684, NM(124), SITE(43053), t69685, uint32_t(1)); }); }); Value t69697 = ({ const Value t69686 = get(B14_37236, NM(60), SITE(43054)); ({ const Value t69687[] = {add(tb_37238, Value(lb_37240))}; invoke(t69686, NM(124), SITE(43055), t69687, uint32_t(1)); }); }); Value t69698 = ({ const Value t69688 = get(B14_37236, NM(129), SITE(43056)); ({ const Value t69689[] = {Value(Jmax(num(tb_37238), num(add(get(get(B14_37236, NM(129), SITE(43057)), NM(140), SITE(43058)), Value(0.02)))))}; invoke(t69688, NM(124), SITE(43059), t69689, uint32_t(1)); }); }); Value t69699 = ({ const Value t69690 = get(A3_37235, NM(129), SITE(43060)); ({ const Value t69691[] = {Value(Jmax(num(ta_37237), num(add(get(get(A3_37235, NM(129), SITE(43061)), NM(140), SITE(43062)), Value(0.02)))))}; invoke(t69690, NM(124), SITE(43063), t69691, uint32_t(1)); }); }); Value t69700 = get(A3_37235, NM(186), SITE(43064)); Value t69701 = ({ Value t69692 = get(A3_37235, NM(477), SITE(43065)); f4301(t69692, get(A3_37235, NM(1074), SITE(43066))); }); Value t69702 = ({ Value t69693 = get(B14_37236, NM(477), SITE(43067)); f4301(t69693, get(B14_37236, NM(1074), SITE(43068))); }); Value t69703 = ({ Value t69694 = get(B14_37236, NM(477), SITE(43069)); f4301(t69694, get(B14_37236, NM(704), SITE(43070))); }); f4304(t69696, t69697, t69698, t69699, t69700, t69701, t69702, t69703, ({ Value t69695 = get(A3_37235, NM(477), SITE(43071)); f4301(t69695, get(A3_37235, NM(704), SITE(43072))); }), undefined, side8_37201, L5_37176); });
}
}
(void)(last5_37218 = now4_37234);
}
} }
}
} }
Value last4_37203 = null;
{ double n3_37245 = std::ceil(((S03_37178 / G.G12_4255) - 0.001));
for (; ({ double t69706 = ({ double t69705 = n3_37245; (t69705 * G.G12_4255); }); less(Value(t69706), add(add(Value(S03_37178), len3_37179), Value(0.01)), 2); }); (n3_37245 = (n3_37245 + 1.0))) {
{
double X_37246 = ({ double t69707 = n3_37245; (t69707 * G.G12_4255); });
Value now4_37247 = null;
if (truthy(({ const bool t69709 = f4299(Value(X_37246), w_37181); !t69709 ? Value(t69709) : ({ const Value t69708[] = {Value(X_37246), Value(6.0)}; call(free4_37180, undefined, t69708, uint32_t(2)); }); }))) {
{
Value a2_37248 = f4302(X_37246, Value(4.0), side8_37201, sc_37175, out10_37177, w_37181, keep4_37185); Value m3_37249 = f4302(X_37246, Value(4.8), side8_37201, sc_37175, out10_37177, w_37181, keep4_37185); Value b_37250 = f4302(X_37246, Value(5.7), side8_37201, sc_37175, out10_37177, w_37181, keep4_37185);
if (truthy(({ const Value t69718 = ({ const Value t69714 = ({ const Value t69712 = ({ const Value t69711 = ({ const Value t69710 = get(a2_37248, NM(628), SITE(43073)); !truthy(t69710) ? t69710 : get(b_37250, NM(628), SITE(43074)); }); !truthy(t69711) ? t69711 : get(b_37250, NM(586), SITE(43075)); }); !truthy(t69712) ? t69712 : Value(!truthy(get(get(b_37250, NM(586), SITE(43076)), NM(855), SITE(43077)))); }); !truthy(t69714) ? t69714 : Value((std::fabs(({ Value t69713 = get(a2_37248, NM(140), SITE(43078)); (num(t69713) - num(get(b_37250, NM(140), SITE(43079)))); })) < 1.2)); }); !truthy(t69718) ? t69718 : Value((std::fabs(({ Value t69717 = get(a2_37248, NM(140), SITE(43080)); (num(t69717) - num(({ const Value t69715 = w_37181; ({ const Value t69716[] = {Value(X_37246)}; invoke(t69715, NM(42), SITE(43081), t69716, uint32_t(1)); }); }))); })) < 1.3)); }))) {
(void)(now4_37247 = made(SHAPE(669), {Value(X_37246), a2_37248, m3_37249, b_37250, ({ const Value t69719[] = {get(({ const Value t69720 = sc_37175; ({ const Value t69721[] = {Value(X_37246), Value(48.0), get(a2_37248, NM(140), SITE(43082)), side8_37201}; invoke(t69720, NM(1787), SITE(43083), t69721, uint32_t(4)); }); }), NM(186), SITE(43084)), Value(0.7)}; call(G.mul2_4257, undefined, t69719, uint32_t(2)); }), Value((0.22 + (0.1 * num(({ const Value t69722[] = {sd_37184, Value(1899.0), Value(n3_37245), side8_37201}; call(G.hash_268, undefined, t69722, uint32_t(4)); })))))}));
}
}
}
if (truthy(({ const Value t69723 = now4_37247; !truthy(t69723) ? t69723 : last4_37203; }))) {
{
Value A3_37251 = last4_37203; Value B14_37252 = now4_37247; Value c2_37253 = get(A3_37251, NM(186), SITE(43085));
(void)({ Value t69736 = ({ const Value t69724 = get(A3_37251, NM(60), SITE(43086)); ({ const Value t69725[] = {Value((num(get(get(A3_37251, NM(60), SITE(43087)), NM(140), SITE(43088))) - 0.1))}; invoke(t69724, NM(124), SITE(43089), t69725, uint32_t(1)); }); }); Value t69737 = ({ const Value t69726 = get(B14_37252, NM(60), SITE(43090)); ({ const Value t69727[] = {Value((num(get(get(B14_37252, NM(60), SITE(43091)), NM(140), SITE(43092))) - 0.1))}; invoke(t69726, NM(124), SITE(43093), t69727, uint32_t(1)); }); }); Value t69738 = ({ const Value t69728 = get(B14_37252, NM(302), SITE(43094)); ({ const Value t69729[] = {({ Value t69730 = get(get(B14_37252, NM(302), SITE(43095)), NM(140), SITE(43096)); add(t69730, get(B14_37252, NM(174), SITE(43097))); })}; invoke(t69728, NM(124), SITE(43098), t69729, uint32_t(1)); }); }); Value t69739 = ({ const Value t69731 = get(A3_37251, NM(302), SITE(43099)); ({ const Value t69732[] = {({ Value t69733 = get(get(A3_37251, NM(302), SITE(43100)), NM(140), SITE(43101)); add(t69733, get(A3_37251, NM(174), SITE(43102))); })}; invoke(t69731, NM(124), SITE(43103), t69732, uint32_t(1)); }); }); Value t69740 = ({ const Value t69734[] = {c2_37253, Value(0.96)}; call(G.mul2_4257, undefined, t69734, uint32_t(2)); }); Value t69741 = f4301(get(A3_37251, NM(477), SITE(43104)), Value(0.0)); Value t69742 = f4301(get(B14_37252, NM(477), SITE(43105)), Value(0.0)); Value t69743 = f4301(get(B14_37252, NM(477), SITE(43106)), Value(1.0)); Value t69744 = f4301(get(A3_37251, NM(477), SITE(43107)), Value(1.0)); f4304(t69736, t69737, t69738, t69739, t69740, t69741, t69742, t69743, t69744, ({ const Value t69735[] = {c2_37253, Value(1.06)}; call(G.mul2_4257, undefined, t69735, uint32_t(2)); }), side8_37201, L5_37176); });
(void)({ Value t69757 = ({ const Value t69745 = get(A3_37251, NM(302), SITE(43108)); ({ const Value t69746[] = {({ Value t69747 = get(get(A3_37251, NM(302), SITE(43109)), NM(140), SITE(43110)); add(t69747, get(A3_37251, NM(174), SITE(43111))); })}; invoke(t69745, NM(124), SITE(43112), t69746, uint32_t(1)); }); }); Value t69758 = ({ const Value t69748 = get(B14_37252, NM(302), SITE(43113)); ({ const Value t69749[] = {({ Value t69750 = get(get(B14_37252, NM(302), SITE(43114)), NM(140), SITE(43115)); add(t69750, get(B14_37252, NM(174), SITE(43116))); })}; invoke(t69748, NM(124), SITE(43117), t69749, uint32_t(1)); }); }); Value t69759 = ({ const Value t69751 = get(B14_37252, NM(129), SITE(43118)); ({ const Value t69752[] = {Value((num(get(get(B14_37252, NM(129), SITE(43119)), NM(140), SITE(43120))) - 0.1))}; invoke(t69751, NM(124), SITE(43121), t69752, uint32_t(1)); }); }); Value t69760 = ({ const Value t69753 = get(A3_37251, NM(129), SITE(43122)); ({ const Value t69754[] = {Value((num(get(get(A3_37251, NM(129), SITE(43123)), NM(140), SITE(43124))) - 0.1))}; invoke(t69753, NM(124), SITE(43125), t69754, uint32_t(1)); }); }); Value t69761 = ({ const Value t69755[] = {c2_37253, Value(1.04)}; call(G.mul2_4257, undefined, t69755, uint32_t(2)); }); Value t69762 = f4301(get(A3_37251, NM(477), SITE(43126)), Value(1.0)); Value t69763 = f4301(get(B14_37252, NM(477), SITE(43127)), Value(1.0)); Value t69764 = f4301(get(B14_37252, NM(477), SITE(43128)), Value(2.0)); Value t69765 = f4301(get(A3_37251, NM(477), SITE(43129)), Value(2.0)); f4304(t69757, t69758, t69759, t69760, t69761, t69762, t69763, t69764, t69765, ({ const Value t69756[] = {c2_37253, Value(0.8)}; call(G.mul2_4257, undefined, t69756, uint32_t(2)); }), side8_37201, L5_37176); });
}
}
(void)(last4_37203 = now4_37247);
}
} }
}
}
return undefined;
}
// g 130975
Value f4326(Value v_37418, Value S44_37374, double z_37414, double mid6_37382) { 
return listed({({ Value t70024 = element(v_37418, 0.0); add(t70024, Value((({ Value t70023 = element(v_37418, 0.0); less(t70023, Value((num(({ Value t70022 = get(S44_37374, NM(60), SITE(43297)); add(t70022, get(S44_37374, NM(129), SITE(43298))); })) / 2.0)), 1); }) ? z_37414 : (-z_37414)))); }), ({ Value t70025 = element(v_37418, 1.0); add(t70025, Value((less(element(v_37418, 1.0), Value(mid6_37382), 1) ? z_37414 : (-z_37414)))); })});
}
// wordMesh 131159
Value f4339(Value sc_37527, Value i_37528, Value out10_37529) { Globals& G = *now_; 
Value c2_37530 = get(i_37528, NM(1820), SITE(43391)); Value V5_37531 = Value(array()); Value k_37532 = ({ const Value t70189[] = {get(get(get(sc_37527, NM(4), SITE(43392)), NM(104), SITE(43393)), NM(80), SITE(43394)), get(i_37528, NM(495), SITE(43395))}; call(G.kindOf2_1303, undefined, t70189, uint32_t(2)); });
Value S44_37534 = element(G.SLABS_1268, k_37532); Value own9_37535 = ({ const Value t70191 = S44_37534; !truthy(t70191) ? t70191 : ({ const Value t70190 = Value(function(w4341, "", 0, {S44_37534}, 2)); call(t70190, undefined, nullptr, uint32_t(0)); }); });
for (Walk t70192(({ const Value t70197 = ({ const Value t70196 = ({ const Value t70194 = own9_37535; truthy(t70194) ? t70194 : element(G.HANG_4297, k_37532); }); truthy(t70196) ? t70196 : ({ Value t70195 = G.HANG_4297; element(t70195, get(get(get(sc_37527, NM(4), SITE(43396)), NM(104), SITE(43397)), NM(80), SITE(43398))); }); }); truthy(t70197) ? t70197 : G.FLAT_4298; })); t70192.next();) { const Value t70193 = listOf(t70192.now()); Value road7_37544 = element(t70193, 0.0); Value x_37545 = element(t70193, 1.0); Value o_37546 = element(t70193, 2.0); Value h4_37547 = element(t70193, 3.0); Value z_37548 = element(t70193, 4.0);
{
Value p_37550 = ({ Value t70198 = get(c2_37530, NM(321), SITE(43399)); f4342(t70198, get(c2_37530, NM(368), SITE(43400)), road7_37544, i_37528, x_37545, z_37548, o_37546, h4_37547, sc_37527, out10_37529); }); Value q2_37551 = ({ Value t70199 = get(c2_37530, NM(322), SITE(43401)); f4342(t70199, get(c2_37530, NM(368), SITE(43402)), road7_37544, i_37528, x_37545, z_37548, o_37546, h4_37547, sc_37527, out10_37529); }); Value r4_37552 = ({ Value t70200 = get(c2_37530, NM(322), SITE(43403)); f4342(t70200, get(c2_37530, NM(369), SITE(43404)), road7_37544, i_37528, x_37545, z_37548, o_37546, h4_37547, sc_37527, out10_37529); }); Value t_37553 = ({ Value t70201 = get(c2_37530, NM(321), SITE(43405)); f4342(t70201, get(c2_37530, NM(369), SITE(43406)), road7_37544, i_37528, x_37545, z_37548, o_37546, h4_37547, sc_37527, out10_37529); });
for (Walk t70202(listed({listed({p_37550, Value(0.0), Value(1.0)}), listed({q2_37551, Value(1.0), Value(1.0)}), listed({r4_37552, Value(1.0), Value(0.0)}), listed({p_37550, Value(0.0), Value(1.0)}), listed({r4_37552, Value(1.0), Value(0.0)}), listed({t_37553, Value(0.0), Value(0.0)})})); t70202.next();) { const Value t70203 = listOf(t70202.now()); Value v_37556 = element(t70203, 0.0); Value u_37557 = element(t70203, 1.0); Value w_37558 = element(t70203, 2.0);
(void)({ const Value t70204 = V5_37531; ({ Arr* t70205 = array(3); spread(t70205, v_37556); t70205->push(u_37557); t70205->push(w_37558); const Value t70205r = invoke(t70204, NM(2), SITE(43407), t70205->a, uint32_t(t70205->n)); keep(t70205); t70205r; }); });
}
}
}
return ({ const Value t70206[] = {V5_37531}; construct(global(NM(205), SITE(43408)), t70206, uint32_t(1)); });
}
// arm3 132379
Value f4432(double s2_38321, double ex_38322, double ey_38323, double hx8_38324, double hy2_38325, double sh4_38290, Value sleeve2_38294, Value worn4_38285, Value top3_38277, Value skin4_38274, Value hand7_38295, double lean6_38292, double hip_38289, Value L5_38282, double n3_38261) { Globals& G = *now_; 
(void)f4428(listed({listed({Value(((s2_38321 * 0.19) + f4431(sh4_38290, lean6_38292, hip_38289))), Value((sh4_38290 - 0.05))}), listed({Value(ex_38322), Value(ey_38323)})}), 0.1, sleeve2_38294, L5_38282);
(void)({ Value t71475 = listed({listed({Value(ex_38322), Value(ey_38323)}), listed({Value(hx8_38324), Value(hy2_38325)})}); f4428(t71475, 0.085, ((((equal(worn4_38285, TX(2590)) || equal(worn4_38285, TX(2591))) || equal(worn4_38285, TX(2588))) || (((less(f4427(6.0, n3_38261), Value(0.5), 3) && !truthy(element(G.LONG6_4373, worn4_38285))) && !equal(worn4_38285, TX(765))) && !equal(worn4_38285, TX(2581)))) ? top3_38277 : skin4_38274), L5_38282); });
(void)f4429(hx8_38324, hy2_38325, 0.055, 0.055, skin4_38274, L5_38282);
(void)({ const Value t71476 = hand7_38295; ({ const Value t71477[] = {listed({Value(hx8_38324), Value(hy2_38325)})}; invoke(t71476, NM(2), SITE(44014), t71477, uint32_t(1)); }); });
return undefined;
}
// function 137938
Value w4691(const Call& c) { (void)c;     Value s2_40066 = c[0]; 
return made(SHAPE(704), {s2_40066, listed({Value(({ Value t74441 = get(s2_40066, NM(321), SITE(46044)); Jmin(num(t74441), num(({ const Value t74440 = ({ Value t74438; t74438 = ({ const Value t74439 = get(s2_40066, NM(565), SITE(46045)); if (t74439.none()) goto L74437; get(t74439, NM(321), SITE(46046)); }); L74437: t74438; }); !t74440.none() ? t74440 : Value(1000000000.0); }))); })), get(s2_40066, NM(368), SITE(46047)), Value(({ Value t74446 = get(s2_40066, NM(322), SITE(46048)); Jmax(num(t74446), num(({ const Value t74445 = ({ Value t74443; t74443 = ({ const Value t74444 = get(s2_40066, NM(565), SITE(46049)); if (t74444.none()) goto L74442; get(t74444, NM(322), SITE(46050)); }); L74442: t74443; }); !t74445.none() ? t74445 : Value((-1000000000.0)); }))); })), f4688(s2_40066)}), Value((!equal(get(f4687(s2_40066), NM(1869), SITE(46051)), TX(2611)) && !equal(get(f4687(s2_40066), NM(1869), SITE(46052)), TX(2299))))});
}
// round14 137950
double f4698(Value p_40081, Value q2_40082) { 
return (((!truthy(get(p_40081, NM(103), SITE(46112))) || !truthy(get(q2_40082, NM(103), SITE(46113)))) || (!equal(get(get(p_40081, NM(103), SITE(46114)), NM(83), SITE(46115)), TX(143)) && !equal(get(get(q2_40082, NM(103), SITE(46116)), NM(83), SITE(46117)), TX(143)))) ? 0.0 : (0.25 * ({ Value t74470 = get(get(p_40081, NM(103), SITE(46108)), NM(1074), SITE(46109)); Jmin(num(t74470), num(get(get(q2_40082, NM(103), SITE(46110)), NM(1074), SITE(46111)))); })));
}
// function 137953
Value w4701(const Call& c) { (void)c;   const Value p_40087 = c.fn->held_()[0];  Value e_40089 = c[0]; 
return Value(equal(element(e_40089, 0.0), p_40087));
}
// at19 138277
Value f4732(Value x_40330, Value b_40331, Value X_40288, Value ex_40294, Value eb_40295, Value Z7_40289) { 
return listed({({ Value t74822 = add(X_40288, Value((num(element(ex_40294, 0.0)) * num(x_40330)))); add(t74822, Value((num(element(eb_40295, 0.0)) * num(b_40331)))); }), ({ Value t74823 = add(Z7_40289, Value((num(element(ex_40294, 1.0)) * num(x_40330)))); add(t74823, Value((num(element(eb_40295, 1.0)) * num(b_40331)))); })});
}
// at19 140150
Value f4899(Value X_41402, Value o_41403, Value h4_41404, Value out10_41377, Value cache2_41382, Value sc_41375) { 
Value p_41405 = f4898(X_41402, cache2_41382, sc_41375, out10_41377);
return listed({({ Value t76970 = get(p_41405, NM(7), SITE(47840)); add(t76970, Value((num(get(p_41405, NM(186), SITE(47841))) * num(o_41403)))); }), add(Value(({ Value t76971 = get(p_41405, NM(542), SITE(47842)); (num(t76971) - num(get(out10_41377, NM(8), SITE(47843)))); })), h4_41404), ({ Value t76972 = get(p_41405, NM(493), SITE(47844)); add(t76972, Value((num(get(p_41405, NM(126), SITE(47845))) * num(o_41403)))); })});
}
// function 140665
Value w4990(const Call& c) { (void)c;   const double M7_41981 = num(c.fn->held_()[0]); const double X_41974 = num(c.fn->held_()[1]); const double r4_41977 = num(c.fn->held_()[2]); const double z_41975 = num(c.fn->held_()[3]); const double b_41978 = num(c.fn->held_()[4]); const Value side8_41976 = c.fn->held_()[5]; const double y_41982 = num(c.fn->held_()[6]); const Value sc_41897 = c.fn->held_()[7]; const Value out10_41901 = c.fn->held_()[8];  Value __41987 = c[0]; Value i_41988 = c[1]; 
double g_41989 = ((num(i_41988) / M7_41981) * 6.2832); double x_41990 = (X_41974 + (r4_41977 * std::cos(g_41989))); double v_41991 = (z_41975 + ((b_41978 * std::sin(g_41989)) * (1.0 + (0.16 * std::sin(((g_41989 * 3.0) + X_41974)))))); Value q2_41992 = f4983(x_41990, Value(v_41991), side8_41976, sc_41897, out10_41901);
return listed({({ const Value t77632 = q2_41992; ({ const Value t77633[] = {add(get(q2_41992, NM(140), SITE(48252)), Value(y_41982))}; invoke(t77632, NM(549), SITE(48253), t77633, uint32_t(1)); }); }), Value(Jmod(x_41990, 4000.0)), Value((num(side8_41976) * v_41991))});
}
// function 144503
Value w5127(const Call& c) { (void)c;   const Value ring7_42730 = c.fn->held_()[0]; const Value n3_42732 = c.fn->held_()[1]; const Value m3_42733 = c.fn->held_()[2]; const double M7_42726 = num(c.fn->held_()[3]);  Value l_42797 = c[0]; Value i_42798 = c[1]; 
return ({ const Value t79347 = l_42797; ({ const Value t79348[] = {Value(function(w5128, "", 2, {ring7_42730, i_42798, n3_42732, l_42797, m3_42733, Value(M7_42726)}, 2))}; invoke(t79347, NM(16), SITE(49260), t79348, uint32_t(1)); }); });
}
// f3 144589
Value w5153(const Call& c) { (void)c;   const double tw_42478 = num(c.fn->held_()[0]); const double kE_42480 = num(c.fn->held_()[1]); const double S44_42468 = num(c.fn->held_()[2]); const double sideY_42477 = num(c.fn->held_()[3]); const double th2_42479 = num(c.fn->held_()[4]); const double TT_42470 = num(c.fn->held_()[5]);  Value p_42892 = c[0]; 
return ({ double t79516 = (-num(element(p_42892, 0.0))); f5111(Value(t79516), element(p_42892, 1.0), Value(1.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); });
}
// function 144960
Value w5238(const Call& c) { (void)c;   const Value A3_43417 = c.fn->held_()[0];  Value v_43424 = c[0]; Value i_43425 = c[1]; 
return Value((num(v_43424) - num(element(element(A3_43417, 0.0), i_43425))));
}
// function 147546
Value w5308(const Call& c) { (void)c;   const Value k_43791 = c.fn->held_()[0];  Value v_43821 = c[0]; Value i_43822 = c[1]; 
return Value(({ double t80365 = (({ double t80364 = ({ double t80363 = (num(v_43821) * 0.87); (t80363 * (0.36 + (0.64 * num(get(k_43791, NM(193), SITE(49778)))))); }); (t80364 / num(element(get(k_43791, NM(168), SITE(49779)), i_43822))); }) + 1.0); (t80365 - (0.87 * (0.36 + (0.64 * num(get(k_43791, NM(193), SITE(49780))))))); }));
}
// lean4 156598
Value f5441(Value m3_44849, Value o_44850, double ox_44851, double oy_44852, Value S44_44853) { 
if (truthy(S44_44853)) {
{
double d_44854 = (Jmin(0.1, ox_44851) * 0.6);
(void)({ const Value t82553 = m3_44849; const Value t82555 = get(t82553, NM(296), SITE(51325)); const Value t82556 = add(t82555, Value((({ Value t82557 = get(m3_44849, NM(103), SITE(51327)); less(t82557, get(o_44850, NM(103), SITE(51328)), 1); }) ? d_44854 : (-Jmin(d_44854, Jmax(0.0, num(get(m3_44849, NM(296), SITE(51326))))))))); set(t82553, NM(296), t82556, SITE(51329)); t82556; });
}
} else {
{
double x_44855 = (Jmin(0.03, (oy_44852 / 2.0)) * (({ Value t82558 = get(m3_44849, NM(8), SITE(51330)); less(t82558, get(o_44850, NM(8), SITE(51331)), 3); }) ? 1.0 : (-1.0)));
(void)({ const Value t82559 = m3_44849; const Value t82561 = get(t82559, NM(8), SITE(51332)); const Value t82562 = add(t82561, Value(x_44855)); set(t82559, NM(8), t82562, SITE(51333)); t82562; });
(void)({ const Value t82564 = add(({ const Value t82563 = get(m3_44849, NM(2047), SITE(51334)); truthy(t82563) ? t82563 : Value(0.0); }), Value(x_44855)); set(m3_44849, NM(2047), t82564, SITE(51335)); t82564; });
}
}
return undefined;
}
// bubble2 162414
Value f5465(Value x_45020, Value text2_45021, Value a2_45022, double top3_45023, Value w_45024, double alpha_45025, Value wide4_45026) { Globals& G = *now_; if (missing(alpha_45025)) alpha_45025 = 1.0; if (missing(wide4_45026)) wide4_45026 = Value(128.0); 
if (!(alpha_45025 > 0.01)) {
return undefined;
}
(void)({ const Value t82810 = ({ const Value t82809[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t82809, uint32_t(2)); }); set(x_45020, NM(26), t82810, SITE(51535)); t82810; });
Value words2_45027 = ({ const Value t82811 = text2_45021; ({ const Value t82812[] = {TX(67)}; invoke(t82811, NM(20), SITE(51536), t82812, uint32_t(1)); }); }); Value L5_45028 = listed({TX(2)});
for (Walk t82813(words2_45027); t82813.next();) { Value q2_45034 = t82813.now();
{
Value s2_45035 = (truthy(({ const Value t82816 = L5_45028; ({ const Value t82817[] = {Value((-1.0))}; invoke(t82816, NM(81), SITE(51538), t82817, uint32_t(1)); }); })) ? add(add(({ const Value t82814 = L5_45028; ({ const Value t82815[] = {Value((-1.0))}; invoke(t82814, NM(81), SITE(51537), t82815, uint32_t(1)); }); }), TX(67)), q2_45034) : q2_45034);
if (truthy(({ const bool t82822 = less(get(({ const Value t82818 = x_45020; ({ const Value t82819[] = {s2_45035}; invoke(t82818, NM(28), SITE(51539), t82819, uint32_t(1)); }); }), NM(29), SITE(51540)), wide4_45026, 1); !t82822 ? Value(t82822) : ({ const Value t82820 = L5_45028; ({ const Value t82821[] = {Value((-1.0))}; invoke(t82820, NM(81), SITE(51541), t82821, uint32_t(1)); }); }); }))) {
(void)({ const Value t82823 = L5_45028; ({ const Value t82824[] = {q2_45034}; invoke(t82823, NM(2), SITE(51542), t82824, uint32_t(1)); }); });
} else {
(void)({ const Value t82825 = s2_45035; put(L5_45028, Value((num(lengthOf(L5_45028, SITE(51543))) - 1.0)), t82825); t82825; });
}
}
}
double W9_45029 = num(add(({ const Value t82826 = global(NM(14), SITE(51544)); ({ Arr* t82827 = array(1); spread(t82827, ({ const Value t82828 = L5_45028; ({ const Value t82829[] = {Value(function(w5466, "", 1, {x_45020}, 2))}; invoke(t82828, NM(16), SITE(51545), t82829, uint32_t(1)); }); })); const Value t82827r = invoke(t82826, NM(130), SITE(51546), t82827->a, uint32_t(t82827->n)); keep(t82827); t82827r; }); }), Value(14.0))); double H7_45030 = ((num(lengthOf(L5_45028, SITE(51547))) * 14.0) + 8.0); Value l_45031 = ({ const Value t82830[] = {Value((num(a2_45022) - (W9_45029 * 0.5))), Value(4.0), Value(((num(w_45024) - W9_45029) - 4.0))}; call(G.clamp26_5401, undefined, t82830, uint32_t(3)); }); double y_45032 = Jmax(3.0, ((top3_45023 - H7_45030) - 7.0)); Value p_45033 = ({ const Value t82831[] = {a2_45022, add(l_45031, Value(10.0)), Value((num(add(l_45031, Value(W9_45029))) - 10.0))}; call(G.clamp26_5401, undefined, t82831, uint32_t(3)); });
(void)({ const Value t82832 = x_45020; invoke(t82832, NM(35), SITE(51548), nullptr, uint32_t(0)); });
(void)({ const double t82833 = alpha_45025; set(x_45020, NM(30), Value(t82833), SITE(51549)); t82833; });
(void)({ const Value t82834 = TX(2892); set(x_45020, NM(27), t82834, SITE(51550)); t82834; });
(void)({ const Value t82835 = G.INK8_5404; set(x_45020, NM(289), t82835, SITE(51551)); t82835; });
(void)({ const double t82836 = 1.2; set(x_45020, NM(290), Value(t82836), SITE(51552)); t82836; });
(void)({ const Value t82837 = x_45020; invoke(t82837, NM(119), SITE(51553), nullptr, uint32_t(0)); });
(void)({ const Value t82838 = x_45020; ({ const Value t82839[] = {l_45031, Value(y_45032), Value(W9_45029), Value(H7_45030), Value(6.0)}; invoke(t82838, NM(1626), SITE(51554), t82839, uint32_t(5)); }); });
(void)({ const Value t82840 = x_45020; invoke(t82840, NM(291), SITE(51555), nullptr, uint32_t(0)); });
(void)({ const Value t82841 = x_45020; invoke(t82841, NM(204), SITE(51556), nullptr, uint32_t(0)); });
(void)({ const Value t82842 = x_45020; invoke(t82842, NM(119), SITE(51557), nullptr, uint32_t(0)); });
(void)({ const Value t82843 = x_45020; ({ const Value t82844[] = {Value((num(p_45033) - 5.0)), Value(((y_45032 + H7_45030) - 0.6))}; invoke(t82843, NM(326), SITE(51558), t82844, uint32_t(2)); }); });
(void)({ const Value t82845 = x_45020; ({ const Value t82846[] = {p_45033, Value(((y_45032 + H7_45030) + 6.0))}; invoke(t82845, NM(276), SITE(51559), t82846, uint32_t(2)); }); });
(void)({ const Value t82847 = x_45020; ({ const Value t82848[] = {add(p_45033, Value(5.0)), Value(((y_45032 + H7_45030) - 0.6))}; invoke(t82847, NM(276), SITE(51560), t82848, uint32_t(2)); }); });
(void)({ const Value t82849 = x_45020; invoke(t82849, NM(204), SITE(51561), nullptr, uint32_t(0)); });
(void)({ const Value t82850 = x_45020; invoke(t82850, NM(119), SITE(51562), nullptr, uint32_t(0)); });
(void)({ const Value t82851 = x_45020; ({ const Value t82852[] = {Value((num(p_45033) - 5.0)), Value((y_45032 + H7_45030))}; invoke(t82851, NM(326), SITE(51563), t82852, uint32_t(2)); }); });
(void)({ const Value t82853 = x_45020; ({ const Value t82854[] = {p_45033, Value(((y_45032 + H7_45030) + 6.0))}; invoke(t82853, NM(276), SITE(51564), t82854, uint32_t(2)); }); });
(void)({ const Value t82855 = x_45020; ({ const Value t82856[] = {add(p_45033, Value(5.0)), Value((y_45032 + H7_45030))}; invoke(t82855, NM(276), SITE(51565), t82856, uint32_t(2)); }); });
(void)({ const Value t82857 = x_45020; invoke(t82857, NM(291), SITE(51566), nullptr, uint32_t(0)); });
(void)({ const Value t82858 = TX(2893); set(x_45020, NM(27), t82858, SITE(51567)); t82858; });
(void)({ const Value t82859 = TX(11); set(x_45020, NM(31), t82859, SITE(51568)); t82859; });
(void)({ const Value t82860 = L5_45028; ({ const Value t82861[] = {Value(function(w5467, "", 2, {x_45020, l_45031, Value(W9_45029), Value(y_45032)}, 2))}; invoke(t82860, NM(21), SITE(51569), t82861, uint32_t(1)); }); });
(void)({ const Value t82862 = x_45020; invoke(t82862, NM(40), SITE(51570), nullptr, uint32_t(0)); });
(void)({ const Value t82863 = TX(13); set(x_45020, NM(31), t82863, SITE(51571)); t82863; });
return listed({l_45031, Value(y_45032), Value(W9_45029), Value(H7_45030)});
}
// function 164990
Value w5514(const Call& c) { (void)c;   const double flip4_45296 = num(c.fn->held_()[0]); const Value b_45295 = c.fn->held_()[1];  const Value t83383 = listOf(c[0]); Value p_45315 = element(t83383, 0.0); Value q2_45316 = element(t83383, 1.0); 
return listed({Value((50.0 + ({ double t83385 = (flip4_45296 * ({ double t83384 = (num(p_45315) - num(get(b_45295, NM(117), SITE(52055)))); (t83384 - (num(get(b_45295, NM(4), SITE(52056))) / 2.0)); })); (t83385 * num(get(b_45295, NM(116), SITE(52057)))); }))), Value((24.0 + ({ double t83387 = (flip4_45296 * ({ double t83386 = (num(q2_45316) - num(get(b_45295, NM(174), SITE(52058)))); (t83386 - (num(get(b_45295, NM(140), SITE(52059))) / 2.0)); })); (t83387 * num(get(b_45295, NM(116), SITE(52060)))); })))});
}
// function 171024
Value w5570(const Call& c) { (void)c;   const Value c2_45647 = c.fn->held_()[0];  Value q2_45653 = c[0]; 
return Value(({ Value t84031 = get(q2_45653, NM(6), SITE(52716)); equal(t84031, get(c2_45647, NM(495), SITE(52717))); }));
}
// other2 170643
Value f5601(Value b_45738) { Globals& G = *now_; 
return ({ const Value t84263 = get(b_45738, NM(400), SITE(52973)); !truthy(t84263) ? t84263 : Value(!!truthy(({ Value t84258; t84258 = get(({ const Value t84262 = ({ const Value t84260 = get(({ Value t84259 = G.KITS_130; element(t84259, get(b_45738, NM(152), SITE(52974))); }), NM(869), SITE(52975)); ({ const Value t84261[] = {Value(function(w5602, "", 1, {}, 2))}; invoke(t84260, NM(208), SITE(52976), t84261, uint32_t(1)); }); }); if (t84262.none()) goto L84257; get(t84262, NM(400), SITE(52977)); }), NM(2185), SITE(52978)); L84257: t84258; }))); });
}
// dreamFor 170648
Value f5606(Value s2_45748, Value c2_45749, Box* die2_45496) { 
Value k_45750 = ({ const Value t84279 = f5603(s2_45748, die2_45496); ({ const Value t84280[] = {Value(function(w5607, "", 1, {c2_45749}, 2))}; invoke(t84279, NM(208), SITE(52994), t84280, uint32_t(1)); }); });
return (truthy(({ const Value t84283 = k_45750; !truthy(t84283) ? t84283 : Value(!truthy(({ const Value t84282 = get(get(s2_45748, NM(2143), SITE(52995)), NM(2146), SITE(52996)); !truthy(t84282) ? t84282 : Value(({ Value t84281 = get(get(get(s2_45748, NM(2143), SITE(52997)), NM(2146), SITE(52998)), NM(80), SITE(52999)); !equal(t84281, get(c2_45749, NM(80), SITE(53000))); })); }))); })) ? k_45750 : TX(2));
}
// prize 172771
Value f5768(Value s2_46266, Value v_46267, Value what_46268, Value bonus_46269) { Globals& G = *now_; if (missing(what_46268)) what_46268 = TX(3351); if (missing(bonus_46269)) bonus_46269 = Value(true); 
(void)(v_46267 = Value(Jround(({ double t85555 = ({ Value t85550 = v_46267; (num(t85550) * num((truthy(bonus_46269) ? ({ Value t85549 = G.LEVELPAY_5759; element(t85549, get(s2_46266, NM(702), SITE(54208))); }) : Value(1.0)))); }); (t85555 * (truthy(({ const bool t85554 = equal(what_46268, TX(3351)); !t85554 ? Value(t85554) : ({ Value t85552; t85552 = ({ const Value t85553 = get(s2_46266, NM(2240), SITE(54209)); if (t85553.none()) goto L85551; get(t85553, NM(2137), SITE(54210)); }); L85551: t85552; }); })) ? G.CLUTCHPAY_5762 : 1.0)); }))));
if (truthy(({ const Value t85559 = ({ Value t85557; t85557 = ({ const Value t85558 = get(s2_46266, NM(2240), SITE(54211)); if (t85558.none()) goto L85556; get(t85558, NM(87), SITE(54212)); }); L85556: t85557; }); !truthy(t85559) ? t85559 : Value(equal(what_46268, TX(3351))); }))) {
(void)(v_46267 = Value(Jround(({ Value t85560 = v_46267; (num(t85560) * num(get(get(s2_46266, NM(2240), SITE(54213)), NM(87), SITE(54214)))); }))));
}
(void)f5767(s2_46266, v_46267, what_46268);
if (truthy(({ const Value t85564 = ({ const Value t85561 = get(s2_46266, NM(2175), SITE(54215)); !truthy(t85561) ? t85561 : Value(less(v_46267, Value(0.0), 1)); }); !truthy(t85564) ? t85564 : ({ const Value t85562 = listed({TX(3351), TX(3352)}); ({ const Value t85563[] = {what_46268}; invoke(t85562, NM(443), SITE(54216), t85563, uint32_t(1)); }); }); }))) {
{
double q2_46270 = ({ Value t85565 = get(get(s2_46266, NM(2175), SITE(54217)), NM(12), SITE(54218)); Jmin(num(t85565), Jround((num(v_46267) * 0.3))); });
(void)({ const Value t85566 = get(s2_46266, NM(2175), SITE(54219)); const Value t85568 = get(t85566, NM(12), SITE(54220)); const double t85569 = (num(t85568) - q2_46270); set(t85566, NM(12), Value(t85569), SITE(54221)); t85569; });
(void)f5767(s2_46266, Value((-q2_46270)), TX(3353));
if (less(get(get(s2_46266, NM(2175), SITE(54222)), NM(12), SITE(54223)), Value(0.0), 2)) {
{
(void)({ const Value t85570 = null; set(s2_46266, NM(2175), t85570, SITE(54224)); t85570; });
(void)({ const Value t85571[] = {s2_46266, TX(3354)}; call(G.note_5786, undefined, t85571, uint32_t(2)); });
}
}
}
}
return v_46267;
}
Value w5768(const Call& c) { (void)c;  return Value(f5768(c[0], c[1], c[2], c[3])); }
// function 172955
Value w5781(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_46342 = c.fn->held_()[0]; const Value s2_46341 = c.fn->held_()[1];  Value id_46344 = c[0]; 
return ({ const Value t85782 = ({ const Value t85778 = get(element(G.RIVALS_5773, id_46344), NM(2295), SITE(54390)); ({ const Value t85779[] = {cls_46342}; invoke(t85778, NM(443), SITE(54391), t85779, uint32_t(1)); }); }); !truthy(t85782) ? t85782 : Value(({ Value t85781 = get(element(get(s2_46341, NM(2166), SITE(54392)), id_46344), NM(143), SITE(54393)); less(t85781, ({ const Value t85780[] = {s2_46341}; call(G.stamp2_5823, undefined, t85780, uint32_t(1)); }), 2); })); });
}
// prace 173113
Value w5802(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46388 = c.fn->held_()[0]; const Value car3_46383 = c.fn->held_()[1]; const Value q2_46387 = c.fn->held_()[2];   
return glue({({ const Value t85958[] = {({ const Value t85959[] = {r4_46388}; call(G.he_5781, undefined, t85959, uint32_t(1)); })}; call(G.cap3_5783, undefined, t85958, uint32_t(1)); }), TX(3403), ({ const Value t85960[] = {get(car3_46383, NM(495), SITE(54512))}; call(G.ride5_5735, undefined, t85960, uint32_t(1)); }), TX(3404), ({ const Value t85961[] = {r4_46388}; call(G.his_5782, undefined, t85961, uint32_t(1)); }), TX(3405), ({ const Value t85962[] = {r4_46388}; call(G.he_5781, undefined, t85962, uint32_t(1)); }), TX(3406), ({ const Value t85963[] = {get(get(q2_46387, NM(127), SITE(54513)), NM(2304), SITE(54514))}; call(G.money_5709, undefined, t85963, uint32_t(1)); }), TX(3407)});
}
// function 173310
Value w5829(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46484 = c.fn->held_()[0];  Value k_46492 = c[0]; 
return Value(({ Value t86368 = get(element(G.CARS6_5720, k_46492), NM(2163), SITE(54883)); less(t86368, Value((num(t_46484) - 1.0)), 3); }));
}
// function 173392
Value w5844(const Call& c) { (void)c;   const Value n3_46537 = c.fn->held_()[0];  Value x_46538 = c[0]; 
return Value(equal(get(x_46538, NM(1625), SITE(54960)), n3_46537));
}
// function 177559
Value w6133(const Call& c) { (void)c;   const Value t_47562 = c.fn->held_()[0];  Value q2_47570 = c[0]; 
return Value((less(t_47562, q2_47570, 0) ? 0.0 : std::exp(((-(num(t_47562) - num(q2_47570))) * 14.0))));
}
// box10 178415
Value f6209(Value c2_47812, Value what_47813) { Globals& G = *now_; 
const Value t90405 = c2_47812; needObject(t90405); Value G22_47814 = get(t90405, NM(703), SITE(58272)); double up6_47815 = 1.62; Value X_47816 = ({ const Value t90406[] = {get(G22_47814, NM(476), SITE(58273)), Value((num(get(G22_47814, NM(186), SITE(58274))) - 1.3)), add(get(G22_47814, NM(186), SITE(58275)), Value(1.3))}; call(G.clamp46_6053, undefined, t90406, uint32_t(3)); }); double y02_47817 = (num(add(Value(up6_47815), get(G22_47814, NM(796), SITE(58276)))) - 0.03); double y12_47818 = 1.0; Value mx_47819 = add(X_47816, Value((({ Value t90407 = get(G22_47814, NM(476), SITE(58277)); less(t90407, get(G22_47814, NM(186), SITE(58278)), 1); }) ? (-0.62) : 0.62))); double dir_47820 = Jsign((num(X_47816) - num(mx_47819))); bool clu_47821 = equal(what_47813, TX(3006));
return made(SHAPE(1003), {what_47813, listed({X_47816, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(3159), what_47813})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.86), TX(4242), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(650)}), listed({Value(3.92), TX(650)}), listed({Value(4.27), TX(4241)})}), Value(function(w6210, "at", 1, {Value(y02_47817), Value(y12_47818), mx_47819, Value(dir_47820), X_47816, Value(up6_47815), G22_47814, Value(clu_47821)}, 0))});
}
// function 180782
Value w6372(const Call& c) { (void)c;   const Value X_48325 = c.fn->held_()[0]; const double y02_48326 = num(c.fn->held_()[1]);  Value p_48334 = c[0]; 
return ({ const Value t92114 = p_48334; ({ const Value t92115[] = {X_48325, Value(y02_48326), Value(function(w6373, "", 1, {}, 2))}; invoke(t92114, NM(664), SITE(59138), t92115, uint32_t(3)); }); });
}
// ribbonAt 180811
Value f6385(Value G22_48352) { 
return listed({Value((({ double t92179 = (num(get(G22_48352, NM(166), SITE(59163))) - 1.2); Jmin(t92179, ((num(({ Value t92178 = get(get(G22_48352, NM(149), SITE(59164)), NM(7), SITE(59165)); add(t92178, get(G22_48352, NM(186), SITE(59166))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 181004
Value w6422(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48479 = truthy(c.fn->held_()[0]); const Value G22_48478 = c.fn->held_()[1]; const Value t_48484 = c.fn->held_()[2];  Value p_48489 = c[0]; 
if (v_48479) {
(void)({ const Value t92390[] = {p_48489, Value((num(get(G22_48478, NM(2134), SITE(59343))) - 0.52)), ({ const Value t92391[] = {t_48484, Value(0.3), Value(4.0)}; call(G.S37_6195, undefined, t92391, uint32_t(3)); }), t_48484}; call(G.glitter_6226, undefined, t92390, uint32_t(4)); });
}
return undefined;
}
// function 181029
Value w6429(const Call& c) { (void)c;   const Value G22_48493 = c.fn->held_()[0];  Value p_48511 = c[0]; 
return ({ const Value t92422 = p_48511; ({ const Value t92423[] = {add(get(G22_48493, NM(166), SITE(59356)), Value(0.1)), Value(1.36), Value(function(w6430, "", 1, {}, 2))}; invoke(t92422, NM(664), SITE(59357), t92423, uint32_t(3)); }); });
}
// slide4 181072
Value f6448(Value t_48573, double x02_48568, Value G22_48565, double t0_48567) { Globals& G = *now_; 
return ({ const Value t92494[] = {Value(x02_48568), Value((num(get(G22_48565, NM(394), SITE(59403))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_48573) - t0_48567))) * 1.8))))}; call(G.mix24_6190, undefined, t92494, uint32_t(3)); });
}
// function 181111
Value w6463(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48615 = c[0]; 
return ({ const Value t92591[] = {p2_48615, Value(1.0)}; call(G.shadesOn_6202, undefined, t92591, uint32_t(2)); });
}
// function 181166
Value w6486(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48657 = c.fn->held_()[0]; const Value t_48667 = c.fn->held_()[1]; const double hit3_48659 = num(c.fn->held_()[2]);  Value p_48675 = c[0]; 
return ({ const Value t92690[] = {p_48675, get(P15_48657, NM(621), SITE(59565)), f6482(t_48667, hit3_48659), Value(0.0)}; call(G.mesh2_2490, undefined, t92690, uint32_t(4)); });
}
// function 182674
Value w6661(const Call& c) { (void)c;   Box* s2_49392 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_49392->v = Value(Jmod((num(s2_49392->v) * 16807.0), 2147483647.0)));
return Value((num(s2_49392->v) / 2147483647.0));
}
// sold 184394
Value f6694(Value c2_49555, Value d_49556) { Globals& G = *now_; 
const Value t94285 = c2_49555; needObject(t94285); Value P15_49557 = get(t94285, NM(876), SITE(60597)); Value G22_49558 = get(t94285, NM(703), SITE(60598)); Value a2_49559 = ({ const Value t94286[] = {P15_49557}; call(G.spot5_6349, undefined, t94286, uint32_t(1)); }); bool dealer2_49560 = equal(get(d_49556, NM(425), SITE(60599)), TX(4879)); Value b_49561 = (dealer2_49560 ? TX(4879) : (equal(get(d_49556, NM(425), SITE(60600)), TX(1168)) ? TX(4729) : TX(3636))); Value f3_49562 = get(G22_49558, NM(149), SITE(60601)); Value z_49563 = ({ const Value t94287[] = {b_49561, add(a2_49559, Value(0.2))}; construct(G.Way2_6036, t94287, uint32_t(2)); }); Value X_49564 = add(({ Value t94288 = get(f3_49562, NM(7), SITE(60602)); add(t94288, get(f3_49562, NM(61), SITE(60603))); }), Value(0.2));
(void)({ const Value t94295 = ({ const Value t94293 = ({ const Value t94291 = ({ const Value t94289 = z_49563; ({ const Value t94290[] = {Value((-1.0))}; invoke(t94289, NM(169), SITE(60604), t94290, uint32_t(1)); }); }); ({ const Value t94292[] = {TX(1209), Value(0.8)}; invoke(t94291, NM(1131), SITE(60605), t94292, uint32_t(2)); }); }); ({ const Value t94294[] = {X_49564, Value(1.1)}; invoke(t94293, NM(1127), SITE(60606), t94294, uint32_t(2)); }); }); ({ const Value t94296[] = {Value((-1.0))}; invoke(t94295, NM(169), SITE(60607), t94296, uint32_t(1)); }); });
Value kick_49565 = add(get(z_49563, NM(174), SITE(60608)), Value(0.45));
(void)({ const Value t94303 = ({ const Value t94301 = ({ const Value t94299 = ({ const Value t94297 = z_49563; ({ const Value t94298[] = {TX(1212), Value(1.1)}; invoke(t94297, NM(1131), SITE(60609), t94298, uint32_t(2)); }); }); ({ const Value t94300[] = {(dealer2_49560 ? TX(1376) : TX(1235)), Value(2.0), (dealer2_49560 ? made(SHAPE(181), {TX(31)}) : Value(object()))}; invoke(t94299, NM(1131), SITE(60610), t94300, uint32_t(3)); }); }); ({ const Value t94302[] = {a2_49559, Value(1.2)}; invoke(t94301, NM(1127), SITE(60611), t94302, uint32_t(2)); }); }); ({ const Value t94304[] = {Value(1.0)}; invoke(t94303, NM(169), SITE(60612), t94304, uint32_t(1)); }); });
Value t1_49566 = add(get(z_49563, NM(174), SITE(60613)), Value(1.6));
(void)({ const Value t94307 = ({ const Value t94305 = z_49563; ({ const Value t94306[] = {TX(497), Value(1.2)}; invoke(t94305, NM(1131), SITE(60614), t94306, uint32_t(2)); }); }); ({ const Value t94308[] = {TX(500), Value(5.4)}; invoke(t94307, NM(1131), SITE(60615), t94308, uint32_t(2)); }); });
Value t2_49567 = add(t1_49566, Value(3.4)); bool back6_49568 = equal(get(d_49556, NM(425), SITE(60616)), TX(4212)); Value len0_49569 = get(z_49563, NM(174), SITE(60617));
(void)({ const Value t94314 = ({ const Value t94311 = ({ const Value t94309 = z_49563; ({ const Value t94310[] = {Value((-1.0))}; invoke(t94309, NM(169), SITE(60618), t94310, uint32_t(1)); }); }); ({ const Value t94312[] = {(truthy(({ const Value t94313[] = {G22_49558}; call(G.pushed2_6354, undefined, t94313, uint32_t(1)); })) ? Value((num(get(get(G22_49558, NM(149), SITE(60619)), NM(7), SITE(60620))) - 0.25)) : get(G22_49558, NM(186), SITE(60621))), Value(1.6)}; invoke(t94311, NM(1127), SITE(60622), t94312, uint32_t(2)); }); }); ({ const Value t94315[] = {Value(1.0)}; invoke(t94314, NM(101), SITE(60623), t94315, uint32_t(1)); }); });
Value go4_49570 = add(get(z_49563, NM(174), SITE(60624)), Value(0.4)); Value len3_49571 = add(go4_49570, Value(3.4)); Value foot8_49572 = ({ const Value t94316[] = {G22_49558}; call(G.pushed2_6354, undefined, t94316, uint32_t(1)); }); bool girls_49573 = (equal(get(d_49556, NM(425), SITE(60625)), TX(1168)) && !truthy(foot8_49572)); Value line10_49574 = ({ Value t94317 = made(SHAPE(1166), {TX(4880), TX(4881), TX(4882), TX(4883)}); element(t94317, get(d_49556, NM(425), SITE(60626))); });
return made(SHAPE(1164), {len3_49571, ({ const Value t94318[] = {P15_49557, G22_49558}; call(G.look5_6350, undefined, t94318, uint32_t(2)); }), (girls_49573 ? listed({add(kick_49565, Value(2.2))}) : (truthy(foot8_49572) ? null : listed({add(go4_49570, Value(0.1))}))), Value((truthy(foot8_49572) ? 0.0 : (num(len3_49571) - 0.1))), ({ Arr* t94319 = array(2); t94319->push(listed({(back6_49568 ? add(t1_49566, Value(0.9)) : add(kick_49565, Value(0.5))), b_49561, line10_49574})); spread(t94319, (equal(get(d_49556, NM(425), SITE(60627)), TX(1168)) ? listed({listed({add(kick_49565, Value(3.6)), TX(1168), TX(4884)})}) : (dealer2_49560 ? listed({listed({add(t1_49566, Value(1.2)), b_49561, TX(4885)})}) : Value(array())))); Value{t94319}; }), ({ Arr* t94320 = array(4); t94320->push(listed({kick_49565, TX(4722), Value(0.0), Value(0.6)})); t94320->push(listed({t1_49566, TX(1139), Value(2.0), Value(0.7)})); t94320->push(listed({t2_49567, TX(1405), Value(0.0), Value(0.7)})); spread(t94320, (truthy(foot8_49572) ? Value(array()) : listed({listed({get(z_49563, NM(174), SITE(60628)), TX(1519), Value(0.0), Value(0.4)})}))); Value{t94320}; }), Value(function(w6695, "at", 1, {G22_49558, go4_49570, z_49563, a2_49559, t1_49566, kick_49565, t2_49567, Value(back6_49568), Value(dealer2_49560), len0_49569, d_49556, f3_49562, Value(girls_49573), foot8_49572, b_49561, P15_49557}, 0))});
}
// at 184506
Value w6727(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49655 = c.fn->held_()[0]; const double t1_49657 = num(c.fn->held_()[1]); const double off3_49659 = num(c.fn->held_()[2]); const double up6_49658 = num(c.fn->held_()[3]); const bool first4_49654 = truthy(c.fn->held_()[4]); const Value hx7_49662 = c.fn->held_()[5]; const double h4_49656 = num(c.fn->held_()[6]); const Value shots_49661 = c.fn->held_()[7]; const Value d_49651 = c.fn->held_()[8]; const Value P15_49652 = c.fn->held_()[9];  Value t_49665 = c[0]; 
Value y_49666 = made(SHAPE(1077), {TX(3154), a2_49655, Value(1.0), TX(500), t_49665}); Value o_49667 = ({ Value t94470 = listed({listed({Value(0.0), add(a2_49655, Value(0.86)), TX(500)}), listed({Value((t1_49657 + 1.1)), add(a2_49655, Value(0.86)), TX(1428)}), listed({Value((off3_49659 + 0.5)), add(a2_49655, Value(0.86)), TX(500)})}); f6108(t_49665, TX(4729), t94470, made(SHAPE(272), {Value((-1.0))})); }); Value f3_49668 = made(SHAPE(1176), {TX(4734), add(a2_49655, Value(1.36)), Value((-1.0)), TX(1071), TX(1075), t_49665}); Value u_49669 = ({ const Value t94471[] = {t_49665, Value(t1_49657), Value((t1_49657 + 0.9))}; call(G.S42_6365, undefined, t94471, uint32_t(3)); }); double w_49670 = ({ Value t94474 = ({ const Value t94472[] = {t_49665, Value(up6_49658), Value((up6_49658 + 0.6))}; call(G.S42_6365, undefined, t94472, uint32_t(3)); }); (num(t94474) * (1.0 - num(({ const Value t94473[] = {t_49665, Value((off3_49659 + 0.9)), Value((off3_49659 + 1.5))}; call(G.S42_6365, undefined, t94473, uint32_t(3)); })))); }); Value Y_49671 = ({ const Value t94475[] = {Value(0.98), Value((first4_49654 ? 1.62 : 1.66)), Value(w_49670)}; call(G.mix30_6362, undefined, t94475, uint32_t(3)); }); Value X_49672 = ({ const Value t94476[] = {Value((num(add(a2_49655, Value(0.86))) - 0.42)), Value((num(hx7_49662) - (0.1 * w_49670))), u_49669}; call(G.mix30_6362, undefined, t94476, uint32_t(3)); });
if (less(t_49665, Value((t1_49657 + 1.0)), 0)) {
(void)({ Value t94477 = add(X_49672, Value(0.06)); f6109(o_49667, t94477, Value(1.02), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_49665, Value((t1_49657 - 0.3)), 1)) {
(void)({ double t94478 = (num(X_49672) - 0.05); Value t94479 = add(Y_49671, Value(0.06)); f6109(y_49666, Value(t94478), t94479, made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_49665, Value((off3_49659 + 0.5)), 1)) {
(void)({ const Value t94481 = ({ Obj* t94480 = object(2); copyInto(t94480, get(y_49666, NM(876), SITE(60749))); t94480->put(NM(849), Value(0.35)); Value{t94480}; }); set(y_49666, NM(876), t94481, SITE(60750)); t94481; });
}
if (less(t_49665, Value((off3_49659 + 1.4)), 1)) {
(void)({ const Value t94482 = TX(500); set(y_49666, NM(361), t94482, SITE(60751)); t94482; });
}
double v_49673 = (num(t_49665) - off3_49659); Value lx2_49674 = add(X_49672, Value((0.5 * num(({ const Value t94483[] = {Value(v_49673), Value(0.0), Value(0.9)}; call(G.clamp55_6361, undefined, t94483, uint32_t(3)); }))))); double g_49675 = Jmax(0.0, v_49673); Value y02_49676 = add(Y_49671, Value((0.86 * h4_49656))); Value lit8_49677 = ({ const Value t94484 = shots_49661; ({ const Value t94485[] = {Value(function(w6728, "", 1, {t_49665}, 2))}; invoke(t94484, NM(73), SITE(60752), t94485, uint32_t(1)); }); }); double fall3_49678 = (num(y02_49676) - ((4.9 * g_49675) * g_49675)); double land2_49679 = std::sqrt((num(y02_49676) / 4.9)); double ly2_49680 = ((g_49675 < land2_49679) ? fall3_49678 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t94486[] = {Value(((g_49675 - land2_49679) / 0.34))}; call(G.clamp55_6361, undefined, t94486, uint32_t(1)); })) * M_PI))))); bool open11_49681 = less(t_49665, Value(off3_49659), 1);
return made(SHAPE(1177), {made(SHAPE(986), {Value(false)}), made(SHAPE(1178), {lit8_49677}), ({ Arr* t94487 = array(4); spread(t94487, (first4_49654 ? Value(array()) : listed({made(SHAPE(1167), {TX(3160), Value((num(a2_49655) - 0.5)), Value(1.0), (less(t_49665, Value((off3_49659 + 0.6)), 0) ? TX(1428) : TX(1396)), t_49665, Value(1.0)}), made(SHAPE(1167), {TX(3158), add(a2_49655, Value(0.42)), Value(1.0), (less(t_49665, Value((off3_49659 + 0.4)), 0) ? TX(1236) : TX(1442)), t_49665, Value(1.0)})}))); t94487->push(f3_49668); t94487->push(o_49667); t94487->push(y_49666); Value{t94487}; }), made(SHAPE(1175), {get(d_49651, NM(2090), SITE(60753)), Value((first4_49654 ? 0.0 : (less(t_49665, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6729, "", 1, {X_49672, Y_49671, Value(h4_49656), Value(open11_49681), Value(first4_49654), Value(g_49675), Value(land2_49679), Value(ly2_49680), t_49665, P15_49652}, 2))}), Value(function(w6733, "fx", 2, {t_49665, shots_49661}, 2))});
}
// book 184530
Value f6736(Value c2_49700, Value d_49701) { Globals& G = *now_; 
const Value t94513 = c2_49700; needObject(t94513); Value P15_49702 = get(t94513, NM(876), SITE(60765)); Value G22_49703 = get(t94513, NM(703), SITE(60766)); Value a2_49704 = ({ const Value t94514[] = {P15_49702, Value(1.6)}; call(G.spot6_6371, undefined, t94514, uint32_t(2)); }); double len3_49705 = 10.6; double A3_49706 = 3.5; double B14_49707 = 7.2; Value view10_49708 = listed({Value((num(add(add(get(G22_49703, NM(394), SITE(60767)), a2_49704), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(1041), {Value(len3_49705), listed({Value(A3_49706), Value(B14_49707)}), Value(function(w6737, "view", 1, {Value(A3_49706), Value(B14_49707), P15_49702, view10_49708}, 2)), listed({listed({Value(0.5), TX(4729), TX(4906)})}), listed({listed({Value((B14_49707 + 0.5)), TX(1438), Value(0.0), Value(0.7)})}), Value(function(w6738, "at", 1, {a2_49704, Value(B14_49707), Value(A3_49706), d_49701, P15_49702}, 0))});
}
Value w6736(const Call& c) { (void)c;  return Value(f6736(c[0], c[1])); }
// function 184846
Value w6760(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49778 = c.fn->held_()[0]; const Value s2_49779 = c.fn->held_()[1]; const Value n3_49780 = c.fn->held_()[2];   
return f6518(a2_49778, s2_49779, n3_49780, G.coatOf2_5799);
}
// bust2 188933
Value f6771(Value p_49876, Value who3_49877, double a2_49878, Value b_49879, double s2_49880, Value o_49881) { Globals& G = *now_; if (missing(o_49881)) o_49881 = Value(object()); 
Value f3_49882 = ({ const Value t94931 = element(G.FACES_6563, who3_49877); truthy(t94931) ? t94931 : get(G.FACES_6563, NM(2215), SITE(61107)); }); Value t_49883 = ({ Value t94933 = ({ const Value t94932 = get(o_49881, NM(174), SITE(61108)); truthy(t94932) ? t94932 : Value(0.0); }); add(t94933, Value((num(lengthOf(who3_49877, SITE(61109))) * 1.3))); }); double breath_49884 = (0.004 * num(({ const Value t94934[] = {Value((num(t_49883) * 1.7))}; call(G.sin11_6560, undefined, t94934, uint32_t(1)); }))); Value d_49885 = ({ const Value t94935 = get(o_49881, NM(370), SITE(61110)); truthy(t94935) ? t94935 : Value(1.0); }); Value old3_49886 = ({ const Value t94936[] = {Value(((num(get(f3_49882, NM(1236), SITE(61111))) * 1.2) - 0.3))}; call(G.clamp8_2398, undefined, t94936, uint32_t(1)); }); Value fat_49887 = ({ const Value t94937 = get(f3_49882, NM(507), SITE(61112)); truthy(t94937) ? t94937 : Value(0.0); }); double W9_49888 = (truthy(get(f3_49882, NM(116), SITE(61114))) ? 0.92 : (truthy(get(f3_49882, NM(162), SITE(61113))) ? 0.94 : 1.04)); Value c2_49889 = ({ const Value t94938 = get(o_49881, NM(1223), SITE(61115)); truthy(t94938) ? t94938 : get(f3_49882, NM(1223), SITE(61116)); }); double lw_49890 = 0.0042; double sway2_49891 = ({ double t94940 = (truthy(get(o_49881, NM(780), SITE(61117))) ? 0.0 : 0.012); (t94940 * num(({ const Value t94939[] = {Value((num(t_49883) * 0.55))}; call(G.sin11_6560, undefined, t94939, uint32_t(1)); }))); });
(void)({ const Value t94941 = p_49876; ({ const Value t94942[] = {Value(a2_49878), b_49879, Value(function(w6772, "", 1, {f3_49882, c2_49889, d_49885, o_49881, Value(W9_49888), fat_49887, Value(lw_49890), Value(breath_49884), old3_49886, Value(sway2_49891)}, 2)), Value(0.0), Value((num(d_49885) * s2_49880)), Value(s2_49880)}; invoke(t94941, NM(664), SITE(61118), t94942, uint32_t(6)); }); });
return undefined;
}
// function 193668
Value w6830(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_50048 = c.fn->held_()[0]; Box* ran3_50049 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_50050 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at19_50051 = (num(({ const Value t95439 = global(NM(218), SITE(61608)); invoke(t95439, NM(219), SITE(61609), nullptr, uint32_t(0)); })) - num(t0_50048)); Value t_50052 = get(G.host4_6744, NM(219), SITE(61610));
if (!equal(get(G.S43_6763, NM(603), SITE(61611)), TX(637))) {
return f6828(undefined);
}
if (truthy(ran3_50049->v)) {
{
double q2_50053 = ({ Value t95441 = ({ const Value t95440 = global(NM(218), SITE(61612)); invoke(t95440, NM(219), SITE(61613), nullptr, uint32_t(0)); }); (num(t95441) - num(ran3_50049->v)); });
(void)({ const Value t95442 = G.host4_6744; ({ const Value t95443[] = {TX(5053), made(SHAPE(1215), {Value((((q2_50053 > 1100.0) && (q2_50053 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t95442, NM(2528), SITE(61614), t95443, uint32_t(2)); }); });
if ((q2_50053 > 4200.0)) {
(void)f6828(Value(true));
}
return undefined;
}
}
if (((at19_50051 > 400.0) && !truthy(key7_50050->v))) {
{
(void)(key7_50050->v = Value(true));
(void)({ const Value t95444 = G.host4_6744; ({ const Value t95445[] = {TX(1597), made(SHAPE(119), {Value(true)})}; invoke(t95444, NM(2528), SITE(61615), t95445, uint32_t(2)); }); });
}
}
if (((at19_50051 > 700.0) && less(get(t_50052, NM(2532), SITE(61616)), Value(0.0), 1))) {
{
(void)(ran3_50049->v = ({ const Value t95446 = global(NM(218), SITE(61617)); invoke(t95446, NM(219), SITE(61618), nullptr, uint32_t(0)); }));
(void)({ const Value t95447 = G.host4_6744; ({ const Value t95448[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t95447, NM(2528), SITE(61619), t95448, uint32_t(2)); }); });
}
} else {
if (((at19_50051 > 9000.0) || ((at19_50051 > 700.0) && less(get(t_50052, NM(2000), SITE(61620)), Value(0.0), 2)))) {
(void)f6828(Value(true));
}
}
return undefined;
}
// roomy 712
Value w7016(const Call& c) { (void)c;      
return ({ const Value t98290 = get(get(global(NM(5), SITE(64672)), NM(6), SITE(64673)), NM(18), SITE(64674)); ({ const Value t98291[] = {TX(5120)}; invoke(t98290, NM(2082), SITE(64675), t98291, uint32_t(1)); }); });
}
// function 1000
Value w7085(const Call& c) { (void)c;     Value q2_50880 = c[0]; 
return Value(less(element(q2_50880, 1.0), Value(99.5), 0));
}
// pos 1229
double f7113(Value q2_51060, Value lowest_51048, Value top3_51045, Value cw_51003) { Globals& G = *now_; 
return (num(({ const Value t99200[] = {Value(({ double t99201 = (num(q2_51060) - num(lowest_51048)); (t99201 / (num(top3_51045) - num(lowest_51048))); }))}; call(G.clamp_34, undefined, t99200, uint32_t(1)); })) * num(cw_51003));
}
// constructor 1367
Value w7129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51129 = c[0]; 
(void)({ const Value t99379 = ({ const Value t99378[] = {el2_51129}; construct(G.Surface_53, t99378, uint32_t(1)); }); set(self, NM(103), t99379, SITE(65629)); t99379; });
return self;
}
// function 1825
Value w7189(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51440 = c.fn->held_()[0];  Value f3_51445 = c[0]; Value i_51446 = c[1]; 
return ({ const Value t100047 = p_51440; ({ Arr* t100048 = array(6); spread(t100048, element(get(self, NM(542), SITE(66084)), i_51446)); t100048->push(Value(20.0)); t100048->push(Value((-125.0))); t100048->push(Value(125.0)); t100048->push(f3_51445); t100048->push(TX(5655)); const Value t100048r = invoke(t100047, NM(2738), SITE(66085), t100048->a, uint32_t(t100048->n)); keep(t100048); t100048r; }); });
}
// function 2424
Value w7229(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51744 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value N8_51749 = c.fn->held_()[3]; const Value hub2_51750 = c.fn->held_()[4];  Value f3_51751 = c[0]; Value i_51752 = c[1]; 
const Value t100896 = listOf(element(get(self, NM(1253), SITE(66583)), i_51752)); Value X_51753 = element(t100896, 0.0); Value y_51754 = element(t100896, 1.0);
(void)({ const Value t100897 = p_51744; ({ const Value t100898[] = {Value((num(X_51753) - 12.0)), y_51754, ({ const Value t100899[] = {Value((110.0 - (90.0 * num(({ const Value t100900[] = {f3_51751, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t100900, uint32_t(3)); })))))}; call(clk2_51216, undefined, t100899, uint32_t(1)); }), TX(5566), Value(33.0), Value(2.4), N8_51749, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100897, NM(1512), SITE(66584), t100898, uint32_t(9)); }); });
(void)({ const Value t100901 = p_51744; ({ const Value t100902[] = {Value((num(X_51753) - 12.0)), y_51754, Value(6.0), hub2_51750}; invoke(t100901, NM(349), SITE(66585), t100902, uint32_t(4)); }); });
return undefined;
}
// a2 2473
Value f7232(double v_51772, Value clk2_51216) { 
return ({ const Value t100976[] = {Value(((-125.0) + ((250.0 * (v_51772 + 1.0)) / 3.0)))}; call(clk2_51216, undefined, t100976, uint32_t(1)); });
}
// function 2549
Value w7239(const Call& c) { (void)c;   const Value p_51825 = c.fn->held_()[0];  const Value t101092 = listOf(c[0]); Value c2_51837 = element(t101092, 0.0); Value on14_51838 = element(t101092, 1.0); Value i_51839 = c[1]; 
return ({ const Value t101093 = p_51825; ({ const Value t101094[] = {Value(((-24.0) + (num(i_51839) * 16.0))), Value(80.0), Value(4.0), (truthy(on14_51838) ? c2_51837 : TX(409))}; invoke(t101093, NM(349), SITE(66701), t101094, uint32_t(4)); }); });
}
// function 3084
Value w7284(const Call& c) { (void)c;     Value q2_52158 = c[0]; 
return listed({element(q2_52158, 0.0), element(q2_52158, 1.0), add(element(q2_52158, 5.0), Value(2.0))});
}
// live 3111
Value w7285(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51224 = c.fn->held_()[0]; const Value oilT2_51220 = c.fn->held_()[1]; const Value oilP2_51219 = c.fn->held_()[2]; const Value water5_51221 = c.fn->held_()[3]; const Value fuel2_51222 = c.fn->held_()[4]; const Value clk2_51216 = c.fn->held_()[5]; const Value clamp64_51218 = c.fn->held_()[6]; const Value SANS3_51230 = c.fn->held_()[7]; const Value SOFT11_51234 = c.fn->held_()[8]; const Value TOP17_51238 = c.fn->held_()[9]; const Value bodyOf3_51228 = c.fn->held_()[10]; const Value U2_51227 = c.fn->held_()[11];  Value p_52175 = c[0]; Value S44_52176 = c[1]; Value D11_52177 = c[2]; Value v_52178 = c[3]; 
Value t_52179 = get(v_52178, NM(174), SITE(67195)); Value N8_52180 = TX(6027); Value hub2_52181 = TX(676);
(void)({ const Value t101949 = listed({({ const Value t101944[] = {t_52179}; call(volt2_51224, undefined, t101944, uint32_t(1)); }), ({ const Value t101945[] = {t_52179}; call(oilT2_51220, undefined, t101945, uint32_t(1)); }), ({ const Value t101946[] = {t_52179}; call(oilP2_51219, undefined, t101946, uint32_t(1)); }), ({ const Value t101947[] = {t_52179}; call(water5_51221, undefined, t101947, uint32_t(1)); }), ({ const Value t101948[] = {t_52179, D11_52177}; call(fuel2_51222, undefined, t101948, uint32_t(2)); })}); ({ const Value t101950[] = {Value(function(w7286, "", 2, {p_52175, clk2_51216, clamp64_51218, N8_52180, hub2_52181, self}, 2))}; invoke(t101949, NM(21), SITE(67196), t101950, uint32_t(1)); }); });
(void)({ const Value t101956 = listed({listed({TX(5833), ({ const Value t101951 = get(v_52178, NM(220), SITE(67197)); !truthy(t101951) ? t101951 : Value(!truthy(get(t_52179, NM(2532), SITE(67198)))); })}), listed({TX(5833), ({ const Value t101954 = ({ const Value t101952 = get(v_52178, NM(220), SITE(67199)); !truthy(t101952) ? t101952 : get(t_52179, NM(2532), SITE(67200)); }); !truthy(t101954) ? t101954 : Value(less(({ const Value t101953 = get(t_52179, NM(2695), SITE(67201)); truthy(t101953) ? t101953 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101955 = get(v_52178, NM(220), SITE(67202)); !truthy(t101955) ? t101955 : Value(!!truthy(get(t_52179, NM(2696), SITE(67203)))); })}), listed({TX(5833), Value(!!truthy(get(t_52179, NM(1512), SITE(67204))))})}); ({ const Value t101957[] = {Value(function(w7287, "", 2, {p_52175}, 2))}; invoke(t101956, NM(21), SITE(67205), t101957, uint32_t(1)); }); });
(void)f7152(p_52175, get(v_52178, NM(1110), SITE(67206)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT11_51234);
(void)({ const Value t101958 = p_52175; ({ const Value t101959[] = {get(v_52178, NM(38), SITE(67207)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t101960 = v_52178; ({ const Value t101961[] = {TX(6020), TX(5958)}; invoke(t101960, NM(190), SITE(67208), t101961, uint32_t(2)); }); }), ({ Obj* t101962 = object(2); copyInto(t101962, SANS3_51230); t101962->put(NM(1960), Value(14.0)); Value{t101962}; })}; invoke(t101958, NM(2732), SITE(67209), t101959, uint32_t(6)); }); });
for (Walk t101963(listed({listed({Value((-57.0)), ({ const Value t101965[] = {Value(((-125.0) + (250.0 * num(f7157(v_52178, f7153(D11_52177, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t101965, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t101966 = p_52175; ({ const Value t101967[] = {S44_52176, get(v_52178, NM(0), SITE(67210))}; invoke(t101966, NM(1502), SITE(67211), t101967, uint32_t(2)); }); })})})); t101963.next();) { const Value t101964 = listOf(t101963.now()); Value X_52191 = element(t101964, 0.0); Value w_52192 = element(t101964, 1.0);
{
(void)({ const Value t101968 = p_52175; ({ const Value t101969[] = {X_52191, Value(14.0), w_52192, TX(5566), Value(48.0), Value(3.0), N8_52180, Value(0.0)}; invoke(t101968, NM(1512), SITE(67212), t101969, uint32_t(8)); }); });
(void)({ const Value t101970 = p_52175; ({ const Value t101971[] = {X_52191, Value(14.0), Value(9.4), hub2_52181}; invoke(t101970, NM(349), SITE(67213), t101971, uint32_t(4)); }); });
(void)({ const Value t101972 = p_52175; ({ const Value t101973[] = {X_52191, Value(14.0), Value(9.4), Value(0.9), TX(6018)}; invoke(t101972, NM(48), SITE(67214), t101973, uint32_t(5)); }); });
}
}
return undefined;
}
// hue 4908
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53011 = c[0]; 
Value q2_53012 = ({ const Value t103645 = G.HUE_148; ({ const Value t103646[] = {c2_53011}; invoke(t103645, NM(75), SITE(68255), t103646, uint32_t(1)); }); });
if (!truthy(q2_53012)) {
{
Value m3_53013 = (equal(Value(kindOf(c2_53011)), TX(523)) ? ({ const Value t103647 = regex(TX(6162), ""); ({ const Value t103648[] = {c2_53011}; invoke(t103647, NM(553), SITE(68256), t103648, uint32_t(1)); }); }) : null); const Value t103651 = listOf((truthy(m3_53013) ? ({ const Value t103649 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103650[] = {Value(function(w7411, "", 1, {m3_53013}, 2))}; invoke(t103649, NM(16), SITE(68257), t103650, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r4_53014 = element(t103651, 0.0); Value g_53015 = element(t103651, 1.0); Value b_53016 = element(t103651, 2.0); double top3_53017 = Jmax(Jmax(num(r4_53014), num(g_53015)), num(b_53016));
(void)({ const Value t103652 = G.HUE_148; ({ const Value t103653[] = {c2_53011, (q2_53012 = made(SHAPE(1339), {r4_53014, g_53015, b_53016, Value((({ double t103655 = ({ double t103654 = (num(r4_53014) * 0.3); (t103654 + (num(g_53015) * 0.59)); }); (t103655 + (num(b_53016) * 0.11)); }) / 255.0)), Value((truthy(top3_53017) ? ((top3_53017 - Jmin(Jmin(num(r4_53014), num(g_53015)), num(b_53016))) / top3_53017) : 0.0))}))}; invoke(t103652, NM(76), SITE(68258), t103653, uint32_t(2)); }); });
}
}
return q2_53012;
}
// wood 4999
Value w7433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53102 = c[0]; Value t_53103 = c[1]; Value w_53104 = c[2]; Value h4_53105 = c[3]; 
(void)({ const Value t103787 = get(self, NM(7), SITE(68341)); invoke(t103787, NM(119), SITE(68342), nullptr, uint32_t(0)); });
(void)({ const Value t103788 = get(self, NM(7), SITE(68343)); ({ const Value t103789[] = {l_53102, t_53103, w_53104, h4_53105}; invoke(t103788, NM(120), SITE(68344), t103789, uint32_t(4)); }); });
return undefined;
}
// D11 6153
Value f7524(double r4_53590, Value c2_53591, Value e_53592, Value x_53586) { Globals& G = *now_; 
(void)({ const Value t105559 = x_53586; invoke(t105559, NM(119), SITE(69454), nullptr, uint32_t(0)); });
(void)({ const Value t105560 = x_53586; ({ const Value t105561[] = {Value(0.0), Value(22.0), Value(r4_53590), Value((G.PI_134 * 1.02)), Value((G.PI_134 * 1.98))}; invoke(t105560, NM(275), SITE(69455), t105561, uint32_t(5)); }); });
(void)({ const Value t105562 = x_53586; ({ const Value t105563[] = {Value(r4_53590), Value(74.0), Value((r4_53590 - 20.0)), Value(74.0), Value(12.0)}; invoke(t105562, NM(2752), SITE(69456), t105563, uint32_t(5)); }); });
(void)({ const Value t105564 = x_53586; ({ const Value t105565[] = {Value(((-r4_53590) + 20.0)), Value(74.0)}; invoke(t105564, NM(276), SITE(69457), t105565, uint32_t(2)); }); });
(void)({ const Value t105566 = x_53586; ({ const Value t105567[] = {Value((-r4_53590)), Value(74.0), Value((-r4_53590)), Value(30.0), Value(12.0)}; invoke(t105566, NM(2752), SITE(69458), t105567, uint32_t(5)); }); });
(void)({ const Value t105568 = x_53586; invoke(t105568, NM(277), SITE(69459), nullptr, uint32_t(0)); });
(void)({ const Value t105569 = c2_53591; set(x_53586, NM(27), t105569, SITE(69460)); t105569; });
(void)({ const Value t105570 = x_53586; invoke(t105570, NM(204), SITE(69461), nullptr, uint32_t(0)); });
if (truthy(e_53592)) {
{
(void)({ const Value t105571 = e_53592; set(x_53586, NM(289), t105571, SITE(69462)); t105571; });
(void)({ const double t105572 = 1.4; set(x_53586, NM(290), Value(t105572), SITE(69463)); t105572; });
(void)({ const Value t105573 = x_53586; invoke(t105573, NM(291), SITE(69464), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 6221
Value w7530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53610 = c[0]; Value S44_53611 = c[1]; 
(void)({ const Value t105614 = p_53610; ({ const Value t105615[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5614), TX(5883), Value(1.4)}; invoke(t105614, NM(581), SITE(69497), t105615, uint32_t(5)); }); });
(void)({ const Value t105616 = p_53610; ({ const Value t105617[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6522), TX(4134)}; invoke(t105616, NM(581), SITE(69498), t105617, uint32_t(4)); }); });
(void)({ const Value t105618[] = {Value(34.0), Value(function(w7531, "", 2, {p_53610, S44_53611, self}, 2))}; call(G.rowOf_175, undefined, t105618, uint32_t(2)); });
(void)({ const Value t105619[] = {Value(20.0), Value(function(w7532, "", 2, {p_53610, self}, 2))}; call(G.rowOf_175, undefined, t105619, uint32_t(2)); });
double n3_53612 = ({ Value t105620 = get(S44_53611, NM(130), SITE(69499)); (num(t105620) / num(get(S44_53611, NM(2755), SITE(69500)))); });
Value e_53613 = ({ const Value t105621 = p_53610; ({ const Value t105622[] = {S44_53611, Value((206.0 / n3_53612)), Value(10.0)}; invoke(t105621, NM(597), SITE(69501), t105622, uint32_t(3)); }); });
{ Value i_53618 = Value(0.0);
for (; less(i_53618, Value(n3_53612), 2); (void)(i_53618 = add(i_53618, e_53613))) {
{
double f3_53619 = (num(i_53618) / n3_53612); bool r4_53620 = ({ double t105625 = ({ Value t105624 = i_53618; (num(t105624) * num(get(S44_53611, NM(2755), SITE(69502)))); }); less(Value(t105625), get(S44_53611, NM(24), SITE(69503)), 3); });
(void)({ const Value t105626 = p_53610; ({ const Value t105627[] = {Value(({ double t105629 = ({ Value t105628 = i_53618; (num(t105628) * num(get(S44_53611, NM(2755), SITE(69504)))); }); (t105629 / num(get(S44_53611, NM(2735), SITE(69505)))); })), Value((num(({ const Value t105630 = self; ({ const Value t105631[] = {Value(f3_53619)}; invoke(t105630, NM(477), SITE(69506), t105631, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t105632 = self; ({ const Value t105633[] = {Value(f3_53619)}; invoke(t105632, NM(560), SITE(69507), t105633, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_53612))), (r4_53620 ? TX(5655) : TX(6523)), ({ Obj* t105634 = object(2); copyInto(t105634, G.SQUARE_169); t105634->put(NM(2710), Value(0.2)); Value{t105634}; })}; invoke(t105626, NM(2732), SITE(69508), t105627, uint32_t(6)); }); });
}
} }
(void)({ const Value t105635 = p_53610; ({ const Value t105636[] = {add(TX(5602), get(S44_53611, NM(2735), SITE(69509))), Value((-88.0)), Value(78.0), Value(7.6), TX(6524)}; invoke(t105635, NM(440), SITE(69510), t105636, uint32_t(5)); }); });
return undefined;
}
// cell 6425
Value w7555(const Call& c) { (void)c; Value self = c.self;    Value p_53706 = c[0]; Value f3_53707 = c[1]; Value c2_53708 = c[2]; 
(void)({ const Value t105916 = p_53706; ({ const Value t105917[] = {Value((num(({ const Value t105918 = self; ({ const Value t105919[] = {f3_53707}; invoke(t105918, NM(477), SITE(69692), t105919, uint32_t(1)); }); })) - 2.3)), ({ const Value t105920 = self; ({ const Value t105921[] = {f3_53707}; invoke(t105920, NM(790), SITE(69693), t105921, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t105922 = self; ({ const Value t105923[] = {f3_53707}; invoke(t105922, NM(790), SITE(69694), t105923, uint32_t(1)); }); })))), c2_53708}; invoke(t105916, NM(120), SITE(69695), t105917, uint32_t(5)); }); });
return undefined;
}
// clock 8123
Value w7752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_54587 = Jmod((Jmod(num(get(self, NM(488), SITE(71561))), 24.0) + 24.0), 24.0); double m3_54588 = std::floor(Jmod((h4_54587 * 60.0), 60.0));
return glue({Value(std::floor(h4_54587)), ({ const Value t107955 = Value(toStr(Value(m3_54588))); ({ const Value t107956[] = {Value(2.0), TX(10)}; invoke(t107955, NM(1194), SITE(71562), t107956, uint32_t(2)); }); })});
}
// function 8280
Value w7771(const Call& c) { (void)c;   const Value l_54663 = c.fn->held_()[0]; Box* n3_54664 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54663, ({ const double t108201 = num(n3_54664->v); n3_54664->v = Value((t108201 + 1.0)); t108201; }));
}
// zero 9741
Value w7909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109588 = false; set(self, NM(220), Value(t109588), SITE(72971)); t109588; });
(void)({ const double t109599 = ({ const double t109598 = ({ const double t109597 = ({ const double t109596 = ({ const double t109595 = ({ const double t109594 = ({ const double t109593 = ({ const double t109592 = ({ const double t109591 = ({ const double t109590 = ({ const double t109589 = 0.0; set(self, NM(2860), Value(t109589), SITE(72972)); t109589; }); set(self, NM(296), Value(t109590), SITE(72973)); t109590; }); set(self, NM(412), Value(t109591), SITE(72974)); t109591; }); set(self, NM(2), Value(t109592), SITE(72975)); t109592; }); set(self, NM(723), Value(t109593), SITE(72976)); t109593; }); set(self, NM(448), Value(t109594), SITE(72977)); t109594; }); set(self, NM(452), Value(t109595), SITE(72978)); t109595; }); set(self, NM(558), Value(t109596), SITE(72979)); t109596; }); set(self, NM(557), Value(t109597), SITE(72980)); t109597; }); set(self, NM(158), Value(t109598), SITE(72981)); t109598; }); set(self, NM(124), Value(t109599), SITE(72982)); t109599; });
(void)({ const double t109600 = 1.0; set(self, NM(57), Value(t109600), SITE(72983)); t109600; });
(void)({ const Value t109602 = ({ const Value t109601 = get(self, NM(2861), SITE(72984)); truthy(t109601) ? t109601 : Value(0.0); }); set(self, NM(2861), t109602, SITE(72985)); t109602; });
(void)({ const double t109603 = 9.0; set(self, NM(1236), Value(t109603), SITE(72986)); t109603; });
(void)({ const Value t109604 = null; set(self, NM(2583), t109604, SITE(72987)); t109604; });
(void)({ const double t109605 = 0.0; set(get(self, NM(117), SITE(72988)), NM(82), Value(t109605), SITE(72989)); t109605; });
return undefined;
}
// open 9951
Value w7921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55358 = c[0]; Value X_55359 = c[1]; 
for (Walk t109920(get(K2_55358, NM(450), SITE(73251))); t109920.next();) { Value i_55360 = t109920.now();
if ((equal(get(i_55360, NM(83), SITE(73258)), TX(54)) ? (std::fabs((num(X_55359) - num(get(i_55360, NM(103), SITE(73252))))) < 170.0) : ((((({ Value t109921 = get(i_55360, NM(101), SITE(73253)); !equal(t109921, ({ 0.0; undefined; })); }) && !equal(get(i_55360, NM(83), SITE(73254)), TX(623))) && !equal(get(i_55360, NM(83), SITE(73255)), TX(616))) && less(X_55359, Value((num(get(i_55360, NM(103), SITE(73256))) - 14.0)), 1)) && less(X_55359, add(get(i_55360, NM(101), SITE(73257)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// function 11357
Value w8082(const Call& c) { (void)c;     const Value t111337 = listOf(c[0]); Value x_56165 = element(t111337, 0.0); Value y_56166 = element(t111337, 1.0); 
return listed({Value((-num(x_56165))), y_56166});
}
// back 11898
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56267 = c[0]; 
(void)({ const Value t111698 = P15_56267; ({ const Value t111699[] = {TX(6973), Value(0.5), TX(123), Value(0.7)}; invoke(t111698, NM(117), SITE(74084), t111699, uint32_t(4)); }); });
(void)({ const Value t111700[] = {P15_56267, TX(6974)}; call(G.line_468, undefined, t111700, uint32_t(2)); });
(void)({ const Value t111701 = P15_56267; ({ const Value t111702[] = {({ const Value t111703[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111703, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111701, NM(116), SITE(74085), t111702, uint32_t(3)); }); });
(void)({ const Value t111704 = P15_56267; ({ const Value t111705[] = {({ const Value t111706[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx3_445, undefined, t111706, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t111704, NM(116), SITE(74086), t111705, uint32_t(3)); }); });
(void)({ const Value t111707[] = {P15_56267, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6975), Value(false), Value(3.0), TX(6947)}; call(G.lam_7231, undefined, t111707, uint32_t(6)); });
(void)({ const Value t111708 = P15_56267; ({ const Value t111709[] = {TX(287), ({ const Value t111710[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx3_445, undefined, t111710, uint32_t(5)); })}; invoke(t111708, NM(133), SITE(74087), t111709, uint32_t(2)); }); });
(void)({ const Value t111711 = P15_56267; ({ const Value t111712[] = {({ const Value t111713[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_447, undefined, t111713, uint32_t(5)); }), TX(119)}; invoke(t111711, NM(116), SITE(74088), t111712, uint32_t(2)); }); });
for (Walk t111714(listed({Value(56.0), Value(47.0)})); t111714.next();) { Value x_56268 = t111714.now();
(void)({ const Value t111715 = P15_56267; ({ const Value t111716[] = {({ const Value t111717[] = {x_56268, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov3_446, undefined, t111717, uint32_t(4)); }), TX(152)}; invoke(t111715, NM(129), SITE(74089), t111716, uint32_t(2)); }); });
}
for (Walk t111718(listed({Value(56.0), Value(47.0)})); t111718.next();) { Value x_56269 = t111718.now();
(void)({ const Value t111719 = P15_56267; ({ const Value t111720[] = {({ const Value t111721[] = {x_56269, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov3_446, undefined, t111721, uint32_t(4)); }), TX(70)}; invoke(t111719, NM(129), SITE(74090), t111720, uint32_t(2)); }); });
}
(void)({ const Value t111722 = P15_56267; ({ const Value t111723[] = {({ const Value t111724[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx3_445, undefined, t111724, uint32_t(5)); }), TX(6947)}; invoke(t111722, NM(129), SITE(74091), t111723, uint32_t(2)); }); });
return undefined;
}
// nose 12316
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56351 = c[0]; 
(void)({ const Value t112117 = P15_56351; ({ const Value t112118[] = {({ const Value t112119[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx3_445, undefined, t112119, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t112117, NM(116), SITE(74215), t112118, uint32_t(3)); }); });
Value c2_56352 = ({ const Value t112120[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112120, uint32_t(8)); });
(void)({ const Value t112121 = P15_56351; ({ const Value t112122[] = {c2_56352, TX(120)}; invoke(t112121, NM(116), SITE(74216), t112122, uint32_t(2)); }); });
(void)({ const Value t112123 = P15_56351; ({ const Value t112124[] = {c2_56352, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112123, NM(127), SITE(74217), t112124, uint32_t(4)); }); });
(void)({ const Value t112125 = P15_56351; ({ const Value t112126[] = {c2_56352, Value(0.6), TX(123), Value(0.6)}; invoke(t112125, NM(117), SITE(74218), t112126, uint32_t(4)); }); });
Value a2_56353 = ({ const Value t112127[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t112127, uint32_t(7)); });
(void)({ const Value t112128 = P15_56351; ({ const Value t112129[] = {a2_56353, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.14), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112128, NM(127), SITE(74219), t112129, uint32_t(4)); }); });
(void)({ const Value t112130 = P15_56351; ({ const Value t112131[] = {({ const Value t112132[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_447, undefined, t112132, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.25)})})}; invoke(t112130, NM(127), SITE(74220), t112131, uint32_t(4)); }); });
(void)({ const Value t112133 = P15_56351; ({ const Value t112134[] = {a2_56353, Value(0.5), TX(123), Value(0.5)}; invoke(t112133, NM(117), SITE(74221), t112134, uint32_t(4)); }); });
(void)({ const Value t112135[] = {P15_56351, ({ const Value t112136[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx3_445, undefined, t112136, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one_488, undefined, t112135, uint32_t(5)); });
(void)f115(P15_56351, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t112137 = P15_56351; ({ const Value t112138[] = {({ const Value t112139[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112139, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112137, NM(127), SITE(74222), t112138, uint32_t(4)); }); });
(void)({ const Value t112140[] = {P15_56351, Value(90.0)}; call(G.vanface_498, undefined, t112140, uint32_t(2)); });
(void)({ const Value t112141[] = {P15_56351, ({ const Value t112142[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112142, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112141, uint32_t(4)); });
(void)({ const Value t112143[] = {P15_56351, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112143, uint32_t(9)); });
(void)({ const Value t112144[] = {P15_56351, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7234, undefined, t112144, uint32_t(7)); });
(void)({ const Value t112145[] = {P15_56351, Value(56.0), TX(121)}; call(G.plate_7235, undefined, t112145, uint32_t(3)); });
(void)({ const Value t112146 = P15_56351; ({ const Value t112147[] = {({ const Value t112148[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx3_445, undefined, t112148, uint32_t(5)); }), TX(149)}; invoke(t112146, NM(129), SITE(74223), t112147, uint32_t(2)); }); });
return undefined;
}
// function 13836
Value w8263(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_56590 = c.fn->held_()[0]; const Value x12_56591 = c.fn->held_()[1]; const Value y02_56592 = c.fn->held_()[2]; const Value y12_56593 = c.fn->held_()[3]; const Value r4_56594 = c.fn->held_()[4];  Value P15_56595 = c[0]; 
Value m3_56596 = ({ const Value t113710[] = {x02_56590, x12_56591, Value(0.74)}; call(G.I_443, undefined, t113710, uint32_t(3)); }); Value d_56597 = ({ const Value t113711[] = {x02_56590, y02_56592, m3_56596, y12_56593, r4_56594}; call(G.bx3_445, undefined, t113711, uint32_t(5)); });
(void)({ const Value t113712 = P15_56595; ({ const Value t113713[] = {({ const Value t113714[] = {Value((num(x02_56590) - 2.0)), Value((num(y02_56592) - 2.0)), add(x12_56591, Value(2.0)), add(y12_56593, Value(2.0)), add(r4_56594, Value(1.0))}; call(G.bx3_445, undefined, t113714, uint32_t(5)); }), TX(70)}; invoke(t113712, NM(129), SITE(74659), t113713, uint32_t(2)); }); });
(void)({ Value t113717 = ({ const Value t113715[] = {x02_56590, m3_56596, Value(0.3)}; call(G.I_443, undefined, t113715, uint32_t(3)); }); Value t113718 = ({ const Value t113716[] = {y02_56592, y12_56593, Value(0.5)}; call(G.I_443, undefined, t113716, uint32_t(3)); }); double t113719 = ((num(y12_56593) - num(y02_56592)) * 0.32); f97(P15_56595, d_56597, y02_56592, y12_56593, t113717, t113718, t113719, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113720 = P15_56595; ({ const Value t113721[] = {({ const Value t113722[] = {({ const Value t113723[] = {x02_56590, m3_56596, Value(0.74)}; call(G.I_443, undefined, t113723, uint32_t(3)); }), ({ const Value t113724[] = {y02_56592, y12_56593, Value(0.5)}; call(G.I_443, undefined, t113724, uint32_t(3)); }), Value(((num(y12_56593) - num(y02_56592)) * 0.26))}; call(G.ov3_446, undefined, t113722, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t113720, NM(128), SITE(74660), t113721, uint32_t(4)); }); });
(void)({ const Value t113725 = P15_56595; ({ const Value t113726[] = {TX(143), ({ const Value t113727[] = {add(m3_56596, Value(1.0)), y02_56592, x12_56591, y12_56593, r4_56594}; call(G.bx3_445, undefined, t113727, uint32_t(5)); })}; invoke(t113725, NM(133), SITE(74661), t113726, uint32_t(2)); }); });
return undefined;
}
// back 14219
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56667 = c[0]; 
(void)f117(P15_56667, 117.0, 114.0, 364.0, made(SHAPE(1419), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t114115[] = {P15_56667, ({ const Value t114116[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114116, uint32_t(5)); }), Value(function(w8291, "", 0, {P15_56667}, 2))}; call(G.inside3_452, undefined, t114115, uint32_t(3)); });
(void)({ const Value t114117 = P15_56667; ({ const Value t114118[] = {({ const Value t114119[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114119, uint32_t(5)); }), Value(2.4), TX(116), Value(0.9)}; invoke(t114117, NM(117), SITE(74790), t114118, uint32_t(4)); }); });
(void)({ const Value t114120 = P15_56667; ({ const Value t114121[] = {TX(7117), Value(1.4), TX(70), Value(0.7)}; invoke(t114120, NM(117), SITE(74791), t114121, uint32_t(4)); }); });
{ double x_56675 = 10.0;
for (; (x_56675 < 120.0); (void)(x_56675 = (x_56675 + 20.0))) {
(void)({ const Value t114123 = P15_56667; ({ const Value t114124[] = {({ const Value t114125[] = {Value(x_56675), Value(368.0), Value(2.6)}; call(G.ov3_446, undefined, t114125, uint32_t(3)); }), TX(149)}; invoke(t114123, NM(129), SITE(74792), t114124, uint32_t(2)); }); });
} }
{ double y_56676 = 122.0;
for (; (y_56676 < 360.0); (void)(y_56676 = (y_56676 + 20.0))) {
(void)({ const Value t114127 = P15_56667; ({ const Value t114128[] = {({ const Value t114129[] = {Value(120.6), Value(y_56676), Value(2.2)}; call(G.ov3_446, undefined, t114129, uint32_t(3)); }), TX(149)}; invoke(t114127, NM(129), SITE(74793), t114128, uint32_t(2)); }); });
} }
Value d_56668 = ({ const Value t114130[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t114130, uint32_t(5)); });
(void)({ const Value t114131 = P15_56667; ({ const Value t114132[] = {d_56668, TX(116)}; invoke(t114131, NM(116), SITE(74794), t114132, uint32_t(2)); }); });
(void)({ const Value t114133 = P15_56667; ({ const Value t114134[] = {d_56668, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114133, NM(127), SITE(74795), t114134, uint32_t(4)); }); });
for (Walk t114135(listed({Value(58.0), Value(80.0), Value(102.0)})); t114135.next();) { Value x_56677 = t114135.now();
(void)f96(P15_56667, (equal(x_56677, Value(58.0)) ? TX(144) : (equal(x_56677, Value(80.0)) ? TX(143) : TX(60))), x_56677, 86.0, 8.4, TX(119), undefined);
}
{ double x_56678 = 10.0;
for (; (x_56678 < 120.0); (void)(x_56678 = (x_56678 + 16.0))) {
(void)({ const Value t114137 = P15_56667; ({ const Value t114138[] = {({ const Value t114139[] = {Value(x_56678), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t114139, uint32_t(3)); }), TX(59)}; invoke(t114137, NM(129), SITE(74796), t114138, uint32_t(2)); }); });
} }
(void)({ const Value t114140 = P15_56667; ({ const Value t114141[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t114140, NM(136), SITE(74797), t114141, uint32_t(4)); }); });
(void)({ const Value t114142 = P15_56667; ({ const Value t114143[] = {({ const Value t114144[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx3_445, undefined, t114144, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114142, NM(116), SITE(74798), t114143, uint32_t(2)); }); });
Value m3_56669 = ({ const Value t114145[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_444, undefined, t114145, uint32_t(4)); });
(void)({ const Value t114146 = P15_56667; ({ const Value t114147[] = {m3_56669, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t114146, NM(129), SITE(74799), t114147, uint32_t(2)); }); });
(void)({ const Value t114148 = P15_56667; ({ const Value t114149[] = {m3_56669, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114148, NM(135), SITE(74800), t114149, uint32_t(4)); }); });
(void)({ const Value t114150 = P15_56667; ({ const Value t114151[] = {TX(7118), Value(1.4), TX(116), Value(0.7)}; invoke(t114150, NM(128), SITE(74801), t114151, uint32_t(4)); }); });
return undefined;
}
// face 15555
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56946 = c[0]; 
(void)({ const Value t115762 = P15_56946; ({ const Value t115763[] = {({ const Value t115764[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t115764, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115762, NM(116), SITE(75387), t115763, uint32_t(3)); }); });
return undefined;
}
// rear 15611
Value w8391(const Call& c) { (void)c;     Value P15_56955 = c[0]; 
(void)f145(P15_56955, 0.0);
return undefined;
}
// pts 16238
Value w8450(const Call& c) { (void)c;     Value t_57077 = c[0]; 
return ({ const Value t116436 = ({ const Value t116434 = ({ const Value t116433 = t_57077; invoke(t116433, NM(328), SITE(75576), nullptr, uint32_t(0)); }); ({ const Value t116435[] = {regex(TX(244), "")}; invoke(t116434, NM(20), SITE(75577), t116435, uint32_t(1)); }); }); ({ const Value t116437[] = {Value(function(w8451, "", 1, {}, 2))}; invoke(t116436, NM(16), SITE(75578), t116437, uint32_t(1)); }); });
}
// dash 17165
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57310 = c[0]; 
Value TOP17_57311 = TX(7695); Value SHINY_57312 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t118360 = P15_57310; ({ const Value t118361[] = {({ const Value t118362[] = {add(TOP17_57311, TX(7696))}; call(G.s_576, undefined, t118362, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118360, NM(116), SITE(76232), t118361, uint32_t(2)); }); });
(void)({ const Value t118363 = P15_57310; ({ const Value t118364[] = {({ const Value t118365[] = {add(TOP17_57311, TX(7697))}; call(G.s_576, undefined, t118365, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t118363, NM(127), SITE(76233), t118364, uint32_t(4)); }); });
(void)({ const Value t118366 = P15_57310; ({ const Value t118367[] = {({ const Value t118368[] = {TX(7698)}; call(G.s_576, undefined, t118368, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t118366, NM(117), SITE(76234), t118367, uint32_t(4)); }); });
(void)({ const Value t118369 = P15_57310; ({ const Value t118370[] = {({ const Value t118371[] = {TX(7699)}; call(G.s_576, undefined, t118371, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118369, NM(116), SITE(76235), t118370, uint32_t(2)); }); });
(void)({ const Value t118372 = P15_57310; ({ const Value t118373[] = {({ const Value t118374[] = {TX(7700)}; call(G.s_576, undefined, t118374, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t118372, NM(117), SITE(76236), t118373, uint32_t(4)); }); });
for (Walk t118375(listed({Value((-60.0))})); t118375.next();) { Value x_57315 = t118375.now();
{
Value V5_57316 = ({ const Value t118376[] = {glue({Value((num(x_57315) - 7.0)), TX(7701), add(x_57315, Value(6.4)), TX(7702), add(x_57315, Value(7.4)), TX(7337), add(x_57315, Value(5.0)), TX(7703), Value((num(x_57315) - 6.0)), TX(7704)})}; call(G.s_576, undefined, t118376, uint32_t(1)); });
(void)({ const Value t118377 = P15_57310; ({ const Value t118378[] = {V5_57316, TX(70)}; invoke(t118377, NM(116), SITE(76237), t118378, uint32_t(2)); }); });
(void)({ const Value t118379 = P15_57310; ({ const Value t118380[] = {V5_57316, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t118379, NM(117), SITE(76238), t118380, uint32_t(4)); }); });
{ double i_57317 = 0.0;
for (; (i_57317 < 8.0); (i_57317 = (i_57317 + 1.0))) {
(void)({ const Value t118382 = P15_57310; ({ const Value t118383[] = {glue({TX(89), Value((num(x_57315) - 6.0)), TX(1), ({ const Value t118384[] = {Value(((-28.0) - (i_57317 * 2.2)))}; call(G.n2_574, undefined, t118384, uint32_t(1)); }), TX(69), add(x_57315, Value(6.4)), TX(1), ({ const Value t118385[] = {Value(((-27.0) - (i_57317 * 2.2)))}; call(G.n2_574, undefined, t118385, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118382, NM(117), SITE(76239), t118383, uint32_t(4)); }); });
} }
}
}
for (Walk t118386(listed({TX(7705), TX(7706)})); t118386.next();) { Value q2_57318 = t118386.now();
{
(void)({ const Value t118387 = P15_57310; ({ const Value t118388[] = {({ const Value t118389[] = {q2_57318}; call(G.s_576, undefined, t118389, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118387, NM(116), SITE(76240), t118388, uint32_t(2)); }); });
(void)({ const Value t118390 = P15_57310; ({ const Value t118391[] = {({ const Value t118392[] = {q2_57318}; call(G.s_576, undefined, t118392, uint32_t(1)); }), Value((equal(element(q2_57318, 0.0), TX(114)) ? (-49.0) : 27.0)), Value((equal(element(q2_57318, 0.0), TX(114)) ? (-40.0) : 38.0)), SHINY_57312}; invoke(t118390, NM(131), SITE(76241), t118391, uint32_t(4)); }); });
(void)({ const Value t118393 = P15_57310; ({ const Value t118394[] = {({ const Value t118395[] = {q2_57318}; call(G.s_576, undefined, t118395, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t118393, NM(117), SITE(76242), t118394, uint32_t(4)); }); });
}
}
(void)({ const Value t118396 = P15_57310; ({ const Value t118397[] = {({ const Value t118398[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118398, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118396, NM(116), SITE(76243), t118397, uint32_t(2)); }); });
(void)({ const Value t118399 = P15_57310; ({ const Value t118400[] = {({ const Value t118401[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118401, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t118399, NM(117), SITE(76244), t118400, uint32_t(4)); }); });
(void)({ const Value t118402 = P15_57310; ({ const Value t118403[] = {({ const Value t118404[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118404, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t118402, NM(116), SITE(76245), t118403, uint32_t(2)); }); });
(void)({ const Value t118405 = P15_57310; ({ const Value t118406[] = {({ const Value t118407[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118407, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t118405, NM(117), SITE(76246), t118406, uint32_t(4)); }); });
(void)({ const Value t118408 = P15_57310; ({ const Value t118409[] = {TX(7707), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t118408, NM(117), SITE(76247), t118409, uint32_t(4)); }); });
for (Walk t118410(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t118410.next();) { Value y_57319 = t118410.now();
(void)({ const Value t118411 = P15_57310; ({ const Value t118412[] = {({ const Value t118413[] = {Value((-31.0)), y_57319, Value(2.6), Value(1.7), Value(0.3)}; call(G.box3_580, undefined, t118413, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t118411, NM(116), SITE(76248), t118412, uint32_t(2)); }); });
}
Value H7_57313 = ({ const Value t118414[] = {TX(7708)}; call(G.m_577, undefined, t118414, uint32_t(1)); });
(void)({ const Value t118415 = P15_57310; ({ const Value t118416[] = {H7_57313, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t118415, NM(116), SITE(76249), t118416, uint32_t(2)); }); });
(void)({ const Value t118417 = P15_57310; ({ const Value t118418[] = {H7_57313, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t118417, NM(127), SITE(76250), t118418, uint32_t(4)); }); });
(void)({ const Value t118419 = P15_57310; ({ const Value t118420[] = {H7_57313, Value(0.4), TX(70), Value(0.8)}; invoke(t118419, NM(117), SITE(76251), t118420, uint32_t(4)); }); });
(void)({ const Value t118421 = P15_57310; ({ const Value t118422[] = {({ const Value t118423[] = {TX(7709)}; call(G.m_577, undefined, t118423, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t118421, NM(117), SITE(76252), t118422, uint32_t(4)); }); });
(void)({ const Value t118424 = P15_57310; ({ const Value t118425[] = {({ const Value t118426[] = {TX(7710)}; call(G.m_577, undefined, t118426, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t118424, NM(116), SITE(76253), t118425, uint32_t(2)); }); });
for (Walk t118427(listed({Value((-1.0)), Value(1.0)})); t118427.next();) { Value k_57320 = t118427.now();
{
Value T6_57321 = ({ const Value t118428[] = {add(({ const Value t118431 = ({ const Value t118429 = listed({TX(7711), TX(7712), TX(7713), TX(7714), TX(7715), TX(7716), TX(7717), TX(7718), TX(7719), TX(7720)}); ({ const Value t118430[] = {Value(function(w8491, "", 1, {k_57320}, 2))}; invoke(t118429, NM(16), SITE(76254), t118430, uint32_t(1)); }); }); ({ const Value t118432[] = {TX(67)}; invoke(t118431, NM(17), SITE(76255), t118432, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t118428, uint32_t(1)); });
(void)({ const Value t118433 = P15_57310; ({ const Value t118434[] = {T6_57321, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t118433, NM(116), SITE(76256), t118434, uint32_t(2)); }); });
(void)({ const Value t118435 = P15_57310; ({ const Value t118436[] = {T6_57321, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t118435, NM(117), SITE(76257), t118436, uint32_t(4)); }); });
(void)({ const Value t118437 = P15_57310; ({ const Value t118438[] = {T6_57321, Value(0.65), TX(152), Value(1.0)}; invoke(t118437, NM(117), SITE(76258), t118438, uint32_t(4)); }); });
(void)({ const Value t118439 = P15_57310; ({ const Value t118440[] = {T6_57321, Value(0.22), TX(92), Value(0.7)}; invoke(t118439, NM(117), SITE(76259), t118440, uint32_t(4)); }); });
}
}
(void)({ const Value t118441 = P15_57310; ({ const Value t118442[] = {({ const Value t118443[] = {TX(7721)}; call(G.m_577, undefined, t118443, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t118441, NM(116), SITE(76260), t118442, uint32_t(2)); }); });
(void)({ const Value t118444 = P15_57310; ({ const Value t118445[] = {({ const Value t118446[] = {TX(7721)}; call(G.m_577, undefined, t118446, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t118444, NM(117), SITE(76261), t118445, uint32_t(4)); }); });
(void)({ const Value t118447 = P15_57310; ({ const Value t118448[] = {({ const Value t118449[] = {TX(7722)}; call(G.m_577, undefined, t118449, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118447, NM(116), SITE(76262), t118448, uint32_t(2)); }); });
for (Walk t118450(listed({Value(42.0), Value(57.0)})); t118450.next();) { Value x_57325 = t118450.now();
{
(void)({ const Value t118451 = P15_57310; ({ const Value t118452[] = {({ const Value t118453[] = {x_57325, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118453, uint32_t(5)); }), TX(70)}; invoke(t118451, NM(116), SITE(76263), t118452, uint32_t(2)); }); });
(void)({ const Value t118454 = P15_57310; ({ const Value t118455[] = {({ const Value t118456[] = {x_57325, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118456, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t118454, NM(117), SITE(76264), t118455, uint32_t(4)); }); });
{ double i_57326 = 0.0;
for (; (i_57326 < 4.0); (i_57326 = (i_57326 + 1.0))) {
(void)({ const Value t118458 = P15_57310; ({ const Value t118459[] = {glue({TX(89), Value((num(x_57325) - 6.0)), TX(1), ({ const Value t118460[] = {Value(((-27.6) + (i_57326 * 1.75)))}; call(G.n2_574, undefined, t118460, uint32_t(1)); }), TX(7723)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118458, NM(117), SITE(76265), t118459, uint32_t(4)); }); });
} }
(void)({ const Value t118461 = P15_57310; ({ const Value t118462[] = {glue({TX(89), x_57325, TX(7724)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t118461, NM(117), SITE(76266), t118462, uint32_t(4)); }); });
}
}
Value S44_57314 = ({ const Value t118463[] = {TX(7725)}; call(G.s_576, undefined, t118463, uint32_t(1)); });
(void)({ const Value t118464 = P15_57310; ({ const Value t118465[] = {S44_57314, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118464, NM(116), SITE(76267), t118465, uint32_t(2)); }); });
(void)({ const Value t118466 = P15_57310; ({ const Value t118467[] = {S44_57314, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t118466, NM(117), SITE(76268), t118467, uint32_t(4)); }); });
(void)({ const Value t118468 = P15_57310; ({ const Value t118469[] = {({ const Value t118470[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118470, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t118468, NM(116), SITE(76269), t118469, uint32_t(2)); }); });
(void)({ const Value t118471 = P15_57310; ({ const Value t118472[] = {({ const Value t118473[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118473, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t118471, NM(127), SITE(76270), t118472, uint32_t(4)); }); });
for (Walk t118474(({ const Value t118476 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t118476, NM(71), SITE(76271), nullptr, uint32_t(0)); })); t118474.next();) { const Value t118475 = listOf(t118474.now()); Value i_57327 = element(t118475, 0.0); Value y_57328 = element(t118475, 1.0);
(void)({ const Value t118477 = P15_57310; ({ const Value t118478[] = {glue({TX(7726), y_57328, TX(2725), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_57327)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t118477, NM(117), SITE(76272), t118478, uint32_t(4)); }); });
}
(void)({ const Value t118479 = P15_57310; ({ const Value t118480[] = {({ const Value t118481[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring_579, undefined, t118481, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t118479, NM(116), SITE(76273), t118480, uint32_t(3)); }); });
(void)({ const Value t118482 = P15_57310; ({ const Value t118483[] = {({ const Value t118484[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118484, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t118482, NM(116), SITE(76274), t118483, uint32_t(2)); }); });
(void)({ const Value t118485 = P15_57310; ({ const Value t118486[] = {({ const Value t118487[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118487, uint32_t(3)); }), Value(0.7), TX(152), Value(1.0)}; invoke(t118485, NM(117), SITE(76275), t118486, uint32_t(4)); }); });
for (Walk t118488(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t118488.next();) { Value x_57329 = t118488.now();
for (Walk t118489(listed({Value((-44.0)), Value((-46.6))})); t118489.next();) { Value y_57330 = t118489.now();
(void)({ const Value t118490 = P15_57310; ({ const Value t118491[] = {({ const Value t118492[] = {x_57329, y_57330, Value(3.8), Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t118492, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t118490, NM(116), SITE(76276), t118491, uint32_t(2)); }); });
}
}
(void)({ const Value t118493 = P15_57310; ({ const Value t118494[] = {({ const Value t118495[] = {TX(7727)}; call(G.s_576, undefined, t118495, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118493, NM(116), SITE(76277), t118494, uint32_t(2)); }); });
for (Walk t118496(listed({Value(41.0), Value(50.0), Value(59.0)})); t118496.next();) { Value x_57331 = t118496.now();
{
(void)({ const Value t118497 = P15_57310; ({ const Value t118498[] = {({ const Value t118499[] = {x_57331, Value((-53.6)), Value(3.0)}; call(G.ring_579, undefined, t118499, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118497, NM(116), SITE(76278), t118498, uint32_t(2)); }); });
(void)({ const Value t118500 = P15_57310; ({ const Value t118501[] = {({ const Value t118502[] = {x_57331, Value((-53.6)), Value(2.8)}; call(G.ring_579, undefined, t118502, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t118500, NM(117), SITE(76279), t118501, uint32_t(4)); }); });
(void)({ const Value t118503 = P15_57310; ({ const Value t118504[] = {glue({TX(89), x_57331, TX(7728)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t118503, NM(117), SITE(76280), t118504, uint32_t(4)); }); });
}
}
{ double x_57332 = 39.0;
for (; (x_57332 < 63.0); (void)(x_57332 = (x_57332 + 4.0))) {
(void)({ const Value t118506 = P15_57310; ({ const Value t118507[] = {({ const Value t118508[] = {Value(x_57332), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box3_580, undefined, t118508, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118506, NM(116), SITE(76281), t118507, uint32_t(2)); }); });
} }
(void)({ const Value t118509 = P15_57310; ({ const Value t118510[] = {({ const Value t118511[] = {TX(7729)}; call(G.s_576, undefined, t118511, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118509, NM(116), SITE(76282), t118510, uint32_t(2)); }); });
(void)({ const Value t118512 = P15_57310; ({ const Value t118513[] = {({ const Value t118514[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118514, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t118512, NM(116), SITE(76283), t118513, uint32_t(2)); }); });
(void)({ const Value t118515 = P15_57310; ({ const Value t118516[] = {({ const Value t118517[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118517, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118515, NM(117), SITE(76284), t118516, uint32_t(4)); }); });
(void)({ const Value t118518 = P15_57310; ({ const Value t118519[] = {({ const Value t118520[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring_579, undefined, t118520, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t118518, NM(127), SITE(76285), t118519, uint32_t(4)); }); });
for (Walk t118521(listed({Value(45.4), Value(50.0), Value(54.6)})); t118521.next();) { Value x_57333 = t118521.now();
(void)({ const Value t118522 = P15_57310; ({ const Value t118523[] = {glue({TX(89), x_57333, TX(7730)}), Value(1.1), TX(70), Value(1.0)}; invoke(t118522, NM(117), SITE(76286), t118523, uint32_t(4)); }); });
}
(void)({ const Value t118524 = P15_57310; ({ const Value t118525[] = {TX(7731), Value(1.1), TX(70), Value(1.0)}; invoke(t118524, NM(117), SITE(76287), t118525, uint32_t(4)); }); });
(void)({ const Value t118526 = P15_57310; ({ const Value t118527[] = {TX(7732), Value(1.1), TX(70), Value(1.0)}; invoke(t118526, NM(117), SITE(76288), t118527, uint32_t(4)); }); });
(void)({ const Value t118528 = P15_57310; ({ const Value t118529[] = {({ const Value t118530[] = {TX(7733)}; call(G.s_576, undefined, t118530, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(92)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t118528, NM(131), SITE(76289), t118529, uint32_t(4)); }); });
(void)({ const Value t118531 = P15_57310; ({ const Value t118532[] = {({ const Value t118533[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box3_580, undefined, t118533, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(92)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t118531, NM(131), SITE(76290), t118532, uint32_t(4)); }); });
for (Walk t118534(listed({Value((-61.4)), Value((-65.2))})); t118534.next();) { Value y_57334 = t118534.now();
(void)({ const Value t118535 = P15_57310; ({ const Value t118536[] = {glue({TX(7734), y_57334, TX(7735)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t118535, NM(117), SITE(76291), t118536, uint32_t(4)); }); });
}
(void)({ const Value t118537 = P15_57310; ({ const Value t118538[] = {({ const Value t118539[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring_579, undefined, t118539, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118537, NM(116), SITE(76292), t118538, uint32_t(2)); }); });
(void)({ const Value t118540 = P15_57310; ({ const Value t118541[] = {({ const Value t118542[] = {TX(7515)}; call(G.s_576, undefined, t118542, uint32_t(1)); }), TX(70)}; invoke(t118540, NM(116), SITE(76293), t118541, uint32_t(2)); }); });
(void)({ const Value t118543 = P15_57310; ({ const Value t118544[] = {({ const Value t118545[] = {TX(7609)}; call(G.s_576, undefined, t118545, uint32_t(1)); }), TX(70)}; invoke(t118543, NM(116), SITE(76294), t118544, uint32_t(2)); }); });
(void)({ const Value t118546 = P15_57310; ({ const Value t118547[] = {({ const Value t118548[] = {TX(7610)}; call(G.s_576, undefined, t118548, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118546, NM(116), SITE(76295), t118547, uint32_t(2)); }); });
return undefined;
}
// function 20018
Value w8602(const Call& c) { (void)c;     Value q2_57871 = c[0]; 
return Value(!equal(get(q2_57871, NM(267), SITE(77393)), TX(205)));
}
// shape3 20032
Value w8608(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57878 = c[0]; Value l_57879 = c[1]; Value t121335 = c[2]; if (t121335.undef()) t121335 = Value(0.0); Value eye5_57880 = t121335; 
Value q2_57881 = ({ const Value t121336 = G.made2_663; ({ const Value t121337[] = {key7_57878}; invoke(t121336, NM(75), SITE(77402), t121337, uint32_t(1)); }); });
if (!truthy(q2_57881)) {
{

(void)({ const Value t121338 = G.made2_663; ({ const Value t121339[] = {key7_57878, (q2_57881 = made(SHAPE(1448), {f8609(1.3, l_57879), f8609(0.0, l_57879), eye5_57880}))}; invoke(t121338, NM(76), SITE(77403), t121339, uint32_t(2)); }); });
}
}
return q2_57881;
}
// t 25444
Value f8712(Value m3_58188, Value n3_58189, Value o_58190, Value c2_58191, Value q2_58178, Value p_58177, double l_58182) { 
return (truthy(c2_58191) ? listed({Value(({ Value t121971 = element(q2_58178, 0.0); (num(t121971) - num(element(p_58177, 0.0))); })), Value(({ Value t121972 = element(q2_58178, 1.0); (num(t121972) - num(element(p_58177, 1.0))); }))}) : listed({Value((({ double t121975 = ({ Value t121973 = element(o_58190, 0.0); (num(t121973) - num(element(m3_58188, 0.0))); }); (t121975 / ({ double t121974 = f8711(m3_58188, n3_58189); (t121974 + f8711(n3_58189, o_58190)); })); }) * l_58182)), Value((({ double t121978 = ({ Value t121976 = element(o_58190, 1.0); (num(t121976) - num(element(m3_58188, 1.0))); }); (t121978 / ({ double t121977 = f8711(m3_58188, n3_58189); (t121977 + f8711(n3_58189, o_58190)); })); }) * l_58182))}));
}
// spoke2 25477
Value w8720(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58223 = c[0]; const Value t122019 = listOf(c[1]); const Value t122020 = listOf(element(t122019, 0.0)); Value a2_58224 = element(t122020, 0.0); Value b_58225 = element(t122020, 1.0); const Value t122021 = listOf(element(t122019, 1.0)); Value c2_58226 = element(t122021, 0.0); Value d_58227 = element(t122021, 1.0); Value w_58228 = c[2]; Value v_58229 = c[3]; Value col_58230 = c[4]; 
double l_58231 = ({ double t122022 = (num(c2_58226) - num(a2_58224)); Jhypot(t122022, (num(d_58227) - num(b_58225))); }); double x_58232 = (((-(num(d_58227) - num(b_58225))) / l_58231) / 2.0); double y_58233 = (((num(c2_58226) - num(a2_58224)) / l_58231) / 2.0); Value q2_58234 = glue({TX(89), ({ const Value t122023[] = {add(a2_58224, Value((x_58232 * num(w_58228))))}; call(G.R_733, undefined, t122023, uint32_t(1)); }), TX(1), ({ const Value t122024[] = {add(b_58225, Value((y_58233 * num(w_58228))))}; call(G.R_733, undefined, t122024, uint32_t(1)); }), TX(69), ({ const Value t122025[] = {add(c2_58226, Value((x_58232 * num(v_58229))))}; call(G.R_733, undefined, t122025, uint32_t(1)); }), TX(1), ({ const Value t122026[] = {add(d_58227, Value((y_58233 * num(v_58229))))}; call(G.R_733, undefined, t122026, uint32_t(1)); }), TX(69), ({ const Value t122027[] = {Value((num(c2_58226) - (x_58232 * num(v_58229))))}; call(G.R_733, undefined, t122027, uint32_t(1)); }), TX(1), ({ const Value t122028[] = {Value((num(d_58227) - (y_58233 * num(v_58229))))}; call(G.R_733, undefined, t122028, uint32_t(1)); }), TX(69), ({ const Value t122029[] = {Value((num(a2_58224) - (x_58232 * num(w_58228))))}; call(G.R_733, undefined, t122029, uint32_t(1)); }), TX(1), ({ const Value t122030[] = {Value((num(b_58225) - (y_58233 * num(w_58228))))}; call(G.R_733, undefined, t122030, uint32_t(1)); }), TX(91)});
(void)({ const Value t122031 = P15_58223; ({ const Value t122032[] = {q2_58234, col_58230}; invoke(t122031, NM(116), SITE(77733), t122032, uint32_t(2)); }); });
(void)({ const Value t122033 = P15_58223; ({ const Value t122034[] = {q2_58234, Value(0.3), TX(70), Value(0.5)}; invoke(t122033, NM(117), SITE(77734), t122034, uint32_t(4)); }); });
return undefined;
}
// function 27381
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value v_58608 = c[0]; 
return ({ const Value t125902[] = {({ const Value t125903 = v_58608; ({ const Value t125904[] = {TX(253), TX(2)}; invoke(t125903, NM(1654), SITE(79034), t125904, uint32_t(2)); }); })}; call(G.num4_779, undefined, t125902, uint32_t(1)); });
}
// three 27531
Value w8812(const Call& c) { (void)c;     Value t_58676 = c[0]; 
return ({ const Value t126038 = ({ const Value t126036 = t_58676; ({ const Value t126037[] = {TX(1)}; invoke(t126036, NM(20), SITE(79105), t126037, uint32_t(1)); }); }); ({ const Value t126039[] = {global(NM(305), SITE(79106))}; invoke(t126038, NM(16), SITE(79107), t126039, uint32_t(1)); }); });
}
// bonnet 28011
Value w8832(const Call& c) { (void)c;      
return undefined;
}
// under2 28256
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58818 = c[0]; Value w_58819 = c[1]; Value y02_58820 = c[2]; Value y12_58821 = c[3]; 
return ({ const Value t126624 = P15_58818; ({ const Value t126625[] = {({ const Value t126626[] = {Value(0.0), Value((num(add(y02_58820, y12_58821)) / 2.0)), w_58819, Value((num(y12_58821) - num(y02_58820))), Value(2.0)}; call(G.box5_806, undefined, t126626, uint32_t(5)); }), y02_58820, y12_58821, listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.5), TX(70), Value(0.85)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t126624, NM(127), SITE(79305), t126625, uint32_t(4)); }); });
}
// rear 29123
Value w8887(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59012 = c[0]; 
Value D11_59013 = ({ const Value t128031[] = {G.B35_823}; call(G.sym_803, undefined, t128031, uint32_t(1)); });
(void)({ const Value t128032 = P15_59012; ({ const Value t128033[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t128032, NM(150), SITE(79868), t128033, uint32_t(3)); }); });
(void)({ const Value t128034[] = {P15_59012, Value(126.0), Value(12.0), Value(29.0)}; call(G.under2_809, undefined, t128034, uint32_t(4)); });
(void)({ const Value t128035 = P15_59012; ({ const Value t128036[] = {({ const Value t128037[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box5_806, undefined, t128037, uint32_t(5)); }), TX(128)}; invoke(t128035, NM(116), SITE(79869), t128036, uint32_t(2)); }); });
(void)({ const Value t128038 = P15_59012; ({ const Value t128039[] = {({ const Value t128040[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box5_806, undefined, t128040, uint32_t(5)); }), TX(70)}; invoke(t128038, NM(116), SITE(79870), t128039, uint32_t(2)); }); });
(void)({ const Value t128041 = P15_59012; ({ const Value t128042[] = {D11_59013}; invoke(t128041, NM(116), SITE(79871), t128042, uint32_t(1)); }); });
(void)({ const Value t128043[] = {P15_59012, D11_59013, Value(84.7), Value(27.0), Value(137.5)}; call(G.round6_807, undefined, t128043, uint32_t(5)); });
(void)({ const Value t128044[] = {P15_59012, D11_59013, Value(55.0), Value(60.0), Value(64.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t128044, uint32_t(7)); });
(void)({ const Value t128045[] = {P15_59012, D11_59013, Value(33.0), Value(41.0), Value(55.0), TX(281), Value(0.32)}; call(G.band3_808, undefined, t128045, uint32_t(7)); });
(void)({ const Value t128046[] = {P15_59012, D11_59013, Value(27.0), Value(32.0), Value(36.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128046, uint32_t(7)); });
Value W9_59014 = TX(9297);
(void)({ const Value t128047[] = {P15_59012, W9_59014, TX(9298), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane3_810, undefined, t128047, uint32_t(6)); });
(void)({ const Value t128048 = P15_59012; ({ const Value t128049[] = {W9_59014, Value(0.45), TX(123), Value(0.7)}; invoke(t128048, NM(117), SITE(79872), t128049, uint32_t(4)); }); });
(void)({ const Value t128050 = P15_59012; ({ const Value t128051[] = {({ const Value t128052[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t128052, uint32_t(4)); }), TX(70)}; invoke(t128050, NM(116), SITE(79873), t128051, uint32_t(2)); }); });
(void)({ const Value t128053 = P15_59012; ({ const Value t128054[] = {TX(9299), Value(1.2), TX(70), Value(1.0)}; invoke(t128053, NM(117), SITE(79874), t128054, uint32_t(4)); }); });
(void)({ const Value t128055 = P15_59012; ({ const Value t128056[] = {TX(9300), Value(0.8), TX(70), Value(1.0)}; invoke(t128055, NM(117), SITE(79875), t128056, uint32_t(4)); }); });
Value S44_59015 = TX(9301);
(void)({ const Value t128057 = P15_59012; ({ const Value t128058[] = {S44_59015}; invoke(t128057, NM(116), SITE(79876), t128058, uint32_t(1)); }); });
(void)({ const Value t128059 = P15_59012; ({ const Value t128060[] = {S44_59015, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.4), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t128059, NM(127), SITE(79877), t128060, uint32_t(4)); }); });
(void)({ const Value t128061 = P15_59012; ({ const Value t128062[] = {TX(9302), Value(0.5), TX(123), Value(0.85)}; invoke(t128061, NM(117), SITE(79878), t128062, uint32_t(4)); }); });
(void)({ const Value t128063 = P15_59012; ({ const Value t128064[] = {TX(287), TX(9303), TX(6947)}; invoke(t128063, NM(133), SITE(79879), t128064, uint32_t(3)); }); });
(void)({ const Value t128065 = P15_59012; ({ const Value t128066[] = {TX(9304), Value(0.55), TX(123), Value(0.85)}; invoke(t128065, NM(128), SITE(79880), t128066, uint32_t(4)); }); });
(void)({ const Value t128067 = P15_59012; ({ const Value t128068[] = {TX(9305), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t128067, NM(135), SITE(79881), t128068, uint32_t(4)); }); });
Value H7_59016 = TX(9306);
(void)({ const Value t128069 = P15_59012; ({ const Value t128070[] = {H7_59016, TX(119)}; invoke(t128069, NM(116), SITE(79882), t128070, uint32_t(2)); }); });
(void)({ const Value t128071 = P15_59012; ({ const Value t128072[] = {H7_59016, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(129), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t128071, NM(127), SITE(79883), t128072, uint32_t(4)); }); });
(void)({ const Value t128073 = P15_59012; ({ const Value t128074[] = {H7_59016, Value(0.5), TX(123), Value(0.7)}; invoke(t128073, NM(117), SITE(79884), t128074, uint32_t(4)); }); });
(void)({ const Value t128075 = P15_59012; ({ const Value t128076[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t128075, NM(136), SITE(79885), t128076, uint32_t(4)); }); });
(void)({ const Value t128077 = P15_59012; ({ const Value t128078[] = {({ const Value t128079[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t128079, uint32_t(5)); }), TX(70)}; invoke(t128077, NM(116), SITE(79886), t128078, uint32_t(2)); }); });
Value L5_59017 = TX(9307);
(void)({ const Value t128080 = P15_59012; ({ const Value t128081[] = {L5_59017, TX(70)}; invoke(t128080, NM(129), SITE(79887), t128081, uint32_t(2)); }); });
(void)({ const Value t128082 = P15_59012; ({ const Value t128083[] = {TX(60), TX(9308), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128082, NM(133), SITE(79888), t128083, uint32_t(3)); }); });
(void)({ const Value t128084 = P15_59012; ({ const Value t128085[] = {TX(143), TX(9309), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t128084, NM(133), SITE(79889), t128085, uint32_t(3)); }); });
(void)({ const Value t128086 = P15_59012; ({ const Value t128087[] = {TX(144), TX(9310), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t128086, NM(133), SITE(79890), t128087, uint32_t(3)); }); });
for (Walk t128088(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t128088.next();) { Value y_59019 = t128088.now();
(void)({ const Value t128089 = P15_59012; ({ const Value t128090[] = {glue({TX(9311), y_59019, TX(69), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_59019) - 74.0)), 1.6) * 0.072)))), TX(1), y_59019}), Value(0.25), TX(6947), Value(0.55)}; invoke(t128089, NM(128), SITE(79891), t128090, uint32_t(4)); }); });
}
(void)({ const Value t128091 = P15_59012; ({ const Value t128092[] = {L5_59017, Value(0.45), TX(123), Value(0.8)}; invoke(t128091, NM(128), SITE(79892), t128092, uint32_t(4)); }); });
(void)({ const Value t128093 = P15_59012; ({ const Value t128094[] = {TX(9312), Value(0.5), TX(123), Value(0.7)}; invoke(t128093, NM(128), SITE(79893), t128094, uint32_t(4)); }); });
Value K2_59018 = TX(9313);
(void)({ const Value t128095 = P15_59012; ({ const Value t128096[] = {K2_59018, TX(119)}; invoke(t128095, NM(129), SITE(79894), t128096, uint32_t(2)); }); });
(void)({ const Value t128097 = P15_59012; ({ const Value t128098[] = {K2_59018, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128097, NM(135), SITE(79895), t128098, uint32_t(4)); }); });
(void)({ const Value t128099 = P15_59012; ({ const Value t128100[] = {K2_59018, Value(0.4), TX(123), Value(0.7)}; invoke(t128099, NM(128), SITE(79896), t128100, uint32_t(4)); }); });
return undefined;
}
// dash 31283
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59575 = c[0]; 
(void)({ const Value t131764[] = {P15_59575, TX(10042), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t131764, uint32_t(5)); });
(void)({ const Value t131765 = P15_59575; ({ const Value t131766[] = {TX(10043), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t131765, NM(116), SITE(81328), t131766, uint32_t(2)); }); });
(void)({ const Value t131767 = P15_59575; ({ const Value t131768[] = {TX(10044), TX(70)}; invoke(t131767, NM(129), SITE(81329), t131768, uint32_t(2)); }); });
(void)({ const Value t131769 = P15_59575; ({ const Value t131770[] = {TX(10045), Value(0.4), TX(70), Value(0.7)}; invoke(t131769, NM(128), SITE(81330), t131770, uint32_t(4)); }); });
(void)({ const Value t131771 = P15_59575; ({ const Value t131772[] = {({ const Value t131773[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t131773, uint32_t(5)); }), TX(70)}; invoke(t131771, NM(129), SITE(81331), t131772, uint32_t(2)); }); });
(void)({ const Value t131774 = P15_59575; ({ const Value t131775[] = {({ const Value t131776[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_837, undefined, t131776, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t131774, NM(129), SITE(81332), t131775, uint32_t(2)); }); });
(void)({ const Value t131777 = P15_59575; ({ const Value t131778[] = {({ const Value t131779[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t131779, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t131777, NM(128), SITE(81333), t131778, uint32_t(4)); }); });
(void)({ const Value t131780 = P15_59575; ({ const Value t131781[] = {TX(10046), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t131780, NM(129), SITE(81334), t131781, uint32_t(2)); }); });
Value h4_59576 = TX(10047);
(void)({ const Value t131782 = P15_59575; ({ const Value t131783[] = {h4_59576, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131782, NM(129), SITE(81335), t131783, uint32_t(2)); }); });
(void)({ const Value t131784 = P15_59575; ({ const Value t131785[] = {h4_59576, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t131784, NM(135), SITE(81336), t131785, uint32_t(4)); }); });
(void)({ const Value t131786 = P15_59575; ({ const Value t131787[] = {h4_59576, Value(0.35), TX(70), Value(0.8)}; invoke(t131786, NM(128), SITE(81337), t131787, uint32_t(4)); }); });
(void)({ const Value t131788 = P15_59575; ({ const Value t131789[] = {TX(10048), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t131788, NM(129), SITE(81338), t131789, uint32_t(2)); }); });
(void)({ const Value t131790 = P15_59575; ({ const Value t131791[] = {({ const Value t131792[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_838, undefined, t131792, uint32_t(3)); }), TX(70)}; invoke(t131790, NM(116), SITE(81339), t131791, uint32_t(2)); }); });
(void)({ const Value t131793 = P15_59575; ({ const Value t131794[] = {({ const Value t131795[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t131795, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t131793, NM(116), SITE(81340), t131794, uint32_t(2)); }); });
(void)({ const Value t131796 = P15_59575; ({ const Value t131797[] = {({ const Value t131798[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t131798, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131796, NM(127), SITE(81341), t131797, uint32_t(4)); }); });
(void)({ const Value t131799 = P15_59575; ({ const Value t131800[] = {({ const Value t131801[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_838, undefined, t131801, uint32_t(3)); }), TX(70)}; invoke(t131799, NM(116), SITE(81342), t131800, uint32_t(2)); }); });
Value b_59577 = TX(10049);
(void)({ const Value t131802 = P15_59575; ({ const Value t131803[] = {b_59577, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t131802, NM(129), SITE(81343), t131803, uint32_t(2)); }); });
(void)({ const Value t131804 = P15_59575; ({ const Value t131805[] = {b_59577, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131804, NM(135), SITE(81344), t131805, uint32_t(4)); }); });
(void)({ const Value t131806 = P15_59575; ({ const Value t131807[] = {b_59577, Value(0.35), TX(70), Value(0.8)}; invoke(t131806, NM(128), SITE(81345), t131807, uint32_t(4)); }); });
for (Walk t131808(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t131808.next();) { const Value t131809 = listOf(t131808.now()); Value x_59578 = element(t131809, 0.0); Value y_59579 = element(t131809, 1.0);
{
(void)({ const Value t131810 = P15_59575; ({ const Value t131811[] = {({ const Value t131812[] = {x_59578, y_59579, Value(2.9)}; call(G.el_838, undefined, t131812, uint32_t(3)); }), TX(70)}; invoke(t131810, NM(129), SITE(81346), t131811, uint32_t(2)); }); });
(void)({ const Value t131813 = P15_59575; ({ const Value t131814[] = {({ const Value t131815[] = {x_59578, y_59579, Value(2.5)}; call(G.el_838, undefined, t131815, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t131813, NM(128), SITE(81347), t131814, uint32_t(4)); }); });
(void)({ const Value t131816 = P15_59575; ({ const Value t131817[] = {({ const Value t131818[] = {x_59578, y_59579, Value(1.6)}; call(G.el_838, undefined, t131818, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t131816, NM(129), SITE(81348), t131817, uint32_t(2)); }); });
(void)({ const Value t131819 = P15_59575; ({ const Value t131820[] = {({ const Value t131821[] = {x_59578, y_59579, Value(1.6)}; call(G.el_838, undefined, t131821, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t131819, NM(128), SITE(81349), t131820, uint32_t(4)); }); });
}
}
return undefined;
}
// F6 31639
Value f9006(double d_59704) { Globals& G = *now_; 
return ({ const Value t132329[] = {glue({TX(122), Value((67.4 - d_59704)), TX(10136), Value((67.4 - d_59704)), TX(10137), Value((67.2 - d_59704)), TX(10138), Value((65.4 - d_59704)), TX(10139), Value((65.2 - d_59704)), TX(10140), Value((65.4 - d_59704)), TX(124), Value((86.0 + d_59704)), TX(1), Value((65.6 - d_59704)), TX(67), Value((88.6 + d_59704)), TX(10141), Value((89.0 + d_59704)), TX(6919), Value((89.2 + d_59704)), TX(10142), Value((89.0 + d_59704)), TX(1), Value((82.6 + d_59704)), TX(67), Value((87.4 + d_59704)), TX(1), Value((83.6 + d_59704)), TX(10143), Value((83.7 + d_59704)), TX(9214), Value((84.3 + d_59704)), TX(7112), Value((84.4 + d_59704)), TX(160), Value((84.4 + d_59704))})}; call(G.sym_803, undefined, t132329, uint32_t(1)); });
}
// p 31800
Value f9014(Value r4_59744, double t_59745, double c2_59740, double s2_59741) { 
return glue({({ const Value t132584 = Value(((num(r4_59744) * c2_59740) - (t_59745 * s2_59741))); ({ const Value t132585[] = {Value(2.0)}; invoke(t132584, NM(437), SITE(81649), t132585, uint32_t(1)); }); }), TX(1), ({ const Value t132586 = Value(((num(r4_59744) * s2_59741) + (t_59745 * c2_59740))); ({ const Value t132587[] = {Value(2.0)}; invoke(t132586, NM(437), SITE(81650), t132587, uint32_t(1)); }); })});
}
// front 34125
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60310 = c[0]; 
(void)({ const Value t136853 = P15_60310; ({ const Value t136854[] = {({ const Value t136855[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136855, uint32_t(4)); }), TX(70)}; invoke(t136853, NM(116), SITE(83233), t136854, uint32_t(2)); }); });
(void)({ const Value t136856 = P15_60310; ({ const Value t136857[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t136856, NM(150), SITE(83234), t136857, uint32_t(3)); }); });
(void)({ const Value t136858[] = {P15_60310, ({ const Value t136859[] = {G.E52f_907}; call(G.half_737, undefined, t136859, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint_744, undefined, t136858, uint32_t(6)); });
(void)({ const Value t136860[] = {P15_60310, ({ const Value t136861[] = {TX(11017)}; call(G.half_737, undefined, t136861, uint32_t(1)); }), ({ const Value t136862[] = {TX(11018)}; call(G.half_737, undefined, t136862, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane2_746, undefined, t136860, uint32_t(5)); });
(void)({ const Value t136863 = P15_60310; ({ const Value t136864[] = {({ const Value t136865[] = {TX(11019)}; call(G.run2_740, undefined, t136865, uint32_t(1)); }), Value(1.3), TX(70), Value(0.95)}; invoke(t136863, NM(117), SITE(83235), t136864, uint32_t(4)); }); });
(void)({ const Value t136866 = P15_60310; ({ const Value t136867[] = {({ const Value t136868[] = {TX(11020)}; call(G.run2_740, undefined, t136868, uint32_t(1)); }), Value(0.9), TX(70), Value(0.95)}; invoke(t136866, NM(117), SITE(83236), t136867, uint32_t(4)); }); });
(void)({ const Value t136869 = P15_60310; ({ const Value t136870[] = {({ const Value t136871[] = {TX(11021)}; call(G.half_737, undefined, t136871, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t136869, NM(127), SITE(83237), t136870, uint32_t(4)); }); });
(void)({ const Value t136872 = P15_60310; ({ const Value t136873[] = {({ const Value t136874[] = {TX(11022)}; call(G.half_737, undefined, t136874, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t136872, NM(127), SITE(83238), t136873, uint32_t(4)); }); });
(void)({ const Value t136875 = P15_60310; ({ const Value t136876[] = {({ const Value t136877[] = {TX(11023)}; call(G.run2_740, undefined, t136877, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t136875, NM(128), SITE(83239), t136876, uint32_t(4)); }); });
(void)({ const Value t136878 = P15_60310; ({ const Value t136879[] = {({ const Value t136880[] = {TX(11024)}; call(G.shut_739, undefined, t136880, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136878, NM(135), SITE(83240), t136879, uint32_t(4)); }); });
(void)({ const Value t136881 = P15_60310; ({ const Value t136882[] = {({ const Value t136883[] = {TX(11025)}; call(G.run2_740, undefined, t136883, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136881, NM(128), SITE(83241), t136882, uint32_t(4)); }); });
(void)({ const Value t136884 = P15_60310; ({ const Value t136885[] = {({ const Value t136886[] = {TX(11026)}; call(G.run2_740, undefined, t136886, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136884, NM(117), SITE(83242), t136885, uint32_t(4)); }); });
Value D11_60311 = ({ const Value t136887[] = {TX(11027)}; call(G.shut_739, undefined, t136887, uint32_t(1)); });
if (truthy(({ const Value t136888[] = {P15_60310}; call(G.LIT2_752, undefined, t136888, uint32_t(1)); }))) {
{
(void)({ const Value t136889 = P15_60310; ({ const Value t136890[] = {D11_60311, TX(70)}; invoke(t136889, NM(129), SITE(83243), t136890, uint32_t(2)); }); });
(void)({ const Value t136891 = P15_60310; ({ const Value t136892[] = {({ const Value t136893[] = {TX(11028)}; call(G.shut_739, undefined, t136893, uint32_t(1)); })}; invoke(t136891, NM(129), SITE(83244), t136892, uint32_t(1)); }); });
(void)({ const Value t136894 = P15_60310; ({ const Value t136895[] = {({ const Value t136896[] = {TX(11028)}; call(G.shut_739, undefined, t136896, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136894, NM(128), SITE(83245), t136895, uint32_t(4)); }); });
(void)({ const Value t136897 = P15_60310; ({ const Value t136898[] = {({ const Value t136899[] = {TX(11029)}; call(G.shut_739, undefined, t136899, uint32_t(1)); }), TX(70)}; invoke(t136897, NM(129), SITE(83246), t136898, uint32_t(2)); }); });
for (Walk t136900(listed({Value(56.6), Value(72.0)})); t136900.next();) { Value x_60316 = t136900.now();
{
(void)({ const Value t136901 = P15_60310; ({ const Value t136902[] = {({ const Value t136903[] = {x_60316, Value(73.2), Value(5.0)}; call(G.ov4_741, undefined, t136903, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t136901, NM(129), SITE(83247), t136902, uint32_t(2)); }); });
(void)({ const Value t136904 = P15_60310; ({ const Value t136905[] = {TX(117), ({ const Value t136906[] = {x_60316, Value(73.2), Value(4.3)}; call(G.ov4_741, undefined, t136906, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136904, NM(133), SITE(83248), t136905, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t136907 = P15_60310; ({ const Value t136908[] = {D11_60311, Value(0.45), TX(123), Value(0.85)}; invoke(t136907, NM(128), SITE(83249), t136908, uint32_t(4)); }); });
(void)({ const Value t136909 = P15_60310; ({ const Value t136910[] = {D11_60311, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136909, NM(135), SITE(83250), t136910, uint32_t(4)); }); });
}
}
Value L5_60312 = ({ const Value t136911[] = {TX(11030)}; call(G.shut_739, undefined, t136911, uint32_t(1)); });
(void)({ const Value t136912 = P15_60310; ({ const Value t136913[] = {L5_60312, TX(70)}; invoke(t136912, NM(129), SITE(83251), t136913, uint32_t(2)); }); });
Value G22_60313 = ({ const Value t136914[] = {TX(11031)}; call(G.shut_739, undefined, t136914, uint32_t(1)); });
(void)({ const Value t136915 = P15_60310; ({ const Value t136916[] = {G22_60313, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t136915, NM(129), SITE(83252), t136916, uint32_t(2)); }); });
(void)({ const Value t136917 = P15_60310; ({ const Value t136918[] = {TX(7020), ({ const Value t136919[] = {TX(11032)}; call(G.shut_739, undefined, t136919, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t136917, NM(133), SITE(83253), t136918, uint32_t(3)); }); });
(void)({ const Value t136920 = P15_60310; ({ const Value t136921[] = {TX(143), ({ const Value t136922[] = {TX(11033)}; call(G.shut_739, undefined, t136922, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t136920, NM(133), SITE(83254), t136921, uint32_t(3)); }); });
{ double x_60317 = 53.0;
for (; (x_60317 < 80.0); (void)(x_60317 = (x_60317 + 2.2))) {
(void)({ const Value t136924 = P15_60310; ({ const Value t136925[] = {glue({TX(89), Value(x_60317), TX(11034)}), Value(0.22), TX(70), Value(0.25)}; invoke(t136924, NM(128), SITE(83255), t136925, uint32_t(4)); }); });
} }
(void)({ const Value t136926 = P15_60310; ({ const Value t136927[] = {G22_60313, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t136926, NM(135), SITE(83256), t136927, uint32_t(4)); }); });
Value N8_60314 = ({ const Value t136928[] = {TX(11035)}; call(G.half_737, undefined, t136928, uint32_t(1)); });
(void)({ const Value t136929 = P15_60310; ({ const Value t136930[] = {N8_60314, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136929, NM(127), SITE(83257), t136930, uint32_t(4)); }); });
(void)({ const Value t136931 = P15_60310; ({ const Value t136932[] = {({ const Value t136933[] = {TX(11036)}; call(G.half_737, undefined, t136933, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136931, NM(117), SITE(83258), t136932, uint32_t(4)); }); });
(void)({ const Value t136934 = P15_60310; ({ const Value t136935[] = {({ const Value t136936[] = {TX(11037)}; call(G.half_737, undefined, t136936, uint32_t(1)); }), TX(1971)}; invoke(t136934, NM(116), SITE(83259), t136935, uint32_t(2)); }); });
(void)({ const Value t136937 = P15_60310; ({ const Value t136938[] = {({ const Value t136939[] = {TX(11037)}; call(G.half_737, undefined, t136939, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t136937, NM(127), SITE(83260), t136938, uint32_t(4)); }); });
(void)({ const Value t136940 = P15_60310; ({ const Value t136941[] = {({ const Value t136942[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t136942, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136940, NM(129), SITE(83261), t136941, uint32_t(2)); }); });
{ double x_60318 = 7.0;
for (; (x_60318 < 31.0); (void)(x_60318 = (x_60318 + 2.0))) {
(void)({ const Value t136944 = P15_60310; ({ const Value t136945[] = {glue({TX(89), Value(x_60318), TX(11038)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t136944, NM(128), SITE(83262), t136945, uint32_t(4)); }); });
} }
(void)({ const Value t136946 = P15_60310; ({ const Value t136947[] = {({ const Value t136948[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t136948, uint32_t(5)); }), Value(0.5), TX(120), Value(0.7)}; invoke(t136946, NM(128), SITE(83263), t136947, uint32_t(4)); }); });
(void)({ const Value t136949 = P15_60310; ({ const Value t136950[] = {({ const Value t136951[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t136951, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t136949, NM(129), SITE(83264), t136950, uint32_t(2)); }); });
(void)({ const Value t136952 = P15_60310; ({ const Value t136953[] = {TX(1798), ({ const Value t136954[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t136954, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t136952, NM(133), SITE(83265), t136953, uint32_t(3)); }); });
Value lip_60315 = ({ const Value t136955[] = {TX(11039)}; call(G.half_737, undefined, t136955, uint32_t(1)); });
(void)({ const Value t136956 = P15_60310; ({ const Value t136957[] = {lip_60315}; invoke(t136956, NM(116), SITE(83266), t136957, uint32_t(1)); }); });
(void)({ const Value t136958 = P15_60310; ({ const Value t136959[] = {lip_60315, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136958, NM(127), SITE(83267), t136959, uint32_t(4)); }); });
(void)({ const Value t136960 = P15_60310; ({ const Value t136961[] = {({ const Value t136962[] = {TX(11040)}; call(G.half_737, undefined, t136962, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136960, NM(117), SITE(83268), t136961, uint32_t(4)); }); });
(void)({ const Value t136963 = P15_60310; ({ const Value t136964[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t136963, NM(136), SITE(83269), t136964, uint32_t(4)); }); });
(void)({ const Value t136965 = P15_60310; ({ const Value t136966[] = {({ const Value t136967[] = {TX(11041)}; call(G.shut_739, undefined, t136967, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136965, NM(135), SITE(83270), t136966, uint32_t(4)); }); });
(void)({ const Value t136968 = P15_60310; ({ const Value t136969[] = {({ const Value t136970[] = {TX(11042)}; call(G.run2_740, undefined, t136970, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t136968, NM(128), SITE(83271), t136969, uint32_t(4)); }); });
return undefined;
}
// rod2 34445
Value w9105(const Call& c) { (void)c;     Value P15_60388 = c[0]; Value x_60389 = c[1]; Value y_60390 = c[2]; Value u_60391 = c[3]; Value v_60392 = c[4]; Value w_60393 = c[5]; 
(void)({ const Value t137485 = P15_60388; ({ const Value t137486[] = {glue({TX(89), x_60389, TX(1), y_60390, TX(69), u_60391, TX(1), v_60392}), add(w_60393, Value(0.5)), TX(70), Value(0.5)}; invoke(t137485, NM(128), SITE(83448), t137486, uint32_t(4)); }); });
(void)({ const Value t137487 = P15_60388; ({ const Value t137488[] = {glue({TX(89), x_60389, TX(1), y_60390, TX(69), u_60391, TX(1), v_60392}), w_60393, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t137487, NM(128), SITE(83449), t137488, uint32_t(4)); }); });
(void)({ const Value t137489 = P15_60388; ({ const Value t137490[] = {glue({TX(89), x_60389, TX(1), add(y_60390, Value((num(w_60393) * 0.22))), TX(69), u_60391, TX(1), add(v_60392, Value((num(w_60393) * 0.22)))}), Value((num(w_60393) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t137489, NM(128), SITE(83450), t137490, uint32_t(4)); }); });
return undefined;
}
// draw 35364
Value w9173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60818 = c[0]; Value L5_60819 = c[1]; Value X_60820 = c[2]; 
(void)({ const Value t139125[] = {P15_60818, L5_60819, X_60820, made(SHAPE(1493), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain_938, undefined, t139125, uint32_t(4)); });
return undefined;
}
// function 35806
Value w9260(const Call& c) { (void)c;     Value p_61262 = c[0]; 
return element(p_61262, 0.0);
}
// door 36954
Value w9329(const Call& c) { (void)c;     Value D11_61475 = c[0]; 
(void)({ const Value t141371 = D11_61475; ({ const Value t141372[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141371, NM(117), SITE(84925), t141372, uint32_t(4)); }); });
Value I2_61476 = TX(11536);
(void)({ const Value t141373 = D11_61475; ({ const Value t141374[] = {I2_61476, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t141373, NM(116), SITE(84926), t141374, uint32_t(2)); }); });
(void)({ const Value t141375 = D11_61475; ({ const Value t141376[] = {I2_61476, listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.05)})})}; invoke(t141375, NM(127), SITE(84927), t141376, uint32_t(2)); }); });
(void)({ const Value t141377 = D11_61475; ({ const Value t141378[] = {I2_61476, Value(0.4), TX(70), Value(0.7)}; invoke(t141377, NM(48), SITE(84928), t141378, uint32_t(4)); }); });
(void)({ const Value t141379 = D11_61475; ({ const Value t141380[] = {({ const Value t141381 = D11_61475; ({ const Value t141382[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t141381, NM(476), SITE(84929), t141382, uint32_t(5)); }); }), TX(70)}; invoke(t141379, NM(116), SITE(84930), t141380, uint32_t(2)); }); });
(void)({ const Value t141383 = D11_61475; ({ const Value t141384[] = {({ const Value t141385 = D11_61475; ({ const Value t141386[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t141385, NM(476), SITE(84931), t141386, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t141383, NM(116), SITE(84932), t141384, uint32_t(4)); }); });
(void)({ const Value t141387 = D11_61475; ({ const Value t141388[] = {TX(11537), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t141387, NM(116), SITE(84933), t141388, uint32_t(4)); }); });
Value W9_61477 = TX(11538);
(void)({ const Value t141389 = D11_61475; ({ const Value t141390[] = {W9_61477, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t141389, NM(116), SITE(84934), t141390, uint32_t(4)); }); });
for (Walk t141391(listed({Value(18.0), Value(24.0), Value(30.0)})); t141391.next();) { Value x_61478 = t141391.now();
(void)({ const Value t141392 = D11_61475; ({ const Value t141393[] = {({ const Value t141394 = D11_61475; ({ const Value t141395[] = {Value((num(x_61478) - 2.0)), Value(24.7), add(x_61478, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t141394, NM(476), SITE(84935), t141395, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141392, NM(116), SITE(84936), t141393, uint32_t(4)); }); });
}
(void)({ const Value t141396 = D11_61475; ({ const Value t141397[] = {({ const Value t141398 = D11_61475; ({ const Value t141399[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141398, NM(15), SITE(84937), t141399, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141396, NM(116), SITE(84938), t141397, uint32_t(2)); }); });
(void)({ const Value t141400 = D11_61475; ({ const Value t141401[] = {({ const Value t141402 = D11_61475; ({ const Value t141403[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141402, NM(15), SITE(84939), t141403, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141400, NM(48), SITE(84940), t141401, uint32_t(4)); }); });
{ double k_61479 = (-3.0);
for (; (k_61479 < 4.0); (k_61479 = (k_61479 + 1.0))) {
(void)({ const Value t141405 = D11_61475; ({ const Value t141406[] = {listed({listed({Value(4.0), Value((39.0 + (k_61479 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_61479 * 1.5)))})}), Value(0.3), TX(129), Value(0.3)}; invoke(t141405, NM(117), SITE(84941), t141406, uint32_t(4)); }); });
} }
return undefined;
}
// speaker4 37046
Value w9333(const Call& c) { (void)c;     Value D11_61489 = c[0]; Value b_61490 = c[1]; Value h4_61491 = c[2]; Value r4_61492 = c[3]; Value t141494 = c[4]; if (t141494.undef()) t141494 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61493 = t141494; 
(void)({ const Value t141495 = D11_61489; ({ const Value t141496[] = {({ const Value t141497 = D11_61489; ({ const Value t141498[] = {b_61490, h4_61491, r4_61492}; invoke(t141497, NM(15), SITE(84984), t141498, uint32_t(3)); }); }), col_61493}; invoke(t141495, NM(116), SITE(84985), t141496, uint32_t(2)); }); });
(void)({ const Value t141499 = D11_61489; ({ const Value t141500[] = {({ const Value t141501 = D11_61489; ({ const Value t141502[] = {b_61490, h4_61491, r4_61492}; invoke(t141501, NM(15), SITE(84986), t141502, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141499, NM(48), SITE(84987), t141500, uint32_t(4)); }); });
(void)({ const Value t141503 = D11_61489; ({ const Value t141504[] = {({ const Value t141505 = D11_61489; ({ const Value t141506[] = {b_61490, h4_61491, Value((num(r4_61492) * 0.72))}; invoke(t141505, NM(15), SITE(84988), t141506, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141503, NM(48), SITE(84989), t141504, uint32_t(4)); }); });
return undefined;
}
// function 37495
Value w9355(const Call& c) { (void)c;   const double s2_61576 = num(c.fn->held_()[0]); const Value edge7_61579 = c.fn->held_()[1]; const Value f3_61578 = c.fn->held_()[2];  Value y_61592 = c[0]; 
return Value(((-s2_61576) * num(({ const Value t141916[] = {f3_61578, y_61592}; call(edge7_61579, undefined, t141916, uint32_t(2)); }))));
}
// sill 37514
Value w9357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61602 = c[0]; 
return Value(Jmax((-40.0), ({ double t141924 = G.HEAD_975; Jmin(t141924, num(({ const Value t141922 = self; ({ const Value t141923[] = {x_61602, Value(0.0)}; invoke(t141922, NM(159), SITE(85200), t141923, uint32_t(2)); }); }))); })));
}
// kh 37615
Value w9374(const Call& c) { Globals& G = *now_; (void)c;     Value p_61662 = c[0]; 
return ({ const Value t142034[] = {Value((Jround((num(p_61662) * 25.0)) * 100.0)), TX(1)}; call(G.dots_994, undefined, t142034, uint32_t(2)); });
}
// pickOf 37645
Value w9388(const Call& c) { Globals& G = *now_; (void)c;     Value l_61682 = c[0]; Value i_61683 = c[1]; 
Value n3_61684 = lengthOf(l_61682, SITE(85276));
Value k_61685 = Value(1.0);
for (Walk t142058(G.STEPS_999); t142058.next();) { Value s2_61686 = t142058.now();
if (truthy(({ const double t142059 = Jmod(num(n3_61684), num(s2_61686)); truthy(t142059) ? Value(t142059) : Value(equal(s2_61686, Value(1.0))); }))) {
{
(void)(k_61685 = s2_61686);
break;
}
}
}
return element(l_61682, Jmod(num(add(Value(Jmod((num(i_61683) * num(k_61685)), num(n3_61684))), n3_61684)), num(n3_61684)));
}
// fitOf 37675
Value w9393(const Call& c) { Globals& G = *now_; (void)c;     Value t_61696 = c[0]; Value w_61697 = c[1]; Value h4_61698 = c[2]; 
return Value(({ double t142080 = (num(h4_61698) * num(({ const Value t142078 = ({ Value t142077 = G.BIG2_1003; element(t142077, ({ const Value t142076[] = {t_61696}; call(G.script_1002, undefined, t142076, uint32_t(1)); })); }); truthy(t142078) ? t142078 : Value(1.0); }))); Jmin(t142080, (num(w_61697) / Jmax(0.5, num(({ const Value t142079[] = {t_61696}; call(G.wideOf_1006, undefined, t142079, uint32_t(1)); }))))); }));
}
// arcTo 38322
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61803 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142228 = get(G.P_1053, NM(2752), SITE(85427)); ({ const Value t142229[] = {self, l_61803}; invoke(t142228, NM(547), SITE(85428), t142229, uint32_t(2)); }); });
return undefined;
}
// function 39186
Value w9529(const Call& c) { (void)c;   const Value n3_62284 = c.fn->held_()[0];  Value _2_62285 = c[0]; Value j_62286 = c[1]; 
return Value((less(n3_62284, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_62286, Value(0.5)))) / num(n3_62284)) - 1.0))) / (M_PI / 2.0))));
}
// mirror3 40015
Value w9553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62364 = c[0]; Value P15_62365 = c[1]; Value a2_62366 = c[2]; Value b_62367 = c[3]; Value h4_62368 = c[4]; Value t143105 = c[5]; if (t143105.undef()) t143105 = Value(0.0); Value y_62369 = t143105; 
return ({ const Value t143106[] = {K2_62364, Value(({ Value t143111 = ({ const Value t143107 = P15_62365; ({ const Value t143108[] = {a2_62366}; invoke(t143107, NM(477), SITE(86088), t143108, uint32_t(1)); }); }); Jmin(num(t143111), num(({ const Value t143109 = P15_62365; ({ const Value t143110[] = {b_62367}; invoke(t143109, NM(477), SITE(86089), t143110, uint32_t(1)); }); }))); })), Value(({ Value t143116 = ({ const Value t143112 = P15_62365; ({ const Value t143113[] = {a2_62366}; invoke(t143112, NM(477), SITE(86090), t143113, uint32_t(1)); }); }); Jmax(num(t143116), num(({ const Value t143114 = P15_62365; ({ const Value t143115[] = {b_62367}; invoke(t143114, NM(477), SITE(86091), t143115, uint32_t(1)); }); }))); })), ({ const Value t143117 = P15_62365; ({ const Value t143118[] = {y_62369}; invoke(t143117, NM(560), SITE(86092), t143118, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_62368) * num(get(P15_62365, NM(302), SITE(86093)))))), get(P15_62365, NM(302), SITE(86094))}; call(G.mirrorPx_1167, undefined, t143106, uint32_t(6)); });
}
// rowers 40640
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62623 = c[0]; Value i_62624 = c[1]; Value T6_62625 = c[2]; 
const Value t143722 = T6_62625; needObject(t143722); Value r4_62626 = get(t143722, NM(61), SITE(86555)); Value R6_62627 = ({ const Value t143723[] = {K2_62623}; call(G.river_1197, undefined, t143723, uint32_t(1)); });
if (((!truthy(R6_62627) || less(get(get(K2_62623, NM(207), SITE(86556)), NM(630), SITE(86557)), Value((-2.5)), 0)) || less(get(get(K2_62623, NM(501), SITE(86558)), NM(490), SITE(86559)), Value(8.0), 0))) {
return undefined;
}
double z_62628 = (130.0 + (30.0 * num(({ const Value t143724[] = {Value(1.0)}; call(r4_62626, undefined, t143724, uint32_t(1)); })))); double dir_62629 = (less(({ const Value t143725[] = {Value(2.0)}; call(r4_62626, undefined, t143725, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_62630 = ({ Value t143726 = get(K2_62623, NM(116), SITE(86560)); (num(t143726) / num(add(Value(z_62628), get(K2_62623, NM(587), SITE(86561))))); }); Value y_62631 = ({ const Value t143727 = K2_62623; ({ const Value t143728[] = {get(R6_62627, NM(702), SITE(86562)), Value(z_62628)}; invoke(t143727, NM(593), SITE(86563), t143728, uint32_t(2)); }); }); double h4_62632 = Jmod(num(get(get(K2_62623, NM(268), SITE(86564)), NM(174), SITE(86565))), 24.0); bool eight_62633 = ((h4_62632 < 10.0) || (h4_62632 > 16.5)); Value x_62634 = ({ Value t143731 = get(i_62624, NM(103), SITE(86566)); add(t143731, ({ const Value t143729[] = {K2_62623, Value(400.0), Value((eight_62633 ? 4.6 : 1.4)), ({ const Value t143730[] = {Value(3.0)}; call(r4_62626, undefined, t143730, uint32_t(1)); }), Value(dir_62629)}; call(G.run4_1198, undefined, t143729, uint32_t(5)); })); }); const Value t143732 = K2_62623; needObject(t143732); Value c2_62635 = get(t143732, NM(186), SITE(86567));
{ double b_62636 = 0.0;
for (; (b_62636 < (eight_62633 ? 1.0 : 4.0)); (b_62636 = (b_62636 + 1.0))) {
{
Value X_62637 = ({ const Value t143734 = K2_62623; ({ const Value t143735[] = {Value((num(add(x_62634, Value((b_62636 * 9.0)))) - 12.0)), Value((z_62628 + (b_62636 * 3.0)))}; invoke(t143734, NM(592), SITE(86568), t143735, uint32_t(2)); }); }); double L5_62638 = (eight_62633 ? 17.6 : 4.4); double n3_62639 = (eight_62633 ? 9.0 : 1.0);
if ((less(X_62637, Value((num(get(get(K2_62623, NM(476), SITE(86569)), NM(7), SITE(86570))) - 40.0)), 0) || less(X_62637, add(get(K2_62623, NM(595), SITE(86571)), Value(40.0)), 1))) {
continue;
}
Value P15_62640 = ({ const Value t143736[] = {K2_62623, X_62637, y_62631, Value(m3_62630), get(T6_62625, NM(49), SITE(86572)), Value(dir_62629)}; call(G.pen_1193, undefined, t143736, uint32_t(6)); });
(void)({ const double t143737 = 0.7; set(get(K2_62623, NM(186), SITE(86573)), NM(290), Value(t143737), SITE(86574)); t143737; });
(void)({ const Value t143738 = P15_62640; ({ const Value t143739[] = {listed({listed({Value(((-L5_62638) / 2.0)), Value(0.05)}), listed({Value((((-L5_62638) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L5_62638 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L5_62638 / 2.0)), Value(0.05)})}), ({ const Value t143740 = T6_62625; ({ const Value t143741[] = {(eight_62633 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t143742 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t143742, Jmod(b_62636, 3.0)); }))}; invoke(t143740, NM(559), SITE(86575), t143741, uint32_t(1)); }); })}; invoke(t143738, NM(562), SITE(86576), t143739, uint32_t(2)); }); });
double beat3_62641 = (({ Value t143743 = get(K2_62623, NM(502), SITE(86577)); (num(t143743) * G.TAU11_1188); }) / (eight_62633 ? 2.0 : 2.6)); double lean6_62642 = (0.34 * std::sin(beat3_62641));
{ double e_62643 = 0.0;
for (; (e_62643 < n3_62639); (e_62643 = (e_62643 + 1.0))) {
{
double a2_62644 = (eight_62633 ? ((-6.6) + (e_62643 * 1.55)) : 0.0);
(void)({ const Value t143745 = P15_62640; ({ const Value t143746[] = {listed({listed({listed({Value(a2_62644), Value(0.3)}), listed({Value((a2_62644 + lean6_62642)), Value(1.1)})})}), ({ const Value t143747 = T6_62625; ({ const Value t143748[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t143747, NM(559), SITE(86578), t143748, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_62630)))}; invoke(t143745, NM(210), SITE(86579), t143746, uint32_t(3)); }); });
(void)({ const Value t143751 = ({ const Value t143749 = T6_62625; ({ const Value t143750[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t143749, NM(559), SITE(86580), t143750, uint32_t(1)); }); }); set(c2_62635, NM(27), t143751, SITE(86581)); t143751; });
(void)({ const Value t143752 = c2_62635; invoke(t143752, NM(119), SITE(86582), nullptr, uint32_t(0)); });
(void)({ const Value t143753 = c2_62635; ({ const Value t143754[] = {({ const Value t143755 = P15_62640; ({ const Value t143756[] = {Value((a2_62644 + (lean6_62642 * 1.1)))}; invoke(t143755, NM(477), SITE(86583), t143756, uint32_t(1)); }); }), ({ const Value t143757 = P15_62640; ({ const Value t143758[] = {Value(1.28)}; invoke(t143757, NM(560), SITE(86584), t143758, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_62630))), Value(0.0), Value(G.TAU11_1188)}; invoke(t143753, NM(275), SITE(86585), t143754, uint32_t(5)); }); });
(void)({ const Value t143759 = c2_62635; invoke(t143759, NM(204), SITE(86586), nullptr, uint32_t(0)); });
if ((e_62643 < 8.0)) {
{
double q2_62645 = (std::cos(beat3_62641) * 1.3);
(void)({ const Value t143760 = P15_62640; ({ const Value t143761[] = {listed({listed({listed({Value((a2_62644 + lean6_62642)), Value(0.75)}), listed({Value((a2_62644 + q2_62645)), Value((0.02 + ((std::sin(beat3_62641) > 0.0) ? 0.5 : 0.0)))})})}), get(T6_62625, NM(49), SITE(86587)), Value(0.7)}; invoke(t143760, NM(210), SITE(86588), t143761, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// function 41340
Value w9661(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_63010 = c.fn->held_()[0]; const Value P15_63009 = c.fn->held_()[1]; const Value r4_63012 = c.fn->held_()[2]; const Value seed2_63013 = c.fn->held_()[3];   
return ({ const Value t144725 = element(G.CHURCH_1226, kind3_63010); ({ const Value t144726[] = {P15_63009, r4_63012, seed2_63013}; invoke(t144725, NM(451), SITE(87165), t144726, uint32_t(3)); }); });
}
// function 42416
Value w9804(const Call& c) { (void)c;   const Value ridge9_63653 = c.fn->held_()[0];  Value y_63659 = c[0]; 
return Value(less(y_63659, ridge9_63653, 0));
}
// cairn 44225
Value w9941(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64507 = c[0]; Value q2_64508 = c[1]; Value T6_64509 = c[2]; 
const Value t148947 = K2_64507; needObject(t148947); Value c2_64510 = get(t148947, NM(186), SITE(90080)); const Value t148948 = T6_64509; needObject(t148948); Value x_64511 = get(t148948, NM(7), SITE(90081)); Value y_64512 = get(t148948, NM(8), SITE(90082)); Value m3_64513 = get(t148948, NM(302), SITE(90083));
(void)({ const Value t148949 = T6_64509; ({ const Value t148950[] = {x_64511, y_64512, Value(0.6)}; invoke(t148949, NM(239), SITE(90084), t148950, uint32_t(3)); }); });
(void)({ const Value t148951 = get(T6_64509, NM(190), SITE(90085)); set(c2_64510, NM(289), t148951, SITE(90086)); t148951; });
(void)({ const double t148952 = 0.8; set(c2_64510, NM(290), Value(t148952), SITE(90087)); t148952; });
{ double e_64514 = 0.0;
for (; (e_64514 < 5.0); (e_64514 = (e_64514 + 1.0))) {
{
(void)({ const Value t148956 = ({ const Value t148954 = T6_64509; ({ const Value t148955[] = {listed({Value((124.0 + (e_64514 * 6.0))), Value((122.0 + (e_64514 * 5.0))), Value(118.0)})}; invoke(t148954, NM(204), SITE(90088), t148955, uint32_t(1)); }); }); set(c2_64510, NM(27), t148956, SITE(90089)); t148956; });
(void)({ const Value t148957 = c2_64510; invoke(t148957, NM(119), SITE(90090), nullptr, uint32_t(0)); });
(void)({ const Value t148958 = c2_64510; ({ const Value t148959[] = {add(x_64511, Value((((num(({ const Value t148960 = T6_64509; ({ const Value t148961[] = {Value(e_64514)}; invoke(t148960, NM(61), SITE(90091), t148961, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_64513)))), Value((num(y_64512) - ((0.16 + (e_64514 * 0.27)) * num(m3_64513)))), Value(((0.62 - (e_64514 * 0.1)) * num(m3_64513))), Value((0.16 * num(m3_64513))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148958, NM(324), SITE(90092), t148959, uint32_t(7)); }); });
(void)({ const Value t148962 = c2_64510; invoke(t148962, NM(204), SITE(90093), nullptr, uint32_t(0)); });
(void)({ const Value t148963 = c2_64510; invoke(t148963, NM(291), SITE(90094), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tourers 44258
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64526 = c[0]; Value q2_64527 = c[1]; Value T6_64528 = c[2]; 
const Value t148998 = K2_64526; needObject(t148998); Value c2_64529 = get(t148998, NM(186), SITE(90126));
{ double j_64530 = 0.0;
for (; (j_64530 < 4.0); (j_64530 = (j_64530 + 1.0))) {
{
Value a2_64531 = ({ const Value t149000[] = {K2_64526, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t149001 = T6_64528; ({ const Value t149002[] = {Value(1.0)}; invoke(t149001, NM(61), SITE(90127), t149002, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t149000, uint32_t(5)); }); double X_64532 = ({ Value t149005 = ({ Value t149003 = get(q2_64527, NM(103), SITE(90128)); add(t149003, get(a2_64531, NM(7), SITE(90129))); }); (num(t149005) - (({ Value t149004 = get(a2_64531, NM(370), SITE(90130)); (num(t149004) * j_64530); }) * 3.4)); }); const Value t149008 = listOf(({ const Value t149006 = T6_64528; ({ const Value t149007[] = {Value(X_64532)}; invoke(t149006, NM(81), SITE(90131), t149007, uint32_t(1)); }); })); Value x_64533 = element(t149008, 0.0); Value y_64534 = element(t149008, 1.0);
(void)({ const Value t149009 = K2_64526; ({ const Value t149010[] = {Value(X_64532), get(q2_64527, NM(493), SITE(90132)), ({ Obj* t149011 = object(7); copyInto(t149011, ({ const Value t149012 = K2_64526; ({ const Value t149013[] = {({ Value t149014 = get(q2_64527, NM(495), SITE(90133)); add(t149014, Value(j_64530)); })}; invoke(t149012, NM(631), SITE(90134), t149013, uint32_t(1)); }); })); t149011->put(NM(496), Value(({ double t149015 = (num(get(a2_64531, NM(474), SITE(90135))) * 4.0); (t149015 + j_64530); }))); t149011->put(NM(370), get(a2_64531, NM(370), SITE(90136))); t149011->put(NM(84), TX(1070)); t149011->put(NM(297), Value(3.0)); t149011->put(NM(469), ({ Value t149016 = G.HATS_1355; element(t149016, j_64530); })); t149011->put(NM(510), TX(839)); Value{t149011}; })}; invoke(t149009, NM(505), SITE(90137), t149010, uint32_t(3)); }); });
(void)({ const Value t149019 = ({ const Value t149017 = T6_64528; ({ const Value t149018[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t149017, NM(204), SITE(90138), t149018, uint32_t(1)); }); }); set(c2_64529, NM(289), t149019, SITE(90139)); t149019; });
(void)({ const double t149020 = 1.0; set(c2_64529, NM(290), Value(t149020), SITE(90140)); t149020; });
(void)({ const Value t149021 = c2_64529; invoke(t149021, NM(119), SITE(90141), nullptr, uint32_t(0)); });
(void)({ const Value t149022 = c2_64529; ({ const Value t149023[] = {Value((num(x_64533) - (0.85 * num(get(T6_64528, NM(302), SITE(90142)))))), add(y_64534, Value(0.4))}; invoke(t149022, NM(326), SITE(90143), t149023, uint32_t(2)); }); });
(void)({ const Value t149024 = c2_64529; ({ const Value t149025[] = {add(x_64533, Value((0.85 * num(get(T6_64528, NM(302), SITE(90144)))))), add(y_64534, Value(0.4))}; invoke(t149024, NM(276), SITE(90145), t149025, uint32_t(2)); }); });
(void)({ const Value t149026 = c2_64529; invoke(t149026, NM(291), SITE(90146), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// camp 44355
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64584 = c[0]; Value q2_64585 = c[1]; Value T6_64586 = c[2]; 
const Value t149185 = K2_64584; needObject(t149185); Value c2_64587 = get(t149185, NM(186), SITE(90277)); Value css12_64588 = get(t149185, NM(555), SITE(90278)); Value L5_64589 = get(t149185, NM(207), SITE(90279)); const Value t149186 = T6_64586; needObject(t149186); Value x_64590 = get(t149186, NM(7), SITE(90280)); Value y_64591 = get(t149186, NM(8), SITE(90281)); Value m3_64592 = get(t149186, NM(302), SITE(90282));
for (Walk t149187(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t149187.next();) { const Value t149188 = listOf(t149187.now()); Value e_64593 = element(t149188, 0.0); Value a2_64594 = element(t149188, 1.0);
{
Value X_64595 = add(x_64590, Value((num(e_64593) * num(m3_64592))));
(void)({ const Value t149189 = c2_64587; invoke(t149189, NM(119), SITE(90283), nullptr, uint32_t(0)); });
(void)({ const Value t149190 = c2_64587; ({ const Value t149191[] = {Value((num(X_64595) - (1.8 * num(m3_64592)))), y_64591}; invoke(t149190, NM(326), SITE(90284), t149191, uint32_t(2)); }); });
(void)({ const Value t149192 = c2_64587; ({ const Value t149193[] = {X_64595, Value((num(y_64591) - (2.6 * num(m3_64592)))), add(X_64595, Value((1.8 * num(m3_64592)))), y_64591}; invoke(t149192, NM(327), SITE(90285), t149193, uint32_t(4)); }); });
(void)({ const Value t149194 = c2_64587; invoke(t149194, NM(277), SITE(90286), nullptr, uint32_t(0)); });
(void)({ const Value t149208 = (truthy(e_64593) ? ({ const Value t149195 = T6_64586; ({ const Value t149196[] = {a2_64594}; invoke(t149195, NM(204), SITE(90287), t149196, uint32_t(1)); }); }) : ({ const Value t149197[] = {({ const Value t149198 = K2_64584; ({ const Value t149199[] = {({ const Value t149200 = L5_64589; ({ const Value t149201[] = {a2_64594}; invoke(t149200, NM(193), SITE(90288), t149201, uint32_t(1)); }); }), G.WARM7_1340, Value((0.5 * num(({ const Value t149202 = L5_64589; ({ const Value t149203[] = {({ const Value t149204 = T6_64586; ({ const Value t149205[] = {Value(20.0)}; invoke(t149204, NM(61), SITE(90289), t149205, uint32_t(1)); }); }), ({ const Value t149206 = T6_64586; ({ const Value t149207[] = {Value(21.0)}; invoke(t149206, NM(61), SITE(90290), t149207, uint32_t(1)); }); })}; invoke(t149202, NM(154), SITE(90291), t149203, uint32_t(2)); }); }))))}; invoke(t149198, NM(556), SITE(90292), t149199, uint32_t(3)); }); })}; call(css12_64588, undefined, t149197, uint32_t(1)); })); set(c2_64587, NM(27), t149208, SITE(90293)); t149208; });
(void)({ const Value t149209 = c2_64587; invoke(t149209, NM(204), SITE(90294), nullptr, uint32_t(0)); });
(void)({ const Value t149210 = get(T6_64586, NM(190), SITE(90295)); set(c2_64587, NM(289), t149210, SITE(90296)); t149210; });
(void)({ const double t149211 = 0.9; set(c2_64587, NM(290), Value(t149211), SITE(90297)); t149211; });
(void)({ const Value t149212 = c2_64587; invoke(t149212, NM(291), SITE(90298), nullptr, uint32_t(0)); });
(void)({ const Value t149213 = c2_64587; invoke(t149213, NM(119), SITE(90299), nullptr, uint32_t(0)); });
(void)({ const Value t149214 = c2_64587; ({ const Value t149215[] = {add(X_64595, Value((0.2 * num(m3_64592)))), Value((num(y_64591) - (1.3 * num(m3_64592))))}; invoke(t149214, NM(326), SITE(90300), t149215, uint32_t(2)); }); });
(void)({ const Value t149216 = c2_64587; ({ const Value t149217[] = {Value((num(X_64595) - (0.3 * num(m3_64592)))), y_64591}; invoke(t149216, NM(276), SITE(90301), t149217, uint32_t(2)); }); });
(void)({ const Value t149218 = c2_64587; ({ const Value t149219[] = {add(X_64595, Value((0.2 * num(m3_64592)))), Value((num(y_64591) - (1.3 * num(m3_64592))))}; invoke(t149218, NM(326), SITE(90302), t149219, uint32_t(2)); }); });
(void)({ const Value t149220 = c2_64587; ({ const Value t149221[] = {add(X_64595, Value((0.7 * num(m3_64592)))), y_64591}; invoke(t149220, NM(276), SITE(90303), t149221, uint32_t(2)); }); });
(void)({ const Value t149222 = c2_64587; invoke(t149222, NM(291), SITE(90304), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t149223 = K2_64584; ({ const Value t149224[] = {add(get(q2_64585, NM(103), SITE(90305)), Value(2.6)), get(q2_64585, NM(493), SITE(90306)), ({ Obj* t149225 = object(3); copyInto(t149225, ({ const Value t149226 = K2_64584; ({ const Value t149227[] = {get(q2_64585, NM(495), SITE(90307))}; invoke(t149226, NM(631), SITE(90308), t149227, uint32_t(1)); }); })); t149225->put(NM(361), TX(1320)); t149225->put(NM(801), TX(2171)); Value{t149225}; })}; invoke(t149223, NM(505), SITE(90309), t149224, uint32_t(3)); }); });
(void)({ const Value t149228 = K2_64584; ({ const Value t149229[] = {add(get(q2_64585, NM(103), SITE(90310)), Value(4.2)), get(q2_64585, NM(493), SITE(90311)), ({ Obj* t149230 = object(4); copyInto(t149230, ({ const Value t149231 = K2_64584; ({ const Value t149232[] = {add(get(q2_64585, NM(495), SITE(90312)), Value(1.0))}; invoke(t149231, NM(631), SITE(90313), t149232, uint32_t(1)); }); })); t149230->put(NM(361), TX(1320)); t149230->put(NM(801), TX(2171)); t149230->put(NM(370), Value((-1.0))); Value{t149230}; })}; invoke(t149228, NM(505), SITE(90314), t149229, uint32_t(3)); }); });
if (less(get(L5_64589, NM(65), SITE(90315)), Value(0.01), 1)) {
{
Value X_64596 = add(x_64590, Value((3.5 * num(m3_64592))));
(void)({ const Value t149236 = ({ const Value t149233[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t149234 = L5_64589; ({ const Value t149235[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t149234, NM(220), SITE(90316), t149235, uint32_t(4)); }); }))))}; call(css12_64588, undefined, t149233, uint32_t(2)); }); set(c2_64587, NM(27), t149236, SITE(90317)); t149236; });
(void)({ const Value t149237 = c2_64587; invoke(t149237, NM(119), SITE(90318), nullptr, uint32_t(0)); });
(void)({ const Value t149238 = c2_64587; ({ const Value t149239[] = {Value((num(X_64596) - (0.25 * num(m3_64592)))), y_64591}; invoke(t149238, NM(326), SITE(90319), t149239, uint32_t(2)); }); });
(void)({ const Value t149240 = c2_64587; ({ const Value t149241[] = {add(X_64596, Value(({ double t149242 = (0.05 * num(m3_64592)); (t149242 * std::sin((num(get(K2_64584, NM(502), SITE(90320))) * 9.0))); }))), Value((num(y_64591) - ((0.6 + (0.14 * std::sin((num(get(K2_64584, NM(502), SITE(90321))) * 13.0)))) * num(m3_64592))))}; invoke(t149240, NM(276), SITE(90322), t149241, uint32_t(2)); }); });
(void)({ const Value t149243 = c2_64587; ({ const Value t149244[] = {add(X_64596, Value((0.25 * num(m3_64592)))), y_64591}; invoke(t149243, NM(276), SITE(90323), t149244, uint32_t(2)); }); });
(void)({ const Value t149245 = c2_64587; invoke(t149245, NM(204), SITE(90324), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pigeons 47334
Value w10164(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65928 = c[0]; Value q2_65929 = c[1]; Value T6_65930 = c[2]; 
Value P15_65931 = f477(K2_65928, T6_65930, undefined);
(void)({ const Value t152691 = P15_65931; ({ const Value t152692[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t152691, NM(568), SITE(92403), t152692, uint32_t(8)); }); });
(void)({ const Value t152693 = P15_65931; ({ const Value t152694[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_65929, NM(495), SITE(92404))}; invoke(t152693, NM(569), SITE(92405), t152694, uint32_t(9)); }); });
if (!truthy(({ const Value t152695[] = {K2_65928}; call(G.out_1443, undefined, t152695, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152696[] = {K2_65928, q2_65929, Value(3.4), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(1.0), TX(11749)})}; call(G.one5_1445, undefined, t152696, uint32_t(4)); });
const Value t152697 = K2_65928; needObject(t152697); Value c2_65932 = get(t152697, NM(186), SITE(92406));
(void)({ const Value t152698 = c2_65932; invoke(t152698, NM(119), SITE(92407), nullptr, uint32_t(0)); });
{ double e_65933 = 0.0;
for (; (e_65933 < 14.0); (e_65933 = (e_65933 + 1.0))) {
{
double a2_65934 = ({ double t152701 = ({ double t152700 = (num(get(K2_65928, NM(502), SITE(92408))) * 0.7); (t152700 + (e_65933 * 0.19)); }); (t152701 + (0.3 * std::sin((e_65933 * 3.0)))); }); double R6_65935 = (7.0 + (1.6 * std::sin((e_65933 * 2.1))));
(void)({ const Value t152702 = K2_65928; ({ const Value t152703[] = {c2_65932, ({ const Value t152704 = P15_65931; ({ const Value t152705[] = {Value((std::cos(a2_65934) * R6_65935))}; invoke(t152704, NM(477), SITE(92409), t152705, uint32_t(1)); }); }), ({ const Value t152706 = P15_65931; ({ const Value t152707[] = {Value((9.0 + (2.4 * std::sin(((a2_65934 * 1.02) + (e_65933 * 0.1))))))}; invoke(t152706, NM(560), SITE(92410), t152707, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_65931, NM(302), SITE(92411)))))), Value(({ double t152708 = (num(get(K2_65928, NM(502), SITE(92412))) * 35.0); (t152708 + (e_65933 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t152702, NM(1604), SITE(92413), t152703, uint32_t(8)); }); });
}
} }
(void)({ const Value t152709 = get(T6_65930, NM(190), SITE(92414)); set(c2_65932, NM(289), t152709, SITE(92415)); t152709; });
(void)({ const double t152710 = 1.0; set(c2_65932, NM(290), Value(t152710), SITE(92416)); t152710; });
(void)({ const Value t152711 = c2_65932; invoke(t152711, NM(291), SITE(92417), nullptr, uint32_t(0)); });
return undefined;
}
// function 48524
Value w10250(const Call& c) { (void)c;   const Value r4_66399 = c.fn->held_()[0]; const Value a2_66395 = c.fn->held_()[1]; const Value b_66396 = c.fn->held_()[2]; const Value c2_66397 = c.fn->held_()[3]; Box* n3_66398 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_66403 = c[0]; 
return Value(less(f10247(a2_66395, b_66396, c2_66397, n3_66398), p_66403, 0));
}
// function 49913
Value w10317(const Call& c) { (void)c;     Value col_66603 = c[0]; Value n3_66604 = c[1]; 
return listed({({ const Value t154250 = ({ const Value t154248 = ({ const Value t154246 = ({ Arr* t154243 = array(1); spread(t154243, ({ const Value t154245 = ({ const Value t154244[] = {Value(12.0)}; call(global(NM(122), SITE(93305)), undefined, t154244, uint32_t(1)); }); invoke(t154245, NM(112), SITE(93306), nullptr, uint32_t(0)); })); Value{t154243}; }); ({ const Value t154247[] = {Value(function(w10318, "", 1, {n3_66604}, 2))}; invoke(t154246, NM(70), SITE(93307), t154247, uint32_t(1)); }); }); ({ const Value t154249[] = {Value(function(w10319, "", 1, {}, 2))}; invoke(t154248, NM(16), SITE(93308), t154249, uint32_t(1)); }); }); ({ const Value t154251[] = {TX(2)}; invoke(t154250, NM(17), SITE(93309), t154251, uint32_t(1)); }); }), col_66603});
}
// function 49913
Value w10319(const Call& c) { Globals& G = *now_; (void)c;     Value i_66606 = c[0]; 
double row9_66607 = Jmod(num(i_66606), 6.0); double y_66608 = (1.36 + (row9_66607 * 0.36)); double a2_66609 = ({ double t154253 = (less(i_66606, Value(6.0), 0) ? (-11.75) : (-5.05)); (t154253 + (0.3 * num(({ const Value t154252[] = {i_66606, Value(61.0)}; call(G.hash_268, undefined, t154252, uint32_t(2)); })))); }); double b_66610 = ({ double t154255 = (less(i_66606, Value(6.0), 0) ? (-5.75) : 1.05); (t154255 - (0.35 * num(({ const Value t154254[] = {i_66606, Value(62.0)}; call(G.hash_268, undefined, t154254, uint32_t(2)); })))); });
return glue({TX(89), ({ const Value t154256 = Value(a2_66609); ({ const Value t154257[] = {Value(2.0)}; invoke(t154256, NM(437), SITE(93310), t154257, uint32_t(1)); }); }), TX(67), ({ const Value t154258 = Value((y_66608 + 0.02)); ({ const Value t154259[] = {Value(2.0)}; invoke(t154258, NM(437), SITE(93311), t154259, uint32_t(1)); }); }), TX(393), ({ const Value t154260 = Value((a2_66609 - 0.06)); ({ const Value t154261[] = {Value(2.0)}; invoke(t154260, NM(437), SITE(93312), t154261, uint32_t(1)); }); }), TX(67), ({ const Value t154262 = Value((y_66608 + 0.18)); ({ const Value t154263[] = {Value(2.0)}; invoke(t154262, NM(437), SITE(93313), t154263, uint32_t(1)); }); }), TX(67), ({ const Value t154264 = Value(a2_66609); ({ const Value t154265[] = {Value(2.0)}; invoke(t154264, NM(437), SITE(93314), t154265, uint32_t(1)); }); }), TX(67), ({ const Value t154266 = Value((y_66608 + 0.35)); ({ const Value t154267[] = {Value(2.0)}; invoke(t154266, NM(437), SITE(93315), t154267, uint32_t(1)); }); }), TX(473), ({ const Value t154268 = Value(b_66610); ({ const Value t154269[] = {Value(2.0)}; invoke(t154268, NM(437), SITE(93316), t154269, uint32_t(1)); }); }), TX(67), ({ const Value t154270 = Value((y_66608 + 0.32)); ({ const Value t154271[] = {Value(2.0)}; invoke(t154270, NM(437), SITE(93317), t154271, uint32_t(1)); }); }), TX(393), ({ const Value t154272 = Value((b_66610 + 0.05)); ({ const Value t154273[] = {Value(2.0)}; invoke(t154272, NM(437), SITE(93318), t154273, uint32_t(1)); }); }), TX(67), ({ const Value t154274 = Value((y_66608 + 0.18)); ({ const Value t154275[] = {Value(2.0)}; invoke(t154274, NM(437), SITE(93319), t154275, uint32_t(1)); }); }), TX(67), ({ const Value t154276 = Value(b_66610); ({ const Value t154277[] = {Value(2.0)}; invoke(t154276, NM(437), SITE(93320), t154277, uint32_t(1)); }); }), TX(67), ({ const Value t154278 = Value((y_66608 + 0.04)); ({ const Value t154279[] = {Value(2.0)}; invoke(t154278, NM(437), SITE(93321), t154279, uint32_t(1)); }); }), TX(4007)});
}
// function 51458
Value w10409(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_66920 = c.fn->held_()[0]; const Value e_66919 = c.fn->held_()[1]; const Value S44_66918 = c.fn->held_()[2];  Value o_66944 = c[0]; 
(void)({ const Value t155155 = self; ({ const Value t155156[] = {o_66944, k0_66920, e_66919, S44_66918}; invoke(t155155, NM(1566), SITE(94159), t155156, uint32_t(4)); }); });
(void)({ const Value t155157 = TX(11825); set(o_66944, NM(845), t155157, SITE(94160)); t155157; });
(void)({ const bool t155158 = true; set(o_66944, NM(2957), Value(t155158), SITE(94161)); t155158; });
return undefined;
}
// headon 52564
Value w10519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67508 = c[0]; Value z_67509 = c[1]; Value mid6_67510 = c[2]; 
Value T6_67511 = get(self, NM(790), SITE(95627));
if ((!equal(get(self, NM(382), SITE(95628)), o_67508) || ({ Value t156545 = add(z_67509, ({ const Value t156544[] = {o_67508}; call(G.halfOf_1700, undefined, t156544, uint32_t(1)); })); less(t156545, add(mid6_67510, Value(0.25)), 0); }))) {
return Value(false);
}
Value back6_67512 = add(({ double t156555 = Jmin(12.0, ({ double t156550 = Jmax(0.0, ({ double t156548 = ({ Value t156546 = get(o_67508, NM(103), SITE(95629)); (num(t156546) - num(get(T6_67511, NM(103), SITE(95630)))); }); (t156548 + (num(({ Value t156547 = get(o_67508, NM(85), SITE(95631)); add(t156547, get(T6_67511, NM(85), SITE(95632))); })) / 2.0)); })); (t156550 / Jmax(1.0, ({ Value t156549 = get(T6_67511, NM(296), SITE(95633)); (num(t156549) - num(get(o_67508, NM(296), SITE(95634)))); }))); })); add(Value(t156555), ({ const Value t156551 = self; ({ const Value t156552[] = {o_67508, Value((num(z_67509) - num(({ const Value t156553 = self; ({ const Value t156554[] = {o_67508}; invoke(t156553, NM(493), SITE(95635), t156554, uint32_t(1)); }); }))))}; invoke(t156551, NM(2743), SITE(95636), t156552, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t156556 = get(T6_67511, NM(117), SITE(95637)); ({ const Value t156557[] = {Value(function(w10520, "", 1, {o_67508, back6_67512}, 2))}; invoke(t156556, NM(73), SITE(95638), t156557, uint32_t(1)); }); });
}
// rail_ 52762
Value w10545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67646 = c[0]; Value v_67647 = c[1]; Value dt_67648 = c[2]; 
Value T6_67649 = get(self, NM(790), SITE(95875)); Value q2_67650 = get(T6_67649, NM(732), SITE(95876));
(void)({ const bool t156836 = false; set(self, NM(3028), Value(t156836), SITE(95877)); t156836; });
if (truthy(({ const Value t156839 = get(self, NM(2062), SITE(95878)); !truthy(t156839) ? t156839 : Value(!({ Value t156838 = get(T6_67649, NM(143), SITE(95879)); less(t156838, Value((num(({ Value t156837 = get(q2_67650, NM(126), SITE(95880)); add(t156837, get(q2_67650, NM(302), SITE(95881))); })) - 0.9)), 1); })); }))) {
(void)({ const bool t156840 = false; set(self, NM(2062), Value(t156840), SITE(95882)); t156840; });
}
if ((((!truthy(get(self, NM(484), SITE(95883))) || less(v_67647, Value(3.0), 0)) || !truthy(q2_67650)) || !({ Value t156842 = get(T6_67649, NM(143), SITE(95884)); less(t156842, Value((num(({ Value t156841 = get(q2_67650, NM(126), SITE(95885)); add(t156841, get(q2_67650, NM(302), SITE(95886))); })) - 1.1)), 1); }))) {
return undefined;
}
double h4_67651 = (num(get(T6_67649, NM(85), SITE(95887))) / 2.0); Value w_67652 = ({ const Value t156843[] = {T6_67649}; call(G.halfOf_1700, undefined, t156843, uint32_t(1)); });
Value top3_67653 = Value(99.0); double at19_67654 = 0.0;
{ double X_67656 = std::floor((num(s2_67646) - h4_67651)); Value e_67657 = ({ Value t156845 = add(s2_67646, Value(h4_67651)); add(t156845, Value(Jmax(2.0, (num(v_67647) * 0.45)))); });
for (; less(Value(X_67656), e_67657, 2); (X_67656 = (X_67656 + 1.0))) {
{
Value B14_67658 = ({ const Value t156846 = self; ({ const Value t156847[] = {Value(X_67656)}; invoke(t156846, NM(1850), SITE(95888), t156847, uint32_t(1)); }); });
if (!truthy(B14_67658)) {
continue;
}
double far8_67659 = (Jmax(0.0, ((X_67656 - num(s2_67646)) - h4_67651)) / num(v_67647)); Value o_67660 = add(({ const Value t156848 = self; ({ const Value t156849[] = {Value(({ double t156851 = ({ double t156850 = ((num(get(B14_67658, NM(493), SITE(95889))) - 0.05) - num(w_67652)); (t156850 - G.OURS_289); }); (t156851 / G.LANE_288); })), ({ const Value t156852 = get(T6_67649, NM(4), SITE(95890)); ({ const Value t156853[] = {Value(X_67656)}; invoke(t156852, NM(497), SITE(95891), t156853, uint32_t(1)); }); })}; invoke(t156848, NM(143), SITE(95892), t156849, uint32_t(2)); }); }), Value((far8_67659 * 1.9)));
if (less(o_67660, top3_67653, 0)) {
{
(void)(top3_67653 = o_67660);
(void)(at19_67654 = far8_67659);
}
}
}
} }
if (!({ Value t156854 = get(T6_67649, NM(143), SITE(95893)); less(t156854, top3_67653, 1); })) {
return undefined;
}
Value was_67655 = get(T6_67649, NM(143), SITE(95894));
(void)({ const Value t156855 = get(T6_67649, NM(502), SITE(95895)); set(self, NM(3025), t156855, SITE(95896)); t156855; });
(void)({ const double t156858 = ({ Value t156857 = top3_67653; Jmax(num(t156857), ({ Value t156856 = get(T6_67649, NM(143), SITE(95897)); (num(t156856) - (1.9 * num(dt_67648))); })); }); set(T6_67649, NM(143), Value(t156858), SITE(95898)); t156858; });
if (less(get(T6_67649, NM(1583), SITE(95899)), Value((-0.1)), 1)) {
(void)({ const double t156859 = 0.0; set(T6_67649, NM(1583), Value(t156859), SITE(95900)); t156859; });
}
(void)({ const bool t156860 = ((at19_67654 < 0.03) && ((num(was_67655) - num(top3_67653)) < 0.3)); set(self, NM(3028), Value(t156860), SITE(95901)); t156860; });
return undefined;
}
// fits 54364
Value w10668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68371 = c[0]; 
for (Walk t159128(get(self, NM(117), SITE(98247))); t159128.next();) { Value q2_68372 = t159128.now();
if ((((({ Value t159129 = get(q2_68372, NM(370), SITE(98248)); equal(t159129, get(o_68371, NM(370), SITE(98249))); }) && !truthy(get(q2_68372, NM(780), SITE(98250)))) && ((std::fabs(({ Value t159130 = get(q2_68372, NM(81), SITE(98251)); (num(t159130) - num(get(o_68371, NM(81), SITE(98252)))); })) < 0.7) || (std::fabs(({ Value t159132 = ({ const Value t159131 = get(q2_68372, NM(428), SITE(98253)); !t159131.none() ? t159131 : get(q2_68372, NM(81), SITE(98254)); }); (num(t159132) - num(get(o_68371, NM(81), SITE(98255)))); })) < 0.3))) && !truthy(({ const Value t159134 = get(q2_68372, NM(510), SITE(98256)); !truthy(t159134) ? t159134 : Value(({ Value t159133 = get(q2_68372, NM(510), SITE(98257)); equal(t159133, get(o_68371, NM(510), SITE(98258))); })); })))) {
{
double d_68373 = ({ double t159136 = ({ Value t159135 = get(q2_68372, NM(103), SITE(98259)); (num(t159135) - num(get(o_68371, NM(103), SITE(98260)))); }); (t159136 * num(get(o_68371, NM(370), SITE(98261)))); }); double g_68374 = (std::fabs(d_68373) - (num(({ Value t159137 = get(q2_68372, NM(85), SITE(98262)); add(t159137, get(o_68371, NM(85), SITE(98263))); })) / 2.0)); double dv3_68375 = ((d_68373 > 0.0) ? ({ Value t159138 = get(o_68371, NM(296), SITE(98264)); (num(t159138) - num(get(q2_68372, NM(296), SITE(98265)))); }) : ({ Value t159139 = get(q2_68372, NM(296), SITE(98266)); (num(t159139) - num(get(o_68371, NM(296), SITE(98267)))); }));
if ((g_68374 < ((9.0 + (0.5 * ({ Value t159140 = get(o_68371, NM(296), SITE(98268)); Jmin(num(t159140), num(get(q2_68372, NM(296), SITE(98269)))); }))) + ((dv3_68375 > 0.0) ? ((dv3_68375 * dv3_68375) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// at 55562
Value w10728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68835 = c[0]; 
double q2_68836 = double(i32(num(i_68835)) & i32(1023.0));
if (equal(element(get(self, NM(495), SITE(100515)), q2_68836), i_68835)) {
return element(get(self, NM(140), SITE(100516)), q2_68836);
}
const Value t160849 = self; needObject(t160849); Value R6_68837 = get(t160849, NM(329), SITE(100517)); Value dx_68838 = get(t160849, NM(557), SITE(100518)); Value sd_68839 = get(t160849, NM(1723), SITE(100519)); Value n3_68840 = get(t160849, NM(126), SITE(100520)); double X_68841 = (num(i_68835) * num(dx_68838)); double c2_68842 = std::floor((X_68841 / num(get(R6_68837, NM(359), SITE(100521)))));
double h4_68843 = (-1000000000.0);
{ double e_68848 = (c2_68842 - 2.0);
for (; (e_68848 <= (c2_68842 + 2.0)); (e_68848 = (e_68848 + 1.0))) {
{
Value p_68849 = ({ const Value t160851 = self; ({ const Value t160852[] = {Value(e_68848)}; invoke(t160851, NM(298), SITE(100522), t160852, uint32_t(1)); }); }); double d_68850 = (X_68841 - num(get(p_68849, NM(477), SITE(100523)))); Value w_68851 = ((d_68850 < 0.0) ? get(p_68849, NM(117), SITE(100524)) : get(p_68849, NM(61), SITE(100525)));
double u_68852 = (std::fabs(d_68850) / num(w_68851)); double y_68853 = ({ Value t160855 = get(p_68849, NM(140), SITE(100526)); (num(t160855) - ({ double t160854 = ({ Value t160853 = get(p_68849, NM(140), SITE(100527)); (num(t160853) - num(get(R6_68837, NM(191), SITE(100528)))); }); (t160854 * Jpow(Jmin(1.6, u_68852), num(get(p_68849, NM(124), SITE(100529))))); })); });
if ((equal(get(p_68849, NM(83), SITE(100530)), TX(773)) && (std::fabs(d_68850) < (num(get(R6_68837, NM(359), SITE(100531))) * 0.3)))) {
{
double t_68854 = std::floor((((d_68850 / num(get(R6_68837, NM(359), SITE(100532)))) + 0.3) / 0.12)); double f3_68855 = Jmod((((d_68850 / num(get(R6_68837, NM(359), SITE(100533)))) + 0.3) / 0.12), 1.0);
(void)(y_68853 = ({ double t160858 = y_68853; Jmax(t160858, (({ double t160857 = (num(get(p_68849, NM(140), SITE(100534))) - 90.0); (t160857 - (260.0 * num(({ const Value t160856[] = {sd_68839, add(Value(1290.0), get(p_68849, NM(495), SITE(100535))), Value(t_68854)}; call(G.hash_268, undefined, t160856, uint32_t(3)); })))); }) - ((f3_68855 > 0.74) ? 420.0 : ((f3_68855 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_68855 - 0.4))))))); }));
}
}
(void)(h4_68843 = ({ double t160859 = h4_68843; Jmax(t160859, y_68853); }));
}
} }
double s2_68844 = (num(get(R6_68837, NM(359), SITE(100536))) / 9.0); double r12_68845 = (1.0 - std::fabs(num(({ const Value t160860[] = {sd_68839, add(Value(1240.0), n3_68840), Value((X_68841 / s2_68844))}; call(G.noise_269, undefined, t160860, uint32_t(3)); })))); double r22_68846 = (1.0 - std::fabs(num(({ const Value t160861[] = {sd_68839, add(Value(1260.0), n3_68840), Value((X_68841 / (s2_68844 * 0.36)))}; call(G.noise_269, undefined, t160861, uint32_t(3)); })))); double k_68847 = ({ double t160863 = ({ Value t160862 = get(R6_68837, NM(227), SITE(100537)); (num(t160862) - num(get(R6_68837, NM(191), SITE(100538)))); }); (t160863 * (truthy(get(R6_68837, NM(15), SITE(100539))) ? 0.05 : 0.1)); });
(void)(h4_68843 = (h4_68843 + ((k_68847 * ((r12_68845 * r12_68845) - 0.5)) + ((k_68847 * 0.55) * (r22_68846 - 0.6)))));
(void)({ const Value t160864 = i_68835; put(get(self, NM(495), SITE(100540)), Value(q2_68836), t160864); t160864; });
(void)({ Value t160866 = get(self, NM(140), SITE(100541)); ({ const double t160865 = h4_68843; put(t160866, Value(q2_68836), Value(t160865)); t160865; }); });
return Value(h4_68843);
}
// function 55981
Value w10738(const Call& c) { (void)c;     Value r4_68882 = c[0]; 
return get(r4_68882, NM(1244), SITE(100570));
}
// function 56333
Value w10819(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_69025 = num(c.fn->held_()[0]); const Value on14_69051 = c.fn->held_()[1]; const double dry6_69219 = num(c.fn->held_()[2]); const Value free4_69033 = c.fn->held_()[3]; const Value N8_69026 = c.fn->held_()[4]; const Value near15_69034 = c.fn->held_()[5]; const Value far8_69035 = c.fn->held_()[6]; const Value pit3_69040 = c.fn->held_()[7];  Value h4_69220 = c[0]; 
double X_69221 = (S03_69025 + ({ Value t161602 = ({ const Value t161601[] = {Value(0.0)}; call(h4_69220, undefined, t161601, uint32_t(1)); }); (num(t161602) * G.CELL6_1813); })); double l_69222 = (6.0 + (20.0 * Jpow(num(({ const Value t161603[] = {Value(1.0)}; call(h4_69220, undefined, t161603, uint32_t(1)); })), 1.4))); double side8_69223 = (less(({ const Value t161604[] = {Value(2.0)}; call(h4_69220, undefined, t161604, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t161607 = f10805(Value(X_69221), Value((X_69221 + l_69222)), free4_69033, N8_69026); !truthy(t161607) ? t161607 : Value(!truthy(({ const Value t161605 = self; ({ const Value t161606[] = {Value(X_69221), Value((X_69221 + l_69222)), Value(side8_69223)}; invoke(t161605, NM(474), SITE(100892), t161606, uint32_t(3)); }); }))); }))) {
(void)({ double t161610 = (0.4 + (0.9 * num(({ const Value t161608[] = {Value(3.0)}; call(h4_69220, undefined, t161608, uint32_t(1)); })))); f10803(4.0, X_69221, l_69222, t161610, side8_69223, h4_69220, made(SHAPE(1489), {Value((0.75 + ((0.25 * num(({ const Value t161609[] = {Value(5.0)}; call(h4_69220, undefined, t161609, uint32_t(1)); }))) * dry6_69219)))}), near15_69034, far8_69035, pit3_69040); });
}
return undefined;
}
// function 56429
Value w10834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69329 = c.fn->held_()[0]; const Value dirt2_69336 = c.fn->held_()[1]; const Value j_69328 = c.fn->held_()[2]; const Value line10_69333 = c.fn->held_()[3];  Value h4_69342 = c[0]; 
Value X_69343 = add(S03_69329, Value(({ Value t161760 = ({ const Value t161759[] = {Value(0.0)}; call(h4_69342, undefined, t161759, uint32_t(1)); }); (num(t161760) * G.CELL6_1813); })));
double n3_69344 = double(i32((10.0 + (12.0 * num(({ const Value t161761[] = {Value(1.0)}; call(h4_69342, undefined, t161761, uint32_t(1)); }))))) | i32(0.0)); double c2_69345 = (less(({ const Value t161762[] = {Value(2.0)}; call(h4_69342, undefined, t161762, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_288); double u_69346 = (0.55 + (0.28 * num(({ const Value t161763[] = {Value(3.0)}; call(h4_69342, undefined, t161763, uint32_t(1)); }))));
if ((!truthy(({ const Value t161764[] = {X_69343}; call(dirt2_69336, undefined, t161764, uint32_t(1)); })) || !truthy(({ const Value t161765[] = {add(X_69343, Value((n3_69344 * u_69346)))}; call(dirt2_69336, undefined, t161765, uint32_t(1)); })))) {
return undefined;
}
{ double i_69347 = 0.0;
for (; (i_69347 < n3_69344); (i_69347 = (i_69347 + 1.0))) {
{
Value m3_69348 = ({ const Value t161767[] = {Value(((M_PI * (i_69347 + 0.5)) / n3_69344))}; call(G.sin2_1825, undefined, t161767, uint32_t(1)); }); double a2_69349 = ({ double t161770 = (1.5 * (0.5 + (0.5 * num(m3_69348)))); (t161770 * (0.8 + (0.3 * num(({ const Value t161768 = self; ({ const Value t161769[] = {Value(207.0), j_69328, Value(i_69347)}; invoke(t161768, NM(140), SITE(100932), t161769, uint32_t(3)); }); }))))); });
(void)({ const Value t161771[] = {listed({listed({X_69343, Value((c2_69345 - a2_69349))}), listed({({ Value t161774 = X_69343; add(t161774, Value(((num(({ const Value t161772 = self; ({ const Value t161773[] = {Value(208.0), j_69328, Value(i_69347)}; invoke(t161772, NM(140), SITE(100933), t161773, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_69345 + (a2_69349 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1681), {Value(1.0)})}; call(line10_69333, undefined, t161771, uint32_t(4)); });
(void)(X_69343 = ({ Value t161777 = X_69343; add(t161777, Value((u_69346 * (0.85 + (0.3 * num(({ const Value t161775 = self; ({ const Value t161776[] = {Value(209.0), j_69328, Value(i_69347)}; invoke(t161775, NM(140), SITE(100934), t161776, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// way 56488
Value w10845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69396 = c[0]; Value b_69397 = c[1]; Value side8_69398 = c[2]; 
return ({ const bool t161880 = less(side8_69398, Value(0.0), 1); !t161880 ? Value(t161880) : ({ const Value t161878 = get(({ const Value t161876 = self; ({ const Value t161877[] = {a2_69396}; invoke(t161876, NM(1477), SITE(100966), t161877, uint32_t(1)); }); }), NM(1150), SITE(100967)); ({ const Value t161879[] = {Value(function(w10846, "", 1, {b_69397, a2_69396}, 2))}; invoke(t161878, NM(73), SITE(100968), t161879, uint32_t(1)); }); }); });
}
// function 56493
Value w10848(const Call& c) { (void)c;   const Value G22_69406 = c.fn->held_()[0];  Value v_69410 = c[0]; Value i_69411 = c[1]; 
return Value(({ double t161900 = (num(v_69410) * 0.45); (t161900 + (num(element(G22_69406, i_69411)) * 0.55)); }));
}
// function 59593
Value w11020(const Call& c) { Globals& G = *now_; (void)c;   const Value b_69772 = c.fn->held_()[0]; const Value k_69773 = c.fn->held_()[1];  Value p_69774 = c[0]; Value i_69775 = c[1]; 
return listed({({ const Value t162492[] = {element(p_69774, 0.0), element(element(b_69772, i_69775), 0.0), k_69773}; call(G.mix3_265, undefined, t162492, uint32_t(3)); }), ({ const Value t162493[] = {element(p_69774, 1.0), element(element(b_69772, i_69775), 1.0), k_69773}; call(G.mix3_265, undefined, t162493, uint32_t(3)); })});
}
// function 60890
Value w11070(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_69970 = c.fn->held_()[0]; const Value side8_69971 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(101375)), NM(482), SITE(101376)))) {
return Value(array());
}
double m3_69972 = ({ double t162850 = G.CELL7_1971; (t162850 / G.STEP4_1972); }); double N8_69973 = (m3_69972 + (2.0 * G.PAD_1973));
Value v_69975 = ({ const Value t162851 = global(NM(122), SITE(101377)); ({ const Value t162852[] = {made(SHAPE(6), {Value(N8_69973)}), Value(function(w11072, "", 2, {side8_69971, n3_69970, Value(m3_69972), self}, 2))}; invoke(t162851, NM(123), SITE(101378), t162852, uint32_t(2)); }); });

(void)(v_69975 = ({ Value t162854 = ({ Value t162853 = v_69975; f11073(t162853, G.HOLE_1974, true); }); f11073(t162854, G.HOLE_1974, false); }));
(void)(v_69975 = ({ Value t162856 = ({ Value t162855 = v_69975; f11073(t162855, G.LONG3_1975, false); }); f11073(t162856, G.LONG3_1975, true); }));
Value cut3_69977 = ({ const Value t162857 = v_69975; ({ const Value t162858[] = {Value(function(w11075, "", 2, {side8_69971, n3_69970, Value(m3_69972), self}, 2))}; invoke(t162857, NM(16), SITE(101379), t162858, uint32_t(1)); }); });
return ({ const Value t162859 = cut3_69977; ({ const Value t162860[] = {Value(G.PAD_1973), Value((N8_69973 - G.PAD_1973))}; invoke(t162859, NM(74), SITE(101380), t162860, uint32_t(2)); }); });
}
// lat 61087
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value d_70140 = c[0]; Value u_70141 = c[1]; 
return Value(({ double t163221 = ({ Value t163217 = ({ const Value t163215[] = {d_70140}; call(G.slip_1485, undefined, t163215, uint32_t(1)); }); (num(t163217) * num(({ const Value t163216[] = {u_70141, get(G.STOP_1480, NM(442), SITE(101618))}; call(G.min6_1995, undefined, t163216, uint32_t(2)); }))); }); (t163221 + ({ Value t163220 = ({ const Value t163218[] = {Value(0.0), Value((num(u_70141) - num(get(G.STOP_1480, NM(442), SITE(101619)))))}; call(G.max6_1996, undefined, t163218, uint32_t(2)); }); (num(t163220) * num(({ const Value t163219[] = {d_70140}; call(G.beside2_2007, undefined, t163219, uint32_t(1)); }))); })); }));
}
// function 61407
Value w11151(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G22_70262 = c.fn->held_()[0];  Value x_70266 = c[0]; 
return Value((((less(x_70266, Value((num(element(G22_70262, 0.0)) - 0.3)), 0) || less(x_70266, add(element(G22_70262, 1.0), Value(0.3)), 1)) && less(x_70266, add(get(get(self, NM(2431), SITE(101833)), NM(60), SITE(101834)), Value(0.2)), 1)) && less(x_70266, Value((num(get(get(self, NM(2431), SITE(101835)), NM(129), SITE(101836))) - 0.2)), 0)));
}
// visit 61432
static Sleeper g11166(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70288 = c[0]; Value t163546 = c[1]; if (t163546.undef()) t163546 = Value(12.0); Value secs2_70289 = t163546; Value t163547 = c[2]; if (t163547.undef()) t163547 = Value(object()); Value o_70290 = t163547; 
Value S44_70291 = get(a2_70288, NM(846), SITE(101913)); Value p_70292 = get(self, NM(124), SITE(101914)); Value t0_70293 = get(S44_70291, NM(174), SITE(101915)); Value had_70294 = get(a2_70288, NM(84), SITE(101916));
(void)(co_await Each{({ const Value t163548 = a2_70288; ({ const Value t163549[] = {get(p_70292, NM(1074), SITE(101917)), get(G.IN_2056, NM(149), SITE(101918)), made(SHAPE(327), {Value(true), get(o_70290, NM(617), SITE(101919))})}; invoke(t163548, NM(1127), SITE(101920), t163549, uint32_t(3)); }); })});
if (truthy(get(o_70290, NM(1179), SITE(101921)))) {
{
(void)(co_await Each{({ const Value t163550 = a2_70288; ({ const Value t163551[] = {get(p_70292, NM(473), SITE(101922)), add(get(G.IN_2056, NM(158), SITE(101923)), Value(0.1)), made(SHAPE(327), {Value(true), get(o_70290, NM(617), SITE(101924))})}; invoke(t163550, NM(1127), SITE(101925), t163551, uint32_t(3)); }); })});
(void)({ const bool t163552 = true; set(a2_70288, NM(1158), Value(t163552), SITE(101926)); t163552; });
(void)(co_await Each{({ const Value t163553 = S44_70291; ({ const Value t163554[] = {secs2_70289}; invoke(t163553, NM(1069), SITE(101927), t163554, uint32_t(1)); }); })});
(void)({ const bool t163555 = false; set(a2_70288, NM(1158), Value(t163555), SITE(101928)); t163555; });
if (truthy(({ const Value t163556 = S44_70291; ({ const Value t163557[] = {Value(0.4)}; invoke(t163556, NM(124), SITE(101929), t163557, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_70289 = Value(10.0));
}
}
Value took_70295 = Value(false);
while ((({ double t163558 = (num(get(S44_70291, NM(174), SITE(101930))) - num(t0_70293)); (t163558 < (num(secs2_70289) - 7.0)); }) && !truthy(get(self, NM(3119), SITE(101931))))) {
{
Value q2_70296 = ({ const Value t163559 = self; ({ const Value t163560[] = {S44_70291}; invoke(t163559, NM(1044), SITE(101932), t163560, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163561 = a2_70288; ({ const Value t163562[] = {({ Value t163565 = get(q2_70296, NM(7), SITE(101933)); add(t163565, ({ const Value t163563 = S44_70291; ({ const Value t163564[] = {Value((-0.2)), Value(0.2)}; invoke(t163563, NM(126), SITE(101934), t163564, uint32_t(2)); }); })); }), get(q2_70296, NM(493), SITE(101935)), made(SHAPE(1752), {Value(true)})}; invoke(t163561, NM(1127), SITE(101936), t163562, uint32_t(3)); }); })});
if (truthy(({ const Value t163566 = S44_70291; ({ const Value t163567[] = {Value(0.5)}; invoke(t163566, NM(124), SITE(101937), t163567, uint32_t(1)); }); }))) {
(void)({ const double t163568 = (-num(get(a2_70288, NM(370), SITE(101938)))); set(a2_70288, NM(370), Value(t163568), SITE(101939)); t163568; });
}
if (equal(get(q2_70296, NM(152), SITE(101940)), TX(1089))) {
{
(void)(co_await Each{({ const Value t163569 = a2_70288; ({ const Value t163570[] = {TX(804), ({ const Value t163571 = S44_70291; ({ const Value t163572[] = {Value(3.0), Value(6.0)}; invoke(t163571, NM(126), SITE(101941), t163572, uint32_t(2)); }); })}; invoke(t163569, NM(1131), SITE(101942), t163570, uint32_t(2)); }); })});
(void)(took_70295 = TX(1074));
}
} else {
if (equal(get(q2_70296, NM(152), SITE(101943)), TX(1090))) {
(void)(co_await Each{({ const Value t163573 = a2_70288; ({ const Value t163574[] = {TX(1381), ({ const Value t163575 = S44_70291; ({ const Value t163576[] = {Value(3.0), Value(9.0)}; invoke(t163575, NM(126), SITE(101944), t163576, uint32_t(2)); }); }), made(SHAPE(181), {TX(1139)})}; invoke(t163573, NM(1131), SITE(101945), t163574, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t163577 = a2_70288; ({ const Value t163578[] = {({ const Value t163579 = S44_70291; ({ const Value t163580[] = {TX(1209), TX(1442), TX(117), TX(1234), TX(499)}; invoke(t163579, NM(1128), SITE(101946), t163580, uint32_t(5)); }); }), ({ const Value t163581 = S44_70291; ({ const Value t163582[] = {Value(1.2), Value(3.6)}; invoke(t163581, NM(126), SITE(101947), t163582, uint32_t(2)); }); })}; invoke(t163577, NM(1131), SITE(101948), t163578, uint32_t(2)); }); })});
if (truthy(({ const Value t163583 = S44_70291; ({ const Value t163584[] = {Value(0.7)}; invoke(t163583, NM(124), SITE(101949), t163584, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t163585 = a2_70288; ({ const Value t163586[] = {TX(925), ({ const Value t163587 = S44_70291; ({ const Value t163588[] = {Value(0.7), Value(1.3)}; invoke(t163587, NM(126), SITE(101950), t163588, uint32_t(2)); }); })}; invoke(t163585, NM(1131), SITE(101951), t163586, uint32_t(2)); }); })});
(void)(took_70295 = (equal(get(q2_70296, NM(152), SITE(101954)), TX(77)) ? ({ const Value t163589 = S44_70291; ({ const Value t163590[] = {TX(1140), TX(1259)}; invoke(t163589, NM(1128), SITE(101952), t163590, uint32_t(2)); }); }) : ({ const Value t163591 = S44_70291; ({ const Value t163592[] = {TX(178), TX(1123), TX(1140), TX(780)}; invoke(t163591, NM(1128), SITE(101953), t163592, uint32_t(4)); }); })));
if (equal(took_70295, TX(780))) {
{
(void)({ const double t163593 = 1.0; set(a2_70288, NM(508), Value(t163593), SITE(101955)); t163593; });
}
}
}
}
}
}
}
if (truthy(({ const Value t163594 = took_70295; !truthy(t163594) ? t163594 : Value(!equal(took_70295, TX(780))); }))) {
(void)({ const Value t163595 = took_70295; set(a2_70288, NM(84), t163595, SITE(101956)); t163595; });
}
}
}
if ((!equal(get(o_70290, NM(1075), SITE(101957)), Value(false)) && !truthy(get(self, NM(3119), SITE(101958))))) {
(void)(co_await Each{({ const Value t163596 = self; ({ const Value t163597[] = {a2_70288}; invoke(t163596, NM(1075), SITE(101959), t163597, uint32_t(1)); }); })});
}
(void)({ const double t163598 = 0.0; set(a2_70288, NM(508), Value(t163598), SITE(101960)); t163598; });
(void)({ const Value t163599 = had_70294; set(a2_70288, NM(84), t163599, SITE(101961)); t163599; });
co_return undefined;
}
Value w11166(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11166(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside13 61530
Value f11173(Value S44_70313, Value k_70316) { 
return lengthOf(({ const Value t163719 = get(S44_70313, NM(117), SITE(102065)); ({ const Value t163720[] = {Value(function(w11174, "", 1, {k_70316}, 2))}; invoke(t163719, NM(70), SITE(102066), t163720, uint32_t(1)); }); }), SITE(102067));
}
// doorOf 62769
Value w11238(const Call& c) { Globals& G = *now_; (void)c;     Value world_70690 = c[0]; Value i_70691 = c[1]; 
Value R6_70692 = ({ const Value t164921[] = {world_70690, i_70691}; call(G.roomOf_2088, undefined, t164921, uint32_t(2)); });
return (truthy(R6_70692) ? ({ Value t164922 = element(get(R6_70692, NM(1073), SITE(102673)), 0.0); add(t164922, Value((num(element(get(R6_70692, NM(1073), SITE(102674)), 1.0)) / 2.0))); }) : ({ const Value t164926 = ({ Value t164924; t164924 = ({ const Value t164925 = get(get(world_70690, NM(104), SITE(102675)), NM(779), SITE(102676)); if (t164925.none()) goto L164923; get(t164925, NM(1073), SITE(102677)); }); L164923: t164924; }); !t164926.none() ? t164926 : Value(3.2); }));
}
// berth 62920
Value w11258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_70757 = c[0]; Value len3_70758 = c[1]; Value t165194 = c[2]; if (t165194.undef()) t165194 = Value(less(({ const Value t165195 = self; invoke(t165195, NM(61), SITE(102922), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_70759 = t165194; Value t165196 = c[3]; if (t165196.undef()) t165196 = null; Value but_70760 = t165196; 
Value i_70761 = get(self, NM(495), SITE(102923)); Value row9_70762 = get(self, NM(1494), SITE(102924)); bool rest5_70763 = equal(get(i_70761, NM(83), SITE(102925)), TX(55)); Value us_70764 = (less(get(self, NM(1098), SITE(102927)), Value(0.0), 3) ? get(self, NM(1098), SITE(102926)) : Value(2.0)); Value l_70765 = ({ const Value t165199 = ({ const Value t165197 = get(self, NM(117), SITE(102928)); ({ const Value t165198[] = {Value(function(w11259, "", 1, {but_70760, lane3_70757}, 2))}; invoke(t165197, NM(70), SITE(102929), t165198, uint32_t(1)); }); }); ({ const Value t165200[] = {Value(function(w11260, "", 1, {lane3_70757, row9_70762, self}, 2))}; invoke(t165199, NM(16), SITE(102930), t165200, uint32_t(1)); }); });
if (truthy(({ const Value t165202 = ({ const Value t165201 = get(self, NM(1062), SITE(102931)); !truthy(t165201) ? t165201 : Value(equal(lane3_70757, row9_70762)); }); !truthy(t165202) ? t165202 : Value(less(get(get(self, NM(1062), SITE(102932)), NM(442), SITE(102933)), Value(4.0), 1)); }))) {
(void)({ const Value t165203 = l_70765; ({ const Value t165204[] = {listed({get(get(self, NM(1062), SITE(102934)), NM(103), SITE(102935)), get(get(self, NM(1062), SITE(102936)), NM(85), SITE(102937))})}; invoke(t165203, NM(2), SITE(102938), t165204, uint32_t(1)); }); });
}
if (rest5_70763) {
{
for (Walk t165205(get(self, NM(117), SITE(102939))); t165205.next();) { Value g_70773 = t165205.now();
if (truthy(get(g_70773, NM(1585), SITE(102940)))) {
(void)({ const Value t165206 = l_70765; ({ const Value t165207[] = {listed({get(g_70773, NM(103), SITE(102941)), Value((num(get(g_70773, NM(85), SITE(102942))) - 4.0))})}; invoke(t165206, NM(2), SITE(102943), t165207, uint32_t(1)); }); });
}
}
}
}
Value docks_70767 = (rest5_70763 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t165212 = ({ const Value t165211 = ({ Arr* t165208 = array(1); spread(t165208, ({ const Value t165210 = ({ const Value t165209[] = {get(G.STOP_1480, NM(1089), SITE(102945))}; call(global(NM(122), SITE(102944)), undefined, t165209, uint32_t(1)); }); invoke(t165210, NM(112), SITE(102946), nullptr, uint32_t(0)); })); Value{t165208}; }); invoke(t165211, NM(59), SITE(102947), nullptr, uint32_t(0)); }); ({ const Value t165213[] = {Value(function(w11264, "", 1, {lane3_70757, us_70764, ahead3_70759}, 2))}; invoke(t165212, NM(70), SITE(102948), t165213, uint32_t(1)); }); })); Value beside8_70769 = Value(function(w11266, "beside8", 1, {len3_70758, l_70765, self}, 2));
for (Walk t165214(docks_70767); t165214.next();) { Value q2_70783 = t165214.now();
{
Box* x_70784 = box(f11265(q2_70783, i_70761));
for (Walk t165215(l_70765); t165215.next();) { const Value t165216 = listOf(t165215.now()); Value s2_70785 = element(t165216, 0.0); Value n3_70786 = element(t165216, 1.0); Value t165217 = element(t165216, 2.0); if (t165217.undef()) t165217 = Value(0.0); Value in__70787 = t165217;
if (less(s2_70785, x_70784->v, 1)) {
(void)(x_70784->v = Value(({ Value t165221 = x_70784->v; Jmin(num(t165221), ({ double t165220 = (num(s2_70785) - (num(add(n3_70786, len3_70758)) / 2.0)); (t165220 - ({ double t165219 = G.KEEP6_2002; Jmax(Jmax(t165219, num(add(({ const Value t165218[] = {len3_70758}; call(G.need_2027, undefined, t165218, uint32_t(1)); }), Value(0.15)))), num(in__70787)); })); })); })));
}
}
if (truthy(({ const Value t165233 = ({ const Value t165228 = ({ const Value t165225 = ({ const bool t165223 = (({ Value t165222 = f11265(q2_70783, i_70761); (num(t165222) - num(x_70784->v)); }) < 1.6); !t165223 ? Value(t165223) : f11262(x_70784->v, l_70765, len3_70758, lane3_70757, rest5_70763); }); !truthy(t165225) ? t165225 : Value(((!equal(lane3_70757, TX(1561)) || rest5_70763) || !truthy(({ const Value t165224[] = {x_70784->v}; call(beside8_70769, undefined, t165224, uint32_t(1)); })))); }); !truthy(t165228) ? t165228 : ({ const bool t165227 = (!equal(lane3_70757, TX(11862)) || rest5_70763); t165227 ? Value(t165227) : ({ const Value t165226[] = {x_70784->v, len3_70758, get(i_70761, NM(103), SITE(102949)), get(self, NM(985), SITE(102950))}; call(G.opens_2028, undefined, t165226, uint32_t(4)); }); }); }); !truthy(t165233) ? t165233 : ({ const Value t165232 = ({ const Value t165229 = ahead3_70759; truthy(t165229) ? t165229 : Value(rest5_70763); }); truthy(t165232) ? t165232 : Value(!truthy(({ const Value t165230 = l_70765; ({ const Value t165231[] = {Value(function(w11269, "", 1, {Value(reinterpret_cast<uint64_t>(x_70784), 0)}, 2))}; invoke(t165230, NM(73), SITE(102951), t165231, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1759), {q2_70783, x_70784->v});
}
}
}
return null;
}
// until 69849
static Sleeper g11512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_71609 = c[0]; Value t169285 = c[1]; if (t169285.undef()) t169285 = Value(60.0); Value most2_71610 = t169285; 
Value t_71611 = Value(0.0);
while ((!truthy(call(f3_71609, undefined, nullptr, uint32_t(0))) && less(t_71611, most2_71610, 0))) {
(void)(t_71611 = ({ Value t169286 = t_71611; add(t169286, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear 70182
Value w11563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t169801(({ Arr* t169802 = array(1); spread(t169802, get(self, NM(3147), SITE(106692))); Value{t169802}; })); t169801.next();) { Value S44_71739 = t169801.now();
(void)({ const Value t169803 = self; ({ const Value t169804[] = {S44_71739}; invoke(t169803, NM(101), SITE(106693), t169804, uint32_t(1)); }); });
}
(void)({ const Value t169806 = ({ const Value t169805 = null; set(self, NM(673), t169805, SITE(106694)); t169805; }); set(self, NM(3149), t169806, SITE(106695)); t169806; });
(void)({ const Value t169807 = Value(array()); set(self, NM(12), t169807, SITE(106696)); t169807; });
(void)({ const Value t169808 = get(self, NM(3144), SITE(106697)); invoke(t169808, NM(530), SITE(106698), nullptr, uint32_t(0)); });
(void)({ const double t169809 = 0.0; set(get(self, NM(143), SITE(106699)), NM(82), Value(t169809), SITE(106700)); t169809; });
return undefined;
}
// function 70295
Value w11591(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_71830 = c[0]; 
return Value(((!truthy(get(t_71830, NM(1625), SITE(106951))) && ({ Value t170072 = get(t_71830, NM(7), SITE(106952)); less(t170072, Value((num(element(get(self, NM(603), SITE(106953)), 0.0)) - 1.0)), 1); })) && ({ Value t170073 = get(t_71830, NM(7), SITE(106954)); less(t170073, add(element(get(self, NM(603), SITE(106955)), 1.0), Value(1.0)), 0); })));
}
// bike 70788
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72350 = c[0]; Value a2_72351 = c[1]; Value x_72352 = c[2]; Value y_72353 = c[3]; Value m3_72354 = c[4]; Value t_72355 = c[5]; Value line10_72356 = c[6]; 
Value P15_72357 = ({ const Value t170830[] = {K2_72350, a2_72351, x_72352, y_72353, m3_72354, line10_72356}; call(G.pen2_2212, undefined, t170830, uint32_t(6)); }); Value q2_72358 = ({ const Value t170831[] = {({ const Value t170832 = get(a2_72351, NM(512), SITE(107423)); truthy(t170832) ? t170832 : TX(1395); })}; call(t_72355, undefined, t170831, uint32_t(1)); });
for (Walk t170833(listed({Value((-0.52)), Value(0.52)})); t170833.next();) { Value u_72359 = t170833.now();
{
(void)({ const Value t170834 = get(P15_72357, NM(186), SITE(107424)); invoke(t170834, NM(119), SITE(107425), nullptr, uint32_t(0)); });
(void)({ const Value t170835 = get(P15_72357, NM(186), SITE(107426)); ({ const Value t170836[] = {({ const Value t170837 = P15_72357; ({ const Value t170838[] = {u_72359}; invoke(t170837, NM(477), SITE(107427), t170838, uint32_t(1)); }); }), ({ const Value t170839 = P15_72357; ({ const Value t170840[] = {Value(0.34)}; invoke(t170839, NM(560), SITE(107428), t170840, uint32_t(1)); }); }), Value((0.33 * num(m3_72354))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170835, NM(275), SITE(107429), t170836, uint32_t(5)); }); });
(void)({ Value t170843 = get(P15_72357, NM(186), SITE(107430)); ({ const Value t170842 = ({ const Value t170841[] = {TX(514)}; call(t_72355, undefined, t170841, uint32_t(1)); }); set(t170843, NM(289), t170842, SITE(107431)); t170842; }); });
(void)({ Value t170846 = get(P15_72357, NM(186), SITE(107432)); ({ const Value t170845 = ({ const Value t170844[] = {Value(1.2), Value((0.04 * num(m3_72354)))}; call(G.max9_2189, undefined, t170844, uint32_t(2)); }); set(t170846, NM(290), t170845, SITE(107433)); t170845; }); });
(void)({ const Value t170847 = get(P15_72357, NM(186), SITE(107434)); invoke(t170847, NM(291), SITE(107435), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t170848 = P15_72357; ({ const Value t170849[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_72358, Value(0.04)}; invoke(t170848, NM(49), SITE(107436), t170849, uint32_t(3)); }); });
(void)({ const Value t170850 = P15_72357; ({ const Value t170851[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_72358, Value(0.04)}; invoke(t170850, NM(49), SITE(107437), t170851, uint32_t(3)); }); });
(void)({ const Value t170852 = P15_72357; ({ const Value t170853[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_72358, Value(0.035)}; invoke(t170852, NM(49), SITE(107438), t170853, uint32_t(3)); }); });
(void)({ const Value t170854 = P15_72357; ({ const Value t170855[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_72358}; invoke(t170854, NM(49), SITE(107439), t170855, uint32_t(2)); }); });
(void)({ const Value t170856 = P15_72357; ({ const Value t170857[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t170858[] = {TX(514)}; call(t_72355, undefined, t170858, uint32_t(1)); }), Value(0.035)}; invoke(t170856, NM(49), SITE(107440), t170857, uint32_t(3)); }); });
if (truthy(get(a2_72351, NM(1174), SITE(107441)))) {
{
(void)({ const Value t170859 = P15_72357; ({ const Value t170860[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t170861[] = {TX(12002)}; call(t_72355, undefined, t170861, uint32_t(1)); })}; invoke(t170859, NM(476), SITE(107442), t170860, uint32_t(5)); }); });
(void)({ const Value t170862 = P15_72357; ({ const Value t170863[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t170864[] = {TX(12002)}; call(t_72355, undefined, t170864, uint32_t(1)); })}; invoke(t170862, NM(476), SITE(107443), t170863, uint32_t(5)); }); });
}
}
return undefined;
}
// net 71425
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value x02_72641 = c[0]; Value x12_72642 = c[1]; Value y02_72643 = c[2]; Value y12_72644 = c[3]; Value g_72645 = c[4]; Value sd_72646 = c[5]; 
Value t_72647 = TX(2);
{ double j_72648 = 0.0; Value y_72649 = y02_72643;
for (; less(y_72649, y12_72644, 0); (void)(y_72649 = ({ Value t171772 = y_72649; add(t171772, Value((num(g_72645) * 0.86))); })), (j_72648 = (j_72648 + 1.0))) {
{ double i_72650 = 0.0; Value x_72651 = add(x02_72641, Value(((double(i32(j_72648) & i32(1.0)) * num(g_72645)) / 2.0)));
for (; less(x_72651, x12_72642, 0); (void)(x_72651 = add(x_72651, g_72645)), (i_72650 = (i_72650 + 1.0))) {
{
Value p_72652 = TX(2);
{ double e_72653 = 0.0;
for (; (e_72653 < 6.0); (e_72653 = (e_72653 + 1.0))) {
{
double a2_72654 = ((({ double t171776 = e_72653; (t171776 * G.TAU22_2222); }) / 6.0) + 0.5); double r4_72655 = (num(g_72645) * (0.41 + (0.12 * num(({ const Value t171777[] = {sd_72646, Value(i_72650), Value(j_72648), Value(e_72653)}; call(G.hash_268, undefined, t171777, uint32_t(4)); })))));
(void)(p_72652 = ({ Value t171787 = p_72652; add(t171787, ({ Value t171786 = add(({ Value t171783 = (truthy(e_72653) ? TX(473) : TX(89)); add(t171783, ({ const Value t171781 = ({ Value t171780 = add(x_72651, Value((std::cos(a2_72654) * r4_72655))); add(t171780, Value(({ double t171779 = (num(g_72645) * 0.12); (t171779 * (num(({ const Value t171778[] = {sd_72646, Value(i_72650), Value(j_72648)}; call(G.hash_268, undefined, t171778, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t171782[] = {Value(3.0)}; invoke(t171781, NM(437), SITE(108107), t171782, uint32_t(1)); }); })); }), TX(67)); add(t171786, ({ const Value t171784 = add(y_72649, Value((std::sin(a2_72654) * r4_72655))); ({ const Value t171785[] = {Value(3.0)}; invoke(t171784, NM(437), SITE(108108), t171785, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_72647 = ({ Value t171788 = t_72647; add(t171788, add(p_72652, TX(4007))); }));
}
} }
} }
return t_72647;
}
// side4 73874
Value w11921(const Call& c) { Globals& G = *now_; (void)c;     Value v_73537 = c[0]; Value most2_73538 = c[1]; 
(void)(v_73537 = Value(Jmin(num(v_73537), num(most2_73538))));
for (Walk t173080(G.SIDES2_2322); t173080.next();) { Value q2_73539 = t173080.now();
if (less(q2_73539, v_73537, 3)) {
return q2_73539;
}
}
return Value(640.0);
}
// when 75585
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74011 = c[0]; 
return Value(({ Value t174826 = ({ const Value t174824[] = {get(q2_74011, NM(268), SITE(110287)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174824, uint32_t(3)); }); (num(t174826) * (1.0 - num(({ const Value t174825[] = {get(q2_74011, NM(268), SITE(110288)), Value(0.85), Value(1.0)}; call(G.ease_267, undefined, t174825, uint32_t(3)); })))); }));
}
// umbrella 75696
Value w12027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74073 = c[0]; Value e_74074 = c[1]; Value c2_74075 = c[2]; Value P15_74076 = c[3]; Value t_74077 = c[4]; 
Value g_74078 = ({ const Value t175007[] = {({ Value t175008 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t175008, double(i32((num(get(e_74074, NM(1197), SITE(110478))) * 4.0)) | i32(0.0))); })}; call(P15_74076, undefined, t175007, uint32_t(1)); });
(void)({ const Value t175009 = c2_74075; ({ const Value t175010[] = {Value(({ double t175011 = ((num(t_74077) * num(get(e_74074, NM(412), SITE(110479)))) * 0.7); (t175011 + (0.6 * std::sin((num(t_74077) * 3.0)))); }))}; invoke(t175009, NM(279), SITE(110480), t175010, uint32_t(1)); }); });
(void)({ const Value t175012 = self; ({ const Value t175013[] = {c2_74075, g_74078, Value(0.0)}; invoke(t175012, NM(730), SITE(110481), t175013, uint32_t(3)); }); });
return undefined;
}
// function 76112
Value w12058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_74196 = truthy(c.fn->held_()[0]); const Value c2_74187 = c.fn->held_()[1]; const double blow3_74198 = num(c.fn->held_()[2]); const Value time_74190 = c.fn->held_()[3]; const Value P15_74192 = c.fn->held_()[4]; const Value here3_74188 = c.fn->held_()[5];   
if (west_74196) {
{
for (Walk t175634(listed({Value(0.0), Value(0.8)})); t175634.next();) { Value X_74228 = t175634.now();
{
(void)({ const Value t175635 = c2_74187; invoke(t175635, NM(35), SITE(110886), nullptr, uint32_t(0)); });
(void)({ const Value t175636 = c2_74187; ({ const Value t175637[] = {X_74228, Value(0.0)}; invoke(t175636, NM(187), SITE(110887), t175637, uint32_t(2)); }); });
(void)({ const Value t175638 = c2_74187; ({ const Value t175639[] = {Value(({ Value t175641 = ({ const Value t175640[] = {Value((blow3_74198 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t175640, uint32_t(3)); }); (num(t175641) * std::fabs(std::sin(num(add(Value((num(time_74190) * 3.0)), X_74228))))); }))}; invoke(t175638, NM(279), SITE(110888), t175639, uint32_t(1)); }); });
(void)({ const Value t175643 = ({ const Value t175642[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_74192, undefined, t175642, uint32_t(1)); }); set(c2_74187, NM(27), t175643, SITE(110889)); t175643; });
(void)({ const Value t175644 = c2_74187; invoke(t175644, NM(119), SITE(110890), nullptr, uint32_t(0)); });
(void)({ const Value t175645 = c2_74187; ({ const Value t175646[] = {Value(0.02), Value(0.0)}; invoke(t175645, NM(326), SITE(110891), t175646, uint32_t(2)); }); });
(void)({ const Value t175647 = c2_74187; ({ const Value t175648[] = {Value(0.0), Value(0.5)}; invoke(t175647, NM(276), SITE(110892), t175648, uint32_t(2)); }); });
(void)({ const Value t175649 = c2_74187; invoke(t175649, NM(291), SITE(110893), nullptr, uint32_t(0)); });
(void)({ const Value t175650 = c2_74187; invoke(t175650, NM(119), SITE(110894), nullptr, uint32_t(0)); });
(void)({ const Value t175651 = c2_74187; ({ const Value t175652[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_2380)}; invoke(t175651, NM(324), SITE(110895), t175652, uint32_t(7)); }); });
(void)({ const Value t175653 = c2_74187; invoke(t175653, NM(204), SITE(110896), nullptr, uint32_t(0)); });
(void)({ const Value t175654 = c2_74187; invoke(t175654, NM(291), SITE(110897), nullptr, uint32_t(0)); });
(void)({ const Value t175655 = c2_74187; invoke(t175655, NM(119), SITE(110898), nullptr, uint32_t(0)); });
(void)({ const Value t175656 = c2_74187; ({ const Value t175657[] = {Value(0.18), Value(0.7)}; invoke(t175656, NM(326), SITE(110899), t175657, uint32_t(2)); }); });
(void)({ const Value t175658 = c2_74187; ({ const Value t175659[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t175658, NM(327), SITE(110900), t175659, uint32_t(4)); }); });
(void)({ const Value t175660 = c2_74187; ({ const Value t175661[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t175660, NM(327), SITE(110901), t175661, uint32_t(4)); }); });
(void)({ const Value t175662 = c2_74187; invoke(t175662, NM(291), SITE(110902), nullptr, uint32_t(0)); });
(void)({ const Value t175663 = c2_74187; invoke(t175663, NM(40), SITE(110903), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t175664 = self; ({ const Value t175665[] = {c2_74187, P15_74192, Value(0.0), Value(0.9)}; invoke(t175664, NM(3216), SITE(110904), t175665, uint32_t(4)); }); });
if (less(get(here3_74188, NM(2910), SITE(110905)), Value(1.0), 1)) {
{
(void)({ const Value t175668 = ({ const Value t175666[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t175667[] = {get(here3_74188, NM(2910), SITE(110906)), Value(1.0), Value(2.2)}; call(G.ease_267, undefined, t175667, uint32_t(3)); })}; call(P15_74192, undefined, t175666, uint32_t(2)); }); set(c2_74187, NM(27), t175668, SITE(110907)); t175668; });
(void)({ const Value t175669 = c2_74187; invoke(t175669, NM(119), SITE(110908), nullptr, uint32_t(0)); });
(void)({ const Value t175670 = c2_74187; ({ const Value t175671[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t175670, NM(275), SITE(110909), t175671, uint32_t(5)); }); });
(void)({ const Value t175672 = c2_74187; invoke(t175672, NM(204), SITE(110910), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 76294
Value w12069(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74273 = c.fn->held_()[0]; const Value e_74279 = c.fn->held_()[1];   
return ({ const Value t175900 = self; ({ const Value t175901[] = {K2_74273, e_74279}; invoke(t175900, NM(1146), SITE(111092), t175901, uint32_t(2)); }); });
}
// W 76617
Value w12099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(111464)), NM(693), SITE(111465));
}
// lay5 76878
Value f12122(Value z0_74675, Value z1_74676, Value k_74677, Value c2_74634, Value K2_74632, Value dX_74672, Value n3_74671, Value PX_74641, Value PY_74642, Value world_74643) { Globals& G = *now_; 
bool on14_74678 = false;
(void)({ const Value t176784 = c2_74634; invoke(t176784, NM(119), SITE(111894), nullptr, uint32_t(0)); });
{ double X_74679 = (std::floor((num(get(K2_74632, NM(498), SITE(111895))) / 10.0)) * 10.0);
for (; ({ double t176786 = X_74679; less(Value(t176786), get(K2_74632, NM(499), SITE(111896)), 0); }); (void)(X_74679 = (X_74679 + 10.0))) {
{
Value q3_74680 = ({ const Value t176787[] = {Value((X_74679 + 5.0))}; call(k_74677, undefined, t176787, uint32_t(1)); });
if (less(q3_74680, Value(0.3), 0)) {
continue;
}
(void)(on14_74678 = true);
Value i0_74681 = ({ const Value t176788[] = {Value(Jround((({ double t176789 = X_74679; (t176789 - num(get(K2_74632, NM(498), SITE(111897)))); }) / num(dX_74672)))), Value(0.0), n3_74671}; call(G.clamp4_264, undefined, t176788, uint32_t(3)); }); Value i1_74682 = ({ const Value t176790[] = {Value(Jround((({ double t176791 = (X_74679 + 10.0); (t176791 - num(get(K2_74632, NM(498), SITE(111898)))); }) / num(dX_74672)))), Value(0.0), n3_74671}; call(G.clamp4_264, undefined, t176790, uint32_t(3)); }); Value a2_74683 = ({ Value t176792 = get(K2_74632, NM(498), SITE(111899)); add(t176792, Value((num(i0_74681) * num(dX_74672)))); }); Value b_74684 = ({ Value t176793 = get(K2_74632, NM(498), SITE(111900)); add(t176793, Value((num(i1_74682) * num(dX_74672)))); });
(void)({ const Value t176794 = c2_74634; ({ const Value t176795[] = {({ const Value t176796[] = {a2_74683, ({ const Value t176797[] = {i0_74681}; call(z0_74675, undefined, t176797, uint32_t(1)); })}; call(PX_74641, undefined, t176796, uint32_t(2)); }), ({ const Value t176798[] = {({ const Value t176799 = world_74643; ({ const Value t176800[] = {a2_74683}; invoke(t176799, NM(42), SITE(111901), t176800, uint32_t(1)); }); }), ({ const Value t176801[] = {i0_74681}; call(z0_74675, undefined, t176801, uint32_t(1)); })}; call(PY_74642, undefined, t176798, uint32_t(2)); })}; invoke(t176794, NM(326), SITE(111902), t176795, uint32_t(2)); }); });
(void)({ const Value t176802 = c2_74634; ({ const Value t176803[] = {({ const Value t176804[] = {b_74684, ({ const Value t176805[] = {i1_74682}; call(z0_74675, undefined, t176805, uint32_t(1)); })}; call(PX_74641, undefined, t176804, uint32_t(2)); }), ({ const Value t176806[] = {({ const Value t176807 = world_74643; ({ const Value t176808[] = {b_74684}; invoke(t176807, NM(42), SITE(111903), t176808, uint32_t(1)); }); }), ({ const Value t176809[] = {i1_74682}; call(z0_74675, undefined, t176809, uint32_t(1)); })}; call(PY_74642, undefined, t176806, uint32_t(2)); })}; invoke(t176802, NM(276), SITE(111904), t176803, uint32_t(2)); }); });
(void)({ const Value t176810 = c2_74634; ({ const Value t176811[] = {({ const Value t176812[] = {b_74684, ({ const Value t176813[] = {i1_74682}; call(z1_74676, undefined, t176813, uint32_t(1)); })}; call(PX_74641, undefined, t176812, uint32_t(2)); }), ({ const Value t176814[] = {({ const Value t176815 = world_74643; ({ const Value t176816[] = {b_74684}; invoke(t176815, NM(42), SITE(111905), t176816, uint32_t(1)); }); }), ({ const Value t176817[] = {i1_74682}; call(z1_74676, undefined, t176817, uint32_t(1)); })}; call(PY_74642, undefined, t176814, uint32_t(2)); })}; invoke(t176810, NM(276), SITE(111906), t176811, uint32_t(2)); }); });
(void)({ const Value t176818 = c2_74634; ({ const Value t176819[] = {({ const Value t176820[] = {a2_74683, ({ const Value t176821[] = {i0_74681}; call(z1_74676, undefined, t176821, uint32_t(1)); })}; call(PX_74641, undefined, t176820, uint32_t(2)); }), ({ const Value t176822[] = {({ const Value t176823 = world_74643; ({ const Value t176824[] = {a2_74683}; invoke(t176823, NM(42), SITE(111907), t176824, uint32_t(1)); }); }), ({ const Value t176825[] = {i0_74681}; call(z1_74676, undefined, t176825, uint32_t(1)); })}; call(PY_74642, undefined, t176822, uint32_t(2)); })}; invoke(t176818, NM(276), SITE(111908), t176819, uint32_t(2)); }); });
}
} }
if (on14_74678) {
(void)({ const Value t176826 = c2_74634; invoke(t176826, NM(204), SITE(111909), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 76894
Value w12123(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74685 = c[0]; 
return add(element(get(R6_74633, NM(1503), SITE(111910)), i_74685), Value(0.1));
}
// shade 77673
Value w12181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75436 = c[0]; Value l_75437 = c[1]; Value t177975 = c[2]; if (t177975.undef()) t177975 = Value(0.45); Value al_75438 = t177975; Value t177976 = c[3]; if (t177976.undef()) t177976 = Value(0.035); Value b_75439 = t177976; 
(void)({ Value t177977 = get(self, NM(7), SITE(112871)); double t177978 = Jmax(num(b_75439), (2.0 / num(get(self, NM(152), SITE(112872))))); f2028(t177977, a2_75436, Value(0.0), l_75437, Value(t177978), listed({Value(5.0), Value(7.0), Value(9.0)}), al_75438); });
return undefined;
}
// bottles 78007
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value p_75557 = c[0]; 
(void)({ const Value t178328 = p_75557; ({ const Value t178329[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t178328, NM(239), SITE(113066), t178329, uint32_t(3)); }); });
for (Walk t178330(listed({listed({Value((-0.13)), Value(1.3), TX(1834)}), listed({Value(0.12), Value(1.12), TX(4132)})})); t178330.next();) { const Value t178331 = listOf(t178330.now()); Value a2_75558 = element(t178331, 0.0); Value h4_75559 = element(t178331, 1.0); Value c2_75560 = element(t178331, 2.0);
{
(void)({ const Value t178332 = p_75557; ({ const Value t178333[] = {Value((num(a2_75558) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_75559) - 0.25)), ({ const Value t178334 = p_75557; ({ const Value t178335[] = {Value((num(a2_75558) - 0.1)), Value(0.0), add(a2_75558, Value(0.1)), Value(0.0), listed({Value(0.0), TX(12113)}), listed({Value(0.35), c2_75560}), listed({Value(1.0), TX(12114)})}; invoke(t178334, NM(127), SITE(113067), t178335, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178332, NM(61), SITE(113068), t178333, uint32_t(7)); }); });
(void)({ const Value t178336 = p_75557; ({ const Value t178337[] = {Value((num(a2_75558) - 0.03)), Value((num(h4_75559) - 0.15)), Value(0.06), Value(0.1), TX(4147)}; invoke(t178336, NM(61), SITE(113069), t178337, uint32_t(5)); }); });
(void)({ const Value t178338 = p_75557; ({ const Value t178339[] = {add(a2_75558, Value(0.05)), Value((num(h4_75559) - 0.08)), Value(0.035), TX(794)}; invoke(t178338, NM(171), SITE(113070), t178339, uint32_t(4)); }); });
}
}
(void)({ const Value t178340 = p_75557; ({ const Value t178341[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5932), Value(0.04)}; invoke(t178340, NM(570), SITE(113071), t178341, uint32_t(3)); }); });
(void)({ const Value t178342 = p_75557; ({ const Value t178343[] = {Value(0.24), Value(0.1), Value(0.1), TX(652)}; invoke(t178342, NM(171), SITE(113072), t178343, uint32_t(4)); }); });
(void)({ const Value t178344 = p_75557; ({ const Value t178345[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1835), Value(0.02)}; invoke(t178344, NM(117), SITE(113073), t178345, uint32_t(3)); }); });
(void)({ const Value t178346 = p_75557; ({ const Value t178347[] = {TX(12115), Value(0.0), G.RED8_2412, Value(0.018)}; invoke(t178346, NM(550), SITE(113074), t178347, uint32_t(4)); }); });
(void)({ const Value t178348 = p_75557; ({ const Value t178349[] = {TX(12116), Value(0.0), TX(4284), Value(0.018)}; invoke(t178348, NM(550), SITE(113075), t178349, uint32_t(4)); }); });
return undefined;
}
// function 78555
Value w12292(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_75784 = c.fn->held_()[0]; const Value j_75786 = c.fn->held_()[1]; const Value o_75787 = c.fn->held_()[2];  Value p2_75788 = c[0]; 
(void)({ const Value t179003 = p2_75788; ({ const Value t179004[] = {Value((num(get(G22_75784, NM(394), SITE(113432))) - 0.2)), add(Value((0.38 - num(get(G22_75784, NM(61), SITE(113433))))), j_75786), Value(function(w12293, "", 1, {o_75787}, 2))}; invoke(t179003, NM(664), SITE(113434), t179004, uint32_t(3)); }); });
(void)({ const Value t179005 = p2_75788; ({ const Value t179006[] = {listed({listed({add(get(G22_75784, NM(394), SITE(113435)), Value(0.02)), Value((1.18 - num(get(G22_75784, NM(61), SITE(113436)))))}), listed({Value((num(get(G22_75784, NM(394), SITE(113437))) - 0.5)), Value((1.52 - num(get(G22_75784, NM(61), SITE(113438)))))})}), G.INK5_2470, Value(0.05)}; invoke(t179005, NM(117), SITE(113439), t179006, uint32_t(3)); }); });
(void)({ const Value t179007 = p2_75788; ({ const Value t179008[] = {listed({listed({add(get(G22_75784, NM(394), SITE(113440)), Value(0.02)), Value((1.18 - num(get(G22_75784, NM(61), SITE(113441)))))}), listed({Value((num(get(G22_75784, NM(394), SITE(113442))) - 0.5)), Value((1.52 - num(get(G22_75784, NM(61), SITE(113443)))))})}), ({ const Value t179009 = get(o_75787, NM(1223), SITE(113444)); truthy(t179009) ? t179009 : TX(4544); }), Value(0.034)}; invoke(t179007, NM(117), SITE(113445), t179008, uint32_t(3)); }); });
return undefined;
}
// function 78688
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75863 = c[0]; 
(void)({ const Value t179175 = p3_75863; ({ const Value t179176[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1840), Value(0.04)}; invoke(t179175, NM(117), SITE(113542), t179176, uint32_t(3)); }); });
(void)({ const Value t179177 = p3_75863; ({ const Value t179178[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4473), G.INK5_2470, Value(0.01)}; invoke(t179177, NM(61), SITE(113543), t179178, uint32_t(7)); }); });
(void)({ const Value t179179 = p3_75863; ({ const Value t179180[] = {TX(12321), Value(0.0), Value(0.9), Value(0.17), TX(1832)}; invoke(t179179, NM(174), SITE(113544), t179180, uint32_t(5)); }); });
(void)({ const Value t179181 = p3_75863; ({ const Value t179182[] = {TX(12322), Value(0.0), Value(0.7), Value(0.12), TX(1840)}; invoke(t179181, NM(174), SITE(113545), t179182, uint32_t(5)); }); });
return undefined;
}
// function 80889
Value w12434(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_76471 = c.fn->held_()[0];  Value p_76472 = c[0]; 
return ({ Obj* t180285 = object(2); copyInto(t180285, p_76472); t180285->put(NM(608), add(view10_76471, ({ const Value t180286[] = {Value((num(get(p_76472, NM(608), SITE(114194))) - num(view10_76471)))}; call(G.squeeze_2604, undefined, t180286, uint32_t(1)); }))); Value{t180285}; });
}
// fill 80989
Value w12446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76522 = c[0]; Value x_76523 = c[1]; Value y_76524 = c[2]; Value turn8_76525 = c[3]; Value paint4_76526 = c[4]; 
const Value t180407 = e_76522; needObject(t180407); Value X_76527 = get(t180407, NM(477), SITE(114326)); Value d_76528 = get(self, NM(550), SITE(114327));
(void)({ const Value t180408 = self; const Value t180410 = get(t180408, NM(12), SITE(114328)); const double t180411 = (num(t180410) - (({ Value t180412 = get(e_76522, NM(997), SITE(114329)); (num(t180412) * num(get(e_76522, NM(542), SITE(114330)))); }) + 40000.0)); set(t180408, NM(12), Value(t180411), SITE(114331)); t180411; });
({ const Value t180413 = self; const Value t180415 = get(t180413, NM(93), SITE(114332)); const double t180416 = (num(t180415) + 1.0); set(t180413, NM(93), Value(t180416), SITE(114333)); t180416; });
(void)({ const Value t180417 = get(self, NM(2700), SITE(114334)); set(e_76522, NM(2700), t180417, SITE(114335)); t180417; });
(void)({ const Value t180418 = get(self, NM(126), SITE(114336)); set(e_76522, NM(81), t180418, SITE(114337)); t180418; });
(void)({ const Value t180419 = X_76527; invoke(t180419, NM(35), SITE(114338), nullptr, uint32_t(0)); });
(void)({ const Value t180420 = X_76527; ({ const Value t180421[] = {d_76528, Value(0.0), Value(0.0), d_76528, Value(({ Value t180422 = get(e_76522, NM(1859), SITE(114339)); (num(t180422) - (num(x_76523) * num(d_76528))); })), Value(({ Value t180423 = get(e_76522, NM(1861), SITE(114340)); (num(t180423) - (num(y_76524) * num(d_76528))); }))}; invoke(t180420, NM(118), SITE(114341), t180421, uint32_t(6)); }); });
(void)({ const Value t180424 = TX(225); set(X_76527, NM(303), t180424, SITE(114342)); t180424; });
(void)({ const Value t180425 = TX(241); set(X_76527, NM(325), t180425, SITE(114343)); t180425; });
{ Finally fin_180426([&] {
(void)({ const Value t180427 = X_76527; invoke(t180427, NM(40), SITE(114344), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t180428 = f416(X_76527, Value(function(w12447, "", 0, {turn8_76525, X_76527, paint4_76526}, 2))); set(e_76522, NM(761), t180428, SITE(114345)); t180428; });
return Value(!truthy(get(e_76522, NM(761), SITE(114346))));
}
}
}
// height 81436
Value w12470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76695 = c[0]; Value z_76696 = c[1]; Value k_76697 = c[2]; 
Value w_76698 = get(self, NM(4), SITE(114550)); Value B0_76699 = ({ const Value t180767 = w_76698; ({ const Value t180768[] = {X_76695}; invoke(t180767, NM(684), SITE(114551), t180768, uint32_t(1)); }); }); Value dp_76700 = ({ const Value t180773 = ({ const Value t180769 = get(get(w_76698, NM(104), SITE(114552)), NM(64), SITE(114553)); !truthy(t180769) ? t180769 : Value(less(element(B0_76699, 2.0), Value(0.0), 1)); }); !truthy(t180773) ? t180773 : Value(({ bool t180772 = !!truthy(get(({ Value t180770 = get(self, NM(646), SITE(114554)); element(t180770, element(B0_76699, 0.0)); }), NM(64), SITE(114555))); !(t180772 == !!truthy(get(({ Value t180771 = get(self, NM(646), SITE(114556)); element(t180771, element(B0_76699, 1.0)); }), NM(64), SITE(114557)))); })); }); const Value t180782 = listOf((truthy(({ const Value t180781 = ({ const Value t180777 = get(get(w_76698, NM(104), SITE(114561)), NM(64), SITE(114562)); !truthy(t180777) ? t180777 : Value(less(z_76696, Value(1500.0), 1)); }); !truthy(t180781) ? t180781 : get(({ Value t180780 = get(self, NM(646), SITE(114563)); element(t180780, get(({ const Value t180778 = w_76698; ({ const Value t180779[] = {X_76695}; invoke(t180778, NM(480), SITE(114564), t180779, uint32_t(1)); }); }), NM(199), SITE(114565))); }), NM(64), SITE(114566)); })) ? ({ const Value t180774 = self; ({ const Value t180775[] = {X_76695}; invoke(t180774, NM(1185), SITE(114558), t180775, uint32_t(1)); }); }) : (truthy(dp_76700) ? (truthy(get(({ Value t180776 = get(self, NM(646), SITE(114559)); element(t180776, element(B0_76699, 0.0)); }), NM(64), SITE(114560))) ? listed({element(B0_76699, 1.0), element(B0_76699, 1.0), Value(0.0)}) : listed({element(B0_76699, 0.0), element(B0_76699, 0.0), Value(0.0)})) : B0_76699))); Value a2_76701 = element(t180782, 0.0); Value b_76702 = element(t180782, 1.0); Value t_76703 = element(t180782, 2.0); double r4_76704 = Jmin((num(z_76696) * 0.5), 2600.0); Value base11_76705 = (less(z_76696, Value(100.0), 0) ? ({ const Value t180783 = w_76698; ({ const Value t180784[] = {X_76695}; invoke(t180783, NM(42), SITE(114567), t180784, uint32_t(1)); }); }) : Value((num(({ Value t180792 = ({ Value t180789 = ({ const Value t180785 = w_76698; ({ const Value t180786[] = {Value((num(X_76695) - r4_76704))}; invoke(t180785, NM(42), SITE(114568), t180786, uint32_t(1)); }); }); add(t180789, ({ const Value t180787 = w_76698; ({ const Value t180788[] = {add(X_76695, Value(r4_76704))}; invoke(t180787, NM(42), SITE(114569), t180788, uint32_t(1)); }); })); }); add(t180792, Value((2.0 * num(({ const Value t180790 = w_76698; ({ const Value t180791[] = {X_76695}; invoke(t180790, NM(42), SITE(114570), t180791, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_76706 = ({ const Value t180793 = self; ({ const Value t180794[] = {a2_76701, X_76695, z_76696, base11_76705, k_76697}; invoke(t180793, NM(844), SITE(114571), t180794, uint32_t(5)); }); });
if (less(t_76703, Value(0.002), 1)) {
(void)(h4_76706 = ({ const Value t180795[] = {h4_76706, ({ const Value t180796 = self; ({ const Value t180797[] = {b_76702, X_76695, z_76696, base11_76705, k_76697}; invoke(t180796, NM(844), SITE(114572), t180797, uint32_t(5)); }); }), t_76703}; call(G.mix3_265, undefined, t180795, uint32_t(3)); }));
}
Value A3_76707 = element(get(self, NM(646), SITE(114573)), a2_76701); Value B14_76708 = element(get(self, NM(646), SITE(114574)), b_76702); Value sea_76709 = (truthy(({ const bool t180801 = equal(get(self, NM(3257), SITE(114578)), Value(false)); t180801 ? Value(t180801) : get(get(w_76698, NM(104), SITE(114579)), NM(64), SITE(114580)); })) ? ({ double t180798 = (truthy(get(A3_76707, NM(724), SITE(114575))) ? (1.0 - num(t_76703)) : 0.0); add(Value(t180798), (truthy(get(B14_76708, NM(724), SITE(114576))) ? t_76703 : Value(0.0))); }) : ({ const Value t180799 = self; ({ const Value t180800[] = {X_76695, z_76696}; invoke(t180799, NM(3258), SITE(114577), t180800, uint32_t(2)); }); }));
double water5_76710 = 0.0;
Value rv_76711 = ({ const Value t180802 = get(A3_76707, NM(701), SITE(114581)); truthy(t180802) ? t180802 : get(B14_76708, NM(701), SITE(114582)); });
if ((less(z_76696, Value(2600.0), 0) && !truthy(get(get(w_76698, NM(104), SITE(114583)), NM(1064), SITE(114584))))) {
{
Value road7_76712 = ({ const Value t180803 = w_76698; ({ const Value t180804[] = {X_76695}; invoke(t180803, NM(42), SITE(114585), t180804, uint32_t(1)); }); }); Value high4_76713 = (truthy(rv_76711) ? ({ const Value t180805[] = {Value((num(road7_76712) - num(({ const Value t180806 = get(rv_76711, NM(702), SITE(114586)); truthy(t180806) ? t180806 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t180805, uint32_t(3)); }) : Value(1.0)); double tw_76714 = (num(({ const Value t180807[] = {({ double t180808 = (truthy(get(A3_76707, NM(487), SITE(114587))) ? (1.0 - num(t_76703)) : 0.0); add(Value(t180808), (truthy(get(B14_76708, NM(487), SITE(114588))) ? t_76703 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t180807, uint32_t(3)); })) * num(high4_76713));
if (((tw_76714 > 0.0) && ({ Value t180809 = h4_76706; less(t180809, Value((num(road7_76712) - 2.0)), 0); }))) {
(void)(h4_76706 = Value(({ Value t180812 = h4_76706; Jmax(num(t180812), num(({ const Value t180810[] = {h4_76706, Value(({ double t180811 = (num(road7_76712) - 2.0); (t180811 - (num(z_76696) * 0.035)); })), Value(tw_76714)}; call(G.mix3_265, undefined, t180810, uint32_t(3)); }))); })));
}
Value own9_76715 = ({ double t180815 = (truthy(({ const Value t180813 = get(A3_76707, NM(699), SITE(114589)); truthy(t180813) ? t180813 : get(A3_76707, NM(3259), SITE(114590)); })) ? (1.0 - num(t_76703)) : 0.0); add(Value(t180815), (truthy(({ const Value t180814 = get(B14_76708, NM(699), SITE(114591)); truthy(t180814) ? t180814 : get(B14_76708, NM(3259), SITE(114592)); })) ? t_76703 : Value(0.0))); });
if (truthy(({ const Value t180817 = ({ const Value t180816 = rv_76711; !truthy(t180816) ? t180816 : Value(less(high4_76713, Value(0.0), 1)); }); !truthy(t180817) ? t180817 : Value(less(own9_76715, Value(0.5), 0)); }))) {
(void)(h4_76706 = Value(({ Value t180820 = h4_76706; Jmax(num(t180820), num(({ const Value t180818[] = {h4_76706, Value((num(road7_76712) - (Jmax(0.0, (num(z_76696) - 44.0)) * 0.4))), Value((num(high4_76713) * (1.0 - num(({ const Value t180819[] = {own9_76715, Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t180819, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t180818, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_76711)) {
{
Value u_76716 = (truthy(get(A3_76707, NM(701), SITE(114594))) ? Value((truthy(get(B14_76708, NM(701), SITE(114593))) ? 1.0 : (1.0 - num(t_76703)))) : t_76703);
if (less(u_76716, Value(0.5), 0)) {
(void)(h4_76706 = ({ const Value t180821[] = {h4_76706, Value(({ Value t180824 = h4_76706; Jmax(num(t180824), ({ Value t180823 = add(get(rv_76711, NM(702), SITE(114595)), Value(3.0)); (num(t180823) - (9.0 * num(({ const Value t180822[] = {u_76716, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t180822, uint32_t(3)); })))); })); })), ({ const Value t180825[] = {u_76716, Value(0.1), Value(0.34)}; call(G.ease_267, undefined, t180825, uint32_t(3)); })}; call(G.mix3_265, undefined, t180821, uint32_t(3)); }));
}
double up6_76717 = ({ Value t180828 = add(get(rv_76711, NM(702), SITE(114596)), Value(0.5)); (num(t180828) - num(({ const Value t180826 = w_76698; ({ const Value t180827[] = {X_76695}; invoke(t180826, NM(42), SITE(114597), t180827, uint32_t(1)); }); }))); });
if ((up6_76717 > 0.0)) {
(void)(h4_76706 = ({ const Value t180829[] = {h4_76706, Value(({ Value t180833 = h4_76706; Jmin(num(t180833), num(({ Value t180832 = add(({ const Value t180830 = w_76698; ({ const Value t180831[] = {X_76695}; invoke(t180830, NM(42), SITE(114598), t180831, uint32_t(1)); }); }), Value(2.0)); add(t180832, Value((num(z_76696) * 0.025))); }))); })), ({ const Value t180834[] = {Value(up6_76717), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t180834, uint32_t(3)); })}; call(G.mix3_265, undefined, t180829, uint32_t(3)); }));
}
if (truthy(({ const Value t180835 = get(rv_76711, NM(702), SITE(114599)); !truthy(t180835) ? t180835 : Value((up6_76717 > (-7.0))); }))) {
(void)(h4_76706 = Value(({ Value t180842 = h4_76706; Jmax(num(t180842), num(({ const Value t180836[] = {h4_76706, Value(({ Value t180840 = add(get(rv_76711, NM(702), SITE(114600)), Value(0.8)); (num(t180840) - (1.6 * Jmax(0.0, ({ double t180839 = (((-up6_76717) - 0.5) - (num(z_76696) * 0.008)); (t180839 - (0.7 * num(({ const Value t180837[] = {get(w_76698, NM(492), SITE(114601)), Value(1710.0), Value(({ double t180838 = (num(X_76695) / 90.0); (t180838 + (num(z_76696) * 0.01)); }))}; call(G.noise_269, undefined, t180837, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t180841[] = {Value(up6_76717), Value(1.0), Value(6.0)}; call(G.ease_267, undefined, t180841, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t180836, uint32_t(3)); }))); })));
}
return listed({h4_76706, Value((((({ Value t180843 = h4_76706; less(t180843, get(rv_76711, NM(702), SITE(114602)), 0); }) && less(u_76716, Value(0.36), 1)) && (up6_76717 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_76709, Value(0.02), 1)) {
{
Value cliff_76718 = ({ double t180844 = (truthy(get(A3_76707, NM(3260), SITE(114603))) ? (1.0 - num(t_76703)) : 0.0); add(Value(t180844), (truthy(get(B14_76708, NM(3260), SITE(114604))) ? t_76703 : Value(0.0))); }); Value shore6_76719 = (truthy(({ const Value t180848 = get(A3_76707, NM(90), SITE(114606)); truthy(t180848) ? t180848 : get(B14_76708, NM(90), SITE(114607)); })) ? Value(120.0) : ({ const Value t180845[] = {Value((110.0 + (90.0 * num(({ const Value t180846[] = {get(w_76698, NM(492), SITE(114605)), Value(620.0), Value((num(X_76695) / 900.0))}; call(G.noise_269, undefined, t180846, uint32_t(3)); }))))), Value(46.0), ({ const Value t180847[] = {cliff_76718, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t180847, uint32_t(3)); })}; call(G.mix3_265, undefined, t180845, uint32_t(3)); }));
if (less(sea_76709, Value(0.5), 1)) {
(void)(water5_76710 = 1.0);
}
if (less(z_76696, Value((num(shore6_76719) - 20.0)), 1)) {
{
Value wind_76720 = ({ const Value t180849[] = {z_76696, Value(150.0), Value(900.0)}; call(G.ease_267, undefined, t180849, uint32_t(3)); }); double cape2_76721 = ({ double t180862 = ({ double t180856 = (num(({ const Value t180850[] = {get(w_76698, NM(492), SITE(114608)), add(k_76697, Value(200.0)), Value(({ double t180854 = (num(X_76695) / ((num(z_76696) * 0.55) + 500.0)); (t180854 + ({ double t180853 = (num(wind_76720) * 0.45); (t180853 * num(({ const Value t180851[] = {get(w_76698, NM(492), SITE(114609)), Value(629.0), Value(({ double t180852 = (num(z_76696) / 520.0); (t180852 + (num(X_76695) / 2600.0)); }))}; call(G.noise_269, undefined, t180851, uint32_t(3)); }))); })); }))}; call(G.noise_269, undefined, t180850, uint32_t(3)); })) - 0.28); (t180856 + (0.1 * num(({ const Value t180855[] = {get(w_76698, NM(492), SITE(114610)), add(k_76697, Value(240.0)), Value((num(X_76695) / ((num(z_76696) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t180855, uint32_t(3)); })))); }); (t180862 + (num(wind_76720) * ({ double t180861 = (0.16 * num(({ const Value t180857[] = {get(w_76698, NM(492), SITE(114611)), Value(631.0), Value(({ double t180858 = (num(z_76696) / 170.0); (t180858 + (num(X_76695) / 410.0)); }))}; call(G.noise_269, undefined, t180857, uint32_t(3)); }))); (t180861 + (0.08 * num(({ const Value t180859[] = {get(w_76698, NM(492), SITE(114612)), Value(632.0), Value(({ double t180860 = (num(z_76696) / 61.0); (t180860 - (num(X_76695) / 130.0)); }))}; call(G.noise_269, undefined, t180859, uint32_t(3)); })))); }))); }); double H7_76722 = ((cape2_76721 > 0.0) ? ({ double t180867 = ({ double t180866 = ((1.0 - std::exp(((-cape2_76721) * 2.6))) * num(({ const Value t180863[] = {Value((truthy(({ const Value t180864 = get(A3_76707, NM(90), SITE(114613)); truthy(t180864) ? t180864 : get(B14_76708, NM(90), SITE(114614)); })) ? (3.0 + (num(z_76696) * 0.0022)) : (22.0 + (num(z_76696) * 0.035)))), Value((60.0 + (num(z_76696) * 0.085))), ({ const Value t180865[] = {cliff_76718, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t180865, uint32_t(3)); })}; call(G.mix3_265, undefined, t180863, uint32_t(3)); }))); (t180866 * (less(z_76696, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t180867 * (less(z_76696, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_76706 = ({ const Value t180868[] = {h4_76706, Value(H7_76722), Value(({ Value t180871 = ({ const Value t180869[] = {sea_76709, Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t180869, uint32_t(3)); }); (num(t180871) * num(({ const Value t180870[] = {Value((num(z_76696) - num(shore6_76719))), Value((-20.0)), Value(6.0)}; call(G.ease_267, undefined, t180870, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t180868, uint32_t(3)); }));
}
}
if (truthy(({ const bool t180873 = less(z_76696, Value(200.0), 0); !t180873 ? Value(t180873) : ({ const Value t180872 = get(A3_76707, NM(90), SITE(114615)); truthy(t180872) ? t180872 : get(B14_76708, NM(90), SITE(114616)); }); }))) {
{
double D11_76723 = ({ Value t180877 = ({ const Value t180874 = self; ({ const Value t180875[] = {X_76695}; invoke(t180874, NM(90), SITE(114617), t180875, uint32_t(1)); }); }); (num(t180877) * num(({ const Value t180876[] = {sea_76709, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t180876, uint32_t(3)); }))); });
if (less(z_76696, Value(120.0), 1)) {
{
(void)(h4_76706 = ({ const Value t180878[] = {h4_76706, ({ Value t180881 = ({ const Value t180879 = get(A3_76707, NM(90), SITE(114618)); truthy(t180879) ? t180879 : get(B14_76708, NM(90), SITE(114619)); }); add(t180881, Value((0.25 * num(({ const Value t180880[] = {get(w_76698, NM(492), SITE(114620)), Value(626.0), Value((num(X_76695) / 160.0))}; call(G.noise_269, undefined, t180880, uint32_t(3)); }))))); }), Value(D11_76723)}; call(G.mix3_265, undefined, t180878, uint32_t(3)); }));
if ((D11_76723 > 0.3)) {
(void)(water5_76710 = 0.0);
}
}
} else {
(void)(h4_76706 = ({ const Value t180882[] = {h4_76706, Value(({ Value t180886 = h4_76706; Jmin(num(t180886), num(({ Value t180885 = ({ const Value t180883[] = {Value(Jmax(2.4, (num(base11_76705) - 3.3))), Value(2.6), Value(D11_76723)}; call(G.mix3_265, undefined, t180883, uint32_t(3)); }); add(t180885, Value((0.5 * num(({ const Value t180884[] = {get(w_76698, NM(492), SITE(114621)), Value(627.0), add(Value((num(X_76695) / 60.0)), k_76697)}; call(G.noise_269, undefined, t180884, uint32_t(3)); }))))); }))); })), Value(({ Value t180889 = ({ const Value t180887[] = {sea_76709, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t180887, uint32_t(3)); }); (num(t180889) * num(({ const Value t180888[] = {z_76696, Value(56.0), Value(90.0)}; call(G.ease_267, undefined, t180888, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t180882, uint32_t(3)); }));
}
}
}
if ((less(h4_76706, Value(0.0), 0) && less(z_76696, Value((num(shore6_76719) - 20.0)), 1))) {
(void)(water5_76710 = 1.0);
}
}
} else {
(void)(h4_76706 = ({ const Value t180890 = get(self, NM(615), SITE(114622)); ({ const Value t180891[] = {X_76695, z_76696, Value(Jmax(num(h4_76706), 1.0))}; invoke(t180890, NM(640), SITE(114623), t180891, uint32_t(3)); }); }));
}
return listed({Value(({ Value t180896 = ({ const Value t180892 = self; ({ const Value t180893[] = {X_76695, z_76696, h4_76706}; invoke(t180892, NM(622), SITE(114624), t180893, uint32_t(3)); }); }); (num(t180896) - num(({ const Value t180894 = self; ({ const Value t180895[] = {X_76695, z_76696}; invoke(t180894, NM(599), SITE(114625), t180895, uint32_t(2)); }); }))); })), Value(water5_76710)});
}
// twincastles 87373
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77434 = c[0]; Value i_77435 = c[1]; Value T6_77436 = c[2]; 
Value g_77437 = ({ const Value t182535 = K2_77434; ({ const Value t182536[] = {Value(0.5), get(T6_77436, NM(302), SITE(115564))}; invoke(t182535, NM(34), SITE(115565), t182536, uint32_t(2)); }); }); Value P15_77438 = f477(K2_77434, T6_77436, made(SHAPE(1565), {g_77437, Value((less(({ const Value t182537 = T6_77436; ({ const Value t182538[] = {Value(1.0)}; invoke(t182537, NM(61), SITE(115566), t182538, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77439 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_77440 = ({ const Value t182539[] = {K2_77434, get(i_77435, NM(493), SITE(115567)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__1352, undefined, t182539, uint32_t(4)); }); Value green5_77441 = ({ const Value t182540[] = {K2_77434, get(i_77435, NM(493), SITE(115568)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__1352, undefined, t182540, uint32_t(3)); });
for (Walk t182541(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t182541.next();) { const Value t182542 = listOf(t182541.now()); Value a2_77442 = element(t182542, 0.0); Value w_77443 = element(t182542, 1.0); Value h4_77444 = element(t182542, 2.0);
{
double flat12_77445 = (num(w_77443) * 0.4); Value l_77447 = listed({listed({Value((num(a2_77442) - num(w_77443))), Value((-16.0))})});
{ double e_77453 = 0.0;
for (; (e_77453 <= 40.0); (e_77453 = (e_77453 + 1.0))) {
{
double x_77454 = ({ double t182545 = (num(a2_77442) - num(w_77443)); (t182545 + (({ double t182544 = (2.0 * num(w_77443)); (t182544 * e_77453); }) / 40.0)); });
(void)({ const Value t182546 = l_77447; ({ const Value t182547[] = {listed({Value(x_77454), Value(f12573(Value(x_77454), a2_77442, flat12_77445, w_77443, h4_77444, i_77435))})}; invoke(t182546, NM(2), SITE(115569), t182547, uint32_t(1)); }); });
}
} }
(void)({ const Value t182548 = l_77447; ({ const Value t182549[] = {listed({add(a2_77442, w_77443), Value((-16.0))})}; invoke(t182548, NM(2), SITE(115570), t182549, uint32_t(1)); }); });
(void)({ const Value t182550 = P15_77438; ({ const Value t182551[] = {l_77447, rock3_77440}; invoke(t182550, NM(562), SITE(115571), t182551, uint32_t(2)); }); });
(void)({ const Value t182552 = P15_77438; ({ const Value t182553[] = {({ Arr* t182554 = array(5); t182554->push(listed({add(a2_77442, Value((flat12_77445 * 0.4))), Value((num(h4_77444) - 8.0))})); spread(t182554, ({ const Value t182555 = l_77447; ({ const Value t182556[] = {Value(function(w12574, "", 1, {a2_77442, Value(flat12_77445)}, 2))}; invoke(t182555, NM(70), SITE(115572), t182556, uint32_t(1)); }); })); t182554->push(listed({add(a2_77442, w_77443), Value((-14.0))})); t182554->push(listed({add(a2_77442, Value((num(w_77443) * 0.3))), Value((-14.0))})); t182554->push(listed({add(a2_77442, Value((flat12_77445 * 0.7))), Value((num(h4_77444) * 0.4))})); Value{t182554}; }), Value(0.13)}; invoke(t182552, NM(215), SITE(115573), t182553, uint32_t(2)); }); });
Value g__77448 = listed({listed({Value((num(a2_77442) - num(w_77443))), Value((-16.0))})});
{ double e_77456 = 0.0;
for (; (e_77456 <= 24.0); (e_77456 = (e_77456 + 1.0))) {
{
double x_77457 = ({ double t182559 = (num(a2_77442) - num(w_77443)); (t182559 + (({ double t182558 = (2.0 * num(w_77443)); (t182558 * e_77456); }) / 24.0)); });
(void)({ const Value t182560 = g__77448; ({ const Value t182561[] = {listed({Value(x_77457), Value(({ double t182563 = f12573(Value(x_77457), a2_77442, flat12_77445, w_77443, h4_77444, i_77435); Jmin(t182563, ((num(h4_77444) * (0.2 + (0.26 * num(({ const Value t182562[] = {get(i_77435, NM(492), SITE(115574)), Value(e_77456), add(a2_77442, Value(7.0))}; call(G.hash_268, undefined, t182562, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t182560, NM(2), SITE(115575), t182561, uint32_t(1)); }); });
}
} }
(void)({ const Value t182564 = g__77448; ({ const Value t182565[] = {listed({add(a2_77442, w_77443), Value((-16.0))})}; invoke(t182564, NM(2), SITE(115576), t182565, uint32_t(1)); }); });
(void)({ const Value t182566 = P15_77438; ({ const Value t182567[] = {g__77448, green5_77441, Value(false)}; invoke(t182566, NM(562), SITE(115577), t182567, uint32_t(3)); }); });
Value v_77449 = Value(array());
{ double e_77458 = 0.0;
for (; (e_77458 < 12.0); (e_77458 = (e_77458 + 1.0))) {
{
Value x_77459 = add(a2_77442, Value(({ double t182570 = (num(w_77443) * 1.3); (t182570 * (num(({ const Value t182569[] = {get(i_77435, NM(492), SITE(115578)), Value(e_77458), add(a2_77442, Value(9.0))}; call(G.hash_268, undefined, t182569, uint32_t(3)); })) - 0.5)); }))); double b_77460 = ({ double t182572 = f12573(x_77459, a2_77442, flat12_77445, w_77443, h4_77444, i_77435); (t182572 * (0.6 + (0.3 * num(({ const Value t182571[] = {get(i_77435, NM(492), SITE(115579)), Value(e_77458), add(a2_77442, Value(11.0))}; call(G.hash_268, undefined, t182571, uint32_t(3)); }))))); });
if ((b_77460 > (num(h4_77444) * 0.4))) {
(void)({ const Value t182573 = v_77449; ({ const Value t182574[] = {listed({listed({x_77459, Value(b_77460)}), listed({add(x_77459, Value(1.5)), Value((b_77460 - 6.0))}), listed({Value((num(x_77459) - 1.0)), Value((b_77460 - 13.0))})})}; invoke(t182573, NM(2), SITE(115580), t182574, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182575 = P15_77438; ({ const Value t182576[] = {v_77449, ({ const Value t182577 = K2_77434; ({ const Value t182578[] = {G.BLACK3_1158, Value(0.22)}; invoke(t182577, NM(555), SITE(115581), t182578, uint32_t(2)); }); }), Value(0.8)}; invoke(t182575, NM(210), SITE(115582), t182576, uint32_t(3)); }); });
{ double e_77461 = 0.0;
for (; (e_77461 < 14.0); (e_77461 = (e_77461 + 1.0))) {
{
Value x_77462 = add(a2_77442, Value(({ double t182581 = (num(w_77443) * 1.8); (t182581 * (num(({ const Value t182580[] = {get(i_77435, NM(492), SITE(115583)), Value(e_77461), add(a2_77442, Value(13.0))}; call(G.hash_268, undefined, t182580, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t182582 = P15_77438; ({ const Value t182583[] = {x_77462, Value(({ double t182586 = (f12573(x_77462, a2_77442, flat12_77445, w_77443, h4_77444, i_77435) - 3.0); Jmin(t182586, (({ double t182585 = (num(h4_77444) * 0.3); (t182585 * num(({ const Value t182584[] = {get(i_77435, NM(492), SITE(115584)), Value(e_77461), add(a2_77442, Value(15.0))}; call(G.hash_268, undefined, t182584, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t182587[] = {get(i_77435, NM(492), SITE(115585)), Value(e_77461), add(a2_77442, Value(17.0))}; call(G.hash_268, undefined, t182587, uint32_t(3)); }))))), (truthy(Jmod(e_77461, 3.0)) ? TX(225) : TX(24)), Value(Jmod(e_77461, 5.0))}; invoke(t182582, NM(574), SITE(115586), t182583, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t182588 = P15_77438; ({ const Value t182589[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_77439}; invoke(t182588, NM(476), SITE(115587), t182589, uint32_t(5)); }); });
(void)({ const Value t182590 = P15_77438; ({ const Value t182591[] = {listed({({ const Value t182592 = global(NM(122), SITE(115588)); ({ const Value t182593[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12575, "", 2, {}, 2))}; invoke(t182592, NM(123), SITE(115589), t182593, uint32_t(2)); }); })}), s2_77439, Value(1.2)}; invoke(t182590, NM(210), SITE(115590), t182591, uint32_t(3)); }); });
(void)({ const Value t182594 = P15_77438; ({ const Value t182595[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_77439, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t182594, NM(282), SITE(115591), t182595, uint32_t(8)); }); });
(void)({ const Value t182596 = P15_77438; ({ const Value t182597[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_77439}; invoke(t182596, NM(476), SITE(115592), t182597, uint32_t(5)); }); });
(void)({ const Value t182598 = P15_77438; ({ const Value t182599[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_77435, NM(492), SITE(115593))}; invoke(t182598, NM(569), SITE(115594), t182599, uint32_t(9)); }); });
(void)({ const Value t182600 = P15_77438; ({ const Value t182601[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t182602 = P15_77438; ({ const Value t182603[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t182602, NM(565), SITE(115595), t182603, uint32_t(1)); }); })}; invoke(t182600, NM(562), SITE(115596), t182601, uint32_t(2)); }); });
(void)({ const Value t182604 = P15_77438; ({ const Value t182605[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_77439}; invoke(t182604, NM(562), SITE(115597), t182605, uint32_t(2)); }); });
(void)({ const Value t182606 = P15_77438; ({ const Value t182607[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_77435, NM(492), SITE(115598)), Value(1.0)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t182606, NM(569), SITE(115599), t182607, uint32_t(10)); }); });
(void)({ const Value t182608 = P15_77438; ({ const Value t182609[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t182608, NM(567), SITE(115600), t182609, uint32_t(3)); }); });
(void)({ const Value t182610 = P15_77438; ({ const Value t182611[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t182610, NM(567), SITE(115601), t182611, uint32_t(3)); }); });
return undefined;
}
// function 87871
Value w12627(const Call& c) { (void)c;   const Value a2_77733 = c.fn->held_()[0];  Value __77736 = c[0]; Value e_77737 = c[1]; 
return listed({listed({({ Value t183413 = add(a2_77733, Value(0.44)); add(t183413, Value((num(e_77737) * 0.62))); }), Value(0.0)}), listed({({ Value t183414 = add(a2_77733, Value(0.4)); add(t183414, Value((num(e_77737) * 0.62))); }), Value(1.66)})});
}
// firs 89173
Value w12786(const Call& c) { (void)c;     Value r4_78432 = c[0]; Value d_78433 = c[1]; Value H7_78434 = c[2]; 
return (less(H7_78434, Value(1650.0), 1) ? (less(r4_78432, Value(0.42), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78432, Value(0.6), 0) ? listed({TX(537), Value(7.0), Value(14.0)}) : (less(r4_78432, Value(0.8), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)})))) : (less(r4_78432, Value(0.6), 0) ? listed({TX(537), Value(12.0), Value(26.0)}) : (less(r4_78432, Value(0.8), 0) ? listed({TX(1982), Value(12.0), Value(24.0)}) : (less(r4_78432, Value(0.87), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : (less(r4_78432, Value(0.92), 0) ? listed({TX(24), Value(1.2), Value(3.0)}) : listed({TX(542), Value(0.8), Value(2.4)}))))));
}
// function 89347
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value e_78441 = c[0]; 
return ({ const Value t184778 = ({ const Value t184777[] = {e_78441}; call(G.open4_2803, undefined, t184777, uint32_t(1)); }); !truthy(t184778) ? t184778 : Value(less(get(get(e_78441, NM(501), SITE(116993)), NM(42), SITE(116994)), Value(2150.0), 0)); });
}
// planes 90516
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78914 = c[0]; Value i_78915 = c[1]; Value T6_78916 = c[2]; 
const Value t185922 = T6_78916; needObject(t185922); Value r4_78917 = get(t185922, NM(61), SITE(117618)); double n3_78918 = 6.0; Value white2_78919 = ({ const Value t185923 = T6_78916; ({ const Value t185924[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t185923, NM(559), SITE(117619), t185924, uint32_t(1)); }); });
(void)({ const double t185925 = 0.8; set(get(K2_78914, NM(186), SITE(117620)), NM(290), Value(t185925), SITE(117621)); t185925; });
{ double j_78920 = 0.0;
for (; (j_78920 < n3_78918); (j_78920 = (j_78920 + 1.0))) {
{
Value P15_78921 = ({ const Value t185927[] = {K2_78914, ({ Value t185931 = ({ Value t185929 = get(T6_78916, NM(477), SITE(117622)); add(t185929, Value(({ double t185928 = ((j_78920 - (n3_78918 / 2.0)) * 52.0); (t185928 * num(get(T6_78916, NM(302), SITE(117623)))); }))); }); add(t185931, Value((6.0 * num(({ const Value t185930[] = {Value(j_78920)}; call(r4_78917, undefined, t185930, uint32_t(1)); }))))); }), ({ Value t185933 = get(T6_78916, NM(8), SITE(117624)); add(t185933, Value(({ double t185932 = (double(i32(j_78920) & i32(1.0)) * 1.6); (t185932 * num(get(T6_78916, NM(302), SITE(117625)))); }))); }), Value(({ Value t185934 = get(T6_78916, NM(302), SITE(117626)); (num(t185934) * (truthy(double(i32(j_78920) & i32(1.0))) ? 1.06 : 0.98)); })), get(T6_78916, NM(49), SITE(117627))}; call(G.pen4_2825, undefined, t185927, uint32_t(5)); }); double big4_78922 = (less(({ const Value t185935[] = {Value((20.0 + j_78920))}; call(r4_78917, undefined, t185935, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t185936 = P15_78921; ({ const Value t185937[] = {listed({listed({f12887((-3.0), 0.0, big4_78922), f12887((-3.0), 2.2, big4_78922)}), listed({f12887(3.0, 0.0, big4_78922), f12887(3.0, 2.2, big4_78922)}), listed({f12887(14.0, 0.0, big4_78922), f12887(14.0, 2.2, big4_78922)})}), get(T6_78916, NM(49), SITE(117628)), Value(0.9)}; invoke(t185936, NM(210), SITE(117629), t185937, uint32_t(3)); }); });
(void)({ const Value t185938 = P15_78921; ({ const Value t185939[] = {listed({f12887((-19.0), 5.6, big4_78922), f12887((-24.0), 13.0, big4_78922), f12887((-20.4), 13.0, big4_78922), f12887((-14.0), 6.0, big4_78922)}), ({ const Value t185940 = T6_78916; ({ const Value t185941[] = {({ Value t185943 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t185943, double(i32((num(({ const Value t185942[] = {Value((30.0 + j_78920))}; call(r4_78917, undefined, t185942, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t185940, NM(559), SITE(117630), t185941, uint32_t(1)); }); })}; invoke(t185938, NM(562), SITE(117631), t185939, uint32_t(2)); }); });
(void)({ const Value t185944 = P15_78921; ({ const Value t185945[] = {listed({f12887((-21.0), 5.4, big4_78922), f12887((-15.0), 6.0, big4_78922), f12887(15.0, 6.0, big4_78922), f12887(18.4, 4.8, big4_78922), f12887(19.6, 3.6, big4_78922), f12887(17.0, 2.4, big4_78922), f12887((-9.0), 2.2, big4_78922)}), white2_78919}; invoke(t185944, NM(562), SITE(117632), t185945, uint32_t(2)); }); });
(void)({ const Value t185946 = P15_78921; ({ const Value t185947[] = {listed({f12887((-20.0), 5.2, big4_78922), f12887((-25.0), 6.2, big4_78922), f12887((-23.0), 6.4, big4_78922), f12887((-15.0), 5.4, big4_78922)}), white2_78919}; invoke(t185946, NM(562), SITE(117633), t185947, uint32_t(2)); }); });
(void)({ const Value t185948 = P15_78921; ({ const Value t185949[] = {listed({f12887(4.0, 3.0, big4_78922), f12887((-7.0), 2.4, big4_78922), f12887((-9.6), 2.5, big4_78922), f12887((-2.0), 3.2, big4_78922)}), ({ const Value t185950 = T6_78916; ({ const Value t185951[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t185950, NM(559), SITE(117634), t185951, uint32_t(1)); }); })}; invoke(t185948, NM(562), SITE(117635), t185949, uint32_t(2)); }); });
(void)({ const Value t185952 = P15_78921; ({ const Value t185953[] = {Value(((-1.4) * big4_78922)), Value((1.1 * big4_78922)), Value((3.4 * big4_78922)), Value((1.3 * big4_78922)), ({ const Value t185954 = T6_78916; ({ const Value t185955[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t185954, NM(559), SITE(117636), t185955, uint32_t(1)); }); })}; invoke(t185952, NM(476), SITE(117637), t185953, uint32_t(5)); }); });
if (less(get(T6_78916, NM(302), SITE(117638)), Value(0.8), 1)) {
{
(void)({ Value t185959 = get(K2_78914, NM(186), SITE(117640)); ({ const Value t185958 = ({ const Value t185956 = K2_78914; ({ const Value t185957[] = {G.BLACK9_2820, Value(0.34)}; invoke(t185956, NM(555), SITE(117639), t185957, uint32_t(2)); }); }); set(t185959, NM(27), t185958, SITE(117641)); t185958; }); });
{ double e_78926 = (-10.0);
for (; (e_78926 < 14.0); (void)(e_78926 = (e_78926 + 1.7))) {
(void)({ const Value t185961 = get(K2_78914, NM(186), SITE(117642)); ({ const Value t185962[] = {({ const Value t185963 = P15_78921; ({ const Value t185964[] = {Value((e_78926 * big4_78922))}; invoke(t185963, NM(477), SITE(117643), t185964, uint32_t(1)); }); }), ({ const Value t185965 = P15_78921; ({ const Value t185966[] = {Value((4.8 * big4_78922))}; invoke(t185965, NM(560), SITE(117644), t185966, uint32_t(1)); }); }), Value((0.8 * num(get(P15_78921, NM(302), SITE(117645))))), Value((0.7 * num(get(P15_78921, NM(302), SITE(117646)))))}; invoke(t185961, NM(46), SITE(117647), t185962, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// q2 90520
Value f12887(double a2_78924, double b_78925, double big4_78922) { 
return listed({Value((a2_78924 * big4_78922)), Value((b_78925 * big4_78922))});
}
// post 90880
Value w12925(const Call& c) { (void)c;     Value K2_79152 = c[0]; Value P15_79153 = c[1]; Value a2_79154 = c[2]; Value h4_79155 = c[3]; 
double w_79156 = Jmax((1.4 / num(get(P15_79153, NM(302), SITE(118229)))), 0.09);
(void)({ const Value t186832 = P15_79153; ({ const Value t186833[] = {Value((num(a2_79154) - (w_79156 / 2.0))), Value(0.0), Value(w_79156), h4_79155, ({ const Value t186834 = K2_79152; ({ const Value t186835[] = {({ const Value t186836 = K2_79152; ({ const Value t186837[] = {({ const Value t186838 = get(K2_79152, NM(207), SITE(118230)); ({ const Value t186839[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t186838, NM(193), SITE(118231), t186839, uint32_t(1)); }); }), get(get(K2_79152, NM(207), SITE(118232)), NM(104), SITE(118233)), Value(0.15)}; invoke(t186836, NM(556), SITE(118234), t186837, uint32_t(3)); }); })}; invoke(t186834, NM(555), SITE(118235), t186835, uint32_t(1)); }); })}; invoke(t186832, NM(476), SITE(118236), t186833, uint32_t(5)); }); });
return undefined;
}
// species 93262
Value w13100(const Call& c) { (void)c;     Value r4_79852 = c[0]; Value d_79853 = c[1]; Value H7_79854 = c[2]; 
return (less(H7_79854, Value(1990.0), 0) ? listed({TX(26), Value(0.5), Value(1.4)}) : (less(r4_79852, Value(0.34), 0) ? listed({TX(2566), Value(11.0), Value(24.0)}) : (less(r4_79852, Value(0.62), 0) ? listed({TX(2567), Value(3.0), Value(6.4)}) : (less(r4_79852, Value(0.8), 0) ? listed({TX(541), Value(2.4), Value(5.4)}) : (less(r4_79852, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(542), Value(0.5), Value(1.6)}))))));
}
// block3 93415
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79928 = c[0]; Value P15_79929 = c[1]; Value a2_79930 = c[2]; Value b_79931 = c[3]; Value w_79932 = c[4]; Value h4_79933 = c[5]; Value s2_79934 = c[6]; Value t188338 = c[7]; if (t188338.undef()) t188338 = G.GRANITE2_2981; Value q2_79935 = t188338; 
double n3_79936 = 26.0; Value l_79937 = Value(array()); double sun_79938 = ({ Value t188340 = ({ const Value t188339[] = {K2_79928}; call(G.sunSide_1153, undefined, t188339, uint32_t(1)); }); (num(t188340) * num(get(P15_79929, NM(370), SITE(119165)))); });
{ double e_79939 = 0.0;
for (; (e_79939 < n3_79936); (e_79939 = (e_79939 + 1.0))) {
{
double t_79940 = ({ double t188342 = (e_79939 / n3_79936); (t188342 * G.TAU8_1155); }); double u_79941 = std::cos(t_79940); double v_79942 = std::sin(t_79940); double k_79943 = (({ double t188344 = ({ double t188343 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_79940)), s2_79934))))); (t188343 + (0.04 * std::sin(((3.0 * t_79940) + (num(s2_79934) * 1.7))))); }); (t188344 + (0.02 * std::sin(((5.0 * t_79940) + (num(s2_79934) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_79941), 1.35) + Jpow(std::fabs(v_79942), 1.35)), 0.01), 0.5));
(void)({ const Value t188345 = l_79937; ({ const Value t188346[] = {listed({add(a2_79930, Value((((u_79941 * num(w_79932)) / 2.0) * k_79943))), Value(({ Value t188348 = add(b_79931, Value((num(h4_79933) * 0.05))); Jmax(num(t188348), num(({ Value t188347 = add(b_79931, Value((num(h4_79933) / 2.0))); add(t188347, Value((((v_79942 * num(h4_79933)) / 2.0) * k_79943))); }))); }))})}; invoke(t188345, NM(2), SITE(119166), t188346, uint32_t(1)); }); });
}
} }
(void)({ const Value t188349 = P15_79929; ({ const Value t188350[] = {l_79937, ({ const Value t188351 = K2_79928; ({ const Value t188352[] = {q2_79935, Value(0.25)}; invoke(t188351, NM(584), SITE(119167), t188352, uint32_t(2)); }); })}; invoke(t188349, NM(562), SITE(119168), t188350, uint32_t(2)); }); });
(void)({ const Value t188353[] = {Value(sun_79938), Value(function(w13119, "", 2, {K2_79928, P15_79929, l_79937, a2_79930, w_79932, b_79931, h4_79933}, 2))}; call(G.halves_1154, undefined, t188353, uint32_t(2)); });
if (((num(get(P15_79929, NM(302), SITE(119169))) * num(w_79932)) > 26.0)) {
(void)({ const Value t188354 = P15_79929; ({ const Value t188355[] = {listed({listed({listed({add(a2_79930, Value((num(w_79932) * ((0.3 * num(({ const Value t188356[] = {s2_79934, Value(30.0)}; call(G.hash_268, undefined, t188356, uint32_t(2)); }))) - 0.2)))), add(b_79931, Value((num(h4_79933) * 0.95)))}), listed({add(a2_79930, Value((num(w_79932) * ((0.2 * num(({ const Value t188357[] = {s2_79934, Value(31.0)}; call(G.hash_268, undefined, t188357, uint32_t(2)); }))) - 0.1)))), add(b_79931, Value((num(h4_79933) * 0.55)))}), listed({add(a2_79930, Value((num(w_79932) * ((0.3 * num(({ const Value t188358[] = {s2_79934, Value(32.0)}; call(G.hash_268, undefined, t188358, uint32_t(2)); }))) - 0.1)))), add(b_79931, Value((num(h4_79933) * 0.2)))})})}), ({ const Value t188359 = K2_79928; ({ const Value t188360[] = {get(get(K2_79928, NM(207), SITE(119170)), NM(104), SITE(119171)), Value(0.4)}; invoke(t188359, NM(555), SITE(119172), t188360, uint32_t(2)); }); }), Value(0.8)}; invoke(t188354, NM(210), SITE(119173), t188355, uint32_t(3)); }); });
}
return undefined;
}
// speedrun 93500
Value w13133(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80017 = c[0]; Value i_80018 = c[1]; Value T6_80019 = c[2]; 
Value P15_80020 = ({ const Value t188514[] = {K2_80017, T6_80019}; call(G.kit3_2978, undefined, t188514, uint32_t(2)); }); Value r4_80021 = get(T6_80019, NM(61), SITE(119250));
if (!truthy(({ const Value t188515[] = {K2_80017}; call(G.day6_2979, undefined, t188515, uint32_t(1)); }))) {
{
(void)({ const Value t188516 = P15_80020; ({ const Value t188517[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t188516, NM(476), SITE(119251), t188517, uint32_t(5)); }); });
(void)({ const Value t188518 = P15_80020; ({ const Value t188519[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_80018, NM(492), SITE(119252))}; invoke(t188518, NM(569), SITE(119253), t188519, uint32_t(9)); }); });
return undefined;
}
}
double w_80022 = 360.0; double u_80023 = Jmod(num(({ double t188521 = (num(get(K2_80017, NM(502), SITE(119254))) * 0.055); add(Value(t188521), ({ const Value t188520[] = {Value(1.0)}; call(r4_80021, undefined, t188520, uint32_t(1)); })); })), 1.0); double d_80024 = (less(({ const Value t188522[] = {Value(2.0)}; call(r4_80021, undefined, t188522, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_80025 = ((d_80024 * ((u_80023 * 2.0) - 1.0)) * w_80022); double al_80026 = ({ Value t188525 = ({ const Value t188523[] = {Value(u_80023), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t188523, uint32_t(3)); }); (num(t188525) * (1.0 - num(({ const Value t188524[] = {Value(u_80023), Value(0.94), Value(1.0)}; call(G.ease_267, undefined, t188524, uint32_t(3)); })))); });
(void)({ const Value t188526 = P15_80020; ({ const Value t188527[] = {listed({listed({listed({Value((-w_80022)), Value((-1.2))}), listed({Value(w_80022), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t188526, NM(210), SITE(119255), t188527, uint32_t(3)); }); });
{ double e_80027 = (-5.0);
for (; (e_80027 < 6.0); (e_80027 = (e_80027 + 1.0))) {
{
(void)({ const Value t188529 = P15_80020; ({ const Value t188530[] = {listed({listed({listed({Value((e_80027 * 60.0)), Value((-1.2))}), listed({Value((e_80027 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t188529, NM(210), SITE(119256), t188530, uint32_t(3)); }); });
(void)({ const Value t188531 = P15_80020; ({ const Value t188532[] = {Value((e_80027 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t188531, NM(476), SITE(119257), t188532, uint32_t(6)); }); });
}
} }
{ double e_80028 = 0.0;
for (; (e_80028 < 3.0); (e_80028 = (e_80028 + 1.0))) {
{
double a2_80029 = ((-26.0) + (e_80028 * 9.0));
(void)({ const Value t188534 = P15_80020; ({ const Value t188535[] = {listed({listed({Value(a2_80029), Value(0.0)}), listed({Value(a2_80029), Value(2.4)}), listed({Value((a2_80029 + 3.0)), Value(4.0)}), listed({Value((a2_80029 + 6.0)), Value(2.4)}), listed({Value((a2_80029 + 6.0)), Value(0.0)})}), ({ Value t188536 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t188536, e_80028); })}; invoke(t188534, NM(562), SITE(119258), t188535, uint32_t(2)); }); });
}
} }
(void)({ const Value t188537 = get(K2_80017, NM(186), SITE(119259)); const Value t188539 = get(t188537, NM(30), SITE(119260)); const double t188540 = (num(t188539) * al_80026); set(t188537, NM(30), Value(t188540), SITE(119261)); t188540; });
{ double e_80030 = 11.0;
for (; (e_80030 > 0.0); (e_80030 = (e_80030 - 1.0))) {
(void)({ Value t188549 = get(K2_80017, NM(186), SITE(119262)); Value t188550 = ({ const Value t188542 = P15_80020; ({ const Value t188543[] = {Value((x_80025 - ((d_80024 * e_80030) * 6.5)))}; invoke(t188542, NM(477), SITE(119263), t188543, uint32_t(1)); }); }); Value t188551 = ({ const Value t188544 = P15_80020; ({ const Value t188545[] = {Value((0.4 + (e_80030 * 0.22)))}; invoke(t188544, NM(560), SITE(119264), t188545, uint32_t(1)); }); }); double t188552 = ({ double t188546 = (0.8 + (e_80030 * 0.34)); (t188546 * num(get(P15_80020, NM(302), SITE(119265)))); }); Value t188553 = ({ const Value t188547 = K2_80017; ({ const Value t188548[] = {get(get(K2_80017, NM(207), SITE(119266)), NM(104), SITE(119267)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K2_80017, NM(207), SITE(119268)), NM(576), SITE(119269))))))}; invoke(t188547, NM(556), SITE(119270), t188548, uint32_t(3)); }); }); double t188554 = (0.4 * (1.0 - (e_80030 / 12.0))); f425(t188549, t188550, t188551, t188552, t188553, Value(t188554), Value(e_80030)); });
} }
(void)({ const Value t188555 = P15_80020; ({ const Value t188556[] = {({ const Value t188557 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t188558[] = {Value(function(w13134, "", 1, {Value(x_80025), Value(d_80024)}, 2))}; invoke(t188557, NM(16), SITE(119271), t188558, uint32_t(1)); }); }), ({ Value t188560 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t188560, double(i32((num(({ const Value t188559[] = {Value(3.0)}; call(r4_80021, undefined, t188559, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t188555, NM(562), SITE(119272), t188556, uint32_t(2)); }); });
(void)({ const Value t188561 = P15_80020; ({ const Value t188562[] = {({ const Value t188563 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t188564[] = {Value(function(w13135, "", 1, {Value(x_80025), Value(d_80024)}, 2))}; invoke(t188563, NM(16), SITE(119273), t188564, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t188561, NM(562), SITE(119274), t188562, uint32_t(2)); }); });
(void)({ const Value t188565 = get(K2_80017, NM(186), SITE(119275)); const Value t188567 = get(t188565, NM(30), SITE(119276)); const double t188568 = (num(t188567) / ({ const double t188569 = al_80026; truthy(t188569) ? t188569 : 1.0; })); set(t188565, NM(30), Value(t188568), SITE(119277)); t188568; });
(void)({ const Value t188570[] = {K2_80017, i_80018, Value((num(get(i_80018, NM(493), SITE(119278))) - 1.0)), listed({listed({Value((-40.0)), TX(1735), element(G.PAINT_2988, 2.0)}), listed({Value(14.0), TX(186), element(G.PAINT_2988, 3.0), Value((-1.0))}), listed({Value(22.0), TX(757), TX(12836), Value(1.0), Value(7.0)})})}; call(G.cars2_2985, undefined, t188570, uint32_t(4)); });
(void)({ const Value t188571[] = {K2_80017, i_80018, Value((num(get(i_80018, NM(493), SITE(119279))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(56), {TX(498), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(56), {TX(1413), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1947), {TX(500), Value(1.0), Value(2.0)})})})}; call(G.people3_2984, undefined, t188571, uint32_t(4)); });
return undefined;
}
// logcabins 94184
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80425 = c[0]; Value i_80426 = c[1]; Value T6_80427 = c[2]; 
Value P15_80428 = ({ const Value t189716[] = {K2_80425, T6_80427, made(SHAPE(272), {Value((less(({ const Value t189717 = T6_80427; ({ const Value t189718[] = {Value(1.0)}; invoke(t189717, NM(61), SITE(119973), t189718, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189716, uint32_t(3)); }); Value log_80429 = ({ Value t189719 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t189719, double(i32(num(get(i_80426, NM(492), SITE(119974)))) & i32(1.0))); });
for (Walk t189720(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t189720.next();) { const Value t189721 = listOf(t189720.now()); Value a2_80430 = element(t189721, 0.0); Value b_80431 = element(t189721, 1.0); Value w_80432 = element(t189721, 2.0);
{
(void)({ const Value t189722 = P15_80428; ({ const Value t189723[] = {a2_80430, b_80431, w_80432, Value(3.0), Value((num(w_80432) * 0.42)), log_80429, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t189722, NM(568), SITE(119975), t189723, uint32_t(8)); }); });
if (less(get(P15_80428, NM(302), SITE(119976)), Value(1.8), 1)) {
(void)({ const Value t189724 = P15_80428; ({ const Value t189725[] = {({ const Value t189726 = global(NM(122), SITE(119977)); ({ const Value t189727[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13194, "", 2, {a2_80430, b_80431, w_80432}, 2))}; invoke(t189726, NM(123), SITE(119978), t189727, uint32_t(2)); }); }), ({ const Value t189728 = log_80429; ({ const Value t189729[] = {Value(function(w13195, "", 1, {}, 2))}; invoke(t189728, NM(16), SITE(119979), t189729, uint32_t(1)); }); }), Value(0.8)}; invoke(t189724, NM(210), SITE(119980), t189725, uint32_t(3)); }); });
}
(void)({ const Value t189730 = P15_80428; ({ const Value t189731[] = {add(a2_80430, Value(1.2)), add(b_80431, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_80432) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_80426, NM(492), SITE(119981)), a2_80430), made(SHAPE(81), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t189730, NM(569), SITE(119982), t189731, uint32_t(10)); }); });
(void)({ const Value t189732 = P15_80428; ({ const Value t189733[] = {Value((num(add(a2_80430, Value((num(w_80432) / 2.0)))) - 0.6)), b_80431, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t189732, NM(476), SITE(119983), t189733, uint32_t(5)); }); });
(void)({ const Value t189734 = P15_80428; ({ const Value t189735[] = {add(a2_80430, Value((num(w_80432) * 0.74))), ({ Value t189736 = add(b_80431, Value(3.0)); add(t189736, Value((num(w_80432) * 0.14))); }), Value(1.1), Value((num(w_80432) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t189734, NM(476), SITE(119984), t189735, uint32_t(5)); }); });
if (less(get(get(K2_80425, NM(501), SITE(119985)), NM(490), SITE(119986)), Value(10.0), 0)) {
(void)({ const Value t189737 = P15_80428; ({ const Value t189738[] = {add(add(a2_80430, Value((num(w_80432) * 0.74))), Value(0.5)), ({ Value t189739 = add(b_80431, Value(3.4)); add(t189739, Value((num(w_80432) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t189737, NM(573), SITE(119987), t189738, uint32_t(7)); }); });
}
}
}
(void)({ const Value t189740 = P15_80428; ({ const Value t189741[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t189740, NM(476), SITE(119988), t189741, uint32_t(5)); }); });
for (Walk t189742(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t189742.next();) { const Value t189743 = listOf(t189742.now()); Value a2_80436 = element(t189743, 0.0); Value h4_80437 = element(t189743, 1.0);
(void)({ const Value t189744 = P15_80428; ({ const Value t189745[] = {a2_80436, Value(0.0), h4_80437, TX(537), Value(double(i32(num(a2_80436)) & i32(7.0)))}; invoke(t189744, NM(574), SITE(119989), t189745, uint32_t(5)); }); });
}
(void)({ const Value t189746[] = {K2_80425, i_80426, Value((num(get(i_80426, NM(493), SITE(119990))) - 1.0)), listed({listed({Value((-9.0)), TX(1735), ({ Value t189747 = G.PAINT_2988; element(t189747, Jmod(num(get(i_80426, NM(492), SITE(119991))), 7.0)); })})})}; call(G.cars2_2985, undefined, t189746, uint32_t(4)); });
(void)({ const Value t189748[] = {K2_80425, i_80426, Value((num(get(i_80426, NM(493), SITE(119992))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(56), {TX(1076), Value(1.0)})})})}; call(G.people3_2984, undefined, t189748, uint32_t(4)); });
return undefined;
}
// horses 96002
Value w13399(const Call& c) { (void)c;     Value K2_81596 = c[0]; Value q2_81597 = c[1]; 
(void)({ const Value t192702 = K2_81596; ({ const Value t192703[] = {q2_81597, TX(1431), made(SHAPE(1544), {Value(5.0), Value(18.0)})}; invoke(t192702, NM(1570), SITE(121818), t192703, uint32_t(3)); }); });
return undefined;
}
// function 96744
Value w13469(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82062 = c.fn->held_()[0]; const Value i_82063 = c.fn->held_()[1];  const Value t194058 = listOf(c[0]); Value d_82073 = element(t194058, 0.0); Value o_82074 = element(t194058, 1.0); Value e_82075 = c[1]; 
if (equal(get(o_82074, NM(361), SITE(122648)), TX(1320))) {
(void)({ const Value t194059[] = {K2_82062, add(get(i_82063, NM(103), SITE(122649)), d_82073), Value((num(get(i_82063, NM(493), SITE(122650))) - 0.6)), get(o_82074, NM(370), SITE(122651)), e_82075}; call(G.chair_2998, undefined, t194059, uint32_t(5)); });
}
(void)({ const Value t194060 = K2_82062; ({ const Value t194061[] = {add(get(i_82063, NM(103), SITE(122652)), d_82073), Value((num(get(i_82063, NM(493), SITE(122653))) - 0.6)), ({ Obj* t194062 = object(2); copyInto(t194062, ({ const Value t194063 = K2_82062; ({ const Value t194064[] = {add(get(i_82063, NM(492), SITE(122654)), e_82075)}; invoke(t194063, NM(631), SITE(122655), t194064, uint32_t(1)); }); })); copyInto(t194062, o_82074); Value{t194062}; })}; invoke(t194060, NM(505), SITE(122656), t194061, uint32_t(3)); }); });
return undefined;
}
// behind3 96902
Value w13473(const Call& c) { (void)c;     Value K2_82101 = c[0]; 
(void)f2924(K2_82101);
(void)f2944(K2_82101);
return undefined;
}
// camel 97656
Value w13535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194446[] = {Value(6.0), G.camel_3064}; call(G.set6_3053, undefined, t194446, uint32_t(2)); });
}
// barber 98399
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82911 = c[0]; Value q2_82912 = c[1]; Value T6_82913 = c[2]; 
Value P15_82914 = ({ const Value t195590[] = {K2_82911, q2_82912, T6_82913}; call(G.straight3_3097, undefined, t195590, uint32_t(3)); });
(void)({ const Value t195591 = P15_82914; ({ const Value t195592[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t195593 = T6_82913; ({ const Value t195594[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t195593, NM(204), SITE(123466), t195594, uint32_t(1)); }); })}; invoke(t195591, NM(476), SITE(123467), t195592, uint32_t(5)); }); });
(void)({ const Value t195595 = P15_82914; ({ const Value t195596[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t195597 = T6_82913; ({ const Value t195598[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195597, NM(204), SITE(123468), t195598, uint32_t(1)); }); })}; invoke(t195595, NM(562), SITE(123469), t195596, uint32_t(2)); }); });
(void)({ const Value t195599 = P15_82914; ({ const Value t195600[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t195601 = T6_82913; ({ const Value t195602[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t195601, NM(204), SITE(123470), t195602, uint32_t(1)); }); })}; invoke(t195599, NM(476), SITE(123471), t195600, uint32_t(5)); }); });
(void)({ const Value t195603 = P15_82914; ({ const Value t195604[] = {TX(13068), Value(0.0), Value(2.08), Value(0.34), ({ const Value t195605 = K2_82911; ({ const Value t195606[] = {G.WHITE12_3085, Value(0.9)}; invoke(t195605, NM(555), SITE(123472), t195606, uint32_t(2)); }); })}; invoke(t195603, NM(39), SITE(123473), t195604, uint32_t(5)); }); });
(void)({ const Value t195607 = K2_82911; ({ const Value t195608[] = {Value((num(get(q2_82912, NM(103), SITE(123474))) - 0.2)), get(q2_82912, NM(493), SITE(123475)), ({ Obj* t195609 = object(4); copyInto(t195609, ({ const Value t195610 = K2_82911; ({ const Value t195611[] = {get(q2_82912, NM(495), SITE(123476))}; invoke(t195610, NM(631), SITE(123477), t195611, uint32_t(1)); }); })); t195609->put(NM(361), TX(1320)); t195609->put(NM(801), TX(1497)); t195609->put(NM(460), TX(13069)); Value{t195609}; })}; invoke(t195607, NM(505), SITE(123478), t195608, uint32_t(3)); }); });
(void)({ const Value t195612 = K2_82911; ({ const Value t195613[] = {add(get(q2_82912, NM(103), SITE(123479)), Value(0.5)), Value((num(get(q2_82912, NM(493), SITE(123480))) - 0.1)), ({ Obj* t195614 = object(3); copyInto(t195614, ({ const Value t195615 = K2_82911; ({ const Value t195616[] = {add(get(q2_82912, NM(495), SITE(123481)), Value(1.0))}; invoke(t195615, NM(631), SITE(123482), t195616, uint32_t(1)); }); })); t195614->put(NM(361), TX(1076)); t195614->put(NM(370), Value((-1.0))); Value{t195614}; })}; invoke(t195612, NM(505), SITE(123483), t195613, uint32_t(3)); }); });
(void)({ const Value t195617 = P15_82914; ({ const Value t195618[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t195619 = T6_82913; ({ const Value t195620[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t195619, NM(204), SITE(123484), t195620, uint32_t(1)); }); }), Value(true)}; invoke(t195617, NM(349), SITE(123485), t195618, uint32_t(5)); }); });
(void)({ const Value t195621 = P15_82914; ({ const Value t195622[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t195623 = T6_82913; ({ const Value t195624[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t195623, NM(204), SITE(123486), t195624, uint32_t(1)); }); })}; invoke(t195621, NM(562), SITE(123487), t195622, uint32_t(2)); }); });
return undefined;
}
// bigfive 98438
Value w13666(const Call& c) { (void)c;     Value K2_82929 = c[0]; Value q2_82930 = c[1]; Value T6_82931 = c[2]; 
Value l_82932 = ({ Value t195703 = listed({listed({TX(1604), Value(1.0)}), listed({TX(1791), Value(1.0)}), listed({TX(1792), Value(3.0)}), listed({TX(1331), Value(2.0)}), listed({TX(13036), Value(2.0)})}); element(t195703, double(i32((num(({ const Value t195701 = T6_82931; ({ const Value t195702[] = {Value(1.0)}; invoke(t195701, NM(61), SITE(123534), t195702, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t195705 = ({ Obj* t195704 = object(2); copyInto(t195704, q2_82930); t195704->put(NM(493), Value(Jmax(num(get(q2_82930, NM(493), SITE(123535))), 41.0))); Value{t195704}; }); Value t195706 = element(l_82932, 0.0); Value t195707 = element(l_82932, 1.0); f2981(K2_82929, t195705, T6_82931, t195706, t195707, 9.0, made(SHAPE(2050), {Value(0.0), Value(1.0)})); });
return undefined;
}
// lanterns 100314
Value w13857(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83836 = c[0]; 
const Value t198464 = S44_83836; needObject(t198464); Value P15_83837 = get(t198464, NM(876), SITE(125346)); Value mat5_83838 = get(t198464, NM(559), SITE(125347)); Value K2_83839 = get(t198464, NM(1195), SITE(125348));
(void)({ const Value t198465 = P15_83837; ({ const Value t198466[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S44_83836, NM(53), SITE(125349)), get(S44_83836, NM(407), SITE(125350))}; invoke(t198465, NM(210), SITE(125351), t198466, uint32_t(3)); }); });
{ double e_83840 = 0.0;
for (; (e_83840 < 5.0); (e_83840 = (e_83840 + 1.0))) {
{
double x_83841 = ((-1.5) + (e_83840 * 0.76)); double h4_83842 = (1.9 - (0.28 * double(i32(e_83840) & i32(1.0)))); Value q2_83843 = ({ Value t198468 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t198468, Jmod(e_83840, 3.0)); });
(void)({ const Value t198469 = P15_83837; ({ const Value t198470[] = {listed({listed({listed({Value(x_83841), Value(2.35)}), listed({Value(x_83841), Value((h4_83842 + 0.26))})})}), get(S44_83836, NM(190), SITE(125352)), Value(0.8)}; invoke(t198469, NM(210), SITE(125353), t198470, uint32_t(3)); }); });
(void)({ const Value t198471 = P15_83837; ({ const Value t198472[] = {listed({listed({Value((x_83841 - 0.09)), Value((h4_83842 - 0.3))}), listed({Value((x_83841 - 0.2)), Value(h4_83842)}), listed({Value((x_83841 - 0.1)), Value((h4_83842 + 0.26))}), listed({Value((x_83841 + 0.1)), Value((h4_83842 + 0.26))}), listed({Value((x_83841 + 0.2)), Value(h4_83842)}), listed({Value((x_83841 + 0.09)), Value((h4_83842 - 0.3))})}), ({ const Value t198473 = K2_83839; ({ const Value t198474[] = {({ const Value t198475 = K2_83839; ({ const Value t198476[] = {({ const Value t198477 = get(K2_83839, NM(207), SITE(125354)); ({ const Value t198478[] = {q2_83843}; invoke(t198477, NM(193), SITE(125355), t198478, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t198479 = (0.8 * num(get(S44_83836, NM(66), SITE(125356)))); (t198479 * num(get(S44_83836, NM(143), SITE(125357)))); }))}; invoke(t198475, NM(556), SITE(125358), t198476, uint32_t(3)); }); })}; invoke(t198473, NM(555), SITE(125359), t198474, uint32_t(1)); }); })}; invoke(t198471, NM(562), SITE(125360), t198472, uint32_t(2)); }); });
if (less(get(S44_83836, NM(66), SITE(125361)), Value(0.03), 1)) {
(void)({ const Value t198480[] = {K2_83839, ({ const Value t198481 = P15_83837; ({ const Value t198482[] = {Value(x_83841)}; invoke(t198481, NM(477), SITE(125362), t198482, uint32_t(1)); }); }), ({ const Value t198483 = P15_83837; ({ const Value t198484[] = {Value(h4_83842)}; invoke(t198483, NM(560), SITE(125363), t198484, uint32_t(1)); }); }), Value((1.3 * num(get(S44_83836, NM(302), SITE(125364))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t198485 = (0.34 * num(get(S44_83836, NM(66), SITE(125365)))); (t198485 * num(get(S44_83836, NM(143), SITE(125366)))); }))}; call(G.glow2_2826, undefined, t198480, uint32_t(6)); });
}
}
} }
(void)({ const Value t198486 = S44_83836; ({ const Value t198487[] = {Value(function(w13858, "", 0, {P15_83837, mat5_83838, S44_83836}, 2))}; invoke(t198486, NM(233), SITE(125367), t198487, uint32_t(1)); }); });
(void)({ const Value t198488[] = {S44_83836, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_3143, undefined, t198488, uint32_t(4)); });
(void)({ const Value t198489[] = {S44_83836, Value(2.5)}; call(G.seller_3152, undefined, t198489, uint32_t(2)); });
(void)({ const Value t198490[] = {S44_83836, listed({Value((-0.6))})}; call(G.buyers_3153, undefined, t198490, uint32_t(2)); });
return undefined;
}
// text 100583
Value w13890(const Call& c) { (void)c;   const Value m3_83914 = c.fn->held_()[0]; const Value K2_83911 = c.fn->held_()[1]; const Value c2_83917 = c.fn->held_()[2]; const Value X_83918 = c.fn->held_()[3]; const Value Y_83919 = c.fn->held_()[4]; const Value x_83912 = c.fn->held_()[5]; const Value dir_83916 = c.fn->held_()[6]; const Value y_83913 = c.fn->held_()[7];  Value t_83948 = c[0]; Value a2_83949 = c[1]; Value b_83950 = c[2]; Value h4_83951 = c[3]; Value col_83952 = c[4]; Value t198762 = c[5]; if (t198762.undef()) t198762 = TX(11); Value al_83953 = t198762; Value t198763 = c[6]; if (t198763.undef()) t198763 = Value(700.0); Value w_83954 = t198763; 
if (((num(h4_83951) * num(m3_83914)) < 3.4)) {
return undefined;
}
(void)({ const Value t198766 = ({ const Value t198764 = K2_83911; ({ const Value t198765[] = {Value((num(h4_83951) * num(m3_83914))), w_83954}; invoke(t198764, NM(586), SITE(125540), t198765, uint32_t(2)); }); }); set(c2_83917, NM(26), t198766, SITE(125541)); t198766; });
(void)({ const Value t198767 = al_83953; set(c2_83917, NM(31), t198767, SITE(125542)); t198767; });
(void)({ const Value t198768 = col_83952; set(c2_83917, NM(27), t198768, SITE(125543)); t198768; });
(void)({ const Value t198769 = c2_83917; ({ const Value t198770[] = {t_83948, f13883(a2_83949, x_83912, m3_83914, dir_83916), Value(f13884(b_83950, y_83913, m3_83914))}; invoke(t198769, NM(33), SITE(125544), t198770, uint32_t(3)); }); });
(void)({ const Value t198771 = TX(13); set(c2_83917, NM(31), t198771, SITE(125545)); t198771; });
return undefined;
}
// function 102209
Value w14007(const Call& c) { (void)c;     Value a2_84760 = c[0]; 
return listed({listed({a2_84760, Value(14.9)}), listed({a2_84760, Value(15.6)})});
}
// noodles 102382
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84890 = c[0]; Value q2_84891 = c[1]; Value T6_84892 = c[2]; 
const Value t201160 = T6_84892; needObject(t201160); Value r4_84893 = get(t201160, NM(61), SITE(126941)); Value m3_84894 = get(t201160, NM(302), SITE(126942)); Value P15_84895 = ({ const Value t201161[] = {K2_84890, get(T6_84892, NM(7), SITE(126943)), get(T6_84892, NM(8), SITE(126944)), m3_84894, get(T6_84892, NM(190), SITE(126945))}; call(G.pen5_3174, undefined, t201161, uint32_t(5)); }); Value f3_84896 = get(T6_84892, NM(204), SITE(126946)); const Value t201162 = K2_84890; needObject(t201162); Value c2_84897 = get(t201162, NM(186), SITE(126947)); Value L5_84898 = get(t201162, NM(207), SITE(126948)); Value time_84899 = get(t201162, NM(502), SITE(126949)); bool red_84900 = less(({ const Value t201163[] = {Value(1.0)}; call(r4_84893, undefined, t201163, uint32_t(1)); }), Value(0.5), 0); Value st6_84901 = ({ const Value t201164[] = {(red_84900 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_84896, undefined, t201164, uint32_t(1)); });
(void)({ const Value t201165 = T6_84892; ({ const Value t201166[] = {get(T6_84892, NM(7), SITE(126950)), get(T6_84892, NM(8), SITE(126951)), Value(3.0)}; invoke(t201165, NM(239), SITE(126952), t201166, uint32_t(3)); }); });
(void)({ const double t201167 = 0.9; set(c2_84897, NM(290), Value(t201167), SITE(126953)); t201167; });
(void)({ const Value t201168 = P15_84895; ({ const Value t201169[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t201170[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_84896, undefined, t201170, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_84894))))}; invoke(t201168, NM(210), SITE(126954), t201169, uint32_t(3)); }); });
(void)({ const Value t201171[] = {K2_84890, P15_84895, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t201172[] = {({ Value t201174 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t201174, double(i32((num(({ const Value t201173[] = {Value(2.0)}; call(r4_84893, undefined, t201173, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_84896, undefined, t201172, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t201171, uint32_t(6)); });
(void)({ const Value t201175 = P15_84895; ({ const Value t201176[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t201177[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_84896, undefined, t201177, uint32_t(1)); })}; invoke(t201175, NM(476), SITE(126955), t201176, uint32_t(5)); }); });
(void)({ const Value t201178 = P15_84895; ({ const Value t201179[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t201180 = K2_84890; ({ const Value t201181[] = {({ const Value t201182 = K2_84890; ({ const Value t201183[] = {({ const Value t201184 = L5_84898; ({ const Value t201185[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t201184, NM(193), SITE(126956), t201185, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(L5_84898, NM(65), SITE(126957)))))}; invoke(t201182, NM(556), SITE(126958), t201183, uint32_t(3)); }); }), Value(0.6)}; invoke(t201180, NM(555), SITE(126959), t201181, uint32_t(2)); }); })}; invoke(t201178, NM(476), SITE(126960), t201179, uint32_t(5)); }); });
Value sells_84902 = ({ const Value t201187 = ({ const Value t201186[] = {get(K2_84890, NM(500), SITE(126961)), get(q2_84891, NM(103), SITE(126962)), TX(1272)}; call(G.wordAt_998, undefined, t201186, uint32_t(3)); }); truthy(t201187) ? t201187 : TX(13127); });
(void)({ const Value t201188 = P15_84895; ({ const Value t201189[] = {sells_84902, Value((-1.3)), Value(0.3), ({ const Value t201190[] = {sells_84902, Value(1.8), Value(0.38)}; call(G.fitOf_1007, undefined, t201190, uint32_t(3)); }), ({ const Value t201191 = K2_84890; ({ const Value t201192[] = {({ const Value t201193 = L5_84898; ({ const Value t201194[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t201193, NM(193), SITE(126963), t201194, uint32_t(1)); }); })}; invoke(t201191, NM(555), SITE(126964), t201192, uint32_t(1)); }); })}; invoke(t201188, NM(39), SITE(126965), t201189, uint32_t(5)); }); });
(void)({ const Value t201195 = P15_84895; ({ const Value t201196[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t201197[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_84896, undefined, t201197, uint32_t(1)); })}; invoke(t201195, NM(747), SITE(126966), t201196, uint32_t(2)); }); });
{ double e_84905 = 0.0;
for (; (e_84905 < 5.0); (e_84905 = (e_84905 + 1.0))) {
{
Value u_84906 = f417(time_84899, 0.22, e_84905, Value(5.0), undefined);
(void)({ Value t201206 = ({ const Value t201199 = P15_84895; ({ const Value t201200[] = {Value(((-1.65) + (0.3 * std::sin(({ double t201201 = (num(u_84906) * 5.0); (t201201 + e_84905); })))))}; invoke(t201199, NM(477), SITE(126967), t201200, uint32_t(1)); }); }); Value t201207 = ({ const Value t201202 = P15_84895; ({ const Value t201203[] = {Value((1.4 + (num(u_84906) * 1.7)))}; invoke(t201202, NM(560), SITE(126968), t201203, uint32_t(1)); }); }); double t201208 = ((0.14 + (num(u_84906) * 0.5)) * num(m3_84894)); Value t201209 = ({ const Value t201204 = K2_84890; ({ const Value t201205[] = {get(L5_84898, NM(579), SITE(126969)), G.WHITE14_3164, Value(0.35)}; invoke(t201204, NM(556), SITE(126970), t201205, uint32_t(3)); }); }); double t201210 = (0.34 * (1.0 - num(u_84906))); f425(c2_84897, t201206, t201207, t201208, t201209, Value(t201210), Value(e_84905)); });
}
} }
(void)({ const Value t201211 = K2_84890; ({ const Value t201212[] = {Value((num(get(q2_84891, NM(103), SITE(126971))) - 0.75)), add(get(q2_84891, NM(493), SITE(126972)), Value(0.3)), ({ Obj* t201213 = object(3); copyInto(t201213, ({ const Value t201214 = K2_84890; ({ const Value t201215[] = {get(q2_84891, NM(495), SITE(126973))}; invoke(t201214, NM(631), SITE(126974), t201215, uint32_t(1)); }); })); t201213->put(NM(361), TX(1076)); t201213->put(NM(370), Value((-1.0))); Value{t201213}; })}; invoke(t201211, NM(505), SITE(126975), t201212, uint32_t(3)); }); });
double h4_84903 = Jmod((Jmod(num(get(get(K2_84890, NM(268), SITE(126976)), NM(174), SITE(126977))), 24.0) + 24.0), 24.0); bool eats_84904 = ((h4_84903 > 5.2) && (h4_84903 < 23.5));
for (Walk t201216(listed({Value(1.1), Value(3.1)})); t201216.next();) { Value a2_84907 = t201216.now();
{
(void)({ const Value t201217 = P15_84895; ({ const Value t201218[] = {Value((num(a2_84907) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st6_84901}; invoke(t201217, NM(476), SITE(126978), t201218, uint32_t(5)); }); });
(void)({ const Value t201219 = P15_84895; ({ const Value t201220[] = {listed({listed({listed({Value((num(a2_84907) - 0.33)), Value(0.0)}), listed({Value((num(a2_84907) - 0.33)), Value(0.42)})}), listed({listed({add(a2_84907, Value(0.33)), Value(0.0)}), listed({add(a2_84907, Value(0.33)), Value(0.42)})})}), st6_84901, Value(Jmax(1.0, (0.06 * num(m3_84894))))}; invoke(t201219, NM(210), SITE(126979), t201220, uint32_t(3)); }); });
(void)({ const Value t201221 = P15_84895; ({ const Value t201222[] = {Value((num(a2_84907) - 0.1)), Value(0.52), Value(0.08), ({ const Value t201223[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_84896, undefined, t201223, uint32_t(1)); }), Value(false)}; invoke(t201221, NM(349), SITE(126980), t201222, uint32_t(5)); }); });
for (Walk t201224(listed({Value((-0.72)), Value(0.72)})); t201224.next();) { Value d_84908 = t201224.now();
{
(void)({ const Value t201225[] = {P15_84895, add(a2_84907, d_84908), st6_84901}; call(G.stool_3239, undefined, t201225, uint32_t(3)); });
if ((eats_84904 && less(({ const Value t201226[] = {get(q2_84891, NM(495), SITE(126981)), Value(double(i32((num(a2_84907) * 9.0)) | i32(0.0))), Value((less(d_84908, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_268, undefined, t201226, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t201227 = K2_84890; ({ const Value t201228[] = {({ Value t201229 = add(get(q2_84891, NM(103), SITE(126982)), a2_84907); add(t201229, Value((num(d_84908) * 1.08))); }), Value((num(get(q2_84891, NM(493), SITE(126983))) - 0.1)), ({ Obj* t201230 = object(4); copyInto(t201230, ({ const Value t201231 = K2_84890; ({ const Value t201232[] = {Value(double(i32(num(({ Value t201234 = ({ Value t201233 = get(q2_84891, NM(495), SITE(126984)); add(t201233, Value((num(a2_84907) * 5.0))); }); add(t201234, Value((num(d_84908) * 3.0))); }))) | i32(0.0)))}; invoke(t201231, NM(631), SITE(126985), t201232, uint32_t(1)); }); })); t201230->put(NM(361), TX(1320)); t201230->put(NM(370), Value((less(d_84908, Value(0.0), 0) ? 1.0 : (-1.0)))); t201230->put(NM(152), Value(0.86)); Value{t201230}; })}; invoke(t201227, NM(505), SITE(126986), t201228, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L5_84898, NM(65), SITE(126987)), Value(0.01), 1)) {
{
(void)({ const Value t201235[] = {K2_84890, P15_84895, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM15_3165, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t201235, uint32_t(6)); });
(void)({ const Value t201236 = P15_84895; ({ const Value t201237[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T6_84892, NM(190), SITE(126988)), Value(0.7)}; invoke(t201236, NM(210), SITE(126989), t201237, uint32_t(3)); }); });
}
}
return undefined;
}
// win3 104155
Value f14118(double a2_85609, double b_85610, double w_85611, double h5_85612, Value k_85613, Value P15_85601, Value K2_85598, Value sh4_85606, Value pale2_85604) { Globals& G = *now_; 
(void)({ const Value t203229 = P15_85601; ({ const Value t203230[] = {listed({listed({Value((a2_85609 - w_85611)), Value(b_85610)}), listed({Value((a2_85609 - w_85611)), Value(((b_85610 + h5_85612) - w_85611))}), listed({Value((a2_85609 - w_85611)), Value((b_85610 + h5_85612)), Value(a2_85609), Value((b_85610 + h5_85612))}), listed({Value((a2_85609 + w_85611)), Value((b_85610 + h5_85612)), Value((a2_85609 + w_85611)), Value(((b_85610 + h5_85612) - w_85611))}), listed({Value((a2_85609 + w_85611)), Value(b_85610)})}), (less(k_85613, Value(0.7), 0) ? ({ const Value t203231[] = {K2_85598, k_85613}; call(G.pane7_3173, undefined, t203231, uint32_t(2)); }) : sh4_85606)}; invoke(t203229, NM(747), SITE(128322), t203230, uint32_t(2)); }); });
(void)({ const Value t203232 = P15_85601; ({ const Value t203233[] = {listed({listed({listed({Value(a2_85609), Value(b_85610)}), listed({Value(a2_85609), Value((b_85610 + h5_85612))})}), listed({listed({Value((a2_85609 - w_85611)), Value((b_85610 + (h5_85612 * 0.5)))}), listed({Value((a2_85609 + w_85611)), Value((b_85610 + (h5_85612 * 0.5)))})})}), pale2_85604, Value(0.8)}; invoke(t203232, NM(210), SITE(128323), t203233, uint32_t(3)); }); });
return undefined;
}
// function 104813
Value w14173(const Call& c) { (void)c;   const double u_86085 = num(c.fn->held_()[0]); const double R6_86095 = num(c.fn->held_()[1]);  Value __86098 = c[0]; Value e_86099 = c[1]; 
double g_86100 = (((num(e_86099) * M_PI) / 6.0) + (u_86085 / R6_86095));
return listed({listed({Value(((-0.5) - (std::cos(g_86100) * R6_86095))), Value((R6_86095 - (std::sin(g_86100) * R6_86095)))}), listed({Value(((-0.5) + (std::cos(g_86100) * R6_86095))), Value((R6_86095 + (std::sin(g_86100) * R6_86095)))})});
}
// palmlorry 104868
Value w14179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86134 = c[0]; Value q2_86135 = c[1]; Value T6_86136 = c[2]; 
Value P15_86137 = ({ const Value t204784[] = {K2_86134, get(T6_86136, NM(7), SITE(129265)), get(T6_86136, NM(8), SITE(129266)), get(T6_86136, NM(302), SITE(129267)), get(T6_86136, NM(190), SITE(129268))}; call(G.pen5_3174, undefined, t204784, uint32_t(5)); }); Value f3_86138 = get(T6_86136, NM(204), SITE(129269));
(void)({ const Value t204785 = K2_86134; ({ const Value t204786[] = {made(SHAPE(2078), {TX(2194), get(q2_86135, NM(495), SITE(129270)), get(q2_86135, NM(103), SITE(129271)), Value(1.0), Value(0.0), Value(8.3), ({ Value t204787 = listed({TX(13121), TX(13132), TX(13134)}); element(t204787, Jmod(double(i32(num(get(q2_86135, NM(495), SITE(129272)))) & i32(255.0)), 3.0)); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_86135, NM(493), SITE(129273)), ({ const Value t204788[] = {K2_86134, q2_86135}; call(G.verge3_3278, undefined, t204788, uint32_t(2)); })}; invoke(t204785, NM(1596), SITE(129274), t204786, uint32_t(3)); }); });

{ double j_86147 = 0.0;
for (; (j_86147 < 2.0); (j_86147 = (j_86147 + 1.0))) {
{ double e_86148 = 0.0;
for (; ({ double t204791 = e_86148; (t204791 < (15.0 - (j_86147 * 3.0))); }); (e_86148 = (e_86148 + 1.0))) {
(void)({ double t204795 = ({ double t204792 = ((-3.9) + (j_86147 * 0.6)); (t204792 + (e_86148 * 0.4)); }); double t204796 = ({ double t204793 = (2.98 + (j_86147 * 0.3)); (t204793 + (0.06 * double(i32(e_86148) & i32(1.0)))); }); f14180(t204795, t204796, ({ double t204794 = e_86148; (t204794 + (j_86147 * 5.0)); }), q2_86135, P15_86137, f3_86138, T6_86136); });
} }
} }
{ double j_86149 = 0.0;
for (; (j_86149 < 2.0); (j_86149 = (j_86149 + 1.0))) {
{ double e_86150 = 0.0;
for (; ({ double t204799 = e_86150; (t204799 < (7.0 - (j_86149 * 2.0))); }); (e_86150 = (e_86150 + 1.0))) {
(void)({ double t204802 = ({ double t204800 = ((-6.7) + (j_86149 * 0.4)); (t204800 + (e_86150 * 0.4)); }); double t204803 = (0.2 + (j_86149 * 0.32)); f14180(t204802, t204803, (({ double t204801 = e_86150; (t204801 + j_86149); }) + 3.0), q2_86135, P15_86137, f3_86138, T6_86136); });
} }
} }
(void)({ const Value t204804 = K2_86134; ({ const Value t204805[] = {Value((num(get(q2_86135, NM(103), SITE(129275))) - 5.0)), Value((num(get(q2_86135, NM(493), SITE(129276))) - 0.3)), ({ Obj* t204806 = object(3); copyInto(t204806, ({ const Value t204807 = K2_86134; ({ const Value t204808[] = {get(q2_86135, NM(495), SITE(129277))}; invoke(t204807, NM(631), SITE(129278), t204808, uint32_t(1)); }); })); t204806->put(NM(361), TX(1413)); t204806->put(NM(370), Value(1.0)); Value{t204806}; })}; invoke(t204804, NM(505), SITE(129279), t204805, uint32_t(3)); }); });
(void)({ const Value t204809 = K2_86134; ({ const Value t204810[] = {Value((num(get(q2_86135, NM(103), SITE(129280))) - 7.4)), Value((num(get(q2_86135, NM(493), SITE(129281))) - 0.3)), ({ Obj* t204811 = object(4); copyInto(t204811, ({ const Value t204812 = K2_86134; ({ const Value t204813[] = {add(get(q2_86135, NM(495), SITE(129282)), Value(1.0))}; invoke(t204812, NM(631), SITE(129283), t204813, uint32_t(1)); }); })); t204811->put(NM(361), TX(1076)); t204811->put(NM(370), Value(1.0)); t204811->put(NM(84), TX(1389)); Value{t204811}; })}; invoke(t204809, NM(505), SITE(129284), t204810, uint32_t(3)); }); });
return undefined;
}
// P02 105042
Value w14192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86239 = c[0]; Value T6_86240 = c[1]; Value t205059 = c[2]; if (t205059.undef()) t205059 = Value(1.0); Value dir_86241 = t205059; Value t205060 = c[3]; if (t205060.undef()) t205060 = Value(1.0); Value up6_86242 = t205060; 
(void)({ const double t205061 = 0.9; set(get(K2_86239, NM(186), SITE(129451)), NM(290), Value(t205061), SITE(129452)); t205061; });
return ({ const Value t205062[] = {K2_86239, get(T6_86240, NM(477), SITE(129453)), add(get(T6_86240, NM(8), SITE(129454)), up6_86242), get(T6_86240, NM(302), SITE(129455)), get(T6_86240, NM(49), SITE(129456)), dir_86241}; call(G.pen5_3174, undefined, t205062, uint32_t(6)); });
}
// bay 105075
Value w14205(const Call& c) { (void)c;     Value high4_86285 = c[0]; Value far8_86286 = c[1]; 
return Value(function(w14206, "", 5, {far8_86286, high4_86285}, 2));
}
// function 105768
Value w14241(const Call& c) { (void)c;     Value a2_86536 = c[0]; 
return listed({listed({a2_86536, Value(0.0)}), listed({a2_86536, Value(1.1)})});
}
// biglobster 110090
Value w14583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88083 = c[0]; Value i_88084 = c[1]; Value T6_88085 = c[2]; 
Value P15_88086 = ({ const Value t209624[] = {K2_88083, i_88084, T6_88085}; call(G.begin_3421, undefined, t209624, uint32_t(3)); }); Value mat5_88087 = ({ const Value t209625[] = {K2_88083}; call(G.near6_3171, undefined, t209625, uint32_t(1)); }); Value red_88088 = ({ const Value t209626[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_88087, undefined, t209626, uint32_t(1)); }); Value dk_88089 = ({ const Value t209627[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_88087, undefined, t209627, uint32_t(1)); }); const Value t209628 = K2_88083; needObject(t209628); Value L5_88090 = get(t209628, NM(207), SITE(132035));
(void)({ const Value t209629 = P15_88086; ({ const Value t209630[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t209631[] = {element(G.PASTEL_3414, 2.0)}; call(mat5_88087, undefined, t209631, uint32_t(1)); })}; invoke(t209629, NM(476), SITE(132036), t209630, uint32_t(5)); }); });
(void)({ const Value t209632 = P15_88086; ({ const Value t209633[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t209634[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88087, undefined, t209634, uint32_t(1)); })}; invoke(t209632, NM(562), SITE(132037), t209633, uint32_t(2)); }); });
(void)({ const Value t209635 = P15_88086; ({ const Value t209636[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t209637[] = {K2_88083, Value(0.2)}; call(G.pane7_3173, undefined, t209637, uint32_t(2)); })}; invoke(t209635, NM(476), SITE(132038), t209636, uint32_t(5)); }); });
(void)({ const Value t209638 = P15_88086; ({ const Value t209639[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t209640[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_88087, undefined, t209640, uint32_t(1)); })}; invoke(t209638, NM(476), SITE(132039), t209639, uint32_t(5)); }); });
(void)({ const Value t209641 = P15_88086; ({ const Value t209642[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t209643[] = {K2_88083, Value(0.6)}; call(G.pane7_3173, undefined, t209643, uint32_t(2)); })}; invoke(t209641, NM(476), SITE(132040), t209642, uint32_t(5)); }); });
(void)({ const Value t209644 = P15_88086; ({ const Value t209645[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t209646[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_88087, undefined, t209646, uint32_t(1)); })}; invoke(t209644, NM(476), SITE(132041), t209645, uint32_t(5)); }); });
(void)({ const Value t209647 = P15_88086; ({ const Value t209648[] = {TX(13355), Value(12.5), Value(3.08), Value(0.5), ({ const Value t209649 = K2_88083; ({ const Value t209650[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t209649, NM(555), SITE(132042), t209650, uint32_t(1)); }); })}; invoke(t209647, NM(39), SITE(132043), t209648, uint32_t(5)); }); });
(void)({ const Value t209651 = P15_88086; ({ const Value t209652[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t209653[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_88087, undefined, t209653, uint32_t(1)); })}; invoke(t209651, NM(476), SITE(132044), t209652, uint32_t(5)); }); });
(void)({ const Value t209654 = P15_88086; ({ const Value t209655[] = {({ const Value t209656 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t209657[] = {Value(function(w14584, "", 1, {}, 2))}; invoke(t209656, NM(206), SITE(132045), t209657, uint32_t(1)); }); }), dk_88089, Value(Jmax(1.4, (0.2 * num(get(P15_88086, NM(302), SITE(132046))))))}; invoke(t209654, NM(210), SITE(132047), t209655, uint32_t(3)); }); });
(void)({ const Value t209658 = P15_88086; ({ const Value t209659[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_88088}; invoke(t209658, NM(747), SITE(132048), t209659, uint32_t(2)); }); });
(void)({ const Value t209660 = P15_88086; ({ const Value t209661[] = {({ const Value t209662 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t209663[] = {Value(function(w14585, "", 1, {}, 2))}; invoke(t209662, NM(16), SITE(132049), t209663, uint32_t(1)); }); }), ({ const Value t209664 = K2_88083; ({ const Value t209665[] = {G.BLACK15_3412, Value(0.35)}; invoke(t209664, NM(555), SITE(132050), t209665, uint32_t(2)); }); }), Value(1.0)}; invoke(t209660, NM(210), SITE(132051), t209661, uint32_t(3)); }); });
(void)({ const Value t209666 = P15_88086; ({ const Value t209667[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_88088}; invoke(t209666, NM(562), SITE(132052), t209667, uint32_t(2)); }); });
(void)({ const Value t209668 = P15_88086; ({ const Value t209669[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_88088}; invoke(t209668, NM(562), SITE(132053), t209669, uint32_t(2)); }); });
(void)({ const Value t209670 = P15_88086; ({ const Value t209671[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_88089, Value(1.2)}; invoke(t209670, NM(210), SITE(132054), t209671, uint32_t(3)); }); });
(void)({ const Value t209672 = P15_88086; ({ const Value t209673[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_88088}; invoke(t209672, NM(562), SITE(132055), t209673, uint32_t(2)); }); });
(void)({ const Value t209674 = P15_88086; ({ const Value t209675[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t209676 = K2_88083; ({ const Value t209677[] = {G.BLACK15_3412, Value(0.3)}; invoke(t209676, NM(555), SITE(132056), t209677, uint32_t(2)); }); }), Value(0.8)}; invoke(t209674, NM(210), SITE(132057), t209675, uint32_t(3)); }); });
(void)({ const Value t209678 = P15_88086; ({ const Value t209679[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t209680 = K2_88083; ({ const Value t209681[] = {G.BLACK15_3412}; invoke(t209680, NM(555), SITE(132058), t209681, uint32_t(1)); }); }), Value(false)}; invoke(t209678, NM(349), SITE(132059), t209679, uint32_t(5)); }); });
for (Walk t209682(listed({Value((-13.0)), Value(22.0)})); t209682.next();) { Value x_88093 = t209682.now();
(void)({ double t209684 = double(i32(num(add(get(i_88084, NM(492), SITE(132060)), x_88093))) | i32(0.0)); f3284(K2_88083, P15_88086, x_88093, Value(8.4), Value(t209684), ({ const Value t209683[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88087, undefined, t209683, uint32_t(1)); }), undefined); });
}
(void)({ const Value t209685[] = {K2_88083, P15_88086, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM18_3411, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t209685, uint32_t(6)); });
if (less(get(L5_88090, NM(65), SITE(132061)), Value(0.6), 0)) {
(void)({ const Value t209686 = K2_88083; ({ const Value t209687[] = {Value((num(get(i_88084, NM(103), SITE(132062))) - 3.0)), Value((num(get(i_88084, NM(493), SITE(132063))) - 2.4)), ({ Obj* t209688 = object(3); copyInto(t209688, ({ const Value t209689 = K2_88083; ({ const Value t209690[] = {get(i_88084, NM(492), SITE(132064))}; invoke(t209689, NM(631), SITE(132065), t209690, uint32_t(1)); }); })); t209688->put(NM(84), TX(1075)); t209688->put(NM(370), Value(1.0)); Value{t209688}; })}; invoke(t209686, NM(505), SITE(132066), t209687, uint32_t(3)); }); });
}
return undefined;
}
// vulturemeal 111009
Value w14669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88737 = c[0]; Value q2_88738 = c[1]; Value T6_88739 = c[2]; 
{ double j_88740 = 0.0;
for (; (j_88740 < 4.0); (j_88740 = (j_88740 + 1.0))) {
{
Value P15_88741 = ({ const Value t211768[] = {K2_88737, ({ Value t211770 = get(T6_88739, NM(7), SITE(133380)); add(t211770, Value(({ double t211769 = ((j_88740 - 1.5) * 0.8); (t211769 * num(get(T6_88739, NM(302), SITE(133381)))); }))); }), get(T6_88739, NM(8), SITE(133382)), get(T6_88739, NM(302), SITE(133383)), get(T6_88739, NM(190), SITE(133384)), Value((truthy(double(i32(j_88740) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t211768, uint32_t(6)); }); double peck_88742 = (Jmax(0.0, std::sin(({ double t211771 = (num(get(K2_88737, NM(502), SITE(133385))) * 2.0); (t211771 + (j_88740 * 2.0)); }))) * 0.2);
(void)({ const Value t211772 = P15_88741; ({ const Value t211773[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_88742))})})}), ({ const Value t211774 = T6_88739; ({ const Value t211775[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t211774, NM(204), SITE(133386), t211775, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T6_88739, NM(302), SITE(133387))))))}; invoke(t211772, NM(210), SITE(133388), t211773, uint32_t(3)); }); });
(void)({ const Value t211776 = P15_88741; ({ const Value t211777[] = {Value(0.38), Value((0.52 - peck_88742)), Value(0.06), ({ const Value t211778 = T6_88739; ({ const Value t211779[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t211778, NM(204), SITE(133389), t211779, uint32_t(1)); }); }), Value(false)}; invoke(t211776, NM(349), SITE(133390), t211777, uint32_t(5)); }); });
(void)({ const Value t211780 = P15_88741; ({ const Value t211781[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_88742))}), listed({Value(0.52), Value((0.45 - peck_88742))})})}), ({ const Value t211782 = T6_88739; ({ const Value t211783[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t211782, NM(204), SITE(133391), t211783, uint32_t(1)); }); }), Value(1.1)}; invoke(t211780, NM(210), SITE(133392), t211781, uint32_t(3)); }); });
(void)({ const Value t211784 = P15_88741; ({ const Value t211785[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t211786 = T6_88739; ({ const Value t211787[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t211786, NM(204), SITE(133393), t211787, uint32_t(1)); }); })}; invoke(t211784, NM(747), SITE(133394), t211785, uint32_t(2)); }); });
(void)({ const Value t211788 = P15_88741; ({ const Value t211789[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T6_88739, NM(190), SITE(133395))}; invoke(t211788, NM(210), SITE(133396), t211789, uint32_t(2)); }); });
}
} }
return undefined;
}
// ibis 111056
Value w14676(const Call& c) { (void)c;     Value K2_88774 = c[0]; Value q2_88775 = c[1]; Value T6_88776 = c[2]; 
double n3_88777 = (4.0 + double(i32((num(({ const Value t211892 = T6_88776; ({ const Value t211893[] = {Value(1.0)}; invoke(t211892, NM(61), SITE(133468), t211893, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_88778 = (less(({ const Value t211894 = T6_88776; ({ const Value t211895[] = {Value(2.0)}; invoke(t211894, NM(61), SITE(133469), t211895, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_88779 = 0.0;
for (; (j_88779 < n3_88777); (j_88779 = (j_88779 + 1.0))) {
(void)({ const Value t211897 = K2_88774; ({ const Value t211898[] = {TX(1015), ({ Value t211904 = ({ Value t211901 = ({ Value t211899 = get(q2_88775, NM(103), SITE(133470)); add(t211899, Value(((j_88779 - (n3_88777 / 2.0)) * 0.8))); }); add(t211901, Value(((dir_88778 * 0.3) * std::sin(({ double t211900 = (num(get(K2_88774, NM(502), SITE(133471))) * 0.4); (t211900 + j_88779); }))))); }); add(t211904, Value((0.4 * num(({ const Value t211902 = T6_88776; ({ const Value t211903[] = {Value((30.0 + j_88779))}; invoke(t211902, NM(61), SITE(133472), t211903, uint32_t(1)); }); }))))); }), ({ Value t211907 = get(q2_88775, NM(493), SITE(133473)); add(t211907, Value((1.6 * num(({ const Value t211905 = T6_88776; ({ const Value t211906[] = {Value((10.0 + j_88779))}; invoke(t211905, NM(61), SITE(133474), t211906, uint32_t(1)); }); }))))); }), made(SHAPE(1931), {Value(dir_88778), (less(({ const Value t211908 = T6_88776; ({ const Value t211909[] = {Value((20.0 + j_88779))}; invoke(t211908, NM(61), SITE(133475), t211909, uint32_t(1)); }); }), Value(0.8), 0) ? TX(13439) : TX(13440))})}; invoke(t211897, NM(1152), SITE(133476), t211898, uint32_t(4)); }); });
} }
return undefined;
}
// glass2 111582
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88954 = c[0]; Value h4_88955 = c[1]; 
return ({ const Value t212435 = K2_88954; ({ const Value t212436[] = {({ const Value t212437 = K2_88954; ({ const Value t212438[] = {({ const Value t212439 = get(K2_88954, NM(207), SITE(133854)); ({ const Value t212440[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t212439, NM(193), SITE(133855), t212440, uint32_t(1)); }); }), G.WARM19_3477, Value(({ double t212441 = (0.75 * num(get(get(K2_88954, NM(207), SITE(133856)), NM(65), SITE(133857)))); (t212441 * (less(h4_88955, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t212437, NM(556), SITE(133858), t212438, uint32_t(3)); }); })}; invoke(t212435, NM(555), SITE(133859), t212436, uint32_t(1)); }); });
}
// function 111626
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value i_89010 = c[0]; 
return ({ Value t212531 = G.SHORES2_3499; element(t212531, get(i_89010, NM(478), SITE(133898))); });
}
// function 112338
Value w14747(const Call& c) { (void)c;   const double W9_89184 = num(c.fn->held_()[0]);  Value __89189 = c[0]; Value e_89190 = c[1]; 
double x_89191 = (((-W9_89184) + 8.0) + ((num(e_89190) * ((W9_89184 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_89191), Value(2.0)}), listed({Value((x_89191 * 1.02)), Value((26.0 - (Jpow((x_89191 / W9_89184), 2.0) * 7.0)))})});
}
// species 114226
Value w14938(const Call& c) { (void)c;     Value r4_90330 = c[0]; 
return (less(r4_90330, Value(0.36), 0) ? listed({TX(2239), Value(6.0), Value(11.0)}) : (less(r4_90330, Value(0.7), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90330, Value(0.86), 0) ? listed({TX(2283), Value(2.0), Value(4.0)}) : listed({TX(2247), Value(5.0), Value(8.0)}))));
}
// species 114427
Value w14950(const Call& c) { (void)c;     Value r4_90342 = c[0]; 
return (less(r4_90342, Value(0.5), 0) ? listed({TX(2240), Value(11.0), Value(17.0)}) : (less(r4_90342, Value(0.82), 0) ? listed({TX(2239), Value(7.0), Value(12.0)}) : listed({TX(2283), Value(1.6), Value(3.0)})));
}
// r4 115730
Value f15067(double i_90757, Value sd_90751) { Globals& G = *now_; 
return ({ const Value t217124[] = {sd_90751, Value(8.0), Value(i_90757)}; call(G.hash_268, undefined, t217124, uint32_t(3)); });
}
// bed 116124
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91038 = c[0]; Value w_91039 = c[1]; Value h4_91040 = c[2]; Value sd_91041 = c[3]; 
(void)({ const Value t217686 = B14_91038; ({ const Value t217687[] = {Value(((-num(w_91039)) / 2.0)), Value(0.0), w_91039, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t217686, NM(476), SITE(136667), t217687, uint32_t(5)); }); });
{ double i_91042 = 0.0;
for (; ({ double t217689 = i_91042; (t217689 < ((num(w_91039) / 0.5) - 0.5)); }); (i_91042 = (i_91042 + 1.0))) {
{
double x_91043 = ({ double t217690 = (((-num(w_91039)) / 2.0) + 0.3); (t217690 + (i_91042 * 0.5)); }); double k_91044 = Jmod(num(sd_91041), 4.0);
if ((k_91044 == 0.0)) {
{
(void)({ const Value t217691 = B14_91038; ({ const Value t217692[] = {Value(x_91043), Value(0.44), Value(0.2), element(G.LEAFS_3630, 1.0)}; invoke(t217691, NM(349), SITE(136668), t217692, uint32_t(4)); }); });
(void)({ const Value t217693 = B14_91038; ({ const Value t217694[] = {Value(x_91043), Value(0.5), Value(0.12), element(G.LEAFS_3630, 3.0)}; invoke(t217693, NM(349), SITE(136669), t217694, uint32_t(4)); }); });
}
} else {
if ((k_91044 == 1.0)) {
{
(void)({ const Value t217695 = B14_91038; ({ const Value t217696[] = {listed({listed({Value(x_91043), Value(0.3)}), listed({Value(x_91043), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t217695, NM(49), SITE(136670), t217696, uint32_t(3)); }); });
(void)({ const Value t217697 = B14_91038; ({ const Value t217698[] = {Value((x_91043 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_91041, Value(i_91042)), Value(1.0)}; invoke(t217697, NM(97), SITE(136671), t217698, uint32_t(6)); }); });
(void)({ const Value t217699 = B14_91038; ({ const Value t217700[] = {Value((x_91043 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t217699, NM(349), SITE(136672), t217700, uint32_t(4)); }); });
(void)({ const Value t217701 = B14_91038; ({ const Value t217702[] = {Value((x_91043 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t217701, NM(349), SITE(136673), t217702, uint32_t(4)); }); });
}
} else {
if ((k_91044 == 2.0)) {
{
(void)({ const Value t217703 = B14_91038; ({ const Value t217704[] = {listed({listed({Value(x_91043), Value(0.3)}), listed({Value((x_91043 - 0.12)), Value(0.75)})}), element(G.LEAFS_3630, 3.0), Value(0.06)}; invoke(t217703, NM(49), SITE(136674), t217704, uint32_t(3)); }); });
(void)({ const Value t217705 = B14_91038; ({ const Value t217706[] = {listed({listed({Value(x_91043), Value(0.3)}), listed({Value((x_91043 + 0.12)), Value(0.8)})}), element(G.LEAFS_3630, 3.0), Value(0.06)}; invoke(t217705, NM(49), SITE(136675), t217706, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t217707 = B14_91038; ({ const Value t217708[] = {Value(x_91043), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t217707, NM(349), SITE(136676), t217708, uint32_t(4)); }); });
(void)({ const Value t217709 = B14_91038; ({ const Value t217710[] = {Value((x_91043 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_3630, 0.0)}; invoke(t217709, NM(349), SITE(136677), t217710, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// hallPlace 116752
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value w_91332 = c[0]; Value h4_91333 = c[1]; 
return ({ const Value t218422[] = {w_91332, add(TX(975), Value(Jround(num(get(h4_91333, NM(60), SITE(137127)))))), Value(function(w15186, "", 0, {h4_91333, w_91332}, 2))}; call(G.remember_3687, undefined, t218422, uint32_t(3)); });
}
// function 116756
Value w15194(const Call& c) { (void)c;   const Value d_91344 = c.fn->held_()[0]; const Value w_91343 = c.fn->held_()[1];   

return made(SHAPE(2173), {d_91344, add(TX(75), get(d_91344, NM(492), SITE(137141))), get(d_91344, NM(492), SITE(137142)), TX(273), Value(function(w15196, "a", 1, {d_91344}, 2)), Value(function(w15197, "b", 1, {d_91344}, 2)), Value(function(w15198, "ground", 1, {w_91343, d_91344}, 2)), Value(function(w15199, "may", 2, {d_91344}, 2))});
}
// b 116758
Value w15197(const Call& c) { (void)c;   const Value d_91344 = c.fn->held_()[0];  Value z_91348 = c[0]; 
return Value((num(({ Value t218433 = get(d_91344, NM(331), SITE(137147)); add(t218433, Value(f15195(z_91348, d_91344))); })) - 14.0));
}
// choose 116767
Value w15200(const Call& c) { (void)c;     Value l_91352 = c[0]; Value r4_91353 = c[1]; 
double q2_91354 = (num(r4_91353) * num(({ const Value t218440 = l_91352; ({ const Value t218441[] = {Value(function(w15201, "", 2, {}, 2)), Value(0.0)}; invoke(t218440, NM(132), SITE(137155), t218441, uint32_t(2)); }); })));
for (Walk t218442(l_91352); t218442.next();) { Value e_91357 = t218442.now();
if (((q2_91354 = ({ double t218443 = q2_91354; (t218443 - num(element(e_91357, 1.0))); })) < 0.0)) {
return element(e_91357, 0.0);
}
}
return element(element(l_91352, 0.0), 0.0);
}
// haze 116847
Value w15203(const Call& c) { (void)c;     Value K2_91360 = c[0]; Value col_91361 = c[1]; Value a2_91362 = c[2]; 
if (truthy(get(K2_91360, NM(1720), SITE(137161)))) {
return undefined;
}
(void)({ Value t218450 = get(K2_91360, NM(186), SITE(137163)); ({ const Value t218449 = ({ const Value t218447 = K2_91360; ({ const Value t218448[] = {col_91361, a2_91362}; invoke(t218447, NM(555), SITE(137162), t218448, uint32_t(2)); }); }); set(t218450, NM(27), t218449, SITE(137164)); t218449; }); });
(void)({ const Value t218451 = get(K2_91360, NM(186), SITE(137165)); ({ const Value t218452[] = {get(get(K2_91360, NM(476), SITE(137166)), NM(7), SITE(137167)), get(get(K2_91360, NM(476), SITE(137168)), NM(8), SITE(137169)), Value(({ Value t218453 = get(K2_91360, NM(595), SITE(137170)); (num(t218453) - num(get(get(K2_91360, NM(476), SITE(137171)), NM(7), SITE(137172)))); })), Value(({ Value t218454 = get(K2_91360, NM(591), SITE(137173)); (num(t218454) - num(get(get(K2_91360, NM(476), SITE(137174)), NM(8), SITE(137175)))); }))}; invoke(t218451, NM(46), SITE(137176), t218452, uint32_t(4)); }); });
return undefined;
}
// function 117057
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value k_91363 = c[0]; 
return element(G.BEASTS_1948, k_91363);
}
// pipe2 118892
Value w15268(const Call& c) { (void)c;     Value B14_91528 = c[0]; Value y_91529 = c[1]; Value q2_91530 = c[2]; Value w_91531 = c[3]; 
(void)({ const Value t218748 = B14_91528; ({ const Value t218749[] = {listed({listed({Value((-6.0)), y_91529}), listed({Value(6.0), y_91529})}), q2_91530, w_91531}; invoke(t218748, NM(49), SITE(137383), t218749, uint32_t(3)); }); });
(void)({ const Value t218750 = B14_91528; ({ const Value t218751[] = {listed({listed({Value((-6.0)), add(y_91529, Value((num(w_91531) * 0.24)))}), listed({Value(6.0), add(y_91529, Value((num(w_91531) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_91531) * 0.16)), Value(0.7)}; invoke(t218750, NM(49), SITE(137384), t218751, uint32_t(4)); }); });
{ double x_91532 = (-5.0);
for (; (x_91532 < 6.0); (void)(x_91532 = (x_91532 + 3.4))) {
(void)({ const Value t218753 = B14_91528; ({ const Value t218754[] = {Value(x_91532), Value((num(y_91529) - (num(w_91531) * 0.7))), Value(0.16), Value((num(w_91531) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t218753, NM(476), SITE(137385), t218754, uint32_t(6)); }); });
} }
return undefined;
}
// function 119201
Value w15285(const Call& c) { (void)c;   const Value v_91629 = c.fn->held_()[0];  Value i_91630 = c[0]; 
return ({ const Value t219041[] = {({ const Value t219042 = v_91629; ({ const Value t219043[] = {i_91630, add(i_91630, Value(2.0))}; invoke(t219042, NM(74), SITE(137503), t219043, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137502)), undefined, t219041, uint32_t(2)); });
}
// room 120280
Value w15357(const Call& c) { Globals& G = *now_; (void)c;     Value i_92087 = c[0]; 
return ({ Obj* t220444 = object(1); copyInto(t220444, ({ Value t220446 = G.ROOM10_3807; element(t220446, ({ const Value t220445[] = {i_92087}; call(G.kindOf7_3803, undefined, t220445, uint32_t(1)); })); })); Value{t220444}; });
}
// nanohana 121757
Value w15471(const Call& c) { Globals& G = *now_; (void)c;     Value d_92663 = c[0]; 
return ({ const Value t221750[] = {d_92663, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3896, undefined, t221750, uint32_t(5)); });
}
// lit6 121814
Value w15493(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92705 = c[0]; Value q2_92706 = c[1]; Value t221813 = c[2]; if (t221813.undef()) t221813 = Value(1.0); Value on14_92707 = t221813; Value t221814 = c[3]; if (t221814.undef()) t221814 = Value(1.0); Value a2_92708 = t221814; 
const Value t221815 = K2_92705; needObject(t221815); Value L5_92709 = get(t221815, NM(207), SITE(139139)); Value n3_92710 = ({ const Value t221816[] = {Value((num(({ const Value t221817[] = {K2_92705}; call(G.eve3_3904, undefined, t221817, uint32_t(1)); })) * num(on14_92707)))}; call(G.clamp4_264, undefined, t221816, uint32_t(1)); });
return ({ const Value t221818 = K2_92705; ({ const Value t221819[] = {({ const Value t221820 = K2_92705; ({ const Value t221821[] = {({ const Value t221822 = K2_92705; ({ const Value t221823[] = {({ const Value t221824 = L5_92709; ({ const Value t221825[] = {q2_92706}; invoke(t221824, NM(193), SITE(139140), t221825, uint32_t(1)); }); }), get(L5_92709, NM(104), SITE(139141)), Value(0.1)}; invoke(t221822, NM(556), SITE(139142), t221823, uint32_t(3)); }); }), ({ const Value t221826 = K2_92705; ({ const Value t221827[] = {q2_92706, G.WHITE25_3884, Value(0.16)}; invoke(t221826, NM(556), SITE(139143), t221827, uint32_t(3)); }); }), n3_92710}; invoke(t221820, NM(556), SITE(139144), t221821, uint32_t(3)); }); }), a2_92708}; invoke(t221818, NM(555), SITE(139145), t221819, uint32_t(2)); }); });
}
// noren 121971
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92872 = c[0]; Value P15_92873 = c[1]; Value o_92874 = restArgs(c, 2); 
return ({ const Value t222144[] = {K2_92872, P15_92873, Value(function(w15513, "", 2, {o_92874}, 2))}; call(G.alive_2608, undefined, t222144, uint32_t(3)); });
}
// low9 124939
double f15641(Value x_93589, Box* l_93581) { Globals& G = *now_; 
Value e_93590 = ({ const Value t223354[] = {Value(((num(x_93589) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_264, undefined, t223354, uint32_t(3)); }); double n3_93591 = std::floor(num(e_93590));
return (({ double t223357 = ({ Value t223356 = ({ const Value t223355[] = {element(get(l_93581->v, NM(127), SITE(139866)), n3_93591), element(get(l_93581->v, NM(127), SITE(139867)), (n3_93591 + 1.0)), Value((num(e_93590) - n3_93591))}; call(G.mix3_265, undefined, t223355, uint32_t(3)); }); (num(t223356) - (num(get(l_93581->v, NM(152), SITE(139868))) * num(x_93589))); }); (t223357 - num(get(l_93581->v, NM(145), SITE(139869)))); }) - 1.0);
}
Value w15641(const Call& c) { (void)c; Box* l_93581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15641(c[0], l_93581)); }
// function 125046
Value w15651(const Call& c) { (void)c;   Box* q2_93665 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __93668 = c[0]; Value e_93669 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_93669)) / 12.0))), Value(f15650((num(e_93669) / 12.0), q2_93665))});
}
// one 128884
Value w16011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95720 = c[0]; 
Value c2_95721 = get(get(self, NM(552), SITE(143001)), NM(186), SITE(143002)); double z_95722 = 150.0; double n3_95723 = 8.0; double T6_95724 = ({ double t228893 = G.TREE_4154; (t228893 * num(get(q2_95720, NM(111), SITE(143003)))); }); double high4_95725 = 10.0; double k_95726 = 2.0; double m3_95727 = ((T6_95724 / k_95726) / high4_95725); Value hour_95728 = get(self, NM(488), SITE(143004));
(void)({ const double t228894 = 12.4; set(self, NM(488), Value(t228894), SITE(143005)); t228894; });
(void)({ const Value t228895 = c2_95721; ({ const Value t228896[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t228895, NM(118), SITE(143006), t228896, uint32_t(6)); }); });
(void)({ const Value t228897 = c2_95721; ({ const Value t228898[] = {Value(0.0), Value(0.0), Value(G.TREE_4154), Value(G.TREE_4154)}; invoke(t228897, NM(1927), SITE(143007), t228898, uint32_t(4)); }); });
(void)({ const Value t228899 = c2_95721; invoke(t228899, NM(35), SITE(143008), nullptr, uint32_t(0)); });
(void)({ const Value t228900 = Value(function(w16012, "", 0, {}, 2)); set(c2_95721, NM(121), t228900, SITE(143009)); t228900; });
{ Finally fin_228901([&] {
(void)eraseName(c2_95721, NM(121));
(void)({ const Value t228902 = c2_95721; invoke(t228902, NM(40), SITE(143010), nullptr, uint32_t(0)); });
(void)({ const Value t228903 = hour_95728; set(self, NM(488), t228903, SITE(143011)); t228903; });
});
try {
(void)({ const Value t228905 = self; ({ const Value t228906[] = {c2_95721, Value(1200.0), Value(100000.0), made(SHAPE(2241), {({ const Value t228907 = get(self, NM(81), SITE(143012)); !t228907.none() ? t228907 : Value(0.0); }), Value(((m3_95727 * z_95722) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w16013, "", 1, {c2_95721, Value(n3_95723), Value(z_95722), q2_95720, Value(high4_95725), Value(k_95726)}, 2))}; invoke(t228905, NM(2040), SITE(143013), t228906, uint32_t(5)); }); });
}
 catch (Thrown& t228904) { (void)t228904; Value e_95762 = t228904.v;
(void)({ const Value t228908 = global(NM(2498), SITE(143014)); ({ const Value t228909[] = {TX(691), get(q2_95720, NM(91), SITE(143015)), get(e_95762, NM(2817), SITE(143016))}; invoke(t228908, NM(32), SITE(143017), t228909, uint32_t(3)); }); });
} }
(void)({ const Value t228910 = get(self, NM(522), SITE(143018)); ({ const Value t228911[] = {get(self, NM(2852), SITE(143019)), get(c2_95721, NM(1618), SITE(143020)), Value(({ double t228912 = Jmod(num(get(q2_95720, NM(126), SITE(143021))), 8.0); (t228912 * G.TREE_4154); })), Value(({ double t228913 = double(i32(num(get(q2_95720, NM(126), SITE(143022)))) >> (u32(3.0) & 31)); (t228913 * G.TREE_4154); })), Value(false)}; invoke(t228910, NM(204), SITE(143023), t228911, uint32_t(5)); }); });
return undefined;
}
// quad2 131528
Value f16178(Value o0_96543, Value h0_96544, Value k0_96545, Value o1_96546, Value h1_96547, Value k1_96548, Value col_96549, double k_96550, Value L5_96510, Value at19_96512, Value a2_96530, Value b_96531, Value o_96520) { if (missing(k_96550)) k_96550 = 3.0; 
return ({ const Value t230165 = L5_96510; ({ const Value t230166[] = {({ const Value t230167[] = {a2_96530, o0_96543, h0_96544}; call(at19_96512, undefined, t230167, uint32_t(3)); }), ({ const Value t230168[] = {b_96531, o1_96546, h1_96547}; call(at19_96512, undefined, t230168, uint32_t(3)); }), ({ const Value t230169[] = {b_96531, element(k1_96548, 0.0), element(k1_96548, 1.0)}; call(at19_96512, undefined, t230169, uint32_t(3)); }), ({ const Value t230170[] = {a2_96530, element(k0_96545, 0.0), element(k0_96545, 1.0)}; call(at19_96512, undefined, t230170, uint32_t(3)); }), col_96549, Value(k_96550), f16177(a2_96530, o_96520), f16177(b_96531, o_96520), f16177(b_96531, o_96520), f16177(a2_96530, o_96520)}; invoke(t230165, NM(1749), SITE(143769), t230166, uint32_t(10)); }); });
}
// tree 133011
Value w16273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97162 = c[0]; Value d_97163 = c[1]; Value h4_97164 = c[2]; Value t230971 = c[3]; if (t230971.undef()) t230971 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_97165 = t230971; 
(void)({ const Value t230972 = self; ({ const Value t230973[] = {X_97162, d_97163}; invoke(t230972, NM(81), SITE(144235), t230973, uint32_t(2)); }); });
(void)({ const Value t230974 = self; ({ const Value t230975[] = {Value((num(X_97162) - 0.22)), add(X_97162, Value(0.22)), Value((num(d_97163) - 0.2)), add(d_97163, Value(0.2)), Value(0.0), Value((num(h4_97164) * 0.5)), get(G.C2_4379, NM(52), SITE(144236))}; invoke(t230974, NM(476), SITE(144237), t230975, uint32_t(7)); }); });
{ double i_97166 = 0.0;
for (; (i_97166 < 6.0); (i_97166 = (i_97166 + 1.0))) {
{
Value a2_97167 = ({ double t230978 = (((i_97166 / 6.0) * M_PI) * 2.0); add(Value(t230978), ({ const Value t230977 = self; invoke(t230977, NM(61), SITE(144238), nullptr, uint32_t(0)); })); }); double q2_97168 = ((i_97166 == 5.0) ? 0.0 : (0.22 * num(h4_97164))); Value x_97169 = add(X_97162, Value((std::cos(num(a2_97167)) * q2_97168))); double r4_97170 = (num(h4_97164) * (0.21 + (0.07 * num(({ const Value t230979 = self; invoke(t230979, NM(61), SITE(144239), nullptr, uint32_t(0)); })))));
(void)({ const Value t230980 = self; ({ const Value t230981[] = {x_97169, Value(({ double t230983 = (num(h4_97164) * (0.62 + (0.16 * num(({ const Value t230982 = self; invoke(t230982, NM(61), SITE(144240), nullptr, uint32_t(0)); }))))); (t230983 + ((i_97166 == 5.0) ? (num(h4_97164) * 0.1) : 0.0)); })), add(d_97163, Value(((std::sin(num(a2_97167)) * q2_97168) * 0.7))), Value(r4_97170), ({ const Value t230984[] = {c2_97165, Value((0.78 + (0.3 * num(({ const Value t230985 = self; invoke(t230985, NM(61), SITE(144241), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t230984, uint32_t(2)); })}; invoke(t230980, NM(261), SITE(144242), t230981, uint32_t(5)); }); });
}
} }
return undefined;
}
// at19 136471
Value f16605(Value p_99026, Value o_99027, Value h4_99028, Value pt_99014) { 
return ({ const Value t234923[] = {p_99026, o_99027, Value((num(h4_99028) - num(get(p_99026, NM(542), SITE(146372)))))}; call(pt_99014, undefined, t234923, uint32_t(3)); });
}
Value w16605(const Call& c) { (void)c; const Value pt_99014 = c.fn->held_()[0]; return Value(f16605(c[0], c[1], c[2], pt_99014)); }
// function 136533
Value w16625(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99114 = c[0]; 
return Value((num(({ const Value t235054[] = {f3_99114}; call(o_99104, undefined, t235054, uint32_t(1)); })) - e_99108));
}
// function 136649
Value w16678(const Call& c) { (void)c;   const Value o_99320 = c.fn->held_()[0]; const Value e_99329 = c.fn->held_()[1];  Value f3_99331 = c[0]; 
return add(({ const Value t235288[] = {f3_99331}; call(o_99320, undefined, t235288, uint32_t(1)); }), e_99329);
}
// here3 137035
bool f16733(Value s2_99619, double a2_99589, double b_99590) { 
return (less(s2_99619, Value(a2_99589), 3) && less(s2_99619, Value(b_99590), 0));
}
// hang2 140339
Value w16864(const Call& c) { (void)c;     Value sc_100068 = c[0]; Value out10_100069 = c[1]; Value V5_100070 = c[2]; 
if (truthy(lengthOf(V5_100070, SITE(147832)))) {
(void)({ const Value t236747 = get(out10_100069, NM(663), SITE(147833)); ({ const Value t236748[] = {made(SHAPE(2308), {TX(965), get(out10_100069, NM(103), SITE(147834)), Value(true), Value(true), ({ const Value t236749 = get(sc_100068, NM(522), SITE(147835)); ({ const Value t236750[] = {TX(2617), ({ const Value t236751[] = {V5_100070}; construct(global(NM(205), SITE(147836)), t236751, uint32_t(1)); })}; invoke(t236749, NM(1889), SITE(147837), t236750, uint32_t(2)); }); }), made(SHAPE(2290), {f4925(sc_100068), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w16865, "free", 0, {}, 0))})})}; invoke(t236747, NM(2), SITE(147838), t236748, uint32_t(1)); }); });
}
return undefined;
}
// g 141024
double f16929(Value v_100260) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_100260)) * 1.7)), 0.8));
}
// soft7 143187
Value w17254(const Call& c) { (void)c;     Value u_102283 = c[0]; 
(void)(u_102283 = Value(Jmax(0.0, Jmin(1.0, num(u_102283)))));
return Value(({ double t241290 = ({ Value t241289 = u_102283; (num(t241289) * num(u_102283)); }); (t241290 * (3.0 - (2.0 * num(u_102283)))); }));
}
// people 143764
Value w17314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_102569 = get(self, NM(171), SITE(152975));
if (truthy(({ const Value t242161 = get(o_102569, NM(1963), SITE(152976)); !truthy(t242161) ? t242161 : Value(!truthy(get(o_102569, NM(1930), SITE(152977)))); }))) {
{
(void)({ const bool t242162 = true; set(o_102569, NM(1930), Value(t242162), SITE(152978)); t242162; });
if (truthy(get(o_102569, NM(761), SITE(152979)))) {
{
(void)({ const Value t242163 = get(self, NM(186), SITE(152980)); invoke(t242163, NM(40), SITE(152981), nullptr, uint32_t(0)); });
(void)({ const Value t242164 = null; set(o_102569, NM(761), t242164, SITE(152982)); t242164; });
}
} else {
{
(void)({ const Value t242165 = get(self, NM(186), SITE(152983)); invoke(t242165, NM(119), SITE(152984), nullptr, uint32_t(0)); });
(void)({ const Value t242166 = get(self, NM(186), SITE(152985)); ({ const Value t242167[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242166, NM(120), SITE(152986), t242167, uint32_t(4)); }); });
(void)({ const Value t242168 = get(self, NM(186), SITE(152987)); invoke(t242168, NM(121), SITE(152988), nullptr, uint32_t(0)); });
}
}
}
}
return Value(!!truthy(get(o_102569, NM(172), SITE(152989))));
}
// function 144051
Value w17325(const Call& c) { (void)c;     Value v_102609 = c[0]; 
return Value(Jround(num(v_102609)));
}
// pools 146588
Value w17541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103552 = c[0]; Value K2_103553 = c[1]; Value s2_103554 = c[2]; 
Value dark5_103555 = ({ const Value t244291 = get(get(K2_103553, NM(207), SITE(154717)), NM(65), SITE(154718)); truthy(t244291) ? t244291 : Value(0.0); });
if (truthy(({ const bool t244296 = less(dark5_103555, Value(0.06), 0); t244296 ? Value(t244296) : ({ const bool t244295 = !truthy(get(A3_103552, NM(606), SITE(154719))); !t244295 ? Value(t244295) : ({ const Value t244294 = get(K2_103553, NM(503), SITE(154720)); truthy(t244294) ? t244294 : Value((!truthy(({ const Value t244292[] = {get(A3_103552, NM(4), SITE(154721)), add(s2_103554, Value(60.0))}; call(G.glowOf2_1039, undefined, t244292, uint32_t(2)); })) && !truthy(({ const Value t244293[] = {get(A3_103552, NM(4), SITE(154722)), s2_103554}; call(G.glowOf2_1039, undefined, t244293, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_103556 = (truthy(get(A3_103552, NM(606), SITE(154725))) ? ({ Value t244297 = get(A3_103552, NM(4), SITE(154723)); double t244298 = (num(s2_103554) - 4.0); f5294(t244297, t244298, add(s2_103554, Value(260.0))); }) : ({ Value t244299 = get(A3_103552, NM(4), SITE(154724)); double t244300 = (num(s2_103554) - 4.0); f395(t244299, t244300, add(s2_103554, Value(260.0))); }));
if (!truthy(lengthOf(l_103556, SITE(154726)))) {
return undefined;
}
const Value t244301 = self; needObject(t244301); Value gl_103557 = get(t244301, NM(522), SITE(154727)); Value g_103558 = get(gl_103557, NM(127), SITE(154728)); Value w_103559 = get(A3_103552, NM(4), SITE(154729)); const Value t244302 = A3_103552; needObject(t244302); Value T6_103560 = get(t244302, NM(1556), SITE(154730)); Value eye5_103561 = get(t244302, NM(287), SITE(154731)); Value F6_103562 = ({ const Value t244304 = self; Value t244303 = get(t244304, NM(549), SITE(154732)); if (!truthy(t244303)) { t244303 = ({ const Value t244305[] = {Value((54.0 * 96.0))}; construct(global(NM(205), SITE(154734)), t244305, uint32_t(1)); }); set(t244304, NM(549), t244303, SITE(154733)); } t244303; });
Box* n3_103563 = box(Value(0.0));

for (Walk t244306(l_103556); t244306.next();) { Value q2_103575 = t244306.now();
{
if (less(n3_103563->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t244307(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t244307.next();) { const Value t244308 = listOf(t244307.now()); Value u_103576 = element(t244308, 0.0); Value v_103577 = element(t244308, 1.0);
(void)({ Value t244311 = ({ Value t244309 = get(q2_103575, NM(477), SITE(154735)); add(t244309, Value((num(u_103576) * num(get(q2_103575, NM(61), SITE(154736)))))); }); Value t244312 = ({ Value t244310 = get(q2_103575, NM(171), SITE(154737)); add(t244310, Value((num(v_103577) * num(get(q2_103575, NM(64), SITE(154738)))))); }); Value t244313 = get(q2_103575, NM(186), SITE(154739)); f17542(t244311, t244312, u_103576, v_103577, t244313, get(q2_103575, NM(60), SITE(154740)), T6_103560, n3_103563, eye5_103561, F6_103562, w_103559, dark5_103555); });
}
}
}
Value cull_103565 = ({ const Value t244314 = g_103558; ({ const Value t244315[] = {get(g_103558, NM(3580), SITE(154741))}; invoke(t244314, NM(3581), SITE(154742), t244315, uint32_t(1)); }); });
(void)({ const Value t244316 = g_103558; ({ const Value t244317[] = {get(g_103558, NM(3580), SITE(154743))}; invoke(t244316, NM(1983), SITE(154744), t244317, uint32_t(1)); }); });
(void)({ const Value t244318 = g_103558; ({ const Value t244319[] = {Value(false)}; invoke(t244318, NM(1827), SITE(154745), t244319, uint32_t(1)); }); });
(void)({ const Value t244320 = g_103558; ({ const Value t244321[] = {get(g_103558, NM(3544), SITE(154746)), get(g_103558, NM(3582), SITE(154747))}; invoke(t244320, NM(3583), SITE(154748), t244321, uint32_t(2)); }); });
(void)({ const Value t244322 = gl_103557; ({ const Value t244323[] = {TX(13958)}; invoke(t244322, NM(839), SITE(154749), t244323, uint32_t(1)); }); });
(void)({ const Value t244324 = g_103558; ({ const Value t244325[] = {element(get(get(get(get(gl_103557, NM(124), SITE(154750)), NM(524), SITE(154751)), NM(125), SITE(154752)), NM(81), SITE(154753)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t244324, NM(1828), SITE(154754), t244325, uint32_t(4)); }); });
(void)({ const Value t244326 = gl_103557; ({ const Value t244327[] = {TX(13958), F6_103562, Value((num(n3_103563->v) * 9.0))}; invoke(t244326, NM(1015), SITE(154755), t244327, uint32_t(3)); }); });
(void)({ const Value t244328 = g_103558; ({ const Value t244329[] = {Value(true)}; invoke(t244328, NM(1827), SITE(154756), t244329, uint32_t(1)); }); });
(void)({ const Value t244330 = g_103558; ({ const Value t244331[] = {get(g_103558, NM(3544), SITE(154757)), get(g_103558, NM(3545), SITE(154758))}; invoke(t244330, NM(3583), SITE(154759), t244331, uint32_t(2)); }); });
if (truthy(cull_103565)) {
(void)({ const Value t244332 = g_103558; ({ const Value t244333[] = {get(g_103558, NM(3580), SITE(154760))}; invoke(t244332, NM(1826), SITE(154761), t244333, uint32_t(1)); }); });
}
(void)({ const Value t244334 = gl_103557; ({ const Value t244335[] = {TX(2617)}; invoke(t244334, NM(839), SITE(154762), t244335, uint32_t(1)); }); });
return undefined;
}
// function 147686
Value w17591(const Call& c) { (void)c;   const Value o_103896 = c.fn->held_()[0];  Value p_103898 = c[0]; 
return listed({glue({TX(72), get(o_103896, NM(152), SITE(155532)), TX(115), get(p_103898, NM(126), SITE(155533)), get(p_103898, NM(186), SITE(155534)), (truthy(get(o_103896, NM(680), SITE(155535))) ? TX(246) : TX(2))}), made(SHAPE(2400), {get(o_103896, NM(152), SITE(155536)), Value(!!truthy(get(o_103896, NM(680), SITE(155537)))), ({ Obj* t245235 = object(1); copyInto(t245235, p_103898); Value{t245235}; })})});
}
// function 149212
Value w17734(const Call& c) { Globals& G = *now_; (void)c;   const Value i_104662 = c.fn->held_()[0];  Value v_104663 = c[0]; Value k_104664 = c[1]; 
return ({ const Value t247632[] = {Value((num(v_104663) / Jmax(0.04, num(element(get(i_104662, NM(66), SITE(157700)), k_104664))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247632, uint32_t(3)); });
}
// body 149516
Value w17757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_104891 = c[0]; Value p_104892 = c[1]; Value a2_104893 = c[2]; Value pitch_104894 = c[3]; Value roll5_104895 = c[4]; Value lamps4_104896 = c[5]; Value K2_104897 = c[6]; Value L5_104898 = c[7]; Value cheap_104899 = c[8]; Value bent2_104900 = c[9]; Value who3_104901 = c[10]; 
Value gl_104902 = get(self, NM(522), SITE(158159)); Value g_104903 = get(gl_104902, NM(127), SITE(158160)); Value e_104904 = get(self, NM(287), SITE(158161)); Value at19_104905 = listed({Value(({ Value t248152 = element(p_104892, 0.0); (num(t248152) - num(element(e_104904, 0.0))); })), Value(({ Value t248153 = element(p_104892, 1.0); (num(t248153) - num(element(e_104904, 1.0))); })), Value(({ Value t248154 = element(p_104892, 2.0); (num(t248154) - num(element(e_104904, 2.0))); }))}); Value turn8_104906 = ({ const Value t248155[] = {a2_104893, pitch_104894, roll5_104895}; call(G.turnOf3_4755, undefined, t248155, uint32_t(3)); }); Value sun_104907 = get(get(K2_104897, NM(602), SITE(158162)), NM(575), SITE(158163));
if (truthy(get(self, NM(12), SITE(158164)))) {
{ double i_104910 = 0.0;
for (; (i_104910 < 3.0); (i_104910 = (i_104910 + 1.0))) {
(void)({ const Value t248157 = turn8_104906; const Value t248158 = Value(i_104910); const Value t248159 = element(t248157, t248158); const double t248160 = (num(t248159) * (-1.0)); put(t248157, t248158, Value(t248160)); t248160; });
} }
}
if (!equal(cheap_104899, Value(2.0))) {
{
(void)({ const Value t248161 = self; ({ const Value t248162[] = {at19_104905, turn8_104906, sh4_104891, Value((0.34 + (0.3 * num(get(L5_104898, NM(575), SITE(158165))))))}; invoke(t248161, NM(239), SITE(158166), t248162, uint32_t(4)); }); });
}
}
if (equal(cheap_104899, Value(3.0))) {
return undefined;
}
Value po_104908 = ({ const Value t248164 = self; Value t248163 = get(t248164, NM(3416), SITE(158167)); if (!truthy(t248163)) { t248163 = ({ const Value t248165[] = {Value(16.0)}; construct(global(NM(205), SITE(158169)), t248165, uint32_t(1)); }); set(t248164, NM(3416), t248163, SITE(158168)); } t248163; });
Value pc_104909 = ({ const Value t248167 = self; Value t248166 = get(t248167, NM(3670), SITE(158170)); if (!truthy(t248166)) { t248166 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t248167, NM(3670), t248166, SITE(158171)); } t248166; });
(void)({ const Value t248168 = po_104908; ({ const Value t248169[] = {Value(0.0)}; invoke(t248168, NM(204), SITE(158172), t248169, uint32_t(1)); }); });
(void)({ const Value t248170 = self; ({ const Value t248171[] = {at19_104905, po_104908, pc_104909, L5_104898, cheap_104899, Value(equal(sh4_104891, ({ Value t248173; t248173 = ({ const Value t248174 = get(get(self, NM(1186), SITE(158173)), NM(1062), SITE(158174)); if (t248174.none()) goto L248172; get(t248174, NM(124), SITE(158175)); }); L248172: t248173; }))), (truthy(({ const Value t248177 = get(sh4_104891, NM(212), SITE(158177)); !truthy(t248177) ? t248177 : Value(!truthy(cheap_104899)); })) ? ({ const Value t248175 = self; ({ const Value t248176[] = {at19_104905}; invoke(t248175, NM(3671), SITE(158176), t248176, uint32_t(1)); }); }) : Value(0.0))}; invoke(t248170, NM(3672), SITE(158178), t248171, uint32_t(7)); }); });
(void)({ const Value t248178 = gl_104902; ({ const Value t248179[] = {get(sh4_104891, NM(1434), SITE(158179))}; invoke(t248178, NM(1128), SITE(158180), t248179, uint32_t(1)); }); });
(void)({ const Value t248180 = gl_104902; ({ const Value t248181[] = {TX(2743), made(SHAPE(2433), {Value(0.0), turn8_104906, ({ const Value t248185 = ({ Value t248183; t248183 = ({ const Value t248184 = bent2_104900; if (t248184.none()) goto L248182; get(t248184, NM(60), SITE(158181)); }); L248182: t248183; }); truthy(t248185) ? t248185 : G.NONE9_4959; }), ({ const Value t248189 = ({ Value t248187; t248187 = ({ const Value t248188 = bent2_104900; if (t248188.none()) goto L248186; get(t248188, NM(129), SITE(158182)); }); L248186: t248187; }); truthy(t248189) ? t248189 : G.NONE9_4959; }), po_104908, pc_104909, Value(1.0), Value(1.0), get(sh4_104891, NM(6), SITE(158183)), get(sh4_104891, NM(328), SITE(158184)), lamps4_104896, get(sh4_104891, NM(1771), SITE(158185)), listed({Value(({ double t248190 = std::sin(num(get(sun_104907, NM(608), SITE(158186)))); (t248190 * std::cos(num(get(sun_104907, NM(605), SITE(158187))))); })), Value(Jmax(0.05, std::sin(num(get(sun_104907, NM(605), SITE(158188)))))), Value(({ double t248191 = (-std::cos(num(get(sun_104907, NM(608), SITE(158189))))); (t248191 * std::cos(num(get(sun_104907, NM(605), SITE(158190))))); }))}), get(L5_104898, NM(575), SITE(158191)), Value((equal(cheap_104899, Value(2.0)) ? 0.0 : 1.0)), get(sh4_104891, NM(140), SITE(158192)), Value(5.0), G.NONE9_4959, get(self, NM(2423), SITE(158193)), get(self, NM(882), SITE(158194)), (truthy(get(sh4_104891, NM(212), SITE(158197))) ? ({ const Value t248192 = self; ({ const Value t248193[] = {at19_104905, turn8_104906, who3_104901, get(sh4_104891, NM(1943), SITE(158195))}; invoke(t248192, NM(3676), SITE(158196), t248193, uint32_t(4)); }); }) : Value(0.0))})}; invoke(t248180, NM(839), SITE(158198), t248181, uint32_t(2)); }); });
if (truthy(({ const Value t248198 = ({ const Value t248194 = get(sh4_104891, NM(160), SITE(158199)); !truthy(t248194) ? t248194 : element(get(self, NM(3646), SITE(158200)), 0.0); }); !truthy(t248198) ? t248198 : Value(equal(sh4_104891, ({ Value t248196; t248196 = ({ const Value t248197 = get(get(self, NM(1186), SITE(158201)), NM(1062), SITE(158202)); if (t248197.none()) goto L248195; get(t248197, NM(124), SITE(158203)); }); L248195: t248196; }))); }))) {
{
(void)({ const Value t248199 = gl_104902; ({ const Value t248200[] = {TX(14014), get(self, NM(3646), SITE(158204))}; invoke(t248199, NM(76), SITE(158205), t248200, uint32_t(2)); }); });
(void)({ const Value t248201 = gl_104902; ({ const Value t248202[] = {TX(4898), get(sh4_104891, NM(160), SITE(158206))}; invoke(t248201, NM(76), SITE(158207), t248202, uint32_t(2)); }); });
(void)({ const Value t248203 = gl_104902; ({ const Value t248204[] = {TX(14015), get(get(gl_104902, NM(2065), SITE(158208)), NM(603), SITE(158209))}; invoke(t248203, NM(76), SITE(158210), t248204, uint32_t(2)); }); });
}
}
(void)({ const Value t248205 = gl_104902; ({ const Value t248206[] = {TX(759), at19_104905}; invoke(t248205, NM(76), SITE(158211), t248206, uint32_t(2)); }); });
if ((!truthy(get(sh4_104891, NM(212), SITE(158212))) && !truthy(cheap_104899))) {
{
(void)({ const Value t248207 = g_104903; ({ const Value t248208[] = {get(g_104903, NM(3580), SITE(158213))}; invoke(t248207, NM(1826), SITE(158214), t248208, uint32_t(1)); }); });
(void)({ const Value t248209 = g_104903; ({ const Value t248210[] = {(truthy(get(self, NM(12), SITE(158217))) ? get(g_104903, NM(3677), SITE(158215)) : get(g_104903, NM(3678), SITE(158216)))}; invoke(t248209, NM(3679), SITE(158218), t248210, uint32_t(1)); }); });
(void)({ const Value t248211 = gl_104902; ({ const Value t248212[] = {get(sh4_104891, NM(1889), SITE(158219))}; invoke(t248211, NM(451), SITE(158220), t248212, uint32_t(1)); }); });
(void)({ const Value t248213 = g_104903; ({ const Value t248214[] = {get(g_104903, NM(3580), SITE(158221))}; invoke(t248213, NM(1983), SITE(158222), t248214, uint32_t(1)); }); });
}
}
(void)({ const Value t248215 = gl_104902; ({ const Value t248216[] = {TX(965), Value(0.0)}; invoke(t248215, NM(76), SITE(158223), t248216, uint32_t(2)); }); });
(void)({ const Value t248217 = gl_104902; ({ const Value t248218[] = {get(sh4_104891, NM(1889), SITE(158224))}; invoke(t248217, NM(451), SITE(158225), t248218, uint32_t(1)); }); });
return undefined;
}
// line10 150734
Value w17869(const Call& c) { (void)c;   const Value x_105656 = c.fn->held_()[0];  Value l_105703 = restArgs(c, 0); 
(void)({ const Value t250024 = x_105656; invoke(t250024, NM(119), SITE(159830), nullptr, uint32_t(0)); });
(void)({ const Value t250025 = l_105703; ({ const Value t250026[] = {Value(function(w17870, "", 2, {x_105656}, 2))}; invoke(t250025, NM(21), SITE(159831), t250026, uint32_t(1)); }); });
return undefined;
}
// bag 150936
Value w17875(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_8175;
}
// paper 151017
Value w17883(const Call& c) { (void)c;     Value c2_105741 = c[0]; Value w_105742 = c[1]; Value h4_105743 = c[2]; 
(void)(c2_105741 = ({ const Value t250055 = c2_105741; truthy(t250055) ? t250055 : ({ const Value t250053 = global(NM(5), SITE(159837)); ({ const Value t250054[] = {TX(19)}; invoke(t250053, NM(41), SITE(159838), t250054, uint32_t(1)); }); }); }));
if ((less(get(c2_105741, NM(29), SITE(159839)), w_105742, 0) || less(get(c2_105741, NM(42), SITE(159840)), h4_105743, 0))) {
{
(void)({ Value t250057 = c2_105741; ({ const double t250056 = Jmax(num(get(c2_105741, NM(29), SITE(159841))), num(w_105742)); set(t250057, NM(29), Value(t250056), SITE(159842)); t250056; }); });
(void)({ Value t250059 = c2_105741; ({ const double t250058 = Jmax(num(get(c2_105741, NM(42), SITE(159843))), num(h4_105743)); set(t250059, NM(42), Value(t250058), SITE(159844)); t250058; }); });
}
}
return c2_105741;
}
// clap 151418
Value w17925(const Call& c) { Globals& G = *now_; (void)c;     Value o_105937 = c[0]; Value u_105938 = c[1]; 
(void)({ const Value t250400[] = {o_105937, Value(G.STAND2_5034), Value((-2.0)), Value((-6.0)), TX(14028), TX(14028)}; call(G.pose3_5050, undefined, t250400, uint32_t(6)); });
double s2_105939 = (std::fabs(std::sin(((num(u_105938) * G.TAU63_5010) * 1.9))) * 0.1);
(void)({ const Value t250401 = o_105937; const Value t250402 = Value(10.0); const Value t250403 = element(t250401, t250402); const Value t250404 = add(t250403, Value(s2_105939)); put(t250401, t250402, t250404); t250404; });
(void)({ const Value t250405 = o_105937; const Value t250406 = Value(12.0); const Value t250407 = element(t250405, t250406); const double t250408 = (num(t250407) - s2_105939); put(t250405, t250406, Value(t250408)); t250408; });
return undefined;
}
// function 152910
Value w18021(const Call& c) { (void)c;     Value h4_106510 = c[0]; 
return h4_106510;
}
// body3 153368
Value f18039(Value x_106723, Value l_106737, Value r4_106738) { 
(void)({ const Value t253140 = x_106723; invoke(t253140, NM(119), SITE(162361), nullptr, uint32_t(0)); });
for (Walk t253141(l_106737); t253141.next();) { Value p_106745 = t253141.now();
(void)({ const Value t253142 = x_106723; ({ const Value t253143[] = {element(p_106745, 0.0), element(p_106745, 1.0)}; invoke(t253142, NM(276), SITE(162362), t253143, uint32_t(2)); }); });
}
{ Value i_106746 = lengthOf(r4_106738, SITE(162363));
for (; truthy(({ const double t253145 = num(i_106746); i_106746 = Value((t253145 - 1.0)); t253145; })); ) {
(void)({ const Value t253146 = x_106723; ({ const Value t253147[] = {element(element(r4_106738, i_106746), 0.0), element(element(r4_106738, i_106746), 1.0)}; invoke(t253146, NM(276), SITE(162364), t253147, uint32_t(2)); }); });
} }
(void)({ const Value t253148 = x_106723; invoke(t253148, NM(277), SITE(162365), nullptr, uint32_t(0)); });
return undefined;
}
// climbs 153480
Value w18052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106806 = c[0]; 
return Value((!!truthy(get(a2_106806, NM(124), SITE(162443))) && equal(get(get(a2_106806, NM(124), SITE(162444)), NM(1127), SITE(162445)), TX(14032))));
}
// flames 153783
Value w18066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106925 = c[0]; Value v_106926 = c[1]; 
(void)({ Value t253665 = ({ const Value t253658 = v_106926; ({ const Value t253659[] = {({ Value t253660 = get(self, NM(321), SITE(162771)); add(t253660, get(get(self, NM(186), SITE(162772)), NM(2134), SITE(162773))); })}; invoke(t253658, NM(477), SITE(162774), t253659, uint32_t(1)); }); }); double t253666 = ({ Value t253663 = get(v_106926, NM(8), SITE(162775)); (num(t253663) - ({ double t253662 = ({ double t253661 = (truthy(get(self, NM(2195), SITE(162778))) ? (0.55 - (0.3 * num(get(get(self, NM(2195), SITE(162776)), NM(2910), SITE(162777))))) : 0.62); (t253661 * num(get(get(self, NM(3449), SITE(162779)), NM(227), SITE(162780)))); }); (t253662 * num(get(v_106926, NM(152), SITE(162781)))); })); }); Value t253667 = get(v_106926, NM(152), SITE(162782)); Value t253668 = get(self, NM(1318), SITE(162783)); Value t253669 = get(self, NM(502), SITE(162784)); double t253670 = (num(get(self, NM(578), SITE(162785))) * 0.35); f4786(x_106925, t253665, t253666, t253667, t253668, t253669, t253670, 1.0, ({ const Value t253664 = get(self, NM(296), SITE(162786)); truthy(t253664) ? t253664 : Value(0.0); })); });
return undefined;
}
// paint 154977
Value w18179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107620 = c[0]; Value rival_107621 = c[1]; Value dt_107622 = c[2]; 
if (truthy(({ const bool t255420 = !truthy(get(self, NM(1595), SITE(164481))); !t255420 ? Value(t255420) : ({ const Value t255415 = get(get(self, NM(103), SITE(164482)), NM(746), SITE(164483)); ({ const Value t255416[] = {({ const Value t255417 = G.TICK_248; invoke(t255417, NM(81), SITE(164484), nullptr, uint32_t(0)); }), ({ const Value t255419 = get(t_107620, NM(1519), SITE(164485)); !t255419.none() ? t255419 : Value((num(({ const Value t255418 = get(t_107620, NM(1991), SITE(164486)); truthy(t255418) ? t255418 : Value(0.0); })) / 3.6)); })}; invoke(t255415, NM(681), SITE(164487), t255416, uint32_t(2)); }); }); }))) {
(void)({ const Value t255421 = get(self, NM(103), SITE(164488)); invoke(t255421, NM(1960), SITE(164489), nullptr, uint32_t(0)); });
}
{
Value A3_107674 = get(self, NM(756), SITE(164490)); Value B14_107675 = get(get(global(NM(5), SITE(164491)), NM(6), SITE(164492)), NM(18), SITE(164493));
(void)({ const Value t255422 = G.EYE_113; const Value t255424 = get(t255422, NM(36), SITE(164494)); const Value t255425 = add(t255424, Value(((truthy(({ const Value t255432 = A3_107674; !truthy(t255432) ? t255432 : Value(!truthy(({ const Value t255430 = B14_107675; ({ const Value t255431[] = {TX(2646)}; invoke(t255430, NM(2082), SITE(164497), t255431, uint32_t(1)); }); }))); })) ? ({ Value t255429 = ({ const Value t255426[] = {Value((((num(({ Value t255428 = ({ Value t255427 = element(A3_107674, 0.0); add(t255427, element(A3_107674, 1.0)); }); add(t255428, element(A3_107674, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_5111, undefined, t255426, uint32_t(1)); }); (num(t255429) - num(get(G.EYE_113, NM(36), SITE(164495)))); }) : (-num(get(G.EYE_113, NM(36), SITE(164496))))) * 0.06))); set(t255422, NM(36), t255425, SITE(164498)); t255425; });
Value on15_107676 = ({ const Value t255433 = B14_107675; ({ const Value t255434[] = {TX(290)}; invoke(t255433, NM(2082), SITE(164499), t255434, uint32_t(1)); }); });
if ((truthy(on15_107676) ? less(get(G.EYE_113, NM(36), SITE(164500)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(164501)), Value(0.65), 1))) {
(void)({ const Value t255435 = B14_107675; ({ const Value t255436[] = {TX(290), Value(!truthy(on15_107676))}; invoke(t255435, NM(19), SITE(164502), t255436, uint32_t(2)); }); });
}
}
Value x_107623 = ({ const Value t255437 = get(self, NM(103), SITE(164503)); invoke(t255437, NM(1285), SITE(164504), nullptr, uint32_t(0)); });
if ((!truthy(x_107623) || !truthy(get(self, NM(1556), SITE(164505))))) {
return undefined;
}
const Value t255438 = get(self, NM(103), SITE(164506)); needObject(t255438); Value w_107624 = get(t255438, NM(4), SITE(164507)); Value h4_107625 = get(t255438, NM(140), SITE(164508)); Value hh_107626 = add(h4_107625, get(get(self, NM(103), SITE(164509)), NM(394), SITE(164510))); Value FIN_107627 = get(get(self, NM(1556), SITE(164511)), NM(1852), SITE(164512)); Value end2_107628 = add(FIN_107627, get(get(self, NM(1556), SITE(164513)), NM(2023), SITE(164514))); Value pos_107629 = ({ const Value t255439 = get(t_107620, NM(1911), SITE(164515)); truthy(t255439) ? t255439 : Value(0.0); }); Value f3_107630 = ({ const Value t255440 = self; invoke(t255440, NM(386), SITE(164516), nullptr, uint32_t(0)); }); Value wide4_107631 = get(f3_107630, NM(62), SITE(164517)); Value menus_107632 = ({ const Value t255445 = ({ const Value t255441 = get(get(global(NM(5), SITE(164518)), NM(6), SITE(164519)), NM(18), SITE(164520)); ({ const Value t255442[] = {TX(5356)}; invoke(t255441, NM(2082), SITE(164521), t255442, uint32_t(1)); }); }); truthy(t255445) ? t255445 : Value(!truthy(({ const Value t255443 = get(get(global(NM(5), SITE(164522)), NM(6), SITE(164523)), NM(18), SITE(164524)); ({ const Value t255444[] = {TX(5196)}; invoke(t255443, NM(2082), SITE(164525), t255444, uint32_t(1)); }); }))); }); bool over25_107633 = (!truthy(wide4_107631) && less(get(f3_107630, NM(13), SITE(164526)), Value(0.0), 1)); double mapH_107634 = (truthy(wide4_107631) ? 48.0 : (truthy(({ const Value t255447 = get(G.HUD_71, NM(551), SITE(164527)); !truthy(t255447) ? t255447 : Value(!truthy(({ const Value t255446 = get(G.HUD_71, NM(147), SITE(164528)); !truthy(t255446) ? t255446 : Value(less(global(NM(10), SITE(164529)), Value(680.0), 1)); }))); })) ? 0.0 : (over25_107633 ? 50.0 : Jmin(58.0, (num(h4_107625) * 0.34))))); Value menu_107635 = ({ const Value t255448 = wide4_107631; !truthy(t255448) ? t255448 : menus_107632; }); Value veil4_107636 = ({ const Value t255452 = (({ Value t255451 = get(self, NM(1052), SITE(164532)); equal(t255451, ({ 0.0; undefined; })); }) ? Value(num(menus_107632)) : ({ Value t255450 = get(self, NM(1052), SITE(164530)); add(t255450, Value(({ double t255449 = (num(menus_107632) - num(get(self, NM(1052), SITE(164531)))); (t255449 * Jmin(1.0, (num(dt_107622) * 6.0))); }))); })); set(self, NM(1052), t255452, SITE(164533)); t255452; }); Value roof6_107637 = ({ const Value t255457 = ({ const Value t255454 = ({ const bool t255453 = over25_107633; !t255453 ? Value(t255453) : Value(mapH_107634); }); !truthy(t255454) ? t255454 : Value(!truthy(get(f3_107630, NM(260), SITE(164534)))); }); !truthy(t255457) ? t255457 : ({ const Value t255455 = get(get(global(NM(5), SITE(164535)), NM(6), SITE(164536)), NM(18), SITE(164537)); ({ const Value t255456[] = {TX(5117)}; invoke(t255455, NM(2082), SITE(164538), t255456, uint32_t(1)); }); }); }); double crown3_107638 = (over25_107633 ? ({ Value t255458 = get(f3_107630, NM(13), SITE(164539)); (num(t255458) - num((truthy(roof6_107637) ? add(get(f3_107630, NM(1494), SITE(164540)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side8_107639 = ({ const Value t255465 = ({ const Value t255460 = ({ const Value t255459 = wide4_107631; !truthy(t255459) ? t255459 : Value(!truthy(get(f3_107630, NM(58), SITE(164541)))); }); !truthy(t255460) ? t255460 : get(self, NM(1849), SITE(164542)); }); !truthy(t255465) ? t255465 : Value(equal(({ Value t255462; t255462 = get(({ const Value t255463 = self; const Value t255464 = get(t255463, NM(3851), SITE(164543)); if (t255464.none()) goto L255461; call(t255464, t255463, nullptr, uint32_t(0)); }), NM(1456), SITE(164544)); L255461: t255462; }), Value(0.0))); }); Value map_107640 = Value(function(w18180, "map", 0, {roof6_107637, Value(over25_107633), Value(mapH_107634), h4_107625, Value(crown3_107638), menu_107635, wide4_107631, t_107620, x_107623, w_107624, f3_107630, rival_107621, end2_107628, FIN_107627, side8_107639, self}, 2));
if ((!truthy(wide4_107631) && !over25_107633)) {
(void)call(map_107640, undefined, nullptr, uint32_t(0));
}
Value top3_107641 = (truthy(wide4_107631) ? Value(4.0) : (over25_107633 ? add(get(f3_107630, NM(13), SITE(164545)), Value((truthy(mapH_107634) ? 68.0 : 16.0))) : Value((mapH_107634 + 10.0)))); double high4_107642 = (over25_107633 ? 0.0 : (num(top3_107641) - 4.0)); double H7_107643 = (num(h4_107625) - num(top3_107641)); Value tall2_107644 = ({ const Value t255466 = wide4_107631; truthy(t255466) ? t255466 : Value((H7_107643 > 230.0)); }); Value sky3_107645 = (truthy(wide4_107631) ? get(f3_107630, NM(13), SITE(164546)) : (over25_107633 ? Value(((crown3_107638 + mapH_107634) + 8.0)) : top3_107641)); double k0_107646 = ({ Value t255469 = (truthy(wide4_107631) ? ({ const Value t255467[] = {Value((num(w_107624) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_5111, undefined, t255467, uint32_t(3)); }) : Value((truthy(tall2_107644) ? 17.0 : (less(w_107624, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t255469), (((H7_107643 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t255468 = G.ART2_708; element(t255468, get(self, NM(83), SITE(164547))); }), NM(42), SITE(164548)))))); }); Value sc_107647 = get(self, NM(2202), SITE(164549)); bool on14_107648 = less(get(sc_107647, NM(702), SITE(164550)), Value(0.0), 1);
(void)({ const Value t255470 = sc_107647; ({ const Value t255471[] = {t_107620, dt_107622, pos_107629}; invoke(t255470, NM(681), SITE(164551), t255471, uint32_t(3)); }); });
Value cam_107649 = ({ const Value t255472 = self; ({ const Value t255473[] = {({ const Value t255474 = sc_107647; invoke(t255474, NM(1522), SITE(164552), nullptr, uint32_t(0)); }), t_107620, dt_107622, w_107624, Value(k0_107646)}; invoke(t255472, NM(3852), SITE(164553), t255473, uint32_t(5)); }); }); Value mo_107650 = get(self, NM(1452), SITE(164554)); Value a2_107651 = ({ Value t255475 = G.ART2_708; element(t255475, get(self, NM(83), SITE(164555))); }); Value at19_107652 = (on14_107648 ? get(cam_107649, NM(81), SITE(164556)) : Value(0.36)); bool quiet4_107653 = ((std::fabs((num(get(cam_107649, NM(1453), SITE(164557))) - 1.0)) < 0.02) && less(get(t_107620, NM(1912), SITE(164558)), Value(4.0), 0));
(void)({ const Value t255476 = mo_107650; ({ const Value t255477[] = {t_107620, dt_107622, made(SHAPE(2503), {at19_107652, Value(Jmin(0.3, ((num(lengthOf(a2_107651, SITE(164559))) * k0_107646) / num(w_107624)))), Value(0.08), get(element(get(a2_107651, NM(236), SITE(164560)), 0.0), NM(61), SITE(164561)), Value(0.1)})}; invoke(t255476, NM(681), SITE(164562), t255477, uint32_t(3)); }); });
Value hold4_107654 = ({ const Value t255478 = mo_107650; ({ const Value t255479[] = {(truthy(({ const Value t255481 = ({ const Value t255480 = rival_107621; !truthy(t255480) ? t255480 : Value(less(get(t_107620, NM(1912), SITE(164564)), Value(2.0), 3)); }); !truthy(t255481) ? t255481 : Value(quiet4_107653); })) ? Value((num(get(rival_107621, NM(1911), SITE(164563))) - num(pos_107629))) : null), Value(k0_107646), w_107624, at19_107652, lengthOf(a2_107651, SITE(164565)), dt_107622}; invoke(t255478, NM(99), SITE(164566), t255479, uint32_t(6)); }); }); double near15_107655 = (truthy(wide4_107631) ? (num(h4_107625) * num(get(f3_107630, NM(433), SITE(164567)))) : ({ Value t255485 = add(top3_107641, Value(({ double t255482 = (H7_107643 - num(get(f3_107630, NM(434), SITE(164568)))); (t255482 * (less(get(G.HUD_71, NM(551), SITE(164569)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Value t255486 = ((less(get(f3_107630, NM(159), SITE(164571)), Value(200.0), 1) && !truthy(get(self, NM(1849), SITE(164572)))) ? Value((num(get(f3_107630, NM(159), SITE(164570))) - 16.0)) : h4_107625); Jmin(Jmin(num(t255485), num(t255486)), num(((((over25_107633 && !truthy(get(self, NM(1849), SITE(164575)))) && less(get(G.HUD_71, NM(551), SITE(164576)), Value(3.0), 0)) && !truthy(({ const Value t255483 = get(get(global(NM(5), SITE(164577)), NM(6), SITE(164578)), NM(18), SITE(164579)); ({ const Value t255484[] = {TX(1949)}; invoke(t255483, NM(2082), SITE(164580), t255484, uint32_t(1)); }); }))) ? Value((truthy(get(G.HUD_71, NM(551), SITE(164574))) ? ((num(h4_107625) - num(get(f3_107630, NM(434), SITE(164573)))) - 40.0) : (num(h4_107625) - 40.0))) : h4_107625))); })); bool flat22_107656 = ((over25_107633 && !truthy(get(self, NM(1849), SITE(164581)))) && !truthy(get(G.HUD_71, NM(551), SITE(164582)))); double room9_107657 = ({ double t255487 = (near15_107655 - num(sky3_107645)); (t255487 - (less(global(NM(10), SITE(164583)), Value(680.0), 1) ? 52.0 : 46.0)); }); double most2_107658 = (flat22_107656 ? (((room9_107657 - 25.0) > ((num(get(a2_107651, NM(42), SITE(164586))) * k0_107646) * 0.8)) ? ((room9_107657 - 25.0) / num(get(a2_107651, NM(42), SITE(164584)))) : Jmax(8.0, ((room9_107657 - 2.0) / num(get(a2_107651, NM(42), SITE(164585)))))) : 99.0); double k_107659 = ({ double t255489 = ({ double t255488 = (k0_107646 * num(get(cam_107649, NM(1453), SITE(164587)))); Jmin(Jmin(most2_107658, t255488), Jmax(k0_107646, ((H7_107643 * 0.86) / Jmax(1.0, num(get(cam_107649, NM(226), SITE(164588))))))); }); (t255489 * (truthy(get(mo_107650, NM(220), SITE(164590))) ? (Jmin(1.0, num(get(mo_107650, NM(57), SITE(164589)))) * num(hold4_107654)) : 1.0)); }); double eye5_107660 = ({ double t255493 = (on14_107648 ? ({ Value t255490 = get(cam_107649, NM(3736), SITE(164591)); (num(t255490) - ((num(get(cam_107649, NM(81), SITE(164592))) * num(w_107624)) / k_107659)); }) : (num(pos_107629) - ((num(w_107624) * 0.36) / k_107659))); (t255493 - num((truthy(get(mo_107650, NM(220), SITE(164594))) ? ({ const Value t255491 = mo_107650; ({ const Value t255492[] = {w_107624, Value(k_107659)}; invoke(t255491, NM(1454), SITE(164593), t255492, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_107661 = Value(function(w18183, "X", 1, {Value(eye5_107660), Value(k_107659)}, 2)); bool beside8_107662 = ({ const bool t255494 = (flat22_107656 && ((room9_107657 - 25.0) <= ((num(get(a2_107651, NM(42), SITE(164595))) * k0_107646) * 0.8))); set(self, NM(432), Value(t255494), SITE(164596)); t255494; }); Value lane3_107663 = listed({Value((near15_107655 - (beside8_107662 ? Jmin((H7_107643 * 0.46), 32.0) : (truthy(tall2_107644) ? Jmin((H7_107643 * 0.46), (4.7 * k0_107646)) : (H7_107643 * 0.46))))), Value(near15_107655)});
(void)({ const double t255495 = (flat22_107656 ? (less(global(NM(10), SITE(164597)), Value(680.0), 1) ? 20.0 : 14.0) : 0.0); set(self, NM(882), Value(t255495), SITE(164598)); t255495; });
(void)({ const Value t255496 = listed({Value(f18183(Value((num(pos_107629) - num(lengthOf(a2_107651, SITE(164599))))), eye5_107660, k_107659)), Value((near15_107655 - (num(get(a2_107651, NM(42), SITE(164600))) * k_107659))), Value(f18183(pos_107629, eye5_107660, k_107659)), Value(near15_107655)}); set(self, NM(1891), t255496, SITE(164601)); t255496; });
bool help_107664 = ((less(get(self, NM(1574), SITE(164602)), Value(0.0), 1) && less(get(t_107620, NM(1912), SITE(164603)), Value(2.0), 2)) && less(pos_107629, Value(30.0), 0));
if (help_107664) {
(void)({ const Value t255497 = get(self, NM(1923), SITE(164604)); ({ const Value t255498[] = {dt_107622, pos_107629, ({ const Value t255499 = get(t_107620, NM(1912), SITE(164605)); truthy(t255499) ? t255499 : Value(0.0); })}; invoke(t255497, NM(681), SITE(164606), t255498, uint32_t(3)); }); });
}
{
double to2_107703 = ((less(get(t_107620, NM(1912), SITE(164607)), Value(2.0), 0) && less(pos_107629, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_107704 = ({ const Value t255500 = get(self, NM(1049), SITE(164608)); !t255500.none() ? t255500 : Value(to2_107703); });
(void)({ const Value t255502 = add(o_107704, ({ const Value t255501[] = {Value((to2_107703 - num(o_107704))), Value(((-num(dt_107622)) * 1.1)), Value((num(dt_107622) * 0.6))}; call(G.clamp22_5111, undefined, t255501, uint32_t(3)); })); set(self, NM(1049), t255502, SITE(164609)); t255502; });
}
Value ve_107665 = (truthy(({ Value t255504; t255504 = ({ const Value t255505 = get(self, NM(3844), SITE(164611)); if (t255505.none()) goto L255503; get(t255505, NM(501), SITE(164612)); }); L255503: t255504; })) ? get(self, NM(3844), SITE(164610)) : null); Value cheer_107666 = ({ const Value t255506 = self; ({ const Value t255507[] = {t_107620, dt_107622}; invoke(t255506, NM(2282), SITE(164613), t255507, uint32_t(2)); }); });
if (truthy(ve_107665)) {
(void)({ const Value t255508 = cheer_107666; set(ve_107665, NM(403), t255508, SITE(164614)); t255508; });
}
Value flat12_107667 = Value(function(w18184, "flat12", 0, {x_107623, dt_107622, mo_107650, Value(k_107659), Value(high4_107642), w_107624, hh_107626, lane3_107663, ve_107665, t_107620, top3_107641, Value(eye5_107660), Value(on14_107648), cam_107649, Value(k0_107646), FIN_107627, X_107661, end2_107628, sky3_107645, wide4_107631, h4_107625, f3_107630, Value(H7_107643), rival_107621, pos_107629, sc_107647, Value(help_107664), a2_107651, self}, 2));
Value ride6_107668 = ({ const Value t255509 = self; ({ const Value t255510[] = {ve_107665, FIN_107627, end2_107628}; invoke(t255509, NM(682), SITE(164615), t255510, uint32_t(3)); }); });
if (!truthy(ride6_107668)) {
{
(void)call(flat12_107667, undefined, nullptr, uint32_t(0));
(void)({ const Value t255516 = (truthy(({ Value t255513; t255513 = ({ const Value t255515 = ({ const Value t255514 = ve_107665; if (t255514.none()) goto L255512; get(t255514, NM(1195), SITE(164618)); }); if (t255515.none()) goto L255512; get(t255515, NM(207), SITE(164619)); }); L255512: t255513; })) ? ({ const Value t255511[] = {get(get(ve_107665, NM(1195), SITE(164616)), NM(207), SITE(164617))}; call(G.within_349, undefined, t255511, uint32_t(1)); }) : null); set(self, NM(756), t255516, SITE(164620)); t255516; });
}
} else {
{
Value R6_107733 = get(self, NM(329), SITE(164621)); Value g_107734 = ({ const Value t255521 = ({ Value t255518; t255518 = ({ const Value t255519 = self; const Value t255520 = get(t255519, NM(3851), SITE(164622)); if (t255520.none()) goto L255517; call(t255520, t255519, nullptr, uint32_t(0)); }); L255517: t255518; }); truthy(t255521) ? t255521 : Value(object()); }); Value c2_107735 = get(sc_107647, NM(1929), SITE(164623)); Value v_107736 = ({ const Value t255523 = get(t_107620, NM(1519), SITE(164624)); !t255523.none() ? t255523 : Value((num(({ const Value t255522 = get(t_107620, NM(1991), SITE(164625)); truthy(t255522) ? t255522 : Value(0.0); })) / 3.6)); }); Value coat3_107737 = ({ const Value t255528 = rival_107621; !truthy(t255528) ? t255528 : ({ const Value t255525 = rival_107621; Value t255524 = get(t255525, NM(1223), SITE(164626)); if (!truthy(t255524)) { t255524 = ({ const Value t255526[] = {get(rival_107621, NM(83), SITE(164628)), ({ const Value t255527[] = {get(rival_107621, NM(91), SITE(164629))}; call(G.idOf_384, undefined, t255527, uint32_t(1)); })}; call(G.other_387, undefined, t255526, uint32_t(2)); }); set(t255525, NM(1223), t255524, SITE(164627)); } t255524; }); });
(void)({ const Value t255529 = get(ve_107665, NM(502), SITE(164630)); set(R6_107733, NM(502), t255529, SITE(164631)); t255529; });
Value hurt_107738 = ({ const Value t255530 = self; ({ const Value t255531[] = {t_107620, rival_107621, dt_107622, get(R6_107733, NM(103), SITE(164632))}; invoke(t255530, NM(730), SITE(164633), t255531, uint32_t(4)); }); }); Value W9_107739 = (truthy(({ const Value t255536 = ({ const Value t255532 = get(sc_107647, NM(2195), SITE(164635)); !truthy(t255532) ? t255532 : get(sc_107647, NM(702), SITE(164636)); }); truthy(t255536) ? t255536 : ({ Value t255534; t255534 = ({ const Value t255535 = get(self, NM(1563), SITE(164637)); if (t255535.none()) goto L255533; get(t255535, NM(484), SITE(164638)); }); L255533: t255534; }); })) ? get(self, NM(1563), SITE(164634)) : null);
(void)({ const Value t255538 = (truthy(W9_107739) ? ({ const Value t255537 = get(W9_107739, NM(159), SITE(164639)); truthy(t255537) ? t255537 : Value(less(pos_107629, Value(0.0), 0)); }) : Value((less(get(sc_107647, NM(702), SITE(164640)), Value(0.0), 1) && (less(lengthOf(get(sc_107647, NM(200), SITE(164641)), SITE(164642)), Value(0.0), 1) || !!truthy(get(sc_107647, NM(2255), SITE(164643))))))); set(R6_107733, NM(143), t255538, SITE(164644)); t255538; });
if (truthy(({ const Value t255539 = rival_107621; !truthy(t255539) ? t255539 : Value(less(dt_107622, Value(0.0), 1)); }))) {
{
Value o_107747 = ({ const Value t255541 = self; Value t255540 = get(t255541, NM(3850), SITE(164645)); if (!truthy(t255540)) { t255540 = made(SHAPE(2504), {get(rival_107621, NM(1911), SITE(164647)), Value(0.0)}); set(t255541, NM(3850), t255540, SITE(164646)); } t255540; });
if ((std::fabs(({ Value t255542 = get(rival_107621, NM(1911), SITE(164648)); (num(t255542) - num(get(o_107747, NM(124), SITE(164649)))); })) > 30.0)) {
(void)({ const double t255543 = 0.0; set(o_107747, NM(296), Value(t255543), SITE(164650)); t255543; });
} else {
(void)({ const Value t255544 = o_107747; const Value t255546 = get(t255544, NM(296), SITE(164651)); const Value t255547 = add(t255546, Value(({ double t255550 = ({ double t255549 = (({ Value t255548 = get(rival_107621, NM(1911), SITE(164652)); (num(t255548) - num(get(o_107747, NM(124), SITE(164653)))); }) / num(dt_107622)); (t255549 - num(get(o_107747, NM(296), SITE(164654)))); }); (t255550 * Jmin(1.0, (num(dt_107622) * 8.0))); }))); set(t255544, NM(296), t255547, SITE(164655)); t255547; });
}
(void)({ const double t255553 = ((({ Value t255552 = get(o_107747, NM(296), SITE(164656)); less(t255552, Value((num(({ const Value t255551 = get(o_107747, NM(4), SITE(164657)); !t255551.none() ? t255551 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_107621, NM(1911), SITE(164658)), FIN_107627, 1)) ? 1.0 : 0.0); set(self, NM(3853), Value(t255553), SITE(164659)); t255553; });
(void)({ const Value t255554 = get(o_107747, NM(296), SITE(164660)); set(o_107747, NM(4), t255554, SITE(164661)); t255554; });
(void)({ const Value t255555 = get(rival_107621, NM(1911), SITE(164662)); set(o_107747, NM(124), t255555, SITE(164663)); t255555; });
}
}
Value dead2_107740 = ({ const Value t255556 = W9_107739; !truthy(t255556) ? t255556 : Value(less(get(get(W9_107739, NM(124), SITE(164664)), NM(1990), SITE(164665)), Value(0.12), 1)); }); Value st6_107741 = made(SHAPE(2505), {({ double t255558 = ({ Value t255557 = add(get(R6_107733, NM(103), SITE(164666)), pos_107629); (num(t255557) - (num(lengthOf(a2_107651, SITE(164667))) / 2.0)); }); add(Value(t255558), (truthy(W9_107739) ? get(get(W9_107739, NM(124), SITE(164668)), NM(642), SITE(164669)) : Value(0.0))); }), v_107736, get(ve_107665, NM(502), SITE(164670)), get(get(self, NM(3845), SITE(164671)), NM(488), SITE(164672)), get(self, NM(83), SITE(164673)), lengthOf(a2_107651, SITE(164674)), Value((({ Value t255559 = get(t_107620, NM(449), SITE(164675)); equal(t255559, ({ 0.0; undefined; })); }) || less(get(t_107620, NM(449), SITE(164676)), Value(0.0), 1))), ({ const Value t255560 = sc_107647; ({ const Value t255561[] = {t_107620, get(R6_107733, NM(103), SITE(164677)), ({ const Value t255565 = ({ Value t255563; t255563 = get(({ const Value t255564 = get(ride6_107668, NM(1502), SITE(164678)); if (t255564.none()) goto L255562; get(t255564, NM(1186), SITE(164679)); }), NM(271), SITE(164680)); L255562: t255563; }); truthy(t255565) ? t255565 : Value(0.0); })}; invoke(t255560, NM(184), SITE(164681), t255561, uint32_t(3)); }); }), mo_107650, ({ const Value t255566 = get(sc_107647, NM(197), SITE(164682)); !truthy(t255566) ? t255566 : made(SHAPE(2506), {(truthy(dead2_107740) ? Value(0.0) : get(get(sc_107647, NM(197), SITE(164683)), NM(433), SITE(164684))), (truthy(dead2_107740) ? Value(0.0) : get(get(sc_107647, NM(197), SITE(164685)), NM(227), SITE(164686))), get(get(sc_107647, NM(197), SITE(164687)), NM(392), SITE(164688)), get(get(sc_107647, NM(197), SITE(164689)), NM(158), SITE(164690))}); }), made(SHAPE(2507), {get(ve_107665, NM(234), SITE(164691)), ({ const Value t255567 = get(t_107620, NM(1912), SITE(164692)); truthy(t255567) ? t255567 : Value(0.0); }), ({ const Value t255568 = get(t_107620, NM(574), SITE(164693)); truthy(t255568) ? t255568 : Value(0.0); }), ({ const Value t255569 = get(t_107620, NM(1910), SITE(164694)); truthy(t255569) ? t255569 : Value(0.0); }), get(self, NM(1894), SITE(164695)), cheer_107666, pos_107629, (help_107664 ? get(self, NM(1923), SITE(164696)) : null), (truthy(({ const Value t255570 = c2_107735; !truthy(t255570) ? t255570 : Value(!truthy(get(c2_107735, NM(2324), SITE(164697)))); })) ? c2_107735 : null), ({ const Value t255575 = rival_107621; !truthy(t255575) ? t255575 : made(SHAPE(2508), {get(rival_107621, NM(1563), SITE(164698)), get(rival_107621, NM(83), SITE(164699)), coat3_107737, get(rival_107621, NM(1911), SITE(164700)), ({ const Value t255574 = ({ Value t255572; t255572 = ({ const Value t255573 = get(self, NM(3850), SITE(164701)); if (t255573.none()) goto L255571; get(t255573, NM(296), SITE(164702)); }); L255571: t255572; }); truthy(t255574) ? t255574 : Value(0.0); }), get(self, NM(3853), SITE(164703))}); })})});
double B14_107742 = (H7_107643 + 4.0); double was_107743 = (less(w_107624, Value(B14_107742), 1) ? (B14_107742 * 0.86) : (num(w_107624) * 0.76)); double lens0_107744 = Jmin((was_107743 * 1.25), (num(w_107624) * 0.76)); Value far8_107745 = made(SHAPE(2509), {Value(lens0_107744), Value((1.0 - (((((less(w_107624, Value(B14_107742), 1) ? 0.64 : 0.6) * B14_107742) * lens0_107744) / was_107743) / num(h4_107625))))});
if ((less(get(f3_107630, NM(159), SITE(164704)), Value(200.0), 1) && !truthy(get(g_107734, NM(1456), SITE(164705))))) {
{
double low9_107748 = ((num(get(f3_107630, NM(159), SITE(164706))) - 6.0) - high4_107642);
(void)({ const double t255576 = Jmin((lens0_107744 * 0.92), (low9_107748 * 0.5)); set(far8_107745, NM(3842), Value(t255576), SITE(164707)); t255576; });
(void)({ const double t255579 = ({ double t255578 = (low9_107748 - ({ Value t255577 = get(far8_107745, NM(3842), SITE(164708)); (num(t255577) * G.TYRE2_5117); })); (t255578 / (num(h4_107625) - high4_107642)); }); set(far8_107745, NM(579), Value(t255579), SITE(164709)); t255579; });
}
} else {
if (!truthy(get(g_107734, NM(1456), SITE(164710)))) {
{
double box11_107749 = (num(h4_107625) - high4_107642); double low9_107750 = ((box11_107749 - num(get(f3_107630, NM(434), SITE(164711)))) - Jmax(22.0, (box11_107749 * 0.07)));
(void)({ const double t255580 = Jmin(num(get(far8_107745, NM(3842), SITE(164712))), (low9_107750 * 0.56)); set(far8_107745, NM(3842), Value(t255580), SITE(164713)); t255580; });
(void)({ const double t255583 = ({ Value t255582 = get(far8_107745, NM(579), SITE(164714)); Jmin(num(t255582), ((low9_107750 - ({ Value t255581 = get(far8_107745, NM(3842), SITE(164715)); (num(t255581) * G.TYRE2_5117); })) / box11_107749)); }); set(far8_107745, NM(579), Value(t255583), SITE(164716)); t255583; });
}
}
}
(void)({ const Value t255584 = x_107623; invoke(t255584, NM(35), SITE(164717), nullptr, uint32_t(0)); });
(void)({ const Value t255585 = x_107623; invoke(t255585, NM(119), SITE(164718), nullptr, uint32_t(0)); });
(void)({ const Value t255586 = x_107623; ({ const Value t255587[] = {Value(0.0), Value(high4_107642), w_107624, Value((num(hh_107626) - high4_107642))}; invoke(t255586, NM(120), SITE(164719), t255587, uint32_t(4)); }); });
(void)({ const Value t255588 = x_107623; invoke(t255588, NM(121), SITE(164720), nullptr, uint32_t(0)); });
Value lit33_107746 = ({ const Value t255589 = ride6_107668; ({ const Value t255590[] = {x_107623, made(SHAPE(2510), {Value(0.0), Value(high4_107642), w_107624, Value((num(h4_107625) - high4_107642)), get(get(self, NM(103), SITE(164721)), NM(394), SITE(164722))}), st6_107741, ({ Obj* t255591 = object(16); copyInto(t255591, (over25_107633 ? far8_107745 : Value(object()))); t255591->put(NM(434), get(f3_107630, NM(434), SITE(164723))); t255591->put(NM(191), Value(({ double t255595 = (((equal(get(g_107734, NM(1456), SITE(164725)), Value(2.0)) && less(get(G.HUD_71, NM(551), SITE(164726)), Value(3.0), 0)) && less(get(f3_107630, NM(159), SITE(164727)), Value(200.0), 1)) ? ((num(h4_107625) - num(get(f3_107630, NM(159), SITE(164724)))) + 14.0) : 0.0); Jmax(t255595, num(({ Value t255594 = add(Value(6.0), get(f3_107630, NM(434), SITE(164728))); add(t255594, (equal(get(g_107734, NM(1456), SITE(164732)), Value(2.0)) ? ({ const Value t255593 = ({ const Value t255592[] = {Value(1.0)}; call(G.stoop_70, undefined, t255592, uint32_t(1)); }); truthy(t255593) ? t255593 : Value(((over25_107633 && (equal(get(G.HUD_71, NM(551), SITE(164730)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(164731)), Value(2.0)))) ? (less(global(NM(10), SITE(164729)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t255591->put(NM(735), Value((over25_107633 && less(get(G.HUD_71, NM(551), SITE(164733)), Value(2.0), 1)))); t255591->put(NM(1563), (on14_107648 ? get(self, NM(1563), SITE(164734)) : null)); t255591->put(NM(2226), hurt_107738); t255591->put(NM(1456), ({ const Value t255596 = get(g_107734, NM(1456), SITE(164735)); truthy(t255596) ? t255596 : Value(0.0); })); t255591->put(NM(174), t_107620); t255591->put(NM(2431), get(self, NM(1137), SITE(164736))); t255591->put(NM(450), Value(({ Value t255599 = ({ const Value t255597[] = {({ const Value t255598 = get(self, NM(1049), SITE(164737)); truthy(t255598) ? t255598 : Value(0.0); })}; call(G.ease12_5113, undefined, t255597, uint32_t(1)); }); (num(t255599) * (truthy(wide4_107631) ? 0.4 : 1.0)); }))); t255591->put(NM(62), wide4_107631); t255591->put(NM(680), Value(1.0)); t255591->put(NM(175), Value(function(w18187, "floor", 0, {f3_107630}, 2))); t255591->put(NM(260), get(f3_107630, NM(260), SITE(164738))); t255591->put(NM(66), Value((truthy(({ const Value t255601 = ({ const Value t255600 = get(sc_107647, NM(197), SITE(164739)); !truthy(t255600) ? t255600 : Value(!truthy(dead2_107740)); }); !truthy(t255601) ? t255601 : Value((less(get(get(sc_107647, NM(197), SITE(164740)), NM(433), SITE(164741)), Value(0.3), 1) || less(get(get(sc_107647, NM(197), SITE(164742)), NM(227), SITE(164743)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t255591->put(NM(2437), get(self, NM(2437), SITE(164744))); Value{t255591}; }), flat12_107667}; invoke(t255589, NM(451), SITE(164745), t255590, uint32_t(5)); }); });
if (truthy(({ Value t255603; t255603 = ({ const Value t255604 = lit33_107746; if (t255604.none()) goto L255602; get(t255604, NM(189), SITE(164746)); }); L255602: t255603; }))) {
(void)({ const Value t255606 = ({ const Value t255605[] = {get(lit33_107746, NM(189), SITE(164747))}; call(G.within_349, undefined, t255605, uint32_t(1)); }); set(self, NM(756), t255606, SITE(164748)); t255606; });
}
if (less(get(self, NM(2437), SITE(164749)), Value(0.01), 1)) {
(void)({ const Value t255607 = self; const Value t255609 = get(t255607, NM(2437), SITE(164750)); const double t255610 = (num(t255609) * (1.0 - (num(dt_107622) * 3.0))); set(t255607, NM(2437), Value(t255610), SITE(164751)); t255610; });
}
if (truthy(({ const Value t255624 = ({ const Value t255616 = ({ const Value t255615 = ({ const Value t255614 = ({ const Value t255613 = get(ride6_107668, NM(2630), SITE(164752)); !truthy(t255613) ? t255613 : ({ const bool t255612 = !truthy(get(G.HUD_71, NM(551), SITE(164753))); t255612 ? Value(t255612) : ({ const Value t255611 = get(G.HUD_71, NM(147), SITE(164754)); !truthy(t255611) ? t255611 : Value((mapH_107634 > 0.0)); }); }); }); !truthy(t255614) ? t255614 : rival_107621; }); !truthy(t255615) ? t255615 : Value((std::fabs((num(get(rival_107621, NM(1911), SITE(164755))) - num(pos_107629))) > 25.0)); }); !truthy(t255616) ? t255616 : Value(less(get(t_107620, NM(1912), SITE(164756)), Value(3.0), 0)); }); !truthy(t255624) ? t255624 : Value(!truthy(({ const Value t255623 = ({ const bool t255619 = !truthy(wide4_107631); !t255619 ? Value(t255619) : ({ const Value t255617 = get(get(global(NM(5), SITE(164757)), NM(6), SITE(164758)), NM(18), SITE(164759)); ({ const Value t255618[] = {TX(5117)}; invoke(t255617, NM(2082), SITE(164760), t255618, uint32_t(1)); }); }); }); !truthy(t255623) ? t255623 : Value(({ Value t255622 = add(sky3_107645, Value(26.0)); less(t255622, ({ const Value t255620 = ride6_107668; ({ const Value t255621[] = {Value(0.0), Value((num(w_107624) * 0.5))}; invoke(t255620, NM(1959), SITE(164761), t255621, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t255626 = ({ const Value t255625[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t255625, uint32_t(2)); }); set(x_107623, NM(26), t255626, SITE(164762)); t255626; });
Value s2_107751 = glue({get(rival_107621, NM(91), SITE(164763)), TX(67), ({ const Value t255627 = Value(std::fabs((num(get(rival_107621, NM(1911), SITE(164764))) - num(pos_107629)))); ({ const Value t255628[] = {Value(0.0)}; invoke(t255627, NM(437), SITE(164765), t255628, uint32_t(1)); }); }), TX(14089), (less(get(rival_107621, NM(1911), SITE(164766)), pos_107629, 0) ? TX(2906) : TX(2903))});
(void)({ const Value t255629 = ve_107665; ({ const Value t255630[] = {x_107623, s2_107751, add(get(f3_107630, NM(3854), SITE(164767)), Value(8.0)), add(sky3_107645, Value((truthy(wide4_107631) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(164768))}; invoke(t255629, NM(39), SITE(164769), t255630, uint32_t(5)); }); });
}
}
(void)({ const Value t255631 = x_107623; invoke(t255631, NM(40), SITE(164770), nullptr, uint32_t(0)); });
}
}
{
Value c2_107752 = ({ const Value t255633 = self; Value t255632 = get(t255633, NM(1063), SITE(164771)); if (!truthy(t255632)) { t255632 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t255633, NM(1063), t255632, SITE(164772)); } t255632; }); Value K2_107753 = ({ Value t255635; t255635 = ({ const Value t255636 = ve_107665; if (t255636.none()) goto L255634; get(t255636, NM(1195), SITE(164773)); }); L255634: t255635; }); Value B14_107754 = made(SHAPE(2510), {Value(0.0), Value(high4_107642), w_107624, Value((num(h4_107625) - high4_107642)), get(get(self, NM(103), SITE(164774)), NM(394), SITE(164775))});
if (less(({ const Value t255637 = c2_107752; ({ const Value t255638[] = {({ const Value t255643 = ({ const Value t255639 = get(self, NM(1849), SITE(164776)); !truthy(t255639) ? t255639 : Value(!truthy(get(get(self, NM(3845), SITE(164777)), NM(2592), SITE(164778)))); }); !truthy(t255643) ? t255643 : Value(!truthy(({ Value t255641; t255641 = ({ const Value t255642 = get(self, NM(329), SITE(164779)); if (t255642.none()) goto L255640; get(t255642, NM(143), SITE(164780)); }); L255640: t255641; }))); }), ride6_107668, ({ const Value t255645 = get(t_107620, NM(1519), SITE(164781)); !t255645.none() ? t255645 : Value((num(({ const Value t255644 = get(t_107620, NM(1991), SITE(164782)); truthy(t255644) ? t255644 : Value(0.0); })) / 3.6)); }), dt_107622}; invoke(t255637, NM(681), SITE(164783), t255638, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t255646 = c2_107752; ({ const Value t255647[] = {x_107623, B14_107754, ({ Value t255649; t255649 = ({ const Value t255650 = K2_107753; if (t255650.none()) goto L255648; get(t255650, NM(207), SITE(164784)); }); L255648: t255649; }), ({ Value t255652; t255652 = ({ const Value t255653 = ve_107665; if (t255653.none()) goto L255651; get(t255653, NM(1420), SITE(164785)); }); L255651: t255652; }), ({ const Value t255657 = ({ Value t255655; t255655 = ({ const Value t255656 = ride6_107668; if (t255656.none()) goto L255654; get(t255656, NM(579), SITE(164786)); }); L255654: t255655; }); !t255657.none() ? t255657 : Value((truthy(wide4_107631) ? 0.32 : 0.5)); })}; invoke(t255646, NM(451), SITE(164787), t255647, uint32_t(5)); }); });
}
}
bool cab3_107669 = (!!truthy(({ Value t255659; t255659 = ({ const Value t255660 = ride6_107668; if (t255660.none()) goto L255658; get(t255660, NM(2630), SITE(164788)); }); L255658: t255659; })) && equal(({ Value t255662; t255662 = get(({ const Value t255663 = self; const Value t255664 = get(t255663, NM(3851), SITE(164789)); if (t255664.none()) goto L255661; call(t255664, t255663, nullptr, uint32_t(0)); }), NM(1456), SITE(164790)); L255661: t255662; }), Value(2.0)));
if (truthy(wide4_107631)) {
{
Value q2_107755 = ({ const Value t255665 = x_107623; ({ const Value t255666[] = {Value(0.0), Value((num(h4_107625) * 0.56)), Value(0.0), h4_107625}; invoke(t255665, NM(301), SITE(164791), t255666, uint32_t(4)); }); });
(void)({ const Value t255667 = q2_107755; ({ const Value t255668[] = {Value(0.0), TX(5445)}; invoke(t255667, NM(45), SITE(164792), t255668, uint32_t(2)); }); });
(void)({ const Value t255669 = q2_107755; ({ const Value t255670[] = {Value(0.24), glue({TX(21), (cab3_107669 ? Value(0.0) : ({ Value t255671 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t255671, get(G.HUD_71, NM(551), SITE(164793))); })), TX(22)})}; invoke(t255669, NM(45), SITE(164794), t255670, uint32_t(2)); }); });
(void)({ const Value t255672 = q2_107755; ({ const Value t255673[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_71, NM(551), SITE(164796)), Value(2.0), 1) ? Value(0.0) : (cab3_107669 ? Value(0.3) : ({ Value t255674 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t255674, get(G.HUD_71, NM(551), SITE(164795))); }))), TX(22)})}; invoke(t255672, NM(45), SITE(164797), t255673, uint32_t(2)); }); });
(void)({ const Value t255675 = q2_107755; set(x_107623, NM(27), t255675, SITE(164798)); t255675; });
(void)({ const Value t255676 = x_107623; ({ const Value t255677[] = {Value(0.0), Value((num(h4_107625) * 0.56)), w_107624, Value((num(h4_107625) * 0.44))}; invoke(t255676, NM(46), SITE(164799), t255677, uint32_t(4)); }); });
Value u_107756 = ({ const Value t255678 = x_107623; ({ const Value t255679[] = {Value(0.0), Value(0.0), Value(0.0), sky3_107645}; invoke(t255678, NM(301), SITE(164800), t255679, uint32_t(4)); }); });
(void)({ const Value t255680 = u_107756; ({ const Value t255681[] = {Value(0.0), TX(14090)}; invoke(t255680, NM(45), SITE(164801), t255681, uint32_t(2)); }); });
(void)({ const Value t255682 = u_107756; ({ const Value t255683[] = {Value(1.0), TX(5445)}; invoke(t255682, NM(45), SITE(164802), t255683, uint32_t(2)); }); });
(void)({ const Value t255684 = u_107756; set(x_107623, NM(27), t255684, SITE(164803)); t255684; });
(void)({ const Value t255685 = x_107623; ({ const Value t255686[] = {Value(0.0), Value(0.0), w_107624, sky3_107645}; invoke(t255685, NM(46), SITE(164804), t255686, uint32_t(4)); }); });
(void)call(map_107640, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t255687[] = {({ Value t255689; t255689 = get(({ const Value t255690 = self; const Value t255691 = get(t255690, NM(3851), SITE(164805)); if (t255691.none()) goto L255688; call(t255691, t255690, nullptr, uint32_t(0)); }), NM(1456), SITE(164806)); L255688: t255689; }), ride6_107668}; call(G.glare_101, undefined, t255687, uint32_t(2)); });
if (truthy(({ const Value t255693 = ({ const bool t255692 = over25_107633; !t255692 ? Value(t255692) : get(f3_107630, NM(434), SITE(164807)); }); !truthy(t255693) ? t255693 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t255694[] = {x_107623, w_107624, Value(({ double t255695 = ((num(h4_107625) - num(get(f3_107630, NM(434), SITE(164808)))) - 30.0); (t255695 - (60.0 * num(get(G.HUD_71, NM(1444), SITE(164809))))); })), h4_107625, Value(({ double t255696 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1444), SITE(164810))))); (t255696 * num(get(G.EYE_113, NM(36), SITE(164811)))); }))}; call(G.dusk_102, undefined, t255694, uint32_t(5)); });
}
if (over25_107633) {
{
Value q2_107757 = ({ const Value t255697 = x_107623; ({ const Value t255698[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t255699 = add(get(f3_107630, NM(13), SITE(164812)), Value(34.0)); (num(t255699) * (0.35 + (0.3 * num(veil4_107636)))); }))}; invoke(t255697, NM(301), SITE(164813), t255698, uint32_t(4)); }); });
(void)({ const Value t255700 = q2_107757; ({ const Value t255701[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_107636)))), TX(22)})}; invoke(t255700, NM(45), SITE(164814), t255701, uint32_t(2)); }); });
(void)({ const Value t255702 = q2_107757; ({ const Value t255703[] = {Value(1.0), TX(5445)}; invoke(t255702, NM(45), SITE(164815), t255703, uint32_t(2)); }); });
(void)({ const Value t255704 = q2_107757; set(x_107623, NM(27), t255704, SITE(164816)); t255704; });
(void)({ const Value t255705 = x_107623; ({ const Value t255706[] = {Value(0.0), Value(0.0), w_107624, add(get(f3_107630, NM(13), SITE(164817)), Value(34.0))}; invoke(t255705, NM(46), SITE(164818), t255706, uint32_t(4)); }); });
(void)call(map_107640, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_71, NM(551), SITE(164819)), Value(3.0), 0) && !truthy(call(G.few_83, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t255707 = self; ({ const Value t255708[] = {x_107623, t_107620, w_107624, h4_107625, Value(cab3_107669), ({ const Value t255711 = menus_107632; !truthy(t255711) ? t255711 : ({ const Value t255709 = get(get(global(NM(5), SITE(164820)), NM(6), SITE(164821)), NM(18), SITE(164822)); ({ const Value t255710[] = {TX(1949)}; invoke(t255709, NM(2082), SITE(164823), t255710, uint32_t(1)); }); }); })}; invoke(t255707, NM(191), SITE(164824), t255708, uint32_t(6)); }); });
}
}
}
(void)({ const Value t255712 = null; set(self, NM(2514), t255712, SITE(164825)); t255712; });
if ((less(get(t_107620, NM(1912), SITE(164826)), Value(2.0), 2) && less(pos_107629, Value(40.0), 0))) {
(void)({ const Value t255713 = self; ({ const Value t255714[] = {x_107623, add((truthy(wide4_107631) ? get(f3_107630, NM(3854), SITE(164827)) : (truthy(get(f3_107630, NM(280), SITE(164829))) ? get(f3_107630, NM(117), SITE(164828)) : Value(6.0))), Value(4.0)), Value((num(w_107624) - num((truthy(wide4_107631) ? get(f3_107630, NM(1675), SITE(164830)) : (truthy(get(f3_107630, NM(280), SITE(164832))) ? add(get(f3_107630, NM(61), SITE(164831)), Value(4.0)) : Value(12.0)))))), add(sky3_107645, Value((truthy(tall2_107644) ? 8.0 : 2.0))), Value(Jmin((H7_107643 - 6.0), (truthy(wide4_107631) ? 152.0 : (truthy(tall2_107644) ? 178.0 : 124.0)))), t_107620, rival_107621, pos_107629, w_107624, h4_107625}; invoke(t255713, NM(574), SITE(164833), t255714, uint32_t(10)); }); });
}
(void)({ const Value t255715 = self; ({ const Value t255716[] = {f3_107630, (truthy(({ const Value t255723 = ({ const Value t255719 = wide4_107631; truthy(t255719) ? t255719 : Value(less(get(t_107620, NM(1912), SITE(164836)), Value(1.0), 1)); }); truthy(t255723) ? t255723 : Value(!truthy(({ Value t255721; t255721 = ({ const Value t255722 = ride6_107668; if (t255722.none()) goto L255720; get(t255722, NM(2630), SITE(164837)); }); L255720: t255721; }))); })) ? null : ({ const Value t255717 = self; ({ const Value t255718[] = {get(ride6_107668, NM(1502), SITE(164834)), Value(high4_107642), w_107624, hh_107626}; invoke(t255717, NM(3405), SITE(164835), t255718, uint32_t(4)); }); }))}; invoke(t255715, NM(2183), SITE(164838), t255716, uint32_t(2)); }); });
Value bar4_107670 = ({ const Value t255732 = ({ const Value t255731 = ({ const Value t255728 = ({ const Value t255725 = ({ const Value t255724 = wide4_107631; !truthy(t255724) ? t255724 : Value(less(w_107624, Value(700.0), 0)); }); !truthy(t255725) ? t255725 : Value(less(get(G.HUD_71, NM(551), SITE(164839)), Value(2.0), 1)); }); !truthy(t255728) ? t255728 : ({ const Value t255726 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255727[] = {get(self, NM(495), SITE(164840))}; invoke(t255726, NM(443), SITE(164841), t255727, uint32_t(1)); }); }); }); !truthy(t255731) ? t255731 : ({ const Value t255729 = get(get(global(NM(5), SITE(164842)), NM(6), SITE(164843)), NM(18), SITE(164844)); ({ const Value t255730[] = {TX(5117)}; invoke(t255729, NM(2082), SITE(164845), t255730, uint32_t(1)); }); }); }); !truthy(t255732) ? t255732 : get(self, NM(1595), SITE(164846)); }); double Yb_107671 = (num(h4_107625) - num((truthy(get(f3_107630, NM(137), SITE(164848))) ? Value(12.0) : get(f3_107630, NM(1173), SITE(164847))))); Value Xb_107672 = (truthy(bar4_107670) ? add(({ const Value t255733 = get(self, NM(1595), SITE(164849)); ({ const Value t255734[] = {Value((num(w_107624) * 0.5)), Value((Yb_107671 - 64.0)), Value((num(w_107624) - num(get(f3_107630, NM(61), SITE(164850))))), Value(Yb_107671), Value(1.0)}; invoke(t255733, NM(735), SITE(164851), t255734, uint32_t(5)); }); }), Value(6.0)) : Value(0.0));
Value say6_107673 = (!truthy(wide4_107631) ? null : (truthy(({ const Value t255744 = bar4_107670; !truthy(t255744) ? t255744 : Value((((num(w_107624) - num(get(f3_107630, NM(61), SITE(164873)))) - num(Xb_107672)) > 90.0)); })) ? made(SHAPE(2511), {Xb_107672, Value(((num(w_107624) - num(get(f3_107630, NM(61), SITE(164852)))) - num(Xb_107672))), Value(Yb_107671), Value(((num(w_107624) - num(get(f3_107630, NM(61), SITE(164853)))) - num(Xb_107672)))}) : (truthy(({ const bool t255743 = less(get(G.HUD_71, NM(551), SITE(164871)), Value(2.0), 1); !t255743 ? Value(t255743) : get(f3_107630, NM(137), SITE(164872)); })) ? ({ const Value t255735 = self; ({ const Value t255736[] = {get(f3_107630, NM(117), SITE(164854)), Value((num(w_107624) - num(get(f3_107630, NM(61), SITE(164855))))), Value((num(h4_107625) - 12.0)), get(f3_107630, NM(58), SITE(164856))}; invoke(t255735, NM(49), SITE(164857), t255736, uint32_t(4)); }); }) : (less(get(G.HUD_71, NM(551), SITE(164870)), Value(2.0), 1) ? made(SHAPE(2512), {Value((num(w_107624) * 0.25)), Value((num(w_107624) * 0.5)), Value((num(h4_107625) - num((truthy(get(f3_107630, NM(260), SITE(164859))) ? Value(12.0) : get(f3_107630, NM(1173), SITE(164858))))))}) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ const Value t255737 = self; ({ const Value t255738[] = {get(f3_107630, NM(117), SITE(164860)), Value((num(w_107624) - num(get(f3_107630, NM(61), SITE(164861))))), Value((num(h4_107625) - num(get(f3_107630, NM(1173), SITE(164862))))), get(f3_107630, NM(58), SITE(164863))}; invoke(t255737, NM(49), SITE(164864), t255738, uint32_t(4)); }); }) : ({ const Value t255739 = self; ({ const Value t255740[] = {(truthy(side8_107639) ? Value((num(w_107624) * 0.605)) : get(f3_107630, NM(117), SITE(164865))), Value((num(w_107624) - num(get(f3_107630, NM(61), SITE(164866))))), Value(({ double t255742 = (num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164867)))); (t255742 - num(({ const Value t255741 = get(self, NM(226), SITE(164868)); !t255741.none() ? t255741 : Value(34.0); }))); }))}; invoke(t255739, NM(2949), SITE(164869), t255740, uint32_t(3)); }); }))))));
{
Value T6_107758 = get(self, NM(2514), SITE(164874));
if (truthy(({ const Value t255750 = ({ const Value t255747 = ({ const Value t255745 = say6_107673; !truthy(t255745) ? t255745 : T6_107758; }); !truthy(t255747) ? t255747 : Value(({ double t255746 = (num(get(say6_107673, NM(8), SITE(164875))) - 36.0); less(Value(t255746), element(T6_107758, 3.0), 0); })); }); !truthy(t255750) ? t255750 : Value(({ Value t255749 = ({ Value t255748 = get(say6_107673, NM(7), SITE(164876)); add(t255748, get(say6_107673, NM(4), SITE(164877))); }); less(t255749, Value((num(element(T6_107758, 0.0)) - 8.0)), 1); })); }))) {
{
double r4_107759 = (num(element(T6_107758, 0.0)) - 8.0); Value l_107760 = (truthy(({ const Value t255752 = ({ const Value t255751 = wide4_107631; !truthy(t255751) ? t255751 : Value(less(w_107624, Value(700.0), 0)); }); !truthy(t255752) ? t255752 : get(self, NM(1849), SITE(164880)); })) ? get(say6_107673, NM(7), SITE(164878)) : Value(Jmin(num(get(say6_107673, NM(7), SITE(164879))), (r4_107759 - 200.0))));
(void)(say6_107673 = made(SHAPE(2511), {l_107760, Value((r4_107759 - num(l_107760))), get(say6_107673, NM(8), SITE(164881)), Value((r4_107759 - num(l_107760)))}));
}
}
}
(void)({ Value t255753 = say6_107673; f2(t255753, get(get(self, NM(103), SITE(164882)), NM(605), SITE(164883))); });
if ((!truthy(wide4_107631) && less(get(G.HUD_71, NM(551), SITE(164884)), Value(3.0), 0))) {
{
Value in__107761 = (truthy(({ const Value t255760 = ({ const Value t255755 = get(get(global(NM(5), SITE(164886)), NM(6), SITE(164887)), NM(18), SITE(164888)); ({ const Value t255756[] = {TX(5117)}; invoke(t255755, NM(2082), SITE(164889), t255756, uint32_t(1)); }); }); !truthy(t255760) ? t255760 : ({ Value t255758; t255758 = ({ const Value t255759 = get(self, NM(1595), SITE(164890)); if (t255759.none()) goto L255757; get(t255759, NM(2630), SITE(164891)); }); L255757: t255758; }); })) ? ({ const Value t255754[] = {get(self, NM(1595), SITE(164885)), Value(0.0), w_107624}; call(G.crest_47, undefined, t255754, uint32_t(3)); }) : Value(9999.0)); double top4_107762 = (num(h4_107625) - 50.0); Value m3_107763 = get(self, NM(1891), SITE(164892));
Value T6_107764 = get(self, NM(2514), SITE(164893)); double at__107765 = (less(in__107761, Value(9000.0), 0) ? (truthy(({ const Value t255769 = ({ const Value t255766 = ({ const Value t255763 = ({ const Value t255761 = T6_107764; !truthy(t255761) ? t255761 : Value(!truthy(get(G.HUD_71, NM(551), SITE(164894)))); }); !truthy(t255763) ? t255763 : Value(({ Value t255762 = element(T6_107764, 3.0); less(t255762, Value((num(in__107761) - 28.0)), 1); })); }); !truthy(t255766) ? t255766 : Value(!truthy(({ const Value t255764 = get(get(global(NM(5), SITE(164895)), NM(6), SITE(164896)), NM(18), SITE(164897)); ({ const Value t255765[] = {TX(1949)}; invoke(t255764, NM(2082), SITE(164898), t255765, uint32_t(1)); }); }))); }); !truthy(t255769) ? t255769 : Value(less(({ const Value t255767 = get(self, NM(1595), SITE(164899)); ({ const Value t255768[] = {Value(8.0), Value((num(h4_107625) - 28.0)), Value((num(w_107624) - 8.0)), Value((num(h4_107625) - 4.0)), Value(1.0)}; invoke(t255767, NM(735), SITE(164900), t255768, uint32_t(5)); }); }), Value(8.0), 2)); })) ? (num(h4_107625) - 6.0) : (num(in__107761) - 8.0)) : (truthy(({ const Value t255778 = ({ const Value t255776 = ({ const bool t255775 = !truthy(get(self, NM(1849), SITE(164908))); !t255775 ? Value(t255775) : m3_107763; }); !truthy(t255776) ? t255776 : Value(less(element(m3_107763, 3.0), Value((top4_107762 - 24.0)), 1)); }); !truthy(t255778) ? t255778 : Value(({ Value t255777 = element(m3_107763, 1.0); less(t255777, Value(((crown3_107638 + mapH_107634) + (truthy(get(self, NM(882), SITE(164909))) ? 20.0 : 52.0))), 1); })); })) ? ({ double t255771 = ({ Value t255770 = element(m3_107763, 1.0); (num(t255770) - (truthy(get(G.HUD_71, NM(551), SITE(164901))) ? 8.0 : 4.0)); }); Jmin(t255771, (truthy(get(G.HUD_71, NM(551), SITE(164902))) ? 10000.0 : top4_107762)); }) : (truthy(({ const bool t255774 = !truthy(get(G.HUD_71, NM(551), SITE(164903))); !t255774 ? Value(t255774) : ({ const Value t255772 = get(get(global(NM(5), SITE(164904)), NM(6), SITE(164905)), NM(18), SITE(164906)); ({ const Value t255773[] = {TX(1949)}; invoke(t255772, NM(2082), SITE(164907), t255773, uint32_t(1)); }); }); })) ? (num(h4_107625) - (truthy(menus_107632) ? 2.0 : 43.0)) : top4_107762)));
if (truthy(({ const Value t255779 = get(self, NM(432), SITE(164910)); !truthy(t255779) ? t255779 : m3_107763; }))) {
(void)({ const Value t255780[] = {Value((num(element(m3_107763, 3.0)) - 6.0)), Value((truthy(T6_107764) ? ((num(w_107624) - num(element(T6_107764, 0.0))) + 6.0) : 8.0)), Value((({ Value t255781 = element(m3_107763, 2.0); Jmin(num(t255781), (num(w_107624) * 0.45)); }) + 8.0))}; call(G.tell_46, undefined, t255780, uint32_t(3)); });
} else {
(void)({ const Value t255782[] = {Value(at__107765), Value((truthy(({ const Value t255784 = ({ const Value t255783 = T6_107764; !truthy(t255783) ? t255783 : Value(less(element(T6_107764, 3.0), Value((at__107765 - 20.0)), 1)); }); !truthy(t255784) ? t255784 : Value(less(element(T6_107764, 1.0), Value(at__107765), 0)); })) ? ((num(w_107624) - num(element(T6_107764, 0.0))) + 8.0) : 8.0))}; call(G.tell_46, undefined, t255782, uint32_t(2)); });
}
}
}
return undefined;
}
// has7 155620
Value w18207(const Call& c) { Globals& G = *now_; (void)c;     Value i_107893 = c[0]; 
return Value(!!truthy(element(G.BOOK_5119, i_107893)));
}
// airOf2 157239
Value w18385(const Call& c) { Globals& G = *now_; (void)c;     Value i_108396 = c[0]; Value t258118 = c[1]; if (t258118.undef()) t258118 = i_108396; Value b_108397 = t258118; 
return Value((truthy(({ const Value t258123 = G.BIKES4_5229; ({ const Value t258124[] = {b_108397}; invoke(t258123, NM(84), SITE(167094), t258124, uint32_t(1)); }); })) ? (0.6 * num(({ const Value t258122 = ({ Value t258120; t258120 = ({ const Value t258121 = element(G.PACE5_5223, i_108396); if (t258121.none()) goto L258119; element(t258121, 1.0); }); L258119: t258120; }); !t258122.none() ? t258122 : Value(0.35); }))) : 0.39));
}
// step 157514
Value w18412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108485 = c[0]; Value H7_108486 = c[1]; 
Value X_108487 = get(self, NM(1556), SITE(167316)); double x_108488 = ({ Value t258336 = get(self, NM(103), SITE(167317)); (num(t258336) - num(get(X_108487, NM(486), SITE(167318)))); }); Value v_108489 = get(self, NM(296), SITE(167319));
if (truthy(get(self, NM(143), SITE(167320)))) {
return ({ const Value t258337 = self; ({ const Value t258338[] = {dt_108485, ({ const Value t258339 = X_108487; ({ const Value t258340[] = {Value(x_108488)}; invoke(t258339, NM(152), SITE(167321), t258340, uint32_t(1)); }); })}; invoke(t258337, NM(374), SITE(167322), t258338, uint32_t(2)); }); });
}
if (!truthy(get(H7_108486, NM(1127), SITE(167323)))) {
{
(void)({ const double t258342 = ({ const double t258341 = 0.0; set(self, NM(850), Value(t258341), SITE(167324)); t258341; }); set(self, NM(296), Value(t258342), SITE(167325)); t258342; });
(void)({ const Value t258343 = self; ({ const Value t258344[] = {dt_108485, H7_108486}; invoke(t258343, NM(3928), SITE(167326), t258344, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t258345 = self; const Value t258347 = get(t258345, NM(2517), SITE(167327)); const Value t258348 = add(t258347, dt_108485); set(t258345, NM(2517), t258348, SITE(167328)); t258348; });
if (({ Value t258349 = get(self, NM(2517), SITE(167329)); less(t258349, get(self, NM(3034), SITE(167330)), 0); })) {
{
(void)({ const Value t258350 = self; ({ const Value t258351[] = {dt_108485, H7_108486}; invoke(t258350, NM(3928), SITE(167331), t258351, uint32_t(2)); }); });
return undefined;
}
}
if ((less(get(self, NM(1153), SITE(167332)), Value(0.0), 1) && ({ double t258356 = ({ const Value t258352 = self; const Value t258354 = get(t258352, NM(1153), SITE(167333)); const double t258355 = (num(t258354) - (2600.0 * num(dt_108485))); set(t258352, NM(1153), Value(t258355), SITE(167334)); t258355; }); less(Value(t258356), get(get(self, NM(302), SITE(167335)), NM(0), SITE(167336)), 0); }))) {
(void)({ const double t258357 = 0.0; set(self, NM(1153), Value(t258357), SITE(167337)); t258357; });
}
if ((less(get(self, NM(3919), SITE(167338)), Value(0.0), 1) && (({ const Value t258358 = self; const Value t258360 = get(t258358, NM(3919), SITE(167339)); const double t258361 = (num(t258360) - num(dt_108485)); set(t258358, NM(3919), Value(t258361), SITE(167340)); t258361; }) <= 0.0))) {
(void)({ const Value t258362 = TX(2); set(self, NM(2207), t258362, SITE(167341)); t258362; });
}
if (less(get(self, NM(3920), SITE(167342)), Value(0.0), 1)) {
(void)({ const Value t258363 = self; const Value t258365 = get(t258363, NM(3920), SITE(167343)); const double t258366 = (num(t258365) - num(dt_108485)); set(t258363, NM(3920), Value(t258366), SITE(167344)); t258366; });
}
if ((({ const Value t258367 = self; const Value t258369 = get(t258367, NM(3127), SITE(167345)); const double t258370 = (num(t258369) - num(dt_108485)); set(t258367, NM(3127), Value(t258370), SITE(167346)); t258370; }) <= 0.0)) {
{
(void)({ const Value t258371 = self; const Value t258373 = get(t258371, NM(3127), SITE(167347)); const Value t258374 = add(t258373, Value((1.0 / num(get(get(self, NM(846), SITE(167348)), NM(2690), SITE(167349)))))); set(t258371, NM(3127), t258374, SITE(167350)); t258374; });
(void)({ const Value t258375 = self; ({ const Value t258376[] = {H7_108486, Value(x_108488), v_108489}; invoke(t258375, NM(3929), SITE(167351), t258376, uint32_t(3)); }); });
}
}
Value k_108490 = ({ const Value t258377 = X_108487; ({ const Value t258378[] = {Value(x_108488)}; invoke(t258377, NM(152), SITE(167352), t258378, uint32_t(1)); }); }); double late3_108491 = (equal(get(self, NM(2207), SITE(167353)), TX(3556)) ? (-0.22) : 0.1); double g_108492 = ({ const double t258381 = ({ Value t258380 = get(H7_108486, NM(2348), SITE(167354)); (num(t258380) * (less(get(H7_108486, NM(1592), SITE(167356)), Value(0.6), 1) ? (1.0 - (0.8 * num(({ const Value t258379[] = {get(H7_108486, NM(1592), SITE(167355)), v_108489}; call(G.swims_5270, undefined, t258379, uint32_t(2)); })))) : 1.0)); }); set(self, NM(3924), Value(t258381), SITE(167357)); t258381; }); double lim9_108493 = Jmin(198.0, (({ Value t258386 = ({ const Value t258382 = X_108487; ({ const Value t258383[] = {get(self, NM(142), SITE(167358)), Value((x_108488 + (num(v_108489) * late3_108491)))}; invoke(t258382, NM(267), SITE(167359), t258383, uint32_t(2)); }); }); (num(t258386) * (1.0 + ({ Value t258385 = get(get(self, NM(846), SITE(167360)), NM(3930), SITE(167361)); (num(t258385) * num(({ const Value t258384[] = {Value((x_108488 / num(get(X_108487, NM(85), SITE(167362)))))}; call(G.fresh3_5271, undefined, t258384, uint32_t(1)); }))); }))); }) * ((g_108492 < 1.0) ? std::sqrt(g_108492) : 1.0))); double M7_108494 = (num(get(X_108487, NM(2019), SITE(167363))) * g_108492);
double want_108495 = (equal(get(self, NM(502), SITE(167364)), null) ? lim9_108493 : Jmin(lim9_108493, 33.0));
Value room9_108496 = ({ const Value t258387 = self; ({ const Value t258388[] = {H7_108486, v_108489}; invoke(t258387, NM(1499), SITE(167365), t258388, uint32_t(2)); }); });
(void)(want_108495 = Jmin(want_108495, num(room9_108496)));
double e_108497 = (num(v_108489) - want_108495); double B14_108498 = (num(get(get(self, NM(806), SITE(167366)), NM(392), SITE(167367))) * M7_108494);
double gas_108499 = 0.0; Value brake_108500 = Value(0.0);
if ((e_108497 > 0.25)) {
(void)(brake_108500 = ({ const Value t258389[] = {Value((0.18 + (e_108497 * 0.55))), Value(0.0), Value(((equal(get(self, NM(502), SITE(167368)), null) || less(v_108489, room9_108496, 1)) ? 0.97 : 0.35))}; call(G.clamp4_264, undefined, t258389, uint32_t(3)); }));
} else {
(void)(gas_108499 = ({ Value t258391 = get(get(self, NM(846), SITE(167369)), NM(191), SITE(167370)); Jmin(num(t258391), num(((e_108497 < (-0.6)) ? Value(1.0) : ({ const Value t258390[] = {Value((0.25 - e_108497)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t258390, uint32_t(3)); })))); }));
}
if (equal(get(self, NM(2207), SITE(167371)), TX(566))) {
(void)(gas_108499 = Jmin(gas_108499, 0.2));
}
(void)({ const double t258392 = gas_108499; set(self, NM(2026), Value(t258392), SITE(167372)); t258392; });
(void)({ const Value t258393 = brake_108500; set(self, NM(392), t258393, SITE(167373)); t258393; });
(void)({ Value t258395 = get(self, NM(302), SITE(167375)); ({ const Value t258394 = get(self, NM(449), SITE(167374)); set(t258395, NM(2060), t258394, SITE(167376)); t258394; }); });
(void)({ const Value t258396 = v_108489; set(get(self, NM(302), SITE(167377)), NM(296), t258396, SITE(167378)); t258396; });
(void)({ const Value t258397 = get(self, NM(302), SITE(167379)); ({ const Value t258398[] = {dt_108485, Value((less(v_108489, get(get(self, NM(806), SITE(167380)), NM(13), SITE(167381)), 1) ? 0.0 : gas_108499)), brake_108500, element(get(X_108487, NM(674), SITE(167382)), k_108490), element(get(X_108487, NM(756), SITE(167383)), k_108490), get(self, NM(2255), SITE(167384)), Value(M7_108494), ({ Value t258399 = get(self, NM(3921), SITE(167385)); add(t258399, Value((equal(get(self, NM(2207), SITE(167386)), TX(5200)) ? 0.45 : 0.0))); })}; invoke(t258397, NM(2008), SITE(167387), t258398, uint32_t(8)); }); });
Value u_108501 = get(get(self, NM(302), SITE(167388)), NM(296), SITE(167389));
bool on14_108502 = (({ Value t258400 = get(self, NM(8), SITE(167390)); less(t258400, element(get(X_108487, NM(595), SITE(167391)), k_108490), 1); }) && ({ Value t258401 = get(self, NM(8), SITE(167392)); less(t258401, element(get(X_108487, NM(12), SITE(167393)), k_108490), 0); })); double mu_108503 = (on14_108502 ? 1.0 : G.DIRT2_5276); Value c2_108504 = element(get(X_108487, NM(747), SITE(167394)), k_108490); double ask2_108505 = (({ Value t258402 = u_108501; (num(t258402) * num(u_108501)); }) * std::fabs(num(c2_108504))); double hold4_108506 = (num(({ const Value t258403[] = {get(self, NM(806), SITE(167395)), u_108501, Value(M7_108494), get(self, NM(2010), SITE(167396))}; call(G.sideOf2_5249, undefined, t258403, uint32_t(4)); })) * mu_108503); double over25_108507 = (ask2_108505 - hold4_108506);
if (!on14_108502) {
(void)(u_108501 = Value(({ double t258405 = Jmin(num(u_108501), 6.0); Jmax(t258405, ({ Value t258404 = u_108501; (num(t258404) - ((1.6 + (0.03 * num(u_108501))) * num(dt_108485))); })); })));
}
double free4_108508 = ({ const double t258406 = Jmin(7.0, Jmax(1.2, (std::sqrt(Jmax(0.0, ((hold4_108506 * hold4_108506) - (ask2_108505 * ask2_108505)))) * 0.6))); set(self, NM(497), Value(t258406), SITE(167397)); t258406; }); double ay2_108509 = Jmin(free4_108508, (truthy(({ const Value t258407 = get(self, NM(3923), SITE(167398)); !truthy(t258407) ? t258407 : Value(less(u_108501, Value(0.5), 1)); })) ? Jmax(2.6, (1.2 + (0.35 * num(u_108501)))) : (1.2 + (0.35 * num(u_108501))))); double top3_108510 = (truthy(get(self, NM(3923), SITE(167399))) ? Jmin(({ double t258409 = (0.3 * num(u_108501)); Jmax(t258409, Jmin(({ double t258408 = G.TURN2_5275; (t258408 * num(u_108501)); }), 2.6)); }), 4.6) : Jmin((0.3 * num(u_108501)), 4.6)); double d_108511 = ({ Value t258417 = ({ const Value t258410[] = {({ Value t258412 = get(self, NM(792), SITE(167400)); add(t258412, Value((less(get(self, NM(2033), SITE(167403)), Value(60.0), 0) ? ({ double t258411 = (0.3 * std::sin((num(get(self, NM(2517), SITE(167401))) * 1.7))); (t258411 * (1.0 - (num(get(self, NM(2033), SITE(167402))) / 60.0))); }) : 0.0))); }), ({ const Value t258413 = self; ({ const Value t258414[] = {k_108490}; invoke(t258413, NM(3931), SITE(167404), t258414, uint32_t(1)); }); }), ({ const Value t258415 = self; ({ const Value t258416[] = {k_108490}; invoke(t258415, NM(3932), SITE(167405), t258416, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t258410, uint32_t(3)); }); (num(t258417) - num(get(self, NM(8), SITE(167406)))); }); double to2_108512 = (Jsign(d_108511) * Jmin(Jmin(top3_108510, std::sqrt(((1.5 * ay2_108509) * std::fabs(d_108511)))), (5.0 * std::fabs(d_108511))));
(void)({ const Value t258418 = self; const Value t258420 = get(t258418, NM(850), SITE(167407)); const Value t258421 = add(t258420, ({ const Value t258422[] = {Value((to2_108512 - num(get(self, NM(850), SITE(167408))))), Value((((-ay2_108509) * 1.3) * num(dt_108485))), Value(((ay2_108509 * 1.3) * num(dt_108485)))}; call(G.clamp4_264, undefined, t258422, uint32_t(3)); })); set(t258418, NM(850), t258421, SITE(167409)); t258421; });
if ((over25_108507 > 0.0)) {
{
(void)({ const Value t258423 = self; const Value t258425 = get(t258423, NM(850), SITE(167410)); const Value t258426 = add(t258425, Value((((Jsign(num(c2_108504)) * over25_108507) * num(dt_108485)) * 0.8))); set(t258423, NM(850), t258426, SITE(167411)); t258426; });
(void)(u_108501 = Value(({ Value t258428 = u_108501; (num(t258428) - ({ Value t258427 = u_108501; Jmin(num(t258427), ((over25_108507 * 0.25) * num(dt_108485))); })); })));
}
}
(void)({ const Value t258433 = ({ const Value t258432 = ({ const Value t258429 = get(self, NM(2697), SITE(167412)); !truthy(t258429) ? t258429 : Value(less(u_108501, Value(0.6), 0)); }); !truthy(t258432) ? t258432 : ({ const Value t258430 = self; ({ const Value t258431[] = {H7_108486}; invoke(t258430, NM(3048), SITE(167413), t258431, uint32_t(1)); }); }); }); set(self, NM(158), t258433, SITE(167414)); t258433; });
if (truthy(get(self, NM(158), SITE(167415)))) {
{
(void)(u_108501 = Value(({ const double t258434 = 0.0; set(self, NM(850), Value(t258434), SITE(167416)); t258434; })));
(void)({ const Value t258435 = self; const Value t258437 = get(t258435, NM(103), SITE(167417)); const double t258438 = (num(t258437) - (num(get(self, NM(3041), SITE(167418))) * num(dt_108485))); set(t258435, NM(103), Value(t258438), SITE(167419)); t258438; });
(void)({ const Value t258439 = self; const Value t258441 = get(t258439, NM(8), SITE(167420)); const Value t258442 = add(t258441, Value(((Jsign(d_108511) * Jmin((0.35 * num(get(self, NM(3041), SITE(167421)))), (2.0 * std::fabs(d_108511)))) * num(dt_108485)))); set(t258439, NM(8), t258442, SITE(167422)); t258442; });
}
} else {
if ((equal(room9_108496, Value(0.0)) && less(u_108501, Value(0.6), 0))) {
(void)(u_108501 = Value(0.0));
}
}
(void)({ const Value t258443 = u_108501; set(self, NM(296), t258443, SITE(167423)); t258443; });
(void)({ const Value t258444 = self; const Value t258446 = get(t258444, NM(8), SITE(167424)); const Value t258447 = add(t258446, Value((num(get(self, NM(850), SITE(167425))) * num(dt_108485)))); set(t258444, NM(8), t258447, SITE(167426)); t258447; });
(void)({ const Value t258448 = self; const Value t258450 = get(t258448, NM(103), SITE(167427)); const Value t258451 = add(t258450, Value(((num(add(v_108489, u_108501)) / 2.0) * num(dt_108485)))); set(t258448, NM(103), t258451, SITE(167428)); t258451; });
(void)({ const Value t258452 = self; const Value t258454 = get(t258452, NM(847), SITE(167429)); const Value t258455 = add(t258454, Value(({ double t258458 = ({ double t258457 = ({ Value t258456 = get(self, NM(850), SITE(167430)); std::atan2(num(t258456), Jmax(4.0, num(u_108501))); }); (t258457 - num(get(self, NM(847), SITE(167431)))); }); (t258458 * Jmin(1.0, (num(dt_108485) * 12.0))); }))); set(t258452, NM(847), t258455, SITE(167432)); t258455; });
return undefined;
}
// round 157676
Value w18417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108578 = c[0]; Value x_108579 = c[1]; Value v_108580 = c[2]; Value y_108581 = c[3]; 
Value X_108582 = get(self, NM(1556), SITE(167592)); double far8_108583 = ({ double t258621 = (14.0 + (2.2 * num(v_108580))); (t258621 + ((num(v_108580) * num(v_108580)) / 12.0)); });
Value b_108584 = null; double gap3_108585 = far8_108583;
{ double i_108591 = 0.0;
for (; ({ double t258623 = i_108591; less(Value(t258623), get(H7_108578, NM(126), SITE(167593)), 0); }); (i_108591 = (i_108591 + 1.0))) {
{
Value o_108592 = ({ Value t258624 = get(H7_108578, NM(292), SITE(167594)); element(t258624, i_108591); });
if ((equal(o_108592, self) || !truthy(({ const Value t258625[] = {o_108592}; call(G.lame_5272, undefined, t258625, uint32_t(1)); })))) {
continue;
}
double g_108593 = ({ double t258628 = ({ Value t258626 = get(o_108592, NM(103), SITE(167595)); (num(t258626) - num(get(self, NM(103), SITE(167596)))); }); (t258628 - (num(({ Value t258627 = get(o_108592, NM(85), SITE(167597)); add(t258627, get(self, NM(85), SITE(167598))); })) / 2.0)); }); double h5_108594 = (num(({ Value t258629 = get(o_108592, NM(4), SITE(167599)); add(t258629, get(self, NM(4), SITE(167600))); })) / 2.0);
if ((((g_108593 < ((-num(({ Value t258630 = get(o_108592, NM(85), SITE(167601)); add(t258630, get(self, NM(85), SITE(167602))); }))) * 0.7)) || (g_108593 > gap3_108585)) || ((std::fabs((num(get(o_108592, NM(8), SITE(167603))) - num(y_108581))) > (h5_108594 + 0.55)) && ({ double t258635 = std::fabs(({ Value t258631 = get(o_108592, NM(8), SITE(167604)); (num(t258631) - num(get(self, NM(8), SITE(167605)))); })); less(Value(t258635), (equal(o_108592, get(self, NM(3923), SITE(167606))) ? add(({ Value t258634 = ({ const Value t258632[] = {o_108592}; call(G.halfWide_5194, undefined, t258632, uint32_t(1)); }); add(t258634, ({ const Value t258633[] = {self}; call(G.halfWide_5194, undefined, t258633, uint32_t(1)); })); }), Value(0.15)) : Value((h5_108594 + 0.12))), 1); })))) {
continue;
}
(void)(b_108584 = o_108592);
(void)(gap3_108585 = g_108593);
}
} }
(void)({ const Value t258636 = b_108584; set(self, NM(3923), t258636, SITE(167607)); t258636; });
if (!truthy(b_108584)) {
return y_108581;
}
double h4_108586 = (num(({ Value t258637 = get(b_108584, NM(4), SITE(167608)); add(t258637, get(self, NM(4), SITE(167609))); })) / 2.0);
if ((std::fabs((num(get(b_108584, NM(8), SITE(167610))) - num(y_108581))) > (h4_108586 + 0.5))) {
return (truthy(({ const bool t258641 = ((less(v_108580, Value(6.0), 1) || (gap3_108585 < 0.0)) || (std::fabs(({ Value t258638 = get(b_108584, NM(8), SITE(167612)); (num(t258638) - num(get(self, NM(8), SITE(167613)))); })) > (h4_108586 * 0.6))); t258641 ? Value(t258641) : ({ const Value t258639 = self; ({ const Value t258640[] = {H7_108578, y_108581, v_108580, get(self, NM(8), SITE(167614)), b_108584}; invoke(t258639, NM(530), SITE(167615), t258640, uint32_t(5)); }); }); })) ? y_108581 : get(self, NM(8), SITE(167611)));
}
double lo_108587 = (-99.0); double hi_108588 = 99.0;
{ double q2_108595 = 0.0;
for (; (q2_108595 <= 2.0); (q2_108595 = (q2_108595 + 1.0))) {
{
Value k_108596 = ({ const Value t258643 = X_108582; ({ const Value t258644[] = {add(x_108579, Value((({ double t258645 = q2_108595; (t258645 * Jmax(6.0, (gap3_108585 + 6.0))); }) / 2.0)))}; invoke(t258643, NM(152), SITE(167616), t258644, uint32_t(1)); }); });
(void)(lo_108587 = ({ double t258648 = lo_108587; Jmax(t258648, num(({ const Value t258646 = self; ({ const Value t258647[] = {k_108596}; invoke(t258646, NM(3931), SITE(167617), t258647, uint32_t(1)); }); }))); }));
(void)(hi_108588 = ({ double t258651 = hi_108588; Jmin(t258651, num(({ const Value t258649 = self; ({ const Value t258650[] = {k_108596}; invoke(t258649, NM(3932), SITE(167618), t258650, uint32_t(1)); }); }))); }));
}
} }
double d_108589 = ({ Value t258652 = get(self, NM(8), SITE(167619)); (num(t258652) - num(get(b_108584, NM(8), SITE(167620)))); }); double one11_108590 = ((std::fabs(d_108589) > 0.3) ? Jsign(d_108589) : (({ double t258655 = ({ double t258653 = hi_108588; (t258653 - num(get(b_108584, NM(8), SITE(167621)))); }); (t258655 > ({ Value t258654 = get(b_108584, NM(8), SITE(167622)); (num(t258654) - lo_108587); })); }) ? 1.0 : (-1.0)));
for (Walk t258656(listed({Value(one11_108590), Value((-one11_108590))})); t258656.next();) { Value q2_108597 = t258656.now();
{
Value z_108598 = ({ Value t258657 = get(b_108584, NM(8), SITE(167623)); add(t258657, Value((num(q2_108597) * (h4_108586 + 0.7)))); });
(void)(z_108598 = ({ const Value t258658[] = {z_108598, Value(lo_108587), Value(hi_108588)}; call(G.clamp4_264, undefined, t258658, uint32_t(3)); }));
if (truthy(({ const bool t258662 = (std::fabs(({ Value t258659 = z_108598; (num(t258659) - num(get(b_108584, NM(8), SITE(167624)))); })) >= (h4_108586 + 0.3)); !t258662 ? Value(t258662) : ({ const Value t258660 = self; ({ const Value t258661[] = {H7_108578, z_108598, v_108580, get(self, NM(8), SITE(167625)), b_108584}; invoke(t258660, NM(530), SITE(167626), t258661, uint32_t(5)); }); }); }))) {
return z_108598;
}
}
}
return ((gap3_108585 < 0.0) ? get(self, NM(8), SITE(167627)) : y_108581);
}
// function 157991
Value w18446(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_108751 = c.fn->held_()[0]; const double id_108755 = num(c.fn->held_()[1]); const Value H7_108759 = c.fn->held_()[2];  Value p_108761 = c[0]; Value k_108762 = c[1]; 
return ({ const Value t258956 = n3_108751; ({ const Value t258957[] = {({ Arr* t258958 = array(8); t258958->push(get(G.SAY4_5203, NM(3942), SITE(167924))); t258958->push(Value(id_108755)); t258958->push(k_108762); t258958->push(get(p_108761, NM(495), SITE(167925))); t258958->push(Value(Jround(num(get(p_108761, NM(2010), SITE(167926)))))); t258958->push(Value(Jround((num(({ const Value t258959 = get(p_108761, NM(449), SITE(167927)); truthy(t258959) ? t258959 : Value(1.0); })) * 10000.0)))); t258958->push(({ const Value t258960 = G.DRIVERS_5258; ({ const Value t258961[] = {get(p_108761, NM(425), SITE(167928))}; invoke(t258960, NM(229), SITE(167929), t258961, uint32_t(1)); }); })); spread(t258958, ({ const Value t258962[] = {({ Value t258965 = add(({ const Value t258963[] = {(truthy(get(element(get(H7_108759, NM(984), SITE(167934)), k_108762), NM(110), SITE(167935))) ? add(TX(4767), get(element(get(H7_108759, NM(984), SITE(167930)), k_108762), NM(110), SITE(167931))) : get(element(get(H7_108759, NM(984), SITE(167932)), k_108762), NM(186), SITE(167933)))}; call(G.coatText_5179, undefined, t258963, uint32_t(1)); }), TX(254)); add(t258965, ({ const Value t258964 = get(p_108761, NM(742), SITE(167936)); truthy(t258964) ? t258964 : TX(2); })); })}; call(G.spell2_5218, undefined, t258962, uint32_t(1)); })); Value{t258958}; })}; invoke(t258956, NM(2343), SITE(167937), t258957, uint32_t(1)); }); });
}
// take 158006
Value w18448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108764 = c[0]; Value l_108765 = c[1]; 
if (({ Value t258976 = element(l_108765, 0.0); equal(t258976, get(G.SAY4_5203, NM(3941), SITE(167952))); })) {
{
Value c2_108771 = ({ Value t258977 = G.COURSES_5284; element(t258977, element(l_108765, 2.0)); });
(void)({ const Value t258984 = (truthy(({ const Value t258983 = ({ const Value t258982 = ({ const Value t258981 = c2_108771; !truthy(t258981) ? t258981 : Value(less(element(l_108765, 1.0), Value(0.0), 1)); }); !truthy(t258982) ? t258982 : Value(less(element(l_108765, 6.0), Value(0.0), 3)); }); !truthy(t258983) ? t258983 : Value(less(element(l_108765, 6.0), Value(3.0), 2)); })) ? made(SHAPE(2546), {element(l_108765, 1.0), get(c2_108771, NM(80), SITE(167953)), ({ const Value t258978[] = {Value(double(i32(num(element(l_108765, 3.0))) | i32(0.0))), Value(1.0), Value(1000000000.0)}; call(G.clamp4_264, undefined, t258978, uint32_t(3)); }), ({ const Value t258979[] = {Value((num(element(l_108765, 4.0)) / 10000.0)), Value(0.05), Value(1.5)}; call(G.clamp4_264, undefined, t258979, uint32_t(3)); }), ({ const Value t258980[] = {Value(double(i32(num(element(l_108765, 5.0))) | i32(0.0))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t258980, uint32_t(3)); }), element(l_108765, 6.0), listed({element(l_108765, 7.0), element(l_108765, 8.0)}), Value(array())}) : null); set(self, NM(142), t258984, SITE(167954)); t258984; });
}
} else {
if (truthy(({ const Value t258988 = ({ const Value t258986 = get(self, NM(142), SITE(167955)); !truthy(t258986) ? t258986 : Value(({ Value t258985 = element(l_108765, 1.0); equal(t258985, get(get(self, NM(142), SITE(167956)), NM(80), SITE(167957))); })); }); !truthy(t258988) ? t258988 : Value(({ Value t258987 = element(l_108765, 2.0); equal(t258987, lengthOf(get(get(self, NM(142), SITE(167958)), NM(2589), SITE(167959)), SITE(167960))); })); }))) {
{
Value t_108772 = ({ const Value t258990 = ({ const Value t258989[] = {l_108765, Value(7.0), Value(120.0)}; call(G.word4_5219, undefined, t258989, uint32_t(3)); }); ({ const Value t258991[] = {TX(254)}; invoke(t258990, NM(20), SITE(167961), t258991, uint32_t(1)); }); }); Value i_108773 = ({ const Value t258992[] = {element(l_108765, 3.0)}; call(G.KIND13_5287, undefined, t258992, uint32_t(1)); });
(void)({ const Value t258993 = get(get(self, NM(142), SITE(167962)), NM(2589), SITE(167963)); ({ const Value t258994[] = {made(SHAPE(2547), {({ double t258995 = G.RIVAL0_5204; add(Value(t258995), element(l_108765, 2.0)); }), i_108773, ({ const Value t258996[] = {({ const Value t258997 = element(l_108765, 4.0); truthy(t258997) ? t258997 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t258996, uint32_t(3)); }), ({ const Value t258998[] = {Value(({ const double t258999 = (num(element(l_108765, 5.0)) / 10000.0); truthy(t258999) ? t258999 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t258998, uint32_t(3)); }), ({ const Value t259001 = ({ Value t259000 = G.DRIVERS_5258; element(t259000, element(l_108765, 6.0)); }); truthy(t259001) ? t259001 : element(G.DRIVERS_5258, 0.0); }), ({ const Value t259002[] = {i_108773, element(t_108772, 0.0)}; call(G.coatOf_5180, undefined, t259002, uint32_t(2)); }), ({ const Value t259003 = element(t_108772, 1.0); truthy(t259003) ? t259003 : TX(2); })})}; invoke(t258993, NM(2), SITE(167964), t258994, uint32_t(1)); }); });
}
}
}
Value p_108766 = get(self, NM(142), SITE(167965));
if ((!truthy(p_108766) || ({ Value t259004 = lengthOf(get(p_108766, NM(2589), SITE(167966)), SITE(167967)); less(t259004, get(p_108766, NM(2166), SITE(167968)), 0); }))) {
return undefined;
}
(void)({ const Value t259005 = null; set(self, NM(142), t259005, SITE(167969)); t259005; });
Value all6_108767 = add(get(p_108766, NM(2166), SITE(167970)), Value(2.0)); const Value t259006 = listOf(get(p_108766, NM(2968), SITE(167971))); Value a2_108768 = element(t259006, 0.0); Value b_108769 = element(t259006, 1.0);
if (!((((less(a2_108768, Value(0.0), 3) && less(b_108769, Value(0.0), 3)) && less(a2_108768, all6_108767, 0)) && less(b_108769, all6_108767, 0)) && !equal(a2_108768, b_108769))) {
return undefined;
}
(void)({ const Value t259007 = get(p_108766, NM(80), SITE(167972)); set(self, NM(80), t259007, SITE(167973)); t259007; });
Value link2_108770 = ({ const Value t259008[] = {made(SHAPE(2543), {({ const Value t259009[] = {n3_108764}; construct(G.Pipe_5286, t259009, uint32_t(1)); }), Value(false), get(p_108766, NM(80), SITE(167974)), Value(1.0)})}; construct(G.Link_5222, t259008, uint32_t(1)); });
(void)({ const Value t259010 = n3_108764; ({ const Value t259011[] = {Value(true)}; invoke(t259010, NM(695), SITE(167975), t259011, uint32_t(1)); }); });
(void)({ const Value t259012 = self; ({ const Value t259013[] = {Value(false)}; invoke(t259012, NM(1140), SITE(167976), t259013, uint32_t(1)); }); });
(void)({ const Value t259014 = self; ({ const Value t259015[] = {link2_108770}; invoke(t259014, NM(1285), SITE(167977), t259015, uint32_t(1)); }); });
if (truthy(({ const Value t259023 = ({ const bool t259018 = looseEqual(get(n3_108764, NM(2027), SITE(167978)), null); t259018 ? Value(t259018) : ({ const Value t259016[] = {({ const Value t259017[] = {get(n3_108764, NM(2027), SITE(167979))}; call(G.bodyOf_127, undefined, t259017, uint32_t(1)); })}; call(G.mayRace_5266, undefined, t259016, uint32_t(1)); }); }); truthy(t259023) ? t259023 : Value(!truthy(({ const Value t259019 = get(self, NM(60), SITE(167980)); ({ const Value t259020[] = {made(SHAPE(2544), {get(p_108766, NM(1830), SITE(167981)), get(p_108766, NM(2166), SITE(167982)), get(p_108766, NM(702), SITE(167983)), made(SHAPE(2548), {link2_108770, b_108769, listed({({ const Value t259021 = self; ({ const Value t259022[] = {n3_108764, a2_108768}; invoke(t259021, NM(2196), SITE(167984), t259022, uint32_t(2)); }); })}), get(p_108766, NM(2589), SITE(167985)), get(p_108766, NM(492), SITE(167986)), get(p_108766, NM(2019), SITE(167987))})})}; invoke(t259019, NM(3940), SITE(167988), t259020, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t259024 = n3_108764; ({ const Value t259025[] = {listed({get(G.SAY4_5203, NM(3905), SITE(167989)), get(p_108766, NM(80), SITE(167990))})}; invoke(t259024, NM(2343), SITE(167991), t259025, uint32_t(1)); }); });
(void)({ const Value t259026 = null; set(self, NM(2597), t259026, SITE(167992)); t259026; });
(void)({ const Value t259027 = n3_108764; ({ const Value t259028[] = {Value(false)}; invoke(t259027, NM(695), SITE(167993), t259028, uint32_t(1)); }); });
}
}
return undefined;
}
// changed 158050
Value w18450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t259058 = false; set(self, NM(1892), Value(t259058), SITE(168026)); t259058; });
if (truthy(get(self, NM(1891), SITE(168027)))) {
(void)({ const Value t259059 = self; ({ const Value t259060[] = {Value(false)}; invoke(t259059, NM(2526), SITE(168028), t259060, uint32_t(1)); }); });
}
return undefined;
}
// react 159120
Value w18545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109061 = c[0]; Value g_109062 = c[1]; Value o_109063 = c[2]; 
if (((less(get(self, NM(3980), SITE(169455)), Value(0.15), 0) && less(pri_109061, Value(3.0), 0)) && ({ Value t260345 = ({ const Value t260344 = self; invoke(t260344, NM(1383), SITE(169456), nullptr, uint32_t(0)); }); less(t260345, Value((num(get(self, NM(3980), SITE(169457))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t260346 = self; ({ const Value t260347[] = {pri_109061, g_109062, o_109063}; invoke(t260346, NM(1103), SITE(169458), t260347, uint32_t(3)); }); });
}
// function 159302
Value w18584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260763 = false; set(self, NM(4032), Value(t260763), SITE(169855)); t260763; });
return undefined;
}
// function 159379
Value w18593(const Call& c) { (void)c;      
return null;
}
// function 159639
Value w18694(const Call& c) { Globals& G = *now_; (void)c;     Value e_109362 = c[0]; 
return Value((({ Value t261731 = ({ Value t261728 = ({ const Value t261726[] = {e_109362, TX(2100)}; call(G.at16_5326, undefined, t261726, uint32_t(2)); }); add(t261728, Value((0.6 * num(({ const Value t261727[] = {e_109362, TX(13078), TX(14453), TX(14451), TX(13074)}; call(G.at16_5326, undefined, t261727, uint32_t(5)); }))))); }); (num(t261731) * num(({ Value t261730 = ({ Value t261729 = get(e_109362, NM(576), SITE(170504)); add(t261729, get(e_109362, NM(426), SITE(170505))); }); add(t261730, Value((0.35 * num(get(e_109362, NM(607), SITE(170506)))))); }))); }) * 0.7));
}
// function 159748
Value w18797(const Call& c) { Globals& G = *now_; (void)c;     Value e_109465 = c[0]; 
return Value(({ double t262485 = ({ double t262482 = ({ Value t262480 = ({ const Value t262477[] = {e_109465, TX(2074), TX(12381)}; call(G.at16_5326, undefined, t262477, uint32_t(3)); }); (num(t262480) * num(({ const Value t262478 = e_109465; ({ const Value t262479[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t262478, NM(678), SITE(170855), t262479, uint32_t(3)); }); }))); }); (t262482 * num(({ const Value t262481[] = {get(e_109465, NM(490), SITE(170856)), Value(23.0), Value(27.0)}; call(G.up3_5324, undefined, t262481, uint32_t(3)); }))); }); (t262485 * num(({ const Value t262483 = e_109465; ({ const Value t262484[] = {Value(16.0), Value(28.0)}; invoke(t262483, NM(651), SITE(170857), t262484, uint32_t(2)); }); }))); }));
}
// function 159765
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value e_109482 = c[0]; 
return ({ const Value t262529[] = {get(e_109482, NM(490), SITE(170887)), Value(0.0), Value(4.0)}; call(G.up3_5324, undefined, t262529, uint32_t(3)); });
}
// function 159879
Value w18868(const Call& c) { (void)c;     Value e_109544 = c[0]; 
return Value(({ double t262836 = ({ double t262835 = ({ Value t262832 = ({ const Value t262828 = e_109544; ({ const Value t262829[] = {TX(2054), TX(179)}; invoke(t262828, NM(81), SITE(171025), t262829, uint32_t(2)); }); }); (num(t262832) * num(({ const Value t262830 = e_109544; ({ const Value t262831[] = {Value(4.0), Value(9.0)}; invoke(t262830, NM(651), SITE(171026), t262831, uint32_t(2)); }); }))); }); (t262835 * num(({ const Value t262833 = e_109544; ({ const Value t262834[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t262833, NM(678), SITE(171027), t262834, uint32_t(3)); }); }))); }); (t262836 * (truthy(get(e_109544, NM(4066), SITE(171028))) ? 0.0 : 0.55)); }));
}
// function 159946
Value w18929(const Call& c) { Globals& G = *now_; (void)c;     Value e_109605 = c[0]; 
return Value((({ double t263225 = ({ double t263222 = ({ Value t263219 = ({ const Value t263216 = e_109605; ({ const Value t263217[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t263216, NM(678), SITE(171247), t263217, uint32_t(3)); }); }); (num(t263219) * num(({ const Value t263218[] = {get(e_109605, NM(490), SITE(171248)), Value(22.0), Value(27.0)}; call(G.up4_5346, undefined, t263218, uint32_t(3)); }))); }); (t263222 * num(({ const Value t263220 = e_109605; ({ const Value t263221[] = {Value(4.0), Value(14.0)}; invoke(t263220, NM(651), SITE(171249), t263221, uint32_t(2)); }); }))); }); (t263225 * num(({ const Value t263223 = e_109605; ({ const Value t263224[] = {TX(492), TX(628), TX(2054)}; invoke(t263223, NM(81), SITE(171250), t263224, uint32_t(3)); }); }))); }) * 2.0));
}
// function 159961
Value w18943(const Call& c) { (void)c;     Value e_109619 = c[0]; 
return Value((({ double t263328 = ({ Value t263325 = ({ const Value t263320 = e_109619; ({ const Value t263321[] = {TX(492), TX(2238), TX(646)}; invoke(t263320, NM(81), SITE(171305), t263321, uint32_t(3)); }); }); (num(t263325) * num(({ Value t263324 = ({ const Value t263322 = e_109619; ({ const Value t263323[] = {Value((-4.0)), Value(1.0)}; invoke(t263322, NM(651), SITE(171306), t263323, uint32_t(2)); }); }); add(t263324, Value((0.12 * num(get(e_109619, NM(607), SITE(171307)))))); }))); }); (t263328 * num(add(Value(0.3), ({ const Value t263326 = e_109619; ({ const Value t263327[] = {Value(40.0), Value(220.0)}; invoke(t263326, NM(678), SITE(171308), t263327, uint32_t(2)); }); })))); }) * 1.1));
}
// play 160712
Value w19067(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_109990 = c[0]; 
return ({ const Value t264854 = self; ({ const Value t264855[] = {q2_109990}; invoke(t264854, NM(516), SITE(172657), t264855, uint32_t(1)); }); });
}
// warm 160810
Value w19081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110047 = c[0]; 
if (truthy(({ const Value t265083 = ({ const bool t265082 = less(get(self, NM(500), SITE(172845)), Value(0.004), 1); !t265082 ? Value(t265082) : ({ const Value t265081 = self; invoke(t265081, NM(4030), SITE(172846), nullptr, uint32_t(0)); }); }); !truthy(t265083) ? t265083 : Value(equal(get(get(get(self, NM(140), SITE(172847)), NM(2205), SITE(172848)), NM(777), SITE(172849)), TX(14432))); }))) {
for (Walk t265084(({ const Value t265085 = L5_110047; ({ const Value t265086[] = {Value(0.0), Value(6.0)}; invoke(t265085, NM(74), SITE(172850), t265086, uint32_t(2)); }); })); t265084.next();) { Value k_110048 = t265084.now();
(void)({ const Value t265087 = self; ({ const Value t265088[] = {k_110048}; invoke(t265087, NM(1321), SITE(172851), t265088, uint32_t(1)); }); });
}
}
return undefined;
}
// G22 161258
Value f19136(Value v_110224, Value c2_110217) { 
Value g_110225 = ({ const Value t265827 = c2_110217; invoke(t265827, NM(4044), SITE(173598), nullptr, uint32_t(0)); });
(void)({ const Value t265828 = v_110224; set(get(g_110225, NM(870), SITE(173599)), NM(114), t265828, SITE(173600)); t265828; });
return g_110225;
}
// stop 161609
Value w19156(const Call& c) { (void)c;   const Value S44_110357 = c.fn->held_()[0];  Value t_110365 = c[0]; 
return ({ const Value t266280 = S44_110357; ({ const Value t266281[] = {Value(function(w19157, "", 1, {t_110365}, 2))}; invoke(t266280, NM(21), SITE(174033), t266281, uint32_t(1)); }); });
}
// function 161847
Value w19187(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_110486 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_110484 = c.fn->held_()[1]; const Value m3_110483 = c.fn->held_()[2];  const Value t266628 = c[0]; needObject(t266628); Value k_110492 = get(t266628, NM(152), SITE(174346)); Value style_110493 = get(t266628, NM(22), SITE(174347)); Value line10_110494 = get(t266628, NM(49), SITE(174348)); 
Value q2_110495 = made(SHAPE(2644), {at19_110486->v, k_110492, (truthy(line10_110494) ? get(element(r4_110484, k_110492), NM(103), SITE(174349)) : get(element(m3_110483, k_110492), NM(103), SITE(174350))), (truthy(line10_110494) ? element(G.LINES6_5374, k_110492) : element(element(G.SONGS_5373, style_110493), k_110492)), add(add((truthy(line10_110494) ? TX(14541) : TX(14536)), k_110492), TX(14429)), ({ const Value t266629 = style_110493; !t266629.none() ? t266629 : TX(965); })});
(void)(at19_110486->v = ({ Value t266632 = at19_110486->v; add(t266632, ({ Value t266631 = ({ double t266630 = G.GAP4_5375; add(Value(t266630), get(q2_110495, NM(103), SITE(174351))); }); add(t266631, Value((truthy(line10_110494) ? G.LATE5_5378 : 0.0))); })); }));
return q2_110495;
}
// function 162095
Value w19220(const Call& c) { (void)c;   const Value lim9_110593 = c.fn->held_()[0];  Value c3_110600 = c[0]; 
return Value(({ Value t266961 = get(c3_110600, NM(110), SITE(174669)); less(t266961, add(lim9_110593, Value(0.001)), 2); }));
}
// function 162280
Value w19273(const Call& c) { (void)c;   const Value car3_110736 = c.fn->held_()[0]; const Value N8_110737 = c.fn->held_()[1];  Value q2_110749 = c[0]; 
return ({ const Value t267405 = car3_110736; ({ const Value t267406[] = {Value(function(w19274, "", 1, {N8_110737, q2_110749}, 2))}; invoke(t267405, NM(597), SITE(174963), t267406, uint32_t(1)); }); });
}
// function 162343
Value w19297(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t267535 = listOf(c[0]); Value w_110801 = element(t267535, 0.0); Value c2_110802 = element(t267535, 1.0); 
return Value((({ Value t267537 = get(c2_110802, NM(110), SITE(175067)); less(t267537, add(({ Value t267536 = G.LIMIT_5391; element(t267536, get(get(self, NM(76), SITE(175068)), NM(110), SITE(175069))); }), Value(0.001)), 1); }) || !truthy(({ const Value t267538 = self; ({ const Value t267539[] = {({ Value t267540 = add(w_110801, TX(67)); add(t267540, get(c2_110802, NM(91), SITE(175070))); })}; invoke(t267538, NM(3006), SITE(175071), t267539, uint32_t(1)); }); }))));
}
// id 163716
Value w19393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269353 = ({ const Value t269352 = get(self, NM(4169), SITE(176603)); truthy(t269352) ? t269352 : ({ Value t269351 = G.LANDS3_4394; element(t269351, ({ const Value t269350 = get(get(self, NM(3845), SITE(176604)), NM(80), SITE(176605)); !t269350.none() ? t269350 : ({ Value t269347; t269347 = ({ const Value t269349 = ({ const Value t269348 = get(get(self, NM(3845), SITE(176606)), NM(500), SITE(176607)); if (t269348.none()) goto L269346; get(t269348, NM(104), SITE(176608)); }); if (t269349.none()) goto L269346; get(t269349, NM(80), SITE(176609)); }); L269346: t269347; }); })); }); }); truthy(t269353) ? t269353 : TX(3335); });
}
// at 163771
Value w19413(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_111376 = c.fn->held_()[0]; const Value height_111380 = c.fn->held_()[1]; const Value a2_111379 = c.fn->held_()[2]; const Value s2_111377 = c.fn->held_()[3]; const Value H7_111378 = c.fn->held_()[4];  Value X_111386 = c[0]; Value t_111387 = c[1]; 
Value o_111388 = ({ Obj* t269440 = object(9); copyInto(t269440, ({ const Value t269441 = w_111376; ({ const Value t269442[] = {X_111386, t_111387}; invoke(t269441, NM(81), SITE(176678), t269442, uint32_t(2)); }); })); t269440->put(NM(42), f19407(X_111386, s2_111377, H7_111378, w_111376)); t269440->put(NM(674), Value(0.0)); t269440->put(NM(708), Value(0.0)); t269440->put(NM(747), Value(0.0)); t269440->put(NM(694), a2_111379); t269440->put(NM(720), null); t269440->put(NM(751), null); t269440->put(NM(487), null); Value{t269440}; }); Value h4_111389 = get(self, NM(501), SITE(176679));
if (truthy(h4_111389)) {
{
for (Keys t269443(h4_111389); t269443.next();) { Value k_111390 = t269443.now();
if (!truthy(({ const Value t269444 = G.PLACE4_5422; ({ const Value t269445[] = {k_111390}; invoke(t269444, NM(84), SITE(176680), t269445, uint32_t(1)); }); }))) {
(void)({ const Value t269446 = element(h4_111389, k_111390); put(o_111388, k_111390, t269446); t269446; });
}
}
}
}
return o_111388;
}
// function 164086
Value w19450(const Call& c) { (void)c;     Value f3_111639 = c[0]; 
return Value(less(get(f3_111639, NM(550), SITE(177189)), Value((-0.2)), 2));
}
// hz 164093
Value f19456(Value d_111687, Value here3_111650) { Globals& G = *now_; 
return ({ const Value t270194[] = {Value((1.0 - std::exp(({ double t270195 = ((-3.912) * num(add(Value(G.Z02_5423), d_111687))); (t270195 / num(get(here3_111650, NM(531), SITE(177336)))); }))))}; call(G.clamp4_264, undefined, t270194, uint32_t(1)); });
}
Value w19456(const Call& c) { (void)c; const Value here3_111650 = c.fn->held_()[0]; return Value(f19456(c[0], here3_111650)); }
// pools 164448
Value w19502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_111971 = c[0]; Value k_111972 = c[1]; 
(void)({ const Value t270641 = element(element(ys_111971, 0.0), 0.0); set(self, NM(57), t270641, SITE(177695)); t270641; });
(void)({ const Value t270642 = element(element(ys_111971, 1.0), 0.0); set(self, NM(450), t270642, SITE(177696)); t270642; });
const Value t270643 = get(self, NM(1195), SITE(177697)); needObject(t270643); Value c2_111973 = get(t270643, NM(186), SITE(177698)); Value lit8_111974 = get(t270643, NM(66), SITE(177699));
if (less(lit8_111974, Value(0.04), 0)) {
return undefined;
}
Value shut3_111975 = ({ Value t270645; t270645 = ({ const Value t270646 = get(get(self, NM(1195), SITE(177700)), NM(1902), SITE(177701)); if (t270646.none()) goto L270644; get(t270646, NM(565), SITE(177702)); }); L270644: t270645; });
if (truthy(shut3_111975)) {
{
for (Walk t270647(({ const Value t270649 = get(self, NM(1931), SITE(177703)); truthy(t270649) ? t270649 : Value(array()); })); t270647.next();) { const Value t270648 = listOf(t270647.now()); Value x_111976 = element(t270648, 0.0); Value e_111977 = element(t270648, 2.0);
if (truthy(({ Value t270651; t270651 = ({ const Value t270652 = get(e_111977, NM(147), SITE(177704)); if (t270652.none()) goto L270650; get(t270652, NM(228), SITE(177705)); }); L270650: t270651; }))) {
for (Walk t270653(ys_111971); t270653.next();) { const Value t270654 = listOf(t270653.now()); Value y_111978 = element(t270654, 0.0); Value r4_111979 = element(t270654, 1.0);
{
(void)({ double t270655 = ((num(r4_111979) * 0.9) * num(k_111972)); double t270656 = (0.9 * num(k_111972)); f2028(c2_111973, x_111976, y_111978, Value(t270655), Value(t270656), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t270657 = add(y_111978, Value((0.32 * num(k_111972)))); double t270658 = (1.5 * num(k_111972)); double t270659 = (0.13 * num(k_111972)); f2028(c2_111973, x_111976, t270657, Value(t270658), Value(t270659), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t270660(({ const Value t270662 = get(self, NM(1931), SITE(177706)); truthy(t270662) ? t270662 : Value(array()); })); t270660.next();) { const Value t270661 = listOf(t270660.now()); Value x_111980 = element(t270661, 0.0);
for (Walk t270663(ys_111971); t270663.next();) { const Value t270664 = listOf(t270663.now()); Value y_111981 = element(t270664, 0.0); Value r4_111982 = element(t270664, 1.0);
(void)({ double t270665 = (num(r4_111982) * num(k_111972)); double t270666 = (0.85 * num(k_111972)); Value t270667 = G.LAMP9_5417; f2028(c2_111973, x_111980, y_111981, Value(t270665), Value(t270666), t270667, Value((0.27 * num(lit8_111974)))); });
}
}
return undefined;
}
// q2 164746
Value f19535(Value k_112105, Value L5_112099) { Globals& G = *now_; 
return ({ const Value t270837[] = {L5_112099, k_112105}; call(G.of3_5449, undefined, t270837, uint32_t(2)); });
}
// function 166037
Value w19624(const Call& c) { (void)c;   const Value tour2_112535 = c.fn->held_()[0];  Value k_112536 = c[0]; Value v_112537 = c[1]; 
return ({ const Value t272259 = get(tour2_112535, NM(3851), SITE(179312)); ({ const Value t272260[] = {k_112536, v_112537}; invoke(t272259, NM(2528), SITE(179313), t272260, uint32_t(2)); }); });
}
// function 166055
Value w19629(const Call& c) { (void)c;     Value p_112543 = c[0]; 
return get(p_112543, NM(667), SITE(179322));
}
// today 166674
Value w19677(const Call& c) { (void)c;      
Value d_112790 = construct(global(NM(768), SITE(180198)), nullptr, uint32_t(0));
return Value(Jround(((num(d_112790) - num(({ const Value t273220[] = {({ const Value t273221 = d_112790; invoke(t273221, NM(4198), SITE(180199), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(768), SITE(180200)), t273220, uint32_t(3)); }))) / 86400000.0)));
}
// reach 167148
Value w19732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112911 = c[0]; Value q2_112912 = c[1]; 
Value T6_112913 = ({ const Value t273817 = get(self, NM(500), SITE(180913)); !truthy(t273817) ? t273817 : get(({ const Value t273816[] = {get(self, NM(500), SITE(180914))}; call(G.liveOf_2669, undefined, t273816, uint32_t(1)); }), NM(827), SITE(180915)); }); double ds_112914 = (num(v_112911) * num(q2_112912));
if (truthy(({ const Value t273819 = ({ const bool t273818 = !truthy(T6_112913); t273818 ? Value(t273818) : get(self, NM(143), SITE(180916)); }); truthy(t273819) ? t273819 : Value(!truthy(ds_112914)); }))) {
return Value(ds_112914);
}
Value S44_112915 = get(T6_112913, NM(1185), SITE(180917)); Value r4_112916 = ({ const Value t273820 = S44_112915; ({ const Value t273821[] = {get(self, NM(1911), SITE(180918)), Value(ds_112914), v_112911}; invoke(t273820, NM(1150), SITE(180919), t273821, uint32_t(3)); }); }); Value h4_112917 = get(S44_112915, NM(1070), SITE(180920));
if (truthy(h4_112917)) {
{
(void)({ const Value t273822 = null; set(S44_112915, NM(1070), t273822, SITE(180921)); t273822; });
(void)({ const Value t273823 = get(self, NM(3851), SITE(180922)); ({ const Value t273824[] = {TX(3009), made(SHAPE(1209), {Value(143.0), get(h4_112917, NM(296), SITE(180923))})}; invoke(t273823, NM(2528), SITE(180924), t273824, uint32_t(2)); }); });
(void)({ const Value t273825 = get(self, NM(1452), SITE(180925)); ({ const Value t273826[] = {Value((1.2 + Jmin(1.0, (num(get(h4_112917, NM(296), SITE(180926))) / 10.0))))}; invoke(t273825, NM(1070), SITE(180927), t273826, uint32_t(1)); }); });
if (truthy(get(self, NM(2186), SITE(180928)))) {
(void)({ const double t273827 = 0.5; set(get(self, NM(2186), SITE(180929)), NM(1851), Value(t273827), SITE(180930)); t273827; });
}
}
} else {
if (!equal(r4_112916, Value(ds_112914))) {
(void)({ const Value t273828 = get(self, NM(3851), SITE(180931)); ({ const Value t273829[] = {TX(3009), made(SHAPE(1209), {Value(143.0), Value(0.0)})}; invoke(t273828, NM(2528), SITE(180932), t273829, uint32_t(2)); }); });
}
}
return r4_112916;
}
// step 170030
Value w19993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_114170 = c[0]; Value H7_114171 = c[1]; Value front7_114172 = c[2]; Value back6_114173 = c[3]; 
if (truthy(get(self, NM(3994), SITE(185146)))) {
return ({ const Value t277803[] = {dt_114170, H7_114171, front7_114172, back6_114173}; call(superGet(HOMECLASS, NM(681), false, self), self, t277803, uint32_t(4)); });
}
(void)({ const Value t277804 = self; const Value t277806 = get(t277804, NM(502), SITE(185147)); const Value t277807 = add(t277806, dt_114170); set(t277804, NM(502), t277807, SITE(185148)); t277807; });
Value l_114174 = get(self, NM(117), SITE(185149));
{ double i_114175 = (num(lengthOf(l_114174, SITE(185150))) - 1.0);
for (; (i_114175 >= 0.0); (i_114175 = (i_114175 - 1.0))) {
if (truthy(({ const bool t277810 = (({ Value t277809 = get(self, NM(502), SITE(185151)); (num(t277809) - num(get(element(l_114174, i_114175), NM(446), SITE(185152)))); }) > 1.5); !t277810 ? Value(t277810) : get(get(H7_114171, NM(2597), SITE(185153)), NM(450), SITE(185154)); }))) {
{
(void)({ const Value t277811 = get(self, NM(1625), SITE(185155)); ({ const Value t277812[] = {get(element(l_114174, i_114175), NM(1283), SITE(185156))}; invoke(t277811, NM(115), SITE(185157), t277812, uint32_t(1)); }); });
(void)({ const Value t277813 = l_114174; ({ const Value t277814[] = {Value(i_114175), Value(1.0)}; invoke(t277813, NM(526), SITE(185158), t277814, uint32_t(2)); }); });
}
}
} }
for (Walk t277815(l_114174); t277815.next();) { Value o_114176 = t277815.now();
{
if (less(get(get(o_114176, NM(127), SITE(185159)), NM(1236), SITE(185160)), Value(99.0), 0)) {
(void)f5533(o_114176, dt_114170);
}
(void)({ const Value t277816 = get(o_114176, NM(8), SITE(185161)); set(o_114176, NM(428), t277816, SITE(185162)); t277816; });
(void)({ const double t277818 = ({ Value t277817 = get(o_114176, NM(8), SITE(185163)); (num(t277817) / G.LANE_288); }); set(o_114176, NM(81), Value(t277818), SITE(185164)); t277818; });
(void)({ const double t277820 = ({ Value t277819 = get(o_114176, NM(850), SITE(185165)); std::atan2(num(t277819), Jmax(5.0, num(get(o_114176, NM(296), SITE(185166))))); }); set(o_114176, NM(847), Value(t277820), SITE(185167)); t277820; });
(void)({ const double t277822 = Jmax(0.0, Jround(({ Value t277821 = get(o_114176, NM(8), SITE(185168)); (num(t277821) / G.LANE_288); }))); set(o_114176, NM(776), Value(t277822), SITE(185169)); t277822; });
}
}
return undefined;
}
// tease 171207
Value w20072(const Call& c) { (void)c;      
return TX(15009);
}
// lines 171940
Value w20293(const Call& c) { Globals& G = *now_; (void)c;     Value x_114607 = c[0]; 
return listed({listed({TX(2), TX(15882)}), listed({TX(2650), TX(15883), TX(14960)}), listed({TX(14929), TX(15884), TX(15049)}), listed({TX(3247), TX(15885), TX(14954)}), listed({TX(2), (truthy(({ const Value t278667[] = {x_114607}; call(G.comes_5670, undefined, t278667, uint32_t(1)); })) ? TX(15886) : TX(15887))}), listed({TX(3159), TX(15888), TX(2579)}), listed({TX(2), (truthy(get(get(x_114607, NM(116), SITE(186315)), NM(845), SITE(186316))) ? TX(15889) : TX(15890))})});
}
// ok 172265
Value w20335(const Call& c) { (void)c;     Value q2_114651 = c[0]; 
return Value((!truthy(get(q2_114651, NM(143), SITE(186393))) && less(get(get(q2_114651, NM(997), SITE(186394)), NM(126), SITE(186395)), Value(3.0), 3)));
}
// courseIn 172282
Value w20340(const Call& c) { Globals& G = *now_; (void)c;     Value id_114658 = c[0]; 
return ({ const Value t278714 = G.COURSES_5284; ({ const Value t278715[] = {Value(function(w20341, "", 1, {id_114658}, 2))}; invoke(t278714, NM(208), SITE(186403), t278715, uint32_t(1)); }); });
}
// plain11 173019
Value w20468(const Call& c) { (void)c;     Value car3_114905 = c[0]; Value x_114906 = c[1]; 
return Value(({ Value t279119 = ({ const Value t279117 = get(x_114906, NM(127), SITE(186652)); !t279117.none() ? t279117 : Value(1.0); }); less(t279119, Value((0.35 - ((0.3 * num(({ const Value t279118 = get(car3_114905, NM(2186), SITE(186653)); truthy(t279118) ? t279118 : Value(0.0); }))) / 100.0))), 3); }));
}
// function 173388
Value w20518(const Call& c) { (void)c;     Value c3_114985 = c[0]; 
return Value(f5772(c3_114985, undefined, undefined));
}
// fit2 173438
Value w20522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114991 = c[0]; Value c2_114992 = c[1]; 
return ({ const Value t279290 = ({ const Value t279289 = ({ const Value t279288[] = {s2_114991, c2_114992}; call(G.ready6_5821, undefined, t279288, uint32_t(2)); }); !truthy(t279289) ? t279289 : Value(!truthy(get(c2_114992, NM(2146), SITE(186789)))); }); !truthy(t279290) ? t279290 : Value(!truthy(get(c2_114992, NM(2322), SITE(186790)))); });
}
// b 173444
Value w20539(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115002 = c[0]; 
return listed({add(TX(15968), ({ const Value t279301[] = {r4_115002}; call(G.him_5780, undefined, t279301, uint32_t(1)); })), TX(15969)});
}
// advertise 173722
Value w20637(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115126 = c[0]; Value id_115127 = c[1]; 
(void)({ const Value t279653[] = {s2_115126}; call(G.free2_5897, undefined, t279653, uint32_t(1)); });
Value c2_115128 = ({ const Value t279654[] = {s2_115126, id_115127}; call(G.own8_5824, undefined, t279654, uint32_t(2)); });
(void)({ const Value t279655[] = {Value(!truthy(({ Value t279657; t279657 = ({ const Value t279658 = c2_115128; if (t279658.none()) goto L279656; get(t279658, NM(2146), SITE(187074)); }); L279656: t279657; }))), TX(16041)}; call(G.need2_5896, undefined, t279655, uint32_t(2)); });
(void)({ const Value t279659[] = {({ const Value t279664 = ({ const Value t279663 = ({ const Value t279660 = c2_115128; !truthy(t279660) ? t279660 : Value(!truthy(get(c2_115128, NM(2133), SITE(187075)))); }); !truthy(t279663) ? t279663 : Value(({ Value t279662 = get(c2_115128, NM(143), SITE(187076)); less(t279662, ({ const Value t279661[] = {s2_115126}; call(G.stamp2_5823, undefined, t279661, uint32_t(1)); }), 2); })); }); !truthy(t279664) ? t279664 : Value(!truthy(get(c2_115128, NM(2174), SITE(187077)))); }), TX(16047)}; call(G.need2_5896, undefined, t279659, uint32_t(2)); });
(void)({ const Value t279665[] = {Value(!truthy(get(c2_115128, NM(2322), SITE(187078)))), ({ const Value t279666[] = {c2_115128}; call(G.NOTYOURS_5945, undefined, t279666, uint32_t(1)); })}; call(G.need2_5896, undefined, t279665, uint32_t(2)); });
(void)({ const Value t279667[] = {s2_115126, Value(40.0)}; call(G.cash_5899, undefined, t279667, uint32_t(2)); });
(void)f5767(s2_115126, Value((-40.0)), TX(3572));
(void)({ const Value t279669 = add(({ const Value t279668[] = {s2_115126}; call(G.stamp2_5823, undefined, t279668, uint32_t(1)); }), Value(1.0)); set(c2_115128, NM(2174), t279669, SITE(187079)); t279669; });
return undefined;
}
// fits 174382
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value i_115334 = c[0]; 
return Value((less(get(element(G.CARS6_5720, i_115334), NM(2136), SITE(187778)), Value(0.0), 1) || equal(i_115334, Value(1.0))));
}
// ch 175522
Value w20779(const Call& c) { (void)c;     Value label2_115487 = c[0]; Value d_115488 = c[1]; Value t280879 = c[2]; if (t280879.undef()) t280879 = Value(object()); Value x_115489 = t280879; 
return ({ Obj* t280880 = object(7); t280880->put(NM(2169), label2_115487); t280880->put(NM(1131), d_115488); t280880->put(NM(742), TX(2)); t280880->put(NM(743), Value(0.0)); t280880->put(NM(2173), Value(0.0)); t280880->put(NM(442), TX(2)); copyInto(t280880, x_115489); Value{t280880}; });
}
// function 175590
Value w20810(const Call& c) { (void)c;   const Value c2_115558 = c.fn->held_()[0];  Value x_115559 = c[0]; 
return Value(({ Value t281191 = get(x_115559, NM(80), SITE(188450)); equal(t281191, get(c2_115558, NM(80), SITE(188451))); }));
}
// annul 175778
Value w20933(const Call& c) { Globals& G = *now_; (void)c;     Value s0_115779 = c[0]; 
Value s2_115780 = ({ const Value t282273[] = {s0_115779}; call(global(NM(2188), SITE(189501)), undefined, t282273, uint32_t(1)); }); Value again4_115781 = ({ const Value t282274 = G.WAY6_5976; ({ const Value t282275[] = {s2_115780}; invoke(t282274, NM(2229), SITE(189502), t282275, uint32_t(1)); }); });
return listed({s2_115780, again4_115781});
}
// to 175911
Value w20973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_115866 = c[0]; 
Value n3_115867 = (truthy(({ const Value t282487 = ({ const Value t282486 = land2_115866; !truthy(t282486) ? t282486 : Value(less(lengthOf(G.LANDS8_5981, SITE(189762)), Value(1.0), 1)); }); !truthy(t282487) ? t282487 : Value(!equal(get(self, NM(104), SITE(189763)), land2_115866)); })) ? ({ const Value t282484 = G.LANDS8_5981; ({ const Value t282485[] = {Value(function(w20974, "", 1, {land2_115866}, 2))}; invoke(t282484, NM(711), SITE(189761), t282485, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_115867, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_115867);
}
// function 176772
Value w21045(const Call& c) { (void)c;     Value c2_116049 = c[0]; 
return ({ const Value t283038 = c2_116049; ({ const Value t283039[] = {TX(4102), Value(function(w21046, "", 1, {c2_116049}, 2))}; invoke(t283038, NM(2432), SITE(190479), t283039, uint32_t(2)); }); });
}
// function 176801
Value w21060(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116066 = c.fn->held_()[0];  Value p2_116068 = c[0]; 
return ({ const Value t283090[] = {p2_116068, made(SHAPE(2920), {get(c2_116066, NM(174), SITE(190538)), ({ const Value t283091 = get(get(c2_116066, NM(103), SITE(190539)), NM(4353), SITE(190540)); truthy(t283091) ? t283091 : Value((Jmod(num(get(c2_116066, NM(174), SITE(190541))), 14.0) > 12.6)); }), ({ const Value t283092 = get(get(c2_116066, NM(103), SITE(190542)), NM(4354), SITE(190543)); truthy(t283092) ? t283092 : Value(0.0); }), (truthy(get(get(c2_116066, NM(103), SITE(190544)), NM(4355), SITE(190545))) ? TX(286) : ({ 0.0; undefined; })), get(get(c2_116066, NM(103), SITE(190546)), NM(4353), SITE(190547)), Value(equal(get(get(c2_116066, NM(103), SITE(190548)), NM(2397), SITE(190549)), TX(966)))})}; call(G.dog_2455, undefined, t283090, uint32_t(2)); });
}
// function 177013
Value w21089(const Call& c) { (void)c;   const Value tape2_116146 = c.fn->held_()[0];  Value p2_116176 = c[0]; 
return ({ const Value t283391 = p2_116176; ({ const Value t283392[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_116146, Value(0.0)}; invoke(t283391, NM(61), SITE(190838), t283392, uint32_t(6)); }); });
}
// posts2 178066
Value w21224(const Call& c) { Globals& G = *now_; (void)c;     Value p_116460 = c[0]; Value R6_116461 = c[1]; Value deck4_116462 = c[2]; Value near15_116463 = c[3]; Value t284095 = c[4]; if (t284095.undef()) t284095 = Value(0.0); Value t_116464 = t284095; 
for (Walk t284096(listed({Value((-1.0)), Value(1.0)})); t284096.next();) { Value d_116465 = t284096.now();
{
double a2_116466 = (num(d_116465) * num(add(R6_116461, Value(0.13))));
(void)({ const Value t284097 = p_116460; ({ const Value t284098[] = {Value(a2_116466), Value(0.16), Value(0.4)}; invoke(t284097, NM(239), SITE(191368), t284098, uint32_t(3)); }); });
(void)({ const Value t284099 = p_116460; ({ const Value t284100[] = {Value((a2_116466 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near15_116463) ? TX(16886) : TX(16887))}; invoke(t284099, NM(61), SITE(191369), t284100, uint32_t(5)); }); });
(void)({ const Value t284101 = p_116460; ({ const Value t284102[] = {Value((a2_116466 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near15_116463) ? ({ const Value t284103 = p_116460; ({ const Value t284104[] = {Value((a2_116466 - 0.08)), Value(0.0), Value((a2_116466 + 0.08)), Value(0.0), listed({Value(0.0), TX(16888)}), listed({Value(0.4), TX(16889)}), listed({Value(1.0), TX(16890)})}; invoke(t284103, NM(127), SITE(191370), t284104, uint32_t(7)); }); }) : TX(16891))}; invoke(t284101, NM(61), SITE(191371), t284102, uint32_t(5)); }); });
if (truthy(near15_116463)) {
{
(void)({ const Value t284105 = p_116460; ({ const Value t284106[] = {Value((a2_116466 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16892), Value(0.0)}; invoke(t284105, NM(61), SITE(191372), t284106, uint32_t(6)); }); });
{ double n3_116467 = 0.0;
for (; (n3_116467 < 26.0); (n3_116467 = (n3_116467 + 1.0))) {
{
double y_116468 = (0.12 + Jmod(({ double t284108 = (n3_116467 * 0.08); (t284108 + (num(deck4_116462) * 1.7)); }), 2.04));
(void)({ const Value t284109 = p_116460; ({ const Value t284110[] = {listed({listed({Value((a2_116466 - 0.02)), Value(y_116468)}), listed({Value((a2_116466 + 0.02)), Value((y_116468 + 0.03))})}), TX(16817), Value(0.01)}; invoke(t284109, NM(117), SITE(191373), t284110, uint32_t(3)); }); });
}
} }
(void)({ const Value t284111 = p_116460; ({ const Value t284112[] = {Value((a2_116466 - 0.1)), Value((num(deck4_116462) - 0.15)), Value(0.2), Value(0.17), TX(16877), Value(1.0), Value(0.015)}; invoke(t284111, NM(61), SITE(191374), t284112, uint32_t(7)); }); });
(void)({ const Value t284113 = p_116460; ({ const Value t284114[] = {Value(a2_116466), Value(2.24), Value(0.02), G.BRASS_6069}; invoke(t284113, NM(171), SITE(191375), t284114, uint32_t(4)); }); });
}
}
}
}
if (truthy(near15_116463)) {
{
(void)({ const Value t284115 = p_116460; ({ const Value t284116[] = {Value((num(add(R6_116461, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(12178)}; invoke(t284115, NM(61), SITE(191376), t284116, uint32_t(5)); }); });
(void)({ const Value t284117 = p_116460; ({ const Value t284118[] = {TX(16893), add(R6_116461, Value(0.13)), Value(1.555), Value(0.034), TX(4134)}; invoke(t284117, NM(174), SITE(191377), t284118, uint32_t(5)); }); });
(void)({ const Value t284119 = p_116460; ({ const Value t284120[] = {TX(13865), add(R6_116461, Value(0.13)), Value(1.515), Value(0.034), TX(4377)}; invoke(t284119, NM(174), SITE(191378), t284120, uint32_t(5)); }); });
(void)({ const Value t284121 = p_116460; ({ const Value t284122[] = {Value((((-num(R6_116461)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5789)}; invoke(t284121, NM(61), SITE(191379), t284122, uint32_t(5)); }); });
(void)({ const Value t284123 = p_116460; ({ const Value t284124[] = {Value(((-num(R6_116461)) - 0.13)), Value(1.365), Value(0.014), TX(4565), Value(0.0)}; invoke(t284123, NM(171), SITE(191380), t284124, uint32_t(5)); }); });
(void)({ const Value t284125 = p_116460; ({ const Value t284126[] = {Value(((-num(R6_116461)) - 0.13)), Value(1.315), Value(0.014), TX(4205), Value(0.0)}; invoke(t284125, NM(171), SITE(191381), t284126, uint32_t(5)); }); });
}
}
return undefined;
}
// state 178687
Value w21384(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_6140;
}
// state 180506
Value w21610(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// at 182290
Value w21763(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117754 = c.fn->held_()[0]; const Value x02_117752 = c.fn->held_()[1]; const Value x12_117753 = c.fn->held_()[2];  Value t_117755 = c[0]; 
bool back6_117756 = less(t_117755, Value((num(get(w_117754, NM(174), SITE(193668))) - 3.4)), 1); Value u_117757 = (back6_117756 ? Value((1.0 - num(({ const Value t287375[] = {Value((((num(t_117755) - num(get(w_117754, NM(174), SITE(193669)))) + 3.4) / 1.2))}; call(G.clamp52_6276, undefined, t287375, uint32_t(1)); })))) : ({ const Value t287376[] = {Value(((num(t_117755) - 0.8) / 1.2))}; call(G.clamp52_6276, undefined, t287376, uint32_t(1)); })); Value x_117758 = ({ const Value t287377[] = {add(x02_117752, Value(0.2)), x12_117753, u_117757}; call(G.mix27_6277, undefined, t287377, uint32_t(3)); }); bool sit2_117759 = (!back6_117756 && less(t_117755, Value(2.0), 1));
return made(SHAPE(2980), {({ const Value t287378 = w_117754; ({ const Value t287379[] = {t_117755}; invoke(t287378, NM(81), SITE(193670), t287379, uint32_t(1)); }); }), made(SHAPE(2981), {Value(1.0)}), listed({Value(function(w21764, "", 1, {x_117758, t_117755, Value(sit2_117759), u_117757, Value(back6_117756)}, 2))})});
}
// function 182363
Value w21789(const Call& c) { (void)c;   const Value t_117825 = c.fn->held_()[0]; const Value t0_117823 = c.fn->held_()[1]; const double x_117821 = num(c.fn->held_()[2]);  Value p_117826 = c[0]; 
double u_117827 = std::fabs(std::sin(((num(t_117825) - num(t0_117823)) * 3.4)));
(void)({ const Value t287541 = p_117826; ({ const Value t287542[] = {listed({listed({Value((x_117821 + 0.14)), Value(1.9)}), listed({Value((x_117821 + 0.22)), Value((2.55 + (0.12 * u_117827)))})}), TX(2782), Value(0.028)}; invoke(t287541, NM(570), SITE(193812), t287542, uint32_t(3)); }); });
(void)({ const Value t287543 = p_117826; ({ const Value t287544[] = {listed({listed({Value((x_117821 + 0.14)), Value((2.55 + (0.12 * u_117827)))}), listed({Value((x_117821 + 0.32)), Value((2.55 + (0.12 * u_117827)))}), listed({Value((x_117821 + 0.3)), Value((2.72 + (0.12 * u_117827)))}), listed({Value((x_117821 + 0.16)), Value((2.72 + (0.12 * u_117827)))})}), TX(17249)}; invoke(t287543, NM(124), SITE(193813), t287544, uint32_t(2)); }); });
return undefined;
}
// function 182426
Value w21802(const Call& c) { (void)c;     Value c2_117874 = c[0]; 
return get(get(c2_117874, NM(703), SITE(193920)), NM(1137), SITE(193921));
}
// function 182444
Value w21810(const Call& c) { (void)c;   const Value f3_117892 = c.fn->held_()[0];  Value p2_117895 = c[0]; 
return ({ const Value t287730 = p2_117895; ({ const Value t287731[] = {Value(0.0), Value(0.0), Value(function(w21811, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_117892)) * 5.0)))}; invoke(t287730, NM(664), SITE(193956), t287731, uint32_t(4)); }); });
}
// function 182586
Value w21864(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118009 = c[0]; 
return listed({r4_118009, ({ const Value t288002 = get(element(G.OWN9_6234, r4_118009), NM(4395), SITE(194182)); truthy(t288002) ? t288002 : Value(array()); })});
}
// part 182736
Value w21878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118039 = c[0]; 
return ({ const Value t288098 = get(self, NM(1132), SITE(194273)); const Value t288099 = k_118039; Value t288097 = element(t288098, t288099); if (!truthy(t288097)) { t288097 = ({ const Value t288100 = self; ({ const Value t288101[] = {get(self, NM(16), SITE(194274)), element(get(get(self, NM(16), SITE(194275)), NM(798), SITE(194276)), k_118039), k_118039}; invoke(t288100, NM(304), SITE(194277), t288101, uint32_t(3)); }); }); put(t288098, t288099, t288097); } t288097; });
}
// clock4 182882
Value w21892(const Call& c) { (void)c;      
return Value((num(({ const Value t288309 = global(NM(218), SITE(194454)); invoke(t288309, NM(219), SITE(194455), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 183763
Value w22019(const Call& c) { (void)c;   const Value G22_118401 = c.fn->held_()[0]; const double up6_118409 = num(c.fn->held_()[1]);  Value p2_118461 = c[0]; 
return f6087(p2_118461, G22_118401, Value(up6_118409), Value(true));
}
// save 183970
Value w22052(const Call& c) { (void)c;   const Value app_118576 = c.fn->held_()[0];  Value m3_118579 = c[0]; 
return ({ const Value t290055 = get(app_118576, NM(1637), SITE(196183)); ({ const Value t290056[] = {TX(1589), m3_118579}; invoke(t290055, NM(76), SITE(196184), t290056, uint32_t(2)); }); });
}
// function 184912
Value w22223(const Call& c) { Globals& G = *now_; (void)c;   const Value p_118994 = c.fn->held_()[0]; const Value r4_118998 = c.fn->held_()[1]; const Value a2_118996 = c.fn->held_()[2]; const Value y_118997 = c.fn->held_()[3];   
(void)({ const Value t291074 = get(p_118994, NM(7), SITE(197045)); invoke(t291074, NM(119), SITE(197046), nullptr, uint32_t(0)); });
{ double i_118999 = 0.0;
for (; (i_118999 <= 28.0); (i_118999 = (i_118999 + 1.0))) {
{
double e_119000 = ({ double t291076 = (i_118999 / 28.0); (t291076 * num(G.TAU83_6390)); }); double q2_119001 = (num(r4_118998) * ({ double t291077 = (1.0 + (0.12 * std::sin(num(add(Value((e_119000 * 3.0)), a2_118996))))); (t291077 + (0.07 * std::sin(((e_119000 * 5.0) + (num(r4_118998) * 9.0))))); }));
(void)({ const Value t291078 = get(p_118994, NM(7), SITE(197047)); ({ const Value t291079[] = {add(a2_118996, Value((std::cos(e_119000) * q2_119001))), add(y_118997, Value(((std::sin(e_119000) * q2_119001) * 0.13)))}; invoke(t291078, NM(276), SITE(197048), t291079, uint32_t(2)); }); });
}
} }
(void)({ const Value t291080 = get(p_118994, NM(7), SITE(197049)); invoke(t291080, NM(277), SITE(197050), nullptr, uint32_t(0)); });
(void)({ const Value t291081 = TX(17413); set(get(p_118994, NM(7), SITE(197051)), NM(27), t291081, SITE(197052)); t291081; });
(void)({ const Value t291082 = get(p_118994, NM(7), SITE(197053)); invoke(t291082, NM(204), SITE(197054), nullptr, uint32_t(0)); });
return undefined;
}
// function 185190
Value w22251(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_119161 = num(c.fn->held_()[0]); const Value car3_119157 = c.fn->held_()[1]; const double door5_119163 = num(c.fn->held_()[2]); const bool sat_119164 = truthy(c.fn->held_()[3]); const Value c2_119153 = c.fn->held_()[4];  Value x_119165 = c[0]; Value k_119166 = c[1]; 
double f3_119167 = Jmax(1.0, (52.0 / num(k_119166))); double K2_119168 = (num(k_119166) * f3_119167);
(void)({ const Value t291475 = x_119165; ({ const Value t291476[] = {Value(0.0), Value(((-jolt_119161) * num(k_119166)))}; invoke(t291475, NM(187), SITE(197220), t291476, uint32_t(2)); }); });
(void)({ const Value t291477 = x_119165; ({ const Value t291478[] = {Value((1.0 / f3_119167)), Value((1.0 / f3_119167))}; invoke(t291477, NM(188), SITE(197221), t291478, uint32_t(2)); }); });
(void)({ const Value t291479 = car3_119157; ({ const Value t291480[] = {x_119165, made(SHAPE(2496), {Value(function(w22252, "X", 1, {Value(K2_119168)}, 2)), Value(0.0), Value(K2_119168), Value((60.0 * K2_119168)), Value((12.0 * K2_119168))}), made(SHAPE(3056), {({ const Value t291481[] = {Value(door5_119163)}; call(G.clamp57_6392, undefined, t291481, uint32_t(1)); }), Value(sat_119164), get(c2_119153, NM(220), SITE(197222))})}; invoke(t291479, NM(451), SITE(197223), t291480, uint32_t(3)); }); });
return undefined;
}
// lit8 185237
double f22255(double a2_119187, Value y_119188) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_119187 - 0.7), 2.0) / 14.0) + (Jpow((num(y_119188) - 1.4), 2.0) / 7.0))))));
}
// function 185287
Value w22267(const Call& c) { Globals& G = *now_; (void)c;   const Value l_119237 = c.fn->held_()[0]; const Value c2_119236 = c.fn->held_()[1];  Value a2_119243 = c[0]; Value n3_119244 = c[1]; 
return add(a2_119243, (truthy(n3_119244) ? Value(({ double t291592 = ({ Value t291590 = get(element(l_119237, n3_119244), NM(302), SITE(197282)); (num(t291590) - num(get(element(l_119237, (num(n3_119244) - 1.0)), NM(302), SITE(197283)))); }); (t291592 * num(({ const Value t291591[] = {get(c2_119236, NM(174), SITE(197284)), Value((num(element(G.LOTS3_6429, n3_119244)) - 0.75)), add(element(G.LOTS3_6429, n3_119244), Value(0.35))}; call(G.st3_6395, undefined, t291591, uint32_t(3)); }))); })) : get(element(l_119237, 0.0), NM(302), SITE(197285))));
}
// curve6 185640
Value w22314(const Call& c) { (void)c;     Value f3_119423 = c[0]; 
return ({ const Value t292124 = global(NM(122), SITE(197618)); ({ const Value t292125[] = {made(SHAPE(6), {Value(70.0)}), Value(function(w22315, "", 2, {f3_119423}, 2))}; invoke(t292124, NM(123), SITE(197619), t292125, uint32_t(2)); }); });
}
// function 186710
Value w22447(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_119987 = c.fn->held_()[0];   
return Value((num(at19_119987) - num(get(self, NM(174), SITE(198960)))));
}
// function 186913
Value w22474(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_120090 = c.fn->held_()[0]; const Value h4_120091 = c.fn->held_()[1]; const Value i_120085 = c.fn->held_()[2]; const Value what_120083 = c.fn->held_()[3]; const Value size2_120081 = c.fn->held_()[4]; const Value v_120084 = c.fn->held_()[5];  Value p2_120094 = c[0]; 
(void)({ const Value t293965 = p2_120094; ({ const Value t293966[] = {({ Arr* t293967 = array(5); t293967->push(listed({Value(((-num(w_120090)) / 2.0)), Value(0.006)})); t293967->push(listed({Value((num(w_120090) / 2.0)), Value(0.006)})); t293967->push(listed({Value((num(w_120090) / 2.0)), Value(((-num(h4_120091)) + 0.004))})); spread(t293967, ({ const Value t293968 = global(NM(122), SITE(199209)); ({ const Value t293969[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w22475, "", 2, {w_120090, h4_120091}, 2))}; invoke(t293968, NM(123), SITE(199210), t293969, uint32_t(2)); }); })); t293967->push(listed({Value(((-num(w_120090)) / 2.0)), Value(((-num(h4_120091)) + 0.004))})); Value{t293967}; }), ({ Value t293970 = listed({TX(17759), TX(17760), TX(17761)}); element(t293970, Jmod(num(i_120085), 3.0)); }), G.INK19_6473, Value(0.0014)}; invoke(t293965, NM(124), SITE(199211), t293966, uint32_t(4)); }); });
(void)({ const Value t293971 = self; ({ const Value t293972[] = {p2_120094, (equal(what_120083, TX(17757)) ? TX(17762) : ({ const Value t293973 = get(self, NM(550), SITE(199212)); ({ const Value t293974[] = {what_120083}; invoke(t293973, NM(554), SITE(199213), t293974, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_120081, Value((num(w_120090) * 0.92)), TX(17763), Value(600.0)}; invoke(t293971, NM(39), SITE(199214), t293972, uint32_t(8)); }); });
(void)({ const Value t293975 = self; ({ const Value t293976[] = {p2_120094, ({ Value t293979 = (less(v_120084, Value(0.0), 1) ? TX(2973) : (equal(what_120083, TX(17757)) ? TX(2) : TX(5095))); add(t293979, ({ const Value t293977 = get(self, NM(550), SITE(199215)); ({ const Value t293978[] = {Value(std::fabs(num(v_120084)))}; invoke(t293977, NM(2106), SITE(199216), t293978, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_120081) * 1.12)), Value((num(w_120090) * 0.92)), (less(v_120084, Value(0.0), 1) ? TX(17764) : TX(17765)), Value(700.0)}; invoke(t293975, NM(39), SITE(199217), t293976, uint32_t(8)); }); });
for (Walk t293980(listed({Value((-0.004)), Value(0.004)})); t293980.next();) { Value d_120097 = t293980.now();
(void)({ const Value t293981 = p2_120094; ({ const Value t293982[] = {Value((num(d_120097) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_120097, Value(0.0), 0) ? TX(17766) : TX(17767)), G.INK19_6473, Value(0.002), Value(0.0012)}; invoke(t293981, NM(61), SITE(199218), t293982, uint32_t(8)); }); });
}
(void)({ const Value t293983 = p2_120094; ({ const Value t293984[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(12099), Value(0.0)}; invoke(t293983, NM(61), SITE(199219), t293984, uint32_t(6)); }); });
return undefined;
}
// bill 186945
Value w22481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120119 = c[0]; Value n3_120120 = c[1]; 
Value c2_120121 = ({ Value t294029 = listed({listed({TX(17681), TX(17682)}), listed({TX(17775), TX(17776)}), listed({TX(17777), TX(17778)})}); element(t294029, Jmod(num(n3_120120), 3.0)); });
(void)({ const Value t294030 = p_120119; ({ const Value t294031[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t294032 = p_120119; ({ const Value t294033[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_120121, 1.0)}), listed({Value(0.5), element(c2_120121, 0.0)}), listed({Value(1.0), element(c2_120121, 1.0)})}; invoke(t294032, NM(127), SITE(199238), t294033, uint32_t(7)); }); }), TX(17779), Value(0.001), Value(0.0014)}; invoke(t294030, NM(61), SITE(199239), t294031, uint32_t(8)); }); });
(void)({ const Value t294034 = p_120119; ({ const Value t294035[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17780), Value(0.002), Value(0.0012)}; invoke(t294034, NM(61), SITE(199240), t294035, uint32_t(8)); }); });
(void)({ const Value t294036 = p_120119; ({ const Value t294037[] = {TX(2918), Value(0.0), Value((-0.026)), Value(0.02), TX(17687)}; invoke(t294036, NM(174), SITE(199241), t294037, uint32_t(5)); }); });
(void)({ const Value t294038 = p_120119; ({ const Value t294039[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17684), TX(17683), Value(0.001)}; invoke(t294038, NM(171), SITE(199242), t294039, uint32_t(6)); }); });
return undefined;
}
// function 187924
Value w22618(const Call& c) { (void)c;     Value p2_120676 = c[0]; 
{ double i_120677 = 0.0;
for (; (i_120677 < 4.0); (i_120677 = (i_120677 + 1.0))) {
(void)({ const Value t295352 = p2_120676; ({ const Value t295353[] = {Value(0.0), Value(0.0), Value(function(w22619, "", 1, {}, 2)), Value((0.5 - (i_120677 * 0.28)))}; invoke(t295352, NM(664), SITE(199928), t295353, uint32_t(4)); }); });
} }
return undefined;
}
// back 187939
Value w22622(const Call& c) { Globals& G = *now_; (void)c;   const Value la_120680 = c.fn->held_()[0]; const Value lb_120681 = c.fn->held_()[1];  Value p_120687 = c[0]; Value w2_120688 = c[1]; Value h4_120689 = c[2]; 
return ({ const Value t295363[] = {p_120687, w2_120688, h4_120689, made(SHAPE(3098), {Value((num(w2_120688) * 0.62)), listed({listed({Value(1.0), Value((num(la_120680) * 0.45))}), listed({Value(2.0), add(add(la_120680, Value(3.6)), Value((Jmin(num(lb_120681), 4.0) * 0.5)))})}), listed({add(la_120680, Value(1.05))})})}; call(G.fore_6546, undefined, t295363, uint32_t(4)); });
}
// FACE4 188820
Value w22769(const Call& c) { (void)c;     Value f3_121080 = c[0]; 
double n3_121081 = (0.115 + ((0.035 * (num(get(f3_121080, NM(166), SITE(200462))) - 1.0)) * 4.0)); double b_121082 = (truthy(get(f3_121080, NM(116), SITE(200463))) ? 0.37 : 0.39); Value s2_121083 = get(f3_121080, NM(1236), SITE(200464)); double j_121084 = (truthy(get(f3_121080, NM(507), SITE(200466))) ? (0.05 * num(get(f3_121080, NM(507), SITE(200465)))) : 0.0);
return glue({TX(18073), Value((b_121082 + 0.01)), TX(1857), Value(b_121082), TX(18074), Value((b_121082 - 0.045)), TX(18075), Value((b_121082 - 0.02)), TX(18076), Value((b_121082 + (n3_121081 * 0.55))), TX(18077), Value((b_121082 + n3_121081)), TX(67), Value(((-0.115) - (0.025 * num(s2_121083)))), TX(393), Value(((b_121082 + n3_121081) + 0.005)), TX(67), Value(((-0.16) - (0.02 * num(s2_121083)))), TX(67), Value((b_121082 + 0.015)), TX(67), Value(((-0.165) - (0.008 * num(s2_121083)))), TX(393), Value((b_121082 + 0.028)), TX(18078), Value(((b_121082 + 0.042) - (0.02 * num(s2_121083)))), TX(18079), Value((b_121082 + 0.02)), TX(18080), Value((b_121082 - 0.002)), TX(18081), Value(((b_121082 + 0.04) - (0.016 * num(s2_121083)))), TX(18082), Value(((b_121082 + 0.02) - (0.015 * num(s2_121083)))), TX(18083), Value((b_121082 - 0.025)), TX(18084), Value((b_121082 - 0.008)), TX(18085), Value((b_121082 + 0.03)), TX(18086), Value((b_121082 - 0.03)), TX(67), Value(((-0.5) - (0.01 * num(s2_121083)))), TX(18087), Value(((-0.54) - j_121084)), TX(18088), Value((((-0.485) - j_121084) - (0.03 * num(s2_121083)))), TX(393), Value((0.09 + (0.03 * num(s2_121083)))), TX(67), Value(((-0.5) - j_121084)), TX(67), Value((0.12 + (0.02 * num(s2_121083)))), TX(18089)});
}
// function 189302
Value w22817(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121305 = c[0]; 
return ({ const Value t296945[] = {p2_121305}; call(G.drum_2444, undefined, t296945, uint32_t(1)); });
}
// FENCE2 189398
Value w22833(const Call& c) { (void)c;     Value o_121349 = c[0]; 
return made(SHAPE(3125), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t297055 = get(o_121349, NM(1243), SITE(200733)); truthy(t297055) ? t297055 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_121349, NM(197), SITE(200734)), ({ const Value t297056 = get(o_121349, NM(2345), SITE(200735)); truthy(t297056) ? t297056 : listed({listed({Value(0.8), TX(5031), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(5030), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w22834, "back", 3, {o_121349}, 2)), Value(function(w22835, "live", 3, {o_121349}, 2))});
}
// railheld 189926
Value w22927(const Call& c) { (void)c;      
return f6784(1.0);
}
// function 190434
Value w23006(const Call& c) { (void)c;     Value p_121781 = c[0]; Value w_121782 = c[1]; Value h4_121783 = c[2]; 
(void)({ const Value t298415 = p_121781; ({ const Value t298416[] = {Value((-0.1)), Value((-0.2)), add(w_121782, Value(0.2)), add(h4_121783, Value(0.4)), ({ const Value t298417 = p_121781; ({ const Value t298418[] = {Value(0.0), Value(0.0), Value(0.0), h4_121783, listed({Value(0.0), TX(18407)}), listed({Value(1.0), TX(18408)})}; invoke(t298417, NM(127), SITE(201323), t298418, uint32_t(6)); }); }), Value(0.0)}; invoke(t298415, NM(61), SITE(201324), t298416, uint32_t(6)); }); });
{ double a2_121784 = 0.02;
for (; less(Value(a2_121784), w_121782, 0); (void)(a2_121784 = (a2_121784 + 0.15))) {
(void)({ const Value t298420 = p_121781; ({ const Value t298421[] = {Value(a2_121784), Value((-0.1)), Value(0.06), add(h4_121783, Value(0.2)), TX(18409), Value(0.0)}; invoke(t298420, NM(61), SITE(201325), t298421, uint32_t(6)); }); });
} }
return undefined;
}
// function 190827
Value w23095(const Call& c) { (void)c;     Value p2_122065 = c[0]; Value h4_122066 = c[1]; 
return ({ const Value t299102 = p2_122065; ({ const Value t299103[] = {add(element(h4_122066, 0.0), Value(0.09)), Value((num(element(h4_122066, 1.0)) - 0.06)), Value(function(w23096, "", 1, {}, 2))}; invoke(t299102, NM(664), SITE(201645), t299103, uint32_t(3)); }); });
}
// over 190906
Value w23114(const Call& c) { (void)c;     Value p_122120 = c[0]; Value t_122121 = c[1]; Value q3_122122 = c[2]; 
(void)({ const Value t299221 = p_122120; ({ const Value t299222[] = {Value(0.96), Value((num(get(q3_122122, NM(542), SITE(201702))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t299221, NM(524), SITE(201703), t299222, uint32_t(5)); }); });
return undefined;
}
// function 190912
Value w23117(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_122127 = c.fn->held_()[0];  Value p2_122128 = c[0]; 
(void)({ const Value t299227 = p2_122128; ({ const Value t299228[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(18122), G.INK22_6575, Value(0.003), Value(0.002)}; invoke(t299227, NM(61), SITE(201705), t299228, uint32_t(8)); }); });
if (equal(get(q3_122127, NM(1128), SITE(201706)), TX(3058))) {
{
(void)({ const Value t299229 = p2_122128; ({ const Value t299230[] = {TX(18550), Value(0.0), Value(0.15), Value(0.044), TX(4132)}; invoke(t299229, NM(174), SITE(201707), t299230, uint32_t(5)); }); });
for (Walk t299231(listed({listed({Value(0.0), TX(18551)}), listed({Value(1.0), TX(18552)}), listed({Value(2.0), TX(18553)}), listed({Value(3.0), TX(18247)})})); t299231.next();) { const Value t299232 = listOf(t299231.now()); Value i_122129 = element(t299232, 0.0); Value s2_122130 = element(t299232, 1.0);
{
(void)({ const Value t299233 = p2_122128; ({ const Value t299234[] = {s2_122130, Value((-0.13)), Value((0.09 - (num(i_122129) * 0.05))), Value(0.03), TX(17732), TX(13)}; invoke(t299233, NM(174), SITE(201708), t299234, uint32_t(6)); }); });
(void)({ const Value t299235 = p2_122128; ({ const Value t299236[] = {TX(18554), Value(0.13), Value((0.09 - (num(i_122129) * 0.05))), Value(0.03), TX(17732), TX(9)}; invoke(t299235, NM(174), SITE(201709), t299236, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t299237 = p2_122128; ({ const Value t299238[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17732), Value(0.003)}; invoke(t299237, NM(117), SITE(201710), t299238, uint32_t(3)); }); });
(void)({ const Value t299239 = p2_122128; ({ const Value t299240[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17732), Value(0.003)}; invoke(t299239, NM(117), SITE(201711), t299240, uint32_t(3)); }); });
for (Walk t299241(listed({listed({Value((-0.02)), TX(18224), TX(17732)}), listed({Value(0.09), TX(18555), TX(4132)})})); t299241.next();) { const Value t299242 = listOf(t299241.now()); Value a2_122131 = element(t299242, 0.0); Value s2_122132 = element(t299242, 1.0); Value c2_122133 = element(t299242, 2.0);
{
(void)({ const Value t299243 = p2_122128; ({ const Value t299244[] = {listed({listed({a2_122131, Value(0.06)}), listed({a2_122131, Value((-0.09))})}), c2_122133, Value(0.004)}; invoke(t299243, NM(117), SITE(201712), t299244, uint32_t(3)); }); });
(void)({ const Value t299245[] = {p2_122128, s2_122132, Value((num(a2_122131) - 0.022)), Value(0.075), Value(0.026), c2_122133}; call(G.hand5_6619, undefined, t299245, uint32_t(6)); });
}
}
(void)({ const Value t299246 = p2_122128; ({ const Value t299247[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(4132), Value(0.0025)}; invoke(t299246, NM(117), SITE(201713), t299247, uint32_t(3)); }); });
(void)({ const Value t299248 = p2_122128; ({ const Value t299249[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(4132), Value(0.0025)}; invoke(t299248, NM(117), SITE(201714), t299249, uint32_t(3)); }); });
(void)({ const Value t299250[] = {p2_122128, TX(18556), Value((-0.14)), Value((-0.13)), Value(0.026), TX(18194)}; call(G.hand5_6619, undefined, t299250, uint32_t(6)); });
(void)({ const Value t299251[] = {p2_122128, TX(18557), Value(0.03), Value((-0.13)), Value(0.026), TX(18194)}; call(G.hand5_6619, undefined, t299251, uint32_t(6)); });
(void)({ const Value t299252 = p2_122128; ({ const Value t299253[] = {Value((-0.09)), Value(0.13), Value(function(w23118, "", 1, {}, 2))}; invoke(t299252, NM(664), SITE(201715), t299253, uint32_t(3)); }); });
if (equal(get(q3_122127, NM(1128), SITE(201716)), TX(3238))) {
{
(void)({ const Value t299254 = p2_122128; ({ const Value t299255[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(18194), Value(0.003)}; invoke(t299254, NM(275), SITE(201717), t299255, uint32_t(7)); }); });
{ double i_122135 = 0.0;
for (; (i_122135 < 5.0); (i_122135 = (i_122135 + 1.0))) {
(void)({ const Value t299257 = p2_122128; ({ const Value t299258[] = {listed({listed({Value((0.04 + (i_122135 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_122135 * 0.024))), Value(0.105)})}), TX(18194), Value(0.0025)}; invoke(t299257, NM(117), SITE(201718), t299258, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122127, NM(1128), SITE(201719)), TX(3237))) {
{
(void)({ const Value t299259 = p2_122128; ({ const Value t299260[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(18206), Value(0.003)}; invoke(t299259, NM(171), SITE(201720), t299260, uint32_t(6)); }); });
{ double i_122136 = 0.0;
for (; (i_122136 < 8.0); (i_122136 = (i_122136 + 1.0))) {
(void)({ const Value t299262 = p2_122128; ({ const Value t299263[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t299264[] = {Value((i_122136 * 0.785))}; call(G.cos11_6579, undefined, t299264, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t299265[] = {Value((i_122136 * 0.785))}; call(G.sin12_6578, undefined, t299265, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t299266[] = {Value((i_122136 * 0.785))}; call(G.cos11_6579, undefined, t299266, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t299267[] = {Value((i_122136 * 0.785))}; call(G.sin12_6578, undefined, t299267, uint32_t(1)); })))))})}), TX(18206), Value(0.003)}; invoke(t299262, NM(117), SITE(201721), t299263, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122127, NM(1128), SITE(201722)), TX(2593))) {
{
(void)({ const Value t299268[] = {p2_122128, TX(15343), Value(0.03), Value(0.14), Value(0.034), TX(18206)}; call(G.hand5_6619, undefined, t299268, uint32_t(6)); });
(void)({ const Value t299269 = p2_122128; ({ const Value t299270[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(18206), Value(0.003)}; invoke(t299269, NM(117), SITE(201723), t299270, uint32_t(3)); }); });
}
}
return undefined;
}
// live 190967
Value w23122(const Call& c) { Globals& G = *now_; (void)c;     Value p_122149 = c[0]; Value t_122150 = c[1]; Value q3_122151 = c[2]; 
Value h4_122152 = get(q3_122151, NM(542), SITE(201744)); bool later_122153 = less(({ Value t299311; t299311 = ({ const Value t299312 = get(q3_122151, NM(550), SITE(201745)); if (t299312.none()) goto L299310; get(t299312, NM(126), SITE(201746)); }); L299310: t299311; }), Value(20.0), 1);
(void)({ const Value t299313 = p_122149; ({ const Value t299314[] = {Value(0.42), Value((num(h4_122152) * 0.13)), Value(0.34), Value((num(h4_122152) * 0.42)), ({ const Value t299315 = p_122149; ({ const Value t299316[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(1864)}), listed({Value(1.0), TX(4470)})}; invoke(t299315, NM(127), SITE(201747), t299316, uint32_t(7)); }); }), G.INK22_6575, Value(0.012), Value(0.003)}; invoke(t299313, NM(61), SITE(201748), t299314, uint32_t(8)); }); });
(void)({ const Value t299317 = p_122149; ({ const Value t299318[] = {Value(0.53), Value((num(h4_122152) * 0.24)), Value(0.12), Value((num(h4_122152) * 0.2)), TX(4785), G.INK22_6575, Value(0.01), Value(0.003)}; invoke(t299317, NM(61), SITE(201749), t299318, uint32_t(8)); }); });
(void)({ const Value t299319 = p_122149; ({ const Value t299320[] = {Value(0.59), Value((num(h4_122152) * 0.34)), Value(0.028), TX(4132), G.INK22_6575, Value(0.003)}; invoke(t299319, NM(171), SITE(201750), t299320, uint32_t(6)); }); });
(void)({ const Value t299321 = p_122149; ({ const Value t299322[] = {Value(0.582), Value(((num(h4_122152) * 0.34) + 0.008)), Value(0.008), TX(18562), Value(0.0)}; invoke(t299321, NM(171), SITE(201751), t299322, uint32_t(5)); }); });
for (Walk t299323(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t299323.next();) { const Value t299324 = listOf(t299323.now()); Value a2_122155 = element(t299324, 0.0); Value b_122156 = element(t299324, 1.0);
(void)({ const Value t299325[] = {p_122149, a2_122155, Value((num(h4_122152) * num(b_122156))), Value(0.015)}; call(G.bolt_6633, undefined, t299325, uint32_t(4)); });
}
if (later_122153) {
{
if (!equal(get(q3_122151, NM(1128), SITE(201752)), TX(2680))) {
for (Walk t299326(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t299326.next();) { const Value t299327 = listOf(t299326.now()); Value a2_122157 = element(t299327, 0.0); Value s2_122158 = element(t299327, 1.0);
(void)({ const Value t299328 = p_122149; ({ const Value t299329[] = {add(a2_122157, Value(0.02)), Value((num(h4_122152) * 0.82)), Value(function(w23123, "", 1, {}, 2)), Value(0.0), s2_122158}; invoke(t299328, NM(664), SITE(201753), t299329, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r4_122154 = (truthy(get(q3_122151, NM(780), SITE(201754))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t299330[] = {Value((num(t_122150) * 2.4))}; call(G.sin12_6578, undefined, t299330, uint32_t(1)); })))));
(void)({ const Value t299331 = p_122149; ({ const Value t299332[] = {Value(0.725), Value((num(h4_122152) * 0.49)), Value(function(w23124, "", 1, {}, 2)), Value(((-0.2) + r4_122154))}; invoke(t299331, NM(664), SITE(201755), t299332, uint32_t(4)); }); });
(void)({ const Value t299333 = p_122149; ({ const Value t299334[] = {Value(0.42), Value((num(h4_122152) * 0.6)), Value(0.26), Value(0.035), TX(4161), G.INK22_6575, Value(0.004), Value(0.0025)}; invoke(t299333, NM(61), SITE(201756), t299334, uint32_t(8)); }); });
(void)({ const Value t299335 = p_122149; ({ const Value t299336[] = {Value(0.52), Value(((num(h4_122152) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18563), G.INK22_6575, Value(0.008), Value(0.002)}; invoke(t299335, NM(61), SITE(201757), t299336, uint32_t(8)); }); });
(void)({ const Value t299337 = p_122149; ({ const Value t299338[] = {Value((0.55 + (0.006 * num(({ const Value t299339[] = {Value((num(t_122150) * 0.8))}; call(G.sin12_6578, undefined, t299339, uint32_t(1)); }))))), Value(((num(h4_122152) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(17322), TX(18564), Value(0.0014)}; invoke(t299337, NM(549), SITE(201758), t299338, uint32_t(7)); }); });
(void)({ const Value t299340[] = {p_122149, t_122150, Value(0.9), h4_122152, Value(34.0)}; call(G.drops2_6597, undefined, t299340, uint32_t(5)); });
return undefined;
}
// function 191013
Value w23132(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122183 = c[0]; 
(void)({ const Value t299386[] = {p2_122183, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_6629, undefined, t299386, uint32_t(4)); });
(void)({ const Value t299387[] = {p2_122183, TX(18200), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_6619, undefined, t299387, uint32_t(5)); });
(void)({ const Value t299388[] = {p2_122183, TX(18201), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_6619, undefined, t299388, uint32_t(5)); });
(void)({ const Value t299389[] = {p2_122183, TX(18202), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_6619, undefined, t299389, uint32_t(5)); });
(void)({ const Value t299390[] = {p2_122183, TX(18203), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_6619, undefined, t299390, uint32_t(5)); });
(void)({ const Value t299391 = p2_122183; ({ const Value t299392[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18571), Value(0.003)}; invoke(t299391, NM(117), SITE(201781), t299392, uint32_t(3)); }); });
(void)({ const Value t299393 = p2_122183; ({ const Value t299394[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18571), Value(0.003)}; invoke(t299393, NM(117), SITE(201782), t299394, uint32_t(3)); }); });
(void)({ const Value t299395[] = {p2_122183, TX(18204), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_6619, undefined, t299395, uint32_t(5)); });
(void)({ const Value t299396[] = {p2_122183, TX(18205), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_6619, undefined, t299396, uint32_t(5)); });
(void)({ const Value t299397 = p2_122183; ({ const Value t299398[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17828), Value(0.002)}; invoke(t299397, NM(117), SITE(201783), t299398, uint32_t(3)); }); });
(void)({ const Value t299399 = p2_122183; ({ const Value t299400[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17828), Value(0.002)}; invoke(t299399, NM(117), SITE(201784), t299400, uint32_t(3)); }); });
return undefined;
}
// function 191167
Value w23169(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122293 = c[0]; 
(void)({ const Value t299613 = p2_122293; ({ const Value t299614[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18452), G.INK22_6575, Value(0.002), Value(0.0016)}; invoke(t299613, NM(61), SITE(201888), t299614, uint32_t(8)); }); });
(void)({ const Value t299615 = p2_122293; ({ const Value t299616[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18606), Value(0.002)}; invoke(t299615, NM(117), SITE(201889), t299616, uint32_t(3)); }); });
(void)({ const Value t299617 = p2_122293; ({ const Value t299618[] = {TX(18174), Value((-0.01)), Value(0.045), Value(0.06), TX(5700)}; invoke(t299617, NM(174), SITE(201890), t299618, uint32_t(5)); }); });
(void)({ const Value t299619[] = {p2_122293, TX(18607), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1840)}; call(G.hand5_6619, undefined, t299619, uint32_t(6)); });
(void)({ const Value t299620 = p2_122293; ({ const Value t299621[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1840), Value(0.003)}; invoke(t299620, NM(117), SITE(201891), t299621, uint32_t(3)); }); });
return undefined;
}
// ricknear 191196
Value w23175(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122307 = c[0]; 
return ({ const Value t299652[] = {Value(1.7), Value(0.0), Value(function(w23176, "", 4, {}, 2)), made(SHAPE(3176), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(18168), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23177, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299652, uint32_t(4)); });
}
// draw 191342
Value w23196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(202099)))) {
(void)({ const Value t299871 = self; invoke(t299871, NM(4438), SITE(202100), nullptr, uint32_t(0)); });
}
Value E2_122382 = get(self, NM(704), SITE(202101)); Value x_122383 = get(self, NM(7), SITE(202102)); Value t_122384 = get(self, NM(174), SITE(202103)); Value p_122385 = ({ const Value t299872[] = {x_122383, get(self, NM(1416), SITE(202104))}; construct(G.Pen9_6573, t299872, uint32_t(2)); }); Value at19_122386 = Value(function(w23197, "at19", 1, {p_122385, self}, 2));
(void)({ const Value t299873 = x_122383; ({ const Value t299874[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t299873, NM(118), SITE(202105), t299874, uint32_t(6)); }); });
(void)({ const Value t299875 = TX(524); set(x_122383, NM(517), t299875, SITE(202106)); t299875; });
(void)({ const double t299876 = 1.0; set(x_122383, NM(30), Value(t299876), SITE(202107)); t299876; });
(void)({ const Value t299877 = x_122383; ({ const Value t299878[] = {get(self, NM(481), SITE(202108)), Value(0.0), Value(0.0)}; invoke(t299877, NM(47), SITE(202109), t299878, uint32_t(3)); }); });
(void)({ const Value t299879[] = {Value(function(w23198, "", 1, {E2_122382, t_122384, self}, 2))}; call(at19_122386, undefined, t299879, uint32_t(1)); });
(void)({ const Value t299880 = TX(2067); set(x_122383, NM(517), t299880, SITE(202110)); t299880; });
(void)({ const Value t299881 = x_122383; ({ const Value t299882[] = {get(self, NM(189), SITE(202111)), Value(0.0), Value(0.0)}; invoke(t299881, NM(47), SITE(202112), t299882, uint32_t(3)); }); });
(void)({ const Value t299883 = TX(524); set(x_122383, NM(517), t299883, SITE(202113)); t299883; });
if (truthy(get(E2_122382, NM(159), SITE(202114)))) {
(void)({ const Value t299884[] = {Value(function(w23199, "", 1, {E2_122382, t_122384, self}, 2))}; call(at19_122386, undefined, t299884, uint32_t(1)); });
}
return undefined;
}
// next 191518
Value w23218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(202379)))) {
return undefined;
}
Value q2_122434 = ({ const Value t300135 = get(self, NM(210), SITE(202380)); invoke(t300135, NM(224), SITE(202381), nullptr, uint32_t(0)); });
while (truthy(({ const Value t300136 = q2_122434; !truthy(t300136) ? t300136 : Value(equal(element(q2_122434, 0.0), TX(248))); }))) {
{
(void)({ const Value t300137 = self; ({ const Value t300138[] = {q2_122434}; invoke(t300137, NM(2202), SITE(202382), t300138, uint32_t(1)); }); });
(void)(q2_122434 = ({ const Value t300139 = get(self, NM(210), SITE(202383)); invoke(t300139, NM(224), SITE(202384), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_122434)) {
return (truthy(get(self, NM(2236), SITE(202386))) ? ({ const Value t300140 = self; invoke(t300140, NM(1049), SITE(202385), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t300141 = self; ({ const Value t300142[] = {q2_122434}; invoke(t300141, NM(49), SITE(202387), t300142, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(210), SITE(202388)), SITE(202389))) && !truthy(get(self, NM(2236), SITE(202390)))) && !truthy(get(self, NM(774), SITE(202391))))) {
(void)({ const Value t300143 = self; ({ const Value t300144[] = {TX(14011)}; invoke(t300143, NM(1972), SITE(202392), t300144, uint32_t(1)); }); });
}
(void)({ const Value t300145 = self; invoke(t300145, NM(112), SITE(202393), nullptr, uint32_t(0)); });
return undefined;
}
// PTS 191649
Value w23236(const Call& c) { (void)c;     Value l_122468 = c[0]; 
return ({ const Value t300271 = ({ const Value t300269 = l_122468; ({ const Value t300270[] = {Value(function(w23237, "", 1, {}, 2))}; invoke(t300269, NM(16), SITE(202531), t300270, uint32_t(1)); }); }); ({ const Value t300272[] = {TX(67)}; invoke(t300271, NM(17), SITE(202532), t300272, uint32_t(1)); }); });
}
// function 193062
Value w23535(const Call& c) { (void)c;     Value c2_123278 = c[0]; 
return get(c2_123278, NM(2176), SITE(204548));
}
// over 193283
Value w23629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_123478 = c[0]; Value again4_123479 = c[1]; 
if (((!truthy(again4_123479) && ({ Value t303332 = get(self, NM(2116), SITE(205191)); equal(t303332, get(q2_123478, NM(80), SITE(205192))); })) || !truthy(({ const Value t303333 = self; invoke(t303333, NM(123), SITE(205193), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t303334 = self; invoke(t303334, NM(1150), SITE(205194), nullptr, uint32_t(0)); });
Value me_123480 = get(self, NM(639), SITE(205195)); Value room9_123481 = ({ const Value t303335[] = {get(q2_123478, NM(2222), SITE(205196))}; call(G.hall4_6733, undefined, t303335, uint32_t(1)); }); Value l_123482 = ({ const Value t303336 = get(q2_123478, NM(210), SITE(205197)); ({ const Value t303337[] = {Value(function(w23630, "", 1, {}, 2))}; invoke(t303336, NM(70), SITE(205198), t303337, uint32_t(1)); }); });
(void)({ const Value t303343 = ({ const Value t303338 = self; ({ const Value t303339[] = {({ const Value t303340[] = {({ const Value t303341 = l_123482; ({ const Value t303342[] = {Value(function(w23631, "", 1, {}, 2))}; invoke(t303341, NM(16), SITE(205199), t303342, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205200)), t303340, uint32_t(1)); })}; invoke(t303338, NM(818), SITE(205201), t303339, uint32_t(1)); }); }); ({ const Value t303344[] = {Value(function(w23632, "", 1, {me_123480, l_123482, q2_123478, room9_123481, again4_123479, self}, 2))}; invoke(t303343, NM(1332), SITE(205202), t303344, uint32_t(1)); }); });
return undefined;
}
// function 194391
Value w23728(const Call& c) { Globals& G = *now_; (void)c;     Value e_123636 = c[0]; 
if (truthy(({ const Value t304119 = ({ const Value t304115 = get(e_123636, NM(3870), SITE(205940)); ({ const Value t304116[] = {TX(19234)}; invoke(t304115, NM(2603), SITE(205941), t304116, uint32_t(1)); }); }); truthy(t304119) ? t304119 : Value((({ Value t304118 = ({ const Value t304117 = global(NM(218), SITE(205942)); invoke(t304117, NM(219), SITE(205943), nullptr, uint32_t(0)); }); (num(t304118) - num(G.tapped_6812)); }) < 50.0)); }))) {
return undefined;
}
Value to2_123637 = null; double d_123638 = 26.0;
for (Walk t304120(({ const Value t304121 = global(NM(5), SITE(205944)); ({ const Value t304122[] = {TX(19235)}; invoke(t304121, NM(2579), SITE(205945), t304122, uint32_t(1)); }); })); t304120.next();) { Value c2_123639 = t304120.now();
{
if (truthy(({ const Value t304123 = get(c2_123639, NM(1158), SITE(205946)); truthy(t304123) ? t304123 : get(c2_123639, NM(2601), SITE(205947)); }))) {
continue;
}
Value r4_123640 = ({ const Value t304124 = c2_123639; invoke(t304124, NM(11), SITE(205948), nullptr, uint32_t(0)); }); double q2_123641 = ({ double t304131 = ({ double t304127 = ({ Value t304125 = get(r4_123640, NM(12), SITE(205949)); (num(t304125) - num(get(e_123636, NM(2559), SITE(205950)))); }); Jmax(Jmax(t304127, 0.0), ({ Value t304126 = get(e_123636, NM(2559), SITE(205951)); (num(t304126) - num(get(r4_123640, NM(595), SITE(205952)))); })); }); Jhypot(t304131, ({ double t304130 = ({ Value t304128 = get(r4_123640, NM(13), SITE(205953)); (num(t304128) - num(get(e_123636, NM(2560), SITE(205954)))); }); Jmax(Jmax(t304130, 0.0), ({ Value t304129 = get(e_123636, NM(2560), SITE(205955)); (num(t304129) - num(get(r4_123640, NM(2081), SITE(205956)))); })); })); });
if ((q2_123641 < d_123638)) {
{
(void)(d_123638 = q2_123641);
(void)(to2_123637 = c2_123639);
}
}
}
}
if (truthy(to2_123637)) {
{
(void)({ const Value t304132 = e_123636; invoke(t304132, NM(2563), SITE(205957), nullptr, uint32_t(0)); });
(void)({ const Value t304133 = to2_123637; ({ const Value t304134[] = {({ const Value t304135[] = {TX(5108), made(SHAPE(3275), {get(e_123636, NM(2564), SITE(205958)), get(e_123636, NM(2559), SITE(205959)), get(e_123636, NM(2560), SITE(205960)), get(e_123636, NM(2676), SITE(205961)), Value(true)})}; construct(global(NM(2680), SITE(205962)), t304135, uint32_t(2)); })}; invoke(t304133, NM(2608), SITE(205963), t304134, uint32_t(1)); }); });
}
}
return undefined;
}
// function 194449
Value w23737(const Call& c) { Globals& G = *now_; (void)c;     Value v_123645 = c[0]; 
if (truthy(call(G.pro_6848, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6852 = ((!truthy(v_123645) && less(get(get(G.host4_6744, NM(219), SITE(206000)), NM(38), SITE(206001)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// pull 194539
Value w23750(const Call& c) { Globals& G = *now_; (void)c;     Value v_123655 = c[0]; 
bool first4_123656 = (less(G.drawn_6884, Value(0.0), 2) && less(v_123655, Value(0.0), 1));
(void)(G.drawn_6884 = v_123655);
if (first4_123656) {
{
(void)(G.wasSet_6868 = G.handOn_6862);
(void)(G.most_6870 = 0.0);
if (!truthy(G.wasSet_6868)) {
(void)({ const Value t304203[] = {call(G.keeps2_6874, undefined, nullptr, uint32_t(0))}; call(G.takes2_6875, undefined, t304203, uint32_t(1)); });
}
}
}
(void)(G.most_6870 = Jmax(G.most_6870, num(v_123655)));
if (truthy(G.wasSet_6868)) {
{
(void)(G.pulled_6867 = false);
if (truthy(({ const bool t304204 = less(v_123655, Value(0.3), 1); !t304204 ? Value(t304204) : G.handOn_6862; }))) {
{
(void)(G.handSelf_6865 = false);
(void)({ const Value t304205[] = {Value(false)}; call(G.hand6_6866, undefined, t304205, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6867 = less(v_123655, Value(0.3), 1));
if (less(v_123655, Value(0.0), 1)) {
{
(void)(G.handOn_6862 = Value(true));
return ({ const Value t304206 = G.host4_6744; ({ const Value t304207[] = {TX(3009), made(SHAPE(1209), {Value(70.0), (truthy(G.latch_6869) ? Value(G.most_6870) : v_123655)})}; invoke(t304206, NM(2528), SITE(206063), t304207, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t304209 = ({ const Value t304208 = G.latch_6869; !truthy(t304208) ? t304208 : Value((G.most_6870 > 0.3)); }); !truthy(t304209) ? t304209 : call(G.keeps2_6874, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6862 = Value(false));
return call(G.setHand_6876, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6862 = Value(false));
(void)(G.handSelf_6865 = false);
(void)({ const Value t304210 = G.host4_6744; ({ const Value t304211[] = {TX(3009), made(SHAPE(1209), {Value(70.0), Value(0.0)})}; invoke(t304210, NM(2528), SITE(206064), t304211, uint32_t(2)); }); });
return undefined;
}
// burnable 194754
Value w23784(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6763, NM(1221), SITE(206233)), TX(52)) && equal(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6921, undefined, nullptr, uint32_t(0)))));
}
// togTc 195102
Value w23841(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304698[] = {TX(5168)}; call(G.flip3_6967, undefined, t304698, uint32_t(1)); });
}
// sound 195394
Value w23923(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t305129[] = {({ const Value t305130[] = {TX(19456), f23924(listed({listed({TX(5326), TX(19457)}), listed({TX(195), TX(19458)}), listed({TX(14425), TX(19459)}), listed({TX(1192), TX(19460)})})), (truthy(({ const Value t305132 = G.more7_6996; ({ const Value t305133[] = {TX(19475)}; invoke(t305132, NM(84), SITE(206890), t305133, uint32_t(1)); }); })) ? f23924(listed({listed({TX(3245), TX(19442)}), listed({TX(3062), TX(19461)}), listed({TX(3302), TX(19462)}), listed({TX(2784), TX(19463)}), listed({TX(1242), TX(19464)}), listed({TX(3076), TX(19465)}), listed({TX(19466), TX(19467)}), listed({TX(4897), TX(19468)}), listed({TX(622), TX(19469)}), listed({TX(774), TX(19470)}), listed({TX(4091), TX(19471)}), listed({TX(19472), TX(19473)}), listed({TX(1589), TX(19474)})})) : ({ const Value t305131[] = {TX(19475), TX(19476)}; call(G.unfold_7012, undefined, t305131, uint32_t(2)); }))}; call(G.group7_7013, undefined, t305130, uint32_t(3)); }), ({ Value t305137 = ({ const Value t305134[] = {TX(19477), call(G.talks_7021, undefined, nullptr, uint32_t(0))}; call(G.group7_7013, undefined, t305134, uint32_t(2)); }); add(t305137, ({ const Value t305135[] = {TX(16513), ({ const Value t305136[] = {TX(19478), TX(19479), listed({TX(19303), TX(19304)}), get(G.S43_6763, NM(2546), SITE(206891)), TX(19480)}; call(G.ask_7010, undefined, t305136, uint32_t(5)); })}; call(G.group7_7013, undefined, t305135, uint32_t(2)); })); })}; call(G.cols2_7014, undefined, t305129, uint32_t(2)); })});
}
// function 195408
Value w23935(const Call& c) { (void)c;     Value a2_123883 = c[0]; 
return element(a2_123883, 1.0);
}
// function 195898
Value w24023(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_7063 = Value(0.0));
if (truthy(({ const Value t305926 = G.sheet9_6988; !truthy(t305926) ? t305926 : Value(!equal(G.sheet9_6988, TX(3248))); }))) {
(void)f6862(G.sheet9_6988, Value(true));
}
return undefined;
}
// aboutOf 196220
Value w24095(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124052 = c[0]; 
Value q2_124053 = ({ const Value t306088[] = {c2_124052}; call(G.traceOf_7096, undefined, t306088, uint32_t(1)); }); Value b_124054 = ({ const Value t306089[] = {get(G.S43_6763, NM(495), SITE(207693))}; call(G.bodyOf_127, undefined, t306089, uint32_t(1)); }); Value key7_124055 = ({ Value t306090 = add(b_124054, TX(67)); add(t306090, get(get(get(G.S43_6763, NM(1137), SITE(207694)), NM(2346), SITE(207695)), NM(2054), SITE(207696))); });
if (!equal(get(q2_124053, NM(221), SITE(207697)), key7_124055)) {
{
(void)({ const Value t306091 = key7_124055; set(q2_124053, NM(221), t306091, SITE(207698)); t306091; });
(void)({ const Value t306092[] = {G.cars5_6741}; call(G.useCars_5243, undefined, t306092, uint32_t(1)); });
(void)({ const Value t306094 = q2_124053; Value t306093 = get(t306094, NM(1556), SITE(207699)); if (!truthy(t306093)) { t306093 = ({ const Value t306095[] = {({ const Value t306096[] = {get(c2_124052, NM(80), SITE(207701))}; call(G.courseOf_5285, undefined, t306096, uint32_t(1)); }), get(q2_124053, NM(500), SITE(207702))}; construct(G.Track2_5609, t306095, uint32_t(2)); }); set(t306094, NM(1556), t306093, SITE(207700)); } t306093; });
(void)({ const Value t306098 = q2_124053; Value t306097 = get(t306098, NM(4509), SITE(207703)); if (!truthy(t306097)) { t306097 = f5515(get(q2_124053, NM(1830), SITE(207705)), MISSING); set(t306098, NM(4509), t306097, SITE(207704)); } t306097; });
(void)({ const Value t306099 = null; set(get(q2_124053, NM(4509), SITE(207706)), NM(203), t306099, SITE(207707)); t306099; });
double t_124056 = (truthy(({ const Value t306105[] = {b_124054}; call(G.hasPace_5245, undefined, t306105, uint32_t(1)); })) ? ({ Value t306102 = get(q2_124053, NM(1556), SITE(207708)); Value t306103 = get(get(({ Value t306100 = G.cars5_6741; element(t306100, get(G.S43_6763, NM(495), SITE(207709))); }), NM(1266), SITE(207710)), NM(2518), SITE(207711)); Value t306104 = get(get(get(G.S43_6763, NM(1137), SITE(207712)), NM(2346), SITE(207713)), NM(2054), SITE(207714)); f5446(b_124054, t306102, t306103, t306104, ({ const Value t306101[] = {get(q2_124053, NM(4509), SITE(207715))}; call(G.slows_5458, undefined, t306101, uint32_t(1)); }), undefined, undefined); }) : 0.0);
(void)({ const Value t306107 = ({ const Value t306106[] = {get(q2_124053, NM(4509), SITE(207716))}; call(G.ways_5459, undefined, t306106, uint32_t(1)); }); set(q2_124053, NM(2075), t306107, SITE(207717)); t306107; });
(void)({ const double t306108 = (((t_124056 > 0.0) && (t_124056 < 3000.0)) ? Jmax(1.0, Jround((t_124056 / 60.0))) : 0.0); set(q2_124053, NM(134), Value(t306108), SITE(207718)); t306108; });
}
}
return q2_124053;
}
// lower 197030
Value w24219(const Call& c) { Globals& G = *now_; (void)c;     Value t_124191 = c[0]; Value am_124192 = c[1]; 
Value r4_124193 = (truthy(get(G.S43_6763, NM(1904), SITE(208162))) ? TX(19789) : TX(19790));
return (truthy(am_124192) ? (less(get(t_124191, NM(38), SITE(208163)), Value(0.0), 1) ? TX(19791) : r4_124193) : (truthy(({ const Value t306750 = call(G.pro_6848, undefined, nullptr, uint32_t(0)); !truthy(t306750) ? t306750 : Value(less(get(t_124191, NM(38), SITE(208166)), Value(0.0), 0)); })) ? TX(5161) : (truthy(({ const Value t306749 = G.downFoot_6935; !truthy(t306749) ? t306749 : Value(G.byDown_6853); })) ? TX(19792) : (truthy(({ const bool t306748 = equal(get(t_124191, NM(38), SITE(208165)), Value(1.0)); t306748 ? Value(t306748) : ({ const Value t306747[] = {t_124191}; call(G.noBack_6932, undefined, t306747, uint32_t(1)); }); })) ? TX(19791) : (less(get(t_124191, NM(38), SITE(208164)), Value(1.0), 0) ? r4_124193 : TX(19663))))));
}
// state 197648
Value w24237(const Call& c) { Globals& G = *now_; (void)c;      
Value w_124228 = (equal(get(G.S43_6763, NM(1221), SITE(208327)), TX(52)) ? get(G.strip5_6755, NM(500), SITE(208325)) : get(G.tour_7080, NM(500), SITE(208326))); Value x_124229 = get(G.tour_7080, NM(2462), SITE(208328));
return made(SHAPE(3297), {get(G.S43_6763, NM(603), SITE(208329)), (equal(get(G.S43_6763, NM(1221), SITE(208335)), TX(3062)) ? (truthy(({ const Value t306866 = get(G.tour_7080, NM(1849), SITE(208330)); !truthy(t306866) ? t306866 : ({ Value t306864; t306864 = ({ const Value t306865 = get(G.tour_7080, NM(1595), SITE(208331)); if (t306865.none()) goto L306863; get(t306865, NM(2630), SITE(208332)); }); L306863: t306864; }); })) ? TX(19815) : TX(19816)) : (truthy(({ Value t306868; t306868 = ({ const Value t306869 = get(G.strip5_6755, NM(1595), SITE(208333)); if (t306869.none()) goto L306867; get(t306869, NM(2630), SITE(208334)); }); L306867: t306868; })) ? TX(19815) : TX(19816))), get(G.S43_6763, NM(956), SITE(208336)), ({ Value t306871; t306871 = ({ const Value t306873 = ({ const Value t306872 = w_124228; if (t306872.none()) goto L306870; get(t306872, NM(104), SITE(208337)); }); if (t306873.none()) goto L306870; get(t306873, NM(80), SITE(208338)); }); L306870: t306871; }), ({ Value t306875; t306875 = ({ const Value t306876 = get(G.tour_7080, NM(500), SITE(208339)); if (t306876.none()) goto L306874; get(t306876, NM(492), SITE(208340)); }); L306874: t306875; }), Value(Jround(num(get(G.tour_7080, NM(1911), SITE(208341))))), Value((Jround((num(({ const Value t306877 = get(G.tour_7080, NM(488), SITE(208342)); truthy(t306877) ? t306877 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t306879; t306879 = ({ const Value t306880 = x_124229; if (t306880.none()) goto L306878; get(t306880, NM(219), SITE(208343)); }); L306878: t306879; }), Value(Jround(num(({ const Value t306881 = get(get(G.host4_6744, NM(219), SITE(208344)), NM(1991), SITE(208345)); truthy(t306881) ? t306881 : Value(0.0); })))), get(G.S43_6763, NM(495), SITE(208346)), get(G.HUD_71, NM(551), SITE(208347)), Value((truthy(get(G.pad2_7151, NM(220), SITE(208348))) ? 1.0 : 0.0)), Value((truthy(({ const Value t306882 = get(G.body2_6737, NM(18), SITE(208349)); ({ const Value t306883[] = {TX(5196)}; invoke(t306882, NM(2082), SITE(208350), t306883, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t306884 = get(G.host4_6744, NM(2647), SITE(208351)); truthy(t306884) ? t306884 : Value(0.0); })) * 100.0))), get(G.host4_6744, NM(176), SITE(208352)), get(get(G.S43_6763, NM(2503), SITE(208353)), NM(2503), SITE(208354))});
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f46, "roadshape.js:46 free4"},
{(const void*)f146, "traffic.js:674 roofglass"},
{(const void*)w228, "carpipes.js:24 function"},
{(const void*)f314, "carart.js:1523 wash4"},
{(const void*)w363, "carart.js:1667 function"},
{(const void*)f384, "townfolk.js:15 folkIn"},
{(const void*)f403, "townfolk.js:65 strider"},
{(const void*)f404, "townfolk.js:66 limb4"},
{(const void*)w459, "mould.js:34 beginPath"},
{(const void*)f509, "germanykit.js:48 faces"},
{(const void*)f555, "germanyview.js:120 x"},
{(const void*)f593, "alpsview.js:27 done2"},
{(const void*)f665, "road.js:10 safe"},
{(const void*)f689, "road.js:123 put7"}, {(const void*)w689, "road.js:123 put7"},
{(const void*)w710, "road.js:143 function"},
{(const void*)f756, "road.js:35 wished"}, {(const void*)w756, "road.js:35 wished"},
{(const void*)f758, "road.js:37 sea"},
{(const void*)f942, "figure.js:157 bone2"}, {(const void*)w942, "figure.js:157 bone2"},
{(const void*)f944, "figure.js:158 bone0"},
{(const void*)w973, "figure.js:206 can"},
{(const void*)w1081, "fauna.js:188 function"},
{(const void*)f1270, "restplace.js:23 trace5"},
{(const void*)w1416, "stationlocal.js:110 function"},
{(const void*)g1485, "stationlocal.js:149 function"}, {(const void*)w1485, "stationlocal.js:149 function"},
{(const void*)w1565, "stationwild.js:30 function"},
{(const void*)g1691, "stationrest.js:52 function"}, {(const void*)w1691, "stationrest.js:52 function"},
{(const void*)w1694, "stationrest.js:54 function"},
{(const void*)g1699, "stationrest.js:55 function"}, {(const void*)w1699, "stationrest.js:55 function"},
{(const void*)g1726, "stationrest.js:64 function"}, {(const void*)w1726, "stationrest.js:64 function"},
{(const void*)g1802, "stationplays.js:24 pee"}, {(const void*)w1802, "stationplays.js:24 pee"},
{(const void*)f1979, "clouds.js:104 family"},
{(const void*)f2025, "drift.js:9 drift"},
{(const void*)f2131, "roadpaint.js:38 lane3"},
{(const void*)f2270, "roadview.js:265 flyer"},
{(const void*)w2381, "roadview.js:532 function"},
{(const void*)w2434, "roadview.js:626 function"},
{(const void*)f2547, "roadview.js:867 lampNear"},
{(const void*)f2578, "roadview.js:202 onGround"}, {(const void*)w2578, "roadview.js:202 onGround"},
{(const void*)f2622, "roadview.js:310 shine5"},
{(const void*)f2662, "roadview.js:689 back6"}, {(const void*)w2662, "roadview.js:689 back6"},
{(const void*)f2664, "roadview.js:694 top3"},
{(const void*)w2692, "roadview.js:914 function"},
{(const void*)w2781, "nevadaview.js:116 function"},
{(const void*)w2842, "nevadaland.js:63 function"},
{(const void*)w3508, "mooncity.js:129 function"},
{(const void*)w3540, "mooncity.js:178 function"},
{(const void*)w3556, "mooncity.js:188 function"},
{(const void*)f3582, "mooncity.js:224 P15"}, {(const void*)w3582, "mooncity.js:224 P15"},
{(const void*)f3597, "mooncity.js:246 census"},
{(const void*)w3629, "moonsky.js:67 function"},
{(const void*)w3739, "dreamview.js:174 function"},
{(const void*)f3851, "japantokyo.js:146 screen3"},
{(const void*)f4069, "coarse.js:95 base11"},
{(const void*)f4087, "bridges.js:41 stream4"},
{(const void*)w4094, "bridges.js:48 function"},
{(const void*)w4159, "earth.js:85 function"},
{(const void*)f4216, "gorge.js:56 r4"}, {(const void*)w4216, "gorge.js:56 r4"},
{(const void*)f4280, "sown.js:45 at19"},
{(const void*)f4298, "terraces.js:5 terraces2"},
{(const void*)f4326, "roofs.js:90 g"},
{(const void*)f4339, "roofs.js:152 wordMesh"},
{(const void*)f4432, "fans.js:33 arm3"},
{(const void*)w4691, "form3.js:173 function"},
{(const void*)f4698, "form3.js:177 round14"},
{(const void*)w4701, "form3.js:178 function"},
{(const void*)f4732, "houses.js:21 at19"},
{(const void*)f4899, "gate.js:26 at19"},
{(const void*)w4990, "wetland.js:16 function"},
{(const void*)w5127, "solid.js:69 function"},
{(const void*)w5153, "solid.js:80 f3"},
{(const void*)w5238, "solid.js:145 function"},
{(const void*)w5308, "pits.js:12 function"},
{(const void*)f5441, "body.js:52 lean4"},
{(const void*)f5465, "stage.js:13 bubble2"},
{(const void*)w5514, "board.js:132 function"},
{(const void*)w5570, "builder.js:102 function"},
{(const void*)f5601, "builder.js:15 other2"},
{(const void*)f5606, "builder.js:16 dreamFor"},
{(const void*)f5768, "career.js:193 prize"}, {(const void*)w5768, "career.js:193 prize"},
{(const void*)w5781, "career.js:285 function"},
{(const void*)w5802, "career.js:365 prace"},
{(const void*)w5829, "career.js:424 function"},
{(const void*)w5844, "career.js:468 function"},
{(const void*)w6133, "shopunder.js:39 function"},
{(const void*)f6209, "shopollie.js:139 box10"},
{(const void*)w6372, "shopshed.js:138 function"},
{(const void*)f6385, "shopshed.js:151 ribbonAt"},
{(const void*)w6422, "shopshed.js:208 function"},
{(const void*)w6429, "shopshed.js:219 function"},
{(const void*)f6448, "shopshed.js:237 slide4"},
{(const void*)w6463, "shopshed.js:254 function"},
{(const void*)w6486, "shopshed.js:272 function"},
{(const void*)w6661, "shopvoice.js:30 function"},
{(const void*)f6694, "shopdeal.js:95 sold"},
{(const void*)w6727, "shopbig.js:31 at"},
{(const void*)f6736, "shopbig.js:40 book"}, {(const void*)w6736, "shopbig.js:40 book"},
{(const void*)w6760, "shopfilm.js:51 function"},
{(const void*)f6771, "storynear.js:67 bust2"},
{(const void*)w6830, "main.js:104 function"},
{(const void*)w7016, "draw.js:179 roomy"},
{(const void*)w7085, "draw.js:265 function"},
{(const void*)f7113, "draw.js:306 pos"},
{(const void*)w7129, "draw.js:351 constructor"},
{(const void*)w7189, "dials2.js:72 function"},
{(const void*)w7229, "dials2.js:193 function"},
{(const void*)f7232, "dials2.js:205 a2"},
{(const void*)w7239, "dials2.js:220 function"},
{(const void*)w7284, "dials2.js:335 function"},
{(const void*)w7285, "dials2.js:339 live"},
{(const void*)w7410, "dials.js:128 hue"},
{(const void*)w7433, "dials.js:148 wood"},
{(const void*)f7524, "dials.js:365 D11"},
{(const void*)w7530, "dials.js:378 back"},
{(const void*)w7555, "dials.js:407 cell"},
{(const void*)w7752, "clocks.js:241 clock"},
{(const void*)w7771, "clocks.js:275 function"},
{(const void*)w7909, "motion.js:39 zero"},
{(const void*)w7921, "motion.js:96 open"},
{(const void*)w8082, "traffic.js:16 function"},
{(const void*)w8120, "traffic.js:125 back"},
{(const void*)w8153, "traffic.js:187 nose"},
{(const void*)w8263, "traffic.js:391 function"},
{(const void*)w8290, "traffic.js:435 back"},
{(const void*)w8385, "traffic.js:606 face"},
{(const void*)w8391, "traffic.js:612 rear"},
{(const void*)w8450, "eight.js:4 pts"},
{(const void*)w8490, "eight.js:353 dash"},
{(const void*)w8602, "dusk.js:32 function"},
{(const void*)w8608, "dusk.js:37 shape3"},
{(const void*)f8712, "young.js:16 t"},
{(const void*)w8720, "young.js:25 spoke2"},
{(const void*)w8801, "bikes.js:13 function"},
{(const void*)w8812, "bikes.js:94 three"},
{(const void*)w8832, "bikes.js:477 bonnet"},
{(const void*)w8851, "street.js:13 under2"},
{(const void*)w8887, "street.js:325 rear"},
{(const void*)w8984, "icons.js:641 dash"},
{(const void*)f9006, "cars3.js:54 F6"},
{(const void*)f9014, "cars3.js:99 p"},
{(const void*)w9089, "cars2.js:355 front"},
{(const void*)w9105, "groupc.js:11 rod2"},
{(const void*)w9173, "hoods.js:75 draw"},
{(const void*)w9260, "room.js:68 function"},
{(const void*)w9329, "cars3.js:26 door"},
{(const void*)w9333, "cars2.js:2 speaker4"},
{(const void*)w9355, "blades.js:31 function"},
{(const void*)w9357, "blades.js:37 sill"},
{(const void*)w9374, "peoples.js:21 kh"},
{(const void*)w9388, "peoples.js:44 pickOf"},
{(const void*)w9393, "peoples.js:53 fitOf"},
{(const void*)w9429, "form.js:43 arcTo"},
{(const void*)w9529, "shadows.js:10 function"},
{(const void*)w9553, "germanykit.js:69 mirror3"},
{(const void*)w9599, "germanyview.js:57 rowers"},
{(const void*)w9661, "germanchurches.js:54 function"},
{(const void*)w9804, "germanystation.js:59 function"},
{(const void*)w9941, "alpsview.js:163 cairn"},
{(const void*)w9944, "alpsview.js:166 tourers"},
{(const void*)w9950, "alpsview.js:172 camp"},
{(const void*)w10164, "germanylittles.js:22 pigeons"},
{(const void*)w10250, "road.js:7 function"},
{(const void*)w10317, "roadcars.js:10 function"},
{(const void*)w10319, "roadcars.js:10 function"},
{(const void*)w10409, "roadfast.js:50 function"},
{(const void*)w10519, "roadroom.js:49 headon"},
{(const void*)w10545, "roadhand.js:30 rail_"},
{(const void*)w10668, "traffic.js:53 fits"},
{(const void*)w10728, "massif.js:11 at"},
{(const void*)w10738, "roadlamps.js:10 function"},
{(const void*)w10819, "roadage.js:130 function"},
{(const void*)w10834, "roadage.js:153 function"},
{(const void*)w10845, "roadage.js:168 way"},
{(const void*)w10848, "roadage.js:170 function"},
{(const void*)w11020, "wildkin.js:9 function"},
{(const void*)w11070, "roadside.js:50 function"},
{(const void*)w11110, "roadyard.js:20 lat"},
{(const void*)w11151, "stationroom.js:22 function"},
{(const void*)g11166, "stationroom.js:28 visit"}, {(const void*)w11166, "stationroom.js:28 visit"},
{(const void*)f11173, "stationroom.js:47 inside13"},
{(const void*)w11238, "roadstop.js:94 doorOf"},
{(const void*)w11258, "roadstop.js:131 berth"},
{(const void*)g11512, "stationlife.js:100 until"}, {(const void*)w11512, "stationlife.js:100 until"},
{(const void*)w11563, "stationlife.js:153 clear"},
{(const void*)w11591, "stationlife.js:185 function"},
{(const void*)w11686, "stationlife.js:264 bike"},
{(const void*)w11729, "africabeasts.js:8 net"},
{(const void*)w11921, "clouds.js:114 side4"},
{(const void*)w12016, "wild.js:20 when"},
{(const void*)w12027, "wild.js:52 umbrella"},
{(const void*)w12058, "wild.js:93 function"},
{(const void*)w12069, "wild.js:119 function"},
{(const void*)w12099, "weatherview.js:30 W"},
{(const void*)f12122, "weatherview.js:89 lay5"},
{(const void*)w12123, "weatherview.js:89 function"},
{(const void*)w12181, "shopthings.js:35 shade"},
{(const void*)w12213, "shopthings.js:97 bottles"},
{(const void*)w12292, "shopwrecks.js:78 function"},
{(const void*)w12314, "shopwrecks.js:110 function"},
{(const void*)w12434, "light.js:194 function"},
{(const void*)w12446, "stills.js:32 fill"},
{(const void*)w12470, "roadview.js:99 height"},
{(const void*)w12572, "alpssights.js:80 twincastles"},
{(const void*)w12627, "alpsvillage.js:57 function"},
{(const void*)w12786, "alps.js:15 firs"},
{(const void*)w12791, "alps.js:45 function"},
{(const void*)w12886, "nevadaview.js:206 planes"},
{(const void*)f12887, "nevadaview.js:206 q2"},
{(const void*)w12925, "nevadaview.js:264 post"},
{(const void*)w13100, "nevadathird.js:20 species"},
{(const void*)w13118, "nevadasights.js:15 block3"},
{(const void*)w13133, "nevadasights.js:29 speedrun"},
{(const void*)w13193, "nevadasights.js:96 logcabins"},
{(const void*)w13399, "nevadalittles.js:175 horses"},
{(const void*)w13469, "nevadacity.js:115 function"},
{(const void*)w13473, "nevadacity.js:145 behind3"},
{(const void*)w13535, "africaplants.js:35 camel"},
{(const void*)w13663, "africalittles.js:84 barber"},
{(const void*)w13666, "africalittles.js:89 bigfive"},
{(const void*)w13857, "africamarket.js:43 lanterns"},
{(const void*)w13890, "asiaview.js:17 text"},
{(const void*)w14007, "asiaview.js:328 function"},
{(const void*)w14024, "asiaview.js:349 noodles"},
{(const void*)f14118, "asiaplaces.js:170 win3"},
{(const void*)w14173, "asiaplaces.js:233 function"},
{(const void*)w14179, "asiaplaces.js:241 palmlorry"},
{(const void*)w14192, "africaplaces.js:7 P02"},
{(const void*)w14205, "africaplaces.js:22 bay"},
{(const void*)w14241, "africaplaces.js:144 function"},
{(const void*)w14583, "floridaview.js:175 biglobster"},
{(const void*)w14669, "floridaview.js:271 vulturemeal"},
{(const void*)w14676, "floridaview.js:279 ibis"},
{(const void*)w14714, "floridaplaces.js:14 glass2"},
{(const void*)w14721, "floridaplaces.js:29 function"},
{(const void*)w14747, "floridaplaces.js:156 function"},
{(const void*)w14938, "florida.js:40 species"},
{(const void*)w14950, "florida.js:64 species"},
{(const void*)f15067, "moonstamp.js:68 r4"},
{(const void*)w15111, "moontown.js:51 bed"},
{(const void*)w15185, "mooncity.js:15 hallPlace"},
{(const void*)w15194, "mooncity.js:16 function"},
{(const void*)w15197, "mooncity.js:16 b"},
{(const void*)w15200, "mooncity.js:24 choose"},
{(const void*)w15203, "mooncity.js:43 haze"},
{(const void*)w15204, "mooncity.js:65 function"},
{(const void*)w15268, "moonlockview.js:17 pipe2"},
{(const void*)w15285, "moonlockview.js:60 function"},
{(const void*)w15357, "moonstation.js:70 room"},
{(const void*)w15471, "japankit.js:15 nanohana"},
{(const void*)w15493, "japankit.js:45 lit6"},
{(const void*)w15512, "japankit.js:84 noren"},
{(const void*)f15641, "japanplaces.js:23 low9"}, {(const void*)w15641, "japanplaces.js:23 low9"},
{(const void*)w15651, "japanplaces.js:33 function"},
{(const void*)w16011, "stamps.js:56 one"},
{(const void*)f16178, "rails.js:30 quad2"},
{(const void*)w16273, "sites.js:79 tree"},
{(const void*)f16605, "moon.js:145 at19"}, {(const void*)w16605, "moon.js:145 at19"},
{(const void*)w16625, "moon.js:155 function"},
{(const void*)w16678, "moon.js:167 function"},
{(const void*)f16733, "moon.js:238 here3"},
{(const void*)w16864, "lines.js:14 hang2"},
{(const void*)f16929, "scene.js:75 g"},
{(const void*)w17254, "sky.js:8 soft7"},
{(const void*)w17314, "pen.js:47 people"},
{(const void*)w17325, "solid.js:4 function"},
{(const void*)w17541, "folk.js:14 pools"},
{(const void*)w17591, "others.js:19 function"},
{(const void*)w17734, "view.js:94 function"},
{(const void*)w17757, "view.js:156 body"},
{(const void*)w17869, "glass.js:98 line10"},
{(const void*)w17875, "crash.js:1 bag"},
{(const void*)w17883, "heat.js:6 paper"},
{(const void*)w17925, "scene.js:145 clap"},
{(const void*)w18021, "scene.js:534 function"},
{(const void*)f18039, "scene.js:603 body3"},
{(const void*)w18052, "scene.js:619 climbs"},
{(const void*)w18066, "scene.js:674 flames"},
{(const void*)w18179, "strip.js:40 paint"},
{(const void*)w18207, "carbook.js:15 has7"},
{(const void*)w18385, "pace.js:12 airOf2"},
{(const void*)w18412, "rivals.js:77 step"},
{(const void*)w18417, "rivals.js:114 round"},
{(const void*)w18446, "eveningroad.js:20 function"},
{(const void*)w18448, "eveningroad.js:24 take"},
{(const void*)w18450, "eveningroad.js:34 changed"},
{(const void*)w18545, "crowd.js:211 react"},
{(const void*)w18584, "crowd.js:264 function"},
{(const void*)w18593, "crowd.js:278 function"},
{(const void*)w18694, "surroundlife.js:95 function"},
{(const void*)w18797, "surroundlife.js:200 function"},
{(const void*)w18811, "surroundlife.js:208 function"},
{(const void*)w18868, "surround.js:67 function"},
{(const void*)w18929, "surround.js:132 function"},
{(const void*)w18943, "surround.js:147 function"},
{(const void*)w19067, "station.js:37 play"},
{(const void*)w19081, "station.js:68 warm"},
{(const void*)f19136, "station.js:162 G22"},
{(const void*)w19156, "station.js:213 stop"},
{(const void*)w19187, "radio.js:35 function"},
{(const void*)w19220, "announcer.js:48 function"},
{(const void*)w19273, "announcer.js:95 function"},
{(const void*)w19297, "announcer.js:114 function"},
{(const void*)w19393, "venue.js:34 id"},
{(const void*)w19413, "venue.js:54 at"},
{(const void*)w19450, "venue.js:119 function"},
{(const void*)f19456, "venue.js:121 hz"}, {(const void*)w19456, "venue.js:121 hz"},
{(const void*)w19502, "venue.js:177 pools"},
{(const void*)f19535, "board.js:74 q2"},
{(const void*)w19624, "reins.js:8 function"},
{(const void*)w19629, "reins.js:14 function"},
{(const void*)w19677, "tour.js:19 today"},
{(const void*)w19732, "tour.js:115 reach"},
{(const void*)w19993, "fed.js:41 step"},
{(const void*)w20072, "story.js:74 tease"},
{(const void*)w20293, "story.js:446 lines"},
{(const void*)w20335, "roadwords.js:32 ok"},
{(const void*)w20340, "careerroad.js:16 courseIn"},
{(const void*)w20468, "career.js:320 plain11"},
{(const void*)w20518, "career.js:466 function"},
{(const void*)w20522, "career.js:485 fit2"},
{(const void*)w20539, "career.js:491 b"},
{(const void*)w20637, "career.js:565 advertise"},
{(const void*)w20704, "career.js:643 fits"},
{(const void*)w20779, "career.js:956 ch"},
{(const void*)w20810, "career.js:988 function"},
{(const void*)w20933, "career.js:1073 annul"},
{(const void*)w20973, "careerrun.js:51 to"},
{(const void*)w21045, "shoprudy.js:66 function"},
{(const void*)w21060, "shoprudy.js:71 function"},
{(const void*)w21089, "shopcar.js:34 function"},
{(const void*)w21224, "shopollie.js:82 posts2"},
{(const void*)w21384, "shopdrive.js:1 state"},
{(const void*)w21610, "shopshed.js:66 state"},
{(const void*)w21763, "shoplife.js:25 at"},
{(const void*)w21789, "shoplife.js:32 function"},
{(const void*)w21802, "shoplife.js:36 function"},
{(const void*)w21810, "shoplife.js:38 function"},
{(const void*)w21864, "shoplife.js:61 function"},
{(const void*)w21878, "shopvoice.js:44 part"},
{(const void*)w21892, "shopvoice.js:75 clock4"},
{(const void*)w22019, "shop.js:92 function"},
{(const void*)w22052, "shopview.js:18 save"},
{(const void*)w22223, "firstplaces.js:17 function"},
{(const void*)w22251, "firstplaces.js:80 function"},
{(const void*)f22255, "firstplaces.js:91 lit8"},
{(const void*)w22267, "firstplaces.js:106 function"},
{(const void*)w22314, "firstevening.js:29 curve6"},
{(const void*)w22447, "tin.js:51 function"},
{(const void*)w22474, "tin.js:99 function"},
{(const void*)w22481, "tin.js:105 bill"},
{(const void*)w22618, "weekcard.js:112 function"},
{(const void*)w22622, "weekcard.js:113 back"},
{(const void*)w22769, "storynear.js:26 FACE4"},
{(const void*)w22817, "storyart.js:60 function"},
{(const void*)w22833, "storyart.js:74 FENCE2"},
{(const void*)w22927, "storyart.js:125 railheld"},
{(const void*)w23006, "storyart.js:172 function"},
{(const void*)w23095, "storyart.js:205 function"},
{(const void*)w23114, "storyart.js:210 over"},
{(const void*)w23117, "storyart.js:212 function"},
{(const void*)w23122, "storyart.js:214 live"},
{(const void*)w23132, "storyart.js:217 function"},
{(const void*)w23169, "storyart.js:230 function"},
{(const void*)w23175, "storyart.js:232 ricknear"},
{(const void*)w23196, "storyart.js:267 draw"},
{(const void*)w23218, "storyview.js:50 next"},
{(const void*)w23236, "roadpages.js:19 PTS"},
{(const void*)w23535, "careerview.js:206 function"},
{(const void*)w23629, "storyvoice.js:22 over"},
{(const void*)w23728, "main.js:254 function"},
{(const void*)w23737, "main.js:268 function"},
{(const void*)w23750, "main.js:279 pull"},
{(const void*)w23784, "main.js:302 burnable"},
{(const void*)w23841, "main.js:348 togTc"},
{(const void*)w23923, "main.js:428 sound"},
{(const void*)w23935, "main.js:434 function"},
{(const void*)w24023, "main.js:511 function"},
{(const void*)w24095, "main.js:557 aboutOf"},
{(const void*)w24219, "main.js:681 lower"},
{(const void*)w24237, "main.js:809 state"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
