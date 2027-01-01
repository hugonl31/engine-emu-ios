#include "game.hpp"
// fanPalm 9110
Value f9(Value s2_8590, double R6_8591, double w_8592, double old3_8593, Value rough_8594) { if (missing(old3_8593)) old3_8593 = 5.0; if (missing(rough_8594)) rough_8594 = Value(false); 
double lean6_8596 = ((num(f10(1.0, 1.0, s2_8590)) - 0.5) * 0.06); double hy2_8597 = (1.0 - (R6_8591 * 0.97)); Value parts5_8598 = Value(array()); Value fans_8599 = Value(array());

{ double i_8625 = 0.0;
for (; (i_8625 < 5.0); (i_8625 = (i_8625 + 1.0))) {
{
double a2_8626 = ((-0.35) + (((M_PI + 0.7) * ({ double t124 = (i_8625 + 0.2); (t124 + (0.6 * num(f10(i_8625, 3.0, s2_8590)))); })) / 5.0));
(void)({ double t125 = (R6_8591 * (0.4 + (0.14 * num(f10(i_8625, 7.0, s2_8590))))); f12(a2_8626, (R6_8591 * 0.16), t125, 2.2, (truthy(rough_8594) ? 3.0 : 5.0), 1.0, lean6_8596, hy2_8597, R6_8591, parts5_8598, fans_8599, s2_8590); });
}
} }
{ double i_8627 = 0.0;
for (; (i_8627 < 11.0); (i_8627 = (i_8627 + 1.0))) {
{
double a2_8628 = ((-0.62) + (((M_PI + 1.24) * ({ double t127 = i_8627; (t127 + (0.8 * (num(f10(i_8627, 4.0, s2_8590)) - 0.5))); })) / 10.0)); bool broad2_8629 = !(Jmod(i_8627, 3.0) == 1.0); Value far_2_8630 = f10(i_8627, 5.0, s2_8590);
(void)({ double t128 = (R6_8591 * (0.38 + (0.22 * num(far_2_8630)))); double t129 = (R6_8591 * (broad2_8629 ? (0.36 + (0.14 * num(f10(i_8627, 8.0, s2_8590)))) : 0.46)); double t130 = (broad2_8629 ? (1.5 + (0.5 * num(f10(i_8627, 9.0, s2_8590)))) : 0.5); f12(a2_8628, t128, t129, t130, (broad2_8629 ? (truthy(rough_8594) ? 2.0 : 5.0) : 2.0), 0.0, lean6_8596, hy2_8597, R6_8591, parts5_8598, fans_8599, s2_8590); });
}
} }
double foot8_8602 = (hy2_8597 - (R6_8591 * 0.1)); Value trunk3_8603 = listed({listed({Value(((-w_8592) * 1.35)), Value(0.0)}), listed({Value(((-w_8592) * 0.95)), Value(0.05)}), listed({Value(((lean6_8596 * 0.4) - (w_8592 * 0.8))), Value(0.5)}), listed({Value((lean6_8596 - (w_8592 * 0.75))), Value(foot8_8602)}), listed({Value((lean6_8596 + (w_8592 * 0.75))), Value(foot8_8602)}), listed({Value(((lean6_8596 * 0.4) + (w_8592 * 0.8))), Value(0.5)}), listed({Value((w_8592 * 0.95)), Value(0.05)}), listed({Value((w_8592 * 1.35)), Value(0.0)})}); Value wood5_8604 = listed({f11(trunk3_8603)});
(void)({ const Value t131 = parts5_8598; ({ const Value t132[] = {f11(({ const Value t133 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t134[] = {Value(function(w13, "", 1, {Value(lean6_8596), Value(R6_8591), Value(hy2_8597)}, 2))}; invoke(t133, NM(16), SITE(86), t134, uint32_t(1)); }); }))}; invoke(t131, NM(2), SITE(87), t132, uint32_t(1)); }); });
{ double i_8632 = 0.0;
for (; (i_8632 < old3_8593); (i_8632 = (i_8632 + 1.0))) {
{
double d_8633 = ((old3_8593 > 1.0) ? (((i_8632 / (old3_8593 - 1.0)) * 2.0) - 1.0) : 0.0); double L5_8634 = (R6_8591 * (0.62 + (0.22 * num(f10(i_8632, 6.0, s2_8590))))); double x_8635 = (lean6_8596 + ((d_8633 * R6_8591) * 0.4)); double k_8636 = (R6_8591 * 0.07);
(void)({ const Value t136 = wood5_8604; ({ const Value t137[] = {f11(listed({listed({Value((lean6_8596 + (d_8633 * w_8592))), Value((hy2_8597 + (R6_8591 * 0.04)))}), listed({Value((x_8635 - k_8636)), Value((hy2_8597 - (L5_8634 * 0.7)))}), listed({Value((x_8635 - (k_8636 * 0.2))), Value((hy2_8597 - L5_8634))}), listed({Value((x_8635 + (k_8636 * 0.5))), Value((hy2_8597 - (L5_8634 * 0.86)))}), listed({Value((x_8635 + k_8636)), Value((hy2_8597 - (L5_8634 * 0.62)))})}))}; invoke(t136, NM(2), SITE(88), t137, uint32_t(1)); }); });
}
} }
Value g_8605 = ({ const Value t138 = global(NM(50), SITE(89)); ({ const Value t139[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(0), {({ Arr* t140 = array(2); t140->push(trunk3_8603); spread(t140, parts5_8598); Value{t140}; }), trunk3_8603, wood5_8604, fans_8599})}; invoke(t138, NM(55), SITE(90), t139, uint32_t(2)); }); });
(void)({ const double t141 = 13.0; set(g_8605, NM(56), Value(t141), SITE(91)); t141; });
(void)({ const Value t142 = listed({listed({Value((-w_8592)), Value(0.0)}), listed({Value((lean6_8596 - (w_8592 * 0.8))), Value((hy2_8597 - (R6_8591 * 0.5)))}), listed({Value((lean6_8596 - (R6_8591 * 0.7))), Value((hy2_8597 - (R6_8591 * 0.5)))}), listed({Value((lean6_8596 - R6_8591)), Value((hy2_8597 + (R6_8591 * 0.1)))}), listed({Value((lean6_8596 - (R6_8591 * 0.62))), Value((hy2_8597 + (R6_8591 * 0.72)))}), listed({Value(lean6_8596), Value(1.0)}), listed({Value((lean6_8596 + (R6_8591 * 0.62))), Value((hy2_8597 + (R6_8591 * 0.72)))}), listed({Value((lean6_8596 + R6_8591)), Value((hy2_8597 + (R6_8591 * 0.1)))}), listed({Value((lean6_8596 + (R6_8591 * 0.7))), Value((hy2_8597 - (R6_8591 * 0.5)))}), listed({Value((lean6_8596 + (w_8592 * 0.8))), Value((hy2_8597 - (R6_8591 * 0.5)))}), listed({Value(w_8592), Value(0.0)})}); set(g_8605, NM(57), t142, SITE(92)); t142; });
if (!truthy(rough_8594)) {
(void)({ const Value t143 = f9(s2_8590, R6_8591, w_8592, Jmin(old3_8593, 3.0), Value(true)); set(g_8605, NM(58), t143, SITE(93)); t143; });
}
return g_8605;
}
// sprig 9161
Value f23(Value x_8674, Value y_8675, double w_8676, double u_8677) { 
return listed({listed({Value((num(x_8674) - (w_8676 * 0.5))), y_8675}), listed({Value((num(x_8674) - (w_8676 * 0.8))), add(y_8675, Value((u_8677 * 0.8)))}), listed({Value((num(x_8674) - (w_8676 * 0.1))), add(y_8675, Value((u_8677 * 0.55)))}), listed({add(x_8674, Value((w_8676 * 0.1))), add(y_8675, Value(u_8677))}), listed({add(x_8674, Value((w_8676 * 0.45))), add(y_8675, Value((u_8677 * 0.5)))}), listed({add(x_8674, Value((w_8676 * 0.9))), add(y_8675, Value((u_8677 * 0.75)))}), listed({add(x_8674, Value((w_8676 * 0.45))), y_8675})});
}
// function 9424
Value w36(const Call& c) { (void)c;     Value a2_8895 = c[0]; Value b_8896 = c[1]; 
return Value((num(a2_8895) - num(b_8896)));
}
// function 10896
Value w81(const Call& c) { (void)c;     Value v_9239 = c[0]; 
return Value((num(v_9239) * 0.85));
}
// through 24773
Value f338(Value sp_11003, double r4_11004, Value blur3_11005, double turn8_11006, Value ctx_10721, Value tone3_10739, double u_10747, Value base11_10749, Value lv_10734, double fin2_10736, Value P15_10738) { Globals& G = *now_; 
Value m3_11007 = get(sp_11003, NM(346), SITE(3097)); Value line10_11011 = TX(397); bool fine2_11012 = ((r4_11004 * u_10747) > G.NEAR_677);

if (truthy(blur3_11005)) {
{
(void)({ const Value t5223 = ctx_10721; invoke(t5223, NM(119), SITE(3098), nullptr, uint32_t(0)); });
(void)({ const Value t5224 = ctx_10721; ({ const Value t5225[] = {Value(0.0), Value(0.0), Value((r4_11004 - num(get(m3_11007, NM(68), SITE(3099))))), Value(0.0), Value(G.TAU6_678)}; invoke(t5224, NM(275), SITE(3100), t5225, uint32_t(5)); }); });
(void)({ const Value t5227 = ({ const Value t5226[] = {(truthy(get(m3_11007, NM(347), SITE(3101))) ? TX(418) : f350(P15_10738))}; call(tone3_10739, undefined, t5226, uint32_t(1)); }); set(ctx_10721, NM(27), t5227, SITE(3102)); t5227; });
(void)({ const double t5228 = ((num(base11_10749) * (truthy(get(m3_11007, NM(347), SITE(3103))) ? 0.16 : 0.42)) * num(blur3_11005)); set(ctx_10721, NM(30), Value(t5228), SITE(3104)); t5228; });
(void)({ const Value t5229 = ctx_10721; invoke(t5229, NM(204), SITE(3105), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5230 = get(m3_11007, NM(349), SITE(3106)); !truthy(t5230) ? t5230 : Value(!truthy(element(get(m3_11007, NM(349), SITE(3107)), 2.0))); }))) {
(void)f343(m3_11007, fine2_11012, base11_10749, ctx_10721, line10_11011, lv_10734, tone3_10739, fin2_10736, blur3_11005, turn8_11006, u_10747);
}
if (truthy(get(m3_11007, NM(347), SITE(3108)))) {
{
(void)({ const Value t5231 = ctx_10721; invoke(t5231, NM(35), SITE(3109), nullptr, uint32_t(0)); });
(void)({ const Value t5232 = ctx_10721; ({ const Value t5233[] = {Value(r4_11004), Value(r4_11004)}; invoke(t5232, NM(188), SITE(3110), t5233, uint32_t(2)); }); });
(void)({ const Value t5235 = ({ const Value t5234[] = {TX(419)}; call(tone3_10739, undefined, t5234, uint32_t(1)); }); set(ctx_10721, NM(289), t5235, SITE(3111)); t5235; });
(void)({ const double t5237 = ({ double t5236 = (num(base11_10749) * (fine2_11012 ? 0.95 : 0.7)); (t5236 * (1.0 - (num(blur3_11005) * 0.9))); }); set(ctx_10721, NM(30), Value(t5237), SITE(3112)); t5237; });
if (equal(lv_10734, Value(2.0))) {
{
(void)({ const Value t5239 = ({ const Value t5238[] = {TX(420)}; call(tone3_10739, undefined, t5238, uint32_t(1)); }); set(ctx_10721, NM(289), t5239, SITE(3113)); t5239; });
(void)({ const double t5240 = (Jmax(0.62, (1.1 / u_10747)) / r4_11004); set(ctx_10721, NM(290), Value(t5240), SITE(3114)); t5240; });
(void)({ const Value t5241 = ctx_10721; ({ const Value t5242[] = {element(sp_11003, 0.0)}; invoke(t5241, NM(291), SITE(3115), t5242, uint32_t(1)); }); });
(void)({ const Value t5244 = ({ const Value t5243[] = {TX(419)}; call(tone3_10739, undefined, t5243, uint32_t(1)); }); set(ctx_10721, NM(289), t5244, SITE(3116)); t5244; });
}
}
(void)({ const double t5245 = (Jmax(0.3, (0.55 / u_10747)) / r4_11004); set(ctx_10721, NM(290), Value(t5245), SITE(3117)); t5245; });
(void)({ const Value t5246 = ctx_10721; ({ const Value t5247[] = {element(sp_11003, (fine2_11012 ? 0.0 : 1.0))}; invoke(t5246, NM(291), SITE(3118), t5247, uint32_t(1)); }); });
(void)({ const Value t5248 = ctx_10721; invoke(t5248, NM(40), SITE(3119), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5249 = ctx_10721; invoke(t5249, NM(35), SITE(3120), nullptr, uint32_t(0)); });
(void)({ const Value t5250 = ctx_10721; ({ const Value t5251[] = {Value(r4_11004), Value(r4_11004)}; invoke(t5250, NM(188), SITE(3121), t5251, uint32_t(2)); }); });
(void)({ const Value t5254 = f341(listed({({ const Value t5252[] = {f350(P15_10738), TX(309), Value(0.3)}; call(G.mix4_712, undefined, t5252, uint32_t(3)); }), f350(P15_10738), ({ const Value t5253[] = {f350(P15_10738), TX(365), Value(0.35)}; call(G.mix4_712, undefined, t5253, uint32_t(3)); })}), Value(1.0), ctx_10721, tone3_10739); set(ctx_10721, NM(27), t5254, SITE(3122)); t5254; });
(void)({ const double t5255 = (num(base11_10749) * (1.0 - (num(blur3_11005) * 0.85))); set(ctx_10721, NM(30), Value(t5255), SITE(3123)); t5255; });
(void)({ const Value t5256 = ctx_10721; ({ const Value t5257[] = {get(m3_11007, NM(136), SITE(3124)), TX(194)}; invoke(t5256, NM(204), SITE(3125), t5257, uint32_t(2)); }); });
(void)({ const Value t5260 = (less(({ const Value t5259[] = {f350(P15_10738)}; call(G.lumOf_722, undefined, t5259, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5258[] = {TX(421)}; call(tone3_10739, undefined, t5258, uint32_t(1)); }) : line10_11011); set(ctx_10721, NM(289), t5260, SITE(3126)); t5260; });
(void)({ const double t5261 = ((equal(lv_10734, Value(2.0)) ? 0.8 : 0.6) / (u_10747 * r4_11004)); set(ctx_10721, NM(290), Value(t5261), SITE(3127)); t5261; });
(void)({ const double t5263 = ({ double t5262 = (num(base11_10749) * 0.8); (t5262 * (1.0 - num(blur3_11005))); }); set(ctx_10721, NM(30), Value(t5263), SITE(3128)); t5263; });
(void)({ const Value t5264 = ctx_10721; ({ const Value t5265[] = {get(m3_11007, NM(136), SITE(3129))}; invoke(t5264, NM(291), SITE(3130), t5265, uint32_t(1)); }); });
(void)({ const Value t5266 = ctx_10721; invoke(t5266, NM(40), SITE(3131), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5267 = get(m3_11007, NM(349), SITE(3132)); !truthy(t5267) ? t5267 : element(get(m3_11007, NM(349), SITE(3133)), 2.0); }))) {
(void)f343(m3_11007, fine2_11012, base11_10749, ctx_10721, line10_11011, lv_10734, tone3_10739, fin2_10736, blur3_11005, turn8_11006, u_10747);
}
(void)f339(Value(function(w345, "", 0, {m3_11007, Value(r4_11004), base11_10749, ctx_10721, lv_10734, tone3_10739, line10_11011, Value(fine2_11012), P15_10738, Value(u_10747)}, 2)), ctx_10721, turn8_11006);
return undefined;
}
// one4 37921
Value f387(Value w_11330, Value c2_11331, double f3_11332, double j_11333, Value side8_11334, Value time_11335, Value a2_11336, Value b_11337, Value q2_11338, Value out10_11339, Value built3_11340) { Globals& G = *now_; 
Value T6_11342 = ({ const Value t5994[] = {c2_11331}; call(G.townOf_1045, undefined, t5994, uint32_t(1)); }); double s0_11343 = (f3_11332 * G.FIELD2_1034); double L5_11344 = (50.0 + (110.0 * Jpow(num(f388(0.0, w_11330, side8_11334, f3_11332, j_11333)), 2.0))); double x02_11345 = ((s0_11343 + ({ double t5995 = G.FIELD2_1034; (t5995 * num(f388(1.0, w_11330, side8_11334, f3_11332, j_11333))); })) - (L5_11344 / 2.0)); double x12_11346 = (x02_11345 + L5_11344);
if ((less(Value(x12_11346), a2_11336, 0) || less(Value(x02_11345), b_11337, 1))) {
return undefined;
}
if (truthy(({ const Value t6002 = ({ const Value t5996 = T6_11342; !truthy(t5996) ? t5996 : Value((less(Value(x02_11345), add(get(T6_11342, NM(103), SITE(3670)), Value(8.0)), 0) || (x12_11346 > (num(get(T6_11342, NM(101), SITE(3671))) - 8.0)))); }); truthy(t6002) ? t6002 : Value((!truthy(({ Value t5998; t5998 = ({ const Value t5999 = T6_11342; if (t5999.none()) goto L5997; get(t5999, NM(484), SITE(3672)); }); L5997: t5998; })) && !truthy(({ const Value t6000 = built3_11340; ({ const Value t6001[] = {Value(function(w389, "", 1, {Value(x02_11345), Value(x12_11346)}, 2))}; invoke(t6000, NM(73), SITE(3673), t6001, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t6004 = less(side8_11334, Value(0.0), 1); !t6004 ? Value(t6004) : ({ const Value t6003[] = {w_11330, Value(x02_11345), Value(x12_11346)}; call(G.placeNear_1043, undefined, t6003, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t6005(({ const Value t6006 = w_11330; ({ const Value t6007[] = {Value((x02_11345 - 150.0)), Value((x12_11346 + 150.0))}; invoke(t6006, NM(100), SITE(3674), t6007, uint32_t(2)); }); })); t6005.next();) { Value i_11365 = t6005.now();
{
if ((((((equal(get(i_11365, NM(83), SITE(3675)), TX(495)) || equal(get(i_11365, NM(83), SITE(3676)), TX(61))) || equal(get(i_11365, NM(83), SITE(3677)), TX(62))) || equal(get(i_11365, NM(83), SITE(3678)), TX(496))) && less(get(i_11365, NM(103), SITE(3679)), Value((x12_11346 + 6.0)), 0)) && less(({ const Value t6010 = get(i_11365, NM(101), SITE(3680)); !t6010.none() ? t6010 : ({ Value t6009 = get(i_11365, NM(103), SITE(3681)); add(t6009, ({ const Value t6008 = get(i_11365, NM(85), SITE(3682)); truthy(t6008) ? t6008 : Value(0.0); })); }); }), Value((x02_11345 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_11347 = f388(2.0, w_11330, side8_11334, f3_11332, j_11333); bool front7_11348 = less(f388(3.0, w_11330, side8_11334, f3_11332, j_11333), Value(0.5), 0); double id_11349 = (((f3_11332 * 16.0) + j_11333) + (less(side8_11334, Value(0.0), 1) ? 8.0 : 0.0)); double n3_11350 = std::floor(({ Value t6011 = f388(4.0, w_11330, side8_11334, f3_11332, j_11333); (num(t6011) * G.KINDS2_1033); })); bool kid3_11351 = (Jmod(n3_11350, 8.0) == 7.0);


if (less(what_11347, Value(0.2), 0)) {
{
double X2_11374 = (x02_11345 + (L5_11344 * num(f388(5.0, w_11330, side8_11334, f3_11332, j_11333))));
if ((less(Value(X2_11374), a2_11336, 0) || less(Value(X2_11374), b_11337, 1))) {
return undefined;
}
bool pair3_11375 = less(f388(6.0, w_11330, side8_11334, f3_11332, j_11333), Value(0.62), 0); Value m4_11376 = f388(7.0, w_11330, side8_11334, f3_11332, j_11333);
(void)f391(X2_11374, m4_11376, made(SHAPE(56), {(pair3_11375 ? TX(497) : ({ Value t6012 = listed({TX(498), TX(499), TX(500)}); element(t6012, double(i32((num(f388(8.0, w_11330, side8_11334, f3_11332, j_11333)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_11339, side8_11334, n3_11350, id_11349, w_11330, front7_11348, q2_11338);
if (pair3_11375) {
(void)f391((X2_11374 + 0.95), m4_11376, made(SHAPE(57), {TX(499), Value((-1.0)), Value(({ double t6013 = ((n3_11350 + 3.0) + double(i32((num(f388(9.0, w_11330, side8_11334, f3_11332, j_11333)) * 9.0)) | i32(0.0))); Jmod(t6013, G.KINDS2_1033); })), Value((id_11349 + 0.5))}), out10_11339, side8_11334, n3_11350, id_11349, w_11330, front7_11348, q2_11338);
}
return undefined;
}
}
Value v_11354 = (kid3_11351 ? Value(1.15) : ({ const Value t6014[] = {Value(1.05), Value(1.6), f388(5.0, w_11330, side8_11334, f3_11332, j_11333)}; call(G.mix3_265, undefined, t6014, uint32_t(3)); })); double trip4_11355 = (L5_11344 / num(v_11354)); double u_11356 = Jmod(({ double t6015 = (num(time_11335) / trip4_11355); (t6015 + (num(f388(6.0, w_11330, side8_11334, f3_11332, j_11333)) * 2.0)); }), 2.0); double dir_11357 = ((u_11356 < 1.0) ? 1.0 : (-1.0)); double k_11358 = ((u_11356 < 1.0) ? u_11356 : (2.0 - u_11356)); double X_11359 = (x02_11345 + (L5_11344 * k_11358));
if ((less(Value(X_11359), a2_11336, 0) || less(Value(X_11359), b_11337, 1))) {
return undefined;
}
double kk_11360 = (kid3_11351 ? 0.66 : 1.0); Value m3_11361 = f388(8.0, w_11330, side8_11334, f3_11332, j_11333); double walk6_11362 = ((((Jmod(u_11356, 1.0) * L5_11344) / (0.72 * kk_11360)) * M_PI) + (num(f388(9.0, w_11330, side8_11334, f3_11332, j_11333)) * 6.0));
(void)f391(X_11359, m3_11361, made(SHAPE(58), {Value(dir_11357), Value(walk6_11362), TX(501)}), out10_11339, side8_11334, n3_11350, id_11349, w_11330, front7_11348, q2_11338);
if (less(what_11347, Value(0.86), 1)) {
(void)({ Value t6016 = (less(m3_11361, Value(0.5), 1) ? Value((num(m3_11361) - 0.17)) : add(m3_11361, Value(0.17))); f391((X_11359 - (dir_11357 * 0.25)), t6016, made(SHAPE(59), {Value(dir_11357), Value((walk6_11362 + 1.1)), TX(501), Value(Jmod((n3_11350 + 5.0), G.KINDS2_1033)), Value((id_11349 + 0.5))}), out10_11339, side8_11334, n3_11350, id_11349, w_11330, front7_11348, q2_11338); });
}
return undefined;
}
// smoke 39809
Value w504(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11881 = c.fn->held_()[0]; const Value mixc18_11886 = c.fn->held_()[1]; const Value L5_11887 = c.fn->held_()[2]; const Value c2_11884 = c.fn->held_()[3]; const Value X_11895 = c.fn->held_()[4]; const double m3_11889 = num(c.fn->held_()[5]); const Value Y_11896 = c.fn->held_()[6]; const Value x_11891 = c.fn->held_()[7]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_11890 = c.fn->held_()[9]; const double y_11892 = num(c.fn->held_()[10]);  Value a2_12055 = c[0]; Value b_12056 = c[1]; Value r0_12057 = c[2]; Value r12_12058 = c[3]; Value rise_12059 = c[4]; Value t6976 = c[5]; if (t6976.undef()) t6976 = Value(0.4); Value al_12060 = t6976; Value t6977 = c[6]; if (t6977.undef()) t6977 = Value(12.0); Value n3_12061 = t6977; Value q2_12062 = c[7]; 
double d_12063 = (-Jsign(num(({ const Value t6978 = get(get(K2_11881, NM(501), SITE(4327)), NM(578), SITE(4328)); truthy(t6978) ? t6978 : Value(1.0); })))); Value tint4_12064 = ({ const Value t6979[] = {get(L5_11887, NM(579), SITE(4329)), ({ const Value t6980 = q2_12062; truthy(t6980) ? t6980 : G.WHITE3_1156; }), Value((truthy(q2_12062) ? (0.6 * num(get(L5_11887, NM(576), SITE(4330)))) : 0.3))}; call(mixc18_11886, undefined, t6979, uint32_t(3)); });
{ double e_12065 = (num(n3_12061) - 1.0);
for (; (e_12065 >= 0.0); (e_12065 = (e_12065 - 1.0))) {
{
Value u_12066 = ({ Value t6983 = get(K2_11881, NM(502), SITE(4331)); double t6984 = e_12065; f417(t6983, 0.035, t6984, n3_12061, ({ const Value t6982[] = {Value(double(i32((num(a2_12055) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t6982, uint32_t(2)); })); }); double ew_12067 = Jmin(1.0, (num(u_12066) * 7.0));
(void)({ Value t6989 = ({ Value t6985 = f478(a2_12055, x_11891, ox_11901, m3_11889, dir_11890); add(t6985, Value(((d_12063 * ((Jpow(num(u_12066), 1.35) * num(rise_12059)) * 1.1)) * m3_11889))); }); double t6990 = ({ double t6986 = f479(b_12056, y_11892, m3_11889); (t6986 - (((1.0 - Jpow((1.0 - num(u_12066)), 1.6)) * num(rise_12059)) * m3_11889)); }); double t6991 = Jmax(1.0, (num(({ const Value t6987[] = {r0_12057, r12_12058, u_12066}; call(G.mix3_265, undefined, t6987, uint32_t(3)); })) * m3_11889)); double t6992 = ({ double t6988 = (num(al_12060) * ew_12067); (t6988 * Jpow((1.0 - num(u_12066)), 1.3)); }); f425(c2_11884, t6989, Value(t6990), t6991, tint4_12064, Value(t6992), Value(e_12065)); });
}
} }
return undefined;
}
// church 42800
Value f589(Value K2_12861, Value x_12862, Value y_12863, Value m3_12864, Value o_12865) { Globals& G = *now_; 
const Value t8653 = K2_12861; needObject(t8653); Value c2_12866 = get(t8653, NM(186), SITE(5395)); Value css12_12867 = get(t8653, NM(555), SITE(5396)); Value mixc18_12868 = get(t8653, NM(556), SITE(5397)); Value L5_12869 = get(t8653, NM(207), SITE(5398)); Value mat5_12871 = ({ const Value t8655 = get(o_12865, NM(559), SITE(5399)); truthy(t8655) ? t8655 : ({ const Value t8654[] = {K2_12861}; call(G.near2_1345, undefined, t8654, uint32_t(1)); }); }); Value fl_12872 = ({ const Value t8656 = L5_12869; ({ const Value t8657[] = {f590(12.0, o_12865)}; invoke(t8656, NM(577), SITE(5400), t8657, uint32_t(1)); }); }); Value wall6_12873 = ({ const Value t8658[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_12871, undefined, t8658, uint32_t(1)); }); double top3_12874 = (15.0 + (5.0 * num(f590(1.0, o_12865)))); double w_12875 = 4.4; Value onion2_12876 = ({ const Value t8659 = get(o_12865, NM(638), SITE(5401)); !t8659.none() ? t8659 : Value(less(f590(2.0, o_12865), Value(0.5), 0)); }); Value cap5_12877 = ({ const Value t8660[] = {(truthy(onion2_12876) ? (less(f590(3.0, o_12865), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_12871, undefined, t8660, uint32_t(1)); }); Value ink2_12880 = ({ const Value t8661 = get(o_12865, NM(190), SITE(5402)); truthy(t8661) ? t8661 : get(K2_12861, NM(190), SITE(5403)); }); bool snow2_12881 = less(get(K2_12861, NM(613), SITE(5404)), Value(0.3), 1);
(void)({ const Value t8662 = ink2_12880; set(c2_12866, NM(289), t8662, SITE(5405)); t8662; });
(void)({ const double t8663 = (less(m3_12864, Value(2.5), 1) ? 1.0 : 0.7); set(c2_12866, NM(290), Value(t8663), SITE(5406)); t8663; });

(void)({ const Value t8664 = c2_12866; invoke(t8664, NM(119), SITE(5407), nullptr, uint32_t(0)); });
(void)({ const Value t8665 = c2_12866; ({ const Value t8666[] = {f591((w_12875 - 0.3), x_12862, m3_12864), Value(f592(6.4, y_12863, m3_12864)), Value((15.0 * num(m3_12864))), Value((6.8 * num(m3_12864)))}; invoke(t8665, NM(120), SITE(5408), t8666, uint32_t(4)); }); });
(void)f593(wall6_12873, c2_12866, wall6_12873, fl_12872, css12_12867);
(void)({ const Value t8667 = c2_12866; invoke(t8667, NM(119), SITE(5409), nullptr, uint32_t(0)); });
(void)({ const Value t8668 = c2_12866; ({ const Value t8669[] = {f591((w_12875 - 0.4), x_12862, m3_12864), Value(f592(6.2, y_12863, m3_12864))}; invoke(t8668, NM(326), SITE(5410), t8669, uint32_t(2)); }); });
(void)({ const Value t8670 = c2_12866; ({ const Value t8671[] = {f591(w_12875, x_12862, m3_12864), Value(f592(11.4, y_12863, m3_12864))}; invoke(t8670, NM(276), SITE(5411), t8671, uint32_t(2)); }); });
(void)({ const Value t8672 = c2_12866; ({ const Value t8673[] = {f591((w_12875 + 13.0), x_12862, m3_12864), Value(f592(11.4, y_12863, m3_12864))}; invoke(t8672, NM(276), SITE(5412), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_12866; ({ const Value t8675[] = {f591((w_12875 + 15.4), x_12862, m3_12864), Value(f592(6.2, y_12863, m3_12864))}; invoke(t8674, NM(276), SITE(5413), t8675, uint32_t(2)); }); });
(void)f593((snow2_12881 ? ({ const Value t8676[] = {({ const Value t8677[] = {get(L5_12869, NM(104), SITE(5414)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_12869, NM(576), SITE(5415))))))}; call(mixc18_12868, undefined, t8677, uint32_t(3)); })}; call(css12_12867, undefined, t8676, uint32_t(1)); }) : ({ const Value t8678[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_12871, undefined, t8678, uint32_t(1)); })), c2_12866, wall6_12873, fl_12872, css12_12867);
if (less(m3_12864, Value(0.8), 1)) {
{
(void)({ const Value t8686 = ({ const Value t8679[] = {({ const Value t8680[] = {({ const Value t8681[] = {({ const Value t8682 = L5_12869; ({ const Value t8683[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t8682, NM(193), SITE(5416), t8683, uint32_t(1)); }); }), get(L5_12869, NM(104), SITE(5417)), Value(0.3)}; call(mixc18_12868, undefined, t8681, uint32_t(3)); }), G.WARM7_1340, Value((0.7 * num(({ const Value t8684 = L5_12869; ({ const Value t8685[] = {f590(13.0, o_12865), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t8684, NM(220), SITE(5418), t8685, uint32_t(4)); }); }))))}; call(mixc18_12868, undefined, t8680, uint32_t(3)); })}; call(css12_12867, undefined, t8679, uint32_t(1)); }); set(c2_12866, NM(27), t8686, SITE(5419)); t8686; });
{ double e_12888 = 0.0;
for (; (e_12888 < 4.0); (e_12888 = (e_12888 + 1.0))) {
{
(void)({ const Value t8688 = c2_12866; invoke(t8688, NM(119), SITE(5420), nullptr, uint32_t(0)); });
(void)({ const Value t8689 = c2_12866; ({ const Value t8690[] = {f591(((w_12875 + 2.0) + (e_12888 * 3.2)), x_12862, m3_12864), Value(f592(4.0, y_12863, m3_12864)), Value((0.9 * num(m3_12864))), Value((2.4 * num(m3_12864)))}; invoke(t8689, NM(120), SITE(5421), t8690, uint32_t(4)); }); });
(void)({ const Value t8691 = c2_12866; ({ const Value t8692[] = {f591(((w_12875 + 2.45) + (e_12888 * 3.2)), x_12862, m3_12864), Value(f592(4.0, y_12863, m3_12864)), Value((0.45 * num(m3_12864))), Value(M_PI), Value(0.0)}; invoke(t8691, NM(275), SITE(5422), t8692, uint32_t(5)); }); });
(void)({ const Value t8693 = c2_12866; invoke(t8693, NM(204), SITE(5423), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t8694 = c2_12866; invoke(t8694, NM(119), SITE(5424), nullptr, uint32_t(0)); });
(void)({ const Value t8695 = c2_12866; ({ const Value t8696[] = {f591(0.0, x_12862, m3_12864), Value(f592(top3_12874, y_12863, m3_12864)), Value((w_12875 * num(m3_12864))), Value(((top3_12874 + 0.4) * num(m3_12864)))}; invoke(t8695, NM(120), SITE(5425), t8696, uint32_t(4)); }); });
(void)f593(wall6_12873, c2_12866, wall6_12873, fl_12872, css12_12867);
(void)({ const Value t8697 = c2_12866; invoke(t8697, NM(119), SITE(5426), nullptr, uint32_t(0)); });
if (truthy(onion2_12876)) {
{
(void)({ const Value t8698 = c2_12866; ({ const Value t8699[] = {f591((-0.4), x_12862, m3_12864), Value(f592(top3_12874, y_12863, m3_12864))}; invoke(t8698, NM(326), SITE(5427), t8699, uint32_t(2)); }); });
(void)({ const Value t8700 = c2_12866; ({ const Value t8701[] = {f591((w_12875 + 0.4), x_12862, m3_12864), Value(f592(top3_12874, y_12863, m3_12864))}; invoke(t8700, NM(276), SITE(5428), t8701, uint32_t(2)); }); });
(void)({ const Value t8702 = c2_12866; ({ const Value t8703[] = {f591((w_12875 - 0.3), x_12862, m3_12864), Value(f592((top3_12874 + 0.8), y_12863, m3_12864))}; invoke(t8702, NM(276), SITE(5429), t8703, uint32_t(2)); }); });
(void)({ const Value t8704 = c2_12866; ({ const Value t8705[] = {f591((w_12875 + 1.2), x_12862, m3_12864), Value(f592((top3_12874 + 2.6), y_12863, m3_12864)), f591((w_12875 - 0.2), x_12862, m3_12864), Value(f592((top3_12874 + 4.0), y_12863, m3_12864)), f591(((w_12875 / 2.0) + 0.45), x_12862, m3_12864), Value(f592((top3_12874 + 4.9), y_12863, m3_12864))}; invoke(t8704, NM(338), SITE(5430), t8705, uint32_t(6)); }); });
(void)({ const Value t8706 = c2_12866; ({ const Value t8707[] = {f591(((w_12875 / 2.0) + 0.5), x_12862, m3_12864), Value(f592((top3_12874 + 6.0), y_12863, m3_12864))}; invoke(t8706, NM(276), SITE(5431), t8707, uint32_t(2)); }); });
(void)({ const Value t8708 = c2_12866; ({ const Value t8709[] = {f591(((w_12875 / 2.0) + 1.0), x_12862, m3_12864), Value(f592((top3_12874 + 6.8), y_12863, m3_12864)), f591(((w_12875 / 2.0) + 0.3), x_12862, m3_12864), Value(f592((top3_12874 + 7.4), y_12863, m3_12864)), f591((w_12875 / 2.0), x_12862, m3_12864), Value(f592((top3_12874 + 9.2), y_12863, m3_12864))}; invoke(t8708, NM(338), SITE(5432), t8709, uint32_t(6)); }); });
(void)({ const Value t8710 = c2_12866; ({ const Value t8711[] = {f591(((w_12875 / 2.0) - 0.3), x_12862, m3_12864), Value(f592((top3_12874 + 7.4), y_12863, m3_12864)), f591(((w_12875 / 2.0) - 1.0), x_12862, m3_12864), Value(f592((top3_12874 + 6.8), y_12863, m3_12864)), f591(((w_12875 / 2.0) - 0.5), x_12862, m3_12864), Value(f592((top3_12874 + 6.0), y_12863, m3_12864))}; invoke(t8710, NM(338), SITE(5433), t8711, uint32_t(6)); }); });
(void)({ const Value t8712 = c2_12866; ({ const Value t8713[] = {f591(((w_12875 / 2.0) - 0.45), x_12862, m3_12864), Value(f592((top3_12874 + 4.9), y_12863, m3_12864))}; invoke(t8712, NM(276), SITE(5434), t8713, uint32_t(2)); }); });
(void)({ const Value t8714 = c2_12866; ({ const Value t8715[] = {f591(0.2, x_12862, m3_12864), Value(f592((top3_12874 + 4.0), y_12863, m3_12864)), f591((-1.2), x_12862, m3_12864), Value(f592((top3_12874 + 2.6), y_12863, m3_12864)), f591(0.3, x_12862, m3_12864), Value(f592((top3_12874 + 0.8), y_12863, m3_12864))}; invoke(t8714, NM(338), SITE(5435), t8715, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t8716 = c2_12866; ({ const Value t8717[] = {f591((-0.5), x_12862, m3_12864), Value(f592(top3_12874, y_12863, m3_12864))}; invoke(t8716, NM(326), SITE(5436), t8717, uint32_t(2)); }); });
(void)({ const Value t8718 = c2_12866; ({ const Value t8719[] = {f591((w_12875 / 2.0), x_12862, m3_12864), Value(f592(((top3_12874 + 12.0) + (5.0 * num(f590(4.0, o_12865)))), y_12863, m3_12864))}; invoke(t8718, NM(276), SITE(5437), t8719, uint32_t(2)); }); });
(void)({ const Value t8720 = c2_12866; ({ const Value t8721[] = {f591((w_12875 + 0.5), x_12862, m3_12864), Value(f592(top3_12874, y_12863, m3_12864))}; invoke(t8720, NM(276), SITE(5438), t8721, uint32_t(2)); }); });
}
}
(void)f593(cap5_12877, c2_12866, wall6_12873, fl_12872, css12_12867);
double tip2_12883 = (truthy(onion2_12876) ? (top3_12874 + 9.2) : ((top3_12874 + 12.0) + (5.0 * num(f590(4.0, o_12865)))));
(void)({ const Value t8722 = c2_12866; invoke(t8722, NM(119), SITE(5439), nullptr, uint32_t(0)); });
(void)({ const Value t8723 = c2_12866; ({ const Value t8724[] = {f591((w_12875 / 2.0), x_12862, m3_12864), Value(f592(tip2_12883, y_12863, m3_12864))}; invoke(t8723, NM(326), SITE(5440), t8724, uint32_t(2)); }); });
(void)({ const Value t8725 = c2_12866; ({ const Value t8726[] = {f591((w_12875 / 2.0), x_12862, m3_12864), Value(f592((tip2_12883 + 1.7), y_12863, m3_12864))}; invoke(t8725, NM(276), SITE(5441), t8726, uint32_t(2)); }); });
if (less(m3_12864, Value(1.2), 1)) {
{
(void)({ const Value t8727 = c2_12866; ({ const Value t8728[] = {f591(((w_12875 / 2.0) - 0.5), x_12862, m3_12864), Value(f592((tip2_12883 + 1.1), y_12863, m3_12864))}; invoke(t8727, NM(326), SITE(5442), t8728, uint32_t(2)); }); });
(void)({ const Value t8729 = c2_12866; ({ const Value t8730[] = {f591(((w_12875 / 2.0) + 0.5), x_12862, m3_12864), Value(f592((tip2_12883 + 1.1), y_12863, m3_12864))}; invoke(t8729, NM(276), SITE(5443), t8730, uint32_t(2)); }); });
}
}
(void)({ const Value t8731 = c2_12866; invoke(t8731, NM(291), SITE(5444), nullptr, uint32_t(0)); });
if (less(m3_12864, Value(1.0), 1)) {
{
(void)({ const Value t8732 = c2_12866; invoke(t8732, NM(119), SITE(5445), nullptr, uint32_t(0)); });
(void)({ const Value t8733 = c2_12866; ({ const Value t8734[] = {f591((w_12875 / 2.0), x_12862, m3_12864), Value(f592((top3_12874 - 2.0), y_12863, m3_12864)), Value((1.1 * num(m3_12864))), Value(0.0), Value(G.TAU12_1338)}; invoke(t8733, NM(275), SITE(5446), t8734, uint32_t(5)); }); });
(void)({ const Value t8736 = ({ const Value t8735[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_12871, undefined, t8735, uint32_t(1)); }); set(c2_12866, NM(27), t8736, SITE(5447)); t8736; });
(void)({ const Value t8737 = c2_12866; invoke(t8737, NM(204), SITE(5448), nullptr, uint32_t(0)); });
(void)({ const double t8738 = 0.7; set(c2_12866, NM(290), Value(t8738), SITE(5449)); t8738; });
(void)({ const Value t8739 = c2_12866; invoke(t8739, NM(291), SITE(5450), nullptr, uint32_t(0)); });
double t_12889 = ({ double t8740 = (num(get(get(K2_12861, NM(268), SITE(5451)), NM(174), SITE(5452))) / 12.0); (t8740 * G.TAU12_1338); }); double u_12890 = ({ Value t8741 = get(get(K2_12861, NM(268), SITE(5453)), NM(174), SITE(5454)); (num(t8741) * G.TAU12_1338); });
(void)({ const Value t8742 = c2_12866; invoke(t8742, NM(119), SITE(5455), nullptr, uint32_t(0)); });
(void)({ const Value t8743 = c2_12866; ({ const Value t8744[] = {f591((w_12875 / 2.0), x_12862, m3_12864), Value(f592((top3_12874 - 2.0), y_12863, m3_12864))}; invoke(t8743, NM(326), SITE(5456), t8744, uint32_t(2)); }); });
(void)({ const Value t8745 = c2_12866; ({ const Value t8746[] = {({ Value t8747 = f591((w_12875 / 2.0), x_12862, m3_12864); add(t8747, Value(((std::sin(t_12889) * 0.6) * num(m3_12864)))); }), Value(({ double t8748 = f592((top3_12874 - 2.0), y_12863, m3_12864); (t8748 - ((std::cos(t_12889) * 0.6) * num(m3_12864))); }))}; invoke(t8745, NM(276), SITE(5457), t8746, uint32_t(2)); }); });
(void)({ const Value t8749 = c2_12866; ({ const Value t8750[] = {f591((w_12875 / 2.0), x_12862, m3_12864), Value(f592((top3_12874 - 2.0), y_12863, m3_12864))}; invoke(t8749, NM(326), SITE(5458), t8750, uint32_t(2)); }); });
(void)({ const Value t8751 = c2_12866; ({ const Value t8752[] = {({ Value t8753 = f591((w_12875 / 2.0), x_12862, m3_12864); add(t8753, Value(((std::sin(u_12890) * 0.9) * num(m3_12864)))); }), Value(({ double t8754 = f592((top3_12874 - 2.0), y_12863, m3_12864); (t8754 - ((std::cos(u_12890) * 0.9) * num(m3_12864))); }))}; invoke(t8751, NM(276), SITE(5459), t8752, uint32_t(2)); }); });
(void)({ const Value t8755 = TX(565); set(c2_12866, NM(289), t8755, SITE(5460)); t8755; });
(void)({ const Value t8756 = c2_12866; invoke(t8756, NM(291), SITE(5461), nullptr, uint32_t(0)); });
(void)({ const Value t8757 = ink2_12880; set(c2_12866, NM(289), t8757, SITE(5462)); t8757; });
(void)({ const Value t8762 = ({ const Value t8758[] = {({ const Value t8759[] = {({ const Value t8760 = L5_12869; ({ const Value t8761[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t8760, NM(193), SITE(5463), t8761, uint32_t(1)); }); }), get(L5_12869, NM(104), SITE(5464)), Value(0.3)}; call(mixc18_12868, undefined, t8759, uint32_t(3)); })}; call(css12_12867, undefined, t8758, uint32_t(1)); }); set(c2_12866, NM(27), t8762, SITE(5465)); t8762; });
(void)({ const Value t8763 = c2_12866; ({ const Value t8764[] = {f591(((w_12875 / 2.0) - 0.5), x_12862, m3_12864), Value(f592((top3_12874 - 4.0), y_12863, m3_12864)), m3_12864, Value((1.7 * num(m3_12864)))}; invoke(t8763, NM(46), SITE(5466), t8764, uint32_t(4)); }); });
(void)({ const Value t8765 = c2_12866; invoke(t8765, NM(119), SITE(5467), nullptr, uint32_t(0)); });
(void)({ const Value t8766 = c2_12866; ({ const Value t8767[] = {f591(((w_12875 / 2.0) - 0.7), x_12862, m3_12864), Value(f592(2.0, y_12863, m3_12864)), Value((1.4 * num(m3_12864))), Value((2.4 * num(m3_12864)))}; invoke(t8766, NM(120), SITE(5468), t8767, uint32_t(4)); }); });
(void)({ const Value t8768 = c2_12866; ({ const Value t8769[] = {f591((w_12875 / 2.0), x_12862, m3_12864), Value(f592(2.0, y_12863, m3_12864)), Value((0.7 * num(m3_12864))), Value(M_PI), Value(0.0)}; invoke(t8768, NM(275), SITE(5469), t8769, uint32_t(5)); }); });
(void)({ const Value t8771 = ({ const Value t8770[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_12871, undefined, t8770, uint32_t(1)); }); set(c2_12866, NM(27), t8771, SITE(5470)); t8771; });
(void)({ const Value t8772 = c2_12866; invoke(t8772, NM(204), SITE(5471), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// drawn2 48600
Value f774(Value j_13933, Value key7_13934, Box* seed2_13432, Box* REG_13435, Box* journeys9_13442, Box* JOURNEYS_13436) { Globals& G = *now_; 
if (truthy(({ const Value t10835 = ({ const Value t10832 = G.ONE_1133; ({ const Value t10833[] = {key7_13934}; invoke(t10832, NM(84), SITE(6765), t10833, uint32_t(1)); }); }); !truthy(t10835) ? t10835 : Value(Jmod((Jmod(num(add(j_13933, Value(std::floor((num(({ const Value t10834[] = {seed2_13432->v, Value(61.0), f768(key7_13934)}; call(G.hash_268, undefined, t10834, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_13935 = f771(j_13933, key7_13934, REG_13435, journeys9_13442, JOURNEYS_13436, seed2_13432);
return (truthy(lengthOf(l_13935, SITE(6767))) ? element(l_13935, std::floor(({ Value t10837 = ({ const Value t10836[] = {seed2_13432->v, Value(62.0), j_13933, f768(key7_13934)}; call(G.hash_268, undefined, t10836, uint32_t(4)); }); (num(t10837) * num(lengthOf(l_13935, SITE(6766)))); }))) : null);
}
// profile2 49187
Value f818(Value a2_14080, Value b_14081, Value n3_14082, Value height_13475, Box* find2_13473, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { 
Value l_14083 = ({ const Value t11026[] = {add(n3_14082, Value(1.0))}; construct(global(NM(205), SITE(6941)), t11026, uint32_t(1)); });
{ double i_14084 = 0.0;
for (; less(Value(i_14084), n3_14082, 2); (i_14084 = (i_14084 + 1.0))) {
(void)({ double t11030 = i_14084; ({ const Value t11029 = f785(add(a2_14080, Value((({ double t11028 = (num(b_14081) - num(a2_14080)); (t11028 * i_14084); }) / num(n3_14082)))), find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); put(l_14083, Value(t11030), t11029); t11029; }); });
} }
return l_14083;
}
Value w818(const Call& c) { (void)c; const Value height_13475 = c.fn->held_()[0]; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f818(c[0], c[1], c[2], height_13475, find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); }
// carried2 50277
Value w866(const Call& c) { Globals& G = *now_; (void)c;     Value c2_14543 = c[0]; Value o_14544 = c[1]; const Value t11950 = listOf(c[2]); Value k_14545 = element(t11950, 0.0); Value x_14546 = element(t11950, 1.0); Value y_14547 = element(t11950, 2.0); Value i_14548 = c[3]; Value m3_14549 = c[4]; Value w_14550 = c[5]; Value T6_14551 = c[6]; 
Value q2_14552 = element(G.CARS_1592, k_14545); Value col_14553 = ({ Value t11953 = G.LOTS_1602; element(t11953, double(i32(({ Value t11952 = ({ const Value t11951[] = {add(Value((double(i32(num(get(o_14544, NM(80), SITE(7668)))) | i32(0.0)) * 9.0)), i_14548), Value(63.0)}; call(G.hashOf_1582, undefined, t11951, uint32_t(2)); }); (num(t11952) * num(lengthOf(G.LOTS_1602, SITE(7669)))); })) | i32(0.0))); });
(void)({ const Value t11954 = c2_14543; invoke(t11954, NM(35), SITE(7670), nullptr, uint32_t(0)); });
(void)({ const Value t11955 = c2_14543; ({ const Value t11956[] = {x_14546, y_14547}; invoke(t11955, NM(187), SITE(7671), t11956, uint32_t(2)); }); });
Value p_14554 = made(SHAPE(147), {k_14545, i_14548, Value(0.0)});
(void)f841(c2_14543, q2_14552, T6_14551, k_14545);
for (Walk t11957(get(q2_14552, NM(4), SITE(7672))); t11957.next();) { const Value t11958 = listOf(t11957.now()); Value a2_14555 = element(t11958, 0.0); Value r4_14556 = element(t11958, 1.0);
(void)f842(c2_14543, p_14554, q2_14552, a2_14555, r4_14556, m3_14549, w_14550, T6_14551, TX(702), Value(0.0));
}
(void)({ const Value t11960 = ({ const Value t11959[] = {col_14553}; call(T6_14551, undefined, t11959, uint32_t(1)); }); set(c2_14543, NM(27), t11960, SITE(7673)); t11960; });
(void)({ const Value t11961 = c2_14543; ({ const Value t11962[] = {get(q2_14552, NM(129), SITE(7674))}; invoke(t11961, NM(204), SITE(7675), t11962, uint32_t(1)); }); });
(void)({ const Value t11964 = ({ const Value t11963[] = {TX(688)}; call(T6_14551, undefined, t11963, uint32_t(1)); }); set(c2_14543, NM(289), t11964, SITE(7676)); t11964; });
(void)({ const double t11965 = (num(w_14550) * 0.7); set(c2_14543, NM(290), Value(t11965), SITE(7677)); t11965; });
(void)({ const Value t11966 = c2_14543; ({ const Value t11967[] = {get(q2_14552, NM(129), SITE(7678))}; invoke(t11966, NM(291), SITE(7679), t11967, uint32_t(1)); }); });
if (truthy(get(q2_14552, NM(127), SITE(7680)))) {
{
(void)({ const Value t11969 = ({ const Value t11968[] = {TX(703)}; call(T6_14551, undefined, t11968, uint32_t(1)); }); set(c2_14543, NM(27), t11969, SITE(7681)); t11969; });
(void)({ const Value t11970 = c2_14543; ({ const Value t11971[] = {get(q2_14552, NM(127), SITE(7682))}; invoke(t11970, NM(204), SITE(7683), t11971, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14552, NM(268), SITE(7684)))) {
(void)f851(c2_14543, get(q2_14552, NM(268), SITE(7685)), T6_14551, TX(704), w_14550);
}
if (less(m3_14549, Value(8.0), 1)) {
(void)f844(c2_14543, q2_14552, T6_14551, p_14554);
}
(void)({ const Value t11972 = c2_14543; invoke(t11972, NM(40), SITE(7686), nullptr, uint32_t(0)); });
return undefined;
}
// lit8 55603
Value f911(double a3_14918, Value col_14919, Value fire4_14901, Value line10_14902, Value c2_14880, Value css12_14881, Value K2_14870, double g_14887) { if (missing(col_14919)) col_14919 = fire4_14901; 
double y02_14920 = f907(add(line10_14902, Value(420.0)), K2_14870, g_14887); double y12_14921 = Jmax((y02_14920 + 3.0), f907(Value((num(line10_14902) - 420.0)), K2_14870, g_14887)); Value q2_14922 = ({ const Value t12921 = c2_14880; ({ const Value t12922[] = {Value(0.0), Value(y02_14920), Value(0.0), Value(y12_14921)}; invoke(t12921, NM(301), SITE(8473), t12922, uint32_t(4)); }); });
(void)({ const Value t12923 = q2_14922; ({ const Value t12924[] = {Value(0.0), ({ const Value t12925[] = {col_14919, Value(a3_14918)}; call(css12_14881, undefined, t12925, uint32_t(2)); })}; invoke(t12923, NM(45), SITE(8474), t12924, uint32_t(2)); }); });
(void)({ const Value t12926 = q2_14922; ({ const Value t12927[] = {Value(1.0), ({ const Value t12928[] = {col_14919, Value(0.0)}; call(css12_14881, undefined, t12928, uint32_t(2)); })}; invoke(t12926, NM(45), SITE(8475), t12927, uint32_t(2)); }); });
return q2_14922;
}
// paper 57457
Value w1001(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
return ({ double t14037 = (num(x_15337) - 0.02); double t14038 = (num(y_15338) - 0.04); f963(Value(t14037), Value(t14038), 0.2, 0.26, ({ const Value t14036[] = {TX(833)}; call(tint4_15329, undefined, t14036, uint32_t(1)); }), undefined, area6_15332); });
}
// stinger 57600
Value w1039(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ Value t14210 = listed({listed({Value((num(x_15337) - 0.05)), Value((num(y_15338) - 0.04))}), listed({add(x_15337, Value(0.06)), add(y_15338, Value(0.02))})}); f964(t14210, 0.045, ({ const Value t14209[] = {TX(514)}; call(tint4_15329, undefined, t14209, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ Value t14212 = listed({listed({add(x_15337, Value(0.06)), add(y_15338, Value(0.02))}), listed({add(x_15337, Value(0.16)), Value((num(y_15338) - 0.02))})}); f964(t14212, 0.022, ({ const Value t14211[] = {TX(876)}; call(tint4_15329, undefined, t14211, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// function 58295
Value w1075(const Call& c) { (void)c;     Value l_15636 = c[0]; 
return get(l_15636, NM(57), SITE(9619));
}
// hare 60202
Value f1138(Value c2_16160, Value x_16161, Value y_16162, Value m0_16163, Value o_16164) { Globals& G = *now_; 
Value K2_16165 = f1113(c2_16160, x_16161, y_16162, m0_16163, o_16164); const Value t17341 = K2_16165; needObject(t17341); Value id_16166 = get(t17341, NM(80), SITE(10946)); Value T6_16167 = get(t17341, NM(790), SITE(10947)); Value base11_16168 = get(t17341, NM(481), SITE(10948)); Value near15_16169 = get(t17341, NM(450), SITE(10949)); Value fine2_16170 = get(t17341, NM(285), SITE(10950)); Value close3_16171 = get(t17341, NM(1049), SITE(10951)); Value al_16172 = get(t17341, NM(265), SITE(10952)); Value eat_16173 = get(t17341, NM(990), SITE(10953)); Value far8_16174 = get(t17341, NM(57), SITE(10954)); bool go4_16175 = ({ Value t17342 = get(o_16164, NM(496), SITE(10955)); !equal(t17342, ({ 0.0; undefined; })); }); double f3_16176 = (go4_16175 ? Jmod((Jmod(({ Value t17343 = get(o_16164, NM(496), SITE(10956)); (num(t17343) / G.TAU18_1915); }), 1.0) + 1.0), 1.0) : 0.0); double big4_16177 = (truthy(get(o_16164, NM(617), SITE(10957))) ? 1.0 : 0.62); Value tall2_16178 = (truthy(({ const Value t17345 = get(K2_16165, NM(989), SITE(10959)); truthy(t17345) ? t17345 : eat_16173; })) ? Value(0.0) : (truthy(get(o_16164, NM(256), SITE(10958))) ? Value(0.0) : ({ const Value t17344[] = {T6_16167, id_16166, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1903, undefined, t17344, uint32_t(8)); }))); Value belly_16179 = ({ const Value t17346[] = {base11_16168, TX(1056), Value(0.7)}; call(G.blend3_1878, undefined, t17346, uint32_t(3)); }); Value tip2_16180 = ({ const Value t17347[] = {base11_16168, TX(1057), Value(0.86)}; call(G.blend3_1878, undefined, t17347, uint32_t(3)); });
Value s2_16181 = (go4_16175 ? ({ const Value t17348[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t17349[] = {Value((f3_16176 * G.TAU18_1915))}; call(G.cos4_1917, undefined, t17349, uint32_t(1)); }))))), Value((0.4 + (0.6 * big4_16177)))}; call(G.mix3_265, undefined, t17348, uint32_t(3)); }) : Value(0.0)); double E2_16182 = (go4_16175 ? (0.5 - (0.5 * num(({ const Value t17350[] = {Value((f3_16176 * G.TAU18_1915))}; call(G.cos4_1917, undefined, t17350, uint32_t(1)); })))) : 0.0); double air_16183 = (go4_16175 ? (big4_16177 * (0.05 + (0.034 * num(({ const Value t17351[] = {Value(((f3_16176 * G.TAU18_1915) * 2.0))}; call(G.cos4_1917, undefined, t17351, uint32_t(1)); }))))) : 0.0); Value B14_16184 = ({ const Value t17355 = (go4_16175 ? ({ const Value t17352[] = {get(G.H__1942, NM(261), SITE(10960)), get(G.H__1942, NM(282), SITE(10961)), Value((E2_16182 * (0.45 + (0.55 * big4_16177))))}; call(G.between2_1926, undefined, t17352, uint32_t(3)); }) : (truthy(eat_16173) ? ({ const Value t17353[] = {get(G.H__1942, NM(244), SITE(10962)), get(G.H__1942, NM(433), SITE(10963)), eat_16173}; call(G.between2_1926, undefined, t17353, uint32_t(3)); }) : ({ const Value t17354[] = {get(G.H__1942, NM(244), SITE(10964)), get(G.H__1942, NM(145), SITE(10965)), tall2_16178}; call(G.between2_1926, undefined, t17354, uint32_t(3)); }))); ({ const Value t17356[] = {Value(function(w1139, "", 1, {Value(air_16183)}, 2))}; invoke(t17355, NM(16), SITE(10966), t17356, uint32_t(1)); }); }); Value st6_16185 = element(B14_16184, 3.0); Value fr_16186 = element(B14_16184, 7.0);


(void)f1141(1.0, c2_16160, go4_16175, B14_16184, fr_16186, tall2_16178, eat_16173, f3_16176, big4_16177);
(void)({ const Value t17357 = K2_16165; invoke(t17357, NM(48), SITE(10967), nullptr, uint32_t(0)); });
(void)({ const Value t17358 = K2_16165; ({ const Value t17359[] = {far8_16174}; invoke(t17358, NM(204), SITE(10968), t17359, uint32_t(1)); }); });
Value t_16189 = listed({Value((num(({ const Value t17360[] = {element(element(B14_16184, 1.0), 0.0), element(element(B14_16184, 2.0), 0.0), Value(0.3)}; call(G.mix3_265, undefined, t17360, uint32_t(3)); })) - 0.012)), ({ const Value t17361[] = {element(element(B14_16184, 1.0), 1.0), element(element(B14_16184, 2.0), 1.0), Value(0.3)}; call(G.mix3_265, undefined, t17361, uint32_t(3)); })});
(void)({ const Value t17362 = c2_16160; invoke(t17362, NM(119), SITE(10969), nullptr, uint32_t(0)); });
(void)({ const Value t17363 = c2_16160; ({ const Value t17364[] = {element(t_16189, 0.0), element(t_16189, 1.0), Value(0.04), Value(0.024), Value((go4_16175 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17363, NM(324), SITE(10970), t17364, uint32_t(7)); }); });
(void)({ const Value t17365 = K2_16165; invoke(t17365, NM(48), SITE(10971), nullptr, uint32_t(0)); });
(void)({ const Value t17366 = K2_16165; ({ const Value t17367[] = {belly_16179}; invoke(t17366, NM(204), SITE(10972), t17367, uint32_t(1)); }); });
(void)({ const Value t17368 = c2_16160; invoke(t17368, NM(119), SITE(10973), nullptr, uint32_t(0)); });
(void)({ const Value t17369 = c2_16160; ({ const Value t17370[] = {Value((num(element(t_16189, 0.0)) - 0.002)), add(element(t_16189, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_16175 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17369, NM(324), SITE(10974), t17370, uint32_t(7)); }); });
(void)({ const Value t17371 = K2_16165; ({ const Value t17372[] = {tip2_16180}; invoke(t17371, NM(204), SITE(10975), t17372, uint32_t(1)); }); });
Value N8_16190 = (go4_16175 ? listed({Value((num(element(fr_16186, 0.0)) - 0.012)), add(element(fr_16186, 1.0), Value(0.015))}) : listed({({ const Value t17373[] = {({ const Value t17374[] = {Value(0.128), Value(0.178), eat_16173}; call(G.mix3_265, undefined, t17374, uint32_t(3)); }), Value(0.042), tall2_16178}; call(G.mix3_265, undefined, t17373, uint32_t(3)); }), ({ const Value t17375[] = {({ const Value t17376[] = {Value(0.275), Value(0.165), eat_16173}; call(G.mix3_265, undefined, t17376, uint32_t(3)); }), Value(0.405), tall2_16178}; call(G.mix3_265, undefined, t17375, uint32_t(3)); })})); Value turn8_16191 = (go4_16175 ? Value(((-0.12) + (0.1 * E2_16182))) : ({ Value t17378 = ({ const Value t17377[] = {Value((-0.12)), Value((-0.72)), eat_16173}; call(G.mix3_265, undefined, t17377, uint32_t(3)); }); add(t17378, Value((0.06 * num(tall2_16178)))); }));
if ((go4_16175 || less(tall2_16178, Value(0.3), 0))) {
{
(void)f1141((go4_16175 ? 0.0 : 2.0), c2_16160, go4_16175, B14_16184, fr_16186, tall2_16178, eat_16173, f3_16176, big4_16177);
(void)({ const Value t17379 = K2_16165; invoke(t17379, NM(48), SITE(10976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17380 = c2_16160; invoke(t17380, NM(119), SITE(10977), nullptr, uint32_t(0)); });
(void)({ const Value t17381[] = {c2_16160, B14_16184}; call(G.trace3_1925, undefined, t17381, uint32_t(2)); });
(void)({ const Value t17382 = K2_16165; invoke(t17382, NM(48), SITE(10978), nullptr, uint32_t(0)); });
(void)({ const Value t17383 = K2_16165; ({ const Value t17384[] = {base11_16168}; invoke(t17383, NM(204), SITE(10979), t17384, uint32_t(1)); }); });
(void)({ const Value t17385 = K2_16165; ({ const Value t17386[] = {Value(((0.3 + air_16183) + (num(tall2_16178) * 0.1))), Value(0.2), Value(0.13)}; invoke(t17385, NM(1052), SITE(10980), t17386, uint32_t(3)); }); });
if (truthy(fine2_16170)) {
{
(void)({ const Value t17387 = c2_16160; invoke(t17387, NM(119), SITE(10981), nullptr, uint32_t(0)); });
(void)({ const Value t17388[] = {c2_16160, listed({element(B14_16184, 9.0), listed({Value((num(({ const Value t17389[] = {element(element(B14_16184, 9.0), 0.0), element(element(B14_16184, 8.0), 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17389, uint32_t(3)); })) - 0.012)), add(({ const Value t17390[] = {element(element(B14_16184, 9.0), 1.0), element(element(B14_16184, 8.0), 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17390, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t17391[] = {element(element(B14_16184, 9.0), 0.0), element(element(B14_16184, 10.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17391, uint32_t(3)); }), add(({ const Value t17392[] = {element(element(B14_16184, 9.0), 1.0), element(element(B14_16184, 10.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17392, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t17393[] = {element(element(B14_16184, 10.0), 0.0), element(element(B14_16184, 11.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17393, uint32_t(3)); }), add(({ const Value t17394[] = {element(element(B14_16184, 10.0), 1.0), element(element(B14_16184, 11.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17394, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B14_16184, 11.0), 0.0)) - 0.05)), add(element(element(B14_16184, 11.0), 1.0), Value(0.012))}), element(B14_16184, 11.0), element(B14_16184, 10.0)})}; call(G.trace3_1925, undefined, t17388, uint32_t(2)); });
(void)({ const Value t17395 = K2_16165; ({ const Value t17396[] = {({ const Value t17397[] = {base11_16168, TX(1056), Value(0.55)}; call(G.blend3_1878, undefined, t17397, uint32_t(3)); })}; invoke(t17395, NM(204), SITE(10982), t17396, uint32_t(1)); }); });
}
}
if (!go4_16175) {
{
(void)({ const Value t17398 = c2_16160; invoke(t17398, NM(119), SITE(10983), nullptr, uint32_t(0)); });
(void)({ const Value t17399[] = {c2_16160, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace3_1925, undefined, t17399, uint32_t(2)); });
(void)({ const Value t17400 = K2_16165; ({ const Value t17401[] = {base11_16168}; invoke(t17400, NM(204), SITE(10984), t17401, uint32_t(1)); }); });
(void)({ const Value t17402 = K2_16165; ({ const Value t17403[] = {Value(0.24), Value(0.22)}; invoke(t17402, NM(1052), SITE(10985), t17403, uint32_t(2)); }); });
if (truthy(near15_16169)) {
{
(void)({ const Value t17404 = c2_16160; invoke(t17404, NM(119), SITE(10986), nullptr, uint32_t(0)); });
(void)({ const Value t17405 = c2_16160; ({ const Value t17406[] = {Value((-0.2)), Value(0.195)}; invoke(t17405, NM(326), SITE(10987), t17406, uint32_t(2)); }); });
(void)({ const Value t17407 = c2_16160; ({ const Value t17408[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t17407, NM(338), SITE(10988), t17408, uint32_t(6)); }); });
(void)({ const Value t17409 = c2_16160; ({ const Value t17410[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t17409, NM(327), SITE(10989), t17410, uint32_t(4)); }); });
(void)({ const Value t17411 = K2_16165; ({ const Value t17412[] = {TX(1058), Value(0.006)}; invoke(t17411, NM(451), SITE(10990), t17412, uint32_t(2)); }); });
}
}
}
}
if (!go4_16175) {
{
(void)f1141(2.0, c2_16160, go4_16175, B14_16184, fr_16186, tall2_16178, eat_16173, f3_16176, big4_16177);
if (less(tall2_16178, Value(0.3), 3)) {
(void)({ const Value t17413 = K2_16165; invoke(t17413, NM(48), SITE(10991), nullptr, uint32_t(0)); });
}
(void)({ const Value t17414 = K2_16165; ({ const Value t17415[] = {base11_16168}; invoke(t17414, NM(204), SITE(10992), t17415, uint32_t(1)); }); });
(void)({ const Value t17416 = K2_16165; ({ const Value t17417[] = {Value((0.24 + (num(tall2_16178) * 0.16))), Value(0.16)}; invoke(t17416, NM(1052), SITE(10993), t17417, uint32_t(2)); }); });
(void)f1141(0.0, c2_16160, go4_16175, B14_16184, fr_16186, tall2_16178, eat_16173, f3_16176, big4_16177);
(void)({ const Value t17418 = K2_16165; invoke(t17418, NM(48), SITE(10994), nullptr, uint32_t(0)); });
(void)({ const Value t17419 = K2_16165; ({ const Value t17420[] = {({ const Value t17421[] = {base11_16168, TX(1056), Value(0.12)}; call(G.blend3_1878, undefined, t17421, uint32_t(3)); })}; invoke(t17419, NM(204), SITE(10995), t17420, uint32_t(1)); }); });
if (truthy(({ const Value t17422 = near15_16169; !truthy(t17422) ? t17422 : Value(less(tall2_16178, Value(0.3), 0)); }))) {
{
(void)({ const Value t17423 = c2_16160; invoke(t17423, NM(119), SITE(10996), nullptr, uint32_t(0)); });
(void)({ const Value t17424 = c2_16160; ({ const Value t17425[] = {Value(0.085), Value(0.1)}; invoke(t17424, NM(326), SITE(10997), t17425, uint32_t(2)); }); });
(void)({ const Value t17426 = c2_16160; ({ const Value t17427[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t17426, NM(327), SITE(10998), t17427, uint32_t(4)); }); });
(void)({ const Value t17428 = K2_16165; ({ const Value t17429[] = {TX(1059), Value(0.006)}; invoke(t17428, NM(451), SITE(10999), t17429, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f1141(0.0, c2_16160, go4_16175, B14_16184, fr_16186, tall2_16178, eat_16173, f3_16176, big4_16177);
(void)({ const Value t17430 = K2_16165; ({ const Value t17431[] = {base11_16168}; invoke(t17430, NM(204), SITE(11000), t17431, uint32_t(1)); }); });
(void)({ const Value t17432 = K2_16165; ({ const Value t17433[] = {Value((0.24 + air_16183)), Value(0.16)}; invoke(t17432, NM(1052), SITE(11001), t17433, uint32_t(2)); }); });
}
}
(void)({ const Value t17434 = c2_16160; invoke(t17434, NM(119), SITE(11002), nullptr, uint32_t(0)); });
(void)({ Value t17439 = listed({listed({({ const Value t17435[] = {element(element(B14_16184, 5.0), 0.0), element(element(B14_16184, 7.0), 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17435, uint32_t(3)); }), ({ const Value t17436[] = {element(element(B14_16184, 5.0), 1.0), element(element(B14_16184, 8.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17436, uint32_t(3)); })}), listed({Value((num(({ const Value t17437[] = {element(fr_16186, 0.0), element(N8_16190, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17437, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t17438[] = {element(fr_16186, 1.0), element(N8_16190, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17438, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_16190, 0.0), Value(0.004)), add(element(N8_16190, 1.0), Value(0.018))})}); f1060(c2_16160, t17439, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t17440 = K2_16165; ({ const Value t17441[] = {base11_16168}; invoke(t17440, NM(204), SITE(11003), t17441, uint32_t(1)); }); });
(void)({ const Value t17442 = c2_16160; invoke(t17442, NM(35), SITE(11004), nullptr, uint32_t(0)); });
(void)({ const Value t17443 = c2_16160; ({ const Value t17444[] = {element(N8_16190, 0.0), element(N8_16190, 1.0)}; invoke(t17443, NM(187), SITE(11005), t17444, uint32_t(2)); }); });
(void)({ const Value t17445 = c2_16160; ({ const Value t17446[] = {turn8_16191}; invoke(t17445, NM(279), SITE(11006), t17446, uint32_t(1)); }); });
double hs_16192 = (truthy(get(K2_16165, NM(1050), SITE(11007))) ? 1.2 : 1.0);
(void)({ const Value t17447 = c2_16160; ({ const Value t17448[] = {Value(hs_16192), Value(hs_16192)}; invoke(t17447, NM(188), SITE(11008), t17448, uint32_t(2)); }); });
double fl_16193 = (truthy(near15_16169) ? (({ Value t17451 = ({ const Value t17449[] = {T6_16167, id_16166, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1903, undefined, t17449, uint32_t(8)); }); (num(t17451) * num(({ const Value t17450[] = {Value((num(T6_16167) * 30.0))}; call(G.sin5_1916, undefined, t17450, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_16195 = (go4_16175 ? (2.62 - (0.25 * E2_16182)) : ({ double t17454 = ({ Value t17453 = ({ const Value t17452[] = {Value(1.92), Value(2.15), eat_16173}; call(G.mix3_265, undefined, t17452, uint32_t(3)); }); (num(t17453) - (0.14 * num(tall2_16178))); }); (t17454 - (num(turn8_16191) * 0.8)); }));
(void)f1142(((A3_16195 - 0.26) - fl_16193), 0.016, K2_16165, o_16164, c2_16160, base11_16168, fine2_16170, tip2_16180, near15_16169);
if (truthy(fine2_16170)) {
{
(void)({ const double t17455 = (num(al_16172) * num(get(K2_16165, NM(452), SITE(11009)))); set(c2_16160, NM(30), Value(t17455), SITE(11010)); t17455; });
(void)({ const Value t17456 = get(K2_16165, NM(49), SITE(11011)); set(c2_16160, NM(289), t17456, SITE(11012)); t17456; });
(void)({ const double t17457 = (num(get(K2_16165, NM(1048), SITE(11013))) * 2.0); set(c2_16160, NM(290), Value(t17457), SITE(11014)); t17457; });
(void)({ const Value t17458 = c2_16160; ({ const Value t17459[] = {G.HH_1943}; invoke(t17458, NM(291), SITE(11015), t17459, uint32_t(1)); }); });
(void)({ const Value t17460 = al_16172; set(c2_16160, NM(30), t17460, SITE(11016)); t17460; });
}
}
(void)({ const Value t17461 = base11_16168; set(c2_16160, NM(27), t17461, SITE(11017)); t17461; });
(void)({ const Value t17462 = c2_16160; ({ const Value t17463[] = {G.HH_1943}; invoke(t17462, NM(204), SITE(11018), t17463, uint32_t(1)); }); });
if (truthy(fine2_16170)) {
{
(void)({ const Value t17464 = c2_16160; invoke(t17464, NM(119), SITE(11019), nullptr, uint32_t(0)); });
(void)({ const Value t17465[] = {c2_16160, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace3_1925, undefined, t17465, uint32_t(2)); });
(void)({ const Value t17466 = K2_16165; ({ const Value t17467[] = {belly_16179}; invoke(t17466, NM(204), SITE(11020), t17467, uint32_t(1)); }); });
(void)({ const Value t17468 = c2_16160; invoke(t17468, NM(119), SITE(11021), nullptr, uint32_t(0)); });
(void)({ const Value t17469 = c2_16160; ({ const Value t17470[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17469, NM(324), SITE(11022), t17470, uint32_t(7)); }); });
(void)({ const Value t17471 = K2_16165; ({ const Value t17472[] = {({ const Value t17473[] = {base11_16168, TX(1056), Value(0.42)}; call(G.blend3_1878, undefined, t17473, uint32_t(3)); })}; invoke(t17471, NM(204), SITE(11023), t17472, uint32_t(1)); }); });
}
}
(void)f1142((A3_16195 + fl_16193), 0.0, K2_16165, o_16164, c2_16160, base11_16168, fine2_16170, tip2_16180, near15_16169);
(void)({ const Value t17474 = K2_16165; ({ const Value t17475[] = {Value(0.052), Value(0.036), Value(0.0132), TX(1060)}; invoke(t17474, NM(287), SITE(11024), t17475, uint32_t(4)); }); });
if (truthy(near15_16169)) {
{
(void)({ const Value t17476 = c2_16160; invoke(t17476, NM(119), SITE(11025), nullptr, uint32_t(0)); });
(void)({ const Value t17477 = c2_16160; ({ const Value t17478[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17477, NM(324), SITE(11026), t17478, uint32_t(7)); }); });
(void)({ const Value t17479 = K2_16165; ({ const Value t17480[] = {TX(1061)}; invoke(t17479, NM(204), SITE(11027), t17480, uint32_t(1)); }); });
(void)({ const Value t17481 = c2_16160; invoke(t17481, NM(119), SITE(11028), nullptr, uint32_t(0)); });
(void)({ const Value t17482 = c2_16160; ({ const Value t17483[] = {Value(0.119), Value(0.004)}; invoke(t17482, NM(326), SITE(11029), t17483, uint32_t(2)); }); });
(void)({ const Value t17484 = c2_16160; ({ const Value t17485[] = {Value(0.112), Value(((-0.008) - (truthy(eat_16173) ? (0.004 * num(({ const Value t17486[] = {Value((num(T6_16167) * 22.0))}; call(G.sin5_1916, undefined, t17486, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t17484, NM(327), SITE(11030), t17485, uint32_t(4)); }); });
(void)({ const Value t17487 = K2_16165; ({ const Value t17488[] = {TX(1062), Value(0.004)}; invoke(t17487, NM(451), SITE(11031), t17488, uint32_t(2)); }); });
if (truthy(close3_16171)) {
{
(void)({ const Value t17489 = c2_16160; invoke(t17489, NM(119), SITE(11032), nullptr, uint32_t(0)); });
for (Walk t17490(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t17490.next();) { Value e_16238 = t17490.now();
{
(void)({ const Value t17491 = c2_16160; ({ const Value t17492[] = {Value(0.1), Value((0.0 + (num(e_16238) * 0.3)))}; invoke(t17491, NM(326), SITE(11033), t17492, uint32_t(2)); }); });
(void)({ const Value t17493 = c2_16160; ({ const Value t17494[] = {Value(0.12), add(Value((-0.012)), e_16238), Value(0.15), Value(((-0.016) + (num(e_16238) * 1.8)))}; invoke(t17493, NM(327), SITE(11034), t17494, uint32_t(4)); }); });
}
}
(void)({ const Value t17495 = K2_16165; ({ const Value t17496[] = {TX(1063), Value(0.0025)}; invoke(t17495, NM(451), SITE(11035), t17496, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17497 = c2_16160; invoke(t17497, NM(40), SITE(11036), nullptr, uint32_t(0)); });
(void)({ const Value t17498 = c2_16160; invoke(t17498, NM(40), SITE(11037), nullptr, uint32_t(0)); });
return undefined;
}
Value w1138(const Call& c) { (void)c;  return Value(f1138(c[0], c[1], c[2], c[3], c[4])); }
// function 61831
Value w1202(const Call& c) { (void)c;     Value e_16655 = c[0]; Value g_16656 = c[1]; 
return Value(({ Value t18761 = element(g_16656, 0.0); (num(t18761) - num(element(e_16655, 0.0))); }));
}
// g 62354
Value f1213(Value a2_16736, Value b_16737, Value u_16732) { 
return listed({({ Value t18934 = element(a2_16736, 0.0); add(t18934, Value((({ Value t18933 = element(b_16737, 0.0); (num(t18933) - num(element(a2_16736, 0.0))); }) * num(u_16732)))); }), ({ Value t18936 = element(a2_16736, 1.0); add(t18936, Value((({ Value t18935 = element(b_16737, 1.0); (num(t18935) - num(element(a2_16736, 1.0))); }) * num(u_16732)))); })});
}
// tint4 63218
Value f1265(Value q2_17040, Value K2_17015) { Globals& G = *now_; 
return ({ const Value t19507 = K2_17015; ({ const Value t19508[] = {({ const Value t19509 = K2_17015; ({ const Value t19510[] = {({ const Value t19511 = K2_17015; ({ const Value t19512[] = {({ const Value t19513 = get(K2_17015, NM(207), SITE(12407)); ({ const Value t19514[] = {({ const Value t19515[] = {q2_17040}; call(G.hx3_2078, undefined, t19515, uint32_t(1)); })}; invoke(t19513, NM(193), SITE(12408), t19514, uint32_t(1)); }); }), get(get(K2_17015, NM(207), SITE(12409)), NM(104), SITE(12410)), Value((0.25 * num(get(get(K2_17015, NM(207), SITE(12411)), NM(65), SITE(12412)))))}; invoke(t19511, NM(556), SITE(12413), t19512, uint32_t(3)); }); }), ({ const Value t19516[] = {({ const Value t19517[] = {q2_17040}; call(G.hx3_2078, undefined, t19517, uint32_t(1)); })}; call(G.lampOn_2081, undefined, t19516, uint32_t(1)); }), Value((0.8 * num(get(get(K2_17015, NM(207), SITE(12414)), NM(65), SITE(12415)))))}; invoke(t19509, NM(556), SITE(12416), t19510, uint32_t(3)); }); })}; invoke(t19507, NM(555), SITE(12417), t19508, uint32_t(1)); }); });
}
Value w1265(const Call& c) { (void)c; const Value K2_17015 = c.fn->held_()[0]; return Value(f1265(c[0], K2_17015)); }
// function 63341
Value w1288(const Call& c) { (void)c;   const Value look7_17109 = c.fn->held_()[0]; const Value P15_17110 = c.fn->held_()[1]; const Value x_17139 = c.fn->held_()[2]; const Value r4_17111 = c.fn->held_()[3]; const Value q2_17140 = c.fn->held_()[4]; const Value i_17098 = c.fn->held_()[5];  Value K3_17143 = c[0]; Value B14_17144 = c[1]; 
return f1314(B14_17144, look7_17109, P15_17110, x_17139, f1277(add(Value(20.0), q2_17140), i_17098));
}
// n 64171
Value w1387(const Call& c) { (void)c;     Value S44_17466 = c[0]; 
return ({ const Value t21076 = S44_17466; ({ const Value t21077[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21076, NM(1128), SITE(13320), t21077, uint32_t(3)); }); });
}
// function 64474
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17558 = c[0]; 
Value cloth4_17559 = (equal(get(get(S44_17558, NM(1083), SITE(13763)), NM(200), SITE(13764)), TX(1276)) ? TX(1478) : TX(1479)); Value l_17560 = ({ const Value t21700[] = {S44_17558, Value(function(w1433, "", 1, {cloth4_17559}, 2)), ({ const Value t21701 = S44_17558; ({ const Value t21702[] = {Value(2.0), Value(3.0)}; invoke(t21701, NM(1128), SITE(13765), t21702, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_2133, undefined, t21700, uint32_t(5)); });
(void)({ const Value t21703 = l_17560; ({ const Value t21704[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t21703, NM(21), SITE(13766), t21704, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21705 = S44_17558; ({ Arr* t21706 = array(1); spread(t21706, ({ const Value t21707 = l_17560; ({ const Value t21708[] = {Value(function(w1435, "", 2, {S44_17558}, 2))}; invoke(t21707, NM(16), SITE(13767), t21708, uint32_t(1)); }); })); const Value t21706r = invoke(t21705, NM(292), SITE(13768), t21706->a, uint32_t(t21706->n)); keep(t21706); t21706r; }); })});
Value b_17561 = ({ const Value t21709 = S44_17558; ({ const Value t21710[] = {({ const Value t21711 = S44_17558; ({ const Value t21712[] = {TX(1342), TX(1118), TX(1363)}; invoke(t21711, NM(1128), SITE(13769), t21712, uint32_t(3)); }); }), TX(9)}; invoke(t21709, NM(1129), SITE(13770), t21710, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21713 = b_17561; ({ const Value t21714[] = {add(get(S44_17558, NM(7), SITE(13771)), Value(1.1)), get(S44_17558, NM(493), SITE(13772))}; invoke(t21713, NM(1127), SITE(13773), t21714, uint32_t(2)); }); })});
(void)({ const double t21715 = (-1.0); set(b_17561, NM(370), Value(t21715), SITE(13774)); t21715; });
(void)(co_await Each{({ const Value t21716 = S44_17558; ({ const Value t21717[] = {({ const Value t21718 = b_17561; ({ const Value t21719[] = {TX(1480), Value(2.6)}; invoke(t21718, NM(1131), SITE(13775), t21719, uint32_t(2)); }); }), ({ const Value t21720 = element(l_17560, 0.0); ({ const Value t21721[] = {TX(1375), Value(2.6), made(SHAPE(272), {Value(1.0)})}; invoke(t21720, NM(1131), SITE(13776), t21721, uint32_t(3)); }); })}; invoke(t21716, NM(292), SITE(13777), t21717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21722 = b_17561; ({ const Value t21723[] = {TX(117), Value(2.0), made(SHAPE(181), {TX(780)})}; invoke(t21722, NM(1131), SITE(13778), t21723, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21724 = S44_17558; ({ Arr* t21725 = array(2); t21725->push(({ const Value t21726 = b_17561; ({ const Value t21727[] = {TX(1480), Value(3.0)}; invoke(t21726, NM(1131), SITE(13779), t21727, uint32_t(2)); }); })); spread(t21725, ({ const Value t21728 = l_17560; ({ const Value t21729[] = {Value(function(w1436, "", 1, {}, 2))}; invoke(t21728, NM(16), SITE(13780), t21729, uint32_t(1)); }); })); const Value t21725r = invoke(t21724, NM(292), SITE(13781), t21725->a, uint32_t(t21725->n)); keep(t21725); t21725r; }); })});
(void)({ const Value t21730 = S44_17558; ({ const Value t21731[] = {({ const Value t21732 = b_17561; ({ const Value t21733[] = {Value(1.0)}; invoke(t21732, NM(143), SITE(13782), t21733, uint32_t(1)); }); })}; invoke(t21730, NM(453), SITE(13783), t21731, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21734 = S44_17558; ({ Arr* t21735 = array(1); spread(t21735, ({ const Value t21736 = l_17560; ({ const Value t21737[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t21736, NM(16), SITE(13784), t21737, uint32_t(1)); }); })); const Value t21735r = invoke(t21734, NM(292), SITE(13785), t21735->a, uint32_t(t21735->n)); keep(t21735); t21735r; }); })});
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64860
static Sleeper g1501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17704 = c[0]; 
Value l_17705 = ({ const Value t22594 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22595[] = {Value(function(w1502, "", 0, {S44_17704}, 2))}; invoke(t22594, NM(16), SITE(14377), t22595, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22596 = S44_17704; ({ Arr* t22597 = array(1); spread(t22597, ({ const Value t22598 = l_17705; ({ const Value t22599[] = {Value(function(w1503, "", 2, {S44_17704}, 2))}; invoke(t22598, NM(16), SITE(14378), t22599, uint32_t(1)); }); })); const Value t22597r = invoke(t22596, NM(292), SITE(14379), t22597->a, uint32_t(t22597->n)); keep(t22597); t22597r; }); })});
for (Walk t22600(l_17705); t22600.next();) { Value a2_17708 = t22600.now();
(void)({ const double t22601 = 1.0; set(a2_17708, NM(370), Value(t22601), SITE(14380)); t22601; });
}
for (Walk t22602(listed({listed({TX(1178), Value(6.0)}), listed({TX(1234), Value(6.0)}), listed({TX(1429), Value(6.0)}), listed({TX(1404), Value(4.0)}), listed({TX(1178), Value(5.0)})})); t22602.next();) { const Value t22603 = listOf(t22602.now()); Value p_17709 = element(t22603, 0.0); Value d_17710 = element(t22603, 1.0);
(void)(co_await Each{({ const Value t22604 = S44_17704; ({ Arr* t22605 = array(1); spread(t22605, ({ const Value t22606 = l_17705; ({ const Value t22607[] = {Value(function(w1504, "", 2, {S44_17704, p_17709, d_17710}, 2))}; invoke(t22606, NM(16), SITE(14381), t22607, uint32_t(1)); }); })); const Value t22605r = invoke(t22604, NM(292), SITE(14382), t22605->a, uint32_t(t22605->n)); keep(t22605); t22605r; }); })});
}
(void)(co_await Each{({ const Value t22608 = S44_17704; ({ Arr* t22609 = array(1); spread(t22609, ({ const Value t22610 = l_17705; ({ const Value t22611[] = {Value(function(w1506, "", 1, {S44_17704}, 2))}; invoke(t22610, NM(16), SITE(14383), t22611, uint32_t(1)); }); })); const Value t22609r = invoke(t22608, NM(292), SITE(14384), t22609->a, uint32_t(t22609->n)); keep(t22609); t22609r; }); })});
co_return undefined;
}
Value w1501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65041
static Sleeper g1530(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17764 = c[0]; 
Value b_17765 = ({ const Value t22983 = S44_17764; ({ const Value t22984[] = {({ Obj* t22985 = object(8); copyInto(t22985, ({ const Value t22986 = S44_17764; ({ const Value t22987[] = {TX(1342)}; invoke(t22986, NM(425), SITE(14599), t22987, uint32_t(1)); }); })); t22985->put(NM(460), TX(1565)); t22985->put(NM(258), TX(1565)); t22985->put(NM(151), Value(1.1)); t22985->put(NM(462), Value(0.0)); t22985->put(NM(297), Value(0.0)); t22985->put(NM(286), Value(0.0)); t22985->put(NM(884), TX(1565)); Value{t22985}; }), TX(13)}; invoke(t22983, NM(1129), SITE(14600), t22984, uint32_t(2)); }); }); Value g_17766 = ({ const Value t22988 = S44_17764; ({ const Value t22989[] = {TX(1368), TX(13)}; invoke(t22988, NM(1129), SITE(14601), t22989, uint32_t(2)); }); }); Value l_17767 = ({ const Value t22990[] = {S44_17764, listed({TX(1368), TX(1342), TX(53), TX(1168)}), Value(4.0), TX(13)}; call(G.group3_2136, undefined, t22990, uint32_t(4)); });
(void)({ const Value t22991 = l_17767; ({ const Value t22992[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t22991, NM(21), SITE(14602), t22992, uint32_t(1)); }); });
(void)({ const Value t22993 = TX(1566); set(b_17765, NM(84), t22993, SITE(14603)); t22993; });
(void)(co_await Each{({ const Value t22994 = S44_17764; ({ Arr* t22995 = array(3); t22995->push(({ const Value t22996 = g_17766; ({ const Value t22997[] = {add(get(S44_17764, NM(7), SITE(14604)), Value(0.4)), get(S44_17764, NM(493), SITE(14605))}; invoke(t22996, NM(1127), SITE(14606), t22997, uint32_t(2)); }); })); t22995->push(({ const Value t22998 = b_17765; ({ const Value t22999[] = {Value((num(get(S44_17764, NM(7), SITE(14607))) - 0.3)), get(S44_17764, NM(493), SITE(14608))}; invoke(t22998, NM(1127), SITE(14609), t22999, uint32_t(2)); }); })); spread(t22995, ({ const Value t23000 = l_17767; ({ const Value t23001[] = {Value(function(w1532, "", 2, {S44_17764}, 2))}; invoke(t23000, NM(16), SITE(14610), t23001, uint32_t(1)); }); })); const Value t22995r = invoke(t22994, NM(292), SITE(14611), t22995->a, uint32_t(t22995->n)); keep(t22995); t22995r; }); })});
(void)({ const double t23002 = (-1.0); set(g_17766, NM(370), Value(t23002), SITE(14612)); t23002; });
(void)({ const double t23003 = 1.0; set(b_17765, NM(370), Value(t23003), SITE(14613)); t23003; });
(void)(co_await Each{({ const Value t23004 = S44_17764; ({ Arr* t23005 = array(3); t23005->push(({ const Value t23006 = b_17765; ({ const Value t23007[] = {TX(1567), Value(3.0)}; invoke(t23006, NM(1131), SITE(14614), t23007, uint32_t(2)); }); })); t23005->push(({ const Value t23008 = g_17766; ({ const Value t23009[] = {TX(1567), Value(3.0)}; invoke(t23008, NM(1131), SITE(14615), t23009, uint32_t(2)); }); })); spread(t23005, ({ const Value t23010 = l_17767; ({ const Value t23011[] = {Value(function(w1533, "", 1, {}, 2))}; invoke(t23010, NM(16), SITE(14616), t23011, uint32_t(1)); }); })); const Value t23005r = invoke(t23004, NM(292), SITE(14617), t23005->a, uint32_t(t23005->n)); keep(t23005); t23005r; }); })});
(void)({ const Value t23012 = S44_17764; ({ const Value t23013[] = {TX(1236), Value((-14.0)), element(l_17767, 0.0)}; invoke(t23012, NM(1113), SITE(14618), t23013, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23014 = S44_17764; ({ Arr* t23015 = array(3); t23015->push(({ const Value t23016 = b_17765; ({ const Value t23017[] = {TX(1427), Value(6.0)}; invoke(t23016, NM(1131), SITE(14619), t23017, uint32_t(2)); }); })); t23015->push(({ const Value t23018 = g_17766; ({ const Value t23019[] = {TX(1427), Value(6.0)}; invoke(t23018, NM(1131), SITE(14620), t23019, uint32_t(2)); }); })); spread(t23015, ({ const Value t23020 = l_17767; ({ const Value t23021[] = {Value(function(w1534, "", 1, {}, 2))}; invoke(t23020, NM(16), SITE(14621), t23021, uint32_t(1)); }); })); const Value t23015r = invoke(t23014, NM(292), SITE(14622), t23015->a, uint32_t(t23015->n)); keep(t23015); t23015r; }); })});
(void)({ const double t23022 = (-1.0); set(b_17765, NM(370), Value(t23022), SITE(14623)); t23022; });
(void)(co_await Each{({ const Value t23023 = S44_17764; ({ Arr* t23024 = array(2); t23024->push(({ const Value t23025 = b_17765; ({ const Value t23026[] = {TX(1390), Value(1.4)}; invoke(t23025, NM(1131), SITE(14624), t23026, uint32_t(2)); }); })); spread(t23024, ({ const Value t23027 = l_17767; ({ const Value t23028[] = {Value(function(w1535, "", 1, {}, 2))}; invoke(t23027, NM(16), SITE(14625), t23028, uint32_t(1)); }); })); const Value t23024r = invoke(t23023, NM(292), SITE(14626), t23024->a, uint32_t(t23024->n)); keep(t23024); t23024r; }); })});
(void)({ const Value t23029 = ({ 0.0; undefined; }); set(b_17765, NM(84), t23029, SITE(14627)); t23029; });
(void)({ const Value t23030 = TX(1566); set(element(l_17767, 1.0), NM(84), t23030, SITE(14628)); t23030; });
(void)(co_await Each{({ const Value t23031 = element(l_17767, 1.0); ({ const Value t23032[] = {TX(1236), Value(2.4)}; invoke(t23031, NM(1131), SITE(14629), t23032, uint32_t(2)); }); })});
(void)({ const Value t23033 = S44_17764; ({ const Value t23034[] = {TX(1488), Value((-18.0)), element(l_17767, 1.0)}; invoke(t23033, NM(1113), SITE(14630), t23034, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23035 = S44_17764; ({ Arr* t23036 = array(1); spread(t23036, ({ const Value t23038 = ({ Arr* t23037 = array(3); t23037->push(b_17765); t23037->push(g_17766); spread(t23037, l_17767); Value{t23037}; }); ({ const Value t23039[] = {Value(function(w1536, "", 1, {}, 2))}; invoke(t23038, NM(16), SITE(14631), t23039, uint32_t(1)); }); })); const Value t23036r = invoke(t23035, NM(292), SITE(14632), t23036->a, uint32_t(t23036->n)); keep(t23036); t23036r; }); })});
co_return undefined;
}
Value w1530(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1530(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65050
Value w1534(const Call& c) { (void)c;     Value a2_17772 = c[0]; 
return ({ const Value t23049 = a2_17772; ({ const Value t23050[] = {TX(1427), Value(6.0)}; invoke(t23049, NM(1131), SITE(14639), t23050, uint32_t(2)); }); });
}
// function 66122
static Sleeper g1652(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18040 = c.fn->held_()[0]; const Value v_18036 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25302 = a2_18040; ({ const Value t25303[] = {get(v_18036, NM(7), SITE(16227)), get(v_18036, NM(271), SITE(16228)), made(SHAPE(281), {Value(true)})}; invoke(t25302, NM(1127), SITE(16229), t25303, uint32_t(3)); }); })});
(void)({ const bool t25304 = true; set(a2_18040, NM(1135), Value(t25304), SITE(16230)); t25304; });
co_return undefined;
}
Value w1652(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1652(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69138
static Sleeper g1884(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18731 = c[0]; 
Value l_18732 = ({ const Value t29506[] = {S44_18731, listed({TX(1119), TX(1342), TX(1165), TX(53)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_2164, undefined, t29506, uint32_t(5)); });
(void)(co_await Each{({ const Value t29507 = S44_18731; ({ Arr* t29508 = array(1); spread(t29508, ({ const Value t29509 = l_18732; ({ const Value t29510[] = {Value(function(w1885, "", 2, {S44_18731}, 2))}; invoke(t29509, NM(16), SITE(18937), t29510, uint32_t(1)); }); })); const Value t29508r = invoke(t29507, NM(292), SITE(18938), t29508->a, uint32_t(t29508->n)); keep(t29508); t29508r; }); })});
(void)(co_await Each{({ const Value t29511[] = {S44_18731, element(l_18732, 1.0), element(l_18732, 2.0), Value(6.0)}; call(G.chat_7506, undefined, t29511, uint32_t(4)); })});
(void)({ const Value t29512 = S44_18731; ({ const Value t29513[] = {TX(1662), Value((-18.0)), element(l_18732, 0.0)}; invoke(t29512, NM(1113), SITE(18939), t29513, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29514 = S44_18731; ({ Arr* t29515 = array(1); spread(t29515, ({ const Value t29516 = l_18732; ({ const Value t29517[] = {Value(function(w1886, "", 1, {}, 2))}; invoke(t29516, NM(16), SITE(18940), t29517, uint32_t(1)); }); })); const Value t29515r = invoke(t29514, NM(292), SITE(18941), t29515->a, uint32_t(t29515->n)); keep(t29515); t29515r; }); })});
(void)(co_await Each{({ const Value t29518 = S44_18731; ({ Arr* t29519 = array(1); spread(t29519, ({ const Value t29520 = l_18732; ({ const Value t29521[] = {Value(function(w1887, "", 1, {}, 2))}; invoke(t29520, NM(16), SITE(18942), t29521, uint32_t(1)); }); })); const Value t29519r = invoke(t29518, NM(292), SITE(18943), t29519->a, uint32_t(t29519->n)); keep(t29519); t29519r; }); })});
(void)({ const Value t29522 = S44_18731; ({ const Value t29523[] = {TX(1662), Value((-26.0)), element(l_18732, 0.0)}; invoke(t29522, NM(1113), SITE(18944), t29523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29524 = S44_18731; ({ Arr* t29525 = array(1); spread(t29525, ({ const Value t29526 = l_18732; ({ const Value t29527[] = {Value(function(w1888, "", 2, {}, 2))}; invoke(t29526, NM(16), SITE(18945), t29527, uint32_t(1)); }); })); const Value t29525r = invoke(t29524, NM(292), SITE(18946), t29525->a, uint32_t(t29525->n)); keep(t29525); t29525r; }); })});
(void)(co_await Each{({ const Value t29528 = S44_18731; ({ Arr* t29529 = array(1); spread(t29529, ({ const Value t29530 = l_18732; ({ const Value t29531[] = {Value(function(w1889, "", 1, {S44_18731}, 2))}; invoke(t29530, NM(16), SITE(18947), t29531, uint32_t(1)); }); })); const Value t29529r = invoke(t29528, NM(292), SITE(18948), t29529->a, uint32_t(t29529->n)); keep(t29529); t29529r; }); })});
(void)(co_await Each{({ const Value t29532 = S44_18731; ({ Arr* t29533 = array(1); spread(t29533, ({ const Value t29534 = l_18732; ({ const Value t29535[] = {Value(function(w1890, "", 1, {}, 2))}; invoke(t29534, NM(16), SITE(18949), t29535, uint32_t(1)); }); })); const Value t29533r = invoke(t29532, NM(292), SITE(18950), t29533->a, uint32_t(t29533->n)); keep(t29533); t29533r; }); })});
co_return undefined;
}
Value w1884(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1884(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drawPost 72415
Value f1948(Value K2_19136, Value kind3_19137, Value x_19138, double y_19139, double m3_19140, Value far8_19141, double g_19142, double smear_19143, Value mo_19144, Value e_19145) { Globals& G = *now_; 
const Value t30582 = K2_19136; needObject(t30582); Value c2_19146 = get(t30582, NM(186), SITE(19973)); Value css12_19147 = get(t30582, NM(555), SITE(19974)); Value mixc18_19148 = get(t30582, NM(556), SITE(19975)); Value L5_19149 = get(t30582, NM(207), SITE(19976)); Value paint4_19150 = Value(function(w1949, "paint4", 1, {mixc18_19148, kind3_19137, L5_19149, Value(g_19142)}, 2));
if (equal(kind3_19137, TX(761))) {
{
Value shines_19164 = Value(function(w1950, "shines", 1, {mixc18_19148, L5_19149, Value(g_19142)}, 2));
(void)({ Value t30592 = ({ Value t30584; t30584 = ({ const Value t30585 = e_19145; if (t30585.none()) goto L30583; get(t30585, NM(34), SITE(19977)); }); L30583: t30584; }); Value t30593 = ({ Value t30587; t30587 = ({ const Value t30588 = e_19145; if (t30588.none()) goto L30586; get(t30588, NM(256), SITE(19978)); }); L30586: t30587; }); f1952(K2_19136, x_19138, y_19139, m3_19140, paint4_19150, shines_19164, smear_19143, t30592, t30593, ({ Value t30590; t30590 = ({ const Value t30591 = e_19145; if (t30591.none()) goto L30589; get(t30591, NM(1055), SITE(19979)); }); L30589: t30590; })); });
return undefined;
}
}
Value P15_19151 = ({ const Value t30594 = element(G.POST_1663, kind3_19137); truthy(t30594) ? t30594 : get(G.POST_1663, NM(1227), SITE(19980)); }); Value w0_19152 = get(P15_19151, NM(4), SITE(19981)); double W9_19153 = ({ double t30598 = ((num(w0_19152) * m3_19140) + ((smear_19143 * m3_19140) * 0.22)); (t30598 + (truthy(({ const Value t30597 = mo_19144; !truthy(t30597) ? t30597 : Value(!truthy(far8_19141)); })) ? (0.3 * num(({ const Value t30595 = mo_19144; ({ const Value t30596[] = {Value(m3_19140)}; invoke(t30595, NM(211), SITE(19982), t30596, uint32_t(1)); }); }))) : 0.0)); }); double thin4_19154 = ({ double t30600 = Jpow(((num(w0_19152) * m3_19140) / W9_19153), 0.5); (t30600 * (truthy(({ const Value t30599 = mo_19144; !truthy(t30599) ? t30599 : Value(!truthy(far8_19141)); })) ? (1.0 - (0.5 * num(get(mo_19144, NM(452), SITE(19983))))) : 1.0)); }); double H7_19155 = (num(get(P15_19151, NM(227), SITE(19984))) * m3_19140); Value eye5_19156 = (truthy(far8_19141) ? get(P15_19151, NM(57), SITE(19985)) : get(P15_19151, NM(484), SITE(19986)));
(void)({ const Value t30602 = ({ const Value t30601[] = {f1949(get(P15_19151, NM(6), SITE(19987)), undefined, mixc18_19148, kind3_19137, L5_19149, g_19142), Value((0.95 * thin4_19154))}; call(css12_19147, undefined, t30601, uint32_t(2)); }); set(c2_19146, NM(27), t30602, SITE(19988)); t30602; });
(void)({ const Value t30603 = c2_19146; ({ const Value t30604[] = {Value((num(x_19138) - (W9_19153 / 2.0))), Value((y_19139 - H7_19155)), Value(W9_19153), Value(H7_19155)}; invoke(t30603, NM(46), SITE(19989), t30604, uint32_t(4)); }); });
if (truthy(get(P15_19151, NM(255), SITE(19990)))) {
{
const Value t30605 = listOf(get(P15_19151, NM(255), SITE(19991))); Value a2_19166 = element(t30605, 0.0); Value b_19167 = element(t30605, 1.0); double t_19168 = (({ double t30606 = (num(get(P15_19151, NM(1228), SITE(19992))) * m3_19140); (t30606 * (truthy(far8_19141) ? 0.5 : (-0.5))); }) * 0.6); double l_19169 = (num(x_19138) - (W9_19153 / 2.0)); Value r4_19170 = add(x_19138, Value((W9_19153 / 2.0)));
(void)({ const Value t30608 = ({ const Value t30607[] = {f1949(get(P15_19151, NM(178), SITE(19993)), Value(0.4), mixc18_19148, kind3_19137, L5_19149, g_19142), Value((0.9 * thin4_19154))}; call(css12_19147, undefined, t30607, uint32_t(2)); }); set(c2_19146, NM(27), t30608, SITE(19994)); t30608; });
(void)({ const Value t30609 = c2_19146; invoke(t30609, NM(119), SITE(19995), nullptr, uint32_t(0)); });
(void)({ const Value t30610 = c2_19146; ({ const Value t30611[] = {Value(l_19169), Value(((y_19139 - (num(a2_19166) * m3_19140)) - t_19168))}; invoke(t30610, NM(326), SITE(19996), t30611, uint32_t(2)); }); });
(void)({ const Value t30612 = c2_19146; ({ const Value t30613[] = {r4_19170, Value(((y_19139 - (num(a2_19166) * m3_19140)) + t_19168))}; invoke(t30612, NM(276), SITE(19997), t30613, uint32_t(2)); }); });
(void)({ const Value t30614 = c2_19146; ({ const Value t30615[] = {r4_19170, Value(((y_19139 - (num(b_19167) * m3_19140)) + t_19168))}; invoke(t30614, NM(276), SITE(19998), t30615, uint32_t(2)); }); });
(void)({ const Value t30616 = c2_19146; ({ const Value t30617[] = {Value(l_19169), Value(((y_19139 - (num(b_19167) * m3_19140)) - t_19168))}; invoke(t30616, NM(276), SITE(19999), t30617, uint32_t(2)); }); });
(void)({ const Value t30618 = c2_19146; invoke(t30618, NM(277), SITE(20000), nullptr, uint32_t(0)); });
(void)({ const Value t30619 = c2_19146; invoke(t30619, NM(204), SITE(20001), nullptr, uint32_t(0)); });
}
}
double ey_19158 = (y_19139 - (num(get(P15_19151, NM(287), SITE(20002))) * m3_19140));
if (truthy(eye5_19156)) {
{
if (truthy(get(P15_19151, NM(15), SITE(20003)))) {
{
double R6_19173 = Jmax(1.3, (num(get(P15_19151, NM(15), SITE(20004))) * m3_19140));
(void)({ const Value t30620 = f1951(eye5_19156, 0.98, css12_19147, g_19142, mixc18_19148, L5_19149, thin4_19154); set(c2_19146, NM(27), t30620, SITE(20005)); t30620; });
(void)({ const Value t30621 = c2_19146; invoke(t30621, NM(119), SITE(20006), nullptr, uint32_t(0)); });
(void)({ const Value t30622 = c2_19146; ({ const Value t30623[] = {x_19138, Value(ey_19158), Value((R6_19173 + ((W9_19153 - (num(w0_19152) * m3_19140)) / 2.0))), Value(R6_19173), Value(0.0), Value(0.0), Value(G.TAU23_2248)}; invoke(t30622, NM(324), SITE(20007), t30623, uint32_t(7)); }); });
(void)({ const Value t30624 = c2_19146; invoke(t30624, NM(204), SITE(20008), nullptr, uint32_t(0)); });
(void)({ const Value t30626 = ({ const Value t30625[] = {f1949(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc18_19148, kind3_19137, L5_19149, g_19142), Value((0.5 * thin4_19154))}; call(css12_19147, undefined, t30625, uint32_t(2)); }); set(c2_19146, NM(289), t30626, SITE(20009)); t30626; });
(void)({ const double t30627 = 0.6; set(c2_19146, NM(290), Value(t30627), SITE(20010)); t30627; });
(void)({ const Value t30628 = c2_19146; invoke(t30628, NM(291), SITE(20011), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_19137, TX(758))) {
{
double w_19174 = Jmax(W9_19153, (0.1 * m3_19140));
(void)({ const Value t30629 = f1951(eye5_19156, 0.95, css12_19147, g_19142, mixc18_19148, L5_19149, thin4_19154); set(c2_19146, NM(27), t30629, SITE(20012)); t30629; });
(void)({ const Value t30630 = c2_19146; ({ const Value t30631[] = {Value((num(x_19138) - (w_19174 / 2.0))), Value((y_19139 - (1.18 * m3_19140))), Value(w_19174), Value((0.12 * m3_19140))}; invoke(t30630, NM(46), SITE(20013), t30631, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t30634 = ({ const Value t30633 = ({ const Value t30632 = far8_19141; !truthy(t30632) ? t30632 : Value(!equal(kind3_19137, TX(759))); }); !truthy(t30633) ? t30633 : Value(!equal(kind3_19137, TX(760))); }); !truthy(t30634) ? t30634 : Value(!equal(kind3_19137, TX(452))); }))) {
{
(void)({ const Value t30635 = f1951(eye5_19156, 0.9, css12_19147, g_19142, mixc18_19148, L5_19149, thin4_19154); set(c2_19146, NM(27), t30635, SITE(20014)); t30635; });
for (Walk t30636(listed({Value(0.035), Value((-0.075))})); t30636.next();) { Value d_19175 = t30636.now();
(void)({ const Value t30637 = c2_19146; ({ const Value t30638[] = {Value((num(x_19138) - (W9_19153 * 0.24))), Value((ey_19158 + (num(d_19175) * m3_19140))), Value((W9_19153 * 0.48)), Value((0.055 * m3_19140))}; invoke(t30637, NM(46), SITE(20015), t30638, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30639 = f1951(eye5_19156, 0.9, css12_19147, g_19142, mixc18_19148, L5_19149, thin4_19154); set(c2_19146, NM(27), t30639, SITE(20016)); t30639; });
(void)({ const Value t30640 = c2_19146; ({ const Value t30641[] = {Value((num(x_19138) - (W9_19153 * 0.3))), Value((ey_19158 - (0.085 * m3_19140))), Value((W9_19153 * 0.6)), Value((0.17 * m3_19140))}; invoke(t30640, NM(46), SITE(20017), t30641, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_19159 = ({ const Value t30642[] = {Value(((g_19142 - 0.25) / 0.6))}; call(G.clamp4_264, undefined, t30642, uint32_t(1)); }); Value glow4_19160 = ({ const Value t30643 = eye5_19156; truthy(t30643) ? t30643 : (equal(kind3_19137, TX(25)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_2249); }); Value col_19161 = (truthy(({ const Value t30644 = eye5_19156; !truthy(t30644) ? t30644 : Value(less(element(eye5_19156, 1.0), Value(200.0), 1)); })) ? G.LAMP2_2249 : glow4_19160);
if (less(ring7_19159, Value(0.0), 1)) {
{
(void)({ const Value t30646 = ({ const Value t30645[] = {col_19161, Value(((0.05 * num(ring7_19159)) * thin4_19154))}; call(css12_19147, undefined, t30645, uint32_t(2)); }); set(c2_19146, NM(27), t30646, SITE(20018)); t30646; });
(void)({ const Value t30647 = c2_19146; invoke(t30647, NM(119), SITE(20019), nullptr, uint32_t(0)); });
(void)({ const Value t30648 = c2_19146; ({ const Value t30649[] = {x_19138, Value(ey_19158), Value(5.0), Value(0.0), Value(G.TAU23_2248)}; invoke(t30648, NM(275), SITE(20020), t30649, uint32_t(5)); }); });
(void)({ const Value t30650 = c2_19146; invoke(t30650, NM(204), SITE(20021), nullptr, uint32_t(0)); });
(void)({ Value t30652; t30652 = ({ const Value t30653 = mo_19144; if (t30653.none()) goto L30651; ({ const Value t30654[] = {K2_19136, x_19138, Value(ey_19158), Value(m3_19140), col_19161, ring7_19159}; invoke(t30653, NM(133), SITE(20022), t30654, uint32_t(6)); }); }); L30651: t30652; });
}
}
return undefined;
}
// fetchLive 75439
static Sleeper g2011(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_20235 = c[0]; Value t32490 = c[1]; if (t32490.undef()) t32490 = get(global(NM(421), SITE(21028)), NM(1321), SITE(21029)); Value get_20236 = t32490; 
{ bool t32493 = false; Value t32492; try {
Value u_20237 = glue({TX(1812), get(place9_20235, NM(677), SITE(21030)), TX(1813), get(place9_20235, NM(1322), SITE(21031)), TX(1814)}); Value stop2_20238 = construct(global(NM(1323), SITE(21032)), nullptr, uint32_t(0)); Value k_20239 = ({ const Value t32494[] = {Value(function(w2012, "", 0, {stop2_20238}, 2)), Value(8000.0)}; call(global(NM(223), SITE(21033)), undefined, t32494, uint32_t(2)); }); Value r4_20240 = (co_await Wait{({ const Value t32495[] = {u_20237, made(SHAPE(393), {get(stop2_20238, NM(1324), SITE(21034)), TX(1815), TX(1816)})}; call(get_20236, undefined, t32495, uint32_t(2)); })});
(void)({ const Value t32496[] = {k_20239}; call(global(NM(1327), SITE(21035)), undefined, t32496, uint32_t(1)); });
if (!truthy(get(r4_20240, NM(1328), SITE(21036)))) {
co_return null;
}
Value d_20241 = (co_await Wait{({ const Value t32497 = r4_20240; invoke(t32497, NM(1329), SITE(21037), nullptr, uint32_t(0)); })});
co_return f2014(d_20241);
}
 catch (Thrown& t32491) { t32493 = true; t32492 = t32491.v; } if (t32493) { 
co_return null;
} }
}
Value w2011(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g2011(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fromReport 75456
Value f2014(Value d_20247) { Globals& G = *now_; 
Value c2_20248 = ({ Value t32509; t32509 = ({ const Value t32510 = d_20247; if (t32510.none()) goto L32508; get(t32510, NM(1333), SITE(21048)); }); L32508: t32509; });
if (((!truthy(c2_20248) || !truthy(({ const Value t32511 = global(NM(305), SITE(21049)); ({ const Value t32512[] = {get(c2_20248, NM(1334), SITE(21050))}; invoke(t32511, NM(1335), SITE(21051), t32512, uint32_t(1)); }); }))) || !truthy(({ const Value t32513 = global(NM(305), SITE(21052)); ({ const Value t32514[] = {get(c2_20248, NM(1336), SITE(21053))}; invoke(t32513, NM(1335), SITE(21054), t32514, uint32_t(1)); }); })))) {
return null;
}
Value k_20249 = get(c2_20248, NM(1336), SITE(21055)); double i_20251 = (num(f2015(get(c2_20248, NM(1337), SITE(21056)))) * 4.0);
Value least_20252 = ({ const Value t32515 = element(made(SHAPE(395), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_20249); truthy(t32515) ? t32515 : Value(0.0); }); Value rain2_20253 = ({ const Value t32516[] = {Value(Jmax(num(least_20252), ((i_20251 > 0.1) ? Jpow((i_20251 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_264, undefined, t32516, uint32_t(1)); }); Value w_20254 = f2015(get(c2_20248, NM(1360), SITE(21057))); Value see3_20255 = (truthy(({ const Value t32517 = global(NM(305), SITE(21059)); ({ const Value t32518[] = {get(c2_20248, NM(1361), SITE(21060))}; invoke(t32517, NM(1335), SITE(21061), t32518, uint32_t(1)); }); })) ? get(c2_20248, NM(1361), SITE(21058)) : Value(20000.0));
Value fog_20256 = (((equal(k_20249, Value(45.0)) || equal(k_20249, Value(48.0))) || less(see3_20255, Value(1000.0), 0)) ? ({ const Value t32519[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_20255)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_264, undefined, t32519, uint32_t(1)); }) : Value(((less(see3_20255, Value(5000.0), 0) && less(rain2_20253, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_20257 = (num(f2015(get(c2_20248, NM(1362), SITE(21062)))) / 100.0); double lo_20258 = (truthy(({ const Value t32520 = global(NM(305), SITE(21064)); ({ const Value t32521[] = {get(c2_20248, NM(1363), SITE(21065))}; invoke(t32520, NM(1335), SITE(21066), t32521, uint32_t(1)); }); })) ? (num(get(c2_20248, NM(1363), SITE(21063))) / 100.0) : cc_20257); double mi_20259 = (num(f2015(get(c2_20248, NM(1364), SITE(21067)))) / 100.0); double hi_20260 = (num(f2015(get(c2_20248, NM(1365), SITE(21068)))) / 100.0); double open11_20261 = (1.0 - Jmax(lo_20258, (0.8 * mi_20259)));
return made(SHAPE(396), {Value(lo_20258), Value(mi_20259), Value(hi_20260), ({ const Value t32522[] = {Value(((1.1 * open11_20261) + 0.1))}; call(G.clamp4_264, undefined, t32522, uint32_t(1)); }), ({ const Value t32523[] = {Value(((1.15 * open11_20261) + 0.08))}; call(G.clamp4_264, undefined, t32523, uint32_t(1)); }), Value(cc_20257), rain2_20253, Value(((equal(k_20249, Value(96.0)) || equal(k_20249, Value(99.0))) ? 0.6 : 0.0)), fog_20256, w_20254, ({ const Value t32524[] = {Value(((num(f2015(get(c2_20248, NM(1372), SITE(21069)))) - num(w_20254)) / 10.0))}; call(G.clamp4_264, undefined, t32524, uint32_t(1)); }), Value(({ Value t32525 = f2015(get(c2_20248, NM(1373), SITE(21070))); (num(t32525) * G.RAD6_2336); })), Value((less(k_20249, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_20248, NM(1334), SITE(21071)), f2015(get(d_20247, NM(1370), SITE(21072))), (less(see3_20255, Value(1000.0), 0) ? Value(0.1) : ({ const Value t32526[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_20255)))) / 2.6))}; call(G.clamp4_264, undefined, t32526, uint32_t(1)); })), k_20249});
}
// function 80024
Value w2181(const Call& c) { (void)c;     Value q2_21284 = c[0]; 
return Value((less(get(q2_21284, NM(58), SITE(22211)), Value(0.4), 1) && less(get(q2_21284, NM(763), SITE(22212)), Value(0.4), 0)));
}
// function 80122
Value w2209(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21349 = c.fn->held_()[0];  Value i_21358 = c[0]; 
return ({ const Value t34543[] = {element(get(R6_21349, NM(1253), SITE(22247)), i_21358)}; call(G.nearOf_298, undefined, t34543, uint32_t(1)); });
}
// col 80586
Value f2225(Value x_21671, Value out10_21672, double o_21673, Value SL__21674, Value az_21495, Value angle_21489, double D11_21488) { Globals& G = *now_; if (missing(SL__21674)) SL__21674 = G.SL_2587; 
double da_21675 = ({ double t35298 = std::fabs((num(az_21495) - num(({ const Value t35297[] = {x_21671}; call(angle_21489, undefined, t35297, uint32_t(1)); })))); Jmod(t35298, G.TAU33_2556); });
if ((da_21675 > M_PI)) {
(void)(da_21675 = ({ double t35299 = G.TAU33_2556; (t35299 - da_21675); }));
}
Value i_21676 = ({ const Value t35300[] = {G.VA_2548, Value((da_21675 / D11_21488)), G.W4_2569}; call(G.near4_2568, undefined, t35300, uint32_t(3)); });
{ double v_21677 = 0.0;
for (; ({ double t35302 = v_21677; less(Value(t35302), G.NV_2559, 0); }); (v_21677 = (v_21677 + 1.0))) {
{
double l_21678 = 0.0; double a2_21679 = 0.0; double b_21680 = 0.0;
{ double k_21681 = 0.0;
for (; (k_21681 < 4.0); (k_21681 = (k_21681 + 1.0))) {
{
Value w_21682 = ({ Value t35304 = G.W4_2569; element(t35304, k_21681); });
if (!truthy(w_21682)) {
continue;
}
double j_21683 = (({ double t35306 = (num(add(Value(({ double t35305 = v_21677; (t35305 * num(G.NA_2560)); })), i_21676)) - 1.0); (t35306 + k_21681); }) * 3.0);
(void)(l_21678 = ({ double t35307 = l_21678; (t35307 + (num(w_21682) * num(element(SL__21674, j_21683)))); }));
(void)(a2_21679 = ({ double t35308 = a2_21679; (t35308 + (num(w_21682) * num(element(SL__21674, (j_21683 + 1.0))))); }));
(void)(b_21680 = ({ double t35309 = b_21680; (t35309 + (num(w_21682) * num(element(SL__21674, (j_21683 + 2.0))))); }));
}
} }
(void)({ double t35311 = (o_21673 + (v_21677 * 3.0)); ({ const double t35310 = l_21678; put(out10_21672, Value(t35311), Value(t35310)); t35310; }); });
(void)({ double t35313 = ((o_21673 + (v_21677 * 3.0)) + 1.0); ({ const double t35312 = a2_21679; put(out10_21672, Value(t35313), Value(t35312)); t35312; }); });
(void)({ double t35315 = ((o_21673 + (v_21677 * 3.0)) + 2.0); ({ const double t35314 = b_21680; put(out10_21672, Value(t35315), Value(t35314)); t35314; }); });
}
} }
return undefined;
}
// band7 83043
Value f2306(double u0_22686, double u1_22687, double k2_22688, Box* c2_22021, Box* some2_22662, Value x02_22598, Box* SP_22124, Value Y2_22599, Box* land2_22039, double i0_22596, double dx_22595, Value z_22594, double M_2_22657, Value world_22023, double n3_22593, Value way4_22647, Value from4_22602, Box* PX_22057, Value z2_22610, Box* PY_22058, Value R6_22603, Box* f3_22042, Value R22_22612, double dx2_22611, double G22_22654, Box* carX_22052, Box* s2_22044, Box* dz_22034, Box* yh_22054, Box* H0_22051, Box* bot_22055) { if (missing(k2_22688)) k2_22688 = 0.0; 
(void)({ const Value t38037 = c2_22021->v; invoke(t38037, NM(119), SITE(24313), nullptr, uint32_t(0)); });
for (Walk t38038(some2_22662->v); t38038.next();) { const Value t38039 = listOf(t38038.now()); Value p_22689 = element(t38039, 0.0); Value q2_22690 = element(t38039, 1.0);
{
{ Value j_22692 = p_22689;
for (; less(j_22692, q2_22690, 2); (j_22692 = Value((num(j_22692) + 1.0)))) {
{
const Value t38042 = listOf((truthy(u0_22686) ? f2304(j_22692, u0_22686, i0_22596, dx_22595, way4_22647, from4_22602, world_22023, n3_22593, x02_22598, SP_22124, PX_22057, z2_22610, Y2_22599, PY_22058, R6_22603, land2_22039, f3_22042, z_22594, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051) : listed({add(x02_22598, Value(({ Value t38041 = j_22692; (num(t38041) * num(SP_22124->v)); }))), element(Y2_22599, j_22692)}))); Value x_22693 = element(t38042, 0.0); Value y_22694 = element(t38042, 1.0);
if (equal(j_22692, p_22689)) { (void)({ const Value t38043 = c2_22021->v; ({ const Value t38044[] = {x_22693, y_22694}; invoke(t38043, NM(326), SITE(24314), t38044, uint32_t(2)); }); });
 } else { (void)({ const Value t38045 = c2_22021->v; ({ const Value t38046[] = {x_22693, y_22694}; invoke(t38045, NM(276), SITE(24315), t38046, uint32_t(2)); }); });
 }
}
} }

(void)f2307(q2_22690, 1.0, false, k2_22688, u0_22686, x02_22598, SP_22124, Y2_22599, u1_22687, land2_22039, i0_22596, dx_22595, z_22594, M_2_22657, c2_22021, world_22023, n3_22593, way4_22647, from4_22602, PX_22057, z2_22610, PY_22058, R6_22603, f3_22042, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051, bot_22055);
{ Value j_22709 = q2_22690;
for (; less(j_22709, p_22689, 3); (j_22709 = Value((num(j_22709) - 1.0)))) {
(void)({ const Value t38048 = c2_22021->v; ({ Arr* t38049 = array(1); spread(t38049, f2305(j_22709, u1_22687, k2_22688, R6_22603, land2_22039, n3_22593, f3_22042, i0_22596, way4_22647, dx_22595, M_2_22657, world_22023, bot_22055, z_22594, from4_22602, x02_22598, SP_22124, PX_22057, z2_22610, Y2_22599, PY_22058, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051)); const Value t38049r = invoke(t38048, NM(276), SITE(24316), t38049->a, uint32_t(t38049->n)); keep(t38049); t38049r; }); });
} }
(void)f2307(p_22689, (-1.0), true, k2_22688, u0_22686, x02_22598, SP_22124, Y2_22599, u1_22687, land2_22039, i0_22596, dx_22595, z_22594, M_2_22657, c2_22021, world_22023, n3_22593, way4_22647, from4_22602, PX_22057, z2_22610, PY_22058, R6_22603, f3_22042, R22_22612, dx2_22611, G22_22654, carX_22052, s2_22044, dz_22034, yh_22054, H0_22051, bot_22055);
(void)({ const Value t38050 = c2_22021->v; invoke(t38050, NM(277), SITE(24317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lo 83224
Value f2325(double X_22825, Box* land2_22039, double n3_22809, Box* f3_22042, double dx2_22820) { 
return ({ Value t38304 = get(element(get(land2_22039->v, NM(855), SITE(24465)), (n3_22809 + 1.0)), NM(140), SITE(24466)); element(t38304, ({ const Value t38302 = land2_22039->v; ({ const Value t38303[] = {Value((n3_22809 + 1.0)), f3_22042->v, Value(Jround((X_22825 / dx2_22820)))}; invoke(t38302, NM(1494), SITE(24467), t38303, uint32_t(3)); }); })); });
}
// function 85388
Value w2479(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_23974 = c.fn->held_()[2]; Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22023 = c.fn->held_()[4]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_23973 = c.fn->held_()[11]; const double m3_23977 = num(c.fn->held_()[12]);  Value X_23985 = c[0]; Value i_23986 = c[1]; 
const Value t41420 = listOf(f2477(X_23985, PX_22057, zf_23974, PY_22058, world_22023, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); Value x_23987 = element(t41420, 0.0); Value y_23988 = element(t41420, 1.0);
(void)({ const Value t41421 = c2_22021->v; const Value t41422 = element(t41421, (truthy(i_23986) ? TX(257) : TX(258))); ({ const Value t41423[] = {x_23987, Value((num(y_23988) - f2478(X_23985, g_23973, m3_23977)))}; call(t41422, t41421, t41423, uint32_t(2)); }); });
return undefined;
}
// cutOf 85511
Value f2495(Value t_24061, Box* X0_22157, Box* X1_22158, Box* PX_22057, Box* PY_22058, Value world_22023, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
double TZ2_24062 = 29.0; Value a2_24063 = get(t_24061, NM(103), SITE(26308)); Value b_24064 = get(t_24061, NM(101), SITE(26309)); double xa_24065 = Jmax(num(X0_22157->v), (num(a2_24063) - 8.0)); double xb_24066 = Jmin(num(X1_22158->v), num(add(b_24064, Value(8.0))));
if ((xb_24066 <= xa_24065)) {
return null;
}
double n3_24067 = Jmax(2.0, std::ceil(((xb_24066 - xa_24065) / 2.5))); Value top3_24068 = Value(array());
{ double i_24069 = 0.0;
for (; (i_24069 <= n3_24067); (i_24069 = (i_24069 + 1.0))) {
{
double X_24070 = (xa_24065 + (((xb_24066 - xa_24065) * i_24069) / n3_24067)); double q2_24071 = (less(Value(X_24070), a2_24063, 0) ? ((X_24070 - num(a2_24063)) + 8.0) : (less(Value(X_24070), b_24064, 1) ? (num(add(b_24064, Value(8.0))) - X_24070) : 0.0));
(void)({ const Value t41580 = top3_24068; ({ const Value t41581[] = {listed({f2571(Value(X_24070), Value(TZ2_24062), carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(({ Value t41587 = ({ const Value t41582 = world_22023; ({ const Value t41583[] = {Value(X_24070)}; invoke(t41582, NM(42), SITE(26310), t41583, uint32_t(1)); }); }); add(t41587, Value(((less(Value(X_24070), a2_24063, 0) || less(Value(X_24070), b_24064, 1)) ? (q2_24071 * 0.95) : ({ double t41586 = (8.0 + (({ double t41584 = (X_24070 - num(a2_24063)); Jmin(t41584, (num(b_24064) - X_24070)); }) * 1.15)); (t41586 + (2.2 * num(({ const Value t41585[] = {get(world_22023, NM(492), SITE(26311)), Value(670.0), Value((X_24070 / 9.0))}; call(G.noise_269, undefined, t41585, uint32_t(3)); })))); })))); }), Value(TZ2_24062), yh_22054, H0_22051, f3_22042, dz_22034))})}; invoke(t41580, NM(2), SITE(26312), t41581, uint32_t(1)); }); });
}
} }
return top3_24068;
}
// posts3 85685
Value f2507(Value far8_24168, Box* X0_22157, Box* X1_22158, Value world_22023, Box* blocked_22179, Box* land2_22039, Box* stop2_22177, Box* near15_22173, Box* f3_22042, Box* dz_22034, Box* PX_22057, Box* PY_22058, Box* hot3_22273, Box* smear_22123, Box* mo_22028, Box* tunnels_22175, Box* stations_22176, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* c2_22021, Value box11_22022, Box* right2_22056, Box* s2_22044, Box* v_22031, Box* vel_22030, Box* k_22041, Box* H0_22051, Box* yh_22054, Box* bot_22055, Box* L5_22079, Box* line10_22118, Box* pale2_22117, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* time_22036, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* clearOf_22180, Box* kit__22129, Box* carX_22052, Box* highK_22090) { Globals& G = *now_; 
{ double k2_24169 = std::floor(((num(X0_22157->v) - 4.0) / 100.0));
for (; ({ double t41819 = (k2_24169 * 100.0); less(Value(t41819), add(X1_22158->v, Value(4.0)), 0); }); (k2_24169 = (k2_24169 + 1.0))) {
for (Walk t41820(f887(world_22023, k2_24169)); t41820.next();) { Value e_24170 = t41820.now();
{
Value X_24171 = get(e_24170, NM(477), SITE(26444));
if (truthy(({ const Value t41836 = ({ const Value t41833 = ({ const Value t41829 = ({ const Value t41825 = ({ const Value t41824 = ({ const bool t41823 = (less(X_24171, Value((num(X0_22157->v) - 4.0)), 0) || less(X_24171, add(X1_22158->v, Value(4.0)), 1)); t41823 ? Value(t41823) : ({ const Value t41822 = get(e_24170, NM(271), SITE(26445)); !truthy(t41822) ? t41822 : Value(({ Value t41821 = get(e_24170, NM(271), SITE(26446)); !equal(t41821, Value((truthy(far8_24168) ? (-1.0) : 1.0))); })); }); }); truthy(t41824) ? t41824 : Value(f2628(X_24171, tunnels_22175, stations_22176)); }); truthy(t41825) ? t41825 : f2677(X_24171, near15_22173); }); truthy(t41829) ? t41829 : ({ const Value t41828 = far8_24168; !truthy(t41828) ? t41828 : Value(less(({ const Value t41826 = get(land2_22039->v, NM(271), SITE(26447)); ({ const Value t41827[] = {X_24171, Value((-1.0))}; invoke(t41826, NM(1500), SITE(26448), t41827, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t41833) ? t41833 : ({ const Value t41832 = ({ const bool t41830 = !truthy(far8_24168); !t41830 ? Value(t41830) : stop2_22177->v; }); !truthy(t41832) ? t41832 : Value(({ double t41831 = std::fabs((num(X_24171) - num(get(stop2_22177->v, NM(103), SITE(26449))))); less(Value(t41831), add(get(G.STOP_1480, NM(123), SITE(26450)), Value(8.0)), 0); })); }); }); truthy(t41836) ? t41836 : ({ const Value t41834 = near15_22173->v; ({ const Value t41835[] = {Value(function(w2508, "", 1, {X_24171}, 2))}; invoke(t41834, NM(73), SITE(26451), t41835, uint32_t(1)); }); }); }))) {
continue;
}
Value q__24172 = ({ const Value t41837 = world_22023; ({ const Value t41838[] = {X_24171}; invoke(t41837, NM(497), SITE(26452), t41838, uint32_t(1)); }); }); Value rail5_24173 = ({ const Value t41841 = far8_24168; !truthy(t41841) ? t41841 : ({ const Value t41839 = get(land2_22039->v, NM(271), SITE(26453)); ({ const Value t41840[] = {X_24171, Value((-1.0))}; invoke(t41839, NM(763), SITE(26454), t41840, uint32_t(2)); }); }); });
if (truthy(({ const Value t41843 = ({ const Value t41842 = rail5_24173; !truthy(t41842) ? t41842 : Value(equal(get(e_24170, NM(83), SITE(26455)), TX(761))); }); !truthy(t41843) ? t41843 : Value(!truthy(get(e_24170, NM(34), SITE(26456)))); }))) {
continue;
}
Value z_24174 = (truthy(far8_24168) ? ({ Value t41847 = ({ const Value t41844[] = {q__24172}; call(G.farOf_299, undefined, t41844, uint32_t(1)); }); add(t41847, (truthy(rail5_24173) ? Value((num(({ const Value t41845[] = {q__24172, Value((-1.0))}; call(G.railOff_1980, undefined, t41845, uint32_t(2)); })) - 0.12)) : ({ const Value t41846[] = {q__24172, Value((-1.0))}; call(G.postOff_1981, undefined, t41846, uint32_t(2)); }))); }) : Value(({ Value t41850 = ({ const Value t41848[] = {q__24172}; call(G.nearOf_298, undefined, t41848, uint32_t(1)); }); (num(t41850) - Jmin(1.7, num(({ const Value t41849[] = {q__24172, Value(1.0)}; call(G.postOff_1981, undefined, t41849, uint32_t(2)); })))); }))); double m3_24175 = (num(f3_22042->v) / num(add(z_24174, dz_22034->v)));
(void)({ Value t41853 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value t41854 = get(e_24170, NM(83), SITE(26457)); Value t41855 = f2571(X_24171, z_24174, carX_22052, s2_22044, f3_22042, dz_22034); double t41856 = f2572(({ const Value t41851 = world_22023; ({ const Value t41852[] = {X_24171}; invoke(t41851, NM(42), SITE(26458), t41852, uint32_t(1)); }); }), z_24174, yh_22054, H0_22051, f3_22042, dz_22034); f1948(t41853, t41854, t41855, t41856, m3_24175, far8_24168, f2676(X_24171, lamps4_22092, lampK_22089, glare2_22096, own9_22029, highK_22090), num(smear_22123->v), mo_22028->v, e_24170); });
}
}
} }
return undefined;
}
Value w2507(const Call& c) { (void)c; Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22023 = c.fn->held_()[2]; Box* blocked_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stop2_22177 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* hot3_22273 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_22028 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tunnels_22175 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* stations_22176 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value st6_22024 = c.fn->held_()[16]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22022 = c.fn->held_()[25]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* highK_22090 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2507(c[0], X0_22157, X1_22158, world_22023, blocked_22179, land2_22039, stop2_22177, near15_22173, f3_22042, dz_22034, PX_22057, PY_22058, hot3_22273, smear_22123, mo_22028, tunnels_22175, stations_22176, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, s2_22044, v_22031, vel_22030, k_22041, H0_22051, yh_22054, bot_22055, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129, carX_22052, highK_22090)); }
// pump 85897
Value f2520(double x_24274, Value y_24275, Value a2_24276, Box* c2_22021) { Globals& G = *now_; 
(void)({ Value t42167 = c2_22021->v; ({ const Value t42166 = ({ const Value t42165[] = {G.WHITE10_2631, a2_24276}; call(G.css2_2554, undefined, t42165, uint32_t(2)); }); set(t42167, NM(27), t42166, SITE(26676)); t42166; }); });
(void)({ const Value t42168 = c2_22021->v; ({ const Value t42169[] = {Value((x_24274 - 3.0)), Value((num(y_24275) - 5.0)), Value(5.4), Value(10.0)}; invoke(t42168, NM(46), SITE(26677), t42169, uint32_t(4)); }); });
(void)({ const Value t42170 = TX(2048); set(c2_22021->v, NM(27), t42170, SITE(26678)); t42170; });
(void)({ const Value t42171 = c2_22021->v; ({ const Value t42172[] = {Value((x_24274 - 2.0)), Value((num(y_24275) - 3.8)), Value(3.4), Value(2.6)}; invoke(t42171, NM(46), SITE(26679), t42172, uint32_t(4)); }); });
(void)({ Value t42175 = c2_22021->v; ({ const Value t42174 = ({ const Value t42173[] = {G.WHITE10_2631, a2_24276}; call(G.css2_2554, undefined, t42173, uint32_t(2)); }); set(t42175, NM(289), t42174, SITE(26680)); t42174; }); });
(void)({ const double t42176 = 1.0; set(c2_22021->v, NM(290), Value(t42176), SITE(26681)); t42176; });
(void)({ const Value t42177 = c2_22021->v; invoke(t42177, NM(119), SITE(26682), nullptr, uint32_t(0)); });
(void)({ const Value t42178 = c2_22021->v; ({ const Value t42179[] = {Value((x_24274 + 2.4)), add(y_24275, Value(1.0))}; invoke(t42178, NM(326), SITE(26683), t42179, uint32_t(2)); }); });
(void)({ const Value t42180 = c2_22021->v; ({ const Value t42181[] = {Value((x_24274 + 4.0)), add(y_24275, Value(1.0))}; invoke(t42180, NM(276), SITE(26684), t42181, uint32_t(2)); }); });
(void)({ const Value t42182 = c2_22021->v; ({ const Value t42183[] = {Value((x_24274 + 4.0)), Value((num(y_24275) - 3.0))}; invoke(t42182, NM(276), SITE(26685), t42183, uint32_t(2)); }); });
(void)({ const Value t42184 = c2_22021->v; ({ const Value t42185[] = {Value((x_24274 + 3.0)), Value((num(y_24275) - 4.4))}; invoke(t42184, NM(276), SITE(26686), t42185, uint32_t(2)); }); });
(void)({ const Value t42186 = c2_22021->v; invoke(t42186, NM(291), SITE(26687), nullptr, uint32_t(0)); });
return undefined;
}
// function 85918
Value w2523(const Call& c) { (void)c;     Value a2_24296 = c[0]; Value q2_24297 = c[1]; 
return Value(Jmax(num(a2_24296), num(element(q2_24297, 1.0))));
}
// shines 86030
Value f2536(Value q2_24374, Value T_2_24359, Box* L5_22079, Value z_24341, Box* airy2_22120, Value st6_22024, Box* here3_22049, double kin6_24345, Box* tone3_22122, Value o_24340, double lit__24346, Box* ground8_22115) { Globals& G = *now_; 
Value b_24375 = f2532(q2_24374, L5_22079, z_24341, airy2_22120, st6_22024, here3_22049); Value l_24376 = listed({made(SHAPE(486), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t42459[] = {({ const Value t42460[] = {b_24375, f2532(f2531(TX(309), kin6_24345, tone3_22122, z_24341, L5_22079, o_24340, lit__24346, ground8_22115, airy2_22120, st6_22024, here3_22049), L5_22079, z_24341, airy2_22120, st6_22024, here3_22049), Value(0.55)}; call(G.mixc3_2555, undefined, t42460, uint32_t(3)); })}; call(G.css2_2554, undefined, t42459, uint32_t(1)); })})});
if (truthy(T_2_24359)) {
(void)({ const Value t42461 = l_24376; ({ const Value t42462[] = {made(SHAPE(487), {get(T_2_24359, NM(7), SITE(26892)), get(T_2_24359, NM(8), SITE(26893)), get(T_2_24359, NM(152), SITE(26894)), ({ const Value t42463[] = {({ const Value t42464[] = {b_24375, ({ const Value t42465[] = {get(T_2_24359, NM(186), SITE(26895))}; call(G.hex5_2553, undefined, t42465, uint32_t(1)); }), Value(0.55)}; call(G.mixc3_2555, undefined, t42464, uint32_t(3)); })}; call(G.css2_2554, undefined, t42463, uint32_t(1)); })})}; invoke(t42461, NM(2), SITE(26896), t42462, uint32_t(1)); }); });
}
return l_24376;
}
// little 82593
Value w2644(const Call& c) { (void)c;   Box* rests_22025 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22023 = c.fn->held_()[5]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT11_22082 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_22107 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st6_22024 = c.fn->held_()[29]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box11_22022 = c.fn->held_()[39]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_22127 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22037 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22111 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22028 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22087 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22164 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22066 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22026 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value q2_24881 = c[0]; 
return f2437(q2_24881, rests_22025, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, land2_22039, line10_22118, airy2_22120, tone3_22122, L5_22079, c2_22021, SOFT11_22082, herd_22250, time_22036, here3_22049, dust2_22251, veh_22292, turn8_22038, white2_22073, blinkOn_22252, folk4_22246, looks_22245, RG_22035, v_22031, s2_22044, frost_22112, LEAFS2_22107, stroll2_22247, st6_22024, carX_22052, yh_22054, H0_22051, keep4_22133, big4_22126, sunX_22063, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, lives_22242, animal_22248, headlamp_22294, near15_22173, clearOf_22180, kit__22129, WX_22080, note2_22127, gone__22037, snowy7_22111, mo_22028, need3_22087, LIT6_22164, facing_22066, w_22026);
}
// function 86089
Value w2686(const Call& c) { (void)c;   Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22023 = c.fn->held_()[2]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_25103 = c[0]; Value z_25104 = c[1]; 
return listed({f2571(s3_25103, z_25104, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(({ const Value t43559 = world_22023; ({ const Value t43560[] = {s3_25103}; invoke(t43559, NM(42), SITE(27495), t43560, uint32_t(1)); }); }), z_25104, yh_22054, H0_22051, f3_22042, dz_22034))});
}
// function 86510
Value w2695(const Call& c) { (void)c;   const double y_25135 = num(c.fn->held_()[0]); const double up6_25145 = num(c.fn->held_()[1]); const Value a2_25167 = c.fn->held_()[2];  Value b_25168 = c[0]; 
return add(Value((y_25135 + (up6_25145 * num(a2_25167)))), b_25168);
}
// feet4 86610
Value f2705(Value v_25256, Value st6_25193) { 
return (equal(get(st6_25193, NM(1077), SITE(27850)), TX(1106)) ? add(Value(Jround((num(v_25256) * 3.281))), TX(2042)) : add(v_25256, TX(1964)));
}
// function 88350
Value w2749(const Call& c) { Globals& G = *now_; (void)c;   const double X_25470 = num(c.fn->held_()[0]);  Value q2_25471 = c[0]; 
return ({ const Value t44384 = ({ const bool t44381 = equal(get(q2_25471, NM(83), SITE(28155)), TX(616)); !t44381 ? Value(t44381) : ({ Value t44380 = G.ROOM3_2725; element(t44380, get(q2_25471, NM(478), SITE(28156))); }); }); !truthy(t44384) ? t44384 : Value(({ double t44383 = std::fabs((X_25470 - num(get(q2_25471, NM(103), SITE(28157))))); less(Value(t44383), add(({ Value t44382 = G.ROOM3_2725; element(t44382, get(q2_25471, NM(478), SITE(28158))); }), Value(8.0)), 0); })); });
}
// r4 88355
Value f2751(Value n3_25481, Value sd_25447, Box* g_25458, Box* e_25469) { Globals& G = *now_; 
return ({ const Value t44386[] = {sd_25447, add(Value(1745.0), n3_25481), ({ double t44387 = (num(g_25458->v) * 9.0); add(Value(t44387), e_25469->v); })}; call(G.hash_268, undefined, t44386, uint32_t(3)); });
}
Value w2751(const Call& c) { (void)c; const Value sd_25447 = c.fn->held_()[0]; Box* g_25458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_25469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2751(c[0], sd_25447, g_25458, e_25469)); }
// function 89917
Value w2769(const Call& c) { (void)c;   const Value c2_25527 = c.fn->held_()[0]; const Value x_25522 = c.fn->held_()[1]; const double w_25524 = num(c.fn->held_()[2]); const Value y_25523 = c.fn->held_()[3]; const double h4_25525 = num(c.fn->held_()[4]); const double foot8_25543 = num(c.fn->held_()[5]); const Value css12_25529 = c.fn->held_()[6]; const Value shade10_25545 = c.fn->held_()[7]; const double hard_25546 = num(c.fn->held_()[8]); const Value o_25526 = c.fn->held_()[9];  Value side8_25562 = c[0]; Value share9_25563 = c[1]; 
(void)({ const Value t44588 = c2_25527; invoke(t44588, NM(119), SITE(28297), nullptr, uint32_t(0)); });
Value cx_25564 = add(x_25522, Value(({ double t44589 = (num(side8_25562) * w_25524); (t44589 * (0.02 + (0.06 * num(f2762(5.0, o_25526))))); })));
(void)({ const Value t44590 = c2_25527; ({ const Value t44591[] = {add(cx_25564, Value(((num(side8_25562) * w_25524) * 0.04))), Value((num(y_25523) - (h4_25525 * 1.1)))}; invoke(t44590, NM(326), SITE(28298), t44591, uint32_t(2)); }); });
(void)({ const Value t44592 = c2_25527; ({ const Value t44593[] = {cx_25564, Value((num(y_25523) - (h4_25525 * 0.8)))}; invoke(t44592, NM(276), SITE(28299), t44593, uint32_t(2)); }); });
(void)({ const Value t44594 = c2_25527; ({ const Value t44595[] = {add(cx_25564, Value(((num(side8_25562) * w_25524) * 0.05))), Value((num(y_25523) - (h4_25525 * 0.62)))}; invoke(t44594, NM(276), SITE(28300), t44595, uint32_t(2)); }); });
(void)({ const Value t44596 = c2_25527; ({ const Value t44597[] = {Value((num(cx_25564) - ((num(side8_25562) * w_25524) * 0.02))), Value((num(y_25523) - (h4_25525 * foot8_25543)))}; invoke(t44596, NM(276), SITE(28301), t44597, uint32_t(2)); }); });
(void)({ const Value t44598 = c2_25527; ({ const Value t44599[] = {add(cx_25564, Value(((num(side8_25562) * w_25524) * 0.12))), Value((num(y_25523) - ((h4_25525 * foot8_25543) * 0.55)))}; invoke(t44598, NM(276), SITE(28302), t44599, uint32_t(2)); }); });
(void)({ const Value t44600 = c2_25527; ({ const Value t44601[] = {add(cx_25564, Value(((num(side8_25562) * w_25524) * 0.06))), add(y_25523, Value(6.0))}; invoke(t44600, NM(276), SITE(28303), t44601, uint32_t(2)); }); });
(void)({ const Value t44602 = c2_25527; ({ const Value t44603[] = {add(cx_25564, Value(((num(side8_25562) * w_25524) * 1.2))), add(y_25523, Value(6.0))}; invoke(t44602, NM(276), SITE(28304), t44603, uint32_t(2)); }); });
(void)({ const Value t44604 = c2_25527; ({ const Value t44605[] = {add(cx_25564, Value(((num(side8_25562) * w_25524) * 1.2))), Value((num(y_25523) - (h4_25525 * 1.1)))}; invoke(t44604, NM(276), SITE(28305), t44605, uint32_t(2)); }); });
(void)({ const Value t44606 = c2_25527; invoke(t44606, NM(277), SITE(28306), nullptr, uint32_t(0)); });
(void)({ const Value t44608 = ({ const Value t44607[] = {shade10_25545, Value(((0.72 * hard_25546) * num(share9_25563)))}; call(css12_25529, undefined, t44607, uint32_t(2)); }); set(c2_25527, NM(27), t44608, SITE(28307)); t44608; });
(void)({ const Value t44609 = c2_25527; invoke(t44609, NM(204), SITE(28308), nullptr, uint32_t(0)); });
return undefined;
}
// relief 89989
Value f2774(Value K2_25613, Value n3_25614, Value z_25615, Value i0_25616, Value N8_25617, Value x02_25618, Value SP_25619, Value Y_25620) { Globals& G = *now_; 
const Value t44645 = K2_25613; needObject(t44645); Value c2_25621 = get(t44645, NM(186), SITE(28331)); Value css12_25622 = get(t44645, NM(555), SITE(28332)); Value mixc18_25623 = get(t44645, NM(556), SITE(28333)); Value L5_25624 = get(t44645, NM(207), SITE(28334)); Value sd_25625 = get(get(K2_25613, NM(500), SITE(28335)), NM(492), SITE(28336)); Value g_25626 = ({ const Value t44646[] = {K2_25613}; call(G.dusk2_2854, undefined, t44646, uint32_t(1)); }); Value air_25627 = ({ const Value t44647 = K2_25613; ({ const Value t44648[] = {z_25615}; invoke(t44647, NM(589), SITE(28337), t44648, uint32_t(1)); }); }); double hard_25628 = ({ double t44652 = ({ double t44650 = ({ double t44649 = (0.3 + (0.7 * num(get(L5_25624, NM(575), SITE(28338))))); (t44649 * (0.35 + (0.65 * num(get(L5_25624, NM(576), SITE(28339)))))); }); double t44651 = (0.75 * num(g_25626)); Jmax(Jmax(t44650, t44651), (0.5 * num(get(L5_25624, NM(576), SITE(28340))))); }); (t44652 * (1.0 - (0.55 * num(air_25627)))); }); Value Rw_25629 = element(get(get(K2_25613, NM(104), SITE(28341)), NM(855), SITE(28342)), n3_25614); Value feet4_25630 = construct(global(NM(679), SITE(28343)), nullptr, uint32_t(0)); Value dark5_25633 = ({ const Value t44653[] = {({ const Value t44654[] = {get(L5_25624, NM(104), SITE(28344)), get(L5_25624, NM(13), SITE(28345)), Value(0.4)}; call(mixc18_25623, undefined, t44654, uint32_t(3)); }), get(L5_25624, NM(579), SITE(28346)), Value((num(air_25627) * 0.6))}; call(mixc18_25623, undefined, t44653, uint32_t(3)); }); Value S44_25634 = Value(array()); Value G22_25635 = Value(array());
if ((hard_25628 < 0.05)) {
return undefined;
}
if (less(g_25626, Value(0.02), 1)) {
{
(void)({ const Value t44655 = c2_25621; invoke(t44655, NM(119), SITE(28347), nullptr, uint32_t(0)); });
{ double i_25642 = (num(N8_25617) - 1.0);
for (; (i_25642 >= 0.0); (i_25642 = (i_25642 - 1.0))) {
(void)({ const Value t44657 = c2_25621; ({ const Value t44658[] = {add(x02_25618, Value((i_25642 * num(SP_25619)))), Value(({ Value t44659 = element(Y_25620, i_25642); Jmax(num(t44659), num(f2776(Value(i_25642), i0_25616, feet4_25630, Rw_25629, K2_25613, n3_25614, z_25615))); }))}; invoke(t44657, NM(276), SITE(28348), t44658, uint32_t(2)); }); });
} }
{ double i_25643 = 0.0;
for (; less(Value(i_25643), N8_25617, 0); (i_25643 = (i_25643 + 1.0))) {
(void)({ const Value t44661 = c2_25621; ({ const Value t44662[] = {add(x02_25618, Value((i_25643 * num(SP_25619)))), element(Y_25620, i_25643)}; invoke(t44661, NM(276), SITE(28349), t44662, uint32_t(2)); }); });
} }
(void)({ const Value t44663 = c2_25621; invoke(t44663, NM(277), SITE(28350), nullptr, uint32_t(0)); });
(void)({ const Value t44666 = ({ const Value t44664[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t44665 = (0.42 * num(g_25626)); (t44665 * (1.0 - (0.4 * num(air_25627)))); }))}; call(css12_25622, undefined, t44664, uint32_t(2)); }); set(c2_25621, NM(27), t44666, SITE(28351)); t44666; });
(void)({ const Value t44667 = c2_25621; invoke(t44667, NM(204), SITE(28352), nullptr, uint32_t(0)); });
}
}
{ double i_25644 = 2.0;
for (; ({ double t44669 = i_25644; (t44669 < (num(N8_25617) - 2.0)); }); (i_25644 = (i_25644 + 1.0))) {
{
if ((({ Value t44670 = f2776(Value(i_25644), i0_25616, feet4_25630, Rw_25629, K2_25613, n3_25614, z_25615); (num(t44670) - num(element(Y_25620, i_25644))); }) < 7.0)) {
continue;
}
if ((((({ Value t44671 = element(Y_25620, i_25644); less(t44671, element(Y_25620, (i_25644 - 1.0)), 0); }) && ({ Value t44672 = element(Y_25620, i_25644); less(t44672, element(Y_25620, (i_25644 + 1.0)), 2); })) && ({ Value t44673 = element(Y_25620, i_25644); less(t44673, Value((num(element(Y_25620, (i_25644 - 2.0))) - 0.5)), 0); })) && ({ Value t44674 = element(Y_25620, i_25644); less(t44674, Value((num(element(Y_25620, (i_25644 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t44675 = S44_25634; ({ const Value t44676[] = {Value(i_25644)}; invoke(t44675, NM(2), SITE(28353), t44676, uint32_t(1)); }); });
} else {
if (({ Value t44679 = ({ const Value t44677[] = {sd_25625, add(Value(1740.0), n3_25614), add(i0_25616, Value(i_25644))}; call(G.hash_268, undefined, t44677, uint32_t(3)); }); less(t44679, Value((0.25 + (0.5 * num(({ const Value t44678[] = {sd_25625, add(Value(1754.0), n3_25614), Value((num(add(i0_25616, Value(i_25644))) / 11.0))}; call(G.noise_269, undefined, t44678, uint32_t(3)); }))))), 0); })) {
(void)({ const Value t44680 = G22_25635; ({ const Value t44681[] = {Value(i_25644)}; invoke(t44680, NM(2), SITE(28354), t44681, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t44682[] = {Value((-num(({ const Value t44683[] = {K2_25613}; call(G.sunSide_1153, undefined, t44683, uint32_t(1)); })))), Value(function(w2777, "", 2, {c2_25621, S44_25634, x02_25618, SP_25619, Y_25620, i0_25616, sd_25625, n3_25614, N8_25617, css12_25622, dark5_25633, Value(hard_25628), G22_25635, feet4_25630, Rw_25629, K2_25613, z_25615}, 2))}; call(G.halves_1154, undefined, t44682, uint32_t(2)); });
(void)({ const Value t44684 = c2_25621; invoke(t44684, NM(119), SITE(28355), nullptr, uint32_t(0)); });
for (Walk t44685(G22_25635); t44685.next();) { Value i_25666 = t44685.now();
{
Value j_25667 = add(i0_25616, i_25666); Value h4_25668 = ({ const Value t44686[] = {sd_25625, add(Value(1753.0), n3_25614), j_25667}; call(G.hash_268, undefined, t44686, uint32_t(3)); }); Value foot8_25669 = f2776(i_25666, i0_25616, feet4_25630, Rw_25629, K2_25613, n3_25614, z_25615);
if (less(h4_25668, Value(0.5), 1)) {
continue;
}
double x_25670 = (num(add(x02_25618, Value((num(i_25666) * num(SP_25619))))) - 3.0); Value y_25671 = ({ Value t44688 = element(Y_25620, i_25666); add(t44688, Value(({ double t44687 = (num(foot8_25669) - num(element(Y_25620, i_25666))); (t44687 * (0.24 + (0.4 * num(h4_25668)))); }))); }); double l_25672 = (5.0 + (12.0 * num(h4_25668)));
(void)({ const Value t44689 = c2_25621; ({ const Value t44690[] = {Value(x_25670), y_25671}; invoke(t44689, NM(326), SITE(28356), t44690, uint32_t(2)); }); });
(void)({ const Value t44691 = c2_25621; ({ const Value t44692[] = {Value((x_25670 + l_25672)), add(y_25671, Value((l_25672 * 0.3)))}; invoke(t44691, NM(276), SITE(28357), t44692, uint32_t(2)); }); });
(void)({ const Value t44693 = c2_25621; ({ const Value t44694[] = {Value((x_25670 + (l_25672 * 0.7))), add(y_25671, Value((l_25672 * 0.5)))}; invoke(t44693, NM(276), SITE(28358), t44694, uint32_t(2)); }); });
(void)({ const Value t44695 = c2_25621; invoke(t44695, NM(277), SITE(28359), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44700 = ({ const Value t44696[] = {({ const Value t44697[] = {get(L5_25624, NM(579), SITE(28360)), ({ const Value t44698 = L5_25624; ({ const Value t44699[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t44698, NM(193), SITE(28361), t44699, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_25627))))}; call(mixc18_25623, undefined, t44697, uint32_t(3)); }), Value((0.24 * hard_25628))}; call(css12_25622, undefined, t44696, uint32_t(2)); }); set(c2_25621, NM(27), t44700, SITE(28362)); t44700; });
(void)({ const Value t44701 = c2_25621; invoke(t44701, NM(204), SITE(28363), nullptr, uint32_t(0)); });
return undefined;
}
// podium 92057
Value f2878(Value K2_26357, Value P15_26358, Value W9_26359, Value H7_26360, double s2_26361) { Globals& G = *now_; 
double k_26362 = Jmod(s2_26361, 5.0); Value wall6_26363 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_26362);
(void)({ const Value t46088 = P15_26358; ({ const Value t46089[] = {Value(0.0), Value((-8.0)), W9_26359, add(H7_26360, Value(8.0)), wall6_26363}; invoke(t46088, NM(476), SITE(29203), t46089, uint32_t(5)); }); });
if ((k_26362 == 0.0)) {
{
{ double a3_26366 = 2.0;
for (; ({ double t46091 = a3_26366; (t46091 < (num(W9_26359) - 1.0)); }); (void)(a3_26366 = (a3_26366 + 4.6))) {
{
(void)({ const Value t46092 = P15_26358; ({ const Value t46093[] = {Value(a3_26366), Value(0.0), Value(1.3), Value((num(H7_26360) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t46092, NM(476), SITE(29204), t46093, uint32_t(6)); }); });
(void)({ const Value t46094 = P15_26358; ({ const Value t46095[] = {Value((a3_26366 + 0.9)), Value(0.0), Value(0.4), Value((num(H7_26360) - 2.6)), Value(0.2)}; invoke(t46094, NM(566), SITE(29205), t46095, uint32_t(5)); }); });
}
} }
(void)({ const Value t46096 = P15_26358; ({ const Value t46097[] = {Value((-1.0)), Value((num(H7_26360) - 2.6)), add(W9_26359, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46096, NM(476), SITE(29206), t46097, uint32_t(5)); }); });
(void)({ const Value t46098 = P15_26358; ({ const Value t46099[] = {listed({listed({Value((num(W9_26359) * 0.3)), H7_26360}), listed({Value((num(W9_26359) * 0.5)), add(H7_26360, Value(4.6))}), listed({Value((num(W9_26359) * 0.7)), H7_26360})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46098, NM(562), SITE(29207), t46099, uint32_t(2)); }); });
(void)({ const Value t46100 = P15_26358; ({ const Value t46101[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H7_26360}), listed({W9_26359, H7_26360}), listed({W9_26359, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t46100, NM(567), SITE(29208), t46101, uint32_t(3)); }); });
}
} else {
if (((k_26362 == 1.0) || (k_26362 == 3.0))) {
(void)({ const Value t46102[] = {K2_26357, P15_26358, Value(function(w2879, "", 2, {W9_26359, H7_26360, Value(s2_26361)}, 2))}; call(G.alive_2608, undefined, t46102, uint32_t(3)); });
} else {
{
(void)({ const Value t46103 = P15_26358; ({ const Value t46104[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_26359) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H7_26360) * 0.5)), Value(s2_26361), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t46103, NM(569), SITE(29209), t46104, uint32_t(10)); }); });
(void)({ const Value t46105 = P15_26358; ({ const Value t46106[] = {Value((-0.6)), Value((num(H7_26360) - 1.4)), add(W9_26359, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t46105, NM(476), SITE(29210), t46106, uint32_t(5)); }); });
(void)({ const Value t46107[] = {K2_26357, P15_26358, listed({listed({listed({Value(0.0), H7_26360}), listed({W9_26359, H7_26360})}), listed({listed({Value(0.0), Value((num(H7_26360) - 1.6))}), listed({W9_26359, Value((num(H7_26360) - 1.6))})})}), ({ Value t46108 = G.NEON2_2822; element(t46108, element(G.COLS2_2857, Jmod(s2_26361, 6.0))); })}; call(G.lightLine_2913, undefined, t46107, uint32_t(4)); });
}
}
}
double a2_26364 = (num(W9_26359) * 0.68); double w_26365 = (num(W9_26359) * 0.3);
(void)({ const Value t46109 = P15_26358; ({ const Value t46110[] = {Value(a2_26364), Value(4.6), Value(w_26365), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t46109, NM(476), SITE(29211), t46110, uint32_t(5)); }); });
for (Walk t46111(listed({Value(0.06), Value(0.94)})); t46111.next();) { Value u_26383 = t46111.now();
(void)({ const Value t46112 = P15_26358; ({ const Value t46113[] = {Value(((a2_26364 + (w_26365 * num(u_26383))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t46112, NM(476), SITE(29212), t46113, uint32_t(6)); }); });
}
if (less(get(get(K2_26357, NM(207), SITE(29213)), NM(65), SITE(29214)), Value(0.02), 1)) {
(void)({ const Value t46114[] = {K2_26357, P15_26358, Value(function(w2880, "", 2, {Value(a2_26364), Value(w_26365)}, 2))}; call(G.alive_2608, undefined, t46114, uint32_t(3)); });
}
return undefined;
}
// function 96815
Value w2938(const Call& c) { (void)c;   const double h4_26784 = num(c.fn->held_()[0]); const Value C7_26782 = c.fn->held_()[1];  Value K4_26790 = c[0]; Value P16_26791 = c[1]; 
return f2941(K4_26790, P16_26791, 13.0, h4_26784, C7_26782);
}
// function 96969
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   Box* g_26866 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H7_26871 = num(c.fn->held_()[1]); const double W9_26869 = num(c.fn->held_()[2]);  Value K4_26888 = c[0]; Value P16_26889 = c[1]; 
return f2951(K4_26888, P16_26889, ({ const Value t47364[] = {K4_26888, Value(double(i32(num(g_26866->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47364, uint32_t(3)); }), H7_26871, W9_26869);
}
// leg3 97661
Value f2966(double e_26943, Value q2_26944, double roll5_26938, Value P15_26937, Value tint4_26940) { 
double a2_26945 = (((-roll5_26938) / 0.9) + e_26943); Value f3_26946 = listed({Value((0.05 + (0.17 * std::cos(a2_26945)))), Value((0.36 + (0.17 * std::sin(a2_26945))))}); Value h4_26947 = listed({Value((-0.2)), Value(0.98)}); double d_26948 = ({ double t47475 = ({ Value t47473 = element(f3_26946, 0.0); (num(t47473) - num(element(h4_26947, 0.0))); }); Jhypot(t47475, ({ Value t47474 = element(f3_26946, 1.0); (num(t47474) - num(element(h4_26947, 1.0))); })); }); double u_26949 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_26948 * d_26948) / 4.0)))) / d_26948); Value k_26950 = listed({Value(({ double t47478 = (num(({ Value t47476 = element(h4_26947, 0.0); add(t47476, element(f3_26946, 0.0)); })) / 2.0); (t47478 - (({ Value t47477 = element(f3_26946, 1.0); (num(t47477) - num(element(h4_26947, 1.0))); }) * u_26949)); })), Value(({ double t47481 = (num(({ Value t47479 = element(h4_26947, 1.0); add(t47479, element(f3_26946, 1.0)); })) / 2.0); (t47481 + (({ Value t47480 = element(f3_26946, 0.0); (num(t47480) - num(element(h4_26947, 0.0))); }) * u_26949)); }))});
(void)({ const Value t47482 = P15_26937; ({ const Value t47483[] = {listed({listed({h4_26947, k_26950, f3_26946})}), q2_26944, Value((0.13 * num(get(P15_26937, NM(302), SITE(30022)))))}; invoke(t47482, NM(210), SITE(30023), t47483, uint32_t(3)); }); });
(void)({ const Value t47484 = P15_26937; ({ const Value t47485[] = {listed({listed({listed({Value((num(element(f3_26946, 0.0)) - 0.06)), element(f3_26946, 1.0)}), listed({add(element(f3_26946, 0.0), Value(0.14)), element(f3_26946, 1.0)})})}), ({ const Value t47486[] = {TX(2163)}; call(tint4_26940, undefined, t47486, uint32_t(1)); }), Value((0.08 * num(get(P15_26937, NM(302), SITE(30024)))))}; invoke(t47484, NM(210), SITE(30025), t47485, uint32_t(3)); }); });
return undefined;
}
// y 99610
Value f3032(Value X_27440, Value z_27441, Value PY_27427, Value world_27428) { 
return ({ const Value t48604[] = {({ const Value t48605 = world_27428; ({ const Value t48606[] = {X_27440}; invoke(t48605, NM(42), SITE(30701), t48606, uint32_t(1)); }); }), z_27441}; call(PY_27427, undefined, t48604, uint32_t(2)); });
}
// dress3 102899
Value f3138(Value K2_28280, Value o_28281, Value z_28282, Value H7_28283) { Globals& G = *now_; 
if (!truthy(({ const Value t50252 = G.DRESSED_3243; ({ const Value t50253[] = {get(o_28281, NM(152), SITE(31678))}; invoke(t50252, NM(84), SITE(31679), t50253, uint32_t(1)); }); }))) {
return undefined;
}
Value x_28284 = ({ const Value t50254 = K2_28280; ({ const Value t50255[] = {get(o_28281, NM(103), SITE(31680)), z_28282}; invoke(t50254, NM(592), SITE(31681), t50255, uint32_t(2)); }); }); double m3_28285 = ({ Value t50256 = get(K2_28280, NM(116), SITE(31682)); (num(t50256) / num(add(z_28282, get(K2_28280, NM(587), SITE(31683))))); }); Value y_28286 = ({ const Value t50257 = K2_28280; ({ const Value t50258[] = {({ const Value t50259[] = {get(o_28281, NM(103), SITE(31684))}; call(H7_28283, undefined, t50259, uint32_t(1)); }), z_28282}; invoke(t50257, NM(593), SITE(31685), t50258, uint32_t(2)); }); }); const Value t50260 = K2_28280; needObject(t50260); Value c2_28287 = get(t50260, NM(186), SITE(31686)); Value L5_28288 = get(t50260, NM(207), SITE(31687)); Value time_28289 = get(t50260, NM(502), SITE(31688));
if (((less(x_28284, Value((num(get(get(K2_28280, NM(476), SITE(31689)), NM(7), SITE(31690))) - (9.0 * m3_28285))), 0) || less(x_28284, add(get(K2_28280, NM(595), SITE(31691)), Value((9.0 * m3_28285))), 1)) || (m3_28285 < 4.0))) {
return undefined;
}
double id_28290 = std::fabs(num(({ const Value t50261 = get(o_28281, NM(80), SITE(31692)); !t50261.none() ? t50261 : Value(Jround(num(get(o_28281, NM(103), SITE(31693))))); })));
(void)({ const Value t50262 = c2_28287; invoke(t50262, NM(35), SITE(31694), nullptr, uint32_t(0)); });
(void)({ const Value t50263 = c2_28287; ({ const Value t50264[] = {x_28284, y_28286}; invoke(t50263, NM(187), SITE(31695), t50264, uint32_t(2)); }); });
(void)({ const Value t50265 = c2_28287; ({ const Value t50266[] = {Value((-std::atan((({ Value t50269 = ({ const Value t50267[] = {add(get(o_28281, NM(103), SITE(31696)), Value(1.0))}; call(H7_28283, undefined, t50267, uint32_t(1)); }); (num(t50269) - num(({ const Value t50268[] = {Value((num(get(o_28281, NM(103), SITE(31697))) - 1.0))}; call(H7_28283, undefined, t50268, uint32_t(1)); }))); }) / 2.0))))}; invoke(t50265, NM(279), SITE(31698), t50266, uint32_t(1)); }); });
Value ink2_28292 = ({ const Value t50270 = K2_28280; ({ const Value t50271[] = {get(K2_28280, NM(49), SITE(31699)), Value(0.85)}; invoke(t50270, NM(555), SITE(31700), t50271, uint32_t(2)); }); }); Value P15_28293 = ({ const Value t50272[] = {K2_28280, Value(0.0), Value(0.0), Value(m3_28285), ink2_28292, get(o_28281, NM(370), SITE(31701))}; call(G.pen5_3174, undefined, t50272, uint32_t(6)); }); Value on14_28295 = (truthy(get(o_28281, NM(442), SITE(31703))) ? Value(0.0) : get(L5_28288, NM(65), SITE(31702))); Value n12_28296 = ({ Value t50274 = G.NEON3_3169; element(t50274, ({ Value t50273 = G.COLS3_3170; element(t50273, double(i32((num(f3139(1.0, id_28290)) * 7.0)) | i32(0.0))); })); }); Value n22_28297 = ({ Value t50276 = G.NEON3_3169; element(t50276, ({ Value t50275 = G.COLS3_3170; element(t50275, double(i32((num(f3139(2.0, id_28290)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t50277 = 0.9; set(c2_28287, NM(290), Value(t50277), SITE(31704)); t50277; });

if ((equal(get(o_28281, NM(152), SITE(31705)), TX(2190)) || equal(get(o_28281, NM(152), SITE(31706)), TX(2191)))) {
{
Value A3_28305 = (equal(get(o_28281, NM(152), SITE(31707)), TX(2191)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f3139(3.0, id_28290), Value(0.8), 0) && less(on14_28295, Value(0.15), 1))) {
{
(void)({ double t50279 = (({ Value t50278 = element(A3_28305, 1.0); (num(t50278) - num(element(A3_28305, 0.0))); }) * 0.7); f3141(t50279, n22_28297, (0.7 * num(on14_28295)), c2_28287, K2_28280, m3_28285); });
(void)({ const Value t50280[] = {K2_28280, P15_28293, listed({listed({listed({element(A3_28305, 0.0), element(A3_28305, 2.0)}), listed({element(A3_28305, 1.0), element(A3_28305, 2.0)})})}), n12_28296, Value(1.2), on14_28295}; call(G.tube6_3176, undefined, t50280, uint32_t(6)); });
(void)({ const Value t50281[] = {K2_28280, P15_28293, listed({listed({listed({element(A3_28305, 0.0), element(A3_28305, 3.0)}), listed({element(A3_28305, 1.0), element(A3_28305, 3.0)})})}), n22_28297, Value(1.2), on14_28295}; call(G.tube6_3176, undefined, t50281, uint32_t(6)); });
}
}
if (less(on14_28295, Value(0.15), 1)) {
{ double e_28306 = 0.0;
for (; (e_28306 < 7.0); (e_28306 = (e_28306 + 1.0))) {
{
(void)({ const Value t50288 = ({ const Value t50283 = K2_28280; ({ const Value t50284[] = {({ Value t50287 = G.NEON3_3169; element(t50287, ({ Value t50286 = G.COLS3_3170; element(t50286, Jmod(({ double t50285 = e_28306; (t50285 + std::floor((num(time_28289) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on14_28295)))}; invoke(t50283, NM(555), SITE(31708), t50284, uint32_t(2)); }); }); set(c2_28287, NM(27), t50288, SITE(31709)); t50288; });
(void)({ const Value t50289 = c2_28287; ({ const Value t50290[] = {Value((num(({ const Value t50291 = P15_28293; ({ const Value t50292[] = {({ const Value t50293[] = {element(A3_28305, 0.0), element(A3_28305, 1.0), Value((e_28306 / 6.0))}; call(G.mix3_265, undefined, t50293, uint32_t(3)); })}; invoke(t50291, NM(477), SITE(31710), t50292, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50294 = P15_28293; ({ const Value t50295[] = {add(element(A3_28305, 2.0), Value(0.1))}; invoke(t50294, NM(560), SITE(31711), t50295, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50289, NM(46), SITE(31712), t50290, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_28281, NM(152), SITE(31713)), TX(2190))) {
{
(void)({ const Value t50296 = P15_28293; ({ const Value t50297[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t50298 = K2_28280; ({ const Value t50299[] = {({ const Value t50300 = K2_28280; ({ const Value t50301[] = {({ const Value t50302 = L5_28288; ({ const Value t50303[] = {n12_28296}; invoke(t50302, NM(193), SITE(31714), t50303, uint32_t(1)); }); }), G.BLACK12_3166, Value(0.25)}; invoke(t50300, NM(556), SITE(31715), t50301, uint32_t(3)); }); }), Value(0.9)}; invoke(t50298, NM(555), SITE(31716), t50299, uint32_t(2)); }); })}; invoke(t50296, NM(747), SITE(31717), t50297, uint32_t(3)); }); });
if (less(f3139(4.0, id_28290), Value(0.45), 0)) {
{
for (Walk t50304(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t50304.next();) { const Value t50305 = listOf(t50304.now()); Value a2_28307 = element(t50305, 0.0); Value w_28308 = element(t50305, 1.0); Value h4_28309 = element(t50305, 2.0); Value q2_28310 = element(t50305, 3.0);
(void)({ const Value t50306 = P15_28293; ({ const Value t50307[] = {a2_28307, Value(2.34), w_28308, h4_28309, f3140(q2_28310, MISSING, K2_28280)}; invoke(t50306, NM(476), SITE(31718), t50307, uint32_t(5)); }); });
}
(void)({ const Value t50308 = P15_28293; ({ const Value t50309[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t50308, NM(210), SITE(31719), t50309, uint32_t(1)); }); });
}
} else {
if ((less(f3139(5.0, id_28290), Value(0.16), 0) && !truthy(get(o_28281, NM(442), SITE(31720))))) {
for (Walk t50310(listed({Value((-1.6)), Value((-0.7))})); t50310.next();) { Value a2_28311 = t50310.now();
{
(void)({ const Value t50311 = P15_28293; ({ const Value t50312[] = {listed({listed({Value((num(a2_28311) - 0.2)), Value(2.34)}), listed({Value((num(a2_28311) - 0.16)), Value(2.8)}), listed({add(a2_28311, Value(0.16)), Value(2.8)}), listed({add(a2_28311, Value(0.2)), Value(2.34)})}), f3140((less(a2_28311, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K2_28280)}; invoke(t50311, NM(562), SITE(31721), t50312, uint32_t(2)); }); });
(void)({ const Value t50313 = P15_28293; ({ const Value t50314[] = {a2_28311, Value(2.95), Value(0.12), f3140(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28280)}; invoke(t50313, NM(349), SITE(31722), t50314, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_28281, NM(152), SITE(31723)), TX(2192))) {
{
(void)({ const Value t50315 = P15_28293; ({ const Value t50316[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f3140(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K2_28280), Value(Jmax(1.2, (0.1 * m3_28285)))}; invoke(t50315, NM(210), SITE(31724), t50316, uint32_t(3)); }); });
(void)({ const Value t50317 = P15_28293; ({ const Value t50318[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f3140(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K2_28280)}; invoke(t50317, NM(476), SITE(31725), t50318, uint32_t(5)); }); });
if ((less(f3139(1.0, id_28290), Value(0.4), 0) && !truthy(get(o_28281, NM(172), SITE(31726))))) {
{
(void)({ const Value t50319 = P15_28293; ({ const Value t50320[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f3140(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K2_28280), Value(Jmax(2.0, (0.2 * m3_28285)))}; invoke(t50319, NM(210), SITE(31727), t50320, uint32_t(3)); }); });
(void)({ const Value t50321 = P15_28293; ({ const Value t50322[] = {Value((-2.82)), Value(2.02), Value(0.12), f3140(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28280)}; invoke(t50321, NM(349), SITE(31728), t50322, uint32_t(4)); }); });
(void)({ const Value t50323 = P15_28293; ({ const Value t50324[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f3140(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28280), Value(Jmax(1.2, (0.09 * m3_28285)))}; invoke(t50323, NM(210), SITE(31729), t50324, uint32_t(3)); }); });
}
}
if (less(f3139(2.0, id_28290), Value(0.45), 0)) {
{ double e_28312 = 0.0;
for (; (e_28312 < 3.0); (e_28312 = (e_28312 + 1.0))) {
(void)({ const Value t50326 = P15_28293; ({ const Value t50327[] = {Value(((-2.3) + (e_28312 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t50328[] = {Value(id_28290), Value(e_28312)}; call(G.hash_268, undefined, t50328, uint32_t(2)); }))))), f3140(({ Value t50329 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t50329, e_28312); }), MISSING, K2_28280)}; invoke(t50326, NM(476), SITE(31730), t50327, uint32_t(5)); }); });
} }
}
if (less(on14_28295, Value(0.15), 1)) {
{
(void)({ const Value t50330[] = {K2_28280, P15_28293, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_28296, Value(1.2), on14_28295}; call(G.tube6_3176, undefined, t50330, uint32_t(6)); });
(void)({ const Value t50333 = ({ const Value t50331 = K2_28280; ({ const Value t50332[] = {G.WARM15_3165, Value((0.2 * num(on14_28295)))}; invoke(t50331, NM(555), SITE(31731), t50332, uint32_t(2)); }); }); set(c2_28287, NM(27), t50333, SITE(31732)); t50333; });
(void)({ const Value t50334 = c2_28287; ({ const Value t50335[] = {Value(({ Value t50340 = ({ const Value t50336 = P15_28293; ({ const Value t50337[] = {Value((-2.5))}; invoke(t50336, NM(477), SITE(31733), t50337, uint32_t(1)); }); }); Jmin(num(t50340), num(({ const Value t50338 = P15_28293; ({ const Value t50339[] = {Value((-0.6))}; invoke(t50338, NM(477), SITE(31734), t50339, uint32_t(1)); }); }))); })), ({ const Value t50341 = P15_28293; ({ const Value t50342[] = {Value(2.05)}; invoke(t50341, NM(560), SITE(31735), t50342, uint32_t(1)); }); }), Value((1.9 * m3_28285)), Value(m3_28285)}; invoke(t50334, NM(46), SITE(31736), t50335, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_28281, NM(152), SITE(31737)), TX(175))) {
{
Value A3_28313 = (equal(get(o_28281, NM(148), SITE(31739)), TX(307)) ? null : (equal(get(o_28281, NM(148), SITE(31738)), TX(2193)) ? listed({Value((-1.84)), Value(0.54), Value(1.86)}) : listed({Value((-1.52)), Value(0.86), Value(1.74)})));
if (truthy(A3_28313)) {
{ double e_28314 = 0.0;
for (; (e_28314 < 9.0); (e_28314 = (e_28314 + 1.0))) {
(void)({ const Value t50344 = P15_28293; ({ const Value t50345[] = {({ Value t50348 = element(A3_28313, 0.0); add(t50348, Value((({ double t50347 = (e_28314 + 0.5); (t50347 * ({ Value t50346 = element(A3_28313, 1.0); (num(t50346) - num(element(A3_28313, 0.0))); })); }) / 9.0))); }), element(A3_28313, 2.0), Value(((0.5 * ({ Value t50349 = element(A3_28313, 1.0); (num(t50349) - num(element(A3_28313, 0.0))); })) / 9.0)), f3140(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K2_28280), Value(false)}; invoke(t50344, NM(349), SITE(31740), t50345, uint32_t(5)); }); });
} }
}
if (truthy(({ const bool t50350 = less(on14_28295, Value(0.15), 1); !t50350 ? Value(t50350) : A3_28313; }))) {
{
(void)({ const Value t50351[] = {K2_28280, P15_28293, listed({listed({listed({element(A3_28313, 0.0), add(element(A3_28313, 2.0), Value(0.16))}), listed({element(A3_28313, 1.0), add(element(A3_28313, 2.0), Value(0.16))})})}), n12_28296, Value(1.2), on14_28295}; call(G.tube6_3176, undefined, t50351, uint32_t(6)); });
(void)f3141(2.2, n22_28297, (0.6 * num(on14_28295)), c2_28287, K2_28280, m3_28285);
}
}
}
} else {
if (equal(get(o_28281, NM(152), SITE(31741)), TX(2194))) {
{
Value q1_28315 = ({ Value t50352 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t50352, double(i32((num(f3139(1.0, id_28290)) * 4.0)) | i32(0.0))); });
(void)({ const Value t50353 = P15_28293; ({ const Value t50354[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f3140(q1_28315, 0.15, K2_28280), Value(Jmax(1.2, (0.13 * m3_28285)))}; invoke(t50353, NM(210), SITE(31742), t50354, uint32_t(3)); }); });
{ double e_28316 = 0.0;
for (; (e_28316 < 5.0); (e_28316 = (e_28316 + 1.0))) {
{
double a2_28317 = ((-3.6) + (e_28316 * 1.2));
(void)({ const Value t50356 = P15_28293; ({ const Value t50357[] = {listed({listed({Value((a2_28317 - 0.34)), Value(1.78)}), listed({Value(a2_28317), Value(2.16)}), listed({Value((a2_28317 + 0.34)), Value(1.78)}), listed({Value(a2_28317), Value(1.4)})}), f3140(({ Value t50358 = G.FRUIT3_3236; element(t50358, Jmod((id_28290 + e_28316), 5.0)); }), 0.15, K2_28280), Value(false)}; invoke(t50356, NM(562), SITE(31743), t50357, uint32_t(3)); }); });
if ((m3_28285 > 8.0)) {
(void)({ const Value t50359 = P15_28293; ({ const Value t50360[] = {Value(a2_28317), Value(1.78), Value(0.1), f3140(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K2_28280), Value(false)}; invoke(t50359, NM(349), SITE(31744), t50360, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t50361 = P15_28293; ({ const Value t50362[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f3140(q1_28315, 0.15, K2_28280)}; invoke(t50361, NM(476), SITE(31745), t50362, uint32_t(5)); }); });
if (less(on14_28295, Value(0.15), 1)) {
{ double e_28318 = 0.0;
for (; (e_28318 < 5.0); (e_28318 = (e_28318 + 1.0))) {
{
(void)({ const Value t50367 = ({ const Value t50364 = K2_28280; ({ const Value t50365[] = {({ Value t50366 = listed({get(G.NEON3_3169, NM(1107), SITE(31746)), get(G.NEON3_3169, NM(24), SITE(31747)), get(G.NEON3_3169, NM(97), SITE(31748))}); element(t50366, Jmod(e_28318, 3.0)); }), on14_28295}; invoke(t50364, NM(555), SITE(31749), t50365, uint32_t(2)); }); }); set(c2_28287, NM(27), t50367, SITE(31750)); t50367; });
(void)({ const Value t50368 = c2_28287; ({ const Value t50369[] = {Value((num(({ const Value t50370 = P15_28293; ({ const Value t50371[] = {Value((2.4 + (e_28318 * 0.26)))}; invoke(t50370, NM(477), SITE(31751), t50371, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50372 = P15_28293; ({ const Value t50373[] = {Value(3.02)}; invoke(t50372, NM(560), SITE(31752), t50373, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50368, NM(46), SITE(31753), t50369, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_28281, NM(172), SITE(31754))) && !truthy(get(o_28281, NM(442), SITE(31755))))) {
{
Value k_28319 = f3139(6.0, id_28290); Value l_28320 = (truthy(get(o_28281, NM(1685), SITE(31756))) ? null : ({ const Value t50374[] = {Value(id_28290)}; call(G.loadOf_391, undefined, t50374, uint32_t(1)); }));
if (equal(l_28320, TX(93))) {
{
(void)({ const Value t50375 = P15_28293; ({ const Value t50376[] = {Value((-0.44)), Value(1.46), Value(0.13), f3140(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K2_28280), Value(true)}; invoke(t50375, NM(349), SITE(31757), t50376, uint32_t(5)); }); });
(void)({ const Value t50377 = P15_28293; ({ const Value t50378[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f3140((less(f3139(7.0, id_28290), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K2_28280)}; invoke(t50377, NM(562), SITE(31758), t50378, uint32_t(2)); }); });
(void)({ const Value t50379 = P15_28293; ({ const Value t50380[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f3140(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K2_28280)}; invoke(t50379, NM(562), SITE(31759), t50380, uint32_t(2)); }); });
(void)({ const Value t50381 = P15_28293; ({ const Value t50382[] = {Value(0.34), Value(1.24), Value(0.11), f3140(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K2_28280), Value(true)}; invoke(t50381, NM(349), SITE(31760), t50382, uint32_t(5)); }); });
(void)({ const Value t50383 = P15_28293; ({ const Value t50384[] = {Value((-0.2)), Value(1.3), Value(0.1), f3140(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K2_28280), Value(true)}; invoke(t50383, NM(349), SITE(31761), t50384, uint32_t(5)); }); });
}
} else {
if (equal(l_28320, TX(71))) {
for (Walk t50385(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t50385.next();) { const Value t50386 = listOf(t50385.now()); Value a2_28321 = element(t50386, 0.0); Value b_28322 = element(t50386, 1.0); Value w_28323 = element(t50386, 2.0); Value h4_28324 = element(t50386, 3.0); Value q2_28325 = element(t50386, 4.0);
{
(void)({ const Value t50387 = P15_28293; ({ const Value t50388[] = {a2_28321, b_28322, w_28323, h4_28324, f3140(q2_28325, MISSING, K2_28280)}; invoke(t50387, NM(476), SITE(31762), t50388, uint32_t(5)); }); });
(void)({ const Value t50389 = P15_28293; ({ const Value t50390[] = {listed({listed({listed({add(a2_28321, Value((num(w_28323) / 2.0))), b_28322}), listed({add(a2_28321, Value((num(w_28323) / 2.0))), add(b_28322, h4_28324)})})}), ({ const Value t50391 = K2_28280; ({ const Value t50392[] = {G.BLACK12_3166, Value(0.4)}; invoke(t50391, NM(555), SITE(31763), t50392, uint32_t(2)); }); }), Value(0.7)}; invoke(t50389, NM(210), SITE(31764), t50390, uint32_t(3)); }); });
}
}
} else {
if (equal(l_28320, TX(77))) {
{
(void)({ const Value t50393 = P15_28293; ({ const Value t50394[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f3140(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K2_28280)}; invoke(t50393, NM(476), SITE(31765), t50394, uint32_t(5)); }); });
(void)({ const Value t50395 = P15_28293; ({ const Value t50396[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t50397 = K2_28280; ({ const Value t50398[] = {G.BLACK12_3166, Value(0.5)}; invoke(t50397, NM(555), SITE(31766), t50398, uint32_t(2)); }); }), Value(0.8)}; invoke(t50395, NM(210), SITE(31767), t50396, uint32_t(3)); }); });
}
} else {
if (equal(l_28320, TX(81))) {
{
(void)({ const Value t50399 = P15_28293; ({ const Value t50400[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f3140(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K2_28280)}; invoke(t50399, NM(476), SITE(31768), t50400, uint32_t(5)); }); });
(void)({ const Value t50401 = P15_28293; ({ const Value t50402[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f3140(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K2_28280)}; invoke(t50401, NM(747), SITE(31769), t50402, uint32_t(2)); }); });
(void)({ const Value t50403 = P15_28293; ({ const Value t50404[] = {({ const Value t50405 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50406[] = {Value(function(w3142, "", 1, {}, 2))}; invoke(t50405, NM(16), SITE(31770), t50406, uint32_t(1)); }); }), f3140(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K2_28280), Value(1.0)}; invoke(t50403, NM(210), SITE(31771), t50404, uint32_t(3)); }); });
}
} else {
if (equal(l_28320, TX(87))) {
{
Value l2_28328 = Value(array());
{ double e_28330 = 0.0;
for (; (e_28330 < 15.0); (e_28330 = (e_28330 + 1.0))) {
{
const Value t50408 = listOf(f3143(e_28330, id_28290, time_28289)); Value a2_28331 = element(t50408, 0.0); Value b_28332 = element(t50408, 1.0);
(void)({ const Value t50409 = l2_28328; ({ const Value t50410[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_28331, Value((num(b_28332) - 0.16))})})}; invoke(t50409, NM(2), SITE(31772), t50410, uint32_t(1)); }); });
}
} }
(void)({ const Value t50411 = P15_28293; ({ const Value t50412[] = {l2_28328, ink2_28292, Value(0.5)}; invoke(t50411, NM(210), SITE(31773), t50412, uint32_t(3)); }); });
{ double e_28333 = 0.0;
for (; (e_28333 < 15.0); (e_28333 = (e_28333 + 1.0))) {
{
const Value t50414 = listOf(f3143(e_28333, id_28290, time_28289)); Value a2_28334 = element(t50414, 0.0); Value b_28335 = element(t50414, 1.0);
(void)({ const Value t50415 = P15_28293; ({ const Value t50416[] = {a2_28334, b_28335, Value(0.19), ({ const Value t50417 = K2_28280; ({ const Value t50418[] = {({ const Value t50419 = K2_28280; ({ const Value t50420[] = {({ const Value t50421 = L5_28288; ({ const Value t50422[] = {({ Value t50424 = G.NEON3_3169; element(t50424, ({ Value t50423 = G.COLS3_3170; element(t50423, Jmod(e_28333, 7.0)); })); })}; invoke(t50421, NM(193), SITE(31774), t50422, uint32_t(1)); }); }), G.BLACK12_3166, Value(0.1)}; invoke(t50419, NM(556), SITE(31775), t50420, uint32_t(3)); }); }), Value(0.95)}; invoke(t50417, NM(555), SITE(31776), t50418, uint32_t(2)); }); }), Value(true)}; invoke(t50415, NM(349), SITE(31777), t50416, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_28320, TX(84))) {
{

(void)({ const Value t50425 = P15_28293; ({ const Value t50426[] = {f3144(1.0, 13.0, id_28290), f3140(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K2_28280), Value(true)}; invoke(t50425, NM(562), SITE(31778), t50426, uint32_t(3)); }); });
{ double e_28343 = 0.0;
for (; (e_28343 < 11.0); (e_28343 = (e_28343 + 1.0))) {
{
double a2_28344 = ((-1.2) + (0.088 * e_28343)); double b_28345 = ({ double t50429 = (truthy(double(i32(e_28343) & i32(1.0))) ? 1.24 : 0.98); (t50429 + (0.1 * num(({ const Value t50428[] = {Value(id_28290), Value(e_28343), Value(6.0)}; call(G.hash_268, undefined, t50428, uint32_t(3)); })))); }); double t_28346 = (0.3 * (a2_28344 + 0.76));
(void)({ const Value t50430 = P15_28293; ({ const Value t50431[] = {listed({listed({Value((a2_28344 - 0.06)), Value(b_28345)}), listed({Value(((a2_28344 - 0.05) + t_28346)), Value((b_28345 + 0.24))}), listed({Value(((a2_28344 + 0.08) + t_28346)), Value((b_28345 + 0.25))}), listed({Value((a2_28344 + 0.06)), Value(b_28345)})}), f3140((truthy(Jmod(e_28343, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K2_28280), Value(false)}; invoke(t50430, NM(562), SITE(31779), t50431, uint32_t(3)); }); });
if (!(Jmod(e_28343, 3.0) == 1.0)) {
(void)({ const Value t50432 = P15_28293; ({ const Value t50433[] = {Value(((a2_28344 + 0.02) + t_28346)), Value((b_28345 + 0.26)), Value(0.055), f3140(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K2_28280), Value(false)}; invoke(t50432, NM(349), SITE(31780), t50433, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_28281, NM(297), SITE(31781)))) {
(void)({ const Value t50434[] = {K2_28280, ({ const Value t50435 = P15_28293; ({ const Value t50436[] = {Value((-0.1))}; invoke(t50435, NM(477), SITE(31782), t50436, uint32_t(1)); }); }), Value(0.0), Value(m3_28285), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_3224, undefined, t50434, uint32_t(7)); });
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
(void)({ const Value t50437 = c2_28287; invoke(t50437, NM(40), SITE(31783), nullptr, uint32_t(0)); });
return undefined;
}
Value w3138(const Call& c) { (void)c;  return Value(f3138(c[0], c[1], c[2], c[3])); }
// grass 109618
Value f3280(Value K2_29655, Value n3_29656, Value z_29657, Value i0_29658, Value N8_29659, Value x02_29660, Value dx_29661, Value SP_29662, Value Y_29663) { Globals& G = *now_; 
const Value t53206 = K2_29655; needObject(t53206); Value c2_29664 = get(t53206, NM(186), SITE(33310)); Value css12_29665 = get(t53206, NM(555), SITE(33311)); Value L5_29666 = get(t53206, NM(207), SITE(33312)); Value world_29667 = get(t53206, NM(500), SITE(33313)); Value PX_29668 = get(t53206, NM(592), SITE(33314)); Value PY_29669 = get(t53206, NM(593), SITE(33315)); Value land2_29670 = get(t53206, NM(104), SITE(33316)); Value G22_29671 = element(G.BLADES_3448, z_29657); double m3_29672 = ({ Value t53207 = get(K2_29655, NM(116), SITE(33317)); (num(t53207) / num(add(z_29657, get(K2_29655, NM(587), SITE(33318))))); }); double a2_29673 = std::floor(((num(i0_29658) * num(dx_29661)) / num(G22_29671))); double b_29674 = std::ceil(((num(add(i0_29658, N8_29659)) * num(dx_29661)) / num(G22_29671))); double deep4_29675 = ({ Value t53210 = ({ const Value t53208[] = {Value(0.0), Value((num(z_29657) * 0.7))}; call(PY_29669, undefined, t53208, uint32_t(2)); }); (num(t53210) - num(({ const Value t53209[] = {Value(0.0), z_29657}; call(PY_29669, undefined, t53209, uint32_t(2)); }))); }); double wind_29676 = ({ double t53211 = (std::sin((num(get(K2_29655, NM(502), SITE(33319))) * 0.9)) * 0.06); (t53211 + ((0.05 * num(get(get(K2_29655, NM(501), SITE(33320)), NM(578), SITE(33321)))) / 10.0)); });
for (Walk t53212(listed({Value(0.0), Value(1.0)})); t53212.next();) { Value two11_29677 = t53212.now();
{
(void)({ const Value t53213 = c2_29664; invoke(t53213, NM(119), SITE(33322), nullptr, uint32_t(0)); });
{ double i_29678 = a2_29673;
for (; (i_29678 <= b_29674); (i_29678 = (i_29678 + 1.0))) {
{
if (!equal(Value(double(i32(i_29678) & i32(1.0))), two11_29677)) {
continue;
}
Value r4_29679 = ({ const Value t53215[] = {get(world_29667, NM(492), SITE(33323)), add(Value(1720.0), n3_29656), Value(i_29678)}; call(G.hash_268, undefined, t53215, uint32_t(3)); }); double X_29680 = (num(add(Value(i_29678), r4_29679)) * num(G22_29671));
if ((({ Value t53217 = ({ const Value t53216[] = {get(world_29667, NM(492), SITE(33324)), add(Value(1724.0), n3_29656), Value((X_29680 / (num(G22_29671) * 9.0)))}; call(G.noise_269, undefined, t53216, uint32_t(3)); }); less(t53217, Value(((num(r4_29679) * 1.1) - 0.5)), 0); }) || less(({ const Value t53218[] = {K2_29655, Value(X_29680), TX(2237)}; call(G.share5_3445, undefined, t53218, uint32_t(3)); }), r4_29679, 0))) {
continue;
}
Value h0_29681 = ({ Value t53221 = get(element(get(land2_29670, NM(855), SITE(33325)), n3_29656), NM(140), SITE(33326)); element(t53221, ({ const Value t53219 = land2_29670; ({ const Value t53220[] = {n3_29656, get(K2_29655, NM(116), SITE(33327)), Value(Jround((X_29680 / num(dx_29661))))}; invoke(t53219, NM(1494), SITE(33328), t53220, uint32_t(3)); }); })); }); Value lev_29682 = ({ const Value t53226 = ({ Value t53223; t53223 = ({ const Value t53225 = get(({ Value t53224 = get(K2_29655, NM(646), SITE(33329)); element(t53224, get(K2_29655, NM(647), SITE(33330))); }), NM(701), SITE(33331)); if (t53225.none()) goto L53222; get(t53225, NM(702), SITE(33332)); }); L53222: t53223; }); truthy(t53226) ? t53226 : Value(0.0); });
if (less(h0_29681, add(lev_29682, Value(0.1)), 0)) {
continue;
}
Value x_29683 = ({ const Value t53227[] = {Value(X_29680), z_29657}; call(PX_29668, undefined, t53227, uint32_t(2)); }); Value y_29684 = ({ Value t53230 = ({ const Value t53228[] = {h0_29681, z_29657}; call(PY_29669, undefined, t53228, uint32_t(2)); }); add(t53230, Value(((deep4_29675 * Jpow(num(({ const Value t53229[] = {Value(i_29678), Value(5.0), n3_29656}; call(G.hash_268, undefined, t53229, uint32_t(3)); })), 1.3)) * 0.8))); }); double T6_29685 = ({ double t53232 = ((0.55 + (1.1 * num(({ const Value t53231[] = {Value(i_29678), Value(3.0), n3_29656}; call(G.hash_268, undefined, t53231, uint32_t(3)); })))) * m3_29672); (t53232 * (less(z_29657, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t53233 = c2_29664; ({ const Value t53234[] = {x_29683, y_29684}; invoke(t53233, NM(326), SITE(33333), t53234, uint32_t(2)); }); });
(void)({ const Value t53235 = c2_29664; ({ const Value t53236[] = {add(x_29683, Value((T6_29685 * ((wind_29676 * 3.0) + (0.5 * (num(({ const Value t53237[] = {Value(i_29678), Value(7.0), n3_29656}; call(G.hash_268, undefined, t53237, uint32_t(3)); })) - 0.5)))))), Value((num(y_29684) - T6_29685))}; invoke(t53235, NM(276), SITE(33334), t53236, uint32_t(2)); }); });
if (less(z_29657, Value(200.0), 0)) {
{
(void)({ const Value t53238 = c2_29664; ({ const Value t53239[] = {add(x_29683, Value(1.5)), y_29684}; invoke(t53238, NM(326), SITE(33335), t53239, uint32_t(2)); }); });
(void)({ const Value t53240 = c2_29664; ({ const Value t53241[] = {({ Value t53243 = add(x_29683, Value(1.5)); add(t53243, Value((T6_29685 * ((wind_29676 * 3.0) + (0.7 * (num(({ const Value t53242[] = {Value(i_29678), Value(8.0), n3_29656}; call(G.hash_268, undefined, t53242, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_29684) - (T6_29685 * 0.7)))}; invoke(t53240, NM(276), SITE(33336), t53241, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t53253 = ({ const Value t53244[] = {(truthy(two11_29677) ? ({ const Value t53245 = K2_29655; ({ const Value t53246[] = {z_29657, ({ const Value t53247 = L5_29666; ({ const Value t53248[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t53247, NM(193), SITE(33337), t53248, uint32_t(1)); }); })}; invoke(t53245, NM(372), SITE(33338), t53246, uint32_t(2)); }); }) : ({ const Value t53249 = K2_29655; ({ const Value t53250[] = {z_29657, ({ const Value t53251 = L5_29666; ({ const Value t53252[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t53251, NM(193), SITE(33339), t53252, uint32_t(1)); }); })}; invoke(t53249, NM(372), SITE(33340), t53250, uint32_t(2)); }); })), Value(0.8)}; call(css12_29665, undefined, t53244, uint32_t(2)); }); set(c2_29664, NM(289), t53253, SITE(33341)); t53253; });
(void)({ const double t53254 = 0.9; set(c2_29664, NM(290), Value(t53254), SITE(33342)); t53254; });
(void)({ const Value t53255 = c2_29664; invoke(t53255, NM(291), SITE(33343), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 117441
Value w3500(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31307 = c.fn->held_()[0]; const double z_31309 = num(c.fn->held_()[1]); const Value Q6_31308 = c.fn->held_()[2]; const Value U2_31310 = c.fn->held_()[3];   
const Value t57008 = K2_31307; needObject(t57008); Value c2_31311 = get(t57008, NM(186), SITE(35581)); const Value t57010 = listOf(({ const Value t57009[] = {K2_31307, Value(z_31309), Value(3.0)}; call(G.span3_3681, undefined, t57009, uint32_t(3)); })); Value x02_31312 = element(t57010, 0.0); Value x12_31313 = element(t57010, 1.0); double a2_31314 = Jmax(num(x02_31312), num(({ const Value t57011 = Q6_31308; ({ const Value t57012[] = {Value(z_31309)}; invoke(t57011, NM(60), SITE(35582), t57012, uint32_t(1)); }); }))); double b_31315 = Jmin(num(x12_31313), num(({ const Value t57013 = Q6_31308; ({ const Value t57014[] = {Value(z_31309)}; invoke(t57013, NM(129), SITE(35583), t57014, uint32_t(1)); }); })));
if ((b_31315 <= a2_31314)) {
return undefined;
}
(void)({ const Value t57015 = c2_31311; invoke(t57015, NM(119), SITE(35584), nullptr, uint32_t(0)); });
{ double X_31316 = (std::ceil((a2_31314 / 2.4)) * 2.4);
for (; (X_31316 < b_31315); (void)(X_31316 = (X_31316 + 2.4))) {
{
(void)({ const Value t57017 = c2_31311; ({ const Value t57018[] = {({ const Value t57019 = K2_31307; ({ const Value t57020[] = {Value(X_31316), Value(z_31309)}; invoke(t57019, NM(592), SITE(35585), t57020, uint32_t(2)); }); }), ({ const Value t57021 = K2_31307; ({ const Value t57022[] = {add(({ const Value t57023 = Q6_31308; ({ const Value t57024[] = {Value(X_31316)}; invoke(t57023, NM(640), SITE(35586), t57024, uint32_t(1)); }); }), Value(0.3)), Value(z_31309)}; invoke(t57021, NM(593), SITE(35587), t57022, uint32_t(2)); }); })}; invoke(t57017, NM(326), SITE(35588), t57018, uint32_t(2)); }); });
(void)({ const Value t57025 = c2_31311; ({ const Value t57026[] = {({ const Value t57027 = K2_31307; ({ const Value t57028[] = {Value(X_31316), Value(z_31309)}; invoke(t57027, NM(592), SITE(35589), t57028, uint32_t(2)); }); }), ({ const Value t57029 = K2_31307; ({ const Value t57030[] = {add(({ const Value t57031 = Q6_31308; ({ const Value t57032[] = {Value(X_31316)}; invoke(t57031, NM(640), SITE(35590), t57032, uint32_t(1)); }); }), Value(1.4)), Value(z_31309)}; invoke(t57029, NM(593), SITE(35591), t57030, uint32_t(2)); }); })}; invoke(t57025, NM(276), SITE(35592), t57026, uint32_t(2)); }); });
}
} }
for (Walk t57033(listed({Value(0.85), Value(1.4)})); t57033.next();) { Value h4_31317 = t57033.now();
{
(void)({ const Value t57034 = c2_31311; ({ const Value t57035[] = {({ const Value t57036 = K2_31307; ({ const Value t57037[] = {Value(a2_31314), Value(z_31309)}; invoke(t57036, NM(592), SITE(35593), t57037, uint32_t(2)); }); }), ({ const Value t57038 = K2_31307; ({ const Value t57039[] = {add(({ const Value t57040 = Q6_31308; ({ const Value t57041[] = {Value(a2_31314)}; invoke(t57040, NM(640), SITE(35594), t57041, uint32_t(1)); }); }), h4_31317), Value(z_31309)}; invoke(t57038, NM(593), SITE(35595), t57039, uint32_t(2)); }); })}; invoke(t57034, NM(326), SITE(35596), t57035, uint32_t(2)); }); });
{ double X_31318 = (std::ceil((a2_31314 / 12.0)) * 12.0);
for (; (X_31318 < b_31315); (void)(X_31318 = (X_31318 + 12.0))) {
(void)({ const Value t57043 = c2_31311; ({ const Value t57044[] = {({ const Value t57045 = K2_31307; ({ const Value t57046[] = {Value(X_31318), Value(z_31309)}; invoke(t57045, NM(592), SITE(35597), t57046, uint32_t(2)); }); }), ({ const Value t57047 = K2_31307; ({ const Value t57048[] = {add(({ const Value t57049 = Q6_31308; ({ const Value t57050[] = {Value(X_31318)}; invoke(t57049, NM(640), SITE(35598), t57050, uint32_t(1)); }); }), h4_31317), Value(z_31309)}; invoke(t57047, NM(593), SITE(35599), t57048, uint32_t(2)); }); })}; invoke(t57043, NM(276), SITE(35600), t57044, uint32_t(2)); }); });
} }
(void)({ const Value t57051 = c2_31311; ({ const Value t57052[] = {({ const Value t57053 = K2_31307; ({ const Value t57054[] = {Value(b_31315), Value(z_31309)}; invoke(t57053, NM(592), SITE(35601), t57054, uint32_t(2)); }); }), ({ const Value t57055 = K2_31307; ({ const Value t57056[] = {add(({ const Value t57057 = Q6_31308; ({ const Value t57058[] = {Value(b_31315)}; invoke(t57057, NM(640), SITE(35602), t57058, uint32_t(1)); }); }), h4_31317), Value(z_31309)}; invoke(t57055, NM(593), SITE(35603), t57056, uint32_t(2)); }); })}; invoke(t57051, NM(276), SITE(35604), t57052, uint32_t(2)); }); });
}
}
(void)({ const Value t57063 = ({ const Value t57059 = K2_31307; ({ const Value t57060[] = {({ const Value t57061 = U2_31310; ({ const Value t57062[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t57061, NM(876), SITE(35605), t57062, uint32_t(1)); }); }), Value(0.85)}; invoke(t57059, NM(555), SITE(35606), t57060, uint32_t(2)); }); }); set(c2_31311, NM(289), t57063, SITE(35607)); t57063; });
(void)({ const double t57064 = 1.0; set(c2_31311, NM(290), Value(t57064), SITE(35608)); t57064; });
(void)({ const Value t57065 = c2_31311; invoke(t57065, NM(291), SITE(35609), nullptr, uint32_t(0)); });
return undefined;
}
// r4 117917
Value f3544(double n3_31632, Value Q6_31618, Value z_31619, Box* i_31625) { Globals& G = *now_; 
return ({ const Value t57923[] = {get(Q6_31618, NM(492), SITE(36068)), Value((7650.0 + n3_31632)), z_31619, i_31625->v}; call(G.hash_268, undefined, t57923, uint32_t(4)); });
}
// kerb 119381
Value f3658(Value K2_32482, Value q2_32483) { Globals& G = *now_; 
const Value t59730 = K2_32482; needObject(t59730); Value c2_32484 = get(t59730, NM(186), SITE(37217)); Value PX_32485 = get(t59730, NM(592), SITE(37218)); Value PY_32486 = get(t59730, NM(593), SITE(37219)); Value f3_32487 = get(t59730, NM(116), SITE(37220)); Value dz_32488 = get(t59730, NM(587), SITE(37221)); double a2_32490 = ({ Value t59731 = get(q2_32483, NM(60), SITE(37222)); Jmax(num(t59731), (num(get(K2_32482, NM(498), SITE(37223))) - 3.0)); }); double b_32491 = ({ Value t59732 = get(q2_32483, NM(129), SITE(37224)); Jmin(num(t59732), num(add(get(K2_32482, NM(499), SITE(37225)), Value(3.0)))); });
if ((b_32491 <= a2_32490)) {
return undefined;
}
(void)({ double t59735 = (num(G.Z0_3747) - 0.1); f3660(t59735, 0.0, Value(26.9), 0.0, ({ const Value t59733[] = {K2_32482, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t59734[] = {K2_32482}; call(G.soft5_3756, undefined, t59734, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59733, uint32_t(3)); }), c2_32484, PX_32485, a2_32490, PY_32486, b_32491, K2_32482); });
(void)f3660(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t59736[] = {K2_32482, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3757, undefined, t59736, uint32_t(3)); }), c2_32484, PX_32485, a2_32490, PY_32486, b_32491, K2_32482);
(void)({ const Value t59737 = c2_32484; invoke(t59737, NM(119), SITE(37226), nullptr, uint32_t(0)); });
{ double X_32501 = std::ceil(a2_32490);
for (; (X_32501 < b_32491); (void)(X_32501 = (X_32501 + 1.0))) {
{
(void)({ const Value t59739 = c2_32484; ({ const Value t59740[] = {({ const Value t59741[] = {Value(X_32501), Value(28.0)}; call(PX_32485, undefined, t59741, uint32_t(2)); }), ({ const Value t59742[] = {f3659(X_32501, K2_32482), Value(28.0)}; call(PY_32486, undefined, t59742, uint32_t(2)); })}; invoke(t59739, NM(326), SITE(37227), t59740, uint32_t(2)); }); });
(void)({ const Value t59743 = c2_32484; ({ const Value t59744[] = {({ const Value t59745[] = {Value((X_32501 + 0.6)), Value(27.0)}; call(PX_32485, undefined, t59745, uint32_t(2)); }), ({ const Value t59746[] = {f3659(X_32501, K2_32482), Value(27.0)}; call(PY_32486, undefined, t59746, uint32_t(2)); })}; invoke(t59743, NM(276), SITE(37228), t59744, uint32_t(2)); }); });
}
} }
(void)({ const Value t59750 = ({ const Value t59747 = K2_32482; ({ const Value t59748[] = {G.BLACK18_3752, Value((0.35 * (1.0 - (0.8 * num(({ const Value t59749[] = {get(K2_32482, NM(645), SITE(37229))}; call(G.clamp4_264, undefined, t59749, uint32_t(1)); }))))))}; invoke(t59747, NM(555), SITE(37230), t59748, uint32_t(2)); }); }); set(c2_32484, NM(289), t59750, SITE(37231)); t59750; });
(void)({ const double t59751 = 1.0; set(c2_32484, NM(290), Value(t59751), SITE(37232)); t59751; });
(void)({ const Value t59752 = c2_32484; invoke(t59752, NM(291), SITE(37233), nullptr, uint32_t(0)); });
(void)({ Value t59755 = G.Z1_3748; f3660(36.3, 0.22, t59755, 0.22, ({ const Value t59753[] = {K2_32482, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t59754[] = {K2_32482}; call(G.soft5_3756, undefined, t59754, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59753, uint32_t(3)); }), c2_32484, PX_32485, a2_32490, PY_32486, b_32491, K2_32482); });
(void)f3660(36.3, 0.0, Value(36.3), 0.22, ({ const Value t59756[] = {K2_32482, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t59757[] = {K2_32482}; call(G.soft5_3756, undefined, t59757, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59756, uint32_t(3)); }), c2_32484, PX_32485, a2_32490, PY_32486, b_32491, K2_32482);
double m3_32493 = (num(f3_32487) / num(add(Value(36.4), dz_32488))); double calm2_32494 = (1.0 - (0.8 * num(({ const Value t59758[] = {get(K2_32482, NM(645), SITE(37234))}; call(G.clamp4_264, undefined, t59758, uint32_t(1)); }))));
(void)({ const Value t59759 = c2_32484; invoke(t59759, NM(119), SITE(37235), nullptr, uint32_t(0)); });
for (Walk t59760(listed({Value(0.8), Value(1.25)})); t59760.next();) { Value h4_32502 = t59760.now();
{
(void)({ const Value t59761 = c2_32484; ({ const Value t59762[] = {({ const Value t59763[] = {Value(a2_32490), Value(36.4)}; call(PX_32485, undefined, t59763, uint32_t(2)); }), ({ const Value t59764[] = {add(f3659(a2_32490, K2_32482), h4_32502), Value(36.4)}; call(PY_32486, undefined, t59764, uint32_t(2)); })}; invoke(t59761, NM(326), SITE(37236), t59762, uint32_t(2)); }); });
(void)({ const Value t59765 = c2_32484; ({ const Value t59766[] = {({ const Value t59767[] = {Value(b_32491), Value(36.4)}; call(PX_32485, undefined, t59767, uint32_t(2)); }), ({ const Value t59768[] = {add(f3659(b_32491, K2_32482), h4_32502), Value(36.4)}; call(PY_32486, undefined, t59768, uint32_t(2)); })}; invoke(t59765, NM(276), SITE(37237), t59766, uint32_t(2)); }); });
}
}
{ double X_32503 = (std::ceil((a2_32490 / 2.4)) * 2.4);
for (; (X_32503 < b_32491); (void)(X_32503 = (X_32503 + 2.4))) {
{
(void)({ const Value t59770 = c2_32484; ({ const Value t59771[] = {({ const Value t59772[] = {Value(X_32503), Value(36.4)}; call(PX_32485, undefined, t59772, uint32_t(2)); }), ({ const Value t59773[] = {add(f3659(X_32503, K2_32482), Value(0.2)), Value(36.4)}; call(PY_32486, undefined, t59773, uint32_t(2)); })}; invoke(t59770, NM(326), SITE(37238), t59771, uint32_t(2)); }); });
(void)({ const Value t59774 = c2_32484; ({ const Value t59775[] = {({ const Value t59776[] = {Value(X_32503), Value(36.4)}; call(PX_32485, undefined, t59776, uint32_t(2)); }), ({ const Value t59777[] = {add(f3659(X_32503, K2_32482), Value(1.25)), Value(36.4)}; call(PY_32486, undefined, t59777, uint32_t(2)); })}; invoke(t59774, NM(276), SITE(37239), t59775, uint32_t(2)); }); });
}
} }
(void)({ const Value t59780 = ({ const Value t59778[] = {K2_32482, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t59779[] = {K2_32482}; call(G.soft5_3756, undefined, t59779, uint32_t(1)); })))), null, Value((0.8 * calm2_32494))}; call(G.lit5_3757, undefined, t59778, uint32_t(5)); }); set(c2_32484, NM(289), t59780, SITE(37240)); t59780; });
(void)({ const double t59781 = Jmax(1.0, (0.05 * m3_32493)); set(c2_32484, NM(290), Value(t59781), SITE(37241)); t59781; });
(void)({ const Value t59782 = c2_32484; invoke(t59782, NM(291), SITE(37242), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 120388
Value f3688(Value q2_32695, Value B14_32682, Value x_32685, Value P15_32684) { 
(void)({ const Value t60219 = B14_32682; ({ const Value t60220[] = {listed({listed({listed({add(x_32685, Value((num(q2_32695) * 1.78))), Value(0.0)}), listed({add(x_32685, Value((num(q2_32695) * 1.8))), Value(1.5)}), listed({add(x_32685, Value((num(q2_32695) * 1.5))), Value(2.3)})}), listed({listed({add(x_32685, Value((num(q2_32695) * 1.8))), Value(1.5)}), listed({add(x_32685, Value((num(q2_32695) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B14_32682, NM(302), SITE(37499)))))), Value(1.0), ({ const Value t60221[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_32684, undefined, t60221, uint32_t(1)); })}; invoke(t60219, NM(210), SITE(37500), t60220, uint32_t(4)); }); });
(void)({ const Value t60222 = B14_32682; ({ const Value t60223[] = {Value((num(add(x_32685, Value((num(q2_32695) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t60224[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_32684, undefined, t60224, uint32_t(1)); })}; invoke(t60222, NM(120), SITE(37501), t60223, uint32_t(5)); }); });
return undefined;
}
// function 120662
Value w3709(const Call& c) { (void)c;   const double X_32891 = num(c.fn->held_()[0]);  Value i2_32894 = c[0]; 
return Value((equal(get(i2_32894, NM(83), SITE(37773)), TX(54)) && (std::fabs((X_32891 - num(get(i2_32894, NM(103), SITE(37774))))) < 130.0)));
}
// r 120702
Value w3715(const Call& c) { Globals& G = *now_; (void)c;   const Value o_32905 = c.fn->held_()[0];  Value n3_32928 = c[0]; Value q2_32929 = c[1]; 
return ({ const Value t60682[] = {({ const Value t60683 = get(o_32905, NM(80), SITE(37819)); truthy(t60683) ? t60683 : Value(5.0); }), q2_32929, n3_32928}; call(G.hash_268, undefined, t60682, uint32_t(3)); });
}
// at19 122322
Value f3759(double a2_33235, double v_33236, Value l1_33220, Value r12_33221, Value l2_33222, Value r22_33223, Value ya_33224, Value yb_33225, Value yc_33226, Value yd_33227) { Globals& G = *now_; 
return listed({({ const Value t61356[] = {({ const Value t61357[] = {l1_33220, r12_33221, Value(a2_33235)}; call(G.mix3_265, undefined, t61357, uint32_t(3)); }), ({ const Value t61358[] = {l2_33222, r22_33223, Value(a2_33235)}; call(G.mix3_265, undefined, t61358, uint32_t(3)); }), Value(v_33236)}; call(G.mix3_265, undefined, t61356, uint32_t(3)); }), ({ const Value t61359[] = {({ const Value t61360[] = {ya_33224, yb_33225, Value(a2_33235)}; call(G.mix3_265, undefined, t61360, uint32_t(3)); }), ({ const Value t61361[] = {yc_33226, yd_33227, Value(a2_33235)}; call(G.mix3_265, undefined, t61361, uint32_t(3)); }), Value(v_33236)}; call(G.mix3_265, undefined, t61359, uint32_t(3)); })});
}
// planned 122784
Value f3793(Value K2_33514, Value key7_33515) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3963, NM(1195), SITE(38522)), K2_33514)) {
{
(void)(G.PLAN_3963 = Value(object()));
Value near15_33516 = f3794(K2_33514, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1991), null, undefined);
(void)(G.PLAN_3963 = made(SHAPE(608), {K2_33514, get(near15_33516, NM(143), SITE(38523)), get(({ Value t61858 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t61859 = get(near15_33516, NM(1568), SITE(38524)); f3794(K2_33514, t61858, TX(2391), t61859, element(get(near15_33516, NM(143), SITE(38525)), 900.0)); }), NM(143), SITE(38526))}));
}
}
return element(G.PLAN_3963, key7_33515);
}
// function 122875
Value w3808(const Call& c) { (void)c;   const Value c2_33589 = c.fn->held_()[0];   
return ({ const Value t62136 = c2_33589; invoke(t62136, NM(204), SITE(38723), nullptr, uint32_t(0)); });
}
// r4 123229
Value f3848(double n3_33929, Value s2_33920) { Globals& G = *now_; 
return ({ const Value t62906[] = {s2_33920, Value(n3_33929), Value(37.0)}; call(G.hash_268, undefined, t62906, uint32_t(3)); });
}
// function 123365
Value w3854(const Call& c) { (void)c;     Value v_33980 = c[0]; 
return Value((num(v_33980) * 0.74));
}
// warehouses 124771
Value f3977(Value K2_34921, Value i_34922, Value T6_34923) { Globals& G = *now_; 
Value P15_34924 = ({ const Value t65738[] = {K2_34921, T6_34923}; call(G.at10_4012, undefined, t65738, uint32_t(2)); }); Value f3_34925 = ({ const Value t65739[] = {K2_34921}; call(G.near6_3171, undefined, t65739, uint32_t(1)); }); Value s2_34926 = get(i_34922, NM(492), SITE(40379));
{ double e_34927 = 0.0;
for (; (e_34927 < 3.0); (e_34927 = (e_34927 + 1.0))) {
{
double a2_34928 = ((-25.0) + (e_34927 * 17.0));
(void)({ const Value t65741 = P15_34924; ({ const Value t65742[] = {Value(a2_34928), Value(0.0), Value(16.0), Value(7.0), ({ const Value t65743[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_34925, undefined, t65743, uint32_t(1)); })}; invoke(t65741, NM(476), SITE(40380), t65742, uint32_t(5)); }); });
(void)({ const Value t65744 = P15_34924; ({ const Value t65745[] = {listed({listed({Value((a2_34928 - 0.4)), Value(7.0)}), listed({Value((a2_34928 + 8.0)), Value(10.4)}), listed({Value((a2_34928 + 16.4)), Value(7.0)})}), ({ const Value t65746[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_34925, undefined, t65746, uint32_t(1)); })}; invoke(t65744, NM(562), SITE(40381), t65745, uint32_t(2)); }); });
(void)({ const Value t65747 = P15_34924; ({ const Value t65748[] = {Value((a2_34928 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t65749[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_34925, undefined, t65749, uint32_t(1)); })}; invoke(t65747, NM(476), SITE(40382), t65748, uint32_t(5)); }); });
for (Walk t65750(listed({Value(1.6), Value(12.4)})); t65750.next();) { Value x_34929 = t65750.now();
(void)({ const Value t65751 = P15_34924; ({ const Value t65752[] = {add(Value(a2_34928), x_34929), Value(3.4), Value(2.0), Value(1.8), ({ const Value t65753 = K2_34921; ({ const Value t65754[] = {({ const Value t65755 = K2_34921; ({ const Value t65756[] = {({ const Value t65757 = get(K2_34921, NM(207), SITE(40383)); ({ const Value t65758[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t65757, NM(193), SITE(40384), t65758, uint32_t(1)); }); }), G.WARM25_3885, Value((0.8 * num(({ const Value t65759[] = {K2_34921, ({ const Value t65760[] = {s2_34926, Value(e_34927), x_34929}; call(G.hash_268, undefined, t65760, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3905, undefined, t65759, uint32_t(3)); }))))}; invoke(t65755, NM(556), SITE(40385), t65756, uint32_t(3)); }); })}; invoke(t65753, NM(555), SITE(40386), t65754, uint32_t(1)); }); })}; invoke(t65751, NM(476), SITE(40387), t65752, uint32_t(5)); }); });
}
(void)({ const Value t65761 = P15_34924; ({ const Value t65762[] = {Value(a2_34928), Value(5.6), Value(16.0), Value(0.3), ({ const Value t65763[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_34925, undefined, t65763, uint32_t(1)); }), Value(false)}; invoke(t65761, NM(476), SITE(40388), t65762, uint32_t(6)); }); });
(void)({ const Value t65764 = P15_34924; ({ const Value t65765[] = {add(({ Value t65766 = listed({TX(2533), TX(2534), TX(2535)}); element(t65766, e_34927); }), TX(2536)), Value((a2_34928 + 8.0)), Value(7.4), Value(1.0), ({ const Value t65767[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_34925, undefined, t65767, uint32_t(1)); })}; invoke(t65764, NM(39), SITE(40389), t65765, uint32_t(5)); }); });
}
} }
{ double e_34930 = 0.0;
for (; (e_34930 < 4.0); (e_34930 = (e_34930 + 1.0))) {
(void)({ const Value t65769 = P15_34924; ({ const Value t65770[] = {Value(((-26.0) + (e_34930 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t65771[] = {({ Value t65773 = G.BAND_3891; element(t65773, ({ const Value t65772[] = {add(s2_34926, Value((e_34930 * 3.0))), Value(8.0)}; call(G.mod2_3958, undefined, t65772, uint32_t(2)); })); })}; call(f3_34925, undefined, t65771, uint32_t(1)); })}; invoke(t65769, NM(476), SITE(40390), t65770, uint32_t(5)); }); });
} }
(void)({ const Value t65774[] = {K2_34921, add(get(i_34922, NM(103), SITE(40391)), Value(17.0)), Value((num(get(i_34922, NM(493), SITE(40392))) - 2.4)), TX(2194), Value(1.0), s2_34926}; call(G.park3_4015, undefined, t65774, uint32_t(6)); });
return undefined;
}
Value w3977(const Call& c) { (void)c;  return Value(f3977(c[0], c[1], c[2])); }
// function 125726
Value w3995(const Call& c) { (void)c;   const Value x_35002 = c.fn->held_()[0]; const double e_35017 = num(c.fn->held_()[1]); const double h4_35011 = num(c.fn->held_()[2]); const double R6_35012 = num(c.fn->held_()[3]);  Value __35018 = c[0]; Value q2_35019 = c[1]; 
return listed({listed({Value(({ double t66011 = (num(x_35002) - e_35017); (t66011 + ((num(add(q2_35019, Value(1.0))) * e_35017) * 0.2)); })), Value((h4_35011 + (R6_35012 * 0.1)))}), listed({Value((({ double t66012 = (num(x_35002) - e_35017); (t66012 + ((num(add(q2_35019, Value(1.0))) * e_35017) * 0.2)); }) + 0.1)), Value((h4_35011 + (R6_35012 * 0.9)))})});
}
// sum5 129008
Value f4026(Value q2_35344) { 
return ({ Value t66688 = ({ Value t66687 = element(q2_35344, 0.0); add(t66687, element(q2_35344, 1.0)); }); add(t66688, element(q2_35344, 2.0)); });
}
// block5 130447
Value f4272(Value sc_37057, Value L5_37058, Value out10_37059, Value P15_37060, Value s2_37061, double end2_37062, Value side8_37063, Value c2_37064, Value F6_37065, Value cut3_37066, Value free4_37067, Value keep4_37068) { Globals& G = *now_; 
if (truthy(cut3_37066)) {
return undefined;
}
double H7_37069 = ({ Value t69424 = get(get(P15_37060, NM(1195), SITE(42844)), NM(227), SITE(42845)); (num(t69424) * num(get(F6_37065, NM(145), SITE(42846)))); }); Value T6_37070 = listed({get(get(P15_37060, NM(1195), SITE(42847)), NM(123), SITE(42848)), Value(20.0), Value(46.0), Value(86.0), get(get(P15_37060, NM(1195), SITE(42849)), NM(428), SITE(42850))}); double G22_37071 = 8.0;
Value last4_37072 = null;
{ Box* X_37073 = box(s2_37061);
for (bool t69425 = false;; t69425 = true) { if (t69425) { X_37073 = box(X_37073->v); (void)(X_37073->v = Value(Jmin(end2_37062, num(add(X_37073->v, Value(G22_37071))))));
 } 
{
Value l_37074 = (truthy(({ const Value t69430 = ({ const Value t69428[] = {X_37073->v, Value(6.0)}; call(free4_37067, undefined, t69428, uint32_t(2)); }); !truthy(t69430) ? t69430 : Value(!truthy(({ const Value t69429[] = {keep4_37068, X_37073->v, add(element(T6_37070, 0.0), Value(2.0)), side8_37063}; call(G.held3_4242, undefined, t69429, uint32_t(4)); }))); })) ? ({ const Value t69426 = T6_37070; ({ const Value t69427[] = {Value(function(w4273, "", 1, {sc_37057, out10_37059, Value(reinterpret_cast<uint64_t>(X_37073), 0), side8_37063}, 2))}; invoke(t69426, NM(16), SITE(42851), t69427, uint32_t(1)); }); }) : null); Value h4_37076 = ({ const Value t69431 = T6_37070; ({ const Value t69432[] = {Value(function(w4275, "", 2, {Value(H7_37069), sc_37057, Value(reinterpret_cast<uint64_t>(X_37073), 0)}, 2))}; invoke(t69431, NM(16), SITE(42852), t69432, uint32_t(1)); }); });
double n3_37077 = (truthy(l_37074) ? 1.0 : 0.0);
while (truthy(({ const Value t69436 = ({ const Value t69434 = l_37074; !truthy(t69434) ? t69434 : Value(({ double t69433 = n3_37077; less(Value(t69433), lengthOf(T6_37070, SITE(42853)), 0); })); }); !truthy(t69436) ? t69436 : ({ const Value t69435[] = {sc_37057, element(l_37074, (n3_37077 - 1.0)), element(l_37074, n3_37077), X_37073->v, side8_37063}; call(G.good_4253, undefined, t69435, uint32_t(5)); }); }))) {
(n3_37077 = (n3_37077 + 1.0));
}
Value now4_37078 = ((n3_37077 > 1.0) ? made(SHAPE(667), {l_37074, h4_37076, Value(n3_37077), X_37073->v}) : null);
Value low9_37080 = ({ const Value t69437[] = {c2_37064, Value(0.6)}; call(G.mul_4250, undefined, t69437, uint32_t(2)); });

if (truthy(({ const Value t69438 = now4_37078; !truthy(t69438) ? t69438 : last4_37072; }))) {
{
double m3_37097 = ({ Value t69439 = get(now4_37078, NM(126), SITE(42854)); Jmin(num(t69439), num(get(last4_37072, NM(126), SITE(42855)))); });
(void)({ Value t69440 = element(get(last4_37072, NM(117), SITE(42856)), 0.0); Value t69441 = element(get(last4_37072, NM(140), SITE(42857)), 0.0); Value t69442 = element(get(now4_37078, NM(117), SITE(42858)), 0.0); Value t69443 = element(get(now4_37078, NM(140), SITE(42859)), 0.0); f4277(t69440, t69441, t69442, t69443, listed({get(last4_37072, NM(477), SITE(42860)), X_37073->v}), 1.0, L5_37058, low9_37080, c2_37064); });
{ double j_37098 = 1.0;
for (; (j_37098 < m3_37097); (j_37098 = (j_37098 + 1.0))) {
(void)({ const Value t69445 = L5_37058; ({ const Value t69446[] = {({ const Value t69448 = ({ Value t69447 = get(last4_37072, NM(117), SITE(42861)); element(t69447, (j_37098 - 1.0)); }); ({ const Value t69449[] = {Value(0.0), ({ Value t69450 = get(last4_37072, NM(140), SITE(42862)); element(t69450, (j_37098 - 1.0)); })}; invoke(t69448, NM(81), SITE(42863), t69449, uint32_t(2)); }); }), ({ const Value t69452 = ({ Value t69451 = get(now4_37078, NM(117), SITE(42864)); element(t69451, (j_37098 - 1.0)); }); ({ const Value t69453[] = {Value(0.0), ({ Value t69454 = get(now4_37078, NM(140), SITE(42865)); element(t69454, (j_37098 - 1.0)); })}; invoke(t69452, NM(81), SITE(42866), t69453, uint32_t(2)); }); }), ({ const Value t69456 = ({ Value t69455 = get(now4_37078, NM(117), SITE(42867)); element(t69455, j_37098); }); ({ const Value t69457[] = {Value(0.0), ({ Value t69458 = get(now4_37078, NM(140), SITE(42868)); element(t69458, j_37098); })}; invoke(t69456, NM(81), SITE(42869), t69457, uint32_t(2)); }); }), ({ const Value t69460 = ({ Value t69459 = get(last4_37072, NM(117), SITE(42870)); element(t69459, j_37098); }); ({ const Value t69461[] = {Value(0.0), ({ Value t69462 = get(last4_37072, NM(140), SITE(42871)); element(t69462, j_37098); })}; invoke(t69460, NM(81), SITE(42872), t69461, uint32_t(2)); }); }), c2_37064, Value(4.0), ({ Value t69463 = get(last4_37072, NM(477), SITE(42873)); f4276(t69463, element(T6_37070, (j_37098 - 1.0))); }), ({ Value t69464 = X_37073->v; f4276(t69464, element(T6_37070, (j_37098 - 1.0))); }), ({ Value t69465 = X_37073->v; f4276(t69465, element(T6_37070, j_37098)); }), ({ Value t69466 = get(last4_37072, NM(477), SITE(42874)); f4276(t69466, element(T6_37070, j_37098)); })}; invoke(t69445, NM(1749), SITE(42875), t69446, uint32_t(10)); }); });
} }
if ((less(X_37073->v, Value(end2_37062), 3) && (end2_37062 >= (num(get(P15_37060, NM(61), SITE(42876))) - 0.01)))) {
(void)f4278(now4_37078, T6_37070, L5_37058, low9_37080, c2_37064);
}
}
} else {
if (truthy(({ const Value t69468 = now4_37078; !truthy(t69468) ? t69468 : Value(({ Value t69467 = X_37073->v; less(t69467, add(get(P15_37060, NM(117), SITE(42877)), Value(0.01)), 2); })); }))) {
(void)f4278(now4_37078, T6_37070, L5_37058, low9_37080, c2_37064);
} else {
if (truthy(({ const Value t69470 = ({ const Value t69469 = now4_37078; !truthy(t69469) ? t69469 : Value(!truthy(last4_37072)); }); !truthy(t69470) ? t69470 : Value(less(X_37073->v, s2_37061, 1)); }))) {
(void)f4278(now4_37078, T6_37070, L5_37058, low9_37080, c2_37064);
} else {
if (truthy(({ const bool t69471 = !truthy(now4_37078); !t69471 ? Value(t69471) : last4_37072; }))) {
(void)f4278(last4_37072, T6_37070, L5_37058, low9_37080, c2_37064);
}
}
}
}
(void)(last4_37072 = now4_37078);
if (less(X_37073->v, Value(end2_37062), 3)) {
break;
}
}
} }
return undefined;
}
// back6 131922
Value f4377(double k_37820, double m4_37811, double am_37777, double side__37779, double SPRING_37778, Value B14_37760) { 
double u_37821 = (-std::cos(((M_PI * k_37820) / m4_37811)));
return listed({Value((am_37777 + (side__37779 * u_37821))), Value((SPRING_37778 + ((2.95 + (num(get(B14_37760, NM(1829), SITE(43654))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_37821 * u_37821)))))))});
}
// half0 132071
double f4399(Value p_38009) { 
return ((num(({ Value t71307 = get(p_38009, NM(1784), SITE(43930)); add(t71307, get(p_38009, NM(1785), SITE(43931))); })) / 2.0) + 1.0);
}
// function 134975
Value w4516(const Call& c) { (void)c;   const Value w_38739 = c.fn->held_()[0];  Value q2_38893 = c[0]; 
return listed({({ Value t72280 = element(q2_38893, 0.0); add(t72280, get(get(w_38739, NM(482), SITE(44304)), NM(103), SITE(44305))); }), Value((-num(element(q2_38893, 1.0))))});
}
// at19 138300
Value f4738(Value x_40363, Value y_40364, Value b_40365, Value ex_40360, Value eb_40361) { 
return listed({Value(({ double t74848 = (num(element(ex_40360, 0.0)) * num(x_40363)); (t74848 + (num(element(eb_40361, 0.0)) * num(b_40365))); })), y_40364, Value(({ double t74849 = (num(element(ex_40360, 1.0)) * num(x_40363)); (t74849 + (num(element(eb_40361, 1.0)) * num(b_40365))); }))});
}
Value w4738(const Call& c) { (void)c; const Value ex_40360 = c.fn->held_()[0]; const Value eb_40361 = c.fn->held_()[1]; return Value(f4738(c[0], c[1], c[2], ex_40360, eb_40361)); }
// near15 140499
double f4943(Value p_41733, Value hh_41727, double H7_41711, Value a0_41723, Value b0_41724) { Globals& G = *now_; 
return ({ double t77309 = ((-num(get(p_41733, NM(1784), SITE(48074)))) - 1.6); (t77309 - (5.5 * (1.0 - num(({ const Value t77308[] = {Value(f4942(get(p_41733, NM(103), SITE(48075)), H7_41711, a0_41723, b0_41724)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t77308, uint32_t(3)); }))))); });
}
Value w4943(const Call& c) { (void)c; const Value hh_41727 = c.fn->held_()[0]; const double H7_41711 = num(c.fn->held_()[1]); const Value a0_41723 = c.fn->held_()[2]; const Value b0_41724 = c.fn->held_()[3]; return Value(f4943(c[0], hh_41727, H7_41711, a0_41723, b0_41724)); }
// function 144253
Value w5092(const Call& c) { (void)c;   const Value pipes_42490 = c.fn->held_()[0]; const Value t_42554 = c.fn->held_()[1];  Value x2_42555 = c[0]; Value y2_42556 = c[1]; Value r5_42557 = c[2]; Value t79198 = c[3]; if (t79198.undef()) t79198 = r5_42557; Value ry_42558 = t79198; Value t79199 = c[4]; if (t79199.undef()) t79199 = Value(true); Value both2_42559 = t79199; 
(void)({ const Value t79200 = pipes_42490; ({ const Value t79201[] = {listed({x2_42555, y2_42556, r5_42557, ry_42558, both2_42559})}; invoke(t79200, NM(2), SITE(49185), t79201, uint32_t(1)); }); });
(void)({ const Value t79202[] = {x2_42555, y2_42556, r5_42557, ry_42558, both2_42559}; call(t_42554, undefined, t79202, uint32_t(5)); });
return undefined;
}
// f3 144529
Value w5141(const Call& c) { (void)c;   const double kS_42476 = num(c.fn->held_()[0]); const double S44_42468 = num(c.fn->held_()[1]); const double sideY_42477 = num(c.fn->held_()[2]); const double TT_42470 = num(c.fn->held_()[3]);  Value p_42843 = c[0]; 
return ({ Value t79462 = element(p_42843, 2.0); f5110(t79462, element(p_42843, 1.0), kS_42476, S44_42468, sideY_42477, TT_42470); });
}
// pic4 144970
Value f5244(Value l_43440, Value which_43441, Value n3_43442, Value N36_43394, Value V32_43393, Value put7_42516, double tw_42478, double kE_42480, double S44_42468, double sideY_42477, double th2_42479, double TT_42470, Value V5_42515, Value len3_42474) { Globals& G = *now_; 
double r4_43443 = (equal(which_43441, TX(132)) ? 1.0 : 0.0); Value N8_43444 = f5233(({ const Value t79811[] = {n3_43442}; call(G.norm2_4753, undefined, t79811, uint32_t(1)); }));
for (Walk t79812(f5242(l_43440)); t79812.next();) { Value t_43445 = t79812.now();
for (Walk t79813(({ const Value t79814 = t_43445; ({ const Value t79815[] = {V32_43393}; invoke(t79814, NM(16), SITE(49456), t79815, uint32_t(1)); }); })); t79813.next();) { Value p_43446 = t79813.now();
(void)f5112(p_43446, ({ Value t79816 = (truthy(r4_43443) ? Value((-num(element(p_43446, 0.0)))) : element(p_43446, 0.0)); f5111(t79816, element(p_43446, 1.0), Value(r4_43443), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); }), Value(0.25), Value((r4_43443 + 1.0)), N8_43444, V5_42515, len3_42474);
}
}
return undefined;
}
Value w5244(const Call& c) { (void)c; const Value N36_43394 = c.fn->held_()[0]; const Value V32_43393 = c.fn->held_()[1]; const Value put7_42516 = c.fn->held_()[2]; const double tw_42478 = num(c.fn->held_()[3]); const double kE_42480 = num(c.fn->held_()[4]); const double S44_42468 = num(c.fn->held_()[5]); const double sideY_42477 = num(c.fn->held_()[6]); const double th2_42479 = num(c.fn->held_()[7]); const double TT_42470 = num(c.fn->held_()[8]); const Value V5_42515 = c.fn->held_()[9]; const Value len3_42474 = c.fn->held_()[10]; return Value(f5244(c[0], c[1], c[2], N36_43394, V32_43393, put7_42516, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470, V5_42515, len3_42474)); }
// o 145271
Value f5268(double R6_43537, Value c2_43538, Value P15_43522) { 
return ({ const Value t79958 = P15_43522; ({ const Value t79959[] = {glue({TX(89), Value((30.0 - R6_43537)), TX(2756), Value(R6_43537), TX(1), Value(R6_43537), TX(2757), Value((30.0 + R6_43537)), TX(2756), Value(R6_43537), TX(1), Value(R6_43537), TX(2757), Value((30.0 - R6_43537)), TX(2758)}), c2_43538}; invoke(t79958, NM(116), SITE(49516), t79959, uint32_t(2)); }); });
}
// build7 145315
Value f5274(Value gl_43573, Value q2_43574) { Globals& G = *now_; 
Value out10_43575 = Value(array());

if (({ Value t79968 = get(q2_43574, NM(1510), SITE(49519)); !equal(t79968, ({ 0.0; undefined; })); })) {
{
Value p_43590 = ({ const Value t79971 = get(q2_43574, NM(193), SITE(49520)); truthy(t79971) ? t79971 : ({ const Value t79969[] = {get(q2_43574, NM(1510), SITE(49521)), ({ const Value t79970 = get(q2_43574, NM(80), SITE(49522)); truthy(t79970) ? t79970 : Value(0.0); })}; call(G.other_387, undefined, t79969, uint32_t(2)); }); }); Value side8_43591 = f5048(made(SHAPE(777), {get(q2_43574, NM(1510), SITE(49523)), p_43590, get(q2_43574, NM(172), SITE(49524)), get(q2_43574, NM(680), SITE(49525))})); Value A3_43592 = ({ Value t79972 = G.ART2_708; element(t79972, get(q2_43574, NM(1510), SITE(49526))); });
(void)({ A3_43592; undefined; });
Value E2_43593 = ({ const Value t79975 = ({ Value t79974 = G.ENDS_940; element(t79974, ({ const Value t79973[] = {get(q2_43574, NM(1510), SITE(49527))}; call(G.bodyOf_127, undefined, t79973, uint32_t(1)); })); }); truthy(t79975) ? t79975 : f5075(185.0, 132.0, 88.0, undefined); });
(void)({ Value t79982 = ({ const Value t79976[] = {get(p_43590, NM(186), SITE(49528))}; call(G.hex9_4768, undefined, t79976, uint32_t(1)); }); Value t79983 = (truthy(({ const Value t79979[] = {p_43590, Value(!!truthy(get(E2_43593, NM(212), SITE(49530))))}; call(G.second2_942, undefined, t79979, uint32_t(2)); })) ? ({ const Value t79977[] = {({ const Value t79978[] = {p_43590, Value(!!truthy(get(E2_43593, NM(212), SITE(49529))))}; call(G.second2_942, undefined, t79978, uint32_t(2)); })}; call(G.hex9_4768, undefined, t79977, uint32_t(1)); }) : null); f5275(side8_43591, E2_43593, t79982, t79983, made(SHAPE(778), {get(q2_43574, NM(172), SITE(49531)), ({ const Value t79980[] = {({ const Value t79981 = get(q2_43574, NM(143), SITE(49532)); !t79981.none() ? t79981 : get(q2_43574, NM(1510), SITE(49533)); }), get(A3_43592, NM(394), SITE(49534))}; call(G.outOf_4767, undefined, t79980, uint32_t(2)); })}), 0.0, Value(0.0), gl_43573, q2_43574, out10_43575); });
return out10_43575;
}
}
Value K2_43577 = ({ Value t79984 = get(q2_43574, NM(83), SITE(49535)); f852(t79984, get(q2_43574, NM(148), SITE(49536))); }); Value names6_43578 = ({ Value t79985 = get(q2_43574, NM(83), SITE(49537)); Value t79986 = get(q2_43574, NM(148), SITE(49538)); f148(t79985, t79986, get(q2_43574, NM(104), SITE(49539))); }); Value more8_43579 = ({ Obj* t79987 = object(6); t79987->put(NM(813), get(q2_43574, NM(813), SITE(49540))); t79987->put(NM(417), get(q2_43574, NM(417), SITE(49541))); t79987->put(NM(1950), get(q2_43574, NM(1950), SITE(49542))); t79987->put(NM(172), get(q2_43574, NM(172), SITE(49543))); t79987->put(NM(1512), ({ const Value t79988[] = {get(q2_43574, NM(104), SITE(49544))}; call(G.HAND3_4772, undefined, t79988, uint32_t(1)); })); copyInto(t79987, (truthy(get(q2_43574, NM(504), SITE(49546))) ? made(SHAPE(779), {get(q2_43574, NM(504), SITE(49545))}) : Value(object()))); Value{t79987}; }); Value body3_43580 = ({ const Value t79989[] = {get(q2_43574, NM(373), SITE(49547))}; call(G.hex9_4768, undefined, t79989, uint32_t(1)); }); Value two11_43581 = (truthy(get(q2_43574, NM(1949), SITE(49549))) ? ({ const Value t79990[] = {get(q2_43574, NM(1949), SITE(49548))}; call(G.hex9_4768, undefined, t79990, uint32_t(1)); }) : null);
(void)({ const Value t79991 = get(K2_43577, NM(798), SITE(49550)); ({ const Value t79992[] = {Value(function(w5276, "", 2, {q2_43574, K2_43577, more8_43579, names6_43578, two11_43581, body3_43580, gl_43573, out10_43575}, 2))}; invoke(t79991, NM(21), SITE(49551), t79992, uint32_t(1)); }); });
return out10_43575;
}
// function 148366
Value w5329(const Call& c) { (void)c;   const Value T6_43981 = c.fn->held_()[0];  Value n3_44002 = c[0]; Value i_44003 = c[1]; 
return add(n3_44002, Value(((num(element(get(T6_43981, NM(133), SITE(50151)), i_44003)) - num(n3_44002)) * 0.38)));
}
// rub 156566
Value f5439(Value o_44828, Value foe_44829, double x_44830) { Globals& G = *now_; 
if ((({ Value t82508 = get(o_44828, NM(2033), SITE(51279)); equal(t82508, ({ 0.0; undefined; })); }) || less(get(o_44828, NM(502), SITE(51280)), Value(0.0), 1))) {
return undefined;
}
if ((!equal(get(o_44828, NM(2042), SITE(51281)), foe_44829) || (({ Value t82509 = G.T4_5198; (num(t82509) - num(get(o_44828, NM(2043), SITE(51282)))); }) > 5.0))) {
{
(void)({ const Value t82510 = foe_44829; set(o_44828, NM(2042), t82510, SITE(51283)); t82510; });
(void)({ const double t82511 = 0.0; set(o_44828, NM(2044), Value(t82511), SITE(51284)); t82511; });
}
}
(void)({ const Value t82512 = G.T4_5198; set(o_44828, NM(2043), t82512, SITE(51285)); t82512; });
(void)(x_44830 = ({ double t82513 = x_44830; Jmin(t82513, (3.0 - num(get(o_44828, NM(2044), SITE(51286))))); }));
if ((x_44830 > 0.0)) {
{
(void)({ const Value t82514 = o_44828; const Value t82516 = get(t82514, NM(2044), SITE(51287)); const Value t82517 = add(t82516, Value(x_44830)); set(t82514, NM(2044), t82517, SITE(51288)); t82517; });
(void)({ const double t82519 = Jmax(0.0, ({ Value t82518 = get(o_44828, NM(2033), SITE(51289)); (num(t82518) - x_44830); })); set(o_44828, NM(2033), Value(t82519), SITE(51290)); t82519; });
}
}
return undefined;
}
// function 161808
Value w5462(const Call& c) { (void)c;   const double far8_44991 = num(c.fn->held_()[0]); const Value near15_45010 = c.fn->held_()[1];  Value k_45015 = c[0]; 
return Value((!truthy(far8_44991) || !truthy(({ const Value t82805 = near15_45010; ({ const Value t82806[] = {k_45015}; invoke(t82805, NM(443), SITE(51534), t82806, uint32_t(1)); }); }))));
}
// function 164971
Value w5509(const Call& c) { Globals& G = *now_; (void)c;   const Value win3_45280 = c.fn->held_()[0];  Value q2_45286 = c[0]; 
return glue({TX(2965), (truthy(get(q2_45286, NM(1062), SITE(52007))) ? TX(2966) : TX(2)), TX(2967), (truthy(get(q2_45286, NM(143), SITE(52009))) ? TX(2920) : get(q2_45286, NM(1136), SITE(52008))), TX(2968), ({ const Value t83330[] = {get(q2_45286, NM(91), SITE(52010))}; call(G.esc2_5456, undefined, t83330, uint32_t(1)); }), f5507(q2_45286), TX(2969), (truthy(get(q2_45286, NM(143), SITE(52018))) ? TX(2919) : (equal(q2_45286, win3_45280) ? (truthy(get(q2_45286, NM(2074), SITE(52014))) ? glue({TX(2970), ({ const Value t83332 = ({ const Value t83331[] = {Value(Jround(num(get(q2_45286, NM(502), SITE(52011)))))}; call(G.clock3_5457, undefined, t83331, uint32_t(1)); }); ({ const Value t83333[] = {regex(TX(2971), ""), TX(2)}; invoke(t83332, NM(1654), SITE(52012), t83333, uint32_t(2)); }); })}) : ({ const Value t83334[] = {get(q2_45286, NM(502), SITE(52013))}; call(G.clock3_5457, undefined, t83334, uint32_t(1)); })) : (truthy(get(q2_45286, NM(2074), SITE(52017))) ? glue({TX(2972), Value(Jround(num(get(q2_45286, NM(359), SITE(52015)))))}) : add(TX(2973), ({ const Value t83335[] = {get(q2_45286, NM(359), SITE(52016))}; call(G.clock3_5457, undefined, t83335, uint32_t(1)); }))))), TX(2974), (truthy(get(q2_45286, NM(13), SITE(52021))) ? ({ const Value t83336 = G.U_21; ({ const Value t83337[] = {get(q2_45286, NM(13), SITE(52019))}; invoke(t83336, NM(296), SITE(52020), t83337, uint32_t(1)); }); }) : TX(2920)), TX(2855), Value(std::ceil(num(({ const Value t83338[] = {({ const Value t83339 = get(q2_45286, NM(2033), SITE(52022)); !t83339.none() ? t83339 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp27_5428, undefined, t83338, uint32_t(3)); })))), TX(2856)});
}
// function 170918
Value w5560(const Call& c) { (void)c;   const Value id_45607 = c.fn->held_()[0];  Value g_45614 = c[0]; 
return Value(!equal(get(g_45614, NM(1137), SITE(52563)), id_45607));
}
// begin 170766
Value w5625(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45516 = c.fn->held_()[0]; Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45487 = c.fn->held_()[2]; Box* ready7_45492 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45485 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45484 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45477 = c.fn->held_()[6]; Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45538 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_45537 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_45796 = c[0]; Value id_45797 = c[1]; Value eid_45798 = c[2]; 
(void)({ const Value t84404[] = {s2_45796}; call(free4_45516, undefined, t84404, uint32_t(1)); });
Value c2_45799 = ({ const Value t84405[] = {s2_45796, id_45797}; call(own9_45491->v, undefined, t84405, uint32_t(2)); }); Value e_45800 = ({ const Value t84406 = f5591(s2_45796); ({ const Value t84407[] = {Value(function(w5626, "", 1, {eid_45798}, 2))}; invoke(t84406, NM(208), SITE(53101), t84407, uint32_t(1)); }); });
(void)({ const Value t84408[] = {e_45800, TX(3198)}; call(need3_45487, undefined, t84408, uint32_t(2)); });
(void)f5617(s2_45796, c2_45799, get(e_45800, NM(152), SITE(53102)), need3_45487, stamp3_45490);
(void)({ const Value t84409[] = {({ const Value t84413 = ({ const Value t84412 = ({ const Value t84411 = ({ const Value t84410[] = {s2_45796, c2_45799}; call(ready7_45492->v, undefined, t84410, uint32_t(2)); }); truthy(t84411) ? t84411 : Value(less(get(c2_45799, NM(2000), SITE(53103)), Value(0.0), 2)); }); truthy(t84412) ? t84412 : Value(less(get(c2_45799, NM(2007), SITE(53104)), Value(0.0), 2)); }); truthy(t84413) ? t84413 : Value(less(get(c2_45799, NM(2137), SITE(53105)), Value(0.0), 2)); }), TX(3085)}; call(need3_45487, undefined, t84409, uint32_t(2)); });
(void)({ const Value t84414[] = {Value(!truthy(get(c2_45799, NM(2174), SITE(53106)))), TX(3098)}; call(need3_45487, undefined, t84414, uint32_t(2)); });
(void)({ const Value t84415[] = {Value(({ Value t84419 = ({ Value t84417; t84417 = ({ const Value t84418 = get(s2_45796, NM(2175), SITE(53107)); if (t84418.none()) goto L84416; get(t84418, NM(220), SITE(53108)); }); L84416: t84417; }); !equal(t84419, get(c2_45799, NM(80), SITE(53109))); })), TX(3115)}; call(need3_45487, undefined, t84415, uint32_t(2)); });
(void)({ const Value t84420[] = {Value(!truthy(get(c2_45799, NM(288), SITE(53110)))), TX(3131)}; call(need3_45487, undefined, t84420, uint32_t(2)); });
(void)({ const Value t84421[] = {Value(less(get(s2_45796, NM(2173), SITE(53111)), Value(0.0), 1)), TX(3199)}; call(need3_45487, undefined, t84421, uint32_t(2)); });
Value again4_45801 = ({ Value t84423; t84423 = ({ const Value t84424 = get(e_45800, NM(391), SITE(53112)); if (t84424.none()) goto L84422; get(t84424, NM(292), SITE(53113)); }); L84422: t84423; });
if (truthy(again4_45801)) {
(void)({ const Value t84425[] = {s2_45796, Value(G.GASKETS_5658)}; call(cash3_45485->v, undefined, t84425, uint32_t(2)); });
}
(void)({ Value t84429 = get(s2_45796, NM(364), SITE(53115)); ({ const Value t84428 = ({ const Value t84426 = f5591(s2_45796); ({ const Value t84427[] = {Value(function(w5627, "", 1, {e_45800}, 2))}; invoke(t84426, NM(70), SITE(53114), t84427, uint32_t(1)); }); }); set(t84429, NM(2184), t84428, SITE(53116)); t84428; }); });
(void)f5615(s2_45796, c2_45799, e_45800, bodily_45538, OWNED2_45537, FAULTS2_45480);
if (truthy(get(e_45800, NM(391), SITE(53117)))) {
{
(void)({ Value t84433 = get(c2_45799, NM(717), SITE(53121)); ({ const Value t84432 = ({ const Value t84430 = get(get(e_45800, NM(391), SITE(53118)), NM(1072), SITE(53119)); ({ const Value t84431[] = {Value(function(w5628, "", 1, {}, 2))}; invoke(t84430, NM(70), SITE(53120), t84431, uint32_t(1)); }); }); set(t84433, NM(1072), t84432, SITE(53122)); t84432; }); });
if (truthy(again4_45801)) {
{
(void)({ const Value t84434[] = {s2_45796, Value((-G.GASKETS_5658)), TX(3193)}; call(pay3_45484->v, undefined, t84434, uint32_t(3)); });
(void)({ Value t84441 = get(c2_45799, NM(717), SITE(53127)); ({ const Value t84440 = ({ const Value t84438 = ({ const Value t84436 = get(({ Value t84435 = G.KITS_130; element(t84435, get(e_45800, NM(152), SITE(53123))); }), NM(869), SITE(53124)); ({ const Value t84437[] = {Value(function(w5629, "", 1, {}, 2))}; invoke(t84436, NM(16), SITE(53125), t84437, uint32_t(1)); }); }); ({ const Value t84439[] = {Value(function(w5630, "", 1, {}, 2))}; invoke(t84438, NM(70), SITE(53126), t84439, uint32_t(1)); }); }); set(t84441, NM(1072), t84440, SITE(53128)); t84440; }); });
}
}
}
}
(void)({ const Value t84442 = made(SHAPE(867), {TX(3019), (truthy(again4_45801) ? TX(3026) : TX(3020)), Value((truthy(again4_45801) ? 4.0 : 1.0)), Value(0.0)}); set(c2_45799, NM(2133), t84442, SITE(53129)); t84442; });
(void)({ const Value t84443 = get(K2_45477, NM(2190), SITE(53130)); ({ const Value t84444[] = {s2_45796, id_45797}; invoke(t84443, NM(2191), SITE(53131), t84444, uint32_t(2)); }); });
return undefined;
}
// function 171084
Value w5659(const Call& c) { Globals& G = *now_; (void)c;   Box* cap5_45508 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_45879 = c[0]; 
return ({ const Value t84679[] = {get(({ Value t84680 = G.KITS_130; element(t84680, get(e2_45879, NM(152), SITE(53336))); }), NM(466), SITE(53337))}; call(cap5_45508->v, undefined, t84679, uint32_t(1)); });
}
// speedOf 172285
Value f5709(Value c2_46077, Value D11_46038) { Globals& G = *now_; 
Value b_46078 = ({ const Value t84984[] = {get(c2_46077, NM(495), SITE(53674))}; call(G.bodyOf_127, undefined, t84984, uint32_t(1)); }); Value v_46079 = element(G.SPEED3_5689, b_46078);
return (!truthy(v_46079) ? Value(0.0) : (equal(b_46078, get(c2_46077, NM(495), SITE(53678))) ? v_46079 : Value((num(v_46079) * Jpow(({ Value t84989 = ({ const Value t84985 = D11_46038; ({ const Value t84986[] = {b_46078}; invoke(t84985, NM(2021), SITE(53675), t84986, uint32_t(1)); }); }); (num(t84989) / num(({ const Value t84987 = D11_46038; ({ const Value t84988[] = {get(c2_46077, NM(495), SITE(53676))}; invoke(t84987, NM(2021), SITE(53677), t84988, uint32_t(1)); }); }))); }), 0.56)))));
}
Value w5709(const Call& c) { (void)c; const Value D11_46038 = c.fn->held_()[0]; return Value(f5709(c[0], D11_46038)); }
// function 173392
Value w5843(const Call& c) { (void)c;   const Value s2_46531 = c.fn->held_()[0];  Value n3_46537 = c[0]; 
return Value((!truthy(({ Value t86453 = get(s2_46531, NM(2143), SITE(54957)); element(t86453, add(TX(3058), n3_46537)); })) && !truthy(({ const Value t86454 = get(s2_46531, NM(2145), SITE(54958)); ({ const Value t86455[] = {Value(function(w5844, "", 1, {n3_46537}, 2))}; invoke(t86454, NM(73), SITE(54959), t86455, uint32_t(1)); }); }))));
}
// finish 173508
Value f5854(Value s2_46586, Value car3_46587, Value what_46588, Value chance_46589, Value who3_46590) { Globals& G = *now_; 
Value c2_46591 = ({ Value t86591 = G.CARS6_5720; element(t86591, get(car3_46587, NM(495), SITE(55083))); }); Value f3_46592 = element(G.FAULTS_5742, what_46588); Value bad_46593 = ({ const Value t86592[] = {s2_46586, chance_46589}; call(G.hit_5716, undefined, t86592, uint32_t(2)); }); double top3_46594 = (truthy(bad_46593) ? 80.0 : 97.0);
Value t_46595 = TX(2);
Value g_46596 = ({ const Value t86598 = ({ Value t86594; t86594 = ({ const Value t86597 = ({ const Value t86595 = get(car3_46587, NM(2132), SITE(55084)); ({ const Value t86596[] = {Value(function(w5855, "", 1, {what_46588}, 2))}; invoke(t86595, NM(208), SITE(55085), t86596, uint32_t(1)); }); }); if (t86597.none()) goto L86593; get(t86597, NM(127), SITE(55086)); }); L86593: t86594; }); !t86598.none() ? t86598 : Value(1.0); });
if (truthy(({ const Value t86599 = listed({TX(3527), TX(3518), TX(3517)}); ({ const Value t86600[] = {what_46588}; invoke(t86599, NM(443), SITE(55087), t86600, uint32_t(1)); }); }))) {
(void)({ const double t86601 = 0.0; set(car3_46587, NM(328), Value(t86601), SITE(55088)); t86601; });
}

if (truthy(f3_46592)) {
{
(void)({ const Value t86604 = ({ const Value t86602 = get(car3_46587, NM(2132), SITE(55089)); ({ const Value t86603[] = {Value(function(w5858, "", 1, {what_46588}, 2))}; invoke(t86602, NM(70), SITE(55090), t86603, uint32_t(1)); }); }); set(car3_46587, NM(2132), t86604, SITE(55091)); t86604; });
if (equal(what_46588, TX(3024))) {
(void)({ const double t86605 = top3_46594; set(car3_46587, NM(2137), Value(t86605), SITE(55092)); t86605; });
}
if (equal(what_46588, TX(1672))) {
(void)({ const double t86606 = top3_46594; set(car3_46587, NM(2139), Value(t86606), SITE(55093)); t86606; });
}
if (equal(what_46588, TX(3356))) {
(void)({ const double t86608 = Jround(({ Value t86607 = get(car3_46587, NM(2000), SITE(55094)); Jmax(num(t86607), (44.0 + (18.0 * num(g_46596)))); })); set(car3_46587, NM(2000), Value(t86608), SITE(55095)); t86608; });
}
(void)(t_46595 = glue({get(({ const Value t86609[] = {what_46588, get(car3_46587, NM(495), SITE(55096))}; call(G.faultOf_5752, undefined, t86609, uint32_t(2)); }), NM(91), SITE(55097)), TX(3528)}));
}
}
if (equal(what_46588, TX(3527))) {
{
(void)f5856(TX(3027), car3_46587);
(void)({ const double t86611 = Jround(({ Value t86610 = get(car3_46587, NM(2000), SITE(55098)); Jmax(num(t86610), (truthy(bad_46593) ? 66.0 : 80.0)); })); set(car3_46587, NM(2000), Value(t86611), SITE(55099)); t86611; });
if (!equal(get(c2_46591, NM(83), SITE(55100)), TX(1613))) {
(void)({ const double t86612 = Jmax(0.0, Jmin(num(get(car3_46587, NM(1620), SITE(55101))), 550.0)); set(car3_46587, NM(1620), Value(t86612), SITE(55102)); t86612; });
}
(void)(t_46595 = (equal(get(c2_46591, NM(83), SITE(55103)), TX(1613)) ? TX(3529) : TX(3530)));
}
}
if (equal(what_46588, TX(3518))) {
{
(void)f5856(TX(3027), car3_46587);
(void)({ const double t86613 = (truthy(bad_46593) ? 88.0 : 100.0); set(car3_46587, NM(2000), Value(t86613), SITE(55104)); t86613; });
(void)({ const double t86614 = (equal(get(c2_46591, NM(83), SITE(55105)), TX(1613)) ? 9999.0 : 0.0); set(car3_46587, NM(1620), Value(t86614), SITE(55106)); t86614; });
(void)({ const Value t86615 = null; set(car3_46587, NM(829), t86615, SITE(55107)); t86615; });
(void)(t_46595 = (equal(get(c2_46591, NM(83), SITE(55109)), TX(1613)) ? TX(3531) : glue({TX(3532), ({ const Value t86616[] = {get(car3_46587, NM(495), SITE(55108)), TX(3533), TX(3534)}; call(G.by2_5737, undefined, t86616, uint32_t(3)); }), TX(2883)})));
}
}
if (equal(what_46588, TX(3517))) {
{
(void)f5856(TX(3027), car3_46587);
(void)eraseName(car3_46587, NM(288));
(void)({ const Value t86617 = null; set(car3_46587, NM(829), t86617, SITE(55110)); t86617; });
(void)({ const double t86619 = Jround(num(({ const Value t86618[] = {s2_46586, Value(42.0), Value(78.0)}; call(G.between5_5715, undefined, t86618, uint32_t(3)); }))); set(car3_46587, NM(2000), Value(t86619), SITE(55111)); t86619; });
(void)({ const double t86620 = 9999.0; set(car3_46587, NM(1620), Value(t86620), SITE(55112)); t86620; });
if (truthy(({ const Value t86621[] = {s2_46586, Value(0.3)}; call(G.hit_5716, undefined, t86621, uint32_t(2)); }))) {
(void)({ const Value t86622 = get(car3_46587, NM(2132), SITE(55113)); ({ const Value t86623[] = {made(SHAPE(836), {({ const Value t86624[] = {s2_46586, (truthy(({ const Value t86625 = get(get(G.FAULTS_5742, NM(155), SITE(55114)), NM(382), SITE(55115)); ({ const Value t86626[] = {({ const Value t86627[] = {get(car3_46587, NM(495), SITE(55116))}; call(G.engineOf_128, undefined, t86627, uint32_t(1)); })}; invoke(t86625, NM(443), SITE(55117), t86626, uint32_t(1)); }); })) ? listed({TX(3535), TX(3356)}) : listed({TX(3536), TX(3537), TX(1210), TX(3356)}))}; call(G.pick4_5714, undefined, t86624, uint32_t(2)); }), Value(false)})}; invoke(t86622, NM(2), SITE(55118), t86623, uint32_t(1)); }); });
}
if (truthy(({ const Value t86628[] = {car3_46587, TX(3356)}; call(G.has8_5791, undefined, t86628, uint32_t(2)); }))) {
(void)({ const double t86629 = Jmin(num(get(car3_46587, NM(2000), SITE(55119))), 40.0); set(car3_46587, NM(2000), Value(t86629), SITE(55120)); t86629; });
}
(void)(t_46595 = TX(3538));
}
}
if (equal(what_46588, TX(178))) {
{
(void)f5856(TX(178), car3_46587);
(void)({ const double t86630 = top3_46594; set(car3_46587, NM(2007), Value(t86630), SITE(55121)); t86630; });
(void)(t_46595 = TX(3539));
}
}
if (equal(what_46588, TX(3006))) {
{
(void)f5856(TX(3182), car3_46587);
(void)({ const double t86631 = top3_46594; set(car3_46587, NM(2137), Value(t86631), SITE(55122)); t86631; });
(void)(t_46595 = TX(3540));
}
}
if (equal(what_46588, TX(2875))) {
{
(void)f5856(TX(3028), car3_46587);
(void)({ const double t86632 = top3_46594; set(car3_46587, NM(2139), Value(t86632), SITE(55123)); t86632; });
(void)(t_46595 = TX(3541));
}
}
if (equal(what_46588, TX(120))) {
{
(void)({ const double t86635 = ({ Value t86634 = get(car3_46587, NM(6), SITE(55124)); Jmax(num(t86634), (truthy(({ const bool t86633 = equal(who3_46590, TX(3158)); t86633 ? Value(t86633) : bad_46593; })) ? 78.0 : 92.0)); }); set(car3_46587, NM(6), Value(t86635), SITE(55125)); t86635; });
(void)({ const Value t86638 = ({ const Value t86636 = get(car3_46587, NM(2132), SITE(55126)); ({ const Value t86637[] = {Value(function(w5859, "", 1, {}, 2))}; invoke(t86636, NM(70), SITE(55127), t86637, uint32_t(1)); }); }); set(car3_46587, NM(2132), t86638, SITE(55128)); t86638; });
(void)(t_46595 = TX(3542));
}
}
if (truthy(({ const Value t86639 = listed({TX(3527), TX(3518), TX(3517)}); ({ const Value t86640[] = {what_46588}; invoke(t86639, NM(443), SITE(55129), t86640, uint32_t(1)); }); }))) {
(void)({ const double t86641 = (equal(who3_46590, TX(3160)) ? 0.8 : ((equal(who3_46590, TX(3154)) && less(get(s2_46586, NM(260), SITE(55130)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_46587, NM(2138), Value(t86641), SITE(55131)); t86641; });
}
if (truthy(bad_46593)) {
(void)({ const Value t86642 = get(car3_46587, NM(2132), SITE(55132)); ({ const Value t86643[] = {made(SHAPE(836), {TX(3543), Value(false)})}; invoke(t86642, NM(2), SITE(55133), t86643, uint32_t(1)); }); });
}
(void)({ const Value t86644[] = {s2_46586, who3_46590, get(car3_46587, NM(495), SITE(55134)), get(({ const Value t86645[] = {what_46588, get(car3_46587, NM(495), SITE(55135))}; call(G.jobOf_5753, undefined, t86645, uint32_t(2)); }), NM(91), SITE(55136)), ({ const Value t86646 = element(G.BENCH3_5892, what_46588); truthy(t86646) ? t86646 : listed({TX(3544)}); }), Value((5.0 + (3.0 * num(({ const Value t86647 = listed({TX(3518), TX(3517), TX(178), TX(120)}); ({ const Value t86648[] = {what_46588}; invoke(t86647, NM(443), SITE(55137), t86648, uint32_t(1)); }); }))))), bad_46593}; call(G.show3_5893, undefined, t86644, uint32_t(7)); });
return t_46595;
}
// function 175346
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46945 = c.fn->held_()[0];  Value c3_46957 = c[0]; 
return ({ const Value t88325 = ({ const Value t88324[] = {s2_46945, c3_46957}; call(G.ready6_5821, undefined, t88324, uint32_t(2)); }); truthy(t88325) ? t88325 : Value(less(get(c3_46957, NM(2000), SITE(56903)), Value(20.0), 1)); });
}
// function 175509
Value w5998(const Call& c) { (void)c;   const Value q2_47050 = c.fn->held_()[0];  Value c3_47053 = c[0]; 
return ({ Value t88671; t88671 = ({ const Value t88673 = ({ const Value t88672 = q2_47050; if (t88672.none()) goto L88670; get(t88672, NM(1508), SITE(57222)); }); if (t88673.none()) goto L88670; ({ const Value t88674[] = {get(c3_47053, NM(495), SITE(57223))}; invoke(t88673, NM(443), SITE(57224), t88674, uint32_t(1)); }); }); L88670: t88671; });
}
// function 176636
Value w6061(const Call& c) { (void)c;     Value p2_47301 = c[0]; 
(void)({ const Value t89267 = p2_47301; ({ const Value t89268[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89267, NM(239), SITE(57594), t89268, uint32_t(3)); }); });
(void)({ const Value t89269 = p2_47301; ({ const Value t89270[] = {Value(0.32), Value(0.0), Value(function(w6062, "", 1, {}, 2))}; invoke(t89269, NM(664), SITE(57595), t89270, uint32_t(3)); }); });
return undefined;
}
// function 176641
Value w6065(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47305 = c[0]; 
return ({ const Value t89276[] = {p3_47305}; call(G.can_2442, undefined, t89276, uint32_t(1)); });
}
// function 177966
Value w6169(const Call& c) { (void)c;     Value p3_47712 = c[0]; 
(void)({ const Value t90141 = p3_47712; ({ const Value t90142[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4302)}; invoke(t90141, NM(61), SITE(58131), t90142, uint32_t(5)); }); });
(void)({ const Value t90143 = p3_47712; ({ const Value t90144[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4334), Value(0.0)}; invoke(t90143, NM(61), SITE(58132), t90144, uint32_t(6)); }); });
Value c2_47713 = TX(4335);
(void)({ const Value t90145 = p3_47712; ({ const Value t90146[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4336), Value(0.0)}; invoke(t90145, NM(61), SITE(58133), t90146, uint32_t(6)); }); });
(void)({ const Value t90147 = p3_47712; ({ const Value t90148[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_47713, Value(0.014)}; invoke(t90147, NM(117), SITE(58134), t90148, uint32_t(3)); }); });
(void)({ const Value t90149 = p3_47712; ({ const Value t90150[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_47713, Value(0.012)}; invoke(t90149, NM(117), SITE(58135), t90150, uint32_t(3)); }); });
for (Walk t90151(listed({Value((-0.09)), Value(0.09)})); t90151.next();) { Value a2_47714 = t90151.now();
(void)({ const Value t90152 = p3_47712; ({ const Value t90153[] = {listed({listed({a2_47714, Value((-0.11))}), listed({a2_47714, Value((-0.17))})}), c2_47713, Value(0.006)}; invoke(t90152, NM(117), SITE(58136), t90153, uint32_t(3)); }); });
}
(void)({ const Value t90154 = p3_47712; ({ const Value t90155[] = {TX(4337), c2_47713, Value(0.0)}; invoke(t90154, NM(550), SITE(58137), t90155, uint32_t(3)); }); });
(void)({ const Value t90156 = p3_47712; ({ const Value t90157[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_47713, Value(0.008)}; invoke(t90156, NM(171), SITE(58138), t90157, uint32_t(6)); }); });
(void)({ const Value t90158 = p3_47712; ({ const Value t90159[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_47713, Value(0.0)}; invoke(t90158, NM(171), SITE(58139), t90159, uint32_t(5)); }); });
(void)({ const Value t90160 = p3_47712; ({ const Value t90161[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4338), Value(0.02)}; invoke(t90160, NM(117), SITE(58140), t90161, uint32_t(3)); }); });
(void)({ const Value t90162 = p3_47712; ({ const Value t90163[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4338), Value(0.0)}; invoke(t90162, NM(171), SITE(58141), t90163, uint32_t(5)); }); });
return undefined;
}
// function 181034
Value w6432(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48502 = c.fn->held_()[0]; const Value X_48494 = c.fn->held_()[1];  Value p_48516 = c[0]; 
if (less(t_48502, Value(12.0), 1)) {
(void)({ const Value t92433[] = {p_48516, Value(((num(X_48494) - 0.3) - 0.27)), Value((less(t_48502, Value(14.4), 1) ? 1.12 : 1.32)), t_48502}; call(G.baked_6229, undefined, t92433, uint32_t(4)); });
}
return undefined;
}
// view 181256
Value w6509(const Call& c) { Globals& G = *now_; (void)c;   const double c1_48743 = num(c.fn->held_()[0]); const double c22_48744 = num(c.fn->held_()[1]); const Value v_48739 = c.fn->held_()[2]; const Value m3_48741 = c.fn->held_()[3]; const Value G22_48738 = c.fn->held_()[4]; const Value P15_48737 = c.fn->held_()[5];  Value t_48748 = c[0]; 
return (truthy(({ const Value t92829[] = {t_48748, Value(c1_48743), Value(c22_48744)}; call(G.on7_6196, undefined, t92829, uint32_t(3)); })) ? (truthy(v_48739) ? listed({add(element(m3_48741, 0.0), Value(0.05)), element(m3_48741, 1.0), Value(5.2)}) : listed({add(get(G22_48738, NM(186), SITE(59645)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_48737, NM(186), SITE(59646)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// view 181588
Value w6568(const Call& c) { (void)c;   const double cut3_49016 = num(c.fn->held_()[0]); const Value ex_49012 = c.fn->held_()[1]; const bool lift6_49013 = truthy(c.fn->held_()[2]); const Value mx_49011 = c.fn->held_()[3]; const Value d_49010 = c.fn->held_()[4];  Value t_49021 = c[0]; 
return (less(t_49021, Value(cut3_49016), 0) ? listed({ex_49012, Value((lift6_49013 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_49011) - (num(d_49010) * 0.25))), Value(1.1), Value(1.8)}));
}
// at 181676
Value w6591(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_49095 = truthy(c.fn->held_()[0]); const double y02_49097 = num(c.fn->held_()[1]); const double y12_49098 = num(c.fn->held_()[2]); const Value what_49090 = c.fn->held_()[3]; const Value c2_49089 = c.fn->held_()[4]; const Value mx_49099 = c.fn->held_()[5]; const double dir_49100 = num(c.fn->held_()[6]); const double F6_49094 = num(c.fn->held_()[7]); const Value X_49096 = c.fn->held_()[8]; const double up6_49093 = num(c.fn->held_()[9]); const bool lift6_49092 = truthy(c.fn->held_()[10]); const Value G22_49091 = c.fn->held_()[11];  Value t_49102 = c[0]; 
double down5_49103 = ({ Value t93479 = ({ const Value t93475[] = {t_49102, Value(0.8), Value(1.9)}; call(G.S39_6253, undefined, t93475, uint32_t(3)); }); (num(t93479) * (1.0 - (engine3_49095 ? 0.0 : ({ double t93478 = (0.5 * num(({ const Value t93476[] = {t_49102, Value(3.34), Value(3.66)}; call(G.S39_6253, undefined, t93476, uint32_t(3)); }))); (t93478 + (0.5 * num(({ const Value t93477[] = {t_49102, Value(3.78), Value(4.12)}; call(G.S39_6253, undefined, t93477, uint32_t(3)); })))); })))); }); Value y_49104 = ({ const Value t93480[] = {Value(y02_49097), Value(y12_49098), Value(down5_49103)}; call(G.mix26_6249, undefined, t93480, uint32_t(3)); }); Value show4_49105 = ({ const bool t93482 = equal(what_49090, TX(3006)); !t93482 ? Value(t93482) : ({ const Value t93481[] = {t_49102, Value(1.95), Value(3.25)}; call(G.on9_6254, undefined, t93481, uint32_t(3)); }); }); bool fresh5_49106 = less(t_49102, Value(2.6), 1); Value m3_49107 = ({ Value t93483 = get(c2_49089, NM(425), SITE(60049)); Value t93484 = listed({listed({Value(0.0), mx_49099, TX(283), made(SHAPE(181), {TX(4241)})}), listed({Value(0.85), mx_49099, TX(4391)}), listed({Value((equal(what_49090, TX(3006)) ? 1.95 : 2.2)), mx_49099, TX(500), made(SHAPE(181), {TX(1227)})}), listed({Value(3.3), mx_49099, TX(4391)}), listed({Value(4.2), mx_49099, (engine3_49095 ? TX(1209) : TX(283)), (engine3_49095 ? Value(object()) : made(SHAPE(181), {TX(4241)}))})}); f6108(t_49102, t93483, t93484, made(SHAPE(1123), {Value(dir_49100), Value(F6_49094)})); });
if ((engine3_49095 && less(t_49102, Value(4.2), 1))) {
} else {
if ((less(t_49102, Value(0.85), 0) || less(t_49102, Value(4.2), 1))) {
{
double e_49108 = (Jmin((y02_49097 + 0.06), (F6_49094 + 1.9)) + (0.035 * num(({ const Value t93485[] = {t_49102, Value((less(t_49102, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6030, undefined, t93485, uint32_t(2)); }))));
(void)f6109(m3_49107, Value((num(X_49096) - (dir_49100 * 0.22))), Value(e_49108), undefined);
}
} else {
if (!truthy(show4_49105)) {
(void)({ double t93486 = (num(X_49096) - (dir_49100 * (engine3_49095 ? 0.42 : 0.34))); Value t93487 = add(y_49104, Value(0.14)); f6109(m3_49107, Value(t93486), t93487, made(SHAPE(1011), {Value(1.0)})); });
} else {
{
(void)f6109(m3_49107, add(mx_49099, Value((dir_49100 * 0.34))), Value((F6_49094 + 1.42)), undefined);
(void)({ const Value t93488 = null; set(m3_49107, NM(84), t93488, SITE(60050)); t93488; });
}
}
}
}
return made(SHAPE(1133), {made(SHAPE(1134), {Value(up6_49093), Value(0.0)}), Value((lift6_49092 ? up6_49093 : 0.0)), Value(!lift6_49092), Value(array()), listed({m3_49107}), listed({Value(function(w6592, "", 1, {X_49096, Value(F6_49094), y_49104, Value(engine3_49095), G22_49091, Value(down5_49103), show4_49105, mx_49099, Value(dir_49100), Value(fresh5_49106)}, 2))})});
}
// function 181894
Value w6644(const Call& c) { (void)c;     Value q2_49293 = c[0]; 
return Value(less(element(q2_49293, 0.0), Value(4.0), 0));
}
// edge7 184130
Value f6668(double k_49424, double N8_49422, Box* n3_49418, Value at19_49413, Value mid6_49419, double half6_49420, Value R6_49409, double deep4_49421) { 
Value l_49425 = Value(array());
{ double m3_49426 = 0.0;
for (; (m3_49426 <= N8_49422); (m3_49426 = (m3_49426 + 1.0))) {
{
double u_49427 = (((m3_49426 / N8_49422) * 2.0) - 1.0); double w_49428 = (std::sqrt((1.0 - (u_49427 * u_49427))) * (0.7 + ({ double t94024 = (0.3 * std::sin(({ double t94022 = (m3_49426 * 1.15); (t94022 + (num(n3_49418->v) * 1.7)); }))); (t94024 * std::cos(num(({ double t94023 = (m3_49426 * 0.6); add(Value(t94023), n3_49418->v); })))); })));
(void)({ const Value t94025 = l_49425; ({ const Value t94026[] = {({ const Value t94027[] = {add(mid6_49419, Value(((u_49427 * half6_49420) * ((k_49424 > 0.9) ? 1.0 : 0.8)))), add(add(R6_49409, Value(0.002)), Value(((deep4_49421 * k_49424) * w_49428)))}; call(at19_49413, undefined, t94027, uint32_t(2)); })}; invoke(t94025, NM(2), SITE(60358), t94026, uint32_t(1)); }); });
}
} }
{ double m3_49429 = N8_49422;
for (; (m3_49429 >= 0.0); (void)(m3_49429 = (m3_49429 - 2.0))) {
(void)({ const Value t94029 = l_49425; ({ const Value t94030[] = {({ const Value t94031[] = {add(mid6_49419, Value((((((m3_49429 / N8_49422) * 2.0) - 1.0) * half6_49420) * ((k_49424 > 0.9) ? 1.0 : 0.8)))), Value((num(R6_49409) - 0.004))}; call(at19_49413, undefined, t94031, uint32_t(2)); })}; invoke(t94029, NM(2), SITE(60359), t94030, uint32_t(1)); }); });
} }
return l_49425;
}
// function 184853
Value w6762(const Call& c) { (void)c;   const Value f3_49786 = c.fn->held_()[0];  Value c3_49789 = c[0]; 
return Value(({ Value t94683 = get(c3_49789, NM(495), SITE(60922)); equal(t94683, get(get(f3_49786, NM(550), SITE(60923)), NM(495), SITE(60924))); }));
}
// howFar 193409
Value f6810() { Globals& G = *now_; 
if (!truthy(get(G.S43_6763, NM(680), SITE(61294)))) {
(void)({ Value t95206 = G.S43_6763; ({ const Value t95205 = ((equal(get(G.S43_6763, NM(1221), SITE(61297)), TX(52)) && !looseEqual(({ Value t95203; t95203 = ({ const Value t95204 = G.place8_6766; if (t95204.none()) goto L95202; get(t95204, NM(382), SITE(61298)); }); L95202: t95203; }), null)) ? get(G.place8_6766, NM(382), SITE(61295)) : get(G.S43_6763, NM(57), SITE(61296))); set(t95206, NM(1450), t95205, SITE(61299)); t95205; }); });
}
return undefined;
}
// pedal 194187
Value f6845(Value el2_50136, Value key7_50137) { 
Box* id_50138 = box(null); Box* box11_50139 = box(Value(false));
Value set8_50140 = Value(function(w6846, "set8", 1, {key7_50137, el2_50136}, 2));

(void)({ const Value t95751 = el2_50136; ({ const Value t95752[] = {TX(5108), Value(function(w6848, "", 1, {Value(reinterpret_cast<uint64_t>(id_50138), 0), el2_50136, Value(reinterpret_cast<uint64_t>(box11_50139), 0), key7_50137, set8_50140}, 2))}; invoke(t95751, NM(2561), SITE(61930), t95752, uint32_t(2)); }); });
(void)({ const Value t95753 = el2_50136; ({ const Value t95754[] = {TX(5109), Value(function(w6849, "", 1, {Value(reinterpret_cast<uint64_t>(id_50138), 0), el2_50136, key7_50137, Value(reinterpret_cast<uint64_t>(box11_50139), 0), set8_50140}, 2))}; invoke(t95753, NM(2561), SITE(61931), t95754, uint32_t(2)); }); });
for (Walk t95755(listed({TX(5110), TX(5111), TX(5112)})); t95755.next();) { Value n3_50152 = t95755.now();
(void)({ const Value t95756 = el2_50136; ({ const Value t95757[] = {n3_50152, Value(function(w6850, "", 1, {Value(reinterpret_cast<uint64_t>(id_50138), 0), key7_50137, set8_50140, el2_50136}, 2))}; invoke(t95756, NM(2561), SITE(61932), t95757, uint32_t(2)); }); });
}
return set8_50140;
}
// roundel 860
Value w7053(const Call& c) { Globals& G = *now_; (void)c;     Value x_50753 = c[0]; Value X_50754 = c[1]; Value y_50755 = c[2]; Value r4_50756 = c[3]; Value v_50757 = c[4]; Value us_50758 = c[5]; Value over25_50759 = c[6]; 
Value s2_50760 = Value(toStr(v_50757)); Value b_50761 = get(x_50753, NM(25), SITE(64866)); Value c2_50762 = (truthy(over25_50759) ? G.OVER_104 : TX(5446));
if (truthy(us_50758)) {
{
double w_50763 = (num(r4_50756) * 0.92);
(void)({ const Value t98546 = TX(5447); set(x_50753, NM(27), t98546, SITE(64867)); t98546; });
(void)({ const Value t98547 = x_50753; invoke(t98547, NM(119), SITE(64868), nullptr, uint32_t(0)); });
(void)({ const Value t98548 = x_50753; ({ const Value t98549[] = {Value((num(X_50754) - w_50763)), Value((num(y_50755) - num(r4_50756)))}; invoke(t98548, NM(326), SITE(64869), t98549, uint32_t(2)); }); });
(void)({ const Value t98550 = x_50753; ({ const Value t98551[] = {add(X_50754, Value(w_50763)), Value((num(y_50755) - num(r4_50756)))}; invoke(t98550, NM(276), SITE(64870), t98551, uint32_t(2)); }); });
(void)({ const Value t98552 = x_50753; ({ const Value t98553[] = {add(X_50754, Value(w_50763)), add(y_50755, r4_50756)}; invoke(t98552, NM(276), SITE(64871), t98553, uint32_t(2)); }); });
(void)({ const Value t98554 = x_50753; ({ const Value t98555[] = {Value((num(X_50754) - w_50763)), add(y_50755, r4_50756)}; invoke(t98554, NM(276), SITE(64872), t98555, uint32_t(2)); }); });
(void)({ const Value t98556 = x_50753; invoke(t98556, NM(277), SITE(64873), nullptr, uint32_t(0)); });
(void)({ const Value t98557 = x_50753; invoke(t98557, NM(204), SITE(64874), nullptr, uint32_t(0)); });
(void)({ const double t98558 = 0.0; set(x_50753, NM(25), Value(t98558), SITE(64875)); t98558; });
(void)({ const Value t98559 = TX(5446); set(x_50753, NM(289), t98559, SITE(64876)); t98559; });
(void)({ const double t98560 = 1.2; set(x_50753, NM(290), Value(t98560), SITE(64877)); t98560; });
(void)({ const Value t98561 = x_50753; ({ const Value t98562[] = {Value(((num(X_50754) - (num(r4_50756) * 0.92)) + 1.8)), Value(((num(y_50755) - num(r4_50756)) + 1.8)), Value(((num(r4_50756) * 1.84) - 3.6)), Value(((num(r4_50756) * 2.0) - 3.6))}; invoke(t98561, NM(637), SITE(64878), t98562, uint32_t(4)); }); });
(void)({ const Value t98564 = ({ const Value t98563[] = {Value((num(r4_50756) * 0.56)), Value(700.0)}; call(G.F_31, undefined, t98563, uint32_t(2)); }); set(x_50753, NM(26), t98564, SITE(64879)); t98564; });
(void)({ const Value t98565 = TX(11); set(x_50753, NM(31), t98565, SITE(64880)); t98565; });
(void)({ const Value t98566 = TX(5446); set(x_50753, NM(27), t98566, SITE(64881)); t98566; });
(void)({ const Value t98567 = x_50753; ({ const Value t98568[] = {TX(2040), X_50754, Value((num(y_50755) - (num(r4_50756) * 0.3)))}; invoke(t98567, NM(33), SITE(64882), t98568, uint32_t(3)); }); });
(void)({ const Value t98569 = TX(13); set(x_50753, NM(31), t98569, SITE(64883)); t98569; });
(void)({ Value t98571 = add(y_50755, Value((num(r4_50756) * 0.72))); f4(x_50753, s2_50760, X_50754, t98571, ({ const Value t98570[] = {Value((num(r4_50756) * (less(lengthOf(s2_50760, SITE(64884)), Value(2.0), 1) ? 1.0 : 1.14))), Value(700.0)}; call(G.F_31, undefined, t98570, uint32_t(2)); }), c2_50762, TX(11)); });
}
} else {
{
(void)({ const Value t98572 = TX(5448); set(x_50753, NM(27), t98572, SITE(64885)); t98572; });
(void)({ const Value t98573 = x_50753; invoke(t98573, NM(119), SITE(64886), nullptr, uint32_t(0)); });
(void)({ const Value t98574 = x_50753; ({ const Value t98575[] = {X_50754, y_50755, r4_50756, Value(0.0), Value(G.TAU_33)}; invoke(t98574, NM(275), SITE(64887), t98575, uint32_t(5)); }); });
(void)({ const Value t98576 = x_50753; invoke(t98576, NM(204), SITE(64888), nullptr, uint32_t(0)); });
(void)({ const double t98577 = 0.0; set(x_50753, NM(25), Value(t98577), SITE(64889)); t98577; });
(void)({ const Value t98578 = TX(5447); set(x_50753, NM(27), t98578, SITE(64890)); t98578; });
(void)({ const Value t98579 = x_50753; invoke(t98579, NM(119), SITE(64891), nullptr, uint32_t(0)); });
(void)({ const Value t98580 = x_50753; ({ const Value t98581[] = {X_50754, y_50755, Value((num(r4_50756) * 0.78)), Value(0.0), Value(G.TAU_33)}; invoke(t98580, NM(275), SITE(64892), t98581, uint32_t(5)); }); });
(void)({ const Value t98582 = x_50753; invoke(t98582, NM(204), SITE(64893), nullptr, uint32_t(0)); });
double z_50764 = (num(r4_50756) * (less(lengthOf(s2_50760, SITE(64894)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t98584 = add(y_50755, Value((z_50764 * 0.36))); f4(x_50753, s2_50760, X_50754, t98584, ({ const Value t98583[] = {Value(z_50764), Value(700.0)}; call(G.F_31, undefined, t98583, uint32_t(2)); }), c2_50762, TX(11)); });
}
}
(void)({ const Value t98585 = b_50761; set(x_50753, NM(25), t98585, SITE(64895)); t98585; });
return undefined;
}
// function 1184
Value w7110(const Call& c) { Globals& G = *now_; (void)c;   const double far8_51015 = num(c.fn->held_()[0]); const double L5_51010 = num(c.fn->held_()[1]); const Value w_50992 = c.fn->held_()[2]; const Value cw_51003 = c.fn->held_()[3]; const double n3_51009 = num(c.fn->held_()[4]); const double up6_50991 = num(c.fn->held_()[5]); const double h4_50993 = num(c.fn->held_()[6]); const double side8_51011 = num(c.fn->held_()[7]); const double y02_51016 = num(c.fn->held_()[8]); const double ch2_51013 = num(c.fn->held_()[9]);  Value i_51026 = c[0]; 
return (truthy(({ const double t99165 = far8_51015; !truthy(t99165) ? Value(t99165) : Value(less(i_51026, Value(L5_51010), 3)); })) ? listed({Value((far8_51015 + (({ double t99162 = (num(i_51026) - L5_51010); (t99162 * ((num(w_50992) - far8_51015) - num(cw_51003))); }) / Jmax(1.0, ((n3_51009 - L5_51010) - 1.0))))), Value(({ double t99164 = (((up6_50991 + h4_50993) - 81.0) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))); (t99164 + (truthy(({ const Value t99163 = call(G.keys_76, undefined, nullptr, uint32_t(0)); !truthy(t99163) ? t99163 : call(G.lens_74, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_51026, Value(L5_51010), 0) ? 0.0 : side8_51011)), Value((y02_51016 + (num((less(i_51026, Value(L5_51010), 0) ? i_51026 : Value((num(i_51026) - L5_51010)))) * ch2_51013)))}));
}
// function 1771
Value w7183(const Call& c) { (void)c;   const Value p_51413 = c.fn->held_()[0];  Value n3_51417 = c[0]; Value i_51418 = c[1]; 
double x_51419 = ((-99.0) + (num(i_51418) * 66.0));
(void)({ const Value t99950 = p_51413; ({ const Value t99951[] = {Value((x_51419 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(676), TX(5622)}; invoke(t99950, NM(476), SITE(66031), t99951, uint32_t(7)); }); });
(void)({ const Value t99952 = p_51413; ({ const Value t99953[] = {n3_51417, Value(x_51419), Value(66.0), Value(7.0), TX(5629), made(SHAPE(1309), {Value(5.6), Value(44.0)})}; invoke(t99952, NM(440), SITE(66032), t99953, uint32_t(6)); }); });
{ double k_51420 = 0.0;
for (; (k_51420 <= 5.0); (k_51420 = (k_51420 + 1.0))) {
(void)({ const Value t99955 = p_51413; ({ const Value t99956[] = {((less(i_51418, Value(3.0), 0) && (k_51420 > 3.0)) ? TX(5624) : TX(5625)), Value(1.3), Value(((x_51419 - 20.0) + (k_51420 * 8.0))), Value(81.0), Value(((x_51419 - 20.0) + (k_51420 * 8.0))), Value((truthy(Jmod(k_51420, 5.0)) ? 77.5 : 75.0))}; invoke(t99955, NM(49), SITE(66033), t99956, uint32_t(6)); }); });
} }
return undefined;
}
// live 2589
Value w7243(const Call& c) { (void)c;   const Value water5_51221 = c.fn->held_()[0]; const Value fuel2_51222 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value LEAN4_51232 = c.fn->held_()[3]; const Value num22_51225 = c.fn->held_()[4]; const Value U2_51227 = c.fn->held_()[5];  Value p_51855 = c[0]; Value S44_51856 = c[1]; Value D11_51857 = c[2]; Value v_51858 = c[3]; 
Value t_51859 = get(v_51858, NM(174), SITE(66721)); bool hot3_51860 = ({ Value t101133 = get(v_51858, NM(0), SITE(66722)); less(t101133, get(S44_51856, NM(24), SITE(66723)), 1); });
if (truthy(get(v_51858, NM(220), SITE(66724)))) {
{
(void)({ const Value t101138 = listed({listed({Value((-122.0)), ({ const Value t101134[] = {t_51859}; call(water5_51221, undefined, t101134, uint32_t(1)); }), Value(less(({ const Value t101135[] = {t_51859}; call(water5_51221, undefined, t101135, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t101136[] = {t_51859, D11_51857}; call(fuel2_51222, undefined, t101136, uint32_t(2)); }), Value(less(({ const Value t101137[] = {t_51859, D11_51857}; call(fuel2_51222, undefined, t101137, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t101139[] = {Value(function(w7244, "", 1, {clamp64_51218, p_51855}, 2))}; invoke(t101138, NM(21), SITE(66725), t101139, uint32_t(1)); }); });
if (hot3_51860) {
(void)({ const Value t101140 = p_51855; ({ const Value t101141[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5861)}; invoke(t101140, NM(48), SITE(66726), t101141, uint32_t(5)); }); });
}
}
}
(void)({ const Value t101142 = p_51855; ({ const Value t101143[] = {get(v_51858, NM(38), SITE(66727)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t101144 = v_51858; ({ const Value t101145[] = {(hot3_51860 ? TX(5547) : TX(309)), TX(5883)}; invoke(t101144, NM(190), SITE(66728), t101145, uint32_t(2)); }); }), ({ Obj* t101146 = object(2); copyInto(t101146, LEAN4_51232); t101146->put(NM(1960), Value(34.0)); Value{t101146}; })}; invoke(t101142, NM(2732), SITE(66729), t101143, uint32_t(6)); }); });
(void)({ const Value t101147[] = {p_51855, get(v_51858, NM(1110), SITE(66730)), Value(0.0), Value(24.0), Value(21.0), TX(4380), Value(56.0)}; call(num22_51225, undefined, t101147, uint32_t(7)); });
(void)({ const Value t101148 = p_51855; ({ const Value t101149[] = {get(U2_51227, NM(126), SITE(66731)), Value(0.0), Value(40.0), Value(7.4), TX(5881)}; invoke(t101148, NM(440), SITE(66732), t101149, uint32_t(5)); }); });
{
Value w_51865 = ({ const Value t101150 = p_51855; ({ const Value t101151[] = {S44_51856, Value(({ Value t101152 = get(v_51858, NM(0), SITE(66733)); Jmin(num(t101152), num(get(S44_51856, NM(130), SITE(66734)))); }))}; invoke(t101150, NM(1502), SITE(66735), t101151, uint32_t(2)); }); }); double c2_51866 = std::cos(num(w_51865)); double s2_51867 = std::sin(num(w_51865));
(void)({ const Value t101153 = p_51855; ({ const Value t101154[] = {TX(5655), Value(4.0), Value((c2_51866 * 47.0)), Value(((-2.0) + (s2_51867 * 47.0))), Value((c2_51866 * 84.0)), Value(((-2.0) + (s2_51867 * 84.0)))}; invoke(t101153, NM(49), SITE(66736), t101154, uint32_t(6)); }); });
}
return undefined;
}
// back 2665
Value w7249(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1];  Value p_51888 = c[0]; Value S44_51889 = c[1]; Value D11_51890 = c[2]; 
Value I2_51891 = TX(5519); Value st6_51892 = made(SHAPE(1269), {Value(0.6), Value(0.15), Value(0.9)}); const Value t101239 = listOf(get(self, NM(997), SITE(66781))); Value X_51893 = element(t101239, 0.0); Value Y_51894 = element(t101239, 1.0); Value w_51895 = element(t101239, 2.0); Value h4_51896 = element(t101239, 3.0);
(void)({ const Value t101240 = p_51888; ({ const Value t101241[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t101242 = p_51888; ({ const Value t101243[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5904), TX(5905), TX(5645)}; invoke(t101242, NM(335), SITE(66782), t101243, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101240, NM(581), SITE(66783), t101241, uint32_t(5)); }); });
(void)({ const Value t101244 = p_51888; ({ const Value t101245[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t101246 = p_51888; ({ const Value t101247[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5906), TX(5907), TX(5908)}; invoke(t101246, NM(335), SITE(66784), t101247, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t101244, NM(581), SITE(66785), t101245, uint32_t(5)); }); });
for (Walk t101248(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(329), SITE(66786))})); t101248.next();) { const Value t101249 = listOf(t101248.now()); Value x_51900 = element(t101249, 0.0); Value y_51901 = element(t101249, 1.0); Value r5_51902 = element(t101249, 2.0);
{
(void)({ const Value t101250 = p_51888; ({ const Value t101251[] = {x_51900, y_51901, add(r5_51902, Value(3.4)), TX(5909)}; invoke(t101250, NM(349), SITE(66787), t101251, uint32_t(4)); }); });
(void)({ const Value t101252 = p_51888; ({ const Value t101253[] = {x_51900, y_51901, add(r5_51902, Value(2.0)), ({ const Value t101254 = p_51888; ({ const Value t101255[] = {x_51900, y_51901, add(r5_51902, Value(2.0))}; invoke(t101254, NM(1847), SITE(66788), t101255, uint32_t(3)); }); })}; invoke(t101252, NM(349), SITE(66789), t101253, uint32_t(4)); }); });
(void)({ const Value t101256 = p_51888; ({ const Value t101257[] = {x_51900, y_51901, r5_51902, TX(5910), TX(5911)}; invoke(t101256, NM(914), SITE(66790), t101257, uint32_t(5)); }); });
}
}
(void)({ const Value t101258 = p_51888; ({ const Value t101259[] = {S44_51889, get(S44_51889, NM(24), SITE(66791)), get(S44_51889, NM(130), SITE(66792)), Value(63.0), Value(5.0), TX(5912)}; invoke(t101258, NM(1112), SITE(66793), t101259, uint32_t(6)); }); });
(void)({ const Value t101260 = p_51888; ({ const Value t101261[] = {S44_51889, Value(65.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51891, I2_51891, I2_51891}), TX(5913)})}; invoke(t101260, NM(2733), SITE(66794), t101261, uint32_t(3)); }); });
(void)({ const Value t101262 = p_51888; ({ const Value t101263[] = {S44_51889, Value(45.0), Value(11.4), I2_51891, made(SHAPE(1296), {st6_51892, TX(5914)})}; invoke(t101262, NM(2734), SITE(66795), t101263, uint32_t(5)); }); });
(void)({ const Value t101264 = p_51888; ({ const Value t101265[] = {TX(5464), Value((-76.0)), Value(14.0), Value(6.6), TX(5915), made(SHAPE(1299), {Value(34.0)})}; invoke(t101264, NM(440), SITE(66796), t101265, uint32_t(6)); }); });
(void)({ const Value t101266 = p_51888; ({ const Value t101267[] = {add(TX(5534), get(S44_51889, NM(2735), SITE(66797))), Value((-76.0)), Value(22.6), Value(6.0), TX(5915), made(SHAPE(1299), {Value(34.0)})}; invoke(t101266, NM(440), SITE(66798), t101267, uint32_t(6)); }); });
const Value t101268 = listOf(get(self, NM(329), SITE(66799))); Value a2_51897 = element(t101268, 0.0); Value b_51898 = element(t101268, 1.0); Value r4_51899 = element(t101268, 2.0);
(void)({ const Value t101269[] = {p_51888, a2_51897, b_51898, r4_51899, Value(280.0), made(SHAPE(1325), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st6_51892, I2_51891, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_51246, undefined, t101269, uint32_t(6)); });
(void)({ const Value t101270 = p_51888; ({ const Value t101271[] = {get(U2_51227, NM(126), SITE(66800)), a2_51897, add(b_51898, Value(27.0)), Value(6.6), TX(5915), made(SHAPE(1299), {Value(34.0)})}; invoke(t101270, NM(440), SITE(66801), t101271, uint32_t(6)); }); });
(void)({ const Value t101272 = p_51888; ({ const Value t101273[] = {Value(((num(X_51893) - (num(w_51895) / 2.0)) - 3.0)), Value(((num(Y_51894) - (num(h4_51896) / 2.0)) - 3.0)), add(w_51895, Value(6.0)), add(h4_51896, Value(6.0)), Value(5.0), TX(5519), TX(5544)}; invoke(t101272, NM(476), SITE(66802), t101273, uint32_t(7)); }); });
(void)({ const Value t101274 = p_51888; ({ const Value t101275[] = {Value((num(X_51893) - (num(w_51895) / 2.0))), Value((num(Y_51894) - (num(h4_51896) / 2.0))), w_51895, h4_51896, Value(3.0), TX(5916), TX(5917)}; invoke(t101274, NM(476), SITE(66803), t101275, uint32_t(7)); }); });
return undefined;
}
// function 2735
Value w7254(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value p_51925 = c.fn->held_()[1]; const Value W9_51928 = c.fn->held_()[2];  const Value t101362 = listOf(c[0]); Value x_51934 = element(t101362, 0.0); Value y_51935 = element(t101362, 1.0); Value i_51936 = c[1]; 
double r4_51937 = (less(i_51936, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_51938 = 0.0;
for (; (k_51938 <= 4.0); (k_51938 = (k_51938 + 1.0))) {
{
Value a2_51939 = ({ const Value t101364[] = {Value(((-60.0) + (k_51938 * 30.0)))}; call(clk2_51216, undefined, t101364, uint32_t(1)); }); double c2_51940 = std::cos(num(a2_51939)); double s2_51941 = std::sin(num(a2_51939));
(void)({ const Value t101365 = p_51925; ({ const Value t101366[] = {((equal(i_51936, Value(3.0)) ? (k_51938 == 0.0) : (!equal(i_51936, Value(1.0)) && (k_51938 == 4.0))) ? TX(5929) : W9_51928), Value((truthy(Jmod(k_51938, 2.0)) ? 0.9 : 1.6)), add(x_51934, Value((c2_51940 * r4_51937))), add(add(y_51935, Value(6.0)), Value((s2_51941 * r4_51937))), add(x_51934, Value((c2_51940 * (r4_51937 - 4.4)))), add(add(y_51935, Value(6.0)), Value((s2_51941 * (r4_51937 - 4.4))))}; invoke(t101365, NM(49), SITE(66857), t101366, uint32_t(6)); }); });
}
} }
(void)({ const Value t101367 = p_51925; ({ const Value t101368[] = {element(listed({TX(5487), TX(5489), TX(5494), TX(5491)}), i_51936), x_51934, add(y_51935, Value((less(i_51936, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(440), made(SHAPE(1309), {Value(4.6), Value(26.0)})}; invoke(t101367, NM(440), SITE(66858), t101368, uint32_t(6)); }); });
return undefined;
}
// back 3317
Value w7306(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_52314 = c[0]; Value S44_52315 = c[1]; Value D11_52316 = c[2]; 
Value W9_52317 = TX(6064); Value st6_52318 = made(SHAPE(1269), {Value(0.72), Value(0.14), Value(0.9)}); Value x_52319 = get(p_52314, NM(7), SITE(67365));
(void)({ const Value t102262 = p_52314; ({ const Value t102263[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t102264 = p_52314; ({ const Value t102265[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5724), TX(408), TX(5541)}; invoke(t102264, NM(335), SITE(67366), t102265, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102262, NM(581), SITE(67367), t102263, uint32_t(5)); }); });
(void)({ const Value t102266 = p_52314; ({ const Value t102267[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5685), TX(5517), Value(1.2)}; invoke(t102266, NM(581), SITE(67368), t102267, uint32_t(5)); }); });
for (Walk t102268(listed({Value((-60.0)), Value(60.0)})); t102268.next();) { Value X_52320 = t102268.now();
{
(void)({ const Value t102269 = p_52314; ({ const Value t102270[] = {X_52320, Value(8.0), Value(60.0), TX(676), TX(5522)}; invoke(t102269, NM(914), SITE(67369), t102270, uint32_t(5)); }); });
(void)({ const Value t102271 = p_52314; ({ const Value t102272[] = {X_52320, Value(8.0), Value(61.0), Value(2.2), ({ const Value t102273 = p_52314; ({ const Value t102274[] = {X_52320, Value(8.0), Value(61.0)}; invoke(t102273, NM(312), SITE(67370), t102274, uint32_t(3)); }); })}; invoke(t102271, NM(48), SITE(67371), t102272, uint32_t(5)); }); });
(void)({ const Value t102275 = p_52314; ({ const Value t102276[] = {X_52320, Value(8.0), Value(59.6), Value(0.7), TX(5517)}; invoke(t102275, NM(48), SITE(67372), t102276, uint32_t(5)); }); });
}
}
(void)({ const Value t102277 = p_52314; ({ const Value t102278[] = {S44_52315, Value(57.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_52317, W9_52317, W9_52317}), TX(6065)})}; invoke(t102277, NM(2733), SITE(67373), t102278, uint32_t(3)); }); });
(void)({ const Value t102279 = p_52314; ({ const Value t102280[] = {S44_52315, get(S44_52315, NM(24), SITE(67374)), get(S44_52315, NM(130), SITE(67375)), Value(55.4), Value(3.2), TX(6066)}; invoke(t102279, NM(1112), SITE(67376), t102280, uint32_t(6)); }); });
(void)({ const Value t102281 = p_52314; ({ const Value t102282[] = {S44_52315, Value(41.0), Value(11.0), W9_52317, made(SHAPE(1311), {st6_52318})}; invoke(t102281, NM(2734), SITE(67377), t102282, uint32_t(5)); }); });
(void)({ const Value t102283 = p_52314; ({ const Value t102284[] = {add(add(TX(5534), get(S44_52315, NM(2735), SITE(67378))), TX(2828)), Value((-60.0)), Value(47.5), Value(6.4), TX(5533), made(SHAPE(1299), {Value(44.0)})}; invoke(t102283, NM(440), SITE(67379), t102284, uint32_t(6)); }); });
(void)({ const Value t102285 = p_52314; ({ const Value t102286[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5551), TX(5595)}; invoke(t102285, NM(154), SITE(67380), t102286, uint32_t(7)); }); });
(void)({ const Value t102287[] = {p_52314, Value(60.0), Value(8.0), Value(57.0), f7153(D11_52316, TOP17_51238, bodyOf3_51228), made(SHAPE(1322), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t102288 = object(2); copyInto(t102288, st6_52318); t102288->put(NM(4), Value(0.64)); Value{t102288}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_51246, undefined, t102287, uint32_t(6)); });
(void)({ const Value t102289 = p_52314; ({ const Value t102290[] = {get(U2_51227, NM(126), SITE(67381)), Value(60.0), Value(45.0), Value(6.8), TX(5533)}; invoke(t102289, NM(440), SITE(67382), t102290, uint32_t(5)); }); });
(void)({ const Value t102291 = get(self, NM(1253), SITE(67383)); ({ const Value t102292[] = {Value(function(w7307, "", 2, {clk2_51216, p_52314, W9_52317, st6_52318}, 2))}; invoke(t102291, NM(21), SITE(67384), t102292, uint32_t(1)); }); });
(void)({ const Value t102293 = p_52314; ({ const Value t102294[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5522), TX(5866), Value(0.8)}; invoke(t102293, NM(476), SITE(67385), t102294, uint32_t(8)); }); });
return undefined;
}
// over 4969
Value w7427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53079 = c[0]; Value Y_53080 = c[1]; 
return ({ const Value t103746 = get(self, NM(36), SITE(68312)); ({ const Value t103747[] = {Value(function(w7428, "", 1, {X_53079, Y_53080}, 2))}; invoke(t103746, NM(73), SITE(68313), t103747, uint32_t(1)); }); });
}
// cell 6536
Value w7573(const Call& c) { (void)c; Value self = c.self;    Value p_53774 = c[0]; Value f3_53775 = c[1]; Value c2_53776 = c[2]; 
(void)({ const Value t106076 = p_53774; ({ const Value t106077[] = {Value((num(({ const Value t106078 = self; ({ const Value t106079[] = {f3_53775}; invoke(t106078, NM(477), SITE(69801), t106079, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t106080 = self; ({ const Value t106081[] = {f3_53775}; invoke(t106080, NM(790), SITE(69802), t106081, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_53775)))), c2_53776}; invoke(t106076, NM(120), SITE(69803), t106077, uint32_t(5)); }); });
return undefined;
}
// back 6567
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53786 = c[0]; Value S44_53787 = c[1]; 
(void)({ const Value t106103 = p_53786; ({ const Value t106104[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5756), TX(6416), Value(1.4)}; invoke(t106103, NM(581), SITE(69825), t106104, uint32_t(5)); }); });
(void)({ const Value t106105 = p_53786; ({ const Value t106106[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106105, NM(476), SITE(69826), t106106, uint32_t(7)); }); });
(void)({ const Value t106107 = p_53786; ({ const Value t106108[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106107, NM(476), SITE(69827), t106108, uint32_t(7)); }); });
{ double i_53791 = 0.0;
for (; (i_53791 < 5.0); (i_53791 = (i_53791 + 1.0))) {
(void)({ const Value t106110 = p_53786; ({ const Value t106111[] = {TX(6610), Value(1.0), Value((-134.0)), Value((34.0 - (i_53791 * 24.0))), Value(22.0), Value((34.0 - (i_53791 * 24.0)))}; invoke(t106110, NM(49), SITE(69828), t106111, uint32_t(6)); }); });
} }
(void)({ const Value t106112[] = {Value(36.0), Value(function(w7578, "", 2, {p_53786, S44_53787, self}, 2))}; call(G.rowOf_175, undefined, t106112, uint32_t(2)); });
double n3_53788 = ({ Value t106113 = get(S44_53787, NM(130), SITE(69829)); (num(t106113) / num(get(S44_53787, NM(2755), SITE(69830)))); }); Value e_53789 = ({ const Value t106114 = p_53786; ({ const Value t106115[] = {S44_53787, Value((152.0 / n3_53788)), Value(9.6)}; invoke(t106114, NM(597), SITE(69831), t106115, uint32_t(3)); }); });
{ Value i_53794 = Value(0.0);
for (; less(i_53794, Value(n3_53788), 2); (void)(i_53794 = add(i_53794, e_53789))) {
(void)({ const Value t106117 = p_53786; ({ const Value t106118[] = {Value(({ double t106120 = ({ Value t106119 = i_53794; (num(t106119) * num(get(S44_53787, NM(2755), SITE(69832)))); }); (t106120 / num(get(S44_53787, NM(2735), SITE(69833)))); })), ({ const Value t106121[] = {({ const Value t106122 = self; ({ const Value t106123[] = {Value((num(i_53794) / n3_53788))}; invoke(t106122, NM(477), SITE(69834), t106123, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_136, undefined, t106121, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t106125 = ({ Value t106124 = i_53794; (num(t106124) * num(get(S44_53787, NM(2755), SITE(69835)))); }); less(Value(t106125), get(S44_53787, NM(24), SITE(69836)), 3); }) ? TX(6611) : TX(6612)), ({ Obj* t106126 = object(2); copyInto(t106126, G.SQUARE_169); t106126->put(NM(174), Value(0.13)); Value{t106126}; })}; invoke(t106117, NM(2732), SITE(69837), t106118, uint32_t(6)); }); });
} }
Value x_53790 = get(p_53786, NM(7), SITE(69838));
(void)({ const Value t106127 = TX(6612); set(x_53790, NM(289), t106127, SITE(69839)); t106127; });
(void)({ const double t106128 = 1.4; set(x_53790, NM(290), Value(t106128), SITE(69840)); t106128; });
(void)({ const Value t106129 = x_53790; invoke(t106129, NM(119), SITE(69841), nullptr, uint32_t(0)); });
{ double i_53795 = 0.0;
for (; (i_53795 <= 40.0); (i_53795 = (i_53795 + 1.0))) {
(void)({ const Value t106131 = x_53790; ({ const Value t106132[] = {({ const Value t106133 = self; ({ const Value t106134[] = {Value((i_53795 / 40.0))}; invoke(t106133, NM(477), SITE(69842), t106134, uint32_t(1)); }); }), Value((num(({ const Value t106135 = self; ({ const Value t106136[] = {Value((i_53795 / 40.0))}; invoke(t106135, NM(790), SITE(69843), t106136, uint32_t(1)); }); })) - 3.0))}; invoke(t106131, NM(276), SITE(69844), t106132, uint32_t(2)); }); });
} }
(void)({ const Value t106137 = x_53790; invoke(t106137, NM(291), SITE(69845), nullptr, uint32_t(0)); });
(void)({ const Value t106138 = p_53786; ({ const Value t106139[] = {add(TX(5781), get(S44_53787, NM(2735), SITE(69846))), Value((-56.0)), Value(64.0), Value(7.8), TX(4470)}; invoke(t106138, NM(440), SITE(69847), t106139, uint32_t(5)); }); });
(void)({ const Value t106140 = p_53786; ({ const Value t106141[] = {TX(5732), Value(90.0), Value(62.0), Value(7.8), TX(4470)}; invoke(t106140, NM(440), SITE(69848), t106141, uint32_t(5)); }); });
(void)({ const Value t106142 = p_53786; ({ const Value t106143[] = {TX(6609), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t106142, NM(49), SITE(69849), t106143, uint32_t(6)); }); });
return undefined;
}
// pos 6774
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53884 = c[0]; Value r4_53885 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t106418[] = {Value((num(r4_53885) / num(get(S44_53884, NM(130), SITE(70042)))))}; call(G.clamp2_136, undefined, t106418, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// lit 7158
Value w7635(const Call& c) { (void)c;   const bool on14_54052 = truthy(c.fn->held_()[0]); const bool test_54065 = truthy(c.fn->held_()[1]); const double rpm_54066 = num(c.fn->held_()[2]);  Value f3_54096 = c[0]; 
return Value((on14_54052 && (test_54065 || less(Value(rpm_54066), f3_54096, 3))));
}
// function 8115
Value w7750(const Call& c) { (void)c;     Value c2_54584 = c[0]; 
return Value(equal(get(c2_54584, NM(152), SITE(71558)), TX(5465)));
}
// mark 8120
Value w7751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54585 = c[0]; Value glow4_54586 = c[1]; 
return ({ Value t107954 = ({ Value t107953 = get(G.U_21, NM(126), SITE(71559)); add(t107953, (truthy(get(self, NM(66), SITE(71560))) ? Value(num(({ const Value t107952[] = {t_54585}; call(G.lit_238, undefined, t107952, uint32_t(1)); }))) : TX(2))); }); add(t107954, Value(Jround((num(glow4_54586) * 8.0)))); });
}
// now 8582
Value w7796(const Call& c) { (void)c;      
return ({ const Value t108723 = global(NM(218), SITE(72303)); invoke(t108723, NM(219), SITE(72304), nullptr, uint32_t(0)); });
}
// function 8920
Value w7849(const Call& c) { (void)c;   const Value v_55011 = c.fn->held_()[0];  const Value t109182 = listOf(c[0]); Value w_55012 = element(t109182, 0.0); Value g_55013 = element(t109182, 1.0); Value i_55014 = c[1]; 
return listed({(equal(i_55014, Value(1.0)) ? TX(6824) : (equal(i_55014, Value(2.0)) ? TX(6825) : w_55012)), element(v_55011, i_55014), g_55013});
}
// mixc 8967
Value w7858(const Call& c) { (void)c;     Value a2_55030 = c[0]; Value b_55031 = c[1]; Value k_55032 = c[2]; 
return ({ const Value t109246 = a2_55030; ({ const Value t109247[] = {Value(function(w7859, "", 2, {b_55031, k_55032}, 2))}; invoke(t109246, NM(16), SITE(72803), t109247, uint32_t(1)); }); });
}
// draw 8986
Value w7863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55042 = c[0]; Value b_55043 = c[1]; Value L5_55044 = c[2]; Value soil_55045 = c[3]; Value hor_55046 = c[4]; Value t109264 = c[5]; if (t109264.undef()) t109264 = TX(2); Value name_55047 = t109264; Value t109265 = c[6]; if (t109265.undef()) t109265 = Value(1.0); Value seed2_55048 = t109265; Value t109266 = c[7]; if (t109266.undef()) t109266 = ({ Value t109267 = get(b_55043, NM(8), SITE(72817)); add(t109267, Value((num(get(b_55043, NM(140), SITE(72818))) * 0.5))); }); Value mid6_55049 = t109266; 
if (less(get(self, NM(152), SITE(72819)), Value(0.0), 2)) {
return undefined;
}
double a2_55050 = ({ double t109269 = ({ Value t109268 = get(self, NM(152), SITE(72820)); (num(t109268) * num(get(self, NM(152), SITE(72821)))); }); (t109269 * (3.0 - (2.0 * num(get(self, NM(152), SITE(72822)))))); }); Value top3_55051 = ({ const Value t109270[] = {({ const Value t109274 = ({ Value t109272; t109272 = ({ const Value t109273 = L5_55044; if (t109273.none()) goto L109271; get(t109273, NM(13), SITE(72823)); }); L109271: t109272; }); truthy(t109274) ? t109274 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109270, uint32_t(3)); }); Value low9_55052 = ({ const Value t109275[] = {({ const Value t109279 = ({ Value t109277; t109277 = ({ const Value t109278 = L5_55044; if (t109278.none()) goto L109276; get(t109278, NM(579), SITE(72824)); }); L109276: t109277; }); truthy(t109279) ? t109279 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109275, uint32_t(3)); }); Value g_55053 = ({ const Value t109280[] = {({ const Value t109281 = soil_55045; truthy(t109281) ? t109281 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109280, uint32_t(3)); }); Value y_55054 = ({ Value t109282 = get(b_55043, NM(8), SITE(72825)); add(t109282, Value((num(get(b_55043, NM(140), SITE(72826))) * num(hor_55046)))); });
Value all6_55056 = ({ Value t109284 = get(b_55043, NM(140), SITE(72827)); add(t109284, ({ const Value t109283 = get(b_55043, NM(394), SITE(72828)); truthy(t109283) ? t109283 : Value(0.0); })); });
(void)({ const Value t109285 = x_55042; invoke(t109285, NM(35), SITE(72829), nullptr, uint32_t(0)); });
(void)({ const Value t109286 = x_55042; invoke(t109286, NM(119), SITE(72830), nullptr, uint32_t(0)); });
(void)({ const Value t109287 = x_55042; ({ const Value t109288[] = {get(b_55043, NM(7), SITE(72831)), get(b_55043, NM(8), SITE(72832)), get(b_55043, NM(4), SITE(72833)), all6_55056}; invoke(t109287, NM(120), SITE(72834), t109288, uint32_t(4)); }); });
(void)({ const Value t109289 = x_55042; invoke(t109289, NM(121), SITE(72835), nullptr, uint32_t(0)); });
Value q2_55057 = ({ const Value t109290 = x_55042; ({ const Value t109291[] = {Value(0.0), get(b_55043, NM(8), SITE(72836)), Value(0.0), ({ Value t109292 = get(b_55043, NM(8), SITE(72837)); add(t109292, get(b_55043, NM(140), SITE(72838))); })}; invoke(t109290, NM(301), SITE(72839), t109291, uint32_t(4)); }); }); double h4_55058 = Jmin(0.96, Jmax(0.06, num(hor_55046)));
for (Walk t109293(listed({listed({Value(0.0), top3_55051}), listed({Value((h4_55058 * 0.62)), ({ const Value t109295[] = {top3_55051, low9_55052, Value(0.55)}; call(G.mixc_260, undefined, t109295, uint32_t(3)); })}), listed({Value((h4_55058 * 0.9)), low9_55052}), listed({Value(Jmin(1.0, (h4_55058 + 0.07))), ({ const Value t109296[] = {low9_55052, g_55053, Value(0.62)}; call(G.mixc_260, undefined, t109296, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_55058 + 0.2))), g_55053}), listed({Value(1.0), ({ const Value t109297[] = {g_55053, G.NIGHT_262, Value(0.38)}; call(G.mixc_260, undefined, t109297, uint32_t(3)); })})})); t109293.next();) { const Value t109294 = listOf(t109293.now()); Value p_55063 = element(t109294, 0.0); Value c2_55064 = element(t109294, 1.0);
(void)({ const Value t109298 = q2_55057; ({ const Value t109299[] = {Value(Jmin(1.0, num(p_55063))), ({ const Value t109300[] = {c2_55064, Value(a2_55050)}; call(G.rgb2_261, undefined, t109300, uint32_t(2)); })}; invoke(t109298, NM(45), SITE(72840), t109299, uint32_t(2)); }); });
}
(void)({ const Value t109301 = q2_55057; set(x_55042, NM(27), t109301, SITE(72841)); t109301; });
(void)({ const Value t109302 = x_55042; ({ const Value t109303[] = {get(b_55043, NM(7), SITE(72842)), get(b_55043, NM(8), SITE(72843)), get(b_55043, NM(4), SITE(72844)), all6_55056}; invoke(t109302, NM(46), SITE(72845), t109303, uint32_t(4)); }); });
double R6_55059 = Jmin(num(get(b_55043, NM(4), SITE(72846))), 520.0);
{ double n3_55072 = 0.0;
for (; (n3_55072 < 4.0); (n3_55072 = (n3_55072 + 1.0))) {
(void)({ Value t109310 = ({ Value t109307 = get(b_55043, NM(7), SITE(72847)); add(t109307, Value((({ Value t109306 = get(b_55043, NM(4), SITE(72848)); (num(t109306) * ({ double t109305 = n3_55072; (t109305 + f7864(n3_55072, seed2_55048)); })); }) / 4.0))); }); double t109311 = (num(y_55054) - ({ double t109308 = (num(get(b_55043, NM(140), SITE(72849))) * h4_55058); (t109308 * (0.25 + (0.5 * f7864((n3_55072 + 9.0), seed2_55048)))); })); double t109312 = (R6_55059 * (0.24 + (0.2 * f7864((n3_55072 + 5.0), seed2_55048)))); f7865(t109310, Value(t109311), t109312, (R6_55059 * 0.06), ({ const Value t109309[] = {low9_55052, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_260, undefined, t109309, uint32_t(3)); }), 0.22, x_55042, a2_55050); });
} }
{ double n3_55073 = 0.0;
for (; (n3_55073 < 7.0); (n3_55073 = (n3_55073 + 1.0))) {
(void)({ Value t109318 = ({ Value t109316 = get(b_55043, NM(7), SITE(72850)); add(t109316, Value((({ Value t109315 = get(b_55043, NM(4), SITE(72851)); (num(t109315) * ({ double t109314 = n3_55073; (t109314 + f7864((n3_55073 + 20.0), seed2_55048)); })); }) / 7.0))); }); Value t109319 = add(y_55054, Value(((R6_55059 * 0.008) * n3_55073))); double t109320 = (R6_55059 * (0.13 + (0.15 * f7864((n3_55073 + 30.0), seed2_55048)))); double t109321 = (R6_55059 * (0.035 + (0.05 * f7864((n3_55073 + 40.0), seed2_55048)))); f7865(t109318, t109319, t109320, t109321, ({ const Value t109317[] = {g_55053, (truthy(double(i32(n3_55073) & i32(1.0))) ? G.NIGHT_262 : low9_55052), Value((0.28 + (0.25 * f7864((n3_55073 + 50.0), seed2_55048))))}; call(G.mixc_260, undefined, t109317, uint32_t(3)); }), 0.7, x_55042, a2_55050); });
} }
{ double n3_55074 = 0.0;
for (; (n3_55074 < 5.0); (n3_55074 = (n3_55074 + 1.0))) {
(void)({ Value t109328 = ({ Value t109324 = get(b_55043, NM(7), SITE(72852)); add(t109324, Value(({ Value t109323 = get(b_55043, NM(4), SITE(72853)); (num(t109323) * f7864((n3_55074 + 60.0), seed2_55048)); }))); }); Value t109329 = add(y_55054, Value(({ double t109326 = (num(({ Value t109325 = get(b_55043, NM(8), SITE(72854)); add(t109325, get(b_55043, NM(140), SITE(72855))); })) - num(y_55054)); (t109326 * (0.3 + (0.6 * f7864((n3_55074 + 70.0), seed2_55048)))); }))); double t109330 = (R6_55059 * (0.22 + (0.2 * f7864((n3_55074 + 80.0), seed2_55048)))); double t109331 = (R6_55059 * (0.05 + (0.05 * f7864((n3_55074 + 90.0), seed2_55048)))); f7865(t109328, t109329, t109330, t109331, ({ const Value t109327[] = {g_55053, (truthy(double(i32(n3_55074) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_262), Value(0.16)}; call(G.mixc_260, undefined, t109327, uint32_t(3)); }), 0.5, x_55042, a2_55050); });
} }
if (truthy(name_55047)) {
{
(void)({ const double t109332 = a2_55050; set(x_55042, NM(30), Value(t109332), SITE(72856)); t109332; });
(void)({ const Value t109333 = TX(11); set(x_55042, NM(31), t109333, SITE(72857)); t109333; });
(void)({ const Value t109334 = TX(2629); set(x_55042, NM(1896), t109334, SITE(72858)); t109334; });
(void)({ const Value t109336 = ({ const Value t109335[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t109335, uint32_t(2)); }); set(x_55042, NM(26), t109336, SITE(72859)); t109336; });
(void)({ const Value t109337 = TX(6826); set(x_55042, NM(37), t109337, SITE(72860)); t109337; });
(void)({ const double t109338 = 8.0; set(x_55042, NM(25), Value(t109338), SITE(72861)); t109338; });
(void)({ const Value t109339 = TX(4408); set(x_55042, NM(27), t109339, SITE(72862)); t109339; });
(void)({ const Value t109340 = x_55042; ({ const Value t109341[] = {name_55047, ({ Value t109342 = get(b_55043, NM(7), SITE(72863)); add(t109342, Value((num(get(b_55043, NM(4), SITE(72864))) / 2.0))); }), Value((num(mid6_55049) - 12.0))}; invoke(t109340, NM(33), SITE(72865), t109341, uint32_t(3)); }); });
}
}
(void)({ const Value t109343 = x_55042; invoke(t109343, NM(40), SITE(72866), nullptr, uint32_t(0)); });
return undefined;
}
// zOf 9540
Value w7887(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55170 = c[0]; Value at19_55171 = c[1]; Value dir_55172 = c[2]; 
return (less(dir_55172, Value(0.0), 1) ? Value(({ double t109474 = G.OURS_289; (t109474 + (G.LANE_288 * num(at19_55171))); })) : ({ Value t109477 = ({ const Value t109475[] = {q2_55170}; call(G.base_295, undefined, t109475, uint32_t(1)); }); add(t109477, Value(({ double t109476 = G.LANE_288; (t109476 * ((-num(at19_55171)) - 1.0)); }))); }));
}
// spring 9692
Value w7904(const Call& c) { (void)c;     Value q2_55210 = c[0]; Value to2_55211 = c[1]; Value w_55212 = c[2]; Value dt_55213 = c[3]; 
double e_55214 = std::exp(((-num(w_55212)) * num(dt_55213))); double d_55215 = (num(get(q2_55210, NM(7), SITE(72945))) - num(to2_55211)); double j_55216 = (num(({ Value t109545 = get(q2_55210, NM(296), SITE(72946)); add(t109545, Value((num(w_55212) * d_55215))); })) * num(dt_55213));
(void)({ const double t109547 = (({ Value t109546 = get(q2_55210, NM(296), SITE(72947)); (num(t109546) - (num(w_55212) * j_55216)); }) * e_55214); set(q2_55210, NM(296), Value(t109547), SITE(72948)); t109547; });
(void)({ const Value t109548 = add(to2_55211, Value(((d_55215 + j_55216) * e_55214))); set(q2_55210, NM(7), t109548, SITE(72949)); t109548; });
return undefined;
}
// own 10259
Value w7946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mine7_55603 = c[0]; 
if (equal(mine7_55603, get(self, NM(1891), SITE(73568)))) {
return undefined;
}
(void)({ const Value t110301 = mine7_55603; set(self, NM(1891), t110301, SITE(73569)); t110301; });
if (truthy(({ const Value t110302 = mine7_55603; !truthy(t110302) ? t110302 : Value(equal(get(self, NM(1221), SITE(73570)), Value(0.0))); }))) {
(void)({ const double t110304 = (truthy(({ const Value t110303 = get(self, NM(1127), SITE(73571)); truthy(t110303) ? t110303 : Value(less(get(self, NM(754), SITE(73572)), Value(0.05), 1)); })) ? 2.0 : G.OFF_357); set(self, NM(1221), Value(t110304), SITE(73573)); t110304; });
} else {
if (!truthy(mine7_55603)) {
(void)({ const double t110305 = 0.0; set(self, NM(1221), Value(t110305), SITE(73574)); t110305; });
}
}
return undefined;
}
// clear 10271
Value w7948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110311 = (truthy(get(self, NM(1891), SITE(73582))) ? G.OFF_357 : 0.0); set(self, NM(1221), Value(t110311), SITE(73583)); t110311; });
(void)({ const double t110317 = ({ const double t110316 = ({ const double t110315 = ({ const double t110314 = ({ const double t110313 = ({ const double t110312 = 0.0; set(self, NM(1800), Value(t110312), SITE(73584)); t110312; }); set(self, NM(754), Value(t110313), SITE(73585)); t110313; }); set(self, NM(723), Value(t110314), SITE(73586)); t110314; }); set(self, NM(1127), Value(t110315), SITE(73587)); t110315; }); set(self, NM(174), Value(t110316), SITE(73588)); t110316; }); set(self, NM(81), Value(t110317), SITE(73589)); t110317; });
return undefined;
}
// draw 10533
Value w7969(const Call& c) { (void)c;     Value x_55732 = c[0]; Value w_55733 = c[1]; Value h4_55734 = c[2]; 
Value g_55735 = ({ const Value t110559 = x_55732; ({ const Value t110560[] = {Value(0.0), Value(0.0), Value(0.0), h4_55734}; invoke(t110559, NM(301), SITE(73735), t110560, uint32_t(4)); }); });
(void)({ const Value t110561 = g_55735; ({ const Value t110562[] = {Value(0.0), TX(6891)}; invoke(t110561, NM(45), SITE(73736), t110562, uint32_t(2)); }); });
(void)({ const Value t110563 = g_55735; ({ const Value t110564[] = {Value(1.0), TX(6892)}; invoke(t110563, NM(45), SITE(73737), t110564, uint32_t(2)); }); });
(void)({ const Value t110565 = g_55735; set(x_55732, NM(27), t110565, SITE(73738)); t110565; });
(void)({ const Value t110566 = x_55732; ({ const Value t110567[] = {Value(0.0), Value(0.0), w_55733, h4_55734}; invoke(t110566, NM(46), SITE(73739), t110567, uint32_t(4)); }); });
(void)({ const double t110568 = 1.6; set(x_55732, NM(290), Value(t110568), SITE(73740)); t110568; });
(void)({ const Value t110569 = TX(6893); set(x_55732, NM(289), t110569, SITE(73741)); t110569; });
(void)({ const Value t110570 = x_55732; invoke(t110570, NM(119), SITE(73742), nullptr, uint32_t(0)); });
{ double i_55736 = (-14.0);
for (; (i_55736 <= 28.0); (i_55736 = (i_55736 + 1.0))) {
{
(void)({ const Value t110572 = x_55732; ({ const Value t110573[] = {Value(({ double t110574 = (num(w_55733) * 0.5); (t110574 + (((i_55736 - 7.0) * num(w_55733)) * 0.03)); })), Value((num(h4_55734) * 0.5))}; invoke(t110572, NM(326), SITE(73743), t110573, uint32_t(2)); }); });
(void)({ const Value t110575 = x_55732; ({ const Value t110576[] = {Value(({ double t110577 = (num(w_55733) * 0.5); (t110577 + (((i_55736 - 7.0) * num(w_55733)) * 0.13)); })), h4_55734}; invoke(t110575, NM(276), SITE(73744), t110576, uint32_t(2)); }); });
}
} }
{ double i_55737 = 0.0;
for (; (i_55737 < 9.0); (i_55737 = (i_55737 + 1.0))) {
{
double y_55738 = (num(h4_55734) * (0.5 + (0.5 * Jpow((i_55737 / 8.0), 1.8))));
(void)({ const Value t110579 = x_55732; ({ const Value t110580[] = {Value(0.0), Value(y_55738)}; invoke(t110579, NM(326), SITE(73745), t110580, uint32_t(2)); }); });
(void)({ const Value t110581 = x_55732; ({ const Value t110582[] = {w_55733, Value(y_55738)}; invoke(t110581, NM(276), SITE(73746), t110582, uint32_t(2)); }); });
}
} }
(void)({ const Value t110583 = x_55732; invoke(t110583, NM(291), SITE(73747), nullptr, uint32_t(0)); });
(void)({ const Value t110584 = TX(6894); set(x_55732, NM(289), t110584, SITE(73748)); t110584; });
(void)({ const double t110585 = 2.4; set(x_55732, NM(290), Value(t110585), SITE(73749)); t110585; });
(void)({ const Value t110586 = x_55732; invoke(t110586, NM(119), SITE(73750), nullptr, uint32_t(0)); });
(void)({ const Value t110587 = x_55732; ({ const Value t110588[] = {Value(0.0), Value((num(h4_55734) * 0.5))}; invoke(t110587, NM(326), SITE(73751), t110588, uint32_t(2)); }); });
(void)({ const Value t110589 = x_55732; ({ const Value t110590[] = {w_55733, Value((num(h4_55734) * 0.5))}; invoke(t110589, NM(276), SITE(73752), t110590, uint32_t(2)); }); });
(void)({ const Value t110591 = x_55732; invoke(t110591, NM(291), SITE(73753), nullptr, uint32_t(0)); });
return undefined;
}
// n1 10863
Value w8015(const Call& c) { (void)c;     Value v_55891 = c[0]; 
double g_55892 = num(({ const Value t110841 = ({ const Value t110839 = global(NM(14), SITE(73837)); ({ Arr* t110840 = array(1); spread(t110840, v_55891); const Value t110840r = invoke(t110839, NM(1881), SITE(73838), t110840->a, uint32_t(t110840->n)); keep(t110840); t110840r; }); }); truthy(t110841) ? t110841 : Value(1.0); }));
return ({ const Value t110842 = v_55891; ({ const Value t110843[] = {Value(function(w8016, "", 1, {Value(g_55892)}, 2))}; invoke(t110842, NM(16), SITE(73839), t110843, uint32_t(1)); }); });
}
// over25 10944
Value f8021(double dx2_55935, double dy2_55936, double r5_55937, double n3_55938, Value ax2_55904, Value ay2_55905, Value am_55907, Value aw_55906) { if (missing(n3_55938)) n3_55938 = 6.0; 
return ({ const Value t110864 = global(NM(122), SITE(73857)); ({ const Value t110865[] = {made(SHAPE(6), {Value((n3_55938 + 1.0))}), Value(function(w8022, "", 2, {Value(n3_55938), ax2_55904, Value(dx2_55935), ay2_55905, am_55907, Value(dy2_55936), aw_55906, Value(r5_55937)}, 2))}; invoke(t110864, NM(123), SITE(73858), t110865, uint32_t(2)); }); });
}
// cut3 11321
Value f8073(Value o_56116, Value q2_56111) { Globals& G = *now_; 
double l_56117 = ({ const double t111238 = ({ double t111237 = ({ Value t111235 = element(o_56116, 0.0); (num(t111235) - num(element(q2_56111, 0.0))); }); Jhypot(t111237, ({ Value t111236 = element(o_56116, 1.0); (num(t111236) - num(element(q2_56111, 1.0))); })); }); truthy(t111238) ? t111238 : 1.0; }); double k_56118 = (Jmin(num(({ const Value t111239 = element(q2_56111, 2.0); truthy(t111239) ? t111239 : Value(0.0); })), (l_56117 / 2.0)) / l_56117);
return glue({({ const Value t111240[] = {({ Value t111242 = element(q2_56111, 0.0); add(t111242, Value((({ Value t111241 = element(o_56116, 0.0); (num(t111241) - num(element(q2_56111, 0.0))); }) * k_56118))); })}; call(G.N2_442, undefined, t111240, uint32_t(1)); }), TX(1), ({ const Value t111243[] = {({ Value t111245 = element(q2_56111, 1.0); add(t111245, Value((({ Value t111244 = element(o_56116, 1.0); (num(t111244) - num(element(q2_56111, 1.0))); }) * k_56118))); })}; call(G.N2_442, undefined, t111243, uint32_t(1)); })});
}
// back 12681
Value w8176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56414 = c[0]; 
Value g_56415 = ({ const Value t112595[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112595, uint32_t(7)); });
(void)({ const Value t112596[] = {P15_56414, g_56415, Value(224.0), Value(326.0), Value(3.0)}; call(G.one_488, undefined, t112596, uint32_t(5)); });
(void)({ const Value t112597 = P15_56414; ({ const Value t112598[] = {({ const Value t112599[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_447, undefined, t112599, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t112597, NM(117), SITE(74346), t112598, uint32_t(4)); }); });
(void)({ const Value t112600[] = {P15_56414, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_508, undefined, t112600, uint32_t(6)); });
(void)({ const Value t112601[] = {P15_56414, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_508, undefined, t112601, uint32_t(6)); });
(void)({ const Value t112602 = P15_56414; ({ const Value t112603[] = {TX(7027), Value(0.5), TX(123), Value(0.4)}; invoke(t112602, NM(117), SITE(74347), t112603, uint32_t(4)); }); });
(void)({ const Value t112604 = P15_56414; ({ const Value t112605[] = {({ const Value t112606[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_447, undefined, t112606, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t112604, NM(116), SITE(74348), t112605, uint32_t(3)); }); });
(void)({ const Value t112607[] = {P15_56414, Value(143.0), TX(121)}; call(G.plate_7235, undefined, t112607, uint32_t(3)); });
(void)({ const Value t112608[] = {P15_56414, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(7028), Value(true), Value(4.0), TX(119)}; call(G.lam_7231, undefined, t112608, uint32_t(6)); });
(void)({ const Value t112609[] = {P15_56414, Value(44.0), Value(72.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7234, undefined, t112609, uint32_t(7)); });
(void)({ const Value t112610 = P15_56414; ({ const Value t112611[] = {({ const Value t112612[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t112612, uint32_t(5)); }), TX(6947)}; invoke(t112610, NM(129), SITE(74349), t112611, uint32_t(2)); }); });
(void)({ const Value t112613 = P15_56414; ({ const Value t112614[] = {TX(287), ({ const Value t112615[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx3_445, undefined, t112615, uint32_t(5)); })}; invoke(t112613, NM(133), SITE(74350), t112614, uint32_t(2)); }); });
(void)({ const Value t112616 = P15_56414; ({ const Value t112617[] = {({ const Value t112618[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx3_445, undefined, t112618, uint32_t(5)); }), TX(59)}; invoke(t112616, NM(129), SITE(74351), t112617, uint32_t(2)); }); });
(void)({ const Value t112619[] = {P15_56414, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe_460, undefined, t112619, uint32_t(4)); });
(void)({ const Value t112620 = P15_56414; ({ const Value t112621[] = {({ const Value t112622[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov3_446, undefined, t112622, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t112620, NM(129), SITE(74352), t112621, uint32_t(3)); }); });
return undefined;
}
// vannose 14544
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56742 = c[0]; 
(void)({ const Value t114462 = P15_56742; ({ const Value t114463[] = {({ const Value t114464[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114464, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114462, NM(116), SITE(74896), t114463, uint32_t(3)); }); });
(void)({ const Value t114465[] = {P15_56742, ({ const Value t114466[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t114466, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one_488, undefined, t114465, uint32_t(5)); });
(void)({ const Value t114467 = P15_56742; ({ const Value t114468[] = {TX(7132), Value(2.6), TX(70), Value(1.0)}; invoke(t114467, NM(128), SITE(74897), t114468, uint32_t(4)); }); });
Value d_56743 = ({ const Value t114469[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114469, uint32_t(7)); });
(void)({ const Value t114470 = P15_56742; ({ const Value t114471[] = {d_56743, Value(0.7), TX(123), Value(0.7)}; invoke(t114470, NM(117), SITE(74898), t114471, uint32_t(4)); }); });
(void)({ const Value t114472 = P15_56742; ({ const Value t114473[] = {d_56743, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114472, NM(127), SITE(74899), t114473, uint32_t(4)); }); });
(void)({ const Value t114474 = P15_56742; ({ const Value t114475[] = {({ const Value t114476[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114476, uint32_t(5)); }), TX(119)}; invoke(t114474, NM(129), SITE(74900), t114475, uint32_t(2)); }); });
(void)({ const Value t114477 = P15_56742; ({ const Value t114478[] = {({ const Value t114479[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx3_445, undefined, t114479, uint32_t(5)); }), TX(118)}; invoke(t114477, NM(129), SITE(74901), t114478, uint32_t(2)); }); });
(void)({ const Value t114480 = P15_56742; ({ const Value t114481[] = {({ const Value t114482[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx3_445, undefined, t114482, uint32_t(5)); }), TX(118)}; invoke(t114480, NM(129), SITE(74902), t114481, uint32_t(2)); }); });
(void)({ const Value t114483[] = {P15_56742}; call(G.drawbar_541, undefined, t114483, uint32_t(1)); });
return undefined;
}
// nose 15564
Value w8387(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56948 = c[0]; 
(void)f144(P15_56948);
(void)({ const Value t115772[] = {P15_56948, TX(117), ({ const Value t115773[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t115773, uint32_t(5)); })}; call(G.strip_564, undefined, t115772, uint32_t(3)); });
(void)({ const Value t115774[] = {P15_56948, TX(143), ({ const Value t115775[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t115775, uint32_t(5)); })}; call(G.strip_564, undefined, t115774, uint32_t(3)); });
return undefined;
}
// g 15807
Value f8409(Value P15_56998, Value e_57000, Value back6_56999) { Globals& G = *now_; 
(void)({ const Value t116012 = P15_56998; ({ const Value t116013[] = {e_57000, (truthy(back6_56999) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t116012, NM(116), SITE(75458), t116013, uint32_t(2)); }); });
(void)({ const Value t116014 = P15_56998; ({ const Value t116015[] = {e_57000, Value(183.0), Value(245.0), (truthy(back6_56999) ? listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.4)})}))}; invoke(t116014, NM(127), SITE(75459), t116015, uint32_t(4)); }); });
for (Walk t116016(listed({Value(0.7), Value(0.4)})); t116016.next();) { Value q2_57002 = t116016.now();
(void)({ const Value t116017 = P15_56998; ({ const Value t116018[] = {({ const Value t116019[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_57002))), Value((31.0 * num(q2_57002)))}; call(G.ov3_446, undefined, t116019, uint32_t(4)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t116017, NM(117), SITE(75460), t116018, uint32_t(4)); }); });
}
{ double i_57003 = 0.0;
for (; (i_57003 < 6.0); (i_57003 = (i_57003 + 1.0))) {
(void)({ const Value t116021 = P15_56998; ({ const Value t116022[] = {glue({TX(7233), ({ const Value t116023[] = {Value(((-50.0) + (33.0 * std::cos((i_57003 * 1.047)))))}; call(G.N2_442, undefined, t116023, uint32_t(1)); }), TX(1), ({ const Value t116024[] = {Value((214.0 + (31.0 * std::sin((i_57003 * 1.047)))))}; call(G.N2_442, undefined, t116024, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.4)}; invoke(t116021, NM(117), SITE(75461), t116022, uint32_t(4)); }); });
} }
(void)({ const Value t116025 = P15_56998; ({ const Value t116026[] = {e_57000, Value(0.8), TX(70), Value(0.7)}; invoke(t116025, NM(117), SITE(75462), t116026, uint32_t(4)); }); });
return undefined;
}
// lid 16058
Value w8431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57047 = c[0]; 
(void)({ const Value t116282 = P15_57047; ({ const Value t116283[] = {({ const Value t116284[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116284, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116282, NM(116), SITE(75534), t116283, uint32_t(3)); }); });
return undefined;
}
// function 16265
Value w8459(const Call& c) { (void)c;     const Value t116468 = listOf(c[0]); Value x_57091 = element(t116468, 0.0); Value y_57092 = element(t116468, 1.0); 
return glue({x_57091, TX(1), y_57092});
}
// function 19238
Value w8539(const Call& c) { (void)c;   const Value i_57673 = c.fn->held_()[0];  Value t_57674 = c[0]; 
Value m3_57675 = ({ const Value t120952 = t_57674; ({ const Value t120953[] = {regex(TX(8152), "")}; invoke(t120952, NM(309), SITE(77166), t120953, uint32_t(1)); }); });
if (!truthy(m3_57675)) {
throw Thrown{({ const Value t120954[] = {add(add(add(TX(8153), i_57673), TX(2953)), t_57674)}; call(global(NM(1611), SITE(77167)), undefined, t120954, uint32_t(1)); })};
}
const Value t120962 = listOf(({ const Value t120960 = ({ const Value t120958 = ({ const Value t120956 = ({ const Value t120955 = element(m3_57675, 2.0); invoke(t120955, NM(328), SITE(77168), nullptr, uint32_t(0)); }); ({ const Value t120957[] = {regex(TX(244), "")}; invoke(t120956, NM(20), SITE(77169), t120957, uint32_t(1)); }); }); ({ const Value t120959[] = {global(NM(332), SITE(77170))}; invoke(t120958, NM(70), SITE(77171), t120959, uint32_t(1)); }); }); ({ const Value t120961[] = {global(NM(305), SITE(77172))}; invoke(t120960, NM(16), SITE(77173), t120961, uint32_t(1)); }); })); Value t120963 = element(t120962, 0.0); if (t120963.undef()) t120963 = Value(0.0); Value k_57676 = t120963; Value t120964 = element(t120962, 1.0); if (t120964.undef()) t120964 = Value(10.0); Value reach9_57677 = t120964; Value t120965 = element(t120962, 2.0); if (t120965.undef()) t120965 = Value(1.0); Value soft9_57678 = t120965; Value t120966 = element(t120962, 3.0); if (t120966.undef()) t120966 = Value(0.15); Value a2_57679 = t120966; Value t120967 = element(t120962, 4.0); if (t120967.undef()) t120967 = Value(0.15); Value b_57680 = t120967;
return made(SHAPE(1438), {element(m3_57675, 1.0), k_57676, reach9_57677, (truthy(({ const Value t120968 = regex(TX(196), ""); ({ const Value t120969[] = {element(m3_57675, 1.0)}; invoke(t120968, NM(72), SITE(77174), t120969, uint32_t(1)); }); })) ? reach9_57677 : soft9_57678), a2_57679, b_57680, element(m3_57675, 3.0)});
}
// lamp 19599
Value w8547(const Call& c) { Globals& G = *now_; (void)c;     Value f3_57709 = c[0]; Value dim15_57710 = c[1]; 
double up6_57711 = ({ double t121015 = std::sin(({ Value t121014 = ({ const Value t121013[] = {add(f3_57709, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t121013, uint32_t(3)); }); (num(t121014) * G.RAD_609); })); (t121015 / std::sin((48.0 * G.RAD_609))); }); Value seen4_57712 = ({ const Value t121016[] = {Value((2.0 * num(f3_57709)))}; call(G.round4_615, undefined, t121016, uint32_t(1)); }); double coat3_57713 = ({ double t121019 = (0.05 + (0.15 * num(({ const Value t121017[] = {Value(5.0), Value(14.0), f3_57709}; call(G.soft2_611, undefined, t121017, uint32_t(3)); })))); (t121019 + (0.3 * Jpow(std::sin(({ double t121018 = Jmax(0.0, (num(f3_57709) - 3.0)); (t121018 * G.RAD_609); })), 2.0))); });
return listed({({ const Value t121020[] = {Value(({ double t121022 = (coat3_57713 * num(seen4_57712)); (t121022 + (0.08 * num(({ const Value t121021[] = {Value(20.0), Value(70.0), f3_57709}; call(G.soft2_611, undefined, t121021, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_610, undefined, t121020, uint32_t(3)); }), ({ const Value t121023[] = {Value(({ double t121027 = ((up6_57711 < 1.0) ? (((1.0 - up6_57711) * 0.82) * num(dim15_57710)) : 0.0); (t121027 + ({ double t121026 = (0.1 * (1.0 - num(({ const Value t121024[] = {Value(0.03), Value(0.3), seen4_57712}; call(G.soft2_611, undefined, t121024, uint32_t(3)); })))); (t121026 * num(({ const Value t121025[] = {Value((-24.0)), Value((-4.0)), f3_57709}; call(G.soft2_611, undefined, t121025, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_610, undefined, t121023, uint32_t(3)); })});
}
// function 20218
Value w8625(const Call& c) { (void)c;     Value q2_57924 = c[0]; 
return ({ const Value t121451 = ({ const Value t121449 = q2_57924; ({ const Value t121450[] = {TX(1)}; invoke(t121449, NM(20), SITE(77451), t121450, uint32_t(1)); }); }); ({ const Value t121452[] = {global(NM(305), SITE(77452))}; invoke(t121451, NM(16), SITE(77453), t121452, uint32_t(1)); }); });
}
// h4 25446
double f8713(double j_58196, double k3_58194, double k2_58193, Value p_58177, Value k_58192, Value A3_58184, Value q2_58178, Value B14_58185) { 
return ({ double t121982 = ({ double t121981 = ({ double t121980 = ((((2.0 * k3_58194) - (3.0 * k2_58193)) + 1.0) * num(element(p_58177, j_58196))); (t121980 + ({ Value t121979 = add(Value((k3_58194 - (2.0 * k2_58193))), k_58192); (num(t121979) * num(element(A3_58184, j_58196))); })); }); (t121981 + (((3.0 * k2_58193) - (2.0 * k3_58194)) * num(element(q2_58178, j_58196)))); }); (t121982 + ((k3_58194 - k2_58193) * num(element(B14_58185, j_58196)))); });
}
// rear 28311
Value w8857(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58857 = c[0]; 
Value D11_58858 = ({ const Value t126679[] = {G.B9_813}; call(G.sym_803, undefined, t126679, uint32_t(1)); });
(void)({ const Value t126680 = P15_58857; ({ const Value t126681[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t126680, NM(150), SITE(79320), t126681, uint32_t(3)); }); });
(void)({ const Value t126682[] = {P15_58857, Value(124.0), Value(13.0), Value(27.0)}; call(G.under2_809, undefined, t126682, uint32_t(4)); });
(void)({ const Value t126683 = P15_58857; ({ const Value t126684[] = {D11_58858}; invoke(t126683, NM(116), SITE(79321), t126684, uint32_t(1)); }); });
(void)({ const Value t126685[] = {P15_58857, D11_58858, Value(84.7), Value(21.0), Value(142.5)}; call(G.round6_807, undefined, t126685, uint32_t(5)); });
(void)({ const Value t126686[] = {P15_58857, D11_58858, Value(57.0), Value(61.0), Value(65.5), TX(113), Value(0.6)}; call(G.band3_808, undefined, t126686, uint32_t(7)); });
(void)({ const Value t126687[] = {P15_58857, D11_58858, Value(41.0), Value(47.0), Value(57.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t126687, uint32_t(7)); });
(void)({ const Value t126688[] = {P15_58857, D11_58858, Value(35.5), Value(40.0), Value(40.8), TX(113), Value(0.4)}; call(G.band3_808, undefined, t126688, uint32_t(7)); });
(void)({ const Value t126689[] = {P15_58857, TX(8986), TX(8987), Value(97.0), Value(127.0)}; call(G.pane3_810, undefined, t126689, uint32_t(5)); });
(void)({ const Value t126690 = P15_58857; ({ const Value t126691[] = {TX(8988), TX(70), Value(0.55)}; invoke(t126690, NM(116), SITE(79322), t126691, uint32_t(3)); }); });
Value S44_58859 = TX(8989);
(void)({ const Value t126692 = P15_58857; ({ const Value t126693[] = {S44_58859}; invoke(t126692, NM(116), SITE(79323), t126693, uint32_t(1)); }); });
(void)({ const Value t126694 = P15_58857; ({ const Value t126695[] = {S44_58859, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.75), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t126694, NM(127), SITE(79324), t126695, uint32_t(4)); }); });
(void)({ const Value t126696 = P15_58857; ({ const Value t126697[] = {TX(8990), Value(0.5), TX(123), Value(0.75)}; invoke(t126696, NM(117), SITE(79325), t126697, uint32_t(4)); }); });
(void)({ const Value t126698 = P15_58857; ({ const Value t126699[] = {TX(8991), Value(0.35), TX(123), Value(0.35)}; invoke(t126698, NM(117), SITE(79326), t126699, uint32_t(4)); }); });
(void)({ const Value t126700 = P15_58857; ({ const Value t126701[] = {({ const Value t126702[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box5_806, undefined, t126702, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t126700, NM(116), SITE(79327), t126701, uint32_t(3)); }); });
(void)({ const Value t126703 = P15_58857; ({ const Value t126704[] = {TX(287), ({ const Value t126705[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box5_806, undefined, t126705, uint32_t(5)); })}; invoke(t126703, NM(133), SITE(79328), t126704, uint32_t(2)); }); });
(void)({ const Value t126706 = P15_58857; ({ const Value t126707[] = {TX(8992), Value(0.9), TX(70), Value(1.0)}; invoke(t126706, NM(117), SITE(79329), t126707, uint32_t(4)); }); });
(void)({ const Value t126708 = P15_58857; ({ const Value t126709[] = {TX(8993), Value(0.7), TX(70), Value(0.9)}; invoke(t126708, NM(117), SITE(79330), t126709, uint32_t(4)); }); });
(void)({ const Value t126710 = P15_58857; ({ const Value t126711[] = {({ const Value t126712[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_805, undefined, t126712, uint32_t(3)); }), TX(70)}; invoke(t126710, NM(116), SITE(79331), t126711, uint32_t(2)); }); });
(void)({ const Value t126713 = P15_58857; ({ const Value t126714[] = {TX(8994), Value(0.55), TX(123), Value(0.85)}; invoke(t126713, NM(128), SITE(79332), t126714, uint32_t(4)); }); });
(void)({ const Value t126715 = P15_58857; ({ const Value t126716[] = {TX(8995), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t126715, NM(135), SITE(79333), t126716, uint32_t(4)); }); });
Value H7_58860 = ({ const Value t126717[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box5_806, undefined, t126717, uint32_t(5)); });
(void)({ const Value t126718 = P15_58857; ({ const Value t126719[] = {H7_58860}; invoke(t126718, NM(116), SITE(79334), t126719, uint32_t(1)); }); });
(void)({ const Value t126720 = P15_58857; ({ const Value t126721[] = {H7_58860, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126720, NM(127), SITE(79335), t126721, uint32_t(4)); }); });
(void)({ const Value t126722 = P15_58857; ({ const Value t126723[] = {TX(8996), Value(0.5), TX(123), Value(0.7)}; invoke(t126722, NM(117), SITE(79336), t126723, uint32_t(4)); }); });
(void)({ const Value t126724 = P15_58857; ({ const Value t126725[] = {H7_58860, Value(0.35), TX(123), Value(0.4)}; invoke(t126724, NM(117), SITE(79337), t126725, uint32_t(4)); }); });
(void)({ const Value t126726 = P15_58857; ({ const Value t126727[] = {({ const Value t126728[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_805, undefined, t126728, uint32_t(3)); }), TX(123)}; invoke(t126726, NM(116), SITE(79338), t126727, uint32_t(2)); }); });
(void)({ const Value t126729 = P15_58857; ({ const Value t126730[] = {({ const Value t126731[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box5_806, undefined, t126731, uint32_t(5)); }), TX(70)}; invoke(t126729, NM(116), SITE(79339), t126730, uint32_t(2)); }); });
(void)({ const Value t126732 = P15_58857; ({ const Value t126733[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t126732, NM(136), SITE(79340), t126733, uint32_t(4)); }); });
Value L5_58861 = TX(8997);
(void)({ const Value t126734 = P15_58857; ({ const Value t126735[] = {L5_58861, TX(70)}; invoke(t126734, NM(129), SITE(79341), t126735, uint32_t(2)); }); });
(void)({ const Value t126736 = P15_58857; ({ const Value t126737[] = {TX(60), L5_58861, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t126736, NM(133), SITE(79342), t126737, uint32_t(3)); }); });
(void)({ const Value t126738 = P15_58857; ({ const Value t126739[] = {L5_58861, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.62), TX(70), Value(0.22)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t126738, NM(135), SITE(79343), t126739, uint32_t(4)); }); });
(void)({ const Value t126740 = P15_58857; ({ const Value t126741[] = {TX(143), TX(8998), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t126740, NM(133), SITE(79344), t126741, uint32_t(3)); }); });
(void)({ const Value t126742 = P15_58857; ({ const Value t126743[] = {({ const Value t126744[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_805, undefined, t126744, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t126742, NM(129), SITE(79345), t126743, uint32_t(2)); }); });
(void)({ const Value t126745 = P15_58857; ({ const Value t126746[] = {TX(144), ({ const Value t126747[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_805, undefined, t126747, uint32_t(3)); })}; invoke(t126745, NM(133), SITE(79346), t126746, uint32_t(2)); }); });
for (Walk t126748(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t126748.next();) { Value y_58862 = t126748.now();
(void)({ const Value t126749 = P15_58857; ({ const Value t126750[] = {glue({TX(8999), y_58862, TX(9000), y_58862}), Value(0.35), TX(129), Value(0.6)}; invoke(t126749, NM(128), SITE(79347), t126750, uint32_t(4)); }); });
}
(void)({ const Value t126751 = P15_58857; ({ const Value t126752[] = {TX(9001), Value(0.3), TX(70), Value(0.5)}; invoke(t126751, NM(128), SITE(79348), t126752, uint32_t(4)); }); });
(void)({ const Value t126753 = P15_58857; ({ const Value t126754[] = {L5_58861, Value(0.5), TX(123), Value(0.8)}; invoke(t126753, NM(128), SITE(79349), t126754, uint32_t(4)); }); });
(void)({ const Value t126755 = P15_58857; ({ const Value t126756[] = {TX(9002), Value(0.5), TX(123), Value(0.8)}; invoke(t126755, NM(128), SITE(79350), t126756, uint32_t(4)); }); });
(void)({ const Value t126757 = P15_58857; ({ const Value t126758[] = {TX(9003), Value(0.5), TX(123), Value(0.7)}; invoke(t126757, NM(117), SITE(79351), t126758, uint32_t(4)); }); });
(void)({ const Value t126759 = P15_58857; ({ const Value t126760[] = {TX(9004), Value(0.45), TX(123), Value(0.4)}; invoke(t126759, NM(117), SITE(79352), t126760, uint32_t(4)); }); });
(void)({ const Value t126761 = P15_58857; ({ const Value t126762[] = {TX(9005), TX(70)}; invoke(t126761, NM(116), SITE(79353), t126762, uint32_t(2)); }); });
(void)({ const Value t126763 = P15_58857; ({ const Value t126764[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t126763, NM(153), SITE(79354), t126764, uint32_t(5)); }); });
(void)({ const Value t126765 = P15_58857; ({ const Value t126766[] = {TX(9006), Value(0.5), TX(123), Value(0.6)}; invoke(t126765, NM(128), SITE(79355), t126766, uint32_t(4)); }); });
return undefined;
}
// function 35756
Value w9250(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_61188 = c.fn->held_()[0];  Value p_61191 = c[0]; Value i_61192 = c[1]; 
return listed({Value(({ Value t139873 = element(p_61191, 0.0); (num(t139873) * num(get(self, NM(103), SITE(84179)))); })), element(p_61191, 1.0), Value((equal(i_61192, Value(0.0)) || equal(i_61192, Value((num(lengthOf(b_61188, SITE(84180))) - 1.0)))))});
}
// crank3 36621
Value w9311(const Call& c) { (void)c;     Value D11_61422 = c[0]; Value b_61423 = c[1]; Value h4_61424 = c[2]; Value x_61425 = c[3]; Value y_61426 = c[4]; Value t140994 = c[5]; if (t140994.undef()) t140994 = TX(152); Value col_61427 = t140994; Value t140995 = c[6]; if (t140995.undef()) t140995 = TX(70); Value tip2_61428 = t140995; 
(void)({ const Value t140996 = D11_61422; ({ const Value t140997[] = {({ const Value t140998 = D11_61422; ({ const Value t140999[] = {b_61423, h4_61424, Value(2.4)}; invoke(t140998, NM(15), SITE(84748), t140999, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140996, NM(116), SITE(84749), t140997, uint32_t(4)); }); });
(void)({ const Value t141000 = D11_61422; ({ const Value t141001[] = {({ const Value t141002 = D11_61422; ({ const Value t141003[] = {b_61423, h4_61424, Value(2.4)}; invoke(t141002, NM(15), SITE(84750), t141003, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141000, NM(48), SITE(84751), t141001, uint32_t(5)); }); });
(void)({ const Value t141004 = D11_61422; ({ const Value t141005[] = {listed({listed({b_61423, h4_61424}), listed({add(b_61423, x_61425), add(h4_61424, y_61426)})}), Value(1.8), col_61427, Value(1.0), Value(3.0)}; invoke(t141004, NM(117), SITE(84752), t141005, uint32_t(5)); }); });
(void)({ const Value t141006 = D11_61422; ({ const Value t141007[] = {listed({listed({Value((num(b_61423) - 0.3)), h4_61424}), listed({Value((num(add(b_61423, x_61425)) - 0.3)), add(h4_61424, y_61426)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141006, NM(117), SITE(84753), t141007, uint32_t(5)); }); });
(void)({ const Value t141008 = D11_61422; ({ const Value t141009[] = {({ const Value t141010 = D11_61422; ({ const Value t141011[] = {add(b_61423, x_61425), add(h4_61424, y_61426), Value(2.0)}; invoke(t141010, NM(15), SITE(84754), t141011, uint32_t(3)); }); }), tip2_61428, Value(1.0), Value(6.0)}; invoke(t141008, NM(116), SITE(84755), t141009, uint32_t(4)); }); });
(void)({ const Value t141012 = D11_61422; ({ const Value t141013[] = {({ const Value t141014 = D11_61422; ({ const Value t141015[] = {add(b_61423, x_61425), add(h4_61424, y_61426), Value(2.0)}; invoke(t141014, NM(15), SITE(84756), t141015, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141012, NM(48), SITE(84757), t141013, uint32_t(5)); }); });
return undefined;
}
// mirrored 37856
Value w9402(const Call& c) { (void)c;     Value t_61731 = c[0]; Value X_61732 = c[1]; Value W9_61733 = c[2]; 
return Value(((num(({ Value t142125 = get(t_61731, NM(60), SITE(85346)); add(t142125, get(t_61731, NM(129), SITE(85347))); })) - num(X_61732)) - num(W9_61733)));
}
// solid 38198
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61760 = c[0]; 
Value r4_61761 = undefined; Value g_61762 = undefined;
if (equal(lengthOf(s2_61760, SITE(85384)), Value(7.0))) {
{
(void)(r4_61761 = ({ const Value t142165[] = {({ const Value t142166 = s2_61760; ({ const Value t142167[] = {Value(1.0), Value(3.0)}; invoke(t142166, NM(74), SITE(85386), t142167, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85385)), undefined, t142165, uint32_t(2)); }));
(void)(g_61762 = ({ const Value t142168[] = {({ const Value t142169 = s2_61760; ({ const Value t142170[] = {Value(3.0), Value(5.0)}; invoke(t142169, NM(74), SITE(85388), t142170, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85387)), undefined, t142168, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_61760, 0.0), TX(246)) || (num(({ const Value t142171 = s2_61760; ({ const Value t142172[] = {add(({ const Value t142173 = s2_61760; ({ const Value t142174[] = {TX(1)}; invoke(t142173, NM(230), SITE(85389), t142174, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142171, NM(74), SITE(85390), t142172, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_61763 = ({ const Value t142177 = ({ const Value t142175 = s2_61760; ({ const Value t142176[] = {Value(5.0)}; invoke(t142175, NM(74), SITE(85391), t142176, uint32_t(1)); }); }); ({ const Value t142178[] = {TX(1)}; invoke(t142177, NM(20), SITE(85392), t142178, uint32_t(1)); }); });
(void)(r4_61761 = Value(num(element(q2_61763, 0.0))));
(void)(g_61762 = Value(num(element(q2_61763, 1.0))));
}
}
return Value(({ double t142180 = ({ Value t142179 = r4_61761; Jmax(num(t142179), num(g_61762)); }); less(Value(t142180), get(G.S9_1060, NM(524), SITE(85393)), 2); }));
}
// function 38646
Value w9469(const Call& c) { (void)c;     Value p2_61966 = c[0]; Value q2_61967 = c[1]; 
return Value(({ Value t142532 = get(p2_61966, NM(550), SITE(85631)); (num(t142532) - num(get(q2_61967, NM(550), SITE(85632)))); }));
}
// function 38672
Value w9478(const Call& c) { (void)c;     Value v_62016 = c[0]; 
return Value((num(v_62016) * 0.97));
}
// pt 38674
Value f9480(Value X_62027, Value zb_61980, Value edge7_61994, Value d_62019, Value c2_61987, Box* on14_62021, Value PX_61992, Value PY_61993, Value high4_61995, Value up6_62020) { 
double z_62028 = Jmax(num(zb_61980), ({ Value t142662 = ({ const Value t142660[] = {X_62027}; call(edge7_61994, undefined, t142660, uint32_t(1)); }); (num(t142662) - num((equal(Value(kindOf(d_62019)), TX(1960)) ? d_62019 : ({ const Value t142661[] = {X_62027}; call(d_62019, undefined, t142661, uint32_t(1)); })))); }));
(void)({ const Value t142663 = c2_61987; const Value t142664 = element(t142663, (truthy(on14_62021->v) ? TX(257) : TX(258))); ({ const Value t142665[] = {({ const Value t142666[] = {X_62027, Value(z_62028)}; call(PX_61992, undefined, t142666, uint32_t(2)); }), ({ const Value t142667[] = {add(({ const Value t142668[] = {X_62027}; call(high4_61995, undefined, t142668, uint32_t(1)); }), up6_62020), Value(z_62028)}; call(PY_61993, undefined, t142667, uint32_t(2)); })}; call(t142664, t142663, t142665, uint32_t(2)); }); });
(void)(on14_62021->v = Value(true));
return undefined;
}
// function 38872
Value w9506(const Call& c) { (void)c;   const Value edge7_62152 = c.fn->held_()[0]; const Value o_62134 = c.fn->held_()[1]; const bool hedge_62157 = truthy(c.fn->held_()[2]); const Value seed2_62154 = c.fn->held_()[3]; const double st6_62163 = num(c.fn->held_()[4]); const Value q2_62139 = c.fn->held_()[5]; const Value c2_62141 = c.fn->held_()[6]; const Value PX_62146 = c.fn->held_()[7]; const Value PY_62147 = c.fn->held_()[8]; const Value high4_62153 = c.fn->held_()[9];  Value X_62189 = c[0]; Value n3_62190 = c[1]; 
return ({ double t142882 = f9497(X_62189, edge7_62152, o_62134); f9500(X_62189, t142882, f9499(X_62189, 1.0, o_62134, hedge_62157, seed2_62154, st6_62163, q2_62139), n3_62190, c2_62141, PX_62146, PY_62147, high4_62153); });
}
// burg 40562
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62573 = c[0]; Value i_62574 = c[1]; Value T6_62575 = c[2]; 
const Value t143495 = T6_62575; needObject(t143495); Value r4_62576 = get(t143495, NM(61), SITE(86416)); double m3_62577 = (Jmax(num(get(T6_62575, NM(302), SITE(86417))), 0.4) * 1.45); double flip4_62578 = (less(({ const Value t143496[] = {Value(1.0)}; call(r4_62576, undefined, t143496, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_62579 = ({ const Value t143497[] = {K2_62573, get(T6_62575, NM(477), SITE(86418)), add(get(T6_62575, NM(8), SITE(86419)), Value(3.0)), Value(m3_62577), get(T6_62575, NM(49), SITE(86420)), Value(flip4_62578)}; call(G.pen_1193, undefined, t143497, uint32_t(6)); }); Value stone3_62580 = listed({({ const Value t143498 = T6_62575; ({ const Value t143499[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t143498, NM(559), SITE(86421), t143499, uint32_t(1)); }); }), ({ const Value t143500 = K2_62573; ({ const Value t143501[] = {G.WARM5_1190, Value((0.32 * num(({ const Value t143502 = get(K2_62573, NM(207), SITE(86422)); ({ const Value t143503[] = {({ const Value t143504[] = {Value(8.0)}; call(r4_62576, undefined, t143504, uint32_t(1)); })}; invoke(t143502, NM(577), SITE(86423), t143503, uint32_t(1)); }); }))))}; invoke(t143500, NM(555), SITE(86424), t143501, uint32_t(2)); }); })}); Value slate_62581 = (less(get(K2_62573, NM(613), SITE(86427)), Value(0.4), 1) ? ({ const Value t143505 = T6_62575; ({ const Value t143506[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143505, NM(559), SITE(86425), t143506, uint32_t(1)); }); }) : ({ const Value t143507 = T6_62575; ({ const Value t143508[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t143507, NM(559), SITE(86426), t143508, uint32_t(1)); }); }));
(void)({ const double t143509 = 0.8; set(get(K2_62573, NM(186), SITE(86428)), NM(290), Value(t143509), SITE(86429)); t143509; });
(void)({ const Value t143510 = P15_62579; ({ const Value t143511[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T6_62575, NM(1405), SITE(86430))}; invoke(t143510, NM(562), SITE(86431), t143511, uint32_t(2)); }); });
(void)({ const Value t143512 = P15_62579; ({ const Value t143513[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_62580}; invoke(t143512, NM(562), SITE(86432), t143513, uint32_t(2)); }); });
(void)({ const Value t143514 = P15_62579; ({ const Value t143515[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_62580}; invoke(t143514, NM(476), SITE(86433), t143515, uint32_t(5)); }); });
(void)({ const Value t143516 = P15_62579; ({ const Value t143517[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_62581}; invoke(t143516, NM(562), SITE(86434), t143517, uint32_t(2)); }); });
(void)({ const Value t143518 = P15_62579; ({ const Value t143519[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_62580}; invoke(t143518, NM(476), SITE(86435), t143519, uint32_t(5)); }); });
(void)({ const Value t143520 = P15_62579; ({ const Value t143521[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_62581}; invoke(t143520, NM(562), SITE(86436), t143521, uint32_t(2)); }); });
(void)({ const Value t143522 = P15_62579; ({ const Value t143523[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_62580}; invoke(t143522, NM(476), SITE(86437), t143523, uint32_t(5)); }); });
for (Walk t143524(listed({Value((-9.3)), Value(0.6)})); t143524.next();) { Value a2_62582 = t143524.now();
{
(void)({ const Value t143525 = P15_62579; ({ const Value t143526[] = {a2_62582, Value(29.0), Value(3.2), Value(6.5), stone3_62580}; invoke(t143525, NM(476), SITE(86438), t143526, uint32_t(5)); }); });
(void)({ const Value t143527 = P15_62579; ({ const Value t143528[] = {listed({listed({Value((num(a2_62582) - 0.4)), Value(35.5)}), listed({add(a2_62582, Value(1.6)), Value(42.5)}), listed({add(a2_62582, Value(3.6)), Value(35.5)})}), slate_62581}; invoke(t143527, NM(562), SITE(86439), t143528, uint32_t(2)); }); });
}
}
(void)({ const Value t143529 = P15_62579; ({ const Value t143530[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_62581}; invoke(t143529, NM(562), SITE(86440), t143530, uint32_t(2)); }); });
(void)({ const Value t143531 = P15_62579; ({ const Value t143532[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_62580}; invoke(t143531, NM(476), SITE(86441), t143532, uint32_t(5)); }); });
(void)({ const Value t143533 = P15_62579; ({ const Value t143534[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_62581}; invoke(t143533, NM(562), SITE(86442), t143534, uint32_t(2)); }); });
(void)({ Value t143547 = get(K2_62573, NM(186), SITE(86452)); ({ const Value t143546 = ({ const Value t143535 = K2_62573; ({ const Value t143536[] = {({ const Value t143537 = K2_62573; ({ const Value t143538[] = {({ const Value t143539 = K2_62573; ({ const Value t143540[] = {({ const Value t143541 = get(K2_62573, NM(207), SITE(86443)); ({ const Value t143542[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t143541, NM(193), SITE(86444), t143542, uint32_t(1)); }); }), get(get(K2_62573, NM(207), SITE(86445)), NM(104), SITE(86446)), Value(0.4)}; invoke(t143539, NM(556), SITE(86447), t143540, uint32_t(3)); }); }), G.WARM5_1190, Value((0.8 * num(({ const Value t143543 = get(K2_62573, NM(207), SITE(86448)); ({ const Value t143544[] = {({ const Value t143545[] = {Value(9.0)}; call(r4_62576, undefined, t143545, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t143543, NM(220), SITE(86449), t143544, uint32_t(4)); }); }))))}; invoke(t143537, NM(556), SITE(86450), t143538, uint32_t(3)); }); })}; invoke(t143535, NM(555), SITE(86451), t143536, uint32_t(1)); }); }); set(t143547, NM(27), t143546, SITE(86453)); t143546; }); });
for (Walk t143548(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t143548.next();) { const Value t143549 = listOf(t143548.now()); Value a2_62583 = element(t143549, 0.0); Value b_62584 = element(t143549, 1.0);
(void)({ const Value t143550 = get(K2_62573, NM(186), SITE(86454)); ({ const Value t143551[] = {({ const Value t143552 = P15_62579; ({ const Value t143553[] = {a2_62583}; invoke(t143552, NM(477), SITE(86455), t143553, uint32_t(1)); }); }), ({ const Value t143554 = P15_62579; ({ const Value t143555[] = {b_62584}; invoke(t143554, NM(560), SITE(86456), t143555, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_62577))), Value(Jmax(1.1, (1.5 * m3_62577)))}; invoke(t143550, NM(46), SITE(86457), t143551, uint32_t(4)); }); });
}
return undefined;
}
// heartOf 41349
Value w9663(const Call& c) { Globals& G = *now_; (void)c;     Value world_63020 = c[0]; Value lookAt3_63021 = c[1]; Value X_63022 = c[2]; 
double j_63023 = std::floor((num(X_63022) / G.J_1236)); Value id_63024 = add(add(get(world_63020, NM(492), SITE(87171)), TX(115)), Value(j_63023));
Value m3_63025 = ({ const Value t144734 = G.hearts_1235; ({ const Value t144735[] = {id_63024}; invoke(t144734, NM(75), SITE(87172), t144735, uint32_t(1)); }); });
if (!truthy(m3_63025)) {
{
(void)(m3_63025 = construct(global(NM(679), SITE(87173)), nullptr, uint32_t(0)));
Value used_63026 = Value(array());
{ Value x_63027 = Value(((j_63023 * G.J_1236) + 1.0)); double n3_63028 = 0.0;
for (; (({ Value t144737 = x_63027; less(t144737, Value(((j_63023 + 1.0) * G.J_1236)), 0); }) && (n3_63028 < 60.0)); (n3_63028 = (n3_63028 + 1.0))) {
{
Value c2_63029 = ({ const Value t144738 = world_63020; ({ const Value t144739[] = {x_63027}; invoke(t144738, NM(480), SITE(87174), t144739, uint32_t(1)); }); }); double mid6_63030 = (num(({ Value t144740 = get(c2_63029, NM(486), SITE(87175)); add(t144740, get(c2_63029, NM(101), SITE(87176))); })) / 2.0); Value look7_63031 = ({ const Value t144741[] = {Value(mid6_63030)}; call(lookAt3_63021, undefined, t144741, uint32_t(1)); });
if (truthy(({ const Value t144742 = look7_63031; !truthy(t144742) ? t144742 : element(G.HEARTS_1234, look7_63031); }))) {
{
Value l_63032 = element(G.HEARTS_1234, look7_63031); double at19_63033 = double(i32(({ Value t144744 = ({ const Value t144743[] = {get(world_63020, NM(492), SITE(87177)), Value(1830.0), Value(j_63023), Value(n3_63028)}; call(G.hash_268, undefined, t144743, uint32_t(4)); }); (num(t144744) * num(lengthOf(l_63032, SITE(87178)))); })) | i32(0.0)); Value turn8_63034 = ({ const Value t144745 = l_63032; ({ const Value t144746[] = {Value(function(w9664, "", 2, {l_63032, Value(at19_63033)}, 2))}; invoke(t144745, NM(16), SITE(87179), t144746, uint32_t(1)); }); }); Value k_63036 = ({ const Value t144747 = turn8_63034; ({ const Value t144748[] = {Value(function(w9666, "", 2, {used_63026}, 2))}; invoke(t144747, NM(132), SITE(87180), t144748, uint32_t(1)); }); });
(void)({ const Value t144749 = used_63026; ({ const Value t144750[] = {k_63036}; invoke(t144749, NM(2), SITE(87181), t144750, uint32_t(1)); }); });
(void)({ const Value t144751 = m3_63025; ({ const Value t144752[] = {get(c2_63029, NM(486), SITE(87182)), k_63036}; invoke(t144751, NM(76), SITE(87183), t144752, uint32_t(2)); }); });
}
}
(void)(x_63027 = add(get(c2_63029, NM(101), SITE(87184)), Value(1.0)));
}
} }
if (less(get(G.hearts_1235, NM(111), SITE(87185)), Value(20.0), 1)) {
(void)({ const Value t144753 = G.hearts_1235; invoke(t144753, NM(530), SITE(87186), nullptr, uint32_t(0)); });
}
(void)({ const Value t144754 = G.hearts_1235; ({ const Value t144755[] = {id_63024, m3_63025}; invoke(t144754, NM(76), SITE(87187), t144755, uint32_t(2)); }); });
}
}
return ({ const Value t144760 = ({ const Value t144756 = m3_63025; ({ const Value t144757[] = {get(({ const Value t144758 = world_63020; ({ const Value t144759[] = {X_63022}; invoke(t144758, NM(480), SITE(87188), t144759, uint32_t(1)); }); }), NM(486), SITE(87189))}; invoke(t144756, NM(75), SITE(87190), t144757, uint32_t(1)); }); }); truthy(t144760) ? t144760 : TX(5119); });
}
// bavfarm 45123
Value w9987(const Call& c) { (void)c;     Value K2_64902 = c[0]; Value i_64903 = c[1]; Value T6_64904 = c[2]; 
Value P15_64905 = f477(K2_64902, T6_64904, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150087 = T6_64904; ({ const Value t150088[] = {Value(1.0)}; invoke(t150087, NM(61), SITE(90830), t150088, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_64906 = ({ Value t150091 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t150091, double(i32((num(({ const Value t150089 = T6_64904; ({ const Value t150090[] = {Value(2.0)}; invoke(t150089, NM(61), SITE(90831), t150090, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_64907 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t150092 = P15_64905; ({ const Value t150093[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_64907, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t150092, NM(282), SITE(90832), t150093, uint32_t(9)); }); });
(void)({ const Value t150094 = P15_64905; ({ const Value t150095[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood5_64906}; invoke(t150094, NM(476), SITE(90833), t150095, uint32_t(5)); }); });
(void)({ const Value t150096 = P15_64905; ({ const Value t150097[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t150096, NM(476), SITE(90834), t150097, uint32_t(5)); }); });
(void)({ const Value t150098 = P15_64905; ({ const Value t150099[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_64907}; invoke(t150098, NM(562), SITE(90835), t150099, uint32_t(2)); }); });
(void)({ const Value t150100 = P15_64905; ({ const Value t150101[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood5_64906}; invoke(t150100, NM(562), SITE(90836), t150101, uint32_t(2)); }); });
(void)({ const Value t150102 = P15_64905; ({ const Value t150103[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_64903, NM(492), SITE(90837)), made(SHAPE(81), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t150102, NM(569), SITE(90838), t150103, uint32_t(10)); }); });
(void)({ const Value t150104 = P15_64905; ({ const Value t150105[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood5_64906}; invoke(t150104, NM(476), SITE(90839), t150105, uint32_t(5)); }); });
if ((less(get(get(K2_64902, NM(207), SITE(90840)), NM(576), SITE(90841)), Value(0.1), 1) && less(get(K2_64902, NM(613), SITE(90842)), Value(0.3), 0))) {
(void)({ const Value t150106 = P15_64905; ({ const Value t150107[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t150110 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t150110, double(i32((num(({ const Value t150108 = T6_64904; ({ const Value t150109[] = {Value(4.0)}; invoke(t150108, NM(61), SITE(90843), t150109, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t150106, NM(476), SITE(90844), t150107, uint32_t(6)); }); });
}
(void)({ const Value t150111 = P15_64905; ({ const Value t150112[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t150113 = P15_64905; ({ const Value t150114[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t150113, NM(565), SITE(90845), t150114, uint32_t(1)); }); })}; invoke(t150111, NM(562), SITE(90846), t150112, uint32_t(2)); }); });
(void)({ const Value t150115 = P15_64905; ({ const Value t150116[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t150115, NM(476), SITE(90847), t150116, uint32_t(5)); }); });
(void)({ const Value t150117 = P15_64905; ({ const Value t150118[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t150117, NM(562), SITE(90848), t150118, uint32_t(2)); }); });
(void)({ const Value t150119 = P15_64905; ({ const Value t150120[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64903, NM(492), SITE(90849))), 6.0))}; invoke(t150119, NM(574), SITE(90850), t150120, uint32_t(5)); }); });
if (less(({ const Value t150121 = T6_64904; ({ const Value t150122[] = {Value(5.0)}; invoke(t150121, NM(61), SITE(90851), t150122, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_64908 = 0.0;
for (; (e_64908 < 5.0); (e_64908 = (e_64908 + 1.0))) {
(void)({ const Value t150124 = P15_64905; ({ const Value t150125[] = {Value((43.0 + (e_64908 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t150124, NM(476), SITE(90852), t150125, uint32_t(5)); }); });
} }
}
return undefined;
}
// has 46268
Value w10091(const Call& c) { (void)c;     Value R6_65670 = c[0]; 
return get(R6_65670, NM(2925), SITE(92114));
}
// heather 48044
Value w10222(const Call& c) { (void)c;     Value i_66325 = c[0]; 
return Value(function(w10223, "", 1, {i_66325}, 2));
}
// W0 51350
double f10403(Value moto2_66882, Box* free4_66884, Value T6_66872, Value here3_66870, double wild3_66885, double lim9_66881, Box* over25_66883, double cap5_66878) { 
return ({ Value t154980 = (truthy(moto2_66882) ? free4_66884->v : Value((num(({ const Value t154978 = T6_66872; ({ const Value t154979[] = {here3_66870}; invoke(t154978, NM(746), SITE(93971), t154979, uint32_t(1)); }); })) * wild3_66885))); Jmin(Jmin(num(t154980), (truthy(lim9_66881) ? (lim9_66881 * num(over25_66883->v)) : 1000000000.0)), cap5_66878); });
}
// function 52643
Value w10531(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_67573 = c.fn->held_()[0]; const Value E2_67578 = c.fn->held_()[1];  Value e_67580 = c[0]; 
return Value((((({ Value t156691 = get(e_67580, NM(806), SITE(95746)); !equal(t156691, get(self, NM(790), SITE(95747))); }) && ({ Value t156692 = get(get(e_67580, NM(806), SITE(95748)), NM(370), SITE(95749)); !equal(t156692, get(o_67573, NM(370), SITE(95750))); })) && ({ Value t156693 = get(get(e_67580, NM(806), SITE(95751)), NM(2987), SITE(95752)); !equal(t156693, ({ 0.0; undefined; })); })) && (less(get(o_67573, NM(370), SITE(95759)), Value(0.0), 1) ? ({ double t156695 = (num(({ Value t156694 = get(e_67580, NM(60), SITE(95753)); add(t156694, get(e_67580, NM(129), SITE(95754))); })) / 2.0); less(Value(t156695), get(E2_67578, NM(58), SITE(95755)), 0); }) : ({ double t156697 = (num(({ Value t156696 = get(e_67580, NM(60), SITE(95756)); add(t156696, get(e_67580, NM(129), SITE(95757))); })) / 2.0); less(Value(t156697), get(E2_67578, NM(58), SITE(95758)), 1); }))));
}
// own 52699
Value w10541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t156757 = get(get(self, NM(790), SITE(95807)), NM(702), SITE(95808)); truthy(t156757) ? t156757 : Value(0.0); }), Value(0.0), 1));
}
// meets 53553
Value w10597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68027 = c[0]; Value dt_68028 = c[1]; Value s2_68029 = c[2]; Value v_68030 = c[3]; Value d_68031 = c[4]; Value half6_68032 = c[5]; 
Value T6_68033 = get(self, NM(790), SITE(97105));
if (less(d_68031, Value((-num(half6_68032))), 0)) {
{
if (({ Value t157993 = get(o_68027, NM(2987), SITE(97106)); !equal(t157993, ({ 0.0; undefined; })); })) {
(void)({ const Value t157994 = self; ({ const Value t157995[] = {o_68027}; invoke(t157994, NM(715), SITE(97107), t157995, uint32_t(1)); }); });
}
return undefined;
}
}
double t_68034 = ({ double t157996 = Jmax(0.0, (num(d_68031) - num(half6_68032))); (t157996 / Jmax(2.0, num(add(v_68030, get(o_68027, NM(296), SITE(97108)))))); });
if ((t_68034 > 4.6)) {
{
if ((({ Value t157997 = get(o_68027, NM(2987), SITE(97109)); !equal(t157997, ({ 0.0; undefined; })); }) && !less(get(o_68027, NM(2984), SITE(97110)), Value(0.0), 1))) {
(void)({ const Value t157998 = ({ 0.0; undefined; }); set(o_68027, NM(2987), t157998, SITE(97111)); t157998; });
}
return undefined;
}
}
double far8_68035 = ({ double t157999 = (2.0 * num(half6_68032)); (t157999 / Jmax(2.0, num(add(v_68030, get(o_68027, NM(296), SITE(97112)))))); }); Value B14_68036 = ({ const Value t158000 = self; ({ const Value t158001[] = {Value(t_68034), Value((t_68034 + far8_68035)), o_68027}; invoke(t158000, NM(1266), SITE(97113), t158001, uint32_t(3)); }); }); Value z_68037 = ({ const Value t158002 = get(T6_68033, NM(4), SITE(97114)); ({ const Value t158003[] = {get(o_68027, NM(103), SITE(97115)), get(o_68027, NM(81), SITE(97116)), Value((-1.0))}; invoke(t158002, NM(493), SITE(97117), t158003, uint32_t(3)); }); }); double y_68038 = ({ double t158004 = (num(z_68037) - G.OURS_289); (t158004 / G.LANE_288); }); bool mine7_68039 = ({ double t158009 = std::fabs((y_68038 - num(({ const Value t158005 = self; ({ const Value t158006[] = {get(T6_68033, NM(143), SITE(97118))}; invoke(t158005, NM(8), SITE(97119), t158006, uint32_t(1)); }); })))); less(Value(t158009), ({ const Value t158007 = self; ({ const Value t158008[] = {o_68027}; invoke(t158007, NM(450), SITE(97120), t158008, uint32_t(1)); }); }), 0); }); Value hit3_68040 = ({ const Value t158010 = self; ({ const Value t158011[] = {o_68027, B14_68036, z_68037}; invoke(t158010, NM(1984), SITE(97121), t158011, uint32_t(3)); }); });
if (truthy(({ const Value t158015 = ({ const bool t158012 = mine7_68039; t158012 ? Value(t158012) : hit3_68040; }); !truthy(t158015) ? t158015 : ({ const Value t158013 = T6_68033; ({ const Value t158014[] = {o_68027, Value(t_68034)}; invoke(t158013, NM(2998), SITE(97122), t158014, uint32_t(2)); }); }); }))) {
{
(void)({ const double t158017 = Jmax(num(({ const Value t158016 = get(o_68027, NM(66), SITE(97123)); truthy(t158016) ? t158016 : Value(0.0); })), 0.3); set(o_68027, NM(66), Value(t158017), SITE(97124)); t158017; });
if (!truthy(get(o_68027, NM(3054), SITE(97125)))) {
{
(void)({ const double t158018 = 1.0; set(o_68027, NM(3054), Value(t158018), SITE(97126)); t158018; });
(void)({ const Value t158019 = self; ({ const Value t158020[] = {o_68027, Value(G.LONG2_1620), TX(11841), Value(0.2)}; invoke(t158019, NM(2343), SITE(97127), t158020, uint32_t(4)); }); });
}
}
}
}
if (({ Value t158021 = get(o_68027, NM(2987), SITE(97128)); !equal(t158021, ({ 0.0; undefined; })); })) {
{
Value to2_68046 = ({ const Value t158022 = get(T6_68033, NM(4), SITE(97129)); ({ const Value t158023[] = {get(o_68027, NM(103), SITE(97130)), Value(({ Value t158024 = get(o_68027, NM(2987), SITE(97131)); (num(t158024) - num(get(get(o_68027, NM(806), SITE(97132)), NM(302), SITE(97133)))); })), Value((-1.0))}; invoke(t158022, NM(493), SITE(97134), t158023, uint32_t(3)); }); });
if (truthy(({ const Value t158028 = ({ const Value t158025 = self; ({ const Value t158026[] = {o_68027, B14_68036, to2_68046, Value(0.05)}; invoke(t158025, NM(1984), SITE(97135), t158026, uint32_t(4)); }); }); !truthy(t158028) ? t158028 : Value(!({ Value t158027 = get(o_68027, NM(1756), SITE(97136)); less(t158027, get(T6_68033, NM(502), SITE(97137)), 1); })); }))) {
{
Value r5_68047 = ({ const Value t158029 = self; ({ const Value t158030[] = {o_68027, Value(t_68034), B14_68036, Value(((t_68034 + far8_68035) + 1.6))}; invoke(t158029, NM(474), SITE(97138), t158030, uint32_t(4)); }); });
if (truthy(r5_68047)) {
{
(void)({ const Value t158031 = add(get(T6_68033, NM(502), SITE(97139)), Value(0.2)); set(o_68027, NM(1756), t158031, SITE(97140)); t158031; });
(void)({ const Value t158032 = self; ({ const Value t158033[] = {o_68027, r5_68047, Value(t_68034), (truthy(get(r5_68047, NM(442), SITE(97141))) ? TX(11844) : TX(11845))}; invoke(t158032, NM(3041), SITE(97142), t158033, uint32_t(4)); }); });
}
}
}
}
if ((t_68034 < 1.9)) {
{
double step5_68048 = (({ Value t158036 = ({ const Value t158034 = get(self, NM(846), SITE(97143)); ({ const Value t158035[] = {o_68027}; invoke(t158034, NM(1715), SITE(97144), t158035, uint32_t(1)); }); }); (num(t158036) * G.LANE_288); }) * t_68034); Value z1_68049 = add(z_68037, ({ const Value t158037[] = {Value((num(to2_68046) - num(z_68037))), Value((-step5_68048)), Value(step5_68048)}; call(G.clamp4_264, undefined, t158037, uint32_t(3)); }));
(void)({ const Value t158041 = (truthy(({ const Value t158039 = self; ({ const Value t158040[] = {o_68027, B14_68036, z1_68049, Value(0.0)}; invoke(t158039, NM(1984), SITE(97146), t158040, uint32_t(4)); }); })) ? z1_68049 : ({ const Value t158038 = get(o_68027, NM(3035), SITE(97145)); !truthy(t158038) ? t158038 : Value(Jmax(num(z1_68049), num(z_68037))); })); set(o_68027, NM(3035), t158041, SITE(97147)); t158041; });
}
}
(void)({ const Value t158042 = get(T6_68033, NM(1049), SITE(97148)); ({ const Value t158043[] = {o_68027, get(o_68027, NM(2987), SITE(97149)), Value(0.5), Value(true)}; invoke(t158042, NM(2207), SITE(97150), t158043, uint32_t(4)); }); });
if (truthy(get(o_68027, NM(3039), SITE(97151)))) {
(void)({ const double t158045 = Jmax(num(({ const Value t158044 = get(o_68027, NM(2138), SITE(97152)); truthy(t158044) ? t158044 : Value(0.0); })), 0.2); set(o_68027, NM(2138), Value(t158045), SITE(97153)); t158045; });
}
if (((({ double t158050 = std::fabs((y_68038 - num(({ const Value t158046 = self; ({ const Value t158047[] = {get(T6_68033, NM(143), SITE(97154))}; invoke(t158046, NM(8), SITE(97155), t158047, uint32_t(1)); }); })))); (t158050 < (num(({ const Value t158048 = self; ({ const Value t158049[] = {o_68027}; invoke(t158048, NM(450), SITE(97156), t158049, uint32_t(1)); }); })) - 0.1)); }) && (t_68034 < 0.3)) && less(get(o_68027, NM(296), SITE(97157)), Value(3.0), 1))) {
(void)({ const Value t158051 = o_68027; const Value t158053 = get(t158051, NM(81), SITE(97158)); const Value t158054 = add(t158053, Value((((less(Value(y_68038), ({ const Value t158055 = self; ({ const Value t158056[] = {get(T6_68033, NM(143), SITE(97159))}; invoke(t158055, NM(8), SITE(97160), t158056, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_68028)))); set(t158051, NM(81), t158054, SITE(97161)); t158054; });
}
return undefined;
}
}
if (truthy(({ const Value t158059 = ({ const bool t158058 = !truthy(hit3_68040); !t158058 ? Value(t158058) : ({ const Value t158057 = get(self, NM(3009), SITE(97162)); truthy(t158057) ? t158057 : get(self, NM(3029), SITE(97163)); }); }); !truthy(t158059) ? t158059 : Value((t_68034 < 2.4)); }))) {
{
double free4_68050 = ({ Value t158061 = get(B14_68036, NM(60), SITE(97164)); (num(t158061) - num(add(z_68037, ({ const Value t158060[] = {o_68027}; call(G.halfOf_1700, undefined, t158060, uint32_t(1)); })))); });
if ((((free4_68050 > (-0.1)) && (free4_68050 < (equal(get(o_68027, NM(2207), SITE(97165)), Value(0.14)) ? 2.6 : 1.1))) && less(get(o_68027, NM(81), SITE(97166)), Value((-1.3)), 1))) {
{
(void)({ const Value t158062 = get(T6_68033, NM(1049), SITE(97167)); ({ const Value t158063[] = {o_68027, Value(0.14), Value(0.4)}; invoke(t158062, NM(2207), SITE(97168), t158063, uint32_t(3)); }); });
if (less(get(o_68027, NM(296), SITE(97169)), Value(8.0), 1)) {
(void)({ const double t158065 = Jmax(num(({ const Value t158064 = get(o_68027, NM(2138), SITE(97170)); truthy(t158064) ? t158064 : Value(0.0); })), 0.15); set(o_68027, NM(2138), Value(t158065), SITE(97171)); t158065; });
}
if (({ Value t158066 = get(o_68027, NM(3055), SITE(97172)); !equal(t158066, get(get(self, NM(1972), SITE(97173)), NM(3023), SITE(97174))); })) {
{
(void)({ const Value t158067 = get(get(self, NM(1972), SITE(97175)), NM(3023), SITE(97176)); set(o_68027, NM(3055), t158067, SITE(97177)); t158067; });
if (less(({ const Value t158068 = T6_68033; invoke(t158068, NM(1383), SITE(97178), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t158069 = self; ({ const Value t158070[] = {o_68027, Value((less(({ const Value t158071 = T6_68033; invoke(t158071, NM(1383), SITE(97179), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1619 : G.LONG2_1620)), TX(11841), Value(0.1)}; invoke(t158069, NM(2343), SITE(97180), t158070, uint32_t(4)); }); });
}
}
}
}
}
}
}
if (!truthy(hit3_68040)) {
return undefined;
}
double nerve_68041 = (0.2 + (1.5 * num(({ const Value t158072 = self; ({ const Value t158073[] = {o_68027}; invoke(t158072, NM(3038), SITE(97181), t158073, uint32_t(1)); }); })))); Value r4_68042 = ({ const Value t158074 = self; ({ const Value t158075[] = {o_68027, Value(t_68034), B14_68036, Value(((t_68034 + far8_68035) + 1.6))}; invoke(t158074, NM(474), SITE(97182), t158075, uint32_t(4)); }); });
if (truthy(r4_68042)) {
{
if ((less(get(r4_68042, NM(3017), SITE(97183)), Value(nerve_68041), 1) || less(get(r4_68042, NM(1069), SITE(97184)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t158080 = ({ const bool t158076 = ((std::fabs(num(v_68030)) < 4.0) && less(get(o_68027, NM(296), SITE(97185)), Value(7.0), 0)); !t158076 ? Value(t158076) : get(r4_68042, NM(3018), SITE(97186)); }); !truthy(t158080) ? t158080 : Value((({ double t158079 = ({ Value t158078 = ({ const Value t158077 = get(o_68027, NM(786), SITE(97187)); truthy(t158077) ? t158077 : Value(0.0); }); (num(t158078) * num(get(o_68027, NM(370), SITE(97188)))); }); (t158079 * (num(get(r4_68042, NM(493), SITE(97189))) - num(z_68037))); }) < (-0.05))); }))) {
{
(void)({ const Value t158081 = add(get(T6_68033, NM(502), SITE(97190)), Value(0.2)); set(o_68027, NM(621), t158081, SITE(97191)); t158081; });
return undefined;
}
}
(void)({ const Value t158082 = self; ({ const Value t158083[] = {o_68027, r4_68042, Value(t_68034), (truthy(get(r4_68042, NM(442), SITE(97192))) ? TX(11844) : TX(11845))}; invoke(t158082, NM(3041), SITE(97193), t158083, uint32_t(4)); }); });
if (truthy(get(r4_68042, NM(442), SITE(97194)))) {
({ const Value t158084 = get(self, NM(1972), SITE(97195)); const Value t158086 = get(t158084, NM(482), SITE(97196)); const double t158087 = (num(t158086) + 1.0); set(t158084, NM(482), Value(t158087), SITE(97197)); t158087; });
}
return undefined;
}
}
if ((std::fabs(num(v_68030)) < 4.0)) {
{
(void)({ const Value t158088 = add(get(T6_68033, NM(502), SITE(97198)), Value(0.2)); set(o_68027, NM(621), t158088, SITE(97199)); t158088; });
return undefined;
}
}
if ((t_68034 > 1.9)) {
return undefined;
}
Value E2_68043 = ({ const Value t158089 = get(self, NM(846), SITE(97200)); ({ const Value t158090[] = {o_68027, Value(1.0)}; invoke(t158089, NM(1420), SITE(97201), t158090, uint32_t(2)); }); }); Value h4_68044 = ({ const Value t158091[] = {o_68027}; call(G.halfOf_1700, undefined, t158091, uint32_t(1)); }); Value up6_68045 = ({ const Value t158092 = get(self, NM(846), SITE(97202)); ({ const Value t158093[] = {o_68027, ((less(z_68037, Value((num(({ Value t158094 = get(B14_68036, NM(60), SITE(97205)); add(t158094, get(B14_68036, NM(129), SITE(97206))); })) / 2.0)), 1) || less(get(get(T6_68033, NM(732), SITE(97207)), NM(126), SITE(97208)), Value(1.5), 0)) ? Value(((num(get(E2_68043, NM(320), SITE(97203))) - num(h4_68044)) - 0.05)) : add(add(get(E2_68043, NM(319), SITE(97204)), h4_68044), Value(0.05)))}; invoke(t158092, NM(3), SITE(97209), t158093, uint32_t(2)); }); });
({ const Value t158095 = get(self, NM(1972), SITE(97210)); const Value t158097 = get(t158095, NM(482), SITE(97211)); const double t158098 = (num(t158097) + 1.0); set(t158095, NM(482), Value(t158098), SITE(97212)); t158098; });
(void)({ const double t158099 = 1.0; set(self, NM(2437), Value(t158099), SITE(97213)); t158099; });
(void)({ const Value t158100 = TX(11845); set(self, NM(1286), t158100, SITE(97214)); t158100; });
(void)({ const double t158102 = Jmax(num(({ const Value t158101 = get(o_68027, NM(2138), SITE(97215)); truthy(t158101) ? t158101 : Value(0.0); })), 0.5); set(o_68027, NM(2138), Value(t158102), SITE(97216)); t158102; });
(void)({ const Value t158103 = self; ({ const Value t158104[] = {o_68027, made(SHAPE(1658), {up6_68045, Value(false), Value(true)}), Value(t_68034), TX(11845)}; invoke(t158103, NM(3041), SITE(97217), t158104, uint32_t(4)); }); });
if ((!truthy(get(self, NM(359), SITE(97218))) && less(get(get(T6_68033, NM(732), SITE(97219)), NM(126), SITE(97220)), Value(1.5), 0))) {
{
(void)({ const double t158105 = 0.5; set(self, NM(3031), Value(t158105), SITE(97221)); t158105; });
for (Walk t158106(get(T6_68033, NM(117), SITE(97222))); t158106.next();) { Value q2_68051 = t158106.now();
if ((((less(get(q2_68051, NM(370), SITE(97223)), Value(0.0), 1) && !truthy(get(q2_68051, NM(780), SITE(97224)))) && ({ double t158108 = std::fabs((num(get(q2_68051, NM(103), SITE(97225))) - num(s2_68029))); (t158108 < ((num(({ Value t158107 = get(q2_68051, NM(85), SITE(97226)); add(t158107, get(T6_68033, NM(85), SITE(97227))); })) / 2.0) + 12.0)); })) && less(get(q2_68051, NM(81), SITE(97228)), Value(0.5), 0))) {
(void)({ const Value t158109 = get(T6_68033, NM(1049), SITE(97229)); ({ const Value t158110[] = {q2_68051, Value((-0.22)), Value(0.5), Value(true)}; invoke(t158109, NM(2207), SITE(97230), t158110, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// peak 55554
Value w10727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68833 = c[0]; 
Value p_68834 = ({ const Value t160841 = get(self, NM(2692), SITE(100503)); ({ const Value t160842[] = {i_68833}; invoke(t160841, NM(75), SITE(100504), t160842, uint32_t(1)); }); });
if (!truthy(p_68834)) {
{
if (less(get(get(self, NM(2692), SITE(100505)), NM(111), SITE(100506)), Value(80.0), 1)) {
(void)({ const Value t160843 = get(self, NM(2692), SITE(100507)); invoke(t160843, NM(530), SITE(100508), nullptr, uint32_t(0)); });
}
(void)({ const Value t160844 = get(self, NM(2692), SITE(100509)); ({ const Value t160845[] = {i_68833, (p_68834 = ({ Value t160846 = get(self, NM(1723), SITE(100510)); Value t160847 = get(self, NM(126), SITE(100511)); Value t160848 = get(self, NM(329), SITE(100512)); f903(t160846, t160847, i_68833, t160848, get(self, NM(557), SITE(100513))); }))}; invoke(t160844, NM(76), SITE(100514), t160845, uint32_t(2)); }); });
}
}
return p_68834;
}
// function 56153
Value w10783(const Call& c) { (void)c;   const Value o_69008 = c.fn->held_()[0];   
return Value((num(o_69008) - 0.3));
}
// function 56226
Value w10800(const Call& c) { (void)c;   const Value q2_69110 = c.fn->held_()[0];  Value v_69112 = c[0]; 
return Value((1.0 + ({ double t161393 = (num(v_69112) - 1.0); (t161393 * num(get(q2_69110, NM(549), SITE(100861)))); })));
}
// talk 56559
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value t_69470 = c[0]; 
return made(SHAPE(1697), {listed({Value((0.3 + (0.08 * num(({ const Value t161998[] = {Value((num(t_69470) * 2.3))}; call(G.sin3_1842, undefined, t161998, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t161999[] = {Value((num(t_69470) * 3.1))}; call(G.sin3_1842, undefined, t161999, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t162000[] = {Value((num(t_69470) * 1.7))}; call(G.sin3_1842, undefined, t162000, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t162001[] = {Value(0.0), ({ const Value t162002[] = {Value((num(t_69470) * 1.9))}; call(G.sin3_1842, undefined, t162002, uint32_t(1)); })}; call(G.max3_1845, undefined, t162001, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t162003[] = {Value((num(t_69470) * 2.0))}; call(G.sin3_1842, undefined, t162003, uint32_t(1)); }))))});
}
// aim 56679
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value t_69548 = c[0]; 
return made(SHAPE(1716), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t162142[] = {Value((num(t_69548) * 3.0))}; call(G.sin3_1842, undefined, t162142, uint32_t(1)); }))))});
}
// x 60892
double f11071(Value i_69978, Value n3_69970, double m3_69972) { Globals& G = *now_; 
return ({ double t162862 = (({ Value t162861 = add(Value((num(n3_69970) * m3_69972)), i_69978); (num(t162861) - G.PAD_1973); }) + 0.5); (t162862 * G.STEP4_1972); });
}
// r 61008
Value w11096(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70074 = c.fn->held_()[0]; const double id_70092 = num(c.fn->held_()[1]);  Value n4_70095 = c[0]; 
return ({ const Value t163113[] = {get(w_70074, NM(492), SITE(101547)), add(Value(964.0), n4_70095), Value(id_70092)}; call(G.hash_268, undefined, t163113, uint32_t(3)); });
}
// function 62921
Value w11259(const Call& c) { (void)c;   const Value but_70760 = c.fn->held_()[0]; const Value lane3_70757 = c.fn->held_()[1];  Value g_70770 = c[0]; 
return Value(((!equal(g_70770, but_70760) && equal(get(g_70770, NM(776), SITE(102952)), lane3_70757)) && !truthy(get(g_70770, NM(1135), SITE(102953)))));
}
// function 63320
Value w11299(const Call& c) { Globals& G = *now_; (void)c;   const Value b_70925 = c.fn->held_()[0]; const Value u_70926 = c.fn->held_()[1];  Value v_70927 = c[0]; Value q2_70928 = c[1]; 
return add(v_70927, Value(({ double t165805 = (num(element(b_70925, q2_70928)) - num(v_70927)); (t165805 * num(({ const Value t165804[] = {u_70926}; call(G.clamp4_264, undefined, t165804, uint32_t(1)); }))); })));
}
// function 69929
Value w11533(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_71638 = c.fn->held_()[0];   
return ({ const Value t169385 = get(get(self, NM(1083), SITE(106245)), NM(3144), SITE(106246)); ({ const Value t169386[] = {q2_71638}; invoke(t169385, NM(115), SITE(106247), t169386, uint32_t(1)); }); });
}
// function 70029
Value w11541(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1136), SITE(106401))) ? Value(array()) : ({ const Value t169560 = ({ const Value t169558 = ({ const Value t169557 = self; invoke(t169557, NM(292), SITE(106398), nullptr, uint32_t(0)); }); ({ const Value t169559[] = {Value(function(w11542, "", 1, {}, 2))}; invoke(t169558, NM(70), SITE(106399), t169559, uint32_t(1)); }); }); ({ const Value t169561[] = {Value(function(w11543, "", 1, {self}, 2))}; invoke(t169560, NM(16), SITE(106400), t169561, uint32_t(1)); }); }));
}
// function 70329
Value w11595(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71836 = c.fn->held_()[0]; const Value h4_71840 = c.fn->held_()[1]; const Value z_71837 = c.fn->held_()[2];  Value s2_71841 = c[0]; 
return Value(((!equal(get(s2_71841, NM(91), SITE(106970)), TX(1779)) && ({ Value t170090 = ({ const Value t170089[] = {Value((num(get(s2_71841, NM(7), SITE(106971))) - num(x_71836)))}; call(G.abs8_2190, undefined, t170089, uint32_t(1)); }); less(t170090, add(get(s2_71841, NM(4), SITE(106972)), h4_71840), 0); })) && ({ Value t170092 = ({ const Value t170091[] = {Value((num(get(s2_71841, NM(493), SITE(106973))) - num(z_71837)))}; call(G.abs8_2190, undefined, t170091, uint32_t(1)); }); less(t170092, add(get(s2_71841, NM(550), SITE(106974)), Value(0.22)), 0); })));
}
// laptop 72606
Value w11817(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_2461;
}
// pegboard 72612
Value w11823(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_2440;
}
// work 74194
Value w11945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_2332, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_73651 = get(_Heaven_73540->v, NM(1155), SITE(109040));
double left_73652 = (truthy(rush2_73651) ? 300000.0 : (({ Value t173502 = get(self, NM(126), SITE(109042)); less(t173502, ({ const Value t173501 = get(self, NM(1314), SITE(109043)); truthy(t173501) ? t173501 : Value(0.0); }), 0); }) ? (2.5 * G.START2_2325) : (({ Value t173500 = get(self, NM(126), SITE(109041)); less(t173500, Value(G.WARM10_2326), 0); }) ? G.START2_2325 : G.STEADY_2324))); double guard2_73653 = 0.0;
while ((less(get(self, NM(3160), SITE(109044)), Value(0.0), 1) && (left_73652 > 0.0))) {
{
(void)call(G.tileRow_2262, undefined, nullptr, uint32_t(0));
({ const Value t173503 = self; const Value t173505 = get(t173503, NM(3160), SITE(109045)); const double t173506 = (num(t173505) - 1.0); set(t173503, NM(3160), Value(t173506), SITE(109046)); t173506; });
(void)(left_73652 = (left_73652 - 420.0));
}
}
if (truthy(get(self, NM(3160), SITE(109047)))) {
{
(void)({ const bool t173507 = true; set(self, NM(1132), Value(t173507), SITE(109048)); t173507; });
return undefined;
}
}
if ((!truthy(get(self, NM(2133), SITE(109049))) && !truthy(get(self, NM(3159), SITE(109050))))) {
{
for (Walk t173508(({ const Value t173509 = get(self, NM(663), SITE(109051)); invoke(t173509, NM(1411), SITE(109052), nullptr, uint32_t(0)); })); t173508.next();) { Value q2_73654 = t173508.now();
if (truthy(({ const Value t173519 = ({ const Value t173517 = ({ const Value t173515 = ({ const Value t173511 = ({ const Value t173510 = get(q2_73654, NM(60), SITE(109053)); !truthy(t173510) ? t173510 : Value(!truthy(get(q2_73654, NM(129), SITE(109054)))); }); !truthy(t173511) ? t173511 : get(q2_73654, NM(907), SITE(109055)); }); !truthy(t173515) ? t173515 : Value(({ Value t173514 = ({ const Value t173512 = self; ({ const Value t173513[] = {q2_73654}; invoke(t173512, NM(3170), SITE(109056), t173513, uint32_t(1)); }); }); !equal(t173514, get(q2_73654, NM(655), SITE(109057))); })); }); !truthy(t173517) ? t173517 : Value(({ Value t173516 = get(q2_73654, NM(3167), SITE(109058)); less(t173516, Value((num(get(self, NM(126), SITE(109059))) - 1.0)), 3); })); }); !truthy(t173519) ? t173519 : Value(({ Value t173518 = get(self, NM(1567), SITE(109060)); less(t173518, Value((G.MOST7_2327 * 1.1)), 0); })); }))) {
{
(void)({ const Value t173520 = self; ({ const Value t173521[] = {q2_73654}; invoke(t173520, NM(113), SITE(109061), t173521, uint32_t(1)); }); });
break;
}
}
}
}
}
if ((!truthy(get(self, NM(2133), SITE(109062))) && !truthy(get(self, NM(3159), SITE(109063))))) {
{
for (Walk t173522(({ const Value t173523 = get(self, NM(663), SITE(109064)); invoke(t173523, NM(1411), SITE(109065), nullptr, uint32_t(0)); })); t173522.next();) { Value q2_73655 = t173522.now();
if (truthy(({ const Value t173531 = ({ const Value t173529 = ({ const Value t173527 = ({ const Value t173525 = ({ const Value t173524 = get(q2_73655, NM(60), SITE(109066)); !truthy(t173524) ? t173524 : Value(!truthy(get(q2_73655, NM(129), SITE(109067)))); }); !truthy(t173525) ? t173525 : get(q2_73655, NM(907), SITE(109068)); }); !truthy(t173527) ? t173527 : Value(({ Value t173526 = get(q2_73655, NM(3167), SITE(109069)); less(t173526, Value((num(get(self, NM(126), SITE(109070))) - 1.0)), 3); })); }); !truthy(t173529) ? t173529 : Value((({ Value t173528 = get(self, NM(502), SITE(109071)); (num(t173528) - num(get(q2_73655, NM(1316), SITE(109072)))); }) > 1.5)); }); !truthy(t173531) ? t173531 : Value(({ Value t173530 = get(self, NM(1567), SITE(109073)); less(t173530, Value((G.MOST7_2327 * 0.8)), 0); })); }))) {
{
(void)({ const Value t173532 = self; ({ const Value t173533[] = {q2_73655}; invoke(t173532, NM(113), SITE(109074), t173533, uint32_t(1)); }); });
break;
}
}
}
}
}
if (truthy(({ const bool t173534 = !truthy(get(self, NM(2133), SITE(109075))); !t173534 ? Value(t173534) : get(self, NM(3159), SITE(109076)); }))) {
{
Value q2_73656 = get(self, NM(3159), SITE(109077));
(void)({ const Value t173538 = made(SHAPE(1845), {q2_73656, ({ const Value t173535[] = {get(q2_73656, NM(83), SITE(109078)), get(q2_73656, NM(863), SITE(109079)), get(q2_73656, NM(1252), SITE(109080)), get(q2_73656, NM(492), SITE(109081)), get(q2_73656, NM(2861), SITE(109082)), ({ const Value t173536 = self; ({ const Value t173537[] = {q2_73656, get(q2_73656, NM(655), SITE(109083))}; invoke(t173536, NM(3171), SITE(109084), t173537, uint32_t(2)); }); })}; call(G.shape5_7539, undefined, t173535, uint32_t(6)); })}); set(self, NM(2133), t173538, SITE(109085)); t173538; });
}
}
if (truthy(({ const bool t173539 = !truthy(get(self, NM(3158), SITE(109086))); !t173539 ? Value(t173539) : get(self, NM(456), SITE(109087)); }))) {
(void)({ const Value t173540 = made(SHAPE(1843), {get(self, NM(456), SITE(109088)), Value(0.0)}); set(self, NM(3158), t173540, SITE(109089)); t173540; });
}
if (truthy(get(self, NM(3158), SITE(109090)))) {
{
Value d_73657 = get(self, NM(3158), SITE(109091)); Value q2_73658 = get(d_73657, NM(806), SITE(109092)); double all6_73659 = ({ Value t173541 = get(q2_73658, NM(863), SITE(109093)); (num(t173541) * num(get(q2_73658, NM(1252), SITE(109094)))); });
if (!truthy(get(d_73657, NM(1248), SITE(109095)))) {
{
(void)({ const Value t173542 = self; ({ const Value t173543[] = {q2_73658}; invoke(t173542, NM(190), SITE(109096), t173543, uint32_t(1)); }); });
(void)({ const Value t173544 = get(self, NM(3161), SITE(109097)); set(d_73657, NM(3161), t173544, SITE(109098)); t173544; });
(void)({ const Value t173547 = ({ const Value t173545 = self; ({ const Value t173546[] = {q2_73658}; invoke(t173545, NM(931), SITE(109099), t173546, uint32_t(1)); }); }); set(d_73657, NM(1248), t173547, SITE(109100)); t173547; });
(void)({ const Value t173551 = ({ const Value t173548 = self; ({ const Value t173549[] = {q2_73658, ({ const Value t173550 = rush2_73651; truthy(t173550) ? t173550 : get(self, NM(485), SITE(109101)); })}; invoke(t173548, NM(654), SITE(109102), t173549, uint32_t(2)); }); }); set(d_73657, NM(125), t173551, SITE(109103)); t173551; });
}
}
double to2_73660 = Jmin(all6_73659, num(({ Value t173557 = get(d_73657, NM(495), SITE(109104)); add(t173557, Value(({ double t173556 = (truthy(({ const Value t173554 = rush2_73651; truthy(t173554) ? t173554 : Value(({ Value t173553 = get(self, NM(126), SITE(109105)); less(t173553, ({ const Value t173552 = get(self, NM(1314), SITE(109106)); truthy(t173552) ? t173552 : Value(0.0); }), 0); })); })) ? all6_73659 : 0.0); Jmax(t173556, (({ Value t173555 = get(self, NM(126), SITE(109107)); less(t173555, Value(G.WARM10_2326), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_73657, NM(1248), SITE(109108)))) {
(void)({ const Value t173558[] = {get(q2_73658, NM(60), SITE(109109)), get(q2_73658, NM(129), SITE(109110)), get(d_73657, NM(125), SITE(109111)), get(get(d_73657, NM(1248), SITE(109112)), NM(235), SITE(109113)), get(self, NM(3161), SITE(109114)), get(self, NM(1869), SITE(109115)), get(d_73657, NM(495), SITE(109116)), Value(to2_73660)}; call(G.tint3_7540, undefined, t173558, uint32_t(8)); });
}
(void)(left_73652 = ({ double t173559 = left_73652; (t173559 - ((to2_73660 - num(get(d_73657, NM(495), SITE(109117)))) * 0.012)); }));
(void)({ const double t173560 = to2_73660; set(d_73657, NM(495), Value(t173560), SITE(109118)); t173560; });
if ((to2_73660 >= all6_73659)) {
{
(void)({ const Value t173561 = self; ({ const Value t173562[] = {q2_73658, d_73657}; invoke(t173561, NM(233), SITE(109119), t173562, uint32_t(2)); }); });
(void)({ const Value t173563 = null; set(self, NM(3158), t173563, SITE(109120)); t173563; });
}
}
}
}
while (truthy(({ const Value t173566 = ({ const Value t173564 = get(self, NM(2133), SITE(109121)); !truthy(t173564) ? t173564 : Value((left_73652 > 0.0)); }); !truthy(t173566) ? t173566 : Value((({ const double t173565 = guard2_73653; guard2_73653 = (t173565 + 1.0); t173565; }) < 4000.0)); }))) {
{
Value j_73661 = get(self, NM(2133), SITE(109122)); Value r4_73662 = ({ const Value t173567 = get(j_73661, NM(127), SITE(109123)); invoke(t173567, NM(113), SITE(109124), nullptr, uint32_t(0)); });
if (!truthy(get(r4_73662, NM(1072), SITE(109125)))) {
{
(void)(left_73652 = ({ double t173569 = left_73652; (t173569 - ({ Value t173568 = get(r4_73662, NM(114), SITE(109126)); (num(t173568) * num(get(get(get(j_73661, NM(806), SITE(109127)), NM(1057), SITE(109128)), NM(781), SITE(109129)))); })); }));
continue;
}
}
Value q2_73663 = get(j_73661, NM(806), SITE(109130));
(void)({ const Value t173570 = self; const Value t173572 = get(t173570, NM(1567), SITE(109131)); const Value t173573 = add(t173572, Value(({ Value t173574 = get(q2_73663, NM(863), SITE(109132)); (num(t173574) * num(get(q2_73663, NM(1252), SITE(109133)))); }))); set(t173570, NM(1567), t173573, SITE(109134)); t173573; });
if (truthy(get(j_73661, NM(113), SITE(109135)))) {
{
(void)({ const Value t173575 = get(r4_73662, NM(114), SITE(109136)); set(q2_73663, NM(129), t173575, SITE(109137)); t173575; });
(void)({ const Value t173576 = get(j_73661, NM(655), SITE(109138)); set(q2_73663, NM(3166), t173576, SITE(109139)); t173576; });
(void)({ const double t173577 = 0.0; set(q2_73663, NM(125), Value(t173577), SITE(109140)); t173577; });
(void)({ const Value t173578 = get(self, NM(502), SITE(109141)); set(q2_73663, NM(123), t173578, SITE(109142)); t173578; });
}
} else {
{
(void)({ const Value t173579 = get(r4_73662, NM(114), SITE(109143)); set(q2_73663, NM(60), t173579, SITE(109144)); t173579; });
(void)({ const Value t173580 = get(self, NM(126), SITE(109145)); set(q2_73663, NM(81), t173580, SITE(109146)); t173580; });
}
}
(void)({ const Value t173581 = null; set(self, NM(2133), t173581, SITE(109147)); t173581; });
}
}
(void)({ const bool t173586 = !!truthy(({ const Value t173585 = ({ const Value t173583 = ({ const Value t173582 = get(self, NM(3159), SITE(109148)); truthy(t173582) ? t173582 : get(self, NM(3158), SITE(109149)); }); truthy(t173583) ? t173583 : get(self, NM(456), SITE(109150)); }); truthy(t173585) ? t173585 : ({ const Value t173584 = get(self, NM(2133), SITE(109151)); !truthy(t173584) ? t173584 : Value(!truthy(get(get(self, NM(2133), SITE(109152)), NM(113), SITE(109153)))); }); })); set(self, NM(1132), Value(t173586), SITE(109154)); t173586; });
if (truthy(({ const Value t173590 = ({ const Value t173588 = get(self, NM(1132), SITE(109155)); !truthy(t173588) ? t173588 : Value(({ Value t173587 = get(self, NM(126), SITE(109156)); less(t173587, get(self, NM(1081), SITE(109157)), 0); })); }); !truthy(t173590) ? t173590 : Value(({ Value t173589 = get(self, NM(1314), SITE(109158)); less(t173589, get(self, NM(126), SITE(109159)), 1); })); }))) {
(void)({ const Value t173591 = add(get(self, NM(126), SITE(109160)), Value(3.0)); set(self, NM(1314), t173591, SITE(109161)); t173591; });
}
(void)({ const Value t173592 = null; set(self, NM(3159), t173592, SITE(109162)); t173592; });
(void)({ const double t173593 = 0.0; set(self, NM(2526), Value(t173593), SITE(109163)); t173593; });
(void)({ const Value t173594 = null; set(self, NM(456), t173594, SITE(109164)); t173594; });
(void)({ const double t173595 = 0.0; set(self, NM(1236), Value(t173595), SITE(109165)); t173595; });
if (((Jmod(num(get(self, NM(126), SITE(109166))), 40.0) == 0.0) || ({ Value t173596 = get(self, NM(1567), SITE(109167)); less(t173596, Value(G.MOST7_2327), 1); }))) {
{
for (Walk t173597(get(self, NM(663), SITE(109168))); t173597.next();) { const Value t173598 = listOf(t173597.now()); Value k_73664 = element(t173598, 0.0); Value q2_73665 = element(t173598, 1.0);
if (({ Value t173601 = get(q2_73665, NM(3167), SITE(109169)); less(t173601, Value(({ Value t173600 = get(self, NM(126), SITE(109170)); (num(t173600) - (({ Value t173599 = get(self, NM(1567), SITE(109171)); less(t173599, Value(G.MOST7_2327), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t173602 = self; ({ const Value t173603[] = {k_73664, q2_73665}; invoke(t173602, NM(1122), SITE(109172), t173603, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// floor 75099
Value w11980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73818 = c[0]; 
double G22_73819 = 1000.0; double u_73820 = (num(s2_73818) / G22_73819); double i_73821 = std::floor(u_73820); Value low9_73822 = Value(function(w11981, "low9", 1, {Value(G22_73819), self}, 2));
return ({ const Value t174186[] = {({ const Value t174187[] = {Value(i_73821)}; call(low9_73822, undefined, t174187, uint32_t(1)); }), ({ const Value t174188[] = {Value((i_73821 + 1.0))}; call(low9_73822, undefined, t174188, uint32_t(1)); }), ({ const Value t174189[] = {Value((u_73820 - i_73821)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174189, uint32_t(3)); })}; call(G.mix3_265, undefined, t174186, uint32_t(3)); });
}
// step 75201
Value w11985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73860 = c[0]; Value t174342 = c[1]; if (t174342.undef()) t174342 = Value(object()); const Value t174343 = t174342; needObject(t174343); Value t174344 = get(t174343, NM(103), SITE(109879)); if (t174344.undef()) t174344 = Value(0.0); Value s2_73861 = t174344; Value t174345 = get(t174343, NM(296), SITE(109880)); if (t174345.undef()) t174345 = Value(0.0); Value v_73862 = t174345; Value t174346 = get(t174343, NM(174), SITE(109881)); if (t174346.undef()) t174346 = Value(12.0); Value t_73863 = t174346; Value t174347 = get(t174343, NM(1715), SITE(109882)); if (t174347.undef()) t174347 = Value(1.0); Value rate_73864 = t174347; Value t174348 = get(t174343, NM(271), SITE(109883)); if (t174348.undef()) t174348 = Value(0.0); Value side8_73865 = t174348; 
if (truthy(get(self, NM(294), SITE(109884)))) {
{
(void)({ const Value t174351 = ({ const Value t174349 = get(self, NM(500), SITE(109885)); ({ const Value t174350[] = {s2_73861, t_73863}; invoke(t174349, NM(81), SITE(109886), t174350, uint32_t(2)); }); }); set(self, NM(1286), t174351, SITE(109887)); t174351; });
return get(self, NM(1286), SITE(109888));
}
}
(void)(dt_73860 = ({ const Value t174352[] = {dt_73860, Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t174352, uint32_t(3)); }));
{
double e_73871 = (truthy(get(self, NM(1390), SITE(109889))) ? 1.0 : (1.0 - std::exp(((-num(dt_73860)) / 0.9)))); Value k_73872 = get(self, NM(83), SITE(109890));
for (Keys t174353(get(self, NM(3164), SITE(109891))); t174353.next();) { Value q2_73874 = t174353.now();
(void)({ const Value t174354 = get(self, NM(3164), SITE(109892)); const Value t174355 = q2_73874; const Value t174356 = element(t174354, t174355); const Value t174357 = add(t174356, Value((({ Value t174358 = element(get(self, NM(484), SITE(109893)), q2_73874); (num(t174358) - num(element(get(self, NM(3164), SITE(109894)), q2_73874))); }) * e_73871))); put(t174354, t174355, t174357); t174357; });
}
double e2_73873 = (truthy(get(self, NM(1390), SITE(109895))) ? 1.0 : (1.0 - std::exp(((-num(dt_73860)) / 4.0))));
if (truthy(k_73872)) {
(void)({ const Value t174359 = get(self, NM(3177), SITE(109896)); const Value t174360 = Value(0.0); const Value t174361 = element(t174359, t174360); const Value t174362 = add(t174361, Value(({ double t174364 = ({ Value t174363 = element(get(element(G.SKIES_2305, k_73872), NM(186), SITE(109897)), 0.0); (num(t174363) - num(element(get(self, NM(3177), SITE(109898)), 0.0))); }); (t174364 * (less(element(get(self, NM(3177), SITE(109899)), 1.0), Value(0.001), 0) ? 1.0 : e2_73873)); }))); put(t174359, t174360, t174362); t174362; });
}
(void)({ const Value t174365 = get(self, NM(3177), SITE(109900)); const Value t174366 = Value(1.0); const Value t174367 = element(t174365, t174366); const Value t174368 = add(t174367, Value((({ double t174369 = (truthy(k_73872) ? 1.0 : 0.0); (t174369 - num(element(get(self, NM(3177), SITE(109901)), 1.0))); }) * e2_73873))); put(t174365, t174366, t174368); t174368; });
}
(void)({ const Value t174370 = self; const Value t174372 = get(t174370, NM(502), SITE(109902)); const Value t174373 = add(t174372, dt_73860); set(t174370, NM(502), t174373, SITE(109903)); t174373; });
(void)({ const Value t174374 = self; const Value t174376 = get(t174374, NM(1236), SITE(109904)); const Value t174377 = add(t174376, dt_73860); set(t174374, NM(1236), t174377, SITE(109905)); t174377; });
(void)({ const double t174379 = Jmax(0.0, ({ Value t174378 = get(self, NM(1292), SITE(109906)); (num(t174378) - num(dt_73860)); })); set(self, NM(1292), Value(t174379), SITE(109907)); t174379; });
double way4_73866 = (num(s2_73861) - num(get(self, NM(103), SITE(109908))));
(void)({ const Value t174380 = s2_73861; set(self, NM(103), t174380, SITE(109909)); t174380; });
(void)({ const Value t174381 = t_73863; set(self, NM(174), t174381, SITE(109910)); t174381; });
(void)({ const Value t174382 = v_73862; set(self, NM(296), t174382, SITE(109911)); t174382; });
if (less(get(self, NM(125), SITE(109912)), Value(1.0), 0)) {
(void)({ const double t174385 = Jmin(1.0, num(({ Value t174384 = get(self, NM(125), SITE(109913)); add(t174384, Value(({ Value t174383 = dt_73860; (num(t174383) / num(get(self, NM(527), SITE(109914)))); }))); }))); set(self, NM(125), Value(t174385), SITE(109915)); t174385; });
}
{
double k_73875 = (truthy(get(self, NM(1567), SITE(109916))) ? 1.0 : 0.0); double e_73876 = (num(dt_73860) / 9.0);
(void)({ const Value t174388 = (truthy(get(self, NM(1390), SITE(109919))) ? Value(k_73875) : ({ Value t174387 = get(self, NM(1308), SITE(109917)); add(t174387, ({ const Value t174386[] = {Value((k_73875 - num(get(self, NM(1308), SITE(109918))))), Value((-e_73876)), Value(e_73876)}; call(G.clamp4_264, undefined, t174386, uint32_t(3)); })); })); set(self, NM(1308), t174388, SITE(109920)); t174388; });
}
(void)({ const double t174390 = Jmax(0.0, ({ Value t174389 = get(self, NM(1155), SITE(109921)); (num(t174389) - num(dt_73860)); })); set(self, NM(1155), Value(t174390), SITE(109922)); t174390; });
(void)({ const Value t174391 = self; ({ const Value t174392[] = {dt_73860, Value(way4_73866)}; invoke(t174391, NM(3199), SITE(109923), t174392, uint32_t(2)); }); });
Value o_73867 = ({ const Value t174393 = get(self, NM(500), SITE(109924)); ({ const Value t174394[] = {s2_73861, t_73863}; invoke(t174393, NM(81), SITE(109925), t174394, uint32_t(2)); }); });
Value R6_73868 = ({ const Value t174398 = ({ Value t174396; t174396 = ({ const Value t174397 = get(get(self, NM(104), SITE(109926)), NM(675), SITE(109927)); if (t174397.none()) goto L174395; element(t174397, get(o_73867, NM(650), SITE(109928))); }); L174395: t174396; }); truthy(t174398) ? t174398 : Value(object()); });
(void)({ const double t174399 = (truthy(get(R6_73868, NM(744), SITE(109929))) ? 1.0 : 0.0); set(self, NM(744), Value(t174399), SITE(109930)); t174399; });
(void)({ const Value t174401 = (equal(get(self, NM(219), SITE(109934)), TX(3548)) ? get(o_73867, NM(490), SITE(109931)) : ({ const Value t174400 = get(self, NM(2668), SITE(109932)); !t174400.none() ? t174400 : get(o_73867, NM(490), SITE(109933)); })); set(self, NM(2668), t174401, SITE(109935)); t174401; });
(void)({ const Value t174403 = ({ const Value t174402 = get(o_73867, NM(1750), SITE(109936)); !t174402.none() ? t174402 : get(o_73867, NM(490), SITE(109937)); }); set(self, NM(766), t174403, SITE(109938)); t174403; });
if (({ Value t174404 = get(self, NM(3175), SITE(109939)); equal(t174404, Value(G.RANDOM_2339)); })) {
{
if (truthy(get(self, NM(3183), SITE(109940)))) {
{
(void)({ const Value t174405 = self; ({ const Value t174406[] = {(equal(get(self, NM(3183), SITE(109942)), Value(1.0)) ? Value(0.0) : get(self, NM(3183), SITE(109941)))}; invoke(t174405, NM(1285), SITE(109943), t174406, uint32_t(1)); }); });
(void)(o_73867 = ({ const Value t174407 = get(self, NM(500), SITE(109944)); ({ const Value t174408[] = {s2_73861, t_73863}; invoke(t174407, NM(81), SITE(109945), t174408, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t174409 = self; ({ const Value t174410[] = {dt_73860, rate_73864}; invoke(t174409, NM(1830), SITE(109946), t174410, uint32_t(2)); }); });
}
}
}
(void)({ const Value t174411 = self; ({ const Value t174412[] = {dt_73860, o_73867}; invoke(t174411, NM(3200), SITE(109947), t174412, uint32_t(2)); }); });
if (truthy(get(self, NM(1390), SITE(109948)))) {
{
(void)({ const bool t174413 = false; set(self, NM(1390), Value(t174413), SITE(109949)); t174413; });
for (Keys t174414(get(self, NM(640), SITE(109950))); t174414.next();) { Value k_73877 = t174414.now();
(void)({ const double t174415 = 0.0; put(get(self, NM(640), SITE(109951)), k_73877, Value(t174415)); t174415; });
}
{ double i_73878 = 0.0;
for (; (i_73878 < 160.0); (i_73878 = (i_73878 + 1.0))) {
(void)({ const Value t174417 = self; ({ const Value t174418[] = {Value(3.0), o_73867, Value(12.0)}; invoke(t174417, NM(3201), SITE(109952), t174418, uint32_t(3)); }); });
} }
(void)(o_73867 = ({ const Value t174419 = get(self, NM(500), SITE(109953)); ({ const Value t174420[] = {s2_73861, t_73863}; invoke(t174419, NM(81), SITE(109954), t174420, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t174421 = self; ({ const Value t174422[] = {Value(({ Value t174423 = dt_73860; (num(t174423) * (less(get(self, NM(1155), SITE(109955)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_73867, rate_73864}; invoke(t174421, NM(3201), SITE(109956), t174422, uint32_t(3)); }); });
}
{
Value F6_73879 = get(self, NM(1502), SITE(109957));
(void)({ const double t174424 = Jmax(0.2, num(get(F6_73879, NM(578), SITE(109958)))); set(self, NM(1386), Value(t174424), SITE(109959)); t174424; });
(void)({ const double t174425 = (0.62 * (0.22 + (0.4 * num(get(F6_73879, NM(1369), SITE(109960)))))); set(self, NM(1919), Value(t174425), SITE(109961)); t174425; });
(void)({ const double t174426 = Jmax(4.0, num(get(F6_73879, NM(578), SITE(109962)))); set(self, NM(617), Value(t174426), SITE(109963)); t174426; });
(void)({ const double t174428 = ({ Value t174427 = get(o_73867, NM(370), SITE(109964)); (num(t174427) - num(get(o_73867, NM(694), SITE(109965)))); }); set(self, NM(123), Value(t174428), SITE(109966)); t174428; });
}
(void)({ const Value t174429 = o_73867; set(self, NM(1286), t174429, SITE(109967)); t174429; });
double a2_73869 = ({ Value t174430 = get(o_73867, NM(489), SITE(109968)); (num(t174430) * (1.0 - num(get(o_73867, NM(1102), SITE(109969))))); }); double b_73870 = ({ Value t174431 = get(o_73867, NM(489), SITE(109970)); (num(t174431) * num(get(o_73867, NM(1102), SITE(109971)))); });
(void)({ const Value t174432 = get(o_73867, NM(531), SITE(109972)); set(self, NM(1090), t174432, SITE(109973)); t174432; });
(void)({ const Value t174440 = ({ const Value t174433[] = {Value((1.0 - ({ double t174439 = ({ double t174438 = ({ double t174436 = ({ double t174434 = (((1.0 - (0.17 * Jpow(a2_73869, 1.2))) * (1.0 - (0.3 * b_73870))) * (1.0 - (0.26 * num(get(o_73867, NM(1385), SITE(109974)))))); (t174434 * (1.0 - (0.2 * num(get(o_73867, NM(3172), SITE(109975)))))); }); (t174436 * (1.0 - (0.3 * num(({ const Value t174435[] = {get(o_73867, NM(1278), SITE(109976)), Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t174435, uint32_t(3)); }))))); }); (t174438 * (1.0 - (0.45 * (1.0 - num(({ const Value t174437[] = {get(o_73867, NM(531), SITE(109977)), Value(60.0), Value(420.0)}; call(G.ease_267, undefined, t174437, uint32_t(3)); })))))); }); (t174439 * (1.0 - (0.1 * num(get(o_73867, NM(1368), SITE(109978)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t174433, uint32_t(3)); }); set(self, NM(746), t174440, SITE(109979)); t174440; });
(void)({ const Value t174441 = self; const Value t174443 = get(t174441, NM(3012), SITE(109980)); const Value t174444 = add(t174443, Value(({ double t174447 = ({ Value t174446 = ({ const Value t174445[] = {Value((num(get(o_73867, NM(271), SITE(109981))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t174445, uint32_t(3)); }); (num(t174446) - num(get(self, NM(3012), SITE(109982)))); }); (t174447 * (1.0 - std::exp(((-num(dt_73860)) * 2.2)))); }))); set(t174441, NM(3012), t174444, SITE(109983)); t174444; });
(void)({ const Value t174450 = ({ const Value t174448 = self; ({ const Value t174449[] = {s2_73861, side8_73865}; invoke(t174448, NM(176), SITE(109984), t174449, uint32_t(2)); }); }); set(self, NM(3202), t174450, SITE(109985)); t174450; });
return o_73867;
}
// function 76077
Value w12056(const Call& c) { (void)c;   const Value P15_74192 = c.fn->held_()[0]; const Value c2_74187 = c.fn->held_()[1]; const double side8_74205 = num(c.fn->held_()[2]); const Value fallen_74204 = c.fn->held_()[3]; const Value st6_74195 = c.fn->held_()[4]; const bool white2_74202 = truthy(c.fn->held_()[5]); const Value snow2_74203 = c.fn->held_()[6];   
(void)({ const Value t175587 = ({ const Value t175586[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_74192, undefined, t175586, uint32_t(1)); }); set(c2_74187, NM(27), t175587, SITE(110859)); t175587; });
(void)({ const Value t175588 = c2_74187; invoke(t175588, NM(35), SITE(110860), nullptr, uint32_t(0)); });
(void)({ const Value t175589 = c2_74187; ({ const Value t175590[] = {Value(({ double t175591 = (side8_74205 * num(fallen_74204)); (t175591 * (less(st6_74195, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t175589, NM(279), SITE(110861), t175590, uint32_t(1)); }); });
(void)({ const Value t175592 = c2_74187; invoke(t175592, NM(119), SITE(110862), nullptr, uint32_t(0)); });
(void)({ const Value t175593 = c2_74187; ({ const Value t175594[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t175593, NM(120), SITE(110863), t175594, uint32_t(4)); }); });
(void)({ const Value t175595 = c2_74187; ({ const Value t175596[] = {Value(0.0), Value(0.66)}; invoke(t175595, NM(326), SITE(110864), t175596, uint32_t(2)); }); });
(void)({ const Value t175597 = c2_74187; ({ const Value t175598[] = {Value(0.0), Value(0.0)}; invoke(t175597, NM(276), SITE(110865), t175598, uint32_t(2)); }); });
(void)({ const Value t175599 = c2_74187; ({ const Value t175600[] = {Value((-0.3)), Value(0.0)}; invoke(t175599, NM(326), SITE(110866), t175600, uint32_t(2)); }); });
(void)({ const Value t175601 = c2_74187; ({ const Value t175602[] = {Value(0.3), Value(0.0)}; invoke(t175601, NM(276), SITE(110867), t175602, uint32_t(2)); }); });
(void)({ const Value t175603 = c2_74187; invoke(t175603, NM(204), SITE(110868), nullptr, uint32_t(0)); });
(void)({ const Value t175604 = c2_74187; invoke(t175604, NM(291), SITE(110869), nullptr, uint32_t(0)); });
(void)({ const Value t175605 = c2_74187; invoke(t175605, NM(40), SITE(110870), nullptr, uint32_t(0)); });
if (white2_74202) {
{
(void)({ const Value t175606 = snow2_74203; set(c2_74187, NM(27), t175606, SITE(110871)); t175606; });
(void)({ const Value t175607 = c2_74187; invoke(t175607, NM(119), SITE(110872), nullptr, uint32_t(0)); });
(void)({ const Value t175608 = c2_74187; ({ const Value t175609[] = {Value((-0.55)), Value(0.73)}; invoke(t175608, NM(326), SITE(110873), t175609, uint32_t(2)); }); });
(void)({ const Value t175610 = c2_74187; ({ const Value t175611[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t175610, NM(327), SITE(110874), t175611, uint32_t(4)); }); });
(void)({ const Value t175612 = c2_74187; invoke(t175612, NM(204), SITE(110875), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 76897
Value w12126(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74688 = c[0]; 
return element(get(R6_74633, NM(1503), SITE(111913)), i_74688);
}
// wheel4 77711
Value w12186(const Call& c) { Globals& G = *now_; (void)c;     Value p_75463 = c[0]; Value i_75464 = c[1]; Value n3_75465 = c[2]; Value t178004 = c[3]; if (t178004.undef()) t178004 = Value(0.0); Value roll5_75466 = t178004; Value t178005 = c[4]; if (t178005.undef()) t178005 = Value(0.0); Value coat3_75467 = t178005; 
Value w_75468 = element(get(element(G.ART2_708, i_75464), NM(236), SITE(112895)), n3_75465);
(void)({ const Value t178006 = p_75463; ({ const Value t178007[] = {i_75464, Value((-num(get(w_75468, NM(7), SITE(112896))))), Value((-num(get(w_75468, NM(61), SITE(112897))))), Value(1.0), made(SHAPE(1870), {coat3_75467, roll5_75466, roll5_75466, n3_75465})}; invoke(t178006, NM(1137), SITE(112898), t178007, uint32_t(5)); }); });
return undefined;
}
// clutch 77913
Value w12201(const Call& c) { (void)c;     Value p_75515 = c[0]; Value t178172 = c[1]; if (t178172.undef()) t178172 = Value(object()); Value s2_75516 = t178172; 
(void)({ const Value t178173 = p_75515; ({ const Value t178174[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_75516, NM(1390), SITE(112986))) ? TX(12098) : TX(4513))}; invoke(t178173, NM(549), SITE(112987), t178174, uint32_t(5)); }); });
(void)({ const Value t178175 = p_75515; ({ const Value t178176[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1829)}; invoke(t178175, NM(549), SITE(112988), t178176, uint32_t(5)); }); });
for (Walk t178177(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t178177.next();) { Value a2_75517 = t178177.now();
(void)({ const Value t178178 = p_75515; ({ const Value t178179[] = {Value(0.008), a2_75517, Value(0.007), TX(4147), Value(0.0)}; invoke(t178178, NM(171), SITE(112989), t178179, uint32_t(5)); }); });
}
return undefined;
}
// box9 78191
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value p_75635 = c[0]; Value t_75636 = c[1]; Value t178631 = c[2]; if (t178631.undef()) t178631 = Value(object()); Value s2_75637 = t178631; 
(void)({ const Value t178632 = p_75635; ({ const Value t178633[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t178634 = p_75635; ({ const Value t178635[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(12179)}), listed({Value(1.0), G.CARD_2410})}; invoke(t178634, NM(127), SITE(113229), t178635, uint32_t(6)); }); })}; invoke(t178632, NM(61), SITE(113230), t178633, uint32_t(5)); }); });
(void)({ const Value t178636 = p_75635; ({ const Value t178637[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_2410, Value(0.018)}; invoke(t178636, NM(117), SITE(113231), t178637, uint32_t(3)); }); });
(void)({ const Value t178638 = p_75635; ({ const Value t178639[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_2410, Value(0.018)}; invoke(t178638, NM(117), SITE(113232), t178639, uint32_t(3)); }); });
(void)({ const Value t178640 = p_75635; ({ const Value t178641[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(12180), Value(0.0)}; invoke(t178640, NM(61), SITE(113233), t178641, uint32_t(6)); }); });
Value l_75638 = ({ const Value t178642 = t_75636; ({ const Value t178643[] = {TX(254)}; invoke(t178642, NM(20), SITE(113234), t178643, uint32_t(1)); }); });
(void)({ const Value t178644 = l_75638; ({ const Value t178645[] = {Value(function(w12235, "", 2, {p_75635, l_75638}, 2))}; invoke(t178644, NM(21), SITE(113235), t178645, uint32_t(1)); }); });
return undefined;
}
// key 78669
Value w12309(const Call& c) { (void)c;      
return TX(12309);
}
// ready4 78755
Value w12324(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_2494));
}
// function 78878
Value w12337(const Call& c) { (void)c;     const Value t179303 = listOf(c[0]); Value x_75942 = element(t179303, 0.0); Value y_75943 = element(t179303, 1.0); 
return listed({x_75942, add(y_75943, Value(0.004))});
}
// haze 79576
Value w12375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76190 = c[0]; Value s2_76191 = c[1]; 
const Value t179822 = K2_76190; needObject(t179822); Value L5_76192 = get(t179822, NM(207), SITE(113929)); Value mixc18_76193 = get(t179822, NM(556), SITE(113930)); Value world_76194 = get(t179822, NM(500), SITE(113931)); Value t_76195 = ({ const Value t179823[] = {get(world_76194, NM(104), SITE(113932)), ({ const Value t179824 = world_76194; ({ const Value t179825[] = {s2_76191}; invoke(t179824, NM(690), SITE(113933), t179825, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t179823, uint32_t(2)); });
return ({ const Value t179826[] = {({ const Value t179827 = L5_76192; ({ const Value t179828[] = {({ const Value t179829 = t_76195; ({ const Value t179830[] = {Value(function(w12376, "", 2, {}, 2))}; invoke(t179829, NM(16), SITE(113934), t179830, uint32_t(1)); }); })}; invoke(t179827, NM(193), SITE(113935), t179828, uint32_t(1)); }); }), get(L5_76192, NM(579), SITE(113936)), Value(0.07)}; call(mixc18_76193, undefined, t179826, uint32_t(3)); });
}
// mat5 88086
Value f12660(Value q2_77894, Value a2_77895, Value css12_77889, Value mixc18_77890, Value K2_77887, Value z_77888, Value L5_77891, double dark5_77892) { if (missing(a2_77895)) a2_77895 = Value(1.0); 
return ({ const Value t183700[] = {({ const Value t183701[] = {({ const Value t183702 = K2_77887; ({ const Value t183703[] = {z_77888, ({ const Value t183704 = L5_77891; ({ const Value t183705[] = {q2_77894}; invoke(t183704, NM(193), SITE(116293), t183705, uint32_t(1)); }); })}; invoke(t183702, NM(372), SITE(116294), t183703, uint32_t(2)); }); }), get(L5_77891, NM(104), SITE(116295)), Value(dark5_77892)}; call(mixc18_77890, undefined, t183701, uint32_t(3)); }), a2_77895}; call(css12_77889, undefined, t183700, uint32_t(2)); });
}
Value w12660(const Call& c) { (void)c; const Value css12_77889 = c.fn->held_()[0]; const Value mixc18_77890 = c.fn->held_()[1]; const Value K2_77887 = c.fn->held_()[2]; const Value z_77888 = c.fn->held_()[3]; const Value L5_77891 = c.fn->held_()[4]; const double dark5_77892 = num(c.fn->held_()[5]); return Value(f12660(c[0], c[1], css12_77889, mixc18_77890, K2_77887, z_77888, L5_77891, dark5_77892)); }
// function 88133
Value w12672(const Call& c) { (void)c;     Value R6_77942 = c[0]; 
return Value((truthy(get(R6_77942, NM(3172), SITE(116426))) ? 1.0 : 0.0));
}
// function 88295
Value w12690(const Call& c) { (void)c;   const Value w_78025 = c.fn->held_()[0]; const double H7_78026 = num(c.fn->held_()[1]);  Value __78038 = c[0]; Value e_78039 = c[1]; 
return listed({Value(((num(w_78025) * num(e_78039)) / 40.0)), Value(((H7_78026 * 0.62) + (double(i32(num(e_78039)) & i32(1.0)) * 0.35)))});
}
// vintage 88841
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78225 = c[0]; Value q2_78226 = c[1]; Value T6_78227 = c[2]; 
Value P15_78228 = f477(K2_78225, T6_78227, undefined);
(void)({ const Value t184304 = P15_78228; ({ const Value t184305[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t184304, NM(210), SITE(116708), t184305, uint32_t(3)); }); });
double u_78229 = ((std::sin(num(({ double t184306 = (num(get(K2_78225, NM(502), SITE(116709))) * 0.12); add(Value(t184306), get(q2_78226, NM(495), SITE(116710))); }))) + 1.0) / 2.0); double a2_78230 = ((-9.0) + (5.6 * u_78229)); double b_78231 = ((u_78229 < 0.53) ? (0.3 + ((2.9 * u_78229) / 0.53)) : (3.2 + ((1.2 * (u_78229 - 0.53)) / 0.47)));
(void)({ const Value t184307 = P15_78228; ({ const Value t184308[] = {Value((a2_78230 - 0.7)), Value((b_78231 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t184307, NM(476), SITE(116711), t184308, uint32_t(5)); }); });
(void)({ const Value t184309 = P15_78228; ({ const Value t184310[] = {Value((a2_78230 - 0.6)), Value((b_78231 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t184309, NM(476), SITE(116712), t184310, uint32_t(6)); }); });
(void)({ const Value t184311 = P15_78228; ({ const Value t184312[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t184311, NM(476), SITE(116713), t184312, uint32_t(5)); }); });
for (Walk t184313(listed({Value(0.7), Value(2.5)})); t184313.next();) { Value e_78232 = t184313.now();
(void)({ const Value t184314 = P15_78228; ({ const Value t184315[] = {e_78232, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t184314, NM(349), SITE(116714), t184315, uint32_t(4)); }); });
}
{ double e_78233 = 0.0;
for (; (e_78233 < 3.0); (e_78233 = (e_78233 + 1.0))) {
{
(void)({ const Value t184317 = P15_78228; ({ const Value t184318[] = {Value((0.1 + (e_78233 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t184317, NM(570), SITE(116715), t184318, uint32_t(5)); }); });
(void)({ const Value t184319 = P15_78228; ({ const Value t184320[] = {Value((0.57 + (e_78233 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_78233) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t184319, NM(564), SITE(116716), t184320, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t184321[] = {K2_78225}; call(G.out4_2789, undefined, t184321, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t184322[] = {K2_78225, q2_78226, Value(4.0), made(SHAPE(1907), {TX(1076), Value((-1.0)), TX(511), TX(12465)})}; call(G.one6_2792, undefined, t184322, uint32_t(4)); });
(void)({ const Value t184323[] = {K2_78225, q2_78226, Value(5.4), made(SHAPE(1908), {Value((-1.0)), TX(511), TX(12466), Value(2.0), TX(11764)}), Value(1.0)}; call(G.one6_2792, undefined, t184323, uint32_t(5)); });
(void)({ const Value t184324[] = {K2_78225, q2_78226, Value((-1.4)), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(2.0)}; call(G.one6_2792, undefined, t184324, uint32_t(5)); });
return undefined;
}
// hitcher 90995
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79250 = c[0]; Value q2_79251 = c[1]; Value T6_79252 = c[2]; 
Value P15_79253 = ({ const Value t187079[] = {K2_79250, q2_79251, T6_79252}; call(G.straight2_2864, undefined, t187079, uint32_t(3)); }); Value o_79254 = ({ const Value t187080 = K2_79250; ({ const Value t187081[] = {get(q2_79251, NM(495), SITE(118410))}; invoke(t187080, NM(631), SITE(118411), t187081, uint32_t(1)); }); }); Value word5_79255 = ({ Value t187082 = listed({TX(12577), TX(12578), TX(12579), TX(12580), TX(12581)}); element(t187082, Jmod(num(get(q2_79251, NM(495), SITE(118412))), 5.0)); });
(void)({ const Value t187083 = K2_79250; ({ const Value t187084[] = {get(q2_79251, NM(103), SITE(118413)), get(q2_79251, NM(493), SITE(118414)), ({ Obj* t187085 = object(5); copyInto(t187085, o_79254); t187085->put(NM(297), Value((less(({ const Value t187086 = T6_79252; ({ const Value t187087[] = {Value(2.0)}; invoke(t187086, NM(61), SITE(118415), t187087, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t187085->put(NM(469), ({ Value t187088 = G.HATS2_2865; element(t187088, Jmod(num(get(q2_79251, NM(495), SITE(118416))), 4.0)); })); t187085->put(NM(361), ((std::fabs(({ Value t187089 = get(q2_79251, NM(103), SITE(118417)); (num(t187089) - num(get(K2_79250, NM(103), SITE(118418)))); })) < 70.0) ? TX(1413) : TX(500))); t187085->put(NM(370), Value((-1.0))); Value{t187085}; })}; invoke(t187083, NM(505), SITE(118419), t187084, uint32_t(3)); }); });
(void)({ const Value t187090 = P15_79253; ({ const Value t187091[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t187092 = T6_79252; ({ const Value t187093[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t187092, NM(204), SITE(118420), t187093, uint32_t(1)); }); })}; invoke(t187090, NM(562), SITE(118421), t187091, uint32_t(2)); }); });
(void)({ const Value t187094 = P15_79253; ({ const Value t187095[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t187096 = T6_79252; ({ const Value t187097[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t187096, NM(204), SITE(118422), t187097, uint32_t(1)); }); })}; invoke(t187094, NM(562), SITE(118423), t187095, uint32_t(2)); }); });
(void)({ const Value t187098 = P15_79253; ({ const Value t187099[] = {word5_79255, Value(1.6), Value(0.14), Value(0.28), ({ const Value t187100 = K2_79250; ({ const Value t187101[] = {G.BLACK9_2820, Value(0.85)}; invoke(t187100, NM(555), SITE(118424), t187101, uint32_t(2)); }); })}; invoke(t187098, NM(39), SITE(118425), t187099, uint32_t(5)); }); });
return undefined;
}
// radarhill 94459
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80588 = c[0]; Value i_80589 = c[1]; Value T6_80590 = c[2]; 
Value P15_80591 = ({ const Value t190194[] = {K2_80588, T6_80590, made(SHAPE(1565), {({ const Value t190195 = K2_80588; ({ const Value t190196[] = {Value(0.7), get(T6_80590, NM(302), SITE(120266))}; invoke(t190195, NM(34), SITE(120267), t190196, uint32_t(2)); }); }), Value((less(({ const Value t190197 = T6_80590; ({ const Value t190198[] = {Value(1.0)}; invoke(t190197, NM(61), SITE(120268), t190198, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190194, uint32_t(3)); });
(void)({ const Value t190199 = P15_80591; ({ const Value t190200[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t190201 = K2_80588; ({ const Value t190202[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t190201, NM(584), SITE(120269), t190202, uint32_t(2)); }); })}; invoke(t190199, NM(562), SITE(120270), t190200, uint32_t(2)); }); });
(void)({ const Value t190203 = P15_80591; ({ const Value t190204[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t190203, NM(215), SITE(120271), t190204, uint32_t(2)); }); });
for (Walk t190205(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t190205.next();) { const Value t190206 = listOf(t190205.now()); Value a2_80593 = element(t190206, 0.0); Value b_80594 = element(t190206, 1.0); Value r4_80595 = element(t190206, 2.0);
{
(void)({ const Value t190207 = P15_80591; ({ const Value t190208[] = {Value((num(a2_80593) - (num(r4_80595) * 0.7))), Value((num(b_80594) - 3.0)), Value((num(r4_80595) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t190207, NM(476), SITE(120272), t190208, uint32_t(5)); }); });
(void)({ const Value t190209 = P15_80591; ({ const Value t190210[] = {a2_80593, add(add(b_80594, Value((num(r4_80595) * 0.7))), Value(2.0)), r4_80595, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t190209, NM(349), SITE(120273), t190210, uint32_t(4)); }); });
Value l_80596 = Value(array());
{ double e_80597 = 1.0;
for (; (e_80597 < 4.0); (e_80597 = (e_80597 + 1.0))) {
(void)({ const Value t190212 = l_80596; ({ const Value t190213[] = {listed({listed({Value((num(a2_80593) - (num(r4_80595) * std::sin((e_80597 * 0.785))))), ({ Value t190214 = add(add(b_80594, Value((num(r4_80595) * 0.7))), Value(2.0)); add(t190214, Value((num(r4_80595) * std::cos((e_80597 * 0.785))))); })}), listed({add(a2_80593, Value((num(r4_80595) * std::sin((e_80597 * 0.785))))), ({ Value t190215 = add(add(b_80594, Value((num(r4_80595) * 0.7))), Value(2.0)); add(t190215, Value((num(r4_80595) * std::cos((e_80597 * 0.785))))); })})})}; invoke(t190212, NM(2), SITE(120274), t190213, uint32_t(1)); }); });
} }
(void)({ const Value t190216 = P15_80591; ({ const Value t190217[] = {l_80596, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t190216, NM(210), SITE(120275), t190217, uint32_t(3)); }); });
(void)({ const Value t190218 = P15_80591; ({ const Value t190219[] = {a2_80593, add(add(b_80594, Value((num(r4_80595) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190218, NM(133), SITE(120276), t190219, uint32_t(4)); }); });
}
}
double w_80592 = std::cos((num(get(K2_80588, NM(502), SITE(120277))) * 0.5));
(void)({ const Value t190220 = P15_80591; ({ const Value t190221[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_80591, NM(190), SITE(120278)), Value(1.2)}; invoke(t190220, NM(210), SITE(120279), t190221, uint32_t(3)); }); });
(void)({ const Value t190222 = P15_80591; ({ const Value t190223[] = {listed({listed({Value((46.0 - (6.0 * w_80592))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_80592))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_80592))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_80592))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t190222, NM(562), SITE(120280), t190223, uint32_t(2)); }); });
return undefined;
}
// W9 94533
double f13224(double u_80638) { 
return (110.0 + (420.0 * Jpow(u_80638, 0.7)));
}
// farmhouse 94779
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80798 = c[0]; Value i_80799 = c[1]; Value T6_80800 = c[2]; 
Value P15_80801 = ({ const Value t190790[] = {K2_80798, T6_80800, made(SHAPE(272), {Value((less(({ const Value t190791 = T6_80800; ({ const Value t190792[] = {Value(1.0)}; invoke(t190791, NM(61), SITE(120594), t190792, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190790, uint32_t(3)); }); Value W9_80802 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t190793 = P15_80801; ({ const Value t190794[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_80802, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t190793, NM(568), SITE(120595), t190794, uint32_t(8)); }); });
(void)({ const Value t190795 = P15_80801; ({ const Value t190796[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_80802, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t190795, NM(282), SITE(120596), t190796, uint32_t(8)); }); });
(void)({ const Value t190797 = P15_80801; ({ const Value t190798[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_80799, NM(492), SITE(120597))}; invoke(t190797, NM(569), SITE(120598), t190798, uint32_t(9)); }); });
(void)({ const Value t190799 = P15_80801; ({ const Value t190800[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_80799, NM(492), SITE(120599)), Value(1.0))}; invoke(t190799, NM(569), SITE(120600), t190800, uint32_t(9)); }); });
(void)({ const Value t190801 = P15_80801; ({ const Value t190802[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_80799, NM(492), SITE(120601)), Value(2.0))}; invoke(t190801, NM(569), SITE(120602), t190802, uint32_t(9)); }); });
(void)({ const Value t190803 = P15_80801; ({ const Value t190804[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t190803, NM(562), SITE(120603), t190804, uint32_t(2)); }); });
(void)({ const Value t190805 = P15_80801; ({ const Value t190806[] = {({ const Value t190807 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t190808[] = {Value(function(w13253, "", 1, {}, 2))}; invoke(t190807, NM(16), SITE(120604), t190808, uint32_t(1)); }); }), W9_80802, Value(1.4)}; invoke(t190805, NM(210), SITE(120605), t190806, uint32_t(3)); }); });
(void)({ const Value t190809 = P15_80801; ({ const Value t190810[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t190809, NM(568), SITE(120606), t190810, uint32_t(8)); }); });
(void)({ const Value t190811 = P15_80801; ({ const Value t190812[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t190811, NM(476), SITE(120607), t190812, uint32_t(5)); }); });
(void)({ const Value t190813 = P15_80801; ({ const Value t190814[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_80802, Value(1.2)}; invoke(t190813, NM(210), SITE(120608), t190814, uint32_t(3)); }); });
(void)({ const Value t190815 = P15_80801; ({ const Value t190816[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t190815, NM(476), SITE(120609), t190816, uint32_t(5)); }); });
Value l_80803 = Value(array());
(void)({ const Value t190817 = P15_80801; ({ const Value t190818[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t190817, NM(210), SITE(120610), t190818, uint32_t(3)); }); });
Value w_80804 = ({ const Value t190819 = K2_80798; ({ const Value t190820[] = {TX(12873), Value((0.6 + (num(({ const Value t190821 = get(get(K2_80798, NM(501), SITE(120611)), NM(600), SITE(120612)); truthy(t190821) ? t190821 : Value(3.0); })) * 0.3)))}; invoke(t190819, NM(639), SITE(120613), t190820, uint32_t(2)); }); });
{ double e_80806 = 0.0;
for (; (e_80806 < 10.0); (e_80806 = (e_80806 + 1.0))) {
(void)({ const Value t190823 = l_80803; ({ const Value t190824[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_80804, Value((({ double t190825 = e_80806; (t190825 * G.TAU8_1155); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_80804, Value((({ double t190826 = e_80806; (t190826 * G.TAU8_1155); }) / 10.0))))))))})})}; invoke(t190823, NM(2), SITE(120614), t190824, uint32_t(1)); }); });
} }
(void)({ const Value t190827 = P15_80801; ({ const Value t190828[] = {l_80803, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t190827, NM(210), SITE(120615), t190828, uint32_t(3)); }); });
(void)({ const Value t190829 = P15_80801; ({ const Value t190830[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t190829, NM(562), SITE(120616), t190830, uint32_t(2)); }); });
for (Walk t190831(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t190831.next();) { const Value t190832 = listOf(t190831.now()); Value a2_80807 = element(t190832, 0.0); Value h4_80808 = element(t190832, 1.0);
(void)({ const Value t190833 = P15_80801; ({ const Value t190834[] = {a2_80807, Value((-0.4)), h4_80808, TX(225), Value(double(i32(num(a2_80807)) & i32(7.0)))}; invoke(t190833, NM(574), SITE(120617), t190834, uint32_t(5)); }); });
}
(void)({ const Value t190835[] = {K2_80798, i_80799, Value((num(get(i_80799, NM(493), SITE(120618))) - 1.0)), listed({listed({Value(4.0), TX(1735), ({ Value t190836 = G.PAINT_2988; element(t190836, Jmod(num(get(i_80799, NM(492), SITE(120619))), 7.0)); })})})}; call(G.cars2_2985, undefined, t190835, uint32_t(4)); });
if (truthy(({ const Value t190837[] = {K2_80798}; call(G.day6_2979, undefined, t190837, uint32_t(1)); }))) {
{
(void)({ const Value t190838 = K2_80798; ({ const Value t190839[] = {TX(966), Value((num(get(i_80799, NM(103), SITE(120620))) - 3.0)), Value((num(get(i_80799, NM(493), SITE(120621))) - 1.0)), made(SHAPE(1955), {Value((-1.0)), TX(12874), Value((num(get(K2_80798, NM(502), SITE(120622))) * 7.0))})}; invoke(t190838, NM(1152), SITE(120623), t190839, uint32_t(4)); }); });
{ double e_80809 = 0.0;
for (; (e_80809 < 5.0); (e_80809 = (e_80809 + 1.0))) {
(void)({ const Value t190841 = P15_80801; ({ const Value t190842[] = {Value((12.6 + (e_80809 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t190843 = (num(get(K2_80798, NM(502), SITE(120624))) * 2.0); (t190843 + e_80809); }))))), Value(0.8), Value(0.9), ({ Value t190844 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t190844, Jmod(e_80809, 3.0)); }), Value(false)}; invoke(t190841, NM(476), SITE(120625), t190842, uint32_t(6)); }); });
} }
(void)({ const Value t190845 = P15_80801; ({ const Value t190846[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_80801, NM(190), SITE(120626)), Value(0.8)}; invoke(t190845, NM(210), SITE(120627), t190846, uint32_t(3)); }); });
}
}
return undefined;
}
// function 94787
Value w13253(const Call& c) { (void)c;     Value a2_80805 = c[0]; 
return listed({listed({a2_80805, Value(0.0)}), listed({a2_80805, Value(2.7)})});
}
// byWater 94880
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80847 = c[0]; Value q2_80848 = c[1]; 
return ({ const Value t190956[] = {K2_80847, made(SHAPE(1959), {get(q2_80848, NM(103), SITE(120698)), Value(118.0)})}; call(G.wet3_2769, undefined, t190956, uint32_t(2)); });
}
// muledeer 95547
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81292 = c[0]; Value q2_81293 = c[1]; Value T6_81294 = c[2]; 
(void)({ const Value t191973[] = {K2_81292, q2_81293, (less(({ const Value t191974 = T6_81294; ({ const Value t191975[] = {Value(2.0)}; invoke(t191974, NM(61), SITE(121371), t191975, uint32_t(1)); }); }), Value(0.4), 0) ? TX(2032) : TX(2031)), Value((2.0 + double(i32((num(({ const Value t191976 = T6_81294; ({ const Value t191977[] = {Value(1.0)}; invoke(t191976, NM(61), SITE(121372), t191977, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1992), {TX(2031), listed({TX(12885), TX(12916)}), Value(0.86)})}; call(G.flock_3014, undefined, t191973, uint32_t(6)); });
return undefined;
}
// ditchkids 95973
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81578 = c[0]; Value q2_81579 = c[1]; Value T6_81580 = c[2]; 
if (!truthy(({ const Value t192648[] = {K2_81578}; call(G.out5_3001, undefined, t192648, uint32_t(1)); }))) {
return undefined;
}
Value P15_81581 = f477(K2_81578, T6_81580, undefined);
(void)({ const Value t192649 = P15_81581; ({ const Value t192650[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t192651 = K2_81578; ({ const Value t192652[] = {({ const Value t192653 = K2_81578; ({ const Value t192654[] = {get(get(K2_81578, NM(207), SITE(121779)), NM(579), SITE(121780)), get(get(K2_81578, NM(207), SITE(121781)), NM(104), SITE(121782)), Value(0.4)}; invoke(t192653, NM(556), SITE(121783), t192654, uint32_t(3)); }); })}; invoke(t192651, NM(555), SITE(121784), t192652, uint32_t(1)); }); }), Value(false)}; invoke(t192649, NM(562), SITE(121785), t192650, uint32_t(3)); }); });
{ double e_81582 = 0.0;
for (; (e_81582 < 2.0); (e_81582 = (e_81582 + 1.0))) {
{
double a2_81583 = ({ double t192657 = ((-1.6) + (e_81582 * 2.6)); (t192657 + (0.5 * std::sin(({ double t192656 = (num(get(K2_81578, NM(502), SITE(121786))) * 0.3); (t192656 + e_81582); })))); });
(void)({ const Value t192658 = P15_81581; ({ const Value t192659[] = {Value(a2_81583), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t192658, NM(564), SITE(121787), t192659, uint32_t(5)); }); });
(void)({ const Value t192660 = K2_81578; ({ const Value t192661[] = {add(get(q2_81579, NM(103), SITE(121788)), Value(a2_81583)), get(q2_81579, NM(493), SITE(121789)), ({ const Value t192662[] = {K2_81578, ({ Value t192663 = get(q2_81579, NM(495), SITE(121790)); add(t192663, Value(e_81582)); }), made(SHAPE(1598), {TX(1320), Value((truthy(e_81582) ? (-1.0) : 1.0)), TX(12912)})}; call(G.kids_1166, undefined, t192662, uint32_t(3)); })}; invoke(t192660, NM(505), SITE(121791), t192661, uint32_t(3)); }); });
}
} }
(void)({ const Value t192664 = K2_81578; ({ const Value t192665[] = {add(get(q2_81579, NM(103), SITE(121792)), Value(4.6)), get(q2_81579, NM(493), SITE(121793)), ({ const Value t192666[] = {K2_81578, add(get(q2_81579, NM(495), SITE(121794)), Value(4.0)), made(SHAPE(56), {TX(1413), Value((-1.0))})}; call(G.kids_1166, undefined, t192666, uint32_t(3)); })}; invoke(t192664, NM(505), SITE(121795), t192665, uint32_t(3)); }); });
return undefined;
}
// word2 96154
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81705 = c[0]; Value P15_81706 = c[1]; Value t_81707 = c[2]; Value a2_81708 = c[3]; Value b_81709 = c[4]; Value h4_81710 = c[5]; Value col_81711 = c[6]; Value t192962 = c[7]; if (t192962.undef()) t192962 = Value(1.0); Value on14_81712 = t192962; 
return ({ const Value t192963[] = {K2_81705, P15_81706, t_81707, a2_81708, b_81709, h4_81710, col_81711, on14_81712}; call(G.neonText_2828, undefined, t192963, uint32_t(8)); });
}
// w 96361
Value f13434(double y_81836) { Globals& G = *now_; 
return ((y_81836 < 57.0) ? ({ const Value t193369[] = {Value(31.0), Value(17.0), Value(Jpow((y_81836 / 57.0), 0.8))}; call(G.mix3_265, undefined, t193369, uint32_t(3)); }) : ((y_81836 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t193370[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t193371[] = {Value(y_81836), Value(58.0), Value(150.0)}; call(G.ease_267, undefined, t193371, uint32_t(3)); })), 0.7))}; call(G.mix3_265, undefined, t193370, uint32_t(3)); })));
}
// many2 97430
Value w13497(const Call& c) { (void)c;     Value l_82152 = c[0]; Value wood5_82153 = c[1]; 
return ({ const Value t194155 = global(NM(50), SITE(122724)); ({ const Value t194156[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1875), {l_82152, wood5_82153})}; invoke(t194155, NM(55), SITE(122725), t194156, uint32_t(2)); }); });
}
// h4 97583
Value f13522(double n3_82348, Value s2_82344) { Globals& G = *now_; 
return ({ const Value t194377[] = {s2_82344, Value(n3_82348)}; call(G.hash_268, undefined, t194377, uint32_t(2)); });
}
// function 98054
Value w13605(const Call& c) { (void)c;   const Value T6_82625 = c.fn->held_()[0]; const Value K2_82623 = c.fn->held_()[1]; const Value q2_82624 = c.fn->held_()[2]; const Value P15_82626 = c.fn->held_()[3];  const Value t194771 = listOf(c[0]); Value a2_82629 = element(t194771, 0.0); Value b_82630 = element(t194771, 1.0); Value j_82631 = c[1]; 
return ({ const bool t194779 = less(({ const Value t194772 = T6_82625; ({ const Value t194773[] = {add(Value(9.0), j_82631)}; invoke(t194772, NM(61), SITE(122956), t194773, uint32_t(1)); }); }), Value(0.85), 0); !t194779 ? Value(t194779) : ({ const Value t194774 = K2_82623; ({ const Value t194775[] = {TX(13034), add(get(q2_82624, NM(103), SITE(122957)), a2_82629), get(q2_82624, NM(493), SITE(122958)), made(SHAPE(2031), {Value((truthy(double(i32(num(j_82631)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t194776 = P15_82626; ({ const Value t194777[] = {b_82630}; invoke(t194776, NM(560), SITE(122959), t194777, uint32_t(1)); }); }), Value(((std::sin(({ double t194778 = (num(get(K2_82623, NM(502), SITE(122960))) * 0.5); (t194778 + (num(j_82631) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t194774, NM(1152), SITE(122961), t194775, uint32_t(4)); }); }); });
}
// on14 98155
Value f13628(Value q3_82731, Value c2_82723, Value e_82725) { 
(void)({ const Value t194952 = c2_82723; invoke(t194952, NM(119), SITE(123073), nullptr, uint32_t(0)); });
(void)({ const Value t194953 = e_82725; ({ const Value t194954[] = {Value(function(w13629, "", 2, {c2_82723}, 2))}; invoke(t194953, NM(21), SITE(123074), t194954, uint32_t(1)); }); });
(void)({ const Value t194955 = c2_82723; invoke(t194955, NM(277), SITE(123075), nullptr, uint32_t(0)); });
(void)({ const Value t194956 = q3_82731; set(c2_82723, NM(27), t194956, SITE(123076)); t194956; });
(void)({ const Value t194957 = c2_82723; invoke(t194957, NM(204), SITE(123077), nullptr, uint32_t(0)); });
return undefined;
}
// fruitstall 98208
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82778 = c[0]; Value q2_82779 = c[1]; Value T6_82780 = c[2]; 
Value P15_82781 = ({ const Value t195094[] = {K2_82778, q2_82779, T6_82780}; call(G.straight3_3097, undefined, t195094, uint32_t(3)); }); Value wood5_82782 = ({ const Value t195095 = T6_82780; ({ const Value t195096[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t195095, NM(204), SITE(123147), t195096, uint32_t(1)); }); }); Value cl_82783 = ({ const Value t195097 = T6_82780; ({ const Value t195098[] = {({ Value t195101 = G.STRONG_3088; element(t195101, double(i32((num(({ const Value t195099 = T6_82780; ({ const Value t195100[] = {Value(2.0)}; invoke(t195099, NM(61), SITE(123148), t195100, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t195097, NM(204), SITE(123149), t195098, uint32_t(1)); }); });
if (less(({ const Value t195102 = T6_82780; ({ const Value t195103[] = {Value(3.0)}; invoke(t195102, NM(61), SITE(123150), t195103, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195104[] = {K2_82778, P15_82781, Value(0.0), Value(3.6), Value(2.15), cl_82783}; call(G.shade6_3107, undefined, t195104, uint32_t(6)); });
} else {
(void)({ const Value t195105[] = {K2_82778, P15_82781, Value(0.2), cl_82783}; call(G.parasol_3108, undefined, t195105, uint32_t(4)); });
}
(void)({ const Value t195106[] = {K2_82778, P15_82781, T6_82780, Value(0.0), Value(3.0), wood5_82782}; call(G.table6_3106, undefined, t195106, uint32_t(6)); });
(void)({ const Value t195107[] = {T6_82780, P15_82781, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_3110, undefined, t195107, uint32_t(6)); });
{ double e_82784 = 0.0;
for (; (e_82784 < 3.0); (e_82784 = (e_82784 + 1.0))) {
{
(void)({ const Value t195109 = P15_82781; ({ const Value t195110[] = {Value(((-1.4) + (e_82784 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t195111 = T6_82780; ({ const Value t195112[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t195111, NM(204), SITE(123151), t195112, uint32_t(1)); }); })}; invoke(t195109, NM(476), SITE(123152), t195110, uint32_t(5)); }); });
(void)({ const Value t195113[] = {T6_82780, P15_82781, Value(((-1.38) + (e_82784 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_3110, undefined, t195113, uint32_t(7)); });
}
} }
(void)({ Value t195114 = add(get(q2_82779, NM(103), SITE(123153)), Value(0.5)); Value t195115 = add(get(q2_82779, NM(493), SITE(123154)), Value(0.6)); Value t195116 = get(q2_82779, NM(495), SITE(123155)); f2984(K2_82778, t195114, t195115, t195116, made(SHAPE(635), {((Jmod(num(get(K2_82778, NM(502), SITE(123156))), 9.0) < 2.0) ? TX(1413) : TX(500))})); });
if (less(({ const Value t195117 = T6_82780; ({ const Value t195118[] = {Value(5.0)}; invoke(t195117, NM(61), SITE(123157), t195118, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t195119 = K2_82778; ({ const Value t195120[] = {Value((num(get(q2_82779, NM(103), SITE(123158))) - 2.6)), get(q2_82779, NM(493), SITE(123159)), ({ Obj* t195121 = object(2); copyInto(t195121, ({ const Value t195122 = K2_82778; ({ const Value t195123[] = {add(get(q2_82779, NM(495), SITE(123160)), Value(4.0))}; invoke(t195122, NM(631), SITE(123161), t195123, uint32_t(1)); }); })); t195121->put(NM(370), Value(1.0)); Value{t195121}; })}; invoke(t195119, NM(505), SITE(123162), t195120, uint32_t(3)); }); });
}
}
if (less(({ const Value t195124 = T6_82780; ({ const Value t195125[] = {Value(6.0)}; invoke(t195124, NM(61), SITE(123163), t195125, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195126[] = {K2_82778, q2_82779, made(SHAPE(2043), {TX(1737), add(get(q2_82779, NM(103), SITE(123164)), Value(6.4)), Value(5.0), TX(13052)})}; call(G.van_3111, undefined, t195126, uint32_t(3)); });
}
return undefined;
}
// lampOn2 98567
Value w13678(const Call& c) { (void)c;      
return Value(1.0);
}
// function 98711
Value w13699(const Call& c) { (void)c;   const Value K2_83103 = c.fn->held_()[0]; const Value i_83104 = c.fn->held_()[1]; const double n3_83106 = num(c.fn->held_()[2]); const Value T6_83105 = c.fn->held_()[3];   
{ double j_83123 = 0.0;
for (; (j_83123 < 4.0); (j_83123 = (j_83123 + 1.0))) {
{
double u_83124 = ({ double t196147 = (num(get(K2_83103, NM(502), SITE(123821))) * 0.06); (t196147 + j_83123); });
(void)({ const Value t196148 = K2_83103; ({ const Value t196149[] = {({ Value t196151 = add(({ Value t196150 = get(i_83104, NM(103), SITE(123822)); add(t196150, Value(f13696(1.0, n3_83106, T6_83105))); }), Value(4.0)); add(t196151, Value((5.0 * std::sin((u_83124 + (j_83123 * 2.0)))))); }), Value((num(get(i_83104, NM(493), SITE(123823))) - 1.5)), ({ Obj* t196152 = object(4); copyInto(t196152, ({ const Value t196153 = K2_83103; ({ const Value t196154[] = {Value(Jmod(num(({ Value t196155 = get(i_83104, NM(492), SITE(123824)); add(t196155, Value(j_83123)); })), 89.0))}; invoke(t196153, NM(631), SITE(123825), t196154, uint32_t(1)); }); })); t196152->put(NM(152), Value(((j_83123 > 1.0) ? 0.66 : 1.0))); t196152->put(NM(370), Value(((std::cos((u_83124 + (j_83123 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t196152->put(NM(496), ((j_83123 > 1.0) ? Value(({ double t196156 = (num(get(K2_83103, NM(502), SITE(123826))) * 5.0); (t196156 + j_83123); })) : ({ 0.0; undefined; }))); Value{t196152}; })}; invoke(t196148, NM(505), SITE(123827), t196149, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99249
Value w13754(const Call& c) { (void)c;   const Value K2_83447 = c.fn->held_()[0]; const Value i_83448 = c.fn->held_()[1];   
(void)({ const Value t197314 = K2_83447; ({ const Value t197315[] = {TX(13042), add(get(i_83448, NM(103), SITE(124651)), Value(4.0)), Value((num(get(i_83448, NM(493), SITE(124652))) - 2.0)), made(SHAPE(2035), {Value((-1.0)), get(K2_83447, NM(502), SITE(124653))})}; invoke(t197314, NM(1152), SITE(124654), t197315, uint32_t(4)); }); });
return undefined;
}
// loading 100470
Value w13874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83890 = c[0]; Value i_83891 = c[1]; Value T6_83892 = c[2]; 
Value z_83893 = get(i_83891, NM(493), SITE(125451)); Value mat5_83894 = get(T6_83892, NM(559), SITE(125452)); Value P15_83895 = ({ const Value t198638[] = {K2_83890, ({ const Value t198639 = K2_83890; ({ const Value t198640[] = {get(i_83891, NM(103), SITE(125453)), z_83893}; invoke(t198639, NM(592), SITE(125454), t198640, uint32_t(2)); }); }), add(({ const Value t198641 = K2_83890; ({ const Value t198642[] = {({ const Value t198643 = get(K2_83890, NM(104), SITE(125455)); ({ const Value t198644[] = {get(i_83891, NM(103), SITE(125456)), z_83893}; invoke(t198643, NM(81), SITE(125457), t198644, uint32_t(2)); }); }), z_83893}; invoke(t198641, NM(593), SITE(125458), t198642, uint32_t(2)); }); }), Value(1.0)), get(T6_83892, NM(302), SITE(125459)), get(T6_83892, NM(49), SITE(125460))}; call(G.pen4_2825, undefined, t198638, uint32_t(5)); });
if ((({ Value t198647 = ({ const Value t198645 = P15_83895; ({ const Value t198646[] = {Value((-26.0))}; invoke(t198645, NM(477), SITE(125461), t198646, uint32_t(1)); }); }); less(t198647, get(K2_83890, NM(595), SITE(125462)), 1); }) || ({ Value t198650 = ({ const Value t198648 = P15_83895; ({ const Value t198649[] = {Value(26.0)}; invoke(t198648, NM(477), SITE(125463), t198649, uint32_t(1)); }); }); less(t198650, get(get(K2_83890, NM(476), SITE(125464)), NM(7), SITE(125465)), 0); }))) {
return undefined;
}
(void)({ const Value t198651 = P15_83895; ({ const Value t198652[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t198653[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_83894, undefined, t198653, uint32_t(1)); })}; invoke(t198651, NM(476), SITE(125466), t198652, uint32_t(5)); }); });
(void)({ const Value t198654 = P15_83895; ({ const Value t198655[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t198656[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_83894, undefined, t198656, uint32_t(1)); })}; invoke(t198654, NM(562), SITE(125467), t198655, uint32_t(2)); }); });
{ double e_83896 = 0.0;
for (; (e_83896 < 3.0); (e_83896 = (e_83896 + 1.0))) {
(void)({ const Value t198658 = P15_83895; ({ const Value t198659[] = {Value(((-20.4) + (e_83896 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t198660[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_83894, undefined, t198660, uint32_t(1)); })}; invoke(t198658, NM(476), SITE(125468), t198659, uint32_t(5)); }); });
} }
(void)({ const Value t198661 = P15_83895; ({ const Value t198662[] = {TX(13113), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t198663 = K2_83890; ({ const Value t198664[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t198663, NM(555), SITE(125469), t198664, uint32_t(2)); }); })}; invoke(t198661, NM(39), SITE(125470), t198662, uint32_t(5)); }); });
(void)({ Value t198665 = add(get(i_83891, NM(103), SITE(125471)), Value(19.0)); Value t198666 = add(z_83893, Value(2.0)); f2980(K2_83890, TX(2176), t198665, t198666, Value(9.0), Value(double(i32(num(get(i_83891, NM(492), SITE(125472)))) & i32(15.0))), mat5_83894, undefined, undefined); });
(void)({ const Value t198667 = K2_83890; ({ const Value t198668[] = {made(SHAPE(520), {TX(176), add(get(i_83891, NM(103), SITE(125473)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1415), Value(0.0), Value(1.0), Value(true)}), Value((num(z_83893) - 0.8)), Value(function(w13875, "", 1, {K2_83890, z_83893}, 2))}; invoke(t198667, NM(1596), SITE(125474), t198668, uint32_t(3)); }); });
(void)({ const Value t198669[] = {K2_83890, ({ const Value t198670[] = {K2_83890, get(i_83891, NM(492), SITE(125475)), Value((-1.0))}; call(G.day10_3080, undefined, t198670, uint32_t(3)); }), Value(function(w13876, "", 0, {P15_83895, mat5_83894, K2_83890, i_83891, z_83893}, 2))}; call(G.show_3082, undefined, t198669, uint32_t(3)); });
return undefined;
}
// tiger 102746
Value w14052(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85171 = c[0]; Value q2_85172 = c[1]; Value T6_85173 = c[2]; 
const Value t201952 = K2_85171; needObject(t201952); Value c2_85174 = get(t201952, NM(186), SITE(127522)); Value css12_85175 = get(t201952, NM(555), SITE(127523)); Value L5_85176 = get(t201952, NM(207), SITE(127524)); double a2_85177 = ({ double t201955 = ((std::fabs(({ Value t201953 = get(K2_85171, NM(103), SITE(127525)); (num(t201953) - num(get(q2_85172, NM(103), SITE(127526)))); })) < 46.0) ? 0.95 : 0.4); (t201955 * num(({ const Value t201954[] = {get(L5_85176, NM(65), SITE(127527)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t201954, uint32_t(3)); }))); }); double y_85178 = ({ Value t201956 = get(T6_85173, NM(8), SITE(127528)); (num(t201956) - (0.75 * num(get(T6_85173, NM(302), SITE(127529))))); });
if ((less(get(L5_85176, NM(65), SITE(127530)), Value(0.3), 0) || (Jmod(num(get(K2_85171, NM(502), SITE(127531))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t201957[] = {K2_85171, get(T6_85173, NM(7), SITE(127532)), Value(y_85178), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_85177))}; call(G.glow3_3175, undefined, t201957, uint32_t(6)); });
(void)({ const Value t201959 = ({ const Value t201958[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_85177)}; call(css12_85175, undefined, t201958, uint32_t(2)); }); set(c2_85174, NM(27), t201959, SITE(127533)); t201959; });
for (Walk t201960(listed({Value((-1.0)), Value(1.0)})); t201960.next();) { Value d_85179 = t201960.now();
{
(void)({ const Value t201961 = c2_85174; invoke(t201961, NM(119), SITE(127534), nullptr, uint32_t(0)); });
(void)({ const Value t201962 = c2_85174; ({ const Value t201963[] = {({ Value t201965 = get(T6_85173, NM(7), SITE(127535)); add(t201965, Value(({ double t201964 = (num(d_85179) * 0.14); (t201964 * num(get(T6_85173, NM(302), SITE(127536)))); }))); }), Value(y_85178), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t201962, NM(324), SITE(127537), t201963, uint32_t(7)); }); });
(void)({ const Value t201966 = c2_85174; invoke(t201966, NM(204), SITE(127538), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201968 = ({ const Value t201967[] = {K2_85171, get(T6_85173, NM(7), SITE(127539)), get(T6_85173, NM(8), SITE(127540)), get(T6_85173, NM(302), SITE(127541)), get(T6_85173, NM(190), SITE(127542))}; call(G.pen5_3174, undefined, t201967, uint32_t(5)); }); ({ const Value t201969[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t201970[] = {get(K2_85171, NM(49), SITE(127543)), Value(0.3)}; call(css12_85175, undefined, t201970, uint32_t(2)); })}; invoke(t201968, NM(747), SITE(127544), t201969, uint32_t(3)); }); });
return undefined;
}
// groves2 103337
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value X_85409 = c[0]; Value z_85410 = c[1]; Value base11_85411 = c[2]; Value k_85412 = c[3]; Value sd_85413 = c[4]; 
double n3_85414 = ({ double t202548 = (num(({ const Value t202546[] = {sd_85413, k_85412, Value((num(X_85409) / ((num(z_85410) * 0.42) + 200.0)))}; call(G.noise_269, undefined, t202546, uint32_t(3)); })) * 0.65); (t202548 + (num(({ const Value t202547[] = {sd_85413, add(k_85412, Value(40.0)), Value((num(X_85409) / ((num(z_85410) * 0.15) + 60.0)))}; call(G.noise_269, undefined, t202547, uint32_t(3)); })) * 0.35)); }); double off3_85415 = Jmax(0.0, (num(z_85410) - 46.0)); double r4_85416 = (1.06 - Jhypot(num(({ const Value t202549[] = {sd_85413, add(k_85412, Value(100.0)), Value((num(X_85409) / ((num(z_85410) * 0.3) + 420.0)))}; call(G.noise_269, undefined, t202549, uint32_t(3)); })), 0.18));
return Value(({ double t202550 = ((num(base11_85411) - 0.6) + ((Jmin(off3_85415, 1500.0) * 0.045) * (0.3 + n3_85414))); (t202550 + (less(z_85410, Value(2500.0), 0) ? 0.0 : ((((less(z_85410, Value(9000.0), 0) ? 130.0 : 460.0) * r4_85416) * r4_85416) + (60.0 * n3_85414)))); }));
}
// w 105673
double f14229(double y_86462) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_86462 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t205561[] = {Value(y_86462), Value(74.0), Value(100.0)}; call(G.ease_267, undefined, t205561, uint32_t(3)); }))));
}
// function 106499
Value w14321(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_87078 = c.fn->held_()[0]; const Value wet7_87079 = c.fn->held_()[1]; const Value most2_87080 = c.fn->held_()[2];  Value d_87081 = c[0]; 
return ({ const Value t207422[] = {dry6_87078, wet7_87079, Value((num(({ const Value t207423[] = {d_87081}; call(G.green3_3324, undefined, t207423, uint32_t(1)); })) * num(most2_87080)))}; call(G.rgb8_3325, undefined, t207422, uint32_t(3)); });
}
// tint 109209
Value w14521(const Call& c) { (void)c;   const Value f3_87674 = c.fn->held_()[0]; const Value K2_87662 = c.fn->held_()[1];  Value q2_87676 = c[0]; 
return (((equal(Value(kindOf(q2_87676)), TX(523)) && equal(element(q2_87676, 0.0), TX(1788))) && equal(lengthOf(q2_87676, SITE(131460)), Value(7.0))) ? ({ const Value t208556[] = {({ const Value t208557 = K2_87662; ({ const Value t208558[] = {q2_87676}; invoke(t208557, NM(1594), SITE(131459), t208558, uint32_t(1)); }); })}; call(f3_87674, undefined, t208556, uint32_t(1)); }) : q2_87676);
}
// condo 109711
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87783 = c[0]; Value i_87784 = c[1]; Value T6_87785 = c[2]; 
const Value t208734 = T6_87785; needObject(t208734); Value r4_87786 = get(t208734, NM(61), SITE(131513)); Value P15_87787 = ({ const Value t208735[] = {K2_87783, i_87784, T6_87785}; call(G.begin_3421, undefined, t208735, uint32_t(3)); }); Value mat5_87788 = ({ const Value t208736[] = {K2_87783}; call(G.near6_3171, undefined, t208736, uint32_t(1)); }); double fl_87789 = (7.0 + double(i32((num(({ const Value t208737[] = {Value(1.0)}; call(r4_87786, undefined, t208737, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H7_87790 = 3.2; double w_87791 = (24.0 + (12.0 * num(({ const Value t208738[] = {Value(2.0)}; call(r4_87786, undefined, t208738, uint32_t(1)); })))); Value wall6_87792 = ({ const Value t208739[] = {({ Value t208741 = G.PASTEL_3414; element(t208741, double(i32((num(({ const Value t208740[] = {Value(3.0)}; call(r4_87786, undefined, t208740, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_87788, undefined, t208739, uint32_t(1)); }); Value band7_87793 = ({ const Value t208742[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_87788, undefined, t208742, uint32_t(1)); }); double top3_87794 = (4.0 + (fl_87789 * H7_87790)); double a2_87795 = ((-w_87791) / 2.0);
(void)({ const Value t208743 = P15_87787; ({ const Value t208744[] = {Value(a2_87795), Value(0.0), Value(w_87791), Value(top3_87794), wall6_87792}; invoke(t208743, NM(476), SITE(131514), t208744, uint32_t(5)); }); });
(void)({ const Value t208745 = P15_87787; ({ const Value t208746[] = {Value((a2_87795 - 1.0)), Value(0.0), Value((w_87791 + 2.0)), Value(3.6), ({ const Value t208747[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_87788, undefined, t208747, uint32_t(1)); })}; invoke(t208745, NM(476), SITE(131515), t208746, uint32_t(5)); }); });
(void)({ const Value t208748 = P15_87787; ({ const Value t208749[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t208750 = K2_87783; ({ const Value t208751[] = {({ const Value t208752 = K2_87783; ({ const Value t208753[] = {({ const Value t208754 = get(K2_87783, NM(207), SITE(131516)); ({ const Value t208755[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t208754, NM(193), SITE(131517), t208755, uint32_t(1)); }); }), G.WARM18_3411, Value((0.75 * num(get(get(K2_87783, NM(207), SITE(131518)), NM(65), SITE(131519)))))}; invoke(t208752, NM(556), SITE(131520), t208753, uint32_t(3)); }); })}; invoke(t208750, NM(555), SITE(131521), t208751, uint32_t(1)); }); })}; invoke(t208748, NM(476), SITE(131522), t208749, uint32_t(5)); }); });
{ double e_87796 = 0.0;
for (; (e_87796 < fl_87789); (e_87796 = (e_87796 + 1.0))) {
{
double y_87797 = (4.0 + (e_87796 * H7_87790));
{ double q2_87798 = 0.0;
for (; (q2_87798 < 4.0); (q2_87798 = (q2_87798 + 1.0))) {
{
double x_87799 = ((a2_87795 + 1.0) + ((q2_87798 * (w_87791 - 2.0)) / 4.0)); double W9_87800 = (((w_87791 - 2.0) / 4.0) - 1.0);
(void)({ const Value t208758 = P15_87787; ({ const Value t208759[] = {Value(x_87799), Value((y_87797 + 0.1)), Value(W9_87800), Value(2.3), ({ const Value t208760[] = {K2_87783, ({ const Value t208761[] = {get(i_87784, NM(492), SITE(131523)), Value(e_87796), Value(q2_87798)}; call(G.hash_268, undefined, t208761, uint32_t(3)); })}; call(G.pane7_3173, undefined, t208760, uint32_t(2)); }), Value(false)}; invoke(t208758, NM(476), SITE(131524), t208759, uint32_t(6)); }); });
}
} }
(void)({ const Value t208762 = P15_87787; ({ const Value t208763[] = {Value((a2_87795 - 0.8)), Value((y_87797 - 0.16)), Value((w_87791 + 1.6)), Value(0.3), band7_87793}; invoke(t208762, NM(476), SITE(131525), t208763, uint32_t(5)); }); });
if (less(get(P15_87787, NM(302), SITE(131526)), Value(3.0), 1)) {
(void)({ const Value t208764 = P15_87787; ({ const Value t208765[] = {listed({listed({listed({Value((a2_87795 - 0.7)), Value((y_87797 + 0.9))}), listed({Value(((a2_87795 + w_87791) + 0.7)), Value((y_87797 + 0.9))})})}), ({ const Value t208766 = K2_87783; ({ const Value t208767[] = {get(K2_87783, NM(49), SITE(131527)), Value(0.5)}; invoke(t208766, NM(555), SITE(131528), t208767, uint32_t(2)); }); }), Value(0.7)}; invoke(t208764, NM(210), SITE(131529), t208765, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t208768 = P15_87787; ({ const Value t208769[] = {Value((a2_87795 + (w_87791 * 0.3))), Value(top3_87794), Value((w_87791 * 0.4)), Value(3.4), wall6_87792}; invoke(t208768, NM(476), SITE(131530), t208769, uint32_t(5)); }); });
(void)({ const Value t208770 = P15_87787; ({ const Value t208771[] = {Value((a2_87795 - 0.5)), Value((top3_87794 - 0.1)), Value((w_87791 + 1.0)), Value(0.7), band7_87793}; invoke(t208770, NM(476), SITE(131531), t208771, uint32_t(5)); }); });
if (less(({ const Value t208772[] = {Value(4.0)}; call(r4_87786, undefined, t208772, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t208773[] = {K2_87783, P15_87787, ({ Value t208774 = listed({TX(13336), TX(13337), TX(13338), TX(13339)}); element(t208774, Jmod(num(get(i_87784, NM(492), SITE(131532))), 4.0)); }), Value(0.0), Value((top3_87794 + 1.0)), Value(1.5), ({ const Value t208775 = K2_87783; ({ const Value t208776[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t208778 = G.NEON3_3169; element(t208778, ({ Value t208777 = G.TUBES_3416; element(t208777, Jmod(num(get(i_87784, NM(492), SITE(131533))), 7.0)); })); }), get(get(K2_87783, NM(207), SITE(131534)), NM(65), SITE(131535))}; invoke(t208775, NM(556), SITE(131536), t208776, uint32_t(3)); }); })}; call(G.neonText2_3177, undefined, t208773, uint32_t(7)); });
}
(void)({ const Value t208779[] = {K2_87783, P15_87787, listed({listed({Value(a2_87795), Value((top3_87794 + 0.6))}), listed({Value((a2_87795 + w_87791)), Value((top3_87794 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3234, undefined, t208779, uint32_t(4)); });
for (Walk t208780(listed({listed({Value((a2_87795 - 5.0)), Value(9.0)}), listed({Value((a2_87795 - 2.4)), Value(7.4)}), listed({Value(((a2_87795 + w_87791) + 3.0)), Value(8.6)})})); t208780.next();) { const Value t208781 = listOf(t208780.now()); Value x_87801 = element(t208781, 0.0); Value h4_87802 = element(t208781, 1.0);
(void)({ double t208783 = double(i32(num(add(get(i_87784, NM(492), SITE(131537)), x_87801))) | i32(0.0)); f3284(K2_87783, P15_87787, x_87801, h4_87802, Value(t208783), ({ const Value t208782[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_87788, undefined, t208782, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 111077
Value w14680(const Call& c) { (void)c;     Value y_88798 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_88798) * 0.294))), y_88798}), listed({Value((num(y_88798) * 0.294)), y_88798})});
}
// cabin 112202
Value w14735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89075 = c[0]; Value P15_89076 = c[1]; Value a2_89077 = c[2]; Value y_89078 = c[3]; Value w_89079 = c[4]; Value h4_89080 = c[5]; Value wall6_89081 = c[6]; Value roof6_89082 = c[7]; Value i_89083 = c[8]; Value t212616 = c[9]; if (t212616.undef()) t212616 = Value(object()); Value o_89084 = t212616; 
(void)({ const Value t212617 = P15_89076; ({ const Value t212618[] = {a2_89077, y_89078, w_89079, h4_89080, wall6_89081}; invoke(t212617, NM(476), SITE(133917), t212618, uint32_t(5)); }); });
if (truthy(get(o_89084, NM(246), SITE(133918)))) {
(void)({ const Value t212619 = P15_89076; ({ const Value t212620[] = {listed({listed({Value((num(a2_89077) - 0.6)), Value((num(add(y_89078, h4_89080)) - 0.1))}), listed({add(a2_89077, Value((num(w_89079) * 0.24))), ({ Value t212621 = add(y_89078, h4_89080); add(t212621, get(o_89084, NM(246), SITE(133919))); })}), listed({add(a2_89077, Value((num(w_89079) * 0.76))), ({ Value t212622 = add(y_89078, h4_89080); add(t212622, get(o_89084, NM(246), SITE(133920))); })}), listed({add(add(a2_89077, w_89079), Value(0.6)), Value((num(add(y_89078, h4_89080)) - 0.1))})}), roof6_89082}; invoke(t212619, NM(562), SITE(133921), t212620, uint32_t(2)); }); });
} else {
(void)({ const Value t212623 = P15_89076; ({ const Value t212624[] = {listed({listed({Value((num(a2_89077) - 0.6)), Value((num(add(y_89078, h4_89080)) - 0.1))}), listed({add(a2_89077, Value((num(w_89079) / 2.0))), ({ Value t212626 = add(y_89078, h4_89080); add(t212626, ({ const Value t212625 = get(o_89084, NM(145), SITE(133922)); truthy(t212625) ? t212625 : Value(2.4); })); })}), listed({add(add(a2_89077, w_89079), Value(0.6)), Value((num(add(y_89078, h4_89080)) - 0.1))})}), roof6_89082}; invoke(t212623, NM(562), SITE(133923), t212624, uint32_t(2)); }); });
}
{ double e_89085 = 0.0;
for (; ({ double t212629 = e_89085; less(Value(t212629), ({ const Value t212628 = get(o_89084, NM(126), SITE(133924)); truthy(t212628) ? t212628 : Value(2.0); }), 0); }); (e_89085 = (e_89085 + 1.0))) {
(void)({ const Value t212630 = P15_89076; ({ const Value t212631[] = {Value((num(add(a2_89077, Value(({ double t212633 = (num(w_89079) * (e_89085 + 0.5)); (t212633 / num(({ const Value t212632 = get(o_89084, NM(126), SITE(133925)); truthy(t212632) ? t212632 : Value(2.0); }))); })))) - 0.6)), add(y_89078, Value((num(h4_89080) * 0.32))), Value(1.2), Value((num(h4_89080) * 0.42)), ({ const Value t212634[] = {K2_89075, ({ const Value t212635[] = {i_89083, Value(e_89085), Value(double(i32((num(a2_89077) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t212635, uint32_t(3)); })}; call(G.pane7_3173, undefined, t212634, uint32_t(2)); })}; invoke(t212630, NM(476), SITE(133926), t212631, uint32_t(5)); }); });
} }
return undefined;
}
// towngate 112518
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89301 = c[0]; Value i_89302 = c[1]; Value T6_89303 = c[2]; 
Value P15_89304 = ({ const Value t213358[] = {K2_89301, i_89302, T6_89303}; call(G.PT3_3485, undefined, t213358, uint32_t(3)); }); Value mat5_89305 = ({ const Value t213359[] = {K2_89301}; call(G.near6_3171, undefined, t213359, uint32_t(1)); }); Value st6_89306 = ({ const Value t213360[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_89305, undefined, t213360, uint32_t(1)); });
for (Walk t213361(listed({Value((-1.0)), Value(1.0)})); t213361.next();) { Value d_89307 = t213361.now();
{
(void)({ const Value t213362 = P15_89304; ({ const Value t213363[] = {Value((less(d_89307, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st6_89306}; invoke(t213362, NM(476), SITE(134321), t213363, uint32_t(5)); }); });
double x_89308 = (num(d_89307) * 3.4);
(void)({ const Value t213364 = P15_89304; ({ const Value t213365[] = {Value((x_89308 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st6_89306}; invoke(t213364, NM(476), SITE(134322), t213365, uint32_t(5)); }); });
(void)({ const Value t213366 = P15_89304; ({ const Value t213367[] = {Value((x_89308 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st6_89306}; invoke(t213366, NM(476), SITE(134323), t213367, uint32_t(5)); }); });
(void)({ const Value t213368 = P15_89304; ({ const Value t213369[] = {Value((x_89308 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st6_89306}; invoke(t213368, NM(476), SITE(134324), t213369, uint32_t(5)); }); });
(void)({ const Value t213370 = P15_89304; ({ const Value t213371[] = {listed({listed({Value((x_89308 - 1.4)), Value(6.3)}), listed({Value(x_89308), Value(8.2)}), listed({Value((x_89308 + 1.4)), Value(6.3)})}), st6_89306}; invoke(t213370, NM(562), SITE(134325), t213371, uint32_t(2)); }); });
(void)({ const Value t213372 = P15_89304; ({ const Value t213373[] = {Value(x_89308), Value(8.7), Value(0.55), st6_89306}; invoke(t213372, NM(349), SITE(134326), t213373, uint32_t(4)); }); });
(void)({ const Value t213374 = P15_89304; ({ const Value t213375[] = {listed({listed({Value((x_89308 - 0.3)), Value(9.1)}), listed({Value((x_89308 - 0.2)), Value(9.6)}), listed({Value(x_89308), Value(9.3)}), listed({Value((x_89308 + 0.2)), Value(9.6)}), listed({Value((x_89308 + 0.3)), Value(9.1)})}), st6_89306}; invoke(t213374, NM(562), SITE(134327), t213375, uint32_t(2)); }); });
(void)({ const Value t213376 = P15_89304; ({ const Value t213377[] = {Value((less(d_89307, Value(0.0), 1) ? (x_89308 + 0.5) : (x_89308 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t213378[] = {K2_89301, Value(0.1)}; call(G.dark3_3486, undefined, t213378, uint32_t(2)); }), Value(false)}; invoke(t213376, NM(476), SITE(134328), t213377, uint32_t(6)); }); });
}
}
for (Walk t213379(listed({Value((-14.0)), Value(13.6)})); t213379.next();) { Value x_89309 = t213379.now();
(void)({ double t213381 = double(i32(num(add(get(i_89302, NM(492), SITE(134329)), x_89309))) & i32(1023.0)); f3284(K2_89301, P15_89304, x_89309, Value(8.0), Value(t213381), ({ const Value t213380[] = {G.LEAF2_3480}; call(mat5_89305, undefined, t213380, uint32_t(1)); }), TX(2247)); });
}
(void)({ Value t213383 = get(i_89302, NM(492), SITE(134330)); f3284(K2_89301, P15_89304, Value(19.0), Value(10.0), t213383, ({ const Value t213382[] = {G.OAK_3481}; call(mat5_89305, undefined, t213382, uint32_t(1)); }), TX(2241)); });
(void)({ const Value t213384[] = {K2_89301, P15_89304, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213384, uint32_t(6)); });
return undefined;
}
// function 112877
Value w14797(const Call& c) { (void)c;     Value __89560 = c[0]; Value e_89561 = c[1]; 
return listed({Value((truthy(double(i32(num(e_89561)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_89561) * 2.5))});
}
// q 115416
Value w15031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90559 = c[0]; Value a2_90560 = c[1]; 
return ({ const Value t216748[] = {(truthy(get(self, NM(126), SITE(136261))) ? listed({Value(((num(element(v_90559, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_90559, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_90559, 2.0)) * 0.25) + 17.0))}) : v_90559), a2_90560}; call(G.css3_3622, undefined, t216748, uint32_t(2)); });
}
// r4 115833
Value f15076(double q2_90839, Value sd_90823, Box* i_90826) { Globals& G = *now_; 
return ({ const Value t217277[] = {sd_90823, Value((40.0 + q2_90839)), i_90826->v}; call(G.hash_268, undefined, t217277, uint32_t(3)); });
}
// tea 116330
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91153 = c[0]; 
(void)({ const Value t217995 = get(E2_91153, NM(876), SITE(136818)); ({ const Value t217996[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t217997 = E2_91153; ({ const Value t217998[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t217997, NM(178), SITE(136819), t217998, uint32_t(1)); }); }), Value(true)}; invoke(t217995, NM(476), SITE(136820), t217996, uint32_t(6)); }); });
for (Walk t217999(listed({Value((-0.8)), Value(0.75)})); t217999.next();) { Value x_91154 = t217999.now();
(void)({ const Value t218000 = get(E2_91153, NM(876), SITE(136821)); ({ const Value t218001[] = {listed({listed({listed({x_91154, Value(0.0)}), listed({x_91154, Value(0.7)})})}), ({ const Value t218002 = E2_91153; ({ const Value t218003[] = {G.POST2_3664}; invoke(t218002, NM(178), SITE(136822), t218003, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_91153, NM(302), SITE(136823))))))}; invoke(t218000, NM(210), SITE(136824), t218001, uint32_t(3)); }); });
}
if (less(get(E2_91153, NM(1132), SITE(136825)), Value(0.25), 1)) {
for (Walk t218004(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1463)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1464)})})); t218004.next();) { const Value t218005 = listOf(t218004.now()); Value k_91155 = element(t218005, 0.0); Value x_91156 = element(t218005, 1.0); Value d_91157 = element(t218005, 2.0); Value p_91158 = element(t218005, 3.0);
{
(void)({ const Value t218006 = get(E2_91153, NM(876), SITE(136826)); ({ const Value t218007[] = {Value((num(x_91156) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218008 = E2_91153; ({ const Value t218009[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218008, NM(178), SITE(136827), t218009, uint32_t(1)); }); }), Value(true)}; invoke(t218006, NM(476), SITE(136828), t218007, uint32_t(6)); }); });
(void)({ const Value t218010 = E2_91153; ({ const Value t218011[] = {k_91155, x_91156, ({ Obj* t218012 = object(4); t218012->put(NM(361), p_91158); t218012->put(NM(370), d_91157); t218012->put(NM(508), Value(0.0)); copyInto(t218012, (equal(k_91155, Value(1.0)) ? made(SHAPE(2149), {TX(12919)}) : Value(0.0))); Value{t218012}; })}; invoke(t218010, NM(425), SITE(136829), t218011, uint32_t(3)); }); });
}
}
}
return undefined;
}
// PY 117466
Value w15223(const Call& c) { (void)c;   const double S44_91425 = num(c.fn->held_()[0]);  Value y_91429 = c[0]; 
return Value(((-num(y_91429)) * S44_91425));
}
// measures 119940
Value w15336(const Call& c) { (void)c;     Value B14_91918 = c[0]; 
return made(SHAPE(2188), {({ const Value t219834[] = {Value(900.0), Value(900.0), Value(190.0), TX(273), TX(2614), TX(28)}; call(B14_91918, undefined, t219834, uint32_t(6)); }), ({ const Value t219835[] = {Value(80.0), Value(16.0), Value(12.0), TX(1966), TX(149), TX(2614)}; call(B14_91918, undefined, t219835, uint32_t(6)); }), ({ const Value t219836[] = {Value(184.0), Value(60.0), Value(62.0), TX(1966), TX(273), TX(2614)}; call(B14_91918, undefined, t219836, uint32_t(6)); }), ({ const Value t219837[] = {Value(120.0), Value(10.0), Value(30.0), TX(13646), TX(128)}; call(B14_91918, undefined, t219837, uint32_t(5)); }), ({ const Value t219838[] = {Value(96.0), Value(20.0), Value(26.0), TX(2614), TX(128), TX(1810)}; call(B14_91918, undefined, t219838, uint32_t(6)); }), ({ const Value t219839[] = {Value(170.0), Value(50.0), Value(18.0), TX(128), TX(1966), TX(149)}; call(B14_91918, undefined, t219839, uint32_t(6)); }), ({ const Value t219840[] = {Value(200.0), Value(60.0), Value(90.0), TX(113)}; call(B14_91918, undefined, t219840, uint32_t(4)); }), ({ const Value t219841[] = {Value(8.0), Value(2.0), Value(2.0), TX(1368), TX(2614)}; call(B14_91918, undefined, t219841, uint32_t(5)); }), ({ const Value t219842[] = {Value(15.0), Value(1.0), Value(2.6), TX(1368), TX(149)}; call(B14_91918, undefined, t219842, uint32_t(5)); }), ({ const Value t219843[] = {Value(16.0), Value(2.0), Value(2.2), TX(149), TX(1368)}; call(B14_91918, undefined, t219843, uint32_t(5)); }), ({ const Value t219844[] = {Value(3.0), Value(1.4), Value(7.2), TX(128), TX(149)}; call(B14_91918, undefined, t219844, uint32_t(5)); }), ({ const Value t219845[] = {Value(5.0), Value(2.0), Value(1.6), TX(59), TX(1368)}; call(B14_91918, undefined, t219845, uint32_t(5)); }), ({ const Value t219846[] = {Value(1.0), Value(1.0), Value(1.95), TX(1368)}; call(B14_91918, undefined, t219846, uint32_t(4)); }), ({ const Value t219847[] = {Value(7.0), Value(2.0), Value(2.0), TX(1810), TX(149)}; call(B14_91918, undefined, t219847, uint32_t(5)); })});
}
// shade9 121886
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92780 = c[0]; Value t221960 = c[1]; if (t221960.undef()) t221960 = Value(0.3); Value a2_92781 = t221960; 
return ({ const Value t221961 = K2_92780; ({ const Value t221962[] = {G.BLACK21_3887, a2_92781}; invoke(t221961, NM(555), SITE(139220), t221962, uint32_t(2)); }); });
}
// sasa 122080
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92981 = c[0]; 
Value m3_92982 = Value(array());
{ double i_92983 = 0.0;
for (; (i_92983 < 11.0); (i_92983 = (i_92983 + 1.0))) {
{
double u_92984 = (((i_92983 / 10.0) * 2.0) - 1.0); Value H7_92985 = ({ Value t222301 = ({ Value t222299 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t222299, Jmod(i_92983, 3.0)); }); add(t222301, Value((0.18 * num(({ const Value t222300[] = {s2_92981, Value(i_92983)}; call(G.hash_268, undefined, t222300, uint32_t(2)); }))))); }); double x_92986 = ((u_92984 * 0.62) + (0.05 * (num(({ const Value t222302[] = {s2_92981, Value(i_92983), Value(1.0)}; call(G.hash_268, undefined, t222302, uint32_t(3)); })) - 0.5)));
(void)({ const Value t222303 = m3_92982; ({ const Value t222304[] = {({ const Value t222305[] = {Value((u_92984 * 0.5)), Value(0.0), Value(x_92986), H7_92985, Value(0.009), Value(0.007)}; call(G.stick3_3184, undefined, t222305, uint32_t(6)); })}; invoke(t222303, NM(2), SITE(139352), t222304, uint32_t(1)); }); });
{ double e_92987 = 0.0;
for (; (e_92987 < 4.0); (e_92987 = (e_92987 + 1.0))) {
{
double a2_92988 = ((-0.5) + (((M_PI + 1.0) * ({ double t222308 = e_92987; (t222308 + (0.7 * (num(({ const Value t222307[] = {s2_92981, Value(i_92983), Value((5.0 + e_92987))}; call(G.hash_268, undefined, t222307, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L5_92989 = (0.24 + (0.16 * num(({ const Value t222309[] = {s2_92981, Value(i_92983), Value((12.0 + e_92987))}; call(G.hash_268, undefined, t222309, uint32_t(3)); })))); double C7_92990 = std::cos(a2_92988); double S44_92991 = (std::sin(a2_92988) * 0.8); double w_92992 = 0.052; double X_92993 = (x_92986 + (C7_92990 * L5_92989)); double Y_92994 = (num(add(H7_92985, Value((S44_92991 * L5_92989)))) - (0.05 * std::fabs(C7_92990)));
(void)({ const Value t222310 = m3_92982; ({ const Value t222311[] = {listed({listed({Value(x_92986), H7_92985}), listed({Value(((x_92986 + ((C7_92990 * L5_92989) * 0.45)) - (S44_92991 * w_92992))), add(add(H7_92985, Value(((S44_92991 * L5_92989) * 0.5))), Value((C7_92990 * w_92992)))}), listed({Value(X_92993), Value(Jmax(0.01, Y_92994))}), listed({Value(((x_92986 + ((C7_92990 * L5_92989) * 0.45)) + (S44_92991 * w_92992))), Value((num(add(H7_92985, Value(((S44_92991 * L5_92989) * 0.5)))) - (C7_92990 * w_92992)))})})}; invoke(t222310, NM(2), SITE(139353), t222311, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t222312[] = {m3_92982}; call(G.many3_3183, undefined, t222312, uint32_t(1)); });
}
// tetra 125742
Value w15713(const Call& c) { (void)c;     Value P15_94159 = c[0]; Value a2_94160 = c[1]; Value b_94161 = c[2]; Value q2_94162 = c[3]; Value t225178 = c[4]; if (t225178.undef()) t225178 = Value(1.0); Value k_94163 = t225178; 
(void)({ const Value t225179 = P15_94159; ({ const Value t225180[] = {listed({listed({Value((num(a2_94160) - (1.0 * num(k_94163)))), b_94161}), listed({Value((num(a2_94160) - (0.55 * num(k_94163)))), add(b_94161, Value((0.15 * num(k_94163))))}), listed({Value((num(a2_94160) - (0.25 * num(k_94163)))), add(b_94161, Value((0.8 * num(k_94163))))}), listed({Value((num(a2_94160) - (0.28 * num(k_94163)))), add(b_94161, Value((1.6 * num(k_94163))))}), listed({add(a2_94160, Value((0.28 * num(k_94163)))), add(b_94161, Value((1.6 * num(k_94163))))}), listed({add(a2_94160, Value((0.25 * num(k_94163)))), add(b_94161, Value((0.8 * num(k_94163))))}), listed({add(a2_94160, Value((0.55 * num(k_94163)))), add(b_94161, Value((0.15 * num(k_94163))))}), listed({add(a2_94160, Value((1.0 * num(k_94163)))), b_94161}), listed({add(a2_94160, Value((0.8 * num(k_94163)))), Value((num(b_94161) - (0.4 * num(k_94163))))}), listed({a2_94160, add(b_94161, Value((0.1 * num(k_94163))))}), listed({Value((num(a2_94160) - (0.8 * num(k_94163)))), Value((num(b_94161) - (0.4 * num(k_94163))))})}), q2_94162}; invoke(t225179, NM(562), SITE(140790), t225180, uint32_t(2)); }); });
return undefined;
}
// uni 126056
Value w15738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94297 = c[0]; Value i_94298 = c[1]; Value j_94299 = c[2]; 
bool summer3_94300 = (less(get(get(K2_94297, NM(501), SITE(140925)), NM(490), SITE(140926)), Value(19.0), 1) || (less(({ const Value t225397[] = {K2_94297}; call(G.dayOf2_3892, undefined, t225397, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t225398[] = {K2_94297}; call(G.dayOf2_3892, undefined, t225398, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t225399 = object(5); copyInto(t225399, ({ const Value t225400 = K2_94297; ({ const Value t225401[] = {add(Value((num(i_94298) * 5.0)), j_94299)}; invoke(t225400, NM(631), SITE(140927), t225401, uint32_t(1)); }); })); t225399->put(NM(460), (summer3_94300 ? TX(2521) : TX(13731))); t225399->put(NM(258), TX(13731)); t225399->put(NM(84), (truthy(Jmod(num(j_94299), 2.0)) ? TX(511) : ({ 0.0; undefined; }))); t225399->put(NM(510), TX(13732)); Value{t225399}; });
}
// hasa 126355
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94504 = c[0]; Value q2_94505 = c[1]; Value T6_94506 = c[2]; 
Value P15_94507 = ({ const Value t226067[] = {K2_94504, T6_94506}; call(G.at11_4051, undefined, t226067, uint32_t(2)); }); Value f3_94508 = ({ const Value t226068[] = {K2_94504}; call(G.near6_3171, undefined, t226068, uint32_t(1)); }); double n3_94509 = 5.0;
{ double e_94510 = 0.0;
for (; (e_94510 <= n3_94509); (e_94510 = (e_94510 + 1.0))) {
{
double a2_94511 = ((-6.0) + (e_94510 * 2.4));
(void)({ const Value t226070 = P15_94507; ({ const Value t226071[] = {listed({listed({listed({Value((a2_94511 - 0.3)), Value(0.0)}), listed({Value(a2_94511), Value(1.7)})}), listed({listed({Value((a2_94511 + 0.3)), Value(0.0)}), listed({Value(a2_94511), Value(1.7)})})}), ({ const Value t226072[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94508, undefined, t226072, uint32_t(1)); }), Value(1.2)}; invoke(t226070, NM(210), SITE(141292), t226071, uint32_t(3)); }); });
}
} }
(void)({ const Value t226073 = P15_94507; ({ const Value t226074[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t226075[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_94508, undefined, t226075, uint32_t(1)); }), Value(1.4)}; invoke(t226073, NM(210), SITE(141293), t226074, uint32_t(3)); }); });
{ double e_94512 = 0.0;
for (; (e_94512 < 30.0); (e_94512 = (e_94512 + 1.0))) {
{
double a2_94513 = ((-6.0) + (e_94512 * 0.4));
(void)({ const Value t226077 = P15_94507; ({ const Value t226078[] = {listed({listed({Value(a2_94513), Value(1.6)}), listed({Value((a2_94513 + 0.38)), Value(1.6)}), listed({Value((a2_94513 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t226079[] = {get(q2_94505, NM(495), SITE(141294)), Value(e_94512)}; call(G.hash_268, undefined, t226079, uint32_t(2)); })))))}), listed({Value((a2_94513 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t226080[] = {get(q2_94505, NM(495), SITE(141295)), Value((e_94512 + 40.0))}; call(G.hash_268, undefined, t226080, uint32_t(2)); })))))})}), ({ const Value t226081[] = {({ const Value t226082[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t226083[] = {get(q2_94505, NM(495), SITE(141296)), Value(e_94512), Value(3.0)}; call(G.hash_268, undefined, t226083, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t226082, uint32_t(3)); })}; call(f3_94508, undefined, t226081, uint32_t(1)); }), Value((less(get(P15_94507, NM(302), SITE(141297)), Value(7.0), 1) && (Jmod(e_94512, 3.0) == 0.0)))}; invoke(t226077, NM(562), SITE(141298), t226078, uint32_t(3)); }); });
}
} }
return undefined;
}
// lavender 126975
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94979 = c[0]; Value q2_94980 = c[1]; Value T6_94981 = c[2]; 
(void)({ const Value t227440[] = {K2_94979, q2_94980, T6_94981, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t227445 = ({ const Value t227441[] = {({ const Value t227442[] = {K2_94979}; call(G.dayOf2_3892, undefined, t227442, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_267, undefined, t227441, uint32_t(3)); }); (num(t227445) * (1.0 - num(({ const Value t227443[] = {({ const Value t227444[] = {K2_94979}; call(G.dayOf2_3892, undefined, t227444, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_267, undefined, t227443, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_4072, undefined, t227440, uint32_t(6)); });
return undefined;
}
// snowpoles 127025
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95023 = c[0]; Value q2_95024 = c[1]; Value T6_95025 = c[2]; 
Value P15_95026 = ({ const Value t227551[] = {K2_95023, T6_95025}; call(G.at11_4051, undefined, t227551, uint32_t(2)); }); Value f3_95027 = ({ const Value t227552[] = {K2_95023}; call(G.near6_3171, undefined, t227552, uint32_t(1)); });
for (Walk t227553(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t227553.next();) { Value a2_95028 = t227553.now();
{
(void)({ const Value t227554 = P15_95026; ({ const Value t227555[] = {listed({listed({listed({a2_95028, Value(0.0)}), listed({a2_95028, Value(4.6)})}), listed({listed({a2_95028, Value(4.5)}), listed({add(a2_95028, Value(0.7)), Value(4.5)})})}), ({ const Value t227556[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95027, undefined, t227556, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_95026, NM(302), SITE(142139))))))}; invoke(t227554, NM(210), SITE(142140), t227555, uint32_t(3)); }); });
for (Walk t227557(listed({Value(0.8), Value(2.0), Value(3.2)})); t227557.next();) { Value y_95029 = t227557.now();
(void)({ const Value t227558 = P15_95026; ({ const Value t227559[] = {Value((num(a2_95028) - 0.06)), y_95029, Value(0.12), Value(0.6), ({ const Value t227560[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95027, undefined, t227560, uint32_t(1)); }), Value(false)}; invoke(t227558, NM(476), SITE(142141), t227559, uint32_t(6)); }); });
}
(void)({ const Value t227561 = P15_95026; ({ const Value t227562[] = {listed({listed({add(a2_95028, Value(0.42)), Value(4.5)}), listed({add(a2_95028, Value(1.0)), Value(4.5)}), listed({add(a2_95028, Value(0.71)), Value(3.9)})}), ({ const Value t227563[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_95027, undefined, t227563, uint32_t(1)); })}; invoke(t227561, NM(562), SITE(142142), t227562, uint32_t(2)); }); });
}
}
return undefined;
}
// lark 127209
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value i_95091 = c[0]; Value T6_95092 = c[1]; 
bool on14_95093 = equal(({ const Value t227725[] = {TX(560), i_95091}; call(G.kindOf2_1303, undefined, t227725, uint32_t(2)); }), TX(561));
if (on14_95093) {
(void)({ const Value t227726 = G.LARK_1276; set(T6_95092, NM(1079), t227726, SITE(142231)); t227726; });
}
return Value(on14_95093);
}
// hills3 127551
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value X_95252 = c[0]; Value z_95253 = c[1]; Value base11_95254 = c[2]; Value k_95255 = c[3]; Value sd_95256 = c[4]; Value w_95257 = c[5]; 
Value n3_95258 = ({ const Value t228009[] = {sd_95256, k_95255, X_95252, Value(((num(z_95253) * 0.4) + 180.0)), Value(((num(z_95253) * 0.15) + 60.0)), Value(((num(z_95253) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t228009, uint32_t(6)); }); double off3_95259 = Jmax(0.0, (num(z_95253) - 42.0)); Value r4_95260 = ({ const Value t228010[] = {sd_95256, add(k_95255, Value(100.0)), X_95252, Value(((num(z_95253) * 0.24) + 190.0))}; call(G.ribs2_4103, undefined, t228010, uint32_t(4)); }); Value view10_95261 = ({ const Value t228011[] = {w_95257, X_95252}; call(G.open6_4109, undefined, t228011, uint32_t(2)); }); double side8_95262 = ({ Value t228014 = ({ const Value t228012[] = {({ const Value t228013[] = {sd_95256, Value(610.0), Value((num(X_95252) / 900.0))}; call(G.noise_269, undefined, t228013, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_267, undefined, t228012, uint32_t(3)); }); (num(t228014) * (1.0 - (0.95 * num(view10_95261)))); });
if (less(z_95253, Value(60.0), 0)) {
return add(base11_95254, Value(((off3_95259 * 0.06) * side8_95262)));
}
return ({ Value t228018 = ({ Value t228017 = add(base11_95254, Value((((side8_95262 * Jmin(off3_95259, 420.0)) * 0.42) * (0.35 + (0.9 * num(r4_95260)))))); add(t228017, Value(({ double t228016 = (less(z_95253, Value(420.0), 1) ? ({ double t228015 = (60.0 + ((Jmin(num(z_95253), 6000.0) * 0.052) * num(r4_95260))); (t228015 + (less(z_95253, Value(8000.0), 1) ? (500.0 * num(r4_95260)) : 0.0)); }) : 0.0); (t228016 * (1.0 - (0.9 * num(view10_95261)))); }))); }); add(t228018, Value(((Jmin(off3_95259, 300.0) * 0.04) * num(n3_95258)))); });
}
// curved 128550
Value w15965(const Call& c) { (void)c;     Value q2_95513 = c[0]; Value s2_95514 = c[1]; 
Value L5_95515 = Value(0.0); double x_95516 = (num(s2_95514) - num(get(q2_95513, NM(123), SITE(142707)))); Value a2_95517 = ({ const Value t228563 = get(q2_95513, NM(60), SITE(142708)); truthy(t228563) ? t228563 : Value(0.0); }); Value turn8_95518 = Value(0.0);
Value one11_95519 = Value(function(w15966, "one11", 2, {}, 2));
for (Walk t228564(get(q2_95513, NM(100), SITE(142709))); t228564.next();) { Value c2_95529 = t228564.now();
{
(void)(L5_95515 = ({ Value t228565 = L5_95515; add(t228565, element(c2_95529, 0.0)); }));
(void)(turn8_95518 = ({ Value t228567 = turn8_95518; add(t228567, ({ const Value t228566[] = {c2_95529, element(c2_95529, 0.0)}; call(one11_95519, undefined, t228566, uint32_t(2)); })); }));
}
}
if ((x_95516 < 0.0)) {
return a2_95517;
}
double n3_95520 = std::floor(({ double t228568 = x_95516; (t228568 / num(L5_95515)); }));
(void)(a2_95517 = ({ Value t228569 = a2_95517; add(t228569, Value((n3_95520 * num(turn8_95518)))); }));
(void)(x_95516 = ({ double t228570 = x_95516; (t228570 - (n3_95520 * num(L5_95515))); }));
for (Walk t228571(get(q2_95513, NM(100), SITE(142710))); t228571.next();) { Value c2_95530 = t228571.now();
{
if ((x_95516 <= 0.0)) {
break;
}
(void)(a2_95517 = ({ Value t228574 = a2_95517; add(t228574, ({ const Value t228572[] = {c2_95530, Value(({ double t228573 = x_95516; Jmin(t228573, num(element(c2_95530, 0.0))); }))}; call(one11_95519, undefined, t228572, uint32_t(2)); })); }));
(void)(x_95516 = ({ double t228575 = x_95516; (t228575 - num(element(c2_95530, 0.0))); }));
}
}
return a2_95517;
}
// put7 128719
Value f15995(Value n3_95655, Box* text2_95597, bool left_95653, Value own9_95652, Value out10_95593) { 
return Value(function(w15996, "", 3, {Value(reinterpret_cast<uint64_t>(text2_95597), 0), Value(left_95653), own9_95652, n3_95655, out10_95593}, 2));
}
// fanOf 129578
Value w16051(const Call& c) { (void)c;     Value sc_95845 = c[0]; Value p_95846 = c[1]; Value step5_95847 = c[2]; 
Value q2_95848 = ({ const Value t229083 = get(sc_95845, NM(174), SITE(143175)); ({ const Value t229084[] = {Value((num(get(p_95846, NM(103), SITE(143176))) - num(step5_95847))), Value(object())}; invoke(t229083, NM(81), SITE(143177), t229084, uint32_t(2)); }); }); Value r4_95849 = ({ const Value t229085 = get(sc_95845, NM(174), SITE(143178)); ({ const Value t229086[] = {add(get(p_95846, NM(103), SITE(143179)), step5_95847), Value(object())}; invoke(t229085, NM(81), SITE(143180), t229086, uint32_t(2)); }); });
return listed({Value(({ Value t229087 = get(r4_95849, NM(7), SITE(143181)); (num(t229087) - num(get(q2_95848, NM(7), SITE(143182)))); })), Value(({ Value t229088 = get(r4_95849, NM(493), SITE(143183)); (num(t229088) - num(get(q2_95848, NM(493), SITE(143184)))); })), Value(({ double t229089 = std::cos(num(get(r4_95849, NM(60), SITE(143185)))); (t229089 - std::cos(num(get(q2_95848, NM(60), SITE(143186))))); })), Value(({ double t229090 = std::sin(num(get(r4_95849, NM(60), SITE(143187)))); (t229090 - std::sin(num(get(q2_95848, NM(60), SITE(143188))))); }))});
}
// function 130816
Value w16102(const Call& c) { (void)c;   const Value W9_96126 = c.fn->held_()[0];  Value x_96142 = c[0]; Value o_96143 = c[1]; 
return ({ const Value t229466 = W9_96126; ({ const Value t229467[] = {o_96143}; invoke(t229466, NM(140), SITE(143356), t229467, uint32_t(1)); }); });
}
// build 133640
Value w16341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97651 = c[0]; Value X_97652 = c[1]; Value near15_97653 = c[2]; Value s2_97654 = c[3]; 
Value n3_97655 = get(K2_97651, NM(126), SITE(144645));
if (truthy(get(get(K2_97651, NM(1902), SITE(144646)), NM(90), SITE(144647)))) {
{
(void)({ const Value t231945 = K2_97651; ({ const Value t231946[] = {add(X_97652, Value(12.0)), Value(30.0)}; invoke(t231945, NM(81), SITE(144648), t231946, uint32_t(2)); }); });
(void)({ const Value t231947 = K2_97651; ({ const Value t231948[] = {Value((num(X_97652) - 4.0)), add(X_97652, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t231947, NM(700), SITE(144649), t231948, uint32_t(7)); }); });
(void)({ const Value t231949 = K2_97651; ({ const Value t231950[] = {Value((num(X_97652) - 4.0)), add(X_97652, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t231949, NM(700), SITE(144650), t231950, uint32_t(7)); }); });
(void)({ const Value t231951 = K2_97651; ({ const Value t231952[] = {Value((num(X_97652) - 4.0)), add(X_97652, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t231951, NM(700), SITE(144651), t231952, uint32_t(7)); }); });
if (less(near15_97653, Value(0.3), 1)) {
{ double i_97656 = 0.0;
for (; ({ double t231954 = i_97656; (t231954 < (9.0 * num(near15_97653))); }); (i_97656 = (i_97656 + 1.0))) {
{
Value u_97657 = ({ const Value t231955 = K2_97651; invoke(t231955, NM(61), SITE(144652), nullptr, uint32_t(0)); }); double d_97658 = (27.5 + (8.0 * num(u_97657)));
(void)({ const Value t231956 = K2_97651; ({ const Value t231957[] = {add(X_97652, Value((25.0 * num(({ const Value t231958 = K2_97651; invoke(t231958, NM(61), SITE(144653), nullptr, uint32_t(0)); }))))), Value(d_97658), Value((0.1 + ((4.9 * (d_97658 - 26.0)) / 10.0))), Value(1.0)}; invoke(t231956, NM(1778), SITE(144654), t231957, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_97654, Value(0.0), 0)) {
{
if (equal(n3_97655, Value((-1.0)))) {
{
(void)({ const Value t231959 = K2_97651; ({ const Value t231960[] = {add(X_97652, Value(8.0)), Value(9.0)}; invoke(t231959, NM(81), SITE(144655), t231960, uint32_t(2)); }); });
(void)({ const Value t231961 = K2_97651; ({ const Value t231962[] = {add(X_97652, Value(1.0)), add(X_97652, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_4379, NM(1834), SITE(144656))}; invoke(t231961, NM(476), SITE(144657), t231962, uint32_t(7)); }); });
(void)({ const Value t231963 = K2_97651; ({ const Value t231964[] = {add(X_97652, Value(5.0)), add(X_97652, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_4379, NM(1834), SITE(144658))}; invoke(t231963, NM(476), SITE(144659), t231964, uint32_t(7)); }); });
(void)({ const Value t231965 = K2_97651; ({ const Value t231966[] = {add(X_97652, Value(4.4)), add(X_97652, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t231965, NM(476), SITE(144660), t231966, uint32_t(7)); }); });
(void)({ const Value t231967 = K2_97651; ({ const Value t231968[] = {add(X_97652, Value(4.7)), add(X_97652, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_4379, NM(228), SITE(144661))}; invoke(t231967, NM(621), SITE(144662), t231968, uint32_t(6)); }); });
{ double i_97659 = 1.0;
for (; (i_97659 < 5.0); (i_97659 = (i_97659 + 1.0))) {
(void)({ const Value t231970 = K2_97651; ({ const Value t231971[] = {Value((num(({ Value t231972 = add(X_97652, Value(4.7)); add(t231972, Value((i_97659 * 1.52))); })) - 0.05)), add(({ Value t231973 = add(X_97652, Value(4.7)); add(t231973, Value((i_97659 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_4379, NM(1834), SITE(144663))}; invoke(t231970, NM(621), SITE(144664), t231971, uint32_t(6)); }); });
} }
(void)({ const Value t231974 = K2_97651; ({ const Value t231975[] = {add(X_97652, Value(4.0)), add(X_97652, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t231976[] = {get(G.C2_4379, NM(65), SITE(144665)), Value(1.6)}; call(G.dim10_4378, undefined, t231976, uint32_t(2)); })}; invoke(t231974, NM(476), SITE(144666), t231975, uint32_t(7)); }); });
{ double i_97660 = 0.0;
for (; (i_97660 < 4.0); (i_97660 = (i_97660 + 1.0))) {
(void)({ const Value t231978 = K2_97651; ({ const Value t231979[] = {({ Value t231980 = add(X_97652, Value(2.2)); add(t231980, Value((i_97660 * 3.8))); }), ({ Value t231981 = add(X_97652, Value(4.0)); add(t231981, Value((i_97660 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_4379, NM(228), SITE(144667))}; invoke(t231978, NM(621), SITE(144668), t231979, uint32_t(6)); }); });
} }
(void)({ const Value t231982 = K2_97651; ({ const Value t231983[] = {add(X_97652, Value(21.0)), Value(9.0)}; invoke(t231982, NM(1212), SITE(144669), t231983, uint32_t(2)); }); });
(void)({ const Value t231984 = K2_97651; ({ const Value t231985[] = {X_97652, add(X_97652, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t231984, NM(1837), SITE(144670), t231985, uint32_t(4)); }); });
}
} else {
if (equal(n3_97655, Value(2.0))) {
{
(void)({ const Value t231986 = K2_97651; ({ const Value t231987[] = {add(X_97652, Value(12.0)), Value(14.0)}; invoke(t231986, NM(81), SITE(144671), t231987, uint32_t(2)); }); });
Value a2_97661 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_97662 = 0.0;
for (; (i_97662 < 4.0); (i_97662 = (i_97662 + 1.0))) {
{
Value L5_97663 = element(a2_97661, i_97662); Value M7_97664 = element(a2_97661, (i_97662 + 1.0)); Value Q6_97665 = element(a2_97661, (8.0 - i_97662)); Value P15_97666 = element(a2_97661, (7.0 - i_97662));
(void)({ const Value t231989 = K2_97651; ({ const Value t231990[] = {listed({listed({add(X_97652, element(L5_97663, 0.0)), element(L5_97663, 1.0), Value(14.0)}), listed({add(X_97652, element(Q6_97665, 0.0)), element(Q6_97665, 1.0), Value(14.0)}), listed({add(X_97652, element(P15_97666, 0.0)), element(P15_97666, 1.0), Value(14.0)}), listed({add(X_97652, element(M7_97664, 0.0)), element(M7_97664, 1.0), Value(14.0)})}), ({ const Value t231991[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_97662)))}; call(G.dim10_4378, undefined, t231991, uint32_t(2)); })}; invoke(t231989, NM(169), SITE(144672), t231990, uint32_t(2)); }); });
}
} }
(void)({ const Value t231992 = K2_97651; ({ const Value t231993[] = {add(X_97652, Value(3.4)), add(X_97652, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t231992, NM(621), SITE(144673), t231993, uint32_t(6)); }); });
{ double i_97667 = 0.0;
for (; (i_97667 < 3.0); (i_97667 = (i_97667 + 1.0))) {
(void)({ const Value t231995 = K2_97651; ({ const Value t231996[] = {({ Value t231997 = add(X_97652, Value(3.4)); add(t231997, Value((i_97667 * 1.6))); }), ({ Value t231998 = add(X_97652, Value(4.9)); add(t231998, Value((i_97667 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t231995, NM(621), SITE(144674), t231996, uint32_t(6)); }); });
} }
{ double i_97668 = 0.0;
for (; (i_97668 < 8.0); (i_97668 = (i_97668 + 1.0))) {
{
Value L5_97669 = element(a2_97661, i_97668); Value M7_97670 = element(a2_97661, (i_97668 + 1.0));
(void)({ const Value t232000 = K2_97651; ({ const Value t232001[] = {listed({listed({add(X_97652, element(L5_97669, 0.0)), element(L5_97669, 1.0), Value(14.0)}), listed({add(X_97652, element(M7_97670, 0.0)), element(M7_97670, 1.0), Value(14.0)}), listed({add(X_97652, element(M7_97670, 0.0)), element(M7_97670, 1.0), Value(30.0)}), listed({add(X_97652, element(L5_97669, 0.0)), element(L5_97669, 1.0), Value(30.0)})}), ({ const Value t232002[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_97668)))}; call(G.dim10_4378, undefined, t232002, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232000, NM(169), SITE(144675), t232001, uint32_t(4)); }); });
}
} }
(void)({ const Value t232003 = K2_97651; ({ const Value t232004[] = {add(X_97652, Value(9.0)), Value(12.0), ({ const Value t232005 = K2_97651; ({ const Value t232006[] = {G.CARS3_4382}; invoke(t232005, NM(1128), SITE(144676), t232006, uint32_t(1)); }); })}; invoke(t232003, NM(1137), SITE(144677), t232004, uint32_t(3)); }); });
(void)({ const Value t232007 = K2_97651; ({ const Value t232008[] = {X_97652, add(X_97652, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232007, NM(1837), SITE(144678), t232008, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232009[] = {K2_97651, X_97652, near15_97653, s2_97654, made(SHAPE(1767), {Value(1.0)})}; call(G.fields_8052, undefined, t232009, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t232010[] = {K2_97651, X_97652, near15_97653, s2_97654, made(SHAPE(1767), {Value(2.0)})}; call(G.fields_8052, undefined, t232010, uint32_t(5)); });
}
if ((Jmod(num(n3_97655), 2.0) == 0.0)) {
(void)({ const Value t232011 = K2_97651; ({ const Value t232012[] = {Value((num(X_97652) - 2.6)), Value(3.0)}; invoke(t232011, NM(3401), SITE(144679), t232012, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97655), 3.0) == 1.0)) {
(void)({ const Value t232013 = K2_97651; ({ const Value t232014[] = {add(X_97652, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232015 = K2_97651; ({ const Value t232016[] = {listed({get(G.C2_4379, NM(1656), SITE(144680)), get(G.C2_4379, NM(24), SITE(144681)), get(G.C2_4379, NM(1840), SITE(144682))})}; invoke(t232015, NM(1128), SITE(144683), t232016, uint32_t(1)); }); }), get(G.C2_4379, NM(613), SITE(144684))}; invoke(t232013, NM(3402), SITE(144685), t232014, uint32_t(5)); }); });
}
return undefined;
}
// function 135828
Value w16461(const Call& c) { (void)c;   Box* k_98247 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_98248 = c[0]; 
(void)(k_98247->v = made(SHAPE(2277), {get(K2_98248, NM(580), SITE(145726)), get(K2_98248, NM(581), SITE(145727)), get(K2_98248, NM(1489), SITE(145728)), get(K2_98248, NM(294), SITE(145729)), get(K2_98248, NM(583), SITE(145730))}));
return Value(1.0);
}
// mixc11 135841
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98249 = c[0]; Value b_98250 = c[1]; Value t_98251 = c[2]; 
return listed({({ const Value t233772[] = {element(a2_98249, 0.0), element(b_98250, 0.0), t_98251}; call(G.mix3_265, undefined, t233772, uint32_t(3)); }), ({ const Value t233773[] = {element(a2_98249, 1.0), element(b_98250, 1.0), t_98251}; call(G.mix3_265, undefined, t233773, uint32_t(3)); }), ({ const Value t233774[] = {element(a2_98249, 2.0), element(b_98250, 2.0), t_98251}; call(G.mix3_265, undefined, t233774, uint32_t(3)); })});
}
// hill 135932
Value w16480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98304 = c[0]; Value p_98305 = c[1]; Value z_98306 = c[2]; Value d_98307 = c[3]; Value h4_98308 = c[4]; 
Value t_98309 = get(M7_98304, NM(174), SITE(145835)); Value s2_98310 = get(p_98305, NM(103), SITE(145836));
if (!truthy(t_98309)) {
return Value(Jmax(num(h4_98308), num(add(get(p_98305, NM(542), SITE(145837)), Value(10.3)))));
}
double q2_98311 = Jmax(0.0, (({ double t233880 = (num(s2_98310) - num(get(t_98309, NM(103), SITE(145838)))); Jmin(t233880, (num(get(t_98309, NM(101), SITE(145839))) - num(s2_98310))); }) - 10.0)); Value n3_98312 = ({ const Value t233881[] = {get(get(self, NM(4), SITE(145840)), NM(492), SITE(145841)), Value(70.0), Value(({ double t233882 = (num(s2_98310) / 47.0); (t233882 + (num(d_98307) / 90.0)); }))}; call(G.noise_269, undefined, t233881, uint32_t(3)); }); double top3_98313 = Jmin(1.0, (({ Value t233883 = get(t_98309, NM(101), SITE(145842)); (num(t233883) - num(get(t_98309, NM(103), SITE(145843)))); }) / 900.0));
double up6_98314 = ({ double t233888 = ({ double t233886 = (10.3 + (((24.0 + (62.0 * top3_98313)) + (14.0 * num(n3_98312))) * (1.0 - std::exp(((-q2_98311) / 95.0))))); (t233886 + ({ double t233885 = Jmin(30.0, (num(d_98307) * 0.3)); (t233885 * num(({ const Value t233884[] = {Value(q2_98311), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t233884, uint32_t(3)); }))); })); }); (t233888 * (1.0 - num(({ const Value t233887[] = {d_98307, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t233887, uint32_t(3)); })))); });
if (less(d_98307, Value(14.0), 0)) {
(void)(up6_98314 = Jmax(up6_98314, 10.3));
}
for (Walk t233889(({ const Value t233891 = M7_98304; Value t233890 = get(t233891, NM(3426), SITE(145844)); if (!truthy(t233890)) { t233890 = get(t_98309, NM(102), SITE(145846)); set(t233891, NM(3426), t233890, SITE(145845)); } t233890; })); t233889.next();) { Value H7_98315 = t233889.now();
{
double k_98316 = ({ Value t233894 = ({ const Value t233892[] = {Value((num(s2_98310) - num(get(H7_98315, NM(60), SITE(145847))))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t233892, uint32_t(3)); }); (num(t233894) * num(({ const Value t233893[] = {Value((num(get(H7_98315, NM(129), SITE(145848))) - num(s2_98310))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t233893, uint32_t(3)); }))); });
if ((k_98316 > 0.0)) {
(void)(up6_98314 = ({ double t233904 = up6_98314; Jmax(t233904, ({ double t233903 = ({ double t233901 = (k_98316 * ({ double t233895 = ((num(get(H7_98315, NM(227), SITE(145849))) * 1.17) + 22.0); (t233895 + (16.0 * num(n3_98312))); })); (t233901 * ({ double t233900 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t233896[] = {get(get(self, NM(4), SITE(145850)), NM(492), SITE(145851)), Value(77.0), Value(({ double t233897 = (num(d_98307) / 210.0); (t233897 + (num(s2_98310) / 330.0)); }))}; call(G.noise_269, undefined, t233896, uint32_t(3)); }))))); (t233900 + (0.1 * num(add(Value(1.0), ({ const Value t233898[] = {get(get(self, NM(4), SITE(145852)), NM(492), SITE(145853)), Value(78.0), Value(({ double t233899 = (num(d_98307) / 74.0); (t233899 - (num(s2_98310) / 90.0)); }))}; call(G.noise_269, undefined, t233898, uint32_t(3)); }))))); })); }); (t233903 * (1.0 - num(({ const Value t233902[] = {z_98306, add(get(H7_98315, NM(64), SITE(145854)), Value(60.0)), add(get(H7_98315, NM(64), SITE(145855)), Value(1200.0))}; call(G.ease_267, undefined, t233902, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t233909 = ({ Value t233905 = get(p_98305, NM(542), SITE(145856)); add(t233905, Value(up6_98314)); }); Jmax(Jmax(num(h4_98308), num(t233909)), num(({ Value t233908 = get(p_98305, NM(542), SITE(145857)); add(t233908, ({ const Value t233906 = self; ({ const Value t233907[] = {M7_98304, s2_98310, z_98306}; invoke(t233906, NM(159), SITE(145858), t233907, uint32_t(3)); }); })); }))); }));
}
// leave 135975
Value w16487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_98346 = c[0]; 
for (Walk t233945(({ const Value t233946 = get(out10_98346, NM(2796), SITE(145887)); truthy(t233946) ? t233946 : Value(array()); })); t233945.next();) { Value A3_98347 = t233945.now();
if (!truthy(({ const Value t233947 = A3_98347; const Value t233949 = get(t233947, NM(3428), SITE(145888)); const double t233950 = (num(t233949) - 1.0); set(t233947, NM(3428), Value(t233950), SITE(145889)); t233950; }))) {
{
(void)({ const Value t233951 = A3_98347; invoke(t233951, NM(1122), SITE(145890), nullptr, uint32_t(0)); });
(void)({ const Value t233952 = get(self, NM(2796), SITE(145891)); ({ const Value t233953[] = {get(A3_98347, NM(80), SITE(145892))}; invoke(t233952, NM(115), SITE(145893), t233953, uint32_t(1)); }); });
}
}
}
(void)({ const Value t233954 = null; set(out10_98346, NM(2796), t233954, SITE(145894)); t233954; });
return undefined;
}
// field 136062
Value w16505(const Call& c) { (void)c; Value self = c.self;    Value f3_98450 = c[0]; Value u_98451 = c[1]; Value t234071 = c[2]; if (t234071.undef()) t234071 = Value(0.0); Value d_98452 = t234071; 
return Value(function(w16506, "ARC", 2, {}, 2));
}
// function 136101
Value w16517(const Call& c) { (void)c;     Value f3_98506 = c[0]; 
return Value(((-num(get(f3_98506, NM(1784), SITE(146048)))) - 0.5));
}
// add11 136393
Value f16587(Value p_98908, Value q2_98909, double k2_98910) { 
return listed({({ Value t234812 = element(p_98908, 0.0); add(t234812, Value((num(element(q2_98909, 0.0)) * k2_98910))); }), ({ Value t234813 = element(p_98908, 1.0); add(t234813, Value((num(element(q2_98909, 1.0)) * k2_98910))); }), ({ Value t234814 = element(p_98908, 2.0); add(t234814, Value((num(element(q2_98909, 2.0)) * k2_98910))); })});
}
// function 136551
Value w16638(const Call& c) { (void)c;   const Value o_99139 = c.fn->held_()[0];  Value f3_99148 = c[0]; 
return Value((num(({ const Value t235091[] = {f3_99148}; call(o_99139, undefined, t235091, uint32_t(1)); })) - 0.7));
}
// function 138171
Value w16782(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_99823 = c.fn->held_()[0];  Value c2_99824 = c[0]; 
Value f3_99825 = f4567(get(c2_99824, NM(1883), SITE(147386)), H7_99823);
if ((!truthy(lengthOf(get(f3_99825, NM(117), SITE(147387)), SITE(147388))) || !truthy(({ const Value t236084 = get(f3_99825, NM(117), SITE(147389)); ({ const Value t236085[] = {Value(function(w16783, "", 1, {}, 2))}; invoke(t236084, NM(73), SITE(147390), t236085, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t236086 = get(get(c2_99824, NM(1883), SITE(147391)), NM(554), SITE(147392)); set(f3_99825, NM(554), t236086, SITE(147393)); t236086; });
(void)({ const Value t236087 = get(get(c2_99824, NM(1883), SITE(147394)), NM(308), SITE(147395)); set(f3_99825, NM(308), t236087, SITE(147396)); t236087; });
(void)({ const Value t236089 = ({ Value t236088 = get(c2_99824, NM(1264), SITE(147397)); f4707(t236088, c2_99824, f3_99825, G.sheet4_4534, H7_99823); }); set(f3_99825, NM(1530), t236089, SITE(147398)); t236089; });
if (truthy(({ const Value t236090 = get(f3_99825, NM(117), SITE(147399)); ({ const Value t236091[] = {Value(function(w16784, "", 1, {}, 2))}; invoke(t236090, NM(73), SITE(147400), t236091, uint32_t(1)); }); }))) {
{

(void)({ const Value t236094 = ({ const Value t236092 = get(f3_99825, NM(117), SITE(147401)); ({ const Value t236093[] = {Value(function(w16786, "", 1, {}, 2))}; invoke(t236092, NM(70), SITE(147402), t236093, uint32_t(1)); }); }); set(f3_99825, NM(117), t236094, SITE(147403)); t236094; });
if (!truthy(({ const Value t236095 = get(f3_99825, NM(117), SITE(147404)); ({ const Value t236096[] = {Value(function(w16787, "", 1, {}, 2))}; invoke(t236095, NM(73), SITE(147405), t236096, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t236098 = ({ Value t236097 = get(c2_99824, NM(1264), SITE(147406)); f4707(t236097, c2_99824, f3_99825, G.sheet4_4534, H7_99823); }); set(f3_99825, NM(1530), t236098, SITE(147407)); t236098; });
}
}
for (Walk t236099(get(f3_99825, NM(117), SITE(147408))); t236099.next();) { Value s2_99832 = t236099.now();
for (Walk t236100(listed({s2_99832, get(s2_99832, NM(565), SITE(147409)), get(s2_99832, NM(1266), SITE(147410))})); t236100.next();) { Value q2_99833 = t236100.now();
if (truthy(q2_99833)) {
(void)({ const Value t236101 = get(q2_99833, NM(186), SITE(147411)); set(q2_99833, NM(1885), t236101, SITE(147412)); t236101; });
}
}
}
return f3_99825;
}
// MID 138497
Value w16791(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID3_4606);
}
// ROW6 139508
Value w16856(const Call& c) { (void)c;     Value i_100045 = c[0]; 
return Value((2.63 - (num(i_100045) * 0.275)));
}
// function 140747
Value w16891(const Call& c) { Globals& G = *now_; (void)c;   const Value j_100130 = c.fn->held_()[0]; const Value d_100129 = c.fn->held_()[1];   
Value a2_100131 = j_100130; Value b_100132 = j_100130;
while (!truthy(({ const Value t236811 = G.NEARD_4694; ({ const Value t236812[] = {({ Value t236813 = G.DALED_4696; element(t236813, a2_100131); })}; invoke(t236811, NM(443), SITE(147891), t236812, uint32_t(1)); }); }))) {
(a2_100131 = Value((num(a2_100131) - 1.0)));
}
while (!truthy(({ const Value t236814 = G.NEARD_4694; ({ const Value t236815[] = {({ Value t236816 = G.DALED_4696; element(t236816, b_100132); })}; invoke(t236814, NM(443), SITE(147892), t236815, uint32_t(1)); }); }))) {
(b_100132 = Value((num(b_100132) + 1.0)));
}
return listed({a2_100131, b_100132, Value(({ double t236821 = (num(d_100129) - num(({ Value t236817 = G.DALED_4696; element(t236817, a2_100131); }))); (t236821 / ({ Value t236820 = ({ Value t236818 = G.DALED_4696; element(t236818, b_100132); }); (num(t236820) - num(({ Value t236819 = G.DALED_4696; element(t236819, a2_100131); }))); })); }))});
}
// U3 141711
Value f17025(Value q2_100919) { 
return listed({element(get(q2_100919, NM(124), SITE(149446)), 0.0), add(element(get(q2_100919, NM(124), SITE(149447)), 1.0), Value(0.7)), element(get(q2_100919, NM(124), SITE(149448)), 2.0)});
}
// function 141764
Value w17032(const Call& c) { (void)c;   const Value sh4_100952 = c.fn->held_()[0];  Value v_100955 = c[0]; 
return Value((num(v_100955) * num(sh4_100952)));
}
// field 141880
Value w17065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101036 = c[0]; 
double S03_101037 = (num(k_101036) * G.WOOD7_4683); Value o_101038 = ({ const Value t238752 = get(self, NM(174), SITE(149568)); ({ const Value t238753[] = {Value(S03_101037), Value(object())}; invoke(t238752, NM(81), SITE(149569), t238753, uint32_t(2)); }); });
return made(SHAPE(2321), {Value(S03_101037), Value(G.WOOD7_4683), get(o_101038, NM(7), SITE(149570)), get(o_101038, NM(8), SITE(149571)), get(o_101038, NM(493), SITE(149572)), Value(array()), get(self, NM(613), SITE(149573)), ({ const Value t238754 = get(self, NM(4), SITE(149574)); ({ const Value t238755[] = {Value((S03_101037 - 700.0)), Value(((S03_101037 + G.WOOD7_4683) + 700.0))}; invoke(t238754, NM(100), SITE(149575), t238755, uint32_t(2)); }); })});
}
// dim15 142020
Value f17089(Value c2_101146, double k_101147) { 
return listed({Value((num(element(c2_101146, 0.0)) * k_101147)), Value((num(element(c2_101146, 1.0)) * k_101147)), Value((num(element(c2_101146, 2.0)) * k_101147))});
}
// foot8 142889
Value f17217(Value X_102004, Value o_102005, double dx_102006, Value dy_102007, Value F6_101973, Value land2_101979) { 
double r4_102008 = 0.0; Value h4_102009 = F6_101973;
{ double e_102010 = 0.0;
for (; (e_102010 < 3.0); (e_102010 = (e_102010 + 1.0))) {
{
(void)(h4_102009 = Value(({ double t240772 = (num(F6_101973) - 0.05); Jmin(t240772, num(({ const Value t240771[] = {add(X_102004, Value((dx_102006 * r4_102008))), add(o_102005, Value((num(dy_102007) * r4_102008)))}; call(land2_101979, undefined, t240771, uint32_t(2)); }))); })));
(void)(r4_102008 = f17211(Jmax(0.0, (num(F6_101973) - num(h4_102009)))));
}
} }
return listed({add(X_102004, Value((dx_102006 * r4_102008))), add(o_102005, Value((num(dy_102007) * r4_102008))), Value((num(h4_102009) - 0.15))});
}
// constructor 143192
Value w17255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102284 = c[0]; Value world_102285 = c[1]; 
(void)({ const Value t241291 = gl_102284; set(self, NM(522), t241291, SITE(152095)); t241291; });
(void)({ const Value t241292 = world_102285; set(self, NM(4), t241292, SITE(152096)); t241292; });
(void)({ const Value t241297 = ({ const Value t241295 = ({ const Value t241293 = global(NM(5), SITE(152097)); ({ const Value t241294[] = {TX(19)}; invoke(t241293, NM(41), SITE(152098), t241294, uint32_t(1)); }); }); ({ const Value t241296[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t241295, NM(43), SITE(152099), t241296, uint32_t(2)); }); }); set(self, NM(186), t241297, SITE(152100)); t241297; });
(void)({ const Value t241298 = Value(array()); set(self, NM(152), t241298, SITE(152101)); t241298; });
(void)({ const double t241299 = 0.0; set(self, NM(2212), Value(t241299), SITE(152102)); t241299; });
return self;
}
// step 143502
Value w17272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_102381 = c[0]; Value a2_102382 = c[1]; Value dt_102383 = c[2]; 
(void)({ const Value t241713 = a2_102382; set(self, NM(256), t241713, SITE(152582)); t241713; });
(void)({ const bool t241714 = less(get(st6_102381, NM(1292), SITE(152583)), Value(0.0), 1); set(self, NM(1292), Value(t241714), SITE(152584)); t241714; });
(void)({ const Value t241715 = self; ({ const Value t241716[] = {get(st6_102381, NM(103), SITE(152585)), a2_102382, dt_102383}; invoke(t241715, NM(2008), SITE(152586), t241716, uint32_t(3)); }); });
Value p_102384 = element(get(self, NM(152), SITE(152587)), 0.0); double far8_102385 = (truthy(p_102384) ? std::fabs(num(({ const Value t241717[] = {Value((num(a2_102382) - num(get(p_102384, NM(60), SITE(152588)))))}; call(G.wrap_4723, undefined, t241717, uint32_t(1)); }))) : 9.0); double room9_102386 = (truthy(p_102384) ? Jmax(0.12, (({ double t241719 = ({ double t241718 = (num(get(p_102384, NM(997), SITE(152589))) / 2.0); (t241718 / num(get(p_102384, NM(586), SITE(152590)))); }); (t241719 - num(get(self, NM(295), SITE(152591)))); }) * 0.7)) : 0.0);
(void)({ const Value t241720 = self; const Value t241722 = get(t241720, NM(1236), SITE(152592)); const Value t241723 = add(t241722, dt_102383); set(t241720, NM(1236), t241723, SITE(152593)); t241723; });
Value goal_102387 = get(st6_102381, NM(792), SITE(152594));
if ((!equal(goal_102387, ({ 0.0; undefined; })) && !equal(goal_102387, get(self, NM(792), SITE(152595))))) {
(void)({ const bool t241724 = true; set(self, NM(3526), Value(t241724), SITE(152596)); t241724; });
}
if ((equal(goal_102387, ({ 0.0; undefined; })) && ({ Value t241725 = get(self, NM(792), SITE(152597)); !equal(t241725, ({ 0.0; undefined; })); }))) {
(void)({ const Value t241726 = get(st6_102381, NM(174), SITE(152598)); set(self, NM(1238), t241726, SITE(152599)); t241726; });
}
(void)({ const Value t241727 = goal_102387; set(self, NM(792), t241727, SITE(152600)); t241727; });
if (({ Value t241728 = get(self, NM(639), SITE(152601)); !equal(t241728, get(st6_102381, NM(639), SITE(152602))); })) {
{
if ((({ Value t241729 = get(self, NM(639), SITE(152603)); !equal(t241729, ({ 0.0; undefined; })); }) && less(get(st6_102381, NM(639), SITE(152604)), Value(0.0), 1))) {
(void)({ const bool t241730 = true; set(self, NM(516), Value(t241730), SITE(152605)); t241730; });
}
(void)({ const Value t241731 = get(st6_102381, NM(639), SITE(152606)); set(self, NM(639), t241731, SITE(152607)); t241731; });
}
}
bool jump_102388 = (((equal(goal_102387, ({ 0.0; undefined; })) && ({ Value t241732 = get(self, NM(1238), SITE(152608)); !equal(t241732, ({ 0.0; undefined; })); })) && ({ Value t241733 = get(st6_102381, NM(174), SITE(152609)); !equal(t241733, ({ 0.0; undefined; })); })) && ({ double t241737 = std::fabs(({ double t241736 = ({ Value t241734 = get(st6_102381, NM(174), SITE(152610)); (num(t241734) - num(get(self, NM(1238), SITE(152611)))); }); (t241736 - (24.0 * Jround((({ Value t241735 = get(st6_102381, NM(174), SITE(152612)); (num(t241735) - num(get(self, NM(1238), SITE(152613)))); }) / 24.0)))); })); (t241737 > (0.15 + (num(dt_102383) * 0.2))); }));
(void)({ const Value t241738 = get(st6_102381, NM(174), SITE(152614)); set(self, NM(1238), t241738, SITE(152615)); t241738; });
if (jump_102388) {
(void)({ const bool t241739 = true; set(self, NM(3526), Value(t241739), SITE(152616)); t241739; });
}
if (truthy(({ const Value t241740 = get(self, NM(3526), SITE(152617)); !truthy(t241740) ? t241740 : Value(less(get(self, NM(174), SITE(152618)), Value(1.0), 0)); }))) {
(void)({ const double t241741 = Jmin(num(get(self, NM(159), SITE(152619))), 1.0); set(self, NM(159), Value(t241741), SITE(152620)); t241741; });
}
if (less(get(self, NM(174), SITE(152621)), Value(1.0), 0)) {
{
(void)({ const double t241743 = Jmin(1.0, num(({ Value t241742 = get(self, NM(174), SITE(152622)); add(t241742, Value((num(dt_102383) / num(get(self, NM(159), SITE(152623)))))); }))); set(self, NM(174), Value(t241743), SITE(152624)); t241743; });
if (less(get(self, NM(174), SITE(152625)), Value(1.0), 3)) {
{
(void)({ const Value t241744 = listed({element(get(self, NM(152), SITE(152626)), 1.0), null}); set(self, NM(152), t241744, SITE(152627)); t241744; });
}
}
return undefined;
}
}
Value call3_102389 = ({ const Value t241747 = ({ const Value t241745 = get(self, NM(516), SITE(152628)); !truthy(t241745) ? t241745 : p_102384; }); !truthy(t241747) ? t241747 : Value((truthy(get(st6_102381, NM(2185), SITE(152631))) ? ({ Value t241746 = get(st6_102381, NM(125), SITE(152629)); less(t241746, Value((truthy(get(st6_102381, NM(3541), SITE(152630))) ? 0.3 : 0.0)), 1); }) : true)); }); Value soon2_102390 = ({ const Value t241749 = p_102384; !truthy(t241749) ? t241749 : ({ const Value t241748 = get(self, NM(3526), SITE(152632)); truthy(t241748) ? t241748 : Value((far8_102385 > room9_102386)); }); }); Value late3_102391 = ({ const Value t241755 = ({ const Value t241753 = ({ const Value t241751 = p_102384; !truthy(t241751) ? t241751 : Value(({ Value t241750 = get(st6_102381, NM(174), SITE(152633)); !equal(t241750, ({ 0.0; undefined; })); })); }); !truthy(t241753) ? t241753 : Value(({ Value t241752 = get(self, NM(1237), SITE(152634)); !equal(t241752, ({ 0.0; undefined; })); })); }); !truthy(t241755) ? t241755 : Value((std::fabs((Jmod((({ Value t241754 = get(st6_102381, NM(174), SITE(152635)); (num(t241754) - num(get(self, NM(1237), SITE(152636)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_102392 = ({ const Value t241762 = ({ const Value t241759 = ({ const Value t241757 = ({ const Value t241756 = p_102384; !truthy(t241756) ? t241756 : Value(!truthy(get(st6_102381, NM(2185), SITE(152637)))); }); !truthy(t241757) ? t241757 : Value(less(get(self, NM(2517), SITE(152638)), Value(4.0), 1)); }); !truthy(t241759) ? t241759 : Value(({ Value t241758 = get(st6_102381, NM(533), SITE(152639)); !equal(t241758, ({ 0.0; undefined; })); })); }); !truthy(t241762) ? t241762 : Value((std::fabs(({ Value t241761 = get(st6_102381, NM(533), SITE(152640)); (num(t241761) - num(({ const Value t241760 = get(self, NM(533), SITE(152641)); !t241760.none() ? t241760 : get(st6_102381, NM(533), SITE(152642)); }))); })) > 0.2)); }); double way4_102393 = std::fabs(({ Value t241764 = get(st6_102381, NM(103), SITE(152643)); (num(t241764) - num(({ const Value t241763 = get(self, NM(103), SITE(152644)); !t241763.none() ? t241763 : get(st6_102381, NM(103), SITE(152645)); }))); })); bool on14_102394 = (({ Value t241765 = get(self, NM(1236), SITE(152646)); less(t241765, Value((less(get(st6_102381, NM(1292), SITE(152647)), Value(0.0), 1) ? G.SOON3_4726 : G.GO2_4724)), 1); }) || ((way4_102393 > G.WAY5_4725) && ({ Value t241766 = get(self, NM(2517), SITE(152648)); less(t241766, Value(G.SOON3_4726), 1); })));
(void)({ const Value t241768 = add(({ const Value t241767 = get(self, NM(2517), SITE(152649)); !t241767.none() ? t241767 : Value(0.0); }), dt_102383); set(self, NM(2517), t241768, SITE(152650)); t241768; });
if (truthy(({ const bool t241774 = !truthy(get(self, NM(2967), SITE(152651))); !t241774 ? Value(t241774) : ({ const Value t241773 = ({ const Value t241772 = ({ const Value t241771 = ({ const Value t241770 = ({ const bool t241769 = !truthy(p_102384); t241769 ? Value(t241769) : soon2_102390; }); truthy(t241770) ? t241770 : call3_102389; }); truthy(t241771) ? t241771 : swift_102392; }); truthy(t241772) ? t241772 : late3_102391; }); truthy(t241773) ? t241773 : Value(on14_102394); }); }))) {
{
(void)({ const Value t241775 = get(st6_102381, NM(533), SITE(152652)); set(self, NM(533), t241775, SITE(152653)); t241775; });
(void)({ const Value t241777 = ({ const Value t241776 = goal_102387; !t241776.none() ? t241776 : get(st6_102381, NM(174), SITE(152654)); }); set(self, NM(1237), t241777, SITE(152655)); t241777; });
(void)({ const Value t241778 = goal_102387; set(self, NM(167), t241778, SITE(152656)); t241778; });
if (truthy(call3_102389)) {
(void)({ const bool t241779 = false; set(self, NM(516), Value(t241779), SITE(152657)); t241779; });
}
double pace5_102395 = (way4_102393 / Jmax(0.1, num(get(self, NM(2517), SITE(152658)))));
(void)({ const double t241781 = (truthy(soon2_102390) ? 1.2 : (truthy(call3_102389) ? 4.5 : (truthy(late3_102391) ? 2.5 : (truthy(swift_102392) ? 4.0 : ({ double t241780 = (G.SOON3_4726 - 0.5); Jmax(t241780, Jmin(14.0, (G.WAY5_4725 / Jmax(1.0, pace5_102395)))); }))))); set(self, NM(159), Value(t241781), SITE(152659)); t241781; });
(void)({ const double t241782 = 0.0; set(self, NM(2517), Value(t241782), SITE(152660)); t241782; });
(void)({ const Value t241783 = get(st6_102381, NM(103), SITE(152661)); set(self, NM(103), t241783, SITE(152662)); t241783; });
(void)({ const double t241788 = ({ const Value t241784 = self; const Value t241786 = get(t241784, NM(126), SITE(152663)); const double t241787 = (num(t241786) + 1.0); set(t241784, NM(126), Value(t241787), SITE(152664)); t241787; }); set(self, NM(2967), Value(t241788), SITE(152665)); t241788; });
(void)({ const bool t241789 = false; set(self, NM(3526), Value(t241789), SITE(152666)); t241789; });
Value k_102396 = ({ const Value t241791 = ({ const bool t241790 = !truthy(p_102384); !t241790 ? Value(t241790) : get(self, NM(1437), SITE(152667)); }); set(self, NM(3536), t241791, SITE(152668)); t241791; });
(void)({ const Value t241792 = self; ({ const Value t241793[] = {made(SHAPE(2359), {get(self, NM(2967), SITE(152669)), a2_102382, (truthy(k_102396) ? Value(double(i32(num(get(self, NM(997), SITE(152670)))) >> (u32(1.0) & 31))) : get(self, NM(997), SITE(152671))), (truthy(k_102396) ? Value(double(i32(num(get(self, NM(542), SITE(152672)))) >> (u32(1.0) & 31))) : get(self, NM(542), SITE(152673))), (truthy(k_102396) ? Value(({ double t241795 = ({ Value t241794 = get(self, NM(586), SITE(152674)); (num(t241794) * double(i32(num(get(self, NM(997), SITE(152675)))) >> (u32(1.0) & 31))); }); (t241795 / num(get(self, NM(997), SITE(152676)))); })) : get(self, NM(586), SITE(152677))), get(self, NM(1390), SITE(152678)), ({ const Value t241801 = ({ Arr* t241796 = array(1); spread(t241796, ({ const Value t241800 = ({ Value t241798; t241798 = ({ const Value t241799 = get(self, NM(3525), SITE(152679)); if (t241799.none()) goto L241797; invoke(t241799, NM(1411), SITE(152680), nullptr, uint32_t(0)); }); L241797: t241798; }); truthy(t241800) ? t241800 : Value(array()); })); Value{t241796}; }); ({ const Value t241802[] = {Value(function(w17273, "", 1, {}, 2))}; invoke(t241801, NM(206), SITE(152681), t241802, uint32_t(1)); }); }), Value(!!truthy(get(st6_102381, NM(2185), SITE(152682)))), (equal(goal_102387, ({ 0.0; undefined; })) ? st6_102381 : ({ Obj* t241803 = object(2); copyInto(t241803, st6_102381); t241803->put(NM(174), goal_102387); Value{t241803}; }))})}; invoke(t241792, NM(774), SITE(152683), t241793, uint32_t(1)); }); });
(void)({ const bool t241804 = false; set(self, NM(1390), Value(t241804), SITE(152684)); t241804; });
}
}
return undefined;
}
// function 145144
Value w17364(const Call& c) { Globals& G = *now_; (void)c;   const Value l_102735 = c.fn->held_()[0]; Box* u_102742 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r4_102736 = c.fn->held_()[2]; const Value n3_102738 = c.fn->held_()[3];  Value p_102744 = c[0]; Value i_102745 = c[1]; 
Value d_102746 = ({ const Value t242434[] = {({ const Value t242435[] = {element(l_102735, ({ double t242436 = (num(lengthOf(l_102735, SITE(153138))) - 1.0); Jmin(t242436, num(add(i_102745, Value(1.0)))); })), element(l_102735, Jmax(0.0, (num(i_102745) - 1.0)))}; call(G.sub2_4758, undefined, t242435, uint32_t(2)); })}; call(G.unit3_4761, undefined, t242434, uint32_t(1)); });
(void)(u_102742->v = ({ const Value t242437[] = {(truthy(u_102742->v) ? ({ const Value t242438[] = {u_102742->v, ({ const Value t242439 = d_102746; ({ const Value t242440[] = {Value(function(w17365, "", 1, {Value(reinterpret_cast<uint64_t>(u_102742), 0), d_102746}, 2))}; invoke(t242439, NM(16), SITE(153139), t242440, uint32_t(1)); }); })}; call(G.sub2_4758, undefined, t242438, uint32_t(2)); }) : ((std::fabs(num(element(d_102746, 1.0))) < 0.8) ? ({ const Value t242441[] = {d_102746, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross5_4760, undefined, t242441, uint32_t(2)); }) : ({ const Value t242442[] = {d_102746, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross5_4760, undefined, t242442, uint32_t(2)); })))}; call(G.unit3_4761, undefined, t242437, uint32_t(1)); }));
Value w_102747 = ({ const Value t242443[] = {d_102746, u_102742->v}; call(G.cross5_4760, undefined, t242443, uint32_t(2)); }); Value q2_102748 = (truthy(({ const Value t242444 = global(NM(122), SITE(153140)); ({ const Value t242445[] = {r4_102736}; invoke(t242444, NM(785), SITE(153141), t242445, uint32_t(1)); }); })) ? element(r4_102736, i_102745) : r4_102736);
return made(SHAPE(2364), {p_102744, d_102746, q2_102748, ({ const Value t242446 = global(NM(122), SITE(153142)); ({ const Value t242447[] = {made(SHAPE(6), {n3_102738}), Value(function(w17366, "", 2, {n3_102738, Value(reinterpret_cast<uint64_t>(u_102742), 0), w_102747}, 2))}; invoke(t242446, NM(123), SITE(153143), t242447, uint32_t(2)); }); })});
}
// function 146146
Value w17494(const Call& c) { (void)c;     Value h4_103214 = c[0]; 
return listed({h4_103214, Value(true)});
}
// under 146246
Value w17506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103312 = c[0]; Value st6_103313 = c[1]; 
Value h4_103314 = ({ const Value t243742 = ({ const Value t243740 = get(t_103312, NM(102), SITE(154331)); ({ const Value t243741[] = {Value(function(w17507, "", 1, {}, 2))}; invoke(t243740, NM(208), SITE(154332), t243741, uint32_t(1)); }); }); truthy(t243742) ? t243742 : element(get(t_103312, NM(102), SITE(154333)), 0.0); }); Value key7_103315 = ({ Value t243743 = add(Value(Jround(num(get(t_103312, NM(103), SITE(154334))))), TX(254)); add(t243743, Value(Jround((Jmod(num(get(st6_103313, NM(174), SITE(154335))), 24.0) * 12.0)))); });
if (equal(key7_103315, get(self, NM(221), SITE(154336)))) {
return get(self, NM(1416), SITE(154337));
}
(void)({ const Value t243744 = key7_103315; set(self, NM(221), t243744, SITE(154338)); t243744; });
Value A3_103316 = get(self, NM(1502), SITE(154339));
Box* L5_103317 = box(null);
(void)({ Value t243747 = get(A3_103316, NM(3572), SITE(154340)); Value t243748 = made(SHAPE(2233), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t243749 = get(self, NM(4), SITE(154341)); f2261(t243747, t243748, t243749, made(SHAPE(2388), {get(st6_103313, NM(174), SITE(154342)), ({ const Value t243745 = get(st6_103313, NM(502), SITE(154343)); truthy(t243745) ? t243745 : Value(0.0); }), Value(0.0), Value((num(({ Value t243746 = get(h4_103314, NM(60), SITE(154344)); add(t243746, get(h4_103314, NM(129), SITE(154345))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w17508, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L5_103317), 0)}, 2))})); });
Value z_103318 = ({ const Value t243750 = L5_103317->v; ({ const Value t243751[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243750, NM(193), SITE(154346), t243751, uint32_t(1)); }); }); Value m3_103319 = ({ const Value t243752[] = {Value(16.0)}; construct(global(NM(205), SITE(154347)), t243752, uint32_t(1)); });
(void)({ const Value t243753 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t243754[] = {Value(function(w17509, "", 2, {Value(reinterpret_cast<uint64_t>(L5_103317), 0), z_103318, m3_103319}, 2))}; invoke(t243753, NM(21), SITE(154348), t243754, uint32_t(1)); }); });
{ double k_103326 = 0.0;
for (; (k_103326 < 3.0); (k_103326 = (k_103326 + 1.0))) {
(void)({ double t243757 = (12.0 + k_103326); ({ const double t243756 = (num(element(z_103318, k_103326)) / 255.0); put(m3_103319, Value(t243757), Value(t243756)); t243756; }); });
} }
(void)({ const double t243758 = 1.0; put(m3_103319, Value(15.0), Value(t243758)); t243758; });
return ({ const Value t243759 = m3_103319; set(self, NM(1416), t243759, SITE(154349)); t243759; });
}
// function 147989
Value w17626(const Call& c) { (void)c;   const double day17_104130 = num(c.fn->held_()[0]);  Value v_104141 = c[0]; 
return Value((num(v_104141) * day17_104130));
}
// slim3 148121
Value w17638(const Call& c) { Globals& G = *now_; (void)c;     Value o_104221 = c[0]; 
return Value(less(({ const Value t246121[] = {o_104221}; call(G.halfOf_1700, undefined, t246121, uint32_t(1)); }), Value(0.5), 0));
}
// canAhead 148623
Value w17663(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4952, null)) {
{
(void)({ const Value t246369 = G.GL2_4847; invoke(t246369, NM(766), SITE(156562), nullptr, uint32_t(0)); });
(void)(G.can4_4952 = Value(!!truthy(get(G.GL2_4847, NM(814), SITE(156563)))));
}
}
return G.can4_4952;
}
// constructor 148631
Value w17664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104332 = c[0]; Value opt_104333 = c[1]; 
(void)({ const Value t246371 = ({ const Value t246370[] = {world_104332}; call(G.leftHand_4157, undefined, t246370, uint32_t(1)); }); set(self, NM(12), t246371, SITE(156564)); t246371; });
(void)({ const Value t246378 = ({ const Value t246372 = G.GL2_4847; ({ const Value t246373[] = {Value(!truthy(({ const bool t246377 = equal(get(get(world_104332, NM(104), SITE(156565)), NM(80), SITE(156566)), TX(191)); t246377 ? Value(t246377) : ({ Value t246375; t246375 = ({ const Value t246376 = opt_104333; if (t246376.none()) goto L246374; get(t246376, NM(203), SITE(156567)); }); L246374: t246375; }); })))}; invoke(t246372, NM(304), SITE(156568), t246373, uint32_t(1)); }); }); set(self, NM(522), t246378, SITE(156569)); t246378; });
(void)({ const Value t246379 = get(get(self, NM(522), SITE(156570)), NM(872), SITE(156571)); set(self, NM(872), t246379, SITE(156572)); t246379; });
(void)({ const Value t246380 = world_104332; set(self, NM(4), t246380, SITE(156573)); t246380; });
(void)({ const Value t246382 = ({ const Value t246381[] = {world_104332}; construct(G.Track_4143, t246381, uint32_t(1)); }); set(self, NM(1556), t246382, SITE(156574)); t246382; });
(void)({ const Value t246384 = ({ const Value t246383[] = {get(self, NM(522), SITE(156575)), world_104332, opt_104333}; construct(G.Mirror_4786, t246383, uint32_t(3)); }); set(self, NM(173), t246384, SITE(156576)); t246384; });
(void)({ const Value t246388 = ({ Value t246387 = get(self, NM(173), SITE(156577)); ({ const Value t246386 = ({ const Value t246385[] = {Value(function(w17665, "", 1, {self}, 2))}; construct(G.Sky_4732, t246385, uint32_t(1)); }); set(t246387, NM(602), t246386, SITE(156578)); t246386; }); }); set(self, NM(602), t246388, SITE(156579)); t246388; });
(void)({ Value t246390 = get(self, NM(602), SITE(156582)); ({ const bool t246389 = !!truthy(get(get(self, NM(173), SITE(156580)), NM(152), SITE(156581))); set(t246390, NM(1437), Value(t246389), SITE(156583)); t246389; }); });
(void)({ const double t246391 = 0.0; set(self, NM(126), Value(t246391), SITE(156584)); t246391; });
(void)({ const double t246392 = 0.0; set(self, NM(1286), Value(t246392), SITE(156585)); t246392; });
(void)({ const Value t246393 = construct(G.Others_4907, nullptr, uint32_t(0)); set(self, NM(1186), t246393, SITE(156586)); t246393; });
(void)({ const Value t246395 = ({ const Value t246394[] = {get(self, NM(522), SITE(156587))}; construct(G.Fall_4912, t246394, uint32_t(1)); }); set(self, NM(1796), t246395, SITE(156588)); t246395; });
(void)({ const Value t246396 = construct(G.Clouds_4913, nullptr, uint32_t(0)); set(self, NM(3163), t246396, SITE(156589)); t246396; });
(void)({ const Value t246398 = ({ const Value t246397[] = {get(self, NM(522), SITE(156590))}; construct(G.Herd_4809, t246397, uint32_t(1)); }); set(self, NM(1570), t246398, SITE(156591)); t246398; });
(void)({ const Value t246400 = ({ const Value t246399[] = {get(self, NM(522), SITE(156592))}; construct(G.Folk_4825, t246399, uint32_t(1)); }); set(self, NM(505), t246400, SITE(156593)); t246400; });
(void)({ const Value t246402 = ((equal(get(get(world_104332, NM(104), SITE(156594)), NM(80), SITE(156595)), TX(191)) && !truthy(get(world_104332, NM(482), SITE(156596)))) ? ({ const Value t246401[] = {self}; construct(G.MoonView_4816, t246401, uint32_t(1)); }) : null); set(self, NM(606), t246402, SITE(156597)); t246402; });
(void)({ const Value t246403 = construct(G.Yard_4832, nullptr, uint32_t(0)); set(self, NM(1525), t246403, SITE(156598)); t246403; });
(void)({ const Value t246404 = construct(G.Alive_4421, nullptr, uint32_t(0)); set(self, NM(2334), t246404, SITE(156599)); t246404; });
(void)({ const Value t246406 = ({ const Value t246405[] = {G.Heap_4714}; construct(G.Trains_4332, t246405, uint32_t(1)); }); set(self, NM(3605), t246406, SITE(156600)); t246406; });
(void)({ const Value t246408 = ({ const Value t246407[] = {get(self, NM(522), SITE(156601))}; construct(G.SunMap_4852, t246407, uint32_t(1)); }); set(self, NM(575), t246408, SITE(156602)); t246408; });
(void)({ const Value t246410 = ({ const Value t246409[] = {Value(48000.0)}; construct(global(NM(205), SITE(156603)), t246409, uint32_t(1)); }); set(self, NM(3623), t246410, SITE(156604)); t246410; });
(void)({ const Value t246412 = ({ const Value t246411[] = {Value(16384.0)}; construct(global(NM(205), SITE(156605)), t246411, uint32_t(1)); }); set(self, NM(3624), t246412, SITE(156606)); t246412; });
(void)({ const Value t246413 = null; set(self, NM(847), t246413, SITE(156607)); t246413; });
(void)({ const Value t246418 = ({ const Value t246416 = ({ const Value t246414 = global(NM(5), SITE(156608)); ({ const Value t246415[] = {TX(19)}; invoke(t246414, NM(41), SITE(156609), t246415, uint32_t(1)); }); }); ({ const Value t246417[] = {TX(20)}; invoke(t246416, NM(43), SITE(156610), t246417, uint32_t(1)); }); }); set(self, NM(3572), t246418, SITE(156611)); t246418; });
(void)({ const double t246419 = 64.0; set(get(get(self, NM(3572), SITE(156612)), NM(1618), SITE(156613)), NM(29), Value(t246419), SITE(156614)); t246419; });
(void)({ const double t246420 = 64.0; set(get(get(self, NM(3572), SITE(156615)), NM(1618), SITE(156616)), NM(42), Value(t246420), SITE(156617)); t246420; });
return self;
}
// function 149605
Value w17770(const Call& c) { (void)c;     Value a2_104985 = c[0]; Value b_104986 = c[1]; 
return Value(({ Value t248383 = element(a2_104985, 0.0); (num(t248383) - num(element(b_104986, 0.0))); }));
}
// clamp15 149739
Value w17779(const Call& c) { (void)c;     Value x_105093 = c[0]; Value t248566 = c[1]; if (t248566.undef()) t248566 = Value(0.0); Value a2_105094 = t248566; Value t248567 = c[2]; if (t248567.undef()) t248567 = Value(1.0); Value b_105095 = t248567; 
return (less(x_105093, a2_105094, 0) ? a2_105094 : (less(x_105093, b_105095, 1) ? b_105095 : x_105093));
}
// worn 149816
Value w17796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pane 150937
Value w17876(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_8174;
}
// function 152439
Value w17998(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106276 = c.fn->held_()[0];  Value q2_106279 = c[0]; 
(void)({ Value t251596 = get(self, NM(365), SITE(160903)); ({ const double t251595 = 0.0; put(t251596, add(i_106276, Value(9.0)), Value(t251595)); t251595; }); });
(void)({ const Value t251597 = TX(2784); set(q2_106279, NM(84), t251597, SITE(160904)); t251597; });
return undefined;
}
// rest 152557
Value w18004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106307 = c[0]; 
bool fun_106308 = less(get(self, NM(702), SITE(161095)), Value(1.0), 1);
if ((less(get(t_106307, NM(2000), SITE(161096)), Value(0.0), 2) || less(get(t_106307, NM(1318), SITE(161097)), Value(0.03), 1))) {
return ({ const Value t251805 = self; ({ const Value t251806[] = {TX(1563), t_106307}; invoke(t251805, NM(3224), SITE(161098), t251806, uint32_t(2)); }); });
}
if (less(get(t_106307, NM(2007), SITE(161099)), Value(0.0), 2)) {
return ({ const Value t251807 = self; ({ const Value t251808[] = {TX(178), t_106307}; invoke(t251807, NM(3224), SITE(161100), t251808, uint32_t(2)); }); });
}
if (less(get(t_106307, NM(2245), SITE(161101)), Value(0.0), 1)) {
return ({ const Value t251809 = self; ({ const Value t251810[] = {TX(11934), t_106307}; invoke(t251809, NM(3224), SITE(161102), t251810, uint32_t(2)); }); });
}
if (truthy(({ const Value t251811 = get(self, NM(628), SITE(161103)); truthy(t251811) ? t251811 : Value(less(get(t_106307, NM(2585), SITE(161104)), Value(0.0), 2)); }))) {
return ({ const Value t251812 = self; ({ const Value t251813[] = {TX(14045), t_106307}; invoke(t251812, NM(3224), SITE(161105), t251813, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2071), SITE(161106)))) {
(void)({ const Value t251814 = made(SHAPE(2459), {Value(0.0), TX(14033)}); set(self, NM(404), t251814, SITE(161107)); t251814; });
} else {
if (((less(get(self, NM(3756), SITE(161108)), Value(2.5), 0) && fun_106308) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t251815 = self; ({ const Value t251816[] = {TX(5330), t_106307}; invoke(t251815, NM(3224), SITE(161109), t251816, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t251818 = fun_106308; !t251818 ? Value(t251818) : ({ const Value t251817 = get(self, NM(2220), SITE(161110)); truthy(t251817) ? t251817 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t251819 = made(SHAPE(2459), {Value(0.0), TX(1413)}); set(self, NM(404), t251819, SITE(161111)); t251819; });
}
}
}
return undefined;
}
// bits 153503
Value w18055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106818 = c[0]; Value v_106819 = c[1]; Value layer_106820 = c[2]; 
Value B14_106821 = get(self, NM(365), SITE(162491)); Value k_106822 = get(v_106819, NM(152), SITE(162492)); Value y_106823 = get(v_106819, NM(8), SITE(162493));
(void)({ const double t253274 = 1.0; set(x_106818, NM(290), Value(t253274), SITE(162494)); t253274; });
(void)({ const Value t253275 = TX(225); set(x_106818, NM(303), t253275, SITE(162495)); t253275; });
{ double i_106824 = 0.0;
for (; ({ double t253277 = i_106824; less(Value(t253277), lengthOf(B14_106821, SITE(162496)), 0); }); (void)(i_106824 = (i_106824 + 11.0))) {
if (less(element(B14_106821, (i_106824 + 9.0)), Value(0.0), 1)) {
{
Value X_106825 = ({ const Value t253278 = v_106819; ({ const Value t253279[] = {element(B14_106821, i_106824)}; invoke(t253278, NM(477), SITE(162497), t253279, uint32_t(1)); }); }); Value ty_106826 = element(B14_106821, (i_106824 + 8.0));
if (((less(X_106825, Value((-20.0)), 0) || less(X_106825, add(get(v_106819, NM(4), SITE(162498)), Value(20.0)), 1)) || !equal(Value((equal(ty_106826, get(G.BIT_4571, NM(979), SITE(162499))) ? 0.0 : 1.0)), layer_106820))) {
continue;
}
double Y_106827 = (num(y_106823) - (num(element(B14_106821, (i_106824 + 1.0))) * num(k_106822))); double a2_106828 = Jmax(1.0, (num(element(B14_106821, (i_106824 + 6.0))) * num(k_106822))); double b_106829 = Jmax(0.8, (num(element(B14_106821, (i_106824 + 7.0))) * num(k_106822)));
(void)({ const Value t253280 = x_106818; invoke(t253280, NM(35), SITE(162500), nullptr, uint32_t(0)); });
(void)({ const Value t253281 = x_106818; ({ const Value t253282[] = {X_106825, Value(Y_106827)}; invoke(t253281, NM(187), SITE(162501), t253282, uint32_t(2)); }); });
Value T6_106830 = ({ const Value t253283 = get(self, NM(372), SITE(162502)); truthy(t253283) ? t253283 : Value(function(w18056, "", 1, {}, 2)); });
(void)({ const Value t253284 = G.EDGE6_5053; set(x_106818, NM(289), t253284, SITE(162503)); t253284; });
(void)({ const double t253285 = 0.8; set(x_106818, NM(290), Value(t253285), SITE(162504)); t253285; });
(void)({ const Value t253289 = ((((equal(ty_106826, get(G.BIT_4571, NM(3447), SITE(162506))) || equal(ty_106826, get(G.BIT_4571, NM(390), SITE(162507)))) || equal(ty_106826, get(G.BIT_4571, NM(471), SITE(162508)))) || equal(ty_106826, get(G.BIT_4571, NM(3452), SITE(162509)))) ? ({ const Value t253286 = get(self, NM(1223), SITE(162505)); truthy(t253286) ? t253286 : TX(4320); }) : ({ const Value t253287[] = {({ const Value t253288 = element(G.BITCOL_5079, ty_106826); truthy(t253288) ? t253288 : TX(4320); })}; call(T6_106830, undefined, t253287, uint32_t(1)); })); set(x_106818, NM(27), t253289, SITE(162510)); t253289; });
(void)({ const Value t253290 = x_106818; invoke(t253290, NM(119), SITE(162511), nullptr, uint32_t(0)); });
if (((equal(ty_106826, get(G.BIT_4571, NM(440), SITE(162512))) || equal(ty_106826, get(G.BIT_4571, NM(38), SITE(162513)))) || equal(ty_106826, get(G.BIT_4571, NM(150), SITE(162514))))) {
{
Value st6_106832 = element(B14_106821, (i_106824 + 9.0)); Value left_106833 = (equal(st6_106832, Value(2.0)) ? ({ const Value t253291[] = {Value(((2.3 - num(element(B14_106821, (i_106824 + 10.0)))) / 2.3))}; call(G.clamp19_5015, undefined, t253291, uint32_t(1)); }) : Value((equal(st6_106832, Value(3.0)) ? 0.0 : 1.0))); double tilt2_106834 = (equal(st6_106832, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_106833)) * 0.9))); Value q2_106835 = element(B14_106821, (i_106824 + 4.0));
if (less(st6_106832, Value(1.0), 1)) {
{
if (equal(st6_106832, Value(2.0))) {
(void)({ const Value t253292 = x_106818; ({ const Value t253293[] = {Value(0.0), Value((a2_106828 * (1.0 - tilt2_106834)))}; invoke(t253292, NM(187), SITE(162515), t253293, uint32_t(2)); }); });
}
(void)({ const Value t253294 = x_106818; ({ const Value t253295[] = {Value((((std::cos(num(q2_106835)) * 0.5) * (1.0 - tilt2_106834)) * num(left_106833)))}; invoke(t253294, NM(279), SITE(162516), t253295, uint32_t(1)); }); });
}
}
if (equal(ty_106826, get(G.BIT_4571, NM(38), SITE(162517)))) {
{
(void)({ const Value t253296 = x_106818; ({ const Value t253297[] = {Value(1.0), Value(tilt2_106834)}; invoke(t253296, NM(188), SITE(162518), t253297, uint32_t(2)); }); });
(void)f5364(x_106818, Value(0.0), 0.0, a2_106828, (equal(st6_106832, Value(1.0)) ? (-num(q2_106835)) : (num(q2_106835) * 0.15)));
(void)({ const Value t253298 = x_106818; ({ const Value t253299[] = {TX(194)}; invoke(t253298, NM(204), SITE(162519), t253299, uint32_t(1)); }); });
(void)({ const Value t253300 = x_106818; invoke(t253300, NM(291), SITE(162520), nullptr, uint32_t(0)); });
(void)({ const Value t253301 = x_106818; invoke(t253301, NM(40), SITE(162521), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_106826, get(G.BIT_4571, NM(150), SITE(162522)))) {
{
(void)({ const Value t253302 = x_106818; ({ const Value t253303[] = {Value(0.0), Value(0.0), Value(a2_106828), Value((a2_106828 * tilt2_106834)), Value(0.0), Value(0.0), Value(G.TAU63_5010)}; invoke(t253302, NM(324), SITE(162523), t253303, uint32_t(7)); }); });
(void)({ const Value t253305 = ({ const Value t253304[] = {TX(446)}; call(T6_106830, undefined, t253304, uint32_t(1)); }); set(x_106818, NM(27), t253305, SITE(162524)); t253305; });
(void)({ const Value t253306 = x_106818; invoke(t253306, NM(204), SITE(162525), nullptr, uint32_t(0)); });
(void)({ const Value t253307 = x_106818; invoke(t253307, NM(291), SITE(162526), nullptr, uint32_t(0)); });
(void)({ const Value t253308 = x_106818; invoke(t253308, NM(119), SITE(162527), nullptr, uint32_t(0)); });
(void)({ const Value t253310 = ({ const Value t253309[] = {TX(4198)}; call(T6_106830, undefined, t253309, uint32_t(1)); }); set(x_106818, NM(27), t253310, SITE(162528)); t253310; });
(void)({ const Value t253311 = x_106818; ({ const Value t253312[] = {Value(0.66), Value(0.66)}; invoke(t253311, NM(188), SITE(162529), t253312, uint32_t(2)); }); });
}
}
(void)({ const Value t253313 = x_106818; ({ const Value t253314[] = {Value(0.0), Value(0.0), Value(a2_106828), Value((a2_106828 * tilt2_106834)), Value(0.0), Value(0.0), Value(G.TAU63_5010)}; invoke(t253313, NM(324), SITE(162530), t253314, uint32_t(7)); }); });
(void)({ const Value t253315 = x_106818; invoke(t253315, NM(204), SITE(162531), nullptr, uint32_t(0)); });
(void)({ const Value t253316 = x_106818; invoke(t253316, NM(291), SITE(162532), nullptr, uint32_t(0)); });
(void)({ const Value t253317 = x_106818; invoke(t253317, NM(119), SITE(162533), nullptr, uint32_t(0)); });
{ double n3_106836 = 0.0;
for (; (n3_106836 < 5.0); (n3_106836 = (n3_106836 + 1.0))) {
{
double e_106837 = ({ double t253320 = (equal(st6_106832, Value(1.0)) ? (-num(q2_106835)) : (num(q2_106835) * 0.15)); (t253320 + (({ double t253319 = n3_106836; (t253319 * G.TAU63_5010); }) / 5.0)); });
(void)({ const Value t253321 = x_106818; ({ const Value t253322[] = {Value(0.0), Value(0.0)}; invoke(t253321, NM(326), SITE(162534), t253322, uint32_t(2)); }); });
(void)({ const Value t253323 = x_106818; ({ const Value t253324[] = {Value(((std::cos(e_106837) * a2_106828) * 0.8)), Value((((std::sin(e_106837) * a2_106828) * 0.8) * tilt2_106834))}; invoke(t253323, NM(276), SITE(162535), t253324, uint32_t(2)); }); });
}
} }
(void)({ const double t253325 = 0.7; set(x_106818, NM(30), Value(t253325), SITE(162536)); t253325; });
(void)({ const Value t253326 = x_106818; invoke(t253326, NM(291), SITE(162537), nullptr, uint32_t(0)); });
(void)({ const Value t253327 = x_106818; invoke(t253327, NM(40), SITE(162538), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t253328 = x_106818; ({ const Value t253329[] = {Value((-num(element(B14_106821, (i_106824 + 4.0)))))}; invoke(t253328, NM(279), SITE(162539), t253329, uint32_t(1)); }); });
if (equal(ty_106826, get(G.BIT_4571, NM(979), SITE(162540)))) {
{
(void)({ const Value t253330 = x_106818; ({ const Value t253331[] = {Value(0.0), Value(0.0), Value(a2_106828), Value(0.0), Value(G.TAU63_5010)}; invoke(t253330, NM(275), SITE(162541), t253331, uint32_t(5)); }); });
(void)({ const Value t253332 = x_106818; ({ const Value t253333[] = {Value((a2_106828 * 0.55)), Value(0.0)}; invoke(t253332, NM(326), SITE(162542), t253333, uint32_t(2)); }); });
(void)({ const Value t253334 = x_106818; ({ const Value t253335[] = {Value(0.0), Value(0.0), Value((a2_106828 * 0.55)), Value(0.0), Value(G.TAU63_5010)}; invoke(t253334, NM(275), SITE(162543), t253335, uint32_t(5)); }); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(228), SITE(162544)))) {
{
(void)({ const Value t253336 = x_106818; ({ const Value t253337[] = {Value((-a2_106828)), Value(0.0)}; invoke(t253336, NM(326), SITE(162545), t253337, uint32_t(2)); }); });
(void)({ const Value t253338 = x_106818; ({ const Value t253339[] = {Value((a2_106828 * 0.4)), Value((-b_106829))}; invoke(t253338, NM(276), SITE(162546), t253339, uint32_t(2)); }); });
(void)({ const Value t253340 = x_106818; ({ const Value t253341[] = {Value(a2_106828), Value((b_106829 * 0.6))}; invoke(t253340, NM(276), SITE(162547), t253341, uint32_t(2)); }); });
(void)({ const Value t253342 = x_106818; invoke(t253342, NM(277), SITE(162548), nullptr, uint32_t(0)); });
(void)({ const Value t253343 = TX(14064); set(x_106818, NM(289), t253343, SITE(162549)); t253343; });
(void)({ const double t253344 = 0.5; set(x_106818, NM(290), Value(t253344), SITE(162550)); t253344; });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(3447), SITE(162551)))) {
{
(void)({ const Value t253345 = x_106818; ({ const Value t253346[] = {Value((-a2_106828)), Value((-b_106829))}; invoke(t253345, NM(326), SITE(162552), t253346, uint32_t(2)); }); });
(void)({ const Value t253347 = x_106818; ({ const Value t253348[] = {Value((a2_106828 * 0.5)), Value(((-b_106829) * 0.7))}; invoke(t253347, NM(276), SITE(162553), t253348, uint32_t(2)); }); });
(void)({ const Value t253349 = x_106818; ({ const Value t253350[] = {Value(a2_106828), Value((b_106829 * 0.4))}; invoke(t253349, NM(276), SITE(162554), t253350, uint32_t(2)); }); });
(void)({ const Value t253351 = x_106818; ({ const Value t253352[] = {Value(((-a2_106828) * 0.4)), Value(b_106829)}; invoke(t253351, NM(276), SITE(162555), t253352, uint32_t(2)); }); });
(void)({ const Value t253353 = x_106818; invoke(t253353, NM(277), SITE(162556), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(945), SITE(162557)))) {
{
(void)({ const Value t253354 = x_106818; ({ const Value t253355[] = {Value(((-a2_106828) * 0.5)), Value(0.0), Value((a2_106828 * 0.16)), Value(0.0), Value(G.TAU63_5010)}; invoke(t253354, NM(275), SITE(162558), t253355, uint32_t(5)); }); });
(void)({ const Value t253356 = x_106818; ({ const Value t253357[] = {Value(((-a2_106828) * 0.34)), Value(0.0)}; invoke(t253356, NM(326), SITE(162559), t253357, uint32_t(2)); }); });
(void)({ const Value t253358 = x_106818; ({ const Value t253359[] = {Value((a2_106828 * 0.3)), Value(0.0)}; invoke(t253358, NM(276), SITE(162560), t253359, uint32_t(2)); }); });
(void)({ const Value t253360 = x_106818; ({ const Value t253361[] = {Value(((a2_106828 * 0.52) + ((a2_106828 * 0.24) * std::cos((-0.8))))), Value(((a2_106828 * 0.24) * std::sin((-0.8))))}; invoke(t253360, NM(326), SITE(162561), t253361, uint32_t(2)); }); });
(void)({ const Value t253362 = x_106818; ({ const Value t253363[] = {Value((a2_106828 * 0.52)), Value(0.0), Value((a2_106828 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t253362, NM(275), SITE(162562), t253363, uint32_t(6)); }); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(3769), SITE(162563)))) {
{
(void)({ const Value t253364 = x_106818; ({ const Value t253365[] = {Value(((-a2_106828) * 0.5)), Value(((-b_106829) * 0.5)), Value(a2_106828), Value(b_106829)}; invoke(t253364, NM(120), SITE(162564), t253365, uint32_t(4)); }); });
(void)({ const Value t253366 = x_106818; ({ const Value t253367[] = {Value(((-a2_106828) * 0.5)), Value(((-b_106829) * 0.2))}; invoke(t253366, NM(326), SITE(162565), t253367, uint32_t(2)); }); });
(void)({ const Value t253368 = x_106818; ({ const Value t253369[] = {Value((a2_106828 * 0.5)), Value(((-b_106829) * 0.2))}; invoke(t253368, NM(276), SITE(162566), t253369, uint32_t(2)); }); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(3452), SITE(162567)))) {
{
(void)({ const Value t253370 = x_106818; ({ const Value t253371[] = {Value(((-a2_106828) * 0.5)), Value((b_106829 * 0.5))}; invoke(t253370, NM(326), SITE(162568), t253371, uint32_t(2)); }); });
(void)({ const Value t253372 = x_106818; ({ const Value t253373[] = {Value(0.0), Value(((-b_106829) * 1.4)), Value((a2_106828 * 0.5)), Value((b_106829 * 0.5))}; invoke(t253372, NM(327), SITE(162569), t253373, uint32_t(4)); }); });
(void)({ const Value t253374 = x_106818; ({ const Value t253375[] = {Value(0.0), Value(((-b_106829) * 0.3)), Value(((-a2_106828) * 0.5)), Value((b_106829 * 0.5))}; invoke(t253374, NM(327), SITE(162570), t253375, uint32_t(4)); }); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(471), SITE(162571)))) {
{
(void)({ const Value t253376 = x_106818; ({ const Value t253377[] = {Value(((-a2_106828) * 0.5)), Value(((-b_106829) * 0.5))}; invoke(t253376, NM(326), SITE(162572), t253377, uint32_t(2)); }); });
(void)({ const Value t253378 = x_106818; ({ const Value t253379[] = {Value((a2_106828 * 0.5)), Value(((-b_106829) * 0.05))}; invoke(t253378, NM(276), SITE(162573), t253379, uint32_t(2)); }); });
(void)({ const Value t253380 = x_106818; ({ const Value t253381[] = {Value((a2_106828 * 0.5)), Value((b_106829 * 0.2))}; invoke(t253380, NM(276), SITE(162574), t253381, uint32_t(2)); }); });
(void)({ const Value t253382 = x_106818; ({ const Value t253383[] = {Value(((-a2_106828) * 0.5)), Value((b_106829 * 0.5))}; invoke(t253382, NM(276), SITE(162575), t253383, uint32_t(2)); }); });
(void)({ const Value t253384 = x_106818; invoke(t253384, NM(277), SITE(162576), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(1529), SITE(162577)))) {
{
(void)({ const Value t253385 = x_106818; ({ const Value t253386[] = {Value(((-a2_106828) * 0.5)), Value(0.0)}; invoke(t253385, NM(326), SITE(162578), t253386, uint32_t(2)); }); });
(void)({ const Value t253387 = x_106818; ({ const Value t253388[] = {Value(0.0), Value((-b_106829)), Value((a2_106828 * 0.5)), Value(((-b_106829) * 0.3))}; invoke(t253387, NM(327), SITE(162579), t253388, uint32_t(4)); }); });
(void)({ const Value t253389 = x_106818; ({ const Value t253390[] = {Value((a2_106828 * 0.42)), Value((b_106829 * 0.3))}; invoke(t253389, NM(276), SITE(162580), t253390, uint32_t(2)); }); });
(void)({ const Value t253391 = x_106818; ({ const Value t253392[] = {Value(0.0), Value((b_106829 * 0.5)), Value(((-a2_106828) * 0.5)), Value(0.0)}; invoke(t253391, NM(327), SITE(162581), t253392, uint32_t(4)); }); });
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(1266), SITE(162582)))) {
{
(void)({ Value t253393 = element(B14_106821, (i_106824 + 4.0)); double t253394 = i_106824; f5361(x_106818, a2_106828, b_106829, t253393, t253394, k_106822, T6_106830, get(self, NM(1303), SITE(162583))); });
(void)({ const Value t253395 = x_106818; invoke(t253395, NM(40), SITE(162584), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_106826, get(G.BIT_4571, NM(3770), SITE(162585)))) {
{
(void)({ const Value t253396 = x_106818; ({ const Value t253397[] = {Value(((-a2_106828) * 0.5)), Value(0.0)}; invoke(t253396, NM(326), SITE(162586), t253397, uint32_t(2)); }); });
(void)({ const Value t253398 = x_106818; ({ const Value t253399[] = {Value(((-a2_106828) * 0.1)), Value(((-a2_106828) * 0.3)), Value((a2_106828 * 0.1)), Value(0.0)}; invoke(t253398, NM(327), SITE(162587), t253399, uint32_t(4)); }); });
(void)({ const Value t253400 = x_106818; ({ const Value t253401[] = {Value((a2_106828 * 0.3)), Value((a2_106828 * 0.2)), Value((a2_106828 * 0.5)), Value(((-a2_106828) * 0.05))}; invoke(t253400, NM(327), SITE(162588), t253401, uint32_t(4)); }); });
(void)({ const Value t253402 = TX(225); set(x_106818, NM(325), t253402, SITE(162589)); t253402; });
(void)({ const double t253403 = 1.4; set(x_106818, NM(290), Value(t253403), SITE(162590)); t253403; });
(void)({ const Value t253405 = ({ const Value t253404[] = {TX(1837)}; call(T6_106830, undefined, t253404, uint32_t(1)); }); set(x_106818, NM(289), t253405, SITE(162591)); t253405; });
(void)({ const Value t253406 = x_106818; invoke(t253406, NM(291), SITE(162592), nullptr, uint32_t(0)); });
(void)({ const Value t253407 = x_106818; invoke(t253407, NM(40), SITE(162593), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t253408 = x_106818; ({ const Value t253409[] = {Value(((-a2_106828) * 0.5)), Value(((-b_106829) * 0.5)), Value(a2_106828), Value(b_106829)}; invoke(t253408, NM(120), SITE(162594), t253409, uint32_t(4)); }); });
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
(void)({ const Value t253410 = x_106818; invoke(t253410, NM(204), SITE(162595), nullptr, uint32_t(0)); });
(void)({ const Value t253411 = x_106818; invoke(t253411, NM(291), SITE(162596), nullptr, uint32_t(0)); });
(void)({ const Value t253412 = x_106818; invoke(t253412, NM(40), SITE(162597), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// at 154158
Value w18092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107142 = c[0]; Value q2_107143 = c[1]; Value x_107144 = c[2]; Value side8_107145 = c[3]; Value up6_107146 = c[4]; 
return ({ const Value t254259 = get(A3_107142, NM(1556), SITE(163353)); ({ const Value t254260[] = {add(get(q2_107143, NM(81), SITE(163354)), x_107144), add(({ const Value t254261 = get(q2_107143, NM(271), SITE(163355)); truthy(t254261) ? t254261 : Value(0.0); }), side8_107145), up6_107146}; invoke(t254259, NM(1044), SITE(163356), t254260, uint32_t(3)); }); });
}
// read5 155658
Value w18225(const Call& c) { (void)c;     Value k_107912 = c[0]; Value d_107913 = c[1]; 
{ try {
return ({ const Value t256543 = ({ const Value t256539 = global(NM(2604), SITE(165620)); ({ const Value t256540[] = {({ const Value t256541 = global(NM(3862), SITE(165621)); ({ const Value t256542[] = {k_107912}; invoke(t256541, NM(3863), SITE(165622), t256542, uint32_t(1)); }); })}; invoke(t256539, NM(3864), SITE(165623), t256540, uint32_t(1)); }); }); !t256543.none() ? t256543 : d_107913; });
}
 catch (Thrown& t256538) { (void)t256538; 
return d_107913;
} }
}
// function 155685
Value w18236(const Call& c) { Globals& G = *now_; (void)c;     Value p_107927 = c[0]; 
return ({ Obj* t256576 = object(4); copyInto(t256576, p_107927); t256576->put(NM(219), Value(({ Value t256577 = get(p_107927, NM(80), SITE(165640)); equal(t256577, get(G.D8_5145, NM(219), SITE(165641))); }))); t256576->put(NM(3866), ({ const Value t256578[] = {add(({ const Value t256579[] = {get(p_107927, NM(80), SITE(165642))}; call(G.pre_5141, undefined, t256579, uint32_t(1)); }), TX(14129)), Value(object())}; call(G.read5_5138, undefined, t256578, uint32_t(2)); })); t256576->put(NM(2070), ({ const Value t256580[] = {add(({ const Value t256581[] = {get(p_107927, NM(80), SITE(165643))}; call(G.pre_5141, undefined, t256581, uint32_t(1)); }), TX(5100)), null}; call(G.read5_5138, undefined, t256580, uint32_t(2)); })); Value{t256576}; });
}
// function 156141
Value w18301(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257175 = self; ({ const Value t257176[] = {get(self, NM(495), SITE(166270)), get(self, NM(174), SITE(166271))}; invoke(t257175, NM(2050), SITE(166272), t257176, uint32_t(2)); }); });
}
// drop 156722
Value w18345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t257396 = ({ const Value t257393 = get(self, NM(2415), SITE(166455)); !truthy(t257393) ? t257393 : Value(!equal(get(self, NM(3897), SITE(166456)), null)); }); !truthy(t257396) ? t257396 : Value(({ double t257395 = ({ Value t257394 = get(self, NM(3897), SITE(166457)); (num(t257394) - num(get(get(self, NM(153), SITE(166458)), NM(2212), SITE(166459)))); }); (t257395 > G.LATE4_5210); })); }))) {
{
(void)({ const Value t257397 = null; set(self, NM(3897), t257397, SITE(166460)); t257397; });
(void)({ const Value t257398 = self; ({ const Value t257399[] = {get(G.SAY4_5203, NM(3903), SITE(166461))}; invoke(t257398, NM(1173), SITE(166462), t257399, uint32_t(1)); }); });
}
}
return undefined;
}
// lowY 157508
Value w18410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108483 = c[0]; 
return add(({ Value t258334 = element(get(get(self, NM(1556), SITE(167310)), NM(595), SITE(167311)), k_108483); add(t258334, Value((num(get(self, NM(4), SITE(167312))) / 2.0))); }), Value(0.1));
}
// at 157890
Value w18428(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108719 = c.fn->held_()[0]; const Value c2_108718 = c.fn->held_()[1];  Value s2_108722 = c[0]; 
Value q2_108723 = ({ const Value t258830 = w_108719; ({ const Value t258831[] = {s2_108722}; invoke(t258830, NM(497), SITE(167801), t258831, uint32_t(1)); }); }); Value k_108724 = ({ const Value t258832 = w_108719; ({ const Value t258833[] = {s2_108722}; invoke(t258832, NM(480), SITE(167802), t258833, uint32_t(1)); }); }); double x_108725 = (num(s2_108722) - num(get(k_108724, NM(486), SITE(167803)))); Value curve9_108726 = element(({ const Value t258834 = k_108724; ({ const Value t258835[] = {Value(x_108725)}; invoke(t258834, NM(708), SITE(167804), t258835, uint32_t(1)); }); }), 0.0);
return made(SHAPE(2540), {Value((num(get(c2_108718, NM(101), SITE(167805))) - num(s2_108722))), curve9_108726, element(({ const Value t258836 = k_108724; ({ const Value t258837[] = {Value(x_108725)}; invoke(t258836, NM(227), SITE(167806), t258837, uint32_t(1)); }); }), 1.0), ({ const Value t258838[] = {curve9_108726}; call(G.safeAt_5282, undefined, t258838, uint32_t(1)); }), ({ Value t258841 = ({ const Value t258839[] = {q2_108723, Value(1.0)}; call(G.lanesOf_300, undefined, t258839, uint32_t(2)); }); add(t258841, (truthy(get(c2_108718, NM(656), SITE(167807))) ? ({ const Value t258840[] = {q2_108723, Value((-1.0))}; call(G.lanesOf_300, undefined, t258840, uint32_t(2)); }) : Value(0.0))); }), listed({({ double t258842 = G.HALF_290; add(Value(t258842), get(q2_108723, NM(203), SITE(167808))); }), Value((truthy(({ const Value t258847 = get(c2_108718, NM(656), SITE(167810)); !truthy(t258847) ? t258847 : Value(less(get(q2_108723, NM(763), SITE(167811)), Value(0.5), 0)); })) ? ({ Value t258844 = ({ const Value t258843[] = {q2_108723}; call(G.farOf_299, undefined, t258843, uint32_t(1)); }); (num(t258844) - G.OURS_289); }) : ({ double t258846 = G.HALF_290; (t258846 + ({ double t258845 = G.LANE_288; (t258845 * (num(get(q2_108723, NM(126), SITE(167809))) - 1.0)); })); })))})});
}
// KIND13 157926
Value w18436(const Call& c) { Globals& G = *now_; (void)c;     Value i_108737 = c[0]; 
return (truthy(({ const Value t258867 = f5444(i_108737); !truthy(t258867) ? t258867 : Value(!truthy(({ const Value t258866[] = {i_108737}; call(G.mayRace_5266, undefined, t258866, uint32_t(1)); }))); })) ? i_108737 : Value(0.0));
}
// constructor 157928
Value w18437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value evening3_108738 = c[0]; 
(void)({ const Value t258868 = evening3_108738; set(self, NM(549), t258868, SITE(167837)); t258868; });
(void)({ const Value t258869 = get(evening3_108738, NM(60), SITE(167838)); set(self, NM(60), t258869, SITE(167839)); t258869; });
(void)({ const Value t258870 = self; invoke(t258870, NM(530), SITE(167840), nullptr, uint32_t(0)); });
return self;
}
// function 159126
Value w18547(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_109064 = c.fn->held_()[0];  Value k_109082 = c[0]; 
return ({ const Value t260433 = self; ({ const Value t260434[] = {k_109082, pri_109064}; invoke(t260433, NM(1306), SITE(169505), t260434, uint32_t(2)); }); });
}
// function 159409
Value w18596(const Call& c) { (void)c;   Box* end2_109224 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_109219 = c.fn->held_()[1]; const Value f3_109218 = c.fn->held_()[2]; const Value s2_109217 = c.fn->held_()[3];   
{ try {
(void)({ const Value t260916 = end2_109224->v; invoke(t260916, NM(3883), SITE(170018), nullptr, uint32_t(0)); });
(void)({ const Value t260917 = g_109219; invoke(t260917, NM(3883), SITE(170019), nullptr, uint32_t(0)); });
(void)({ const Value t260918 = f3_109218; invoke(t260918, NM(3883), SITE(170020), nullptr, uint32_t(0)); });
(void)({ const Value t260919 = s2_109217; invoke(t260919, NM(3883), SITE(170021), nullptr, uint32_t(0)); });
}
 catch (Thrown& t260915) { (void)t260915; 
} }
return undefined;
}
// function 159568
Value w18627(const Call& c) { Globals& G = *now_; (void)c;     Value e_109295 = c[0]; 
return Value(({ double t261237 = ({ Value t261234 = ({ Value t261230 = ({ const Value t261229[] = {e_109295, TX(2213), TX(14437), TX(610)}; call(G.at16_5326, undefined, t261229, uint32_t(4)); }); add(t261230, Value((0.7 * num(get(e_109295, NM(1743), SITE(170266)))))); }); (num(t261234) * num(({ Value t261233 = ({ const Value t261231 = e_109295; ({ const Value t261232[] = {Value((-7.0)), Value(0.0)}; invoke(t261231, NM(651), SITE(170267), t261232, uint32_t(2)); }); }); add(t261233, Value((0.3 * num(get(e_109295, NM(607), SITE(170268)))))); }))); }); (t261237 * num(({ const Value t261235 = e_109295; ({ const Value t261236[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t261235, NM(678), SITE(170269), t261236, uint32_t(3)); }); }))); }));
}
// function 159617
Value w18673(const Call& c) { (void)c;     Value e_109341 = c[0]; 
return Value((({ double t261601 = ({ Value t261598 = ({ const Value t261595 = e_109341; ({ const Value t261596[] = {TX(2238), TX(14446), TX(492)}; invoke(t261595, NM(81), SITE(170447), t261596, uint32_t(3)); }); }); (num(t261598) * num(({ Value t261597 = get(e_109341, NM(607), SITE(170448)); add(t261597, Value((0.3 * num(get(e_109341, NM(426), SITE(170449)))))); }))); }); (t261601 * num(add(Value(0.4), ({ const Value t261599 = e_109341; ({ const Value t261600[] = {Value(30.0), Value(260.0)}; invoke(t261599, NM(678), SITE(170450), t261600, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159663
Value w18716(const Call& c) { (void)c;     Value e_109384 = c[0]; 
return Value((({ Value t261857 = ({ const Value t261853 = e_109384; ({ const Value t261854[] = {TX(3653), TX(496)}; invoke(t261853, NM(81), SITE(170572), t261854, uint32_t(2)); }); }); (num(t261857) * num(({ const Value t261855 = e_109384; ({ const Value t261856[] = {Value(0.0), Value(5.0)}; invoke(t261855, NM(651), SITE(170573), t261856, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159710
Value w18759(const Call& c) { Globals& G = *now_; (void)c;     Value e_109427 = c[0]; 
return Value((({ double t262233 = ({ double t262232 = ({ double t262229 = ({ Value t262227 = ({ Value t262225 = ({ const Value t262221 = e_109427; ({ const Value t262222[] = {Value(900.0)}; invoke(t262221, NM(450), SITE(170728), t262222, uint32_t(1)); }); }); add(t262225, Value((0.5 * num(({ const Value t262223 = e_109427; ({ const Value t262224[] = {TX(492)}; invoke(t262223, NM(81), SITE(170729), t262224, uint32_t(1)); }); }))))); }); (num(t262227) * num(({ const Value t262226[] = {e_109427, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_5327, undefined, t262226, uint32_t(4)); }))); }); (t262229 * num(({ const Value t262228[] = {get(e_109427, NM(490), SITE(170730)), Value(14.0), Value(19.0)}; call(G.up3_5324, undefined, t262228, uint32_t(3)); }))); }); (t262232 * num(((equal(get(e_109427, NM(104), SITE(170732)), TX(47)) || equal(get(e_109427, NM(104), SITE(170733)), TX(48))) ? Value(1.0) : ({ const Value t262230 = e_109427; ({ const Value t262231[] = {Value(125.0), Value(262.0)}; invoke(t262230, NM(678), SITE(170731), t262231, uint32_t(2)); }); })))); }); (t262233 * ((equal(get(e_109427, NM(2121), SITE(170734)), Value(6.0)) || equal(get(e_109427, NM(2121), SITE(170735)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 159951
Value w18934(const Call& c) { (void)c;     Value e_109610 = c[0]; 
return Value(({ double t263267 = ({ Value t263264 = ({ Value t263260 = ({ const Value t263256 = e_109610; ({ const Value t263257[] = {TX(2054), TX(1966), TX(496)}; invoke(t263256, NM(81), SITE(171269), t263257, uint32_t(3)); }); }); add(t263260, Value((0.4 * num(({ const Value t263258 = e_109610; ({ const Value t263259[] = {TX(3653)}; invoke(t263258, NM(81), SITE(171270), t263259, uint32_t(1)); }); }))))); }); (num(t263264) * ({ double t263263 = ({ double t263262 = ({ double t263261 = (num(get(e_109610, NM(607), SITE(171271))) * 0.9); (t263261 + (num(get(e_109610, NM(426), SITE(171272))) * 1.4)); }); (t263262 + (num(get(e_109610, NM(4064), SITE(171273))) * 1.2)); }); (t263263 + (0.12 * num(get(e_109610, NM(576), SITE(171274))))); })); }); (t263267 * num(add(({ const Value t263265 = e_109610; ({ const Value t263266[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t263265, NM(678), SITE(171275), t263266, uint32_t(3)); }); }), Value(0.22)))); }));
}
// between 160027
Value w18983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t263632 = listOf(c[0]); Value a2_109661 = element(t263632, 0.0); Value b_109662 = element(t263632, 1.0); 
return add(a2_109661, Value(({ double t263634 = (num(b_109662) - num(a2_109661)); (t263634 * num(({ const Value t263633 = self; invoke(t263633, NM(1383), SITE(171501), nullptr, uint32_t(0)); }))); })));
}
// sing 161098
static Sleeper g19112(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_110163 = c[0]; 
if (!truthy(({ const Value t265523 = self; invoke(t265523, NM(1015), SITE(173252), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t265524 = self; invoke(t265524, NM(3770), SITE(173253), nullptr, uint32_t(0)); });
Value c2_110164 = get(self, NM(2205), SITE(173254)); Value t0_110165 = get(self, NM(174), SITE(173255)); Value buf2_110166 = (co_await Wait{({ const Value t265525 = self; ({ const Value t265526[] = {add(TX(14536), get(m3_110163, NM(152), SITE(173256)))}; invoke(t265525, NM(4048), SITE(173257), t265526, uint32_t(1)); }); })});
if (truthy(({ const Value t265527 = get(m3_110163, NM(2360), SITE(173258)); truthy(t265527) ? t265527 : Value(!equal(get(self, NM(219), SITE(173259)), m3_110163)); }))) {
co_return undefined;
}
if ((!truthy(buf2_110166) || !equal(c2_110164, get(self, NM(2205), SITE(173260))))) {
{
(void)({ const Value t265528 = null; set(self, NM(219), t265528, SITE(173261)); t265528; });
(void)({ const Value t265529 = add(get(self, NM(174), SITE(173262)), Value(15.0)); set(self, NM(4117), t265529, SITE(173263)); t265529; });
co_return undefined;
}
}
Value s2_110167 = ({ const Value t265530 = c2_110164; invoke(t265530, NM(4049), SITE(173264), nullptr, uint32_t(0)); }); Value g_110168 = ({ const Value t265531 = c2_110164; invoke(t265531, NM(4044), SITE(173265), nullptr, uint32_t(0)); }); Value a2_110169 = add(get(c2_110164, NM(4026), SITE(173266)), Value(0.02));
(void)({ const double t265534 = ({ double t265533 = (num(({ Value t265532 = get(m3_110163, NM(81), SITE(173267)); add(t265532, get(self, NM(174), SITE(173268))); })) - num(t0_110165)); Jmin(t265533, (num(get(buf2_110166, NM(4053), SITE(173269))) - 5.0)); }); set(m3_110163, NM(81), Value(t265534), SITE(173270)); t265534; });
(void)({ const double t265537 = ({ Value t265536 = ({ Value t265535 = get(self, NM(174), SITE(173271)); add(t265535, get(buf2_110166, NM(4053), SITE(173272))); }); (num(t265536) - num(get(m3_110163, NM(81), SITE(173273)))); }); set(m3_110163, NM(428), Value(t265537), SITE(173274)); t265537; });
(void)({ const Value t265538 = buf2_110166; set(s2_110167, NM(1781), t265538, SITE(173275)); t265538; });
(void)({ const Value t265539 = get(g_110168, NM(870), SITE(173276)); ({ const Value t265540[] = {Value(0.0), a2_110169}; invoke(t265539, NM(4051), SITE(173277), t265540, uint32_t(2)); }); });
(void)({ const Value t265541 = get(g_110168, NM(870), SITE(173278)); ({ const Value t265542[] = {Value(1.0), add(a2_110169, Value(0.25))}; invoke(t265541, NM(4052), SITE(173279), t265542, uint32_t(2)); }); });
(void)({ const Value t265543 = get(get(self, NM(328), SITE(173280)), NM(870), SITE(173281)); ({ const Value t265544[] = {({ const Value t265545[] = {({ const Value t265547 = get(({ Value t265546 = get(self, NM(4103), SITE(173282)); element(t265546, get(m3_110163, NM(152), SITE(173283))); }), NM(1114), SITE(173284)); truthy(t265547) ? t265547 : Value(0.0); })}; call(G.db2_5359, undefined, t265545, uint32_t(1)); }), a2_110169}; invoke(t265543, NM(4051), SITE(173285), t265544, uint32_t(2)); }); });
(void)({ const Value t265548 = s2_110167; ({ const Value t265549[] = {g_110168}; invoke(t265548, NM(4036), SITE(173286), t265549, uint32_t(1)); }); });
(void)({ const Value t265550 = g_110168; ({ const Value t265551[] = {get(self, NM(1012), SITE(173287))}; invoke(t265550, NM(4036), SITE(173288), t265551, uint32_t(1)); }); });
(void)({ const Value t265552 = Value(function(w19113, "", 0, {g_110168, s2_110167}, 2)); set(s2_110167, NM(4056), t265552, SITE(173289)); t265552; });
(void)({ const Value t265553 = s2_110167; ({ const Value t265554[] = {a2_110169, get(m3_110163, NM(81), SITE(173290))}; invoke(t265553, NM(1139), SITE(173291), t265554, uint32_t(2)); }); });
(void)({ const Value t265555 = get(self, NM(174), SITE(173292)); set(m3_110163, NM(4119), t265555, SITE(173293)); t265555; });
(void)({ const Value t265556 = s2_110167; set(m3_110163, NM(1061), t265556, SITE(173294)); t265556; });
(void)({ const Value t265557 = g_110168; set(m3_110163, NM(870), t265557, SITE(173295)); t265557; });
co_return undefined;
}
Value w19112(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19112(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// add11 161449
Value f19147(Value from4_110295, double len3_110296, Value k2_110297, double tau_110298, double rise_110299, Value R6_110287, double n3_110288, Value G22_110289) { 
double q2_110300 = std::exp(((-1.0) / (num(R6_110287) * tau_110298)));
Value v_110301 = k2_110297;
{ double i_110302 = std::ceil((num(from4_110295) * num(R6_110287))); double j_110303 = 0.0; double m3_110304 = Jmin(n3_110288, (i_110302 + len3_110296));
for (; (i_110302 < m3_110304); (i_110302 = (i_110302 + 1.0)), (j_110303 = (j_110303 + 1.0))) {
{
(void)({ const Value t266091 = G22_110289; const Value t266092 = Value(i_110302); const Value t266093 = element(t266091, t266092); const Value t266094 = add(t266093, ((j_110303 < rise_110299) ? Value((({ Value t266095 = v_110301; (num(t266095) * j_110303); }) / rise_110299)) : v_110301)); put(t266091, t266092, t266094); t266094; });
(void)(v_110301 = Value((num(v_110301) * q2_110300)));
}
} }
return undefined;
}
// function 162305
Value w19282(const Call& c) { (void)c;     Value c2_110771 = c[0]; 
return get(c2_110771, NM(39), SITE(175009));
}
// place_ 163726
Value w19396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269362 = ({ Value t269361 = G.SITES_4393; element(t269361, get(self, NM(80), SITE(176614))); }); truthy(t269362) ? t269362 : get(G.SITES_4393, NM(715), SITE(176615)); });
}
// PY 164093
double f19455(Value y_111685, Value d_111686, Value foot8_111642, double lift6_111656, Value sc_111658, Value m3_111644) { Globals& G = *now_; 
return ({ double t270193 = (num(foot8_111642) - ({ double t270192 = (lift6_111656 * num(d_111686)); (t270192 / num(add(Value(G.Z02_5423), d_111686))); })); (t270193 - (num(y_111685) * f19453(d_111686, m3_111644))); });
}
Value w19455(const Call& c) { (void)c; const Value foot8_111642 = c.fn->held_()[0]; const double lift6_111656 = num(c.fn->held_()[1]); const Value sc_111658 = c.fn->held_()[2]; const Value m3_111644 = c.fn->held_()[3]; return Value(f19455(c[0], c[1], foot8_111642, lift6_111656, sc_111658, m3_111644)); }
// roam 164244
Value w19474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111807 = c[0]; Value far8_111808 = c[1]; Value t270302 = c[2]; if (t270302.undef()) t270302 = Value(1.0); Value k_111809 = t270302; Value t270303 = c[3]; if (t270303.undef()) t270303 = Value(0.0); Value y02_111810 = t270303; 
Value K2_111811 = get(self, NM(1195), SITE(177400)); Value P15_111812 = get(self, NM(876), SITE(177401)); Value L5_111813 = get(K2_111811, NM(207), SITE(177402)); Value line10_111814 = ({ const Value t270304[] = {get(K2_111811, NM(49), SITE(177403)), Value(0.7)}; call(G.css2_2554, undefined, t270304, uint32_t(2)); }); Value lk_111815 = ({ Value t270305 = add(get(self, NM(4171), SITE(177404)), TX(254)); add(t270305, Value(Jround((num(get(L5_111813, NM(65), SITE(177405))) * 40.0)))); }); Value I2_111816 = (equal(({ Value t270310; t270310 = ({ const Value t270311 = get(self, NM(1568), SITE(177411)); if (t270311.none()) goto L270309; get(t270311, NM(152), SITE(177412)); }); L270309: t270310; }), lk_111815) ? get(self, NM(1568), SITE(177406)) : ({ const Value t270308 = ({ const Value t270306 = global(NM(50), SITE(177407)); ({ const Value t270307[] = {construct(global(NM(679), SITE(177408)), nullptr, uint32_t(0)), made(SHAPE(229), {lk_111815})}; invoke(t270306, NM(55), SITE(177409), t270307, uint32_t(2)); }); }); set(self, NM(1568), t270308, SITE(177410)); t270308; })); Value tone3_111817 = Value(function(w19475, "tone3", 1, {I2_111816, L5_111813}, 2));
if ((!truthy(get(self, NM(234), SITE(177413))) || !truthy(P15_111812))) {
return undefined;
}
Value l_111818 = ({ const Value t270315 = ({ const Value t270313 = ({ const Value t270312 = get(self, NM(234), SITE(177414)); invoke(t270312, NM(100), SITE(177415), nullptr, uint32_t(0)); }); ({ const Value t270314[] = {Value(function(w19476, "", 1, {far8_111808}, 2))}; invoke(t270313, NM(70), SITE(177416), t270314, uint32_t(1)); }); }); ({ const Value t270316[] = {Value(function(w19477, "", 2, {}, 2))}; invoke(t270315, NM(78), SITE(177417), t270316, uint32_t(1)); }); });
for (Walk t270317(l_111818); t270317.next();) { Value q2_111824 = t270317.now();
{
Value x_111825 = undefined; Value y_111826 = undefined; Value m3_111827 = undefined;
if (less(get(q2_111824, NM(171), SITE(177418)), Value((-7.15)), 0)) {
{
double d_111828 = ((-7.15) - num(get(q2_111824, NM(171), SITE(177419))));
(void)(m3_111827 = Value(({ double t270319 = ({ Value t270318 = get(P15_111812, NM(302), SITE(177420)); (num(t270318) * G.Z02_5423); }); (t270319 / (G.Z02_5423 + d_111828)); })));
(void)(x_111825 = ({ const Value t270320 = P15_111812; ({ const Value t270321[] = {get(q2_111824, NM(477), SITE(177421)), Value(d_111828)}; invoke(t270320, NM(592), SITE(177422), t270321, uint32_t(2)); }); }));
(void)(y_111826 = ({ const Value t270322 = P15_111812; ({ const Value t270323[] = {({ const Value t270324 = get(q2_111824, NM(8), SITE(177423)); truthy(t270324) ? t270324 : Value(0.0); }), Value(d_111828)}; invoke(t270322, NM(593), SITE(177424), t270323, uint32_t(2)); }); }));
}
} else {
{
Value u_111829 = ({ const Value t270325[] = {Value((num(add(get(q2_111824, NM(171), SITE(177425)), Value(7.15))) / 3.45))}; call(G.clamp4_264, undefined, t270325, uint32_t(1)); }); Value at19_111830 = listed({get(self, NM(57), SITE(177426)), get(self, NM(450), SITE(177427))});
(void)(m3_111827 = ({ const Value t270326[] = {get(P15_111812, NM(302), SITE(177428)), k_111809, u_111829}; call(G.mix3_265, undefined, t270326, uint32_t(3)); }));
(void)(x_111825 = ({ Value t270332 = ({ Value t270328 = get(get(K2_111811, NM(476), SITE(177429)), NM(7), SITE(177430)); add(t270328, Value(({ Value t270327 = get(get(K2_111811, NM(476), SITE(177431)), NM(4), SITE(177432)); (num(t270327) * num(get(K2_111811, NM(81), SITE(177433)))); }))); }); add(t270332, Value(({ double t270331 = ({ Value t270329 = get(q2_111824, NM(477), SITE(177434)); (num(t270329) - num(get(K2_111811, NM(103), SITE(177435)))); }); (t270331 * num(({ const Value t270330[] = {get(P15_111812, NM(302), SITE(177436)), k_111809, u_111829}; call(G.mix3_265, undefined, t270330, uint32_t(3)); }))); }))); }));
(void)(y_111826 = Value(({ Value t270339 = (less(get(q2_111824, NM(171), SITE(177438)), Value((-3.7)), 0) ? ({ const Value t270333[] = {y02_111810, element(at19_111830, 0.0), u_111829}; call(G.mix3_265, undefined, t270333, uint32_t(3)); }) : ({ Value t270336 = element(at19_111830, 1.0); add(t270336, Value((({ Value t270335 = get(q2_111824, NM(171), SITE(177437)); (num(t270335) * ({ Value t270334 = element(at19_111830, 1.0); (num(t270334) - num(element(at19_111830, 0.0))); })); }) / 3.7))); })); (num(t270339) - ({ Value t270338 = ({ const Value t270337 = get(q2_111824, NM(8), SITE(177439)); truthy(t270337) ? t270337 : Value(0.0); }); (num(t270338) * num(m3_111827)); })); })));
}
}
if ((({ Value t270341 = x_111825; less(t270341, Value(({ Value t270340 = get(get(K2_111811, NM(476), SITE(177440)), NM(7), SITE(177441)); (num(t270340) - (3.0 * num(m3_111827))); })), 0); }) || ({ Value t270343 = x_111825; less(t270343, ({ Value t270342 = get(K2_111811, NM(595), SITE(177442)); add(t270342, Value((3.0 * num(m3_111827)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t270344 = less(get(L5_111813, NM(575), SITE(177443)), Value(0.05), 1); t270344 ? Value(t270344) : get(get(K2_111811, NM(1902), SITE(177444)), NM(565), SITE(177445)); }))) {
{
(void)({ const Value t270345 = glue({TX(14626), Value((truthy(get(get(K2_111811, NM(1902), SITE(177447)), NM(565), SITE(177448))) ? 0.3 : (0.28 * num(get(L5_111813, NM(575), SITE(177446)))))), TX(22)}); set(c2_111807, NM(27), t270345, SITE(177449)); t270345; });
(void)({ const Value t270346 = c2_111807; invoke(t270346, NM(119), SITE(177450), nullptr, uint32_t(0)); });
(void)({ const Value t270347 = c2_111807; ({ const Value t270348[] = {x_111825, y_111826, Value(({ double t270354 = (0.4 * num(({ const Value t270353 = ({ Value t270350; t270350 = ({ const Value t270352 = ({ Value t270351 = G.SIZES_4597; element(t270351, get(q2_111824, NM(152), SITE(177451))); }); if (t270352.none()) goto L270349; element(t270352, 0.0); }); L270349: t270350; }); truthy(t270353) ? t270353 : Value(1.0); }))); (t270354 * num(m3_111827)); })), Value((0.09 * num(m3_111827))), Value(0.0), Value(0.0), Value(G.TAU67_5415)}; invoke(t270347, NM(324), SITE(177452), t270348, uint32_t(7)); }); });
(void)({ const Value t270355 = c2_111807; invoke(t270355, NM(204), SITE(177453), nullptr, uint32_t(0)); });
}
}
(void)({ Value t270356 = x_111825; Value t270357 = y_111826; Value t270358 = m3_111827; f4809(c2_111807, t270356, t270357, t270358, q2_111824, tone3_111817, line10_111814, get(self, NM(502), SITE(177454))); });
}
}
return undefined;
}
// bk 164432
Value w19501(const Call& c) { (void)c;   const Value x_111950 = c.fn->held_()[0]; const Value m3_111952 = c.fn->held_()[1]; const Value y_111951 = c.fn->held_()[2];  Value a2_111965 = c[0]; Value b_111966 = c[1]; 
return listed({add(x_111950, Value((num(add(a2_111965, Value(0.3))) * num(m3_111952)))), Value((num(y_111951) - (num(b_111966) * num(m3_111952))))});
}
// pumps 165090
Value w19556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value u_112168 = get(self, NM(442), SITE(178106));
return Value((((((!truthy(get(self, NM(664), SITE(178107))) || !equal(({ Value t271041; t271041 = ({ const Value t271042 = get(self, NM(81), SITE(178108)); if (t271042.none()) goto L271040; get(t271042, NM(83), SITE(178109)); }); L271040: t271041; }), TX(54))) || ({ double t271043 = std::fabs(num(get(self, NM(550), SITE(178110)))); less(Value(t271043), get(G.STOP_1480, NM(428), SITE(178111)), 1); })) || (std::fabs((num(u_112168) - num(get(G.YARD_2000, NM(1502), SITE(178112))))) < 1.0)) || (std::fabs((num(u_112168) - num(get(G.YARD_2000, NM(365), SITE(178113))))) < 1.0)) ? 0.0 : (less(u_112168, Value(11.8), 0) ? 1.0 : (-1.0))));
}
// start 166752
Value w19686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273323[] = {get(self, NM(500), SITE(180301)), get(get(self, NM(76), SITE(180302)), NM(488), SITE(180303)), made(SHAPE(2727), {(({ Value t273324 = get(get(self, NM(76), SITE(180307)), NM(693), SITE(180308)); equal(t273324, Value(G.LIVE2_2338)); }) ? f2016(get(get(get(self, NM(2462), SITE(180304)), NM(1136), SITE(180305)), NM(3178), SITE(180306)), undefined) : null)})}; call(G.startAt_7560, undefined, t273323, uint32_t(3)); });
}
// steer 167015
Value w19718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112861 = c[0]; 
if (truthy(get(self, NM(2529), SITE(180734)))) {
return Value(false);
}
if (truthy(get(self, NM(2629), SITE(180735)))) {
(void)(side8_112861 = Value((-num(side8_112861))));
}
if (truthy(({ const bool t273635 = !truthy(get(self, NM(500), SITE(180736))); t273635 ? Value(t273635) : get(self, NM(143), SITE(180737)); }))) {
return Value(false);
}
{
Value q3_112868 = ({ const Value t273636 = get(self, NM(1098), SITE(180738)); ({ const Value t273637[] = {side8_112861}; invoke(t273636, NM(774), SITE(180739), t273637, uint32_t(1)); }); });
if (!equal(q3_112868, null)) {
return q3_112868;
}
}
if (truthy(get(self, NM(1585), SITE(180740)))) {
return Value(false);
}
Value T6_112862 = get(({ const Value t273638[] = {get(self, NM(500), SITE(180741))}; call(G.liveOf_2669, undefined, t273638, uint32_t(1)); }), NM(827), SITE(180742)); Value H7_112863 = get(T6_112862, NM(1512), SITE(180743)); Value D11_112864 = get(self, NM(1098), SITE(180744)); Value hand7_112865 = ({ const Value t273641 = get(H7_112863, NM(220), SITE(180745)); !truthy(t273641) ? t273641 : ({ const Value t273640 = ({ const Value t273639 = get(self, NM(1849), SITE(180746)); !truthy(t273639) ? t273639 : get(self, NM(1595), SITE(180747)); }); truthy(t273640) ? t273640 : get(T6_112862, NM(1891), SITE(180748)); }); }); Value over25_112866 = (truthy(hand7_112865) ? Value(less(get(H7_112863, NM(776), SITE(180749)), Value(0.5), 1)) : ({ const Value t273642 = self; invoke(t273642, NM(1394), SITE(180750), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t273643 = less(side8_112861, Value(0.0), 0); !t273643 ? Value(t273643) : get(T6_112862, NM(1930), SITE(180751)); }))) {
return ({ const Value t273644 = T6_112862; ({ const Value t273645[] = {Value((-1.0))}; invoke(t273644, NM(774), SITE(180752), t273645, uint32_t(1)); }); });
}
Value q2_112867 = ({ const Value t273646[] = {D11_112864, side8_112861, over25_112866, hand7_112865}; call(G.wish_5465, undefined, t273646, uint32_t(4)); });
if (((equal(q2_112867, Value(false)) && less(side8_112861, Value(0.0), 1)) && !truthy(get(D11_112864, NM(639), SITE(180753))))) {
return ({ const Value t273647 = T6_112862; ({ const Value t273648[] = {Value(1.0)}; invoke(t273647, NM(774), SITE(180754), t273648, uint32_t(1)); }); });
}
if (!equal(q2_112867, null)) {
{
if (truthy(q2_112867)) {
(void)({ const bool t273649 = true; set(self, NM(2586), Value(t273649), SITE(180755)); t273649; });
}
return q2_112867;
}
}
return ({ const Value t273650 = T6_112862; ({ const Value t273651[] = {side8_112861}; invoke(t273650, NM(774), SITE(180756), t273651, uint32_t(1)); }); });
}
// settle 167067
Value w19725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112878 = c[0]; Value dt_112879 = c[1]; 
(void)({ const Value t273685 = ({ const bool t273684 = (!!truthy(({ Value t273682; t273682 = ({ const Value t273683 = get(self, NM(1098), SITE(180789)); if (t273683.none()) goto L273681; get(t273683, NM(664), SITE(180790)); }); L273681: t273682; })) && (std::fabs(num(v_112878)) < 0.3)); !t273684 ? Value(t273684) : get(get(self, NM(1098), SITE(180791)), NM(1525), SITE(180792)); }); set(self, NM(1585), t273685, SITE(180793)); t273685; });
if (!truthy(get(self, NM(1585), SITE(180794)))) {
{
(void)({ const double t273686 = 0.0; set(self, NM(4200), Value(t273686), SITE(180795)); t273686; });
(void)({ const double t273687 = 0.0; set(self, NM(395), Value(t273687), SITE(180796)); t273687; });
}
}
{
Value o_112881 = get(self, NM(143), SITE(180797)); Value a2_112882 = ({ Value t273689; t273689 = ({ const Value t273690 = o_112881; if (t273690.none()) goto L273688; get(t273690, NM(60), SITE(180798)); }); L273688: t273689; }); Value V5_112883 = ({ Value t273692; t273692 = ({ const Value t273693 = get(self, NM(1083), SITE(180799)); if (t273693.none()) goto L273691; get(t273693, NM(603), SITE(180800)); }); L273691: t273692; });
if (truthy(({ const Value t273697 = ({ const Value t273694 = a2_112882; !truthy(t273694) ? t273694 : V5_112883; }); !truthy(t273697) ? t273697 : ({ const bool t273696 = ({ Value t273695 = get(a2_112882, NM(496), SITE(180801)); !equal(t273695, ({ 0.0; undefined; })); }); t273696 ? Value(t273696) : get(a2_112882, NM(1158), SITE(180802)); }); }))) {
{
Value lo_112884 = add(element(V5_112883, 0.0), Value(4.5)); double hi_112885 = (num(element(V5_112883, 1.0)) - 4.5); double d_112886 = (less(get(a2_112882, NM(7), SITE(180806)), lo_112884, 0) ? (num(get(a2_112882, NM(7), SITE(180803))) - num(lo_112884)) : (less(get(a2_112882, NM(7), SITE(180805)), Value(hi_112885), 1) ? (num(get(a2_112882, NM(7), SITE(180804))) - hi_112885) : 0.0));
(void)({ const Value t273701 = ({ const Value t273698[] = {({ Value t273700 = get(self, NM(4200), SITE(180807)); add(t273700, Value(((num(({ const Value t273699[] = {Value(d_112886), Value((-3.0)), Value(3.0)}; call(G.clamp35_5556, undefined, t273699, uint32_t(3)); })) * num(dt_112879)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp35_5556, undefined, t273698, uint32_t(3)); }); set(self, NM(4200), t273701, SITE(180808)); t273701; });
(void)({ const bool t273702 = true; set(self, NM(4205), Value(t273702), SITE(180809)); t273702; });
}
} else {
if (truthy(({ const bool t273703 = !truthy(o_112881); !t273703 ? Value(t273703) : get(self, NM(4205), SITE(180810)); }))) {
{
(void)({ const bool t273704 = false; set(self, NM(4205), Value(t273704), SITE(180811)); t273704; });
(void)({ const double t273705 = 0.0; set(self, NM(4200), Value(t273705), SITE(180812)); t273705; });
}
}
}
}

(void)({ const Value t273707 = (truthy(get(self, NM(1585), SITE(180814))) ? add(({ const Value t273706 = get(self, NM(780), SITE(180813)); truthy(t273706) ? t273706 : Value(0.0); }), dt_112879) : Value(0.0)); set(self, NM(780), t273707, SITE(180815)); t273707; });
(void)({ const Value t273715 = ({ Value t273713 = get(self, NM(1049), SITE(180816)); double t273714 = (less(get(self, NM(780), SITE(180821)), Value(0.8), 1) ? (truthy(({ const Value t273712 = ({ const Value t273711 = ({ Value t273709; t273709 = ({ const Value t273710 = get(self, NM(1083), SITE(180817)); if (t273710.none()) goto L273708; get(t273710, NM(62), SITE(180818)); }); L273708: t273709; }); !truthy(t273711) ? t273711 : Value(!truthy(get(self, NM(395), SITE(180819)))); }); !truthy(t273712) ? t273712 : Value((std::fabs(num(get(self, NM(256), SITE(180820)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f19726(t273713, Value(t273714), (truthy(get(self, NM(1585), SITE(180822))) ? 1.3 : 0.9), dt_112879); }); set(self, NM(1049), t273715, SITE(180823)); t273715; });
(void)({ const Value t273718 = ({ Value t273716 = get(self, NM(256), SITE(180824)); Value t273717 = get(self, NM(4200), SITE(180825)); f19726(t273716, t273717, (truthy(get(self, NM(1585), SITE(180826))) ? 0.12 : 0.6), dt_112879); }); set(self, NM(256), t273718, SITE(180827)); t273718; });
return undefined;
}
// go4 167084
Value f19726(Value a2_112887, Value b_112888, double T6_112889, Value dt_112879) { 
double d_112890 = (num(b_112888) - num(a2_112887));
return ((std::fabs(d_112890) < 0.001) ? b_112888 : add(a2_112887, Value((d_112890 * (1.0 - std::exp(((-num(dt_112879)) / T6_112889)))))));
}
// grips 167140
Value w19731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112906 = c[0]; 
Value w_112907 = get(self, NM(500), SITE(180900)); Value h4_112908 = ({ Value t273791; t273791 = ({ const Value t273792 = get(self, NM(2462), SITE(180901)); if (t273792.none()) goto L273790; get(t273792, NM(1286), SITE(180902)); }); L273790: t273791; }); Value s2_112909 = get(self, NM(1911), SITE(180903));
if (truthy(({ const bool t273793 = !truthy(w_112907); t273793 ? Value(t273793) : get(get(w_112907, NM(104), SITE(180904)), NM(1064), SITE(180905)); }))) {
return Value(0.0);
}
Value q2_112910 = ({ const Value t273794 = w_112907; ({ const Value t273795[] = {s2_112909}; invoke(t273794, NM(497), SITE(180906), t273795, uint32_t(1)); }); });
if (truthy(({ const bool t273805 = (less(side8_112906, Value((({ double t273797 = G.OURS_289; (t273797 - num(({ const Value t273796[] = {q2_112910}; call(G.nearOf_298, undefined, t273796, uint32_t(1)); }))); }) - 0.5)), 1) || less(side8_112906, Value((({ double t273799 = G.OURS_289; (t273799 - num(({ const Value t273798[] = {q2_112910}; call(G.farOf_299, undefined, t273798, uint32_t(1)); }))); }) + 0.5)), 0)); t273805 ? Value(t273805) : ({ const Value t273800 = regex(TX(14683), ""); ({ const Value t273801[] = {({ const Value t273804 = ({ const Value t273802 = w_112907; ({ const Value t273803[] = {s2_112909}; invoke(t273802, NM(93), SITE(180907), t273803, uint32_t(1)); }); }); truthy(t273804) ? t273804 : TX(2); })}; invoke(t273800, NM(72), SITE(180908), t273801, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_112908) ? ({ double t273815 = ({ double t273812 = ({ double t273809 = (1.0 - (0.55 * num(({ const Value t273806 = get(h4_112908, NM(754), SITE(180909)); truthy(t273806) ? t273806 : Value(0.0); })))); (t273809 * (1.0 - num(({ const Value t273807[] = {Value(((num(({ const Value t273808 = get(h4_112908, NM(1385), SITE(180910)); truthy(t273808) ? t273808 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp35_5556, undefined, t273807, uint32_t(1)); })))); }); (t273812 * (1.0 - num(({ const Value t273810[] = {Value(((num(({ const Value t273811 = get(h4_112908, NM(3172), SITE(180911)); truthy(t273811) ? t273811 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp35_5556, undefined, t273810, uint32_t(1)); })))); }); (t273815 * (1.0 - (0.8 * num(({ const Value t273813[] = {({ const Value t273814 = get(h4_112908, NM(534), SITE(180912)); truthy(t273814) ? t273814 : Value(0.0); })}; call(G.clamp35_5556, undefined, t273813, uint32_t(1)); }))))); }) : 1.0));
}
// function 168166
Value w19829(const Call& c) { (void)c;     Value q2_113425 = c[0]; 
return ({ const Value t275661[] = {q2_113425, Value(900.0)}; call(global(NM(223), SITE(183153)), undefined, t275661, uint32_t(2)); });
}
// down5 168489
Value w19865(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_113583 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_113600 = c[0]; 
if (truthy(f3_113583->v)) {
return undefined;
}
(void)(f3_113583->v = made(SHAPE(2768), {get(e_113600, NM(2564), SITE(183436)), get(e_113600, NM(2559), SITE(183437)), get(e_113600, NM(2560), SITE(183438)), get(self, NM(81), SITE(183439)), Value(false), Value(0.0), get(e_113600, NM(2559), SITE(183440)), ({ const Value t276035 = global(NM(218), SITE(183441)); invoke(t276035, NM(219), SITE(183442), nullptr, uint32_t(0)); })}));
(void)({ const bool t276036 = false; set(self, NM(4016), Value(t276036), SITE(183443)); t276036; });
return undefined;
}
// lay 168563
Value w19877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113623 = get(self, NM(81), SITE(183518)); Value on14_113624 = Value(function(w19878, "on14", 1, {a2_113623, self}, 2));
(void)({ const Value t276096 = get(self, NM(4260), SITE(183519)); ({ const Value t276097[] = {Value(function(w19879, "", 2, {on14_113624, a2_113623}, 2))}; invoke(t276096, NM(21), SITE(183520), t276097, uint32_t(1)); }); });
return undefined;
}
// function 169174
Value w19942(const Call& c) { Globals& G = *now_; (void)c;     Value b_113895 = c[0]; 
return ({ const Value t276890 = get(b_113895, NM(3025), SITE(184231)); truthy(t276890) ? t276890 : Value(({ Value t276889 = get(b_113895, NM(114), SITE(184232)); less(t276889, Value(G.ON2_5597), 1); })); });
}
// function 170143
Value w20005(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value taken2_114201 = c.fn->held_()[0]; const double longest2_114199 = num(c.fn->held_()[1]);  Value b_114213 = c[0]; Value k_114214 = c[1]; 
return ({ const Value t277997 = self; ({ const Value t277998[] = {b_114213, element(taken2_114201, k_114214), Value(longest2_114199)}; invoke(t277997, NM(875), SITE(185341), t277998, uint32_t(3)); }); });
}
// then 171530
Value w20172(const Call& c) { (void)c;     Value x_114485 = c[0]; Value k_114486 = c[1]; 
return (equal(k_114486, TX(2896)) ? listed({listed({TX(3492), TX(15412), TX(3248)}), listed({TX(2), TX(15413)})}) : listed({listed({TX(3492), TX(15414), TX(3248)})}));
}
// none 171571
Value w20191(const Call& c) { (void)c;      
return TX(15450);
}
// tease 171789
Value w20241(const Call& c) { (void)c;      
return TX(15677);
}
// function 172282
Value w20341(const Call& c) { (void)c;   const Value id_114658 = c.fn->held_()[0];  Value c2_114659 = c[0]; 
return Value(equal(get(c2_114659, NM(80), SITE(186404)), id_114658));
}
// newPrice 172832
Value w20408(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114792 = c[0]; Value i_114793 = c[1]; 
return ({ const Value t278900[] = {Value((num(({ Value t278903 = ({ Value t278902 = get(element(G.CARS6_5720, i_114793), NM(2246), SITE(186504)); add(t278902, Value((0.14 * num(({ Value t278901 = get(element(G.CARS6_5720, i_114793), NM(2134), SITE(186505)); add(t278901, get(element(G.CARS6_5720, i_114793), NM(476), SITE(186506))); }))))); }); add(t278903, Value((0.2 * num(get(element(G.CARS6_5720, i_114793), NM(2264), SITE(186507)))))); })) * 1.28))}; call(G.round52_5710, undefined, t278900, uint32_t(1)); });
}
// isRival 172943
Value w20441(const Call& c) { Globals& G = *now_; (void)c;     Value id_114860 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5773, id_114860)));
}
// function 172998
Value w20457(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114891 = c.fn->held_()[0];  Value h4_114892 = c[0]; 
return ({ const bool t279084 = (!equal(get(h4_114892, NM(4315), SITE(186631)), Value(false)) && less(get(h4_114892, NM(743), SITE(186632)), Value(0.0), 1)); !t279084 ? Value(t279084) : ({ const Value t279080 = get(h4_114892, NM(3006), SITE(186633)); ({ const Value t279081[] = {({ const Value t279083 = ({ Value t279082 = made(SHAPE(930), {TX(15934), TX(766)}); element(t279082, get(element(G.CARS6_5720, i_114891), NM(83), SITE(186634))); }); truthy(t279083) ? t279083 : TX(2743); })}; invoke(t279080, NM(443), SITE(186635), t279081, uint32_t(1)); }); }); });
}
// function 173377
Value w20514(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_114975 = c.fn->held_()[0];  Value id2_114978 = c[0]; 
return ({ const Value t279263 = get(element(G.RIVALS_5773, id2_114978), NM(2295), SITE(186769)); ({ const Value t279264[] = {cls_114975}; invoke(t279263, NM(443), SITE(186770), t279264, uint32_t(1)); }); });
}
// ok 173457
Value w20573(const Call& c) { (void)c;     Value s2_115021 = c[0]; 
return ({ const Value t279337 = get(s2_115021, NM(1508), SITE(186832)); ({ const Value t279338[] = {Value(function(w20574, "", 1, {s2_115021}, 2))}; invoke(t279337, NM(73), SITE(186833), t279338, uint32_t(1)); }); });
}
// function 173459
Value w20586(const Call& c) { (void)c;     Value x_115029 = c[0]; 
return Value(!truthy(get(x_115029, NM(817), SITE(186854))));
}
// sit 174036
Value w20669(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115246 = c[0]; Value yes_115247 = c[1]; 
(void)({ const Value t280140[] = {s2_115246}; call(G.free2_5897, undefined, t280140, uint32_t(1)); });
Value q2_115248 = get(s2_115246, NM(244), SITE(187399));
(void)({ const Value t280141[] = {q2_115248, TX(3295)}; call(G.need2_5896, undefined, t280141, uint32_t(2)); });
(void)(yes_115247 = Value(num(yes_115247)));
if (equal(({ Value t280143; t280143 = ({ const Value t280145 = ({ Value t280144 = G.SITS4_5889; element(t280144, get(q2_115248, NM(152), SITE(187400))); }); if (t280145.none()) goto L280142; get(t280145, NM(695), SITE(187401)); }); L280142: t280143; }), Value(2.0))) {
{
(void)({ const Value t280146[] = {({ const bool t280150 = !truthy(yes_115247); t280150 ? Value(t280150) : ({ const Value t280148 = ({ Value t280147 = G.SITS4_5889; element(t280147, get(q2_115248, NM(152), SITE(187402))); }); ({ const Value t280149[] = {s2_115246}; invoke(t280148, NM(1328), SITE(187403), t280149, uint32_t(1)); }); }); }), (equal(get(q2_115248, NM(152), SITE(187404)), TX(3044)) ? TX(16117) : TX(16118))}; call(G.need2_5896, undefined, t280146, uint32_t(2)); });
(void)({ const Value t280151 = null; set(s2_115246, NM(244), t280151, SITE(187405)); t280151; });
(void)({ const Value t280152 = G.W8_5975; ({ const Value t280153[] = {s2_115246, q2_115248, yes_115247}; invoke(t280152, NM(2122), SITE(187406), t280153, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t280154[] = {({ const Value t280161 = ({ const bool t280157 = !truthy(yes_115247); t280157 ? Value(t280157) : ({ const Value t280155 = listed({TX(1071), TX(16119), TX(16120)}); ({ const Value t280156[] = {get(q2_115248, NM(152), SITE(187407))}; invoke(t280155, NM(443), SITE(187408), t280156, uint32_t(1)); }); }); }); truthy(t280161) ? t280161 : ({ const Value t280159 = ({ Value t280158 = G.SITS4_5889; element(t280158, get(q2_115248, NM(152), SITE(187409))); }); ({ const Value t280160[] = {s2_115246}; invoke(t280159, NM(1328), SITE(187410), t280160, uint32_t(1)); }); }); }), TX(16121)}; call(G.need2_5896, undefined, t280154, uint32_t(2)); });
(void)({ const Value t280162 = null; set(s2_115246, NM(244), t280162, SITE(187411)); t280162; });
Value r4_115249 = ({ const Value t280164 = get(q2_115248, NM(80), SITE(187412)); !truthy(t280164) ? t280164 : ({ Value t280163 = G.RIVALS_5773; element(t280163, get(q2_115248, NM(80), SITE(187413))); }); }); Value m3_115250 = ({ const Value t280166 = get(q2_115248, NM(80), SITE(187414)); !truthy(t280166) ? t280166 : ({ Value t280165 = get(s2_115246, NM(2166), SITE(187415)); element(t280165, get(q2_115248, NM(80), SITE(187416))); }); });
if (equal(get(q2_115248, NM(152), SITE(187417)), TX(16122))) {
{
if (truthy(yes_115247)) {
{
Value c2_115251 = ({ const Value t280169 = ({ const Value t280167 = get(s2_115246, NM(1508), SITE(187418)); ({ const Value t280168[] = {Value(function(w20670, "", 1, {}, 2))}; invoke(t280167, NM(208), SITE(187419), t280168, uint32_t(1)); }); }); truthy(t280169) ? t280169 : element(get(s2_115246, NM(1508), SITE(187420)), 0.0); });
if (truthy(c2_115251)) {
(void)({ Value t280171 = get(c2_115251, NM(1844), SITE(187423)); ({ const double t280170 = Jmax(5.0, (num(get(get(c2_115251, NM(1844), SITE(187421)), NM(12), SITE(187422))) - 10.0)); set(t280171, NM(12), Value(t280170), SITE(187424)); t280170; }); });
}
(void)({ const bool t280172 = true; set(m3_115250, NM(2285), Value(t280172), SITE(187425)); t280172; });
(void)({ const Value t280173[] = {s2_115246, glue({TX(16123), get(r4_115249, NM(126), SITE(187426)), TX(16124), ({ const Value t280174[] = {({ const Value t280175[] = {r4_115249}; call(G.he_5781, undefined, t280175, uint32_t(1)); })}; call(G.cap3_5783, undefined, t280174, uint32_t(1)); }), TX(16125)})}; call(G.note_5786, undefined, t280173, uint32_t(2)); });
}
} else {
{
({ const Value t280176 = m3_115250; const Value t280178 = get(t280176, NM(2282), SITE(187427)); const double t280179 = (num(t280178) + 1.0); set(t280176, NM(2282), Value(t280179), SITE(187428)); t280179; });
(void)({ const Value t280180[] = {s2_115246, glue({get(r4_115249, NM(126), SITE(187429)), TX(16126)})}; call(G.note_5786, undefined, t280180, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280181 = equal(get(q2_115248, NM(152), SITE(187430)), TX(1071)); !t280181 ? Value(t280181) : yes_115247; }))) {
{
(void)({ const Value t280182[] = {s2_115246, Value(2.0)}; call(G.known3_5790, undefined, t280182, uint32_t(2)); });
Value c2_115253 = element(get(s2_115246, NM(1508), SITE(187431)), 0.0);
if (truthy(({ const Value t280183 = c2_115253; !truthy(t280183) ? t280183 : lengthOf(get(c2_115253, NM(2089), SITE(187432)), SITE(187433)); }))) {
(void)({ Value t280193 = get(s2_115246, NM(610), SITE(187441)); Value t280194 = get(c2_115253, NM(495), SITE(187442)); ({ const Value t280192 = ({ const Value t280184 = global(NM(14), SITE(187434)); ({ Arr* t280185 = array(3); t280185->push(({ const Value t280187 = ({ Value t280186 = get(s2_115246, NM(610), SITE(187435)); element(t280186, get(c2_115253, NM(495), SITE(187436))); }); !t280187.none() ? t280187 : Value(99.0); })); spread(t280185, ({ const Value t280190 = ({ const Value t280188 = get(c2_115253, NM(2089), SITE(187437)); ({ const Value t280189[] = {Value(function(w20671, "", 1, {}, 2))}; invoke(t280188, NM(70), SITE(187438), t280189, uint32_t(1)); }); }); ({ const Value t280191[] = {Value(function(w20672, "", 1, {}, 2))}; invoke(t280190, NM(16), SITE(187439), t280191, uint32_t(1)); }); })); t280185->push(Value(99.0)); const Value t280185r = invoke(t280184, NM(134), SITE(187440), t280185->a, uint32_t(t280185->n)); keep(t280185); t280185r; }); }); put(t280193, t280194, t280192); t280192; }); });
}
(void)({ const Value t280195[] = {s2_115246, ({ const Value t280196[] = {s2_115246, TX(16127), ({ Arr* t280197 = array(3); t280197->push(TX(16128)); t280197->push(TX(16129)); spread(t280197, (truthy(({ Value t280199; t280199 = lengthOf(({ const Value t280200 = c2_115253; if (t280200.none()) goto L280198; get(t280200, NM(2089), SITE(187443)); }), SITE(187444)); L280198: t280199; })) ? listed({TX(16130)}) : Value(array()))); Value{t280197}; })}; call(G.say3_5718, undefined, t280196, uint32_t(3)); })}; call(G.note_5786, undefined, t280195, uint32_t(2)); });
}
}
if (truthy(({ const bool t280201 = equal(get(q2_115248, NM(152), SITE(187445)), TX(16119)); !t280201 ? Value(t280201) : yes_115247; }))) {
{
(void)({ const Value t280202[] = {Value(!truthy(get(s2_115246, NM(2270), SITE(187446)))), TX(3617)}; call(G.need2_5896, undefined, t280202, uint32_t(2)); });
(void)({ const bool t280203 = true; set(s2_115246, NM(2270), Value(t280203), SITE(187447)); t280203; });
(void)f5767(s2_115246, Value(180.0), TX(3915));
(void)({ const Value t280204[] = {s2_115246, Value(3.0)}; call(G.known3_5790, undefined, t280204, uint32_t(2)); });
if ((Jmod(num(get(s2_115246, NM(2121), SITE(187448))), 2.0) == 0.0)) {
for (Walk t280205(({ const Value t280206 = global(NM(50), SITE(187449)); ({ const Value t280207[] = {G.CLASSES_5756}; invoke(t280206, NM(112), SITE(187450), t280207, uint32_t(1)); }); })); t280205.next();) { Value c2_115256 = t280205.now();
(void)f5786(s2_115246, c2_115256);
}
}
(void)({ const Value t280208[] = {s2_115246, TX(16131)}; call(G.note_5786, undefined, t280208, uint32_t(2)); });
}
}
if (equal(get(q2_115248, NM(152), SITE(187451)), TX(16120))) {
{
if (truthy(yes_115247)) {
{
(void)f5767(s2_115246, Value(250.0), TX(3050));
(void)({ Value t280211 = get(s2_115246, NM(2143), SITE(187452)); ({ const Value t280210 = ({ const Value t280209[] = {s2_115246}; call(G.stamp2_5823, undefined, t280209, uint32_t(1)); }); set(t280211, NM(2344), t280210, SITE(187453)); t280210; }); });
if (truthy(({ const Value t280212[] = {s2_115246, Value(0.25)}; call(G.hit_5716, undefined, t280212, uint32_t(2)); }))) {
{
(void)({ const Value t280213[] = {s2_115246, Value((-15.0))}; call(G.known3_5790, undefined, t280213, uint32_t(2)); });
(void)({ const Value t280215 = add(({ const Value t280214[] = {s2_115246}; call(G.stamp2_5823, undefined, t280214, uint32_t(1)); }), Value(8.0)); set(s2_115246, NM(2277), t280215, SITE(187454)); t280215; });
(void)({ const Value t280216[] = {s2_115246, TX(16132), TX(3030)}; call(G.note_5786, undefined, t280216, uint32_t(3)); });
}
} else {
(void)({ const Value t280217[] = {s2_115246, TX(16133)}; call(G.note_5786, undefined, t280217, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t280218 = Jmax(0.0, (num(get(m3_115250, NM(2282), SITE(187455))) - 1.0)); set(m3_115250, NM(2282), Value(t280218), SITE(187456)); t280218; });
(void)({ const Value t280219[] = {s2_115246, Value(1.0)}; call(G.known3_5790, undefined, t280219, uint32_t(2)); });
(void)({ const Value t280220[] = {s2_115246, TX(16134)}; call(G.note_5786, undefined, t280220, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280221 = equal(get(q2_115248, NM(152), SITE(187457)), TX(3343)); !t280221 ? Value(t280221) : yes_115247; }))) {
{
Value c2_115257 = ({ const Value t280222 = get(s2_115246, NM(1508), SITE(187458)); ({ const Value t280223[] = {Value(function(w20673, "", 1, {s2_115246}, 2))}; invoke(t280222, NM(208), SITE(187459), t280223, uint32_t(1)); }); }); Value v_115258 = ({ const Value t280224[] = {Value(f5771(c2_115257))}; call(G.round52_5710, undefined, t280224, uint32_t(1)); });
(void)f5767(s2_115246, v_115258, TX(3572));
(void)({ const Value t280227 = ({ const Value t280225 = get(s2_115246, NM(1508), SITE(187460)); ({ const Value t280226[] = {Value(function(w20674, "", 1, {c2_115257}, 2))}; invoke(t280225, NM(70), SITE(187461), t280226, uint32_t(1)); }); }); set(s2_115246, NM(1508), t280227, SITE(187462)); t280227; });
(void)({ const Value t280230 = ({ const Value t280228 = get(s2_115246, NM(2151), SITE(187463)); ({ const Value t280229[] = {Value(function(w20675, "", 1, {c2_115257}, 2))}; invoke(t280228, NM(70), SITE(187464), t280229, uint32_t(1)); }); }); set(s2_115246, NM(2151), t280230, SITE(187465)); t280230; });
(void)({ const Value t280231[] = {s2_115246, glue({TX(3212), ({ const Value t280232[] = {get(c2_115257, NM(495), SITE(187466))}; call(G.the_5730, undefined, t280232, uint32_t(1)); }), TX(16135), ({ const Value t280233[] = {v_115258}; call(G.money_5709, undefined, t280233, uint32_t(1)); }), TX(16136), ({ const Value t280234[] = {get(c2_115257, NM(495), SITE(187467)), TX(1779), TX(1562)}; call(G.by2_5737, undefined, t280234, uint32_t(3)); }), TX(16137)})}; call(G.note_5786, undefined, t280231, uint32_t(2)); });
}
}
if (truthy(({ const bool t280235 = equal(get(q2_115248, NM(152), SITE(187468)), TX(178)); !t280235 ? Value(t280235) : yes_115247; }))) {
{
(void)({ const Value t280236[] = {s2_115246, Value(120.0)}; call(G.cash_5899, undefined, t280236, uint32_t(2)); });
(void)f5767(s2_115246, Value((-120.0)), TX(3050));
Value c2_115262 = element(get(s2_115246, NM(1508), SITE(187469)), 0.0);
if (truthy(({ const Value t280237[] = {s2_115246, Value(0.55)}; call(G.hit_5716, undefined, t280237, uint32_t(2)); }))) {
{
Value kind3_115263 = ({ const Value t280238[] = {s2_115246, ({ const Value t280239[] = {get(c2_115262, NM(495), SITE(187470))}; call(G.kindsFor_5741, undefined, t280239, uint32_t(1)); })}; call(G.pick4_5714, undefined, t280238, uint32_t(2)); });
(void)({ const Value t280244 = ({ const Value t280242 = ({ Arr* t280240 = array(2); spread(t280240, get(c2_115262, NM(1080), SITE(187471))); t280240->push(made(SHAPE(910), {kind3_115263, Value(Jround(num(({ const Value t280241[] = {s2_115246, Value(45.0), Value(90.0)}; call(G.between5_5715, undefined, t280241, uint32_t(3)); }))))})); Value{t280240}; }); ({ const Value t280243[] = {Value((-2.0))}; invoke(t280242, NM(74), SITE(187472), t280243, uint32_t(1)); }); }); set(c2_115262, NM(1080), t280244, SITE(187473)); t280244; });
(void)({ const Value t280245[] = {s2_115246, glue({TX(16138), ({ const Value t280246 = get(element(G.TYRES2_5739, kind3_115263), NM(91), SITE(187474)); invoke(t280246, NM(2193), SITE(187475), nullptr, uint32_t(0)); }), TX(16139)}), TX(3061)}; call(G.note_5786, undefined, t280245, uint32_t(3)); });
}
} else {
(void)({ const Value t280247[] = {s2_115246, TX(16140)}; call(G.note_5786, undefined, t280247, uint32_t(2)); });
}
}
}
if (equal(get(q2_115248, NM(152), SITE(187476)), TX(1399))) {
{
if (truthy(({ const Value t280248 = yes_115247; !truthy(t280248) ? t280248 : get(s2_115246, NM(2173), SITE(187477)); }))) {
{
(void)({ const Value t280249[] = {s2_115246}; call(G.evening_5898, undefined, t280249, uint32_t(1)); });
(void)({ const Value t280251 = ({ const Value t280250[] = {add(get(s2_115246, NM(260), SITE(187478)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp40_5705, undefined, t280250, uint32_t(3)); }); set(s2_115246, NM(260), t280251, SITE(187479)); t280251; });
(void)({ const bool t280252 = true; set(m3_115250, NM(2285), Value(t280252), SITE(187480)); t280252; });
(void)({ const Value t280253[] = {s2_115246, TX(16141)}; call(G.note_5786, undefined, t280253, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280254 = equal(get(q2_115248, NM(152), SITE(187481)), TX(4924)); !t280254 ? Value(t280254) : yes_115247; }))) {
{
Value c2_115264 = ({ const Value t280257 = ({ const Value t280255 = get(s2_115246, NM(1508), SITE(187482)); ({ const Value t280256[] = {Value(function(w20676, "", 1, {s2_115246}, 2))}; invoke(t280255, NM(208), SITE(187483), t280256, uint32_t(1)); }); }); truthy(t280257) ? t280257 : element(get(s2_115246, NM(1508), SITE(187484)), 0.0); });
(void)f5767(s2_115246, Value(400.0), TX(3050));
(void)({ Value t280259 = get(c2_115264, NM(1844), SITE(187487)); ({ const double t280258 = Jmax(5.0, (num(get(get(c2_115264, NM(1844), SITE(187485)), NM(12), SITE(187486))) - 25.0)); set(t280259, NM(12), Value(t280258), SITE(187488)); t280258; }); });
(void)({ const double t280260 = Jmax(8.0, (num(get(c2_115264, NM(2137), SITE(187489))) - 14.0)); set(c2_115264, NM(2137), Value(t280260), SITE(187490)); t280260; });
(void)({ const Value t280261[] = {s2_115246, TX(16142)}; call(G.note_5786, undefined, t280261, uint32_t(2)); });
}
}
if (truthy(({ const bool t280262 = equal(get(q2_115248, NM(152), SITE(187491)), TX(13598)); !t280262 ? Value(t280262) : yes_115247; }))) {
{
(void)({ const Value t280263[] = {s2_115246}; call(G.evening_5898, undefined, t280263, uint32_t(1)); });
for (Walk t280264(({ const Value t280265 = global(NM(50), SITE(187492)); ({ const Value t280266[] = {G.RIVALS_5773}; invoke(t280265, NM(112), SITE(187493), t280266, uint32_t(1)); }); })); t280264.next();) { Value id_115266 = t280264.now();
{
Value p_115267 = element(G.RIVALS_5773, id_115266);
(void)({ Value t280271 = element(get(s2_115246, NM(2166), SITE(187497)), id_115266); ({ const Value t280270 = ({ const Value t280267[] = {Value(({ Value t280269 = element(get(({ Value t280268 = G.T5_5725; element(t280268, get(p_115267, NM(495), SITE(187494))); }), NM(2021), SITE(187495)), 0.0); (num(t280269) * num(get(p_115267, NM(442), SITE(187496)))); }))}; call(G.r2_5706, undefined, t280267, uint32_t(1)); }); set(t280271, NM(446), t280270, SITE(187498)); t280270; }); });
}
}
(void)({ const Value t280272[] = {s2_115246, TX(16143)}; call(G.note_5786, undefined, t280272, uint32_t(2)); });
}
}
if (equal(get(q2_115248, NM(152), SITE(187499)), TX(16144))) {
{
if (truthy(yes_115247)) {
{
(void)({ const Value t280273[] = {s2_115246}; call(G.evening_5898, undefined, t280273, uint32_t(1)); });
(void)({ const bool t280274 = true; set(m3_115250, NM(2285), Value(t280274), SITE(187500)); t280274; });
(void)({ const double t280275 = Jmax(0.0, (num(get(m3_115250, NM(2282), SITE(187501))) - 1.0)); set(m3_115250, NM(2282), Value(t280275), SITE(187502)); t280275; });
(void)({ const Value t280276[] = {s2_115246, glue({TX(16145), get(r4_115249, NM(126), SITE(187503)), TX(3038), ({ const Value t280277[] = {({ const Value t280278[] = {r4_115249}; call(G.he_5781, undefined, t280278, uint32_t(1)); })}; call(G.cap3_5783, undefined, t280277, uint32_t(1)); }), TX(16146)})}; call(G.note_5786, undefined, t280276, uint32_t(2)); });
}
} else {
{
({ const Value t280279 = m3_115250; const Value t280281 = get(t280279, NM(2282), SITE(187504)); const double t280282 = (num(t280281) + 1.0); set(t280279, NM(2282), Value(t280282), SITE(187505)); t280282; });
(void)({ const Value t280283[] = {s2_115246, glue({get(r4_115249, NM(126), SITE(187506)), TX(16147)})}; call(G.note_5786, undefined, t280283, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280284 = equal(get(q2_115248, NM(152), SITE(187507)), TX(765)); !t280284 ? Value(t280284) : yes_115247; }))) {
{
(void)({ const Value t280285[] = {s2_115246}; call(G.evening_5898, undefined, t280285, uint32_t(1)); });
(void)({ const Value t280286[] = {s2_115246, Value(2.5)}; call(G.known3_5790, undefined, t280286, uint32_t(2)); });
(void)({ const Value t280287[] = {s2_115246, ({ const Value t280288[] = {s2_115246, TX(765), listed({TX(16148), TX(16149)})}; call(G.say3_5718, undefined, t280288, uint32_t(3)); })}; call(G.note_5786, undefined, t280287, uint32_t(2)); });
}
}
if (truthy(({ const bool t280289 = equal(get(q2_115248, NM(152), SITE(187508)), TX(5977)); !t280289 ? Value(t280289) : yes_115247; }))) {
{
Value c2_115268 = ({ const Value t280290 = get(s2_115246, NM(1508), SITE(187509)); ({ const Value t280291[] = {Value(function(w20677, "", 1, {s2_115246}, 2))}; invoke(t280290, NM(208), SITE(187510), t280291, uint32_t(1)); }); });
if (truthy(({ const Value t280292[] = {s2_115246, Value(0.25)}; call(G.hit_5716, undefined, t280292, uint32_t(2)); }))) {
{
(void)({ const double t280293 = Jmax(6.0, (num(get(c2_115268, NM(2000), SITE(187511))) - 9.0)); set(c2_115268, NM(2000), Value(t280293), SITE(187512)); t280293; });
(void)({ const Value t280294[] = {s2_115246, TX(16150), TX(3030)}; call(G.note_5786, undefined, t280294, uint32_t(3)); });
}
} else {
{
(void)({ const double t280295 = 0.8; set(c2_115268, NM(2138), Value(t280295), SITE(187513)); t280295; });
(void)({ const Value t280296[] = {s2_115246, TX(16151)}; call(G.note_5786, undefined, t280296, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115248, NM(152), SITE(187514)), TX(966))) {
{
if (truthy(yes_115247)) {
{
(void)({ const Value t280297[] = {s2_115246, Value(60.0)}; call(G.cash_5899, undefined, t280297, uint32_t(2)); });
(void)f5767(s2_115246, Value((-60.0)), TX(3050));
(void)({ Value t280300 = get(s2_115246, NM(2143), SITE(187515)); ({ const Value t280299 = ({ const Value t280298[] = {s2_115246}; call(G.stamp2_5823, undefined, t280298, uint32_t(1)); }); set(t280300, NM(2312), t280299, SITE(187516)); t280299; }); });
(void)({ const Value t280301[] = {s2_115246, TX(16152), TX(3061)}; call(G.note_5786, undefined, t280301, uint32_t(3)); });
}
} else {
{
(void)({ const double t280302 = 0.0; set(get(s2_115246, NM(2143), SITE(187517)), NM(2312), Value(t280302), SITE(187518)); t280302; });
(void)({ const Value t280303[] = {s2_115246, TX(16153)}; call(G.note_5786, undefined, t280303, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280304 = equal(get(q2_115248, NM(152), SITE(187519)), TX(768)); !t280304 ? Value(t280304) : yes_115247; }))) {
{
(void)({ const Value t280305[] = {s2_115246}; call(G.evening_5898, undefined, t280305, uint32_t(1)); });
(void)f5767(s2_115246, Value(170.0), TX(3050));
Value c2_115270 = ({ const Value t280306 = get(s2_115246, NM(1508), SITE(187520)); ({ const Value t280307[] = {Value(function(w20678, "", 1, {s2_115246}, 2))}; invoke(t280306, NM(208), SITE(187521), t280307, uint32_t(1)); }); });
(void)({ Value t280309 = get(c2_115270, NM(1844), SITE(187524)); ({ const double t280308 = Jmax(5.0, (num(get(get(c2_115270, NM(1844), SITE(187522)), NM(12), SITE(187523))) - 6.0)); set(t280309, NM(12), Value(t280308), SITE(187525)); t280308; }); });
if (truthy(get(c2_115270, NM(2149), SITE(187526)))) {
(void)({ const Value t280310 = c2_115270; const Value t280312 = get(t280310, NM(2149), SITE(187527)); const Value t280313 = add(t280312, Value(600.0)); set(t280310, NM(2149), t280313, SITE(187528)); t280313; });
}
(void)({ const bool t280314 = true; set(m3_115250, NM(2285), Value(t280314), SITE(187529)); t280314; });
(void)({ const Value t280315[] = {s2_115246, TX(16154)}; call(G.note_5786, undefined, t280315, uint32_t(2)); });
}
}
if (equal(get(q2_115248, NM(152), SITE(187530)), TX(1101))) {
{
if (truthy(yes_115247)) {
{
(void)({ const Value t280316[] = {s2_115246, Value(90.0)}; call(G.cash_5899, undefined, t280316, uint32_t(2)); });
(void)f5767(s2_115246, Value((-90.0)), TX(3050));
(void)({ const double t280317 = 1.0; set(get(s2_115246, NM(2143), SITE(187531)), NM(1184), Value(t280317), SITE(187532)); t280317; });
(void)({ const Value t280318[] = {s2_115246, TX(16155)}; call(G.note_5786, undefined, t280318, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t280319[] = {s2_115246, Value(0.3)}; call(G.hit_5716, undefined, t280319, uint32_t(2)); }))) {
{
double v_115272 = Jmin(260.0, Jmax(0.0, num(get(s2_115246, NM(2106), SITE(187533)))));
(void)f5767(s2_115246, Value((-v_115272)), TX(3050));
(void)({ const Value t280320[] = {s2_115246, glue({TX(16156), ({ const Value t280321[] = {Value(v_115272)}; call(G.money_5709, undefined, t280321, uint32_t(1)); }), TX(16157)}), TX(3030)}; call(G.note_5786, undefined, t280320, uint32_t(3)); });
}
} else {
(void)({ const Value t280322[] = {s2_115246, TX(16158)}; call(G.note_5786, undefined, t280322, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115248, NM(152), SITE(187534)), TX(5076))) {
{
Value c2_115273 = ({ const Value t280323 = get(s2_115246, NM(1508), SITE(187535)); ({ const Value t280324[] = {Value(function(w20679, "", 1, {s2_115246}, 2))}; invoke(t280323, NM(208), SITE(187536), t280324, uint32_t(1)); }); });
if (truthy(({ const Value t280325 = yes_115247; !truthy(t280325) ? t280325 : c2_115273; }))) {
{
for (Walk t280326(get(c2_115273, NM(2132), SITE(187537))); t280326.next();) { Value x_115276 = t280326.now();
(void)({ const bool t280328 = ({ const bool t280327 = true; set(x_115276, NM(2116), Value(t280327), SITE(187538)); t280327; }); set(x_115276, NM(817), Value(t280328), SITE(187539)); t280328; });
}
if (truthy(({ const Value t280329[] = {s2_115246, Value(0.16)}; call(G.hit_5716, undefined, t280329, uint32_t(2)); }))) {
{
(void)({ const double t280330 = Jmax(40.0, (num(get(c2_115273, NM(6), SITE(187540))) - 12.0)); set(c2_115273, NM(6), Value(t280330), SITE(187541)); t280330; });
(void)({ const Value t280331[] = {s2_115246, glue({TX(16159), ({ const Value t280332[] = {get(c2_115273, NM(495), SITE(187542))}; call(G.the_5730, undefined, t280332, uint32_t(1)); }), TX(16160)}), TX(3030)}; call(G.note_5786, undefined, t280331, uint32_t(3)); });
}
} else {
(void)({ const Value t280333[] = {s2_115246, glue({TX(16159), ({ const Value t280334[] = {get(c2_115273, NM(495), SITE(187543))}; call(G.the_5730, undefined, t280334, uint32_t(1)); }), TX(16161), ({ const Value t280335[] = {get(c2_115273, NM(495), SITE(187544)), TX(2612), TX(1293)}; call(G.by2_5737, undefined, t280335, uint32_t(3)); }), TX(16162)})}; call(G.note_5786, undefined, t280333, uint32_t(2)); });
}
}
} else {
(void)({ const Value t280336[] = {s2_115246, glue({TX(16163), ({ const Value t280337[] = {({ Value t280339; t280339 = ({ const Value t280340 = c2_115273; if (t280340.none()) goto L280338; get(t280340, NM(495), SITE(187545)); }); L280338: t280339; }), TX(16164), TX(16165)}; call(G.by2_5737, undefined, t280337, uint32_t(3)); }), TX(16166)})}; call(G.note_5786, undefined, t280336, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t280341 = equal(get(q2_115248, NM(152), SITE(187546)), TX(3369)); !t280341 ? Value(t280341) : yes_115247; }))) {
{
(void)({ const Value t280342 = get(s2_115246, NM(2151), SITE(187547)); ({ const Value t280343[] = {get(q2_115248, NM(127), SITE(187548))}; invoke(t280342, NM(2), SITE(187549), t280343, uint32_t(1)); }); });
(void)({ const Value t280344[] = {s2_115246, glue({TX(16167), get(r4_115249, NM(126), SITE(187550)), TX(16168), ({ const Value t280345[] = {get(get(q2_115248, NM(127), SITE(187551)), NM(2304), SITE(187552))}; call(G.money_5709, undefined, t280345, uint32_t(1)); }), TX(16169)})}; call(G.note_5786, undefined, t280344, uint32_t(2)); });
}
}
if (truthy(({ const bool t280346 = equal(get(q2_115248, NM(152), SITE(187553)), TX(3371)); !t280346 ? Value(t280346) : yes_115247; }))) {
(void)({ const Value t280350 = ({ const Value t280348 = ({ Arr* t280347 = array(2); spread(t280347, get(s2_115246, NM(695), SITE(187554))); t280347->push(get(q2_115248, NM(632), SITE(187555))); Value{t280347}; }); ({ const Value t280349[] = {Value((-2.0))}; invoke(t280348, NM(74), SITE(187556), t280349, uint32_t(1)); }); }); set(s2_115246, NM(695), t280350, SITE(187557)); t280350; });
}
if (truthy(({ const bool t280351 = equal(get(q2_115248, NM(152), SITE(187558)), TX(3374)); !t280351 ? Value(t280351) : yes_115247; }))) {
{
(void)({ const Value t280352 = get(s2_115246, NM(1310), SITE(187559)); ({ const Value t280353[] = {get(q2_115248, NM(117), SITE(187560))}; invoke(t280352, NM(2), SITE(187561), t280353, uint32_t(1)); }); });
(void)({ const Value t280354[] = {s2_115246, glue({TX(16170), ({ const Value t280355[] = {get(get(get(q2_115248, NM(117), SITE(187562)), NM(1137), SITE(187563)), NM(495), SITE(187564))}; call(G.a_5738, undefined, t280355, uint32_t(1)); }), TX(3038), ({ const Value t280356[] = {get(get(q2_115248, NM(117), SITE(187565)), NM(774), SITE(187566))}; call(G.money_5709, undefined, t280356, uint32_t(1)); }), TX(2883)})}; call(G.note_5786, undefined, t280354, uint32_t(2)); });
}
}
if (equal(get(q2_115248, NM(152), SITE(187567)), TX(3376))) {
(void)({ Value t280358 = get(s2_115246, NM(2143), SITE(187568)); ({ const double t280357 = 1.0; put(t280358, add(TX(774), get(s2_115246, NM(678), SITE(187569))), Value(t280357)); t280357; }); });
}
if (truthy(({ const bool t280359 = equal(get(q2_115248, NM(152), SITE(187570)), TX(3376)); !t280359 ? Value(t280359) : yes_115247; }))) {
{
(void)({ const Value t280360[] = {s2_115246, Value(1.0)}; call(G.known3_5790, undefined, t280360, uint32_t(2)); });
(void)({ const Value t280361[] = {s2_115246, TX(16171)}; call(G.note_5786, undefined, t280361, uint32_t(2)); });
}
}
if (truthy(({ const bool t280362 = equal(get(q2_115248, NM(152), SITE(187571)), TX(3370)); !t280362 ? Value(t280362) : yes_115247; }))) {
{
(void)({ const Value t280363[] = {s2_115246, Value(5.0)}; call(G.cash_5899, undefined, t280363, uint32_t(2)); });
(void)f5767(s2_115246, Value((-5.0)), TX(3050));
(void)({ const Value t280367 = ({ const Value t280364[] = {Value(({ Value t280366 = element(get(({ Value t280365 = G.T5_5725; element(t280365, get(r4_115249, NM(495), SITE(187572))); }), NM(2021), SITE(187573)), 0.0); (num(t280366) * num(get(r4_115249, NM(442), SITE(187574)))); }))}; call(G.r2_5706, undefined, t280364, uint32_t(1)); }); set(m3_115250, NM(446), t280367, SITE(187575)); t280367; });
(void)({ const Value t280368[] = {s2_115246, glue({TX(16172), get(r4_115249, NM(126), SITE(187576)), TX(16173), ({ const Value t280369[] = {get(m3_115250, NM(446), SITE(187577))}; call(G.sec5_5711, undefined, t280369, uint32_t(1)); }), TX(16174), ({ const Value t280370[] = {r4_115249}; call(G.he_5781, undefined, t280370, uint32_t(1)); }), TX(16175)})}; call(G.note_5786, undefined, t280368, uint32_t(2)); });
}
}
if (truthy(({ const bool t280371 = equal(get(q2_115248, NM(152), SITE(187578)), TX(3375)); !t280371 ? Value(t280371) : yes_115247; }))) {
{
(void)({ const Value t280373 = ({ const Value t280372[] = {add(get(s2_115246, NM(260), SITE(187579)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp40_5705, undefined, t280372, uint32_t(3)); }); set(s2_115246, NM(260), t280373, SITE(187580)); t280373; });
(void)({ const Value t280374[] = {s2_115246, Value(1.5)}; call(G.known3_5790, undefined, t280374, uint32_t(2)); });
(void)({ const Value t280375[] = {s2_115246, TX(16176)}; call(G.note_5786, undefined, t280375, uint32_t(2)); });
}
}
if (truthy(({ const bool t280376 = equal(get(q2_115248, NM(152), SITE(187581)), TX(3070)); !t280376 ? Value(t280376) : yes_115247; }))) {
{
(void)({ const Value t280377[] = {s2_115246, Value(400.0)}; call(G.cash_5899, undefined, t280377, uint32_t(2)); });
(void)f5767(s2_115246, Value((-400.0)), TX(3050));
(void)({ Value t280380 = get(s2_115246, NM(2143), SITE(187582)); ({ const Value t280379 = add(({ const Value t280378[] = {s2_115246}; call(G.stamp2_5823, undefined, t280378, uint32_t(1)); }), Value(4.0)); set(t280380, NM(2320), t280379, SITE(187583)); t280379; }); });
}
}
if (equal(get(q2_115248, NM(152), SITE(187584)), TX(4932))) {
{
if (truthy(yes_115247)) {
{
Value c2_115277 = ({ const Value t280385 = ({ const Value t280381 = get(s2_115246, NM(1508), SITE(187585)); ({ const Value t280382[] = {Value(function(w20681, "", 1, {s2_115246}, 2))}; invoke(t280381, NM(208), SITE(187586), t280382, uint32_t(1)); }); }); truthy(t280385) ? t280385 : ({ const Value t280383 = get(s2_115246, NM(1508), SITE(187587)); ({ const Value t280384[] = {Value(function(w20683, "", 1, {s2_115246}, 2))}; invoke(t280383, NM(208), SITE(187588), t280384, uint32_t(1)); }); }); });
if (truthy(({ const Value t280386 = c2_115277; !truthy(t280386) ? t280386 : get(s2_115246, NM(2173), SITE(187589)); }))) {
(void)({ const Value t280387 = G.A2_5900; ({ const Value t280388[] = {s2_115246, get(c2_115277, NM(80), SITE(187590))}; invoke(t280387, NM(256), SITE(187591), t280388, uint32_t(2)); }); });
}
(void)({ const double t280389 = Jmax(0.0, (num(get(m3_115250, NM(2282), SITE(187592))) - 1.0)); set(m3_115250, NM(2282), Value(t280389), SITE(187593)); t280389; });
}
}
}
}
return undefined;
}
// function 174094
Value w20675(const Call& c) { (void)c;   const Value c2_115257 = c.fn->held_()[0];  Value g_115261 = c[0]; 
return Value(({ Value t280393 = get(g_115261, NM(1137), SITE(187600)); !equal(t280393, get(c2_115257, NM(80), SITE(187601))); }));
}
// way 174350
Value w20695(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115323 = c[0]; Value id_115324 = c[1]; 
(void)({ const Value t280561 = G.WAY6_5976; ({ const Value t280562[] = {s2_115323, id_115324}; invoke(t280561, NM(1129), SITE(187758), t280562, uint32_t(2)); }); });
return undefined;
}
// shortly 175457
Value w20768(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115465 = c[0]; Value s2_115466 = c[1]; 
return (equal(get(q2_115465, NM(83), SITE(188023)), TX(981)) ? glue({TX(16255), ({ const Value t280834[] = {({ const Value t280835[] = {s2_115466, element(get(q2_115465, NM(2233), SITE(188005)), 0.0)}; call(G.pays_5956, undefined, t280835, uint32_t(2)); })}; call(G.money_5709, undefined, t280834, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115465, NM(83), SITE(188022)), TX(3491)) ? glue({TX(16257), ({ const Value t280836[] = {({ const Value t280837[] = {s2_115466, element(get(q2_115465, NM(2233), SITE(188006)), 0.0)}; call(G.pays_5956, undefined, t280837, uint32_t(2)); })}; call(G.money_5709, undefined, t280836, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115465, NM(221), SITE(188021)), TX(3552)) ? glue({TX(16258), ({ const Value t280838[] = {({ const Value t280839[] = {s2_115466, element(get(q2_115465, NM(2233), SITE(188007)), 0.0)}; call(G.pays_5956, undefined, t280839, uint32_t(2)); })}; call(G.money_5709, undefined, t280838, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115465, NM(83), SITE(188020)), TX(3356)) ? glue({TX(16259), ({ const Value t280840[] = {({ const Value t280841[] = {s2_115466, element(get(q2_115465, NM(2233), SITE(188008)), 0.0)}; call(G.pays_5956, undefined, t280841, uint32_t(2)); })}; call(G.money_5709, undefined, t280840, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115465, NM(83), SITE(188019)), TX(3580)) ? glue({Value(Jpow(2.0, num(get(q2_115465, NM(1168), SITE(188009))))), TX(16260), ({ const Value t280842[] = {({ const Value t280843[] = {s2_115466, element(get(q2_115465, NM(2233), SITE(188010)), 0.0)}; call(G.pays_5956, undefined, t280843, uint32_t(2)); })}; call(G.money_5709, undefined, t280842, uint32_t(1)); }), TX(16256)}) : (truthy(get(q2_115465, NM(127), SITE(188018))) ? (truthy(get(get(q2_115465, NM(127), SITE(188013)), NM(1027), SITE(188014))) ? TX(16261) : glue({({ const Value t280844[] = {get(get(q2_115465, NM(127), SITE(188011)), NM(2304), SITE(188012))}; call(G.money_5709, undefined, t280844, uint32_t(1)); }), TX(16262)})) : (equal(get(q2_115465, NM(83), SITE(188017)), TX(3553)) ? (equal(get(q2_115465, NM(221), SITE(188015)), TX(3602)) ? TX(16263) : TX(16264)) : get(q2_115465, NM(39), SITE(188016)))))))));
}
// function 175557
Value w20795(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115506 = c.fn->held_()[0]; const Value refs_115510 = c.fn->held_()[1];  Value x_115524 = c[0]; 
return ({ const Value t281041[] = {get(get(x_115524, NM(806), SITE(188251)), NM(91), SITE(188252)), listed({TX(3932), get(x_115524, NM(152), SITE(188253))}), made(SHAPE(2844), {({ const Value t281043 = glue({get(get(x_115524, NM(806), SITE(188254)), NM(39), SITE(188255)), TX(67), ({ const Value t281042[] = {get(x_115524, NM(806), SITE(188256)), s2_115506}; call(G.paid_5971, undefined, t281042, uint32_t(2)); })}); invoke(t281043, NM(328), SITE(188257), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t281044 = global(NM(14), SITE(188258)); ({ Arr* t281045 = array(1); spread(t281045, ({ Arr* t281046 = array(2); spread(t281046, ({ const Value t281051 = ({ const Value t281049 = ({ const Value t281047 = refs_115510; ({ const Value t281048[] = {Value(function(w20796, "", 1, {s2_115506, x_115524}, 2))}; invoke(t281047, NM(16), SITE(188259), t281048, uint32_t(1)); }); }); ({ const Value t281050[] = {Value(function(w20797, "", 1, {}, 2))}; invoke(t281049, NM(70), SITE(188260), t281050, uint32_t(1)); }); }); ({ const Value t281052[] = {Value(function(w20798, "", 1, {}, 2))}; invoke(t281051, NM(16), SITE(188261), t281052, uint32_t(1)); }); })); t281046->push(Value((truthy(get(get(x_115524, NM(806), SITE(188262)), NM(1119), SITE(188263))) ? 0.0 : 1000000000.0))); Value{t281046}; })); const Value t281045r = invoke(t281044, NM(134), SITE(188264), t281045->a, uint32_t(t281045->n)); keep(t281045); t281045r; }); })), 1000000000.0))})}; call(G.go_5967, undefined, t281041, uint32_t(3)); });
}
// function 175646
Value w20842(const Call& c) { Globals& G = *now_; (void)c;     const Value t281595 = listOf(c[0]); Value n3_115628 = element(t281595, 0.0); Value v_115629 = element(t281595, 1.0); 
return listed({({ const Value t281596[] = {n3_115628}; call(G.cap3_5783, undefined, t281596, uint32_t(1)); }), ({ const Value t281597[] = {v_115629}; call(G.money_5709, undefined, t281597, uint32_t(1)); })});
}
// function 175723
Value w20902(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115727 = c.fn->held_()[0];  Value x_115736 = c[0]; 
return made(SHAPE(2893), {TX(2743), get(get(x_115736, NM(1137), SITE(189345)), NM(495), SITE(189346)), ({ const Value t282128[] = {get(x_115736, NM(1137), SITE(189347))}; call(G.coatOf2_5799, undefined, t282128, uint32_t(1)); }), ({ const Value t282129[] = {get(get(x_115736, NM(1137), SITE(189348)), NM(495), SITE(189349))}; call(G.carName_5726, undefined, t282129, uint32_t(1)); }), glue({({ const Value t282130[] = {get(x_115736, NM(774), SITE(189350))}; call(G.money_5709, undefined, t282130, uint32_t(1)); }), TX(2834), get(({ Value t282131 = G.CARS6_5720; element(t282131, get(get(x_115736, NM(1137), SITE(189351)), NM(495), SITE(189352))); }), NM(678), SITE(189353)), TX(3038), (({ Value t282132 = get(x_115736, NM(774), SITE(189355)); less(t282132, get(s2_115727, NM(2106), SITE(189356)), 1); }) ? TX(16610) : get(x_115736, NM(123), SITE(189354)))}), listed({({ const Value t282133[] = {({ const Value t282134[] = {get(get(x_115736, NM(1137), SITE(189357)), NM(495), SITE(189358))}; call(G.carName_5726, undefined, t282134, uint32_t(1)); }), listed({TX(3945), get(x_115736, NM(80), SITE(189359))})}; call(G.go_5967, undefined, t282133, uint32_t(2)); })})});
}
// diary 175743
Value w20924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115768 = c[0]; 
Value k_115769 = ({ const Value t282260 = G.TALE_5978; ({ const Value t282261[] = {s2_115768}; invoke(t282260, NM(817), SITE(189484), t282261, uint32_t(1)); }); }); Value t_115770 = ({ const Value t282265 = ({ Value t282263; t282263 = ({ const Value t282264 = get(s2_115768, NM(2197), SITE(189485)); if (t282264.none()) goto L282262; get(t282264, NM(1477), SITE(189486)); }); L282262: t282263; }); truthy(t282265) ? t282265 : Value(array()); });
return made(SHAPE(2902), {TX(3931), TX(3966), TX(2), G.SCREENS_5969, get(s2_115768, NM(2278), SITE(189487)), ({ Arr* t282266 = array(2); spread(t282266, (truthy(lengthOf(k_115769, SITE(189489))) ? listed({made(SHAPE(2903), {Value(1.0), TX(16705), Value(toStr(lengthOf(k_115769, SITE(189488)))), k_115769, Value(array())})}) : Value(array()))); spread(t282266, (truthy(lengthOf(t_115770, SITE(189492))) ? listed({made(SHAPE(2903), {Value(1.0), TX(16706), Value(toStr(lengthOf(t_115770, SITE(189490)))), ({ const Value t282267 = t_115770; ({ const Value t282268[] = {Value(function(w20925, "", 1, {}, 2))}; invoke(t282267, NM(16), SITE(189491), t282268, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t282266}; })});
}
// function 175801
Value w20951(const Call& c) { (void)c;     Value c2_115810 = c[0]; 
return glue({TX(14136), ({ const Value t282314 = c2_115810; ({ const Value t282315[] = {Value(0.0)}; invoke(t282314, NM(513), SITE(189529), t282315, uint32_t(1)); }); }), TX(243)});
}
// function 176788
Value w21054(const Call& c) { (void)c;   const Value c2_116059 = c.fn->held_()[0];  Value p_116060 = c[0]; 
double u_116061 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116059, NM(174), SITE(190504))) / 17.0)) * 1.9))));
(void)({ const Value t283065 = p_116060; ({ const Value t283066[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_116059, NM(103), SITE(190505)), NM(2542), SITE(190506)), Value(false)) ? TX(16767) : TX(12160)), Value(0.0)}; invoke(t283065, NM(61), SITE(190507), t283066, uint32_t(6)); }); });
(void)({ const Value t283067 = p_116060; ({ const Value t283068[] = {listed({listed({Value((0.18 + (0.06 * u_116061))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_116061))), Value(0.143)})}), TX(1832), Value(0.006)}; invoke(t283067, NM(117), SITE(190508), t283068, uint32_t(3)); }); });
if (!equal(get(get(c2_116059, NM(103), SITE(190509)), NM(2542), SITE(190510)), Value(false))) {
{
double f3_116062 = Jmod((num(get(c2_116059, NM(174), SITE(190511))) * 0.8), 1.0);
(void)({ const Value t283069 = p_116060; ({ const Value t283070[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_116062 * 0.1))), Value(1.9), Value(2.7), glue({TX(16768), Value((0.5 * (1.0 - f3_116062))), TX(22)}), Value(0.008)}; invoke(t283069, NM(275), SITE(190512), t283070, uint32_t(7)); }); });
}
}
return undefined;
}
// function 177753
Value w21208(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116412 = c[0]; 
return ({ const Value t283958[] = {p2_116412}; call(G.star2_6080, undefined, t283958, uint32_t(1)); });
}
// cups 178032
Value w21216(const Call& c) { (void)c;     Value p_116437 = c[0]; Value V5_116438 = c[1]; Value P15_116439 = c[2]; Value s2_116440 = c[3]; 
Value n3_116441 = ({ const Value t284028 = get(s2_116440, NM(3448), SITE(191326)); !t284028.none() ? t284028 : Value(2.0); }); Value q2_116442 = ({ const Value t284029 = listed({listed({TX(4254), Value(0.68), Value(0.205)}), listed({TX(4251), Value(0.16), Value((-0.01))}), listed({TX(4249), Value(1.04), Value(0.735)}), listed({TX(4255), Value(0.76), Value(0.65)}), listed({TX(4250), Value(0.3), Value(0.5)})}); ({ const Value t284030[] = {Value(0.0), n3_116441}; invoke(t284029, NM(74), SITE(191327), t284030, uint32_t(2)); }); });
for (Walk t284031(q2_116442); t284031.next();) { const Value t284032 = listOf(t284031.now()); Value id_116443 = element(t284032, 0.0); Value a2_116444 = element(t284032, 1.0); Value b_116445 = element(t284032, 2.0);
{
Value t_116446 = element(get(P15_116439, NM(81), SITE(191328)), id_116443);
if (truthy(t_116446)) {
(void)({ const Value t284033 = p_116437; ({ const Value t284034[] = {({ const Value t284035 = V5_116438; ({ const Value t284036[] = {add(get(t_116446, NM(7), SITE(191329)), a2_116444)}; invoke(t284035, NM(477), SITE(191330), t284036, uint32_t(1)); }); }), Value(({ Value t284038 = get(V5_116438, NM(481), SITE(191331)); (num(t284038) - ({ Value t284037 = add(get(t_116446, NM(8), SITE(191332)), b_116445); (num(t284037) * num(get(V5_116438, NM(152), SITE(191333)))); })); })), Value(function(w21217, "", 1, {q2_116442, id_116443}, 2))}; invoke(t284033, NM(81), SITE(191334), t284034, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 178052
Value w21222(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_116456 = c.fn->held_()[0];  Value p2_116457 = c[0]; 
(void)({ const Value t284075[] = {p2_116457, get(P15_116456, NM(617), SITE(191357)), Value(G.PARK2_6067), Value(0.0)}; call(G.posts2_6093, undefined, t284075, uint32_t(4)); });
(void)({ const Value t284076 = p2_116457; ({ const Value t284077[] = {Value((-num(get(P15_116456, NM(617), SITE(191358))))), Value(({ double t284078 = G.PARK2_6067; (t284078 - G.DECK3_6065); })), Value((2.0 * num(get(P15_116456, NM(617), SITE(191359))))), Value(G.DECK3_6065), TX(16877)}; invoke(t284076, NM(61), SITE(191360), t284077, uint32_t(5)); }); });
(void)({ const Value t284079 = p2_116457; ({ const Value t284080[] = {Value(0.0), Value(G.PARK2_6067), Value(function(w21223, "", 1, {}, 2))}; invoke(t284079, NM(664), SITE(191361), t284080, uint32_t(3)); }); });
return undefined;
}
// function 178577
Value w21320(const Call& c) { (void)c;     Value q2_116730 = c[0]; Value n3_116731 = c[1]; 
return listed({q2_116730, TX(16929), Value((truthy(double(i32(num(n3_116731)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 178631
Value w21339(const Call& c) { (void)c;      
return Value(1.0);
}
// act 178655
Value w21357(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_8352;
}
// function 179852
Value w21491(const Call& c) { (void)c;   const Value c2_117045 = c.fn->held_()[0]; const double u_117046 = num(c.fn->held_()[1]);  Value p_117048 = c[0]; 
if (truthy(get(get(c2_117045, NM(103), SITE(192555)), NM(4383), SITE(192556)))) {
return undefined;
}
(void)({ const Value t285670 = p_117048; ({ const Value t285671[] = {Value(0.0), Value((-0.0 - ((u_117046 * u_117046) * 0.22))), Value(0.006), Value(0.011), TX(17070), Value(0.0)}; invoke(t285670, NM(549), SITE(192557), t285671, uint32_t(6)); }); });
return undefined;
}
// at 180063
Value w21523(const Call& c) { (void)c;   const Value g_117124 = c.fn->held_()[0]; const Value h4_117125 = c.fn->held_()[1]; const Value t1_117128 = c.fn->held_()[2];  Value t_117129 = c[0]; 
Value m3_117130 = ({ const Value t285899 = g_117124; ({ const Value t285900[] = {t_117129}; invoke(t285899, NM(81), SITE(192748), t285900, uint32_t(1)); }); });
return made(SHAPE(2952), {({ const Value t285901 = h4_117125; ({ const Value t285902[] = {t_117129}; invoke(t285901, NM(81), SITE(192749), t285902, uint32_t(1)); }); }), listed({m3_117130}), (truthy(({ const bool t285903 = less(t_117129, t1_117128, 3); !t285903 ? Value(t285903) : m3_117130; })) ? listed({Value(function(w21524, "", 1, {m3_117130}, 2))}) : Value(array()))});
}
// function 180471
Value w21601(const Call& c) { (void)c;   const Value c2_117306 = c.fn->held_()[0]; const double a2_117307 = num(c.fn->held_()[1]);  Value p_117308 = c[0]; 
return ({ const Value t286492 = p_117308; ({ const Value t286493[] = {Value(0.0), Value(0.0), Value(function(w21602, "", 1, {c2_117306}, 2)), Value(a2_117307)}; invoke(t286492, NM(664), SITE(193103), t286493, uint32_t(4)); }); });
}
// dropped 180822
Value w21675(const Call& c) { Globals& G = *now_; (void)c;     Value p_117516 = c[0]; Value x_117517 = c[1]; Value t286975 = c[2]; if (t286975.undef()) t286975 = Value(object()); Value o_117518 = t286975; Value t286976 = c[3]; if (t286976.undef()) t286976 = Value(0.0); Value y_117519 = t286976; 
(void)({ const Value t286977 = p_117516; ({ const Value t286978[] = {add(x_117517, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t286977, NM(239), SITE(193398), t286978, uint32_t(3)); }); });
(void)({ const Value t286979 = p_117516; ({ const Value t286980[] = {glue({TX(89), add(x_117517, Value(0.3)), TX(17211), add(x_117517, Value(0.6)), TX(17055), add(x_117517, Value(0.95)), TX(17212), add(x_117517, Value(0.7)), TX(4740), add(x_117517, Value(0.3)), TX(17213)}), TX(4705), Value(0.0)}; invoke(t286979, NM(550), SITE(193399), t286980, uint32_t(3)); }); });
(void)({ const Value t286981 = p_117516; ({ const Value t286982[] = {x_117517, add(Value((-0.03)), y_117519), Value(function(w21676, "", 1, {o_117518}, 2)), Value(0.035)}; invoke(t286981, NM(664), SITE(193400), t286982, uint32_t(4)); }); });
(void)({ const Value t286983 = p_117516; ({ const Value t286984[] = {listed({listed({add(x_117517, Value(1.05)), Value(0.0)}), listed({add(x_117517, Value(1.2)), Value(0.01)}), listed({add(x_117517, Value(1.17)), Value(0.09)}), listed({add(x_117517, Value(1.08)), Value(0.06)})}), TX(1836), G.INK14_6194, Value(0.006)}; invoke(t286983, NM(124), SITE(193401), t286984, uint32_t(4)); }); });
(void)({ const Value t286985 = p_117516; ({ const Value t286986[] = {listed({listed({add(x_117517, Value(0.72)), Value(0.0)}), listed({add(x_117517, Value(0.8)), Value(0.0)}), listed({add(x_117517, Value(0.77)), Value(0.05)})}), TX(1836), G.INK14_6194, Value(0.005)}; invoke(t286985, NM(124), SITE(193402), t286986, uint32_t(4)); }); });
return undefined;
}
// function 181878
Value w21723(const Call& c) { Globals& G = *now_; (void)c;     const Value t287215 = listOf(c[0]); Value t_117668 = element(t287215, 0.0); Value k_117669 = element(t287215, 1.0); Value dB_117670 = element(t287215, 2.0); Value at19_117671 = element(t287215, 3.0); Value to2_117672 = element(t287215, 4.0); 
return listed({Value(Jmax(0.0, (num(t_117668) - G.HALF9_6268))), k_117669, dB_117670, at19_117671, ({ const Value t287216 = to2_117672; !truthy(t287216) ? t287216 : Value((num(to2_117672) - G.HALF9_6268)); })});
}
// function 182371
Value w21790(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117828 = c[0]; 
const Value t287545 = c2_117828; needObject(t287545); Value P15_117829 = get(t287545, NM(876), SITE(193814)); Value G22_117830 = get(t287545, NM(703), SITE(193815)); Value x_117831 = add(get(P15_117829, NM(186), SITE(193816)), Value(0.7)); Value w_117832 = ({ const Value t287546[] = {TX(3160), get(P15_117829, NM(715), SITE(193817))}; construct(G.Way2_6036, t287546, uint32_t(2)); });
(void)({ const Value t287549 = ({ const Value t287547 = w_117832; ({ const Value t287548[] = {x_117831}; invoke(t287547, NM(1127), SITE(193818), t287548, uint32_t(1)); }); }); ({ const Value t287550[] = {Value((-1.0))}; invoke(t287549, NM(169), SITE(193819), t287550, uint32_t(1)); }); });
Value t0_117833 = get(w_117832, NM(174), SITE(193820));
(void)({ const Value t287557 = ({ const Value t287555 = ({ const Value t287553 = ({ const Value t287551 = w_117832; ({ const Value t287552[] = {TX(1138), Value(3.4), made(SHAPE(184), {TX(1227), TX(794)})}; invoke(t287551, NM(1131), SITE(193821), t287552, uint32_t(3)); }); }); ({ const Value t287554[] = {TX(1209), Value(1.8)}; invoke(t287553, NM(1131), SITE(193822), t287554, uint32_t(2)); }); }); ({ const Value t287556[] = {get(P15_117829, NM(715), SITE(193823))}; invoke(t287555, NM(1127), SITE(193824), t287556, uint32_t(1)); }); }); invoke(t287557, NM(101), SITE(193825), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117832, NM(174), SITE(193826)), listed({listed({add(t0_117833, Value(3.5)), TX(3160), TX(17250)})}), Value(array()), Value(function(w21791, "at", 1, {w_117832, x_117831, G22_117830, t0_117833}, 2))});
}
// function 183097
Value w21921(const Call& c) { (void)c;     Value a2_118167 = c[0]; Value b2_118168 = c[1]; 
return Value((num(a2_118167) - num(b2_118168)));
}
// wideOf3 183303
Value w21940(const Call& c) { Globals& G = *now_; (void)c;     Value x_118233 = c[0]; Value text2_118234 = c[1]; 
(void)({ const Value t288753 = ({ const Value t288752[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t288752, uint32_t(2)); }); set(x_118233, NM(26), t288753, SITE(194875)); t288753; });
Value all6_118235 = get(({ const Value t288754 = x_118233; ({ const Value t288755[] = {text2_118234}; invoke(t288754, NM(28), SITE(194876), t288755, uint32_t(1)); }); }), NM(29), SITE(194877));
if (less(all6_118235, Value(118.0), 0)) {
return Value(128.0);
}
Value w_118236 = ({ const Value t288756 = text2_118234; ({ const Value t288757[] = {TX(67)}; invoke(t288756, NM(20), SITE(194878), t288757, uint32_t(1)); }); });
double best2_118237 = 1000000000.0;
{ double i_118238 = 1.0;
for (; ({ double t288759 = i_118238; less(Value(t288759), lengthOf(w_118236, SITE(194879)), 0); }); (i_118238 = (i_118238 + 1.0))) {
(void)(best2_118237 = ({ double t288773 = best2_118237; Jmin(t288773, ({ Value t288772 = get(({ const Value t288760 = x_118233; ({ const Value t288761[] = {({ const Value t288764 = ({ const Value t288762 = w_118236; ({ const Value t288763[] = {Value(0.0), Value(i_118238)}; invoke(t288762, NM(74), SITE(194880), t288763, uint32_t(2)); }); }); ({ const Value t288765[] = {TX(67)}; invoke(t288764, NM(17), SITE(194881), t288765, uint32_t(1)); }); })}; invoke(t288760, NM(28), SITE(194882), t288761, uint32_t(1)); }); }), NM(29), SITE(194883)); Jmax(num(t288772), num(get(({ const Value t288766 = x_118233; ({ const Value t288767[] = {({ const Value t288770 = ({ const Value t288768 = w_118236; ({ const Value t288769[] = {Value(i_118238)}; invoke(t288768, NM(74), SITE(194884), t288769, uint32_t(1)); }); }); ({ const Value t288771[] = {TX(67)}; invoke(t288770, NM(17), SITE(194885), t288771, uint32_t(1)); }); })}; invoke(t288766, NM(28), SITE(194886), t288767, uint32_t(1)); }); }), NM(29), SITE(194887)))); })); }));
} }
return Value((best2_118237 + 1.0));
}
// ctx 183531
Value w21971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(3017), {get(self, NM(142), SITE(195300)), get(self, NM(703), SITE(195301)), get(get(self, NM(296), SITE(195302)), NM(126), SITE(195303)), ({ const Value t289179 = get(get(self, NM(806), SITE(195304)), NM(1223), SITE(195305)); truthy(t289179) ? t289179 : Value(0.0); }), get(get(self, NM(296), SITE(195306)), NM(1119), SITE(195307))});
}
// function 183927
Value w22043(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118545 = c.fn->held_()[0];  Value p2_118566 = c[0]; 
return ({ const Value t290004[] = {p2_118566, get(s2_118545, NM(4393), SITE(196145))}; call(G.drawing_6024, undefined, t290004, uint32_t(2)); });
}
// function 183958
Value w22049(const Call& c) { (void)c;     Value f3_118575 = c[0]; 
return Value(equal(get(f3_118575, NM(116), SITE(196153)), TX(3543)));
}
// arm3 184924
Value w22225(const Call& c) { (void)c;   const Value p_119002 = c.fn->held_()[0]; Box* arm3_119007 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R6_119006 = c.fn->held_()[2];  Value a2_119008 = c[0]; Value b_119009 = c[1]; Value l_119010 = c[2]; Value d_119011 = c[3]; Value w_119012 = c[4]; 
if (less(l_119010, Value(0.16), 0)) {
return undefined;
}
Value e_119013 = listed({add(a2_119008, Value((std::cos(num(d_119011)) * num(l_119010)))), add(b_119009, Value((std::sin(num(d_119011)) * num(l_119010))))});
(void)({ const Value t291084 = p_119002; ({ const Value t291085[] = {listed({listed({a2_119008, b_119009}), e_119013}), TX(17414), w_119012}; invoke(t291084, NM(117), SITE(197055), t291085, uint32_t(3)); }); });
double n3_119014 = (less(l_119010, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_119015 = 0.0;
for (; (i_119015 < n3_119014); (i_119015 = (i_119015 + 1.0))) {
(void)({ Arr* t291087 = array(4); spread(t291087, e_119013); t291087->push(Value((num(l_119010) * (0.62 + (0.16 * num(call(R6_119006, undefined, nullptr, uint32_t(0)))))))); t291087->push(({ Value t291089 = ({ Value t291088 = add(d_119011, Value(((i_119015 - ((n3_119014 - 1.0) / 2.0)) * 0.62))); add(t291088, Value(((num(call(R6_119006, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t291089, Value((((M_PI / 2.0) - num(d_119011)) * 0.08))); })); t291087->push(Value((num(w_119012) * 0.62))); const Value t291087r = call(arm3_119007->v, undefined, t291087->a, uint32_t(t291087->n)); keep(t291087); t291087r; });
} }
return undefined;
}
// truck2 185406
Value w22288(const Call& c) { Globals& G = *now_; (void)c;     Value p_119318 = c[0]; Value o_119319 = c[1]; 
const Value t291802 = o_119319; needObject(t291802); Value lift6_119320 = get(t291802, NM(882), SITE(197411)); Value roll5_119321 = get(t291802, NM(374), SITE(197412)); Value Y_119322 = TX(17530);
(void)({ const Value t291803 = p_119318; ({ const Value t291804[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t291803, NM(239), SITE(197413), t291804, uint32_t(4)); }); });
(void)({ const Value t291805 = p_119318; ({ const Value t291806[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17531)}; invoke(t291805, NM(61), SITE(197414), t291806, uint32_t(5)); }); });
(void)({ const Value t291807 = p_119318; ({ const Value t291808[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_119320, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197415)))) + 0.32)), Value((num(lift6_119320) - 0.02))})}), TX(1840), Value(0.1)}; invoke(t291807, NM(570), SITE(197416), t291808, uint32_t(3)); }); });
(void)({ const Value t291809 = p_119318; ({ const Value t291810[] = {Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197417)))) - 0.36)), Value((num(lift6_119320) - 0.07)), Value(0.7), Value(0.07), TX(17532)}; invoke(t291809, NM(61), SITE(197418), t291810, uint32_t(5)); }); });
(void)({ const Value t291811 = p_119318; ({ const Value t291812[] = {listed({listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197419)))) + 0.28)), lift6_119320}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197420)))) + 0.36)), add(lift6_119320, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197421)))) + 0.42)), add(lift6_119320, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197422)))) + 0.36)), Value((num(lift6_119320) - 0.05))})}), TX(17532)}; invoke(t291811, NM(124), SITE(197423), t291812, uint32_t(2)); }); });
(void)({ const Value t291813 = p_119318; ({ const Value t291814[] = {listed({listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197424)))) - 0.28)), lift6_119320}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197425)))) - 0.37)), add(lift6_119320, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197426)))) - 0.42)), add(lift6_119320, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_6439, NM(270), SITE(197427)))) - 0.36)), Value((num(lift6_119320) - 0.05))})}), TX(17532)}; invoke(t291813, NM(124), SITE(197428), t291814, uint32_t(2)); }); });
(void)({ const Value t291815 = p_119318; ({ const Value t291816[] = {TX(17533), Y_119322}; invoke(t291815, NM(550), SITE(197429), t291816, uint32_t(2)); }); });
(void)({ const Value t291817 = p_119318; ({ const Value t291818[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17534), Value(0.02)}; invoke(t291817, NM(117), SITE(197430), t291818, uint32_t(3)); }); });
for (Walk t291819(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t291819.next();) { const Value t291820 = listOf(t291819.now()); Value a2_119328 = element(t291820, 0.0); Value w_119329 = element(t291820, 1.0);
{
(void)({ const Value t291821 = p_119318; ({ const Value t291822[] = {a2_119328, Value(0.92), w_119329, Value(0.38), TX(17535), TX(17536), Value(0.02), Value(0.012)}; invoke(t291821, NM(61), SITE(197431), t291822, uint32_t(8)); }); });
(void)({ const Value t291823 = p_119318; ({ const Value t291824[] = {Value((num(add(a2_119328, Value((num(w_119329) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17537), Value(0.0)}; invoke(t291823, NM(61), SITE(197432), t291824, uint32_t(6)); }); });
}
}
(void)({ const Value t291825 = p_119318; ({ const Value t291826[] = {TX(17538), TX(17539), Value(0.0)}; invoke(t291825, NM(550), SITE(197433), t291826, uint32_t(3)); }); });
(void)({ const Value t291827 = p_119318; ({ const Value t291828[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1840), Value(0.14)}; invoke(t291827, NM(570), SITE(197434), t291828, uint32_t(3)); }); });
(void)({ const Value t291829 = p_119318; ({ const Value t291830[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6375), Value(0.17)}; invoke(t291829, NM(570), SITE(197435), t291830, uint32_t(3)); }); });
(void)({ const Value t291831 = p_119318; ({ const Value t291832[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5883), Value(0.09)}; invoke(t291831, NM(570), SITE(197436), t291832, uint32_t(3)); }); });
(void)({ const Value t291833 = p_119318; ({ const Value t291834[] = {Value(0.15), Value(2.42), Value(0.1), TX(1840)}; invoke(t291833, NM(171), SITE(197437), t291834, uint32_t(4)); }); });
(void)({ const Value t291835 = p_119318; ({ const Value t291836[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4645), Value(0.022)}; invoke(t291835, NM(117), SITE(197438), t291836, uint32_t(3)); }); });
(void)({ const Value t291837 = p_119318; ({ const Value t291838[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6375), Value(0.035)}; invoke(t291837, NM(275), SITE(197439), t291838, uint32_t(7)); }); });
(void)({ const Value t291839 = p_119318; ({ const Value t291840[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5883), Value(1.0), Value(0.04)}; invoke(t291839, NM(61), SITE(197440), t291840, uint32_t(7)); }); });
(void)({ const Value t291841 = p_119318; ({ const Value t291842[] = {TX(17540), Y_119322}; invoke(t291841, NM(550), SITE(197441), t291842, uint32_t(2)); }); });
(void)({ const Value t291843 = p_119318; ({ const Value t291844[] = {TX(17541), TX(17542)}; invoke(t291843, NM(550), SITE(197442), t291844, uint32_t(2)); }); });
(void)({ const Value t291845 = p_119318; ({ const Value t291846[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17543), Value(0.018)}; invoke(t291845, NM(117), SITE(197443), t291846, uint32_t(3)); }); });
(void)({ const Value t291847 = p_119318; ({ const Value t291848[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4616), Value(0.0)}; invoke(t291847, NM(61), SITE(197444), t291848, uint32_t(6)); }); });
(void)({ const Value t291849 = p_119318; ({ const Value t291850[] = {TX(17544), Value(4.4), Value(1.2), Value(0.19), TX(17545)}; invoke(t291849, NM(174), SITE(197445), t291850, uint32_t(5)); }); });
(void)({ const Value t291851 = p_119318; ({ const Value t291852[] = {TX(17546), Value(4.4), Value(1.03), Value(0.11), TX(17545), TX(11), Value(600.0)}; invoke(t291851, NM(174), SITE(197446), t291852, uint32_t(7)); }); });
(void)({ const Value t291853 = p_119318; ({ const Value t291854[] = {TX(17547), TX(17539), Value(0.0)}; invoke(t291853, NM(550), SITE(197447), t291854, uint32_t(3)); }); });
(void)({ const Value t291855 = p_119318; ({ const Value t291856[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6375), Value(1.0), Value(0.03)}; invoke(t291855, NM(61), SITE(197448), t291856, uint32_t(7)); }); });
(void)({ const Value t291857 = p_119318; ({ const Value t291858[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_119319, NM(98), SITE(197449))) ? TX(17548) : TX(4782)), Value(1.0), Value(0.03)}; invoke(t291857, NM(61), SITE(197450), t291858, uint32_t(7)); }); });
(void)({ const Value t291859 = p_119318; ({ const Value t291860[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17549), Value(0.0)}; invoke(t291859, NM(61), SITE(197451), t291860, uint32_t(6)); }); });
(void)({ const Value t291861 = p_119318; ({ const Value t291862[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5883)}; invoke(t291861, NM(61), SITE(197452), t291862, uint32_t(5)); }); });
(void)({ const Value t291863 = p_119318; ({ const Value t291864[] = {TX(17550), TX(17551)}; invoke(t291863, NM(550), SITE(197453), t291864, uint32_t(2)); }); });
(void)({ const Value t291865 = p_119318; ({ const Value t291866[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_119319, NM(98), SITE(197454))) ? TX(6089) : TX(4132)), Value(0.0)}; invoke(t291865, NM(61), SITE(197455), t291866, uint32_t(6)); }); });
(void)f22289(get(G.TRUCK2_6439, NM(148), SITE(197456)), Value(1.0), p_119318, roll5_119321);
(void)f22289(get(G.TRUCK2_6439, NM(149), SITE(197457)), undefined, p_119318, roll5_119321);
return undefined;
}
// st4 185580
Value w22307(const Call& c) { Globals& G = *now_; (void)c;     Value t_119400 = c[0]; Value a2_119401 = c[1]; Value b_119402 = c[2]; 
return ({ const Value t292094[] = {Value(({ double t292095 = (num(t_119400) - num(a2_119401)); (t292095 / (num(b_119402) - num(a2_119401))); }))}; call(G.ease28_6450, undefined, t292094, uint32_t(1)); });
}
// place 185973
Value w22354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119537 = c[0]; 
const Value t292581 = self; needObject(t292581); Value L5_119538 = get(t292581, NM(207), SITE(198087)); Value pd_119539 = get(t292581, NM(4185), SITE(198088)); Value q2_119540 = element(G.PLACES8_6442, id_119537); Value b_119541 = ({ const Value t292582 = q2_119540; ({ const Value t292583[] = {get(L5_119538, NM(296), SITE(198089)), get(self, NM(550), SITE(198090))}; invoke(t292582, NM(476), SITE(198091), t292583, uint32_t(2)); }); }); double z_119542 = (equal(id_119537, TX(3343)) ? 0.6 : 1.0); double k_119543 = (num(get(L5_119538, NM(4437), SITE(198092))) * num(pd_119539)); double hi_119544 = ({ double t292587 = G.HIGH11_6398; Jmin(t292587, ((({ double t292586 = ({ double t292585 = ({ Value t292584 = get(get(L5_119538, NM(2939), SITE(198093)), NM(140), SITE(198094)); (num(t292584) / num(get(L5_119538, NM(57), SITE(198095)))); }); Jmax(t292585, num((truthy(get(self, NM(433), SITE(198097))) ? Value(0.0) : get(L5_119538, NM(790), SITE(198096))))); }); (t292586 / num(get(L5_119538, NM(4437), SITE(198098)))); }) / z_119542) + 0.3)); }); double lo_119545 = ({ double t292588 = G.DEEP6_6399; Jmax(t292588, (((-num(get(L5_119538, NM(1791), SITE(198099)))) / z_119542) - 0.3)); }); Value c2_119546 = ({ const Value t292589 = self; ({ const Value t292590[] = {Value((({ Value t292591 = element(b_119541, 1.0); (num(t292591) - num(element(b_119541, 0.0))); }) * k_119543)), Value(((hi_119544 - lo_119545) * k_119543))}; invoke(t292589, NM(1618), SITE(198100), t292590, uint32_t(2)); }); }); Value x_119547 = ({ const Value t292592 = c2_119546; ({ const Value t292593[] = {TX(20)}; invoke(t292592, NM(43), SITE(198101), t292593, uint32_t(1)); }); }); Value p_119548 = ({ const Value t292594[] = {x_119547, Value(k_119543)}; construct(G.Pen5_6445, t292594, uint32_t(2)); });
(void)({ const Value t292595 = p_119548; ({ const Value t292596[] = {Value(((-num(element(b_119541, 0.0))) * k_119543)), Value((hi_119544 * k_119543)), Value(function(w22355, "", 1, {q2_119540, b_119541, self}, 2))}; invoke(t292595, NM(81), SITE(198102), t292596, uint32_t(3)); }); });
return made(SHAPE(3067), {c2_119546, b_119541, Value(hi_119544), Value(lo_119545)});
}
// plant 186251
Value w22368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293048 = self; needObject(t293048); Value x_119700 = get(t293048, NM(7), SITE(198555)); Value L5_119701 = get(t293048, NM(207), SITE(198556)); Value T6_119702 = get(t293048, NM(790), SITE(198557)); Value P15_119703 = get(L5_119701, NM(2939), SITE(198558)); Value r4_119704 = get(L5_119701, NM(673), SITE(198559)); Value p_119705 = ({ const Value t293049[] = {x_119700, r4_119704}; construct(G.Pen5_6445, t293049, uint32_t(2)); });
(void)({ const Value t293050 = p_119705; ({ const Value t293051[] = {Value(({ Value t293054 = ({ Value t293052 = get(P15_119703, NM(7), SITE(198560)); add(t293052, get(P15_119703, NM(4), SITE(198561))); }); (num(t293054) - (num(r4_119704) * (({ Value t293053 = get(get(L5_119701, NM(2939), SITE(198562)), NM(4), SITE(198563)); less(t293053, Value((num(get(get(L5_119701, NM(2939), SITE(198564)), NM(140), SITE(198565))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t293056 = ({ Value t293055 = get(P15_119703, NM(8), SITE(198566)); add(t293055, get(P15_119703, NM(140), SITE(198567))); }); add(t293056, Value((num(r4_119704) * 0.046))); }), Value(function(w22369, "", 1, {T6_119702}, 2))}; invoke(t293050, NM(81), SITE(198568), t293051, uint32_t(3)); }); });
return undefined;
}
// skip 186666
Value w22444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1132), SITE(198893)))) {
return Value(false);
}
(void)({ Value t293597; t293597 = ({ const Value t293598 = get(get(self, NM(3851), SITE(198894)), NM(1113), SITE(198895)); if (t293598.none()) goto L293596; invoke(t293598, NM(4401), SITE(198896), nullptr, uint32_t(0)); }); L293596: t293597; });
(void)({ const Value t293599 = get(get(self, NM(876), SITE(198897)), NM(101), SITE(198898)); set(self, NM(174), t293599, SITE(198899)); t293599; });
(void)({ const bool t293600 = true; set(self, NM(1390), Value(t293600), SITE(198900)); t293600; });
(void)({ const Value t293601 = self; invoke(t293601, NM(1972), SITE(198901), nullptr, uint32_t(0)); });
return Value(true);
}
// function 186966
Value w22489(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120142 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_120143 = c[0]; 
return ({ const Value t294119 = self; ({ const Value t294120[] = {p6_120143, i_120142->v}; invoke(t294119, NM(1037), SITE(199307), t294120, uint32_t(2)); }); });
}
// function 187241
Value w22520(const Call& c) { (void)c;     Value p3_120298 = c[0]; 
(void)({ const Value t294509 = p3_120298; ({ const Value t294510[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17445), Value(0.0)}; invoke(t294509, NM(549), SITE(199544), t294510, uint32_t(6)); }); });
(void)({ const Value t294511 = p3_120298; ({ const Value t294512[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t294511, NM(524), SITE(199545), t294512, uint32_t(5)); }); });
(void)({ const Value t294513 = p3_120298; ({ const Value t294514[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t294513, NM(524), SITE(199546), t294514, uint32_t(6)); }); });
return undefined;
}
// function 187722
Value w22580(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120593 = truthy(c.fn->held_()[0]); const double hit3_120595 = num(c.fn->held_()[1]); const Value on14_120594 = c.fn->held_()[2];  Value p2_120596 = c[0]; 
(void)({ const Value t295151 = p2_120596; ({ const Value t295152[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17901)}; invoke(t295151, NM(61), SITE(199838), t295152, uint32_t(5)); }); });
for (Walk t295153(listed({Value(0.1), Value(1.36)})); t295153.next();) { Value a2_120597 = t295153.now();
(void)({ const Value t295154 = p2_120596; ({ const Value t295155[] = {a2_120597, Value(0.0), Value(0.05), Value(0.72), TX(1840)}; invoke(t295154, NM(61), SITE(199839), t295155, uint32_t(5)); }); });
}
(void)({ const Value t295156 = p2_120596; ({ const Value t295157[] = {Value(0.5), Value(0.77), Value(function(w22581, "", 1, {Value(dead2_120593), Value(hit3_120595), on14_120594}, 2))}; invoke(t295156, NM(664), SITE(199840), t295157, uint32_t(3)); }); });
(void)({ const Value t295158 = p2_120596; ({ const Value t295159[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6495), G.INK21_6520, Value(0.006)}; invoke(t295158, NM(61), SITE(199841), t295159, uint32_t(7)); }); });
(void)({ const Value t295160 = p2_120596; ({ const Value t295161[] = {Value(1.28), Value(0.77), Value(function(w22583, "", 1, {}, 2))}; invoke(t295160, NM(664), SITE(199842), t295161, uint32_t(3)); }); });
return undefined;
}
// function 187861
Value w22607(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120645 = c[0]; 
return ({ const Value t295298[] = {p3_120645, made(SHAPE(1033), {TX(1941)})}; call(G.mug_2441, undefined, t295298, uint32_t(2)); });
}
// him2 187910
Value f22616(bool back6_120672, Value p_120666, Value t_120667, double r4_120671, double l_120670) { Globals& G = *now_; 
if (back6_120672) {
(void)({ const Value t295347 = p_120666; ({ const Value t295348[] = {Value(0.0), Value(0.12), Value(function(w22617, "", 1, {t_120667, Value(r4_120671), Value(l_120670)}, 2))}; invoke(t295347, NM(664), SITE(199927), t295348, uint32_t(3)); }); });
} else {
(void)({ const Value t295349[] = {p_120666, t_120667, TX(4879), listed({listed({Value(0.0), Value(l_120670)}), listed({Value(2.6), Value(r4_120671)}), listed({Value(2.7), Value(r4_120671)})}), Value(object())}; call(G.walk4_6531, undefined, t295349, uint32_t(5)); });
}
return undefined;
}
// function 188226
Value w22665(const Call& c) { (void)c;     Value p2_120808 = c[0]; 
(void)({ const Value t295697 = p2_120808; ({ const Value t295698[] = {TX(17958), TX(12117), Value(0.0)}; invoke(t295697, NM(550), SITE(200072), t295698, uint32_t(3)); }); });
{ double i_120809 = 0.0;
for (; (i_120809 < 7.0); (i_120809 = (i_120809 + 1.0))) {
(void)({ const Value t295700 = p2_120808; ({ const Value t295701[] = {listed({listed({Value(((-0.13) + (i_120809 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_120809 * 0.043))), Value(0.028)})}), TX(17957), Value(0.009)}; invoke(t295700, NM(117), SITE(200073), t295701, uint32_t(3)); }); });
} }
return undefined;
}
// function 188621
Value w22733(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120972 = c.fn->held_()[0];  Value p2_120975 = c[0]; 
double a2_120976 = ({ double t296261 = (0.16 * num(({ const Value t296260[] = {Value((num(t_120972) * 5.0))}; call(G.sin10_6525, undefined, t296260, uint32_t(1)); }))); (t296261 * (less(t_120972, Value(7.0), 0) ? std::exp(((-(num(t_120972) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t296262 = p2_120975; ({ const Value t296263[] = {Value(0.0), Value(0.0), Value(function(w22734, "", 1, {}, 2)), Value(a2_120976)}; invoke(t296262, NM(664), SITE(200264), t296263, uint32_t(4)); }); });
return undefined;
}
// function 189284
Value w22811(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121295 = c[0]; 
(void)({ const Value t296904 = p2_121295; ({ const Value t296905[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(18153), G.INK22_6575, Value(0.01)}; invoke(t296904, NM(61), SITE(200637), t296905, uint32_t(7)); }); });
(void)({ const Value t296906 = p2_121295; ({ const Value t296907[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4785), Value(0.0)}; invoke(t296906, NM(61), SITE(200638), t296907, uint32_t(6)); }); });
return undefined;
}
// function 189555
Value w22860(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121403 = c.fn->held_()[0];  Value p2_121413 = c[0]; 
(void)({ const Value t297265 = p2_121413; ({ const Value t297266[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4700), G.INK22_6575, Value(0.002), Value(0.0015)}; invoke(t297265, NM(61), SITE(200831), t297266, uint32_t(8)); }); });
(void)({ const Value t297267 = p2_121413; ({ const Value t297268[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t297269 = p2_121413; ({ const Value t297270[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(18164)}), listed({Value(0.4), TX(18217)}), listed({Value(1.0), TX(18218)})}; invoke(t297269, NM(127), SITE(200832), t297270, uint32_t(7)); }); }), Value(0.0)}; invoke(t297267, NM(61), SITE(200833), t297268, uint32_t(6)); }); });
(void)({ const Value t297271 = p2_121413; ({ const Value t297272[] = {Value(0.15), Value(0.055), Value(function(w22861, "", 1, {q2_121403}, 2))}; invoke(t297271, NM(664), SITE(200834), t297272, uint32_t(3)); }); });
(void)({ const Value t297273[] = {p2_121413, Value(0.15), Value(0.225), TX(18125)}; call(G.magnet_6620, undefined, t297273, uint32_t(4)); });
return undefined;
}
// live 190437
Value w23007(const Call& c) { Globals& G = *now_; (void)c;     Value p_121785 = c[0]; Value t_121786 = c[1]; Value q3_121787 = c[2]; 
bool right2_121788 = equal(get(q3_121787, NM(1128), SITE(201326)), TX(9)); double y_121789 = (num(get(q3_121787, NM(542), SITE(201327))) / 2.0); Value u_121790 = (right2_121788 ? ({ const Value t298422[] = {q3_121787, t_121786, Value(0.9), Value(1.4)}; call(G.since_6624, undefined, t298422, uint32_t(4)); }) : Value(0.0)); double mn_121791 = (47.0 - (7.0 * num(u_121790))); double r4_121792 = 0.235;
(void)({ const Value t298423 = p_121785; ({ const Value t298424[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t298423, NM(239), SITE(201328), t298424, uint32_t(4)); }); });
(void)({ const Value t298425[] = {p_121785, Value(0.38), Value(y_121789), Value(r4_121792), Value(9.0), Value(mn_121791), made(SHAPE(3122), {TX(17852), (truthy(get(q3_121787, NM(780), SITE(201329))) ? Value(12.0) : add(t_121786, Value(4.0)))})}; call(G.clockface_6594, undefined, t298425, uint32_t(7)); });
(void)({ const Value t298426 = p_121785; ({ const Value t298427[] = {Value(0.3), Value((y_121789 + 0.1)), Value(0.1), Value(0.05), TX(12148), Value(0.0)}; invoke(t298426, NM(549), SITE(201330), t298427, uint32_t(6)); }); });
double a2_121793 = ((mn_121791 * num(G.TAU88_6574)) / 60.0);
if (right2_121788) {
(void)({ double t298431 = ((0.38 + ((num(({ const Value t298428[] = {Value(a2_121793)}; call(G.sin12_6578, undefined, t298428, uint32_t(1)); })) * r4_121792) * 0.55)) + 0.157); double t298432 = ((y_121789 + ((num(({ const Value t298429[] = {Value(a2_121793)}; call(G.cos11_6579, undefined, t298429, uint32_t(1)); })) * r4_121792) * 0.55)) - 0.115); f6779(p_121785, TX(925), Value(t298431), Value(t298432), Value((-0.62)), 1.05, ({ Obj* t298430 = object(2); copyInto(t298430, get(G.CUFF_6628, NM(2296), SITE(201331))); t298430->put(NM(370), Value((-1.0))); Value{t298430}; })); });
} else {
(void)({ const Value t298433[] = {p_121785, t_121786, Value(0.66), Value((y_121789 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_6572, undefined, t298433, uint32_t(6)); });
}
return undefined;
}
// function 190680
Value w23061(const Call& c) { Globals& G = *now_; (void)c;     Value p_121954 = c[0]; Value w_121955 = c[1]; Value h4_121956 = c[2]; 
(void)({ const Value t298862 = p_121954; ({ const Value t298863[] = {Value((-0.1)), Value((-0.1)), add(w_121955, Value(0.2)), add(h4_121956, Value(0.2)), TX(18296), Value(0.0)}; invoke(t298862, NM(61), SITE(201529), t298863, uint32_t(6)); }); });
(void)({ const Value t298864 = p_121954; ({ const Value t298865[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_121956, Value(0.2)), ({ const Value t298866 = p_121954; ({ const Value t298867[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(18305)}), listed({Value(1.0), TX(18306)})}; invoke(t298866, NM(127), SITE(201530), t298867, uint32_t(6)); }); }), G.INK22_6575, Value(0.0), Value(0.003)}; invoke(t298864, NM(61), SITE(201531), t298865, uint32_t(8)); }); });
{ double i_121957 = 0.0;
for (; (i_121957 < 5.0); (i_121957 = (i_121957 + 1.0))) {
(void)({ const Value t298869 = p_121954; ({ const Value t298870[] = {listed({listed({Value((-0.1)), Value(((i_121957 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_121957 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_121957 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_121957 * 0.16) - 0.02))})}), (truthy(Jmod(i_121957, 2.0)) ? TX(4785) : TX(4541)), Value(0.0)}; invoke(t298869, NM(124), SITE(201532), t298870, uint32_t(3)); }); });
} }
return undefined;
}
// cap4 191633
Value w23230(const Call& c) { (void)c;     Value t_122451 = c[0]; 
return ({ Value t300243 = ({ const Value t300240 = element(t_122451, 0.0); invoke(t300240, NM(1689), SITE(202515), nullptr, uint32_t(0)); }); add(t300243, ({ const Value t300241 = t_122451; ({ const Value t300242[] = {Value(1.0)}; invoke(t300241, NM(74), SITE(202516), t300242, uint32_t(1)); }); })); });
}
// way4 191693
double f23251(double k_122519, Value q2_122502) { 
return (Jround((num(({ const Value t300387 = get(q2_122502, NM(1461), SITE(202655)); ({ const Value t300388[] = {Value(function(w23252, "", 3, {Value(k_122519), q2_122502}, 2)), Value(0.0)}; invoke(t300387, NM(132), SITE(202656), t300388, uint32_t(2)); }); })) / 10.0)) * 10.0);
}
// back 191867
Value w23288(const Call& c) { Globals& G = *now_; (void)c;     Value p_122681 = c[0]; Value w_122682 = c[1]; Value h4_122683 = c[2]; Value o_122684 = c[3]; 
(void)({ const Value t300747[] = {p_122681, w_122682, Value(0.9), Value(1.0), TX(18757), Value(21.0), Value(5.0), Value(1.0)}; call(G.ridge8_6688, undefined, t300747, uint32_t(8)); });
(void)({ const Value t300748[] = {p_122681, w_122682, Value(0.6), Value(0.95), TX(18758), Value(22.0), Value(4.0), Value(1.0)}; call(G.ridge8_6688, undefined, t300748, uint32_t(8)); });
(void)({ const Value t300749 = p_122681; ({ const Value t300750[] = {Value((-0.1)), Value(0.4), add(w_122682, Value(0.2)), Value(0.5), TX(18759), Value(0.0)}; invoke(t300749, NM(61), SITE(202944), t300750, uint32_t(6)); }); });
{ double i_122685 = 0.0;
for (; (i_122685 < 22.0); (i_122685 = (i_122685 + 1.0))) {
(void)({ const Value t300752 = p_122681; ({ const Value t300753[] = {Value((num(({ const Value t300754[] = {Value(23.0), Value(i_122685)}; call(G.hash_268, undefined, t300754, uint32_t(2)); })) * num(w_122682))), Value((0.46 + (0.34 * num(({ const Value t300755[] = {Value(24.0), Value(i_122685)}; call(G.hash_268, undefined, t300755, uint32_t(2)); }))))), Value(0.09), Value(0.05), (truthy(Jmod(i_122685, 3.0)) ? TX(18760) : TX(18761)), Value(0.0)}; invoke(t300752, NM(549), SITE(202945), t300753, uint32_t(6)); }); });
} }
{ double i_122686 = 0.0;
for (; (i_122686 < 4.0); (i_122686 = (i_122686 + 1.0))) {
{
double a2_122687 = (num(w_122682) * (0.34 + (i_122686 * 0.2))); double s2_122688 = (1.0 - (i_122686 * 0.16));
(void)({ const Value t300757 = p_122681; ({ const Value t300758[] = {Value(a2_122687), Value(0.6), Value((0.05 * s2_122688)), Value((1.5 * s2_122688)), TX(16871), Value(0.0)}; invoke(t300757, NM(61), SITE(202946), t300758, uint32_t(6)); }); });
(void)({ const Value t300759 = p_122681; ({ const Value t300760[] = {Value((a2_122687 - (0.2 * s2_122688))), Value((0.6 + (1.28 * s2_122688))), Value((0.45 * s2_122688)), Value((0.05 * s2_122688)), TX(16871), Value(0.0)}; invoke(t300759, NM(61), SITE(202947), t300760, uint32_t(6)); }); });
}
} }
(void)({ const Value t300761 = p_122681; ({ const Value t300762[] = {Value(0.35), Value(0.45), Value(1.7), Value(0.95), TX(18736), TX(18762), Value(0.012)}; invoke(t300761, NM(61), SITE(202948), t300762, uint32_t(7)); }); });
(void)({ const Value t300763 = p_122681; ({ const Value t300764[] = {Value(0.25), Value(1.4), Value(1.9), Value(0.12), TX(17834), TX(18763), Value(0.012)}; invoke(t300763, NM(61), SITE(202949), t300764, uint32_t(7)); }); });
(void)({ const Value t300765 = p_122681; ({ const Value t300766[] = {Value(0.55), Value(0.72), Value(0.5), Value(0.38), TX(18120), TX(18762), Value(0.01)}; invoke(t300765, NM(61), SITE(202950), t300766, uint32_t(7)); }); });
(void)({ const Value t300767 = p_122681; ({ const Value t300768[] = {Value(1.35), Value(0.45), Value(0.4), Value(0.75), TX(1873), TX(18762), Value(0.01)}; invoke(t300767, NM(61), SITE(202951), t300768, uint32_t(7)); }); });
(void)({ const Value t300769 = p_122681; ({ const Value t300770[] = {Value(0.72), Value(1.52), Value(1.0), Value(0.3), TX(18122), TX(18763), Value(0.012)}; invoke(t300769, NM(61), SITE(202952), t300770, uint32_t(7)); }); });
(void)({ const Value t300771 = p_122681; ({ const Value t300772[] = {TX(18764), Value(1.22), Value(1.6), Value(0.18), TX(4447)}; invoke(t300771, NM(174), SITE(202953), t300772, uint32_t(5)); }); });
(void)({ const Value t300773 = p_122681; ({ const Value t300774[] = {Value(2.5), Value(0.45), Value(0.3), Value(0.8), TX(18765), TX(18766), Value(0.012)}; invoke(t300773, NM(61), SITE(202954), t300774, uint32_t(7)); }); });
(void)({ const Value t300775 = p_122681; ({ const Value t300776[] = {Value(2.55), Value(0.95), Value(0.2), Value(0.2), TX(17615), Value(0.0)}; invoke(t300775, NM(61), SITE(202955), t300776, uint32_t(6)); }); });
(void)({ const Value t300777 = p_122681; ({ const Value t300778[] = {Value(2.65), Value(1.38), Value(0.12), TX(17829), TX(18766), Value(0.012)}; invoke(t300777, NM(171), SITE(202956), t300778, uint32_t(6)); }); });
return undefined;
}
// sum4 192508
Value w23410(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123032 = c[0]; 
return (truthy(get(c2_123032, NM(743), SITE(203325))) ? ({ Value t301551 = (truthy(get(c2_123032, NM(2331), SITE(203321))) ? TX(5095) : TX(2)); add(t301551, ({ const Value t301550[] = {get(c2_123032, NM(743), SITE(203322))}; call(G.__2_6723, undefined, t301550, uint32_t(1)); })); }) : (truthy(get(c2_123032, NM(2194), SITE(203324))) ? add(TX(2973), ({ const Value t301552[] = {get(c2_123032, NM(2194), SITE(203323))}; call(G.__2_6723, undefined, t301552, uint32_t(1)); })) : TX(2)));
}
// function 192785
Value w23452(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_123094 = c[0]; 
return Value(({ Value t301991 = get(x_123094, NM(80), SITE(203786)); equal(t301991, get(self, NM(220), SITE(203787))); }));
}
// held 192842
Value w23461(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123108 = c[0]; 
(void)({ const Value t302043 = ({ const Value t302041 = G.way2_5977; ({ const Value t302042[] = {get(self, NM(103), SITE(203842)), r4_123108}; invoke(t302041, NM(761), SITE(203843), t302042, uint32_t(2)); }); }); set(self, NM(103), t302043, SITE(203844)); t302043; });
(void)({ const Value t302044 = self; invoke(t302044, NM(35), SITE(203845), nullptr, uint32_t(0)); });
return undefined;
}
// function 192968
Value w23489(const Call& c) { (void)c;   const Value pts3_123162 = c.fn->held_()[0];  Value p_123173 = c[0]; Value n3_123174 = c[1]; 
return Value(((Jmod(num(n3_123174), std::ceil((num(lengthOf(pts3_123162, SITE(204208))) / 90.0))) == 0.0) || equal(n3_123174, Value((num(lengthOf(pts3_123162, SITE(204209))) - 1.0)))));
}
// function 193034
Value w23519(const Call& c) { (void)c;     Value g_123247 = c[0]; 
return Value(equal(get(g_123247, NM(83), SITE(204491)), TX(1320)));
}
// function 193053
Value w23529(const Call& c) { Globals& G = *now_; (void)c;     Value l_123263 = c[0]; 
return glue({TX(17600), ({ const Value t302626 = ({ const Value t302625[] = {l_123263}; call(G.h3_6722, undefined, t302625, uint32_t(1)); }); ({ const Value t302627[] = {regex(TX(18993), "g"), TX(18994)}; invoke(t302626, NM(1654), SITE(204504), t302627, uint32_t(2)); }); }), TX(66)});
}
// function 193400
Value w23645(const Call& c) { Globals& G = *now_; (void)c;     Value o_123507 = c[0]; 
if (!looseEqual(get(o_123507, NM(2659), SITE(205243)), null)) {
{
(void)({ const Value t303398 = o_123507; Value t303397 = get(t303398, NM(1077), SITE(205244)); if (t303397.none()) { t303397 = get(o_123507, NM(2659), SITE(205246)); set(t303398, NM(1077), t303397, SITE(205245)); } t303397; });
(void)eraseName(o_123507, NM(2659));
}
}
return ({ Obj* t303399 = object(2); copyInto(t303399, G.DISPLAY_6760); copyInto(t303399, o_123507); Value{t303399}; });
}
// keeps2 194475
Value w23742(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6778 && (std::fabs(num(({ const Value t304164 = get(get(G.host4_6744, NM(219), SITE(206012)), NM(1991), SITE(206013)); truthy(t304164) ? t304164 : Value(0.0); }))) < 1.0)) && less(get(G.S43_6763, NM(2026), SITE(206014)), Value(0.05), 0)) && !truthy(get(get(G.host4_6744, NM(219), SITE(206015)), NM(38), SITE(206016)))));
}
// bDown 194822
Value w23801(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6935 = Value(false)); (call(G.live2_6860, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6938, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6939, undefined, nullptr, uint32_t(0)) : call(G.downDown_6936, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6915, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t304467 = less(get(get(G.host4_6744, NM(219), SITE(206287)), NM(449), SITE(206288)), Value(0.0), 1); t304467 ? Value(t304467) : ({ const Value t304466[] = {Value(true)}; call(G.power_6916, undefined, t304466, uint32_t(1)); }); }); (({ const Value t304468[] = {Value(true)}; call(G.crank7_6924, undefined, t304468, uint32_t(1)); })); }) : (truthy(call(G.nosNow_6829, undefined, nullptr, uint32_t(0))) ? f6851(Value(true)) : (truthy(({ const Value t304472 = ({ const bool t304471 = equal(get(G.S43_6763, NM(1221), SITE(206290)), TX(52)); !t304471 ? Value(t304471) : get(get(get(G.S43_6763, NM(1137), SITE(206291)), NM(1556), SITE(206292)), NM(2617), SITE(206293)); }); !truthy(t304472) ? t304472 : Value(less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t304469 = G.host4_6744; ({ const Value t304470[] = {TX(3365)}; invoke(t304469, NM(2528), SITE(206289), t304470, uint32_t(1)); }); }) : (truthy(call(G.auto2_6938, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6939, undefined, nullptr, uint32_t(0)) : call(G.downDown_6936, undefined, nullptr, uint32_t(0)))))));
}
// function 195228
Value w23856(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304743 = get(G.body2_6737, NM(18), SITE(206563)); ({ const Value t304744[] = {TX(14091)}; invoke(t304743, NM(2582), SITE(206564), t304744, uint32_t(1)); }); });
}
// function 195298
Value w23874(const Call& c) { Globals& G = *now_; (void)c;   const Value k_123768 = c.fn->held_()[0]; const Value on14_123771 = c.fn->held_()[1];  const Value t304825 = listOf(c[0]); Value v_123782 = element(t304825, 0.0); Value t_123783 = element(t304825, 1.0); 
return glue({TX(19310), k_123768, TX(19302), v_123782, TX(5155), (truthy(({ const Value t304826[] = {v_123782, on14_123771}; call(G.isOn_7004, undefined, t304826, uint32_t(2)); })) ? TX(2612) : TX(2)), TX(2980), ({ const Value t304827[] = {v_123782, on14_123771}; call(G.isOn_7004, undefined, t304827, uint32_t(2)); }), TX(5097), t_123783, TX(5149)});
}
// function 195319
Value w23889(const Call& c) { (void)c;   const Value item_123805 = c.fn->held_()[0]; const Value q2_123801 = c.fn->held_()[1]; const Value k_123800 = c.fn->held_()[2]; const bool many4_123802 = truthy(c.fn->held_()[3]);  Value b_123813 = c[0]; 
return ({ const Value t304873 = ({ const Value t304871 = b_123813; ({ const Value t304872[] = {Value(function(w23890, "", 1, {item_123805, q2_123801, k_123800, Value(many4_123802)}, 2))}; invoke(t304871, NM(16), SITE(206634), t304872, uint32_t(1)); }); }); ({ const Value t304874[] = {TX(2)}; invoke(t304873, NM(17), SITE(206635), t304874, uint32_t(1)); }); });
}
// function 195413
Value w23940(const Call& c) { Globals& G = *now_; (void)c;     const Value t305218 = listOf(c[0]); Value n3_123897 = element(t305218, 0.0); 
Value c2_123898 = add(TX(74), n3_123897); Value d_123899 = ({ const Value t305219[] = {c2_123898}; call(G.doing_7029, undefined, t305219, uint32_t(1)); });
return glue({TX(19556), c2_123898, TX(5155), (equal(G.chosen_7027, c2_123898) ? TX(2612) : TX(2)), TX(19557), ({ const Value t305222 = ({ const Value t305220 = G.pad2_7151; ({ const Value t305221[] = {c2_123898}; invoke(t305220, NM(91), SITE(206967), t305221, uint32_t(1)); }); }); ({ const Value t305223[] = {TX(19558), TX(2)}; invoke(t305222, NM(1654), SITE(206968), t305223, uint32_t(2)); }); }), TX(19559), ({ const Value t305228 = ({ const Value t305226 = ({ const Value t305224 = d_123899; ({ const Value t305225[] = {Value(function(w23941, "", 1, {}, 2))}; invoke(t305224, NM(16), SITE(206969), t305225, uint32_t(1)); }); }); ({ const Value t305227[] = {TX(2834)}; invoke(t305226, NM(17), SITE(206970), t305227, uint32_t(1)); }); }); truthy(t305228) ? t305228 : TX(19560); }), TX(19010)});
}
// function 195559
Value w23992(const Call& c) { Globals& G = *now_; (void)c;     Value k_123956 = c[0]; 
return Value(({ Value t305519 = element(get(G.S43_6763, NM(2503), SITE(207194)), k_123956); equal(t305519, element(G.TALKS_6762, k_123956)); }));
}
// labels 195634
Value w24010(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305619 = ({ const Value t305617 = G.shEl_6990; ({ const Value t305618[] = {TX(14811)}; invoke(t305617, NM(2579), SITE(207289), t305618, uint32_t(1)); }); }); ({ const Value t305620[] = {Value(function(w24011, "", 1, {}, 2))}; invoke(t305619, NM(21), SITE(207290), t305620, uint32_t(1)); }); });
}
// pageNow 196621
Value w24152(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306461 = listed({get(call(G.room8_7121, undefined, nullptr, uint32_t(0)), NM(80), SITE(207973)), G.sheet9_6988, (equal(get(G.S43_6763, NM(603), SITE(207980)), TX(5100)) ? listed({get(G.career_7089, NM(81), SITE(207974)), ({ Value t306452; t306452 = ({ const Value t306453 = get(G.career_7089, NM(767), SITE(207975)); if (t306453.none()) goto L306451; get(t306453, NM(220), SITE(207976)); }); L306451: t306452; }), ({ Value t306455; t306455 = ({ const Value t306456 = get(G.career_7089, NM(2236), SITE(207977)); if (t306456.none()) goto L306454; get(t306456, NM(220), SITE(207978)); }); L306454: t306455; }), ({ Value t306458; t306458 = ({ const Value t306460 = ({ const Value t306459[] = {TX(19784)}; call(G.__6736, undefined, t306459, uint32_t(1)); }); if (t306460.none()) goto L306457; get(t306460, NM(109), SITE(207979)); }); L306457: t306458; })}) : TX(2))}); invoke(t306461, NM(17), SITE(207981), nullptr, uint32_t(0)); });
}
// function 197777
Value w24244(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306913 = ({ const Value t306911 = get(G.S43_6763, NM(2547), SITE(208392)); !truthy(t306911) ? t306911 : Value(!truthy(get(G.halt_6954, NM(220), SITE(208393)))); }); !truthy(t306913) ? t306913 : ({ const Value t306912 = G.host4_6744; invoke(t306912, NM(1582), SITE(208394), nullptr, uint32_t(0)); }); });
}
// function 197797
Value w24246(const Call& c) { (void)c;     Value e_124244 = c[0]; 
return ({ const Value t306926 = e_124244; invoke(t306926, NM(2563), SITE(208402), nullptr, uint32_t(0)); });
}
// wake6 197894
Value w24274(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on13_7196) {
{
(void)(G.on13_7196 = true);
(void)({ const Value t306974[] = {G.go3_7202, Value(0.0)}; call(global(NM(223), SITE(208452)), undefined, t306974, uint32_t(2)); });
}
}
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f9, "leafwork.js:17 fanPalm"},
{(const void*)f23, "leafwork.js:31 sprig"},
{(const void*)w36, "leafwork.js:82 function"},
{(const void*)w81, "loads.js:61 function"},
{(const void*)f338, "carart.js:1596 through"},
{(const void*)f387, "townfolk.js:31 one4"},
{(const void*)w504, "germanykit.js:33 smoke"},
{(const void*)f589, "alpsview.js:26 church"},
{(const void*)f774, "road.js:49 drawn2"},
{(const void*)f818, "road.js:221 profile2"}, {(const void*)w818, "road.js:221 profile2"},
{(const void*)w866, "roadcars.js:117 carried2"},
{(const void*)f911, "massif.js:23 lit8"},
{(const void*)w1001, "figure.js:211 paper"},
{(const void*)w1039, "figure.js:214 stinger"},
{(const void*)w1075, "fauna.js:182 function"},
{(const void*)f1138, "wildkin.js:114 hare"}, {(const void*)w1138, "wildkin.js:114 hare"},
{(const void*)w1202, "stationroom.js:100 function"},
{(const void*)f1213, "stationkinds.js:142 g"},
{(const void*)f1265, "roadstop.js:197 tint4"}, {(const void*)w1265, "roadstop.js:197 tint4"},
{(const void*)w1288, "restplace.js:43 function"},
{(const void*)w1387, "stationlocal.js:86 n"},
{(const void*)g1432, "stationlocal.js:123 function"}, {(const void*)w1432, "stationlocal.js:123 function"},
{(const void*)g1501, "stationlocal.js:161 function"}, {(const void*)w1501, "stationlocal.js:161 function"},
{(const void*)g1530, "stationwild.js:17 function"}, {(const void*)w1530, "stationwild.js:17 function"},
{(const void*)w1534, "stationwild.js:17 function"},
{(const void*)g1652, "stationwild.js:62 function"}, {(const void*)w1652, "stationwild.js:62 function"},
{(const void*)g1884, "stationmoon.js:35 function"}, {(const void*)w1884, "stationmoon.js:35 function"},
{(const void*)f1948, "roadposts.js:5 drawPost"},
{(const void*)g2011, "weather.js:233 fetchLive"}, {(const void*)w2011, "weather.js:233 fetchLive"},
{(const void*)f2014, "weather.js:241 fromReport"},
{(const void*)w2181, "roadpaint.js:77 function"},
{(const void*)w2209, "roadpaint.js:95 function"},
{(const void*)f2225, "light.js:105 col"},
{(const void*)f2306, "roadview.js:400 band7"},
{(const void*)f2325, "roadview.js:422 lo"},
{(const void*)w2479, "roadview.js:734 function"},
{(const void*)f2495, "roadview.js:753 cutOf"},
{(const void*)f2507, "roadview.js:777 posts3"}, {(const void*)w2507, "roadview.js:777 posts3"},
{(const void*)f2520, "roadview.js:802 pump"},
{(const void*)w2523, "roadview.js:808 function"},
{(const void*)f2536, "roadview.js:829 shines"},
{(const void*)w2644, "roadview.js:329 little"},
{(const void*)w2686, "roadview.js:845 function"},
{(const void*)w2695, "roadview.js:914 function"},
{(const void*)f2705, "roadview.js:941 feet4"},
{(const void*)w2749, "alpsland.js:81 function"},
{(const void*)f2751, "alpsland.js:83 r4"}, {(const void*)w2751, "alpsland.js:83 r4"},
{(const void*)w2769, "nevadaview.js:89 function"},
{(const void*)f2774, "nevadaview.js:106 relief"},
{(const void*)f2878, "nevadaland.js:133 podium"},
{(const void*)w2938, "nevadacity.js:132 function"},
{(const void*)w2952, "nevadacity.js:155 function"},
{(const void*)f2966, "rider.js:4 leg3"},
{(const void*)f3032, "africaview.js:143 y"},
{(const void*)f3138, "asiaview.js:417 dress3"}, {(const void*)w3138, "asiaview.js:417 dress3"},
{(const void*)f3280, "floridaview.js:108 grass"},
{(const void*)w3500, "mooncity.js:125 function"},
{(const void*)f3544, "mooncity.js:180 r4"},
{(const void*)f3658, "moonlockview.js:95 kerb"},
{(const void*)f3688, "moonrest.js:31 leg3"},
{(const void*)w3709, "dreamview.js:51 function"},
{(const void*)w3715, "dreamview.js:58 r"},
{(const void*)f3759, "japankit.js:144 at19"},
{(const void*)f3793, "japantokyo.js:44 planned"},
{(const void*)w3808, "japantokyo.js:62 function"},
{(const void*)f3848, "japantokyo.js:142 r4"},
{(const void*)w3854, "japantokyo.js:161 function"},
{(const void*)f3977, "japansights.js:87 warehouses"}, {(const void*)w3977, "japansights.js:87 warehouses"},
{(const void*)w3995, "japanplaces.js:91 function"},
{(const void*)f4026, "stamps.js:73 sum5"},
{(const void*)f4272, "sown.js:37 block5"},
{(const void*)f4377, "portal.js:40 back6"},
{(const void*)f4399, "borewall.js:27 half0"},
{(const void*)w4516, "mend.js:26 function"},
{(const void*)f4738, "houses.js:27 at19"}, {(const void*)w4738, "houses.js:27 at19"},
{(const void*)f4943, "tokyo.js:34 near15"}, {(const void*)w4943, "tokyo.js:34 near15"},
{(const void*)w5092, "solid.js:39 function"},
{(const void*)w5141, "solid.js:73 f3"},
{(const void*)f5244, "solid.js:147 pic4"}, {(const void*)w5244, "solid.js:147 pic4"},
{(const void*)f5268, "out.js:76 o"},
{(const void*)f5274, "fleet.js:7 build7"},
{(const void*)w5329, "rear.js:56 function"},
{(const void*)f5439, "body.js:45 rub"},
{(const void*)w5462, "radio.js:24 function"},
{(const void*)w5509, "board.js:124 function"},
{(const void*)w5560, "builder.js:66 function"},
{(const void*)w5625, "builder.js:45 begin"},
{(const void*)w5659, "builder.js:135 function"},
{(const void*)f5709, "careerroad.js:19 speedOf"}, {(const void*)w5709, "careerroad.js:19 speedOf"},
{(const void*)w5843, "career.js:468 function"},
{(const void*)f5854, "career.js:534 finish"},
{(const void*)w5952, "career.js:892 function"},
{(const void*)w5998, "career.js:948 function"},
{(const void*)w6061, "shoprudy.js:39 function"},
{(const void*)w6065, "shoprudy.js:39 function"},
{(const void*)w6169, "shopollie.js:68 function"},
{(const void*)w6432, "shopshed.js:219 function"},
{(const void*)w6509, "shopshed.js:294 view"},
{(const void*)w6568, "shopacts.js:46 view"},
{(const void*)w6591, "shopacts.js:73 at"},
{(const void*)w6644, "shopacts.js:177 function"},
{(const void*)f6668, "shopdeal.js:11 edge7"},
{(const void*)w6762, "shopfilm.js:52 function"},
{(const void*)f6810, "main.js:37 howFar"},
{(const void*)f6845, "main.js:222 pedal"},
{(const void*)w7053, "draw.js:230 roundel"},
{(const void*)w7110, "draw.js:302 function"},
{(const void*)w7183, "dials2.js:63 function"},
{(const void*)w7243, "dials2.js:230 live"},
{(const void*)w7249, "dials2.js:245 back"},
{(const void*)w7254, "dials2.js:263 function"},
{(const void*)w7306, "dials2.js:381 back"},
{(const void*)w7427, "dials.js:144 over"},
{(const void*)w7573, "dials.js:421 cell"},
{(const void*)w7577, "dials.js:424 back"},
{(const void*)w7602, "dials.js:451 pos"},
{(const void*)w7635, "dials.js:549 lit"},
{(const void*)w7750, "clocks.js:238 function"},
{(const void*)w7751, "clocks.js:240 mark"},
{(const void*)w7796, "report.js:6 now"},
{(const void*)w7849, "ready.js:12 function"},
{(const void*)w7858, "ready.js:26 mixc"},
{(const void*)w7863, "ready.js:35 draw"},
{(const void*)w7887, "roadshape.js:18 zOf"},
{(const void*)w7904, "motion.js:25 spring"},
{(const void*)w7946, "wipers.js:10 own"},
{(const void*)w7948, "wipers.js:12 clear"},
{(const void*)w7969, "paint.js:87 draw"},
{(const void*)w8015, "loads.js:54 n1"},
{(const void*)f8021, "stands.js:18 over25"},
{(const void*)f8073, "traffic.js:9 cut3"},
{(const void*)w8176, "traffic.js:236 back"},
{(const void*)w8321, "traffic.js:487 vannose"},
{(const void*)w8387, "traffic.js:606 nose"},
{(const void*)f8409, "traffic.js:639 g"},
{(const void*)w8431, "traffic.js:663 lid"},
{(const void*)w8459, "eight.js:15 function"},
{(const void*)w8539, "carforms.js:378 function"},
{(const void*)w8547, "bodylight.js:59 lamp"},
{(const void*)w8625, "carpipes.js:18 function"},
{(const void*)f8713, "young.js:17 h4"},
{(const void*)w8857, "street.js:53 rear"},
{(const void*)w9250, "room.js:52 function"},
{(const void*)w9311, "icons.js:3 crank3"},
{(const void*)w9402, "built.js:28 mirrored"},
{(const void*)w9414, "form.js:18 solid"},
{(const void*)w9469, "townside.js:49 function"},
{(const void*)w9478, "townside.js:59 function"},
{(const void*)f9480, "townside.js:60 pt"},
{(const void*)w9506, "townside.js:90 function"},
{(const void*)w9596, "germanyview.js:37 burg"},
{(const void*)w9663, "germanchurches.js:61 heartOf"},
{(const void*)w9987, "germanysights.js:81 bavfarm"},
{(const void*)w10091, "germanyland.js:69 has"},
{(const void*)w10222, "europe.js:14 heather"},
{(const void*)f10403, "roadfast.js:29 W0"},
{(const void*)w10531, "roadroom.js:68 function"},
{(const void*)w10541, "roadhand.js:19 own"},
{(const void*)w10597, "roadhand.js:185 meets"},
{(const void*)w10727, "massif.js:10 peak"},
{(const void*)w10783, "roadage.js:81 function"},
{(const void*)w10800, "roadage.js:99 function"},
{(const void*)w10871, "figure.js:18 talk"},
{(const void*)w10927, "figure.js:75 aim"},
{(const void*)f11071, "roadside.js:51 x"},
{(const void*)w11096, "roadside.js:91 r"},
{(const void*)w11259, "roadstop.js:132 function"},
{(const void*)w11299, "restplace.js:33 function"},
{(const void*)w11533, "stationlife.js:110 function"},
{(const void*)w11541, "stationlife.js:125 function"},
{(const void*)w11595, "stationlife.js:190 function"},
{(const void*)w11817, "shopthings.js:1 laptop"},
{(const void*)w11823, "shopthings.js:1 pegboard"},
{(const void*)w11945, "clouds.js:178 work"},
{(const void*)w11980, "weather.js:132 floor"},
{(const void*)w11985, "weather.js:152 step"},
{(const void*)w12056, "wild.js:91 function"},
{(const void*)w12126, "weatherview.js:89 function"},
{(const void*)w12186, "shopthings.js:44 wheel4"},
{(const void*)w12201, "shopthings.js:85 clutch"},
{(const void*)w12234, "shopthings.js:118 box9"},
{(const void*)w12309, "shopwrecks.js:107 key"},
{(const void*)w12324, "outside.js:13 ready4"},
{(const void*)w12337, "cropforms.js:9 function"},
{(const void*)w12375, "roaddust.js:78 haze"},
{(const void*)f12660, "alpsland.js:22 mat5"}, {(const void*)w12660, "alpsland.js:22 mat5"},
{(const void*)w12672, "alpsland.js:30 function"},
{(const void*)w12690, "alpsland.js:70 function"},
{(const void*)w12746, "alpslittles.js:34 vintage"},
{(const void*)w12947, "nevadaview.js:284 hitcher"},
{(const void*)w13217, "nevadasights.js:127 radarhill"},
{(const void*)f13224, "nevadasights.js:133 W9"},
{(const void*)w13252, "nevadasights.js:161 farmhouse"},
{(const void*)w13253, "nevadasights.js:161 function"},
{(const void*)w13261, "nevadalittles.js:10 byWater"},
{(const void*)w13344, "nevadalittles.js:112 muledeer"},
{(const void*)w13396, "nevadalittles.js:172 ditchkids"},
{(const void*)w13421, "nevadacity.js:12 word2"},
{(const void*)f13434, "nevadacity.js:48 w"},
{(const void*)w13497, "africaplants.js:3 many2"},
{(const void*)f13522, "africaplants.js:26 h4"},
{(const void*)w13605, "africalittles.js:41 function"},
{(const void*)f13628, "africalittles.js:56 on14"},
{(const void*)w13637, "africalittles.js:64 fruitstall"},
{(const void*)w13678, "africaview.js:6 lampOn2"},
{(const void*)w13699, "africaview.js:27 function"},
{(const void*)w13754, "africaview.js:73 function"},
{(const void*)w13874, "africamarket.js:81 loading"},
{(const void*)w14052, "asiaview.js:395 tiger"},
{(const void*)w14095, "asiaplaces.js:28 groves2"},
{(const void*)f14229, "africaplaces.js:134 w"},
{(const void*)w14321, "africa.js:8 function"},
{(const void*)w14521, "floridaview.js:17 tint"},
{(const void*)w14554, "floridaview.js:132 condo"},
{(const void*)w14680, "floridaview.js:282 function"},
{(const void*)w14735, "floridaplaces.js:141 cabin"},
{(const void*)w14765, "floridaplaces.js:172 towngate"},
{(const void*)w14797, "floridaplaces.js:206 function"},
{(const void*)w15031, "moonstamp.js:11 q"},
{(const void*)f15076, "moonstamp.js:78 r4"},
{(const void*)w15141, "moontown.js:83 tea"},
{(const void*)w15223, "mooncity.js:127 PY"},
{(const void*)w15336, "moonsights.js:62 measures"},
{(const void*)w15502, "japankit.js:56 shade9"},
{(const void*)w15529, "japankit.js:100 sasa"},
{(const void*)w15713, "japanplaces.js:94 tetra"},
{(const void*)w15738, "japanlittles.js:26 uni"},
{(const void*)w15773, "japanlittles.js:70 hasa"},
{(const void*)w15843, "japanlittles.js:139 lavender"},
{(const void*)w15850, "japanlittles.js:146 snowpoles"},
{(const void*)w15861, "japancars.js:33 lark"},
{(const void*)w15904, "japan.js:19 hills3"},
{(const void*)w15965, "track.js:69 curved"},
{(const void*)f15995, "stamps.js:30 put7"},
{(const void*)w16051, "earth.js:32 fanOf"},
{(const void*)w16102, "roofs.js:44 function"},
{(const void*)w16341, "sites.js:171 build"},
{(const void*)w16461, "close.js:45 function"},
{(const void*)w16462, "moon.js:4 mixc11"},
{(const void*)w16480, "moon.js:32 hill"},
{(const void*)w16487, "moon.js:42 leave"},
{(const void*)w16505, "moon.js:65 field"},
{(const void*)w16517, "moon.js:74 function"},
{(const void*)f16587, "moon.js:130 add11"},
{(const void*)w16638, "moon.js:157 function"},
{(const void*)w16782, "houses.js:8 function"},
{(const void*)w16791, "meet.js:1 MID"},
{(const void*)w16856, "meet.js:4 ROW6"},
{(const void*)w16891, "scene.js:13 function"},
{(const void*)f17025, "scene.js:210 U3"},
{(const void*)w17032, "scene.js:217 function"},
{(const void*)w17065, "scene.js:241 field"},
{(const void*)f17089, "scene.js:269 dim15"},
{(const void*)f17217, "scene.js:425 foot8"},
{(const void*)w17255, "sky.js:10 constructor"},
{(const void*)w17272, "sky.js:59 step"},
{(const void*)w17364, "out.js:29 function"},
{(const void*)w17494, "moonview.js:10 function"},
{(const void*)w17506, "moonview.js:46 under"},
{(const void*)w17626, "fall.js:15 function"},
{(const void*)w17638, "rear.js:6 slim3"},
{(const void*)w17663, "view.js:5 canAhead"},
{(const void*)w17664, "view.js:7 constructor"},
{(const void*)w17770, "view.js:179 function"},
{(const void*)w17779, "cab.js:6 clamp15"},
{(const void*)w17796, "cab.js:26 worn"},
{(const void*)w17876, "crash.js:1 pane"},
{(const void*)w17998, "scene.js:404 function"},
{(const void*)w18004, "scene.js:424 rest"},
{(const void*)w18055, "scene.js:624 bits"},
{(const void*)w18092, "crash.js:82 at"},
{(const void*)w18225, "profile.js:2 read5"},
{(const void*)w18236, "profile.js:11 function"},
{(const void*)w18301, "garage.js:81 function"},
{(const void*)w18345, "link.js:21 drop"},
{(const void*)w18410, "rivals.js:76 lowY"},
{(const void*)w18428, "courses.js:43 at"},
{(const void*)w18436, "eveningroad.js:6 KIND13"},
{(const void*)w18437, "eveningroad.js:8 constructor"},
{(const void*)w18547, "crowd.js:214 function"},
{(const void*)w18596, "crowd.js:285 function"},
{(const void*)w18627, "surroundlife.js:25 function"},
{(const void*)w18673, "surroundlife.js:73 function"},
{(const void*)w18716, "surroundlife.js:118 function"},
{(const void*)w18759, "surroundlife.js:164 function"},
{(const void*)w18934, "surround.js:137 function"},
{(const void*)w18983, "surround.js:178 between"},
{(const void*)g19112, "station.js:131 sing"}, {(const void*)w19112, "station.js:131 sing"},
{(const void*)f19147, "station.js:193 add11"},
{(const void*)w19282, "announcer.js:103 function"},
{(const void*)w19396, "venue.js:37 place_"},
{(const void*)f19455, "venue.js:121 PY"}, {(const void*)w19455, "venue.js:121 PY"},
{(const void*)w19474, "venue.js:150 roam"},
{(const void*)w19501, "venue.js:174 bk"},
{(const void*)w19556, "roaddock.js:25 pumps"},
{(const void*)w19686, "tour.js:32 start"},
{(const void*)w19718, "tour.js:82 steer"},
{(const void*)w19725, "tour.js:96 settle"},
{(const void*)f19726, "tour.js:99 go4"},
{(const void*)w19731, "tour.js:113 grips"},
{(const void*)w19829, "tilt.js:17 function"},
{(const void*)w19865, "hello.js:33 down5"},
{(const void*)w19877, "hello.js:43 lay"},
{(const void*)w19942, "pad.js:64 function"},
{(const void*)w20005, "heat.js:37 function"},
{(const void*)w20172, "story.js:258 then"},
{(const void*)w20191, "story.js:281 none"},
{(const void*)w20241, "story.js:366 tease"},
{(const void*)w20341, "careerroad.js:16 function"},
{(const void*)w20408, "career.js:215 newPrice"},
{(const void*)w20441, "career.js:276 isRival"},
{(const void*)w20457, "career.js:302 function"},
{(const void*)w20514, "career.js:463 function"},
{(const void*)w20573, "career.js:501 ok"},
{(const void*)w20586, "career.js:503 function"},
{(const void*)w20669, "career.js:599 sit"},
{(const void*)w20675, "career.js:604 function"},
{(const void*)w20695, "career.js:636 way"},
{(const void*)w20768, "career.js:919 shortly"},
{(const void*)w20795, "career.js:973 function"},
{(const void*)w20842, "career.js:1015 function"},
{(const void*)w20902, "career.js:1051 function"},
{(const void*)w20924, "career.js:1057 diary"},
{(const void*)w20951, "careerrun.js:7 function"},
{(const void*)w21054, "shoprudy.js:69 function"},
{(const void*)w21208, "shopollie.js:36 function"},
{(const void*)w21216, "shopollie.js:77 cups"},
{(const void*)w21222, "shopollie.js:81 function"},
{(const void*)w21320, "shopollie.js:183 function"},
{(const void*)w21339, "shopollie.js:191 function"},
{(const void*)w21357, "shophome.js:1 act"},
{(const void*)w21491, "shophome.js:94 function"},
{(const void*)w21523, "shophome.js:131 at"},
{(const void*)w21601, "shopshed.js:57 function"},
{(const void*)w21675, "shopshed.js:160 dropped"},
{(const void*)w21723, "shopacts.js:169 function"},
{(const void*)w21790, "shoplife.js:34 function"},
{(const void*)w21921, "shopsound.js:36 function"},
{(const void*)w21940, "shop.js:12 wideOf3"},
{(const void*)w21971, "shop.js:51 ctx"},
{(const void*)w22043, "shop.js:116 function"},
{(const void*)w22049, "shopview.js:13 function"},
{(const void*)w22225, "firstplaces.js:18 arm3"},
{(const void*)w22288, "firstplaces.js:134 truck2"},
{(const void*)w22307, "firstevening.js:7 st4"},
{(const void*)w22354, "firstevening.js:96 place"},
{(const void*)w22368, "firstevening.js:142 plant"},
{(const void*)w22444, "tin.js:45 skip"},
{(const void*)w22489, "tin.js:110 function"},
{(const void*)w22520, "lastweek.js:69 function"},
{(const void*)w22580, "weekcard.js:84 function"},
{(const void*)w22607, "weekcard.js:102 function"},
{(const void*)f22616, "weekcard.js:111 him2"},
{(const void*)w22665, "weekcard.js:143 function"},
{(const void*)w22733, "weekcard.js:186 function"},
{(const void*)w22811, "storyart.js:57 function"},
{(const void*)w22860, "storyart.js:94 function"},
{(const void*)w23007, "storyart.js:172 live"},
{(const void*)w23061, "storyart.js:193 function"},
{(const void*)w23230, "roadpages.js:7 cap4"},
{(const void*)f23251, "roadpages.js:31 way4"},
{(const void*)w23288, "roadcards.js:35 back"},
{(const void*)w23410, "careerview.js:63 sum4"},
{(const void*)w23452, "careerview.js:115 function"},
{(const void*)w23461, "careerview.js:126 held"},
{(const void*)w23489, "careerview.js:153 function"},
{(const void*)w23519, "careerview.js:189 function"},
{(const void*)w23529, "careerview.js:201 function"},
{(const void*)w23645, "main.js:34 function"},
{(const void*)w23742, "main.js:273 keeps2"},
{(const void*)w23801, "main.js:311 bDown"},
{(const void*)w23856, "main.js:364 function"},
{(const void*)w23874, "main.js:390 function"},
{(const void*)w23889, "main.js:400 function"},
{(const void*)w23940, "main.js:436 function"},
{(const void*)w23992, "main.js:473 function"},
{(const void*)w24010, "main.js:491 labels"},
{(const void*)w24152, "main.js:624 pageNow"},
{(const void*)w24244, "main.js:823 function"},
{(const void*)w24246, "main.js:824 function"},
{(const void*)w24274, "makerwork.js:4 wake6"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
