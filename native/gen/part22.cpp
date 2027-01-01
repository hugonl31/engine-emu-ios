#include "game.hpp"
// function 19259
Value w167(const Call& c) { (void)c;     Value a2_9685 = c[0]; Value b_9686 = c[1]; 
return Value((num(a2_9685) - num(b_9686)));
}
// go4 23576
Value f258(Value P15_10498, Value Q6_10499, double d2_10500) { 
double l_10501 = ({ const double t3597 = ({ double t3596 = ({ Value t3594 = element(Q6_10499, 0.0); (num(t3594) - num(element(P15_10498, 0.0))); }); Jhypot(t3596, ({ Value t3595 = element(Q6_10499, 1.0); (num(t3595) - num(element(P15_10498, 1.0))); })); }); truthy(t3597) ? t3597 : 1.0; }); double m3_10502 = (Jmin(d2_10500, (l_10501 * 0.4)) / l_10501);
return listed({({ Value t3599 = element(P15_10498, 0.0); add(t3599, Value((({ Value t3598 = element(Q6_10499, 0.0); (num(t3598) - num(element(P15_10498, 0.0))); }) * m3_10502))); }), ({ Value t3601 = element(P15_10498, 1.0); add(t3601, Value((({ Value t3600 = element(Q6_10499, 1.0); (num(t3600) - num(element(P15_10498, 1.0))); }) * m3_10502))); })});
}
// put7 24072
Value f304(Value q2_10796, Value f3_10797, Value w_10798, Value al_10799, Value base11_10749, Value ctx_10721, Value P15_10738, Value grey2_10760, Value edge7_10754, Value ink2_10740, double u_10747) { Globals& G = *now_; 
if (!truthy(q2_10796)) {
return undefined;
}
if (truthy(f3_10797)) {
{
(void)({ const Value t4324 = base11_10749; set(ctx_10721, NM(30), t4324, SITE(2410)); t4324; });
(void)({ const Value t4325 = f3_10797; set(ctx_10721, NM(27), t4325, SITE(2411)); t4325; });
(void)({ const Value t4326 = ctx_10721; ({ const Value t4327[] = {q2_10796}; invoke(t4326, NM(204), SITE(2412), t4327, uint32_t(1)); }); });
}
}
if (truthy(w_10798)) {
{
(void)f303(w_10798, al_10799, u_10747, ctx_10721, base11_10749);
(void)({ const Value t4328 = (truthy(P15_10738) ? (((equal(q2_10796, G.hat_696) || equal(q2_10796, G.visor_697)) || equal(q2_10796, G.peak_698)) ? grey2_10760 : edge7_10754) : ink2_10740); set(ctx_10721, NM(289), t4328, SITE(2413)); t4328; });
(void)({ const Value t4329 = ctx_10721; ({ const Value t4330[] = {q2_10796}; invoke(t4329, NM(291), SITE(2414), t4330, uint32_t(1)); }); });
}
}
return undefined;
}
// glow4 24092
Value f307(Value l_10804, Value low9_10805, Value ctx_10721, Value topL_10752, Value footL_10753, Value lum2_10742, Value fill_10741, Value d_10728) { Globals& G = *now_; 
Value g_10806 = ({ const Value t4341 = ctx_10721; ({ const Value t4342[] = {Value(0.0), topL_10752, Value(0.0), footL_10753}; invoke(t4341, NM(301), SITE(2418), t4342, uint32_t(4)); }); }); double n3_10807 = (truthy(element(l_10804, 5.0)) ? 0.62 : (less(lum2_10742, Value(0.7), 1) ? 0.85 : (less(lum2_10742, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_10808 = ({ const Value t4343[] = {element(l_10804, 3.0), element(l_10804, 4.0), Value(n3_10807)}; call(G.mix4_712, undefined, t4343, uint32_t(3)); }); Value down5_10809 = ({ const Value t4344[] = {fill_10741, element(l_10804, 4.0), Value(n3_10807)}; call(G.mix4_712, undefined, t4344, uint32_t(3)); }); double Y_10810 = (equal(element(l_10804, 3.0), fill_10741) ? 0.0 : (1.0 - ({ double t4346 = (num(({ const Value t4345 = get(d_10728, NM(231), SITE(2419)); truthy(t4345) ? t4345 : Value((num(get(d_10728, NM(227), SITE(2420))) * 0.56)); })) - num(footL_10753)); (t4346 / (num(topL_10752) - num(footL_10753))); })));
for (Walk t4347(low9_10805); t4347.next();) { const Value t4348 = listOf(t4347.now()); Value t_10811 = element(t4348, 0.0); Value a3_10812 = element(t4348, 1.0);
(void)({ const Value t4349 = g_10806; ({ const Value t4350[] = {t_10811, glue({TX(218), ({ const Value t4353 = ({ const Value t4351 = (less(t_10811, Value(Y_10810), 0) ? up6_10808 : down5_10809); ({ const Value t4352[] = {regex(TX(310), "gi")}; invoke(t4351, NM(309), SITE(2421), t4352, uint32_t(1)); }); }); ({ const Value t4354[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4353, NM(16), SITE(2422), t4354, uint32_t(1)); }); }), TX(1), a3_10812, TX(22)})}; invoke(t4349, NM(45), SITE(2423), t4350, uint32_t(2)); }); });
}
return g_10806;
}
// ring7 24779
Value f340(Value a3_11015, Value b_11016, Value ctx_10721) { Globals& G = *now_; 
(void)({ const Value t5272 = ctx_10721; invoke(t5272, NM(119), SITE(3137), nullptr, uint32_t(0)); });
(void)({ const Value t5273 = ctx_10721; ({ const Value t5274[] = {Value(0.0), Value(0.0), a3_11015, Value(0.0), Value(G.TAU6_678)}; invoke(t5273, NM(275), SITE(3138), t5274, uint32_t(5)); }); });
(void)({ const Value t5275 = ctx_10721; ({ const Value t5276[] = {b_11016, Value(0.0)}; invoke(t5275, NM(326), SITE(3139), t5276, uint32_t(2)); }); });
(void)({ const Value t5277 = ctx_10721; ({ const Value t5278[] = {Value(0.0), Value(0.0), b_11016, Value(0.0), Value(G.TAU6_678)}; invoke(t5277, NM(275), SITE(3140), t5278, uint32_t(5)); }); });
return undefined;
}
// leg3 38025
Value f407(double d_11454, double s2_11426, double co_11427, bool back6_11422, Value o_11420, double sway2_11434, double hip_11428, Value L5_11430) { 
double swing3_11455 = ((d_11454 > 0.0) ? s2_11426 : (-s2_11426)); double lift6_11456 = (Jmax(0.0, ((d_11454 > 0.0) ? co_11427 : (-co_11427))) * 0.12); double X_11457 = (d_11454 * 0.09); double y_11458 = ((0.05 + lift6_11456) + (((back6_11422 ? 0.045 : (-0.02)) * swing3_11455) * 0.6)); double kx2_11459 = (X_11457 * 1.12); double ky2_11460 = (0.46 + (lift6_11456 * 0.55)); Value bare6_11461 = ({ const Value t6166 = get(o_11420, NM(462), SITE(3826)); truthy(t6166) ? t6166 : get(o_11420, NM(151), SITE(3827)); });
(void)({ Value t6167 = listed({listed({Value(((d_11454 * 0.085) + sway2_11434)), Value((hip_11428 - 0.03))}), listed({Value(kx2_11459), Value(ky2_11460)}), listed({Value(X_11457), Value(y_11458)})}); f404(t6167, 0.125, (truthy(bare6_11461) ? get(o_11420, NM(284), SITE(3828)) : get(o_11420, NM(258), SITE(3829))), L5_11430); });
if (truthy(get(o_11420, NM(462), SITE(3830)))) {
(void)({ Value t6168 = listed({listed({Value(((d_11454 * 0.085) + sway2_11434)), Value((hip_11428 - 0.03))}), listed({Value(kx2_11459), Value((ky2_11460 + 0.05))})}); f404(t6168, 0.15, get(o_11420, NM(258), SITE(3831)), L5_11430); });
}
(void)({ Value t6170 = listed({listed({Value(X_11457), Value((y_11458 - 0.005))}), listed({Value((X_11457 + (d_11454 * 0.02))), Value(((y_11458 - 0.02) - (back6_11422 ? 0.0 : 0.015)))})}); f404(t6170, 0.085, ({ const Value t6169 = get(o_11420, NM(273), SITE(3832)); truthy(t6169) ? t6169 : TX(503); }), L5_11430); });
return undefined;
}
// puff 39023
Value f425(Value c2_11568, Value x_11569, Value y_11570, double r4_11571, Value col_11572, Value a2_11573, Value n3_11574) { Globals& G = *now_; if (missing(n3_11574)) n3_11574 = Value(0.0); 
if (truthy(G.list3_1111)) {
{
if (less(a2_11573, Value(0.004), 1)) {
(void)({ const Value t6305[] = {c2_11568, x_11569, y_11570, Value(r4_11571), col_11572, a2_11573, n3_11574}; call(G.ball_1115, undefined, t6305, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_11573, Value(0.004), 1) || !(r4_11571 > 0.2))) {
return undefined;
}
const Value t6308 = listOf(({ const Value t6306 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t6307[] = {Value(function(w426, "", 1, {col_11572}, 2))}; invoke(t6306, NM(16), SITE(3931), t6307, uint32_t(1)); }); })); Value p_11575 = element(t6308, 0.0); Value q2_11576 = element(t6308, 1.0); Value s2_11577 = element(t6308, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r4_11571 < 1.6))) {
{
(void)({ const Value t6311 = glue({TX(218), p_11575, TX(1), q2_11576, TX(1), s2_11577, TX(1), ({ const Value t6309 = Value((num(a2_11573) * 0.8)); ({ const Value t6310[] = {Value(3.0)}; invoke(t6309, NM(437), SITE(3932), t6310, uint32_t(1)); }); }), TX(22)}); set(c2_11568, NM(27), t6311, SITE(3933)); t6311; });
(void)({ const Value t6312 = c2_11568; invoke(t6312, NM(119), SITE(3934), nullptr, uint32_t(0)); });
(void)({ const Value t6313 = c2_11568; ({ const Value t6314[] = {x_11569, y_11570, Value(r4_11571), Value(0.0), Value((M_PI * 2.0))}; invoke(t6313, NM(275), SITE(3935), t6314, uint32_t(5)); }); });
(void)({ const Value t6315 = c2_11568; invoke(t6315, NM(204), SITE(3936), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_11578 = ({ double t6318 = ({ double t6317 = ({ double t6316 = double(int32_t(u32(num(p_11575)) << (u32(18.0) & 31))); double(i32(t6316) | i32(double(int32_t(u32(num(q2_11576)) << (u32(10.0) & 31))))); }); double(i32(t6317) | i32(double(int32_t(u32(num(s2_11577)) << (u32(2.0) & 31))))); }); double(i32(t6318) | i32(Jmod((Jmod(num(n3_11574), 3.0) + 3.0), 3.0))); });
Value cv_11579 = ({ const Value t6319 = G.kept7_1107; ({ const Value t6320[] = {Value(k_11578)}; invoke(t6319, NM(75), SITE(3937), t6320, uint32_t(1)); }); });
if (({ Value t6321 = cv_11579; equal(t6321, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept7_1107, NM(111), SITE(3938)), Value(72.0), 1)) {
(void)({ const Value t6322 = G.kept7_1107; invoke(t6322, NM(530), SITE(3939), nullptr, uint32_t(0)); });
}
(void)({ const Value t6323 = G.kept7_1107; ({ const Value t6324[] = {Value(k_11578), (cv_11579 = ({ const Value t6325[] = {p_11575, q2_11576, s2_11577, Value(Jmod((Jmod(num(n3_11574), 3.0) + 3.0), 3.0))}; call(G.make3_1110, undefined, t6325, uint32_t(4)); }))}; invoke(t6323, NM(76), SITE(3940), t6324, uint32_t(2)); }); });
}
}
if (!truthy(cv_11579)) {
return undefined;
}
Value al_11580 = get(c2_11568, NM(30), SITE(3941)); double R6_11581 = (r4_11571 * 1.25);
(void)({ const double t6326 = (num(al_11580) * Jmin(1.0, (num(a2_11573) * 1.5))); set(c2_11568, NM(30), Value(t6326), SITE(3942)); t6326; });
(void)({ const Value t6327 = c2_11568; ({ const Value t6328[] = {cv_11579, Value((num(x_11569) - R6_11581)), Value((num(y_11570) - R6_11581)), Value((R6_11581 * 2.0)), Value((R6_11581 * 2.0))}; invoke(t6327, NM(47), SITE(3943), t6328, uint32_t(5)); }); });
(void)({ const Value t6329 = al_11580; set(c2_11568, NM(30), t6329, SITE(3944)); t6329; });
return undefined;
}
// out10 39232
double f435(double u_11656, double foot8_11645, double soft9_11644, double ray_11650) { 
return (foot8_11645 + ((soft9_11644 * ray_11650) * u_11656));
}
// lies 39253
Value f437(Value D11_11664, Value S44_11665, Value o_11666, Value ground8_11667, Value z_11668, Value T6_11669, double m3_11670, Value prof_11671, double near15_11672, double reach9_11673, double k_11674) { Globals& G = *now_; 
Value q2_11675 = ({ const Value t6431 = o_11666; Value t6430 = get(t6431, NM(539), SITE(4022)); if (!truthy(t6430)) { t6430 = Value(object()); set(t6431, NM(539), t6430, SITE(4023)); } t6430; }); double high4_11676 = (num(T6_11669) / m3_11670); double ray_11677 = Jhypot(1.0, num(get(D11_11664, NM(117), SITE(4024)))); Value es_11678 = ({ const Value t6432[] = {Value((num(({ Value t6433 = get(S44_11665, NM(191), SITE(4025)); add(t6433, Value(((num(get(S44_11665, NM(452), SITE(4026))) * high4_11676) * ray_11677))); })) * m3_11670))}; call(G.rings_1125, undefined, t6432, uint32_t(1)); });
if (truthy(({ const Value t6447 = ({ const Value t6439 = ({ const Value t6438 = ({ const Value t6437 = ({ const Value t6436 = ({ const Value t6435 = ({ const Value t6434 = get(q2_11675, NM(329), SITE(4027)); !truthy(t6434) ? t6434 : get(G.KEPT_1128, NM(220), SITE(4028)); }); !truthy(t6435) ? t6435 : Value(equal(get(q2_11675, NM(540), SITE(4029)), es_11678)); }); !truthy(t6436) ? t6436 : Value(equal(get(q2_11675, NM(535), SITE(4030)), prof_11671)); }); !truthy(t6437) ? t6437 : Value(equal(get(q2_11675, NM(450), SITE(4031)), Value(near15_11672))); }); !truthy(t6438) ? t6438 : Value(equal(get(q2_11675, NM(214), SITE(4032)), Value(reach9_11673))); }); !truthy(t6439) ? t6439 : Value(equal(get(q2_11675, NM(152), SITE(4033)), Value(k_11674))); }); !truthy(t6447) ? t6447 : Value((({ double t6446 = (({ double t6444 = ({ double t6442 = std::fabs(({ Value t6440 = get(q2_11675, NM(7), SITE(4034)); (num(t6440) - num(get(D11_11664, NM(7), SITE(4035)))); })); (t6442 + std::fabs(({ Value t6441 = get(q2_11675, NM(493), SITE(4036)); (num(t6441) - num(get(D11_11664, NM(493), SITE(4037)))); }))); }); (t6444 + (std::fabs(({ Value t6443 = get(q2_11675, NM(452), SITE(4038)); (num(t6443) - num(get(S44_11665, NM(452), SITE(4039)))); })) * ray_11677)); }) * num(T6_11669)); (t6446 + (std::fabs(({ Value t6445 = get(q2_11675, NM(191), SITE(4040)); (num(t6445) - num(get(S44_11665, NM(191), SITE(4041)))); })) * m3_11670)); }) < 0.15)); }))) {
return get(q2_11675, NM(329), SITE(4042));
}
Value R6_11679 = ({ const Value t6448 = es_11678; ({ const Value t6449[] = {Value(function(w438, "", 1, {D11_11664, ground8_11667, o_11666, z_11668, Value(high4_11676), prof_11671, Value(near15_11672), Value(reach9_11673), q2_11675, Value(k_11674), S44_11665}, 2))}; invoke(t6448, NM(16), SITE(4043), t6449, uint32_t(1)); }); });
double end2_11680 = 1000000000.0;
for (Walk t6450(R6_11679); t6450.next();) { Value l_11682 = t6450.now();
(void)(end2_11680 = ({ double t6451 = end2_11680; Jmin(t6451, num(get(l_11682, NM(101), SITE(4044)))); }));
}
(void)({ const Value t6452 = es_11678; set(q2_11675, NM(540), t6452, SITE(4045)); t6452; });
(void)({ const Value t6453 = prof_11671; set(q2_11675, NM(535), t6453, SITE(4046)); t6453; });
(void)({ const double t6454 = near15_11672; set(q2_11675, NM(450), Value(t6454), SITE(4047)); t6454; });
(void)({ const double t6455 = reach9_11673; set(q2_11675, NM(214), Value(t6455), SITE(4048)); t6455; });
(void)({ const double t6456 = k_11674; set(q2_11675, NM(152), Value(t6456), SITE(4049)); t6456; });
(void)({ const Value t6457 = get(D11_11664, NM(7), SITE(4050)); set(q2_11675, NM(7), t6457, SITE(4051)); t6457; });
(void)({ const Value t6458 = get(D11_11664, NM(493), SITE(4052)); set(q2_11675, NM(493), t6458, SITE(4053)); t6458; });
(void)({ const Value t6459 = get(S44_11665, NM(452), SITE(4054)); set(q2_11675, NM(452), t6459, SITE(4055)); t6459; });
(void)({ const Value t6460 = get(S44_11665, NM(191), SITE(4056)); set(q2_11675, NM(191), t6460, SITE(4057)); t6460; });
return ({ const Value t6461 = made(SHAPE(69), {R6_11679, Value(end2_11680)}); set(q2_11675, NM(329), t6461, SITE(4058)); t6461; });
}
// note2 39460
Value f458(Value l_11783, Value c2_11784, Value X_11742, Value Y_11743, Value out10_11745, Box* n3_11751) { Globals& G = *now_; 
if (truthy(({ const Value t6594 = ({ const Value t6593 = ({ const Value t6592 = G.quiet2_1145; truthy(t6592) ? t6592 : Value(!truthy(l_11783)); }); truthy(t6593) ? t6593 : get(l_11783, NM(551), SITE(4131)); }); truthy(t6594) ? t6594 : Value(less(lengthOf(l_11783, SITE(4132)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t6596 = listOf(({ const Value t6595[] = {get(c2_11784, NM(27), SITE(4133))}; call(G.colourOf_1143, undefined, t6595, uint32_t(1)); })); Value q2_11785 = element(t6596, 0.0); Value a2_11786 = element(t6596, 1.0); double al_11787 = (num(a2_11786) * num(get(c2_11784, NM(30), SITE(4134))));
if (((al_11787 < 0.6) || !equal(get(c2_11784, NM(517), SITE(4135)), TX(524)))) {
return undefined;
}
Value x02_11788 = Value(1000000000.0); Value x12_11789 = Value((-1000000000.0)); Value y02_11790 = Value(1000000000.0); Value y12_11791 = Value((-1000000000.0));
{ double i_11793 = 0.0;
for (; ({ double t6598 = i_11793; less(Value(t6598), lengthOf(l_11783, SITE(4136)), 0); }); (i_11793 = (i_11793 + 1.0))) {
{
Value X__11794 = ({ const Value t6599[] = {element(element(l_11783, i_11793), 0.0)}; call(X_11742, undefined, t6599, uint32_t(1)); }); Value Y__11795 = ({ const Value t6600[] = {element(element(l_11783, i_11793), 1.0)}; call(Y_11743, undefined, t6600, uint32_t(1)); });
if (less(X__11794, x02_11788, 0)) {
(void)(x02_11788 = X__11794);
}
if (less(X__11794, x12_11789, 1)) {
(void)(x12_11789 = X__11794);
}
if (less(Y__11795, y02_11790, 0)) {
(void)(y02_11790 = Y__11795);
}
if (less(Y__11795, y12_11791, 1)) {
(void)(y12_11791 = Y__11795);
}
}
} }
if ((({ double t6603 = ({ Value t6601 = x12_11789; (num(t6601) - num(x02_11788)); }); (t6603 * ({ Value t6602 = y12_11791; (num(t6602) - num(y02_11790)); })); }) < 0.06)) {
return undefined;
}
Value p_11792 = Value(array());
for (Walk t6604(l_11783); t6604.next();) { const Value t6605 = listOf(t6604.now()); Value x_11796 = element(t6605, 0.0); Value y_11797 = element(t6605, 1.0);
{
Value X__11798 = ({ const Value t6606[] = {x_11796}; call(X_11742, undefined, t6606, uint32_t(1)); }); Value Y__11799 = ({ const Value t6607[] = {y_11797}; call(Y_11743, undefined, t6607, uint32_t(1)); }); Value o_11800 = element(p_11792, (num(lengthOf(p_11792, SITE(4137))) - 1.0));
if ((!truthy(o_11800) || (({ double t6608 = std::fabs((num(element(o_11800, 0.0)) - num(X__11798))); (t6608 + std::fabs((num(element(o_11800, 1.0)) - num(Y__11799)))); }) > 0.02))) {
(void)({ const Value t6609 = p_11792; ({ const Value t6610[] = {listed({X__11798, Y__11799})}; invoke(t6609, NM(2), SITE(4138), t6610, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_11792, SITE(4139)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t6611 = out10_11745; ({ const Value t6612[] = {made(SHAPE(71), {p_11792, q2_11785, Value(al_11787), Value(({ const double t6613 = num(n3_11751->v); n3_11751->v = Value((t6613 + 1.0)); t6613; })), get(l_11783, NM(15), SITE(4140)), x02_11788, x12_11789, y02_11790, y12_11791})}; invoke(t6611, NM(2), SITE(4141), t6612, uint32_t(1)); }); });
return undefined;
}
// fill 39535
Value w470(const Call& c) { (void)c; Value self = c.self;  const Value own9_11746 = c.fn->held_()[0]; Box* told5_11750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11748 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_11742 = c.fn->held_()[3]; const Value Y_11743 = c.fn->held_()[4]; const Value out10_11745 = c.fn->held_()[5]; Box* n3_11751 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_11846 = c[0]; Value r4_11847 = c[1]; 
(void)({ const Value t6675 = get(own9_11746, NM(204), SITE(4178)); ({ const Value t6676[] = {self, argumentsOf(c)}; invoke(t6675, NM(547), SITE(4179), t6676, uint32_t(2)); }); });
if (truthy(({ const Value t6677 = q2_11846; !truthy(t6677) ? t6677 : Value(equal(Value(kindOf(q2_11846)), TX(193))); }))) {
return undefined;
}
if (truthy(told5_11750->v)) {
return undefined;
}
(void)(told5_11750->v = Value(true));
for (Walk t6678(subs_11748->v); t6678.next();) { Value l_11848 = t6678.now();
(void)f458(l_11848, self, X_11742, Y_11743, out10_11745, n3_11751);
}
return undefined;
}
// driftOf 40234
Value f520(Value K2_12223) { Globals& G = *now_; 
if (!truthy(get(K2_12223, NM(500), SITE(4586)))) {
return Value(0.0);
}
Value d_12224 = ({ const Value t7349 = G.DRIFT_1184; ({ const Value t7350[] = {get(K2_12223, NM(500), SITE(4587))}; invoke(t7349, NM(75), SITE(4588), t7350, uint32_t(1)); }); });
if (!truthy(d_12224)) {
(void)({ const Value t7351 = G.DRIFT_1184; ({ const Value t7352[] = {get(K2_12223, NM(500), SITE(4589)), (d_12224 = made(SHAPE(77), {get(K2_12223, NM(502), SITE(4590)), Value(0.0)}))}; invoke(t7351, NM(76), SITE(4591), t7352, uint32_t(2)); }); });
}
if (({ Value t7353 = get(K2_12223, NM(502), SITE(4592)); !equal(t7353, get(d_12224, NM(174), SITE(4593))); })) {
{
(void)({ const Value t7354 = d_12224; const Value t7356 = get(t7354, NM(7), SITE(4594)); const double t7357 = (num(t7356) - ({ double t7361 = (num(({ const Value t7358 = get(get(K2_12223, NM(501), SITE(4595)), NM(578), SITE(4596)); truthy(t7358) ? t7358 : Value(0.0); })) * 0.22); (t7361 * num(({ const Value t7359[] = {Value(({ Value t7360 = get(K2_12223, NM(502), SITE(4597)); (num(t7360) - num(get(d_12224, NM(174), SITE(4598)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t7359, uint32_t(3)); }))); })); set(t7354, NM(7), Value(t7357), SITE(4599)); t7357; });
(void)({ Value t7363 = d_12224; ({ const Value t7362 = get(K2_12223, NM(502), SITE(4600)); set(t7363, NM(174), t7362, SITE(4601)); t7362; }); });
}
}
return get(d_12224, NM(7), SITE(4602));
}
// r4 44508
Value f609(double n3_13070, double k_13071, Value seed2_13055) { Globals& G = *now_; if (missing(k_13071)) k_13071 = 0.0; 
return ({ const Value t9238[] = {seed2_13055, Value(n3_13070), Value(k_13071)}; call(G.hash_268, undefined, t9238, uint32_t(3)); });
}
// function 44509
Value w612(const Call& c) { Globals& G = *now_; (void)c;   const double up6_13073 = num(c.fn->held_()[0]);  Value v_13076 = c[0]; Value i_13077 = c[1]; 
return Value((((num(v_13076) * num(element(G.LAMP_1359, i_13077))) / 255.0) * up6_13073));
}
// function 48784
Value w688(const Call& c) { (void)c;   const double a2_13677 = num(c.fn->held_()[0]); const Value b_13678 = c.fn->held_()[1];  Value t_13679 = c[0]; 
return Value((less(Value(a2_13677), element(t_13679, 1.0), 0) && less(b_13678, element(t_13679, 0.0), 1)));
}
// function 48825
Value w702(const Call& c) { (void)c;   Box* top3_13514 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13712 = c[0]; 
return Value(({ Value t10593 = get(q2_13712, NM(7), SITE(6566)); less(t10593, top3_13514->v, 0); }));
}
// function 48940
Value w722(const Call& c) { (void)c;   const Value out10_13508 = c.fn->held_()[0]; const Value L5_13505 = c.fn->held_()[1]; const Value zones_13561 = c.fn->held_()[2];  Value q2_13781 = c[0]; Value i_13782 = c[1]; 
if ((equal(get(q2_13781, NM(91), SITE(6591)), TX(641)) || equal(get(q2_13781, NM(91), SITE(6592)), TX(42)))) {
(void)({ Value t10631 = get(q2_13781, NM(7), SITE(6593)); f721(t10631, ({ const Value t10630 = ({ Value t10627; t10627 = ({ const Value t10629 = ({ Value t10628 = get(out10_13508, NM(728), SITE(6594)); element(t10628, add(i_13782, Value(1.0))); }); if (t10629.none()) goto L10626; get(t10629, NM(7), SITE(6595)); }); L10626: t10627; }); !t10630.none() ? t10630 : L5_13505; }), 80.0, zones_13561); });
}
return undefined;
}
// function 48585
Value w760(const Call& c) { (void)c;   Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13909 = c[0]; 
return f740(q2_13909, TX(648), REG_13435);
}
// function 48599
Value w769(const Call& c) { (void)c;     Value a2_13926 = c[0]; Value q2_13927 = c[1]; 
return Value(Jmod(num(({ double t10825 = (num(a2_13926) * 31.0); add(Value(t10825), ({ const Value t10823 = q2_13927; ({ const Value t10824[] = {Value(0.0)}; invoke(t10823, NM(513), SITE(6760), t10824, uint32_t(1)); }); })); })), 99991.0));
}
// function 50991
Value w880(const Call& c) { (void)c;     Value e_14684 = c[0]; 
return Value((!equal(element(e_14684, 0.0), TX(757)) && !equal(element(e_14684, 0.0), TX(185))));
}
// peak2 55540
Value f903(Value sd_14846, Value n3_14847, Value i_14848, Value R6_14849, Value dx_14850) { Globals& G = *now_; 
double X_14852 = (Jround((({ Value t12666 = ({ Value t12665 = add(i_14848, Value(0.22)); add(t12665, Value((0.56 * num(f904(0.0, sd_14846, n3_14847, i_14848))))); }); (num(t12666) * num(get(R6_14849, NM(359), SITE(8238)))); }) / num(dx_14850))) * num(dx_14850)); Value kind3_14853 = ((!truthy(get(R6_14849, NM(15), SITE(8241))) && less(f904(6.0, sd_14846, n3_14847, i_14848), Value(0.07), 0)) ? TX(773) : ((!truthy(get(R6_14849, NM(15), SITE(8240))) && less(f904(6.0, sd_14846, n3_14847, i_14848), Value(0.17), 0)) ? TX(774) : (truthy(({ const Value t12667 = get(R6_14849, NM(15), SITE(8239)); !truthy(t12667) ? t12667 : Value(less(f904(6.0, sd_14846, n3_14847, i_14848), Value(0.5), 0)); })) ? TX(775) : TX(2))));
return made(SHAPE(155), {Value(X_14852), ({ Value t12669 = ({ const Value t12668[] = {get(R6_14849, NM(433), SITE(8242)), get(R6_14849, NM(227), SITE(8243)), Value(Jpow(num(f904(1.0, sd_14846, n3_14847, i_14848)), 1.15))}; call(G.mix3_265, undefined, t12668, uint32_t(3)); }); add(t12669, Value((equal(kind3_14853, TX(774)) ? 260.0 : 0.0))); }), Value(({ double t12672 = ({ Value t12671 = get(R6_14849, NM(359), SITE(8244)); (num(t12671) * num(({ const Value t12670[] = {Value(0.62), Value(1.02), f904(2.0, sd_14846, n3_14847, i_14848)}; call(G.mix3_265, undefined, t12670, uint32_t(3)); }))); }); (t12672 * (equal(kind3_14853, TX(774)) ? 0.8 : 1.0)); })), Value(({ double t12675 = ({ Value t12674 = get(R6_14849, NM(359), SITE(8245)); (num(t12674) * num(({ const Value t12673[] = {Value(0.62), Value(1.02), f904(3.0, sd_14846, n3_14847, i_14848)}; call(G.mix3_265, undefined, t12673, uint32_t(3)); }))); }); (t12675 * (equal(kind3_14853, TX(774)) ? 0.72 : 1.0)); })), (equal(kind3_14853, TX(774)) ? Value(0.72) : (truthy(get(R6_14849, NM(15), SITE(8246))) ? Value(1.5) : ({ const Value t12676[] = {Value(0.82), Value(1.05), f904(4.0, sd_14846, n3_14847, i_14848)}; call(G.mix3_265, undefined, t12676, uint32_t(3)); }))), kind3_14853, i_14848, f904(5.0, sd_14846, n3_14847, i_14848)});
}
// all6 55595
Value f910(Value c2_14880, Value Y_14878, double N8_14875, Value bot_14879, Value x02_14876, double SP_14877) { 
(void)({ const Value t12910 = c2_14880; invoke(t12910, NM(119), SITE(8467), nullptr, uint32_t(0)); });
(void)({ const Value t12911 = c2_14880; ({ const Value t12912[] = {f908(0.0, x02_14876, SP_14877), element(Y_14878, 0.0)}; invoke(t12911, NM(326), SITE(8468), t12912, uint32_t(2)); }); });
{ double i_14917 = 1.0;
for (; (i_14917 < N8_14875); (i_14917 = (i_14917 + 1.0))) {
(void)({ const Value t12914 = c2_14880; ({ const Value t12915[] = {f908(i_14917, x02_14876, SP_14877), element(Y_14878, i_14917)}; invoke(t12914, NM(276), SITE(8469), t12915, uint32_t(2)); }); });
} }
(void)({ const Value t12916 = c2_14880; ({ const Value t12917[] = {f908(N8_14875, x02_14876, SP_14877), bot_14879}; invoke(t12916, NM(276), SITE(8470), t12917, uint32_t(2)); }); });
(void)({ const Value t12918 = c2_14880; ({ const Value t12919[] = {f908(0.0, x02_14876, SP_14877), bot_14879}; invoke(t12918, NM(276), SITE(8471), t12919, uint32_t(2)); }); });
(void)({ const Value t12920 = c2_14880; invoke(t12920, NM(277), SITE(8472), nullptr, uint32_t(0)); });
return undefined;
}
// caps 56838
Value f936(Value l2_15224, double more8_15225, double least_15226, Value c2_15161) { Globals& G = *now_; 
(void)({ const Value t13417 = c2_15161; invoke(t13417, NM(119), SITE(8760), nullptr, uint32_t(0)); });
for (Walk t13418(l2_15224); t13418.next();) { const Value t13419 = listOf(t13418.now()); Value p_15227 = element(t13419, 0.0); Value T6_15228 = element(t13419, 1.0);
{
double r4_15229 = (num(({ const Value t13420[] = {add(T6_15228, Value(more8_15225)), Value(least_15226)}; call(G.max3_1845, undefined, t13420, uint32_t(2)); })) / 2.0);
{ double i_15230 = 0.0;
for (; ({ double t13423 = i_15230; less(Value(t13423), ({ const Value t13422[] = {Value(1.0), Value((num(lengthOf(p_15227, SITE(8761))) - 1.0))}; call(G.max3_1845, undefined, t13422, uint32_t(2)); }), 0); }); (i_15230 = (i_15230 + 1.0))) {
{
const Value t13424 = listOf(element(p_15227, i_15230)); Value x02_15231 = element(t13424, 0.0); Value y02_15232 = element(t13424, 1.0); const Value t13426 = listOf(({ const Value t13425 = element(p_15227, (i_15230 + 1.0)); truthy(t13425) ? t13425 : element(p_15227, i_15230); })); Value x12_15233 = element(t13426, 0.0); Value y12_15234 = element(t13426, 1.0); double t2_15235 = ({ double t13427 = (num(y12_15234) - num(y02_15232)); std::atan2(t13427, (num(x12_15233) - num(x02_15231))); });
(void)({ const Value t13428 = c2_15161; ({ const Value t13429[] = {add(x12_15233, Value((r4_15229 * num(({ const Value t13430[] = {Value(t2_15235)}; call(G.sin3_1842, undefined, t13430, uint32_t(1)); }))))), Value((num(y12_15234) - (r4_15229 * num(({ const Value t13431[] = {Value(t2_15235)}; call(G.cos2_1843, undefined, t13431, uint32_t(1)); })))))}; invoke(t13428, NM(326), SITE(8762), t13429, uint32_t(2)); }); });
(void)({ const Value t13432 = c2_15161; ({ const Value t13433[] = {x12_15233, y12_15234, Value(r4_15229), Value((t2_15235 - (num(G.PI3_1847) / 2.0))), Value((t2_15235 + (num(G.PI3_1847) / 2.0)))}; invoke(t13432, NM(275), SITE(8763), t13433, uint32_t(5)); }); });
(void)({ const Value t13434 = c2_15161; ({ const Value t13435[] = {x02_15231, y02_15232, Value(r4_15229), Value((t2_15235 + (num(G.PI3_1847) / 2.0))), Value((t2_15235 + (num(G.PI3_1847) * 1.5)))}; invoke(t13434, NM(275), SITE(8764), t13435, uint32_t(5)); }); });
(void)({ const Value t13436 = c2_15161; invoke(t13436, NM(277), SITE(8765), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 56885
Value w945(const Call& c) { (void)c;   const Value c2_15161 = c.fn->held_()[0];  Value q2_15250 = c[0]; Value i_15251 = c[1]; 
return ({ const Value t13468 = c2_15161; const Value t13469 = element(t13468, (truthy(i_15251) ? TX(257) : TX(258))); ({ const Value t13470[] = {element(q2_15250, 0.0), element(q2_15250, 1.0)}; call(t13469, t13468, t13470, uint32_t(2)); }); });
}
// cup 57341
Value w972(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value o_15335 = c.fn->held_()[3]; const Value area6_15332 = c.fn->held_()[4];   
return ({ double t13895 = (num(x_15337) - 0.03); double t13896 = (num(y_15338) - 0.03); f963(Value(t13895), Value(t13896), 0.075, 0.11, ({ const Value t13893[] = {({ const Value t13894 = get(o_15335, NM(512), SITE(9090)); truthy(t13894) ? t13894 : TX(801); })}; call(tint4_15329, undefined, t13893, uint32_t(1)); }), undefined, area6_15332); });
}
// pipe 57628
Value w1046(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
return ({ Value t14242 = listed({listed({Value((num(x_15337) - 0.13)), add(y_15338, Value(0.05))}), listed({add(x_15337, Value(0.34)), Value((num(y_15338) - 0.12))})}); f964(t14242, 0.032, ({ const Value t14241[] = {TX(884)}; call(tint4_15329, undefined, t14241, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
}
// neck 58031
Value f1065(Value N8_15485, Value W9_15479, Value C7_15480, Value q2_15424, bool young2_15429, Value eat_15457, Value R6_15473, Value crest3_15487, Box* c2_15418) { Globals& G = *now_; 
double dx_15546 = ({ Value t14750 = element(N8_15485, 0.0); (num(t14750) - (num(({ Value t14749 = element(W9_15479, 0.0); add(t14749, element(C7_15480, 0.0)); })) / 2.0)); }); double dy_15547 = ({ Value t14752 = element(N8_15485, 1.0); (num(t14752) - (num(({ Value t14751 = element(W9_15479, 1.0); add(t14751, element(C7_15480, 1.0)); })) / 2.0)); }); Value d_15548 = ({ const Value t14754 = ({ const Value t14753[] = {Value(dx_15546), Value(dy_15547)}; call(G.hypot3_1871, undefined, t14753, uint32_t(2)); }); truthy(t14754) ? t14754 : Value(1.0); }); double ux_15549 = ((-dy_15547) / num(d_15548)); double uy_15550 = (dx_15546 / num(d_15548)); double w_15551 = (num(get(q2_15424, NM(1004), SITE(9393))) * (young2_15429 ? 1.05 : 1.0)); Value a2_15552 = listed({add(element(N8_15485, 0.0), Value((ux_15549 * w_15551))), add(element(N8_15485, 1.0), Value((uy_15550 * w_15551)))}); Value b_15553 = listed({Value((num(element(N8_15485, 0.0)) - (ux_15549 * w_15551))), Value((num(element(N8_15485, 1.0)) - (uy_15550 * w_15551)))}); double ar_15554 = (truthy(get(q2_15424, NM(815), SITE(9394))) ? ((-0.5) * (1.0 - num(eat_15457))) : (less(eat_15457, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_15555 = ({ const Value t14755[] = {Value((num(element(get(q2_15424, NM(997), SITE(9395)), 0.0)) - 0.2)), Value((num(element(get(q2_15424, NM(997), SITE(9396)), 1.0)) - 0.075))}; call(R6_15473, undefined, t14755, uint32_t(2)); }); Value I2_15556 = ({ const Value t14756[] = {Value((num(element(get(q2_15424, NM(997), SITE(9397)), 0.0)) - 0.1)), element(get(q2_15424, NM(794), SITE(9398)), 1.0)}; call(R6_15473, undefined, t14756, uint32_t(2)); });
(void)({ const Value t14757 = element(W22_15555, 0.0); put(crest3_15487, Value(0.0), t14757); t14757; });
(void)({ const Value t14758 = element(W22_15555, 1.0); put(crest3_15487, Value(1.0), t14758); t14758; });
(void)({ const Value t14761 = ({ Value t14760 = ({ const Value t14759[] = {element(W9_15479, 0.0), element(a2_15552, 0.0), Value(0.42)}; call(G.mix3_265, undefined, t14759, uint32_t(3)); }); add(t14760, Value((((ux_15549 * ar_15554) * num(d_15548)) * 0.5))); }); put(crest3_15487, Value(2.0), t14761); t14761; });
(void)({ const Value t14765 = ({ Value t14764 = ({ Value t14763 = ({ const Value t14762[] = {element(W9_15479, 1.0), element(a2_15552, 1.0), Value(0.42)}; call(G.mix3_265, undefined, t14762, uint32_t(3)); }); add(t14763, Value((((uy_15550 * ar_15554) * num(d_15548)) * 0.5))); }); add(t14764, Value((truthy(get(q2_15424, NM(815), SITE(9399))) ? ((-0.28) * (1.0 - num(eat_15457))) : 0.0))); }); put(crest3_15487, Value(3.0), t14765); t14765; });
(void)({ const Value t14766 = element(a2_15552, 0.0); put(crest3_15487, Value(4.0), t14766); t14766; });
(void)({ const Value t14767 = element(a2_15552, 1.0); put(crest3_15487, Value(5.0), t14767); t14767; });
(void)({ const Value t14768 = c2_15418->v; ({ const Value t14769[] = {element(W22_15555, 0.0), element(W22_15555, 1.0)}; invoke(t14768, NM(326), SITE(9400), t14769, uint32_t(2)); }); });
(void)({ const Value t14770 = c2_15418->v; ({ const Value t14771[] = {element(crest3_15487, 2.0), element(crest3_15487, 3.0), element(a2_15552, 0.0), element(a2_15552, 1.0)}; invoke(t14770, NM(327), SITE(9401), t14771, uint32_t(4)); }); });
(void)({ const Value t14772 = c2_15418->v; ({ const Value t14773[] = {element(b_15553, 0.0), element(b_15553, 1.0)}; invoke(t14772, NM(276), SITE(9402), t14773, uint32_t(2)); }); });
(void)({ const Value t14774 = c2_15418->v; ({ const Value t14775[] = {Value((num(({ const Value t14776[] = {element(C7_15480, 0.0), element(b_15553, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t14776, uint32_t(3)); })) - (ux_15549 * 0.03))), ({ Value t14778 = ({ const Value t14777[] = {element(C7_15480, 1.0), element(b_15553, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t14777, uint32_t(3)); }); add(t14778, Value((truthy(get(q2_15424, NM(815), SITE(9403))) ? ((-0.3) * (1.0 - num(eat_15457))) : 0.03))); }), element(C7_15480, 0.0), element(C7_15480, 1.0)}; invoke(t14774, NM(327), SITE(9404), t14775, uint32_t(4)); }); });
(void)({ const Value t14779 = c2_15418->v; ({ const Value t14780[] = {Value((num(element(C7_15480, 0.0)) - 0.02)), Value((num(element(C7_15480, 1.0)) - 0.12)), Value((num(element(C7_15480, 0.0)) - 0.16)), Value((num(element(C7_15480, 1.0)) - 0.15))}; invoke(t14779, NM(327), SITE(9405), t14780, uint32_t(4)); }); });
(void)({ const Value t14781 = c2_15418->v; ({ const Value t14782[] = {element(I2_15556, 0.0), element(I2_15556, 1.0)}; invoke(t14781, NM(276), SITE(9406), t14782, uint32_t(2)); }); });
(void)({ const Value t14783 = c2_15418->v; invoke(t14783, NM(277), SITE(9407), nullptr, uint32_t(0)); });
return undefined;
}
// fixed 61215
Value f1167(Value kind3_16453, Value mid6_16454, Value land2_16455) { Globals& G = *now_; 
if (equal(kind3_16453, TX(55))) {
return Value(array());
}
Value l_16456 = listed({made(SHAPE(167), {({ const Value t18135[] = {mid6_16454, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box8_2016, undefined, t18135, uint32_t(4)); }), Value(true)})});
for (Walk t18136((equal(land2_16455, TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : ((equal(land2_16455, TX(49)) || equal(land2_16455, TX(560))) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t18136.next();) { Value x_16457 = t18136.now();
(void)({ const Value t18137 = l_16456; ({ const Value t18138[] = {made(SHAPE(167), {({ const Value t18139[] = {add(mid6_16454, x_16457), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box8_2016, undefined, t18139, uint32_t(4)); }), Value(true)})}; invoke(t18137, NM(2), SITE(11512), t18138, uint32_t(1)); }); });
}
return l_16456;
}
// function 61797
Value w1199(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16509 = c.fn->held_()[0]; const Value p_16514 = c.fn->held_()[1]; const Value wood5_16529 = c.fn->held_()[2]; const Value T6_16504 = c.fn->held_()[3]; const Value css12_16511 = c.fn->held_()[4]; const Value n3_16516 = c.fn->held_()[5]; const Value G22_16523 = c.fn->held_()[6]; const Value seed2_16506 = c.fn->held_()[7]; const Value land2_16515 = c.fn->held_()[8]; const Value K2_16502 = c.fn->held_()[9]; const Value I2_16526 = c.fn->held_()[10];   
Value V5_16644 = ({ const Value t18723[] = {get(G.IN_2056, NM(1081), SITE(11838))}; call(box11_16509, undefined, t18723, uint32_t(1)); }); Value x_16645 = get(p_16514, NM(794), SITE(11839));
(void)({ const Value t18724 = V5_16644; ({ const Value t18725[] = {Value((num(x_16645) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1180(wood5_16529, undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18724, NM(120), SITE(11840), t18725, uint32_t(5)); }); });
(void)({ const Value t18726 = V5_16644; ({ const Value t18727[] = {Value((num(x_16645) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1180(get(T6_16504, NM(1079), SITE(11841)), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18726, NM(120), SITE(11842), t18727, uint32_t(6)); }); });
(void)({ const Value t18728 = V5_16644; ({ const Value t18729[] = {Value((num(x_16645) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1180(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18728, NM(120), SITE(11843), t18729, uint32_t(5)); }); });
Value t_16646 = add(x_16645, Value((num(get(p_16514, NM(103), SITE(11844))) * 0.22)));
(void)({ const Value t18730 = V5_16644; ({ const Value t18731[] = {Value((num(t_16646) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1180(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18730, NM(120), SITE(11845), t18731, uint32_t(5)); }); });
(void)({ const Value t18732 = V5_16644; ({ const Value t18733[] = {Value((num(t_16646) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1180(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18732, NM(120), SITE(11846), t18733, uint32_t(5)); }); });
(void)({ const Value t18734 = V5_16644; ({ const Value t18735[] = {Value((num(t_16646) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t18736[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_16516))))}; call(css12_16511, undefined, t18736, uint32_t(2)); }), Value(false)}; invoke(t18734, NM(120), SITE(11847), t18735, uint32_t(6)); }); });
{ double e_16647 = 0.0;
for (; (e_16647 < 3.0); (e_16647 = (e_16647 + 1.0))) {
(void)({ const Value t18738 = V5_16644; ({ const Value t18739[] = {Value(((num(x_16645) - ({ Value t18740 = get(p_16514, NM(103), SITE(11848)); (num(t18740) * (0.2 + (e_16647 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_16647) & i32(1.0))))), f1180(element(G22_16523, Jmod(num(add(Value((e_16647 * 2.0)), seed2_16506)), 7.0)), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18738, NM(120), SITE(11849), t18739, uint32_t(6)); }); });
} }
if (equal(land2_16515, TX(509))) {
{
double u_16648 = (num(x_16645) - (num(get(p_16514, NM(103), SITE(11850))) * 0.5)); double w_16649 = (0.5 + (0.5 * num(({ const Value t18741[] = {Value((num(get(K2_16502, NM(502), SITE(11851))) * 3.0))}; call(G.sin7_2050, undefined, t18741, uint32_t(1)); }))));
(void)({ const Value t18742 = V5_16644; ({ const Value t18743[] = {Value(u_16648), Value(1.16), Value(0.1), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18742, NM(349), SITE(11852), t18743, uint32_t(4)); }); });
(void)({ const Value t18744 = V5_16644; ({ const Value t18745[] = {Value(u_16648), Value(1.3), Value(0.07), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18744, NM(349), SITE(11853), t18745, uint32_t(4)); }); });
(void)({ const Value t18746 = V5_16644; ({ const Value t18747[] = {Value((u_16648 + 0.07)), Value((1.2 + (0.1 * w_16649))), Value(0.04), Value(0.12), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18746, NM(120), SITE(11854), t18747, uint32_t(6)); }); });
}
}
return undefined;
}
// function 62552
Value w1243(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_16873 = c.fn->held_()[0];  const Value t19189 = listOf(c[0]); Value x_16910 = element(t19189, 0.0); Value y_16911 = element(t19189, 1.0); Value q2_16912 = c[1]; 
return ({ const Value t19190 = c2_16873; const Value t19191 = element(t19190, (truthy(q2_16912) ? TX(257) : TX(258))); ({ const Value t19192[] = {({ const Value t19193 = self; ({ const Value t19194[] = {x_16910}; invoke(t19193, NM(477), SITE(12175), t19194, uint32_t(1)); }); }), ({ const Value t19195 = self; ({ const Value t19196[] = {y_16911}; invoke(t19195, NM(560), SITE(12176), t19196, uint32_t(1)); }); })}; call(t19191, t19190, t19192, uint32_t(2)); }); });
}
// shopFront 62599
Value f1249(Value K2_16946, Value i_16947, Value me_16948, Value live3_16949) { Globals& G = *now_; 
const Value t19257 = K2_16946; needObject(t19257); Value c2_16950 = get(t19257, NM(186), SITE(12217)); Value world_16951 = get(t19257, NM(500), SITE(12218)); Value css12_16952 = get(t19257, NM(555), SITE(12219)); Value mixc18_16953 = get(t19257, NM(556), SITE(12220)); Value L5_16954 = get(t19257, NM(207), SITE(12221)); Value PX_16955 = get(t19257, NM(592), SITE(12222)); Value dz_16956 = get(t19257, NM(587), SITE(12223)); Value line10_16957 = get(t19257, NM(49), SITE(12224)); Value ink2_16958 = ({ const Value t19258[] = {({ const Value t19259[] = {line10_16957, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_16953, undefined, t19259, uint32_t(3)); }), Value(0.9)}; call(css12_16952, undefined, t19258, uint32_t(2)); }); Value out10_16959 = Value(array());
(void)({ PX_16955; undefined; });
Value box11_16960 = f1233(K2_16946, i_16947, ink2_16958, undefined);
Value look7_16961 = ({ const Value t19260 = get(get(world_16951, NM(104), SITE(12225)), NM(779), SITE(12226)); truthy(t19260) ? t19260 : Value(object()); }); Value own9_16962 = ({ const Value t19265 = ({ const Value t19264 = ({ Value t19262 = G.LOOK4_2095; element(t19262, ({ const Value t19261[] = {get(get(world_16951, NM(104), SITE(12227)), NM(80), SITE(12228)), i_16947}; call(G.kindOf2_1303, undefined, t19261, uint32_t(2)); })); }); truthy(t19264) ? t19264 : ({ Value t19263 = G.LOOK4_2095; element(t19263, get(i_16947, NM(256), SITE(12229))); }); }); truthy(t19265) ? t19265 : get(G.LOOK4_2095, NM(779), SITE(12230)); }); Value P15_16963 = Value(function(w1250, "P15", 1, {mixc18_16953, L5_16954}, 2)); Value T6_16964 = made(SHAPE(175), {P15_16963, ink2_16958, Value(function(w1251, "glow", 0, {css12_16952, L5_16954}, 2)), get(L5_16954, NM(65), SITE(12231)), Value(function(w1252, "r", 1, {i_16947}, 2)), ({ const Value t19266[] = {get(K2_16946, NM(500), SITE(12232)), i_16947, ({ const Value t19267 = get(look7_16961, NM(1091), SITE(12233)); truthy(t19267) ? t19267 : G.ACCENT_2082; })}; call(G.accentOf_1313, undefined, t19266, uint32_t(3)); })});
(void)({ const Value t19268 = live3_16949; set(T6_16964, NM(1015), t19268, SITE(12234)); t19268; });
(void)({ const Value t19269 = Value(function(w1253, "", 1, {world_16951, i_16947, K2_16946, T6_16964, live3_16949, box11_16960}, 2)); set(T6_16964, NM(673), t19269, SITE(12235)); t19269; });
{
Value B14_16971 = ({ const Value t19270[] = {get(G.AT2_2077, NM(636), SITE(12236))}; call(box11_16960, undefined, t19270, uint32_t(1)); });
if (truthy(({ const Value t19271 = B14_16971; ({ Arr* t19272 = array(1); spread(t19272, (equal(({ const Value t19273[] = {get(get(world_16951, NM(104), SITE(12237)), NM(80), SITE(12238)), i_16947}; call(G.kindOf2_1303, undefined, t19273, uint32_t(2)); }), TX(561)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t19272r = invoke(t19271, NM(1090), SITE(12239), t19272->a, uint32_t(t19272->n)); keep(t19272); t19272r; }); }))) {
(void)({ const Value t19274 = out10_16959; ({ const Value t19275[] = {listed({get(G.AT2_2077, NM(636), SITE(12240)), Value(function(w1254, "", 0, {world_16951, i_16947, look7_16961, own9_16962, K2_16946, B14_16971, T6_16964}, 2))})}; invoke(t19274, NM(2), SITE(12241), t19275, uint32_t(1)); }); });
}
}
{
Value B14_16972 = ({ const Value t19276[] = {get(G.AT2_2077, NM(1092), SITE(12242))}; call(box11_16960, undefined, t19276, uint32_t(1)); });
if (truthy(({ const Value t19277 = B14_16972; ({ const Value t19278[] = {Value((-19.0)), Value(19.0)}; invoke(t19277, NM(1090), SITE(12243), t19278, uint32_t(2)); }); }))) {
(void)({ const Value t19279 = out10_16959; ({ const Value t19280[] = {listed({get(G.AT2_2077, NM(1092), SITE(12244)), Value(function(w1255, "", 0, {K2_16946, i_16947, B14_16972, T6_16964, look7_16961, me_16948}, 2))})}; invoke(t19279, NM(2), SITE(12245), t19280, uint32_t(1)); }); });
}
}
{
double z_16973 = 26.3; Value B14_16974 = ({ const Value t19281[] = {Value(z_16973)}; call(box11_16960, undefined, t19281, uint32_t(1)); }); double x_16975 = (-58.0);
if (truthy(({ const Value t19282 = B14_16974; ({ const Value t19283[] = {Value((x_16975 - 3.0)), Value((x_16975 + 3.0))}; invoke(t19282, NM(1090), SITE(12246), t19283, uint32_t(2)); }); }))) {
(void)({ const Value t19284 = out10_16959; ({ const Value t19285[] = {listed({Value(z_16973), Value(function(w1256, "", 0, {look7_16961, K2_16946, i_16947, B14_16974, T6_16964, Value(x_16975)}, 2))})}; invoke(t19284, NM(2), SITE(12247), t19285, uint32_t(1)); }); });
}
}
{
Value B14_16976 = ({ const Value t19286[] = {get(G.AT2_2077, NM(565), SITE(12248))}; call(box11_16960, undefined, t19286, uint32_t(1)); });
if (truthy(({ const Value t19287 = B14_16976; ({ const Value t19288[] = {Value((-20.0)), Value(20.0)}; invoke(t19287, NM(1090), SITE(12249), t19288, uint32_t(2)); }); }))) {
(void)({ const Value t19289 = out10_16959; ({ const Value t19290[] = {listed({get(G.AT2_2077, NM(565), SITE(12250)), Value(function(w1257, "", 0, {world_16951, i_16947, K2_16946, T6_16964, box11_16960, look7_16961, own9_16962, B14_16976}, 2))})}; invoke(t19289, NM(2), SITE(12251), t19290, uint32_t(1)); }); });
}
}
return out10_16959;
}
// r4 63322
Value f1277(Value n4_17117, Value i_17098) { Globals& G = *now_; 
return ({ const Value t19673[] = {({ const Value t19674 = get(i_17098, NM(492), SITE(12535)); truthy(t19674) ? t19674 : Value(1.0); }), n4_17117}; call(G.hash_268, undefined, t19673, uint32_t(2)); });
}
Value w1277(const Call& c) { (void)c; const Value i_17098 = c.fn->held_()[0]; return Value(f1277(c[0], i_17098)); }
// function 63325
Value w1279(const Call& c) { (void)c;   const Value c2_17099 = c.fn->held_()[0]; const Value draw5_17121 = c.fn->held_()[1]; const Value B14_17122 = c.fn->held_()[2];   
(void)({ const Value t19680 = c2_17099; invoke(t19680, NM(35), SITE(12538), nullptr, uint32_t(0)); });
(void)({ const Value t19681[] = {B14_17122}; call(draw5_17121, undefined, t19681, uint32_t(1)); });
(void)({ const Value t19682 = c2_17099; invoke(t19682, NM(40), SITE(12539), nullptr, uint32_t(0)); });
return undefined;
}
// function 63370
Value w1293(const Call& c) { (void)c;   const Value look7_17109 = c.fn->held_()[0]; const Value P15_17110 = c.fn->held_()[1]; const Value r4_17111 = c.fn->held_()[2];  Value K3_17158 = c[0]; Value B14_17159 = c[1]; 
return f1318(K3_17158, B14_17159, look7_17109, P15_17110, r4_17111);
}
// shade4 63543
Value f1316(Value B14_17279, Value look7_17280, Value P15_17281, Value x_17282, double front7_17283) { Globals& G = *now_; 
for (Walk t20024((truthy(front7_17283) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t20024.next();) { Value q2_17284 = t20024.now();
(void)({ const Value t20025 = B14_17279; ({ const Value t20026[] = {Value((num(add(x_17282, q2_17284)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t20027[] = {({ const Value t20028 = get(look7_17280, NM(53), SITE(12746)); ({ const Value t20029[] = {Value(function(w1317, "", 1, {}, 2))}; invoke(t20028, NM(16), SITE(12747), t20029, uint32_t(1)); }); })}; call(P15_17281, undefined, t20027, uint32_t(1)); })}; invoke(t20025, NM(120), SITE(12748), t20026, uint32_t(5)); }); });
}
if (!truthy(front7_17283)) {
return undefined;
}
(void)({ const Value t20030[] = {B14_17279, ({ Obj* t20031 = object(2); copyInto(t20031, look7_17280); t20031->put(NM(83), get(look7_17280, NM(239), SITE(12749))); Value{t20031}; }), P15_17281, Value((num(x_17282) - 1.8)), add(x_17282, Value(1.8)), Value(2.4), Value((equal(get(look7_17280, NM(239), SITE(12750)), TX(1112)) ? 1.05 : 0.7))}; call(G.lid4_2123, undefined, t20030, uint32_t(7)); });
return undefined;
}
// local 63795
Value f1323(Value P15_17317) { Globals& G = *now_; 
Value E2_17318 = listed({TX(49), TX(56)}); Value EU_17319 = listed({TX(49)}); Value AL_17320 = listed({TX(56)}); Value NV3_17321 = listed({TX(48)}); Value FL_17322 = listed({TX(47)}); Value AS2_17323 = listed({TX(509)}); Value AF_17324 = listed({TX(493)}); Value JP_17325 = listed({TX(560)}); Value MO_17326 = listed({TX(191)});
(void)({ const Value t20098[] = {TX(1113), Value(0.0), made(SHAPE(178), {listed({TX(1114), TX(759), TX(1115)}), E2_17318, TX(1116), Value(4.6), Value(9.0)}), call(G.picnic_2132, undefined, nullptr, uint32_t(0))}; call(P15_17317, undefined, t20098, uint32_t(4)); });
(void)({ const Value t20099[] = {TX(1117), Value(0.0), made(SHAPE(179), {E2_17318, listed({TX(1116), TX(501)}), Value(2.6)}), ({ const Value t20100[] = {listed({TX(53), TX(1118), TX(1119)}), listed({listed({TX(804), Value(2.0), Value(3.0), made(SHAPE(180), {TX(1074), TX(1120), Value((-30.0))})}), listed({TX(1121), Value(8.0), Value(14.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1122), Value(8.0), Value(14.0), made(SHAPE(181), {TX(1123)})}), listed({TX(1121), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1074)})})})}; call(G.steps_2125, undefined, t20100, uint32_t(2)); })}; call(P15_17317, undefined, t20099, uint32_t(4)); });
(void)({ const Value t20101[] = {TX(1124), Value(0.0), made(SHAPE(182), {listed({TX(49), TX(56), TX(48), TX(47), TX(509), TX(493), TX(560)}), TX(1125), TX(54), Value(3.5), Value(10.0)}), ({ const Value t20102[] = {listed({TX(1126), TX(1119)}), listed({listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})}), listed({TX(1129), Value(2.0), Value(3.0)}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})})})}; call(G.steps_2125, undefined, t20102, uint32_t(2)); })}; call(P15_17317, undefined, t20101, uint32_t(4)); });
(void)({ const Value t20103[] = {TX(1130), Value(0.0), made(SHAPE(183), {listed({TX(1114), TX(759)}), E2_17318, TX(501)}), ({ const Value t20104[] = {TX(1131), listed({listed({TX(1122), Value(10.0), Value(20.0), made(SHAPE(184), {TX(1130), TX(1132)})}), listed({TX(1133), Value(1.5), Value(2.0)})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20104, uint32_t(3)); })}; call(P15_17317, undefined, t20103, uint32_t(4)); });
(void)({ const Value t20105[] = {TX(1134), Value(0.0), made(SHAPE(186), {listed({TX(1114), TX(759)}), E2_17318, TX(501), TX(54)}), ({ const Value t20106[] = {listed({TX(1135), TX(1126), TX(1119)}), listed({listed({TX(1122), Value(9.0), Value(16.0), made(SHAPE(184), {TX(1136), TX(1137)})}), listed({TX(1138), Value(1.5), Value(2.0), made(SHAPE(181), {TX(1139)})}), listed({TX(1121), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1140)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20106, uint32_t(3)); })}; call(P15_17317, undefined, t20105, uint32_t(4)); });
(void)({ const Value t20107[] = {TX(1141), Value(1.0), made(SHAPE(179), {({ Arr* t20108 = array(2); spread(t20108, E2_17318); t20108->push(TX(47)); Value{t20108}; }), listed({TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1324, "", 1, {}, 0))}; call(P15_17317, undefined, t20107, uint32_t(4)); });
(void)({ const Value t20109[] = {TX(1142), Value(1.0), made(SHAPE(179), {({ Arr* t20110 = array(2); spread(t20110, E2_17318); t20110->push(TX(493)); Value{t20110}; }), listed({TX(1116), TX(1125), TX(272)}), Value(4.0)}), Value(function(w1325, "", 1, {}, 0))}; call(P15_17317, undefined, t20109, uint32_t(4)); });
(void)({ const Value t20111[] = {TX(1143), Value(1.0), made(SHAPE(187), {({ Arr* t20112 = array(3); spread(t20112, E2_17318); t20112->push(TX(493)); t20112->push(TX(48)); Value{t20112}; }), listed({TX(1125), TX(272)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1326, "", 1, {}, 0))}; call(P15_17317, undefined, t20111, uint32_t(4)); });
(void)({ const Value t20113[] = {TX(1144), Value(0.0), made(SHAPE(188), {E2_17318, TX(501), TX(54), Value(true)}), Value(function(w1334, "", 1, {}, 0))}; call(P15_17317, undefined, t20113, uint32_t(4)); });
(void)({ const Value t20114[] = {TX(185), Value(0.0), made(SHAPE(189), {E2_17318, TX(1145), Value(1.0), TX(1146)}), Value(function(w1335, "", 1, {}, 0))}; call(P15_17317, undefined, t20114, uint32_t(4)); });
(void)({ const Value t20115[] = {TX(1147), Value(0.0), made(SHAPE(190), {E2_17318, listed({TX(272), TX(1116), TX(1125)}), Value(1.0), Value(true)}), Value(function(w1336, "", 1, {}, 0))}; call(P15_17317, undefined, t20115, uint32_t(4)); });
(void)({ const Value t20116[] = {TX(1148), Value(0.0), made(SHAPE(191), {E2_17318, listed({TX(501), TX(1116)}), Value(3.0), Value(14.0)}), Value(function(w1341, "", 1, {}, 0))}; call(P15_17317, undefined, t20116, uint32_t(4)); });
(void)({ const Value t20117[] = {TX(1149), Value(1.0), made(SHAPE(191), {EU_17319, TX(1116), Value(4.0), Value(21.0)}), Value(function(w1342, "", 1, {}, 0))}; call(P15_17317, undefined, t20117, uint32_t(4)); });
(void)({ const Value t20118[] = {TX(1150), Value(0.0), made(SHAPE(179), {({ Arr* t20119 = array(3); spread(t20119, E2_17318); t20119->push(TX(48)); t20119->push(TX(47)); Value{t20119}; }), listed({TX(1116), TX(501)}), Value(5.5)}), Value(function(w1343, "", 1, {}, 0))}; call(P15_17317, undefined, t20118, uint32_t(4)); });
(void)({ const Value t20120[] = {TX(1151), Value(1.0), made(SHAPE(179), {({ Arr* t20121 = array(2); spread(t20121, E2_17318); t20121->push(TX(493)); Value{t20121}; }), listed({TX(1116), TX(272)}), Value(8.0)}), Value(function(w1348, "", 1, {}, 0))}; call(P15_17317, undefined, t20120, uint32_t(4)); });
(void)({ const Value t20122[] = {TX(1152), Value(0.0), made(SHAPE(192), {E2_17318, TX(1125), Value(1.0), Value(true)}), ({ const Value t20123[] = {TX(1131), listed({listed({TX(1138), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1153)})}), listed({TX(1154), Value(2.0), Value(4.0)}), listed({TX(1138), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1153)})}), listed({TX(1155), Value(1.5), Value(2.0), made(SHAPE(193), {TX(1155)})})})}; call(G.steps_2125, undefined, t20123, uint32_t(2)); })}; call(P15_17317, undefined, t20122, uint32_t(4)); });
(void)({ const Value t20124[] = {TX(1156), Value(0.0), made(SHAPE(194), {listed({TX(1114), TX(759), TX(1115), TX(1157)}), E2_17318, TX(501), Value(5.0), Value(true), Value(3.4), Value(function(w1351, "when", 1, {}, 2))}), ({ const Value t20125[] = {made(SHAPE(195), {made(SHAPE(196), {TX(1158), TX(1159), Value(1.0), listed({TX(1158), TX(1160)})}), TX(1161), TX(1074), TX(1131)}), TX(1121)}; call(G.stall_2128, undefined, t20125, uint32_t(2)); })}; call(P15_17317, undefined, t20124, uint32_t(4)); });
(void)({ const Value t20126[] = {TX(1162), Value(1.0), made(SHAPE(197), {({ Arr* t20127 = array(2); spread(t20127, E2_17318); t20127->push(TX(47)); Value{t20127}; }), TX(1145), Value(1.0), Value(17.0), TX(1146)}), Value(function(w1352, "", 1, {}, 0))}; call(P15_17317, undefined, t20126, uint32_t(4)); });
(void)({ const Value t20128[] = {TX(1163), Value(2.0), made(SHAPE(179), {E2_17318, listed({TX(1116), TX(501)}), Value(4.0)}), ({ const Value t20129[] = {TX(1164), made(SHAPE(198), {Value(0.8), TX(1165)})}; call(G.oddPet_2130, undefined, t20129, uint32_t(2)); })}; call(P15_17317, undefined, t20128, uint32_t(4)); });
(void)({ const Value t20130[] = {TX(1166), Value(2.0), made(SHAPE(179), {E2_17318, TX(1116), Value(4.0)}), ({ const Value t20131[] = {TX(1167), made(SHAPE(199), {Value(0.6), TX(1168), Value(1.0)})}; call(G.oddPet_2130, undefined, t20131, uint32_t(2)); })}; call(P15_17317, undefined, t20130, uint32_t(4)); });
(void)({ const Value t20132[] = {TX(1169), Value(1.0), made(SHAPE(200), {AL_17320, listed({TX(272), TX(1116)}), Value(1.0)}), ({ const Value t20133[] = {TX(906), made(SHAPE(201), {Value(function(w1358, "n", 1, {}, 2)), listed({TX(1170), TX(1171), TX(1172)}), listed({TX(1173), TX(906)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_2126, undefined, t20133, uint32_t(2)); })}; call(P15_17317, undefined, t20132, uint32_t(4)); });
(void)({ const Value t20134[] = {TX(1174), Value(1.0), made(SHAPE(202), {listed({TX(1157), TX(1175)}), AL_17320, listed({TX(1116), TX(1125), TX(501)}), Value(4.0), Value(true)}), Value(function(w1359, "", 1, {}, 0))}; call(P15_17317, undefined, t20134, uint32_t(4)); });
(void)({ const Value t20135[] = {TX(1176), Value(0.0), made(SHAPE(179), {AL_17320, listed({TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1364, "", 1, {}, 0))}; call(P15_17317, undefined, t20135, uint32_t(4)); });
(void)({ const Value t20136[] = {TX(1177), Value(0.0), made(SHAPE(203), {AL_17320, listed({TX(1125), TX(501)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t20137[] = {Value(function(w1370, "", 1, {}, 2)), listed({listed({TX(1178), Value(3.0), Value(3.5)}), listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1179), Value(2.0), Value(3.0), made(SHAPE(193), {TX(1180)})})}), made(SHAPE(204), {TX(1078), Value(0.0)})}; call(G.steps_2125, undefined, t20137, uint32_t(3)); })}; call(P15_17317, undefined, t20136, uint32_t(4)); });
(void)({ const Value t20138[] = {TX(1181), Value(2.0), made(SHAPE(205), {listed({TX(1157)}), AL_17320, listed({TX(1116), TX(272)}), Value(6.0)}), Value(function(w1371, "", 1, {}, 0))}; call(P15_17317, undefined, t20138, uint32_t(4)); });
(void)({ const Value t20139[] = {TX(1182), Value(2.0), made(SHAPE(205), {listed({TX(1157), TX(759)}), AL_17320, listed({TX(1116), TX(1125)}), Value(3.0)}), ({ const Value t20140[] = {Value(function(w1372, "", 1, {}, 2)), listed({listed({TX(1183), Value(0.1), Value(0.2)}), listed({TX(1184), Value(6.0), Value(9.0), made(SHAPE(206), {TX(1185), Value((-14.0))})}), listed({TX(499), Value(3.0), Value(4.0)}), listed({TX(1179), Value(2.0), Value(3.0), made(SHAPE(193), {TX(1180)})})})}; call(G.steps_2125, undefined, t20140, uint32_t(2)); })}; call(P15_17317, undefined, t20139, uint32_t(4)); });
(void)({ const Value t20141[] = {TX(1186), Value(2.0), made(SHAPE(200), {AL_17320, listed({TX(1125), TX(1116)}), Value(1.0)}), ({ const Value t20142[] = {TX(934), made(SHAPE(207), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_2126, undefined, t20142, uint32_t(2)); })}; call(P15_17317, undefined, t20141, uint32_t(4)); });
(void)({ const Value t20143[] = {TX(1187), Value(1.0), made(SHAPE(208), {E2_17318, listed({TX(272), TX(1116), TX(501)}), Value(1.0), Value(true), Value(true)}), Value(function(w1373, "", 1, {}, 0))}; call(P15_17317, undefined, t20143, uint32_t(4)); });
(void)({ const Value t20144[] = {TX(1188), Value(1.0), made(SHAPE(209), {E2_17318, listed({TX(1116), TX(501)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t20145[] = {TX(1189), made(SHAPE(210), {Value(0.25), listed({TX(1190)}), Value(4.0)})}; call(G.beastBy_2126, undefined, t20145, uint32_t(2)); })}; call(P15_17317, undefined, t20144, uint32_t(4)); });
(void)({ const Value t20146[] = {TX(1191), Value(1.0), made(SHAPE(211), {TX(1192), E2_17318, listed({TX(501), TX(1116)}), Value(6.0), Value(3.0)}), ({ const Value t20147[] = {made(SHAPE(212), {TX(53), made(SHAPE(213), {Value(2.0), TX(1193), TX(1194), ({ 0.0; undefined; })}), TX(1191), TX(1195), Value(false), TX(1191), TX(88)})}; call(G.busker_2129, undefined, t20147, uint32_t(1)); })}; call(P15_17317, undefined, t20146, uint32_t(4)); });
(void)({ const Value t20148[] = {TX(1196), Value(1.0), made(SHAPE(211), {TX(1192), NV3_17321, listed({TX(501), TX(1116)}), Value(6.5), Value(5.0)}), ({ const Value t20149[] = {made(SHAPE(214), {made(SHAPE(215), {Value(9.0), TX(1197), Value(1.0), TX(872), TX(1198), TX(1199)}), TX(1200), TX(1201), TX(1202), TX(1203), Value(1.0)})}; call(G.busker_2129, undefined, t20149, uint32_t(1)); })}; call(P15_17317, undefined, t20148, uint32_t(4)); });
(void)({ const Value t20150[] = {TX(1204), Value(2.0), made(SHAPE(211), {TX(1192), NV3_17321, listed({TX(501), TX(1116)}), Value(7.0), Value(5.0)}), Value(function(w1374, "", 1, {}, 0))}; call(P15_17317, undefined, t20150, uint32_t(4)); });
(void)({ const Value t20151[] = {TX(1205), Value(1.0), made(SHAPE(216), {TX(1192), NV3_17321, listed({TX(501), TX(1116)}), Value(4.5)}), ({ const Value t20152[] = {made(SHAPE(217), {TX(1206), made(SHAPE(181), {({ 0.0; undefined; })}), TX(1207), TX(1208), Value(false), TX(1205), Value(30.0), Value(60.0)})}; call(G.busker_2129, undefined, t20152, uint32_t(1)); })}; call(P15_17317, undefined, t20151, uint32_t(4)); });
(void)({ const Value t20153[] = {TX(1206), Value(0.0), made(SHAPE(179), {NV3_17321, listed({TX(501), TX(1116)}), Value(2.4)}), ({ const Value t20154[] = {TX(1206), listed({listed({TX(1209), Value(4.0), Value(7.0)}), listed({TX(1210), Value(8.0), Value(16.0), made(SHAPE(181), {TX(1211)})}), listed({TX(1212), Value(1.0), Value(1.5)}), listed({TX(1129), Value(3.0), Value(5.0)}), listed({TX(1213), Value(0.5), Value(0.8), made(SHAPE(218), {TX(1214), Value((-30.0)), Value(0.3)})})})}; call(G.steps_2125, undefined, t20154, uint32_t(2)); })}; call(P15_17317, undefined, t20153, uint32_t(4)); });
(void)({ const Value t20155[] = {TX(1215), Value(1.0), made(SHAPE(179), {NV3_17321, listed({TX(1116), TX(272), TX(1125)}), Value(5.0)}), Value(function(w1385, "", 1, {}, 0))}; call(P15_17317, undefined, t20155, uint32_t(4)); });
(void)({ const Value t20156[] = {TX(1216), Value(2.0), made(SHAPE(179), {NV3_17321, TX(1116), Value(6.0)}), Value(function(w1386, "", 1, {}, 0))}; call(P15_17317, undefined, t20156, uint32_t(4)); });
(void)({ const Value t20157[] = {TX(1217), Value(1.0), made(SHAPE(200), {NV3_17321, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20158[] = {TX(1218), made(SHAPE(219), {Value(function(w1387, "n", 1, {}, 2)), listed({TX(1219)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1220), TX(1221)})})}; call(G.beastBy_2126, undefined, t20158, uint32_t(2)); })}; call(P15_17317, undefined, t20157, uint32_t(4)); });
(void)({ const Value t20159[] = {TX(1222), Value(1.0), made(SHAPE(200), {NV3_17321, listed({TX(272), TX(1116)}), Value(1.0)}), ({ const Value t20160[] = {TX(1223), made(SHAPE(220), {Value(1.6), Value(2.0), listed({TX(1223)}), Value((-20.0))})}; call(G.beastBy_2126, undefined, t20160, uint32_t(2)); })}; call(P15_17317, undefined, t20159, uint32_t(4)); });
(void)({ const Value t20161[] = {TX(1224), Value(1.0), made(SHAPE(200), {NV3_17321, listed({TX(1125), TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20162[] = {TX(1224), made(SHAPE(221), {Value(3.4), Value(2.0)})}; call(G.beastBy_2126, undefined, t20162, uint32_t(2)); })}; call(P15_17317, undefined, t20161, uint32_t(4)); });
(void)({ const Value t20163[] = {TX(1225), Value(2.0), made(SHAPE(191), {NV3_17321, listed({TX(1116), TX(1125)}), Value(4.0), Value(16.0)}), Value(function(w1388, "", 1, {}, 0))}; call(P15_17317, undefined, t20163, uint32_t(4)); });
(void)({ const Value t20164[] = {TX(1226), Value(0.0), made(SHAPE(222), {NV3_17321, listed({TX(1125), TX(501)}), Value(function(w1389, "when", 1, {}, 2))}), ({ const Value t20165[] = {TX(1131), listed({listed({TX(278), Value(3.0), Value(5.0)}), listed({TX(1138), Value(2.0), Value(3.0), made(SHAPE(181), {TX(1227)})}), listed({TX(1155), Value(1.5), Value(2.0), made(SHAPE(193), {TX(1155)})}), listed({TX(1133), Value(2.0), Value(3.0)})})}; call(G.steps_2125, undefined, t20165, uint32_t(2)); })}; call(P15_17317, undefined, t20164, uint32_t(4)); });
(void)({ const Value t20166[] = {TX(1228), Value(0.0), made(SHAPE(223), {NV3_17321, TX(501), TX(54)}), ({ const Value t20167[] = {listed({TX(1135), TX(1206), TX(1119)}), listed({listed({TX(1122), Value(8.0), Value(14.0), made(SHAPE(184), {TX(1136), TX(1229)})}), listed({TX(1121), Value(5.0), Value(9.0), made(SHAPE(224), {TX(1140), TX(1230)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20167, uint32_t(3)); })}; call(P15_17317, undefined, t20166, uint32_t(4)); });
(void)({ const Value t20168[] = {TX(1231), Value(0.0), made(SHAPE(179), {({ Arr* t20169 = array(2); spread(t20169, NV3_17321); t20169->push(TX(47)); Value{t20169}; }), TX(1125), Value(4.0)}), Value(function(w1390, "", 1, {}, 0))}; call(P15_17317, undefined, t20168, uint32_t(4)); });
(void)({ const Value t20170[] = {TX(1232), Value(2.0), made(SHAPE(179), {NV3_17321, listed({TX(501), TX(1116)}), Value(3.4)}), Value(function(w1394, "", 1, {}, 0))}; call(P15_17317, undefined, t20170, uint32_t(4)); });
(void)({ const Value t20171[] = {TX(1233), Value(1.0), made(SHAPE(179), {NV3_17321, listed({TX(1116), TX(272)}), Value(3.0)}), ({ const Value t20172[] = {Value(function(w1398, "", 1, {}, 2)), listed({listed({TX(1234), Value(2.0), Value(3.0)}), listed({TX(1235), Value(6.0), Value(10.0), made(SHAPE(181), {TX(88)})}), listed({TX(286), Value(1.5), Value(2.0)}), listed({TX(1236), Value(2.0), Value(3.0), made(SHAPE(218), {TX(1185), Value((-14.0)), Value(0.4)})}), listed({TX(1237), Value(2.0), Value(3.0)})})}; call(G.steps_2125, undefined, t20172, uint32_t(2)); })}; call(P15_17317, undefined, t20171, uint32_t(4)); });
(void)({ const Value t20173[] = {TX(1238), Value(2.0), made(SHAPE(179), {NV3_17321, TX(501), Value(5.0)}), Value(function(w1399, "", 1, {}, 0))}; call(P15_17317, undefined, t20173, uint32_t(4)); });
(void)({ const Value t20174[] = {TX(1239), Value(1.0), made(SHAPE(225), {({ Arr* t20175 = array(4); spread(t20175, FL_17322); t20175->push(TX(48)); t20175->push(TX(509)); t20175->push(TX(493)); Value{t20175}; }), listed({TX(1125), TX(501), TX(1116)}), Value(24.0), Value(3.0)}), Value(function(w1404, "", 1, {}, 0))}; call(P15_17317, undefined, t20174, uint32_t(4)); });
(void)({ const Value t20176[] = {TX(1240), Value(0.0), made(SHAPE(226), {FL_17322, listed({TX(501), TX(1125)}), Value(18.0)}), ({ const Value t20177[] = {Value(function(w1405, "", 1, {}, 2)), listed({listed({TX(1121), Value(7.0), Value(12.0), made(SHAPE(184), {TX(1074), TX(1241)})}), listed({TX(1242), Value(3.0), Value(5.0)}), listed({TX(498), Value(5.0), Value(9.0), made(SHAPE(181), {TX(498)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20177, uint32_t(3)); })}; call(P15_17317, undefined, t20176, uint32_t(4)); });
(void)({ const Value t20178[] = {TX(1243), Value(1.0), made(SHAPE(191), {FL_17322, listed({TX(1116), TX(272)}), Value(7.0), Value(12.0)}), Value(function(w1406, "", 1, {}, 0))}; call(P15_17317, undefined, t20178, uint32_t(4)); });
(void)({ const Value t20179[] = {TX(1244), Value(1.0), made(SHAPE(200), {FL_17322, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20180[] = {TX(1244), made(SHAPE(227), {Value(function(w1407, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_2126, undefined, t20180, uint32_t(2)); })}; call(P15_17317, undefined, t20179, uint32_t(4)); });
(void)({ const Value t20181[] = {TX(1245), Value(1.0), made(SHAPE(191), {({ Arr* t20182 = array(2); spread(t20182, FL_17322); t20182->push(TX(49)); Value{t20182}; }), listed({TX(501), TX(1125)}), Value(4.0), Value(8.0)}), Value(function(w1408, "", 1, {}, 0))}; call(P15_17317, undefined, t20181, uint32_t(4)); });
(void)({ const Value t20183[] = {TX(1246), Value(1.0), made(SHAPE(228), {FL_17322, TX(1125), Value(1.0), TX(54)}), ({ const Value t20184[] = {TX(1247), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20184, uint32_t(2)); })}; call(P15_17317, undefined, t20183, uint32_t(4)); });
(void)({ const Value t20185[] = {TX(1248), Value(0.0), made(SHAPE(230), {({ Arr* t20186 = array(2); spread(t20186, FL_17322); t20186->push(TX(49)); Value{t20186}; }), TX(1125), Value(1.0), TX(54), Value(true)}), Value(function(w1409, "", 1, {}, 0))}; call(P15_17317, undefined, t20185, uint32_t(4)); });
(void)({ const Value t20187[] = {TX(1051), Value(1.0), made(SHAPE(231), {({ Arr* t20188 = array(2); spread(t20188, FL_17322); t20188->push(TX(509)); Value{t20188}; }), listed({TX(501), TX(1116), TX(1125)}), Value(1.0), Value(16.0)}), ({ const Value t20189[] = {TX(1051), made(SHAPE(221), {Value(0.5), Value(5.0)})}; call(G.beastBy_2126, undefined, t20189, uint32_t(2)); })}; call(P15_17317, undefined, t20187, uint32_t(4)); });
(void)({ const Value t20190[] = {TX(1249), Value(0.0), made(SHAPE(190), {FL_17322, listed({TX(1116), TX(1125), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20191[] = {TX(1015), made(SHAPE(227), {Value(function(w1410, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_2126, undefined, t20191, uint32_t(2)); })}; call(P15_17317, undefined, t20190, uint32_t(4)); });
(void)({ const Value t20192[] = {TX(1250), Value(1.0), made(SHAPE(232), {TX(1192), listed({TX(1251)}), FL_17322, listed({TX(501), TX(1116)}), Value(6.0), Value(14.0)}), ({ const Value t20193[] = {made(SHAPE(233), {TX(1119), made(SHAPE(234), {Value(2.0), TX(1252), TX(1253), Value(1.0), ({ 0.0; undefined; })}), TX(1254), TX(1105), TX(1250), TX(1255)})}; call(G.busker_2129, undefined, t20193, uint32_t(1)); })}; call(P15_17317, undefined, t20192, uint32_t(4)); });
(void)({ const Value t20194[] = {TX(1256), Value(1.0), made(SHAPE(211), {TX(1192), FL_17322, listed({TX(501), TX(1116)}), Value(5.5), Value(16.0)}), ({ const Value t20195[] = {made(SHAPE(233), {TX(1165), made(SHAPE(235), {TX(1257), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1200), TX(1201), TX(1256), TX(88)})}; call(G.busker_2129, undefined, t20195, uint32_t(1)); })}; call(P15_17317, undefined, t20194, uint32_t(4)); });
(void)({ const Value t20196[] = {TX(1258), Value(0.0), made(SHAPE(191), {FL_17322, listed({TX(1125), TX(501)}), Value(3.0), Value(17.0)}), ({ const Value t20197[] = {Value(function(w1411, "", 1, {}, 2)), listed({listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1259)})}), listed({TX(1260), Value(3.0), Value(5.0)}), listed({TX(1261), Value(1.5), Value(2.0)})}), made(SHAPE(204), {TX(1262), Value(0.0)})}; call(G.steps_2125, undefined, t20197, uint32_t(3)); })}; call(P15_17317, undefined, t20196, uint32_t(4)); });
(void)({ const Value t20198[] = {TX(1263), Value(0.0), made(SHAPE(236), {({ Arr* t20199 = array(3); spread(t20199, FL_17322); t20199->push(TX(48)); t20199->push(TX(49)); Value{t20199}; }), listed({TX(1125), TX(501)}), Value(3.0), Value(1.0)}), Value(function(w1412, "", 1, {}, 0))}; call(P15_17317, undefined, t20198, uint32_t(4)); });
(void)({ const Value t20200[] = {TX(1264), Value(0.0), made(SHAPE(191), {FL_17322, listed({TX(501), TX(1116)}), Value(4.0), Value(14.0)}), Value(function(w1414, "", 1, {}, 0))}; call(P15_17317, undefined, t20200, uint32_t(4)); });
(void)({ const Value t20201[] = {TX(1265), Value(1.0), made(SHAPE(191), {FL_17322, TX(1116), Value(5.0), Value(14.0)}), Value(function(w1422, "", 1, {}, 0))}; call(P15_17317, undefined, t20201, uint32_t(4)); });
(void)({ const Value t20202[] = {TX(1266), Value(0.0), made(SHAPE(191), {FL_17322, listed({TX(1125), TX(1116)}), Value(3.0), Value(22.0)}), Value(function(w1423, "", 1, {}, 0))}; call(P15_17317, undefined, t20202, uint32_t(4)); });
(void)({ const Value t20203[] = {TX(1267), Value(2.0), made(SHAPE(179), {FL_17322, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1424, "", 1, {}, 0))}; call(P15_17317, undefined, t20203, uint32_t(4)); });
(void)({ const Value t20204[] = {TX(1268), Value(1.0), made(SHAPE(191), {({ Arr* t20205 = array(3); spread(t20205, FL_17322); t20205->push(TX(48)); t20205->push(TX(493)); Value{t20205}; }), listed({TX(1125), TX(1116)}), Value(5.0), Value(14.0)}), Value(function(w1425, "", 1, {}, 0))}; call(P15_17317, undefined, t20204, uint32_t(4)); });
(void)({ const Value t20206[] = {TX(1269), Value(0.0), made(SHAPE(179), {FL_17322, TX(1125), Value(3.0)}), ({ const Value t20207[] = {Value(function(w1428, "", 1, {}, 2)), listed({listed({TX(925), Value(1.6), Value(2.0)}), listed({TX(497), Value(4.0), Value(6.0)}), listed({TX(1236), Value(1.0), Value(1.5), made(SHAPE(237), {Value(0.3)})}), listed({TX(1121), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1140)})})}), made(SHAPE(204), {TX(82), Value(0.0)})}; call(G.steps_2125, undefined, t20207, uint32_t(3)); })}; call(P15_17317, undefined, t20206, uint32_t(4)); });
(void)({ const Value t20208[] = {TX(1270), Value(0.0), made(SHAPE(238), {FL_17322, TX(501), TX(1271), Value(3.0)}), Value(function(w1429, "", 1, {}, 0))}; call(P15_17317, undefined, t20208, uint32_t(4)); });
(void)({ const Value t20209[] = {TX(1272), Value(0.0), made(SHAPE(202), {listed({TX(1273), TX(1274), TX(1275), TX(1276)}), AS2_17323, TX(501), Value(5.0), Value(true)}), ({ const Value t20210[] = {made(SHAPE(239), {made(SHAPE(240), {TX(1277), Value(1.0), TX(1272), listed({TX(1278), TX(887), TX(865)})}), TX(1279), TX(1280)})}; call(G.stall_2128, undefined, t20210, uint32_t(1)); })}; call(P15_17317, undefined, t20209, uint32_t(4)); });
(void)({ const Value t20211[] = {TX(1281), Value(0.0), made(SHAPE(205), {listed({TX(1273), TX(1274), TX(1275)}), AS2_17323, listed({TX(501), TX(1125)}), Value(5.0)}), ({ const Value t20212[] = {made(SHAPE(241), {made(SHAPE(242), {TX(1282), TX(1281), listed({TX(1283), TX(1284), TX(865), TX(1285)})}), TX(1118), TX(1286)})}; call(G.stall_2128, undefined, t20212, uint32_t(1)); })}; call(P15_17317, undefined, t20211, uint32_t(4)); });
(void)({ const Value t20213[] = {TX(1287), Value(0.0), made(SHAPE(178), {listed({TX(1273), TX(1274)}), AS2_17323, TX(501), Value(5.0), Value(18.0)}), ({ const Value t20214[] = {made(SHAPE(243), {made(SHAPE(242), {TX(1288), TX(1289), listed({TX(1290), TX(1291)})}), TX(1165), Value(function(w1430, "guest", 1, {}, 2)), TX(1074)}), TX(1121)}; call(G.stall_2128, undefined, t20214, uint32_t(2)); })}; call(P15_17317, undefined, t20213, uint32_t(4)); });
(void)({ const Value t20215[] = {TX(1292), Value(0.0), made(SHAPE(202), {listed({TX(1293), TX(1276), TX(1294), TX(1295), TX(1296), TX(1297)}), ({ Arr* t20216 = array(2); spread(t20216, AS2_17323); spread(t20216, AF_17324); Value{t20216}; }), TX(501), Value(5.0), Value(true)}), ({ const Value t20217[] = {made(SHAPE(241), {made(SHAPE(240), {TX(522), Value(1.0), TX(1289), listed({TX(808), TX(1298), TX(1299)})}), TX(1119), TX(1074)}), TX(1121)}; call(G.stall_2128, undefined, t20217, uint32_t(2)); })}; call(P15_17317, undefined, t20215, uint32_t(4)); });
(void)({ const Value t20218[] = {TX(1300), Value(1.0), made(SHAPE(244), {listed({TX(1274), TX(1275), TX(1276)}), AS2_17323, listed({TX(1125), TX(501), TX(272)}), Value(5.0), Value(1.0), Value(function(w1431, "when", 1, {}, 2))}), Value(function(w1432, "", 1, {}, 0))}; call(P15_17317, undefined, t20218, uint32_t(4)); });
(void)({ const Value t20219[] = {TX(1301), Value(1.0), made(SHAPE(205), {listed({TX(1273), TX(1274), TX(1275), TX(1294)}), AS2_17323, TX(1125), Value(4.0)}), Value(function(w1438, "", 1, {}, 0))}; call(P15_17317, undefined, t20219, uint32_t(4)); });
(void)({ const Value t20220[] = {TX(1302), Value(1.0), made(SHAPE(205), {listed({TX(1273), TX(1274)}), AS2_17323, listed({TX(501), TX(1116)}), Value(5.0)}), Value(function(w1443, "", 1, {}, 0))}; call(P15_17317, undefined, t20220, uint32_t(4)); });
(void)({ const Value t20221[] = {TX(1303), Value(0.0), made(SHAPE(205), {listed({TX(1273)}), AS2_17323, listed({TX(1116), TX(272)}), Value(5.0)}), Value(function(w1448, "", 1, {}, 0))}; call(P15_17317, undefined, t20221, uint32_t(4)); });
(void)({ const Value t20222[] = {TX(1304), Value(1.0), made(SHAPE(205), {listed({TX(1274), TX(1293), TX(1294)}), AS2_17323, listed({TX(501), TX(1125)}), Value(5.0)}), Value(function(w1453, "", 1, {}, 0))}; call(P15_17317, undefined, t20222, uint32_t(4)); });
(void)({ const Value t20223[] = {TX(1305), Value(0.0), made(SHAPE(190), {AS2_17323, listed({TX(1125), TX(501), TX(1116)}), Value(1.0), Value(true)}), Value(function(w1455, "", 1, {}, 0))}; call(P15_17317, undefined, t20223, uint32_t(4)); });
(void)({ const Value t20224[] = {TX(1306), Value(0.0), made(SHAPE(179), {AS2_17323, listed({TX(501)}), Value(3.0)}), Value(function(w1461, "", 1, {}, 0))}; call(P15_17317, undefined, t20224, uint32_t(4)); });
(void)({ const Value t20225[] = {TX(1307), Value(1.0), made(SHAPE(205), {listed({TX(1274), TX(1276), TX(1275)}), AS2_17323, listed({TX(1116), TX(272)}), Value(5.0)}), Value(function(w1462, "", 1, {}, 0))}; call(P15_17317, undefined, t20225, uint32_t(4)); });
(void)({ const Value t20226[] = {TX(1308), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1273), TX(1293)}), AS2_17323, listed({TX(501), TX(1116)}), Value(5.0)}), ({ const Value t20227[] = {made(SHAPE(233), {TX(53), made(SHAPE(246), {Value(4.0), TX(1197), ({ 0.0; undefined; })}), TX(1309), TX(1208), TX(1308), TX(1255)})}; call(G.busker_2129, undefined, t20227, uint32_t(1)); })}; call(P15_17317, undefined, t20226, uint32_t(4)); });
(void)({ const Value t20228[] = {TX(1310), Value(2.0), made(SHAPE(245), {TX(1192), listed({TX(1294)}), AS2_17323, listed({TX(501), TX(1116)}), Value(6.0)}), ({ const Value t20229[] = {made(SHAPE(233), {TX(1119), made(SHAPE(247), {TX(872), TX(1311), ({ 0.0; undefined; })}), TX(1312), TX(1105), TX(1310), TX(1255)})}; call(G.busker_2129, undefined, t20229, uint32_t(1)); })}; call(P15_17317, undefined, t20228, uint32_t(4)); });
(void)({ const Value t20230[] = {TX(1313), Value(0.0), made(SHAPE(202), {listed({TX(1273), TX(1274), TX(1275), TX(1294)}), AS2_17323, listed({TX(501), TX(1116)}), Value(3.0), Value(true)}), ({ const Value t20231[] = {Value(function(w1463, "", 1, {}, 2)), listed({listed({TX(498), Value(6.0), Value(10.0), made(SHAPE(181), {TX(498)})}), listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1178), Value(3.0), Value(3.5)})})}; call(G.steps_2125, undefined, t20231, uint32_t(2)); })}; call(P15_17317, undefined, t20230, uint32_t(4)); });
(void)({ const Value t20232[] = {TX(1314), Value(2.0), made(SHAPE(205), {listed({TX(1273)}), AS2_17323, listed({TX(1125), TX(1116), TX(272)}), Value(7.0)}), Value(function(w1464, "", 1, {}, 0))}; call(P15_17317, undefined, t20232, uint32_t(4)); });
(void)({ const Value t20233[] = {TX(1315), Value(0.0), made(SHAPE(205), {listed({TX(1273), TX(1274)}), AS2_17323, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1470, "", 1, {}, 0))}; call(P15_17317, undefined, t20233, uint32_t(4)); });
(void)({ const Value t20234[] = {TX(1316), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1297)}), AF_17324, listed({TX(501), TX(1116)}), Value(6.0)}), ({ const Value t20235[] = {made(SHAPE(233), {TX(1119), made(SHAPE(248), {TX(1160), TX(1317)}), TX(1105), TX(1105), TX(1316), TX(1255)})}; call(G.busker_2129, undefined, t20235, uint32_t(1)); })}; call(P15_17317, undefined, t20234, uint32_t(4)); });
(void)({ const Value t20236[] = {TX(1318), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1319), TX(1296)}), AF_17324, listed({TX(501), TX(1116)}), Value(5.0)}), ({ const Value t20237[] = {made(SHAPE(249), {TX(53), made(SHAPE(181), {({ 0.0; undefined; })}), TX(178), TX(1320), TX(1318), Value((-15.0))})}; call(G.busker_2129, undefined, t20237, uint32_t(1)); })}; call(P15_17317, undefined, t20236, uint32_t(4)); });
(void)({ const Value t20238[] = {TX(1321), Value(2.0), made(SHAPE(245), {TX(1192), listed({TX(1319)}), AF_17324, listed({TX(501), TX(1116)}), Value(7.0)}), Value(function(w1471, "", 1, {}, 0))}; call(P15_17317, undefined, t20238, uint32_t(4)); });
(void)({ const Value t20239[] = {TX(1322), Value(0.0), made(SHAPE(250), {listed({TX(1296), TX(1323), TX(1319), TX(1297)}), AF_17324, listed({TX(1125), TX(272), TX(501)}), Value(1.0), Value(true)}), Value(function(w1477, "", 1, {}, 0))}; call(P15_17317, undefined, t20239, uint32_t(4)); });
(void)({ const Value t20240[] = {TX(1324), Value(0.0), made(SHAPE(179), {AF_17324, listed({TX(501), TX(1125)}), Value(5.0)}), Value(function(w1478, "", 1, {}, 0))}; call(P15_17317, undefined, t20240, uint32_t(4)); });
(void)({ const Value t20241[] = {TX(1325), Value(0.0), made(SHAPE(250), {listed({TX(1296), TX(1319), TX(1326), TX(1297)}), AF_17324, listed({TX(1125), TX(1116), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20242[] = {TX(1327), made(SHAPE(251), {Value(function(w1480, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1327)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_2126, undefined, t20242, uint32_t(2)); })}; call(P15_17317, undefined, t20241, uint32_t(4)); });
(void)({ const Value t20243[] = {TX(1328), Value(1.0), made(SHAPE(252), {listed({TX(1296), TX(1319), TX(1326)}), AF_17324, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20244[] = {TX(1329), made(SHAPE(253), {Value(function(w1481, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1330)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_2126, undefined, t20244, uint32_t(2)); })}; call(P15_17317, undefined, t20243, uint32_t(4)); });
(void)({ const Value t20245[] = {TX(1331), Value(1.0), made(SHAPE(252), {listed({TX(1296), TX(1319), TX(1326)}), AF_17324, listed({TX(272), TX(1116), TX(1125)}), Value(1.0)}), Value(function(w1482, "", 1, {}, 0))}; call(P15_17317, undefined, t20245, uint32_t(4)); });
(void)({ const Value t20246[] = {TX(1332), Value(1.0), made(SHAPE(254), {listed({TX(1296), TX(1319), TX(1326)}), AF_17324, TX(1125), Value(1.0), TX(54)}), ({ const Value t20247[] = {TX(1333), made(SHAPE(193), {listed({TX(1334)})})}; call(G.roofBird_2127, undefined, t20247, uint32_t(2)); })}; call(P15_17317, undefined, t20246, uint32_t(4)); });
(void)({ const Value t20248[] = {TX(1335), Value(1.0), made(SHAPE(255), {listed({TX(1296)}), AF_17324, TX(1125), Value(1.0), TX(54), Value(true)}), ({ const Value t20249[] = {TX(1336), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20249, uint32_t(2)); })}; call(P15_17317, undefined, t20248, uint32_t(4)); });
(void)({ const Value t20250[] = {TX(1337), Value(1.0), made(SHAPE(254), {listed({TX(1296), TX(1319), TX(1326), TX(1297), TX(758)}), ({ Arr* t20251 = array(2); spread(t20251, AF_17324); t20251->push(TX(48)); Value{t20251}; }), TX(1125), Value(1.0), TX(54)}), ({ const Value t20252[] = {TX(1338), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20252, uint32_t(2)); })}; call(P15_17317, undefined, t20250, uint32_t(4)); });
(void)({ const Value t20253[] = {TX(1339), Value(1.0), made(SHAPE(252), {listed({TX(1319), TX(1326)}), AF_17324, listed({TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20254[] = {TX(1340), made(SHAPE(256), {Value(function(w1484, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_2126, undefined, t20254, uint32_t(2)); })}; call(P15_17317, undefined, t20253, uint32_t(4)); });
(void)({ const Value t20255[] = {TX(679), Value(0.0), made(SHAPE(205), {listed({TX(1296), TX(1319), TX(1326)}), AF_17324, listed({TX(1125), TX(501)}), Value(5.0)}), Value(function(w1485, "", 1, {}, 0))}; call(P15_17317, undefined, t20255, uint32_t(4)); });
(void)({ const Value t20256[] = {TX(1341), Value(0.0), made(SHAPE(257), {AF_17324, TX(1125), Value(3.0), Value(true)}), ({ const Value t20257[] = {listed({TX(1119), TX(1126), TX(1342)}), listed({listed({TX(117), Value(4.0), Value(7.0)}), listed({TX(1138), Value(2.0), Value(3.0)}), listed({TX(117), Value(4.0), Value(6.0)}), listed({TX(1129), Value(2.0), Value(3.0)})}), made(SHAPE(181), {TX(1343)})}; call(G.steps_2125, undefined, t20257, uint32_t(3)); })}; call(P15_17317, undefined, t20256, uint32_t(4)); });
(void)({ const Value t20258[] = {TX(1344), Value(1.0), made(SHAPE(258), {listed({TX(1296), TX(1323), TX(1319)}), AF_17324, TX(1145), Value(1.0), TX(1146)}), Value(function(w1491, "", 1, {}, 0))}; call(P15_17317, undefined, t20258, uint32_t(4)); });
(void)({ const Value t20259[] = {TX(1345), Value(1.0), made(SHAPE(179), {({ Arr* t20260 = array(2); spread(t20260, AF_17324); t20260->push(TX(509)); Value{t20260}; }), TX(501), Value(3.0)}), Value(function(w1495, "", 1, {}, 0))}; call(P15_17317, undefined, t20259, uint32_t(4)); });
Value moonhop_17327 = Value(function(w1496, "moonhop", 3, {}, 0));
Value CREW_17328 = made(SHAPE(259), {TX(1346), TX(1347), Value(1.0), TX(1348), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_17329 = listed({TX(1349), TX(1350), TX(1351), TX(1352), TX(1353)});
(void)({ const Value t20261[] = {TX(1354), Value(0.0), made(SHAPE(260), {JP_17325, TX(1125), TX(54), Value(3.4), Value(true)}), Value(function(w1497, "", 1, {CREW_17328}, 0))}; call(P15_17317, undefined, t20261, uint32_t(4)); });
(void)({ const Value t20262[] = {TX(1355), Value(0.0), made(SHAPE(260), {JP_17325, listed({TX(1125), TX(501)}), TX(54), Value(3.4), Value(true)}), Value(function(w1498, "", 1, {CREW_17328}, 0))}; call(P15_17317, undefined, t20262, uint32_t(4)); });
(void)({ const Value t20263[] = {TX(1356), Value(0.0), made(SHAPE(261), {JP_17325, TX(501), Value(true), Value(1.0)}), Value(function(w1499, "", 1, {}, 0))}; call(P15_17317, undefined, t20263, uint32_t(4)); });
(void)({ const Value t20264[] = {TX(1357), Value(1.0), made(SHAPE(179), {JP_17325, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1500, "", 1, {}, 0))}; call(P15_17317, undefined, t20264, uint32_t(4)); });
(void)({ const Value t20265[] = {TX(1358), Value(1.0), made(SHAPE(262), {Value(false), JP_17325, listed({TX(1125), TX(1116), TX(272)}), Value(4.6)}), Value(function(w1501, "", 1, {}, 0))}; call(P15_17317, undefined, t20265, uint32_t(4)); });
(void)({ const Value t20266[] = {TX(1359), Value(1.0), made(SHAPE(191), {JP_17325, TX(501), Value(3.0), Value(8.0)}), Value(function(w1507, "", 1, {KIMONO_17329}, 0))}; call(P15_17317, undefined, t20266, uint32_t(4)); });
(void)({ const Value t20267[] = {TX(1360), Value(0.0), made(SHAPE(263), {JP_17325, TX(501), Value(3.4), Value(false)}), Value(function(w1509, "", 1, {}, 0))}; call(P15_17317, undefined, t20267, uint32_t(4)); });
(void)({ const Value t20268[] = {TX(1361), Value(1.0), made(SHAPE(257), {JP_17325, listed({TX(501), TX(272)}), Value(2.4), Value(true)}), Value(function(w1514, "", 1, {}, 0))}; call(P15_17317, undefined, t20268, uint32_t(4)); });
(void)({ const Value t20269[] = {TX(1362), Value(0.0), made(SHAPE(257), {JP_17325, listed({TX(501), TX(1125)}), Value(3.0), Value(true)}), ({ const Value t20270[] = {listed({TX(1126), TX(1118), TX(1363)}), listed({listed({TX(617), Value(9.0), Value(15.0), made(SHAPE(180), {TX(1077), TX(617), Value((-25.0))})}), listed({TX(117), Value(2.0), Value(3.0)}), listed({TX(617), Value(6.0), Value(10.0), made(SHAPE(180), {TX(1077), TX(617), Value((-26.0))})}), listed({TX(1364), Value(1.7), Value(1.7)})}), made(SHAPE(264), {TX(78), TX(78)})}; call(G.steps_2125, undefined, t20270, uint32_t(3)); })}; call(P15_17317, undefined, t20269, uint32_t(4)); });
(void)({ const Value t20271[] = {TX(1365), Value(0.0), made(SHAPE(200), {JP_17325, listed({TX(501), TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20272[] = {TX(1366), made(SHAPE(221), {Value(0.6), Value(7.0)})}; call(G.beastBy_2126, undefined, t20272, uint32_t(2)); })}; call(P15_17317, undefined, t20271, uint32_t(4)); });
(void)({ const Value t20273[] = {TX(1367), Value(0.0), made(SHAPE(265), {JP_17325, listed({TX(501), TX(272)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t20274[] = {listed({TX(1135), TX(1368), TX(1126), TX(1165)}), listed({listed({TX(1122), Value(14.0), Value(24.0), made(SHAPE(180), {TX(1279), TX(1369), Value((-24.0))})}), listed({TX(499), Value(2.0), Value(3.0)}), listed({TX(1121), Value(3.0), Value(5.0), made(SHAPE(181), {TX(1074)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20274, uint32_t(3)); })}; call(P15_17317, undefined, t20273, uint32_t(4)); });
(void)({ const Value t20275[] = {TX(1370), Value(0.0), made(SHAPE(266), {JP_17325, listed({TX(1116), TX(272), TX(1125)}), TX(55), Value(3.4), Value(false)}), Value(function(w1515, "", 1, {}, 0))}; call(P15_17317, undefined, t20275, uint32_t(4)); });
(void)({ const Value t20276[] = {TX(1371), Value(0.0), made(SHAPE(267), {MO_17326, listed({TX(1125), TX(1116), TX(501)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1516, "", 1, {moonhop_17327}, 0))}; call(P15_17317, undefined, t20276, uint32_t(4)); });
(void)({ const Value t20277[] = {TX(1372), Value(1.0), made(SHAPE(268), {MO_17326, TX(1116), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1517, "", 1, {}, 0))}; call(P15_17317, undefined, t20277, uint32_t(4)); });
(void)({ const Value t20278[] = {TX(1373), Value(1.0), made(SHAPE(268), {MO_17326, TX(1116), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1518, "", 1, {}, 0))}; call(P15_17317, undefined, t20278, uint32_t(4)); });
(void)({ const Value t20279[] = {TX(1374), Value(0.0), made(SHAPE(268), {MO_17326, listed({TX(1116), TX(1125), TX(272)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t20280[] = {TX(1119), listed({listed({TX(1235), Value(4.0), Value(7.0)}), listed({TX(1375), Value(4.0), Value(6.0), made(SHAPE(181), {TX(178)})}), listed({TX(1376), Value(4.0), Value(6.0), made(SHAPE(181), {TX(1139)})}), listed({TX(925), Value(2.0), Value(3.0)})}), made(SHAPE(269), {made(SHAPE(270), {Value(0.8)})})}; call(G.steps_2125, undefined, t20280, uint32_t(3)); })}; call(P15_17317, undefined, t20279, uint32_t(4)); });
(void)({ const Value t20281[] = {TX(1377), Value(0.0), made(SHAPE(268), {MO_17326, listed({TX(501), TX(1125)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1519, "", 1, {}, 0))}; call(P15_17317, undefined, t20281, uint32_t(4)); });
return undefined;
}
// play 63858
Value f1329(Value a2_17348, Value home2_17349, Value S44_17340) { 
return ({ const Value t20422 = Value(function(w1330, "", 0, {S44_17340, a2_17348, home2_17349}, 0)); call(t20422, undefined, nullptr, uint32_t(0)); });
}
// function 65340
Value w1566(const Call& c) { (void)c;     Value a2_17856 = c[0]; 
(void)({ const Value t23724 = TX(925); set(a2_17856, NM(361), t23724, SITE(15095)); t23724; });
(void)({ const Value t23725 = TX(925); set(a2_17856, NM(723), t23725, SITE(15096)); t23725; });
return undefined;
}
// function 65541
Value w1599(const Call& c) { (void)c;     Value a2_17919 = c[0]; 
return ({ const Value t24113 = a2_17919; ({ const Value t24114[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t24113, NM(143), SITE(15383), t24114, uint32_t(2)); }); });
}
// function 65580
Value w1602(const Call& c) { (void)c;   const Value a2_17922 = c.fn->held_()[0];  Value q2_17927 = c[0]; 
return Value(!equal(q2_17927, a2_17922));
}
// function 65845
static Sleeper g1616(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_17969 = c.fn->held_()[0]; const Value s2_17966 = c.fn->held_()[1]; const Value S44_17965 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24753 = g_17969; ({ const Value t24754[] = {(less(s2_17966, Value(0.0), 1) ? Value((num(element(get(S44_17965, NM(603), SITE(15817)), 0.0)) - 4.0)) : add(element(get(S44_17965, NM(603), SITE(15818)), 1.0), Value(4.0))), get(g_17969, NM(493), SITE(15819)), made(SHAPE(270), {Value(4.4)})}; invoke(t24753, NM(1127), SITE(15820), t24754, uint32_t(3)); }); })});
(void)({ const bool t24755 = true; set(g_17969, NM(1135), Value(t24755), SITE(15821)); t24755; });
co_return undefined;
}
Value w1616(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1616(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66597
static Sleeper g1713(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18202 = c[0]; 
Value o_18203 = ({ const Value t26241 = S44_18202; ({ const Value t26242[] = {TX(1131), TX(13)}; invoke(t26241, NM(1129), SITE(16794), t26242, uint32_t(2)); }); }); Value d_18204 = ({ const Value t26243 = S44_18202; ({ const Value t26244[] = {({ const Value t26245[] = {S44_18202}; call(G.breed_2154, undefined, t26245, uint32_t(1)); }), o_18203, made(SHAPE(273), {Value(false)})}; invoke(t26243, NM(1130), SITE(16795), t26244, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26246 = o_18203; ({ const Value t26247[] = {Value((num(get(S44_18202, NM(7), SITE(16796))) - 2.0)), get(S44_18202, NM(493), SITE(16797))}; invoke(t26246, NM(1127), SITE(16798), t26247, uint32_t(2)); }); })});
(void)({ const bool t26248 = true; set(d_18204, NM(1132), Value(t26248), SITE(16799)); t26248; });
(void)({ const Value t26249 = TX(1209); set(o_18203, NM(361), t26249, SITE(16800)); t26249; });
{ double i_18205 = 0.0;
for (; (i_18205 < 4.0); (i_18205 = (i_18205 + 1.0))) {
{
(void)(co_await Each{({ const Value t26251 = d_18204; ({ const Value t26252[] = {({ Value t26255 = get(S44_18202, NM(7), SITE(16801)); add(t26255, ({ const Value t26253 = S44_18202; ({ const Value t26254[] = {Value((-3.0)), Value(4.0)}; invoke(t26253, NM(126), SITE(16802), t26254, uint32_t(2)); }); })); }), ({ Value t26258 = get(S44_18202, NM(493), SITE(16803)); add(t26258, ({ const Value t26256 = S44_18202; ({ const Value t26257[] = {Value((-0.3)), Value(0.3)}; invoke(t26256, NM(126), SITE(16804), t26257, uint32_t(2)); }); })); }), made(SHAPE(270), {({ const Value t26259 = S44_18202; ({ const Value t26260[] = {Value(2.5), Value(5.0)}; invoke(t26259, NM(126), SITE(16805), t26260, uint32_t(2)); }); })})}; invoke(t26251, NM(1127), SITE(16806), t26252, uint32_t(3)); }); })});
if (truthy(({ const Value t26261 = S44_18202; ({ const Value t26262[] = {Value(0.5)}; invoke(t26261, NM(124), SITE(16807), t26262, uint32_t(1)); }); }))) {
(void)({ const Value t26263[] = {S44_18202, d_18204, Value((-17.0))}; call(G.bark_2155, undefined, t26263, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t26264[] = {S44_18202, d_18204, Value(1.0)}; call(G.sniff_7500, undefined, t26264, uint32_t(3)); })});
(void)({ const bool t26265 = true; set(d_18204, NM(1132), Value(t26265), SITE(16808)); t26265; });
}
} }
(void)({ const Value t26266 = S44_18202; ({ const Value t26267[] = {TX(1672), Value((-20.0)), o_18203}; invoke(t26266, NM(1113), SITE(16809), t26267, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26268 = o_18203; ({ const Value t26269[] = {TX(1235), Value(1.4)}; invoke(t26268, NM(1131), SITE(16810), t26269, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26270 = d_18204; ({ const Value t26271[] = {add(get(o_18203, NM(7), SITE(16811)), Value(0.7)), Value((num(get(S44_18202, NM(493), SITE(16812))) - 0.1)), made(SHAPE(270), {Value(5.0)})}; invoke(t26270, NM(1127), SITE(16813), t26271, uint32_t(3)); }); })});
(void)({ const bool t26272 = false; set(d_18204, NM(1132), Value(t26272), SITE(16814)); t26272; });
(void)(co_await Each{({ const Value t26273 = o_18203; ({ const Value t26274[] = {TX(1569), Value(1.4)}; invoke(t26273, NM(1131), SITE(16815), t26274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26275 = o_18203; ({ const Value t26276[] = {Value((-1.0))}; invoke(t26275, NM(143), SITE(16816), t26276, uint32_t(1)); }); })});
co_return undefined;
}
Value w1713(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1713(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66671
Value w1725(const Call& c) { (void)c;     Value q2_18225 = c[0]; 
return Value(({ const bool t26389 = true; set(q2_18225, NM(1135), Value(t26389), SITE(16893)); t26389; }));
}
// function 67216
static Sleeper g1779(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18408 = c[0]; 
Value a2_18409 = ({ const Value t27604 = S44_18408; ({ const Value t27605[] = {({ const Value t27606 = S44_18408; ({ const Value t27607[] = {TX(1135), TX(1119), TX(1342), TX(1126)}; invoke(t27606, NM(1128), SITE(17673), t27607, uint32_t(4)); }); }), ({ const Value t27608 = S44_18408; ({ const Value t27609[] = {TX(13), TX(9)}; invoke(t27608, NM(1128), SITE(17674), t27609, uint32_t(2)); }); })}; invoke(t27604, NM(1129), SITE(17675), t27605, uint32_t(2)); }); });
(void)({ const Value t27610 = ({ 0.0; undefined; }); set(a2_18409, NM(84), t27610, SITE(17676)); t27610; });
(void)(co_await Each{({ const Value t27611 = a2_18409; ({ const Value t27612[] = {get(S44_18408, NM(7), SITE(17677)), get(S44_18408, NM(493), SITE(17678)), G.slow2_2145}; invoke(t27611, NM(1127), SITE(17679), t27612, uint32_t(3)); }); })});
for (Walk t27613(listed({TX(1178), TX(1494), ({ const Value t27614 = S44_18408; ({ const Value t27615[] = {TX(1429), TX(1507)}; invoke(t27614, NM(1128), SITE(17680), t27615, uint32_t(2)); }); }), TX(1178)})); t27613.next();) { Value p_18410 = t27613.now();
(void)(co_await Each{({ const Value t27616 = a2_18409; ({ const Value t27617[] = {p_18410, ({ const Value t27618 = S44_18408; ({ const Value t27619[] = {Value(3.0), Value(4.5)}; invoke(t27618, NM(126), SITE(17681), t27619, uint32_t(2)); }); })}; invoke(t27616, NM(1131), SITE(17682), t27617, uint32_t(2)); }); })});
}
if (truthy(({ const Value t27620 = S44_18408; ({ const Value t27621[] = {Value(0.5)}; invoke(t27620, NM(124), SITE(17683), t27621, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27622[] = {S44_18408, a2_18409, add(get(S44_18408, NM(7), SITE(17684)), Value(1.5)), Value(0.4)}; call(G.leap_7496, undefined, t27622, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t27623[] = {S44_18408, a2_18409, ({ const Value t27624 = S44_18408; ({ const Value t27625[] = {Value(6.0), Value(14.0)}; invoke(t27624, NM(126), SITE(17685), t27625, uint32_t(2)); }); })}; call(G.idle_7505, undefined, t27623, uint32_t(3)); })});
(void)(co_await Each{({ const Value t27626 = a2_18409; ({ const Value t27627[] = {Value(0.0), G.slow2_2145}; invoke(t27626, NM(143), SITE(17686), t27627, uint32_t(2)); }); })});
co_return undefined;
}
Value w1779(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1779(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67267
Value w1786(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18426 = c.fn->held_()[0];  Value q2_18430 = c[0]; Value i_18431 = c[1]; 
return ({ const Value t27749[] = {S44_18426, q2_18430, Value(({ double t27750 = (num(get(q2_18430, NM(7), SITE(17763))) - 0.12); (t27750 - (num(i_18431) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_18431) * 0.01)))}; call(G.lob_7495, undefined, t27749, uint32_t(5)); });
}
// function 67285
static Sleeper g1796(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18445 = c[0]; 
Value a2_18446 = ({ const Value t27792 = S44_18445; ({ const Value t27793[] = {({ const Value t27794 = S44_18445; ({ const Value t27795[] = {TX(53), TX(1168), TX(1342)}; invoke(t27794, NM(1128), SITE(17790), t27795, uint32_t(3)); }); }), TX(13)}; invoke(t27792, NM(1129), SITE(17791), t27793, uint32_t(2)); }); });
(void)({ const Value t27796 = TX(1436); set(a2_18446, NM(84), t27796, SITE(17792)); t27796; });
(void)(co_await Each{({ const Value t27797 = a2_18446; ({ const Value t27798[] = {Value((num(get(S44_18445, NM(7), SITE(17793))) - 1.4)), get(S44_18445, NM(493), SITE(17794)), G.slow2_2145}; invoke(t27797, NM(1127), SITE(17795), t27798, uint32_t(3)); }); })});
{ double i_18448 = 0.0;
for (; (i_18448 < 3.0); (i_18448 = (i_18448 + 1.0))) {
{
(void)(co_await Each{({ const Value t27800 = a2_18446; ({ const Value t27801[] = {TX(1235), ({ const Value t27802 = S44_18445; ({ const Value t27803[] = {Value(3.0), Value(5.0)}; invoke(t27802, NM(126), SITE(17796), t27803, uint32_t(2)); }); })}; invoke(t27800, NM(1131), SITE(17797), t27801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27804 = a2_18446; ({ const Value t27805[] = {TX(1129), Value(2.4)}; invoke(t27804, NM(1131), SITE(17798), t27805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27806 = a2_18446; ({ const Value t27807[] = {({ Value t27810 = get(a2_18446, NM(7), SITE(17799)); add(t27810, ({ const Value t27808 = S44_18445; ({ const Value t27809[] = {Value(0.7), Value(1.2)}; invoke(t27808, NM(126), SITE(17800), t27809, uint32_t(2)); }); })); }), get(S44_18445, NM(493), SITE(17801)), G.slow2_2145}; invoke(t27806, NM(1127), SITE(17802), t27807, uint32_t(3)); }); })});
}
} }
Value b_18447 = ({ const Value t27811 = S44_18445; ({ const Value t27812[] = {TX(1399), TX(9)}; invoke(t27811, NM(1129), SITE(17803), t27812, uint32_t(2)); }); });
(void)({ const Value t27813 = ({ 0.0; undefined; }); set(b_18447, NM(84), t27813, SITE(17804)); t27813; });
(void)(co_await Each{({ const Value t27814 = b_18447; ({ const Value t27815[] = {add(get(a2_18446, NM(7), SITE(17805)), Value(1.1)), get(S44_18445, NM(493), SITE(17806)), G.slow2_2145}; invoke(t27814, NM(1127), SITE(17807), t27815, uint32_t(3)); }); })});
(void)({ const double t27816 = (-1.0); set(b_18447, NM(370), Value(t27816), SITE(17808)); t27816; });
(void)({ const double t27817 = 1.0; set(a2_18446, NM(370), Value(t27817), SITE(17809)); t27817; });
(void)(co_await Each{({ const Value t27818 = S44_18445; ({ const Value t27819[] = {({ const Value t27820 = a2_18446; ({ const Value t27821[] = {TX(1375), Value(4.0)}; invoke(t27820, NM(1131), SITE(17810), t27821, uint32_t(2)); }); }), ({ const Value t27822 = b_18447; ({ const Value t27823[] = {TX(117), Value(4.0)}; invoke(t27822, NM(1131), SITE(17811), t27823, uint32_t(2)); }); })}; invoke(t27818, NM(292), SITE(17812), t27819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27824 = b_18447; ({ const Value t27825[] = {TX(1236), Value(1.6)}; invoke(t27824, NM(1131), SITE(17813), t27825, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27826 = S44_18445; ({ const Value t27827[] = {({ const Value t27828 = a2_18446; ({ const Value t27829[] = {Value(1.0), G.slow2_2145}; invoke(t27828, NM(143), SITE(17814), t27829, uint32_t(2)); }); }), ({ const Value t27830 = b_18447; ({ const Value t27831[] = {Value(1.0), G.slow2_2145}; invoke(t27830, NM(143), SITE(17815), t27831, uint32_t(2)); }); })}; invoke(t27826, NM(292), SITE(17816), t27827, uint32_t(2)); }); })});
co_return undefined;
}
Value w1796(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1796(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leash 70523
Value f1921(Value K2_18929, Value P15_18930, Value a2_18931) { Globals& G = *now_; 
Value o_18932 = get(a2_18931, NM(1163), SITE(19295)); double m3_18933 = ({ Value t29957 = get(K2_18929, NM(116), SITE(19296)); (num(t29957) / num(({ Value t29956 = get(o_18932, NM(493), SITE(19297)); add(t29956, get(K2_18929, NM(587), SITE(19298))); }))); }); Value B14_18934 = ({ Value t29958 = G.BEASTS_1948; element(t29958, get(a2_18931, NM(1152), SITE(19299))); }); Value k_18935 = ({ const Value t29959 = get(o_18932, NM(152), SITE(19300)); truthy(t29959) ? t29959 : Value(1.0); }); Value x02_18936 = ({ Value t29963 = ({ const Value t29960 = K2_18929; ({ const Value t29961[] = {({ Value t29962 = get(P15_18930, NM(103), SITE(19301)); add(t29962, get(o_18932, NM(7), SITE(19302))); }), get(o_18932, NM(493), SITE(19303))}; invoke(t29960, NM(592), SITE(19304), t29961, uint32_t(2)); }); }); add(t29963, Value((((num(get(o_18932, NM(370), SITE(19305))) * 0.12) * m3_18933) * num(k_18935)))); }); double y02_18937 = ({ Value t29969 = ({ const Value t29964 = K2_18929; ({ const Value t29965[] = {({ const Value t29966 = get(K2_18929, NM(500), SITE(19306)); ({ const Value t29967[] = {({ Value t29968 = get(P15_18930, NM(103), SITE(19307)); add(t29968, get(o_18932, NM(7), SITE(19308))); })}; invoke(t29966, NM(42), SITE(19309), t29967, uint32_t(1)); }); }), get(o_18932, NM(493), SITE(19310))}; invoke(t29964, NM(593), SITE(19311), t29965, uint32_t(2)); }); }); (num(t29969) - ((0.92 * m3_18933) * num(k_18935))); }); Value x12_18938 = ({ Value t29974 = ({ const Value t29970 = K2_18929; ({ const Value t29971[] = {({ Value t29972 = get(P15_18930, NM(103), SITE(19312)); add(t29972, get(a2_18931, NM(7), SITE(19313))); }), get(a2_18931, NM(493), SITE(19314))}; invoke(t29970, NM(592), SITE(19315), t29971, uint32_t(2)); }); }); add(t29974, Value(((({ Value t29973 = get(a2_18931, NM(370), SITE(19316)); (num(t29973) * num(get(B14_18934, NM(227), SITE(19317)))); }) * 0.4) * m3_18933))); }); double y12_18939 = ({ Value t29980 = ({ const Value t29975 = K2_18929; ({ const Value t29976[] = {({ const Value t29977 = get(K2_18929, NM(500), SITE(19318)); ({ const Value t29978[] = {({ Value t29979 = get(P15_18930, NM(103), SITE(19319)); add(t29979, get(a2_18931, NM(7), SITE(19320))); })}; invoke(t29977, NM(42), SITE(19321), t29978, uint32_t(1)); }); }), get(a2_18931, NM(493), SITE(19322))}; invoke(t29975, NM(593), SITE(19323), t29976, uint32_t(2)); }); }); (num(t29980) - ((num(get(B14_18934, NM(227), SITE(19324))) * 0.74) * m3_18933)); });
(void)({ const Value t29981 = get(K2_18929, NM(186), SITE(19325)); invoke(t29981, NM(119), SITE(19326), nullptr, uint32_t(0)); });
(void)({ const Value t29982 = get(K2_18929, NM(186), SITE(19327)); ({ const Value t29983[] = {x02_18936, Value(y02_18937)}; invoke(t29982, NM(326), SITE(19328), t29983, uint32_t(2)); }); });
(void)({ const Value t29984 = get(K2_18929, NM(186), SITE(19329)); ({ const Value t29985[] = {Value((num(add(x02_18936, x12_18938)) / 2.0)), add(({ const Value t29986[] = {Value(y02_18937), Value(y12_18939)}; call(G.max9_2189, undefined, t29986, uint32_t(2)); }), Value((0.1 * m3_18933))), x12_18938, Value(y12_18939)}; invoke(t29984, NM(327), SITE(19330), t29985, uint32_t(4)); }); });
(void)({ Value t29992 = get(K2_18929, NM(186), SITE(19332)); ({ const Value t29991 = ({ const Value t29988 = ({ const Value t29987[] = {K2_18929}; call(G.toner_2208, undefined, t29987, uint32_t(1)); }); ({ const Value t29989[] = {({ const Value t29990 = get(a2_18931, NM(1133), SITE(19331)); truthy(t29990) ? t29990 : TX(1158); })}; call(t29988, undefined, t29989, uint32_t(1)); }); }); set(t29992, NM(289), t29991, SITE(19333)); t29991; }); });
(void)({ Value t29995 = get(K2_18929, NM(186), SITE(19334)); ({ const Value t29994 = ({ const Value t29993[] = {Value(1.0), Value((0.022 * m3_18933))}; call(G.max9_2189, undefined, t29993, uint32_t(2)); }); set(t29995, NM(290), t29994, SITE(19335)); t29994; }); });
(void)({ const Value t29996 = get(K2_18929, NM(186), SITE(19336)); invoke(t29996, NM(291), SITE(19337), nullptr, uint32_t(0)); });
return undefined;
}
// verge2 79342
Value w2111(const Call& c) { (void)c;     Value world_20923 = c[0]; Value s2_20924 = c[1]; Value t33841 = c[2]; if (t33841.undef()) t33841 = Value(object()); const Value t33842 = t33841; needObject(t33842); Value t33843 = get(t33842, NM(613), SITE(21731)); if (t33843.undef()) t33843 = Value(0.0); Value white2_20925 = t33843; Value t33844 = get(t33842, NM(754), SITE(21732)); if (t33844.undef()) t33844 = Value(0.0); Value wet7_20926 = t33844; 
Value L5_20927 = get(world_20923, NM(104), SITE(21733));
if (truthy(({ const Value t33847 = get(L5_20927, NM(634), SITE(21734)); !truthy(t33847) ? t33847 : Value(!truthy(({ const Value t33845 = L5_20927; ({ const Value t33846[] = {world_20923, s2_20924}; invoke(t33845, NM(634), SITE(21735), t33846, uint32_t(2)); }); }))); }))) {
return TX(452);
}
if (less(white2_20925, Value(0.3), 1)) {
return TX(1950);
}
Value R6_20928 = ({ const Value t33848 = world_20923; ({ const Value t33849[] = {s2_20924}; invoke(t33848, NM(690), SITE(21736), t33849, uint32_t(1)); }); });
if (truthy(get(R6_20928, NM(1407), SITE(21737)))) {
return ((less(wet7_20926, Value(0.5), 1) && !equal(get(R6_20928, NM(1407), SITE(21739)), TX(641))) ? TX(1951) : get(R6_20928, NM(1407), SITE(21738)));
}
if (truthy(get(R6_20928, NM(744), SITE(21740)))) {
return (equal(get(L5_20927, NM(80), SITE(21744)), TX(48)) ? TX(641) : (less(wet7_20926, Value(0.5), 1) ? TX(1951) : (truthy(({ const bool t33852 = equal(get(L5_20927, NM(80), SITE(21741)), TX(493)); !t33852 ? Value(t33852) : ({ const Value t33850 = regex(TX(1954), "i"); ({ const Value t33851[] = {get(R6_20928, NM(91), SITE(21742))}; invoke(t33850, NM(72), SITE(21743), t33851, uint32_t(1)); }); }); })) ? TX(1952) : TX(1953))));
}
if (truthy(({ const Value t33856 = get(R6_20928, NM(1408), SITE(21745)); truthy(t33856) ? t33856 : ({ const Value t33855 = ({ const Value t33853 = regex(TX(1955), "i"); ({ const Value t33854[] = {get(R6_20928, NM(91), SITE(21746))}; invoke(t33853, NM(72), SITE(21747), t33854, uint32_t(1)); }); }); !truthy(t33855) ? t33855 : Value(equal(get(L5_20927, NM(80), SITE(21748)), TX(47))); }); }))) {
return TX(1952);
}
return (less(wet7_20926, Value(0.5), 1) ? TX(1951) : TX(1116));
}
// e1 79856
Value f2140(Value X_21113, Value world_21088, Value noise4_21097, Value sd_21101, Value calm2_21107) { Globals& G = *now_; 
return ({ Value t34256 = ({ Value t34254 = add(({ const Value t34250[] = {({ const Value t34251 = world_21088; ({ const Value t34252[] = {X_21113}; invoke(t34251, NM(497), SITE(22070), t34252, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34250, uint32_t(1)); }), Value(0.3)); add(t34254, Value((0.6 * num(({ const Value t34253[] = {sd_21101, Value(1743.0), Value((num(X_21113) / 8.0))}; call(noise4_21097, undefined, t34253, uint32_t(3)); }))))); }); add(t34256, Value(((0.3 * num(({ const Value t34255[] = {sd_21101, Value(1744.0), Value((num(X_21113) / 2.1))}; call(noise4_21097, undefined, t34255, uint32_t(3)); }))) * num(calm2_21107)))); });
}
Value w2140(const Call& c) { (void)c; const Value world_21088 = c.fn->held_()[0]; const Value noise4_21097 = c.fn->held_()[1]; const Value sd_21101 = c.fn->held_()[2]; const Value calm2_21107 = c.fn->held_()[3]; return Value(f2140(c[0], world_21088, noise4_21097, sd_21101, calm2_21107)); }
// show4 82869
Value f2284(Value q2_22514, Box* f3_22042, Box* dz_22034, Box* PX_22057, Box* PY_22058, Value world_22023, Box* airy2_22120, Box* tone3_22122, Box* L5_22079, Value MATS_22109, Value line__22119, Box* win3_22101, Box* c2_22021, Box* time_22036, Box* bot_22055, Box* big4_22126, Box* here3_22049, Box* land2_22039, Box* turn8_22038, Value box11_22022, Box* right2_22056, Box* hour_22097, Box* k_22041, Box* rests_22025, Box* carX_22052, Box* s2_22044, Value st6_22024, Box* yh_22054, Box* H0_22051, Box* ground8_22115, Box* gone__22037, Box* keep4_22133, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* v_22031, Box* vel_22030, Box* X0_22157, Box* X1_22158, Box* line10_22118, Box* pale2_22117, Box* white2_22073, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* frost_22112, Box* dry6_22113, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129, Box* SOFT11_22082, Box* LEAFS2_22107, Box* WX_22080, Box* note2_22127, Box* snowy7_22111, Box* mo_22028, Box* need3_22087, Box* LIT6_22164, Box* facing_22066, Box* w_22026) { 
if (truthy(get(q2_22514, NM(451), SITE(24172)))) { (void)({ const Value t37676 = q2_22514; invoke(t37676, NM(451), SITE(24173), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_22514, NM(478), SITE(24174)))) { (void)f2415(q2_22514, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, airy2_22120, tone3_22122, L5_22079, MATS_22109, line__22119, win3_22101, c2_22021, time_22036, bot_22055, big4_22126, here3_22049, land2_22039, turn8_22038, box11_22022, right2_22056, hour_22097, k_22041, carX_22052, s2_22044, st6_22024, yh_22054, H0_22051, ground8_22115, gone__22037, keep4_22133, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, X0_22157, X1_22158, line10_22118, pale2_22117, white2_22073, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129);
 } else { (void)f2437(q2_22514, rests_22025, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, land2_22039, line10_22118, airy2_22120, tone3_22122, L5_22079, c2_22021, SOFT11_22082, herd_22250, time_22036, here3_22049, dust2_22251, veh_22292, turn8_22038, white2_22073, blinkOn_22252, folk4_22246, looks_22245, RG_22035, v_22031, s2_22044, frost_22112, LEAFS2_22107, stroll2_22247, st6_22024, carX_22052, yh_22054, H0_22051, keep4_22133, big4_22126, sunX_22063, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, lives_22242, animal_22248, headlamp_22294, near15_22173, clearOf_22180, kit__22129, WX_22080, note2_22127, gone__22037, snowy7_22111, mo_22028, need3_22087, LIT6_22164, facing_22066, w_22026);
 }
 }
return undefined;
}
// frontwalls 82875
Value f2286(Value world_22023, Value P15_22160, Value V5_22161, double M7_22159, double dX_22156, Box* sunD_22062, Value FRONT4_22171, Box* eye5_22050, Box* f3_22042, Box* bot_22055, Box* yh_22054, Box* dz_22034, Box* X0_22157, Box* PX_22057, Box* PY_22058, Box* ground8_22115, Box* c2_22021, Box* rock3_22116, Box* carX_22052, Box* s2_22044, Box* H0_22051) { Globals& G = *now_; 
Value id_22516 = get(get(world_22023, NM(104), SITE(24175)), NM(80), SITE(24176)); bool wet__22517 = (equal(id_22516, TX(509)) || equal(id_22516, TX(560))); Value from4_22518 = ({ const Value t37680 = element(G.STEEP__2622, id_22516); truthy(t37680) ? t37680 : Value(0.84); }); Value warm__22519 = f2285(id_22516, rock3_22116, ground8_22115);
for (Walk t37681(listed({Value((-1.0)), Value(1.0)})); t37681.next();) { Value way4_22522 = t37681.now();
{
Value runs5_22523 = Value(array());
double run9_22524 = (-1.0); double last4_22525 = (-1.0);
{ double i_22533 = 1.0;
for (; (i_22533 <= M7_22159); (i_22533 = (i_22533 + 1.0))) {
{
bool on14_22534 = (((i_22533 < M7_22159) && less(element(V5_22161, i_22533), Value(1.2), 1)) && less(Value(((({ double t37683 = f2287(Value((i_22533 + 1.0)), P15_22160, V5_22161); (t37683 - f2287(Value((i_22533 - 1.0)), P15_22160, V5_22161)); }) / (2.0 * dX_22156)) * num(way4_22522))), from4_22518, 1));
if (on14_22534) {
{
if ((run9_22524 < 0.0)) {
(void)(run9_22524 = i_22533);
}
(void)(last4_22525 = i_22533);
}
} else {
if (((run9_22524 >= 0.0) && ((i_22533 >= M7_22159) || ((({ double t37684 = i_22533; (t37684 - last4_22525); }) * dX_22156) > 7.0)))) {
{
if (((({ double t37685 = last4_22525; (t37685 - run9_22524); }) * dX_22156) > 3.0)) {
(void)({ const Value t37686 = runs5_22523; ({ const Value t37687[] = {listed({Value(run9_22524), Value(last4_22525)})}; invoke(t37686, NM(2), SITE(24177), t37687, uint32_t(1)); }); });
}
(void)(run9_22524 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22523, SITE(24178)))) {
continue;
}
double lit8_22526 = (0.955 - ({ double t37689 = (0.095 * num(way4_22522)); (t37689 * num(({ const Value t37688[] = {Value(std::sin(num(sunD_22062->v)))}; call(G.sunLean_1152, undefined, t37688, uint32_t(1)); }))); })); Value za_22527 = FRONT4_22171; Value zc_22528 = ({ const Value t37690[] = {Value(((({ double t37691 = (num(eye5_22050->v) * num(f3_22042->v)); (t37691 / Jmax(1.0, (num(bot_22055->v) - num(yh_22054->v)))); }) - num(dz_22034->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_264, undefined, t37690, uint32_t(3)); }); double m3_22529 = (num(f3_22042->v) / num(add(za_22527, dz_22034->v)));
for (Walk t37692((wet__22517 ? listed({listed({Value(0.0), warm__22519})}) : listed({listed({Value(1.9), ({ const Value t37694[] = {({ const Value t37695[] = {warm__22519, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2555, undefined, t37695, uint32_t(3)); }), ground8_22115->v, Value(0.25)}; call(G.mixc3_2555, undefined, t37694, uint32_t(3)); })}), listed({Value(0.8), warm__22519})}))); t37692.next();) { const Value t37693 = listOf(t37692.now()); Value k2_22541 = element(t37693, 0.0); Value col_22542 = element(t37693, 1.0);
{
(void)({ const Value t37696 = c2_22021->v; invoke(t37696, NM(119), SITE(24179), nullptr, uint32_t(0)); });
for (Walk t37697(runs5_22523); t37697.next();) { const Value t37698 = listOf(t37697.now()); Value p_22543 = element(t37698, 0.0); Value q2_22544 = element(t37698, 1.0);
{
{ Value i_22546 = p_22543;
for (; less(i_22546, q2_22544, 2); (i_22546 = Value((num(i_22546) + 1.0)))) {
(void)({ const Value t37700 = c2_22021->v; const Value t37701 = element(t37700, (equal(i_22546, p_22543) ? TX(258) : TX(257))); ({ Arr* t37702 = array(1); spread(t37702, f2289(i_22546, k2_22541, PX_22057, X0_22157, dX_22156, za_22527, PY_22058, m3_22529, carX_22052, s2_22044, f3_22042, dz_22034, P15_22160, V5_22161, yh_22054, H0_22051, way4_22522, world_22023)); const Value t37702r = call(t37701, t37700, t37702->a, uint32_t(t37702->n)); keep(t37702); t37702r; }); });
} }

(void)f2291(q2_22544, 1.0, false, k2_22541, m3_22529, c2_22021, world_22023, X0_22157, dX_22156, PX_22057, za_22527, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, P15_22160, V5_22161, yh_22054, H0_22051, way4_22522, zc_22528);
{ Value i_22558 = q2_22544;
for (; less(i_22558, p_22543, 3); (i_22558 = Value((num(i_22558) - 1.0)))) {
(void)({ const Value t37704 = c2_22021->v; ({ Arr* t37705 = array(1); spread(t37705, f2290(i_22558, k2_22541, PX_22057, X0_22157, dX_22156, zc_22528, way4_22522, m3_22529, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, P15_22160, V5_22161, yh_22054, H0_22051)); const Value t37705r = invoke(t37704, NM(276), SITE(24180), t37705->a, uint32_t(t37705->n)); keep(t37705); t37705r; }); });
} }
(void)f2291(p_22543, (-1.0), true, k2_22541, m3_22529, c2_22021, world_22023, X0_22157, dX_22156, PX_22057, za_22527, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, P15_22160, V5_22161, yh_22054, H0_22051, way4_22522, zc_22528);
(void)({ const Value t37706 = c2_22021->v; invoke(t37706, NM(277), SITE(24181), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37711 = c2_22021->v; ({ const Value t37710 = ({ const Value t37707[] = {({ const Value t37708 = col_22542; ({ const Value t37709[] = {Value(function(w2292, "", 1, {Value(lit8_22526)}, 2))}; invoke(t37708, NM(16), SITE(24182), t37709, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t37707, uint32_t(1)); }); set(t37711, NM(27), t37710, SITE(24183)); t37710; }); });
(void)({ const Value t37712 = c2_22021->v; invoke(t37712, NM(204), SITE(24184), nullptr, uint32_t(0)); });
}
}
for (Walk t37713(listed({Value(0.0), Value(1.0)})); t37713.next();) { Value dark5_22560 = t37713.now();
{
(void)({ const Value t37714 = c2_22021->v; invoke(t37714, NM(119), SITE(24185), nullptr, uint32_t(0)); });
for (Walk t37715(runs5_22523); t37715.next();) { const Value t37716 = listOf(t37715.now()); Value p_22561 = element(t37716, 0.0); Value q2_22562 = element(t37716, 1.0);
{ Value i_22563 = p_22561;
for (; less(i_22563, q2_22562, 0); (i_22563 = Value((num(i_22563) + 1.0)))) {
{ double e_22564 = 0.0;
for (; (e_22564 < 3.0); (e_22564 = (e_22564 + 1.0))) {
{
double g_22565 = ({ double t37719 = (Jround((num(add(X0_22157->v, Value((num(i_22563) * dX_22156)))) / dX_22156)) * 4.0); (t37719 + e_22564); }); Value h5_22566 = ({ const Value t37720[] = {get(world_22023, NM(492), SITE(24186)), Value(1763.0), Value(g_22565)}; call(G.hash_268, undefined, t37720, uint32_t(3)); });
if ((truthy(dark5_22560) ? less(h5_22566, Value(0.22), 1) : less(h5_22566, Value(0.86), 0))) {
continue;
}
double u_22567 = (num(({ double t37722 = e_22564; add(Value(t37722), ({ const Value t37721[] = {get(world_22023, NM(492), SITE(24187)), Value(1764.0), Value(g_22565)}; call(G.hash_268, undefined, t37721, uint32_t(3)); })); })) / 3.0); double u1_22568 = Jmin(1.0, ((u_22567 + 0.12) + (0.3 * num(({ const Value t37723[] = {get(world_22023, NM(492), SITE(24188)), Value(1765.0), Value(g_22565)}; call(G.hash_268, undefined, t37723, uint32_t(3)); }))))); Value A4_22569 = f2289(i_22563, undefined, PX_22057, X0_22157, dX_22156, za_22527, PY_22058, m3_22529, carX_22052, s2_22044, f3_22042, dz_22034, P15_22160, V5_22161, yh_22054, H0_22051, way4_22522, world_22023); Value B15_22570 = f2289(add(i_22563, Value(1.0)), undefined, PX_22057, X0_22157, dX_22156, za_22527, PY_22058, m3_22529, carX_22052, s2_22044, f3_22042, dz_22034, P15_22160, V5_22161, yh_22054, H0_22051, way4_22522, world_22023); Value C7_22571 = f2290(add(i_22563, Value(1.0)), Value(0.0), PX_22057, X0_22157, dX_22156, zc_22528, way4_22522, m3_22529, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, P15_22160, V5_22161, yh_22054, H0_22051); Value E2_22572 = f2290(i_22563, Value(0.0), PX_22057, X0_22157, dX_22156, zc_22528, way4_22522, m3_22529, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, P15_22160, V5_22161, yh_22054, H0_22051);
(void)({ const Value t37724 = c2_22021->v; ({ Arr* t37725 = array(1); spread(t37725, f2293(A4_22569, E2_22572, Value(u_22567))); const Value t37725r = invoke(t37724, NM(326), SITE(24189), t37725->a, uint32_t(t37725->n)); keep(t37725); t37725r; }); });
(void)({ const Value t37726 = c2_22021->v; ({ Arr* t37727 = array(1); spread(t37727, f2293(A4_22569, E2_22572, Value(u1_22568))); const Value t37727r = invoke(t37726, NM(276), SITE(24190), t37727->a, uint32_t(t37727->n)); keep(t37727); t37727r; }); });
(void)({ const Value t37728 = c2_22021->v; ({ Arr* t37729 = array(1); spread(t37729, f2293(B15_22570, C7_22571, ({ const Value t37730[] = {Value(u_22567), Value(u1_22568), Value((0.3 + (0.4 * num(h5_22566))))}; call(G.mix3_265, undefined, t37730, uint32_t(3)); }))); const Value t37729r = invoke(t37728, NM(276), SITE(24191), t37729->a, uint32_t(t37729->n)); keep(t37729); t37729r; }); });
(void)({ const Value t37731 = c2_22021->v; invoke(t37731, NM(277), SITE(24192), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t37736 = c2_22021->v; ({ const Value t37735 = ({ const Value t37732[] = {({ const Value t37733 = warm__22519; ({ const Value t37734[] = {Value(function(w2294, "", 1, {Value(lit8_22526), dark5_22560}, 2))}; invoke(t37733, NM(16), SITE(24193), t37734, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_2554, undefined, t37732, uint32_t(2)); }); set(t37736, NM(27), t37735, SITE(24194)); t37735; }); });
(void)({ const Value t37737 = c2_22021->v; invoke(t37737, NM(204), SITE(24195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37738 = c2_22021->v; invoke(t37738, NM(119), SITE(24196), nullptr, uint32_t(0)); });
for (Walk t37739(runs5_22523); t37739.next();) { const Value t37740 = listOf(t37739.now()); Value p_22578 = element(t37740, 0.0); Value q2_22579 = element(t37740, 1.0);
{ Value i_22580 = p_22578;
for (; less(i_22580, q2_22579, 2); (i_22580 = Value((num(i_22580) + 1.0)))) {
{
double k2_22581 = Jround((num(add(X0_22157->v, Value((num(i_22580) * dX_22156)))) / dX_22156)); Value h5_22582 = ({ const Value t37742[] = {get(world_22023, NM(492), SITE(24197)), Value(1762.0), Value(k2_22581)}; call(G.hash_268, undefined, t37742, uint32_t(3)); });
if (less(h5_22582, Value(0.1), 1)) {
continue;
}
const Value t37743 = listOf(f2289(i_22580, undefined, PX_22057, X0_22157, dX_22156, za_22527, PY_22058, m3_22529, carX_22052, s2_22044, f3_22042, dz_22034, P15_22160, V5_22161, yh_22054, H0_22051, way4_22522, world_22023)); Value x_22583 = element(t37743, 0.0); Value y_22584 = element(t37743, 1.0); double t_22585 = (24.0 + (300.0 * num(h5_22582)));
(void)({ const Value t37744 = c2_22021->v; ({ const Value t37745[] = {x_22583, add(y_22584, Value((50.0 * num(h5_22582))))}; invoke(t37744, NM(326), SITE(24198), t37745, uint32_t(2)); }); });
(void)({ const Value t37746 = c2_22021->v; ({ const Value t37747[] = {({ Value t37748 = add(x_22583, Value(((num(way4_22522) * t_22585) * 0.1))); add(t37748, Value((30.0 * (num(h5_22582) - 0.05)))); }), add(y_22584, Value((t_22585 * 0.55)))}; invoke(t37746, NM(276), SITE(24199), t37747, uint32_t(2)); }); });
(void)({ const Value t37749 = c2_22021->v; ({ const Value t37750[] = {add(x_22583, Value(((num(way4_22522) * t_22585) * 0.2))), add(y_22584, Value(t_22585))}; invoke(t37749, NM(276), SITE(24200), t37750, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37755 = c2_22021->v; ({ const Value t37754 = ({ const Value t37751[] = {({ const Value t37752 = warm__22519; ({ const Value t37753[] = {Value(function(w2295, "", 1, {Value(lit8_22526)}, 2))}; invoke(t37752, NM(16), SITE(24201), t37753, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_2554, undefined, t37751, uint32_t(2)); }); set(t37755, NM(289), t37754, SITE(24202)); t37754; }); });
(void)({ const double t37756 = 1.0; set(c2_22021->v, NM(290), Value(t37756), SITE(24203)); t37756; });
(void)({ const Value t37757 = c2_22021->v; invoke(t37757, NM(291), SITE(24204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tarOf 83185
Value f2318(Box* frost_22112, Box* L5_22079, Box* snowy7_22111, Box* white2_22073) { Globals& G = *now_; 
return ({ const Value t38170[] = {f2588(({ const Value t38171 = L5_22079->v; ({ const Value t38172[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38171, NM(193), SITE(24396), t38172, uint32_t(1)); }); }), Value(0.3), snowy7_22111, white2_22073), get(L5_22079->v, NM(49), SITE(24397)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22079->v, NM(607), SITE(24398)))))))}; call(G.mixc3_2555, undefined, t38170, uint32_t(3)); });
}
// function 83996
Value w2390(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23315 = c.fn->held_()[0]; Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23316 = c.fn->held_()[2]; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_23259 = num(c.fn->held_()[4]);  Value i_23344 = c[0]; 
if (truthy(get(element(l_23315, i_23344), NM(53), SITE(25146)))) {
{
if (truthy(WX_22080->v)) {
(void)(G.BEND_2670 = ({ const Value t39551 = WX_22080->v; ({ const Value t39552[] = {element(l_23315, add(i_23344, Value(1.0))), element(l_23315, add(i_23344, Value(4.0))), name_23316}; invoke(t39551, NM(708), SITE(25147), t39552, uint32_t(3)); }); }));
}
for (Walk t39553(get(element(l_23315, i_23344), NM(53), SITE(25148))); t39553.next();) { Value q2_23345 = t39553.now();
(void)({ const Value t39554[] = {c2_22021->v, q2_23345, element(l_23315, add(i_23344, Value(1.0))), element(l_23315, add(i_23344, Value(2.0))), element(l_23315, add(i_23344, Value(3.0))), Value((1.0 + (blur3_23259 / ((num(element(l_23315, add(i_23344, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2672, undefined, t39554, uint32_t(6)); });
}
}
}
return undefined;
}
// inner 84047
Value f2395(Value l_23360, Value name_23361, Value paint4_23362, Value leaf4_23363, Value z_23364, double crisp_23365, Box* c2_22021, Box* L5_22079, Box* airy2_22120, Box* WX_22080, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
double s0_23367 = f2396(0.0, l_23360);
{ double i_23379 = 5.0;
for (; ({ double t39575 = i_23379; less(Value(t39575), lengthOf(l_23360, SITE(25158)), 0); }); (void)(i_23379 = (i_23379 + 5.0))) {
if (!(f2396(i_23379, l_23360) == s0_23367)) {
{
Value parts5_23380 = construct(global(NM(679), SITE(25159)), nullptr, uint32_t(0));
{ double e_23381 = 0.0;
for (; ({ double t39577 = e_23381; less(Value(t39577), lengthOf(l_23360, SITE(25160)), 0); }); (void)(e_23381 = (e_23381 + 5.0))) {
{
double k2_23382 = f2396(e_23381, l_23360);
if ((k2_23382 > 0.0)) {
(void)({ const Value t39585 = ({ const Value t39584 = ({ const Value t39578 = parts5_23380; ({ const Value t39579[] = {Value(k2_23382)}; invoke(t39578, NM(75), SITE(25161), t39579, uint32_t(1)); }); }); truthy(t39584) ? t39584 : ({ const Value t39582 = ({ const Value t39580 = parts5_23380; ({ const Value t39581[] = {Value(k2_23382), Value(array())}; invoke(t39580, NM(76), SITE(25162), t39581, uint32_t(2)); }); }); ({ const Value t39583[] = {Value(k2_23382)}; invoke(t39582, NM(75), SITE(25163), t39583, uint32_t(1)); }); }); }); ({ const Value t39586[] = {element(l_23360, e_23381), element(l_23360, (e_23381 + 1.0)), element(l_23360, (e_23381 + 2.0)), element(l_23360, (e_23381 + 3.0)), element(l_23360, (e_23381 + 4.0))}; invoke(t39585, NM(2), SITE(25164), t39586, uint32_t(5)); }); });
}
}
} }
for (Walk t39587(({ const Value t39588 = parts5_23380; invoke(t39588, NM(1411), SITE(25165), nullptr, uint32_t(0)); })); t39587.next();) { Value p_23383 = t39587.now();
(void)f2395(p_23383, name_23361, paint4_23362, leaf4_23363, z_23364, crisp_23365, c2_22021, L5_22079, airy2_22120, WX_22080, st6_22024, here3_22049);
}
return undefined;
}
}
} }
Value P16_23368 = ({ const Value t39589 = global(NM(50), SITE(25166)); ({ const Value t39590[] = {c2_22021->v}; invoke(t39589, NM(543), SITE(25167), t39590, uint32_t(1)); }); }); Value move__23369 = ({ const Value t39591 = get(P16_23368, NM(326), SITE(25168)); truthy(t39591) ? t39591 : get(c2_22021->v, NM(326), SITE(25169)); }); Value line_2_23370 = ({ const Value t39592 = get(P16_23368, NM(276), SITE(25170)); truthy(t39592) ? t39592 : get(c2_22021->v, NM(276), SITE(25171)); });
double day17_23371 = (0.28 + (0.72 * num(get(L5_22079->v, NM(576), SITE(25172))))); Value sun_23372 = ({ const Value t39593[] = {Value((0.45 + (0.55 * ({ Value t39595 = get(L5_22079->v, NM(575), SITE(25173)); Jmax(num(t39595), ({ const double t39594 = (0.7 * num(get(L5_22079->v, NM(585), SITE(25174)))); truthy(t39594) ? t39594 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t39593, uint32_t(1)); }); Value big5_23374 = ({ const Value t39596 = l_23360; ({ const Value t39597[] = {Value(function(w2398, "", 3, {l_23360}, 2)), Value(0.0)}; invoke(t39596, NM(132), SITE(25175), t39597, uint32_t(2)); }); }); double A4_23375 = ({ double t39598 = ((crisp_23365 * num(f2397(big5_23374))) * day17_23371); (t39598 * (1.0 - f2590(z_23364, st6_22024, here3_22049))); });
if ((A4_23375 < 0.03)) {
return undefined;
}

if (((crisp_23365 * num(f2397(big5_23374))) <= 0.85)) {
(void)({ Value t39599 = Value(function(w2401, "", 1, {}, 2)); f2399(t39599, paint4_23362, (crisp_23365 * num(f2397(big5_23374))), 22.0, c2_22021, l_23360, name_23361, WX_22080, line_2_23370, move__23369); });
} else {
{
(void)({ Value t39602 = c2_22021->v; ({ const Value t39601 = ({ const Value t39600[] = {paint4_23362, Value((crisp_23365 * num(f2397(big5_23374))))}; call(G.css2_2554, undefined, t39600, uint32_t(2)); }); set(t39602, NM(27), t39601, SITE(25176)); t39601; }); });
{ Box* i_23404 = box(Value(0.0));
for (bool t39603 = false;; t39603 = true) { if (t39603) { i_23404 = box(i_23404->v); (void)(i_23404->v = add(i_23404->v, Value(5.0)));
 } if (!({ Value t39604 = i_23404->v; less(t39604, lengthOf(l_23360, SITE(25177)), 0); })) break;
{
Value T7_23405 = element(l_23360, add(i_23404->v, Value(3.0))); Value X_23406 = element(l_23360, add(i_23404->v, Value(1.0))); Value Y2_23407 = element(l_23360, add(i_23404->v, Value(2.0))); Value w2_23408 = ({ const Value t39605[] = {name_23361, element(l_23360, i_23404->v)}; call(G.workOf_284, undefined, t39605, uint32_t(2)); });
if ((!truthy(w2_23408) || !truthy(lengthOf(get(w2_23408, NM(68), SITE(25178)), SITE(25179))))) {
continue;
}
if (truthy(WX_22080->v)) {
(void)(G.BEND_2670 = ({ const Value t39606 = WX_22080->v; ({ const Value t39607[] = {X_23406, element(l_23360, add(i_23404->v, Value(4.0))), name_23361}; invoke(t39606, NM(708), SITE(25180), t39607, uint32_t(3)); }); }));
}
const Value t39611 = listOf(({ const Value t39609 = w2_23408; Value t39608 = get(t39609, NM(476), SITE(25181)); if (!truthy(t39608)) { t39608 = ({ const Value t39610 = Value(function(w2402, "", 0, {l_23360, Value(reinterpret_cast<uint64_t>(i_23404), 0)}, 2)); call(t39610, undefined, nullptr, uint32_t(0)); }); set(t39609, NM(476), t39608, SITE(25182)); } t39608; })); Value a2_23409 = element(t39611, 0.0); Value b_23410 = element(t39611, 1.0); Value d_23411 = element(t39611, 2.0); Value e_23412 = element(t39611, 3.0);
(void)({ const Value t39612 = c2_22021->v; invoke(t39612, NM(119), SITE(25183), nullptr, uint32_t(0)); });
if (equal(get(c2_22021->v, NM(522), SITE(25184)), Value(true))) {
(void)({ const Value t39613 = c2_22021->v; ({ const Value t39614[] = {({ const Value t39615[] = {get(w2_23408, NM(68), SITE(25185))}; call(G.massOf_283, undefined, t39615, uint32_t(1)); }), X_23406, Y2_23407, T7_23405, Value(1.0), G.BEND_2670}; invoke(t39613, NM(1455), SITE(25186), t39614, uint32_t(6)); }); });
} else {
for (Walk t39616(get(w2_23408, NM(68), SITE(25187))); t39616.next();) { Value q2_23420 = t39616.now();
{ double o_23421 = 0.0;
for (; ({ double t39618 = o_23421; less(Value(t39618), lengthOf(q2_23420, SITE(25188)), 0); }); (o_23421 = (o_23421 + 1.0))) {
{
Value y_23422 = element(element(q2_23420, o_23421), 1.0); Value x_23423 = add(X_23406, Value((num(({ Value t39619 = element(element(q2_23420, o_23421), 0.0); add(t39619, Value(((num(G.BEND_2670) * num(y_23422)) * num(y_23422)))); })) * num(T7_23405))));
if (truthy(o_23421)) { (void)({ const Value t39620 = c2_22021->v; ({ const Value t39621[] = {x_23423, Value((num(Y2_23407) - (num(y_23422) * num(T7_23405))))}; invoke(t39620, NM(276), SITE(25189), t39621, uint32_t(2)); }); });
 } else { (void)({ const Value t39622 = c2_22021->v; ({ const Value t39623[] = {x_23423, Value((num(Y2_23407) - (num(y_23422) * num(T7_23405))))}; invoke(t39622, NM(326), SITE(25190), t39623, uint32_t(2)); }); });
 }
}
} }
}
}
(void)({ const Value t39624[] = {add(X_23406, Value((num(a2_23409) * num(T7_23405)))), Value((num(Y2_23407) - (num(e_23412) * num(T7_23405)))), add(X_23406, Value((num(b_23410) * num(T7_23405)))), Value((num(Y2_23407) - (num(d_23411) * num(T7_23405)))), Value(function(w2403, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.partOf_1086, undefined, t39624, uint32_t(5)); });
}
} }
}
}
(void)({ Value t39626 = Value(function(w2404, "", 1, {}, 2)); f2399(t39626, ({ const Value t39625[] = {paint4_23362, G.BLACK8_2634, Value(0.36)}; call(G.mixc3_2555, undefined, t39625, uint32_t(3)); }), (0.6 * A4_23375), MISSING, c2_22021, l_23360, name_23361, WX_22080, line_2_23370, move__23369); });
Value light5_23377 = ({ const Value t39627[] = {paint4_23362, ({ const Value t39628[] = {({ const Value t39629 = L5_22079->v; ({ const Value t39630[] = {leaf4_23363}; invoke(t39629, NM(66), SITE(25191), t39630, uint32_t(1)); }); }), get(L5_22079->v, NM(349), SITE(25192)), Value(0.22)}; call(G.mixc3_2555, undefined, t39628, uint32_t(3)); }), Value(0.62)}; call(G.mixc3_2555, undefined, t39627, uint32_t(3)); });
(void)({ const Value t39631[] = {({ const Value t39632[] = {({ const Value t39633 = get(L5_22079->v, NM(271), SITE(25193)); truthy(t39633) ? t39633 : Value(0.0); })}; call(G.sunLean_1152, undefined, t39632, uint32_t(1)); }), Value(function(w2405, "", 2, {light5_23377, Value(A4_23375), sun_23372, Value(reinterpret_cast<uint64_t>(c2_22021), 0), l_23360, name_23361, Value(reinterpret_cast<uint64_t>(WX_22080), 0), line_2_23370, move__23369}, 2))}; call(G.halves_1154, undefined, t39631, uint32_t(2)); });
(void)({ Value t39635 = Value(function(w2407, "", 1, {}, 2)); f2399(t39635, ({ const Value t39634[] = {paint4_23362, G.BLACK8_2634, Value(0.72)}; call(G.mixc3_2555, undefined, t39634, uint32_t(3)); }), (0.6 * A4_23375), 34.0, c2_22021, l_23360, name_23361, WX_22080, line_2_23370, move__23369); });
return undefined;
}
// dim22 84975
Value f2453(Value q2_23829, Box* L5_22079) { Globals& G = *now_; 
return ({ const Value t41005 = L5_22079->v; ({ const Value t41006[] = {({ const Value t41007[] = {q2_23829}; call(G.hex5_2553, undefined, t41007, uint32_t(1)); })}; invoke(t41005, NM(193), SITE(25998), t41006, uint32_t(1)); }); });
}
// now4 81939
Value f2584(Value q2_24668, Box* doy_22068) { 
return (equal(Value(kindOf(q2_24668)), TX(543)) ? ({ const Value t43094[] = {doy_22068->v}; call(q2_24668, undefined, t43094, uint32_t(1)); }) : q2_24668);
}
Value w2584(const Call& c) { (void)c; Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2584(c[0], doy_22068)); }
// X 86585
Value f2700(Value s2_25248, Value x_25194, double a2_25199, Value b_25200, Value w_25196) { 
return add(x_25194, Value((({ double t43928 = (num(s2_25248) - a2_25199); (t43928 / (num(b_25200) - a2_25199)); }) * num(w_25196))));
}
// outline5 89881
Value f2767(Value c2_25527, Value Q6_25539, Value o_25526, Value y_25523) { 
(void)({ const Value t44567 = c2_25527; invoke(t44567, NM(119), SITE(28287), nullptr, uint32_t(0)); });
(void)({ const Value t44568 = Q6_25539; ({ const Value t44569[] = {Value(function(w2768, "", 2, {c2_25527}, 2))}; invoke(t44568, NM(21), SITE(28288), t44569, uint32_t(1)); }); });
(void)({ const Value t44570 = c2_25527; ({ const Value t44571[] = {({ Value t44575 = element(({ const Value t44572 = Q6_25539; ({ const Value t44573[] = {Value((-1.0))}; invoke(t44572, NM(81), SITE(28289), t44573, uint32_t(1)); }); }), 0.0); add(t44575, ({ const Value t44574 = get(o_25526, NM(434), SITE(28290)); truthy(t44574) ? t44574 : Value(0.0); })); }), ({ Value t44577 = add(y_25523, Value(5.0)); add(t44577, ({ const Value t44576 = get(o_25526, NM(434), SITE(28291)); truthy(t44576) ? t44576 : Value(0.0); })); })}; invoke(t44570, NM(276), SITE(28292), t44571, uint32_t(2)); }); });
(void)({ const Value t44578 = c2_25527; ({ const Value t44579[] = {Value(({ Value t44581 = element(element(Q6_25539, 0.0), 0.0); (num(t44581) - num(({ const Value t44580 = get(o_25526, NM(434), SITE(28293)); truthy(t44580) ? t44580 : Value(0.0); }))); })), ({ Value t44583 = add(y_25523, Value(5.0)); add(t44583, ({ const Value t44582 = get(o_25526, NM(434), SITE(28294)); truthy(t44582) ? t44582 : Value(0.0); })); })}; invoke(t44578, NM(276), SITE(28295), t44579, uint32_t(2)); }); });
(void)({ const Value t44584 = c2_25527; invoke(t44584, NM(277), SITE(28296), nullptr, uint32_t(0)); });
return undefined;
}
// function 90153
Value w2791(const Call& c) { (void)c;   const Value x_25745 = c.fn->held_()[0]; const double w_25746 = num(c.fn->held_()[1]); Box* y_25750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_25749 = num(c.fn->held_()[3]);  const Value t44902 = listOf(c[0]); Value a2_25753 = element(t44902, 0.0); Value b_25754 = element(t44902, 1.0); 
return listed({add(x_25745, Value((num(a2_25753) * w_25746))), add(({ Value t44903 = y_25750->v; add(t44903, Value((num(a2_25753) * tilt2_25749))); }), b_25754)});
}
// function 92167
Value w2887(const Call& c) { (void)c;   const double w_26413 = num(c.fn->held_()[0]); const double h4_26412 = num(c.fn->held_()[1]);  Value K4_26416 = c[0]; Value P16_26417 = c[1]; 
return ({ const Value t46357 = P16_26417; ({ const Value t46358[] = {Value(7.0), Value(function(w2888, "", 1, {Value(w_26413), Value(h4_26412), K4_26416}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46357, NM(197), SITE(29334), t46358, uint32_t(4)); }); });
}
// f3 93010
Value f2917(double X_26616, Value sd_26516, Value n3_26501, Value w_26608) { Globals& G = *now_; 
return ({ Value t46789 = ({ const Value t46786[] = {sd_26516, ({ Value t46787 = add(Value(1730.0), n3_26501); add(t46787, Value(double(i32(num(w_26608)) | i32(0.0)))); }), Value((X_26616 / num(w_26608)))}; call(G.noise_269, undefined, t46786, uint32_t(3)); }); add(t46789, Value((0.4 * num(({ const Value t46788[] = {sd_26516, add(Value(1737.0), n3_26501), Value((X_26616 / (num(w_26608) * 0.37)))}; call(G.noise_269, undefined, t46788, uint32_t(3)); }))))); });
}
// foot8 96967
Value f2951(Value K4_26885, Value P16_26886, Value q3_26887, double H7_26871, double W9_26869) { Globals& G = *now_; 
return ({ const Value t47363[] = {K4_26885, P16_26886, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H7_26871 * 0.7))}), listed({Value(W9_26869), Value((H7_26871 * 0.7))}), listed({Value(W9_26869), Value(0.0)})}), q3_26887, Value(0.5)}; call(G.LIT5_2916, undefined, t47363, uint32_t(5)); });
}
// tiled 103614
Value f3179(Value K2_28675, Value P15_28676, double a2_28677, double w_28678, double y_28679, double h4_28680, double over__28681, Value col_28682, bool big4_28683) { Globals& G = *now_; 
(void)({ const Value t51141 = P15_28676; ({ const Value t51142[] = {listed({listed({Value((a2_28677 - over__28681)), Value(y_28679)}), listed({Value((a2_28677 + 0.25)), Value((y_28679 + h4_28680))}), listed({Value(((a2_28677 + w_28678) - 0.25)), Value((y_28679 + h4_28680))}), listed({Value(((a2_28677 + w_28678) + over__28681)), Value(y_28679)})}), col_28682}; invoke(t51141, NM(562), SITE(32196), t51142, uint32_t(2)); }); });
if (!big4_28683) {
return undefined;
}
Value l_28684 = Value(array());
{ double e_28685 = 1.0;
for (; (e_28685 < 15.0); (e_28685 = (e_28685 + 1.0))) {
{
double u_28686 = (e_28685 / 15.0);
(void)({ const Value t51144 = l_28684; ({ const Value t51145[] = {listed({listed({({ const Value t51146[] = {Value((a2_28677 - over__28681)), Value(((a2_28677 + w_28678) + over__28681)), Value(u_28686)}; call(G.mix3_265, undefined, t51146, uint32_t(3)); }), Value(y_28679)}), listed({({ const Value t51147[] = {Value((a2_28677 + 0.25)), Value(((a2_28677 + w_28678) - 0.25)), Value(u_28686)}; call(G.mix3_265, undefined, t51147, uint32_t(3)); }), Value((y_28679 + h4_28680))})})}; invoke(t51144, NM(2), SITE(32197), t51145, uint32_t(1)); }); });
}
} }
(void)({ const Value t51148 = P15_28676; ({ const Value t51149[] = {l_28684, ({ const Value t51150[] = {K2_28675, Value(0.15)}; call(G.shade7_3255, undefined, t51150, uint32_t(2)); }), Value(0.6)}; invoke(t51148, NM(210), SITE(32198), t51149, uint32_t(3)); }); });
(void)({ const Value t51151 = P15_28676; ({ const Value t51152[] = {listed({listed({listed({Value((a2_28677 + 0.25)), Value((y_28679 + h4_28680))}), listed({Value(((a2_28677 + w_28678) - 0.25)), Value((y_28679 + h4_28680))})})}), ({ const Value t51153[] = {K2_28675, Value(0.35)}; call(G.shade7_3255, undefined, t51153, uint32_t(2)); }), Value(1.3)}; invoke(t51151, NM(210), SITE(32199), t51152, uint32_t(3)); }); });
return undefined;
}
// oldhouse 103625
Value f3180(Value K2_28687, Value P15_28688, Value r4_28689, Value mat5_28690, double i_28691, double W9_28692, double X_28693) { Globals& G = *now_; 
const Value t51154 = K2_28687; needObject(t51154); Value L5_28694 = get(t51154, NM(207), SITE(32200)); bool big4_28695 = less(get(P15_28688, NM(302), SITE(32201)), Value(5.0), 1); double w_28696 = (W9_28692 + 0.03); double t_28697 = Jmod((Jmod(num(get(get(K2_28687, NM(268), SITE(32202)), NM(174), SITE(32203))), 24.0) + 24.0), 24.0); bool open11_28698 = ((t_28697 > 6.5) && less(Value(t_28697), add(Value(21.6), ({ const Value t51155[] = {Value(5.0)}; call(r4_28689, undefined, t51155, uint32_t(1)); })), 0)); double kind3_28699 = (less(({ const Value t51158[] = {Value(1.0)}; call(r4_28689, undefined, t51158, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t51157[] = {Value(1.0)}; call(r4_28689, undefined, t51157, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t51156[] = {Value(1.0)}; call(r4_28689, undefined, t51156, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood5_28700 = ({ const Value t51159[] = {({ Value t51161 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t51161, double(i32((num(({ const Value t51160[] = {Value(2.0)}; call(r4_28689, undefined, t51160, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28690, undefined, t51159, uint32_t(1)); }); Value tile2_28701 = ({ const Value t51162[] = {({ Value t51164 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t51164, double(i32((num(({ const Value t51163[] = {Value(3.0)}; call(r4_28689, undefined, t51163, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28690, undefined, t51162, uint32_t(1)); });

if ((kind3_28699 == 0.0)) {
{
Value wall6_28711 = ({ const Value t51165[] = {({ Value t51167 = G.OCHRE_3269; element(t51167, double(i32((num(({ const Value t51166[] = {Value(4.0)}; call(r4_28689, undefined, t51166, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28690, undefined, t51165, uint32_t(1)); });
(void)({ const Value t51168 = P15_28688; ({ const Value t51169[] = {Value(0.0), Value(0.0), Value(w_28696), Value(6.3), wall6_28711}; invoke(t51168, NM(476), SITE(32204), t51169, uint32_t(5)); }); });
(void)f3181(0.5, (w_28696 - 0.5), 2.6, P15_28688, open11_28698, K2_28687, L5_28694, wood5_28700, i_28691, mat5_28690, big4_28695, r4_28689, X_28693, w_28696);
(void)({ const Value t51170 = P15_28688; ({ const Value t51171[] = {Value((-0.05)), Value(2.95), Value((w_28696 + 0.1)), Value(0.3), wood5_28700}; invoke(t51170, NM(476), SITE(32205), t51171, uint32_t(5)); }); });
(void)f3179(K2_28687, P15_28688, 0.0, w_28696, 3.15, 0.55, 0.5, tile2_28701, false);
(void)({ const Value t51172[] = {K2_28687, P15_28688, Value((w_28696 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood5_28700, ({ const Value t51173[] = {Value(20.0)}; call(r4_28689, undefined, t51173, uint32_t(1)); }), Value(big4_28695)}; call(G.louvre_3273, undefined, t51172, uint32_t(9)); });
(void)({ const Value t51174[] = {K2_28687, P15_28688, Value((w_28696 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood5_28700, ({ const Value t51175[] = {Value(21.0)}; call(r4_28689, undefined, t51175, uint32_t(1)); }), Value(big4_28695)}; call(G.louvre_3273, undefined, t51174, uint32_t(9)); });
if (less(({ const Value t51176[] = {Value(6.0)}; call(r4_28689, undefined, t51176, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51177 = P15_28688; ({ const Value t51178[] = {Value(0.2), Value(3.8), Value((w_28696 - 0.4)), Value(0.12), wood5_28700}; invoke(t51177, NM(476), SITE(32206), t51178, uint32_t(5)); }); });
(void)({ const Value t51179 = P15_28688; ({ const Value t51180[] = {({ Arr* t51181 = array(2); t51181->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_28696 - 0.2)), Value(4.55)})})); spread(t51181, ({ const Value t51182 = global(NM(122), SITE(32207)); ({ const Value t51183[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3183, "", 2, {Value(w_28696)}, 2))}; invoke(t51182, NM(123), SITE(32208), t51183, uint32_t(2)); }); })); Value{t51181}; }), wood5_28700, Value(0.9)}; invoke(t51179, NM(210), SITE(32209), t51180, uint32_t(3)); }); });
}
}
(void)f3179(K2_28687, P15_28688, 0.0, w_28696, 6.2, 1.9, 0.55, tile2_28701, big4_28695);
if (less(({ const Value t51184[] = {Value(7.0)}; call(r4_28689, undefined, t51184, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51185[] = {K2_28687, P15_28688, Value((less(({ const Value t51186[] = {Value(8.0)}; call(r4_28689, undefined, t51186, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_28696 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_28691) & i32(63.0))), mat5_28690}; call(G.bougain_3271, undefined, t51185, uint32_t(8)); });
}
{ double e_28714 = 0.0;
for (; (e_28714 < 3.0); (e_28714 = (e_28714 + 1.0))) {
if (less(({ const Value t51188[] = {Value(i_28691), Value(e_28714), Value(9.0)}; call(G.hash_268, undefined, t51188, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51189[] = {K2_28687, P15_28688, Value((w_28696 * (0.2 + (0.3 * e_28714)))), Value(2.55), ({ Value t51191 = G.NEON3_3169; element(t51191, ({ Value t51190 = G.SILK_3270; element(t51190, Jmod(double(i32((i_28691 + e_28714)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3272, undefined, t51189, uint32_t(5)); });
}
} }
if ((big4_28695 && less(({ const Value t51192[] = {Value(9.0)}; call(r4_28689, undefined, t51192, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t51193 = P15_28688; ({ const Value t51194[] = {Value((w_28696 * 0.28)), Value(3.36), Value((w_28696 * 0.44)), Value(0.5), ({ const Value t51195[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_28690, undefined, t51195, uint32_t(1)); })}; invoke(t51193, NM(476), SITE(32210), t51194, uint32_t(5)); }); });
(void)({ const Value t51196 = P15_28688; ({ const Value t51197[] = {({ Value t51199 = listed({TX(2199), TX(2200), TX(2201), TX(2202), TX(2203), TX(2204)}); element(t51199, double(i32((num(({ const Value t51198[] = {Value(10.0)}; call(r4_28689, undefined, t51198, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_28696 / 2.0)), Value(3.46), Value(0.36), ({ const Value t51200 = K2_28687; ({ const Value t51201[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t51200, NM(555), SITE(32211), t51201, uint32_t(2)); }); })}; invoke(t51196, NM(39), SITE(32212), t51197, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_28699 == 1.0)) {
{
Value wall6_28715 = ({ const Value t51202[] = {({ Value t51204 = G.WASH_3222; element(t51204, double(i32((num(({ const Value t51203[] = {Value(4.0)}; call(r4_28689, undefined, t51203, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28690, undefined, t51202, uint32_t(1)); }); Value pale2_28716 = ({ const Value t51205[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_28690, undefined, t51205, uint32_t(1)); }); Value sh4_28717 = ({ const Value t51206[] = {({ Value t51208 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t51208, double(i32((num(({ const Value t51207[] = {Value(5.0)}; call(r4_28689, undefined, t51207, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28690, undefined, t51206, uint32_t(1)); });
(void)({ const Value t51209 = P15_28688; ({ const Value t51210[] = {Value(0.0), Value(0.0), Value(w_28696), Value(8.1), wall6_28715}; invoke(t51209, NM(476), SITE(32213), t51210, uint32_t(5)); }); });
(void)f3181(0.7, (w_28696 - 0.7), 2.7, P15_28688, open11_28698, K2_28687, L5_28694, wood5_28700, i_28691, mat5_28690, big4_28695, r4_28689, X_28693, w_28696);
(void)({ const Value t51211 = P15_28688; ({ const Value t51212[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_28696 / 2.0)), Value(3.4)}), listed({Value((w_28696 - 0.5)), Value(3.3), Value((w_28696 - 0.45)), Value(2.6)}), listed({Value((w_28696 - 0.45)), Value(0.0)}), listed({Value(w_28696), Value(0.0)}), listed({Value(w_28696), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall6_28715}; invoke(t51211, NM(747), SITE(32214), t51212, uint32_t(2)); }); });
(void)({ const Value t51213 = P15_28688; ({ const Value t51214[] = {Value((-0.05)), Value(3.65), Value((w_28696 + 0.1)), Value(0.25), pale2_28716}; invoke(t51213, NM(476), SITE(32215), t51214, uint32_t(5)); }); });
{ double e_28718 = 0.0;
for (; (e_28718 < 3.0); (e_28718 = (e_28718 + 1.0))) {
{
double a2_28719 = (w_28696 * (0.13 + (0.27 * e_28718))); Value q2_28720 = ({ const Value t51216[] = {Value((20.0 + e_28718))}; call(r4_28689, undefined, t51216, uint32_t(1)); });
(void)({ const Value t51217 = P15_28688; ({ const Value t51218[] = {Value(a2_28719), Value(4.0), Value((w_28696 * 0.2)), Value(0.7), ({ const Value t51219[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_28691, 3.0) + ((Jmod(i_28691, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_28690, undefined, t51219, uint32_t(1)); })}; invoke(t51217, NM(476), SITE(32216), t51218, uint32_t(5)); }); });
(void)({ const Value t51220 = P15_28688; ({ const Value t51221[] = {listed({listed({Value(a2_28719), Value(4.7)}), listed({Value(a2_28719), Value(6.3)}), listed({Value(a2_28719), Value(6.95), Value((a2_28719 + (w_28696 * 0.1))), Value(7.0)}), listed({Value((a2_28719 + (w_28696 * 0.2))), Value(6.95), Value((a2_28719 + (w_28696 * 0.2))), Value(6.3)}), listed({Value((a2_28719 + (w_28696 * 0.2))), Value(4.7)})}), (less(q2_28720, Value(0.5), 0) ? ({ const Value t51222[] = {K2_28687, Value((num(q2_28720) * 2.0))}; call(G.pane7_3173, undefined, t51222, uint32_t(2)); }) : sh4_28717)}; invoke(t51220, NM(747), SITE(32217), t51221, uint32_t(2)); }); });
if (big4_28695) {
(void)({ const Value t51223 = P15_28688; ({ const Value t51224[] = {({ Arr* t51225 = array(2); t51225->push(listed({listed({Value((a2_28719 + (w_28696 * 0.1))), Value(4.7)}), listed({Value((a2_28719 + (w_28696 * 0.1))), Value(7.0)})})); spread(t51225, (less(q2_28720, Value(0.5), 0) ? Value(array()) : ({ const Value t51226 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t51227[] = {Value(function(w3184, "", 1, {Value(a2_28719), Value(w_28696)}, 2))}; invoke(t51226, NM(16), SITE(32218), t51227, uint32_t(1)); }); }))); Value{t51225}; }), ({ const Value t51228[] = {K2_28687, Value(0.28)}; call(G.shade7_3255, undefined, t51228, uint32_t(2)); }), Value(0.6)}; invoke(t51223, NM(210), SITE(32219), t51224, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t51229 = P15_28688; ({ const Value t51230[] = {Value((-0.12)), Value(7.95), Value((w_28696 + 0.24)), Value(0.4), pale2_28716}; invoke(t51229, NM(476), SITE(32220), t51230, uint32_t(5)); }); });
if (less(({ const Value t51231[] = {Value(6.0)}; call(r4_28689, undefined, t51231, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51232 = P15_28688; ({ const Value t51233[] = {listed({listed({Value((w_28696 * 0.2)), Value(8.35)}), listed({Value((w_28696 * 0.3)), Value(9.3), Value((w_28696 / 2.0)), Value(9.4)}), listed({Value((w_28696 * 0.7)), Value(9.3), Value((w_28696 * 0.8)), Value(8.35)})}), wall6_28715}; invoke(t51232, NM(747), SITE(32221), t51233, uint32_t(2)); }); });
} else {
{
(void)({ const Value t51234 = P15_28688; ({ const Value t51235[] = {Value(0.0), Value(8.35), Value(w_28696), Value(0.7), wall6_28715}; invoke(t51234, NM(476), SITE(32222), t51235, uint32_t(5)); }); });
{ double e_28722 = 0.0;
for (; (e_28722 < 5.0); (e_28722 = (e_28722 + 1.0))) {
(void)({ const Value t51237 = P15_28688; ({ const Value t51238[] = {Value((0.3 + ((e_28722 * (w_28696 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_28716, Value(false)}; invoke(t51237, NM(476), SITE(32223), t51238, uint32_t(6)); }); });
} }
}
}
(void)f3179(K2_28687, P15_28688, 0.1, (w_28696 - 0.2), 8.6, 1.1, 0.0, tile2_28701, false);
if (less(({ const Value t51239[] = {Value(7.0)}; call(r4_28689, undefined, t51239, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_28723 = ({ Value t51240 = G.NEON3_3169; element(t51240, element(G.SILK_3270, (Jmod(i_28691, 6.0) + ((Jmod(i_28691, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t51241(listed({Value(0.45), Value((w_28696 - 0.45))})); t51241.next();) { Value d_28724 = t51241.now();
(void)({ const Value t51242[] = {K2_28687, P15_28688, d_28724, Value(2.4), q2_28723, Value(0.34)}; call(G.silk_3272, undefined, t51242, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_28699 == 2.0)) {
{
(void)({ const Value t51243 = P15_28688; ({ const Value t51244[] = {Value(0.0), Value(0.0), Value(w_28696), Value(2.9), ({ const Value t51245[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_28690, undefined, t51245, uint32_t(1)); })}; invoke(t51243, NM(476), SITE(32224), t51244, uint32_t(5)); }); });
(void)f3181(0.4, (w_28696 - 0.4), 2.3, P15_28688, open11_28698, K2_28687, L5_28694, wood5_28700, i_28691, mat5_28690, big4_28695, r4_28689, X_28693, w_28696);
(void)f3179(K2_28687, P15_28688, (-0.1), (w_28696 + 0.2), 2.75, 2.2, 0.7, ({ const Value t51246[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_28690, undefined, t51246, uint32_t(1)); }), big4_28695);
if (big4_28695) {
{ double e_28725 = 0.0;
for (; (e_28725 < 4.0); (e_28725 = (e_28725 + 1.0))) {
(void)({ const Value t51248 = P15_28688; ({ const Value t51249[] = {({ const Value t51250[] = {Value(((i_28691 * 3.0) + e_28725)), Value((w_28696 * (0.2 + (0.22 * e_28725)))), Value((3.4 + (1.1 * num(({ const Value t51251[] = {Value(i_28691), Value(e_28725)}; call(G.hash_268, undefined, t51251, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t51250, uint32_t(7)); }), ({ const Value t51252[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_28690, undefined, t51252, uint32_t(1)); }), Value(false)}; invoke(t51248, NM(562), SITE(32225), t51249, uint32_t(3)); }); });
} }
}
{ double e_28726 = 0.0;
for (; (e_28726 < 2.0); (e_28726 = (e_28726 + 1.0))) {
(void)({ const Value t51254[] = {K2_28687, P15_28688, Value((w_28696 * (0.3 + (0.4 * e_28726)))), Value(2.35), ({ Value t51256 = G.NEON3_3169; element(t51256, ({ Value t51255 = G.SILK_3270; element(t51255, Jmod(double(i32((i_28691 + e_28726)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3272, undefined, t51254, uint32_t(5)); });
} }
(void)({ const Value t51257 = P15_28688; ({ const Value t51258[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood5_28700}; invoke(t51257, NM(476), SITE(32226), t51258, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t51259 = P15_28688; ({ const Value t51260[] = {Value(0.0), Value(0.0), Value(w_28696), Value(7.4), ({ const Value t51261[] = {({ Value t51263 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t51263, double(i32((num(({ const Value t51262[] = {Value(30.0)}; call(r4_28689, undefined, t51262, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28690, undefined, t51261, uint32_t(1)); })}; invoke(t51259, NM(476), SITE(32227), t51260, uint32_t(5)); }); });
(void)({ const Value t51264 = P15_28688; ({ const Value t51265[] = {Value(0.0), Value(7.3), Value(w_28696), Value(0.5), ({ const Value t51266[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28690, undefined, t51266, uint32_t(1)); })}; invoke(t51264, NM(476), SITE(32228), t51265, uint32_t(5)); }); });
(void)({ const Value t51267 = P15_28688; ({ const Value t51268[] = {Value(0.1), Value(3.6), Value((w_28696 - 0.2)), Value(0.3), ({ const Value t51269[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28690, undefined, t51269, uint32_t(1)); })}; invoke(t51267, NM(476), SITE(32229), t51268, uint32_t(5)); }); });
Value sh4_28727 = ({ const Value t51270[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_28690, undefined, t51270, uint32_t(1)); });
{ double e_28728 = 0.0;
for (; (e_28728 < 2.0); (e_28728 = (e_28728 + 1.0))) {
{
(void)({ const Value t51272[] = {K2_28687, P15_28688, Value((w_28696 * (0.22 + (0.42 * e_28728)))), Value(4.4), Value(0.75), Value(2.0), sh4_28727, ({ const Value t51273[] = {Value((20.0 + e_28728))}; call(r4_28689, undefined, t51273, uint32_t(1)); }), Value(big4_28695)}; call(G.louvre_3273, undefined, t51272, uint32_t(9)); });
(void)({ const Value t51274[] = {K2_28687, P15_28688, Value((w_28696 * (0.22 + (0.42 * e_28728)))), Value(0.9), Value(0.75), Value(1.9), sh4_28727, ({ const Value t51275[] = {Value((23.0 + e_28728))}; call(r4_28689, undefined, t51275, uint32_t(1)); }), Value(big4_28695)}; call(G.louvre_3273, undefined, t51274, uint32_t(9)); });
}
} }
(void)f3179(K2_28687, P15_28688, 0.3, (w_28696 - 0.6), 7.8, 1.3, 0.1, tile2_28701, big4_28695);
if (less(({ const Value t51276[] = {Value(27.0)}; call(r4_28689, undefined, t51276, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51277[] = {K2_28687, P15_28688, Value((less(({ const Value t51278[] = {Value(28.0)}; call(r4_28689, undefined, t51278, uint32_t(1)); }), Value(0.6), 0) ? (w_28696 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t51279[] = {Value(29.0)}; call(r4_28689, undefined, t51279, uint32_t(1)); }))))), Value(4.0), ({ const Value t51280[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_28690, undefined, t51280, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51277, uint32_t(6)); });
} else {
if (less(({ const Value t51281[] = {Value(28.0)}; call(r4_28689, undefined, t51281, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51282[] = {K2_28687, P15_28688, Value((w_28696 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_28691) & i32(63.0))), mat5_28690}; call(G.bougain_3271, undefined, t51282, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// thicket2 109400
Value f3263(Value K2_29425, Value n3_29426, Value z_29427, Value i0_29428, Value N8_29429, Value x02_29430, Value dx_29431, Value SP_29432, Value Y_29433) { Globals& G = *now_; 
const Value t52812 = K2_29425; needObject(t52812); Value c2_29434 = get(t52812, NM(186), SITE(33022)); Value css12_29435 = get(t52812, NM(555), SITE(33023)); Value L5_29436 = get(t52812, NM(207), SITE(33024)); Value PY_29437 = get(t52812, NM(593), SITE(33025)); Value land2_29438 = get(t52812, NM(104), SITE(33026)); Value world_29439 = get(t52812, NM(500), SITE(33027)); Value f3_29440 = get(t52812, NM(116), SITE(33028)); Value dz_29441 = get(t52812, NM(587), SITE(33029)); double m3_29442 = (num(f3_29440) / num(add(z_29427, dz_29441))); Value q2_29443 = element(get(land2_29438, NM(855), SITE(33030)), n3_29426); Value base11_29444 = ({ const Value t52813[] = {Value(0.0), z_29427}; call(PY_29437, undefined, t52813, uint32_t(2)); }); Value col_29445 = ({ const Value t52814 = K2_29425; ({ const Value t52815[] = {z_29427, ({ const Value t52816 = L5_29436; ({ const Value t52817[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t52816, NM(193), SITE(33031), t52817, uint32_t(1)); }); })}; invoke(t52814, NM(372), SITE(33032), t52815, uint32_t(2)); }); }); Value foot_2_29446 = ({ const Value t52818 = K2_29425; ({ const Value t52819[] = {z_29427, ({ const Value t52820 = K2_29425; ({ const Value t52821[] = {({ const Value t52822 = L5_29436; ({ const Value t52823[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t52822, NM(193), SITE(33033), t52823, uint32_t(1)); }); }), G.BLACK15_3412, Value(0.2)}; invoke(t52820, NM(556), SITE(33034), t52821, uint32_t(3)); }); })}; invoke(t52818, NM(372), SITE(33035), t52819, uint32_t(2)); }); });
Box* l_29447 = box(Value(array()));

{ double i_29450 = 0.0;
for (; less(Value(i_29450), N8_29429, 0); (i_29450 = (i_29450 + 1.0))) {
{
Value h4_29451 = ({ Value t52827 = get(q2_29443, NM(140), SITE(33036)); element(t52827, ({ const Value t52825 = land2_29438; ({ const Value t52826[] = {n3_29426, f3_29440, add(i0_29428, Value(i_29450))}; invoke(t52825, NM(1494), SITE(33037), t52826, uint32_t(3)); }); })); }); double X_29452 = (num(add(i0_29428, Value(i_29450))) * num(dx_29431));
if ((less(h4_29451, Value(0.2), 1) && less(({ Value t52830 = ({ const Value t52828[] = {K2_29425, Value(X_29452), TX(2234)}; call(G.share5_3445, undefined, t52828, uint32_t(3)); }); add(t52830, ({ const Value t52829[] = {K2_29425, Value(X_29452), TX(2235)}; call(G.share5_3445, undefined, t52829, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t52831 = l_29447->v; ({ const Value t52832[] = {listed({add(x02_29430, Value((i_29450 * num(SP_29432)))), ({ const Value t52833[] = {add(h4_29451, Value(({ Value t52837 = element(G.WALL3_3446, z_29427); (num(t52837) * ({ double t52836 = (0.55 + (0.5 * num(({ const Value t52834[] = {get(world_29439, NM(492), SITE(33038)), add(Value(1640.0), n3_29426), Value((num(add(i0_29428, Value(i_29450))) / 5.0))}; call(G.noise_269, undefined, t52834, uint32_t(3)); })))); (t52836 + (0.22 * num(({ const Value t52835[] = {get(world_29439, NM(492), SITE(33039)), Value(1641.0), add(i0_29428, Value(i_29450)), n3_29426}; call(G.hash_268, undefined, t52835, uint32_t(4)); })))); })); }))), z_29427}; call(PY_29437, undefined, t52833, uint32_t(2)); })})}; invoke(t52831, NM(2), SITE(33040), t52832, uint32_t(1)); }); });
} else {
(void)f3264(l_29447, c2_29434, base11_29444, css12_29435, col_29445, K2_29425, L5_29436, z_29427, foot_2_29446, m3_29442);
}
}
} }
(void)f3264(l_29447, c2_29434, base11_29444, css12_29435, col_29445, K2_29425, L5_29436, z_29427, foot_2_29446, m3_29442);
return undefined;
}
// boards9 111873
Value f3333(Value K2_30119, Value n3_30120, Value z_30121, Value i0_30122, Value N8_30123, Value x02_30124, Value dx_30125, Value SP_30126, Value Y_30127) { Globals& G = *now_; 
const Value t54133 = K2_30119; needObject(t54133); Value c2_30128 = get(t54133, NM(186), SITE(33839)); Value css12_30129 = get(t54133, NM(555), SITE(33840)); Value mixc18_30130 = get(t54133, NM(556), SITE(33841)); Value L5_30131 = get(t54133, NM(207), SITE(33842)); Value tone3_30132 = get(t54133, NM(372), SITE(33843)); Value world_30133 = get(t54133, NM(500), SITE(33844)); Value f3_30134 = get(t54133, NM(116), SITE(33845)); Value dz_30135 = get(t54133, NM(587), SITE(33846)); Value PX_30136 = get(t54133, NM(592), SITE(33847)); Value PY_30137 = get(t54133, NM(593), SITE(33848)); double m3_30138 = (num(f3_30134) / num(add(z_30121, dz_30135))); double F6_30139 = 260.0; Value sd_30140 = get(world_30133, NM(492), SITE(33849)); double D11_30141 = (less(z_30121, Value(200.0), 1) ? 5.0 : 2.6); double a2_30143 = std::floor(((num(i0_30122) * num(dx_30125)) / D11_30141)); double b_30144 = std::ceil(((num(add(i0_30122, N8_30123)) * num(dx_30125)) / D11_30141));
for (Walk t54134(listed({Value(1.0), Value(0.0)})); t54134.next();) { Value pale2_30146 = t54134.now();
{
Value post2_30147 = Value(array()); Value rail4_30148 = Value(array());
{ double i_30150 = a2_30143;
for (; (i_30150 < b_30144); (i_30150 = (i_30150 + 1.0))) {
{
double X_30151 = (i_30150 * D11_30141); double j_30152 = std::floor((X_30151 / F6_30139));
if (((((!equal(Value((less(({ const Value t54136[] = {sd_30140, add(Value(1770.0), n3_30120), Value(j_30152)}; call(G.hash_268, undefined, t54136, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_30146) || less(({ const Value t54137[] = {sd_30140, add(Value(1773.0), n3_30120), Value(j_30152)}; call(G.hash_268, undefined, t54137, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t54138[] = {K2_30119, Value(X_30151), TX(2251)}; call(G.share6_3514, undefined, t54138, uint32_t(3)); }), Value(0.6), 0)) || (less(z_30121, Value(130.0), 0) && !truthy(({ const Value t54139 = K2_30119; ({ const Value t54140[] = {Value(X_30151), Value(24.0)}; invoke(t54139, NM(598), SITE(33850), t54140, uint32_t(2)); }); })))) || less(({ const Value t54141 = get(K2_30119, NM(104), SITE(33851)); ({ const Value t54142[] = {Value(X_30151), z_30121}; invoke(t54141, NM(599), SITE(33852), t54142, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_30153 = ({ const Value t54143[] = {Value(X_30151), z_30121}; call(PX_30136, undefined, t54143, uint32_t(2)); }); Value y_30154 = f3334(X_30151, PY_30137, K2_30119, z_30121);
if ((less(x_30153, Value((num(get(get(K2_30119, NM(476), SITE(33853)), NM(7), SITE(33854))) - 20.0)), 0) || less(x_30153, add(get(K2_30119, NM(595), SITE(33855)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t54144 = post2_30147; ({ const Value t54145[] = {listed({x_30153, y_30154})}; invoke(t54144, NM(2), SITE(33856), t54145, uint32_t(1)); }); });
if ((less(({ const Value t54146[] = {sd_30140, add(Value(1776.0), n3_30120), Value(double(i32(i_30150) >> (u32(5.0) & 31)))}; call(G.hash_268, undefined, t54146, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t54147 = K2_30119; ({ const Value t54148[] = {Value((X_30151 + D11_30141)), Value(24.0)}; invoke(t54147, NM(598), SITE(33857), t54148, uint32_t(2)); }); })) && less(z_30121, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t54149 = rail4_30148; ({ const Value t54150[] = {listed({x_30153, y_30154, ({ const Value t54151[] = {Value((X_30151 + D11_30141)), z_30121}; call(PX_30136, undefined, t54151, uint32_t(2)); }), f3334((X_30151 + D11_30141), PY_30137, K2_30119, z_30121)})}; invoke(t54149, NM(2), SITE(33858), t54150, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_30147, SITE(33859)))) {
continue;
}
Value col_30149 = ({ const Value t54152[] = {({ const Value t54153[] = {z_30121, ({ const Value t54154 = L5_30131; ({ const Value t54155[] = {(truthy(pale2_30146) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t54154, NM(193), SITE(33860), t54155, uint32_t(1)); }); })}; call(tone3_30132, undefined, t54153, uint32_t(2)); }), get(L5_30131, NM(104), SITE(33861)), Value((0.1 + (0.4 * (1.0 - num(get(L5_30131, NM(576), SITE(33862)))))))}; call(mixc18_30130, undefined, t54152, uint32_t(3)); });
(void)({ const Value t54156 = c2_30128; invoke(t54156, NM(119), SITE(33863), nullptr, uint32_t(0)); });
for (Walk t54157(rail4_30148); t54157.next();) { const Value t54158 = listOf(t54157.now()); Value x_30155 = element(t54158, 0.0); Value y_30156 = element(t54158, 1.0); Value x2_30157 = element(t54158, 2.0); Value y2_30158 = element(t54158, 3.0);
for (Walk t54159((less(z_30121, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t54159.next();) { Value h4_30159 = t54159.now();
{
(void)({ const Value t54160 = c2_30128; ({ const Value t54161[] = {x_30155, Value((num(y_30156) - (num(h4_30159) * m3_30138)))}; invoke(t54160, NM(326), SITE(33864), t54161, uint32_t(2)); }); });
(void)({ const Value t54162 = c2_30128; ({ const Value t54163[] = {x2_30157, Value((num(y2_30158) - (num(h4_30159) * m3_30138)))}; invoke(t54162, NM(276), SITE(33865), t54163, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54165 = ({ const Value t54164[] = {col_30149, Value(0.95)}; call(css12_30129, undefined, t54164, uint32_t(2)); }); set(c2_30128, NM(289), t54165, SITE(33866)); t54165; });
(void)({ const double t54166 = Jmax(0.8, (0.15 * m3_30138)); set(c2_30128, NM(290), Value(t54166), SITE(33867)); t54166; });
(void)({ const Value t54167 = c2_30128; invoke(t54167, NM(291), SITE(33868), nullptr, uint32_t(0)); });
(void)({ const Value t54168 = c2_30128; invoke(t54168, NM(119), SITE(33869), nullptr, uint32_t(0)); });
for (Walk t54169(post2_30147); t54169.next();) { const Value t54170 = listOf(t54169.now()); Value x_30160 = element(t54170, 0.0); Value y_30161 = element(t54170, 1.0);
{
(void)({ const Value t54171 = c2_30128; ({ const Value t54172[] = {x_30160, y_30161}; invoke(t54171, NM(326), SITE(33870), t54172, uint32_t(2)); }); });
(void)({ const Value t54173 = c2_30128; ({ const Value t54174[] = {x_30160, Value((num(y_30161) - (1.5 * m3_30138)))}; invoke(t54173, NM(276), SITE(33871), t54174, uint32_t(2)); }); });
}
}
(void)({ const double t54175 = Jmax(0.9, (0.14 * m3_30138)); set(c2_30128, NM(290), Value(t54175), SITE(33872)); t54175; });
(void)({ const Value t54176 = c2_30128; invoke(t54176, NM(291), SITE(33873), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 112009
Value w3343(const Call& c) { (void)c;   const double x_30256 = num(c.fn->held_()[0]);  Value __30257 = c[0]; Value e_30258 = c[1]; 
return listed({listed({Value(((x_30256 - 0.7) + (num(e_30258) * 0.35))), Value(0.1)}), listed({Value(((x_30256 - 0.7) + (num(e_30258) * 0.35))), Value(2.7)})});
}
// function 113900
Value w3366(const Call& c) { (void)c;     Value __30466 = c[0]; Value e_30467 = c[1]; 
return listed({listed({Value((6.0 + (num(e_30467) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_30467) * 4.0))), Value(5.1)})});
}
// function 115179
Value w3390(const Call& c) { (void)c;   const Value q2_30531 = c.fn->held_()[0]; Box* k_30624 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30625 = c[0]; 
double x_30626 = ({ double t55600 = ({ double t55599 = ({ Value t55598 = ({ Value t55597 = get(q2_30531, NM(1710), SITE(34654)); element(t55597, k_30624->v); }); (num(t55598) - num(get(o_30625, NM(103), SITE(34655)))); }); (t55599 * num(get(o_30625, NM(370), SITE(34656)))); }); (t55600 - (num(get(o_30625, NM(85), SITE(34657))) / 2.0)); });
return Value(((x_30626 < (10.0 + (({ Value t55601 = get(o_30625, NM(296), SITE(34658)); (num(t55601) * num(get(o_30625, NM(296), SITE(34659)))); }) / 5.0))) && (x_30626 > ((-num(get(o_30625, NM(85), SITE(34660)))) - 2.0))));
}
// col 116619
Value f3401(Value q2_30732, Value K2_30717) { 
double n3_30733 = (0.5 * num(get(get(K2_30717, NM(207), SITE(34746)), NM(65), SITE(34747))));
return ({ const Value t55720 = K2_30717; ({ const Value t55721[] = {({ const Value t55722 = K2_30717; ({ const Value t55723[] = {({ const Value t55724 = get(K2_30717, NM(207), SITE(34748)); ({ const Value t55725[] = {q2_30732}; invoke(t55724, NM(193), SITE(34749), t55725, uint32_t(1)); }); }), ({ const Value t55726 = q2_30732; ({ const Value t55727[] = {Value(function(w3402, "", 1, {}, 2))}; invoke(t55726, NM(16), SITE(34750), t55727, uint32_t(1)); }); }), Value(n3_30733)}; invoke(t55722, NM(556), SITE(34751), t55723, uint32_t(3)); }); })}; invoke(t55720, NM(555), SITE(34752), t55721, uint32_t(1)); }); });
}
Value w3401(const Call& c) { (void)c; const Value K2_30717 = c.fn->held_()[0]; return Value(f3401(c[0], K2_30717)); }
// who 116637
Value w3403(const Call& c) { (void)c;   const Value K2_30717 = c.fn->held_()[0]; const double X_30721 = num(c.fn->held_()[1]); const double z_30722 = num(c.fn->held_()[2]); const Value Q6_30718 = c.fn->held_()[3]; const Value i_30724 = c.fn->held_()[4];  Value k_30735 = c[0]; Value x_30736 = c[1]; Value t55728 = c[2]; if (t55728.undef()) t55728 = Value(object()); Value o_30737 = t55728; Value t55729 = c[3]; if (t55729.undef()) t55729 = Value(0.0); Value up6_30738 = t55729; Value t55730 = c[4]; if (t55730.undef()) t55730 = Value(0.0); Value dz_30739 = t55730; 
Value q2_30740 = ({ Obj* t55731 = object(3); copyInto(t55731, f3439(Value(f3400(k_30735, Q6_30718, i_30724)))); copyInto(t55731, o_30737); t55731->put(NM(80), Value(Jmod(f3400(k_30735, Q6_30718, i_30724), 97.0))); Value{t55731}; });
if ((({ Value t55732 = get(o_30737, NM(152), SITE(34753)); equal(t55732, ({ 0.0; undefined; })); }) && less(get(q2_30740, NM(152), SITE(34754)), Value(0.8), 0))) {
(void)({ const double t55733 = 0.94; set(q2_30740, NM(152), Value(t55733), SITE(34755)); t55733; });
}
(void)({ Value t55735 = add(Value(X_30721), x_30736); double t55736 = (num(add(Value(z_30722), dz_30739)) - 0.15); f3442(K2_30717, t55735, Value(t55736), q2_30740, (num(add(add(({ const Value t55734 = get(o_30737, NM(145), SITE(34756)); truthy(t55734) ? t55734 : Value(0.0); }), up6_30738), Value(0.3))) - 0.3)); });
return undefined;
}
// function 116691
Value w3411(const Call& c) { (void)c;     Value v2_30804 = c[0]; 
return Value((num(v2_30804) * 0.7));
}
// function 117312
Value w3470(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1]; const Value U2_31155 = c.fn->held_()[2]; const Value st6_31142 = c.fn->held_()[3]; const double C7_31233 = num(c.fn->held_()[4]); const Value r4_31227 = c.fn->held_()[5]; const Value i_31226 = c.fn->held_()[6];   
return ({ Value t56851 = get(st6_31142, NM(34), SITE(35499)); f3399(K2_31140, Q6_31141, U2_31155, t56851, C7_31233, 54.0, r4_31227, i_31226, G.KIOSK_3705); });
}
// function 117344
Value w3477(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31152 = c.fn->held_()[0]; const double X_31228 = num(c.fn->held_()[1]); const double z_31230 = num(c.fn->held_()[2]); const Value K2_31140 = c.fn->held_()[3]; const Value c2_31143 = c.fn->held_()[4]; const Value time_31145 = c.fn->held_()[5]; const Value Q6_31141 = c.fn->held_()[6]; const Value seen4_31150 = c.fn->held_()[7];   
(void)f3460(TX(2317), Value(X_31228), Value(z_31230), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3708, seen4_31150, K2_31140, Q6_31141);
double m3_31242 = ({ Value t56866 = get(K2_31140, NM(116), SITE(35502)); (num(t56866) / num(add(Value(z_31230), get(K2_31140, NM(587), SITE(35503))))); });
(void)({ const Value t56869 = ({ const Value t56867 = K2_31140; ({ const Value t56868[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t56867, NM(555), SITE(35504), t56868, uint32_t(2)); }); }); set(c2_31143, NM(289), t56869, SITE(35505)); t56869; });
(void)({ const double t56870 = 1.0; set(c2_31143, NM(290), Value(t56870), SITE(35506)); t56870; });
(void)({ const Value t56871 = c2_31143; invoke(t56871, NM(119), SITE(35507), nullptr, uint32_t(0)); });
{ double e_31243 = 0.0;
for (; (e_31243 < 7.0); (e_31243 = (e_31243 + 1.0))) {
{
double a2_31244 = ({ double t56874 = ((e_31243 - 3.0) * 0.4); (t56874 * (0.9 + (0.1 * std::sin(({ double t56873 = (num(time_31145) * 3.0); (t56873 + e_31243); }))))); }); Value x_31245 = ({ const Value t56875 = K2_31140; ({ const Value t56876[] = {Value(X_31228), Value(z_31230)}; invoke(t56875, NM(592), SITE(35508), t56876, uint32_t(2)); }); }); Value y_31246 = ({ const Value t56877 = K2_31140; ({ const Value t56878[] = {add(({ const Value t56879 = Q6_31141; ({ const Value t56880[] = {Value(X_31228)}; invoke(t56879, NM(640), SITE(35509), t56880, uint32_t(1)); }); }), Value(2.3)), Value(z_31230)}; invoke(t56877, NM(593), SITE(35510), t56878, uint32_t(2)); }); });
(void)({ const Value t56881 = c2_31143; ({ const Value t56882[] = {x_31245, y_31246}; invoke(t56881, NM(326), SITE(35511), t56882, uint32_t(2)); }); });
(void)({ const Value t56883 = c2_31143; ({ const Value t56884[] = {add(x_31245, Value(((a2_31244 * 0.7) * m3_31242))), Value((num(y_31246) - (1.3 * m3_31242))), add(x_31245, Value(((a2_31244 * 1.9) * m3_31242))), add(y_31246, Value((1.6 * m3_31242)))}; invoke(t56883, NM(327), SITE(35512), t56884, uint32_t(4)); }); });
}
} }
(void)({ const Value t56885 = c2_31143; invoke(t56885, NM(291), SITE(35513), nullptr, uint32_t(0)); });
return undefined;
}
// function 123236
Value w3849(const Call& c) { (void)c;   const Value a2_33918 = c.fn->held_()[0]; const Value w_33919 = c.fn->held_()[1];  Value __33930 = c[0]; Value e_33931 = c[1]; Value l_33932 = c[2]; 
Value x_33933 = ({ Value t62908 = add(a2_33918, Value(0.8)); add(t62908, Value(({ double t62907 = ((num(w_33919) - 1.6) * num(e_33931)); (t62907 / Jmax(3.0, (double(i32((num(w_33919) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_33933, Value(4.0)}), listed({x_33933, Value(5.2)})});
}
// lanterngate 124425
Value f3954(Value K2_34660, Value i_34661, Value T6_34662) { Globals& G = *now_; 
Value P15_34663 = ({ const Value t64936[] = {K2_34660, T6_34662}; call(G.at10_4012, undefined, t64936, uint32_t(2)); }); Value s2_34664 = get(i_34661, NM(492), SITE(39993));
(void)f3921(K2_34660, P15_34663, 0.0, 11.6, made(SHAPE(638), {Value(1.0), TX(2494), TX(2495), s2_34664}));
for (Walk t64937(listed({Value((-1.0)), Value(1.0)})); t64937.next();) { Value d_34666 = t64937.now();
{
(void)({ const Value t64938[] = {K2_34660, P15_34663, Value((num(d_34666) * 9.0)), Value(2.4)}; call(G.lantern_4006, undefined, t64938, uint32_t(4)); });
}
}
Value t_34665 = ({ const Value t64939[] = {K2_34660}; call(G.hourOf_3893, undefined, t64939, uint32_t(1)); });
if ((less(t_34665, Value(6.0), 1) && less(t_34665, Value(22.0), 0))) {
{
{ double e_34667 = 0.0;
for (; (e_34667 < 5.0); (e_34667 = (e_34667 + 1.0))) {
(void)({ const Value t64941[] = {K2_34660, get(i_34661, NM(103), SITE(39994)), Value(({ double t64942 = (num(get(i_34661, NM(493), SITE(39995))) - 0.7); (t64942 - (0.2 * Jmod(e_34667, 3.0))); })), Value(({ double t64943 = (num(s2_34664) * 5.0); (t64943 + e_34667); })), Value(24.0), Value((0.7 + (0.1 * e_34667))), ((Jmod(e_34667, 3.0) == 0.0) ? made(SHAPE(637), {TX(2496)}) : Value(object()))}; call(G.goes_4016, undefined, t64941, uint32_t(7)); });
} }
(void)({ const Value t64944[] = {K2_34660, add(get(i_34661, NM(103), SITE(39996)), Value(7.0)), Value((num(get(i_34661, NM(493), SITE(39997))) - 0.7)), Value(2.0), s2_34664, Value(5.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t64944, uint32_t(7)); });
}
}
return undefined;
}
Value w3954(const Call& c) { (void)c;  return Value(f3954(c[0], c[1], c[2])); }
// function 129119
Value w4039(const Call& c) { (void)c;   const Value w_35423 = c.fn->held_()[0]; const double S03_35420 = num(c.fn->held_()[1]); const Value len3_35421 = c.fn->held_()[2];  Value u_35426 = c[0]; 
return Value(less(({ const Value t66814 = w_35423; ({ const Value t66815[] = {Value((S03_35420 + (num(u_35426) * num(len3_35421)))), Value(function(w4040, "", 1, {}, 2))}; invoke(t66814, NM(267), SITE(40957), t66815, uint32_t(2)); }); }), Value(0.1), 1));
}
// W9 129146
Value f4048(double a2_35490, double y_35491, double wide4_35455, Value seed2_35456) { 
return listed({Value((((a2_35490 * wide4_35455) * 0.33) + Jmod(num(seed2_35456), 97.0))), Value((y_35491 * 1.6))});
}
// part 129712
Value f4122(Value e_36081, Value g_36082, bool along4_36083) { Globals& G = *now_; 
if (along4_36083) {
{
double d_36089 = ({ Value t67842 = get(g_36082, NM(103), SITE(41642)); (num(t67842) - num(get(e_36081, NM(103), SITE(41643)))); }); Value own9_36090 = get(get(e_36081, NM(1195), SITE(41644)), NM(586), SITE(41645)); Value his2_36091 = get(get(g_36082, NM(1195), SITE(41646)), NM(586), SITE(41647)); double x_36092 = (truthy(({ const Value t67850 = own9_36090; !truthy(t67850) ? t67850 : Value(({ Value t67849 = get(own9_36090, NM(61), SITE(41657)); !equal(t67849, ({ 0.0; undefined; })); })); })) ? ((d_36089 > 0.0) ? ({ Value t67843 = get(own9_36090, NM(61), SITE(41648)); (num(t67843) - num(get(e_36081, NM(103), SITE(41649)))); }) : ({ Value t67844 = get(e_36081, NM(103), SITE(41650)); (num(t67844) - num(get(own9_36090, NM(117), SITE(41651)))); })) : (truthy(({ const Value t67848 = his2_36091; !truthy(t67848) ? t67848 : Value(({ Value t67847 = get(his2_36091, NM(61), SITE(41656)); !equal(t67847, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_36089) - ((d_36089 > 0.0) ? ({ Value t67845 = get(g_36082, NM(103), SITE(41652)); (num(t67845) - num(get(his2_36091, NM(117), SITE(41653)))); }) : ({ Value t67846 = get(his2_36091, NM(61), SITE(41654)); (num(t67846) - num(get(g_36082, NM(103), SITE(41655)))); }))) : (std::fabs(d_36089) / 2.0)));
return ({ const Value t67851[] = {Value((x_36092 / std::fabs(d_36089))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t67851, uint32_t(3)); });
}
}
double a2_36084 = ({ Value t67852 = get(e_36081, NM(493), SITE(41658)); Jmin(num(t67852), num(get(g_36082, NM(493), SITE(41659)))); }); double b_36085 = ({ Value t67853 = get(e_36081, NM(493), SITE(41660)); Jmax(num(t67853), num(get(g_36082, NM(493), SITE(41661)))); }); Value n3_36086 = ({ const Value t67854[] = {Value(b_36085)}; call(G.rowOf2_4165, undefined, t67854, uint32_t(1)); }); Value q2_36087 = ((a2_36084 < 57.0) ? Value(57.0) : ({ Value t67855 = G.ROWS_3_4164; element(t67855, add(n3_36086, Value(1.0))); }));
double v_36088 = ((less(q2_36087, Value(a2_36084), 1) && less(q2_36087, Value(b_36085), 0)) ? ((num(q2_36087) - a2_36084) / (b_36085 - a2_36084)) : 0.5);
return ({ const Value t67856[] = {Value((({ Value t67857 = get(e_36081, NM(493), SITE(41662)); less(t67857, get(g_36082, NM(493), SITE(41663)), 0); }) ? v_36088 : (1.0 - v_36088))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t67856, uint32_t(3)); });
}
// function 129848
Value w4174(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36210 = c.fn->held_()[0];  Value e_36216 = c[0]; 
return ({ const Value t68092[] = {sc_36210, get(e_36216, NM(1195), SITE(41954))}; call(G.A__4208, undefined, t68092, uint32_t(2)); });
}
// function 130169
Value w4217(const Call& c) { (void)c;   const double X_36630 = num(c.fn->held_()[0]);  Value q2_36647 = c[0]; 
return Value(((X_36630 > (num(get(q2_36647, NM(103), SITE(42427))) - 14.0)) && less(Value(X_36630), add(get(q2_36647, NM(101), SITE(42428)), Value(14.0)), 0)));
}
// function 130188
Value w4224(const Call& c) { (void)c;   const Value m3_36663 = c.fn->held_()[0]; const Value z_36664 = c.fn->held_()[1];  Value q2_36666 = c[0]; 
return listed({Value((num(m3_36663) - num(get(q2_36666, NM(103), SITE(42449))))), Value(({ Value t68808 = get(q2_36666, NM(493), SITE(42450)); (num(t68808) - num(element(z_36664, 1.0))); })), Value(1.0)});
}
// function 130208
Value w4230(const Call& c) { (void)c;   Box* s2_36731 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36747 = c[0]; 
return Value((({ Value t68909 = s2_36731->v; less(t68909, Value((num(get(q2_36747, NM(103), SITE(42514))) - 14.0)), 1); }) && ({ Value t68910 = s2_36731->v; less(t68910, add(get(q2_36747, NM(101), SITE(42515)), Value(14.0)), 0); })));
}
// flag3 132265
Value f4418(Value q2_38189, double h4_38190, double high4_38191, Value word5_38192, Value col_38193, Value ink2_38194, Value L5_37904, Value C7_37911, Value sc_37903, Value out10_37905) { Globals& G = *now_; 
Value G22_38195 = ({ const Value t71332[] = {word5_38192}; call(G.strokes_1022, undefined, t71332, uint32_t(1)); }); double k_38196 = (high4_38191 * 0.6); double wide4_38197 = ((num(get(G22_38195, NM(4), SITE(43949))) * k_38196) + (high4_38191 * 0.34)); Value e_38198 = get(q2_38189, NM(271), SITE(43950));
for (Walk t71333(listed({Value((-1.0)), Value(1.0)})); t71333.next();) { Value dir_38199 = t71333.now();
{
Value p_38200 = f4386(({ Value t71334 = get(q2_38189, NM(477), SITE(43951)); add(t71334, Value((num(dir_38199) * 0.07))); }), C7_37911, sc_37903, out10_37905); double o0_38201 = ({ Value t71335 = f4388(p_38200, e_38198); (num(t71335) - (num(e_38198) * (0.06 + wide4_38197))); }); Value lo_38202 = (less(e_38198, Value(0.0), 1) ? Value(o0_38201) : add(f4388(p_38200, e_38198), Value(0.06)));
(void)({ const Value t71336 = L5_37904; ({ const Value t71337[] = {f4387(p_38200, lo_38202, Value(h4_38190), out10_37905), f4387(p_38200, add(lo_38202, Value(wide4_38197)), Value(h4_38190), out10_37905), f4387(p_38200, add(lo_38202, Value(wide4_38197)), Value((h4_38190 + high4_38191)), out10_37905), f4387(p_38200, lo_38202, Value((h4_38190 + high4_38191)), out10_37905), col_38193, Value(2.0)}; invoke(t71336, NM(1749), SITE(43952), t71337, uint32_t(6)); }); });
Value f3_38203 = f4386(({ Value t71338 = get(q2_38189, NM(477), SITE(43953)); add(t71338, Value((num(dir_38199) * 0.1))); }), C7_37911, sc_37903, out10_37905); bool flip4_38204 = less(dir_38199, Value(0.0), 1);
for (Walk t71339(get(G22_38195, NM(117), SITE(43954))); t71339.next();) { const Value t71340 = listOf(t71339.now()); Value x02_38205 = element(t71340, 0.0); Value y02_38206 = element(t71340, 1.0); Value x12_38207 = element(t71340, 2.0); Value y12_38208 = element(t71340, 3.0); Value th2_38209 = element(t71340, 4.0);
{
double dx_38212 = (num(x12_38207) - num(x02_38205)); double dy_38213 = (num(y12_38208) - num(y02_38206)); double z_38214 = ({ const double t71341 = Jhypot(dx_38212, dy_38213); truthy(t71341) ? t71341 : 1.0; }); double nx_38215 = ((((-dy_38213) / z_38214) * num(th2_38209)) / 2.0); double ny_38216 = (((dx_38212 / z_38214) * num(th2_38209)) / 2.0); double ex_38217 = (((dx_38212 / z_38214) * num(th2_38209)) * 0.5); double ey_38218 = (((dy_38213 / z_38214) * num(th2_38209)) * 0.5);
(void)({ const Value t71342 = L5_37904; ({ const Value t71343[] = {({ Value t71344 = f4419(Value(((num(x02_38205) - ex_38217) + nx_38215)), lo_38202, flip4_38204, wide4_38197, high4_38191, k_38196); f4387(f3_38203, t71344, Value(f4420(Value(((num(y02_38206) - ey_38218) + ny_38216)), h4_38190, high4_38191, k_38196)), out10_37905); }), ({ Value t71345 = f4419(add(add(x12_38207, Value(ex_38217)), Value(nx_38215)), lo_38202, flip4_38204, wide4_38197, high4_38191, k_38196); f4387(f3_38203, t71345, Value(f4420(add(add(y12_38208, Value(ey_38218)), Value(ny_38216)), h4_38190, high4_38191, k_38196)), out10_37905); }), ({ Value t71346 = f4419(Value((num(add(x12_38207, Value(ex_38217))) - nx_38215)), lo_38202, flip4_38204, wide4_38197, high4_38191, k_38196); f4387(f3_38203, t71346, Value(f4420(Value((num(add(y12_38208, Value(ey_38218))) - ny_38216)), h4_38190, high4_38191, k_38196)), out10_37905); }), ({ Value t71347 = f4419(Value(((num(x02_38205) - ex_38217) - nx_38215)), lo_38202, flip4_38204, wide4_38197, high4_38191, k_38196); f4387(f3_38203, t71347, Value(f4420(Value(((num(y02_38206) - ey_38218) - ny_38216)), h4_38190, high4_38191, k_38196)), out10_37905); }), ink2_38194, Value(2.0)}; invoke(t71342, NM(1749), SITE(43955), t71343, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(324), {Value(wide4_38197)});
}
// x 132498
Value f4436(double t_38368, Value a2_38359, Value b_38360) { 
return ({ Value t71481 = element(a2_38359, 0.0); add(t71481, Value((({ Value t71480 = element(b_38360, 0.0); (num(t71480) - num(element(a2_38359, 0.0))); }) * t_38368))); });
}
// function 137901
Value w4683(const Call& c) { (void)c;   Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_40006 = num(c.fn->held_()[1]);   
return Value((num(B14_39689->v) - o_40006));
}
// deep4 137950
double f4699(Value p_40083, Value q2_40084) { 
return ({ double t74477 = f4698(p_40083, q2_40084); (t74477 + ({ double t74475 = (-f4698(p_40083, q2_40084)); double t74476 = ({ Value t74472 = f4697(p_40083, (num(({ Value t74471 = element(get(q2_40084, NM(7), SITE(46118)), 1.0); add(t74471, element(get(q2_40084, NM(7), SITE(46119)), 3.0)); })) / 2.0), q2_40084); (num(t74472) - num(f4695(q2_40084))); }); Jmax(Jmax(t74475, t74476), ({ Value t74474 = f4697(q2_40084, (num(({ Value t74473 = element(get(p_40083, NM(7), SITE(46120)), 1.0); add(t74473, element(get(p_40083, NM(7), SITE(46121)), 3.0)); })) / 2.0), p_40083); (num(t74474) - num(f4695(p_40083))); })); })); });
}
// function 138016
Value w4705(const Call& c) { (void)c;     Value s2_40124 = c[0]; 
return get(s2_40124, NM(129), SITE(46128));
}
// g 139406
Value f4810(Value pts3_40818, Value col_40819, Value tone3_40812, Value c2_40807, Value x_40808, double e_40816, Value y_40809, Value m3_40810) { 
(void)({ const Value t75780 = ({ const Value t75779[] = {col_40819}; call(tone3_40812, undefined, t75779, uint32_t(1)); }); set(c2_40807, NM(27), t75780, SITE(47171)); t75780; });
(void)({ const Value t75781 = c2_40807; invoke(t75781, NM(119), SITE(47172), nullptr, uint32_t(0)); });
(void)({ const Value t75782 = pts3_40818; ({ const Value t75783[] = {Value(function(w4811, "", 2, {c2_40807, x_40808, Value(e_40816), y_40809, m3_40810}, 2))}; invoke(t75782, NM(21), SITE(47173), t75783, uint32_t(1)); }); });
(void)({ const Value t75784 = c2_40807; invoke(t75784, NM(277), SITE(47174), nullptr, uint32_t(0)); });
(void)({ const Value t75785 = c2_40807; invoke(t75785, NM(204), SITE(47175), nullptr, uint32_t(0)); });
return undefined;
}
// gateLamps 140283
Value f4916(Value A3_41540, Value s2_41541) { Globals& G = *now_; 
Value g_41542 = get(get(A3_41540, NM(4), SITE(47880)), NM(1932), SITE(47881)); double d_41543 = (num(({ Value t77034 = get(g_41542, NM(103), SITE(47882)); add(t77034, Value(G.AHEAD2_4629)); })) - num(s2_41541));
if (((!truthy(get(g_41542, NM(66), SITE(47883))) || (d_41543 < 0.0)) || (d_41543 > 400.0))) {
return undefined;
}
double X_41544 = (num(({ Value t77035 = get(g_41542, NM(103), SITE(47884)); add(t77035, Value(G.AHEAD2_4629)); })) - 0.4); Value m3_41545 = get(f4893(get(A3_41540, NM(4), SITE(47885)), g_41542, Value(X_41544)), NM(58), SITE(47886));
{ double i_41546 = 0.0;
for (; ({ double t77037 = i_41546; less(Value(t77037), get(g_41542, NM(66), SITE(47887)), 0); }); (i_41546 = (i_41546 + 1.0))) {
{
Value p_41547 = ({ const Value t77038 = get(A3_41540, NM(1556), SITE(47888)); ({ const Value t77039[] = {Value(X_41544), add(m3_41545, ({ Value t77040 = G.EYES2_4642; element(t77040, i_41546); })), Value((G.LOW10_4638 + 0.23))}; invoke(t77038, NM(1044), SITE(47889), t77039, uint32_t(3)); }); });
(void)({ const Value t77041 = A3_41540; ({ const Value t77042[] = {p_41547, Value(0.62), listed({Value(1.0), Value(0.14), Value(0.1)}), Value(0.9)}; invoke(t77041, NM(1044), SITE(47890), t77042, uint32_t(4)); }); });
(void)({ const Value t77043 = A3_41540; ({ const Value t77044[] = {p_41547, Value(0.2), listed({Value(1.0), Value(0.62), Value(0.5)}), Value(0.95)}; invoke(t77043, NM(1044), SITE(47891), t77044, uint32_t(4)); }); });
}
} }
return undefined;
}
// q2 140308
Value f4921(Value v_41564, Value K2_41561, Value L5_41562) { 
return ({ const Value t77076 = K2_41561; ({ const Value t77077[] = {({ const Value t77078 = K2_41561; ({ const Value t77079[] = {({ const Value t77080 = L5_41562; ({ const Value t77081[] = {v_41564}; invoke(t77080, NM(193), SITE(47914), t77081, uint32_t(1)); }); }), get(L5_41562, NM(104), SITE(47915)), Value((0.5 * (1.0 - num(get(L5_41562, NM(576), SITE(47916))))))}; invoke(t77078, NM(556), SITE(47917), t77079, uint32_t(3)); }); })}; invoke(t77076, NM(555), SITE(47918), t77077, uint32_t(1)); }); });
}
// quad2 140622
Value f4973(Value P42_41890, Value C42_41891, double k_41892, Value W42_41893, Value side8_41822, Value L5_41810) { 
for (Walk t77498((less(side8_41822, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t77498.next();) { Value v_41894 = t77498.now();
(void)({ const Value t77499 = L5_41810; ({ const Value t77500[] = {element(P42_41890, v_41894), element(C42_41891, v_41894), Value(k_41892), element(element(W42_41893, v_41894), 0.0), element(element(W42_41893, v_41894), 1.0)}; invoke(t77499, NM(716), SITE(48189), t77500, uint32_t(5)); }); });
}
return undefined;
}
// top3 144304
Value f5093(double m4_42567, Value Ol_42482, Value len3_42474) { Globals& G = *now_; 
return element(({ const Value t79203 = Ol_42482; ({ const Value t79204[] = {({ const Value t79205[] = {Value((num(len3_42474) - m4_42567)), Value(1.0), Value((num(len3_42474) - 1.0))}; call(G.clamp4_264, undefined, t79205, uint32_t(3)); })}; invoke(t79203, NM(81), SITE(49186), t79204, uint32_t(1)); }); }), 0.0);
}
// N8 144725
Value f5193(double t_43062) { 
return listed({Value(0.0), Value(std::sin(t_43062)), Value(std::cos(t_43062))});
}
// function 144877
Value w5212(const Call& c) { (void)c;   const Value a2_43258 = c.fn->held_()[0];  Value v_43266 = c[0]; Value i_43267 = c[1]; 
return Value((num(v_43266) - num(element(a2_43258, i_43267))));
}
// function 147637
Value w5314(const Call& c) { (void)c;   const Value p_43900 = c.fn->held_()[0]; const Value x_43899 = c.fn->held_()[1]; const Value e_43901 = c.fn->held_()[2]; const Value q2_43895 = c.fn->held_()[3]; const Value at19_43898 = c.fn->held_()[4]; const Value v_43897 = c.fn->held_()[5];  Value o2_43902 = c[0]; 
return Value(({ double t80556 = ({ Value t80554 = add(add(x_43899, Value(((num(e_43901) * num(get(get(q2_43895, NM(124), SITE(49924)), NM(4), SITE(49925)))) * 0.42))), o2_43902); (num(t80554) - num(get(p_43900, NM(7), SITE(49926)))); }); f927(p_43900, t80556, ({ Value t80555 = add(at19_43898, Value(((Jsign(num(v_43897)) * 0.28) * num(get(get(q2_43895, NM(124), SITE(49927)), NM(85), SITE(49928)))))); (num(t80555) - num(get(p_43900, NM(103), SITE(49929)))); }), undefined); }));
}
// function 148227
Value w5324(const Call& c) { (void)c;     Value n4_43974 = c[0]; 
return Value((num(n4_43974) * 0.5));
}
// pay 156437
bool f5434(Value o_44745, Value foe_44746, Value u_44747, Value damage_44748) { Globals& G = *now_; 
if ((({ Value t82385 = get(o_44745, NM(2033), SITE(51192)); equal(t82385, ({ 0.0; undefined; })); }) || less(get(o_44745, NM(502), SITE(51193)), Value(0.0), 1))) {
return false;
}
if (!truthy(get(o_44745, NM(2034), SITE(51194)))) {
{
(void)({ const Value t82386 = listed({null, null, null}); set(o_44745, NM(2034), t82386, SITE(51195)); t82386; });
(void)({ const Value t82387 = listed({Value((-9.0)), Value((-9.0)), Value((-9.0))}); set(o_44745, NM(2035), t82387, SITE(51196)); t82387; });
(void)({ const Value t82388 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(o_44745, NM(2036), t82388, SITE(51197)); t82388; });
}
}
double k_44749 = (-1.0); double old3_44750 = 0.0;
{ double i_44753 = 0.0;
for (; (i_44753 < 3.0); (i_44753 = (i_44753 + 1.0))) {
{
if ((equal(({ Value t82390 = get(o_44745, NM(2034), SITE(51198)); element(t82390, i_44753); }), foe_44746) && ({ double t82393 = ({ Value t82392 = G.T4_5198; (num(t82392) - num(({ Value t82391 = get(o_44745, NM(2035), SITE(51199)); element(t82391, i_44753); }))); }); (t82393 < G.ONCE2_5192); }))) {
(void)(k_44749 = i_44753);
}
if (({ Value t82396 = ({ Value t82394 = get(o_44745, NM(2035), SITE(51200)); element(t82394, i_44753); }); less(t82396, ({ Value t82395 = get(o_44745, NM(2035), SITE(51201)); element(t82395, old3_44750); }), 0); })) {
(void)(old3_44750 = i_44753);
}
}
} }
if ((k_44749 < 0.0)) {
{
(void)(k_44749 = old3_44750);
(void)({ Value t82398 = get(o_44745, NM(2034), SITE(51202)); ({ const Value t82397 = foe_44746; put(t82398, Value(k_44749), t82397); t82397; }); });
(void)({ Value t82400 = get(o_44745, NM(2035), SITE(51203)); double t82401 = k_44749; ({ const Value t82399 = G.T4_5198; put(t82400, Value(t82401), t82399); t82399; }); });
(void)({ Value t82403 = get(o_44745, NM(2036), SITE(51204)); ({ const double t82402 = 0.0; put(t82403, Value(k_44749), Value(t82402)); t82402; }); });
}
}
double x_44751 = ({ double t82410 = ({ Value t82408 = (equal(foe_44746, G.WALL6_5197) ? Value(G.MOST18_5191) : ({ const Value t82404 = get(o_44745, NM(3), SITE(51205)); truthy(t82404) ? t82404 : Value(G.MOST18_5191); })); Jmin(num(t82408), ({ double t82407 = (num(damage_44748) * num(({ const Value t82405[] = {u_44747}; call(G.lossOf_5193, undefined, t82405, uint32_t(1)); }))); (t82407 * num(({ const Value t82406 = get(o_44745, NM(211), SITE(51206)); truthy(t82406) ? t82406 : Value(1.0); }))); })); }); (t82410 * (truthy(({ const Value t82409[] = {o_44745, foe_44746}; call(G.tail3_5196, undefined, t82409, uint32_t(2)); })) ? G.STRUCK_5195 : 1.0)); }); Value had_44752 = ({ Value t82411 = get(o_44745, NM(2036), SITE(51207)); element(t82411, k_44749); });
if (less(Value(x_44751), had_44752, 2)) {
return false;
}
(void)({ Value t82413 = get(o_44745, NM(2036), SITE(51208)); ({ const double t82412 = x_44751; put(t82413, Value(k_44749), Value(t82412)); t82412; }); });
(void)({ const double t82414 = Jmax(0.0, num(add(Value((num(get(o_44745, NM(2033), SITE(51209))) - x_44751)), had_44752))); set(o_44745, NM(2033), Value(t82414), SITE(51210)); t82414; });
(void)({ const double t82416 = (num(add(({ const Value t82415 = get(o_44745, NM(2037), SITE(51211)); truthy(t82415) ? t82415 : Value(0.0); }), Value(x_44751))) - num(had_44752)); set(o_44745, NM(2037), Value(t82416), SITE(51212)); t82416; });
return equal(had_44752, Value(0.0));
}
// knock 156510
Value f5437(Value a2_44790, Value b_44791, double ds_44792, double dy_44793, double ox_44794, double oy_44795, double hs_44796, Value hw_44797, Value dt_44798, Value damage_44799, Value hit3_44800) { Globals& G = *now_; 
if (truthy(({ const Value t82438 = ({ const Value t82437 = ({ const Value t82436 = get(a2_44790, NM(2038), SITE(51227)); truthy(t82436) ? t82436 : get(b_44791, NM(2038), SITE(51228)); }); !truthy(t82437) ? t82437 : Value(!truthy(get(a2_44790, NM(1062), SITE(51229)))); }); !truthy(t82438) ? t82438 : Value(!truthy(get(b_44791, NM(1062), SITE(51230)))); }))) {
{
if (({ Value t82439 = get(a2_44790, NM(2038), SITE(51231)); !equal(t82439, get(b_44791, NM(2038), SITE(51232))); })) {
(void)f5440(a2_44790, b_44791, ds_44792, dy_44793, ox_44794, oy_44795, hs_44796, hw_44797, undefined);
}
return undefined;
}
}
if (truthy(({ const Value t82440 = get(a2_44790, NM(2038), SITE(51233)); truthy(t82440) ? t82440 : get(b_44791, NM(2038), SITE(51234)); }))) {
(void)({ Value t82441 = (truthy(get(a2_44790, NM(1062), SITE(51235))) ? a2_44790 : b_44791); f5438(t82441, (truthy(get(a2_44790, NM(1062), SITE(51236))) ? b_44791 : a2_44790)); });
}
Value ma_44801 = get(a2_44790, NM(2010), SITE(51237)); Value mb_44802 = get(b_44791, NM(2010), SITE(51238)); double mu_44803 = ({ double t82442 = (num(ma_44801) * num(mb_44802)); (t82442 / num(add(ma_44801, mb_44802))); }); bool S44_44804 = f5436(a2_44790, b_44791, ds_44792, dy_44793, ox_44794, oy_44795, hs_44796, hw_44797); bool first4_44805 = !((equal(get(a2_44790, NM(2040), SITE(51239)), b_44791) && ({ double t82444 = ({ Value t82443 = G.T4_5198; (num(t82443) - num(get(a2_44790, NM(2041), SITE(51240)))); }); (t82444 < G.AGAIN_5187); })) || (equal(get(b_44791, NM(2040), SITE(51241)), a2_44790) && ({ double t82446 = ({ Value t82445 = G.T4_5198; (num(t82445) - num(get(b_44791, NM(2041), SITE(51242)))); }); (t82446 < G.AGAIN_5187); })));
(void)({ const Value t82447 = b_44791; set(a2_44790, NM(2040), t82447, SITE(51243)); t82447; });
(void)({ const Value t82448 = G.T4_5198; set(a2_44790, NM(2041), t82448, SITE(51244)); t82448; });
(void)({ const Value t82449 = a2_44790; set(b_44791, NM(2040), t82449, SITE(51245)); t82449; });
(void)({ const Value t82450 = G.T4_5198; set(b_44791, NM(2041), t82450, SITE(51246)); t82450; });
Value u_44806 = undefined; bool fresh5_44807 = false;
if (S44_44804) {
{
double d_44808 = ((ds_44792 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44806 = Value((({ Value t82451 = get(a2_44790, NM(296), SITE(51247)); (num(t82451) - num(get(b_44791, NM(296), SITE(51248)))); }) * d_44808)));
if (less(u_44806, Value(0.0), 1)) {
{
double J4_44809 = (({ double t82452 = (1.0 + (less(u_44806, Value(1.0), 1) ? G.BOUNCE2_5188 : 0.0)); (t82452 * num(u_44806)); }) * mu_44803); double da_44810 = (J4_44809 / num(ma_44801)); double db5_44811 = (J4_44809 / num(mb_44802));
(void)({ const Value t82453 = a2_44790; const Value t82455 = get(t82453, NM(296), SITE(51249)); const double t82456 = (num(t82455) - (d_44808 * da_44810)); set(t82453, NM(296), Value(t82456), SITE(51250)); t82456; });
(void)({ const Value t82457 = b_44791; const Value t82459 = get(t82457, NM(296), SITE(51251)); const Value t82460 = add(t82459, Value((d_44808 * db5_44811))); set(t82457, NM(296), t82460, SITE(51252)); t82460; });
if (({ Value t82461 = u_44806; less(t82461, Value(G.FREE2_5201), 3); })) {
{
bool p_44814 = f5434(a2_44790, b_44791, u_44806, damage_44799); bool q2_44815 = f5434(b_44791, a2_44790, u_44806, damage_44799);
(void)(fresh5_44807 = (truthy(get(a2_44790, NM(1062), SITE(51254))) ? p_44814 : (truthy(get(b_44791, NM(1062), SITE(51253))) ? q2_44815 : (p_44814 || q2_44815))));
}
}
double t_44812 = (0.12 * ({ Value t82462 = get(b_44791, NM(850), SITE(51255)); (num(t82462) - num(get(a2_44790, NM(850), SITE(51256)))); })); double off3_44813 = ({ Value t82464 = ({ const Value t82463[] = {Value((dy_44793 / num(hw_44797))), Value((-1.0)), Value(1.0)}; call(G.clamp23_5185, undefined, t82463, uint32_t(3)); }); (num(t82464) * Jmin(1.2, (num(u_44806) * 0.05))); });
(void)({ const Value t82465 = a2_44790; const Value t82467 = get(t82465, NM(850), SITE(51257)); const Value t82468 = add(t82467, Value(({ double t82469 = ((t_44812 - off3_44813) * num(mb_44802)); (t82469 / num(add(ma_44801, mb_44802))); }))); set(t82465, NM(850), t82468, SITE(51258)); t82468; });
(void)({ const Value t82470 = b_44791; const Value t82472 = get(t82470, NM(850), SITE(51259)); const Value t82473 = add(t82472, Value(({ double t82474 = ((off3_44813 - t_44812) * num(ma_44801)); (t82474 / num(add(ma_44801, mb_44802))); }))); set(t82470, NM(850), t82473, SITE(51260)); t82473; });
}
}
}
} else {
{
double d_44816 = ((dy_44793 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44806 = Value((({ Value t82475 = get(a2_44790, NM(850), SITE(51261)); (num(t82475) - num(get(b_44791, NM(850), SITE(51262)))); }) * d_44816)));
if (less(u_44806, Value(0.0), 1)) {
{
double J4_44819 = (({ double t82476 = (1.0 + (less(u_44806, Value(0.6), 1) ? 0.22 : 0.0)); (t82476 * num(u_44806)); }) * mu_44803); double da_44820 = (J4_44819 / num(ma_44801)); double db5_44821 = (J4_44819 / num(mb_44802));
(void)({ const Value t82477 = a2_44790; const Value t82479 = get(t82477, NM(850), SITE(51263)); const double t82480 = (num(t82479) - (d_44816 * da_44820)); set(t82477, NM(850), Value(t82480), SITE(51264)); t82480; });
(void)({ const Value t82481 = b_44791; const Value t82483 = get(t82481, NM(850), SITE(51265)); const Value t82484 = add(t82483, Value((d_44816 * db5_44821))); set(t82481, NM(850), t82484, SITE(51266)); t82484; });
if (({ Value t82485 = u_44806; less(t82485, Value(G.FREE2_5201), 3); })) {
{
bool p_44822 = f5434(a2_44790, b_44791, u_44806, damage_44799); bool q2_44823 = f5434(b_44791, a2_44790, u_44806, damage_44799);
(void)(fresh5_44807 = (truthy(get(a2_44790, NM(1062), SITE(51268))) ? p_44822 : (truthy(get(b_44791, NM(1062), SITE(51267))) ? q2_44823 : (p_44822 || q2_44823))));
}
}
}
}
double r4_44817 = ({ Value t82486 = get(a2_44790, NM(296), SITE(51269)); (num(t82486) - num(get(b_44791, NM(296), SITE(51270)))); }); double f3_44818 = (Jsign(r4_44817) * Jmin((std::fabs(r4_44817) * mu_44803), (({ double t82488 = G.RUB_5186; (t82488 * ({ double t82487 = Jmax(0.0, num(u_44806)); (t82487 + ((9.81 * 0.25) * num(dt_44798))); })); }) * mu_44803)));
(void)({ const Value t82489 = a2_44790; const Value t82491 = get(t82489, NM(296), SITE(51271)); const double t82492 = (num(t82491) - (f3_44818 / num(ma_44801))); set(t82489, NM(296), Value(t82492), SITE(51272)); t82492; });
(void)({ const Value t82493 = b_44791; const Value t82495 = get(t82493, NM(296), SITE(51273)); const Value t82496 = add(t82495, Value((f3_44818 / num(mb_44802)))); set(t82493, NM(296), t82496, SITE(51274)); t82496; });
if (truthy(({ const Value t82497 = damage_44799; !truthy(t82497) ? t82497 : Value((std::fabs(r4_44817) > G.FREE2_5201)); }))) {
{
double x_44824 = (((num(damage_44799) * Jmin(8.0, std::fabs(r4_44817))) * 0.12) * num(dt_44798));
(void)f5439(a2_44790, b_44791, x_44824);
(void)f5439(b_44791, a2_44790, x_44824);
}
}
}
}
if (truthy(({ const bool t82498 = (first4_44805 || fresh5_44807); !t82498 ? Value(t82498) : hit3_44800; }))) {
(void)({ const Value t82499[] = {a2_44790, b_44791, Value(Jmax(0.0, num(u_44806))), Value(!S44_44804), Value(fresh5_44807)}; call(hit3_44800, undefined, t82499, uint32_t(5)); });
}
(void)f5440(a2_44790, b_44791, ds_44792, dy_44793, ox_44794, oy_44795, hs_44796, hw_44797, Value(S44_44804));
return undefined;
}
// function 164541
Value w5475(const Call& c) { (void)c;     Value a2_45079 = c[0]; Value q2_45080 = c[1]; 
return (({ Value t83004 = lengthOf(q2_45080, SITE(51701)); less(t83004, lengthOf(a2_45079, SITE(51702)), 1); }) ? q2_45080 : a2_45079);
}
// function 171084
Value w5660(const Call& c) { (void)c;     Value t2_45880 = c[0]; 
return get(t2_45880, NM(91), SITE(53338));
}
// function 172041
Value w5691(const Call& c) { (void)c;   const Value s2_45990 = c.fn->held_()[0];  Value i_45999 = c[0]; 
return ({ const Value t84913 = element(get(get(s2_45990, NM(2089), SITE(53594)), NM(2071), SITE(53595)), i_45999); !truthy(t84913) ? t84913 : Value(({ Value t84912 = element(get(get(s2_45990, NM(2089), SITE(53596)), NM(57), SITE(53597)), i_45999); less(t84912, element(get(get(s2_45990, NM(2089), SITE(53598)), NM(2071), SITE(53599)), i_45999), 1); })); });
}
// scene3 172304
Value f5722(Value s2_46105, Value when2_46106, Value x_46107) { Globals& G = *now_; if (missing(x_46107)) x_46107 = Value(object()); 
Value W9_46108 = get(s2_46105, NM(2075), SITE(53729)); Value q2_46109 = ({ Obj* t85052 = object(5); t85052->put(NM(103), s2_46105); t85052->put(NM(997), W9_46108); t85052->put(NM(116), ({ const Value t85056 = ({ Value t85054; t85054 = ({ const Value t85055 = get(s2_46105, NM(2197), SITE(53730)); if (t85055.none()) goto L85053; get(t85055, NM(116), SITE(53731)); }); L85053: t85054; }); truthy(t85056) ? t85056 : Value(object()); })); t85052->put(NM(1877), Value(!!truthy(({ Value t85058; t85058 = ({ const Value t85059 = get(s2_46105, NM(2197), SITE(53732)); if (t85059.none()) goto L85057; get(t85059, NM(49), SITE(53733)); }); L85057: t85058; })))); copyInto(t85052, x_46107); Value{t85052}; }); Value k_46110 = ({ const Value t85062 = ({ const Value t85060 = global(NM(50), SITE(53734)); ({ const Value t85061[] = {G.BEATS_5688}; invoke(t85060, NM(112), SITE(53735), t85061, uint32_t(1)); }); }); ({ const Value t85063[] = {Value(function(w5723, "", 1, {W9_46108, when2_46106, q2_46109}, 2))}; invoke(t85062, NM(208), SITE(53736), t85063, uint32_t(1)); }); });
return (truthy(k_46110) ? made(SHAPE(887), {k_46110, ({ const Value t85064 = element(G.BEATS_5688, k_46110); ({ const Value t85065[] = {q2_46109}; invoke(t85064, NM(210), SITE(53737), t85065, uint32_t(1)); }); })}) : null);
}
// ptip 173113
Value w5803(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46388 = c.fn->held_()[0];   
return glue({TX(3408), get(r4_46388, NM(126), SITE(54515)), TX(3409), ({ const Value t85964[] = {get(r4_46388, NM(495), SITE(54516))}; call(G.ride5_5735, undefined, t85964, uint32_t(1)); }), TX(3410)});
}
// function 173311
Value w5830(const Call& c) { (void)c;   Box* i_46491 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_46493 = c[0]; 
return Value(({ Value t86369 = get(get(l_46493, NM(1137), SITE(54884)), NM(495), SITE(54885)); equal(t86369, i_46491->v); }));
}
// enter 174549
Value f5877(Value s2_46659, Value key7_46660, Value ref_46661, double cover3_46662) { Globals& G = *now_; 
(void)({ const Value t86860[] = {s2_46659}; call(G.free2_5897, undefined, t86860, uint32_t(1)); });
Value m3_46663 = f5872(s2_46659, key7_46660, ref_46661);
(void)({ const Value t86861[] = {Value(!truthy(get(m3_46663, NM(442), SITE(55329)))), get(m3_46663, NM(442), SITE(55330))}; call(G.need2_5896, undefined, t86861, uint32_t(2)); });
Value q2_46664 = get(m3_46663, NM(806), SITE(55331));
(void)({ const Value t86862[] = {({ const bool t86863 = !truthy(get(m3_46663, NM(2331), SITE(55332))); t86863 ? Value(t86863) : Value(cover3_46662); }), TX(3632)}; call(G.need2_5896, undefined, t86862, uint32_t(2)); });
if (truthy(({ const double t86867 = cover3_46662; !truthy(t86867) ? Value(t86867) : ({ Value t86865; t86865 = ({ const Value t86866 = get(m3_46663, NM(1137), SITE(55333)); if (t86866.none()) goto L86864; get(t86866, NM(2146), SITE(55334)); }); L86864: t86865; }); }))) {
(void)({ const Value t86868[] = {TX(3633)}; call(G.stop_5895, undefined, t86868, uint32_t(1)); });
}
if (truthy(({ const Value t86870 = ({ const double t86869 = cover3_46662; !truthy(t86869) ? Value(t86869) : get(m3_46663, NM(1137), SITE(55335)); }); !truthy(t86870) ? t86870 : Value(!truthy(get(get(m3_46663, NM(1137), SITE(55336)), NM(2167), SITE(55337)))); }))) {
{
(void)({ const Value t86871[] = {Value(({ Value t86873 = get(s2_46659, NM(2273), SITE(55338)); less(t86873, ({ const Value t86872[] = {s2_46659}; call(G.stamp2_5823, undefined, t86872, uint32_t(1)); }), 2); })), TX(3634)}; call(G.need2_5896, undefined, t86871, uint32_t(2)); });
(void)({ const Value t86874[] = {s2_46659, ({ Value t86876 = get(m3_46663, NM(2330), SITE(55339)); add(t86876, ({ const Value t86875[] = {s2_46659, get(m3_46663, NM(1137), SITE(55340))}; call(G.premiumOf_5921, undefined, t86875, uint32_t(2)); })); })}; call(G.cash_5899, undefined, t86874, uint32_t(2)); });
}
}
if (truthy(get(q2_46664, NM(1119), SITE(55341)))) {
(void)({ const Value t86877[] = {Value(less(get(s2_46659, NM(91), SITE(55342)), Value(50.0), 3)), TX(3635)}; call(G.need2_5896, undefined, t86877, uint32_t(2)); });
}
if (equal(get(q2_46664, NM(576), SITE(55343)), TX(3236))) {
{
(void)({ const Value t86878[] = {s2_46659}; call(G.evening_5898, undefined, t86878, uint32_t(1)); });
(void)({ const bool t86879 = true; set(s2_46659, NM(2269), Value(t86879), SITE(55344)); t86879; });
}
} else {
(void)({ const bool t86880 = true; set(s2_46659, NM(2270), Value(t86880), SITE(55345)); t86880; });
}
Value e_46665 = ({ const Value t86903 = made(SHAPE(946), {key7_46660, get(q2_46664, NM(83), SITE(55346)), get(q2_46664, NM(91), SITE(55347)), get(q2_46664, NM(2295), SITE(55348)), get(q2_46664, NM(2328), SITE(55349)), (truthy(get(m3_46663, NM(2008), SITE(55350))) ? TX(3636) : ref_46661), get(q2_46664, NM(1450), SITE(55351)), Value(!!truthy(get(q2_46664, NM(2290), SITE(55352)))), Value(!!truthy(get(q2_46664, NM(211), SITE(55353)))), Value(!!truthy(get(q2_46664, NM(1894), SITE(55354)))), Value(!!truthy(get(q2_46664, NM(1437), SITE(55355)))), get(q2_46664, NM(1168), SITE(55356)), Value(0.0), get(q2_46664, NM(2326), SITE(55357)), ({ const Value t86881 = get(q2_46664, NM(293), SITE(55358)); truthy(t86881) ? t86881 : Value(0.0); }), ({ const Value t86882 = get(q2_46664, NM(2233), SITE(55359)); truthy(t86882) ? t86882 : Value(array()); }), ({ const Value t86883 = get(q2_46664, NM(2327), SITE(55360)); truthy(t86883) ? t86883 : Value(0.0); }), ({ const Value t86884 = get(q2_46664, NM(145), SITE(55361)); truthy(t86884) ? t86884 : Value(0.0); }), ({ const Value t86885 = get(q2_46664, NM(1558), SITE(55362)); truthy(t86885) ? t86885 : Value(1.0); }), ({ const Value t86889 = ({ Value t86887; t86887 = ({ const Value t86888 = get(m3_46663, NM(1137), SITE(55363)); if (t86888.none()) goto L86886; get(t86888, NM(495), SITE(55364)); }); L86886: t86887; }); !t86889.none() ? t86889 : get(q2_46664, NM(1119), SITE(55365)); }), ({ const Value t86890 = get(q2_46664, NM(1571), SITE(55366)); truthy(t86890) ? t86890 : TX(2); }), ({ const Value t86891 = get(q2_46664, NM(1902), SITE(55367)); truthy(t86891) ? t86891 : TX(2); }), Value((((equal(get(q2_46664, NM(1450), SITE(55368)), Value(2.0)) && !truthy(({ Value t86893; t86893 = ({ const Value t86894 = get(s2_46659, NM(2197), SITE(55369)); if (t86894.none()) goto L86892; get(t86894, NM(49), SITE(55370)); }); L86892: t86893; }))) && !truthy(({ const Value t86895[] = {q2_46664}; call(G.atHome_5813, undefined, t86895, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t86896 = get(q2_46664, NM(640), SITE(55371)); truthy(t86896) ? t86896 : TX(2); }), f5862(s2_46659, q2_46664), (truthy(get(m3_46663, NM(1137), SITE(55376))) ? ({ const Value t86898 = ({ Value t86897 = get(get(s2_46659, NM(2089), SITE(55372)), NM(2071), SITE(55373)); element(t86897, get(get(m3_46663, NM(1137), SITE(55374)), NM(495), SITE(55375))); }); !t86898.none() ? t86898 : Value(99.0); }) : Value(99.0)), TX(3637), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_46660, TX(3602)) || equal(get(q2_46664, NM(83), SITE(55377)), TX(3554)))), ({ const Value t86902 = ({ Value t86900; t86900 = ({ const Value t86901 = get(m3_46663, NM(2008), SITE(55378)); if (t86901.none()) goto L86899; get(t86901, NM(87), SITE(55379)); }); L86899: t86900; }); truthy(t86902) ? t86902 : Value(0.0); }), Value(0.0)}); set(s2_46659, NM(2240), t86903, SITE(55380)); t86903; });
if (truthy(get(m3_46663, NM(2008), SITE(55381)))) {
{
(void)({ const Value t86904 = get(m3_46663, NM(1137), SITE(55382)); set(e_46665, NM(1119), t86904, SITE(55383)); t86904; });
(void)({ const Value t86905 = get(get(m3_46663, NM(2008), SITE(55384)), NM(1913), SITE(55385)); set(e_46665, NM(1163), t86905, SITE(55386)); t86905; });
(void)({ const Value t86906 = Value(array()); set(s2_46659, NM(2276), t86906, SITE(55387)); t86906; });
}
}
if (truthy(get(q2_46664, NM(1119), SITE(55388)))) {
{
(void)({ const Value t86909 = ({ Obj* t86907 = object(3); copyInto(t86907, ({ const Value t86908[] = {s2_46659, made(SHAPE(920), {Value(0.0), Value(0.0)})}; call(G.lent_5931, undefined, t86908, uint32_t(2)); })); t86907->put(NM(495), get(q2_46664, NM(1119), SITE(55389))); t86907->put(NM(1844), made(SHAPE(910), {TX(3357), Value(95.0)})); Value{t86907}; }); set(e_46665, NM(1119), t86909, SITE(55390)); t86909; });
(void)({ const Value t86910 = TX(3636); set(e_46665, NM(2237), t86910, SITE(55391)); t86910; });
(void)({ const bool t86911 = true; set(e_46665, NM(233), Value(t86911), SITE(55392)); t86911; });
}
}
Value car3_46666 = ({ const Value t86912[] = {s2_46659}; call(G.carOf2_5920, undefined, t86912, uint32_t(1)); });
if (truthy(({ const bool t86913 = !truthy(get(e_46665, NM(87), SITE(55393))); !t86913 ? Value(t86913) : get(q2_46664, NM(2234), SITE(55394)); }))) {
(void)f5767(s2_46659, Value((-num(get(q2_46664, NM(2234), SITE(55395))))), TX(3298));
}
if (truthy(({ const Value t86915 = ({ const double t86914 = cover3_46662; !truthy(t86914) ? Value(t86914) : Value(!truthy(get(car3_46666, NM(2167), SITE(55396)))); }); !truthy(t86915) ? t86915 : Value(!truthy(get(e_46665, NM(1119), SITE(55397)))); }))) {
{
Value p_46667 = ({ const Value t86916[] = {s2_46659, car3_46666}; call(G.premiumOf_5921, undefined, t86916, uint32_t(2)); });
(void)f5767(s2_46659, Value((-num(p_46667))), TX(3638));
(void)({ const Value t86917 = p_46667; set(e_46665, NM(1063), t86917, SITE(55398)); t86917; });
(void)({ const Value t86919 = ({ const Value t86918[] = {s2_46659, car3_46666}; call(G.riskOf_5922, undefined, t86918, uint32_t(2)); }); set(e_46665, NM(484), t86919, SITE(55399)); t86919; });
(void)({ const Value t86921 = ({ const Value t86920[] = {Value((f5771(car3_46666) * 0.84))}; call(G.round52_5710, undefined, t86920, uint32_t(1)); }); set(e_46665, NM(2336), t86921, SITE(55400)); t86921; });
}
}
if (!truthy(get(e_46665, NM(1119), SITE(55401)))) {
{
Value went_46668 = ({ const Value t86922[] = {s2_46659, q2_46664, car3_46666}; call(G.isThere_5928, undefined, t86922, uint32_t(3)); });
if (truthy(({ const Value t86923 = get(q2_46664, NM(2255), SITE(55402)); !truthy(t86923) ? t86923 : Value(!truthy(went_46668)); }))) {
(void)f5767(s2_46659, Value((-num(get(q2_46664, NM(2255), SITE(55403))))), TX(3304));
}
if (!truthy(went_46668)) {
(void)f5767(s2_46659, Value((-num(({ const Value t86924[] = {q2_46664, car3_46666}; call(G.tripFuel_5929, undefined, t86924, uint32_t(2)); })))), TX(54));
}
}
}
if (truthy(get(q2_46664, NM(2290), SITE(55404)))) {
{
(void)({ const Value t86929 = ({ const Value t86925[] = {({ Value t86928 = ({ const Value t86926[] = {car3_46666, get(q2_46664, NM(1450), SITE(55405)), get(e_46665, NM(640), SITE(55406))}; call(G.expected_5817, undefined, t86926, uint32_t(3)); }); add(t86928, Value((less(lengthOf(({ const Value t86927[] = {car3_46666, get(q2_46664, NM(1450), SITE(55407)), get(e_46665, NM(640), SITE(55408))}; call(G.lastRuns_5816, undefined, t86927, uint32_t(3)); }), SITE(55409)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5706, undefined, t86925, uint32_t(1)); }); set(e_46665, NM(2291), t86929, SITE(55410)); t86929; });
if (truthy(get(q2_46664, NM(319), SITE(55411)))) {
(void)({ const Value t86931 = ({ const Value t86930[] = {get(e_46665, NM(2291), SITE(55412)), get(q2_46664, NM(319), SITE(55413)), get(q2_46664, NM(320), SITE(55414))}; call(G.clamp40_5705, undefined, t86930, uint32_t(3)); }); set(e_46665, NM(2291), t86931, SITE(55415)); t86931; });
}
}
}
if (equal(get(q2_46664, NM(83), SITE(55416)), TX(981))) {
{
(void)({ const Value t86936 = ({ const Value t86932[] = {s2_46659, ({ Arr* t86933 = array(2); t86933->push(TX(3154)); spread(t86933, ({ const Value t86934 = f5780(s2_46659, get(q2_46664, NM(2295), SITE(55417))); ({ const Value t86935[] = {Value(0.0), Value(15.0)}; invoke(t86934, NM(74), SITE(55418), t86935, uint32_t(2)); }); })); Value{t86933}; })}; call(G.shuffle_5717, undefined, t86932, uint32_t(2)); }); set(e_46665, NM(2334), t86936, SITE(55419)); t86936; });
for (Walk t86937(({ const Value t86938 = global(NM(50), SITE(55420)); ({ const Value t86939[] = {G.CLASSES_5756}; invoke(t86938, NM(112), SITE(55421), t86939, uint32_t(1)); }); })); t86937.next();) { Value c2_46669 = t86937.now();
if (!equal(c2_46669, get(q2_46664, NM(2295), SITE(55422)))) {
(void)({ Value t86941 = add(TX(3639), c2_46669); ({ const Value t86940 = f5786(s2_46659, c2_46669); put(e_46665, t86941, t86940); t86940; }); });
}
}
for (Walk t86942(get(e_46665, NM(2334), SITE(55423))); t86942.next();) { Value id_46670 = t86942.now();
(void)({ const Value t86943[] = {s2_46659, get(q2_46664, NM(2295), SITE(55424)), id_46670, Value(16.0)}; call(G.score_5831, undefined, t86943, uint32_t(4)); });
}
}
}
if (equal(get(q2_46664, NM(83), SITE(55425)), TX(3580))) {
{
Value l_46671 = ({ const Value t86956 = ({ const Value t86944[] = {s2_46659, ({ const Value t86954 = ({ Arr* t86945 = array(1); spread(t86945, ({ const Value t86946[] = {({ Arr* t86947 = array(3); spread(t86947, ({ const Value t86948 = global(NM(50), SITE(55426)); ({ const Value t86949[] = {G.RIVALS_5773}; invoke(t86948, NM(112), SITE(55427), t86949, uint32_t(1)); }); })); spread(t86947, ({ const Value t86950 = get(get(s2_46659, NM(2160), SITE(55428)), NM(2337), SITE(55429)); ({ const Value t86951[] = {Value(function(w5878, "", 1, {}, 2))}; invoke(t86950, NM(16), SITE(55430), t86951, uint32_t(1)); }); })); spread(t86947, ({ const Value t86952 = get(get(s2_46659, NM(2160), SITE(55431)), NM(1894), SITE(55432)); ({ const Value t86953[] = {Value(function(w5879, "", 1, {}, 2))}; invoke(t86952, NM(16), SITE(55433), t86953, uint32_t(1)); }); })); Value{t86947}; })}; construct(global(NM(306), SITE(55434)), t86946, uint32_t(1)); })); Value{t86945}; }); ({ const Value t86955[] = {Value(function(w5880, "", 1, {s2_46659}, 2))}; invoke(t86954, NM(70), SITE(55435), t86955, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t86944, uint32_t(2)); }); ({ const Value t86957[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_46664, NM(1168), SITE(55436)))) - 1.0))}; invoke(t86956, NM(74), SITE(55437), t86957, uint32_t(2)); }); });
while (({ Value t86958 = lengthOf(l_46671, SITE(55438)); less(t86958, Value((Jpow(2.0, num(get(q2_46664, NM(1168), SITE(55439)))) - 1.0)), 0); })) {
{
Value n3_46675 = glue({({ const Value t86959[] = {s2_46659, G.FIRST5_5776}; call(G.pick4_5714, undefined, t86959, uint32_t(2)); }), TX(67), ({ const Value t86960[] = {s2_46659, G.LAST_5777}; call(G.pick4_5714, undefined, t86960, uint32_t(2)); })});
if (truthy(({ const Value t86961 = l_46671; ({ const Value t86962[] = {n3_46675}; invoke(t86961, NM(443), SITE(55440), t86962, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t86963 = l_46671; ({ const Value t86964[] = {n3_46675}; invoke(t86963, NM(2), SITE(55441), t86964, uint32_t(1)); }); });
(void)({ Value t86975 = ({ const Value t86973 = e_46665; Value t86972 = get(t86973, NM(1516), SITE(55445)); if (!truthy(t86972)) { t86972 = Value(object()); set(t86973, NM(1516), t86972, SITE(55446)); } t86972; }); ({ const Value t86974 = made(SHAPE(947), {n3_46675, ({ const Value t86965[] = {s2_46659, ({ const Value t86966 = get(G.LOCALCARS_5778, NM(2337), SITE(55442)); ({ const Value t86967[] = {get(G.LOCALCARS_5778, NM(1894), SITE(55443))}; invoke(t86966, NM(358), SITE(55444), t86967, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t86965, uint32_t(2)); }), ({ const Value t86968[] = {({ const Value t86969[] = {s2_46659, Value(0.05), Value(0.1)}; call(G.between5_5715, undefined, t86969, uint32_t(3)); })}; call(G.r3_5707, undefined, t86968, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t86970[] = {({ const Value t86971[] = {s2_46659, Value(0.99), Value(1.03)}; call(G.between5_5715, undefined, t86971, uint32_t(3)); })}; call(G.r3_5707, undefined, t86970, uint32_t(1)); }), Value(0.01)}); put(t86975, n3_46675, t86974); t86974; }); });
}
}
(void)({ const Value t86978 = ({ const Value t86976[] = {s2_46659, ({ Arr* t86977 = array(2); t86977->push(TX(3154)); spread(t86977, l_46671); Value{t86977}; })}; call(G.shuffle_5717, undefined, t86976, uint32_t(2)); }); set(e_46665, NM(2334), t86978, SITE(55447)); t86978; });
}
}
if (equal(get(q2_46664, NM(221), SITE(55448)), TX(3552))) {
(void)({ const Value t86985 = ({ Arr* t86979 = array(2); t86979->push(TX(3154)); spread(t86979, ({ const Value t86983 = ({ const Value t86981 = ({ const Value t86980[] = {s2_46659, get(get(s2_46659, NM(2160), SITE(55449)), NM(2338), SITE(55450))}; call(G.shuffle_5717, undefined, t86980, uint32_t(2)); }); ({ const Value t86982[] = {Value(0.0), Value(3.0)}; invoke(t86981, NM(74), SITE(55451), t86982, uint32_t(2)); }); }); ({ const Value t86984[] = {Value(function(w5881, "", 1, {}, 2))}; invoke(t86983, NM(16), SITE(55452), t86984, uint32_t(1)); }); })); Value{t86979}; }); set(e_46665, NM(2334), t86985, SITE(55453)); t86985; });
} else {
if (equal(get(q2_46664, NM(83), SITE(55454)), TX(3356))) {
{
bool low__46677 = equal(get(q2_46664, NM(1902), SITE(55455)), TX(637)); Value c2_46678 = ({ const Value t86986[] = {s2_46659}; call(G.classFor_5885, undefined, t86986, uint32_t(1)); }); Value l_46679 = ({ const Value t86992 = ({ const Value t86987[] = {s2_46659, ({ const Value t86990 = ({ const Value t86988 = global(NM(50), SITE(55456)); ({ const Value t86989[] = {G.RIVALS_5773}; invoke(t86988, NM(112), SITE(55457), t86989, uint32_t(1)); }); }); ({ const Value t86991[] = {Value(function(w5882, "", 1, {s2_46659, Value(low__46677)}, 2))}; invoke(t86990, NM(70), SITE(55458), t86991, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t86987, uint32_t(2)); }); ({ const Value t86993[] = {Value(0.0), Value(4.0)}; invoke(t86992, NM(74), SITE(55459), t86993, uint32_t(2)); }); }); Value far8_46680 = (low__46677 ? ({ const Value t86995 = ({ Arr* t86994 = array(3); spread(t86994, element(get(s2_46659, NM(2160), SITE(55460)), c2_46678)); spread(t86994, get(get(s2_46659, NM(2160), SITE(55461)), NM(2338), SITE(55462))); spread(t86994, get(get(s2_46659, NM(2160), SITE(55463)), NM(1894), SITE(55464))); Value{t86994}; }); ({ const Value t86996[] = {Value(function(w5883, "", 3, {}, 2))}; invoke(t86995, NM(70), SITE(55465), t86996, uint32_t(1)); }); }) : element(get(s2_46659, NM(2160), SITE(55466)), c2_46678));
(void)({ const Value t87004 = ({ const Value t86997[] = {s2_46659, ({ const Value t87002 = ({ Arr* t86998 = array(3); t86998->push(TX(3154)); spread(t86998, l_46679); spread(t86998, ({ const Value t87000 = ({ const Value t86999[] = {s2_46659, far8_46680}; call(G.shuffle_5717, undefined, t86999, uint32_t(2)); }); ({ const Value t87001[] = {Value(function(w5884, "", 1, {}, 2))}; invoke(t87000, NM(16), SITE(55467), t87001, uint32_t(1)); }); })); Value{t86998}; }); ({ const Value t87003[] = {Value(0.0), Value(8.0)}; invoke(t87002, NM(74), SITE(55468), t87003, uint32_t(2)); }); })}; call(G.shuffle_5717, undefined, t86997, uint32_t(2)); }); set(e_46665, NM(2334), t87004, SITE(55469)); t87004; });
}
}
}
if (equal(get(q2_46664, NM(83), SITE(55470)), TX(3491))) {
{
Value l_46686 = ({ const Value t87010 = ({ const Value t87005[] = {s2_46659, ({ const Value t87008 = ({ const Value t87006 = global(NM(50), SITE(55471)); ({ const Value t87007[] = {G.RIVALS_5773}; invoke(t87006, NM(112), SITE(55472), t87007, uint32_t(1)); }); }); ({ const Value t87009[] = {Value(function(w5885, "", 1, {q2_46664, s2_46659}, 2))}; invoke(t87008, NM(70), SITE(55473), t87009, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t87005, uint32_t(2)); }); ({ const Value t87011[] = {Value(0.0), Value(4.0)}; invoke(t87010, NM(74), SITE(55474), t87011, uint32_t(2)); }); }); Value names6_46687 = ({ const Value t87013 = ({ const Value t87012[] = {s2_46659, get(get(s2_46659, NM(2160), SITE(55475)), NM(1894), SITE(55476))}; call(G.shuffle_5717, undefined, t87012, uint32_t(2)); }); ({ const Value t87014[] = {Value(function(w5886, "", 1, {}, 2))}; invoke(t87013, NM(16), SITE(55477), t87014, uint32_t(1)); }); });
(void)({ const Value t87016 = ({ Arr* t87015 = array(2); t87015->push(TX(3154)); spread(t87015, l_46686); Value{t87015}; }); set(e_46665, NM(2334), t87016, SITE(55478)); t87016; });
while (less(lengthOf(get(e_46665, NM(2334), SITE(55479)), SITE(55480)), Value(8.0), 0)) {
{
Value n3_46690 = element(names6_46687, lengthOf(get(e_46665, NM(2334), SITE(55481)), SITE(55482)));
(void)({ const Value t87017 = get(e_46665, NM(2334), SITE(55483)); ({ const Value t87018[] = {n3_46690}; invoke(t87017, NM(2), SITE(55484), t87018, uint32_t(1)); }); });
(void)({ Value t87028 = ({ const Value t87026 = e_46665; Value t87025 = get(t87026, NM(2339), SITE(55488)); if (!truthy(t87025)) { t87025 = Value(object()); set(t87026, NM(2339), t87025, SITE(55489)); } t87025; }); ({ const Value t87027 = (equal(get(q2_46664, NM(2328), SITE(55487)), TX(3574)) ? ({ const Value t87019[] = {s2_46659, car3_46666}; call(G.otherBuilder_5932, undefined, t87019, uint32_t(2)); }) : made(SHAPE(948), {({ const Value t87020[] = {s2_46659, ({ const Value t87021 = get(q2_46664, NM(1508), SITE(55485)); ({ const Value t87022[] = {Value(function(w5887, "", 1, {q2_46664}, 2))}; invoke(t87021, NM(70), SITE(55486), t87022, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t87020, uint32_t(2)); }), ({ const Value t87023[] = {({ const Value t87024[] = {s2_46659, Value(0.97), Value(1.03)}; call(G.between5_5715, undefined, t87024, uint32_t(3)); })}; call(G.r3_5707, undefined, t87023, uint32_t(1)); })})); put(t87028, n3_46690, t87027); t87027; }); });
}
}
(void)({ const Value t87030 = ({ const Value t87029[] = {s2_46659, get(e_46665, NM(2334), SITE(55490))}; call(G.shuffle_5717, undefined, t87029, uint32_t(2)); }); set(e_46665, NM(2334), t87030, SITE(55491)); t87030; });
}
}
if (equal(get(q2_46664, NM(83), SITE(55492)), TX(3554))) {
{
(void)({ const Value t87032 = ({ Obj* t87031 = object(1); copyInto(t87031, get(q2_46664, NM(127), SITE(55493))); Value{t87031}; }); set(e_46665, NM(127), t87032, SITE(55494)); t87032; });
(void)({ const Value t87033 = get(get(q2_46664, NM(127), SITE(55495)), NM(1913), SITE(55496)); set(e_46665, NM(2333), t87033, SITE(55497)); t87033; });
(void)({ const Value t87034 = get(get(q2_46664, NM(127), SITE(55498)), NM(1139), SITE(55499)); set(e_46665, NM(1134), t87034, SITE(55500)); t87034; });
(void)({ const Value t87037 = ({ const Value t87035 = get(s2_46659, NM(2151), SITE(55501)); ({ const Value t87036[] = {Value(function(w5888, "", 1, {q2_46664}, 2))}; invoke(t87035, NM(70), SITE(55502), t87036, uint32_t(1)); }); }); set(s2_46659, NM(2151), t87037, SITE(55503)); t87037; });
(void)({ const Value t87038 = listed({TX(3154), get(e_46665, NM(2333), SITE(55504))}); set(e_46665, NM(2334), t87038, SITE(55505)); t87038; });
}
}
if (equal(get(q2_46664, NM(83), SITE(55506)), TX(767))) {
{
(void)({ const Value t87041 = listed({TX(3154), add(TX(3640), ({ const Value t87039[] = {({ const Value t87040[] = {get(q2_46664, NM(1119), SITE(55507))}; call(G.foeOf_5925, undefined, t87040, uint32_t(1)); })}; call(G.carName_5726, undefined, t87039, uint32_t(1)); }))}); set(e_46665, NM(2334), t87041, SITE(55508)); t87041; });
(void)({ const Value t87043 = ({ const Value t87042[] = {get(q2_46664, NM(1119), SITE(55509))}; call(G.foeOf_5925, undefined, t87042, uint32_t(1)); }); set(e_46665, NM(2034), t87043, SITE(55510)); t87043; });
}
}
if (equal(get(q2_46664, NM(83), SITE(55511)), TX(3551))) {
{
(void)({ const Value t87045 = ({ const Value t87044[] = {s2_46659, get(car3_46666, NM(495), SITE(55512)), get(q2_46664, NM(1450), SITE(55513))}; call(G.markOf_5958, undefined, t87044, uint32_t(3)); }); set(e_46665, NM(986), t87045, SITE(55514)); t87045; });
}
}
if (truthy(({ const Value t87046 = listed({TX(981), TX(3491), TX(3580), TX(3356)}); ({ const Value t87047[] = {get(q2_46664, NM(83), SITE(55515))}; invoke(t87046, NM(443), SITE(55516), t87047, uint32_t(1)); }); }))) {
(void)({ const Value t87048[] = {s2_46659, Value((less(get(s2_46659, NM(91), SITE(55517)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5790, undefined, t87048, uint32_t(2)); });
}
if (truthy(get(q2_46664, NM(1168), SITE(55518)))) {
(void)f5889(s2_46659);
}
return undefined;
}
// function 175301
Value w5944(const Call& c) { (void)c;     Value p_46940 = c[0]; 
return Value((less(get(p_46940, NM(2381), SITE(56819)), Value(2.0), 1) || less(get(p_46940, NM(1136), SITE(56820)), Value(4.0), 0)));
}
// dim15 176391
Value f6019(Value c2_47160, Value d_47149) { Globals& G = *now_; 
return ({ const Value t88950[] = {({ const Value t88951 = c2_47160; ({ const Value t88952[] = {Value(function(w6020, "", 1, {d_47149}, 2))}; invoke(t88951, NM(16), SITE(57412), t88952, uint32_t(1)); }); })}; call(G.css9_5994, undefined, t88950, uint32_t(1)); });
}
Value w6019(const Call& c) { (void)c; const Value d_47149 = c.fn->held_()[0]; return Value(f6019(c[0], d_47149)); }
// function 177521
Value w6119(const Call& c) { (void)c;   const Value X_47523 = c.fn->held_()[0]; const Value G22_47522 = c.fn->held_()[1]; const Value mx_47525 = c.fn->held_()[2]; const bool clu_47524 = truthy(c.fn->held_()[3]); const Value t_47526 = c.fn->held_()[4];  Value p_47529 = c[0]; 
(void)({ const Value t89729 = p_47529; ({ const Value t89730[] = {X_47523, Value(0.0), Value(function(w6120, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t89729, NM(664), SITE(57917), t89730, uint32_t(6)); }); });
(void)({ const Value t89731 = p_47529; ({ const Value t89732[] = {X_47523, Value(0.195), Value(function(w6121, "", 1, {G22_47522}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t89731, NM(664), SITE(57918), t89732, uint32_t(6)); }); });
(void)({ const Value t89733 = p_47529; ({ const Value t89734[] = {Value((num(mx_47525) - 0.44)), Value(0.76), Value(function(w6122, "", 1, {Value(clu_47524), t_47526}, 2)), Value((clu_47524 ? 0.0 : (0.1 * std::sin((num(t_47526) * 2.0))))), Value(1.4)}; invoke(t89733, NM(664), SITE(57919), t89734, uint32_t(5)); }); });
return undefined;
}
// still10 178742
Value f6225(Value x_47903, Value V5_47904, Value P15_47905, Value s2_47906) { Globals& G = *now_; 
const Value t90555 = V5_47904; needObject(t90555); Value k_47907 = get(t90555, NM(152), SITE(58348)); Value X_47908 = get(t90555, NM(477), SITE(58349)); Value g_47909 = get(t90555, NM(8), SITE(58350)); Value w_47910 = get(t90555, NM(4), SITE(58351)); Value h4_47911 = get(t90555, NM(140), SITE(58352)); Value B14_47912 = get(V5_47904, NM(481), SITE(58353)); Value p_47913 = ({ const Value t90556[] = {x_47903, k_47907}; construct(G.Pen2_2405, t90556, uint32_t(2)); }); Value R6_47914 = ({ const Value t90557[] = {Value(17.0)}; call(G.rng4_6125, undefined, t90557, uint32_t(1)); }); Value D11_47915 = ({ Value t90558 = G.PLACES7_6133; element(t90558, get(P15_47905, NM(1136), SITE(58354))); }); const Value t90560 = ({ const Value t90559[] = {s2_47906, Value((equal(get(P15_47905, NM(1136), SITE(58355)), TX(3637)) ? 0.56 : 0.0))}; call(G.light4_6135, undefined, t90559, uint32_t(2)); }); needObject(t90560); Value d_47916 = get(t90560, NM(550), SITE(58356)); Value dim15_47917 = get(t90560, NM(215), SITE(58357)); Value up6_47918 = get(t90560, NM(145), SITE(58358)); Value lo_47919 = get(t90560, NM(319), SITE(58359)); double L5_47920 = (num(w_47910) / num(k_47907)); bool sn_47921 = equal(get(s2_47906, NM(754), SITE(58360)), Value(2.0)); Value hz_47922 = get(s2_47906, NM(1460), SITE(58361));
Value G22_47923 = undefined;
(void)(G22_47923 = ({ const Value t90561 = x_47903; ({ const Value t90562[] = {Value(0.0), Value(0.0), Value(0.0), B14_47912}; invoke(t90561, NM(301), SITE(58362), t90562, uint32_t(4)); }); }));
(void)({ const Value t90563 = G22_47923; ({ const Value t90564[] = {Value(0.0), ({ const Value t90565[] = {up6_47918}; call(G.css11_6131, undefined, t90565, uint32_t(1)); })}; invoke(t90563, NM(45), SITE(58363), t90564, uint32_t(2)); }); });
(void)({ const Value t90566 = G22_47923; ({ const Value t90567[] = {Value(1.0), ({ const Value t90568[] = {lo_47919}; call(G.css11_6131, undefined, t90568, uint32_t(1)); })}; invoke(t90566, NM(45), SITE(58364), t90567, uint32_t(2)); }); });
(void)({ const Value t90569 = G22_47923; set(x_47903, NM(27), t90569, SITE(58365)); t90569; });
(void)({ const Value t90570 = x_47903; ({ const Value t90571[] = {Value(0.0), Value(0.0), w_47910, B14_47912}; invoke(t90570, NM(46), SITE(58366), t90571, uint32_t(4)); }); });
if ((less(d_47916, Value(0.35), 0) && !truthy(get(s2_47906, NM(754), SITE(58367))))) {
{ double n3_47930 = 0.0;
for (; (n3_47930 < 40.0); (n3_47930 = (n3_47930 + 1.0))) {
{
(void)({ const Value t90574 = glue({TX(4083), Value(({ double t90573 = ((0.35 - num(d_47916)) * 2.0); (t90573 * num(call(R6_47914, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_47903, NM(27), t90574, SITE(58368)); t90574; });
(void)({ const Value t90575 = x_47903; ({ const Value t90576[] = {Value((num(call(R6_47914, undefined, nullptr, uint32_t(0))) * num(w_47910))), Value(((num(call(R6_47914, undefined, nullptr, uint32_t(0))) * num(B14_47912)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t90575, NM(46), SITE(58369), t90576, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_47906, NM(754), SITE(58370))) && less(d_47916, Value(0.3), 0))) {
(void)({ const Value t90577 = p_47913; ({ const Value t90578[] = {({ const Value t90579[] = {Value((num(get(P15_47905, NM(117), SITE(58371))) - 0.9))}; call(X_47908, undefined, t90579, uint32_t(1)); }), Value(Jmax(18.0, (num(B14_47912) - (3.5 * num(k_47907))))), Value(function(w6226, "", 1, {up6_47918}, 2))}; invoke(t90577, NM(81), SITE(58372), t90578, uint32_t(3)); }); });
}
if (!equal(get(D11_47915, NM(83), SITE(58373)), TX(3637))) {
(void)({ const Value t90580 = p_47913; ({ const Value t90581[] = {Value(0.0), B14_47912, Value(function(w6227, "", 1, {Value(L5_47920), dim15_47917, Value(sn_47921), d_47916, R6_47914, hz_47922}, 2))}; invoke(t90580, NM(81), SITE(58374), t90581, uint32_t(3)); }); });
}
const Value t90582 = listOf(get(P15_47905, NM(713), SITE(58375))); Value a0_47926 = element(t90582, 0.0); Value a1_47927 = element(t90582, 1.0); double W9_47929 = (num(a1_47927) - num(a0_47926));
if (equal(get(D11_47915, NM(83), SITE(58376)), TX(1107))) {
{
(void)f6233(Value(function(w6234, "", 1, {Value(W9_47929), dim15_47917, D11_47915, R6_47914, Value(sn_47921), d_47916}, 2)), p_47913, X_47908, a0_47926, B14_47912);
(void)f6232(TX(4395), Value(function(w6238, "", 1, {dim15_47917, D11_47915}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(4396), Value(function(w6239, "", 1, {dim15_47917, D11_47915, d_47916}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(4397), Value(function(w6240, "", 1, {dim15_47917}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(1960), Value(function(w6241, "", 1, {dim15_47917, D11_47915}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(4398), Value(function(w6242, "", 1, {d_47916, dim15_47917}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
}
} else {
if (equal(get(D11_47915, NM(83), SITE(58377)), TX(4400))) {
{
(void)f6233(Value(function(w6243, "", 1, {Value(W9_47929), R6_47914, dim15_47917, D11_47915}, 2)), p_47913, X_47908, a0_47926, B14_47912);
(void)f6232(TX(4401), Value(function(w6244, "", 1, {dim15_47917, D11_47915}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(4402), Value(function(w6245, "", 1, {dim15_47917}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(4403), Value(function(w6246, "", 1, {dim15_47917}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(2017), Value(function(w6247, "", 1, {dim15_47917, R6_47914}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
}
} else {
if (equal(get(D11_47915, NM(83), SITE(58378)), TX(2161))) {
{
(void)f6233(Value(function(w6248, "", 1, {Value(W9_47929), dim15_47917, D11_47915}, 2)), p_47913, X_47908, a0_47926, B14_47912);
(void)f6232(TX(1960), Value(function(w6249, "", 1, {dim15_47917}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(2347), Value(function(w6250, "", 1, {dim15_47917}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(4404), Value(function(w6252, "", 1, {dim15_47917}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
}
}
}
}
if (equal(get(D11_47915, NM(83), SITE(58379)), TX(3637))) {
(void)({ const Value t90583 = p_47913; ({ const Value t90584[] = {Value(0.0), B14_47912, Value(function(w6254, "", 1, {Value(L5_47920), dim15_47917, R6_47914, d_47916}, 2))}; invoke(t90583, NM(81), SITE(58380), t90584, uint32_t(3)); }); });
}
(void)f6232(TX(1108), Value(function(w6255, "", 1, {dim15_47917}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(4405), Value(function(w6256, "", 1, {dim15_47917}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(4406), Value(function(w6260, "", 1, {dim15_47917}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
if (equal(get(D11_47915, NM(83), SITE(58381)), TX(1107))) {
{
(void)f6232(TX(1734), Value(function(w6261, "", 1, {dim15_47917, D11_47915, s2_47906}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
(void)f6232(TX(4399), Value(function(w6262, "", 1, {dim15_47917}, 2)), p_47913, X_47908, B14_47912, k_47907, P15_47905);
}
}
if (equal(get(D11_47915, NM(83), SITE(58382)), TX(1107))) {
(void)({ const Value t90585 = p_47913; ({ const Value t90586[] = {({ const Value t90587[] = {get(P15_47905, NM(2329), SITE(58383))}; call(X_47908, undefined, t90587, uint32_t(1)); }), B14_47912, Value(function(w6264, "", 1, {Value(L5_47920), X_47908, P15_47905, k_47907, dim15_47917, D11_47915, Value(sn_47921), d_47916}, 2))}; invoke(t90585, NM(81), SITE(58384), t90586, uint32_t(3)); }); });
}
(void)(G22_47923 = ({ const Value t90588 = x_47903; ({ const Value t90589[] = {Value(0.0), B14_47912, Value(0.0), g_47909}; invoke(t90588, NM(301), SITE(58385), t90589, uint32_t(4)); }); }));
(void)({ const Value t90590 = G22_47923; ({ const Value t90591[] = {Value(0.0), ({ const Value t90592[] = {({ const Value t90593[] = {({ const Value t90594[] = {get(D11_47915, NM(640), SITE(58386))}; call(G.hex13_6132, undefined, t90594, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc17_6130, undefined, t90593, uint32_t(3)); })}; call(dim15_47917, undefined, t90592, uint32_t(1)); })}; invoke(t90590, NM(45), SITE(58387), t90591, uint32_t(2)); }); });
(void)({ const Value t90595 = G22_47923; ({ const Value t90596[] = {Value(1.0), ({ const Value t90597[] = {get(D11_47915, NM(640), SITE(58388))}; call(dim15_47917, undefined, t90597, uint32_t(1)); })}; invoke(t90595, NM(45), SITE(58389), t90596, uint32_t(2)); }); });
(void)({ const Value t90598 = G22_47923; set(x_47903, NM(27), t90598, SITE(58390)); t90598; });
(void)({ const Value t90599 = x_47903; ({ const Value t90600[] = {Value(0.0), B14_47912, w_47910, Value((num(g_47909) - num(B14_47912)))}; invoke(t90599, NM(46), SITE(58391), t90600, uint32_t(4)); }); });
{ double n3_48032 = 0.0;
for (; (n3_48032 < (L5_47920 * 26.0)); (n3_48032 = (n3_48032 + 1.0))) {
{
(void)({ const Value t90605 = ({ const Value t90602[] = {({ const Value t90603[] = {({ const Value t90604[] = {get(D11_47915, NM(640), SITE(58392))}; call(G.hex13_6132, undefined, t90604, uint32_t(1)); }), (less(call(R6_47914, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc17_6130, undefined, t90603, uint32_t(3)); }), Value(0.7)}; call(dim15_47917, undefined, t90602, uint32_t(2)); }); set(x_47903, NM(27), t90605, SITE(58393)); t90605; });
(void)({ const Value t90606 = x_47903; ({ const Value t90607[] = {Value((num(call(R6_47914, undefined, nullptr, uint32_t(0))) * num(w_47910))), add(B14_47912, Value(({ Value t90608 = call(R6_47914, undefined, nullptr, uint32_t(0)); (num(t90608) * (num(g_47909) - num(B14_47912))); }))), Value(1.6), Value(1.1)}; invoke(t90606, NM(46), SITE(58394), t90607, uint32_t(4)); }); });
}
} }
(void)({ const Value t90609 = TX(4407); set(x_47903, NM(27), t90609, SITE(58395)); t90609; });
(void)({ const Value t90610 = x_47903; invoke(t90610, NM(119), SITE(58396), nullptr, uint32_t(0)); });
(void)({ const Value t90611 = x_47903; ({ const Value t90612[] = {({ const Value t90613[] = {add(get(P15_47905, NM(186), SITE(58397)), Value(0.8))}; call(X_47908, undefined, t90613, uint32_t(1)); }), Value((num(g_47909) - (0.17 * num(k_47907)))), Value((0.3 * num(k_47907))), Value((0.05 * num(k_47907))), Value(0.0), Value(0.0), G.TAU74_6121}; invoke(t90611, NM(324), SITE(58398), t90612, uint32_t(7)); }); });
(void)({ const Value t90614 = x_47903; ({ const Value t90615[] = {({ const Value t90616[] = {add(get(P15_47905, NM(186), SITE(58399)), Value(1.1))}; call(X_47908, undefined, t90616, uint32_t(1)); }), Value((num(g_47909) - (0.13 * num(k_47907)))), Value((0.12 * num(k_47907))), Value((0.03 * num(k_47907))), Value(0.0), Value(0.0), G.TAU74_6121}; invoke(t90614, NM(324), SITE(58400), t90615, uint32_t(7)); }); });
(void)({ const Value t90617 = x_47903; invoke(t90617, NM(204), SITE(58401), nullptr, uint32_t(0)); });
(void)({ const Value t90618 = p_47913; ({ const Value t90619[] = {Value(0.0), B14_47912, Value(function(w6265, "", 1, {Value(L5_47920), R6_47914, dim15_47917, Value(sn_47921)}, 2))}; invoke(t90618, NM(81), SITE(58402), t90619, uint32_t(3)); }); });
if (equal(get(s2_47906, NM(754), SITE(58403)), Value(1.0))) {
for (Walk t90620(listed({listed({Value((num(get(P15_47905, NM(186), SITE(58404))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_47905, NM(117), SITE(58405))) - 0.8)), Value(0.3)}), listed({add(get(P15_47905, NM(61), SITE(58406)), Value(0.7)), Value(0.35)})})); t90620.next();) { const Value t90621 = listOf(t90620.now()); Value a2_48035 = element(t90621, 0.0); Value r4_48036 = element(t90621, 1.0);
{
(void)({ const Value t90624 = ({ const Value t90622[] = {({ const Value t90623[] = {lo_47919, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc17_6130, undefined, t90623, uint32_t(3)); }), Value(0.5)}; call(G.css11_6131, undefined, t90622, uint32_t(2)); }); set(x_47903, NM(27), t90624, SITE(58407)); t90624; });
(void)({ const Value t90625 = x_47903; invoke(t90625, NM(119), SITE(58408), nullptr, uint32_t(0)); });
(void)({ const Value t90626 = x_47903; ({ const Value t90627[] = {({ const Value t90628[] = {a2_48035}; call(X_47908, undefined, t90628, uint32_t(1)); }), Value((num(g_47909) - (0.12 * num(k_47907)))), Value((num(r4_48036) * num(k_47907))), Value((0.05 * num(k_47907))), Value(0.0), Value(0.0), G.TAU74_6121}; invoke(t90626, NM(324), SITE(58409), t90627, uint32_t(7)); }); });
(void)({ const Value t90629 = x_47903; invoke(t90629, NM(204), SITE(58410), nullptr, uint32_t(0)); });
}
}
}
if (sn_47921) {
{
(void)({ const Value t90631 = ({ const Value t90630[] = {TX(4408), Value(0.82)}; call(dim15_47917, undefined, t90630, uint32_t(2)); }); set(x_47903, NM(27), t90631, SITE(58411)); t90631; });
(void)({ const Value t90632 = x_47903; ({ const Value t90633[] = {Value(0.0), B14_47912, w_47910, Value(((num(g_47909) - num(B14_47912)) * 0.42))}; invoke(t90632, NM(46), SITE(58412), t90633, uint32_t(4)); }); });
}
}
(void)(G22_47923 = ({ const Value t90634 = x_47903; ({ const Value t90635[] = {Value(0.0), g_47909, Value(0.0), h4_47911}; invoke(t90634, NM(301), SITE(58413), t90635, uint32_t(4)); }); }));
(void)({ const Value t90636 = G22_47923; ({ const Value t90637[] = {Value(0.0), ({ const Value t90638[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_47917, undefined, t90638, uint32_t(1)); })}; invoke(t90636, NM(45), SITE(58414), t90637, uint32_t(2)); }); });
(void)({ const Value t90639 = G22_47923; ({ const Value t90640[] = {Value(1.0), ({ const Value t90641[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_47917, undefined, t90641, uint32_t(1)); })}; invoke(t90639, NM(45), SITE(58415), t90640, uint32_t(2)); }); });
(void)({ const Value t90642 = G22_47923; set(x_47903, NM(27), t90642, SITE(58416)); t90642; });
(void)({ const Value t90643 = x_47903; ({ const Value t90644[] = {Value(0.0), g_47909, w_47910, Value((num(h4_47911) - num(g_47909)))}; invoke(t90643, NM(46), SITE(58417), t90644, uint32_t(4)); }); });
(void)({ const Value t90646 = ({ const Value t90645[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_47917, undefined, t90645, uint32_t(1)); }); set(x_47903, NM(27), t90646, SITE(58418)); t90646; });
(void)({ const Value t90647 = x_47903; ({ const Value t90648[] = {Value(0.0), g_47909, w_47910, Value((0.08 * num(k_47907)))}; invoke(t90647, NM(46), SITE(58419), t90648, uint32_t(4)); }); });
{ double n3_48037 = 0.0;
for (; (n3_48037 < (L5_47920 * 9.0)); (n3_48037 = (n3_48037 + 1.0))) {
{
(void)({ const Value t90651 = ({ const Value t90650[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_47917, undefined, t90650, uint32_t(2)); }); set(x_47903, NM(27), t90651, SITE(58420)); t90651; });
(void)({ const Value t90652 = x_47903; invoke(t90652, NM(119), SITE(58421), nullptr, uint32_t(0)); });
(void)({ const Value t90653 = x_47903; ({ const Value t90654[] = {Value((num(call(R6_47914, undefined, nullptr, uint32_t(0))) * num(w_47910))), add(g_47909, Value(((0.12 + (num(call(R6_47914, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_47907)))), Value(((0.02 + (num(call(R6_47914, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_47907))), Value((0.02 * num(k_47907))), Value(0.0), Value(0.0), G.TAU74_6121}; invoke(t90653, NM(324), SITE(58422), t90654, uint32_t(7)); }); });
(void)({ const Value t90655 = x_47903; invoke(t90655, NM(204), SITE(58423), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t90657 = ({ const Value t90656[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_47917, undefined, t90656, uint32_t(2)); }); set(x_47903, NM(27), t90657, SITE(58424)); t90657; });
(void)({ const Value t90658 = x_47903; ({ const Value t90659[] = {Value(0.0), g_47909, w_47910, Value(1.0)}; invoke(t90658, NM(46), SITE(58425), t90659, uint32_t(4)); }); });
return undefined;
}
Value w6225(const Call& c) { (void)c;  return Value(f6225(c[0], c[1], c[2], c[3])); }
// at19 178775
Value f6231(Value id_47947, Value P15_47905) { 
return element(get(P15_47905, NM(81), SITE(58439)), id_47947);
}
// function 178895
Value w6249(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p2_48000 = c[0]; 
(void)({ const Value t90926 = p2_48000; ({ const Value t90927[] = {TX(4443), Value(0.17), Value(0.06), Value(0.2), ({ const Value t90928[] = {TX(2720)}; call(dim15_47917, undefined, t90928, uint32_t(1)); })}; invoke(t90926, NM(174), SITE(58546), t90927, uint32_t(5)); }); });
return undefined;
}
// function 178964
Value w6257(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48022 = c[0]; 
return ({ const Value t91067[] = {p3_48022, made(SHAPE(1033), {TX(4382)})}; call(G.mug_2441, undefined, t91067, uint32_t(2)); });
}
// function 179640
Value w6297(const Call& c) { (void)c;     Value p2_48142 = c[0]; 
(void)({ const Value t91505 = p2_48142; ({ const Value t91506[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4563)}; invoke(t91505, NM(61), SITE(58839), t91506, uint32_t(5)); }); });
(void)({ const Value t91507 = p2_48142; ({ const Value t91508[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4568), Value(0.0)}; invoke(t91507, NM(61), SITE(58840), t91508, uint32_t(6)); }); });
(void)({ const Value t91509 = p2_48142; ({ const Value t91510[] = {TX(4573), Value(0.26), Value(0.23), Value(0.06), TX(4284)}; invoke(t91509, NM(174), SITE(58841), t91510, uint32_t(5)); }); });
(void)({ const Value t91511 = p2_48142; ({ const Value t91512[] = {TX(4574), Value(0.26), Value(0.16), Value(0.04), TX(4550)}; invoke(t91511, NM(174), SITE(58842), t91512, uint32_t(5)); }); });
(void)({ const Value t91513 = p2_48142; ({ const Value t91514[] = {TX(4575), Value(0.21), Value(0.045), Value(0.034), TX(4550)}; invoke(t91513, NM(174), SITE(58843), t91514, uint32_t(5)); }); });
(void)({ const Value t91515 = p2_48142; ({ const Value t91516[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4576), TX(4550), Value(0.0), Value(0.004)}; invoke(t91515, NM(61), SITE(58844), t91516, uint32_t(8)); }); });
(void)({ const Value t91517 = p2_48142; ({ const Value t91518[] = {Value(0.08), Value(0.19), Value(0.025), TX(4577), Value(0.0)}; invoke(t91517, NM(171), SITE(58845), t91518, uint32_t(5)); }); });
(void)({ const Value t91519 = p2_48142; ({ const Value t91520[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4578), Value(0.0)}; invoke(t91519, NM(61), SITE(58846), t91520, uint32_t(6)); }); });
return undefined;
}
// function 179673
Value w6304(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48152 = num(c.fn->held_()[0]);  Value p3_48154 = c[0]; 
return ({ const Value t91574[] = {p3_48154, Value(L5_48152)}; call(G.spanner_2439, undefined, t91574, uint32_t(2)); });
}
// at 181217
Value w6504(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48724 = c.fn->held_()[0]; const bool v_48723 = truthy(c.fn->held_()[1]); const Value d_48720 = c.fn->held_()[2]; const Value G22_48722 = c.fn->held_()[3];  Value t_48727 = c[0]; 
Value r4_48728 = ({ Value t92763 = listed({listed({Value(0.0), add(X_48724, Value(0.95)), TX(497)}), listed({Value(3.6), add(X_48724, Value(0.95)), TX(4243)}), listed({Value(8.0), add(X_48724, Value(0.95)), TX(500)})}); f6108(t_48727, TX(3051), t92763, made(SHAPE(272), {Value((-1.0))})); }); Value z_48729 = ({ Value t92764 = listed({listed({Value(0.0), add(X_48724, Value(1.6)), TX(500)}), listed({Value((v_48723 ? 8.0 : 5.0)), add(X_48724, Value(1.6)), TX(497)}), listed({Value(9.0), add(X_48724, Value(1.6)), TX(1564)})}); f6108(t_48727, TX(3070), t92764, made(SHAPE(272), {Value((-1.0))})); }); Value y_48730 = made(SHAPE(1077), {TX(3154), Value((num(X_48724) - 0.05)), Value(1.0), (less(t_48727, Value(9.0), 0) ? TX(1396) : TX(500)), t_48727});
if (equal(get(d_48720, NM(152), SITE(59611)), TX(4685))) {
(void)({ const double t92765 = 1.0; set(r4_48728, NM(286), Value(t92765), SITE(59612)); t92765; });
}
if (truthy(({ const Value t92766[] = {t_48727, Value(3.6), Value(8.0)}; call(G.on7_6196, undefined, t92766, uint32_t(3)); }))) {
{
(void)({ const Value t92767 = made(SHAPE(1090), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r4_48728, NM(876), t92767, SITE(59613)); t92767; });
}
}
return ({ Obj* t92768 = object(3); copyInto(t92768, ({ const Value t92769[] = {d_48720, G22_48722, t_48727}; call(G.dead_6223, undefined, t92769, uint32_t(3)); })); t92768->put(NM(2413), listed({z_48729, r4_48728, y_48730})); t92768->put(NM(149), listed({Value(function(w6505, "", 1, {t_48727, X_48724, Value(v_48723)}, 2))})); Value{t92768}; });
}
// function 181223
Value w6505(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48727 = c.fn->held_()[0]; const Value X_48724 = c.fn->held_()[1]; const bool v_48723 = truthy(c.fn->held_()[2]);  Value p_48731 = c[0]; 
if (truthy(({ const Value t92770[] = {t_48727, Value(3.6), Value(8.0)}; call(G.on7_6196, undefined, t92770, uint32_t(3)); }))) {
(void)({ const Value t92771 = p_48731; ({ const Value t92772[] = {add(X_48724, Value(0.58)), Value(1.1), Value(function(w6506, "", 1, {Value(v_48723)}, 2))}; invoke(t92771, NM(664), SITE(59614), t92772, uint32_t(3)); }); });
}
if (less(t_48727, Value(9.0), 1)) {
(void)({ const Value t92773 = p_48731; ({ const Value t92774[] = {add(X_48724, Value(0.72)), Value(1.12), Value(function(w6507, "", 1, {}, 2))}; invoke(t92773, NM(664), SITE(59615), t92774, uint32_t(3)); }); });
}
return undefined;
}
// function 181533
Value w6551(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48949 = c.fn->held_()[0]; const Value hx7_48935 = c.fn->held_()[1]; const Value hy2_48936 = c.fn->held_()[2]; const Value G22_48931 = c.fn->held_()[3]; const bool off3_48950 = truthy(c.fn->held_()[4]); const Value ox_48953 = c.fn->held_()[5]; const Value oy_48955 = c.fn->held_()[6]; const Value r4_48937 = c.fn->held_()[7]; const Value n3_48932 = c.fn->held_()[8]; const Value c2_48930 = c.fn->held_()[9]; const Value nx_48957 = c.fn->held_()[10]; const Value ny_48958 = c.fn->held_()[11]; const double wait_48940 = num(c.fn->held_()[12]);  Value p_48966 = c[0]; 
if (less(t_48949, Value(0.95), 0)) {
(void)({ const Value t93242[] = {p_48966, hx7_48935, hy2_48936, t_48949, Value(0.054), Value(equal(get(G22_48931, NM(83), SITE(59915)), TX(772)))}; call(G.nuts_6259, undefined, t93242, uint32_t(6)); });
}
if (off3_48950) {
{
if (less(ox_48953, add(hx7_48935, Value(5.0)), 0)) {
{
if (less(oy_48955, add(r4_48937, Value(0.02)), 0)) {
(void)({ const Value t93243 = p_48966; ({ const Value t93244[] = {ox_48953, Value(0.0), Value(function(w6552, "", 1, {}, 2))}; invoke(t93243, NM(664), SITE(59916), t93244, uint32_t(3)); }); });
}
(void)({ const Value t93245 = p_48966; ({ const Value t93246[] = {ox_48953, oy_48955, Value(function(w6553, "", 1, {G22_48931, n3_48932, ox_48953, hx7_48935, r4_48937, c2_48930}, 2))}; invoke(t93245, NM(664), SITE(59917), t93246, uint32_t(3)); }); });
}
}
}
}
if (less(t_48949, Value(2.98), 0)) {
{
(void)({ const Value t93247 = p_48966; ({ const Value t93248[] = {nx_48957, Value(0.0), Value(function(w6554, "", 1, {t_48949}, 2))}; invoke(t93247, NM(664), SITE(59918), t93248, uint32_t(3)); }); });
(void)({ const Value t93249 = p_48966; ({ const Value t93250[] = {nx_48957, ny_48958, Value(function(w6555, "", 1, {G22_48931, n3_48932, nx_48957, Value(wait_48940), r4_48937, c2_48930}, 2))}; invoke(t93249, NM(664), SITE(59919), t93250, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181655
Value w6586(const Call& c) { (void)c;   const Value i_49070 = c.fn->held_()[0]; const Value s2_49071 = c.fn->held_()[1];  Value p2_49075 = c[0]; 
return f2035(p2_49075, i_49070, ({ Obj* t93446 = object(2); t93446->put(NM(239), Value(0.0)); copyInto(t93446, s2_49071); Value{t93446}; }));
}
// patch4 181806
Value f6622(Value c2_49200) { Globals& G = *now_; 
if (truthy(({ const Value t93649 = ({ const Value t93646 = G.NOSTEEL_6263; ({ const Value t93647[] = {({ const Value t93648[] = {get(get(c2_49200, NM(703), SITE(60133)), NM(495), SITE(60134))}; call(G.bodyOf_127, undefined, t93648, uint32_t(1)); })}; invoke(t93646, NM(84), SITE(60135), t93647, uint32_t(1)); }); }); truthy(t93649) ? t93649 : get(get(c2_49200, NM(703), SITE(60136)), NM(461), SITE(60137)); }))) {
return f6619(c2_49200);
}
const Value t93650 = c2_49200; needObject(t93650); Value G22_49201 = get(t93650, NM(703), SITE(60138)); Value wx_49202 = add(get(G22_49201, NM(186), SITE(60139)), Value(0.1)); Value wy_49203 = add(get(G22_49201, NM(796), SITE(60140)), Value(0.07)); double mx_49204 = (num(wx_49202) - 0.62);
return made(SHAPE(1003), {TX(913), listed({wx_49202, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49200, NM(425), SITE(60141)), TX(913)})}), listed({listed({Value(0.5), TX(2327), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2327), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4828), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6623, "at", 1, {wx_49202, c2_49200, Value(mx_49204), wy_49203}, 0))});
}
Value w6622(const Call& c) { (void)c;  return Value(f6622(c[0])); }
// function 181852
Value w6633(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_49245 = c.fn->held_()[0]; const bool a2_49242 = truthy(c.fn->held_()[1]); const Value i1_49227 = c.fn->held_()[2]; const Value t_49241 = c.fn->held_()[3]; const Value i2_49228 = c.fn->held_()[4]; const Value H1_49229 = c.fn->held_()[5]; const Value H22_49233 = c.fn->held_()[6]; const Value c2_49225 = c.fn->held_()[7]; const Value G22_49226 = c.fn->held_()[8];  Value p_49252 = c[0]; 
return ({ const Value t93735 = h4_49245; ({ const Value t93736[] = {p_49252, (a2_49242 ? i1_49227 : (less(t_49241, Value(7.15), 0) ? i2_49228 : ({ 0.0; undefined; }))), made(SHAPE(1144), {Value((0.04 * std::sin((num(t_49241) * 4.0)))), (a2_49242 ? H1_49229 : H22_49233), Value(((a2_49242 && equal(get(c2_49225, NM(425), SITE(60188)), TX(3158))) && equal(i1_49227, ({ const Value t93737[] = {get(G22_49226, NM(495), SITE(60189))}; call(G.bodyOf_127, undefined, t93737, uint32_t(1)); }))))})}; invoke(t93735, NM(451), SITE(60190), t93736, uint32_t(3)); }); });
}
// function 182608
Value w6654(const Call& c) { Globals& G = *now_; (void)c;   const Value room9_49317 = c.fn->held_()[0];  Value k_49330 = c[0]; 
return Value(equal(element(element(G.RARE5_6286, k_49330), 0.0), room9_49317));
}
// function 184339
Value w6684(const Call& c) { (void)c;   const Value P15_49497 = c.fn->held_()[0]; const double w_49514 = num(c.fn->held_()[1]);  Value p_49515 = c[0]; 
return ({ const Value t94214 = p_49515; ({ const Value t94215[] = {Value((num(get(P15_49497, NM(186), SITE(60540))) - 0.9)), Value(0.02), Value(function(w6685, "", 1, {Value(w_49514)}, 2))}; invoke(t94214, NM(664), SITE(60541), t94215, uint32_t(3)); }); });
}
// function 193458
Value w6814(const Call& c) { (void)c;   const Value t_50012 = c.fn->held_()[0];  Value r4_50019 = c[0]; Value g_50020 = c[1]; 
return Value(({ double t95256 = (num(r4_50019) * num(get(t_50012, NM(2365), SITE(61349)))); (t95256 * num(({ const Value t95255 = element(get(t_50012, NM(2052), SITE(61350)), g_50020); !t95255.none() ? t95255 : Value(1.0); }))); }));
}
// clear 487
Value w6989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98063 = Value(object()); set(self, NM(302), t98063, SITE(64454)); t98063; });
return undefined;
}
// function 1116
Value w7100(const Call& c) { (void)c;   const double dot4_50946 = num(c.fn->held_()[0]); const double minus_50947 = num(c.fn->held_()[1]); const double n3_50945 = num(c.fn->held_()[2]);  Value a2_50955 = c[0]; Value c2_50956 = c[1]; 
return add(a2_50955, Value((equal(c2_50956, TX(2883)) ? dot4_50946 : (equal(c2_50956, TX(114)) ? minus_50947 : n3_50945))));
}
// function 1227
Value w7111(const Call& c) { (void)c;     Value c2_51040 = c[0]; 
return element(c2_51040, 0.0);
}
// function 1647
Value w7174(const Call& c) { (void)c;   const Value p_51358 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1];  const Value t99782 = listOf(c[0]); Value n3_51371 = element(t99782, 0.0); Value s2_51372 = element(t99782, 1.0); Value f3_51373 = element(t99782, 2.0); Value c2_51374 = element(t99782, 3.0); Value i_51375 = c[1]; 
double y_51376 = ((-53.0) + (num(i_51375) * 21.5));
(void)({ const Value t99783 = p_51358; ({ const Value t99784[] = {n3_51371, Value(60.0), Value(y_51376), Value(8.0), TX(5573), made(SHAPE(1304), {TX(13), Value(40.0), Value(1.0)})}; invoke(t99783, NM(39), SITE(65936), t99784, uint32_t(6)); }); });
(void)({ const Value t99785 = p_51358; ({ const Value t99786[] = {s2_51372, Value(138.0), Value(y_51376), Value(9.6), TX(5571), made(SHAPE(1305), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t99785, NM(39), SITE(65937), t99786, uint32_t(6)); }); });
(void)({ const Value t99787 = p_51358; ({ const Value t99788[] = {Value(60.0), Value((y_51376 + 6.0)), Value(78.0), Value(6.0), TX(5572)}; invoke(t99787, NM(120), SITE(65938), t99788, uint32_t(5)); }); });
(void)({ const Value t99789 = p_51358; ({ const Value t99790[] = {Value(60.0), Value((y_51376 + 6.0)), Value((78.0 * num(({ const Value t99791[] = {f3_51373}; call(clamp64_51218, undefined, t99791, uint32_t(1)); })))), Value(6.0), c2_51374}; invoke(t99789, NM(120), SITE(65939), t99790, uint32_t(5)); }); });
return undefined;
}
// function 2253
Value w7214(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value p_51631 = c.fn->held_()[1]; const Value W9_51634 = c.fn->held_()[2];  const Value t100645 = listOf(c[0]); Value X_51643 = element(t100645, 0.0); Value y_51644 = element(t100645, 1.0); Value n3_51645 = element(t100645, 2.0); Value i_51646 = c[1]; 
{ double k_51647 = 0.0;
for (; (k_51647 <= 4.0); (k_51647 = (k_51647 + 1.0))) {
{
Value w_51648 = ({ const Value t100647[] = {Value(((-56.0) + (k_51647 * 28.0)))}; call(clk2_51216, undefined, t100647, uint32_t(1)); }); double c2_51649 = std::cos(num(w_51648)); double s2_51650 = std::sin(num(w_51648));
(void)({ const Value t100648 = p_51631; ({ const Value t100649[] = {((equal(i_51646, Value(1.0)) ? (k_51647 == 4.0) : (k_51647 == 0.0)) ? TX(5793) : W9_51634), Value((truthy(Jmod(k_51647, 2.0)) ? 1.0 : 2.0)), add(X_51643, Value((c2_51649 * 21.0))), add(add(y_51644, Value(8.0)), Value((s2_51650 * 21.0))), add(X_51643, Value((c2_51649 * 14.5))), add(add(y_51644, Value(8.0)), Value((s2_51650 * 14.5)))}; invoke(t100648, NM(49), SITE(66432), t100649, uint32_t(6)); }); });
}
} }
(void)({ const Value t100650 = p_51631; ({ const Value t100651[] = {n3_51645, X_51643, add(y_51644, Value(19.0)), Value(7.4), W9_51634, made(SHAPE(185), {Value(5.4)})}; invoke(t100650, NM(440), SITE(66433), t100651, uint32_t(6)); }); });
return undefined;
}
// function 6433
Value w7558(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53715 = c.fn->held_()[0]; const Value S44_53713 = c.fn->held_()[1]; const Value p_53712 = c.fn->held_()[2];  Value i_53717 = c[0]; Value f4_53718 = c[1]; 
if (truthy(({ const Value t105940 = v_53715; ({ const Value t105941[] = {Value((num(f4_53718) * num(get(S44_53713, NM(130), SITE(69708)))))}; invoke(t105940, NM(66), SITE(69709), t105941, uint32_t(1)); }); }))) {
(void)({ const Value t105942 = self; ({ const Value t105943[] = {p_53712, f4_53718, (({ double t105944 = (num(f4_53718) * num(get(S44_53713, NM(130), SITE(69710)))); less(Value(t105944), get(S44_53713, NM(24), SITE(69711)), 3); }) ? TX(6563) : TX(6571))}; invoke(t105942, NM(1726), SITE(69712), t105943, uint32_t(3)); }); });
}
return undefined;
}
// tank 8026
Value w7736(const Call& c) { Globals& G = *now_; (void)c;     Value i_54519 = c[0]; Value C7_54520 = c[1]; 
Value c2_54521 = ({ const Value t107829 = ({ const Value t107828[] = {i_54519}; call(G.norm_225, undefined, t107828, uint32_t(1)); }); ({ const Value t107830[] = {Value(function(w7737, "", 1, {}, 2))}; invoke(t107829, NM(208), SITE(71423), t107830, uint32_t(1)); }); }); Value D11_54522 = ({ const Value t107831[] = {i_54519, C7_54520}; call(G.chief_236, undefined, t107831, uint32_t(2)); });
return (truthy(c2_54521) ? listed({Value(({ Value t107832 = get(c2_54521, NM(7), SITE(71424)); (num(t107832) - num((truthy(get(c2_54521, NM(476), SITE(71427))) ? Value((num(element(get(c2_54521, NM(476), SITE(71425)), 0.0)) / 2.0)) : get(c2_54521, NM(61), SITE(71426))))); })), ({ Value t107833 = get(c2_54521, NM(7), SITE(71428)); add(t107833, (truthy(get(c2_54521, NM(476), SITE(71431))) ? Value((num(element(get(c2_54521, NM(476), SITE(71429)), 0.0)) / 2.0)) : get(c2_54521, NM(61), SITE(71430)))); })}) : (truthy(({ const Value t107834 = G.TOLD_232; ({ const Value t107835[] = {i_54519}; invoke(t107834, NM(84), SITE(71434), t107835, uint32_t(1)); }); })) ? listed({Value((num(get(D11_54522, NM(7), SITE(71432))) - 4.0)), add(get(D11_54522, NM(7), SITE(71433)), Value(4.0))}) : null));
}
// function 8268
Value w7766(const Call& c) { (void)c;     Value c2_54655 = c[0]; 
return ({ Arr* t108163 = array(4); spread(t108163, ({ const Value t108164 = get(c2_54655, NM(1280), SITE(71751)); truthy(t108164) ? t108164 : Value(array()); })); t108163->push(({ const Value t108165 = get(c2_54655, NM(178), SITE(71752)); truthy(t108165) ? t108165 : TX(2); })); t108163->push(({ const Value t108169 = ({ Value t108167; t108167 = ({ const Value t108168 = get(c2_54655, NM(154), SITE(71753)); if (t108168.none()) goto L108166; get(t108168, NM(178), SITE(71754)); }); L108166: t108167; }); truthy(t108169) ? t108169 : TX(2); })); spread(t108163, ({ const Value t108173 = ({ Value t108171; t108171 = ({ const Value t108172 = get(c2_54655, NM(2785), SITE(71755)); if (t108172.none()) goto L108170; get(t108172, NM(178), SITE(71756)); }); L108170: t108171; }); truthy(t108173) ? t108173 : Value(array()); })); Value{t108163}; });
}
// kindOf 9072
Value w7874(const Call& c) { Globals& G = *now_; (void)c;     Value n3_55107 = c[0]; 
return element(G.KIND2_273, n3_55107);
}
// step 10279
Value w7950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55604 = c[0]; Value t110318 = c[1]; if (t110318.undef()) t110318 = Value(object()); const Value t110319 = t110318; needObject(t110319); Value t110320 = get(t110319, NM(489), SITE(73591)); if (t110320.undef()) t110320 = Value(0.0); Value rain2_55605 = t110320; Value t110321 = get(t110319, NM(561), SITE(73592)); if (t110321.undef()) t110321 = Value(0.0); Value snow2_55606 = t110321; Value t110322 = get(t110319, NM(449), SITE(73593)); if (t110322.undef()) t110322 = Value(true); Value power2_55607 = t110322; Value t110323 = get(t110319, NM(296), SITE(73594)); if (t110323.undef()) t110323 = Value(0.0); Value v_55608 = t110323; Value t110324 = get(t110319, NM(746), SITE(73595)); if (t110324.undef()) t110324 = Value(1.0); Value pace5_55609 = t110324; Value t110325 = c[2]; if (t110325.undef()) t110325 = null; Value send2_55610 = t110325; 
(void)(dt_55604 = Value(Jmin(0.1, num(dt_55604))));
Value fall3_55611 = ({ const Value t110326[] = {({ double t110327 = (num(add(rain2_55605, Value((0.55 * num(snow2_55606))))) * (0.8 + (Jmin(40.0, std::fabs(num(v_55608))) / 60.0))); add(Value(t110327), get(self, NM(1800), SITE(73596))); })}; call(G.clamp4_264, undefined, t110326, uint32_t(1)); });
(void)({ const double t110329 = Jmax(0.0, ({ Value t110328 = get(self, NM(1800), SITE(73597)); (num(t110328) - (num(dt_55604) * 0.9)); })); set(self, NM(1800), Value(t110329), SITE(73598)); t110329; });
(void)({ const Value t110330 = self; const Value t110332 = get(t110330, NM(754), SITE(73599)); const Value t110333 = add(t110332, Value(({ double t110335 = (num(fall3_55611) - num(get(self, NM(754), SITE(73600)))); (t110335 * (1.0 - std::exp(({ double t110334 = (-num(dt_55604)); (t110334 / (less(fall3_55611, get(self, NM(754), SITE(73601)), 1) ? 0.8 : 4.0)); })))); }))); set(t110330, NM(754), t110333, SITE(73602)); t110333; });
if ((less(get(self, NM(754), SITE(73603)), Value(0.002), 0) && !truthy(fall3_55611))) {
(void)({ const double t110336 = 0.0; set(self, NM(754), Value(t110336), SITE(73604)); t110336; });
}
(void)({ const Value t110341 = (truthy(({ const Value t110340 = ({ const bool t110338 = less(get(self, NM(754), SITE(73606)), Value(0.03), 1); t110338 ? Value(t110338) : get(self, NM(1127), SITE(73607)); }); truthy(t110340) ? t110340 : Value(({ Value t110339 = get(self, NM(1221), SITE(73608)); !equal(t110339, Value((truthy(get(self, NM(1891), SITE(73609))) ? G.OFF_357 : 0.0))); })); })) ? Value(0.0) : ({ Value t110337 = get(self, NM(446), SITE(73605)); add(t110337, dt_55604); })); set(self, NM(446), t110341, SITE(73610)); t110341; });
if (truthy(({ const bool t110346 = less(({ const Value t110342 = self; const Value t110344 = get(t110342, NM(2236), SITE(73611)); const Value t110345 = add(t110344, dt_55604); set(t110342, NM(2236), t110345, SITE(73612)); t110345; }), Value(3.0), 1); !t110346 ? Value(t110346) : send2_55610; }))) {
{
(void)({ const double t110347 = 0.0; set(self, NM(2236), Value(t110347), SITE(73613)); t110347; });
(void)({ const Value t110348[] = {Value(137.0), Value(num(({ const Value t110349 = get(self, NM(754), SITE(73614)); ({ const Value t110350[] = {Value(2.0)}; invoke(t110349, NM(437), SITE(73615), t110350, uint32_t(1)); }); })))}; call(send2_55610, undefined, t110348, uint32_t(2)); });
(void)({ const Value t110351[] = {Value(136.0), Value(0.0)}; call(send2_55610, undefined, t110351, uint32_t(2)); });
}
}
if (!truthy(get(self, NM(1127), SITE(73616)))) {
{
Value m3_55612 = get(self, NM(1221), SITE(73617)); Value w_55613 = get(self, NM(754), SITE(73618));
if (less(get(self, NM(723), SITE(73619)), Value(0.0), 1)) {
(void)({ const Value t110352 = self; const Value t110354 = get(t110352, NM(723), SITE(73620)); const double t110355 = (num(t110354) - num(dt_55604)); set(t110352, NM(723), Value(t110355), SITE(73621)); t110355; });
}
if ((((!truthy(power2_55607) || equal(m3_55612, Value(G.OFF_357))) || less(get(self, NM(723), SITE(73622)), Value(0.0), 1)) || (equal(m3_55612, Value(0.0)) && less(w_55613, Value(0.03), 0)))) {
return undefined;
}
(void)({ const double t110356 = (num(((equal(m3_55612, Value(3.0)) || (equal(m3_55612, Value(0.0)) && less(w_55613, Value(0.7), 1))) ? element(G.WAY_358, 3.0) : element(G.WAY_358, 2.0))) * num(pace5_55609)); set(self, NM(474), Value(t110356), SITE(73623)); t110356; });
(void)({ const double t110357 = 1.0; set(self, NM(1127), Value(t110357), SITE(73624)); t110357; });
(void)({ const double t110358 = 0.0; set(self, NM(174), Value(t110358), SITE(73625)); t110358; });
({ const Value t110359 = self; const Value t110361 = get(t110359, NM(2866), SITE(73626)); const double t110362 = (num(t110361) + 1.0); set(t110359, NM(2866), Value(t110362), SITE(73627)); t110362; });
if (truthy(send2_55610)) {
{
(void)({ const double t110363 = 0.0; set(self, NM(2236), Value(t110363), SITE(73628)); t110363; });
(void)({ const Value t110364[] = {Value(137.0), Value(num(({ const Value t110365 = w_55613; ({ const Value t110366[] = {Value(2.0)}; invoke(t110365, NM(437), SITE(73629), t110366, uint32_t(1)); }); })))}; call(send2_55610, undefined, t110364, uint32_t(2)); });
(void)({ const Value t110367[] = {Value(136.0), Value(num(({ const Value t110368 = get(self, NM(474), SITE(73630)); ({ const Value t110369[] = {Value(3.0)}; invoke(t110368, NM(437), SITE(73631), t110369, uint32_t(1)); }); })))}; call(send2_55610, undefined, t110367, uint32_t(2)); });
}
}
}
}
(void)({ const Value t110370 = self; const Value t110372 = get(t110370, NM(174), SITE(73632)); const Value t110373 = add(t110372, Value(({ Value t110374 = dt_55604; (num(t110374) / num(get(self, NM(474), SITE(73633)))); }))); set(t110370, NM(174), t110373, SITE(73634)); t110373; });
if (less(get(self, NM(174), SITE(73635)), Value(2.0), 3)) {
{
Value m3_55614 = get(self, NM(1221), SITE(73636)); Value w_55615 = get(self, NM(754), SITE(73637));
(void)({ const double t110375 = 0.0; set(self, NM(81), Value(t110375), SITE(73638)); t110375; });
(void)({ const double t110376 = 0.0; set(self, NM(174), Value(t110376), SITE(73639)); t110376; });
(void)({ const double t110377 = 0.0; set(self, NM(1127), Value(t110377), SITE(73640)); t110377; });
(void)({ const bool t110378 = false; set(self, NM(158), Value(t110378), SITE(73641)); t110378; });
(void)({ const double t110379 = (equal(m3_55614, Value(1.0)) ? G.REST_359 : ((equal(m3_55614, Value(0.0)) && less(w_55615, Value(0.3), 0)) ? (0.6 + (20.0 * (0.3 - num(w_55615)))) : 0.0)); set(self, NM(723), Value(t110379), SITE(73642)); t110379; });
return undefined;
}
}
(void)({ const bool t110380 = less(get(self, NM(174), SITE(73643)), Value(1.0), 1); set(self, NM(158), Value(t110380), SITE(73644)); t110380; });
(void)({ const double t110381 = (0.5 - (0.5 * std::cos((num(get(self, NM(174), SITE(73645))) * M_PI)))); set(self, NM(81), Value(t110381), SITE(73646)); t110381; });
return undefined;
}
// function 11281
Value w8066(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56092 = c.fn->held_()[0];  Value s2_56097 = c[0]; 
(void)({ const Value t111214[] = {K2_56092, Value((-66.0)), Value(30.0), Value((num(s2_56097) * 66.0)), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111214, uint32_t(6)); });
(void)({ const Value t111215[] = {K2_56092, listed({Value(40.0), Value(48.0), Value((num(s2_56097) * 40.0))}), listed({Value(70.0), Value(74.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111215, uint32_t(5)); });
return undefined;
}
// face 12983
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56460 = c[0]; 
(void)({ const Value t112906 = P15_56460; ({ const Value t112907[] = {({ const Value t112908[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx3_445, undefined, t112908, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112906, NM(116), SITE(74433), t112907, uint32_t(2)); }); });
return undefined;
}
// back 14395
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56706 = c[0]; 
(void)({ const Value t114268 = P15_56706; ({ const Value t114269[] = {({ const Value t114270[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx3_445, undefined, t114270, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114268, NM(117), SITE(74840), t114269, uint32_t(4)); }); });
(void)({ const Value t114271[] = {P15_56706, ({ const Value t114272[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx3_445, undefined, t114272, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one_488, undefined, t114271, uint32_t(5)); });
for (Walk t114273(listed({Value(60.0)})); t114273.next();) { Value x_56707 = t114273.now();
(void)({ const Value t114274 = P15_56706; ({ const Value t114275[] = {glue({TX(89), x_56707, TX(7085), x_56707, TX(7124)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114274, NM(128), SITE(74841), t114275, uint32_t(4)); }); });
}
(void)({ const Value t114276[] = {P15_56706}; call(G.bare_537, undefined, t114276, uint32_t(1)); });
(void)({ const Value t114277[] = {P15_56706, Value(92.0), Value(390.0)}; call(G.tops_524, undefined, t114277, uint32_t(3)); });
(void)({ const Value t114278 = P15_56706; ({ const Value t114279[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114278, NM(117), SITE(74842), t114279, uint32_t(4)); }); });
return undefined;
}
// front 15245
Value w8366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56888 = c[0]; 
const Value t115407 = ({ const Value t115406[] = {P15_56888}; call(G.clad_554, undefined, t115406, uint32_t(1)); }); needObject(t115407); Value sk_56889 = get(t115407, NM(2876), SITE(75258)); Value jac_56890 = get(t115407, NM(406), SITE(75259)); Value legs_56891 = get(t115407, NM(407), SITE(75260)); Value helm_56892 = get(t115407, NM(281), SITE(75261));
(void)({ const Value t115408[] = {P15_56888, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_56889, Value(7.4), sk_56889}; call(G.arm_550, undefined, t115408, uint32_t(7)); });
(void)({ const Value t115409[] = {P15_56888, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_56890}; call(G.trunk_551, undefined, t115409, uint32_t(6)); });
if (!truthy(get(get(P15_56888, NM(171), SITE(75262)), NM(172), SITE(75263)))) {
{
(void)({ const Value t115410 = P15_56888; ({ const Value t115411[] = {TX(7199), Value(10.4), jac_56890, Value(1.0)}; invoke(t115410, NM(128), SITE(75264), t115411, uint32_t(4)); }); });
(void)({ const Value t115412 = P15_56888; ({ const Value t115413[] = {TX(7200), Value(0.7), TX(70), Value(0.5)}; invoke(t115412, NM(117), SITE(75265), t115413, uint32_t(4)); }); });
}
}
(void)({ const Value t115414[] = {P15_56888, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_56891, Value(13.0)}; call(G.leg_549, undefined, t115414, uint32_t(6)); });
(void)({ const Value t115415[] = {P15_56888, Value(22.0), Value(11.0)}; call(G.tyre_546, undefined, t115415, uint32_t(3)); });
Value s2_56893 = ({ const Value t115416[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_444, undefined, t115416, uint32_t(8)); });
(void)({ const Value t115417 = P15_56888; ({ const Value t115418[] = {s2_56893, TX(120)}; invoke(t115417, NM(116), SITE(75266), t115418, uint32_t(2)); }); });
(void)({ const Value t115419 = P15_56888; ({ const Value t115420[] = {s2_56893, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115419, NM(127), SITE(75267), t115420, uint32_t(4)); }); });
(void)({ const Value t115421 = P15_56888; ({ const Value t115422[] = {s2_56893, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.7), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t115421, NM(131), SITE(75268), t115422, uint32_t(4)); }); });
(void)({ const Value t115423 = P15_56888; ({ const Value t115424[] = {s2_56893, Value(0.6), TX(123), Value(0.7)}; invoke(t115423, NM(117), SITE(75269), t115424, uint32_t(4)); }); });
(void)({ const Value t115425 = P15_56888; ({ const Value t115426[] = {({ const Value t115427[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115427, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115425, NM(116), SITE(75270), t115426, uint32_t(3)); }); });
(void)({ const Value t115428 = P15_56888; ({ const Value t115429[] = {({ const Value t115430[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t115430, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115428, NM(129), SITE(75271), t115429, uint32_t(3)); }); });
Value f3_56894 = TX(7201);
(void)({ const Value t115431 = P15_56888; ({ const Value t115432[] = {f3_56894, TX(120)}; invoke(t115431, NM(116), SITE(75272), t115432, uint32_t(2)); }); });
(void)({ const Value t115433 = P15_56888; ({ const Value t115434[] = {f3_56894, Value(0.5), TX(123), Value(0.7)}; invoke(t115433, NM(117), SITE(75273), t115434, uint32_t(4)); }); });
(void)({ const Value t115435 = P15_56888; ({ const Value t115436[] = {TX(7202), Value(2.6), TX(128), Value(1.0)}; invoke(t115435, NM(128), SITE(75274), t115436, uint32_t(4)); }); });
(void)({ const Value t115437[] = {P15_56888, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115437, uint32_t(4)); });
Value h4_56895 = ({ const Value t115438[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_444, undefined, t115438, uint32_t(4)); });
(void)({ const Value t115439 = P15_56888; ({ const Value t115440[] = {h4_56895, TX(120)}; invoke(t115439, NM(116), SITE(75275), t115440, uint32_t(2)); }); });
(void)({ const Value t115441 = P15_56888; ({ const Value t115442[] = {h4_56895, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115441, NM(127), SITE(75276), t115442, uint32_t(4)); }); });
(void)({ const Value t115443 = P15_56888; ({ const Value t115444[] = {h4_56895, Value(0.5), TX(123), Value(0.7)}; invoke(t115443, NM(117), SITE(75277), t115444, uint32_t(4)); }); });
(void)({ const Value t115445 = P15_56888; ({ const Value t115446[] = {({ const Value t115447[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115447, uint32_t(3)); }), TX(116)}; invoke(t115445, NM(116), SITE(75278), t115446, uint32_t(2)); }); });
(void)({ const Value t115448 = P15_56888; ({ const Value t115449[] = {({ const Value t115450[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115450, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t115448, NM(117), SITE(75279), t115449, uint32_t(4)); }); });
(void)({ const Value t115451 = P15_56888; ({ const Value t115452[] = {TX(117), glue({TX(7203)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t115451, NM(133), SITE(75280), t115452, uint32_t(3)); }); });
(void)({ const Value t115453 = P15_56888; ({ const Value t115454[] = {TX(143), ({ const Value t115455[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov3_446, undefined, t115455, uint32_t(4)); })}; invoke(t115453, NM(133), SITE(75281), t115454, uint32_t(2)); }); });
(void)({ const Value t115456[] = {P15_56888, Value(145.0), Value(1.0), sk_56889, helm_56892}; call(G.head_555, undefined, t115456, uint32_t(5)); });
(void)f78(P15_56888, get(get(P15_56888, NM(171), SITE(75282)), NM(1950), SITE(75283)), TX(132));
return undefined;
}
// first 15313
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56903 = c[0]; Value back6_56904 = c[1]; 
Value r4_56905 = ({ const Value t115483[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t115483, uint32_t(7)); });
if (truthy(back6_56904)) {
{
if (!truthy(get(get(P15_56903, NM(171), SITE(75290)), NM(1185), SITE(75291)))) {
{
(void)({ const Value t115484 = P15_56903; ({ const Value t115485[] = {({ const Value t115486[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115486, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t115484, NM(116), SITE(75292), t115485, uint32_t(2)); }); });
(void)({ const Value t115487 = P15_56903; ({ const Value t115488[] = {({ const Value t115489[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_447, undefined, t115489, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t115487, NM(116), SITE(75293), t115488, uint32_t(3)); }); });
}
}
(void)({ const Value t115490[] = {P15_56903, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd_560, undefined, t115490, uint32_t(3)); });
(void)({ const Value t115491 = P15_56903; ({ const Value t115492[] = {({ const Value t115493[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115493, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t115491, NM(129), SITE(75294), t115492, uint32_t(2)); }); });
(void)({ const Value t115494[] = {P15_56903, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd_560, undefined, t115494, uint32_t(3)); });
(void)({ const Value t115495[] = {P15_56903, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd_560, undefined, t115495, uint32_t(3)); });
for (Walk t115496(listed({Value(142.0), Value(168.0)})); t115496.next();) { Value y_56906 = t115496.now();
(void)({ const Value t115497 = P15_56903; ({ const Value t115498[] = {glue({TX(7204), y_56906, TX(7205), y_56906}), Value(2.0), TX(152), Value(0.9)}; invoke(t115497, NM(128), SITE(75295), t115498, uint32_t(4)); }); });
}
}
}
(void)({ const Value t115499 = P15_56903; ({ const Value t115500[] = {({ const Value t115501[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx3_445, undefined, t115501, uint32_t(5)); }), TX(120)}; invoke(t115499, NM(129), SITE(75296), t115500, uint32_t(2)); }); });
(void)({ const Value t115502 = P15_56903; ({ const Value t115503[] = {TX(7206), Value(1.0), TX(70), Value(0.4)}; invoke(t115502, NM(128), SITE(75297), t115503, uint32_t(4)); }); });
(void)({ const Value t115504 = P15_56903; ({ const Value t115505[] = {r4_56905, TX(120)}; invoke(t115504, NM(116), SITE(75298), t115505, uint32_t(2)); }); });
(void)({ const Value t115506 = P15_56903; ({ const Value t115507[] = {r4_56905, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115506, NM(127), SITE(75299), t115507, uint32_t(4)); }); });
(void)({ const Value t115508 = P15_56903; ({ const Value t115509[] = {r4_56905, Value(0.6), TX(123), Value(0.7)}; invoke(t115508, NM(117), SITE(75300), t115509, uint32_t(4)); }); });
(void)({ const Value t115510 = P15_56903; ({ const Value t115511[] = {({ const Value t115512[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx3_445, undefined, t115512, uint32_t(5)); }), TX(165)}; invoke(t115510, NM(116), SITE(75301), t115511, uint32_t(2)); }); });
{ double x_56907 = 10.0;
for (; (x_56907 < 80.0); (void)(x_56907 = (x_56907 + 14.0))) {
(void)({ const Value t115514 = P15_56903; ({ const Value t115515[] = {({ const Value t115516[] = {Value(x_56907), Value(209.0), Value(2.4)}; call(G.ov3_446, undefined, t115516, uint32_t(3)); }), ((Jmod(x_56907, 28.0) == 10.0) ? TX(149) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t115514, NM(129), SITE(75302), t115515, uint32_t(2)); }); });
} }
return undefined;
}
// dash 16940
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57239 = c[0]; 
(void)({ const Value t117878 = P15_57239; ({ const Value t117879[] = {({ const Value t117880[] = {TX(7591)}; call(G.s_576, undefined, t117880, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117878, NM(116), SITE(76075), t117879, uint32_t(2)); }); });
(void)({ const Value t117881 = P15_57239; ({ const Value t117882[] = {({ const Value t117883[] = {TX(7592)}; call(G.s_576, undefined, t117883, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117881, NM(127), SITE(76076), t117882, uint32_t(4)); }); });
(void)({ const Value t117884 = P15_57239; ({ const Value t117885[] = {({ const Value t117886[] = {TX(7593)}; call(G.s_576, undefined, t117886, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t117884, NM(117), SITE(76077), t117885, uint32_t(4)); }); });
(void)({ const Value t117887 = P15_57239; ({ const Value t117888[] = {({ const Value t117889[] = {TX(7594)}; call(G.s_576, undefined, t117889, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t117887, NM(117), SITE(76078), t117888, uint32_t(4)); }); });
(void)({ const Value t117890 = P15_57239; ({ const Value t117891[] = {({ const Value t117892[] = {TX(7595)}; call(G.s_576, undefined, t117892, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117890, NM(117), SITE(76079), t117891, uint32_t(4)); }); });
(void)({ const Value t117893 = P15_57239; ({ const Value t117894[] = {({ const Value t117895[] = {TX(7596)}; call(G.s_576, undefined, t117895, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117893, NM(117), SITE(76080), t117894, uint32_t(4)); }); });
(void)({ const Value t117896 = P15_57239; ({ const Value t117897[] = {({ const Value t117898[] = {TX(7597)}; call(G.s_576, undefined, t117898, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t117896, NM(116), SITE(76081), t117897, uint32_t(2)); }); });
for (Walk t117899(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t117899.next();) { const Value t117900 = listOf(t117899.now()); Value x_57241 = element(t117900, 0.0); Value y_57242 = element(t117900, 1.0); Value t117901 = element(t117900, 2.0); if (t117901.undef()) t117901 = Value(1.0); Value z_57243 = t117901;
{

Value A3_57245 = f8483(TX(7598), x_57241, z_57243, y_57242);
(void)({ const Value t117902 = P15_57239; ({ const Value t117903[] = {A3_57245, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t117902, NM(116), SITE(76082), t117903, uint32_t(2)); }); });
(void)({ const Value t117904 = P15_57239; ({ const Value t117905[] = {A3_57245, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t117904, NM(127), SITE(76083), t117905, uint32_t(4)); }); });
Value C7_57246 = f8483(TX(7599), x_57241, z_57243, y_57242);
(void)({ const Value t117906 = P15_57239; ({ const Value t117907[] = {C7_57246, TX(70)}; invoke(t117906, NM(116), SITE(76084), t117907, uint32_t(2)); }); });
(void)({ const Value t117908 = P15_57239; ({ const Value t117909[] = {C7_57246, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t117908, NM(117), SITE(76085), t117909, uint32_t(4)); }); });
{ double i_57252 = 0.0;
for (; (i_57252 < 4.0); (i_57252 = (i_57252 + 1.0))) {
(void)({ const Value t117911 = P15_57239; ({ const Value t117912[] = {glue({TX(89), Value((num(x_57241) - (((i_57252 > 2.0) ? 8.2 : 9.0) * num(z_57243)))), TX(1), Value((num(y_57242) - ((28.0 + (i_57252 * 1.9)) * num(z_57243)))), TX(7341), add(x_57241, Value((((i_57252 > 2.0) ? 8.2 : 9.0) * num(z_57243))))}), Value((0.5 * num(z_57243))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t117911, NM(117), SITE(76086), t117912, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t117913 = P15_57239; ({ const Value t117914[] = {({ const Value t117915[] = {TX(7600)}; call(G.s_576, undefined, t117915, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t117913, NM(116), SITE(76087), t117914, uint32_t(2)); }); });
(void)({ const Value t117916 = P15_57239; ({ const Value t117917[] = {({ const Value t117918[] = {TX(7601)}; call(G.s_576, undefined, t117918, uint32_t(1)); }), TX(70)}; invoke(t117916, NM(116), SITE(76088), t117917, uint32_t(2)); }); });
for (Walk t117919(listed({Value(60.4), Value(68.0), Value(75.6)})); t117919.next();) { Value x_57253 = t117919.now();
(void)({ const Value t117920 = P15_57239; ({ const Value t117921[] = {glue({TX(89), Value((num(x_57253) - 2.4)), TX(7602), add(x_57253, Value(2.4)), TX(7603)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t117920, NM(117), SITE(76089), t117921, uint32_t(4)); }); });
}
(void)({ const Value t117922 = P15_57239; ({ const Value t117923[] = {({ const Value t117924[] = {TX(7604)}; call(G.s_576, undefined, t117924, uint32_t(1)); }), TX(70)}; invoke(t117922, NM(116), SITE(76090), t117923, uint32_t(2)); }); });
{ double i_57254 = 0.0;
for (; (i_57254 < 7.0); (i_57254 = (i_57254 + 1.0))) {
{
(void)({ const Value t117926 = P15_57239; ({ const Value t117927[] = {({ const Value t117928[] = {Value((53.4 + (i_57254 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117928, uint32_t(5)); }), ((i_57254 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(128))}; invoke(t117926, NM(116), SITE(76091), t117927, uint32_t(2)); }); });
(void)({ const Value t117929 = P15_57239; ({ const Value t117930[] = {({ const Value t117931[] = {Value((53.4 + (i_57254 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box3_580, undefined, t117931, uint32_t(5)); }), TX(70), Value(0.35)}; invoke(t117929, NM(116), SITE(76092), t117930, uint32_t(3)); }); });
}
} }
{ double i_57255 = 0.0;
for (; (i_57255 < 5.0); (i_57255 = (i_57255 + 1.0))) {
{
(void)({ const Value t117933 = P15_57239; ({ const Value t117934[] = {({ const Value t117935[] = {Value(((-62.0) + (i_57255 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t117935, uint32_t(5)); }), TX(70)}; invoke(t117933, NM(116), SITE(76093), t117934, uint32_t(2)); }); });
(void)({ const Value t117936 = P15_57239; ({ const Value t117937[] = {({ const Value t117938[] = {Value(((-62.0) + (i_57255 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t117938, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t117936, NM(117), SITE(76094), t117937, uint32_t(4)); }); });
}
} }
Value H7_57240 = ({ const Value t117939[] = {TX(7605)}; call(G.m_577, undefined, t117939, uint32_t(1)); });
(void)({ const Value t117940 = P15_57239; ({ const Value t117941[] = {H7_57240, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t117940, NM(116), SITE(76095), t117941, uint32_t(2)); }); });
(void)({ const Value t117942 = P15_57239; ({ const Value t117943[] = {H7_57240, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t117942, NM(127), SITE(76096), t117943, uint32_t(4)); }); });
(void)({ const Value t117944 = P15_57239; ({ const Value t117945[] = {H7_57240, Value(0.35), TX(70), Value(0.7)}; invoke(t117944, NM(117), SITE(76097), t117945, uint32_t(4)); }); });
(void)({ const Value t117946 = P15_57239; ({ const Value t117947[] = {({ const Value t117948[] = {TX(7606)}; call(G.m_577, undefined, t117948, uint32_t(1)); }), TX(70)}; invoke(t117946, NM(116), SITE(76098), t117947, uint32_t(2)); }); });
(void)({ const Value t117949 = P15_57239; ({ const Value t117950[] = {({ const Value t117951[] = {TX(7607)}; call(G.s_576, undefined, t117951, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t117949, NM(128), SITE(76099), t117950, uint32_t(4)); }); });
(void)({ const Value t117952 = P15_57239; ({ const Value t117953[] = {({ const Value t117954[] = {TX(7608)}; call(G.m_577, undefined, t117954, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t117952, NM(116), SITE(76100), t117953, uint32_t(2)); }); });
(void)({ const Value t117955 = P15_57239; ({ const Value t117956[] = {({ const Value t117957[] = {TX(7515)}; call(G.s_576, undefined, t117957, uint32_t(1)); }), TX(70)}; invoke(t117955, NM(116), SITE(76101), t117956, uint32_t(2)); }); });
(void)({ const Value t117958 = P15_57239; ({ const Value t117959[] = {({ const Value t117960[] = {TX(7609)}; call(G.s_576, undefined, t117960, uint32_t(1)); }), TX(70)}; invoke(t117958, NM(116), SITE(76102), t117959, uint32_t(2)); }); });
(void)({ const Value t117961 = P15_57239; ({ const Value t117962[] = {({ const Value t117963[] = {TX(7610)}; call(G.s_576, undefined, t117963, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117961, NM(116), SITE(76103), t117962, uint32_t(2)); }); });
return undefined;
}
// draw 18375
Value w8524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57623 = c[0]; 
Value R6_57624 = ({ const Value t120799[] = {TX(8134)}; call(G.m_577, undefined, t120799, uint32_t(1)); });
(void)({ const Value t120800 = P15_57623; ({ const Value t120801[] = {R6_57624, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t120800, NM(117), SITE(77096), t120801, uint32_t(4)); }); });
(void)({ const Value t120802 = P15_57623; ({ const Value t120803[] = {R6_57624, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t120802, NM(117), SITE(77097), t120803, uint32_t(4)); }); });
(void)({ const Value t120804 = P15_57623; ({ const Value t120805[] = {({ const Value t120806[] = {TX(8135)}; call(G.s_576, undefined, t120806, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t120804, NM(117), SITE(77098), t120805, uint32_t(4)); }); });
(void)({ const Value t120807 = P15_57623; ({ const Value t120808[] = {({ const Value t120809[] = {TX(8136)}; call(G.s_576, undefined, t120809, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t120807, NM(117), SITE(77099), t120808, uint32_t(4)); }); });
(void)({ const Value t120810 = P15_57623; ({ const Value t120811[] = {({ const Value t120812[] = {TX(8137)}; call(G.s_576, undefined, t120812, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t120810, NM(117), SITE(77100), t120811, uint32_t(4)); }); });
(void)({ const Value t120813 = P15_57623; ({ const Value t120814[] = {({ const Value t120815[] = {TX(8138)}; call(G.s_576, undefined, t120815, uint32_t(1)); }), TX(70)}; invoke(t120813, NM(116), SITE(77101), t120814, uint32_t(2)); }); });
(void)({ const Value t120816 = P15_57623; ({ const Value t120817[] = {({ const Value t120818[] = {TX(8139)}; call(G.s_576, undefined, t120818, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t120816, NM(128), SITE(77102), t120817, uint32_t(4)); }); });
(void)({ const Value t120819 = P15_57623; ({ const Value t120820[] = {({ const Value t120821[] = {TX(8140)}; call(G.s_576, undefined, t120821, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t120819, NM(128), SITE(77103), t120820, uint32_t(4)); }); });
Value F6_57625 = ({ const Value t120822[] = {TX(8141)}; call(G.s_576, undefined, t120822, uint32_t(1)); });
(void)({ const Value t120823 = P15_57623; ({ const Value t120824[] = {F6_57625, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120823, NM(116), SITE(77104), t120824, uint32_t(2)); }); });
(void)({ const Value t120825 = P15_57623; ({ const Value t120826[] = {F6_57625, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t120825, NM(127), SITE(77105), t120826, uint32_t(4)); }); });
(void)({ const Value t120827 = P15_57623; ({ const Value t120828[] = {F6_57625, Value(0.3), TX(70), Value(0.8)}; invoke(t120827, NM(117), SITE(77106), t120828, uint32_t(4)); }); });
(void)({ const Value t120829 = P15_57623; ({ const Value t120830[] = {({ const Value t120831[] = {TX(8142)}; call(G.s_576, undefined, t120831, uint32_t(1)); }), TX(70)}; invoke(t120829, NM(129), SITE(77107), t120830, uint32_t(2)); }); });
(void)({ const Value t120832 = P15_57623; ({ const Value t120833[] = {({ const Value t120834[] = {TX(8143)}; call(G.s_576, undefined, t120834, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t120832, NM(128), SITE(77108), t120833, uint32_t(4)); }); });
(void)({ const Value t120835 = P15_57623; ({ const Value t120836[] = {({ const Value t120837[] = {TX(8144)}; call(G.s_576, undefined, t120837, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120835, NM(129), SITE(77109), t120836, uint32_t(2)); }); });
(void)({ const Value t120838 = P15_57623; ({ const Value t120839[] = {({ const Value t120840[] = {TX(8144)}; call(G.s_576, undefined, t120840, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t120838, NM(128), SITE(77110), t120839, uint32_t(4)); }); });
Value A3_57626 = ({ const Value t120841[] = {TX(8145)}; call(G.m_577, undefined, t120841, uint32_t(1)); });
(void)({ const Value t120842 = P15_57623; ({ const Value t120843[] = {A3_57626, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t120842, NM(116), SITE(77111), t120843, uint32_t(2)); }); });
(void)({ const Value t120844 = P15_57623; ({ const Value t120845[] = {A3_57626, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t120844, NM(127), SITE(77112), t120845, uint32_t(4)); }); });
(void)({ const Value t120846 = P15_57623; ({ const Value t120847[] = {A3_57626, Value(0.35), TX(70), Value(0.8)}; invoke(t120846, NM(117), SITE(77113), t120847, uint32_t(4)); }); });
(void)({ const Value t120848 = P15_57623; ({ const Value t120849[] = {({ const Value t120850[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring_579, undefined, t120850, uint32_t(3)); }), TX(70)}; invoke(t120848, NM(116), SITE(77114), t120849, uint32_t(2)); }); });
(void)({ const Value t120851 = P15_57623; ({ const Value t120852[] = {({ const Value t120853[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring_579, undefined, t120853, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t120851, NM(116), SITE(77115), t120852, uint32_t(2)); }); });
(void)({ const Value t120854 = P15_57623; ({ const Value t120855[] = {({ const Value t120856[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t120856, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t120854, NM(116), SITE(77116), t120855, uint32_t(2)); }); });
(void)({ const Value t120857 = P15_57623; ({ const Value t120858[] = {({ const Value t120859[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t120859, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t120857, NM(117), SITE(77117), t120858, uint32_t(4)); }); });
(void)({ const Value t120860 = P15_57623; ({ const Value t120861[] = {({ const Value t120862[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t120862, uint32_t(3)); }), TX(70)}; invoke(t120860, NM(116), SITE(77118), t120861, uint32_t(2)); }); });
(void)({ const Value t120863 = P15_57623; ({ const Value t120864[] = {({ const Value t120865[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t120865, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t120863, NM(117), SITE(77119), t120864, uint32_t(4)); }); });
(void)({ const Value t120866 = P15_57623; ({ const Value t120867[] = {({ const Value t120868[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring_579, undefined, t120868, uint32_t(3)); }), TX(70)}; invoke(t120866, NM(116), SITE(77120), t120867, uint32_t(2)); }); });
(void)({ const Value t120869 = P15_57623; ({ const Value t120870[] = {({ const Value t120871[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring_579, undefined, t120871, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t120869, NM(117), SITE(77121), t120870, uint32_t(4)); }); });
(void)({ const Value t120872 = P15_57623; ({ const Value t120873[] = {TX(8146), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t120872, NM(117), SITE(77122), t120873, uint32_t(4)); }); });
(void)({ const Value t120874 = P15_57623; ({ const Value t120875[] = {({ const Value t120876[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box3_580, undefined, t120876, uint32_t(5)); }), TX(70)}; invoke(t120874, NM(116), SITE(77123), t120875, uint32_t(2)); }); });
(void)({ const Value t120877 = P15_57623; ({ const Value t120878[] = {TX(8147), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t120877, NM(117), SITE(77124), t120878, uint32_t(4)); }); });
return undefined;
}
// run 19342
Value w8543(const Call& c) { (void)c;     Value P15_57688 = c[0]; 
return Value(function(w8544, "", 1, {P15_57688}, 2));
}
// function 20042
Value w8614(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_57889 = c.fn->held_()[0]; const Value bare6_57892 = c.fn->held_()[1]; const Value at19_57890 = c.fn->held_()[2]; const Value front7_57891 = c.fn->held_()[3];   
return ({ const Value t121355[] = {S44_57889, bare6_57892, at19_57890, front7_57891}; call(G.end_662, undefined, t121355, uint32_t(4)); });
}
// function 24008
Value w8668(const Call& c) { (void)c;   const Value h4_58061 = c.fn->held_()[0];  Value n3_58062 = c[0]; 
return ({ const Value t121739[] = {({ const Value t121740 = h4_58061; ({ const Value t121741[] = {n3_58062, add(n3_58062, Value(2.0))}; invoke(t121740, NM(74), SITE(77632), t121741, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77631)), undefined, t121739, uint32_t(2)); });
}
// dash 28146
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58751 = c[0]; 
(void)({ const Value t126434 = P15_58751; ({ const Value t126435[] = {({ const Value t126436[] = {TX(8972)}; call(G.half_737, undefined, t126436, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t126434, NM(116), SITE(79238), t126435, uint32_t(2)); }); });
Value in__58752 = ({ const Value t126437[] = {TX(8973)}; call(G.shut_739, undefined, t126437, uint32_t(1)); });
(void)({ const Value t126438 = P15_58751; ({ const Value t126439[] = {in__58752, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126438, NM(129), SITE(79239), t126439, uint32_t(2)); }); });
(void)({ const Value t126440 = P15_58751; ({ const Value t126441[] = {in__58752, Value((-40.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126440, NM(135), SITE(79240), t126441, uint32_t(4)); }); });
(void)({ const Value t126442 = P15_58751; ({ const Value t126443[] = {in__58752, Value(0.4), TX(70), Value(0.8)}; invoke(t126442, NM(128), SITE(79241), t126443, uint32_t(4)); }); });
for (Walk t126444(listed({listed({Value(12.6), Value((-16.0))}), listed({Value(18.0), Value((-19.0))}), listed({Value(23.4), Value((-22.2))}), listed({Value(28.6), Value((-25.8))}), listed({Value(33.4), Value((-30.6))})})); t126444.next();) { const Value t126445 = listOf(t126444.now()); Value x_58757 = element(t126445, 0.0); Value y2_58758 = element(t126445, 1.0);
(void)({ const Value t126446 = P15_58751; ({ const Value t126447[] = {({ const Value t126448[] = {x_58757, y2_58758, Value(0.55)}; call(G.ov4_741, undefined, t126448, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t126446, NM(129), SITE(79242), t126447, uint32_t(2)); }); });
}
Value low9_58753 = ({ const Value t126449[] = {TX(8974)}; call(G.shut_739, undefined, t126449, uint32_t(1)); });
(void)({ const Value t126450 = P15_58751; ({ const Value t126451[] = {low9_58753, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126450, NM(129), SITE(79243), t126451, uint32_t(2)); }); });
(void)({ const Value t126452[] = {P15_58751, low9_58753, Value(23.0), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; call(G.side22_789, undefined, t126452, uint32_t(5)); });
(void)({ const Value t126453 = P15_58751; ({ const Value t126454[] = {({ const Value t126455[] = {Value(11.9), Value((-24.8)), Value(2.5)}; call(G.ov4_741, undefined, t126455, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t126453, NM(129), SITE(79244), t126454, uint32_t(2)); }); });
(void)({ const Value t126456 = P15_58751; ({ const Value t126457[] = {({ const Value t126458[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126458, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t126456, NM(116), SITE(79245), t126457, uint32_t(2)); }); });
(void)({ const Value t126459 = P15_58751; ({ const Value t126460[] = {({ const Value t126461[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126461, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126459, NM(117), SITE(79246), t126460, uint32_t(4)); }); });
(void)({ const Value t126462 = P15_58751; ({ const Value t126463[] = {({ const Value t126464[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126464, uint32_t(3)); }), listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t126462, NM(129), SITE(79247), t126463, uint32_t(2)); }); });
(void)({ const Value t126465 = P15_58751; ({ const Value t126466[] = {({ const Value t126467[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126467, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t126465, NM(128), SITE(79248), t126466, uint32_t(4)); }); });
(void)({ const Value t126468 = P15_58751; ({ const Value t126469[] = {({ const Value t126470[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126470, uint32_t(3)); }), listed({Value(176.0), Value(181.0), Value(184.0)})}; invoke(t126468, NM(116), SITE(79249), t126469, uint32_t(2)); }); });
(void)({ const Value t126471 = P15_58751; ({ const Value t126472[] = {({ const Value t126473[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126473, uint32_t(3)); }), Value((-34.1)), Value((-14.3)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t126471, NM(127), SITE(79250), t126472, uint32_t(4)); }); });
(void)({ const Value t126474 = P15_58751; ({ const Value t126475[] = {({ const Value t126476[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126476, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t126474, NM(117), SITE(79251), t126475, uint32_t(4)); }); });
(void)({ const Value t126477 = P15_58751; ({ const Value t126478[] = {({ const Value t126479[] = {TX(8975)}; call(G.run2_740, undefined, t126479, uint32_t(1)); }), Value(1.5), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126477, NM(117), SITE(79252), t126478, uint32_t(4)); }); });
(void)({ const Value t126480 = P15_58751; ({ const Value t126481[] = {({ const Value t126482[] = {TX(8976)}; call(G.run2_740, undefined, t126482, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126480, NM(117), SITE(79253), t126481, uint32_t(4)); }); });
(void)({ const Value t126483 = P15_58751; ({ const Value t126484[] = {TX(8977), Value(1.1), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126483, NM(117), SITE(79254), t126484, uint32_t(4)); }); });
(void)({ const Value t126485 = P15_58751; ({ const Value t126486[] = {({ const Value t126487[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126487, uint32_t(4)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126485, NM(129), SITE(79255), t126486, uint32_t(2)); }); });
(void)({ const Value t126488[] = {P15_58751, ({ const Value t126489[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126489, uint32_t(4)); }), Value(10.0), Value(17.2), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126488, uint32_t(5)); });
Value y_58754 = ({ const Value t126490[] = {TX(8978)}; call(G.half_737, undefined, t126490, uint32_t(1)); });
(void)({ const Value t126491 = P15_58751; ({ const Value t126492[] = {y_58754, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126491, NM(116), SITE(79256), t126492, uint32_t(2)); }); });
(void)({ const Value t126493 = P15_58751; ({ const Value t126494[] = {y_58754, Value((-54.0)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126493, NM(127), SITE(79257), t126494, uint32_t(4)); }); });
(void)({ const Value t126495 = P15_58751; ({ const Value t126496[] = {y_58754, Value(0.4), TX(70), Value(0.8)}; invoke(t126495, NM(117), SITE(79258), t126496, uint32_t(4)); }); });
(void)({ const Value t126497 = P15_58751; ({ const Value t126498[] = {({ const Value t126499[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126499, uint32_t(4)); }), listed({Value(158.0), Value(163.0), Value(166.0)})}; invoke(t126497, NM(129), SITE(79259), t126498, uint32_t(2)); }); });
(void)({ const Value t126500 = P15_58751; ({ const Value t126501[] = {({ const Value t126502[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126502, uint32_t(4)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126500, NM(128), SITE(79260), t126501, uint32_t(4)); }); });

(void)({ const Value t126503 = P15_58751; ({ const Value t126504[] = {f8839(13.6, (-45.6), 2.7, MISSING), listed({Value(204.0), Value(207.0), Value(207.0)})}; invoke(t126503, NM(129), SITE(79261), t126504, uint32_t(2)); }); });
(void)({ const Value t126505 = P15_58751; ({ const Value t126506[] = {f8839(13.6, (-45.6), 2.7, MISSING), Value(0.3), TX(70), Value(0.6)}; invoke(t126505, NM(128), SITE(79262), t126506, uint32_t(4)); }); });
(void)({ const Value t126507 = P15_58751; ({ const Value t126508[] = {({ const Value t126509[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126509, uint32_t(4)); }), listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t126507, NM(116), SITE(79263), t126508, uint32_t(2)); }); });
(void)({ const Value t126510 = P15_58751; ({ const Value t126511[] = {({ const Value t126512[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126512, uint32_t(4)); }), Value((-51.0)), Value((-44.2)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126510, NM(127), SITE(79264), t126511, uint32_t(4)); }); });
(void)({ const Value t126513 = P15_58751; ({ const Value t126514[] = {({ const Value t126515[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126515, uint32_t(4)); }), Value(0.55), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.9)}; invoke(t126513, NM(117), SITE(79265), t126514, uint32_t(4)); }); });
(void)({ const Value t126516 = P15_58751; ({ const Value t126517[] = {({ const Value t126518[] = {Value(0.0), Value((-47.2)), Value(2.5), Value(2.2)}; call(G.ov4_741, undefined, t126518, uint32_t(4)); }), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t126516, NM(116), SITE(79266), t126517, uint32_t(2)); }); });
(void)({ const Value t126519 = P15_58751; ({ const Value t126520[] = {({ const Value t126521[] = {Value(0.0), Value((-47.2)), Value(1.0)}; call(G.ov4_741, undefined, t126521, uint32_t(3)); }), TX(70)}; invoke(t126519, NM(116), SITE(79267), t126520, uint32_t(2)); }); });
Value t_58756 = ({ const Value t126522[] = {TX(8979)}; call(G.half_737, undefined, t126522, uint32_t(1)); });
(void)({ const Value t126523 = P15_58751; ({ const Value t126524[] = {t_58756}; invoke(t126523, NM(116), SITE(79268), t126524, uint32_t(1)); }); });
(void)({ const Value t126525 = P15_58751; ({ const Value t126526[] = {t_58756, Value((-96.0)), Value((-56.4)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.85)})})}; invoke(t126525, NM(127), SITE(79269), t126526, uint32_t(4)); }); });
(void)({ const Value t126527 = P15_58751; ({ const Value t126528[] = {TX(8980), TX(165)}; invoke(t126527, NM(129), SITE(79270), t126528, uint32_t(2)); }); });
(void)({ const Value t126529 = P15_58751; ({ const Value t126530[] = {t_58756, Value(0.45), TX(123), Value(0.7)}; invoke(t126529, NM(117), SITE(79271), t126530, uint32_t(4)); }); });
(void)({ const Value t126531 = P15_58751; ({ const Value t126532[] = {({ const Value t126533[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126533, uint32_t(4)); }), listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t126531, NM(116), SITE(79272), t126532, uint32_t(2)); }); });
(void)({ const Value t126534 = P15_58751; ({ const Value t126535[] = {({ const Value t126536[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126536, uint32_t(4)); }), Value((-100.0)), Value((-68.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t126534, NM(127), SITE(79273), t126535, uint32_t(4)); }); });
(void)({ const Value t126537 = P15_58751; ({ const Value t126538[] = {({ const Value t126539[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126539, uint32_t(4)); }), TX(120)}; invoke(t126537, NM(116), SITE(79274), t126538, uint32_t(2)); }); });
(void)({ const Value t126540 = P15_58751; ({ const Value t126541[] = {({ const Value t126542[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126542, uint32_t(4)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126540, NM(117), SITE(79275), t126541, uint32_t(4)); }); });
(void)({ const Value t126543 = P15_58751; ({ const Value t126544[] = {({ const Value t126545[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126545, uint32_t(4)); }), listed({Value(214.0), Value(198.0), Value(138.0)})}; invoke(t126543, NM(116), SITE(79276), t126544, uint32_t(2)); }); });
(void)({ const Value t126546 = P15_58751; ({ const Value t126547[] = {({ const Value t126548[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126548, uint32_t(4)); }), Value((-65.0)), Value((-58.6)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126546, NM(127), SITE(79277), t126547, uint32_t(4)); }); });
(void)({ const Value t126549 = P15_58751; ({ const Value t126550[] = {({ const Value t126551[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126551, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t126549, NM(117), SITE(79278), t126550, uint32_t(4)); }); });
return undefined;
}
// bonnet 28580
Value w8865(const Call& c) { (void)c;     Value P15_58906 = c[0]; 
(void)({ const Value t127114 = P15_58906; ({ const Value t127115[] = {TX(9094), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127114, NM(127), SITE(79503), t127115, uint32_t(4)); }); });
(void)({ const Value t127116 = P15_58906; ({ const Value t127117[] = {TX(9095), Value(0.4), TX(123), Value(0.6)}; invoke(t127116, NM(117), SITE(79504), t127117, uint32_t(4)); }); });
Value S44_58907 = TX(9096);
(void)({ const Value t127118 = P15_58906; ({ const Value t127119[] = {S44_58907}; invoke(t127118, NM(116), SITE(79505), t127119, uint32_t(1)); }); });
(void)({ const Value t127120 = P15_58906; ({ const Value t127121[] = {S44_58907, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127120, NM(127), SITE(79506), t127121, uint32_t(4)); }); });
(void)({ const Value t127122 = P15_58906; ({ const Value t127123[] = {S44_58907, Value(0.4), TX(123), Value(0.6)}; invoke(t127122, NM(117), SITE(79507), t127123, uint32_t(4)); }); });
return undefined;
}
// front 29166
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59020 = c[0]; 
Value D11_59021 = ({ const Value t128101[] = {G.F35_824}; call(G.sym_803, undefined, t128101, uint32_t(1)); });
(void)({ const Value t128102 = P15_59020; ({ const Value t128103[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t128102, NM(150), SITE(79897), t128103, uint32_t(3)); }); });
(void)({ const Value t128104 = P15_59020; ({ const Value t128105[] = {D11_59021}; invoke(t128104, NM(116), SITE(79898), t128105, uint32_t(1)); }); });
(void)({ const Value t128106[] = {P15_59020, D11_59021, Value(84.7), Value(19.0), Value(137.5)}; call(G.round6_807, undefined, t128106, uint32_t(5)); });
(void)({ const Value t128107[] = {P15_59020, D11_59021, Value(21.0), Value(25.0), Value(30.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128107, uint32_t(7)); });
Value W9_59022 = TX(9314);
(void)({ const Value t128108[] = {P15_59020, W9_59022, TX(9315), Value(92.0), Value(129.0)}; call(G.pane3_810, undefined, t128108, uint32_t(5)); });
(void)({ const Value t128109 = P15_59020; ({ const Value t128110[] = {TX(9316), Value(0.9), TX(70), Value(1.0)}; invoke(t128109, NM(117), SITE(79899), t128110, uint32_t(4)); }); });
(void)({ const Value t128111 = P15_59020; ({ const Value t128112[] = {TX(9317), Value(0.9), TX(70), Value(1.0)}; invoke(t128111, NM(117), SITE(79900), t128112, uint32_t(4)); }); });
Value N8_59023 = TX(9318);
(void)({ const Value t128113 = P15_59020; ({ const Value t128114[] = {N8_59023, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.65)}), listed({Value(0.45), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t128113, NM(127), SITE(79901), t128114, uint32_t(4)); }); });
(void)({ const Value t128115 = P15_59020; ({ const Value t128116[] = {TX(9319), Value(0.5), TX(123), Value(0.8)}; invoke(t128115, NM(128), SITE(79902), t128116, uint32_t(4)); }); });
(void)({ const Value t128117 = P15_59020; ({ const Value t128118[] = {TX(9320), Value(1.5), TX(281), Value(0.28)}; invoke(t128117, NM(128), SITE(79903), t128118, uint32_t(4)); }); });
(void)({ const Value t128119 = P15_59020; ({ const Value t128120[] = {({ const Value t128121[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_805, undefined, t128121, uint32_t(4)); }), TX(70), Value(0.8)}; invoke(t128119, NM(129), SITE(79904), t128120, uint32_t(3)); }); });
Value G22_59024 = TX(9321);
(void)({ const Value t128122 = P15_59020; ({ const Value t128123[] = {G22_59024, TX(152)}; invoke(t128122, NM(116), SITE(79905), t128123, uint32_t(2)); }); });
(void)({ const Value t128124 = P15_59020; ({ const Value t128125[] = {G22_59024, Value(0.4), TX(123), Value(0.8)}; invoke(t128124, NM(117), SITE(79906), t128125, uint32_t(4)); }); });
(void)({ const Value t128126 = P15_59020; ({ const Value t128127[] = {TX(9322), TX(70)}; invoke(t128126, NM(116), SITE(79907), t128127, uint32_t(2)); }); });
for (Walk t128128(listed({Value(67.2), Value(70.8)})); t128128.next();) { Value y_59028 = t128128.now();
(void)({ const Value t128129 = P15_59020; ({ const Value t128130[] = {glue({TX(9323), y_59028, TX(9324), add(y_59028, Value(0.5)), TX(9325), add(y_59028, Value(0.5)), TX(9326), y_59028}), Value(1.1), TX(129), Value(0.8)}; invoke(t128129, NM(117), SITE(79908), t128130, uint32_t(4)); }); });
}
Value L5_59025 = TX(9327);
(void)({ const Value t128131 = P15_59020; ({ const Value t128132[] = {L5_59025, TX(70)}; invoke(t128131, NM(129), SITE(79909), t128132, uint32_t(2)); }); });
(void)({ const Value t128133 = P15_59020; ({ const Value t128134[] = {TX(9328), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t128133, NM(129), SITE(79910), t128134, uint32_t(2)); }); });
(void)({ const Value t128135 = P15_59020; ({ const Value t128136[] = {({ const Value t128137[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_805, undefined, t128137, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t128135, NM(129), SITE(79911), t128136, uint32_t(2)); }); });
(void)({ const Value t128138 = P15_59020; ({ const Value t128139[] = {TX(117), ({ const Value t128140[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_805, undefined, t128140, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t128138, NM(133), SITE(79912), t128139, uint32_t(3)); }); });
(void)({ const Value t128141 = P15_59020; ({ const Value t128142[] = {TX(9329), Value(0.35), TX(129), Value(0.7)}; invoke(t128141, NM(128), SITE(79913), t128142, uint32_t(4)); }); });
(void)({ const Value t128143 = P15_59020; ({ const Value t128144[] = {TX(143), TX(9330), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t128143, NM(133), SITE(79914), t128144, uint32_t(3)); }); });
{ double x_59029 = 66.0;
for (; (x_59029 < 79.0); (void)(x_59029 = (x_59029 + 1.7))) {
(void)({ const Value t128146 = P15_59020; ({ const Value t128147[] = {glue({TX(89), Value(x_59029), TX(9331), Value(x_59029), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_59029 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(129), Value(0.55)}; invoke(t128146, NM(128), SITE(79915), t128147, uint32_t(4)); }); });
} }
(void)({ const Value t128148 = P15_59020; ({ const Value t128149[] = {L5_59025, Value(0.45), TX(123), Value(0.8)}; invoke(t128148, NM(128), SITE(79916), t128149, uint32_t(4)); }); });
(void)({ const Value t128150 = P15_59020; ({ const Value t128151[] = {TX(9332), Value(0.4), TX(123), Value(0.6)}; invoke(t128150, NM(128), SITE(79917), t128151, uint32_t(4)); }); });
(void)({ const Value t128152 = P15_59020; ({ const Value t128153[] = {TX(9333), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128152, NM(127), SITE(79918), t128153, uint32_t(4)); }); });
Value K2_59026 = TX(9334);
(void)({ const Value t128154 = P15_59020; ({ const Value t128155[] = {K2_59026, TX(119)}; invoke(t128154, NM(129), SITE(79919), t128155, uint32_t(2)); }); });
(void)({ const Value t128156 = P15_59020; ({ const Value t128157[] = {K2_59026, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128156, NM(135), SITE(79920), t128157, uint32_t(4)); }); });
(void)({ const Value t128158 = P15_59020; ({ const Value t128159[] = {K2_59026, Value(0.4), TX(123), Value(0.7)}; invoke(t128158, NM(128), SITE(79921), t128159, uint32_t(4)); }); });
Value M7_59027 = TX(9335);
(void)({ const Value t128160 = P15_59020; ({ const Value t128161[] = {M7_59027, TX(70)}; invoke(t128160, NM(116), SITE(79922), t128161, uint32_t(2)); }); });
for (Walk t128162(listed({Value(31.6), Value(35.0)})); t128162.next();) { Value y_59030 = t128162.now();
(void)({ const Value t128163 = P15_59020; ({ const Value t128164[] = {glue({TX(9336), y_59030, TX(9337), y_59030}), Value(0.7), TX(129), Value(0.5)}; invoke(t128163, NM(117), SITE(79923), t128164, uint32_t(4)); }); });
}
(void)({ const Value t128165 = P15_59020; ({ const Value t128166[] = {M7_59027, Value(0.45), TX(123), Value(0.7)}; invoke(t128165, NM(117), SITE(79924), t128166, uint32_t(4)); }); });
(void)({ const Value t128167 = P15_59020; ({ const Value t128168[] = {({ const Value t128169[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128169, uint32_t(5)); }), TX(70)}; invoke(t128167, NM(116), SITE(79925), t128168, uint32_t(2)); }); });
(void)({ const Value t128170 = P15_59020; ({ const Value t128171[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t128170, NM(136), SITE(79926), t128171, uint32_t(4)); }); });
return undefined;
}
// lid2 29836
Value w8931(const Call& c) { (void)c;     Value P15_59263 = c[0]; Value d_59264 = c[1]; Value y02_59265 = c[2]; Value y12_59266 = c[3]; Value t129252 = c[4]; if (t129252.undef()) t129252 = TX(119); Value col_59267 = t129252; Value t129253 = c[5]; if (t129253.undef()) t129253 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit8_59268 = t129253; 
(void)({ const Value t129254 = P15_59263; ({ const Value t129255[] = {d_59264, col_59267}; invoke(t129254, NM(116), SITE(80360), t129255, uint32_t(2)); }); });
(void)({ const Value t129256 = P15_59263; ({ const Value t129257[] = {d_59264, y02_59265, y12_59266, listed({listed({Value(0.0), lit8_59268, Value(0.0)}), listed({Value(1.0), lit8_59268, Value(0.75)})})}; invoke(t129256, NM(127), SITE(80361), t129257, uint32_t(4)); }); });
return undefined;
}
// bonnet 30254
Value w8946(const Call& c) { (void)c;     Value P15_59336 = c[0]; 
Value d_59337 = TX(9710);
(void)({ const Value t130002 = P15_59336; ({ const Value t130003[] = {d_59337, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130002, NM(127), SITE(80650), t130003, uint32_t(4)); }); });
(void)({ const Value t130004 = P15_59336; ({ const Value t130005[] = {TX(9711), Value(0.8), TX(281), Value(0.5)}; invoke(t130004, NM(117), SITE(80651), t130005, uint32_t(4)); }); });
(void)({ const Value t130006 = P15_59336; ({ const Value t130007[] = {TX(9712), Value(0.8), TX(281), Value(0.5)}; invoke(t130006, NM(117), SITE(80652), t130007, uint32_t(4)); }); });
return undefined;
}
// front 30837
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59463 = c[0]; 
Value roof6_59464 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t131004 = P15_59463; ({ const Value t131005[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t131004, NM(150), SITE(81030), t131005, uint32_t(3)); }); });
(void)({ const Value t131006 = P15_59463; ({ const Value t131007[] = {TX(9892), TX(70)}; invoke(t131006, NM(116), SITE(81031), t131007, uint32_t(2)); }); });
Value G22_59465 = ({ const Value t131008[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t131008, uint32_t(1)); });
(void)({ const Value t131009[] = {P15_59463, G22_59465, Value(54.0), Value(160.0), made(SHAPE(1416), {Value(0.4)})}; call(G.shell2_839, undefined, t131009, uint32_t(5)); });
Value c2_59466 = ({ const Value t131010[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull2_835, undefined, t131010, uint32_t(1)); });
(void)({ const Value t131011 = P15_59463; ({ const Value t131012[] = {c2_59466, roof6_59464}; invoke(t131011, NM(116), SITE(81032), t131012, uint32_t(2)); }); });
(void)({ const Value t131013 = P15_59463; ({ const Value t131014[] = {c2_59466, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131013, NM(127), SITE(81033), t131014, uint32_t(4)); }); });
(void)({ const Value t131015 = P15_59463; ({ const Value t131016[] = {c2_59466, Value(0.5), TX(70), Value(0.8)}; invoke(t131015, NM(117), SITE(81034), t131016, uint32_t(4)); }); });
(void)({ const Value t131017[] = {P15_59463, ({ const Value t131018[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull2_835, undefined, t131018, uint32_t(1)); }), ({ const Value t131019[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull2_835, undefined, t131019, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane4_840, undefined, t131017, uint32_t(5)); });
(void)({ const Value t131020 = P15_59463; ({ const Value t131021[] = {TX(9893), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131020, NM(117), SITE(81035), t131021, uint32_t(4)); }); });
(void)({ const Value t131022 = P15_59463; ({ const Value t131023[] = {TX(9894), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131022, NM(117), SITE(81036), t131023, uint32_t(4)); }); });
(void)({ const Value t131024 = P15_59463; ({ const Value t131025[] = {({ const Value t131026[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131026, uint32_t(5)); }), TX(120)}; invoke(t131024, NM(116), SITE(81037), t131025, uint32_t(2)); }); });
(void)({ const Value t131027 = P15_59463; ({ const Value t131028[] = {({ const Value t131029[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131029, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t131027, NM(117), SITE(81038), t131028, uint32_t(4)); }); });
(void)({ const Value t131030 = P15_59463; ({ const Value t131031[] = {TX(9895), Value(0.5), TX(116), Value(0.8)}; invoke(t131030, NM(117), SITE(81039), t131031, uint32_t(4)); }); });
Value w_59467 = TX(9896);
(void)({ const Value t131032 = P15_59463; ({ const Value t131033[] = {w_59467, TX(120)}; invoke(t131032, NM(129), SITE(81040), t131033, uint32_t(2)); }); });
(void)({ const Value t131034[] = {P15_59463, w_59467, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.22), TX(1971), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; call(G.side3_843, undefined, t131034, uint32_t(5)); });
(void)({ const Value t131035 = P15_59463; ({ const Value t131036[] = {w_59467, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.35), TX(1971), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131035, NM(135), SITE(81041), t131036, uint32_t(4)); }); });
(void)({ const Value t131037 = P15_59463; ({ const Value t131038[] = {w_59467, Value(0.5), TX(123), Value(0.7)}; invoke(t131037, NM(128), SITE(81042), t131038, uint32_t(4)); }); });
Value b_59468 = ({ const Value t131039[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull2_835, undefined, t131039, uint32_t(1)); });
(void)({ const Value t131040 = P15_59463; ({ const Value t131041[] = {b_59468, TX(120)}; invoke(t131040, NM(116), SITE(81043), t131041, uint32_t(2)); }); });
(void)({ const Value t131042 = P15_59463; ({ const Value t131043[] = {b_59468, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.5)}), listed({Value(0.32), TX(113), Value(0.15)}), listed({Value(0.5), TX(113), Value(0.05)}), listed({Value(0.68), TX(113), Value(0.15)}), listed({Value(0.8), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t131042, NM(131), SITE(81044), t131043, uint32_t(4)); }); });
(void)({ const Value t131044 = P15_59463; ({ const Value t131045[] = {b_59468, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.2), TX(281), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t131044, NM(127), SITE(81045), t131045, uint32_t(4)); }); });
(void)({ const Value t131046 = P15_59463; ({ const Value t131047[] = {b_59468, Value(0.55), TX(123), Value(0.8)}; invoke(t131046, NM(117), SITE(81046), t131047, uint32_t(4)); }); });
for (Walk t131048(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t131048.next();) { const Value t131049 = listOf(t131048.now()); Value a2_59472 = element(t131049, 0.0); Value c1_59473 = element(t131049, 1.0); Value y_59474 = element(t131049, 2.0);
(void)({ const Value t131050 = P15_59463; ({ const Value t131051[] = {glue({TX(89), a2_59472, TX(9897), Value((num(a2_59472) - 1.0)), TX(9898), add(c1_59473, Value(1.0)), TX(8231), c1_59473, TX(1), y_59474}), Value(0.7), ((equal(a2_59472, Value(13.0)) || equal(a2_59472, Value(30.0))) ? TX(113) : TX(1971)), Value(0.6)}; invoke(t131050, NM(128), SITE(81047), t131051, uint32_t(4)); }); });
}
(void)({ const Value t131052 = P15_59463; ({ const Value t131053[] = {TX(9899), Value(0.5), TX(113), Value(0.5)}; invoke(t131052, NM(117), SITE(81048), t131053, uint32_t(4)); }); });
(void)({ const Value t131054 = P15_59463; ({ const Value t131055[] = {TX(9900), Value(0.4), TX(113), Value(0.5)}; invoke(t131054, NM(128), SITE(81049), t131055, uint32_t(4)); }); });
Value f3_59469 = TX(9901); Value i_59470 = TX(9902);
(void)({ const Value t131056 = P15_59463; ({ const Value t131057[] = {f3_59469, TX(116)}; invoke(t131056, NM(116), SITE(81050), t131057, uint32_t(2)); }); });
(void)({ const Value t131058 = P15_59463; ({ const Value t131059[] = {f3_59469, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131058, NM(127), SITE(81051), t131059, uint32_t(4)); }); });
(void)({ const Value t131060 = P15_59463; ({ const Value t131061[] = {f3_59469, Value(0.4), TX(70), Value(0.7)}; invoke(t131060, NM(117), SITE(81052), t131061, uint32_t(4)); }); });
(void)({ const Value t131062 = P15_59463; ({ const Value t131063[] = {i_59470, TX(70)}; invoke(t131062, NM(116), SITE(81053), t131063, uint32_t(2)); }); });
for (Walk t131064(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t131064.next();) { const Value t131065 = listOf(t131064.now()); Value y_59475 = element(t131065, 0.0); Value x_59476 = element(t131065, 1.0);
{
(void)({ const Value t131066 = P15_59463; ({ const Value t131067[] = {glue({TX(89), Value((-num(x_59476))), TX(1), y_59475, TX(69), x_59476, TX(1), y_59475}), Value(1.0), TX(152), Value(1.0)}; invoke(t131066, NM(117), SITE(81054), t131067, uint32_t(4)); }); });
(void)({ const Value t131068 = P15_59463; ({ const Value t131069[] = {glue({TX(89), Value((-num(x_59476))), TX(1), Value((num(y_59475) - 0.5)), TX(69), x_59476, TX(1), Value((num(y_59475) - 0.5))}), Value(0.3), TX(70), Value(0.6)}; invoke(t131068, NM(117), SITE(81055), t131069, uint32_t(4)); }); });
}
}
(void)({ const Value t131070 = P15_59463; ({ const Value t131071[] = {TX(9903), Value(0.8), TX(152), Value(0.9)}; invoke(t131070, NM(128), SITE(81056), t131071, uint32_t(4)); }); });
(void)({ const Value t131072 = P15_59463; ({ const Value t131073[] = {TX(9904), TX(128)}; invoke(t131072, NM(129), SITE(81057), t131073, uint32_t(2)); }); });
(void)({ const Value t131074 = P15_59463; ({ const Value t131075[] = {TX(9905), Value(0.4), TX(70), Value(0.7)}; invoke(t131074, NM(128), SITE(81058), t131075, uint32_t(4)); }); });
(void)({ const Value t131076[] = {P15_59463, Value(49.6), Value(81.4), Value(7.4), TX(117)}; call(G.glassRound_845, undefined, t131076, uint32_t(5)); });
(void)({ const Value t131077 = P15_59463; ({ const Value t131078[] = {({ const Value t131079[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_838, undefined, t131079, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t131077, NM(129), SITE(81059), t131078, uint32_t(3)); }); });
(void)({ const Value t131080 = P15_59463; ({ const Value t131081[] = {({ const Value t131082[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_838, undefined, t131082, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t131080, NM(129), SITE(81060), t131081, uint32_t(2)); }); });
(void)({ const Value t131083 = P15_59463; ({ const Value t131084[] = {TX(143), ({ const Value t131085[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_838, undefined, t131085, uint32_t(3)); })}; invoke(t131083, NM(133), SITE(81061), t131084, uint32_t(2)); }); });
(void)({ const Value t131086 = P15_59463; ({ const Value t131087[] = {({ const Value t131088[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_838, undefined, t131088, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t131086, NM(128), SITE(81062), t131087, uint32_t(4)); }); });
(void)({ const Value t131089 = P15_59463; ({ const Value t131090[] = {TX(9906), TX(92), Value(0.5)}; invoke(t131089, NM(129), SITE(81063), t131090, uint32_t(3)); }); });
Value m3_59471 = TX(9907);
(void)({ const Value t131091 = P15_59463; ({ const Value t131092[] = {m3_59471, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131091, NM(116), SITE(81064), t131092, uint32_t(2)); }); });
(void)({ const Value t131093 = P15_59463; ({ const Value t131094[] = {m3_59471, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131093, NM(127), SITE(81065), t131094, uint32_t(4)); }); });
(void)({ const Value t131095 = P15_59463; ({ const Value t131096[] = {m3_59471, Value(0.45), TX(70), Value(0.7)}; invoke(t131095, NM(117), SITE(81066), t131096, uint32_t(4)); }); });
(void)({ const Value t131097 = P15_59463; ({ const Value t131098[] = {({ const Value t131099[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131099, uint32_t(3)); }), TX(128)}; invoke(t131097, NM(129), SITE(81067), t131098, uint32_t(2)); }); });
(void)({ const Value t131100 = P15_59463; ({ const Value t131101[] = {({ const Value t131102[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131102, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131100, NM(128), SITE(81068), t131101, uint32_t(4)); }); });
(void)({ const Value t131103 = P15_59463; ({ const Value t131104[] = {TX(9908), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t131103, NM(129), SITE(81069), t131104, uint32_t(2)); }); });
(void)({ const Value t131105 = P15_59463; ({ const Value t131106[] = {TX(9908), Value(0.4), TX(70), Value(0.7)}; invoke(t131105, NM(128), SITE(81070), t131106, uint32_t(4)); }); });
(void)({ const Value t131107 = P15_59463; ({ const Value t131108[] = {({ const Value t131109[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_837, undefined, t131109, uint32_t(5)); }), TX(70)}; invoke(t131107, NM(129), SITE(81071), t131108, uint32_t(2)); }); });
(void)({ const Value t131110 = P15_59463; ({ const Value t131111[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t131110, NM(136), SITE(81072), t131111, uint32_t(4)); }); });
return undefined;
}
// oct 31574
Value w9000(const Call& c) { (void)c;     Value x_59655 = c[0]; Value y_59656 = c[1]; Value w_59657 = c[2]; Value h4_59658 = c[3]; Value c2_59659 = c[4]; 
return glue({TX(89), add(Value((num(x_59655) - (num(w_59657) / 2.0))), c2_59659), TX(1), Value((num(y_59656) - (num(h4_59658) / 2.0))), TX(2725), Value((num(w_59657) - (2.0 * num(c2_59659)))), TX(155), c2_59659, TX(1), c2_59659, TX(2726), Value((num(h4_59658) - (2.0 * num(c2_59659)))), TX(155), Value((-num(c2_59659))), TX(1), c2_59659, TX(2725), Value(((2.0 * num(c2_59659)) - num(w_59657))), TX(155), Value((-num(c2_59659))), TX(1), Value((-num(c2_59659))), TX(2726), Value(((2.0 * num(c2_59659)) - num(h4_59658))), TX(91)});
}
// draw 35147
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60677 = c[0]; Value L5_60678 = c[1]; Value X_60679 = c[2]; 
const Value t138783 = listOf(({ const Value t138782[] = {P15_60677, L5_60678, X_60679, made(SHAPE(1476), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap_926, undefined, t138782, uint32_t(4)); })); Value x_60680 = element(t138783, 0.0); Value y_60681 = element(t138783, 1.0);
(void)({ const Value t138784[] = {P15_60677, ({ const Value t138785[] = {Value((num(x_60680) * 0.52)), Value(0.0), Value((num(x_60680) * 0.36)), Value((num(y_60681) - 1.0))}; call(G.between_937, undefined, t138785, uint32_t(4)); }), Value(0.0), y_60681, Value(0.15)}; call(G.raise_929, undefined, t138784, uint32_t(5)); });
(void)({ const Value t138786[] = {P15_60677, Value((num(x_60680) * 0.52)), Value((num(x_60680) * 0.36)), Value(0.0), Value((num(y_60681) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_923, undefined, t138786, uint32_t(7)); });
(void)({ const Value t138787[] = {P15_60677, ({ const Value t138788[] = {Value((num(x_60680) * 0.52)), Value(0.0), Value((num(x_60680) * 0.36)), Value((num(y_60681) - 1.0))}; call(G.two3_935, undefined, t138788, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t138787, uint32_t(4)); });
(void)({ const Value t138789[] = {P15_60677, ({ const Value t138790[] = {Value((num(x_60680) * 0.58)), Value(0.0), Value((num(x_60680) * 0.42)), Value((num(y_60681) - 1.0))}; call(G.two3_935, undefined, t138790, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim2_925, undefined, t138789, uint32_t(4)); });
(void)({ const Value t138791[] = {P15_60677, ({ const Value t138792[] = {Value((num(x_60680) * 0.86)), Value(0.0), Value((num(x_60680) * 0.8)), Value((num(y_60681) - 10.0)), Value(2.0)}; call(G.two3_935, undefined, t138792, uint32_t(5)); }), Value(0.22)}; call(G.fold_928, undefined, t138791, uint32_t(3)); });
return undefined;
}
// draw 35493
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60908 = c[0]; Value L5_60909 = c[1]; Value X_60910 = c[2]; 
const Value t139334 = listOf(({ const Value t139333[] = {P15_60908, L5_60909, X_60910, made(SHAPE(1477), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap_926, undefined, t139333, uint32_t(4)); })); Value x_60911 = element(t139334, 0.0); Value y_60912 = element(t139334, 1.0);
(void)({ const Value t139335[] = {P15_60908, ({ const Value t139336[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_60912) - 3.0)), Value(0.0)}; call(G.two3_935, undefined, t139336, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_928, undefined, t139335, uint32_t(4)); });
(void)({ const Value t139337 = P15_60908; ({ const Value t139338[] = {glue({TX(122), ({ const Value t139339[] = {Value((num(L5_60909) * 0.13))}; call(G.N3_922, undefined, t139339, uint32_t(1)); }), TX(11334), ({ const Value t139340[] = {Value((num(L5_60909) * 0.13))}; call(G.N3_922, undefined, t139340, uint32_t(1)); }), TX(10506), ({ const Value t139341[] = {Value((num(y_60912) - 4.0))}; call(G.N3_922, undefined, t139341, uint32_t(1)); }), TX(127), ({ const Value t139342[] = {Value((num(y_60912) - 4.0))}; call(G.N3_922, undefined, t139342, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139337, NM(128), SITE(83983), t139338, uint32_t(4)); }); });
Value q2_60913 = ({ const Value t139343[] = {Value((num(L5_60909) - 40.0))}; call(X_60910, undefined, t139343, uint32_t(1)); });
(void)({ const Value t139344[] = {P15_60908, Value((num(q2_60913) * 0.52)), Value((num(q2_60913) * 0.9)), Value((num(L5_60909) - 76.0)), Value((num(L5_60909) - 44.0))}; call(G.lid3_933, undefined, t139344, uint32_t(5)); });
(void)({ x_60911; undefined; });
return undefined;
}
// pillar 35750
Value w9244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_61163 = get(self, NM(806), SITE(84144)); Value P15_61164 = get(self, NM(876), SITE(84145)); const Value t139800 = listOf(get(q2_61163, NM(191), SITE(84146))); Value uf_61165 = element(t139800, 0.0); Value vf_61166 = element(t139800, 1.0); const Value t139802 = listOf(({ const Value t139801 = get(q2_61163, NM(62), SITE(84147)); truthy(t139801) ? t139801 : listed({Value(9.0), Value(12.0)}); })); Value wf_61167 = element(t139802, 0.0); Value col_61168 = ({ const Value t139803 = get(q2_61163, NM(2888), SITE(84148)); truthy(t139803) ? t139803 : TX(70); }); double H7_61169 = (num(element(get(q2_61163, NM(13), SITE(84149)), 1.0)) - num(vf_61166)); Value fr_61170 = get(q2_61163, NM(386), SITE(84150)); Value base11_61171 = Value(function(w9245, "base11", 1, {uf_61165, self}, 2)); double grow3_61172 = (equal(get(q2_61163, NM(1063), SITE(84151)), Value(0.0)) ? 0.0 : 1.7);
Value side8_61173 = Value(function(w9246, "side8", 1, {Value(H7_61169), base11_61171, vf_61166, self}, 2));
Value sh4_61174 = Value(function(w9248, "sh4", 2, {self}, 2)); Value ln_61175 = Value(function(w9251, "ln", 1, {self}, 2));
if (truthy(fr_61170)) {
{
(void)({ const Value t139804 = P15_61164; ({ const Value t139805[] = {({ const Value t139806[] = {({ const Value t139807[] = {Value(1.0), Value((-0.6))}; call(side8_61173, undefined, t139807, uint32_t(2)); }), ({ const Value t139808[] = {Value(1.0), element(fr_61170, 0.0)}; call(side8_61173, undefined, t139808, uint32_t(2)); })}; call(sh4_61174, undefined, t139806, uint32_t(2)); }), element(fr_61170, 1.0)}; invoke(t139804, NM(116), SITE(84152), t139805, uint32_t(2)); }); });
(void)({ const Value t139809 = P15_61164; ({ const Value t139810[] = {({ const Value t139811[] = {({ const Value t139812[] = {Value(1.0), element(fr_61170, 0.0)}; call(side8_61173, undefined, t139812, uint32_t(2)); })}; call(ln_61175, undefined, t139811, uint32_t(1)); }), Value(0.7), TX(70), Value(0.95)}; invoke(t139809, NM(117), SITE(84153), t139810, uint32_t(4)); }); });
}
}
Value body3_61176 = ({ const Value t139813[] = {({ const Value t139814[] = {Value(0.0), Value(0.0), Value(grow3_61172)}; call(side8_61173, undefined, t139814, uint32_t(3)); }), ({ const Value t139815[] = {Value(1.0)}; call(side8_61173, undefined, t139815, uint32_t(1)); })}; call(sh4_61174, undefined, t139813, uint32_t(2)); });
(void)({ const Value t139816 = P15_61164; ({ const Value t139817[] = {body3_61176, col_61168}; invoke(t139816, NM(116), SITE(84154), t139817, uint32_t(2)); }); });
(void)({ const Value t139818 = P15_61164; ({ const Value t139819[] = {({ const Value t139820[] = {({ const Value t139821[] = {Value(0.5)}; call(side8_61173, undefined, t139821, uint32_t(1)); }), ({ const Value t139822[] = {Value(1.0)}; call(side8_61173, undefined, t139822, uint32_t(1)); })}; call(sh4_61174, undefined, t139820, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t139818, NM(116), SITE(84155), t139819, uint32_t(3)); }); });
Value c2_61177 = get(P15_61164, NM(186), SITE(84156));
(void)({ const Value t139823 = c2_61177; invoke(t139823, NM(35), SITE(84157), nullptr, uint32_t(0)); });
(void)({ const Value t139824 = c2_61177; ({ const Value t139825[] = {({ const Value t139826[] = {body3_61176}; construct(global(NM(274), SITE(84158)), t139826, uint32_t(1)); })}; invoke(t139824, NM(121), SITE(84159), t139825, uint32_t(1)); }); });
if (!equal(get(q2_61163, NM(1063), SITE(84160)), Value(0.0))) {
{
Value n3_61195 = add(vf_61166, Value(3.6)); double m3_61196 = (num(vf_61166) - 3.0);
(void)({ const Value t139827 = P15_61164; ({ const Value t139828[] = {body3_61176, Value(m3_61196), add(n3_61195, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t139827, NM(127), SITE(84161), t139828, uint32_t(4)); }); });
(void)({ const Value t139829 = P15_61164; ({ const Value t139830[] = {glue({TX(89), Value(({ double t139831 = (num(uf_61165) - 6.0); (t139831 * num(get(self, NM(103), SITE(84162)))); })), TX(1), n3_61195, TX(69), Value(({ Value t139832 = add(add(uf_61165, wf_61167), Value(6.0)); (num(t139832) * num(get(self, NM(103), SITE(84163)))); })), TX(1), Value((num(n3_61195) - 0.5))}), Value(0.35), TX(70), Value(0.7)}; invoke(t139829, NM(117), SITE(84164), t139830, uint32_t(4)); }); });
}
}
(void)({ const Value t139833 = P15_61164; ({ const Value t139834[] = {({ const Value t139835[] = {({ const Value t139836[] = {Value(1.0)}; call(side8_61173, undefined, t139836, uint32_t(1)); })}; call(ln_61175, undefined, t139835, uint32_t(1)); }), Value((truthy(fr_61170) ? 1.0 : 1.8)), TX(70), Value(0.95)}; invoke(t139833, NM(117), SITE(84165), t139834, uint32_t(4)); }); });
if (!truthy(fr_61170)) {
(void)({ const Value t139837 = P15_61164; ({ const Value t139838[] = {({ const Value t139839[] = {({ const Value t139840[] = {Value(1.0), Value((-1.3))}; call(side8_61173, undefined, t139840, uint32_t(2)); })}; call(ln_61175, undefined, t139839, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t139837, NM(117), SITE(84166), t139838, uint32_t(4)); }); });
}
(void)({ const Value t139841 = c2_61177; invoke(t139841, NM(40), SITE(84167), nullptr, uint32_t(0)); });
(void)({ const Value t139842 = P15_61164; ({ const Value t139843[] = {({ const Value t139844[] = {({ const Value t139845[] = {Value(0.0), Value(0.0), Value(grow3_61172)}; call(side8_61173, undefined, t139845, uint32_t(3)); })}; call(ln_61175, undefined, t139844, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t139842, NM(117), SITE(84168), t139843, uint32_t(4)); }); });
(void)({ const Value t139846 = P15_61164; ({ const Value t139847[] = {({ const Value t139848[] = {listed({element(({ const Value t139849[] = {Value(0.0), Value(0.0), Value(grow3_61172)}; call(side8_61173, undefined, t139849, uint32_t(3)); }), 0.0), element(({ const Value t139850[] = {Value(1.0)}; call(side8_61173, undefined, t139850, uint32_t(1)); }), 0.0)})}; call(ln_61175, undefined, t139848, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t139846, NM(117), SITE(84169), t139847, uint32_t(4)); }); });
return undefined;
}
// door 36062
Value w9273(const Call& c) { (void)c;     Value D11_61302 = c[0]; 
(void)({ const Value t140258 = D11_61302; ({ const Value t140259[] = {TX(11374), Value(0.5), TX(70), Value(0.7)}; invoke(t140258, NM(117), SITE(84400), t140259, uint32_t(4)); }); });
(void)({ const Value t140260 = D11_61302; ({ const Value t140261[] = {TX(11375), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t140260, NM(116), SITE(84401), t140261, uint32_t(2)); }); });
(void)({ const Value t140262 = D11_61302; ({ const Value t140263[] = {TX(11375), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t140262, NM(127), SITE(84402), t140263, uint32_t(2)); }); });
(void)({ const Value t140264 = D11_61302; ({ const Value t140265[] = {TX(11375), Value(0.4), TX(70), Value(0.7)}; invoke(t140264, NM(48), SITE(84403), t140265, uint32_t(4)); }); });
(void)({ const Value t140266 = D11_61302; ({ const Value t140267[] = {({ const Value t140268 = D11_61302; ({ const Value t140269[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t140268, NM(476), SITE(84404), t140269, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140266, NM(116), SITE(84405), t140267, uint32_t(2)); }); });
(void)({ const Value t140270 = D11_61302; ({ const Value t140271[] = {({ const Value t140272 = D11_61302; ({ const Value t140273[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t140272, NM(476), SITE(84406), t140273, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t140270, NM(116), SITE(84407), t140271, uint32_t(4)); }); });
(void)({ const Value t140274 = D11_61302; ({ const Value t140275[] = {TX(11376), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t140274, NM(116), SITE(84408), t140275, uint32_t(4)); }); });
(void)({ const Value t140276 = D11_61302; ({ const Value t140277[] = {TX(11377), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t140276, NM(117), SITE(84409), t140277, uint32_t(5)); }); });
(void)({ const Value t140278 = D11_61302; ({ const Value t140279[] = {({ const Value t140280 = D11_61302; ({ const Value t140281[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140280, NM(15), SITE(84410), t140281, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140278, NM(116), SITE(84411), t140279, uint32_t(2)); }); });
(void)({ const Value t140282 = D11_61302; ({ const Value t140283[] = {({ const Value t140284 = D11_61302; ({ const Value t140285[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140284, NM(15), SITE(84412), t140285, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140282, NM(48), SITE(84413), t140283, uint32_t(4)); }); });
(void)({ const Value t140286 = D11_61302; ({ const Value t140287[] = {TX(11378), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140286, NM(116), SITE(84414), t140287, uint32_t(2)); }); });
(void)({ const Value t140288 = D11_61302; ({ const Value t140289[] = {TX(11378), Value(0.35), TX(70), Value(0.7)}; invoke(t140288, NM(48), SITE(84415), t140289, uint32_t(4)); }); });
return undefined;
}
// own2 37668
Value w9391(const Call& c) { Globals& G = *now_; (void)c;     Value t_61691 = c[0]; 
return Value(!equal(({ const Value t142064[] = {t_61691}; call(G.script_1002, undefined, t142064, uint32_t(1)); }), TX(2)));
}
// stand 38782
Value w9489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t142693 = c[0]; needObject(t142693); Value zb_62081 = get(t142693, NM(1586), SITE(85742)); Value lamp8_62082 = get(t142693, NM(133), SITE(85743)); Value lit8_62083 = get(t142693, NM(66), SITE(85744)); Value q2_62084 = get(t142693, NM(806), SITE(85745)); 
Value K2_62085 = get(self, NM(1195), SITE(85746)); const Value t142694 = K2_62085; needObject(t142694); Value c2_62086 = get(t142694, NM(186), SITE(85747)); Value L5_62087 = get(t142694, NM(207), SITE(85748)); Value css12_62088 = get(t142694, NM(555), SITE(85749)); Value mixc18_62089 = get(t142694, NM(556), SITE(85750)); Value frost_62090 = get(t142694, NM(584), SITE(85751)); Value PX_62091 = get(t142694, NM(592), SITE(85752)); Value PY_62092 = get(t142694, NM(593), SITE(85753)); Value f3_62093 = get(t142694, NM(116), SITE(85754)); Value dz_62094 = get(t142694, NM(587), SITE(85755)); Value smear_62095 = get(t142694, NM(645), SITE(85756)); Value s2_62096 = get(t142694, NM(103), SITE(85757)); Value box11_62097 = get(t142694, NM(476), SITE(85758)); Value right2_62098 = get(t142694, NM(595), SITE(85759)); Value edge7_62099 = Value(function(w9490, "edge7", 1, {self}, 2)); Value high4_62100 = Value(function(w9491, "high4", 1, {self}, 2)); Value look7_62101 = get(self, NM(256), SITE(85760)); Value seed2_62102 = get(self, NM(492), SITE(85761)); Value all6_62103 = Value(array());
for (Walk t142695(get(self, NM(876), SITE(85762))); t142695.next();) { Value p_62109 = t142695.now();
for (Walk t142696(get(p_62109, NM(117), SITE(85763))); t142696.next();) { Value o_62110 = t142696.now();
(void)({ const Value t142697 = all6_62103; ({ const Value t142698[] = {listed({o_62110, get(p_62109, NM(495), SITE(85764))})}; invoke(t142697, NM(2), SITE(85765), t142698, uint32_t(1)); }); });
}
}
(void)({ const Value t142699 = all6_62103; ({ const Value t142700[] = {Value(function(w9492, "", 2, {}, 2))}; invoke(t142699, NM(78), SITE(85766), t142700, uint32_t(1)); }); });
Value sunny_62104 = ({ const Value t142701[] = {Value((({ double t142704 = ({ Value t142703 = ({ const Value t142702 = get(K2_62085, NM(864), SITE(85767)); !t142702.none() ? t142702 : Value(0.0); }); (num(t142703) - (num(add(get(box11_62097, NM(7), SITE(85768)), right2_62098)) / 2.0)); }); (t142704 / (num(right2_62098) - num(get(box11_62097, NM(7), SITE(85769))))); }) * 3.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t142701, uint32_t(3)); }); Value tints_62105 = construct(global(NM(679), SITE(85770)), nullptr, uint32_t(0)); Value shade10_62106 = ({ const Value t142705[] = {({ const Value t142706[] = {get(L5_62087, NM(104), SITE(85771)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.5)}; call(mixc18_62089, undefined, t142706, uint32_t(3)); }), Value((0.3 * (1.0 - (0.4 * num(q2_62084)))))}; call(css12_62088, undefined, t142705, uint32_t(2)); });
for (Walk t142707(all6_62103); t142707.next();) { const Value t142708 = listOf(t142707.now()); Value o_62113 = element(t142708, 0.0); Value i_62114 = element(t142708, 1.0);
{
double z_62115 = ({ Value t142710 = ({ const Value t142709[] = {get(o_62113, NM(477), SITE(85772))}; call(edge7_62099, undefined, t142709, uint32_t(1)); }); (num(t142710) - num(get(o_62113, NM(550), SITE(85773)))); }); Value D11_62116 = add(Value(z_62115), dz_62094);
if (less(D11_62116, Value(4.0), 0)) {
continue;
}
double m3_62117 = (num(f3_62093) / num(D11_62116)); Value x_62118 = ({ const Value t142711[] = {get(o_62113, NM(477), SITE(85774)), Value(z_62115)}; call(PX_62091, undefined, t142711, uint32_t(2)); }); double soft9_62119 = ((num(smear_62095) * m3_62117) * 0.32); double wide4_62120 = (num((((((equal(get(o_62113, NM(152), SITE(85777)), TX(1188)) || equal(get(o_62113, NM(152), SITE(85778)), TX(1531))) || equal(get(o_62113, NM(152), SITE(85779)), TX(178))) || equal(get(o_62113, NM(152), SITE(85780)), TX(2018))) || equal(get(o_62113, NM(152), SITE(85781)), TX(2764))) ? get(o_62113, NM(4), SITE(85775)) : Value((num(get(o_62113, NM(4), SITE(85776))) * 1.3)))) * m3_62117);
if ((({ Value t142712 = add(add(x_62118, Value(wide4_62120)), Value(soft9_62119)); less(t142712, Value((num(get(box11_62097, NM(7), SITE(85782))) - 4.0)), 0); }) || (({ double t142713 = ((num(x_62118) - wide4_62120) - soft9_62119); less(Value(t142713), add(right2_62098, Value(4.0)), 1); }) && !less(get(o_62113, NM(4), SITE(85783)), Value(3.0), 1)))) {
continue;
}
if (((((equal(get(o_62113, NM(152), SITE(85784)), TX(1188)) || equal(get(o_62113, NM(152), SITE(85785)), TX(1531))) || equal(get(o_62113, NM(152), SITE(85786)), TX(178))) || equal(get(o_62113, NM(152), SITE(85787)), TX(2018))) || equal(get(o_62113, NM(152), SITE(85788)), TX(2764)))) {
(void)({ const Value t142714 = self; ({ const Value t142715[] = {o_62113, i_62114, made(SHAPE(1512), {zb_62081, lamp8_62082, lit8_62083, q2_62084})}; invoke(t142714, NM(1147), SITE(85789), t142715, uint32_t(3)); }); });
} else {
if (less(D11_62116, Value(5.0), 1)) {
{
Value y_62121 = ({ const Value t142716[] = {({ const Value t142717[] = {get(o_62113, NM(477), SITE(85790))}; call(high4_62100, undefined, t142717, uint32_t(1)); }), Value(z_62115)}; call(PY_62092, undefined, t142716, uint32_t(2)); }); bool stone3_62122 = equal(get(o_62113, NM(152), SITE(85791)), TX(25)); bool crown3_62123 = equal(get(o_62113, NM(152), SITE(85792)), TX(11595)); Value F6_62124 = ({ Value t142719 = ({ const Value t142718[] = {get(o_62113, NM(152), SITE(85793)), get(look7_62101, NM(15), SITE(85794))}; call(G.formsOf2_1099, undefined, t142718, uint32_t(2)); }); element(t142719, double(i32((num(get(o_62113, NM(186), SITE(85795))) * 12.0)) | i32(0.0))); }); double r4_62125 = (num(get(o_62113, NM(4), SITE(85796))) * m3_62117); double top3_62126 = (num((stone3_62122 ? Value((num(get(o_62113, NM(4), SITE(85797))) * 0.8)) : get(o_62113, NM(140), SITE(85798)))) * m3_62117); Value step5_62127 = ({ const Value t142720[] = {get(o_62113, NM(477), SITE(85799)), Value(z_62115)}; call(lamp8_62082, undefined, t142720, uint32_t(2)); }); double key7_62128 = ({ double t142722 = (stone3_62122 ? 9.0 : ({ Value t142721 = get(F6_62124, NM(481), SITE(85800)); Jmod(num(t142721), num(lengthOf(get(look7_62101, NM(1101), SITE(85801)), SITE(85802)))); })); (t142722 + (16.0 * num(step5_62127))); });
Value C7_62129 = ({ const Value t142723 = tints_62105; ({ const Value t142724[] = {Value(key7_62128)}; invoke(t142723, NM(75), SITE(85803), t142724, uint32_t(1)); }); });
if (!truthy(C7_62129)) {
{
Value col_62130 = ({ const Value t142725[] = {(stone3_62122 ? get(look7_62101, NM(621), SITE(85804)) : ({ Value t142727 = get(look7_62101, NM(1101), SITE(85805)); element(t142727, ({ Value t142726 = get(F6_62124, NM(481), SITE(85806)); Jmod(num(t142726), num(lengthOf(get(look7_62101, NM(1101), SITE(85807)), SITE(85808)))); })); })), step5_62127}; call(lit8_62083, undefined, t142725, uint32_t(2)); }); Value c0_62131 = ({ const Value t142728[] = {col_62130, Value(0.3)}; call(frost_62090, undefined, t142728, uint32_t(2)); }); double al_62132 = (1.0 - (0.3 * num(q2_62084)));
(void)({ const Value t142729 = tints_62105; ({ const Value t142730[] = {Value(key7_62128), (C7_62129 = made(SHAPE(1513), {({ const Value t142731[] = {({ const Value t142732[] = {c0_62131, get(L5_62087, NM(104), SITE(85809)), Value(0.3)}; call(mixc18_62089, undefined, t142732, uint32_t(3)); }), Value(al_62132)}; call(css12_62088, undefined, t142731, uint32_t(2)); }), ({ const Value t142733[] = {({ const Value t142734[] = {({ const Value t142735[] = {col_62130, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.05 * num(get(L5_62087, NM(576), SITE(85810)))))}; call(mixc18_62089, undefined, t142735, uint32_t(3)); }), Value(0.8)}; call(frost_62090, undefined, t142734, uint32_t(2)); }), Value(al_62132)}; call(css12_62088, undefined, t142733, uint32_t(2)); }), ({ const Value t142736[] = {({ const Value t142737[] = {c0_62131, get(L5_62087, NM(104), SITE(85811)), Value(0.42)}; call(mixc18_62089, undefined, t142737, uint32_t(3)); }), Value((0.6 * (1.0 - (num(q2_62084) / 0.6))))}; call(css12_62088, undefined, t142736, uint32_t(2)); }), ({ const Value t142738[] = {({ const Value t142739[] = {listed({Value(92.0), Value(76.0), Value(60.0)}), step5_62127}; call(lit8_62083, undefined, t142739, uint32_t(2)); })}; call(css12_62088, undefined, t142738, uint32_t(1)); }), ({ const Value t142740 = get(look7_62101, NM(2912), SITE(85812)); ({ const Value t142741[] = {Value(function(w9493, "", 1, {css12_62088, lit8_62083, step5_62127, K2_62085, q2_62084}, 2))}; invoke(t142740, NM(16), SITE(85813), t142741, uint32_t(1)); }); })}))}; invoke(t142729, NM(76), SITE(85814), t142730, uint32_t(2)); }); });
}
}
(void)({ const Value t142742 = c2_62086; invoke(t142742, NM(35), SITE(85815), nullptr, uint32_t(0)); });
(void)({ const Value t142743 = c2_62086; ({ const Value t142744[] = {x_62118, y_62121}; invoke(t142743, NM(187), SITE(85816), t142744, uint32_t(2)); }); });
(void)({ const Value t142745 = c2_62086; ({ const Value t142746[] = {Value((r4_62125 + soft9_62119)), Value(1.0)}; invoke(t142745, NM(188), SITE(85817), t142746, uint32_t(2)); }); });
(void)({ const Value t142747 = shade10_62106; set(c2_62086, NM(27), t142747, SITE(85818)); t142747; });
(void)({ const Value t142748 = c2_62086; invoke(t142748, NM(119), SITE(85819), nullptr, uint32_t(0)); });
(void)({ const Value t142749 = c2_62086; ({ const Value t142750[] = {Value(((-num(sunny_62104)) * 0.25)), Value(0.0), Value(1.1), Value((r4_62125 * 0.34)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t142749, NM(324), SITE(85820), t142750, uint32_t(7)); }); });
(void)({ const Value t142751 = c2_62086; invoke(t142751, NM(204), SITE(85821), nullptr, uint32_t(0)); });
(void)({ const Value t142752 = c2_62086; ({ const Value t142753[] = {Value(1.0), Value(top3_62126)}; invoke(t142752, NM(188), SITE(85822), t142753, uint32_t(2)); }); });
if (crown3_62123) {
{
(void)({ const Value t142754 = get(C7_62129, NM(1108), SITE(85823)); set(c2_62086, NM(27), t142754, SITE(85824)); t142754; });
(void)({ const Value t142755 = c2_62086; ({ const Value t142756[] = {get(F6_62124, NM(1108), SITE(85825))}; invoke(t142755, NM(204), SITE(85826), t142756, uint32_t(1)); }); });
}
}
(void)({ const Value t142757 = get(C7_62129, NM(6), SITE(85827)); set(c2_62086, NM(27), t142757, SITE(85828)); t142757; });
(void)({ const Value t142758 = c2_62086; ({ const Value t142759[] = {get(F6_62124, NM(6), SITE(85829))}; invoke(t142758, NM(204), SITE(85830), t142759, uint32_t(1)); }); });
(void)({ const Value t142760 = c2_62086; ({ const Value t142761[] = {Value((0.1 * num(sunny_62104))), Value(0.0)}; invoke(t142760, NM(187), SITE(85831), t142761, uint32_t(2)); }); });
(void)({ const Value t142762 = get(C7_62129, NM(440), SITE(85832)); set(c2_62086, NM(27), t142762, SITE(85833)); t142762; });
(void)({ const Value t142763 = c2_62086; ({ const Value t142764[] = {get(F6_62124, NM(440), SITE(85834))}; invoke(t142763, NM(204), SITE(85835), t142764, uint32_t(1)); }); });
if (((!stone3_62122 && less(q2_62084, Value(0.6), 0)) && (r4_62125 > 24.0))) {
{
(void)({ const Value t142765 = get(C7_62129, NM(2906), SITE(85836)); set(c2_62086, NM(289), t142765, SITE(85837)); t142765; });
(void)({ const double t142766 = 0.028; set(c2_62086, NM(290), Value(t142766), SITE(85838)); t142766; });
(void)({ const Value t142767 = c2_62086; ({ const Value t142768[] = {get(F6_62124, NM(2906), SITE(85839))}; invoke(t142767, NM(291), SITE(85840), t142768, uint32_t(1)); }); });
}
}
if (((equal(get(o_62113, NM(152), SITE(85841)), TX(11599)) && less(get(K2_62085, NM(1406), SITE(85842)), Value(0.05), 1)) && (r4_62125 > 8.0))) {
{
(void)({ const Value t142769 = c2_62086; const Value t142771 = get(t142769, NM(30), SITE(85843)); const double t142772 = (num(t142771) * num(({ const Value t142773[] = {Value(r4_62125), Value(8.0), Value(13.0)}; call(G.ease_267, undefined, t142773, uint32_t(3)); }))); set(t142769, NM(30), Value(t142772), SITE(85844)); t142772; });
(void)({ const Value t142776 = ({ Value t142775 = get(C7_62129, NM(943), SITE(85845)); element(t142775, ({ Value t142774 = get(F6_62124, NM(481), SITE(85846)); Jmod(num(t142774), num(lengthOf(get(C7_62129, NM(943), SITE(85847)), SITE(85848)))); })); }); set(c2_62086, NM(27), t142776, SITE(85849)); t142776; });
(void)({ const Value t142777 = c2_62086; ({ const Value t142778[] = {get(F6_62124, NM(943), SITE(85850))}; invoke(t142777, NM(204), SITE(85851), t142778, uint32_t(1)); }); });
}
}
(void)({ const Value t142779 = c2_62086; invoke(t142779, NM(40), SITE(85852), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// draw 41166
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62956 = c[0]; Value r4_62957 = c[1]; Value s2_62958 = c[2]; 
Value q2_62959 = (less(({ const Value t144490[] = {Value(1.0)}; call(r4_62957, undefined, t144490, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_1209 : G.GREY2_1217); Value R6_62960 = (less(({ const Value t144491[] = {Value(2.0)}; call(r4_62957, undefined, t144491, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_1215 : G.TILE2_1216);
(void)({ const Value t144492[] = {P15_62956, Value(43.0), Value(15.0), Value(18.0), q2_62959, R6_62960, add(s2_62958, Value(5.0))}; call(G.apse_1222, undefined, t144492, uint32_t(7)); });
(void)({ const Value t144493 = P15_62956; ({ const Value t144494[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_62959}; invoke(t144493, NM(476), SITE(87071), t144494, uint32_t(5)); }); });
(void)({ const Value t144495 = P15_62956; ({ const Value t144496[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t144497 = P15_62956; ({ const Value t144498[] = {R6_62960}; invoke(t144497, NM(565), SITE(87072), t144498, uint32_t(1)); }); })}; invoke(t144495, NM(562), SITE(87073), t144496, uint32_t(2)); }); });
(void)({ const Value t144499[] = {P15_62956, ({ const Value t144500 = global(NM(122), SITE(87074)); ({ const Value t144501[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w9651, "", 2, {}, 2))}; invoke(t144500, NM(123), SITE(87075), t144501, uint32_t(2)); }); }), G.DARK4_1225}; call(G.gothic_1224, undefined, t144499, uint32_t(3)); });
(void)({ const Value t144502[] = {P15_62956, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_62958, Value(0.3)}; call(G.win_1219, undefined, t144502, uint32_t(9)); });
{ double e_62963 = 0.0;
for (; (e_62963 < 8.0); (e_62963 = (e_62963 + 1.0))) {
{
(void)({ const Value t144504 = P15_62956; ({ const Value t144505[] = {Value((12.0 + (e_62963 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_62959}; invoke(t144504, NM(476), SITE(87076), t144505, uint32_t(5)); }); });
(void)({ const Value t144506[] = {P15_62956, Value((12.0 + (e_62963 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_62959, Value(0.1)}; call(G.tri_1218, undefined, t144506, uint32_t(7)); });
}
} }
(void)({ const Value t144507 = P15_62956; ({ const Value t144508[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_62959}; invoke(t144507, NM(476), SITE(87077), t144508, uint32_t(5)); }); });
(void)({ const Value t144509[] = {P15_62956, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144509, uint32_t(3)); });
(void)({ const Value t144510[] = {P15_62956, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_1221, undefined, t144510, uint32_t(4)); });
for (Walk t144511(listed({Value(0.0), Value(10.0)})); t144511.next();) { Value a2_62964 = t144511.now();
{
(void)({ const Value t144512 = P15_62956; ({ const Value t144513[] = {a2_62964, Value((-2.0)), Value(1.4), Value(44.0), q2_62959}; invoke(t144512, NM(476), SITE(87078), t144513, uint32_t(5)); }); });
(void)({ const Value t144514[] = {P15_62956, a2_62964, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_1215, Value(0.1)}; call(G.tri_1218, undefined, t144514, uint32_t(7)); });
}
}
(void)({ const Value t144515 = P15_62956; ({ const Value t144516[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t144517 = P15_62956; ({ const Value t144518[] = {(less(({ const Value t144519[] = {Value(3.0)}; call(r4_62957, undefined, t144519, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_1214 : G.SLATE2_1215)}; invoke(t144517, NM(565), SITE(87079), t144518, uint32_t(1)); }); })}; invoke(t144515, NM(562), SITE(87080), t144516, uint32_t(2)); }); });
(void)({ const Value t144520[] = {P15_62956, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross2_1220, undefined, t144520, uint32_t(4)); });
return undefined;
}
// rimOf 42083
Value w9727(const Call& c) { (void)c;     Value S44_63399 = c[0]; 
return (truthy(get(S44_63399, NM(166), SITE(87814))) ? listed({listed({get(S44_63399, NM(60), SITE(87790)), get(S44_63399, NM(1086), SITE(87791))}), listed({get(S44_63399, NM(60), SITE(87792)), ({ Value t145681 = get(S44_63399, NM(1085), SITE(87793)); add(t145681, get(S44_63399, NM(166), SITE(87794))); })}), listed({({ Value t145682 = get(S44_63399, NM(60), SITE(87795)); add(t145682, get(S44_63399, NM(166), SITE(87796))); }), get(S44_63399, NM(1085), SITE(87797))}), listed({Value(({ Value t145683 = get(S44_63399, NM(129), SITE(87798)); (num(t145683) - num(get(S44_63399, NM(166), SITE(87799)))); })), get(S44_63399, NM(1085), SITE(87800))}), listed({get(S44_63399, NM(129), SITE(87801)), ({ Value t145684 = get(S44_63399, NM(1085), SITE(87802)); add(t145684, get(S44_63399, NM(166), SITE(87803))); })}), listed({get(S44_63399, NM(129), SITE(87804)), get(S44_63399, NM(1086), SITE(87805))})}) : listed({listed({get(S44_63399, NM(60), SITE(87806)), get(S44_63399, NM(1086), SITE(87807))}), listed({get(S44_63399, NM(60), SITE(87808)), get(S44_63399, NM(1085), SITE(87809))}), listed({get(S44_63399, NM(129), SITE(87810)), get(S44_63399, NM(1085), SITE(87811))}), listed({get(S44_63399, NM(129), SITE(87812)), get(S44_63399, NM(1086), SITE(87813))})}));
}
// capColour 42150
Value w9750(const Call& c) { Globals& G = *now_; (void)c;     Value w_63438 = c[0]; Value i_63439 = c[1]; 
Value k_63440 = ({ const Value t145776[] = {get(get(w_63438, NM(104), SITE(87882)), NM(80), SITE(87883)), i_63439}; call(G.kindOf2_1303, undefined, t145776, uint32_t(2)); });
return ({ const Value t145785 = ({ const Value t145782 = ({ Value t145778; t145778 = ({ const Value t145780 = ({ const Value t145779 = element(G.SLABS_1268, k_63440); if (t145779.none()) goto L145777; get(t145779, NM(49), SITE(87884)); }); if (t145780.none()) goto L145777; element(t145780, 0.0); }); L145777: t145778; }); truthy(t145782) ? t145782 : ({ const Value t145781[] = {k_63440, i_63439}; call(G.ownColour_1287, undefined, t145781, uint32_t(2)); }); }); truthy(t145785) ? t145785 : (equal(k_63440, TX(558)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_63440, TX(557)) ? element(({ const Value t145783[] = {w_63438, get(i_63439, NM(103), SITE(87885))}; call(G.bandsOf_1310, undefined, t145783, uint32_t(2)); }), 0.0) : (equal(k_63440, TX(559)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t145784[] = {w_63438, i_63439}; call(G.inIndia_1312, undefined, t145784, uint32_t(2)); })) ? element(G.INDIA_1311, 0.0) : null)))); });
}
// text 42251
Value w9781(const Call& c) { (void)c;   const Value B14_63470 = c.fn->held_()[0]; const Value y_63487 = c.fn->held_()[1];  Value t_63524 = c[0]; Value x_63525 = c[1]; Value u_63526 = c[2]; Value h4_63527 = c[3]; Value f3_63528 = c[4]; Value w_63529 = c[5]; Value l_63530 = c[6]; 
return ({ const Value t145970 = B14_63470; ({ const Value t145971[] = {t_63524, add(Value(3.0), x_63525), ({ Value t145972 = add(y_63487, Value(0.2)); add(t145972, Value((num(u_63526) * 1.5))); }), Value((num(h4_63527) * 1.5)), f3_63528, w_63529, l_63530}; invoke(t145970, NM(39), SITE(87992), t145971, uint32_t(7)); }); });
}
// function 42989
Value w9855(const Call& c) { (void)c;   const Value c2_63891 = c.fn->held_()[0]; const Value X_63895 = c.fn->held_()[1]; const Value m3_63894 = c.fn->held_()[2]; const Value y_63896 = c.fn->held_()[3];  const Value t147054 = listOf(c[0]); Value a2_63908 = element(t147054, 0.0); Value b_63909 = element(t147054, 1.0); Value e_63910 = c[1]; 
return ({ const Value t147055 = c2_63891; const Value t147056 = element(t147055, (truthy(e_63910) ? TX(257) : TX(258))); ({ const Value t147057[] = {add(X_63895, Value((num(a2_63908) * num(m3_63894)))), Value((num(y_63896) - (num(b_63909) * num(m3_63894))))}; call(t147056, t147055, t147057, uint32_t(2)); }); });
}
// soil 43107
double f9862(Value a3_63988, Value K2_63964, Value i_63965, Value P15_63967) { 
return ({ Value t147295 = ({ const Value t147290 = get(K2_63964, NM(104), SITE(88847)); ({ const Value t147291[] = {({ Value t147292 = get(i_63965, NM(103), SITE(88848)); add(t147292, Value((num(a3_63988) * num(get(P15_63967, NM(370), SITE(88849)))))); }), get(i_63965, NM(493), SITE(88850))}; invoke(t147290, NM(81), SITE(88851), t147291, uint32_t(2)); }); }); (num(t147295) - num(({ const Value t147293 = get(K2_63964, NM(104), SITE(88852)); ({ const Value t147294[] = {get(i_63965, NM(103), SITE(88853)), get(i_63965, NM(493), SITE(88854))}; invoke(t147293, NM(81), SITE(88855), t147294, uint32_t(2)); }); }))); });
}
// function 43294
Value w9895(const Call& c) { (void)c;   const Value r4_64096 = c.fn->held_()[0];  Value q2_64135 = c[0]; 
return Value(({ double t147628 = (num(element(q2_64135, 1.0)) - 10.0); (t147628 - (11.0 * num(({ const Value t147627[] = {Value(60.0), Value(Jround(num(element(q2_64135, 0.0))))}; call(r4_64096, undefined, t147627, uint32_t(2)); })))); }));
}
// veil4 43310
Value f9896(double a2_64138, double b0_64139, double b1_64140, double w0_64141, double w1_64142, Value c2_64090, Value X_64094, Value r4_64096, Value m3_64093, Value y_64095) { Globals& G = *now_; 
(void)({ const Value t147629 = c2_64090; invoke(t147629, NM(119), SITE(89070), nullptr, uint32_t(0)); });
{ double e_64143 = 0.0;
for (; (e_64143 <= 6.0); (e_64143 = (e_64143 + 1.0))) {
{
double u_64144 = (e_64143 / 6.0);
(void)({ const Value t147631 = c2_64090; ({ const Value t147632[] = {add(X_64094, Value(((((a2_64138 - (w0_64141 / 2.0)) - (((w1_64142 - w0_64141) / 2.0) * u_64144)) - (0.5 * num(({ const Value t147633[] = {Value(50.0), Value(e_64143)}; call(r4_64096, undefined, t147633, uint32_t(2)); })))) * num(m3_64093)))), Value((num(y_64095) - (num(({ const Value t147634[] = {Value(b0_64139), Value(b1_64140), Value(u_64144)}; call(G.mix3_265, undefined, t147634, uint32_t(3)); })) * num(m3_64093))))}; invoke(t147631, NM(276), SITE(89071), t147632, uint32_t(2)); }); });
}
} }
{ double e_64145 = 6.0;
for (; (e_64145 >= 0.0); (e_64145 = (e_64145 - 1.0))) {
{
double u_64146 = (e_64145 / 6.0);
(void)({ const Value t147636 = c2_64090; ({ const Value t147637[] = {add(X_64094, Value(((((a2_64138 + (w0_64141 / 2.0)) + (((w1_64142 - w0_64141) / 2.0) * u_64146)) + (0.5 * num(({ const Value t147638[] = {Value(51.0), Value(e_64145)}; call(r4_64096, undefined, t147638, uint32_t(2)); })))) * num(m3_64093)))), Value((num(y_64095) - (num(({ const Value t147639[] = {Value(b0_64139), Value(b1_64140), Value(u_64146)}; call(G.mix3_265, undefined, t147639, uint32_t(3)); })) * num(m3_64093))))}; invoke(t147636, NM(276), SITE(89072), t147637, uint32_t(2)); }); });
}
} }
(void)({ const Value t147640 = c2_64090; invoke(t147640, NM(277), SITE(89073), nullptr, uint32_t(0)); });
(void)({ const Value t147641 = c2_64090; invoke(t147641, NM(204), SITE(89074), nullptr, uint32_t(0)); });
return undefined;
}
// side8 44639
Value f9955(double d_64613, Value l_64607, Value a2_64602, Value w_64603) { 
return ({ const Value t149278 = l_64607; ({ const Value t149279[] = {Value(function(w9956, "", 1, {a2_64602, Value(d_64613), w_64603}, 2))}; invoke(t149278, NM(16), SITE(90341), t149279, uint32_t(1)); }); });
}
// function 45965
Value w10057(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_65441 = c.fn->held_()[0];  Value K2_65442 = c[0]; Value l_65443 = c[1]; Value T6_65444 = c[2]; 
const Value t151701 = K2_65442; needObject(t151701); Value c2_65445 = get(t151701, NM(186), SITE(91728)); Value css12_65446 = get(t151701, NM(555), SITE(91729)); Value mixc18_65447 = get(t151701, NM(556), SITE(91730)); Value L5_65448 = get(t151701, NM(207), SITE(91731)); const Value t151702 = T6_65444; needObject(t151702); Value m3_65449 = get(t151702, NM(302), SITE(91732)); Value doy_65450 = ({ const Value t151703[] = {K2_65442}; call(G.doyOf_1165, undefined, t151703, uint32_t(1)); }); double bloom4_65451 = ({ Value t151706 = ({ const Value t151704[] = {doy_65450, Value(108.0), Value(118.0)}; call(G.ease_267, undefined, t151704, uint32_t(3)); }); (num(t151706) * (1.0 - num(({ const Value t151705[] = {doy_65450, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t151705, uint32_t(3)); })))); }); double leaf4_65452 = ({ Value t151709 = ({ const Value t151707[] = {doy_65450, Value(112.0), Value(140.0)}; call(G.ease_267, undefined, t151707, uint32_t(3)); }); (num(t151709) * (1.0 - num(({ const Value t151708[] = {doy_65450, Value(304.0), Value(324.0)}; call(G.ease_267, undefined, t151708, uint32_t(3)); })))); }); double ripe_65453 = ({ Value t151712 = ({ const Value t151710[] = {doy_65450, Value(232.0), Value(250.0)}; call(G.ease_267, undefined, t151710, uint32_t(3)); }); (num(t151712) * (1.0 - num(({ const Value t151711[] = {doy_65450, Value(284.0), Value(300.0)}; call(G.ease_267, undefined, t151711, uint32_t(3)); })))); }); Value gold2_65454 = ({ const Value t151713[] = {doy_65450, Value(280.0), Value(306.0)}; call(G.ease_267, undefined, t151713, uint32_t(3)); }); bool all6_65455 = less(m3_65449, Value(3.0), 1);
(void)({ const Value t151714 = c2_65445; invoke(t151714, NM(119), SITE(91733), nullptr, uint32_t(0)); });
for (Walk t151715(l_65443); t151715.next();) { Value p_65458 = t151715.now();
{
(void)({ const Value t151716 = c2_65445; ({ const Value t151717[] = {get(p_65458, NM(7), SITE(91734)), get(p_65458, NM(8), SITE(91735))}; invoke(t151716, NM(326), SITE(91736), t151717, uint32_t(2)); }); });
(void)({ const Value t151718 = c2_65445; ({ const Value t151719[] = {get(p_65458, NM(7), SITE(91737)), Value(({ Value t151720 = get(p_65458, NM(8), SITE(91738)); (num(t151720) - (1.3 * num(m3_65449))); }))}; invoke(t151718, NM(276), SITE(91739), t151719, uint32_t(2)); }); });
if (((leaf4_65452 + bloom4_65451) < 0.35)) {
{ double e_65459 = 0.0;
for (; (e_65459 < 6.0); (e_65459 = (e_65459 + 1.0))) {
{
double a2_65460 = ((e_65459 - 2.5) * 0.42); double r4_65461 = ((1.2 + (0.45 * num(({ const Value t151722[] = {get(p_65458, NM(495), SITE(91740)), Value(e_65459)}; call(G.hash_268, undefined, t151722, uint32_t(2)); })))) * num(m3_65449));
(void)({ const Value t151723 = c2_65445; ({ const Value t151724[] = {get(p_65458, NM(7), SITE(91741)), Value(({ Value t151725 = get(p_65458, NM(8), SITE(91742)); (num(t151725) - (1.05 * num(m3_65449))); }))}; invoke(t151723, NM(326), SITE(91743), t151724, uint32_t(2)); }); });
(void)({ const Value t151726 = c2_65445; ({ const Value t151727[] = {add(get(p_65458, NM(7), SITE(91744)), Value((std::sin(a2_65460) * r4_65461))), Value((({ Value t151728 = get(p_65458, NM(8), SITE(91745)); (num(t151728) - (1.05 * num(m3_65449))); }) - (std::cos(a2_65460) * r4_65461)))}; invoke(t151726, NM(276), SITE(91746), t151727, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t151731 = ({ const Value t151729 = T6_65444; ({ const Value t151730[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t151729, NM(204), SITE(91747), t151730, uint32_t(1)); }); }); set(c2_65445, NM(289), t151731, SITE(91748)); t151731; });
(void)({ const double t151732 = Jmax(0.8, (0.1 * num(m3_65449))); set(c2_65445, NM(290), Value(t151732), SITE(91749)); t151732; });
(void)({ const Value t151733 = c2_65445; invoke(t151733, NM(291), SITE(91750), nullptr, uint32_t(0)); });
double full_65456 = Jmax(leaf4_65452, bloom4_65451);
if ((full_65456 > 0.05)) {
{
(void)({ const Value t151734 = c2_65445; invoke(t151734, NM(119), SITE(91751), nullptr, uint32_t(0)); });
for (Walk t151735(l_65443); t151735.next();) { Value p_65462 = t151735.now();
{
Value f3_65463 = ({ Value t151736 = G.FRUIT_1391; element(t151736, double(i32((num(get(p_65462, NM(140), SITE(91752))) * 7.0)) | i32(0.0))); }); double k_65464 = (((0.9 + (0.25 * num(get(p_65462, NM(140), SITE(91753))))) * (0.88 + (0.12 * full_65456))) * num(m3_65449));
(void)({ const Value t151737 = f3_65463; ({ const Value t151738[] = {Value(function(w10058, "", 2, {c2_65445, p_65462, Value(k_65464)}, 2))}; invoke(t151737, NM(21), SITE(91754), t151738, uint32_t(1)); }); });
(void)({ const Value t151739 = c2_65445; invoke(t151739, NM(277), SITE(91755), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151750 = ({ const Value t151740[] = {({ const Value t151741[] = {({ const Value t151742 = K2_65442; ({ const Value t151743[] = {get(T6_65444, NM(493), SITE(91756)), ({ const Value t151744 = K2_65442; ({ const Value t151745[] = {({ const Value t151746 = L5_65448; ({ const Value t151747[] = {({ const Value t151748[] = {({ const Value t151749[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_65454}; call(mixc18_65447, undefined, t151749, uint32_t(3)); }), (equal(kind3_65441, TX(11732)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_65451))}; call(mixc18_65447, undefined, t151748, uint32_t(3)); })}; invoke(t151746, NM(193), SITE(91757), t151747, uint32_t(1)); }); }), Value(0.5)}; invoke(t151744, NM(584), SITE(91758), t151745, uint32_t(2)); }); })}; invoke(t151742, NM(372), SITE(91759), t151743, uint32_t(2)); }); }), get(L5_65448, NM(104), SITE(91760)), Value((0.35 * num(get(L5_65448, NM(65), SITE(91761)))))}; call(mixc18_65447, undefined, t151741, uint32_t(3)); }), Value((0.55 + (0.45 * full_65456)))}; call(css12_65446, undefined, t151740, uint32_t(2)); }); set(c2_65445, NM(27), t151750, SITE(91762)); t151750; });
(void)({ const Value t151751 = c2_65445; invoke(t151751, NM(204), SITE(91763), nullptr, uint32_t(0)); });
(void)({ const Value t151752 = get(T6_65444, NM(190), SITE(91764)); set(c2_65445, NM(289), t151752, SITE(91765)); t151752; });
(void)({ const double t151753 = 0.7; set(c2_65445, NM(290), Value(t151753), SITE(91766)); t151753; });
(void)({ const Value t151754 = c2_65445; invoke(t151754, NM(35), SITE(91767), nullptr, uint32_t(0)); });
(void)({ const Value t151755 = c2_65445; const Value t151757 = get(t151755, NM(30), SITE(91768)); const double t151758 = (num(t151757) * 0.45); set(t151755, NM(30), Value(t151758), SITE(91769)); t151758; });
(void)({ const Value t151759 = c2_65445; invoke(t151759, NM(291), SITE(91770), nullptr, uint32_t(0)); });
(void)({ const Value t151760 = c2_65445; invoke(t151760, NM(40), SITE(91771), nullptr, uint32_t(0)); });
if (less(m3_65449, Value(9.0), 1)) {
for (Walk t151761(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t151761.next();) { const Value t151762 = listOf(t151761.now()); Value col_65468 = element(t151762, 0.0); Value k_65469 = element(t151762, 1.0);
{
(void)({ const Value t151763 = c2_65445; invoke(t151763, NM(119), SITE(91772), nullptr, uint32_t(0)); });
for (Walk t151764(l_65443); t151764.next();) { Value p_65470 = t151764.now();
{ double e_65471 = 0.0;
for (; (e_65471 < 9.0); (e_65471 = (e_65471 + 1.0))) {
{
double u_65472 = ({ Value t151768 = ({ const Value t151766[] = {Value(({ double t151767 = (num(get(p_65470, NM(495), SITE(91773))) * 17.0); (t151767 + e_65471); })), get(T6_65444, NM(127), SITE(91774)), Value((num(k_65469) * 50.0))}; call(G.hash_268, undefined, t151766, uint32_t(3)); }); (num(t151768) * G.TAU8_1155); }); double v_65473 = ((std::sqrt(num(({ const Value t151769[] = {Value(({ double t151770 = (num(get(p_65470, NM(495), SITE(91775))) * 17.0); (t151770 + e_65471); })), get(T6_65444, NM(127), SITE(91776)), Value(((num(k_65469) * 50.0) + 1.0))}; call(G.hash_268, undefined, t151769, uint32_t(3)); }))) * 0.68) * num(m3_65449)); Value x_65474 = add(get(p_65470, NM(7), SITE(91777)), Value((std::cos(u_65472) * v_65473))); double y_65475 = (({ Value t151771 = get(p_65470, NM(8), SITE(91778)); (num(t151771) - (1.95 * num(m3_65449))); }) + ((std::sin(u_65472) * v_65473) * 1.25)); double w_65476 = ((0.13 + (0.12 * num(({ const Value t151772[] = {get(p_65470, NM(495), SITE(91779)), Value(e_65471)}; call(G.hash_268, undefined, t151772, uint32_t(2)); })))) * num(m3_65449));
(void)({ const Value t151773 = c2_65445; ({ const Value t151774[] = {Value((num(x_65474) - w_65476)), Value(y_65475)}; invoke(t151773, NM(326), SITE(91780), t151774, uint32_t(2)); }); });
(void)({ const Value t151775 = c2_65445; ({ const Value t151776[] = {x_65474, Value((y_65475 - (w_65476 * 1.1))), add(x_65474, Value(w_65476)), Value((y_65475 + (w_65476 * 0.1)))}; invoke(t151775, NM(327), SITE(91781), t151776, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t151780 = ({ const Value t151777[] = {({ const Value t151778 = get(K2_65442, NM(207), SITE(91782)); ({ const Value t151779[] = {col_65468}; invoke(t151778, NM(193), SITE(91783), t151779, uint32_t(1)); }); }), Value(((num(k_65469) * full_65456) * (1.0 - (0.6 * bloom4_65451))))}; call(css12_65446, undefined, t151777, uint32_t(2)); }); set(c2_65445, NM(289), t151780, SITE(91784)); t151780; });
(void)({ const double t151781 = Jmax(0.8, (0.06 * num(m3_65449))); set(c2_65445, NM(290), Value(t151781), SITE(91785)); t151781; });
(void)({ const Value t151782 = c2_65445; invoke(t151782, NM(291), SITE(91786), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t151783 = (equal(kind3_65441, TX(11732)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f10059((all6_65455 ? 12.0 : 4.0), t151783, Jmax(1.0, (0.17 * num(m3_65449))), (0.9 * bloom4_65451), c2_65445, l_65443, T6_65444, m3_65449, css12_65446, mixc18_65447, K2_65442, L5_65448); });
if (!equal(kind3_65441, TX(11732))) {
(void)({ Value t151784 = listed({Value(196.0), Value(52.0), Value(42.0)}); f10059((all6_65455 ? 11.0 : 4.0), t151784, Jmax(1.1, (0.16 * num(m3_65449))), (0.95 * ripe_65453), c2_65445, l_65443, T6_65444, m3_65449, css12_65446, mixc18_65447, K2_65442, L5_65448); });
}
return undefined;
}
// tourgroup 47761
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66166 = c[0]; Value q2_66167 = c[1]; Value T6_66168 = c[2]; 
if (!truthy(({ const Value t153336[] = {K2_66166}; call(G.out_1443, undefined, t153336, uint32_t(1)); }))) {
return undefined;
}
Value g_66169 = ({ const Value t153337[] = {K2_66166, Value(36.0), Value(0.7), Value((num(({ const Value t153338 = T6_66168; ({ const Value t153339[] = {Value(1.0)}; invoke(t153338, NM(61), SITE(92806), t153339, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153337, uint32_t(4)); }); Value P15_66170 = f477(K2_66166, ({ Obj* t153340 = object(3); copyInto(t153340, T6_66168); t153340->put(NM(7), element(({ const Value t153341 = T6_66168; ({ const Value t153342[] = {({ Value t153343 = get(q2_66167, NM(103), SITE(92807)); add(t153343, get(g_66169, NM(7), SITE(92808))); })}; invoke(t153341, NM(81), SITE(92809), t153342, uint32_t(1)); }); }), 0.0)); t153340->put(NM(8), element(({ const Value t153344 = T6_66168; ({ const Value t153345[] = {({ Value t153346 = get(q2_66167, NM(103), SITE(92810)); add(t153346, get(g_66169, NM(7), SITE(92811))); })}; invoke(t153344, NM(81), SITE(92812), t153345, uint32_t(1)); }); }), 1.0)); Value{t153340}; }), undefined);
(void)({ const Value t153347 = K2_66166; ({ const Value t153348[] = {({ Value t153349 = get(q2_66167, NM(103), SITE(92813)); add(t153349, get(g_66169, NM(7), SITE(92814))); }), get(q2_66167, NM(493), SITE(92815)), ({ Obj* t153350 = object(4); copyInto(t153350, ({ const Value t153351 = K2_66166; ({ const Value t153352[] = {get(q2_66167, NM(495), SITE(92816))}; invoke(t153351, NM(631), SITE(92817), t153352, uint32_t(1)); }); })); t153350->put(NM(361), TX(1413)); t153350->put(NM(370), get(g_66169, NM(370), SITE(92818))); t153350->put(NM(460), TX(11775)); Value{t153350}; })}; invoke(t153347, NM(505), SITE(92819), t153348, uint32_t(3)); }); });
(void)({ const Value t153353 = P15_66170; ({ const Value t153354[] = {listed({listed({listed({Value((0.3 * num(get(g_66169, NM(370), SITE(92820))))), Value(1.9)}), listed({Value((0.3 * num(get(g_66169, NM(370), SITE(92821))))), Value(3.0)})})}), get(P15_66170, NM(190), SITE(92822)), Value(1.0)}; invoke(t153353, NM(210), SITE(92823), t153354, uint32_t(3)); }); });
(void)({ const Value t153355 = P15_66170; ({ const Value t153356[] = {listed({listed({Value(((0.3 * num(get(g_66169, NM(370), SITE(92824)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_66169, NM(370), SITE(92825))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_66169, NM(370), SITE(92826)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t153355, NM(562), SITE(92827), t153356, uint32_t(2)); }); });
{ double e_66171 = 0.0;
for (; (e_66171 < 9.0); (e_66171 = (e_66171 + 1.0))) {
(void)({ const Value t153358 = K2_66166; ({ const Value t153359[] = {Value(({ Value t153362 = ({ Value t153360 = get(q2_66167, NM(103), SITE(92828)); add(t153360, get(g_66169, NM(7), SITE(92829))); }); (num(t153362) - ({ Value t153361 = get(g_66169, NM(370), SITE(92830)); (num(t153361) * (1.6 + (e_66171 * 0.8))); })); })), get(q2_66167, NM(493), SITE(92831)), ({ Obj* t153363 = object(6); copyInto(t153363, ({ const Value t153364 = K2_66166; ({ const Value t153365[] = {add(({ Value t153366 = get(q2_66167, NM(495), SITE(92832)); add(t153366, Value(e_66171)); }), Value(1.0))}; invoke(t153364, NM(631), SITE(92833), t153365, uint32_t(1)); }); })); t153363->put(NM(496), Value(({ double t153367 = (num(get(g_66169, NM(474), SITE(92834))) * 4.4); (t153367 + (e_66171 * 1.3)); }))); t153363->put(NM(370), get(g_66169, NM(370), SITE(92835))); t153363->put(NM(84), ((Jmod(e_66171, 4.0) == 1.0) ? TX(511) : ((Jmod(e_66171, 4.0) == 3.0) ? TX(1075) : ({ 0.0; undefined; })))); t153363->put(NM(297), Value((truthy(Jmod(e_66171, 3.0)) ? 0.0 : 2.0))); t153363->put(NM(469), TX(11748)); Value{t153363}; })}; invoke(t153358, NM(505), SITE(92836), t153359, uint32_t(3)); }); });
} }
return undefined;
}
// drive 51024
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value o_66792 = c[0]; 
return Value(({ double t154745 = ({ double t154743 = ({ double t154741 = (num(get(o_66792, NM(835), SITE(93740))) / 5.0); Jmax(t154741, G.CRAWL_1636); }); Jmin(t154743, ({ Value t154742 = get(o_66792, NM(835), SITE(93741)); (num(t154742) / Jmax(0.8, num(get(o_66792, NM(296), SITE(93742))))); })); }); (t154745 * (1.0 - Jpow(({ Value t154744 = get(o_66792, NM(296), SITE(93743)); (num(t154744) / num(get(o_66792, NM(13), SITE(93744)))); }), 3.0))); }));
}
// function 52675
Value w10537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_67595 = c[0]; 
return ({ const Value t156739 = self; ({ const Value t156740[] = {o_67595}; invoke(t156739, NM(417), SITE(95792), t156740, uint32_t(1)); }); });
}
// patience 54582
Value w10692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68491 = c[0]; Value t_68492 = c[1]; 
bool back6_68493 = ((less(get(self, NM(792), SITE(98608)), Value(0.3), 0) || ({ Value t159428 = get(self, NM(792), SITE(98609)); equal(t159428, ({ 0.0; undefined; })); })) && less(get(self, NM(143), SITE(98610)), Value(0.75), 0)); Value alone_68494 = ({ const Value t159432 = ({ const Value t159429 = get(get(self, NM(1512), SITE(98611)), NM(220), SITE(98612)); !truthy(t159429) ? t159429 : get(get(self, NM(1512), SITE(98613)), NM(3018), SITE(98614)); }); !truthy(t159432) ? t159432 : Value(!truthy(({ const Value t159430 = get(self, NM(117), SITE(98615)); ({ const Value t159431[] = {Value(function(w10693, "", 1, {self}, 2))}; invoke(t159430, NM(73), SITE(98616), t159431, uint32_t(1)); }); }))); });
return Value(less(t_68492, Value((back6_68493 ? 1.0 : ({ double t159434 = (1.7 + (0.8 * num(({ const Value t159433[] = {Value(double(i32(num(get(o_68491, NM(80), SITE(98617)))) | i32(0.0))), Value(379.0)}; call(G.hash_268, undefined, t159433, uint32_t(2)); })))); (t159434 + (truthy(alone_68494) ? 0.6 : 0.0)); }))), 0));
}
// decks 55979
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value L5_68880 = c[0]; 
Value d_68881 = ({ const Value t160916 = G.DECKS_1806; ({ const Value t160917[] = {L5_68880}; invoke(t160916, NM(75), SITE(100564), t160917, uint32_t(1)); }); });
if (({ Value t160918 = d_68881; equal(t160918, ({ 0.0; undefined; })); })) {
(void)({ const Value t160919 = G.DECKS_1806; ({ const Value t160920[] = {L5_68880, (d_68881 = ({ const Value t160924 = ({ const Value t160921 = global(NM(50), SITE(100565)); ({ const Value t160922[] = {({ const Value t160923 = get(L5_68880, NM(675), SITE(100566)); truthy(t160923) ? t160923 : Value(object()); })}; invoke(t160921, NM(1411), SITE(100567), t160922, uint32_t(1)); }); }); ({ const Value t160925[] = {Value(function(w10738, "", 1, {}, 2))}; invoke(t160924, NM(73), SITE(100568), t160925, uint32_t(1)); }); }))}; invoke(t160919, NM(76), SITE(100569), t160920, uint32_t(2)); }); });
}
return d_68881;
}
// function 56078
Value w10758(const Call& c) { (void)c;     Value i_68924 = c[0]; 
return Value(equal(get(i_68924, NM(83), SITE(100635)), TX(495)));
}
// dirt2 56424
Value w10832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_69337 = c[0]; 
return Value(equal(get(({ const Value t161741 = self; ({ const Value t161742[] = {X_69337}; invoke(t161741, NM(256), SITE(100929), t161742, uint32_t(1)); }); }), NM(83), SITE(100930)), TX(42)));
}
// stand 56548
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value t_69462 = c[0]; 
return made(SHAPE(1692), {Value((0.02 * num(({ const Value t161980[] = {Value((num(t_69462) * 0.7))}; call(G.sin3_1842, undefined, t161980, uint32_t(1)); })))), G.D4_1855, G.E_1856});
}
// lotus 56629
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value t_69514 = c[0]; 
return made(SHAPE(1704), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t162071[] = {t_69514}; call(G.sin3_1842, undefined, t162071, uint32_t(1)); }))))});
}
// fan 56637
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value t_69520 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t162078[] = {Value((num(t_69520) * 13.0))}; call(G.sin3_1842, undefined, t162078, uint32_t(1)); })))))}), G.E_1856, Value((-0.04)), Value((-0.12))});
}
// kiss 56704
Value w10949(const Call& c) { (void)c;      
return made(SHAPE(1708), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// function 60875
Value w11067(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_69949 = c.fn->held_()[0]; const Value side8_69950 = c.fn->held_()[1];  Value z_69965 = c[0]; 
return ({ const Value t162844 = self; ({ const Value t162845[] = {X_69949, side8_69950, z_69965}; invoke(t162844, NM(754), SITE(101372), t162845, uint32_t(3)); }); });
}
// rice 62287
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70588 = c[0]; Value i_70589 = c[1]; Value B14_70590 = c[2]; Value T6_70591 = c[3]; 
Value P15_70592 = get(T6_70591, NM(876), SITE(102539)); Value tile2_70593 = ({ const Value t164655[] = {K2_70588, T6_70591, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top2_2069, undefined, t164655, uint32_t(3)); }); Value white2_70594 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_70595 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t164656 = B14_70590; ({ const Value t164657[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t164658[] = {white2_70594}; call(P15_70592, undefined, t164658, uint32_t(1)); })}; invoke(t164656, NM(120), SITE(102540), t164657, uint32_t(5)); }); });
(void)({ const Value t164659 = B14_70590; ({ const Value t164660[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t164661[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_70592, undefined, t164661, uint32_t(1)); }), Value(false)}; invoke(t164659, NM(120), SITE(102541), t164660, uint32_t(6)); }); });
if (less(get(B14_70590, NM(302), SITE(102542)), Value(6.0), 1)) {
(void)({ const Value t164662 = B14_70590; ({ const Value t164663[] = {({ Arr* t164664 = array(2); spread(t164664, ({ const Value t164665 = global(NM(122), SITE(102543)); ({ const Value t164666[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11217, "", 2, {}, 2))}; invoke(t164665, NM(123), SITE(102544), t164666, uint32_t(2)); }); })); spread(t164664, ({ const Value t164667 = global(NM(122), SITE(102545)); ({ const Value t164668[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11218, "", 2, {}, 2))}; invoke(t164667, NM(123), SITE(102546), t164668, uint32_t(2)); }); })); Value{t164664}; }), Value(0.8), Value(0.8), white2_70594}; invoke(t164662, NM(210), SITE(102547), t164663, uint32_t(4)); }); });
}
(void)({ const Value t164669 = B14_70590; ({ const Value t164670[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile2_70593}; invoke(t164669, NM(581), SITE(102548), t164670, uint32_t(2)); }); });
if (!truthy(get(T6_70591, NM(682), SITE(102549)))) {
(void)({ const Value t164671 = B14_70590; ({ const Value t164672[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile2_70593}; invoke(t164671, NM(120), SITE(102550), t164672, uint32_t(5)); }); });
}
if (less(get(B14_70590, NM(302), SITE(102551)), Value(5.0), 1)) {
(void)({ const Value t164673 = B14_70590; ({ const Value t164674[] = {({ const Value t164675[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_2068, undefined, t164675, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t164673, NM(210), SITE(102552), t164674, uint32_t(3)); }); });
}
(void)({ const Value t164676[] = {B14_70590, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t164677[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_70592, undefined, t164677, uint32_t(1)); })}; call(G.lone2_2073, undefined, t164676, uint32_t(6)); });
(void)({ const Value t164678[] = {B14_70590, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t164679[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_70592, undefined, t164679, uint32_t(1)); }), Value(false)}; call(G.lone2_2073, undefined, t164678, uint32_t(7)); });
(void)({ const Value t164680 = B14_70590; ({ const Value t164681[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t164682[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_70592, undefined, t164682, uint32_t(1)); })}; invoke(t164680, NM(120), SITE(102553), t164681, uint32_t(5)); }); });
if (less(get(B14_70590, NM(302), SITE(102554)), Value(6.0), 1)) {
(void)({ const Value t164683 = B14_70590; ({ const Value t164684[] = {({ const Value t164685[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_2068, undefined, t164685, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t164683, NM(210), SITE(102555), t164684, uint32_t(3)); }); });
}
(void)({ const Value t164686 = B14_70590; ({ const Value t164687[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t164688[] = {K2_70588, T6_70591, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top2_2069, undefined, t164688, uint32_t(3)); })}; invoke(t164686, NM(581), SITE(102556), t164687, uint32_t(2)); }); });
(void)({ const Value t164689 = T6_70591; ({ const Value t164690[] = {B14_70590}; invoke(t164689, NM(673), SITE(102557), t164690, uint32_t(1)); }); });
(void)({ const Value t164691 = B14_70590; ({ const Value t164692[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t164693[] = {band7_70595}; call(P15_70592, undefined, t164693, uint32_t(1)); })}; invoke(t164691, NM(120), SITE(102558), t164692, uint32_t(5)); }); });
(void)({ const Value t164694 = B14_70590; ({ const Value t164695[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t164696[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_70592, undefined, t164696, uint32_t(1)); }), Value(false)}; invoke(t164694, NM(120), SITE(102559), t164695, uint32_t(6)); }); });
(void)({ const Value t164697[] = {K2_70588, B14_70590, T6_70591, TX(11906), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_2066, undefined, t164697, uint32_t(8)); });
(void)({ const Value t164698 = B14_70590; ({ const Value t164699[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t164700[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70592, undefined, t164700, uint32_t(1)); })}; invoke(t164698, NM(120), SITE(102560), t164699, uint32_t(5)); }); });
(void)({ const Value t164701 = B14_70590; ({ const Value t164702[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t164703[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70592, undefined, t164703, uint32_t(1)); })}; invoke(t164701, NM(120), SITE(102561), t164702, uint32_t(5)); }); });
if (!truthy(get(T6_70591, NM(682), SITE(102562)))) {
{ double e_70600 = 0.0;
for (; (e_70600 < 3.0); (e_70600 = (e_70600 + 1.0))) {
{
double x_70601 = ((-21.0) + (e_70600 * 3.7)); Value q2_70602 = ({ const Value t164705[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_70592, undefined, t164705, uint32_t(1)); });
(void)({ const Value t164706 = B14_70590; ({ const Value t164707[] = {listed({listed({Value(x_70601), Value(0.4)}), listed({Value(x_70601), Value(1.02)}), listed({Value((x_70601 + 1.9)), Value(1.02)}), listed({Value((x_70601 + 1.9)), Value(1.75)}), listed({Value((x_70601 + 2.7)), Value(1.75)}), listed({Value((x_70601 + 3.15)), Value(1.1)}), listed({Value((x_70601 + 3.15)), Value(0.4)})}), q2_70602}; invoke(t164706, NM(581), SITE(102563), t164707, uint32_t(2)); }); });
(void)({ const Value t164708 = B14_70590; ({ const Value t164709[] = {listed({listed({Value((x_70601 + 2.0)), Value(1.1)}), listed({Value((x_70601 + 2.0)), Value(1.62)}), listed({Value((x_70601 + 2.62)), Value(1.62)}), listed({Value((x_70601 + 2.95)), Value(1.1)})}), ({ const Value t164710[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_70592, undefined, t164710, uint32_t(1)); })}; invoke(t164708, NM(581), SITE(102564), t164709, uint32_t(2)); }); });
for (Walk t164711(listed({Value(0.55), Value(2.6)})); t164711.next();) { Value u_70603 = t164711.now();
(void)({ const Value t164712 = B14_70590; ({ const Value t164713[] = {add(Value(x_70601), u_70603), Value(0.3), Value(0.3), ({ const Value t164714[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70592, undefined, t164714, uint32_t(1)); })}; invoke(t164712, NM(349), SITE(102565), t164713, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// flat4 62690
Value w11232(const Call& c) { (void)c;     Value h4_70648 = c[0]; Value th2_70649 = c[1]; Value t164758 = c[2]; if (t164758.undef()) t164758 = Value(17.0); Value w_70650 = t164758; Value t164759 = c[3]; if (t164759.undef()) t164759 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_70651 = t164759; 
return Value(function(w11233, "", 5, {w_70650, th2_70649, q2_70651}, 2));
}
// function 66317
Value w11354(const Call& c) { (void)c;   const Value from4_71081 = c.fn->held_()[0];  Value a2_71100 = c[0]; 
return ({ const Value t166571 = a2_71100; ({ const Value t166572[] = {Value((equal(from4_71081, TX(13)) ? (-1.0) : 1.0))}; invoke(t166571, NM(143), SITE(104144), t166572, uint32_t(1)); }); });
}
// function 67816
static Sleeper g11375(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71152 = c[0]; 
Value a2_71153 = ({ const Value t166772 = S44_71152; ({ const Value t166773[] = {({ const Value t166774 = S44_71152; ({ const Value t166775[] = {TX(1363), TX(1126)}; invoke(t166774, NM(1128), SITE(104298), t166775, uint32_t(2)); }); }), ({ const Value t166776 = S44_71152; ({ const Value t166777[] = {TX(13), TX(9)}; invoke(t166776, NM(1128), SITE(104299), t166777, uint32_t(2)); }); })}; invoke(t166772, NM(1129), SITE(104300), t166773, uint32_t(2)); }); }); Value c2_71154 = ({ const Value t166778 = S44_71152; ({ const Value t166779[] = {TX(11919), ({ Value t166780 = get(a2_71153, NM(7), SITE(104301)); add(t166780, Value((num(get(a2_71153, NM(370), SITE(104302))) * 0.5))); }), Value((num(get(S44_71152, NM(493), SITE(104303))) - 0.05)), made(SHAPE(1115), {({ const Value t166781 = S44_71152; ({ const Value t166782[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166781, NM(1128), SITE(104304), t166782, uint32_t(3)); }); })})}; invoke(t166778, NM(411), SITE(104305), t166779, uint32_t(4)); }); });
(void)({ const double t166783 = 1.0; set(a2_71153, NM(400), Value(t166783), SITE(104306)); t166783; });
Value push_71155 = Value(function(w11376, "push", 1, {a2_71153, S44_71152, c2_71154}, 0));
(void)({ const Value t166784 = S44_71152; ({ const Value t166785[] = {TX(2245), Value((-24.0)), a2_71153}; invoke(t166784, NM(1113), SITE(104307), t166785, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166786[] = {Value((num(get(get(S44_71152, NM(1136), SITE(104308)), NM(1073), SITE(104309))) - 0.8))}; call(push_71155, undefined, t166786, uint32_t(1)); })});
(void)(co_await Each{({ const Value t166787 = a2_71153; ({ const Value t166788[] = {TX(1129), Value(2.4)}; invoke(t166787, NM(1131), SITE(104310), t166788, uint32_t(2)); }); })});
(void)({ const bool t166789 = true; set(c2_71154, NM(1135), Value(t166789), SITE(104311)); t166789; });
(void)(co_await Each{({ const Value t166790 = a2_71153; invoke(t166790, NM(715), SITE(104312), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68193
static Sleeper g11400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71239 = c[0]; 
Value a2_71240 = ({ const Value t167513 = S44_71239; ({ const Value t167514[] = {({ const Value t167515 = S44_71239; ({ const Value t167516[] = {TX(1135), TX(1126), TX(1165)}; invoke(t167515, NM(1128), SITE(104844), t167516, uint32_t(3)); }); }), ({ const Value t167517 = S44_71239; ({ const Value t167518[] = {TX(13), TX(9)}; invoke(t167517, NM(1128), SITE(104845), t167518, uint32_t(2)); }); })}; invoke(t167513, NM(1129), SITE(104846), t167514, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167519 = a2_71240; ({ const Value t167520[] = {get(S44_71239, NM(7), SITE(104847)), get(S44_71239, NM(493), SITE(104848))}; invoke(t167519, NM(1127), SITE(104849), t167520, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167521 = a2_71240; ({ const Value t167522[] = {TX(1669), Value(3.2)}; invoke(t167521, NM(1131), SITE(104850), t167522, uint32_t(2)); }); })});
(void)({ const Value t167523 = a2_71240; ({ const Value t167524[] = {TX(1669), Value((-22.0))}; invoke(t167523, NM(1173), SITE(104851), t167524, uint32_t(2)); }); });
(void)({ const Value t167525 = TX(1668); set(a2_71240, NM(723), t167525, SITE(104852)); t167525; });
(void)(co_await Each{({ const Value t167526 = a2_71240; ({ const Value t167527[] = {TX(1079), Value(2.0)}; invoke(t167526, NM(1131), SITE(104853), t167527, uint32_t(2)); }); })});
(void)({ const Value t167528 = a2_71240; ({ const Value t167529[] = {TX(1461), Value((-24.0))}; invoke(t167528, NM(1173), SITE(104854), t167529, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167530 = a2_71240; ({ const Value t167531[] = {TX(1668), ({ const Value t167532 = S44_71239; ({ const Value t167533[] = {Value(20.0), Value(45.0)}; invoke(t167532, NM(126), SITE(104855), t167533, uint32_t(2)); }); })}; invoke(t167530, NM(1131), SITE(104856), t167531, uint32_t(2)); }); })});
if (truthy(({ const Value t167534 = S44_71239; ({ const Value t167535[] = {Value(0.5)}; invoke(t167534, NM(124), SITE(104857), t167535, uint32_t(1)); }); }))) {
{
Value f3_71241 = ({ const Value t167536 = S44_71239; ({ const Value t167537[] = {TX(1399)}; invoke(t167536, NM(1129), SITE(104858), t167537, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167538 = f3_71241; ({ const Value t167539[] = {add(get(S44_71239, NM(7), SITE(104859)), Value(0.8)), get(S44_71239, NM(493), SITE(104860))}; invoke(t167538, NM(1127), SITE(104861), t167539, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167540 = f3_71241; ({ const Value t167541[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t167540, NM(1131), SITE(104862), t167541, uint32_t(3)); }); })});
(void)({ const Value t167542 = S44_71239; ({ const Value t167543[] = {TX(1412), Value((-20.0)), f3_71241}; invoke(t167542, NM(1113), SITE(104863), t167543, uint32_t(3)); }); });
(void)({ const Value t167544 = S44_71239; ({ const Value t167545[] = {({ const Value t167546 = f3_71241; ({ const Value t167547[] = {Value(0.0), made(SHAPE(281), {Value(true)})}; invoke(t167546, NM(143), SITE(104864), t167547, uint32_t(2)); }); })}; invoke(t167544, NM(453), SITE(104865), t167545, uint32_t(1)); }); });
(void)({ const double t167548 = 0.0; set(a2_71240, NM(723), Value(t167548), SITE(104866)); t167548; });
(void)(co_await Each{({ const Value t167549 = a2_71240; ({ const Value t167550[] = {TX(1079), Value(2.0)}; invoke(t167549, NM(1131), SITE(104867), t167550, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167551 = a2_71240; ({ const Value t167552[] = {TX(1442), Value(2.0)}; invoke(t167551, NM(1131), SITE(104868), t167552, uint32_t(2)); }); })});
}
}
(void)({ const double t167553 = 0.0; set(a2_71240, NM(723), Value(t167553), SITE(104869)); t167553; });
(void)({ const Value t167554 = TX(500); set(a2_71240, NM(361), t167554, SITE(104870)); t167554; });
(void)(co_await Each{({ const Value t167555 = a2_71240; ({ const Value t167556[] = {TX(1178), Value(3.0)}; invoke(t167555, NM(1131), SITE(104871), t167556, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167557 = a2_71240; invoke(t167557, NM(143), SITE(104872), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68435
static Sleeper g11426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71303 = c.fn->held_()[0]; const Value i_71316 = c.fn->held_()[1]; const Value n3_71307 = c.fn->held_()[2]; const bool walks2_71306 = truthy(c.fn->held_()[3]); const Value b_71315 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168048 = S44_71303; ({ const Value t168049[] = {Value((num(i_71316) * 0.22))}; invoke(t168048, NM(1069), SITE(105204), t168049, uint32_t(1)); }); })});
Value X_71317 = ({ Value t168053 = ({ Value t168050 = get(S44_71303, NM(7), SITE(105205)); add(t168050, Value(((num(i_71316) - ((num(n3_71307) - 1.0) / 2.0)) * 0.8))); }); add(t168053, ({ const Value t168051 = S44_71303; ({ const Value t168052[] = {Value((-0.15)), Value(0.15)}; invoke(t168051, NM(126), SITE(105206), t168052, uint32_t(2)); }); })); });
if (walks2_71306) {
(void)(co_await Each{({ const Value t168054 = b_71315; ({ const Value t168055[] = {X_71317, get(b_71315, NM(493), SITE(105207)), made(SHAPE(270), {Value(0.8)})}; invoke(t168054, NM(1127), SITE(105208), t168055, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t168056 = b_71315; ({ const Value t168057[] = {X_71317, Value(0.0), made(SHAPE(342), {Value(true)})}; invoke(t168056, NM(1146), SITE(105209), t168057, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 69320
Value w11468(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71433 = c[0]; Value x_71434 = c[1]; Value z_71435 = c[2]; 
return ({ const Value t168702 = ({ const Value t168700 = get(L5_71433, NM(1062), SITE(105668)); !truthy(t168700) ? t168700 : Value(({ Value t168699 = ({ const Value t168698[] = {Value((num(x_71434) - num(get(get(L5_71433, NM(1062), SITE(105669)), NM(7), SITE(105670)))))}; call(G.abs7_2170, undefined, t168698, uint32_t(1)); }); less(t168699, Value(((num(get(get(L5_71433, NM(1062), SITE(105671)), NM(85), SITE(105672))) / 2.0) + 0.22)), 0); })); }); !truthy(t168702) ? t168702 : Value(less(({ const Value t168701[] = {Value((num(z_71435) - num(get(get(L5_71433, NM(1062), SITE(105673)), NM(493), SITE(105674)))))}; call(G.abs7_2170, undefined, t168701, uint32_t(1)); }), Value(1.08), 0)); });
}
// half 69821
Value w11507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71591 = c[0]; 
return element(f1891(a2_71591), 0.0);
}
// function 70030
Value w11544(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_71681 = c.fn->held_()[0];  Value a2_71685 = c[0]; Value z_71686 = c[1]; Value dt_71687 = c[2]; Value now4_71688 = c[3]; Value t169563 = c[4]; if (t169563.undef()) t169563 = z_71686; Value car3_71689 = t169563; 
if (truthy(({ const Value t169564 = get(a2_71685, NM(1163), SITE(106411)); !truthy(t169564) ? t169564 : Value(!truthy(get(a2_71685, NM(735), SITE(106412)))); }))) {
(void)({ const Value t169565 = guests2_71681; ({ const Value t169566[] = {get(a2_71685, NM(1163), SITE(106413)), z_71686, dt_71687, now4_71688, car3_71689}; invoke(t169565, NM(2454), SITE(106414), t169566, uint32_t(5)); }); });
}
double sg_71690 = ({ const double t169568 = Jsign((less(({ const Value t169567[] = {Value((num(car3_71689) - num(z_71686)))}; call(G.abs8_2190, undefined, t169567, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_71685, NM(493), SITE(106415))) - num(car3_71689)) : (num(get(a2_71685, NM(493), SITE(106416))) - num(z_71686)))); truthy(t169568) ? t169568 : 1.0; }); Value to2_71691 = ({ Value t169569 = get(a2_71685, NM(493), SITE(106417)); add(t169569, Value(((sg_71690 * 0.8) * num(dt_71687)))); });
if (truthy(({ const bool t169573 = (less(to2_71691, Value(24.6), 1) || less(to2_71691, Value(7.6), 0)); t169573 ? Value(t169573) : ({ const bool t169572 = !truthy(now4_71688); !t169572 ? Value(t169572) : ({ const Value t169570 = self; ({ const Value t169571[] = {get(a2_71685, NM(7), SITE(106418)), to2_71691}; invoke(t169570, NM(1188), SITE(106419), t169571, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t169574 = to2_71691; set(a2_71685, NM(493), t169574, SITE(106420)); t169574; });
(void)({ const double t169575 = 0.7; set(a2_71685, NM(2958), Value(t169575), SITE(106421)); t169575; });
(void)({ Value t169577; t169577 = ({ const Value t169578 = a2_71685; const Value t169579 = get(t169578, NM(1877), SITE(106422)); if (t169579.none()) goto L169576; ({ const Value t169580[] = {Value((0.8 * num(dt_71687))), Value(0.8)}; call(t169579, t169578, t169580, uint32_t(2)); }); }); L169576: t169577; });
return undefined;
}
// start 70197
Value w11566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R6_71750 = get(self, NM(1383), SITE(106709));
(void)({ const Value t169828 = self; Value t169827 = get(t169828, NM(113), SITE(106710)); if (!truthy(t169827)) { t169827 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R6_71750, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R6_71750, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R6_71750, undefined, nullptr, uint32_t(0))))))}); set(t169828, NM(113), t169827, SITE(106711)); } t169827; });
(void)({ const double t169829 = (5.0 + (12.0 * num(call(R6_71750, undefined, nullptr, uint32_t(0))))); set(self, NM(359), Value(t169829), SITE(106712)); t169829; });
(void)({ const Value t169830 = null; set(self, NM(2282), t169830, SITE(106713)); t169830; });
Value P15_71751 = get(self, NM(1136), SITE(106714));
(void)({ const Value t169833 = (equal(get(P15_71751, NM(83), SITE(106716)), TX(55)) ? ({ const Value t169831 = G.TABLES_2104; ({ const Value t169832[] = {Value(function(w11567, "", 1, {}, 2))}; invoke(t169831, NM(16), SITE(106715), t169832, uint32_t(1)); }); }) : Value(array())); set(self, NM(1663), t169833, SITE(106717)); t169833; });
if (truthy(get(P15_71751, NM(673), SITE(106718)))) {
{
(void)({ const Value t169836 = ({ const Value t169834[] = {self, get(P15_71751, NM(673), SITE(106719)), ({ const Value t169835 = get(P15_71751, NM(492), SITE(106720)); truthy(t169835) ? t169835 : Value(1.0); })}; construct(G.Room_2058, t169834, uint32_t(3)); }); set(self, NM(673), t169836, SITE(106721)); t169836; });
Value S44_71754 = ({ const Value t169838 = ({ const Value t169837[] = {self, made(SHAPE(1799), {TX(1589), Value((-1.0)), Value(true)}), made(SHAPE(287), {get(P15_71751, NM(1073), SITE(106722)), Value(24.0)})}; construct(G.Scene_2204, t169837, uint32_t(3)); }); set(self, NM(3149), t169838, SITE(106723)); t169838; });
(void)({ const Value t169839 = S44_71754; ({ const Value t169840[] = {({ const Value t169841 = get(self, NM(673), SITE(106724)); ({ const Value t169842[] = {S44_71754}; invoke(t169841, NM(1285), SITE(106725), t169842, uint32_t(1)); }); })}; invoke(t169839, NM(453), SITE(106726), t169840, uint32_t(1)); }); });
}
}
Value E2_71752 = get(self, NM(746), SITE(106727));
if (({ Value t169843 = call(R6_71750, undefined, nullptr, uint32_t(0)); less(t169843, Value((0.5 + (0.45 * num(E2_71752)))), 0); })) {
(void)({ const Value t169844 = self; invoke(t169844, NM(1291), SITE(106728), nullptr, uint32_t(0)); });
}
if (({ Value t169845 = call(R6_71750, undefined, nullptr, uint32_t(0)); less(t169845, Value(((0.4 * num(E2_71752)) - 0.1)), 0); })) {
(void)({ const Value t169846 = self; invoke(t169846, NM(1291), SITE(106729), nullptr, uint32_t(0)); });
}
return undefined;
}
// vac 70261
Value w11573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(219), SITE(106781)), NM(104), SITE(106782)), TX(191)) && !truthy(get(get(self, NM(219), SITE(106783)), NM(756), SITE(106784)))));
}
// function 70415
Value w11610(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71901 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_71900 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t170283 = listOf(c[0]); Value zb_71920 = element(t170283, 0.0); Value a3_71921 = element(t170283, 1.0); Value b_71922 = element(t170283, 2.0); 
return Value(((less(({ const Value t170284[] = {Value((num(zb_71920) - num(z0_71901->v)))}; call(G.abs8_2190, undefined, t170284, uint32_t(1)); }), Value(1.0), 0) && less(x02_71900->v, a3_71921, 1)) && less(x02_71900->v, b_71922, 0)));
}
// indoors 70442
Value w11615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_71945 = get(self, NM(1136), SITE(107142));
return (!truthy(P15_71945) ? Value(array()) : ({ const Value t170304 = ({ const Value t170302 = ({ const Value t170301 = self; invoke(t170301, NM(292), SITE(107143), nullptr, uint32_t(0)); }); ({ const Value t170303[] = {Value(function(w11616, "", 1, {}, 2))}; invoke(t170302, NM(70), SITE(107144), t170303, uint32_t(1)); }); }); ({ const Value t170305[] = {Value(function(w11617, "", 1, {self}, 2))}; invoke(t170304, NM(16), SITE(107145), t170305, uint32_t(1)); }); }));
}
// function 70522
Value w11635(const Call& c) { (void)c;     Value v_71981 = c[0]; 
return ({ const Value t170418 = ({ const Value t170416 = Value(Jround((num(v_71981) * 0.62))); ({ const Value t170417[] = {Value(16.0)}; invoke(t170416, NM(1193), SITE(107249), t170417, uint32_t(1)); }); }); ({ const Value t170419[] = {Value(2.0), TX(10)}; invoke(t170418, NM(1194), SITE(107250), t170419, uint32_t(2)); }); });
}
// function 72177
Value w11742(const Call& c) { (void)c;   const Value w_72706 = c.fn->held_()[0]; const double s2_72712 = num(c.fn->held_()[1]);  Value d_72715 = c[0]; 
Value q3_72716 = ({ const Value t171896 = w_72706; ({ const Value t171897[] = {add(Value(s2_72712), d_72715)}; invoke(t171896, NM(497), SITE(108193), t171897, uint32_t(1)); }); });
return Value(((equal(get(q3_72716, NM(126), SITE(108194)), Value(1.0)) && equal(get(q3_72716, NM(302), SITE(108195)), Value(1.0))) && less(get(q3_72716, NM(1422), SITE(108196)), Value(0.1), 0)));
}
// function 72348
Value w11762(const Call& c) { (void)c;   const Value K2_72829 = c.fn->held_()[0]; const double X_72832 = num(c.fn->held_()[1]); const Value g_72831 = c.fn->held_()[2];   
return f1946(K2_72829, X_72832, g_72831);
}
// chain 72584
Value w11795(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain2_2432;
}
// lying 72607
Value w11818(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_2414;
}
// function 73891
Value w11924(const Call& c) { (void)c;     Value a2_73542 = c[0]; Value q2_73543 = c[1]; 
return Value(double(i32(num(({ double t173124 = (num(a2_73542) * 31.0); add(Value(t173124), ({ const Value t173122 = q2_73543; ({ const Value t173123[] = {Value(0.0)}; invoke(t173122, NM(513), SITE(108620), t173123, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// lot 74007
Value w11931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73590 = c[0]; 
Value q2_73591 = ({ const Value t173275 = get(self, NM(1309), SITE(108772)); ({ const Value t173276[] = {id_73590}; invoke(t173275, NM(75), SITE(108773), t173276, uint32_t(1)); }); });
if ((!truthy(q2_73591) || ({ Value t173277 = get(q2_73591, NM(126), SITE(108774)); less(t173277, Value((num(get(self, NM(639), SITE(108775))) - 1.0)), 0); }))) {
(void)({ const Value t173278 = get(self, NM(1309), SITE(108776)); ({ const Value t173279[] = {id_73590, (q2_73591 = made(SHAPE(1841), {Value(0.0), Value((-1.0)), Value(1.0), Value(false), Value(0.0), Value(0.0), Value(false)}))}; invoke(t173278, NM(76), SITE(108777), t173279, uint32_t(2)); }); });
}
(void)({ Value t173281 = q2_73591; ({ const Value t173280 = get(self, NM(639), SITE(108778)); set(t173281, NM(126), t173280, SITE(108779)); t173280; }); });
return q2_73591;
}
// function 76039
Value w12054(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_74187 = c.fn->held_()[0]; const double blow3_74198 = num(c.fn->held_()[1]); const Value wh_74201 = c.fn->held_()[2]; const Value q2_74191 = c.fn->held_()[3]; const Value L5_74189 = c.fn->held_()[4]; const Value h4_74194 = c.fn->held_()[5]; const Value time_74190 = c.fn->held_()[6]; const Value P15_74192 = c.fn->held_()[7]; const Value K2_74183 = c.fn->held_()[8]; const Value st6_74195 = c.fn->held_()[9];   
(void)({ const Value t175531 = c2_74187; invoke(t175531, NM(119), SITE(110836), nullptr, uint32_t(0)); });
(void)({ const Value t175532 = c2_74187; ({ const Value t175533[] = {Value((-3.0)), Value(0.0)}; invoke(t175532, NM(326), SITE(110837), t175533, uint32_t(2)); }); });
(void)({ const Value t175534 = c2_74187; ({ const Value t175535[] = {Value((-3.0)), Value(1.95)}; invoke(t175534, NM(276), SITE(110838), t175535, uint32_t(2)); }); });
(void)({ const Value t175536 = c2_74187; ({ const Value t175537[] = {Value(3.0), Value(0.0)}; invoke(t175536, NM(326), SITE(110839), t175537, uint32_t(2)); }); });
(void)({ const Value t175538 = c2_74187; ({ const Value t175539[] = {Value(3.0), Value(1.95)}; invoke(t175538, NM(276), SITE(110840), t175539, uint32_t(2)); }); });
(void)({ const Value t175540 = c2_74187; ({ const Value t175541[] = {Value((-3.0)), Value(1.9)}; invoke(t175540, NM(326), SITE(110841), t175541, uint32_t(2)); }); });
(void)({ const Value t175542 = c2_74187; ({ const Value t175543[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_74198)))), Value(3.0), Value(1.9)}; invoke(t175542, NM(327), SITE(110842), t175543, uint32_t(4)); }); });
(void)({ const Value t175544 = c2_74187; invoke(t175544, NM(291), SITE(110843), nullptr, uint32_t(0)); });
double hung3_74216 = ({ double t175548 = ({ double t175547 = (1.0 - num(wh_74201)); (t175547 * (1.0 - ({ Value t175546 = ({ const Value t175545[] = {get(q2_74191, NM(489), SITE(110844)), Value(0.15), Value(0.35)}; call(G.ease_267, undefined, t175545, uint32_t(3)); }); (num(t175546) * f12052(0.1, 0.25, undefined, st6_74195)); }))); }); (t175548 * f12052(0.6, 0.9, get(L5_74189, NM(65), SITE(110845)), st6_74195)); });
if ((hung3_74216 < 0.02)) {
return undefined;
}
double n3_74217 = 5.0; double last4_74218 = double(i32((num(({ const Value t175549[] = {Value(3.0)}; call(h4_74194, undefined, t175549, uint32_t(1)); })) * n3_74217)) | i32(0.0));
{ double j_74219 = 0.0;
for (; (j_74219 < n3_74217); (j_74219 = (j_74219 + 1.0))) {
{
Value k_74220 = ((j_74219 == last4_74218) ? Value(3.0) : ({ Value t175553 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t175553, Jmod(({ double t175552 = j_74219; (t175552 + double(i32((num(({ const Value t175551[] = {Value(9.0)}; call(h4_74194, undefined, t175551, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_74221 = ((j_74219 == last4_74218) ? 1.4 : (0.3 + (0.5 * num(({ const Value t175554[] = {Value((20.0 + j_74219))}; call(h4_74194, undefined, t175554, uint32_t(1)); })))));
double a__74222 = (hung3_74216 * f12052((gone2_74221 - 0.05), gone2_74221, undefined, st6_74195));
if ((a__74222 < 0.02)) {
continue;
}
double X_74223 = ((-2.2) + (j_74219 * 1.1));
(void)({ const Value t175555 = c2_74187; invoke(t175555, NM(35), SITE(110846), nullptr, uint32_t(0)); });
(void)({ const double t175556 = a__74222; set(c2_74187, NM(30), Value(t175556), SITE(110847)); t175556; });
(void)({ const Value t175557 = c2_74187; ({ const Value t175558[] = {Value(X_74223), Value((1.76 + (0.02 * Jpow((j_74219 - 2.0), 2.0))))}; invoke(t175557, NM(187), SITE(110848), t175558, uint32_t(2)); }); });
double a2_74224 = ({ double t175561 = (blow3_74198 * (1.25 + (0.2 * std::sin(({ double t175559 = (num(time_74190) * 5.0); (t175559 + j_74219); }))))); (t175561 + (0.06 * std::sin(({ double t175560 = (num(time_74190) * 1.3); (t175560 + j_74219); })))); });
(void)({ const Value t175562 = c2_74187; ({ const Value t175563[] = {({ const Value t175564[] = {Value(a2_74224), Value((-1.7)), Value(1.7)}; call(G.clamp4_264, undefined, t175564, uint32_t(3)); })}; invoke(t175562, NM(279), SITE(110849), t175563, uint32_t(1)); }); });
(void)({ const Value t175565 = c2_74187; ({ const Value t175566[] = {Value((equal(k_74220, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t175565, NM(188), SITE(110850), t175566, uint32_t(2)); }); });
(void)({ const Value t175567 = self; ({ const Value t175568[] = {c2_74187, P15_74192, k_74220, Value((std::sin(num(({ Value t175571 = (truthy(get(K2_74183, NM(639), SITE(110852))) ? ({ const Value t175569 = K2_74183; ({ const Value t175570[] = {TX(12061), Value((3.0 + (8.0 * std::fabs(blow3_74198))))}; invoke(t175569, NM(639), SITE(110851), t175570, uint32_t(2)); }); }) : Value((num(time_74190) * 5.0))); add(t175571, Value((j_74219 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_74198))))), Value((std::sin(({ double t175572 = (num(time_74190) * 4.4); (t175572 + j_74219); })) * std::fabs(blow3_74198)))}; invoke(t175567, NM(3214), SITE(110853), t175568, uint32_t(5)); }); });
(void)({ const Value t175573 = c2_74187; invoke(t175573, NM(40), SITE(110854), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 77991
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75554 = c[0]; 
{ double n3_75555 = 0.0;
for (; (n3_75555 < 4.0); (n3_75555 = (n3_75555 + 1.0))) {
(void)({ const Value t178310 = p3_75554; ({ const Value t178311[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178312 = n3_75555; (t178312 * G.TAU29_2397); }) / 4.0)) * 0.11)), Value((std::sin((({ double t178313 = n3_75555; (t178313 * G.TAU29_2397); }) / 4.0)) * 0.11))})}), TX(1832), Value(0.02)}; invoke(t178310, NM(117), SITE(113058), t178311, uint32_t(3)); }); });
} }
return undefined;
}
// function 78244
Value w12243(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75664 = c.fn->held_()[0]; const Value f3_75665 = c.fn->held_()[1]; const Value d_75666 = c.fn->held_()[2]; const Value w_75667 = c.fn->held_()[3];  Value p2_75672 = c[0]; 
return ({ const Value t178751[] = {p2_75672, s2_75664, f3_75665, d_75666, w_75667}; call(G.head3_2456, undefined, t178751, uint32_t(5)); });
}
// branches 81719
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76904 = c[0]; Value wide4_76905 = c[1]; 
Value l_76906 = Value(array());
Box* n3_76907 = box(Value(0.0));

(void)f12498(0.0, 0.0, ((num(({ const Value t181162[] = {s2_76904, Value(1.0)}; call(G.hash_268, undefined, t181162, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_76906, wide4_76905, s2_76904, n3_76907);
double top3_76909 = num(({ const Value t181163 = global(NM(14), SITE(114795)); ({ Arr* t181164 = array(1); spread(t181164, ({ const Value t181165 = l_76906; ({ const Value t181166[] = {Value(function(w12499, "", 1, {}, 2))}; invoke(t181165, NM(16), SITE(114796), t181166, uint32_t(1)); }); })); const Value t181164r = invoke(t181163, NM(130), SITE(114797), t181164->a, uint32_t(t181164->n)); keep(t181164); t181164r; }); }));
return ({ const Value t181167 = l_76906; ({ const Value t181168[] = {Value(function(w12500, "", 1, {Value(top3_76909)}, 2))}; invoke(t181167, NM(16), SITE(114798), t181168, uint32_t(1)); }); });
}
// X 87896
Value f12631(double u_77756, Value i_77746, double d_77748) { 
return add(get(i_77746, NM(103), SITE(116193)), Value((d_77748 * (((30.0 * std::sin((u_77756 * 13.0))) * (1.0 - (0.3 * u_77756))) + (26.0 * u_77756)))));
}
// glacier 88078
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value X_77877 = c[0]; Value z_77878 = c[1]; Value base11_77879 = c[2]; Value k_77880 = c[3]; Value sd_77881 = c[4]; 
double off3_77882 = Jmax(0.0, (num(z_77878) - 36.0)); Value R6_77883 = ({ const Value t183689[] = {sd_77881, add(Value(1430.0), k_77880), Value((num(X_77877) / ((num(z_77878) * 0.8) + 260.0)))}; call(G.noise_269, undefined, t183689, uint32_t(3)); }); Value q2_77884 = ({ const Value t183690[] = {sd_77881, add(Value(1440.0), k_77880), Value((num(X_77877) / ((num(z_77878) * 0.12) + 40.0)))}; call(G.noise_269, undefined, t183690, uint32_t(3)); });
if (less(z_77878, Value(620.0), 0)) {
return Value(({ Value t183693 = ({ Value t183691 = add(base11_77879, Value((off3_77882 * (0.02 + (0.05 * num(R6_77883)))))); add(t183691, Value(((1.0 + (off3_77882 * 0.012)) * num(q2_77884)))); }); (num(t183693) - (2.0 * num(({ const Value t183692[] = {Value(off3_77882), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t183692, uint32_t(3)); })))); }));
}
return ({ Value t183694 = add(base11_77879, Value((less(z_77878, Value(1200.0), 0) ? (40.0 + (46.0 * num(R6_77883))) : (96.0 + (84.0 * num(R6_77883)))))); add(t183694, Value((9.0 * num(q2_77884)))); });
}
// bathing 88825
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78217 = c[0]; Value q2_78218 = c[1]; Value T6_78219 = c[2]; 
if ((!less(get(get(K2_78217, NM(501), SITE(116697)), NM(490), SITE(116698)), Value(20.0), 1) || !truthy(({ const Value t184284[] = {K2_78217}; call(G.out4_2789, undefined, t184284, uint32_t(1)); })))) {
return undefined;
}
Value P15_78220 = f477(K2_78217, T6_78219, undefined);
(void)({ const Value t184285 = P15_78220; ({ const Value t184286[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t184285, NM(476), SITE(116699), t184286, uint32_t(5)); }); });
{ double e_78221 = 0.0;
for (; (e_78221 < 4.0); (e_78221 = (e_78221 + 1.0))) {
{
(void)({ const Value t184288 = P15_78220; ({ const Value t184289[] = {Value(((-4.6) + (e_78221 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t184290 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t184290, e_78221); }), Value(false)}; invoke(t184288, NM(476), SITE(116700), t184289, uint32_t(6)); }); });
if (less(({ const Value t184291 = T6_78219; ({ const Value t184292[] = {Value(e_78221)}; invoke(t184291, NM(61), SITE(116701), t184292, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_78222 = (truthy(double(i32(e_78221) & i32(1.0))) ? 1.0 : (-1.0)); double a2_78223 = ((-3.6) + (e_78221 * 2.2)); Value col_78224 = ({ Value t184293 = listed({TX(11742), TX(12462), TX(12463), TX(12464)}); element(t184293, e_78221); });
(void)({ const Value t184294 = K2_78217; ({ const Value t184295[] = {add(get(q2_78218, NM(103), SITE(116702)), Value(a2_78223)), get(q2_78218, NM(493), SITE(116703)), ({ Obj* t184296 = object(6); copyInto(t184296, ({ const Value t184297 = K2_78217; ({ const Value t184298[] = {({ Value t184299 = get(q2_78218, NM(495), SITE(116704)); add(t184299, Value(e_78221)); })}; invoke(t184297, NM(631), SITE(116705), t184298, uint32_t(1)); }); })); t184296->put(NM(361), TX(1320)); t184296->put(NM(460), (truthy(Jmod(e_78221, 3.0)) ? col_78224 : TX(374))); t184296->put(NM(258), TX(374)); t184296->put(NM(284), TX(374)); t184296->put(NM(370), Value(d_78222)); Value{t184296}; })}; invoke(t184294, NM(505), SITE(116706), t184295, uint32_t(3)); }); });
if ((Jmod(e_78221, 3.0) == 0.0)) {
(void)({ const Value t184300 = P15_78220; ({ const Value t184301[] = {Value(Jmin((a2_78223 - (d_78222 * 0.11)), (a2_78223 + (d_78222 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t184302 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t184302, e_78221); }), Value(false)}; invoke(t184300, NM(476), SITE(116707), t184301, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t184303[] = {P15_78220, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2793, undefined, t184303, uint32_t(5)); });
return undefined;
}
// cold 89162
Value w12780(const Call& c) { (void)c;     Value e_78412 = c[0]; 
return Value(less(get(e_78412, NM(613), SITE(116991)), Value(0.5), 1));
}
// ghosttown 90361
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78818 = c[0]; Value i_78819 = c[1]; Value T6_78820 = c[2]; 
const Value t185594 = T6_78820; needObject(t185594); Value r4_78821 = get(t185594, NM(61), SITE(117421)); double n3_78822 = (6.0 + double(i32((num(({ const Value t185595[] = {Value(1.0)}; call(r4_78821, undefined, t185595, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_78824 = ({ const Value t185596 = T6_78820; ({ const Value t185597[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t185596, NM(559), SITE(117422), t185597, uint32_t(1)); }); }); Value P15_78825 = ({ const Value t185598[] = {K2_78818, get(T6_78820, NM(477), SITE(117423)), add(get(T6_78820, NM(8), SITE(117424)), Value(1.0)), get(T6_78820, NM(302), SITE(117425)), get(T6_78820, NM(49), SITE(117426))}; call(G.pen4_2825, undefined, t185598, uint32_t(5)); });
(void)({ const double t185599 = 0.9; set(get(K2_78818, NM(186), SITE(117427)), NM(290), Value(t185599), SITE(117428)); t185599; });
double a2_78826 = ((-n3_78822) * 5.6);
{ double j_78828 = 0.0;
for (; (j_78828 < n3_78822); (j_78828 = (j_78828 + 1.0))) {
{
double w_78829 = (6.0 + (4.0 * num(({ const Value t185601[] = {Value((10.0 + j_78828))}; call(r4_78821, undefined, t185601, uint32_t(1)); })))); double h4_78830 = (3.0 + (1.6 * num(({ const Value t185602[] = {Value((20.0 + j_78828))}; call(r4_78821, undefined, t185602, uint32_t(1)); })))); double lean6_78831 = ((num(({ const Value t185603[] = {Value((30.0 + j_78828))}; call(r4_78821, undefined, t185603, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_78832 = ({ const Value t185604[] = {Value((40.0 + j_78828))}; call(r4_78821, undefined, t185604, uint32_t(1)); }); Value f3_78833 = f12880(({ const Value t185605[] = {Value((50.0 + j_78828))}; call(r4_78821, undefined, t185605, uint32_t(1)); }), T6_78820);
if ((j_78828 == double(i32(n3_78822) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t185606 = P15_78825; ({ const Value t185607[] = {Value(a2_78826), Value(0.0), Value(7.0), Value(4.0), f3_78833}; invoke(t185606, NM(476), SITE(117429), t185607, uint32_t(5)); }); });
(void)({ const Value t185608 = P15_78825; ({ const Value t185609[] = {listed({listed({Value((a2_78826 - 0.4)), Value(3.9)}), listed({Value((a2_78826 + 3.5)), Value(7.4)}), listed({Value((a2_78826 + 7.4)), Value(3.9)})}), f3_78833}; invoke(t185608, NM(562), SITE(117430), t185609, uint32_t(2)); }); });
(void)({ const Value t185610 = P15_78825; ({ const Value t185611[] = {Value((a2_78826 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_78833}; invoke(t185610, NM(476), SITE(117431), t185611, uint32_t(5)); }); });
(void)({ const Value t185612 = P15_78825; ({ const Value t185613[] = {listed({listed({Value((a2_78826 + 2.2)), Value(9.6)}), listed({Value((a2_78826 + 3.5)), Value(13.6)}), listed({Value((a2_78826 + 4.8)), Value(9.6)})}), ({ const Value t185614 = T6_78820; ({ const Value t185615[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t185614, NM(559), SITE(117432), t185615, uint32_t(1)); }); })}; invoke(t185612, NM(562), SITE(117433), t185613, uint32_t(2)); }); });
(void)({ const Value t185616 = P15_78825; ({ const Value t185617[] = {Value((a2_78826 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_78824}; invoke(t185616, NM(476), SITE(117434), t185617, uint32_t(5)); }); });
(void)({ const Value t185618 = P15_78825; ({ const Value t185619[] = {listed({listed({listed({Value((a2_78826 + 3.5)), Value(13.6)}), listed({Value((a2_78826 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_78826 + 3.1)), Value(14.2)}), listed({Value((a2_78826 + 3.9)), Value(14.2)})})})}; invoke(t185618, NM(210), SITE(117435), t185619, uint32_t(1)); }); });
(void)(a2_78826 = (a2_78826 + 11.0));
continue;
}
}
(void)({ const Value t185620 = P15_78825; ({ const Value t185621[] = {listed({listed({Value(a2_78826), Value(0.0)}), listed({Value((a2_78826 + lean6_78831)), Value(h4_78830)}), listed({Value(((a2_78826 + w_78829) + lean6_78831)), Value(h4_78830)}), listed({Value((a2_78826 + w_78829)), Value(0.0)})}), f3_78833}; invoke(t185620, NM(562), SITE(117436), t185621, uint32_t(2)); }); });
if (less(kind3_78832, Value(0.45), 0)) {
(void)({ const Value t185622 = P15_78825; ({ const Value t185623[] = {listed({listed({Value(((a2_78826 + lean6_78831) - 0.3)), Value((h4_78830 - 0.3))}), listed({Value(((a2_78826 + lean6_78831) - 0.3)), Value((h4_78830 + 2.0))}), listed({Value(((a2_78826 + (w_78829 * 0.5)) + lean6_78831)), Value((h4_78830 + 2.5))}), listed({Value((((a2_78826 + w_78829) + lean6_78831) + 0.3)), Value((h4_78830 + 1.8))}), listed({Value((((a2_78826 + w_78829) + lean6_78831) + 0.3)), Value((h4_78830 - 0.3))})}), f3_78833}; invoke(t185622, NM(562), SITE(117437), t185623, uint32_t(2)); }); });
} else {
{
(void)({ const Value t185624 = P15_78825; ({ const Value t185625[] = {listed({listed({Value(((a2_78826 + lean6_78831) - 0.5)), Value(h4_78830)}), listed({Value(((a2_78826 + (w_78829 * 0.5)) + lean6_78831)), Value((h4_78830 + 2.4))}), listed({Value((((a2_78826 + w_78829) + lean6_78831) + 0.5)), Value(h4_78830)})}), f3_78833}; invoke(t185624, NM(562), SITE(117438), t185625, uint32_t(2)); }); });
if (less(({ const Value t185626[] = {Value((60.0 + j_78828))}; call(r4_78821, undefined, t185626, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t185627 = P15_78825; ({ const Value t185628[] = {listed({listed({Value(((a2_78826 + (w_78829 * 0.55)) + lean6_78831)), Value((h4_78830 + 0.4))}), listed({Value(((a2_78826 + (w_78829 * 0.6)) + lean6_78831)), Value((h4_78830 + 1.7))}), listed({Value(((a2_78826 + (w_78829 * 0.8)) + lean6_78831)), Value((h4_78830 + 0.6))})}), hole5_78824, Value(false)}; invoke(t185627, NM(562), SITE(117439), t185628, uint32_t(3)); }); });
}
}
}
(void)({ const Value t185629 = P15_78825; ({ const Value t185630[] = {Value((a2_78826 + (w_78829 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_78824}; invoke(t185629, NM(476), SITE(117440), t185630, uint32_t(5)); }); });
(void)({ const Value t185631 = P15_78825; ({ const Value t185632[] = {Value((a2_78826 + (w_78829 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_78824}; invoke(t185631, NM(476), SITE(117441), t185632, uint32_t(5)); }); });
if (less(get(T6_78820, NM(302), SITE(117442)), Value(1.8), 1)) {
{
Value l_78834 = Value(array());
{ double e_78835 = 1.0;
for (; (e_78835 < 6.0); (e_78835 = (e_78835 + 1.0))) {
(void)({ const Value t185634 = l_78834; ({ const Value t185635[] = {listed({listed({Value(({ double t185636 = a2_78826; (t185636 + ((w_78829 * e_78835) / 6.0)); })), Value(0.1)}), listed({Value((({ double t185637 = a2_78826; (t185637 + ((w_78829 * e_78835) / 6.0)); }) + lean6_78831)), Value((h4_78830 - 0.1))})})}; invoke(t185634, NM(2), SITE(117443), t185635, uint32_t(1)); }); });
} }
(void)({ const Value t185638 = P15_78825; ({ const Value t185639[] = {l_78834, ({ const Value t185640 = K2_78818; ({ const Value t185641[] = {G.BLACK9_2820, Value(0.16)}; invoke(t185640, NM(555), SITE(117444), t185641, uint32_t(2)); }); }), Value(0.6)}; invoke(t185638, NM(210), SITE(117445), t185639, uint32_t(3)); }); });
(void)({ const Value t185642 = P15_78825; ({ const Value t185643[] = {listed({listed({listed({Value((a2_78826 + (w_78829 * 0.5))), Value(0.9)}), listed({Value((a2_78826 + (w_78829 * 0.82))), Value(2.3)})})}), f3_78833, Value(1.4)}; invoke(t185642, NM(210), SITE(117446), t185643, uint32_t(3)); }); });
}
}
(void)(a2_78826 = ({ double t185645 = a2_78826; (t185645 + ((w_78829 + 1.5) + (4.0 * num(({ const Value t185644[] = {Value((70.0 + j_78828))}; call(r4_78821, undefined, t185644, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t185646[] = {Value(3.0)}; call(r4_78821, undefined, t185646, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t185647 = P15_78825; ({ const Value t185648[] = {listed({listed({listed({Value((a2_78826 + 3.0)), Value(0.0)}), listed({Value((a2_78826 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_78826 + 7.0)), Value(0.0)}), listed({Value((a2_78826 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_78826 + 3.0)), Value(0.0)}), listed({Value((a2_78826 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_78826 + 7.0)), Value(0.0)}), listed({Value((a2_78826 + 3.6)), Value(7.0)})})})}; invoke(t185647, NM(210), SITE(117447), t185648, uint32_t(1)); }); });
(void)({ const Value t185649 = P15_78825; ({ const Value t185650[] = {Value((a2_78826 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f12880(Value(0.5), T6_78820)}; invoke(t185649, NM(476), SITE(117448), t185650, uint32_t(5)); }); });
}
}
(void)({ const Value t185651 = P15_78825; ({ const Value t185652[] = {listed({listed({listed({Value((((-n3_78822) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_78822) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_78822) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_78822) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t185651, NM(210), SITE(117449), t185652, uint32_t(1)); }); });
if ((less(get(get(K2_78818, NM(207), SITE(117450)), NM(607), SITE(117451)), Value(0.4), 1) && (Jmod(num(get(i_78819, NM(492), SITE(117452))), 5.0) == 0.0))) {
{
(void)({ Value t185656 = get(K2_78818, NM(186), SITE(117454)); ({ const Value t185655 = ({ const Value t185653 = T6_78820; ({ const Value t185654[] = {Value(0.8)}; invoke(t185653, NM(66), SITE(117453), t185654, uint32_t(1)); }); }); set(t185656, NM(27), t185655, SITE(117455)); t185655; }); });
(void)({ const Value t185657 = get(K2_78818, NM(186), SITE(117456)); ({ const Value t185658[] = {({ const Value t185659 = P15_78825; ({ const Value t185660[] = {Value((((-n3_78822) * 5.6) + 5.0))}; invoke(t185659, NM(477), SITE(117457), t185660, uint32_t(1)); }); }), ({ const Value t185661 = P15_78825; ({ const Value t185662[] = {Value(1.8)}; invoke(t185661, NM(560), SITE(117458), t185662, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t185657, NM(46), SITE(117459), t185658, uint32_t(4)); }); });
}
}
return undefined;
}
// rooted 93399
Value w13117(const Call& c) { (void)c;     Value K2_79921 = c[0]; Value i_79922 = c[1]; Value draw5_79923 = c[2]; 
const Value t188314 = K2_79921; needObject(t188314); Value c2_79924 = get(t188314, NM(186), SITE(119137)); double z_79925 = Jmax(53.0, (num(get(i_79922, NM(493), SITE(119138))) - 3.0));
(void)({ const Value t188315 = c2_79924; invoke(t188315, NM(35), SITE(119139), nullptr, uint32_t(0)); });
(void)({ const Value t188316 = c2_79924; invoke(t188316, NM(119), SITE(119140), nullptr, uint32_t(0)); });
(void)({ const Value t188317 = c2_79924; ({ const Value t188318[] = {Value((num(get(get(K2_79921, NM(476), SITE(119141)), NM(7), SITE(119142))) - 60.0)), Value((num(get(get(K2_79921, NM(476), SITE(119143)), NM(8), SITE(119144))) - 10.0))}; invoke(t188317, NM(326), SITE(119145), t188318, uint32_t(2)); }); });
{ double x_79926 = (num(get(get(K2_79921, NM(476), SITE(119146)), NM(7), SITE(119147))) - 60.0);
for (; ({ double t188320 = x_79926; less(Value(t188320), add(get(K2_79921, NM(595), SITE(119148)), Value(60.0)), 2); }); (void)(x_79926 = (x_79926 + 12.0))) {
{
Value X_79927 = ({ Value t188326 = get(K2_79921, NM(103), SITE(119149)); add(t188326, Value(({ double t188325 = ({ double t188323 = x_79926; (t188323 - num(({ const Value t188321 = K2_79921; ({ const Value t188322[] = {get(K2_79921, NM(103), SITE(119150)), Value(z_79925)}; invoke(t188321, NM(592), SITE(119151), t188322, uint32_t(2)); }); }))); }); (t188325 / ({ Value t188324 = get(K2_79921, NM(116), SITE(119152)); (num(t188324) / num(add(Value(z_79925), get(K2_79921, NM(587), SITE(119153))))); })); }))); });
(void)({ const Value t188327 = c2_79924; ({ const Value t188328[] = {Value(x_79926), add(({ const Value t188329 = K2_79921; ({ const Value t188330[] = {({ const Value t188331 = get(K2_79921, NM(104), SITE(119154)); ({ const Value t188332[] = {X_79927, Value(z_79925)}; invoke(t188331, NM(81), SITE(119155), t188332, uint32_t(2)); }); }), Value(z_79925)}; invoke(t188329, NM(593), SITE(119156), t188330, uint32_t(2)); }); }), Value(1.0))}; invoke(t188327, NM(276), SITE(119157), t188328, uint32_t(2)); }); });
}
} }
(void)({ const Value t188333 = c2_79924; ({ const Value t188334[] = {add(get(K2_79921, NM(595), SITE(119158)), Value(60.0)), Value((num(get(get(K2_79921, NM(476), SITE(119159)), NM(8), SITE(119160))) - 10.0))}; invoke(t188333, NM(276), SITE(119161), t188334, uint32_t(2)); }); });
(void)({ const Value t188335 = c2_79924; invoke(t188335, NM(277), SITE(119162), nullptr, uint32_t(0)); });
(void)({ const Value t188336 = c2_79924; invoke(t188336, NM(121), SITE(119163), nullptr, uint32_t(0)); });
(void)call(draw5_79923, undefined, nullptr, uint32_t(0));
(void)({ const Value t188337 = c2_79924; invoke(t188337, NM(40), SITE(119164), nullptr, uint32_t(0)); });
return undefined;
}
// h0 93838
double f13164(double k_80243, double on14_80236, Value t_80235) { 
return (on14_80236 * (7.0 + ({ double t189163 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_80235) * 0.8) + (k_80243 * 0.42)))))); (t189163 * (0.5 + (0.5 * std::sin(((num(t_80235) * 0.27) + (k_80243 * 0.13)))))); })));
}
// lakesail 94367
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80526 = c[0]; Value i_80527 = c[1]; Value T6_80528 = c[2]; 
if (less(get(({ const Value t190032 = get(K2_80526, NM(500), SITE(120180)); ({ const Value t190033[] = {get(i_80527, NM(103), SITE(120181)), Value(13.0)}; invoke(t190032, NM(81), SITE(120182), t190033, uint32_t(2)); }); }), NM(490), SITE(120183)), Value(5.0), 0)) {
return undefined;
}
Value o_80529 = ({ const Value t190034[] = {K2_80526, i_80527, T6_80528, Value(1.2), Value(420.0)}; call(G.afloat2_2700, undefined, t190034, uint32_t(5)); });
if (!truthy(o_80529)) {
return undefined;
}
Value P15_80530 = ({ const Value t190035[] = {K2_80526, get(o_80529, NM(790), SITE(120184)), made(SHAPE(1889), {get(o_80529, NM(370), SITE(120185)), Value(Jmax(1.0, (1.6 / num(get(o_80529, NM(302), SITE(120186))))))})}; call(G.kit3_2978, undefined, t190035, uint32_t(3)); });
for (Walk t190036(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t190036.next();) { const Value t190037 = listOf(t190036.now()); Value a2_80531 = element(t190037, 0.0); Value k_80532 = element(t190037, 1.0); Value q2_80533 = element(t190037, 2.0);
{
double e_80534 = (0.04 * std::sin(num(add(Value((num(get(K2_80526, NM(502), SITE(120187))) * 0.8)), a2_80531))));
(void)({ const Value t190038 = P15_80530; ({ const Value t190039[] = {listed({listed({Value((num(a2_80531) - (3.4 * num(k_80532)))), Value(0.0)}), listed({Value((num(a2_80531) - (3.7 * num(k_80532)))), Value((0.8 * num(k_80532)))}), listed({add(a2_80531, Value((3.6 * num(k_80532)))), Value((0.9 * num(k_80532)))}), listed({add(a2_80531, Value((2.8 * num(k_80532)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190038, NM(562), SITE(120188), t190039, uint32_t(2)); }); });
(void)({ const Value t190040 = P15_80530; ({ const Value t190041[] = {listed({listed({Value(({ double t190042 = (num(a2_80531) - 0.1); (t190042 + ((10.0 * num(k_80532)) * e_80534)); })), Value((10.4 * num(k_80532)))}), listed({Value((num(a2_80531) - 0.1)), Value((1.4 * num(k_80532)))}), listed({Value((num(a2_80531) - (3.2 * num(k_80532)))), Value((1.5 * num(k_80532)))})}), q2_80533}; invoke(t190040, NM(562), SITE(120189), t190041, uint32_t(2)); }); });
(void)({ const Value t190043 = P15_80530; ({ const Value t190044[] = {listed({listed({({ Value t190045 = add(a2_80531, Value(0.2)); add(t190045, Value(((9.0 * num(k_80532)) * e_80534))); }), Value((9.0 * num(k_80532)))}), listed({add(a2_80531, Value(0.2)), Value((1.5 * num(k_80532)))}), listed({add(a2_80531, Value((3.2 * num(k_80532)))), Value((1.3 * num(k_80532)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t190043, NM(562), SITE(120190), t190044, uint32_t(2)); }); });
(void)({ const Value t190046[] = {K2_80526, P15_80530, Value((num(a2_80531) - (3.0 * num(k_80532)))), add(a2_80531, Value((3.0 * num(k_80532)))), Value(1.1)}; call(G.mirror3_1168, undefined, t190046, uint32_t(5)); });
}
}
(void)({ const double t190047 = 1.0; set(get(K2_80526, NM(186), SITE(120191)), NM(30), Value(t190047), SITE(120192)); t190047; });
return undefined;
}
// day7 94893
Value w13265(const Call& c) { (void)c;     Value K2_80859 = c[0]; 
return Value(less(get(get(K2_80859, NM(207), SITE(120723)), NM(630), SITE(120724)), Value((-2.0)), 1));
}
// function 95676
Value w13360(const Call& c) { (void)c;   const Value P15_81381 = c.fn->held_()[0]; const double h4_81382 = num(c.fn->held_()[1]); const Value T6_81378 = c.fn->held_()[2]; const double up6_81383 = num(c.fn->held_()[3]);   
(void)({ const Value t192180 = P15_81381; ({ const Value t192181[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_81382))}), listed({Value((-0.2)), Value((0.15 + h4_81382))}), listed({Value((-0.19)), Value((0.27 + h4_81382))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T6_81378, NM(302), SITE(121499))))))}; invoke(t192180, NM(210), SITE(121500), t192181, uint32_t(3)); }); });
(void)({ const Value t192182 = P15_81381; ({ const Value t192183[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_81382))}), listed({Value((-0.15)), Value((0.09 + h4_81382))}), listed({Value((-0.06)), Value((0.15 + h4_81382))}), listed({Value(0.05), Value(((0.15 + h4_81382) + up6_81383))}), listed({Value(0.1), Value((0.1 + h4_81382))}), listed({Value(0.09), Value((0.01 + h4_81382))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192182, NM(562), SITE(121501), t192183, uint32_t(2)); }); });
(void)({ const Value t192184 = P15_81381; ({ const Value t192185[] = {listed({listed({Value(0.03), Value(((0.12 + h4_81382) + up6_81383))}), listed({Value(0.05), Value(((0.2 + h4_81382) + up6_81383))}), listed({Value(0.11), Value(((0.2 + h4_81382) + up6_81383))}), listed({Value(0.18), Value(((0.13 + h4_81382) + up6_81383))}), listed({Value(0.1), Value(((0.09 + h4_81382) + up6_81383))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192184, NM(562), SITE(121502), t192185, uint32_t(2)); }); });
(void)({ const Value t192186 = P15_81381; ({ const Value t192187[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_81382))}), listed({Value(0.04), Value(((0.13 + h4_81382) + up6_81383))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t192186, NM(210), SITE(121503), t192187, uint32_t(3)); }); });
return undefined;
}
// jetwatchers 95684
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81384 = c[0]; Value q2_81385 = c[1]; Value T6_81386 = c[2]; 
Value P15_81387 = f477(K2_81384, T6_81386, undefined);
(void)({ const Value t192188[] = {K2_81384, q2_81385, Value((-5.0)), TX(757), Value(7.0), TX(12867)}; call(G.lying2_3009, undefined, t192188, uint32_t(6)); });
(void)({ const Value t192189 = P15_81387; ({ const Value t192190[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_81387, NM(190), SITE(121504)), Value(1.0)}; invoke(t192189, NM(210), SITE(121505), t192190, uint32_t(3)); }); });
(void)({ const Value t192191 = P15_81387; ({ const Value t192192[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t192191, NM(563), SITE(121506), t192192, uint32_t(6)); }); });
(void)({ const Value t192193[] = {K2_81384, q2_81385, Value(0.8), made(SHAPE(1962), {Value(1.0), TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t192193, uint32_t(4)); });
(void)({ const Value t192194[] = {K2_81384, q2_81385, Value(3.6), made(SHAPE(276), {Value(1.0), TX(1075)}), Value(1.0)}; call(G.one7_3004, undefined, t192194, uint32_t(5)); });
(void)({ const Value t192195[] = {K2_81384, q2_81385, Value(5.0), made(SHAPE(1579), {Value(1.0), TX(1320)}), Value(2.0)}; call(G.one7_3004, undefined, t192195, uint32_t(5)); });
return undefined;
}
// minerstatue 95784
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81445 = c[0]; Value q2_81446 = c[1]; Value T6_81447 = c[2]; 
Value P15_81448 = f477(K2_81445, T6_81447, undefined); Value c2_81449 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t192330 = P15_81448; ({ const Value t192331[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t192330, NM(476), SITE(121589), t192331, uint32_t(5)); }); });
(void)({ const Value t192332 = P15_81448; ({ const Value t192333[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t192332, NM(476), SITE(121590), t192333, uint32_t(5)); }); });
{
Value b_81450 = TX(12950);
(void)({ const Value t192334[] = {K2_81445, get(q2_81446, NM(493), SITE(121591)), ({ const Value t192335 = P15_81448; ({ const Value t192336[] = {Value((-0.2))}; invoke(t192335, NM(477), SITE(121592), t192336, uint32_t(1)); }); }), ({ const Value t192337 = P15_81448; ({ const Value t192338[] = {Value(1.4)}; invoke(t192337, NM(560), SITE(121593), t192338, uint32_t(1)); }); }), Value(1.0), made(SHAPE(2001), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_81450, b_81450, b_81450, b_81450, Value(4.0), b_81450, made(SHAPE(1701), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_3005, undefined, t192334, uint32_t(6)); });
}
(void)({ const Value t192339 = P15_81448; ({ const Value t192340[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_81449, Value(Jmax(1.6, (0.11 * num(get(T6_81447, NM(302), SITE(121594))))))}; invoke(t192339, NM(210), SITE(121595), t192340, uint32_t(3)); }); });
(void)({ const Value t192341 = P15_81448; ({ const Value t192342[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_81449, Value(Jmax(1.8, (0.13 * num(get(T6_81447, NM(302), SITE(121596))))))}; invoke(t192341, NM(210), SITE(121597), t192342, uint32_t(3)); }); });
return undefined;
}
// termites 98064
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82634 = c[0]; Value q2_82635 = c[1]; Value T6_82636 = c[2]; 
Value P15_82637 = ({ const Value t194780[] = {K2_82634, q2_82635, T6_82636}; call(G.straight3_3097, undefined, t194780, uint32_t(3)); }); Value n3_82638 = ({ const Value t194781[] = {T6_82636, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3098, undefined, t194781, uint32_t(4)); });
{ double j_82639 = 0.0;
for (; less(Value(j_82639), n3_82638, 0); (j_82639 = (j_82639 + 1.0))) {
{
double x_82640 = (j_82639 * 3.4); double h4_82641 = (1.3 + (1.7 * num(({ const Value t194783 = T6_82636; ({ const Value t194784[] = {Value((3.0 + j_82639))}; invoke(t194783, NM(61), SITE(122962), t194784, uint32_t(1)); }); })))); Value l_82642 = Value(array()); Value r4_82643 = Value(array());
{ double e_82644 = 0.0;
for (; (e_82644 <= 6.0); (e_82644 = (e_82644 + 1.0))) {
{
double u_82645 = (e_82644 / 6.0); double w_82646 = (((Jpow((1.0 - u_82645), 0.7) * h4_82641) * 0.36) + 0.05);
(void)({ const Value t194786 = l_82642; ({ const Value t194787[] = {listed({Value(((x_82640 - (w_82646 * (0.85 + (0.3 * num(({ const Value t194788 = T6_82636; ({ const Value t194789[] = {Value(({ double t194790 = (10.0 + (j_82639 * 9.0)); (t194790 + e_82644); }))}; invoke(t194788, NM(61), SITE(122963), t194789, uint32_t(1)); }); })))))) + (u_82645 * 0.14))), Value((u_82645 * h4_82641))})}; invoke(t194786, NM(2), SITE(122964), t194787, uint32_t(1)); }); });
(void)({ const Value t194791 = r4_82643; ({ const Value t194792[] = {listed({Value(((x_82640 + (w_82646 * (0.85 + (0.3 * num(({ const Value t194793 = T6_82636; ({ const Value t194794[] = {Value(({ double t194795 = (40.0 + (j_82639 * 9.0)); (t194795 + e_82644); }))}; invoke(t194793, NM(61), SITE(122965), t194794, uint32_t(1)); }); })))))) + (u_82645 * 0.14))), Value((u_82645 * h4_82641))})}; invoke(t194791, NM(1181), SITE(122966), t194792, uint32_t(1)); }); });
}
} }
(void)({ const Value t194796 = T6_82636; ({ const Value t194797[] = {({ const Value t194798 = P15_82637; ({ const Value t194799[] = {Value(x_82640)}; invoke(t194798, NM(477), SITE(122967), t194799, uint32_t(1)); }); }), ({ const Value t194800 = P15_82637; ({ const Value t194801[] = {Value(0.0)}; invoke(t194800, NM(560), SITE(122968), t194801, uint32_t(1)); }); }), Value(0.9)}; invoke(t194796, NM(239), SITE(122969), t194797, uint32_t(3)); }); });
(void)({ const Value t194802 = P15_82637; ({ const Value t194803[] = {({ Arr* t194804 = array(2); spread(t194804, l_82642); spread(t194804, r4_82643); Value{t194804}; }), ({ const Value t194805 = T6_82636; ({ const Value t194806[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t194805, NM(204), SITE(122970), t194806, uint32_t(1)); }); })}; invoke(t194802, NM(562), SITE(122971), t194803, uint32_t(2)); }); });
(void)({ const Value t194807 = P15_82637; ({ const Value t194808[] = {({ Arr* t194809 = array(3); t194809->push(listed({Value((x_82640 + 0.1)), Value((h4_82641 * 0.98))})); spread(t194809, ({ const Value t194810 = r4_82643; ({ const Value t194811[] = {Value(0.0), Value(7.0)}; invoke(t194810, NM(74), SITE(122972), t194811, uint32_t(2)); }); })); t194809->push(listed({Value((x_82640 + 0.1)), Value(0.0)})); Value{t194809}; }), ({ const Value t194812 = K2_82634; ({ const Value t194813[] = {G.BLACK10_3087, Value(0.15)}; invoke(t194812, NM(555), SITE(122973), t194813, uint32_t(2)); }); }), Value(false)}; invoke(t194807, NM(562), SITE(122974), t194808, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 98186
Value w13633(const Call& c) { Globals& G = *now_; (void)c;   const Value k_82760 = c.fn->held_()[0]; const Value T6_82754 = c.fn->held_()[1];  Value P15_82761 = c[0]; 
if (less(k_82760, Value(0.3), 0)) {
{
(void)({ const Value t195017[] = {P15_82761, ({ const Value t195018 = T6_82754; ({ const Value t195019[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195018, NM(204), SITE(123104), t195019, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_3103, undefined, t195017, uint32_t(3)); });
(void)({ const Value t195020 = P15_82761; ({ const Value t195021[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t195022 = T6_82754; ({ const Value t195023[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195022, NM(204), SITE(123105), t195023, uint32_t(1)); }); })}; invoke(t195020, NM(476), SITE(123106), t195021, uint32_t(5)); }); });
}
} else {
if (less(k_82760, Value(0.55), 0)) {
{
{ double e_82762 = 0.0;
for (; (e_82762 < 3.0); (e_82762 = (e_82762 + 1.0))) {
(void)({ const Value t195025 = P15_82761; ({ const Value t195026[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_82762 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_82762 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_82762 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_82762 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_82762 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_82762 * 0.2)))})}), ({ const Value t195027 = T6_82754; ({ const Value t195028[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195027, NM(204), SITE(123107), t195028, uint32_t(1)); }); })}; invoke(t195025, NM(562), SITE(123108), t195026, uint32_t(2)); }); });
} }
}
} else {
if (less(k_82760, Value(0.75), 0)) {
(void)({ const Value t195029 = P15_82761; ({ const Value t195030[] = {({ const Value t195031 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t195032[] = {Value(function(w13634, "", 1, {}, 2))}; invoke(t195031, NM(16), SITE(123109), t195032, uint32_t(1)); }); }), ({ const Value t195033 = T6_82754; ({ const Value t195034[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t195033, NM(204), SITE(123110), t195034, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_82761, NM(302), SITE(123111))))))}; invoke(t195029, NM(210), SITE(123112), t195030, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 98260
Value w13646(const Call& c) { (void)c;   const Value K2_82811 = c.fn->held_()[0]; const Value q2_82812 = c.fn->held_()[1];   
(void)({ const Value t195233 = K2_82811; ({ const Value t195234[] = {add(get(q2_82812, NM(103), SITE(123238)), Value(13.0)), Value((num(get(q2_82812, NM(493), SITE(123239))) - 1.0)), ({ Obj* t195235 = object(5); copyInto(t195235, ({ const Value t195236 = K2_82811; ({ const Value t195237[] = {get(q2_82812, NM(495), SITE(123240))}; invoke(t195236, NM(631), SITE(123241), t195237, uint32_t(1)); }); })); t195235->put(NM(84), TX(1389)); t195235->put(NM(297), Value(2.0)); t195235->put(NM(469), TX(2172)); t195235->put(NM(370), Value((-1.0))); Value{t195235}; })}; invoke(t195233, NM(505), SITE(123242), t195234, uint32_t(3)); }); });
return undefined;
}
// bakkie 98344
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82870 = c[0]; Value q2_82871 = c[1]; Value T6_82872 = c[2]; 
(void)({ const Value t195437[] = {K2_82870, q2_82871, made(SHAPE(2048), {TX(1737), get(q2_82871, NM(103), SITE(123363)), Value((less(({ const Value t195438 = T6_82872; ({ const Value t195439[] = {Value(1.0)}; invoke(t195438, NM(61), SITE(123364), t195439, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t195442 = listed({TX(820), TX(13061), TX(13062)}); element(t195442, double(i32((num(({ const Value t195440 = T6_82872; ({ const Value t195441[] = {Value(2.0)}; invoke(t195440, NM(61), SITE(123365), t195441, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t195445 = listed({TX(12445), TX(13063), TX(3958)}); element(t195445, double(i32((num(({ const Value t195443 = T6_82872; ({ const Value t195444[] = {Value(3.0)}; invoke(t195443, NM(61), SITE(123366), t195444, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3111, undefined, t195437, uint32_t(3)); });
(void)({ const Value t195446 = K2_82870; ({ const Value t195447[] = {add(get(q2_82871, NM(103), SITE(123367)), Value(3.4)), get(q2_82871, NM(493), SITE(123368)), ({ Obj* t195448 = object(3); copyInto(t195448, ({ const Value t195449 = K2_82870; ({ const Value t195450[] = {get(q2_82871, NM(495), SITE(123369))}; invoke(t195449, NM(631), SITE(123370), t195450, uint32_t(1)); }); })); t195448->put(NM(297), Value(2.0)); t195448->put(NM(469), TX(13064)); Value{t195448}; })}; invoke(t195446, NM(505), SITE(123371), t195447, uint32_t(3)); }); });
return undefined;
}
// streetAll 99869
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value land2_83669 = c[0]; Value t197902 = c[1]; if (t197902.undef()) t197902 = TX(2); Value own9_83670 = t197902; 
(void)(own9_83670 = ({ const Value t197903 = own9_83670; ({ const Value t197904[] = {TX(67)}; invoke(t197903, NM(20), SITE(125034), t197904, uint32_t(1)); }); }));
for (Walk t197905(({ const Value t197907 = global(NM(50), SITE(125035)); ({ const Value t197908[] = {get(land2_83669, NM(1477), SITE(125036))}; invoke(t197907, NM(71), SITE(125037), t197908, uint32_t(1)); }); })); t197905.next();) { const Value t197906 = listOf(t197905.now()); Value k_83671 = element(t197906, 0.0); Value f3_83672 = element(t197906, 1.0);
{
Value b_83673 = ({ Value t197910; t197910 = ({ const Value t197911 = get(land2_83669, NM(1183), SITE(125038)); if (t197911.none()) goto L197909; element(t197911, k_83671); }); L197909: t197910; }); Value w_83674 = ({ const Value t197916 = ({ Value t197913; t197913 = ({ const Value t197915 = ({ const Value t197914 = b_83673; if (t197914.none()) goto L197912; get(t197914, NM(111), SITE(125039)); }); if (t197915.none()) goto L197912; element(t197915, 0.0); }); L197912: t197913; }); truthy(t197916) ? t197916 : Value(0.0); }); Value heap5_83675 = ({ const Value t197922 = ({ const Value t197919 = ({ const Value t197918 = ({ const Value t197917 = b_83673; !truthy(t197917) ? t197917 : Value(less(w_83674, Value(7.0), 1)); }); !truthy(t197918) ? t197918 : Value(less(w_83674, Value(130.0), 0)); }); !truthy(t197919) ? t197919 : Value(!equal(get(b_83673, NM(81), SITE(125040)), Value((-1.0)))); }); !truthy(t197922) ? t197922 : Value(!truthy(({ const Value t197920 = own9_83670; ({ const Value t197921[] = {k_83671}; invoke(t197920, NM(443), SITE(125041), t197921, uint32_t(1)); }); }))); });
(void)({ Value t197933 = get(land2_83669, NM(1477), SITE(125044)); ({ const Value t197932 = ({ const Value t197923[] = {f3_83672, ({ const Value t197928 = ({ Value t197925; t197925 = ({ const Value t197926 = b_83673; if (t197926.none()) goto L197924; get(t197926, NM(191), SITE(125042)); }); L197924: t197925; }); truthy(t197928) ? t197928 : Value(((num(({ const Value t197927 = w_83674; truthy(t197927) ? t197927 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t197930; t197930 = ({ const Value t197931 = b_83673; if (t197931.none()) goto L197929; get(t197931, NM(702), SITE(125043)); }); L197929: t197930; }))), Value(function(w13804, "", 0, {heap5_83675, land2_83669, k_83671}, 2))}; call(G.onStreet_3140, undefined, t197923, uint32_t(4)); }); put(t197933, k_83671, t197932); t197932; }); });
}
}
return undefined;
}
// bananas 100032
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83703 = c[0]; 
const Value t198019 = S44_83703; needObject(t198019); Value P15_83704 = get(t198019, NM(876), SITE(125087)); Value mat5_83705 = get(t198019, NM(559), SITE(125088));
(void)({ const Value t198020 = P15_83704; ({ const Value t198021[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S44_83703, NM(53), SITE(125089)), Value((num(get(S44_83703, NM(407), SITE(125090))) * 1.2))}; invoke(t198020, NM(210), SITE(125091), t198021, uint32_t(3)); }); });
(void)({ const Value t198022 = S44_83703; ({ const Value t198023[] = {Value(function(w13816, "", 0, {P15_83704, S44_83703, mat5_83705}, 2))}; invoke(t198022, NM(233), SITE(125092), t198023, uint32_t(1)); }); });
(void)({ const Value t198024[] = {S44_83703, Value(0.4)}; call(G.seller_3152, undefined, t198024, uint32_t(2)); });
(void)({ const Value t198025[] = {S44_83703, listed({Value(2.4)})}; call(G.buyers_3153, undefined, t198025, uint32_t(2)); });
return undefined;
}
// curve 100551
Value w13887(const Call& c) { (void)c;   const Value c2_83917 = c.fn->held_()[0]; const Value X_83918 = c.fn->held_()[1]; const Value Y_83919 = c.fn->held_()[2]; const Value ink2_83915 = c.fn->held_()[3]; const Value x_83912 = c.fn->held_()[4]; const Value m3_83914 = c.fn->held_()[5]; const Value dir_83916 = c.fn->held_()[6]; const Value y_83913 = c.fn->held_()[7];  Value l_83932 = c[0]; Value f3_83933 = c[1]; Value t198738 = c[2]; if (t198738.undef()) t198738 = Value(true); Value s2_83934 = t198738; 
(void)({ const Value t198739 = c2_83917; invoke(t198739, NM(119), SITE(125522), nullptr, uint32_t(0)); });
(void)({ const Value t198740 = c2_83917; ({ const Value t198741[] = {f13883(element(element(l_83932, 0.0), 0.0), x_83912, m3_83914, dir_83916), Value(f13884(element(element(l_83932, 0.0), 1.0), y_83913, m3_83914))}; invoke(t198740, NM(326), SITE(125523), t198741, uint32_t(2)); }); });
{ double i_83935 = 1.0;
for (; ({ double t198743 = i_83935; less(Value(t198743), lengthOf(l_83932, SITE(125524)), 0); }); (i_83935 = (i_83935 + 1.0))) {
{
Value q2_83936 = element(l_83932, i_83935);
if (less(lengthOf(q2_83936, SITE(125525)), Value(2.0), 1)) { (void)({ const Value t198744 = c2_83917; ({ const Value t198745[] = {f13883(element(q2_83936, 0.0), x_83912, m3_83914, dir_83916), Value(f13884(element(q2_83936, 1.0), y_83913, m3_83914)), f13883(element(q2_83936, 2.0), x_83912, m3_83914, dir_83916), Value(f13884(element(q2_83936, 3.0), y_83913, m3_83914))}; invoke(t198744, NM(327), SITE(125526), t198745, uint32_t(4)); }); });
 } else { (void)({ const Value t198746 = c2_83917; ({ const Value t198747[] = {f13883(element(q2_83936, 0.0), x_83912, m3_83914, dir_83916), Value(f13884(element(q2_83936, 1.0), y_83913, m3_83914))}; invoke(t198746, NM(276), SITE(125527), t198747, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_83933)) {
{
(void)({ const Value t198748 = c2_83917; invoke(t198748, NM(277), SITE(125528), nullptr, uint32_t(0)); });
(void)({ const Value t198749 = f3_83933; set(c2_83917, NM(27), t198749, SITE(125529)); t198749; });
(void)({ const Value t198750 = c2_83917; invoke(t198750, NM(204), SITE(125530), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_83934)) {
{
(void)({ const Value t198751 = (equal(s2_83934, Value(true)) ? ink2_83915 : s2_83934); set(c2_83917, NM(289), t198751, SITE(125531)); t198751; });
(void)({ const Value t198752 = c2_83917; invoke(t198752, NM(291), SITE(125532), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stool 102348
Value w14018(const Call& c) { (void)c;     Value P15_84860 = c[0]; Value a2_84861 = c[1]; Value q2_84862 = c[2]; 
(void)({ const Value t201076 = P15_84860; ({ const Value t201077[] = {listed({listed({Value((num(a2_84861) - 0.16)), Value(0.0)}), listed({Value((num(a2_84861) - 0.12)), Value(0.34)}), listed({add(a2_84861, Value(0.12)), Value(0.34)}), listed({add(a2_84861, Value(0.16)), Value(0.0)})}), q2_84862, Value(false)}; invoke(t201076, NM(562), SITE(126889), t201077, uint32_t(3)); }); });
(void)({ const Value t201078 = P15_84860; ({ const Value t201079[] = {Value((num(a2_84861) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_84862, Value(false)}; invoke(t201078, NM(476), SITE(126890), t201079, uint32_t(6)); }); });
return undefined;
}
// function 102353
Value w14020(const Call& c) { (void)c;   const Value h4_84866 = c.fn->held_()[0];  Value e_84869 = c[0]; 
return ({ const Value t201111[] = {({ const Value t201112 = h4_84866; ({ const Value t201113[] = {e_84869, add(e_84869, Value(2.0))}; invoke(t201112, NM(74), SITE(126903), t201113, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(126902)), undefined, t201111, uint32_t(2)); });
}
// horsemen 104677
Value w14167(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86004 = c[0]; Value q2_86005 = c[1]; Value T6_86006 = c[2]; 
double n3_86007 = (1.0 + double(i32((num(({ const Value t204396 = T6_86006; ({ const Value t204397[] = {Value(1.0)}; invoke(t204396, NM(61), SITE(129004), t204397, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_86008 = (less(({ const Value t204398 = T6_86006; ({ const Value t204399[] = {Value(2.0)}; invoke(t204398, NM(61), SITE(129005), t204399, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_86009 = less(({ const Value t204400 = T6_86006; ({ const Value t204401[] = {Value(3.0)}; invoke(t204400, NM(61), SITE(129006), t204401, uint32_t(1)); }); }), Value(0.45), 0); double u_86010 = (run9_86009 ? (Jmod((Jmod(({ double t204404 = (num(get(K2_86004, NM(502), SITE(129007))) * 2.0); (t204404 + (num(({ const Value t204402 = T6_86006; ({ const Value t204403[] = {Value(4.0)}; invoke(t204402, NM(61), SITE(129008), t204403, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_86011 = 0.0;
for (; (j_86011 < n3_86007); (j_86011 = (j_86011 + 1.0))) {
{
Value X_86012 = ({ Value t204406 = get(q2_86005, NM(103), SITE(129009)); add(t204406, Value((dir_86008 * (u_86010 - (j_86011 * 3.4))))); }); const Value t204408 = listOf(({ const Value t204407[] = {K2_86004, X_86012, get(q2_86005, NM(493), SITE(129010))}; call(G.foot4_3225, undefined, t204407, uint32_t(3)); })); Value x_86013 = element(t204408, 0.0); Value y_86014 = element(t204408, 1.0); Value m3_86015 = element(t204408, 2.0); Value P15_86016 = ({ const Value t204409[] = {K2_86004, x_86013, y_86014, m3_86015, get(T6_86006, NM(190), SITE(129011)), Value(dir_86008)}; call(G.pen5_3174, undefined, t204409, uint32_t(6)); }); Value f3_86017 = get(T6_86006, NM(204), SITE(129012)); Value a2_86018 = get(get(K2_86004, NM(186), SITE(129013)), NM(30), SITE(129014));
if (run9_86009) {
(void)({ Value t204412 = get(K2_86004, NM(186), SITE(129015)); ({ const double t204411 = (num(a2_86018) * num(({ const Value t204410[] = {Value(std::fabs(u_86010)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204410, uint32_t(3)); }))); set(t204412, NM(30), Value(t204411), SITE(129016)); t204411; }); });
}
(void)({ const Value t204413 = K2_86004; ({ const Value t204414[] = {TX(1431), X_86012, get(q2_86005, NM(493), SITE(129017)), made(SHAPE(2094), {Value(dir_86008), (run9_86009 ? Value(((u_86010 * 1.5) + j_86011)) : ({ 0.0; undefined; })), Value((run9_86009 ? 0.0 : (truthy(j_86011) ? 0.8 : 0.1))), ({ Value t204416 = listed({TX(13180), TX(11776), TX(13181), TX(13182)}); element(t204416, Jmod(double(i32(num(({ Value t204415 = get(q2_86005, NM(495), SITE(129018)); add(t204415, Value(j_86011)); }))) & i32(255.0)), 4.0)); }), ({ Value t204417 = get(K2_86004, NM(502), SITE(129019)); add(t204417, Value(j_86011)); }), Value(0.84)})}; invoke(t204413, NM(1152), SITE(129020), t204414, uint32_t(4)); }); });
double b_86019 = (run9_86009 ? (0.03 * std::sin((u_86010 * 3.0))) : 0.0);
(void)({ const Value t204418 = P15_86016; ({ const Value t204419[] = {listed({listed({Value((-0.34)), Value((1.3 + b_86019))}), listed({Value(0.0), Value((1.18 + b_86019)), Value(0.34), Value((1.3 + b_86019))}), listed({Value(0.3), Value((0.82 + b_86019))}), listed({Value((-0.3)), Value((0.82 + b_86019))})}), ({ const Value t204420[] = {({ Value t204421 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t204421, Jmod(j_86011, 3.0)); })}; call(f3_86017, undefined, t204420, uint32_t(1)); })}; invoke(t204418, NM(747), SITE(129021), t204419, uint32_t(2)); }); });
if ((run9_86009 || !truthy(j_86011))) {
{
(void)({ const Value t204422 = P15_86016; ({ const Value t204423[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_86019))}), listed({Value(0.26), Value((1.08 + b_86019))}), listed({Value(0.16), Value((0.7 + b_86019))})})}), ({ const Value t204424[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_86017, undefined, t204424, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_86015))))}; invoke(t204422, NM(210), SITE(129022), t204423, uint32_t(3)); }); });
(void)({ const Value t204425 = P15_86016; ({ const Value t204426[] = {listed({listed({Value((-0.2)), Value((1.3 + b_86019))}), listed({Value((-0.2)), Value((1.92 + b_86019))}), listed({Value(0.12), Value((1.94 + b_86019))}), listed({Value(0.18), Value((1.3 + b_86019))})}), ({ const Value t204427[] = {({ Value t204429 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t204429, Jmod(double(i32(num(({ Value t204428 = get(q2_86005, NM(495), SITE(129023)); add(t204428, Value(j_86011)); }))) & i32(255.0)), 3.0)); })}; call(f3_86017, undefined, t204427, uint32_t(1)); })}; invoke(t204425, NM(562), SITE(129024), t204426, uint32_t(2)); }); });
(void)({ const Value t204430 = P15_86016; ({ const Value t204431[] = {Value(0.0), Value((2.1 + b_86019)), Value(0.13), ({ const Value t204432[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86017, undefined, t204432, uint32_t(1)); })}; invoke(t204430, NM(349), SITE(129025), t204431, uint32_t(4)); }); });
(void)({ const Value t204433 = P15_86016; ({ const Value t204434[] = {listed({listed({Value((-0.15)), Value((2.08 + b_86019))}), listed({Value((-0.13)), Value((2.28 + b_86019))}), listed({Value(0.13), Value((2.28 + b_86019))}), listed({Value(0.15), Value((2.1 + b_86019))})}), ({ const Value t204435[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_86017, undefined, t204435, uint32_t(1)); })}; invoke(t204433, NM(562), SITE(129026), t204434, uint32_t(2)); }); });
(void)({ const Value t204436 = P15_86016; ({ const Value t204437[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_86019))}), listed({Value(0.5), Value((1.5 + b_86019))})})}), ({ const Value t204438[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_86017, undefined, t204438, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_86015))))}; invoke(t204436, NM(210), SITE(129027), t204437, uint32_t(3)); }); });
}
}
(void)({ const Value t204439 = a2_86018; set(get(K2_86004, NM(186), SITE(129028)), NM(30), t204439, SITE(129029)); t204439; });
}
} }
return undefined;
}
// scooterpark 104885
Value w14181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86151 = c[0]; Value q2_86152 = c[1]; Value T6_86153 = c[2]; 
{ Box* j_86155 = box(Value(1.0));
for (bool t204823 = false;; t204823 = true) { if (t204823) { j_86155 = box(j_86155->v); (j_86155->v = Value((num(j_86155->v) - 1.0)));
 } if (!less(j_86155->v, Value(0.0), 3)) break;
{
const Value t204826 = listOf(({ const Value t204824[] = {K2_86151, get(q2_86152, NM(103), SITE(129289)), ({ Value t204825 = get(q2_86152, NM(493), SITE(129290)); add(t204825, Value((num(j_86155->v) * 1.9))); })}; call(G.foot4_3225, undefined, t204824, uint32_t(3)); })); Value x02_86156 = element(t204826, 0.0); Value y02_86157 = element(t204826, 1.0); Value m0_86158 = element(t204826, 2.0);
(void)({ const Value t204827[] = {K2_86151, glue({TX(12373), Value(Jround(num(get(q2_86152, NM(103), SITE(129291))))), TX(115), j_86155->v}), x02_86156, y02_86157, m0_86158, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w14182, "", 1, {T6_86153, Value(reinterpret_cast<uint64_t>(j_86155), 0), q2_86152}, 2)), Value(function(w14183, "", 0, {}, 2))}; call(G.kept8_2610, undefined, t204827, uint32_t(8)); });
}
} }
(void)({ const Value t204828 = K2_86151; ({ const Value t204829[] = {Value((num(get(q2_86152, NM(103), SITE(129292))) - 6.8)), get(q2_86152, NM(493), SITE(129293)), ({ Obj* t204830 = object(5); copyInto(t204830, ({ const Value t204831 = K2_86151; ({ const Value t204832[] = {get(q2_86152, NM(495), SITE(129294))}; invoke(t204831, NM(631), SITE(129295), t204832, uint32_t(1)); }); })); t204830->put(NM(460), TX(1666)); t204830->put(NM(370), Value(1.0)); t204830->put(NM(297), Value(1.0)); t204830->put(NM(469), TX(13186)); Value{t204830}; })}; invoke(t204828, NM(505), SITE(129296), t204829, uint32_t(3)); }); });
Value P15_86154 = ({ const Value t204833[] = {K2_86151, Value(({ Value t204834 = get(T6_86153, NM(7), SITE(129297)); (num(t204834) - (7.6 * num(get(T6_86153, NM(302), SITE(129298))))); })), get(T6_86153, NM(8), SITE(129299)), get(T6_86153, NM(302), SITE(129300)), get(T6_86153, NM(190), SITE(129301))}; call(G.pen5_3174, undefined, t204833, uint32_t(5)); });
(void)({ const Value t204835 = P15_86154; ({ const Value t204836[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T6_86153, NM(190), SITE(129302)), Value(1.2)}; invoke(t204835, NM(210), SITE(129303), t204836, uint32_t(3)); }); });
(void)({ const Value t204837 = P15_86154; ({ const Value t204838[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t204839 = T6_86153; ({ const Value t204840[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t204839, NM(204), SITE(129304), t204840, uint32_t(1)); }); })}; invoke(t204837, NM(562), SITE(129305), t204838, uint32_t(2)); }); });
return undefined;
}
// seafort 106087
Value w14271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86769 = c[0]; Value i_86770 = c[1]; Value T6_86771 = c[2]; 
Value P15_86772 = ({ const Value t206555[] = {K2_86769, i_86770, T6_86771}; call(G.PT2_3291, undefined, t206555, uint32_t(3)); }); Value st6_86773 = ({ const Value t206556 = T6_86771; ({ const Value t206557[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t206556, NM(559), SITE(130275), t206557, uint32_t(1)); }); }); Value dk_86774 = ({ const Value t206558 = T6_86771; ({ const Value t206559[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t206558, NM(559), SITE(130276), t206559, uint32_t(1)); }); });
(void)({ const Value t206560 = P15_86772; ({ const Value t206561[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st6_86773}; invoke(t206560, NM(476), SITE(130277), t206561, uint32_t(5)); }); });

(void)f14272((-26.0), Value(26.0), Value(9.0), st6_86773, P15_86772);
for (Walk t206562(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t206562.next();) { const Value t206563 = listOf(t206562.now()); Value a2_86781 = element(t206563, 0.0); Value w_86782 = element(t206563, 1.0); Value h4_86783 = element(t206563, 2.0);
{
(void)({ const Value t206564 = P15_86772; ({ const Value t206565[] = {listed({listed({Value(((num(a2_86781) - num(w_86782)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_86781) - num(w_86782))), h4_86783}), listed({add(a2_86781, w_86782), h4_86783}), listed({add(add(a2_86781, w_86782), Value(0.5)), Value((-1.4))})}), dk_86774}; invoke(t206564, NM(562), SITE(130278), t206565, uint32_t(2)); }); });
(void)({ double t206566 = (num(a2_86781) - num(w_86782)); f14272(t206566, add(a2_86781, w_86782), h4_86783, dk_86774, P15_86772); });
(void)({ const Value t206567 = P15_86772; ({ const Value t206568[] = {Value((num(a2_86781) - 0.3)), Value((num(h4_86783) * 0.6)), Value(0.6), Value(1.4), ({ const Value t206569[] = {K2_86769, Value(0.5)}; call(G.shade8_3292, undefined, t206569, uint32_t(2)); })}; invoke(t206567, NM(476), SITE(130279), t206568, uint32_t(5)); }); });
}
}
(void)({ const Value t206570 = P15_86772; ({ const Value t206571[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t206572 = T6_86771; ({ const Value t206573[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t206572, NM(559), SITE(130280), t206573, uint32_t(1)); }); })}; invoke(t206570, NM(747), SITE(130281), t206571, uint32_t(2)); }); });
(void)({ const Value t206574 = P15_86772; ({ const Value t206575[] = {({ const Value t206576[] = {get(i_86770, NM(492), SITE(130282)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t206576, uint32_t(7)); }), ({ const Value t206577 = T6_86771; ({ const Value t206578[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t206577, NM(559), SITE(130283), t206578, uint32_t(1)); }); }), Value(false)}; invoke(t206574, NM(562), SITE(130284), t206575, uint32_t(3)); }); });
if (less(get(get(K2_86769, NM(207), SITE(130285)), NM(65), SITE(130286)), Value(0.01), 1)) {
(void)({ const Value t206579[] = {K2_86769, P15_86772, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_3289, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206579, uint32_t(6)); });
}
for (Walk t206580(listed({Value((-17.0)), Value(12.0)})); t206580.next();) { Value a2_86784 = t206580.now();
(void)({ Value t206583 = add(get(i_86770, NM(103), SITE(130287)), a2_86784); double t206584 = (num(get(i_86770, NM(493), SITE(130288))) - 0.3); double t206585 = double(i32(num(a2_86784)) & i32(7.0)); Value t206586 = get(T6_86771, NM(559), SITE(130289)); Value t206587 = ({ 0.0; undefined; }); f2980(K2_86769, TX(2239), t206583, Value(t206584), Value(9.0), Value(t206585), t206586, t206587, ({ const Value t206581 = P15_86772; ({ const Value t206582[] = {Value(0.0)}; invoke(t206581, NM(560), SITE(130290), t206582, uint32_t(1)); }); })); });
}
return undefined;
}
// berghouse 106176
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86834 = c[0]; Value i_86835 = c[1]; Value T6_86836 = c[2]; 
Value P15_86837 = ({ const Value t206777[] = {K2_86834, T6_86836, ({ const Value t206778[] = {T6_86836}; call(G.flip2_3293, undefined, t206778, uint32_t(1)); })}; call(G.P02_3290, undefined, t206777, uint32_t(3)); }); const Value t206779 = T6_86836; needObject(t206779); Value r4_86838 = get(t206779, NM(61), SITE(130402)); Value st6_86839 = ({ const Value t206780 = T6_86836; ({ const Value t206781[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t206780, NM(559), SITE(130403), t206781, uint32_t(1)); }); }); Value roof6_86840 = ({ const Value t206782 = T6_86836; ({ const Value t206783[] = {({ Value t206785 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t206785, double(i32((num(({ const Value t206784[] = {Value(2.0)}; call(r4_86838, undefined, t206784, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t206782, NM(559), SITE(130404), t206783, uint32_t(1)); }); });
(void)({ const Value t206786 = P15_86837; ({ const Value t206787[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st6_86839}; invoke(t206786, NM(476), SITE(130405), t206787, uint32_t(5)); }); });
(void)({ const Value t206788 = P15_86837; ({ const Value t206789[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof6_86840}; invoke(t206788, NM(562), SITE(130406), t206789, uint32_t(2)); }); });
for (Walk t206790(listed({Value((-7.5)), Value(7.5)})); t206790.next();) { Value a2_86841 = t206790.now();
{
(void)({ const Value t206791 = P15_86837; ({ const Value t206792[] = {listed({listed({Value((num(a2_86841) - 3.0)), Value(0.0)}), listed({Value((num(a2_86841) - 3.0)), Value(3.6)}), listed({a2_86841, Value(6.6)}), listed({add(a2_86841, Value(3.0)), Value(3.6)}), listed({add(a2_86841, Value(3.0)), Value(0.0)})}), st6_86839}; invoke(t206791, NM(562), SITE(130407), t206792, uint32_t(2)); }); });
(void)({ const Value t206793 = P15_86837; ({ const Value t206794[] = {listed({listed({listed({Value((num(a2_86841) - 3.5)), Value(3.2)}), listed({a2_86841, Value(6.9)}), listed({add(a2_86841, Value(3.5)), Value(3.2)})})}), roof6_86840, Value(Jmax(1.4, (0.4 * num(get(T6_86836, NM(302), SITE(130408))))))}; invoke(t206793, NM(210), SITE(130409), t206794, uint32_t(3)); }); });
(void)({ const Value t206795 = P15_86837; ({ const Value t206796[] = {Value((num(a2_86841) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t206797[] = {K2_86834, ({ const Value t206798[] = {add(a2_86841, Value(20.0))}; call(r4_86838, undefined, t206798, uint32_t(1)); })}; call(G.pane7_3173, undefined, t206797, uint32_t(2)); })}; invoke(t206795, NM(476), SITE(130410), t206796, uint32_t(5)); }); });
}
}
(void)({ const Value t206799 = P15_86837; ({ const Value t206800[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof6_86840}; invoke(t206799, NM(562), SITE(130411), t206800, uint32_t(2)); }); });
(void)({ const Value t206801 = P15_86837; ({ const Value t206802[] = {({ const Value t206803 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t206804[] = {Value(function(w14282, "", 1, {}, 2))}; invoke(t206803, NM(16), SITE(130412), t206804, uint32_t(1)); }); }), ({ const Value t206805 = T6_86836; ({ const Value t206806[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t206805, NM(559), SITE(130413), t206806, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_86836, NM(302), SITE(130414))))))}; invoke(t206801, NM(210), SITE(130415), t206802, uint32_t(3)); }); });
(void)({ const Value t206807 = P15_86837; ({ const Value t206808[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t206809 = T6_86836; ({ const Value t206810[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t206809, NM(559), SITE(130416), t206810, uint32_t(1)); }); })}; invoke(t206807, NM(476), SITE(130417), t206808, uint32_t(5)); }); });
(void)({ const Value t206811 = P15_86837; ({ const Value t206812[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t206813[] = {K2_86834, ({ const Value t206814[] = {Value(5.0)}; call(r4_86838, undefined, t206814, uint32_t(1)); })}; call(G.pane7_3173, undefined, t206813, uint32_t(2)); })}; invoke(t206811, NM(476), SITE(130418), t206812, uint32_t(5)); }); });
(void)({ const Value t206815 = P15_86837; ({ const Value t206816[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st6_86839}; invoke(t206815, NM(476), SITE(130419), t206816, uint32_t(5)); }); });
(void)({ const Value t206817[] = {K2_86834, P15_86837, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_3093, undefined, t206817, uint32_t(6)); });
for (Walk t206818(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t206818.next();) { Value a2_86843 = t206818.now();
(void)({ Value t206821 = ({ Value t206819 = get(i_86835, NM(103), SITE(130420)); add(t206819, Value((num(get(P15_86837, NM(370), SITE(130421))) * num(a2_86843)))); }); Value t206822 = add(get(i_86835, NM(493), SITE(130422)), Value(1.0)); double t206823 = (12.0 + (3.0 * num(({ const Value t206820[] = {add(a2_86843, Value(60.0))}; call(r4_86838, undefined, t206820, uint32_t(1)); })))); double t206824 = double(i32(num(a2_86843)) & i32(7.0)); f2980(K2_86834, TX(13083), t206821, t206822, Value(t206823), Value(t206824), get(T6_86836, NM(559), SITE(130423)), undefined, undefined); });
}
if (less(get(get(K2_86834, NM(207), SITE(130424)), NM(65), SITE(130425)), Value(0.01), 1)) {
(void)({ const Value t206825[] = {K2_86834, P15_86837, listed({listed({Value(0.0), Value(2.7)})}), G.WARM17_3286, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206825, uint32_t(6)); });
}
return undefined;
}
// function 108210
Value w14447(const Call& c) { (void)c;     Value __87452 = c[0]; Value e_87453 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_87453) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_87453) * 2.0))), Value(2.2)})});
}
// day12 108297
Value w14458(const Call& c) { (void)c;     Value e_87501 = c[0]; 
return Value(less(get(e_87501, NM(65), SITE(131326)), Value(0.6), 0));
}
// function 109142
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value K0_87610 = c[0]; 
Value K2_87611 = ({ const Value t208454[] = {K0_87610}; call(G.onPavement_3141, undefined, t208454, uint32_t(1)); }); Value t_87612 = ({ const Value t208455 = get(K2_87611, NM(450), SITE(131346)); ({ const Value t208456[] = {Value(function(w14507, "", 1, {K2_87611}, 2))}; invoke(t208455, NM(208), SITE(131347), t208456, uint32_t(1)); }); }); Value look7_87613 = ({ const Value t208461 = t_87612; !truthy(t208461) ? t208461 : get(({ Value t208460 = get(K2_87611, NM(646), SITE(131348)); element(t208460, get(({ const Value t208457 = get(K2_87611, NM(500), SITE(131349)); ({ const Value t208458[] = {Value((num(({ Value t208459 = get(t_87612, NM(103), SITE(131350)); add(t208459, get(t_87612, NM(101), SITE(131351))); })) / 2.0))}; invoke(t208457, NM(480), SITE(131352), t208458, uint32_t(1)); }); }), NM(199), SITE(131353))); }), NM(256), SITE(131354)); });
if ((equal(look7_87613, TX(2178)) || equal(look7_87613, TX(13219)))) {
(void)({ const Value t208462[] = {K2_87611, look7_87613}; call(G.fronts10_3374, undefined, t208462, uint32_t(2)); });
} else {
(void)({ const Value t208463 = G.more4_3280; ({ const Value t208464[] = {K2_87611}; invoke(t208463, NM(1483), SITE(131355), t208464, uint32_t(1)); }); });
}
return undefined;
}
// dolphins 110732
Value w14635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88502 = c[0]; Value q2_88503 = c[1]; Value T6_88504 = c[2]; 
{ double j_88505 = 0.0;
for (; (j_88505 < 4.0); (j_88505 = (j_88505 + 1.0))) {
{
Value t0_88506 = ({ Value t211144 = ({ double t211143 = (num(get(K2_88502, NM(502), SITE(132926))) * 0.3); add(Value(t211143), ({ const Value t211141 = T6_88504; ({ const Value t211142[] = {Value(j_88505)}; invoke(t211141, NM(61), SITE(132927), t211142, uint32_t(1)); }); })); }); add(t211144, Value((j_88505 * 0.11))); }); double t_88507 = Jmod(num(t0_88506), 1.0); Value X_88508 = ({ Value t211147 = ({ Value t211146 = get(q2_88503, NM(103), SITE(132928)); add(t211146, element(({ const Value t211145[] = {Value((std::floor(num(t0_88506)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_3453, undefined, t211145, uint32_t(3)); }), 0.0)); }); add(t211147, Value((j_88505 * 4.0))); }); Value z_88509 = ({ Value t211148 = get(q2_88503, NM(493), SITE(132929)); add(t211148, Value((j_88505 * 3.0))); }); double m3_88510 = ({ Value t211149 = get(K2_88502, NM(116), SITE(132930)); (num(t211149) / num(add(z_88509, get(K2_88502, NM(587), SITE(132931))))); }); double u_88511 = (t_88507 / 0.34);
if ((u_88511 > 1.0)) {
{
continue;
}
}
double h4_88512 = ((std::sin((M_PI * u_88511)) * 1.5) - 0.4); double a2_88513 = (std::cos((M_PI * u_88511)) * 0.7); const Value t211150 = K2_88502; needObject(t211150); Value c2_88514 = get(t211150, NM(186), SITE(132932));
Value x_88515 = ({ const Value t211151 = K2_88502; ({ const Value t211152[] = {add(X_88508, Value((u_88511 * 4.0))), z_88509}; invoke(t211151, NM(592), SITE(132933), t211152, uint32_t(2)); }); }); Value y02_88516 = ({ const Value t211153 = K2_88502; ({ const Value t211154[] = {Value(0.0), z_88509}; invoke(t211153, NM(593), SITE(132934), t211154, uint32_t(2)); }); });
(void)({ const Value t211155 = c2_88514; invoke(t211155, NM(35), SITE(132935), nullptr, uint32_t(0)); });
(void)({ const Value t211156 = c2_88514; invoke(t211156, NM(119), SITE(132936), nullptr, uint32_t(0)); });
(void)({ const Value t211157 = c2_88514; ({ const Value t211158[] = {Value((num(x_88515) - (5.0 * m3_88510))), Value((num(y02_88516) - (5.0 * m3_88510))), Value((10.0 * m3_88510)), Value((5.0 * m3_88510))}; invoke(t211157, NM(120), SITE(132937), t211158, uint32_t(4)); }); });
(void)({ const Value t211159 = c2_88514; invoke(t211159, NM(121), SITE(132938), nullptr, uint32_t(0)); });
(void)({ const Value t211160 = c2_88514; ({ const Value t211161[] = {x_88515, Value((num(y02_88516) - (h4_88512 * m3_88510)))}; invoke(t211160, NM(187), SITE(132939), t211161, uint32_t(2)); }); });
(void)({ const Value t211162 = c2_88514; ({ const Value t211163[] = {Value((-a2_88513))}; invoke(t211162, NM(279), SITE(132940), t211163, uint32_t(1)); }); });
Value P15_88517 = ({ const Value t211164[] = {K2_88502, Value(0.0), Value(0.0), Value((m3_88510 * 1.15)), get(T6_88504, NM(190), SITE(132941))}; call(G.pen5_3174, undefined, t211164, uint32_t(5)); });
(void)({ const double t211165 = 0.8; set(c2_88514, NM(290), Value(t211165), SITE(132942)); t211165; });
(void)({ const Value t211166 = P15_88517; ({ const Value t211167[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t211168 = T6_88504; ({ const Value t211169[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t211168, NM(204), SITE(132943), t211169, uint32_t(1)); }); })}; invoke(t211166, NM(747), SITE(132944), t211167, uint32_t(2)); }); });
(void)({ const Value t211170 = c2_88514; invoke(t211170, NM(40), SITE(132945), nullptr, uint32_t(0)); });
(void)({ Value t211174 = get(K2_88502, NM(186), SITE(132949)); ({ const Value t211173 = ({ const Value t211171 = K2_88502; ({ const Value t211172[] = {G.WHITE17_3410, Value(((0.5 * num(get(get(K2_88502, NM(207), SITE(132946)), NM(576), SITE(132947)))) * (1.0 - (std::fabs((u_88511 - 0.5)) * 1.4))))}; invoke(t211171, NM(555), SITE(132948), t211172, uint32_t(2)); }); }); set(t211174, NM(27), t211173, SITE(132950)); t211173; }); });
(void)({ const Value t211175 = get(K2_88502, NM(186), SITE(132951)); ({ const Value t211176[] = {Value((num(x_88515) - (1.2 * m3_88510))), Value((num(y02_88516) - 1.0)), Value((2.4 * m3_88510)), Value(1.4)}; invoke(t211175, NM(46), SITE(132952), t211176, uint32_t(4)); }); });
}
} }
return undefined;
}
// pinkbird 110830
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88596 = c[0]; Value q2_88597 = c[1]; Value T6_88598 = c[2]; 
Value P15_88599 = ({ const Value t211351[] = {K2_88596, T6_88598}; call(G.small6_3422, undefined, t211351, uint32_t(2)); });
for (Walk t211352(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t211352.next();) { const Value t211353 = listOf(t211352.now()); Value a2_88600 = element(t211353, 0.0); Value d_88601 = element(t211353, 1.0);
{
(void)({ const Value t211354 = P15_88599; ({ const Value t211355[] = {listed({listed({listed({a2_88600, Value(0.0)}), listed({a2_88600, Value(0.55)})}), listed({listed({add(a2_88600, Value((0.08 * num(d_88601)))), Value(0.0)}), listed({add(a2_88600, Value((0.08 * num(d_88601)))), Value(0.55)})})}), get(T6_88598, NM(190), SITE(133094)), Value(0.9)}; invoke(t211354, NM(210), SITE(133095), t211355, uint32_t(3)); }); });
(void)({ const Value t211356 = P15_88599; ({ const Value t211357[] = {listed({listed({Value((num(a2_88600) - (0.36 * num(d_88601)))), Value(0.72)}), listed({Value((num(a2_88600) - (0.1 * num(d_88601)))), Value(0.45), add(a2_88600, Value((0.2 * num(d_88601)))), Value(0.58)}), listed({add(a2_88600, Value((0.32 * num(d_88601)))), Value(0.8), add(a2_88600, Value((0.16 * num(d_88601)))), Value(0.98)}), listed({add(a2_88600, Value((0.06 * num(d_88601)))), Value(1.14), add(a2_88600, Value((0.24 * num(d_88601)))), Value(1.16)}), listed({add(a2_88600, Value((0.4 * num(d_88601)))), Value(1.12), add(a2_88600, Value((0.36 * num(d_88601)))), Value(0.98)}), listed({add(a2_88600, Value((0.3 * num(d_88601)))), Value(1.28), add(a2_88600, Value((0.12 * num(d_88601)))), Value(1.24)}), listed({Value((num(a2_88600) - (0.04 * num(d_88601)))), Value(1.12), add(a2_88600, Value((0.1 * num(d_88601)))), Value(0.9)}), listed({a2_88600, Value(0.84), Value((num(a2_88600) - (0.36 * num(d_88601)))), Value(0.72)})}), ({ const Value t211358 = T6_88598; ({ const Value t211359[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t211358, NM(204), SITE(133096), t211359, uint32_t(1)); }); })}; invoke(t211356, NM(747), SITE(133097), t211357, uint32_t(2)); }); });
}
}
return undefined;
}
// gatoreyes 110996
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88721 = c[0]; Value q2_88722 = c[1]; Value T6_88723 = c[2]; 
const Value t211744 = K2_88721; needObject(t211744); Value c2_88724 = get(t211744, NM(186), SITE(133361)); Value css12_88725 = get(t211744, NM(555), SITE(133362)); Value L5_88726 = get(t211744, NM(207), SITE(133363)); Value lev_88727 = ({ const Value t211745[] = {K2_88721, get(q2_88722, NM(103), SITE(133364))}; call(G.lev__3460, undefined, t211745, uint32_t(2)); }); double a2_88728 = ({ Value t211748 = ({ const Value t211746[] = {get(L5_88726, NM(65), SITE(133365)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t211746, uint32_t(3)); }); (num(t211748) * ((std::fabs(({ Value t211747 = get(K2_88721, NM(103), SITE(133366)); (num(t211747) - num(get(q2_88722, NM(103), SITE(133367)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_88728 < 0.02)) {
return undefined;
}
{ double j_88729 = 0.0;
for (; (j_88729 < 5.0); (j_88729 = (j_88729 + 1.0))) {
{
double z_88730 = (num(({ Value t211750 = get(q2_88722, NM(493), SITE(133368)); add(t211750, Value((2.0 * j_88729))); })) - 4.0); double X_88731 = ({ double t211753 = (num(get(q2_88722, NM(103), SITE(133369))) - 10.0); (t211753 + (22.0 * num(({ const Value t211751 = T6_88723; ({ const Value t211752[] = {Value(j_88729)}; invoke(t211751, NM(61), SITE(133370), t211752, uint32_t(1)); }); })))); }); double m3_88732 = ({ Value t211754 = get(K2_88721, NM(116), SITE(133371)); (num(t211754) / num(add(Value(z_88730), get(K2_88721, NM(587), SITE(133372))))); }); Value x_88733 = ({ const Value t211755 = K2_88721; ({ const Value t211756[] = {Value(X_88731), Value(z_88730)}; invoke(t211755, NM(592), SITE(133373), t211756, uint32_t(2)); }); }); double y_88734 = (num(({ const Value t211757 = K2_88721; ({ const Value t211758[] = {lev_88727, Value(z_88730)}; invoke(t211757, NM(593), SITE(133374), t211758, uint32_t(2)); }); })) - (0.14 * m3_88732)); double dim15_88735 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t211759 = (num(get(K2_88721, NM(502), SITE(133375))) * 0.23); (t211759 + (j_88729 * 1.9)); }))) * 6.0))));
for (Walk t211760(listed({Value((-0.13)), Value(0.13)})); t211760.next();) { Value d_88736 = t211760.now();
{
(void)({ const Value t211762 = ({ const Value t211761[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_88728 * dim15_88735))}; call(css12_88725, undefined, t211761, uint32_t(2)); }); set(c2_88724, NM(27), t211762, SITE(133376)); t211762; });
(void)({ const Value t211763 = c2_88724; invoke(t211763, NM(119), SITE(133377), nullptr, uint32_t(0)); });
(void)({ const Value t211764 = c2_88724; ({ const Value t211765[] = {add(x_88733, Value(((num(d_88736) * m3_88732) * 1.4))), Value(y_88734), Value(Jmax(1.0, (0.06 * m3_88732))), Value(0.0), Value(G.TAU44_3409)}; invoke(t211764, NM(275), SITE(133378), t211765, uint32_t(5)); }); });
(void)({ const Value t211766 = c2_88724; invoke(t211766, NM(204), SITE(133379), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// share6 111676
Value w14732(const Call& c) { (void)c;     Value K2_89067 = c[0]; Value X_89068 = c[1]; Value k_89069 = c[2]; 
return ({ const Value t212608 = get(K2_89067, NM(500), SITE(133913)); ({ const Value t212609[] = {X_89068, Value(function(w14733, "", 1, {k_89069}, 2))}; invoke(t212608, NM(267), SITE(133914), t212609, uint32_t(2)); }); });
}
// axle 113050
Value f14816(Value x_89702, double k_89703, Value P15_89694, double y_89698, Value mat5_89695) { if (missing(k_89703)) k_89703 = 0.46; 
(void)({ const Value t214675 = P15_89694; ({ const Value t214676[] = {x_89702, Value(((y_89698 + k_89703) - 0.1)), Value(k_89703), ({ const Value t214677[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_89695, undefined, t214677, uint32_t(1)); })}; invoke(t214675, NM(349), SITE(135001), t214676, uint32_t(4)); }); });
return undefined;
}
// harvesters 113075
Value w14817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89710 = c[0]; Value i_89711 = c[1]; Value T6_89712 = c[2]; 
Value P15_89713 = ({ const Value t214678[] = {K2_89710, T6_89712}; call(G.P04_3484, undefined, t214678, uint32_t(2)); }); const Value t214679 = T6_89712; needObject(t214679); Value mat5_89714 = get(t214679, NM(559), SITE(135002)); Value r4_89715 = get(t214679, NM(61), SITE(135003));
(void)({ const Value t214680 = P15_89713; ({ const Value t214681[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t214682[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_89714, undefined, t214682, uint32_t(1)); })}; invoke(t214680, NM(476), SITE(135004), t214681, uint32_t(5)); }); });
(void)({ const Value t214683 = P15_89713; ({ const Value t214684[] = {listed({({ const Value t214685 = global(NM(122), SITE(135005)); ({ const Value t214686[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14818, "", 2, {}, 2))}; invoke(t214685, NM(123), SITE(135006), t214686, uint32_t(2)); }); })}), ({ const Value t214687[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_89714, undefined, t214687, uint32_t(1)); }), Value(1.4)}; invoke(t214683, NM(210), SITE(135007), t214684, uint32_t(3)); }); });
(void)({ const Value t214688 = P15_89713; ({ const Value t214689[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t214690[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_89714, undefined, t214690, uint32_t(1)); }), Value(false)}; invoke(t214688, NM(562), SITE(135008), t214689, uint32_t(3)); }); });
double u_89716 = (8.0 + (5.0 * std::sin((num(get(K2_89710, NM(502), SITE(135009))) * 0.05))));
(void)({ const Value t214691 = P15_89713; ({ const Value t214692[] = {Value((u_89716 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t214693[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_89714, undefined, t214693, uint32_t(1)); })}; invoke(t214691, NM(476), SITE(135010), t214692, uint32_t(5)); }); });
(void)({ const Value t214694 = P15_89713; ({ const Value t214695[] = {Value((u_89716 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t214696[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_89714, undefined, t214696, uint32_t(1)); })}; invoke(t214694, NM(476), SITE(135011), t214695, uint32_t(5)); }); });
(void)({ const Value t214697 = P15_89713; ({ const Value t214698[] = {Value((u_89716 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t214699[] = {K2_89710, Value(0.3)}; call(G.glass2_3492, undefined, t214699, uint32_t(2)); })}; invoke(t214697, NM(476), SITE(135012), t214698, uint32_t(5)); }); });
(void)({ const Value t214700 = P15_89713; ({ const Value t214701[] = {listed({listed({Value((u_89716 + 4.0)), Value(0.6)}), listed({Value((u_89716 + 6.6)), Value(0.1)}), listed({Value((u_89716 + 6.2)), Value(2.6)}), listed({Value((u_89716 + 4.0)), Value(3.2)})}), ({ const Value t214702[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_89714, undefined, t214702, uint32_t(1)); })}; invoke(t214700, NM(562), SITE(135013), t214701, uint32_t(2)); }); });
(void)({ const Value t214703 = P15_89713; ({ const Value t214704[] = {listed({listed({listed({Value((u_89716 - 3.6)), Value(3.0)}), listed({Value((u_89716 - 9.0)), Value(5.4)})})}), ({ const Value t214705[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_89714, undefined, t214705, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89713, NM(302), SITE(135014))))))}; invoke(t214703, NM(210), SITE(135015), t214704, uint32_t(3)); }); });
(void)({ const Value t214706 = P15_89713; ({ const Value t214707[] = {Value((u_89716 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t214708[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_89714, undefined, t214708, uint32_t(1)); })}; invoke(t214706, NM(476), SITE(135016), t214707, uint32_t(5)); }); });
Value s2_89717 = ({ const bool t214711 = less(({ const Value t214709[] = {K2_89710}; call(G.season2_3488, undefined, t214709, uint32_t(1)); }), Value(0.2), 1); !t214711 ? Value(t214711) : ({ const Value t214710[] = {K2_89710}; call(G.day13_3489, undefined, t214710, uint32_t(1)); }); });
for (Walk t214712(listed({listed({Value((u_89716 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_89716 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t214712.next();) { const Value t214713 = listOf(t214712.now()); Value a2_89720 = element(t214713, 0.0); Value q2_89721 = element(t214713, 1.0);
{
(void)({ const Value t214714 = P15_89713; ({ const Value t214715[] = {Value((num(a2_89720) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t214716[] = {q2_89721}; call(mat5_89714, undefined, t214716, uint32_t(1)); })}; invoke(t214714, NM(476), SITE(135017), t214715, uint32_t(5)); }); });
(void)({ const Value t214717 = P15_89713; ({ const Value t214718[] = {listed({listed({Value((num(a2_89720) - 3.8)), Value(3.5)}), listed({a2_89720, Value(4.4)}), listed({add(a2_89720, Value(3.8)), Value(3.5)})}), ({ const Value t214719[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_89714, undefined, t214719, uint32_t(1)); })}; invoke(t214717, NM(562), SITE(135018), t214718, uint32_t(2)); }); });
for (Walk t214720(listed({Value((-2.0)), Value(2.0)})); t214720.next();) { Value x_89722 = t214720.now();
(void)({ const Value t214721 = P15_89713; ({ const Value t214722[] = {add(a2_89720, x_89722), Value(0.8), Value(0.8), ({ const Value t214723[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_89714, undefined, t214723, uint32_t(1)); })}; invoke(t214721, NM(349), SITE(135019), t214722, uint32_t(4)); }); });
}
}
}
if (truthy(s2_89717)) {
{
{ double e_89723 = 0.0;
for (; (e_89723 < 8.0); (e_89723 = (e_89723 + 1.0))) {
{
Value v_89724 = ({ Value t214725 = get(K2_89710, NM(502), SITE(135020)); f417(t214725, 1.6, e_89723, Value(8.0), undefined); });
(void)({ const Value t214726 = P15_89713; ({ const Value t214727[] = {Value(((u_89716 - 9.0) - (num(v_89724) * 2.0))), Value((5.4 - ((num(v_89724) * num(v_89724)) * 1.6))), Value(0.12), ({ const Value t214728[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_89714, undefined, t214728, uint32_t(1)); }), Value(false)}; invoke(t214726, NM(349), SITE(135021), t214727, uint32_t(5)); }); });
}
} }
{ double e_89725 = 0.0;
for (; (e_89725 < 4.0); (e_89725 = (e_89725 + 1.0))) {
(void)({ Value t214739 = get(K2_89710, NM(186), SITE(135022)); Value t214740 = ({ const Value t214730 = P15_89713; ({ const Value t214731[] = {Value(((u_89716 + 2.0) - (e_89725 * 3.0)))}; invoke(t214730, NM(477), SITE(135023), t214731, uint32_t(1)); }); }); Value t214741 = ({ const Value t214732 = P15_89713; ({ const Value t214733[] = {Value((1.6 + (e_89725 * 0.4)))}; invoke(t214732, NM(560), SITE(135024), t214733, uint32_t(1)); }); }); double t214742 = ({ double t214734 = (1.4 + (0.5 * e_89725)); (t214734 * num(get(P15_89713, NM(302), SITE(135025)))); }); Value t214743 = ({ const Value t214735 = K2_89710; ({ const Value t214736[] = {({ const Value t214737 = get(K2_89710, NM(207), SITE(135026)); ({ const Value t214738[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t214737, NM(193), SITE(135027), t214738, uint32_t(1)); }); }), get(get(K2_89710, NM(207), SITE(135028)), NM(579), SITE(135029)), Value(0.3)}; invoke(t214735, NM(556), SITE(135030), t214736, uint32_t(3)); }); }); f425(t214739, t214740, t214741, t214742, t214743, Value(0.16), Value(e_89725)); });
} }
}
}
{ double e_89726 = 0.0;
for (; (e_89726 < 7.0); (e_89726 = (e_89726 + 1.0))) {
(void)({ const Value t214745 = K2_89710; ({ const Value t214746[] = {TX(13142), Value(({ double t214749 = ({ double t214747 = (num(get(i_89711, NM(103), SITE(135031))) - 30.0); (t214747 + (e_89726 * 4.4)); }); (t214749 + (2.0 * num(({ const Value t214748[] = {Value(e_89726)}; call(r4_89715, undefined, t214748, uint32_t(1)); })))); })), Value(({ Value t214751 = get(i_89711, NM(493), SITE(135032)); (num(t214751) - (2.0 * num(({ const Value t214750[] = {Value((e_89726 + 9.0))}; call(r4_89715, undefined, t214750, uint32_t(1)); })))); })), made(SHAPE(1931), {Value((less(({ const Value t214752[] = {Value((e_89726 + 20.0))}; call(r4_89715, undefined, t214752, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13439)})}; invoke(t214745, NM(1152), SITE(135033), t214746, uint32_t(4)); }); });
} }
(void)({ const Value t214753 = K2_89710; ({ const Value t214754[] = {made(SHAPE(520), {TX(180), Value((num(add(get(i_89711, NM(103), SITE(135034)), Value(u_89716))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1443), Value(0.0), Value(1.0), Value(!truthy(s2_89717))}), Value((num(get(i_89711, NM(493), SITE(135035))) - 1.0)), Value(function(w14819, "", 1, {K2_89710, i_89711}, 2))}; invoke(t214753, NM(1596), SITE(135036), t214754, uint32_t(3)); }); });
return undefined;
}
// paddleboards 113463
Value w14860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89982 = c[0]; Value q2_89983 = c[1]; Value T6_89984 = c[2]; 
Value f3_89985 = get(T6_89984, NM(204), SITE(135477));
{ double e_89986 = 0.0;
for (; (e_89986 < 3.0); (e_89986 = (e_89986 + 1.0))) {
{
Value z_89987 = ({ Value t215559 = get(q2_89983, NM(493), SITE(135478)); add(t215559, Value((e_89986 * 9.0))); }); Value X_89988 = ({ Value t215565 = ({ Value t215564 = get(q2_89983, NM(103), SITE(135479)); add(t215564, element(({ const Value t215560[] = {({ Value t215563 = get(K2_89982, NM(502), SITE(135480)); add(t215563, Value((num(({ const Value t215561 = T6_89984; ({ const Value t215562[] = {Value(e_89986)}; invoke(t215561, NM(61), SITE(135481), t215562, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3453, undefined, t215560, uint32_t(3)); }), 0.0)); }); add(t215565, Value((e_89986 * 5.0))); }); Value dir_89989 = element(({ const Value t215566[] = {({ Value t215569 = get(K2_89982, NM(502), SITE(135482)); add(t215569, Value((num(({ const Value t215567 = T6_89984; ({ const Value t215568[] = {Value(e_89986)}; invoke(t215567, NM(61), SITE(135483), t215568, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3453, undefined, t215566, uint32_t(3)); }), 1.0);
if (less(({ const Value t215570 = get(K2_89982, NM(104), SITE(135484)); ({ const Value t215571[] = {X_89988, z_89987}; invoke(t215570, NM(81), SITE(135485), t215571, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_89990 = ({ const Value t215572[] = {K2_89982, ({ const Value t215573 = K2_89982; ({ const Value t215574[] = {X_89988, z_89987}; invoke(t215573, NM(592), SITE(135486), t215574, uint32_t(2)); }); }), ({ const Value t215575 = K2_89982; ({ const Value t215576[] = {Value(0.0), z_89987}; invoke(t215575, NM(593), SITE(135487), t215576, uint32_t(2)); }); }), Value(({ Value t215577 = get(K2_89982, NM(116), SITE(135488)); (num(t215577) / num(add(z_89987, get(K2_89982, NM(587), SITE(135489))))); })), get(T6_89984, NM(190), SITE(135490)), dir_89989}; call(G.pen5_3174, undefined, t215572, uint32_t(6)); }); double s2_89991 = std::sin(({ double t215578 = (num(get(K2_89982, NM(502), SITE(135491))) * 1.6); (t215578 + e_89986); })); Value sk_89992 = ({ const Value t215579[] = {({ Value t215580 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t215580, e_89986); })}; call(f3_89985, undefined, t215579, uint32_t(1)); });
(void)({ const Value t215581 = P15_89990; ({ const Value t215582[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t215583[] = {({ Value t215584 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t215584, e_89986); })}; call(f3_89985, undefined, t215583, uint32_t(1)); })}; invoke(t215581, NM(747), SITE(135492), t215582, uint32_t(2)); }); });
(void)({ const Value t215585 = P15_89990; ({ const Value t215586[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_89992, Value(Jmax(1.3, (0.14 * num(get(P15_89990, NM(302), SITE(135493))))))}; invoke(t215585, NM(210), SITE(135494), t215586, uint32_t(3)); }); });
(void)({ const Value t215587 = P15_89990; ({ const Value t215588[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t215589[] = {({ Value t215591 = G.SHADE_3417; element(t215591, Jmod(double(i32(num(({ Value t215590 = get(q2_89983, NM(495), SITE(135495)); add(t215590, Value(e_89986)); }))) & i32(1023.0)), 6.0)); })}; call(f3_89985, undefined, t215589, uint32_t(1)); }), Value(false)}; invoke(t215587, NM(476), SITE(135496), t215588, uint32_t(6)); }); });
(void)({ const Value t215592 = P15_89990; ({ const Value t215593[] = {Value(0.02), Value(1.72), Value(0.14), sk_89992, Value(false)}; invoke(t215592, NM(349), SITE(135497), t215593, uint32_t(5)); }); });
(void)({ const Value t215594 = P15_89990; ({ const Value t215595[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_89991))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_89991))), Value((-0.1))})})}), ({ const Value t215596[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_89985, undefined, t215596, uint32_t(1)); }), Value(1.1)}; invoke(t215594, NM(210), SITE(135498), t215595, uint32_t(3)); }); });
(void)({ const Value t215597 = P15_89990; ({ const Value t215598[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_89992, Value(1.3)}; invoke(t215597, NM(210), SITE(135499), t215598, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 113496
Value w14865(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90016 = num(c.fn->held_()[0]); const double h4_90014 = num(c.fn->held_()[1]); const double r4_90013 = num(c.fn->held_()[2]); const double d_90005 = num(c.fn->held_()[3]);  Value __90021 = c[0]; Value e_90022 = c[1]; 
double a2_90023 = ({ double t215666 = (num(e_90022) / 9.0); (t215666 * G.TAU45_3475); });
return listed({listed({Value(f14863(cx_90016, d_90005)), Value((h4_90014 + 0.3))}), listed({Value(f14863((cx_90016 + (std::cos(a2_90023) * r4_90013)), d_90005)), Value((h4_90014 + ((std::sin(a2_90023) * r4_90013) * 0.4)))})});
}
// function 114547
Value w14958(const Call& c) { Globals& G = *now_; (void)c;     Value e_90350 = c[0]; 
return ({ const Value t216453 = ({ const Value t216452[] = {e_90350}; call(G.day15_3559, undefined, t216452, uint32_t(1)); }); !truthy(t216453) ? t216453 : Value(less(get(get(e_90350, NM(501), SITE(136005)), NM(490), SITE(136006)), Value(14.0), 1)); });
}
// species 114800
Value w14975(const Call& c) { (void)c;     Value r4_90367 = c[0]; 
return (less(r4_90367, Value(0.6), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90367, Value(0.8), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : listed({TX(2241), Value(7.0), Value(11.0)})));
}
// pong 116205
Value w15120(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91075 = c[0]; 
(void)({ const Value t217804 = B14_91075; ({ const Value t217805[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t217804, NM(476), SITE(136714), t217805, uint32_t(5)); }); });
for (Walk t217806(listed({Value((-1.0)), Value(0.95)})); t217806.next();) { Value x_91076 = t217806.now();
(void)({ const Value t217807 = B14_91075; ({ const Value t217808[] = {listed({listed({x_91076, Value(0.0)}), listed({x_91076, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t217807, NM(49), SITE(136715), t217808, uint32_t(3)); }); });
}
(void)({ const Value t217809 = B14_91075; ({ const Value t217810[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE19_3644, Value(0.03)}; invoke(t217809, NM(49), SITE(136716), t217810, uint32_t(3)); }); });
return undefined;
}
// clock 116368
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91175 = c[0]; 
(void)({ const Value t218051 = E2_91175; ({ const Value t218052[] = {TX(13598), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t218051, NM(716), SITE(136855), t218052, uint32_t(5)); }); });
Value h4_91176 = get(get(E2_91175, NM(1195), SITE(136856)), NM(488), SITE(136857)); double y_91177 = 13.2; double a2_91178 = ((M_PI / 2.0) - ({ double t218053 = (num(h4_91176) / 12.0); (t218053 * G.TAU48_3642); })); double b_91179 = ((M_PI / 2.0) - ({ double t218054 = Jmod(num(h4_91176), 1.0); (t218054 * G.TAU48_3642); })); double m3_91180 = ({ Value t218056 = get(get(E2_91175, NM(1195), SITE(136858)), NM(116), SITE(136859)); (num(t218056) / num(({ Value t218055 = add(get(E2_91175, NM(493), SITE(136860)), Value(1.6)); add(t218055, get(get(E2_91175, NM(1195), SITE(136861)), NM(587), SITE(136862))); }))); }); Value P15_91181 = ({ const Value t218057[] = {get(E2_91175, NM(1195), SITE(136863)), ({ const Value t218058 = get(E2_91175, NM(1195), SITE(136864)); ({ const Value t218059[] = {get(E2_91175, NM(477), SITE(136865)), add(get(E2_91175, NM(493), SITE(136866)), Value(1.6))}; invoke(t218058, NM(592), SITE(136867), t218059, uint32_t(2)); }); }), ({ const Value t218060 = get(E2_91175, NM(1195), SITE(136868)); ({ const Value t218061[] = {add(({ const Value t218062 = get(E2_91175, NM(1253), SITE(136869)); ({ const Value t218063[] = {get(E2_91175, NM(477), SITE(136870))}; invoke(t218062, NM(640), SITE(136871), t218063, uint32_t(1)); }); }), Value(0.3)), add(get(E2_91175, NM(493), SITE(136872)), Value(1.6))}; invoke(t218060, NM(593), SITE(136873), t218061, uint32_t(2)); }); }), Value(m3_91180), TX(704)}; call(G.pen5_3174, undefined, t218057, uint32_t(5)); });
(void)({ const Value t218064 = P15_91181; ({ const Value t218065[] = {listed({listed({listed({Value(0.0), Value(y_91177)}), listed({Value((std::cos(a2_91178) * 0.55)), Value((y_91177 + (std::sin(a2_91178) * 0.55)))})})}), TX(13599), Value(Jmax(1.3, (0.1 * m3_91180)))}; invoke(t218064, NM(210), SITE(136874), t218065, uint32_t(3)); }); });
(void)({ const Value t218066 = P15_91181; ({ const Value t218067[] = {listed({listed({listed({Value(0.0), Value(y_91177)}), listed({Value((std::cos(b_91179) * 0.84)), Value((y_91177 + (std::sin(b_91179) * 0.84)))})})}), TX(13599), Value(Jmax(1.0, (0.06 * m3_91180)))}; invoke(t218066, NM(210), SITE(136875), t218067, uint32_t(3)); }); });
if (less(get(E2_91175, NM(1132), SITE(136876)), Value(0.5), 1)) {
{
(void)({ const Value t218068 = E2_91175; ({ const Value t218069[] = {Value(1.0), Value(2.6), made(SHAPE(56), {TX(1071), Value((-1.0))})}; invoke(t218068, NM(425), SITE(136877), t218069, uint32_t(3)); }); });
(void)({ const Value t218070 = E2_91175; ({ const Value t218071[] = {Value(2.0), Value(3.3), made(SHAPE(56), {TX(925), Value((-1.0))})}; invoke(t218070, NM(425), SITE(136878), t218071, uint32_t(3)); }); });
}
}
return undefined;
}
// function 119819
Value w15325(const Call& c) { (void)c;   const Value K2_91813 = c.fn->held_()[0]; const Value i_91814 = c.fn->held_()[1];  Value q2_91841 = c[0]; 
return ({ const Value t219654 = get(K2_91813, NM(104), SITE(137869)); ({ const Value t219655[] = {q2_91841, Value((num(get(i_91814, NM(493), SITE(137870))) - 6.0))}; invoke(t219654, NM(81), SITE(137871), t219655, uint32_t(2)); }); });
}
// golfer 121192
Value w15424(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92450 = c[0]; Value q2_92451 = c[1]; Value T6_92452 = c[2]; 
const Value t221303 = K2_92450; needObject(t221303); Value c2_92453 = get(t221303, NM(186), SITE(138831)); Value time_92454 = get(t221303, NM(502), SITE(138832)); double C7_92455 = 17.0; double u_92456 = Jmod(num(add(time_92454, Value((40.0 * num(({ const Value t221304 = q2_92451; ({ const Value t221305[] = {Value(1.0)}; invoke(t221304, NM(61), SITE(138833), t221305, uint32_t(1)); }); })))))), C7_92455); Value a2_92457 = ((u_92456 < 1.6) ? Value(2.6) : ((u_92456 < 1.9) ? ({ const Value t221306[] = {Value(2.6), Value((-1.0)), Value(((u_92456 - 1.6) / 0.3))}; call(G.mix3_265, undefined, t221306, uint32_t(3)); }) : ((u_92456 < 4.0) ? Value((-1.0)) : ({ const Value t221307[] = {Value((-1.0)), Value(2.6), ({ const Value t221308[] = {Value(u_92456), Value(12.0), Value(14.0)}; call(G.ease_267, undefined, t221308, uint32_t(3)); })}; call(G.mix3_265, undefined, t221307, uint32_t(3)); })))); double dir_92458 = (less(({ const Value t221309 = q2_92451; ({ const Value t221310[] = {Value(2.0)}; invoke(t221309, NM(61), SITE(138834), t221310, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t221311[] = {K2_92450, get(q2_92451, NM(103), SITE(138835)), get(q2_92451, NM(493), SITE(138836)), made(SHAPE(2117), {Value(dir_92458), TX(1784), listed({Value((0.42 * std::cos((num(a2_92457) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_92457) - 1.2)))))})})}; call(G.who_3848, undefined, t221311, uint32_t(4)); });
Value P15_92459 = ({ const Value t221312[] = {K2_92450, get(T6_92452, NM(7), SITE(138837)), get(T6_92452, NM(8), SITE(138838)), get(T6_92452, NM(302), SITE(138839)), get(T6_92452, NM(190), SITE(138840)), Value(dir_92458)}; call(G.pen5_3174, undefined, t221312, uint32_t(6)); }); Value h4_92460 = listed({Value((0.42 * std::cos((num(a2_92457) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_92457) - 1.2)))))}); Value e_92461 = (less(a2_92457, Value(0.0), 1) ? listed({Value((num(element(h4_92460, 0.0)) - 1.0)), add(element(h4_92460, 1.0), Value(0.5))}) : (((u_92456 < 1.9) || (u_92456 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_92460, 0.0), Value(0.9)), add(element(h4_92460, 1.0), Value(0.6))})));
(void)({ const Value t221313 = P15_92459; ({ const Value t221314[] = {listed({listed({h4_92460, (((u_92456 > 14.0) || (u_92456 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_92461)})}), null, Value(1.0)}; invoke(t221313, NM(210), SITE(138841), t221314, uint32_t(3)); }); });
(void)({ const Value t221317 = ({ const Value t221315 = K2_92450; ({ const Value t221316[] = {G.WHITE24_3828, Value(0.95)}; invoke(t221315, NM(555), SITE(138842), t221316, uint32_t(2)); }); }); set(c2_92453, NM(27), t221317, SITE(138843)); t221317; });
if (((u_92456 < 1.8) || (u_92456 > 13.4))) {
(void)({ const Value t221318 = c2_92453; ({ const Value t221319[] = {Value((num(({ const Value t221320 = P15_92459; ({ const Value t221321[] = {Value(0.72)}; invoke(t221320, NM(477), SITE(138844), t221321, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221322 = P15_92459; ({ const Value t221323[] = {Value(0.1)}; invoke(t221322, NM(560), SITE(138845), t221323, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221318, NM(46), SITE(138846), t221319, uint32_t(4)); }); });
} else {
{
double t_92462 = (u_92456 - 1.8); double x_92463 = (0.7 + (11.0 * t_92462)); double y_92464 = ((9.0 * t_92462) - ((0.81 * t_92462) * t_92462));
if ((y_92464 > 0.0)) {
(void)({ const Value t221324 = c2_92453; ({ const Value t221325[] = {Value((num(({ const Value t221326 = P15_92459; ({ const Value t221327[] = {Value(x_92463)}; invoke(t221326, NM(477), SITE(138847), t221327, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221328 = P15_92459; ({ const Value t221329[] = {Value(y_92464)}; invoke(t221328, NM(560), SITE(138848), t221329, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221324, NM(46), SITE(138849), t221325, uint32_t(4)); }); });
}
}
}
{
double y_92465 = ({ Value t221334 = ({ const Value t221330 = get(K2_92450, NM(104), SITE(138850)); ({ const Value t221331[] = {add(get(q2_92451, NM(103), SITE(138851)), Value((24.0 * dir_92458))), get(q2_92451, NM(493), SITE(138852))}; invoke(t221330, NM(81), SITE(138853), t221331, uint32_t(2)); }); }); (num(t221334) - num(({ const Value t221332 = get(K2_92450, NM(104), SITE(138854)); ({ const Value t221333[] = {get(q2_92451, NM(103), SITE(138855)), get(q2_92451, NM(493), SITE(138856))}; invoke(t221332, NM(81), SITE(138857), t221333, uint32_t(2)); }); }))); });
(void)({ const Value t221335 = P15_92459; ({ const Value t221336[] = {listed({listed({listed({Value(24.0), Value(y_92465)}), listed({Value(24.0), Value((y_92465 + 2.6))})})}), null, Value(1.0)}; invoke(t221335, NM(210), SITE(138858), t221336, uint32_t(3)); }); });
(void)({ const Value t221337 = P15_92459; ({ const Value t221338[] = {listed({listed({Value(24.0), Value((y_92465 + 2.6))}), listed({Value(25.4), Value((y_92465 + 2.2))}), listed({Value(24.0), Value((y_92465 + 1.8))})}), ({ const Value t221339 = T6_92452; ({ const Value t221340[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t221339, NM(204), SITE(138859), t221340, uint32_t(1)); }); })}; invoke(t221337, NM(562), SITE(138860), t221338, uint32_t(2)); }); });
}
return undefined;
}
// function 124231
Value w15630(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93488 = c.fn->held_()[0]; const double w_93490 = num(c.fn->held_()[1]); const Value K2_93484 = c.fn->held_()[2];  Value q2_93493 = c[0]; Value e_93494 = c[1]; 
return ({ const Value t223106 = P15_93488; ({ const Value t223107[] = {Value(((w_93490 / 2.0) + 3.1)), Value((7.0 - (num(e_93494) * 0.54))), Value(2.6), Value(0.55), ({ const Value t223108[] = {K2_93484, q2_93493, Value((0.3 + (0.7 * num(({ const Value t223109[] = {K2_93484}; call(G.eve3_3904, undefined, t223109, uint32_t(1)); })))))}; call(G.lit6_3906, undefined, t223108, uint32_t(3)); }), Value(false)}; invoke(t223106, NM(476), SITE(139725), t223107, uint32_t(6)); }); });
}
// footbridge 125185
Value w15667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93776 = c[0]; Value i_93777 = c[1]; Value T6_93778 = c[2]; 
Value P15_93779 = ({ const Value t223914[] = {K2_93776, T6_93778}; call(G.at10_4012, undefined, t223914, uint32_t(2)); }); Value q2_93780 = get(T6_93778, NM(559), SITE(140148)); double w_93781 = 46.0;
Value deck4_93783 = Value(array()); Value top3_93784 = Value(array()); Value l_93785 = Value(array());
{ double e_93787 = 0.0;
for (; (e_93787 <= 16.0); (e_93787 = (e_93787 + 1.0))) {
{
double u_93788 = (e_93787 / 16.0);
(void)({ const Value t223916 = deck4_93783; ({ const Value t223917[] = {listed({Value(((-w_93781) + ((2.0 * w_93781) * u_93788))), Value(f15668(u_93788, K2_93776))})}; invoke(t223916, NM(2), SITE(140149), t223917, uint32_t(1)); }); });
(void)({ const Value t223918 = top3_93784; ({ const Value t223919[] = {listed({Value(((-w_93781) + ((2.0 * w_93781) * u_93788))), Value((22.0 - (11.4 * std::sin((u_93788 * M_PI)))))})}; invoke(t223918, NM(2), SITE(140150), t223919, uint32_t(1)); }); });
(void)({ const Value t223920 = l_93785; ({ const Value t223921[] = {listed({element(deck4_93783, e_93787), element(top3_93784, e_93787)})}; invoke(t223920, NM(2), SITE(140151), t223921, uint32_t(1)); }); });
}
} }
for (Walk t223922(listed({Value((-w_93781)), Value(w_93781)})); t223922.next();) { Value a2_93789 = t223922.now();
{
(void)({ const Value t223923 = P15_93779; ({ const Value t223924[] = {Value((num(a2_93789) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t223925[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_93780, undefined, t223925, uint32_t(1)); })}; invoke(t223923, NM(476), SITE(140152), t223924, uint32_t(5)); }); });
(void)({ const Value t223926 = P15_93779; ({ const Value t223927[] = {listed({listed({Value((num(a2_93789) - ((14.0 * Jsign(num(a2_93789))) * (-1.0)))), Value((-8.0))}), listed({add(a2_93789, Value(((14.0 * Jsign(num(a2_93789))) * (-0.2)))), Value(13.0)}), listed({add(a2_93789, Value((Jsign(num(a2_93789)) * 26.0))), Value(18.0)}), listed({add(a2_93789, Value((Jsign(num(a2_93789)) * 30.0))), Value((-8.0))})}), ({ const Value t223928[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_93780, undefined, t223928, uint32_t(1)); })}; invoke(t223926, NM(562), SITE(140153), t223927, uint32_t(2)); }); });
(void)({ const Value t223929[] = {K2_93776, P15_93779, add(a2_93789, Value((Jsign(num(a2_93789)) * 12.0))), Value(13.0), TX(2477), Value(1.0), null, Value(12.0)}; call(G.grow2_3945, undefined, t223929, uint32_t(8)); });
(void)({ const Value t223930[] = {K2_93776, P15_93779, add(a2_93789, Value((Jsign(num(a2_93789)) * 20.0))), Value(17.0), TX(2387), Value(2.0), null, Value(14.0)}; call(G.grow2_3945, undefined, t223930, uint32_t(8)); });
}
}
(void)({ const Value t223931 = P15_93779; ({ const Value t223932[] = {l_93785, get(T6_93778, NM(49), SITE(140154)), Value(0.7)}; invoke(t223931, NM(210), SITE(140155), t223932, uint32_t(3)); }); });
(void)({ const Value t223933 = P15_93779; ({ const Value t223934[] = {listed({top3_93784}), ({ const Value t223935[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_93780, undefined, t223935, uint32_t(1)); }), Value(1.4)}; invoke(t223933, NM(210), SITE(140156), t223934, uint32_t(3)); }); });
(void)({ const Value t223936 = P15_93779; ({ const Value t223937[] = {listed({deck4_93783}), ({ const Value t223938[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_93780, undefined, t223938, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_93779, NM(302), SITE(140157))))))}; invoke(t223936, NM(210), SITE(140158), t223937, uint32_t(3)); }); });
if (less(get(get(K2_93776, NM(207), SITE(140159)), NM(576), SITE(140160)), Value(0.3), 1)) {
{ double e_93790 = 0.0;
for (; (e_93790 < 2.0); (e_93790 = (e_93790 + 1.0))) {
{
double u_93791 = Jmod(num(({ double t223943 = ({ double t223940 = (num(get(K2_93776, NM(502), SITE(140161))) * 0.012); (t223940 + (e_93790 * 0.37)); }); add(Value(t223943), ({ const Value t223941 = T6_93778; ({ const Value t223942[] = {Value(3.0)}; invoke(t223941, NM(61), SITE(140162), t223942, uint32_t(1)); }); })); })), 1.0); double x_93792 = ((-w_93781) + ((2.0 * w_93781) * u_93791)); Value k_93793 = ({ const Value t223944 = K2_93776; ({ const Value t223945[] = {({ Value t223946 = get(i_93777, NM(492), SITE(140163)); add(t223946, Value(e_93790)); })}; invoke(t223944, NM(631), SITE(140164), t223945, uint32_t(1)); }); }); double a2_93794 = Jmin(Jmin(1.0, (u_93791 * 12.0)), ((1.0 - u_93791) * 12.0));
(void)({ const Value t223947 = P15_93779; ({ const Value t223948[] = {listed({listed({listed({Value(x_93792), Value((f15668(u_93791, K2_93776) + 0.4))}), listed({Value(x_93792), Value((f15668(u_93791, K2_93776) + 1.6))})})}), ({ const Value t223949 = K2_93776; ({ const Value t223950[] = {({ const Value t223951 = K2_93776; ({ const Value t223952[] = {get(k_93793, NM(460), SITE(140165))}; invoke(t223951, NM(1594), SITE(140166), t223952, uint32_t(1)); }); }), Value(a2_93794)}; invoke(t223949, NM(555), SITE(140167), t223950, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_93779, NM(302), SITE(140168))))))}; invoke(t223947, NM(210), SITE(140169), t223948, uint32_t(3)); }); });
(void)({ const Value t223953 = P15_93779; ({ const Value t223954[] = {Value(x_93792), Value((f15668(u_93791, K2_93776) + 1.9)), Value(0.2), ({ const Value t223955 = K2_93776; ({ const Value t223956[] = {({ const Value t223957 = K2_93776; ({ const Value t223958[] = {get(k_93793, NM(283), SITE(140170))}; invoke(t223957, NM(1594), SITE(140171), t223958, uint32_t(1)); }); }), Value(a2_93794)}; invoke(t223955, NM(555), SITE(140172), t223956, uint32_t(2)); }); }), Value(false)}; invoke(t223953, NM(349), SITE(140173), t223954, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 126304
Value w15769(const Call& c) { (void)c;     Value p_94478 = c[0]; 
return (equal(lengthOf(p_94478, SITE(141218)), Value(4.0)) ? p_94478 : p_94478);
}
// monkwalk 126448
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94580 = c[0]; Value q2_94581 = c[1]; Value T6_94582 = c[2]; 
bool still13_94583 = less(({ const Value t226257 = T6_94582; ({ const Value t226258[] = {Value(4.0)}; invoke(t226257, NM(61), SITE(141399), t226258, uint32_t(1)); }); }), Value(0.4), 0); Value one11_94584 = Value(function(w15781, "one11", 3, {K2_94580, q2_94581, Value(still13_94583), T6_94582}, 2));
if (still13_94583) { (void)({ Value t226261 = get(q2_94581, NM(103), SITE(141400)); f15781(t226261, Value((less(({ const Value t226259 = T6_94582; ({ const Value t226260[] = {Value(1.0)}; invoke(t226259, NM(61), SITE(141401), t226260, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K2_94580, q2_94581, still13_94583, T6_94582); });
 } else { (void)({ const Value t226262[] = {K2_94580, get(q2_94581, NM(103), SITE(141402)), get(q2_94581, NM(493), SITE(141403)), get(q2_94581, NM(495), SITE(141404)), Value(44.0), Value(0.9), Value(object()), one11_94584}; call(G.goes_4016, undefined, t226262, uint32_t(8)); });
 }
return undefined;
}
// tetrapods 126843
Value w15826(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94879 = c[0]; Value q2_94880 = c[1]; Value T6_94881 = c[2]; 
if (less(({ const Value t227166 = get(K2_94879, NM(104), SITE(141957)); ({ const Value t227167[] = {get(q2_94880, NM(103), SITE(141958)), Value(92.0)}; invoke(t227166, NM(81), SITE(141959), t227167, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_94882 = ({ const Value t227168[] = {K2_94879, T6_94881}; call(G.at11_4051, undefined, t227168, uint32_t(2)); }); Value f3_94883 = ({ const Value t227169[] = {K2_94879}; call(G.near6_3171, undefined, t227169, uint32_t(1)); });
{ double e_94884 = 0.0;
for (; (e_94884 < 13.0); (e_94884 = (e_94884 + 1.0))) {
(void)({ const Value t227171[] = {P15_94882, Value(((-8.0) + (e_94884 * 1.35))), Value((0.3 + (0.7 * double(i32(e_94884) & i32(1.0))))), ({ const Value t227172[] = {({ const Value t227173[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t227174[] = {get(q2_94880, NM(495), SITE(141960)), Value(e_94884)}; call(G.hash_268, undefined, t227174, uint32_t(2)); })}; call(G.rgb9_3899, undefined, t227173, uint32_t(3)); })}; call(f3_94883, undefined, t227172, uint32_t(1)); }), Value(1.1)}; call(G.tetra_4033, undefined, t227171, uint32_t(5)); });
} }
return undefined;
}
// softly2 127580
Value w15910(const Call& c) { (void)c;     Value z_95298 = c[0]; Value f3_95299 = c[1]; 
if (less(z_95298, Value(100.0), 0)) {
return ({ const Value t228054[] = {Value(0.0)}; call(f3_95299, undefined, t228054, uint32_t(1)); });
}
double r4_95300 = Jmin((num(z_95298) * 0.42), 520.0);
return Value((num(({ Value t228065 = ({ Value t228063 = ({ Value t228061 = ({ Value t228059 = ({ Value t228057 = ({ const Value t228055[] = {Value((-r4_95300))}; call(f3_95299, undefined, t228055, uint32_t(1)); }); add(t228057, ({ const Value t228056[] = {Value(((-r4_95300) * 0.6))}; call(f3_95299, undefined, t228056, uint32_t(1)); })); }); add(t228059, ({ const Value t228058[] = {Value(((-r4_95300) * 0.2))}; call(f3_95299, undefined, t228058, uint32_t(1)); })); }); add(t228061, ({ const Value t228060[] = {Value((r4_95300 * 0.2))}; call(f3_95299, undefined, t228060, uint32_t(1)); })); }); add(t228063, ({ const Value t228062[] = {Value((r4_95300 * 0.6))}; call(f3_95299, undefined, t228062, uint32_t(1)); })); }); add(t228065, ({ const Value t228064[] = {Value(r4_95300)}; call(f3_95299, undefined, t228064, uint32_t(1)); })); })) / 6.0));
}
// leftHand 128595
Value w15972(const Call& c) { (void)c;     Value w_95545 = c[0]; 
return Value((equal(({ Value t228588; t228588 = ({ const Value t228589 = get(w_95545, NM(104), SITE(142720)); if (t228589.none()) goto L228587; get(t228589, NM(271), SITE(142721)); }); L228587: t228588; }), TX(13)) && !truthy(get(w_95545, NM(482), SITE(142722)))));
}
// paint 128637
Value w15979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95562 = c[0]; Value draw5_95563 = c[1]; 
(void)({ const Value t228633 = ({ const Value t228632 = get(at19_95562, NM(613), SITE(142764)); truthy(t228632) ? t228632 : Value(0.0); }); set(self, NM(1063), t228633, SITE(142765)); t228633; });
{ Finally fin_228634([&] {
(void)({ const double t228635 = 0.0; set(self, NM(1063), Value(t228635), SITE(142766)); t228635; });
});
{
return ({ const Value t228636 = self; ({ const Value t228637[] = {at19_95562, draw5_95563}; invoke(t228636, NM(3380), SITE(142767), t228637, uint32_t(2)); }); });
}
}
}
// dim4 129333
Value w16037(const Call& c) { (void)c;     Value c2_95801 = c[0]; Value k_95802 = c[1]; 
return listed({Value((num(element(c2_95801, 0.0)) * num(k_95802))), Value((num(element(c2_95801, 1.0)) * num(k_95802))), Value((num(element(c2_95801, 2.0)) * num(k_95802)))});
}
// frost 130748
Value f16093(Value q2_96044, Value sc_96027) { 
return ({ const Value t229341 = sc_96027; ({ const Value t229342[] = {q2_96044}; invoke(t229341, NM(584), SITE(143300), t229342, uint32_t(1)); }); });
}
// function 130832
Value w16105(const Call& c) { (void)c;   const Value U2_96154 = c.fn->held_()[0];  Value e_96160 = c[0]; 
return element(U2_96154, e_96160);
}
// e 130837
Value f16107(Value v_96165) { 
return listed({Value((num(element(v_96165, 0.0)) * 1.004)), Value((num(element(v_96165, 1.0)) - 0.02))});
}
// tube 131075
Value w16141(const Call& c) { Globals& G = *now_; (void)c;     Value l_96387 = c[0]; 
double s2_96388 = (-2.6);
(void)({ const Value t229835[] = {l_96387, Value(s2_96388), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_4286, undefined, t229835, uint32_t(7)); });
for (Walk t229836(listed({Value(6.5), Value(9.5)})); t229836.next();) { Value y_96389 = t229836.now();
(void)({ const Value t229837[] = {l_96387, Value(s2_96388), Value(27.6), y_96389, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_4286, undefined, t229837, uint32_t(8)); });
}
(void)({ const Value t229838[] = {l_96387, Value(s2_96388), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_4286, undefined, t229838, uint32_t(8)); });
return undefined;
}
// dim7 131353
Value w16153(const Call& c) { (void)c;     Value c2_96432 = c[0]; Value k_96433 = c[1]; 
return ({ const Value t229894 = c2_96432; ({ const Value t229895[] = {Value(function(w16154, "", 1, {k_96433}, 2))}; invoke(t229894, NM(16), SITE(143582), t229895, uint32_t(1)); }); });
}
// function 132641
Value w16219(const Call& c) { (void)c;     Value q2_96826 = c[0]; 
return listed({element(q2_96826, 0.0), ({ const Value t230398 = ({ const Value t230396 = ({ const Value t230394 = q2_96826; ({ const Value t230395[] = {Value(2.0)}; invoke(t230394, NM(74), SITE(143935), t230395, uint32_t(1)); }); }); ({ const Value t230397[] = {TX(67)}; invoke(t230396, NM(20), SITE(143936), t230397, uint32_t(1)); }); }); ({ const Value t230399[] = {Value(function(w16220, "", 1, {}, 2))}; invoke(t230398, NM(16), SITE(143937), t230399, uint32_t(1)); }); })});
}
// shrine 133091
Value w16277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97221 = c[0]; Value d_97222 = c[1]; Value t231100 = c[2]; if (t231100.undef()) t231100 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_97223 = t231100; 
(void)({ const Value t231101 = self; ({ const Value t231102[] = {X_97221, d_97222}; invoke(t231101, NM(81), SITE(144285), t231102, uint32_t(2)); }); });
double w_97224 = 2.2; Value t_97225 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t231103 = self; ({ const Value t231104[] = {Value(((num(X_97221) - w_97224) - 0.5)), add(add(X_97221, Value(w_97224)), Value(0.5)), Value(((num(d_97222) - w_97224) - 0.5)), add(add(d_97222, Value(w_97224)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t231105[] = {get(G.C2_4379, NM(3396), SITE(144286)), Value(0.92)}; call(G.dim10_4378, undefined, t231105, uint32_t(2)); })}; invoke(t231103, NM(476), SITE(144287), t231104, uint32_t(7)); }); });
(void)({ const Value t231106 = self; ({ const Value t231107[] = {Value((num(X_97221) - w_97224)), add(X_97221, Value(w_97224)), Value((num(d_97222) - w_97224)), add(d_97222, Value(w_97224)), Value(0.5), Value(3.0), c2_97223}; invoke(t231106, NM(476), SITE(144288), t231107, uint32_t(7)); }); });
(void)({ const Value t231108 = self; ({ const Value t231109[] = {Value((num(X_97221) - 0.6)), add(X_97221, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_97222) - w_97224) - 0.02)), t_97225}; invoke(t231108, NM(621), SITE(144289), t231109, uint32_t(6)); }); });
(void)({ const Value t231110 = self; ({ const Value t231111[] = {Value((num(X_97221) - 0.45)), add(X_97221, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_97222) - w_97224) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t231110, NM(621), SITE(144290), t231111, uint32_t(6)); }); });
(void)({ const Value t231112 = self; ({ const Value t231113[] = {Value(((num(X_97221) - w_97224) - 0.02)), Value((num(d_97222) - 0.6)), add(d_97222, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t231114[] = {t_97225, Value(0.85)}; call(G.dim10_4378, undefined, t231114, uint32_t(2)); })}; invoke(t231112, NM(271), SITE(144291), t231113, uint32_t(6)); }); });
(void)({ const Value t231115 = self; ({ const Value t231116[] = {Value(((num(X_97221) - w_97224) - 0.25)), add(add(X_97221, Value(w_97224)), Value(0.25)), Value(((num(d_97222) - w_97224) - 0.25)), add(add(d_97222, Value(w_97224)), Value(0.25)), Value(3.0), Value(3.25), t_97225}; invoke(t231115, NM(476), SITE(144292), t231116, uint32_t(7)); }); });
{ double i_97226 = 0.0;
for (; (i_97226 < 7.0); (i_97226 = (i_97226 + 1.0))) {
{
double u_97227 = (i_97226 / 7.0); double q2_97228 = ((w_97224 * 0.82) * (1.0 - Jpow(u_97227, 1.7))); double y_97229 = (3.25 + (i_97226 * 0.62));
(void)({ const Value t231118 = self; ({ const Value t231119[] = {Value((num(X_97221) - q2_97228)), add(X_97221, Value(q2_97228)), Value((num(d_97222) - q2_97228)), add(d_97222, Value(q2_97228)), Value(y_97229), Value((y_97229 + 0.54)), ({ const Value t231120[] = {c2_97223, Value((truthy(double(i32(i_97226) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim10_4378, undefined, t231120, uint32_t(2)); })}; invoke(t231118, NM(476), SITE(144293), t231119, uint32_t(7)); }); });
(void)({ const Value t231121 = self; ({ const Value t231122[] = {Value(((num(X_97221) - q2_97228) - 0.08)), add(add(X_97221, Value(q2_97228)), Value(0.08)), Value(((num(d_97222) - q2_97228) - 0.08)), add(add(d_97222, Value(q2_97228)), Value(0.08)), Value((y_97229 + 0.54)), Value((y_97229 + 0.62)), ({ const Value t231123[] = {t_97225, Value(0.96)}; call(G.dim10_4378, undefined, t231123, uint32_t(2)); })}; invoke(t231121, NM(476), SITE(144294), t231122, uint32_t(7)); }); });
}
} }
(void)({ const Value t231124 = self; ({ const Value t231125[] = {X_97221, Value(7.9), d_97222, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t231124, NM(261), SITE(144295), t231125, uint32_t(6)); }); });
(void)({ const Value t231126 = self; ({ const Value t231127[] = {X_97221, d_97222, Value(8.0), Value(10.0), Value(0.06), get(G.C2_4379, NM(53), SITE(144296))}; invoke(t231126, NM(725), SITE(144297), t231127, uint32_t(6)); }); });
(void)({ const Value t231128 = self; ({ const Value t231129[] = {listed({listed({X_97221, Value(9.2), d_97222}), listed({add(X_97221, Value(1.1)), Value(9.5), d_97222}), listed({add(X_97221, Value(1.1)), Value(9.5), d_97222}), listed({X_97221, Value(9.95), d_97222})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231128, NM(169), SITE(144298), t231129, uint32_t(2)); }); });
for (Walk t231130(listed({Value((-1.0)), Value(1.0)})); t231130.next();) { Value e_97230 = t231130.now();
(void)({ const Value t231131 = self; ({ const Value t231132[] = {Value((num(add(X_97221, Value((num(e_97230) * 1.5)))) - 0.16)), add(add(X_97221, Value((num(e_97230) * 1.5))), Value(0.16)), Value(((num(d_97222) - w_97224) - 1.9)), Value(((num(d_97222) - w_97224) - 1.6)), Value(0.0), Value(2.4), ({ const Value t231133[] = {c2_97223, Value(0.95)}; call(G.dim10_4378, undefined, t231133, uint32_t(2)); })}; invoke(t231131, NM(476), SITE(144299), t231132, uint32_t(7)); }); });
}
(void)({ const Value t231134 = self; ({ const Value t231135[] = {Value((num(X_97221) - 1.8)), add(X_97221, Value(1.8)), Value(((num(d_97222) - w_97224) - 1.95)), Value(((num(d_97222) - w_97224) - 1.55)), Value(2.4), Value(2.7), t_97225}; invoke(t231134, NM(476), SITE(144300), t231135, uint32_t(7)); }); });
return undefined;
}
// cloth 133531
Value w16328(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value a2_97464 = c.fn->held_()[1]; const Value b_97465 = c.fn->held_()[2]; const Value g_97466 = c.fn->held_()[3]; const Value S44_97469 = c.fn->held_()[4]; const Value bam_97468 = c.fn->held_()[5];  Value A3_97573 = c[0]; Value B14_97574 = c[1]; 
return f16309(A3_97573, B14_97574, 1.9, Value(function(w16329, "", 3, {K2_97463, bam_97468}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// function 133531
Value w16329(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value bam_97468 = c.fn->held_()[1];  Value X_97575 = c[0]; Value i_97576 = c[1]; Value h4_97577 = c[2]; 
Value c2_97578 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_97579 = add(X_97575, Value(1.9));
(void)f16312(X_97575, 0.22, 1.5, 0.04, K2_97463, bam_97468);
{ double e_97580 = 0.0;
for (; (e_97580 < 4.0); (e_97580 = (e_97580 + 1.0))) {
{
Value u_97581 = add(X_97575, Value((e_97580 * 0.475))); double y_97582 = (0.12 + (0.06 * std::sin((num(u_97581) * 2.1))));
(void)({ const Value t231816 = K2_97463; ({ const Value t231817[] = {listed({listed({u_97581, Value(y_97582), Value((0.2 + (0.05 * double(i32(e_97580) & i32(1.0)))))}), listed({add(u_97581, Value(0.475)), Value((y_97582 + 0.02)), Value((0.25 - (0.05 * double(i32(e_97580) & i32(1.0)))))}), listed({add(u_97581, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_97580) & i32(1.0)))))}), listed({u_97581, Value(1.2), Value((0.2 + (0.05 * double(i32(e_97580) & i32(1.0)))))})}), element(c2_97578, Jmod(({ double t231818 = (num(i_97576) * 4.0); (t231818 + e_97580); }), 4.0))}; invoke(t231816, NM(169), SITE(144579), t231817, uint32_t(2)); }); });
}
} }
(void)({ const Value t231819 = K2_97463; ({ const Value t231820[] = {X_97575, E2_97579, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t231819, NM(621), SITE(144580), t231820, uint32_t(6)); }); });
return undefined;
}
// function 134133
Value w16369(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value SHEET4_97762 = c.fn->held_()[1];  Value a2_97812 = c[0]; 
return ({ const Value t232835 = K2_97754; ({ const Value t232836[] = {a2_97812, Value(3.2), ({ const Value t232837 = K2_97754; ({ const Value t232838[] = {SHEET4_97762}; invoke(t232837, NM(1128), SITE(145105), t232838, uint32_t(1)); }); })}; invoke(t232835, NM(1671), SITE(145106), t232836, uint32_t(3)); }); });
}
// shine4 135141
Value w16405(const Call& c) { (void)c;     Value c2_97984 = c[0]; 
return ({ const Value t233264 = c2_97984; !truthy(t233264) ? t233264 : listed({Value(Jmin(1.0, (num(element(c2_97984, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_97984, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_97984, 2.0)) / 262.0)))}); });
}
// own 136260
Value w16553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98714 = c[0]; Value q2_98715 = c[1]; Value l_98716 = c[2]; Value a2_98717 = c[3]; Value b_98718 = c[4]; Value u3_98719 = c[5]; 
(void)({ const Value t234520 = u3_98719; set(self, NM(3434), t234520, SITE(146160)); t234520; });
bool hall5_98720 = ({ Value t234521 = get(q2_98715, NM(60), SITE(146161)); !equal(t234521, ({ 0.0; undefined; })); }); Value sum5_98721 = (hall5_98720 ? ({ Value t234522 = get(q2_98715, NM(60), SITE(146162)); add(t234522, get(q2_98715, NM(129), SITE(146163))); }) : Value((2.0 * num(get(q2_98715, NM(331), SITE(146164))))));
for (Walk t234523(listed({Value((-1.0)), Value(1.0)})); t234523.next();) { Value side8_98722 = t234523.now();
{
Value Q6_98723 = ({ const Value t234524[] = {get(self, NM(4), SITE(146165)), q2_98715, side8_98722}; call(G.place32_3723, undefined, t234524, uint32_t(3)); }); Value hits2_98724 = Value(array());
(void)({ Value t234525 = get(self, NM(4), SITE(146166)); Value t234526 = (less(side8_98722, Value(0.0), 0) ? a2_98717 : Value((num(sum5_98721) - num(b_98718)))); Value t234527 = (less(side8_98722, Value(0.0), 0) ? b_98718 : Value((num(sum5_98721) - num(a2_98717)))); f3597(t234525, Q6_98723, t234526, t234527, Value(function(w16554, "", 2, {hits2_98724}, 2)), undefined); });
for (Walk t234528(hits2_98724); t234528.next();) { const Value t234529 = listOf(t234528.now()); Value what_98727 = element(t234529, 0.0); Value e_98728 = element(t234529, 1.0);
(void)({ Value t234531; t234531 = ({ const Value t234532 = self; const Value t234533 = element(t234532, what_98727); if (t234533.none()) goto L234530; ({ const Value t234534[] = {k_98714, (hall5_98720 ? q2_98715 : made(SHAPE(2285), {Value((num(({ const Value t234535 = Q6_98723; ({ const Value t234536[] = {get(e_98728, NM(493), SITE(146167))}; invoke(t234535, NM(60), SITE(146168), t234536, uint32_t(1)); }); })) - 8.0)), add(({ const Value t234537 = Q6_98723; ({ const Value t234538[] = {get(e_98728, NM(493), SITE(146169))}; invoke(t234537, NM(129), SITE(146170), t234538, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_98723, l_98716, e_98728, a2_98717, b_98718}; call(t234533, t234532, t234534, uint32_t(7)); }); }); L234530: t234531; });
}
}
}
return undefined;
}
// mid22 137639
Value w16770(const Call& c) { (void)c;     Value l_99788 = c[0]; 
return ({ Value t236028 = ({ const Value t236026 = ({ const Value t236025 = l_99788; invoke(t236025, NM(74), SITE(147349), nullptr, uint32_t(0)); }); ({ const Value t236027[] = {Value(function(w16771, "", 2, {}, 2))}; invoke(t236026, NM(78), SITE(147350), t236027, uint32_t(1)); }); }); element(t236028, double(i32(num(lengthOf(l_99788, SITE(147351)))) >> (u32(1.0) & 31))); });
}
// stands5 139370
Value w16852(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_100030 = c[0]; Value side8_100031 = c[1]; Value t236648 = c[2]; if (t236648.undef()) t236648 = Value(object()); Value o_100032 = t236648; 
return ({ Obj* t236649 = object(6); copyInto(t236649, q2_100030); t236649->put(NM(477), ({ Value t236650 = get(self, NM(81), SITE(147745)); add(t236650, element(get(q2_100030, NM(103), SITE(147746)), 0.0)); })); t236649->put(NM(171), (less(side8_100031, Value(0.0), 1) ? ({ double t236651 = G.ER_4587; add(Value(t236651), element(get(q2_100030, NM(103), SITE(147747)), 1.0)); }) : Value(({ double t236652 = G.EL_4586; (t236652 - num(element(get(q2_100030, NM(103), SITE(147748)), 1.0))); })))); t236649->put(NM(1127), Value((-num(side8_100031)))); copyInto(t236649, o_100032); t236649->put(NM(80), ({ const Value t236653 = get(q2_100030, NM(80), SITE(147749)); !t236653.none() ? t236653 : get(o_100032, NM(80), SITE(147750)); })); Value{t236649}; });
}
// function 140402
Value w16869(const Call& c) { (void)c;   const Value k_100088 = c.fn->held_()[0];  Value v_100089 = c[0]; 
return Value((num(v_100089) * num(k_100088)));
}
// constructor 140844
Value w16904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100172 = c[0]; Value world_100173 = c[1]; Value track3_100174 = c[2]; Value stamps_100175 = c[3]; Value s2_100176 = c[4]; 
(void)({ const Value t236931 = made(SHAPE(2309), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1726), t236931, SITE(147969)); t236931; });
(void)({ const Value t236932 = gl_100172; set(self, NM(522), t236932, SITE(147970)); t236932; });
(void)({ const Value t236933 = world_100173; set(self, NM(4), t236933, SITE(147971)); t236933; });
(void)({ const Value t236934 = track3_100174; set(self, NM(174), t236934, SITE(147972)); t236934; });
(void)({ const Value t236935 = stamps_100175; set(self, NM(268), t236935, SITE(147973)); t236935; });
(void)({ const Value t236936 = stamps_100175; ({ const Value t236937[] = {s2_100176, Value(function(w16905, "", 1, {stamps_100175}, 2))}; invoke(t236936, NM(1936), SITE(147974), t236937, uint32_t(2)); }); });
(void)({ const Value t236939 = ({ const Value t236938 = get(stamps_100175, NM(104), SITE(147975)); set(self, NM(3390), t236938, SITE(147976)); t236938; }); set(self, NM(104), t236939, SITE(147977)); t236939; });
(void)({ const Value t236940 = get(get(self, NM(104), SITE(147978)), NM(271), SITE(147979)); set(self, NM(271), t236940, SITE(147980)); t236940; });
(void)({ const Value t236942 = world_100173; Value t236941 = get(t236942, NM(588), SITE(147981)); if (!truthy(t236941)) { t236941 = get(self, NM(271), SITE(147983)); set(t236942, NM(588), t236941, SITE(147982)); } t236941; });
(void)({ const Value t236943 = get(world_100173, NM(629), SITE(147984)); set(self, NM(614), t236943, SITE(147985)); t236943; });
(void)({ const double t236944 = 9000000000.0; set(self, NM(440), Value(t236944), SITE(147986)); t236944; });
(void)({ const Value t236945 = construct(global(NM(679), SITE(147987)), nullptr, uint32_t(0)); set(self, NM(450), t236945, SITE(147988)); t236945; });
(void)({ const Value t236946 = construct(global(NM(679), SITE(147989)), nullptr, uint32_t(0)); set(self, NM(62), t236946, SITE(147990)); t236946; });
(void)({ const Value t236947 = construct(global(NM(679), SITE(147991)), nullptr, uint32_t(0)); set(self, NM(53), t236947, SITE(147992)); t236947; });
(void)({ const Value t236948 = Value(array()); set(self, NM(1911), t236948, SITE(147993)); t236948; });
(void)({ const double t236949 = 0.0; set(self, NM(613), Value(t236949), SITE(147994)); t236949; });
(void)({ const double t236950 = 0.0; set(self, NM(93), Value(t236950), SITE(147995)); t236950; });
(void)({ const Value t236951 = construct(global(NM(679), SITE(147996)), nullptr, uint32_t(0)); set(self, NM(721), t236951, SITE(147997)); t236951; });
(void)({ const Value t236954 = (truthy(({ const Value t236953 = get(world_100173, NM(482), SITE(147998)); truthy(t236953) ? t236953 : Value(equal(get(get(world_100173, NM(104), SITE(147999)), NM(80), SITE(148000)), TX(191))); })) ? null : ({ const Value t236952[] = {self}; construct(G.Rails_4327, t236952, uint32_t(1)); })); set(self, NM(342), t236954, SITE(148001)); t236954; });
(void)({ const Value t236958 = ({ const Value t236956 = stamps_100175; Value t236955 = get(t236956, NM(1049), SITE(148002)); if (!truthy(t236955)) { t236955 = ({ const Value t236957[] = {gl_100172, stamps_100175}; construct(G.Close2_4472, t236957, uint32_t(2)); }); set(t236956, NM(1049), t236955, SITE(148003)); } t236955; }); set(self, NM(1049), t236958, SITE(148004)); t236958; });
(void)({ const Value t236962 = ((equal(get(get(world_100173, NM(104), SITE(148007)), NM(80), SITE(148008)), TX(191)) && !truthy(get(world_100173, NM(482), SITE(148009)))) ? ({ const Value t236960 = stamps_100175; Value t236959 = get(t236960, NM(606), SITE(148005)); if (!truthy(t236959)) { t236959 = ({ const Value t236961[] = {gl_100172, world_100173, stamps_100175}; construct(G.Moon_4493, t236961, uint32_t(3)); }); set(t236960, NM(606), t236959, SITE(148006)); } t236959; }) : null); set(self, NM(606), t236962, SITE(148010)); t236962; });
if (truthy(({ const Value t236963 = get(world_100173, NM(482), SITE(148011)); truthy(t236963) ? t236963 : get(world_100173, NM(1932), SITE(148012)); }))) {
{
Value who3_100178 = ({ const Value t236968 = (truthy(get(world_100173, NM(482), SITE(148015))) ? ({ Value t236965; t236965 = ({ const Value t236966 = get(world_100173, NM(1902), SITE(148013)); if (t236966.none()) goto L236964; get(t236966, NM(505), SITE(148014)); }); L236964: t236965; }) : ({ const Value t236967[] = {world_100173}; call(G.folkOf_4648, undefined, t236967, uint32_t(1)); })); truthy(t236968) ? t236968 : null; });
if (truthy(({ const Value t236969 = get(stamps_100175, NM(3460), SITE(148016)); !truthy(t236969) ? t236969 : Value(!equal(get(stamps_100175, NM(3461), SITE(148017)), who3_100178)); }))) {
{
(void)({ const Value t236970 = gl_100172; ({ const Value t236971[] = {get(stamps_100175, NM(3460), SITE(148018))}; invoke(t236970, NM(1135), SITE(148019), t236971, uint32_t(1)); }); });
(void)({ const Value t236972 = null; set(stamps_100175, NM(3460), t236972, SITE(148020)); t236972; });
}
}
(void)({ const Value t236973 = who3_100178; set(stamps_100175, NM(3461), t236973, SITE(148021)); t236973; });
(void)({ const Value t236977 = ({ const Value t236975 = stamps_100175; Value t236974 = get(t236975, NM(3460), SITE(148022)); if (!truthy(t236974)) { t236974 = ({ const Value t236976 = Value(function(w16906, "", 0, {who3_100178, gl_100172}, 2)); call(t236976, undefined, nullptr, uint32_t(0)); }); set(t236975, NM(3460), t236974, SITE(148023)); } t236974; }); set(self, NM(3460), t236977, SITE(148024)); t236977; });
}
}
return self;
}
// function 141817
Value w17046(const Call& c) { (void)c;   const Value tun_100731 = c.fn->held_()[0]; const Value bri_100732 = c.fn->held_()[1]; const Value town2_100733 = c.fn->held_()[2]; const Value stops2_100734 = c.fn->held_()[3];  Value X2_100989 = c[0]; Value r4_100990 = c[1]; 
return Value((((!truthy(({ const Value t238698 = tun_100731; ({ const Value t238699[] = {Value(function(w17047, "", 1, {X2_100989, r4_100990}, 2))}; invoke(t238698, NM(73), SITE(149484), t238699, uint32_t(1)); }); })) && !truthy(({ const Value t238700 = bri_100732; ({ const Value t238701[] = {Value(function(w17048, "", 1, {X2_100989, r4_100990}, 2))}; invoke(t238700, NM(73), SITE(149485), t238701, uint32_t(1)); }); }))) && !truthy(({ const Value t238702 = town2_100733; ({ const Value t238703[] = {Value(function(w17049, "", 1, {X2_100989, r4_100990}, 2))}; invoke(t238702, NM(73), SITE(149486), t238703, uint32_t(1)); }); }))) && !truthy(({ const Value t238704 = stops2_100734; ({ const Value t238705[] = {Value(function(w17050, "", 1, {X2_100989, r4_100990}, 2))}; invoke(t238704, NM(73), SITE(149487), t238705, uint32_t(1)); }); }))));
}
// function 141886
Value w17069(const Call& c) { (void)c;     Value i_101044 = c[0]; 
return Value((equal(get(i_101044, NM(83), SITE(149584)), TX(492)) && !truthy(get(i_101044, NM(484), SITE(149585)))));
}
// function 142001
Value w17083(const Call& c) { Globals& G = *now_; (void)c;   const Value X_101109 = c.fn->held_()[0];  Value i_101117 = c[0]; 
return Value(((equal(get(i_101117, NM(83), SITE(149736)), TX(54)) || (equal(get(i_101117, NM(83), SITE(149737)), TX(55)) && ({ Value t238940 = get(i_101117, NM(492), SITE(149738)); !equal(t238940, ({ 0.0; undefined; })); }))) && ({ double t238941 = std::fabs((num(X_101109) - num(get(i_101117, NM(103), SITE(149739))))); less(Value(t238941), add(get(G.STOP_1480, NM(123), SITE(149740)), Value(40.0)), 0); })));
}
// ashore 142802
Value w17200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101841 = c[0]; Value w2_101842 = c[1]; 
if ((!truthy(({ Value t240535; t240535 = ({ const Value t240537 = ({ const Value t240536 = get(get(get(self, NM(4), SITE(151321)), NM(104), SITE(151322)), NM(1477), SITE(151323)); if (t240536.none()) goto L240534; element(t240536, get(g_101841, NM(478), SITE(151324))); }); if (t240537.none()) goto L240534; get(t240537, NM(267), SITE(151325)); }); L240534: t240535; })) || less(get(g_101841, NM(493), SITE(151326)), Value(70.0), 2))) {
return get(g_101841, NM(493), SITE(151327));
}
const Value t240540 = listOf(({ const Value t240538 = w2_101842; ({ const Value t240539[] = {get(g_101841, NM(103), SITE(151328))}; invoke(t240538, NM(684), SITE(151329), t240539, uint32_t(1)); }); })); Value a2_101843 = element(t240540, 0.0); Value b_101844 = element(t240540, 1.0); Value R6_101845 = get(get(get(self, NM(4), SITE(151330)), NM(104), SITE(151331)), NM(675), SITE(151332)); Value q2_101846 = ({ const Value t240541 = get(element(R6_101845, a2_101843), NM(701), SITE(151333)); truthy(t240541) ? t240541 : get(element(R6_101845, b_101844), NM(701), SITE(151334)); });
if ((!truthy(q2_101846) || ({ Value t240544 = ({ const Value t240542 = get(self, NM(3390), SITE(151335)); ({ const Value t240543[] = {get(g_101841, NM(103), SITE(151336)), get(g_101841, NM(493), SITE(151337))}; invoke(t240542, NM(81), SITE(151338), t240543, uint32_t(2)); }); }); less(t240544, add(get(q2_101846, NM(702), SITE(151339)), Value(0.3)), 3); }))) {
return get(g_101841, NM(493), SITE(151340));
}
Value z_101847 = add(({ const Value t240545[] = {w2_101842, get(g_101841, NM(103), SITE(151341))}; call(G.far3_1205, undefined, t240545, uint32_t(2)); }), Value(24.0));
return (less(z_101847, Value(200.0), 0) ? Value(0.0) : z_101847);
}
// at19 142856
Value w17208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_101926 = c.fn->held_()[0]; const Value c2_101923 = c.fn->held_()[1]; const Value r0_101927 = c.fn->held_()[2]; const Value l0_101928 = c.fn->held_()[3]; const Value q2_101924 = c.fn->held_()[4]; const Value flip4_101922 = c.fn->held_()[5]; const Value out10_101919 = c.fn->held_()[6]; const Value i_101918 = c.fn->held_()[7]; const Value ground8_101921 = c.fn->held_()[8]; const Value w_101925 = c.fn->held_()[9];  Value e_101933 = c[0]; 
double u_101934 = (num(e_101933) / num(n3_101926)); Value x_101935 = ({ const Value t240667[] = {get(c2_101923, NM(321), SITE(151515)), get(c2_101923, NM(322), SITE(151516)), Value(u_101934)}; call(G.mix3_265, undefined, t240667, uint32_t(3)); }); Value X_101936 = ({ Value t240669 = get(r0_101927, NM(7), SITE(151517)); add(t240669, Value(({ Value t240668 = get(r0_101927, NM(186), SITE(151518)); (num(t240668) * num(add(l0_101928, x_101935))); }))); }); Value Z7_101937 = ({ Value t240671 = get(r0_101927, NM(493), SITE(151519)); add(t240671, Value(({ Value t240670 = get(r0_101927, NM(126), SITE(151520)); (num(t240670) * num(add(l0_101928, x_101935))); }))); }); Value s2_101938 = ({ Value t240673 = get(q2_101924, NM(103), SITE(151521)); add(t240673, (truthy(flip4_101922) ? Value((num(({ Value t240672 = get(c2_101923, NM(321), SITE(151522)); add(t240672, get(c2_101923, NM(322), SITE(151523))); })) - num(x_101935))) : x_101935)); });
return listed({X_101936, add(Value(({ double t240683 = ({ Value t240676 = ({ const Value t240674 = self; ({ const Value t240675[] = {out10_101919, X_101936, Z7_101937, get(i_101918, NM(477), SITE(151524))}; invoke(t240674, NM(175), SITE(151525), t240675, uint32_t(4)); }); }); (num(t240676) - num(get(out10_101919, NM(8), SITE(151526)))); }); (t240683 - num((truthy(get(i_101918, NM(212), SITE(151535))) ? add(ground8_101921, Value((equal(get(i_101918, NM(83), SITE(151529)), TX(4497)) ? 0.25 : (truthy(({ const Value t240677 = G.SEATED_4704; ({ const Value t240678[] = {get(q2_101924, NM(91), SITE(151527))}; invoke(t240677, NM(84), SITE(151528), t240678, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_101924, NM(493), SITE(151534)), Value(53.0), 0) ? ({ const Value t240679 = w_101925; ({ const Value t240680[] = {s2_101938}; invoke(t240679, NM(42), SITE(151530), t240680, uint32_t(1)); }); }) : ({ const Value t240681 = get(self, NM(3390), SITE(151531)); ({ const Value t240682[] = {s2_101938, get(q2_101924, NM(493), SITE(151532))}; invoke(t240681, NM(81), SITE(151533), t240682, uint32_t(2)); }); }))))); })), ground8_101921), Z7_101937, Value((truthy(flip4_101922) ? (1.0 - u_101934) : u_101934))});
}
// run9 142881
double f17211(double d_101987) { 
return (1.0 + (d_101987 * 1.5));
}
// sheet5 144045
Value w17323(const Call& c) { (void)c;     Value w_102605 = c[0]; Value h4_102606 = c[1]; 
Value k_102607 = ({ const Value t242208 = global(NM(5), SITE(153001)); ({ const Value t242209[] = {TX(19)}; invoke(t242208, NM(41), SITE(153002), t242209, uint32_t(1)); }); });
(void)({ const Value t242210 = w_102605; set(k_102607, NM(29), t242210, SITE(153003)); t242210; });
(void)({ const Value t242211 = h4_102606; set(k_102607, NM(42), t242211, SITE(153004)); t242211; });
return ({ const Value t242212 = k_102607; ({ const Value t242213[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242212, NM(43), SITE(153005), t242213, uint32_t(2)); }); });
}
// turn8 145178
Value f17378(double a3_102800, Value b2_102801, Value z_102802, Value d_102793, double C7_102794, double S44_102795) { 
return listed({Value((num(d_102793) * ((26.0 + (a3_102800 * C7_102794)) + (num(b2_102801) * S44_102795)))), Value(((101.0 - (a3_102800 * S44_102795)) + (num(b2_102801) * C7_102794))), z_102802});
}
// zz 145226
double f17386(Value u_102852) { 
return ((-20.0) - (num(u_102852) * 100.0));
}
// function 146146
Value w17495(const Call& c) { (void)c;     Value d_103215 = c[0]; 
return listed({d_103215, Value(false)});
}
// on14 146795
Value w17557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_103682 = c.fn->held_()[0]; const Value st6_103681 = c.fn->held_()[1]; const Value len3_103687 = c.fn->held_()[2]; const Value v_103685 = c.fn->held_()[3];  Value x_103689 = c[0]; Value o_103690 = c[1]; 
double e_103691 = (num(x_103689) - num(s2_103682)); double g_103692 = (less(get(st6_103681, NM(296), SITE(155044)), Value(0.0), 0) ? (-e_103691) : e_103691);
(void)({ const double t244665 = ({ double t244664 = ({ Value t244657 = ({ const Value t244649 = get(st6_103681, NM(442), SITE(155045)); truthy(t244649) ? t244649 : Value(0.0); }); (num(t244657) * ((({ Value t244655 = ({ const Value t244654[] = {Value(e_103691)}; call(G.abs11_4826, undefined, t244654, uint32_t(1)); }); less(t244655, Value((num(len3_103687) / 2.0)), 0); }) || less(({ const Value t244656 = get(st6_103681, NM(442), SITE(155050)); truthy(t244656) ? t244656 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t244653 = ({ const Value t244650[] = {Value((num(x_103689) - num(get(get(self, NM(81), SITE(155046)), NM(103), SITE(155047))))), Value(14.1)}; call(G.lat_2008, undefined, t244650, uint32_t(2)); }); (num(t244653) / num(({ const Value t244651[] = {Value(1.0), ({ const Value t244652[] = {Value((num(s2_103682) - num(get(get(self, NM(81), SITE(155048)), NM(103), SITE(155049))))), Value(14.1)}; call(G.lat_2008, undefined, t244652, uint32_t(2)); })}; call(G.max11_4829, undefined, t244651, uint32_t(2)); }))); }))); }); (t244664 + ((({ Value t244662 = ({ const Value t244661[] = {Value(e_103691)}; call(G.abs11_4826, undefined, t244661, uint32_t(1)); }); less(t244662, Value((num(len3_103687) / 2.0)), 0); }) || less(({ const Value t244663 = get(st6_103681, NM(442), SITE(155055)); truthy(t244663) ? t244663 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t244660 = ({ const Value t244658[] = {Value((num(x_103689) - num(get(get(self, NM(81), SITE(155051)), NM(103), SITE(155052))))), Value(14.1)}; call(G.lat_2008, undefined, t244658, uint32_t(2)); }); (num(t244660) - num(({ const Value t244659[] = {Value((num(s2_103682) - num(get(get(self, NM(81), SITE(155053)), NM(103), SITE(155054))))), Value(14.1)}; call(G.lat_2008, undefined, t244659, uint32_t(2)); }))); }))); }); set(self, NM(776), Value(t244665), SITE(155056)); t244665; });
return Value((((g_103692 > (((-num(len3_103687)) / 2.0) - 0.4)) && (g_103692 < ({ double t244666 = ((num(len3_103687) / 2.0) + 1.2); (t244666 + (num(v_103685) * 2.5)); }))) && less(({ const Value t244667[] = {Value((num(o_103690) - num(get(self, NM(776), SITE(155057)))))}; call(G.abs11_4826, undefined, t244667, uint32_t(1)); }), Value(1.4), 0)));
}
// function 147837
Value w17603(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103980 = c.fn->held_()[0]; const Value H7_103953 = c.fn->held_()[1];   
return ({ const Value t245688[] = {({ Obj* t245689 = object(2); copyInto(t245689, o_103980); t245689->put(NM(370), Value(1.0)); Value{t245689}; }), H7_103953}; call(G.stands2_4901, undefined, t245688, uint32_t(2)); });
}
// put5 148572
Value w17650(const Call& c) { (void)c;     Value o_104318 = c[0]; Value k_104319 = c[1]; 
double g_104320 = (num(({ Value t246313 = ({ Value t246312 = element(o_104318, 0.0); add(t246312, element(o_104318, 1.0)); }); add(t246313, element(o_104318, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_104318, 0.0)) * 0.9) + (g_104320 * 0.1)) * num(k_104319)) * 0.99) + 5.0)), Value(((((num(element(o_104318, 1.0)) * 0.9) + (g_104320 * 0.1)) * num(k_104319)) + 6.0)), Value((((((num(element(o_104318, 2.0)) * 0.9) + (g_104320 * 0.1)) * num(k_104319)) * 0.97) + 6.0))});
}
// soil_ 148669
Value w17668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104338 = c[0]; Value s2_104339 = c[1]; 
const Value t246436 = listOf(({ const Value t246434 = get(self, NM(4), SITE(156629)); ({ const Value t246435[] = {s2_104339}; invoke(t246434, NM(684), SITE(156630), t246435, uint32_t(1)); }); })); Value a2_104340 = element(t246436, 0.0); Value b_104341 = element(t246436, 1.0); Value t_104342 = element(t246436, 2.0); Value RG_104343 = get(get(get(self, NM(4), SITE(156631)), NM(104), SITE(156632)), NM(675), SITE(156633));
return ({ const Value t246437 = K2_104338; ({ const Value t246438[] = {f17669(element(RG_104343, a2_104340), K2_104338), f17669(element(RG_104343, b_104341), K2_104338), t_104342}; invoke(t246437, NM(556), SITE(156634), t246438, uint32_t(3)); }); });
}
// function 149060
Value w17711(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_104483 = c.fn->held_()[0]; const Value sc_104521 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2]; const Value eye5_104504 = c.fn->held_()[3]; const Value lit8_104522 = c.fn->held_()[4];  Value w2_104603 = c[0]; 
(void)({ const Value t247494 = gl_104483; ({ const Value t247495[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_104603})}; invoke(t247494, NM(76), SITE(157580), t247495, uint32_t(2)); }); });
for (Walk t247496(({ const Value t247501 = ({ const Value t247499 = ({ Arr* t247497 = array(1); spread(t247497, ({ const Value t247498 = get(sc_104521, NM(57), SITE(157581)); invoke(t247498, NM(1411), SITE(157582), nullptr, uint32_t(0)); })); Value{t247497}; }); ({ const Value t247500[] = {Value(function(w17712, "", 1, {s2_104482}, 2))}; invoke(t247499, NM(70), SITE(157583), t247500, uint32_t(1)); }); }); ({ const Value t247502[] = {Value(function(w17713, "", 2, {}, 2))}; invoke(t247501, NM(78), SITE(157584), t247502, uint32_t(1)); }); })); t247496.next();) { Value q2_104607 = t247496.now();
{
(void)({ const Value t247503 = gl_104483; ({ const Value t247504[] = {get(q2_104607, NM(174), SITE(157585))}; invoke(t247503, NM(1128), SITE(157586), t247504, uint32_t(1)); }); });
(void)f17708(q2_104607, gl_104483, lit8_104522);
Value e_104608 = ({ const Value t247505 = self; ({ const Value t247506[] = {q2_104607, eye5_104504}; invoke(t247505, NM(3664), SITE(157587), t247506, uint32_t(2)); }); }); double d_104609 = ({ const double t247508 = ({ Value t247507 = element(e_104608, 0.0); Jhypot(num(t247507), num(element(e_104608, 2.0))); }); truthy(t247508) ? t247508 : 1.0; });
(void)({ const Value t247509 = gl_104483; ({ const Value t247510[] = {TX(759), e_104608}; invoke(t247509, NM(76), SITE(157588), t247510, uint32_t(2)); }); });
(void)({ const Value t247511 = gl_104483; ({ const Value t247512[] = {TX(961), (truthy(get(q2_104607, NM(1185), SITE(157592))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_104607, NM(212), SITE(157591))) ? listed({Value(std::sin(num(get(q2_104607, NM(60), SITE(157589))))), Value((-std::cos(num(get(q2_104607, NM(60), SITE(157590))))))}) : listed({Value(((-num(element(e_104608, 2.0))) / d_104609)), Value((num(element(e_104608, 0.0)) / d_104609))})))}; invoke(t247511, NM(76), SITE(157593), t247512, uint32_t(2)); }); });
(void)({ const Value t247513 = gl_104483; ({ const Value t247514[] = {get(q2_104607, NM(302), SITE(157594))}; invoke(t247513, NM(451), SITE(157595), t247514, uint32_t(1)); }); });
}
}
return undefined;
}
// far 150443
Value w17847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_105471 = c[0]; Value a2_105472 = c[1]; 
double s2_105473 = std::sin((2.0 * num(a2_105472)));
return Value((1.0 + (((0.06 * num(get(A3_105471, NM(1535), SITE(159456)))) * s2_105473) * s2_105473)));
}
// marshal 152302
Value w17982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106176 = c[0]; 
Value a2_106177 = ({ const Value t251214[] = {TX(2775), x_106176, Value(1.0)}; construct(G.Actor2_5055, t251214, uint32_t(3)); });
(void)({ const Value t251215 = get(self, NM(200), SITE(160727)); ({ const Value t251216[] = {a2_106177}; invoke(t251215, NM(2), SITE(160728), t251216, uint32_t(1)); }); });
return a2_106177;
}
// sparks 153714
Value w18062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106878 = c[0]; Value v_106879 = c[1]; 
Value K2_106880 = get(self, NM(1195), SITE(162712)); Value k_106881 = get(v_106879, NM(152), SITE(162713)); Value y_106882 = get(v_106879, NM(8), SITE(162714));
double n3_106883 = 0.0; double mx_106884 = 0.0; double my_106885 = 0.0;
{ double i_106890 = 0.0;
for (; ({ double t253562 = i_106890; less(Value(t253562), lengthOf(K2_106880, SITE(162715)), 0); }); (void)(i_106890 = (i_106890 + 6.0))) {
if (less(element(K2_106880, (i_106890 + 4.0)), Value(0.0), 1)) {
{
double h4_106891 = ({ Value t253563 = element(K2_106880, (i_106890 + 4.0)); (num(t253563) / num(element(K2_106880, (i_106890 + 5.0)))); });
(void)(n3_106883 = (n3_106883 + h4_106891));
(void)(mx_106884 = ({ double t253564 = mx_106884; (t253564 + (num(element(K2_106880, i_106890)) * h4_106891)); }));
(void)(my_106885 = ({ double t253565 = my_106885; (t253565 + (num(element(K2_106880, (i_106890 + 1.0))) * h4_106891)); }));
}
}
} }
if (!truthy(n3_106883)) {
return undefined;
}
Value was_106886 = get(x_106878, NM(517), SITE(162716));
(void)({ const Value t253566 = TX(742); set(x_106878, NM(517), t253566, SITE(162717)); t253566; });
(void)({ const Value t253567 = TX(225); set(x_106878, NM(325), t253567, SITE(162718)); t253567; });
double R6_106887 = (Jmin(2.6, (0.5 + (n3_106883 * 0.06))) * num(k_106881)); Value X_106888 = ({ const Value t253568 = v_106879; ({ const Value t253569[] = {Value(({ double t253570 = mx_106884; (t253570 / n3_106883); }))}; invoke(t253568, NM(477), SITE(162719), t253569, uint32_t(1)); }); }); double Y_106889 = (num(y_106882) - (({ double t253571 = my_106885; (t253571 / n3_106883); }) * num(k_106881)));
if ((R6_106887 > 4.0)) {
{
Value g_106892 = ({ const Value t253572 = x_106878; ({ const Value t253573[] = {X_106888, Value(Y_106889), Value(0.0), X_106888, Value(Y_106889), Value(R6_106887)}; invoke(t253572, NM(44), SITE(162720), t253573, uint32_t(6)); }); }); double a2_106893 = Jmin(0.24, (n3_106883 * 0.012));
(void)({ const Value t253574 = g_106892; ({ const Value t253575[] = {Value(0.0), glue({TX(14071), ({ const Value t253576 = Value(a2_106893); ({ const Value t253577[] = {Value(3.0)}; invoke(t253576, NM(437), SITE(162721), t253577, uint32_t(1)); }); }), TX(22)})}; invoke(t253574, NM(45), SITE(162722), t253575, uint32_t(2)); }); });
(void)({ const Value t253578 = g_106892; ({ const Value t253579[] = {Value(0.4), glue({TX(14072), ({ const Value t253580 = Value((a2_106893 * 0.35)); ({ const Value t253581[] = {Value(3.0)}; invoke(t253580, NM(437), SITE(162723), t253581, uint32_t(1)); }); }), TX(22)})}; invoke(t253578, NM(45), SITE(162724), t253579, uint32_t(2)); }); });
(void)({ const Value t253582 = g_106892; ({ const Value t253583[] = {Value(1.0), TX(14073)}; invoke(t253582, NM(45), SITE(162725), t253583, uint32_t(2)); }); });
(void)({ const Value t253584 = g_106892; set(x_106878, NM(27), t253584, SITE(162726)); t253584; });
(void)({ const Value t253585 = x_106878; ({ const Value t253586[] = {Value((num(X_106888) - R6_106887)), Value((Y_106889 - R6_106887)), Value((2.0 * R6_106887)), Value((2.0 * R6_106887))}; invoke(t253585, NM(46), SITE(162727), t253586, uint32_t(4)); }); });
}
}
{ double c2_106894 = 0.0;
for (; (c2_106894 < 4.0); (c2_106894 = (c2_106894 + 1.0))) {
for (Walk t253588(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t253588.next();) { const Value t253589 = listOf(t253588.now()); Value part3_106895 = element(t253589, 0.0); Value al_106896 = element(t253589, 1.0); Value w_106897 = element(t253589, 2.0);
{
(void)({ const Value t253591 = ({ Value t253590 = G.SPARK_5077; element(t253590, c2_106894); }); set(x_106878, NM(289), t253591, SITE(162728)); t253591; });
(void)({ const Value t253592 = al_106896; set(x_106878, NM(30), t253592, SITE(162729)); t253592; });
(void)({ const double t253594 = ({ double t253593 = (Jmax(0.5, (0.011 * num(k_106881))) * num(w_106897)); (t253593 * (1.0 - (0.1 * c2_106894))); }); set(x_106878, NM(290), Value(t253594), SITE(162730)); t253594; });
(void)({ const Value t253595 = x_106878; invoke(t253595, NM(119), SITE(162731), nullptr, uint32_t(0)); });
{ double i_106898 = 0.0;
for (; ({ double t253597 = i_106898; less(Value(t253597), lengthOf(K2_106880, SITE(162732)), 0); }); (void)(i_106898 = (i_106898 + 6.0))) {
{
if ((!less(element(K2_106880, (i_106898 + 4.0)), Value(0.0), 1) || ({ double t253599 = Jmin(3.0, double(i32(((1.0 - ({ Value t253598 = element(K2_106880, (i_106898 + 4.0)); (num(t253598) / num(element(K2_106880, (i_106898 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t253599 == c2_106894); }))) {
continue;
}
Value X2_106899 = ({ const Value t253600 = v_106879; ({ const Value t253601[] = {element(K2_106880, i_106898)}; invoke(t253600, NM(477), SITE(162733), t253601, uint32_t(1)); }); }); double Y2_106900 = (num(y_106882) - (num(element(K2_106880, (i_106898 + 1.0))) * num(k_106881))); double q2_106901 = (((0.007 + ((0.01 * Jmod(((i_106898 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_106881)) * num(part3_106895));
(void)({ const Value t253602 = x_106878; ({ const Value t253603[] = {X2_106899, Value(Y2_106900)}; invoke(t253602, NM(326), SITE(162734), t253603, uint32_t(2)); }); });
(void)({ const Value t253604 = x_106878; ({ const Value t253605[] = {Value((num(X2_106899) - (({ Value t253606 = element(K2_106880, (i_106898 + 2.0)); (num(t253606) - num(get(self, NM(296), SITE(162735)))); }) * q2_106901))), Value(Jmin(num(y_106882), (Y2_106900 + (num(element(K2_106880, (i_106898 + 3.0))) * q2_106901))))}; invoke(t253604, NM(276), SITE(162736), t253605, uint32_t(2)); }); });
}
} }
(void)({ const Value t253607 = x_106878; invoke(t253607, NM(291), SITE(162737), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t253608 = 1.0; set(x_106878, NM(30), Value(t253608), SITE(162738)); t253608; });
(void)({ const Value t253609 = was_106886; set(x_106878, NM(517), t253609, SITE(162739)); t253609; });
return undefined;
}
// P15 154227
Value f18098(double u_107227, double v_107228, double w_107229, Value E12_107230, Value E2_107231, Value E32_107232, double dx_107202, double dy_107203, double dz_107204) { 
return listed({Value(({ double t254411 = ({ double t254410 = (dx_107202 + (num(element(E12_107230, 0.0)) * u_107227)); (t254410 + (num(element(E2_107231, 0.0)) * v_107228)); }); (t254411 + (num(element(E32_107232, 0.0)) * w_107229)); })), Value(({ double t254413 = ({ double t254412 = (dy_107203 + (num(element(E12_107230, 1.0)) * u_107227)); (t254412 + (num(element(E2_107231, 1.0)) * v_107228)); }); (t254413 + (num(element(E32_107232, 1.0)) * w_107229)); })), Value(({ double t254415 = ({ double t254414 = (dz_107204 + (num(element(E12_107230, 2.0)) * u_107227)); (t254414 + (num(element(E2_107231, 2.0)) * v_107228)); }); (t254415 + (num(element(E32_107232, 2.0)) * w_107229)); }))});
}
// brow 154673
Value w18141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107451 = c[0]; Value r4_107452 = c[1]; 
return (truthy(get(self, NM(2630), SITE(163895))) ? ({ const Value t254864 = ({ const Value t254863 = get(get(self, NM(1573), SITE(163891)), NM(3714), SITE(163892)); truthy(t254863) ? t254863 : Value(array()); }); ({ const Value t254865[] = {Value(function(w18142, "", 2, {r4_107452, l_107451}, 2)), ({ const Value t254866 = self; ({ const Value t254867[] = {l_107451, r4_107452}; invoke(t254866, NM(565), SITE(163893), t254867, uint32_t(2)); }); })}; invoke(t254864, NM(132), SITE(163894), t254865, uint32_t(2)); }); }) : Value(9999.0));
}
// ease12 154827
Value w18157(const Call& c) { (void)c;     Value x_107551 = c[0]; 
return Value(({ double t255223 = (num(x_107551) * num(x_107551)); (t255223 * (3.0 - (2.0 * num(x_107551)))); }));
}
// above 155340
Value w18192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107790 = c[0]; Value e_107791 = c[1]; Value y_107792 = c[2]; 
Value cab3_107793 = ({ const Value t256240 = ({ const Value t256235 = get(get(global(NM(5), SITE(165320)), NM(6), SITE(165321)), NM(18), SITE(165322)); ({ const Value t256236[] = {TX(5117)}; invoke(t256235, NM(2082), SITE(165323), t256236, uint32_t(1)); }); }); !truthy(t256240) ? t256240 : ({ Value t256238; t256238 = ({ const Value t256239 = get(self, NM(1595), SITE(165324)); if (t256239.none()) goto L256237; get(t256239, NM(2630), SITE(165325)); }); L256237: t256238; }); });
if (!truthy(cab3_107793)) {
return made(SHAPE(2511), {l_107790, Value((num(e_107791) - num(l_107790))), y_107792, Value((num(e_107791) - num(l_107790)))});
}
Value near15_107794 = ({ const Value t256241 = get(self, NM(1595), SITE(165326)); ({ const Value t256242[] = {l_107790, Value((num(y_107792) - 38.0)), e_107791, y_107792, Value(1.0)}; invoke(t256241, NM(735), SITE(165327), t256242, uint32_t(5)); }); }); Value x_107795 = (less(near15_107794, l_107790, 1) ? add(near15_107794, Value(6.0)) : l_107790);
if (((num(e_107791) - num(x_107795)) >= 200.0)) {
return made(SHAPE(2511), {x_107795, Value((num(e_107791) - num(x_107795))), y_107792, Value((num(e_107791) - num(x_107795)))});
}
return made(SHAPE(2511), {l_107790, Value((num(e_107791) - num(l_107790))), Value(Jmin(num(y_107792), (num(({ const Value t256243[] = {get(self, NM(1595), SITE(165328)), l_107790, e_107791}; call(G.crest_47, undefined, t256243, uint32_t(3)); })) - 8.0))), Value((num(e_107791) - num(l_107790)))});
}
// function 156239
Value w18313(const Call& c) { (void)c;   const Value d_108116 = c.fn->held_()[0];  Value p_108118 = c[0]; 
return Value(less(p_108118, d_108116, 3));
}
// C5 157855
Value w18424(const Call& c) { (void)c;     Value id_108705 = c[0]; Value name_108706 = c[1]; Value seed2_108707 = c[2]; Value s2_108708 = c[3]; Value len3_108709 = c[4]; Value hard_108710 = c[5]; Value shut3_108711 = c[6]; Value hour_108712 = c[7]; Value season5_108713 = c[8]; Value wx_108714 = c[9]; Value about2_108715 = c[10]; 
return made(SHAPE(2538), {id_108705, element(({ const Value t258813 = id_108705; ({ const Value t258814[] = {TX(114)}; invoke(t258813, NM(20), SITE(167790), t258814, uint32_t(1)); }); }), 0.0), ({ const Value t258815 = listed({TX(14281), TX(2625), TX(506)}); ({ const Value t258816[] = {element(({ const Value t258817 = id_108705; ({ const Value t258818[] = {TX(114)}; invoke(t258817, NM(20), SITE(167791), t258818, uint32_t(1)); }); }), 1.0)}; invoke(t258815, NM(229), SITE(167792), t258816, uint32_t(1)); }); }), name_108706, seed2_108707, s2_108708, len3_108709, add(s2_108708, len3_108709), Value(1.0), Value(2.0), Value(false), Value(!!truthy(shut3_108711)), hour_108712, season5_108713, wx_108714, hard_108710, about2_108715});
}
// now 158083
Value w18456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108790 = get(self, NM(2597), SITE(168096));
if (!truthy(get(self, NM(220), SITE(168097)))) {
return null;
}
(void)({ const Value t259112 = self; invoke(t259112, NM(1972), SITE(168098), nullptr, uint32_t(0)); });
Value two11_108791 = get(get(self, NM(549), SITE(168099)), NM(760), SITE(168100)); Value who3_108792 = ({ const Value t259113 = get(self, NM(91), SITE(168101)); truthy(t259113) ? t259113 : get(get(self, NM(549), SITE(168102)), NM(424), SITE(168103)); });
return made(SHAPE(2549), {two11_108791, get(self, NM(1891), SITE(168104)), (truthy(get(L5_108790, NM(441), SITE(168110))) ? glue({get(L5_108790, NM(441), SITE(168105)), TX(67), (equal(get(L5_108790, NM(2292), SITE(168106)), TX(13)) ? TX(13) : TX(14292)), TX(14293)}) : (truthy(get(self, NM(3935), SITE(168109))) ? glue({TX(14294), element(get(self, NM(2425), SITE(168107)), 0.0), TX(2834), who3_108792, TX(67), element(get(self, NM(2425), SITE(168108)), 1.0), TX(2883)}) : TX(2))), (!truthy(two11_108791) ? TX(2) : (truthy(get(self, NM(1891), SITE(168112))) ? glue({TX(5144), who3_108792, TX(2883)}) : (truthy(get(self, NM(1892), SITE(168111))) ? glue({who3_108792, TX(14295)}) : TX(2))))});
}
// headStart 158131
Value w18459(const Call& c) { (void)c;     Value host5_108797 = c[0]; Value guest_108798 = c[1]; 
return ((less(host5_108797, Value(0.0), 1) && less(guest_108798, Value(0.0), 1)) ? ({ const Value t259129 = listed({Value(Jmax(0.0, (num(guest_108798) - num(host5_108797)))), Value(Jmax(0.0, (num(host5_108797) - num(guest_108798))))}); ({ const Value t259130[] = {Value(function(w18460, "", 1, {}, 2))}; invoke(t259129, NM(16), SITE(168128), t259130, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}));
}
// young2 159199
Value w18564(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_109130 = truthy(c.fn->held_()[0]);  Value v2_109135 = c[0]; 
return Value((!shock_109130 && (({ Value t260620 = get(self, NM(174), SITE(169717)); (num(t260620) - num(get(v2_109135, NM(123), SITE(169718)))); }) < 1.6)));
}
// function 159697
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value e_109414 = c[0]; 
return Value((({ double t262094 = ({ Value t262092 = ({ Value t262090 = ({ const Value t262086 = e_109414; ({ const Value t262087[] = {Value(1800.0)}; invoke(t262086, NM(450), SITE(170677), t262087, uint32_t(1)); }); }); add(t262090, Value((0.5 * num(({ const Value t262088 = e_109414; ({ const Value t262089[] = {TX(492)}; invoke(t262088, NM(81), SITE(170678), t262089, uint32_t(1)); }); }))))); }); (num(t262092) * num(({ const Value t262091[] = {e_109414}; call(G.work_5329, undefined, t262091, uint32_t(1)); }))); }); (t262094 * num(({ const Value t262093[] = {get(e_109414, NM(490), SITE(170679)), Value((-4.0)), Value(3.0)}; call(G.up3_5324, undefined, t262093, uint32_t(3)); }))); }) * 0.5));
}
// function 159704
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value e_109421 = c[0]; 
return Value(({ Value t262175 = ({ const Value t262172 = e_109421; ({ const Value t262173[] = {TX(14477), Value(1600.0)}; invoke(t262172, NM(2416), SITE(170707), t262173, uint32_t(2)); }); }); (num(t262175) * num(({ const Value t262174[] = {e_109421}; call(G.work_5329, undefined, t262174, uint32_t(1)); }))); }));
}
// function 159748
Value w18799(const Call& c) { Globals& G = *now_; (void)c;     Value e_109467 = c[0]; 
return Value((({ double t262498 = ({ Value t262497 = ({ const Value t262495 = get(e_109467, NM(1743), SITE(170862)); truthy(t262495) ? t262495 : ({ const Value t262494[] = {e_109467, TX(2074), TX(14436)}; call(G.at16_5326, undefined, t262494, uint32_t(3)); }); }); (num(t262497) * num(({ const Value t262496[] = {get(e_109467, NM(578), SITE(170863)), Value(1.0), Value(4.0)}; call(G.up3_5324, undefined, t262496, uint32_t(3)); }))); }); (t262498 * double(less(get(e_109467, NM(490), SITE(170864)), Value((-2.0)), 1))); }) * 0.9));
}
// function 159780
Value w18818(const Call& c) { Globals& G = *now_; (void)c;     Value e_109489 = c[0]; 
return Value(({ Value t262550 = get(e_109489, NM(1063), SITE(170893)); (num(t262550) * num(({ const Value t262548 = ({ const Value t262547[] = {Value(14.5), Value(21.5)}; call(G.run6_5343, undefined, t262547, uint32_t(2)); }); ({ const Value t262549[] = {e_109489}; call(t262548, undefined, t262549, uint32_t(1)); }); }))); }));
}
// function 159887
Value w18875(const Call& c) { (void)c;     Value e_109551 = c[0]; 
return Value((({ double t262887 = ({ bool t262884 = equal(get(e_109551, NM(650), SITE(171058)), TX(11894)); (double(t262884) * num(({ const Value t262882 = e_109551; ({ const Value t262883[] = {Value((-3.0)), Value(2.0)}; invoke(t262882, NM(651), SITE(171059), t262883, uint32_t(2)); }); }))); }); (t262887 * num(({ const Value t262885 = e_109551; ({ const Value t262886[] = {Value(105.0), Value(245.0)}; invoke(t262885, NM(678), SITE(171060), t262886, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159923
Value w18909(const Call& c) { (void)c;     Value e_109585 = c[0]; 
return Value(({ double t263103 = ({ Value t263100 = add(({ const Value t263097 = e_109585; ({ const Value t263098[] = {Value(2000.0)}; invoke(t263097, NM(450), SITE(171176), t263098, uint32_t(1)); }); }), Value(0.06)); (num(t263100) * ({ double t263099 = (0.5 + (0.6 * num(get(e_109585, NM(426), SITE(171177))))); (t263099 + (0.7 * num(get(e_109585, NM(607), SITE(171178))))); })); }); (t263103 * (truthy(({ const Value t263101 = e_109585; ({ const Value t263102[] = {TX(1949)}; invoke(t263101, NM(81), SITE(171179), t263102, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// wave 160080
Value w18991(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_109677 = c.fn->held_()[0];  Value p_109693 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t263767[] = {({ const Value t263768[] = {Value(77.0), Value(3.0), Value((num(get(S44_109677, NM(174), SITE(171590))) / num(p_109693)))}; call(G.noise_269, undefined, t263768, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_5346, undefined, t263767, uint32_t(3)); })))));
}
// function 162020
Value w19202(const Call& c) { (void)c;     Value id_110560 = c[0]; 
return ({ const Value t266826 = id_110560; ({ const Value t266827[] = {add(({ const Value t266828 = id_110560; ({ const Value t266829[] = {TX(2883)}; invoke(t266828, NM(230), SITE(174535), t266829, uint32_t(1)); }); }), Value(1.0))}; invoke(t266826, NM(74), SITE(174536), t266827, uint32_t(1)); }); });
}
// has 162244
Value w19262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110722 = c[0]; 
return ({ const Value t267275 = ({ const Value t267273 = global(NM(50), SITE(174866)); ({ const Value t267274[] = {get(self, NM(219), SITE(174867))}; invoke(t267273, NM(1411), SITE(174868), t267274, uint32_t(1)); }); }); ({ const Value t267276[] = {Value(function(w19263, "", 1, {g_110722}, 2))}; invoke(t267275, NM(73), SITE(174869), t267276, uint32_t(1)); }); });
}
// function 162312
Value w19286(const Call& c) { (void)c;     Value c2_110776 = c[0]; 
return ({ const Value t267461 = get(c2_110776, NM(2540), SITE(175013)); !t267461.none() ? t267461 : Value(1.0); });
}
// function 164126
Value w19461(const Call& c) { (void)c;     Value q2_111706 = c[0]; 
return get(q2_111706, NM(220), SITE(177346));
}
// lies 164328
Value w19486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111885 = c[0]; Value S44_111886 = c[1]; 
Value M7_111887 = get(self, NM(4176), SITE(177582));
if (((!truthy(M7_111887) || !equal(get(M7_111887, NM(1902), SITE(177583)), S44_111886)) || ({ Value t270487 = get(M7_111887, NM(1751), SITE(177584)); !equal(t270487, get(self, NM(1751), SITE(177585))); }))) {
{
(void)(M7_111887 = ({ const Value t270488 = construct(global(NM(679), SITE(177586)), nullptr, uint32_t(0)); set(self, NM(4176), t270488, SITE(177587)); t270488; }));
(void)({ const Value t270489 = S44_111886; set(M7_111887, NM(1902), t270489, SITE(177588)); t270489; });
(void)({ Value t270491 = M7_111887; ({ const Value t270490 = get(self, NM(1751), SITE(177589)); set(t270491, NM(1751), t270490, SITE(177590)); t270490; }); });
}
}
Value l_111888 = ({ const Value t270492 = M7_111887; ({ const Value t270493[] = {n3_111885}; invoke(t270492, NM(75), SITE(177591), t270493, uint32_t(1)); }); });
if (!truthy(l_111888)) {
{
if (less(get(M7_111887, NM(111), SITE(177592)), Value(40.0), 1)) {
(void)({ const Value t270494 = M7_111887; invoke(t270494, NM(530), SITE(177593), nullptr, uint32_t(0)); });
}
(void)({ const Value t270495 = M7_111887; ({ const Value t270496[] = {n3_111885, (l_111888 = ({ const Value t270499 = ({ double t270497 = (num(n3_111885) * 50.0); double t270498 = ((num(n3_111885) * 50.0) + 50.0); f4447(S44_111886, Value(t270497), Value(t270498), get(self, NM(1751), SITE(177594))); }); ({ const Value t270500[] = {Value(function(w19487, "", 1, {n3_111885}, 2))}; invoke(t270499, NM(70), SITE(177595), t270500, uint32_t(1)); }); }))}; invoke(t270495, NM(76), SITE(177596), t270496, uint32_t(2)); }); });
}
}
return l_111888;
}
// thin 164572
Value w19519(const Call& c) { (void)c;     Value x_112014 = c[0]; 
if (truthy(get(x_112014, NM(25), SITE(177749)))) {
{
(void)({ const Value t270715 = TX(14637); set(x_112014, NM(37), t270715, SITE(177750)); t270715; });
(void)({ const double t270716 = 4.0; set(x_112014, NM(25), Value(t270716), SITE(177751)); t270716; });
}
}
return undefined;
}
// function 165007
Value w19546(const Call& c) { (void)c;   const Value q2_112136 = c.fn->held_()[0];  Value x_112138 = c[0]; Value v_112139 = c[1]; 
Value b_112140 = ({ const Value t270963 = get(q2_112136, NM(100), SITE(178001)); ({ const Value t270964[] = {Value(function(w19547, "", 1, {q2_112136, x_112138}, 2))}; invoke(t270963, NM(208), SITE(178002), t270964, uint32_t(1)); }); });
if (truthy(b_112140)) {
{
if ((less(get(b_112140, NM(296), SITE(178003)), Value(3.0), 0) && less(add(get(b_112140, NM(296), SITE(178004)), v_112139), Value(3.0), 3))) {
({ const Value t270965 = q2_112136; const Value t270967 = get(t270965, NM(203), SITE(178005)); const double t270968 = (num(t270967) + 1.0); set(t270965, NM(203), Value(t270968), SITE(178006)); t270968; });
}
(void)({ const Value t270969 = b_112140; const Value t270971 = get(t270969, NM(296), SITE(178007)); const Value t270972 = add(t270971, v_112139); set(t270969, NM(296), t270972, SITE(178008)); t270972; });
}
}
return undefined;
}
// constructor 165649
Value w19595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271774 = 0.0; set(self, NM(1624), Value(t271774), SITE(178848)); t271774; });
(void)({ const Value t271776 = ({ const Value t271775 = null; set(self, NM(220), t271775, SITE(178849)); t271775; }); set(self, NM(1283), t271776, SITE(178850)); t271776; });
(void)({ const Value t271777 = ({ 0.0; undefined; }); set(self, NM(1305), t271777, SITE(178851)); t271777; });
return self;
}
// filling 167831
Value f19794(Value X_113308, double Y_113309, Value x_113137, Box* fuel2_113180, Box* level2_113182) { Globals& G = *now_; 
(void)({ const Value t275489 = TX(12); set(x_113137, NM(27), t275489, SITE(183022)); t275489; });
(void)({ const Value t275490[] = {x_113137, fuel2_113180->v, X_113308, Value(Y_113309)}; call(G.ink_55, undefined, t275490, uint32_t(4)); });
(void)({ const Value t275491[] = {X_113308, Value(Y_113309)}; call(level2_113182->v, undefined, t275491, uint32_t(2)); });
return undefined;
}
// clamp37 169018
Value w19914(const Call& c) { (void)c;     Value x_113831 = c[0]; 
return (less(x_113831, Value(0.0), 0) ? Value(0.0) : (less(x_113831, Value(1.0), 1) ? Value(1.0) : x_113831));
}
// still 169323
Value w19955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277021 = Value(array()); set(self, NM(1984), t277021, SITE(184354)); t277021; });
if (truthy(({ const Value t277022 = element(get(self, NM(2319), SITE(184355)), 0.0); truthy(t277022) ? t277022 : element(get(self, NM(2319), SITE(184356)), 1.0); }))) {
{
(void)({ const double t277023 = 0.0; set(self, NM(152), Value(t277023), SITE(184357)); t277023; });
(void)({ const Value t277024 = self; ({ const Value t277025[] = {Value(0.0), Value(0.0)}; invoke(t277024, NM(2528), SITE(184358), t277025, uint32_t(2)); }); });
}
}
return undefined;
}
// blank3 169869
Value w19982(const Call& c) { (void)c;     Value o_114132 = c[0]; Value t277653 = c[1]; if (t277653.undef()) t277653 = Value(0.0); Value s2_114133 = t277653; Value t277654 = c[2]; if (t277654.undef()) t277654 = Value(0.0); Value y_114134 = t277654; Value t277655 = c[3]; if (t277655.undef()) t277655 = Value(0.0); Value v_114135 = t277655; 
(void)({ const Value t277656 = made(SHAPE(2778), {s2_114133, y_114134, v_114135, Value(0.0), Value(0.0), Value(99.0)}); set(o_114132, NM(127), t277656, SITE(184944)); t277656; });
(void)({ const double t277659 = ({ const double t277658 = ({ const double t277657 = 0.0; set(o_114132, NM(2084), Value(t277657), SITE(184945)); t277657; }); set(o_114132, NM(2086), Value(t277658), SITE(184946)); t277658; }); set(o_114132, NM(2085), Value(t277659), SITE(184947)); t277659; });
(void)({ const Value t277660 = v_114135; set(o_114132, NM(2083), t277660, SITE(184948)); t277660; });
(void)({ const bool t277661 = false; set(o_114132, NM(817), Value(t277661), SITE(184949)); t277661; });
return undefined;
}
// rpm 169954
Value w19985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(185007)), NM(0), SITE(185008));
}
// ask 171392
Value w20127(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2680), TX(15219), TX(15220)}), listed({TX(13598), TX(15221), TX(15222)}), listed({TX(52), TX(15223), TX(15224)})})});
}
// lines 171579
Value w20194(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15453)}), listed({TX(15210), TX(15454), TX(14954)}), listed({TX(2), TX(15455)}), listed({TX(15456), TX(15457), TX(15458)}), listed({TX(248), TX(1396)}), listed({TX(2), TX(15459)}), listed({TX(248), TX(15460)}), listed({TX(2678), TX(15461), TX(15462)}), listed({TX(2678), TX(15463), TX(15464)}), listed({TX(2678), TX(15465), TX(15466)})});
}
// none 171777
Value w20239(const Call& c) { (void)c;     Value x_114554 = c[0]; Value D11_114555 = c[1]; 
(void)({ const Value t278624 = TX(2593); set(get(get(x_114554, NM(103), SITE(186200)), NM(2197), SITE(186201)), NM(101), t278624, SITE(186202)); t278624; });
(void)({ const double t278625 = 1.0; set(get(x_114554, NM(116), SITE(186203)), NM(2215), Value(t278625), SITE(186204)); t278625; });
(void)({ const Value t278626 = D11_114555; ({ const Value t278627[] = {get(x_114554, NM(103), SITE(186205))}; invoke(t278626, NM(2729), SITE(186206), t278627, uint32_t(1)); }); });
return TX(15676);
}
// function 172003
Value w20310(const Call& c) { (void)c;     Value x_114623 = c[0]; 
return ({ const bool t278672 = less(get(x_114623, NM(126), SITE(186348)), Value(30.0), 1); !t278672 ? Value(t278672) : get(get(x_114623, NM(116), SITE(186349)), NM(2218), SITE(186350)); });
}
// ours2 172614
Value w20361(const Call& c) { Globals& G = *now_; (void)c;     Value i_114706 = c[0]; Value lent2_114707 = c[1]; 
return ({ const Value t278754 = ({ const bool t278752 = !truthy(lent2_114707); !t278752 ? Value(t278752) : ({ const Value t278751[] = {i_114706}; call(G.given_5727, undefined, t278751, uint32_t(1)); }); }); truthy(t278754) ? t278754 : ({ const Value t278753[] = {i_114706}; call(G.carName_5726, undefined, t278753, uint32_t(1)); }); });
}
// function 172806
Value w20400(const Call& c) { Globals& G = *now_; (void)c;   const Value part3_114767 = c.fn->held_()[0];  Value m3_114768 = c[0]; Value x_114769 = c[1]; 
return (equal(get(({ Value t278870 = G.FAULTS_5742; element(t278870, get(x_114769, NM(116), SITE(186482))); }), NM(1945), SITE(186483)), part3_114767) ? Value((num(m3_114768) * ({ Value t278869 = get(({ Value t278867 = G.FAULTS_5742; element(t278867, get(x_114769, NM(116), SITE(186479))); }), NM(504), SITE(186480)); Jpow(num(t278869), num(({ const Value t278868 = get(x_114769, NM(127), SITE(186481)); !t278868.none() ? t278868 : Value(1.0); }))); }))) : m3_114768);
}
// text 173442
Value w20532(const Call& c) { (void)c;      
return TX(15962);
}
// function 173445
Value w20541(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115003 = c.fn->held_()[0];  Value c2_115004 = c[0]; 
return ({ const Value t279305 = ({ const Value t279304[] = {s2_115003, c2_115004}; call(G.fit2_5888, undefined, t279304, uint32_t(2)); }); !truthy(t279305) ? t279305 : Value((f5771(c2_115004) > 1200.0)); });
}
// title 173445
Value w20542(const Call& c) { (void)c;      
return TX(15970);
}
// function 175626
Value w20821(const Call& c) { (void)c;     Value x_115595 = c[0]; Value y_115596 = c[1]; 
return Value(({ Value t281487 = ({ const Value t281485 = get(y_115596, NM(2186), SITE(188701)); truthy(t281485) ? t281485 : Value(0.0); }); (num(t281487) - num(({ const Value t281486 = get(x_115595, NM(2186), SITE(188702)); truthy(t281486) ? t281486 : Value(0.0); }))); }));
}
// result 176142
Value w21003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_115973 = c[0]; 
const Value t282828 = get(self, NM(3851), SITE(190236)); needObject(t282828); Value S44_115974 = get(t282828, NM(846), SITE(190237)); Value r4_115975 = get(S44_115974, NM(617), SITE(190238)); bool left_115976 = ((!looseEqual(get(r4_115975, NM(2090), SITE(190239)), null) || less(lengthOf(get(r4_115975, NM(2549), SITE(190240)), SITE(190241)), Value(0.0), 1)) || less(get(t_115973, NM(1911), SITE(190242)), Value(0.4), 1));
return made(SHAPE(2915), {({ const Value t282829 = get(r4_115975, NM(2090), SITE(190243)); !t282829.none() ? t282829 : null; }), ({ const Value t282830 = get(r4_115975, NM(2022), SITE(190244)); !t282830.none() ? t282830 : null; }), ((left_115976 || less(get(t_115973, NM(1910), SITE(190246)), Value(0.0), 1)) ? get(t_115973, NM(1591), SITE(190245)) : Value(0.0)), get(t_115973, NM(2000), SITE(190247)), get(t_115973, NM(2007), SITE(190248)), get(t_115973, NM(1844), SITE(190249)), Value((less(get(t_115973, NM(2139), SITE(190250)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115973, NM(2245), SITE(190251)), Value(0.0), 1)), ({ const Value t282831 = get(r4_115975, NM(2195), SITE(190252)); truthy(t282831) ? t282831 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_115973, NM(908), SITE(190253))) / 100.0)))), get(get(S44_115974, NM(680), SITE(190254)), NM(2248), SITE(190255)), get(get(S44_115974, NM(680), SITE(190256)), NM(3918), SITE(190257)), ({ const Value t282832 = get(self, NM(3851), SITE(190258)); invoke(t282832, NM(4339), SITE(190259), nullptr, uint32_t(0)); })});
}
// DEEP 176210
Value w21015(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_6001);
}
// function 176776
Value w21048(const Call& c) { (void)c;   const Value c2_116051 = c.fn->held_()[0];  Value p_116052 = c[0]; 
return ({ const Value t283049 = p_116052; ({ const Value t283050[] = {Value(0.21), Value(0.24), Value(function(w21049, "", 1, {c2_116051}, 2))}; invoke(t283049, NM(664), SITE(190493), t283050, uint32_t(3)); }); });
}
// strokes2 177365
Value w21132(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116293 = c[0]; Value b_116294 = c[1]; 
Value l_116295 = Value(array());
{ double q2_116296 = (M_PI / 18.0);
for (; ({ double t283666 = q2_116296; (t283666 < (num(b_116294) - 0.25)); }); (void)(q2_116296 = ({ double t283664 = q2_116296; (t283664 + G.TICK2_6029); }))) {
if (less(Value(q2_116296), a2_116293, 3)) {
(void)({ const Value t283667 = l_116295; ({ const Value t283668[] = {Value(q2_116296)}; invoke(t283667, NM(2), SITE(191114), t283668, uint32_t(1)); }); });
}
} }
return l_116295;
}
// highFor 177565
Value w21192(const Call& c) { (void)c;     Value G22_116360 = c[0]; Value t283755 = c[1]; if (t283755.undef()) t283755 = get(G22_116360, NM(542), SITE(191187)); Value H7_116361 = t283755; 
return Value(Jmax(0.42, ({ Value t283756 = add(H7_116361, Value(0.27)); (num(t283756) - num(get(G22_116360, NM(796), SITE(191188)))); })));
}
// stands3 178109
Value w21229(const Call& c) { Globals& G = *now_; (void)c;     Value p_116483 = c[0]; Value G22_116484 = c[1]; Value up6_116485 = c[2]; Value a2_116486 = c[3]; 
Value deck4_116487 = ({ Value t284160; t284160 = ({ const Value t284161 = a2_116486; if (t284161.none()) goto L284159; get(t284161, NM(1244), SITE(191397)); }); L284159: t284160; });
if (truthy(({ const Value t284164 = ({ const Value t284163 = ({ const Value t284162[] = {G22_116484}; call(G.fits_6074, undefined, t284162, uint32_t(1)); }); !truthy(t284163) ? t284163 : Value(!equal(deck4_116487, ({ 0.0; undefined; }))); }); !truthy(t284164) ? t284164 : Value(((num(up6_116485) - num(deck4_116487)) > 0.04)); }))) {
for (Walk t284165(get(G22_116484, NM(1850), SITE(191398))); t284165.next();) { Value m3_116488 = t284165.now();
(void)({ const Value t284166 = p_116483; ({ const Value t284167[] = {m3_116488, deck4_116487, Value(function(w21230, "", 1, {up6_116485, deck4_116487, G22_116484}, 2))}; invoke(t284166, NM(664), SITE(191399), t284167, uint32_t(3)); }); });
}
} else {
if (equal(get(G22_116484, NM(83), SITE(191400)), TX(772))) {
(void)({ const Value t284168 = p_116483; ({ const Value t284169[] = {get(G22_116484, NM(2134), SITE(191401)), Value(0.0), Value(function(w21231, "", 1, {up6_116485, G22_116484}, 2))}; invoke(t284168, NM(664), SITE(191402), t284169, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t284170[] = {G22_116484}; call(G.fits_6074, undefined, t284170, uint32_t(1)); }))) {
for (Walk t284171(get(G22_116484, NM(1850), SITE(191403))); t284171.next();) { Value m3_116492 = t284171.now();
(void)({ const Value t284172 = p_116483; ({ const Value t284173[] = {m3_116492, Value(0.0), Value(function(w21232, "", 1, {up6_116485, G22_116484}, 2))}; invoke(t284172, NM(664), SITE(191404), t284173, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 178606
Value w21332(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116754 = c[0]; 
const Value t284813 = c2_116754; needObject(t284813); Value P15_116755 = get(t284813, NM(876), SITE(191915)); Value r4_116756 = ({ const Value t284814[] = {TX(3158), Value((num(get(P15_116755, NM(12), SITE(191916))) - 0.5))}; construct(G.Way2_6036, t284814, uint32_t(2)); }); Value h4_116757 = ({ const Value t284815[] = {TX(3159), get(P15_116755, NM(715), SITE(191917))}; construct(G.Way2_6036, t284815, uint32_t(2)); }); Value has10_116758 = made(SHAPE(184), {TX(178), TX(4552)});
(void)({ const Value t284818 = ({ const Value t284816 = r4_116756; ({ const Value t284817[] = {Value((num(get(P15_116755, NM(715), SITE(191918))) - 0.72)), Value(1.0), has10_116758}; invoke(t284816, NM(1127), SITE(191919), t284817, uint32_t(3)); }); }); ({ const Value t284819[] = {Value(1.0)}; invoke(t284818, NM(169), SITE(191920), t284819, uint32_t(1)); }); });
Value t0_116759 = get(r4_116756, NM(174), SITE(191921));
(void)({ const Value t284826 = ({ const Value t284824 = ({ const Value t284822 = ({ const Value t284820 = r4_116756; ({ const Value t284821[] = {TX(1375), Value(3.4), has10_116758}; invoke(t284820, NM(1131), SITE(191922), t284821, uint32_t(3)); }); }); ({ const Value t284823[] = {TX(1237), Value(1.8)}; invoke(t284822, NM(1131), SITE(191923), t284823, uint32_t(2)); }); }); ({ const Value t284825[] = {Value((num(get(P15_116755, NM(12), SITE(191924))) - 0.5)), Value(1.1), made(SHAPE(181), {TX(4247)})}; invoke(t284824, NM(1127), SITE(191925), t284825, uint32_t(3)); }); }); ({ const Value t284827[] = {Value(1.0)}; invoke(t284826, NM(101), SITE(191926), t284827, uint32_t(1)); }); });
(void)({ const Value t284840 = ({ const Value t284838 = ({ const Value t284836 = ({ const Value t284834 = ({ const Value t284832 = ({ const Value t284830 = ({ const Value t284828 = h4_116757; ({ const Value t284829[] = {Value((num(t0_116759) - 0.3))}; invoke(t284828, NM(1142), SITE(191927), t284829, uint32_t(1)); }); }); ({ const Value t284831[] = {Value((-1.0))}; invoke(t284830, NM(169), SITE(191928), t284831, uint32_t(1)); }); }); ({ const Value t284833[] = {TX(1396), Value(3.4)}; invoke(t284832, NM(1131), SITE(191929), t284833, uint32_t(2)); }); }); ({ const Value t284835[] = {TX(1375), Value(2.4), has10_116758}; invoke(t284834, NM(1131), SITE(191930), t284835, uint32_t(3)); }); }); ({ const Value t284837[] = {Value(1.0)}; invoke(t284836, NM(169), SITE(191931), t284837, uint32_t(1)); }); }); ({ const Value t284839[] = {TX(1209), Value(1.4)}; invoke(t284838, NM(1131), SITE(191932), t284839, uint32_t(2)); }); }); invoke(t284840, NM(101), SITE(191933), nullptr, uint32_t(0)); });
return made(SHAPE(2944), {add(({ const Value t284841[] = {r4_116756, h4_116757}; call(G.longest_6037, undefined, t284841, uint32_t(2)); }), Value(0.3)), TX(16946), listed({listed({add(t0_116759, Value(0.3)), TX(3158), TX(16947)}), listed({add(t0_116759, Value(3.6)), TX(3159), TX(16948)})}), Value(array()), Value(function(w21333, "at", 1, {h4_116757, r4_116756}, 2))});
}
// css 178681
Value w21378(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_6131;
}
// mixc17 178697
Value w21389(const Call& c) { (void)c;     Value a2_116775 = c[0]; Value b_116776 = c[1]; Value u_116777 = c[2]; 
return ({ const Value t284883 = a2_116775; ({ const Value t284884[] = {Value(function(w21390, "", 2, {b_116776, u_116777}, 2))}; invoke(t284883, NM(16), SITE(191971), t284884, uint32_t(1)); }); });
}
// function 179164
Value w21420(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116863 = c[0]; 
const Value t285100 = c2_116863; needObject(t285100); Value P15_116864 = get(t285100, NM(876), SITE(192189)); Value V5_116865 = get(t285100, NM(789), SITE(192190)); Value s2_116866 = get(c2_116863, NM(103), SITE(192191));
if (equal(get(s2_116866, NM(1460), SITE(192192)), TX(4369))) {
{ Box* n3_116867 = box(Value(0.0));
for (bool t285101 = false;; t285101 = true) { if (t285101) { n3_116867 = box(n3_116867->v); (n3_116867->v = Value((num(n3_116867->v) + 1.0)));
 } if (!less(n3_116867->v, Value(5.0), 0)) break;
{
const Value t285103 = listOf(({ Value t285102 = get(c2_116863, NM(174), SITE(192193)); f418(t285102, Value(0.09), n3_116867->v, Value(7.0)); })); Value u_116868 = element(t285103, 0.0); Value r4_116869 = element(t285103, 1.0); Value a2_116870 = ({ Value t285108 = ({ const Value t285104[] = {get(P15_116864, NM(12), SITE(192194)), get(P15_116864, NM(595), SITE(192195)), Value(({ double t285106 = (num(({ const Value t285105[] = {Value(1.0)}; call(r4_116869, undefined, t285105, uint32_t(1)); })) * 0.8); (t285106 + (num(u_116868) * 0.2)); }))}; call(G.mix22_6123, undefined, t285104, uint32_t(3)); }); add(t285108, Value((0.2 * std::sin(num(({ Value t285107 = get(c2_116863, NM(174), SITE(192196)); add(t285107, n3_116867->v); })))))); }); double y_116871 = (3.4 * (1.0 - num(u_116868)));
(void)({ const Value t285109 = get(c2_116863, NM(124), SITE(192197)); ({ const Value t285110[] = {({ const Value t285111 = c2_116863; ({ const Value t285112[] = {a2_116870}; invoke(t285111, NM(477), SITE(192198), t285112, uint32_t(1)); }); }), Value(({ Value t285113 = get(V5_116865, NM(8), SITE(192199)); (num(t285113) - (y_116871 * num(get(V5_116865, NM(152), SITE(192200))))); })), Value(function(w21421, "", 1, {r4_116869, c2_116863, Value(reinterpret_cast<uint64_t>(n3_116867), 0)}, 2))}; invoke(t285109, NM(81), SITE(192201), t285110, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// rng6 180184
Value w21570(const Call& c) { (void)c;     Box* s2_117225 = box(c[0]); 
return Value(function(w21571, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117225), 0)}, 2));
}
// function 180366
Value w21585(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_117241 = c.fn->held_()[0]; const bool truck3_117253 = truthy(c.fn->held_()[1]);  Value p3_117275 = c[0]; 
(void)({ const Value t286360 = p3_117275; ({ const Value t286361[] = {Value(0.0), Value(0.06), Value(0.012), TX(1900)}; invoke(t286360, NM(171), SITE(193024), t286361, uint32_t(4)); }); });
Value D11_117276 = get(get(shop2_117241, NM(806), SITE(193025)), NM(2146), SITE(193026));
if (truck3_117253) {
{
(void)({ const Value t286362 = p3_117275; ({ const Value t286363[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(4132), G.INK14_6194, Value(0.01)}; invoke(t286362, NM(61), SITE(193027), t286363, uint32_t(7)); }); });
(void)({ const Value t286364 = p3_117275; ({ const Value t286365[] = {TX(17133), Value(0.0), Value((-0.07)), Value(0.045), TX(17134)}; invoke(t286364, NM(174), SITE(193028), t286365, uint32_t(5)); }); });
}
} else {
if (equal(D11_117276, TX(2747))) {
{
(void)({ const Value t286366 = p3_117275; ({ const Value t286367[] = {TX(17135), TX(17136), G.INK14_6194, Value(0.008)}; invoke(t286366, NM(550), SITE(193029), t286367, uint32_t(4)); }); });
(void)({ const Value t286368 = p3_117275; ({ const Value t286369[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1927), G.INK14_6194, Value(0.02)}; invoke(t286368, NM(61), SITE(193030), t286369, uint32_t(7)); }); });
(void)({ const Value t286370 = p3_117275; ({ const Value t286371[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1927), G.INK14_6194, Value(0.02)}; invoke(t286370, NM(61), SITE(193031), t286371, uint32_t(7)); }); });
}
} else {
if (equal(D11_117276, TX(4699))) {
{
(void)({ const Value t286372 = p3_117275; ({ const Value t286373[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1864), Value(0.014)}; invoke(t286372, NM(117), SITE(193032), t286373, uint32_t(3)); }); });
(void)({ const Value t286374 = p3_117275; ({ const Value t286375[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(17137), G.INK14_6194, Value(0.012)}; invoke(t286374, NM(61), SITE(193033), t286375, uint32_t(7)); }); });
(void)({ const Value t286376 = p3_117275; ({ const Value t286377[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1937), G.INK14_6194, Value(0.004)}; invoke(t286376, NM(61), SITE(193034), t286377, uint32_t(7)); }); });
(void)({ const Value t286378 = p3_117275; ({ const Value t286379[] = {TX(17138), Value(0.0), Value((-0.238)), Value(0.045), TX(1913)}; invoke(t286378, NM(174), SITE(193035), t286379, uint32_t(5)); }); });
}
} else {
(void)({ const Value t286380[] = {p3_117275}; call(G.shadesOn_6202, undefined, t286380, uint32_t(1)); });
}
}
}
return undefined;
}
// still 180579
Value w21620(const Call& c) { Globals& G = *now_; (void)c;     Value x_117367 = c[0]; Value V5_117368 = c[1]; Value P15_117369 = c[2]; Value s2_117370 = c[3]; 
const Value t286636 = V5_117368; needObject(t286636); Value k_117371 = get(t286636, NM(152), SITE(193206)); Value X_117372 = get(t286636, NM(477), SITE(193207)); Value g_117373 = get(t286636, NM(8), SITE(193208)); Value w_117374 = get(t286636, NM(4), SITE(193209)); Value h4_117375 = get(t286636, NM(140), SITE(193210)); Value B14_117376 = get(V5_117368, NM(481), SITE(193211)); Value R6_117377 = ({ const Value t286637[] = {Value(41.0)}; call(G.rng6_6197, undefined, t286637, uint32_t(1)); }); Value p_117378 = ({ const Value t286638[] = {x_117367, k_117371}; construct(G.Pen2_2405, t286638, uint32_t(2)); }); double L5_117379 = (num(w_117374) / num(k_117371));
Value G22_117380 = ({ const Value t286639 = x_117367; ({ const Value t286640[] = {Value(0.0), Value(0.0), Value(0.0), B14_117376}; invoke(t286639, NM(301), SITE(193212), t286640, uint32_t(4)); }); });
(void)({ const Value t286641 = G22_117380; ({ const Value t286642[] = {Value(0.0), TX(17181)}; invoke(t286641, NM(45), SITE(193213), t286642, uint32_t(2)); }); });
(void)({ const Value t286643 = G22_117380; ({ const Value t286644[] = {Value(1.0), TX(17182)}; invoke(t286643, NM(45), SITE(193214), t286644, uint32_t(2)); }); });
(void)({ const Value t286645 = G22_117380; set(x_117367, NM(27), t286645, SITE(193215)); t286645; });
(void)({ const Value t286646 = x_117367; ({ const Value t286647[] = {Value(0.0), Value(0.0), w_117374, B14_117376}; invoke(t286646, NM(46), SITE(193216), t286647, uint32_t(4)); }); });
{ double n3_117381 = 0.0;
for (; (n3_117381 < 60.0); (n3_117381 = (n3_117381 + 1.0))) {
{
(void)({ const Value t286649 = glue({TX(4083), Value((0.7 * num(call(R6_117377, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_117367, NM(27), t286649, SITE(193217)); t286649; });
(void)({ const Value t286650 = x_117367; ({ const Value t286651[] = {Value((num(call(R6_117377, undefined, nullptr, uint32_t(0))) * num(w_117374))), Value(((num(call(R6_117377, undefined, nullptr, uint32_t(0))) * num(B14_117376)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t286650, NM(46), SITE(193218), t286651, uint32_t(4)); }); });
}
} }
(void)({ const Value t286652 = p_117378; ({ const Value t286653[] = {({ const Value t286654[] = {add(get(P15_117369, NM(186), SITE(193219)), Value(2.6))}; call(X_117372, undefined, t286654, uint32_t(1)); }), Value(Jmax(26.0, (num(B14_117376) - (3.6 * num(k_117371))))), Value(function(w21621, "", 1, {}, 2))}; invoke(t286652, NM(81), SITE(193220), t286653, uint32_t(3)); }); });
(void)({ const Value t286655 = p_117378; ({ const Value t286656[] = {Value(0.0), B14_117376, Value(function(w21622, "", 1, {Value(L5_117379), R6_117377}, 2))}; invoke(t286655, NM(81), SITE(193221), t286656, uint32_t(3)); }); });
(void)(G22_117380 = ({ const Value t286657 = x_117367; ({ const Value t286658[] = {Value(0.0), B14_117376, Value(0.0), h4_117375}; invoke(t286657, NM(301), SITE(193222), t286658, uint32_t(4)); }); }));
(void)({ const Value t286659 = G22_117380; ({ const Value t286660[] = {Value(0.0), TX(17183)}; invoke(t286659, NM(45), SITE(193223), t286660, uint32_t(2)); }); });
(void)({ const Value t286661 = G22_117380; ({ const Value t286662[] = {Value(1.0), TX(4742)}; invoke(t286661, NM(45), SITE(193224), t286662, uint32_t(2)); }); });
(void)({ const Value t286663 = G22_117380; set(x_117367, NM(27), t286663, SITE(193225)); t286663; });
(void)({ const Value t286664 = x_117367; ({ const Value t286665[] = {Value(0.0), B14_117376, w_117374, Value((num(h4_117375) - num(B14_117376)))}; invoke(t286664, NM(46), SITE(193226), t286665, uint32_t(4)); }); });
{ double n3_117388 = 0.0;
for (; (n3_117388 < (L5_117379 * 30.0)); (n3_117388 = (n3_117388 + 1.0))) {
{
double a2_117389 = (num(call(R6_117377, undefined, nullptr, uint32_t(0))) * num(w_117374)); Value b_117390 = add(B14_117376, Value(({ Value t286667 = call(R6_117377, undefined, nullptr, uint32_t(0)); (num(t286667) * (num(h4_117375) - num(B14_117376))); })));
(void)({ const Value t286668 = (less(call(R6_117377, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4743) : TX(17184)); set(x_117367, NM(289), t286668, SITE(193227)); t286668; });
(void)({ const double t286669 = 1.2; set(x_117367, NM(290), Value(t286669), SITE(193228)); t286669; });
(void)({ const Value t286670 = x_117367; invoke(t286670, NM(119), SITE(193229), nullptr, uint32_t(0)); });
(void)({ const Value t286671 = x_117367; ({ const Value t286672[] = {Value(a2_117389), b_117390}; invoke(t286671, NM(326), SITE(193230), t286672, uint32_t(2)); }); });
(void)({ const Value t286673 = x_117367; ({ const Value t286674[] = {Value((a2_117389 + ((num(call(R6_117377, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_117390) - (0.12 * num(k_117371))))}; invoke(t286673, NM(276), SITE(193231), t286674, uint32_t(2)); }); });
(void)({ const Value t286675 = x_117367; invoke(t286675, NM(291), SITE(193232), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// play 180725
Value w21661(const Call& c) { (void)c;   const Value d_117488 = c.fn->held_()[0];  Value c2_117491 = c[0]; 
return f6419(c2_117491, d_117488);
}
// function 183562
Value w21980(const Call& c) { (void)c;   const Value V5_118323 = c.fn->held_()[0];  Value q2_118326 = c[0]; 
return made(SHAPE(2931), {get(q2_118326, NM(80), SITE(195387)), ({ const Value t289255 = V5_118323; ({ const Value t289256[] = {get(q2_118326, NM(7), SITE(195388))}; invoke(t289255, NM(477), SITE(195389), t289256, uint32_t(1)); }); }), Value(({ Value t289259 = get(V5_118323, NM(481), SITE(195390)); (num(t289259) - ({ Value t289258 = ({ Value t289257 = get(q2_118326, NM(8), SITE(195391)); add(t289257, get(q2_118326, NM(140), SITE(195392))); }); (num(t289258) * num(get(V5_118323, NM(152), SITE(195393)))); })); })), Value(({ Value t289260 = get(q2_118326, NM(4), SITE(195394)); (num(t289260) * num(get(V5_118323, NM(152), SITE(195395)))); })), Value(({ Value t289261 = get(q2_118326, NM(140), SITE(195396)); (num(t289261) * num(get(V5_118323, NM(152), SITE(195397)))); }))});
}
// function 183623
Value w21993(const Call& c) { (void)c;      
return Value(0.02);
}
// function 183823
Value w22024(const Call& c) { (void)c;   const Value S44_118422 = c.fn->held_()[0];  Value m4_118484 = c[0]; 
return ({ const bool t289810 = ({ Value t289806 = get(m4_118484, NM(425), SITE(195923)); equal(t289806, get(S44_118422, NM(425), SITE(195924))); }); t289810 ? Value(t289810) : ({ const bool t289809 = equal(get(S44_118422, NM(425), SITE(195925)), TX(3636)); !t289809 ? Value(t289809) : ({ const Value t289807 = regex(TX(17310), ""); ({ const Value t289808[] = {get(m4_118484, NM(425), SITE(195926))}; invoke(t289807, NM(72), SITE(195927), t289808, uint32_t(1)); }); }); }); });
}
// function 183971
Value w22057(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t290067 = get(self, NM(636), SITE(196189)); ({ const Value t290066 = Value(object()); set(t290067, NM(4258), t290066, SITE(196190)); t290066; }); });
return undefined;
}
// function 184008
Value w22065(const Call& c) { (void)c;   const Value c2_118593 = c.fn->held_()[0];  Value q2_118599 = c[0]; 
return Value(({ Value t290153 = get(q2_118599, NM(495), SITE(196279)); equal(t290153, get(c2_118593, NM(495), SITE(196280))); }));
}
// function 184877
Value w22211(const Call& c) { (void)c;   Box* s2_118944 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_118944->v = Value(Jmod((num(s2_118944->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// over 185223
Value w22254(const Call& c) { Globals& G = *now_; (void)c;     Value p_119176 = c[0]; Value c2_119177 = c[1]; 
Value L5_119178 = ({ const Value t291484 = G.barn_6428; ({ const Value t291485[] = {c2_119177}; invoke(t291484, NM(189), SITE(197226), t291485, uint32_t(1)); }); }); const Value t291486 = c2_119177; needObject(t291486); Value t_119179 = get(t291486, NM(174), SITE(197227)); Value T6_119180 = get(t291486, NM(790), SITE(197228));
(void)({ const Value t291487 = p_119176; ({ const Value t291488[] = {listed({listed({Value(0.7), Value(G.DH2_6422)}), listed({Value(0.7), Value(2.62)})}), TX(6765), Value(0.02)}; invoke(t291487, NM(570), SITE(197229), t291488, uint32_t(3)); }); });
(void)({ const Value t291489 = p_119176; ({ const Value t291490[] = {TX(17493), TX(17494)}; invoke(t291489, NM(550), SITE(197230), t291490, uint32_t(2)); }); });
(void)({ const Value t291491 = p_119176; ({ const Value t291492[] = {Value(0.7), Value(2.49), Value(0.055), (less(L5_119178, Value(0.5), 1) ? TX(17495) : TX(17496)), Value(0.0)}; invoke(t291491, NM(171), SITE(197231), t291492, uint32_t(5)); }); });
if (less(L5_119178, Value(0.02), 1)) {
{
(void)({ const Value t291493 = p_119176; ({ const Value t291494[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM27_6400, Value((0.6 * num(L5_119178)))}; invoke(t291493, NM(524), SITE(197232), t291494, uint32_t(5)); }); });
(void)({ const Value t291495 = p_119176; ({ const Value t291496[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM27_6400, Value((0.12 * num(L5_119178)))}; invoke(t291495, NM(524), SITE(197233), t291496, uint32_t(5)); }); });
}
}
if (truthy(get(c2_119177, NM(220), SITE(197234)))) {
{
(void)({ const Value t291497 = p_119176; ({ const Value t291498[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_6401, Value(0.75)}; invoke(t291497, NM(524), SITE(197235), t291498, uint32_t(5)); }); });
(void)({ const Value t291499 = p_119176; ({ const Value t291500[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_6401, Value(0.22), Value(0.5)}; invoke(t291499, NM(524), SITE(197236), t291500, uint32_t(6)); }); });
(void)({ const Value t291501 = p_119176; ({ const Value t291502[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t291501, NM(524), SITE(197237), t291502, uint32_t(5)); }); });
}
}
double dust2_119182 = ((num(t_119179) - G.PULL_6416) - 0.2);
if (((dust2_119182 > 0.0) && (dust2_119182 < 4.0))) {
{ double n3_119189 = 0.0;
for (; (n3_119189 < 16.0); (n3_119189 = (n3_119189 + 1.0))) {
{
double b_119190 = (n3_119189 * 0.07); double a2_119191 = (dust2_119182 - b_119190); double l_119192 = (1.6 + (num(({ const Value t291504[] = {Value(5.0), Value(n3_119189)}; call(G.hash_268, undefined, t291504, uint32_t(2)); })) * 1.2));
if (((a2_119191 <= 0.0) || (a2_119191 > l_119192))) {
continue;
}
double q2_119193 = (a2_119191 / l_119192); double X_119194 = ((2.9 - (n3_119189 * 0.24)) - (a2_119191 * 0.22)); double Y_119195 = ((1.25 - (0.4 * num(({ const Value t291505[] = {Value(6.0), Value(n3_119189)}; call(G.hash_268, undefined, t291505, uint32_t(2)); })))) + (0.22 * a2_119191));
(void)({ const Value t291506[] = {p_119176, Value(X_119194), Value(Y_119195), Value((0.12 + (0.3 * std::sqrt(q2_119193)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_119193)) * Jmin(1.0, (a2_119191 * 6.0)))), Value(n3_119189)}; call(G.smoke4_6405, undefined, t291506, uint32_t(7)); });
}
} }
}
Value ex_119183 = ({ const Value t291508 = element(get(({ Value t291507 = G.ART2_708; element(t291507, get(get(get(c2_119177, NM(550), SITE(197238)), NM(2267), SITE(197239)), NM(495), SITE(197240))); }), NM(313), SITE(197241)), 0.0); truthy(t291508) ? t291508 : made(SHAPE(33), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t291509 = G.TRY2_6418; ({ const Value t291510[] = {Value(function(w22258, "", 2, {t_119179, ex_119183, p_119176}, 2))}; invoke(t291509, NM(21), SITE(197242), t291510, uint32_t(1)); }); });
Value r4_119185 = get(c2_119177, NM(4430), SITE(197243));
if (!looseEqual(r4_119185, null)) {
{
{ double n3_119213 = 0.0;
for (; (n3_119213 < 26.0); (n3_119213 = (n3_119213 + 1.0))) {
(void)({ Value t291513 = add(r4_119185, Value((n3_119213 * 0.028))); double t291514 = (n3_119213 + 40.0); Value t291515 = (truthy(Jmod(n3_119213, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f22256(t291513, t291514, 1.25, t291515, 0.8, add(Value(3.6), ({ const Value t291512[] = {Value(3.0), Value(n3_119213)}; call(G.hash_268, undefined, t291512, uint32_t(2)); })), t_119179, ex_119183, p_119176); });
} }
{ double n3_119214 = 0.0;
for (; (n3_119214 < 30.0); (n3_119214 = (n3_119214 + 1.0))) {
(void)({ Value t291519 = ({ Value t291517 = add(r4_119185, Value(0.35)); add(t291517, Value((n3_119214 * 0.085))); }); double t291520 = (n3_119214 + 80.0); Value t291521 = listed({Value(168.0), Value(162.0), Value(150.0)}); f22256(t291519, t291520, 1.5, t291521, 0.5, Value((4.2 + (1.4 * num(({ const Value t291518[] = {Value(4.0), Value(n3_119214)}; call(G.hash_268, undefined, t291518, uint32_t(2)); }))))), t_119179, ex_119183, p_119176); });
} }
}
}
if (truthy(({ const Value t291523 = get(c2_119177, NM(617), SITE(197244)); !truthy(t291523) ? t291523 : Value(less(({ const Value t291522 = get(c2_119177, NM(2364), SITE(197245)); truthy(t291522) ? t291522 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_119215 = 0.0;
for (; (n3_119215 < 9.0); (n3_119215 = (n3_119215 + 1.0))) {
{
const Value t291525 = listOf(f418(T6_119180, Value(0.42), Value(n3_119215), Value(3.0))); Value q2_119216 = element(t291525, 0.0); Value f3_119217 = element(t291525, 1.0); double X_119218 = ({ double t291526 = (num(get(ex_119183, NM(7), SITE(197246))) - 0.05); (t291526 - (1.1 * Jpow(num(q2_119216), 0.7))); }); Value Y_119219 = ({ Value t291529 = ({ Value t291527 = get(ex_119183, NM(8), SITE(197247)); add(t291527, Value((0.35 * num(q2_119216)))); }); add(t291529, Value((0.06 * (num(({ const Value t291528[] = {Value(1.0)}; call(f3_119217, undefined, t291528, uint32_t(1)); })) - 0.5)))); }); double g_119220 = f22255(X_119218, Y_119219);
(void)({ const Value t291530[] = {p_119176, Value(X_119218), Y_119219, Value((0.04 + (0.2 * num(q2_119216)))), ({ const Value t291531 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t291532[] = {Value(function(w22259, "", 1, {Value(g_119220)}, 2))}; invoke(t291531, NM(16), SITE(197248), t291532, uint32_t(1)); }); }), Value(({ double t291535 = ({ double t291534 = (0.2 * (1.0 - num(q2_119216))); (t291534 * Jmin(1.0, ((num(({ const Value t291533 = get(c2_119177, NM(2364), SITE(197249)); truthy(t291533) ? t291533 : Value(0.0); })) - 2.0) / 2.0))); }); (t291535 * Jmin(1.0, (num(q2_119216) * 8.0))); })), Value(n3_119215)}; call(G.smoke4_6405, undefined, t291530, uint32_t(7)); });
}
} }
}
double say6_119186 = ((num(t_119179) - G.START5_6419) - 3.2);
if (((say6_119186 > 0.0) && (say6_119186 < 4.4))) {
(void)({ const Value t291536[] = {p_119176, Value(1.36), Value(1.62), Value(function(w22260, "", 1, {Value(say6_119186), c2_119177}, 2))}; call(G.px2_6402, undefined, t291536, uint32_t(4)); });
}
return undefined;
}
// out10 185244
Value f22256(Value b_119196, double n3_119197, double big4_119198, Value col_119199, double al_119200, Value life_119201, Value t_119179, Value ex_119183, Value p_119176) { Globals& G = *now_; 
double a2_119202 = (num(t_119179) - num(b_119196));
if (((a2_119202 <= 0.0) || less(Value(a2_119202), life_119201, 1))) {
return undefined;
}
double q2_119203 = (a2_119202 / num(life_119201)); double s2_119204 = (1.0 - std::exp(((-a2_119202) * 1.9))); double X_119205 = (({ double t291538 = (num(get(ex_119183, NM(7), SITE(197250))) - 0.05); (t291538 - (((big4_119198 * 1.15) * s2_119204) * (0.7 + (0.5 * num(({ const Value t291537[] = {Value(9.0), Value(n3_119197)}; call(G.hash_268, undefined, t291537, uint32_t(2)); })))))); }) - (0.1 * a2_119202)); Value Y_119206 = add(({ Value t291540 = get(ex_119183, NM(8), SITE(197251)); add(t291540, Value(((0.16 + (0.3 * num(({ const Value t291539[] = {Value(8.0), Value(n3_119197)}; call(G.hash_268, undefined, t291539, uint32_t(2)); })))) * a2_119202))); }), Value((0.05 * std::sin(((a2_119202 * 2.0) + n3_119197))))); double g_119207 = f22255(X_119205, Y_119206);
(void)({ const Value t291541[] = {p_119176, Value(X_119205), Value(Jmax(num(Y_119206), 0.05)), Value(((0.05 + ((big4_119198 * 0.5) * std::sqrt(q2_119203))) * (0.7 + (0.5 * num(({ const Value t291542[] = {Value(7.0), Value(n3_119197)}; call(G.hash_268, undefined, t291542, uint32_t(2)); })))))), ({ const Value t291543 = col_119199; ({ const Value t291544[] = {Value(function(w22257, "", 1, {Value(g_119207)}, 2))}; invoke(t291543, NM(16), SITE(197252), t291544, uint32_t(1)); }); }), Value(((al_119200 * Jmin(1.0, (a2_119202 * 9.0))) * Jpow((1.0 - q2_119203), 1.1))), Value(n3_119197)}; call(G.smoke4_6405, undefined, t291541, uint32_t(7)); });
return undefined;
}
// base 185456
Value w22292(const Call& c) { Globals& G = *now_; (void)c;     Value p_119332 = c[0]; Value b_119333 = c[1]; 
Value R6_119334 = ({ const Value t291882[] = {Value(59.0)}; call(G.rng7_6396, undefined, t291882, uint32_t(1)); });
(void)({ const Value t291883[] = {p_119332, b_119333}; call(G.sky_6407, undefined, t291883, uint32_t(2)); });

(void)f22293((-9.9), 5.3, 6.4, TX(17554), TX(17555), TX(17073), p_119332);
(void)f22293(4.6, 5.6, 5.9, TX(17556), TX(17557), TX(17558), p_119332);
(void)({ const Value t291884 = p_119332; ({ const Value t291885[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17559), Value(0.0)}; invoke(t291884, NM(61), SITE(197472), t291885, uint32_t(6)); }); });
{ double y_119345 = 0.1; double i_119346 = 0.0;
for (; (y_119345 < 7.6); (void)(y_119345 = (y_119345 + 0.42)), (i_119346 = (i_119346 + 1.0))) {
{
(void)({ const Value t291887 = p_119332; ({ const Value t291888[] = {listed({listed({Value((-4.6)), Value(y_119345)}), listed({Value(4.6), Value(y_119345)})}), TX(17560), Value(0.018)}; invoke(t291887, NM(117), SITE(197473), t291888, uint32_t(3)); }); });
{ double a2_119347 = ((-4.6) + (double(i32(i_119346) & i32(1.0)) * 0.5));
for (; (a2_119347 < 4.6); (void)(a2_119347 = (a2_119347 + 1.0))) {
{
(void)({ const Value t291890 = p_119332; ({ const Value t291891[] = {listed({listed({Value(a2_119347), Value(y_119345)}), listed({Value(a2_119347), Value((y_119345 + 0.42))})}), TX(17561), Value(0.014)}; invoke(t291890, NM(117), SITE(197474), t291891, uint32_t(3)); }); });
if (less(call(R6_119334, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t291892 = p_119332; ({ const Value t291893[] = {Value(a2_119347), Value(y_119345), Value(1.0), Value(0.42), (less(call(R6_119334, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17562) : TX(952)), Value(0.0)}; invoke(t291892, NM(61), SITE(197475), t291893, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t291894 = p_119332; ({ const Value t291895[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17563)}; invoke(t291894, NM(61), SITE(197476), t291895, uint32_t(5)); }); });
(void)({ const Value t291896 = p_119332; ({ const Value t291897[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17564)}; invoke(t291896, NM(61), SITE(197477), t291897, uint32_t(5)); }); });
(void)({ const Value t291898 = p_119332; ({ const Value t291899[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17564)}; invoke(t291898, NM(61), SITE(197478), t291899, uint32_t(5)); }); });
for (Walk t291900(listed({Value((-3.75)), Value(2.35)})); t291900.next();) { Value a2_119348 = t291900.now();
{
(void)({ const Value t291901 = p_119332; ({ const Value t291902[] = {Value((num(a2_119348) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17564)}; invoke(t291901, NM(61), SITE(197479), t291902, uint32_t(5)); }); });
(void)({ const Value t291903 = p_119332; ({ const Value t291904[] = {a2_119348, Value(1.08), Value(1.4), Value(1.6), TX(17565), Value(1.0), Value(0.0), Value(0.03)}; invoke(t291903, NM(61), SITE(197480), t291904, uint32_t(8)); }); });
{ double q2_119349 = 0.2;
for (; (q2_119349 < 1.4); (void)(q2_119349 = (q2_119349 + 0.2))) {
(void)({ const Value t291906 = p_119332; ({ const Value t291907[] = {listed({listed({add(a2_119348, Value(q2_119349)), Value(1.08)}), listed({add(a2_119348, Value(q2_119349)), Value(2.68)})}), TX(17566), Value(0.035)}; invoke(t291906, NM(117), SITE(197481), t291907, uint32_t(3)); }); });
} }
(void)({ const Value t291908 = p_119332; ({ const Value t291909[] = {listed({listed({a2_119348, Value(1.9)}), listed({add(a2_119348, Value(1.4)), Value(1.9)})}), TX(17566), Value(0.035)}; invoke(t291908, NM(117), SITE(197482), t291909, uint32_t(3)); }); });
}
}
for (Walk t291910(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t291910.next();) { Value a2_119350 = t291910.now();
{
(void)({ const Value t291911 = p_119332; ({ const Value t291912[] = {Value((num(a2_119350) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17564)}; invoke(t291911, NM(61), SITE(197483), t291912, uint32_t(5)); }); });
(void)({ const Value t291913 = p_119332; ({ const Value t291914[] = {a2_119350, Value(4.55), Value(0.88), Value(1.7), TX(17565), Value(1.0), Value(0.0), Value(0.03)}; invoke(t291913, NM(61), SITE(197484), t291914, uint32_t(8)); }); });
(void)({ const Value t291915 = p_119332; ({ const Value t291916[] = {listed({listed({add(a2_119350, Value(0.44)), Value(4.55)}), listed({add(a2_119350, Value(0.44)), Value(6.25)})}), TX(17567), Value(0.04)}; invoke(t291915, NM(117), SITE(197485), t291916, uint32_t(3)); }); });
(void)({ const Value t291917 = p_119332; ({ const Value t291918[] = {listed({listed({a2_119350, Value(5.5)}), listed({add(a2_119350, Value(0.88)), Value(5.5)})}), TX(17567), Value(0.04)}; invoke(t291917, NM(117), SITE(197486), t291918, uint32_t(3)); }); });
}
}
for (Walk t291919(listed({Value((-1.62)), Value(1.18)})); t291919.next();) { Value a2_119351 = t291919.now();
{
(void)({ const Value t291920 = p_119332; ({ const Value t291921[] = {a2_119351, Value(0.3), Value(0.44), Value(2.42), ({ const Value t291922 = p_119332; ({ const Value t291923[] = {a2_119351, Value(0.0), add(a2_119351, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17563)}), listed({Value(0.4), TX(17568)}), listed({Value(1.0), TX(17563)})}; invoke(t291922, NM(127), SITE(197487), t291923, uint32_t(7)); }); })}; invoke(t291920, NM(61), SITE(197488), t291921, uint32_t(5)); }); });
(void)({ const Value t291924 = p_119332; ({ const Value t291925[] = {Value((num(a2_119351) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17569)}; invoke(t291924, NM(61), SITE(197489), t291925, uint32_t(5)); }); });
(void)({ const Value t291926 = p_119332; ({ const Value t291927[] = {Value((num(a2_119351) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17569)}; invoke(t291926, NM(61), SITE(197490), t291927, uint32_t(5)); }); });
}
}
(void)({ const Value t291928 = p_119332; ({ const Value t291929[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17570)}; invoke(t291928, NM(61), SITE(197491), t291929, uint32_t(5)); }); });
for (Walk t291930(listed({Value((-0.98)), Value(0.06)})); t291930.next();) { Value a2_119352 = t291930.now();
{
(void)({ const Value t291931 = p_119332; ({ const Value t291932[] = {a2_119352, Value(0.24), Value(0.92), Value(2.3), TX(17571)}; invoke(t291931, NM(61), SITE(197492), t291932, uint32_t(5)); }); });
for (Walk t291933(listed({Value(0.4), Value(1.2)})); t291933.next();) { Value y_119353 = t291933.now();
(void)({ const Value t291934 = p_119332; ({ const Value t291935[] = {add(a2_119352, Value(0.14)), y_119353, Value(0.64), Value(0.66), TX(17572), TX(17573), Value(0.0), Value(0.014)}; invoke(t291934, NM(61), SITE(197493), t291935, uint32_t(8)); }); });
}
(void)({ const Value t291936 = p_119332; ({ const Value t291937[] = {add(a2_119352, Value((less(a2_119352, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17574)}; invoke(t291936, NM(171), SITE(197494), t291937, uint32_t(4)); }); });
}
}
(void)({ const Value t291938 = p_119332; ({ const Value t291939[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17575)}; invoke(t291938, NM(61), SITE(197495), t291939, uint32_t(5)); }); });
(void)({ const Value t291940 = p_119332; ({ const Value t291941[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17569)}; invoke(t291940, NM(61), SITE(197496), t291941, uint32_t(5)); }); });
(void)({ const Value t291942 = p_119332; ({ const Value t291943[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17576), TX(4161), Value(0.03), Value(0.035)}; invoke(t291942, NM(61), SITE(197497), t291943, uint32_t(8)); }); });
(void)({ const Value t291944 = p_119332; ({ const Value t291945[] = {element(b_119333, 0.0), Value((-0.12)), Value(({ Value t291946 = element(b_119333, 1.0); (num(t291946) - num(element(b_119333, 0.0))); })), Value(0.24), TX(17577), Value(0.0)}; invoke(t291944, NM(61), SITE(197498), t291945, uint32_t(6)); }); });
{ double a2_119354 = std::floor(num(element(b_119333, 0.0)));
for (; ({ double t291948 = a2_119354; less(Value(t291948), element(b_119333, 1.0), 0); }); (void)(a2_119354 = (a2_119354 + 0.8))) {
(void)({ const Value t291949 = p_119332; ({ const Value t291950[] = {listed({listed({Value(a2_119354), Value((-0.12))}), listed({Value((a2_119354 + 0.06)), Value(0.12)})}), TX(17578), Value(0.014)}; invoke(t291949, NM(117), SITE(197499), t291950, uint32_t(3)); }); });
} }
(void)({ const Value t291951 = p_119332; ({ const Value t291952[] = {element(b_119333, 0.0), Value((-0.26)), Value(({ Value t291953 = element(b_119333, 1.0); (num(t291953) - num(element(b_119333, 0.0))); })), Value(0.15), TX(17579), Value(1.0)}; invoke(t291951, NM(61), SITE(197500), t291952, uint32_t(6)); }); });
(void)({ const Value t291954[] = {p_119332, b_119333, Value((-0.26)), TX(17509), TX(17580), R6_119334, Value(16.0)}; call(G.wet6_6408, undefined, t291954, uint32_t(7)); });
(void)({ const Value t291955[] = {p_119332, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_6409, undefined, t291955, uint32_t(2)); });
{ double a2_119355 = (std::floor((num(element(b_119333, 0.0)) / 3.0)) * 3.0);
for (; ({ double t291957 = a2_119355; less(Value(t291957), element(b_119333, 1.0), 0); }); (void)(a2_119355 = (a2_119355 + 3.0))) {
(void)({ const Value t291958 = p_119332; ({ const Value t291959[] = {listed({listed({Value(a2_119355), Value((-1.92))}), listed({Value((a2_119355 + 1.5)), Value((-1.92))}), listed({Value((a2_119355 + 1.46)), Value((-2.06))}), listed({Value((a2_119355 - 0.06)), Value((-2.06))})}), TX(17581), Value(0.0)}; invoke(t291958, NM(124), SITE(197501), t291959, uint32_t(3)); }); });
} }
if (less(element(b_119333, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t291960 = p_119332; ({ const Value t291961[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1882), Value(0.1)}; invoke(t291960, NM(570), SITE(197502), t291961, uint32_t(3)); }); });
(void)({ const Value t291962 = p_119332; ({ const Value t291963[] = {TX(17582), TX(1840)}; invoke(t291962, NM(550), SITE(197503), t291963, uint32_t(2)); }); });
(void)({ const Value t291964 = p_119332; ({ const Value t291965[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17440)}; invoke(t291964, NM(124), SITE(197504), t291965, uint32_t(2)); }); });
}
}
(void)({ const Value t291966 = p_119332; ({ const Value t291967[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1882), Value(0.1)}; invoke(t291966, NM(570), SITE(197505), t291967, uint32_t(3)); }); });
(void)({ const Value t291968 = p_119332; ({ const Value t291969[] = {TX(17583), TX(1840)}; invoke(t291968, NM(550), SITE(197506), t291969, uint32_t(2)); }); });
(void)({ const Value t291970 = p_119332; ({ const Value t291971[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17440)}; invoke(t291970, NM(124), SITE(197507), t291971, uint32_t(2)); }); });
return undefined;
}
// box11 186005
Value f22357(Value a2_119573, Value b_119574, Value c3_119575, Value d_119576, Value col_119577, Value x_119555) { Globals& G = *now_; 
(void)({ const Value t292705 = col_119577; set(x_119555, NM(27), t292705, SITE(198221)); t292705; });
(void)({ const Value t292706 = x_119555; ({ const Value t292707[] = {a2_119573, b_119574, c3_119575, d_119576}; invoke(t292706, NM(46), SITE(198222), t292707, uint32_t(4)); }); });
(void)({ const Value t292708 = G.INK18_6447; set(x_119555, NM(289), t292708, SITE(198223)); t292708; });
(void)({ const double t292709 = 1.0; set(x_119555, NM(290), Value(t292709), SITE(198224)); t292709; });
(void)({ const Value t292710 = x_119555; ({ const Value t292711[] = {a2_119573, b_119574, c3_119575, d_119576}; invoke(t292710, NM(637), SITE(198225), t292711, uint32_t(4)); }); });
return undefined;
}
// count 186813
Value w22460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_120042 = c[0]; 
Value v_120043 = (truthy(get(self, NM(1132), SITE(199075))) ? element(({ const Value t293790[] = {get(get(self, NM(876), SITE(199070)), NM(2336), SITE(199071)), get(self, NM(174), SITE(199072))}; call(G.last2_6493, undefined, t293790, uint32_t(2)); }), 1.0) : get(get(self, NM(550), SITE(199073)), NM(219), SITE(199074)));
if (truthy(({ const Value t293792 = ({ const Value t293791 = fresh5_120042; truthy(t293791) ? t293791 : Value(!equal(v_120043, get(self, NM(2236), SITE(199076)))); }); truthy(t293792) ? t293792 : Value(!truthy(get(self, NM(1132), SITE(199077)))); }))) {
(void)({ Value t293794; t293794 = ({ const Value t293795 = get(self, NM(3851), SITE(199078)); const Value t293796 = get(t293795, NM(1972), SITE(199079)); if (t293796.none()) goto L293793; ({ const Value t293797[] = {({ const Value t293798 = v_120043; set(self, NM(2236), t293798, SITE(199080)); t293798; })}; call(t293796, t293795, t293797, uint32_t(1)); }); }); L293793: t293794; });
}
return undefined;
}
// bake 186818
Value w22461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293801 = listOf(({ const Value t293799 = self; ({ const Value t293800[] = {Value(G.HIGH12_6480), Value(G.LOW15_6481)}; invoke(t293799, NM(2796), SITE(199081), t293800, uint32_t(2)); }); })); Value b_120044 = element(t293801, 0.0); Value l_120045 = element(t293801, 1.0); Value d_120046 = element(t293801, 2.0); Value k_120047 = get(self, NM(152), SITE(199082)); Value x_120048 = ({ const Value t293802 = b_120044; ({ const Value t293803[] = {TX(20)}; invoke(t293802, NM(43), SITE(199083), t293803, uint32_t(1)); }); }); Value p_120049 = ({ const Value t293804[] = {x_120048, k_120047}; construct(G.Pen6_6471, t293804, uint32_t(2)); });
(void)({ const bool t293805 = true; set(p_120049, NM(285), Value(t293805), SITE(199084)); t293805; });
(void)({ const Value t293806 = self; ({ const Value t293807[] = {x_120048, b_120044, d_120046}; invoke(t293806, NM(621), SITE(199085), t293807, uint32_t(3)); }); });
(void)({ const Value t293808 = p_120049; ({ const Value t293809[] = {Value(0.0), get(self, NM(368), SITE(199086)), Value(function(w22462, "", 1, {x_120048, k_120047, self}, 2))}; invoke(t293808, NM(81), SITE(199087), t293809, uint32_t(3)); }); });
Value y_120050 = ({ const Value t293810 = l_120045; ({ const Value t293811[] = {TX(20)}; invoke(t293810, NM(43), SITE(199088), t293811, uint32_t(1)); }); });
(void)({ const Value t293812 = TX(17735); set(y_120050, NM(27), t293812, SITE(199089)); t293812; });
(void)({ const Value t293813 = y_120050; ({ const Value t293814[] = {Value(0.0), Value(0.0), get(l_120045, NM(29), SITE(199090)), get(l_120045, NM(42), SITE(199091))}; invoke(t293813, NM(46), SITE(199092), t293814, uint32_t(4)); }); });
(void)({ const Value t293815 = TX(742); set(y_120050, NM(517), t293815, SITE(199093)); t293815; });
(void)({ double t293816 = (num(get(l_120045, NM(29), SITE(199094))) * 0.62); double t293817 = (num(get(l_120045, NM(42), SITE(199095))) * 0.3); double t293818 = (num(get(l_120045, NM(29), SITE(199096))) * 0.8); double t293819 = (num(get(l_120045, NM(42), SITE(199097))) * 1.25); f2028(y_120050, Value(t293816), Value(t293817), Value(t293818), Value(t293819), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t293820 = (num(get(l_120045, NM(29), SITE(199098))) * 0.72); double t293821 = (num(get(l_120045, NM(42), SITE(199099))) * 0.3); double t293822 = (num(get(l_120045, NM(29), SITE(199100))) * 0.45); double t293823 = (num(get(l_120045, NM(42), SITE(199101))) * 0.9); f2028(y_120050, Value(t293820), Value(t293821), Value(t293822), Value(t293823), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t293824 = (num(get(l_120045, NM(29), SITE(199102))) * 0.12); double t293825 = (num(get(l_120045, NM(42), SITE(199103))) * 0.75); double t293826 = (num(get(l_120045, NM(29), SITE(199104))) * 0.3); double t293827 = (num(get(l_120045, NM(42), SITE(199105))) * 0.6); f2028(y_120050, Value(t293824), Value(t293825), Value(t293826), Value(t293827), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 188383
Value w22695(const Call& c) { (void)c;   const double u_120868 = num(c.fn->held_()[0]); const Value k_120867 = c.fn->held_()[1];  Value x_120869 = c[0]; Value m3_120870 = c[1]; 
{ double i_120871 = 0.0;
for (; (i_120871 < 5.0); (i_120871 = (i_120871 + 1.0))) {
{
double v_120872 = (u_120868 - (i_120871 * 0.05));
if ((v_120872 > 0.0)) {
(void)({ double t295938 = ((-(0.12 + ((v_120872 * 1.0) * num(k_120867)))) * num(m3_120870)); double t295939 = ((-((0.1 * i_120871) + ((0.7 * v_120872) * v_120872))) * num(m3_120870)); double t295940 = (((0.06 + (0.24 * v_120872)) * num(k_120867)) * num(m3_120870)); Value t295941 = listed({Value(222.0), Value(224.0), Value(222.0)}); f425(x_120869, Value(t295938), Value(t295939), t295940, t295941, Value(((0.7 * (1.0 - u_120868)) * Jmin(1.0, (v_120872 * 9.0)))), Value(i_120871)); });
}
}
} }
return undefined;
}
// inside12 189225
Value w22804(const Call& c) { Globals& G = *now_; (void)c;     Value p_121261 = c[0]; Value q2_121262 = c[1]; Value a2_121263 = c[2]; Value dir_121264 = c[3]; Value seats3_121265 = c[4]; Value t296789 = c[5]; if (t296789.undef()) t296789 = Value(object()); Value o_121266 = t296789; 
(void)({ const Value t296790[] = {p_121261, q2_121262, a2_121263, dir_121264, ({ Obj* t296791 = object(2); t296791->put(NM(371), Value(2.0)); copyInto(t296791, o_121266); Value{t296791}; })}; call(G.auto_6534, undefined, t296790, uint32_t(5)); });
Value P15_121267 = ({ const Value t296792[] = {get(q2_121262, NM(495), SITE(200581))}; call(G.panes_710, undefined, t296792, uint32_t(1)); });
if (!truthy(P15_121267)) {
return undefined;
}
double x02_121268 = (num(a2_121263) - ((num(dir_121264) * num(({ Value t296795 = get(({ Value t296793 = G.ART2_708; element(t296793, get(q2_121262, NM(495), SITE(200582))); }), NM(394), SITE(200583)); add(t296795, get(({ Value t296794 = G.ART2_708; element(t296794, get(q2_121262, NM(495), SITE(200584))); }), NM(166), SITE(200585))); }))) / 2.0)); Value x_121269 = get(p_121261, NM(7), SITE(200586));
(void)({ const Value t296796 = x_121269; invoke(t296796, NM(35), SITE(200587), nullptr, uint32_t(0)); });
(void)({ const Value t296797 = x_121269; ({ const Value t296798[] = {Value(x02_121268), Value(0.0)}; invoke(t296797, NM(187), SITE(200588), t296798, uint32_t(2)); }); });
(void)({ const Value t296799 = x_121269; ({ const Value t296800[] = {Value((num(dir_121264) * 0.01)), Value(0.01)}; invoke(t296799, NM(188), SITE(200589), t296800, uint32_t(2)); }); });
(void)({ const Value t296801 = x_121269; ({ const Value t296802[] = {get(P15_121267, NM(314), SITE(200590))}; invoke(t296801, NM(121), SITE(200591), t296802, uint32_t(1)); }); });
(void)({ const Value t296803 = x_121269; ({ const Value t296804[] = {Value((num(dir_121264) * 100.0)), Value(100.0)}; invoke(t296803, NM(188), SITE(200592), t296804, uint32_t(2)); }); });
(void)({ const Value t296805 = p_121261; ({ const Value t296806[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_121266, NM(993), SITE(200593))) ? TX(18132) : TX(18133)), Value(0.0)}; invoke(t296805, NM(61), SITE(200594), t296806, uint32_t(6)); }); });
for (Walk t296807(seats3_121265); t296807.next();) { const Value t296808 = listOf(t296807.now()); Value s2_121270 = element(t296808, 0.0); Value who3_121271 = element(t296808, 1.0); Value m3_121272 = element(t296808, 2.0);
(void)({ const Value t296809[] = {p_121261, Value((num(dir_121264) * num(s2_121270))), who3_121271, ({ Obj* t296810 = object(6); copyInto(t296810, ({ const Value t296811[] = {who3_121271}; call(G.LOOK9_6582, undefined, t296811, uint32_t(1)); })); t296810->put(NM(370), dir_121264); t296810->put(NM(239), Value(0.0)); t296810->put(NM(361), TX(1320)); copyInto(t296810, m3_121272); t296810->put(NM(152), Value(0.86)); Value{t296810}; }), ({ const Value t296815 = ({ Value t296813; t296813 = ({ const Value t296814 = m3_121272; if (t296814.none()) goto L296812; get(t296814, NM(8), SITE(200595)); }); L296812: t296813; }); !t296815.none() ? t296815 : Value(0.13); })}; call(G.man2_6530, undefined, t296809, uint32_t(5)); });
}
if (!truthy(get(o_121266, NM(993), SITE(200596)))) {
(void)({ const Value t296816 = p_121261; ({ const Value t296817[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(18134), Value(0.0)}; invoke(t296816, NM(61), SITE(200597), t296817, uint32_t(6)); }); });
}
(void)({ const Value t296818 = x_121269; invoke(t296818, NM(40), SITE(200598), nullptr, uint32_t(0)); });
return undefined;
}
// live 189412
Value w22835(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121349 = c.fn->held_()[0];  Value p_121353 = c[0]; Value t_121354 = c[1]; Value q2_121355 = c[2]; 
if (truthy(({ const Value t297063 = q2_121355; ({ const Value t297064[] = {TX(2649)}; invoke(t297063, NM(84), SITE(200737), t297064, uint32_t(1)); }); }))) {
(void)({ const Value t297065 = q2_121355; ({ const Value t297066[] = {p_121353, t_121354, TX(2649), Value(1.2), made(SHAPE(635), {TX(499)})}; invoke(t297065, NM(2190), SITE(200738), t297066, uint32_t(5)); }); });
}
(void)({ const Value t297067 = q2_121355; ({ const Value t297068[] = {p_121353, t_121354, TX(2651), Value(3.55), made(SHAPE(1194), {TX(4997), Value(1.0)})}; invoke(t297067, NM(2190), SITE(200739), t297068, uint32_t(5)); }); });
if (truthy(get(o_121349, NM(1137), SITE(200740)))) {
{
(void)({ const Value t297069 = o_121349; ({ const Value t297070[] = {p_121353, t_121354, q2_121355}; invoke(t297069, NM(1137), SITE(200741), t297070, uint32_t(3)); }); });
}
}
(void)({ const Value t297071[] = {p_121353, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6591, undefined, t297071, uint32_t(5)); });
(void)({ const Value t297072[] = {p_121353, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6591, undefined, t297072, uint32_t(5)); });
if (truthy(get(o_121349, NM(1015), SITE(200742)))) {
(void)({ const Value t297073 = o_121349; ({ const Value t297074[] = {p_121353, t_121354, q2_121355}; invoke(t297073, NM(1015), SITE(200743), t297074, uint32_t(3)); }); });
}
return undefined;
}
// towerin 189709
Value w22889(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_6614;
}
// function 190450
Value w23010(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121798 = c[0]; 
(void)({ const Value t298439[] = {p2_121798, Value(0.35), Value(0.0)}; call(G.eye4_6589, undefined, t298439, uint32_t(3)); });
return undefined;
}
// bake 191330
Value w23194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_122365 = get(self, NM(704), SITE(202058)); bool flat12_122366 = (less(get(self, NM(227), SITE(202059)), Value(0.5), 0) && !truthy(get(E2_122365, NM(285), SITE(202060)))); Value low9_122367 = (flat12_122366 ? Value(Jmin(num(({ const Value t299831 = get(E2_122365, NM(433), SITE(202061)); !t299831.none() ? t299831 : Value(0.5); })), 0.2)) : ({ const Value t299832 = get(E2_122365, NM(433), SITE(202062)); !t299832.none() ? t299832 : Value(0.5); })); Value W9_122368 = (flat12_122366 ? Value(({ Value t299837 = get(E2_122365, NM(4), SITE(202063)); Jmax(num(t299837), ({ Value t299836 = add(({ const Value t299835 = ({ const Value t299834 = get(E2_122365, NM(13), SITE(202064)); truthy(t299834) ? t299834 : ({ Value t299833 = G.TOPS4_6640; element(t299833, get(self, NM(91), SITE(202065))); }); }); truthy(t299835) ? t299835 : Value(1.88); }), low9_122367); (num(t299836) / num(get(self, NM(227), SITE(202066)))); })); })) : (truthy(({ const bool t299842 = less(get(self, NM(227), SITE(202071)), Value(0.5), 0); !t299842 ? Value(t299842) : ({ Value t299841 = G.TOPS4_6640; element(t299841, get(self, NM(91), SITE(202072))); }); })) ? Value(({ Value t299840 = get(E2_122365, NM(4), SITE(202067)); Jmax(num(t299840), ({ Value t299839 = add(({ Value t299838 = G.TOPS4_6640; element(t299838, get(self, NM(91), SITE(202068))); }), low9_122367); (num(t299839) / num(get(self, NM(227), SITE(202069)))); })); })) : get(E2_122365, NM(4), SITE(202070)))); const Value t299845 = listOf(({ const Value t299843 = self; ({ const Value t299844[] = {get(self, NM(227), SITE(202073)), Value(0.0)}; invoke(t299843, NM(2796), SITE(202074), t299844, uint32_t(2)); }); })); Value b_122369 = element(t299845, 0.0); Value l_122370 = element(t299845, 1.0); double M7_122371 = ({ const double t299846 = (num(get(get(self, NM(186), SITE(202075)), NM(29), SITE(202076))) / num(W9_122368)); set(self, NM(1416), Value(t299846), SITE(202077)); t299846; }); double h4_122372 = ({ const double t299847 = ((num(get(get(self, NM(186), SITE(202078)), NM(42), SITE(202079))) / M7_122371) - num(low9_122367)); set(self, NM(542), Value(t299847), SITE(202080)); t299847; });
(void)({ const double t299849 = Jround(({ Value t299848 = get(get(self, NM(186), SITE(202081)), NM(42), SITE(202082)); (num(t299848) - (num(low9_122367) * M7_122371)); })); set(self, NM(368), Value(t299849), SITE(202083)); t299849; });
Value p_122373 = ({ const Value t299850[] = {({ const Value t299851 = b_122369; ({ const Value t299852[] = {TX(20)}; invoke(t299851, NM(43), SITE(202084), t299852, uint32_t(1)); }); }), Value(M7_122371)}; construct(G.Pen9_6573, t299850, uint32_t(2)); });
if (truthy(get(E2_122365, NM(285), SITE(202085)))) {
(void)({ const bool t299853 = true; set(p_122373, NM(285), Value(t299853), SITE(202086)); t299853; });
}
(void)({ const Value t299854 = p_122373; ({ const Value t299855[] = {Value(0.0), get(self, NM(368), SITE(202087)), Value(function(w23195, "", 1, {E2_122365, W9_122368, Value(h4_122372), self}, 2))}; invoke(t299854, NM(81), SITE(202088), t299855, uint32_t(3)); }); });
Value y_122374 = ({ const Value t299856 = l_122370; ({ const Value t299857[] = {TX(20)}; invoke(t299856, NM(43), SITE(202089), t299857, uint32_t(1)); }); });
(void)({ const Value t299858 = glue({TX(470), get(E2_122365, NM(1243), SITE(202090)), TX(22)}); set(y_122374, NM(27), t299858, SITE(202091)); t299858; });
(void)({ const Value t299859 = y_122374; ({ const Value t299860[] = {Value(0.0), Value(0.0), get(l_122370, NM(29), SITE(202092)), get(l_122370, NM(42), SITE(202093))}; invoke(t299859, NM(46), SITE(202094), t299860, uint32_t(4)); }); });
(void)({ const Value t299861 = TX(742); set(y_122374, NM(517), t299861, SITE(202095)); t299861; });
for (Walk t299862(({ const Value t299864 = get(E2_122365, NM(197), SITE(202096)); truthy(t299864) ? t299864 : Value(array()); })); t299862.next();) { const Value t299863 = listOf(t299862.now()); Value a2_122376 = element(t299863, 0.0); Value b2_122377 = element(t299863, 1.0); Value r4_122378 = element(t299863, 2.0); Value q2_122379 = element(t299863, 3.0); Value c2_122380 = element(t299863, 4.0); Value al_122381 = element(t299863, 5.0);
(void)({ double t299866 = (num(a2_122376) * M7_122371); double t299867 = ({ Value t299865 = get(self, NM(368), SITE(202097)); (num(t299865) - (num(b2_122377) * M7_122371)); }); double t299868 = (num(r4_122378) * M7_122371); f2028(y_122374, Value(t299866), Value(t299867), Value(t299868), Value((num(q2_122379) * M7_122371)), c2_122380, al_122381); });
}
return undefined;
}
// function 191722
Value w23267(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_122562 = c[0]; Value k_122563 = c[1]; 
return ({ const Value t300517 = self; ({ const Value t300518[] = {p_122562, k_122563}; invoke(t300517, NM(425), SITE(202780), t300518, uint32_t(2)); }); });
}
// function 191863
Value w23287(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122680 = c[0]; 
(void)({ const Value t300745 = p2_122680; ({ const Value t300746[] = {listed({listed({Value((-0.055)), Value((-0.14))}), listed({Value(0.055), Value((-0.14))}), listed({Value(0.03), Value((-0.02))}), listed({Value((-0.03)), Value((-0.02))})}), TX(4161), G.INK23_6658, Value(0.006)}; invoke(t300745, NM(124), SITE(202943), t300746, uint32_t(4)); }); });
return undefined;
}
// function 192023
Value w23312(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122782 = c[0]; 
(void)({ const Value t300996 = p2_122782; ({ const Value t300997[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.12), TX(18827), G.INK23_6658, Value(0.006)}; invoke(t300996, NM(61), SITE(203039), t300997, uint32_t(7)); }); });
(void)({ const Value t300998 = p2_122782; ({ const Value t300999[] = {listed({listed({Value((-0.1)), Value(0.06)}), listed({Value(0.0), Value((-0.01))}), listed({Value(0.1), Value(0.06)})}), TX(18828), Value(0.008)}; invoke(t300998, NM(117), SITE(203040), t300999, uint32_t(3)); }); });
return undefined;
}
// function 192827
Value w23457(const Call& c) { (void)c;   const Value c2_123099 = c.fn->held_()[0];  Value x_123105 = c[0]; 
return Value(({ Value t302024 = get(x_123105, NM(80), SITE(203819)); equal(t302024, get(c2_123099, NM(695), SITE(203820))); }));
}
// reveal 193003
Value w23504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123203 = c[0]; 
Value b_123204 = ({ const Value t302407 = ({ Arr* t302404 = array(1); spread(t302404, ({ const Value t302405 = get(self, NM(605), SITE(204286)); ({ const Value t302406[] = {TX(18954)}; invoke(t302405, NM(2579), SITE(204287), t302406, uint32_t(1)); }); })); Value{t302404}; }); ({ const Value t302408[] = {Value(function(w23505, "", 1, {id_123203}, 2))}; invoke(t302407, NM(208), SITE(204288), t302408, uint32_t(1)); }); }); Value p_123205 = ({ const Value t302409 = get(self, NM(605), SITE(204289)); ({ const Value t302410[] = {TX(18898)}; invoke(t302409, NM(2575), SITE(204290), t302410, uint32_t(1)); }); });
if ((!truthy(b_123204) || !truthy(p_123205))) {
return undefined;
}
Value a2_123206 = ({ const Value t302411 = b_123204; invoke(t302411, NM(11), SITE(204291), nullptr, uint32_t(0)); }); Value e_123207 = ({ const Value t302413 = ({ const Value t302412 = get(b_123204, NM(4474), SITE(204292)); truthy(t302412) ? t302412 : b_123204; }); invoke(t302413, NM(11), SITE(204293), nullptr, uint32_t(0)); }); Value q2_123208 = ({ const Value t302414 = p_123205; invoke(t302414, NM(11), SITE(204294), nullptr, uint32_t(0)); }); double by3_123209 = ({ double t302417 = (({ Value t302415 = get(e_123207, NM(2081), SITE(204295)); (num(t302415) - num(get(q2_123208, NM(2081), SITE(204296)))); }) + 12.0); Jmin(t302417, (({ Value t302416 = get(a2_123206, NM(13), SITE(204297)); (num(t302416) - num(get(q2_123208, NM(13), SITE(204298)))); }) - 8.0)); });
if ((by3_123209 > 0.0)) {
(void)({ const Value t302418 = p_123205; ({ const Value t302419[] = {made(SHAPE(3258), {Value(by3_123209), (truthy(({ Value t302421; t302421 = ({ const Value t302422 = get(self, NM(3851), SITE(204299)); const Value t302423 = get(t302422, NM(2573), SITE(204300)); if (t302423.none()) goto L302420; call(t302423, t302422, nullptr, uint32_t(0)); }); L302420: t302421; })) ? TX(14244) : TX(307))})}; invoke(t302418, NM(4475), SITE(204301), t302419, uint32_t(1)); }); });
}
return undefined;
}
// function 193224
Value w23618(const Call& c) { (void)c;   const Value main_123447 = c.fn->held_()[0];  Value c2_123457 = c[0]; 
return Value((!equal(c2_123457, main_123447) && !equal(({ Value t303283; t303283 = ({ const Value t303284 = get(c2_123457, NM(1131), SITE(205161)); if (t303284.none()) goto L303282; element(t303284, 0.0); }); L303282: t303283; }), TX(16635))));
}
// function 193235
Value w23619(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_123454 = c.fn->held_()[0];   
return ({ const Value t303287 = ({ const Value t303285 = l_123454; ({ const Value t303286[] = {Value(function(w23620, "", 1, {self}, 2))}; invoke(t303285, NM(16), SITE(205162), t303286, uint32_t(1)); }); }); ({ const Value t303288[] = {TX(2)}; invoke(t303287, NM(17), SITE(205163), t303288, uint32_t(1)); }); });
}
// warmth 193998
Value w23692(const Call& c) { (void)c;     Value t_123574 = c[0]; 
return Value((({ Value t303804 = get(t_123574, NM(2623), SITE(205628)); less(t303804, ({ const Value t303803 = get(t_123574, NM(2624), SITE(205629)); !t303803.none() ? t303803 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t303802 = get(t_123574, NM(2623), SITE(205626)); less(t303802, ({ const Value t303801 = get(t_123574, NM(3799), SITE(205627)); !t303801.none() ? t303801 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// foot7 194420
Value w23733(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t304143 = G.S43_6763; ({ const double t304142 = ({ double t304139 = G.byUp_6852; double t304140 = G.byDown_6853; Value t304141 = G.byPad_6854; Jmax(Jmax(Jmax(t304139, t304140), num(t304141)), G.byKey2_6855); }); set(t304143, NM(2137), Value(t304142), SITE(205982)); t304142; }); });
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 194589
Value w23758(const Call& c) { (void)c;      
return undefined;
}
// function 194879
Value w23820(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_123708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_123706 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_123707 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_123710 = c[0]; 
if (((({ Value t304526 = ({ const Value t304525[] = {e_123710}; call(G.fingerTime_51, undefined, t304525, uint32_t(1)); }); (num(t304526) - num(t0_123708->v)); }) < 300.0) && (({ double t304529 = ({ Value t304527 = get(e_123710, NM(2559), SITE(206335)); (num(t304527) - num(x02_123706->v)); }); Jhypot(t304529, ({ Value t304528 = get(e_123710, NM(2560), SITE(206336)); (num(t304528) - num(y02_123707->v)); })); }) < 8.0))) {
(void)call(G.peek_6947, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195149
Value w23850(const Call& c) { Globals& G = *now_; (void)c;     Value e_123748 = c[0]; 
if (!equal(get(G.S43_6763, NM(603), SITE(206552)), TX(3062))) {
(void)f23847(e_123748);
}
return undefined;
}
// function 195254
Value w23857(const Call& c) { Globals& G = *now_; (void)c;     Value side8_123749 = c[0]; 
return (truthy(G.hello_6984) ? ({ const Value t304745 = G.hello_6984; ({ const Value t304746[] = {side8_123749}; invoke(t304745, NM(2613), SITE(206565), t304746, uint32_t(1)); }); }) : ({ const Value t304747 = G.tour_7080; ({ const Value t304748[] = {side8_123749}; invoke(t304747, NM(2613), SITE(206566), t304748, uint32_t(1)); }); }));
}
// function 195309
Value w23880(const Call& c) { (void)c;     Value q2_123794 = c[0]; Value i_123795 = c[1]; 
return listed({i_123795, get(q2_123794, NM(49), SITE(206613))});
}
// function 195356
Value w23902(const Call& c) { Globals& G = *now_; (void)c;     Value k_123841 = c[0]; 
return glue({({ const Value t304959 = ({ Value t304957; t304957 = ({ const Value t304958 = element(G.SAY3_4383, k_123841); if (t304958.none()) goto L304956; element(t304958, 0.0); }); L304956: t304957; }); truthy(t304959) ? t304959 : TX(2); }), TX(2953), ({ Value t304963 = ({ const Value t304960 = element(get(element(G.SITES_4393, k_123841), NM(91), SITE(206712)), 0.0); invoke(t304960, NM(2193), SITE(206713), nullptr, uint32_t(0)); }); add(t304963, ({ const Value t304961 = get(element(G.SITES_4393, k_123841), NM(91), SITE(206714)); ({ const Value t304962[] = {Value(1.0)}; invoke(t304961, NM(74), SITE(206715), t304962, uint32_t(1)); }); })); }), (truthy(({ const Value t304964 = element(G.LANDOF_6765, k_123841); truthy(t304964) ? t304964 : get(element(G.SITES_4393, k_123841), NM(104), SITE(206716)); })) ? TX(2) : TX(19350))});
}
// start 195379
Value w23916(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.dragging_7098, undefined, nullptr, uint32_t(0))) ? ({ const Value t305063 = G.PAGE_7025; invoke(t305063, NM(680), SITE(206816), nullptr, uint32_t(0)); }) : call(G.raceBits_7099, undefined, nullptr, uint32_t(0)));
}
// function 195743
Value w24018(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123991 = c[0]; 
return Value(!equal(q2_123991, G.chosen_7027));
}
// function 196616
Value w24146(const Call& c) { (void)c;     Value e_124127 = c[0]; 
return ({ const Value t306432 = e_124127; ({ const Value t306433[] = {TX(19779)}; invoke(t306432, NM(2568), SITE(207963), t306433, uint32_t(1)); }); });
}
// function 196616
Value w24148(const Call& c) { (void)c;     Value e_124129 = c[0]; 
return Value(!truthy(({ const Value t306436 = e_124129; ({ const Value t306437[] = {TX(19780)}; invoke(t306436, NM(2568), SITE(207965), t306437, uint32_t(1)); }); })));
}
// across3 196644
Value w24158(const Call& c) { Globals& G = *now_; (void)c;     Value d_124144 = c[0]; 
return ({ const Value t306498 = ({ const Value t306492 = G.tour_7080; ({ const Value t306493[] = {TX(1396), d_124144}; invoke(t306492, NM(761), SITE(207999), t306493, uint32_t(2)); }); }); truthy(t306498) ? t306498 : ({ const Value t306497 = ({ const bool t306494 = equal(get(G.S43_6763, NM(603), SITE(208000)), TX(3062)); !t306494 ? Value(t306494) : call(G.still12_7146, undefined, nullptr, uint32_t(0)); }); !truthy(t306497) ? t306497 : Value(({ ({ const Value t306495 = G.tour_7080; ({ const Value t306496[] = {d_124144}; invoke(t306495, NM(2613), SITE(208001), t306496, uint32_t(1)); }); }); (true); })); }); });
}
// function 196686
Value w24181(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6903, undefined, nullptr, uint32_t(0));
}
// function 197477
Value w24233(const Call& c) { Globals& G = *now_; (void)c;     Value e_124224 = c[0]; 
Value l_124225 = ({ const Value t306848 = get(e_124224, NM(702), SITE(208300)); truthy(t306848) ? t306848 : Value(0.0); }); Value k_124226 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_124225);
(void)({ const Value t306849[] = {get(G.WARM_37, NM(2162), SITE(208302))}; call(global(NM(1327), SITE(208301)), undefined, t306849, uint32_t(1)); });
if (less(k_124226, get(G.WARM_37, NM(152), SITE(208303)), 2)) {
(void)({ const Value t306850 = k_124226; set(G.WARM_37, NM(152), t306850, SITE(208304)); t306850; });
} else {
(void)({ Value t306853 = G.WARM_37; ({ const Value t306852 = ({ const Value t306851[] = {Value(function(w24234, "", 0, {k_124226}, 2)), Value(60000.0)}; call(global(NM(223), SITE(208305)), undefined, t306851, uint32_t(2)); }); set(t306853, NM(2162), t306852, SITE(208306)); t306852; }); });
}
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w167, "carforms.js:385 function"},
{(const void*)f258, "carart.js:1384 go4"},
{(const void*)f304, "carart.js:1513 put7"},
{(const void*)f307, "carart.js:1518 glow4"},
{(const void*)f340, "carart.js:1596 ring7"},
{(const void*)f407, "townfolk.js:67 leg3"},
{(const void*)f425, "puff.js:16 puff"},
{(const void*)f435, "shadows.js:27 out10"},
{(const void*)f437, "shadows.js:34 lies"},
{(const void*)f458, "mould.js:32 note2"},
{(const void*)w470, "mould.js:39 fill"},
{(const void*)f520, "waterface.js:10 driftOf"},
{(const void*)f609, "window.js:8 r4"},
{(const void*)w612, "window.js:9 function"},
{(const void*)w688, "road.js:122 function"},
{(const void*)w702, "road.js:134 function"},
{(const void*)w722, "road.js:160 function"},
{(const void*)w760, "road.js:38 function"},
{(const void*)w769, "road.js:48 function"},
{(const void*)w880, "roaddrivers.js:69 function"},
{(const void*)f903, "massif.js:7 peak2"},
{(const void*)f910, "massif.js:22 all6"},
{(const void*)f936, "figure.js:156 caps"},
{(const void*)w945, "figure.js:158 function"},
{(const void*)w972, "figure.js:206 cup"},
{(const void*)w1046, "figure.js:215 pipe"},
{(const void*)f1065, "fauna.js:154 neck"},
{(const void*)f1167, "roadyard.js:63 fixed"},
{(const void*)w1199, "stationroom.js:98 function"},
{(const void*)w1243, "roadstop.js:37 function"},
{(const void*)f1249, "roadstop.js:49 shopFront"},
{(const void*)f1277, "restplace.js:37 r4"}, {(const void*)w1277, "restplace.js:37 r4"},
{(const void*)w1279, "restplace.js:39 function"},
{(const void*)w1293, "restplace.js:47 function"},
{(const void*)f1316, "restplace.js:83 shade4"},
{(const void*)f1323, "stationlocal.js:42 local"},
{(const void*)f1329, "stationlocal.js:54 play"},
{(const void*)w1566, "stationwild.js:30 function"},
{(const void*)w1599, "stationwild.js:44 function"},
{(const void*)w1602, "stationwild.js:47 function"},
{(const void*)g1616, "stationwild.js:54 function"}, {(const void*)w1616, "stationwild.js:54 function"},
{(const void*)g1713, "stationrest.js:61 function"}, {(const void*)w1713, "stationrest.js:61 function"},
{(const void*)w1725, "stationrest.js:63 function"},
{(const void*)g1779, "stationmoonrest.js:36 function"}, {(const void*)w1779, "stationmoonrest.js:36 function"},
{(const void*)w1786, "stationmoonrest.js:40 function"},
{(const void*)g1796, "stationmoonrest.js:42 function"}, {(const void*)w1796, "stationmoonrest.js:42 function"},
{(const void*)f1921, "stationlife.js:243 leash"},
{(const void*)w2111, "roaddust.js:10 verge2"},
{(const void*)f2140, "roadpaint.js:48 e1"}, {(const void*)w2140, "roadpaint.js:48 e1"},
{(const void*)f2284, "roadview.js:370 show4"},
{(const void*)f2286, "roadview.js:376 frontwalls"},
{(const void*)f2318, "roadview.js:417 tarOf"},
{(const void*)w2390, "roadview.js:556 function"},
{(const void*)f2395, "roadview.js:566 inner"},
{(const void*)f2453, "roadview.js:657 dim22"},
{(const void*)f2584, "roadview.js:206 now4"}, {(const void*)w2584, "roadview.js:206 now4"},
{(const void*)f2700, "roadview.js:937 X"},
{(const void*)f2767, "nevadaview.js:82 outline5"},
{(const void*)w2791, "nevadaview.js:131 function"},
{(const void*)w2887, "nevadaland.js:158 function"},
{(const void*)f2917, "nevadacanyon.js:47 f3"},
{(const void*)f2951, "nevadacity.js:155 foot8"},
{(const void*)f3179, "asiaplaces.js:84 tiled"},
{(const void*)f3180, "asiaplaces.js:85 oldhouse"},
{(const void*)f3263, "floridaview.js:70 thicket2"},
{(const void*)f3333, "floridaplaces.js:78 boards9"},
{(const void*)w3343, "floridaplaces.js:104 function"},
{(const void*)w3366, "floridacity.js:38 function"},
{(const void*)w3390, "moonlock.js:62 function"},
{(const void*)f3401, "moontown.js:139 col"}, {(const void*)w3401, "moontown.js:139 col"},
{(const void*)w3403, "moontown.js:141 who"},
{(const void*)w3411, "moontown.js:149 function"},
{(const void*)w3470, "mooncity.js:107 function"},
{(const void*)w3477, "mooncity.js:108 function"},
{(const void*)w3849, "japantokyo.js:142 function"},
{(const void*)f3954, "japansights.js:50 lanterngate"}, {(const void*)w3954, "japansights.js:50 lanterngate"},
{(const void*)w4039, "coarse.js:47 function"},
{(const void*)f4048, "coarse.js:54 W9"},
{(const void*)f4122, "earth.js:57 part"},
{(const void*)w4174, "earth.js:93 function"},
{(const void*)w4217, "gorge.js:56 function"},
{(const void*)w4224, "gorge.js:62 function"},
{(const void*)w4230, "gorge.js:74 function"},
{(const void*)f4418, "borewall.js:57 flag3"},
{(const void*)f4436, "fans.js:50 x"},
{(const void*)w4683, "form3.js:138 function"},
{(const void*)f4699, "form3.js:177 deep4"},
{(const void*)w4705, "form3.js:190 function"},
{(const void*)f4810, "cast.js:50 g"},
{(const void*)f4916, "gate.js:49 gateLamps"},
{(const void*)f4921, "lines.js:8 q2"},
{(const void*)f4973, "cliffs.js:18 quad2"},
{(const void*)f5093, "solid.js:44 top3"},
{(const void*)f5193, "solid.js:98 N8"},
{(const void*)w5212, "solid.js:134 function"},
{(const void*)w5314, "pools.js:20 function"},
{(const void*)w5324, "rear.js:31 function"},
{(const void*)f5434, "body.js:13 pay"},
{(const void*)f5437, "body.js:33 knock"},
{(const void*)w5475, "board.js:27 function"},
{(const void*)w5660, "builder.js:135 function"},
{(const void*)w5691, "story.js:532 function"},
{(const void*)f5722, "careerroad.js:26 scene3"},
{(const void*)w5803, "career.js:365 ptip"},
{(const void*)w5830, "career.js:424 function"},
{(const void*)f5877, "career.js:712 enter"},
{(const void*)w5944, "career.js:882 function"},
{(const void*)f6019, "shopyard.js:7 dim15"}, {(const void*)w6019, "shopyard.js:7 dim15"},
{(const void*)w6119, "shopunder.js:28 function"},
{(const void*)f6225, "shopdrive.js:28 still10"}, {(const void*)w6225, "shopdrive.js:28 still10"},
{(const void*)f6231, "shopdrive.js:34 at19"},
{(const void*)w6249, "shopdrive.js:42 function"},
{(const void*)w6257, "shopdrive.js:48 function"},
{(const void*)w6297, "shophome.js:60 function"},
{(const void*)w6304, "shophome.js:64 function"},
{(const void*)w6504, "shopshed.js:285 at"},
{(const void*)w6505, "shopshed.js:287 function"},
{(const void*)w6551, "shopacts.js:23 function"},
{(const void*)w6586, "shopacts.js:62 function"},
{(const void*)f6622, "shopacts.js:128 patch4"}, {(const void*)w6622, "shopacts.js:128 patch4"},
{(const void*)w6633, "shopacts.js:152 function"},
{(const void*)w6654, "shoplife.js:73 function"},
{(const void*)w6684, "shopdeal.js:77 function"},
{(const void*)w6814, "main.js:51 function"},
{(const void*)w6989, "draw.js:95 clear"},
{(const void*)w7100, "draw.js:291 function"},
{(const void*)w7111, "draw.js:305 function"},
{(const void*)w7174, "dials2.js:38 function"},
{(const void*)w7214, "dials2.js:157 function"},
{(const void*)w7558, "dials.js:408 function"},
{(const void*)w7736, "clocks.js:220 tank"},
{(const void*)w7766, "clocks.js:273 function"},
{(const void*)w7874, "leafwork.js:9 kindOf"},
{(const void*)w7950, "wipers.js:15 step"},
{(const void*)w8066, "threewheel.js:67 function"},
{(const void*)w8199, "traffic.js:273 face"},
{(const void*)w8300, "traffic.js:464 back"},
{(const void*)w8366, "traffic.js:564 front"},
{(const void*)w8369, "traffic.js:575 first"},
{(const void*)w8482, "eight.js:272 dash"},
{(const void*)w8524, "v12.js:88 draw"},
{(const void*)w8543, "bodylight.js:6 run"},
{(const void*)w8614, "dusk.js:41 function"},
{(const void*)w8668, "carart.js:1494 function"},
{(const void*)w8838, "bikes.js:553 dash"},
{(const void*)w8865, "street.js:145 bonnet"},
{(const void*)w8888, "street.js:340 front"},
{(const void*)w8931, "icons.js:29 lid2"},
{(const void*)w8946, "icons.js:227 bonnet"},
{(const void*)w8969, "icons.js:469 front"},
{(const void*)w9000, "cars3.js:14 oct"},
{(const void*)w9146, "hoods.js:34 draw"},
{(const void*)w9190, "hoods.js:95 draw"},
{(const void*)w9244, "room.js:49 pillar"},
{(const void*)w9273, "young.js:53 door"},
{(const void*)w9391, "peoples.js:50 own2"},
{(const void*)w9489, "townside.js:75 stand"},
{(const void*)w9650, "germanchurches.js:23 draw"},
{(const void*)w9727, "slabs.js:34 rimOf"},
{(const void*)w9750, "pumproofs.js:36 capColour"},
{(const void*)w9781, "pumproofs.js:70 text"},
{(const void*)w9855, "alpsview.js:44 function"},
{(const void*)f9862, "alpsview.js:60 soil"},
{(const void*)w9895, "alpsview.js:89 function"},
{(const void*)f9896, "alpsview.js:92 veil4"},
{(const void*)f9955, "germanysights.js:6 side8"},
{(const void*)w10057, "germanyland.js:26 function"},
{(const void*)w10198, "germanylittles.js:89 tourgroup"},
{(const void*)w10379, "roaddrivers.js:77 drive"},
{(const void*)w10537, "roadhand.js:13 function"},
{(const void*)w10692, "traffic.js:111 patience"},
{(const void*)w10737, "roadlamps.js:10 decks"},
{(const void*)w10758, "roadage.js:53 function"},
{(const void*)w10832, "roadage.js:151 dirt2"},
{(const void*)w10864, "figure.js:10 stand"},
{(const void*)w10901, "figure.js:49 lotus"},
{(const void*)w10906, "figure.js:54 fan"},
{(const void*)w10949, "figure.js:97 kiss"},
{(const void*)w11067, "roadside.js:42 function"},
{(const void*)w11216, "stationkinds.js:127 rice"},
{(const void*)w11232, "roadstop.js:74 flat4"},
{(const void*)w11354, "stationrest.js:32 function"},
{(const void*)g11375, "stationplays.js:81 function"}, {(const void*)w11375, "stationplays.js:81 function"},
{(const void*)g11400, "stationplays.js:97 function"}, {(const void*)w11400, "stationplays.js:97 function"},
{(const void*)g11426, "stationplays.js:112 function"}, {(const void*)w11426, "stationplays.js:112 function"},
{(const void*)w11468, "stationway.js:48 ours"},
{(const void*)w11507, "stationlife.js:92 half"},
{(const void*)w11544, "stationlife.js:126 function"},
{(const void*)w11566, "stationlife.js:159 start"},
{(const void*)w11573, "stationlife.js:173 vac"},
{(const void*)w11610, "stationlife.js:210 function"},
{(const void*)w11615, "stationlife.js:217 indoors"},
{(const void*)w11635, "stationlife.js:242 function"},
{(const void*)w11742, "roadherd.js:17 function"},
{(const void*)w11762, "roadherd.js:63 function"},
{(const void*)w11795, "shopthings.js:1 chain"},
{(const void*)w11818, "shopthings.js:1 lying"},
{(const void*)w11924, "clouds.js:125 function"},
{(const void*)w11931, "clouds.js:147 lot"},
{(const void*)w12054, "wild.js:88 function"},
{(const void*)w12211, "shopthings.js:95 function"},
{(const void*)w12243, "shopthings.js:126 function"},
{(const void*)w12497, "roadview.js:151 branches"},
{(const void*)f12631, "alpsvillage.js:67 X"},
{(const void*)w12657, "alpsland.js:20 glacier"},
{(const void*)w12745, "alpslittles.js:31 bathing"},
{(const void*)w12780, "alps.js:4 cold"},
{(const void*)w12879, "nevadaview.js:181 ghosttown"},
{(const void*)w13117, "nevadasights.js:12 rooted"},
{(const void*)f13164, "nevadasights.js:62 h0"},
{(const void*)w13210, "nevadasights.js:115 lakesail"},
{(const void*)w13265, "nevadalittles.js:12 day7"},
{(const void*)w13360, "nevadalittles.js:129 function"},
{(const void*)w13361, "nevadalittles.js:131 jetwatchers"},
{(const void*)w13374, "nevadalittles.js:144 minerstatue"},
{(const void*)w13606, "africalittles.js:42 termites"},
{(const void*)w13633, "africalittles.js:60 function"},
{(const void*)w13646, "africalittles.js:68 function"},
{(const void*)w13656, "africalittles.js:78 bakkie"},
{(const void*)w13803, "stalls.js:24 streetAll"},
{(const void*)w13815, "africamarket.js:12 bananas"},
{(const void*)w13887, "asiaview.js:14 curve"},
{(const void*)w14018, "asiaview.js:341 stool"},
{(const void*)w14020, "asiaview.js:343 function"},
{(const void*)w14167, "asiaplaces.js:223 horsemen"},
{(const void*)w14181, "asiaplaces.js:243 scooterpark"},
{(const void*)w14271, "africaplaces.js:180 seafort"},
{(const void*)w14281, "africaplaces.js:188 berghouse"},
{(const void*)w14447, "asiabazaar.js:71 function"},
{(const void*)w14458, "asia.js:5 day12"},
{(const void*)w14506, "asia.js:151 function"},
{(const void*)w14635, "floridaview.js:236 dolphins"},
{(const void*)w14648, "floridaview.js:248 pinkbird"},
{(const void*)w14668, "floridaview.js:270 gatoreyes"},
{(const void*)w14732, "floridaplaces.js:45 share6"},
{(const void*)f14816, "floridaplaces.js:222 axle"},
{(const void*)w14817, "floridaplaces.js:224 harvesters"},
{(const void*)w14860, "floridaplaces.js:268 paddleboards"},
{(const void*)w14865, "floridaplaces.js:272 function"},
{(const void*)w14958, "florida.js:76 function"},
{(const void*)w14975, "florida.js:103 species"},
{(const void*)w15120, "moontown.js:60 pong"},
{(const void*)w15145, "moontown.js:89 clock"},
{(const void*)w15325, "moonsights.js:34 function"},
{(const void*)w15424, "dreamview.js:143 golfer"},
{(const void*)w15630, "japansights.js:23 function"},
{(const void*)w15667, "japanplaces.js:43 footbridge"},
{(const void*)w15769, "japanlittles.js:65 function"},
{(const void*)w15780, "japanlittles.js:79 monkwalk"},
{(const void*)w15826, "japanlittles.js:122 tetrapods"},
{(const void*)w15910, "japan.js:30 softly2"},
{(const void*)w15972, "stamps.js:8 leftHand"},
{(const void*)w15979, "stamps.js:19 paint"},
{(const void*)w16037, "bridges.js:5 dim4"},
{(const void*)f16093, "roofs.js:23 frost"},
{(const void*)w16105, "roofs.js:47 function"},
{(const void*)f16107, "roofs.js:47 e"},
{(const void*)w16141, "roofs.js:120 tube"},
{(const void*)w16153, "gallery.js:4 dim7"},
{(const void*)w16219, "sites.js:15 function"},
{(const void*)w16277, "sites.js:90 shrine"},
{(const void*)w16328, "sites.js:147 cloth"},
{(const void*)w16329, "sites.js:147 function"},
{(const void*)w16369, "sites.js:230 function"},
{(const void*)w16405, "stakes.js:3 shine4"},
{(const void*)w16553, "moon.js:108 own"},
{(const void*)w16770, "form3.js:106 mid22"},
{(const void*)w16852, "cast.js:33 stands5"},
{(const void*)w16869, "tokyo.js:4 function"},
{(const void*)w16904, "scene.js:45 constructor"},
{(const void*)w17046, "scene.js:231 function"},
{(const void*)w17069, "scene.js:242 function"},
{(const void*)w17083, "scene.js:264 function"},
{(const void*)w17200, "scene.js:396 ashore"},
{(const void*)w17208, "scene.js:413 at19"},
{(const void*)f17211, "scene.js:423 run9"},
{(const void*)w17323, "solid.js:4 sheet5"},
{(const void*)f17378, "out.js:45 turn8"},
{(const void*)f17386, "out.js:60 zz"},
{(const void*)w17495, "moonview.js:10 function"},
{(const void*)w17557, "yard.js:31 on14"},
{(const void*)w17603, "others.js:47 function"},
{(const void*)w17650, "hall.js:3 put5"},
{(const void*)w17668, "view.js:11 soil_"},
{(const void*)w17711, "view.js:77 function"},
{(const void*)w17847, "glass.js:52 far"},
{(const void*)w17982, "scene.js:357 marshal"},
{(const void*)w18062, "scene.js:658 sparks"},
{(const void*)f18098, "crash.js:95 P15"},
{(const void*)w18141, "ride.js:53 brow"},
{(const void*)w18157, "strip.js:4 ease12"},
{(const void*)w18192, "strip.js:92 above"},
{(const void*)w18313, "ground.js:37 function"},
{(const void*)w18424, "courses.js:13 C5"},
{(const void*)w18456, "eveningroad.js:44 now"},
{(const void*)w18459, "evening.js:16 headStart"},
{(const void*)w18564, "crowd.js:241 young2"},
{(const void*)w18746, "surroundlife.js:151 function"},
{(const void*)w18753, "surroundlife.js:158 function"},
{(const void*)w18799, "surroundlife.js:200 function"},
{(const void*)w18818, "surroundlife.js:210 function"},
{(const void*)w18875, "surround.js:75 function"},
{(const void*)w18909, "surround.js:110 function"},
{(const void*)w18991, "surround.js:186 wave"},
{(const void*)w19202, "announcer.js:24 function"},
{(const void*)w19262, "announcer.js:85 has"},
{(const void*)w19286, "announcer.js:104 function"},
{(const void*)w19461, "venue.js:127 function"},
{(const void*)w19486, "venue.js:161 lies"},
{(const void*)w19519, "board.js:36 thin"},
{(const void*)w19546, "board.js:136 function"},
{(const void*)w19595, "roadaid.js:100 constructor"},
{(const void*)f19794, "tour.js:263 filling"},
{(const void*)w19914, "pad.js:28 clamp37"},
{(const void*)w19955, "rumble.js:12 still"},
{(const void*)w19982, "fed.js:9 blank3"},
{(const void*)w19985, "fed.js:22 rpm"},
{(const void*)w20127, "story.js:174 ask"},
{(const void*)w20194, "story.js:286 lines"},
{(const void*)w20239, "story.js:363 none"},
{(const void*)w20310, "story.js:497 function"},
{(const void*)w20361, "career.js:81 ours2"},
{(const void*)w20400, "career.js:204 function"},
{(const void*)w20532, "career.js:489 text"},
{(const void*)w20541, "career.js:492 function"},
{(const void*)w20542, "career.js:492 title"},
{(const void*)w20821, "career.js:1007 function"},
{(const void*)w21003, "careerrun.js:116 result"},
{(const void*)w21015, "shoprudy.js:1 DEEP"},
{(const void*)w21048, "shoprudy.js:67 function"},
{(const void*)w21132, "shopway.js:13 strokes2"},
{(const void*)w21192, "shopunder.js:43 highFor"},
{(const void*)w21229, "shopollie.js:85 stands3"},
{(const void*)w21332, "shopollie.js:186 function"},
{(const void*)w21378, "shopdrive.js:1 css"},
{(const void*)w21389, "shopdrive.js:6 mixc17"},
{(const void*)w21420, "shopdrive.js:67 function"},
{(const void*)w21570, "shopshed.js:5 rng6"},
{(const void*)w21585, "shopshed.js:50 function"},
{(const void*)w21620, "shopshed.js:81 still"},
{(const void*)w21661, "shopshed.js:114 play"},
{(const void*)w21980, "shop.js:57 function"},
{(const void*)w21993, "shop.js:64 function"},
{(const void*)w22024, "shop.js:98 function"},
{(const void*)w22057, "shopview.js:18 function"},
{(const void*)w22065, "shopview.js:26 function"},
{(const void*)w22211, "firstplaces.js:7 function"},
{(const void*)w22254, "firstplaces.js:87 over"},
{(const void*)f22256, "firstplaces.js:92 out10"},
{(const void*)w22292, "firstplaces.js:143 base"},
{(const void*)f22357, "firstevening.js:105 box11"},
{(const void*)w22460, "tin.js:73 count"},
{(const void*)w22461, "tin.js:75 bake"},
{(const void*)w22695, "weekcard.js:161 function"},
{(const void*)w22804, "storyart.js:45 inside12"},
{(const void*)w22835, "storyart.js:76 live"},
{(const void*)w22889, "storyart.js:106 towerin"},
{(const void*)w23010, "storyart.js:174 function"},
{(const void*)w23194, "storyart.js:263 bake"},
{(const void*)w23267, "roadpages.js:48 function"},
{(const void*)w23287, "roadcards.js:34 function"},
{(const void*)w23312, "roadcards.js:56 function"},
{(const void*)w23457, "careerview.js:122 function"},
{(const void*)w23504, "careerview.js:173 reveal"},
{(const void*)w23618, "careerview.js:282 function"},
{(const void*)w23619, "careerview.js:283 function"},
{(const void*)w23692, "main.js:168 warmth"},
{(const void*)w23733, "main.js:265 foot7"},
{(const void*)w23758, "main.js:282 function"},
{(const void*)w23820, "main.js:315 function"},
{(const void*)w23850, "main.js:352 function"},
{(const void*)w23857, "main.js:372 function"},
{(const void*)w23880, "main.js:396 function"},
{(const void*)w23902, "main.js:412 function"},
{(const void*)w23916, "main.js:423 start"},
{(const void*)w24018, "main.js:496 function"},
{(const void*)w24146, "main.js:620 function"},
{(const void*)w24148, "main.js:620 function"},
{(const void*)w24158, "main.js:629 across3"},
{(const void*)w24181, "main.js:633 function"},
{(const void*)w24233, "main.js:780 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
