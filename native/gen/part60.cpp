#include "game.hpp"
// function 9312
Value w32(const Call& c) { (void)c;     Value p_8810 = c[0]; 
return listed({element(p_8810, 0.0), Value((num(element(p_8810, 1.0)) - 0.003))});
}
// trace 9447
bool f39(Value M7_8910, double W9_8911, double H7_8912, double a2_8913, double b_8914, Value out10_8915, double deep4_8916) { 
Value seen4_8918 = ({ const Value t528[] = {Value((((W9_8911 + 1.0) * (H7_8912 + 1.0)) * 4.0))}; construct(global(NM(77), SITE(260)), t528, uint32_t(1)); }); Value DX_8919 = listed({Value(1.0), Value(0.0), Value((-1.0)), Value(0.0)}); Value DY_8920 = listed({Value(0.0), Value(1.0), Value(0.0), Value((-1.0))}); Value loops_8921 = Value(array());

{ double j_8928 = 1.0;
for (; (j_8928 < H7_8912); (j_8928 = (j_8928 + 1.0))) {
{ double i_8929 = a2_8913;
for (; (i_8929 <= b_8914); (i_8929 = (i_8929 + 1.0))) {
for (Walk t531(listed({Value(0.0), Value(2.0)})); t531.next();) { Value d0_8930 = t531.now();
{
if (truthy(({ const Value t534 = element(seen4_8918, add(Value((({ double t532 = (j_8928 * (W9_8911 + 1.0)); (t532 + i_8929); }) * 4.0)), d0_8930)); truthy(t534) ? t534 : Value(!({ double t533 = i_8929; f41(Value(t533), Value(j_8928), d0_8930, a2_8913, b_8914, M7_8910, W9_8911); })); }))) {
continue;
}
Value l_8931 = Value(array());
Value x_8932 = Value(i_8929); Value y_8933 = Value(j_8928); Value d_8934 = d0_8930; double A3_8935 = 0.0;
{ double n3_8936 = 0.0;
for (; (n3_8936 < 40000.0); (n3_8936 = (n3_8936 + 1.0))) {
{
Value k_8937 = ({ double t537 = (num(({ double t536 = (num(y_8933) * (W9_8911 + 1.0)); add(Value(t536), x_8932); })) * 4.0); add(Value(t537), d_8934); });
if (truthy(element(seen4_8918, k_8937))) {
break;
}
(void)({ const double t538 = 1.0; put(seen4_8918, k_8937, Value(t538)); t538; });
(void)({ const Value t539 = l_8931; ({ const Value t540[] = {listed({x_8932, y_8933})}; invoke(t539, NM(2), SITE(261), t540, uint32_t(1)); }); });
(void)(A3_8935 = ({ double t544 = A3_8935; (t544 + ({ double t543 = ({ Value t541 = element(DX_8919, d_8934); (num(t541) * (-num(y_8933))); }); (t543 + ({ Value t542 = element(DY_8920, d_8934); (num(t542) * num(x_8932)); })); })); }));
(void)(x_8932 = ({ Value t545 = x_8932; add(t545, element(DX_8919, d_8934)); }));
(void)(y_8933 = ({ Value t546 = y_8933; add(t546, element(DY_8920, d_8934)); }));
double r4_8938 = double(i32(num(add(d_8934, Value(1.0)))) & i32(3.0)); double t_8939 = double(i32(num(add(d_8934, Value(3.0)))) & i32(3.0));
(void)(d_8934 = (({ Value t549 = x_8932; f41(t549, y_8933, Value(r4_8938), a2_8913, b_8914, M7_8910, W9_8911); }) ? Value(r4_8938) : (({ Value t547 = x_8932; Value t548 = y_8933; f41(t547, t548, d_8934, a2_8913, b_8914, M7_8910, W9_8911); }) ? d_8934 : Value(t_8939))));
}
} }
(void)(A3_8935 = (A3_8935 / 2.0));
if (((A3_8935 < (-45.0)) && (deep4_8916 < 6.0))) {
{
double lo_8940 = 1000000000.0; double hi_8941 = (-1.0);
for (Walk t550(l_8931); t550.next();) { Value p_8943 = t550.now();
{
(void)(lo_8940 = ({ double t551 = lo_8940; Jmin(t551, num(element(p_8943, 0.0))); }));
(void)(hi_8941 = ({ double t552 = hi_8941; Jmax(t552, num(element(p_8943, 0.0))); }));
}
}
double c2_8942 = Jround((({ double t553 = lo_8940; (t553 + hi_8941); }) / 2.0));
if (((c2_8942 > (a2_8913 + 1.0)) && (c2_8942 < (b_8914 - 1.0)))) {
return (f39(M7_8910, W9_8911, H7_8912, a2_8913, (c2_8942 + 1.0), out10_8915, (deep4_8916 + 1.0)) && f39(M7_8910, W9_8911, H7_8912, c2_8942, b_8914, out10_8915, (deep4_8916 + 1.0)));
}
}
}
if ((A3_8935 > 5.0)) {
(void)({ const Value t554 = loops_8921; ({ const Value t555[] = {l_8931}; invoke(t554, NM(2), SITE(262), t555, uint32_t(1)); }); });
}
}
}
} }
} }
for (Walk t556(loops_8921); t556.next();) { Value l_8944 = t556.now();
{
Value q2_8945 = f42(l_8944, 1.05);
if (less(lengthOf(q2_8945, SITE(263)), Value(2.0), 1)) {
(void)({ const Value t557 = out10_8915; ({ const Value t558[] = {q2_8945}; invoke(t557, NM(2), SITE(264), t558, uint32_t(1)); }); });
}
}
}
return less(lengthOf(out10_8915, SITE(265)), Value(0.0), 1);
}
// front 12104
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9357 = c.fn->held_()[0]; const Value low9_9361 = c.fn->held_()[1]; const Value s2_9358 = c.fn->held_()[2];  Value P15_9365 = c[0]; 
for (Walk t1299(({ const Value t1300 = get(q2_9357, NM(179), SITE(616)); truthy(t1300) ? t1300 : get(q2_9357, NM(174), SITE(617)); })); t1299.next();) { Value t_9366 = t1299.now();
(void)({ const Value t1301 = P15_9365; ({ Arr* t1302 = array(1); spread(t1302, t_9366); const Value t1302r = invoke(t1301, NM(150), SITE(618), t1302->a, uint32_t(t1302->n)); keep(t1302); t1302r; }); });
}
if (truthy(element(({ const Value t1303 = get(q2_9357, NM(179), SITE(619)); truthy(t1303) ? t1303 : get(q2_9357, NM(174), SITE(620)); }), 0.0))) {
(void)({ const Value t1304[] = {P15_9365, Value(({ Value t1307 = element(element(({ const Value t1305 = get(q2_9357, NM(179), SITE(621)); truthy(t1305) ? t1305 : get(q2_9357, NM(174), SITE(622)); }), 0.0), 0.0); (num(t1307) - (num(element(element(({ const Value t1306 = get(q2_9357, NM(179), SITE(623)); truthy(t1306) ? t1306 : get(q2_9357, NM(174), SITE(624)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t1308 = get(q2_9357, NM(175), SITE(625)); !t1308.none() ? t1308 : Value((num(low9_9361) - 8.0)); }), ({ const Value t1309 = get(q2_9357, NM(176), SITE(626)); !t1309.none() ? t1309 : Value(12.0); })}; call(G.below_459, undefined, t1304, uint32_t(4)); });
}
(void)({ Value t1311; t1311 = ({ const Value t1312 = q2_9357; const Value t1313 = get(t1312, NM(177), SITE(627)); if (t1313.none()) goto L1310; ({ const Value t1314[] = {P15_9365, Value(0.0)}; call(t1313, t1312, t1314, uint32_t(2)); }); }); L1310: t1311; });
(void)({ const Value t1315 = P15_9365; ({ const Value t1316[] = {({ const Value t1317[] = {s2_9358}; call(G.shell_450, undefined, t1317, uint32_t(1)); }), get(q2_9357, NM(178), SITE(628))}; invoke(t1315, NM(116), SITE(629), t1316, uint32_t(2)); }); });
(void)({ const Value t1318[] = {P15_9365, ({ const Value t1319[] = {s2_9358}; call(G.shell_450, undefined, t1319, uint32_t(1)); }), Value(function(w114, "", 0, {q2_9357, P15_9365}, 2))}; call(G.inside3_452, undefined, t1318, uint32_t(3)); });
(void)f84(P15_9365, s2_9358, ({ const Value t1320 = get(q2_9357, NM(152), SITE(630)); !t1320.none() ? t1320 : Value(0.35); }));
(void)({ const Value t1321 = q2_9357; ({ const Value t1322[] = {P15_9365}; invoke(t1321, NM(166), SITE(631), t1322, uint32_t(1)); }); });
if (truthy(get(q2_9357, NM(173), SITE(632)))) {
(void)({ Arr* t1323 = array(4); t1323->push(P15_9365); spread(t1323, ({ const Value t1324 = get(q2_9357, NM(173), SITE(633)); ({ const Value t1325[] = {Value(0.0), Value(4.0)}; invoke(t1324, NM(74), SITE(634), t1325, uint32_t(2)); }); })); t1323->push(Value(false)); t1323->push(element(get(q2_9357, NM(173), SITE(635)), 4.0)); const Value t1323r = call(G.bigear_490, undefined, t1323->a, uint32_t(t1323->n)); keep(t1323); t1323r; });
}
if (!equal(get(q2_9357, NM(68), SITE(636)), Value(0.0))) {
(void)({ const Value t1326 = P15_9365; ({ const Value t1327[] = {({ const Value t1328[] = {s2_9358}; call(G.shell_450, undefined, t1328, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1326, NM(117), SITE(637), t1327, uint32_t(4)); }); });
}
(void)({ Value t1330; t1330 = ({ const Value t1331 = q2_9357; const Value t1332 = get(t1331, NM(159), SITE(638)); if (t1332.none()) goto L1329; ({ const Value t1333[] = {P15_9365, Value(0.0)}; call(t1332, t1331, t1333, uint32_t(2)); }); }); L1329: t1330; });
return undefined;
}
// function 19937
Value w215(const Call& c) { (void)c;      
return TX(206);
}
// function 23857
Value w279(const Call& c) { (void)c;   const Value b_10646 = c.fn->held_()[0]; const Value c2_10647 = c.fn->held_()[1]; const Value a2_10645 = c.fn->held_()[2]; const double t_10644 = num(c.fn->held_()[3]); const Value d_10648 = c.fn->held_()[4];  Value j_10649 = c[0]; 
return Value((0.5 * ({ double t3871 = ({ double t3867 = ({ double t3863 = (2.0 * num(element(b_10646, j_10649))); (t3863 + (({ Value t3862 = element(c2_10647, j_10649); (num(t3862) - num(element(a2_10645, j_10649))); }) * t_10644)); }); (t3867 + ((({ double t3866 = ({ double t3865 = ({ double t3864 = (2.0 * num(element(a2_10645, j_10649))); (t3864 - (5.0 * num(element(b_10646, j_10649)))); }); (t3865 + (4.0 * num(element(c2_10647, j_10649)))); }); (t3866 - num(element(d_10648, j_10649))); }) * t_10644) * t_10644)); }); (t3871 + (num(({ double t3870 = ({ double t3869 = ({ double t3868 = (3.0 * num(element(b_10646, j_10649))); (t3868 - num(element(a2_10645, j_10649))); }); (t3869 - (3.0 * num(element(c2_10647, j_10649)))); }); add(Value(t3870), element(d_10648, j_10649)); })) * Jpow(t_10644, 3.0))); })));
}
// function 24087
Value w306(const Call& c) { Globals& G = *now_; (void)c;   const Value g_10798 = c.fn->held_()[0]; const Value lum2_10740 = c.fn->held_()[1]; const Value fill_10739 = c.fn->held_()[2]; const Value pale2_10742 = c.fn->held_()[3]; const Value own9_10799 = c.fn->held_()[4];  Value t_10800 = c[0]; Value n3_10801 = c[1]; 
return ({ const Value t4336 = g_10798; ({ const Value t4337[] = {t_10800, (less(lum2_10740, Value(0.2), 0) ? (truthy(n3_10801) ? ({ const Value t4338[] = {fill_10739, TX(358), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_10801)}; call(G.mix4_712, undefined, t4338, uint32_t(3)); }) : ({ const Value t4339[] = {fill_10739, pale2_10742, Value(0.16)}; call(G.mix4_712, undefined, t4339, uint32_t(3)); })) : ({ const Value t4340[] = {own9_10799, TX(359), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_10801)}; call(G.mix4_712, undefined, t4340, uint32_t(3)); }))}; invoke(t4336, NM(45), SITE(2417), t4337, uint32_t(2)); }); });
}
// lay5 24120
Value f315(Value m3_10825, double f3_10826, Value ctx_10719, Value base11_10747, Value o_10724, Value P15_10736, Value sun_10741, Value lum2_10740) { Globals& G = *now_; 
(void)({ const Value t4393 = ctx_10719; invoke(t4393, NM(35), SITE(2442), nullptr, uint32_t(0)); });
(void)({ const Value t4394 = TX(364); set(ctx_10719, NM(416), t4394, SITE(2443)); t4394; });
(void)({ const Value t4395 = ctx_10719; ({ const Value t4396[] = {Value(1.0), Value((-1.0))}; invoke(t4395, NM(188), SITE(2444), t4396, uint32_t(2)); }); });
(void)({ const double t4397 = (num(base11_10747) * f3_10826); set(ctx_10719, NM(30), Value(t4397), SITE(2445)); t4397; });
(void)({ const Value t4398 = ctx_10719; ({ const Value t4399[] = {(truthy(({ const Value t4402 = get(o_10724, NM(233), SITE(2449)); !truthy(t4402) ? t4402 : Value(!truthy(get(P15_10736, NM(415), SITE(2450)))); })) ? ({ const Value t4400[] = {get(m3_10825, NM(239), SITE(2446)), ({ const Value t4401[] = {get(P15_10736, NM(186), SITE(2447)), TX(365), Value(0.86)}; call(G.mix4_712, undefined, t4401, uint32_t(3)); })}; call(G.tinted_695, undefined, t4400, uint32_t(2)); }) : get(m3_10825, NM(239), SITE(2448))), get(m3_10825, NM(7), SITE(2451)), Value((-num(get(m3_10825, NM(8), SITE(2452))))), get(m3_10825, NM(4), SITE(2453)), get(m3_10825, NM(140), SITE(2454))}; invoke(t4398, NM(47), SITE(2455), t4399, uint32_t(5)); }); });
(void)({ const double t4406 = ({ double t4405 = ({ double t4404 = (num(base11_10747) * f3_10826); (t4404 * Jmin(1.0, (num(({ const Value t4403[] = {sun_10741}; call(G.lumOf_722, undefined, t4403, uint32_t(1)); })) * 1.05))); }); (t4405 * (truthy(get(P15_10736, NM(415), SITE(2456))) ? 0.45 : 1.0)); }); set(ctx_10719, NM(30), Value(t4406), SITE(2457)); t4406; });
(void)({ const Value t4407 = ctx_10719; ({ const Value t4408[] = {(truthy(({ const Value t4413 = ({ const Value t4412 = ({ const Value t4411 = get(o_10724, NM(233), SITE(2461)); !truthy(t4411) ? t4411 : Value(less(lum2_10740, Value(0.06), 3)); }); !truthy(t4412) ? t4412 : Value(less(lum2_10740, Value(0.8), 0)); }); !truthy(t4413) ? t4413 : Value(!truthy(get(P15_10736, NM(110), SITE(2462)))); })) ? ({ const Value t4409[] = {get(m3_10825, NM(189), SITE(2458)), ({ const Value t4410[] = {get(P15_10736, NM(186), SITE(2459))}; call(G.vivid_720, undefined, t4410, uint32_t(1)); })}; call(G.tinted_695, undefined, t4409, uint32_t(2)); }) : get(m3_10825, NM(189), SITE(2460))), get(m3_10825, NM(7), SITE(2463)), Value((-num(get(m3_10825, NM(8), SITE(2464))))), get(m3_10825, NM(4), SITE(2465)), get(m3_10825, NM(140), SITE(2466))}; invoke(t4407, NM(47), SITE(2467), t4408, uint32_t(5)); }); });
if (truthy(get(m3_10825, NM(216), SITE(2468)))) {
(void)({ const Value t4414 = ctx_10719; ({ const Value t4415[] = {get(m3_10825, NM(216), SITE(2469)), get(m3_10825, NM(7), SITE(2470)), Value((-num(get(m3_10825, NM(8), SITE(2471))))), get(m3_10825, NM(4), SITE(2472)), get(m3_10825, NM(140), SITE(2473))}; invoke(t4414, NM(47), SITE(2474), t4415, uint32_t(5)); }); });
}
(void)({ const Value t4416 = ctx_10719; invoke(t4416, NM(40), SITE(2475), nullptr, uint32_t(0)); });
return undefined;
}
// turned3 24681
Value f336(double x2_10975, double y2_10976, double r4_10977, Value L5_10978, Value ctx_10719, Value tone3_10737) { 
Value z_10979 = ({ const Value t5215 = ctx_10719; ({ const Value t5216[] = {Value(x2_10975), Value(y2_10976), Value(0.0), Value(x2_10975), Value(y2_10976), Value(r4_10977)}; invoke(t5215, NM(44), SITE(3094), t5216, uint32_t(6)); }); });
(void)({ const Value t5217 = L5_10978; ({ const Value t5218[] = {Value(function(w337, "", 1, {z_10979, tone3_10737}, 2))}; invoke(t5217, NM(21), SITE(3095), t5218, uint32_t(1)); }); });
return z_10979;
}
// limb4 38024
Value f404(Value p_11442, double w_11443, Value col_11444, Value L5_11428) { 
return ({ const Value t6160 = L5_11428; ({ const Value t6161[] = {listed({Value(0.0), p_11442, Value(w_11443), col_11444})}; invoke(t6160, NM(2), SITE(3823), t6161, uint32_t(1)); }); });
}
// function 39201
Value w432(const Call& c) { (void)c;   const Value sh4_11615 = c.fn->held_()[0];  Value u_11617 = c[0]; 
double w_11618 = 0.016;
double y_11619 = Jmax(0.012, num(u_11617));
{ double i_11620 = 0.0;
for (; ({ double t6387 = i_11620; less(Value(t6387), lengthOf(sh4_11615, SITE(3990)), 0); }); (i_11620 = (i_11620 + 1.0))) {
{
const Value t6388 = listOf(element(sh4_11615, i_11620)); Value a2_11621 = element(t6388, 0.0); Value b_11622 = element(t6388, 1.0); const Value t6390 = listOf(element(sh4_11615, ({ double t6389 = (i_11620 + 1.0); Jmod(t6389, num(lengthOf(sh4_11615, SITE(3991)))); }))); Value p_11623 = element(t6390, 0.0); Value q2_11624 = element(t6390, 1.0);
if (({ bool t6391 = less(b_11622, Value(y_11619), 2); (t6391 == less(q2_11624, Value(y_11619), 2)); })) {
continue;
}
(void)(w_11618 = ({ double t6394 = w_11618; Jmax(t6394, std::fabs(num(add(a2_11621, Value(({ double t6393 = ({ double t6392 = (num(p_11623) - num(a2_11621)); (t6392 * (y_11619 - num(b_11622))); }); (t6393 / (num(q2_11624) - num(b_11622))); })))))); }));
}
} }
return Value(w_11618);
}
// function 39256
Value w438(const Call& c) { (void)c;   const Value D11_11662 = c.fn->held_()[0]; const Value ground8_11665 = c.fn->held_()[1]; const Value o_11664 = c.fn->held_()[2]; const Value z_11666 = c.fn->held_()[3]; const double high4_11674 = num(c.fn->held_()[4]); const Value prof_11669 = c.fn->held_()[5]; const double near15_11670 = num(c.fn->held_()[6]); const double reach9_11671 = num(c.fn->held_()[7]); const Value q2_11673 = c.fn->held_()[8]; const double k_11672 = num(c.fn->held_()[9]); const Value S44_11663 = c.fn->held_()[10];  Value e_11679 = c[0]; 
return ({ Value t6462 = get(o_11664, NM(477), SITE(4059)); Value t6463 = get(o_11664, NM(542), SITE(4060)); double t6464 = ((num(e_11679) * num(get(S44_11663, NM(452), SITE(4061)))) * 0.5); f434(D11_11662, ground8_11665, t6462, t6463, z_11666, high4_11674, prof_11669, near15_11670, reach9_11671, q2_11673, k_11672, t6464, ((num(e_11679) * num(get(S44_11663, NM(191), SITE(4062)))) / 2.0)); });
}
// onThings 39382
Value f444(Value c2_11714, Value f3_11715) { 
Value O2_11716 = ({ const Value t6499 = global(NM(50), SITE(4076)); ({ const Value t6500[] = {c2_11714}; invoke(t6499, NM(543), SITE(4077), t6500, uint32_t(1)); }); }); Value was_11717 = Value(object()); Value soft9_11718 = construct(global(NM(544), SITE(4078)), nullptr, uint32_t(0));

Value glows_11721 = Value(function(w448, "glows", 1, {soft9_11718}, 2));
(void)f445(TX(529), Value(function(w449, "", 0, {O2_11716, soft9_11718}, 0)), c2_11714, was_11717);
(void)f446(TX(530), glows_11721, c2_11714, O2_11716, was_11717);
(void)f446(TX(531), glows_11721, c2_11714, O2_11716, was_11717);
(void)f446(TX(532), Value(function(w451, "", 2, {}, 2)), c2_11714, O2_11716, was_11717);
{ Finally fin_6501([&] {
for (Walk t6502(listed({TX(529), TX(530), TX(531), TX(532)})); t6502.next();) { Value k_11738 = t6502.now();
if (isIn(k_11738, was_11717)) {
(void)({ const Value t6503 = element(was_11717, k_11738); put(c2_11714, k_11738, t6503); t6503; });
} else {
(void)eraseAt(c2_11714, k_11738);
}
}
});
{
(void)call(f3_11715, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// lamp 39768
Value w500(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11885 = c.fn->held_()[0]; const Value css12_11883 = c.fn->held_()[1]; const Value c2_11882 = c.fn->held_()[2]; const Value X_11893 = c.fn->held_()[3]; const Value Y_11894 = c.fn->held_()[4]; const Value x_11889 = c.fn->held_()[5]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11887 = num(c.fn->held_()[7]); const Value dir_11888 = c.fn->held_()[8]; const double y_11890 = num(c.fn->held_()[9]);  Value a2_12022 = c[0]; Value b_12023 = c[1]; Value t6905 = c[2]; if (t6905.undef()) t6905 = Value(1.5); Value r4_12024 = t6905; Value t6906 = c[3]; if (t6906.undef()) t6906 = G.WARM4_1157; Value q2_12025 = t6906; Value t6907 = c[4]; if (t6907.undef()) t6907 = Value(0.9); Value al_12026 = t6907; Value t6908 = c[5]; if (t6908.undef()) t6908 = Value(0.4); Value p_12027 = t6908; 
double v_12028 = (num(({ const Value t6909 = L5_11885; ({ const Value t6910[] = {p_12027, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6909, NM(220), SITE(4303), t6910, uint32_t(4)); }); })) * num(al_12026));
if ((v_12028 < 0.02)) {
return undefined;
}
(void)({ const Value t6912 = ({ const Value t6911[] = {q2_12025, Value(v_12028)}; call(css12_11883, undefined, t6911, uint32_t(2)); }); set(c2_11882, NM(27), t6912, SITE(4304)); t6912; });
(void)({ const Value t6913 = c2_11882; ({ const Value t6914[] = {Value(({ Value t6915 = f478(a2_12022, x_11889, ox_11899, m3_11887, dir_11888); (num(t6915) - (num(r4_12024) / 2.0)); })), Value(({ double t6916 = f479(b_12023, y_11890, m3_11887); (t6916 - (num(r4_12024) / 2.0)); })), r4_12024, r4_12024}; invoke(t6913, NM(46), SITE(4305), t6914, uint32_t(4)); }); });
return undefined;
}
// function 39979
Value w514(const Call& c) { (void)c;   const double A3_12183 = num(c.fn->held_()[0]); const Value G22_12178 = c.fn->held_()[1];  Value q2_12191 = c[0]; 
return Value(((equal(get(q2_12191, NM(83), SITE(4545)), TX(492)) && ({ Value t7313 = add(Value(A3_12183), G22_12178); less(t7313, Value((num(get(q2_12191, NM(103), SITE(4546))) - 60.0)), 1); })) && less(Value(A3_12183), add(get(q2_12191, NM(101), SITE(4547)), Value(60.0)), 0)));
}
// turnOf4 48795
double f693(Value i_13688, Value towny_13548, Value c2_13499, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* REG_13433) { 
return (truthy(towny_13548) ? Jmod(num(add(({ const Value t10535 = f746(get(c2_13499, NM(632), SITE(6526)), journeys9_13440, JOURNEYS_13434, seed2_13430); ({ const Value t10536[] = {Value(function(w694, "", 2, {c2_13499, Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2)), get(c2_13499, NM(632), SITE(6527))}; invoke(t10535, NM(132), SITE(6528), t10536, uint32_t(2)); }); }), i_13688)), 2.0) : (truthy(({ const Value t10539 = ({ const Value t10538 = ({ const Value t10537 = i_13688; truthy(t10537) ? t10537 : Value((Jmod(num(get(c2_13499, NM(495), SITE(6529))), 2.0) == 0.0)); }); truthy(t10538) ? t10538 : f740(f754(c2_13499, journeys9_13440, JOURNEYS_13434, seed2_13430), TX(492), REG_13433); }); truthy(t10539) ? t10539 : f740(f753(c2_13499, journeys9_13440, JOURNEYS_13434, seed2_13430), TX(492), REG_13433); })) ? 1.0 : 0.0));
}
// function 48880
Value w714(const Call& c) { (void)c;   const Value high4_13530 = c.fn->held_()[0]; const Value e_13751 = c.fn->held_()[1]; const Value humps_13528 = c.fn->held_()[2]; const double m3_13519 = num(c.fn->held_()[3]); const Value X_13517 = c.fn->held_()[4]; const Value E2_13525 = c.fn->held_()[5]; const Value H7_13523 = c.fn->held_()[6]; const Value G22_13524 = c.fn->held_()[7];  Value u_13753 = c[0]; 
return Value(std::fabs(num(element(f684(add(e_13751, u_13753), humps_13528, m3_13519, X_13517, E2_13525, H7_13523, G22_13524), 1.0))));
}
// function 48585
Value w761(const Call& c) { (void)c;   Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13908 = c[0]; 
return f740(q2_13908, TX(634), REG_13433);
}
// follow 49570
Value f840(Value g_14289, double want_14290, Value dt_14291, double most2_14292) { Globals& G = *now_; if (missing(most2_14292)) most2_14292 = (72.0 * G.D2_1521); 
double A3_14293 = (most2_14292 * 7.0);
(void)({ const Value t11314 = g_14289; Value t11313 = get(t11314, NM(278), SITE(7170)); if (!truthy(t11313)) { t11313 = Value(0.0); set(t11314, NM(278), t11313, SITE(7171)); } t11313; });
{ double left_14294 = Jmin(num(dt_14291), 0.1);
for (; (left_14294 > 1e-9); ) {
{
double h4_14295 = Jmin(left_14294, (1.0 / 120.0));
(void)(left_14294 = (left_14294 - h4_14295));
double e_14296 = (want_14290 - num(get(g_14289, NM(374), SITE(7172)))); double u_14297 = (num(({ const Value t11316[] = {Value((8.0 * e_14296)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11316, uint32_t(3)); })) * Jmin(Jmin(most2_14292, std::sqrt((A3_14293 * std::fabs(e_14296)))), (((9.0 * std::fabs(e_14296)) / Jmax(std::fabs((8.0 * e_14296)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_14296))))));
(void)({ const Value t11317 = g_14289; const Value t11319 = get(t11317, NM(278), SITE(7173)); const Value t11320 = add(t11319, ({ const Value t11321[] = {Value((u_14297 - num(get(g_14289, NM(278), SITE(7174))))), Value(((-A3_14293) * h4_14295)), Value((A3_14293 * h4_14295))}; call(G.clamp4_264, undefined, t11321, uint32_t(3)); })); set(t11317, NM(278), t11320, SITE(7175)); t11320; });
(void)({ const Value t11322 = g_14289; const Value t11324 = get(t11322, NM(374), SITE(7176)); const Value t11325 = add(t11324, Value((num(get(g_14289, NM(278), SITE(7177))) * h4_14295))); set(t11322, NM(374), t11325, SITE(7178)); t11325; });
}
} }
return undefined;
}
// over6 50436
Value f874(Value c2_14609, Value o_14610, Value x_14611, double y_14612, double m3_14613, double a2_14614, Value dark5_14615, Value time_14616, Value art2_14617, Value line10_14618, Value tone3_14619) { Globals& G = *now_; 
if (!truthy(({ const Value t12060 = ({ const Value t12059 = ({ const Value t12058 = ({ const Value t12057 = ({ const Value t12056 = ({ const Value t12055 = get(o_14610, NM(823), SITE(7768)); truthy(t12055) ? t12055 : get(o_14610, NM(348), SITE(7769)); }); truthy(t12056) ? t12056 : get(o_14610, NM(390), SITE(7770)); }); truthy(t12057) ? t12057 : get(o_14610, NM(822), SITE(7771)); }); truthy(t12058) ? t12058 : get(o_14610, NM(824), SITE(7772)); }); truthy(t12059) ? t12059 : Value(less(get(o_14610, NM(805), SITE(7773)), Value(0.0), 1)); }); truthy(t12060) ? t12060 : get(o_14610, NM(32), SITE(7774)); }))) {
return undefined;
}
Value q2_14620 = (truthy(art2_14617) ? null : get(({ Value t12061 = get(o_14610, NM(152), SITE(7775)); f852(t12061, get(o_14610, NM(148), SITE(7776))); }), NM(149), SITE(7777))); double mid6_14621 = (truthy(art2_14617) ? (num(({ Value t12062 = get(art2_14617, NM(166), SITE(7778)); add(t12062, get(art2_14617, NM(394), SITE(7779))); })) / 2.0) : 0.0); double w_14622 = (1.0 / m3_14613);
(void)({ const Value t12063 = c2_14609; invoke(t12063, NM(35), SITE(7780), nullptr, uint32_t(0)); });
(void)({ const Value t12064 = c2_14609; ({ const Value t12065[] = {x_14611, Value(y_14612)}; invoke(t12064, NM(187), SITE(7781), t12065, uint32_t(2)); }); });
(void)({ const Value t12066 = c2_14609; ({ const Value t12067[] = {Value((-a2_14614))}; invoke(t12066, NM(279), SITE(7782), t12067, uint32_t(1)); }); });
(void)({ const Value t12068 = c2_14609; ({ const Value t12069[] = {Value((num(get(o_14610, NM(370), SITE(7783))) * m3_14613)), Value((-m3_14613))}; invoke(t12068, NM(188), SITE(7784), t12069, uint32_t(2)); }); });
(void)({ const Value t12070 = c2_14609; ({ const Value t12071[] = {Value((-mid6_14621)), Value(0.0)}; invoke(t12070, NM(187), SITE(7785), t12071, uint32_t(2)); }); });
(void)({ const Value t12073 = ({ const Value t12072 = TX(225); set(c2_14609, NM(325), t12072, SITE(7786)); t12072; }); set(c2_14609, NM(303), t12073, SITE(7787)); t12073; });
if (truthy(({ const Value t12075 = art2_14617; !truthy(t12075) ? t12075 : ({ const Value t12074 = get(o_14610, NM(823), SITE(7788)); truthy(t12074) ? t12074 : get(o_14610, NM(348), SITE(7789)); }); }))) {
{
Value x02_14624 = add(({ Value t12076 = get(element(get(art2_14617, NM(236), SITE(7790)), 0.0), NM(7), SITE(7791)); add(t12076, get(element(get(art2_14617, NM(236), SITE(7792)), 0.0), NM(61), SITE(7793))); }), Value(0.16)); double x12_14625 = (({ Value t12078 = get(({ Value t12077 = get(art2_14617, NM(236), SITE(7794)); element(t12077, (num(lengthOf(get(art2_14617, NM(236), SITE(7795)), SITE(7796))) - 1.0)); }), NM(7), SITE(7797)); (num(t12078) - num(get(element(get(art2_14617, NM(236), SITE(7798)), 0.0), NM(61), SITE(7799)))); }) - 0.16); double L5_14626 = (x12_14625 - num(x02_14624)); double h4_14627 = Jmin(0.62, (num(get(art2_14617, NM(42), SITE(7800))) * 0.47)); bool light5_14628 = less(({ const Value t12080 = ({ const Value t12079[] = {get(o_14610, NM(193), SITE(7801))}; call(G.hexOf_1607, undefined, t12079, uint32_t(1)); }); ({ const Value t12081[] = {Value(function(w875, "", 2, {}, 2))}; invoke(t12080, NM(132), SITE(7802), t12081, uint32_t(1)); }); }), Value(400.0), 1); Value col_14629 = ({ const Value t12082 = get(o_14610, NM(821), SITE(7803)); truthy(t12082) ? t12082 : (light5_14628 ? TX(743) : TX(730)); });
(void)({ const Value t12084 = ({ const Value t12083[] = {col_14629}; call(tone3_14619, undefined, t12083, uint32_t(1)); }); set(c2_14609, NM(27), t12084, SITE(7804)); t12084; });
(void)({ const double t12085 = 0.92; set(c2_14609, NM(30), Value(t12085), SITE(7805)); t12085; });
(void)({ const Value t12086 = c2_14609; invoke(t12086, NM(119), SITE(7806), nullptr, uint32_t(0)); });
if (truthy(get(o_14610, NM(348), SITE(7807)))) {
{
(void)({ const Value t12087 = c2_14609; ({ const Value t12088[] = {Value((num(x02_14624) - 0.1)), Value((h4_14627 + 0.02))}; invoke(t12087, NM(326), SITE(7808), t12088, uint32_t(2)); }); });
(void)({ const Value t12089 = c2_14609; ({ const Value t12090[] = {Value((x12_14625 + 0.1)), Value((h4_14627 + 0.05))}; invoke(t12089, NM(276), SITE(7809), t12090, uint32_t(2)); }); });
(void)({ const Value t12091 = c2_14609; ({ const Value t12092[] = {Value((x12_14625 + 0.1)), Value((h4_14627 + 0.13))}; invoke(t12091, NM(276), SITE(7810), t12092, uint32_t(2)); }); });
(void)({ const Value t12093 = c2_14609; ({ const Value t12094[] = {add(x02_14624, Value(0.1)), Value((h4_14627 + 0.14))}; invoke(t12093, NM(276), SITE(7811), t12094, uint32_t(2)); }); });
(void)({ const Value t12095 = c2_14609; ({ const Value t12096[] = {Value((num(x02_14624) - 0.1)), Value((h4_14627 + 0.24))}; invoke(t12095, NM(276), SITE(7812), t12096, uint32_t(2)); }); });
(void)({ const Value t12097 = c2_14609; invoke(t12097, NM(277), SITE(7813), nullptr, uint32_t(0)); });
(void)({ const Value t12098 = c2_14609; ({ const Value t12099[] = {add(x02_14624, Value(0.06)), Value(0.27), Value((L5_14626 - 0.12)), Value(0.1)}; invoke(t12098, NM(120), SITE(7814), t12099, uint32_t(4)); }); });
}
} else {
if (equal(get(o_14610, NM(823), SITE(7815)), Value(1.0))) {
{
(void)({ const Value t12100 = c2_14609; ({ const Value t12101[] = {x02_14624, Value((h4_14627 - 0.2))}; invoke(t12100, NM(326), SITE(7816), t12101, uint32_t(2)); }); });
(void)({ const Value t12102 = c2_14609; ({ const Value t12103[] = {add(x02_14624, Value((L5_14626 * 0.46))), Value((h4_14627 - 0.06))}; invoke(t12102, NM(276), SITE(7817), t12103, uint32_t(2)); }); });
(void)({ const Value t12104 = c2_14609; ({ const Value t12105[] = {add(x02_14624, Value((L5_14626 * 0.4))), Value((h4_14627 + 0.05))}; invoke(t12104, NM(276), SITE(7818), t12105, uint32_t(2)); }); });
(void)({ const Value t12106 = c2_14609; ({ const Value t12107[] = {Value(x12_14625), Value((h4_14627 + 0.02))}; invoke(t12106, NM(276), SITE(7819), t12107, uint32_t(2)); }); });
(void)({ const Value t12108 = c2_14609; ({ const Value t12109[] = {add(x02_14624, Value((L5_14626 * 0.56))), Value((h4_14627 - 0.1))}; invoke(t12108, NM(276), SITE(7820), t12109, uint32_t(2)); }); });
(void)({ const Value t12110 = c2_14609; ({ const Value t12111[] = {add(x02_14624, Value((L5_14626 * 0.62))), Value((h4_14627 - 0.17))}; invoke(t12110, NM(276), SITE(7821), t12111, uint32_t(2)); }); });
(void)({ const Value t12112 = c2_14609; invoke(t12112, NM(277), SITE(7822), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_14610, NM(823), SITE(7823)), Value(2.0))) {
{ double i_14632 = 0.0;
for (; (i_14632 < 4.0); (i_14632 = (i_14632 + 1.0))) {
{
Value X_14633 = ({ Value t12114 = add(x02_14624, Value(0.05)); add(t12114, Value((i_14632 * 0.2))); });
(void)({ const Value t12115 = c2_14609; ({ const Value t12116[] = {X_14633, Value((h4_14627 - 0.24))}; invoke(t12115, NM(326), SITE(7824), t12116, uint32_t(2)); }); });
(void)({ const Value t12117 = c2_14609; ({ const Value t12118[] = {add(X_14633, Value(0.1)), Value((h4_14627 - 0.24))}; invoke(t12117, NM(276), SITE(7825), t12118, uint32_t(2)); }); });
(void)({ const Value t12119 = c2_14609; ({ const Value t12120[] = {add(X_14633, Value(0.3)), Value((h4_14627 + 0.06))}; invoke(t12119, NM(276), SITE(7826), t12120, uint32_t(2)); }); });
(void)({ const Value t12121 = c2_14609; ({ const Value t12122[] = {add(X_14633, Value(0.2)), Value((h4_14627 + 0.06))}; invoke(t12121, NM(276), SITE(7827), t12122, uint32_t(2)); }); });
(void)({ const Value t12123 = c2_14609; invoke(t12123, NM(277), SITE(7828), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t12124 = c2_14609; ({ const Value t12125[] = {Value((x12_14625 + 0.1)), Value((h4_14627 - 0.08))}; invoke(t12124, NM(326), SITE(7829), t12125, uint32_t(2)); }); });
(void)({ const Value t12126 = c2_14609; ({ const Value t12127[] = {add(x02_14624, Value((L5_14626 * 0.6))), Value((h4_14627 + 0.16)), add(x02_14624, Value((L5_14626 * 0.34))), Value((h4_14627 - 0.02))}; invoke(t12126, NM(327), SITE(7830), t12127, uint32_t(4)); }); });
(void)({ const Value t12128 = c2_14609; ({ const Value t12129[] = {add(x02_14624, Value((L5_14626 * 0.18))), Value((h4_14627 - 0.12)), x02_14624, Value((h4_14627 + 0.08))}; invoke(t12128, NM(327), SITE(7831), t12129, uint32_t(4)); }); });
(void)({ const Value t12130 = c2_14609; ({ const Value t12131[] = {add(x02_14624, Value((L5_14626 * 0.2))), Value((h4_14627 - 0.24)), add(x02_14624, Value((L5_14626 * 0.42))), Value((h4_14627 - 0.14))}; invoke(t12130, NM(327), SITE(7832), t12131, uint32_t(4)); }); });
(void)({ const Value t12132 = c2_14609; ({ const Value t12133[] = {add(x02_14624, Value((L5_14626 * 0.66))), Value((h4_14627 - 0.02)), Value((x12_14625 + 0.1)), Value((h4_14627 - 0.08))}; invoke(t12132, NM(327), SITE(7833), t12133, uint32_t(4)); }); });
(void)({ const Value t12134 = c2_14609; invoke(t12134, NM(277), SITE(7834), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12135 = c2_14609; invoke(t12135, NM(204), SITE(7835), nullptr, uint32_t(0)); });
(void)({ const double t12136 = 1.0; set(c2_14609, NM(30), Value(t12136), SITE(7836)); t12136; });
}
}
if (truthy(({ const Value t12137 = get(o_14610, NM(390), SITE(7837)); !truthy(t12137) ? t12137 : art2_14617; }))) {
{
Value X_14634 = get(art2_14617, NM(394), SITE(7838)); Value h4_14635 = add(get(get(art2_14617, NM(825), SITE(7839)), NM(8), SITE(7840)), Value(0.17));
(void)({ const Value t12138 = line10_14618; set(c2_14609, NM(289), t12138, SITE(7841)); t12138; });
(void)({ const Value t12140 = ({ const Value t12139[] = {get(o_14610, NM(193), SITE(7842))}; call(tone3_14619, undefined, t12139, uint32_t(1)); }); set(c2_14609, NM(27), t12140, SITE(7843)); t12140; });
(void)({ const double t12141 = (1.1 * w_14622); set(c2_14609, NM(290), Value(t12141), SITE(7844)); t12141; });
(void)({ const Value t12142 = c2_14609; invoke(t12142, NM(119), SITE(7845), nullptr, uint32_t(0)); });
(void)({ const Value t12143 = c2_14609; ({ const Value t12144[] = {add(X_14634, Value(0.3)), h4_14635}; invoke(t12143, NM(326), SITE(7846), t12144, uint32_t(2)); }); });
(void)({ const Value t12145 = c2_14609; ({ const Value t12146[] = {add(X_14634, Value(0.22)), add(h4_14635, Value(0.3))}; invoke(t12145, NM(276), SITE(7847), t12146, uint32_t(2)); }); });
(void)({ const Value t12147 = c2_14609; ({ const Value t12148[] = {add(X_14634, Value(0.4)), h4_14635}; invoke(t12147, NM(326), SITE(7848), t12148, uint32_t(2)); }); });
(void)({ const Value t12149 = c2_14609; ({ const Value t12150[] = {add(X_14634, Value(0.34)), add(h4_14635, Value(0.3))}; invoke(t12149, NM(276), SITE(7849), t12150, uint32_t(2)); }); });
(void)({ const Value t12151 = c2_14609; invoke(t12151, NM(291), SITE(7850), nullptr, uint32_t(0)); });
(void)({ const Value t12152 = c2_14609; invoke(t12152, NM(119), SITE(7851), nullptr, uint32_t(0)); });
(void)({ const Value t12153 = c2_14609; ({ const Value t12154[] = {Value((num(X_14634) - 0.02)), add(h4_14635, Value(0.36))}; invoke(t12153, NM(326), SITE(7852), t12154, uint32_t(2)); }); });
(void)({ const Value t12155 = c2_14609; ({ const Value t12156[] = {add(X_14634, Value(0.46)), add(h4_14635, Value(0.28))}; invoke(t12155, NM(276), SITE(7853), t12156, uint32_t(2)); }); });
(void)({ const Value t12157 = c2_14609; ({ const Value t12158[] = {add(X_14634, Value(0.44)), add(h4_14635, Value(0.35))}; invoke(t12157, NM(276), SITE(7854), t12158, uint32_t(2)); }); });
(void)({ const Value t12159 = c2_14609; ({ const Value t12160[] = {X_14634, add(h4_14635, Value(0.43))}; invoke(t12159, NM(276), SITE(7855), t12160, uint32_t(2)); }); });
(void)({ const Value t12161 = c2_14609; invoke(t12161, NM(277), SITE(7856), nullptr, uint32_t(0)); });
(void)({ const Value t12162 = c2_14609; invoke(t12162, NM(204), SITE(7857), nullptr, uint32_t(0)); });
(void)({ const Value t12163 = c2_14609; invoke(t12163, NM(291), SITE(7858), nullptr, uint32_t(0)); });
}
}
Value seat3_14623 = (truthy(art2_14617) ? get(art2_14617, NM(801), SITE(7859)) : made(SHAPE(33), {({ const Value t12167 = ({ Value t12165; t12165 = ({ const Value t12166 = get(q2_14620, NM(801), SITE(7860)); if (t12166.none()) goto L12164; element(t12166, 0.0); }); L12164: t12165; }); !t12167.none() ? t12167 : Value(0.0); }), ({ const Value t12171 = ({ Value t12169; t12169 = ({ const Value t12170 = get(q2_14620, NM(801), SITE(7861)); if (t12170.none()) goto L12168; element(t12170, 1.0); }); L12168: t12169; }); !t12171.none() ? t12171 : Value(1.0); })}));
if ((less(get(o_14610, NM(805), SITE(7862)), Value(0.0), 1) && !({ Value t12172 = get(o_14610, NM(152), SITE(7863)); isIn(t12172, G.RIDER_1570); }))) {
{
(void)({ const Value t12173 = line10_14618; set(c2_14609, NM(289), t12173, SITE(7864)); t12173; });
(void)({ const double t12174 = 0.075; set(c2_14609, NM(290), Value(t12174), SITE(7865)); t12174; });
(void)({ const Value t12175 = c2_14609; invoke(t12175, NM(119), SITE(7866), nullptr, uint32_t(0)); });
(void)({ const Value t12176 = c2_14609; ({ const Value t12177[] = {add(get(seat3_14623, NM(7), SITE(7867)), Value(0.16)), Value((num(get(seat3_14623, NM(8), SITE(7868))) - 0.02))}; invoke(t12176, NM(326), SITE(7869), t12177, uint32_t(2)); }); });
(void)({ const Value t12178 = c2_14609; ({ const Value t12179[] = {add(get(seat3_14623, NM(7), SITE(7870)), Value(0.34)), add(get(seat3_14623, NM(8), SITE(7871)), Value(0.2))}; invoke(t12178, NM(276), SITE(7872), t12179, uint32_t(2)); }); });
(void)({ const Value t12180 = c2_14609; ({ const Value t12181[] = {({ Value t12182 = add(get(seat3_14623, NM(7), SITE(7873)), Value(0.36)); add(t12182, Value((0.09 * std::sin((num(time_14616) * 9.0))))); }), add(get(seat3_14623, NM(8), SITE(7874)), Value(0.5))}; invoke(t12180, NM(276), SITE(7875), t12181, uint32_t(2)); }); });
(void)({ const Value t12183 = c2_14609; invoke(t12183, NM(291), SITE(7876), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12188 = ({ const Value t12184 = get(o_14610, NM(822), SITE(7877)); !truthy(t12184) ? t12184 : get(o_14610, NM(98), SITE(7878)); }); !truthy(t12188) ? t12188 : ({ Value t12186; t12186 = ({ const Value t12187 = q2_14620; if (t12187.none()) goto L12185; get(t12187, NM(146), SITE(7879)); }); L12185: t12186; }); }))) {
{
const Value t12189 = listOf(get(q2_14620, NM(146), SITE(7880))); Value x02_14636 = element(t12189, 0.0); Value x12_14637 = element(t12189, 1.0); Value h4_14638 = element(t12189, 2.0); Value b_14639 = ({ Value t12190 = get(o_14610, NM(98), SITE(7881)); f870(t12190, time_14616, get(o_14610, NM(80), SITE(7882))); }); Value C22_14640 = ({ Value t12191 = G.COLS_1605; element(t12191, get(o_14610, NM(98), SITE(7883))); }); double l_14641 = ((num(x12_14637) - num(x02_14636)) / 2.0); double k_14642 = Jmax(1.0, (1.4 / (l_14641 * m3_14613)));
{ double i_14643 = 0.0;
for (; (i_14643 < 2.0); (i_14643 = (i_14643 + 1.0))) {
{
Value X_14644 = add(add(x02_14636, Value((i_14643 * l_14641))), Value((l_14641 / 2.0)));
(void)({ const Value t12194 = ({ const Value t12193[] = {element(C22_14640, i_14643), Value((0.3 + (0.7 * num(element(b_14639, i_14643)))))}; call(G.rgba_1606, undefined, t12193, uint32_t(2)); }); set(c2_14609, NM(27), t12194, SITE(7884)); t12194; });
(void)({ const Value t12195 = c2_14609; ({ const Value t12196[] = {Value((num(X_14644) - ((l_14641 * 0.46) * k_14642))), Value((num(h4_14638) - 0.02)), Value(((l_14641 * 0.92) * k_14642)), Value(0.11)}; invoke(t12195, NM(46), SITE(7885), t12196, uint32_t(4)); }); });
if (less(element(b_14639, i_14643), Value(0.05), 1)) {
{
(void)({ const Value t12198 = ({ const Value t12197[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_14639, i_14643))))}; call(G.rgba_1606, undefined, t12197, uint32_t(2)); }); set(c2_14609, NM(27), t12198, SITE(7886)); t12198; });
(void)({ const Value t12199 = c2_14609; ({ const Value t12200[] = {Value((num(X_14644) - (l_14641 * 0.25))), add(h4_14638, Value(0.01)), Value((l_14641 * 0.5)), Value(0.05)}; invoke(t12199, NM(46), SITE(7887), t12200, uint32_t(4)); }); });
double R6_14645 = ({ double t12201 = (0.5 + (1.1 * num(dark5_14615))); (t12201 * (0.6 + (0.4 * num(element(b_14639, i_14643))))); }); Value g_14646 = ({ const Value t12202 = c2_14609; ({ const Value t12203[] = {X_14644, add(h4_14638, Value(0.04)), Value(0.0), X_14644, add(h4_14638, Value(0.04)), Value(R6_14645)}; invoke(t12202, NM(44), SITE(7888), t12203, uint32_t(6)); }); });
(void)({ const Value t12204 = g_14646; ({ const Value t12205[] = {Value(0.0), ({ const Value t12206[] = {element(C22_14640, i_14643), Value(({ double t12207 = (0.35 + (0.35 * num(dark5_14615))); (t12207 * num(element(b_14639, i_14643))); }))}; call(G.rgba_1606, undefined, t12206, uint32_t(2)); })}; invoke(t12204, NM(45), SITE(7889), t12205, uint32_t(2)); }); });
(void)({ const Value t12208 = g_14646; ({ const Value t12209[] = {Value(1.0), ({ const Value t12210[] = {element(C22_14640, i_14643), Value(0.0)}; call(G.rgba_1606, undefined, t12210, uint32_t(2)); })}; invoke(t12208, NM(45), SITE(7890), t12209, uint32_t(2)); }); });
(void)({ const Value t12211 = g_14646; set(c2_14609, NM(27), t12211, SITE(7891)); t12211; });
(void)({ const Value t12212 = c2_14609; ({ const Value t12213[] = {Value((num(X_14644) - R6_14645)), Value((num(h4_14638) - R6_14645)), Value((R6_14645 * 2.0)), Value((R6_14645 * 2.0))}; invoke(t12212, NM(46), SITE(7892), t12213, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t12215 = ({ const bool t12214 = (equal(get(o_14610, NM(98), SITE(7893)), TX(741)) && !truthy(get(o_14610, NM(780), SITE(7894)))); !t12214 ? Value(t12214) : get(q2_14620, NM(133), SITE(7895)); }); !truthy(t12215) ? t12215 : Value(less(element(b_14639, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t12216 = TX(309); set(c2_14609, NM(27), t12216, SITE(7896)); t12216; });
(void)({ const Value t12217 = c2_14609; ({ const Value t12218[] = {Value((num(element(get(q2_14620, NM(133), SITE(7897)), 0.0)) - (2.0 * w_14622))), Value((num(element(get(q2_14620, NM(133), SITE(7898)), 1.0)) - (2.0 * w_14622))), Value((4.0 * w_14622)), Value((4.0 * w_14622))}; invoke(t12217, NM(46), SITE(7899), t12218, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t12219 = get(o_14610, NM(32), SITE(7900)); !truthy(t12219) ? t12219 : Value((Jmod(num(time_14616), 0.8) < 0.4)); }))) {
{
const Value t12220 = listOf((truthy(art2_14617) ? listed({listed({get(art2_14617, NM(394), SITE(7901)), get(get(art2_14617, NM(825), SITE(7902)), NM(8), SITE(7903))}), listed({Value((num(get(art2_14617, NM(166), SITE(7904))) - 0.06)), get(get(art2_14617, NM(826), SITE(7905)), NM(8), SITE(7906))})}) : listed({get(q2_14620, NM(394), SITE(7907)), get(q2_14620, NM(133), SITE(7908))}))); Value e0_14647 = element(t12220, 0.0); Value e1_14648 = element(t12220, 1.0);
(void)({ const Value t12221 = TX(744); set(c2_14609, NM(27), t12221, SITE(7909)); t12221; });
for (Walk t12222(listed({e0_14647, e1_14648})); t12222.next();) { const Value t12223 = listOf(t12222.now()); Value X_14649 = element(t12223, 0.0); Value Y_14650 = element(t12223, 1.0);
(void)({ const Value t12224 = c2_14609; ({ const Value t12225[] = {Value((num(X_14649) - (1.4 * w_14622))), Value(((num(Y_14650) - (1.4 * w_14622)) - 0.06)), Value((2.8 * w_14622)), Value((2.8 * w_14622))}; invoke(t12224, NM(46), SITE(7910), t12225, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_14610, NM(824), SITE(7911)))) {
(void)({ Value t12226 = add(get(seat3_14623, NM(7), SITE(7912)), Value(0.62)); Value t12227 = get(seat3_14623, NM(8), SITE(7913)); f876(c2_14609, t12226, t12227, w_14622, line10_14618, tone3_14619, get(o_14610, NM(824), SITE(7914)), time_14616); });
}
(void)({ const Value t12228 = c2_14609; invoke(t12228, NM(40), SITE(7915), nullptr, uint32_t(0)); });
return undefined;
}
// steer 52129
Value f894(Value g_14765, Value S44_14766, Value Y_14767, Value dir_14768, double b_14769, Value dt_14770, double pull2_14771, Value a2_14772, Value two11_14773, Value trailer2_14774, Value lean6_14775) { Globals& G = *now_; if (missing(pull2_14771)) pull2_14771 = 0.0; if (missing(a2_14772)) a2_14772 = Value(0.0); if (missing(two11_14773)) two11_14773 = Value(false); if (missing(trailer2_14774)) trailer2_14774 = null; if (missing(lean6_14775)) lean6_14775 = null; 
double ds_14776 = ((num(S44_14766) - num(get(g_14765, NM(846), SITE(8097)))) * num(dir_14768)); double dy_14777 = ((num(Y_14767) - num(get(g_14765, NM(560), SITE(8098)))) * num(dir_14768));
if (!((std::fabs(ds_14776) < 8.0) && (std::fabs(dy_14777) < 1.6))) {
(void)({ const Value t12459 = global(NM(50), SITE(8099)); ({ const Value t12460[] = {g_14765, made(SHAPE(152), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two11_14773) ? ({ Value t12463 = ({ const Value t12461 = lean6_14775; truthy(t12461) ? t12461 : Value(0.0); }); (num(t12463) - std::atan((num(({ const Value t12462[] = {Value(pull2_14771), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12462, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t12459, NM(55), SITE(8100), t12460, uint32_t(2)); }); });
} else {
if (less(dt_14770, Value(0.0), 1)) {
{
if ((ds_14776 >= 0.0)) {
(void)({ const Value t12466 = ({ const Value t12464[] = {Value(({ double t12465 = ((b_14769 * std::sin(num(get(g_14765, NM(847), SITE(8101))))) + dy_14777); std::atan2(t12465, ((b_14769 * std::cos(num(get(g_14765, NM(847), SITE(8102))))) + ds_14776)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12464, uint32_t(3)); }); set(g_14765, NM(847), t12466, SITE(8103)); t12466; });
} else {
(void)({ const Value t12467 = g_14765; const Value t12469 = get(t12467, NM(847), SITE(8104)); const double t12470 = (num(t12469) * std::exp((ds_14776 / 2.0))); set(t12467, NM(847), Value(t12470), SITE(8105)); t12470; });
}
Value vy_14778 = ({ const Value t12471[] = {Value((dy_14777 / num(dt_14770))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12471, uint32_t(3)); }); Value v2_14779 = ({ Value t12473 = get(g_14765, NM(850), SITE(8106)); add(t12473, Value(({ double t12472 = (num(vy_14778) - num(get(g_14765, NM(850), SITE(8107)))); (t12472 * Jmin(1.0, (num(dt_14770) * 12.0))); }))); });
(void)({ const Value t12474 = g_14765; const Value t12476 = get(t12474, NM(851), SITE(8108)); const Value t12477 = add(t12476, Value(({ double t12480 = ({ Value t12479 = ({ const Value t12478[] = {Value(((num(v2_14779) - num(get(g_14765, NM(850), SITE(8109)))) / num(dt_14770))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12478, uint32_t(3)); }); (num(t12479) - num(get(g_14765, NM(851), SITE(8110)))); }); (t12480 * Jmin(1.0, (num(dt_14770) * 10.0))); }))); set(t12474, NM(851), t12477, SITE(8111)); t12477; });
(void)({ const Value t12481 = v2_14779; set(g_14765, NM(850), t12481, SITE(8112)); t12481; });
Value side8_14780 = ({ Value t12483 = get(g_14765, NM(851), SITE(8113)); add(t12483, ({ const Value t12482[] = {Value(pull2_14771), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12482, uint32_t(3)); })); });
if (!truthy(two11_14773)) {
(void)({ const Value t12484 = g_14765; const Value t12486 = get(t12484, NM(374), SITE(8114)); const Value t12487 = add(t12486, Value(({ double t12490 = ({ Value t12489 = ({ const Value t12488[] = {Value((num(side8_14780) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t12488, uint32_t(3)); }); (num(t12489) - num(get(g_14765, NM(374), SITE(8115)))); }); (t12490 * Jmin(1.0, (num(dt_14770) * 7.0))); }))); set(t12484, NM(374), t12487, SITE(8116)); t12487; });
} else {
if (equal(lean6_14775, null)) {
(void)f840(g_14765, (-num(({ const Value t12491[] = {Value(std::atan((num(side8_14780) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t12491, uint32_t(3)); }))), dt_14770, MISSING);
} else {
{
Value b2_14781 = ({ const Value t12493 = g_14765; Value t12492 = get(t12493, NM(708), SITE(8117)); if (!truthy(t12492)) { t12492 = made(SHAPE(129), {Value((-std::atan((num(({ const Value t12494[] = {Value(pull2_14771), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12494, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t12493, NM(708), t12492, SITE(8118)); } t12492; });
(void)f840(b2_14781, (-std::atan((num(({ const Value t12495[] = {Value(pull2_14771), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12495, uint32_t(3)); })) / 9.8))), dt_14770, 0.5);
(void)({ const Value t12497 = ({ const Value t12496[] = {add(lean6_14775, get(b2_14781, NM(374), SITE(8119))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t12496, uint32_t(3)); }); set(g_14765, NM(374), t12497, SITE(8120)); t12497; });
}
}
}
(void)({ const Value t12498 = g_14765; const Value t12500 = get(t12498, NM(849), SITE(8121)); const Value t12501 = add(t12500, Value(({ double t12505 = ({ double t12504 = ({ Value t12503 = ({ const Value t12502[] = {Value((num(a2_14772) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_264, undefined, t12502, uint32_t(3)); }); (num(t12503) * (truthy(two11_14773) ? 0.6 : 1.0)); }); (t12504 - num(get(g_14765, NM(849), SITE(8122)))); }); (t12505 * Jmin(1.0, (num(dt_14770) * 6.0))); }))); set(t12498, NM(849), t12501, SITE(8123)); t12501; });
if (truthy(trailer2_14774)) {
{
double h4_14782 = Jmax(1.0, (b_14769 * 1.8)); double L5_14783 = (num(get(trailer2_14774, NM(85), SITE(8124))) * 0.75); double y12_14784 = ((-std::sin(num(get(g_14765, NM(847), SITE(8125))))) * h4_14782); Value y02_14785 = ({ const Value t12506 = get(g_14765, NM(852), SITE(8126)); !t12506.none() ? t12506 : Value(y12_14784); }); double dh_14786 = ((dy_14777 + y12_14784) - num(y02_14785));
(void)({ const double t12507 = y12_14784; set(g_14765, NM(852), Value(t12507), SITE(8127)); t12507; });
if ((ds_14776 >= 0.0)) {
(void)({ const Value t12510 = ({ const Value t12508[] = {Value(({ double t12509 = ((L5_14783 * std::sin(num(get(g_14765, NM(848), SITE(8128))))) + dh_14786); std::atan2(t12509, ((L5_14783 * std::cos(num(get(g_14765, NM(848), SITE(8129))))) + ds_14776)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12508, uint32_t(3)); }); set(g_14765, NM(848), t12510, SITE(8130)); t12510; });
} else {
(void)({ const Value t12511 = g_14765; const Value t12513 = get(t12511, NM(848), SITE(8131)); const double t12514 = (num(t12513) * std::exp((ds_14776 / 4.0))); set(t12511, NM(848), Value(t12514), SITE(8132)); t12514; });
}
(void)({ const double t12516 = (y12_14784 - (({ double t12515 = std::sin(num(get(g_14765, NM(848), SITE(8133)))); (t12515 * num(get(trailer2_14774, NM(85), SITE(8134)))); }) / 2.0)); set(g_14765, NM(394), Value(t12516), SITE(8135)); t12516; });
}
}
}
}
}
(void)({ const Value t12517 = S44_14766; set(g_14765, NM(846), t12517, SITE(8136)); t12517; });
(void)({ const Value t12518 = Y_14767; set(g_14765, NM(560), t12518, SITE(8137)); t12518; });
return g_14765;
}
// cane 57479
Value w1009(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ Value t14061 = listed({listed({Value((num(x_15335) - 0.04)), add(y_15336, Value(0.03))}), listed({add(x_15335, Value(0.03)), add(y_15336, Value(0.04))}), listed({add(x_15335, Value(0.07)), Value(0.02)})}); f964(t14061, 0.028, ({ const Value t14060[] = {TX(840)}; call(tint4_15327, undefined, t14060, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// bar 57602
Value w1040(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
return ({ Value t14214 = listed({listed({Value((num(x_15335) - 0.3)), Value((num(y_15336) - 0.12))}), listed({add(x_15335, Value(0.2)), add(y_15336, Value(0.1))})}); f964(t14214, 0.024, ({ const Value t14213[] = {TX(852)}; call(tint4_15327, undefined, t14213, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
}
// tame 60757
Value f1154(Value land2_16350) { 
if (truthy(({ const Value t17905 = get(land2_16350, NM(1064), SITE(11339)); truthy(t17905) ? t17905 : get(land2_16350, NM(1065), SITE(11340)); }))) {
return land2_16350;
}
(void)({ const bool t17906 = true; set(land2_16350, NM(1065), Value(t17906), SITE(11341)); t17906; });
for (Keys t17907(get(land2_16350, NM(675), SITE(11342))); t17907.next();) { Value k_16351 = t17907.now();
{
Value R6_16352 = element(get(land2_16350, NM(675), SITE(11343)), k_16351);
if (truthy(get(R6_16352, NM(1065), SITE(11344)))) {
continue;
}
(void)({ const bool t17908 = true; set(R6_16352, NM(1065), Value(t17908), SITE(11345)); t17908; });
for (Walk t17909(listed({TX(1079), TX(1080), TX(1081)})); t17909.next();) { Value n3_16353 = t17909.now();
if (truthy(element(R6_16352, n3_16353))) {
(void)({ const Value t17910 = f1151(element(R6_16352, n3_16353), true); put(R6_16352, n3_16353, t17910); t17910; });
}
}
if (truthy(get(R6_16352, NM(1066), SITE(11346)))) {
(void)({ const Value t17913 = ({ const Value t17911 = get(R6_16352, NM(1066), SITE(11347)); ({ const Value t17912[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t17911, NM(16), SITE(11348), t17912, uint32_t(1)); }); }); set(R6_16352, NM(1066), t17913, SITE(11349)); t17913; });
}
if (truthy(get(R6_16352, NM(450), SITE(11350)))) {
(void)({ const Value t17916 = ({ const Value t17914 = get(R6_16352, NM(450), SITE(11351)); ({ const Value t17915[] = {Value(function(w1156, "", 1, {}, 2))}; invoke(t17914, NM(16), SITE(11352), t17915, uint32_t(1)); }); }); set(R6_16352, NM(450), t17916, SITE(11353)); t17916; });
}
if (truthy(get(R6_16352, NM(138), SITE(11354)))) {
(void)({ const Value t17919 = ({ const Value t17917 = get(R6_16352, NM(138), SITE(11355)); ({ const Value t17918[] = {Value(function(w1157, "", 2, {}, 2))}; invoke(t17917, NM(16), SITE(11356), t17918, uint32_t(1)); }); }); set(R6_16352, NM(138), t17919, SITE(11357)); t17919; });
}
}
}
if (truthy(get(land2_16350, NM(1067), SITE(11358)))) {
(void)f1153(get(land2_16350, NM(1067), SITE(11359)));
}
return land2_16350;
}
Value w1154(const Call& c) { (void)c;  return Value(f1154(c[0])); }
// function 63338
Value w1287(const Call& c) { (void)c;   const Value look7_17107 = c.fn->held_()[0]; const Value P15_17108 = c.fn->held_()[1]; const Value x_17137 = c.fn->held_()[2];  Value K3_17139 = c[0]; Value B14_17140 = c[1]; 
return (truthy(get(look7_17107, NM(1106), SITE(12553))) ? ({ const Value t19715 = look7_17107; ({ const Value t19716[] = {K3_17139, B14_17140, look7_17107, P15_17108, x_17137, Value(0.0)}; invoke(t19715, NM(1106), SITE(12552), t19716, uint32_t(6)); }); }) : f1316(B14_17140, look7_17107, P15_17108, x_17137, 0.0));
}
// function 64717
Value w1479(const Call& c) { (void)c;     Value q2_17655 = c[0]; 
return Value(({ const bool t22275 = true; set(q2_17655, NM(1135), Value(t22275), SITE(14170)); t22275; }));
}
// function 65924
static Sleeper g1631(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17986 = c.fn->held_()[0]; const Value a2_17992 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24916 = S44_17986; ({ const Value t24917[] = {Value(6.0)}; invoke(t24916, NM(1069), SITE(15949), t24917, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24918 = a2_17992; ({ const Value t24919[] = {Value(1.0)}; invoke(t24918, NM(143), SITE(15950), t24919, uint32_t(1)); }); })});
co_return undefined;
}
Value w1631(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1631(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66168
Value w1661(const Call& c) { (void)c;     Value q2_18056 = c[0]; 
return ({ const Value t25444 = q2_18056; ({ const Value t25445[] = {TX(1209), Value(3.0)}; invoke(t25444, NM(1131), SITE(16323), t25445, uint32_t(2)); }); });
}
// function 67141
static Sleeper g1765(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18381 = c[0]; 
Value l_18382 = ({ const Value t27380[] = {S44_18381, listed({TX(1342), TX(1119), TX(1168), TX(53)}), ({ const Value t27381 = S44_18381; ({ const Value t27382[] = {Value(2.0), Value(3.0)}; invoke(t27381, NM(1128), SITE(17548), t27382, uint32_t(2)); }); })}; call(G.group4_2147, undefined, t27380, uint32_t(3)); });
(void)(co_await Each{({ const Value t27383 = S44_18381; ({ Arr* t27384 = array(1); spread(t27384, ({ const Value t27385 = l_18382; ({ const Value t27386[] = {Value(function(w1766, "", 2, {l_18382, S44_18381}, 2))}; invoke(t27385, NM(16), SITE(17549), t27386, uint32_t(1)); }); })); const Value t27384r = invoke(t27383, NM(292), SITE(17550), t27384->a, uint32_t(t27384->n)); keep(t27384); t27384r; }); })});
co_return undefined;
}
Value w1765(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1765(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 67463
static Sleeper g1805(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18484 = c[0]; Value a2_18485 = c[1]; Value secs2_18486 = c[2]; 
if (equal(({ Value t28054; t28054 = ({ const Value t28056 = ({ const Value t28055 = get(S44_18484, NM(1083), SITE(17980)); if (t28055.none()) goto L28053; get(t28055, NM(219), SITE(17981)); }); if (t28056.none()) goto L28053; get(t28056, NM(104), SITE(17982)); }); L28053: t28054; }), TX(191))) {
{
(void)(co_await Each{({ const Value t28057 = a2_18485; ({ const Value t28058[] = {TX(1121), secs2_18486, made(SHAPE(181), {TX(1074)})}; invoke(t28057, NM(1131), SITE(17983), t28058, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t28059 = S44_18484; ({ const Value t28060[] = {TX(742), Value((-28.0)), a2_18485}; invoke(t28059, NM(1113), SITE(17984), t28060, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28061 = a2_18485; ({ const Value t28062[] = {TX(1210), secs2_18486, made(SHAPE(181), {TX(1211)})}; invoke(t28061, NM(1131), SITE(17985), t28062, uint32_t(3)); }); })});
if (truthy(({ const Value t28063 = S44_18484; ({ const Value t28064[] = {Value(0.25)}; invoke(t28063, NM(124), SITE(17986), t28064, uint32_t(1)); }); }))) {
{
(void)({ const Value t28065 = S44_18484; ({ const Value t28066[] = {TX(1155), Value((-20.0)), a2_18485}; invoke(t28065, NM(1113), SITE(17987), t28066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28067 = a2_18485; ({ const Value t28068[] = {TX(1155), Value(1.6)}; invoke(t28067, NM(1131), SITE(17988), t28068, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28069 = a2_18485; ({ const Value t28070[] = {TX(1212), Value(0.9)}; invoke(t28069, NM(1131), SITE(17989), t28070, uint32_t(2)); }); })});
co_return undefined;
}
Value w1805(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1805(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 67521
static Sleeper g1808(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18502 = c[0]; Value car3_18503 = c[1]; 
Value N8_18504 = get(S44_18502, NM(219), SITE(18020)); Value work2_18505 = ({ const Value t28110 = listed({TX(1735), TX(768), TX(766), TX(1736), TX(1737)}); ({ const Value t28111[] = {get(get(car3_18503, NM(127), SITE(18021)), NM(152), SITE(18022))}; invoke(t28110, NM(443), SITE(18023), t28111, uint32_t(1)); }); }); Value who3_18506 = (truthy(({ const Value t28118 = work2_18505; !truthy(t28118) ? t28118 : ({ const Value t28116 = S44_18502; ({ const Value t28117[] = {Value(0.6)}; invoke(t28116, NM(124), SITE(18026), t28117, uint32_t(1)); }); }); })) ? ({ const Value t28112 = S44_18502; ({ const Value t28113[] = {TX(1126), TX(1135), TX(1441)}; invoke(t28112, NM(1128), SITE(18024), t28113, uint32_t(3)); }); }) : ({ const Value t28114 = S44_18502; ({ const Value t28115[] = {TX(1119), TX(1342), TX(1119), TX(1342), TX(53), TX(1118), TX(1165), TX(1368)}; invoke(t28114, NM(1128), SITE(18025), t28115, uint32_t(8)); }); })); Value d_18507 = ({ const Value t28119 = car3_18503; ({ const Value t28120[] = {who3_18506}; invoke(t28119, NM(143), SITE(18027), t28120, uint32_t(1)); }); }); Value others_18508 = (((equal(get(get(car3_18503, NM(127), SITE(18029)), NM(152), SITE(18030)), TX(259)) || equal(get(get(car3_18503, NM(127), SITE(18031)), NM(152), SITE(18032)), TX(1738))) || equal(get(get(car3_18503, NM(127), SITE(18033)), NM(152), SITE(18034)), TX(1614))) ? Value(0.0) : ({ const Value t28121 = S44_18502; ({ const Value t28122[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t28121, NM(1128), SITE(18028), t28122, uint32_t(7)); }); })); Value more8_18509 = Value(array());
{ double i_18512 = 0.0;
for (; less(Value(i_18512), others_18508, 0); (i_18512 = (i_18512 + 1.0))) {
(void)({ const Value t28124 = more8_18509; ({ const Value t28125[] = {({ const Value t28126 = S44_18502; ({ const Value t28127[] = {({ const Value t28128[] = {S44_18502, car3_18503, Value(i_18512), d_18507}; call(G.rider2_7510, undefined, t28128, uint32_t(4)); })}; invoke(t28126, NM(453), SITE(18035), t28127, uint32_t(1)); }); })}; invoke(t28124, NM(2), SITE(18036), t28125, uint32_t(1)); }); });
} }
if (truthy(({ const Value t28132 = ({ const Value t28131 = ({ const Value t28129 = S44_18502; ({ const Value t28130[] = {Value(0.22)}; invoke(t28129, NM(124), SITE(18037), t28130, uint32_t(1)); }); }); !truthy(t28131) ? t28131 : Value(!truthy(work2_18505)); }); !truthy(t28132) ? t28132 : Value(!truthy(get(get(S44_18502, NM(1083), SITE(18038)), NM(1126), SITE(18039)))); }))) {
(void)({ const Value t28133 = more8_18509; ({ const Value t28134[] = {({ const Value t28135 = S44_18502; ({ const Value t28136[] = {({ const Value t28137[] = {S44_18502, car3_18503}; call(G.walkies_7511, undefined, t28137, uint32_t(2)); })}; invoke(t28135, NM(453), SITE(18040), t28136, uint32_t(1)); }); })}; invoke(t28133, NM(2), SITE(18041), t28134, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t28138 = d_18507; ({ const Value t28139[] = {({ const Value t28140 = S44_18502; ({ const Value t28141[] = {TX(1178), TX(1507), TX(499), TX(500)}; invoke(t28140, NM(1128), SITE(18042), t28141, uint32_t(4)); }); }), ({ const Value t28142 = S44_18502; ({ const Value t28143[] = {Value(1.0), Value(3.0)}; invoke(t28142, NM(126), SITE(18043), t28143, uint32_t(2)); }); })}; invoke(t28138, NM(1131), SITE(18044), t28139, uint32_t(2)); }); })});
Value X_18510 = add(get(car3_18503, NM(158), SITE(18045)), Value(0.5)); Value F6_18511 = (less(get(car3_18503, NM(493), SITE(18048)), Value(18.0), 1) ? get(car3_18503, NM(271), SITE(18046)) : get(car3_18503, NM(271), SITE(18047)));
if (!equal(get(get(S44_18502, NM(1136), SITE(18049)), NM(83), SITE(18050)), TX(55))) {
{
(void)(co_await Each{({ const Value t28144 = d_18507; ({ const Value t28145[] = {X_18510, F6_18511}; invoke(t28144, NM(1127), SITE(18051), t28145, uint32_t(2)); }); })});
(void)({ const double t28146 = (-1.0); set(d_18507, NM(370), Value(t28146), SITE(18052)); t28146; });
(void)(co_await Each{({ const Value t28147 = d_18507; ({ const Value t28148[] = {TX(530), Value(1.5)}; invoke(t28147, NM(1131), SITE(18053), t28148, uint32_t(2)); }); })});
Value T6_18513 = ({ const Value t28149 = S44_18502; ({ const Value t28150[] = {Value(16.0), Value(44.0)}; invoke(t28149, NM(126), SITE(18054), t28150, uint32_t(2)); }); });
if (truthy(({ const Value t28151 = S44_18502; ({ const Value t28152[] = {Value(0.3)}; invoke(t28151, NM(124), SITE(18055), t28152, uint32_t(1)); }); }))) {
{
Value t0_18514 = get(S44_18502, NM(174), SITE(18056));
(void)(co_await Each{({ const Value t28153 = d_18507; ({ const Value t28154[] = {Value((num(get(car3_18503, NM(149), SITE(18057))) - 0.8)), F6_18511}; invoke(t28153, NM(1127), SITE(18058), t28154, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28155[] = {S44_18502, d_18507, car3_18503}; call(G.wash_7507, undefined, t28155, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28156 = S44_18502; ({ const Value t28157[] = {Value(function(w1809, "", 0, {S44_18502, t0_18514, T6_18513}, 2)), Value(60.0)}; invoke(t28156, NM(1142), SITE(18059), t28157, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t28158 = S44_18502; ({ const Value t28159[] = {Value(0.2)}; invoke(t28158, NM(124), SITE(18060), t28159, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28160 = d_18507; ({ const Value t28161[] = {TX(530), Value((num(T6_18513) * 0.4)), made(SHAPE(181), {TX(1535)})}; invoke(t28160, NM(1131), SITE(18061), t28161, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28162 = d_18507; ({ const Value t28163[] = {Value((num(get(car3_18503, NM(149), SITE(18062))) - 0.4)), F6_18511}; invoke(t28162, NM(1127), SITE(18063), t28163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28164[] = {S44_18502, d_18507, car3_18503}; call(G.oil_7508, undefined, t28164, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t28165 = d_18507; ({ const Value t28166[] = {TX(530), T6_18513, made(SHAPE(360), {TX(1535), Value(60.0)})}; invoke(t28165, NM(1131), SITE(18064), t28166, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t28167 = S44_18502; ({ const Value t28168[] = {Value(0.12)}; invoke(t28167, NM(124), SITE(18065), t28168, uint32_t(1)); }); }))) {
{
(void)({ const Value t28169 = S44_18502; ({ const Value t28170[] = {TX(1440), Value((-22.0)), d_18507}; invoke(t28169, NM(1113), SITE(18066), t28170, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28171 = d_18507; ({ const Value t28172[] = {TX(1382), Value(2.2)}; invoke(t28171, NM(1131), SITE(18067), t28172, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28173 = S44_18502; ({ const Value t28174[] = {Value(0.1)}; invoke(t28173, NM(124), SITE(18068), t28174, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28175 = d_18507; ({ const Value t28176[] = {TX(1133), Value(2.0)}; invoke(t28175, NM(1131), SITE(18069), t28176, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28177 = S44_18502; ({ const Value t28178[] = {Value(0.75)}; invoke(t28177, NM(124), SITE(18070), t28178, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28179 = d_18507; ({ const Value t28180[] = {({ const Value t28181 = S44_18502; ({ const Value t28182[] = {Value(9.0), Value(34.0)}; invoke(t28181, NM(126), SITE(18071), t28182, uint32_t(2)); }); })}; invoke(t28179, NM(636), SITE(18072), t28180, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28183[] = {S44_18502, d_18507, car3_18503}; call(G.bought_7509, undefined, t28183, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t28184 = S44_18502; ({ const Value t28185[] = {Value(0.5)}; invoke(t28184, NM(124), SITE(18073), t28185, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28186 = d_18507; ({ const Value t28187[] = {({ const Value t28188 = S44_18502; ({ const Value t28189[] = {Value(14.0), Value(40.0)}; invoke(t28188, NM(126), SITE(18074), t28189, uint32_t(2)); }); })}; invoke(t28186, NM(636), SITE(18075), t28187, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t28190[] = {S44_18502, d_18507, ({ const Value t28191 = S44_18502; ({ const Value t28192[] = {Value(20.0), Value(60.0)}; invoke(t28191, NM(126), SITE(18076), t28192, uint32_t(2)); }); })}; call(G.idle_7504, undefined, t28190, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t28193 = S44_18502; ({ const Value t28194[] = {Value(function(w1810, "", 0, {more8_18509}, 2)), Value(150.0)}; invoke(t28193, NM(1142), SITE(18077), t28194, uint32_t(2)); }); })});
if (truthy(({ const Value t28195 = S44_18502; ({ const Value t28196[] = {Value(0.15)}; invoke(t28195, NM(124), SITE(18078), t28196, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28197 = d_18507; ({ const Value t28198[] = {Value((num(get(car3_18503, NM(158), SITE(18079))) - 0.5)), F6_18511}; invoke(t28197, NM(1127), SITE(18080), t28198, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28199 = d_18507; ({ const Value t28200[] = {TX(1212), Value(1.6)}; invoke(t28199, NM(1131), SITE(18081), t28200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28201 = d_18507; ({ const Value t28202[] = {TX(1209), Value(1.5)}; invoke(t28201, NM(1131), SITE(18082), t28202, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28203 = car3_18503; ({ const Value t28204[] = {d_18507}; invoke(t28203, NM(1138), SITE(18083), t28204, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28205 = S44_18502; ({ const Value t28206[] = {Value(1.0)}; invoke(t28205, NM(1069), SITE(18084), t28206, uint32_t(1)); }); })});
(void)({ const Value t28207 = car3_18503; invoke(t28207, NM(1139), SITE(18085), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t28208 = S44_18502; ({ const Value t28209[] = {Value(1.4)}; invoke(t28208, NM(1069), SITE(18086), t28209, uint32_t(1)); }); })});
(void)({ const Value t28210 = car3_18503; invoke(t28210, NM(1140), SITE(18087), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1808(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1808(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69010
static Sleeper g1859(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18668 = c[0]; 
const Value t29208 = listOf(({ const Value t29207[] = {S44_18668, listed({TX(1399), TX(1168)}), Value(2.0)}; call(G.group5_2164, undefined, t29207, uint32_t(3)); })); Value a2_18669 = element(t29208, 0.0); Value b_18670 = element(t29208, 1.0);
(void)(co_await Each{({ const Value t29209 = S44_18668; ({ const Value t29210[] = {({ const Value t29211 = a2_18669; ({ const Value t29212[] = {Value((num(get(S44_18668, NM(7), SITE(18740))) - 2.4)), get(S44_18668, NM(493), SITE(18741))}; invoke(t29211, NM(1127), SITE(18742), t29212, uint32_t(2)); }); }), ({ const Value t29213 = b_18670; ({ const Value t29214[] = {add(get(S44_18668, NM(7), SITE(18743)), Value(2.4)), get(S44_18668, NM(493), SITE(18744))}; invoke(t29213, NM(1127), SITE(18745), t29214, uint32_t(2)); }); })}; invoke(t29209, NM(292), SITE(18746), t29210, uint32_t(2)); }); })});
(void)({ const double t29215 = 1.0; set(a2_18669, NM(370), Value(t29215), SITE(18747)); t29215; });
(void)({ const double t29216 = (-1.0); set(b_18670, NM(370), Value(t29216), SITE(18748)); t29216; });
Value p_18671 = ({ const Value t29217 = S44_18668; ({ const Value t29218[] = {TX(1776), add(get(a2_18669, NM(7), SITE(18749)), Value(0.3)), get(S44_18668, NM(493), SITE(18750)), made(SHAPE(8), {Value(0.9)})}; invoke(t29217, NM(411), SITE(18751), t29218, uint32_t(4)); }); });
Value from4_18672 = a2_18669; Value to2_18673 = b_18670;
{ double i_18674 = 0.0;
for (; ({ double t29222 = i_18674; less(Value(t29222), ({ const Value t29220 = S44_18668; ({ const Value t29221[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t29220, NM(1128), SITE(18752), t29221, uint32_t(3)); }); }), 0); }); (i_18674 = (i_18674 + 1.0))) {
{
(void)({ const Value t29223 = get(from4_18672, NM(370), SITE(18753)); set(p_18671, NM(370), t29223, SITE(18754)); t29223; });
(void)(co_await Each{({ const Value t29224 = from4_18672; ({ const Value t29225[] = {TX(1390), Value(0.5)}; invoke(t29224, NM(1131), SITE(18755), t29225, uint32_t(2)); }); })});
Value x02_18675 = ({ Value t29226 = get(from4_18672, NM(7), SITE(18756)); add(t29226, Value((0.3 * num(get(from4_18672, NM(370), SITE(18757)))))); }); double x12_18676 = ({ Value t29227 = get(to2_18673, NM(7), SITE(18758)); (num(t29227) - (0.3 * num(get(from4_18672, NM(370), SITE(18759))))); }); double T6_18677 = 5.0;
double t_18678 = 0.0;
while ((t_18678 < 1.0)) {
{
(void)(t_18678 = Jmin(1.0, ({ double t29228 = t_18678; (t29228 + (num((co_await Rest{undefined})) / T6_18677)); })));
(void)({ const Value t29230 = add(x02_18675, Value(({ double t29229 = (x12_18676 - num(x02_18675)); (t29229 * t_18678); }))); set(p_18671, NM(7), t29230, SITE(18760)); t29230; });
(void)({ const double t29233 = ({ double t29232 = (0.9 + ({ double t29231 = (2.6 * t_18678); (t29231 * (1.0 - t_18678)); })); (t29232 + (0.12 * std::sin((t_18678 * 9.0)))); }); set(p_18671, NM(145), Value(t29233), SITE(18761)); t29233; });
}
}
(void)(co_await Each{({ const Value t29234 = to2_18673; ({ const Value t29235[] = {TX(1486), Value(0.6)}; invoke(t29234, NM(1131), SITE(18762), t29235, uint32_t(2)); }); })});
(void)({ const Value t29236 = listed({to2_18673, from4_18672}); const Value t29237 = listOf(t29236); from4_18672 = element(t29237, 0.0); to2_18673 = element(t29237, 1.0); t29236; });
}
} }
(void)({ const Value t29238 = S44_18668; ({ const Value t29239[] = {TX(1412), Value((-18.0)), a2_18669}; invoke(t29238, NM(1113), SITE(18763), t29239, uint32_t(3)); }); });
(void)({ const bool t29240 = true; set(p_18671, NM(1135), Value(t29240), SITE(18764)); t29240; });
(void)(co_await Each{({ const Value t29241 = S44_18668; ({ const Value t29242[] = {({ const Value t29243 = a2_18669; ({ const Value t29244[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t29243, NM(143), SITE(18765), t29244, uint32_t(2)); }); }), ({ const Value t29245 = b_18670; ({ const Value t29246[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t29245, NM(143), SITE(18766), t29246, uint32_t(2)); }); })}; invoke(t29241, NM(292), SITE(18767), t29242, uint32_t(2)); }); })});
co_return undefined;
}
Value w1859(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1859(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69145
Value w1889(const Call& c) { (void)c;   const Value S44_18729 = c.fn->held_()[0];  Value a2_18737 = c[0]; 
return ({ const Value t29545 = a2_18737; ({ const Value t29546[] = {({ const Value t29547 = S44_18729; ({ const Value t29548[] = {TX(1237), TX(498), TX(497)}; invoke(t29547, NM(1128), SITE(18957), t29548, uint32_t(3)); }); }), Value(5.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t29545, NM(1131), SITE(18958), t29546, uint32_t(3)); }); });
}
// top3 74695
double f2007(Value X_20216, double G22_20199, double zz_20197, Value H7_20178, Value z_20181, Value eye5_20200, Value land2_20194) { Globals& G = *now_; 
double u_20217 = (num(X_20216) / G22_20199); double i_20218 = std::floor(u_20217); double t_20219 = (u_20217 - i_20218); double k2_20220 = ((t_20219 * t_20219) * (3.0 - (2.0 * t_20219)));
return ({ Value t32482 = ({ Value t32479 = add(add(({ const Value t32477[] = {f2006(i_20218, z_20181, H7_20178, land2_20194, G22_20199, zz_20197), f2006((i_20218 + 1.0), z_20181, H7_20178, land2_20194, G22_20199, zz_20197), Value(k2_20220)}; call(G.mix3_265, undefined, t32477, uint32_t(3)); }), Value(34.0)), Value((zz_20197 * 0.008))); add(t32479, Value(((6.0 + (zz_20197 * 0.0012)) * num(({ const Value t32478[] = {get(H7_20178, NM(492), SITE(21020)), Value(3450.0), Value((num(X_20216) / 900.0)), z_20181}; call(G.noise_269, undefined, t32478, uint32_t(4)); }))))); }); Jmin(num(t32482), ({ double t32481 = ((num(eye5_20200) - 5.0) - (zz_20197 * 0.0035)); (t32481 + (400.0 * num(({ const Value t32480[] = {Value(zz_20197), Value(1100.0), Value(2600.0)}; call(G.ease_267, undefined, t32480, uint32_t(3)); })))); })); });
}
// startAt 75488
Value w2021(const Call& c) { Globals& G = *now_; (void)c;     Value world_20276 = c[0]; Value kind3_20277 = c[1]; Value t32548 = c[2]; if (t32548.undef()) t32548 = Value(object()); const Value t32549 = t32548; needObject(t32549); Value t32550 = get(t32549, NM(1383), SITE(21091)); if (t32550.undef()) t32550 = get(global(NM(14), SITE(21092)), NM(1384), SITE(21093)); Value rnd5_20278 = t32550; Value t32551 = get(t32549, NM(219), SITE(21094)); if (t32551.undef()) t32551 = null; Value now4_20279 = t32551; 
const Value t32552 = listOf(f2018(world_20276, 0.0, 0.0)); Value up6_20280 = element(t32552, 0.0); Value down5_20281 = element(t32552, 1.0); Value a2_20282 = ({ const Value t32553 = up6_20280; !t32553.none() ? t32553 : Value(6.5); }); Value b_20283 = ({ const Value t32554 = down5_20281; !t32554.none() ? t32554 : Value(18.5); });
if (equal(kind3_20277, Value(7.0))) {
(void)(kind3_20277 = Value((1.0 + std::floor((num(call(rnd5_20278, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_20277, Value(1.0)) ? Value((num(a2_20282) - 0.35)) : (equal(kind3_20277, Value(2.0)) ? ({ const Value t32555[] = {a2_20282, Value(12.0), Value(0.42)}; call(G.mix3_265, undefined, t32555, uint32_t(3)); }) : (equal(kind3_20277, Value(3.0)) ? Value(12.4) : (equal(kind3_20277, Value(4.0)) ? ({ const Value t32556[] = {Value(12.4), b_20283, Value(0.6)}; call(G.mix3_265, undefined, t32556, uint32_t(3)); }) : (equal(kind3_20277, Value(5.0)) ? Value((num(b_20283) - 0.15)) : (equal(kind3_20277, Value(6.0)) ? Value(23.2) : ({ const Value t32559 = now4_20279; !t32559.none() ? t32559 : ({ const Value t32557 = Value(function(w2022, "", 1, {}, 2)); ({ const Value t32558[] = {construct(global(NM(768), SITE(21095)), nullptr, uint32_t(0))}; call(t32557, undefined, t32558, uint32_t(1)); }); }); })))))));
}
// function 78414
Value w2041(const Call& c) { (void)c;     Value p2_20418 = c[0]; 
(void)({ const Value t32927 = p2_20418; ({ const Value t32928[] = {Value(0.0), Value(0.0), Value(0.06), TX(1860)}; invoke(t32927, NM(171), SITE(21265), t32928, uint32_t(4)); }); });
(void)({ const Value t32929 = p2_20418; ({ const Value t32930[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1864)}; invoke(t32929, NM(124), SITE(21266), t32930, uint32_t(2)); }); });
{ double e_20419 = 0.0;
for (; (e_20419 < 4.0); (e_20419 = (e_20419 + 1.0))) {
(void)({ const Value t32932 = p2_20418; ({ const Value t32933[] = {listed({listed({Value(((-0.01) + (e_20419 * 0.014))), Value(0.02)}), listed({Value((e_20419 * 0.014)), Value(0.1)})}), TX(1881), Value(0.004)}; invoke(t32932, NM(117), SITE(21267), t32933, uint32_t(3)); }); });
} }
return undefined;
}
// function 79304
Value w2110(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20769 = c.fn->held_()[0]; Box* q2_20911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20770 = c.fn->held_()[2];  Value p_20912 = c[0]; Value x_20913 = c[1]; Value y_20914 = c[2]; Value k_20915 = c[3]; 
if ((!equal(get(p_20912, NM(152), SITE(21718)), TX(86)) || ({ double t33823 = ({ Value t33822 = add(get(p_20912, NM(495), SITE(21719)), Value(3000.0)); Jmod(num(t33822), num(lengthOf(get(o_20769, NM(1406), SITE(21720)), SITE(21721)))); }); !equal(Value(t33823), q2_20911->v); }))) {
return undefined;
}
{ double e_20916 = 0.0;
for (; (e_20916 < 9.0); (e_20916 = (e_20916 + 1.0))) {
{
Value r4_20917 = ({ const Value t33825[] = {Value(((0.07 + (0.05 * num(({ const Value t33826[] = {get(p_20912, NM(495), SITE(21722)), Value((110.0 + e_20916))}; call(G.hash_268, undefined, t33826, uint32_t(2)); })))) * num(k_20915))), Value(0.45), Value(1.3)}; call(G.clamp4_264, undefined, t33825, uint32_t(3)); }); double d_20918 = (num(({ Value t33829 = ({ const Value t33827[] = {get(p_20912, NM(495), SITE(21723)), Value((80.0 + e_20916))}; call(G.hash_268, undefined, t33827, uint32_t(2)); }); add(t33829, ({ const Value t33828[] = {get(p_20912, NM(495), SITE(21724)), Value((120.0 + e_20916))}; call(G.hash_268, undefined, t33828, uint32_t(2)); })); })) - 1.0); Value X_20919 = add(x_20913, Value(((d_20918 * 3.4) * num(k_20915)))); double Y_20920 = ({ double t33831 = (num(y_20914) - (0.3 * num(k_20915))); (t33831 + ((((num(({ const Value t33830[] = {get(p_20912, NM(495), SITE(21725)), Value((90.0 + e_20916))}; call(G.hash_268, undefined, t33830, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_20918))) * 2.0) * num(k_20915))); });
(void)({ const Value t33832 = c2_20770; ({ const Value t33833[] = {Value((num(X_20919) - num(r4_20917))), Value(Y_20920)}; invoke(t33832, NM(326), SITE(21726), t33833, uint32_t(2)); }); });
(void)({ const Value t33834 = c2_20770; ({ const Value t33835[] = {X_20919, Value((Y_20920 - (num(r4_20917) * 0.8)))}; invoke(t33834, NM(276), SITE(21727), t33835, uint32_t(2)); }); });
(void)({ const Value t33836 = c2_20770; ({ const Value t33837[] = {add(X_20919, r4_20917), Value(Y_20920)}; invoke(t33836, NM(276), SITE(21728), t33837, uint32_t(2)); }); });
(void)({ const Value t33838 = c2_20770; ({ const Value t33839[] = {X_20919, Value((Y_20920 + (num(r4_20917) * 0.6)))}; invoke(t33838, NM(276), SITE(21729), t33839, uint32_t(2)); }); });
(void)({ const Value t33840 = c2_20770; invoke(t33840, NM(277), SITE(21730), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dashes 79957
Value f2156(Value z_21223, Value k_21224, double a2_21225, Value on14_21226, double w_21227, double lag_21228, Value kinds4_21178, Value parts5_21174, Value smear_21155, Value v_21157, Value c2_21146, Value at19_21171, Value X0_21160, Value dX_21162, Value M7_21159, Value bare6_21172, Value world_21149, Value PX_21147, Value PY_21148, Value H7_21164, Value css12_21150, Value A_3_21173, Value Q6_21158, Value mixc18_21151, Value WHITE36_21153, Value L5_21152, Value BLACK23_21154, Value white2_21169) { Globals& G = *now_; if (missing(w_21227)) w_21227 = 1.0; if (missing(lag_21228)) lag_21228 = 0.0; 
for (Walk t34406(kinds4_21178); t34406.next();) { Value kind3_21229 = t34406.now();
for (Walk t34407(parts5_21174); t34407.next();) { Value u_21230 = t34407.now();
{
if (truthy(({ const bool t34409 = equal(get(get(u_21230, NM(152), SITE(22161)), NM(83), SITE(22162)), TX(42)); t34409 ? Value(t34409) : ({ const double t34408 = lag_21228; !truthy(t34408) ? Value(t34408) : Value(!equal(get(get(u_21230, NM(152), SITE(22163)), NM(83), SITE(22164)), TX(46))); }); }))) {
continue;
}
const Value t34410 = listOf(((w_21227 == 1.0) ? get(kind3_21229, NM(58), SITE(22165)) : get(kind3_21229, NM(776), SITE(22166)))); Value on__21231 = element(t34410, 0.0); Value off__21232 = element(t34410, 1.0); Value per_21233 = add(on__21231, off__21232); double soft9_21234 = (num(smear_21155) * 0.8); double thin4_21235 = ({ double t34412 = (num(on__21231) / num(add(on__21231, Value((soft9_21234 * 1.4))))); (t34412 * (1.0 - (0.45 * num(({ const Value t34411[] = {Value((num(v_21157) / 95.0))}; call(G.clamp11_2535, undefined, t34411, uint32_t(1)); }))))); }); Value l_21236 = ({ double t34413 = (num(get(u_21230, NM(60), SITE(22167))) - num(on__21231)); f2153(w_21227, Value(t34413), add(get(u_21230, NM(129), SITE(22168)), on__21231), smear_21155, A_3_21173); });
bool any2_21237 = false;
(void)({ const Value t34414 = c2_21146; invoke(t34414, NM(119), SITE(22169), nullptr, uint32_t(0)); });
{ double j_21238 = std::floor((num(get(u_21230, NM(60), SITE(22170))) / num(per_21233)));
for (; ({ double t34416 = (j_21238 * num(per_21233)); less(Value(t34416), get(u_21230, NM(129), SITE(22171)), 0); }); (j_21238 = (j_21238 + 1.0))) {
{
Value X_21239 = add(Value((j_21238 * num(per_21233))), (truthy(lag_21228) ? on__21231 : Value(0.0))); Value mid__21240 = add(X_21239, Value((num(on__21231) / 2.0)));
if ((less(mid__21240, get(u_21230, NM(60), SITE(22172)), 0) || less(mid__21240, get(u_21230, NM(129), SITE(22173)), 3))) {
continue;
}
Value A3_21241 = f2151(mid__21240, Q6_21158, X0_21160, dX_21162, M7_21159); Value i_21242 = ({ const Value t34417[] = {Value(Jround(((num(mid__21240) - num(X0_21160)) / num(dX_21162)))), Value(0.0), M7_21159}; call(G.clamp11_2535, undefined, t34417, uint32_t(3)); });
if (truthy(({ const Value t34420 = ({ const Value t34418 = element(bare6_21172, i_21242); truthy(t34418) ? t34418 : Value((less(lengthOf(kinds4_21178, SITE(22174)), Value(1.0), 1) && !equal(f883(world_21149, mid__21240), kind3_21229))); }); truthy(t34420) ? t34420 : Value(!truthy(({ const Value t34419[] = {A3_21241, i_21242}; call(on14_21226, undefined, t34419, uint32_t(2)); }))); }))) {
continue;
}
Value Z7_21243 = ({ const Value t34421[] = {A3_21241}; call(z_21223, undefined, t34421, uint32_t(1)); });
double from4_21244 = (num(X_21239) - soft9_21234);
for (Walk t34422(({ Arr* t34424 = array(2); spread(t34424, l_21236); t34424->push(listed({add(add(X_21239, on__21231), Value(soft9_21234)), Value(1000000000000.0)})); Value{t34424}; })); t34422.next();) { const Value t34423 = listOf(t34422.now()); Value g0_21245 = element(t34423, 0.0); Value g1_21246 = element(t34423, 1.0);
{
if ((less(g1_21246, Value(from4_21244), 2) || less(g0_21245, add(add(X_21239, on__21231), Value(soft9_21234)), 1))) {
continue;
}
if (less(g0_21245, Value((from4_21244 + 0.1)), 1)) {
{
(void)({ const Value t34425 = c2_21146; ({ const Value t34426[] = {({ const Value t34427[] = {Value(from4_21244), Z7_21243}; call(PX_21147, undefined, t34427, uint32_t(2)); }), ({ const Value t34428[] = {({ const Value t34429[] = {Value(from4_21244)}; call(H7_21164, undefined, t34429, uint32_t(1)); }), Z7_21243}; call(PY_21148, undefined, t34428, uint32_t(2)); })}; invoke(t34425, NM(326), SITE(22175), t34426, uint32_t(2)); }); });
(void)({ const Value t34430 = c2_21146; ({ const Value t34431[] = {({ const Value t34432[] = {g0_21245, Z7_21243}; call(PX_21147, undefined, t34432, uint32_t(2)); }), ({ const Value t34433[] = {({ const Value t34434[] = {g0_21245}; call(H7_21164, undefined, t34434, uint32_t(1)); }), Z7_21243}; call(PY_21148, undefined, t34433, uint32_t(2)); })}; invoke(t34430, NM(276), SITE(22176), t34431, uint32_t(2)); }); });
(void)(any2_21237 = true);
}
}
(void)(from4_21244 = Jmax(from4_21244, num(g1_21246)));
}
}
}
} }
if (!any2_21237) {
continue;
}
(void)({ const Value t34436 = ({ const Value t34435[] = {f2150(k_21224, mixc18_21151, WHITE36_21153, L5_21152, BLACK23_21154, white2_21169), Value(((a2_21225 * thin4_21235) * f2152(get(get(u_21230, NM(152), SITE(22177)), NM(193), SITE(22178)))))}; call(css12_21150, undefined, t34435, uint32_t(2)); }); set(c2_21146, NM(289), t34436, SITE(22179)); t34436; });
(void)({ const double t34437 = 1.5; set(c2_21146, NM(290), Value(t34437), SITE(22180)); t34437; });
(void)({ const Value t34438 = c2_21146; invoke(t34438, NM(291), SITE(22181), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 79986
Value w2158(const Call& c) { (void)c;   const Value M7_21159 = c.fn->held_()[0]; const Value f3_21247 = c.fn->held_()[1];  Value q2_21248 = c[0]; Value i_21249 = c[1]; 
return ({ const bool t34443 = less(i_21249, M7_21159, 2); !t34443 ? Value(t34443) : ({ const Value t34442[] = {q2_21248}; call(f3_21247, undefined, t34442, uint32_t(1)); }); });
}
// e 80005
double f2176(Value i_21275, Value Q6_21158) { 
return Jmax(0.16, (num(get(element(Q6_21158, i_21275), NM(1422), SITE(22198))) * 0.36));
}
// crossings 80146
Value f2212(Value K2_21378, Value R6_21379, Value col_21380) { Globals& G = *now_; 
const Value t34566 = K2_21378; needObject(t34566); Value c2_21381 = get(t34566, NM(186), SITE(22270)); Value PX_21382 = get(t34566, NM(592), SITE(22271)); Value PY_21383 = get(t34566, NM(593), SITE(22272)); Value world_21384 = get(t34566, NM(500), SITE(22273)); Value css12_21385 = get(t34566, NM(555), SITE(22274)); Value near15_21386 = get(t34566, NM(450), SITE(22275)); Value smear_21387 = get(t34566, NM(645), SITE(22276)); Value H7_21388 = get(world_21384, NM(42), SITE(22277));
for (Walk t34567(near15_21386); t34567.next();) { Value i_21394 = t34567.now();
{
if (((!equal(get(i_21394, NM(83), SITE(22278)), TX(644)) || ({ Value t34568 = get(i_21394, NM(103), SITE(22279)); less(t34568, Value((num(get(R6_21379, NM(498), SITE(22280))) - 14.0)), 0); })) || ({ Value t34569 = get(i_21394, NM(103), SITE(22281)); less(t34569, add(get(R6_21379, NM(499), SITE(22282)), Value(14.0)), 1); }))) {
continue;
}
Value q2_21395 = ({ const Value t34570 = world_21384; ({ const Value t34571[] = {get(i_21394, NM(103), SITE(22283))}; invoke(t34570, NM(497), SITE(22284), t34571, uint32_t(1)); }); }); Value a2_21396 = ({ const Value t34572[] = {q2_21395}; call(G.nearOf_298, undefined, t34572, uint32_t(1)); }); Value b_21397 = ({ const Value t34573[] = {q2_21395}; call(G.farOf_299, undefined, t34573, uint32_t(1)); }); double m3_21398 = ({ double t34576 = ({ double t34575 = G.OURS_289; (t34575 + ({ double t34574 = G.LANE_288; (t34574 * (num(get(q2_21395, NM(126), SITE(22285))) - 0.5)); })); }); (t34576 + (num(get(q2_21395, NM(1422), SITE(22286))) / 2.0)); });
(void)({ const Value t34577 = c2_21381; invoke(t34577, NM(119), SITE(22287), nullptr, uint32_t(0)); });
(void)({ double t34578 = (num(get(i_21394, NM(103), SITE(22288))) - 3.4); Value t34579 = add(get(i_21394, NM(103), SITE(22289)), Value(3.4)); double t34580 = (num(b_21397) - 0.1); f2213(Value(t34578), t34579, Value(t34580), add(b_21397, Value(5.0)), c2_21381, PX_21382, PY_21383, H7_21388); });
(void)({ const Value t34582 = ({ const Value t34581[] = {get(R6_21379, NM(1420), SITE(22290))}; call(css12_21385, undefined, t34581, uint32_t(1)); }); set(c2_21381, NM(27), t34582, SITE(22291)); t34582; });
(void)({ const Value t34583 = c2_21381; invoke(t34583, NM(204), SITE(22292), nullptr, uint32_t(0)); });
(void)({ const Value t34584 = c2_21381; invoke(t34584, NM(119), SITE(22293), nullptr, uint32_t(0)); });
{ Value z_21399 = add(a2_21396, Value(0.5));
for (; ({ Value t34586 = z_21399; less(t34586, Value((num(b_21397) - 0.4)), 0); }); (void)(z_21399 = add(z_21399, Value(1.0)))) {
{
(void)({ double t34589 = ({ double t34587 = (num(get(i_21394, NM(103), SITE(22294))) - 7.0); (t34587 - (num(smear_21387) * 0.2)); }); double t34590 = ({ double t34588 = (num(get(i_21394, NM(103), SITE(22295))) - 4.2); (t34588 + (num(smear_21387) * 0.2)); }); Value t34591 = z_21399; f2213(Value(t34589), Value(t34590), t34591, add(z_21399, Value(0.5)), c2_21381, PX_21382, PY_21383, H7_21388); });
(void)({ double t34594 = ({ Value t34592 = add(get(i_21394, NM(103), SITE(22296)), Value(4.2)); (num(t34592) - (num(smear_21387) * 0.2)); }); Value t34595 = ({ Value t34593 = add(get(i_21394, NM(103), SITE(22297)), Value(7.0)); add(t34593, Value((num(smear_21387) * 0.2))); }); Value t34596 = z_21399; f2213(Value(t34594), t34595, t34596, add(z_21399, Value(0.5)), c2_21381, PX_21382, PY_21383, H7_21388); });
}
} }
(void)({ double t34597 = (num(get(i_21394, NM(103), SITE(22298))) - 8.6); double t34598 = (num(get(i_21394, NM(103), SITE(22299))) - 8.1); f2213(Value(t34597), Value(t34598), add(a2_21396, Value(0.3)), Value((m3_21398 - 0.2)), c2_21381, PX_21382, PY_21383, H7_21388); });
(void)({ Value t34599 = add(get(i_21394, NM(103), SITE(22300)), Value(8.1)); Value t34600 = add(get(i_21394, NM(103), SITE(22301)), Value(8.6)); f2213(t34599, t34600, Value((m3_21398 + 0.2)), Value((num(b_21397) - 0.3)), c2_21381, PX_21382, PY_21383, H7_21388); });
(void)({ const Value t34602 = ({ const Value t34601[] = {col_21380, Value((0.8 / (1.0 + (num(smear_21387) * 0.3))))}; call(css12_21385, undefined, t34601, uint32_t(2)); }); set(c2_21381, NM(27), t34602, SITE(22302)); t34602; });
(void)({ const Value t34603 = c2_21381; invoke(t34603, NM(204), SITE(22303), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80654
Value w2231(const Call& c) { Globals& G = *now_; (void)c;   const double b_21715 = num(c.fn->held_()[0]);  Value u_21719 = c[0]; 
double o_21720 = (({ double t35341 = Jround(({ Value t35340 = ({ const Value t35339[] = {u_21719}; call(G.clamp4_264, undefined, t35339, uint32_t(1)); }); (num(t35340) * (G.TX_2585 - 1.0)); })); (t35341 * num(G.NV_2559)); }) * 3.0);
return ({ Value t35342 = f2226(o_21720, Value(0.8), undefined); f2230(t35342, f2226(o_21720, Value(13.0), undefined), b_21715); });
}
// function 80677
Value w2236(const Call& c) { (void)c;   const Value M0_21594 = c.fn->held_()[0]; const double grey2_21573 = num(c.fn->held_()[1]); const Value land2_21597 = c.fn->held_()[2]; const Value dusty2_21575 = c.fn->held_()[3]; const Value share__21582 = c.fn->held_()[4];  Value o_21732 = c[0]; 
return f2235(o_21732, M0_21594, grey2_21573, land2_21597, dusty2_21575, share__21582);
}
// sea 82338
bool f2274(Box* w_22024, Box* f3_22040, Value seaAt_22133, Box* s2_22042, Value world_22021, Box* L5_22077, Box* here3_22047, Box* c2_22019, Box* yh_22052, Box* bot_22053, Value box11_22020, Box* sunEl_22059, Box* right2_22054, Box* k_22039, Box* pale2_22115, Box* view10_22057, Value st6_22022, Box* sky3_22058, Box* PX_22055, Box* PY_22056, Box* dz_22032, Box* time_22034, Box* WX_22078, Box* H0_22049, Box* carX_22050) { 
double wide4_22430 = (((num(w_22024->v) * 0.5) * 2400.0) / num(f3_22040->v)); Value own__22431 = seaAt_22133; Value mid6_22433 = ({ const Value t37445[] = {s2_22042->v}; call(own__22431, undefined, t37445, uint32_t(1)); }); Value R6_22434 = f2275(1.0, own__22431, s2_22042, wide4_22430); Value Q6_22435 = f2275((-1.0), own__22431, s2_22042, wide4_22430);
if (((!truthy(mid6_22433) && equal(R6_22434, null)) && equal(Q6_22435, null))) {
return false;
}
return f2276(world_22021, s2_22042, L5_22077, here3_22047, c2_22019, yh_22052, bot_22053, box11_22020, w_22024, sunEl_22059, right2_22054, k_22039, pale2_22115, view10_22057, f3_22040, st6_22022, sky3_22058, PX_22055, PY_22056, dz_22032, time_22034, WX_22078, H0_22049, carX_22050);
}
// wallOf 82870
Value f2285(Value id_22513, Box* rock3_22114, Box* ground8_22113) { Globals& G = *now_; 
return ((equal(id_22513, TX(509)) || equal(id_22513, TX(560))) ? ({ const Value t37677[] = {({ const Value t37678[] = {rock3_22114->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc3_2555, undefined, t37678, uint32_t(3)); }), ground8_22113->v, Value(0.3)}; call(G.mixc3_2555, undefined, t37677, uint32_t(3)); }) : (equal(id_22513, TX(493)) ? ({ const Value t37679[] = {rock3_22114->v, ground8_22113->v, Value(0.7)}; call(G.mixc3_2555, undefined, t37679, uint32_t(3)); }) : listed({Value((num(element(rock3_22114->v, 0.0)) * 1.05)), element(rock3_22114->v, 1.0), Value((num(element(rock3_22114->v, 2.0)) * 0.9))})));
}
// h5 82987
Value f2299(Value o_22637, Value world_22021, double n3_22591, Box* k2_22627, Box* q2_22626) { Globals& G = *now_; 
return ({ const Value t37963[] = {get(world_22021, NM(492), SITE(24285)), Value(((1752.0 + n3_22591) + (20.0 * num(k2_22627->v)))), add(Value((num(q2_22626->v) * 8.0)), o_22637)}; call(G.hash_268, undefined, t37963, uint32_t(3)); });
}
Value w2299(const Call& c) { (void)c; const Value world_22021 = c.fn->held_()[0]; const double n3_22591 = num(c.fn->held_()[1]); Box* k2_22627 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_22626 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2299(c[0], world_22021, n3_22591, k2_22627, q2_22626)); }
// mat5 84215
Value f2417(Value q2_23515, Value a2_23516, Box* tone3_22120, Value i_23496, Box* L5_22077, Box* ground8_22113, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; if (missing(a2_23516)) a2_23516 = Value(1.0); 
return ({ const Value t40420[] = {({ const Value t40421[] = {({ Value t40424 = get(i_23496, NM(493), SITE(25647)); f2592(t40424, ({ const Value t40422 = L5_22077->v; ({ const Value t40423[] = {q2_23515}; invoke(t40422, NM(193), SITE(25648), t40423, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047); }), get(L5_22077->v, NM(104), SITE(25649)), Value((0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(25650))))))}; call(G.mixc3_2555, undefined, t40421, uint32_t(3)); }), a2_23516}; call(G.css2_2554, undefined, t40420, uint32_t(2)); });
}
Value w2417(const Call& c) { (void)c; Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23496 = c.fn->held_()[1]; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22022 = c.fn->held_()[5]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2417(c[0], c[1], tone3_22120, i_23496, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); }
// function 85062
Value w2464(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23917 = c[0]; Value i_23918 = c[1]; 
return ({ const Value t41267 = c2_22019->v; const Value t41268 = element(t41267, (truthy(i_23918) ? TX(257) : TX(258))); ({ const Value t41269[] = {element(p_23917, 0.0), Value(({ Value t41270 = element(p_23917, 1.0); (num(t41270) - num(element(p_23917, 2.0))); }))}; call(t41268, t41267, t41269, uint32_t(2)); }); });
}
// mountain 85519
Value f2496(Value t_24070, Value world_22021, Box* X0_22155, Box* X1_22156, Box* L5_22077, Box* c2_22019, Box* PX_22055, Box* bot_22053, Box* ground8_22113, Box* PY_22056, Box* s2_22042, Box* pale2_22115, Box* v_22029, Box* smear_22121, Box* k_22039, Box* carX_22050, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049, Box* now4_22102, Box* RG_22033, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* doy_22066) { Globals& G = *now_; 
double TZ2_24071 = 29.0;
Value a2_24072 = get(t_24070, NM(103), SITE(26313)); Value b_24073 = get(t_24070, NM(101), SITE(26314)); double xa_24075 = Jmax(num(X0_22155->v), (num(a2_24072) - 8.0)); double xb_24076 = Jmin(num(X1_22156->v), num(add(b_24073, Value(8.0))));
if ((xb_24076 <= xa_24075)) {
return undefined;
}
double n3_24077 = Jmax(2.0, std::ceil(((xb_24076 - xa_24075) / 2.5)));
Value top3_24078 = f2495(t_24070, X0_22155, X1_22156, PX_22055, PY_22056, world_22021, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049); Value stone3_24079 = ({ const Value t41588[] = {({ const Value t41589 = L5_22077->v; ({ const Value t41590[] = {f2585(TX(1966), now4_22102, RG_22033, ra_22072, rb_22073, rt_22074, doy_22066)}; invoke(t41589, NM(193), SITE(26315), t41590, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.62)}; call(G.mixc3_2555, undefined, t41588, uint32_t(3)); }); Value rock4_24080 = ({ const Value t41591[] = {stone3_24079}; call(G.css2_2554, undefined, t41591, uint32_t(1)); });
(void)({ const Value t41592 = c2_22019->v; invoke(t41592, NM(119), SITE(26316), nullptr, uint32_t(0)); });
(void)({ const Value t41593 = top3_24078; ({ const Value t41594[] = {Value(function(w2498, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; invoke(t41593, NM(21), SITE(26317), t41594, uint32_t(1)); }); });
(void)({ const Value t41595 = c2_22019->v; ({ const Value t41596[] = {f2571(Value(xb_24076), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032), add(bot_22053->v, Value(2.0))}; invoke(t41595, NM(276), SITE(26318), t41596, uint32_t(2)); }); });
(void)({ const Value t41597 = c2_22019->v; ({ const Value t41598[] = {f2571(Value(xa_24075), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032), add(bot_22053->v, Value(2.0))}; invoke(t41597, NM(276), SITE(26319), t41598, uint32_t(2)); }); });
(void)({ const Value t41599 = c2_22019->v; invoke(t41599, NM(277), SITE(26320), nullptr, uint32_t(0)); });
(void)({ const Value t41600 = rock4_24080; set(c2_22019->v, NM(27), t41600, SITE(26321)); t41600; });
(void)({ const Value t41601[] = {Value(function(w2499, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.row_1084, undefined, t41601, uint32_t(1)); });
(void)({ Value t41605 = c2_22019->v; ({ const Value t41604 = ({ const Value t41602[] = {({ const Value t41603[] = {stone3_24079, ground8_22113->v, Value(0.35)}; call(G.mixc3_2555, undefined, t41603, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t41602, uint32_t(2)); }); set(t41605, NM(289), t41604, SITE(26322)); t41604; }); });
(void)({ const double t41606 = 1.2; set(c2_22019->v, NM(290), Value(t41606), SITE(26323)); t41606; });
(void)({ const Value t41607 = c2_22019->v; invoke(t41607, NM(119), SITE(26324), nullptr, uint32_t(0)); });
(void)({ const Value t41608 = top3_24078; ({ const Value t41609[] = {Value(function(w2500, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; invoke(t41608, NM(21), SITE(26325), t41609, uint32_t(1)); }); });
(void)({ const Value t41610 = c2_22019->v; invoke(t41610, NM(291), SITE(26326), nullptr, uint32_t(0)); });
(void)({ const Value t41611 = c2_22019->v; invoke(t41611, NM(35), SITE(26327), nullptr, uint32_t(0)); });
(void)({ const Value t41612 = c2_22019->v; invoke(t41612, NM(119), SITE(26328), nullptr, uint32_t(0)); });
(void)({ const Value t41613 = top3_24078; ({ const Value t41614[] = {Value(function(w2501, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; invoke(t41613, NM(21), SITE(26329), t41614, uint32_t(1)); }); });
(void)({ const Value t41615 = c2_22019->v; ({ const Value t41616[] = {f2571(Value(xb_24076), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032), add(bot_22053->v, Value(2.0))}; invoke(t41615, NM(276), SITE(26330), t41616, uint32_t(2)); }); });
(void)({ const Value t41617 = c2_22019->v; ({ const Value t41618[] = {f2571(Value(xa_24075), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032), add(bot_22053->v, Value(2.0))}; invoke(t41617, NM(276), SITE(26331), t41618, uint32_t(2)); }); });
(void)({ const Value t41619 = c2_22019->v; invoke(t41619, NM(277), SITE(26332), nullptr, uint32_t(0)); });
(void)({ const Value t41620 = c2_22019->v; invoke(t41620, NM(121), SITE(26333), nullptr, uint32_t(0)); });

double y02_24083 = (std::floor(((({ double t41621 = (num(f2497(s2_22042->v, world_22021)) - 4.0); (t41621 - f2503(s2_22042->v, world_22021, a2_24072)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t41622 = c2_22019->v; invoke(t41622, NM(119), SITE(26334), nullptr, uint32_t(0)); });
{ double y_24101 = (y02_24083 - 1.0);
for (; (y_24101 < (y02_24083 + 22.0)); (y_24101 = (y_24101 + 1.0))) {
{
if (less(({ const Value t41624[] = {get(world_22021, NM(492), SITE(26335)), Value(688.0), Value(y_24101)}; call(G.hash_268, undefined, t41624, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_24102 = 0.0;
for (; (i_24102 <= n3_24077); (i_24102 = (i_24102 + 1.0))) {
{
double X_24103 = (xa_24075 + (((xb_24076 - xa_24075) * i_24102) / n3_24077));
(void)({ const Value t41626 = c2_22019->v; const Value t41627 = element(t41626, (truthy(i_24102) ? TX(257) : TX(258))); ({ const Value t41628[] = {f2571(Value(X_24103), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032), Value(f2502(y_24101, X_24103, PY_22056, world_22021, TZ2_24071, a2_24072, yh_22052, H0_22049, f3_22040, dz_22032))}; call(t41627, t41626, t41628, uint32_t(2)); }); });
}
} }
{ double i_24104 = n3_24077;
for (; (i_24104 >= 0.0); (i_24104 = (i_24104 - 1.0))) {
{
double X_24105 = (xa_24075 + (((xb_24076 - xa_24075) * i_24104) / n3_24077));
(void)({ const Value t41630 = c2_22019->v; ({ const Value t41631[] = {f2571(Value(X_24105), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032), Value(f2502(({ double t41633 = (y_24101 + 0.35); (t41633 + (0.6 * num(({ const Value t41632[] = {get(world_22021, NM(492), SITE(26336)), Value(689.0), Value(y_24101)}; call(G.hash_268, undefined, t41632, uint32_t(3)); })))); }), X_24105, PY_22056, world_22021, TZ2_24071, a2_24072, yh_22052, H0_22049, f3_22040, dz_22032))}; invoke(t41630, NM(276), SITE(26337), t41631, uint32_t(2)); }); });
}
} }
(void)({ const Value t41634 = c2_22019->v; invoke(t41634, NM(277), SITE(26338), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t41638 = c2_22019->v; ({ const Value t41637 = ({ const Value t41635[] = {({ const Value t41636[] = {stone3_24079, pale2_22115->v, Value(0.17)}; call(G.mixc3_2555, undefined, t41636, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t41635, uint32_t(2)); }); set(t41638, NM(27), t41637, SITE(26339)); t41637; }); });
(void)({ const Value t41639 = c2_22019->v; invoke(t41639, NM(204), SITE(26340), nullptr, uint32_t(0)); });
(void)({ Value t41644 = c2_22019->v; ({ const Value t41643 = ({ const Value t41640[] = {({ const Value t41641[] = {get(L5_22077->v, NM(49), SITE(26341)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t41641, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t41642[] = {Value((num(v_22029->v) / 90.0))}; call(G.clamp4_264, undefined, t41642, uint32_t(1)); }))))))}; call(G.css2_2554, undefined, t41640, uint32_t(2)); }); set(t41644, NM(289), t41643, SITE(26342)); t41643; }); });
(void)({ const double t41645 = 0.7; set(c2_22019->v, NM(290), Value(t41645), SITE(26343)); t41645; });
(void)({ const Value t41646 = c2_22019->v; invoke(t41646, NM(119), SITE(26344), nullptr, uint32_t(0)); });
{ double y_24106 = (-3.0);
for (; (y_24106 < 8.0); (y_24106 = (y_24106 + 1.0))) {
{
bool pen7_24107 = false;
{ double i_24108 = 0.0;
for (; (i_24108 <= n3_24077); (i_24108 = (i_24108 + 1.0))) {
{
double X_24109 = (xa_24075 + (((xb_24076 - xa_24075) * i_24108) / n3_24077)); Value H7_24110 = ({ Value t41652 = ({ Value t41651 = ({ Value t41649 = add(f2497(s2_22042->v, world_22021), Value(9.0)); add(t41649, Value((y_24106 * 4.6))); }); add(t41651, Value((3.4 * num(({ const Value t41650[] = {get(world_22021, NM(492), SITE(26345)), Value((680.0 + y_24106)), Value((X_24109 / 46.0))}; call(G.noise_269, undefined, t41650, uint32_t(3)); }))))); }); add(t41652, Value((0.06 * (X_24109 - num(s2_22042->v))))); });
if (less(({ const Value t41653[] = {get(world_22021, NM(492), SITE(26346)), Value((690.0 + y_24106)), Value((X_24109 / 26.0))}; call(G.noise_269, undefined, t41653, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_24107 = false);
continue;
}
}
Value p_24111 = listed({f2571(Value(X_24109), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(H7_24110, Value(TZ2_24071), yh_22052, H0_22049, f3_22040, dz_22032))});
if (pen7_24107) { (void)({ const Value t41654 = c2_22019->v; ({ Arr* t41655 = array(1); spread(t41655, p_24111); const Value t41655r = invoke(t41654, NM(276), SITE(26347), t41655->a, uint32_t(t41655->n)); keep(t41655); t41655r; }); });
 } else { (void)({ const Value t41656 = c2_22019->v; ({ Arr* t41657 = array(1); spread(t41657, p_24111); const Value t41657r = invoke(t41656, NM(326), SITE(26348), t41657->a, uint32_t(t41657->n)); keep(t41657); t41657r; }); });
 }
(void)(pen7_24107 = true);
}
} }
}
} }
(void)({ const Value t41658 = c2_22019->v; invoke(t41658, NM(291), SITE(26349), nullptr, uint32_t(0)); });
(void)({ const Value t41659 = c2_22019->v; invoke(t41659, NM(40), SITE(26350), nullptr, uint32_t(0)); });
double ia_24084 = Jmax(num(a2_24072), num(X0_22155->v)); double ib_24085 = Jmin(num(b_24073), num(X1_22156->v));
if ((ib_24085 <= ia_24084)) {
return undefined;
}
double q2_24086 = Jmax(2.0, std::ceil(((ib_24085 - ia_24084) / 4.0))); double roof6_24087 = 6.2;
(void)({ const Value t41660 = c2_22019->v; invoke(t41660, NM(119), SITE(26351), nullptr, uint32_t(0)); });
{ double i_24112 = 0.0;
for (; (i_24112 <= q2_24086); (i_24112 = (i_24112 + 1.0))) {
{
double X_24113 = (ia_24084 + (((ib_24085 - ia_24084) * i_24112) / q2_24086));
(void)({ const Value t41662 = c2_22019->v; ({ const Value t41663[] = {f2571(Value(X_24113), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(add(({ const Value t41664 = world_22021; ({ const Value t41665[] = {Value(X_24113)}; invoke(t41664, NM(42), SITE(26352), t41665, uint32_t(1)); }); }), Value(roof6_24087)), Value(TZ2_24071), yh_22052, H0_22049, f3_22040, dz_22032))}; invoke(t41662, NM(276), SITE(26353), t41663, uint32_t(2)); }); });
}
} }
{ double i_24114 = q2_24086;
for (; (i_24114 >= 0.0); (i_24114 = (i_24114 - 1.0))) {
{
double X_24115 = (ia_24084 + (((ib_24085 - ia_24084) * i_24114) / q2_24086));
(void)({ const Value t41667 = c2_22019->v; ({ const Value t41668[] = {f2571(Value(X_24115), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(Value((num(({ const Value t41669 = world_22021; ({ const Value t41670[] = {Value(X_24115)}; invoke(t41669, NM(42), SITE(26354), t41670, uint32_t(1)); }); })) - 0.4)), Value(TZ2_24071), yh_22052, H0_22049, f3_22040, dz_22032))}; invoke(t41667, NM(276), SITE(26355), t41668, uint32_t(2)); }); });
}
} }
(void)({ const Value t41671 = c2_22019->v; invoke(t41671, NM(277), SITE(26356), nullptr, uint32_t(0)); });
Value warm16_24088 = ((Jmod(num(get(t_24070, NM(85), SITE(26357))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t41675 = c2_22019->v; ({ const Value t41674 = ({ const Value t41672[] = {({ const Value t41673[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_24088, Value(0.13)}; call(G.mixc3_2555, undefined, t41673, uint32_t(3)); })}; call(G.css2_2554, undefined, t41672, uint32_t(1)); }); set(t41675, NM(27), t41674, SITE(26358)); t41674; }); });
(void)({ const Value t41676 = c2_22019->v; invoke(t41676, NM(204), SITE(26359), nullptr, uint32_t(0)); });
(void)({ Value t41680 = c2_22019->v; ({ const Value t41679 = ({ const Value t41677[] = {({ const Value t41678[] = {get(L5_22077->v, NM(49), SITE(26360)), warm16_24088, Value(0.3)}; call(G.mixc3_2555, undefined, t41678, uint32_t(3)); }), Value(0.9)}; call(G.css2_2554, undefined, t41677, uint32_t(2)); }); set(t41680, NM(289), t41679, SITE(26361)); t41679; }); });
(void)({ const double t41681 = 1.0; set(c2_22019->v, NM(290), Value(t41681), SITE(26362)); t41681; });
(void)({ const Value t41682 = c2_22019->v; invoke(t41682, NM(291), SITE(26363), nullptr, uint32_t(0)); });
{
Value K2_24116 = ({ const Value t41683[] = {world_22021, t_24070}; call(G.kitOf3_1017, undefined, t41683, uint32_t(2)); }); double still13_24117 = (1.0 / (1.0 + Jpow((num(v_22029->v) / 22.0), 2.0)));
if (truthy(get(K2_24116, NM(1223), SITE(26364)))) {
(void)f2505(0.95, 2.6, ({ const Value t41684[] = {get(K2_24116, NM(1223), SITE(26365)), warm16_24088, Value(0.35)}; call(G.mixc3_2555, undefined, t41684, uint32_t(3)); }), 0.17, c2_22019, q2_24086, ia_24084, ib_24085, PX_22055, TZ2_24071, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049);
}
(void)f2505(0.0, 0.95, G.BLACK8_2634, 0.22, c2_22019, q2_24086, ia_24084, ib_24085, PX_22055, TZ2_24071, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049);
if (truthy(get(K2_24116, NM(49), SITE(26366)))) {
(void)f2505(0.95, 1.12, get(K2_24116, NM(49), SITE(26367)), 0.3, c2_22019, q2_24086, ia_24084, ib_24085, PX_22055, TZ2_24071, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049);
}
(void)f2505(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_22019, q2_24086, ia_24084, ib_24085, PX_22055, TZ2_24071, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049);
{ double n4_24139 = Jmax(1.0, std::ceil(({ double t41686 = (ia_24084 - num(a2_24072)); (t41686 / num(get(K2_24116, NM(590), SITE(26368)))); })));
for (; less(add(a2_24072, Value(({ double t41687 = n4_24139; (t41687 * num(get(K2_24116, NM(590), SITE(26369)))); }))), Value(ib_24085), 0); (n4_24139 = (n4_24139 + 1.0))) {
{
Value X_24140 = add(a2_24072, Value(({ double t41688 = n4_24139; (t41688 * num(get(K2_24116, NM(590), SITE(26370)))); })));
(void)({ Value t41689 = add(X_24140, Value(0.16)); f2506(X_24140, t41689, 0.0, Value(roof6_24087), G.BLACK8_2634, (0.55 * (0.35 + (0.65 * still13_24117))), PX_22055, TZ2_24071, smear_22121, k_22039, PY_22056, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049); });
if (truthy(double(i32(n4_24139) & i32(1.0)))) {
(void)({ double t41690 = Jmin(ib_24085, num(add(X_24140, get(K2_24116, NM(590), SITE(26371))))); f2506(X_24140, Value(t41690), 0.95, Value(2.6), G.BLACK8_2634, 0.07, PX_22055, TZ2_24071, smear_22121, k_22039, PY_22056, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049); });
}
}
} }
for (Walk t41691(f379(world_22021, t_24070, (ia_24084 - 3.0), (ib_24085 + 3.0), K2_24116)); t41691.next();) { Value g_24141 = t41691.now();
{
if (less(get(g_24141, NM(271), SITE(26372)), Value(0.0), 1)) {
continue;
}
Value N8_24142 = ({ const Value t41692[] = {g_24141}; call(G.niche_1019, undefined, t41692, uint32_t(1)); });
if (truthy(N8_24142)) {
{
bool green5_24143 = equal(get(g_24141, NM(478), SITE(26373)), TX(490));
(void)({ double t41695 = ({ Value t41693 = get(g_24141, NM(477), SITE(26374)); (num(t41693) - num(get(N8_24142, NM(295), SITE(26375)))); }); Value t41696 = ({ Value t41694 = get(g_24141, NM(477), SITE(26376)); add(t41694, get(N8_24142, NM(295), SITE(26377))); }); Value t41697 = get(N8_24142, NM(227), SITE(26378)); f2506(Value(t41695), t41696, 0.15, t41697, (green5_24143 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_22055, TZ2_24071, smear_22121, k_22039, PY_22056, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049); });
(void)({ double t41698 = (num(get(g_24141, NM(477), SITE(26379))) - (green5_24143 ? 0.6 : 0.9)); Value t41699 = add(get(g_24141, NM(477), SITE(26380)), Value((green5_24143 ? 0.6 : 0.0))); f2506(Value(t41698), t41699, (green5_24143 ? 0.15 : 0.9), Value((green5_24143 ? 2.15 : 1.95)), (green5_24143 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K2_24116, NM(1573), SITE(26381))), 0.95, PX_22055, TZ2_24071, smear_22121, k_22039, PY_22056, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049); });
(void)({ double t41700 = (num(get(g_24141, NM(477), SITE(26382))) - 0.8); Value t41701 = add(get(g_24141, NM(477), SITE(26383)), Value(0.8)); f2506(Value(t41700), t41701, 2.7, Value(3.3), (green5_24143 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_22055, TZ2_24071, smear_22121, k_22039, PY_22056, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049); });
if (((still13_24117 > 0.3) && less(k_22039->v, Value(6.0), 1))) {
{
Value G22_24144 = ({ const Value t41702[] = {(green5_24143 ? get(K2_24116, NM(653), SITE(26384)) : get(K2_24116, NM(1574), SITE(26385)))}; call(G.strokes_1022, undefined, t41702, uint32_t(1)); }); double z_24145 = (0.38 * num(k_22039->v)); double x02_24146 = ({ Value t41703 = f2571(get(g_24141, NM(477), SITE(26386)), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032); (num(t41703) - ((num(get(G22_24144, NM(4), SITE(26387))) * z_24145) / 2.0)); }); double y03_24147 = ({ double t41704 = f2572(f2504(get(g_24141, NM(477), SITE(26388)), world_22021), Value(TZ2_24071), yh_22052, H0_22049, f3_22040, dz_22032); (t41704 - (2.81 * num(k_22039->v))); });
(void)({ Value t41707 = c2_22019->v; ({ const Value t41706 = ({ const Value t41705[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still13_24117 - 0.3) / 0.7))}; call(G.css2_2554, undefined, t41705, uint32_t(2)); }); set(t41707, NM(289), t41706, SITE(26389)); t41706; }); });
(void)({ const Value t41708 = TX(241); set(c2_22019->v, NM(325), t41708, SITE(26390)); t41708; });
for (Walk t41709(get(G22_24144, NM(117), SITE(26391))); t41709.next();) { const Value t41710 = listOf(t41709.now()); Value ax2_24148 = element(t41710, 0.0); Value ay2_24149 = element(t41710, 1.0); Value bx4_24150 = element(t41710, 2.0); Value by3_24151 = element(t41710, 3.0); Value th2_24152 = element(t41710, 4.0);
{
(void)({ Value t41712 = c2_22019->v; ({ const double t41711 = Jmax(0.6, (num(th2_24152) * z_24145)); set(t41712, NM(290), Value(t41711), SITE(26392)); t41711; }); });
(void)({ const Value t41713 = c2_22019->v; invoke(t41713, NM(119), SITE(26393), nullptr, uint32_t(0)); });
(void)({ const Value t41714 = c2_22019->v; ({ const Value t41715[] = {Value((x02_24146 + (num(ax2_24148) * z_24145))), Value((y03_24147 - (num(ay2_24149) * z_24145)))}; invoke(t41714, NM(326), SITE(26394), t41715, uint32_t(2)); }); });
(void)({ const Value t41716 = c2_22019->v; ({ const Value t41717[] = {Value((x02_24146 + (num(bx4_24150) * z_24145))), Value((y03_24147 - (num(by3_24151) * z_24145)))}; invoke(t41716, NM(276), SITE(26395), t41717, uint32_t(2)); }); });
(void)({ const Value t41718 = c2_22019->v; invoke(t41718, NM(291), SITE(26396), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t41719 = (num(get(g_24141, NM(477), SITE(26397))) - 0.5); Value t41720 = add(get(g_24141, NM(477), SITE(26398)), Value(0.5)); f2506(Value(t41719), t41720, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_22055, TZ2_24071, smear_22121, k_22039, PY_22056, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049); });
if (truthy(get(K2_24116, NM(133), SITE(26399)))) {
(void)({ double t41721 = (num(get(g_24141, NM(477), SITE(26400))) - 0.12); Value t41722 = add(get(g_24141, NM(477), SITE(26401)), Value(0.12)); f2506(Value(t41721), t41722, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_22055, TZ2_24071, smear_22121, k_22039, PY_22056, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049); });
}
}
}
}
}
if (truthy(get(K2_24116, NM(1575), SITE(26402)))) {
{ double n4_24153 = Jmax(1.0, std::ceil(({ double t41724 = (ia_24084 - num(a2_24072)); (t41724 / num(get(K2_24116, NM(1575), SITE(26403)))); })));
for (; less(add(a2_24072, Value(({ double t41725 = n4_24153; (t41725 * num(get(K2_24116, NM(1575), SITE(26404)))); }))), Value(ib_24085), 0); (n4_24153 = (n4_24153 + 1.0))) {
(void)({ Value t41728 = add(a2_24072, Value(({ double t41726 = n4_24153; (t41726 * num(get(K2_24116, NM(1575), SITE(26405)))); }))); Value t41729 = add(add(a2_24072, Value(({ double t41727 = n4_24153; (t41727 * num(get(K2_24116, NM(1575), SITE(26406)))); }))), Value(0.22)); f2506(t41728, t41729, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_22055, TZ2_24071, smear_22121, k_22039, PY_22056, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049); });
} }
}
if (truthy(get(K2_24116, NM(54), SITE(26407)))) {
{ double n4_24154 = Jmax(0.0, std::ceil((({ double t41731 = (ia_24084 - num(a2_24072)); (t41731 / num(get(K2_24116, NM(54), SITE(26408)))); }) - 0.5)));
for (; less(add(add(a2_24072, Value(({ double t41732 = (n4_24154 + 0.5); (t41732 * num(get(K2_24116, NM(54), SITE(26409)))); }))), Value(4.0)), Value(ib_24085), 0); (n4_24154 = (n4_24154 + 1.0))) {
{
Value X_24155 = add(a2_24072, Value(({ double t41733 = (n4_24154 + 0.5); (t41733 * num(get(K2_24116, NM(54), SITE(26410)))); })));
if (less(add(X_24155, Value(40.0)), b_24073, 1)) {
continue;
}
(void)({ Value t41734 = add(X_24155, Value(3.8)); f2506(X_24155, t41734, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_22055, TZ2_24071, smear_22121, k_22039, PY_22056, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049); });
(void)({ Value t41735 = add(X_24155, Value(0.3)); Value t41736 = add(X_24155, Value(3.5)); f2506(t41735, t41736, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_22055, TZ2_24071, smear_22121, k_22039, PY_22056, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049); });
}
} }
}
}
double calm2_24089 = (1.0 / (1.0 + Jpow((num(v_22029->v) / 14.0), 2.0))); double gap3_24090 = 12.0;
(void)({ Value t41739 = c2_22019->v; ({ const Value t41738 = ({ const Value t41737[] = {warm16_24088, Value((0.9 - (0.35 * (1.0 - calm2_24089))))}; call(G.css2_2554, undefined, t41737, uint32_t(2)); }); set(t41739, NM(27), t41738, SITE(26411)); t41738; }); });
(void)({ Value t41742 = c2_22019->v; ({ const Value t41741 = ({ const Value t41740[] = {warm16_24088, Value(((0.16 * calm2_24089) + 0.02))}; call(G.css2_2554, undefined, t41740, uint32_t(2)); }); set(t41742, NM(289), t41741, SITE(26412)); t41741; }); });
{ double X_24156 = (std::ceil((ia_24084 / gap3_24090)) * gap3_24090);
for (; (X_24156 < ib_24085); (void)(X_24156 = (X_24156 + gap3_24090))) {
{
Value x_24157 = f2571(Value(X_24156), Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032); double y_24158 = f2572(Value((num(add(({ const Value t41744 = world_22021; ({ const Value t41745[] = {Value(X_24156)}; invoke(t41744, NM(42), SITE(26413), t41745, uint32_t(1)); }); }), Value(roof6_24087))) - 0.7)), Value(TZ2_24071), yh_22052, H0_22049, f3_22040, dz_22032); double W9_24159 = ({ double t41747 = (gap3_24090 * num(k_22039->v)); Jmin(t41747, ({ double t41746 = ((2.2 * num(k_22039->v)) * 0.5); (t41746 + ((num(smear_22121->v) * num(k_22039->v)) * 2.2)); })); });
(void)({ Value t41749 = c2_22019->v; ({ const double t41748 = (1.0 / (1.0 + ((W9_24159 / ((9.0 * num(k_22039->v)) / 6.0)) * 0.35))); set(t41749, NM(30), Value(t41748), SITE(26414)); t41748; }); });
(void)({ const Value t41750 = c2_22019->v; ({ const Value t41751[] = {Value((num(x_24157) - (W9_24159 / 2.0))), Value(y_24158), Value(W9_24159), Value(1.4)}; invoke(t41750, NM(46), SITE(26415), t41751, uint32_t(4)); }); });
(void)({ const double t41752 = calm2_24089; set(c2_22019->v, NM(30), Value(t41752), SITE(26416)); t41752; });
Value g_24160 = ({ const Value t41753 = c2_22019->v; ({ const Value t41754[] = {x_24157, Value(y_24158), Value(0.0), x_24157, Value(y_24158), Value((5.6 * num(k_22039->v)))}; invoke(t41753, NM(44), SITE(26417), t41754, uint32_t(6)); }); });
(void)({ const Value t41755 = g_24160; ({ const Value t41756[] = {Value(0.0), ({ const Value t41757[] = {warm16_24088, Value(0.2)}; call(G.css2_2554, undefined, t41757, uint32_t(2)); })}; invoke(t41755, NM(45), SITE(26418), t41756, uint32_t(2)); }); });
(void)({ const Value t41758 = g_24160; ({ const Value t41759[] = {Value(1.0), ({ const Value t41760[] = {warm16_24088, Value(0.0)}; call(G.css2_2554, undefined, t41760, uint32_t(2)); })}; invoke(t41758, NM(45), SITE(26419), t41759, uint32_t(2)); }); });
Value old3_24161 = get(c2_22019->v, NM(27), SITE(26420));
(void)({ const Value t41761 = g_24160; set(c2_22019->v, NM(27), t41761, SITE(26421)); t41761; });
(void)({ const Value t41762 = c2_22019->v; ({ const Value t41763[] = {Value((num(x_24157) - (5.6 * num(k_22039->v)))), Value(y_24158), Value((11.2 * num(k_22039->v))), Value(((roof6_24087 - 0.7) * num(k_22039->v)))}; invoke(t41762, NM(46), SITE(26422), t41763, uint32_t(4)); }); });
(void)({ const Value t41764 = old3_24161; set(c2_22019->v, NM(27), t41764, SITE(26423)); t41764; });
}
} }
(void)({ const double t41765 = 1.0; set(c2_22019->v, NM(30), Value(t41765), SITE(26424)); t41765; });
for (Walk t41766(listed({listed({a2_24072, Value(1.0)}), listed({b_24073, Value((-1.0))})})); t41766.next();) { const Value t41767 = listOf(t41766.now()); Value X_24162 = element(t41767, 0.0); Value d_24163 = element(t41767, 1.0);
if ((less(X_24162, X0_22155->v, 1) && less(X_24162, X1_22156->v, 0))) {
{
Value x_24164 = f2571(X_24162, Value(TZ2_24071), carX_22050, s2_22042, f3_22040, dz_22032); double y_24165 = f2572(({ const Value t41768 = world_22021; ({ const Value t41769[] = {X_24162}; invoke(t41768, NM(42), SITE(26425), t41769, uint32_t(1)); }); }), Value(TZ2_24071), yh_22052, H0_22049, f3_22040, dz_22032);
(void)({ Value t41773 = c2_22019->v; ({ const Value t41772 = ({ const Value t41770[] = {({ const Value t41771[] = {get(L5_22077->v, NM(104), SITE(26426)), get(L5_22077->v, NM(49), SITE(26427)), Value(0.45)}; call(G.mixc3_2555, undefined, t41771, uint32_t(3)); })}; call(G.css2_2554, undefined, t41770, uint32_t(1)); }); set(t41773, NM(27), t41772, SITE(26428)); t41772; }); });
(void)({ const Value t41774 = c2_22019->v; ({ const Value t41775[] = {(less(d_24163, Value(0.0), 1) ? Value((num(x_24164) - (0.9 * num(k_22039->v)))) : x_24164), Value((y_24165 - ((roof6_24087 + 1.6) * num(k_22039->v)))), Value((0.9 * num(k_22039->v))), Value(((roof6_24087 + 1.6) * num(k_22039->v)))}; invoke(t41774, NM(46), SITE(26429), t41775, uint32_t(4)); }); });
}
}
}
return undefined;
}
// rope3 86371
Value f2563(Value u_24588, double W9_24589, Value col_24590, double al_24591, Box* c2_22019, double n3_24586, Value xa_24582, Value xb_24583, Box* PX_22055, double z_24463, Box* PY_22056, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Value world_22021, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
(void)({ const Value t43028 = c2_22019->v; invoke(t43028, NM(119), SITE(27193), nullptr, uint32_t(0)); });
{ double i_24592 = 0.0;
for (; (i_24592 <= n3_24586); (i_24592 = (i_24592 + 1.0))) {
{
Value X_24593 = add(xa_24582, Value((({ double t43030 = (num(xb_24583) - num(xa_24582)); (t43030 * i_24592); }) / n3_24586)));
(void)({ const Value t43031 = c2_22019->v; const Value t43032 = element(t43031, (truthy(i_24592) ? TX(257) : TX(258))); ({ const Value t43033[] = {f2571(X_24593, Value(z_24463), carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(add(Value(f2562(X_24593, world_22021)), u_24588), Value(z_24463), yh_22052, H0_22049, f3_22040, dz_22032))}; call(t43032, t43031, t43033, uint32_t(2)); }); });
}
} }
(void)({ Value t43036 = c2_22019->v; ({ const Value t43035 = ({ const Value t43034[] = {col_24590, Value(al_24591)}; call(G.css2_2554, undefined, t43034, uint32_t(2)); }); set(t43036, NM(289), t43035, SITE(27194)); t43035; }); });
(void)({ const double t43037 = W9_24589; set(c2_22019->v, NM(290), Value(t43037), SITE(27195)); t43037; });
(void)({ const Value t43038 = c2_22019->v; invoke(t43038, NM(291), SITE(27196), nullptr, uint32_t(0)); });
return undefined;
}
// heartIn2 88328
Value f2741(Value K2_25432, Value t_25433) { Globals& G = *now_; 
for (Walk t44270(({ const Value t44271[] = {get(K2_25432, NM(500), SITE(28064)), t_25433}; call(G.heartsOf2_2768, undefined, t44271, uint32_t(2)); })); t44270.next();) { Value q2_25434 = t44270.now();
{
double m3_25435 = ({ Value t44273 = get(K2_25432, NM(116), SITE(28065)); (num(t44273) / num(({ Value t44272 = get(q2_25434, NM(493), SITE(28066)); add(t44272, get(K2_25432, NM(587), SITE(28067))); }))); }); Value X_25436 = ({ const Value t44274 = K2_25432; ({ const Value t44275[] = {get(q2_25434, NM(103), SITE(28068)), get(q2_25434, NM(493), SITE(28069))}; invoke(t44274, NM(592), SITE(28070), t44275, uint32_t(2)); }); });
if ((equal(get(q2_25434, NM(478), SITE(28076)), TX(2073)) ? (std::fabs(({ Value t44276 = get(q2_25434, NM(103), SITE(28071)); (num(t44276) - num(get(K2_25432, NM(103), SITE(28072)))); })) < 1100.0) : (less(X_25436, add(get(K2_25432, NM(595), SITE(28073)), Value((40.0 * m3_25435))), 0) && less(X_25436, Value((num(get(get(K2_25432, NM(476), SITE(28074)), NM(7), SITE(28075))) - (170.0 * m3_25435))), 1)))) {
(void)({ const Value t44280 = ({ const Value t44279 = ({ Value t44277 = G.sights4_2709; element(t44277, get(q2_25434, NM(478), SITE(28077))); }); truthy(t44279) ? t44279 : ({ Value t44278 = get(G.view2_1358, NM(1477), SITE(28078)); element(t44278, get(q2_25434, NM(478), SITE(28079))); }); }); ({ const Value t44281[] = {K2_25432, q2_25434, made(SHAPE(502), {X_25436, add(({ const Value t44282 = K2_25432; ({ const Value t44283[] = {({ const Value t44284 = get(K2_25432, NM(104), SITE(28080)); ({ const Value t44285[] = {add(get(q2_25434, NM(103), SITE(28081)), Value(4.0)), get(q2_25434, NM(493), SITE(28082))}; invoke(t44284, NM(81), SITE(28083), t44285, uint32_t(2)); }); }), get(q2_25434, NM(493), SITE(28084))}; invoke(t44282, NM(593), SITE(28085), t44283, uint32_t(2)); }); }), Value(2.0)), Value(m3_25435), ({ const Value t44286[] = {K2_25432}; call(G.near_1192, undefined, t44286, uint32_t(1)); }), get(K2_25432, NM(190), SITE(28086)), ({ const Value t44287 = K2_25432; ({ const Value t44288[] = {get(K2_25432, NM(640), SITE(28087))}; invoke(t44287, NM(555), SITE(28088), t44288, uint32_t(1)); }); }), Value(function(w2742, "r", 1, {K2_25432, q2_25434}, 2)), Value(function(w2743, "lit", 0, {K2_25432}, 2))})}; call(t44280, undefined, t44281, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 88339
Value w2747(const Call& c) { (void)c;     Value l_25453 = c[0]; 
return Value(equal(l_25453, TX(2078)));
}
// function 96811
Value w2936(const Call& c) { (void)c;     Value a2_26784 = c[0]; Value b_26785 = c[1]; 
return Value(({ Value t47180 = lengthOf(b_26785, SITE(29776)); (num(t47180) - num(lengthOf(a2_26784, SITE(29777)))); }));
}
// function 97952
Value w2985(const Call& c) { (void)c;   const Value cl_27108 = c.fn->held_()[0];  Value e_27115 = c[0]; 
return ({ const Value t47843[] = {({ const Value t47844 = cl_27108; ({ const Value t47845[] = {e_27115, add(e_27115, Value(2.0))}; invoke(t47844, NM(74), SITE(30220), t47845, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(30219)), undefined, t47843, uint32_t(2)); });
}
// tower3 101002
Value f3084(Value K2_27791, Value x_27792, Value y_27793, double w_27794, Value h4_27795, Value o_27796) { Globals& G = *now_; 
const Value t49235 = K2_27791; needObject(t49235); Value c2_27797 = get(t49235, NM(186), SITE(31082)); Value L5_27798 = get(t49235, NM(207), SITE(31083)); Value css12_27799 = get(t49235, NM(555), SITE(31084)); Value mixc18_27800 = get(t49235, NM(556), SITE(31085)); double air_27802 = ({ double t49239 = (num(({ const Value t49236 = K2_27791; ({ const Value t49237[] = {get(o_27796, NM(493), SITE(31086))}; invoke(t49236, NM(589), SITE(31087), t49237, uint32_t(1)); }); })) * 0.82); (t49239 + (0.1 * num(({ const Value t49238[] = {get(o_27796, NM(493), SITE(31088)), Value(1500.0), Value(8000.0)}; call(G.ease_267, undefined, t49238, uint32_t(3)); })))); }); double n3_27804 = (less(h4_27795, Value(26.0), 1) ? 26.0 : 16.0); Value l_27805 = Value(array()); Value sh4_27806 = ({ const Value t49240[] = {Value(2.2), Value(5.0), f3085(1.0, MISSING, o_27796)}; call(G.mix3_265, undefined, t49240, uint32_t(3)); }); double lean6_27807 = ((num(f3085(2.0, MISSING, o_27796)) - 0.5) * 0.3); double step5_27808 = (less(f3085(3.0, MISSING, o_27796), Value(0.5), 0) ? (0.3 + (0.3 * num(f3085(4.0, MISSING, o_27796)))) : 0.0);
{ double i_27816 = 0.0;
for (; (i_27816 <= n3_27804); (i_27816 = (i_27816 + 1.0))) {
{
double a2_27817 = ((-1.0) + ((2.0 * i_27816) / n3_27804));
double v_27818 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_27817), num(sh4_27806)))), 0.62);
if (truthy(({ const double t49242 = step5_27808; !truthy(t49242) ? Value(t49242) : Value(((a2_27817 * (less(f3085(5.0, MISSING, o_27796), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_27818 = (v_27818 * (1.0 - step5_27808)));
}
(void)({ const Value t49243 = l_27805; ({ const Value t49244[] = {listed({add(x_27792, Value((((a2_27817 + ((lean6_27807 * v_27818) * 0.5)) * w_27794) / 2.0))), Value(({ double t49246 = (num(y_27793) - ({ double t49245 = (num(h4_27795) * v_27818); (t49245 * (1.0 + (0.07 * (num(f3085(10.0, i_27816, o_27796)) - 0.5)))); })); (t49246 - (truthy(double(i32(i_27816) & i32(1.0))) ? Jmin(1.8, (num(h4_27795) * 0.03)) : 0.0)); }))})}; invoke(t49243, NM(2), SITE(31089), t49244, uint32_t(1)); }); });
}
} }

(void)f3087(c2_27797, l_27805);
Value leaf4_27810 = f3086(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc18_27800, L5_27798, air_27802);
(void)({ const Value t49248 = ({ const Value t49247[] = {leaf4_27810}; call(css12_27799, undefined, t49247, uint32_t(1)); }); set(c2_27797, NM(27), t49248, SITE(31090)); t49248; });
(void)({ const Value t49249 = c2_27797; invoke(t49249, NM(204), SITE(31091), nullptr, uint32_t(0)); });
if (less(h4_27795, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t49250 = c2_27797; invoke(t49250, NM(35), SITE(31092), nullptr, uint32_t(0)); });
(void)f3087(c2_27797, l_27805);
(void)({ const Value t49251 = c2_27797; invoke(t49251, NM(121), SITE(31093), nullptr, uint32_t(0)); });
(void)({ const Value t49252 = c2_27797; invoke(t49252, NM(119), SITE(31094), nullptr, uint32_t(0)); });
Value m3_27811 = ({ const Value t49253[] = {Value(Jround((w_27794 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_264, undefined, t49253, uint32_t(3)); });
{ double i_27821 = 0.0;
for (; less(Value(i_27821), m3_27811, 0); (i_27821 = (i_27821 + 1.0))) {
{
double a2_27822 = ((-0.86) + ((1.72 * ({ double t49255 = (i_27821 + 0.5); (t49255 + (0.5 * (num(f3085(20.0, i_27821, o_27796)) - 0.5))); })) / num(m3_27811))); double top3_27823 = ((0.8 - ((0.34 * a2_27822) * a2_27822)) - (0.22 * num(f3085(21.0, i_27821, o_27796)))); double bot_27824 = (0.1 + (0.3 * num(f3085(22.0, i_27821, o_27796)))); double b_27825 = (w_27794 * (0.045 + (0.05 * num(f3085(23.0, i_27821, o_27796))))); Value X_27826 = add(x_27792, Value((((a2_27822 + (lean6_27807 * 0.3)) * w_27794) / 2.0)));
if (less(f3085(24.0, i_27821, o_27796), Value(0.2), 0)) {
continue;
}
(void)({ const Value t49256 = c2_27797; ({ const Value t49257[] = {Value((num(X_27826) - (b_27825 * 0.7))), Value((num(y_27793) - (num(h4_27795) * top3_27823)))}; invoke(t49256, NM(326), SITE(31095), t49257, uint32_t(2)); }); });
(void)({ const Value t49258 = c2_27797; ({ const Value t49259[] = {add(X_27826, Value((b_27825 * 0.4))), Value((num(y_27793) - (num(h4_27795) * (top3_27823 + 0.06))))}; invoke(t49258, NM(276), SITE(31096), t49259, uint32_t(2)); }); });
(void)({ const Value t49260 = c2_27797; ({ const Value t49261[] = {add(X_27826, Value(b_27825)), Value((num(y_27793) - (num(h4_27795) * num(({ const Value t49262[] = {Value(top3_27823), Value(bot_27824), Value(0.35)}; call(G.mix3_265, undefined, t49262, uint32_t(3)); })))))}; invoke(t49260, NM(276), SITE(31097), t49261, uint32_t(2)); }); });
(void)({ const Value t49263 = c2_27797; ({ const Value t49264[] = {add(X_27826, Value((b_27825 * 0.7))), Value((num(y_27793) - (num(h4_27795) * num(({ const Value t49265[] = {Value(top3_27823), Value(bot_27824), Value(0.6)}; call(G.mix3_265, undefined, t49265, uint32_t(3)); })))))}; invoke(t49263, NM(276), SITE(31098), t49264, uint32_t(2)); }); });
(void)({ const Value t49266 = c2_27797; ({ const Value t49267[] = {add(X_27826, Value((b_27825 * 0.9))), Value((num(y_27793) - (num(h4_27795) * bot_27824)))}; invoke(t49266, NM(276), SITE(31099), t49267, uint32_t(2)); }); });
(void)({ const Value t49268 = c2_27797; ({ const Value t49269[] = {Value((num(X_27826) - (b_27825 * 0.5))), Value((num(y_27793) - (num(h4_27795) * (bot_27824 - 0.03))))}; invoke(t49268, NM(276), SITE(31100), t49269, uint32_t(2)); }); });
(void)({ const Value t49270 = c2_27797; ({ const Value t49271[] = {Value((num(X_27826) - (b_27825 * 1.1))), Value((num(y_27793) - (num(h4_27795) * num(({ const Value t49272[] = {Value(top3_27823), Value(bot_27824), Value(0.7)}; call(G.mix3_265, undefined, t49272, uint32_t(3)); })))))}; invoke(t49270, NM(276), SITE(31101), t49271, uint32_t(2)); }); });
(void)({ const Value t49273 = c2_27797; ({ const Value t49274[] = {Value((num(X_27826) - (b_27825 * 0.5))), Value((num(y_27793) - (num(h4_27795) * num(({ const Value t49275[] = {Value(top3_27823), Value(bot_27824), Value(0.3)}; call(G.mix3_265, undefined, t49275, uint32_t(3)); })))))}; invoke(t49273, NM(276), SITE(31102), t49274, uint32_t(2)); }); });
(void)({ const Value t49276 = c2_27797; invoke(t49276, NM(277), SITE(31103), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t49278 = ({ const Value t49277[] = {f3086(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc18_27800, L5_27798, air_27802), Value(0.92)}; call(css12_27799, undefined, t49277, uint32_t(2)); }); set(c2_27797, NM(27), t49278, SITE(31104)); t49278; });
(void)({ const Value t49279 = c2_27797; invoke(t49279, NM(204), SITE(31105), nullptr, uint32_t(0)); });
if (less(h4_27795, Value(16.0), 1)) {
{
(void)({ const Value t49281 = ({ const Value t49280[] = {f3086(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc18_27800, L5_27798, air_27802), Value(0.5)}; call(css12_27799, undefined, t49280, uint32_t(2)); }); set(c2_27797, NM(289), t49281, SITE(31106)); t49281; });
(void)({ const double t49282 = 0.7; set(c2_27797, NM(290), Value(t49282), SITE(31107)); t49282; });
(void)({ const Value t49283 = c2_27797; invoke(t49283, NM(291), SITE(31108), nullptr, uint32_t(0)); });
}
}
if (less(h4_27795, Value(16.0), 1)) {
{
(void)({ const Value t49284 = c2_27797; invoke(t49284, NM(119), SITE(31109), nullptr, uint32_t(0)); });
{ double i_27827 = 0.0;
for (; ({ double t49286 = i_27827; (t49286 < (num(m3_27811) * 3.0)); }); (i_27827 = (i_27827 + 1.0))) {
{
Value X_27828 = add(x_27792, Value(((((-0.9) + (1.8 * num(f3085(30.0, i_27827, o_27796)))) * w_27794) / 2.0))); double y02_27829 = (num(y_27793) - (num(h4_27795) * (0.2 + (0.55 * num(f3085(31.0, i_27827, o_27796))))));
(void)({ const Value t49287 = c2_27797; ({ const Value t49288[] = {X_27828, Value(y02_27829)}; invoke(t49287, NM(326), SITE(31110), t49288, uint32_t(2)); }); });
(void)({ const Value t49289 = c2_27797; ({ const Value t49290[] = {add(X_27828, Value(((num(f3085(32.0, i_27827, o_27796)) - 0.5) * 2.0))), Value((y02_27829 + (num(h4_27795) * (0.08 + (0.16 * num(f3085(33.0, i_27827, o_27796)))))))}; invoke(t49289, NM(276), SITE(31111), t49290, uint32_t(2)); }); });
}
} }
(void)({ const Value t49292 = ({ const Value t49291[] = {f3086(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc18_27800, L5_27798, air_27802), Value(0.45)}; call(css12_27799, undefined, t49291, uint32_t(2)); }); set(c2_27797, NM(289), t49292, SITE(31112)); t49292; });
(void)({ const double t49293 = 0.8; set(c2_27797, NM(290), Value(t49293), SITE(31113)); t49293; });
(void)({ const Value t49294 = c2_27797; invoke(t49294, NM(291), SITE(31114), nullptr, uint32_t(0)); });
}
}
double hard_27812 = ({ double t49295 = (0.2 + (0.5 * num(get(L5_27798, NM(575), SITE(31115))))); (t49295 * (0.35 + (0.65 * num(get(L5_27798, NM(576), SITE(31116)))))); });
(void)({ const Value t49296[] = {get(o_27796, NM(575), SITE(31117)), Value(function(w3089, "", 2, {c2_27797, x_27792, Value(w_27794), y_27793, h4_27795, css12_27799, mixc18_27800, L5_27798, Value(hard_27812), Value(air_27802)}, 2))}; call(G.halves_1154, undefined, t49296, uint32_t(2)); });
(void)({ const Value t49297 = c2_27797; invoke(t49297, NM(119), SITE(31118), nullptr, uint32_t(0)); });
{ double i_27832 = 0.0;
for (; (i_27832 <= 12.0); (i_27832 = (i_27832 + 1.0))) {
(void)({ const Value t49299 = c2_27797; ({ const Value t49300[] = {Value(({ double t49301 = (num(x_27792) - (w_27794 * 0.6)); (t49301 + (((w_27794 * 1.2) * i_27832) / 12.0)); })), Value((num(y_27793) - (num(h4_27795) * (0.09 + (0.07 * num(f3085(40.0, i_27832, o_27796)))))))}; invoke(t49299, NM(276), SITE(31119), t49300, uint32_t(2)); }); });
} }
(void)({ const Value t49302 = c2_27797; ({ const Value t49303[] = {add(x_27792, Value(w_27794)), add(y_27793, Value(3.0))}; invoke(t49302, NM(276), SITE(31120), t49303, uint32_t(2)); }); });
(void)({ const Value t49304 = c2_27797; ({ const Value t49305[] = {Value((num(x_27792) - w_27794)), add(y_27793, Value(3.0))}; invoke(t49304, NM(276), SITE(31121), t49305, uint32_t(2)); }); });
(void)({ const Value t49306 = c2_27797; invoke(t49306, NM(277), SITE(31122), nullptr, uint32_t(0)); });
(void)({ const Value t49308 = ({ const Value t49307[] = {f3086((truthy(get(o_27796, NM(724), SITE(31123))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc18_27800, L5_27798, air_27802)}; call(css12_27799, undefined, t49307, uint32_t(1)); }); set(c2_27797, NM(27), t49308, SITE(31124)); t49308; });
(void)({ const Value t49309 = c2_27797; invoke(t49309, NM(204), SITE(31125), nullptr, uint32_t(0)); });
(void)({ const Value t49310 = c2_27797; invoke(t49310, NM(40), SITE(31126), nullptr, uint32_t(0)); });
(void)({ const Value t49311 = c2_27797; invoke(t49311, NM(119), SITE(31127), nullptr, uint32_t(0)); });
(void)({ const Value t49312 = l_27805; ({ const Value t49313[] = {Value(function(w3090, "", 2, {c2_27797}, 2))}; invoke(t49312, NM(21), SITE(31128), t49313, uint32_t(1)); }); });
(void)({ const Value t49316 = ({ const Value t49314[] = {({ const Value t49315[] = {get(K2_27791, NM(49), SITE(31129)), get(L5_27798, NM(579), SITE(31130)), Value(air_27802)}; call(mixc18_27800, undefined, t49315, uint32_t(3)); }), Value(0.6)}; call(css12_27799, undefined, t49314, uint32_t(2)); }); set(c2_27797, NM(289), t49316, SITE(31131)); t49316; });
(void)({ const double t49317 = 0.9; set(c2_27797, NM(290), Value(t49317), SITE(31132)); t49317; });
(void)({ const Value t49318 = c2_27797; invoke(t49318, NM(291), SITE(31133), nullptr, uint32_t(0)); });
return undefined;
}
// function 101057
Value w3089(const Call& c) { (void)c;   const Value c2_27797 = c.fn->held_()[0]; const Value x_27792 = c.fn->held_()[1]; const double w_27794 = num(c.fn->held_()[2]); const Value y_27793 = c.fn->held_()[3]; const Value h4_27795 = c.fn->held_()[4]; const Value css12_27799 = c.fn->held_()[5]; const Value mixc18_27800 = c.fn->held_()[6]; const Value L5_27798 = c.fn->held_()[7]; const double hard_27812 = num(c.fn->held_()[8]); const double air_27802 = num(c.fn->held_()[9]);  Value d_27830 = c[0]; Value share9_27831 = c[1]; 
(void)({ const Value t49331 = c2_27797; invoke(t49331, NM(119), SITE(31142), nullptr, uint32_t(0)); });
(void)({ const Value t49332 = c2_27797; ({ const Value t49333[] = {Value((num(x_27792) - ((num(d_27830) * w_27794) * 0.02))), Value((num(y_27793) - (num(h4_27795) * 1.1)))}; invoke(t49332, NM(326), SITE(31143), t49333, uint32_t(2)); }); });
(void)({ const Value t49334 = c2_27797; ({ const Value t49335[] = {Value((num(x_27792) - ((num(d_27830) * w_27794) * 0.1))), Value((num(y_27793) - (num(h4_27795) * 0.6)))}; invoke(t49334, NM(276), SITE(31144), t49335, uint32_t(2)); }); });
(void)({ const Value t49336 = c2_27797; ({ const Value t49337[] = {Value((num(x_27792) - ((num(d_27830) * w_27794) * 0.04))), Value((num(y_27793) - (num(h4_27795) * 0.3)))}; invoke(t49336, NM(276), SITE(31145), t49337, uint32_t(2)); }); });
(void)({ const Value t49338 = c2_27797; ({ const Value t49339[] = {Value((num(x_27792) - ((num(d_27830) * w_27794) * 0.12))), add(y_27793, Value(2.0))}; invoke(t49338, NM(276), SITE(31146), t49339, uint32_t(2)); }); });
(void)({ const Value t49340 = c2_27797; ({ const Value t49341[] = {Value((num(x_27792) - (num(d_27830) * w_27794))), add(y_27793, Value(2.0))}; invoke(t49340, NM(276), SITE(31147), t49341, uint32_t(2)); }); });
(void)({ const Value t49342 = c2_27797; ({ const Value t49343[] = {Value((num(x_27792) - (num(d_27830) * w_27794))), Value((num(y_27793) - (num(h4_27795) * 1.1)))}; invoke(t49342, NM(276), SITE(31148), t49343, uint32_t(2)); }); });
(void)({ const Value t49344 = c2_27797; invoke(t49344, NM(277), SITE(31149), nullptr, uint32_t(0)); });
(void)({ const Value t49347 = ({ const Value t49345[] = {({ const Value t49346[] = {f3086(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc18_27800, L5_27798, air_27802), get(L5_27798, NM(104), SITE(31150)), Value(0.2)}; call(mixc18_27800, undefined, t49346, uint32_t(3)); }), Value((hard_27812 * num(share9_27831)))}; call(css12_27799, undefined, t49345, uint32_t(2)); }); set(c2_27797, NM(27), t49347, SITE(31151)); t49347; });
(void)({ const Value t49348 = c2_27797; invoke(t49348, NM(204), SITE(31152), nullptr, uint32_t(0)); });
return undefined;
}
// function 109466
Value w3267(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_29460 = c.fn->held_()[0]; const Value css12_29461 = c.fn->held_()[1]; const Value mixc18_29462 = c.fn->held_()[2];  Value l_29506 = c[0]; Value k_29507 = c[1]; 
if (!truthy(lengthOf(l_29506, SITE(33111)))) {
return undefined;
}
(void)({ const Value t52949 = c2_29460; invoke(t52949, NM(119), SITE(33112), nullptr, uint32_t(0)); });
{ double e_29508 = 0.0;
for (; ({ double t52951 = e_29508; less(Value(t52951), lengthOf(l_29506, SITE(33113)), 0); }); (void)(e_29508 = (e_29508 + 2.0))) {
(void)({ const Value t52952 = c2_29460; ({ const Value t52953[] = {element(l_29506, e_29508), element(l_29506, (e_29508 + 1.0)), Value(1.1), Value(1.1)}; invoke(t52952, NM(120), SITE(33114), t52953, uint32_t(4)); }); });
} }
(void)({ const Value t52956 = ({ const Value t52954[] = {({ const Value t52955[] = {G.WARM18_3411, G.WHITE17_3410, Value(0.2)}; call(mixc18_29462, undefined, t52955, uint32_t(3)); }), Value(((0.85 * num(add(k_29507, Value(1.0)))) / 3.0))}; call(css12_29461, undefined, t52954, uint32_t(2)); }); set(c2_29460, NM(27), t52956, SITE(33115)); t52956; });
(void)({ const Value t52957 = c2_29460; invoke(t52957, NM(204), SITE(33116), nullptr, uint32_t(0)); });
return undefined;
}
// blackwater 111714
Value f3320(Value K2_29979, Value n3_29980, Value z_29981, Value i0_29982, Value N8_29983, Value dx_29984) { Globals& G = *now_; 
const Value t53878 = K2_29979; needObject(t53878); Value c2_29985 = get(t53878, NM(186), SITE(33690)); Value css12_29986 = get(t53878, NM(555), SITE(33691)); Value mixc18_29987 = get(t53878, NM(556), SITE(33692)); Value L5_29988 = get(t53878, NM(207), SITE(33693)); Value world_29989 = get(t53878, NM(500), SITE(33694)); Value PX_29990 = get(t53878, NM(592), SITE(33695)); Value PY_29991 = get(t53878, NM(593), SITE(33696)); Value land2_29992 = get(t53878, NM(104), SITE(33697)); Value f3_29993 = get(t53878, NM(116), SITE(33698)); Value dz_29994 = get(t53878, NM(587), SITE(33699)); Value G22_29995 = element(G.WET_3515, z_29981); double m3_29996 = (num(f3_29993) / num(add(z_29981, dz_29994))); double a2_29997 = (std::floor(((num(i0_29982) * num(dx_29984)) / num(G22_29995))) - 1.0); double b_29998 = (std::ceil(((num(add(i0_29982, N8_29983)) * num(dx_29984)) / num(G22_29995))) + 1.0); Value water5_29999 = ({ const Value t53879[] = {({ const Value t53880[] = {({ const Value t53881 = L5_29988; ({ const Value t53882[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t53881, NM(193), SITE(33700), t53882, uint32_t(1)); }); }), (truthy(get(L5_29988, NM(602), SITE(33704))) ? ({ const Value t53883[] = {get(L5_29988, NM(579), SITE(33701)), get(L5_29988, NM(13), SITE(33702)), Value(0.3)}; call(mixc18_29987, undefined, t53883, uint32_t(3)); }) : get(L5_29988, NM(579), SITE(33703))), Value(0.3)}; call(mixc18_29987, undefined, t53880, uint32_t(3)); }), get(L5_29988, NM(104), SITE(33705)), Value(0.2)}; call(mixc18_29987, undefined, t53879, uint32_t(3)); }); Value weed_30000 = ({ const Value t53884 = K2_29979; ({ const Value t53885[] = {z_29981, ({ const Value t53886 = L5_29988; ({ const Value t53887[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t53886, NM(193), SITE(33706), t53887, uint32_t(1)); }); })}; invoke(t53884, NM(372), SITE(33707), t53885, uint32_t(2)); }); }); double deep4_30001 = ({ Value t53890 = ({ const Value t53888[] = {Value(0.0), Value((num(z_29981) * 0.7))}; call(PY_29991, undefined, t53888, uint32_t(2)); }); (num(t53890) - num(({ const Value t53889[] = {Value(0.0), z_29981}; call(PY_29991, undefined, t53889, uint32_t(2)); }))); }); Value l_30002 = Value(array());
if (equal(z_29981, Value(68.0))) {
{
(void)f3318(K2_29979, water5_29999, weed_30000);
return undefined;
}
}
{ Box* i_30003 = box(Value(a2_29997));
for (bool t53891 = false;; t53891 = true) { if (t53891) { i_30003 = box(i_30003->v); (i_30003->v = Value((num(i_30003->v) + 1.0)));
 } if (!less(i_30003->v, Value(b_29998), 2)) break;
{

if (less(f3321(0.0, world_29989, n3_29980, i_30003), Value(0.84), 1)) {
continue;
}
double X_30005 = (num(({ Value t53892 = i_30003->v; add(t53892, f3321(1.0, world_29989, n3_29980, i_30003)); })) * num(G22_29995));
if (less(({ const Value t53893[] = {K2_29979, Value(X_30005), TX(2248)}; call(G.share6_3514, undefined, t53893, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_30006 = ((num(G22_29995) * (0.4 + (0.4 * num(f3321(2.0, world_29989, n3_29980, i_30003))))) * m3_29996);
if ((({ Value t53894 = f3322((-1.0), land2_29992, n3_29980, f3_29993, X_30005, w_30006, m3_29996, dx_29984); Value t53895 = f3322(0.0, land2_29992, n3_29980, f3_29993, X_30005, w_30006, m3_29996, dx_29984); Jmin(Jmin(num(t53894), num(t53895)), num(f3322(1.0, land2_29992, n3_29980, f3_29993, X_30005, w_30006, m3_29996, dx_29984))); }) < 1.0)) {
continue;
}
Value y_30008 = ({ const Value t53896[] = {f3322(0.0, land2_29992, n3_29980, f3_29993, X_30005, w_30006, m3_29996, dx_29984), z_29981}; call(PY_29991, undefined, t53896, uint32_t(2)); });
(void)({ const Value t53897 = l_30002; ({ const Value t53898[] = {listed({({ const Value t53899[] = {Value(X_30005), z_29981}; call(PX_29990, undefined, t53899, uint32_t(2)); }), add(y_30008, Value((deep4_30001 * (0.1 + (0.4 * num(f3321(3.0, world_29989, n3_29980, i_30003))))))), Value(w_30006), Value(Jmax(1.0, Jmin((deep4_30001 * 0.3), (w_30006 * 0.13)))), i_30003->v})}; invoke(t53897, NM(2), SITE(33708), t53898, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_30002, SITE(33709)))) {
return undefined;
}
(void)({ const Value t53900 = c2_29985; invoke(t53900, NM(119), SITE(33710), nullptr, uint32_t(0)); });
for (Walk t53901(l_30002); t53901.next();) { const Value t53902 = listOf(t53901.now()); Value x_30011 = element(t53902, 0.0); Value y_30012 = element(t53902, 1.0); Value w_30013 = element(t53902, 2.0); Value h4_30014 = element(t53902, 3.0);
{
(void)({ const Value t53903 = c2_29985; ({ const Value t53904[] = {add(x_30011, Value((num(w_30013) * 1.05))), y_30012}; invoke(t53903, NM(326), SITE(33711), t53904, uint32_t(2)); }); });
(void)({ const Value t53905 = c2_29985; ({ const Value t53906[] = {x_30011, Value((num(y_30012) - (num(h4_30014) * 0.1))), Value((num(w_30013) * 1.05)), Value((num(h4_30014) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53905, NM(324), SITE(33712), t53906, uint32_t(7)); }); });
}
}
(void)({ const Value t53908 = ({ const Value t53907[] = {weed_30000}; call(css12_29986, undefined, t53907, uint32_t(1)); }); set(c2_29985, NM(27), t53908, SITE(33713)); t53908; });
(void)({ const Value t53909 = c2_29985; invoke(t53909, NM(204), SITE(33714), nullptr, uint32_t(0)); });
(void)({ const Value t53910 = c2_29985; invoke(t53910, NM(119), SITE(33715), nullptr, uint32_t(0)); });
for (Walk t53911(l_30002); t53911.next();) { const Value t53912 = listOf(t53911.now()); Value x_30015 = element(t53912, 0.0); Value y_30016 = element(t53912, 1.0); Value w_30017 = element(t53912, 2.0); Value h4_30018 = element(t53912, 3.0); Value i_30019 = element(t53912, 4.0);
{
(void)({ const Value t53913 = c2_29985; ({ const Value t53914[] = {add(x_30015, w_30017), y_30016}; invoke(t53913, NM(326), SITE(33716), t53914, uint32_t(2)); }); });
(void)({ const Value t53915 = c2_29985; ({ const Value t53916[] = {x_30015, y_30016, w_30017, h4_30018, Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53915, NM(324), SITE(33717), t53916, uint32_t(7)); }); });
(void)({ const Value t53917 = c2_29985; ({ const Value t53918[] = {({ Value t53920 = add(x_30015, Value((num(w_30017) * (0.4 - num(({ const Value t53919[] = {i_30019, Value(3.0)}; call(G.hash_268, undefined, t53919, uint32_t(2)); })))))); add(t53920, Value((num(w_30017) * 0.6))); }), add(y_30016, Value((num(h4_30018) * 0.4)))}; invoke(t53917, NM(326), SITE(33718), t53918, uint32_t(2)); }); });
(void)({ const Value t53921 = c2_29985; ({ const Value t53922[] = {add(x_30015, Value((num(w_30017) * (0.4 - num(({ const Value t53923[] = {i_30019, Value(3.0)}; call(G.hash_268, undefined, t53923, uint32_t(2)); })))))), add(y_30016, Value((num(h4_30018) * 0.4))), Value((num(w_30017) * 0.6)), Value((num(h4_30018) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53921, NM(324), SITE(33719), t53922, uint32_t(7)); }); });
}
}
(void)({ const Value t53925 = ({ const Value t53924[] = {water5_29999}; call(css12_29986, undefined, t53924, uint32_t(1)); }); set(c2_29985, NM(27), t53925, SITE(33720)); t53925; });
(void)({ const Value t53926 = c2_29985; invoke(t53926, NM(204), SITE(33721), nullptr, uint32_t(0)); });
if (less(get(L5_29988, NM(576), SITE(33722)), Value(0.05), 1)) {
{
(void)({ const Value t53927 = c2_29985; invoke(t53927, NM(119), SITE(33723), nullptr, uint32_t(0)); });
for (Walk t53928(l_30002); t53928.next();) { const Value t53929 = listOf(t53928.now()); Value x_30020 = element(t53929, 0.0); Value y_30021 = element(t53929, 1.0); Value w_30022 = element(t53929, 2.0); Value h4_30023 = element(t53929, 3.0); Value i_30024 = element(t53929, 4.0);
{ double e_30025 = 0.0;
for (; (e_30025 < 3.0); (e_30025 = (e_30025 + 1.0))) {
{
Value u_30026 = add(x_30020, Value(({ double t53932 = (num(w_30022) * 1.5); (t53932 * (num(({ const Value t53931[] = {i_30024, Value(e_30025), Value(5.0)}; call(G.hash_268, undefined, t53931, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t53933 = c2_29985; ({ const Value t53934[] = {u_30026, Value((num(y_30021) - (num(h4_30023) * 0.5))), Value((num(w_30022) * (0.12 + (0.2 * num(({ const Value t53935[] = {i_30024, Value(e_30025), Value(6.0)}; call(G.hash_268, undefined, t53935, uint32_t(3)); })))))), Value(0.8)}; invoke(t53933, NM(120), SITE(33724), t53934, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t53938 = ({ const Value t53936[] = {({ const Value t53937[] = {get(L5_29988, NM(579), SITE(33725)), G.WHITE18_3476, Value(0.3)}; call(mixc18_29987, undefined, t53937, uint32_t(3)); }), Value((0.26 * num(get(L5_29988, NM(576), SITE(33726)))))}; call(css12_29986, undefined, t53936, uint32_t(2)); }); set(c2_29985, NM(27), t53938, SITE(33727)); t53938; });
(void)({ const Value t53939 = c2_29985; invoke(t53939, NM(204), SITE(33728), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flush2 111807
Value f3330(Box* l_30091, Value run9_30090, Box* what_30092) { 
if (less(lengthOf(l_30091->v, SITE(33835)), Value(1.0), 1)) {
(void)({ const Value t54129 = run9_30090; ({ const Value t54130[] = {listed({what_30092->v, l_30091->v})}; invoke(t54129, NM(2), SITE(33836), t54130, uint32_t(1)); }); });
}
(void)(l_30091->v = Value(array()));
return undefined;
}
// rider6 112174
Value f3358(Value K2_30369, Value X_30370, Value z_30371, Value seed2_30372, double dir_30373, double w_30374, Value T6_30375, bool crouch_30376) { Globals& G = *now_; 
const Value t54796 = listOf(({ const Value t54795[] = {K2_30369, X_30370, z_30371}; call(G.foot4_3225, undefined, t54795, uint32_t(3)); })); Value x_30377 = element(t54796, 0.0); Value y_30378 = element(t54796, 1.0); Value m3_30379 = element(t54796, 2.0); Value P15_30380 = ({ const Value t54797[] = {K2_30369, x_30377, Value((num(y_30378) - (crouch_30376 ? ((0.06 * std::sin((w_30374 * 2.0))) * num(m3_30379)) : 0.0))), m3_30379, ({ const Value t54798 = get(T6_30375, NM(49), SITE(34108)); truthy(t54798) ? t54798 : get(T6_30375, NM(190), SITE(34109)); }), Value(dir_30373)}; call(G.pen5_3174, undefined, t54797, uint32_t(6)); }); Value f3_30381 = ({ const Value t54799 = get(T6_30375, NM(559), SITE(34110)); truthy(t54799) ? t54799 : get(T6_30375, NM(204), SITE(34111)); }); Value q2_30382 = ({ Value t54800 = G.LOUD_3518; element(t54800, Jmod(double(i32(num(seed2_30372)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54801 = K2_30369; ({ const Value t54802[] = {TX(1431), X_30370, z_30371, made(SHAPE(539), {Value(dir_30373), Value(w_30374), Value(0.0), ({ Value t54803 = listed({TX(2276), TX(1433), TX(2277), TX(2278)}); element(t54803, Jmod(double(i32(num(seed2_30372)) & i32(1023.0)), 4.0)); }), TX(2279), add(Value((num(get(K2_30369, NM(502), SITE(34112))) * 2.0)), seed2_30372)})}; invoke(t54801, NM(1152), SITE(34113), t54802, uint32_t(4)); }); });
(void)({ const Value t54804 = P15_30380; ({ const Value t54805[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t54806[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_30381, undefined, t54806, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_30379))))}; invoke(t54804, NM(210), SITE(34114), t54805, uint32_t(3)); }); });
(void)({ const Value t54807 = P15_30380; ({ const Value t54808[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t54809[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30381, undefined, t54809, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_30379))))}; invoke(t54807, NM(210), SITE(34115), t54808, uint32_t(3)); }); });
(void)({ const Value t54810 = P15_30380; ({ const Value t54811[] = {(crouch_30376 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t54812[] = {q2_30382}; call(f3_30381, undefined, t54812, uint32_t(1)); })}; invoke(t54810, NM(562), SITE(34116), t54811, uint32_t(2)); }); });
const Value t54813 = listOf((crouch_30376 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_30383 = element(t54813, 0.0); Value b_30384 = element(t54813, 1.0);
(void)({ const Value t54814 = P15_30380; ({ const Value t54815[] = {a2_30383, b_30384, Value(0.13), ({ const Value t54816[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_30381, undefined, t54816, uint32_t(1)); })}; invoke(t54814, NM(349), SITE(34117), t54815, uint32_t(4)); }); });
(void)({ const Value t54817 = P15_30380; ({ const Value t54818[] = {listed({listed({Value((num(a2_30383) - 0.16)), add(b_30384, Value(0.02))}), listed({Value((num(a2_30383) - 0.1)), add(b_30384, Value(0.18))}), listed({add(a2_30383, Value(0.1)), add(b_30384, Value(0.18))}), listed({add(a2_30383, Value(0.15)), add(b_30384, Value(0.04))}), listed({add(a2_30383, Value(0.28)), add(b_30384, Value(0.02))})}), ({ const Value t54819[] = {({ Value t54820 = G.LOUD_3518; element(t54820, Jmod((double(i32(num(seed2_30372)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_30381, undefined, t54819, uint32_t(1)); })}; invoke(t54817, NM(562), SITE(34118), t54818, uint32_t(2)); }); });
(void)({ const Value t54821 = P15_30380; ({ const Value t54822[] = {listed({listed({listed({Value((num(a2_30383) - 0.3)), Value((num(b_30384) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t54823[] = {q2_30382}; call(f3_30381, undefined, t54823, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_30379))))}; invoke(t54821, NM(210), SITE(34119), t54822, uint32_t(3)); }); });
return undefined;
}
// has 115077
Value w3377(const Call& c) { (void)c;   const Value free4_30564 = c.fn->held_()[0]; Box* S44_30530 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30562 = c.fn->held_()[2]; const Value under13_30537 = c.fn->held_()[3];  Value o_30565 = c[0]; 
return ({ const bool t55551 = !!truthy(({ Value t55545; t55545 = ({ const Value t55546 = free4_30564; if (t55546.none()) goto L55544; ({ const Value t55547[] = {o_30565}; invoke(t55546, NM(84), SITE(34613), t55547, uint32_t(1)); }); }); L55544: t55545; })); t55551 ? Value(t55551) : ({ const bool t55550 = less(element(get(S44_30530->v, NM(171), SITE(34614)), k_30562), Value(0.97), 3); !t55550 ? Value(t55550) : ({ const Value t55548 = element(under13_30537, k_30562); ({ const Value t55549[] = {o_30565}; invoke(t55548, NM(84), SITE(34615), t55549, uint32_t(1)); }); }); }); });
}
// function 117317
Value w3471(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1]; const Value U2_31153 = c.fn->held_()[2]; const Value it_31233 = c.fn->held_()[3]; const double C7_31231 = num(c.fn->held_()[4]); const double z_31228 = num(c.fn->held_()[5]); const Value r4_31225 = c.fn->held_()[6]; const Value i_31224 = c.fn->held_()[7];   
return f3399(K2_31138, Q6_31139, U2_31153, it_31233, C7_31231, z_31228, r4_31225, i_31224, G.KIOSK_3705);
}
// add11 118363
Value f3595(Value Q6_31963, Value X0_31958, Value X1_31959, Value world_31960, Value out10_31957, Value K2_31956) { Globals& G = *now_; 
{ Box* X_31964 = box(Value((std::ceil(((Jmax(num(X0_31958), num(({ const Value t58695 = Q6_31963; ({ const Value t58696[] = {Value(37.0)}; invoke(t58695, NM(60), SITE(36610), t58696, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t58694 = false;; t58694 = true) { if (t58694) { X_31964 = box(X_31964->v); (void)(X_31964->v = add(X_31964->v, Value(32.0)));
 } if (!({ Value t58699 = X_31964->v; less(t58699, Value((Jmin(num(X1_31959), num(({ const Value t58697 = Q6_31963; ({ const Value t58698[] = {Value(37.0)}; invoke(t58697, NM(129), SITE(36611), t58698, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t58702 = X_31964->v; less(t58702, add(({ const Value t58700 = Q6_31963; ({ const Value t58701[] = {Value(37.0)}; invoke(t58700, NM(60), SITE(36612), t58701, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t58705 = X_31964->v; less(t58705, Value((num(({ const Value t58703 = Q6_31963; ({ const Value t58704[] = {Value(37.0)}; invoke(t58703, NM(129), SITE(36613), t58704, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t58706[] = {world_31960, X_31964->v}; call(G.lockAt_3589, undefined, t58706, uint32_t(2)); })))) {
(void)({ const Value t58707 = out10_31957; ({ const Value t58708[] = {listed({Value(37.3), Value(function(w3596, "", 0, {K2_31956, Value(reinterpret_cast<uint64_t>(X_31964), 0), Q6_31963}, 2))})}; invoke(t58707, NM(2), SITE(36614), t58708, uint32_t(1)); }); });
}
} }
return undefined;
}
// picture2 118473
Value f3618(Value E2_32036, Value key7_32037, double w_32038, double h4_32039, Value draw5_32040) { Globals& G = *now_; 
Value q2_32041 = ({ const Value t58810 = G.pics2_3736; ({ const Value t58811[] = {key7_32037}; invoke(t58810, NM(75), SITE(36689), t58811, uint32_t(1)); }); });
if (!truthy(q2_32041)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3736, NM(111), SITE(36690)), Value(14.0), 1)) {
(void)({ const Value t58812 = G.pics2_3736; ({ const Value t58813[] = {get(({ const Value t58815 = ({ const Value t58814 = G.pics2_3736; invoke(t58814, NM(112), SITE(36691), nullptr, uint32_t(0)); }); invoke(t58815, NM(113), SITE(36692), nullptr, uint32_t(0)); }), NM(114), SITE(36693))}; invoke(t58812, NM(115), SITE(36694), t58813, uint32_t(1)); }); });
}
double D11_32042 = Jmin(3.0, Jmax(1.0, num(({ const Value t58816 = get(global(NM(421), SITE(36695)), NM(422), SITE(36696)); truthy(t58816) ? t58816 : Value(1.0); })))); Value el2_32043 = ({ const Value t58817 = global(NM(5), SITE(36697)); ({ const Value t58818[] = {TX(19)}; invoke(t58817, NM(41), SITE(36698), t58818, uint32_t(1)); }); });
(void)({ const double t58819 = std::ceil((w_32038 * D11_32042)); set(el2_32043, NM(29), Value(t58819), SITE(36699)); t58819; });
(void)({ const double t58820 = std::ceil((h4_32039 * D11_32042)); set(el2_32043, NM(42), Value(t58820), SITE(36700)); t58820; });
Value g_32044 = ({ const Value t58821 = el2_32043; ({ const Value t58822[] = {TX(20)}; invoke(t58821, NM(43), SITE(36701), t58822, uint32_t(1)); }); });
if (!truthy(g_32044)) {
return null;
}
(void)({ const Value t58823 = g_32044; ({ const Value t58824[] = {Value(D11_32042), Value(D11_32042)}; invoke(t58823, NM(188), SITE(36702), t58824, uint32_t(2)); }); });
(void)({ const Value t58825 = g_32044; ({ const Value t58826[] = {Value((w_32038 / 2.0)), Value((h4_32039 / 2.0))}; invoke(t58825, NM(187), SITE(36703), t58826, uint32_t(2)); }); });
(void)({ const Value t58827 = TX(225); set(g_32044, NM(303), t58827, SITE(36704)); t58827; });
(void)({ const Value t58828[] = {g_32044}; call(draw5_32040, undefined, t58828, uint32_t(1)); });
(void)({ const Value t58829 = G.pics2_3736; ({ const Value t58830[] = {key7_32037, (q2_32041 = el2_32043)}; invoke(t58829, NM(76), SITE(36705), t58830, uint32_t(2)); }); });
}
}
return q2_32041;
}
// function 119350
Value w3652(const Call& c) { (void)c;   const Value K2_32457 = c.fn->held_()[0]; const Value q2_32461 = c.fn->held_()[1]; const Value S44_32462 = c.fn->held_()[2]; Box* k_32463 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3661(K2_32457, q2_32461, S44_32462, num(k_32463->v));
}
// function 121361
Value w3738(const Call& c) { (void)c;   const double i_33070 = num(c.fn->held_()[0]); const Value K2_33066 = c.fn->held_()[1];  Value e_33084 = c[0]; 
return Value(Jmod(num(add(Value(f3737(i_33070, K2_33066)), e_33084)), 5.0));
}
// rubble 121421
Value f3745(Value s2_33109, double flat__33110) { Globals& G = *now_; 
Value l_33111 = Value(array());
{ double i_33112 = 0.0;
for (; (i_33112 <= 7.0); (i_33112 = (i_33112 + 1.0))) {
{
double a2_33113 = (M_PI * (1.0 - (i_33112 / 7.0))); double r4_33114 = (0.74 + (0.36 * num(({ const Value t61071[] = {s2_33109, Value(i_33112), Value(3.0)}; call(G.hash_268, undefined, t61071, uint32_t(3)); }))));
(void)({ const Value t61072 = l_33111; ({ const Value t61073[] = {listed({Value(((std::cos(a2_33113) * r4_33114) * (0.8 + (0.4 * num(({ const Value t61074[] = {s2_33109, Value(20.0)}; call(G.hash_268, undefined, t61074, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_33113), 0.7) * r4_33114) * flat__33110)))})}; invoke(t61072, NM(2), SITE(38041), t61073, uint32_t(1)); }); });
}
} }
return l_33111;
}
// function 123710
Value w3894(const Call& c) { (void)c;   const double p_34253 = num(c.fn->held_()[0]); const Value q2_34254 = c.fn->held_()[1];  Value e_34255 = c[0]; 
return Value(((equal(get(e_34255, NM(83), SITE(39460)), TX(54)) || equal(get(e_34255, NM(83), SITE(39461)), TX(55))) ? (std::fabs((p_34253 - num(get(e_34255, NM(103), SITE(39454))))) < 110.0) : (((!equal(get(e_34255, NM(83), SITE(39455)), TX(616)) && !equal(get(e_34255, NM(83), SITE(39456)), TX(492))) && less(q2_34254, Value((num(get(e_34255, NM(103), SITE(39457))) - 6.0)), 1)) && less(Value(p_34253), add(({ const Value t63819 = get(e_34255, NM(101), SITE(39458)); !t63819.none() ? t63819 : get(e_34255, NM(103), SITE(39459)); }), Value(6.0)), 0))));
}
// dome2 123754
Value f3899(Value K2_34287, Value on14_34288) { Globals& G = *now_; 
const Value t63833 = K2_34287; needObject(t63833); Value c2_34289 = get(t63833, NM(186), SITE(39468)); Value L5_34290 = get(t63833, NM(207), SITE(39469)); double a2_34291 = ({ double t63837 = ({ Value t63835 = get(L5_34290, NM(65), SITE(39470)); (num(t63835) * num(({ const Value t63834[] = {on14_34288}; call(G.clamp4_264, undefined, t63834, uint32_t(1)); }))); }); (t63837 * ({ double t63836 = (0.5 + (0.5 * num(get(get(K2_34287, NM(501), SITE(39471)), NM(533), SITE(39472))))); (t63836 + (0.3 * num(get(get(K2_34287, NM(501), SITE(39473)), NM(489), SITE(39474))))); })); });
if ((a2_34291 < 0.03)) {
return undefined;
}
Value y_34292 = add(get(K2_34287, NM(856), SITE(39475)), Value(10.0)); double h4_34293 = (num(get(get(K2_34287, NM(476), SITE(39476)), NM(140), SITE(39477))) * 0.44); Value g_34294 = ({ const Value t63838 = c2_34289; ({ const Value t63839[] = {Value(0.0), y_34292, Value(0.0), Value((num(y_34292) - h4_34293))}; invoke(t63838, NM(301), SITE(39478), t63839, uint32_t(4)); }); }); Value neon_34295 = ({ const Value t63840 = get(K2_34287, NM(500), SITE(39479)); ({ const Value t63841[] = {get(K2_34287, NM(103), SITE(39480)), Value(function(w3900, "", 1, {}, 2))}; invoke(t63840, NM(267), SITE(39481), t63841, uint32_t(2)); }); }); Value q2_34296 = ({ const Value t63842 = K2_34287; ({ const Value t63843[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_34295)))}; invoke(t63842, NM(556), SITE(39482), t63843, uint32_t(3)); }); });
(void)({ const Value t63844 = g_34294; ({ const Value t63845[] = {Value(0.0), ({ const Value t63846 = K2_34287; ({ const Value t63847[] = {q2_34296, Value((0.6 * a2_34291))}; invoke(t63846, NM(555), SITE(39483), t63847, uint32_t(2)); }); })}; invoke(t63844, NM(45), SITE(39484), t63845, uint32_t(2)); }); });
(void)({ const Value t63848 = g_34294; ({ const Value t63849[] = {Value(0.35), ({ const Value t63850 = K2_34287; ({ const Value t63851[] = {({ const Value t63852 = K2_34287; ({ const Value t63853[] = {q2_34296, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t63852, NM(556), SITE(39485), t63853, uint32_t(3)); }); }), Value((0.3 * a2_34291))}; invoke(t63850, NM(555), SITE(39486), t63851, uint32_t(2)); }); })}; invoke(t63848, NM(45), SITE(39487), t63849, uint32_t(2)); }); });
(void)({ const Value t63854 = g_34294; ({ const Value t63855[] = {Value(1.0), ({ const Value t63856 = K2_34287; ({ const Value t63857[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t63856, NM(555), SITE(39488), t63857, uint32_t(2)); }); })}; invoke(t63854, NM(45), SITE(39489), t63855, uint32_t(2)); }); });
(void)({ const Value t63858 = g_34294; set(c2_34289, NM(27), t63858, SITE(39490)); t63858; });
(void)({ const Value t63859 = c2_34289; ({ const Value t63860[] = {get(get(K2_34287, NM(476), SITE(39491)), NM(7), SITE(39492)), Value((num(y_34292) - h4_34293)), get(get(K2_34287, NM(476), SITE(39493)), NM(4), SITE(39494)), Value(h4_34293)}; invoke(t63859, NM(46), SITE(39495), t63860, uint32_t(4)); }); });
return undefined;
}
// W9 124854
double f3991(double u_34992, Value K2_34974, Value e_34985, Value s2_34978, double d_34987, Value L__34984) { 
return ({ double t65964 = ((0.22 * std::sin(num(add(Value((({ Value t65963 = get(K2_34974, NM(502), SITE(40490)); (num(t65963) * (2.4 + (num(e_34985) * 0.3))); }) - (u_34992 * 5.0))), s2_34978)))) * u_34992); (t65964 - (((d_34987 * num(L__34984)) * 0.7) * u_34992)); });
}
// drop 129341
double f4070(Value w_35682, Value land2_35683, Value X_35684, Value z_35685, Value side8_35686) { Globals& G = *now_; 
Value b_35687 = ({ const Value t67145[] = {w_35682, X_35684}; call(G.at12_4188, undefined, t67145, uint32_t(2)); });
if (!truthy(b_35687)) {
return 0.0;
}
double e_35688 = ({ double t67146 = (num(X_35684) - num(get(b_35687, NM(103), SITE(41169)))); Jmin(t67146, (num(get(b_35687, NM(101), SITE(41170))) - num(X_35684))); });
return ({ Value t67156 = ({ const Value t67147 = land2_35683; ({ const Value t67148[] = {X_35684, z_35685, side8_35686}; invoke(t67147, NM(599), SITE(41171), t67148, uint32_t(3)); }); }); Jmax(num(t67156), ((e_35688 < 2.0) ? 0.0 : ({ double t67155 = ({ Value t67153 = get(b_35687, NM(718), SITE(41172)); Jmin(num(t67153), ({ double t67152 = G.HEAD3_4186; (t67152 + (((e_35688 - 2.0) * 0.62) * (1.0 + ({ double t67151 = (0.55 * num(({ const Value t67149[] = {get(w_35682, NM(492), SITE(41173)), Value(2663.0), Value((num(X_35684) / 23.0)), Value(((num(side8_35686) * (num(z_35685) - 33.0)) / 9.0))}; call(G.noise2_270, undefined, t67149, uint32_t(4)); }))); (t67151 * num(({ const Value t67150[] = {Value(e_35688), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t67150, uint32_t(3)); }))); })))); })); }); (t67155 * (1.0 - num(({ const Value t67154[] = {Value(std::fabs((num(z_35685) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t67154, uint32_t(3)); })))); }))); });
}
// R6 129360
Value f4075(Value p_35716, Value o_35717, Value y_35718, Value at__35704) { 
return ({ const Value t67233[] = {p_35716, o_35717, add(get(p_35716, NM(542), SITE(41212)), y_35718)}; call(at__35704, undefined, t67233, uint32_t(3)); });
}
Value w4075(const Call& c) { (void)c; const Value at__35704 = c.fn->held_()[0]; return Value(f4075(c[0], c[1], c[2], at__35704)); }
// function 129815
Value w4156(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36180 = c[0]; 
return ({ const Value t68050[] = {sc_36108, get(e_36180, NM(1195), SITE(41895))}; call(G.G__4210, undefined, t68050, uint32_t(2)); });
}
// hang 130398
Value f4266(Value out10_36981, Value all6_36982, Value st6_36983, Value at19_36984, Value tilt2_36985, Value name_36986, double high4_36987, Value r4_36988, double e_36989, double i_36990, Value look7_36991, double half__36992) { if (missing(half__36992)) half__36992 = 1.0; 
Value c2_36993 = ({ const Value t69335 = st6_36983; ({ const Value t69336[] = {name_36986, Value(std::floor((num(({ const Value t69337[] = {Value(e_36989)}; call(r4_36988, undefined, t69337, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36990) & i32(1.0))), look7_36991}; invoke(t69335, NM(574), SITE(42804), t69336, uint32_t(4)); }); });
if (!truthy(c2_36993)) {
return undefined;
}
double S44_36994 = (high4_36987 / num(get(c2_36993, NM(111), SITE(42805)))); double half6_36995 = ((S44_36994 * 0.5) * half__36992); Value A3_36996 = ({ const Value t69338[] = {Value((-half6_36995))}; call(at19_36984, undefined, t69338, uint32_t(1)); }); Value B14_36997 = ({ const Value t69339[] = {Value(half6_36995)}; call(at19_36984, undefined, t69339, uint32_t(1)); }); double y02_36998 = (num(element(({ const Value t69340[] = {Value(0.0)}; call(at19_36984, undefined, t69340, uint32_t(1)); }), 1.0)) - (S44_36994 * 0.03)); double a0_36999 = (y02_36998 - (num(tilt2_36985) * half6_36995)); double b0_37000 = (y02_36998 + (num(tilt2_36985) * half6_36995)); double f3_37001 = (less(({ const Value t69341[] = {Value((e_36989 + 1.0))}; call(r4_36988, undefined, t69341, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value m3_37002 = add(add(get(c2_36993, NM(125), SITE(42806)), Value(2.0)), Value(0.0625)); double u0_37003 = (num(m3_37002) - ((f3_37001 * 0.0615) * half__36992)); Value u1_37004 = add(m3_37002, Value(((f3_37001 * 0.0615) * half__36992))); Value v0_37005 = add(get(c2_36993, NM(296), SITE(42807)), Value(0.124)); Value v1_37006 = add(get(c2_36993, NM(296), SITE(42808)), Value(0.001));
(void)({ const Value t69343 = add(({ const Value t69342 = get(out10_36981, NM(1806), SITE(42809)); truthy(t69342) ? t69342 : Value(0.0); }), Value(1.0)); set(out10_36981, NM(1806), t69343, SITE(42810)); t69343; });
(void)({ const Value t69344 = all6_36982; ({ const Value t69345[] = {listed({get(at19_36984, NM(477), SITE(42811)), listed({element(A3_36996, 0.0), Value(a0_36999), element(A3_36996, 2.0), Value(u0_37003), v0_37005, element(B14_36997, 0.0), Value(b0_37000), element(B14_36997, 2.0), u1_37004, v0_37005, element(B14_36997, 0.0), Value((b0_37000 + S44_36994)), element(B14_36997, 2.0), u1_37004, v1_37006, element(A3_36996, 0.0), Value(a0_36999), element(A3_36996, 2.0), Value(u0_37003), v0_37005, element(B14_36997, 0.0), Value((b0_37000 + S44_36994)), element(B14_36997, 2.0), u1_37004, v1_37006, element(A3_36996, 0.0), Value((a0_36999 + S44_36994)), element(A3_36996, 2.0), Value(u0_37003), v1_37006}), Value(true)})}; invoke(t69344, NM(2), SITE(42812), t69345, uint32_t(1)); }); });
return undefined;
}
// q2 130448
Value f4276(Value x_37085, Value y_37086) { 
return listed({Value((num(x_37085) * 4.0)), Value((num(y_37086) * 4.0))});
}
// function 137228
Value w4578(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39485 = c.fn->held_()[0];  Value s3_39503 = c[0]; 
return Value(((((((!truthy(get(s3_39503, NM(136), SITE(45156))) && !truthy(get(s3_39503, NM(565), SITE(45157)))) && less(get(s3_39503, NM(140), SITE(45158)), Value(14.0), 1)) && ({ Value t73446 = get(q2_39485, NM(4), SITE(45159)); less(t73446, Value((0.85 * num(get(s3_39503, NM(4), SITE(45160))))), 0); })) && ({ Value t73448 = ({ const Value t73447[] = {get(q2_39485, NM(321), SITE(45161)), get(q2_39485, NM(322), SITE(45162)), get(s3_39503, NM(321), SITE(45163)), get(s3_39503, NM(322), SITE(45164))}; call(G.cross4_4505, undefined, t73447, uint32_t(4)); }); less(t73448, Value((0.95 * num(get(q2_39485, NM(4), SITE(45165))))), 1); })) && ({ Value t73449 = get(q2_39485, NM(368), SITE(45166)); less(t73449, get(s3_39503, NM(369), SITE(45167)), 1); })) && ({ Value t73450 = get(q2_39485, NM(368), SITE(45168)); less(t73450, add(get(s3_39503, NM(369), SITE(45169)), Value(6.5)), 0); })));
}
// ds 138245
double f4729(Value x_40310, Value b_40311, Value sg_40269, double cs2_40278, double sn_40279) { 
return ({ double t74815 = (less(sg_40269, Value(0.0), 0) ? (num(x_40310) * cs2_40278) : ((-num(x_40310)) * cs2_40278)); (t74815 + (num(b_40311) * sn_40279)); });
}
// stand6 139110
Value f4791(Value K2_40706, Value l_40707) { Globals& G = *now_; 
if (less(get(K2_40706, NM(103), SITE(46917)), Value(0.0), 1)) {
{
if (equal(get(K2_40706, NM(126), SITE(46918)), Value((-1.0)))) {
(void)({ Value t75467 = get(K2_40706, NM(116), SITE(46921)); ({ const double t75466 = ({ const double t75465 = 0.0; set(get(K2_40706, NM(505), SITE(46919)), NM(82), Value(t75465), SITE(46920)); t75465; }); set(t75467, NM(82), Value(t75466), SITE(46922)); t75466; }); });
}
return undefined;
}
}
for (Walk t75468(l_40707); t75468.next();) { Value q2_40708 = t75468.now();
if (({ double t75470 = std::floor(({ Value t75469 = add(get(q2_40708, NM(477), SITE(46923)), Value(5.0)); (num(t75469) / G.G13_4377); })); equal(Value(t75470), get(K2_40706, NM(126), SITE(46924))); })) {
{
Value i0_40709 = lengthOf(get(K2_40706, NM(116), SITE(46925)), SITE(46926));
(void)({ const Value t75471 = q2_40708; ({ const Value t75472[] = {K2_40706, q2_40708}; invoke(t75471, NM(716), SITE(46927), t75472, uint32_t(2)); }); });
if (truthy(get(q2_40708, NM(639), SITE(46928)))) {
(void)({ Value t75473 = get(q2_40708, NM(477), SITE(46929)); f4792(K2_40706, i0_40709, t75473, get(q2_40708, NM(550), SITE(46930)), (-0.95)); });
}
}
}
}
return undefined;
}
// function 139655
Value w4837(const Call& c) { (void)c;   const Value f3_40931 = c.fn->held_()[0];  Value i_40936 = c[0]; 
return Value(((num(element(get(f3_40931, NM(186), SITE(47324)), i_40936)) * 0.42) + 46.0));
}
// function 140023
Value w4885(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_41280 = c.fn->held_()[0];  Value v_41305 = c[0]; 
return ({ const Value t76729[] = {add(v_41305, Value((0.25 * num(({ const Value t76730 = get(get(get(A3_41280, NM(1195), SITE(47689)), NM(207), SITE(47690)), NM(65), SITE(47691)); truthy(t76730) ? t76730 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76729, uint32_t(3)); });
}
// poles2 140515
Value f4951(Value sc_41755, Value L5_41756, Value at19_41757, Value out10_41758, Value q2_41759, Value V5_41760) { Globals& G = *now_; 
Value w_41761 = get(sc_41755, NM(4), SITE(48086)); double G22_41762 = 31.0; Value S03_41763 = get(out10_41758, NM(103), SITE(48087)); Value S110_41764 = add(S03_41763, get(out10_41758, NM(85), SITE(48088))); double H7_41765 = 10.4;
{ Box* i_41770 = box(Value((std::floor((num(S03_41763) / G22_41762)) - 1.0)));
for (bool t77328 = false;; t77328 = true) { if (t77328) { i_41770 = box(i_41770->v); (i_41770->v = Value((num(i_41770->v) + 1.0)));
 } if (!less(Value(((num(i_41770->v) * G22_41762) + 4.0)), S110_41764, 0)) break;
{
double X_41771 = ((num(i_41770->v) * G22_41762) + 4.0);
if ((less(Value(X_41771), S03_41763, 0) || !truthy(f4952(X_41771, q2_41759, out10_41758)))) {
continue;
}
Value p_41772 = ({ const Value t77329 = sc_41755; ({ const Value t77330[] = {Value(X_41771), out10_41758}; invoke(t77329, NM(178), SITE(48089), t77330, uint32_t(2)); }); }); double o_41773 = f4953(p_41772);
(void)({ const Value t77331 = sc_41755; ({ const Value t77332[] = {L5_41756, p_41772, at19_41757, Value(o_41773), Value(0.3), Value(H7_41765), Value(0.3), G.GREY4_4665}; invoke(t77331, NM(1097), SITE(48090), t77332, uint32_t(8)); }); });
(void)({ const Value t77333 = sc_41755; ({ const Value t77334[] = {L5_41756, p_41772, at19_41757, Value(o_41773), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t77333, NM(1097), SITE(48091), t77334, uint32_t(9)); }); });
(void)({ const Value t77335 = sc_41755; ({ const Value t77336[] = {L5_41756, p_41772, at19_41757, Value(o_41773), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t77335, NM(1097), SITE(48092), t77336, uint32_t(9)); }); });
(void)({ const Value t77337 = sc_41755; ({ const Value t77338[] = {L5_41756, p_41772, at19_41757, Value(o_41773), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t77337, NM(1097), SITE(48093), t77338, uint32_t(9)); }); });
(void)({ const Value t77339 = sc_41755; ({ const Value t77340[] = {L5_41756, p_41772, at19_41757, Value(o_41773), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t77339, NM(1097), SITE(48094), t77340, uint32_t(9)); }); });
if (less(f4954(2.0, w_41761, i_41770), Value(0.55), 0)) {
for (Walk t77341(listed({Value((-0.52)), Value(0.52)})); t77341.next();) { Value d_41777 = t77341.now();
(void)({ const Value t77342 = sc_41755; ({ const Value t77343[] = {L5_41756, p_41772, at19_41757, add(Value(o_41773), d_41777), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t77342, NM(1097), SITE(48095), t77343, uint32_t(9)); }); });
}
}
if (less(f4954(5.0, w_41761, i_41770), Value(0.6), 0)) {
{
(void)({ const Value t77344 = sc_41755; ({ const Value t77345[] = {L5_41756, p_41772, at19_41757, Value((o_41773 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_4665, Value(5.6)}; invoke(t77344, NM(1097), SITE(48096), t77345, uint32_t(9)); }); });
(void)({ const Value t77346 = get(out10_41758, NM(197), SITE(48097)); ({ const Value t77347[] = {made(SHAPE(659), {({ const Value t77348[] = {p_41772, Value((o_41773 + 1.2)), add(get(p_41772, NM(542), SITE(48098)), Value(5.5))}; call(at19_41757, undefined, t77348, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t77346, NM(2), SITE(48099), t77347, uint32_t(1)); }); });
}
}
if (!truthy(f4952((X_41771 + G22_41762), q2_41759, out10_41758))) {
continue;
}
Value n3_41775 = ({ const Value t77349 = sc_41755; ({ const Value t77350[] = {Value((X_41771 + G22_41762)), out10_41758}; invoke(t77349, NM(178), SITE(48100), t77350, uint32_t(2)); }); });
for (Walk t77351(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t77351.next();) { const Value t77352 = listOf(t77351.now()); Value d_41778 = element(t77352, 0.0); Value h4_41779 = element(t77352, 1.0); Value sag_41780 = element(t77352, 2.0);
(void)({ Value t77355 = ({ const Value t77353[] = {sc_41755, out10_41758, Value(X_41771), add(Value(o_41773), d_41778), add(get(p_41772, NM(542), SITE(48101)), h4_41779)}; call(G.place5_4656, undefined, t77353, uint32_t(5)); }); f4926(V5_41760, t77355, ({ const Value t77354[] = {sc_41755, out10_41758, Value((X_41771 + G22_41762)), add(Value(f4953(n3_41775)), d_41778), add(get(n3_41775, NM(542), SITE(48102)), h4_41779)}; call(G.place5_4656, undefined, t77354, uint32_t(5)); }), sag_41780, 5.0); });
}
}
} }
return undefined;
}
// r4 140520
Value f4954(double n4_41776, Value w_41761, Box* i_41770) { Globals& G = *now_; 
return ({ const Value t77358[] = {get(w_41761, NM(492), SITE(48107)), Value((4700.0 + n4_41776)), i_41770->v}; call(G.hash_268, undefined, t77358, uint32_t(3)); });
}
// function 140610
Value w4970(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_41813 = c.fn->held_()[0]; const Value l_41826 = c.fn->held_()[1]; const double i2_41874 = num(c.fn->held_()[2]); const double z_41822 = num(c.fn->held_()[3]);  Value v_41875 = c[0]; 
return Value((num(v_41875) * (1.0 + (0.1 * num(({ const Value t77478[] = {sd_41813, Value(1620.0), Value((num(get(element(l_41826, i2_41874), NM(103), SITE(48183))) / 33.0)), Value((z_41822 / 9.0))}; call(G.noise2_270, undefined, t77478, uint32_t(4)); }))))));
}
// lev 140647
Value f4985(Value p_41959, Value sc_41895) { Globals& G = *now_; 
return add(({ const Value t77617[] = {sc_41895, get(p_41959, NM(103), SITE(48244))}; call(G.levelOf_4678, undefined, t77617, uint32_t(2)); }), Value(0.02));
}
// function 143981
Value w5039(const Call& c) { (void)c;     Value v_42289 = c[0]; 
return Value((equal(v_42289, null) ? 0.0 : 1.0));
}
// function 144055
Value w5055(const Call& c) { (void)c;   const double k_42360 = num(c.fn->held_()[0]);  Value v_42361 = c[0]; 
return Value((num(v_42361) * k_42360));
}
// function 145854
Value w5283(const Call& c) { (void)c;      
return Value(1.0);
}
// sheetOf2 157189
Value f5440(Value i_44861) { Globals& G = *now_; 
Value q2_44862 = ({ const Value t82584 = G.KNOWN3_5244; ({ const Value t82585[] = {i_44861}; invoke(t82584, NM(75), SITE(51366), t82585, uint32_t(1)); }); });
if (truthy(q2_44862)) {
return q2_44862;
}
Value c2_44863 = ({ const Value t82586[] = {i_44861}; call(G.carOf_5242, undefined, t82586, uint32_t(1)); }); Value p_44864 = element(G.PACE5_5221, i_44861);
if ((!truthy(c2_44863) || !truthy(p_44864))) {
return null;
}
Value f3_44865 = get(c2_44863, NM(735), SITE(51367)); Value rpm_44866 = get(get(c2_44863, NM(2050), SITE(51368)), NM(0), SITE(51369)); Value nm_44867 = get(get(c2_44863, NM(2050), SITE(51370)), NM(1), SITE(51371)); Value tq_44868 = ({ const Value t82587[] = {Value((G.GRID2_5239 + 1.0))}; construct(global(NM(205), SITE(51372)), t82587, uint32_t(1)); }); Value n3_44869 = lengthOf(rpm_44866, SITE(51373));
{ double k_44870 = 0.0; double j_44871 = 0.0;
for (; ({ double t82589 = k_44870; (t82589 <= G.GRID2_5239); }); (k_44870 = (k_44870 + 1.0))) {
{
double r4_44872 = ({ double t82591 = ({ double t82590 = (num(get(f3_44865, NM(2005), SITE(51374))) * 1.05); (t82590 * k_44870); }); (t82591 / G.GRID2_5239); });
while ((({ double t82592 = j_44871; (t82592 < (num(n3_44869) - 2.0)); }) && less(element(rpm_44866, (j_44871 + 1.0)), Value(r4_44872), 0))) {
(j_44871 = (j_44871 + 1.0));
}
double x_44873 = ({ double t82594 = (r4_44872 - num(element(rpm_44866, j_44871))); (t82594 / ({ Value t82593 = element(rpm_44866, (j_44871 + 1.0)); (num(t82593) - num(element(rpm_44866, j_44871))); })); });
(void)({ double t82601 = k_44870; ({ const double t82600 = Jmax(0.0, num((less(Value(r4_44872), element(rpm_44866, 0.0), 0) ? Value(({ Value t82595 = element(nm_44867, 0.0); (num(t82595) * (0.45 + ((0.55 * r4_44872) / num(element(rpm_44866, 0.0))))); })) : (less(Value(r4_44872), element(rpm_44866, (num(n3_44869) - 1.0)), 1) ? element(nm_44867, (num(n3_44869) - 1.0)) : ({ Value t82599 = element(nm_44867, j_44871); add(t82599, Value(({ double t82598 = ({ Value t82596 = element(nm_44867, (j_44871 + 1.0)); (num(t82596) - num(element(nm_44867, j_44871))); }); (t82598 * num(({ const Value t82597[] = {Value(x_44873)}; call(G.clamp25_5238, undefined, t82597, uint32_t(1)); }))); }))); }))))); put(tq_44868, Value(t82601), Value(t82600)); t82600; }); });
}
} }
(void)(q2_44862 = made(SHAPE(803), {i_44861, get(f3_44865, NM(91), SITE(51375)), tq_44868, Value(({ double t82602 = (num(get(f3_44865, NM(2005), SITE(51376))) * 1.05); (t82602 / G.GRID2_5239); })), get(f3_44865, NM(2005), SITE(51377)), get(f3_44865, NM(2024), SITE(51378)), get(f3_44865, NM(2025), SITE(51379)), lengthOf(get(f3_44865, NM(2025), SITE(51380)), SITE(51381)), get(c2_44863, NM(2053), SITE(51382)), (equal(get(f3_44865, NM(2058), SITE(51384)), TX(2875)) ? get(f3_44865, NM(2054), SITE(51383)) : Value(0.0)), element(p_44864, 0.0), Value((0.602 * num(element(p_44864, 1.0)))), element(p_44864, 2.0), element(p_44864, 3.0), element(p_44864, 4.0), Value((0.6 * num(element(p_44864, 5.0)))), element(p_44864, 6.0), element(p_44864, 7.0), element(p_44864, 8.0), element(p_44864, 9.0), Value(({ Value t82603 = element(p_44864, 10.0); (num(t82603) * num(get(f3_44865, NM(183), SITE(51385)))); })), element(p_44864, 11.0), element(p_44864, 12.0), element(p_44864, 13.0)}));
(void)({ const Value t82604 = G.KNOWN3_5244; ({ const Value t82605[] = {i_44861, q2_44862}; invoke(t82604, NM(76), SITE(51386), t82605, uint32_t(2)); }); });
return q2_44862;
}
// far8 170035
double f5532(Value q3_45433, Value has10_45425) { 
return num(({ const Value t83659 = global(NM(14), SITE(52277)); ({ Arr* t83660 = array(1); spread(t83660, ({ const Value t83661 = has10_45425; ({ const Value t83662[] = {Value(function(w5533, "", 1, {q3_45433}, 2))}; invoke(t83661, NM(16), SITE(52278), t83662, uint32_t(1)); }); })); const Value t83660r = invoke(t83659, NM(134), SITE(52279), t83660->a, uint32_t(t83660->n)); keep(t83660); t83660r; }); }));
}
// function 170992
Value w5572(const Call& c) { (void)c;     Value f3_45653 = c[0]; 
return get(f3_45653, NM(743), SITE(52774));
}
// grudgeOffers 173295
Value f5834(Value s2_46496) { Globals& G = *now_; 
Value car3_46497 = element(({ const Value t86390 = ({ const Value t86388 = get(s2_46496, NM(1508), SITE(54914)); ({ const Value t86389[] = {Value(function(w5835, "", 1, {s2_46496}, 2))}; invoke(t86388, NM(70), SITE(54915), t86389, uint32_t(1)); }); }); ({ const Value t86391[] = {Value(function(w5836, "", 2, {}, 2))}; invoke(t86390, NM(78), SITE(54916), t86391, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_46497)) {
return Value(array());
}
Value now4_46498 = ({ const Value t86392[] = {s2_46496}; call(G.stamp2_5821, undefined, t86392, uint32_t(1)); }); Value out10_46499 = Value(array());
for (Walk t86393(({ const Value t86394[] = {s2_46496, ({ const Value t86395 = global(NM(50), SITE(54917)); ({ const Value t86396[] = {G.RIVALS_5771}; invoke(t86395, NM(112), SITE(54918), t86396, uint32_t(1)); }); })}; call(G.shuffle_5715, undefined, t86394, uint32_t(2)); })); t86393.next();) { Value id_46503 = t86393.now();
{
Value r4_46504 = element(G.RIVALS_5771, id_46503); Value m3_46505 = element(get(s2_46496, NM(2166), SITE(54919)), id_46503);
if ((((less(lengthOf(out10_46499, SITE(54920)), Value(2.0), 3) || less(get(m3_46505, NM(143), SITE(54921)), now4_46498, 1)) || less(get(m3_46505, NM(2233), SITE(54922)), Value(50.0), 0)) || less(get(m3_46505, NM(2284), SITE(54923)), now4_46498, 1))) {
continue;
}
double theirs2_46506 = ({ Value t86398 = element(get(({ Value t86397 = G.T5_5723; element(t86397, get(r4_46504, NM(495), SITE(54924))); }), NM(2021), SITE(54925)), 0.0); (num(t86398) * num(get(r4_46504, NM(442), SITE(54926)))); }); double mine7_46507 = f5768(car3_46497, Value(0.0), undefined); double gap3_46508 = (theirs2_46506 - mine7_46507);
if (((std::fabs(gap3_46508) > 1.6) && ({ Value t86399 = get(r4_46504, NM(495), SITE(54927)); !equal(t86399, get(car3_46497, NM(495), SITE(54928))); }))) {
continue;
}
if (!truthy(({ const Value t86400[] = {s2_46496, Value(({ double t86403 = ({ double t86401 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_46505, NM(2282), SITE(54929)))))); (t86401 + (num(get(s2_46496, NM(91), SITE(54930))) / 500.0)); }); (t86403 + (((num(now4_46498) - num(({ const Value t86402 = get(get(s2_46496, NM(2143), SITE(54931)), NM(446), SITE(54932)); truthy(t86402) ? t86402 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5714, undefined, t86400, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t86404 = out10_46499; ({ const Value t86405[] = {f5833(s2_46496, id_46503, car3_46497)}; invoke(t86404, NM(2), SITE(54933), t86405, uint32_t(1)); }); });
}
}
return out10_46499;
}
// function 173340
Value w5840(const Call& c) { (void)c;   const Value n3_46519 = c.fn->held_()[0];  Value x_46520 = c[0]; 
return Value(equal(get(x_46520, NM(1625), SITE(54957)), n3_46519));
}
// function 174469
Value w5870(const Call& c) { (void)c;     Value l_46638 = c[0]; 
return get(l_46638, NM(2090), SITE(55325));
}
// function 175420
Value w5973(const Call& c) { (void)c;   const Value day17_46999 = c.fn->held_()[0];  Value r4_47003 = c[0]; 
return Value(equal(get(get(r4_47003, NM(806), SITE(57133)), NM(576), SITE(57134)), day17_46999));
}
// function 178347
Value w6202(const Call& c) { (void)c;   const Value t_47775 = c.fn->held_()[0];  Value p2_47791 = c[0]; 
return ({ const Value t90379 = p2_47791; ({ const Value t90380[] = {Value(0.62), Value(0.975), Value(function(w6203, "", 1, {t_47775}, 2))}; invoke(t90379, NM(664), SITE(58266), t90380, uint32_t(3)); }); });
}
// function 178374
Value w6208(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47806 = c.fn->held_()[0];  Value p2_47814 = c[0]; 
return ({ const Value t90422[] = {p2_47814, y_47806}; call(G.boxjack_2433, undefined, t90422, uint32_t(2)); });
}
// put7 179175
Value f6263(Value id_48034, double x_48035, double y_48036, Value on14_48037, Value more8_48038, Value W9_48030) { Globals& G = *now_; 
const Value t91164 = listOf(({ const Value t91163 = ({ const Value t91162 = ({ Value t91155; t91155 = ({ const Value t91156 = more8_48038; if (t91156.none()) goto L91154; get(t91156, NM(111), SITE(58646)); }); L91154: t91155; }); truthy(t91162) ? t91162 : ({ Value t91161 = G.SIZE6_6144; element(t91161, ({ const Value t91160 = ({ Value t91158; t91158 = ({ const Value t91159 = more8_48038; if (t91159.none()) goto L91157; get(t91159, NM(2394), SITE(58647)); }); L91157: t91158; }); truthy(t91160) ? t91160 : id_48034; })); }); }); truthy(t91163) ? t91163 : listed({Value(0.3), Value(0.3)}); })); Value w_48039 = element(t91164, 0.0); Value h5_48040 = element(t91164, 1.0);
(void)({ const Value t91165 = W9_48030; ({ const Value t91166[] = {({ Obj* t91167 = object(7); t91167->put(NM(80), id_48034); t91167->put(NM(7), Value(x_48035)); t91167->put(NM(8), Value(y_48036)); t91167->put(NM(4), w_48039); t91167->put(NM(140), h5_48040); t91167->put(NM(220), on14_48037); copyInto(t91167, more8_48038); Value{t91167}; })}; invoke(t91165, NM(2), SITE(58648), t91166, uint32_t(1)); }); });
return undefined;
}
// function 179548
Value w6285(const Call& c) { (void)c;     Value p2_48111 = c[0]; 
(void)({ const Value t91433 = p2_48111; ({ const Value t91434[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1910), Value(0.0)}; invoke(t91433, NM(61), SITE(58810), t91434, uint32_t(6)); }); });
(void)({ const Value t91435 = p2_48111; ({ const Value t91436[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4425), Value(1.0), Value(0.004)}; invoke(t91435, NM(61), SITE(58811), t91436, uint32_t(7)); }); });
(void)({ const Value t91437 = p2_48111; ({ const Value t91438[] = {TX(4549), Value(0.05), Value(0.055), Value(0.06), TX(4550)}; invoke(t91437, NM(174), SITE(58812), t91438, uint32_t(5)); }); });
(void)({ const Value t91439 = p2_48111; ({ const Value t91440[] = {TX(4551), Value(0.05), Value(0.015), Value(0.04), TX(4550)}; invoke(t91439, NM(174), SITE(58813), t91440, uint32_t(5)); }); });
return undefined;
}
// function 180977
Value w6423(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48484 = c.fn->held_()[0];  Value q2_48491 = c[0]; 
return ({ const Value t92402[] = {t_48484, q2_48491, add(q2_48491, Value(0.35))}; call(G.on7_6194, undefined, t92402, uint32_t(3)); });
}
// function 180982
Value w6428(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48484 = c.fn->held_()[0]; const Value X_48476 = c.fn->held_()[1];  Value p_48498 = c[0]; 
if (less(t_48484, Value(12.0), 1)) {
(void)({ const Value t92414[] = {p_48498, Value(((num(X_48476) - 0.3) - 0.27)), Value((less(t_48484, Value(14.4), 1) ? 1.12 : 1.32)), t_48484}; call(G.baked_6227, undefined, t92414, uint32_t(4)); });
}
return undefined;
}
// function 181025
Value w6448(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48557 = c.fn->held_()[0];  Value p2_48563 = c[0]; 
return ({ const Value t92489[] = {p2_48563, made(SHAPE(1069), {Value(1.0), t_48557, Value(1.0)})}; call(G.hung_2481, undefined, t92489, uint32_t(2)); });
}
// function 181116
Value w6484(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48659 = c[0]; 
return ({ const Value t92677[] = {p2_48659, Value(0.36)}; call(G.packed_2491, undefined, t92677, uint32_t(2)); });
}
// function 181150
Value w6493(const Call& c) { (void)c;   const Value P15_48668 = c.fn->held_()[0];  Value p_48693 = c[0]; 
(void)({ const Value t92719 = p_48693; ({ const Value t92720[] = {glue({TX(89), Value((num(get(P15_48668, NM(12), SITE(59588))) - 0.2)), TX(4737), Value((num(get(P15_48668, NM(186), SITE(59589))) - 2.7)), TX(4738), Value((num(get(P15_48668, NM(186), SITE(59590))) - 1.9)), TX(4739), get(P15_48668, NM(186), SITE(59591)), TX(4740), add(get(P15_48668, NM(595), SITE(59592)), Value(1.0)), TX(4741), Value((num(get(P15_48668, NM(12), SITE(59593))) - 0.2)), TX(4007)}), TX(4742), Value(0.0)}; invoke(t92719, NM(550), SITE(59594), t92720, uint32_t(3)); }); });
return undefined;
}
// wheels 181462
Value f6542(Value c2_48912) { 
const Value t93176 = c2_48912; needObject(t93176); Value G22_48913 = get(t93176, NM(703), SITE(59895)); Value n3_48914 = get(G22_48913, NM(150), SITE(59896)); Value w_48915 = get(G22_48913, NM(149), SITE(59897)); Value up6_48916 = ({ const Value t93177 = get(c2_48912, NM(145), SITE(59898)); !t93177.none() ? t93177 : Value((equal(get(c2_48912, NM(425), SITE(59899)), TX(3160)) ? 0.5 : 0.2)); }); Value hx7_48917 = get(w_48915, NM(7), SITE(59900)); Value hy2_48918 = add(up6_48916, get(w_48915, NM(61), SITE(59901))); Value r4_48919 = get(w_48915, NM(61), SITE(59902)); Value mx_48920 = ({ Value t93178 = add(hx7_48917, r4_48919); add(t93178, Value((equal(get(c2_48912, NM(425), SITE(59903)), TX(3160)) ? 0.3 : 0.22))); }); Value pose4_48921 = (equal(get(c2_48912, NM(425), SITE(59904)), TX(3160)) ? TX(117) : TX(4802)); double wait_48922 = ((num(hx7_48917) - (num(r4_48919) * 2.0)) - 0.32);
bool one11_48923 = equal(get(G22_48913, NM(83), SITE(59905)), TX(772)); bool marta_48924 = equal(get(c2_48912, NM(425), SITE(59906)), TX(3160)); double from4_48925 = 3.02; Value light5_48926 = (truthy(get(G22_48913, NM(461), SITE(59907))) ? TX(4722) : TX(4710)); Value gun_48927 = made(SHAPE(184), {TX(4802), TX(4381)}); double CLICK_48928 = 4.62;
return made(SHAPE(1003), {TX(3302), listed({add(hx7_48917, Value(0.1)), Value((0.95 + (num(up6_48916) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_48912, NM(425), SITE(59908)), TX(3302)})}), ({ Arr* t93179 = array(5); spread(t93179, (one11_48923 ? listed({listed({Value(0.03), TX(4803)})}) : ({ const Value t93180 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93181[] = {Value(function(w6543, "", 1, {}, 2))}; invoke(t93180, NM(16), SITE(59909), t93181, uint32_t(1)); }); }))); t93179->push(listed({Value(1.3), light5_48926, Value((-2.0))})); t93179->push(listed({Value(1.4), TX(4682), Value((-2.0)), Value(0.4), Value((marta_48924 ? 2.18 : 2.97))})); t93179->push(listed({Value(2.95), TX(4722), Value((-7.0))})); spread(t93179, (marta_48924 ? listed({listed({Value(4.05), TX(2826)}), listed({Value(CLICK_48928), TX(4713)})}) : (one11_48923 ? listed({listed({Value((from4_48925 + 0.02)), TX(4803)})}) : ({ const Value t93182 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93183[] = {Value(function(w6544, "", 1, {Value(from4_48925)}, 2))}; invoke(t93182, NM(16), SITE(59910), t93183, uint32_t(1)); }); })))); Value{t93179}; }), Value(function(w6545, "at", 1, {hx7_48917, Value(marta_48924), mx_48920, hy2_48918, r4_48919, Value(wait_48922), Value(from4_48925), Value(one11_48923), c2_48912, pose4_48921, gun_48927, Value(CLICK_48928), up6_48916, n3_48914, G22_48913}, 0))});
}
Value w6542(const Call& c) { (void)c;  return Value(f6542(c[0])); }
// function 181635
Value w6588(const Call& c) { (void)c;   const Value X_49078 = c.fn->held_()[0]; const double F6_49076 = num(c.fn->held_()[1]); const Value y_49086 = c.fn->held_()[2]; const bool engine3_49077 = truthy(c.fn->held_()[3]); const Value G22_49073 = c.fn->held_()[4]; const double down5_49085 = num(c.fn->held_()[5]); const Value show4_49087 = c.fn->held_()[6]; const Value mx_49081 = c.fn->held_()[7]; const double dir_49082 = num(c.fn->held_()[8]); const bool fresh5_49088 = truthy(c.fn->held_()[9]);  Value p_49091 = c[0]; 
(void)({ const Value t93470 = p_49091; ({ const Value t93471[] = {X_49078, Value(F6_49076), Value(function(w6589, "", 1, {y_49086, Value(F6_49076)}, 2))}; invoke(t93470, NM(664), SITE(60048), t93471, uint32_t(3)); }); });
(void)({ const Value t93472 = p_49091; ({ const Value t93473[] = {X_49078, y_49086, Value(function(w6590, "", 1, {Value(engine3_49077), G22_49073, Value(down5_49085)}, 2))}; invoke(t93472, NM(664), SITE(60049), t93473, uint32_t(3)); }); });
if (truthy(show4_49087)) {
(void)({ const Value t93474 = p_49091; ({ const Value t93475[] = {add(mx_49081, Value((dir_49082 * 0.36))), Value((F6_49076 + 1.46)), Value(function(w6592, "", 1, {Value(fresh5_49088)}, 2)), Value(0.0), Value(1.15)}; invoke(t93474, NM(664), SITE(60050), t93475, uint32_t(5)); }); });
}
return undefined;
}
// at 181675
Value w6605(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49132 = c.fn->held_()[0]; const double sx_49133 = num(c.fn->held_()[1]); const Value y_49134 = c.fn->held_()[2]; const Value c2_49130 = c.fn->held_()[3];  Value t_49135 = c[0]; 
Value u_49136 = ({ const Value t93548[] = {t_49135, Value(0.7), Value(1.4)}; call(G.S39_6251, undefined, t93548, uint32_t(3)); }); Value hx7_49137 = ({ const Value t93549[] = {add(x02_49132, Value(0.42)), Value((sx_49133 + 0.04)), u_49136}; call(G.mix26_6247, undefined, t93549, uint32_t(3)); }); Value hy2_49138 = ({ const Value t93550[] = {Value(1.12), add(y_49134, Value(0.09)), u_49136}; call(G.mix26_6247, undefined, t93550, uint32_t(3)); }); Value m3_49139 = ({ Value t93551 = get(c2_49130, NM(425), SITE(60084)); Value t93552 = listed({listed({Value(0.0), x02_49132, TX(4391)}), listed({Value(1.55), x02_49132, TX(117), made(SHAPE(181), {TX(4241)})}), listed({Value(3.2), x02_49132, TX(4391)})}); f6104(t_49135, t93551, t93552, made(SHAPE(272), {Value(1.0)})); });
(void)({ const Value t93553 = made(SHAPE(1135), {Value((less(t_49135, Value(1.55), 0) ? (0.5 * num(u_49136)) : (less(t_49135, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_49139, NM(876), t93553, SITE(60085)); t93553; });
if (less(t_49135, Value(1.55), 0)) {
(void)f6105(m3_49139, hx7_49137, hy2_49138, made(SHAPE(1011), {Value(1.0)}));
} else {
if (less(t_49135, Value(3.2), 0)) {
(void)f6105(m3_49139, Value(sx_49133), ({ Value t93555 = add(y_49134, Value(0.14)); add(t93555, Value((0.03 * num(({ const Value t93554[] = {t_49135, Value(1.62)}; call(G.swing2_6028, undefined, t93554, uint32_t(2)); }))))); }), undefined);
} else {
(void)f6105(m3_49139, add(x02_49132, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1125), {made(SHAPE(1136), {Value(({ Value t93558 = ({ const Value t93556[] = {t_49135, Value(0.06), Value(0.42)}; call(G.S39_6251, undefined, t93556, uint32_t(3)); }); (num(t93558) * (1.0 - num(({ const Value t93557[] = {t_49135, Value(3.45), Value(3.85)}; call(G.S39_6251, undefined, t93557, uint32_t(3)); })))); }))}), listed({m3_49139}), (less(t_49135, Value(3.6), 0) ? listed({Value(function(w6606, "", 1, {hx7_49137, hy2_49138, t_49135}, 2))}) : Value(array()))});
}
// function 181731
Value w6617(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49172 = c.fn->held_()[0]; const double y_49173 = num(c.fn->held_()[1]); const Value t_49175 = c.fn->held_()[2]; const bool w_49178 = truthy(c.fn->held_()[3]); const Value a2_49177 = c.fn->held_()[4];  Value p_49179 = c[0]; 
(void)({ const Value t93619 = p_49179; ({ const Value t93620[] = {X_49172, Value(y_49173), Value(0.17), Value(0.1), glue({TX(4825), Value((0.85 * (1.0 - num(({ const Value t93621[] = {t_49175, Value(1.0), Value(3.2)}; call(G.S39_6251, undefined, t93621, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t93619, NM(549), SITE(60127), t93620, uint32_t(6)); }); });
if (w_49178) {
(void)({ const Value t93622 = p_49179; ({ const Value t93623[] = {Value((num(a2_49177) - 0.07)), Value((y_49173 - 0.035)), Value(0.14), Value(0.07), TX(4826), Value(1.0), Value(0.01)}; invoke(t93622, NM(61), SITE(60128), t93623, uint32_t(7)); }); });
}
if (w_49178) {
{ double n3_49180 = 0.0;
for (; (n3_49180 < 6.0); (n3_49180 = (n3_49180 + 1.0))) {
{
Value f3_49181 = f417(t_49175, 1.7, n3_49180, Value(6.0), undefined);
(void)({ const Value t93625 = p_49179; ({ const Value t93626[] = {add(X_49172, Value((0.2 * std::sin((n3_49180 * 7.0))))), Value((y_49173 - (num(f3_49181) * (y_49173 - 0.02)))), Value(0.007), glue({TX(4827), Value((0.8 * (1.0 - num(f3_49181)))), TX(22)}), Value(0.0)}; invoke(t93625, NM(171), SITE(60129), t93626, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// choose2 182127
Value f6644(Value mem_49281, Value who3_49282, Value when2_49283, Value visit3_49284, Value rnd5_49285) { Globals& G = *now_; if (missing(rnd5_49285)) rnd5_49285 = get(global(NM(14), SITE(60240)), NM(1384), SITE(60241)); 
Value l_49286 = ({ const Value t93809[] = {who3_49282, when2_49283}; call(G.about_6273, undefined, t93809, uint32_t(2)); });
if (!truthy(lengthOf(l_49286, SITE(60242)))) {
return null;
}
Value fresh5_49287 = ({ const Value t93810 = l_49286; ({ const Value t93811[] = {Value(function(w6645, "", 1, {visit3_49284, mem_49281}, 2))}; invoke(t93810, NM(70), SITE(60243), t93811, uint32_t(1)); }); }); Value old3_49288 = ({ const Value t93813 = ({ Arr* t93812 = array(1); spread(t93812, l_49286); Value{t93812}; }); ({ const Value t93814[] = {Value(function(w6646, "", 2, {mem_49281}, 2))}; invoke(t93813, NM(78), SITE(60244), t93814, uint32_t(1)); }); });
Value id_49289 = (truthy(lengthOf(fresh5_49287, SITE(60246))) ? element(fresh5_49287, double(i32(({ Value t93815 = call(rnd5_49285, undefined, nullptr, uint32_t(0)); (num(t93815) * num(lengthOf(fresh5_49287, SITE(60245)))); })) | i32(0.0))) : null);
if (equal(id_49289, null)) {
return null;
}
(void)({ const Value t93816 = visit3_49284; put(mem_49281, id_49289, t93816); t93816; });
return ({ const Value t93817 = id_49289; truthy(t93817) ? t93817 : element(old3_49288, 0.0); });
}
// function 184606
Value w6751(const Call& c) { (void)c;   const Value e_49745 = c.fn->held_()[0];  Value c2_49754 = c[0]; 
return Value(({ Value t94641 = get(c2_49754, NM(80), SITE(60897)); equal(t94641, Value(num(get(e_49745, NM(2237), SITE(60898))))); }));
}
// at19 194144
Value f6843(Value e_50125, Value el2_50118, Value key7_50119, Box* box11_50121, Value set8_50122) { Globals& G = *now_; 
Value r4_50126 = ({ const Value t95746 = el2_50118; invoke(t95746, NM(11), SITE(61936), nullptr, uint32_t(0)); }); Value z_50127 = call(G.over24_6825, undefined, nullptr, uint32_t(0));
if (truthy(z_50127)) {
{
double d_50131 = ({ Value t95747 = global(NM(10), SITE(61937)); (num(t95747) - num(get(e_50125, NM(2560), SITE(61938)))); });
if (equal(key7_50119, TX(5115))) {
(void)f6847(Value(less(Value(d_50131), add((truthy(box11_50121->v) ? Value(({ double t95749 = ({ Value t95748 = global(NM(10), SITE(61939)); (num(t95748) - num(get(r4_50126, NM(13), SITE(61940)))); }); Jmax(t95749, num(get(z_50127, NM(13), SITE(61941)))); })) : get(z_50127, NM(13), SITE(61942))), Value(14.0)), 1)));
}
(void)f6842(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_50131), get(z_50127, NM(191), SITE(61947)), 0) ? ({ double t95752 = ({ double t95750 = G.FIRST6_6824; (t95750 * (d_50131 - G.LOW17_6820)); }); (t95752 / ({ Value t95751 = get(z_50127, NM(191), SITE(61943)); (num(t95751) - G.LOW17_6820); })); }) : ({ double t95757 = G.FIRST6_6824; (t95757 + ({ double t95756 = ({ double t95753 = (1.0 - G.FIRST6_6824); (t95753 * (d_50131 - num(get(z_50127, NM(191), SITE(61944))))); }); (t95756 / ({ double t95755 = ({ Value t95754 = get(z_50127, NM(13), SITE(61945)); (num(t95754) - num(get(z_50127, NM(191), SITE(61946)))); }); (t95755 - G.TOP16_6819); })); })); }))))), key7_50119, el2_50118);
return undefined;
}
}
Value low9_50128 = call(G.unseen_6823, undefined, nullptr, uint32_t(0)); Value y12_50129 = (truthy(low9_50128) ? Value(({ Value t95758 = global(NM(10), SITE(61948)); (num(t95758) - G.LOW17_6820); })) : get(r4_50126, NM(2081), SITE(61949))); Value h4_50130 = (truthy(low9_50128) ? Value(({ Value t95759 = call(G.far7_6822, undefined, nullptr, uint32_t(0)); (num(t95759) - G.LOW17_6820); })) : get(r4_50126, NM(42), SITE(61950)));
if (equal(key7_50119, TX(5115))) {
(void)f6847(Value(({ Value t95761 = get(e_50125, NM(2560), SITE(61951)); less(t95761, Value(((truthy(box11_50121->v) ? ({ Value t95760 = get(r4_50126, NM(13), SITE(61952)); Jmin(num(t95760), (num(y12_50129) - num(h4_50130))); }) : (num(y12_50129) - num(h4_50130))) - 14.0)), 0); })));
}
(void)f6842(Value(Jmax(0.06, Jmin(1.0, ({ double t95762 = (num(y12_50129) - num(get(e_50125, NM(2560), SITE(61953)))); (t95762 / (num(h4_50130) - G.TOP16_6819)); })))), key7_50119, el2_50118);
return undefined;
}
// heatCard 196379
Value f6885() { Globals& G = *now_; 
Value h4_50231 = get(G.tour_7079, NM(2529), SITE(62684)); Value f3_50232 = Value(function(w6886, "f3", 0, {h4_50231}, 2));
(void)({ const Value t96423 = get(get(h4_50231, NM(219), SITE(62685)), NM(2072), SITE(62686)); set(h4_50231, NM(1303), t96423, SITE(62687)); t96423; });
if (truthy(({ const Value t96424 = get(G.pad2_7150, NM(220), SITE(62688)); !truthy(t96424) ? t96424 : call(G.open9_7118, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t96425[] = {f3_50232}; call(G.keep3_7140, undefined, t96425, uint32_t(1)); });
} else {
(void)f6886(h4_50231);
}
return undefined;
}
Value w6885(const Call& c) { (void)c;  return Value(f6885()); }
// small 29
Value w6939(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_231;
}
// fit 347
Value w6972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_50469 = ({ const Value t97921 = get(self, NM(605), SITE(64298)); invoke(t97921, NM(11), SITE(64299), nullptr, uint32_t(0)); }); double d_50470 = ({ Value t97923 = (truthy(get(self, NM(746), SITE(64302))) ? get(get(self, NM(746), SITE(64300)), NM(3), SITE(64301)) : Value(3.0)); Jmin(num(t97923), num(({ const Value t97922 = global(NM(422), SITE(64303)); truthy(t97922) ? t97922 : Value(1.0); }))); }); double w_50471 = Jround(num(get(r4_50469, NM(29), SITE(64304)))); Value tail4_50472 = (truthy(get(self, NM(64), SITE(64306))) ? get(G.HUD_71, NM(394), SITE(64305)) : Value(0.0)); double h4_50473 = (Jround(num(get(r4_50469, NM(42), SITE(64307)))) - num(tail4_50472));
if ((!truthy(w_50471) || !(h4_50473 > 0.0))) {
{
(void)({ const double t97925 = ({ const double t97924 = 0.0; set(self, NM(140), Value(t97924), SITE(64308)); t97924; }); set(self, NM(4), Value(t97925), SITE(64309)); t97925; });
return undefined;
}
}
if ((((equal(Value(w_50471), get(self, NM(4), SITE(64310))) && equal(Value(h4_50473), get(self, NM(140), SITE(64311)))) && equal(Value(d_50470), get(self, NM(550), SITE(64312)))) && equal(tail4_50472, get(self, NM(394), SITE(64313))))) {
return undefined;
}
(void)({ const double t97926 = w_50471; set(self, NM(4), Value(t97926), SITE(64314)); t97926; });
(void)({ const double t97927 = h4_50473; set(self, NM(140), Value(t97927), SITE(64315)); t97927; });
(void)({ const Value t97928 = tail4_50472; set(self, NM(394), t97928, SITE(64316)); t97928; });
(void)({ const double t97929 = d_50470; set(self, NM(550), Value(t97929), SITE(64317)); t97929; });
(void)({ const bool t97930 = true; set(self, NM(2569), Value(t97930), SITE(64318)); t97930; });
(void)({ Value t97932; t97932 = ({ const Value t97933 = self; const Value t97934 = get(t97933, NM(2683), SITE(64319)); if (t97934.none()) goto L97931; call(t97934, t97933, nullptr, uint32_t(0)); }); L97931: t97932; });
return undefined;
}
// function 1732
Value w7175(const Call& c) { (void)c;   const Value p_51382 = c.fn->held_()[0]; const Value names6_51384 = c.fn->held_()[1];  const Value t99883 = listOf(c[0]); Value x_51385 = element(t99883, 0.0); Value y_51386 = element(t99883, 1.0); Value i_51387 = c[1]; 
(void)({ const Value t99884 = p_51382; ({ const Value t99885[] = {x_51385, y_51386, Value(22.5), TX(5551)}; invoke(t99884, NM(349), SITE(66003), t99885, uint32_t(4)); }); });
(void)({ const Value t99886 = p_51382; ({ const Value t99887[] = {x_51385, y_51386, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1308), {Value(4.0), element(names6_51384, i_51387), TX(5611), Value(1.3), TX(5599), Value(6.8), Value(0.56)})}; invoke(t99886, NM(461), SITE(66004), t99887, uint32_t(6)); }); });
return undefined;
}
// max 2286
Value w7213(const Call& c) { (void)c;      
return Value(6000.0);
}
// live 3229
Value w7292(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51202 = c.fn->held_()[0]; const Value volt2_51207 = c.fn->held_()[1]; const Value water5_51204 = c.fn->held_()[2]; const Value fuel2_51205 = c.fn->held_()[3]; const Value clk2_51199 = c.fn->held_()[4]; const Value clamp64_51201 = c.fn->held_()[5]; const Value SANS3_51213 = c.fn->held_()[6]; const Value SOFT11_51217 = c.fn->held_()[7]; const Value TOP17_51221 = c.fn->held_()[8]; const Value bodyOf3_51211 = c.fn->held_()[9]; const Value U2_51210 = c.fn->held_()[10];  Value p_52243 = c[0]; Value S44_52244 = c[1]; Value D11_52245 = c[2]; Value v_52246 = c[3]; 
Value t_52247 = get(v_52246, NM(174), SITE(67291)); Value N8_52248 = TX(5635); Value hub2_52249 = TX(6046);
(void)({ const Value t102120 = listed({({ const Value t102116[] = {t_52247}; call(oilP2_51202, undefined, t102116, uint32_t(1)); }), ({ const Value t102117[] = {t_52247}; call(volt2_51207, undefined, t102117, uint32_t(1)); }), ({ const Value t102118[] = {t_52247}; call(water5_51204, undefined, t102118, uint32_t(1)); }), ({ const Value t102119[] = {t_52247, D11_52245}; call(fuel2_51205, undefined, t102119, uint32_t(2)); })}); ({ const Value t102121[] = {Value(function(w7293, "", 2, {p_52243, clk2_51199, clamp64_51201, N8_52248, hub2_52249, self}, 2))}; invoke(t102120, NM(21), SITE(67292), t102121, uint32_t(1)); }); });
(void)({ const Value t102127 = listed({listed({TX(5833), ({ const Value t102122 = get(v_52246, NM(220), SITE(67293)); !truthy(t102122) ? t102122 : Value(!truthy(get(t_52247, NM(2532), SITE(67294)))); })}), listed({TX(5833), ({ const Value t102125 = ({ const Value t102123 = get(v_52246, NM(220), SITE(67295)); !truthy(t102123) ? t102123 : get(t_52247, NM(2532), SITE(67296)); }); !truthy(t102125) ? t102125 : Value(less(({ const Value t102124 = get(t_52247, NM(2695), SITE(67297)); truthy(t102124) ? t102124 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102126 = get(v_52246, NM(220), SITE(67298)); !truthy(t102126) ? t102126 : Value(!!truthy(get(t_52247, NM(2696), SITE(67299)))); })}), listed({TX(5833), Value(!!truthy(get(t_52247, NM(1512), SITE(67300))))})}); ({ const Value t102128[] = {Value(function(w7294, "", 2, {p_52243}, 2))}; invoke(t102127, NM(21), SITE(67301), t102128, uint32_t(1)); }); });
(void)f7148(p_52243, get(v_52246, NM(1110), SITE(67302)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ const Value t102129 = p_52243; ({ const Value t102130[] = {get(v_52246, NM(38), SITE(67303)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t102131 = v_52246; ({ const Value t102132[] = {TX(6043), TX(5958)}; invoke(t102131, NM(190), SITE(67304), t102132, uint32_t(2)); }); }), ({ Obj* t102133 = object(2); copyInto(t102133, SANS3_51213); t102133->put(NM(1960), Value(16.0)); Value{t102133}; })}; invoke(t102129, NM(2732), SITE(67305), t102130, uint32_t(6)); }); });
for (Walk t102134(listed({listed({Value(58.0), ({ const Value t102136[] = {Value(((-140.0) + (268.0 * num(f7153(v_52246, f7149(D11_52245, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t102136, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t102137 = p_52243; ({ const Value t102138[] = {S44_52244, get(v_52246, NM(0), SITE(67306))}; invoke(t102137, NM(1502), SITE(67307), t102138, uint32_t(2)); }); })})})); t102134.next();) { const Value t102135 = listOf(t102134.now()); Value X_52257 = element(t102135, 0.0); Value w_52258 = element(t102135, 1.0);
{
(void)({ const Value t102139 = p_52243; ({ const Value t102140[] = {X_52257, Value(6.0), w_52258, TX(5537), Value(52.0), Value(3.2), N8_52248, Value(0.0)}; invoke(t102139, NM(1512), SITE(67308), t102140, uint32_t(8)); }); });
(void)({ const Value t102141 = p_52243; ({ const Value t102142[] = {X_52257, Value(6.0), Value(10.6), hub2_52249}; invoke(t102141, NM(349), SITE(67309), t102142, uint32_t(4)); }); });
(void)({ const Value t102143 = p_52243; ({ const Value t102144[] = {X_52257, Value(6.0), Value(10.6), Value(0.9), TX(5957)}; invoke(t102143, NM(48), SITE(67310), t102144, uint32_t(5)); }); });
}
}
return undefined;
}
// point 4902
Value w7405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52985 = c[0]; Value py2_52986 = c[1]; Value r4_52987 = c[2]; Value a0_52988 = c[3]; Value a1_52989 = c[4]; Value f3_52990 = c[5]; Value c2_52991 = c[6]; Value t103623 = c[7]; if (t103623.undef()) t103623 = Value(0.09); Value w_52992 = t103623; Value t103624 = c[8]; if (t103624.undef()) t103624 = Value(object()); Value o_52993 = t103624; 
(void)({ const Value t103625 = self; ({ const Value t103626[] = {px3_52985, py2_52986, ({ const Value t103627[] = {({ const Value t103628[] = {a0_52988, a1_52989, ({ const Value t103629[] = {f3_52990, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t103629, uint32_t(3)); })}; call(G.mix_138, undefined, t103628, uint32_t(3)); })}; call(G.clk_137, undefined, t103627, uint32_t(1)); }), ({ const Value t103630 = get(o_52993, NM(152), SITE(68256)); truthy(t103630) ? t103630 : TX(5537); }), Value((num(r4_52987) * 0.76)), Value(((num(r4_52987) * num(w_52992)) * 1.5)), c2_52991, Value((num(r4_52987) * 0.16)), made(SHAPE(1310), {Value(less(r4_52987, Value(24.0), 0))})}; invoke(t103625, NM(1512), SITE(68257), t103626, uint32_t(9)); }); });
(void)({ const Value t103631 = self; ({ const Value t103632[] = {px3_52985, py2_52986, Value((num(r4_52987) * 0.13)), ({ const Value t103633 = get(o_52993, NM(350), SITE(68258)); truthy(t103633) ? t103633 : TX(5668); })}; invoke(t103631, NM(349), SITE(68259), t103632, uint32_t(4)); }); });
return undefined;
}
// figs 4943
Value w7417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53027 = c[0]; Value px3_53028 = c[1]; Value py2_53029 = c[2]; Value h4_53030 = c[3]; Value color_53031 = c[4]; Value st6_53032 = c[5]; Value rot_53033 = c[6]; 
return ({ const Value t103682[] = {s2_53027, px3_53028, py2_53029, h4_53030, ({ const Value t103683 = self; ({ const Value t103684[] = {color_53031}; invoke(t103683, NM(186), SITE(68290), t103684, uint32_t(1)); }); }), st6_53032, rot_53033}; call(superGet(HOMECLASS, NM(2732), false, self), self, t103682, uint32_t(7)); });
}
// back 5725
Value w7489(const Call& c) { (void)c;     Value p_53373 = c[0]; Value S44_53374 = c[1]; 
(void)({ const Value t104897 = p_53373; ({ const Value t104898[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6387), TX(6388)}; invoke(t104897, NM(53), SITE(69060), t104898, uint32_t(7)); }); });
(void)({ const Value t104899 = p_53373; ({ const Value t104900[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6389), Value(1.2)}; invoke(t104899, NM(476), SITE(69061), t104900, uint32_t(8)); }); });
for (Walk t104901(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104901.next();) { const Value t104902 = listOf(t104901.now()); Value a2_53376 = element(t104902, 0.0); Value b_53377 = element(t104902, 1.0);
(void)({ const Value t104903 = p_53373; ({ const Value t104904[] = {a2_53376, b_53377, Value(4.4), add(a2_53376, b_53377)}; invoke(t104903, NM(2744), SITE(69062), t104904, uint32_t(4)); }); });
}
(void)({ const Value t104905 = p_53373; ({ const Value t104906[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t104907 = p_53373; ({ const Value t104908[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t104907, NM(312), SITE(69063), t104908, uint32_t(3)); }); })}; invoke(t104905, NM(349), SITE(69064), t104906, uint32_t(4)); }); });
(void)({ const Value t104909 = p_53373; ({ const Value t104910[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5544)}; invoke(t104909, NM(349), SITE(69065), t104910, uint32_t(4)); }); });
(void)({ const Value t104911 = p_53373; ({ const Value t104912[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6390), TX(6391)}; invoke(t104911, NM(914), SITE(69066), t104912, uint32_t(5)); }); });
Value S210_53375 = get(S44_53374, NM(24), SITE(69067));
(void)({ const Value t104913 = p_53373; ({ const Value t104914[] = {S44_53374, Value((num(S210_53375) * 0.47)), Value((num(S210_53375) * 0.72)), Value(77.5), Value(7.0), TX(6392)}; invoke(t104913, NM(1112), SITE(69068), t104914, uint32_t(6)); }); });
(void)({ const Value t104915 = p_53373; ({ const Value t104916[] = {S44_53374, Value((num(S210_53375) * 0.72)), Value((num(S210_53375) * 0.93)), Value(77.5), Value(7.0), TX(6393)}; invoke(t104915, NM(1112), SITE(69069), t104916, uint32_t(6)); }); });
(void)({ const Value t104917 = p_53373; ({ const Value t104918[] = {S44_53374, Value((num(S210_53375) * 0.93)), get(S44_53374, NM(130), SITE(69070)), Value(77.5), Value(7.0), TX(6394)}; invoke(t104917, NM(1112), SITE(69071), t104918, uint32_t(6)); }); });
(void)({ const Value t104919 = p_53373; ({ const Value t104920[] = {S44_53374, Value(73.0), made(SHAPE(1355), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(6017), Value(0.0), TX(6395)})})}; invoke(t104919, NM(2733), SITE(69072), t104920, uint32_t(3)); }); });
(void)({ const Value t104921 = p_53373; ({ const Value t104922[] = {S44_53374, Value(49.0), Value(14.0), TX(6017), made(SHAPE(1311), {made(SHAPE(1269), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t104921, NM(2734), SITE(69073), t104922, uint32_t(5)); }); });
(void)({ const Value t104923 = p_53373; ({ const Value t104924[] = {add(TX(5781), get(S44_53374, NM(2735), SITE(69074))), Value((-36.0)), Value(20.5), Value(7.8), TX(6396), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104923, NM(440), SITE(69075), t104924, uint32_t(6)); }); });
(void)({ const Value t104925 = p_53373; ({ const Value t104926[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t104925, NM(154), SITE(69076), t104926, uint32_t(7)); }); });
(void)({ const Value t104927 = p_53373; ({ const Value t104928[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t104927, NM(154), SITE(69077), t104928, uint32_t(7)); }); });
for (Walk t104929(listed({listed({Value((-60.0)), TX(4146)}), listed({Value(0.0), TX(5495)}), listed({Value(60.0), TX(5491)})})); t104929.next();) { const Value t104930 = listOf(t104929.now()); Value y_53378 = element(t104930, 0.0); Value n3_53379 = element(t104930, 1.0);
{
(void)({ const Value t104931 = p_53373; ({ const Value t104932[] = {Value(94.0), y_53378, Value(28.5), ({ const Value t104933 = p_53373; ({ const Value t104934[] = {Value(94.0), y_53378, Value(28.5)}; invoke(t104933, NM(312), SITE(69078), t104934, uint32_t(3)); }); })}; invoke(t104931, NM(349), SITE(69079), t104932, uint32_t(4)); }); });
(void)({ const Value t104935 = p_53373; ({ const Value t104936[] = {Value(94.0), y_53378, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1361), {Value(4.0), n3_53379, TX(5544), (equal(y_53378, Value(0.0)) ? TX(6394) : null), Value(8.0)})}; invoke(t104935, NM(461), SITE(69080), t104936, uint32_t(6)); }); });
}
}
return undefined;
}
// max 5807
Value w7494(const Call& c) { (void)c;     Value r4_53404 = c[0]; 
return Value((less(r4_53404, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// live 6252
Value w7534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53619 = c[0]; Value S44_53620 = c[1]; Value D11_53621 = c[2]; Value v_53622 = c[3]; 
(void)({ const Value t105652[] = {Value(34.0), Value(function(w7535, "", 2, {v_53622, S44_53620, p_53619, self}, 2))}; call(G.rowOf_175, undefined, t105652, uint32_t(2)); });
double k_53623 = (truthy(get(v_53622, NM(72), SITE(69541))) ? 1.0 : (truthy(get(v_53622, NM(220), SITE(69540))) ? ({ Value t105653 = get(v_53622, NM(1991), SITE(69537)); (num(t105653) / num(get(get(D11_53621, NM(1137), SITE(69538)), NM(2525), SITE(69539)))); }) : 0.0));
(void)({ const Value t105654[] = {Value(20.0), Value(function(w7536, "", 2, {Value(k_53623), p_53619, self}, 2))}; call(G.rowOf_175, undefined, t105654, uint32_t(2)); });
(void)({ const Value t105655 = p_53619; ({ const Value t105656[] = {get(v_53622, NM(1110), SITE(69542)), Value(38.0), Value(30.0), Value(29.0), TX(6528), TX(6526), made(SHAPE(1331), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t105655, NM(2739), SITE(69543), t105656, uint32_t(7)); }); });
(void)({ const Value t105657 = p_53619; ({ const Value t105658[] = {get(v_53622, NM(2740), SITE(69544)), Value(32.0), Value(55.0), Value(9.0), TX(6524)}; invoke(t105657, NM(39), SITE(69545), t105658, uint32_t(5)); }); });
(void)({ const Value t105659 = p_53619; ({ const Value t105660[] = {get(v_53622, NM(38), SITE(69546)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t105661 = v_53622; ({ const Value t105662[] = {TX(6528), TX(6529)}; invoke(t105661, NM(190), SITE(69547), t105662, uint32_t(2)); }); }), TX(6526), made(SHAPE(1368), {Value(0.2)})}; invoke(t105659, NM(2739), SITE(69548), t105660, uint32_t(7)); }); });
return undefined;
}
// marks 7250
Value w7638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54110 = c[0]; Value D11_54111 = c[1]; Value S44_54112 = c[2]; Value t_54113 = c[3]; Value o_54114 = c[4]; Value rpm_54115 = c[5]; Value on14_54116 = c[6]; Value rim4_54117 = c[7]; 
Value x_54118 = get(p_54110, NM(7), SITE(70740)); double size2_54119 = Jmax(6.4, (5.4 / num(get(p_54110, NM(152), SITE(70741)))));
if (truthy(({ const Value t107096 = ({ const Value t107094 = on14_54116; !truthy(t107094) ? t107094 : Value(({ Value t107093 = get(self, NM(298), SITE(70742)); less(t107093, Value((num(get(S44_54112, NM(24), SITE(70743))) * 0.08)), 1); })); }); !truthy(t107096) ? t107096 : Value(({ double t107095 = (num(get(self, NM(298), SITE(70744))) - num(rpm_54115)); (t107095 > (num(get(S44_54112, NM(130), SITE(70745))) * 0.004)); })); }))) {
{
Value q2_54126 = f7639(Value(({ Value t107097 = get(self, NM(298), SITE(70746)); Jmin(num(t107097), num(get(S44_54112, NM(130), SITE(70747)))); })), D11_54111, S44_54112, rpm_54115, p_54110, rim4_54117, size2_54119);
if (truthy(q2_54126)) {
{
if (truthy(({ const Value t107098 = get(D11_54111, NM(2385), SITE(70748)); !truthy(t107098) ? t107098 : Value(!truthy(get(D11_54111, NM(1911), SITE(70749)))); }))) {
{
Value a2_54127 = ({ const Value t107099 = p_54110; ({ const Value t107100[] = {S44_54112, get(self, NM(298), SITE(70750))}; invoke(t107099, NM(1502), SITE(70751), t107100, uint32_t(2)); }); });
(void)({ const Value t107101 = p_54110; ({ const Value t107102[] = {get(S44_54112, NM(7), SITE(70752)), get(S44_54112, NM(8), SITE(70753)), a2_54127, TX(1389), Value((num(get(S44_54112, NM(61), SITE(70754))) * 0.8)), Value(1.8), get(D11_54111, NM(2385), SITE(70755)), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t107101, NM(1512), SITE(70756), t107102, uint32_t(9)); }); });
}
} else {
(void)({ const Value t107103 = p_54110; ({ const Value t107104[] = {({ const Value t107105 = get(D11_54111, NM(298), SITE(70757)); truthy(t107105) ? t107105 : TX(6693); }), Value(2.2), element(q2_54126, 0.0), element(q2_54126, 1.0), ({ Value t107106 = element(q2_54126, 0.0); add(t107106, Value((num(element(q2_54126, 2.0)) * size2_54119))); }), ({ Value t107107 = element(q2_54126, 1.0); add(t107107, Value((num(element(q2_54126, 3.0)) * size2_54119))); })}; invoke(t107103, NM(49), SITE(70758), t107104, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_54114, NM(189), SITE(70759)), Value(false)) && less(get(t_54113, NM(2620), SITE(70760)), Value(0.0), 1)) && ({ Value t107108 = get(t_54113, NM(2620), SITE(70761)); less(t107108, get(S44_54112, NM(130), SITE(70762)), 0); }))) {
{
Value q2_54128 = f7639(get(t_54113, NM(2620), SITE(70763)), D11_54111, S44_54112, rpm_54115, p_54110, rim4_54117, size2_54119);
if (truthy(q2_54128)) {
{
const Value t107109 = listOf(q2_54128); Value a2_54129 = element(t107109, 0.0); Value b_54130 = element(t107109, 1.0); Value c2_54131 = element(t107109, 2.0); Value s2_54132 = element(t107109, 3.0);
(void)({ const Value t107110 = x_54118; invoke(t107110, NM(119), SITE(70764), nullptr, uint32_t(0)); });
(void)({ const Value t107111 = x_54118; ({ const Value t107112[] = {a2_54129, b_54130}; invoke(t107111, NM(326), SITE(70765), t107112, uint32_t(2)); }); });
(void)({ const Value t107113 = x_54118; ({ const Value t107114[] = {Value(({ Value t107115 = add(a2_54129, Value(((num(c2_54131) * size2_54119) * 1.5))); (num(t107115) - ((num(s2_54132) * size2_54119) * 0.85)); })), ({ Value t107116 = add(b_54130, Value(((num(s2_54132) * size2_54119) * 1.5))); add(t107116, Value(((num(c2_54131) * size2_54119) * 0.85))); })}; invoke(t107113, NM(276), SITE(70766), t107114, uint32_t(2)); }); });
(void)({ const Value t107117 = x_54118; ({ const Value t107118[] = {({ Value t107119 = add(a2_54129, Value(((num(c2_54131) * size2_54119) * 1.5))); add(t107119, Value(((num(s2_54132) * size2_54119) * 0.85))); }), Value(({ Value t107120 = add(b_54130, Value(((num(s2_54132) * size2_54119) * 1.5))); (num(t107120) - ((num(c2_54131) * size2_54119) * 0.85)); }))}; invoke(t107117, NM(276), SITE(70767), t107118, uint32_t(2)); }); });
(void)({ const Value t107121 = x_54118; invoke(t107121, NM(277), SITE(70768), nullptr, uint32_t(0)); });
(void)({ const Value t107122 = TX(225); set(x_54118, NM(303), t107122, SITE(70769)); t107122; });
(void)({ const Value t107124 = ({ const Value t107123 = get(D11_54111, NM(228), SITE(70770)); truthy(t107123) ? t107123 : TX(404); }); set(x_54118, NM(289), t107124, SITE(70771)); t107124; });
(void)({ const double t107125 = 2.6; set(x_54118, NM(290), Value(t107125), SITE(70772)); t107125; });
(void)({ const Value t107126 = x_54118; invoke(t107126, NM(291), SITE(70773), nullptr, uint32_t(0)); });
(void)({ const Value t107128 = ({ const Value t107127 = get(D11_54111, NM(2071), SITE(70774)); truthy(t107127) ? t107127 : TX(6694); }); set(x_54118, NM(27), t107128, SITE(70775)); t107128; });
(void)({ const Value t107129 = x_54118; invoke(t107129, NM(204), SITE(70776), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// saying 7578
Value w7684(const Call& c) { Globals& G = *now_; (void)c;     Value i_54338 = c[0]; 
Value L5_54339 = ({ const Value t107483 = ({ Value t107481; t107481 = ({ const Value t107482 = element(G.PANELS_224, i_54338); if (t107482.none()) goto L107480; get(t107482, NM(100), SITE(71125)); }); L107480: t107481; }); truthy(t107483) ? t107483 : Value(array()); });
return made(SHAPE(1385), {({ const Value t107488 = ({ const Value t107484 = G.SAYS_SPEED_220; ({ const Value t107485[] = {i_54338}; invoke(t107484, NM(443), SITE(71126), t107485, uint32_t(1)); }); }); truthy(t107488) ? t107488 : ({ const Value t107486 = L5_54339; ({ const Value t107487[] = {Value(function(w7685, "", 1, {}, 2))}; invoke(t107486, NM(73), SITE(71127), t107487, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t107489 = G.NO_GEAR_221; ({ const Value t107490[] = {i_54338}; invoke(t107489, NM(443), SITE(71128), t107490, uint32_t(1)); }); }))), ({ const Value t107493 = ({ const Value t107491 = L5_54339; ({ const Value t107492[] = {Value(function(w7686, "", 1, {}, 2))}; invoke(t107491, NM(16), SITE(71129), t107492, uint32_t(1)); }); }); ({ const Value t107494[] = {global(NM(332), SITE(71130))}; invoke(t107493, NM(70), SITE(71131), t107494, uint32_t(1)); }); })});
}
// function 7789
Value w7703(const Call& c) { Globals& G = *now_; (void)c;   const Value v_54419 = c.fn->held_()[0]; const Value p_54418 = c.fn->held_()[1];  const Value t107647 = listOf(c[0]); Value n3_54421 = element(t107647, 0.0); Value f3_54422 = element(t107647, 1.0); Value i_54423 = c[1]; 
bool hot3_54424 = ((equal(i_54423, Value(2.0)) && less(get(v_54419, NM(1592), SITE(71262)), Value(112.0), 1)) || (equal(i_54423, Value(1.0)) && less(get(v_54419, NM(2533), SITE(71263)), Value(135.0), 1)));
(void)({ const Value t107648 = p_54418; ({ const Value t107649[] = {n3_54421, Value((-7.4)), Value(((-2.6) + (num(i_54423) * 2.6))), Value(1.1), TX(6749), TX(13)}; invoke(t107648, NM(2777), SITE(71264), t107649, uint32_t(6)); }); });
(void)({ const Value t107650[] = {p_54418, Value((-0.8)), Value(((-3.0) + (num(i_54423) * 2.6))), Value(8.2), Value(0.9), f3_54422, (hot3_54424 ? TX(6717) : element(listed({TX(6750), TX(6751), TX(6752)}), i_54423))}; call(G.bar_214, undefined, t107650, uint32_t(7)); });
return undefined;
}
// function 8007
Value w7721(const Call& c) { (void)c;     Value c2_54479 = c[0]; 
return ({ Value t107770 = get(c2_54479, NM(7), SITE(71364)); add(t107770, f7719(c2_54479)); });
}
// under 8030
Value w7734(const Call& c) { Globals& G = *now_; (void)c;     Value i_54507 = c[0]; Value x_54508 = c[1]; Value r4_54509 = c[2]; Value tilt2_54510 = c[3]; 
double y_54511 = INFINITY;
for (Walk t107825(({ const Value t107827[] = {i_54507}; call(G.large_227, undefined, t107827, uint32_t(1)); })); t107825.next();) { const Value t107826 = listOf(t107825.now()); Value a2_54512 = element(t107826, 0.0); Value b_54513 = element(t107826, 1.0); Value q2_54514 = element(t107826, 2.0); Value a0_54515 = element(t107826, 3.0); Value a1_54516 = element(t107826, 4.0);
{ double j_54517 = 0.0;
for (; (j_54517 <= 16.0); (j_54517 = (j_54517 + 1.0))) {
{
Value g_54518 = ({ const Value t107829[] = {({ const Value t107830[] = {a0_54515, a1_54516, Value((j_54517 / 16.0))}; call(G.mix2_189, undefined, t107830, uint32_t(3)); })}; call(G.rad_190, undefined, t107829, uint32_t(1)); }); double X_54519 = (num(add(a2_54512, Value(((std::cos(num(g_54518)) * num(q2_54514)) * 0.8)))) - num(x_54508)); double Y_54520 = ((num(b_54513) - ((std::sin(num(g_54518)) * num(q2_54514)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_54519)), r4_54509, 0)) {
(void)(y_54511 = ({ double t107831 = y_54511; Jmin(t107831, (Y_54520 - (num(tilt2_54510) * std::sqrt(((num(r4_54509) * num(r4_54509)) - (X_54519 * X_54519)))))); }));
}
}
} }
}
return Value(y_54511);
}
// clock 8123
Value w7748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_54570 = Jmod((Jmod(num(get(self, NM(488), SITE(71566))), 24.0) + 24.0), 24.0); double m3_54571 = std::floor(Jmod((h4_54570 * 60.0), 60.0));
return glue({Value(std::floor(h4_54570)), ({ const Value t107944 = Value(toStr(Value(m3_54571))); ({ const Value t107945[] = {Value(2.0), TX(10)}; invoke(t107944, NM(1194), SITE(71567), t107945, uint32_t(2)); }); })});
}
// function 8247
Value w7759(const Call& c) { (void)c;     Value c2_54626 = c[0]; 
return Value(((!truthy(get(c2_54626, NM(150), SITE(71745))) && less(get(c2_54626, NM(61), SITE(71746)), Value(2.6), 1)) && !equal(get(c2_54626, NM(152), SITE(71747)), TX(5441))));
}
// function 8822
Value w7833(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_54961 = c[0]; 
if (!truthy(get(r4_54961, NM(1328), SITE(72674)))) {
throw Thrown{get(r4_54961, NM(2851), SITE(72675))};
}
(void)({ const double t109089 = 0.0; set(self, NM(2794), Value(t109089), SITE(72676)); t109089; });
return undefined;
}
// matters 10276
Value w7945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(446), SITE(73595)), Value(25.0), 0));
}
// function 10488
Value w7958(const Call& c) { (void)c;   const Value g_55684 = c.fn->held_()[0];  const Value t110499 = listOf(c[0]); Value c2_55685 = element(t110499, 0.0); Value p_55686 = element(t110499, 1.0); 
return ({ const Value t110500 = g_55684; ({ const Value t110501[] = {p_55686, c2_55685}; invoke(t110500, NM(45), SITE(73714), t110501, uint32_t(2)); }); });
}
// isLoaded 10648
Value w7980(const Call& c) { (void)c;     Value o_55772 = c[0]; 
return Value(((equal(get(o_55772, NM(152), SITE(73783)), TX(1614)) && !truthy(get(o_55772, NM(1685), SITE(73784)))) && ({ Value t110654 = get(o_55772, NM(80), SITE(73785)); !equal(t110654, ({ 0.0; undefined; })); })));
}
// built 11189
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56044 = c[0]; 

(void)({ const Value t111066 = K2_56044; ({ const Value t111067[] = {listed({Value(44.0), Value(53.0), Value(10.0)}), listed({Value(236.0), Value(0.0), Value(9.0)})}; invoke(t111066, NM(1853), SITE(73914), t111067, uint32_t(2)); }); });
(void)({ const Value t111068[] = {K2_56044, Value(100.0), Value(21.0), Value(0.0), Value(9.0), TX(6928)}; call(G.roll_435, undefined, t111068, uint32_t(6)); });
(void)({ const Value t111069[] = {Value(function(w8050, "", 1, {K2_56044}, 2))}; call(G.both_434, undefined, t111069, uint32_t(1)); });
(void)({ const Value t111070[] = {Value(function(w8051, "", 1, {K2_56044}, 2))}; call(G.both_434, undefined, t111070, uint32_t(1)); });
(void)({ const Value t111071 = K2_56044; ({ const Value t111072[] = {listed({listed({Value(78.0), Value(44.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(100.0), Value(46.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(118.0), Value(38.0), Value(0.0), Value(3.0), Value(8.0)})}), G.GREEN_424, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111071, NM(570), SITE(73915), t111072, uint32_t(5)); }); });
(void)({ const Value t111073 = K2_56044; ({ const Value t111074[] = {listed({listed({Value(104.0), Value(44.0), Value(0.0), Value(14.0), Value(16.0)}), listed({Value(101.0), Value(56.0), Value(0.0), Value(20.0), Value(34.0)}), listed({Value(92.0), Value(74.0), Value(0.0), Value(24.0), Value(50.0)}), listed({Value(78.0), Value(94.0), Value(0.0), Value(18.0), Value(60.0)}), listed({Value(74.0), Value(100.0), Value(0.0), Value(14.0), Value(60.0)})}), G.GREEN_424, Value(18.0), Value(1.0), Value(0.25)}; invoke(t111073, NM(570), SITE(73916), t111074, uint32_t(5)); }); });
(void)({ const Value t111075 = K2_56044; ({ const Value t111076[] = {listed({listed({Value(112.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(121.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111075, NM(570), SITE(73917), t111076, uint32_t(5)); }); });
(void)({ const Value t111077 = K2_56044; ({ const Value t111078[] = {listed({listed({Value(122.4), Value(65.0), Value((-9.0))}), listed({Value(122.4), Value(65.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111077, NM(1961), SITE(73918), t111078, uint32_t(3)); }); });
(void)({ const Value t111079[] = {Value(function(w8052, "", 1, {K2_56044}, 2))}; call(G.both_434, undefined, t111079, uint32_t(1)); });
(void)({ const Value t111080 = K2_56044; ({ const Value t111081[] = {listed({listed({Value(86.0), Value(100.0), Value((-57.0))}), listed({Value(86.0), Value(100.0), Value(57.0)}), listed({Value(68.0), Value(152.0), Value(54.0)}), listed({Value(68.0), Value(152.0), Value((-54.0))})}), TX(132), ({ const Value t111082[] = {listed({Value(0.94), Value(0.33), Value(0.0)})}; call(G.unit_430, undefined, t111082, uint32_t(1)); })}; invoke(t111080, NM(1961), SITE(73919), t111081, uint32_t(3)); }); });
(void)({ const Value t111083[] = {Value(function(w8053, "", 1, {K2_56044}, 2))}; call(G.both_434, undefined, t111083, uint32_t(1)); });
(void)({ const Value t111084[] = {K2_56044, listed({Value(87.0), Value(100.0), Value((-58.0))}), listed({Value(87.0), Value(100.0), Value(58.0)}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111084, uint32_t(5)); });
(void)({ const Value t111085[] = {K2_56044, Value((-132.0)), Value(30.0), Value((-56.0)), Value(78.0), Value(34.0), Value(56.0), G.FLOOR_422}; call(G.box2_432, undefined, t111085, uint32_t(8)); });
(void)({ const Value t111086[] = {Value(function(w8054, "", 1, {K2_56044}, 2))}; call(G.both_434, undefined, t111086, uint32_t(1)); });
(void)({ const Value t111087[] = {K2_56044, Value((-134.0)), Value(34.0), Value((-58.0)), Value((-130.0)), Value(92.0), Value(58.0), G.GREEN_424}; call(G.box2_432, undefined, t111087, uint32_t(8)); });
Value side8_56047 = f8055(171.0, 63.0);
(void)({ const Value t111088[] = {K2_56044, listed({listed({Value((-134.0)), f8055(166.0, 61.0)}), listed({Value((-120.0)), side8_56047}), listed({Value((-84.0)), side8_56047})}), G.YELLOW_425, listed({Value((-100.0)), Value(100.0)})}; call(G.skin_436, undefined, t111088, uint32_t(4)); });
(void)({ const Value t111089[] = {K2_56044, listed({listed({Value((-84.0)), ({ const Value t111090 = side8_56047; ({ const Value t111091[] = {Value(2.0), Value(12.0)}; invoke(t111090, NM(74), SITE(73920), t111091, uint32_t(2)); }); })}), listed({Value(40.0), ({ const Value t111092 = f8055(173.0, 62.0); ({ const Value t111093[] = {Value(2.0), Value(12.0)}; invoke(t111092, NM(74), SITE(73921), t111093, uint32_t(2)); }); })}), listed({Value(76.0), ({ const Value t111094 = f8055(163.0, 58.0); ({ const Value t111095[] = {Value(2.0), Value(12.0)}; invoke(t111094, NM(74), SITE(73922), t111095, uint32_t(2)); }); })})}), G.YELLOW_425, listed({Value(0.0), Value(100.0)})}; call(G.skin_436, undefined, t111089, uint32_t(4)); });
Value E2_56048 = f8055(166.0, 61.0); Value pc_56049 = listed({Value((-134.6)), Value(95.0), Value(0.0)});
{ double i_56066 = 0.0;
for (; ({ double t111097 = i_56066; (t111097 < ((num(lengthOf(E2_56048, SITE(73923))) / 2.0) - 1.0)); }); (i_56066 = (i_56066 + 1.0))) {
{
const Value t111098 = listOf(element(E2_56048, i_56066)); Value z_56067 = element(t111098, 0.0); Value y_56068 = element(t111098, 1.0); const Value t111099 = listOf(element(E2_56048, (i_56066 + 1.0))); Value z1_56069 = element(t111099, 0.0); Value y12_56070 = element(t111099, 1.0);
(void)({ const Value t111100 = K2_56044; ({ const Value t111101[] = {listed({listed({element(pc_56049, 0.0), y_56068, Value((-num(z_56067)))}), listed({element(pc_56049, 0.0), y_56068, z_56067}), listed({element(pc_56049, 0.0), y12_56070, z1_56069}), listed({element(pc_56049, 0.0), y12_56070, Value((-num(z1_56069)))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111100, NM(1961), SITE(73924), t111101, uint32_t(3)); }); });
}
} }
(void)({ const Value t111102 = K2_56044; ({ const Value t111103[] = {listed({listed({Value((-134.6)), Value(35.0), Value((-64.0))}), listed({Value((-134.6)), Value(35.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value((-64.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111102, NM(1961), SITE(73925), t111103, uint32_t(3)); }); });
(void)({ const Value t111104 = K2_56044; ({ const Value t111105[] = {listed({listed({Value((-52.0)), Value(60.0), Value((-56.0)), Value(6.0), Value(22.0)}), listed({Value((-52.0)), Value(60.0), Value(56.0), Value(6.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111104, NM(570), SITE(73926), t111105, uint32_t(5)); }); });
(void)({ const Value t111106 = K2_56044; ({ const Value t111107[] = {listed({listed({Value((-80.0)), Value(66.0), Value(0.0), Value(6.0), Value(54.0)}), listed({Value((-86.0)), Value(112.0), Value(0.0), Value(5.0), Value(54.0)})}), G.DARK3_418, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111106, NM(570), SITE(73927), t111107, uint32_t(5)); }); });
(void)({ const Value t111108[] = {K2_56044, Value(8.0), Value(34.0), Value((-16.0)), Value(40.0), Value(58.0), Value(16.0), G.DARK3_418}; call(G.box2_432, undefined, t111108, uint32_t(8)); });
(void)({ const Value t111109 = K2_56044; ({ const Value t111110[] = {listed({listed({Value(4.0), Value(64.0), Value(0.0), Value(5.0), Value(24.0)}), listed({Value(42.0), Value(64.0), Value(0.0), Value(5.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111109, NM(570), SITE(73928), t111110, uint32_t(5)); }); });
(void)({ const Value t111111[] = {K2_56044, listed({Value(84.0), Value(74.0), Value(0.0)}), listed({Value(70.0), Value(97.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111111, uint32_t(5)); });
(void)({ const Value t111112[] = {K2_56044, listed({Value(66.0), Value(97.0), Value((-30.0))}), listed({Value(66.0), Value(97.0), Value(30.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111112, uint32_t(5)); });
(void)({ const Value t111113[] = {K2_56044, listed({Value((-138.0)), Value(33.0), Value((-56.0))}), listed({Value((-138.0)), Value(33.0), Value(56.0)}), Value(2.6), G.DARK3_418, Value(8.0)}; call(G.rod_433, undefined, t111113, uint32_t(6)); });
return undefined;
}
// nose 13230
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56487 = c[0]; 
(void)({ const Value t113250[] = {P15_56487, ({ const Value t113251[] = {G.TROL_514}; call(G.shell_450, undefined, t113251, uint32_t(1)); }), Value(function(w8219, "", 0, {P15_56487}, 2))}; call(G.inside3_452, undefined, t113250, uint32_t(3)); });
(void)({ const Value t113252 = P15_56487; ({ const Value t113253[] = {({ const Value t113254[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113254, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t113252, NM(116), SITE(74540), t113253, uint32_t(2)); }); });
(void)({ const Value t113255 = P15_56487; ({ const Value t113256[] = {({ const Value t113257[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113257, uint32_t(5)); }), Value(1.2), TX(165), Value(0.9)}; invoke(t113255, NM(117), SITE(74541), t113256, uint32_t(4)); }); });
(void)f115(P15_56487, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t113258 = P15_56487; ({ const Value t113259[] = {({ const Value t113260[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113260, uint32_t(4)); }), TX(120)}; invoke(t113258, NM(129), SITE(74542), t113259, uint32_t(2)); }); });
(void)({ const Value t113261 = P15_56487; ({ const Value t113262[] = {({ const Value t113263[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113263, uint32_t(4)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113261, NM(128), SITE(74543), t113262, uint32_t(4)); }); });
(void)({ const Value t113264 = P15_56487; ({ const Value t113265[] = {({ const Value t113266[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113266, uint32_t(3)); }), TX(165)}; invoke(t113264, NM(116), SITE(74544), t113265, uint32_t(2)); }); });
(void)({ const Value t113267 = P15_56487; ({ const Value t113268[] = {({ const Value t113269[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113269, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t113267, NM(117), SITE(74545), t113268, uint32_t(4)); }); });
(void)({ const Value t113270 = P15_56487; ({ const Value t113271[] = {({ const Value t113272[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113272, uint32_t(3)); }), TX(118)}; invoke(t113270, NM(116), SITE(74546), t113271, uint32_t(2)); }); });
(void)({ const Value t113273 = P15_56487; ({ const Value t113274[] = {({ const Value t113275[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113275, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113273, NM(127), SITE(74547), t113274, uint32_t(4)); }); });
(void)f96(P15_56487, TX(117), Value(82.0), 80.0, 9.0, TX(116), undefined);
(void)({ const Value t113276 = P15_56487; ({ const Value t113277[] = {TX(143), ({ const Value t113278[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov3_446, undefined, t113278, uint32_t(3)); })}; invoke(t113276, NM(133), SITE(74548), t113277, uint32_t(2)); }); });
for (Walk t113279(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t113279.next();) { Value x_56488 = t113279.now();
(void)({ const Value t113280 = P15_56487; ({ const Value t113281[] = {({ const Value t113282[] = {Value((num(x_56488) - 12.0)), Value(56.0), add(x_56488, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113282, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113280, NM(117), SITE(74549), t113281, uint32_t(4)); }); });
}
(void)({ const Value t113283 = P15_56487; ({ const Value t113284[] = {({ const Value t113285[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_444, undefined, t113285, uint32_t(4)); }), TX(119)}; invoke(t113283, NM(116), SITE(74550), t113284, uint32_t(2)); }); });
{ double x_56489 = 8.0;
for (; (x_56489 < 100.0); (void)(x_56489 = (x_56489 + 14.0))) {
(void)({ const Value t113287 = P15_56487; ({ const Value t113288[] = {glue({TX(89), Value(x_56489), TX(7061), Value((x_56489 + 1.0)), TX(7062)}), Value(2.0), TX(165), Value(0.55)}; invoke(t113287, NM(128), SITE(74551), t113288, uint32_t(4)); }); });
} }
(void)({ const Value t113289[] = {P15_56487, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(119)}; call(G.ears_461, undefined, t113289, uint32_t(6)); });
return undefined;
}
// nose 13326
Value w8224(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56496 = c[0]; 
(void)({ Value t113336 = ({ const Value t113335[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_444, undefined, t113335, uint32_t(4)); }); f97(P15_56496, t113336, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t113337 = P15_56496; ({ const Value t113338[] = {TX(143), ({ const Value t113339[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx3_445, undefined, t113339, uint32_t(5)); })}; invoke(t113337, NM(133), SITE(74563), t113338, uint32_t(2)); }); });
(void)({ const Value t113340 = P15_56496; ({ const Value t113341[] = {({ const Value t113342[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113342, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113340, NM(117), SITE(74564), t113341, uint32_t(4)); }); });
(void)({ const Value t113343[] = {P15_56496, ({ const Value t113344[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx3_445, undefined, t113344, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole_470, undefined, t113343, uint32_t(4)); });
(void)({ const Value t113345[] = {P15_56496, Value(38.0)}; call(G.keip_516, undefined, t113345, uint32_t(2)); });
return undefined;
}
// LOG 13532
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56530 = c[0]; Value x_56531 = c[1]; Value y_56532 = c[2]; Value r4_56533 = c[3]; Value i_56534 = c[4]; 
Value c2_56535 = ({ Value t113490 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t113490, Jmod(num(i_56534), 3.0)); });
(void)({ const Value t113491 = P15_56530; ({ const Value t113492[] = {({ const Value t113493[] = {x_56531, y_56532, r4_56533}; call(G.ov3_446, undefined, t113493, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t113491, NM(116), SITE(74601), t113492, uint32_t(2)); }); });
(void)({ const Value t113494 = P15_56530; ({ const Value t113495[] = {({ const Value t113496[] = {x_56531, y_56532, Value((num(r4_56533) * 0.86))}; call(G.ov3_446, undefined, t113496, uint32_t(3)); }), c2_56535}; invoke(t113494, NM(116), SITE(74602), t113495, uint32_t(2)); }); });
for (Walk t113497(listed({Value(0.64), Value(0.42), Value(0.22)})); t113497.next();) { Value q2_56536 = t113497.now();
(void)({ const Value t113498 = P15_56530; ({ const Value t113499[] = {({ const Value t113500[] = {add(x_56531, Value((num(r4_56533) * 0.06))), Value((num(y_56532) - (num(r4_56533) * 0.05))), Value((num(r4_56533) * num(q2_56536)))}; call(G.ov3_446, undefined, t113500, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t113498, NM(117), SITE(74603), t113499, uint32_t(4)); }); });
}
(void)({ const Value t113501 = P15_56530; ({ const Value t113502[] = {glue({TX(89), ({ const Value t113503[] = {x_56531}; call(G.N2_442, undefined, t113503, uint32_t(1)); }), TX(1), ({ const Value t113504[] = {y_56532}; call(G.N2_442, undefined, t113504, uint32_t(1)); }), TX(69), ({ const Value t113505[] = {add(x_56531, Value(({ double t113506 = (num(r4_56533) * 0.7); (t113506 * std::cos((num(i_56534) * 2.1))); })))}; call(G.N2_442, undefined, t113505, uint32_t(1)); }), TX(1), ({ const Value t113507[] = {add(y_56532, Value(({ double t113508 = (num(r4_56533) * 0.7); (t113508 * std::sin((num(i_56534) * 2.1))); })))}; call(G.N2_442, undefined, t113507, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t113501, NM(117), SITE(74604), t113502, uint32_t(4)); }); });
(void)({ const Value t113509 = P15_56530; ({ const Value t113510[] = {({ const Value t113511[] = {x_56531, y_56532, r4_56533}; call(G.ov3_446, undefined, t113511, uint32_t(3)); }), Value((num(y_56532) - num(r4_56533))), add(y_56532, r4_56533), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)})})}; invoke(t113509, NM(127), SITE(74605), t113510, uint32_t(4)); }); });
return undefined;
}
// first 13595
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56548 = c[0]; 
(void)({ const Value t113544 = P15_56548; ({ const Value t113545[] = {TX(7076), Value(2.6), TX(152), Value(1.0)}; invoke(t113544, NM(117), SITE(74613), t113545, uint32_t(4)); }); });
(void)({ const Value t113546 = P15_56548; ({ const Value t113547[] = {TX(7077), Value(1.6), TX(152), Value(1.0)}; invoke(t113546, NM(117), SITE(74614), t113547, uint32_t(4)); }); });
(void)({ const Value t113548 = P15_56548; ({ const Value t113549[] = {({ const Value t113550[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx3_445, undefined, t113550, uint32_t(4)); }), TX(119)}; invoke(t113548, NM(129), SITE(74615), t113549, uint32_t(2)); }); });
return undefined;
}
// face 14448
Value w8305(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56702 = c[0]; 
(void)({ const Value t114335 = P15_56702; ({ const Value t114336[] = {({ const Value t114337[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114337, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114335, NM(116), SITE(74867), t114336, uint32_t(3)); }); });
return undefined;
}
// first 14458
Value w8307(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56704 = c[0]; 
(void)({ const Value t114338[] = {P15_56704, Value(118.0), Value(118.0), TX(129)}; call(G.deck_529, undefined, t114338, uint32_t(4)); });
Value O2_56705 = TX(7126);
(void)({ const Value t114339 = P15_56704; ({ const Value t114340[] = {O2_56705, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t114339, NM(116), SITE(74868), t114340, uint32_t(2)); }); });
(void)({ const Value t114341[] = {P15_56704, O2_56705, Value(function(w8308, "", 0, {P15_56704, O2_56705}, 2))}; call(G.inside3_452, undefined, t114341, uint32_t(3)); });
return undefined;
}
// function 15718
Value w8398(const Call& c) { Globals& G = *now_; (void)c;   const Value w_56965 = c.fn->held_()[0]; const Value y_56966 = c.fn->held_()[1]; const Value h4_56967 = c.fn->held_()[2]; const Value P15_56964 = c.fn->held_()[3];   
{ double i_56969 = 0.0;
for (; (i_56969 < 60.0); (i_56969 = (i_56969 + 1.0))) {
{
double x_56970 = (((Jmod((i_56969 * 73.0), 199.0) / 100.0) - 1.0) * num(w_56965)); Value q2_56971 = add(y_56966, Value(((Jmod((i_56969 * 47.0), 97.0) / 97.0) * num(h4_56967)))); double e_56972 = (4.0 + (Jmod(i_56969, 5.0) * 2.2));
(void)({ const Value t115899 = P15_56964; ({ const Value t115900[] = {({ const Value t115901[] = {listed({Value((x_56970 - e_56972)), Value((num(q2_56971) - (e_56972 * 0.5))), Value(1.0)}), listed({Value((x_56970 + (e_56972 * 0.8))), Value((num(q2_56971) - (e_56972 * 0.6))), Value(1.0)}), listed({Value((x_56970 + e_56972)), add(q2_56971, Value((e_56972 * 0.3))), Value(2.0)}), listed({Value(x_56970), add(q2_56971, Value((e_56972 * 0.7))), Value(2.0)}), listed({Value((x_56970 - (e_56972 * 0.9))), add(q2_56971, Value((e_56972 * 0.2))), Value(1.0)})}; call(G.pp_444, undefined, t115901, uint32_t(5)); }), (truthy(Jmod(i_56969, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t115899, NM(116), SITE(75431), t115900, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 16141
Value w8437(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57044 = c[0]; 
Value d_57045 = ({ const Value t116348[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx3_445, undefined, t116348, uint32_t(5)); });
(void)({ const Value t116349 = P15_57044; ({ const Value t116350[] = {d_57045, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t116349, NM(116), SITE(75561), t116350, uint32_t(2)); }); });
(void)({ const Value t116351 = P15_57044; ({ const Value t116352[] = {d_57045, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116351, NM(127), SITE(75562), t116352, uint32_t(4)); }); });
{ double x_57046 = 12.0;
for (; (x_57046 < 120.0); (void)(x_57046 = (x_57046 + 18.0))) {
(void)({ const Value t116354 = P15_57044; ({ const Value t116355[] = {glue({TX(89), Value(x_57046), TX(7248), Value(x_57046), TX(7249)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t116354, NM(128), SITE(75563), t116355, uint32_t(4)); }); });
} }
for (Walk t116356(listed({Value(186.0), Value(250.0)})); t116356.next();) { Value y_57047 = t116356.now();
(void)({ const Value t116357 = P15_57044; ({ const Value t116358[] = {({ const Value t116359[] = {Value((-120.0)), y_57047, Value(120.0), add(y_57047, Value(9.0))}; call(G.bx3_445, undefined, t116359, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t116357, NM(116), SITE(75564), t116358, uint32_t(2)); }); });
}
(void)({ const Value t116360 = P15_57044; ({ const Value t116361[] = {d_57045, Value(0.9), TX(70), Value(0.8)}; invoke(t116360, NM(117), SITE(75565), t116361, uint32_t(4)); }); });
(void)({ const Value t116362 = P15_57044; ({ const Value t116363[] = {({ const Value t116364[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx3_445, undefined, t116364, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116362, NM(116), SITE(75566), t116363, uint32_t(2)); }); });
(void)({ const Value t116365 = P15_57044; ({ const Value t116366[] = {({ const Value t116367[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov3_446, undefined, t116367, uint32_t(4)); }), TX(129)}; invoke(t116365, NM(116), SITE(75567), t116366, uint32_t(2)); }); });
(void)({ const Value t116368 = P15_57044; ({ const Value t116369[] = {({ const Value t116370[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx3_445, undefined, t116370, uint32_t(4)); }), TX(70)}; invoke(t116368, NM(116), SITE(75568), t116369, uint32_t(2)); }); });
(void)({ const Value t116371[] = {P15_57044, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_569, undefined, t116371, uint32_t(5)); });
(void)({ const Value t116372[] = {P15_57044, Value(120.0), Value(92.0)}; call(G.moontail_567, undefined, t116372, uint32_t(3)); });
return undefined;
}
// function 16262
Value w8452(const Call& c) { (void)c;     Value v_57070 = c[0]; 
return Value((std::fabs(num(get(v_57070, NM(7), SITE(75594)))) > 0.01));
}
// function 23998
Value w8653(const Call& c) { (void)c;     Value a2_58024 = c[0]; 
return listed({Value((num(get(a2_58024, NM(7), SITE(77603))) * 100.0)), Value((num(get(a2_58024, NM(8), SITE(77604))) * 100.0)), Value((num(get(a2_58024, NM(68), SITE(77605))) * 100.0))});
}
// function 24022
Value w8668(const Call& c) { (void)c;     Value a2_58056 = c[0]; Value b2_58057 = c[1]; 
return add(a2_58056, element(b2_58057, 0.0));
}
// function 24037
Value w8679(const Call& c) { (void)c;   const Value h4_58070 = c.fn->held_()[0];  Value n3_58071 = c[0]; 
return ({ const Value t121824[] = {({ const Value t121825 = h4_58070; ({ const Value t121826[] = {n3_58071, add(n3_58071, Value(2.0))}; invoke(t121825, NM(74), SITE(77686), t121826, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77685)), undefined, t121824, uint32_t(2)); });
}
// hex62 28175
Value f8835(double x_58742, double y2_58743, double r4_58744, double q2_58745) { if (missing(q2_58745)) q2_58745 = 0.88; 
return add(add(TX(89), ({ const Value t126543 = ({ const Value t126541 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t126542[] = {Value(function(w8836, "", 1, {Value(x_58742), Value(r4_58744), Value(y2_58743), Value(q2_58745)}, 2))}; invoke(t126541, NM(16), SITE(79284), t126542, uint32_t(1)); }); }); ({ const Value t126544[] = {TX(69)}; invoke(t126543, NM(17), SITE(79285), t126544, uint32_t(1)); }); })), TX(91));
}
// rear 29265
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59021 = c[0]; 
Value D11_59022 = ({ const Value t128236[] = {G.B22_825}; call(G.sym_803, undefined, t128236, uint32_t(1)); }); Value R6_59023 = ({ const Value t128237[] = {TX(9353)}; call(G.sym_803, undefined, t128237, uint32_t(1)); });
(void)({ const Value t128238 = P15_59021; ({ const Value t128239[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t128238, NM(150), SITE(79961), t128239, uint32_t(3)); }); });
(void)({ const Value t128240[] = {P15_59021, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128240, uint32_t(4)); });
(void)({ const Value t128241 = P15_59021; ({ const Value t128242[] = {TX(9354), TX(128)}; invoke(t128241, NM(116), SITE(79962), t128242, uint32_t(2)); }); });
(void)({ const Value t128243 = P15_59021; ({ const Value t128244[] = {({ const Value t128245[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_805, undefined, t128245, uint32_t(4)); }), TX(70)}; invoke(t128243, NM(116), SITE(79963), t128244, uint32_t(2)); }); });
(void)({ const Value t128246 = P15_59021; ({ const Value t128247[] = {D11_59022}; invoke(t128246, NM(116), SITE(79964), t128247, uint32_t(1)); }); });
(void)({ const Value t128248[] = {P15_59021, D11_59022, Value(86.0), Value(36.0), Value(182.0)}; call(G.round6_807, undefined, t128248, uint32_t(5)); });
(void)({ const Value t128249[] = {P15_59021, D11_59022, Value(90.0), Value(112.0), Value(125.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128249, uint32_t(7)); });
(void)({ const Value t128250 = P15_59021; ({ const Value t128251[] = {R6_59023, TX(165)}; invoke(t128250, NM(116), SITE(79965), t128251, uint32_t(2)); }); });
(void)({ const Value t128252 = P15_59021; ({ const Value t128253[] = {R6_59023, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128252, NM(127), SITE(79966), t128253, uint32_t(4)); }); });
(void)({ const Value t128254 = P15_59021; ({ const Value t128255[] = {({ const Value t128256[] = {TX(9355)}; call(G.sym_803, undefined, t128256, uint32_t(1)); })}; invoke(t128254, NM(116), SITE(79967), t128255, uint32_t(1)); }); });
(void)({ const Value t128257 = P15_59021; ({ const Value t128258[] = {({ const Value t128259[] = {TX(9355)}; call(G.sym_803, undefined, t128259, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128257, NM(127), SITE(79968), t128258, uint32_t(4)); }); });
Value m3_59024 = ({ const Value t128260[] = {TX(9356)}; call(G.sym_803, undefined, t128260, uint32_t(1)); });
(void)({ const Value t128261 = P15_59021; ({ const Value t128262[] = {m3_59024, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t128261, NM(127), SITE(79969), t128262, uint32_t(4)); }); });
(void)({ const Value t128263 = P15_59021; ({ const Value t128264[] = {TX(9357), Value(0.45), TX(123), Value(0.55)}; invoke(t128263, NM(117), SITE(79970), t128264, uint32_t(4)); }); });
(void)({ const Value t128265 = P15_59021; ({ const Value t128266[] = {TX(9358), Value(0.55), TX(123), Value(0.85)}; invoke(t128265, NM(128), SITE(79971), t128266, uint32_t(4)); }); });
Value W9_59025 = TX(9359);
(void)({ const Value t128267[] = {P15_59021, W9_59025, TX(9360), Value(136.0), Value(172.0)}; call(G.pane3_810, undefined, t128267, uint32_t(5)); });
(void)({ const Value t128268 = P15_59021; ({ const Value t128269[] = {W9_59025, Value(0.5), TX(123), Value(0.7)}; invoke(t128268, NM(117), SITE(79972), t128269, uint32_t(4)); }); });
(void)({ const Value t128270 = P15_59021; ({ const Value t128271[] = {({ const Value t128272[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128272, uint32_t(5)); }), TX(116)}; invoke(t128270, NM(116), SITE(79973), t128271, uint32_t(2)); }); });
(void)({ const Value t128273 = P15_59021; ({ const Value t128274[] = {({ const Value t128275[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box5_806, undefined, t128275, uint32_t(5)); }), TX(129), Value(0.8)}; invoke(t128273, NM(116), SITE(79974), t128274, uint32_t(3)); }); });
(void)({ const Value t128276 = P15_59021; ({ const Value t128277[] = {({ const Value t128278[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128278, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t128276, NM(117), SITE(79975), t128277, uint32_t(4)); }); });
(void)({ const Value t128279 = P15_59021; ({ const Value t128280[] = {TX(9361), Value(0.5), TX(123), Value(0.8)}; invoke(t128279, NM(128), SITE(79976), t128280, uint32_t(4)); }); });
Value N8_59026 = ({ const Value t128281[] = {TX(9362)}; call(G.sym_803, undefined, t128281, uint32_t(1)); });
(void)({ const Value t128282 = P15_59021; ({ const Value t128283[] = {N8_59026, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.15)}), listed({Value(0.88), TX(1971), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t128282, NM(127), SITE(79977), t128283, uint32_t(4)); }); });
(void)({ const Value t128284 = P15_59021; ({ const Value t128285[] = {TX(9363), Value(0.4), TX(281), Value(0.7)}; invoke(t128284, NM(117), SITE(79978), t128285, uint32_t(4)); }); });
(void)({ const Value t128286 = P15_59021; ({ const Value t128287[] = {TX(9364), Value(0.5), TX(113), Value(0.35)}; invoke(t128286, NM(117), SITE(79979), t128287, uint32_t(4)); }); });
(void)({ const Value t128288 = P15_59021; ({ const Value t128289[] = {({ const Value t128290[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t128290, uint32_t(5)); }), TX(129)}; invoke(t128288, NM(116), SITE(79980), t128289, uint32_t(2)); }); });
(void)({ const Value t128291 = P15_59021; ({ const Value t128292[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t128291, NM(136), SITE(79981), t128292, uint32_t(4)); }); });
Value T6_59027 = TX(9365); Value t_59028 = TX(9366);
(void)({ const Value t128293 = P15_59021; ({ const Value t128294[] = {T6_59027, TX(152)}; invoke(t128293, NM(129), SITE(79982), t128294, uint32_t(2)); }); });
(void)({ const Value t128295 = P15_59021; ({ const Value t128296[] = {T6_59027, Value(0.35), TX(123), Value(0.7)}; invoke(t128295, NM(128), SITE(79983), t128296, uint32_t(4)); }); });
(void)({ const Value t128297 = P15_59021; ({ const Value t128298[] = {TX(60), t_59028, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128297, NM(133), SITE(79984), t128298, uint32_t(3)); }); });
(void)({ const Value t128299 = P15_59021; ({ const Value t128300[] = {TX(143), TX(9367), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t128299, NM(133), SITE(79985), t128300, uint32_t(3)); }); });
{ double x_59031 = 59.0;
for (; (x_59031 < 67.6); (void)(x_59031 = (x_59031 + 1.3))) {
(void)({ const Value t128302 = P15_59021; ({ const Value t128303[] = {glue({TX(89), Value(x_59031), TX(9368), Value(x_59031), TX(1), Value((77.8 - (Jpow(std::fabs((x_59031 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(6947), Value(0.7)}; invoke(t128302, NM(128), SITE(79986), t128303, uint32_t(4)); }); });
} }
Value V5_59029 = ({ const Value t128304[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box5_806, undefined, t128304, uint32_t(5)); });
(void)({ const Value t128305 = P15_59021; ({ const Value t128306[] = {V5_59029, TX(152)}; invoke(t128305, NM(129), SITE(79987), t128306, uint32_t(2)); }); });
(void)({ const Value t128307 = P15_59021; ({ const Value t128308[] = {V5_59029, Value(0.35), TX(123), Value(0.7)}; invoke(t128307, NM(128), SITE(79988), t128308, uint32_t(4)); }); });
(void)({ const Value t128309 = P15_59021; ({ const Value t128310[] = {TX(144), ({ const Value t128311[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box5_806, undefined, t128311, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t128309, NM(133), SITE(79989), t128310, uint32_t(3)); }); });
{ double x_59032 = 59.6;
for (; (x_59032 < 67.0); (void)(x_59032 = (x_59032 + 1.2))) {
(void)({ const Value t128313 = P15_59021; ({ const Value t128314[] = {glue({TX(89), Value(x_59032), TX(9369)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128313, NM(128), SITE(79990), t128314, uint32_t(4)); }); });
} }
Value K2_59030 = ({ const Value t128315[] = {TX(9370)}; call(G.sym_803, undefined, t128315, uint32_t(1)); });
(void)({ const Value t128316 = P15_59021; ({ const Value t128317[] = {K2_59030, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128316, NM(116), SITE(79991), t128317, uint32_t(2)); }); });
(void)({ const Value t128318 = P15_59021; ({ const Value t128319[] = {K2_59030, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.66), TX(92), Value(0.5)}), listed({Value(0.8), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128318, NM(127), SITE(79992), t128319, uint32_t(4)); }); });
(void)({ const Value t128320 = P15_59021; ({ const Value t128321[] = {K2_59030, Value(0.4), TX(123), Value(0.7)}; invoke(t128320, NM(117), SITE(79993), t128321, uint32_t(4)); }); });
return undefined;
}
// front 29311
Value w8889(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59033 = c[0]; 
Value D11_59034 = ({ const Value t128322[] = {G.F22_826}; call(G.sym_803, undefined, t128322, uint32_t(1)); }); Value R6_59035 = ({ const Value t128323[] = {TX(9371)}; call(G.sym_803, undefined, t128323, uint32_t(1)); });
(void)({ const Value t128324 = P15_59033; ({ const Value t128325[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t128324, NM(150), SITE(79994), t128325, uint32_t(3)); }); });
(void)({ const Value t128326[] = {P15_59033, Value(123.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t128326, uint32_t(4)); });
(void)({ const Value t128327 = P15_59033; ({ const Value t128328[] = {D11_59034}; invoke(t128327, NM(116), SITE(79995), t128328, uint32_t(1)); }); });
(void)({ const Value t128329[] = {P15_59033, D11_59034, Value(86.0), Value(34.0), Value(182.0)}; call(G.round6_807, undefined, t128329, uint32_t(5)); });
(void)({ const Value t128330[] = {P15_59033, D11_59034, Value(88.0), Value(104.0), Value(126.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128330, uint32_t(7)); });
(void)({ const Value t128331 = P15_59033; ({ const Value t128332[] = {R6_59035, TX(165)}; invoke(t128331, NM(116), SITE(79996), t128332, uint32_t(2)); }); });
(void)({ const Value t128333 = P15_59033; ({ const Value t128334[] = {R6_59035, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128333, NM(127), SITE(79997), t128334, uint32_t(4)); }); });
(void)({ const Value t128335 = P15_59033; ({ const Value t128336[] = {TX(9372), Value(0.8), TX(123), Value(0.6)}; invoke(t128335, NM(117), SITE(79998), t128336, uint32_t(4)); }); });
Value W9_59036 = TX(9373);
(void)({ const Value t128337[] = {P15_59033, W9_59036, TX(9374), Value(133.0), Value(175.0)}; call(G.pane3_810, undefined, t128337, uint32_t(5)); });
(void)({ const Value t128338 = P15_59033; ({ const Value t128339[] = {W9_59036, Value(0.6), TX(152), Value(0.7)}; invoke(t128338, NM(117), SITE(79999), t128339, uint32_t(4)); }); });
(void)({ const Value t128340 = P15_59033; ({ const Value t128341[] = {W9_59036, Value(0.25), TX(123), Value(0.4)}; invoke(t128340, NM(117), SITE(80000), t128341, uint32_t(4)); }); });
(void)({ const Value t128342 = P15_59033; ({ const Value t128343[] = {TX(9375), Value(0.9), TX(152), Value(0.95)}; invoke(t128342, NM(117), SITE(80001), t128343, uint32_t(4)); }); });
(void)({ const Value t128344 = P15_59033; ({ const Value t128345[] = {TX(9376), Value(0.9), TX(152), Value(0.95)}; invoke(t128344, NM(117), SITE(80002), t128345, uint32_t(4)); }); });
for (Walk t128346(listed({Value(11.0), Value(57.0)})); t128346.next();) { Value x_59040 = t128346.now();
(void)({ const Value t128347 = P15_59033; ({ const Value t128348[] = {({ const Value t128349[] = {x_59040, Value(131.6), Value(1.3)}; call(G.ell_805, undefined, t128349, uint32_t(3)); }), TX(152)}; invoke(t128347, NM(116), SITE(80003), t128348, uint32_t(2)); }); });
}
(void)({ const Value t128350 = P15_59033; ({ const Value t128351[] = {TX(9377), Value(0.45), TX(123), Value(0.45)}; invoke(t128350, NM(128), SITE(80004), t128351, uint32_t(4)); }); });
(void)({ const Value t128352 = P15_59033; ({ const Value t128353[] = {TX(9378), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128352, NM(127), SITE(80005), t128353, uint32_t(4)); }); });
(void)({ const Value t128354 = P15_59033; ({ const Value t128355[] = {TX(9379), Value(0.45), TX(281), Value(0.6)}; invoke(t128354, NM(117), SITE(80006), t128355, uint32_t(4)); }); });
(void)({ const Value t128356 = P15_59033; ({ const Value t128357[] = {TX(9380), Value(0.4), TX(281), Value(0.55)}; invoke(t128356, NM(117), SITE(80007), t128357, uint32_t(4)); }); });
Value G22_59037 = TX(9381);
(void)({ const Value t128358 = P15_59033; ({ const Value t128359[] = {G22_59037}; invoke(t128358, NM(116), SITE(80008), t128359, uint32_t(1)); }); });
(void)({ const Value t128360 = P15_59033; ({ const Value t128361[] = {G22_59037, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t128360, NM(127), SITE(80009), t128361, uint32_t(4)); }); });
(void)({ const Value t128362 = P15_59033; ({ const Value t128363[] = {G22_59037, Value(0.8), TX(152), Value(0.8)}; invoke(t128362, NM(117), SITE(80010), t128363, uint32_t(4)); }); });
(void)({ const Value t128364 = P15_59033; ({ const Value t128365[] = {G22_59037, Value(0.3), TX(123), Value(0.5)}; invoke(t128364, NM(117), SITE(80011), t128365, uint32_t(4)); }); });
{ double x_59041 = 6.0;
for (; (x_59041 < 58.0); (void)(x_59041 = (x_59041 + 2.3))) {
(void)({ const Value t128367 = P15_59033; ({ const Value t128368[] = {glue({TX(89), Value(x_59041), TX(9382), Value(x_59041), TX(7068)}), Value(1.2), TX(70), Value(1.0)}; invoke(t128367, NM(128), SITE(80012), t128368, uint32_t(4)); }); });
} }
(void)({ const Value t128369 = P15_59033; ({ const Value t128370[] = {({ const Value t128371[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_805, undefined, t128371, uint32_t(3)); }), TX(281), Value(0.35)}; invoke(t128369, NM(116), SITE(80013), t128370, uint32_t(3)); }); });
(void)({ const Value t128372 = P15_59033; ({ const Value t128373[] = {({ const Value t128374[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_805, undefined, t128374, uint32_t(3)); })}; invoke(t128372, NM(116), SITE(80014), t128373, uint32_t(1)); }); });
(void)({ const Value t128375 = P15_59033; ({ const Value t128376[] = {({ const Value t128377[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_805, undefined, t128377, uint32_t(3)); }), Value(1.6), TX(152), Value(0.95)}; invoke(t128375, NM(117), SITE(80015), t128376, uint32_t(4)); }); });
(void)({ const Value t128378 = P15_59033; ({ const Value t128379[] = {({ const Value t128380[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_805, undefined, t128380, uint32_t(3)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t128378, NM(117), SITE(80016), t128379, uint32_t(4)); }); });
(void)({ const Value t128381 = P15_59033; ({ const Value t128382[] = {({ const Value t128383[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_805, undefined, t128383, uint32_t(4)); }), TX(281), Value(0.5)}; invoke(t128381, NM(129), SITE(80017), t128382, uint32_t(3)); }); });
(void)({ const Value t128384 = P15_59033; ({ const Value t128385[] = {({ const Value t128386[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128386, uint32_t(3)); }), TX(116)}; invoke(t128384, NM(129), SITE(80018), t128385, uint32_t(2)); }); });
(void)({ const Value t128387 = P15_59033; ({ const Value t128388[] = {({ const Value t128389[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128389, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128387, NM(128), SITE(80019), t128388, uint32_t(4)); }); });
(void)({ const Value t128390 = P15_59033; ({ const Value t128391[] = {({ const Value t128392[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_805, undefined, t128392, uint32_t(3)); }), TX(129)}; invoke(t128390, NM(129), SITE(80020), t128391, uint32_t(2)); }); });
(void)({ const Value t128393 = P15_59033; ({ const Value t128394[] = {TX(117), ({ const Value t128395[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_805, undefined, t128395, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t128393, NM(133), SITE(80021), t128394, uint32_t(3)); }); });
{ double x_59042 = 55.6;
for (; (x_59042 < 70.0); (void)(x_59042 = (x_59042 + 1.9))) {
(void)({ const Value t128397 = P15_59033; ({ const Value t128398[] = {glue({TX(89), Value(x_59042), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_59042 - 62.4), 2.0))))), TX(69), Value(x_59042), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_59042 - 62.4), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128397, NM(128), SITE(80022), t128398, uint32_t(4)); }); });
} }
Value V5_59038 = ({ const Value t128399[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box5_806, undefined, t128399, uint32_t(5)); });
(void)({ const Value t128400 = P15_59033; ({ const Value t128401[] = {V5_59038, TX(152)}; invoke(t128400, NM(129), SITE(80023), t128401, uint32_t(2)); }); });
(void)({ const Value t128402 = P15_59033; ({ const Value t128403[] = {V5_59038, Value(0.35), TX(123), Value(0.7)}; invoke(t128402, NM(128), SITE(80024), t128403, uint32_t(4)); }); });
(void)({ const Value t128404 = P15_59033; ({ const Value t128405[] = {TX(143), ({ const Value t128406[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box5_806, undefined, t128406, uint32_t(5)); }), TX(149)}; invoke(t128404, NM(133), SITE(80025), t128405, uint32_t(3)); }); });
{ double x_59043 = 55.0;
for (; (x_59043 < 72.0); (void)(x_59043 = (x_59043 + 2.0))) {
(void)({ const Value t128408 = P15_59033; ({ const Value t128409[] = {glue({TX(89), Value(x_59043), TX(9383)}), Value(0.25), TX(123), Value(0.25)}; invoke(t128408, NM(128), SITE(80026), t128409, uint32_t(4)); }); });
} }
Value K2_59039 = ({ const Value t128410[] = {TX(9384)}; call(G.sym_803, undefined, t128410, uint32_t(1)); });
(void)({ const Value t128411 = P15_59033; ({ const Value t128412[] = {K2_59039, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128411, NM(116), SITE(80027), t128412, uint32_t(2)); }); });
(void)({ const Value t128413 = P15_59033; ({ const Value t128414[] = {K2_59039, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.68), TX(92), Value(0.5)}), listed({Value(0.82), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128413, NM(127), SITE(80028), t128414, uint32_t(4)); }); });
(void)({ const Value t128415 = P15_59033; ({ const Value t128416[] = {K2_59039, Value(0.4), TX(123), Value(0.7)}; invoke(t128415, NM(117), SITE(80029), t128416, uint32_t(4)); }); });
(void)({ const Value t128417 = P15_59033; ({ const Value t128418[] = {TX(9385), Value(0.4), TX(123), Value(0.6)}; invoke(t128417, NM(128), SITE(80030), t128418, uint32_t(4)); }); });
(void)({ const Value t128419 = P15_59033; ({ const Value t128420[] = {({ const Value t128421[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128421, uint32_t(5)); }), TX(70)}; invoke(t128419, NM(116), SITE(80031), t128420, uint32_t(2)); }); });
(void)({ const Value t128422 = P15_59033; ({ const Value t128423[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t128422, NM(136), SITE(80032), t128423, uint32_t(4)); }); });
return undefined;
}
// draw 32231
Value w9022(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59838 = c[0]; 
(void)({ const Value t133328 = P15_59838; ({ const Value t133329[] = {({ const Value t133330[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t133330, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t133328, NM(117), SITE(81955), t133329, uint32_t(4)); }); });
(void)({ const Value t133331 = P15_59838; ({ const Value t133332[] = {({ const Value t133333[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_805, undefined, t133333, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t133331, NM(117), SITE(81956), t133332, uint32_t(4)); }); });
(void)({ const Value t133334 = P15_59838; ({ const Value t133335[] = {({ const Value t133336[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_805, undefined, t133336, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t133334, NM(117), SITE(81957), t133335, uint32_t(4)); }); });
(void)({ const Value t133337 = P15_59838; ({ const Value t133338[] = {({ const Value t133339[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t133339, uint32_t(3)); }), Value(0.2), TX(123), Value(0.6)}; invoke(t133337, NM(117), SITE(81958), t133338, uint32_t(4)); }); });
{ double i_59839 = 0.0;
for (; (i_59839 < 48.0); (i_59839 = (i_59839 + 1.0))) {
{
double a2_59840 = (i_59839 * 0.131); double r4_59841 = (18.9 + (Jmod(i_59839, 3.0) * 0.4));
(void)({ const Value t133341 = P15_59838; ({ const Value t133342[] = {glue({TX(89), ({ const Value t133343 = Value((r4_59841 * std::cos(a2_59840))); ({ const Value t133344[] = {Value(2.0)}; invoke(t133343, NM(437), SITE(81959), t133344, uint32_t(1)); }); }), TX(1), ({ const Value t133345 = Value((r4_59841 * std::sin(a2_59840))); ({ const Value t133346[] = {Value(2.0)}; invoke(t133345, NM(437), SITE(81960), t133346, uint32_t(1)); }); }), TX(69), ({ const Value t133347 = Value((r4_59841 * std::cos((a2_59840 + 0.1)))); ({ const Value t133348[] = {Value(2.0)}; invoke(t133347, NM(437), SITE(81961), t133348, uint32_t(1)); }); }), TX(1), ({ const Value t133349 = Value((r4_59841 * std::sin((a2_59840 + 0.1)))); ({ const Value t133350[] = {Value(2.0)}; invoke(t133349, NM(437), SITE(81962), t133350, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t133341, NM(117), SITE(81963), t133342, uint32_t(4)); }); });
}
} }
for (Walk t133351(listed({Value(3.0), Value(177.0), Value(270.0)})); t133351.next();) { Value a2_59842 = t133351.now();
{
double c2_59843 = std::cos(((num(a2_59842) * M_PI) / 180.0)); double s2_59844 = std::sin(((num(a2_59842) * M_PI) / 180.0)); Value S44_59846 = glue({TX(89), f9023(Value(4.0), 3.4, c2_59843, s2_59844), TX(69), f9023(Value(12.0), 2.0, c2_59843, s2_59844), TX(69), f9023(Value(16.4), 1.7, c2_59843, s2_59844), TX(69), f9023(Value(18.3), 3.0, c2_59843, s2_59844), TX(69), f9023(Value(18.3), (-3.0), c2_59843, s2_59844), TX(69), f9023(Value(16.4), (-1.7), c2_59843, s2_59844), TX(69), f9023(Value(12.0), (-2.0), c2_59843, s2_59844), TX(69), f9023(Value(4.0), (-3.4), c2_59843, s2_59844), TX(91)});
(void)({ const Value t133352 = P15_59838; ({ const Value t133353[] = {S44_59846, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t133352, NM(116), SITE(81964), t133353, uint32_t(2)); }); });
(void)({ const Value t133354 = P15_59838; ({ const Value t133355[] = {S44_59846, Value(0.3), TX(123), Value(0.6)}; invoke(t133354, NM(117), SITE(81965), t133355, uint32_t(4)); }); });
(void)({ const Value t133356 = P15_59838; ({ const Value t133357[] = {glue({TX(89), f9023(Value(6.0), 2.7, c2_59843, s2_59844), TX(69), f9023(Value(12.0), 1.65, c2_59843, s2_59844), TX(69), f9023(Value(16.4), 1.35, c2_59843, s2_59844)}), Value(0.3), TX(92), Value(0.8)}; invoke(t133356, NM(117), SITE(81966), t133357, uint32_t(4)); }); });
for (Walk t133358(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t133358.next();) { const Value t133359 = listOf(t133358.now()); Value r4_59849 = element(t133359, 0.0); Value q2_59850 = element(t133359, 1.0);
{
const Value t133364 = listOf(({ const Value t133362 = ({ const Value t133360 = f9023(r4_59849, 0.0, c2_59843, s2_59844); ({ const Value t133361[] = {TX(1)}; invoke(t133360, NM(20), SITE(81967), t133361, uint32_t(1)); }); }); ({ const Value t133363[] = {global(NM(305), SITE(81968))}; invoke(t133362, NM(16), SITE(81969), t133363, uint32_t(1)); }); })); Value x_59851 = element(t133364, 0.0); Value y_59852 = element(t133364, 1.0);
(void)({ const Value t133365 = P15_59838; ({ const Value t133366[] = {({ const Value t133367[] = {x_59851, y_59852, q2_59850}; call(G.ell_805, undefined, t133367, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t133365, NM(116), SITE(81970), t133366, uint32_t(2)); }); });
(void)({ const Value t133368 = P15_59838; ({ const Value t133369[] = {({ const Value t133370[] = {x_59851, y_59852, q2_59850}; call(G.ell_805, undefined, t133370, uint32_t(3)); }), Value(0.2), TX(123), Value(0.8)}; invoke(t133368, NM(117), SITE(81971), t133369, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t133371 = P15_59838; ({ const Value t133372[] = {({ const Value t133373[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133373, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t133371, NM(116), SITE(81972), t133372, uint32_t(2)); }); });
(void)({ const Value t133374 = P15_59838; ({ const Value t133375[] = {({ const Value t133376[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133376, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t133374, NM(127), SITE(81973), t133375, uint32_t(4)); }); });
(void)({ const Value t133377 = P15_59838; ({ const Value t133378[] = {({ const Value t133379[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133379, uint32_t(3)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t133377, NM(117), SITE(81974), t133378, uint32_t(4)); }); });
(void)({ const Value t133380 = P15_59838; ({ const Value t133381[] = {({ const Value t133382[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_805, undefined, t133382, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t133380, NM(116), SITE(81975), t133381, uint32_t(2)); }); });
(void)({ const Value t133383 = P15_59838; ({ const Value t133384[] = {({ const Value t133385[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_805, undefined, t133385, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t133383, NM(116), SITE(81976), t133384, uint32_t(2)); }); });
{ double i_59853 = (-2.0);
for (; (i_59853 < 2.0); (i_59853 = (i_59853 + 1.0))) {
{ double k_59854 = (-2.0);
for (; (k_59854 < 2.0); (k_59854 = (k_59854 + 1.0))) {
if (truthy(Jmod(({ double t133388 = i_59853; (t133388 + k_59854); }), 2.0))) {
(void)({ const Value t133389 = P15_59838; ({ const Value t133390[] = {glue({TX(89), Value(i_59853), TX(1), Value(k_59854), TX(10367)}), TX(92), Value(0.9)}; invoke(t133389, NM(116), SITE(81977), t133390, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t133391 = P15_59838; ({ const Value t133392[] = {({ const Value t133393[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_805, undefined, t133393, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t133391, NM(117), SITE(81978), t133392, uint32_t(4)); }); });
return undefined;
}
// front 32778
Value w9037(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59987 = c[0]; 
Value D11_59988 = ({ const Value t134292[] = {G.F42_886}; call(G.sym_803, undefined, t134292, uint32_t(1)); });
(void)({ const Value t134293 = P15_59987; ({ const Value t134294[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t134293, NM(150), SITE(82336), t134294, uint32_t(3)); }); });
(void)({ const Value t134295 = P15_59987; ({ const Value t134296[] = {TX(10551), TX(120)}; invoke(t134295, NM(129), SITE(82337), t134296, uint32_t(2)); }); });
(void)({ const Value t134297 = P15_59987; ({ const Value t134298[] = {TX(10551), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134297, NM(135), SITE(82338), t134298, uint32_t(4)); }); });
(void)({ const Value t134299[] = {P15_59987, Value(126.0), Value(12.0), Value(20.0)}; call(G.under2_809, undefined, t134299, uint32_t(4)); });
(void)({ const Value t134300 = P15_59987; ({ const Value t134301[] = {D11_59988}; invoke(t134300, NM(116), SITE(82339), t134301, uint32_t(1)); }); });
(void)({ const Value t134302[] = {P15_59987, D11_59988, Value(91.0), Value(13.0), Value(113.6)}; call(G.round6_807, undefined, t134302, uint32_t(5)); });
Value W9_59989 = TX(10552);
(void)({ const Value t134303[] = {P15_59987, W9_59989, TX(10553), Value(72.0), Value(109.0)}; call(G.pane3_810, undefined, t134303, uint32_t(5)); });
(void)({ const Value t134304 = P15_59987; ({ const Value t134305[] = {W9_59989, Value(0.5), TX(119), Value(0.9)}; invoke(t134304, NM(117), SITE(82340), t134305, uint32_t(4)); }); });
Value R6_59990 = TX(10554);
(void)({ const Value t134306 = P15_59987; ({ const Value t134307[] = {R6_59990}; invoke(t134306, NM(116), SITE(82341), t134307, uint32_t(1)); }); });
(void)({ const Value t134308 = P15_59987; ({ const Value t134309[] = {R6_59990, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134308, NM(127), SITE(82342), t134309, uint32_t(4)); }); });
(void)({ const Value t134310 = P15_59987; ({ const Value t134311[] = {TX(10555), TX(70)}; invoke(t134310, NM(116), SITE(82343), t134311, uint32_t(2)); }); });
(void)({ const Value t134312 = P15_59987; ({ const Value t134313[] = {R6_59990, Value(0.4), TX(123), Value(0.6)}; invoke(t134312, NM(117), SITE(82344), t134313, uint32_t(4)); }); });
(void)({ const Value t134314 = P15_59987; ({ const Value t134315[] = {TX(10556), Value(1.5), TX(70), Value(1.0)}; invoke(t134314, NM(117), SITE(82345), t134315, uint32_t(4)); }); });
(void)({ const Value t134316 = P15_59987; ({ const Value t134317[] = {TX(10557), Value(0.5), TX(129), Value(0.7)}; invoke(t134316, NM(117), SITE(82346), t134317, uint32_t(4)); }); });
(void)({ const Value t134318 = P15_59987; ({ const Value t134319[] = {({ const Value t134320[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_805, undefined, t134320, uint32_t(3)); }), TX(70)}; invoke(t134318, NM(116), SITE(82347), t134319, uint32_t(2)); }); });
(void)({ const Value t134321 = P15_59987; ({ const Value t134322[] = {TX(10558), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134321, NM(135), SITE(82348), t134322, uint32_t(4)); }); });
(void)({ const Value t134323 = P15_59987; ({ const Value t134324[] = {TX(10559), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t134323, NM(135), SITE(82349), t134324, uint32_t(4)); }); });
Value N8_59991 = TX(10560);
(void)({ const Value t134325 = P15_59987; ({ const Value t134326[] = {N8_59991, Value(0.55), TX(123), Value(0.8)}; invoke(t134325, NM(117), SITE(82350), t134326, uint32_t(4)); }); });
(void)({ const Value t134327 = P15_59987; ({ const Value t134328[] = {add(N8_59991, TX(91)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t134327, NM(127), SITE(82351), t134328, uint32_t(4)); }); });
Value H7_59992 = TX(10561);
(void)({ const Value t134329 = P15_59987; ({ const Value t134330[] = {H7_59992, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.7), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t134329, NM(127), SITE(82352), t134330, uint32_t(4)); }); });
(void)({ const Value t134331 = P15_59987; ({ const Value t134332[] = {TX(10562), TX(70), Value(0.9)}; invoke(t134331, NM(116), SITE(82353), t134332, uint32_t(3)); }); });
(void)({ const Value t134333 = P15_59987; ({ const Value t134334[] = {H7_59992, Value(0.4), TX(123), Value(0.65)}; invoke(t134333, NM(117), SITE(82354), t134334, uint32_t(4)); }); });
Value L5_59993 = TX(10563);
(void)({ const Value t134335 = P15_59987; ({ const Value t134336[] = {L5_59993, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t134335, NM(129), SITE(82355), t134336, uint32_t(2)); }); });
(void)({ const Value t134337 = P15_59987; ({ const Value t134338[] = {L5_59993, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t134337, NM(135), SITE(82356), t134338, uint32_t(4)); }); });
for (Walk t134339(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(117)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(117)})})); t134339.next();) { const Value t134340 = listOf(t134339.now()); Value x_59996 = element(t134340, 0.0); Value y_59997 = element(t134340, 1.0); Value r4_59998 = element(t134340, 2.0); Value k_59999 = element(t134340, 3.0);
{
(void)({ const Value t134341 = P15_59987; ({ const Value t134342[] = {({ const Value t134343[] = {x_59996, y_59997, add(r4_59998, Value(0.7))}; call(G.ell_805, undefined, t134343, uint32_t(3)); }), TX(70)}; invoke(t134341, NM(129), SITE(82357), t134342, uint32_t(2)); }); });
(void)({ const Value t134344 = P15_59987; ({ const Value t134345[] = {({ const Value t134346[] = {x_59996, y_59997, r4_59998}; call(G.ell_805, undefined, t134346, uint32_t(3)); }), TX(116)}; invoke(t134344, NM(129), SITE(82358), t134345, uint32_t(2)); }); });
(void)({ const Value t134347 = P15_59987; ({ const Value t134348[] = {k_59999, ({ const Value t134349[] = {x_59996, y_59997, Value((num(r4_59998) - 1.0))}; call(G.ell_805, undefined, t134349, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t134347, NM(133), SITE(82359), t134348, uint32_t(3)); }); });
{ double i_60000 = (-4.0);
for (; (i_60000 < 5.0); (void)(i_60000 = (i_60000 + 1.6))) {
(void)({ const Value t134351 = P15_59987; ({ const Value t134352[] = {glue({TX(89), add(x_59996, Value(i_60000)), TX(1), Value((num(y_59997) - std::sqrt((33.0 - ({ double t134353 = i_60000; (t134353 * i_60000); }))))), TX(69), add(x_59996, Value(i_60000)), TX(1), add(y_59997, Value(std::sqrt((33.0 - ({ double t134354 = i_60000; (t134354 * i_60000); })))))}), Value(0.16), TX(129), Value(0.5)}; invoke(t134351, NM(128), SITE(82360), t134352, uint32_t(4)); }); });
} }
(void)({ const Value t134355 = P15_59987; ({ const Value t134356[] = {({ const Value t134357[] = {x_59996, y_59997, Value(1.9)}; call(G.ell_805, undefined, t134357, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t134355, NM(129), SITE(82361), t134356, uint32_t(3)); }); });
(void)({ const Value t134358 = P15_59987; ({ const Value t134359[] = {({ const Value t134360[] = {x_59996, y_59997, r4_59998}; call(G.ell_805, undefined, t134360, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134358, NM(128), SITE(82362), t134359, uint32_t(4)); }); });
}
}
(void)({ const Value t134361 = P15_59987; ({ const Value t134362[] = {L5_59993, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t134361, NM(135), SITE(82363), t134362, uint32_t(4)); }); });
(void)({ const Value t134363 = P15_59987; ({ const Value t134364[] = {L5_59993, Value(0.5), TX(123), Value(0.85)}; invoke(t134363, NM(128), SITE(82364), t134364, uint32_t(4)); }); });
Value I2_59994 = TX(10564);
(void)({ const Value t134365 = P15_59987; ({ const Value t134366[] = {I2_59994, TX(70)}; invoke(t134365, NM(129), SITE(82365), t134366, uint32_t(2)); }); });
(void)({ const Value t134367 = P15_59987; ({ const Value t134368[] = {TX(143), TX(10565), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t134367, NM(133), SITE(82366), t134368, uint32_t(3)); }); });
(void)({ const Value t134369 = P15_59987; ({ const Value t134370[] = {TX(7020), TX(10566), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t134369, NM(133), SITE(82367), t134370, uint32_t(3)); }); });
(void)({ const Value t134371 = P15_59987; ({ const Value t134372[] = {I2_59994, Value(0.35), TX(123), Value(0.7)}; invoke(t134371, NM(128), SITE(82368), t134372, uint32_t(4)); }); });
(void)({ const Value t134373 = P15_59987; ({ const Value t134374[] = {({ const Value t134375[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134375, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t134373, NM(116), SITE(82369), t134374, uint32_t(2)); }); });
(void)({ const Value t134376 = P15_59987; ({ const Value t134377[] = {({ const Value t134378[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134378, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134376, NM(117), SITE(82370), t134377, uint32_t(4)); }); });
(void)({ const Value t134379 = P15_59987; ({ const Value t134380[] = {TX(10567), Value(0.4), TX(123), Value(0.6)}; invoke(t134379, NM(128), SITE(82371), t134380, uint32_t(4)); }); });
(void)({ const Value t134381 = P15_59987; ({ const Value t134382[] = {({ const Value t134383[] = {TX(10568)}; call(G.sym_803, undefined, t134383, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134381, NM(127), SITE(82372), t134382, uint32_t(4)); }); });
Value O2_59995 = TX(10569);
(void)({ const Value t134384 = P15_59987; ({ const Value t134385[] = {O2_59995, TX(70)}; invoke(t134384, NM(129), SITE(82373), t134385, uint32_t(2)); }); });
{ double y_60001 = 23.6;
for (; (y_60001 < 30.6); (void)(y_60001 = (y_60001 + 1.5))) {
(void)({ const Value t134387 = P15_59987; ({ const Value t134388[] = {glue({TX(10570), Value(y_60001), TX(10571), Value(y_60001)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t134387, NM(128), SITE(82374), t134388, uint32_t(4)); }); });
} }
(void)({ const Value t134389 = P15_59987; ({ const Value t134390[] = {O2_59995, Value(0.5), TX(123), Value(0.8)}; invoke(t134389, NM(128), SITE(82375), t134390, uint32_t(4)); }); });
(void)({ const Value t134391 = P15_59987; ({ const Value t134392[] = {TX(10572), TX(70)}; invoke(t134391, NM(129), SITE(82376), t134392, uint32_t(2)); }); });
(void)({ const Value t134393 = P15_59987; ({ const Value t134394[] = {TX(10573), TX(70)}; invoke(t134393, NM(129), SITE(82377), t134394, uint32_t(2)); }); });
(void)({ const Value t134395 = P15_59987; ({ const Value t134396[] = {({ const Value t134397[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_805, undefined, t134397, uint32_t(4)); }), TX(70)}; invoke(t134395, NM(116), SITE(82378), t134396, uint32_t(2)); }); });
for (Walk t134398(listed({Value(13.0), Value(21.0)})); t134398.next();) { Value x_60002 = t134398.now();
(void)({ const Value t134399 = P15_59987; ({ const Value t134400[] = {({ const Value t134401[] = {x_60002, Value(28.6), Value(0.7)}; call(G.ell_805, undefined, t134401, uint32_t(3)); }), TX(70)}; invoke(t134399, NM(129), SITE(82379), t134400, uint32_t(2)); }); });
}
(void)({ const Value t134402 = P15_59987; ({ const Value t134403[] = {TX(10574), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134402, NM(135), SITE(82380), t134403, uint32_t(4)); }); });
if (!truthy(get(get(P15_59987, NM(171), SITE(82381)), NM(1185), SITE(82382)))) {
{
Value T6_60003 = TX(10575);
(void)({ const Value t134404 = P15_59987; ({ const Value t134405[] = {TX(10576), TX(120)}; invoke(t134404, NM(129), SITE(82383), t134405, uint32_t(2)); }); });
(void)({ const Value t134406 = P15_59987; ({ const Value t134407[] = {T6_60003, TX(120)}; invoke(t134406, NM(129), SITE(82384), t134407, uint32_t(2)); }); });
(void)({ const Value t134408 = P15_59987; ({ const Value t134409[] = {T6_60003, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134408, NM(135), SITE(82385), t134409, uint32_t(4)); }); });
(void)({ const Value t134410 = P15_59987; ({ const Value t134411[] = {T6_60003, Value(0.4), TX(123), Value(0.6)}; invoke(t134410, NM(128), SITE(82386), t134411, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 32856
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60006 = c[0]; 
Value T6_60007 = TX(10581);
(void)({ const Value t134422 = P15_60006; ({ const Value t134423[] = {T6_60007, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t134422, NM(116), SITE(82392), t134423, uint32_t(2)); }); });
(void)({ const Value t134424 = P15_60006; ({ const Value t134425[] = {TX(10582), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t134424, NM(127), SITE(82393), t134425, uint32_t(4)); }); });
for (Walk t134426(listed({Value((-1.0)), Value(1.0)})); t134426.next();) { Value s2_60009 = t134426.now();
{
Value A3_60011 = f9040(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_60009);
(void)({ const Value t134427 = P15_60006; ({ const Value t134428[] = {glue({TX(89), ({ const Value t134429 = A3_60011; ({ const Value t134430[] = {TX(69)}; invoke(t134429, NM(17), SITE(82394), t134430, uint32_t(1)); }); }), TX(91)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134427, NM(116), SITE(82395), t134428, uint32_t(2)); }); });
(void)({ const Value t134431 = P15_60006; ({ const Value t134432[] = {glue({TX(89), element(A3_60011, 0.0), TX(69), element(A3_60011, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t134431, NM(117), SITE(82396), t134432, uint32_t(4)); }); });
}
}
for (Walk t134433(listed({Value((-1.0)), Value(1.0)})); t134433.next();) { Value s2_60015 = t134433.now();
{
Value d_60016 = glue({TX(89), Value((num(s2_60015) * 29.0)), TX(10583), Value((num(s2_60015) * 41.0)), TX(10358), Value((num(s2_60015) * 53.0)), TX(10584), Value((num(s2_60015) * 33.0)), TX(10585)});
(void)({ const Value t134434 = P15_60006; ({ const Value t134435[] = {d_60016, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t134434, NM(116), SITE(82397), t134435, uint32_t(2)); }); });
{
Value c2_60017 = get(P15_60006, NM(186), SITE(82398));
(void)({ const Value t134436 = c2_60017; invoke(t134436, NM(35), SITE(82399), nullptr, uint32_t(0)); });
(void)({ const Value t134437 = c2_60017; ({ const Value t134438[] = {({ const Value t134439[] = {d_60016}; construct(global(NM(274), SITE(82400)), t134439, uint32_t(1)); })}; invoke(t134437, NM(121), SITE(82401), t134438, uint32_t(1)); }); });
{ double y_60018 = (-62.0); double i_60019 = 0.0;
for (; (y_60018 < (-30.0)); (void)(y_60018 = (y_60018 + 1.1)), (i_60019 = (i_60019 + 1.0))) {
{ double x_60020 = (26.0 + (Jmod(i_60019, 2.0) * 0.8));
for (; (x_60020 < 55.0); (void)(x_60020 = (x_60020 + 1.6))) {
(void)({ const Value t134442 = P15_60006; ({ const Value t134443[] = {glue({TX(89), Value((num(s2_60015) * x_60020)), TX(1), Value(y_60018), TX(69), Value((num(s2_60015) * (x_60020 + 0.8))), TX(1), Value((y_60018 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t134442, NM(117), SITE(82402), t134443, uint32_t(4)); }); });
} }
} }
(void)({ const Value t134444 = c2_60017; invoke(t134444, NM(40), SITE(82403), nullptr, uint32_t(0)); });
}
(void)({ const Value t134445 = P15_60006; ({ const Value t134446[] = {d_60016, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t134445, NM(117), SITE(82404), t134446, uint32_t(4)); }); });
{ double r4_60021 = 0.0;
for (; (r4_60021 < 4.0); (r4_60021 = (r4_60021 + 1.0))) {
{ double k_60022 = 0.0;
for (; (k_60022 < 2.0); (k_60022 = (k_60022 + 1.0))) {
{
double x_60023 = (num(s2_60015) * ({ double t134449 = (33.4 + (r4_60021 * 1.5)); (t134449 + (k_60022 * 5.4)); })); double y_60024 = ((-35.4) - (r4_60021 * 4.2));
(void)({ const Value t134450 = P15_60006; ({ const Value t134451[] = {({ const Value t134452[] = {Value(x_60023), Value(y_60024), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134452, uint32_t(5)); }), TX(70)}; invoke(t134450, NM(116), SITE(82405), t134451, uint32_t(2)); }); });
(void)({ const Value t134453 = P15_60006; ({ const Value t134454[] = {({ const Value t134455[] = {Value(x_60023), Value(y_60024), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134455, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t134453, NM(117), SITE(82406), t134454, uint32_t(4)); }); });
(void)({ const Value t134456 = P15_60006; ({ const Value t134457[] = {({ const Value t134458[] = {Value(x_60023), Value((y_60024 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box5_806, undefined, t134458, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t134456, NM(116), SITE(82407), t134457, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t134459 = P15_60006; ({ const Value t134460[] = {({ const Value t134461[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134461, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t134459, NM(116), SITE(82408), t134460, uint32_t(2)); }); });
(void)({ const Value t134462 = P15_60006; ({ const Value t134463[] = {({ const Value t134464[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134464, uint32_t(5)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t134462, NM(117), SITE(82409), t134463, uint32_t(4)); }); });
(void)({ const Value t134465 = P15_60006; ({ const Value t134466[] = {({ const Value t134467[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134467, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134465, NM(127), SITE(82410), t134466, uint32_t(4)); }); });
for (Walk t134468(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t134468.next();) { const Value t134469 = listOf(t134468.now()); Value x_60025 = element(t134469, 0.0); Value y_60026 = element(t134469, 1.0);
{
(void)({ const Value t134470 = P15_60006; ({ const Value t134471[] = {({ const Value t134472[] = {x_60025, y_60026, Value(2.3)}; call(G.ell_805, undefined, t134472, uint32_t(3)); }), TX(70)}; invoke(t134470, NM(116), SITE(82411), t134471, uint32_t(2)); }); });
(void)({ const Value t134473 = P15_60006; ({ const Value t134474[] = {({ const Value t134475[] = {x_60025, y_60026, Value(2.2)}; call(G.ell_805, undefined, t134475, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t134473, NM(117), SITE(82412), t134474, uint32_t(4)); }); });
(void)({ const Value t134476 = P15_60006; ({ const Value t134477[] = {glue({TX(89), x_60025, TX(1), add(y_60026, Value(0.4)), TX(69), add(x_60025, Value(0.8)), TX(1), add(y_60026, Value(2.0))}), Value(0.4), TX(92), Value(0.9)}; invoke(t134476, NM(117), SITE(82413), t134477, uint32_t(4)); }); });
}
}
(void)({ const Value t134478 = P15_60006; ({ const Value t134479[] = {TX(10586), TX(152)}; invoke(t134478, NM(116), SITE(82414), t134479, uint32_t(2)); }); });
(void)({ const Value t134480 = P15_60006; ({ const Value t134481[] = {({ const Value t134482[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134482, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134480, NM(116), SITE(82415), t134481, uint32_t(2)); }); });
(void)({ const Value t134483 = P15_60006; ({ const Value t134484[] = {({ const Value t134485[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134485, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t134483, NM(127), SITE(82416), t134484, uint32_t(4)); }); });
Value H7_60008 = TX(10587);
(void)({ const Value t134486 = P15_60006; ({ const Value t134487[] = {H7_60008, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t134486, NM(116), SITE(82417), t134487, uint32_t(2)); }); });
(void)({ const Value t134488 = P15_60006; ({ const Value t134489[] = {H7_60008, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t134488, NM(127), SITE(82418), t134489, uint32_t(4)); }); });
(void)({ const Value t134490 = P15_60006; ({ const Value t134491[] = {TX(10588), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134490, NM(116), SITE(82419), t134491, uint32_t(2)); }); });
for (Walk t134492(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t134492.next();) { const Value t134493 = listOf(t134492.now()); Value x_60027 = element(t134493, 0.0); Value y_60028 = element(t134493, 1.0); Value r4_60029 = element(t134493, 2.0);
{
(void)({ const Value t134494 = P15_60006; ({ const Value t134495[] = {({ const Value t134496[] = {x_60027, y_60028, add(r4_60029, Value(0.7))}; call(G.ell_805, undefined, t134496, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t134494, NM(116), SITE(82420), t134495, uint32_t(2)); }); });
(void)({ const Value t134497 = P15_60006; ({ const Value t134498[] = {({ const Value t134499[] = {x_60027, y_60028, add(r4_60029, Value(0.2))}; call(G.ell_805, undefined, t134499, uint32_t(3)); }), TX(70)}; invoke(t134497, NM(116), SITE(82421), t134498, uint32_t(2)); }); });
}
}
for (Walk t134500(listed({Value((-1.0)), Value(1.0)})); t134500.next();) { Value s2_60030 = t134500.now();
{ double i_60031 = 0.0;
for (; (i_60031 < 3.0); (i_60031 = (i_60031 + 1.0))) {
{
double x_60032 = (num(s2_60030) * 31.8); double y_60033 = ((-23.8) - (i_60031 * 2.9));
(void)({ const Value t134502 = P15_60006; ({ const Value t134503[] = {({ const Value t134504[] = {Value(x_60032), Value(y_60033), Value(1.1)}; call(G.ell_805, undefined, t134504, uint32_t(3)); }), TX(152)}; invoke(t134502, NM(116), SITE(82422), t134503, uint32_t(2)); }); });
(void)({ const Value t134505 = P15_60006; ({ const Value t134506[] = {({ const Value t134507[] = {Value(x_60032), Value(y_60033), Value(1.1)}; call(G.ell_805, undefined, t134507, uint32_t(3)); }), Value(0.25), TX(70), Value(0.8)}; invoke(t134505, NM(117), SITE(82423), t134506, uint32_t(4)); }); });
(void)({ const Value t134508 = P15_60006; ({ const Value t134509[] = {glue({TX(89), Value(x_60032), TX(1), Value(y_60033), TX(69), Value((x_60032 + (num(s2_60030) * 0.5))), TX(1), Value((y_60033 + 1.7))}), Value(0.7), TX(116), Value(1.0)}; invoke(t134508, NM(117), SITE(82424), t134509, uint32_t(4)); }); });
}
} }
}
for (Walk t134510(listed({Value((-1.0)), Value(1.0)})); t134510.next();) { Value s2_60034 = t134510.now();
{
(void)({ const Value t134511 = P15_60006; ({ const Value t134512[] = {({ const Value t134513[] = {Value((num(s2_60034) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_805, undefined, t134513, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t134511, NM(116), SITE(82425), t134512, uint32_t(2)); }); });
(void)({ const Value t134514 = P15_60006; ({ const Value t134515[] = {({ const Value t134516[] = {Value((num(s2_60034) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_805, undefined, t134516, uint32_t(4)); }), TX(70)}; invoke(t134514, NM(116), SITE(82426), t134515, uint32_t(2)); }); });
{ double k_60035 = (-1.0);
for (; (k_60035 < 2.0); (k_60035 = (k_60035 + 1.0))) {
(void)({ const Value t134518 = P15_60006; ({ const Value t134519[] = {glue({TX(89), Value(((num(s2_60034) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_60035 * 1.1))), TX(69), Value(((num(s2_60034) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_60035 * 1.1)))}), Value(0.35), TX(129), Value(0.7)}; invoke(t134518, NM(117), SITE(82427), t134519, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// rear 33190
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60106 = c[0]; 
(void)({ const Value t134936 = P15_60106; ({ const Value t134937[] = {({ const Value t134938[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t134938, uint32_t(4)); }), TX(70)}; invoke(t134936, NM(116), SITE(82595), t134937, uint32_t(2)); }); });
(void)({ const Value t134939 = P15_60106; ({ const Value t134940[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t134939, NM(150), SITE(82596), t134940, uint32_t(3)); }); });
(void)({ const Value t134941[] = {P15_60106, ({ const Value t134942[] = {G.E45r_894}; call(G.half_737, undefined, t134942, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint_744, undefined, t134941, uint32_t(6)); });
Value T6_60107 = ({ const Value t134943[] = {TX(10668)}; call(G.half_737, undefined, t134943, uint32_t(1)); });
(void)({ const Value t134944 = P15_60106; ({ const Value t134945[] = {T6_60107, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134944, NM(116), SITE(82597), t134945, uint32_t(2)); }); });
(void)({ const Value t134946 = P15_60106; ({ const Value t134947[] = {T6_60107, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t134946, NM(127), SITE(82598), t134947, uint32_t(4)); }); });
(void)({ const Value t134948 = P15_60106; ({ const Value t134949[] = {({ const Value t134950[] = {TX(10669)}; call(G.shut_739, undefined, t134950, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134948, NM(135), SITE(82599), t134949, uint32_t(4)); }); });
(void)({ const Value t134951 = P15_60106; ({ const Value t134952[] = {({ const Value t134953[] = {TX(10670)}; call(G.shut_739, undefined, t134953, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t134951, NM(135), SITE(82600), t134952, uint32_t(4)); }); });
(void)({ const Value t134954 = P15_60106; ({ const Value t134955[] = {({ const Value t134956[] = {TX(10671)}; call(G.run2_740, undefined, t134956, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t134954, NM(128), SITE(82601), t134955, uint32_t(4)); }); });
(void)({ const Value t134957 = P15_60106; ({ const Value t134958[] = {({ const Value t134959[] = {TX(10672)}; call(G.half_737, undefined, t134959, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t134957, NM(116), SITE(82602), t134958, uint32_t(2)); }); });
(void)({ const Value t134960 = P15_60106; ({ const Value t134961[] = {({ const Value t134962[] = {TX(10673)}; call(G.half_737, undefined, t134962, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t134960, NM(127), SITE(82603), t134961, uint32_t(4)); }); });
Value l_60108 = ({ const Value t134963[] = {TX(10674)}; call(G.half_737, undefined, t134963, uint32_t(1)); });
(void)({ const Value t134964 = P15_60106; ({ const Value t134965[] = {l_60108, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t134964, NM(127), SITE(82604), t134965, uint32_t(4)); }); });
(void)({ const Value t134966 = P15_60106; ({ const Value t134967[] = {({ const Value t134968[] = {TX(10675)}; call(G.run2_740, undefined, t134968, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t134966, NM(117), SITE(82605), t134967, uint32_t(4)); }); });
(void)({ const Value t134969 = P15_60106; ({ const Value t134970[] = {({ const Value t134971[] = {TX(10676)}; call(G.shut_739, undefined, t134971, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t134969, NM(129), SITE(82606), t134970, uint32_t(2)); }); });
for (Walk t134972(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t134972.next();) { Value y_60113 = t134972.now();
(void)({ const Value t134973 = P15_60106; ({ const Value t134974[] = {glue({TX(10677), y_60113, TX(10678)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t134973, NM(128), SITE(82607), t134974, uint32_t(4)); }); });
}
Value lip_60109 = ({ const Value t134975[] = {TX(10679)}; call(G.half_737, undefined, t134975, uint32_t(1)); });
(void)({ const Value t134976 = P15_60106; ({ const Value t134977[] = {lip_60109}; invoke(t134976, NM(116), SITE(82608), t134977, uint32_t(1)); }); });
(void)({ const Value t134978 = P15_60106; ({ const Value t134979[] = {lip_60109, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t134978, NM(127), SITE(82609), t134979, uint32_t(4)); }); });
(void)({ const Value t134980 = P15_60106; ({ const Value t134981[] = {({ const Value t134982[] = {TX(10680)}; call(G.arch_738, undefined, t134982, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t134980, NM(117), SITE(82610), t134981, uint32_t(4)); }); });
(void)({ const Value t134983 = P15_60106; ({ const Value t134984[] = {({ const Value t134985[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box4_742, undefined, t134985, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t134983, NM(129), SITE(82611), t134984, uint32_t(3)); }); });
(void)({ const Value t134986 = P15_60106; ({ const Value t134987[] = {TX(287), ({ const Value t134988[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box4_742, undefined, t134988, uint32_t(5)); }), TX(6947)}; invoke(t134986, NM(133), SITE(82612), t134987, uint32_t(3)); }); });
Value h4_60110 = ({ const Value t134989[] = {TX(10681)}; call(G.half_737, undefined, t134989, uint32_t(1)); });
(void)({ const Value t134990 = P15_60106; ({ const Value t134991[] = {h4_60110, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(0.5), TX(281), Value(0.06)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t134990, NM(127), SITE(82613), t134991, uint32_t(4)); }); });
(void)({ const Value t134992 = P15_60106; ({ const Value t134993[] = {({ const Value t134994[] = {TX(10682)}; call(G.arch_738, undefined, t134994, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t134992, NM(117), SITE(82614), t134993, uint32_t(4)); }); });
for (Walk t134995(listed({listed({Value(55.6), Value(71.6), TX(60)}), listed({Value(40.0), Value(72.6), TX(143)})})); t134995.next();) { const Value t134996 = listOf(t134995.now()); Value x_60114 = element(t134996, 0.0); Value y_60115 = element(t134996, 1.0); Value k_60116 = element(t134996, 2.0);
{
(void)({ const Value t134997 = P15_60106; ({ const Value t134998[] = {({ const Value t134999[] = {x_60114, y_60115, Value(7.0)}; call(G.ov4_741, undefined, t134999, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t134997, NM(129), SITE(82615), t134998, uint32_t(2)); }); });
(void)({ const Value t135000 = P15_60106; ({ const Value t135001[] = {TX(279), ({ const Value t135002[] = {x_60114, y_60115, Value(5.9)}; call(G.ov4_741, undefined, t135002, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t135000, NM(133), SITE(82616), t135001, uint32_t(3)); }); });
if (equal(k_60116, TX(60))) {
(void)({ const Value t135003 = P15_60106; ({ const Value t135004[] = {TX(5217), ({ const Value t135005[] = {x_60114, y_60115, Value(3.5)}; call(G.ov4_741, undefined, t135005, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t135003, NM(133), SITE(82617), t135004, uint32_t(3)); }); });
} else {
(void)({ const Value t135006 = P15_60106; ({ const Value t135007[] = {TX(143), ({ const Value t135008[] = {x_60114, y_60115, Value(3.2)}; call(G.ov4_741, undefined, t135008, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t135006, NM(133), SITE(82618), t135007, uint32_t(3)); }); });
}
(void)({ const Value t135009 = P15_60106; ({ const Value t135010[] = {({ const Value t135011[] = {x_60114, y_60115, Value(4.2)}; call(G.ov4_741, undefined, t135011, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t135009, NM(128), SITE(82619), t135010, uint32_t(4)); }); });
(void)({ const Value t135012 = P15_60106; ({ const Value t135013[] = {({ const Value t135014[] = {x_60114, y_60115, Value(5.9)}; call(G.ov4_741, undefined, t135014, uint32_t(3)); }), Value((num(y_60115) - 6.0)), add(y_60115, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t135012, NM(135), SITE(82620), t135013, uint32_t(4)); }); });
(void)({ const Value t135015 = P15_60106; ({ const Value t135016[] = {({ const Value t135017[] = {Value((num(x_60114) - 1.8)), add(y_60115, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov4_741, undefined, t135017, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t135015, NM(129), SITE(82621), t135016, uint32_t(3)); }); });
}
}
(void)({ const Value t135018 = P15_60106; ({ const Value t135019[] = {({ const Value t135020[] = {TX(10683)}; call(G.run2_740, undefined, t135020, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135018, NM(117), SITE(82622), t135019, uint32_t(4)); }); });
(void)({ const Value t135021 = P15_60106; ({ const Value t135022[] = {({ const Value t135023[] = {TX(10684)}; call(G.run2_740, undefined, t135023, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135021, NM(117), SITE(82623), t135022, uint32_t(4)); }); });
Value M7_60111 = ({ const Value t135024[] = {TX(10685)}; call(G.half_737, undefined, t135024, uint32_t(1)); });
(void)({ const Value t135025 = P15_60106; ({ const Value t135026[] = {M7_60111, TX(70)}; invoke(t135025, NM(116), SITE(82624), t135026, uint32_t(2)); }); });
(void)({ const Value t135027 = P15_60106; ({ const Value t135028[] = {M7_60111, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t135027, NM(127), SITE(82625), t135028, uint32_t(4)); }); });
(void)({ const Value t135029 = P15_60106; ({ const Value t135030[] = {({ const Value t135031[] = {TX(10686)}; call(G.arch_738, undefined, t135031, uint32_t(1)); }), Value(0.8), TX(113), Value(0.3)}; invoke(t135029, NM(117), SITE(82626), t135030, uint32_t(4)); }); });
(void)({ const Value t135032 = P15_60106; ({ const Value t135033[] = {({ const Value t135034[] = {TX(10687)}; call(G.arch_738, undefined, t135034, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t135032, NM(117), SITE(82627), t135033, uint32_t(4)); }); });
{ double y_60117 = 31.0;
for (; (y_60117 < 53.0); (void)(y_60117 = (y_60117 + 1.7))) {
{
double w_60118 = ((y_60117 < 42.0) ? (60.0 - ((y_60117 - 31.0) * 0.42)) : (55.0 - ((y_60117 - 42.0) * 2.1)));
if ((w_60118 > 27.0)) {
(void)({ const Value t135036 = P15_60106; ({ const Value t135037[] = {glue({TX(10688), Value(y_60117), TX(7341), Value(Jround(w_60118))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t135036, NM(128), SITE(82628), t135037, uint32_t(4)); }); });
}
}
} }
{ double x_60119 = 29.0;
for (; (x_60119 < 58.0); (void)(x_60119 = (x_60119 + 2.2))) {
(void)({ const Value t135039 = P15_60106; ({ const Value t135040[] = {glue({TX(89), Value(x_60119), TX(10689), Value(Jround(((x_60119 < 44.0) ? 51.0 : (50.0 - ((x_60119 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t135039, NM(128), SITE(82629), t135040, uint32_t(4)); }); });
} }
(void)({ const Value t135041 = P15_60106; ({ const Value t135042[] = {TX(10690), ({ const Value t135043[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135043, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135041, NM(133), SITE(82630), t135042, uint32_t(3)); }); });
(void)({ const Value t135044 = P15_60106; ({ const Value t135045[] = {TX(10690), ({ const Value t135046[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135046, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135044, NM(133), SITE(82631), t135045, uint32_t(3)); }); });
(void)({ const Value t135047 = P15_60106; ({ const Value t135048[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t135047, NM(136), SITE(82632), t135048, uint32_t(4)); }); });
Value D11_60112 = ({ const Value t135049[] = {TX(10691)}; call(G.half_737, undefined, t135049, uint32_t(1)); });
(void)({ const Value t135050 = P15_60106; ({ const Value t135051[] = {D11_60112, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t135050, NM(127), SITE(82633), t135051, uint32_t(4)); }); });
(void)({ const Value t135052 = P15_60106; ({ const Value t135053[] = {({ const Value t135054[] = {TX(10691)}; call(G.half_737, undefined, t135054, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t135052, NM(117), SITE(82634), t135053, uint32_t(4)); }); });
for (Walk t135055(listed({Value(18.0), Value(32.0), Value(46.0)})); t135055.next();) { Value x_60120 = t135055.now();
(void)({ const Value t135056 = P15_60106; ({ const Value t135057[] = {glue({TX(89), x_60120, TX(10692), Value((num(x_60120) - 0.6)), TX(1), Value((less(x_60120, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t135056, NM(128), SITE(82635), t135057, uint32_t(4)); }); });
}
(void)({ const Value t135058 = P15_60106; ({ const Value t135059[] = {({ const Value t135060[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box4_742, undefined, t135060, uint32_t(5)); }), TX(70)}; invoke(t135058, NM(116), SITE(82636), t135059, uint32_t(2)); }); });
(void)({ const Value t135061 = P15_60106; ({ const Value t135062[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135061, NM(153), SITE(82637), t135062, uint32_t(5)); }); });
(void)({ const Value t135063 = P15_60106; ({ const Value t135064[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135063, NM(153), SITE(82638), t135064, uint32_t(5)); }); });
(void)({ const Value t135065 = P15_60106; ({ const Value t135066[] = {({ const Value t135067[] = {TX(10693)}; call(G.half_737, undefined, t135067, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135065, NM(116), SITE(82639), t135066, uint32_t(3)); }); });
(void)({ const Value t135068 = P15_60106; ({ const Value t135069[] = {({ const Value t135070[] = {TX(10694)}; call(G.run2_740, undefined, t135070, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135068, NM(128), SITE(82640), t135069, uint32_t(4)); }); });
return undefined;
}
// hole3 35083
Value w9129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60579 = c[0]; Value pts3_60580 = c[1]; Value t138623 = c[2]; if (t138623.undef()) t138623 = Value(object()); Value o_60581 = t138623; 
Value d_60582 = glue({TX(89), ({ const Value t138626 = ({ const Value t138624 = pts3_60580; ({ const Value t138625[] = {Value(function(w9130, "", 1, {}, 2))}; invoke(t138624, NM(16), SITE(83885), t138625, uint32_t(1)); }); }); ({ const Value t138627[] = {TX(69)}; invoke(t138626, NM(17), SITE(83886), t138627, uint32_t(1)); }); }), TX(91)}); Value ys_60583 = ({ const Value t138628 = pts3_60580; ({ const Value t138629[] = {Value(function(w9131, "", 1, {}, 2))}; invoke(t138628, NM(16), SITE(83887), t138629, uint32_t(1)); }); }); double y02_60584 = num(({ const Value t138630 = global(NM(14), SITE(83888)); ({ Arr* t138631 = array(1); spread(t138631, ys_60583); const Value t138631r = invoke(t138630, NM(134), SITE(83889), t138631->a, uint32_t(t138631->n)); keep(t138631); t138631r; }); })); double y12_60585 = num(({ const Value t138632 = global(NM(14), SITE(83890)); ({ Arr* t138633 = array(1); spread(t138633, ys_60583); const Value t138633r = invoke(t138632, NM(130), SITE(83891), t138633->a, uint32_t(t138633->n)); keep(t138633); t138633r; }); })); bool both2_60586 = !truthy(get(o_60581, NM(844), SITE(83892))); Value rim4_60587 = (truthy(({ const Value t138634[] = {P15_60579}; call(G.pale_927, undefined, t138634, uint32_t(1)); })) ? listed({TX(70), Value(0.2)}) : listed({TX(92), Value(0.19)})); Value L5_60588 = (both2_60586 ? TX(7381) : TX(2562));
(void)({ const Value t138635 = P15_60579; const Value t138636 = element(t138635, L5_60588); ({ Arr* t138637 = array(3); t138637->push(d_60582); t138637->push(({ const Value t138638 = get(o_60581, NM(2883), SITE(83893)); !t138638.none() ? t138638 : Value(1.7); })); spread(t138637, rim4_60587); const Value t138637r = call(t138636, t138635, t138637->a, uint32_t(t138637->n)); keep(t138637); t138637r; }); });
(void)({ const Value t138639 = P15_60579; const Value t138640 = element(t138639, (both2_60586 ? TX(8891) : TX(199))); ({ const Value t138641[] = {d_60582, Value(y02_60584), Value(y12_60585), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t138642 = get(o_60581, NM(621), SITE(83894)); !t138642.none() ? t138642 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1971), Value(1.0)})})}; call(t138640, t138639, t138641, uint32_t(4)); }); });
(void)({ const Value t138643 = P15_60579; const Value t138644 = element(t138643, L5_60588); ({ const Value t138645[] = {d_60582, Value(0.3), TX(123), Value(0.7)}; call(t138644, t138643, t138645, uint32_t(4)); }); });


if (truthy(get(o_60581, NM(1055), SITE(83895)))) {
{
double w_60606 = (((y12_60585 - y02_60584) / num(get(o_60581, NM(1055), SITE(83896)))) * 0.46);
(void)f9133(get(o_60581, NM(1055), SITE(83897)), w_60606, TX(281), 1.0, 0.0, y02_60584, y12_60585, P15_60579, L5_60588, pts3_60580);
(void)f9133(get(o_60581, NM(1055), SITE(83898)), (w_60606 * 0.34), TX(113), 0.8, (w_60606 * 0.3), y02_60584, y12_60585, P15_60579, L5_60588, pts3_60580);
}
}
if (truthy(get(o_60581, NM(1392), SITE(83899)))) {
{
(void)f9133(Value(Jround(((y12_60585 - y02_60584) / num(get(o_60581, NM(1392), SITE(83900)))))), 0.3, TX(128), 0.34, 0.0, y02_60584, y12_60585, P15_60579, L5_60588, pts3_60580);
Value xs_60607 = ({ const Value t138646 = pts3_60580; ({ const Value t138647[] = {Value(function(w9134, "", 1, {}, 2))}; invoke(t138646, NM(16), SITE(83901), t138647, uint32_t(1)); }); }); double x02_60608 = num(({ const Value t138648 = global(NM(14), SITE(83902)); ({ Arr* t138649 = array(1); spread(t138649, xs_60607); const Value t138649r = invoke(t138648, NM(134), SITE(83903), t138649->a, uint32_t(t138649->n)); keep(t138649); t138649r; }); })); double n3_60609 = Jround(({ double t138652 = (num(({ const Value t138650 = global(NM(14), SITE(83904)); ({ Arr* t138651 = array(1); spread(t138651, xs_60607); const Value t138651r = invoke(t138650, NM(130), SITE(83905), t138651->a, uint32_t(t138651->n)); keep(t138651); t138651r; }); })) - x02_60608); (t138652 / num(get(o_60581, NM(1392), SITE(83906)))); }));
{ double i_60611 = 1.0;
for (; (i_60611 < n3_60609); (i_60611 = (i_60611 + 1.0))) {
{
double x_60612 = (x02_60608 + ({ double t138654 = i_60611; (t138654 * num(get(o_60581, NM(1392), SITE(83907)))); }));
Value a2_60613 = null; Value b_60614 = null;
{ double y_60615 = (y02_60584 + 0.3);
for (; (y_60615 < y12_60585); (void)(y_60615 = (y_60615 + 0.6))) {
{
Value c2_60616 = f9132(y_60615, pts3_60580);
if (truthy(({ const Value t138657 = ({ const Value t138656 = c2_60616; !truthy(t138656) ? t138656 : Value(less(element(c2_60616, 0.0), Value(x_60612), 0)); }); !truthy(t138657) ? t138657 : Value(less(element(c2_60616, 1.0), Value(x_60612), 1)); }))) {
{
(void)({ Value t138658 = a2_60613; if (t138658.none()) { t138658 = Value(y_60615); a2_60613 = t138658; } t138658; });
(void)(b_60614 = Value(y_60615));
}
}
}
} }
if ((!equal(a2_60613, null) && ({ Value t138659 = b_60614; less(t138659, a2_60613, 1); }))) {
(void)({ const Value t138660 = P15_60579; const Value t138661 = element(t138660, L5_60588); ({ const Value t138662[] = {glue({TX(89), ({ const Value t138663[] = {Value(x_60612)}; call(G.N3_922, undefined, t138663, uint32_t(1)); }), TX(1), ({ const Value t138664[] = {a2_60613}; call(G.N3_922, undefined, t138664, uint32_t(1)); }), TX(69), ({ const Value t138665[] = {Value(x_60612)}; call(G.N3_922, undefined, t138665, uint32_t(1)); }), TX(1), ({ const Value t138666[] = {b_60614}; call(G.N3_922, undefined, t138666, uint32_t(1)); })}), Value(0.3), TX(128), Value(0.34)}; call(t138661, t138660, t138662, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// draw 35339
Value w9165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60781 = c[0]; Value L5_60782 = c[1]; Value X_60783 = c[2]; 
const Value t139074 = listOf(({ const Value t139073[] = {P15_60781, L5_60782, X_60783, made(SHAPE(1477), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139073, uint32_t(4)); })); Value x_60784 = element(t139074, 0.0); Value y_60785 = element(t139074, 1.0);
(void)({ const Value t139075[] = {P15_60781, ({ const Value t139076[] = {Value((num(x_60784) * 0.6)), Value(0.0), Value((num(x_60784) * 0.36)), y_60785}; call(G.between_937, undefined, t139076, uint32_t(4)); }), Value(0.0), y_60785, Value(0.07)}; call(G.raise_929, undefined, t139075, uint32_t(5)); });
(void)({ const Value t139077[] = {P15_60781, ({ const Value t139078[] = {Value((num(x_60784) * 0.6)), Value(0.0), Value((num(x_60784) * 0.36)), y_60785}; call(G.two3_935, undefined, t139078, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139077, uint32_t(3)); });
(void)({ const Value t139079[] = {P15_60781, Value((num(x_60784) * 0.3)), Value((num(L5_60782) * 0.36))}; call(G.jets_934, undefined, t139079, uint32_t(3)); });
return undefined;
}
// function 35806
Value w9255(const Call& c) { (void)c;   const double low9_61233 = num(c.fn->held_()[0]);  Value p_61244 = c[0]; 
return Value(less(element(p_61244, 1.0), Value(low9_61233), 0));
}
// fits3 37545
Value w9360(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value arm3_61614 = c.fn->held_()[0]; const Value u_61608 = c.fn->held_()[1]; const double w_61613 = num(c.fn->held_()[2]);  Value a3_61618 = c[0]; 
Value r4_61619 = get(arm3_61614, NM(1676), SITE(85256));
return Value(less(({ const Value t141984 = self; ({ const Value t141985[] = {add(u_61608, Value((std::cos(num(a3_61618)) * num(r4_61619)))), Value((w_61613 + (std::sin(num(a3_61618)) * num(r4_61619))))}; invoke(t141984, NM(673), SITE(85257), t141985, uint32_t(2)); }); }), Value(2.5), 1));
}
// kitOf3 37772
Value w9391(const Call& c) { Globals& G = *now_; (void)c;     Value w_61688 = c[0]; Value t_61689 = c[1]; 
Value id_61690 = get(get(w_61688, NM(104), SITE(85290)), NM(80), SITE(85291)); bool big4_61691 = less(get(({ const Value t142075 = w_61688; ({ const Value t142076[] = {get(t_61689, NM(103), SITE(85292))}; invoke(t142075, NM(497), SITE(85293), t142076, uint32_t(1)); }); }), NM(763), SITE(85294)), Value(0.5), 1); Value k_61692 = (equal(id_61690, TX(560)) ? get(G.KITS2_1016, NM(1425), SITE(85295)) : ((equal(id_61690, TX(48)) || equal(id_61690, TX(47))) ? get(G.KITS2_1016, NM(2666), SITE(85296)) : (equal(id_61690, TX(509)) ? get(G.KITS2_1016, NM(1426), SITE(85297)) : (equal(id_61690, TX(493)) ? get(G.KITS2_1016, NM(294), SITE(85298)) : ((!big4_61691 && less(({ const Value t142077[] = {get(w_61688, NM(492), SITE(85302)), Value(1240.0), Value(double(i32(num(get(t_61689, NM(103), SITE(85303)))) | i32(0.0)))}; call(G.hash_268, undefined, t142077, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_1016, NM(294), SITE(85299)) : (equal(id_61690, TX(56)) ? get(G.KITS2_1016, NM(1804), SITE(85300)) : get(G.KITS2_1016, NM(2900), SITE(85301))))))));
return ({ Obj* t142078 = object(5); copyInto(t142078, k_61692); t142078->put(NM(189), (truthy(({ const Value t142079[] = {t_61689}; call(G.warm_348, undefined, t142079, uint32_t(1)); })) ? G.WARMLIGHT_1014 : G.COOLLIGHT_1015)); t142078->put(NM(54), Value(((({ Value t142080 = get(t_61689, NM(101), SITE(85304)); (num(t142080) - num(get(t_61689, NM(103), SITE(85305)))); }) > 300.0) ? 120.0 : 0.0))); t142078->put(NM(474), Value((less(({ const Value t142081[] = {get(w_61688, NM(492), SITE(85306)), Value(1241.0), Value(double(i32(num(get(t_61689, NM(103), SITE(85307)))) | i32(0.0)))}; call(G.hash_268, undefined, t142081, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t142078->put(NM(34), Value(big4_61691)); Value{t142078}; });
}
// each 39188
Value w9527(const Call& c) { (void)c;     Value a2_62271 = c[0]; Value n3_62272 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_62271))), (1.0 / num(n3_62272)))));
}
// westerlight 40744
Value w9600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62679 = c[0]; Value i_62680 = c[1]; Value T6_62681 = c[2]; 
const Value t143955 = K2_62679; needObject(t143955); Value c2_62682 = get(t143955, NM(186), SITE(86723)); Value L5_62683 = get(t143955, NM(207), SITE(86724)); Value m3_62684 = get(T6_62681, NM(302), SITE(86725)); Value y_62685 = ({ const Value t143956 = K2_62679; ({ const Value t143957[] = {Value(5.5), get(i_62680, NM(493), SITE(86726))}; invoke(t143956, NM(593), SITE(86727), t143957, uint32_t(2)); }); }); Value P15_62686 = ({ const Value t143958[] = {K2_62679, get(T6_62681, NM(477), SITE(86728)), y_62685, m3_62684, get(T6_62681, NM(49), SITE(86729))}; call(G.pen_1193, undefined, t143958, uint32_t(5)); });
(void)({ const double t143959 = 0.8; set(get(K2_62679, NM(186), SITE(86730)), NM(290), Value(t143959), SITE(86731)); t143959; });
(void)({ const Value t143960 = P15_62686; ({ const Value t143961[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T6_62681, NM(1405), SITE(86732))}; invoke(t143960, NM(562), SITE(86733), t143961, uint32_t(2)); }); });
for (Walk t143962(listed({Value((-29.0)), Value(17.0)})); t143962.next();) { Value a2_62689 = t143962.now();
{
(void)({ const Value t143963 = P15_62686; ({ const Value t143964[] = {a2_62689, Value(0.0), Value(12.0), Value(4.0), ({ const Value t143965 = T6_62681; ({ const Value t143966[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t143965, NM(559), SITE(86734), t143966, uint32_t(1)); }); })}; invoke(t143963, NM(476), SITE(86735), t143964, uint32_t(5)); }); });
(void)({ const Value t143967 = P15_62686; ({ const Value t143968[] = {listed({listed({Value((num(a2_62689) - 0.6)), Value(4.0)}), listed({add(a2_62689, Value(2.6)), Value(8.4)}), listed({add(a2_62689, Value(9.4)), Value(8.4)}), listed({add(a2_62689, Value(12.6)), Value(4.0)})}), ({ const Value t143969 = T6_62681; ({ const Value t143970[] = {(less(get(K2_62679, NM(613), SITE(86736)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t143969, NM(559), SITE(86737), t143970, uint32_t(1)); }); })}; invoke(t143967, NM(562), SITE(86738), t143968, uint32_t(2)); }); });
}
}
double H7_62687 = 34.0;
{ double e_62691 = 0.0;
for (; (e_62691 < 7.0); (e_62691 = (e_62691 + 1.0))) {
{
double b_62692 = ((e_62691 * H7_62687) / 7.0); double q2_62693 = (((e_62691 + 1.0) * H7_62687) / 7.0);
(void)({ const Value t143972 = P15_62686; ({ const Value t143973[] = {listed({listed({Value((-num(f9601(b_62692, H7_62687)))), Value(b_62692)}), listed({Value((-num(f9601(q2_62693, H7_62687)))), Value(q2_62693)}), listed({f9601(q2_62693, H7_62687), Value(q2_62693)}), listed({f9601(b_62692, H7_62687), Value(b_62692)})}), ({ const Value t143974 = T6_62681; ({ const Value t143975[] = {(truthy(double(i32(e_62691) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t143974, NM(559), SITE(86739), t143975, uint32_t(1)); }); }), Value(false)}; invoke(t143972, NM(562), SITE(86740), t143973, uint32_t(3)); }); });
}
} }
(void)({ const Value t143976 = P15_62686; ({ const Value t143977[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H7_62687)}), listed({Value(2.5), Value(H7_62687)}), listed({Value(4.2), Value(0.0)})})}), get(T6_62681, NM(49), SITE(86741)), Value(0.8)}; invoke(t143976, NM(210), SITE(86742), t143977, uint32_t(3)); }); });
(void)({ const Value t143978 = P15_62686; ({ const Value t143979[] = {Value((-3.4)), Value(H7_62687), Value(6.8), Value(0.8), ({ const Value t143980 = T6_62681; ({ const Value t143981[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143980, NM(559), SITE(86743), t143981, uint32_t(1)); }); })}; invoke(t143978, NM(476), SITE(86744), t143979, uint32_t(5)); }); });
(void)({ const Value t143982 = P15_62686; ({ const Value t143983[] = {Value((-1.8)), Value((H7_62687 + 0.8)), Value(3.6), Value(3.2), ({ const Value t143984 = K2_62679; ({ const Value t143985[] = {({ const Value t143986 = K2_62679; ({ const Value t143987[] = {({ const Value t143988 = L5_62683; ({ const Value t143989[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t143988, NM(193), SITE(86745), t143989, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t143990 = L5_62683; ({ const Value t143991[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t143990, NM(220), SITE(86746), t143991, uint32_t(4)); }); })}; invoke(t143986, NM(556), SITE(86747), t143987, uint32_t(3)); }); })}; invoke(t143984, NM(555), SITE(86748), t143985, uint32_t(1)); }); })}; invoke(t143982, NM(476), SITE(86749), t143983, uint32_t(5)); }); });
(void)({ const Value t143992 = P15_62686; ({ const Value t143993[] = {listed({listed({Value((-2.1)), Value((H7_62687 + 4.0))}), listed({Value(0.0), Value((H7_62687 + 6.4))}), listed({Value(2.1), Value((H7_62687 + 4.0))})}), ({ const Value t143994 = T6_62681; ({ const Value t143995[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143994, NM(559), SITE(86750), t143995, uint32_t(1)); }); })}; invoke(t143992, NM(562), SITE(86751), t143993, uint32_t(2)); }); });
if (less(get(L5_62683, NM(65), SITE(86752)), Value(0.01), 1)) {
{
double t_62694 = Jmod(num(get(K2_62679, NM(502), SITE(86753))), 3.0); double on14_62695 = ((t_62694 < 1.0) ? 1.0 : 0.12); Value yy_62696 = ({ const Value t143996 = P15_62686; ({ const Value t143997[] = {Value((H7_62687 + 2.4))}; invoke(t143996, NM(560), SITE(86754), t143997, uint32_t(1)); }); }); Value g_62697 = ({ const Value t143998 = c2_62682; ({ const Value t143999[] = {get(T6_62681, NM(477), SITE(86755)), yy_62696, Value(0.0), get(T6_62681, NM(477), SITE(86756)), yy_62696, Value(30.0)}; invoke(t143998, NM(44), SITE(86757), t143999, uint32_t(6)); }); });
(void)({ const Value t144000 = g_62697; ({ const Value t144001[] = {Value(0.0), ({ const Value t144002 = K2_62679; ({ const Value t144003[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t144004 = L5_62683; ({ const Value t144005[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t144004, NM(220), SITE(86758), t144005, uint32_t(4)); }); }))) * on14_62695))}; invoke(t144002, NM(555), SITE(86759), t144003, uint32_t(2)); }); })}; invoke(t144000, NM(45), SITE(86760), t144001, uint32_t(2)); }); });
(void)({ const Value t144006 = g_62697; ({ const Value t144007[] = {Value(1.0), ({ const Value t144008 = K2_62679; ({ const Value t144009[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t144008, NM(555), SITE(86761), t144009, uint32_t(2)); }); })}; invoke(t144006, NM(45), SITE(86762), t144007, uint32_t(2)); }); });
(void)({ const Value t144010 = g_62697; set(c2_62682, NM(27), t144010, SITE(86763)); t144010; });
(void)({ const Value t144011 = c2_62682; ({ const Value t144012[] = {Value((num(get(T6_62681, NM(477), SITE(86764))) - 30.0)), Value((num(yy_62696) - 30.0)), Value(60.0), Value(60.0)}; invoke(t144011, NM(46), SITE(86765), t144012, uint32_t(4)); }); });
}
}
return undefined;
}
// far3 40984
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value w_62840 = c[0]; Value X_62841 = c[1]; 
const Value t144262 = listOf(({ const Value t144260 = w_62840; ({ const Value t144261[] = {X_62841}; invoke(t144260, NM(684), SITE(86941), t144261, uint32_t(1)); }); })); Value a2_62842 = element(t144262, 0.0); Value b_62843 = element(t144262, 1.0); Value t_62844 = element(t144262, 2.0); double A3_62845 = (truthy(get(element(get(get(w_62840, NM(104), SITE(86942)), NM(675), SITE(86943)), a2_62842), NM(701), SITE(86944))) ? (1.0 - num(t_62844)) : 0.0); Value B14_62846 = (truthy(get(element(get(get(w_62840, NM(104), SITE(86945)), NM(675), SITE(86946)), b_62843), NM(701), SITE(86947))) ? t_62844 : Value(0.0));
Value o_62847 = (truthy(get(element(get(get(w_62840, NM(104), SITE(86952)), NM(675), SITE(86953)), a2_62842), NM(701), SITE(86954))) ? element(get(get(w_62840, NM(104), SITE(86948)), NM(675), SITE(86949)), a2_62842) : element(get(get(w_62840, NM(104), SITE(86950)), NM(675), SITE(86951)), b_62843));
return ({ const Value t144263[] = {Value(60.0), (truthy(get(o_62847, NM(620), SITE(86958))) ? ({ const Value t144264 = o_62847; ({ const Value t144265[] = {get(w_62840, NM(492), SITE(86955)), X_62841}; invoke(t144264, NM(620), SITE(86956), t144265, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t144266[] = {get(w_62840, NM(492), SITE(86957)), Value(1420.0), Value((num(X_62841) / 2600.0))}; call(G.noise_269, undefined, t144266, uint32_t(3)); })))))), ({ const Value t144267[] = {add(Value(A3_62845), B14_62846), Value(0.72), Value(0.96)}; call(G.ease_267, undefined, t144267, uint32_t(3)); })}; call(G.mix3_265, undefined, t144263, uint32_t(3)); });
}
// hives 41056
Value w9630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62852 = c[0]; Value q2_62853 = c[1]; Value T6_62854 = c[2]; 
double n3_62855 = (5.0 + double(i32((num(({ const Value t144281 = T6_62854; ({ const Value t144282[] = {Value(1.0)}; invoke(t144281, NM(61), SITE(86972), t144282, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62856 = 0.0;
for (; (e_62856 < n3_62855); (e_62856 = (e_62856 + 1.0))) {
{
const Value t144287 = listOf(({ const Value t144284 = T6_62854; ({ const Value t144285[] = {({ Value t144286 = get(T6_62854, NM(477), SITE(86973)); add(t144286, Value(((e_62856 - (n3_62855 / 2.0)) * 1.05))); })}; invoke(t144284, NM(81), SITE(86974), t144285, uint32_t(1)); }); })); Value x_62857 = element(t144287, 0.0); Value y_62858 = element(t144287, 1.0); Value m3_62859 = get(T6_62854, NM(302), SITE(86975)); Value P15_62860 = ({ const Value t144288[] = {K2_62852, x_62857, y_62858, m3_62859, get(T6_62854, NM(190), SITE(86976))}; call(G.pen_1193, undefined, t144288, uint32_t(5)); });
(void)({ const double t144289 = 0.9; set(get(K2_62852, NM(186), SITE(86977)), NM(290), Value(t144289), SITE(86978)); t144289; });
(void)({ const Value t144290 = P15_62860; ({ const Value t144291[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t144292 = T6_62854; ({ const Value t144293[] = {({ Value t144295 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t144295, double(i32((num(({ const Value t144294[] = {get(q2_62853, NM(495), SITE(86979)), Value(e_62856)}; call(G.hash_268, undefined, t144294, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t144292, NM(204), SITE(86980), t144293, uint32_t(1)); }); })}; invoke(t144290, NM(476), SITE(86981), t144291, uint32_t(5)); }); });
(void)({ const Value t144296 = P15_62860; ({ const Value t144297[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t144298 = T6_62854; ({ const Value t144299[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t144298, NM(204), SITE(86982), t144299, uint32_t(1)); }); })}; invoke(t144296, NM(476), SITE(86983), t144297, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 41376
Value w9665(const Call& c) { (void)c;   const Value K2_63025 = c.fn->held_()[0]; const Value mat5_63031 = c.fn->held_()[1]; const Value css12_63027 = c.fn->held_()[2]; const Value mixc18_63028 = c.fn->held_()[3]; const Value z_63026 = c.fn->held_()[4]; const Value L5_63029 = c.fn->held_()[5]; const double dark5_63030 = num(c.fn->held_()[6]);  Value q2_63034 = c[0]; 
return (less(get(K2_63025, NM(613), SITE(87209)), Value(0.3), 1) ? f9664(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_63027, mixc18_63028, K2_63025, z_63026, L5_63029, dark5_63030) : ({ const Value t144762[] = {({ const Value t144763[] = {({ const Value t144764 = K2_63025; ({ const Value t144765[] = {z_63026, ({ const Value t144766 = L5_63029; ({ const Value t144767[] = {q2_63034}; invoke(t144766, NM(651), SITE(87206), t144767, uint32_t(1)); }); })}; invoke(t144764, NM(372), SITE(87207), t144765, uint32_t(2)); }); }), get(L5_63029, NM(104), SITE(87208)), Value(dark5_63030)}; call(mixc18_63028, undefined, t144763, uint32_t(3)); })}; call(css12_63027, undefined, t144762, uint32_t(1)); }));
}
// function 43255
Value w9890(const Call& c) { (void)c;   const Value foot8_64084 = c.fn->held_()[0]; const double h4_64080 = num(c.fn->held_()[1]); const Value i_64071 = c.fn->held_()[2]; const Value K2_64070 = c.fn->held_()[3]; const double w_64081 = num(c.fn->held_()[4]);  Value a2_64104 = c[0]; 
return Value(({ double t147615 = f9884(a2_64104, h4_64080, i_64071); Jmax(t147615, f9886(a2_64104, i_64071, K2_64070, w_64081)); }));
}
// busstop 44065
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64427 = c[0]; Value q2_64428 = c[1]; Value T6_64429 = c[2]; 
const Value t148662 = K2_64427; needObject(t148662); Value c2_64430 = get(t148662, NM(186), SITE(89872)); Value css12_64431 = get(t148662, NM(555), SITE(89873)); Value L5_64432 = get(t148662, NM(207), SITE(89874)); const Value t148663 = T6_64429; needObject(t148663); Value x_64433 = get(t148663, NM(7), SITE(89875)); Value y_64434 = get(t148663, NM(8), SITE(89876)); Value m3_64435 = get(t148663, NM(302), SITE(89877)); Value ink2_64436 = get(t148663, NM(190), SITE(89878));
(void)({ const Value t148664 = ink2_64436; set(c2_64430, NM(289), t148664, SITE(89879)); t148664; });
(void)({ const double t148665 = 1.0; set(c2_64430, NM(290), Value(t148665), SITE(89880)); t148665; });
(void)({ const Value t148668 = ({ const Value t148666 = T6_64429; ({ const Value t148667[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t148666, NM(204), SITE(89881), t148667, uint32_t(1)); }); }); set(c2_64430, NM(27), t148668, SITE(89882)); t148668; });
(void)({ const Value t148669 = c2_64430; invoke(t148669, NM(119), SITE(89883), nullptr, uint32_t(0)); });
(void)({ const Value t148670 = c2_64430; ({ const Value t148671[] = {Value((num(x_64433) - (1.8 * num(m3_64435)))), Value((num(y_64434) - (2.3 * num(m3_64435)))), Value((3.4 * num(m3_64435))), Value((2.3 * num(m3_64435)))}; invoke(t148670, NM(120), SITE(89884), t148671, uint32_t(4)); }); });
(void)({ const Value t148672 = c2_64430; invoke(t148672, NM(204), SITE(89885), nullptr, uint32_t(0)); });
(void)({ const Value t148673 = c2_64430; invoke(t148673, NM(291), SITE(89886), nullptr, uint32_t(0)); });
(void)({ const Value t148679 = ({ const Value t148674[] = {({ const Value t148675 = K2_64427; ({ const Value t148676[] = {({ const Value t148677 = L5_64432; ({ const Value t148678[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t148677, NM(193), SITE(89887), t148678, uint32_t(1)); }); }), G.WARM7_1340, Value((0.3 * num(get(L5_64432, NM(65), SITE(89888)))))}; invoke(t148675, NM(556), SITE(89889), t148676, uint32_t(3)); }); })}; call(css12_64431, undefined, t148674, uint32_t(1)); }); set(c2_64430, NM(27), t148679, SITE(89890)); t148679; });
(void)({ const Value t148680 = c2_64430; ({ const Value t148681[] = {Value((num(x_64433) - (1.6 * num(m3_64435)))), Value((num(y_64434) - (2.0 * num(m3_64435)))), Value((3.0 * num(m3_64435))), Value((1.9 * num(m3_64435)))}; invoke(t148680, NM(46), SITE(89891), t148681, uint32_t(4)); }); });
(void)({ const Value t148682 = c2_64430; invoke(t148682, NM(119), SITE(89892), nullptr, uint32_t(0)); });
(void)({ const Value t148683 = c2_64430; ({ const Value t148684[] = {Value((num(x_64433) - (2.2 * num(m3_64435)))), Value((num(y_64434) - (2.25 * num(m3_64435))))}; invoke(t148683, NM(326), SITE(89893), t148684, uint32_t(2)); }); });
(void)({ const Value t148685 = c2_64430; ({ const Value t148686[] = {add(x_64433, Value((2.0 * num(m3_64435)))), Value((num(y_64434) - (2.25 * num(m3_64435))))}; invoke(t148685, NM(276), SITE(89894), t148686, uint32_t(2)); }); });
(void)({ const Value t148687 = c2_64430; ({ const Value t148688[] = {add(x_64433, Value((1.6 * num(m3_64435)))), Value((num(y_64434) - (3.0 * num(m3_64435))))}; invoke(t148687, NM(276), SITE(89895), t148688, uint32_t(2)); }); });
(void)({ const Value t148689 = c2_64430; ({ const Value t148690[] = {Value((num(x_64433) - (1.8 * num(m3_64435)))), Value((num(y_64434) - (3.0 * num(m3_64435))))}; invoke(t148689, NM(276), SITE(89896), t148690, uint32_t(2)); }); });
(void)({ const Value t148691 = c2_64430; invoke(t148691, NM(277), SITE(89897), nullptr, uint32_t(0)); });
(void)({ const Value t148694 = ({ const Value t148692 = T6_64429; ({ const Value t148693[] = {(less(get(K2_64427, NM(613), SITE(89898)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t148692, NM(204), SITE(89899), t148693, uint32_t(1)); }); }); set(c2_64430, NM(27), t148694, SITE(89900)); t148694; });
(void)({ const Value t148695 = c2_64430; invoke(t148695, NM(204), SITE(89901), nullptr, uint32_t(0)); });
(void)({ const Value t148696 = c2_64430; invoke(t148696, NM(291), SITE(89902), nullptr, uint32_t(0)); });
(void)({ const Value t148697 = c2_64430; invoke(t148697, NM(119), SITE(89903), nullptr, uint32_t(0)); });
(void)({ const Value t148698 = c2_64430; ({ const Value t148699[] = {add(x_64433, Value((2.8 * num(m3_64435)))), y_64434}; invoke(t148698, NM(326), SITE(89904), t148699, uint32_t(2)); }); });
(void)({ const Value t148700 = c2_64430; ({ const Value t148701[] = {add(x_64433, Value((2.8 * num(m3_64435)))), Value((num(y_64434) - (2.4 * num(m3_64435))))}; invoke(t148700, NM(276), SITE(89905), t148701, uint32_t(2)); }); });
(void)({ const Value t148702 = c2_64430; invoke(t148702, NM(291), SITE(89906), nullptr, uint32_t(0)); });
(void)({ const Value t148703 = c2_64430; invoke(t148703, NM(119), SITE(89907), nullptr, uint32_t(0)); });
(void)({ const Value t148704 = c2_64430; ({ const Value t148705[] = {add(x_64433, Value((2.8 * num(m3_64435)))), Value((num(y_64434) - (2.7 * num(m3_64435)))), Value((0.34 * num(m3_64435))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148704, NM(275), SITE(89908), t148705, uint32_t(5)); }); });
(void)({ const Value t148708 = ({ const Value t148706 = T6_64429; ({ const Value t148707[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t148706, NM(204), SITE(89909), t148707, uint32_t(1)); }); }); set(c2_64430, NM(27), t148708, SITE(89910)); t148708; });
(void)({ const Value t148709 = c2_64430; invoke(t148709, NM(204), SITE(89911), nullptr, uint32_t(0)); });
(void)({ const Value t148710 = c2_64430; invoke(t148710, NM(291), SITE(89912), nullptr, uint32_t(0)); });
(void)({ const Value t148713 = ({ const Value t148711 = T6_64429; ({ const Value t148712[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t148711, NM(204), SITE(89913), t148712, uint32_t(1)); }); }); set(c2_64430, NM(27), t148713, SITE(89914)); t148713; });
(void)({ const Value t148714 = c2_64430; ({ const Value t148715[] = {Value((num(x_64433) - (1.5 * num(m3_64435)))), Value((num(y_64434) - (0.46 * num(m3_64435)))), Value((2.8 * num(m3_64435))), Value((0.09 * num(m3_64435)))}; invoke(t148714, NM(46), SITE(89915), t148715, uint32_t(4)); }); });
for (Walk t148716(listed({Value((-1.35)), Value(1.05)})); t148716.next();) { Value a2_64437 = t148716.now();
(void)({ const Value t148717 = c2_64430; ({ const Value t148718[] = {add(x_64433, Value((num(a2_64437) * num(m3_64435)))), Value((num(y_64434) - (0.4 * num(m3_64435)))), Value((0.1 * num(m3_64435))), Value((0.4 * num(m3_64435)))}; invoke(t148717, NM(46), SITE(89916), t148718, uint32_t(4)); }); });
}
if (less(get(L5_64432, NM(630), SITE(89917)), Value((-4.0)), 1)) {
{
(void)({ const Value t148719 = K2_64427; ({ const Value t148720[] = {Value((num(get(q2_64428, NM(103), SITE(89918))) - 0.8)), get(q2_64428, NM(493), SITE(89919)), ({ Obj* t148721 = object(2); copyInto(t148721, ({ const Value t148722 = K2_64427; ({ const Value t148723[] = {get(q2_64428, NM(495), SITE(89920))}; invoke(t148722, NM(631), SITE(89921), t148723, uint32_t(1)); }); })); t148721->put(NM(361), TX(1320)); Value{t148721}; })}; invoke(t148719, NM(505), SITE(89922), t148720, uint32_t(3)); }); });
if (less(({ const Value t148724 = T6_64429; ({ const Value t148725[] = {Value(1.0)}; invoke(t148724, NM(61), SITE(89923), t148725, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148726 = K2_64427; ({ const Value t148727[] = {add(get(q2_64428, NM(103), SITE(89924)), Value(0.9)), get(q2_64428, NM(493), SITE(89925)), ({ Obj* t148728 = object(3); copyInto(t148728, ({ const Value t148729 = K2_64427; ({ const Value t148730[] = {add(get(q2_64428, NM(495), SITE(89926)), Value(2.0))}; invoke(t148729, NM(631), SITE(89927), t148730, uint32_t(1)); }); })); t148728->put(NM(361), TX(498)); t148728->put(NM(84), ({ 0.0; undefined; })); Value{t148728}; })}; invoke(t148726, NM(505), SITE(89928), t148727, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 45302
Value w9993(const Call& c) { (void)c;     const Value t150440 = listOf(c[0]); Value a2_64997 = element(t150440, 0.0); Value b_64998 = element(t150440, 1.0); 
return listed({a2_64997, Value((num(b_64998) - 7.0))});
}
// farmstead 45673
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65209 = c[0]; Value i_65210 = c[1]; Value T6_65211 = c[2]; 
double k_65212 = double(i32((num(({ const Value t151104 = T6_65211; ({ const Value t151105[] = {Value(1.0)}; invoke(t151104, NM(61), SITE(91437), t151105, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_65213 = f477(K2_65209, T6_65211, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151106 = T6_65211; ({ const Value t151107[] = {Value(2.0)}; invoke(t151106, NM(61), SITE(91438), t151107, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65214 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_65212);
(void)({ const Value t151108 = P15_65213; ({ const Value t151109[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_1161, Value(((k_65212 == 1.0) ? 2.0 : 0.0))}; invoke(t151108, NM(282), SITE(91439), t151109, uint32_t(8)); }); });
(void)({ const Value t151110 = P15_65213; ({ const Value t151111[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t151110, NM(476), SITE(91440), t151111, uint32_t(5)); }); });
(void)({ const Value t151112 = P15_65213; ({ const Value t151113[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t151112, NM(476), SITE(91441), t151113, uint32_t(5)); }); });
(void)({ const Value t151114 = P15_65213; ({ const Value t151115[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall6_65214, G.TILE_1161}; invoke(t151114, NM(568), SITE(91442), t151115, uint32_t(7)); }); });
(void)({ const Value t151116 = P15_65213; ({ const Value t151117[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_65210, NM(492), SITE(91443)), made(SHAPE(81), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t151116, NM(569), SITE(91444), t151117, uint32_t(10)); }); });
(void)({ const Value t151118 = P15_65213; ({ const Value t151119[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t151118, NM(282), SITE(91445), t151119, uint32_t(8)); }); });
if (less(({ const Value t151120 = T6_65211; ({ const Value t151121[] = {Value(3.0)}; invoke(t151120, NM(61), SITE(91446), t151121, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t151122 = P15_65213; ({ const Value t151123[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t151122, NM(570), SITE(91447), t151123, uint32_t(5)); }); });
(void)({ const Value t151124 = P15_65213; ({ const Value t151125[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t151124, NM(564), SITE(91448), t151125, uint32_t(5)); }); });
}
}
(void)({ const Value t151126 = P15_65213; ({ const Value t151127[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(225), Value(Jmod(num(get(i_65210, NM(492), SITE(91449))), 5.0))}; invoke(t151126, NM(574), SITE(91450), t151127, uint32_t(5)); }); });
if ((k_65212 == 0.0)) {
{
(void)({ const Value t151128 = P15_65213; ({ const Value t151129[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t151128, NM(562), SITE(91451), t151129, uint32_t(2)); }); });
}
}
return undefined;
}
// heartsOf 46598
Value w10102(const Call& c) { Globals& G = *now_; (void)c;     Value world_65735 = c[0]; Value t_65736 = c[1]; 
if (({ Value t152324 = get(t_65736, NM(2926), SITE(92157)); equal(t152324, ({ 0.0; undefined; })); })) {
(void)({ const Value t152326 = ({ const Value t152325[] = {world_65735, t_65736}; call(G.church2_1421, undefined, t152325, uint32_t(2)); }); set(t_65736, NM(2926), t152326, SITE(92158)); t152326; });
}
return (truthy(get(t_65736, NM(2926), SITE(92160))) ? listed({get(t_65736, NM(2926), SITE(92159))}) : Value(array()));
}
// bikes 47415
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65950 = c[0]; Value q2_65951 = c[1]; Value T6_65952 = c[2]; 
Value P15_65953 = f477(K2_65950, T6_65952, undefined);
(void)({ const Value t152808 = P15_65953; ({ const Value t152809[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_65953, NM(190), SITE(92498)), Value(1.2)}; invoke(t152808, NM(210), SITE(92499), t152809, uint32_t(3)); }); });
{ double e_65954 = 0.0;
for (; (e_65954 < 7.0); (e_65954 = (e_65954 + 1.0))) {
{
double a2_65955 = ((-3.6) + (e_65954 * 1.2));
(void)({ const Value t152811 = P15_65953; ({ const Value t152812[] = {Value((a2_65955 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t152811, NM(349), SITE(92500), t152812, uint32_t(4)); }); });
(void)({ const Value t152813 = P15_65953; ({ const Value t152814[] = {Value((a2_65955 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t152813, NM(349), SITE(92501), t152814, uint32_t(4)); }); });
(void)({ const Value t152815 = P15_65953; ({ const Value t152816[] = {listed({listed({listed({Value((a2_65955 - 0.3)), Value(0.34)}), listed({Value(a2_65955), Value(0.8)}), listed({Value((a2_65955 + 0.45)), Value(0.8)}), listed({Value((a2_65955 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_65955), Value(0.8)}), listed({Value((a2_65955 + 0.2)), Value(0.34)}), listed({Value((a2_65955 + 0.45)), Value(0.8)})})}), ({ Value t152817 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t152817, Jmod(e_65954, 3.0)); }), Value(1.2)}; invoke(t152815, NM(210), SITE(92502), t152816, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152820 = ({ const Value t152818[] = {K2_65950}; call(G.out_1443, undefined, t152818, uint32_t(1)); }); !truthy(t152820) ? t152820 : ({ const Value t152819[] = {K2_65950}; call(G.warm3_1444, undefined, t152819, uint32_t(1)); }); }))) {
{
Value g_65956 = ({ const Value t152821[] = {K2_65950, Value(60.0), Value(4.2), Value((num(({ const Value t152822 = T6_65952; ({ const Value t152823[] = {Value(1.0)}; invoke(t152822, NM(61), SITE(92503), t152823, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152821, uint32_t(4)); });
(void)({ const Value t152824[] = {K2_65950, q2_65951, ({ Value t152825 = get(q2_65951, NM(103), SITE(92504)); add(t152825, get(g_65956, NM(7), SITE(92505))); }), get(g_65956, NM(370), SITE(92506)), get(g_65956, NM(474), SITE(92507)), Value(1.0)}; call(G.cyc_1446, undefined, t152824, uint32_t(6)); });
(void)({ const Value t152826[] = {K2_65950, q2_65951, Value(({ Value t152828 = ({ Value t152827 = get(q2_65951, NM(103), SITE(92508)); add(t152827, get(g_65956, NM(7), SITE(92509))); }); (num(t152828) - (num(get(g_65956, NM(370), SITE(92510))) * 3.0)); })), get(g_65956, NM(370), SITE(92511)), get(g_65956, NM(474), SITE(92512)), Value(2.0)}; call(G.cyc_1446, undefined, t152826, uint32_t(6)); });
}
}
return undefined;
}
// pinkpipes 47704
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66119 = c[0]; Value q2_66120 = c[1]; Value T6_66121 = c[2]; 
Value P15_66122 = f477(K2_66119, T6_66121, undefined); Value l_66123 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t153252 = P15_66122; ({ const Value t153253[] = {listed({l_66123}), get(T6_66121, NM(190), SITE(92764)), Value(Jmax(3.4, (0.5 * num(get(T6_66121, NM(302), SITE(92765))))))}; invoke(t153252, NM(210), SITE(92766), t153253, uint32_t(3)); }); });
(void)({ const Value t153254 = P15_66122; ({ const Value t153255[] = {listed({l_66123}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T6_66121, NM(302), SITE(92767))))))}; invoke(t153254, NM(210), SITE(92768), t153255, uint32_t(3)); }); });
for (Walk t153256(({ const Value t153258 = l_66123; ({ const Value t153259[] = {Value(1.0), Value((-1.0))}; invoke(t153258, NM(74), SITE(92769), t153259, uint32_t(2)); }); })); t153256.next();) { const Value t153257 = listOf(t153256.now()); Value a2_66124 = element(t153257, 0.0); Value b_66125 = element(t153257, 1.0);
(void)({ const Value t153260 = P15_66122; ({ const Value t153261[] = {a2_66124, b_66125, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t153260, NM(349), SITE(92770), t153261, uint32_t(4)); }); });
}
(void)({ const Value t153262 = P15_66122; ({ const Value t153263[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t153262, NM(476), SITE(92771), t153263, uint32_t(5)); }); });
(void)({ const Value t153264 = P15_66122; ({ const Value t153265[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t153264, NM(476), SITE(92772), t153265, uint32_t(5)); }); });
{ double e_66126 = 0.0;
for (; (e_66126 < 4.0); (e_66126 = (e_66126 + 1.0))) {
{
(void)({ const Value t153267 = P15_66122; ({ const Value t153268[] = {Value(((-4.0) + (e_66126 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_66126) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t153267, NM(476), SITE(92773), t153268, uint32_t(6)); }); });
(void)({ const Value t153269 = P15_66122; ({ const Value t153270[] = {listed({listed({listed({Value(((-3.9) + (e_66126 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_66126 * 1.5))), Value(0.7)})})}), get(P15_66122, NM(190), SITE(92774)), Value(0.9)}; invoke(t153269, NM(210), SITE(92775), t153270, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t153271[] = {K2_66119}; call(G.out_1443, undefined, t153271, uint32_t(1)); }))) {
(void)({ const Value t153272 = K2_66119; ({ const Value t153273[] = {Value((num(get(q2_66120, NM(103), SITE(92776))) - 0.6)), get(q2_66120, NM(493), SITE(92777)), made(SHAPE(1546), {TX(11767), TX(11767), Value(4.0), TX(11771), TX(1076), Value(1.0)})}; invoke(t153272, NM(505), SITE(92778), t153273, uint32_t(3)); }); });
}
return undefined;
}
// juniper 48076
Value w10223(const Call& c) { (void)c;     Value set8_66331 = c[0]; Value h4_66332 = c[1]; 
return ({ const Value t153903[] = {Value(5.0), Value(function(w10224, "", 1, {h4_66332}, 2))}; call(set8_66331, undefined, t153903, uint32_t(2)); });
}
// altaz 49229
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value ha_66389 = c[0]; Value dec_66390 = c[1]; Value lat2_66391 = c[2]; 
double s2_66392 = ((std::sin(num(lat2_66391)) * std::sin(num(dec_66390))) + ((std::cos(num(lat2_66391)) * std::cos(num(dec_66390))) * std::cos(num(ha_66389)))); double el2_66393 = std::asin(num(({ const Value t153963[] = {Value(s2_66392), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t153963, uint32_t(3)); })));
return made(SHAPE(1601), {Value(el2_66393), Value(std::atan2(((-std::cos(num(dec_66390))) * std::sin(num(ha_66389))), ((std::sin(num(dec_66390)) * std::cos(num(lat2_66391))) - ((std::cos(num(dec_66390)) * std::sin(num(lat2_66391))) * std::cos(num(ha_66389))))))});
}
// woodAt 49338
Value w10261(const Call& c) { Globals& G = *now_; (void)c;     Value w_66419 = c[0]; Value X_66420 = c[1]; Value d_66421 = c[2]; Value side8_66422 = c[3]; 
Value e_66423 = f833(w_66419, X_66420, side8_66422);
return (less(e_66423, Value(900.0), 1) ? Value(0.0) : ({ const Value t153987[] = {d_66421, Value((num(e_66423) - 1.0)), add(e_66423, Value(3.5))}; call(G.ease_267, undefined, t153987, uint32_t(3)); }));
}
// share 49439
Value w10271(const Call& c) { (void)c;     Value o_66480 = c[0]; 
return Value((equal(get(o_66480, NM(152), SITE(93232)), TX(2164)) ? 0.55 : 1.0));
}
// sort 49776
Value w10292(const Call& c) { Globals& G = *now_; (void)c;     Value k_66540 = c[0]; Value rear2_66541 = c[1]; 
return (truthy(({ const Value t154139 = rear2_66541; !truthy(t154139) ? t154139 : ({ Value t154138 = G.RIDER_1570; element(t154138, add(k_66540, rear2_66541)); }); })) ? add(k_66540, rear2_66541) : k_66540);
}
// function 52325
Value w10492(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_67333 = c.fn->held_()[0]; const double u_67343 = num(c.fn->held_()[1]); const double far8_67345 = num(c.fn->held_()[2]); const Value o_67342 = c.fn->held_()[3]; const Value T6_67332 = c.fn->held_()[4]; const Value want_67331 = c.fn->held_()[5]; Box* when2_67336 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_67335 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_67337 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_67346 = c[0]; Value n3_67347 = c[1]; 
double t0_67348 = Jmax(0.0, (({ double t156231 = ({ double t156230 = ({ Value t156229 = get(b_67346, NM(103), SITE(95361)); (num(t156229) - num(get(b_67346, NM(140), SITE(95362)))); }); (t156230 - num(get(me_67333, NM(103), SITE(95363)))); }); (t156231 - num(get(me_67333, NM(140), SITE(95364)))); }) / u_67343)); double t1_67349 = (num(({ double t156234 = ({ Value t156233 = ({ Value t156232 = get(b_67346, NM(103), SITE(95365)); add(t156232, get(b_67346, NM(140), SITE(95366))); }); (num(t156233) - num(get(me_67333, NM(103), SITE(95367)))); }); add(Value(t156234), get(me_67333, NM(140), SITE(95368))); })) / u_67343);
if (((t0_67348 > far8_67345) || (t1_67349 < 0.0))) {
return undefined;
}
double near15_67350 = ((({ double t156236 = ({ Value t156235 = get(b_67346, NM(103), SITE(95369)); (num(t156235) - num(get(b_67346, NM(140), SITE(95370)))); }); (t156236 - num(get(me_67333, NM(103), SITE(95371)))); }) < 0.0) ? 0.02 : t0_67348); Value y2_67351 = ({ const Value t156237 = self; ({ const Value t156238[] = {o_67342, b_67346, n3_67347, Value(near15_67350), Value(less(get(o_67342, NM(370), SITE(95372)), Value(0.0), 1))}; invoke(t156237, NM(2222), SITE(95373), t156238, uint32_t(5)); }); }); double dy_67352 = (num(({ const Value t156239 = self; ({ const Value t156240[] = {Value(near15_67350)}; invoke(t156239, NM(491), SITE(95374), t156240, uint32_t(1)); }); })) - num(y2_67351));
double p_67353 = (num(({ Value t156242 = ({ Value t156241 = get(b_67346, NM(4), SITE(95375)); add(t156241, get(me_67333, NM(4), SITE(95376))); }); add(t156242, Value(G.AIR3_1693)); })) - std::fabs(dy_67352));
bool home2_67354 = (((((less(get(o_67342, NM(370), SITE(95377)), Value(0.0), 0) && (dy_67352 < 0.0)) && (p_67353 > 0.0)) && less(get(T6_67332, NM(143), SITE(95378)), Value(0.3), 1)) && !truthy(({ const Value t156243 = get(get(T6_67332, NM(1512), SITE(95379)), NM(220), SITE(95380)); !truthy(t156243) ? t156243 : Value(!equal(get(get(T6_67332, NM(1512), SITE(95381)), NM(152), SITE(95382)), null)); }))) && ({ double t156249 = (num(({ Value t156246 = ({ const Value t156244 = self; ({ const Value t156245[] = {Value(near15_67350)}; invoke(t156244, NM(491), SITE(95383), t156245, uint32_t(1)); }); }); add(t156246, Value(p_67353)); })) - (2.0 * dy_67352)); less(Value(t156249), element(({ const Value t156247 = self; ({ const Value t156248[] = {Value((near15_67350 + 0.1))}; invoke(t156247, NM(673), SITE(95384), t156248, uint32_t(1)); }); }), 1.0), 0); }));
if (home2_67354) {
(void)(p_67353 = (p_67353 - (2.0 * dy_67352)));
}
if (((p_67353 <= 0.0) || ((p_67353 > 2.3) && !home2_67354))) {
return undefined;
}
double side8_67355 = (home2_67354 ? 1.0 : (((std::fabs(dy_67352) < 0.9) && (std::fabs((num(want_67331) - num(get(T6_67332, NM(143), SITE(95388))))) > 0.3)) ? Jsign((num(get(T6_67332, NM(143), SITE(95385))) - num(want_67331))) : ((std::fabs(dy_67352) > 0.25) ? Jsign(dy_67352) : ({ const double t156251 = Jsign(({ Value t156250 = get(me_67333, NM(8), SITE(95386)); (num(t156250) - num(get(b_67346, NM(8), SITE(95387)))); })); truthy(t156251) ? t156251 : 1.0; }))));
if (((t0_67348 < (num(when2_67336->v) - 0.05)) || ((std::fabs((t0_67348 - num(when2_67336->v))) <= 0.05) && ({ double t156252 = p_67353; (t156252 > std::fabs(num(need3_67335->v))); })))) {
{
(void)(when2_67336->v = Value(t0_67348));
(void)(need3_67335->v = Value((p_67353 * side8_67355)));
(void)(who3_67337->v = o_67342);
}
}
return undefined;
}
// thin 54291
Value w10656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_68302 = c[0]; 
(void)({ const Value t158937 = ({ const Value t158935 = get(self, NM(117), SITE(98103)); ({ const Value t158936[] = {Value(function(w10657, "", 1, {k_68302, self}, 2))}; invoke(t158935, NM(70), SITE(98104), t158936, uint32_t(1)); }); }); set(self, NM(117), t158937, SITE(98105)); t158937; });
return undefined;
}
// add 54311
Value w10660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68318 = c[0]; Value dir_68319 = c[1]; Value p_68320 = c[2]; Value lane3_68321 = c[3]; Value art2_68322 = c[4]; Value who3_68323 = c[5]; Value prep_68324 = c[6]; 
const Value t158964 = listOf(({ const Value t158963 = who3_68323; truthy(t158963) ? t158963 : ({ const Value t158961 = self; ({ const Value t158962[] = {p_68320}; invoke(t158961, NM(1128), SITE(98132), t158962, uint32_t(1)); }); }); })); Value k0_68325 = element(t158964, 0.0); Value f3_68326 = element(t158964, 2.0); Value load_68327 = element(t158964, 3.0); Value own9_68328 = ({ const Value t158966 = ({ const bool t158965 = equal(Value(kindOf(k0_68325)), TX(1960)); !t158965 ? Value(t158965) : art2_68322; }); !truthy(t158966) ? t158966 : element(get(art2_68322, NM(1514), SITE(98133)), k0_68325); }); Value k_68329 = (truthy(own9_68328) ? k0_68325 : (equal(Value(kindOf(k0_68325)), TX(1960)) ? element(G.PLAIN3_1755, k0_68325) : k0_68325)); Value rear2_68330 = (equal(k_68329, TX(176)) ? element(({ const Value t158967[] = {({ const Value t158968 = get(get(self, NM(790), SITE(98134)), NM(3072), SITE(98135)); truthy(t158968) ? t158968 : G.TRAILERS_1767; }), ({ const Value t158969 = self; invoke(t158969, NM(1383), SITE(98136), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t158967, uint32_t(2)); }), 0.0) : (equal(k_68329, TX(185)) ? ({ Value t158971 = listed({TX(187), TX(11847), TX(186), TX(11848)}); element(t158971, double(i32((num(({ const Value t158970 = self; invoke(t158970, NM(1383), SITE(98137), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : (equal(k_68329, TX(175)) ? ({ const Value t158972[] = {get(self, NM(4), SITE(98138)), s2_68318}; call(G.tukAt_993, undefined, t158972, uint32_t(2)); }) : TX(2)))); Value len3_68331 = (truthy(own9_68328) ? lengthOf(own9_68328, SITE(98139)) : get(f852(k_68329, rear2_68330), NM(85), SITE(98140))); bool slow5_68332 = ((equal(k_68329, TX(2164)) || equal(k_68329, TX(180))) || equal(k_68329, TX(179))); bool lit8_68333 = less(get(self, NM(65), SITE(98141)), Value(0.3), 1); bool wet7_68334 = (less(get(p_68320, NM(489), SITE(98142)), Value(0.3), 1) || less(get(p_68320, NM(490), SITE(98143)), Value(2.0), 0)); bool moto2_68335 = equal(get(p_68320, NM(695), SITE(98144)), TX(621)); Value q__68336 = ({ const Value t158973 = get(self, NM(4), SITE(98145)); ({ const Value t158974[] = {s2_68318}; invoke(t158973, NM(497), SITE(98146), t158974, uint32_t(1)); }); }); Value N8_68337 = ({ const Value t158975[] = {q__68336, dir_68319}; call(G.lanesOf_300, undefined, t158975, uint32_t(2)); });
if (truthy(({ const Value t158983 = ({ const Value t158980 = ({ const Value t158976 = G.FARM2_1752; ({ const Value t158977[] = {k_68329}; invoke(t158976, NM(84), SITE(98147), t158977, uint32_t(1)); }); }); !truthy(t158980) ? t158980 : ({ const Value t158978 = self; ({ const Value t158979[] = {s2_68318, dir_68319}; invoke(t158978, NM(3073), SITE(98148), t158979, uint32_t(2)); }); }); }); !truthy(t158983) ? t158983 : Value(({ Value t158982 = ({ const Value t158981 = self; invoke(t158981, NM(1383), SITE(98149), nullptr, uint32_t(0)); }); less(t158982, Value(G.TWOS_1754), 1); })); }))) {
return null;
}
if (((slow5_68332 && moto2_68335) || (equal(k_68329, TX(2164)) && (wet7_68334 || (lit8_68333 && less(({ const Value t158984 = self; invoke(t158984, NM(1383), SITE(98150), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_68338 = get(get(self, NM(790), SITE(98151)), NM(193), SITE(98152)); Value q0_68339 = ({ const Value t158988 = ({ Value t158986; t158986 = ({ const Value t158987 = get(get(self, NM(790), SITE(98153)), NM(1223), SITE(98154)); if (t158987.none()) goto L158985; element(t158987, k_68329); }); L158985: t158986; }); truthy(t158988) ? t158988 : element(G.COAT_1631, k_68329); }); Value paint4_68340 = (truthy(({ const Value t158994 = global(NM(122), SITE(98159)); ({ const Value t158995[] = {q0_68339}; invoke(t158994, NM(785), SITE(98160), t158995, uint32_t(1)); }); })) ? element(q0_68339, double(i32(({ Value t158990 = ({ const Value t158989 = self; invoke(t158989, NM(1383), SITE(98155), nullptr, uint32_t(0)); }); (num(t158990) * num(lengthOf(q0_68339, SITE(98156)))); })) | i32(0.0))) : ({ const Value t158993 = q0_68339; truthy(t158993) ? t158993 : element(c2_68338, double(i32(({ Value t158992 = ({ const Value t158991 = self; invoke(t158991, NM(1383), SITE(98157), nullptr, uint32_t(0)); }); (num(t158992) * num(lengthOf(c2_68338, SITE(98158)))); })) | i32(0.0))); })); Value o_68341 = made(SHAPE(1663), {k_68329, rear2_68330, Value(!!truthy(own9_68328)), dir_68319, s2_68318, len3_68331, Value((num(f3_68326) * (1.0 + ((slow5_68332 ? 0.1 : 0.13) * (num(({ const Value t158996 = self; invoke(t158996, NM(1383), SITE(98161), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_68321, paint4_68340, (equal(k_68329, TX(185)) ? TX(706) : element(c2_68338, double(i32(({ Value t158998 = ({ const Value t158997 = self; invoke(t158997, NM(1383), SITE(98162), nullptr, uint32_t(0)); }); (num(t158998) * num(lengthOf(c2_68338, SITE(98163)))); })) | i32(0.0)))), (truthy(({ const Value t159003 = ({ const Value t159001 = ({ const Value t158999 = G.CAMP_1630; ({ const Value t159000[] = {k_68329}; invoke(t158999, NM(84), SITE(98164), t159000, uint32_t(1)); }); }); !truthy(t159001) ? t159001 : get(get(self, NM(790), SITE(98165)), NM(354), SITE(98166)); }); !truthy(t159003) ? t159003 : Value(less(({ const Value t159002 = self; invoke(t159002, NM(1383), SITE(98167), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(11849) : null), ({ const Value t159004 = G.CAMP_1630; ({ const Value t159005[] = {k_68329}; invoke(t159004, NM(84), SITE(98168), t159005, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t159006 = self; invoke(t159006, NM(1383), SITE(98169), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(98170)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t159007 = self; invoke(t159007, NM(1383), SITE(98171), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__68336, Value(0.0)});
(void)({ Value t159008 = get(self, NM(790), SITE(98172)); f882(o_68341, k0_68325, t159008, get(self, NM(374), SITE(98173))); });
(void)({ const Value t159010 = ({ const Value t159009 = element(G.VOICE_1634, k0_68325); truthy(t159009) ? t159009 : Value(0.0); }); set(o_68341, NM(1473), t159010, SITE(98174)); t159010; });
if (truthy(prep_68324)) {
(void)({ const Value t159011[] = {o_68341}; call(prep_68324, undefined, t159011, uint32_t(1)); });
} else {
if (truthy(({ const Value t159012 = self; ({ const Value t159013[] = {o_68341}; invoke(t159012, NM(2899), SITE(98175), t159013, uint32_t(1)); }); }))) {
{
{ double n3_68343 = 0.0;
for (; truthy(({ const bool t159017 = ((n3_68343 < 6.0) && !truthy(own9_68328)); !t159017 ? Value(t159017) : ({ const Value t159015 = self; ({ const Value t159016[] = {o_68341}; invoke(t159015, NM(2899), SITE(98176), t159016, uint32_t(1)); }); }); })); (n3_68343 = (n3_68343 + 1.0))) {
(void)({ const Value t159025 = ({ Value t159024 = (truthy(({ const Value t159018 = global(NM(122), SITE(98177)); ({ const Value t159019[] = {q0_68339}; invoke(t159018, NM(785), SITE(98178), t159019, uint32_t(1)); }); })) ? q0_68339 : c2_68338); element(t159024, double(i32(({ Value t159023 = ({ const Value t159020 = self; invoke(t159020, NM(1383), SITE(98179), nullptr, uint32_t(0)); }); (num(t159023) * num(lengthOf((truthy(({ const Value t159021 = global(NM(122), SITE(98180)); ({ const Value t159022[] = {q0_68339}; invoke(t159021, NM(785), SITE(98181), t159022, uint32_t(1)); }); })) ? q0_68339 : c2_68338), SITE(98182)))); })) | i32(0.0))); }); set(o_68341, NM(193), t159025, SITE(98183)); t159025; });
} }
if (truthy(({ const Value t159029 = ({ const Value t159026 = own9_68328; truthy(t159026) ? t159026 : Value(less(len3_68331, Value(5.6), 1)); }); !truthy(t159029) ? t159029 : ({ const Value t159027 = self; ({ const Value t159028[] = {o_68341}; invoke(t159027, NM(2899), SITE(98184), t159028, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L5_68342 = ({ const Value t159035 = load_68327; truthy(t159035) ? t159035 : (equal(Value(kindOf(get(get(self, NM(790), SITE(98190)), NM(1560), SITE(98191)))), TX(543)) ? ({ const Value t159030 = get(self, NM(790), SITE(98185)); ({ const Value t159031[] = {k_68329, get(self, NM(219), SITE(98186))}; invoke(t159030, NM(1560), SITE(98187), t159031, uint32_t(2)); }); }) : ({ Value t159033; t159033 = ({ const Value t159034 = get(get(self, NM(790), SITE(98188)), NM(1560), SITE(98189)); if (t159034.none()) goto L159032; element(t159034, k_68329); }); L159032: t159033; })); });
if (truthy(({ const Value t159038 = L5_68342; !truthy(t159038) ? t159038 : Value(({ Value t159037 = ({ const Value t159036 = self; invoke(t159036, NM(1383), SITE(98192), nullptr, uint32_t(0)); }); less(t159037, element(L5_68342, 1.0), 0); })); }))) {
(void)({ const Value t159041 = element(({ const Value t159039[] = {element(L5_68342, 0.0), ({ const Value t159040 = self; invoke(t159040, NM(1383), SITE(98193), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t159039, uint32_t(2)); }), 0.0); set(o_68341, NM(818), t159041, SITE(98194)); t159041; });
}
(void)({ const Value t159044 = ({ const Value t159042 = self; ({ const Value t159043[] = {o_68341, s2_68318}; invoke(t159042, NM(3004), SITE(98195), t159043, uint32_t(2)); }); }); set(o_68341, NM(296), t159044, SITE(98196)); t159044; });
for (Walk t159045(({ const Value t159049 = ({ Value t159047; t159047 = ({ const Value t159048 = get(self, NM(98), SITE(98197)); if (t159048.none()) goto L159046; get(t159048, NM(117), SITE(98198)); }); L159046: t159047; }); truthy(t159049) ? t159049 : Value(array()); })); t159045.next();) { Value i_68344 = t159045.now();
{
double x_68345 = ((num(get(i_68344, NM(103), SITE(98199))) - num(s2_68318)) * num(dir_68319));
if (truthy(({ const bool t159056 = ((x_68345 > 0.0) && (x_68345 < ((({ Value t159050 = get(o_68341, NM(296), SITE(98200)); (num(t159050) * num(get(o_68341, NM(296), SITE(98201)))); }) / 4.0) + 25.0))); !t159056 ? Value(t159056) : ({ Value t159052; t159052 = ({ const Value t159055 = ({ const Value t159053 = get(get(self, NM(98), SITE(98202)), NM(735), SITE(98203)); ({ const Value t159054[] = {get(i_68344, NM(103), SITE(98204))}; invoke(t159053, NM(75), SITE(98205), t159054, uint32_t(1)); }); }); if (t159055.none()) goto L159051; get(t159055, NM(24), SITE(98206)); }); L159051: t159052; }); }))) {
return null;
}
}
}
if ((((less(N8_68337, Value(2.0), 1) && !truthy(lane3_68321)) && !truthy(get(o_68341, NM(834), SITE(98207)))) && less(({ const Value t159057 = self; invoke(t159057, NM(1383), SITE(98208), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t159058 = (lane3_68321 = Value(1.0)); set(o_68341, NM(776), t159058, SITE(98209)); t159058; });
}
if (less(lane3_68321, N8_68337, 3)) {
(void)({ const Value t159059 = (lane3_68321 = Value((num(N8_68337) - 1.0))); set(o_68341, NM(776), t159059, SITE(98210)); t159059; });
}
(void)({ const Value t159062 = ({ const Value t159060 = self; ({ const Value t159061[] = {o_68341, lane3_68321, q__68336}; invoke(t159060, NM(715), SITE(98211), t159061, uint32_t(3)); }); }); set(o_68341, NM(81), t159062, SITE(98212)); t159062; });
(void)({ const Value t159063 = get(o_68341, NM(296), SITE(98213)); set(o_68341, NM(2526), t159063, SITE(98214)); t159063; });
if (!truthy(({ const Value t159064 = self; ({ const Value t159065[] = {o_68341}; invoke(t159064, NM(3006), SITE(98215), t159065, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t159066 = less(N8_68337, Value(2.0), 0); t159066 ? Value(t159066) : lane3_68321; }))) {
return null;
}
(void)({ const double t159067 = 1.0; set(o_68341, NM(776), Value(t159067), SITE(98216)); t159067; });
(void)({ const Value t159070 = ({ const Value t159068 = self; ({ const Value t159069[] = {o_68341, Value(1.0), q__68336}; invoke(t159068, NM(715), SITE(98217), t159069, uint32_t(3)); }); }); set(o_68341, NM(81), t159070, SITE(98218)); t159070; });
if (!truthy(({ const Value t159071 = self; ({ const Value t159072[] = {o_68341}; invoke(t159071, NM(3006), SITE(98219), t159072, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_68329, TX(1614))) {
{
(void)({ const Value t159077 = ({ const Value t159076 = ({ const Value t159073[] = {o_68341, get(self, NM(117), SITE(98220))}; call(G.again2_396, undefined, t159073, uint32_t(2)); }); truthy(t159076) ? t159076 : ({ const Value t159074[] = {o_68341, ({ const Value t159075 = get(p_68320, NM(487), SITE(98221)); truthy(t159075) ? t159075 : Value(equal(get(p_68320, NM(695), SITE(98222)), TX(492))); })}; call(G.stray_395, undefined, t159074, uint32_t(2)); }); }); set(o_68341, NM(1685), t159077, SITE(98223)); t159077; });
(void)({ const Value t159082 = ({ const Value t159081 = ({ const bool t159079 = equal(get(get(get(self, NM(4), SITE(98224)), NM(104), SITE(98225)), NM(80), SITE(98226)), TX(509)); !t159079 ? Value(t159079) : ({ const Value t159078[] = {o_68341}; call(G.straw_397, undefined, t159078, uint32_t(1)); }); }); !truthy(t159081) ? t159081 : Value(equal(({ const Value t159080[] = {get(self, NM(4), SITE(98227)), s2_68318}; call(G.peopleAt_991, undefined, t159080, uint32_t(2)); }), TX(1273))); }); set(o_68341, NM(297), t159082, SITE(98228)); t159082; });
}
}
if (truthy(({ const Value t159083 = G.FARM2_1752; ({ const Value t159084[] = {k_68329}; invoke(t159083, NM(84), SITE(98229), t159084, uint32_t(1)); }); }))) {
(void)({ Value t159086 = get(self, NM(1558), SITE(98230)); ({ const Value t159085 = s2_68318; put(t159086, Value((less(dir_68319, Value(0.0), 1) ? 0.0 : 1.0)), t159085); t159085; }); });
}
(void)({ const Value t159087 = get(self, NM(117), SITE(98231)); ({ const Value t159088[] = {o_68341}; invoke(t159087, NM(2), SITE(98232), t159088, uint32_t(1)); }); });
return o_68341;
}
// function 55260
Value w10712(const Call& c) { (void)c;   const Value o_68652 = c.fn->held_()[0]; const Value q2_68655 = c.fn->held_()[1];  Value x_68720 = c[0]; 
if (truthy(({ const Value t160538 = ({ const Value t160536 = ({ const bool t160534 = (equal(x_68720, o_68652) || ({ Value t160533 = get(x_68720, NM(370), SITE(100136)); !equal(t160533, get(o_68652, NM(370), SITE(100137))); })); t160534 ? Value(t160534) : get(x_68720, NM(780), SITE(100138)); }); truthy(t160536) ? t160536 : Value(({ Value t160535 = get(x_68720, NM(296), SITE(100139)); less(t160535, add(get(o_68652, NM(296), SITE(100140)), Value(2.0)), 0); })); }); truthy(t160538) ? t160538 : Value(less((less(get(x_68720, NM(370), SITE(100144)), Value(0.0), 1) ? get(x_68720, NM(81), SITE(100141)) : ({ Value t160537 = get(x_68720, NM(81), SITE(100142)); add(t160537, get(q2_68655, NM(302), SITE(100143))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_68721 = ({ double t160542 = ({ double t160540 = ({ Value t160539 = get(o_68652, NM(103), SITE(100145)); (num(t160539) - num(get(x_68720, NM(103), SITE(100146)))); }); (t160540 * num(get(o_68652, NM(370), SITE(100147)))); }); (t160542 - (num(({ Value t160541 = get(o_68652, NM(85), SITE(100148)); add(t160541, get(x_68720, NM(85), SITE(100149))); })) / 2.0)); });
return Value(((g_68721 > (-1.0)) && ((g_68721 / ({ Value t160543 = get(x_68720, NM(296), SITE(100150)); (num(t160543) - num(get(o_68652, NM(296), SITE(100151)))); })) < 3.2)));
}
// clear 55454
Value w10719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68796 = c[0]; Value v_68797 = c[1]; 
Value l_68798 = get(self, NM(117), SITE(100443));
{ double i_68799 = (num(lengthOf(l_68798, SITE(100444))) - 1.0);
for (; (i_68799 >= 0.0); (i_68799 = (i_68799 - 1.0))) {
{
Value o_68800 = element(l_68798, i_68799); double d_68801 = (num(get(o_68800, NM(103), SITE(100445))) - num(s2_68796));
if (truthy(({ const Value t160783 = ({ const Value t160782 = ({ const bool t160781 = less(get(o_68800, NM(370), SITE(100446)), Value(0.0), 0); t160781 ? Value(t160781) : get(o_68800, NM(780), SITE(100447)); }); truthy(t160782) ? t160782 : Value(less(get(o_68800, NM(81), SITE(100448)), Value(0.4), 0)); }); truthy(t160783) ? t160783 : get(o_68800, NM(845), SITE(100449)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(1512), SITE(100450)), NM(220), SITE(100451))) && (d_68801 > (G.SIGHT_1756 + 20.0))) && less(v_68797, add(get(o_68800, NM(296), SITE(100452)), Value(2.0)), 1)) && ((d_68801 / (num(v_68797) - num(get(o_68800, NM(296), SITE(100453))))) < 6.0))) {
{
for (Walk t160784(l_68798); t160784.next();) { Value q2_68802 = t160784.now();
if (((((!equal(q2_68802, o_68800) && less(get(q2_68802, NM(370), SITE(100454)), Value(0.0), 1)) && less(get(q2_68802, NM(81), SITE(100455)), Value(0.5), 0)) && !truthy(get(q2_68802, NM(780), SITE(100456)))) && ({ double t160788 = std::fabs(({ Value t160785 = get(q2_68802, NM(103), SITE(100457)); (num(t160785) - num(get(o_68800, NM(103), SITE(100458)))); })); (t160788 < ({ double t160787 = ((num(({ Value t160786 = get(q2_68802, NM(85), SITE(100459)); add(t160786, get(o_68800, NM(85), SITE(100460))); })) / 2.0) + 12.0); (t160787 + ((num(v_68797) - num(get(o_68800, NM(296), SITE(100461)))) * 0.5)); })); }))) {
{
(void)({ const Value t160789 = l_68798; ({ const Value t160790[] = {Value(i_68799), Value(1.0)}; invoke(t160789, NM(526), SITE(100462), t160790, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t160791(l_68798); t160791.next();) { Value o_68803 = t160791.now();
{
(void)({ const double t160792 = 0.0; set(o_68803, NM(2), Value(t160792), SITE(100463)); t160792; });
if (truthy(({ const Value t160794 = ({ const bool t160793 = less(get(o_68803, NM(370), SITE(100464)), Value(0.0), 0); t160793 ? Value(t160793) : get(o_68803, NM(780), SITE(100465)); }); truthy(t160794) ? t160794 : Value(less(get(o_68803, NM(81), SITE(100466)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(143), SITE(100467)), Value(0.6), 1) || less(get(self, NM(1314), SITE(100468)), Value(7.0), 1))) {
{
if ((((less(get(o_68803, NM(103), SITE(100469)), s2_68796, 1) && less(get(self, NM(143), SITE(100470)), Value(0.6), 1)) && less(v_68797, get(o_68803, NM(296), SITE(100471)), 1)) && (({ double t160795 = (num(get(o_68803, NM(103), SITE(100472))) - num(s2_68796)); (t160795 / (num(v_68797) - num(get(o_68803, NM(296), SITE(100473))))); }) < 6.0))) {
(void)({ const double t160796 = 5.0; set(o_68803, NM(2), Value(t160796), SITE(100474)); t160796; });
}
continue;
}
}
double d_68804 = (num(get(o_68803, NM(103), SITE(100475))) - num(s2_68796));
if ((((d_68804 > 0.0) && less(v_68797, get(o_68803, NM(296), SITE(100476)), 1)) && ((d_68804 / (num(v_68797) - num(get(o_68803, NM(296), SITE(100477))))) < 6.0))) {
(void)({ const double t160797 = 5.0; set(o_68803, NM(2), Value(t160797), SITE(100478)); t160797; });
} else {
if (((std::fabs(d_68804) < ((num(({ Value t160798 = get(o_68803, NM(85), SITE(100479)); add(t160798, get(self, NM(85), SITE(100480))); })) / 2.0) + 9.0)) && ({ Value t160799 = get(o_68803, NM(2691), SITE(100481)); equal(t160799, ({ 0.0; undefined; })); }))) {
(void)({ const double t160803 = (((((d_68804 > 0.0) || ({ Value t160800 = get(o_68803, NM(296), SITE(100482)); less(t160800, add(v_68797, Value(4.0)), 1); })) && ({ Value t160801 = get(o_68803, NM(440), SITE(100483)); less(t160801, add(v_68797, Value(3.0)), 1); })) && ({ Value t160802 = get(o_68803, NM(2526), SITE(100484)); less(t160802, Value((num(v_68797) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_68803, NM(2), Value(t160803), SITE(100485)); t160803; });
}
}
}
}
return undefined;
}
// way 56486
Value w10841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69377 = c[0]; Value b_69378 = c[1]; Value side8_69379 = c[2]; 
return ({ const bool t161860 = less(side8_69379, Value(0.0), 1); !t161860 ? Value(t161860) : ({ const Value t161858 = get(({ const Value t161856 = self; ({ const Value t161857[] = {a2_69377}; invoke(t161856, NM(1477), SITE(100965), t161857, uint32_t(1)); }); }), NM(1150), SITE(100966)); ({ const Value t161859[] = {Value(function(w10842, "", 1, {b_69378, a2_69377}, 2))}; invoke(t161858, NM(73), SITE(100967), t161859, uint32_t(1)); }); }); });
}
// harp 56661
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value t_69517 = c[0]; 
return made(SHAPE(1714), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t162099[] = {Value((num(t_69517) * 5.0))}; call(G.sin3_1842, undefined, t162099, uint32_t(1)); })))), Value((0.03 * num(({ const Value t162100[] = {Value((num(t_69517) * 2.5))}; call(G.sin3_1842, undefined, t162100, uint32_t(1)); }))))});
}
// M2 57879
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69698 = c[0]; 
return (G.DOM3_1874 ? ({ const Value t162399[] = {s2_69698}; construct(global(NM(274), SITE(101108)), t162399, uint32_t(1)); }) : s2_69698);
}
// function 63613
static Sleeper g11308(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_70951 = c.fn->held_()[0]; const Value i_70969 = c.fn->held_()[1]; const Value c2_70968 = c.fn->held_()[2]; const Value s2_70953 = c.fn->held_()[3]; const Value scared_70959 = c.fn->held_()[4]; const Value v_70957 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t165963 = S44_70951; ({ const Value t165964[] = {Value((num(i_70969) * 0.25))}; invoke(t165963, NM(1069), SITE(103723), t165964, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t165965 = c2_70968; ({ const Value t165966[] = {(less(s2_70953, Value(0.0), 1) ? add(element(get(S44_70951, NM(603), SITE(103724)), 1.0), Value(2.0)) : Value((num(element(get(S44_70951, NM(603), SITE(103725)), 0.0)) - 2.0))), get(c2_70968, NM(493), SITE(103726)), made(SHAPE(270), {(truthy(scared_70959) ? Value((num(v_70957) * 3.2)) : v_70957)})}; invoke(t165965, NM(1127), SITE(103727), t165966, uint32_t(3)); }); })});
(void)({ const bool t165967 = true; set(c2_70968, NM(1135), Value(t165967), SITE(103728)); t165967; });
co_return undefined;
}
Value w11308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group2 63788
Value w11333(const Call& c) { (void)c;     Value S44_71035 = c[0]; Value who3_71036 = c[1]; Value n3_71037 = c[2]; Value t166377 = c[3]; if (t166377.undef()) t166377 = TX(13); Value from4_71038 = t166377; Value t166378 = c[4]; if (t166378.undef()) t166378 = Value(0.9); Value gap3_71039 = t166378; 
return ({ const Value t166379 = global(NM(122), SITE(104019)); ({ const Value t166380[] = {made(SHAPE(6), {n3_71037}), Value(function(w11334, "", 2, {S44_71035, who3_71036, from4_71038, gap3_71039}, 2))}; invoke(t166379, NM(123), SITE(104020), t166380, uint32_t(2)); }); });
}
// function 68581
Value w11440(const Call& c) { (void)c;     Value q2_71341 = c[0]; 
return Value(({ const bool t168330 = true; set(q2_71341, NM(1135), Value(t168330), SITE(105416)); t168330; }));
}
// put 69786
Value w11499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71551 = c[0]; Value t169178 = c[1]; if (t169178.undef()) t169178 = get(self, NM(7), SITE(106089)); Value x_71552 = t169178; Value t169179 = c[2]; if (t169179.undef()) t169179 = get(self, NM(493), SITE(106090)); Value z_71553 = t169179; 
Value a2_71554 = ({ const Value t169180[] = {self, (equal(Value(kindOf(o_71551)), TX(523)) ? ({ const Value t169181 = self; ({ const Value t169182[] = {o_71551}; invoke(t169181, NM(425), SITE(106091), t169182, uint32_t(1)); }); }) : o_71551), x_71552, z_71553}; construct(G.Actor_2203, t169180, uint32_t(4)); });
(void)({ const Value t169183 = get(self, NM(117), SITE(106092)); ({ const Value t169184[] = {a2_71554}; invoke(t169183, NM(2), SITE(106093), t169184, uint32_t(1)); }); });
return a2_71554;
}
// kite 70941
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72459 = c[0]; Value a2_72460 = c[1]; Value x_72461 = c[2]; Value y_72462 = c[3]; Value m3_72463 = c[4]; Value t_72464 = c[5]; Value line10_72465 = c[6]; 
Value P15_72466 = ({ const Value t171085[] = {K2_72459, a2_72460, x_72461, y_72462, m3_72463, line10_72465}; call(G.pen2_2212, undefined, t171085, uint32_t(6)); }); double s2_72467 = std::sin((num(get(K2_72459, NM(502), SITE(107597))) * 1.4)); double X_72468 = (2.6 + (0.5 * s2_72467)); double Y_72469 = (4.2 + (0.3 * std::cos((num(get(K2_72459, NM(502), SITE(107598))) * 1.9))));
(void)({ const Value t171086 = P15_72466; ({ const Value t171087[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_72468), Value(Y_72469)})}), ({ const Value t171088 = K2_72459; ({ const Value t171089[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t171088, NM(555), SITE(107599), t171089, uint32_t(2)); }); }), Value(0.008)}; invoke(t171086, NM(49), SITE(107600), t171087, uint32_t(3)); }); });
(void)({ const Value t171090 = P15_72466; ({ const Value t171091[] = {listed({listed({Value(X_72468), Value((Y_72469 + 0.45))}), listed({Value((X_72468 + 0.3)), Value(Y_72469)}), listed({Value(X_72468), Value((Y_72469 - 0.5))}), listed({Value((X_72468 - 0.3)), Value(Y_72469)})}), ({ const Value t171092[] = {TX(1284)}; call(t_72464, undefined, t171092, uint32_t(1)); })}; invoke(t171090, NM(581), SITE(107601), t171091, uint32_t(2)); }); });
(void)({ const Value t171093 = P15_72466; ({ const Value t171094[] = {listed({listed({Value(X_72468), Value((Y_72469 - 0.5))}), listed({Value(((X_72468 - 0.25) + (0.1 * s2_72467))), Value((Y_72469 - 0.95))}), listed({Value((X_72468 - 0.1)), Value((Y_72469 - 1.4))})}), ({ const Value t171095[] = {TX(846)}; call(t_72464, undefined, t171095, uint32_t(1)); })}; invoke(t171093, NM(49), SITE(107602), t171094, uint32_t(2)); }); });
return undefined;
}
// startle 71074
Value w11712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t171323 = get(self, NM(502), SITE(107805)); equal(t171323, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(117), SITE(107806)), SITE(107807)), Value(4.0), 1))) {
return undefined;
}
Value k_72556 = (less(({ const Value t171324 = self; invoke(t171324, NM(1383), SITE(107808), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(11643) : TX(11641)); Value K2_72557 = element(G.KIND8_2216, k_72556); Value z_72558 = ({ const Value t171325[] = {Value(60.0), Value(130.0), ({ const Value t171326 = self; invoke(t171326, NM(1383), SITE(107809), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171325, uint32_t(3)); }); double dir_72559 = (less(({ const Value t171327 = self; invoke(t171327, NM(1383), SITE(107810), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_72560 = double(i32((4.0 + (6.0 * num(({ const Value t171328 = self; invoke(t171328, NM(1383), SITE(107811), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t171329 = get(self, NM(117), SITE(107812)); ({ const Value t171330[] = {made(SHAPE(1811), {k_72556, K2_72557, z_72558, ({ Arr* t171331 = array(2); spread(t171331, get(K2_72557, NM(296), SITE(107813))); t171331->push(({ const Value t171332 = self; invoke(t171332, NM(1383), SITE(107814), nullptr, uint32_t(0)); })); const Value t171331r = call(G.mix3_265, undefined, t171331->a, uint32_t(t171331->n)); keep(t171331); t171331r; }), Value(n3_72560), add(get(K2_72557, NM(722), SITE(107815)), Value(8.0)), Value(dir_72559), ({ Value t171335 = get(self, NM(103), SITE(107816)); add(t171335, ({ const Value t171333[] = {Value(6.0), Value(40.0), ({ const Value t171334 = self; invoke(t171334, NM(1383), SITE(107817), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171333, uint32_t(3)); })); }), add(({ const Value t171336 = get(self, NM(4), SITE(107818)); ({ const Value t171337[] = {get(self, NM(103), SITE(107819))}; invoke(t171336, NM(42), SITE(107820), t171337, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t171338 = self; invoke(t171338, NM(1383), SITE(107821), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(107822)), Value(2.6)})}; invoke(t171329, NM(2), SITE(107823), t171330, uint32_t(1)); }); });
(void)({ const Value t171339 = get(self, NM(1449), SITE(107824)); ({ const Value t171340[] = {made(SHAPE(422), {TX(12012), z_72558, Value(0.2)})}; invoke(t171339, NM(2), SITE(107825), t171340, uint32_t(1)); }); });
return undefined;
}
// caliper 72580
Value w11789(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_2415;
}
// mix 72606
Value w11815(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix7_2399;
}
// cb 72983
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73022 = c[0]; Value seed2_73023 = c[1]; Value r4_73024 = c[2]; Value p_73025 = c[3]; 
Value build9_73026 = ({ const Value t172450 = ({ Value t172448; t172448 = ({ const Value t172449 = p_73025; if (t172449.none()) goto L172447; get(t172449, NM(717), SITE(108516)); }); L172447: t172448; }); truthy(t172450) ? t172450 : Value(0.0); }); Value l_73027 = Value(array()); double foot8_73028 = 0.115;
if (truthy(build9_73026)) {
return ({ const Value t172451[] = {build9_73026, W9_73022, r4_73024, p_73025, l_73027, Value(foot8_73028)}; call(G.cbs_2276, undefined, t172451, uint32_t(6)); });
}
Value age2_73029 = ({ const Value t172455 = ({ Value t172453; t172453 = ({ const Value t172454 = p_73025; if (t172454.none()) goto L172452; get(t172454, NM(1236), SITE(108517)); }); L172452: t172453; }); !t172455.none() ? t172455 : Value(1.0); }); double x_73030 = (num(W9_73022) * num(({ const Value t172456[] = {Value(0.56), Value(0.64)}; call(r4_73024, undefined, t172456, uint32_t(2)); }))); Value k_73031 = (less(age2_73029, Value(0.5), 0) ? ({ const Value t172457[] = {Value(0.7), Value(0.8)}; call(r4_73024, undefined, t172457, uint32_t(2)); }) : Value(0.87)); double wa_73032 = ({ double t172459 = (num(W9_73022) * 0.22); Jmin(t172459, num(({ const Value t172458[] = {Value(0.2), Value(0.28)}; call(r4_73024, undefined, t172458, uint32_t(2)); }))); });
(void)({ const Value t172460[] = {l_73027, r4_73024, Value((x_73030 - (wa_73032 * num(({ const Value t172461[] = {Value(1.5), Value(2.1)}; call(r4_73024, undefined, t172461, uint32_t(2)); }))))), Value((x_73030 + (wa_73032 * num(({ const Value t172462[] = {Value(1.7), Value(2.3)}; call(r4_73024, undefined, t172462, uint32_t(2)); }))))), Value(foot8_73028), ({ const Value t172463[] = {Value(0.05), Value(0.085)}; call(r4_73024, undefined, t172463, uint32_t(2)); }), Value(16.0)}; call(G.bank2_2274, undefined, t172460, uint32_t(7)); });
(void)({ double t172465 = (num(k_73031) - foot8_73028); double t172466 = (3.0 + double(i32((num(call(r4_73024, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t172467 = ({ const Value t172464[] = {Value((-0.1)), Value(0.0)}; call(r4_73024, undefined, t172464, uint32_t(2)); }); f1963(l_73027, r4_73024, x_73030, Value(foot8_73028), Value(t172465), Value(wa_73032), t172466, t172467, W9_73022, Value((less(age2_73029, Value(0.5), 0) ? 0.0 : 2.0))); });
{ double i_73033 = 0.0; double n3_73034 = (2.0 + double(i32((num(call(r4_73024, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_73033 < n3_73034); (i_73033 = (i_73033 + 1.0))) {
{
double u_73035 = (num(({ double t172470 = i_73033; add(Value(t172470), ({ const Value t172469[] = {Value(0.2), Value(0.8)}; call(r4_73024, undefined, t172469, uint32_t(2)); })); })) / n3_73034);
(void)({ double t172477 = ({ double t172474 = ({ double t172472 = (num(k_73031) - foot8_73028); (t172472 * num(({ const Value t172471[] = {Value(0.62), Value(0.16), Value(u_73035)}; call(G.mix3_265, undefined, t172471, uint32_t(3)); }))); }); (t172474 * num(({ const Value t172473[] = {Value(0.8), Value(1.15)}; call(r4_73024, undefined, t172473, uint32_t(2)); }))); }); double t172478 = (wa_73032 * num(({ const Value t172475[] = {Value(0.42), Value(0.22), Value(u_73035)}; call(G.mix3_265, undefined, t172475, uint32_t(3)); }))); f1962(l_73027, r4_73024, Value((x_73030 + (wa_73032 * (1.05 + (1.15 * u_73035))))), Value(foot8_73028), Value(t172477), Value(t172478), Value(1.9), ({ const Value t172476[] = {Value((-0.2)), Value(0.0)}; call(r4_73024, undefined, t172476, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t172479[] = {l_73027, p_73025, Value(x_73030), Value(foot8_73028)}; call(G.grown3_2275, undefined, t172479, uint32_t(4)); }), made(SHAPE(1821), {Value(3.0), Value(7.0), Value(foot8_73028), Value(1.0), Value(function(w11861, "calm", 2, {}, 2))}), made(SHAPE(1829), {Value(foot8_73028), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_73030), Value(wa_73032), k_73031})});
}
// ac 73223
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73313 = c[0]; Value ph_73314 = c[1]; Value r4_73315 = c[2]; 
Value a2_73316 = ({ const Value t172828[] = {Value((-0.9)), Value(0.9)}; call(r4_73315, undefined, t172828, uint32_t(2)); }); double ca_73317 = std::cos(num(a2_73316)); double sa_73318 = std::sin(num(a2_73316)); Value k_73319 = ({ const Value t172829[] = {Value(4.2), Value(6.0)}; call(r4_73315, undefined, t172829, uint32_t(2)); }); Value s0_73320 = ({ const Value t172830[] = {s2_73313, Value(7.0)}; call(G.hash_268, undefined, t172830, uint32_t(2)); }); Value s1_73321 = ({ const Value t172831[] = {s2_73313, Value(8.0)}; call(G.hash_268, undefined, t172831, uint32_t(2)); });
return Value(function(w11886, "", 3, {s0_73320, s1_73321, ph_73314, Value(ca_73317), Value(sa_73318), k_73319}, 2));
}
// st 73262
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73376 = c[0]; Value ph_73377 = c[1]; 
Value s0_73378 = ({ const Value t172890[] = {s2_73376, Value(7.0)}; call(G.hash_268, undefined, t172890, uint32_t(2)); }); Value s1_73379 = ({ const Value t172891[] = {s2_73376, Value(8.0)}; call(G.hash_268, undefined, t172891, uint32_t(2)); });
return Value(function(w11892, "", 3, {s0_73378, s1_73379, ph_73377}, 2));
}
// function 73812
Value w11912(const Call& c) { (void)c;     const Value t173046 = listOf(c[0]); Value z_73497 = element(t173046, 0.0); Value gap3_73498 = element(t173046, 1.0); Value far8_73499 = element(t173046, 2.0); Value i_73500 = c[1]; 
return made(SHAPE(1835), {TX(1802), z_73497, gap3_73498, (truthy(far8_73499) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far8_73499) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far8_73499) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_73500});
}
// news 74972
Value w11970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73765 = c[0]; 
(void)({ const Value t173928 = d_73765; set(self, NM(1015), t173928, SITE(109516)); t173928; });
if (({ Value t173929 = get(self, NM(3174), SITE(109517)); equal(t173929, Value(G.LIVE2_2338)); })) {
(void)({ const Value t173930 = self; ({ const Value t173931[] = {(truthy(d_73765) ? TX(12032) : TX(3548)), Value((truthy(get(self, NM(1390), SITE(109518))) ? 0.0 : 20.0))}; invoke(t173930, NM(639), SITE(109519), t173931, uint32_t(2)); }); });
}
return undefined;
}
// garment 75763
Value w12029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74084 = c[0]; Value P15_74085 = c[1]; Value k_74086 = c[2]; Value t175082 = c[3]; if (t175082.undef()) t175082 = Value(0.0); Value f3_74087 = t175082; Value t175083 = c[4]; if (t175083.undef()) t175083 = Value(0.0); Value g_74088 = t175083; 
(void)({ const Value t175085 = ({ const Value t175084[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_74086)}; call(P15_74085, undefined, t175084, uint32_t(1)); }); set(c2_74084, NM(27), t175085, SITE(110537)); t175085; });
(void)({ const Value t175086 = c2_74084; invoke(t175086, NM(119), SITE(110538), nullptr, uint32_t(0)); });
if ((equal(k_74086, Value(0.0)) || equal(k_74086, Value(4.0)))) {
{
double W9_74089 = (truthy(k_74086) ? 0.35 : 0.8); double H7_74090 = (truthy(k_74086) ? 0.9 : 1.3);
(void)({ const Value t175087 = c2_74084; ({ const Value t175088[] = {Value((-W9_74089)), Value(0.0)}; invoke(t175087, NM(326), SITE(110539), t175088, uint32_t(2)); }); });
(void)({ const Value t175089 = c2_74084; ({ const Value t175090[] = {Value(0.0), Value((0.06 * num(g_74088))), Value(W9_74089), Value(0.0)}; invoke(t175089, NM(327), SITE(110540), t175090, uint32_t(4)); }); });
(void)({ const Value t175091 = c2_74084; ({ const Value t175092[] = {Value((W9_74089 + (0.25 * num(f3_74087)))), Value(((-H7_74090) * 0.5)), Value((W9_74089 + (0.3 * num(g_74088)))), Value((-H7_74090))}; invoke(t175091, NM(327), SITE(110541), t175092, uint32_t(4)); }); });
(void)({ const Value t175093 = c2_74084; ({ const Value t175094[] = {Value(0.0), Value(((-H7_74090) + (0.2 * num(f3_74087)))), Value(((-W9_74089) + (0.3 * num(g_74088)))), Value(((-H7_74090) + (0.1 * num(f3_74087))))}; invoke(t175093, NM(327), SITE(110542), t175094, uint32_t(4)); }); });
(void)({ const Value t175095 = c2_74084; ({ const Value t175096[] = {Value(((-W9_74089) + (0.25 * num(f3_74087)))), Value(((-H7_74090) * 0.5)), Value((-W9_74089)), Value(0.0)}; invoke(t175095, NM(327), SITE(110543), t175096, uint32_t(4)); }); });
}
} else {
if (equal(k_74086, Value(1.0))) {
{
(void)({ const Value t175097 = c2_74084; ({ const Value t175098[] = {Value((-0.24)), Value(0.0)}; invoke(t175097, NM(326), SITE(110544), t175098, uint32_t(2)); }); });
(void)({ const Value t175099 = c2_74084; ({ const Value t175100[] = {Value(0.24), Value(0.0)}; invoke(t175099, NM(276), SITE(110545), t175100, uint32_t(2)); }); });
(void)({ const Value t175101 = c2_74084; ({ const Value t175102[] = {Value((0.62 + (0.1 * num(g_74088)))), Value(((-0.3) + (0.25 * num(f3_74087))))}; invoke(t175101, NM(276), SITE(110546), t175102, uint32_t(2)); }); });
(void)({ const Value t175103 = c2_74084; ({ const Value t175104[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_74087))))}; invoke(t175103, NM(276), SITE(110547), t175104, uint32_t(2)); }); });
(void)({ const Value t175105 = c2_74084; ({ const Value t175106[] = {Value(0.26), Value((-0.24))}; invoke(t175105, NM(276), SITE(110548), t175106, uint32_t(2)); }); });
(void)({ const Value t175107 = c2_74084; ({ const Value t175108[] = {Value((0.3 + (0.1 * num(f3_74087)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_74087)))), Value((-0.78))}; invoke(t175107, NM(327), SITE(110549), t175108, uint32_t(4)); }); });
(void)({ const Value t175109 = c2_74084; ({ const Value t175110[] = {Value(((-0.24) + (0.2 * num(f3_74087)))), Value((-0.76))}; invoke(t175109, NM(276), SITE(110550), t175110, uint32_t(2)); }); });
(void)({ const Value t175111 = c2_74084; ({ const Value t175112[] = {Value(((-0.28) + (0.1 * num(f3_74087)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t175111, NM(327), SITE(110551), t175112, uint32_t(4)); }); });
(void)({ const Value t175113 = c2_74084; ({ const Value t175114[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_74087))))}; invoke(t175113, NM(276), SITE(110552), t175114, uint32_t(2)); }); });
(void)({ const Value t175115 = c2_74084; ({ const Value t175116[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_74087))))}; invoke(t175115, NM(276), SITE(110553), t175116, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175117 = c2_74084; ({ const Value t175118[] = {Value((-0.22)), Value(0.0)}; invoke(t175117, NM(326), SITE(110554), t175118, uint32_t(2)); }); });
(void)({ const Value t175119 = c2_74084; ({ const Value t175120[] = {Value(0.22), Value(0.0)}; invoke(t175119, NM(276), SITE(110555), t175120, uint32_t(2)); }); });
(void)({ const Value t175121 = c2_74084; ({ const Value t175122[] = {Value((0.3 + (0.15 * num(f3_74087)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_74087)))), Value((-1.02))}; invoke(t175121, NM(327), SITE(110556), t175122, uint32_t(4)); }); });
(void)({ const Value t175123 = c2_74084; ({ const Value t175124[] = {Value((0.07 + (0.35 * num(f3_74087)))), Value((-1.02))}; invoke(t175123, NM(276), SITE(110557), t175124, uint32_t(2)); }); });
(void)({ const Value t175125 = c2_74084; ({ const Value t175126[] = {Value(0.0), Value((-0.34))}; invoke(t175125, NM(276), SITE(110558), t175126, uint32_t(2)); }); });
(void)({ const Value t175127 = c2_74084; ({ const Value t175128[] = {Value(((-0.09) + (0.35 * num(g_74088)))), Value((-1.0))}; invoke(t175127, NM(276), SITE(110559), t175128, uint32_t(2)); }); });
(void)({ const Value t175129 = c2_74084; ({ const Value t175130[] = {Value(((-0.26) + (0.35 * num(g_74088)))), Value((-0.98))}; invoke(t175129, NM(276), SITE(110560), t175130, uint32_t(2)); }); });
(void)({ const Value t175131 = c2_74084; ({ const Value t175132[] = {Value(((-0.26) + (0.1 * num(g_74088)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t175131, NM(327), SITE(110561), t175132, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175133 = c2_74084; invoke(t175133, NM(277), SITE(110562), nullptr, uint32_t(0)); });
(void)({ const Value t175134 = c2_74084; invoke(t175134, NM(204), SITE(110563), nullptr, uint32_t(0)); });
(void)({ const Value t175135 = c2_74084; invoke(t175135, NM(291), SITE(110564), nullptr, uint32_t(0)); });
return undefined;
}
// puff 76747
Value w12107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74543 = c[0]; Value x_74544 = c[1]; Value y_74545 = c[2]; Value m3_74546 = c[3]; Value d_74547 = c[4]; Value X_74548 = c[5]; Value B14_74549 = c[6]; 
Value p_74550 = ({ const Value t176504 = get(B14_74549, NM(124), SITE(111661)); truthy(t176504) ? t176504 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t176505 = get(self, NM(110), SITE(111662)); ({ const Value t176506[] = {K2_74543, add(x_74544, Value(((num(d_74547) * num(({ Value t176507 = element(p_74550, 0.0); add(t176507, Value((less(get(B14_74549, NM(227), SITE(111663)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_74546)))), Value((num(y_74545) - (num(add(element(p_74550, 1.0), Value(0.12))) * num(m3_74546)))), m3_74546, d_74547, Value((num(X_74548) * 3.1)), Value((less(get(B14_74549, NM(227), SITE(111664)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t176505, NM(3217), SITE(111665), t176506, uint32_t(7)); }); });
return undefined;
}
// ease5 77484
Value w12156(const Call& c) { Globals& G = *now_; (void)c;     Value u_75321 = c[0]; 
(void)(u_75321 = ({ const Value t177805[] = {u_75321}; call(G.clamp8_2398, undefined, t177805, uint32_t(1)); }));
return Value(({ double t177807 = ({ Value t177806 = u_75321; (num(t177806) * num(u_75321)); }); (t177807 * (3.0 - (2.0 * num(u_75321)))); }));
}
// extras 78346
Value w12263(const Call& c) { (void)c;      
return undefined;
}
// function 78591
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75802 = c[0]; 
(void)({ const Value t179062 = p3_75802; ({ const Value t179063[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4535), Value(0.03)}; invoke(t179062, NM(117), SITE(113490), t179063, uint32_t(3)); }); });
(void)({ const Value t179064 = p3_75802; ({ const Value t179065[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1922), G.INK5_2470, Value(0.008)}; invoke(t179064, NM(124), SITE(113491), t179065, uint32_t(4)); }); });
(void)({ const Value t179066 = p3_75802; ({ const Value t179067[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(12297), Value(0.0)}; invoke(t179066, NM(124), SITE(113492), t179067, uint32_t(3)); }); });
return undefined;
}
// soilOf2 78926
Value w12343(const Call& c) { Globals& G = *now_; (void)c;     Value land2_75960 = c[0]; Value region2_75961 = c[1]; 
return ({ Value t179321; t179321 = ({ const Value t179322 = element(G.SOIL_2517, land2_75960); if (t179322.none()) goto L179320; element(t179322, region2_75961); }); L179320: t179321; });
}
// valley 81329
Value w12453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76591 = c[0]; Value z_76592 = c[1]; Value t180595 = c[2]; if (t180595.undef()) t180595 = Value(0.0); Value side8_76593 = t180595; 
Value d_76594 = (truthy(get(get(get(self, NM(4), SITE(114419)), NM(104), SITE(114420)), NM(64), SITE(114421))) ? ({ const Value t180596 = self; ({ const Value t180597[] = {X_76591, z_76592}; invoke(t180596, NM(3253), SITE(114418), t180597, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(483), SITE(114422)))) {
return d_76594;
}
Value w_76595 = get(self, NM(4), SITE(114423));
if ((({ Value t180598 = get(self, NM(2863), SITE(114424)); equal(t180598, ({ 0.0; undefined; })); }) || (std::fabs((num(X_76591) - num(get(self, NM(2863), SITE(114425))))) > 2000.0))) {
{
(void)({ const Value t180599 = X_76591; set(self, NM(2863), t180599, SITE(114426)); t180599; });
(void)({ const Value t180602 = ({ const Value t180600 = w_76595; ({ const Value t180601[] = {Value((num(X_76591) - 5200.0)), add(X_76591, Value(5200.0)), TX(495)}; invoke(t180600, NM(100), SITE(114427), t180601, uint32_t(3)); }); }); set(self, NM(3254), t180602, SITE(114428)); t180602; });
}
}
for (Walk t180603(get(self, NM(3254), SITE(114429))); t180603.next();) { Value b_76596 = t180603.now();
{
if (truthy(get(b_76596, NM(137), SITE(114430)))) {
{
if (less(z_76592, Value(2600.0), 1)) {
continue;
}
double e2_76606 = ({ double t180604 = (num(X_76591) - num(get(b_76596, NM(103), SITE(114431)))); Jmin(t180604, (num(get(b_76596, NM(101), SITE(114432))) - num(X_76591))); });
if ((e2_76606 > 0.0)) {
(void)(d_76594 = Value(({ Value t180610 = d_76594; Jmax(num(t180610), ({ double t180609 = ({ Value t180607 = get(b_76596, NM(718), SITE(114433)); Jmax(num(t180607), num(add(({ const Value t180605 = w_76595; ({ const Value t180606[] = {X_76591}; invoke(t180605, NM(42), SITE(114434), t180606, uint32_t(1)); }); }), Value(2.5)))); }); (t180609 * num(({ const Value t180608[] = {Value(e2_76606), Value(0.0), Value(34.0)}; call(G.ease_267, undefined, t180608, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_76592, Value(2600.0), 1)) {
continue;
}
Value f3_76597 = ({ const Value t180611 = self; ({ const Value t180612[] = {b_76596, X_76591, z_76592, side8_76593}; invoke(t180611, NM(3255), SITE(114435), t180612, uint32_t(4)); }); });
if (less(f3_76597, Value(0.0), 2)) {
continue;
}
double e_76598 = ({ double t180613 = (num(X_76591) - num(get(b_76596, NM(103), SITE(114436)))); Jmin(t180613, (num(get(b_76596, NM(101), SITE(114437))) - num(X_76591))); }); double off3_76599 = Jmax(0.0, (num(z_76592) - (less(side8_76593, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_76600 = get(w_76595, NM(492), SITE(114438)); Value free4_76601 = ({ const Value t180614[] = {Value(off3_76599), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t180614, uint32_t(3)); }); Value rib_76603 = ((off3_76599 > 3.5) ? ({ Value t180617 = ({ const Value t180615[] = {sd_76600, add(Value(2651.0), side8_76593), Value((num(add(X_76591, Value((0.3 * off3_76599)))) / 31.0))}; call(G.noise_269, undefined, t180615, uint32_t(3)); }); add(t180617, Value((0.45 * num(({ const Value t180616[] = {sd_76600, add(Value(2654.0), side8_76593), Value(((num(X_76591) - (0.4 * off3_76599)) / 13.0))}; call(G.noise_269, undefined, t180616, uint32_t(3)); }))))); }) : Value(0.0)); double toe_76604 = (3.5 + (4.0 * num(({ const Value t180618[] = {rib_76603, Value((-0.05)), Value(0.7)}; call(G.ease_267, undefined, t180618, uint32_t(3)); })))); double most2_76605 = ({ double t180629 = ({ double t180623 = (Jmax(0.0, (off3_76599 - toe_76604)) * ({ double t180621 = (1.3 - (0.22 * num(({ const Value t180619[] = {rib_76603, Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t180619, uint32_t(3)); })))); (t180621 - (0.55 * num(({ const Value t180620[] = {rib_76603, Value((-0.8)), Value(0.0)}; call(G.clamp4_264, undefined, t180620, uint32_t(3)); })))); })); (t180623 + ((e_76598 > 0.0) ? (1.2 * (1.0 - num(({ const Value t180622[] = {Value(off3_76599), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t180622, uint32_t(3)); })))) : 0.0)); }); (t180629 + ({ double t180628 = f12454(((e_76598 + (num(free4_76601) * (({ double t180626 = (7.0 * num(({ const Value t180624[] = {sd_76600, add(Value(2657.0), side8_76593), Value((num(z_76592) / 19.0))}; call(G.noise_269, undefined, t180624, uint32_t(3)); }))); (t180626 + (3.0 * num(({ const Value t180625[] = {sd_76600, add(Value(2660.0), side8_76593), Value((num(z_76592) / 7.0))}; call(G.noise_269, undefined, t180625, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_76601); (t180628 * num(({ const Value t180627[] = {Value(2.4), Value(2.0), free4_76601}; call(G.mix3_265, undefined, t180627, uint32_t(3)); }))); })); });
(void)(d_76594 = Value(({ Value t180632 = d_76594; Jmax(num(t180632), Jmin(most2_76605, ({ double t180631 = (num(get(b_76596, NM(718), SITE(114439))) * num(f3_76597)); (t180631 * (1.0 - num(({ const Value t180630[] = {z_76592, Value(500.0), Value(2600.0)}; call(G.ease_267, undefined, t180630, uint32_t(3)); })))); }))); })));
}
}
return d_76594;
}
// dodges 81893
Value w12518(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t181367 = G.fine__2686; !equal(t181367, ({ 0.0; undefined; })); })) {
return G.fine__2686;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2686 = Value(true));
}
{ try {
Value e_76988 = ({ const Value t181369 = global(NM(5), SITE(114905)); ({ const Value t181370[] = {TX(19)}; invoke(t181369, NM(41), SITE(114906), t181370, uint32_t(1)); }); });
(void)({ const double t181372 = ({ const double t181371 = 512.0; set(e_76988, NM(42), Value(t181371), SITE(114907)); t181371; }); set(e_76988, NM(29), Value(t181372), SITE(114908)); t181372; });
Value x_76989 = ({ const Value t181373 = e_76988; ({ const Value t181374[] = {TX(20)}; invoke(t181373, NM(43), SITE(114909), t181374, uint32_t(1)); }); }); Value g_76990 = ({ const Value t181375 = x_76989; ({ const Value t181376[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t181375, NM(301), SITE(114910), t181376, uint32_t(4)); }); });
(void)({ const Value t181377 = g_76990; ({ const Value t181378[] = {Value(0.0), TX(313)}; invoke(t181377, NM(45), SITE(114911), t181378, uint32_t(2)); }); });
(void)({ const Value t181379 = g_76990; ({ const Value t181380[] = {Value(0.5), TX(313)}; invoke(t181379, NM(45), SITE(114912), t181380, uint32_t(2)); }); });
(void)({ const Value t181381 = g_76990; ({ const Value t181382[] = {Value(0.5), TX(15)}; invoke(t181381, NM(45), SITE(114913), t181382, uint32_t(2)); }); });
(void)({ const Value t181383 = g_76990; ({ const Value t181384[] = {Value(1.0), TX(15)}; invoke(t181383, NM(45), SITE(114914), t181384, uint32_t(2)); }); });
(void)({ const Value t181385 = TX(12332); set(x_76989, NM(27), t181385, SITE(114915)); t181385; });
(void)({ const Value t181386 = x_76989; ({ const Value t181387[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t181386, NM(46), SITE(114916), t181387, uint32_t(4)); }); });
(void)({ const Value t181388 = TX(2066); set(x_76989, NM(517), t181388, SITE(114917)); t181388; });
(void)({ const Value t181389 = g_76990; set(x_76989, NM(27), t181389, SITE(114918)); t181389; });
(void)({ const Value t181390 = x_76989; ({ const Value t181391[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t181390, NM(46), SITE(114919), t181391, uint32_t(4)); }); });
Value a2_76991 = element(get(({ const Value t181392 = x_76989; ({ const Value t181393[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t181392, NM(242), SITE(114920), t181393, uint32_t(4)); }); }), NM(235), SITE(114921)), 0.0); Value b_76992 = element(get(({ const Value t181394 = x_76989; ({ const Value t181395[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t181394, NM(242), SITE(114922), t181395, uint32_t(4)); }); }), NM(235), SITE(114923)), 0.0);
(void)(G.fine__2686 = Value(((std::fabs((num(a2_76991) - 120.0)) < 5.0) && (std::fabs((num(b_76992) - 60.0)) < 3.0))));
(void)({ const double t181397 = ({ const double t181396 = 0.0; set(e_76988, NM(42), Value(t181396), SITE(114924)); t181396; }); set(e_76988, NM(29), Value(t181397), SITE(114925)); t181397; });
}
 catch (Thrown& t181368) { (void)t181368; 
(void)(G.fine__2686 = Value(false));
} }
return G.fine__2686;
}
// scree 86897
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77126 = c[0]; Value P15_77127 = c[1]; Value w_77128 = c[2]; Value h4_77129 = c[3]; Value s2_77130 = c[4]; Value t181621 = c[5]; if (t181621.undef()) t181621 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_77131 = t181621; 
Value l_77132 = listed({listed({Value((((-num(w_77128)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_77128)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_77128))), Value((-8.0))})});
{ double e_77133 = 0.0;
for (; (e_77133 <= 16.0); (e_77133 = (e_77133 + 1.0))) {
{
double u_77134 = (e_77133 / 16.0);
(void)({ const Value t181623 = l_77132; ({ const Value t181624[] = {listed({Value(({ double t181625 = (-num(w_77128)); (t181625 + ((2.0 * num(w_77128)) * u_77134)); })), Value(({ double t181627 = (num(h4_77129) * Jpow(std::sin((M_PI * u_77134)), 0.7)); (t181627 * (0.7 + (0.5 * num(({ const Value t181626[] = {s2_77130, Value((70.0 + e_77133))}; call(G.hash_268, undefined, t181626, uint32_t(2)); }))))); }))})}; invoke(t181623, NM(2), SITE(115043), t181624, uint32_t(1)); }); });
}
} }
(void)({ const Value t181628 = l_77132; ({ const Value t181629[] = {listed({w_77128, Value((-8.0))}), listed({add(w_77128, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_77128) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t181628, NM(2), SITE(115044), t181629, uint32_t(3)); }); });
(void)({ const Value t181630 = P15_77127; ({ const Value t181631[] = {l_77132, ({ const Value t181632 = K2_77126; ({ const Value t181633[] = {col_77131, Value(0.7)}; invoke(t181632, NM(584), SITE(115045), t181633, uint32_t(2)); }); }), Value(false)}; invoke(t181630, NM(562), SITE(115046), t181631, uint32_t(3)); }); });
return undefined;
}
// H7 87894
Value f12628(double u_77738, Value K2_77726, Value i_77727, double d_77729) { 
return add(add(({ const Value t183475 = get(K2_77726, NM(104), SITE(116193)); ({ const Value t183476[] = {f12627(u_77738, i_77727, d_77729), Value(f12626(u_77738))}; invoke(t183475, NM(81), SITE(116194), t183476, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_77738 * 21.0))))));
}
// function 88178
Value w12675(const Call& c) { (void)c;     Value R7_77969 = c[0]; 
return ({ const Value t183895 = get(R7_77969, NM(1109), SITE(116432)); truthy(t183895) ? t183895 : Value(0.0); });
}
// function 89441
Value w12795(const Call& c) { (void)c;   const Value h4_78431 = c.fn->held_()[0]; const Value s2_78433 = c.fn->held_()[1];  Value e_78438 = c[0]; 
double u_78439 = ({ double t184782 = (0.3 + (0.15 * num(e_78438))); (t184782 + (0.05 * num(({ const Value t184781[] = {s2_78433, add(Value(20.0), e_78438)}; call(h4_78431, undefined, t184781, uint32_t(2)); })))); }); double w_78440 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_78439)))))); double d_78441 = (less(({ const Value t184783[] = {s2_78433, add(Value(30.0), e_78438)}; call(h4_78431, undefined, t184783, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_78440) * d_78441)), Value((u_78439 - 0.04))}), listed({Value((((-w_78440) * 0.7) * d_78441)), Value((u_78439 + 0.03))}), listed({Value(((w_78440 * 0.5) * d_78441)), Value((u_78439 + 0.045))}), listed({Value(((w_78440 * 0.1) * d_78441)), Value(u_78439)})});
}
// function 89827
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78703 = c[0]; 
return ({ const Value t185271[] = {({ const Value t185272[] = {s2_78703}; call(G.sagebush_2844, undefined, t185272, uint32_t(1)); }), ({ const Value t185273[] = {s2_78703}; call(G.cushion_2842, undefined, t185273, uint32_t(1)); })}; call(G.plain3_2841, undefined, t185271, uint32_t(2)); });
}
// function 90918
Value w12930(const Call& c) { (void)c;   const Value K2_79160 = c.fn->held_()[0]; const Value X_79169 = c.fn->held_()[1]; const Value q2_79161 = c.fn->held_()[2]; const double dir_79168 = num(c.fn->held_()[3]); const bool on14_79167 = truthy(c.fn->held_()[4]); const double go4_79166 = num(c.fn->held_()[5]); const double span7_79164 = num(c.fn->held_()[6]);   
return ({ const Value t186891 = K2_79160; ({ const Value t186892[] = {TX(1223), X_79169, get(q2_79161, NM(493), SITE(118279)), made(SHAPE(539), {Value(dir_79168), (on14_79167 ? Value((((go4_79166 * span7_79164) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on14_79167 ? 0.0 : (-0.25))), TX(12567), TX(12568), Value((num(get(K2_79160, NM(502), SITE(118280))) * 2.0))})}; invoke(t186891, NM(1152), SITE(118281), t186892, uint32_t(4)); }); });
}
// function 91121
Value w12957(const Call& c) { (void)c;     const Value t187401 = listOf(c[0]); Value a2_79339 = element(t187401, 0.0); Value b_79340 = element(t187401, 1.0); 
return listed({add(a2_79339, Value((num(b_79340) * 0.2))), b_79340});
}
// ponderosa 91546
Value w13009(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187829[] = {Value(6.0), G.jeffrey_2899}; call(G.set5_2894, undefined, t187829, uint32_t(2)); });
}
// function 92122
Value w13044(const Call& c) { (void)c;   const Value f3_79702 = c.fn->held_()[0]; const Value r4_79712 = c.fn->held_()[1]; Box* i_79709 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_79710 = num(c.fn->held_()[3]); const Value on14_79715 = c.fn->held_()[4];  Value K3_79718 = c[0]; Value P15_79719 = c[1]; 
return ({ const Value t188057[] = {P15_79719, r4_79712, i_79709->v, Value(X_79710), get(P15_79719, NM(1253), SITE(119003)), K3_79718, on14_79715}; call(f3_79702, undefined, t188057, uint32_t(7)); });
}
// golfcourse 93913
Value w13168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80276 = c[0]; Value i_80277 = c[1]; Value T6_80278 = c[2]; 
Value P15_80279 = ({ const Value t189249[] = {K2_80276, T6_80278}; call(G.kit3_2978, undefined, t189249, uint32_t(2)); }); Value q2_80280 = ({ const Value t189250 = K2_80276; ({ const Value t189251[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t189250, NM(584), SITE(119674), t189251, uint32_t(2)); }); });
(void)({ const Value t189252 = P15_80279; ({ const Value t189253[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_80280}; invoke(t189252, NM(562), SITE(119675), t189253, uint32_t(2)); }); });
(void)({ const Value t189254 = P15_80279; ({ const Value t189255[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t189254, NM(562), SITE(119676), t189255, uint32_t(3)); }); });
(void)({ const Value t189256 = P15_80279; ({ const Value t189257[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t189258 = K2_80276; ({ const Value t189259[] = {({ const Value t189260 = K2_80276; ({ const Value t189261[] = {get(get(K2_80276, NM(207), SITE(119677)), NM(579), SITE(119678)), get(get(K2_80276, NM(207), SITE(119679)), NM(104), SITE(119680)), Value(0.45)}; invoke(t189260, NM(556), SITE(119681), t189261, uint32_t(3)); }); })}; invoke(t189258, NM(555), SITE(119682), t189259, uint32_t(1)); }); }), Value(false)}; invoke(t189256, NM(562), SITE(119683), t189257, uint32_t(3)); }); });
(void)({ const Value t189262 = P15_80279; ({ const Value t189263[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t189262, NM(210), SITE(119684), t189263, uint32_t(3)); }); });
(void)({ const Value t189264 = P15_80279; ({ const Value t189265[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t189264, NM(562), SITE(119685), t189265, uint32_t(2)); }); });
for (Walk t189266(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t189266.next();) { Value a2_80281 = t189266.now();
(void)({ const Value t189267[] = {P15_80279, a2_80281, Value(0.0), Value((9.0 + double(i32(num(a2_80281)) & i32(3.0)))), Value(double(i32(num(a2_80281)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189267, uint32_t(5)); });
}
(void)({ const Value t189268 = P15_80279; ({ const Value t189269[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(225), Value(2.0)}; invoke(t189268, NM(574), SITE(119686), t189269, uint32_t(5)); }); });
(void)({ const Value t189270 = P15_80279; ({ const Value t189271[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t189270, NM(282), SITE(119687), t189271, uint32_t(8)); }); });
(void)({ const Value t189272 = P15_80279; ({ const Value t189273[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_80277, NM(492), SITE(119688)), made(SHAPE(513), {Value(1.0)})}; invoke(t189272, NM(569), SITE(119689), t189273, uint32_t(10)); }); });
(void)({ const Value t189274[] = {K2_80276, i_80277, Value((num(get(i_80277, NM(493), SITE(119690))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}), listed({Value(0.4), made(SHAPE(272), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1950), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2984, undefined, t189274, uint32_t(4)); });
if (truthy(({ const Value t189275[] = {K2_80276}; call(G.day6_2979, undefined, t189275, uint32_t(1)); }))) {
for (Walk t189276(listed({Value((-7.0)), Value(9.0)})); t189276.next();) { Value a2_80282 = t189276.now();
{
(void)({ const Value t189277 = P15_80279; ({ const Value t189278[] = {Value((num(a2_80282) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t189277, NM(476), SITE(119691), t189278, uint32_t(5)); }); });
(void)({ const Value t189279 = P15_80279; ({ const Value t189280[] = {listed({listed({listed({Value((num(a2_80282) - 0.8)), Value(1.2)}), listed({Value((num(a2_80282) - 0.7)), Value(2.1)})}), listed({listed({add(a2_80282, Value(0.8)), Value(1.2)}), listed({add(a2_80282, Value(0.7)), Value(2.1)})})}), get(P15_80279, NM(190), SITE(119692)), Value(1.0)}; invoke(t189279, NM(210), SITE(119693), t189280, uint32_t(3)); }); });
(void)({ const Value t189281 = P15_80279; ({ const Value t189282[] = {Value((num(a2_80282) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t189281, NM(476), SITE(119694), t189282, uint32_t(5)); }); });
for (Walk t189283(listed({Value((-0.7)), Value(0.7)})); t189283.next();) { Value b_80283 = t189283.now();
(void)({ const Value t189284 = P15_80279; ({ const Value t189285[] = {add(a2_80282, b_80283), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t189284, NM(349), SITE(119695), t189285, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// digsite 94664
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80702 = c[0]; Value i_80703 = c[1]; Value T6_80704 = c[2]; 
Value P15_80705 = ({ const Value t190554[] = {K2_80702, T6_80704, made(SHAPE(272), {Value((less(({ const Value t190555 = T6_80704; ({ const Value t190556[] = {Value(1.0)}; invoke(t190555, NM(61), SITE(120464), t190556, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190554, uint32_t(3)); });
(void)({ const Value t190557 = P15_80705; ({ const Value t190558[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t190559 = K2_80702; ({ const Value t190560[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t190559, NM(584), SITE(120465), t190560, uint32_t(2)); }); })}; invoke(t190557, NM(562), SITE(120466), t190558, uint32_t(2)); }); });
(void)({ const Value t190561 = P15_80705; ({ const Value t190562[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t190561, NM(562), SITE(120467), t190562, uint32_t(3)); }); });
(void)({ const Value t190563 = P15_80705; ({ const Value t190564[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t190563, NM(210), SITE(120468), t190564, uint32_t(3)); }); });
(void)({ const Value t190565 = P15_80705; ({ const Value t190566[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_80705, NM(302), SITE(120469))))))}; invoke(t190565, NM(210), SITE(120470), t190566, uint32_t(3)); }); });
for (Walk t190567(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t190567.next();) { const Value t190568 = listOf(t190567.now()); Value a2_80706 = element(t190568, 0.0); Value b_80707 = element(t190568, 1.0);
(void)({ const Value t190569 = P15_80705; ({ const Value t190570[] = {a2_80706, b_80707, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t190569, NM(349), SITE(120471), t190570, uint32_t(5)); }); });
}
(void)({ const Value t190571 = P15_80705; ({ const Value t190572[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_80705, NM(190), SITE(120472)), Value(1.2)}; invoke(t190571, NM(210), SITE(120473), t190572, uint32_t(3)); }); });
(void)({ const Value t190573 = P15_80705; ({ const Value t190574[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t190573, NM(562), SITE(120474), t190574, uint32_t(2)); }); });
(void)({ const Value t190575 = P15_80705; ({ const Value t190576[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t190575, NM(562), SITE(120475), t190576, uint32_t(2)); }); });
(void)({ const Value t190577[] = {K2_80702, i_80703, Value((num(get(i_80703, NM(493), SITE(120476))) - 1.0)), listed({listed({Value((-22.0)), TX(1735), TX(12602)}), listed({Value(21.0), TX(186), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t190577, uint32_t(4)); });
(void)({ const Value t190578[] = {K2_80702, i_80703, Value((num(get(i_80703, NM(493), SITE(120477))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11780)})}), listed({Value(5.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11780)})}), listed({Value(13.0), made(SHAPE(56), {TX(498), Value((-1.0))})})})}; call(G.people3_2984, undefined, t190578, uint32_t(4)); });
return undefined;
}
// function 94766
Value w13246(const Call& c) { (void)c;   const double a2_80773 = num(c.fn->held_()[0]); const Value h4_80775 = c.fn->held_()[1]; const double w_80774 = num(c.fn->held_()[2]);  Value __80776 = c[0]; Value k_80777 = c[1]; 
return listed({listed({Value(a2_80773), Value(((num(k_80777) * num(h4_80775)) / 6.0))}), listed({Value((a2_80773 + w_80774)), Value(((num(k_80777) * num(h4_80775)) / 6.0))})});
}
// shore3 94879
Value w13258(const Call& c) { (void)c;     Value K2_80830 = c[0]; Value X_80831 = c[1]; Value T6_80832 = c[2]; Value P15_80833 = c[3]; 
Value R6_80834 = ({ const Value t190939 = get(({ Value t190937 = get(K2_80830, NM(646), SITE(120698)); element(t190937, get(K2_80830, NM(647), SITE(120699))); }), NM(701), SITE(120700)); truthy(t190939) ? t190939 : get(({ Value t190938 = get(K2_80830, NM(646), SITE(120701)); element(t190938, get(K2_80830, NM(649), SITE(120702))); }), NM(701), SITE(120703)); });
double low9_80835 = 1000000000.0;
if (truthy(R6_80834)) {
{ double z_80836 = 40.0;
for (; (z_80836 < 260.0); (void)(z_80836 = (z_80836 + 6.0))) {
{
Value h4_80837 = ({ const Value t190941 = get(K2_80830, NM(104), SITE(120704)); ({ const Value t190942[] = {X_80831, Value(z_80836)}; invoke(t190941, NM(81), SITE(120705), t190942, uint32_t(2)); }); });
if (less(h4_80837, get(R6_80834, NM(702), SITE(120706)), 1)) {
(void)(low9_80835 = ({ double t190945 = low9_80835; Jmin(t190945, num(({ const Value t190943 = K2_80830; ({ const Value t190944[] = {h4_80837, Value(z_80836)}; invoke(t190943, NM(593), SITE(120707), t190944, uint32_t(2)); }); }))); }));
} else {
if (({ Value t190948 = ({ const Value t190946 = K2_80830; ({ const Value t190947[] = {get(R6_80834, NM(702), SITE(120708)), Value(z_80836)}; invoke(t190946, NM(593), SITE(120709), t190947, uint32_t(2)); }); }); less(t190948, Value((low9_80835 - 5.0)), 0); })) {
return listed({Value(({ double t190952 = ({ Value t190951 = ({ const Value t190949 = K2_80830; ({ const Value t190950[] = {X_80831, Value(z_80836)}; invoke(t190949, NM(592), SITE(120710), t190950, uint32_t(2)); }); }); (num(t190951) - num(get(T6_80832, NM(7), SITE(120711)))); }); (t190952 / num(get(T6_80832, NM(302), SITE(120712)))); })), Value(({ double t190956 = ({ Value t190955 = get(T6_80832, NM(8), SITE(120713)); (num(t190955) - num(({ const Value t190953 = K2_80830; ({ const Value t190954[] = {get(R6_80834, NM(702), SITE(120714)), Value(z_80836)}; invoke(t190953, NM(593), SITE(120715), t190954, uint32_t(2)); }); }))); }); (t190956 / num(get(T6_80832, NM(302), SITE(120716)))); }))});
}
}
}
} }
}
return null;
}
// parade 95348
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81163 = c[0]; Value q2_81164 = c[1]; Value T6_81165 = c[2]; 
if (less(get(get(K2_81163, NM(501), SITE(121188)), NM(489), SITE(121189)), Value(0.3), 1)) {
return undefined;
}
Value g_81166 = ({ const Value t191637[] = {K2_81163, Value(60.0), Value(0.9), Value((num(({ const Value t191638 = T6_81165; ({ const Value t191639[] = {Value(1.0)}; invoke(t191638, NM(61), SITE(121190), t191639, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191637, uint32_t(4)); }); Value P15_81167 = f477(K2_81163, T6_81165, undefined);
{ double e_81169 = 0.0;
for (; (e_81169 < 8.0); (e_81169 = (e_81169 + 1.0))) {
{
double X2_81170 = ({ Value t191642 = get(g_81166, NM(7), SITE(121191)); (num(t191642) - (({ Value t191641 = get(g_81166, NM(370), SITE(121192)); (num(t191641) * e_81169); }) * 1.7)); });
(void)({ const Value t191643 = K2_81163; ({ const Value t191644[] = {add(get(q2_81164, NM(103), SITE(121193)), Value(X2_81170)), get(q2_81164, NM(493), SITE(121194)), ({ Obj* t191645 = object(7); copyInto(t191645, ({ const Value t191646 = K2_81163; ({ const Value t191647[] = {({ Value t191648 = get(q2_81164, NM(495), SITE(121195)); add(t191648, Value(e_81169)); })}; invoke(t191646, NM(631), SITE(121196), t191647, uint32_t(1)); }); })); t191645->put(NM(370), get(g_81166, NM(370), SITE(121197))); t191645->put(NM(496), Value(({ double t191649 = (num(get(K2_81163, NM(502), SITE(121198))) * 5.0); (t191649 + (double(i32(e_81169) & i32(1.0)) * 0.2)); }))); t191645->put(NM(460), ({ Value t191650 = listed({TX(12903), TX(12904)}); element(t191650, double(i32(e_81169) & i32(1.0))); })); t191645->put(NM(258), TX(2285)); t191645->put(NM(297), Value(1.0)); t191645->put(NM(469), TX(12905)); Value{t191645}; })}; invoke(t191643, NM(505), SITE(121199), t191644, uint32_t(3)); }); });
if ((Jmod(e_81169, 3.0) == 0.0)) {
{
(void)({ const Value t191651 = P15_81167; ({ const Value t191652[] = {listed({listed({listed({Value((X2_81170 + 0.3)), Value(0.9)}), listed({Value((X2_81170 + 0.3)), Value(3.2)})})}), get(P15_81167, NM(190), SITE(121200)), Value(1.0)}; invoke(t191651, NM(210), SITE(121201), t191652, uint32_t(3)); }); });
(void)({ const Value t191653 = P15_81167; ({ const Value t191654[] = {listed({listed({Value((X2_81170 + 0.3)), Value(3.2)}), listed({Value((X2_81170 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t191655 = (num(get(K2_81163, NM(502), SITE(121202))) * 4.0); (t191655 + e_81169); })))))}), listed({Value((X2_81170 + 1.5)), Value(2.3)}), listed({Value((X2_81170 + 0.3)), Value(2.4)})}), ({ Value t191656 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t191656, double(i32((e_81169 / 3.0)) | i32(0.0))); })}; invoke(t191653, NM(562), SITE(121203), t191654, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_81169, 3.0) == 1.0)) {
(void)({ const Value t191657 = P15_81167; ({ const Value t191658[] = {Value(({ double t191659 = (X2_81170 + (0.1 * num(get(g_81166, NM(370), SITE(121204))))); (t191659 - (0.3 * double(less(get(g_81166, NM(370), SITE(121205)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t191657, NM(476), SITE(121206), t191658, uint32_t(5)); }); });
}
}
}
} }
Value X_81168 = ({ Value t191660 = get(g_81166, NM(7), SITE(121207)); add(t191660, Value((num(get(g_81166, NM(370), SITE(121208))) * 3.4))); });
{
double w_81171 = std::sin((num(get(K2_81163, NM(502), SITE(121209))) * 3.0)); double a2_81172 = (0.3 * w_81171);
(void)({ const Value t191661 = P15_81167; ({ const Value t191662[] = {listed({listed({Value((num(X_81168) - 0.12)), Value(1.75)}), listed({Value(((num(X_81168) - 0.12) - a2_81172)), Value(0.0)}), listed({Value((num(add(X_81168, Value(0.02))) - a2_81172)), Value(0.0)}), listed({add(X_81168, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t191661, NM(562), SITE(121210), t191662, uint32_t(2)); }); });
(void)({ const Value t191663 = P15_81167; ({ const Value t191664[] = {listed({listed({Value((num(X_81168) - 0.1)), Value(1.75)}), listed({Value(((num(X_81168) - 0.02) + a2_81172)), Value(0.0)}), listed({add(add(X_81168, Value(0.12)), Value(a2_81172)), Value(0.0)}), listed({add(X_81168, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t191663, NM(562), SITE(121211), t191664, uint32_t(2)); }); });
(void)({ const Value t191665[] = {K2_81163, get(q2_81164, NM(493), SITE(121212)), ({ const Value t191666 = P15_81167; ({ const Value t191667[] = {X_81168}; invoke(t191666, NM(477), SITE(121213), t191667, uint32_t(1)); }); }), ({ const Value t191668 = P15_81167; ({ const Value t191669[] = {Value(1.02)}; invoke(t191668, NM(560), SITE(121214), t191669, uint32_t(1)); }); }), add(get(q2_81164, NM(495), SITE(121215)), Value(21.0)), made(SHAPE(1980), {({ const Value t191670 = get(g_81166, NM(370), SITE(121216)); truthy(t191670) ? t191670 : Value(1.0); }), TX(1413), TX(12906), TX(12907), made(SHAPE(1981), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K2_81163, NM(502), SITE(121217))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_3005, undefined, t191665, uint32_t(6)); });
(void)({ const Value t191671 = P15_81167; ({ const Value t191672[] = {Value((num(X_81168) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t191671, NM(476), SITE(121218), t191672, uint32_t(5)); }); });
(void)({ const Value t191673 = P15_81167; ({ const Value t191674[] = {Value((num(X_81168) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t191673, NM(476), SITE(121219), t191674, uint32_t(5)); }); });
}
return undefined;
}
// swimmers 95518
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81260 = c[0]; Value q2_81261 = c[1]; Value T6_81262 = c[2]; 
if (!truthy(({ const Value t191918[] = {K2_81260, q2_81261}; call(G.byWater_2999, undefined, t191918, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t191919[] = {K2_81260}; call(G.out5_3001, undefined, t191919, uint32_t(1)); }))) {
return undefined;
}
Value P15_81263 = f477(K2_81260, T6_81262, undefined);
{ double e_81264 = 0.0;
for (; (e_81264 < 3.0); (e_81264 = (e_81264 + 1.0))) {
{
(void)({ const Value t191921 = P15_81263; ({ const Value t191922[] = {Value(((-4.0) + (e_81264 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t191923 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t191923, e_81264); }), Value(false)}; invoke(t191921, NM(476), SITE(121355), t191922, uint32_t(6)); }); });
(void)({ const Value t191924[] = {K2_81260, q2_81261, Value(((-3.0) + (e_81264 * 2.7))), made(SHAPE(1989), {((e_81264 == 1.0) ? TX(1413) : TX(1320)), TX(12911), Value((truthy(double(i32(e_81264) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_81264)}; call(G.one7_3004, undefined, t191924, uint32_t(5)); });
}
} }
(void)({ const Value t191925 = K2_81260; ({ const Value t191926[] = {add(get(q2_81261, NM(103), SITE(121356)), Value(5.0)), get(q2_81261, NM(493), SITE(121357)), ({ const Value t191927[] = {K2_81260, get(q2_81261, NM(495), SITE(121358)), made(SHAPE(1990), {Value(1.0), TX(12912), TX(1413)})}; call(G.kids_1166, undefined, t191927, uint32_t(3)); })}; invoke(t191925, NM(505), SITE(121359), t191926, uint32_t(3)); }); });
(void)({ const Value t191928 = P15_81263; ({ const Value t191929[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t191928, NM(349), SITE(121360), t191929, uint32_t(4)); }); });
(void)({ const Value t191930 = P15_81263; ({ const Value t191931[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t191930, NM(349), SITE(121361), t191931, uint32_t(5)); }); });
return undefined;
}
// sheepdrive 95612
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81323 = c[0]; Value q2_81324 = c[1]; Value T6_81325 = c[2]; 
Value g_81326 = ({ const Value t192080[] = {K2_81323, Value(90.0), Value(1.0), Value((num(({ const Value t192081 = T6_81325; ({ const Value t192082[] = {Value(1.0)}; invoke(t192081, NM(61), SITE(121456), t192082, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192080, uint32_t(4)); }); Value d_81327 = ({ const Value t192083 = get(g_81326, NM(370), SITE(121457)); truthy(t192083) ? t192083 : Value(1.0); });
{ double e_81328 = 0.0;
for (; (e_81328 < 16.0); (e_81328 = (e_81328 + 1.0))) {
(void)({ const Value t192085 = K2_81323; ({ const Value t192086[] = {TX(1685), Value(({ Value t192090 = ({ Value t192087 = get(q2_81324, NM(103), SITE(121458)); add(t192087, get(g_81326, NM(7), SITE(121459))); }); (num(t192090) - (num(d_81327) * ({ double t192089 = (e_81328 * 1.15); (t192089 + (num(({ const Value t192088[] = {get(q2_81324, NM(495), SITE(121460)), Value(e_81328)}; call(G.hash_268, undefined, t192088, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t192092 = get(q2_81324, NM(493), SITE(121461)); add(t192092, Value((num(({ const Value t192091[] = {get(q2_81324, NM(495), SITE(121462)), Value(e_81328), Value(2.0)}; call(G.hash_268, undefined, t192091, uint32_t(3)); })) * 2.4))); }), made(SHAPE(514), {d_81327, Value(({ double t192093 = (num(get(K2_81323, NM(502), SITE(121463))) * 4.0); (t192093 + (e_81328 * 1.7)); })), (truthy(Jmod(e_81328, 9.0)) ? TX(12925) : TX(1084)), TX(12926)})}; invoke(t192085, NM(1152), SITE(121464), t192086, uint32_t(4)); }); });
} }
(void)({ const Value t192094 = K2_81323; ({ const Value t192095[] = {TX(966), Value(({ Value t192097 = ({ Value t192096 = get(q2_81324, NM(103), SITE(121465)); add(t192096, get(g_81326, NM(7), SITE(121466))); }); (num(t192097) - (num(d_81327) * 20.6)); })), get(q2_81324, NM(493), SITE(121467)), made(SHAPE(514), {d_81327, Value((num(get(K2_81323, NM(502), SITE(121468))) * 7.0)), TX(12927), TX(12919)})}; invoke(t192094, NM(1152), SITE(121469), t192095, uint32_t(4)); }); });
(void)f2929(K2_81323, q2_81324, ({ Value t192098 = get(g_81326, NM(7), SITE(121470)); (num(t192098) - (num(d_81327) * 23.6)); }), d_81327, 1.0, T6_81325, MISSING);
return undefined;
}
// javelinas 96081
Value w13403(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81624 = c[0]; Value q2_81625 = c[1]; Value T6_81626 = c[2]; 
(void)({ const Value t192855[] = {K2_81624, q2_81625, TX(81), Value((4.0 + double(i32((num(({ const Value t192856 = T6_81626; ({ const Value t192857[] = {Value(1.0)}; invoke(t192856, NM(61), SITE(121939), t192857, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(2011), {listed({TX(12968), TX(12969)}), Value(0.72), TX(12970)})}; call(G.flock_3014, undefined, t192855, uint32_t(6)); });
return undefined;
}
// behind3 96900
Value w13469(const Call& c) { (void)c;     Value K2_82082 = c[0]; 
(void)f2924(K2_82082);
(void)f2944(K2_82082);
return undefined;
}
// function 96904
Value w13471(const Call& c) { (void)c;     Value R6_82083 = c[0]; 
return Value((truthy(({ const Value t194091 = get(R6_82083, NM(821), SITE(122698)); truthy(t194091) ? t194091 : get(R6_82083, NM(3304), SITE(122699)); })) ? 1.0 : 0.0));
}
// many2 97428
Value w13493(const Call& c) { (void)c;     Value l_82133 = c[0]; Value wood5_82134 = c[1]; 
return ({ const Value t194135 = global(NM(50), SITE(122723)); ({ const Value t194136[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1875), {l_82133, wood5_82134})}; invoke(t194135, NM(55), SITE(122724), t194136, uint32_t(2)); }); });
}
// umbrella4 97457
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82168 = c[0]; 
double lean6_82170 = (0.12 * (num(f13499(1.0, s2_82168)) - 0.5)); Value L5_82171 = Value(array()); Value W9_82172 = listed({({ const Value t194168[] = {Value(0.0), Value(0.0), Value((lean6_82170 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_3055, undefined, t194168, uint32_t(6)); })}); double n3_82173 = (3.0 + double(i32((num(f13499(2.0, s2_82168)) * 2.6)) | i32(0.0))); double y02_82174 = (0.74 + (0.06 * num(f13499(3.0, s2_82168))));
{ double i_82176 = 0.0;
for (; (i_82176 < n3_82173); (i_82176 = (i_82176 + 1.0))) {
{
double u_82177 = ((n3_82173 > 1.0) ? (((i_82176 / (n3_82173 - 1.0)) * 2.0) - 1.0) : 0.0); double x_82178 = (lean6_82170 + (u_82177 * (0.46 + (0.14 * num(f13499(4.0, s2_82168)))))); double y_82179 = ((y02_82174 - ((0.05 * u_82177) * u_82177)) + (0.06 * num(f13499((10.0 + i_82176), s2_82168))));
(void)({ const Value t194170 = W9_82172; ({ const Value t194171[] = {({ const Value t194172[] = {Value((lean6_82170 * 0.6)), Value(0.33), Value((x_82178 * 0.55)), Value((y02_82174 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_3055, undefined, t194172, uint32_t(6)); }), ({ const Value t194173[] = {Value((x_82178 * 0.55)), Value((y02_82174 - 0.16)), Value(x_82178), Value((y_82179 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_3055, undefined, t194173, uint32_t(6)); })}; invoke(t194170, NM(2), SITE(122730), t194171, uint32_t(2)); }); });
(void)({ const Value t194174 = L5_82171; ({ const Value t194175[] = {({ const Value t194176[] = {Value(({ double t194177 = (num(s2_82168) * 9.0); (t194177 + i_82176); })), Value(x_82178), Value(y_82179), Value((0.27 + (0.12 * num(f13499((20.0 + i_82176), s2_82168))))), Value((0.13 + (0.07 * num(f13499((30.0 + i_82176), s2_82168)))))}; call(G.cushion2_3057, undefined, t194176, uint32_t(5)); })}; invoke(t194174, NM(2), SITE(122731), t194175, uint32_t(1)); }); });
}
} }
(void)({ const Value t194178 = L5_82171; ({ const Value t194179[] = {({ const Value t194180[] = {Value(((num(s2_82168) * 9.0) + 8.0)), Value(lean6_82170), Value((y02_82174 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion2_3057, undefined, t194180, uint32_t(5)); })}; invoke(t194178, NM(2), SITE(122732), t194179, uint32_t(1)); }); });
return ({ const Value t194181[] = {({ const Value t194182[] = {L5_82171, W9_82172}; call(G.many2_3054, undefined, t194182, uint32_t(2)); }), G.flat6_3059}; call(G.far4_3058, undefined, t194181, uint32_t(2)); });
}
// gnus 98002
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82552 = c[0]; Value q2_82553 = c[1]; Value T6_82554 = c[2]; 
(void)({ Value t194655 = (less(({ const Value t194652 = T6_82554; ({ const Value t194653[] = {Value(2.0)}; invoke(t194652, NM(61), SITE(122889), t194653, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(13031), TX(13031), TX(1792)}) : TX(13031)); f2981(K2_82552, q2_82553, T6_82554, t194655, ({ const Value t194654[] = {T6_82554, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3098, undefined, t194654, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// each 98020
Value w13592(const Call& c) { (void)c;     Value j_82575 = c[0]; 
return made(SHAPE(2027), {Value(true), Value((truthy(j_82575) ? 0.5 : 1.0))});
}
// hyenas 98079
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82632 = c[0]; Value q2_82633 = c[1]; Value T6_82634 = c[2]; 
(void)f2983(K2_82632, q2_82633, T6_82634, TX(1550), ({ const Value t194797[] = {T6_82634, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194797, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_82635 = 0.0;
for (; (j_82635 < 1.0); (j_82635 = (j_82635 + 1.0))) {
(void)f2989(K2_82632, q2_82633, T6_82634, 10.0, 0.8);
} }
return undefined;
}
// function 99835
Value w13780(const Call& c) { (void)c;   const Value i_83595 = c.fn->held_()[0];  Value t_83607 = c[0]; 
return Value(((equal(get(t_83607, NM(83), SITE(124993)), TX(492)) && ({ Value t197830 = get(i_83595, NM(103), SITE(124994)); less(t197830, get(t_83607, NM(103), SITE(124995)), 1); })) && ({ Value t197831 = get(i_83595, NM(103), SITE(124996)); less(t197831, get(t_83607, NM(101), SITE(124997)), 0); })));
}
// function 99871
Value w13800(const Call& c) { (void)c;   const Value heap5_83656 = c.fn->held_()[0]; const Value land2_83650 = c.fn->held_()[1]; const Value k_83652 = c.fn->held_()[2];   
return ({ const Value t197927 = ({ const Value t197923 = ({ const Value t197918 = heap5_83656; !truthy(t197918) ? t197918 : Value(!truthy(({ Value t197915; t197915 = ({ const Value t197916 = get(land2_83650, NM(1552), SITE(125044)); if (t197916.none()) goto L197914; ({ const Value t197917[] = {k_83652}; invoke(t197916, NM(84), SITE(125045), t197917, uint32_t(1)); }); }); L197914: t197915; }))); }); !truthy(t197923) ? t197923 : Value(!truthy(({ Value t197920; t197920 = ({ const Value t197921 = get(land2_83650, NM(1548), SITE(125046)); if (t197921.none()) goto L197919; ({ const Value t197922[] = {k_83652}; invoke(t197921, NM(84), SITE(125047), t197922, uint32_t(1)); }); }); L197919: t197920; }))); }); !truthy(t197927) ? t197927 : Value(!truthy(({ Value t197925; t197925 = ({ const Value t197926 = get(land2_83650, NM(1614), SITE(125048)); if (t197926.none()) goto L197924; element(t197926, k_83652); }); L197924: t197925; }))); });
}
// along 100383
Value w13863(const Call& c) { (void)c;     Value l_83845 = restArgs(c, 0); 
return Value(function(w13864, "", 3, {l_83845}, 2));
}
// box 100566
Value w13884(const Call& c) { (void)c; Value self = c.self;    Value a2_83918 = c[0]; Value b_83919 = c[1]; Value w_83920 = c[2]; Value h4_83921 = c[3]; Value f3_83922 = c[4]; Value s2_83923 = c[5]; 
(void)({ const Value t198733 = self; ({ const Value t198734[] = {listed({listed({a2_83918, b_83919}), listed({add(a2_83918, w_83920), b_83919}), listed({add(a2_83918, w_83920), add(b_83919, h4_83921)}), listed({a2_83918, add(b_83919, h4_83921)})}), f3_83922, s2_83923}; invoke(t198733, NM(562), SITE(125532), t198734, uint32_t(3)); }); });
return undefined;
}
// kmstone 102472
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84925 = c[0]; Value q2_84926 = c[1]; Value T6_84927 = c[2]; 
const Value t201355 = T6_84927; needObject(t201355); Value m3_84928 = get(t201355, NM(302), SITE(127087)); Value P15_84929 = ({ const Value t201356[] = {K2_84925, get(T6_84927, NM(7), SITE(127088)), get(T6_84927, NM(8), SITE(127089)), m3_84928, get(T6_84927, NM(190), SITE(127090))}; call(G.pen5_3174, undefined, t201356, uint32_t(5)); }); Value f3_84930 = get(T6_84927, NM(204), SITE(127091)); double km_84931 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_84926, NM(103), SITE(127092))) / 1000.0))), 98.0));
(void)({ const Value t201357 = T6_84927; ({ const Value t201358[] = {get(T6_84927, NM(7), SITE(127093)), get(T6_84927, NM(8), SITE(127094)), Value(0.4)}; invoke(t201357, NM(239), SITE(127095), t201358, uint32_t(3)); }); });
(void)({ const double t201359 = 1.0; set(get(K2_84925, NM(186), SITE(127096)), NM(290), Value(t201359), SITE(127097)); t201359; });
(void)({ const Value t201360 = P15_84929; ({ const Value t201361[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t201362[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_84930, undefined, t201362, uint32_t(1)); })}; invoke(t201360, NM(747), SITE(127098), t201361, uint32_t(2)); }); });
(void)({ const Value t201363 = P15_84929; ({ const Value t201364[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t201365[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_84930, undefined, t201365, uint32_t(1)); })}; invoke(t201363, NM(747), SITE(127099), t201364, uint32_t(2)); }); });
(void)({ const Value t201366 = P15_84929; ({ const Value t201367[] = {Value(toStr(Value(km_84931))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t201368 = K2_84925; ({ const Value t201369[] = {G.BLACK12_3166, Value(0.8)}; invoke(t201368, NM(555), SITE(127100), t201369, uint32_t(2)); }); })}; invoke(t201366, NM(39), SITE(127101), t201367, uint32_t(5)); }); });
if (less(({ const Value t201370 = T6_84927; ({ const Value t201371[] = {Value(1.0)}; invoke(t201370, NM(61), SITE(127102), t201371, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_84932 = 0.0;
for (; (e_84932 < 5.0); (e_84932 = (e_84932 + 1.0))) {
{
double a2_84933 = (0.34 + (e_84932 * 0.07)); double h4_84934 = (0.16 + (0.2 * num(({ const Value t201373[] = {get(q2_84926, NM(495), SITE(127103)), Value(e_84932)}; call(G.hash_268, undefined, t201373, uint32_t(2)); })))); double s2_84935 = ((e_84932 - 2.0) * 0.05);
(void)({ const Value t201374 = P15_84929; ({ const Value t201375[] = {listed({listed({Value((a2_84933 - 0.025)), Value(0.0)}), listed({Value((a2_84933 + s2_84935)), Value(h4_84934)}), listed({Value((a2_84933 + 0.025)), Value(0.0)})}), ({ const Value t201376[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_84930, undefined, t201376, uint32_t(1)); }), Value(false)}; invoke(t201374, NM(562), SITE(127104), t201375, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// coco 105053
Value w14195(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205065[] = {Value(7.0), ({ const Value t205066[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t205066, uint32_t(1)); })}; call(G.set7_3181, undefined, t205065, uint32_t(2)); });
}
// function 106279
Value w14290(const Call& c) { (void)c;   const double n3_86890 = num(c.fn->held_()[0]); const Value K2_86884 = c.fn->held_()[1]; const Value q2_86885 = c.fn->held_()[2]; const double dir_86887 = num(c.fn->held_()[3]); const Value u_86888 = c.fn->held_()[4];   
{ double j_86891 = 0.0;
for (; (j_86891 < n3_86890); (j_86891 = (j_86891 + 1.0))) {
(void)({ const Value t206952 = K2_86884; ({ const Value t206953[] = {((j_86891 == (n3_86890 - 1.0)) ? TX(2030) : TX(1610)), ({ Value t206954 = get(q2_86885, NM(103), SITE(130530)); add(t206954, Value((dir_86887 * (num(u_86888) - (j_86891 * 2.7))))); }), ({ Value t206955 = get(q2_86885, NM(493), SITE(130531)); add(t206955, Value((Jmod(j_86891, 3.0) * 0.9))); }), made(SHAPE(2103), {Value(dir_86887), Value(({ double t206956 = (num(u_86888) * 1.6); (t206956 + j_86891); })), ({ Value t206957 = get(K2_86884, NM(502), SITE(130532)); add(t206957, Value(j_86891)); }), TX(12520), Value(double(i32(j_86891) & i32(3.0)))})}; invoke(t206952, NM(1152), SITE(130533), t206953, uint32_t(4)); }); });
} }
(void)({ Value t206959 = ({ Value t206958 = get(q2_86885, NM(103), SITE(130534)); add(t206958, Value((dir_86887 * num(add(u_86888, Value(3.0)))))); }); Value t206960 = get(q2_86885, NM(493), SITE(130535)); Value t206961 = get(q2_86885, NM(495), SITE(130536)); f3254(K2_86884, t206959, t206960, t206961, dir_86887, Value((num(u_86888) * 4.2))); });
(void)({ Value t206963 = ({ Value t206962 = get(q2_86885, NM(103), SITE(130537)); add(t206962, Value((dir_86887 * ((num(u_86888) - (n3_86890 * 2.7)) - 0.6)))); }); double t206964 = (num(get(q2_86885, NM(493), SITE(130538))) - 0.3); Value t206965 = add(get(q2_86885, NM(495), SITE(130539)), Value(1.0)); f3254(K2_86884, t206963, Value(t206964), t206965, dir_86887, Value(((num(u_86888) * 4.2) + 1.0))); });
return undefined;
}
// function 108128
Value w14431(const Call& c) { (void)c;     const Value t208020 = listOf(c[0]); Value k_87371 = element(t208020, 0.0); Value f3_87372 = element(t208020, 1.0); 
return listed({k_87371, Value(function(w14432, "", 1, {f3_87372}, 2))});
}
// steep 108313
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value X_87514 = c[0]; Value z_87515 = c[1]; Value base11_87516 = c[2]; Value k_87517 = c[3]; Value sd_87518 = c[4]; 
Value n3_87519 = ({ const Value t208362[] = {sd_87518, k_87517, X_87514, Value(((num(z_87515) * 0.42) + 230.0)), Value(((num(z_87515) * 0.15) + 70.0)), Value(((num(z_87515) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208362, uint32_t(6)); }); double off3_87520 = Jmax(0.0, (num(z_87515) - 38.0)); double s2_87521 = std::tanh(((num(({ const Value t208363[] = {sd_87518, Value(610.0), Value((num(X_87514) / 3000.0))}; call(G.noise_269, undefined, t208363, uint32_t(3)); })) * 1.9) + 0.35)); Value r4_87522 = ({ const Value t208364[] = {sd_87518, add(k_87517, Value(100.0)), X_87514, Value(((num(z_87515) * 0.3) + 700.0))}; call(G.ridge5_3390, undefined, t208364, uint32_t(4)); });
if (less(z_87515, Value(60.0), 0)) {
return add(base11_87516, Value(((off3_87520 * 0.1) * s2_87521)));
}
Value near15_87523 = ({ Value t208366 = add(base11_87516, Value(((s2_87521 > 0.0) ? (((Jmin(off3_87520, 1300.0) * 0.28) * s2_87521) * (0.75 + (0.6 * num(n3_87519)))) : ((Jmax(((-off3_87520) * 0.34), (-170.0)) * (-s2_87521)) + ((Jmax(0.0, (off3_87520 - 700.0)) * 0.2) * num(({ const Value t208365[] = {Value((-s2_87521)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t208365, uint32_t(3)); }))))))); add(t208366, Value(((off3_87520 * 0.03) * num(n3_87519)))); });
return ({ const Value t208367[] = {near15_87523, ({ Value t208370 = ({ Value t208369 = ({ Value t208368 = add(base11_87516, Value(260.0)); add(t208368, Value((less(z_87515, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t208369, Value(((700.0 * num(r4_87522)) * num(r4_87522)))); }); add(t208370, Value((260.0 * num(n3_87519)))); }), ({ const Value t208371[] = {Value(std::log(num(z_87515))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_267, undefined, t208371, uint32_t(3)); })}; call(G.mix3_265, undefined, t208367, uint32_t(3)); });
}
// roadboards 110368
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88229 = c[0]; Value i_88230 = c[1]; Value T6_88231 = c[2]; 
const Value t210372 = T6_88231; needObject(t210372); Value r4_88232 = get(t210372, NM(61), SITE(132499)); Value P15_88233 = ({ const Value t210373[] = {K2_88229, i_88230, T6_88231}; call(G.begin_3421, undefined, t210373, uint32_t(3)); }); Value mat5_88234 = ({ const Value t210374[] = {K2_88229}; call(G.near6_3171, undefined, t210374, uint32_t(1)); }); const Value t210375 = K2_88229; needObject(t210375); Value c2_88235 = get(t210375, NM(186), SITE(132500)); Value L5_88236 = get(t210375, NM(207), SITE(132501));
{ double j_88237 = 0.0;
for (; (j_88237 < 3.0); (j_88237 = (j_88237 + 1.0))) {
{
double a2_88238 = ((-22.0) + (j_88237 * 17.0)); double h4_88239 = (5.0 + (2.0 * num(({ const Value t210377[] = {Value(j_88237)}; call(r4_88232, undefined, t210377, uint32_t(1)); })))); double k_88240 = Jmod(num(({ Value t210378 = get(i_88230, NM(492), SITE(132502)); add(t210378, Value((j_88237 * 3.0))); })), 9.0); Value back6_88241 = ({ const Value t210379[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_88240)}; call(mat5_88234, undefined, t210379, uint32_t(1)); });
(void)({ const Value t210380 = P15_88233; ({ const Value t210381[] = {listed({listed({listed({Value((a2_88238 + 2.5)), Value(0.0)}), listed({Value((a2_88238 + 2.5)), Value(h4_88239)})}), listed({listed({Value((a2_88238 + 10.5)), Value(0.0)}), listed({Value((a2_88238 + 10.5)), Value(h4_88239)})})}), ({ const Value t210382[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_88234, undefined, t210382, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_88233, NM(302), SITE(132503))))))}; invoke(t210380, NM(210), SITE(132504), t210381, uint32_t(3)); }); });
(void)({ const Value t210383 = P15_88233; ({ const Value t210384[] = {Value(a2_88238), Value(h4_88239), Value(13.0), Value(4.6), back6_88241}; invoke(t210383, NM(476), SITE(132505), t210384, uint32_t(5)); }); });
Value t_88242 = element(listed({listed({TX(13371), TX(13372)}), listed({TX(13373), TX(13374)}), listed({TX(13375), TX(13376)}), listed({TX(13360), TX(13377)}), listed({TX(13378), TX(13379)}), listed({TX(13380), TX(13381)}), listed({TX(13382), TX(13383)}), listed({TX(13384), TX(13385)}), listed({TX(13386), TX(13387)})}), k_88240); Value dark5_88243 = (truthy(({ const Value t210385 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t210386[] = {Value(k_88240)}; invoke(t210385, NM(443), SITE(132506), t210386, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t210387 = P15_88233; ({ const Value t210388[] = {element(t_88242, 0.0), Value((a2_88238 + 6.5)), Value((h4_88239 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_88242, 0.0), SITE(132507)))))), ({ const Value t210389 = K2_88229; ({ const Value t210390[] = {dark5_88243, Value(0.97)}; invoke(t210389, NM(555), SITE(132508), t210390, uint32_t(2)); }); })}; invoke(t210387, NM(39), SITE(132509), t210388, uint32_t(5)); }); });
(void)({ const Value t210391 = P15_88233; ({ const Value t210392[] = {element(t_88242, 1.0), Value((a2_88238 + 6.5)), Value((h4_88239 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_88242, 1.0), SITE(132510)))))), ({ const Value t210393 = K2_88229; ({ const Value t210394[] = {dark5_88243, Value(0.9)}; invoke(t210393, NM(555), SITE(132511), t210394, uint32_t(2)); }); })}; invoke(t210391, NM(39), SITE(132512), t210392, uint32_t(5)); }); });
if (less(get(L5_88236, NM(65), SITE(132513)), Value(0.02), 1)) {
{
(void)({ const Value t210397 = ({ const Value t210395 = K2_88229; ({ const Value t210396[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L5_88236, NM(65), SITE(132514)))))}; invoke(t210395, NM(555), SITE(132515), t210396, uint32_t(2)); }); }); set(c2_88235, NM(27), t210397, SITE(132516)); t210397; });
(void)({ const Value t210398 = c2_88235; ({ const Value t210399[] = {({ const Value t210400 = P15_88233; ({ const Value t210401[] = {Value(a2_88238)}; invoke(t210400, NM(477), SITE(132517), t210401, uint32_t(1)); }); }), ({ const Value t210402 = P15_88233; ({ const Value t210403[] = {Value((h4_88239 + 4.6))}; invoke(t210402, NM(560), SITE(132518), t210403, uint32_t(1)); }); }), Value((13.0 * num(get(P15_88233, NM(302), SITE(132519))))), Value((4.6 * num(get(P15_88233, NM(302), SITE(132520)))))}; invoke(t210398, NM(46), SITE(132521), t210399, uint32_t(4)); }); });
}
}
(void)({ const Value t210404[] = {K2_88229, P15_88233, listed({listed({Value((a2_88238 + 2.0)), Value((h4_88239 - 0.3))}), listed({Value((a2_88238 + 6.5)), Value((h4_88239 - 0.3))}), listed({Value((a2_88238 + 11.0)), Value((h4_88239 - 0.3))})}), G.WARM18_3411, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t210404, uint32_t(6)); });
}
} }
return undefined;
}
// boatforsale 110918
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88643 = c[0]; Value q2_88644 = c[1]; Value T6_88645 = c[2]; 
Value P15_88646 = ({ const Value t211533[] = {K2_88643, T6_88645}; call(G.small6_3422, undefined, t211533, uint32_t(2)); }); Value f3_88647 = get(T6_88645, NM(204), SITE(133234));
Value steel_88648 = ({ const Value t211534[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_88647, undefined, t211534, uint32_t(1)); });
(void)({ const Value t211535 = P15_88646; ({ const Value t211536[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_88648}; invoke(t211535, NM(476), SITE(133235), t211536, uint32_t(5)); }); });
(void)({ const Value t211537 = P15_88646; ({ const Value t211538[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_88648, Value(Jmax(1.4, (0.07 * num(get(P15_88646, NM(302), SITE(133236))))))}; invoke(t211537, NM(210), SITE(133237), t211538, uint32_t(3)); }); });
(void)({ const Value t211539[] = {K2_88643, ({ const Value t211540[] = {K2_88643, ({ const Value t211541 = P15_88646; ({ const Value t211542[] = {Value(0.0)}; invoke(t211541, NM(477), SITE(133238), t211542, uint32_t(1)); }); }), ({ const Value t211543 = P15_88646; ({ const Value t211544[] = {Value(0.62)}; invoke(t211543, NM(560), SITE(133239), t211544, uint32_t(1)); }); }), get(P15_88646, NM(302), SITE(133240)), get(P15_88646, NM(190), SITE(133241))}; call(G.pen5_3174, undefined, t211540, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t211545[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_88647, undefined, t211545, uint32_t(1)); }), made(SHAPE(574), {Value(0.9)})}; call(G.boat2_3408, undefined, t211539, uint32_t(6)); });
(void)({ const Value t211546 = P15_88646; ({ const Value t211547[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t211548[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_88647, undefined, t211548, uint32_t(1)); })}; invoke(t211546, NM(349), SITE(133242), t211547, uint32_t(4)); }); });
(void)({ const Value t211549 = P15_88646; ({ const Value t211550[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t211551[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_88647, undefined, t211551, uint32_t(1)); })}; invoke(t211549, NM(349), SITE(133243), t211550, uint32_t(4)); }); });
(void)({ const Value t211552 = P15_88646; ({ const Value t211553[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_88648}; invoke(t211552, NM(562), SITE(133244), t211553, uint32_t(2)); }); });
(void)({ const Value t211554 = P15_88646; ({ const Value t211555[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t211556[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_88647, undefined, t211556, uint32_t(1)); })}; invoke(t211554, NM(562), SITE(133245), t211555, uint32_t(2)); }); });
(void)({ const Value t211557 = P15_88646; ({ const Value t211558[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t211559[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_88647, undefined, t211559, uint32_t(1)); })}; invoke(t211557, NM(476), SITE(133246), t211558, uint32_t(5)); }); });
(void)({ const Value t211560 = P15_88646; ({ const Value t211561[] = {TX(13421), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t211562 = K2_88643; ({ const Value t211563[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t211562, NM(555), SITE(133247), t211563, uint32_t(1)); }); })}; invoke(t211560, NM(39), SITE(133248), t211561, uint32_t(5)); }); });
return undefined;
}
// panthersign 111017
Value w14666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88724 = c[0]; Value q2_88725 = c[1]; Value T6_88726 = c[2]; 
Value P15_88727 = ({ const Value t211770[] = {K2_88724, T6_88726}; call(G.small6_3422, undefined, t211770, uint32_t(2)); });
(void)({ const Value t211771 = P15_88727; ({ const Value t211772[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t211773 = T6_88726; ({ const Value t211774[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t211773, NM(204), SITE(133396), t211774, uint32_t(1)); }); }), Value(1.7)}; invoke(t211771, NM(210), SITE(133397), t211772, uint32_t(3)); }); });
(void)({ const Value t211775 = P15_88727; ({ const Value t211776[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t211777 = T6_88726; ({ const Value t211778[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t211777, NM(204), SITE(133398), t211778, uint32_t(1)); }); })}; invoke(t211775, NM(562), SITE(133399), t211776, uint32_t(2)); }); });
(void)({ const Value t211779 = P15_88727; ({ const Value t211780[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t211781 = K2_88724; ({ const Value t211782[] = {G.BLACK15_3412, Value(0.9)}; invoke(t211781, NM(555), SITE(133400), t211782, uint32_t(2)); }); }), Value(false)}; invoke(t211779, NM(747), SITE(133401), t211780, uint32_t(3)); }); });
(void)({ const Value t211783 = P15_88727; ({ const Value t211784[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t211785 = T6_88726; ({ const Value t211786[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t211785, NM(204), SITE(133402), t211786, uint32_t(1)); }); })}; invoke(t211783, NM(476), SITE(133403), t211784, uint32_t(5)); }); });
(void)({ const Value t211787 = P15_88727; ({ const Value t211788[] = {TX(13429), Value(0.0), Value(1.14), Value(0.24), ({ const Value t211789 = K2_88724; ({ const Value t211790[] = {G.BLACK15_3412}; invoke(t211789, NM(555), SITE(133404), t211790, uint32_t(1)); }); })}; invoke(t211787, NM(39), SITE(133405), t211788, uint32_t(5)); }); });
return undefined;
}
// armadillo 111088
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88787 = c[0]; Value q2_88788 = c[1]; Value T6_88789 = c[2]; 
const Value t211974 = listOf(({ const Value t211970[] = {({ Value t211973 = get(K2_88787, NM(502), SITE(133523)); add(t211973, Value((num(({ const Value t211971 = T6_88789; ({ const Value t211972[] = {Value(2.0)}; invoke(t211971, NM(61), SITE(133524), t211972, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_3453, undefined, t211970, uint32_t(3)); })); Value at19_88790 = element(t211974, 0.0); Value dir_88791 = element(t211974, 1.0); Value P15_88792 = ({ const Value t211975[] = {K2_88787, ({ Value t211976 = get(T6_88789, NM(7), SITE(133525)); add(t211976, Value((num(at19_88790) * num(get(T6_88789, NM(302), SITE(133526)))))); }), get(T6_88789, NM(8), SITE(133527)), get(T6_88789, NM(302), SITE(133528)), get(T6_88789, NM(190), SITE(133529)), dir_88791}; call(G.pen5_3174, undefined, t211975, uint32_t(6)); });
Value g_88793 = ({ const Value t211977 = T6_88789; ({ const Value t211978[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t211977, NM(204), SITE(133530), t211978, uint32_t(1)); }); }); double s2_88794 = (0.05 * std::sin((num(get(K2_88787, NM(502), SITE(133531))) * 7.0)));
for (Walk t211979(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t211979.next();) { const Value t211980 = listOf(t211979.now()); Value a2_88795 = element(t211980, 0.0); Value e_88796 = element(t211980, 1.0);
(void)({ const Value t211981 = P15_88792; ({ const Value t211982[] = {listed({listed({listed({a2_88795, Value(0.12)}), listed({add(a2_88795, Value((s2_88794 * num(e_88796)))), Value(0.01)})})}), g_88793, Value(Jmax(1.2, (0.05 * num(get(T6_88789, NM(302), SITE(133532))))))}; invoke(t211981, NM(210), SITE(133533), t211982, uint32_t(3)); }); });
}
(void)({ const Value t211983 = P15_88792; ({ const Value t211984[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_88793, Value(Jmax(1.0, (0.035 * num(get(T6_88789, NM(302), SITE(133534))))))}; invoke(t211983, NM(210), SITE(133535), t211984, uint32_t(3)); }); });
(void)({ const Value t211985 = P15_88792; ({ const Value t211986[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_88793}; invoke(t211985, NM(562), SITE(133536), t211986, uint32_t(2)); }); });
(void)({ const Value t211987 = P15_88792; ({ const Value t211988[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_88793}; invoke(t211987, NM(747), SITE(133537), t211988, uint32_t(2)); }); });
(void)({ const Value t211989 = P15_88792; ({ const Value t211990[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t211991 = K2_88787; ({ const Value t211992[] = {G.BLACK15_3412, Value(0.4)}; invoke(t211991, NM(555), SITE(133538), t211992, uint32_t(2)); }); }), Value(0.8)}; invoke(t211989, NM(210), SITE(133539), t211990, uint32_t(3)); }); });
return undefined;
}
// grid 111581
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88937 = c[0]; Value P15_88938 = c[1]; Value a2_88939 = c[2]; Value y_88940 = c[3]; Value w_88941 = c[4]; Value h4_88942 = c[5]; Value n3_88943 = c[6]; Value fl_88944 = c[7]; Value col_88945 = c[8]; Value s2_88946 = c[9]; Value t212422 = c[10]; if (t212422.undef()) t212422 = Value(0.68); Value u_88947 = t212422; Value t212423 = c[11]; if (t212423.undef()) t212423 = Value(0.56); Value v_88948 = t212423; 
Value g_88949 = Value(object()); const Value t212424 = K2_88937; needObject(t212424); Value L5_88950 = get(t212424, NM(207), SITE(133859)); Value c2_88951 = get(t212424, NM(186), SITE(133860));
{ double e_88952 = 0.0;
for (; less(Value(e_88952), fl_88944, 0); (e_88952 = (e_88952 + 1.0))) {
{ double k_88953 = 0.0;
for (; less(Value(k_88953), n3_88943, 0); (k_88953 = (k_88953 + 1.0))) {
(void)({ const Value t212431 = ({ const Value t212428 = g_88949; const Value t212429 = Value(std::floor((num(({ const Value t212430[] = {s2_88946, Value(e_88952), Value(k_88953)}; call(G.hash_268, undefined, t212430, uint32_t(3)); })) * 6.0))); Value t212427 = element(t212428, t212429); if (!truthy(t212427)) { t212427 = Value(array()); put(t212428, t212429, t212427); } t212427; }); ({ const Value t212432[] = {listed({add(a2_88939, Value(((({ double t212433 = k_88953; (t212433 + ((1.0 - num(u_88947)) / 2.0)); }) * num(w_88941)) / num(n3_88943)))), add(y_88940, Value((((e_88952 + 0.24) * num(h4_88942)) / num(fl_88944))))})}; invoke(t212431, NM(2), SITE(133861), t212432, uint32_t(1)); }); });
} }
} }
for (Keys t212434(g_88949); t212434.next();) { Value key7_88954 = t212434.now();
{
(void)({ const Value t212435 = c2_88951; invoke(t212435, NM(119), SITE(133862), nullptr, uint32_t(0)); });
for (Walk t212436(element(g_88949, key7_88954)); t212436.next();) { const Value t212437 = listOf(t212436.now()); Value x_88955 = element(t212437, 0.0); Value b_88956 = element(t212437, 1.0);
(void)({ const Value t212438 = c2_88951; ({ const Value t212439[] = {({ const Value t212440 = P15_88938; ({ const Value t212441[] = {x_88955}; invoke(t212440, NM(477), SITE(133863), t212441, uint32_t(1)); }); }), ({ const Value t212442 = P15_88938; ({ const Value t212443[] = {add(b_88956, Value(((num(h4_88942) / num(fl_88944)) * num(v_88948))))}; invoke(t212442, NM(560), SITE(133864), t212443, uint32_t(1)); }); }), Value(({ double t212444 = ((num(w_88941) / num(n3_88943)) * num(u_88947)); (t212444 * num(get(P15_88938, NM(302), SITE(133865)))); })), Value(({ double t212445 = ((num(h4_88942) / num(fl_88944)) * num(v_88948)); (t212445 * num(get(P15_88938, NM(302), SITE(133866)))); }))}; invoke(t212438, NM(120), SITE(133867), t212439, uint32_t(4)); }); });
}
(void)({ const Value t212456 = ({ const Value t212446 = K2_88937; ({ const Value t212447[] = {({ const Value t212448 = K2_88937; ({ const Value t212449[] = {({ const Value t212450 = K2_88937; ({ const Value t212451[] = {({ const Value t212452 = L5_88950; ({ const Value t212453[] = {col_88945}; invoke(t212452, NM(193), SITE(133868), t212453, uint32_t(1)); }); }), get(L5_88950, NM(579), SITE(133869)), Value((0.16 + (0.05 * num(key7_88954))))}; invoke(t212450, NM(556), SITE(133870), t212451, uint32_t(3)); }); }), ((Jmod(num(key7_88954), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM19_3477), Value((0.9 * num(({ const Value t212454 = L5_88950; ({ const Value t212455[] = {Value(((num(key7_88954) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_88954))))}; invoke(t212454, NM(154), SITE(133871), t212455, uint32_t(2)); }); }))))}; invoke(t212448, NM(556), SITE(133872), t212449, uint32_t(3)); }); })}; invoke(t212446, NM(555), SITE(133873), t212447, uint32_t(1)); }); }); set(c2_88951, NM(27), t212456, SITE(133874)); t212456; });
(void)({ const Value t212457 = c2_88951; invoke(t212457, NM(204), SITE(133875), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 112299
Value w14740(const Call& c) { (void)c;     Value __89144 = c[0]; Value e_89145 = c[1]; 
return listed({Value(((-176.0) + (num(e_89145) * 44.0))), Value(20.0)});
}
// function 112896
Value w14796(const Call& c) { (void)c;   const double x02_89553 = num(c.fn->held_()[0]);  Value __89560 = c[0]; Value e_89561 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89553 / 42.0))), e_89561)) * 42.0));
}
// axle 113048
Value f14812(Value x_89683, double k_89684, Value P15_89675, double y_89679, Value mat5_89676) { if (missing(k_89684)) k_89684 = 0.46; 
(void)({ const Value t214655 = P15_89675; ({ const Value t214656[] = {x_89683, Value(((y_89679 + k_89684) - 0.1)), Value(k_89684), ({ const Value t214657[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_89676, undefined, t214657, uint32_t(1)); })}; invoke(t214655, NM(349), SITE(135000), t214656, uint32_t(4)); }); });
return undefined;
}
// faded2 113361
Value w14844(const Call& c) { (void)c;     Value K2_89880 = c[0]; Value a2_89881 = c[1]; Value f3_89882 = c[2]; 
Value g_89883 = get(get(K2_89880, NM(186), SITE(135380)), NM(30), SITE(135381));
(void)({ Value t215359 = get(K2_89880, NM(186), SITE(135382)); ({ const double t215358 = (num(g_89883) * num(a2_89881)); set(t215359, NM(30), Value(t215358), SITE(135383)); t215358; }); });
(void)call(f3_89882, undefined, nullptr, uint32_t(0));
(void)({ const Value t215360 = g_89883; set(get(K2_89880, NM(186), SITE(135384)), NM(30), t215360, SITE(135385)); t215360; });
return undefined;
}
// blackbear 113627
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90087 = c[0]; Value q2_90088 = c[1]; Value T6_90089 = c[2]; 
double dir_90090 = (less(({ const Value t215935 = T6_90089; ({ const Value t215936[] = {Value(1.0)}; invoke(t215935, NM(61), SITE(135712), t215936, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215938 = listOf(({ const Value t215937[] = {K2_90087, T6_90089, Value(0.7), Value(26.0)}; call(G.pace3_3527, undefined, t215937, uint32_t(4)); })); Value u_90091 = element(t215938, 0.0); Value a2_90092 = element(t215938, 1.0); Value f3_90093 = get(T6_90089, NM(204), SITE(135713));
(void)({ const Value t215939[] = {K2_90087, a2_90092, Value(function(w14876, "", 0, {K2_90087, q2_90088, Value(dir_90090), u_90091, T6_90089, f3_90093}, 2))}; call(G.faded2_3528, undefined, t215939, uint32_t(3)); });
return undefined;
}
// function 113656
Value w14878(const Call& c) { (void)c;   const Value a2_90110 = c.fn->held_()[0]; const double d_90112 = num(c.fn->held_()[1]); const double b_90111 = num(c.fn->held_()[2]);  Value u_90116 = c[0]; 
return listed({listed({Value((num(a2_90110) - (num(u_90116) * d_90112))), Value(((b_90111 + 0.11) + ((num(u_90116) - 0.3) * 0.15)))}), listed({Value((num(a2_90110) - (num(add(u_90116, Value(0.05))) * d_90112))), Value(((b_90111 + 0.12) + ((num(u_90116) - 0.3) * 0.15)))})});
}
// function 113943
Value w14907(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90208 = c.fn->held_()[0]; const Value i_90212 = c.fn->held_()[1];  Value n3_90217 = c[0]; 
return (equal(n3_90217, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t216234[] = {sd_90208, Value(2302.0), i_90212}; call(G.hash_268, undefined, t216234, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t216235[] = {sd_90208, add(Value(2300.0), n3_90217), i_90212}; call(G.hash_268, undefined, t216235, uint32_t(3)); }));
}
// species 114425
Value w14946(const Call& c) { (void)c;     Value r4_90323 = c[0]; 
return (less(r4_90323, Value(0.5), 0) ? listed({TX(2240), Value(11.0), Value(17.0)}) : (less(r4_90323, Value(0.82), 0) ? listed({TX(2239), Value(7.0), Value(12.0)}) : listed({TX(2283), Value(1.6), Value(3.0)})));
}
// function 114427
Value w14947(const Call& c) { (void)c;     Value e_90324 = c[0]; 
return Value(less(get(get(e_90324, NM(501), SITE(135996)), NM(489), SITE(135997)), Value(0.3), 0));
}
// function 115908
Value w15086(const Call& c) { (void)c;     Value p_90886 = c[0]; 
return element(p_90886, 0.0);
}
// cloth2 116288
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91105 = c[0]; Value w_91106 = c[1]; 
const Value t217907 = E2_91105; needObject(t217907); Value K2_91107 = get(t217907, NM(1195), SITE(136772)); Value P15_91108 = get(t217907, NM(876), SITE(136773)); Value t_91109 = get(t217907, NM(174), SITE(136774)); Value C7_91110 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_91111 = 0.0;
for (; ({ double t217909 = i_91111; (t217909 < ((num(w_91106) / 0.75) - 1.0)); }); (i_91111 = (i_91111 + 1.0))) {
{
double x_91112 = ({ double t217910 = (((-num(w_91106)) / 2.0) + 0.5); (t217910 + (i_91111 * 0.75)); }); double s2_91113 = (0.06 * std::sin(({ double t217911 = (num(t_91109) * 1.1); (t217911 + (i_91111 * 0.8)); }))); double h4_91114 = (0.7 + (0.5 * num(({ const Value t217912[] = {Value(i_91111), Value(5.0)}; call(G.hash_268, undefined, t217912, uint32_t(2)); })))); double y_91115 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_91112) / num(w_91106)), 2.0))));
(void)({ const Value t217913 = P15_91108; ({ const Value t217914[] = {listed({listed({Value(x_91112), Value(y_91115)}), listed({Value((x_91112 + 0.56)), Value(y_91115)}), listed({Value(((x_91112 + 0.54) + s2_91113)), Value((y_91115 - h4_91114))}), listed({Value(((x_91112 + 0.02) + s2_91113)), Value((y_91115 - h4_91114))})}), ({ const Value t217915 = E2_91105; ({ const Value t217916[] = {element(C7_91110, ((Jmod(num(({ double t217918 = (i_91111 * 3.0); add(Value(t217918), get(E2_91105, NM(495), SITE(136776))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t217917 = (i_91111 * 3.0); add(Value(t217917), get(E2_91105, NM(495), SITE(136775))); }))), 5.0)))}; invoke(t217915, NM(178), SITE(136777), t217916, uint32_t(1)); }); }), Value(true)}; invoke(t217913, NM(562), SITE(136778), t217914, uint32_t(3)); }); });
}
} }
return undefined;
}
// half6 116755
double f15191(Value z_91327, Value d_91325) { 
return std::sqrt(Jmax(0.0, ({ double t218411 = ({ Value t218410 = get(d_91325, NM(329), SITE(137142)); (num(t218410) * num(get(d_91325, NM(329), SITE(137143)))); }); (t218411 - Jpow((num(z_91327) - num(get(d_91325, NM(1745), SITE(137144)))), 2.0)); })));
}
// measures 119938
Value w15332(const Call& c) { (void)c;     Value B14_91899 = c[0]; 
return made(SHAPE(2188), {({ const Value t219814[] = {Value(900.0), Value(900.0), Value(190.0), TX(273), TX(2614), TX(28)}; call(B14_91899, undefined, t219814, uint32_t(6)); }), ({ const Value t219815[] = {Value(80.0), Value(16.0), Value(12.0), TX(1966), TX(149), TX(2614)}; call(B14_91899, undefined, t219815, uint32_t(6)); }), ({ const Value t219816[] = {Value(184.0), Value(60.0), Value(62.0), TX(1966), TX(273), TX(2614)}; call(B14_91899, undefined, t219816, uint32_t(6)); }), ({ const Value t219817[] = {Value(120.0), Value(10.0), Value(30.0), TX(13646), TX(128)}; call(B14_91899, undefined, t219817, uint32_t(5)); }), ({ const Value t219818[] = {Value(96.0), Value(20.0), Value(26.0), TX(2614), TX(128), TX(1810)}; call(B14_91899, undefined, t219818, uint32_t(6)); }), ({ const Value t219819[] = {Value(170.0), Value(50.0), Value(18.0), TX(128), TX(1966), TX(149)}; call(B14_91899, undefined, t219819, uint32_t(6)); }), ({ const Value t219820[] = {Value(200.0), Value(60.0), Value(90.0), TX(113)}; call(B14_91899, undefined, t219820, uint32_t(4)); }), ({ const Value t219821[] = {Value(8.0), Value(2.0), Value(2.0), TX(1368), TX(2614)}; call(B14_91899, undefined, t219821, uint32_t(5)); }), ({ const Value t219822[] = {Value(15.0), Value(1.0), Value(2.6), TX(1368), TX(149)}; call(B14_91899, undefined, t219822, uint32_t(5)); }), ({ const Value t219823[] = {Value(16.0), Value(2.0), Value(2.2), TX(149), TX(1368)}; call(B14_91899, undefined, t219823, uint32_t(5)); }), ({ const Value t219824[] = {Value(3.0), Value(1.4), Value(7.2), TX(128), TX(149)}; call(B14_91899, undefined, t219824, uint32_t(5)); }), ({ const Value t219825[] = {Value(5.0), Value(2.0), Value(1.6), TX(59), TX(1368)}; call(B14_91899, undefined, t219825, uint32_t(5)); }), ({ const Value t219826[] = {Value(1.0), Value(1.0), Value(1.95), TX(1368)}; call(B14_91899, undefined, t219826, uint32_t(4)); }), ({ const Value t219827[] = {Value(7.0), Value(2.0), Value(2.0), TX(1810), TX(149)}; call(B14_91899, undefined, t219827, uint32_t(5)); })});
}
// function 120068
Value w15340(const Call& c) { (void)c;     Value v_91948 = c[0]; 
return Value((num(v_91948) * 0.84));
}
// open 120193
Value w15346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92008 = c[0]; Value i_92009 = c[1]; Value B14_92010 = c[2]; Value T6_92011 = c[3]; Value P15_92012 = c[4]; Value mat5_92013 = c[5]; Value F6_92014 = c[6]; 
const Value t220246 = K2_92008; needObject(t220246); Value c2_92015 = get(t220246, NM(186), SITE(138204)); Value L5_92016 = get(t220246, NM(207), SITE(138205)); Value H7_92017 = Value(function(w15347, "H7", 1, {}, 2));
for (Walk t220247(listed({Value((-9.0)), Value(9.0)})); t220247.next();) { Value a2_92019 = t220247.now();
{
(void)({ const Value t220248 = P15_92012; ({ const Value t220249[] = {Value((num(a2_92019) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_92019)) / 14.0))), ({ const Value t220250[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_92013, undefined, t220250, uint32_t(1)); })}; invoke(t220248, NM(476), SITE(138206), t220249, uint32_t(5)); }); });
(void)({ const Value t220251 = P15_92012; ({ const Value t220252[] = {listed({listed({listed({a2_92019, Value(3.7)}), listed({Value((num(a2_92019) - 3.0)), Value(f15347(Value(((num(a2_92019) - 3.0) / 14.0))))})}), listed({listed({a2_92019, Value(3.7)}), listed({add(a2_92019, Value(3.0)), Value(f15347(Value((num(add(a2_92019, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t220251, NM(210), SITE(138207), t220252, uint32_t(3)); }); });
}
}
(void)({ const Value t220253 = c2_92015; invoke(t220253, NM(119), SITE(138208), nullptr, uint32_t(0)); });
(void)({ const Value t220254 = c2_92015; ({ const Value t220255[] = {({ const Value t220256 = B14_92010; ({ const Value t220257[] = {Value((-14.0))}; invoke(t220256, NM(477), SITE(138209), t220257, uint32_t(1)); }); }), ({ const Value t220258 = B14_92010; ({ const Value t220259[] = {Value(f15347(Value((-1.0))))}; invoke(t220258, NM(560), SITE(138210), t220259, uint32_t(1)); }); })}; invoke(t220254, NM(326), SITE(138211), t220255, uint32_t(2)); }); });
(void)({ const Value t220260 = c2_92015; ({ const Value t220261[] = {({ const Value t220262 = B14_92010; ({ const Value t220263[] = {Value(14.0)}; invoke(t220262, NM(477), SITE(138212), t220263, uint32_t(1)); }); }), ({ const Value t220264 = B14_92010; ({ const Value t220265[] = {Value(f15347(Value(1.0)))}; invoke(t220264, NM(560), SITE(138213), t220265, uint32_t(1)); }); })}; invoke(t220260, NM(276), SITE(138214), t220261, uint32_t(2)); }); });
(void)({ const Value t220266 = c2_92015; ({ const Value t220267[] = {({ const Value t220268 = F6_92014; ({ const Value t220269[] = {Value(14.0)}; invoke(t220268, NM(477), SITE(138215), t220269, uint32_t(1)); }); }), ({ const Value t220270 = F6_92014; ({ const Value t220271[] = {Value(f15347(Value(1.0)))}; invoke(t220270, NM(560), SITE(138216), t220271, uint32_t(1)); }); })}; invoke(t220266, NM(276), SITE(138217), t220267, uint32_t(2)); }); });
(void)({ const Value t220272 = c2_92015; ({ const Value t220273[] = {({ const Value t220274 = F6_92014; ({ const Value t220275[] = {Value((-14.0))}; invoke(t220274, NM(477), SITE(138218), t220275, uint32_t(1)); }); }), ({ const Value t220276 = F6_92014; ({ const Value t220277[] = {Value(f15347(Value((-1.0))))}; invoke(t220276, NM(560), SITE(138219), t220277, uint32_t(1)); }); })}; invoke(t220272, NM(276), SITE(138220), t220273, uint32_t(2)); }); });
(void)({ const Value t220278 = c2_92015; invoke(t220278, NM(277), SITE(138221), nullptr, uint32_t(0)); });
(void)({ const Value t220285 = ({ const Value t220279 = K2_92008; ({ const Value t220280[] = {({ const Value t220281 = K2_92008; ({ const Value t220282[] = {({ const Value t220283 = T6_92011; ({ const Value t220284[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t220283, NM(876), SITE(138222), t220284, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L5_92016, NM(65), SITE(138223)))))}; invoke(t220281, NM(556), SITE(138224), t220282, uint32_t(3)); }); })}; invoke(t220279, NM(555), SITE(138225), t220280, uint32_t(1)); }); }); set(c2_92015, NM(27), t220285, SITE(138226)); t220285; });
(void)({ const Value t220286 = c2_92015; invoke(t220286, NM(204), SITE(138227), nullptr, uint32_t(0)); });
(void)({ const Value t220287 = P15_92012; ({ const Value t220288[] = {listed({listed({Value((-14.4)), Value((f15347(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f15347(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f15347(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f15347(Value((-1.0))) + 0.62))})}), ({ const Value t220289[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_92013, undefined, t220289, uint32_t(1)); })}; invoke(t220287, NM(562), SITE(138228), t220288, uint32_t(2)); }); });
(void)({ const Value t220290 = P15_92012; ({ const Value t220291[] = {listed({listed({Value((-14.4)), Value((f15347(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f15347(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f15347(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f15347(Value((-1.0))) + 0.38))})}), ({ const Value t220292[] = {get(T6_92011, NM(1079), SITE(138229))}; call(mat5_92013, undefined, t220292, uint32_t(1)); })}; invoke(t220290, NM(562), SITE(138230), t220291, uint32_t(2)); }); });
{ double e_92020 = (-7.0);
for (; (e_92020 < 7.0); (e_92020 = (e_92020 + 1.0))) {
(void)({ const Value t220294 = P15_92012; ({ const Value t220295[] = {listed({listed({Value(((e_92020 * 2.0) + 0.1)), Value((f15347(Value((e_92020 / 7.0))) + 0.66))}), listed({Value(((e_92020 * 2.0) + 1.9)), Value((f15347(Value(((e_92020 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_92020 * 2.0) + 2.2)), Value((f15347(Value(((e_92020 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_92020 * 2.0) + 0.4)), Value((f15347(Value((e_92020 / 7.0))) + 1.15))})}), ({ const Value t220296[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_92013, undefined, t220296, uint32_t(1)); })}; invoke(t220294, NM(562), SITE(138231), t220295, uint32_t(2)); }); });
} }
(void)({ const Value t220297[] = {K2_92008, B14_92010, H7_92017, Value(14.0)}; call(G.lampsUnder_3812, undefined, t220297, uint32_t(4)); });
return undefined;
}
// doors2 120321
Value w15364(const Call& c) { (void)c;     Value K2_92117 = c[0]; Value i_92118 = c[1]; 
Value L5_92119 = get(get(get(K2_92117, NM(500), SITE(138346)), NM(104), SITE(138347)), NM(1083), SITE(138348)); Value l_92120 = (truthy(({ const Value t220514 = ({ Value t220511; t220511 = ({ const Value t220512 = L5_92119; if (t220512.none()) goto L220510; get(t220512, NM(1136), SITE(138350)); }); L220510: t220511; }); !truthy(t220514) ? t220514 : Value((std::fabs(({ Value t220513 = get(get(L5_92119, NM(1136), SITE(138351)), NM(103), SITE(138352)); (num(t220513) - num(get(i_92118, NM(103), SITE(138353)))); })) < 1.0)); })) ? ({ const Value t220509 = L5_92119; invoke(t220509, NM(292), SITE(138349), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w15365, "", 1, {l_92120}, 2));
}
// room4 120464
Value w15367(const Call& c) { (void)c;     Value c2_92129 = c[0]; Value x_92130 = c[1]; 
Value s2_92131 = add(get(c2_92129, NM(486), SITE(138363)), x_92130); Value t_92132 = get(c2_92129, NM(176), SITE(138364)); Value d_92133 = get(c2_92129, NM(1060), SITE(138365));
if (truthy(({ Value t220525; t220525 = ({ const Value t220528 = ({ const Value t220527 = ({ const Value t220526 = t_92132; truthy(t220526) ? t220526 : d_92133; }); if (t220527.none()) goto L220524; get(t220527, NM(3332), SITE(138366)); }); ({ const Value t220529[] = {Value(function(w15368, "", 1, {s2_92131}, 2))}; invoke(t220528, NM(73), SITE(138367), t220529, uint32_t(1)); }); }); L220524: t220525; }))) {
return Value(false);
}
if (truthy(({ const Value t220531 = ({ const Value t220530 = t_92132; !truthy(t220530) ? t220530 : Value(less(s2_92131, Value((num(get(t_92132, NM(103), SITE(138368))) - 300.0)), 1)); }); !truthy(t220531) ? t220531 : Value(less(s2_92131, add(get(t_92132, NM(101), SITE(138369)), Value(300.0)), 0)); }))) {
return ({ const Value t220532 = get(t_92132, NM(102), SITE(138370)); ({ const Value t220533[] = {Value(function(w15369, "", 1, {s2_92131}, 2))}; invoke(t220532, NM(73), SITE(138371), t220533, uint32_t(1)); }); });
}
if (truthy(({ const Value t220535 = ({ const Value t220534 = d_92133; !truthy(t220534) ? t220534 : Value(less(s2_92131, Value((num(get(d_92133, NM(103), SITE(138372))) - 300.0)), 1)); }); !truthy(t220535) ? t220535 : Value(less(s2_92131, add(get(d_92133, NM(101), SITE(138373)), Value(300.0)), 0)); }))) {
return Value((({ double t220536 = (num(s2_92131) - 190.0); less(Value(t220536), get(d_92133, NM(103), SITE(138374)), 1); }) && ({ Value t220537 = add(s2_92131, Value(190.0)); less(t220537, get(d_92133, NM(101), SITE(138375)), 0); })));
}
return Value(true);
}
// q2 121038
Value f15406(double p_92323, double w_92324, double u_92320, double v_92321) { 
return listed({Value(((3.6 + (p_92323 * u_92320)) - (w_92324 * v_92321))), Value(((14.0 + (p_92323 * v_92321)) + (w_92324 * u_92320)))});
}
// span4 121749
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value d_92635 = c[0]; Value a2_92636 = c[1]; Value b_92637 = c[2]; Value c2_92638 = c[3]; Value e_92639 = c[4]; 
return Value(({ Value t221725 = ({ const Value t221723[] = {d_92635, a2_92636, b_92637}; call(G.ease_267, undefined, t221723, uint32_t(3)); }); (num(t221725) * (1.0 - num(({ const Value t221724[] = {d_92635, c2_92638, e_92639}; call(G.ease_267, undefined, t221724, uint32_t(3)); })))); }));
}
// susuki 122069
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92955 = c[0]; 
Value m3_92956 = Value(array());
{ double i_92957 = 0.0;
for (; (i_92957 < 9.0); (i_92957 = (i_92957 + 1.0))) {
{
double a2_92958 = ({ double t222270 = ((-0.5) + (i_92957 / 8.0)); (t222270 + (0.1 * (num(({ const Value t222269[] = {s2_92955, Value(i_92957)}; call(G.hash_268, undefined, t222269, uint32_t(2)); })) - 0.5))); }); double L5_92959 = (0.7 + (0.3 * num(({ const Value t222271[] = {s2_92955, Value(i_92957), Value(2.0)}; call(G.hash_268, undefined, t222271, uint32_t(3)); })))); double x_92960 = ((std::sin(a2_92958) * L5_92959) * 0.8); double y_92961 = (std::cos(a2_92958) * L5_92959);
(void)({ const Value t222272 = m3_92956; ({ const Value t222273[] = {listed({listed({Value(((a2_92958 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_92960 * 0.5)), Value((y_92961 * 0.7))}), listed({Value(x_92960), Value(y_92961)}), listed({Value(((x_92960 * 0.5) + 0.02)), Value((y_92961 * 0.68))}), listed({Value(((a2_92958 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t222272, NM(2), SITE(139349), t222273, uint32_t(1)); }); });
if (truthy(double(i32(i_92957) & i32(1.0)))) {
(void)({ const Value t222274 = m3_92956; ({ const Value t222275[] = {({ const Value t222276[] = {add(s2_92955, Value(i_92957)), Value((x_92960 * 1.06)), Value((y_92961 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_3187, undefined, t222276, uint32_t(7)); })}; invoke(t222274, NM(2), SITE(139350), t222275, uint32_t(1)); }); });
}
}
} }
return ({ const Value t222277[] = {m3_92956}; call(G.many3_3183, undefined, t222277, uint32_t(1)); });
}
// oden 126629
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94708 = c[0]; Value q2_94709 = c[1]; Value T6_94710 = c[2]; 
Value P15_94711 = ({ const Value t226681[] = {K2_94708, T6_94710}; call(G.at11_4051, undefined, t226681, uint32_t(2)); });
(void)({ const Value t226682 = T6_94710; ({ const Value t226683[] = {get(T6_94710, NM(7), SITE(141647)), get(T6_94710, NM(8), SITE(141648)), Value(1.8)}; invoke(t226682, NM(239), SITE(141649), t226683, uint32_t(3)); }); });
(void)({ const Value t226684[] = {K2_94708, P15_94711, Value(3.0), TX(2406), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_94709, NM(495), SITE(141650))}; call(G.stand4_4058, undefined, t226684, uint32_t(7)); });
(void)({ const Value t226685[] = {K2_94708, P15_94711, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3917, undefined, t226685, uint32_t(8)); });
(void)({ const Value t226686[] = {K2_94708, P15_94711, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_94709, NM(495), SITE(141651))}; call(G.steam_3953, undefined, t226686, uint32_t(8)); });
(void)({ const Value t226687 = K2_94708; ({ const Value t226688[] = {Value((num(get(q2_94709, NM(103), SITE(141652))) - 0.2)), add(get(q2_94709, NM(493), SITE(141653)), Value(0.4)), ({ Obj* t226689 = object(4); copyInto(t226689, ({ const Value t226690 = K2_94708; ({ const Value t226691[] = {get(q2_94709, NM(495), SITE(141654))}; invoke(t226690, NM(631), SITE(141655), t226691, uint32_t(1)); }); })); t226689->put(NM(460), TX(2285)); t226689->put(NM(297), Value(1.0)); t226689->put(NM(469), TX(2285)); Value{t226689}; })}; invoke(t226687, NM(505), SITE(141656), t226688, uint32_t(3)); }); });
{ double e_94712 = 0.0;
for (; (e_94712 < 2.0); (e_94712 = (e_94712 + 1.0))) {
(void)({ const Value t226693 = K2_94708; ({ const Value t226694[] = {Value(({ double t226695 = (num(get(q2_94709, NM(103), SITE(141657))) - 1.0); (t226695 + (e_94712 * 1.3)); })), Value((num(get(q2_94709, NM(493), SITE(141658))) - 0.4)), ({ Obj* t226696 = object(4); copyInto(t226696, ({ const Value t226697 = K2_94708; ({ const Value t226698[] = {({ Value t226699 = add(get(q2_94709, NM(495), SITE(141659)), Value(2.0)); add(t226699, Value(e_94712)); })}; invoke(t226697, NM(631), SITE(141660), t226698, uint32_t(1)); }); })); t226696->put(NM(361), TX(1320)); t226696->put(NM(801), TX(1497)); t226696->put(NM(370), Value((truthy(e_94712) ? (-1.0) : 1.0))); Value{t226696}; })}; invoke(t226693, NM(505), SITE(141661), t226694, uint32_t(3)); }); });
} }
return undefined;
}
// r4 127230
Value f15862(Value n3_95101, Value i_95091) { Globals& G = *now_; 
return ({ const Value t227806[] = {get(i_95091, NM(492), SITE(142290)), n3_95101}; call(G.hash_268, undefined, t227806, uint32_t(2)); });
}
// spread2 129576
Value w16048(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95830 = c[0]; Value p_95831 = c[1]; Value o_95832 = c[2]; Value step5_95833 = c[3]; Value f3_95834 = c[4]; 
if (truthy(get(p_95831, NM(1855), SITE(143185)))) {
{
Value a2_95836 = ({ const Value t229064 = get(sc_95830, NM(174), SITE(143186)); ({ const Value t229065[] = {Value((num(get(p_95831, NM(1856), SITE(143187))) - num(step5_95833))), o_95832, Value(0.0), Value(0.0)}; invoke(t229064, NM(1044), SITE(143188), t229065, uint32_t(4)); }); }); Value x_95837 = element(a2_95836, 0.0); Value z_95838 = element(a2_95836, 2.0); Value b2_95839 = ({ const Value t229066 = get(sc_95830, NM(174), SITE(143189)); ({ const Value t229067[] = {add(get(p_95831, NM(1856), SITE(143190)), step5_95833), o_95832, Value(0.0), Value(0.0)}; invoke(t229066, NM(1044), SITE(143191), t229067, uint32_t(4)); }); });
return Value(Jmax(0.2, ({ double t229069 = ({ double t229068 = (num(element(b2_95839, 0.0)) - num(x_95837)); Jhypot(t229068, (num(element(b2_95839, 2.0)) - num(z_95838))); }); (t229069 / (2.0 * num(step5_95833))); })));
}
}
Value b_95835 = ({ const Value t229070[] = {p_95831, o_95832}; call(G.bow2_4151, undefined, t229070, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t229074 = ({ Value t229073 = ({ Value t229071 = element(f3_95834, 0.0); add(t229071, Value((num(element(f3_95834, 2.0)) * num(b_95835)))); }); Jhypot(num(t229073), num(({ Value t229072 = element(f3_95834, 1.0); add(t229072, Value((num(element(f3_95834, 3.0)) * num(b_95835)))); }))); }); (t229074 / (2.0 * num(step5_95833))); })));
}
// vents2 131291
Value w16145(const Call& c) { (void)c;     Value l_96398 = c[0]; Value at19_96399 = c[1]; 
return (truthy(({ Value t229855; t229855 = ({ const Value t229856 = l_96398; if (t229856.none()) goto L229854; lengthOf(t229856, SITE(143573)); }); L229854: t229855; })) ? ({ const Value t229852 = ({ const Value t229850 = ({ const Value t229848 = l_96398; ({ const Value t229849[] = {Value(function(w16146, "", 2, {}, 2))}; invoke(t229848, NM(78), SITE(143570), t229849, uint32_t(1)); }); }); ({ const Value t229851[] = {Value(0.0), Value(12.0)}; invoke(t229850, NM(74), SITE(143571), t229851, uint32_t(2)); }); }); ({ const Value t229853[] = {Value(function(w16147, "", 1, {at19_96399}, 2))}; invoke(t229852, NM(16), SITE(143572), t229853, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// mobile 132902
Value w16252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97031 = c[0]; Value d_97032 = c[1]; 
(void)({ const Value t230792 = self; ({ const Value t230793[] = {X_97031, d_97032}; invoke(t230792, NM(81), SITE(144160), t230793, uint32_t(2)); }); });
(void)({ const Value t230794 = self; ({ const Value t230795[] = {Value((num(X_97031) - 1.0)), add(X_97031, Value(1.0)), Value((num(d_97032) - 0.5)), add(d_97032, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_4379, NM(1840), SITE(144161))}; invoke(t230794, NM(476), SITE(144162), t230795, uint32_t(7)); }); });
(void)({ const Value t230796 = self; ({ const Value t230797[] = {listed({X_97031}), Value((num(d_97032) - 0.53)), Value(0.32)}; invoke(t230796, NM(1555), SITE(144163), t230797, uint32_t(3)); }); });
(void)({ const Value t230798 = self; ({ const Value t230799[] = {Value((num(X_97031) - 0.06)), add(X_97031, Value(0.06)), Value((num(d_97032) - 0.06)), add(d_97032, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_4379, NM(1847), SITE(144164))}; invoke(t230798, NM(476), SITE(144165), t230799, uint32_t(7)); }); });
for (Walk t230800(listed({Value(7.1), Value(7.7)})); t230800.next();) { Value y_97033 = t230800.now();
(void)({ const Value t230801 = self; ({ const Value t230802[] = {Value((num(X_97031) - 0.75)), add(X_97031, Value(0.75)), Value((num(d_97032) - 0.3)), Value((num(d_97032) - 0.08)), y_97033, add(y_97033, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t230801, NM(476), SITE(144166), t230802, uint32_t(7)); }); });
}
(void)({ const Value t230803 = self; ({ const Value t230804[] = {X_97031, Value((num(d_97032) - 0.4)), Value(7.7), made(SHAPE(2252), {Value(4.0), ({ const Value t230805 = get(get(self, NM(1902), SITE(144167)), NM(1444), SITE(144168)); truthy(t230805) ? t230805 : Value(0.8); }), Value(3.4)})}; invoke(t230803, NM(133), SITE(144169), t230804, uint32_t(4)); }); });
return undefined;
}
// function 132948
Value w16261(const Call& c) { (void)c;     Value q2_97089 = c[0]; 
return element(q2_97089, 2.0);
}
// rimAt 135042
Value w16396(const Call& c) { (void)c;     Value w_97954 = c[0]; Value X_97955 = c[1]; 
return ({ const Value t233230 = w_97954; ({ const Value t233231[] = {X_97955, Value(function(w16397, "", 1, {}, 2))}; invoke(t233230, NM(267), SITE(145368), t233231, uint32_t(2)); }); });
}
// hall 136168
Value w16529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98549 = c[0]; Value t_98550 = c[1]; Value h4_98551 = c[2]; Value a2_98552 = c[3]; Value b_98553 = c[4]; 
const Value t234221 = k_98549; needObject(t234221); Value sc_98554 = get(t234221, NM(1245), SITE(146063)); Value L5_98555 = get(t234221, NM(207), SITE(146064)); Value F6_98556 = get(t234221, NM(586), SITE(146065)); Value pt_98557 = get(t234221, NM(3428), SITE(146066)); Value band7_98558 = get(t234221, NM(417), SITE(146067)); Value across4_98559 = get(t234221, NM(497), SITE(146068)); Value line10_98560 = get(t234221, NM(49), SITE(146069)); Value fine2_98561 = get(t234221, NM(285), SITE(146070)); Value out10_98562 = get(t234221, NM(143), SITE(146071)); Value W9_98563 = get(t234221, NM(997), SITE(146072)); Value w_98564 = get(self, NM(4), SITE(146073)); Value base11_98565 = ({ Value t234222 = G.STONE8_4480; element(t234222, get(h4_98551, NM(83), SITE(146074))); }); Value ends4_98566 = Value(array());
for (Walk t234223((truthy(fine2_98561) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t234223.next();) { Value e_98572 = t234223.now();
(void)({ const Value t234224 = ends4_98566; ({ const Value t234225[] = {add(get(h4_98551, NM(60), SITE(146075)), e_98572), Value((num(get(h4_98551, NM(129), SITE(146076))) - num(e_98572)))}; invoke(t234224, NM(2), SITE(146077), t234225, uint32_t(2)); }); });
}
Value l_98567 = ({ const Value t234226[] = {a2_98552, b_98553, Value((truthy(fine2_98561) ? 10.0 : 40.0)), ends4_98566}; call(line10_98560, undefined, t234226, uint32_t(4)); }); double last4_98568 = (num(get(h4_98551, NM(64), SITE(146078))) - 30.0); Value lats_98569 = ({ const Value t234229 = ({ const Value t234227 = G.LATS_4486; ({ const Value t234228[] = {Value(function(w16530, "", 1, {Value(last4_98568)}, 2))}; invoke(t234227, NM(70), SITE(146079), t234228, uint32_t(1)); }); }); ({ const Value t234230[] = {Value(last4_98568)}; invoke(t234229, NM(358), SITE(146080), t234230, uint32_t(1)); }); }); Value stops2_98570 = ({ const Value t234231 = get(out10_98562, NM(100), SITE(146081)); ({ const Value t234232[] = {Value(function(w16531, "", 1, {}, 2))}; invoke(t234231, NM(70), SITE(146082), t234232, uint32_t(1)); }); }); Value stopNear_98571 = Value(function(w16532, "stopNear", 1, {stops2_98570}, 2));
for (Walk t234233(listed({Value((-1.0)), Value(1.0)})); t234233.next();) { Value side8_98577 = t234233.now();
{
Value R6_98578 = ({ const Value t234234 = l_98567; ({ const Value t234235[] = {Value(function(w16534, "", 1, {lats_98569, h4_98551, F6_98556, side8_98577, self}, 2))}; invoke(t234234, NM(16), SITE(146083), t234235, uint32_t(1)); }); }); Value C7_98579 = ({ const Value t234236 = l_98567; ({ const Value t234237[] = {Value(function(w16536, "", 2, {lats_98569, R6_98578, l_98567, h4_98551, side8_98577, base11_98565}, 2))}; invoke(t234236, NM(16), SITE(146084), t234237, uint32_t(1)); }); });
{ double i_98592 = 0.0;
for (; ({ double t234239 = (i_98592 + 1.0); less(Value(t234239), lengthOf(l_98567, SITE(146085)), 0); }); (i_98592 = (i_98592 + 1.0))) {
{
Value f3_98593 = ({ const Value t234240[] = {element(l_98567, i_98592)}; call(F6_98556, undefined, t234240, uint32_t(1)); }); Value g_98594 = ({ const Value t234241[] = {element(l_98567, (i_98592 + 1.0))}; call(F6_98556, undefined, t234241, uint32_t(1)); });
{ double j_98598 = 0.0;
for (; ({ double t234243 = (j_98598 + 1.0); less(Value(t234243), lengthOf(lats_98569, SITE(146086)), 0); }); (j_98598 = (j_98598 + 1.0))) {
{
double o2_98599 = (num(side8_98577) * num(element(lats_98569, j_98598))); double q2_98600 = (num(side8_98577) * num(element(lats_98569, (j_98598 + 1.0))));
if ((((less(({ Value t234244 = element(R6_98578, i_98592); element(t234244, j_98598); }), Value((-1.0)), 0) && less(({ Value t234245 = element(R6_98578, (i_98592 + 1.0)); element(t234245, j_98598); }), Value((-1.0)), 0)) && less(({ Value t234246 = element(R6_98578, i_98592); element(t234246, (j_98598 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t234247 = element(R6_98578, (i_98592 + 1.0)); element(t234247, (j_98598 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_98601 = ({ const Value t234248[] = {f3_98593, Value(o2_98599), ({ Value t234249 = element(R6_98578, i_98592); element(t234249, j_98598); })}; call(pt_98557, undefined, t234248, uint32_t(3)); }); Value B14_98602 = ({ const Value t234250[] = {g_98594, Value(o2_98599), ({ Value t234251 = element(R6_98578, (i_98592 + 1.0)); element(t234251, j_98598); })}; call(pt_98557, undefined, t234250, uint32_t(3)); }); Value D11_98603 = ({ const Value t234252[] = {g_98594, Value(q2_98600), ({ Value t234253 = element(R6_98578, (i_98592 + 1.0)); element(t234253, (j_98598 + 1.0)); })}; call(pt_98557, undefined, t234252, uint32_t(3)); }); Value E2_98604 = ({ const Value t234254[] = {f3_98593, Value(q2_98600), ({ Value t234255 = element(R6_98578, i_98592); element(t234255, (j_98598 + 1.0)); })}; call(pt_98557, undefined, t234254, uint32_t(3)); }); Value wa_98606 = f16538(f3_98593, o2_98599, ({ Value t234256 = element(R6_98578, i_98592); element(t234256, j_98598); }), W9_98563); Value wb_98607 = f16538(g_98594, o2_98599, ({ Value t234257 = element(R6_98578, (i_98592 + 1.0)); element(t234257, j_98598); }), W9_98563); Value wc2_98608 = f16538(g_98594, q2_98600, ({ Value t234258 = element(R6_98578, (i_98592 + 1.0)); element(t234258, (j_98598 + 1.0)); }), W9_98563); Value wd_98609 = f16538(f3_98593, q2_98600, ({ Value t234259 = element(R6_98578, i_98592); element(t234259, (j_98598 + 1.0)); }), W9_98563);
(void)({ const Value t234260 = L5_98555; ({ Arr* t234261 = array(4); t234261->push(A3_98601); t234261->push(({ Value t234262 = element(C7_98579, i_98592); element(t234262, j_98598); })); t234261->push(Value(16.0)); spread(t234261, wa_98606); const Value t234261r = invoke(t234260, NM(716), SITE(146087), t234261->a, uint32_t(t234261->n)); keep(t234261); t234261r; }); });
(void)({ const Value t234263 = L5_98555; ({ Arr* t234264 = array(4); t234264->push(B14_98602); t234264->push(({ Value t234265 = element(C7_98579, (i_98592 + 1.0)); element(t234265, j_98598); })); t234264->push(Value(16.0)); spread(t234264, wb_98607); const Value t234264r = invoke(t234263, NM(716), SITE(146088), t234264->a, uint32_t(t234264->n)); keep(t234264); t234264r; }); });
(void)({ const Value t234266 = L5_98555; ({ Arr* t234267 = array(4); t234267->push(D11_98603); t234267->push(({ Value t234268 = element(C7_98579, (i_98592 + 1.0)); element(t234268, (j_98598 + 1.0)); })); t234267->push(Value(16.0)); spread(t234267, wc2_98608); const Value t234267r = invoke(t234266, NM(716), SITE(146089), t234267->a, uint32_t(t234267->n)); keep(t234267); t234267r; }); });
(void)({ const Value t234269 = L5_98555; ({ Arr* t234270 = array(4); t234270->push(A3_98601); t234270->push(({ Value t234271 = element(C7_98579, i_98592); element(t234271, j_98598); })); t234270->push(Value(16.0)); spread(t234270, wa_98606); const Value t234270r = invoke(t234269, NM(716), SITE(146090), t234270->a, uint32_t(t234270->n)); keep(t234270); t234270r; }); });
(void)({ const Value t234272 = L5_98555; ({ Arr* t234273 = array(4); t234273->push(D11_98603); t234273->push(({ Value t234274 = element(C7_98579, (i_98592 + 1.0)); element(t234274, (j_98598 + 1.0)); })); t234273->push(Value(16.0)); spread(t234273, wc2_98608); const Value t234273r = invoke(t234272, NM(716), SITE(146091), t234273->a, uint32_t(t234273->n)); keep(t234273); t234273r; }); });
(void)({ const Value t234275 = L5_98555; ({ Arr* t234276 = array(4); t234276->push(E2_98604); t234276->push(({ Value t234277 = element(C7_98579, i_98592); element(t234277, (j_98598 + 1.0)); })); t234276->push(Value(16.0)); spread(t234276, wd_98609); const Value t234276r = invoke(t234275, NM(716), SITE(146092), t234276->a, uint32_t(t234276->n)); keep(t234276); t234276r; }); });
}
} }
double o_98595 = (num(side8_98577) * last4_98568); Value r0_98596 = ({ const Value t234278 = element(R6_98578, i_98592); ({ const Value t234279[] = {Value((-1.0))}; invoke(t234278, NM(81), SITE(146093), t234279, uint32_t(1)); }); }); Value r12_98597 = ({ const Value t234280 = element(R6_98578, (i_98592 + 1.0)); ({ const Value t234281[] = {Value((-1.0))}; invoke(t234280, NM(81), SITE(146094), t234281, uint32_t(1)); }); });
if ((less(r0_98596, Value(0.0), 1) || less(r12_98597, Value(0.0), 1))) {
{ double e_98614 = 0.0;
for (; (e_98614 < 3.0); (e_98614 = (e_98614 + 1.0))) {
{
double u0_98615 = (e_98614 / 3.0); double u1_98616 = ((e_98614 + 1.0) / 3.0); Value q2_98618 = ({ const Value t234283[] = {base11_98565, Value((0.62 + (0.12 * e_98614)))}; call(G.dim12_4476, undefined, t234283, uint32_t(2)); });
(void)({ const Value t234284 = L5_98555; ({ const Value t234285[] = {({ const Value t234286[] = {f3_98593, Value(o_98595), f16539(r0_98596, u0_98615)}; call(pt_98557, undefined, t234286, uint32_t(3)); }), ({ const Value t234287[] = {g_98594, Value(o_98595), f16539(r12_98597, u0_98615)}; call(pt_98557, undefined, t234287, uint32_t(3)); }), ({ const Value t234288[] = {g_98594, Value(o_98595), f16539(r12_98597, u1_98616)}; call(pt_98557, undefined, t234288, uint32_t(3)); }), ({ const Value t234289[] = {f3_98593, Value(o_98595), f16539(r0_98596, u1_98616)}; call(pt_98557, undefined, t234289, uint32_t(3)); }), q2_98618, Value(16.0), ({ const Value t234290[] = {f3_98593, f16539(r0_98596, u0_98615)}; call(W9_98563, undefined, t234290, uint32_t(2)); }), ({ const Value t234291[] = {g_98594, f16539(r12_98597, u0_98615)}; call(W9_98563, undefined, t234291, uint32_t(2)); }), ({ const Value t234292[] = {g_98594, f16539(r12_98597, u1_98616)}; call(W9_98563, undefined, t234292, uint32_t(2)); }), ({ const Value t234293[] = {f3_98593, f16539(r0_98596, u1_98616)}; call(W9_98563, undefined, t234293, uint32_t(2)); })}; invoke(t234284, NM(1749), SITE(146095), t234285, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t234294(listed({get(h4_98551, NM(60), SITE(146096)), get(h4_98551, NM(129), SITE(146097))})); t234294.next();) { Value s2_98621 = t234294.now();
if ((less(s2_98621, get(k_98549, NM(3429), SITE(146098)), 3) && less(s2_98621, get(k_98549, NM(3430), SITE(146099)), 0))) {
{
Value f3_98622 = ({ const Value t234295[] = {s2_98621}; call(F6_98556, undefined, t234295, uint32_t(1)); }); Value P15_98623 = ({ const Value t234296 = _Moon_98248->v; ({ const Value t234297[] = {f3_98622}; invoke(t234296, NM(3432), SITE(146100), t234297, uint32_t(1)); }); }); Value O2_98624 = ({ const Value t234303 = ({ Arr* t234298 = array(18); t234298->push(Value((-80.0))); t234298->push(Value((-60.0))); t234298->push(Value((-45.0))); t234298->push(Value((-34.0))); t234298->push(Value((-26.0))); t234298->push(Value((-19.0))); t234298->push(Value((-14.0))); t234298->push(Value((-10.5))); spread(t234298, ({ const Value t234301 = ({ const Value t234299 = P15_98623; ({ const Value t234300[] = {Value(1.0)}; invoke(t234299, NM(74), SITE(146101), t234300, uint32_t(1)); }); }); ({ const Value t234302[] = {Value(function(w16540, "", 1, {}, 2))}; invoke(t234301, NM(16), SITE(146102), t234302, uint32_t(1)); }); })); t234298->push(Value(6.5)); t234298->push(Value(10.5)); t234298->push(Value(14.0)); t234298->push(Value(19.0)); t234298->push(Value(26.0)); t234298->push(Value(34.0)); t234298->push(Value(45.0)); t234298->push(Value(60.0)); t234298->push(Value(80.0)); Value{t234298}; }); ({ const Value t234304[] = {Value(function(w16541, "", 2, {}, 2))}; invoke(t234303, NM(78), SITE(146103), t234304, uint32_t(1)); }); });
{ double i_98634 = 0.0;
for (; ({ double t234306 = (i_98634 + 1.0); less(Value(t234306), lengthOf(O2_98624, SITE(146104)), 0); }); (i_98634 = (i_98634 + 1.0))) {
{
Value p_98635 = element(O2_98624, i_98634); Value q2_98636 = element(O2_98624, (i_98634 + 1.0));
if (((num(q2_98636) - num(p_98635)) < 0.005)) {
continue;
}
double m3_98637 = (num(add(p_98635, q2_98636)) / 2.0); bool inn_98638 = (less(Value(m3_98637), element(element(P15_98623, 0.0), 0.0), 1) && less(Value(m3_98637), element(({ const Value t234307 = P15_98623; ({ const Value t234308[] = {Value((-1.0))}; invoke(t234307, NM(81), SITE(146105), t234308, uint32_t(1)); }); }), 0.0), 0)); Value y02_98639 = (inn_98638 ? f16542(add(p_98635, Value(0.001)), P15_98623) : Value((-0.4))); Value y12_98640 = (inn_98638 ? f16542(Value((num(q2_98636) - 0.001)), P15_98623) : Value((-0.4)));
double T03_98641 = Jmax(num(y02_98639), num(add(({ const Value t234309 = self; ({ const Value t234310[] = {h4_98551, f3_98622, p_98635}; invoke(t234309, NM(565), SITE(146106), t234310, uint32_t(3)); }); }), Value(0.5)))); double T1_98642 = Jmax(num(y12_98640), num(add(({ const Value t234311 = self; ({ const Value t234312[] = {h4_98551, f3_98622, q2_98636}; invoke(t234311, NM(565), SITE(146107), t234312, uint32_t(3)); }); }), Value(0.5)))); double into2_98643 = (equal(s2_98621, get(h4_98551, NM(60), SITE(146108))) ? 1.0 : (-1.0)); double N8_98645 = ((({ double t234313 = (T03_98641 - num(y02_98639)); Jmax(t234313, (T1_98642 - num(y12_98640))); }) > 6.0) ? (truthy(fine2_98561) ? 6.0 : 2.0) : 1.0);
{ double e_98653 = 0.0;
for (; (e_98653 < N8_98645); (e_98653 = (e_98653 + 1.0))) {
{
Value A3_98654 = f16543(p_98635, y02_98639, T03_98641, (e_98653 / N8_98645), h4_98551, into2_98643, F6_98556, s2_98621, pt_98557); Value B14_98655 = f16543(q2_98636, y12_98640, T1_98642, (e_98653 / N8_98645), h4_98551, into2_98643, F6_98556, s2_98621, pt_98557); Value C7_98656 = f16543(q2_98636, y12_98640, T1_98642, ((e_98653 + 1.0) / N8_98645), h4_98551, into2_98643, F6_98556, s2_98621, pt_98557); Value D11_98657 = f16543(p_98635, y02_98639, T03_98641, ((e_98653 + 1.0) / N8_98645), h4_98551, into2_98643, F6_98556, s2_98621, pt_98557); Value sh4_98658 = ({ const Value t234315[] = {Value(({ double t234323 = (0.74 + ((0.05 * ({ double t234319 = ({ double t234318 = ({ Value t234317 = ({ Value t234316 = element(B14_98655, 2.0); add(t234316, element(C7_98656, 2.0)); }); (num(t234317) - num(element(A3_98654, 2.0))); }); (t234318 - num(element(D11_98657, 2.0))); }); (t234319 / Jmax(1.5, (num(q2_98636) - num(p_98635)))); })) * 2.0)); (t234323 + ((0.1 * ({ double t234322 = ({ Value t234321 = ({ Value t234320 = element(A3_98654, 2.0); add(t234320, element(B14_98655, 2.0)); }); (num(t234321) - num(element(C7_98656, 2.0))); }); (t234322 - num(element(D11_98657, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_264, undefined, t234315, uint32_t(3)); });
(void)({ const Value t234324 = L5_98555; ({ const Value t234325[] = {element(A3_98654, 0.0), element(B14_98655, 0.0), element(C7_98656, 0.0), element(D11_98657, 0.0), ({ const Value t234326[] = {base11_98565, sh4_98658}; call(G.dim12_4476, undefined, t234326, uint32_t(2)); }), Value(16.0), element(A3_98654, 1.0), element(B14_98655, 1.0), element(C7_98656, 1.0), element(D11_98657, 1.0)}; invoke(t234324, NM(1749), SITE(146109), t234325, uint32_t(10)); }); });
}
} }
}
} }
double d_98626 = (equal(s2_98621, get(h4_98551, NM(60), SITE(146110))) ? 0.6 : (-0.6)); Value g_98627 = ({ const Value t234327[] = {add(s2_98621, Value(d_98626))}; call(F6_98556, undefined, t234327, uint32_t(1)); });
{ double i_98662 = 0.0;
for (; ({ double t234329 = (i_98662 + 1.0); less(Value(t234329), lengthOf(P15_98623, SITE(146111)), 0); }); (i_98662 = (i_98662 + 1.0))) {
{
(void)({ const Value t234330 = L5_98555; ({ const Value t234331[] = {({ Arr* t234332 = array(2); t234332->push(g_98627); spread(t234332, element(P15_98623, i_98662)); const Value t234332r = call(pt_98557, undefined, t234332->a, uint32_t(t234332->n)); keep(t234332); t234332r; }), ({ Arr* t234333 = array(2); t234333->push(g_98627); spread(t234333, element(P15_98623, (i_98662 + 1.0))); const Value t234333r = call(pt_98557, undefined, t234333->a, uint32_t(t234333->n)); keep(t234333); t234333r; }), ({ Arr* t234334 = array(2); t234334->push(g_98627); spread(t234334, ({ Value t234335 = element(P15_98623, (i_98662 + 1.0)); f16544(t234335, (i_98662 + 1.0), P15_98623); })); const Value t234334r = call(pt_98557, undefined, t234334->a, uint32_t(t234334->n)); keep(t234334); t234334r; }), ({ Arr* t234336 = array(2); t234336->push(g_98627); spread(t234336, ({ Value t234337 = element(P15_98623, i_98662); f16544(t234337, i_98662, P15_98623); })); const Value t234336r = call(pt_98557, undefined, t234336->a, uint32_t(t234336->n)); keep(t234336); t234336r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t234330, NM(1749), SITE(146112), t234331, uint32_t(6)); }); });
(void)({ const Value t234338 = L5_98555; ({ const Value t234339[] = {({ Arr* t234340 = array(2); t234340->push(g_98627); spread(t234340, element(P15_98623, i_98662)); const Value t234340r = call(pt_98557, undefined, t234340->a, uint32_t(t234340->n)); keep(t234340); t234340r; }), ({ Arr* t234341 = array(2); t234341->push(g_98627); spread(t234341, element(P15_98623, (i_98662 + 1.0))); const Value t234341r = call(pt_98557, undefined, t234341->a, uint32_t(t234341->n)); keep(t234341); t234341r; }), ({ Arr* t234342 = array(2); t234342->push(f3_98622); spread(t234342, element(P15_98623, (i_98662 + 1.0))); const Value t234342r = call(pt_98557, undefined, t234342->a, uint32_t(t234342->n)); keep(t234342); t234342r; }), ({ Arr* t234343 = array(2); t234343->push(f3_98622); spread(t234343, element(P15_98623, i_98662)); const Value t234343r = call(pt_98557, undefined, t234343->a, uint32_t(t234343->n)); keep(t234343); t234343r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t234338, NM(1749), SITE(146113), t234339, uint32_t(6)); }); });
(void)({ const Value t234344 = L5_98555; ({ const Value t234345[] = {({ Arr* t234346 = array(2); t234346->push(g_98627); spread(t234346, ({ Value t234347 = element(P15_98623, i_98662); f16544(t234347, i_98662, P15_98623); })); const Value t234346r = call(pt_98557, undefined, t234346->a, uint32_t(t234346->n)); keep(t234346); t234346r; }), ({ Arr* t234348 = array(2); t234348->push(g_98627); spread(t234348, ({ Value t234349 = element(P15_98623, (i_98662 + 1.0)); f16544(t234349, (i_98662 + 1.0), P15_98623); })); const Value t234348r = call(pt_98557, undefined, t234348->a, uint32_t(t234348->n)); keep(t234348); t234348r; }), ({ Arr* t234350 = array(2); t234350->push(f3_98622); spread(t234350, ({ Value t234351 = element(P15_98623, (i_98662 + 1.0)); f16544(t234351, (i_98662 + 1.0), P15_98623); })); const Value t234350r = call(pt_98557, undefined, t234350->a, uint32_t(t234350->n)); keep(t234350); t234350r; }), ({ Arr* t234352 = array(2); t234352->push(f3_98622); spread(t234352, ({ Value t234353 = element(P15_98623, i_98662); f16544(t234353, i_98662, P15_98623); })); const Value t234352r = call(pt_98557, undefined, t234352->a, uint32_t(t234352->n)); keep(t234352); t234352r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t234344, NM(1749), SITE(146114), t234345, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t234354 = self; ({ const Value t234355[] = {k_98549, l_98567, ({ const Value t234356[] = {made(SHAPE(1940), {w_98564}), ({ const Value t234357[] = {w_98564, h4_98551, Value((-1.0))}; call(G.place32_3723, undefined, t234357, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234356, uint32_t(2)); }), ({ Value t234358 = G.FLOOR3_4484; element(t234358, get(h4_98551, NM(83), SITE(146115))); }), get(h4_98551, NM(64), SITE(146116)), Value(8.0), stopNear_98571}; invoke(t234354, NM(640), SITE(146117), t234355, uint32_t(7)); }); });
(void)({ const Value t234359 = self; ({ const Value t234360[] = {k_98549, h4_98551, a2_98552, b_98553, Value(8.0), stopNear_98571}; invoke(t234359, NM(1816), SITE(146118), t234360, uint32_t(6)); }); });
for (Walk t234361(listed({Value((-1.0)), Value(1.0)})); t234361.next();) { Value side8_98663 = t234361.now();
for (Walk t234362(({ Value t234364 = G.LAMPS4_4485; element(t234364, get(h4_98551, NM(83), SITE(146119))); })); t234362.next();) { const Value t234363 = listOf(t234362.now()); Value z_98664 = element(t234363, 0.0); Value cell3_98665 = element(t234363, 1.0); Value part3_98666 = element(t234363, 2.0);
{
Value Q6_98667 = ({ const Value t234365[] = {w_98564, h4_98551, side8_98663}; call(G.place32_3723, undefined, t234365, uint32_t(3)); });
{ double i_98668 = (std::floor((num(a2_98552) / num(cell3_98665))) - 1.0);
for (; less(Value((i_98668 * num(cell3_98665))), b_98553, 0); (i_98668 = (i_98668 + 1.0))) {
{
double s0_98669 = ({ double t234367 = (i_98668 * num(cell3_98665)); (t234367 + Jmod((num(z_98664) * 7.0), num(cell3_98665))); }); double s1_98670 = (s0_98669 + (num(cell3_98665) * num(part3_98666)));
if (((less(Value(s0_98669), a2_98552, 0) || less(Value(s0_98669), b_98553, 3)) || less(Value(s1_98670), get(h4_98551, NM(129), SITE(146120)), 1))) {
continue;
}
Value f3_98671 = ({ const Value t234368[] = {Value(s0_98669)}; call(F6_98556, undefined, t234368, uint32_t(1)); }); Value g_98672 = ({ const Value t234369[] = {Value(s1_98670)}; call(F6_98556, undefined, t234369, uint32_t(1)); }); Value m3_98673 = ({ const Value t234370[] = {Value(((s0_98669 + s1_98670) / 2.0))}; call(F6_98556, undefined, t234370, uint32_t(1)); }); Value o_98674 = Value(function(w16545, "o", 1, {side8_98663, z_98664, self}, 2)); double R6_98675 = (({ Value t234380 = ({ const Value t234371 = self; ({ const Value t234372[] = {h4_98551, f3_98671, ({ const Value t234373[] = {f3_98671}; call(o_98674, undefined, t234373, uint32_t(1)); })}; invoke(t234371, NM(565), SITE(146121), t234372, uint32_t(3)); }); }); Value t234381 = ({ const Value t234374 = self; ({ const Value t234375[] = {h4_98551, g_98672, ({ const Value t234376[] = {g_98672}; call(o_98674, undefined, t234376, uint32_t(1)); })}; invoke(t234374, NM(565), SITE(146122), t234375, uint32_t(3)); }); }); Jmin(Jmin(num(t234380), num(t234381)), num(({ const Value t234377 = self; ({ const Value t234378[] = {h4_98551, m3_98673, ({ const Value t234379[] = {m3_98673}; call(o_98674, undefined, t234379, uint32_t(1)); })}; invoke(t234377, NM(565), SITE(146123), t234378, uint32_t(3)); }); }))); }) - 5.0);
if ((R6_98675 < 24.0)) {
continue;
}
(void)({ Q6_98667; undefined; });
double wd_98676 = (1.5 + (num(z_98664) * 0.004)); double dn_98677 = 0.5; Value A3_98679 = f16546(f3_98671, pt_98557, o_98674, R6_98675); Value B14_98680 = f16546(g_98672, pt_98557, o_98674, R6_98675);
(void)({ const Value t234382 = L5_98555; ({ const Value t234383[] = {({ const Value t234384[] = {Value((-wd_98676)), Value(0.0)}; call(A3_98679, undefined, t234384, uint32_t(2)); }), ({ const Value t234385[] = {Value(wd_98676), Value(0.0)}; call(A3_98679, undefined, t234385, uint32_t(2)); }), ({ const Value t234386[] = {Value(wd_98676), Value(0.0)}; call(B14_98680, undefined, t234386, uint32_t(2)); }), ({ const Value t234387[] = {Value((-wd_98676)), Value(0.0)}; call(B14_98680, undefined, t234387, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t234382, NM(1749), SITE(146124), t234383, uint32_t(6)); }); });
(void)({ const Value t234388 = L5_98555; ({ const Value t234389[] = {({ const Value t234390[] = {Value((-wd_98676)), Value(0.0)}; call(A3_98679, undefined, t234390, uint32_t(2)); }), ({ const Value t234391[] = {Value(wd_98676), Value(0.0)}; call(A3_98679, undefined, t234391, uint32_t(2)); }), ({ const Value t234392[] = {Value(wd_98676), Value(dn_98677)}; call(A3_98679, undefined, t234392, uint32_t(2)); }), ({ const Value t234393[] = {Value((-wd_98676)), Value(dn_98677)}; call(A3_98679, undefined, t234393, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t234388, NM(1749), SITE(146125), t234389, uint32_t(6)); }); });
for (Walk t234394(listed({Value((-1.0)), Value(1.0)})); t234394.next();) { Value e_98688 = t234394.now();
(void)({ const Value t234395 = L5_98555; ({ const Value t234396[] = {({ const Value t234397[] = {Value((num(e_98688) * wd_98676)), Value(0.0)}; call(A3_98679, undefined, t234397, uint32_t(2)); }), ({ const Value t234398[] = {Value((num(e_98688) * wd_98676)), Value(0.0)}; call(B14_98680, undefined, t234398, uint32_t(2)); }), ({ const Value t234399[] = {Value((num(e_98688) * wd_98676)), Value(dn_98677)}; call(B14_98680, undefined, t234399, uint32_t(2)); }), ({ const Value t234400[] = {Value((num(e_98688) * wd_98676)), Value(dn_98677)}; call(A3_98679, undefined, t234400, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t234395, NM(1749), SITE(146126), t234396, uint32_t(6)); }); });
}
(void)({ const Value t234401 = L5_98555; ({ const Value t234402[] = {({ const Value t234403[] = {Value(((-wd_98676) - 0.5)), Value(dn_98677)}; call(A3_98679, undefined, t234403, uint32_t(2)); }), ({ const Value t234404[] = {Value((wd_98676 + 0.5)), Value(dn_98677)}; call(A3_98679, undefined, t234404, uint32_t(2)); }), ({ const Value t234405[] = {Value((wd_98676 + 0.5)), Value(dn_98677)}; call(B14_98680, undefined, t234405, uint32_t(2)); }), ({ const Value t234406[] = {Value(((-wd_98676) - 0.5)), Value(dn_98677)}; call(B14_98680, undefined, t234406, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t234401, NM(1749), SITE(146127), t234402, uint32_t(6)); }); });
for (Walk t234407(listed({listed({f3_98671, Value(0.0)}), listed({g_98672, Value(0.0)})})); t234407.next();) { const Value t234408 = listOf(t234407.now()); Value q2_98689 = element(t234408, 0.0); Value e_98690 = element(t234408, 1.0);
(void)({ const Value t234409 = L5_98555; ({ const Value t234410[] = {({ const Value t234411[] = {q2_98689, Value((num(({ const Value t234412[] = {q2_98689}; call(o_98674, undefined, t234412, uint32_t(1)); })) - 0.15)), Value(R6_98675)}; call(pt_98557, undefined, t234411, uint32_t(3)); }), ({ const Value t234413[] = {q2_98689, add(({ const Value t234414[] = {q2_98689}; call(o_98674, undefined, t234414, uint32_t(1)); }), Value(0.15)), Value(R6_98675)}; call(pt_98557, undefined, t234413, uint32_t(3)); }), ({ const Value t234415[] = {q2_98689, add(({ const Value t234416[] = {q2_98689}; call(o_98674, undefined, t234416, uint32_t(1)); }), Value(0.15)), Value((R6_98675 + 12.0))}; call(pt_98557, undefined, t234415, uint32_t(3)); }), ({ const Value t234417[] = {q2_98689, Value((num(({ const Value t234418[] = {q2_98689}; call(o_98674, undefined, t234418, uint32_t(1)); })) - 0.15)), Value((R6_98675 + 12.0))}; call(pt_98557, undefined, t234417, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t234409, NM(1749), SITE(146128), t234410, uint32_t(6)); }); });
}
double D11_98681 = (26.0 + (num(z_98664) * 0.06)); Value col_98682 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_98683 = (D11_98681 * 0.24);
(void)({ const Value t234419 = self; ({ const Value t234420[] = {({ const Value t234421[] = {Value(0.0), Value(0.0)}; call(A3_98679, undefined, t234421, uint32_t(2)); }), ({ const Value t234422[] = {Value(0.0), Value(0.0)}; call(B14_98680, undefined, t234422, uint32_t(2)); }), ({ const Value t234423 = f16546(g_98672, pt_98557, o_98674, R6_98675); ({ const Value t234424[] = {Value(0.0), Value((-D11_98681))}; call(t234423, undefined, t234424, uint32_t(2)); }); }), ({ const Value t234425 = f16546(f3_98671, pt_98557, o_98674, R6_98675); ({ const Value t234426[] = {Value(0.0), Value((-D11_98681))}; call(t234425, undefined, t234426, uint32_t(2)); }); }), col_98682, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t234419, NM(1052), SITE(146129), t234420, uint32_t(9)); }); });
for (Walk t234427(listed({A3_98679, B14_98680})); t234427.next();) { Value q2_98691 = t234427.now();
(void)({ const Value t234428 = self; ({ const Value t234429[] = {({ const Value t234430[] = {Value((-wd_98676)), Value(0.0)}; call(q2_98691, undefined, t234430, uint32_t(2)); }), ({ const Value t234431[] = {Value(wd_98676), Value(0.0)}; call(q2_98691, undefined, t234431, uint32_t(2)); }), ({ const Value t234432[] = {Value((wd_98676 + X_98683)), Value((-D11_98681))}; call(q2_98691, undefined, t234432, uint32_t(2)); }), ({ const Value t234433[] = {Value(((-wd_98676) - X_98683)), Value((-D11_98681))}; call(q2_98691, undefined, t234433, uint32_t(2)); }), col_98682, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t234428, NM(1052), SITE(146130), t234429, uint32_t(9)); }); });
}
if (truthy(fine2_98561)) {
(void)({ const Value t234434 = get(out10_98562, NM(197), SITE(146131)); ({ const Value t234435[] = {made(SHAPE(678), {({ const Value t234436 = f16546(m3_98673, pt_98557, o_98674, R6_98675); ({ const Value t234437[] = {Value(0.0), Value((-1.0))}; call(t234436, undefined, t234437, uint32_t(2)); }); }), Value((13.0 + (num(z_98664) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t234434, NM(2), SITE(146132), t234435, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t234438 = self; ({ const Value t234439[] = {k_98549, h4_98551, l_98567, a2_98552, b_98553, Value(11.0)}; invoke(t234438, NM(484), SITE(146133), t234439, uint32_t(6)); }); });
return undefined;
}
// function 136525
Value w16620(const Call& c) { (void)c;   const Value o_99082 = c.fn->held_()[0]; const double e_99086 = num(c.fn->held_()[1]);  Value f3_99092 = c[0]; 
return Value((num(({ const Value t235024[] = {f3_99092}; call(o_99082, undefined, t235024, uint32_t(1)); })) - e_99086));
}
// function 136553
Value w16640(const Call& c) { (void)c;   const Value o_99142 = c.fn->held_()[0];  Value f3_99148 = c[0]; 
return Value((num(({ const Value t235090[] = {f3_99148}; call(o_99142, undefined, t235090, uint32_t(1)); })) - 0.9));
}
// function 136556
Value w16645(const Call& c) { (void)c;   const Value o_99142 = c.fn->held_()[0]; const Value e_99150 = c.fn->held_()[1];  Value f3_99154 = c[0]; 
return ({ Value t235096 = ({ const Value t235095[] = {f3_99154}; call(o_99142, undefined, t235095, uint32_t(1)); }); add(t235096, Value((num(e_99150) * 0.84))); });
}
// function 136641
Value w16673(const Call& c) { (void)c;   const Value o_99298 = c.fn->held_()[0]; const Value e_99307 = c.fn->held_()[1];  Value f3_99309 = c[0]; 
return add(({ const Value t235258[] = {f3_99309}; call(o_99298, undefined, t235258, uint32_t(1)); }), e_99307);
}
// measure 136842
Value w16699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99419 = c[0]; 
Value W9_99420 = get(d_99419, NM(4), SITE(146904)); double H7_99421 = ({ Value t235478 = get(d_99419, NM(320), SITE(146905)); (num(t235478) - num(get(d_99419, NM(319), SITE(146906)))); }); double q2_99422 = Jmin(4.0, (110.0 / Jmax(num(W9_99420), H7_99421))); Value c2_99423 = get(get(self, NM(1416), SITE(146907)), NM(186), SITE(146908)); double w_99424 = Jmax(2.0, std::ceil((num(W9_99420) * q2_99422))); double h4_99425 = Jmax(2.0, std::ceil((H7_99421 * q2_99422)));
(void)({ const double t235479 = w_99424; set(get(c2_99423, NM(1618), SITE(146909)), NM(29), Value(t235479), SITE(146910)); t235479; });
(void)({ const double t235480 = h4_99425; set(get(c2_99423, NM(1618), SITE(146911)), NM(42), Value(t235480), SITE(146912)); t235480; });
(void)({ const Value t235481 = c2_99423; ({ const Value t235482[] = {Value(q2_99422), Value(0.0), Value(0.0), Value((-q2_99422)), Value((w_99424 / 2.0)), Value((h4_99425 + (num(get(d_99419, NM(319), SITE(146913))) * q2_99422)))}; invoke(t235481, NM(118), SITE(146914), t235482, uint32_t(6)); }); });
{ try {
(void)({ const Value t235484 = d_99419; ({ const Value t235485[] = {({ const Value t235486[] = {c2_99423, Value(0.0), Value((1.0 / q2_99422))}; construct(G.Brush_3634, t235486, uint32_t(3)); })}; invoke(t235484, NM(193), SITE(146915), t235485, uint32_t(1)); }); });
}
 catch (Thrown& t235483) { (void)t235483; Value e_99436 = t235483.v;
(void)({ const Value t235487 = global(NM(2498), SITE(146916)); ({ const Value t235488[] = {TX(13889), get(d_99419, NM(221), SITE(146917)), get(e_99436, NM(2817), SITE(146918))}; invoke(t235487, NM(32), SITE(146919), t235488, uint32_t(3)); }); });
return undefined;
} }
Value p_99426 = ({ const Value t235489[] = {get(get(({ const Value t235490 = c2_99423; ({ const Value t235491[] = {Value(0.0), Value(0.0), Value(w_99424), Value(h4_99425)}; invoke(t235490, NM(242), SITE(146920), t235491, uint32_t(4)); }); }), NM(235), SITE(146921)), NM(1781), SITE(146922))}; construct(global(NM(1782), SITE(146923)), t235489, uint32_t(1)); });
double x02_99427 = w_99424; double x12_99428 = (-1.0); double y02_99429 = h4_99425; double y12_99430 = (-1.0);
Value rows6_99431 = Value(array());
{ double y_99437 = 0.0;
for (; (y_99437 < h4_99425); (y_99437 = (y_99437 + 1.0))) {
{
double a2_99438 = w_99424; double b_99439 = (-1.0); double n3_99440 = 0.0;
{ double x_99441 = 0.0; double i_99442 = (y_99437 * w_99424);
for (; (x_99441 < w_99424); (x_99441 = (x_99441 + 1.0)), (i_99442 = (i_99442 + 1.0))) {
{
double v_99443 = double(u32(num(element(p_99426, i_99442))) >> (u32(24.0) & 31));
if ((v_99443 > 20.0)) {
{
if (({ double t235494 = x_99441; (t235494 < x02_99427); })) {
(void)(x02_99427 = x_99441);
}
if (({ double t235495 = x_99441; (t235495 > x12_99428); })) {
(void)(x12_99428 = x_99441);
}
if (({ double t235496 = y_99437; (t235496 < y02_99429); })) {
(void)(y02_99429 = y_99437);
}
if (({ double t235497 = y_99437; (t235497 > y12_99430); })) {
(void)(y12_99430 = y_99437);
}
}
}
if ((v_99443 > 150.0)) {
{
if (({ double t235498 = x_99441; (t235498 < a2_99438); })) {
(void)(a2_99438 = x_99441);
}
if (({ double t235499 = x_99441; (t235499 > b_99439); })) {
(void)(b_99439 = x_99441);
}
(n3_99440 = (n3_99440 + 1.0));
}
}
}
} }
(void)({ const Value t235500 = rows6_99431; ({ const Value t235501[] = {listed({Value(a2_99438), Value(b_99439), Value(n3_99440)})}; invoke(t235500, NM(2), SITE(146924), t235501, uint32_t(1)); }); });
}
} }
if ((x12_99428 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t235502 = G.GLOWS_4488; ({ const Value t235503[] = {get(d_99419, NM(221), SITE(146925))}; invoke(t235502, NM(72), SITE(146926), t235503, uint32_t(1)); }); }))) {
{
double m3_99446 = (5.0 * q2_99422);
(void)(x02_99427 = Jmax(1.0, (x02_99427 - m3_99446)));
(void)(x12_99428 = Jmin((w_99424 - 2.0), (x12_99428 + m3_99446)));
(void)(y02_99429 = Jmax(1.0, (y02_99429 - m3_99446)));
}
}
(void)({ const Value t235508 = listed({Value(({ double t235504 = ((-num(W9_99420)) / 2.0); Jmax(t235504, f16700(Value((x02_99427 - 1.0)), w_99424, q2_99422)); })), Value(({ Value t235505 = get(d_99419, NM(319), SITE(146927)); Jmax(num(t235505), num(f16701((y12_99430 + 2.0), h4_99425, q2_99422, d_99419))); })), Value(({ double t235506 = (num(W9_99420) / 2.0); Jmin(t235506, f16700(Value((x12_99428 + 2.0)), w_99424, q2_99422)); })), Value(({ Value t235507 = get(d_99419, NM(320), SITE(146928)); Jmin(num(t235507), num(f16701((y02_99429 - 1.0), h4_99425, q2_99422, d_99419))); }))}); set(d_99419, NM(476), t235508, SITE(146929)); t235508; });
if (!truthy(({ const Value t235509 = G.BOX5_4487; ({ const Value t235510[] = {get(d_99419, NM(83), SITE(146930))}; invoke(t235509, NM(84), SITE(146931), t235510, uint32_t(1)); }); }))) {
return undefined;
}
Value l_99434 = Value(array());
Value cur_99435 = null;
{ double y_99447 = (h4_99425 - 1.0);
for (; (y_99447 >= 0.0); (y_99447 = (y_99447 - 1.0))) {
{
const Value t235512 = listOf(element(rows6_99431, y_99447)); Value a2_99448 = element(t235512, 0.0); Value b_99449 = element(t235512, 1.0); Value n3_99450 = element(t235512, 2.0);
if ((((((num(b_99449) - num(a2_99448)) < ((2.0 / q2_99422) * q2_99422)) && less(b_99449, a2_99448, 0)) || ((((num(b_99449) - num(a2_99448)) + 1.0) / q2_99422) < 3.0)) || less(n3_99450, Value(((num(b_99449) - num(a2_99448)) * 0.55)), 0))) {
{
(void)(cur_99435 = null);
continue;
}
}
double L5_99451 = f16700(a2_99448, w_99424, q2_99422); double R6_99452 = f16700(add(b_99449, Value(1.0)), w_99424, q2_99422);
if (truthy(({ const Value t235514 = ({ const Value t235513 = cur_99435; !truthy(t235513) ? t235513 : Value((std::fabs((L5_99451 - num(element(cur_99435, 2.0)))) < (1.1 + (1.0 / q2_99422)))); }); !truthy(t235514) ? t235514 : Value((std::fabs((R6_99452 - num(element(cur_99435, 3.0)))) < (1.1 + (1.0 / q2_99422)))); }))) {
(void)({ Value t235516 = cur_99435; ({ const Value t235515 = f16701(y_99447, h4_99425, q2_99422, d_99419); put(t235516, Value(1.0), t235515); t235515; }); });
} else {
(void)({ const Value t235517 = l_99434; ({ const Value t235518[] = {(cur_99435 = listed({f16701((y_99447 + 1.0), h4_99425, q2_99422, d_99419), f16701(y_99447, h4_99425, q2_99422, d_99419), Value(L5_99451), Value(R6_99452)}))}; invoke(t235517, NM(2), SITE(146932), t235518, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t235523 = ({ const Value t235521 = ({ const Value t235519 = l_99434; ({ const Value t235520[] = {Value(function(w16702, "", 1, {}, 2))}; invoke(t235519, NM(70), SITE(146933), t235520, uint32_t(1)); }); }); ({ const Value t235522[] = {Value(0.0), Value(14.0)}; invoke(t235521, NM(74), SITE(146934), t235522, uint32_t(2)); }); }); set(d_99419, NM(1968), t235523, SITE(146935)); t235523; });
return undefined;
}
// function 137011
Value w16719(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99553 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99554 = c[0]; 
return ({ const Value t235686[] = {i_99553->v, B14_99554}; call(G.lockHull_3779, undefined, t235686, uint32_t(2)); });
}
// key2 138154
Value w16773(const Call& c) { (void)c;     Value q2_99791 = c[0]; 
return ({ const Value t236036 = ({ const Value t236034 = listed({get(q2_99791, NM(321), SITE(147355)), get(q2_99791, NM(368), SITE(147356)), get(q2_99791, NM(322), SITE(147357)), get(q2_99791, NM(369), SITE(147358))}); ({ const Value t236035[] = {Value(function(w16774, "", 1, {}, 2))}; invoke(t236034, NM(16), SITE(147359), t236035, uint32_t(1)); }); }); invoke(t236036, NM(17), SITE(147360), nullptr, uint32_t(0)); });
}
// tail2 138848
Value w16828(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99881 = c[0]; Value u_99882 = c[1]; Value kind3_99883 = c[2]; Value wb_99884 = c[3]; 
double up6_99885 = (num(get(c2_99881, NM(790), SITE(147477))) * 0.4); double fl_99886 = Jmax(0.12, (num(get(c2_99881, NM(104), SITE(147478))) - up6_99885)); double top3_99887 = ((equal(kind3_99883, TX(766)) || equal(kind3_99883, TX(769))) ? 0.4 : (equal(kind3_99883, TX(558)) ? 3.2 : 1.0)); double q2_99888 = (num(u_99882) - up6_99885);
return Value((((q2_99888 > 0.0) && less(u_99882, get(c2_99881, NM(104), SITE(147480)), 0)) ? std::atan2(((({ double t236164 = (num(({ const Value t236163[] = {Value(((num(get(c2_99881, NM(203), SITE(147479))) * 1.6) - 0.25))}; call(G.clamp13_4560, undefined, t236163, uint32_t(1)); })) * top3_99887); (t236164 * (G.G14_4559 / 2.0)); }) * q2_99888) * (fl_99886 - q2_99888)), num(wb_99884)) : 0.0));
}
// function 141870
Value w17065(const Call& c) { (void)c;     Value i_101023 = c[0]; 
return Value((equal(get(i_101023, NM(83), SITE(149578)), TX(54)) || (equal(get(i_101023, NM(83), SITE(149579)), TX(55)) && ({ Value t238736 = get(i_101023, NM(492), SITE(149580)); !equal(t238736, ({ 0.0; undefined; })); }))));
}
// function 142377
Value w17155(const Call& c) { (void)c;   const Value X_101600 = c.fn->held_()[0]; const Value r4_101601 = c.fn->held_()[1];  Value q2_101603 = c[0]; 
return Value((less(X_101600, Value((num(get(q2_101603, NM(103), SITE(150542))) - num(r4_101601))), 1) && less(X_101600, add(get(q2_101603, NM(101), SITE(150543)), r4_101601), 0)));
}
// pt 142863
Value w17208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_101943 = c.fn->held_()[0];  Value X_101965 = c[0]; Value o_101966 = c[1]; Value h4_101967 = c[2]; 
Value p_101968 = ({ const Value t240712 = self; ({ const Value t240713[] = {X_101965, out10_101943}; invoke(t240712, NM(178), SITE(151582), t240713, uint32_t(2)); }); }); Value l_101969 = ({ const Value t240714[] = {p_101968, o_101966}; call(G.lay3_4147, undefined, t240714, uint32_t(2)); });
return listed({({ Value t240715 = get(p_101968, NM(7), SITE(151583)); add(t240715, element(l_101969, 0.0)); }), Value((num(h4_101967) - num(get(out10_101943, NM(8), SITE(151584))))), ({ Value t240716 = get(p_101968, NM(493), SITE(151585)); add(t240716, element(l_101969, 1.0)); })});
}
// function 144030
Value w17322(const Call& c) { (void)c;   const Value s2_102584 = c.fn->held_()[0];  Value i_102585 = c[0]; 
return ({ const Value t242180[] = {({ const Value t242181 = s2_102584; ({ const Value t242182[] = {i_102585, add(i_102585, Value(2.0))}; invoke(t242181, NM(74), SITE(152991), t242182, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(152990)), undefined, t242180, uint32_t(2)); });
}
// wears 145321
Value w17392(const Call& c) { Globals& G = *now_; (void)c;     Value o_102866 = c[0]; 
return ((equal(get(o_102866, NM(152), SITE(153183)), TX(1614)) && ({ Value t242569 = get(o_102866, NM(80), SITE(153184)); !equal(t242569, ({ 0.0; undefined; })); })) ? ({ const Value t242568[] = {o_102866}; call(G.clad2_1575, undefined, t242568, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// car 145533
Value w17418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102951 = c[0]; 
(void)({ const Value t242853 = ({ const Value t242852 = self; Value t242851 = get(t242852, NM(1508), SITE(153544)); if (!truthy(t242851)) { t242851 = Value(array()); set(t242852, NM(1508), t242851, SITE(153545)); } t242851; }); ({ const Value t242854[] = {q2_102951}; invoke(t242853, NM(2), SITE(153546), t242854, uint32_t(1)); }); });
return undefined;
}
// full 145814
Value w17446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103026 = c[0]; Value t243199 = c[1]; if (t243199.undef()) t243199 = Value(1500.0); Value far8_103027 = t243199; 
double b_103028 = (less(far8_103027, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_103029 = std::floor(((num(s2_103026) - b_103028) / 100.0));
for (; ({ double t243201 = k_103029; (t243201 < std::floor((num(add(s2_103026, far8_103027)) / 100.0))); }); (k_103029 = (k_103029 + 1.0))) {
if (!truthy(({ const Value t243202 = get(self, NM(450), SITE(153892)); ({ const Value t243203[] = {Value(k_103029)}; invoke(t243202, NM(84), SITE(153893), t243203, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_103030 = std::floor(((num(s2_103026) - b_103028) / 200.0));
for (; ({ double t243205 = k_103030; (t243205 < std::floor((num(add(s2_103026, far8_103027)) / 200.0))); }); (k_103030 = (k_103030 + 1.0))) {
if (!truthy(({ const Value t243206 = get(self, NM(53), SITE(153894)); ({ const Value t243207[] = {Value(k_103030)}; invoke(t243206, NM(84), SITE(153895), t243207, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t243209; t243209 = element(({ const Value t243210 = get(self, NM(602), SITE(153896)); if (t243210.none()) goto L243208; get(t243210, NM(152), SITE(153897)); }), 0.0); L243208: t243209; })));
}
// FS 146876
Value w17554(const Call& c) { Globals& G = *now_; (void)c;     Value out10_103724 = c[0]; Value body3_103725 = c[1]; 
return glue({TX(13960), G.COMMON_4835, TX(67), ({ const Value t244759 = out10_103724; ({ const Value t244760[] = {regex(TX(13962), "g"), TX(1293)}; invoke(t244759, NM(1654), SITE(155165), t244760, uint32_t(2)); }); }), TX(13965), body3_103725});
}
// unlit 147628
Value w17579(const Call& c) { (void)c;     Value o_103857 = c[0]; 
return Value((equal(get(o_103857, NM(442), SITE(155468)), Value(1.0)) || equal(get(o_103857, NM(442), SITE(155469)), Value(true))));
}
// trail 148045
Value w17625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104156 = c[0]; Value p_104157 = c[1]; Value v_104158 = c[2]; const Value t246013 = c[3]; needObject(t246013); Value len3_104159 = get(t246013, NM(85), SITE(156313)); Value w_104160 = get(t246013, NM(4), SITE(156314)); Value much2_104161 = get(t246013, NM(551), SITE(156315)); Value col_104162 = get(t246013, NM(178), SITE(156316)); Value time_104163 = get(t246013, NM(502), SITE(156317)); Value wind_104164 = get(t246013, NM(578), SITE(156318)); Value t246014 = get(t246013, NM(227), SITE(156319)); if (t246014.undef()) t246014 = Value(1.0); Value high4_104165 = t246014; Value t246015 = get(t246013, NM(492), SITE(156320)); if (t246015.undef()) t246015 = Value(0.0); Value seed2_104166 = t246015; 
double speed_104167 = ({ Value t246016 = element(v_104158, 0.0); Jhypot(num(t246016), num(element(v_104158, 2.0))); });
if ((less(much2_104161, Value(0.02), 0) || (speed_104167 < 5.0))) {
return undefined;
}
double N8_104168 = 11.0; double life_104169 = (0.95 + (0.35 * num(high4_104165))); double dx_104170 = (num(element(v_104158, 0.0)) / speed_104167); double dz_104171 = (num(element(v_104158, 2.0)) / speed_104167);
{ Box* i_104172 = box(Value(0.0));
for (bool t246017 = false;; t246017 = true) { if (t246017) { i_104172 = box(i_104172->v); (i_104172->v = Value((num(i_104172->v) + 1.0)));
 } if (!less(i_104172->v, Value(N8_104168), 0)) break;
{
double u_104174 = ({ double t246019 = ({ double t246018 = (num(time_104163) / life_104169); (t246018 * (0.85 + (0.3 * f17626(1.0, i_104172, seed2_104166)))); }); (t246019 + f17626(2.0, i_104172, seed2_104166)); }); double k_104175 = std::floor(u_104174); double q2_104176 = (u_104174 - k_104175); Value h22_104177 = ({ const Value t246020 = Value(function(w17627, "", 1, {}, 2)); ({ const Value t246021[] = {Value((std::sin(num(add(Value(((k_104175 * 7.13) + (num(i_104172->v) * 3.1))), seed2_104166))) * 9137.3))}; call(t246020, undefined, t246021, uint32_t(1)); }); }); double age2_104178 = (q2_104176 * life_104169); double back6_104179 = (({ double t246022 = (num(len3_104159) * 0.5); (t246022 * (truthy(Jmod(num(i_104172->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_104167 * age2_104178) * (1.0 - (0.32 * std::exp(((-age2_104178) * 3.0)))))); double side8_104180 = ({ double t246024 = ({ double t246023 = ((truthy(double(i32(num(i_104172->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_104160)); (t246023 * (0.32 + (0.25 * num(h22_104177)))); }); (t246024 + (((num(h22_104177) - 0.5) * age2_104178) * 2.2)); }); double up6_104181 = (0.12 + ((num(high4_104165) * (0.35 + (0.75 * num(h22_104177)))) * (1.0 - std::exp(((-age2_104178) * 3.2))))); double r4_104182 = ((0.3 + (1.5 * Jpow(age2_104178, 0.75))) * (0.65 + (0.35 * num(high4_104165))));
(void)({ const Value t246025 = self; ({ const Value t246026[] = {Value(({ double t246027 = ((num(element(p_104157, 0.0)) - (dx_104170 * back6_104179)) - (dz_104171 * side8_104180)); (t246027 + ((num(element(wind_104164, 0.0)) * age2_104178) * 0.55)); })), add(element(p_104157, 1.0), Value(Jmax(up6_104181, (r4_104182 * 0.85)))), Value(({ double t246028 = ((num(element(p_104157, 2.0)) - (dz_104171 * back6_104179)) + (dx_104170 * side8_104180)); (t246028 + ((num(element(wind_104164, 2.0)) * age2_104178) * 0.55)); })), Value(r4_104182), col_104162, Value((((num(much2_104161) * 0.3) * Jpow((1.0 - q2_104176), 1.4)) * Jmin(1.0, (q2_104176 * 9.0))))}; invoke(t246025, NM(261), SITE(156321), t246026, uint32_t(6)); }); });
}
} }
(void)({ id_104156; undefined; });
return undefined;
}
// function 149009
Value w17702(const Call& c) { Globals& G = *now_; (void)c;     Value v2_104571 = c[0]; 
return ({ const Value t247426[] = {v2_104571, Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247426, uint32_t(3)); });
}
// function 150072
Value w17815(const Call& c) { (void)c;   const Value cx_105245 = c.fn->held_()[0]; const Value D11_105212 = c.fn->held_()[1]; Box* q2_105209 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105246 = num(c.fn->held_()[3]);  const Value t249148 = listOf(c[0]); Value X_105264 = element(t249148, 0.0); Value Y_105265 = element(t249148, 1.0); Value R7_105266 = element(t249148, 2.0); 
return listed({add(cx_105245, Value(({ double t249149 = (num(X_105264) - num(get(D11_105212, NM(7), SITE(159155)))); (t249149 * num(get(q2_105209->v, NM(152), SITE(159156)))); }))), Value((cy_105246 - ({ double t249150 = (num(Y_105265) - num(get(D11_105212, NM(8), SITE(159157)))); (t249150 * num(get(q2_105209->v, NM(152), SITE(159158)))); }))), Value((num(R7_105266) * num(get(q2_105209->v, NM(152), SITE(159159)))))});
}
// beckon 151406
Value w17921(const Call& c) { Globals& G = *now_; (void)c;     Value o_105910 = c[0]; Value u_105911 = c[1]; 
(void)({ const Value t250373[] = {o_105910, Value(G.STAND2_5032), Value(0.0), Value(0.0), TX(1413), TX(1413)}; call(G.pose3_5048, undefined, t250373, uint32_t(6)); });
double s2_105912 = std::sin(((num(u_105911) * G.TAU63_5008) * 0.9));
(void)({ const Value t250374 = o_105910; const Value t250375 = Value(10.0); const Value t250376 = element(t250374, t250375); const double t250377 = (num(t250376) - (0.16 + (0.16 * s2_105912))); put(t250374, t250375, Value(t250377)); t250377; });
(void)({ const Value t250378 = o_105910; const Value t250379 = Value(12.0); const Value t250380 = element(t250378, t250379); const double t250381 = (num(t250380) - (0.16 + (0.16 * s2_105912))); put(t250378, t250379, Value(t250381)); t250381; });
(void)({ const Value t250382 = o_105910; const Value t250383 = Value(9.0); const Value t250384 = element(t250382, t250383); const Value t250385 = add(t250384, Value(0.1)); put(t250382, t250383, t250385); t250385; });
(void)({ const Value t250386 = o_105910; const Value t250387 = Value(11.0); const Value t250388 = element(t250386, t250387); const Value t250389 = add(t250388, Value(0.1)); put(t250386, t250387, t250389); t250389; });
return undefined;
}
// opening 153247
Value w18023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106665 = c[0]; Value ox_106666 = c[1]; Value y_106667 = c[2]; Value k_106668 = c[3]; 
Value q2_106669 = get(self, NM(1067), SITE(162172)); const Value t252896 = listOf(get(self, NM(801), SITE(162173))); Value sx_106670 = element(t252896, 0.0); Value sy_106671 = element(t252896, 1.0);
(void)({ const Value t252897 = x_106665; invoke(t252897, NM(35), SITE(162174), nullptr, uint32_t(0)); });
(void)({ const Value t252898 = x_106665; invoke(t252898, NM(119), SITE(162175), nullptr, uint32_t(0)); });
(void)({ const Value t252899 = self; ({ const Value t252900[] = {x_106665, ox_106666, y_106667, k_106668}; invoke(t252899, NM(360), SITE(162176), t252900, uint32_t(4)); }); });
(void)({ const Value t252901 = TX(2693); set(x_106665, NM(27), t252901, SITE(162177)); t252901; });
(void)({ const Value t252902 = x_106665; invoke(t252902, NM(204), SITE(162178), nullptr, uint32_t(0)); });
(void)({ const Value t252903 = x_106665; invoke(t252903, NM(35), SITE(162179), nullptr, uint32_t(0)); });
(void)({ const Value t252904 = x_106665; invoke(t252904, NM(121), SITE(162180), nullptr, uint32_t(0)); });
(void)({ const Value t252905 = TX(14057); set(x_106665, NM(27), t252905, SITE(162181)); t252905; });
(void)({ const Value t252906 = x_106665; ({ const Value t252907[] = {f18024(get(q2_106669, NM(321), SITE(162182)), ox_106666, k_106668), Value(f18025(Value((num(get(q2_106669, NM(13), SITE(162183))) - 0.05)), y_106667, k_106668)), Value((({ Value t252908 = get(q2_106669, NM(322), SITE(162184)); (num(t252908) - num(get(q2_106669, NM(321), SITE(162185)))); }) * num(k_106668))), Value(((({ Value t252909 = get(q2_106669, NM(13), SITE(162186)); (num(t252909) - num(get(q2_106669, NM(138), SITE(162187)))); }) - 0.02) * num(k_106668)))}; invoke(t252906, NM(46), SITE(162188), t252907, uint32_t(4)); }); });
(void)({ const Value t252910 = TX(225); set(x_106665, NM(325), t252910, SITE(162189)); t252910; });
(void)({ const Value t252911 = TX(225); set(x_106665, NM(303), t252911, SITE(162190)); t252911; });
for (Walk t252912(listed({listed({TX(389), Value(0.19)}), listed({TX(4200), Value(0.15)})})); t252912.next();) { const Value t252913 = listOf(t252912.now()); Value c2_106676 = element(t252913, 0.0); Value w_106677 = element(t252913, 1.0);
{
(void)({ const Value t252914 = c2_106676; set(x_106665, NM(289), t252914, SITE(162191)); t252914; });
(void)({ const double t252915 = (num(w_106677) * num(k_106668)); set(x_106665, NM(290), Value(t252915), SITE(162192)); t252915; });
(void)({ const Value t252916 = x_106665; invoke(t252916, NM(119), SITE(162193), nullptr, uint32_t(0)); });
(void)({ const Value t252917 = x_106665; ({ const Value t252918[] = {f18024(add(sx_106670, Value(0.3)), ox_106666, k_106668), Value(f18025(Value((num(sy_106671) - 0.12)), y_106667, k_106668))}; invoke(t252917, NM(326), SITE(162194), t252918, uint32_t(2)); }); });
(void)({ const Value t252919 = x_106665; ({ const Value t252920[] = {f18024(Value((num(sx_106670) - 0.1)), ox_106666, k_106668), Value(f18025(Value((num(sy_106671) - 0.17)), y_106667, k_106668))}; invoke(t252919, NM(276), SITE(162195), t252920, uint32_t(2)); }); });
(void)({ const Value t252921 = x_106665; ({ const Value t252922[] = {f18024(Value((num(sx_106670) - 0.27)), ox_106666, k_106668), Value(f18025(add(sy_106671, Value(0.38)), y_106667, k_106668))}; invoke(t252921, NM(276), SITE(162196), t252922, uint32_t(2)); }); });
(void)({ const Value t252923 = x_106665; invoke(t252923, NM(291), SITE(162197), nullptr, uint32_t(0)); });
(void)({ const double t252924 = ((num(w_106677) * 0.72) * num(k_106668)); set(x_106665, NM(290), Value(t252924), SITE(162198)); t252924; });
(void)({ const Value t252925 = x_106665; invoke(t252925, NM(119), SITE(162199), nullptr, uint32_t(0)); });
(void)({ const Value t252926 = x_106665; ({ const Value t252927[] = {f18024(Value((num(sx_106670) - 0.3)), ox_106666, k_106668), Value(f18025(add(sy_106671, Value(0.58)), y_106667, k_106668))}; invoke(t252926, NM(326), SITE(162200), t252927, uint32_t(2)); }); });
(void)({ const Value t252928 = x_106665; ({ const Value t252929[] = {f18024(Value((num(sx_106670) - 0.31)), ox_106666, k_106668), Value(f18025(add(sy_106671, Value(0.64)), y_106667, k_106668))}; invoke(t252928, NM(276), SITE(162201), t252929, uint32_t(2)); }); });
(void)({ const Value t252930 = x_106665; invoke(t252930, NM(291), SITE(162202), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252931 = TX(4223); set(x_106665, NM(289), t252931, SITE(162203)); t252931; });
(void)({ const double t252932 = Jmax(1.0, (0.03 * num(k_106668))); set(x_106665, NM(290), Value(t252932), SITE(162204)); t252932; });
(void)({ const Value t252933 = x_106665; invoke(t252933, NM(119), SITE(162205), nullptr, uint32_t(0)); });
(void)({ const Value t252934 = x_106665; ({ const Value t252935[] = {f18024(add(sx_106670, Value(0.5)), ox_106666, k_106668), Value(f18025(add(sy_106671, Value(0.12)), y_106667, k_106668))}; invoke(t252934, NM(326), SITE(162206), t252935, uint32_t(2)); }); });
(void)({ const Value t252936 = x_106665; ({ const Value t252937[] = {f18024(add(sx_106670, Value(0.37)), ox_106666, k_106668), Value(f18025(add(sy_106671, Value(0.45)), y_106667, k_106668))}; invoke(t252936, NM(276), SITE(162207), t252937, uint32_t(2)); }); });
(void)({ const Value t252938 = x_106665; invoke(t252938, NM(291), SITE(162208), nullptr, uint32_t(0)); });
(void)({ const Value t252939 = TX(2783); set(x_106665, NM(27), t252939, SITE(162209)); t252939; });
(void)({ const Value t252940 = x_106665; invoke(t252940, NM(119), SITE(162210), nullptr, uint32_t(0)); });
(void)({ const Value t252941 = x_106665; ({ const Value t252942[] = {f18024(add(get(q2_106669, NM(322), SITE(162211)), Value(0.1)), ox_106666, k_106668), Value(f18025(add(get(q2_106669, NM(138), SITE(162212)), Value(0.02)), y_106667, k_106668))}; invoke(t252941, NM(326), SITE(162213), t252942, uint32_t(2)); }); });
(void)({ const Value t252943 = x_106665; ({ const Value t252944[] = {f18024(add(sx_106670, Value(0.6)), ox_106666, k_106668), Value(f18025(get(q2_106669, NM(138), SITE(162214)), y_106667, k_106668))}; invoke(t252943, NM(276), SITE(162215), t252944, uint32_t(2)); }); });
(void)({ const Value t252945 = x_106665; ({ const Value t252946[] = {f18024(add(sx_106670, Value(0.66)), ox_106666, k_106668), Value(f18025(Value((num(sy_106671) - 0.05)), y_106667, k_106668))}; invoke(t252945, NM(276), SITE(162216), t252946, uint32_t(2)); }); });
(void)({ const Value t252947 = x_106665; ({ const Value t252948[] = {f18024(add(get(q2_106669, NM(322), SITE(162217)), Value(0.1)), ox_106666, k_106668), Value(f18025(Value((num(sy_106671) - 0.2)), y_106667, k_106668))}; invoke(t252947, NM(276), SITE(162218), t252948, uint32_t(2)); }); });
(void)({ const Value t252949 = x_106665; invoke(t252949, NM(204), SITE(162219), nullptr, uint32_t(0)); });
(void)({ const Value t252951 = ({ const Value t252950 = get(self, NM(1223), SITE(162220)); truthy(t252950) ? t252950 : G.FILL2_5011; }); set(x_106665, NM(27), t252951, SITE(162221)); t252951; });
(void)({ const Value t252952 = x_106665; ({ const Value t252953[] = {f18024(Value((num(get(q2_106669, NM(321), SITE(162222))) - 0.1)), ox_106666, k_106668), Value(f18025(add(get(q2_106669, NM(796), SITE(162223)), Value(0.045)), y_106667, k_106668)), Value(((({ Value t252954 = get(q2_106669, NM(322), SITE(162224)); (num(t252954) - num(get(q2_106669, NM(321), SITE(162225)))); }) + 0.2) * num(k_106668))), Value((0.06 * num(k_106668)))}; invoke(t252952, NM(46), SITE(162226), t252953, uint32_t(4)); }); });
(void)({ const Value t252955 = TX(4420); set(x_106665, NM(27), t252955, SITE(162227)); t252955; });
(void)({ const Value t252956 = x_106665; ({ const Value t252957[] = {f18024(Value((num(get(q2_106669, NM(321), SITE(162228))) - 0.1)), ox_106666, k_106668), Value(f18025(add(get(q2_106669, NM(796), SITE(162229)), Value(0.045)), y_106667, k_106668)), Value(((({ Value t252958 = get(q2_106669, NM(322), SITE(162230)); (num(t252958) - num(get(q2_106669, NM(321), SITE(162231)))); }) + 0.2) * num(k_106668))), Value((0.06 * num(k_106668)))}; invoke(t252956, NM(46), SITE(162232), t252957, uint32_t(4)); }); });
(void)({ const Value t252959 = x_106665; invoke(t252959, NM(40), SITE(162233), nullptr, uint32_t(0)); });
(void)({ const Value t252960 = x_106665; invoke(t252960, NM(119), SITE(162234), nullptr, uint32_t(0)); });
(void)({ const Value t252961 = self; ({ const Value t252962[] = {x_106665, ox_106666, y_106667, k_106668}; invoke(t252961, NM(360), SITE(162235), t252962, uint32_t(4)); }); });
(void)({ const Value t252964 = ({ const Value t252963 = self; invoke(t252963, NM(750), SITE(162236), nullptr, uint32_t(0)); }); set(x_106665, NM(289), t252964, SITE(162237)); t252964; });
(void)({ const double t252965 = 1.0; set(x_106665, NM(290), Value(t252965), SITE(162238)); t252965; });
(void)({ const Value t252966 = TX(225); set(x_106665, NM(303), t252966, SITE(162239)); t252966; });
(void)({ const Value t252967 = x_106665; invoke(t252967, NM(291), SITE(162240), nullptr, uint32_t(0)); });
(void)({ const Value t252968 = x_106665; invoke(t252968, NM(40), SITE(162241), nullptr, uint32_t(0)); });
return undefined;
}
// function 154225
Value w18092(const Call& c) { (void)c;   const double r4_107236 = num(c.fn->held_()[0]);  Value k_107238 = c[0]; 
return Value((num(k_107238) * r4_107236));
}
// there 154565
Value w18119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1502), SITE(163774))) && less(get(self, NM(152), SITE(163775)), Value(1.0), 3)) && !!truthy(get(self, NM(2246), SITE(163776)))) && !!truthy(get(get(get(self, NM(1502), SITE(163777)), NM(1186), SITE(163778)), NM(1062), SITE(163779)))));
}
// body3 154875
Value f18163(Value i_107542, Value k_107543, Value year_107544, Value coat3_107545, Value id_107546) { Globals& G = *now_; 
Value A3_107547 = element(G.ART2_708, i_107542); double mid6_107548 = (num(({ Value t255293 = get(A3_107547, NM(166), SITE(164391)); add(t255293, get(A3_107547, NM(394), SITE(164392))); })) / 2.0); Value ax2_107549 = get(A3_107547, NM(236), SITE(164393));
return made(SHAPE(2502), {id_107546, k_107543, lengthOf(A3_107547, SITE(164394)), Value((equal(k_107543, TX(772)) ? 0.5 : ((equal(k_107543, TX(766)) || equal(k_107543, TX(769))) ? 2.5 : (equal(k_107543, TX(4197)) ? 1.3 : 1.8)))), get(A3_107547, NM(42), SITE(164395)), Value((num(get(({ const Value t255294 = ax2_107549; ({ const Value t255295[] = {Value((-1.0))}; invoke(t255294, NM(81), SITE(164396), t255295, uint32_t(1)); }); }), NM(7), SITE(164397))) - mid6_107548)), Value((num(get(element(ax2_107549, 0.0), NM(7), SITE(164398))) - mid6_107548)), get(({ const Value t255296 = ax2_107549; ({ const Value t255297[] = {Value((-1.0))}; invoke(t255296, NM(81), SITE(164399), t255297, uint32_t(1)); }); }), NM(61), SITE(164400)), year_107544, coat3_107545});
}
// m3 154915
Value f18167(Value a2_107572, Value b_107573, double e_107570) { 
return add(a2_107572, Value(((num(b_107573) - num(a2_107572)) * e_107570)));
}
// function 155588
Value w18209(const Call& c) { (void)c;     Value h4_107862 = c[0]; 
return element(h4_107862, 0.0);
}
// greeted 155632
Value w18224(const Call& c) { Globals& G = *now_; (void)c;     Value v_107883 = c[0]; 
return (truthy(v_107883) ? ({ const Value t256497[] = {G.HI_5135, Value(2.0)}; call(G.write_5137, undefined, t256497, uint32_t(2)); }) : Value(less(({ const Value t256498[] = {G.HI_5135, Value(0.0)}; call(G.read5_5136, undefined, t256498, uint32_t(2)); }), Value(2.0), 3)));
}
// constructor 157209
Value w18379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108364 = c[0]; Value t258059 = c[1]; if (t258059.undef()) t258059 = Value(0.0); Value kg_108365 = t258059; 
Value q2_108366 = ({ const Value t258060 = f5440(i_108364); set(self, NM(806), t258060, SITE(167060)); t258060; });
(void)({ const Value t258062 = ({ const Value t258061 = kg_108365; truthy(t258061) ? t258061 : get(q2_108366, NM(2010), SITE(167061)); }); set(self, NM(2010), t258062, SITE(167062)); t258062; });
(void)({ const double t258063 = 1.0; set(self, NM(2060), Value(t258063), SITE(167063)); t258063; });
(void)({ const Value t258064 = self; invoke(t258064, NM(2649), SITE(167064), nullptr, uint32_t(0)); });
return self;
}
// function 159076
Value w18537(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_109022 = c.fn->held_()[0];  Value k_109040 = c[0]; 
return ({ const Value t260353 = self; ({ const Value t260354[] = {k_109040, pri_109022}; invoke(t260353, NM(1306), SITE(169466), t260354, uint32_t(2)); }); });
}
// load 159212
static Sleeper g18565(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t260595 = c[0]; if (t260595.undef()) t260595 = null; Value index_109118 = t260595; 
{ bool t260598 = false; Value t260597; try {
Value d_109119 = ({ const Value t260603 = index_109118; truthy(t260603) ? t260603 : (co_await Wait{({ const Value t260601 = ({ const Value t260599[] = {({ const Value t260600[] = {TX(14426), TX(13947)}; construct(global(NM(3559), SITE(169738)), t260600, uint32_t(2)); })}; call(global(NM(1321), SITE(169737)), undefined, t260599, uint32_t(1)); }); ({ const Value t260602[] = {Value(function(w18566, "", 1, {}, 2))}; invoke(t260601, NM(1332), SITE(169739), t260602, uint32_t(1)); }); })}); });
(void)({ const Value t260606 = ({ const Value t260604 = get(d_109119, NM(3976), SITE(169740)); ({ const Value t260605[] = {Value(function(w18567, "", 1, {}, 2))}; invoke(t260604, NM(16), SITE(169741), t260605, uint32_t(1)); }); }); set(self, NM(3976), t260606, SITE(169742)); t260606; });
(void)({ const Value t260607 = Value(object()); set(self, NM(1625), t260607, SITE(169743)); t260607; });
for (Walk t260608(get(self, NM(3976), SITE(169744))); t260608.next();) { Value c2_109130 = t260608.now();
(void)({ const Value t260612 = ({ const Value t260610 = get(self, NM(1625), SITE(169745)); const Value t260611 = get(c2_109130, NM(2328), SITE(169746)); Value t260609 = element(t260610, t260611); if (!truthy(t260609)) { t260609 = Value(array()); put(t260610, t260611, t260609); } t260609; }); ({ const Value t260613[] = {c2_109130}; invoke(t260612, NM(2), SITE(169747), t260613, uint32_t(1)); }); });
}
(void)({ const bool t260614 = true; set(self, NM(2098), Value(t260614), SITE(169748)); t260614; });
(void)({ const Value t260615 = add(get(self, NM(174), SITE(169749)), Value(6.0)); set(self, NM(3988), t260615, SITE(169750)); t260615; });
}
 catch (Thrown& t260596) { t260598 = true; t260597 = t260596.v; } if (t260598) { Value e_109131 = t260597;
(void)({ const Value t260616 = global(NM(2498), SITE(169751)); ({ const Value t260617[] = {TX(14427), e_109131}; invoke(t260616, NM(32), SITE(169752), t260617, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159520
Value w18619(const Call& c) { Globals& G = *now_; (void)c;     Value e_109255 = c[0]; 
return Value((({ double t261171 = ({ Value t261168 = ({ const Value t261165[] = {e_109255, TX(2213), TX(14437)}; call(G.at16_5324, undefined, t261165, uint32_t(3)); }); (num(t261168) * num(({ Value t261167 = ({ Value t261166 = get(e_109255, NM(607), SITE(170237)); add(t261166, get(e_109255, NM(426), SITE(170238))); }); add(t261167, get(e_109255, NM(4061), SITE(170239))); }))); }); (t261171 * num(({ const Value t261169 = e_109255; ({ const Value t261170[] = {Value(78.0), Value(172.0)}; invoke(t261169, NM(678), SITE(170240), t261170, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159573
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value e_109305 = c[0]; 
return Value((({ Value t261560 = ({ Value t261557 = ({ const Value t261554 = e_109305; ({ const Value t261555[] = {TX(14446)}; invoke(t261554, NM(81), SITE(170425), t261555, uint32_t(1)); }); }); add(t261557, ({ const Value t261556[] = {e_109305, TX(14447)}; call(G.at16_5324, undefined, t261556, uint32_t(2)); })); }); (num(t261560) * num(({ Value t261559 = ({ Value t261558 = get(e_109305, NM(576), SITE(170426)); add(t261558, get(e_109305, NM(426), SITE(170427))); }); add(t261559, Value((0.2 * num(get(e_109305, NM(607), SITE(170428)))))); }))); }) * 0.7));
}
// function 159727
Value w18805(const Call& c) { Globals& G = *now_; (void)c;     Value e_109444 = c[0]; 
return Value(({ Value t262458 = ({ const Value t262457[] = {get(e_109444, NM(578), SITE(170850)), Value(2.0), Value(5.0)}; call(G.up3_5322, undefined, t262457, uint32_t(3)); }); (num(t262458) * num(get(e_109444, NM(576), SITE(170851)))); }));
}
// function 159852
Value w18878(const Call& c) { (void)c;     Value e_109522 = c[0]; 
return Value(({ Value t262895 = ({ const Value t262891 = e_109522; ({ const Value t262892[] = {TX(179), TX(628), TX(492), TX(2100), TX(13078)}; invoke(t262891, NM(81), SITE(171065), t262892, uint32_t(5)); }); }); (num(t262895) * ({ double t262894 = ({ double t262893 = (num(get(e_109522, NM(4061), SITE(171066))) * 2.0); (t262893 + (num(get(e_109522, NM(426), SITE(171067))) * 1.8)); }); (t262894 + (0.25 * num(get(e_109522, NM(576), SITE(171068))))); })); }));
}
// function 159870
Value w18896(const Call& c) { (void)c;     Value e_109540 = c[0]; 
return Value((({ Value t263002 = ({ const Value t262998 = e_109540; ({ const Value t262999[] = {TX(628), TX(179), TX(13078)}; invoke(t262998, NM(81), SITE(171127), t262999, uint32_t(3)); }); }); (num(t263002) * num(({ const Value t263000 = e_109540; ({ const Value t263001[] = {Value((-2.0)), Value(3.0)}; invoke(t263000, NM(651), SITE(171128), t263001, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159878
Value w18903(const Call& c) { (void)c;     Value e_109547 = c[0]; 
return Value(({ double t263045 = ({ Value t263044 = ({ const Value t263040 = e_109547; ({ const Value t263041[] = {TX(34), TX(628), TX(492), TX(3653), TX(496)}; invoke(t263040, NM(81), SITE(171152), t263041, uint32_t(5)); }); }); (num(t263044) * num(({ const Value t263042 = e_109547; ({ const Value t263043[] = {Value((-3.0)), Value(1.0)}; invoke(t263042, NM(651), SITE(171153), t263043, uint32_t(2)); }); }))); }); (t263045 * (truthy(get(e_109547, NM(1885), SITE(171154))) ? 0.5 : 1.4)); }));
}
// function 159918
Value w18940(const Call& c) { (void)c;     Value e_109584 = c[0]; 
return Value((({ double t263292 = ({ Value t263289 = ({ const Value t263286 = e_109584; ({ const Value t263287[] = {TX(14446)}; invoke(t263286, NM(81), SITE(171289), t263287, uint32_t(1)); }); }); (num(t263289) * num(({ Value t263288 = get(e_109584, NM(4061), SITE(171290)); add(t263288, Value((0.3 * num(get(e_109584, NM(607), SITE(171291)))))); }))); }); (t263292 * num(({ const Value t263290 = e_109584; ({ const Value t263291[] = {Value(90.0), Value(170.0)}; invoke(t263290, NM(678), SITE(171292), t263291, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159929
Value w18966(const Call& c) { Globals& G = *now_; (void)c;     Value e_109610 = c[0]; 
return Value(({ double t263500 = ({ double t263498 = ({ Value t263495 = ({ Value t263492 = get(e_109610, NM(607), SITE(171401)); add(t263492, Value((0.7 * num(get(e_109610, NM(426), SITE(171402)))))); }); (num(t263495) * num(({ const Value t263493 = e_109610; ({ const Value t263494[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t263493, NM(678), SITE(171403), t263494, uint32_t(3)); }); }))); }); (t263498 * num(({ const Value t263496 = e_109610; ({ const Value t263497[] = {TX(2238), TX(14446), TX(492)}; invoke(t263496, NM(81), SITE(171404), t263497, uint32_t(3)); }); }))); }); (t263500 * num(({ const Value t263499[] = {get(e_109610, NM(490), SITE(171405)), Value(14.0), Value(20.0)}; call(G.up4_5344, undefined, t263499, uint32_t(3)); }))); }));
}
// play 160662
Value w19057(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_109948 = c[0]; 
return ({ const Value t264774 = self; ({ const Value t264775[] = {q2_109948}; invoke(t264774, NM(516), SITE(172618), t264775, uint32_t(1)); }); });
}
// noise 160770
Value w19073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265023 = c[0]; if (t265023.undef()) t265023 = Value(object()); const Value t265024 = t265023; needObject(t265024); Value what_110009 = get(t265024, NM(478), SITE(172836)); Value t265025 = get(t265024, NM(1450), SITE(172837)); if (t265025.undef()) t265025 = Value(40.0); Value dist_110010 = t265025; Value t265026 = get(t265024, NM(971), SITE(172838)); if (t265026.undef()) t265026 = Value(0.0); Value pan3_110011 = t265026; Value t265027 = get(t265024, NM(702), SITE(172839)); if (t265027.undef()) t265027 = Value(1.0); Value level2_110012 = t265027; 
if (truthy(({ const Value t265031 = ({ const bool t265030 = (!truthy(get(self, NM(2098), SITE(172840))) || !truthy(what_110009)); t265030 ? Value(t265030) : ({ const Value t265028 = G.NOT_MINE_5369; ({ const Value t265029[] = {what_110009}; invoke(t265028, NM(84), SITE(172841), t265029, uint32_t(1)); }); }); }); truthy(t265031) ? t265031 : get(self, NM(1126), SITE(172842)); }))) {
return Value(false);
}
if (equal(what_110009, TX(12054))) {
{
(void)({ const Value t265034 = ({ const Value t265032[] = {Value(({ const double t265033 = num(level2_110012); truthy(t265033) ? t265033 : 0.0; }))}; call(G.lim5_5356, undefined, t265032, uint32_t(1)); }); set(self, NM(489), t265034, SITE(172843)); t265034; });
(void)({ const Value t265035 = get(self, NM(174), SITE(172844)); set(self, NM(3227), t265035, SITE(172845)); t265035; });
return Value(true);
}
}
if (truthy(({ const bool t265036 = equal(what_110009, TX(1965)); !t265036 ? Value(t265036) : get(self, NM(1892), SITE(172846)); }))) {
{
(void)({ const Value t265037 = get(self, NM(4103), SITE(172847)); ({ const Value t265038[] = {Value((Jmax(80.0, num(dist_110010)) / G.SOUND_5359))}; invoke(t265037, NM(1262), SITE(172848), t265038, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_110009, TX(1965))) {
{
double d_110018 = Jmax(80.0, num(dist_110010)); Value k2_110019 = ((d_110018 < 900.0) ? TX(14526) : ((d_110018 < 2600.0) ? ({ Value t265040 = listed({TX(14527), TX(14528)}); element(t265040, double(i32((num(({ const Value t265039 = self; invoke(t265039, NM(1383), SITE(172849), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t265042 = listed({TX(14528), TX(14529)}); element(t265042, double(i32((num(({ const Value t265041 = self; invoke(t265041, NM(1383), SITE(172850), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_110018 > 16000.0) || ({ Value t265044 = get(self, NM(174), SITE(172851)); less(t265044, ({ const Value t265043 = get(get(self, NM(723), SITE(172852)), NM(1262), SITE(172853)); !t265043.none() ? t265043 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t265046 = get(self, NM(723), SITE(172855)); ({ const Value t265045 = add(get(self, NM(174), SITE(172854)), Value(3.0)); set(t265046, NM(1262), t265045, SITE(172856)); t265045; }); });
(void)({ const Value t265047 = get(self, NM(4103), SITE(172857)); ({ const Value t265048[] = {Value((d_110018 / G.SOUND_5359))}; invoke(t265047, NM(1262), SITE(172858), t265048, uint32_t(1)); }); });
(void)({ const Value t265049 = self; ({ const Value t265050[] = {k2_110019, Value((d_110018 / G.SOUND_5359)), Value((1.0 - (13.0 * std::log10((d_110018 / 300.0))))), made(SHAPE(2621), {Value((num(pan3_110011) * 0.5)), ({ const Value t265051[] = {Value((d_110018 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_5356, undefined, t265051, uint32_t(3)); }), Value(2.0)})}; invoke(t265049, NM(4020), SITE(172859), t265050, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_110013 = element(G.SAYS2_5366, what_110009);
if ((!truthy(q2_110013) || ({ Value t265053 = get(self, NM(174), SITE(172860)); less(t265053, ({ const Value t265052 = element(get(self, NM(723), SITE(172861)), what_110009); !t265052.none() ? t265052 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_110014 = ({ const Value t265054[] = {Value((1.15 - Jpow((num(get(self, NM(1991), SITE(172862))) / 95.0), 1.4)))}; call(G.lim5_5356, undefined, t265054, uint32_t(1)); });
if (less(by3_110014, Value(0.08), 0)) {
return Value(false);
}
Value all6_110015 = ({ const Value t265055 = element(q2_110013, 0.0); ({ const Value t265056[] = {Value(function(w19074, "", 1, {self}, 2))}; invoke(t265055, NM(206), SITE(172863), t265056, uint32_t(1)); }); }); Value L5_110016 = ({ const Value t265057 = all6_110015; ({ const Value t265058[] = {Value(function(w19075, "", 1, {all6_110015, what_110009, self}, 2))}; invoke(t265057, NM(70), SITE(172864), t265058, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110016, SITE(172865)))) {
return Value(false);
}
Value k_110017 = element(L5_110016, double(i32(({ Value t265060 = ({ const Value t265059 = self; invoke(t265059, NM(1383), SITE(172866), nullptr, uint32_t(0)); }); (num(t265060) * num(lengthOf(L5_110016, SITE(172867)))); })) | i32(0.0)));
(void)({ const Value t265063 = k_110017; put(({ const Value t265062 = self; Value t265061 = get(t265062, NM(2116), SITE(172868)); if (!truthy(t265061)) { t265061 = Value(object()); set(t265062, NM(2116), t265061, SITE(172869)); } t265061; }), what_110009, t265063); t265063; });
(void)({ Value t265068 = get(self, NM(723), SITE(172872)); ({ const Value t265067 = ({ Value t265066 = get(self, NM(174), SITE(172870)); add(t265066, Value(({ Value t265065 = element(q2_110013, 2.0); (num(t265065) * (0.8 + (0.6 * num(({ const Value t265064 = self; invoke(t265064, NM(1383), SITE(172871), nullptr, uint32_t(0)); }))))); }))); }); put(t265068, what_110009, t265067); t265067; }); });
(void)({ const Value t265069 = self; ({ const Value t265070[] = {k_110017, Value((0.05 + (0.2 * num(({ const Value t265071 = self; invoke(t265071, NM(1383), SITE(172873), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_110013, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_110010)) / 10.0)))) + (20.0 * std::log10(num(by3_110014))))), made(SHAPE(2622), {pan3_110011, dist_110010, Value((equal(what_110009, TX(12060)) ? 1.0 : 0.0)), Value(({ Value t265074 = ({ const Value t265072 = element(q2_110013, 3.0); truthy(t265072) ? t265072 : Value(1.0); }); (num(t265074) * (0.96 + (0.08 * num(({ const Value t265073 = self; invoke(t265073, NM(1383), SITE(172874), nullptr, uint32_t(0)); }))))); }))})}; invoke(t265069, NM(4020), SITE(172875), t265070, uint32_t(4)); }); });
return Value(true);
}
// F6 161212
Value f19127(Value type_110184, Value f3_110185, Value q2_110186, Value c2_110175) { 
Value b_110187 = ({ const Value t265749 = c2_110175; invoke(t265749, NM(4042), SITE(173562), nullptr, uint32_t(0)); });
(void)({ const Value t265750 = type_110184; set(b_110187, NM(199), t265750, SITE(173563)); t265750; });
(void)({ const Value t265751 = f3_110185; set(get(b_110187, NM(4043), SITE(173564)), NM(114), t265751, SITE(173565)); t265751; });
if (truthy(q2_110186)) {
(void)({ const Value t265752 = q2_110186; set(get(b_110187, NM(1253), SITE(173566)), NM(114), t265752, SITE(173567)); t265752; });
}
return b_110187;
}
// bedOn 161473
static Sleeper g19141(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_110290 = c[0]; 
Value id_110291 = k_110290; Value c2_110292 = get(self, NM(2205), SITE(173869)); Value b_110293 = ({ Value t266062 = get(self, NM(588), SITE(173871)); Value t266063 = k_110290; ({ const Value t266061 = made(SHAPE(2639), {k_110290, get(self, NM(174), SITE(173870))}); put(t266062, t266063, t266061); t266061; }); }); Value dr_110294 = ({ Value t266065; t266065 = ({ const Value t266067 = ({ Value t266066 = get(self, NM(1522), SITE(173872)); element(t266066, k_110290); }); if (t266067.none()) goto L266064; get(t266067, NM(550), SITE(173873)); }); L266064: t266065; });
if (truthy(dr_110294)) {
(void)(k_110290 = (equal(get(dr_110294, NM(152), SITE(173875)), TX(4091)) ? null : get(dr_110294, NM(152), SITE(173874))));
} else {
if (!truthy(({ Value t266068 = get(self, NM(3976), SITE(173876)); element(t266068, k_110290); }))) {
(void)(k_110290 = element(({ const Value t266069 = self; ({ const Value t266070[] = {k_110290}; invoke(t266069, NM(3102), SITE(173877), t266070, uint32_t(1)); }); }), 0.0));
}
}
Value tune_110295 = (equal(({ Value t266076; t266076 = ({ const Value t266077 = dr_110294; if (t266077.none()) goto L266075; get(t266077, NM(152), SITE(173882)); }); L266075: t266076; }), TX(4091)) ? ({ const Value t266073 = ({ const Value t266071 = global(NM(50), SITE(173878)); ({ const Value t266072[] = {get(self, NM(4100), SITE(173879))}; invoke(t266071, NM(112), SITE(173880), t266072, uint32_t(1)); }); }); ({ const Value t266074[] = {Value(function(w19142, "", 1, {self}, 2))}; invoke(t266073, NM(70), SITE(173881), t266074, uint32_t(1)); }); }) : null); Value m3_110296 = (truthy(tune_110295) ? made(SHAPE(2640), {listed({Value(1.0), Value(80.0)})}) : ({ Value t266078 = get(self, NM(3976), SITE(173883)); element(t266078, k_110290); }));
if (truthy(({ const bool t266080 = !truthy(m3_110296); t266080 ? Value(t266080) : ({ const Value t266079 = tune_110295; !truthy(t266079) ? t266079 : Value(!truthy(lengthOf(tune_110295, SITE(173884)))); }); }))) {
{
(void)({ const Value t266081 = add(get(self, NM(174), SITE(173885)), Value(60.0)); set(b_110293, NM(1683), t266081, SITE(173886)); t266081; });
co_return undefined;
}
}
Value buf2_110297 = (co_await Wait{({ const Value t266082 = self; ({ const Value t266083[] = {(truthy(tune_110295) ? add(TX(14536), element(tune_110295, ({ double t266084 = std::fabs(Jround(num(get(dr_110294, NM(7), SITE(173887))))); Jmod(t266084, num(lengthOf(tune_110295, SITE(173888)))); }))) : k_110290)}; invoke(t266082, NM(4045), SITE(173889), t266083, uint32_t(1)); }); })});
(void)({ id_110291; undefined; });
if (truthy(({ const Value t266085 = get(b_110293, NM(2360), SITE(173890)); truthy(t266085) ? t266085 : Value(!equal(c2_110292, get(self, NM(2205), SITE(173891)))); }))) {
co_return undefined;
}
if (!truthy(buf2_110297)) {
{
(void)({ const Value t266086 = add(get(self, NM(174), SITE(173892)), Value(20.0)); set(b_110293, NM(1683), t266086, SITE(173893)); t266086; });
co_return undefined;
}
}
if (truthy(({ const Value t266089 = dr_110294; truthy(t266089) ? t266089 : ({ const Value t266087 = get(get(self, NM(4103), SITE(173894)), NM(4065), SITE(173895)); ({ const Value t266088[] = {Value(function(w19143, "", 1, {b_110293}, 2))}; invoke(t266087, NM(73), SITE(173896), t266088, uint32_t(1)); }); }); }))) {
co_return ({ const Value t266090 = self; ({ const Value t266091[] = {b_110293, buf2_110297, ({ const Value t266092 = get(m3_110296, NM(1144), SITE(173897)); truthy(t266092) ? t266092 : listed({Value(0.02), Value((num(get(buf2_110297, NM(4050), SITE(173898))) - 0.02))}); }), dr_110294}; invoke(t266090, NM(62), SITE(173899), t266091, uint32_t(4)); }); });
}
Value s2_110298 = ({ const Value t266093 = c2_110292; invoke(t266093, NM(4046), SITE(173900), nullptr, uint32_t(0)); }); Value g_110299 = ({ const Value t266094 = c2_110292; invoke(t266094, NM(4041), SITE(173901), nullptr, uint32_t(0)); }); const Value t266095 = listOf(get(m3_110296, NM(1144), SITE(173902))); Value i_110300 = element(t266095, 0.0); Value o_110301 = element(t266095, 1.0);
(void)({ const Value t266096 = buf2_110297; set(s2_110298, NM(1781), t266096, SITE(173903)); t266096; });
(void)({ const bool t266097 = true; set(s2_110298, NM(1144), Value(t266097), SITE(173904)); t266097; });
(void)({ const Value t266098 = i_110300; set(s2_110298, NM(4055), t266098, SITE(173905)); t266098; });
(void)({ const Value t266099 = o_110301; set(s2_110298, NM(4056), t266099, SITE(173906)); t266099; });
(void)({ const double t266100 = 0.0; set(get(g_110299, NM(870), SITE(173907)), NM(114), Value(t266100), SITE(173908)); t266100; });
Value end2_110302 = s2_110298;
if (truthy(get(self, NM(1126), SITE(173909)))) {
{
(void)(end2_110302 = ({ const Value t266101 = c2_110292; invoke(t266101, NM(4042), SITE(173910), nullptr, uint32_t(0)); }));
(void)({ const Value t266102 = TX(14430); set(end2_110302, NM(199), t266102, SITE(173911)); t266102; });
(void)({ const double t266103 = 420.0; set(get(end2_110302, NM(4043), SITE(173912)), NM(114), Value(t266103), SITE(173913)); t266103; });
(void)({ const Value t266104 = s2_110298; ({ const Value t266105[] = {end2_110302}; invoke(t266104, NM(4033), SITE(173914), t266105, uint32_t(1)); }); });
}
}
(void)({ const Value t266106 = end2_110302; ({ const Value t266107[] = {g_110299}; invoke(t266106, NM(4033), SITE(173915), t266107, uint32_t(1)); }); });
(void)({ const Value t266108 = g_110299; ({ const Value t266109[] = {get(self, NM(2380), SITE(173916))}; invoke(t266108, NM(4033), SITE(173917), t266109, uint32_t(1)); }); });
(void)({ const Value t266110 = Value(function(w19144, "", 0, {g_110299, s2_110298}, 2)); set(s2_110298, NM(4053), t266110, SITE(173918)); t266110; });
(void)({ const Value t266111 = s2_110298; ({ const Value t266112[] = {Value(0.0), add(i_110300, Value(({ Value t266114 = ({ const Value t266113 = self; invoke(t266113, NM(1383), SITE(173919), nullptr, uint32_t(0)); }); (num(t266114) * (num(o_110301) - num(i_110300))); })))}; invoke(t266111, NM(1139), SITE(173920), t266112, uint32_t(2)); }); });
(void)({ const Value t266115 = s2_110298; set(b_110293, NM(1061), t266115, SITE(173921)); t266115; });
(void)({ const Value t266116 = g_110299; set(b_110293, NM(870), t266116, SITE(173922)); t266116; });
co_return undefined;
}
Value w19141(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19141(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rnd5 161589
double f19154(Box* r4_110351) { 
return (num((r4_110351->v = Value(double(i32((Jimul(num(r4_110351->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 162147
Value w19238(const Call& c) { (void)c;     Value a2_110641 = c[0]; const Value t267103 = listOf(c[1]); Value c2_110642 = element(t267103, 1.0); 
return add(a2_110641, element(c2_110642, 1.0));
}
// function 162458
Value w19310(const Call& c) { (void)c;   const Value d_110817 = c.fn->held_()[0]; const Value ax2_110816 = c.fn->held_()[1];  Value __110818 = c[0]; Value n3_110819 = c[1]; 
return Value((equal(d_110817, Value(2.0)) || (equal(d_110817, Value(1.0)) ? equal(n3_110819, Value((num(lengthOf(ax2_110816, SITE(175154))) - 1.0))) : less(n3_110819, Value(Jmax(1.0, (num(lengthOf(ax2_110816, SITE(175155))) - 1.0))), 0))));
}
// near12 164459
Value w19504(const Call& c) { Globals& G = *now_; (void)c;     Value m3_111966 = c[0]; 
return (less(m3_111966, Value((truthy(call(G.mile_5432, undefined, nullptr, uint32_t(0))) ? 900.0 : 995.0)), 1) ? glue({({ const Value t270625 = ({ const Value t270624[] = {m3_111966}; call(G.far6_5433, undefined, t270624, uint32_t(1)); }); ({ const Value t270626[] = {Value(1.0)}; invoke(t270625, NM(437), SITE(177703), t270626, uint32_t(1)); }); }), TX(67), call(G.LEN_5434, undefined, nullptr, uint32_t(0))}) : (truthy(call(G.mile_5432, undefined, nullptr, uint32_t(0))) ? glue({Value((Jround(((num(m3_111966) * 1.0936) / 10.0)) * 10.0)), TX(14635)}) : glue({Value((Jround((num(m3_111966) / 10.0)) * 10.0)), TX(1964)})));
}
// slows 164954
Value w19535(const Call& c) { (void)c;     Value q2_112094 = c[0]; 
for (Walk t270880(get(q2_112094, NM(100), SITE(177959))); t270880.next();) { Value b_112095 = t270880.now();
(void)({ const double t270881 = 0.0; set(b_112095, NM(296), Value(t270881), SITE(177960)); t270881; });
}
(void)({ const double t270882 = 0.0; set(q2_112094, NM(203), Value(t270882), SITE(177961)); t270882; });
return Value(function(w19536, "", 2, {q2_112094}, 2));
}
// hit 166412
Value w19649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_112661 = c[0]; 
double r4_112662 = (std::fabs(num(a2_112661)) / G.TOP12_5529); Value most2_112663 = ({ const Value t272884[] = {Value(r4_112662), ({ const Value t272885[] = {get(self, NM(493), SITE(179917)), get(self, NM(129), SITE(179918))}; call(G.hypot7_5523, undefined, t272885, uint32_t(2)); })}; call(G.max12_5521, undefined, t272884, uint32_t(2)); });
(void)({ const Value t272886 = self; const Value t272888 = get(t272886, NM(129), SITE(179919)); const Value t272889 = add(t272888, Value((Jsign(num(a2_112661)) * r4_112662))); set(t272886, NM(129), t272889, SITE(179920)); t272889; });
if (less(({ const Value t272890[] = {get(self, NM(493), SITE(179921)), get(self, NM(129), SITE(179922))}; call(G.hypot7_5523, undefined, t272890, uint32_t(2)); }), most2_112663, 1)) {
(void)({ const double t272896 = ({ double t272895 = Jsign(num(get(self, NM(129), SITE(179923)))); (t272895 * num(({ const Value t272891[] = {({ const Value t272892[] = {Value(0.0), Value(({ double t272894 = (num(most2_112663) * num(most2_112663)); (t272894 - ({ Value t272893 = get(self, NM(493), SITE(179924)); (num(t272893) * num(get(self, NM(493), SITE(179925)))); })); }))}; call(G.max12_5521, undefined, t272892, uint32_t(2)); })}; call(G.sqrt5_5517, undefined, t272891, uint32_t(1)); }))); }); set(self, NM(129), Value(t272896), SITE(179926)); t272896; });
}
return undefined;
}
// draw5 167758
Value f19779(Value P15_113252, Value X_113253, Value Y_113254, Value x_113094, Value soft9_113119) { 
(void)({ const Value t275396 = x_113094; invoke(t275396, NM(35), SITE(182974), nullptr, uint32_t(0)); });
(void)({ const Value t275397 = soft9_113119; set(x_113094, NM(289), t275397, SITE(182975)); t275397; });
(void)({ const double t275398 = 1.2; set(x_113094, NM(290), Value(t275398), SITE(182976)); t275398; });
(void)({ const Value t275399 = TX(225); set(x_113094, NM(303), t275399, SITE(182977)); t275399; });
(void)({ const Value t275400 = x_113094; invoke(t275400, NM(119), SITE(182978), nullptr, uint32_t(0)); });
(void)({ const Value t275401 = P15_113252; ({ const Value t275402[] = {Value(function(w19780, "", 2, {x_113094, X_113253, Y_113254}, 2))}; invoke(t275401, NM(21), SITE(182979), t275402, uint32_t(1)); }); });
(void)({ const Value t275403 = x_113094; invoke(t275403, NM(291), SITE(182980), nullptr, uint32_t(0)); });
(void)({ const Value t275404 = x_113094; invoke(t275404, NM(40), SITE(182981), nullptr, uint32_t(0)); });
return undefined;
}
// set 168095
static Sleeper g19818(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on14_113380 = c[0]; 
if (!truthy(on14_113380)) {
{
(void)({ const bool t275563 = false; set(self, NM(220), Value(t275563), SITE(183093)); t275563; });
(void)({ const Value t275564 = TX(2); set(self, NM(777), t275564, SITE(183094)); t275564; });
(void)({ Value t275566; t275566 = ({ const Value t275567 = global(NM(421), SITE(183095)); const Value t275568 = get(t275567, NM(4249), SITE(183096)); if (t275568.none()) goto L275565; ({ const Value t275569[] = {Value(false)}; call(t275568, t275567, t275569, uint32_t(1)); }); }); L275565: t275566; });
(void)({ const Value t275570[] = {TX(14765), get(self, NM(2183), SITE(183098))}; call(global(NM(4250), SITE(183097)), undefined, t275570, uint32_t(2)); });
(void)({ const Value t275571[] = {TX(14766), get(self, NM(2593), SITE(183100))}; call(global(NM(4250), SITE(183099)), undefined, t275571, uint32_t(2)); });
co_return ({ const Value t275572 = self; invoke(t275572, NM(2649), SITE(183101), nullptr, uint32_t(0)); });
}
}
Value D11_113381 = get(global(NM(421), SITE(183102)), NM(4251), SITE(183103));
if (!truthy(D11_113381)) {
co_return ({ const Value t275573 = TX(305); set(self, NM(777), t275573, SITE(183104)); t275573; });
}
if (truthy(get(D11_113381, NM(4252), SITE(183105)))) {
{
{ bool t275576 = false; Value t275575; try {
if (!equal((co_await Wait{({ const Value t275577 = D11_113381; invoke(t275577, NM(4252), SITE(183106), nullptr, uint32_t(0)); })}), TX(14767))) {
co_return ({ const Value t275578 = TX(3058); set(self, NM(777), t275578, SITE(183107)); t275578; });
}
}
 catch (Thrown& t275574) { t275576 = true; t275575 = t275574.v; } if (t275576) { 
co_return ({ const Value t275579 = TX(499); set(self, NM(777), t275579, SITE(183108)); t275579; });
} }
}
}
if (!truthy(get(self, NM(220), SITE(183109)))) {
{
(void)({ const bool t275580 = true; set(self, NM(220), Value(t275580), SITE(183110)); t275580; });
(void)({ const Value t275581 = self; invoke(t275581, NM(2649), SITE(183111), nullptr, uint32_t(0)); });
(void)({ Value t275583; t275583 = ({ const Value t275584 = global(NM(421), SITE(183112)); const Value t275585 = get(t275584, NM(4249), SITE(183113)); if (t275585.none()) goto L275582; ({ const Value t275586[] = {Value(true)}; call(t275585, t275584, t275586, uint32_t(1)); }); }); L275582: t275583; });
(void)({ const Value t275587[] = {TX(14765), get(self, NM(2183), SITE(183115))}; call(global(NM(2561), SITE(183114)), undefined, t275587, uint32_t(2)); });
(void)({ const Value t275588[] = {TX(14766), get(self, NM(2593), SITE(183117))}; call(global(NM(2561), SITE(183116)), undefined, t275588, uint32_t(2)); });
(void)({ const Value t275589 = TX(2612); set(self, NM(777), t275589, SITE(183118)); t275589; });
(void)(co_await Wait{({ const Value t275590[] = {Value(function(w19819, "", 1, {}, 2))}; construct(global(NM(3239), SITE(183119)), t275590, uint32_t(1)); })});
if ((equal(get(self, NM(58), SITE(183120)), null) && !truthy(get(self, NM(174), SITE(183121))))) {
(void)({ const Value t275591 = TX(305); set(self, NM(777), t275591, SITE(183122)); t275591; });
}
}
}
co_return get(self, NM(777), SITE(183123));
}
Value w19818(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19818(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 168226
Value w19826(const Call& c) { (void)c;     Value q2_113424 = c[0]; 
return get(q2_113424, NM(296), SITE(183212));
}
// tint 168318
Value w19832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113480 = c[0]; Value y_113481 = c[1]; Value out10_113482 = c[2]; 
double k_113483 = ({ Value t275778 = get(c2_113480, NM(140), SITE(183266)); (num(t275778) / num(get(self, NM(542), SITE(183267)))); }); double m3_113484 = ({ Value t275779 = get(c2_113480, NM(296), SITE(183268)); (num(t275779) / num(get(self, NM(789), SITE(183269)))); }); Value S44_113485 = get(c2_113480, NM(1203), SITE(183270)); Value px3_113486 = get(c2_113480, NM(185), SITE(183271)); double W9_113487 = (std::ceil((num(get(self, NM(4), SITE(183272))) * k_113483)) - 1.0); double L5_113488 = (std::ceil((num(get(self, NM(140), SITE(183273))) * m3_113484)) - 1.0);
if (((k_113483 == 1.0) && (m3_113484 == 1.0))) {
{
{ double x_113493 = 0.0;
for (; ({ double t275781 = x_113493; less(Value(t275781), get(self, NM(4), SITE(183274)), 0); }); (x_113493 = (x_113493 + 1.0))) {
(void)({ double t275784 = x_113493; ({ const double t275783 = (num(element(px3_113486, ({ double t275782 = (num(y_113481) * num(S44_113485)); (t275782 + x_113493); }))) * 16.0); put(out10_113482, Value(t275784), Value(t275783)); t275783; }); });
} }
return undefined;
}
}
double Y_113489 = double(i32((num(y_113481) * m3_113484)) | i32(0.0)); double Y2_113490 = ((m3_113484 == 1.0) ? Y_113489 : Jmax(0.0, Jmin(L5_113488, (truthy(double(i32(num(y_113481)) & i32(1.0))) ? (Y_113489 + 1.0) : (Y_113489 - 1.0))))); double a2_113491 = (Y_113489 * num(S44_113485)); double b_113492 = (Y2_113490 * num(S44_113485));
{ double x_113494 = 0.0;
for (; ({ double t275786 = x_113494; less(Value(t275786), get(self, NM(4), SITE(183275)), 0); }); (x_113494 = (x_113494 + 1.0))) {
{
double X_113495 = double(i32((x_113494 * k_113483)) | i32(0.0)); double X2_113496 = ((k_113483 == 1.0) ? X_113495 : Jmax(0.0, Jmin(W9_113487, (truthy(double(i32(x_113494) & i32(1.0))) ? (X_113495 + 1.0) : (X_113495 - 1.0)))));
(void)({ double t275791 = x_113494; ({ const Value t275790 = ({ double t275789 = ({ double t275788 = ({ double t275787 = (9.0 * num(element(px3_113486, (a2_113491 + X_113495)))); (t275787 + (3.0 * num(element(px3_113486, (a2_113491 + X2_113496))))); }); (t275788 + (3.0 * num(element(px3_113486, (b_113492 + X_113495))))); }); add(Value(t275789), element(px3_113486, (b_113492 + X2_113496))); }); put(out10_113482, Value(t275791), t275790); t275790; }); });
}
} }
return undefined;
}
// layout 168988
Value w19906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_113790 = ({ const Value t276572 = get(self, NM(80), SITE(183969)); truthy(t276572) ? t276572 : TX(2); });
return ({ const Value t276578 = ({ Value t276573 = G.NAMES11_5582; element(t276573, get(self, NM(659), SITE(183970))); }); truthy(t276578) ? t276578 : (truthy(({ const Value t276576 = regex(TX(14896), "i"); ({ const Value t276577[] = {id_113790}; invoke(t276576, NM(72), SITE(183975), t276577, uint32_t(1)); }); })) ? get(G.NAMES11_5582, NM(4270), SITE(183971)) : (truthy(({ const Value t276574 = regex(TX(14895), "i"); ({ const Value t276575[] = {id_113790}; invoke(t276574, NM(72), SITE(183974), t276575, uint32_t(1)); }); })) ? get(G.NAMES11_5582, NM(4271), SITE(183972)) : get(G.NAMES11_5582, NM(4270), SITE(183973)))); });
}
// yes 168993
Value w19907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t276580 = ({ const Value t276579 = self; invoke(t276579, NM(4272), SITE(183976), nullptr, uint32_t(0)); }); equal(t276580, get(G.NAMES11_5582, NM(4270), SITE(183977))); }) ? 1.0 : 0.0));
}
// learn 169038
Value w19915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_113814 = c[0]; Value held6_113815 = c[1]; 
(void)({ const Value t276641 = done2_113814; set(self, NM(1069), t276641, SITE(184019)); t276641; });
(void)({ const Value t276643 = ({ const Value t276642 = null; set(self, NM(2254), t276642, SITE(184020)); t276642; }); set(self, NM(481), t276643, SITE(184021)); t276643; });
(void)({ const Value t276644 = held6_113815; set(self, NM(1154), t276644, SITE(184022)); t276644; });
return undefined;
}
// courseIn 172230
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value id_114612 = c[0]; 
return ({ const Value t278642 = G.COURSES_5282; ({ const Value t278643[] = {Value(function(w20329, "", 1, {id_114612}, 2))}; invoke(t278642, NM(208), SITE(186367), t278643, uint32_t(1)); }); });
}
// function 173217
Value w20482(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114898 = c[0]; 
return ({ const bool t279139 = equal(get(q2_114898, NM(152), SITE(186684)), TX(772)); t279139 ? Value(t279139) : ({ const Value t279137 = G.TWOSEATS_5870; ({ const Value t279138[] = {get(q2_114898, NM(495), SITE(186685))}; invoke(t279137, NM(443), SITE(186686), t279138, uint32_t(1)); }); }); });
}
// function 173217
Value w20487(const Call& c) { (void)c;     Value q2_114903 = c[0]; 
return Value(equal(get(q2_114903, NM(152), SITE(186693)), TX(766)));
}
// function 173612
Value w20615(const Call& c) { (void)c;   const Value l_115048 = c.fn->held_()[0];  Value x_115054 = c[0]; 
return Value(!equal(x_115054, l_115048));
}
// order 173630
Value w20619(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115063 = c[0]; Value i_115064 = c[1]; Value v_115065 = c[2]; 
(void)({ const Value t279506[] = {s2_115063}; call(G.free2_5895, undefined, t279506, uint32_t(1)); });
(void)(i_115064 = Value(num(i_115064)));
(void)({ const Value t279507[] = {({ const Value t279512 = ({ const Value t279508[] = {i_115064}; call(G.forNew_5800, undefined, t279508, uint32_t(1)); }); !truthy(t279512) ? t279512 : Value(({ Value t279511 = get(({ Value t279509 = G.CARS6_5718; element(t279509, i_115064); }), NM(2163), SITE(186990)); less(t279511, ({ const Value t279510[] = {s2_115063}; call(G.tier_5877, undefined, t279510, uint32_t(1)); }), 2); })); }), TX(16031)}; call(G.need2_5894, undefined, t279507, uint32_t(2)); });
(void)({ const Value t279513[] = {Value(less(lengthOf(get(s2_115063, NM(1508), SITE(186991)), SITE(186992)), Value(4.0), 0)), TX(16013)}; call(G.need2_5894, undefined, t279513, uint32_t(2)); });
(void)({ const Value t279514[] = {element(({ Value t279515 = G.PAINTS_371; element(t279515, i_115064); }), v_115065), TX(16032)}; call(G.need2_5894, undefined, t279514, uint32_t(2)); });
Value p_115066 = ({ const Value t279516[] = {s2_115063, i_115064}; call(G.newPrice_5799, undefined, t279516, uint32_t(2)); });
(void)({ const Value t279517[] = {s2_115063, p_115066}; call(G.cash_5897, undefined, t279517, uint32_t(2)); });
(void)f5763(s2_115063, Value((-num(p_115066))), TX(3572));
Value car3_115067 = f5765(s2_115063, i_115064, Value(0.0));
(void)({ const Value t279518 = global(NM(50), SITE(186993)); ({ const Value t279519[] = {car3_115067, made(SHAPE(2826), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_115066, Value(num(v_115065)), add(({ const Value t279520[] = {s2_115063}; call(G.stamp2_5821, undefined, t279520, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(910), {get(({ Value t279521 = G.CARS6_5718; element(t279521, i_115064); }), NM(484), SITE(186994)), Value(98.0)}), glue({TX(16033), ({ const Value t279522[] = {i_115064}; call(G.carName_5724, undefined, t279522, uint32_t(1)); }), TX(2834), ({ const Value t279524 = get(element(({ Value t279523 = G.PAINTS_371; element(t279523, i_115064); }), v_115065), NM(126), SITE(186995)); invoke(t279524, NM(2193), SITE(186996), nullptr, uint32_t(0)); }), TX(16034), ({ const Value t279525[] = {i_115064, TX(3533), TX(3534)}; call(G.by2_5735, undefined, t279525, uint32_t(3)); }), TX(16035)})})}; invoke(t279518, NM(55), SITE(186997), t279519, uint32_t(2)); }); });
(void)({ const Value t279526 = get(s2_115063, NM(1508), SITE(186998)); ({ const Value t279527[] = {car3_115067}; invoke(t279526, NM(2), SITE(186999), t279527, uint32_t(1)); }); });
(void)({ Value t279530 = get(s2_115063, NM(2143), SITE(187002)); ({ const Value t279529 = add(({ const Value t279528 = get(get(s2_115063, NM(2143), SITE(187000)), NM(2349), SITE(187001)); truthy(t279528) ? t279528 : Value(0.0); }), Value(1.0)); set(t279530, NM(2349), t279529, SITE(187003)); t279529; }); });
(void)({ const Value t279531[] = {s2_115063, glue({TX(16036), ({ const Value t279532[] = {i_115064}; call(G.carName_5724, undefined, t279532, uint32_t(1)); }), TX(3787), ({ const Value t279534 = get(element(({ Value t279533 = G.PAINTS_371; element(t279533, i_115064); }), v_115065), NM(126), SITE(187004)); invoke(t279534, NM(2193), SITE(187005), nullptr, uint32_t(0)); }), TX(3038), ({ const Value t279535[] = {p_115066}; call(G.money_5707, undefined, t279535, uint32_t(1)); }), TX(16037)})}; call(G.note_5784, undefined, t279531, uint32_t(2)); });
return undefined;
}
// nosponsor 173964
Value w20653(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115191 = c[0]; 
(void)({ const Value t280050[] = {s2_115191}; call(G.free2_5895, undefined, t280050, uint32_t(1)); });
(void)({ const Value t280051 = Value(array()); set(s2_115191, NM(2144), t280051, SITE(187349)); t280051; });
return undefined;
}
// event 175517
Value w20796(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115493 = c[0]; Value key7_115494 = c[1]; 
Value q2_115495 = f5860(s2_115493, key7_115494);
if (!truthy(q2_115495)) {
return ({ const Value t281001 = G.V4_5972; ({ const Value t281002[] = {s2_115493}; invoke(t281001, NM(2121), SITE(188256), t281002, uint32_t(1)); }); });
}
Value refs_115496 = ({ const Value t281003[] = {s2_115493}; call(G.refsOf_5959, undefined, t281003, uint32_t(1)); }); Value g_115497 = Value(array());
if (truthy(get(q2_115495, NM(1119), SITE(188257)))) {
(void)({ const Value t281004 = g_115497; ({ const Value t281005[] = {made(SHAPE(2847), {get(q2_115495, NM(1119), SITE(188258)), TX(2), listed({({ const Value t281006[] = {glue({TX(16315), ({ const Value t281007[] = {get(q2_115495, NM(1119), SITE(188259))}; call(G.carName_5724, undefined, t281007, uint32_t(1)); })}), listed({TX(16316), key7_115494, TX(3636)}), made(SHAPE(2848), {TX(16317), Value(true)})}; call(G.ch_5964, undefined, t281006, uint32_t(3)); })})})}; invoke(t281004, NM(2), SITE(188260), t281005, uint32_t(1)); }); });
}
if (truthy(get(q2_115495, NM(127), SITE(188261)))) {
{
Value r4_115498 = ({ Value t281008 = G.RIVALS_5771; element(t281008, get(get(q2_115495, NM(127), SITE(188262)), NM(1913), SITE(188263))); }); Value m3_115499 = ({ Value t281009 = get(s2_115493, NM(2166), SITE(188264)); element(t281009, get(get(q2_115495, NM(127), SITE(188265)), NM(1913), SITE(188266))); }); double k_115500 = num(element(({ const Value t281010 = key7_115494; ({ const Value t281011[] = {TX(115)}; invoke(t281010, NM(20), SITE(188267), t281011, uint32_t(1)); }); }), 1.0));
(void)({ const Value t281012 = g_115497; ({ const Value t281013[] = {made(SHAPE(2849), {get(r4_115498, NM(126), SITE(188268)), glue({get(r4_115498, NM(126), SITE(188269)), TX(2834), ({ const Value t281014[] = {get(r4_115498, NM(495), SITE(188270))}; call(G.carName_5724, undefined, t281014, uint32_t(1)); })}), glue({get(r4_115498, NM(49), SITE(188271)), TX(16318), ({ const Value t281015[] = {r4_115498}; call(G.his_5780, undefined, t281015, uint32_t(1)); }), TX(67), ({ const Value t281016[] = {get(r4_115498, NM(495), SITE(188272))}; call(G.ride5_5733, undefined, t281016, uint32_t(1)); }), TX(16173), ({ const Value t281017[] = {get(get(q2_115495, NM(127), SITE(188273)), NM(2323), SITE(188274))}; call(G.sec5_5709, undefined, t281017, uint32_t(1)); }), TX(16319), (truthy(get(m3_115499, NM(446), SITE(188284))) ? glue({TX(16320), ({ const Value t281018[] = {(({ Value t281024 = get(m3_115499, NM(446), SITE(188281)); less(t281024, Value((num(element(get(({ Value t281023 = G.T5_5723; element(t281023, get(r4_115498, NM(495), SITE(188282))); }), NM(2021), SITE(188283)), 0.0)) * 1.3)), 1); }) ? Value(({ double t281022 = ({ Value t281020 = get(m3_115499, NM(446), SITE(188275)); (num(t281020) * num(element(get(({ Value t281019 = G.T5_5723; element(t281019, get(r4_115498, NM(495), SITE(188276))); }), NM(2021), SITE(188277)), 0.0))); }); (t281022 / num(element(get(({ Value t281021 = G.T5_5723; element(t281021, get(r4_115498, NM(495), SITE(188278))); }), NM(2021), SITE(188279)), 2.0))); })) : get(m3_115499, NM(446), SITE(188280)))}; call(G.sec5_5709, undefined, t281018, uint32_t(1)); }), TX(2883)}) : TX(2)), TX(67), (truthy(({ Value t281025 = get(m3_115499, NM(4), SITE(188288)); add(t281025, get(m3_115499, NM(117), SITE(188289))); })) ? glue({TX(14364), get(m3_115499, NM(117), SITE(188285)), TX(2834), (equal(get(r4_115498, NM(4311), SITE(188286)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_115499, NM(4), SITE(188287)), TX(2883)}) : TX(16321)), (truthy(get(m3_115499, NM(2285), SITE(188293))) ? add(({ Value t281031 = add(add(TX(67), ({ const Value t281026[] = {({ const Value t281027[] = {r4_115498}; call(G.he_5779, undefined, t281027, uint32_t(1)); })}; call(G.cap3_5781, undefined, t281026, uint32_t(1)); })), TX(16322)); add(t281031, ({ const Value t281028[] = {Value(({ Value t281030 = element(get(({ Value t281029 = G.T5_5723; element(t281029, get(r4_115498, NM(495), SITE(188290))); }), NM(2021), SITE(188291)), 0.0); (num(t281030) * num(get(r4_115498, NM(442), SITE(188292)))); }))}; call(G.sec5_5709, undefined, t281028, uint32_t(1)); })); }), TX(2883)) : TX(2)), (truthy(get(get(q2_115495, NM(127), SITE(188296)), NM(1283), SITE(188297))) ? add(add(TX(16323), get(get(q2_115495, NM(127), SITE(188294)), NM(1283), SITE(188295))), TX(16324)) : TX(2))}), get(r4_115498, NM(495), SITE(188298)), ({ Arr* t281032 = array(3); t281032->push(({ const Value t281033[] = {TX(16325), listed({TX(14830), Value(k_115500), TX(3026)}), made(SHAPE(858), {TX(16326), (less(get(get(q2_115495, NM(127), SITE(188299)), NM(2178), SITE(188300)), Value(2.0), 3) ? TX(16327) : TX(2))})}; call(G.ch_5964, undefined, t281033, uint32_t(3)); })); spread(t281032, (truthy(get(get(q2_115495, NM(127), SITE(188306)), NM(1027), SITE(188307))) ? Value(array()) : listed({({ const Value t281034[] = {TX(16328), listed({TX(14830), Value(k_115500), TX(16329)}), made(SHAPE(943), {(less(get(get(q2_115495, NM(127), SITE(188304)), NM(2178), SITE(188305)), Value(2.0), 3) ? TX(16327) : (({ double t281035 = (num(get(get(q2_115495, NM(127), SITE(188301)), NM(2304), SITE(188302))) * 2.0); less(Value(t281035), get(m3_115499, NM(2233), SITE(188303)), 1); }) ? TX(16196) : TX(2)))})}; call(G.ch_5964, undefined, t281034, uint32_t(3)); })}))); t281032->push(({ const Value t281036[] = {TX(16330), listed({TX(3058), Value(k_115500)})}; call(G.ch_5964, undefined, t281036, uint32_t(2)); })); Value{t281032}; })})}; invoke(t281012, NM(2), SITE(188308), t281013, uint32_t(1)); }); });
}
}
for (Walk t281037((truthy(get(q2_115495, NM(1119), SITE(188309))) ? Value(array()) : refs_115496)); t281037.next();) { Value ref_115501 = t281037.now();
{
Value m3_115502 = f5868(s2_115493, key7_115494, ref_115501);
if (truthy(({ const bool t281040 = !truthy(get(m3_115502, NM(1137), SITE(188310))); t281040 ? Value(t281040) : ({ const Value t281038 = regex(TX(16331), ""); ({ const Value t281039[] = {get(m3_115502, NM(442), SITE(188311))}; invoke(t281038, NM(72), SITE(188312), t281039, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_115503 = get(m3_115502, NM(1137), SITE(188313)); bool own__115504 = (!truthy(get(c2_115503, NM(2167), SITE(188314))) && !truthy(get(m3_115502, NM(2008), SITE(188315)))); Value txt_115505 = glue({(truthy(get(m3_115502, NM(2008), SITE(188321))) ? glue({get(({ Value t281041 = G.RIVALS_5771; element(t281041, get(get(m3_115502, NM(2008), SITE(188316)), NM(1913), SITE(188317))); }), NM(126), SITE(188318)), TX(16332), ({ const Value t281042[] = {get(get(m3_115502, NM(2008), SITE(188319)), NM(2271), SITE(188320))}; call(G.money_5707, undefined, t281042, uint32_t(1)); }), TX(16333)}) : TX(2)), (equal(get(q2_115495, NM(83), SITE(188323)), TX(3551)) ? ({ const Value t281043[] = {s2_115493, c2_115503, get(q2_115495, NM(1450), SITE(188322))}; call(G.hopeOf_5957, undefined, t281043, uint32_t(3)); }) : TX(2)), TX(16334), ({ const Value t281044[] = {({ const Value t281045[] = {c2_115503, get(q2_115495, NM(1450), SITE(188324)), get(q2_115495, NM(640), SITE(188325))}; call(G.expected_5815, undefined, t281045, uint32_t(3)); })}; call(G.sec5_5709, undefined, t281044, uint32_t(1)); }), TX(2837), ({ Value t281047 = made(SHAPE(2850), {TX(2), TX(16335), TX(16336), TX(16337)}); element(t281047, ({ const Value t281046[] = {c2_115503, get(q2_115495, NM(1450), SITE(188326)), get(q2_115495, NM(640), SITE(188327))}; call(G.basis_5817, undefined, t281046, uint32_t(3)); })); }), TX(16338), ({ const Value t281048[] = {get(c2_115503, NM(2000), SITE(188328))}; call(G.cond_5963, undefined, t281048, uint32_t(1)); }), TX(2834), ({ const Value t281050 = ({ const Value t281049[] = {get(c2_115503, NM(495), SITE(188329)), get(get(c2_115503, NM(1844), SITE(188330)), NM(83), SITE(188331))}; call(G.tyreName_5738, undefined, t281049, uint32_t(2)); }); invoke(t281050, NM(2193), SITE(188332), nullptr, uint32_t(0)); }), TX(16339), Value(Jround(num(get(get(c2_115503, NM(1844), SITE(188333)), NM(12), SITE(188334))))), TX(16340), (truthy(({ const Value t281052 = get(q2_115495, NM(127), SITE(188339)); !truthy(t281052) ? t281052 : get(get(q2_115495, NM(127), SITE(188340)), NM(1139), SITE(188341)); })) ? glue({TX(67), (less(get(get(q2_115495, NM(127), SITE(188335)), NM(1139), SITE(188336)), Value(0.0), 1) ? TX(16341) : TX(16342)), TX(67), ({ const Value t281051[] = {Value(std::fabs(num(get(get(q2_115495, NM(127), SITE(188337)), NM(1139), SITE(188338)))))}; call(G.sec5_5709, undefined, t281051, uint32_t(1)); }), TX(2939)}) : TX(2))}); Value ch__115506 = Value(array());
Value fee_115507 = (truthy(get(m3_115502, NM(2008), SITE(188343))) ? Value(0.0) : get(m3_115502, NM(2330), SITE(188342))); Value r4_115508 = Value(toStr(ref_115501));
if (!truthy(get(m3_115502, NM(2331), SITE(188344)))) {
(void)({ const Value t281053 = ch__115506; ({ const Value t281054[] = {({ const Value t281055[] = {(truthy(({ const bool t281056 = equal(get(q2_115495, NM(576), SITE(188345)), TX(3236)); !t281056 ? Value(t281056) : get(q2_115495, NM(127), SITE(188346)); })) ? TX(16343) : TX(3328)), listed({TX(16316), key7_115494, r4_115508}), made(SHAPE(2851), {fee_115507, get(m3_115502, NM(442), SITE(188347)), Value((equal(get(q2_115495, NM(576), SITE(188348)), TX(3236)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_115495, NM(127), SITE(188354))) ? (truthy(get(get(q2_115495, NM(127), SITE(188351)), NM(1027), SITE(188352))) ? TX(16344) : glue({TX(16345), ({ const Value t281057[] = {get(get(q2_115495, NM(127), SITE(188349)), NM(2304), SITE(188350))}; call(G.money_5707, undefined, t281057, uint32_t(1)); }), TX(2883)})) : ({ const Value t281058[] = {get(m3_115502, NM(798), SITE(188353))}; call(G.partsText_5928, undefined, t281058, uint32_t(1)); }))})}; call(G.ch_5964, undefined, t281055, uint32_t(3)); })}; invoke(t281053, NM(2), SITE(188355), t281054, uint32_t(1)); }); });
}
if ((((own__115504 && !truthy(get(q2_115495, NM(127), SITE(188356)))) && !equal(get(q2_115495, NM(83), SITE(188357)), TX(3553))) && !truthy(({ const Value t281059 = regex(TX(16346), ""); ({ const Value t281060[] = {get(m3_115502, NM(442), SITE(188358))}; invoke(t281059, NM(72), SITE(188359), t281060, uint32_t(1)); }); })))) {
(void)({ const Value t281061 = ch__115506; ({ const Value t281062[] = {({ const Value t281063[] = {TX(16347), listed({TX(16316), key7_115494, r4_115508, Value(1.0)}), made(SHAPE(2852), {add(fee_115507, ({ const Value t281064[] = {s2_115493, c2_115503}; call(G.premiumOf_5919, undefined, t281064, uint32_t(2)); })), get(m3_115502, NM(2331), SITE(188360)), ({ const Value t281067 = get(m3_115502, NM(442), SITE(188361)); truthy(t281067) ? t281067 : (({ Value t281066 = get(s2_115493, NM(2273), SITE(188362)); less(t281066, ({ const Value t281065[] = {s2_115493}; call(G.stamp2_5821, undefined, t281065, uint32_t(1)); }), 1); }) ? TX(3634) : TX(2)); }), glue({({ const Value t281068[] = {({ Arr* t281069 = array(2); spread(t281069, get(m3_115502, NM(798), SITE(188363))); t281069->push(listed({TX(16348), ({ const Value t281070[] = {s2_115493, c2_115503}; call(G.premiumOf_5919, undefined, t281070, uint32_t(2)); })})); Value{t281069}; })}; call(G.partsText_5928, undefined, t281068, uint32_t(1)); }), TX(3038), (truthy(get(m3_115502, NM(2331), SITE(188364))) ? TX(16349) : TX(2)), TX(16350), ({ const Value t281071[] = {({ const Value t281072[] = {s2_115493, c2_115503}; call(G.riskOf_5920, undefined, t281072, uint32_t(2)); })}; call(G.money_5707, undefined, t281071, uint32_t(1)); }), TX(16351)})})}; call(G.ch_5964, undefined, t281063, uint32_t(3)); })}; invoke(t281061, NM(2), SITE(188365), t281062, uint32_t(1)); }); });
}
for (Walk t281073((truthy(({ const Value t281074 = regex(TX(3968), ""); ({ const Value t281075[] = {get(m3_115502, NM(442), SITE(188367))}; invoke(t281074, NM(72), SITE(188368), t281075, uint32_t(1)); }); })) ? get(m3_115502, NM(2108), SITE(188366)) : Value(array()))); t281073.next();) { Value k_115509 = t281073.now();
(void)({ const Value t281076 = ch__115506; ({ const Value t281077[] = {({ const Value t281078[] = {get(element(G.GEAR_5823, k_115509), NM(91), SITE(188369)), listed({TX(2784), k_115509, get(c2_115503, NM(80), SITE(188370))}), made(SHAPE(2853), {get(element(G.GEAR_5823, k_115509), NM(743), SITE(188371)), ({ const Value t281079 = get(element(G.GEAR_5823, k_115509), NM(2173), SITE(188372)); truthy(t281079) ? t281079 : Value(0.0); }), glue({TX(16352), get(element(G.GEAR_5823, k_115509), NM(2292), SITE(188373)), TX(2883)})})}; call(G.ch_5964, undefined, t281078, uint32_t(3)); })}; invoke(t281076, NM(2), SITE(188374), t281077, uint32_t(1)); }); });
}
(void)({ const Value t281080 = g_115497; ({ const Value t281081[] = {made(SHAPE(2854), {get(c2_115503, NM(495), SITE(188375)), ({ const Value t281082[] = {c2_115503}; call(G.coatOf2_5797, undefined, t281082, uint32_t(1)); }), get(c2_115503, NM(80), SITE(188376)), (truthy(get(m3_115502, NM(442), SITE(188378))) ? Value((-1.0)) : (truthy(get(m3_115502, NM(2008), SITE(188377))) ? Value(0.0) : ({ const Value t281083[] = {c2_115503, q2_115495}; call(G.suits3_5958, undefined, t281083, uint32_t(2)); }))), (truthy(get(m3_115502, NM(2008), SITE(188386))) ? glue({get(({ Value t281084 = G.RIVALS_5771; element(t281084, get(get(m3_115502, NM(2008), SITE(188379)), NM(1913), SITE(188380))); }), NM(126), SITE(188381)), TX(3409), ({ const Value t281085[] = {get(c2_115503, NM(495), SITE(188382))}; call(G.carName_5724, undefined, t281085, uint32_t(1)); })}) : (truthy(get(c2_115503, NM(2167), SITE(188385))) ? glue({({ const Value t281086[] = {get(c2_115503, NM(495), SITE(188383))}; call(G.carName_5724, undefined, t281086, uint32_t(1)); }), TX(16353)}) : ({ const Value t281087[] = {get(c2_115503, NM(495), SITE(188384))}; call(G.ours2_5727, undefined, t281087, uint32_t(1)); }))), add(txt_115505, (truthy(({ const Value t281088[] = {s2_115493, q2_115495, c2_115503}; call(G.isThere_5926, undefined, t281088, uint32_t(3)); })) ? TX(16354) : TX(2))), ch__115506})}; invoke(t281080, NM(2), SITE(188387), t281081, uint32_t(1)); }); });
}
}
(void)({ const Value t281089 = g_115497; ({ const Value t281090[] = {Value(function(w20797, "", 2, {}, 2))}; invoke(t281089, NM(78), SITE(188388), t281090, uint32_t(1)); }); });
if (truthy(get(q2_115495, NM(1571), SITE(188389)))) {
{
for (Walk t281091(get(s2_115493, NM(1508), SITE(188390))); t281091.next();) { Value c2_115512 = t281091.now();
if (truthy(({ const Value t281096 = ({ const Value t281094 = ({ const Value t281092[] = {get(c2_115512, NM(495), SITE(188391))}; call(G.roadable_5794, undefined, t281092, uint32_t(1)); }); !truthy(t281094) ? t281094 : ({ const Value t281093[] = {s2_115493, c2_115512}; call(G.ready6_5819, undefined, t281093, uint32_t(2)); }); }); !truthy(t281096) ? t281096 : Value(!truthy(({ const Value t281095[] = {s2_115493, q2_115495, c2_115512}; call(G.isThere_5926, undefined, t281095, uint32_t(3)); }))); }))) {
(void)({ Value t281098; t281098 = ({ const Value t281102 = ({ const Value t281101 = ({ const Value t281099 = g_115497; ({ const Value t281100[] = {Value(function(w20798, "", 1, {c2_115512}, 2))}; invoke(t281099, NM(208), SITE(188392), t281100, uint32_t(1)); }); }); if (t281101.none()) goto L281097; get(t281101, NM(2168), SITE(188393)); }); ({ const Value t281103[] = {made(SHAPE(2855), {TX(16355), get(c2_115512, NM(80), SITE(188394)), get(q2_115495, NM(1571), SITE(188395)), Value(1.0), glue({({ const Value t281104[] = {Value((num(get(q2_115495, NM(1620), SITE(188396))) * 2.0))}; call(G.kms_5962, undefined, t281104, uint32_t(1)); }), TX(16356), ({ const Value t281105[] = {({ const Value t281106[] = {s2_115493, c2_115512, Value((num(get(q2_115495, NM(1620), SITE(188397))) * 2.0)), get(q2_115495, NM(1571), SITE(188398))}; call(G.fuelBill_5861, undefined, t281106, uint32_t(4)); })}; call(G.money_5707, undefined, t281105, uint32_t(1)); }), TX(16357), ({ const Value t281107[] = {Value(6.0)}; call(G.kms_5962, undefined, t281107, uint32_t(1)); }), TX(16358)}), (truthy(get(s2_115493, NM(2173), SITE(188399))) ? TX(2) : TX(3199))})}; invoke(t281102, NM(2), SITE(188400), t281103, uint32_t(1)); }); }); L281097: t281098; });
}
}
}
}
if ((!truthy(lengthOf(g_115497, SITE(188401))) || (!truthy(lengthOf(refs_115496, SITE(188402))) && !truthy(get(q2_115495, NM(1119), SITE(188403)))))) {
(void)({ const Value t281108 = g_115497; ({ const Value t281109[] = {made(SHAPE(848), {TX(16359), TX(16360), listed({({ const Value t281110[] = {TX(16361), listed({TX(3945)})}; call(G.go_5965, undefined, t281110, uint32_t(2)); }), ({ const Value t281111[] = {TX(16362), listed({TX(3945)})}; call(G.go_5965, undefined, t281111, uint32_t(2)); })})})}; invoke(t281108, NM(2), SITE(188404), t281109, uint32_t(1)); }); });
}
return made(SHAPE(2856), {TX(3932), get(q2_115495, NM(91), SITE(188405)), get(q2_115495, NM(576), SITE(188406)), ({ const Value t281113 = glue({get(q2_115495, NM(39), SITE(188407)), TX(67), ({ const Value t281112[] = {q2_115495, s2_115493}; call(G.paid_5969, undefined, t281112, uint32_t(2)); })}); invoke(t281113, NM(328), SITE(188408), nullptr, uint32_t(0)); }), listed({listed({TX(16363), (truthy(get(q2_115495, NM(2234), SITE(188410))) ? ({ const Value t281114[] = {get(q2_115495, NM(2234), SITE(188409))}; call(G.money_5707, undefined, t281114, uint32_t(1)); }) : TX(305))}), listed({TX(3964), ({ const Value t281115[] = {get(s2_115493, NM(2106), SITE(188411))}; call(G.money_5707, undefined, t281115, uint32_t(1)); })})}), g_115497});
}
// function 175636
Value w20870(const Call& c) { Globals& G = *now_; (void)c;     Value v_115646 = c[0]; 
return ({ const Value t281892[] = {v_115646, Value(3.0)}; call(G.sec5_5709, undefined, t281892, uint32_t(2)); });
}
// function 175676
Value w20897(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115697 = c.fn->held_()[0];  const Value t282094 = listOf(c[0]); Value id_115698 = element(t282094, 0.0); Value r4_115699 = element(t282094, 1.0); 
Value m3_115700 = element(get(s2_115697, NM(2166), SITE(189361)), id_115698);
return made(SHAPE(2897), {TX(4931), get(r4_115699, NM(126), SITE(189362)), get(r4_115699, NM(126), SITE(189363)), ({ const Value t282095[] = {get(r4_115699, NM(495), SITE(189364))}; call(G.carName_5724, undefined, t282095, uint32_t(1)); }), glue({get(r4_115699, NM(49), SITE(189365)), TX(67), (truthy(({ Value t282096 = get(m3_115700, NM(4), SITE(189369)); add(t282096, get(m3_115700, NM(117), SITE(189370))); })) ? glue({TX(14364), get(m3_115700, NM(117), SITE(189366)), TX(2834), (equal(get(r4_115699, NM(4311), SITE(189367)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_115700, NM(4), SITE(189368)), TX(2883)}) : TX(16664)), (({ Value t282098 = get(m3_115700, NM(143), SITE(189371)); less(t282098, ({ const Value t282097[] = {s2_115697}; call(G.stamp2_5821, undefined, t282097, uint32_t(1)); }), 1); }) ? TX(16665) : TX(2)), (less(get(m3_115700, NM(2282), SITE(189372)), Value(3.0), 3) ? glue({TX(67), ({ const Value t282099[] = {({ const Value t282100[] = {r4_115699}; call(G.he_5779, undefined, t282100, uint32_t(1)); })}; call(G.cap3_5781, undefined, t282099, uint32_t(1)); }), TX(3411), ({ const Value t282101[] = {r4_115699}; call(G.his_5780, undefined, t282101, uint32_t(1)); }), TX(16666)}) : TX(2)), (truthy(get(m3_115700, NM(2285), SITE(189373))) ? glue({TX(67), ({ const Value t282102[] = {({ const Value t282103[] = {r4_115699}; call(G.he_5779, undefined, t282103, uint32_t(1)); })}; call(G.cap3_5781, undefined, t282102, uint32_t(1)); }), TX(3441)}) : TX(2))}), get(r4_115699, NM(495), SITE(189374)), Value(array())});
}
// function 176679
Value w21020(const Call& c) { (void)c;     Value c2_115972 = c[0]; 
return ({ const Value t282892 = c2_115972; ({ const Value t282893[] = {TX(1679), Value(function(w21021, "", 1, {c2_115972}, 2))}; invoke(t282892, NM(2432), SITE(190370), t282893, uint32_t(2)); }); });
}
// drawing 177271
Value w21114(const Call& c) { (void)c;     Value p_116234 = c[0]; Value t283569 = c[1]; if (t283569.undef()) t283569 = Value(0.0); Value askew_116235 = t283569; 
return ({ const Value t283570 = p_116234; ({ const Value t283571[] = {Value(0.21), Value(0.3), Value(function(w21115, "", 1, {}, 2)), askew_116235}; invoke(t283570, NM(664), SITE(191069), t283571, uint32_t(4)); }); });
}
// PARK 177380
Value w21143(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_6065);
}
// function 178206
Value w21250(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116513 = c.fn->held_()[0];  Value p2_116515 = c[0]; 
return ({ const Value t284264[] = {p2_116515, get(c2_116513, NM(174), SITE(191515)), made(SHAPE(1019), {get(get(c2_116513, NM(103), SITE(191516)), NM(2410), SITE(191517)), get(get(c2_116513, NM(103), SITE(191518)), NM(2410), SITE(191519))})}; call(G.cat2_6082, undefined, t284264, uint32_t(3)); });
}
// function 178284
Value w21266(const Call& c) { Globals& G = *now_; (void)c;   const Value l_116584 = c.fn->held_()[0]; const Value V5_116581 = c.fn->held_()[1];  Value m3_116585 = c[0]; Value n3_116586 = c[1]; 
return ({ const Value t284410 = l_116584; ({ const Value t284411[] = {made(SHAPE(2931), {add(TX(1781), n3_116586), ({ const Value t284412 = V5_116581; ({ const Value t284413[] = {Value((num(m3_116585) - 0.25))}; invoke(t284412, NM(477), SITE(191662), t284413, uint32_t(1)); }); }), Value(({ Value t284415 = get(V5_116581, NM(481), SITE(191663)); (num(t284415) - ({ double t284414 = (G.HIGH8_6059 - 0.7); (t284414 * num(get(V5_116581, NM(152), SITE(191664)))); })); })), Value((0.5 * num(get(V5_116581, NM(152), SITE(191665))))), Value((0.3 * num(get(V5_116581, NM(152), SITE(191666)))))})}; invoke(t284410, NM(2), SITE(191667), t284411, uint32_t(1)); }); });
}
// homeOf 178608
Value w21350(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_6154;
}
// function 180068
Value w21531(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117129 = c[0]; 
const Value t285966 = c2_117129; needObject(t285966); Value P15_117130 = get(t285966, NM(876), SITE(192808)); Value x_117131 = add(get(get(get(P15_117130, NM(81), SITE(192809)), NM(1080), SITE(192810)), NM(7), SITE(192811)), Value(0.9)); Value w_117132 = ({ const Value t285967[] = {TX(3154), get(P15_117130, NM(715), SITE(192812)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t285967, uint32_t(3)); });
(void)({ const Value t285970 = ({ const Value t285968 = w_117132; ({ const Value t285969[] = {x_117131, Value(1.0)}; invoke(t285968, NM(1127), SITE(192813), t285969, uint32_t(2)); }); }); ({ const Value t285971[] = {Value(1.0)}; invoke(t285970, NM(169), SITE(192814), t285971, uint32_t(1)); }); });
Value t0_117133 = get(w_117132, NM(174), SITE(192815));
(void)({ const Value t285980 = ({ const Value t285978 = ({ const Value t285976 = ({ const Value t285974 = ({ const Value t285972 = w_117132; ({ const Value t285973[] = {TX(286), Value(3.2), made(SHAPE(2958), {TX(1227), made(SHAPE(1088), {listed({Value(0.12), Value(0.34)})})})}; invoke(t285972, NM(1131), SITE(192816), t285973, uint32_t(3)); }); }); ({ const Value t285975[] = {TX(500), Value(0.8)}; invoke(t285974, NM(1131), SITE(192817), t285975, uint32_t(2)); }); }); ({ const Value t285977[] = {TX(1209), Value(1.8), made(SHAPE(1039), {made(SHAPE(1063), {Value((-0.3))})})}; invoke(t285976, NM(1131), SITE(192818), t285977, uint32_t(3)); }); }); ({ const Value t285979[] = {get(P15_117130, NM(715), SITE(192819)), Value(1.0)}; invoke(t285978, NM(1127), SITE(192820), t285979, uint32_t(2)); }); }); invoke(t285980, NM(101), SITE(192821), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117132, NM(174), SITE(192822)), Value(array()), Value(array()), Value(function(w21532, "at", 1, {w_117132}, 2))});
}
// state 180526
Value w21607(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// function 180572
Value w21613(const Call& c) { (void)c;     Value p_117348 = c[0]; 
return ({ const Value t286639 = p_117348; ({ const Value t286640[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t286639, NM(524), SITE(193222), t286640, uint32_t(6)); }); });
}
// wiper 180648
Value w21632(const Call& c) { Globals& G = *now_; (void)c;     Value p_117412 = c[0]; Value G22_117413 = c[1]; 
Value w_117414 = ({ const Value t286799[] = {G22_117413}; call(G.screen4_6211, undefined, t286799, uint32_t(1)); });
(void)({ const Value t286800 = p_117412; ({ const Value t286801[] = {element(w_117414, 0.0), element(w_117414, 1.0), Value(function(w21633, "", 1, {}, 2)), Value((-num(element(w_117414, 2.0))))}; invoke(t286800, NM(664), SITE(193293), t286801, uint32_t(4)); }); });
return undefined;
}
// at 181826
Value w21712(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_117613 = c.fn->held_()[0];  Value t_117627 = c[0]; 
return ({ const Value t287145 = a2_117613; ({ const Value t287146[] = {Value(({ double t287147 = G.HALF9_6266; Jmax(t287147, num(add(t_117627, Value(G.HALF9_6266)))); }))}; invoke(t287145, NM(81), SITE(193512), t287146, uint32_t(1)); }); });
}
// function 182235
Value w21750(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117704 = c[0]; 
const Value t287290 = c2_117704; needObject(t287290); Value P15_117705 = get(t287290, NM(876), SITE(193619)); Value x02_117706 = add(get(P15_117705, NM(61), SITE(193620)), Value(0.72)); Value x12_117707 = add(get(P15_117705, NM(61), SITE(193621)), Value(1.12)); Value w_117708 = ({ const Value t287291[] = {TX(3158), get(P15_117705, NM(715), SITE(193622))}; construct(G.Way2_6034, t287291, uint32_t(2)); });
(void)({ const Value t287302 = ({ const Value t287300 = ({ const Value t287298 = ({ const Value t287296 = ({ const Value t287294 = ({ const Value t287292 = w_117708; ({ const Value t287293[] = {TX(500), Value(3.0)}; invoke(t287292, NM(1131), SITE(193623), t287293, uint32_t(2)); }); }); ({ const Value t287295[] = {add(get(P15_117705, NM(61), SITE(193624)), Value(0.1))}; invoke(t287294, NM(1127), SITE(193625), t287295, uint32_t(1)); }); }); ({ const Value t287297[] = {Value(1.0)}; invoke(t287296, NM(169), SITE(193626), t287297, uint32_t(1)); }); }); ({ const Value t287299[] = {TX(1209), Value(2.6)}; invoke(t287298, NM(1131), SITE(193627), t287299, uint32_t(2)); }); }); ({ const Value t287301[] = {get(P15_117705, NM(715), SITE(193628))}; invoke(t287300, NM(1127), SITE(193629), t287301, uint32_t(1)); }); }); invoke(t287302, NM(101), SITE(193630), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {add(get(w_117708, NM(174), SITE(193631)), Value(0.5)), listed({listed({Value(4.2), TX(3158), TX(966)})}), listed({listed({Value(5.2), TX(1599), Value(0.0), Value(0.85)})}), Value(function(w21751, "at", 1, {w_117708, x02_117706, x12_117707}, 0))});
}
// at 182252
Value w21755(const Call& c) { (void)c;   const Value h4_117720 = c.fn->held_()[0]; const Value w_117719 = c.fn->held_()[1];  Value q2_117722 = c[0]; 
return made(SHAPE(2943), {({ const Value t287340 = h4_117720; ({ const Value t287341[] = {q2_117722}; invoke(t287340, NM(81), SITE(193657), t287341, uint32_t(1)); }); }), listed({({ const Value t287342 = w_117719; ({ const Value t287343[] = {q2_117722}; invoke(t287342, NM(81), SITE(193658), t287343, uint32_t(1)); }); })})});
}
// function 182505
Value w21830(const Call& c) { (void)c;     Value q2_117949 = c[0]; 
return listed({q2_117949, TX(4241), Value((-3.0)), Value(0.15)});
}
// quiet3 182850
Value w21881(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t288238[] = {G.soon_6301}; call(global(NM(1327), SITE(194420)), undefined, t288238, uint32_t(1)); });
(void)(G.until_6300 = Value(0.0));
(void)({ const Value t288239 = G.voice2_6299; invoke(t288239, NM(1150), SITE(194421), nullptr, uint32_t(0)); });
return undefined;
}
// function 183510
Value w21967(const Call& c) { (void)c;     Value q2_118279 = c[0]; 
return Value(!truthy(({ const Value t289181 = listed({TX(596), TX(4104), TX(4211), TX(597)}); ({ const Value t289182[] = {get(q2_118279, NM(80), SITE(195349))}; invoke(t289181, NM(443), SITE(195350), t289182, uint32_t(1)); }); })));
}
// function 183927
Value w22047(const Call& c) { (void)c;   const Value app_118530 = c.fn->held_()[0];   
return ({ Value t290004; t290004 = ({ const Value t290005 = app_118530; const Value t290006 = get(t290005, NM(2335), SITE(196159)); if (t290006.none()) goto L290003; call(t290006, t290005, nullptr, uint32_t(0)); }); L290003: t290004; });
}
// flash3 184439
Value w22143(const Call& c) { Globals& G = *now_; (void)c;     Value x_118776 = c[0]; Value V5_118777 = c[1]; Value t_118778 = c[2]; Value at19_118779 = c[3]; 
for (Walk t290532(at19_118779); t290532.next();) { Value a2_118780 = t290532.now();
if (truthy(({ const Value t290533[] = {t_118778, a2_118780, add(a2_118780, Value(0.16))}; call(G.on12_6364, undefined, t290533, uint32_t(3)); }))) {
{
(void)({ const Value t290534 = glue({TX(400), Value((0.75 * (1.0 - ((num(t_118778) - num(a2_118780)) / 0.16)))), TX(22)}); set(x_118776, NM(27), t290534, SITE(196650)); t290534; });
(void)({ const Value t290535 = x_118776; ({ const Value t290536[] = {Value(0.0), Value(0.0), get(V5_118777, NM(4), SITE(196651)), get(V5_118777, NM(140), SITE(196652))}; invoke(t290535, NM(46), SITE(196653), t290536, uint32_t(4)); }); });
}
}
}
return undefined;
}
// st3 184824
Value w22197(const Call& c) { Globals& G = *now_; (void)c;     Value t_118895 = c[0]; Value a2_118896 = c[1]; Value b_118897 = c[2]; 
return ({ const Value t290949[] = {Value(({ double t290950 = (num(t_118895) - num(a2_118896)); (t290950 / (num(b_118897) - num(a2_118896))); }))}; call(G.ease27_6392, undefined, t290949, uint32_t(1)); });
}
// hem 184965
double f22224(Value a2_119011, Value u_119004) { 
return ({ double t291180 = ({ double t291177 = (0.2 + (0.035 * std::sin((num(a2_119011) * 5.1)))); (t291177 + (0.02 * std::sin(((num(a2_119011) * 11.0) + 1.0)))); }); (t291180 + ({ double t291179 = (0.05 * std::sin(({ double t291178 = (num(u_119004) * 9.0); (t291178 + (num(a2_119011) * 2.0)); }))); (t291179 * Jmin(1.0, (num(u_119004) * 6.0))); })); });
}
// function 185267
Value w22257(const Call& c) { (void)c;   const Value p_119199 = c.fn->held_()[0];  Value q2_119217 = c[0]; Value n3_119218 = c[1]; 
(void)({ const Value t291598 = p_119199; ({ const Value t291599[] = {get(q2_119217, NM(302), SITE(197288)), Value((num(lengthOf(get(q2_119217, NM(1502), SITE(197289)), SITE(197290))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t291598, NM(239), SITE(197291), t291599, uint32_t(4)); }); });
(void)({ const Value t291600 = p_119199; ({ const Value t291601[] = {get(q2_119217, NM(495), SITE(197292)), get(q2_119217, NM(7), SITE(197293)), Value(0.0), Value(1.0), made(SHAPE(984), {get(q2_119217, NM(1223), SITE(197294)), Value(2.0)})}; invoke(t291600, NM(1137), SITE(197295), t291601, uint32_t(5)); }); });
return undefined;
}
// function 186232
Value w22364(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_119693 = num(c.fn->held_()[0]); const Value on14_119692 = c.fn->held_()[1]; const Value T6_119688 = c.fn->held_()[2];  Value p2_119695 = c[0]; 
(void)({ const Value t293030 = p2_119695; ({ const Value t293031[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17650), Value(1.0), Value(0.0), Value(0.006)}; invoke(t293030, NM(61), SITE(198571), t293031, uint32_t(8)); }); });
(void)({ const Value t293032 = p2_119695; ({ const Value t293033[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t293034 = p2_119695; ({ const Value t293035[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17651)}), listed({Value(1.0), TX(17652)})}; invoke(t293034, NM(127), SITE(198572), t293035, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t293032, NM(61), SITE(198573), t293033, uint32_t(8)); }); });
(void)({ const Value t293036 = p2_119695; ({ const Value t293037[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17653), Value(1.0), Value(0.0), Value(0.006)}; invoke(t293036, NM(61), SITE(198574), t293037, uint32_t(8)); }); });
(void)({ const Value t293038 = p2_119695; ({ const Value t293039[] = {TX(17654), Value(0.5), Value((-0.19)), Value(0.15), TX(17655)}; invoke(t293038, NM(174), SITE(198575), t293039, uint32_t(5)); }); });
(void)({ const Value t293040 = p2_119695; ({ const Value t293041[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(17247), Value(0.0)}; invoke(t293040, NM(61), SITE(198576), t293041, uint32_t(6)); }); });
(void)({ const Value t293042 = p2_119695; ({ const Value t293043[] = {Value(0.5), Value(0.012), Value(0.016), TX(12099), G.INK18_6445, Value(0.006)}; invoke(t293042, NM(171), SITE(198577), t293043, uint32_t(6)); }); });
double W9_119696 = (0.92 / 4.0); double H7_119697 = (1.06 / 5.0);
{ double i_119705 = 0.0;
for (; ({ double t293045 = i_119705; (t293045 < G.weeksOf_6467); }); (i_119705 = (i_119705 + 1.0))) {
{
double a2_119706 = (0.04 + (Jmod(i_119705, 4.0) * W9_119696)); double b_119707 = ((-0.32) - (double(i32((i_119705 / 4.0)) | i32(0.0)) * H7_119697));
(void)({ const Value t293046 = p2_119695; ({ const Value t293047[] = {Value(a2_119706), Value((b_119707 - H7_119697)), Value(W9_119696), Value(H7_119697), Value(0.0), TX(17656), Value(0.0), Value(0.007)}; invoke(t293046, NM(61), SITE(198578), t293047, uint32_t(8)); }); });
if ((z_119693 > 70.0)) {
(void)({ const Value t293048 = p2_119695; ({ const Value t293049[] = {Value(toStr(Value((i_119705 + 1.0)))), Value((a2_119706 + (W9_119696 / 2.0))), Value(((b_119707 - (H7_119697 * 0.5)) - 0.036)), Value(0.1), TX(17657)}; invoke(t293048, NM(174), SITE(198579), t293049, uint32_t(5)); }); });
}
}
} }
{ Box* i_119708 = box(Value(0.0));
for (bool t293050 = false;; t293050 = true) { if (t293050) { i_119708 = box(i_119708->v); (i_119708->v = Value((num(i_119708->v) + 1.0)));
 } if (!({ Value t293051 = i_119708->v; less(t293051, Value(G.weeksOf_6467), 0); })) break;
{
Value u_119709 = ({ const Value t293052[] = {on14_119692, Value(({ double t293054 = G.RING2_6458; (t293054 + ({ Value t293053 = i_119708->v; (num(t293053) * G.STEP17_6459); })); })), Value(({ double t293057 = ({ double t293056 = G.RING2_6458; (t293056 + ({ Value t293055 = i_119708->v; (num(t293055) * G.STEP17_6459); })); }); (t293057 + (G.STEP17_6459 * 0.92)); }))}; call(G.st4_6449, undefined, t293052, uint32_t(3)); });
if (less(u_119709, Value(0.0), 2)) {
break;
}
double a2_119710 = (0.04 + ((Jmod(num(i_119708->v), 4.0) + 0.5) * W9_119696)); double b_119711 = ((-0.32) - ((double(i32((num(i_119708->v) / 4.0)) | i32(0.0)) + 0.5) * H7_119697)); Value q2_119712 = ({ const Value t293058[] = {Value(function(w22365, "", 1, {Value(reinterpret_cast<uint64_t>(i_119708), 0), Value(a2_119710), Value(b_119711)}, 2))}; call(G.curve6_6463, undefined, t293058, uint32_t(1)); });
Value tip3_119713 = ({ const Value t293059[] = {p2_119695, q2_119712, u_119709, TX(17658), Value(0.017)}; call(G.inked_6462, undefined, t293059, uint32_t(5)); });
if (less(u_119709, Value(1.0), 0)) {
(void)({ const Value t293060 = tip3_119713; set(self, NM(278), t293060, SITE(198580)); t293060; });
}
}
} }
double busy3_119698 = ({ Value t293067 = ({ const Value t293061[] = {on14_119692, Value((G.RING2_6458 - 0.5)), Value((G.RING2_6458 - 0.05))}; call(G.st4_6449, undefined, t293061, uint32_t(3)); }); (num(t293067) * (1.0 - num(({ const Value t293062[] = {on14_119692, Value((({ double t293064 = G.RING2_6458; (t293064 + ({ double t293063 = G.weeksOf_6467; (t293063 * G.STEP17_6459); })); }) + 0.1)), Value((({ double t293066 = G.RING2_6458; (t293066 + ({ double t293065 = G.weeksOf_6467; (t293065 * G.STEP17_6459); })); }) + 0.7))}; call(G.st4_6449, undefined, t293062, uint32_t(3)); })))); }); Value hang3_119699 = listed({Value((1.035 + (0.006 * std::sin((num(T6_119688) * 0.8))))), Value((-0.78))}); Value tip2_119700 = (truthy(({ const Value t293069 = ({ const bool t293068 = (busy3_119698 > 0.0); !t293068 ? Value(t293068) : get(self, NM(278), SITE(198582)); }); !truthy(t293069) ? t293069 : Value(less(on14_119692, Value(G.RING2_6458), 1)); })) ? get(self, NM(278), SITE(198581)) : listed({Value(0.15), Value((-0.42))})); Value A3_119701 = listed({({ const Value t293070[] = {element(hang3_119699, 0.0), element(tip2_119700, 0.0), Value(busy3_119698)}; call(G.mix34_6447, undefined, t293070, uint32_t(3)); }), ({ const Value t293071[] = {element(hang3_119699, 1.0), element(tip2_119700, 1.0), Value(busy3_119698)}; call(G.mix34_6447, undefined, t293071, uint32_t(3)); })}); double l_119702 = 0.3; Value rot_119703 = ({ const Value t293072[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T6_119688) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_119698)}; call(G.mix34_6447, undefined, t293072, uint32_t(3)); }); Value B14_119704 = listed({Value((num(element(A3_119701, 0.0)) - (std::cos(num(rot_119703)) * l_119702))), Value((num(element(A3_119701, 1.0)) - (std::sin(num(rot_119703)) * l_119702)))});
(void)({ const Value t293073 = TX(17659); set(get(p2_119695, NM(7), SITE(198583)), NM(289), t293073, SITE(198584)); t293073; });
(void)({ const double t293074 = 0.008; set(get(p2_119695, NM(7), SITE(198585)), NM(290), Value(t293074), SITE(198586)); t293074; });
(void)({ const Value t293075 = get(p2_119695, NM(7), SITE(198587)); invoke(t293075, NM(119), SITE(198588), nullptr, uint32_t(0)); });
(void)({ const Value t293076 = get(p2_119695, NM(7), SITE(198589)); ({ const Value t293077[] = {Value(0.99), Value(0.0)}; invoke(t293076, NM(326), SITE(198590), t293077, uint32_t(2)); }); });
(void)({ const Value t293078 = get(p2_119695, NM(7), SITE(198591)); ({ Arr* t293079 = array(3); t293079->push(Value(((num(add(Value(0.99), element(B14_119704, 0.0))) / 2.0) + (0.1 * busy3_119698)))); t293079->push(Value(((num(element(B14_119704, 1.0)) / 2.0) - (0.22 * busy3_119698)))); spread(t293079, B14_119704); const Value t293079r = invoke(t293078, NM(327), SITE(198592), t293079->a, uint32_t(t293079->n)); keep(t293079); t293079r; }); });
(void)({ const Value t293080 = get(p2_119695, NM(7), SITE(198593)); invoke(t293080, NM(291), SITE(198594), nullptr, uint32_t(0)); });
(void)({ const Value t293081 = p2_119695; ({ Arr* t293082 = array(3); spread(t293082, B14_119704); t293082->push(Value(function(w22366, "", 1, {Value(l_119702)}, 2))); t293082->push(rot_119703); const Value t293082r = invoke(t293081, NM(664), SITE(198595), t293082->a, uint32_t(t293082->n)); keep(t293082); t293082r; }); });
return undefined;
}
// function 186441
Value w22407(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_119856 = num(c.fn->held_()[0]); const double h4_119857 = num(c.fn->held_()[1]); const Value u_119854 = c.fn->held_()[2];  Value p_119891 = c[0]; 
(void)({ const Value t293425 = p_119891; ({ const Value t293426[] = {TX(17708), Value((((-w_119856) / 2.0) + 0.012)), Value(((h4_119857 / 2.0) - 0.036)), Value(0.036), TX(17709), TX(13)}; invoke(t293425, NM(174), SITE(198792), t293426, uint32_t(6)); }); });
(void)({ const Value t293427 = p_119891; ({ const Value t293428[] = {listed({listed({Value((((-w_119856) / 2.0) + 0.012)), Value(((h4_119857 / 2.0) - 0.043))}), listed({Value(((w_119856 / 2.0) - 0.012)), Value(((h4_119857 / 2.0) - 0.043))})}), TX(17514), Value(0.003)}; invoke(t293427, NM(117), SITE(198793), t293428, uint32_t(3)); }); });
(void)({ const Value t293429 = p_119891; ({ const Value t293430[] = {TX(17710), Value((((-w_119856) / 2.0) + 0.012)), Value(((h4_119857 / 2.0) - 0.065)), Value(0.0168), TX(17711), TX(13), Value(600.0)}; invoke(t293429, NM(174), SITE(198794), t293430, uint32_t(7)); }); });
{ double i_119892 = 0.0;
for (; (i_119892 < 6.0); (i_119892 = (i_119892 + 1.0))) {
(void)({ const Value t293432 = p_119891; ({ const Value t293433[] = {listed({listed({Value((((-w_119856) / 2.0) + 0.012)), Value((((h4_119857 / 2.0) - 0.078) - (i_119892 * 0.0105)))}), listed({Value((((w_119856 / 2.0) - 0.014) - (0.03 * num(({ const Value t293434[] = {Value(3.0), Value(i_119892)}; call(G.hash_268, undefined, t293434, uint32_t(2)); }))))), Value((((h4_119857 / 2.0) - 0.078) - (i_119892 * 0.0105)))})}), TX(17712), Value(0.0024)}; invoke(t293432, NM(117), SITE(198795), t293433, uint32_t(3)); }); });
} }
(void)({ const Value t293435 = p_119891; ({ const Value t293436[] = {listed({listed({Value((((-w_119856) / 2.0) + 0.02)), Value((((-h4_119857) / 2.0) + 0.024))}), listed({Value(((w_119856 / 2.0) - 0.02)), Value((((-h4_119857) / 2.0) + 0.024))})}), TX(17711), Value(0.0016)}; invoke(t293435, NM(117), SITE(198796), t293436, uint32_t(3)); }); });
(void)({ const Value t293437 = p_119891; ({ const Value t293438[] = {listed({listed({Value((((-w_119856) / 2.0) + 0.01)), Value((((-h4_119857) / 2.0) + 0.024))}), listed({Value((((-w_119856) / 2.0) + 0.016)), Value((((-h4_119857) / 2.0) + 0.034))})}), TX(17514), Value(0.002)}; invoke(t293437, NM(117), SITE(198797), t293438, uint32_t(3)); }); });
(void)({ const Value t293439 = p_119891; ({ const Value t293440[] = {listed({listed({Value((((-w_119856) / 2.0) + 0.016)), Value((((-h4_119857) / 2.0) + 0.024))}), listed({Value((((-w_119856) / 2.0) + 0.01)), Value((((-h4_119857) / 2.0) + 0.034))})}), TX(17514), Value(0.002)}; invoke(t293439, NM(117), SITE(198798), t293440, uint32_t(3)); }); });
(void)({ const Value t293441 = p_119891; ({ const Value t293442[] = {Value(0.004), Value((((-h4_119857) / 2.0) + 0.03)), Value(function(w22408, "", 1, {u_119854, self}, 2))}; invoke(t293441, NM(664), SITE(198799), t293442, uint32_t(3)); }); });
return undefined;
}
// function 186453
Value w22410(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_119895 = c.fn->held_()[0]; const Value up6_119867 = c.fn->held_()[1];  Value v_119896 = c[0]; Value i_119897 = c[1]; 
return ({ const Value t293447[] = {v_119896, element(b2_119895, i_119897), up6_119867}; call(G.mix34_6447, undefined, t293447, uint32_t(3)); });
}
// function 186724
Value w22444(const Call& c) { Globals& G = *now_; (void)c;   const Value skin4_119986 = c.fn->held_()[0]; const bool oil3_119987 = truthy(c.fn->held_()[1]); const Value cloth4_119984 = c.fn->held_()[2]; const Value cuff2_119985 = c.fn->held_()[3]; const Value a2_119983 = c.fn->held_()[4];  Value p2_119988 = c[0]; 
(void)({ const Value t293656 = p2_119988; ({ const Value t293657[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin4_119986, Value(0.017)}; invoke(t293656, NM(570), SITE(198993), t293657, uint32_t(3)); }); });
(void)({ const Value t293658 = p2_119988; ({ const Value t293659[] = {TX(17726), skin4_119986, G.INK19_6471, Value(0.0018)}; invoke(t293658, NM(550), SITE(198994), t293659, uint32_t(4)); }); });
(void)({ const Value t293660 = p2_119988; ({ const Value t293661[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin4_119986, Value(0.0185)}; invoke(t293660, NM(570), SITE(198995), t293661, uint32_t(3)); }); });
(void)({ const Value t293662 = p2_119988; ({ const Value t293663[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin4_119986, Value(0.017)}; invoke(t293662, NM(117), SITE(198996), t293663, uint32_t(3)); }); });
(void)({ const Value t293664 = p2_119988; ({ const Value t293665[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17727), Value(0.0014)}; invoke(t293664, NM(117), SITE(198997), t293665, uint32_t(3)); }); });
(void)({ const Value t293666 = p2_119988; ({ const Value t293667[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin4_119986, Value(0.0185)}; invoke(t293666, NM(570), SITE(198998), t293667, uint32_t(3)); }); });
(void)({ const Value t293668 = p2_119988; ({ const Value t293669[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin4_119986, Value(0.017)}; invoke(t293668, NM(117), SITE(198999), t293669, uint32_t(3)); }); });
(void)({ const Value t293670 = p2_119988; ({ const Value t293671[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17391), Value(0.0)}; invoke(t293670, NM(549), SITE(199000), t293671, uint32_t(6)); }); });
if (oil3_119987) {
{
(void)({ const Value t293672 = p2_119988; ({ const Value t293673[] = {Value(0.09), Value(0.006), Value(0.006), TX(17728), Value(0.0)}; invoke(t293672, NM(171), SITE(199001), t293673, uint32_t(5)); }); });
(void)({ const Value t293674 = p2_119988; ({ const Value t293675[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17728), Value(0.0)}; invoke(t293674, NM(171), SITE(199002), t293675, uint32_t(5)); }); });
}
}
(void)({ const Value t293676 = p2_119988; ({ const Value t293677[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t293678 = p2_119988; ({ const Value t293679[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(4078)}), listed({Value(1.0), TX(308)})}; invoke(t293678, NM(127), SITE(199003), t293679, uint32_t(6)); }); }), Value(0.0)}; invoke(t293676, NM(124), SITE(199004), t293677, uint32_t(3)); }); });
(void)({ const Value t293680 = p2_119988; ({ const Value t293681[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_119984, G.INK19_6471, Value(0.002)}; invoke(t293680, NM(124), SITE(199005), t293681, uint32_t(4)); }); });
(void)({ const Value t293682 = p2_119988; ({ const Value t293683[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17729), Value(0.0)}; invoke(t293682, NM(124), SITE(199006), t293683, uint32_t(3)); }); });
for (Walk t293684(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t293684.next();) { const Value t293685 = listOf(t293684.now()); Value u_119989 = element(t293685, 0.0); Value h4_119990 = element(t293685, 1.0);
(void)({ const Value t293686 = p2_119988; ({ const Value t293687[] = {listed({listed({u_119989, h4_119990}), listed({add(u_119989, Value(0.022)), Value((num(h4_119990) - 0.032))})}), TX(17730), Value(0.002)}; invoke(t293686, NM(117), SITE(199007), t293687, uint32_t(3)); }); });
}
(void)({ const Value t293688 = p2_119988; ({ const Value t293689[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_119985, G.INK19_6471, Value(0.005), Value(0.0018)}; invoke(t293688, NM(61), SITE(199008), t293689, uint32_t(8)); }); });
if (equal(get(a2_119983, NM(425), SITE(199009)), TX(3353))) {
(void)({ const Value t293690 = p2_119988; ({ const Value t293691[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17731), G.INK19_6471, Value(0.001)}; invoke(t293690, NM(171), SITE(199010), t293691, uint32_t(6)); }); });
}
if ((equal(get(a2_119983, NM(425), SITE(199011)), TX(3880)) || equal(cuff2_119985, TX(2715)))) {
(void)({ const Value t293692 = p2_119988; ({ const Value t293693[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17732), Value(0.0)}; invoke(t293692, NM(171), SITE(199012), t293693, uint32_t(5)); }); });
}
return undefined;
}
// shine 187301
Value w22519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120311 = c[0]; 
return (less(u_120311, Value(0.0), 0) ? Value(0.0) : ({ const Value t294542 = global(NM(14), SITE(199595)); ({ Arr* t294543 = array(2); t294543->push(Value(0.0)); spread(t294543, ({ const Value t294544 = G.FIRE_6514; ({ const Value t294545[] = {Value(function(w22520, "", 1, {u_120311}, 2))}; invoke(t294544, NM(16), SITE(199596), t294545, uint32_t(1)); }); })); const Value t294543r = invoke(t294542, NM(130), SITE(199597), t294543->a, uint32_t(t294543->n)); keep(t294543); t294543r; }); }));
}
// live 188127
Value w22646(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120734 = c.fn->held_()[0];  Value p_120735 = c[0]; Value t_120736 = c[1]; 
double a2_120737 = 3.9;
bool up6_120738 = (less(t_120736, Value(3.8), 1) && less(t_120736, Value(7.4), 0)); bool big4_120739 = less(({ const Value t295562[] = {get(q2_120734, NM(1062), SITE(200015))}; call(G.long3_6530, undefined, t295562, uint32_t(1)); }), Value(6.0), 1);
if (big4_120739) {
(void)f22647(q2_120734, p_120735, a2_120737);
}
(void)({ const Value t295563 = p_120735; ({ const Value t295564[] = {Value((big4_120739 ? 4.7 : ({ double t295567 = (a2_120737 + (num(({ const Value t295565[] = {get(q2_120734, NM(1062), SITE(200016))}; call(G.long3_6530, undefined, t295565, uint32_t(1)); })) / 2.0)); (t295567 - (less(({ const Value t295566[] = {get(q2_120734, NM(1062), SITE(200017))}; call(G.long3_6530, undefined, t295566, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w22648, "", 1, {t_120736, Value(up6_120738)}, 2))}; invoke(t295563, NM(664), SITE(200018), t295564, uint32_t(3)); }); });
if (!big4_120739) {
(void)f22647(q2_120734, p_120735, a2_120737);
}
return undefined;
}
// function 189236
Value w22800(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121250 = c[0]; 
return ({ const Value t296836[] = {p2_121250, made(SHAPE(1033), {TX(4382)})}; call(G.mug_2441, undefined, t296836, uint32_t(2)); });
}
// function 189439
Value w22838(const Call& c) { Globals& G = *now_; (void)c;     Value p_121343 = c[0]; Value w_121344 = c[1]; Value h4_121345 = c[2]; 
(void)({ const Value t297089[] = {p_121343, w_121344, add(h4_121345, Value(0.1)), Value((-0.05))}; call(G.board9_6550, undefined, t297089, uint32_t(4)); });
(void)({ const Value t297090 = p_121343; ({ const Value t297091[] = {Value(0.2), Value(0.02), Value(function(w22839, "", 1, {}, 2)), Value(0.05)}; invoke(t297090, NM(664), SITE(200751), t297091, uint32_t(4)); }); });
(void)({ const Value t297092 = p_121343; ({ const Value t297093[] = {Value(0.1), Value(0.2), Value(function(w22840, "", 1, {}, 2))}; invoke(t297092, NM(664), SITE(200752), t297093, uint32_t(3)); }); });
(void)({ const Value t297094 = p_121343; ({ const Value t297095[] = {Value(0.075), Value(0.06), Value(function(w22841, "", 1, {}, 2)), Value(0.3)}; invoke(t297094, NM(664), SITE(200753), t297095, uint32_t(4)); }); });
return undefined;
}
// back 189695
Value w22885(const Call& c) { Globals& G = *now_; (void)c;     Value p_121441 = c[0]; Value w_121442 = c[1]; Value h4_121443 = c[2]; 
(void)({ const Value t297472[] = {p_121441, w_121442, h4_121443, made(SHAPE(3144), {listed({TX(18272), TX(18273)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_6610, undefined, t297472, uint32_t(4)); });
(void)({ const Value t297473[] = {p_121441, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6586, undefined, t297473, uint32_t(5)); });
(void)({ const Value t297474[] = {p_121441, w_121442, Value(0.02), TX(18274), TX(18275), Value(90.0)}; call(G.grass2_6581, undefined, t297474, uint32_t(6)); });
return undefined;
}
// clockhand 190382
Value w22993(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121734 = c[0]; 
return ({ const Value t298342[] = {Value(0.86), Value(0.0), Value(function(w22994, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_121734, NM(1128), SITE(201286)), TX(9)) ? listed({listed({Value(1.0), TX(4709), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4713), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4713), Value((-8.0)), Value(0.5)})})), Value(function(w22995, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298342, uint32_t(4)); });
}
// hughnear 190553
Value w23032(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121860 = c[0]; 
return ({ const Value t298652[] = {Value(1.8), Value(0.0), Value(function(w23033, "", 4, {}, 2)), made(SHAPE(3187), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4709), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w23034, "live", 3, {}, 2)), Value(function(w23038, "over", 1, {}, 2))})}; call(G.FLAT3_6616, undefined, t298652, uint32_t(4)); });
}
// what 190718
Value w23070(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121983 = c[0]; Value h4_121984 = c[1]; 
(void)({ const Value t298939 = p2_121983; ({ const Value t298940[] = {add(element(h4_121984, 0.0), Value(0.055)), Value((num(element(h4_121984, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17828), G.INK22_6573, Value(0.012), Value(0.003)}; invoke(t298939, NM(61), SITE(201561), t298940, uint32_t(8)); }); });
(void)({ const Value t298941 = p2_121983; ({ const Value t298942[] = {add(element(h4_121984, 0.0), Value(0.055)), add(element(h4_121984, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1864), G.INK22_6573, Value(0.006), Value(0.003)}; invoke(t298941, NM(61), SITE(201562), t298942, uint32_t(8)); }); });
return undefined;
}
// what 190852
Value w23101(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122073 = c[0]; 
return ({ const Value t299147 = p2_122073; ({ const Value t299148[] = {TX(18547), TX(18548), G.INK22_6573, Value(0.004)}; invoke(t299147, NM(550), SITE(201665), t299148, uint32_t(4)); }); });
}
// function 190978
Value w23123(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122145 = c[0]; 
(void)({ const Value t299344[] = {p3_122145, TX(18572), Value(0.03), Value(0.055), Value(0.019), TX(17828)}; call(G.hand5_6617, undefined, t299344, uint32_t(6)); });
(void)({ const Value t299345[] = {p3_122145, TX(18573), Value(0.03), Value(0.026), Value(0.021), TX(17828)}; call(G.hand5_6617, undefined, t299345, uint32_t(6)); });
return undefined;
}
// function 191132
Value w23162(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122259 = c[0]; 
(void)({ const Value t299571 = p3_122259; ({ const Value t299572[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17375), G.INK22_6573, Value(0.002)}; invoke(t299571, NM(171), SITE(201867), t299572, uint32_t(6)); }); });
(void)({ const Value t299573 = p3_122259; ({ const Value t299574[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18608), G.INK22_6573, Value(0.001)}; invoke(t299573, NM(171), SITE(201868), t299574, uint32_t(6)); }); });
(void)({ const Value t299575 = p3_122259; ({ const Value t299576[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17375), G.INK22_6573, Value(0.0018)}; invoke(t299575, NM(124), SITE(201869), t299576, uint32_t(4)); }); });
for (Walk t299577(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t299577.next();) { Value b_122260 = t299577.now();
(void)({ const Value t299578 = p3_122259; ({ const Value t299579[] = {listed({listed({Value(0.008), b_122260}), listed({Value(0.016), Value((num(b_122260) - 0.004))}), listed({Value(0.008), Value((num(b_122260) - 0.009))})}), TX(17375), G.INK22_6573, Value(0.0014)}; invoke(t299578, NM(124), SITE(201870), t299579, uint32_t(4)); }); });
}
return undefined;
}
// talk 191241
Value w23179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122295 = c[0]; Value t_122296 = c[1]; 
return Value((equal(get(self, NM(425), SITE(201974)), who3_122295) && less(t_122296, get(self, NM(1081), SITE(201975)), 0)));
}
// function 191307
Value w23187(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_122336 = c.fn->held_()[0]; const Value t_122338 = c.fn->held_()[1];  Value p2_122343 = c[0]; 
return ({ const Value t299822 = E2_122336; ({ const Value t299823[] = {p2_122343, t_122338, self}; invoke(t299822, NM(159), SITE(202090), t299823, uint32_t(3)); }); });
}
// constructor 192349
Value w23374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_122938 = c[0]; 
(void)({ const Value t301367[] = {app_122938, TX(18860), Value(array())}; superCall(self, c.fn, t301367, uint32_t(3), fresh); });
(void)({ const Value t301368 = get(self, NM(476), SITE(203186)); ({ const Value t301369[] = {TX(17595), TX(17792)}; invoke(t301368, NM(106), SITE(203187), t301369, uint32_t(2)); }); });
(void)({ const Value t301370 = self; invoke(t301370, NM(1972), SITE(203188), nullptr, uint32_t(0)); });
return self;
}
// function 192510
Value w23414(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_123006 = c[0]; 
return ({ const Value t301584 = self; ({ const Value t301585[] = {e_123006}; invoke(t301584, NM(4459), SITE(203376), t301585, uint32_t(1)); }); });
}
// down4 194742
Value w23783(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t304374 = true; set(G.S43_6761, NM(1877), Value(t304374), SITE(206224)); t304374; });
if (truthy(({ const Value t304376 = ({ const Value t304375 = get(G.S43_6761, NM(1904), SITE(206225)); !truthy(t304375) ? t304375 : Value(equal(get(get(G.host4_6742, NM(219), SITE(206226)), NM(38), SITE(206227)), Value(0.0))); }); !truthy(t304376) ? t304376 : Value(!truthy(get(get(G.host4_6742, NM(219), SITE(206228)), NM(2596), SITE(206229)))); }))) {
return (truthy(({ const Value t304379[] = {get(G.host4_6742, NM(219), SITE(206232))}; call(G.noBack_6930, undefined, t304379, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host4_6742, NM(219), SITE(206230)), NM(1991), SITE(206231)), Value(5.0), 0) ? ({ const Value t304377[] = {Value(true)}; call(G.walk5_6928, undefined, t304377, uint32_t(1)); }) : ({ const Value t304378[] = {TX(19255), TX(5301), Value(1500.0)}; call(G.say4_8456, undefined, t304378, uint32_t(3)); })));
}
(void)({ const Value t304380 = G.host4_6742; ({ const Value t304381[] = {TX(5200), made(SHAPE(119), {Value((-1.0))})}; invoke(t304380, NM(2528), SITE(206233), t304381, uint32_t(2)); }); });
return undefined;
}
// aid 196047
Value w24050(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123986 = c[0]; 
return ({ const Value t305936[] = {a2_123986}; call(G.helped_6818, undefined, t305936, uint32_t(1)); });
}
// heat 196143
Value w24067(const Call& c) { Globals& G = *now_; (void)c;     Value o_123996 = c[0]; 
return ({ const Value t305972[] = {o_123996}; call(G.startHeat_8481, undefined, t305972, uint32_t(1)); });
}
// turn 196155
Value w24081(const Call& c) { Globals& G = *now_; (void)c;     Value v_124010 = c[0]; 
return ({ const Value t306008 = G.host4_6742; ({ const Value t306009[] = {TX(1597), made(SHAPE(119), {v_124010})}; invoke(t306008, NM(2528), SITE(207639), t306009, uint32_t(2)); }); });
}
// things20 196497
Value w24133(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306268 = ({ Arr* t306260 = array(2); spread(t306260, ({ const Value t306261 = call(G.room8_7120, undefined, nullptr, uint32_t(0)); ({ const Value t306262[] = {TX(19777)}; invoke(t306261, NM(2579), SITE(207866), t306262, uint32_t(1)); }); })); spread(t306260, (truthy(({ const Value t306267 = ({ const Value t306266 = ({ const Value t306265 = G.sheet9_6985; !truthy(t306265) ? t306265 : Value(!truthy(G.openK_6990)); }); !truthy(t306266) ? t306266 : Value(!truthy(G.hello_6982)); }); !truthy(t306267) ? t306267 : get(G.S43_6761, NM(2547), SITE(207869)); })) ? ({ const Value t306263 = global(NM(5), SITE(207867)); ({ const Value t306264[] = {TX(19778)}; invoke(t306263, NM(2579), SITE(207868), t306264, uint32_t(1)); }); }) : Value(array()))); Value{t306260}; }); ({ const Value t306269[] = {Value(function(w24134, "", 1, {}, 2))}; invoke(t306268, NM(70), SITE(207870), t306269, uint32_t(1)); }); });
}
// function 196497
Value w24134(const Call& c) { (void)c;     Value e_124070 = c[0]; 
return ({ const Value t306271 = get(e_124070, NM(2602), SITE(207871)); !truthy(t306271) ? t306271 : lengthOf(({ const Value t306270 = e_124070; invoke(t306270, NM(4511), SITE(207872), nullptr, uint32_t(0)); }), SITE(207873)); });
}
// hint2 196822
Value w24217(const Call& c) { Globals& G = *now_; (void)c;     Value e_124147 = c[0]; Value a2_124148 = c[1]; 
Value n3_124149 = (truthy(a2_124148) ? ({ const Value t306677 = G.pad2_7150; ({ const Value t306678[] = {element(get(G.pad2_7150, NM(16), SITE(208111)), a2_124148)}; invoke(t306677, NM(91), SITE(208112), t306678, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_124147, NM(105), SITE(208113)), NM(969), SITE(208114)), n3_124149)) {
(void)({ const Value t306679 = n3_124149; set(get(e_124147, NM(105), SITE(208115)), NM(969), t306679, SITE(208116)); t306679; });
}
return undefined;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)w32, "leafwork.js:54 function"},
{(const void*)f39, "leafwork.js:87 trace"},
{(const void*)w113, "traffic.js:153 front"},
{(const void*)w215, "bones.js:90 function"},
{(const void*)w279, "carart.js:1449 function"},
{(const void*)w306, "carart.js:1515 function"},
{(const void*)f315, "carart.js:1524 lay5"},
{(const void*)f336, "carart.js:1588 turned3"},
{(const void*)f404, "townfolk.js:66 limb4"},
{(const void*)w432, "shadows.js:18 function"},
{(const void*)w438, "shadows.js:37 function"},
{(const void*)f444, "mould.js:20 onThings"},
{(const void*)w500, "germanykit.js:29 lamp"},
{(const void*)w514, "germanykit.js:64 function"},
{(const void*)f693, "road.js:128 turnOf4"},
{(const void*)w714, "road.js:143 function"},
{(const void*)w761, "road.js:38 function"},
{(const void*)f840, "roadlean.js:38 follow"},
{(const void*)f874, "roadcars.js:150 over6"},
{(const void*)f894, "roadsolid.js:9 steer"},
{(const void*)w1009, "figure.js:211 cane"},
{(const void*)w1040, "figure.js:214 bar"},
{(const void*)f1154, "nature.js:20 tame"}, {(const void*)w1154, "nature.js:20 tame"},
{(const void*)w1287, "restplace.js:43 function"},
{(const void*)w1479, "stationlocal.js:141 function"},
{(const void*)g1631, "stationwild.js:56 function"}, {(const void*)w1631, "stationwild.js:56 function"},
{(const void*)w1661, "stationwild.js:64 function"},
{(const void*)g1765, "stationmoonrest.js:30 function"}, {(const void*)w1765, "stationmoonrest.js:30 function"},
{(const void*)g1805, "stationplays.js:27 smoker"}, {(const void*)w1805, "stationplays.js:27 smoker"},
{(const void*)g1808, "stationplays.js:34 visit"}, {(const void*)w1808, "stationplays.js:34 visit"},
{(const void*)g1859, "stationmoon.js:29 function"}, {(const void*)w1859, "stationmoon.js:29 function"},
{(const void*)w1889, "stationmoon.js:35 function"},
{(const void*)f2007, "clouds.js:318 top3"},
{(const void*)w2021, "weather.js:257 startAt"},
{(const void*)w2041, "shopwrecks.js:30 function"},
{(const void*)w2110, "groundwork.js:26 function"},
{(const void*)f2156, "roadpaint.js:65 dashes"},
{(const void*)w2158, "roadpaint.js:66 function"},
{(const void*)f2176, "roadpaint.js:75 e"},
{(const void*)f2212, "roadpaint.js:101 crossings"},
{(const void*)w2231, "light.js:115 function"},
{(const void*)w2236, "light.js:127 function"},
{(const void*)f2274, "roadview.js:276 sea"},
{(const void*)f2285, "roadview.js:374 wallOf"},
{(const void*)f2299, "roadview.js:392 h5"}, {(const void*)w2299, "roadview.js:392 h5"},
{(const void*)f2417, "roadview.js:589 mat5"}, {(const void*)w2417, "roadview.js:589 mat5"},
{(const void*)w2464, "roadview.js:679 function"},
{(const void*)f2496, "roadview.js:755 mountain"},
{(const void*)f2563, "roadview.js:891 rope3"},
{(const void*)f2741, "alpsland.js:76 heartIn2"},
{(const void*)w2747, "alpsland.js:78 function"},
{(const void*)w2936, "nevadacity.js:132 function"},
{(const void*)w2985, "africalittles.js:16 function"},
{(const void*)f3084, "asiaview.js:113 tower3"},
{(const void*)w3089, "asiaview.js:119 function"},
{(const void*)w3267, "floridaview.js:80 function"},
{(const void*)f3320, "floridaplaces.js:54 blackwater"},
{(const void*)f3330, "floridaplaces.js:71 flush2"},
{(const void*)f3358, "floridaplaces.js:138 rider6"},
{(const void*)w3377, "moonlock.js:42 has"},
{(const void*)w3471, "mooncity.js:107 function"},
{(const void*)f3595, "mooncity.js:234 add11"},
{(const void*)f3618, "moonsky.js:30 picture2"},
{(const void*)w3652, "moonlockview.js:89 function"},
{(const void*)w3738, "dreamview.js:174 function"},
{(const void*)f3745, "dreamview.js:190 rubble"},
{(const void*)w3894, "japantokyo.js:216 function"},
{(const void*)f3899, "japantokyo.js:222 dome2"},
{(const void*)f3991, "japanplaces.js:11 W9"},
{(const void*)f4070, "bridges.js:9 drop"},
{(const void*)f4075, "bridges.js:12 R6"}, {(const void*)w4075, "bridges.js:12 R6"},
{(const void*)w4156, "earth.js:84 function"},
{(const void*)f4266, "sown.js:23 hang"},
{(const void*)f4276, "sown.js:39 q2"},
{(const void*)w4578, "form3.js:35 function"},
{(const void*)f4729, "houses.js:16 ds"},
{(const void*)f4791, "storypeople.js:12 stand6"},
{(const void*)w4837, "meet.js:42 function"},
{(const void*)w4885, "meet.js:122 function"},
{(const void*)f4951, "tokyo.js:40 poles2"},
{(const void*)f4954, "tokyo.js:42 r4"},
{(const void*)w4970, "cliffs.js:17 function"},
{(const void*)f4985, "wetland.js:13 lev"},
{(const void*)w5039, "skin.js:35 function"},
{(const void*)w5055, "solid.js:10 function"},
{(const void*)w5283, "rows.js:12 function"},
{(const void*)f5440, "pace.js:14 sheetOf2"},
{(const void*)f5532, "heat.js:28 far8"},
{(const void*)w5572, "builder.js:111 function"},
{(const void*)f5834, "career.js:440 grudgeOffers"},
{(const void*)w5840, "career.js:468 function"},
{(const void*)w5870, "career.js:701 function"},
{(const void*)w5973, "career.js:930 function"},
{(const void*)w6202, "shopollie.js:132 function"},
{(const void*)w6208, "shopollie.js:144 function"},
{(const void*)f6263, "shophome.js:15 put7"},
{(const void*)w6285, "shophome.js:56 function"},
{(const void*)w6423, "shopshed.js:219 function"},
{(const void*)w6428, "shopshed.js:219 function"},
{(const void*)w6448, "shopshed.js:240 function"},
{(const void*)w6484, "shopshed.js:272 function"},
{(const void*)w6493, "shopshed.js:280 function"},
{(const void*)f6542, "shopacts.js:14 wheels"}, {(const void*)w6542, "shopacts.js:14 wheels"},
{(const void*)w6588, "shopacts.js:76 function"},
{(const void*)w6605, "shopacts.js:96 at"},
{(const void*)w6617, "shopacts.js:123 function"},
{(const void*)f6644, "shoplines.js:39 choose2"},
{(const void*)w6751, "shopbig.js:74 function"},
{(const void*)f6843, "main.js:224 at19"},
{(const void*)f6885, "main.js:590 heatCard"}, {(const void*)w6885, "main.js:590 heatCard"},
{(const void*)w6939, "clocks.js:1 small"},
{(const void*)w6972, "draw.js:52 fit"},
{(const void*)w7175, "dials2.js:56 function"},
{(const void*)w7213, "dials2.js:163 max"},
{(const void*)w7292, "dials2.js:363 live"},
{(const void*)w7405, "dials.js:125 point"},
{(const void*)w7417, "dials.js:138 figs"},
{(const void*)w7489, "dials.js:292 back"},
{(const void*)w7494, "dials.js:307 max"},
{(const void*)w7534, "dials.js:383 live"},
{(const void*)w7638, "dials.js:566 marks"},
{(const void*)w7684, "clocks.js:47 saying"},
{(const void*)w7703, "clocks.js:121 function"},
{(const void*)w7721, "clocks.js:213 function"},
{(const void*)w7734, "clocks.js:221 under"},
{(const void*)w7748, "clocks.js:241 clock"},
{(const void*)w7759, "clocks.js:268 function"},
{(const void*)w7833, "report.js:47 function"},
{(const void*)w7945, "wipers.js:14 matters"},
{(const void*)w7958, "paint.js:82 function"},
{(const void*)w7980, "loads.js:8 isLoaded"},
{(const void*)w8047, "threewheel.js:47 built"},
{(const void*)w8218, "traffic.js:295 nose"},
{(const void*)w8224, "traffic.js:313 nose"},
{(const void*)w8238, "traffic.js:348 LOG"},
{(const void*)w8244, "traffic.js:360 first"},
{(const void*)w8305, "traffic.js:469 face"},
{(const void*)w8307, "traffic.js:470 first"},
{(const void*)w8398, "traffic.js:629 function"},
{(const void*)w8437, "traffic.js:670 back"},
{(const void*)w8452, "eight.js:13 function"},
{(const void*)w8653, "carart.js:1482 function"},
{(const void*)w8668, "carart.js:1495 function"},
{(const void*)w8679, "carart.js:1501 function"},
{(const void*)f8835, "bikes.js:562 hex62"},
{(const void*)w8888, "street.js:376 rear"},
{(const void*)w8889, "street.js:392 front"},
{(const void*)w9022, "cars3.js:214 draw"},
{(const void*)w9037, "cars3.js:357 front"},
{(const void*)w9039, "cars3.js:379 dash"},
{(const void*)w9052, "cars2.js:16 rear"},
{(const void*)w9129, "hoods.js:16 hole3"},
{(const void*)w9165, "hoods.js:71 draw"},
{(const void*)w9255, "room.js:68 function"},
{(const void*)w9360, "blades.js:47 fits3"},
{(const void*)w9391, "tunnelwall.js:15 kitOf3"},
{(const void*)w9527, "shadows.js:12 each"},
{(const void*)w9600, "germanyview.js:75 westerlight"},
{(const void*)w9628, "germanyview.js:116 far3"},
{(const void*)w9630, "germanyview.js:127 hives"},
{(const void*)w9665, "germanydom.js:6 function"},
{(const void*)w9890, "alpsview.js:86 function"},
{(const void*)w9930, "alpsview.js:156 busstop"},
{(const void*)w9993, "germanysights.js:97 function"},
{(const void*)w10018, "germanysights.js:137 farmstead"},
{(const void*)w10102, "germanyland.js:140 heartsOf"},
{(const void*)w10166, "germanylittles.js:36 bikes"},
{(const void*)w10190, "germanylittles.js:80 pinkpipes"},
{(const void*)w10223, "europe.js:23 juniper"},
{(const void*)w10249, "road.js:244 altaz"},
{(const void*)w10261, "groves.js:46 woodAt"},
{(const void*)w10271, "roadlean.js:9 share"},
{(const void*)w10292, "roadfine.js:46 sort"},
{(const void*)w10492, "roadsolid.js:62 function"},
{(const void*)w10656, "traffic.js:36 thin"},
{(const void*)w10660, "traffic.js:39 add"},
{(const void*)w10712, "traffic.js:221 function"},
{(const void*)w10719, "traffic.js:267 clear"},
{(const void*)w10841, "roadage.js:168 way"},
{(const void*)w10913, "figure.js:65 harp"},
{(const void*)w11006, "fauna.js:116 M2"},
{(const void*)g11308, "stationlocal.js:11 function"}, {(const void*)w11308, "stationlocal.js:11 function"},
{(const void*)w11333, "stationlocal.js:40 group2"},
{(const void*)w11440, "stationplays.js:121 function"},
{(const void*)w11499, "stationlife.js:86 put"},
{(const void*)w11697, "stationlife.js:267 kite"},
{(const void*)w11712, "roadsky.js:47 startle"},
{(const void*)w11789, "shopthings.js:1 caliper"},
{(const void*)w11815, "shopthings.js:1 mix"},
{(const void*)w11860, "cloudpaint.js:110 cb"},
{(const void*)w11885, "cloudpaint.js:184 ac"},
{(const void*)w11891, "cloudpaint.js:192 st"},
{(const void*)w11912, "clouds.js:92 function"},
{(const void*)w11970, "weather.js:97 news"},
{(const void*)w12029, "wild.js:60 garment"},
{(const void*)w12107, "weatherview.js:65 puff"},
{(const void*)w12156, "shopthings.js:5 ease5"},
{(const void*)w12263, "shopwrecks.js:4 extras"},
{(const void*)w12299, "shopwrecks.js:88 function"},
{(const void*)w12343, "roadcut.js:9 soilOf2"},
{(const void*)w12453, "roadview.js:65 valley"},
{(const void*)w12518, "roadview.js:188 dodges"},
{(const void*)w12535, "alpssights.js:25 scree"},
{(const void*)f12628, "alpsvillage.js:67 H7"},
{(const void*)w12675, "alpsland.js:40 function"},
{(const void*)w12795, "alps.js:65 function"},
{(const void*)w12847, "nevadaview.js:46 function"},
{(const void*)w12930, "nevadaview.js:274 function"},
{(const void*)w12957, "nevadaview.js:301 function"},
{(const void*)w13009, "nevadaland.js:30 ponderosa"},
{(const void*)w13044, "nevadaland.js:147 function"},
{(const void*)w13168, "nevadasights.js:71 golfcourse"},
{(const void*)w13235, "nevadasights.js:148 digsite"},
{(const void*)w13246, "nevadasights.js:159 function"},
{(const void*)w13258, "nevadalittles.js:11 shore3"},
{(const void*)w13319, "nevadalittles.js:89 parade"},
{(const void*)w13336, "nevadalittles.js:107 swimmers"},
{(const void*)w13348, "nevadalittles.js:123 sheepdrive"},
{(const void*)w13403, "nevadalittles.js:187 javelinas"},
{(const void*)w13469, "nevadacity.js:145 behind3"},
{(const void*)w13471, "nevadacity.js:146 function"},
{(const void*)w13493, "africaplants.js:3 many2"},
{(const void*)w13498, "africaplants.js:9 umbrella4"},
{(const void*)w13583, "africalittles.js:31 gnus"},
{(const void*)w13592, "africalittles.js:36 each"},
{(const void*)w13605, "africalittles.js:44 hyenas"},
{(const void*)w13780, "stalls.js:16 function"},
{(const void*)w13800, "stalls.js:24 function"},
{(const void*)w13863, "africamarket.js:58 along"},
{(const void*)w13884, "asiaview.js:15 box"},
{(const void*)w14025, "asiaview.js:358 kmstone"},
{(const void*)w14195, "africaplaces.js:11 coco"},
{(const void*)w14290, "africaplaces.js:207 function"},
{(const void*)w14431, "asiabazaar.js:55 function"},
{(const void*)w14463, "asia.js:13 steep"},
{(const void*)w14603, "floridaview.js:201 roadboards"},
{(const void*)w14654, "floridaview.js:259 boatforsale"},
{(const void*)w14666, "floridaview.js:272 panthersign"},
{(const void*)w14678, "floridaview.js:284 armadillo"},
{(const void*)w14711, "floridaplaces.js:16 grid"},
{(const void*)w14740, "floridaplaces.js:151 function"},
{(const void*)w14796, "floridaplaces.js:209 function"},
{(const void*)f14812, "floridaplaces.js:222 axle"},
{(const void*)w14844, "floridaplaces.js:251 faded2"},
{(const void*)w14875, "floridaplaces.js:290 blackbear"},
{(const void*)w14878, "floridaplaces.js:292 function"},
{(const void*)w14907, "floridacity.js:44 function"},
{(const void*)w14946, "florida.js:64 species"},
{(const void*)w14947, "florida.js:65 function"},
{(const void*)w15086, "moontown.js:16 function"},
{(const void*)w15130, "moontown.js:74 cloth2"},
{(const void*)f15191, "mooncity.js:16 half6"},
{(const void*)w15332, "moonsights.js:62 measures"},
{(const void*)w15340, "moonstation.js:23 function"},
{(const void*)w15346, "moonstation.js:62 open"},
{(const void*)w15364, "moonrest.js:11 doors2"},
{(const void*)w15367, "moonrest.js:48 room4"},
{(const void*)f15406, "dreamview.js:119 q2"},
{(const void*)w15462, "japankit.js:11 span4"},
{(const void*)w15524, "japankit.js:99 susuki"},
{(const void*)w15800, "japanlittles.js:100 oden"},
{(const void*)f15862, "japancars.js:37 r4"},
{(const void*)w16048, "earth.js:36 spread2"},
{(const void*)w16145, "steam.js:4 vents2"},
{(const void*)w16252, "sites.js:63 mobile"},
{(const void*)w16261, "sites.js:71 function"},
{(const void*)w16396, "canyon.js:13 rimAt"},
{(const void*)w16529, "moon.js:87 hall"},
{(const void*)w16620, "moon.js:155 function"},
{(const void*)w16640, "moon.js:158 function"},
{(const void*)w16645, "moon.js:158 function"},
{(const void*)w16673, "moon.js:167 function"},
{(const void*)w16699, "moon.js:205 measure"},
{(const void*)w16719, "moon.js:235 function"},
{(const void*)w16773, "houses.js:4 key2"},
{(const void*)w16828, "loose.js:29 tail2"},
{(const void*)w17065, "scene.js:237 function"},
{(const void*)w17155, "scene.js:343 function"},
{(const void*)w17208, "scene.js:419 pt"},
{(const void*)w17322, "solid.js:4 function"},
{(const void*)w17392, "fleet.js:15 wears"},
{(const void*)w17418, "maker.js:38 car"},
{(const void*)w17446, "mirror.js:43 full"},
{(const void*)w17554, "gl.js:64 FS"},
{(const void*)w17579, "others.js:4 unlit"},
{(const void*)w17625, "fall.js:37 trail"},
{(const void*)w17702, "view.js:75 function"},
{(const void*)w17815, "cab.js:77 function"},
{(const void*)w17921, "scene.js:151 beckon"},
{(const void*)w18023, "scene.js:595 opening"},
{(const void*)w18092, "crash.js:104 function"},
{(const void*)w18119, "ride.js:27 there"},
{(const void*)f18163, "strip.js:28 body3"},
{(const void*)f18167, "strip.js:38 m3"},
{(const void*)w18209, "order.js:5 function"},
{(const void*)w18224, "profile.js:9 greeted"},
{(const void*)w18379, "pace.js:25 constructor"},
{(const void*)w18537, "crowd.js:214 function"},
{(const void*)g18565, "crowd.js:255 load"}, {(const void*)w18565, "crowd.js:255 load"},
{(const void*)w18619, "surroundlife.js:27 function"},
{(const void*)w18669, "surroundlife.js:79 function"},
{(const void*)w18805, "surroundlife.js:210 function"},
{(const void*)w18878, "surround.js:89 function"},
{(const void*)w18896, "surround.js:107 function"},
{(const void*)w18903, "surround.js:115 function"},
{(const void*)w18940, "surround.js:154 function"},
{(const void*)w18966, "surround.js:166 function"},
{(const void*)w19057, "station.js:37 play"},
{(const void*)w19073, "station.js:72 noise"},
{(const void*)f19127, "station.js:162 F6"},
{(const void*)g19141, "station.js:205 bedOn"}, {(const void*)w19141, "station.js:205 bedOn"},
{(const void*)f19154, "station.js:225 rnd5"},
{(const void*)w19238, "announcer.js:70 function"},
{(const void*)w19310, "stage.js:27 function"},
{(const void*)w19504, "board.js:11 near12"},
{(const void*)w19535, "board.js:136 slows"},
{(const void*)w19649, "jolt.js:13 hit"},
{(const void*)f19779, "tour.js:257 draw5"},
{(const void*)g19818, "tilt.js:12 set"}, {(const void*)w19818, "tilt.js:12 set"},
{(const void*)w19826, "jpg.js:24 function"},
{(const void*)w19832, "jpg.js:48 tint"},
{(const void*)w19906, "pad.js:33 layout"},
{(const void*)w19907, "pad.js:35 yes"},
{(const void*)w19915, "pad.js:45 learn"},
{(const void*)w20328, "careerroad.js:16 courseIn"},
{(const void*)w20482, "career.js:409 function"},
{(const void*)w20487, "career.js:409 function"},
{(const void*)w20615, "career.js:558 function"},
{(const void*)w20619, "career.js:562 order"},
{(const void*)w20653, "career.js:595 nosponsor"},
{(const void*)w20796, "career.js:980 event"},
{(const void*)w20870, "career.js:1033 function"},
{(const void*)w20897, "career.js:1054 function"},
{(const void*)w21020, "shoprudy.js:61 function"},
{(const void*)w21114, "shopmarta.js:50 drawing"},
{(const void*)w21143, "shopollie.js:1 PARK"},
{(const void*)w21250, "shopollie.js:109 function"},
{(const void*)w21266, "shopollie.js:125 function"},
{(const void*)w21350, "shophome.js:1 homeOf"},
{(const void*)w21531, "shophome.js:137 function"},
{(const void*)w21607, "shopshed.js:80 state"},
{(const void*)w21613, "shopshed.js:85 function"},
{(const void*)w21632, "shopshed.js:102 wiper"},
{(const void*)w21712, "shopacts.js:169 at"},
{(const void*)w21750, "shoplife.js:25 function"},
{(const void*)w21755, "shoplife.js:26 at"},
{(const void*)w21830, "shoplife.js:49 function"},
{(const void*)w21881, "shopvoice.js:81 quiet3"},
{(const void*)w21967, "shop.js:57 function"},
{(const void*)w22047, "shopview.js:18 function"},
{(const void*)w22143, "shopbig.js:21 flash3"},
{(const void*)w22197, "firstplaces.js:7 st3"},
{(const void*)f22224, "firstplaces.js:48 hem"},
{(const void*)w22257, "firstplaces.js:113 function"},
{(const void*)w22364, "firstevening.js:148 function"},
{(const void*)w22407, "firstevening.js:186 function"},
{(const void*)w22410, "firstevening.js:189 function"},
{(const void*)w22444, "tin.js:63 function"},
{(const void*)w22519, "lastweek.js:91 shine"},
{(const void*)w22646, "weekcard.js:138 live"},
{(const void*)w22800, "storyart.js:57 function"},
{(const void*)w22838, "storyart.js:91 function"},
{(const void*)w22885, "storyart.js:111 back"},
{(const void*)w22993, "storyart.js:172 clockhand"},
{(const void*)w23032, "storyart.js:189 hughnear"},
{(const void*)w23070, "storyart.js:199 what"},
{(const void*)w23101, "storyart.js:210 what"},
{(const void*)w23123, "storyart.js:217 function"},
{(const void*)w23162, "storyart.js:231 function"},
{(const void*)w23179, "storyart.js:255 talk"},
{(const void*)w23187, "storyart.js:268 function"},
{(const void*)w23374, "roadcards.js:110 constructor"},
{(const void*)w23414, "careerview.js:72 function"},
{(const void*)w23783, "main.js:306 down4"},
{(const void*)w24050, "main.js:543 aid"},
{(const void*)w24067, "main.js:556 heat"},
{(const void*)w24081, "main.js:557 turn"},
{(const void*)w24133, "main.js:609 things20"},
{(const void*)w24134, "main.js:609 function"},
{(const void*)w24217, "main.js:652 hint2"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
