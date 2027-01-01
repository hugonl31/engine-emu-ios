#include "game.hpp"
// on14 9448
bool f40(Value i_8926, Value j_8927, double a2_8916, double b_8917, Value M7_8913, double W9_8914) { 
return ((less(i_8926, Value(a2_8916), 3) && less(i_8926, Value(b_8917), 0)) && equal(element(M7_8913, add(Value((num(j_8927) * W9_8914)), i_8926)), Value(1.0)));
}
// function 18565
Value w160(const Call& c) { (void)c;     Value p_9630 = c[0]; 
return element(p_9630, 0.0);
}
// go4 23576
Value f258(Value P15_10499, Value Q6_10500, double d2_10501) { 
double l_10502 = ({ const double t3597 = ({ double t3596 = ({ Value t3594 = element(Q6_10500, 0.0); (num(t3594) - num(element(P15_10499, 0.0))); }); Jhypot(t3596, ({ Value t3595 = element(Q6_10500, 1.0); (num(t3595) - num(element(P15_10499, 1.0))); })); }); truthy(t3597) ? t3597 : 1.0; }); double m3_10503 = (Jmin(d2_10501, (l_10502 * 0.4)) / l_10502);
return listed({({ Value t3599 = element(P15_10499, 0.0); add(t3599, Value((({ Value t3598 = element(Q6_10500, 0.0); (num(t3598) - num(element(P15_10499, 0.0))); }) * m3_10503))); }), ({ Value t3601 = element(P15_10499, 1.0); add(t3601, Value((({ Value t3600 = element(Q6_10500, 1.0); (num(t3600) - num(element(P15_10499, 1.0))); }) * m3_10503))); })});
}
// disc2 24789
Value f343(Value m3_11008, bool fine2_11013, Value base11_10750, Value ctx_10722, Value line10_11012, Value lv_10735, Value tone3_10740, double fin2_10737, Value blur3_11006, double turn8_11007, double u_10748) { Globals& G = *now_; 
if ((!truthy(get(m3_11008, NM(349), SITE(3145))) || !fine2_11013)) {
return undefined;
}
const Value t5286 = listOf(get(m3_11008, NM(349), SITE(3146))); Value A3_11023 = element(t5286, 0.0); Value B14_11024 = element(t5286, 1.0); Value H7_11025 = element(t5286, 3.0);
(void)f339(Value(function(w344, "", 0, {A3_11023, B14_11024, base11_10750, ctx_10722, line10_11012, tone3_10740, Value(u_10748)}, 2)), ctx_10722, turn8_11007);
if (equal(lv_10735, Value(2.0))) {
{
(void)({ const Value t5288 = ({ const Value t5287[] = {TX(395)}; call(tone3_10740, undefined, t5287, uint32_t(1)); }); set(ctx_10722, NM(27), t5288, SITE(3147)); t5288; });
(void)({ const double t5290 = ({ double t5289 = (num(base11_10750) * fin2_10737); (t5289 * (1.0 - num(blur3_11006))); }); set(ctx_10722, NM(30), Value(t5290), SITE(3148)); t5290; });
(void)({ const Value t5291 = ctx_10722; invoke(t5291, NM(119), SITE(3149), nullptr, uint32_t(0)); });
{ double k2_11027 = 0.0;
for (; ({ double t5293 = k2_11027; (t5293 < (num(H7_11025) * 3.0)); }); (k2_11027 = (k2_11027 + 1.0))) {
{
double t_11028 = ({ double t5295 = ({ double t5294 = k2_11027; (t5294 * G.TAU6_678); }); (t5295 / (num(H7_11025) * 3.0)); }); Value q2_11029 = add(B14_11024, Value(({ double t5297 = (num(A3_11023) - num(B14_11024)); (t5297 * num(({ Value t5296 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t5296, Jmod(k2_11027, 3.0)); }))); }))); double x2_11030 = (num(q2_11029) * std::cos(t_11028)); double y2_11031 = (num(q2_11029) * std::sin(t_11028));
(void)({ const Value t5298 = ctx_10722; ({ const Value t5299[] = {Value((x2_11030 + 0.42)), Value(y2_11031)}; invoke(t5298, NM(326), SITE(3150), t5299, uint32_t(2)); }); });
(void)({ const Value t5300 = ctx_10722; ({ const Value t5301[] = {Value(x2_11030), Value(y2_11031), Value(0.42), Value(0.0), Value(G.TAU6_678)}; invoke(t5300, NM(275), SITE(3151), t5301, uint32_t(5)); }); });
}
} }
(void)({ const Value t5302 = ctx_10722; invoke(t5302, NM(204), SITE(3152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5303 = base11_10750; set(ctx_10722, NM(30), t5303, SITE(3153)); t5303; });
Value Z7_11026 = element(get(m3_11008, NM(349), SITE(3154)), 4.0);
if (truthy(Z7_11026)) {
{
(void)({ const double t5304 = 1.05; set(ctx_10722, NM(290), Value(t5304), SITE(3155)); t5304; });
(void)({ const Value t5306 = ({ const Value t5305[] = {(truthy(element(get(m3_11008, NM(349), SITE(3156)), 5.0)) ? TX(422) : TX(423))}; call(tone3_10740, undefined, t5305, uint32_t(1)); }); set(ctx_10722, NM(289), t5306, SITE(3157)); t5306; });
(void)({ const Value t5307 = ctx_10722; invoke(t5307, NM(119), SITE(3158), nullptr, uint32_t(0)); });
(void)({ const Value t5308 = ctx_10722; ({ const Value t5309[] = {Value(0.0), Value(0.0), add(get(m3_11008, NM(350), SITE(3159)), Value(1.6)), Value(0.0), Value(G.TAU6_678)}; invoke(t5308, NM(275), SITE(3160), t5309, uint32_t(5)); }); });
{ double k2_11032 = 0.0;
for (; less(Value(k2_11032), Z7_11026, 0); (k2_11032 = (k2_11032 + 1.0))) {
for (Walk t5311(listed({Value((-1.0)), Value(1.0)})); t5311.next();) { Value g_11033 = t5311.now();
{
double t_11034 = (({ double t5312 = k2_11032; (t5312 * G.TAU6_678); }) / num(Z7_11026)); double a3_11035 = (t_11034 + (((num(g_11033) * 0.34) * 7.0) / num(Z7_11026)));
(void)({ const Value t5313 = ctx_10722; ({ const Value t5314[] = {Value((num(add(get(m3_11008, NM(350), SITE(3161)), Value(1.6))) * std::cos(t_11034))), Value((num(add(get(m3_11008, NM(350), SITE(3162)), Value(1.6))) * std::sin(t_11034)))}; invoke(t5313, NM(326), SITE(3163), t5314, uint32_t(2)); }); });
(void)({ const Value t5315 = ctx_10722; ({ const Value t5316[] = {Value((num(add(B14_11024, Value(0.5))) * std::cos(a3_11035))), Value((num(add(B14_11024, Value(0.5))) * std::sin(a3_11035)))}; invoke(t5315, NM(276), SITE(3164), t5316, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t5317 = ctx_10722; invoke(t5317, NM(291), SITE(3165), nullptr, uint32_t(0)); });
if (equal(lv_10735, Value(2.0))) {
{
(void)({ const Value t5319 = ({ const Value t5318[] = {TX(424)}; call(tone3_10740, undefined, t5318, uint32_t(1)); }); set(ctx_10722, NM(27), t5319, SITE(3166)); t5319; });
(void)({ const Value t5320 = ctx_10722; invoke(t5320, NM(119), SITE(3167), nullptr, uint32_t(0)); });
{ double k2_11036 = 0.0;
for (; ({ double t5322 = k2_11036; (t5322 < (num(Z7_11026) * 2.0)); }); (k2_11036 = (k2_11036 + 1.0))) {
{
double t_11037 = ({ double t5324 = (({ double t5323 = double(i32(k2_11036) >> (u32(1.0) & 31)); (t5323 * G.TAU6_678); }) / num(Z7_11026)); (t5324 + ((((truthy(Jmod(k2_11036, 2.0)) ? 1.0 : (-1.0)) * 0.34) * 7.0) / num(Z7_11026))); }); double x2_11038 = (num(add(B14_11024, Value(0.4))) * std::cos(t_11037)); double y2_11039 = (num(add(B14_11024, Value(0.4))) * std::sin(t_11037));
(void)({ const Value t5325 = ctx_10722; ({ const Value t5326[] = {Value((x2_11038 + 0.75)), Value(y2_11039)}; invoke(t5325, NM(326), SITE(3168), t5326, uint32_t(2)); }); });
(void)({ const Value t5327 = ctx_10722; ({ const Value t5328[] = {Value(x2_11038), Value(y2_11039), Value(0.75), Value(0.0), Value(G.TAU6_678)}; invoke(t5327, NM(275), SITE(3169), t5328, uint32_t(5)); }); });
}
} }
(void)({ const Value t5329 = ctx_10722; invoke(t5329, NM(204), SITE(3170), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
(void)({ const Value t5331 = ({ const Value t5330[] = {TX(425)}; call(tone3_10740, undefined, t5330, uint32_t(1)); }); set(ctx_10722, NM(289), t5331, SITE(3171)); t5331; });
(void)({ const double t5332 = 1.3; set(ctx_10722, NM(290), Value(t5332), SITE(3172)); t5332; });
(void)({ const Value t5333 = ctx_10722; invoke(t5333, NM(119), SITE(3173), nullptr, uint32_t(0)); });
{ double k2_11040 = 0.0;
for (; (k2_11040 < 6.0); (k2_11040 = (k2_11040 + 1.0))) {
{
double t_11041 = (({ double t5335 = k2_11040; (t5335 * G.TAU6_678); }) / 6.0);
(void)({ const Value t5336 = ctx_10722; ({ const Value t5337[] = {Value(((num(get(m3_11008, NM(350), SITE(3174))) * 0.7) * std::cos((t_11041 - 0.3)))), Value(((num(get(m3_11008, NM(350), SITE(3175))) * 0.7) * std::sin((t_11041 - 0.3))))}; invoke(t5336, NM(326), SITE(3176), t5337, uint32_t(2)); }); });
(void)({ const Value t5338 = ctx_10722; ({ const Value t5339[] = {Value((num(add(B14_11024, Value(0.5))) * std::cos(t_11041))), Value((num(add(B14_11024, Value(0.5))) * std::sin(t_11041)))}; invoke(t5338, NM(276), SITE(3177), t5339, uint32_t(2)); }); });
}
} }
(void)({ const Value t5340 = ctx_10722; invoke(t5340, NM(291), SITE(3178), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 38031
Value f408(double d_11463, double s2_11427, Value o_11421, double fat_11436, double sh4_11430, double sway2_11435, Value L5_11431) { 
double swing3_11464 = ((d_11463 > 0.0) ? (-s2_11427) : s2_11427); Value held6_11465 = ({ const bool t6171 = (d_11463 > 0.0); !t6171 ? Value(t6171) : get(o_11421, NM(511), SITE(3833)); }); Value e_11466 = listed({Value(((d_11463 * 0.265) * fat_11436)), Value((sh4_11430 - 0.27))}); Value q2_11467 = (truthy(held6_11465) ? listed({Value((d_11463 * 0.16)), Value((sh4_11430 - 0.06))}) : listed({Value(((d_11463 * (0.25 - (0.03 * std::fabs(swing3_11464)))) * fat_11436)), Value(((sh4_11430 - 0.5) + (0.07 * Jmax(0.0, swing3_11464))))}));
(void)({ Value t6172 = listed({listed({Value((((d_11463 * 0.185) * fat_11436) + sway2_11435)), Value((sh4_11430 - 0.04))}), e_11466, q2_11467}); f404(t6172, 0.085, (truthy(get(o_11421, NM(466), SITE(3836))) ? get(o_11421, NM(284), SITE(3834)) : get(o_11421, NM(460), SITE(3835))), L5_11431); });
if (truthy(get(o_11421, NM(466), SITE(3837)))) {
(void)({ Value t6173 = listed({listed({Value((((d_11463 * 0.185) * fat_11436) + sway2_11435)), Value((sh4_11430 - 0.04))}), listed({Value(((d_11463 * 0.235) * fat_11436)), Value((sh4_11430 - 0.18))})}); f404(t6173, 0.1, get(o_11421, NM(460), SITE(3838)), L5_11431); });
}
(void)({ Value t6174 = element(q2_11467, 0.0); Value t6175 = element(q2_11467, 1.0); f405(t6174, t6175, 0.042, 0.042, get(o_11421, NM(284), SITE(3839)), L5_11431); });
if (truthy(({ const bool t6176 = (d_11463 < 0.0); !t6176 ? Value(t6176) : get(o_11421, NM(508), SITE(3840)); }))) {
{
(void)f404(listed({q2_11467, listed({element(q2_11467, 0.0), Value((num(element(q2_11467, 1.0)) - 0.1))})}), 0.02, TX(521), L5_11431);
(void)({ Value t6178 = listed({listed({Value((num(element(q2_11467, 0.0)) - 0.11)), Value((num(element(q2_11467, 1.0)) - 0.1))}), listed({add(element(q2_11467, 0.0), Value(0.11)), Value((num(element(q2_11467, 1.0)) - 0.1))}), listed({add(element(q2_11467, 0.0), Value(0.12)), Value((num(element(q2_11467, 1.0)) - 0.34))}), listed({Value((num(element(q2_11467, 0.0)) - 0.12)), Value((num(element(q2_11467, 1.0)) - 0.34))})}); f406(t6178, ({ const Value t6177 = get(o_11421, NM(509), SITE(3841)); truthy(t6177) ? t6177 : TX(522); }), L5_11431); });
}
}
return q2_11467;
}
// lit2 38395
Value f413(Value ctx_11510, Value L5_11511) { Globals& G = *now_; 
if ((!truthy(G.P_1053) || (!equal(get(ctx_11510, NM(522), SITE(3873)), Value(true)) && !instanceOf(ctx_11510, global(NM(523), SITE(3874)))))) {
return undefined;
}
if (truthy(G.c_1055)) {
(void)f415();
}
(void)(G.c_1055 = ctx_11510);
(void)(G.kx_1063 = (G.ky_1064 = Value(1.0)));
(void)({ const double t6236 = 0.0; set(G.stack2_1065, NM(82), Value(t6236), SITE(3875)); t6236; });
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)(G.off_1061 = num((G.n_1062 = Value(0.0))));
Value q2_11512 = ({ const Value t6239 = ({ const Value t6237 = get(L5_11511, NM(189), SITE(3876)); ({ const Value t6238[] = {Value(function(w414, "", 1, {}, 2))}; invoke(t6237, NM(16), SITE(3877), t6238, uint32_t(1)); }); }); ({ const Value t6240[] = {TX(1)}; invoke(t6239, NM(17), SITE(3878), t6240, uint32_t(1)); }); }); double l_11513 = ({ const double t6242 = ({ Value t6241 = get(L5_11511, NM(7), SITE(3879)); Jhypot(num(t6241), num(get(L5_11511, NM(8), SITE(3880)))); }); truthy(t6242) ? t6242 : 1.0; });
(void)(G.S9_1060 = made(SHAPE(64), {Value((num(get(L5_11511, NM(7), SITE(3881))) / l_11513)), Value((num(get(L5_11511, NM(8), SITE(3882))) / l_11513)), get(L5_11511, NM(62), SITE(3883)), Value((less(get(L5_11511, NM(65), SITE(3884)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(218), q2_11512, TX(1), ({ const Value t6243 = get(L5_11511, NM(60), SITE(3885)); ({ const Value t6244[] = {Value(3.0)}; invoke(t6243, NM(437), SITE(3886), t6244, uint32_t(1)); }); }), TX(22)}), glue({TX(218), q2_11512, TX(1), ({ const Value t6245 = Value((num(get(L5_11511, NM(60), SITE(3887))) * 0.25)); ({ const Value t6246[] = {Value(3.0)}; invoke(t6245, NM(437), SITE(3888), t6246, uint32_t(1)); }); }), TX(22)}), TX(525), glue({TX(526), ({ const Value t6247 = get(L5_11511, NM(239), SITE(3889)); ({ const Value t6248[] = {Value(3.0)}; invoke(t6247, NM(437), SITE(3890), t6248, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_11510, NM(522), SITE(3891)), Value(true))) {
{
(void)({ const Value t6249 = global(NM(525), SITE(3892)); ({ const Value t6250[] = {ctx_11510, get(G.S9_1060, NM(7), SITE(3893)), get(G.S9_1060, NM(8), SITE(3894)), get(G.S9_1060, NM(62), SITE(3895)), get(G.S9_1060, NM(524), SITE(3896)), get(G.S9_1060, NM(518), SITE(3897)), get(G.S9_1060, NM(519), SITE(3898)), get(G.S9_1060, NM(520), SITE(3899)), get(G.S9_1060, NM(521), SITE(3900))}; invoke(t6249, NM(220), SITE(3901), t6250, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t6251(G.NAMES2_1054); t6251.next();) { Value k_11515 = t6251.now();
(void)({ const Value t6252 = element(G.OWN_1085, k_11515); put(ctx_11510, k_11515, t6252); t6252; });
}
return undefined;
}
// lineTo 39493
Value w461(const Call& c) { (void)c; Value self = c.self;  const Value own9_11747 = c.fn->held_()[0]; Box* cur_11750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11749 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11804 = c[0]; Value y_11805 = c[1]; 
(void)f454(self, x_11804, y_11805, undefined, cur_11750, subs_11749, M7_11748);
(void)({ const Value t6618 = get(own9_11747, NM(276), SITE(4146)); ({ const Value t6619[] = {self, x_11804, y_11805}; invoke(t6618, NM(516), SITE(4147), t6619, uint32_t(3)); }); });
return undefined;
}
// r4 46609
Value f646(Value n3_13330, Value K2_13322, Value g_13326) { Globals& G = *now_; 
return ({ const Value t9765[] = {get(get(K2_13322, NM(500), SITE(6076)), NM(492), SITE(6077)), add(Value(1750.0), n3_13330), g_13326}; call(G.hash_268, undefined, t9765, uint32_t(3)); });
}
Value w646(const Call& c) { (void)c; const Value K2_13322 = c.fn->held_()[0]; const Value g_13326 = c.fn->held_()[1]; return Value(f646(c[0], K2_13322, g_13326)); }
// function 48940
Value w722(const Call& c) { (void)c;   const Value out10_13509 = c.fn->held_()[0]; const Value L5_13506 = c.fn->held_()[1]; const Value zones_13562 = c.fn->held_()[2];  Value q2_13782 = c[0]; Value i_13783 = c[1]; 
if ((equal(get(q2_13782, NM(91), SITE(6591)), TX(641)) || equal(get(q2_13782, NM(91), SITE(6592)), TX(42)))) {
(void)({ Value t10631 = get(q2_13782, NM(7), SITE(6593)); f721(t10631, ({ const Value t10630 = ({ Value t10627; t10627 = ({ const Value t10629 = ({ Value t10628 = get(out10_13509, NM(728), SITE(6594)); element(t10628, add(i_13783, Value(1.0))); }); if (t10629.none()) goto L10626; get(t10629, NM(7), SITE(6595)); }); L10626: t10627; }); !t10630.none() ? t10630 : L5_13506; }), 80.0, zones_13562); });
}
return undefined;
}
// function 48982
Value w738(const Call& c) { (void)c;   Box* x_13830 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_13832 = c[0]; 
return Value(((((((equal(get(i_13832, NM(83), SITE(6638)), TX(495)) || equal(get(i_13832, NM(83), SITE(6639)), TX(61))) || equal(get(i_13832, NM(83), SITE(6640)), TX(54))) || equal(get(i_13832, NM(83), SITE(6641)), TX(55))) && ({ Value t10681 = x_13830->v; less(t10681, Value((num(get(i_13832, NM(7), SITE(6642))) - 260.0)), 1); })) && ({ Value t10684 = x_13830->v; less(t10684, add(({ Value t10683 = get(i_13832, NM(7), SITE(6643)); add(t10683, ({ const Value t10682 = get(i_13832, NM(85), SITE(6644)); truthy(t10682) ? t10682 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_13832, NM(83), SITE(6645)), TX(616)) || equal(get(i_13832, NM(83), SITE(6646)), TX(623))) && (std::fabs(({ Value t10685 = x_13830->v; (num(t10685) - num(get(i_13832, NM(7), SITE(6647)))); })) < 90.0))));
}
// mirror5 49741
Value f845(Value c2_14358, Value k_14359, Value T6_14360, Value body3_14361, double w_14362, bool cab3_14363) { Globals& G = *now_; 
Value q2_14364 = (cab3_14363 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1555, k_14359));
if (!truthy(q2_14364)) {
return undefined;
}
const Value t11498 = listOf(q2_14364); Value x_14365 = element(t11498, 0.0); Value y_14366 = element(t11498, 1.0); Value t11499 = element(t11498, 2.0); if (t11499.undef()) t11499 = Value(0.0); Value big4_14367 = t11499;
(void)({ const Value t11501 = (truthy(big4_14367) ? ({ const Value t11500[] = {TX(672)}; call(T6_14360, undefined, t11500, uint32_t(1)); }) : body3_14361); set(c2_14358, NM(27), t11501, SITE(7286)); t11501; });
(void)({ const Value t11503 = ({ const Value t11502[] = {TX(446)}; call(T6_14360, undefined, t11502, uint32_t(1)); }); set(c2_14358, NM(289), t11503, SITE(7287)); t11503; });
(void)({ const double t11504 = (w_14362 * 0.8); set(c2_14358, NM(290), Value(t11504), SITE(7288)); t11504; });
(void)({ const Value t11505 = c2_14358; invoke(t11505, NM(119), SITE(7289), nullptr, uint32_t(0)); });
if (less(big4_14367, Value(1.0), 1)) {
{
(void)({ const Value t11506 = c2_14358; ({ const Value t11507[] = {Value((num(x_14365) - 0.04)), y_14366, Value(0.16), Value(0.5)}; invoke(t11506, NM(120), SITE(7290), t11507, uint32_t(4)); }); });
(void)({ const Value t11508 = c2_14358; ({ const Value t11509[] = {x_14365, add(y_14366, Value(0.56))}; invoke(t11508, NM(326), SITE(7291), t11509, uint32_t(2)); }); });
(void)({ const Value t11510 = c2_14358; ({ const Value t11511[] = {Value((num(x_14365) - 0.22)), add(y_14366, Value(0.6))}; invoke(t11510, NM(276), SITE(7292), t11511, uint32_t(2)); }); });
}
} else {
if (truthy(big4_14367)) {
(void)({ const Value t11512 = c2_14358; ({ const Value t11513[] = {Value((num(x_14365) - 0.1)), y_14366, Value(0.17), Value(0.3)}; invoke(t11512, NM(120), SITE(7293), t11513, uint32_t(4)); }); });
} else {
(void)({ const Value t11514 = c2_14358; ({ const Value t11515[] = {Value((num(x_14365) - 0.02)), add(y_14366, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_1534)}; invoke(t11514, NM(324), SITE(7294), t11515, uint32_t(7)); }); });
}
}
(void)({ const Value t11516 = c2_14358; invoke(t11516, NM(204), SITE(7295), nullptr, uint32_t(0)); });
(void)({ const Value t11517 = c2_14358; invoke(t11517, NM(291), SITE(7296), nullptr, uint32_t(0)); });
return undefined;
}
// carried2 50277
Value w866(const Call& c) { Globals& G = *now_; (void)c;     Value c2_14544 = c[0]; Value o_14545 = c[1]; const Value t11950 = listOf(c[2]); Value k_14546 = element(t11950, 0.0); Value x_14547 = element(t11950, 1.0); Value y_14548 = element(t11950, 2.0); Value i_14549 = c[3]; Value m3_14550 = c[4]; Value w_14551 = c[5]; Value T6_14552 = c[6]; 
Value q2_14553 = element(G.CARS_1592, k_14546); Value col_14554 = ({ Value t11953 = G.LOTS_1602; element(t11953, double(i32(({ Value t11952 = ({ const Value t11951[] = {add(Value((double(i32(num(get(o_14545, NM(80), SITE(7668)))) | i32(0.0)) * 9.0)), i_14549), Value(63.0)}; call(G.hashOf_1582, undefined, t11951, uint32_t(2)); }); (num(t11952) * num(lengthOf(G.LOTS_1602, SITE(7669)))); })) | i32(0.0))); });
(void)({ const Value t11954 = c2_14544; invoke(t11954, NM(35), SITE(7670), nullptr, uint32_t(0)); });
(void)({ const Value t11955 = c2_14544; ({ const Value t11956[] = {x_14547, y_14548}; invoke(t11955, NM(187), SITE(7671), t11956, uint32_t(2)); }); });
Value p_14555 = made(SHAPE(147), {k_14546, i_14549, Value(0.0)});
(void)f841(c2_14544, q2_14553, T6_14552, k_14546);
for (Walk t11957(get(q2_14553, NM(4), SITE(7672))); t11957.next();) { const Value t11958 = listOf(t11957.now()); Value a2_14556 = element(t11958, 0.0); Value r4_14557 = element(t11958, 1.0);
(void)f842(c2_14544, p_14555, q2_14553, a2_14556, r4_14557, m3_14550, w_14551, T6_14552, TX(702), Value(0.0));
}
(void)({ const Value t11960 = ({ const Value t11959[] = {col_14554}; call(T6_14552, undefined, t11959, uint32_t(1)); }); set(c2_14544, NM(27), t11960, SITE(7673)); t11960; });
(void)({ const Value t11961 = c2_14544; ({ const Value t11962[] = {get(q2_14553, NM(129), SITE(7674))}; invoke(t11961, NM(204), SITE(7675), t11962, uint32_t(1)); }); });
(void)({ const Value t11964 = ({ const Value t11963[] = {TX(688)}; call(T6_14552, undefined, t11963, uint32_t(1)); }); set(c2_14544, NM(289), t11964, SITE(7676)); t11964; });
(void)({ const double t11965 = (num(w_14551) * 0.7); set(c2_14544, NM(290), Value(t11965), SITE(7677)); t11965; });
(void)({ const Value t11966 = c2_14544; ({ const Value t11967[] = {get(q2_14553, NM(129), SITE(7678))}; invoke(t11966, NM(291), SITE(7679), t11967, uint32_t(1)); }); });
if (truthy(get(q2_14553, NM(127), SITE(7680)))) {
{
(void)({ const Value t11969 = ({ const Value t11968[] = {TX(703)}; call(T6_14552, undefined, t11968, uint32_t(1)); }); set(c2_14544, NM(27), t11969, SITE(7681)); t11969; });
(void)({ const Value t11970 = c2_14544; ({ const Value t11971[] = {get(q2_14553, NM(127), SITE(7682))}; invoke(t11970, NM(204), SITE(7683), t11971, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14553, NM(268), SITE(7684)))) {
(void)f851(c2_14544, get(q2_14553, NM(268), SITE(7685)), T6_14552, TX(704), w_14551);
}
if (less(m3_14550, Value(8.0), 1)) {
(void)f844(c2_14544, q2_14553, T6_14552, p_14555);
}
(void)({ const Value t11972 = c2_14544; invoke(t11972, NM(40), SITE(7686), nullptr, uint32_t(0)); });
return undefined;
}
// function 55674
Value w913(const Call& c) { Globals& G = *now_; (void)c;   const Value row9_14874 = c.fn->held_()[0]; const double SP_14878 = num(c.fn->held_()[1]); const Value c2_14881 = c.fn->held_()[2]; const Value S110_14909 = c.fn->held_()[3]; const Value K2_14871 = c.fn->held_()[4]; const double i0_14875 = num(c.fn->held_()[5]); const double g_14888 = num(c.fn->held_()[6]); const Value sd_14889 = c.fn->held_()[7]; const double n3_14872 = num(c.fn->held_()[8]); const Value css12_14882 = c.fn->held_()[9]; const Value dark5_14908 = c.fn->held_()[10]; const double hard_14907 = num(c.fn->held_()[11]); const Value z_14873 = c.fn->held_()[12]; const Value x02_14877 = c.fn->held_()[13]; const double N8_14876 = num(c.fn->held_()[14]); const Value Y_14879 = c.fn->held_()[15];  Value side8_14952 = c[0]; Value share9_14953 = c[1]; 

(void)({ const Value t12966 = c2_14881; invoke(t12966, NM(119), SITE(8484), nullptr, uint32_t(0)); });
for (Walk t12967(S110_14909); t12967.next();) { const Value t12968 = t12967.now(); needObject(t12968); Value e_14956 = get(t12968, NM(549), SITE(8485)); Value j_14957 = get(t12968, NM(632), SITE(8486)); Value p_14958 = get(t12968, NM(124), SITE(8487)); Value px3_14959 = get(t12968, NM(185), SITE(8488)); Value py2_14960 = get(t12968, NM(865), SITE(8489)); Value len3_14961 = get(t12968, NM(85), SITE(8490));
{
double w_14962 = f914(p_14958, side8_14952, row9_14874, SP_14878);
double end2_14963 = 1.0;
double reach9_14964 = Jmax(2.0, Jround(((w_14962 * 0.62) / SP_14878)));
(void)({ const Value t12969 = c2_14881; ({ const Value t12970[] = {px3_14959, py2_14960}; invoke(t12969, NM(326), SITE(8491), t12970, uint32_t(2)); }); });
while (((end2_14963 < reach9_14964) && ({ double t12971 = f915((end2_14963 + 1.0), K2_14871, row9_14874, i0_14875, j_14957, side8_14952, g_14888); (t12971 >= (f915(end2_14963, K2_14871, row9_14874, i0_14875, j_14957, side8_14952, g_14888) - 1.2)); }))) {
{
(void)({ const Value t12972 = c2_14881; ({ const Value t12973[] = {add(px3_14959, Value(((num(side8_14952) * end2_14963) * SP_14878))), Value(f915(end2_14963, K2_14871, row9_14874, i0_14875, j_14957, side8_14952, g_14888))}; invoke(t12972, NM(276), SITE(8492), t12973, uint32_t(2)); }); });
(end2_14963 = (end2_14963 + 1.0));
}
}
(void)({ const Value t12974 = c2_14881; ({ const Value t12975[] = {add(px3_14959, Value(((num(side8_14952) * end2_14963) * SP_14878))), Value(f915(end2_14963, K2_14871, row9_14874, i0_14875, j_14957, side8_14952, g_14888))}; invoke(t12974, NM(276), SITE(8493), t12975, uint32_t(2)); }); });
(void)({ const Value t12976 = c2_14881; ({ const Value t12977[] = {add(px3_14959, Value((((num(side8_14952) * end2_14963) * SP_14878) * 0.86))), Value(({ double t12978 = f915(end2_14963, K2_14871, row9_14874, i0_14875, j_14957, side8_14952, g_14888); (t12978 + (num(len3_14961) * 0.34)); }))}; invoke(t12976, NM(276), SITE(8494), t12977, uint32_t(2)); }); });
double lean6_14966 = (((num(({ const Value t12979[] = {sd_14889, Value((1420.0 + n3_14872)), e_14956}; call(G.hash_268, undefined, t12979, uint32_t(3)); })) - 0.5) * w_14962) * 0.34);
{ double q2_14968 = 5.0;
for (; (q2_14968 >= 1.0); (q2_14968 = (q2_14968 - 1.0))) {
{
double u_14969 = (q2_14968 / 5.0);
(void)({ const Value t12981 = c2_14881; ({ const Value t12982[] = {({ Value t12984 = ({ Value t12983 = add(px3_14959, Value((lean6_14966 * u_14969))); add(t12983, Value((((num(side8_14952) * (truthy(double(i32(q2_14968) & i32(1.0))) ? 0.05 : (-0.03))) * w_14962) * (1.2 - u_14969)))); }); add(t12984, Value((((num(side8_14952) * w_14962) * 0.1) * u_14969))); }), add(py2_14960, Value(({ double t12986 = (num(len3_14961) * u_14969); (t12986 * (0.93 + (0.1 * num(({ const Value t12985[] = {sd_14889, Value((1430.0 + q2_14968)), e_14956}; call(G.hash_268, undefined, t12985, uint32_t(3)); }))))); })))}; invoke(t12981, NM(276), SITE(8495), t12982, uint32_t(2)); }); });
}
} }
(void)({ const Value t12987 = c2_14881; invoke(t12987, NM(277), SITE(8496), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12989 = ({ const Value t12988[] = {dark5_14908, Value(((0.62 * hard_14907) * num(share9_14953)))}; call(css12_14882, undefined, t12988, uint32_t(2)); }); set(c2_14881, NM(27), t12989, SITE(8497)); t12989; });
(void)({ const Value t12990 = c2_14881; invoke(t12990, NM(204), SITE(8498), nullptr, uint32_t(0)); });
if (less(z_14873, Value(20000.0), 0)) {
{
(void)({ const Value t12991 = c2_14881; invoke(t12991, NM(119), SITE(8499), nullptr, uint32_t(0)); });
for (Walk t12992(S110_14909); t12992.next();) { const Value t12993 = t12992.now(); needObject(t12993); Value e_14970 = get(t12993, NM(549), SITE(8500)); Value p_14971 = get(t12993, NM(124), SITE(8501)); Value px3_14972 = get(t12993, NM(185), SITE(8502)); Value py2_14973 = get(t12993, NM(865), SITE(8503)); Value len3_14974 = get(t12993, NM(85), SITE(8504));
{
double w_14975 = f914(p_14971, side8_14952, row9_14874, SP_14878);
{ double q2_14976 = 0.0;
for (; (q2_14976 < 5.0); (q2_14976 = (q2_14976 + 1.0))) {
{
Value r4_14977 = ({ const Value t12995[] = {sd_14889, Value((1440.0 + q2_14976)), e_14970, Value(n3_14872)}; call(G.hash_268, undefined, t12995, uint32_t(4)); }); double o_14978 = ({ double t12996 = (((q2_14976 - 2.0) * w_14975) * 0.17); (t12996 + (((num(r4_14977) - 0.5) * w_14975) * 0.08)); }); double k_14979 = Jround(((num(add(px3_14972, Value(o_14978))) - num(x02_14877)) / SP_14878));
if ((((k_14979 < 1.0) || (k_14979 > (N8_14876 - 2.0))) || !truthy(q2_14976))) {
continue;
}
double Y0_14980 = ({ double t12997 = (Jmax(num(element(Y_14879, k_14979)), num(py2_14973)) + 1.0); (t12997 + (3.0 * num(r4_14977))); }); double l_14981 = (num(len3_14974) * (0.22 + (0.3 * num(r4_14977)))); double s1_14982 = ((Jsign((o_14978 + 0.01)) * 0.16) * l_14981);
(void)({ const Value t12998 = c2_14881; ({ const Value t12999[] = {add(px3_14972, Value(o_14978)), Value(Y0_14980)}; invoke(t12998, NM(326), SITE(8505), t12999, uint32_t(2)); }); });
(void)({ const Value t13000 = c2_14881; ({ const Value t13001[] = {({ Value t13002 = add(add(px3_14972, Value(o_14978)), Value(s1_14982)); add(t13002, Value(((l_14981 * 0.1) * num(side8_14952)))); }), Value((Y0_14980 + (l_14981 * 0.55)))}; invoke(t13000, NM(276), SITE(8506), t13001, uint32_t(2)); }); });
(void)({ const Value t13003 = c2_14881; ({ const Value t13004[] = {add(add(px3_14972, Value(o_14978)), Value((s1_14982 * 1.6))), Value((Y0_14980 + l_14981))}; invoke(t13003, NM(276), SITE(8507), t13004, uint32_t(2)); }); });
(void)({ const Value t13005 = c2_14881; ({ const Value t13006[] = {({ Value t13007 = add(add(px3_14972, Value(o_14978)), Value((s1_14982 * 1.1))); add(t13007, Value(((num(side8_14952) * l_14981) * 0.3))); }), Value((Y0_14980 + (l_14981 * 0.62)))}; invoke(t13005, NM(276), SITE(8508), t13006, uint32_t(2)); }); });
(void)({ const Value t13008 = c2_14881; invoke(t13008, NM(277), SITE(8509), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13010 = ({ const Value t13009[] = {dark5_14908, Value(((0.42 * hard_14907) * num(share9_14953)))}; call(css12_14882, undefined, t13009, uint32_t(2)); }); set(c2_14881, NM(27), t13010, SITE(8510)); t13010; });
(void)({ const Value t13011 = c2_14881; invoke(t13011, NM(204), SITE(8511), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55914
Value w924(const Call& c) { Globals& G = *now_; (void)c;   const double f3_15110 = num(c.fn->held_()[0]); const double n3_15109 = num(c.fn->held_()[1]); const double h4_15111 = num(c.fn->held_()[2]); const double q3_15106 = num(c.fn->held_()[3]); const Value b_15098 = c.fn->held_()[4]; const Value z1_15100 = c.fn->held_()[5]; const Value a2_15097 = c.fn->held_()[6]; const Value z0_15099 = c.fn->held_()[7]; const Value Zn_15108 = c.fn->held_()[8];  Value i_15114 = c[0]; Value j_15115 = c[1]; 
double Z7_15116 = (1.0 / (f3_15110 + (((n3_15109 - f3_15110) * num(add(j_15115, Value(0.5)))) / h4_15111))); double d_15117 = ((({ double t13135 = ((({ Value t13134 = add(i_15114, Value(0.5)); (num(t13134) / G.NX2_1785); }) * 2.0) - 1.0); (t13135 * G.APART3_1782); }) * Z7_15116) * n3_15109);
return Value(({ double t13140 = ({ Value t13138 = ({ const Value t13136[] = {Value(d_15117)}; call(G.wave_1790, undefined, t13136, uint32_t(1)); }); (num(t13138) * f921(d_15117, ({ const Value t13137[] = {Value((Z7_15116 - q3_15106)), b_15098, z1_15100}; call(G.back_1800, undefined, t13137, uint32_t(3)); }), 0.0, a2_15097, b_15098)); }); (t13140 * num((equal(z0_15099, null) ? ({ const Value t13139[] = {Value((Z7_15116 / num(Zn_15108))), Value(1.0), Value(1.35)}; call(G.ease_267, undefined, t13139, uint32_t(3)); }) : Value(1.0)))); }));
}
// foot8 56791
Value f933(Value b_15217, double run9_15215) { Globals& G = *now_; 
Value S45_15218 = ({ const Value t13401[] = {b_15217}; call(G.sin3_1842, undefined, t13401, uint32_t(1)); }); Value C7_15219 = ({ const Value t13402[] = {Value(0.0), ({ const Value t13403[] = {b_15217}; call(G.cos2_1843, undefined, t13403, uint32_t(1)); })}; call(G.max3_1845, undefined, t13402, uint32_t(2)); });
return listed({Value((num(S45_15218) * (truthy(run9_15215) ? 0.5 : 0.33))), Value((num(C7_15219) * (truthy(run9_15215) ? 0.3 : 0.09)))});
}
// hand7 56822
Value f934(Value q2_15220, Value d_15221, Value S44_15182) { 
return listed({({ Value t13405 = element(S44_15182, 0.0); add(t13405, element(({ const Value t13404 = q2_15220; truthy(t13404) ? t13404 : d_15221; }), 0.0)); }), ({ Value t13407 = element(S44_15182, 1.0); add(t13407, element(({ const Value t13406 = q2_15220; truthy(t13406) ? t13406 : d_15221; }), 1.0)); })});
}
// cup 57339
Value w972(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value o_15336 = c.fn->held_()[3]; const Value area6_15333 = c.fn->held_()[4];   
return ({ double t13895 = (num(x_15338) - 0.03); double t13896 = (num(y_15339) - 0.03); f963(Value(t13895), Value(t13896), 0.075, 0.11, ({ const Value t13893[] = {({ const Value t13894 = get(o_15336, NM(512), SITE(9090)); truthy(t13894) ? t13894 : TX(801); })}; call(tint4_15330, undefined, t13893, uint32_t(1)); }), undefined, area6_15333); });
}
// cone 57360
Value w976(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value disc2_15334 = c.fn->held_()[4]; const Value o_15336 = c.fn->held_()[5];   
(void)({ const Value t13925[] = {listed({listed({Value((num(x_15338) - 0.03)), add(y_15339, Value(0.06))}), listed({add(x_15338, Value(0.045)), add(y_15339, Value(0.06))}), listed({add(x_15338, Value(0.008)), Value((num(y_15339) - 0.08))})}), ({ const Value t13926[] = {TX(808)}; call(tint4_15330, undefined, t13926, uint32_t(1)); })}; call(area6_15333, undefined, t13925, uint32_t(2)); });
(void)({ const Value t13927[] = {add(x_15338, Value(0.008)), add(y_15339, Value(0.1)), Value(0.055), ({ const Value t13928[] = {({ const Value t13929 = get(o_15336, NM(512), SITE(9099)); truthy(t13929) ? t13929 : TX(809); })}; call(tint4_15330, undefined, t13928, uint32_t(1)); })}; call(disc2_15334, undefined, t13927, uint32_t(4)); });
return undefined;
}
// cash 57464
Value w1005(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
(void)({ double t14047 = (num(x_15338) - 0.02); f963(Value(t14047), y_15339, 0.13, 0.06, ({ const Value t14046[] = {TX(836)}; call(tint4_15330, undefined, t14046, uint32_t(1)); }), undefined, area6_15333); });
return undefined;
}
// hat 57550
Value w1028(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value o_15336 = c.fn->held_()[4];   
return ({ const Value t14134[] = {listed({listed({Value((num(x_15338) - 0.1)), add(y_15339, Value(0.02))}), listed({add(x_15338, Value(0.16)), add(y_15339, Value(0.02))}), listed({add(x_15338, Value(0.1)), Value((num(y_15339) - 0.1))}), listed({Value((num(x_15338) - 0.04)), Value((num(y_15339) - 0.1))})}), ({ const Value t14135[] = {({ const Value t14136 = get(o_15336, NM(512), SITE(9139)); truthy(t14136) ? t14136 : TX(821); })}; call(tint4_15330, undefined, t14135, uint32_t(1)); })}; call(area6_15333, undefined, t14134, uint32_t(2)); });
}
// accordion 57566
Value w1032(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_15335 = c.fn->held_()[0]; const Value L5_15326 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
Value a2_15392 = listed({add(element(S44_15335, 0.0), Value(0.06)), Value((num(element(S44_15335, 1.0)) - 0.44))}); Value W9_15393 = ({ const Value t14160[] = {Value(0.18), Value(({ Value t14161 = element(L5_15326, 0.0); (num(t14161) - num(element(a2_15392, 0.0))); }))}; call(G.max3_1845, undefined, t14160, uint32_t(2)); });
{ double i_15394 = 0.0;
for (; (i_15394 < 5.0); (i_15394 = (i_15394 + 1.0))) {
(void)({ Value t14166 = ({ Value t14164 = add(element(a2_15392, 0.0), Value(0.06)); add(t14164, Value((({ double t14163 = i_15394; (t14163 * (num(W9_15393) - 0.06)); }) / 5.0))); }); Value t14167 = add(element(a2_15392, 1.0), Value(0.02)); double t14168 = ((num(W9_15393) - 0.06) / 5.0); f963(t14166, t14167, t14168, 0.3, ({ const Value t14165[] = {(truthy(double(i32(i_15394) & i32(1.0))) ? TX(869) : TX(870))}; call(tint4_15330, undefined, t14165, uint32_t(1)); }), Value(false), area6_15333); });
} }
(void)({ Value t14170 = element(a2_15392, 0.0); Value t14171 = element(a2_15392, 1.0); f963(t14170, t14171, 0.08, 0.34, ({ const Value t14169[] = {TX(514)}; call(tint4_15330, undefined, t14169, uint32_t(1)); }), undefined, area6_15333); });
(void)({ Value t14173 = add(element(a2_15392, 0.0), W9_15393); Value t14174 = element(a2_15392, 1.0); f963(t14173, t14174, 0.08, 0.34, ({ const Value t14172[] = {TX(514)}; call(tint4_15330, undefined, t14172, uint32_t(1)); }), undefined, area6_15333); });
return undefined;
}
// neck 58029
Value f1065(Value N8_15486, Value W9_15480, Value C7_15481, Value q2_15425, bool young2_15430, Value eat_15458, Value R6_15474, Value crest3_15488, Box* c2_15419) { Globals& G = *now_; 
double dx_15547 = ({ Value t14750 = element(N8_15486, 0.0); (num(t14750) - (num(({ Value t14749 = element(W9_15480, 0.0); add(t14749, element(C7_15481, 0.0)); })) / 2.0)); }); double dy_15548 = ({ Value t14752 = element(N8_15486, 1.0); (num(t14752) - (num(({ Value t14751 = element(W9_15480, 1.0); add(t14751, element(C7_15481, 1.0)); })) / 2.0)); }); Value d_15549 = ({ const Value t14754 = ({ const Value t14753[] = {Value(dx_15547), Value(dy_15548)}; call(G.hypot3_1871, undefined, t14753, uint32_t(2)); }); truthy(t14754) ? t14754 : Value(1.0); }); double ux_15550 = ((-dy_15548) / num(d_15549)); double uy_15551 = (dx_15547 / num(d_15549)); double w_15552 = (num(get(q2_15425, NM(1004), SITE(9393))) * (young2_15430 ? 1.05 : 1.0)); Value a2_15553 = listed({add(element(N8_15486, 0.0), Value((ux_15550 * w_15552))), add(element(N8_15486, 1.0), Value((uy_15551 * w_15552)))}); Value b_15554 = listed({Value((num(element(N8_15486, 0.0)) - (ux_15550 * w_15552))), Value((num(element(N8_15486, 1.0)) - (uy_15551 * w_15552)))}); double ar_15555 = (truthy(get(q2_15425, NM(815), SITE(9394))) ? ((-0.5) * (1.0 - num(eat_15458))) : (less(eat_15458, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_15556 = ({ const Value t14755[] = {Value((num(element(get(q2_15425, NM(997), SITE(9395)), 0.0)) - 0.2)), Value((num(element(get(q2_15425, NM(997), SITE(9396)), 1.0)) - 0.075))}; call(R6_15474, undefined, t14755, uint32_t(2)); }); Value I2_15557 = ({ const Value t14756[] = {Value((num(element(get(q2_15425, NM(997), SITE(9397)), 0.0)) - 0.1)), element(get(q2_15425, NM(794), SITE(9398)), 1.0)}; call(R6_15474, undefined, t14756, uint32_t(2)); });
(void)({ const Value t14757 = element(W22_15556, 0.0); put(crest3_15488, Value(0.0), t14757); t14757; });
(void)({ const Value t14758 = element(W22_15556, 1.0); put(crest3_15488, Value(1.0), t14758); t14758; });
(void)({ const Value t14761 = ({ Value t14760 = ({ const Value t14759[] = {element(W9_15480, 0.0), element(a2_15553, 0.0), Value(0.42)}; call(G.mix3_265, undefined, t14759, uint32_t(3)); }); add(t14760, Value((((ux_15550 * ar_15555) * num(d_15549)) * 0.5))); }); put(crest3_15488, Value(2.0), t14761); t14761; });
(void)({ const Value t14765 = ({ Value t14764 = ({ Value t14763 = ({ const Value t14762[] = {element(W9_15480, 1.0), element(a2_15553, 1.0), Value(0.42)}; call(G.mix3_265, undefined, t14762, uint32_t(3)); }); add(t14763, Value((((uy_15551 * ar_15555) * num(d_15549)) * 0.5))); }); add(t14764, Value((truthy(get(q2_15425, NM(815), SITE(9399))) ? ((-0.28) * (1.0 - num(eat_15458))) : 0.0))); }); put(crest3_15488, Value(3.0), t14765); t14765; });
(void)({ const Value t14766 = element(a2_15553, 0.0); put(crest3_15488, Value(4.0), t14766); t14766; });
(void)({ const Value t14767 = element(a2_15553, 1.0); put(crest3_15488, Value(5.0), t14767); t14767; });
(void)({ const Value t14768 = c2_15419->v; ({ const Value t14769[] = {element(W22_15556, 0.0), element(W22_15556, 1.0)}; invoke(t14768, NM(326), SITE(9400), t14769, uint32_t(2)); }); });
(void)({ const Value t14770 = c2_15419->v; ({ const Value t14771[] = {element(crest3_15488, 2.0), element(crest3_15488, 3.0), element(a2_15553, 0.0), element(a2_15553, 1.0)}; invoke(t14770, NM(327), SITE(9401), t14771, uint32_t(4)); }); });
(void)({ const Value t14772 = c2_15419->v; ({ const Value t14773[] = {element(b_15554, 0.0), element(b_15554, 1.0)}; invoke(t14772, NM(276), SITE(9402), t14773, uint32_t(2)); }); });
(void)({ const Value t14774 = c2_15419->v; ({ const Value t14775[] = {Value((num(({ const Value t14776[] = {element(C7_15481, 0.0), element(b_15554, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t14776, uint32_t(3)); })) - (ux_15550 * 0.03))), ({ Value t14778 = ({ const Value t14777[] = {element(C7_15481, 1.0), element(b_15554, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t14777, uint32_t(3)); }); add(t14778, Value((truthy(get(q2_15425, NM(815), SITE(9403))) ? ((-0.3) * (1.0 - num(eat_15458))) : 0.03))); }), element(C7_15481, 0.0), element(C7_15481, 1.0)}; invoke(t14774, NM(327), SITE(9404), t14775, uint32_t(4)); }); });
(void)({ const Value t14779 = c2_15419->v; ({ const Value t14780[] = {Value((num(element(C7_15481, 0.0)) - 0.02)), Value((num(element(C7_15481, 1.0)) - 0.12)), Value((num(element(C7_15481, 0.0)) - 0.16)), Value((num(element(C7_15481, 1.0)) - 0.15))}; invoke(t14779, NM(327), SITE(9405), t14780, uint32_t(4)); }); });
(void)({ const Value t14781 = c2_15419->v; ({ const Value t14782[] = {element(I2_15557, 0.0), element(I2_15557, 1.0)}; invoke(t14781, NM(276), SITE(9406), t14782, uint32_t(2)); }); });
(void)({ const Value t14783 = c2_15419->v; invoke(t14783, NM(277), SITE(9407), nullptr, uint32_t(0)); });
return undefined;
}
// at22 60116
Value f1137(double X_16148, double Y_16149, Value N8_16114, double turn8_16115) { Globals& G = *now_; 
return listed({Value(({ Value t17336 = ({ Value t17334 = element(N8_16114, 0.0); add(t17334, Value((X_16148 * num(({ const Value t17333[] = {Value(turn8_16115)}; call(G.cos4_1917, undefined, t17333, uint32_t(1)); }))))); }); (num(t17336) - (Y_16149 * num(({ const Value t17335[] = {Value(turn8_16115)}; call(G.sin5_1916, undefined, t17335, uint32_t(1)); })))); })), ({ Value t17340 = ({ Value t17338 = element(N8_16114, 1.0); add(t17338, Value((X_16148 * num(({ const Value t17337[] = {Value(turn8_16115)}; call(G.sin5_1916, undefined, t17337, uint32_t(1)); }))))); }); add(t17340, Value((Y_16149 * num(({ const Value t17339[] = {Value(turn8_16115)}; call(G.cos4_1917, undefined, t17339, uint32_t(1)); }))))); })});
}
// I2 61637
Value f1178(Value v_16533, Value T6_16505, Value n3_16517) { 
Value o2_16534 = ({ const Value t18659 = T6_16505; ({ const Value t18660[] = {v_16533}; invoke(t18659, NM(876), SITE(11809), t18660, uint32_t(1)); }); }); double k_16535 = (0.34 + (0.62 * num(n3_16517)));
return ({ const Value t18661 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18662[] = {Value(function(w1179, "", 1, {o2_16534, Value(k_16535), v_16533, n3_16517}, 2))}; invoke(t18661, NM(16), SITE(11810), t18662, uint32_t(1)); }); });
}
Value w1178(const Call& c) { (void)c; const Value T6_16505 = c.fn->held_()[0]; const Value n3_16517 = c.fn->held_()[1]; return Value(f1178(c[0], T6_16505, n3_16517)); }
// face7 62314
Value f1208(Value q3_16712, Value f3_16713, Value c2_16688) { 
(void)({ const Value t18899 = c2_16688; invoke(t18899, NM(119), SITE(11991), nullptr, uint32_t(0)); });
(void)({ const Value t18900 = q3_16712; ({ const Value t18901[] = {Value(function(w1209, "", 2, {c2_16688}, 2))}; invoke(t18900, NM(21), SITE(11992), t18901, uint32_t(1)); }); });
(void)({ const Value t18902 = c2_16688; invoke(t18902, NM(277), SITE(11993), nullptr, uint32_t(0)); });
(void)({ const Value t18903 = f3_16713; set(c2_16688, NM(27), t18903, SITE(11994)); t18903; });
(void)({ const Value t18904 = c2_16688; invoke(t18904, NM(204), SITE(11995), nullptr, uint32_t(0)); });
return undefined;
}
// P15 63202
Value f1264(Value X2_17037, double h4_17038, Value zz_17039, Value K2_17016, Value i_17017) { 
return listed({({ const Value t19501 = K2_17016; ({ const Value t19502[] = {add(get(i_17017, NM(103), SITE(12401)), X2_17037), zz_17039}; invoke(t19501, NM(592), SITE(12402), t19502, uint32_t(2)); }); }), ({ const Value t19503 = K2_17016; ({ const Value t19504[] = {add(({ const Value t19505 = get(K2_17016, NM(500), SITE(12403)); ({ const Value t19506[] = {add(get(i_17017, NM(103), SITE(12404)), X2_17037)}; invoke(t19505, NM(42), SITE(12405), t19506, uint32_t(1)); }); }), Value(h4_17038)), zz_17039}; invoke(t19503, NM(593), SITE(12406), t19504, uint32_t(2)); }); })});
}
// function 64412
static Sleeper g1424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17544 = c[0]; 
Value a2_17545 = ({ const Value t21600 = S44_17544; ({ const Value t21601[] = {({ Obj* t21602 = object(5); copyInto(t21602, ({ const Value t21603 = S44_17544; ({ const Value t21604[] = {TX(53)}; invoke(t21603, NM(425), SITE(13676), t21604, uint32_t(1)); }); })); t21602->put(NM(297), Value(2.0)); t21602->put(NM(469), TX(486)); t21602->put(NM(506), Value(2.0)); t21602->put(NM(84), ({ 0.0; undefined; })); Value{t21602}; }), TX(13)}; invoke(t21600, NM(1129), SITE(13677), t21601, uint32_t(2)); }); });
(void)({ const Value t21605 = listed({TX(1471), Value((-0.06)), Value(1.42), TX(1277)}); set(a2_17545, NM(220), t21605, SITE(13678)); t21605; });
(void)(co_await Each{({ const Value t21606 = a2_17545; ({ const Value t21607[] = {get(S44_17544, NM(7), SITE(13679)), get(S44_17544, NM(493), SITE(13680))}; invoke(t21606, NM(1127), SITE(13681), t21607, uint32_t(2)); }); })});
(void)({ const Value t21608 = S44_17544; ({ const Value t21609[] = {TX(1472), Value((-12.0)), a2_17545}; invoke(t21608, NM(1113), SITE(13682), t21609, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21610 = a2_17545; ({ const Value t21611[] = {TX(1179), Value(2.5)}; invoke(t21610, NM(1131), SITE(13683), t21611, uint32_t(2)); }); })});
Value k_17546 = ({ const Value t21612 = S44_17544; ({ const Value t21613[] = {TX(1399), TX(9)}; invoke(t21612, NM(1129), SITE(13684), t21613, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21614 = k_17546; ({ const Value t21615[] = {add(get(S44_17544, NM(7), SITE(13685)), Value(1.0)), get(S44_17544, NM(493), SITE(13686))}; invoke(t21614, NM(1127), SITE(13687), t21615, uint32_t(2)); }); })});
(void)({ const double t21616 = 1.0; set(a2_17545, NM(370), Value(t21616), SITE(13688)); t21616; });
(void)(co_await Each{({ const Value t21617 = k_17546; ({ const Value t21618[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21617, NM(1131), SITE(13689), t21618, uint32_t(3)); }); })});
(void)({ const Value t21619 = S44_17544; ({ const Value t21620[] = {TX(1472), Value((-12.0)), a2_17545}; invoke(t21619, NM(1113), SITE(13690), t21620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21621 = S44_17544; ({ const Value t21622[] = {({ const Value t21623 = k_17546; ({ const Value t21624[] = {TX(1404), Value(2.5)}; invoke(t21623, NM(1131), SITE(13691), t21624, uint32_t(2)); }); }), ({ const Value t21625 = a2_17545; ({ const Value t21626[] = {TX(1375), Value(2.5), made(SHAPE(181), {TX(1123)})}; invoke(t21625, NM(1131), SITE(13692), t21626, uint32_t(3)); }); })}; invoke(t21621, NM(292), SITE(13693), t21622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21627 = S44_17544; ({ const Value t21628[] = {({ const Value t21629 = a2_17545; ({ const Value t21630[] = {Value((-1.0))}; invoke(t21629, NM(143), SITE(13694), t21630, uint32_t(1)); }); }), ({ const Value t21631 = k_17546; ({ const Value t21632[] = {Value(1.0)}; invoke(t21631, NM(143), SITE(13695), t21632, uint32_t(1)); }); })}; invoke(t21627, NM(292), SITE(13696), t21628, uint32_t(2)); }); })});
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65097
Value w1545(const Call& c) { (void)c;     Value q2_17790 = c[0]; 
return Value(({ const bool t23177 = true; set(q2_17790, NM(1135), Value(t23177), SITE(14717)); t23177; }));
}
// function 65556
static Sleeper g1601(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17921 = c[0]; 
Value v_17922 = (co_await Each{({ const Value t24115 = S44_17921; ({ const Value t24116[] = {made(SHAPE(318), {TX(1561)})}; invoke(t24115, NM(1137), SITE(15385), t24116, uint32_t(1)); }); })});
if (!truthy(v_17922)) {
co_return undefined;
}
Value a2_17923 = ({ const Value t24117 = v_17922; ({ const Value t24118[] = {TX(1131)}; invoke(t24117, NM(143), SITE(15386), t24118, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24119 = a2_17923; ({ const Value t24120[] = {add(get(v_17922, NM(158), SITE(15387)), Value(0.5)), get(v_17922, NM(271), SITE(15388))}; invoke(t24119, NM(1127), SITE(15389), t24120, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24121 = a2_17923; ({ const Value t24122[] = {TX(530), Value(12.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t24121, NM(1131), SITE(15390), t24122, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24123 = a2_17923; ({ const Value t24124[] = {({ const Value t24125[] = {S44_17921}; call(G.door_2135, undefined, t24125, uint32_t(1)); }), get(G.Z_2151, NM(621), SITE(15391))}; invoke(t24123, NM(1127), SITE(15392), t24124, uint32_t(2)); }); })});
(void)({ const Value t24126 = S44_17921; ({ const Value t24127[] = {TX(1589), Value((-20.0)), a2_17923}; invoke(t24126, NM(1113), SITE(15393), t24127, uint32_t(3)); }); });
Value buy2_17924 = ({ const Value t24128 = S44_17921; ({ const Value t24129[] = {({ const Value t24130 = a2_17923; ({ const Value t24131[] = {Value(60.0)}; invoke(t24130, NM(636), SITE(15394), t24131, uint32_t(1)); }); })}; invoke(t24128, NM(453), SITE(15395), t24129, uint32_t(1)); }); });
Value t_17925 = ({ const Value t24132 = S44_17921; ({ const Value t24133[] = {({ Obj* t24134 = object(4); copyInto(t24134, ({ const Value t24135 = S44_17921; ({ const Value t24136[] = {TX(1590)}; invoke(t24135, NM(425), SITE(15396), t24136, uint32_t(1)); }); })); t24134->put(NM(896), Value(0.0)); t24134->put(NM(297), Value(1.0)); t24134->put(NM(469), TX(1596)); Value{t24134}; }), TX(13)}; invoke(t24132, NM(1129), SITE(15397), t24133, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24137 = t_17925; ({ const Value t24138[] = {Value((num(get(v_17922, NM(158), SITE(15398))) - 1.4)), get(v_17922, NM(271), SITE(15399)), made(SHAPE(270), {Value(1.0)})}; invoke(t24137, NM(1127), SITE(15400), t24138, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24139 = t_17925; ({ const Value t24140[] = {TX(499), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t24139, NM(1131), SITE(15401), t24140, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24141 = t_17925; ({ const Value t24142[] = {TX(117), Value(1.4), made(SHAPE(272), {Value(1.0)})}; invoke(t24141, NM(1131), SITE(15402), t24142, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24143 = v_17922; ({ const Value t24144[] = {t_17925}; invoke(t24143, NM(1138), SITE(15403), t24144, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24145 = S44_17921; ({ const Value t24146[] = {Value(0.6)}; invoke(t24145, NM(1069), SITE(15404), t24146, uint32_t(1)); }); })});
(void)({ const Value t24147 = v_17922; invoke(t24147, NM(1139), SITE(15405), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24148 = S44_17921; ({ const Value t24149[] = {Value(1.1)}; invoke(t24148, NM(1069), SITE(15406), t24149, uint32_t(1)); }); })});
(void)({ const Value t24150 = S44_17921; ({ const Value t24151[] = {TX(1597), Value((-12.0)), v_17922}; invoke(t24150, NM(1113), SITE(15407), t24151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24152 = S44_17921; ({ const Value t24153[] = {Value(1.0)}; invoke(t24152, NM(1069), SITE(15408), t24153, uint32_t(1)); }); })});
(void)({ const Value t24154 = v_17922; invoke(t24154, NM(1161), SITE(15409), nullptr, uint32_t(0)); });
(void)({ const bool t24155 = true; set(buy2_17924, NM(1072), Value(t24155), SITE(15410)); t24155; });
Value LR_17926 = get(get(S44_17921, NM(1083), SITE(15411)), NM(673), SITE(15412));
if (truthy(LR_17926)) {
(void)({ const Value t24158 = ({ const Value t24156 = get(LR_17926, NM(806), SITE(15413)); ({ const Value t24157[] = {Value(function(w1602, "", 1, {a2_17923}, 2))}; invoke(t24156, NM(70), SITE(15414), t24157, uint32_t(1)); }); }); set(LR_17926, NM(806), t24158, SITE(15415)); t24158; });
}
(void)({ const bool t24159 = false; set(a2_17923, NM(1158), Value(t24159), SITE(15416)); t24159; });
(void)({ const Value t24160 = ({ 0.0; undefined; }); set(a2_17923, NM(84), t24160, SITE(15417)); t24160; });
(void)({ const double t24161 = 0.0; set(a2_17923, NM(508), Value(t24161), SITE(15418)); t24161; });
if (!truthy(get(a2_17923, NM(664), SITE(15419)))) {
{
(void)({ const Value t24163 = ({ const Value t24162[] = {S44_17921}; call(G.door_2135, undefined, t24162, uint32_t(1)); }); set(a2_17923, NM(7), t24163, SITE(15420)); t24163; });
(void)({ const Value t24164 = get(G.Z_2151, NM(496), SITE(15421)); set(a2_17923, NM(493), t24164, SITE(15422)); t24164; });
}
}
(void)({ const Value t24165 = S44_17921; ({ const Value t24166[] = {TX(1506), Value((-8.0)), a2_17923}; invoke(t24165, NM(1113), SITE(15423), t24166, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24167 = a2_17923; ({ const Value t24168[] = {add(({ const Value t24169[] = {S44_17921}; call(G.door_2135, undefined, t24169, uint32_t(1)); }), Value(5.0)), get(G.Z_2151, NM(496), SITE(15424)), made(SHAPE(281), {Value(true)})}; invoke(t24167, NM(1127), SITE(15425), t24168, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24170 = a2_17923; ({ const Value t24171[] = {TX(1382), Value(2.5)}; invoke(t24170, NM(1131), SITE(15426), t24171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24172 = a2_17923; ({ const Value t24173[] = {TX(1379), Value(2.4)}; invoke(t24172, NM(1131), SITE(15427), t24173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24174 = a2_17923; ({ const Value t24175[] = {TX(1183), Value(6.0), made(SHAPE(181), {TX(498)})}; invoke(t24174, NM(1131), SITE(15428), t24175, uint32_t(3)); }); })});
Value c2_17927 = ({ const Value t24180 = ({ const Value t24176 = S44_17921; ({ const Value t24177[] = {Value(0.7)}; invoke(t24176, NM(124), SITE(15429), t24177, uint32_t(1)); }); }); !truthy(t24180) ? t24180 : (co_await Each{({ const Value t24178[] = {S44_17921, Value((num(({ const Value t24179[] = {S44_17921}; call(G.door_2135, undefined, t24179, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7488, undefined, t24178, uint32_t(3)); })}); });
if (truthy(c2_17927)) {
{
Value p_17929 = ({ const Value t24181 = c2_17927; ({ const Value t24182[] = {({ const Value t24183 = S44_17921; invoke(t24183, NM(1159), SITE(15430), nullptr, uint32_t(0)); })}; invoke(t24181, NM(143), SITE(15431), t24182, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24184 = S44_17921; ({ const Value t24185[] = {({ const Value t24186 = p_17929; ({ const Value t24187[] = {Value((num(get(a2_17923, NM(7), SITE(15432))) - 0.9)), get(G.Z_2151, NM(496), SITE(15433)), made(SHAPE(281), {Value(true)})}; invoke(t24186, NM(1127), SITE(15434), t24187, uint32_t(3)); }); }), ({ const Value t24188 = a2_17923; ({ const Value t24189[] = {TX(1209), Value(3.0)}; invoke(t24188, NM(1131), SITE(15435), t24189, uint32_t(2)); }); })}; invoke(t24184, NM(292), SITE(15436), t24185, uint32_t(2)); }); })});
(void)({ const double t24190 = (-1.0); set(a2_17923, NM(370), Value(t24190), SITE(15437)); t24190; });
(void)(co_await Each{({ const Value t24191 = S44_17921; ({ const Value t24192[] = {({ const Value t24193 = p_17929; ({ const Value t24194[] = {TX(1376), Value(6.0), made(SHAPE(298), {TX(1139), Value(1.0)})}; invoke(t24193, NM(1131), SITE(15438), t24194, uint32_t(3)); }); }), ({ const Value t24195 = a2_17923; ({ const Value t24196[] = {TX(1379), Value(6.0)}; invoke(t24195, NM(1131), SITE(15439), t24196, uint32_t(2)); }); })}; invoke(t24191, NM(292), SITE(15440), t24192, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24197 = a2_17923; ({ const Value t24198[] = {TX(925), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24197, NM(1131), SITE(15441), t24198, uint32_t(3)); }); })});
(void)({ const Value t24199 = S44_17921; ({ const Value t24200[] = {({ const Value t24201 = Value(function(w1603, "", 0, {a2_17923, c2_17927}, 0)); call(t24201, undefined, nullptr, uint32_t(0)); })}; invoke(t24199, NM(453), SITE(15442), t24200, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24202 = c2_17927; ({ const Value t24203[] = {p_17929}; invoke(t24202, NM(1138), SITE(15443), t24203, uint32_t(1)); }); })});
(void)({ const Value t24204 = c2_17927; invoke(t24204, NM(1139), SITE(15444), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24205 = S44_17921; ({ const Value t24206[] = {Value(2.0)}; invoke(t24205, NM(1069), SITE(15445), t24206, uint32_t(1)); }); })});
(void)({ const Value t24207 = S44_17921; ({ const Value t24208[] = {TX(1185), Value((-10.0)), c2_17927}; invoke(t24207, NM(1113), SITE(15446), t24208, uint32_t(3)); }); });
(void)({ const Value t24209 = c2_17927; invoke(t24209, NM(1161), SITE(15447), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t24210 = a2_17923; ({ const Value t24211[] = {Value(1.0)}; invoke(t24210, NM(143), SITE(15448), t24211, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1601(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1601(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65893
Value w1622(const Call& c) { (void)c;     Value b_17987 = c[0]; 
return ({ const Value t24855 = TX(1602); set(b_17987, NM(1152), t24855, SITE(15901)); t24855; });
}
// function 66463
static Sleeper g1692(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18146 = c[0]; 
Value a2_18147 = ({ const Value t25903 = S44_18146; ({ const Value t25904[] = {({ const Value t25905 = S44_18146; ({ const Value t25906[] = {TX(1119), TX(1368), TX(1135)}; invoke(t25905, NM(1128), SITE(16588), t25906, uint32_t(3)); }); }), ({ const Value t25907 = S44_18146; ({ const Value t25908[] = {TX(13), TX(9)}; invoke(t25907, NM(1128), SITE(16589), t25908, uint32_t(2)); }); })}; invoke(t25903, NM(1129), SITE(16590), t25904, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25909 = a2_18147; ({ const Value t25910[] = {Value((num(get(G.WC_2107, NM(1073), SITE(16591))) - 0.5)), get(G.Z_2151, NM(621), SITE(16592)), made(SHAPE(281), {Value(true)})}; invoke(t25909, NM(1127), SITE(16593), t25910, uint32_t(3)); }); })});
{ double i_18149 = 0.0;
for (; (i_18149 < 3.0); (i_18149 = (i_18149 + 1.0))) {
{
(void)({ const double t25912 = 1.0; set(a2_18147, NM(370), Value(t25912), SITE(16594)); t25912; });
(void)({ const Value t25913 = S44_18146; ({ const Value t25914[] = {TX(1662), Value((-22.0)), a2_18147}; invoke(t25913, NM(1113), SITE(16595), t25914, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25915 = a2_18147; ({ const Value t25916[] = {TX(1601), Value(0.9)}; invoke(t25915, NM(1131), SITE(16596), t25916, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25917 = a2_18147; ({ const Value t25918[] = {TX(1154), ({ const Value t25919 = S44_18146; ({ const Value t25920[] = {Value(2.0), Value(4.0)}; invoke(t25919, NM(126), SITE(16597), t25920, uint32_t(2)); }); })}; invoke(t25917, NM(1131), SITE(16598), t25918, uint32_t(2)); }); })});
}
} }
(void)({ const Value t25921 = a2_18147; ({ const Value t25922[] = {TX(1506), Value((-20.0))}; invoke(t25921, NM(1173), SITE(16599), t25922, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25923 = a2_18147; ({ const Value t25924[] = {TX(1379), Value(2.4)}; invoke(t25923, NM(1131), SITE(16600), t25924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25925 = a2_18147; ({ const Value t25926[] = {Value(16.5), get(G.Z_2151, NM(158), SITE(16601)), made(SHAPE(281), {Value(true)})}; invoke(t25925, NM(1127), SITE(16602), t25926, uint32_t(3)); }); })});
(void)({ const Value t25927 = S44_18146; ({ const Value t25928[] = {TX(1657), Value((-27.0)), a2_18147}; invoke(t25927, NM(1113), SITE(16603), t25928, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25929 = a2_18147; ({ const Value t25930[] = {TX(1658), Value(8.0), made(SHAPE(272), {Value(1.0)})}; invoke(t25929, NM(1131), SITE(16604), t25930, uint32_t(3)); }); })});
Value o_18148 = ({ const Value t25931 = S44_18146; ({ const Value t25932[] = {TX(1118), get(G.WC_2107, NM(1073), SITE(16605)), get(G.Z_2151, NM(621), SITE(16606))}; invoke(t25931, NM(716), SITE(16607), t25932, uint32_t(3)); }); });
(void)({ const double t25933 = 1.0; set(o_18148, NM(370), Value(t25933), SITE(16608)); t25933; });
(void)({ const Value t25934 = S44_18146; ({ const Value t25935[] = {TX(1580), Value((-24.0)), o_18148}; invoke(t25934, NM(1113), SITE(16609), t25935, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25936 = o_18148; ({ const Value t25937[] = {TX(1209), Value(2.0)}; invoke(t25936, NM(1131), SITE(16610), t25937, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25938 = o_18148; ({ const Value t25939[] = {TX(1237), Value(2.4)}; invoke(t25938, NM(1131), SITE(16611), t25939, uint32_t(2)); }); })});
(void)({ const Value t25940 = S44_18146; ({ const Value t25941[] = {({ const Value t25942 = o_18148; ({ const Value t25943[] = {Value((-1.0))}; invoke(t25942, NM(143), SITE(16612), t25943, uint32_t(1)); }); })}; invoke(t25940, NM(453), SITE(16613), t25941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25944 = a2_18147; ({ const Value t25945[] = {TX(1382), Value(2.0)}; invoke(t25944, NM(1131), SITE(16614), t25945, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25946 = a2_18147; ({ const Value t25947[] = {Value(1.0)}; invoke(t25946, NM(143), SITE(16615), t25947, uint32_t(1)); }); })});
co_return undefined;
}
Value w1692(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1692(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67242
Value w1783(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18417 = c.fn->held_()[0]; const Value at19_18423 = c.fn->held_()[1];  Value a2_18424 = c[0]; Value i_18425 = c[1]; 
return ({ const Value t27695[] = {S44_18417, a2_18424, add(at19_18423, Value(((num(i_18425) - 1.0) * 0.9))), ({ const Value t27696 = S44_18417; ({ const Value t27697[] = {Value(0.3), Value(0.6)}; invoke(t27696, NM(126), SITE(17731), t27697, uint32_t(2)); }); })}; call(G.leap_7497, undefined, t27695, uint32_t(4)); });
}
// function 69057
Value w1865(const Call& c) { (void)c;     Value a2_18692 = c[0]; 
return ({ const Value t29307 = a2_18692; ({ const Value t29308[] = {TX(1179), Value(2.0)}; invoke(t29307, NM(1131), SITE(18807), t29308, uint32_t(2)); }); });
}
// function 69074
static Sleeper g1874(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18705 = c[0]; 
const Value t29366 = listOf(({ const Value t29365[] = {S44_18705, TX(1165), Value(2.0)}; call(G.group5_2164, undefined, t29365, uint32_t(3)); })); Value a2_18706 = element(t29366, 0.0); Value b_18707 = element(t29366, 1.0);
(void)(co_await Each{({ const Value t29367 = S44_18705; ({ const Value t29368[] = {({ const Value t29369 = a2_18706; ({ const Value t29370[] = {Value((num(get(S44_18705, NM(7), SITE(18841))) - 1.2)), get(S44_18705, NM(493), SITE(18842))}; invoke(t29369, NM(1127), SITE(18843), t29370, uint32_t(2)); }); }), ({ const Value t29371 = b_18707; ({ const Value t29372[] = {add(get(S44_18705, NM(7), SITE(18844)), Value(1.2)), get(S44_18705, NM(493), SITE(18845))}; invoke(t29371, NM(1127), SITE(18846), t29372, uint32_t(2)); }); })}; invoke(t29367, NM(292), SITE(18847), t29368, uint32_t(2)); }); })});
(void)({ const double t29373 = 1.0; set(a2_18706, NM(370), Value(t29373), SITE(18848)); t29373; });
(void)({ const double t29374 = (-1.0); set(b_18707, NM(370), Value(t29374), SITE(18849)); t29374; });
Value q2_18708 = ({ const Value t29375 = S44_18705; ({ const Value t29376[] = {TX(1400), add(get(a2_18706, NM(7), SITE(18850)), Value(0.3)), get(S44_18705, NM(493), SITE(18851)), made(SHAPE(8), {Value(1.0)})}; invoke(t29375, NM(411), SITE(18852), t29376, uint32_t(4)); }); });
Value from4_18709 = a2_18706; Value to2_18710 = b_18707;
{ double i_18711 = 0.0;
for (; ({ double t29380 = i_18711; less(Value(t29380), ({ const Value t29378 = S44_18705; ({ const Value t29379[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t29378, NM(1128), SITE(18853), t29379, uint32_t(3)); }); }), 0); }); (i_18711 = (i_18711 + 1.0))) {
{
(void)(co_await Each{({ const Value t29381 = from4_18709; ({ const Value t29382[] = {TX(1390), Value(0.5)}; invoke(t29381, NM(1131), SITE(18854), t29382, uint32_t(2)); }); })});
Value x02_18712 = get(q2_18708, NM(7), SITE(18855)); double x12_18713 = ({ Value t29383 = get(to2_18710, NM(7), SITE(18856)); (num(t29383) - (0.3 * num(get(from4_18709, NM(370), SITE(18857))))); }); double T6_18714 = 5.4;
double t_18715 = 0.0;
(void)({ const Value t29384 = S44_18705; ({ const Value t29385[] = {({ const Value t29386 = to2_18710; ({ const Value t29387[] = {TX(1129), Value((T6_18714 - 0.5))}; invoke(t29386, NM(1131), SITE(18858), t29387, uint32_t(2)); }); })}; invoke(t29384, NM(453), SITE(18859), t29385, uint32_t(1)); }); });
while ((t_18715 < 1.0)) {
{
(void)(t_18715 = Jmin(1.0, ({ double t29388 = t_18715; (t29388 + (num((co_await Rest{undefined})) / T6_18714)); })));
(void)({ const Value t29390 = add(x02_18712, Value(({ double t29389 = (x12_18713 - num(x02_18712)); (t29389 * t_18715); }))); set(q2_18708, NM(7), t29390, SITE(18860)); t29390; });
(void)({ const double t29392 = (1.0 + ({ double t29391 = ((((1.62 / 2.0) * T6_18714) * T6_18714) * t_18715); (t29391 * (1.0 - t_18715)); })); set(q2_18708, NM(145), Value(t29392), SITE(18861)); t29392; });
}
}
(void)(co_await Each{({ const Value t29393 = to2_18710; ({ const Value t29394[] = {TX(1486), Value(0.6)}; invoke(t29393, NM(1131), SITE(18862), t29394, uint32_t(2)); }); })});
(void)({ const Value t29395 = listed({to2_18710, from4_18709}); const Value t29396 = listOf(t29395); from4_18709 = element(t29396, 0.0); to2_18710 = element(t29396, 1.0); t29395; });
}
} }
(void)({ const bool t29397 = true; set(q2_18708, NM(1135), Value(t29397), SITE(18863)); t29397; });
(void)(co_await Each{({ const Value t29398 = S44_18705; ({ const Value t29399[] = {({ const Value t29400 = a2_18706; ({ const Value t29401[] = {Value(1.0)}; invoke(t29400, NM(143), SITE(18864), t29401, uint32_t(1)); }); }), ({ const Value t29402 = b_18707; ({ const Value t29403[] = {Value(1.0)}; invoke(t29402, NM(143), SITE(18865), t29403, uint32_t(1)); }); })}; invoke(t29398, NM(292), SITE(18866), t29399, uint32_t(2)); }); })});
co_return undefined;
}
Value w1874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside3 69300
Value f1905(Value L5_18820, Value a2_18821, Value x_18822, Value z_18823, Value sit2_18824) { Globals& G = *now_; if (missing(sit2_18824)) sit2_18824 = Value(false); 
const Value t29686 = listOf(({ const Value t29685 = f1891(a2_18821); truthy(t29685) ? t29685 : listed({Value(0.2), Value(0.15)}); })); Value w_18825 = element(t29686, 0.0); Value d_18826 = element(t29686, 1.0);
Value first4_18828 = f1906(x_18822, z_18823, L5_18820, a2_18821, sit2_18824, w_18825, d_18826);
if (!truthy(first4_18828)) {
return listed({x_18822, z_18823});
}
if ((equal(get(first4_18828, NM(91), SITE(19067)), TX(1779)) && !truthy(get(a2_18821, NM(1152), SITE(19068))))) {
return listed({x_18822, z_18823});
}
Value P15_18829 = get(L5_18820, NM(1136), SITE(19069)); double top3_18830 = (equal(get(P15_18829, NM(83), SITE(19070)), TX(55)) ? 27.8 : 24.2); double away3_18831 = ({ const double t29687 = Jsign((num(get(a2_18821, NM(7), SITE(19071))) - num(x_18822))); truthy(t29687) ? t29687 : 1.0; });
if (equal(get(first4_18828, NM(91), SITE(19072)), TX(1107))) {
return f1905(L5_18820, a2_18821, x_18822, Value(24.45), sit2_18824);
}
for (Walk t29688(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t29688.next();) { Value r4_18835 = t29688.now();
for (Walk t29689(listed({listed({Value(away3_18831), Value(0.0)}), listed({Value((-away3_18831)), Value(0.0)}), listed({Value((away3_18831 * 0.7)), Value((-0.45))}), listed({Value(((-away3_18831) * 0.7)), Value((-0.45))}), listed({Value((away3_18831 * 0.7)), Value(0.4)}), listed({Value(((-away3_18831) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t29689.next();) { const Value t29690 = listOf(t29689.now()); Value u_18836 = element(t29690, 0.0); Value v_18837 = element(t29690, 1.0);
{
Value X_18838 = add(x_18822, Value((num(u_18836) * num(r4_18835)))); Value Z7_18839 = add(z_18823, Value((num(v_18837) * num(r4_18835))));
if ((less(Z7_18839, ({ const Value t29691[] = {Value(top3_18830), z_18823}; call(G.max8_2172, undefined, t29691, uint32_t(2)); }), 1) || less(Z7_18839, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1906(X_18838, Z7_18839, L5_18820, a2_18821, sit2_18824, w_18825, d_18826)) && !truthy(({ const Value t29692 = L5_18820; ({ const Value t29693[] = {X_18838, Z7_18839, X_18838, add(Z7_18839, Value(9.0))}; invoke(t29692, NM(1147), SITE(19073), t29693, uint32_t(4)); }); }))) && !truthy(({ const Value t29694 = L5_18820; ({ const Value t29695[] = {X_18838, Z7_18839}; invoke(t29694, NM(1188), SITE(19074), t29695, uint32_t(2)); }); }))) && !truthy(({ const Value t29696[] = {L5_18820, X_18838, Z7_18839}; call(G.ours_2185, undefined, t29696, uint32_t(3)); })))) {
return listed({X_18838, Z7_18839});
}
}
}
}
return listed({x_18822, z_18823});
}
// filled 74795
Value f2008(Value q2_20228, Value pool4_20229, double most2_20230) { Globals& G = *now_; if (missing(most2_20230)) most2_20230 = 1.0; 
double full_20231 = (Jround(((20.0 * num(({ const Value t32483[] = {Value((num(pool4_20229) - num(get(q2_20228, NM(1320), SITE(21021))))), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t32483, uint32_t(3)); }))) * most2_20230)) / 20.0);
if (!equal(get(q2_20228, NM(280), SITE(21022)), Value(full_20231))) {
{
(void)({ const double t32484 = full_20231; set(q2_20228, NM(280), Value(t32484), SITE(21023)); t32484; });
(void)({ const double t32485 = (2.0 + (4.0 * full_20231)); set(q2_20228, NM(64), Value(t32485), SITE(21024)); t32485; });
double k_20232 = (0.58 + (0.42 * full_20231));
(void)({ const Value t32488 = ({ const Value t32486 = get(q2_20228, NM(365), SITE(21025)); ({ const Value t32487[] = {Value(function(w2009, "", 2, {Value(k_20232)}, 2))}; invoke(t32486, NM(16), SITE(21026), t32487, uint32_t(1)); }); }); set(q2_20228, NM(129), t32488, SITE(21027)); t32488; });
}
}
return undefined;
}
// shape12 78959
Value f2075(Value l_20600, Value c2_20542) { 
return ({ const Value t33517 = l_20600; ({ const Value t33518[] = {Value(function(w2076, "", 2, {c2_20542}, 2))}; invoke(t33517, NM(21), SITE(21550), t33518, uint32_t(1)); }); });
}
// rim1 79991
double f2162(Value q2_21258) { 
return (28.35 - (Jmin(0.0, num(get(q2_21258, NM(203), SITE(22189)))) * 0.9));
}
Value w2162(const Call& c) { (void)c;  return Value(f2162(c[0])); }
// function 80008
Value w2178(const Call& c) { (void)c;   const Value c2_21149 = c.fn->held_()[0]; const Value PX_21150 = c.fn->held_()[1]; const Value X0_21163 = c.fn->held_()[2]; const Value dX_21165 = c.fn->held_()[3]; Box* mid6_21189 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_21161 = c.fn->held_()[5]; const Value a2_21274 = c.fn->held_()[6]; const Value PY_21151 = c.fn->held_()[7]; const Value H7_21167 = c.fn->held_()[8];  Value i_21279 = c[0]; Value n3_21280 = c[1]; 
return ({ const Value t34485 = c2_21149; const Value t34486 = element(t34485, (truthy(n3_21280) ? TX(257) : TX(258))); ({ const Value t34487[] = {({ const Value t34488[] = {add(X0_21163, Value((num(i_21279) * num(dX_21165)))), Value(({ double t34489 = f2179(element(Q6_21161, i_21279)); (t34489 + (num(a2_21274) * f2176(i_21279, Q6_21161))); }))}; call(PX_21150, undefined, t34488, uint32_t(2)); }), ({ const Value t34490[] = {({ const Value t34491[] = {add(X0_21163, Value((num(i_21279) * num(dX_21165))))}; call(H7_21167, undefined, t34491, uint32_t(1)); }), Value(({ double t34492 = f2179(element(Q6_21161, i_21279)); (t34492 + (num(a2_21274) * f2176(i_21279, Q6_21161))); }))}; call(PY_21151, undefined, t34490, uint32_t(2)); })}; call(t34486, t34485, t34487, uint32_t(2)); }); });
}
// function 80026
Value w2183(const Call& c) { (void)c;     Value q2_21291 = c[0]; 
return Value((f2182(q2_21291) && f2180(q2_21291)));
}
// function 80641
Value w2228(const Call& c) { Globals& G = *now_; (void)c;   const Value co__21558 = c.fn->held_()[0];  Value u_21715 = c[0]; 
return ({ Arr* t35329 = array(1); spread(t35329, f2226((({ double t35332 = Jround(({ Value t35331 = ({ const Value t35330[] = {u_21715}; call(G.clamp4_264, undefined, t35330, uint32_t(1)); }); (num(t35331) * (G.TX_2585 - 1.0)); })); (t35332 * num(G.NV_2559)); }) * 3.0), Value(0.8), co__21558)); const Value t35329r = call(G.rgb7_2566, undefined, t35329->a, uint32_t(t35329->n)); keep(t35329); t35329r; });
}
// across4 83144
Value f2314(Value z_22754, Value q2_22755, Value flat12_22756, Value al_22757, Box* ground8_22116, Box* c2_22022, Value box11_22023, Box* right2_22057, Box* L5_22080, Box* w_22027, Box* sunX_22064, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; if (missing(q2_22755)) q2_22755 = ground8_22116->v; if (missing(flat12_22756)) flat12_22756 = Value(false); if (missing(al_22757)) al_22757 = Value(1.0); 
Value g_22758 = ({ const Value t38096 = c2_22022->v; ({ const Value t38097[] = {get(box11_22023, NM(7), SITE(24342)), Value(0.0), right2_22057->v, Value(0.0)}; invoke(t38096, NM(301), SITE(24343), t38097, uint32_t(4)); }); }); double a2_22759 = f2591(z_22754, airy2_22121, L5_22080, st6_22025, here3_22050);
double lit__22760 = (less(get(L5_22080->v, NM(863), SITE(24345)), Value(0.01), 1) ? ({ double t38099 = (0.14 + (0.11 * num(({ const Value t38098[] = {z_22754, Value(60.0), Value(600.0)}; call(G.ease_267, undefined, t38098, uint32_t(3)); })))); (t38099 * num(get(L5_22080->v, NM(863), SITE(24344)))); }) : 0.0);
{ double i_22761 = 0.0;
for (; (i_22761 <= 4.0); (i_22761 = (i_22761 + 1.0))) {
{
double d_22762 = ({ double t38102 = (num(({ Value t38101 = get(box11_22023, NM(7), SITE(24346)); add(t38101, Value(((num(w_22027->v) * i_22761) / 4.0))); })) - num(sunX_22064->v)); (t38102 / (num(w_22027->v) * 0.42)); });
(void)({ const Value t38103 = g_22758; ({ const Value t38104[] = {Value((i_22761 / 4.0)), ({ const Value t38105[] = {({ const Value t38106[] = {({ const Value t38107[] = {q2_22755, (truthy(flat12_22756) ? get(L5_22080->v, NM(57), SITE(24347)) : ({ const Value t38108 = L5_22080->v; ({ const Value t38109[] = {Value((i_22761 / 4.0))}; invoke(t38108, NM(1438), SITE(24348), t38109, uint32_t(1)); }); })), Value(a2_22759)}; call(G.mixc3_2555, undefined, t38107, uint32_t(3)); }), ({ const Value t38110 = L5_22080->v; ({ const Value t38111[] = {Value((i_22761 / 4.0))}; invoke(t38110, NM(626), SITE(24349), t38111, uint32_t(1)); }); }), Value((lit__22760 + ((0.16 * num(get(L5_22080->v, NM(1439), SITE(24350)))) * std::exp(((-d_22762) * d_22762)))))}; call(G.mixc3_2555, undefined, t38106, uint32_t(3)); }), al_22757}; call(G.css2_2554, undefined, t38105, uint32_t(2)); })}; invoke(t38103, NM(45), SITE(24351), t38104, uint32_t(2)); }); });
}
} }
return g_22758;
}
Value w2314(const Call& c) { (void)c; Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22023 = c.fn->held_()[2]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_22027 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22025 = c.fn->held_()[8]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2314(c[0], c[1], c[2], c[3], ground8_22116, c2_22022, box11_22023, right2_22057, L5_22080, w_22027, sunX_22064, airy2_22121, st6_22025, here3_22050)); }
// function 83775
Value w2371(const Call& c) { (void)c;     Value q2_23191 = c[0]; 
return Value(({ Value t39147 = get(q2_23191, NM(1494), SITE(24876)); !equal(t39147, ({ 0.0; undefined; })); }));
}
// function 82850
Value w2659(const Call& c) { (void)c;   const Value world_22024 = c.fn->held_()[0]; Box* n3_24891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24892 = c.fn->held_()[2]; const double i0_24894 = num(c.fn->held_()[3]); const double N8_24895 = num(c.fn->held_()[4]); const Value x02_24903 = c.fn->held_()[5]; const double dx_24893 = num(c.fn->held_()[6]); Box* SP_22125 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* Y_22190 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22025 = c.fn->held_()[9]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22023 = c.fn->held_()[18]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43475 = get(world_22024, NM(104), SITE(27462)); ({ const Value t43476[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), n3_24891->v, z_24892, Value(i0_24894), Value(N8_24895), x02_24903, Value(dx_24893), SP_22125->v, Y_22190->v}; invoke(t43475, NM(1106), SITE(27463), t43476, uint32_t(9)); }); });
}
// function 85263
Value w2670(const Call& c) { (void)c;   const Value RR__22262 = c.fn->held_()[0]; const Value st6_22025 = c.fn->held_()[1]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22023 = c.fn->held_()[10]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22024 = c.fn->held_()[12]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2112(f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), RR__22262);
}
// fronts3 88334
Value f2744(Value K2_25441) { Globals& G = *now_; 
(void)({ const Value t44293[] = {K2_25441}; call(G.squares2_2738, undefined, t44293, uint32_t(1)); });
const Value t44294 = K2_25441; needObject(t44294); Value world_25442 = get(t44294, NM(500), SITE(28093)); Value items_25443 = get(t44294, NM(450), SITE(28094)); Value f3_25444 = get(t44294, NM(116), SITE(28095)); Value dz_25445 = get(t44294, NM(587), SITE(28096)); double z_25446 = 60.0; double m3_25447 = (num(f3_25444) / num(add(Value(z_25446), dz_25445))); Value sd_25448 = get(world_25442, NM(492), SITE(28097)); double G22_25449 = 60.0; Value towns2_25450 = ({ const Value t44295 = items_25443; ({ const Value t44296[] = {Value(function(w2745, "", 1, {}, 2))}; invoke(t44295, NM(70), SITE(28098), t44296, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_25450, SITE(28099)))) {
return undefined;
}
Value looks_25451 = ({ const Value t44297 = towns2_25450; ({ const Value t44298[] = {Value(function(w2746, "", 1, {world_25442}, 2))}; invoke(t44297, NM(16), SITE(28100), t44298, uint32_t(1)); }); });
if (truthy(({ const Value t44299 = looks_25451; ({ const Value t44300[] = {Value(function(w2747, "", 1, {}, 2))}; invoke(t44299, NM(597), SITE(28101), t44300, uint32_t(1)); }); }))) {
{
if (!truthy(get(K2_25441, NM(660), SITE(28102)))) {
for (Walk t44301(towns2_25450); t44301.next();) { Value t_25457 = t44301.now();
(void)f2741(K2_25441, t_25457);
}
}
return ({ const Value t44302 = G.view2_1358; ({ const Value t44303[] = {K2_25441}; invoke(t44302, NM(1483), SITE(28103), t44303, uint32_t(1)); }); });
}
}
if (!truthy(get(K2_25441, NM(660), SITE(28104)))) {
for (Walk t44304(towns2_25450); t44304.next();) { Value t_25458 = t44304.now();
(void)f2741(K2_25441, t_25458);
}
}
double a2_25452 = std::floor(((({ Value t44306 = get(K2_25441, NM(103), SITE(28105)); (num(t44306) - (({ Value t44305 = get(K2_25441, NM(103), SITE(28106)); (num(t44305) - num(get(K2_25441, NM(498), SITE(28107)))); }) * 1.4)); }) - 40.0) / G22_25449)); double b_25453 = std::ceil((num(({ Value t44308 = get(K2_25441, NM(103), SITE(28108)); add(t44308, Value((({ Value t44307 = get(K2_25441, NM(499), SITE(28109)); (num(t44307) - num(get(K2_25441, NM(103), SITE(28110)))); }) * 1.4))); })) / G22_25449));
{ Box* g_25459 = box(Value(a2_25452));
for (bool t44309 = false;; t44309 = true) { if (t44309) { g_25459 = box(g_25459->v); (g_25459->v = Value((num(g_25459->v) + 1.0)));
 } if (!less(g_25459->v, Value(b_25453), 2)) break;
{
double A3_25460 = (num(g_25459->v) * G22_25449); Value j_25461 = ({ const Value t44310 = towns2_25450; ({ const Value t44311[] = {({ const Value t44312[] = {K2_25441, Value(A3_25460), Value((A3_25460 + G22_25449))}; call(G.homeAt_1029, undefined, t44312, uint32_t(3)); })}; invoke(t44310, NM(229), SITE(28111), t44311, uint32_t(1)); }); }); Value t_25462 = element(towns2_25450, j_25461); Value look7_25463 = element(looks_25451, j_25461);
if ((!truthy(t_25462) || !truthy(({ const Value t44313 = K2_25441; ({ const Value t44314[] = {Value((A3_25460 + (G22_25449 / 2.0))), Value(46.0)}; invoke(t44313, NM(598), SITE(28112), t44314, uint32_t(2)); }); })))) {
continue;
}
Value ski_25465 = ({ const Value t44317 = get(({ Value t44315 = get(K2_25441, NM(646), SITE(28113)); element(t44315, get(K2_25441, NM(647), SITE(28114))); }), NM(1628), SITE(28115)); truthy(t44317) ? t44317 : get(({ Value t44316 = get(K2_25441, NM(646), SITE(28116)); element(t44316, get(K2_25441, NM(649), SITE(28117))); }), NM(1628), SITE(28118)); });
double mid6_25466 = Jround(((num(({ Value t44318 = get(t_25462, NM(103), SITE(28119)); add(t44318, get(t_25462, NM(101), SITE(28120))); })) / 2.0) / G22_25449)); bool dense_25467 = equal(look7_25463, TX(2074));
if ((!truthy(ski_25465) && equal(g_25459->v, Value(mid6_25466)))) {
continue;
}
double at19_25469 = (A3_25460 + (dense_25467 ? 0.0 : (3.0 * num(f2750(3.0, sd_25448, g_25459))))); Box* e_25470 = box(Value(0.0));
while ((at19_25469 < ((A3_25460 + G22_25449) - 7.0))) {
{
Value r4_25474 = Value(function(w2751, "r4", 1, {sd_25448, Value(reinterpret_cast<uint64_t>(g_25459), 0), Value(reinterpret_cast<uint64_t>(e_25470), 0)}, 2)); bool big4_25475 = equal(look7_25463, TX(2075)); double w_25476 = ({ double t44321 = ((A3_25460 + G22_25449) - at19_25469); Jmin(t44321, ({ double t44320 = (truthy(ski_25465) ? 10.0 : (big4_25475 ? 14.0 : (dense_25467 ? 7.6 : (equal(look7_25463, TX(2076)) ? 11.5 : 9.0)))); (t44320 + ({ double t44319 = ((big4_25475 && !truthy(ski_25465)) ? 8.0 : 4.6); (t44319 * num(f2751(Value(2.0), sd_25448, g_25459, e_25470))); })); })); }); Value x_25477 = ({ const Value t44322 = K2_25441; ({ const Value t44323[] = {Value(at19_25469), Value(z_25446)}; invoke(t44322, NM(592), SITE(28121), t44323, uint32_t(2)); }); }); Value y_25478 = add(({ const Value t44324 = K2_25441; ({ const Value t44325[] = {({ const Value t44326 = world_25442; ({ const Value t44327[] = {Value((at19_25469 + (w_25476 / 2.0)))}; invoke(t44326, NM(42), SITE(28122), t44327, uint32_t(1)); }); }), Value(z_25446)}; invoke(t44324, NM(593), SITE(28123), t44325, uint32_t(2)); }); }), Value(2.0));
if ((w_25476 < 6.4)) {
break;
}
(e_25470->v = Value((num(e_25470->v) + 1.0)));
double gap3_25479 = (dense_25467 ? (less(f2751(Value(3.0), sd_25448, g_25459, e_25470), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_25465) ? (0.9 + ({ double t44328 = (less(f2751(Value(3.0), sd_25448, g_25459, e_25470), Value(0.16), 0) ? 6.0 : 1.4); (t44328 * num(f2751(Value(4.0), sd_25448, g_25459, e_25470))); })) : (1.6 + (4.0 * num(f2751(Value(4.0), sd_25448, g_25459, e_25470)))))); Value seed2_25480 = add(Value(({ double t44329 = (num(g_25459->v) * 31.0); (t44329 + (num(e_25470->v) * 7.0)); })), sd_25448);
(void)(at19_25469 = (at19_25469 + (w_25476 + gap3_25479)));
if (truthy(({ const bool t44331 = (less(x_25477, add(get(K2_25441, NM(595), SITE(28124)), Value(10.0)), 1) || ({ Value t44330 = add(x_25477, Value(((w_25476 + 4.0) * m3_25447))); less(t44330, Value((num(get(get(K2_25441, NM(476), SITE(28125)), NM(7), SITE(28126))) - 10.0)), 0); })); t44331 ? Value(t44331) : f2748(((at19_25469 - gap3_25479) - (w_25476 / 2.0)), items_25443); }))) {
continue;
}

if (equal(look7_25463, TX(2076))) {
(void)({ const Value t44332[] = {K2_25441, x_25477, y_25478, Value(m3_25447), made(SHAPE(503), {Value(w_25476), seed2_25480, ({ double t44333 = (num(g_25459->v) * 5.0); add(Value(t44333), e_25470->v); }), Value(less(f2751(Value(8.0), sd_25448, g_25459, e_25470), Value(0.3), 0))})}; call(G.engadin_2766, undefined, t44332, uint32_t(5)); });
} else {
if (big4_25475) {
{
(void)f583(K2_25441, x_25477, y_25478, Value(m3_25447), made(SHAPE(86), {Value(w_25476), Value((2.0 + double(i32((num(f2751(Value(1.0), sd_25448, g_25459, e_25470)) * 2.6)) | i32(0.0)))), seed2_25480, Value(({ Value t44334 = f2751(Value(7.0), sd_25448, g_25459, e_25470); less(t44334, Value((truthy(ski_25465) ? 0.88 : 0.8)), 0); })), Value(less(f2751(Value(8.0), sd_25448, g_25459, e_25470), Value(0.6), 0))}));
if (less(f2751(Value(8.0), sd_25448, g_25459, e_25470), Value(0.6), 0)) {
{
Value l_25483 = get(get(G.DIALECT_1412, NM(1526), SITE(28127)), NM(1629), SITE(28128)); Value t2_25484 = element(l_25483, ({ Value t44338 = ({ double t44337 = ({ Value t44336 = ({ double t44335 = (num(g_25459->v) * 6.0); add(Value(t44335), e_25470->v); }); Jmod(num(t44336), num(lengthOf(l_25483, SITE(28129)))); }); add(Value(t44337), lengthOf(l_25483, SITE(28130))); }); Jmod(num(t44338), num(lengthOf(l_25483, SITE(28131)))); }));
(void)({ const Value t44339[] = {K2_25441, f2752(K2_25441, x_25477, y_25478, m3_25447, r4_25474), t2_25484, Value(w_25476), Value(2.5)}; call(G.sign2_2765, undefined, t44339, uint32_t(5)); });
if (truthy(({ const Value t44342 = ski_25465; !truthy(t44342) ? t44342 : ({ const Value t44340 = regex(TX(2077), ""); ({ const Value t44341[] = {t2_25484}; invoke(t44340, NM(72), SITE(28132), t44341, uint32_t(1)); }); }); }))) {
(void)({ const Value t44343[] = {K2_25441, f2752(K2_25441, x_25477, y_25478, m3_25447, r4_25474), Value(w_25476), r4_25474}; call(G.outside3_2739, undefined, t44343, uint32_t(4)); });
}
}
}
if ((less(get(get(K2_25441, NM(207), SITE(28133)), NM(65), SITE(28134)), Value(0.01), 1) && less(get(K2_25441, NM(613), SITE(28135)), Value(0.5), 1))) {
{
Value Q6_25485 = f2752(K2_25441, x_25477, y_25478, m3_25447, r4_25474);
{ double q2_25486 = 0.0;
for (; (q2_25486 <= 14.0); (q2_25486 = (q2_25486 + 1.0))) {
(void)({ const Value t44345 = Q6_25485; ({ const Value t44346[] = {Value(((w_25476 * q2_25486) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_25486 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t44345, NM(133), SITE(28136), t44346, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_25463, TX(25)) && less(f2751(Value(7.0), sd_25448, g_25459, e_25470), Value(0.45), 0))) {
{
Value Q6_25487 = f2752(K2_25441, x_25477, y_25478, m3_25447, r4_25474);
(void)({ const Value t44347 = Q6_25487; ({ const Value t44348[] = {Value(0.6), Value(0.9), Value((w_25476 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t44347, NM(476), SITE(28137), t44348, uint32_t(5)); }); });
for (Walk t44349(listed({Value(0.9), Value((w_25476 * 0.5)), Value((w_25476 - 1.2))})); t44349.next();) { Value u_25488 = t44349.now();
{
(void)({ const Value t44350 = Q6_25487; ({ const Value t44351[] = {Value((num(u_25488) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t44350, NM(476), SITE(28138), t44351, uint32_t(5)); }); });
(void)({ const Value t44352 = Q6_25487; ({ const Value t44353[] = {Value((num(u_25488) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t44352, NM(476), SITE(28139), t44353, uint32_t(5)); }); });
}
}
(void)({ const Value t44354 = Q6_25487; ({ const Value t44355[] = {({ const Value t44356 = global(NM(122), SITE(28140)); ({ const Value t44357[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w2753, "", 2, {Value(w_25476)}, 2))}; invoke(t44356, NM(123), SITE(28141), t44357, uint32_t(2)); }); }), ({ const Value t44358 = K2_25441; ({ const Value t44359[] = {G.BLACK3_1158, Value(0.3)}; invoke(t44358, NM(555), SITE(28142), t44359, uint32_t(2)); }); }), Value(0.6)}; invoke(t44354, NM(210), SITE(28143), t44355, uint32_t(3)); }); });
(void)({ const Value t44360 = Q6_25487; ({ const Value t44361[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_25476 / 2.0)), Value((6.0 + (w_25476 * 0.24)))}), listed({Value(w_25476), Value(6.0)}), listed({Value((w_25476 + 0.7)), Value(6.1)}), listed({Value((w_25476 / 2.0)), Value((6.8 + (w_25476 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t44362 = Q6_25487; ({ const Value t44363[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t44362, NM(565), SITE(28144), t44363, uint32_t(1)); }); })}; invoke(t44360, NM(562), SITE(28145), t44361, uint32_t(2)); }); });
(void)({ const Value t44364 = Q6_25487; ({ const Value t44365[] = {Value((w_25476 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_25476 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_25480}; invoke(t44364, NM(569), SITE(28146), t44365, uint32_t(9)); }); });
}
} else {
if (equal(look7_25463, TX(2078))) {
(void)f583(K2_25441, x_25477, y_25478, Value(m3_25447), made(SHAPE(504), {Value(w_25476), Value((1.0 + (less(f2751(Value(1.0), sd_25448, g_25459, e_25470), Value(0.5), 0) ? 1.0 : 0.0))), seed2_25480, Value(less(f2751(Value(7.0), sd_25448, g_25459, e_25470), Value(0.6), 0))}));
} else {
(void)f632(K2_25441, x_25477, y_25478, m3_25447, made(SHAPE(505), {(equal(look7_25463, TX(25)) ? TX(732) : look7_25463), Value((w_25476 - (dense_25467 ? 0.0 : 0.2))), Value((dense_25467 ? (3.0 + double(i32((num(f2751(Value(1.0), sd_25448, g_25459, e_25470)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2751(Value(1.0), sd_25448, g_25459, e_25470)) * 2.0)) | i32(0.0))))), seed2_25480, ({ double t44366 = (num(g_25459->v) * 7.0); add(Value(t44366), e_25470->v); }), ({ Value t44368 = element(made(SHAPE(506), {listed({TX(607), TX(2079), TX(607), TX(606)}), listed({TX(603), TX(2079), TX(604), TX(603)}), listed({TX(603), TX(2079)})}), look7_25463); element(t44368, double(i32(({ Value t44367 = f2751(Value(7.0), sd_25448, g_25459, e_25470); (num(t44367) * (equal(look7_25463, TX(25)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2751(Value(8.0), sd_25448, g_25459, e_25470), Value((dense_25467 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_25467 ? add(Value(1.5), f2751(Value(3.0), sd_25448, g_25459, e_25470)) : Value(0.0))}));
}
}
}
}
if (((gap3_25479 > 3.0) && less(f2751(Value(9.0), sd_25448, g_25459, e_25470), Value(0.7), 0))) {
{
Value Q6_25491 = ({ const Value t44369 = global(NM(50), SITE(28147)); ({ const Value t44370[] = {f2752(K2_25441, x_25477, y_25478, m3_25447, r4_25474), made(SHAPE(507), {K2_25441})}; invoke(t44369, NM(55), SITE(28148), t44370, uint32_t(2)); }); });
if (equal(look7_25463, TX(2074))) {
(void)({ const Value t44371[] = {Q6_25491, Value((w_25476 + (gap3_25479 / 2.0))), Value(0.0), Value(13.0), e_25470->v}; call(G.cypress_2702, undefined, t44371, uint32_t(5)); });
} else {
if ((equal(look7_25463, TX(2076)) || big4_25475)) {
(void)({ const Value t44372 = Q6_25491; ({ const Value t44373[] = {Value((w_25476 + (gap3_25479 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2751(Value(1.0), sd_25448, g_25459, e_25470))))), TX(537), e_25470->v}; invoke(t44372, NM(574), SITE(28149), t44373, uint32_t(5)); }); });
} else {
(void)({ const Value t44374 = Q6_25491; ({ const Value t44375[] = {Value((w_25476 + (gap3_25479 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2751(Value(1.0), sd_25448, g_25459, e_25470))))), TX(225), e_25470->v}; invoke(t44374, NM(574), SITE(28150), t44375, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2744(const Call& c) { (void)c;  return Value(f2744(c[0])); }
// function 96813
Value w2938(const Call& c) { (void)c;   const double h4_26785 = num(c.fn->held_()[0]); const Value C7_26783 = c.fn->held_()[1];  Value K4_26791 = c[0]; Value P16_26792 = c[1]; 
return f2941(K4_26791, P16_26792, 13.0, h4_26785, C7_26783);
}
// fire2 97757
Value f2979(Value K2_27013, Value P15_27014, double x_27015, double k_27016) { Globals& G = *now_; if (missing(k_27016)) k_27016 = 1.0; 
const Value t47631 = K2_27013; needObject(t47631); Value c2_27017 = get(t47631, NM(186), SITE(30082)); Value L5_27018 = get(t47631, NM(207), SITE(30083)); Value time_27019 = get(t47631, NM(502), SITE(30084)); double t_27020 = ((num(time_27019) * 7.0) + (x_27015 * 3.0));
{
double a2_27021 = ((0.14 + (0.3 * num(get(L5_27018, NM(65), SITE(30085))))) * (0.85 + (0.15 * std::sin(t_27020))));
(void)({ const Value t47632 = c2_27017; invoke(t47632, NM(35), SITE(30086), nullptr, uint32_t(0)); });
(void)({ const Value t47633 = c2_27017; ({ const Value t47634[] = {({ const Value t47635 = P15_27014; ({ const Value t47636[] = {Value(x_27015)}; invoke(t47635, NM(477), SITE(30087), t47636, uint32_t(1)); }); }), ({ const Value t47637 = P15_27014; ({ const Value t47638[] = {Value(0.05)}; invoke(t47637, NM(560), SITE(30088), t47638, uint32_t(1)); }); })}; invoke(t47633, NM(187), SITE(30089), t47634, uint32_t(2)); }); });
(void)({ const Value t47639 = c2_27017; ({ const Value t47640[] = {Value(1.0), Value(0.13)}; invoke(t47639, NM(188), SITE(30090), t47640, uint32_t(2)); }); });
(void)({ const Value t47641[] = {K2_27013, Value(0.0), Value(0.0), Value(((5.5 * k_27016) * num(get(P15_27014, NM(302), SITE(30091))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_27021)}; call(G.glow2_2826, undefined, t47641, uint32_t(6)); });
(void)({ const Value t47642 = c2_27017; invoke(t47642, NM(40), SITE(30092), nullptr, uint32_t(0)); });
(void)({ const Value t47643[] = {K2_27013, ({ const Value t47644 = P15_27014; ({ const Value t47645[] = {Value(x_27015)}; invoke(t47644, NM(477), SITE(30093), t47645, uint32_t(1)); }); }), ({ const Value t47646 = P15_27014; ({ const Value t47647[] = {Value((0.9 * k_27016))}; invoke(t47646, NM(560), SITE(30094), t47647, uint32_t(1)); }); }), Value(((1.5 * k_27016) * num(get(P15_27014, NM(302), SITE(30095))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_27021 * 0.8))}; call(G.glow2_2826, undefined, t47643, uint32_t(6)); });
}
(void)({ const Value t47648 = P15_27014; ({ const Value t47649[] = {listed({listed({listed({Value((x_27015 - (0.5 * k_27016))), Value(0.02)}), listed({Value((x_27015 + (0.4 * k_27016))), Value(0.2)})}), listed({listed({Value((x_27015 + (0.5 * k_27016))), Value(0.02)}), listed({Value((x_27015 - (0.35 * k_27016))), Value(0.2)})})}), ({ const Value t47650 = K2_27013; ({ const Value t47651[] = {({ const Value t47652 = K2_27013; ({ const Value t47653[] = {({ const Value t47654 = get(K2_27013, NM(207), SITE(30096)); ({ const Value t47655[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t47654, NM(193), SITE(30097), t47655, uint32_t(1)); }); }), get(get(K2_27013, NM(207), SITE(30098)), NM(104), SITE(30099)), Value(0.2)}; invoke(t47652, NM(556), SITE(30100), t47653, uint32_t(3)); }); })}; invoke(t47650, NM(555), SITE(30101), t47651, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_27014, NM(302), SITE(30102))))))}; invoke(t47648, NM(210), SITE(30103), t47649, uint32_t(3)); }); });
for (Walk t47656(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t47656.next();) { const Value t47657 = listOf(t47656.now()); Value a2_27022 = element(t47657, 0.0); Value h4_27023 = element(t47657, 1.0); Value w_27024 = element(t47657, 2.0); Value col_27025 = element(t47657, 3.0);
{
double H7_27026 = ({ double t47658 = (num(h4_27023) * k_27016); (t47658 * (0.8 + (0.25 * std::sin((t_27020 + (num(a2_27022) * 30.0)))))); }); double W9_27027 = (num(w_27024) * k_27016);
(void)({ const Value t47659 = P15_27014; ({ const Value t47660[] = {listed({listed({Value((num(add(Value(x_27015), a2_27022)) - W9_27027)), Value(0.1)}), listed({Value((num(add(Value(x_27015), a2_27022)) - (W9_27027 * 0.7))), Value((H7_27026 * 0.5))}), listed({({ Value t47661 = add(Value(x_27015), a2_27022); add(t47661, Value((0.05 * std::sin(((t_27020 * 1.3) + (num(a2_27022) * 9.0)))))); }), Value((H7_27026 + 0.1))}), listed({add(add(Value(x_27015), a2_27022), Value((W9_27027 * 0.8))), Value((H7_27026 * 0.45))}), listed({add(add(Value(x_27015), a2_27022), Value(W9_27027)), Value(0.1)})}), ({ const Value t47662 = K2_27013; ({ const Value t47663[] = {col_27025, Value(0.9)}; invoke(t47662, NM(555), SITE(30104), t47663, uint32_t(2)); }); }), Value(false)}; invoke(t47659, NM(562), SITE(30105), t47660, uint32_t(3)); }); });
}
}
if (less(get(L5_27018, NM(65), SITE(30106)), Value(0.01), 1)) {
{ double j_27028 = 0.0;
for (; (j_27028 < 5.0); (j_27028 = (j_27028 + 1.0))) {
{
Value u_27029 = f417(time_27019, 0.5, j_27028, Value(5.0), undefined);
(void)({ const Value t47668 = ({ const Value t47665 = K2_27013; ({ const Value t47666[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t47667 = ((1.0 - num(u_27029)) * 0.8); (t47667 * num(get(L5_27018, NM(65), SITE(30107)))); }))}; invoke(t47665, NM(555), SITE(30108), t47666, uint32_t(2)); }); }); set(c2_27017, NM(27), t47668, SITE(30109)); t47668; });
(void)({ const Value t47669 = c2_27017; ({ const Value t47670[] = {({ const Value t47671 = P15_27014; ({ const Value t47672[] = {Value((x_27015 + (0.3 * std::sin(({ double t47673 = (j_27028 * 5.0); (t47673 + (num(u_27029) * 4.0)); })))))}; invoke(t47671, NM(477), SITE(30110), t47672, uint32_t(1)); }); }), ({ const Value t47674 = P15_27014; ({ const Value t47675[] = {Value((0.5 + ((num(u_27029) * 2.4) * k_27016)))}; invoke(t47674, NM(560), SITE(30111), t47675, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t47669, NM(46), SITE(30112), t47670, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// plant3 97786
Value f2980(Value K2_27030, Value name_27031, Value X_27032, Value z_27033, Value h4_27034, Value i_27035, Value mat5_27036, Value wood5_27037, Value y_27038) { Globals& G = *now_; 
Value l_27039 = element(get(K2_27030, NM(580), SITE(30113)), name_27031); Value g_27040 = ({ Value t47677; t47677 = ({ const Value t47678 = l_27039; if (t47678.none()) goto L47676; element(t47678, Jmod(std::floor(num(i_27035)), num(lengthOf(l_27039, SITE(30114))))); }); L47676: t47677; });
if (!truthy(g_27040)) {
return undefined;
}
Value was_27041 = ({ const Value t47679[] = {Value(true)}; call(G.still3_1149, undefined, t47679, uint32_t(1)); }); const Value t47680 = K2_27030; needObject(t47680); Value c2_27042 = get(t47680, NM(186), SITE(30115)); Value x_27043 = ({ const Value t47681 = K2_27030; ({ const Value t47682[] = {X_27032, z_27033}; invoke(t47681, NM(592), SITE(30116), t47682, uint32_t(2)); }); }); double m3_27044 = (({ Value t47683 = get(K2_27030, NM(116), SITE(30117)); (num(t47683) / num(add(z_27033, get(K2_27030, NM(587), SITE(30118))))); }) * num(h4_27034)); Value Y_27045 = ({ const Value t47685 = y_27038; !t47685.none() ? t47685 : ({ const Value t47684[] = {K2_27030, X_27032, z_27033}; call(G.floor5_3090, undefined, t47684, uint32_t(3)); }); });
if (truthy(get(g_27040, NM(53), SITE(30119)))) {
{
(void)({ const Value t47686 = c2_27042; invoke(t47686, NM(119), SITE(30120), nullptr, uint32_t(0)); });
for (Walk t47687(get(g_27040, NM(53), SITE(30121))); t47687.next();) { Value q2_27046 = t47687.now();
(void)({ const Value t47688 = K2_27030; ({ const Value t47689[] = {c2_27042, q2_27046, x_27043, Y_27045, Value(m3_27044)}; invoke(t47688, NM(581), SITE(30122), t47689, uint32_t(5)); }); });
}
(void)({ const Value t47693 = ({ const Value t47690[] = {({ const Value t47692 = ({ const Value t47691 = wood5_27037; truthy(t47691) ? t47691 : element(get(get(get(K2_27030, NM(500), SITE(30123)), NM(104), SITE(30124)), NM(1109), SITE(30125)), name_27031); }); truthy(t47692) ? t47692 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_27036, undefined, t47690, uint32_t(1)); }); set(c2_27042, NM(27), t47693, SITE(30126)); t47693; });
(void)({ const Value t47694 = c2_27042; invoke(t47694, NM(204), SITE(30127), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47695 = c2_27042; invoke(t47695, NM(119), SITE(30128), nullptr, uint32_t(0)); });
(void)({ const Value t47696[] = {c2_27042, x_27043, Y_27045, Value(m3_27044), g_27040}; call(G.grown2_1150, undefined, t47696, uint32_t(5)); });
(void)({ const Value t47697 = K2_27030; ({ const Value t47698[] = {c2_27042, g_27040, x_27043, Y_27045, Value(m3_27044)}; invoke(t47697, NM(581), SITE(30129), t47698, uint32_t(5)); }); });
(void)({ const Value t47699 = get(K2_27030, NM(190), SITE(30130)); set(c2_27042, NM(289), t47699, SITE(30131)); t47699; });
(void)({ const double t47700 = 1.4; set(c2_27042, NM(290), Value(t47700), SITE(30132)); t47700; });
(void)({ const Value t47701 = c2_27042; invoke(t47701, NM(35), SITE(30133), nullptr, uint32_t(0)); });
(void)({ const Value t47702 = c2_27042; const Value t47704 = get(t47702, NM(30), SITE(30134)); const double t47705 = (num(t47704) * 0.5); set(t47702, NM(30), Value(t47705), SITE(30135)); t47705; });
(void)({ const Value t47706 = c2_27042; invoke(t47706, NM(291), SITE(30136), nullptr, uint32_t(0)); });
(void)({ const Value t47707 = c2_27042; invoke(t47707, NM(40), SITE(30137), nullptr, uint32_t(0)); });
(void)({ const Value t47710 = ({ const Value t47708[] = {({ const Value t47709 = element(get(get(get(K2_27030, NM(500), SITE(30138)), NM(104), SITE(30139)), NM(1067), SITE(30140)), name_27031); truthy(t47709) ? t47709 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_27036, undefined, t47708, uint32_t(1)); }); set(c2_27042, NM(27), t47710, SITE(30141)); t47710; });
(void)({ const Value t47711 = c2_27042; invoke(t47711, NM(204), SITE(30142), nullptr, uint32_t(0)); });
if (truthy(({ const Value t47712 = get(g_27040, NM(51), SITE(30143)); !truthy(t47712) ? t47712 : Value((m3_27044 > 12.0)); }))) {
{
(void)({ const Value t47713 = c2_27042; invoke(t47713, NM(119), SITE(30144), nullptr, uint32_t(0)); });
for (Walk t47714(get(g_27040, NM(51), SITE(30145))); t47714.next();) { Value q2_27047 = t47714.now();
if (less(lengthOf(q2_27047, SITE(30146)), Value(14.0), 0)) {
{
const Value t47715 = listOf(element(q2_27047, 0.0)); Value a2_27048 = element(t47715, 0.0); Value b_27049 = element(t47715, 1.0); double n3_27050 = double(i32(num(lengthOf(q2_27047, SITE(30147)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t47716 = element(element(q2_27047, 1.0), 0.0); (num(t47716) - num(element(element(q2_27047, (num(lengthOf(q2_27047, SITE(30148))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t47717 = element(element(q2_27047, 1.0), 1.0); (num(t47717) - num(element(element(q2_27047, (num(lengthOf(q2_27047, SITE(30149))) - 1.0)), 1.0))); })) < 0.02)) && (n3_27050 > 4.0))) {
{
(void)({ const Value t47718 = c2_27042; ({ const Value t47719[] = {add(x_27043, Value((num(a2_27048) * m3_27044))), Value((num(Y_27045) - (num(b_27049) * m3_27044)))}; invoke(t47718, NM(326), SITE(30150), t47719, uint32_t(2)); }); });
{ double e_27051 = 1.0;
for (; (e_27051 <= n3_27050); (e_27051 = (e_27051 + 1.0))) {
(void)({ const Value t47721 = c2_27042; ({ const Value t47722[] = {add(x_27043, Value((num(element(element(q2_27047, e_27051), 0.0)) * m3_27044))), Value((num(Y_27045) - (num(element(element(q2_27047, e_27051), 1.0)) * m3_27044)))}; invoke(t47721, NM(276), SITE(30151), t47722, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t47725 = ({ const Value t47723 = K2_27030; ({ const Value t47724[] = {G.BLACK10_3087, Value(0.22)}; invoke(t47723, NM(555), SITE(30152), t47724, uint32_t(2)); }); }); set(c2_27042, NM(289), t47725, SITE(30153)); t47725; });
(void)({ const double t47726 = 1.0; set(c2_27042, NM(290), Value(t47726), SITE(30154)); t47726; });
(void)({ const Value t47727 = c2_27042; invoke(t47727, NM(291), SITE(30155), nullptr, uint32_t(0)); });
(void)({ const Value t47728 = c2_27042; invoke(t47728, NM(35), SITE(30156), nullptr, uint32_t(0)); });
(void)({ const Value t47729 = c2_27042; invoke(t47729, NM(121), SITE(30157), nullptr, uint32_t(0)); });
(void)({ const Value t47732 = ({ const Value t47730 = K2_27030; ({ const Value t47731[] = {G.BLACK10_3087, Value(0.13)}; invoke(t47730, NM(555), SITE(30158), t47731, uint32_t(2)); }); }); set(c2_27042, NM(27), t47732, SITE(30159)); t47732; });
for (Walk t47733(get(g_27040, NM(51), SITE(30160))); t47733.next();) { Value q2_27052 = t47733.now();
{
double lo_27053 = 9.0; double hi_27054 = (-9.0); double l2_27055 = 9.0; double r4_27056 = (-9.0); double A3_27057 = 0.0;
{ double e_27058 = 0.0;
for (; ({ double t47735 = e_27058; less(Value(t47735), lengthOf(q2_27052, SITE(30161)), 0); }); (e_27058 = (e_27058 + 1.0))) {
{
const Value t47736 = listOf(element(q2_27052, e_27058)); Value a2_27059 = element(t47736, 0.0); Value b_27060 = element(t47736, 1.0); const Value t47738 = listOf(element(q2_27052, ({ double t47737 = (e_27058 + 1.0); Jmod(t47737, num(lengthOf(q2_27052, SITE(30162)))); }))); Value u_27061 = element(t47738, 0.0); Value v_27062 = element(t47738, 1.0);
(void)(A3_27057 = ({ double t47740 = A3_27057; (t47740 + ({ double t47739 = (num(a2_27059) * num(v_27062)); (t47739 - (num(u_27061) * num(b_27060))); })); }));
(void)(lo_27053 = Jmin(lo_27053, num(b_27060)));
(void)(hi_27054 = Jmax(hi_27054, num(b_27060)));
(void)(l2_27055 = Jmin(l2_27055, num(a2_27059)));
(void)(r4_27056 = Jmax(r4_27056, num(a2_27059)));
}
} }
if ((((({ double t47741 = r4_27056; (t47741 - l2_27055); }) < 0.09) || (({ double t47742 = hi_27054; (t47742 - lo_27053); }) < 0.05)) || ({ double t47746 = std::fabs(A3_27057); (t47746 < (({ double t47745 = ({ double t47743 = r4_27056; (t47743 - l2_27055); }); (t47745 * ({ double t47744 = hi_27054; (t47744 - lo_27053); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t47747 = c2_27042; invoke(t47747, NM(119), SITE(30163), nullptr, uint32_t(0)); });
(void)({ const Value t47748 = c2_27042; ({ const Value t47749[] = {add(x_27043, Value(((({ double t47750 = l2_27055; (t47750 + r4_27056); }) / 2.0) * m3_27044))), Value((num(Y_27045) - (({ double t47752 = lo_27053; (t47752 + (({ double t47751 = hi_27054; (t47751 - lo_27053); }) * 0.12)); }) * m3_27044))), Value(((({ double t47753 = r4_27056; (t47753 - l2_27055); }) * 0.5) * m3_27044)), Value(((({ double t47754 = hi_27054; (t47754 - lo_27053); }) * 0.3) * m3_27044)), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t47748, NM(324), SITE(30164), t47749, uint32_t(7)); }); });
(void)({ const Value t47755 = c2_27042; invoke(t47755, NM(204), SITE(30165), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47756 = c2_27042; invoke(t47756, NM(40), SITE(30166), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47757[] = {was_27041}; call(G.still3_1149, undefined, t47757, uint32_t(1)); });
return undefined;
}
// T6 99511
Value f3021(double i_27342, Value T_2_27338) { 
return element(T_2_27338, i_27342);
}
// y 99608
Value f3032(Value X_27441, Value z_27442, Value PY_27428, Value world_27429) { 
return ({ const Value t48604[] = {({ const Value t48605 = world_27429; ({ const Value t48606[] = {X_27441}; invoke(t48605, NM(42), SITE(30701), t48606, uint32_t(1)); }); }), z_27442}; call(PY_27428, undefined, t48604, uint32_t(2)); });
}
// wall2 101318
Value f3107(Value K2_28035, Value z_28036, Value i0_28037, Value N8_28038, Value x02_28039, Value dx_28040, Value SP_28041, Value Y_28042) { Globals& G = *now_; 
const Value t49751 = K2_28035; needObject(t49751); Value c2_28043 = get(t49751, NM(186), SITE(31376)); Value L5_28044 = get(t49751, NM(207), SITE(31377)); Value css12_28045 = get(t49751, NM(555), SITE(31378)); Value mixc18_28046 = get(t49751, NM(556), SITE(31379)); Value tone3_28047 = get(t49751, NM(372), SITE(31380)); Value world_28048 = get(t49751, NM(500), SITE(31381)); Value sd_28049 = add(get(world_28048, NM(492), SITE(31382)), z_28036); double m3_28050 = ({ Value t49752 = get(K2_28035, NM(116), SITE(31383)); (num(t49752) / num(add(z_28036, get(K2_28035, NM(587), SITE(31384))))); }); bool deepRow_28051 = less(z_28036, Value(100.0), 1); double G22_28052 = (deepRow_28051 ? 7.5 : (less(z_28036, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_28053 = (deepRow_28051 ? listed({Value(9.0), Value(8.5)}) : (less(z_28036, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_28054 = Value(array()); Value share9_28055 = ({ const Value t49754 = get(K2_28035, NM(104), SITE(31387)); Value t49753 = get(t49754, NM(1681), SITE(31385)); if (!truthy(t49753)) { t49753 = construct(global(NM(679), SITE(31388)), nullptr, uint32_t(0)); set(t49754, NM(1681), t49753, SITE(31386)); } t49753; }); Value block8_28056 = ({ const Value t49757 = ({ const Value t49755 = get(K2_28035, NM(450), SITE(31389)); ({ const Value t49756[] = {Value(function(w3108, "", 1, {z_28036}, 2))}; invoke(t49755, NM(70), SITE(31390), t49756, uint32_t(1)); }); }); ({ const Value t49758[] = {Value(function(w3109, "", 1, {}, 2))}; invoke(t49757, NM(16), SITE(31391), t49758, uint32_t(1)); }); });
{ double k_28065 = (std::floor(((num(i0_28037) * num(dx_28040)) / G22_28052)) - 1.0);
for (; ({ double t49760 = k_28065; (t49760 <= (std::ceil(((num(add(i0_28037, N8_28038)) * num(dx_28040)) / G22_28052)) + 1.0)); }); (k_28065 = (k_28065 + 1.0))) {
{
double X_28066 = (k_28065 * G22_28052); Value key7_28067 = add(add(Value(k_28065), TX(115)), z_28036);
Value h4_28068 = ({ const Value t49761 = share9_28055; ({ const Value t49762[] = {key7_28067}; invoke(t49761, NM(75), SITE(31392), t49762, uint32_t(1)); }); });
if (({ Value t49763 = h4_28068; equal(t49763, ({ 0.0; undefined; })); })) {
{
Value a2_28069 = ({ const Value t49764 = world_28048; ({ const Value t49765[] = {Value(X_28066), Value(function(w3110, "", 1, {}, 2))}; invoke(t49764, NM(267), SITE(31393), t49765, uint32_t(2)); }); }); double g2_28070 = ({ double t49768 = (num(({ const Value t49766[] = {sd_28049, Value(1940.0), Value((X_28066 / 150.0))}; call(G.noise_269, undefined, t49766, uint32_t(3)); })) * 0.9); (t49768 + (num(({ const Value t49767[] = {sd_28049, Value(1941.0), Value((X_28066 / 47.0))}; call(G.noise_269, undefined, t49767, uint32_t(3)); })) * 0.4)); });
(void)(h4_28068 = Value((less(a2_28069, Value(0.05), 0) ? 0.0 : ({ double t49782 = ({ double t49778 = ({ Value t49773 = ({ const Value t49769[] = {Value(g2_28070), Value((0.62 - (1.25 * num(a2_28069)))), Value((0.95 - (1.25 * num(a2_28069))))}; call(G.ease_267, undefined, t49769, uint32_t(3)); }); (num(t49773) * num(({ const Value t49770[] = {({ const Value t49771 = get(K2_28035, NM(104), SITE(31394)); ({ const Value t49772[] = {Value(X_28066), z_28036}; invoke(t49771, NM(137), SITE(31395), t49772, uint32_t(2)); }); })}; call(G.clamp4_264, undefined, t49770, uint32_t(1)); }))); }); (t49778 * ((less(({ const Value t49774 = get(K2_28035, NM(104), SITE(31396)); ({ const Value t49775[] = {Value(X_28066), z_28036}; invoke(t49774, NM(599), SITE(31397), t49775, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t49776 = get(K2_28035, NM(104), SITE(31398)); ({ const Value t49777[] = {Value(X_28066), z_28036}; invoke(t49776, NM(81), SITE(31399), t49777, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t49782 * num(({ Value t49781 = element(tall2_28053, 0.0); add(t49781, Value(({ Value t49780 = element(tall2_28053, 1.0); (num(t49780) * num(({ const Value t49779[] = {sd_28049, Value(1942.0), Value(k_28065)}; call(G.hash_268, undefined, t49779, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share9_28055, NM(111), SITE(31400)), Value(4000.0), 1)) {
(void)({ const Value t49783 = share9_28055; invoke(t49783, NM(530), SITE(31401), nullptr, uint32_t(0)); });
}
(void)({ const Value t49784 = share9_28055; ({ const Value t49785[] = {key7_28067, h4_28068}; invoke(t49784, NM(76), SITE(31402), t49785, uint32_t(2)); }); });
}
}
for (Walk t49786(block8_28056); t49786.next();) { const Value t49787 = listOf(t49786.now()); Value p_28072 = element(t49787, 0.0); Value q2_28073 = element(t49787, 1.0);
{
double e_28074 = ({ double t49788 = (num(p_28072) - X_28066); Jmax(t49788, (X_28066 - num(q2_28073))); });
if ((e_28074 < 26.0)) {
(void)(h4_28068 = Value(({ Value t49790 = h4_28068; (num(t49790) * num(({ const Value t49789[] = {Value((e_28074 / 26.0))}; call(G.clamp4_264, undefined, t49789, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t49791 = l_28054; ({ const Value t49792[] = {listed({({ const Value t49793 = K2_28035; ({ const Value t49794[] = {Value(X_28066), z_28036}; invoke(t49793, NM(592), SITE(31403), t49794, uint32_t(2)); }); }), element(Y_28042, ({ const Value t49795[] = {Value((Jround((X_28066 / num(dx_28040))) - num(i0_28037))), Value(0.0), Value((num(N8_28038) - 1.0))}; call(G.clamp4_264, undefined, t49795, uint32_t(3)); })), h4_28068, Value(k_28065)})}; invoke(t49791, NM(2), SITE(31404), t49792, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t49796 = l_28054; ({ const Value t49797[] = {Value(function(w3111, "", 1, {tall2_28053}, 2))}; invoke(t49796, NM(73), SITE(31405), t49797, uint32_t(1)); }); }))) {
return undefined;
}
double W9_28057 = (G22_28052 * m3_28050); Value leaf4_28058 = ({ const Value t49798[] = {({ const Value t49799[] = {z_28036, ({ const Value t49800 = L5_28044; ({ const Value t49801[] = {(deepRow_28051 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_28036, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t49800, NM(193), SITE(31406), t49801, uint32_t(1)); }); })}; call(tone3_28047, undefined, t49799, uint32_t(2)); }), get(L5_28044, NM(104), SITE(31407)), Value((0.12 + (0.4 * (1.0 - num(get(L5_28044, NM(576), SITE(31408)))))))}; call(mixc18_28046, undefined, t49798, uint32_t(3)); }); Value deep4_28059 = ({ const Value t49802[] = {leaf4_28058, ({ const Value t49803[] = {get(L5_28044, NM(104), SITE(31409)), G.BLACK12_3166, Value(0.3)}; call(mixc18_28046, undefined, t49803, uint32_t(3)); }), Value(0.48)}; call(mixc18_28046, undefined, t49802, uint32_t(3)); }); double ys_28060 = num(({ const Value t49804 = global(NM(14), SITE(31410)); ({ Arr* t49805 = array(1); spread(t49805, ({ const Value t49806 = l_28054; ({ const Value t49807[] = {Value(function(w3112, "", 1, {Value(m3_28050)}, 2))}; invoke(t49806, NM(16), SITE(31411), t49807, uint32_t(1)); }); })); const Value t49805r = invoke(t49804, NM(134), SITE(31412), t49805->a, uint32_t(t49805->n)); keep(t49805); t49805r; }); })); Value g_28061 = ({ const Value t49808 = c2_28043; ({ const Value t49809[] = {Value(0.0), Value(ys_28060), Value(0.0), ({ const Value t49810 = global(NM(14), SITE(31413)); ({ Arr* t49811 = array(1); spread(t49811, ({ const Value t49812 = l_28054; ({ const Value t49813[] = {Value(function(w3113, "", 1, {}, 2))}; invoke(t49812, NM(16), SITE(31414), t49813, uint32_t(1)); }); })); const Value t49811r = invoke(t49810, NM(130), SITE(31415), t49811->a, uint32_t(t49811->n)); keep(t49811); t49811r; }); })}; invoke(t49808, NM(301), SITE(31416), t49809, uint32_t(4)); }); });
(void)({ const Value t49814 = g_28061; ({ const Value t49815[] = {Value(0.0), ({ const Value t49816[] = {leaf4_28058}; call(css12_28045, undefined, t49816, uint32_t(1)); })}; invoke(t49814, NM(45), SITE(31417), t49815, uint32_t(2)); }); });
(void)({ const Value t49817 = g_28061; ({ const Value t49818[] = {Value(0.45), ({ const Value t49819[] = {({ const Value t49820[] = {leaf4_28058, deep4_28059, Value(0.4)}; call(mixc18_28046, undefined, t49820, uint32_t(3)); })}; call(css12_28045, undefined, t49819, uint32_t(1)); })}; invoke(t49817, NM(45), SITE(31418), t49818, uint32_t(2)); }); });
(void)({ const Value t49821 = g_28061; ({ const Value t49822[] = {Value(1.0), ({ const Value t49823[] = {deep4_28059}; call(css12_28045, undefined, t49823, uint32_t(1)); })}; invoke(t49821, NM(45), SITE(31419), t49822, uint32_t(2)); }); });

(void)({ const Value t49824 = c2_28043; invoke(t49824, NM(119), SITE(31420), nullptr, uint32_t(0)); });
for (Walk t49825(l_28054); t49825.next();) { const Value t49826 = listOf(t49825.now()); Value x_28079 = element(t49826, 0.0); Value y_28080 = element(t49826, 1.0); Value h4_28081 = element(t49826, 2.0); Value k_28082 = element(t49826, 3.0);
{
if (((less(h4_28081, Value((num(element(tall2_28053, 0.0)) * 0.5)), 0) || less(x_28079, Value((num(get(get(K2_28035, NM(476), SITE(31421)), NM(7), SITE(31422))) - (W9_28057 * 2.0))), 0)) || less(x_28079, add(get(K2_28035, NM(595), SITE(31423)), Value((W9_28057 * 2.0))), 1))) {
continue;
}
double b_28084 = (num(h4_28081) * m3_28050);
(void)({ const Value t49827 = c2_28043; ({ const Value t49828[] = {Value((num(x_28079) - (W9_28057 * 0.75))), add(y_28080, Value(2.0))}; invoke(t49827, NM(326), SITE(31424), t49828, uint32_t(2)); }); });
(void)({ const Value t49829 = c2_28043; ({ const Value t49830[] = {Value((num(x_28079) - (W9_28057 * 0.5))), Value((num(y_28080) - (b_28084 * 0.6)))}; invoke(t49829, NM(276), SITE(31425), t49830, uint32_t(2)); }); });
(void)({ const Value t49831 = c2_28043; ({ const Value t49832[] = {add(x_28079, Value((W9_28057 * 0.5))), Value((num(y_28080) - (b_28084 * 0.6)))}; invoke(t49831, NM(276), SITE(31426), t49832, uint32_t(2)); }); });
(void)({ const Value t49833 = c2_28043; ({ const Value t49834[] = {add(x_28079, Value((W9_28057 * 0.75))), add(y_28080, Value(2.0))}; invoke(t49833, NM(276), SITE(31427), t49834, uint32_t(2)); }); });
(void)({ const Value t49835 = c2_28043; invoke(t49835, NM(277), SITE(31428), nullptr, uint32_t(0)); });
{ double e_28086 = 0.0;
for (; (e_28086 < 3.0); (e_28086 = (e_28086 + 1.0))) {
{
double w_28087 = (W9_28057 * (0.42 + (0.4 * num(f3115(e_28086, sd_28049, k_28082))))); double v_28088 = (b_28084 * (0.16 + (0.12 * num(f3115((e_28086 + 3.0), sd_28049, k_28082))))); Value X_28089 = ({ Value t49837 = add(x_28079, Value((((e_28086 - 1.0) * W9_28057) * 0.42))); add(t49837, Value((((num(f3115((e_28086 + 6.0), sd_28049, k_28082)) - 0.5) * W9_28057) * 0.3))); }); double T6_28090 = (num(y_28080) - (b_28084 * ((e_28086 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f3115((e_28086 + 9.0), sd_28049, k_28082)))))));
(void)({ const Value t49838 = c2_28043; ({ const Value t49839[] = {add(X_28089, Value(w_28087)), Value(T6_28090)}; invoke(t49838, NM(326), SITE(31429), t49839, uint32_t(2)); }); });
(void)({ const Value t49840 = c2_28043; ({ const Value t49841[] = {X_28089, Value(T6_28090), Value(w_28087), Value(v_28088), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t49840, NM(324), SITE(31430), t49841, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49842 = g_28061; set(c2_28043, NM(27), t49842, SITE(31431)); t49842; });
(void)({ const Value t49843 = c2_28043; invoke(t49843, NM(204), SITE(31432), nullptr, uint32_t(0)); });
(void)({ const Value t49844 = c2_28043; invoke(t49844, NM(119), SITE(31433), nullptr, uint32_t(0)); });
for (Walk t49845(l_28054); t49845.next();) { Value q2_28091 = t49845.now();
{
if (((less(z_28036, Value(80.0), 0) || less(element(q2_28091, 2.0), Value(2.4), 0)) || !f3114(q2_28091, K2_28035, W9_28057))) {
continue;
}
{ Box* e_28092 = box(Value(0.0));
for (bool t49846 = false;; t49846 = true) { if (t49846) { e_28092 = box(e_28092->v); (e_28092->v = Value((num(e_28092->v) + 1.0)));
 } if (!less(e_28092->v, Value(2.0), 0)) break;
{

if (less(f3116(0.0, sd_28049, q2_28091, e_28092), Value(0.72), 1)) {
continue;
}
double w_28094 = (W9_28057 * (0.3 + (0.28 * num(f3116(1.0, sd_28049, q2_28091, e_28092))))); Value x_28095 = ({ Value t49847 = element(q2_28091, 0.0); add(t49847, Value(((num(f3116(2.0, sd_28049, q2_28091, e_28092)) - 0.5) * W9_28057))); }); double y_28096 = ({ Value t49849 = element(q2_28091, 1.0); (num(t49849) - ({ double t49848 = (num(element(q2_28091, 2.0)) * m3_28050); (t49848 * (0.24 + (0.42 * num(f3116(3.0, sd_28049, q2_28091, e_28092))))); })); });
(void)({ const Value t49850 = c2_28043; ({ const Value t49851[] = {Value((num(x_28095) - w_28094)), Value((y_28096 + (w_28094 * 0.4)))}; invoke(t49850, NM(326), SITE(31434), t49851, uint32_t(2)); }); });
(void)({ const Value t49852 = c2_28043; ({ const Value t49853[] = {Value((num(x_28095) - (w_28094 * 0.9))), Value((y_28096 - (w_28094 * 0.3))), Value((num(x_28095) - (w_28094 * 0.3))), Value((y_28096 - (w_28094 * 0.5))), add(x_28095, Value((w_28094 * 0.1))), Value((y_28096 - (w_28094 * 0.44)))}; invoke(t49852, NM(338), SITE(31435), t49853, uint32_t(6)); }); });
(void)({ const Value t49854 = c2_28043; ({ const Value t49855[] = {add(x_28095, Value((w_28094 * 0.6))), Value((y_28096 - (w_28094 * 0.4))), add(x_28095, Value(w_28094)), Value(y_28096), add(x_28095, Value(w_28094)), Value((y_28096 + (w_28094 * 0.3)))}; invoke(t49854, NM(338), SITE(31436), t49855, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t49860 = ({ const Value t49856[] = {({ const Value t49857[] = {leaf4_28058, ({ const Value t49858 = L5_28044; ({ const Value t49859[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t49858, NM(193), SITE(31437), t49859, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_28046, undefined, t49857, uint32_t(3)); }), Value(((0.5 * num(get(L5_28044, NM(576), SITE(31438)))) + 0.08))}; call(css12_28045, undefined, t49856, uint32_t(2)); }); set(c2_28043, NM(289), t49860, SITE(31439)); t49860; });
(void)({ const double t49861 = 0.9; set(c2_28043, NM(290), Value(t49861), SITE(31440)); t49861; });
(void)({ const Value t49862 = c2_28043; invoke(t49862, NM(291), SITE(31441), nullptr, uint32_t(0)); });
if (!deepRow_28051) {
return undefined;
}
(void)({ const Value t49863 = c2_28043; invoke(t49863, NM(119), SITE(31442), nullptr, uint32_t(0)); });
for (Walk t49864(l_28054); t49864.next();) { Value q2_28098 = t49864.now();
{
if (((less(element(q2_28098, 2.0), Value(6.0), 0) || !f3114(q2_28098, K2_28035, W9_28057)) || less(({ const Value t49865[] = {sd_28049, Value(1947.0), element(q2_28098, 3.0)}; call(G.hash_268, undefined, t49865, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_28099 = ({ Value t49867 = element(q2_28098, 0.0); add(t49867, Value(((num(({ const Value t49866[] = {sd_28049, Value(1948.0), element(q2_28098, 3.0)}; call(G.hash_268, undefined, t49866, uint32_t(3)); })) - 0.5) * W9_28057))); }); double w_28100 = ((0.14 + (0.2 * num(({ const Value t49868[] = {sd_28049, Value(1949.0), element(q2_28098, 3.0)}; call(G.hash_268, undefined, t49868, uint32_t(3)); })))) * m3_28050); double h4_28101 = ({ double t49870 = (num(element(q2_28098, 2.0)) * m3_28050); (t49870 * (0.42 + (0.2 * num(({ const Value t49869[] = {sd_28049, Value(1938.0), element(q2_28098, 3.0)}; call(G.hash_268, undefined, t49869, uint32_t(3)); }))))); });
(void)({ const Value t49871 = c2_28043; ({ const Value t49872[] = {Value((num(x_28099) - (w_28100 * 1.8))), add(element(q2_28098, 1.0), Value(2.0))}; invoke(t49871, NM(326), SITE(31443), t49872, uint32_t(2)); }); });
(void)({ const Value t49873 = c2_28043; ({ const Value t49874[] = {Value((num(x_28099) - (w_28100 * 0.7))), Value((num(element(q2_28098, 1.0)) - (h4_28101 * 0.3)))}; invoke(t49873, NM(276), SITE(31444), t49874, uint32_t(2)); }); });
(void)({ const Value t49875 = c2_28043; ({ const Value t49876[] = {Value((num(x_28099) - (w_28100 * 0.5))), Value((num(element(q2_28098, 1.0)) - h4_28101))}; invoke(t49875, NM(276), SITE(31445), t49876, uint32_t(2)); }); });
(void)({ const Value t49877 = c2_28043; ({ const Value t49878[] = {add(x_28099, Value((w_28100 * 0.5))), Value((num(element(q2_28098, 1.0)) - h4_28101))}; invoke(t49877, NM(276), SITE(31446), t49878, uint32_t(2)); }); });
(void)({ const Value t49879 = c2_28043; ({ const Value t49880[] = {add(x_28099, Value((w_28100 * 0.7))), Value((num(element(q2_28098, 1.0)) - (h4_28101 * 0.3)))}; invoke(t49879, NM(276), SITE(31447), t49880, uint32_t(2)); }); });
(void)({ const Value t49881 = c2_28043; ({ const Value t49882[] = {add(x_28099, Value((w_28100 * 1.8))), add(element(q2_28098, 1.0), Value(2.0))}; invoke(t49881, NM(276), SITE(31448), t49882, uint32_t(2)); }); });
}
}
(void)({ const Value t49888 = ({ const Value t49883[] = {({ const Value t49884[] = {({ const Value t49885[] = {z_28036, ({ const Value t49886 = L5_28044; ({ const Value t49887[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t49886, NM(193), SITE(31449), t49887, uint32_t(1)); }); })}; call(tone3_28047, undefined, t49885, uint32_t(2)); }), get(L5_28044, NM(104), SITE(31450)), Value((0.34 + (0.4 * (1.0 - num(get(L5_28044, NM(576), SITE(31451)))))))}; call(mixc18_28046, undefined, t49884, uint32_t(3)); }), Value(0.75)}; call(css12_28045, undefined, t49883, uint32_t(2)); }); set(c2_28043, NM(27), t49888, SITE(31452)); t49888; });
(void)({ const Value t49889 = c2_28043; invoke(t49889, NM(204), SITE(31453), nullptr, uint32_t(0)); });
(void)({ const Value t49890 = c2_28043; invoke(t49890, NM(119), SITE(31454), nullptr, uint32_t(0)); });
for (Walk t49891(l_28054); t49891.next();) { Value q2_28102 = t49891.now();
{
if ((less(element(q2_28102, 2.0), Value(5.0), 0) || !f3114(q2_28102, K2_28035, W9_28057))) {
continue;
}
{ Box* e_28103 = box(Value(0.0));
for (bool t49892 = false;; t49892 = true) { if (t49892) { e_28103 = box(e_28103->v); (e_28103->v = Value((num(e_28103->v) + 1.0)));
 } if (!less(e_28103->v, Value(2.0), 0)) break;
{

if (less(f3117(0.0, sd_28049, q2_28102, e_28103), Value(0.4), 1)) {
continue;
}
Value x_28105 = ({ Value t49893 = element(q2_28102, 0.0); add(t49893, Value(((num(f3117(1.0, sd_28049, q2_28102, e_28103)) - 0.5) * W9_28057))); }); double y_28106 = ({ Value t49895 = element(q2_28102, 1.0); (num(t49895) - ({ double t49894 = (num(element(q2_28102, 2.0)) * m3_28050); (t49894 * (0.55 + (0.2 * num(f3117(2.0, sd_28049, q2_28102, e_28103))))); })); }); double h4_28107 = ({ double t49896 = (num(element(q2_28102, 2.0)) * m3_28050); (t49896 * (0.2 + (0.3 * num(f3117(3.0, sd_28049, q2_28102, e_28103))))); });
(void)({ const Value t49897 = c2_28043; ({ const Value t49898[] = {x_28105, Value(y_28106)}; invoke(t49897, NM(326), SITE(31455), t49898, uint32_t(2)); }); });
(void)({ const Value t49899 = c2_28043; ({ const Value t49900[] = {add(x_28105, Value(1.5)), Value((y_28106 + (h4_28107 * 0.5))), add(x_28105, Value((0.8 * std::sin(num(({ double t49901 = (num(get(K2_28035, NM(502), SITE(31456))) * 0.7); add(Value(t49901), element(q2_28102, 3.0)); })))))), Value((y_28106 + h4_28107))}; invoke(t49899, NM(327), SITE(31457), t49900, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t49904 = ({ const Value t49902[] = {({ const Value t49903[] = {leaf4_28058, G.BLACK12_3166, Value(0.45)}; call(mixc18_28046, undefined, t49903, uint32_t(3)); }), Value(0.7)}; call(css12_28045, undefined, t49902, uint32_t(2)); }); set(c2_28043, NM(289), t49904, SITE(31458)); t49904; });
(void)({ const double t49905 = 0.8; set(c2_28043, NM(290), Value(t49905), SITE(31459)); t49905; });
(void)({ const Value t49906 = c2_28043; invoke(t49906, NM(291), SITE(31460), nullptr, uint32_t(0)); });
return undefined;
}
// shoals 109376
Value f3261(Value K2_29399) { Globals& G = *now_; 
const Value t52781 = K2_29399; needObject(t52781); Value c2_29400 = get(t52781, NM(186), SITE(32994)); Value css12_29401 = get(t52781, NM(555), SITE(32995)); Value mixc18_29402 = get(t52781, NM(556), SITE(32996)); Value L5_29403 = get(t52781, NM(207), SITE(32997)); Value PX_29404 = get(t52781, NM(592), SITE(32998)); Value PY_29405 = get(t52781, NM(593), SITE(32999)); Value f3_29406 = get(t52781, NM(116), SITE(33000)); Value dz_29407 = get(t52781, NM(587), SITE(33001)); Value box11_29408 = get(t52781, NM(476), SITE(33002)); Value right2_29409 = get(t52781, NM(595), SITE(33003)); Value sd_29410 = get(get(K2_29399, NM(500), SITE(33004)), NM(492), SITE(33005));
if (less(get(L5_29403, NM(576), SITE(33006)), Value(0.02), 0)) {
return undefined;
}
Value pale2_29411 = ({ const Value t52782[] = {({ const Value t52783 = L5_29403; ({ const Value t52784[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t52783, NM(193), SITE(33007), t52784, uint32_t(1)); }); }), get(L5_29403, NM(579), SITE(33008)), Value(0.25)}; call(mixc18_29402, undefined, t52782, uint32_t(3)); }); Value dark5_29412 = ({ const Value t52785[] = {({ const Value t52786 = L5_29403; ({ const Value t52787[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t52786, NM(193), SITE(33009), t52787, uint32_t(1)); }); }), get(L5_29403, NM(104), SITE(33010)), Value(0.2)}; call(mixc18_29402, undefined, t52785, uint32_t(3)); });
{ Box* e_29413 = box(Value(0.0));
for (bool t52788 = false;; t52788 = true) { if (t52788) { e_29413 = box(e_29413->v); (e_29413->v = Value((num(e_29413->v) + 1.0)));
 } if (!less(e_29413->v, Value(7.0), 0)) break;
{
double z_29414 = (150.0 * Jpow(1.42, num(e_29413->v))); double G22_29415 = (z_29414 * 0.95); double m3_29416 = (num(f3_29406) / num(add(Value(z_29414), dz_29407))); Value y_29417 = ({ const Value t52789[] = {Value(0.0), Value(z_29414)}; call(PY_29405, undefined, t52789, uint32_t(2)); });
if ((less(y_29417, get(K2_29399, NM(591), SITE(33011)), 1) || less(y_29417, add(get(K2_29399, NM(856), SITE(33012)), Value(2.0)), 0))) {
continue;
}
{ Box* i_29418 = box(Value(std::floor((((({ Value t52792 = get(box11_29408, NM(7), SITE(33013)); (num(t52792) - num(({ const Value t52791[] = {Value(0.0), Value(z_29414)}; call(PX_29404, undefined, t52791, uint32_t(2)); }))); }) / m3_29416) - G22_29415) / G22_29415))));
for (bool t52790 = false;; t52790 = true) { if (t52790) { i_29418 = box(i_29418->v); (i_29418->v = Value((num(i_29418->v) + 1.0)));
 } if (!({ Value t52794 = i_29418->v; less(t52794, Value(((((num(right2_29409) - num(({ const Value t52793[] = {Value(0.0), Value(z_29414)}; call(PX_29404, undefined, t52793, uint32_t(2)); }))) / m3_29416) + G22_29415) / G22_29415)), 2); })) break;
{

if (less(f3262(0.0, sd_29410, e_29413, i_29418), Value(0.62), 1)) {
continue;
}
double X_29420 = (num(({ Value t52795 = i_29418->v; add(t52795, f3262(1.0, sd_29410, e_29413, i_29418)); })) * G22_29415); double a2_29421 = ({ double t52799 = ({ double t52798 = ({ Value t52796 = get(L5_29403, NM(576), SITE(33014)); (num(t52796) * (less(f3262(2.0, sd_29410, e_29413, i_29418), Value(0.55), 0) ? 0.3 : 0.26)); }); (t52798 * num(({ const Value t52797[] = {K2_29399, Value(X_29420), TX(646)}; call(G.share5_3445, undefined, t52797, uint32_t(3)); }))); }); (t52799 * (1.0 - (0.5 * num(get(get(K2_29399, NM(501), SITE(33015)), NM(533), SITE(33016)))))); });
if ((a2_29421 < 0.02)) {
continue;
}
Value x_29422 = ({ const Value t52800[] = {Value(X_29420), Value(z_29414)}; call(PX_29404, undefined, t52800, uint32_t(2)); }); double w_29423 = ((G22_29415 * m3_29416) * (0.3 + (0.4 * num(f3262(3.0, sd_29410, e_29413, i_29418))))); double h4_29424 = Jmax(1.0, ({ double t52802 = (num(({ const Value t52801[] = {Value(0.0), Value((z_29414 * 0.86))}; call(PY_29405, undefined, t52801, uint32_t(2)); })) - num(y_29417)); (t52802 * (0.5 + (0.7 * num(f3262(4.0, sd_29410, e_29413, i_29418))))); }));
(void)({ const Value t52804 = ({ const Value t52803[] = {(less(f3262(2.0, sd_29410, e_29413, i_29418), Value(0.55), 0) ? pale2_29411 : dark5_29412), Value(a2_29421)}; call(css12_29401, undefined, t52803, uint32_t(2)); }); set(c2_29400, NM(27), t52804, SITE(33017)); t52804; });
(void)({ const Value t52805 = c2_29400; invoke(t52805, NM(119), SITE(33018), nullptr, uint32_t(0)); });
(void)({ const Value t52806 = c2_29400; ({ const Value t52807[] = {x_29422, y_29417, Value(w_29423), Value(h4_29424), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t52806, NM(324), SITE(33019), t52807, uint32_t(7)); }); });
(void)({ const Value t52808 = c2_29400; ({ const Value t52809[] = {add(x_29422, Value((w_29423 * (0.5 - num(f3262(5.0, sd_29410, e_29413, i_29418)))))), add(y_29417, Value((h4_29424 * 0.5))), Value((w_29423 * 0.7)), Value((h4_29424 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t52808, NM(324), SITE(33020), t52809, uint32_t(7)); }); });
(void)({ const Value t52810 = c2_29400; invoke(t52810, NM(204), SITE(33021), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// r4 109600
Value f3279(double e_29655, Value world_29635, Value n3_29626, Box* i_29646) { Globals& G = *now_; 
return ({ const Value t53205[] = {get(world_29635, NM(492), SITE(33309)), Value(((1730.0 + e_29655) + (num(n3_29626) * 7.0))), i_29646->v}; call(G.hash_268, undefined, t53205, uint32_t(3)); });
}
// tree3 110540
Value f3284(Value K2_29742, Value P15_29743, Value a2_29744, Value h4_29745, Value s2_29746, Value col_29747, Value kind3_29748) { Globals& G = *now_; if (missing(kind3_29748)) kind3_29748 = TX(2239); 
Value g_29749 = element(({ const Value t53343 = G.TREES_3455; const Value t53344 = kind3_29748; Value t53342 = element(t53343, t53344); if (!truthy(t53342)) { t53342 = ({ const Value t53345 = G.shapes6_3439; const Value t53346 = element(t53345, kind3_29748); call(t53346, t53345, nullptr, uint32_t(0)); }); put(t53343, t53344, t53342); } t53342; }), Jmod(std::fabs(num(s2_29746)), 4.0)); Value l_29750 = ({ const Value t53348 = ({ const bool t53347 = ((num(get(P15_29743, NM(302), SITE(33396))) * num(h4_29745)) < 62.0); !t53347 ? Value(t53347) : get(g_29749, NM(58), SITE(33397)); }); truthy(t53348) ? t53348 : g_29749; }); const Value t53349 = K2_29742; needObject(t53349); Value c2_29751 = get(t53349, NM(186), SITE(33398));
(void)({ const Value t53350 = c2_29751; invoke(t53350, NM(119), SITE(33399), nullptr, uint32_t(0)); });
for (Walk t53351(get(l_29750, NM(51), SITE(33400))); t53351.next();) { Value q2_29752 = t53351.now();
(void)({ const Value t53352 = q2_29752; ({ const Value t53353[] = {Value(function(w3285, "", 2, {c2_29751, P15_29743, a2_29744, h4_29745}, 2))}; invoke(t53352, NM(21), SITE(33401), t53353, uint32_t(1)); }); });
}
(void)({ const Value t53354 = col_29747; set(c2_29751, NM(27), t53354, SITE(33402)); t53354; });
(void)({ const Value t53355 = c2_29751; invoke(t53355, NM(204), SITE(33403), nullptr, uint32_t(0)); });
if (truthy(get(g_29749, NM(52), SITE(33404)))) {
{
(void)({ const Value t53356 = c2_29751; invoke(t53356, NM(119), SITE(33405), nullptr, uint32_t(0)); });
(void)({ const Value t53357 = get(g_29749, NM(52), SITE(33406)); ({ const Value t53358[] = {Value(function(w3286, "", 2, {c2_29751, P15_29743, a2_29744, h4_29745}, 2))}; invoke(t53357, NM(21), SITE(33407), t53358, uint32_t(1)); }); });
(void)({ const Value t53365 = ({ const Value t53359 = K2_29742; ({ const Value t53360[] = {({ const Value t53361 = K2_29742; ({ const Value t53362[] = {({ const Value t53363 = get(K2_29742, NM(207), SITE(33408)); ({ const Value t53364[] = {(equal(kind3_29748, TX(2240)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t53363, NM(193), SITE(33409), t53364, uint32_t(1)); }); }), get(get(K2_29742, NM(207), SITE(33410)), NM(104), SITE(33411)), Value(0.14)}; invoke(t53361, NM(556), SITE(33412), t53362, uint32_t(3)); }); })}; invoke(t53359, NM(555), SITE(33413), t53360, uint32_t(1)); }); }); set(c2_29751, NM(27), t53365, SITE(33414)); t53365; });
(void)({ const Value t53366 = c2_29751; invoke(t53366, NM(204), SITE(33415), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_29743, NM(302), SITE(33416))) * num(h4_29745)) > 40.0) && !equal(kind3_29748, TX(2241)))) {
{
(void)({ const Value t53367 = c2_29751; invoke(t53367, NM(119), SITE(33417), nullptr, uint32_t(0)); });
for (Walk t53368(get(l_29750, NM(51), SITE(33418))); t53368.next();) { Value q2_29759 = t53368.now();
(void)({ const Value t53369 = q2_29759; ({ const Value t53370[] = {Value(function(w3287, "", 2, {c2_29751, P15_29743, a2_29744, h4_29745}, 2))}; invoke(t53369, NM(21), SITE(33419), t53370, uint32_t(1)); }); });
}
(void)({ const Value t53373 = ({ const Value t53371 = K2_29742; ({ const Value t53372[] = {get(K2_29742, NM(49), SITE(33420)), Value(0.28)}; invoke(t53371, NM(555), SITE(33421), t53372, uint32_t(2)); }); }); set(c2_29751, NM(289), t53373, SITE(33422)); t53373; });
(void)({ const double t53374 = 0.8; set(c2_29751, NM(290), Value(t53374), SITE(33423)); t53374; });
(void)({ const Value t53375 = c2_29751; invoke(t53375, NM(291), SITE(33424), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 117367
Value w3483(const Call& c) { (void)c;   const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1]; const Value st6_31143 = c.fn->held_()[2];   
return f3497(K2_31141, Q6_31142, 40.4, get(st6_31143, NM(1738), SITE(35514)));
}
// r4 118039
Value f3555(double i_31715, Value sd_31711) { Globals& G = *now_; 
return ({ const Value t58165[] = {sd_31711, Value(90.0), Value(i_31715)}; call(G.hash_268, undefined, t58165, uint32_t(3)); });
}
// want 118242
bool f3578(Value p_31865, Value pass2_31826, Value K2_31824, double Zc_31835, Value G22_31834) { 
return (equal(pass2_31826, TX(272)) ? (!f3573(p_31865, K2_31824, Zc_31835, G22_31834) && less(element(p_31865, 1.0), Value(36.0), 1)) : (equal(pass2_31826, TX(132)) ? (f3573(p_31865, K2_31824, Zc_31835, G22_31834) && less(element(p_31865, 1.0), Value(36.0), 1)) : less(element(p_31865, 1.0), Value(36.0), 2)));
}
// function 119987
Value w3681(const Call& c) { (void)c;   const Value K2_32630 = c.fn->held_()[0]; const double a2_32640 = num(c.fn->held_()[1]); const double m3_32637 = num(c.fn->held_()[2]);  Value cc_32641 = c[0]; 
(void)({ const Value t60062 = ({ const Value t60060 = K2_32630; ({ const Value t60061[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_32640)))}; invoke(t60060, NM(555), SITE(37415), t60061, uint32_t(2)); }); }); set(cc_32641, NM(289), t60062, SITE(37416)); t60062; });
(void)({ const double t60063 = Jmax(0.05, (1.4 / m3_32637)); set(cc_32641, NM(290), Value(t60063), SITE(37417)); t60063; });
(void)({ const Value t60064 = cc_32641; invoke(t60064, NM(119), SITE(37418), nullptr, uint32_t(0)); });
(void)({ const Value t60065 = cc_32641; ({ const Value t60066[] = {Value((-2.1)), Value(0.6)}; invoke(t60065, NM(326), SITE(37419), t60066, uint32_t(2)); }); });
(void)({ const Value t60067 = cc_32641; ({ const Value t60068[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t60067, NM(327), SITE(37420), t60068, uint32_t(4)); }); });
(void)({ const Value t60069 = cc_32641; invoke(t60069, NM(291), SITE(37421), nullptr, uint32_t(0)); });
return undefined;
}
// r4 122603
Value f3785(double e_33477, Value sd_33464, Value n3_33449, Box* i_33467) { Globals& G = *now_; 
return ({ const Value t61810[] = {sd_33464, Value(((3560.0 + (num(n3_33449) * 10.0)) + e_33477)), i_33467->v}; call(G.hash_268, undefined, t61810, uint32_t(3)); });
}
// r4 123182
Value f3834(double n4_33881, Value s2_33867) { Globals& G = *now_; 
return ({ const Value t62802[] = {s2_33867, Value(n4_33881), Value(33.0)}; call(G.hash_268, undefined, t62802, uint32_t(3)); });
}
// function 124211
Value w3942(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_34534 = c.fn->held_()[0]; const double a2_34535 = num(c.fn->held_()[1]); const double h4_34545 = num(c.fn->held_()[2]); const double bh_34548 = num(c.fn->held_()[3]); const double w_34536 = num(c.fn->held_()[4]); const Value K2_34533 = c.fn->held_()[5]; const double on14_34547 = num(c.fn->held_()[6]);  Value q2_34555 = c[0]; Value e_34556 = c[1]; 
return ({ const Value t64532 = P15_34534; ({ const Value t64533[] = {Value((a2_34535 - 0.1)), Value(((h4_34545 - 0.06) - ((num(add(e_34556, Value(1.0))) * bh_34548) / 3.0))), Value((w_34536 + 0.2)), Value(((bh_34548 / 3.0) + 0.02)), ({ const Value t64534[] = {K2_34533, q2_34555, Value(on14_34547)}; call(G.lit6_3906, undefined, t64534, uint32_t(3)); }), Value(false)}; invoke(t64532, NM(476), SITE(39814), t64533, uint32_t(6)); }); });
}
// function 125978
Value w4009(const Call& c) { (void)c;   const double n3_35144 = num(c.fn->held_()[0]); const Value t_35145 = c.fn->held_()[1]; const Value PX_35139 = c.fn->held_()[2]; const double len3_35147 = num(c.fn->held_()[3]); const Value K2_35135 = c.fn->held_()[4]; const Value PY_35140 = c.fn->held_()[5]; const Value c2_35136 = c.fn->held_()[6]; const Value css12_35138 = c.fn->held_()[7]; const Value f3_35142 = c.fn->held_()[8]; const Value dz_35143 = c.fn->held_()[9]; const Value world_35141 = c.fn->held_()[10];  const Value t66310 = listOf(c[0]); Value X_35162 = element(t66310, 0.0); Value q2_35163 = element(t66310, 1.0); Value k_35164 = element(t66310, 2.0); Value e_35165 = c[1]; 
(void)({ double t66311 = (3.3 + (Jmod(num(e_35165), 3.0) * 1.6)); f4008(X_35162, 60.0, t66311, 0.34, q2_35163, (((0.34 * n3_35144) * num(k_35164)) * num(t_35145)), PX_35139, len3_35147, K2_35135, PY_35140, c2_35136, css12_35138, f3_35142, dz_35143, world_35141); });
(void)f4008(X_35162, 40.2, 0.06, 0.3, q2_35163, (((0.3 * n3_35144) * num(k_35164)) * num(t_35145)), PX_35139, len3_35147, K2_35135, PY_35140, c2_35136, css12_35138, f3_35142, dz_35143, world_35141);
return undefined;
}
// banks 129185
Value f4055(Value sc_35542, Value L5_35543, Value out10_35544, double S03_35545, Value len3_35546, Value free4_35547) { Globals& G = *now_; 
if (!truthy(({ Value t66920 = G.PLOTS_4163; element(t66920, get(get(get(sc_35542, NM(4), SITE(41037)), NM(104), SITE(41038)), NM(80), SITE(41039))); }))) {
return undefined;
}
Value col_35548 = ({ const Value t66921 = sc_35542; ({ const Value t66922[] = {f1150(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t66921, NM(584), SITE(41040), t66922, uint32_t(1)); }); }); Value low9_35549 = f1150(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t66923(listed({Value((-1.0)), Value(1.0)})); t66923.next();) { Value side8_35550 = t66923.now();
{

{ double n3_35562 = 8.0;
for (; (n3_35562 <= 11.0); (n3_35562 = (n3_35562 + 1.0))) {
{
Value z0_35563 = ({ const Value t66927 = ({ Value t66925 = G.Z4_4160; element(t66925, (n3_35562 + 1.0)); }); !t66927.none() ? t66927 : Value(Jmax(40.5, num(add(({ const Value t66926[] = {get(sc_35542, NM(4), SITE(41041)), Value((S03_35545 + (num(len3_35546) / 2.0))), side8_35550}; call(G.tarAt_1498, undefined, t66926, uint32_t(3)); }), Value(4.5))))); }); Value z1_35564 = ({ Value t66928 = G.Z4_4160; element(t66928, n3_35562); }); bool front7_35565 = (n3_35562 == 11.0);
if (((num(z1_35564) - num(z0_35563)) < 4.0)) {
continue;
}
Value last4_35566 = null;
{ double X_35567 = (S03_35545 + 5.0);
for (; ({ double t66930 = X_35567; less(Value(t66930), add(Value(S03_35545), len3_35546), 0); }); (void)(X_35567 = (X_35567 + 10.0))) {
{
Value r4_35568 = ({ double t66931 = X_35567; f4027(sc_35542, Value(t66931), Value(n3_35562), side8_35550); });
if ((!truthy(r4_35568) || !truthy(({ const Value t66932[] = {Value(X_35567), Value(4.0)}; call(free4_35547, undefined, t66932, uint32_t(2)); })))) {
{
(void)(last4_35566 = null);
continue;
}
}
{
Value a2_35569 = f4056(Value((X_35567 - 5.0)), z1_35564, sc_35542, out10_35544, side8_35550); Value b_35570 = f4056(Value((X_35567 + 5.0)), z1_35564, sc_35542, out10_35544, side8_35550);
if (truthy(({ const Value t66935 = ({ const Value t66933 = a2_35569; !truthy(t66933) ? t66933 : b_35570; }); !truthy(t66935) ? t66935 : Value((std::fabs(({ Value t66934 = get(a2_35569, NM(140), SITE(41042)); (num(t66934) - num(get(b_35570, NM(140), SITE(41043)))); })) < 3.0)); }))) {
{
(void)({ const Value t66936 = L5_35543; ({ const Value t66937[] = {({ const Value t66938 = a2_35569; ({ const Value t66939[] = {Value((num(get(a2_35569, NM(140), SITE(41044))) - 0.1)), Value((-0.5))}; invoke(t66938, NM(549), SITE(41045), t66939, uint32_t(2)); }); }), ({ const Value t66940 = b_35570; ({ const Value t66941[] = {Value((num(get(b_35570, NM(140), SITE(41046))) - 0.1)), Value((-0.5))}; invoke(t66940, NM(549), SITE(41047), t66941, uint32_t(2)); }); }), ({ const Value t66942 = b_35570; ({ const Value t66943[] = {add(get(b_35570, NM(140), SITE(41048)), Value(0.34)), Value(0.0)}; invoke(t66942, NM(549), SITE(41049), t66943, uint32_t(2)); }); }), ({ const Value t66944 = a2_35569; ({ const Value t66945[] = {add(get(a2_35569, NM(140), SITE(41050)), Value(0.34)), Value(0.0)}; invoke(t66944, NM(549), SITE(41051), t66945, uint32_t(2)); }); }), col_35548, Value(0.0)}; invoke(t66936, NM(1749), SITE(41052), t66937, uint32_t(6)); }); });
(void)({ const Value t66946 = L5_35543; ({ const Value t66947[] = {({ const Value t66948 = a2_35569; ({ const Value t66949[] = {add(get(a2_35569, NM(140), SITE(41053)), Value(0.34)), Value(0.0)}; invoke(t66948, NM(549), SITE(41054), t66949, uint32_t(2)); }); }), ({ const Value t66950 = b_35570; ({ const Value t66951[] = {add(get(b_35570, NM(140), SITE(41055)), Value(0.34)), Value(0.0)}; invoke(t66950, NM(549), SITE(41056), t66951, uint32_t(2)); }); }), ({ const Value t66952 = b_35570; ({ const Value t66953[] = {Value((num(get(b_35570, NM(140), SITE(41057))) - 0.1)), Value(0.5)}; invoke(t66952, NM(549), SITE(41058), t66953, uint32_t(2)); }); }), ({ const Value t66954 = a2_35569; ({ const Value t66955[] = {Value((num(get(a2_35569, NM(140), SITE(41059))) - 0.1)), Value(0.5)}; invoke(t66954, NM(549), SITE(41060), t66955, uint32_t(2)); }); }), low9_35549, Value(0.0)}; invoke(t66946, NM(1749), SITE(41061), t66947, uint32_t(6)); }); });
}
}
}
if (front7_35565) {
{
Value g_35571 = get(({ const Value t66956 = sc_35542; ({ const Value t66957[] = {Value(X_35567), Value((num(z0_35563) - 2.0)), Value(0.0), side8_35550}; invoke(t66956, NM(1787), SITE(41062), t66957, uint32_t(4)); }); }), NM(186), SITE(41063)); Value col2_35572 = ({ const Value t66958 = sc_35542; ({ const Value t66959[] = {({ const Value t66960 = g_35571; ({ const Value t66961[] = {Value(function(w4058, "", 1, {}, 2))}; invoke(t66960, NM(16), SITE(41064), t66961, uint32_t(1)); }); })}; invoke(t66958, NM(584), SITE(41065), t66959, uint32_t(1)); }); }); Value low10_35573 = ({ const Value t66962 = g_35571; ({ const Value t66963[] = {Value(function(w4059, "", 1, {}, 2))}; invoke(t66962, NM(16), SITE(41066), t66963, uint32_t(1)); }); }); Value a2_35574 = f4056(Value((X_35567 - 5.0)), z0_35563, sc_35542, out10_35544, side8_35550); Value b_35575 = f4056(Value((X_35567 + 5.0)), z0_35563, sc_35542, out10_35544, side8_35550);
if (truthy(({ const Value t66966 = ({ const Value t66964 = a2_35574; !truthy(t66964) ? t66964 : b_35575; }); !truthy(t66966) ? t66966 : Value((std::fabs(({ Value t66965 = get(a2_35574, NM(140), SITE(41067)); (num(t66965) - num(get(b_35575, NM(140), SITE(41068)))); })) < 3.0)); }))) {
{
(void)({ const Value t66967 = L5_35543; ({ const Value t66968[] = {({ const Value t66969 = a2_35574; ({ const Value t66970[] = {Value((num(get(a2_35574, NM(140), SITE(41069))) - 0.1)), Value((-0.5))}; invoke(t66969, NM(549), SITE(41070), t66970, uint32_t(2)); }); }), ({ const Value t66971 = b_35575; ({ const Value t66972[] = {Value((num(get(b_35575, NM(140), SITE(41071))) - 0.1)), Value((-0.5))}; invoke(t66971, NM(549), SITE(41072), t66972, uint32_t(2)); }); }), ({ const Value t66973 = b_35575; ({ const Value t66974[] = {add(get(b_35575, NM(140), SITE(41073)), Value(0.24)), Value(0.0)}; invoke(t66973, NM(549), SITE(41074), t66974, uint32_t(2)); }); }), ({ const Value t66975 = a2_35574; ({ const Value t66976[] = {add(get(a2_35574, NM(140), SITE(41075)), Value(0.24)), Value(0.0)}; invoke(t66975, NM(549), SITE(41076), t66976, uint32_t(2)); }); }), col2_35572, Value(0.0)}; invoke(t66967, NM(1749), SITE(41077), t66968, uint32_t(6)); }); });
(void)({ const Value t66977 = L5_35543; ({ const Value t66978[] = {({ const Value t66979 = a2_35574; ({ const Value t66980[] = {add(get(a2_35574, NM(140), SITE(41078)), Value(0.24)), Value(0.0)}; invoke(t66979, NM(549), SITE(41079), t66980, uint32_t(2)); }); }), ({ const Value t66981 = b_35575; ({ const Value t66982[] = {add(get(b_35575, NM(140), SITE(41080)), Value(0.24)), Value(0.0)}; invoke(t66981, NM(549), SITE(41081), t66982, uint32_t(2)); }); }), ({ const Value t66983 = b_35575; ({ const Value t66984[] = {Value((num(get(b_35575, NM(140), SITE(41082))) - 0.1)), Value(0.5)}; invoke(t66983, NM(549), SITE(41083), t66984, uint32_t(2)); }); }), ({ const Value t66985 = a2_35574; ({ const Value t66986[] = {Value((num(get(a2_35574, NM(140), SITE(41084))) - 0.1)), Value(0.5)}; invoke(t66985, NM(549), SITE(41085), t66986, uint32_t(2)); }); }), low10_35573, Value(0.0)}; invoke(t66977, NM(1749), SITE(41086), t66978, uint32_t(6)); }); });
}
}
}
}
if ((!equal(last4_35566, null) && ({ Value t66987 = last4_35566; !equal(t66987, element(r4_35568, 2.0)); }))) {
{
Value G22_35578 = element(r4_35568, 2.0); double M7_35579 = 3.0;
{ double j_35580 = 0.0;
for (; (j_35580 < M7_35579); (j_35580 = (j_35580 + 1.0))) {
{
Value za_35581 = ({ const Value t66989[] = {z0_35563, z1_35564, Value((j_35580 / M7_35579))}; call(G.mix3_265, undefined, t66989, uint32_t(3)); }); Value zb_35582 = ({ const Value t66990[] = {z0_35563, z1_35564, Value(((j_35580 + 1.0) / M7_35579))}; call(G.mix3_265, undefined, t66990, uint32_t(3)); }); Value a2_35583 = f4056(Value((num(G22_35578) - 0.5)), za_35581, sc_35542, out10_35544, side8_35550); Value a22_35584 = f4056(add(G22_35578, Value(0.5)), za_35581, sc_35542, out10_35544, side8_35550); Value b_35585 = f4056(Value((num(G22_35578) - 0.5)), zb_35582, sc_35542, out10_35544, side8_35550); Value b2_35586 = f4056(add(G22_35578, Value(0.5)), zb_35582, sc_35542, out10_35544, side8_35550);
if (((((!truthy(a2_35583) || !truthy(b_35585)) || !truthy(a22_35584)) || !truthy(b2_35586)) || (std::fabs(({ Value t66991 = get(a2_35583, NM(140), SITE(41087)); (num(t66991) - num(get(b_35585, NM(140), SITE(41088)))); })) > 4.0))) {
continue;
}
(void)({ const Value t66992 = L5_35543; ({ const Value t66993[] = {({ const Value t66994 = a2_35583; ({ const Value t66995[] = {add(get(a2_35583, NM(140), SITE(41089)), Value(0.3)), Value(0.0)}; invoke(t66994, NM(549), SITE(41090), t66995, uint32_t(2)); }); }), ({ const Value t66996 = a22_35584; ({ const Value t66997[] = {add(get(a2_35583, NM(140), SITE(41091)), Value(0.3)), Value(0.0)}; invoke(t66996, NM(549), SITE(41092), t66997, uint32_t(2)); }); }), ({ const Value t66998 = b2_35586; ({ const Value t66999[] = {add(get(b_35585, NM(140), SITE(41093)), Value(0.3)), Value(0.0)}; invoke(t66998, NM(549), SITE(41094), t66999, uint32_t(2)); }); }), ({ const Value t67000 = b_35585; ({ const Value t67001[] = {add(get(b_35585, NM(140), SITE(41095)), Value(0.3)), Value(0.0)}; invoke(t67000, NM(549), SITE(41096), t67001, uint32_t(2)); }); }), col_35548, Value(0.0)}; invoke(t66992, NM(1749), SITE(41097), t66993, uint32_t(6)); }); });
Value u_35587 = f4056(Value((num(G22_35578) - 0.5)), za_35581, sc_35542, out10_35544, side8_35550); Value v_35588 = f4056(Value((num(G22_35578) - 0.5)), zb_35582, sc_35542, out10_35544, side8_35550);
(void)({ const Value t67002 = L5_35543; ({ const Value t67003[] = {({ const Value t67004 = u_35587; ({ const Value t67005[] = {Value((num(get(a2_35583, NM(140), SITE(41098))) - 0.1)), Value(0.0)}; invoke(t67004, NM(549), SITE(41099), t67005, uint32_t(2)); }); }), ({ const Value t67006 = u_35587; ({ const Value t67007[] = {add(get(a2_35583, NM(140), SITE(41100)), Value(0.3)), Value(0.0)}; invoke(t67006, NM(549), SITE(41101), t67007, uint32_t(2)); }); }), ({ const Value t67008 = v_35588; ({ const Value t67009[] = {add(get(b_35585, NM(140), SITE(41102)), Value(0.3)), Value(0.0)}; invoke(t67008, NM(549), SITE(41103), t67009, uint32_t(2)); }); }), ({ const Value t67010 = v_35588; ({ const Value t67011[] = {Value((num(get(b_35585, NM(140), SITE(41104))) - 0.1)), Value(0.0)}; invoke(t67010, NM(549), SITE(41105), t67011, uint32_t(2)); }); }), low9_35549, Value(0.0)}; invoke(t67002, NM(1749), SITE(41106), t67003, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_35566 = element(r4_35568, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// rail4 129383
Value f4080(double k_35749, double y02_35750, double y12_35751, Value col_35752, Value L5_35705, Value R6_35715, Value p_35735, Value q2_35736, Value side8_35743, Value at__35707) { 
return ({ const Value t67243 = L5_35705; ({ const Value t67244[] = {f4075(p_35735, ({ const Value t67245 = f4078(k_35749, side8_35743); ({ const Value t67246[] = {p_35735}; call(t67245, undefined, t67246, uint32_t(1)); }); }), Value(y02_35750), at__35707), f4075(q2_35736, ({ const Value t67247 = f4078(k_35749, side8_35743); ({ const Value t67248[] = {q2_35736}; call(t67247, undefined, t67248, uint32_t(1)); }); }), Value(y02_35750), at__35707), f4075(q2_35736, ({ const Value t67249 = f4078(k_35749, side8_35743); ({ const Value t67250[] = {q2_35736}; call(t67249, undefined, t67250, uint32_t(1)); }); }), Value(y12_35751), at__35707), f4075(p_35735, ({ const Value t67251 = f4078(k_35749, side8_35743); ({ const Value t67252[] = {p_35735}; call(t67251, undefined, t67252, uint32_t(1)); }); }), Value(y12_35751), at__35707), col_35752, Value(3.0)}; invoke(t67243, NM(1749), SITE(41216), t67244, uint32_t(6)); }); });
}
// P15 129483
Value f4097(Value t_35883, double h4_35884, Value out10_35832) { 
return listed({get(t_35883, NM(7), SITE(41319)), Value((h4_35884 - num(get(out10_35832, NM(8), SITE(41320))))), get(t_35883, NM(493), SITE(41321))});
}
// function 129753
Value w4135(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36136 = c[0]; 
return ({ const Value t67997[] = {sc_36111, get(e_36136, NM(1195), SITE(41819))}; call(G.G__4210, undefined, t67997, uint32_t(2)); });
}
// tri2 130031
Value w4205(const Call& c) { (void)c;   const Value L5_36420 = c.fn->held_()[0]; const Value w_36437 = c.fn->held_()[1];  Value l_36460 = restArgs(c, 0); 
(void)({ const Value t68437 = l_36460; ({ const Value t68438[] = {Value(function(w4206, "", 2, {L5_36420, w_36437}, 2))}; invoke(t68437, NM(21), SITE(42212), t68438, uint32_t(1)); }); });
return undefined;
}
// things16 130184
Value f4222(Value sc_36658, Value S03_36659, Value S110_36660) { 
double a2_36661 = (num(S03_36659) - 8.0); Value b_36662 = add(S110_36660, Value(8.0)); Value ch2_36663 = ({ const Value t68793 = get(sc_36658, NM(4), SITE(42436)); ({ const Value t68794[] = {add(S03_36659, Value(50.0))}; invoke(t68793, NM(480), SITE(42437), t68794, uint32_t(1)); }); }); Value m3_36664 = ({ Value t68795 = get(ch2_36663, NM(486), SITE(42438)); add(t68795, get(ch2_36663, NM(101), SITE(42439))); }); Value z_36665 = listed({Value(36.0), Value(47.5)});
return ({ const Value t68805 = ({ Arr* t68796 = array(2); spread(t68796, ({ const Value t68799 = ({ const Value t68797 = get(sc_36658, NM(268), SITE(42440)); ({ const Value t68798[] = {Value(a2_36661), b_36662}; invoke(t68797, NM(1812), SITE(42441), t68798, uint32_t(2)); }); }); ({ const Value t68800[] = {Value(function(w4223, "", 1, {z_36665}, 2))}; invoke(t68799, NM(16), SITE(42442), t68800, uint32_t(1)); }); })); spread(t68796, ({ const Value t68803 = ({ const Value t68801 = get(sc_36658, NM(268), SITE(42443)); ({ const Value t68802[] = {Value((num(m3_36664) - num(b_36662))), Value((num(m3_36664) - a2_36661))}; invoke(t68801, NM(1812), SITE(42444), t68802, uint32_t(2)); }); }); ({ const Value t68804[] = {Value(function(w4224, "", 1, {m3_36664, z_36665}, 2))}; invoke(t68803, NM(16), SITE(42445), t68804, uint32_t(1)); }); })); Value{t68796}; }); ({ const Value t68806[] = {Value(function(w4225, "", 1, {}, 2))}; invoke(t68805, NM(70), SITE(42446), t68806, uint32_t(1)); }); });
}
// function 130294
Value w4253(const Call& c) { (void)c;   const double X_36877 = num(c.fn->held_()[0]);  Value q3_36890 = c[0]; 
return Value(((X_36877 > (num(get(q3_36890, NM(103), SITE(42693))) - 4.0)) && less(Value(X_36877), add(get(q3_36890, NM(101), SITE(42694)), Value(4.0)), 0)));
}
// face7 130454
Value f4277(Value a2_37090, Value ha_37091, Value b_37092, Value hb_37093, Value u_37094, double k_37095, Value L5_37059, Value low9_37081, Value c2_37065) { Globals& G = *now_; 
(void)({ const Value t69474 = L5_37059; ({ const Value t69475[] = {({ const Value t69476 = a2_37090; ({ const Value t69477[] = {Value(0.0), Value((-0.2))}; invoke(t69476, NM(81), SITE(42880), t69477, uint32_t(2)); }); }), ({ const Value t69478 = b_37092; ({ const Value t69479[] = {Value(0.0), Value((-0.2))}; invoke(t69478, NM(81), SITE(42881), t69479, uint32_t(2)); }); }), ({ const Value t69480 = b_37092; ({ const Value t69481[] = {Value(0.0), Value((num(hb_37093) * 0.55))}; invoke(t69480, NM(81), SITE(42882), t69481, uint32_t(2)); }); }), ({ const Value t69482 = a2_37090; ({ const Value t69483[] = {Value(0.0), Value((num(ha_37091) * 0.55))}; invoke(t69482, NM(81), SITE(42883), t69483, uint32_t(2)); }); }), low9_37081, Value(4.0), f4276(element(u_37094, 0.0), Value(0.0)), f4276(element(u_37094, 1.0), Value(0.0)), f4276(element(u_37094, 1.0), Value(2.0)), f4276(element(u_37094, 0.0), Value(2.0)), ({ const Value t69484[] = {c2_37065, Value((0.8 * k_37095))}; call(G.mul_4250, undefined, t69484, uint32_t(2)); })}; invoke(t69474, NM(1749), SITE(42884), t69475, uint32_t(11)); }); });
(void)({ const Value t69485 = L5_37059; ({ const Value t69486[] = {({ const Value t69487 = a2_37090; ({ const Value t69488[] = {Value(0.0), Value((num(ha_37091) * 0.55))}; invoke(t69487, NM(81), SITE(42885), t69488, uint32_t(2)); }); }), ({ const Value t69489 = b_37092; ({ const Value t69490[] = {Value(0.0), Value((num(hb_37093) * 0.55))}; invoke(t69489, NM(81), SITE(42886), t69490, uint32_t(2)); }); }), ({ const Value t69491 = b_37092; ({ const Value t69492[] = {Value(0.0), hb_37093}; invoke(t69491, NM(81), SITE(42887), t69492, uint32_t(2)); }); }), ({ const Value t69493 = a2_37090; ({ const Value t69494[] = {Value(0.0), ha_37091}; invoke(t69493, NM(81), SITE(42888), t69494, uint32_t(2)); }); }), ({ const Value t69495[] = {c2_37065, Value((0.8 * k_37095))}; call(G.mul_4250, undefined, t69495, uint32_t(2)); }), Value(4.0), f4276(element(u_37094, 0.0), Value(2.0)), f4276(element(u_37094, 1.0), Value(2.0)), f4276(element(u_37094, 1.0), Value(4.0)), f4276(element(u_37094, 0.0), Value(4.0)), ({ const Value t69496[] = {c2_37065, Value((1.04 * k_37095))}; call(G.mul_4250, undefined, t69496, uint32_t(2)); })}; invoke(t69485, NM(1749), SITE(42889), t69486, uint32_t(11)); }); });
return undefined;
}
// wall6 130655
Value f4318(double oa_37354, Value ha_37355, double ob_37356, Value hb_37357, Value c2_37358, Value at19_37329, Value side8_37352, Value L5_37328, Value A3_37347, Value B14_37348) { 

if (less(side8_37352, Value(0.0), 0)) {
(void)({ const Value t69931 = L5_37328; ({ const Value t69932[] = {f4319(A3_37347, oa_37354, ha_37355, at19_37329, side8_37352), f4319(B14_37348, oa_37354, ha_37355, at19_37329, side8_37352), f4319(B14_37348, ob_37356, hb_37357, at19_37329, side8_37352), f4319(A3_37347, ob_37356, hb_37357, at19_37329, side8_37352), c2_37358, Value(3.0)}; invoke(t69931, NM(1749), SITE(43240), t69932, uint32_t(6)); }); });
} else {
(void)({ const Value t69933 = L5_37328; ({ const Value t69934[] = {f4319(B14_37348, oa_37354, ha_37355, at19_37329, side8_37352), f4319(A3_37347, oa_37354, ha_37355, at19_37329, side8_37352), f4319(A3_37347, ob_37356, hb_37357, at19_37329, side8_37352), f4319(B14_37348, ob_37356, hb_37357, at19_37329, side8_37352), c2_37358, Value(3.0)}; invoke(t69933, NM(1749), SITE(43241), t69934, uint32_t(6)); }); });
}
return undefined;
}
// function 134592
Value w4456(const Call& c) { (void)c;   const Value out10_38461 = c.fn->held_()[0]; const Value L5_38462 = c.fn->held_()[1]; const Value R6_38463 = c.fn->held_()[2];  Value i_38509 = c[0]; Value X_38510 = c[1]; Value h4_38511 = c[2]; 
if (less(({ const Value t71826[] = {Value(0.0)}; call(h4_38511, undefined, t71826, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t71827 = out10_38461; ({ const Value t71828[] = {made(SHAPE(684), {listed({listed({X_38510, L5_38462}), listed({add(X_38510, Value(0.5)), add(Value((-3.0)), ({ const Value t71829[] = {Value(1.0)}; call(h4_38511, undefined, t71829, uint32_t(1)); }))}), listed({add(X_38510, Value(0.2)), R6_38463})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t71827, NM(2), SITE(44155), t71828, uint32_t(1)); }); });
}
return undefined;
}
// function 134871
Value w4504(const Call& c) { (void)c;   const Value q2_38793 = c.fn->held_()[0]; const Value r4_38794 = c.fn->held_()[1];  Value v_38797 = c[0]; 
return Value((({ double t72198 = (num(element(q2_38793, 1.0)) - num(v_38797)); (t72198 * (num(element(r4_38794, 1.0)) - num(v_38797))); }) < 0.0));
}
// function 135165
Value w4537(const Call& c) { (void)c;   const double o_39084 = num(c.fn->held_()[0]); const Value R6_39103 = c.fn->held_()[1]; const double n3_39104 = num(c.fn->held_()[2]); const Value y_39105 = c.fn->held_()[3]; const Value at19_39083 = c.fn->held_()[4]; const Value f3_39093 = c.fn->held_()[5]; const Value p_39082 = c.fn->held_()[6];  Value __39107 = c[0]; Value i_39108 = c[1]; 
return ({ double t72536 = (o_39084 + (num(R6_39103) * std::cos((((num(add(i_39108, Value(0.5))) / n3_39104) * 2.0) * M_PI)))); f4536(t72536, add(y_39105, Value((num(R6_39103) * std::sin((((num(add(i_39108, Value(0.5))) / n3_39104) * 2.0) * M_PI))))), at19_39083, f3_39093, p_39082); });
}
// house6 135416
Value f4557(Value sc_39329, Value L5_39330, Value i_39331, Value at19_39332, Value out10_39333) { Globals& G = *now_; 
Value w_39334 = get(sc_39329, NM(4), SITE(44603)); Value m3_39335 = get(i_39331, NM(103), SITE(44604)); Value look7_39336 = ({ const Value t72858 = get(get(w_39334, NM(104), SITE(44605)), NM(779), SITE(44606)); truthy(t72858) ? t72858 : Value(object()); }); Value seed2_39337 = ({ const Value t72859 = get(i_39331, NM(492), SITE(44607)); truthy(t72859) ? t72859 : Value(1.0); });
if (!equal(get(i_39331, NM(83), SITE(44608)), TX(54))) {
{
(void)f4547(({ const Value t72860[] = {sc_39329, L5_39330, at19_39332, out10_39333}; call(G.tools_4454, undefined, t72860, uint32_t(4)); }), L5_39330, sc_39329, i_39331, out10_39333);
return undefined;
}
}
const Value t72862 = ({ const Value t72861[] = {sc_39329, L5_39330, at19_39332, out10_39333}; call(G.tools_4454, undefined, t72861, uint32_t(4)); }); needObject(t72862); Value a2_39339 = get(t72862, NM(60), SITE(44609)); Value flat12_39340 = get(t72862, NM(212), SITE(44610)); Value box11_39341 = get(t72862, NM(476), SITE(44611));
Value acc_39342 = ({ const Value t72863[] = {w_39334, i_39331, ({ const Value t72864 = get(look7_39336, NM(1091), SITE(44612)); truthy(t72864) ? t72864 : G.ACCENT2_4453; })}; call(G.accentOf_1313, undefined, t72863, uint32_t(3)); }); const Value t72870 = listOf((truthy(({ const Value t72869[] = {w_39334, i_39331}; call(G.inIndia_1312, undefined, t72869, uint32_t(2)); })) ? listed({TX(606), element(G.INDIA_1311, 1.0), element(G.INDIA_1311, 0.0), element(G.INDIA_1311, 2.0), element(get(G.ROOFS5_4451, NM(1426), SITE(44613)), 4.0)}) : ((equal(get(get(w_39334, NM(104), SITE(44618)), NM(80), SITE(44619)), TX(49)) && equal(({ const Value t72868[] = {TX(49), i_39331}; call(G.kindOf2_1303, undefined, t72868, uint32_t(2)); }), TX(2606))) ? listed({TX(606), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_39334, NM(104), SITE(44616)), NM(80), SITE(44617)), TX(49)) && equal(({ const Value t72867[] = {TX(49), i_39331}; call(G.kindOf2_1303, undefined, t72867, uint32_t(2)); }), TX(25))) ? listed({TX(606), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t72866 = ({ Value t72865 = G.ROOFS5_4451; element(t72865, get(get(w_39334, NM(104), SITE(44614)), NM(80), SITE(44615))); }); truthy(t72866) ? t72866 : G.FLAT2_4452; }))))); Value shape12_39343 = element(t72870, 0.0); Value roof6_39344 = element(t72870, 1.0); Value band0_39345 = element(t72870, 2.0); Value band22_39346 = element(t72870, 3.0); Value post2_39347 = element(t72870, 4.0); Value band7_39348 = (truthy(({ const Value t72872 = band0_39345; !truthy(t72872) ? t72872 : Value(less(({ const Value t72871[] = {seed2_39337, Value(3.0)}; call(G.hash_268, undefined, t72871, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_39345 : acc_39342); Value body3_39349 = ({ const Value t72876 = ({ Value t72874; t72874 = ({ const Value t72875 = get(look7_39336, NM(804), SITE(44620)); if (t72875.none()) goto L72873; element(t72875, 0.0); }); L72873: t72874; }); truthy(t72876) ? t72876 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_39350 = ({ const Value t72882 = ({ const Value t72881 = ({ const Value t72877[] = {w_39334, i_39331}; call(G.capColour_1314, undefined, t72877, uint32_t(2)); }); truthy(t72881) ? t72881 : ({ Value t72879; t72879 = ({ const Value t72880 = get(look7_39336, NM(804), SITE(44621)); if (t72880.none()) goto L72878; element(t72880, 1.0); }); L72878: t72879; }); }); truthy(t72882) ? t72882 : acc_39342; }); double P15_39351 = G.PUMP_4447; Value bare6_39352 = ({ const Value t72883 = get(look7_39336, NM(294), SITE(44622)); truthy(t72883) ? t72883 : Value(equal(shape12_39343, TX(364))); });
Value from4_39353 = get(L5_39330, NM(126), SITE(44623)); Value had_39354 = lengthOf(get(out10_39333, NM(197), SITE(44624)), SITE(44625));
(void)({ const Value t72884[] = {Value((num(m3_39335) - 16.4)), add(m3_39335, Value(16.4)), Value((P15_39351 - 0.62)), Value((P15_39351 + 0.62)), Value(0.0), Value(0.15), G.KERB5_4440}; call(box11_39341, undefined, t72884, uint32_t(7)); });
for (Walk t72885(listed({Value((-16.0)), Value(16.0)})); t72885.next();) { Value e_39361 = t72885.now();
{
(void)({ const Value t72886[] = {Value((num(add(m3_39335, e_39361)) - 0.07)), add(add(m3_39335, e_39361), Value(0.07)), Value((P15_39351 - 0.07)), Value((P15_39351 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box11_39341, undefined, t72886, uint32_t(7)); });
}
}
Value kind3_39355 = ({ const Value t72887[] = {get(get(w_39334, NM(104), SITE(44626)), NM(80), SITE(44627)), i_39331}; call(G.kindOf2_1303, undefined, t72887, uint32_t(2)); }); Value T03_39356 = ({ const Value t72888[] = {sc_39329, L5_39330, at19_39332, out10_39333}; call(G.tools_4454, undefined, t72888, uint32_t(4)); });
if (truthy(({ const Value t72889 = element(G.OLDPUMP_1269, kind3_39355); truthy(t72889) ? t72889 : Value(equal(kind3_39355, TX(1105))); }))) {
{ double q2_39362 = 0.0;
for (; ({ double t72891 = q2_39362; less(Value(t72891), get(G.STOP_1480, NM(1089), SITE(44628)), 0); }); (q2_39362 = (q2_39362 + 1.0))) {
(void)({ Value t72893 = ({ const Value t72892[] = {i_39331, Value(q2_39362)}; call(G.dockAt_1486, undefined, t72892, uint32_t(2)); }); f4329(T03_39356, L5_39330, kind3_39355, t72893, q2_39362); });
} }
} else {
if (truthy(({ const bool t72894 = !equal(shape12_39343, TX(364)); t72894 ? Value(t72894) : element(G.SLABS_1268, kind3_39355); }))) {
{ double q2_39363 = 0.0;
for (; ({ double t72896 = q2_39363; less(Value(t72896), get(G.STOP_1480, NM(1089), SITE(44629)), 0); }); (q2_39363 = (q2_39363 + 1.0))) {
{
Value s2_39364 = ({ const Value t72897[] = {i_39331, Value(q2_39363)}; call(G.dockAt_1486, undefined, t72897, uint32_t(2)); });
(void)({ const Value t72898[] = {Value((num(s2_39364) - 0.45)), add(s2_39364, Value(0.45)), Value((P15_39351 - 0.27)), Value((P15_39351 + 0.27)), Value(0.15), Value(1.7), body3_39349}; call(box11_39341, undefined, t72898, uint32_t(7)); });
(void)({ const Value t72899[] = {Value((num(s2_39364) - 0.47)), add(s2_39364, Value(0.47)), Value((P15_39351 - 0.29)), Value((P15_39351 + 0.29)), Value(1.62), Value(1.92), stripe_39350}; call(box11_39341, undefined, t72899, uint32_t(7)); });
for (Walk t72900(listed({Value((-1.0)), Value(1.0)})); t72900.next();) { Value e_39365 = t72900.now();
{

(void)({ double t72901 = (num(s2_39364) - 0.3); Value t72902 = add(s2_39364, Value(0.3)); f4559(t72901, t72902, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_39351, e_39365, L5_39330, a2_39339); });
double up6_39367 = (P15_39351 + (num(e_39365) * 0.3)); double off3_39368 = (P15_39351 + (num(e_39365) * 0.32));
(void)({ double t72903 = (num(s2_39364) - 0.24); Value t72904 = add(s2_39364, Value(0.24)); f4559(t72903, t72904, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39367, P15_39351, e_39365, L5_39330, a2_39339); });
(void)({ double t72905 = (num(s2_39364) - 0.24); Value t72906 = add(s2_39364, Value(0.02)); f4559(t72905, t72906, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39367, P15_39351, e_39365, L5_39330, a2_39339); });
for (Walk t72907(listed({Value(0.09), Value(0.16), Value(0.23)})); t72907.next();) { Value h4_39376 = t72907.now();
(void)({ double t72908 = (num(add(s2_39364, h4_39376)) - 0.02); Value t72909 = add(add(s2_39364, h4_39376), Value(0.02)); f4559(t72908, t72909, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_39367, P15_39351, e_39365, L5_39330, a2_39339); });
}
for (Walk t72910(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t72910.next();) { const Value t72911 = listOf(t72910.now()); Value h4_39377 = element(t72911, 0.0); Value x_39378 = element(t72911, 1.0); Value c2_39379 = element(t72911, 2.0);
{
(void)({ double t72912 = (num(add(s2_39364, h4_39377)) - 0.075); Value t72913 = add(add(s2_39364, h4_39377), Value(0.075)); f4559(t72912, t72913, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_39351, e_39365, L5_39330, a2_39339); });
(void)({ double t72914 = (num(add(s2_39364, h4_39377)) - 0.035); f4559(t72914, add(add(s2_39364, h4_39377), Value(0.035)), 0.72, 1.06, c2_39379, 3.0, up6_39367, P15_39351, e_39365, L5_39330, a2_39339); });
Value H7_39380 = listed({listed({x_39378, Value(1.62)}), listed({x_39378, Value(0.62)}), listed({Value((num(x_39378) * 0.9)), Value(0.44)}), listed({Value((num(add(x_39378, h4_39377)) / 2.0)), Value(0.36)}), listed({Value((num(h4_39377) * 1.02)), Value(0.46)}), listed({h4_39377, Value(0.72)})});
{ double n3_39381 = 1.0;
for (; ({ double t72916 = n3_39381; less(Value(t72916), lengthOf(H7_39380, SITE(44630)), 0); }); (n3_39381 = (n3_39381 + 1.0))) {
{
const Value t72917 = listOf(element(H7_39380, (n3_39381 - 1.0))); Value x02_39382 = element(t72917, 0.0); Value y02_39383 = element(t72917, 1.0); const Value t72918 = listOf(element(H7_39380, n3_39381)); Value x12_39384 = element(t72918, 0.0); Value y12_39385 = element(t72918, 1.0); double l_39386 = ({ double t72919 = (num(x12_39384) - num(x02_39382)); Jhypot(t72919, (num(y12_39385) - num(y02_39383))); }); double nx_39387 = (((num(y12_39385) - num(y02_39383)) / l_39386) * 0.017); double ny_39388 = (((-(num(x12_39384) - num(x02_39382))) / l_39386) * 0.017); Value q3_39389 = listed({({ const Value t72920[] = {add(add(s2_39364, x02_39382), Value(nx_39387)), Value(off3_39368), add(y02_39383, Value(ny_39388))}; call(a2_39339, undefined, t72920, uint32_t(3)); }), ({ const Value t72921[] = {Value((num(add(s2_39364, x02_39382)) - nx_39387)), Value(off3_39368), Value((num(y02_39383) - ny_39388))}; call(a2_39339, undefined, t72921, uint32_t(3)); }), ({ const Value t72922[] = {Value((num(add(s2_39364, x12_39384)) - nx_39387)), Value(off3_39368), Value((num(y12_39385) - ny_39388))}; call(a2_39339, undefined, t72922, uint32_t(3)); }), ({ const Value t72923[] = {add(add(s2_39364, x12_39384), Value(nx_39387)), Value(off3_39368), add(y12_39385, Value(ny_39388))}; call(a2_39339, undefined, t72923, uint32_t(3)); })});
(void)({ const Value t72924 = L5_39330; ({ Arr* t72925 = array(3); spread(t72925, (less(e_39365, Value(0.0), 0) ? ({ const Value t72926 = q3_39389; invoke(t72926, NM(59), SITE(44631), nullptr, uint32_t(0)); }) : q3_39389)); t72925->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72925->push(Value(3.0)); const Value t72925r = invoke(t72924, NM(1749), SITE(44632), t72925->a, uint32_t(t72925->n)); keep(t72925); t72925r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_39390 = 0.0;
for (; ({ double t72928 = q2_39390; less(Value(t72928), get(G.STOP_1480, NM(1089), SITE(44633)), 0); }); (q2_39390 = (q2_39390 + 1.0))) {
{
Value s2_39391 = ({ const Value t72929[] = {i_39331, Value(q2_39390)}; call(G.dockAt_1486, undefined, t72929, uint32_t(2)); });
for (Walk t72930(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t72930.next();) { const Value t72931 = listOf(t72930.now()); Value e_39392 = element(t72931, 0.0); Value h4_39393 = element(t72931, 1.0); Value c2_39394 = element(t72931, 2.0);
{
(void)({ const Value t72932[] = {Value((num(add(s2_39391, e_39392)) - 0.013)), add(add(s2_39391, e_39392), Value(0.013)), Value((P15_39351 - 0.013)), Value((P15_39351 + 0.013)), add(h4_39393, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box11_39341, undefined, t72932, uint32_t(7)); });
(void)({ const Value t72933[] = {Value((num(add(s2_39391, e_39392)) - 0.035)), add(add(s2_39391, e_39392), Value(0.035)), Value((P15_39351 - 0.035)), Value((P15_39351 + 0.035)), h4_39393, add(h4_39393, Value(0.24)), c2_39394}; call(box11_39341, undefined, t72933, uint32_t(7)); });
}
}
(void)({ const Value t72934[] = {Value((num(s2_39391) - 1.1)), add(s2_39391, Value(1.1)), Value((P15_39351 - 0.25)), Value((P15_39351 + 0.25)), Value(4.9), Value(5.4), stripe_39350, Value(17.0)}; call(box11_39341, undefined, t72934, uint32_t(8)); });
for (Walk t72935(({ Value t72937 = G.DIGIT_4456; element(t72937, q2_39390); })); t72935.next();) { const Value t72936 = listOf(t72935.now()); Value x02_39395 = element(t72936, 0.0); Value y02_39396 = element(t72936, 1.0); Value x12_39397 = element(t72936, 2.0); Value y12_39398 = element(t72936, 3.0);
(void)({ const Value t72938 = L5_39330; ({ const Value t72939[] = {({ const Value t72940[] = {Value((num(s2_39391) - 1.11)), Value((P15_39351 - num(x12_39397))), y02_39396}; call(a2_39339, undefined, t72940, uint32_t(3)); }), ({ const Value t72941[] = {Value((num(s2_39391) - 1.11)), Value((P15_39351 - num(x02_39395))), y02_39396}; call(a2_39339, undefined, t72941, uint32_t(3)); }), ({ const Value t72942[] = {Value((num(s2_39391) - 1.11)), Value((P15_39351 - num(x02_39395))), y12_39398}; call(a2_39339, undefined, t72942, uint32_t(3)); }), ({ const Value t72943[] = {Value((num(s2_39391) - 1.11)), Value((P15_39351 - num(x12_39397))), y12_39398}; call(a2_39339, undefined, t72943, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t72938, NM(1749), SITE(44634), t72939, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4333(({ const Value t72944[] = {sc_39329, L5_39330, at19_39332, out10_39333}; call(G.tools_4454, undefined, t72944, uint32_t(4)); }), sc_39329, L5_39330, i_39331, out10_39333, acc_39342)) {
{
const Value t72945 = G.PLAIN5_4292; needObject(t72945); Value o0_39399 = get(t72945, NM(1085), SITE(44635)); Value o1_39400 = get(t72945, NM(1086), SITE(44636)); Value x_39401 = get(t72945, NM(7), SITE(44637)); Value top3_39402 = (equal(shape12_39343, TX(364)) ? get(G.PLAIN5_4292, NM(227), SITE(44638)) : get(G.PLAIN5_4292, NM(13), SITE(44639)));
if (truthy(bare6_39352)) {
for (Walk t72946(listed({Value((-9.9)), Value(9.9)})); t72946.next();) { Value s2_39403 = t72946.now();
(void)({ const Value t72947[] = {Value((num(add(m3_39335, s2_39403)) - 0.2)), add(add(m3_39335, s2_39403), Value(0.2)), Value((P15_39351 - 0.2)), Value((P15_39351 + 0.2)), Value(0.15), top3_39402, post2_39347}; call(box11_39341, undefined, t72947, uint32_t(7)); });
}
} else {
for (Walk t72948(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t72948.next();) { Value s2_39404 = t72948.now();
(void)({ const Value t72949[] = {Value((num(add(m3_39335, Value((num(s2_39404) * 0.99)))) - 0.15)), add(add(m3_39335, Value((num(s2_39404) * 0.99))), Value(0.15)), Value((P15_39351 - 0.15)), Value((P15_39351 + 0.15)), Value(0.15), top3_39402, post2_39347}; call(box11_39341, undefined, t72949, uint32_t(7)); });
}
}
if (equal(shape12_39343, TX(603))) {
{
Value c2_39405 = f4558(roof6_39344, sc_39329); double mid6_39406 = (num(add(o0_39399, o1_39400)) / 2.0); Value r4_39407 = add(top3_39402, Value(2.4));
(void)({ const Value t72950 = L5_39330; ({ const Value t72951[] = {({ const Value t72952[] = {Value((num(m3_39335) - num(x_39401))), Value((num(o0_39399) - 0.5)), Value((num(top3_39402) - 0.1))}; call(a2_39339, undefined, t72952, uint32_t(3)); }), ({ const Value t72953[] = {Value((num(m3_39335) - num(x_39401))), Value(mid6_39406), r4_39407}; call(a2_39339, undefined, t72953, uint32_t(3)); }), ({ const Value t72954[] = {add(m3_39335, x_39401), Value(mid6_39406), r4_39407}; call(a2_39339, undefined, t72954, uint32_t(3)); }), ({ const Value t72955[] = {add(m3_39335, x_39401), Value((num(o0_39399) - 0.5)), Value((num(top3_39402) - 0.1))}; call(a2_39339, undefined, t72955, uint32_t(3)); }), c2_39405, Value(3.0)}; invoke(t72950, NM(1749), SITE(44640), t72951, uint32_t(6)); }); });
(void)({ const Value t72956 = L5_39330; ({ const Value t72957[] = {({ const Value t72958[] = {Value((num(m3_39335) - num(x_39401))), Value(mid6_39406), r4_39407}; call(a2_39339, undefined, t72958, uint32_t(3)); }), ({ const Value t72959[] = {Value((num(m3_39335) - num(x_39401))), add(o1_39400, Value(0.5)), Value((num(top3_39402) - 0.1))}; call(a2_39339, undefined, t72959, uint32_t(3)); }), ({ const Value t72960[] = {add(m3_39335, x_39401), add(o1_39400, Value(0.5)), Value((num(top3_39402) - 0.1))}; call(a2_39339, undefined, t72960, uint32_t(3)); }), ({ const Value t72961[] = {add(m3_39335, x_39401), Value(mid6_39406), r4_39407}; call(a2_39339, undefined, t72961, uint32_t(3)); }), listed({Value((num(element(c2_39405, 0.0)) * 0.8)), Value((num(element(c2_39405, 1.0)) * 0.8)), Value((num(element(c2_39405, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72956, NM(1749), SITE(44641), t72957, uint32_t(6)); }); });
for (Walk t72962(listed({Value(((-num(x_39401)) + 0.3)), Value((num(x_39401) - 0.3))})); t72962.next();) { Value e_39408 = t72962.now();
(void)({ const Value t72963 = L5_39330; ({ const Value t72964[] = {({ const Value t72965[] = {add(m3_39335, e_39408), o0_39399, top3_39402}; call(a2_39339, undefined, t72965, uint32_t(3)); }), ({ const Value t72966[] = {add(m3_39335, e_39408), o1_39400, top3_39402}; call(a2_39339, undefined, t72966, uint32_t(3)); }), ({ const Value t72967[] = {add(m3_39335, e_39408), Value(mid6_39406), Value((num(r4_39407) - 0.2))}; call(a2_39339, undefined, t72967, uint32_t(3)); }), ({ const Value t72968[] = {add(m3_39335, e_39408), Value(mid6_39406), Value((num(r4_39407) - 0.2))}; call(a2_39339, undefined, t72968, uint32_t(3)); }), band7_39348, Value(3.0)}; invoke(t72963, NM(1749), SITE(44642), t72964, uint32_t(6)); }); });
}
(void)({ const Value t72969[] = {Value((num(m3_39335) - num(x_39401))), Value(((num(m3_39335) - num(x_39401)) + 0.25)), o0_39399, o1_39400, Value((num(top3_39402) - 0.3)), top3_39402, post2_39347}; call(box11_39341, undefined, t72969, uint32_t(7)); });
}
} else {
if (equal(shape12_39343, TX(2607))) {
{
Value c2_39410 = f4558(roof6_39344, sc_39329); Value q2_39411 = listed({Value((num(element(roof6_39344, 0.0)) * 0.8)), Value((num(element(roof6_39344, 1.0)) * 0.8)), Value((num(element(roof6_39344, 2.0)) * 0.8))});
(void)({ const Value t72970 = L5_39330; ({ const Value t72971[] = {({ const Value t72972[] = {Value((num(m3_39335) - num(x_39401))), o0_39399, add(f4560(o0_39399, top3_39402, o0_39399), Value(0.3))}; call(a2_39339, undefined, t72972, uint32_t(3)); }), ({ const Value t72973[] = {Value((num(m3_39335) - num(x_39401))), o1_39400, add(f4560(o1_39400, top3_39402, o0_39399), Value(0.3))}; call(a2_39339, undefined, t72973, uint32_t(3)); }), ({ const Value t72974[] = {add(m3_39335, x_39401), o1_39400, add(f4560(o1_39400, top3_39402, o0_39399), Value(0.3))}; call(a2_39339, undefined, t72974, uint32_t(3)); }), ({ const Value t72975[] = {add(m3_39335, x_39401), o0_39399, add(f4560(o0_39399, top3_39402, o0_39399), Value(0.3))}; call(a2_39339, undefined, t72975, uint32_t(3)); }), c2_39410, Value(3.0)}; invoke(t72970, NM(1749), SITE(44643), t72971, uint32_t(6)); }); });
(void)({ const Value t72976[] = {T03_39356, L5_39330, m3_39335, listed({listed({x_39401, o0_39399}), listed({x_39401, o1_39400}), listed({Value((-num(x_39401))), o1_39400}), listed({Value((-num(x_39401))), o0_39399})}), Value(function(w4561, "", 2, {top3_39402, o0_39399}, 2)), q2_39411, listed({Value((-num(x_39401))), x_39401, o0_39399, o1_39400}), Value(10.0)}; call(G.soffit_4276, undefined, t72976, uint32_t(8)); });
(void)({ const Value t72977 = L5_39330; ({ const Value t72978[] = {({ const Value t72979[] = {Value((num(m3_39335) - num(x_39401))), o0_39399, f4560(o0_39399, top3_39402, o0_39399)}; call(a2_39339, undefined, t72979, uint32_t(3)); }), ({ const Value t72980[] = {Value((num(m3_39335) - num(x_39401))), o1_39400, f4560(o1_39400, top3_39402, o0_39399)}; call(a2_39339, undefined, t72980, uint32_t(3)); }), ({ const Value t72981[] = {Value((num(m3_39335) - num(x_39401))), o1_39400, add(f4560(o1_39400, top3_39402, o0_39399), Value(0.42))}; call(a2_39339, undefined, t72981, uint32_t(3)); }), ({ const Value t72982[] = {Value((num(m3_39335) - num(x_39401))), o0_39399, add(f4560(o0_39399, top3_39402, o0_39399), Value(0.42))}; call(a2_39339, undefined, t72982, uint32_t(3)); }), band7_39348, Value(3.0)}; invoke(t72977, NM(1749), SITE(44644), t72978, uint32_t(6)); }); });
(void)({ const Value t72983 = L5_39330; ({ const Value t72984[] = {({ const Value t72985[] = {add(m3_39335, x_39401), o0_39399, f4560(o0_39399, top3_39402, o0_39399)}; call(a2_39339, undefined, t72985, uint32_t(3)); }), ({ const Value t72986[] = {Value((num(m3_39335) - num(x_39401))), o0_39399, f4560(o0_39399, top3_39402, o0_39399)}; call(a2_39339, undefined, t72986, uint32_t(3)); }), ({ const Value t72987[] = {Value((num(m3_39335) - num(x_39401))), o0_39399, add(f4560(o0_39399, top3_39402, o0_39399), Value(0.42))}; call(a2_39339, undefined, t72987, uint32_t(3)); }), ({ const Value t72988[] = {add(m3_39335, x_39401), o0_39399, add(f4560(o0_39399, top3_39402, o0_39399), Value(0.42))}; call(a2_39339, undefined, t72988, uint32_t(3)); }), listed({Value((num(element(band7_39348, 0.0)) * 0.8)), Value((num(element(band7_39348, 1.0)) * 0.8)), Value((num(element(band7_39348, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72983, NM(1749), SITE(44645), t72984, uint32_t(6)); }); });
(void)({ const Value t72989 = L5_39330; ({ const Value t72990[] = {({ const Value t72991[] = {add(m3_39335, x_39401), o0_39399, f4560(o0_39399, top3_39402, o0_39399)}; call(a2_39339, undefined, t72991, uint32_t(3)); }), ({ const Value t72992[] = {add(m3_39335, x_39401), o1_39400, f4560(o1_39400, top3_39402, o0_39399)}; call(a2_39339, undefined, t72992, uint32_t(3)); }), ({ const Value t72993[] = {add(m3_39335, x_39401), o1_39400, add(f4560(o1_39400, top3_39402, o0_39399), Value(0.42))}; call(a2_39339, undefined, t72993, uint32_t(3)); }), ({ const Value t72994[] = {add(m3_39335, x_39401), o0_39399, add(f4560(o0_39399, top3_39402, o0_39399), Value(0.42))}; call(a2_39339, undefined, t72994, uint32_t(3)); }), band7_39348, Value(3.0)}; invoke(t72989, NM(1749), SITE(44646), t72990, uint32_t(6)); }); });
(void)({ const Value t72995 = L5_39330; ({ const Value t72996[] = {({ const Value t72997[] = {Value((num(m3_39335) - num(x_39401))), o1_39400, f4560(o1_39400, top3_39402, o0_39399)}; call(a2_39339, undefined, t72997, uint32_t(3)); }), ({ const Value t72998[] = {add(m3_39335, x_39401), o1_39400, f4560(o1_39400, top3_39402, o0_39399)}; call(a2_39339, undefined, t72998, uint32_t(3)); }), ({ const Value t72999[] = {add(m3_39335, x_39401), o1_39400, add(f4560(o1_39400, top3_39402, o0_39399), Value(0.42))}; call(a2_39339, undefined, t72999, uint32_t(3)); }), ({ const Value t73000[] = {Value((num(m3_39335) - num(x_39401))), o1_39400, add(f4560(o1_39400, top3_39402, o0_39399), Value(0.42))}; call(a2_39339, undefined, t73000, uint32_t(3)); }), listed({Value((num(element(band7_39348, 0.0)) * 0.8)), Value((num(element(band7_39348, 1.0)) * 0.8)), Value((num(element(band7_39348, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72995, NM(1749), SITE(44647), t72996, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t73001[] = {Value((num(m3_39335) - num(x_39401))), add(m3_39335, x_39401), o0_39399, o1_39400, top3_39402, add(top3_39402, Value(0.75)), roof6_39344}; call(box11_39341, undefined, t73001, uint32_t(7)); });
if (less(get(sc_39329, NM(613), SITE(44648)), Value(0.2), 1)) {
(void)({ const Value t73002[] = {Value((num(m3_39335) - num(x_39401))), add(m3_39335, x_39401), o0_39399, o1_39400, f4558(roof6_39344, sc_39329), add(top3_39402, Value(0.76))}; call(flat12_39340, undefined, t73002, uint32_t(6)); });
}
Value T6_39415 = ({ const Value t73003[] = {sc_39329, L5_39330, at19_39332, out10_39333}; call(G.tools_4454, undefined, t73003, uint32_t(4)); });
(void)({ const Value t73004[] = {T6_39415, L5_39330, Value(((num(m3_39335) - num(x_39401)) - 0.03)), add(add(m3_39335, x_39401), Value(0.03)), Value((num(o0_39399) - 0.03)), add(o1_39400, Value(0.03)), add(top3_39402, Value((truthy(band22_39346) ? 0.38 : 0.2))), add(top3_39402, Value((truthy(band22_39346) ? 0.62 : 0.52))), band7_39348}; call(G.ring4_4284, undefined, t73004, uint32_t(9)); });
if (truthy(band22_39346)) {
(void)({ const Value t73005[] = {T6_39415, L5_39330, Value(((num(m3_39335) - num(x_39401)) - 0.03)), add(add(m3_39335, x_39401), Value(0.03)), Value((num(o0_39399) - 0.03)), add(o1_39400, Value(0.03)), add(top3_39402, Value(0.12)), add(top3_39402, Value(0.3)), band22_39346}; call(G.ring4_4284, undefined, t73005, uint32_t(9)); });
}
}
}
}
if (!equal(shape12_39343, TX(2607))) {
(void)({ const Value t73006[] = {T03_39356, L5_39330, m3_39335, listed({listed({x_39401, o0_39399}), listed({x_39401, o1_39400}), listed({Value((-num(x_39401))), o1_39400}), listed({Value((-num(x_39401))), o0_39399})}), Value(function(w4562, "", 0, {top3_39402}, 2)), (equal(shape12_39343, TX(603)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_39401))), x_39401, o0_39399, o1_39400}), Value(10.0)}; call(G.soffit_4276, undefined, t73006, uint32_t(8)); });
}
for (Walk t73007(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t73007.next();) { Value s2_39416 = t73007.now();
for (Walk t73008(listed({Value(9.4), Value(14.6)})); t73008.next();) { Value o_39417 = t73008.now();
{
{
double h4_39418 = (num((equal(shape12_39343, TX(2607)) ? add(top3_39402, Value(((num(o_39417) - num(o0_39399)) * 0.055))) : top3_39402)) - 0.02);
(void)({ const Value t73009[] = {L5_39330, listed({({ const Value t73010[] = {add(add(m3_39335, s2_39416), Value(0.8)), Value((num(o_39417) - 0.3)), Value(h4_39418)}; call(a2_39339, undefined, t73010, uint32_t(3)); }), ({ const Value t73011[] = {add(add(m3_39335, s2_39416), Value(0.8)), add(o_39417, Value(0.3)), Value(h4_39418)}; call(a2_39339, undefined, t73011, uint32_t(3)); }), ({ const Value t73012[] = {Value((num(add(m3_39335, s2_39416)) - 0.8)), add(o_39417, Value(0.3)), Value(h4_39418)}; call(a2_39339, undefined, t73012, uint32_t(3)); }), ({ const Value t73013[] = {Value((num(add(m3_39335, s2_39416)) - 0.8)), Value((num(o_39417) - 0.3)), Value(h4_39418)}; call(a2_39339, undefined, t73013, uint32_t(3)); })})}; call(G.pane8_4283, undefined, t73009, uint32_t(2)); });
}
(void)({ const Value t73014 = get(out10_39333, NM(197), SITE(44649)); ({ const Value t73015[] = {({ Obj* t73016 = object(7); t73016->put(NM(124), ({ const Value t73017[] = {add(m3_39335, s2_39416), o_39417, Value((num(top3_39402) - 0.1))}; call(a2_39339, undefined, t73017, uint32_t(3)); })); t73016->put(NM(61), Value(2.8)); t73016->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t73016->put(NM(60), Value(0.5)); t73016->put(NM(221), Value(7.0)); t73016->put(NM(1817), ({ const Value t73018[] = {add(m3_39335, s2_39416), o_39417, Value(0.06)}; call(a2_39339, undefined, t73018, uint32_t(3)); })); copyInto(t73016, (equal(get(get(w_39334, NM(104), SITE(44650)), NM(80), SITE(44651)), TX(191)) ? made(SHAPE(697), {Value(1.0)}) : Value(object()))); Value{t73016}; })}; invoke(t73014, NM(2), SITE(44652), t73015, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t73019[] = {L5_39330, from4_39353, ({ const Value t73020 = get(out10_39333, NM(197), SITE(44653)); ({ const Value t73021[] = {had_39354}; invoke(t73020, NM(74), SITE(44654), t73021, uint32_t(1)); }); }), ({ const Value t73022[] = {m3_39335, Value(G.PUMP_4447), Value(0.0)}; call(a2_39339, undefined, t73022, uint32_t(3)); })}; call(G.beneath_4282, undefined, t73019, uint32_t(4)); });
if (truthy(({ const Value t73023[] = {w_39334, i_39331}; call(G.hasWord_4296, undefined, t73023, uint32_t(2)); }))) {
(void)({ const Value t73024 = get(out10_39333, NM(663), SITE(44655)); ({ const Value t73025[] = {made(SHAPE(698), {TX(2608), i_39331, Value((num(m3_39335) - 8.0)), Value(1.0)})}; invoke(t73024, NM(2), SITE(44656), t73025, uint32_t(1)); }); });
}
Value R6_39357 = ({ const Value t73026[] = {w_39334, i_39331}; call(G.roomOf_2088, undefined, t73026, uint32_t(2)); }); double b0_39358 = (num((truthy(R6_39357) ? get(R6_39357, NM(60), SITE(44657)) : Value((-6.0)))) - 3.1); Value b1_39359 = add((truthy(R6_39357) ? get(R6_39357, NM(129), SITE(44658)) : Value(7.0)), Value(3.1));
(void)({ const Value t73027[] = {Value((num(m3_39335) - num(b1_39359))), Value((num(m3_39335) - b0_39358)), ({ const Value t73028[] = {i_39331, m3_39335}; call(G.tar4_4450, undefined, t73028, uint32_t(2)); }), Value((G.SHOP3_4448 + 0.1)), G.WALK3_4441, Value(0.14), Value(5.0)}; call(flat12_39340, undefined, t73027, uint32_t(7)); });
{
double e_39419 = (G.SHOP3_4448 + 0.1); Value k_39420 = listed({Value((num(element(G.WALK3_4441, 0.0)) * 0.8)), Value((num(element(G.WALK3_4441, 1.0)) * 0.8)), Value((num(element(G.WALK3_4441, 2.0)) * 0.8))});
(void)({ const Value t73029 = L5_39330; ({ const Value t73030[] = {({ const Value t73031[] = {Value((num(m3_39335) - num(b1_39359))), Value(e_39419), Value((-0.1))}; call(a2_39339, undefined, t73031, uint32_t(3)); }), ({ const Value t73032[] = {Value((num(m3_39335) - b0_39358)), Value(e_39419), Value((-0.1))}; call(a2_39339, undefined, t73032, uint32_t(3)); }), ({ const Value t73033[] = {Value((num(m3_39335) - b0_39358)), Value(e_39419), Value(0.14)}; call(a2_39339, undefined, t73033, uint32_t(3)); }), ({ const Value t73034[] = {Value((num(m3_39335) - num(b1_39359))), Value(e_39419), Value(0.14)}; call(a2_39339, undefined, t73034, uint32_t(3)); }), k_39420, Value(3.0)}; invoke(t73029, NM(1749), SITE(44659), t73030, uint32_t(6)); }); });
for (Walk t73035(listed({Value((num(m3_39335) - num(b1_39359))), Value((num(m3_39335) - b0_39358))})); t73035.next();) { Value q2_39421 = t73035.now();
(void)({ const Value t73036 = L5_39330; ({ const Value t73037[] = {({ const Value t73038[] = {q2_39421, ({ const Value t73039[] = {i_39331, m3_39335}; call(G.tar4_4450, undefined, t73039, uint32_t(2)); }), Value((-0.1))}; call(a2_39339, undefined, t73038, uint32_t(3)); }), ({ const Value t73040[] = {q2_39421, Value(e_39419), Value((-0.1))}; call(a2_39339, undefined, t73040, uint32_t(3)); }), ({ const Value t73041[] = {q2_39421, Value(e_39419), Value(0.14)}; call(a2_39339, undefined, t73041, uint32_t(3)); }), ({ const Value t73042[] = {q2_39421, ({ const Value t73043[] = {i_39331, m3_39335}; call(G.tar4_4450, undefined, t73043, uint32_t(2)); }), Value(0.14)}; call(a2_39339, undefined, t73042, uint32_t(3)); }), k_39420, Value(3.0)}; invoke(t73036, NM(1749), SITE(44660), t73037, uint32_t(6)); }); });
}
}
(void)({ const Value t73044 = get(out10_39333, NM(663), SITE(44661)); ({ const Value t73045[] = {made(SHAPE(699), {TX(1589), ({ const Value t73046 = G.BARE4_4445; ({ const Value t73047[] = {kind3_39355}; invoke(t73046, NM(84), SITE(44662), t73047, uint32_t(1)); }); }), i_39331, m3_39335, m3_39335, listed({Value(b0_39358), b1_39359, Value(0.14)}), Value(1.0)}), made(SHAPE(698), {TX(2609), i_39331, Value((num(m3_39335) - 74.0)), Value(1.0)})}; invoke(t73044, NM(2), SITE(44663), t73045, uint32_t(2)); }); });
(void)({ const Value t73050 = ({ const Value t73049 = out10_39333; Value t73048 = get(t73049, NM(1526), SITE(44664)); if (!truthy(t73048)) { t73048 = Value(array()); set(t73049, NM(1526), t73048, SITE(44665)); } t73048; }); ({ const Value t73051[] = {made(SHAPE(700), {({ const Value t73052[] = {m3_39335, Value((G.SHOP3_4448 - 0.4)), Value(1.8)}; call(a2_39339, undefined, t73052, uint32_t(3)); })})}; invoke(t73050, NM(2), SITE(44666), t73051, uint32_t(1)); }); });
if (equal(get(get(w_39334, NM(104), SITE(44667)), NM(80), SITE(44668)), TX(560))) {
(void)({ const Value t73053[] = {({ const Value t73054[] = {sc_39329, L5_39330, at19_39332, out10_39333}; call(G.tools_4454, undefined, t73054, uint32_t(4)); }), L5_39330, i_39331, G.tar4_4450, listed({Value(b0_39358), (equal(kind3_39355, TX(2182)) ? Value(13.4) : (equal(kind3_39355, TX(53)) ? Value(11.8) : b1_39359))})}; call(G.wall3_8039, undefined, t73053, uint32_t(5)); });
}
return undefined;
}
// function 137787
Value w4658(const Call& c) { (void)c;   Box* i_39894 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_39896 = c[0]; Value y2_39897 = c[1]; Value b_39898 = c[2]; 
return listed({(truthy(double(i32(num(i_39894->v)) & i32(1.0))) ? b_39898 : x_39896), Value((num(y2_39897) * 1.3))});
}
// at19 138275
Value f4732(Value x_40331, Value b_40332, Value X_40289, Value ex_40295, Value eb_40296, Value Z7_40290) { 
return listed({({ Value t74822 = add(X_40289, Value((num(element(ex_40295, 0.0)) * num(x_40331)))); add(t74822, Value((num(element(eb_40296, 0.0)) * num(b_40332)))); }), ({ Value t74823 = add(Z7_40290, Value((num(element(ex_40295, 1.0)) * num(x_40331)))); add(t74823, Value((num(element(eb_40296, 1.0)) * num(b_40332)))); })});
}
// island 138406
Value f4759(Value f3_40477, Value at19_40478, Value t_40479, Value V5_40480) { Globals& G = *now_; 
double n3_40481 = 36.0; double cx_40482 = (num(({ Value t74965 = get(f3_40477, NM(321), SITE(46525)); add(t74965, get(f3_40477, NM(322), SITE(46526))); })) / 2.0); double cb_40483 = (num(({ Value t74966 = get(f3_40477, NM(1871), SITE(46527)); add(t74966, get(f3_40477, NM(1872), SITE(46528))); })) / 2.0); Value soil_40484 = ({ const Value t74967 = get(t_40479, NM(104), SITE(46529)); ({ const Value t74968[] = {Value(function(w4760, "", 2, {t_40479}, 2))}; invoke(t74967, NM(16), SITE(46530), t74968, uint32_t(1)); }); }); Value up6_40485 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_40486 = listed({Value(0.0), Value(0.0)});
Value top3_40488 = f4761(11.0, 0.0, n3_40481, cx_40482, at19_40478, f3_40477, cb_40483); Value foot8_40489 = f4761(14.0, (-1.6), n3_40481, cx_40482, at19_40478, f3_40477, cb_40483); Value m3_40490 = ({ const Value t74969[] = {Value(cx_40482), Value(0.0), Value(cb_40483)}; call(at19_40478, undefined, t74969, uint32_t(3)); });
{ double e_40501 = 0.0;
for (; (e_40501 < n3_40481); (e_40501 = (e_40501 + 1.0))) {
{
double g_40502 = Jmod((e_40501 + 1.0), n3_40481);
for (Walk t74971(listed({m3_40490, element(top3_40488, e_40501), element(top3_40488, g_40502)})); t74971.next();) { Value p_40503 = t74971.now();
(void)({ const Value t74972 = V5_40480; ({ const Value t74973[] = {p_40503, no_40486, get(t_40479, NM(104), SITE(46531)), Value(G.PLAIN6_4526), up6_40485}; invoke(t74972, NM(716), SITE(46532), t74973, uint32_t(5)); }); });
}
for (Walk t74974(listed({element(top3_40488, e_40501), element(foot8_40489, e_40501), element(foot8_40489, g_40502), element(top3_40488, e_40501), element(foot8_40489, g_40502), element(top3_40488, g_40502)})); t74974.next();) { Value p_40504 = t74974.now();
(void)({ const Value t74975 = V5_40480; ({ const Value t74976[] = {p_40504, no_40486, soil_40484, Value(G.PLAIN6_4526), up6_40485}; invoke(t74975, NM(716), SITE(46533), t74976, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 140081
Value w4892(const Call& c) { Globals& G = *now_; (void)c;     Value v_41345 = c[0]; 
return ({ const Value t76778[] = {v_41345, Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76778, uint32_t(3)); });
}
// far8 140497
double f4944(Value p_41735) { 
return ((-num(get(p_41735, NM(1784), SITE(48076)))) - 10.4);
}
Value w4944(const Call& c) { (void)c;  return Value(f4944(c[0])); }
// weld 143856
Value w5017(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42119 = c[0]; const Value t77728 = c[1]; needObject(t77728); Value own9_42120 = get(t77728, NM(484), SITE(48297)); Value S44_42121 = get(t77728, NM(846), SITE(48298)); Value high4_42122 = get(t77728, NM(227), SITE(48299)); Value A3_42123 = get(t77728, NM(271), SITE(48300)); Value ends4_42124 = get(t77728, NM(225), SITE(48301)); Value len3_42125 = get(t77728, NM(85), SITE(48302)); Value base11_42126 = get(t77728, NM(481), SITE(48303)); Value belt2_42127 = get(t77728, NM(138), SITE(48304)); Value body3_42128 = get(t77728, NM(6), SITE(48305)); Value trim2_42129 = get(t77728, NM(328), SITE(48306)); Value two11_42130 = get(t77728, NM(760), SITE(48307)); Value edge7_42131 = get(t77728, NM(452), SITE(48308)); Value first4_42132 = get(t77728, NM(177), SITE(48309)); Value last4_42133 = get(t77728, NM(1286), SITE(48310)); Value pipe6_42134 = get(t77728, NM(153), SITE(48311)); Value cuts2_42135 = get(t77728, NM(1472), SITE(48312)); Value joints_42136 = get(t77728, NM(1942), SITE(48313)); Value low9_42137 = get(t77728, NM(433), SITE(48314)); 
Value im_42138 = ({ const Value t77729 = c2_42119; ({ const Value t77730[] = {Value(0.0), Value(0.0), S44_42121, high4_42122}; invoke(t77729, NM(242), SITE(48315), t77730, uint32_t(4)); }); }); Value D11_42139 = get(im_42138, NM(235), SITE(48316)); Value body__42144 = f5021(body3_42128); Value trim__42145 = ({ const Value t77731 = trim2_42129; !truthy(t77731) ? t77731 : f5021(trim2_42129); });



if (truthy(low9_42137)) {
{ double X_42203 = Jmax(0.0, std::floor(num(f5019(Value(0.0), A3_42123))));
for (; ({ double t77733 = X_42203; less(Value(t77733), f5019(Value(48.0), A3_42123), 0); }); (X_42203 = (X_42203 + 1.0))) {
{
Value b_42204 = ({ const Value t77734[] = {Value(({ double t77736 = ({ double t77735 = X_42203; (t77735 - num(get(A3_42123, NM(7), SITE(48317)))); }); (t77736 / num(get(A3_42123, NM(152), SITE(48318)))); }))}; call(low9_42137, undefined, t77734, uint32_t(1)); });
if (equal(b_42204, null)) {
continue;
}
double q2_42205 = ({ double t77737 = X_42203; f5018(Value(t77737), f5020(add(b_42204, Value(1.6)), A3_42123), high4_42122, S44_42121); });
if (less(element(D11_42139, (q2_42205 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_42206 = std::ceil(f5020(add(b_42204, Value(1.0)), A3_42123));
for (; ({ double t77739 = Y_42206; (t77739 < Jmin(num(high4_42122), f5020(Value((num(base11_42126) - 3.0)), A3_42123))); }); (Y_42206 = (Y_42206 + 1.0))) {
{
double i_42207 = (({ double t77740 = (Y_42206 * num(S44_42121)); (t77740 + X_42203); }) * 4.0);
(void)({ const Value t77741 = element(D11_42139, q2_42205); put(D11_42139, Value(i_42207), t77741); t77741; });
(void)({ const Value t77742 = element(D11_42139, (q2_42205 + 1.0)); put(D11_42139, Value((i_42207 + 1.0)), t77742); t77742; });
(void)({ const Value t77743 = element(D11_42139, (q2_42205 + 2.0)); put(D11_42139, Value((i_42207 + 2.0)), t77743); t77743; });
(void)({ const double t77744 = 255.0; put(D11_42139, Value((i_42207 + 3.0)), Value(t77744)); t77744; });
}
} }
}
} }
}
for (Walk t77745(cuts2_42135); t77745.next();) { const Value t77746 = listOf(t77745.now()); Value z0_42208 = element(t77746, 0.0); Value z1_42209 = element(t77746, 1.0); Value y02_42210 = element(t77746, 2.0); Value y12_42211 = element(t77746, 3.0);
{
Value a2_42213 = f5031(z0_42208, (-1.0), y02_42210, y12_42211, trim__42145, two11_42130, body__42144, D11_42139, A3_42123, high4_42122, S44_42121); Value b_42214 = f5031(z1_42209, 1.0, y02_42210, y12_42211, trim__42145, two11_42130, body__42144, D11_42139, A3_42123, high4_42122, S44_42121);
if ((!truthy(a2_42213) && !truthy(b_42214))) {
continue;
}
{ double Y_42224 = std::ceil(f5020(y12_42211, A3_42123));
for (; ({ double t77748 = Y_42224; (t77748 < f5020(y02_42210, A3_42123)); }); (Y_42224 = (Y_42224 + 1.0))) {
{
Value n3_42225 = ({ const Value t77749[] = {Value(Jround(((({ double t77751 = ({ Value t77750 = get(A3_42123, NM(8), SITE(48319)); (num(t77750) - Y_42224); }); (t77751 / num(get(A3_42123, NM(152), SITE(48320)))); }) - num(y02_42210)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_42211) - num(y02_42210)) * 2.0)) - 1.0))}; call(G.clamp4_264, undefined, t77749, uint32_t(3)); }); double X0_42226 = Jround(num(f5019(z0_42208, A3_42123))); double X1_42227 = Jround(num(f5019(z1_42209, A3_42123)));
{ double X_42228 = X0_42226;
for (; (X_42228 <= X1_42227); (X_42228 = (X_42228 + 1.0))) {
{
double i_42229 = (({ double t77753 = (Y_42224 * num(S44_42121)); (t77753 + X_42228); }) * 4.0); double u_42230 = ((X_42228 - X0_42226) / (X1_42227 - X0_42226));
if (less(element(D11_42139, (i_42229 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_42231 = 0.0;
for (; (e_42231 < 3.0); (e_42231 = (e_42231 + 1.0))) {
(void)({ double t77761 = (i_42229 + e_42231); ({ const Value t77760 = ({ const Value t77755[] = {element(({ Value t77757 = ({ const Value t77756 = a2_42213; truthy(t77756) ? t77756 : b_42214; }); element(t77757, e_42231); }), n3_42225), element(({ Value t77759 = ({ const Value t77758 = b_42214; truthy(t77758) ? t77758 : a2_42213; }); element(t77759, e_42231); }), n3_42225), Value(u_42230)}; call(G.mix3_265, undefined, t77755, uint32_t(3)); }); put(D11_42139, Value(t77761), t77760); t77760; }); });
} }
(void)({ const double t77762 = 255.0; put(D11_42139, Value((i_42229 + 3.0)), Value(t77762)); t77762; });
}
} }
}
} }
}
}
{ Value y_42232 = base11_42126;
for (; ({ Value t77765 = y_42232; less(t77765, add(belt2_42127, Value((truthy(own9_42120) ? 60.0 : 0.0))), 0); }); (void)(y_42232 = ({ Value t77763 = y_42232; add(t77763, Value((1.0 / num(get(A3_42123, NM(152), SITE(48321)))))); }))) {
{
Value a2_42233 = ({ const Value t77766[] = {y_42232}; call(first4_42132, undefined, t77766, uint32_t(1)); }); Value b_42234 = ({ const Value t77767[] = {y_42232}; call(last4_42133, undefined, t77767, uint32_t(1)); });
if (equal(a2_42233, null)) {
continue;
}
Value z0_42235 = (({ Value t77769 = y_42232; less(t77769, element(pipe6_42134, 1.0), 0); }) ? Value(({ Value t77768 = add(a2_42233, Value(2.0)); Jmax(num(t77768), num(add(element(pipe6_42134, 0.0), Value(1.0)))); })) : add(a2_42233, Value(2.0)));
(void)({ Value t77771 = y_42232; f5024((-1.0), z0_42235, t77771, ({ Value t77770 = f5019(z0_42235, A3_42123); f5018(t77770, f5020(y_42232, A3_42123), high4_42122, S44_42121); }), D11_42139, high4_42122, S44_42121, A3_42123); });
(void)({ double t77773 = (num(b_42234) - 2.0); Value t77774 = add(len3_42125, Value(1.0)); Value t77775 = y_42232; f5024(t77773, t77774, t77775, ({ Value t77772 = f5019(Value((num(b_42234) - 2.0)), A3_42123); f5018(t77772, f5020(y_42232, A3_42123), high4_42122, S44_42121); }), D11_42139, high4_42122, S44_42121, A3_42123); });
}
} }
Value one11_42151 = listed({Value(0.0)});
for (Walk t77776(ends4_42124); t77776.next();) { Value q2_42249 = t77776.now();
{
double N8_42250 = std::floor((num(get(edge7_42131, NM(227), SITE(48322))) - num(base11_42126))); Value l_42251 = Value(array());
{ double n3_42260 = 0.0;
for (; (n3_42260 < N8_42250); (n3_42260 = (n3_42260 + 1.0))) {
{
Value y_42261 = add(add(base11_42126, Value(n3_42260)), Value(0.5)); Value z_42262 = ({ const Value t77778 = q2_42249; ({ const Value t77779[] = {y_42261}; invoke(t77778, NM(750), SITE(48323), t77779, uint32_t(1)); }); }); Value x_42263 = ({ const Value t77780 = q2_42249; ({ const Value t77781[] = {y_42261}; invoke(t77780, NM(62), SITE(48324), t77781, uint32_t(1)); }); }); Value p_42264 = f5022(y_42261, trim__42145, two11_42130, body__42144); Value r4_42265 = Value(array()); Value s2_42266 = Value(array());
{ double d2_42269 = 1.0;
for (; (d2_42269 < 6.0); (void)(d2_42269 = (d2_42269 + 0.5))) {
{
(void)({ const Value t77783 = r4_42265; ({ const Value t77784[] = {Value(({ Value t77788 = ({ Value t77786 = element(get(q2_42249, NM(7), SITE(48325)), 0.0); add(t77786, Value(({ double t77785 = (num(x_42263) - d2_42269); (t77785 * num(get(q2_42249, NM(152), SITE(48326)))); }))); }); f5018(t77788, ({ Value t77787 = get(q2_42249, NM(8), SITE(48327)); (num(t77787) - (num(y_42261) * num(get(q2_42249, NM(152), SITE(48328))))); }), high4_42122, S44_42121); }))}; invoke(t77783, NM(2), SITE(48329), t77784, uint32_t(1)); }); });
(void)({ const Value t77789 = s2_42266; ({ const Value t77790[] = {Value(({ Value t77792 = f5019(add(z_42262, Value(({ Value t77791 = get(q2_42249, NM(370), SITE(48330)); (num(t77791) * d2_42269); }))), A3_42123); f5018(t77792, f5020(y_42261, A3_42123), high4_42122, S44_42121); }))}; invoke(t77789, NM(2), SITE(48331), t77790, uint32_t(1)); }); });
}
} }
Value a2_42267 = f5025(r4_42265, p_42264, undefined, D11_42139); Value b_42268 = f5025(s2_42266, p_42264, undefined, D11_42139);
(void)({ const Value t77793 = l_42251; ({ const Value t77794[] = {(truthy(({ const Value t77797 = a2_42267; !truthy(t77797) ? t77797 : b_42268; })) ? ({ const Value t77795 = a2_42267; ({ const Value t77796[] = {Value(function(w5036, "", 2, {b_42268}, 2))}; invoke(t77795, NM(16), SITE(48332), t77796, uint32_t(1)); }); }) : null)}; invoke(t77793, NM(2), SITE(48333), t77794, uint32_t(1)); }); });
}
} }
Value d_42252 = f5026(l_42251, 4.0);
if (!truthy(d_42252)) {
continue;
}
double near15_42253 = 20.0; double far8_42254 = 30.0; Value W22_42255 = ({ const Value t77798[] = {Value(257.0)}; construct(global(NM(213), SITE(48334)), t77798, uint32_t(1)); });
{ double i_42273 = 0.0;
for (; (i_42273 < 257.0); (i_42273 = (i_42273 + 1.0))) {
(void)({ double t77802 = i_42273; ({ const double t77801 = (0.5 * num(({ const Value t77800[] = {Value((i_42273 / 256.0))}; call(G.soft8_4746, undefined, t77800, uint32_t(1)); }))); put(W22_42255, Value(t77802), Value(t77801)); t77801; }); });
} }
Value more8_42258 = ({ const Value t77803 = get(q2_42249, NM(7), SITE(48335)); ({ const Value t77804[] = {Value(function(w5039, "", 1, {q2_42249}, 2))}; invoke(t77803, NM(16), SITE(48336), t77804, uint32_t(1)); }); });
{ double Y_42276 = std::ceil(({ Value t77807 = get(q2_42249, NM(8), SITE(48337)); (num(t77807) - ({ Value t77806 = add(base11_42126, Value(N8_42250)); (num(t77806) * num(get(q2_42249, NM(152), SITE(48338)))); })); }));
for (; ({ double t77809 = Y_42276; (t77809 < ({ Value t77808 = get(q2_42249, NM(8), SITE(48339)); (num(t77808) - (num(base11_42126) * num(get(q2_42249, NM(152), SITE(48340))))); })); }); (Y_42276 = (Y_42276 + 1.0))) {
{
double y_42277 = ({ double t77811 = ({ Value t77810 = get(q2_42249, NM(8), SITE(48341)); (num(t77810) - Y_42276); }); (t77811 / num(get(q2_42249, NM(152), SITE(48342)))); }); Value n3_42278 = ({ const Value t77812[] = {Value(std::floor((y_42277 - num(base11_42126)))), Value(0.0), Value((N8_42250 - 1.0))}; call(G.clamp4_264, undefined, t77812, uint32_t(3)); });
if (!f5037(n3_42278, d_42252)) {
continue;
}
Value x_42279 = ({ const Value t77813 = q2_42249; ({ const Value t77814[] = {Value(y_42277)}; invoke(t77813, NM(62), SITE(48343), t77814, uint32_t(1)); }); }); Value p_42280 = f5022(Value(y_42277), trim__42145, two11_42130, body__42144); double a2_42281 = Jmax(0.0, ({ double t77815 = (num(x_42279) - near15_42253); (t77815 * num(get(q2_42249, NM(152), SITE(48344)))); })); double b_42282 = ({ Value t77816 = add(x_42279, Value(4.0)); (num(t77816) * num(get(q2_42249, NM(152), SITE(48345)))); });
for (Walk t77817(listed({Value(1.0), Value((-1.0))})); t77817.next();) { Value s2_42283 = t77817.now();
{ double v_42284 = std::floor(a2_42281);
for (; (v_42284 < b_42282); (v_42284 = (v_42284 + 1.0))) {
{
double X_42285 = Jround(num(({ Value t77819 = element(get(q2_42249, NM(7), SITE(48346)), 0.0); add(t77819, Value((num(s2_42283) * v_42284))); })));
if (({ double t77820 = std::fabs((X_42285 - num(element(get(q2_42249, NM(7), SITE(48347)), 0.0)))); (t77820 >= (num(get(q2_42249, NM(295), SITE(48348))) - 1.0)); })) {
break;
}
(void)({ double t77822 = (((Y_42276 * num(S44_42121)) + X_42285) * 4.0); Value t77823 = f5038(((num(x_42279) - ({ double t77821 = v_42284; (t77821 / num(get(q2_42249, NM(152), SITE(48349)))); })) / near15_42253), W22_42255); f5035(t77822, t77823, d_42252, n3_42278, p_42280, more8_42258, (less(Value(y_42277), add(belt2_42127, Value(3.0)), 1) ? 0.5 : 0.16), one11_42151, D11_42139); });
}
} }
}
}
} }
Value neg_42259 = ({ const Value t77824 = d_42252; ({ const Value t77825[] = {Value(function(w5040, "", 1, {}, 2))}; invoke(t77824, NM(16), SITE(48350), t77825, uint32_t(1)); }); });
{ double Y_42288 = std::ceil(f5020(add(base11_42126, Value(N8_42250)), A3_42123));
for (; ({ double t77827 = Y_42288; (t77827 < f5020(base11_42126, A3_42123)); }); (Y_42288 = (Y_42288 + 1.0))) {
{
double y_42289 = ({ double t77829 = ({ Value t77828 = get(A3_42123, NM(8), SITE(48351)); (num(t77828) - Y_42288); }); (t77829 / num(get(A3_42123, NM(152), SITE(48352)))); }); Value n3_42290 = ({ const Value t77830[] = {Value(std::floor((y_42289 - num(base11_42126)))), Value(0.0), Value((N8_42250 - 1.0))}; call(G.clamp4_264, undefined, t77830, uint32_t(3)); });
if (!f5037(n3_42290, d_42252)) {
continue;
}
Value z_42291 = ({ const Value t77831 = q2_42249; ({ const Value t77832[] = {Value(y_42289)}; invoke(t77831, NM(750), SITE(48353), t77832, uint32_t(1)); }); }); Value p_42292 = f5022(Value(y_42289), trim__42145, two11_42130, body__42144); Value a2_42293 = f5019(Value((less(get(q2_42249, NM(370), SITE(48354)), Value(0.0), 1) ? (num(z_42291) - 4.0) : (num(z_42291) - far8_42254))), A3_42123); Value b_42294 = f5019((less(get(q2_42249, NM(370), SITE(48355)), Value(0.0), 1) ? add(z_42291, Value(far8_42254)) : add(z_42291, Value(4.0))), A3_42123);
{ double X_42295 = Jmax(0.0, std::floor(num(a2_42293)));
for (; (X_42295 < Jmin(num(S44_42121), num(b_42294))); (X_42295 = (X_42295 + 1.0))) {
(void)({ double t77838 = (({ double t77834 = (Y_42288 * num(S44_42121)); (t77834 + X_42295); }) * 4.0); Value t77839 = f5038((({ double t77837 = (({ double t77836 = ({ double t77835 = X_42295; (t77835 - num(get(A3_42123, NM(7), SITE(48356)))); }); (t77836 / num(get(A3_42123, NM(152), SITE(48357)))); }) - num(z_42291)); (t77837 * num(get(q2_42249, NM(370), SITE(48358)))); }) / far8_42254), W22_42255); f5035(t77838, t77839, neg_42259, n3_42290, p_42292, one11_42151, (less(Value(y_42289), add(belt2_42127, Value(3.0)), 1) ? 0.5 : 0.16), one11_42151, D11_42139); });
} }
}
} }
}
}
{
double N8_42296 = std::floor(num(len3_42125)); Value l_42297 = Value(array()); Value h4_42298 = Value(array());
{ double n3_42301 = 0.0;
for (; (n3_42301 < N8_42296); (n3_42301 = (n3_42301 + 1.0))) {
{
Value y_42302 = ({ const Value t77841[] = {Value((n3_42301 + 0.5))}; call(edge7_42131, undefined, t77841, uint32_t(1)); });
(void)({ const Value t77842 = h4_42298; ({ const Value t77843[] = {y_42302}; invoke(t77842, NM(2), SITE(48359), t77843, uint32_t(1)); }); });
if (equal(y_42302, null)) {
{
(void)({ const Value t77844 = l_42297; ({ const Value t77845[] = {null}; invoke(t77844, NM(2), SITE(48360), t77845, uint32_t(1)); }); });
continue;
}
}
Value s2_42303 = Value(array());
{ double d2_42305 = 0.5;
for (; (d2_42305 < 5.0); (void)(d2_42305 = (d2_42305 + 0.5))) {
(void)({ const Value t77847 = s2_42303; ({ const Value t77848[] = {Value(({ Value t77849 = f5019(Value((n3_42301 + 0.5)), A3_42123); f5018(t77849, f5020(Value((num(y_42302) - d2_42305)), A3_42123), high4_42122, S44_42121); }))}; invoke(t77847, NM(2), SITE(48361), t77848, uint32_t(1)); }); });
} }
Value m3_42304 = f5025(s2_42303, f5022(y_42302, trim__42145, two11_42130, body__42144), undefined, D11_42139);
(void)({ const Value t77850 = l_42297; ({ const Value t77851[] = {({ const Value t77854 = m3_42304; !truthy(t77854) ? t77854 : ({ const Value t77852 = m3_42304; ({ const Value t77853[] = {Value(function(w5042, "", 2, {y_42302, trim__42145, two11_42130, body__42144}, 2))}; invoke(t77852, NM(16), SITE(48362), t77853, uint32_t(1)); }); }); })}; invoke(t77850, NM(2), SITE(48363), t77851, uint32_t(1)); }); });
}
} }
Value d_42299 = f5026(l_42297, 5.0); Value on14_42300 = ({ const Value t77855[] = {({ const Value t77856 = h4_42298; ({ const Value t77857[] = {Value(function(w5043, "", 1, {}, 2))}; invoke(t77856, NM(16), SITE(48364), t77857, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4747, undefined, t77855, uint32_t(2)); });
if (truthy(d_42299)) {
{ double X_42309 = Jmax(0.0, std::ceil(num(f5019(Value(0.0), A3_42123))));
for (; ({ double t77859 = X_42309; (t77859 < Jmin(num(S44_42121), num(f5019(Value(N8_42296), A3_42123)))); }); (X_42309 = (X_42309 + 1.0))) {
{
Value n3_42310 = ({ const Value t77860[] = {Value(std::floor(({ double t77862 = ({ double t77861 = X_42309; (t77861 - num(get(A3_42123, NM(7), SITE(48365)))); }); (t77862 / num(get(A3_42123, NM(152), SITE(48366)))); }))), Value(0.0), Value((N8_42296 - 1.0))}; call(G.clamp4_264, undefined, t77860, uint32_t(3)); }); Value y_42311 = element(h4_42298, n3_42310);
if (equal(y_42311, null)) {
continue;
}
Value p_42312 = f5022(y_42311, trim__42145, two11_42130, body__42144); Value w_42313 = ({ const Value t77863[] = {Value(((num(element(on14_42300, n3_42310)) * 2.0) - 1.0))}; call(G.clamp4_264, undefined, t77863, uint32_t(1)); });
{ double Y_42314 = std::floor(f5020(add(y_42311, Value(4.0)), A3_42123));
for (; ({ double t77865 = Y_42314; (t77865 < f5020(Value((num(y_42311) - 11.0)), A3_42123)); }); (Y_42314 = (Y_42314 + 1.0))) {
(void)({ double t77870 = (({ double t77866 = (Y_42314 * num(S44_42121)); (t77866 + X_42309); }) * 4.0); f5035(t77870, Value((num(w_42313) * num(({ const Value t77867[] = {Value(((num(y_42311) - ({ double t77869 = ({ Value t77868 = get(A3_42123, NM(8), SITE(48367)); (num(t77868) - Y_42314); }); (t77869 / num(get(A3_42123, NM(152), SITE(48368)))); })) / 11.0))}; call(G.soft8_4746, undefined, t77867, uint32_t(1)); })))), d_42299, n3_42310, p_42312, undefined, MISSING, one11_42151, D11_42139); });
} }
}
} }
}
}
if (truthy(({ const Value t77871 = own9_42120; !truthy(t77871) ? t77871 : Value(less(element(f5022(add(belt2_42127, Value(9.0)), trim__42145, two11_42130, body__42144), 4.0), Value(90.0), 1)); }))) {
{
Value q2_42315 = element(ends4_42124, 0.0); Value more8_42316 = ({ const Value t77872 = get(q2_42315, NM(7), SITE(48369)); ({ const Value t77873[] = {Value(function(w5044, "", 1, {q2_42315}, 2))}; invoke(t77872, NM(16), SITE(48370), t77873, uint32_t(1)); }); }); double half6_42317 = ({ double t77877 = (num(get(q2_42315, NM(295), SITE(48371))) - 2.0); Jmin(t77877, ({ Value t77876 = ({ const Value t77874 = q2_42315; ({ const Value t77875[] = {belt2_42127}; invoke(t77874, NM(62), SITE(48372), t77875, uint32_t(1)); }); }); (num(t77876) * num(get(q2_42315, NM(152), SITE(48373)))); })); });
{ double Y_42319 = std::floor(({ Value t77880 = get(q2_42315, NM(8), SITE(48374)); (num(t77880) - ({ Value t77879 = add(get(edge7_42131, NM(227), SITE(48375)), Value(16.0)); (num(t77879) * num(get(q2_42315, NM(152), SITE(48376)))); })); }));
for (; ({ double t77883 = Y_42319; (t77883 < ({ Value t77882 = get(q2_42315, NM(8), SITE(48377)); (num(t77882) - ({ Value t77881 = add(belt2_42127, Value(1.0)); (num(t77881) * num(get(q2_42315, NM(152), SITE(48378)))); })); })); }); (Y_42319 = (Y_42319 + 1.0))) {
{
double y_42320 = ({ double t77885 = ({ Value t77884 = get(q2_42315, NM(8), SITE(48379)); (num(t77884) - Y_42319); }); (t77885 / num(get(q2_42315, NM(152), SITE(48380)))); }); Value p_42321 = f5022(Value(y_42320), trim__42145, two11_42130, body__42144); double w_42322 = (0.9 * num(({ const Value t77886[] = {Value((((y_42320 - num(belt2_42127)) - 1.0) / 9.0))}; call(G.clamp4_264, undefined, t77886, uint32_t(1)); })));
{ double X_42323 = std::ceil((-half6_42317));
for (; (X_42323 < half6_42317); (X_42323 = (X_42323 + 1.0))) {
{
double i_42324 = (({ double t77889 = (Y_42319 * num(S44_42121)); (t77889 + Jround(num(({ Value t77888 = element(get(q2_42315, NM(7), SITE(48381)), 0.0); add(t77888, Value(X_42323)); })))); }) * 4.0); double k_42325 = (f5023(Value(i_42324), p_42321, Value(0.6), D11_42139) * w_42322);
if ((k_42325 > 0.01)) {
{ double e_42326 = 0.0;
for (; (e_42326 < 3.0); (e_42326 = (e_42326 + 1.0))) {
{
double d_42327 = (({ Value t77891 = element(p_42321, e_42326); (num(t77891) - num(element(D11_42139, (i_42324 + e_42326)))); }) * k_42325);
for (Walk t77892(more8_42316); t77892.next();) { Value o_42328 = t77892.now();
(void)({ const Value t77893 = D11_42139; const Value t77894 = ({ Value t77897 = add(Value(i_42324), o_42328); add(t77897, Value(e_42326)); }); const Value t77895 = element(t77893, t77894); const Value t77896 = add(t77895, Value(d_42327)); put(t77893, t77894, t77896); t77896; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_42329 = element(ends4_42124, 0.0); double half6_42330 = std::floor(num(add(({ const Value t77898 = q2_42329; ({ const Value t77899[] = {belt2_42127}; invoke(t77898, NM(62), SITE(48382), t77899, uint32_t(1)); }); }), Value(4.0)))); Value more8_42331 = ({ const Value t77900 = get(q2_42329, NM(7), SITE(48383)); ({ const Value t77901[] = {Value(function(w5045, "", 1, {q2_42329}, 2))}; invoke(t77900, NM(16), SITE(48384), t77901, uint32_t(1)); }); });
for (Walk t77902(joints_42136); t77902.next();) { const Value t77903 = listOf(t77902.now()); Value y_42333 = element(t77903, 0.0); Value s2_42334 = element(t77903, 1.0);
{
Value p_42335 = f5022(y_42333, trim__42145, two11_42130, body__42144); Value l_42336 = Value(array());
{ double x_42338 = 0.0;
for (; (x_42338 < half6_42330); (x_42338 = (x_42338 + 1.0))) {
{
Value g_42339 = Value(array());
{ double d2_42341 = 0.6;
for (; (d2_42341 < 4.0); (void)(d2_42341 = (d2_42341 + 0.7))) {
(void)({ const Value t77906 = g_42339; ({ const Value t77907[] = {Value(({ Value t77912 = ({ Value t77909 = element(get(q2_42329, NM(7), SITE(48385)), 0.0); add(t77909, Value(({ double t77908 = (x_42338 + 0.5); (t77908 * num(get(q2_42329, NM(152), SITE(48386)))); }))); }); f5018(t77912, ({ Value t77911 = get(q2_42329, NM(8), SITE(48387)); (num(t77911) - ({ double t77910 = (num(y_42333) - (num(s2_42334) * d2_42341)); (t77910 * num(get(q2_42329, NM(152), SITE(48388)))); })); }), high4_42122, S44_42121); }))}; invoke(t77906, NM(2), SITE(48389), t77907, uint32_t(1)); }); });
} }
Value m3_42340 = f5025(g_42339, p_42335, Value(0.6), D11_42139);
(void)({ const Value t77913 = l_42336; ({ const Value t77914[] = {({ const Value t77917 = m3_42340; !truthy(t77917) ? t77917 : ({ const Value t77915 = m3_42340; ({ const Value t77916[] = {Value(function(w5046, "", 2, {p_42335}, 2))}; invoke(t77915, NM(16), SITE(48390), t77916, uint32_t(1)); }); }); })}; invoke(t77913, NM(2), SITE(48391), t77914, uint32_t(1)); }); });
}
} }
Value d_42337 = ({ const bool t77920 = less(lengthOf(({ const Value t77918 = l_42336; ({ const Value t77919[] = {Value(function(w5047, "", 1, {}, 2))}; invoke(t77918, NM(70), SITE(48392), t77919, uint32_t(1)); }); }), SITE(48393)), Value((half6_42330 * 0.15)), 1); !t77920 ? Value(t77920) : f5026(l_42336, 3.0); });
if (truthy(d_42337)) {
{ double Y_42345 = std::floor(({ Value t77923 = get(q2_42329, NM(8), SITE(48394)); (num(t77923) - ({ Value t77922 = add(y_42333, Value((less(s2_42334, Value(0.0), 1) ? 3.0 : 12.0))); (num(t77922) * num(get(q2_42329, NM(152), SITE(48395)))); })); }));
for (; ({ double t77926 = Y_42345; (t77926 < ({ Value t77925 = get(q2_42329, NM(8), SITE(48396)); (num(t77925) - ({ double t77924 = (num(y_42333) - (less(s2_42334, Value(0.0), 1) ? 12.0 : 3.0)); (t77924 * num(get(q2_42329, NM(152), SITE(48397)))); })); })); }); (Y_42345 = (Y_42345 + 1.0))) {
{
Value w_42346 = ({ const Value t77927[] = {Value((((num(y_42333) - ({ double t77929 = ({ Value t77928 = get(q2_42329, NM(8), SITE(48398)); (num(t77928) - Y_42345); }); (t77929 / num(get(q2_42329, NM(152), SITE(48399)))); })) * num(s2_42334)) / 12.0))}; call(G.soft8_4746, undefined, t77927, uint32_t(1)); });
{ double X_42347 = std::ceil(((-half6_42330) * num(get(q2_42329, NM(152), SITE(48400)))));
for (; ({ double t77931 = X_42347; (t77931 < (half6_42330 * num(get(q2_42329, NM(152), SITE(48401))))); }); (X_42347 = (X_42347 + 1.0))) {
(void)({ double t77935 = (({ double t77933 = (Y_42345 * num(S44_42121)); (t77933 + Jround(num(({ Value t77932 = element(get(q2_42329, NM(7), SITE(48402)), 0.0); add(t77932, Value(X_42347)); })))); }) * 4.0); f5035(t77935, w_42346, d_42337, Value(Jmin((half6_42330 - 1.0), std::floor(({ double t77934 = std::fabs(X_42347); (t77934 / num(get(q2_42329, NM(152), SITE(48403)))); })))), p_42335, more8_42331, 0.6, one11_42151, D11_42139); });
} }
}
} }
}
}
}
}
(void)({ const Value t77936 = c2_42119; ({ const Value t77937[] = {im_42138, Value(0.0), Value(0.0)}; invoke(t77936, NM(243), SITE(48404), t77937, uint32_t(3)); }); });
return undefined;
}
// function 144501
Value w5127(const Call& c) { (void)c;   const Value ring7_42731 = c.fn->held_()[0]; const Value n3_42733 = c.fn->held_()[1]; const Value m3_42734 = c.fn->held_()[2]; const double M7_42727 = num(c.fn->held_()[3]);  Value l_42798 = c[0]; Value i_42799 = c[1]; 
return ({ const Value t79347 = l_42798; ({ const Value t79348[] = {Value(function(w5128, "", 2, {ring7_42731, i_42799, n3_42733, l_42798, m3_42734, Value(M7_42727)}, 2))}; invoke(t79347, NM(16), SITE(49260), t79348, uint32_t(1)); }); });
}
// settle2 156623
Value f5443(Value l_44867, double n3_44868) { Globals& G = *now_; 
double m3_44869 = (-1.0);
{ double i_44870 = 0.0;
for (; (i_44870 < n3_44868); (i_44870 = (i_44870 + 1.0))) {
if (truthy(get(element(l_44867, i_44870), NM(1062), SITE(51358)))) {
(void)(m3_44869 = i_44870);
}
} }
if ((m3_44869 < 0.0)) {
(void)(m3_44869 = 0.0);
}
for (Walk t82580(listed({Value(1.0), Value((-1.0))})); t82580.next();) { Value d_44871 = t82580.now();
{
double c2_44872 = 0.0;
(void)({ Value t82583 = G.SEEN7_5202; double t82584 = ({ const double t82581 = c2_44872; c2_44872 = (t82581 + 1.0); t82581; }); ({ const Value t82582 = element(l_44867, m3_44869); put(t82583, Value(t82584), t82582); t82582; }); });
{ Value i_44873 = add(Value(m3_44869), d_44871);
for (; (less(i_44873, Value(0.0), 3) && less(i_44873, Value(n3_44868), 0)); (void)(i_44873 = add(i_44873, d_44871))) {
{
Value o_44874 = element(l_44867, i_44873);
{ double again4_44875 = 0.0;
for (; (again4_44875 < 6.0); (again4_44875 = (again4_44875 + 1.0))) {
{
bool moved2_44876 = false;
{ double q2_44877 = 0.0;
for (; ({ double t82588 = q2_44877; (t82588 < c2_44872); }); (q2_44877 = (q2_44877 + 1.0))) {
{
Value p_44878 = ({ Value t82589 = G.SEEN7_5202; element(t82589, q2_44877); }); double hs_44879 = (num(({ Value t82590 = get(p_44878, NM(85), SITE(51359)); add(t82590, get(o_44874, NM(85), SITE(51360))); })) / 2.0);
if (((((({ Value t82591 = get(o_44874, NM(103), SITE(51361)); (num(t82591) - num(get(p_44878, NM(103), SITE(51362)))); }) * num(d_44871)) < hs_44879) && (std::fabs(({ Value t82592 = get(o_44874, NM(103), SITE(51363)); (num(t82592) - num(get(p_44878, NM(103), SITE(51364)))); })) < hs_44879)) && ({ double t82597 = std::fabs(({ Value t82593 = get(o_44874, NM(8), SITE(51365)); (num(t82593) - num(get(p_44878, NM(8), SITE(51366)))); })); less(Value(t82597), ({ Value t82596 = ({ const Value t82594[] = {o_44874}; call(G.halfWide_5194, undefined, t82594, uint32_t(1)); }); add(t82596, ({ const Value t82595[] = {p_44878}; call(G.halfWide_5194, undefined, t82595, uint32_t(1)); })); }), 0); }))) {
{
(void)({ const Value t82599 = ({ Value t82598 = get(p_44878, NM(103), SITE(51367)); add(t82598, Value((num(d_44871) * (hs_44879 + 0.003)))); }); set(o_44874, NM(103), t82599, SITE(51368)); t82599; });
(void)(moved2_44876 = true);
}
}
}
} }
if (!moved2_44876) {
break;
}
}
} }
(void)({ Value t82602 = G.SEEN7_5202; ({ const Value t82601 = o_44874; put(t82602, Value(({ const double t82600 = c2_44872; c2_44872 = (t82600 + 1.0); t82600; })), t82601); t82601; }); });
}
} }
}
}
return undefined;
}
// function 157414
Value w5448(const Call& c) { Globals& G = *now_; (void)c;   const double want_44935 = num(c.fn->held_()[0]);  Value q2_44943 = c[0]; 
return Value(({ double t82726 = std::fabs(((num(get(q2_44943, NM(174), SITE(51478))) / want_44935) - 1.0)); (t82726 <= G.NEAR7_5260); }));
}
// moment 168422
Value f5528(Value t_45396) { Globals& G = *now_; 
(void)(t_45396 = Value(({ Value t83530 = t_45396; Jmod(num(t83530), G.ROUND_5571); })));
return made(SHAPE(826), {Value((24.0 * num(({ double t83537 = ({ double t83535 = ({ Value t83533 = ({ const Value t83531[] = {Value(0.7), Value(1.25), t_45396}; call(G.ease16_5569, undefined, t83531, uint32_t(3)); }); (num(t83533) - num(({ const Value t83532[] = {Value(2.0), Value(2.5), t_45396}; call(G.ease16_5569, undefined, t83532, uint32_t(3)); }))); }); (t83535 - num(({ const Value t83534[] = {Value(4.2), Value(4.75), t_45396}; call(G.ease16_5569, undefined, t83534, uint32_t(3)); }))); }); add(Value(t83537), ({ const Value t83536[] = {Value(5.5), Value(6.0), t_45396}; call(G.ease16_5569, undefined, t83536, uint32_t(3)); })); })))), Value(({ Value t83540 = add(Value(1.0), ({ const Value t83538[] = {Value(1.05), Value(1.95), t_45396}; call(G.ease16_5569, undefined, t83538, uint32_t(3)); })); (num(t83540) - num(({ const Value t83539[] = {Value(4.55), Value(5.45), t_45396}; call(G.ease16_5569, undefined, t83539, uint32_t(3)); }))); }))});
}
// willing 170929
Value f5650(Value s2_45859, Box* own9_45492, Box* stamp3_45491) { Globals& G = *now_; 
Value d_45860 = get(get(s2_45859, NM(2143), SITE(53278)), NM(2146), SITE(53279)); Value c2_45861 = ({ const Value t84622 = d_45860; !truthy(t84622) ? t84622 : ({ const Value t84621[] = {s2_45859, get(d_45860, NM(80), SITE(53280))}; call(own9_45492->v, undefined, t84621, uint32_t(2)); }); });
return ({ const Value t84633 = ({ const Value t84628 = ({ const Value t84627 = ({ const Value t84626 = ({ const bool t84623 = !!truthy(c2_45861); !t84623 ? Value(t84623) : f5595(s2_45859, c2_45861, stamp3_45491); }); !truthy(t84626) ? t84626 : Value(({ Value t84625 = get(c2_45861, NM(495), SITE(53281)); equal(t84625, get(({ Value t84624 = G.DOOMED_131; element(t84624, get(d_45860, NM(152), SITE(53282))); }), NM(6), SITE(53283))); })); }); !truthy(t84627) ? t84627 : Value(!truthy(get(c2_45861, NM(456), SITE(53284)))); }); !truthy(t84628) ? t84628 : Value(!truthy(get(c2_45861, NM(2174), SITE(53285)))); }); !truthy(t84633) ? t84633 : Value(({ Value t84632 = ({ Value t84630; t84630 = ({ const Value t84631 = get(s2_45859, NM(2175), SITE(53286)); if (t84631.none()) goto L84629; get(t84631, NM(220), SITE(53287)); }); L84629: t84630; }); !equal(t84632, get(c2_45861, NM(80), SITE(53288))); })); });
}
// week2 172154
Value f5675(Value s2_45953, Box* begin4_45907, Box* ctx_45899, Value D11_45897, Box* CATCH_45902, Box* SPARE2_45904, Box* TELL_45903, Box* FIXED_45905, Box* n3_45898) { 
(void)f5671(s2_45953, CATCH_45902, D11_45897, SPARE2_45904, TELL_45903, FIXED_45905);
Value x_45954 = f5688(s2_45953, n3_45898, D11_45897);
if (truthy(({ const Value t84803 = ({ const bool t84802 = (less(get(x_45954, NM(126), SITE(53464)), Value(8.0), 3) && less(get(x_45954, NM(126), SITE(53465)), Value(18.0), 0)); !t84802 ? Value(t84802) : get(get(x_45954, NM(116), SITE(53466)), NM(100), SITE(53467)); }); !truthy(t84803) ? t84803 : Value(!truthy(get(get(x_45954, NM(116), SITE(53468)), NM(1088), SITE(53469)))); }))) {
{
(void)({ const double t84804 = 1.0; set(get(x_45954, NM(116), SITE(53470)), NM(1088), Value(t84804), SITE(53471)); t84804; });
(void)({ const Value t84805 = D11_45897; ({ const Value t84806[] = {s2_45953, TX(3257)}; invoke(t84805, NM(742), SITE(53472), t84806, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5675(const Call& c) { (void)c; Box* begin4_45907 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_45899 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45897 = c.fn->held_()[2]; Box* CATCH_45902 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE2_45904 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_45903 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_45905 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5675(c[0], begin4_45907, ctx_45899, D11_45897, CATCH_45902, SPARE2_45904, TELL_45903, FIXED_45905, n3_45898)); }
// function 173471
Value w5851(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46558 = c.fn->held_()[0];  Value id2_46566 = c[0]; 
return Value(({ Value t86548 = get(element(get(s2_46558, NM(2166), SITE(55045)), id2_46566), NM(143), SITE(55046)); less(t86548, ({ const Value t86547[] = {s2_46558}; call(G.stamp2_5823, undefined, t86547, uint32_t(1)); }), 2); }));
}
// function 174608
Value w5883(const Call& c) { Globals& G = *now_; (void)c;     Value x_46683 = c[0]; Value k_46684 = c[1]; Value l2_46685 = c[2]; 
return Value((!truthy(({ const Value t87057[] = {get(x_46683, NM(495), SITE(55527))}; call(G.noRoof_5927, undefined, t87057, uint32_t(1)); })) && equal(({ const Value t87058 = l2_46685; ({ const Value t87059[] = {x_46683}; invoke(t87058, NM(229), SITE(55528), t87059, uint32_t(1)); }); }), k_46684)));
}
// giveFan 175306
bool f5945(Value s2_46943, Value o_46944) { Globals& G = *now_; 
if (truthy(({ const Value t88230 = ({ const bool t88227 = !truthy(element(G.CARS6_5720, 33.0)); t88227 ? Value(t88227) : get(get(s2_46943, NM(2143), SITE(56821)), NM(1795), SITE(56822)); }); truthy(t88230) ? t88230 : Value(!truthy(({ const Value t88228 = get(o_46944, NM(107), SITE(56823)); ({ const Value t88229[] = {TX(3893)}; invoke(t88228, NM(443), SITE(56824), t88229, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t88232 = get(s2_46943, NM(2143), SITE(56826)); ({ const Value t88231 = get(s2_46943, NM(678), SITE(56825)); set(t88232, NM(1795), t88231, SITE(56827)); t88231; }); });
Value c2_46945 = f5769(s2_46943, Value(33.0), Value(0.0));
(void)({ const Value t88233 = global(NM(50), SITE(56828)); ({ const Value t88234[] = {c2_46945, made(SHAPE(976), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(910), {TX(3357), Value(95.0)})})}; invoke(t88233, NM(55), SITE(56829), t88234, uint32_t(2)); }); });
(void)({ const Value t88235 = get(s2_46943, NM(1508), SITE(56830)); ({ const Value t88236[] = {c2_46945}; invoke(t88235, NM(2), SITE(56831), t88236, uint32_t(1)); }); });
(void)({ const Value t88237[] = {s2_46943, glue({TX(3907), ({ const Value t88238[] = {Value(33.0)}; call(G.carName_5726, undefined, t88238, uint32_t(1)); }), TX(3908)}), TX(3061)}; call(G.note_5786, undefined, t88237, uint32_t(3)); });
return true;
}
// upgrade 175425
Value f5960(Value s2_46976) { Globals& G = *now_; 
if (({ Value t88380 = ({ Value t88378; t88378 = ({ const Value t88379 = s2_46976; if (t88379.none()) goto L88377; get(t88379, NM(296), SITE(56948)); }); L88377: t88378; }); equal(t88380, Value(G.VERSION_5702)); })) {
return s2_46976;
}
if (!equal(({ Value t88382; t88382 = ({ const Value t88383 = s2_46976; if (t88383.none()) goto L88381; get(t88383, NM(296), SITE(56949)); }); L88381: t88382; }), Value(1.0))) {
return null;
}
(void)(s2_46976 = ({ const Value t88384[] = {s2_46976}; call(global(NM(2188), SITE(56950)), undefined, t88384, uint32_t(1)); }));
(void)({ const double t88385 = 2.0; set(s2_46976, NM(296), Value(t88385), SITE(56951)); t88385; });
(void)({ Value t88387 = s2_46976; ({ const Value t88386 = Value(array()); set(t88387, NM(695), t88386, SITE(56952)); t88386; }); });
(void)({ const Value t88389 = s2_46976; Value t88388 = get(t88389, NM(1571), SITE(56953)); if (!truthy(t88388)) { t88388 = TX(49); set(t88389, NM(1571), t88388, SITE(56954)); } t88388; });
Value car3_46977 = Value(function(w5961, "car3", 1, {}, 2));
(void)({ const Value t88390 = get(s2_46976, NM(1508), SITE(56955)); ({ const Value t88391[] = {car3_46977}; invoke(t88390, NM(21), SITE(56956), t88391, uint32_t(1)); }); });
(void)({ const Value t88392 = get(s2_46976, NM(1310), SITE(56957)); ({ const Value t88393[] = {Value(function(w5962, "", 1, {car3_46977}, 2))}; invoke(t88392, NM(21), SITE(56958), t88393, uint32_t(1)); }); });
return s2_46976;
}
// function 175474
Value w5983(const Call& c) { (void)c;     Value x_47028 = c[0]; 
return element(x_47028, 1.0);
}
// function 175484
Value w5989(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46983 = c.fn->held_()[0];  Value d_47034 = c[0]; 
return lengthOf(({ const Value t88613[] = {car3_46983, d_47034}; call(G.lastRuns_5816, undefined, t88613, uint32_t(2)); }), SITE(57159));
}
// page 176222
Value f6006(Value p_47071, Value m3_47072, Value o_47073) { Globals& G = *now_; if (missing(o_47073)) o_47073 = Value(object()); 
const Value t88731 = listOf(element(G.PAGES2_5991, m3_47072)); Value i_47074 = element(t88731, 0.0); Value coat3_47075 = element(t88731, 1.0); Value words2_47076 = element(t88731, 2.0); Value A3_47077 = element(G.ART2_708, i_47074); double S44_47078 = ({ double t88732 = (0.33 / num(lengthOf(A3_47077, SITE(57287)))); Jmin(t88732, (0.17 / num(get(A3_47077, NM(42), SITE(57288))))); }); double W9_47079 = 0.374; double H7_47080 = 0.285; double x02_47081 = 0.023; double y02_47082 = 0.3;
(void)({ const Value t88733 = p_47071; ({ const Value t88734[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3992)}; invoke(t88733, NM(61), SITE(57289), t88734, uint32_t(5)); }); });
{ double n4_47086 = 0.0;
for (; (n4_47086 < 9.0); (n4_47086 = (n4_47086 + 1.0))) {
(void)({ const Value t88736 = p_47071; ({ const Value t88737[] = {Value((0.05 + (n4_47086 * 0.04))), Value(0.607), Value(0.006), TX(1840), Value(0.0)}; invoke(t88736, NM(171), SITE(57290), t88737, uint32_t(5)); }); });
} }
(void)({ const Value t88738 = p_47071; ({ const Value t88739[] = {Value(0.21), Value(0.632), Value(0.009), TX(1900)}; invoke(t88738, NM(171), SITE(57291), t88739, uint32_t(4)); }); });
(void)({ const Value t88740 = p_47071; ({ const Value t88741[] = {Value(x02_47081), Value(y02_47082), Value(W9_47079), Value(H7_47080), Value(function(w6007, "", 1, {A3_47077, Value(x02_47081), Value(W9_47079), Value(S44_47078), Value(y02_47082), Value(H7_47080), i_47074, coat3_47075, m3_47072}, 2))}; invoke(t88740, NM(121), SITE(57292), t88741, uint32_t(5)); }); });
(void)({ const Value t88742 = p_47071; ({ const Value t88743[] = {Value(x02_47081), Value(y02_47082), Value(W9_47079), Value(H7_47080), Value(0.0), TX(3993), Value(0.0), Value(0.003)}; invoke(t88742, NM(61), SITE(57293), t88743, uint32_t(8)); }); });
(void)({ const Value t88744 = p_47071; ({ const Value t88745[] = {add(TX(3994), ({ const Value t88746 = element(G.MONTHS_5990, m3_47072); invoke(t88746, NM(1689), SITE(57294), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3995)}; invoke(t88744, NM(174), SITE(57295), t88745, uint32_t(5)); }); });
(void)({ const Value t88747 = p_47071; ({ const Value t88748[] = {words2_47076, Value(0.21), Value(0.222), Value(0.0235), TX(3996), TX(11), Value(500.0)}; invoke(t88747, NM(174), SITE(57296), t88748, uint32_t(7)); }); });
Value n3_47083 = element(G.DAYS_5992, m3_47072); double first4_47084 = Jmod(num(add(({ const Value t88751 = ({ const Value t88749[] = {({ const Value t88750 = get(o_47073, NM(678), SITE(57297)); truthy(t88750) ? t88750 : Value(2026.0); }), m3_47072, Value(1.0)}; construct(global(NM(768), SITE(57298)), t88749, uint32_t(3)); }); invoke(t88751, NM(2393), SITE(57299), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_47085 = ({ const Value t88752 = get(o_47073, NM(576), SITE(57300)); truthy(t88752) ? t88752 : Value(12.0); });
{ double d_47140 = 1.0;
for (; less(Value(d_47140), n3_47083, 2); (d_47140 = (d_47140 + 1.0))) {
{
double q2_47141 = ((d_47140 + first4_47084) - 1.0); double a2_47142 = (0.057 + (Jmod(q2_47141, 7.0) * 0.051)); double b_47143 = (0.178 - (double(i32((q2_47141 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t88754 = p_47071; ({ const Value t88755[] = {Value(toStr(Value(d_47140))), Value(a2_47142), Value(b_47143), Value(0.022), ((Jmod(q2_47141, 7.0) == 6.0) ? TX(3997) : TX(3998)), TX(11), Value(600.0)}; invoke(t88754, NM(174), SITE(57301), t88755, uint32_t(7)); }); });
if (less(Value(d_47140), t_47085, 0)) {
(void)({ const Value t88756 = p_47071; ({ const Value t88757[] = {listed({listed({Value((a2_47142 - 0.012)), Value((b_47143 - 0.001))}), listed({Value((a2_47142 + 0.012)), Value((b_47143 + 0.016))})}), TX(3999), Value(0.0025)}; invoke(t88756, NM(117), SITE(57302), t88757, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// put7 176464
Value f6028(Value id_47220, double x_47221, double y_47222, Value on14_47223, Value more8_47224, Value W9_47218) { Globals& G = *now_; 
const Value t89082 = listOf(({ const Value t89081 = ({ const Value t89080 = ({ Value t89073; t89073 = ({ const Value t89074 = more8_47224; if (t89074.none()) goto L89072; get(t89074, NM(111), SITE(57480)); }); L89072: t89073; }); truthy(t89080) ? t89080 : ({ Value t89079 = G.SIZE3_6000; element(t89079, ({ const Value t89078 = ({ Value t89076; t89076 = ({ const Value t89077 = more8_47224; if (t89077.none()) goto L89075; get(t89077, NM(2394), SITE(57481)); }); L89075: t89076; }); truthy(t89078) ? t89078 : id_47220; })); }); }); truthy(t89081) ? t89081 : listed({Value(0.3), Value(0.3)}); })); Value w_47225 = element(t89082, 0.0); Value h5_47226 = element(t89082, 1.0);
(void)({ const Value t89083 = W9_47218; ({ const Value t89084[] = {({ Obj* t89085 = object(7); t89085->put(NM(80), id_47220); t89085->put(NM(7), Value(x_47221)); t89085->put(NM(8), Value(y_47222)); t89085->put(NM(4), w_47225); t89085->put(NM(140), h5_47226); t89085->put(NM(220), on14_47223); copyInto(t89085, more8_47224); Value{t89085}; })}; invoke(t89083, NM(2), SITE(57482), t89084, uint32_t(1)); }); });
return undefined;
}
// function 176543
Value w6032(const Call& c) { (void)c;     Value p2_47261 = c[0]; 
(void)({ const Value t89177 = p2_47261; ({ const Value t89178[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(4130), Value(0.05)}; invoke(t89177, NM(570), SITE(57541), t89178, uint32_t(3)); }); });
(void)({ const Value t89179 = p2_47261; ({ const Value t89180[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(4131), Value(1.0), Value(0.05)}; invoke(t89179, NM(61), SITE(57542), t89180, uint32_t(7)); }); });
return undefined;
}
// function 176699
Value w6080(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47325 = c.fn->held_()[0]; const Value a2_47324 = c.fn->held_()[1];  Value p2_47348 = c[0]; 
double L5_47349 = (num(b_47325) - num(a2_47324)); double D11_47350 = G.DEEP5_6001;
(void)({ const Value t89367 = p2_47348; ({ const Value t89368[] = {Value((-0.12)), Value(((-D11_47350) - 0.12)), Value((L5_47349 + 0.24)), Value((D11_47350 + 0.12)), TX(4184)}; invoke(t89367, NM(61), SITE(57643), t89368, uint32_t(5)); }); });
(void)({ const Value t89369 = p2_47348; ({ const Value t89370[] = {Value(0.0), Value((-D11_47350)), Value(L5_47349), Value(D11_47350), ({ const Value t89371 = p2_47348; ({ const Value t89372[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D11_47350)), listed({Value(0.0), TX(4185)}), listed({Value(0.5), TX(4186)}), listed({Value(1.0), TX(4187)})}; invoke(t89371, NM(127), SITE(57644), t89372, uint32_t(7)); }); })}; invoke(t89369, NM(61), SITE(57645), t89370, uint32_t(5)); }); });
{ double n3_47351 = 0.0;
for (; (n3_47351 < 5.0); (n3_47351 = (n3_47351 + 1.0))) {
(void)({ const Value t89374 = p2_47348; ({ const Value t89375[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_47351) - 0.15))}), listed({Value(L5_47349), Value((((-0.3) * n3_47351) - 0.15))})}), TX(4188), Value(0.01)}; invoke(t89374, NM(117), SITE(57646), t89375, uint32_t(3)); }); });
} }
(void)({ const Value t89376 = p2_47348; ({ const Value t89377[] = {Value((L5_47349 * 0.72)), Value(((-D11_47350) + 0.012)), Value(0.42), Value(0.02), TX(4189), Value(0.0)}; invoke(t89376, NM(549), SITE(57647), t89377, uint32_t(6)); }); });
(void)({ const Value t89378 = p2_47348; ({ const Value t89379[] = {listed({listed({Value((L5_47349 * 0.62)), Value(((-D11_47350) + 0.016))}), listed({Value((L5_47349 * 0.74)), Value(((-D11_47350) + 0.016))})}), TX(4190), Value(0.006)}; invoke(t89378, NM(117), SITE(57648), t89379, uint32_t(3)); }); });
{ double n3_47352 = 0.0;
for (; (n3_47352 < 5.0); (n3_47352 = (n3_47352 + 1.0))) {
(void)({ const Value t89381 = p2_47348; ({ const Value t89382[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_47352 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_47352 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_47352 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_47352 * 0.27)))})}), TX(4191), Value(0.022)}; invoke(t89381, NM(117), SITE(57649), t89382, uint32_t(3)); }); });
} }
(void)({ const Value t89383 = p2_47348; ({ const Value t89384[] = {TX(4192), Value((L5_47349 * 0.5)), Value((-0.36)), Value(0.1), TX(4193)}; invoke(t89383, NM(174), SITE(57650), t89384, uint32_t(5)); }); });
(void)({ const Value t89385 = p2_47348; ({ const Value t89386[] = {Value((L5_47349 * 0.28)), Value((-D11_47350)), Value(function(w6081, "", 1, {}, 2))}; invoke(t89385, NM(664), SITE(57651), t89386, uint32_t(3)); }); });
(void)({ const Value t89387 = p2_47348; ({ const Value t89388[] = {Value((L5_47349 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(4144)}; invoke(t89387, NM(61), SITE(57652), t89388, uint32_t(5)); }); });
(void)({ const Value t89389 = p2_47348; ({ const Value t89390[] = {Value((L5_47349 - 0.42)), Value((-0.99)), Value(function(w6082, "", 1, {}, 2))}; invoke(t89389, NM(664), SITE(57653), t89390, uint32_t(3)); }); });
return undefined;
}
// bury 177894
Value f6154(Value m3_47672, double y_47673, Value f3_47674, double rot_47675, double sc_47676, Value p_47638, Value X_47633, Value g_47634, Value k_47632) { if (missing(rot_47675)) rot_47675 = 0.0; if (missing(sc_47676)) sc_47676 = 1.0; 
return ({ const Value t90031 = p_47638; ({ const Value t90032[] = {({ const Value t90033[] = {m3_47672}; call(X_47633, undefined, t90033, uint32_t(1)); }), add(g_47634, Value((y_47673 * num(k_47632)))), Value(function(w6155, "", 1, {f3_47674, Value(rot_47675), Value(sc_47676)}, 2))}; invoke(t90031, NM(81), SITE(58078), t90032, uint32_t(3)); }); });
}
// function 178425
Value w6214(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47822 = truthy(c.fn->held_()[0]); const bool fresh5_47828 = truthy(c.fn->held_()[1]);  Value p2_47835 = c[0]; 
return (clu_47822 ? ({ const Value t90443[] = {p2_47835, made(SHAPE(1006), {Value(fresh5_47828)})}; call(G.clutch_2427, undefined, t90443, uint32_t(2)); }) : ({ const Value t90444[] = {p2_47835}; call(G.gears_2464, undefined, t90444, uint32_t(1)); }));
}
// at19 178772
Value f6231(Value id_47948, Value P15_47906) { 
return element(get(P15_47906, NM(81), SITE(58439)), id_47948);
}
// function 180965
Value w6410(const Call& c) { (void)c;   const double j_48447 = num(c.fn->held_()[0]);  Value p2_48451 = c[0]; 
{ double n3_48452 = 0.0;
for (; (n3_48452 < 3.0); (n3_48452 = (n3_48452 + 1.0))) {
(void)({ const Value t92348 = p2_48451; ({ const Value t92349[] = {Value(0.0), Value(((0.1 + (n3_48452 * 0.08)) + j_48447)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4711), Value((0.3 - (n3_48452 * 0.08))), TX(22)}), Value(0.012)}; invoke(t92348, NM(275), SITE(59295), t92349, uint32_t(7)); }); });
} }
return undefined;
}
// fx 181058
Value w6445(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48550 = truthy(c.fn->held_()[0]); const Value G22_48541 = c.fn->held_()[1]; const Value d_48539 = c.fn->held_()[2]; const Value t_48549 = c.fn->held_()[3]; const double t1_48544 = num(c.fn->held_()[4]); const double x02_48546 = num(c.fn->held_()[5]);  Value x_48560 = c[0]; Value V5_48561 = c[1]; 
if (run9_48550) {
(void)({ const Value t92475[] = {x_48560, V5_48561, G22_48541, get(d_48539, NM(495), SITE(59390)), t_48549, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_6211, undefined, t92475, uint32_t(8)); });
}
if (truthy(({ const Value t92476[] = {t_48549, Value(t1_48544), Value((t1_48544 + 0.4))}; call(G.on7_6196, undefined, t92476, uint32_t(3)); }))) {
(void)({ const Value t92477[] = {x_48560, ({ const Value t92478 = V5_48561; ({ const Value t92479[] = {Value(x02_48546)}; invoke(t92478, NM(477), SITE(59391), t92479, uint32_t(1)); }); }), Value(({ Value t92480 = get(V5_48561, NM(8), SITE(59392)); (num(t92480) - (0.05 * num(get(V5_48561, NM(152), SITE(59393))))); })), get(V5_48561, NM(152), SITE(59394)), t_48549, Value(12.0), Value(0.5)}; call(G.sparks2_6015, undefined, t92477, uint32_t(7)); });
}
if (truthy(({ const Value t92481[] = {t_48549, Value((t1_48544 - 0.05)), Value((t1_48544 + 1.1))}; call(G.on7_6196, undefined, t92481, uint32_t(3)); }))) {
{
double q2_48562 = (((num(t_48549) - t1_48544) + 0.05) / 1.15);
(void)({ Value t92485 = ({ const Value t92482 = V5_48561; ({ const Value t92483[] = {Value(x02_48546)}; invoke(t92482, NM(477), SITE(59395), t92483, uint32_t(1)); }); }); double t92486 = ({ Value t92484 = get(V5_48561, NM(8), SITE(59396)); (num(t92484) - (0.1 * num(get(V5_48561, NM(152), SITE(59397))))); }); double t92487 = ((0.5 + q2_48562) * num(get(V5_48561, NM(152), SITE(59398)))); double t92488 = ((0.12 + (0.2 * q2_48562)) * num(get(V5_48561, NM(152), SITE(59399)))); f2028(x_48560, t92485, Value(t92486), Value(t92487), Value(t92488), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_48562)))); });
}
}
return undefined;
}
// function 181530
Value w6551(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48950 = c.fn->held_()[0]; const Value hx7_48936 = c.fn->held_()[1]; const Value hy2_48937 = c.fn->held_()[2]; const Value G22_48932 = c.fn->held_()[3]; const bool off3_48951 = truthy(c.fn->held_()[4]); const Value ox_48954 = c.fn->held_()[5]; const Value oy_48956 = c.fn->held_()[6]; const Value r4_48938 = c.fn->held_()[7]; const Value n3_48933 = c.fn->held_()[8]; const Value c2_48931 = c.fn->held_()[9]; const Value nx_48958 = c.fn->held_()[10]; const Value ny_48959 = c.fn->held_()[11]; const double wait_48941 = num(c.fn->held_()[12]);  Value p_48967 = c[0]; 
if (less(t_48950, Value(0.95), 0)) {
(void)({ const Value t93242[] = {p_48967, hx7_48936, hy2_48937, t_48950, Value(0.054), Value(equal(get(G22_48932, NM(83), SITE(59915)), TX(772)))}; call(G.nuts_6259, undefined, t93242, uint32_t(6)); });
}
if (off3_48951) {
{
if (less(ox_48954, add(hx7_48936, Value(5.0)), 0)) {
{
if (less(oy_48956, add(r4_48938, Value(0.02)), 0)) {
(void)({ const Value t93243 = p_48967; ({ const Value t93244[] = {ox_48954, Value(0.0), Value(function(w6552, "", 1, {}, 2))}; invoke(t93243, NM(664), SITE(59916), t93244, uint32_t(3)); }); });
}
(void)({ const Value t93245 = p_48967; ({ const Value t93246[] = {ox_48954, oy_48956, Value(function(w6553, "", 1, {G22_48932, n3_48933, ox_48954, hx7_48936, r4_48938, c2_48931}, 2))}; invoke(t93245, NM(664), SITE(59917), t93246, uint32_t(3)); }); });
}
}
}
}
if (less(t_48950, Value(2.98), 0)) {
{
(void)({ const Value t93247 = p_48967; ({ const Value t93248[] = {nx_48958, Value(0.0), Value(function(w6554, "", 1, {t_48950}, 2))}; invoke(t93247, NM(664), SITE(59918), t93248, uint32_t(3)); }); });
(void)({ const Value t93249 = p_48967; ({ const Value t93250[] = {nx_48958, ny_48959, Value(function(w6555, "", 1, {G22_48932, n3_48933, nx_48958, Value(wait_48941), r4_48938, c2_48931}, 2))}; invoke(t93249, NM(664), SITE(59919), t93250, uint32_t(3)); }); });
}
}
return undefined;
}
// book 184527
Value f6736(Value c2_49701, Value d_49702) { Globals& G = *now_; 
const Value t94513 = c2_49701; needObject(t94513); Value P15_49703 = get(t94513, NM(876), SITE(60765)); Value G22_49704 = get(t94513, NM(703), SITE(60766)); Value a2_49705 = ({ const Value t94514[] = {P15_49703, Value(1.6)}; call(G.spot6_6371, undefined, t94514, uint32_t(2)); }); double len3_49706 = 10.6; double A3_49707 = 3.5; double B14_49708 = 7.2; Value view10_49709 = listed({Value((num(add(add(get(G22_49704, NM(394), SITE(60767)), a2_49705), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(1041), {Value(len3_49706), listed({Value(A3_49707), Value(B14_49708)}), Value(function(w6737, "view", 1, {Value(A3_49707), Value(B14_49708), P15_49703, view10_49709}, 2)), listed({listed({Value(0.5), TX(4729), TX(4906)})}), listed({listed({Value((B14_49708 + 0.5)), TX(1438), Value(0.0), Value(0.7)})}), Value(function(w6738, "at", 1, {a2_49705, Value(B14_49708), Value(A3_49707), d_49702, P15_49703}, 0))});
}
Value w6736(const Call& c) { (void)c;  return Value(f6736(c[0], c[1])); }
// party 184562
Value f6741(Value c2_49718, Value d_49719) { Globals& G = *now_; 
const Value t94531 = c2_49718; needObject(t94531); Value P15_49720 = get(t94531, NM(876), SITE(60777)); Value G22_49721 = get(t94531, NM(703), SITE(60778)); Value a2_49722 = ({ const Value t94532[] = {P15_49720, Value(2.2)}; call(G.spot6_6371, undefined, t94532, uint32_t(2)); }); double tall2_49723 = (((less(get(G22_49721, NM(2406), SITE(60779)), Value(1.3), 1) || less(get(G22_49721, NM(227), SITE(60780)), Value(1.6), 1)) || equal(get(G22_49721, NM(227), SITE(60781)), Value(true))) ? 0.0 : 1.0); double len3_49724 = 13.8; double A3_49725 = 5.3; double B14_49726 = 8.3; Value table11_49727 = add(a2_49722, Value(0.98)); Value view10_49728 = listed({Value((num(add(add(get(G22_49721, NM(394), SITE(60782)), a2_49722), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(1041), {Value(len3_49724), listed({Value(A3_49725), Value(B14_49726)}), Value(function(w6742, "view", 1, {Value(A3_49725), Value(B14_49726), P15_49720, view10_49728}, 2)), listed({listed({Value(0.6), TX(3158), TX(4902)}), listed({Value(2.2), TX(3160), TX(4909)}), listed({Value((B14_49726 + 0.8)), TX(3159), TX(4910)})}), listed({listed({Value(0.2), TX(4897), Value((-2.0))}), listed({Value((B14_49726 + 0.9)), TX(1657), Value(3.0), Value(0.7), Value((B14_49726 + 3.0))}), listed({Value(11.8), TX(1180), Value(0.0), Value(0.6)})}), Value(function(w6743, "at", 1, {Value(B14_49726), G22_49721, Value(tall2_49723), a2_49722, Value(A3_49725), table11_49727, P15_49720, d_49719}, 0))});
}
// function 193640
Value w6825(const Call& c) { Globals& G = *now_; (void)c;     const Value t95413 = listOf(c[0]); Value k_50044 = element(t95413, 0.0); Value v_50045 = element(t95413, 1.0); 
return ({ const Value t95414 = G.host4_6744; ({ const Value t95415[] = {TX(3009), made(SHAPE(1209), {k_50044, Value((truthy(({ const Value t95418 = ({ const Value t95416 = G.MUTE_6791; ({ const Value t95417[] = {k_50044}; invoke(t95416, NM(84), SITE(61589), t95417, uint32_t(1)); }); }); !truthy(t95418) ? t95418 : call(G.mutedHere_6792, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_50045)))})}; invoke(t95414, NM(2528), SITE(61590), t95415, uint32_t(2)); }); });
}
// fix 150
Value w6962(const Call& c) { (void)c;     Value v_50451 = c[0]; Value d_50452 = c[1]; 
Value s2_50453 = ({ const Value t97713 = v_50451; ({ const Value t97714[] = {d_50452}; invoke(t97713, NM(437), SITE(64076), t97714, uint32_t(1)); }); });
return (truthy(({ const Value t97717 = regex(TX(5378), ""); ({ const Value t97718[] = {s2_50453}; invoke(t97717, NM(72), SITE(64078), t97718, uint32_t(1)); }); })) ? ({ const Value t97715 = s2_50453; ({ const Value t97716[] = {Value(1.0)}; invoke(t97715, NM(74), SITE(64077), t97716, uint32_t(1)); }); }) : s2_50453);
}
// function 472
Value w6987(const Call& c) { (void)c;   const Value a2_50525 = c.fn->held_()[0]; Box* l_50523 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_50526 = c[0]; Value i_50527 = c[1]; 
if (equal(q2_50526, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_50528 = ({ const Value t98060 = element(a2_50525, (num(i_50527) - 1.0)); !t98060.none() ? t98060 : q2_50526; }); Value r4_50529 = ({ const Value t98061 = element(a2_50525, add(i_50527, Value(1.0))); !t98061.none() ? t98061 : q2_50526; });
(void)({ Value t98063 = l_50523->v; ({ const double t98062 = (num(add(add(p_50528, Value((2.0 * num(q2_50526)))), r4_50529)) / 4.0); put(t98063, i_50527, Value(t98062)); t98062; }); });
return undefined;
}
// slab 715
Value w7019(const Call& c) { (void)c;      
return Value((less(global(NM(9), SITE(64689)), Value(700.0), 0) ? 240.0 : 262.0));
}
// group 782
Value w7038(const Call& c) { Globals& G = *now_; (void)c;     Value w_50692 = c[0]; Value h4_50693 = c[1]; Value plate6_50694 = c[2]; 
if (truthy(get(G.upright_67, NM(2568), SITE(64796)))) {
{
(void)(h4_50693 = Value(Jmax(num(h4_50693), 60.0)));
double d2_50698 = Jmax(40.0, (truthy(plate6_50694) ? Jmax(112.0, (num(w_50692) * 0.32)) : Jmin(104.0, (num(w_50692) * 0.32)))); double side8_50699 = (((num(w_50692) / 2.0) - (d2_50698 / 2.0)) - 8.0);
return made(SHAPE(1263), {Value(1.0), Value(d2_50698), Value((num(h4_50693) - 16.0)), Value((num(w_50692) / 2.0)), Value(({ double t98437 = (num(h4_50693) - 2.0); (t98437 - ((num(h4_50693) - 16.0) / 2.0)); })), Value(side8_50699), Value((((num(w_50692) / 2.0) + (d2_50698 / 2.0)) + 10.0))});
}
}
Value room9_50695 = (less(get(G.HUD_71, NM(673), SITE(64798)), Value(0.0), 1) ? Value(Jmin(num(w_50692), num(get(G.HUD_71, NM(673), SITE(64797))))) : w_50692); bool tight2_50696 = less(room9_50695, Value(200.0), 0); Value d_50697 = (tight2_50696 ? ({ const Value t98438[] = {Value((num(room9_50695) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t98438, uint32_t(3)); }) : (truthy(plate6_50694) ? ({ const Value t98439[] = {Value((num(room9_50695) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t98439, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1264), {Value(0.0), Value(tight2_50696), d_50697, Value(Jmin(num(d_50697), 96.0)), Value(((num(d_50697) / 2.0) + 1.0)), Value(((num(h4_50693) - 17.0) - (Jmin(num(d_50697), 96.0) / 2.0))), add(d_50697, Value(9.0)), room9_50695});
}
// k 1374
Value f7131(Value d_51137) { 
return ({ const Value t99408 = get(d_51137, NM(1), SITE(65660)); ({ const Value t99409[] = {Value(function(w7132, "", 2, {d_51137}, 2))}; invoke(t99408, NM(16), SITE(65661), t99409, uint32_t(1)); }); });
}
Value w7131(const Call& c) { (void)c;  return Value(f7131(c[0])); }
// function 3119
Value w7287(const Call& c) { (void)c;   const Value p_52177 = c.fn->held_()[0];  const Value t101991 = listOf(c[0]); Value c2_52190 = element(t101991, 0.0); Value on14_52191 = element(t101991, 1.0); Value i_52192 = c[1]; 
return ({ const Value t101992 = p_52177; ({ const Value t101993[] = {Value(((-21.0) + (num(i_52192) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on14_52191) ? c2_52190 : TX(5790))}; invoke(t101992, NM(476), SITE(67227), t101993, uint32_t(6)); }); });
}
// zone 4838
Value w7401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52929 = c[0]; Value f3_52930 = c[1]; Value t_52931 = c[2]; Value r4_52932 = c[3]; Value w_52933 = c[4]; Value c2_52934 = c[5]; 
(void)({ const Value t103507 = self; ({ const Value t103508[] = {get(S44_52929, NM(7), SITE(68150)), get(S44_52929, NM(8), SITE(68151)), r4_52932, w_52933, c2_52934, ({ const Value t103509 = self; ({ const Value t103510[] = {S44_52929, f3_52930}; invoke(t103509, NM(1502), SITE(68152), t103510, uint32_t(2)); }); }), ({ const Value t103511 = self; ({ const Value t103512[] = {S44_52929, t_52931}; invoke(t103511, NM(1502), SITE(68153), t103512, uint32_t(2)); }); })}; invoke(t103507, NM(48), SITE(68154), t103508, uint32_t(7)); }); });
return undefined;
}
// screw 4997
Value w7432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 6147
Value w7523(const Call& c) { (void)c; Value self = c.self;    Value p_53586 = c[0]; Value S44_53587 = c[1]; 
Value x_53588 = get(p_53586, NM(7), SITE(69435));
(void)({ const Value t105525 = p_53586; ({ const Value t105526[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t105525, NM(476), SITE(69436), t105526, uint32_t(6)); }); });
(void)({ const Value t105527 = p_53586; ({ const Value t105528[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t105527, NM(2759), SITE(69437), t105528, uint32_t(5)); }); });
(void)({ const Value t105529 = p_53586; ({ const Value t105530[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6292), Value(1.4)}; invoke(t105529, NM(476), SITE(69438), t105530, uint32_t(8)); }); });
for (Walk t105531(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t105531.next();) { const Value t105532 = listOf(t105531.now()); Value a2_53590 = element(t105532, 0.0); Value b_53591 = element(t105532, 1.0);
(void)({ const Value t105533 = p_53586; ({ const Value t105534[] = {a2_53590, b_53591, Value(4.4), Value((num(a2_53590) * num(b_53591)))}; invoke(t105533, NM(2744), SITE(69439), t105534, uint32_t(4)); }); });
}

(void)f7524(113.0, TX(5544), TX(6505), x_53588);
(void)({ const Value t105535 = x_53588; invoke(t105535, NM(35), SITE(69440), nullptr, uint32_t(0)); });
(void)({ const Value t105536 = x_53588; ({ const Value t105537[] = {Value(0.0), Value(2.0)}; invoke(t105536, NM(187), SITE(69441), t105537, uint32_t(2)); }); });
(void)({ const Value t105538 = x_53588; ({ const Value t105539[] = {Value(0.94), Value(0.94)}; invoke(t105538, NM(188), SITE(69442), t105539, uint32_t(2)); }); });
(void)f7524(113.0, ({ const Value t105540 = p_53586; ({ const Value t105541[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6506), TX(6507)}; invoke(t105540, NM(335), SITE(69443), t105541, uint32_t(6)); }); }), undefined, x_53588);
(void)({ const Value t105542 = x_53588; invoke(t105542, NM(40), SITE(69444), nullptr, uint32_t(0)); });
(void)({ const Value t105543 = self; ({ const Value t105544[] = {p_53586, S44_53587, Value(function(w7525, "", 0, {}, 2))}; invoke(t105543, NM(275), SITE(69445), t105544, uint32_t(3)); }); });
(void)({ const Value t105545 = p_53586; ({ const Value t105546[] = {S44_53587, get(S44_53587, NM(24), SITE(69446)), get(S44_53587, NM(130), SITE(69447)), Value(98.6), Value(2.0), TX(6508)}; invoke(t105545, NM(1112), SITE(69448), t105546, uint32_t(6)); }); });
(void)({ const Value t105547 = p_53586; ({ const Value t105548[] = {S44_53587, Value(67.0), Value(14.0), TX(6508), made(SHAPE(1367), {made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t105549 = get(S44_53587, NM(130), SITE(69449)); (num(t105549) / num(get(S44_53587, NM(2755), SITE(69450)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t105547, NM(2734), SITE(69451), t105548, uint32_t(5)); }); });
for (Walk t105550(listed({Value((-1.0)), Value(1.0)})); t105550.next();) { Value m3_53595 = t105550.now();
(void)({ const Value t105551 = p_53586; ({ const Value t105552[] = {TX(6508), Value(1.2), Value((num(m3_53595) * 25.0)), Value(12.0), Value((num(m3_53595) * 25.0)), Value(47.0)}; invoke(t105551, NM(49), SITE(69452), t105552, uint32_t(6)); }); });
}
(void)({ const Value t105553 = p_53586; ({ const Value t105554[] = {TX(6508), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t105553, NM(49), SITE(69453), t105554, uint32_t(6)); }); });
(void)({ const Value t105555 = p_53586; ({ const Value t105556[] = {TX(6509), Value((-86.0)), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t105555, NM(440), SITE(69454), t105556, uint32_t(6)); }); });
(void)({ const Value t105557 = p_53586; ({ const Value t105558[] = {TX(6510), Value(20.0), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t105557, NM(440), SITE(69455), t105558, uint32_t(6)); }); });
for (Walk t105559(listed({listed({Value((-93.0)), TX(6511)}), listed({Value((-31.0)), TX(6512)}), listed({Value(31.0), TX(6513)}), listed({Value(93.0), TX(6514)})})); t105559.next();) { const Value t105560 = listOf(t105559.now()); Value px3_53596 = element(t105560, 0.0); Value s2_53597 = element(t105560, 1.0);
{
(void)({ const Value t105561 = p_53586; ({ const Value t105562[] = {Value((num(px3_53596) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6515)}; invoke(t105561, NM(476), SITE(69456), t105562, uint32_t(6)); }); });
(void)({ const double t105563 = 0.9; set(get(p_53586, NM(7), SITE(69457)), NM(30), Value(t105563), SITE(69458)); t105563; });
(void)({ const Value t105564 = p_53586; ({ const Value t105565[] = {s2_53597, px3_53596, Value(87.8), Value(8.0), TX(6516), made(SHAPE(1330), {TX(5979), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t105564, NM(440), SITE(69459), t105565, uint32_t(6)); }); });
(void)({ const double t105566 = 1.0; set(get(p_53586, NM(7), SITE(69460)), NM(30), Value(t105566), SITE(69461)); t105566; });
}
}
return undefined;
}
// X 6631
Value w7586(const Call& c) { (void)c;     Value f3_53821 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_53821))));
}
// Y 6666
Value w7590(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53833 = c[0]; Value r4_53834 = c[1]; Value now4_53835 = c[2]; 
double a2_53836 = (({ double t106278 = (num(r4_53834) - num(now4_53835)); (t106278 / num(get(S44_53833, NM(2755), SITE(69942)))); }) * 0.56);
return listed({Value(a2_53836), Value(((-78.0) * std::sin(num(({ const Value t106279[] = {Value(a2_53836), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106279, uint32_t(3)); })))))});
}
// setCar 6956
Value w7617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_53950 = c[0]; Value t106646 = c[1]; if (t106646.undef()) t106646 = Value(1.0); Value limiter_53951 = t106646; 
(void)({ const Value t106647 = car3_53950; set(self, NM(1137), t106647, SITE(70199)); t106647; });
(void)({ const Value t106648 = limiter_53951; set(self, NM(2765), t106648, SITE(70200)); t106648; });
Value D11_53952 = ({ const Value t106655 = (truthy(get(self, NM(424), SITE(70203))) ? G.PLAIN_172 : ({ const Value t106654 = ({ const Value t106653 = ({ const Value t106649 = G.EXTRA_176; ({ const Value t106650[] = {Value(function(w7618, "", 1, {self}, 2))}; invoke(t106649, NM(208), SITE(70201), t106650, uint32_t(1)); }); }); truthy(t106653) ? t106653 : ({ Value t106652 = G.DIALS_174; element(t106652, ({ const Value t106651[] = {get(car3_53950, NM(495), SITE(70202))}; call(G.bodyOf_127, undefined, t106651, uint32_t(1)); })); }); }); truthy(t106654) ? t106654 : G.PLAIN_172; })); set(self, NM(550), t106655, SITE(70204)); t106655; }); Value red_53953 = get(car3_53950, NM(2005), SITE(70205));
Value major_53954 = ({ const Value t106661 = ({ Value t106657; t106657 = ({ const Value t106658 = D11_53952; const Value t106659 = get(t106658, NM(2755), SITE(70206)); if (t106659.none()) goto L106656; ({ const Value t106660[] = {red_53953}; call(t106659, t106658, t106660, uint32_t(1)); }); }); L106656: t106657; }); truthy(t106661) ? t106661 : Value((less(red_53953, Value(12500.0), 1) ? 2000.0 : (less(red_53953, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_53955 = ({ const Value t106662 = get(D11_53952, NM(1625), SITE(70207)); truthy(t106662) ? t106662 : Value((less(red_53953, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_53956 = (truthy(({ const bool t106665 = ({ Value t106664 = ({ const Value t106663[] = {get(car3_53950, NM(495), SITE(70208))}; call(G.bodyOf_127, undefined, t106663, uint32_t(1)); }); !equal(t106664, get(car3_53950, NM(495), SITE(70209))); }); !t106665 ? Value(t106665) : Value(Jmod(num(major_53954), num(by3_53955))); })) ? Value(100.0) : by3_53955); Value max13_53957 = ({ const Value t106671 = ({ Value t106667; t106667 = ({ const Value t106668 = D11_53952; const Value t106669 = get(t106668, NM(130), SITE(70210)); if (t106669.none()) goto L106666; ({ const Value t106670[] = {red_53953, limiter_53951}; call(t106669, t106668, t106670, uint32_t(2)); }); }); L106666: t106667; }); truthy(t106671) ? t106671 : Value((std::ceil(((num(red_53953) * Jmax(1.1, (num(limiter_53951) * 1.05))) / num(major_53954))) * num(major_53954))); }); Value sc_53958 = ({ const Value t106672 = get(D11_53952, NM(1245), SITE(70211)); truthy(t106672) ? t106672 : Value(object()); });
(void)({ const Value t106682 = ({ Obj* t106673 = object(11); t106673->put(NM(7), Value(0.0)); t106673->put(NM(8), Value(0.0)); t106673->put(NM(61), Value(80.0)); t106673->put(NM(2730), Value((-130.0))); t106673->put(NM(2731), Value(130.0)); copyInto(t106673, sc_53958); t106673->put(NM(708), ({ const Value t106679 = ({ Value t106675; t106675 = ({ const Value t106676 = sc_53958; const Value t106677 = get(t106676, NM(708), SITE(70212)); if (t106677.none()) goto L106674; ({ const Value t106678[] = {red_53953}; call(t106677, t106676, t106678, uint32_t(1)); }); }); L106674: t106675; }); truthy(t106679) ? t106679 : null; })); t106673->put(NM(2755), major_53954); t106673->put(NM(2735), mult_53956); t106673->put(NM(130), max13_53957); t106673->put(NM(24), ({ const Value t106681 = ({ Value t106680 = G.RED_185; element(t106680, get(car3_53950, NM(495), SITE(70213))); }); truthy(t106681) ? t106681 : red_53953; })); Value{t106673}; }); set(self, NM(846), t106682, SITE(70214)); t106682; });
(void)({ const Value t106683 = max13_53957; set(self, NM(130), t106683, SITE(70215)); t106683; });
(void)({ const bool t106684 = true; set(get(self, NM(103), SITE(70216)), NM(2569), Value(t106684), SITE(70217)); t106684; });
(void)({ const double t106685 = 0.0; set(self, NM(298), Value(t106685), SITE(70218)); t106685; });
(void)({ const Value t106686 = get(self, NM(989), SITE(70219)); invoke(t106686, NM(530), SITE(70220), nullptr, uint32_t(0)); });
(void)({ const Value t106687 = get(self, NM(814), SITE(70221)); set(self, NM(610), t106687, SITE(70222)); t106687; });
(void)({ const Value t106688 = get(self, NM(424), SITE(70223)); set(self, NM(2766), t106688, SITE(70224)); t106688; });
return undefined;
}
// ink 7157
Value w7634(const Call& c) { (void)c;   const Value t_54037 = c.fn->held_()[0];  Value a2_54096 = c[0]; Value b_54097 = c[1]; 
return (truthy(get(t_54037, NM(2596), SITE(70669))) ? b_54097 : a2_54096);
}
// icon 7548
Value w7684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54331 = c[0]; Value x_54332 = c[1]; Value y_54333 = c[2]; Value h4_54334 = c[3]; Value c2_54335 = c[4]; 
if (((num(h4_54334) * num(get(self, NM(2775), SITE(71098)))) < 6.5)) {
return undefined;
}
(void)({ Value t107473 = get(self, NM(7), SITE(71101)); ({ const Value t107472 = ({ const Value t107471 = TX(225); set(get(self, NM(7), SITE(71099)), NM(303), t107471, SITE(71100)); t107471; }); set(t107473, NM(325), t107472, SITE(71102)); t107472; }); });
(void)({ const Value t107474 = c2_54335; set(get(self, NM(7), SITE(71103)), NM(289), t107474, SITE(71104)); t107474; });
(void)({ Value t107477 = get(self, NM(7), SITE(71106)); ({ const double t107476 = ({ double t107475 = (num(h4_54334) * 0.1); Jmax(t107475, (0.7 / num(get(self, NM(2775), SITE(71105))))); }); set(t107477, NM(290), Value(t107476), SITE(71107)); t107476; }); });
(void)({ const Value t107478 = G.icons_145; const Value t107479 = element(t107478, k_54331); ({ const Value t107480[] = {self, x_54332, y_54333, h4_54334, c2_54335, Value(({ double t107481 = (num(h4_54334) * 0.1); Jmax(t107481, (0.7 / num(get(self, NM(2775), SITE(71108))))); }))}; call(t107479, t107478, t107480, uint32_t(6)); }); });
(void)({ const Value t107482 = TX(241); set(get(self, NM(7), SITE(71109)), NM(325), t107482, SITE(71110)); t107482; });
(void)({ const Value t107483 = TX(1789); set(get(self, NM(7), SITE(71111)), NM(303), t107483, SITE(71112)); t107483; });
return undefined;
}
// on 7766
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value p_54427 = c[0]; Value v_54428 = c[1]; Value t_54429 = c[2]; 
Value I2_54430 = TX(6747); double n3_54432 = 38.0;
{ double i_54434 = 0.0;
for (; (i_54434 < n3_54432); (i_54434 = (i_54434 + 1.0))) {
(void)({ const Value t107640[] = {p_54427, Value(0.0), Value(4.2), Value((({ double t107642 = (i_54434 / n3_54432); (t107642 >= ({ Value t107641 = get(v_54428, NM(24), SITE(71244)); (num(t107641) / num(get(v_54428, NM(130), SITE(71245)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7705((i_54434 / n3_54432)), Value(0.012)), Value((num(f7705(((i_54434 + 1.0) / n3_54432))) - 0.012)), (({ double t107644 = (i_54434 / n3_54432); (t107644 < ({ Value t107643 = get(v_54428, NM(0), SITE(71246)); (num(t107643) / num(get(v_54428, NM(130), SITE(71247)))); })); }) ? I2_54430 : TX(6748))}; call(G.wedge_217, undefined, t107640, uint32_t(8)); });
} }
{ double i_54435 = 0.0;
for (; ({ double t107646 = i_54435; (t107646 <= (num(get(v_54428, NM(130), SITE(71248))) / 1000.0)); }); (void)(i_54435 = (i_54435 + 2.0))) {
{
Value g_54436 = f7705(({ double t107647 = (i_54435 * 1000.0); (t107647 / num(get(v_54428, NM(130), SITE(71249)))); }));
(void)({ const Value t107648 = p_54427; ({ const Value t107649[] = {Value(i_54435), Value((std::cos(num(g_54436)) * 5.9)), Value((3.8 + (std::sin(num(g_54436)) * 5.7))), Value(1.1), I2_54430}; invoke(t107648, NM(2665), SITE(71250), t107649, uint32_t(5)); }); });
}
} }
(void)({ const Value t107650 = p_54427; ({ const Value t107651[] = {get(v_54428, NM(1110), SITE(71251)), Value(0.0), Value(1.4), Value(2.4), I2_54430, Value(0.0), made(SHAPE(1368), {Value(0.06)})}; invoke(t107650, NM(2739), SITE(71252), t107651, uint32_t(7)); }); });
(void)({ const Value t107652 = p_54427; ({ const Value t107653[] = {get(G.U_21, NM(126), SITE(71253)), Value(0.0), Value(3.6), Value(1.05), I2_54430}; invoke(t107652, NM(2777), SITE(71254), t107653, uint32_t(5)); }); });
(void)({ const Value t107654 = p_54427; ({ const Value t107655[] = {TX(5976), Value((-8.8)), Value((-4.6)), Value(1.5), I2_54430}; invoke(t107654, NM(1622), SITE(71255), t107655, uint32_t(5)); }); });
(void)({ const Value t107656 = p_54427; ({ const Value t107657[] = {Value(Jround(num(get(v_54428, NM(1592), SITE(71256))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_54430, Value(0.0)}; invoke(t107656, NM(2739), SITE(71257), t107657, uint32_t(6)); }); });
(void)({ const Value t107658 = p_54427; ({ const Value t107659[] = {TX(5977), Value(6.0), Value((-4.6)), Value(1.5), I2_54430}; invoke(t107658, NM(1622), SITE(71258), t107659, uint32_t(5)); }); });
(void)({ const Value t107660 = p_54427; ({ const Value t107661[] = {Value(Jround(num(get(v_54428, NM(2533), SITE(71259))))), Value(8.6), Value((-4.6)), Value(1.3), I2_54430, Value(0.0)}; invoke(t107660, NM(2739), SITE(71260), t107661, uint32_t(6)); }); });
return undefined;
}
// function 8268
Value w7766(const Call& c) { (void)c;     Value c2_54657 = c[0]; 
return ({ Arr* t108171 = array(4); spread(t108171, ({ const Value t108172 = get(c2_54657, NM(1280), SITE(71759)); truthy(t108172) ? t108172 : Value(array()); })); t108171->push(({ const Value t108173 = get(c2_54657, NM(178), SITE(71760)); truthy(t108173) ? t108173 : TX(2); })); t108171->push(({ const Value t108177 = ({ Value t108175; t108175 = ({ const Value t108176 = get(c2_54657, NM(154), SITE(71761)); if (t108176.none()) goto L108174; get(t108176, NM(178), SITE(71762)); }); L108174: t108175; }); truthy(t108177) ? t108177 : TX(2); })); spread(t108171, ({ const Value t108181 = ({ Value t108179; t108179 = ({ const Value t108180 = get(c2_54657, NM(2785), SITE(71763)); if (t108180.none()) goto L108178; get(t108180, NM(178), SITE(71764)); }); L108178: t108179; }); truthy(t108181) ? t108181 : Value(array()); })); Value{t108171}; });
}
// at19 8330
Value w7777(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_54682 = c.fn->held_()[0]; Box* h4_54704 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_54694 = num(c.fn->held_()[2]); const Value r4_54687 = c.fn->held_()[3]; const Value X_54685 = c.fn->held_()[4]; const Value Y_54686 = c.fn->held_()[5]; const Value far8_54707 = c.fn->held_()[6];  Value v_54729 = c[0]; 
Value s2_54730 = Value(toStr(Value(Jround((num(v_54729) / num(get(c2_54682, NM(2741), SITE(71915)))))))); Value a2_54731 = ({ const Value t108353 = self; ({ const Value t108354[] = {c2_54682, v_54729}; invoke(t108353, NM(2640), SITE(71916), t108354, uint32_t(2)); }); }); double C7_54732 = std::cos(num(a2_54731)); double q2_54733 = std::sin(num(a2_54731)); double wd_54734 = f7776(s2_54730, far8_54707, c2_54682, h4_54704); double ext_54735 = Jmin(((wd_54734 / 2.0) / Jmax(0.001, std::fabs(C7_54732))), ((num(h4_54704->v) / 2.0) / Jmax(0.001, std::fabs(q2_54733)))); double R6_54736 = ({ double t108356 = (ro_54694 - (num(r4_54687) * 0.165)); (t108356 - num(({ const Value t108355[] = {Value(ext_54735), Value((Jhypot(wd_54734, num(h4_54704->v)) / 2.0)), Value(0.35)}; call(G.mix2_189, undefined, t108355, uint32_t(3)); }))); });
return listed({s2_54730, add(X_54685, Value((C7_54732 * R6_54736))), add(Y_54686, Value((q2_54733 * R6_54736))), Value(wd_54734), v_54729});
}
// function 8399
Value w7785(const Call& c) { Globals& G = *now_; (void)c;     const Value t108476 = listOf(c[0]); Value v_54802 = element(t108476, 0.0); 
return listed({v_54802, Value(toStr(Value((Jround((num(({ const Value t108477 = G.U_21; ({ const Value t108478[] = {TX(5390), v_54802}; invoke(t108477, NM(267), SITE(72026), t108478, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// function 8967
Value w7859(const Call& c) { (void)c;   const Value b_55033 = c.fn->held_()[0]; const Value k_55034 = c.fn->held_()[1];  Value v_55035 = c[0]; Value i_55036 = c[1]; 
return add(v_55035, Value(((num(element(b_55033, i_55036)) - num(v_55035)) * num(k_55034))));
}
// draw 10533
Value w7969(const Call& c) { (void)c;     Value x_55734 = c[0]; Value w_55735 = c[1]; Value h4_55736 = c[2]; 
Value g_55737 = ({ const Value t110567 = x_55734; ({ const Value t110568[] = {Value(0.0), Value(0.0), Value(0.0), h4_55736}; invoke(t110567, NM(301), SITE(73743), t110568, uint32_t(4)); }); });
(void)({ const Value t110569 = g_55737; ({ const Value t110570[] = {Value(0.0), TX(6891)}; invoke(t110569, NM(45), SITE(73744), t110570, uint32_t(2)); }); });
(void)({ const Value t110571 = g_55737; ({ const Value t110572[] = {Value(1.0), TX(6892)}; invoke(t110571, NM(45), SITE(73745), t110572, uint32_t(2)); }); });
(void)({ const Value t110573 = g_55737; set(x_55734, NM(27), t110573, SITE(73746)); t110573; });
(void)({ const Value t110574 = x_55734; ({ const Value t110575[] = {Value(0.0), Value(0.0), w_55735, h4_55736}; invoke(t110574, NM(46), SITE(73747), t110575, uint32_t(4)); }); });
(void)({ const double t110576 = 1.6; set(x_55734, NM(290), Value(t110576), SITE(73748)); t110576; });
(void)({ const Value t110577 = TX(6893); set(x_55734, NM(289), t110577, SITE(73749)); t110577; });
(void)({ const Value t110578 = x_55734; invoke(t110578, NM(119), SITE(73750), nullptr, uint32_t(0)); });
{ double i_55738 = (-14.0);
for (; (i_55738 <= 28.0); (i_55738 = (i_55738 + 1.0))) {
{
(void)({ const Value t110580 = x_55734; ({ const Value t110581[] = {Value(({ double t110582 = (num(w_55735) * 0.5); (t110582 + (((i_55738 - 7.0) * num(w_55735)) * 0.03)); })), Value((num(h4_55736) * 0.5))}; invoke(t110580, NM(326), SITE(73751), t110581, uint32_t(2)); }); });
(void)({ const Value t110583 = x_55734; ({ const Value t110584[] = {Value(({ double t110585 = (num(w_55735) * 0.5); (t110585 + (((i_55738 - 7.0) * num(w_55735)) * 0.13)); })), h4_55736}; invoke(t110583, NM(276), SITE(73752), t110584, uint32_t(2)); }); });
}
} }
{ double i_55739 = 0.0;
for (; (i_55739 < 9.0); (i_55739 = (i_55739 + 1.0))) {
{
double y_55740 = (num(h4_55736) * (0.5 + (0.5 * Jpow((i_55739 / 8.0), 1.8))));
(void)({ const Value t110587 = x_55734; ({ const Value t110588[] = {Value(0.0), Value(y_55740)}; invoke(t110587, NM(326), SITE(73753), t110588, uint32_t(2)); }); });
(void)({ const Value t110589 = x_55734; ({ const Value t110590[] = {w_55735, Value(y_55740)}; invoke(t110589, NM(276), SITE(73754), t110590, uint32_t(2)); }); });
}
} }
(void)({ const Value t110591 = x_55734; invoke(t110591, NM(291), SITE(73755), nullptr, uint32_t(0)); });
(void)({ const Value t110592 = TX(6894); set(x_55734, NM(289), t110592, SITE(73756)); t110592; });
(void)({ const double t110593 = 2.4; set(x_55734, NM(290), Value(t110593), SITE(73757)); t110593; });
(void)({ const Value t110594 = x_55734; invoke(t110594, NM(119), SITE(73758), nullptr, uint32_t(0)); });
(void)({ const Value t110595 = x_55734; ({ const Value t110596[] = {Value(0.0), Value((num(h4_55736) * 0.5))}; invoke(t110595, NM(326), SITE(73759), t110596, uint32_t(2)); }); });
(void)({ const Value t110597 = x_55734; ({ const Value t110598[] = {w_55735, Value((num(h4_55736) * 0.5))}; invoke(t110597, NM(276), SITE(73760), t110598, uint32_t(2)); }); });
(void)({ const Value t110599 = x_55734; invoke(t110599, NM(291), SITE(73761), nullptr, uint32_t(0)); });
return undefined;
}
// carried 10649
Value w7985(const Call& c) { Globals& G = *now_; (void)c;     Value o_55792 = c[0]; 
return (truthy(({ const Value t110675[] = {o_55792}; call(G.isLoaded_393, undefined, t110675, uint32_t(1)); })) ? ({ const Value t110674[] = {Value(std::fabs(num(get(o_55792, NM(80), SITE(73789)))))}; call(G.loadOf_391, undefined, t110674, uint32_t(1)); }) : null);
}
// function 10693
Value w7999(const Call& c) { (void)c;   const double k_55844 = num(c.fn->held_()[0]);  Value v_55845 = c[0]; 
return Value((num(v_55845) * k_55844));
}
// front 11104
Value w8042(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56045 = c[0]; 
Value d_56046 = TX(6921);
(void)({ const Value t110986 = P15_56045; ({ const Value t110987[] = {d_56046, TX(120)}; invoke(t110986, NM(116), SITE(73890), t110987, uint32_t(2)); }); });
(void)({ const Value t110988[] = {P15_56045, d_56046, Value(40.0), Value(104.0)}; call(G.shade_440, undefined, t110988, uint32_t(4)); });
(void)({ const Value t110989[] = {P15_56045, Value(82.0), Value(6.2)}; call(G.eye_439, undefined, t110989, uint32_t(3)); });
(void)({ const Value t110990 = P15_56045; ({ const Value t110991[] = {({ const Value t110992[] = {Value((-20.0)), Value(197.0), Value(20.0), Value(209.0)}; call(G.bx2_415, undefined, t110992, uint32_t(4)); }), G.GOLD__426}; invoke(t110990, NM(116), SITE(73891), t110991, uint32_t(2)); }); });
return undefined;
}
// function 11357
Value w8083(const Call& c) { (void)c;     Value q2_56169 = c[0]; 
return ({ const Value t111346 = q2_56169; ({ const Value t111347[] = {TX(1)}; invoke(t111346, NM(17), SITE(73976), t111347, uint32_t(1)); }); });
}
// first 13691
Value w8257(const Call& c) { (void)c;     Value P15_56581 = c[0]; Value back6_56582 = c[1]; 
if (!truthy(back6_56582)) {
return undefined;
}
Value a2_56583 = TX(7083);
(void)({ const Value t113685 = P15_56581; ({ const Value t113686[] = {a2_56583, TX(120)}; invoke(t113685, NM(116), SITE(74656), t113686, uint32_t(2)); }); });
(void)({ const Value t113687 = P15_56581; ({ const Value t113688[] = {a2_56583, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t113687, NM(127), SITE(74657), t113688, uint32_t(4)); }); });
(void)({ const Value t113689 = P15_56581; ({ const Value t113690[] = {a2_56583, Value(0.6), TX(123), Value(0.6)}; invoke(t113689, NM(117), SITE(74658), t113690, uint32_t(4)); }); });
(void)({ const Value t113691 = P15_56581; ({ const Value t113692[] = {TX(7084), Value(4.0), TX(128), Value(1.0)}; invoke(t113691, NM(117), SITE(74659), t113692, uint32_t(4)); }); });
return undefined;
}
// function 13836
Value w8263(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_56592 = c.fn->held_()[0]; const Value x12_56593 = c.fn->held_()[1]; const Value y02_56594 = c.fn->held_()[2]; const Value y12_56595 = c.fn->held_()[3]; const Value r4_56596 = c.fn->held_()[4];  Value P15_56597 = c[0]; 
Value m3_56598 = ({ const Value t113718[] = {x02_56592, x12_56593, Value(0.74)}; call(G.I_443, undefined, t113718, uint32_t(3)); }); Value d_56599 = ({ const Value t113719[] = {x02_56592, y02_56594, m3_56598, y12_56595, r4_56596}; call(G.bx3_445, undefined, t113719, uint32_t(5)); });
(void)({ const Value t113720 = P15_56597; ({ const Value t113721[] = {({ const Value t113722[] = {Value((num(x02_56592) - 2.0)), Value((num(y02_56594) - 2.0)), add(x12_56593, Value(2.0)), add(y12_56595, Value(2.0)), add(r4_56596, Value(1.0))}; call(G.bx3_445, undefined, t113722, uint32_t(5)); }), TX(70)}; invoke(t113720, NM(129), SITE(74667), t113721, uint32_t(2)); }); });
(void)({ Value t113725 = ({ const Value t113723[] = {x02_56592, m3_56598, Value(0.3)}; call(G.I_443, undefined, t113723, uint32_t(3)); }); Value t113726 = ({ const Value t113724[] = {y02_56594, y12_56595, Value(0.5)}; call(G.I_443, undefined, t113724, uint32_t(3)); }); double t113727 = ((num(y12_56595) - num(y02_56594)) * 0.32); f97(P15_56597, d_56599, y02_56594, y12_56595, t113725, t113726, t113727, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113728 = P15_56597; ({ const Value t113729[] = {({ const Value t113730[] = {({ const Value t113731[] = {x02_56592, m3_56598, Value(0.74)}; call(G.I_443, undefined, t113731, uint32_t(3)); }), ({ const Value t113732[] = {y02_56594, y12_56595, Value(0.5)}; call(G.I_443, undefined, t113732, uint32_t(3)); }), Value(((num(y12_56595) - num(y02_56594)) * 0.26))}; call(G.ov3_446, undefined, t113730, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t113728, NM(128), SITE(74668), t113729, uint32_t(4)); }); });
(void)({ const Value t113733 = P15_56597; ({ const Value t113734[] = {TX(143), ({ const Value t113735[] = {add(m3_56598, Value(1.0)), y02_56594, x12_56593, y12_56595, r4_56596}; call(G.bx3_445, undefined, t113735, uint32_t(5)); })}; invoke(t113733, NM(133), SITE(74669), t113734, uint32_t(2)); }); });
return undefined;
}
// moontail 15700
Value w8398(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56970 = c[0]; Value w_56971 = c[1]; Value y_56972 = c[2]; 
Value d_56973 = ({ const Value t115889[] = {Value((-num(w_56971))), y_56972, w_56971, add(y_56972, Value(18.0)), Value(3.0)}; call(G.bx3_445, undefined, t115889, uint32_t(5)); });
(void)({ const Value t115890 = P15_56970; ({ const Value t115891[] = {d_56973, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t115890, NM(116), SITE(75425), t115891, uint32_t(2)); }); });
(void)({ const Value t115892 = P15_56970; ({ const Value t115893[] = {d_56973, y_56972, add(y_56972, Value(18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t115892, NM(127), SITE(75426), t115893, uint32_t(4)); }); });
(void)({ const Value t115894[] = {P15_56970, TX(60), ({ const Value t115895[] = {Value((num(w_56971) - 42.0)), add(y_56972, Value(5.0)), Value((num(w_56971) - 6.0)), add(y_56972, Value(13.0)), Value(3.0)}; call(G.bx3_445, undefined, t115895, uint32_t(5)); })}; call(G.strip_564, undefined, t115894, uint32_t(3)); });
(void)({ const Value t115896[] = {P15_56970, TX(143), ({ const Value t115897[] = {Value((num(w_56971) - 54.0)), add(y_56972, Value(5.0)), Value((num(w_56971) - 47.0)), add(y_56972, Value(13.0)), Value(2.0)}; call(G.bx3_445, undefined, t115897, uint32_t(5)); })}; call(G.strip_564, undefined, t115896, uint32_t(3)); });
(void)({ const Value t115898 = P15_56970; ({ const Value t115899[] = {TX(144), ({ const Value t115900[] = {Value((num(w_56971) - 72.0)), add(y_56972, Value(6.0)), Value((num(w_56971) - 60.0)), add(y_56972, Value(12.0)), Value(2.0)}; call(G.bx3_445, undefined, t115900, uint32_t(5)); })}; invoke(t115898, NM(133), SITE(75427), t115899, uint32_t(2)); }); });
return undefined;
}
// front 16685
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57189 = c[0]; 
Value B14_57190 = ({ const Value t117353[] = {G.S6_585, TX(7469)}; call(G.hull_578, undefined, t117353, uint32_t(2)); });
(void)({ const Value t117354 = P15_57189; ({ const Value t117355[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t117354, NM(150), SITE(75901), t117355, uint32_t(3)); }); });
(void)({ const Value t117356 = P15_57189; ({ const Value t117357[] = {({ const Value t117358[] = {TX(7470)}; call(G.m_577, undefined, t117358, uint32_t(1)); }), TX(70)}; invoke(t117356, NM(116), SITE(75902), t117357, uint32_t(2)); }); });
(void)({ const Value t117359 = P15_57189; ({ const Value t117360[] = {B14_57190}; invoke(t117359, NM(116), SITE(75903), t117360, uint32_t(1)); }); });
(void)({ const Value t117361[] = {P15_57189, B14_57190, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round3_581, undefined, t117361, uint32_t(6)); });
(void)({ const Value t117362 = P15_57189; ({ const Value t117363[] = {({ const Value t117364[] = {TX(7471)}; call(G.m_577, undefined, t117364, uint32_t(1)); }), TX(70)}; invoke(t117362, NM(116), SITE(75904), t117363, uint32_t(2)); }); });
(void)({ const Value t117365 = P15_57189; ({ const Value t117366[] = {({ const Value t117367[] = {TX(7472)}; call(G.m_577, undefined, t117367, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117365, NM(127), SITE(75905), t117366, uint32_t(4)); }); });
(void)({ const Value t117368 = P15_57189; ({ const Value t117369[] = {({ const Value t117370[] = {TX(7473)}; call(G.s_576, undefined, t117370, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117368, NM(128), SITE(75906), t117369, uint32_t(4)); }); });
(void)({ const Value t117371 = P15_57189; ({ const Value t117372[] = {({ const Value t117373[] = {TX(7474)}; call(G.s_576, undefined, t117373, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t117371, NM(117), SITE(75907), t117372, uint32_t(4)); }); });
Value K2_57191 = ({ const Value t117374[] = {TX(7475)}; call(G.m_577, undefined, t117374, uint32_t(1)); });
(void)({ const Value t117375 = P15_57189; ({ const Value t117376[] = {K2_57191, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117375, NM(127), SITE(75908), t117376, uint32_t(4)); }); });
(void)({ const Value t117377 = P15_57189; ({ const Value t117378[] = {({ const Value t117379[] = {TX(7476)}; call(G.s_576, undefined, t117379, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117377, NM(128), SITE(75909), t117378, uint32_t(4)); }); });
(void)({ const Value t117380 = P15_57189; ({ const Value t117381[] = {TX(7477), Value(0.5), TX(123), Value(0.85)}; invoke(t117380, NM(117), SITE(75910), t117381, uint32_t(4)); }); });
(void)({ const Value t117382 = P15_57189; ({ const Value t117383[] = {({ const Value t117384[] = {TX(7478)}; call(G.m_577, undefined, t117384, uint32_t(1)); }), TX(70)}; invoke(t117382, NM(116), SITE(75911), t117383, uint32_t(2)); }); });
(void)({ const Value t117385 = P15_57189; ({ const Value t117386[] = {({ const Value t117387[] = {TX(7479)}; call(G.s_576, undefined, t117387, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117385, NM(128), SITE(75912), t117386, uint32_t(4)); }); });
(void)({ const Value t117388 = P15_57189; ({ const Value t117389[] = {({ const Value t117390[] = {TX(7480)}; call(G.m_577, undefined, t117390, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t117388, NM(127), SITE(75913), t117389, uint32_t(4)); }); });
(void)({ const Value t117391 = P15_57189; ({ const Value t117392[] = {({ const Value t117393[] = {TX(7481)}; call(G.s_576, undefined, t117393, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t117391, NM(135), SITE(75914), t117392, uint32_t(4)); }); });
(void)({ const Value t117394 = P15_57189; ({ const Value t117395[] = {({ const Value t117396[] = {TX(7482)}; call(G.s_576, undefined, t117396, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.38)})})}; invoke(t117394, NM(135), SITE(75915), t117395, uint32_t(4)); }); });
(void)({ const Value t117397 = P15_57189; ({ const Value t117398[] = {({ const Value t117399[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring_579, undefined, t117399, uint32_t(4)); }), TX(70)}; invoke(t117397, NM(129), SITE(75916), t117398, uint32_t(2)); }); });
(void)({ const Value t117400 = P15_57189; ({ const Value t117401[] = {({ const Value t117402[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring_579, undefined, t117402, uint32_t(4)); }), Value(0.6), TX(152), Value(0.5)}; invoke(t117400, NM(128), SITE(75917), t117401, uint32_t(4)); }); });
Value R6_57192 = ({ const Value t117403[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring_579, undefined, t117403, uint32_t(4)); });
(void)({ const Value t117404 = P15_57189; ({ const Value t117405[] = {TX(117), R6_57192, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t117404, NM(133), SITE(75918), t117405, uint32_t(3)); }); });
(void)({ const Value t117406 = P15_57189; ({ const Value t117407[] = {R6_57192, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t117406, NM(135), SITE(75919), t117407, uint32_t(4)); }); });
(void)({ const Value t117408 = P15_57189; ({ const Value t117409[] = {({ const Value t117410[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117410, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t117408, NM(129), SITE(75920), t117409, uint32_t(2)); }); });
(void)({ const Value t117411 = P15_57189; ({ const Value t117412[] = {({ const Value t117413[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117413, uint32_t(4)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t117411, NM(128), SITE(75921), t117412, uint32_t(4)); }); });
(void)({ const Value t117414 = P15_57189; ({ const Value t117415[] = {({ const Value t117416[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring_579, undefined, t117416, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t117414, NM(129), SITE(75922), t117415, uint32_t(3)); }); });
(void)({ const Value t117417 = P15_57189; ({ const Value t117418[] = {({ const Value t117419[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring_579, undefined, t117419, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t117417, NM(128), SITE(75923), t117418, uint32_t(4)); }); });
(void)({ const Value t117420 = P15_57189; ({ const Value t117421[] = {({ const Value t117422[] = {TX(7483)}; call(G.s_576, undefined, t117422, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117420, NM(128), SITE(75924), t117421, uint32_t(4)); }); });
(void)({ const Value t117423[] = {P15_57189, B14_57190, Value(41.0), Value(56.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117423, uint32_t(6)); });
(void)({ const Value t117424 = P15_57189; ({ const Value t117425[] = {({ const Value t117426[] = {TX(7484)}; call(G.s_576, undefined, t117426, uint32_t(1)); }), TX(70)}; invoke(t117424, NM(129), SITE(75925), t117425, uint32_t(2)); }); });
(void)({ const Value t117427 = P15_57189; ({ const Value t117428[] = {TX(143), ({ const Value t117429[] = {TX(7485)}; call(G.s_576, undefined, t117429, uint32_t(1)); })}; invoke(t117427, NM(133), SITE(75926), t117428, uint32_t(2)); }); });
(void)({ const Value t117430 = P15_57189; ({ const Value t117431[] = {TX(117), ({ const Value t117432[] = {TX(7486)}; call(G.s_576, undefined, t117432, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t117430, NM(133), SITE(75927), t117431, uint32_t(3)); }); });
(void)({ const Value t117433 = P15_57189; ({ const Value t117434[] = {TX(7487), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t117433, NM(128), SITE(75928), t117434, uint32_t(4)); }); });
(void)({ const Value t117435 = P15_57189; ({ const Value t117436[] = {({ const Value t117437[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring_579, undefined, t117437, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t117435, NM(128), SITE(75929), t117436, uint32_t(4)); }); });
{ double x_57195 = 67.4;
for (; (x_57195 < 78.0); (void)(x_57195 = (x_57195 + 1.5))) {
(void)({ const Value t117439 = P15_57189; ({ const Value t117440[] = {glue({TX(89), Value(x_57195), TX(7488)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t117439, NM(128), SITE(75930), t117440, uint32_t(4)); }); });
} }
(void)({ const Value t117441 = P15_57189; ({ const Value t117442[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t117441, NM(136), SITE(75931), t117442, uint32_t(4)); }); });
Value O2_57193 = ({ const Value t117443[] = {TX(7489)}; call(G.m_577, undefined, t117443, uint32_t(1)); });
(void)({ const Value t117444 = P15_57189; ({ const Value t117445[] = {O2_57193, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t117444, NM(127), SITE(75932), t117445, uint32_t(4)); }); });
(void)({ const Value t117446 = P15_57189; ({ const Value t117447[] = {O2_57193, Value(0.35), TX(123), Value(0.4)}; invoke(t117446, NM(117), SITE(75933), t117447, uint32_t(4)); }); });
Value I2_57194 = ({ const Value t117448[] = {TX(7490)}; call(G.m_577, undefined, t117448, uint32_t(1)); });
(void)({ const Value t117449 = P15_57189; ({ const Value t117450[] = {I2_57194, TX(70)}; invoke(t117449, NM(116), SITE(75934), t117450, uint32_t(2)); }); });
(void)({ const Value t117451 = P15_57189; ({ const Value t117452[] = {({ const Value t117453[] = {TX(7491)}; call(G.m_577, undefined, t117453, uint32_t(1)); }), TX(120)}; invoke(t117451, NM(116), SITE(75935), t117452, uint32_t(2)); }); });
(void)({ const Value t117454 = P15_57189; ({ const Value t117455[] = {({ const Value t117456[] = {TX(7492)}; call(G.m_577, undefined, t117456, uint32_t(1)); }), TX(113), Value(0.6)}; invoke(t117454, NM(116), SITE(75936), t117455, uint32_t(3)); }); });
(void)({ const Value t117457 = P15_57189; ({ const Value t117458[] = {I2_57194, Value(0.4), TX(123), Value(0.6)}; invoke(t117457, NM(117), SITE(75937), t117458, uint32_t(4)); }); });
(void)({ const Value t117459 = P15_57189; ({ const Value t117460[] = {({ const Value t117461[] = {TX(7493)}; call(G.s_576, undefined, t117461, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t117459, NM(128), SITE(75938), t117460, uint32_t(4)); }); });
(void)({ const Value t117462 = P15_57189; ({ const Value t117463[] = {TX(7494), Value(0.4), TX(123), Value(0.6)}; invoke(t117462, NM(128), SITE(75939), t117463, uint32_t(4)); }); });
(void)({ const Value t117464 = P15_57189; ({ const Value t117465[] = {({ const Value t117466[] = {TX(7495)}; call(G.s_576, undefined, t117466, uint32_t(1)); }), TX(70)}; invoke(t117464, NM(129), SITE(75940), t117465, uint32_t(2)); }); });
for (Walk t117467(listed({Value(66.4), Value(69.6), Value(72.8)})); t117467.next();) { Value x_57196 = t117467.now();
(void)({ const Value t117468 = P15_57189; ({ const Value t117469[] = {glue({TX(89), x_57196, TX(7496), add(x_57196, Value(1.6)), TX(7497)}), Value(0.4), TX(119), Value(1.0)}; invoke(t117468, NM(128), SITE(75941), t117469, uint32_t(4)); }); });
}
return undefined;
}
// function 24022
Value w8672(const Call& c) { (void)c;     Value a2_58075 = c[0]; Value b2_58076 = c[1]; 
return add(a2_58075, element(b2_58076, 0.0));
}
// function 24037
Value w8683(const Call& c) { (void)c;   const Value h4_58089 = c.fn->held_()[0];  Value n3_58090 = c[0]; 
return ({ const Value t121843[] = {({ const Value t121844 = h4_58089; ({ const Value t121845[] = {n3_58090, add(n3_58090, Value(2.0))}; invoke(t121844, NM(74), SITE(77689), t121845, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77688)), undefined, t121843, uint32_t(2)); });
}
// function 24043
Value w8687(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58098 = c.fn->held_()[0];  Value q2_58102 = c[0]; 
return Value(less(({ const Value t121868[] = {element(q2_58102, 0.0), c2_58098}; call(G.apart_725, undefined, t121868, uint32_t(2)); }), Value(125.0), 1));
}
// flip 25422
Value w8702(const Call& c) { (void)c;     Value a2_58153 = c[0]; 
return ({ const Value t121942 = ({ const Value t121940 = a2_58153; ({ const Value t121941[] = {Value(function(w8703, "", 1, {}, 2))}; invoke(t121940, NM(16), SITE(77718), t121941, uint32_t(1)); }); }); invoke(t121942, NM(59), SITE(77719), nullptr, uint32_t(0)); });
}
// dash 25670
Value w8730(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58283 = c[0]; 
(void)({ const Value t122422 = P15_58283; ({ const Value t122423[] = {({ const Value t122424[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t122424, uint32_t(5)); }), TX(70)}; invoke(t122422, NM(116), SITE(77875), t122423, uint32_t(2)); }); });
(void)({ const Value t122425 = P15_58283; ({ const Value t122426[] = {({ const Value t122427[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box4_742, undefined, t122427, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122425, NM(127), SITE(77876), t122426, uint32_t(4)); }); });
(void)({ const Value t122428 = P15_58283; ({ const Value t122429[] = {({ const Value t122430[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t122430, uint32_t(4)); }), TX(70)}; invoke(t122428, NM(116), SITE(77877), t122429, uint32_t(2)); }); });
Value C7_58284 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K2_58285 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_58286 = ({ const Value t122431[] = {TX(8260)}; call(G.shut_739, undefined, t122431, uint32_t(1)); });
(void)({ const Value t122432 = P15_58283; ({ const Value t122433[] = {d_58286, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t122432, NM(116), SITE(77878), t122433, uint32_t(2)); }); });
(void)({ const Value t122434 = P15_58283; ({ const Value t122435[] = {d_58286, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t122434, NM(127), SITE(77879), t122435, uint32_t(4)); }); });
for (Walk t122436(listed({Value(18.0), Value(48.0)})); t122436.next();) { Value x_58292 = t122436.now();
{
(void)({ const Value t122437 = P15_58283; ({ const Value t122438[] = {({ const Value t122439[] = {x_58292, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box4_742, undefined, t122439, uint32_t(5)); }), TX(70)}; invoke(t122437, NM(116), SITE(77880), t122438, uint32_t(2)); }); });
(void)({ const Value t122440 = P15_58283; ({ const Value t122441[] = {glue({TX(89), add(x_58292, Value(1.0)), TX(8261)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t122440, NM(117), SITE(77881), t122441, uint32_t(4)); }); });
}
}
Value F6_58287 = ({ const Value t122442[] = {TX(8262)}; call(G.shut_739, undefined, t122442, uint32_t(1)); });
(void)({ const Value t122443 = P15_58283; ({ const Value t122444[] = {F6_58287, C7_58284}; invoke(t122443, NM(116), SITE(77882), t122444, uint32_t(2)); }); });
(void)({ const Value t122445 = P15_58283; ({ const Value t122446[] = {F6_58287, Value((-46.0)), Value((-28.0)), K2_58285}; invoke(t122445, NM(127), SITE(77883), t122446, uint32_t(4)); }); });
Value G22_58288 = ({ const Value t122447[] = {TX(8263)}; call(G.shut_739, undefined, t122447, uint32_t(1)); });
(void)({ const Value t122448 = P15_58283; ({ const Value t122449[] = {G22_58288, C7_58284}; invoke(t122448, NM(116), SITE(77884), t122449, uint32_t(2)); }); });
(void)({ const Value t122450 = P15_58283; ({ const Value t122451[] = {G22_58288, Value((-46.0)), Value((-27.0)), K2_58285}; invoke(t122450, NM(127), SITE(77885), t122451, uint32_t(4)); }); });
(void)({ const Value t122452 = P15_58283; ({ const Value t122453[] = {({ const Value t122454[] = {TX(8264)}; call(G.run2_740, undefined, t122454, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t122452, NM(117), SITE(77886), t122453, uint32_t(4)); }); });
(void)({ const Value t122455 = P15_58283; ({ const Value t122456[] = {({ const Value t122457[] = {TX(8265)}; call(G.run2_740, undefined, t122457, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t122455, NM(117), SITE(77887), t122456, uint32_t(4)); }); });
{ double x_58293 = 66.0;
for (; (x_58293 < 150.0); (void)(x_58293 = (x_58293 + 3.2))) {
(void)({ const Value t122459 = P15_58283; ({ const Value t122460[] = {glue({TX(89), Value(x_58293), TX(8266)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t122459, NM(117), SITE(77888), t122460, uint32_t(4)); }); });
} }
(void)({ const Value t122461 = P15_58283; ({ const Value t122462[] = {({ const Value t122463[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov4_741, undefined, t122463, uint32_t(3)); }), TX(70)}; invoke(t122461, NM(116), SITE(77889), t122462, uint32_t(2)); }); });
(void)({ const Value t122464 = P15_58283; ({ const Value t122465[] = {({ const Value t122466[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov4_741, undefined, t122466, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122464, NM(117), SITE(77890), t122465, uint32_t(4)); }); });
for (Walk t122467(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t122467.next();) { Value y_58294 = t122467.now();
(void)({ const Value t122468 = P15_58283; ({ const Value t122469[] = {glue({TX(7428), y_58294, TX(8267)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t122468, NM(117), SITE(77891), t122469, uint32_t(4)); }); });
}
(void)({ const Value t122470 = P15_58283; ({ const Value t122471[] = {({ const Value t122472[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122472, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t122470, NM(127), SITE(77892), t122471, uint32_t(4)); }); });
(void)({ const Value t122473 = P15_58283; ({ const Value t122474[] = {({ const Value t122475[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122475, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t122473, NM(117), SITE(77893), t122474, uint32_t(4)); }); });
(void)({ const Value t122476 = P15_58283; ({ const Value t122477[] = {({ const Value t122478[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box4_742, undefined, t122478, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t122476, NM(116), SITE(77894), t122477, uint32_t(2)); }); });
(void)({ const Value t122479 = P15_58283; ({ const Value t122480[] = {({ const Value t122481[] = {TX(8268)}; call(G.shut_739, undefined, t122481, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t122479, NM(127), SITE(77895), t122480, uint32_t(4)); }); });
(void)({ const Value t122482 = P15_58283; ({ const Value t122483[] = {({ const Value t122484[] = {TX(8269)}; call(G.run2_740, undefined, t122484, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t122482, NM(117), SITE(77896), t122483, uint32_t(4)); }); });
(void)({ const Value t122485 = P15_58283; ({ const Value t122486[] = {({ const Value t122487[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov4_741, undefined, t122487, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122485, NM(116), SITE(77897), t122486, uint32_t(2)); }); });
(void)({ const Value t122488 = P15_58283; ({ const Value t122489[] = {({ const Value t122490[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov4_741, undefined, t122490, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t122488, NM(117), SITE(77898), t122489, uint32_t(4)); }); });
Value N8_58289 = ({ const Value t122491[] = {TX(8270)}; call(G.shut_739, undefined, t122491, uint32_t(1)); });
(void)({ const Value t122492 = P15_58283; ({ const Value t122493[] = {N8_58289, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t122492, NM(116), SITE(77899), t122493, uint32_t(2)); }); });
(void)({ const Value t122494 = P15_58283; ({ const Value t122495[] = {N8_58289, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t122494, NM(117), SITE(77900), t122495, uint32_t(4)); }); });
(void)({ const Value t122496 = P15_58283; ({ const Value t122497[] = {({ const Value t122498[] = {TX(8271)}; call(G.shut_739, undefined, t122498, uint32_t(1)); }), TX(70)}; invoke(t122496, NM(116), SITE(77901), t122497, uint32_t(2)); }); });
for (Walk t122499(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t122499.next();) { const Value t122500 = listOf(t122499.now()); Value a2_58295 = element(t122500, 0.0); Value b_58296 = element(t122500, 1.0);
{ double y_58297 = (-26.9);
for (; (y_58297 > (-30.4)); (void)(y_58297 = (y_58297 - 1.1))) {
{ Value x_58298 = a2_58295;
for (; less(x_58298, b_58296, 0); (void)(x_58298 = add(x_58298, Value(1.3)))) {
(void)({ const Value t122503 = P15_58283; ({ const Value t122504[] = {({ const Value t122505[] = {({ Value t122506 = x_58298; add(t122506, Value((truthy(Jmod(Jround((y_58297 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_58297), Value(0.5)}; call(G.ov4_741, undefined, t122505, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t122503, NM(117), SITE(77902), t122504, uint32_t(4)); }); });
} }
} }
}
Value L5_58290 = ({ const Value t122507[] = {TX(8272)}; call(G.shut_739, undefined, t122507, uint32_t(1)); });
(void)({ const Value t122508 = P15_58283; ({ const Value t122509[] = {L5_58290, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t122508, NM(116), SITE(77903), t122509, uint32_t(2)); }); });
(void)({ const Value t122510 = P15_58283; ({ const Value t122511[] = {L5_58290, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t122510, NM(117), SITE(77904), t122511, uint32_t(4)); }); });
{ double i_58299 = 0.0;
for (; (i_58299 < 9.0); (i_58299 = (i_58299 + 1.0))) {
{
double a2_58300 = (M_PI * (0.12 + (0.095 * i_58299)));
(void)({ const Value t122513 = P15_58283; ({ const Value t122514[] = {({ const Value t122515[] = {({ const Value t122516[] = {Value((37.7 - (std::cos(a2_58300) * 9.0)))}; call(G.R_733, undefined, t122516, uint32_t(1)); }), ({ const Value t122517[] = {Value(((-33.0) + (std::sin(a2_58300) * 7.6)))}; call(G.R_733, undefined, t122517, uint32_t(1)); }), Value(0.42)}; call(G.ov4_741, undefined, t122515, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t122513, NM(116), SITE(77905), t122514, uint32_t(2)); }); });
}
} }
(void)({ const Value t122518 = P15_58283; ({ const Value t122519[] = {({ const Value t122520[] = {TX(8273)}; call(G.shut_739, undefined, t122520, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t122518, NM(116), SITE(77906), t122519, uint32_t(2)); }); });
(void)({ const Value t122521 = P15_58283; ({ const Value t122522[] = {({ const Value t122523[] = {TX(8273)}; call(G.shut_739, undefined, t122523, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t122521, NM(127), SITE(77907), t122522, uint32_t(4)); }); });
for (Walk t122524(({ const Value t122526 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t122526, NM(71), SITE(77908), nullptr, uint32_t(0)); })); t122524.next();) { const Value t122525 = listOf(t122524.now()); Value i_58301 = element(t122525, 0.0); Value x_58302 = element(t122525, 1.0);
{
(void)({ const Value t122527 = P15_58283; ({ const Value t122528[] = {({ const Value t122529[] = {x_58302, Value((-41.0)), Value(2.1)}; call(G.ov4_741, undefined, t122529, uint32_t(3)); }), TX(70)}; invoke(t122527, NM(116), SITE(77909), t122528, uint32_t(2)); }); });
(void)({ const Value t122530 = P15_58283; ({ const Value t122531[] = {({ const Value t122532[] = {x_58302, Value((-41.0)), Value(1.9)}; call(G.ov4_741, undefined, t122532, uint32_t(3)); }), Value(0.7), TX(152), Value(0.95)}; invoke(t122530, NM(117), SITE(77910), t122531, uint32_t(4)); }); });
if (equal(i_58301, Value(1.0))) {
(void)({ const Value t122533 = P15_58283; ({ const Value t122534[] = {({ const Value t122535[] = {x_58302, Value((-41.0)), Value(1.1)}; call(G.ov4_741, undefined, t122535, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t122533, NM(116), SITE(77911), t122534, uint32_t(2)); }); });
} else {
(void)({ const Value t122536 = P15_58283; ({ const Value t122537[] = {glue({TX(89), Value((num(x_58302) - 0.9)), TX(8274)}), Value(0.4), TX(152), Value(0.8)}; invoke(t122536, NM(117), SITE(77912), t122537, uint32_t(4)); }); });
}
}
}
Value B14_58291 = ({ const Value t122538[] = {TX(8275)}; call(G.shut_739, undefined, t122538, uint32_t(1)); });
(void)({ const Value t122539 = P15_58283; ({ const Value t122540[] = {B14_58291, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122539, NM(116), SITE(77913), t122540, uint32_t(2)); }); });
(void)({ const Value t122541 = P15_58283; ({ const Value t122542[] = {B14_58291, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t122541, NM(117), SITE(77914), t122542, uint32_t(4)); }); });
for (Walk t122543(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t122543.next();) { const Value t122544 = listOf(t122543.now()); Value x_58303 = element(t122544, 0.0); Value y_58304 = element(t122544, 1.0); Value r4_58305 = element(t122544, 2.0);
{
(void)({ const Value t122545 = P15_58283; ({ const Value t122546[] = {({ const Value t122547[] = {x_58303, y_58304, r4_58305}; call(G.ov4_741, undefined, t122547, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122545, NM(116), SITE(77915), t122546, uint32_t(2)); }); });
(void)({ const Value t122548 = P15_58283; ({ const Value t122549[] = {({ const Value t122550[] = {x_58303, y_58304, r4_58305}; call(G.ov4_741, undefined, t122550, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t122548, NM(117), SITE(77916), t122549, uint32_t(4)); }); });
(void)({ const Value t122551 = P15_58283; ({ const Value t122552[] = {glue({TX(89), x_58303, TX(1), Value((num(y_58304) - (num(r4_58305) * 0.7))), TX(2726), Value((num(r4_58305) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t122551, NM(117), SITE(77917), t122552, uint32_t(4)); }); });
}
}
(void)({ const Value t122553 = P15_58283; ({ const Value t122554[] = {({ const Value t122555[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box4_742, undefined, t122555, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t122553, NM(116), SITE(77918), t122554, uint32_t(2)); }); });
(void)({ const Value t122556 = P15_58283; ({ const Value t122557[] = {({ const Value t122558[] = {TX(8276)}; call(G.shut_739, undefined, t122558, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122556, NM(127), SITE(77919), t122557, uint32_t(4)); }); });
(void)({ const Value t122559 = P15_58283; ({ const Value t122560[] = {({ const Value t122561[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t122561, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122559, NM(116), SITE(77920), t122560, uint32_t(2)); }); });
(void)({ const Value t122562 = P15_58283; ({ const Value t122563[] = {({ const Value t122564[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box4_742, undefined, t122564, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122562, NM(116), SITE(77921), t122563, uint32_t(2)); }); });
(void)({ const Value t122565 = P15_58283; ({ const Value t122566[] = {({ const Value t122567[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box4_742, undefined, t122567, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_754}; invoke(t122565, NM(131), SITE(77922), t122566, uint32_t(4)); }); });
(void)({ const Value t122568 = P15_58283; ({ const Value t122569[] = {({ const Value t122570[] = {TX(8277)}; call(G.shut_739, undefined, t122570, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_754}; invoke(t122568, NM(131), SITE(77923), t122569, uint32_t(4)); }); });
return undefined;
}
// rear 26003
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58360 = c[0]; 
Value wood5_58361 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58362 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123120 = P15_58360; ({ const Value t123121[] = {({ const Value t123122[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(5.0)}; call(G.box4_742, undefined, t123122, uint32_t(4)); }), Value(26.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58361})})}; invoke(t123120, NM(127), SITE(78100), t123121, uint32_t(4)); }); });
(void)({ const Value t123123 = P15_58360; invoke(t123123, NM(200), SITE(78101), nullptr, uint32_t(0)); });
for (Walk t123124(listed({Value((-1.0)), Value(1.0)})); t123124.next();) { Value s2_58363 = t123124.now();
{
(void)({ const Value t123125 = P15_58360; ({ const Value t123126[] = {({ const Value t123127[] = {Value(((num(s2_58363) * 14.0) - 2.0)), Value(13.0), Value(4.0), Value(14.0)}; call(G.box4_742, undefined, t123127, uint32_t(4)); }), listed({Value(112.0), Value(78.0), Value(44.0)})}; invoke(t123125, NM(116), SITE(78102), t123126, uint32_t(2)); }); });
}
}
(void)({ const Value t123128 = P15_58360; ({ const Value t123129[] = {({ const Value t123130[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123130, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58361})})}; invoke(t123128, NM(135), SITE(78103), t123129, uint32_t(4)); }); });
(void)({ const Value t123131 = P15_58360; ({ const Value t123132[] = {({ const Value t123133[] = {Value((-19.0)), Value(38.0), Value(38.0), Value(30.0), Value(2.0)}; call(G.box4_742, undefined, t123133, uint32_t(5)); }), Value(38.0), Value(68.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123131, NM(135), SITE(78104), t123132, uint32_t(4)); }); });
for (Walk t123134(listed({Value(48.0), Value(58.0)})); t123134.next();) { Value y_58364 = t123134.now();
(void)({ const Value t123135 = P15_58360; ({ const Value t123136[] = {glue({TX(8378), y_58364, TX(8379)}), Value(0.5), TX(123), Value(0.6)}; invoke(t123135, NM(117), SITE(78105), t123136, uint32_t(4)); }); });
}
(void)({ const Value t123137 = P15_58360; ({ const Value t123138[] = {({ const Value t123139[] = {Value((-13.0)), Value(31.0), Value(26.0), Value(20.0), Value(2.0)}; call(G.box4_742, undefined, t123139, uint32_t(5)); }), Value(31.0), Value(51.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t123137, NM(135), SITE(78106), t123138, uint32_t(4)); }); });
(void)({ const Value t123140 = P15_58360; ({ const Value t123141[] = {({ const Value t123142[] = {Value(4.0), Value(42.0), Value(8.6)}; call(G.ov4_741, undefined, t123142, uint32_t(3)); }), listed({Value(158.0), Value(40.0), Value(32.0)})}; invoke(t123140, NM(116), SITE(78107), t123141, uint32_t(2)); }); });
(void)({ const Value t123143 = P15_58360; ({ const Value t123144[] = {({ const Value t123145[] = {Value(4.0), Value(42.0), Value(6.2)}; call(G.ov4_741, undefined, t123145, uint32_t(3)); }), Value(1.0), listed({Value(96.0), Value(22.0), Value(18.0)})}; invoke(t123143, NM(117), SITE(78108), t123144, uint32_t(3)); }); });
(void)({ const Value t123146 = P15_58360; ({ const Value t123147[] = {({ const Value t123148[] = {Value(4.0), Value(42.0), Value(2.4)}; call(G.ov4_741, undefined, t123148, uint32_t(3)); }), steel_58362}; invoke(t123146, NM(116), SITE(78109), t123147, uint32_t(2)); }); });
(void)({ const Value t123149 = P15_58360; ({ const Value t123150[] = {({ const Value t123151[] = {Value((-17.0)), Value(41.0), Value(8.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t123151, uint32_t(5)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(1.0), listed({Value(168.0), Value(174.0), Value(178.0)})})})}; invoke(t123149, NM(135), SITE(78110), t123150, uint32_t(4)); }); });
for (Walk t123152(listed({Value(43.5), Value(46.0), Value(48.5), Value(51.0)})); t123152.next();) { Value y_58365 = t123152.now();
(void)({ const Value t123153 = P15_58360; ({ const Value t123154[] = {glue({TX(8380), y_58365, TX(8381)}), Value(0.5), TX(123), Value(0.7)}; invoke(t123153, NM(117), SITE(78111), t123154, uint32_t(4)); }); });
}
(void)({ const Value t123155 = P15_58360; ({ const Value t123156[] = {({ const Value t123157[] = {Value((-12.0)), Value(56.0), Value(25.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123157, uint32_t(5)); }), Value(56.0), Value(65.0), listed({listed({Value(0.0), listed({Value(150.0), Value(154.0), Value(156.0)})}), listed({Value(1.0), listed({Value(236.0), Value(238.0), Value(238.0)})})})}; invoke(t123155, NM(135), SITE(78112), t123156, uint32_t(4)); }); });
(void)({ const Value t123158 = P15_58360; ({ const Value t123159[] = {({ const Value t123160[] = {Value((-3.0)), Value(65.0), Value(7.0), Value(2.2), Value(0.8)}; call(G.box4_742, undefined, t123160, uint32_t(5)); }), TX(70)}; invoke(t123158, NM(116), SITE(78113), t123159, uint32_t(2)); }); });
return undefined;
}
// draw 26746
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58465 = c[0]; 
Value c2_58466 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t124726[] = {P15_58465, Value(5.0), Value(25.0)}; call(G.stalks_751, undefined, t124726, uint32_t(3)); });
Value h4_58467 = ({ const Value t124727[] = {TX(8714)}; call(G.half_737, undefined, t124727, uint32_t(1)); });
(void)({ const Value t124728 = P15_58465; ({ const Value t124729[] = {h4_58467, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_58466}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124728, NM(127), SITE(78631), t124729, uint32_t(4)); }); });
(void)({ const Value t124730 = P15_58465; ({ const Value t124731[] = {({ const Value t124732[] = {TX(8715)}; call(G.run2_740, undefined, t124732, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t124730, NM(128), SITE(78632), t124731, uint32_t(4)); }); });
(void)({ const Value t124733 = P15_58465; ({ const Value t124734[] = {({ const Value t124735[] = {TX(8716)}; call(G.arch_738, undefined, t124735, uint32_t(1)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t124733, NM(117), SITE(78633), t124734, uint32_t(4)); }); });
(void)({ const Value t124736[] = {P15_58465, Value(18.8), Value(3.2), c2_58466}; call(G.rim_748, undefined, t124736, uint32_t(4)); });
(void)({ const Value t124737 = P15_58465; ({ const Value t124738[] = {({ const Value t124739[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov4_741, undefined, t124739, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124737, NM(117), SITE(78634), t124738, uint32_t(4)); }); });
(void)({ const Value t124740 = P15_58465; ({ const Value t124741[] = {({ const Value t124742[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov4_741, undefined, t124742, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t124740, NM(127), SITE(78635), t124741, uint32_t(4)); }); });
return undefined;
}
// front 28525
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58899 = c[0]; 
Value D11_58900 = ({ const Value t127031[] = {G.F10_816}; call(G.sym_803, undefined, t127031, uint32_t(1)); });
(void)({ const Value t127032 = P15_58899; ({ const Value t127033[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127032, NM(150), SITE(79471), t127033, uint32_t(3)); }); });
(void)({ const Value t127034 = P15_58899; ({ const Value t127035[] = {TX(9064), TX(281)}; invoke(t127034, NM(129), SITE(79472), t127035, uint32_t(2)); }); });
(void)({ const Value t127036 = P15_58899; ({ const Value t127037[] = {TX(9065), TX(281)}; invoke(t127036, NM(116), SITE(79473), t127037, uint32_t(2)); }); });
(void)({ const Value t127038 = P15_58899; ({ const Value t127039[] = {D11_58900}; invoke(t127038, NM(116), SITE(79474), t127039, uint32_t(1)); }); });
(void)({ const Value t127040[] = {P15_58899, D11_58900, Value(87.0), Value(20.0), Value(144.0)}; call(G.round6_807, undefined, t127040, uint32_t(5)); });
(void)({ const Value t127041[] = {P15_58899, TX(9066), TX(9067), Value(94.0), Value(136.0)}; call(G.pane3_810, undefined, t127041, uint32_t(5)); });
(void)({ const Value t127042 = P15_58899; ({ const Value t127043[] = {TX(9068), Value(0.9), TX(70), Value(1.0)}; invoke(t127042, NM(117), SITE(79475), t127043, uint32_t(4)); }); });
(void)({ const Value t127044 = P15_58899; ({ const Value t127045[] = {TX(9069), Value(0.9), TX(70), Value(1.0)}; invoke(t127044, NM(117), SITE(79476), t127045, uint32_t(4)); }); });
Value N8_58901 = TX(9070);
(void)({ const Value t127046 = P15_58899; ({ const Value t127047[] = {N8_58901, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127046, NM(127), SITE(79477), t127047, uint32_t(4)); }); });
(void)({ const Value t127048 = P15_58899; ({ const Value t127049[] = {TX(9071), Value(0.55), TX(123), Value(0.8)}; invoke(t127048, NM(128), SITE(79478), t127049, uint32_t(4)); }); });
(void)({ const Value t127050 = P15_58899; ({ const Value t127051[] = {TX(9072), Value(1.8), TX(281), Value(0.3)}; invoke(t127050, NM(128), SITE(79479), t127051, uint32_t(4)); }); });
Value S44_58902 = TX(9073);
(void)({ const Value t127052 = P15_58899; ({ const Value t127053[] = {S44_58902}; invoke(t127052, NM(116), SITE(79480), t127053, uint32_t(1)); }); });
(void)({ const Value t127054 = P15_58899; ({ const Value t127055[] = {S44_58902, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t127054, NM(127), SITE(79481), t127055, uint32_t(4)); }); });
(void)({ const Value t127056 = P15_58899; ({ const Value t127057[] = {TX(9074), TX(70)}; invoke(t127056, NM(116), SITE(79482), t127057, uint32_t(2)); }); });
(void)({ const Value t127058 = P15_58899; ({ const Value t127059[] = {S44_58902, Value(0.45), TX(123), Value(0.7)}; invoke(t127058, NM(117), SITE(79483), t127059, uint32_t(4)); }); });
Value G22_58903 = TX(9075);
(void)({ const Value t127060 = P15_58899; ({ const Value t127061[] = {TX(9076), TX(281), Value(0.7)}; invoke(t127060, NM(116), SITE(79484), t127061, uint32_t(3)); }); });
(void)({ const Value t127062 = P15_58899; ({ const Value t127063[] = {G22_58903, TX(70)}; invoke(t127062, NM(116), SITE(79485), t127063, uint32_t(2)); }); });
for (Walk t127064(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t127064.next();) { Value y_58907 = t127064.now();
(void)({ const Value t127065 = P15_58899; ({ const Value t127066[] = {glue({TX(9077), y_58907, TX(9078), add(y_58907, Value(0.6)), TX(9079), add(y_58907, Value(0.6)), TX(9080), y_58907}), Value(0.45), TX(119), Value(1.0)}; invoke(t127065, NM(117), SITE(79486), t127066, uint32_t(4)); }); });
}
(void)({ const Value t127067 = P15_58899; ({ const Value t127068[] = {G22_58903, Value(0.6), TX(123), Value(0.8)}; invoke(t127067, NM(117), SITE(79487), t127068, uint32_t(4)); }); });
Value L5_58904 = TX(9081);
(void)({ const Value t127069 = P15_58899; ({ const Value t127070[] = {L5_58904, TX(70)}; invoke(t127069, NM(129), SITE(79488), t127070, uint32_t(2)); }); });
(void)({ const Value t127071 = P15_58899; ({ const Value t127072[] = {TX(9082), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127071, NM(129), SITE(79489), t127072, uint32_t(2)); }); });
(void)({ const Value t127073 = P15_58899; ({ const Value t127074[] = {TX(143), TX(9083), TX(149)}; invoke(t127073, NM(133), SITE(79490), t127074, uint32_t(3)); }); });
(void)({ const Value t127075 = P15_58899; ({ const Value t127076[] = {TX(9084), TX(149), Value(0.8)}; invoke(t127075, NM(129), SITE(79491), t127076, uint32_t(3)); }); });
(void)({ const Value t127077 = P15_58899; ({ const Value t127078[] = {({ const Value t127079[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_805, undefined, t127079, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127077, NM(129), SITE(79492), t127078, uint32_t(2)); }); });
(void)({ const Value t127080 = P15_58899; ({ const Value t127081[] = {TX(7020), ({ const Value t127082[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_805, undefined, t127082, uint32_t(3)); })}; invoke(t127080, NM(133), SITE(79493), t127081, uint32_t(2)); }); });
(void)({ const Value t127083 = P15_58899; ({ const Value t127084[] = {({ const Value t127085[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_805, undefined, t127085, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127083, NM(129), SITE(79494), t127084, uint32_t(2)); }); });
(void)({ const Value t127086 = P15_58899; ({ const Value t127087[] = {TX(117), ({ const Value t127088[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t127088, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t127086, NM(133), SITE(79495), t127087, uint32_t(3)); }); });
(void)({ const Value t127089 = P15_58899; ({ const Value t127090[] = {({ const Value t127091[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_805, undefined, t127091, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t127089, NM(129), SITE(79496), t127090, uint32_t(3)); }); });
(void)({ const Value t127092 = P15_58899; ({ const Value t127093[] = {({ const Value t127094[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_805, undefined, t127094, uint32_t(3)); }), TX(118)}; invoke(t127092, NM(129), SITE(79497), t127093, uint32_t(2)); }); });
(void)({ const Value t127095 = P15_58899; ({ const Value t127096[] = {L5_58904, Value(0.5), TX(123), Value(0.8)}; invoke(t127095, NM(128), SITE(79498), t127096, uint32_t(4)); }); });
(void)({ const Value t127097 = P15_58899; ({ const Value t127098[] = {TX(9085), Value(0.9), TX(123), Value(0.8)}; invoke(t127097, NM(117), SITE(79499), t127098, uint32_t(4)); }); });
Value M7_58905 = TX(9086);
(void)({ const Value t127099 = P15_58899; ({ const Value t127100[] = {M7_58905, TX(70)}; invoke(t127099, NM(116), SITE(79500), t127100, uint32_t(2)); }); });
(void)({ const Value t127101[] = {P15_58899, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(119), Value(1.2)}; call(G.bars3_812, undefined, t127101, uint32_t(7)); });
(void)({ const Value t127102 = P15_58899; ({ const Value t127103[] = {M7_58905, Value(0.5), TX(123), Value(0.7)}; invoke(t127102, NM(117), SITE(79501), t127103, uint32_t(4)); }); });
(void)({ const Value t127104 = P15_58899; ({ const Value t127105[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t127104, NM(136), SITE(79502), t127105, uint32_t(4)); }); });
Value C7_58906 = TX(9087);
(void)({ const Value t127106 = P15_58899; ({ const Value t127107[] = {C7_58906, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t127106, NM(135), SITE(79503), t127107, uint32_t(4)); }); });
(void)({ const Value t127108 = P15_58899; ({ const Value t127109[] = {C7_58906, Value(0.5), TX(123), Value(0.75)}; invoke(t127108, NM(128), SITE(79504), t127109, uint32_t(4)); }); });
(void)({ const Value t127110 = P15_58899; ({ const Value t127111[] = {TX(9088), Value(0.4), TX(123), Value(0.6)}; invoke(t127110, NM(128), SITE(79505), t127111, uint32_t(4)); }); });
(void)({ const Value t127112 = P15_58899; ({ const Value t127113[] = {TX(9089), Value(0.5), TX(123), Value(0.7)}; invoke(t127112, NM(128), SITE(79506), t127113, uint32_t(4)); }); });
(void)({ const Value t127114 = P15_58899; ({ const Value t127115[] = {TX(9090), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127114, NM(135), SITE(79507), t127115, uint32_t(4)); }); });
(void)({ const Value t127116 = P15_58899; ({ const Value t127117[] = {TX(9091), TX(70)}; invoke(t127116, NM(129), SITE(79508), t127117, uint32_t(2)); }); });
(void)({ const Value t127118 = P15_58899; ({ const Value t127119[] = {TX(9092), Value(0.45), TX(123), Value(0.55)}; invoke(t127118, NM(128), SITE(79509), t127119, uint32_t(4)); }); });
(void)({ const Value t127120 = P15_58899; ({ const Value t127121[] = {TX(9093), TX(70)}; invoke(t127120, NM(116), SITE(79510), t127121, uint32_t(2)); }); });
return undefined;
}
// draw 28769
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58940 = c[0]; 
Value o_58941 = ({ const Value t127424[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127424, uint32_t(3)); });
(void)({ const Value t127425 = P15_58940; ({ const Value t127426[] = {o_58941, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t127425, NM(117), SITE(79633), t127426, uint32_t(4)); }); });
(void)({ const Value t127427 = P15_58940; ({ const Value t127428[] = {({ const Value t127429[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t127429, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t127427, NM(117), SITE(79634), t127428, uint32_t(4)); }); });
Value H7_58942 = TX(9166);
(void)({ const Value t127430 = P15_58940; ({ const Value t127431[] = {H7_58942, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t127430, NM(116), SITE(79635), t127431, uint32_t(2)); }); });
(void)({ const Value t127432 = P15_58940; ({ const Value t127433[] = {H7_58942, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t127432, NM(127), SITE(79636), t127433, uint32_t(4)); }); });
(void)({ const Value t127434 = P15_58940; ({ const Value t127435[] = {H7_58942, Value(0.4), TX(70), Value(0.7)}; invoke(t127434, NM(117), SITE(79637), t127435, uint32_t(4)); }); });
(void)({ const Value t127436 = P15_58940; ({ const Value t127437[] = {TX(9167), Value(0.4), TX(70), Value(0.6)}; invoke(t127436, NM(117), SITE(79638), t127437, uint32_t(4)); }); });
(void)({ const Value t127438 = P15_58940; ({ const Value t127439[] = {({ const Value t127440[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_805, undefined, t127440, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127438, NM(116), SITE(79639), t127439, uint32_t(3)); }); });
(void)({ const Value t127441 = P15_58940; ({ const Value t127442[] = {({ const Value t127443[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_805, undefined, t127443, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t127441, NM(116), SITE(79640), t127442, uint32_t(2)); }); });
return undefined;
}
// bonnet 30081
Value w8942(const Call& c) { (void)c;     Value P15_59317 = c[0]; 
Value d_59318 = TX(9638);
(void)({ const Value t129697 = P15_59317; ({ const Value t129698[] = {d_59318, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129697, NM(127), SITE(80533), t129698, uint32_t(4)); }); });
(void)({ const Value t129699 = P15_59317; ({ const Value t129700[] = {TX(9639), Value(0.4), TX(123), Value(0.4)}; invoke(t129699, NM(117), SITE(80534), t129700, uint32_t(4)); }); });
(void)({ const Value t129701 = P15_59317; ({ const Value t129702[] = {TX(9640), Value(0.4), TX(123), Value(0.4)}; invoke(t129701, NM(117), SITE(80535), t129702, uint32_t(4)); }); });
return undefined;
}
// rear 30778
Value w8968(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59453 = c[0]; 
Value roof6_59454 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t130907 = P15_59453; ({ const Value t130908[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t130907, NM(150), SITE(80994), t130908, uint32_t(3)); }); });
(void)({ const Value t130909 = P15_59453; ({ const Value t130910[] = {TX(9873), TX(70)}; invoke(t130909, NM(116), SITE(80995), t130910, uint32_t(2)); }); });
(void)({ const Value t130911[] = {P15_59453, ({ const Value t130912[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t130912, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1470), {Value(0.5), Value(0.3)})}; call(G.shell2_839, undefined, t130911, uint32_t(5)); });
Value w_59455 = TX(9874);
(void)({ const Value t130913 = P15_59453; ({ const Value t130914[] = {w_59455, TX(120)}; invoke(t130913, NM(129), SITE(80996), t130914, uint32_t(2)); }); });
(void)({ const Value t130915[] = {P15_59453, w_59455, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.2)}), listed({Value(0.45), TX(113), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; call(G.side3_843, undefined, t130915, uint32_t(5)); });
(void)({ const Value t130916 = P15_59453; ({ const Value t130917[] = {w_59455, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.4), TX(1971), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130916, NM(135), SITE(80997), t130917, uint32_t(4)); }); });
(void)({ const Value t130918 = P15_59453; ({ const Value t130919[] = {w_59455, Value(0.5), TX(123), Value(0.7)}; invoke(t130918, NM(128), SITE(80998), t130919, uint32_t(4)); }); });
(void)({ const Value t130920 = P15_59453; ({ const Value t130921[] = {TX(9875), Value(0.4), TX(113), Value(0.5)}; invoke(t130920, NM(128), SITE(80999), t130921, uint32_t(4)); }); });
(void)({ const Value t130922 = P15_59453; ({ const Value t130923[] = {({ const Value t130924[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_838, undefined, t130924, uint32_t(4)); }), TX(70), Value(0.6)}; invoke(t130922, NM(116), SITE(81000), t130923, uint32_t(3)); }); });
(void)({ const Value t130925 = P15_59453; ({ const Value t130926[] = {({ const Value t130927[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t130927, uint32_t(4)); }), TX(116)}; invoke(t130925, NM(116), SITE(81001), t130926, uint32_t(2)); }); });
(void)({ const Value t130928 = P15_59453; ({ const Value t130929[] = {({ const Value t130930[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t130930, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130928, NM(127), SITE(81002), t130929, uint32_t(4)); }); });
Value c2_59456 = ({ const Value t130931[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull2_835, undefined, t130931, uint32_t(1)); });
(void)({ const Value t130932 = P15_59453; ({ const Value t130933[] = {c2_59456, roof6_59454}; invoke(t130932, NM(116), SITE(81003), t130933, uint32_t(2)); }); });
(void)({ const Value t130934 = P15_59453; ({ const Value t130935[] = {c2_59456, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.14), TX(70), Value(0.0)}), listed({Value(0.86), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t130934, NM(131), SITE(81004), t130935, uint32_t(4)); }); });
(void)({ const Value t130936 = P15_59453; ({ const Value t130937[] = {c2_59456, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t130936, NM(127), SITE(81005), t130937, uint32_t(4)); }); });
(void)({ const Value t130938 = P15_59453; ({ const Value t130939[] = {c2_59456, Value(0.5), TX(70), Value(0.8)}; invoke(t130938, NM(117), SITE(81006), t130939, uint32_t(4)); }); });
(void)({ const Value t130940 = P15_59453; ({ const Value t130941[] = {TX(9876), Value(0.4), TX(70), Value(0.5)}; invoke(t130940, NM(117), SITE(81007), t130941, uint32_t(4)); }); });
(void)({ const Value t130942 = P15_59453; ({ const Value t130943[] = {({ const Value t130944[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_838, undefined, t130944, uint32_t(3)); }), TX(152)}; invoke(t130942, NM(129), SITE(81008), t130943, uint32_t(2)); }); });
(void)({ const Value t130945 = P15_59453; ({ const Value t130946[] = {({ const Value t130947[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_838, undefined, t130947, uint32_t(3)); }), TX(152)}; invoke(t130945, NM(129), SITE(81009), t130946, uint32_t(2)); }); });
Value g_59457 = ({ const Value t130948[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull2_835, undefined, t130948, uint32_t(1)); });
(void)({ const Value t130949 = P15_59453; ({ const Value t130950[] = {g_59457, TX(70)}; invoke(t130949, NM(116), SITE(81010), t130950, uint32_t(2)); }); });
(void)({ const Value t130951 = P15_59453; ({ const Value t130952[] = {g_59457, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t130951, NM(127), SITE(81011), t130952, uint32_t(4)); }); });
(void)({ const Value t130953 = P15_59453; ({ const Value t130954[] = {g_59457, Value(1.5), TX(70), Value(1.0)}; invoke(t130953, NM(117), SITE(81012), t130954, uint32_t(4)); }); });
(void)({ const Value t130955 = P15_59453; ({ const Value t130956[] = {g_59457, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t130955, NM(117), SITE(81013), t130956, uint32_t(4)); }); });
Value l_59458 = TX(9877);
(void)({ const Value t130957 = P15_59453; ({ const Value t130958[] = {l_59458, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130957, NM(127), SITE(81014), t130958, uint32_t(4)); }); });
(void)({ const Value t130959 = P15_59453; ({ const Value t130960[] = {l_59458, Value(0.55), TX(123), Value(0.8)}; invoke(t130959, NM(117), SITE(81015), t130960, uint32_t(4)); }); });
(void)({ const Value t130961 = P15_59453; ({ const Value t130962[] = {TX(9878), TX(116)}; invoke(t130961, NM(116), SITE(81016), t130962, uint32_t(2)); }); });
(void)({ const Value t130963 = P15_59453; ({ const Value t130964[] = {TX(9878), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130963, NM(127), SITE(81017), t130964, uint32_t(4)); }); });
(void)({ const Value t130965 = P15_59453; ({ const Value t130966[] = {TX(9879), Value(0.4), TX(70), Value(0.8)}; invoke(t130965, NM(117), SITE(81018), t130966, uint32_t(4)); }); });
for (Walk t130967(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t130967.next();) { Value x_59461 = t130967.now();
{
(void)({ const Value t130968 = P15_59453; ({ const Value t130969[] = {glue({TX(89), Value((num(x_59461) - 0.8)), TX(9880), Value((num(x_59461) - 0.8)), TX(1), Value((truthy(x_59461) ? 65.0 : 74.0))}), Value(0.5), TX(113), Value(0.6)}; invoke(t130968, NM(117), SITE(81019), t130969, uint32_t(4)); }); });
(void)({ const Value t130970 = P15_59453; ({ const Value t130971[] = {glue({TX(89), add(x_59461, Value(0.8)), TX(9880), add(x_59461, Value(0.8)), TX(1), Value((truthy(x_59461) ? 65.0 : 74.0))}), Value(0.5), TX(1971), Value(0.6)}; invoke(t130970, NM(117), SITE(81020), t130971, uint32_t(4)); }); });
}
}
(void)({ const Value t130972 = P15_59453; ({ const Value t130973[] = {({ const Value t130974[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_838, undefined, t130974, uint32_t(3)); }), TX(128)}; invoke(t130972, NM(116), SITE(81021), t130973, uint32_t(2)); }); });
(void)({ const Value t130975 = P15_59453; ({ const Value t130976[] = {TX(9881), TX(116)}; invoke(t130975, NM(116), SITE(81022), t130976, uint32_t(2)); }); });
(void)({ const Value t130977 = P15_59453; ({ const Value t130978[] = {TX(9881), Value(0.3), TX(70), Value(0.5)}; invoke(t130977, NM(117), SITE(81023), t130978, uint32_t(4)); }); });
(void)({ const Value t130979 = P15_59453; ({ const Value t130980[] = {TX(9882), Value(0.4), TX(123), Value(0.4)}; invoke(t130979, NM(117), SITE(81024), t130980, uint32_t(4)); }); });
(void)({ const Value t130981 = P15_59453; ({ const Value t130982[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t130981, NM(136), SITE(81025), t130982, uint32_t(4)); }); });
Value t_59459 = TX(9883);
(void)({ const Value t130983 = P15_59453; ({ const Value t130984[] = {t_59459, TX(70)}; invoke(t130983, NM(129), SITE(81026), t130984, uint32_t(2)); }); });
(void)({ const Value t130985 = P15_59453; ({ const Value t130986[] = {TX(279), TX(9884)}; invoke(t130985, NM(133), SITE(81027), t130986, uint32_t(2)); }); });
(void)({ const Value t130987 = P15_59453; ({ const Value t130988[] = {TX(5217), TX(9885)}; invoke(t130987, NM(133), SITE(81028), t130988, uint32_t(2)); }); });
(void)({ const Value t130989 = P15_59453; ({ const Value t130990[] = {TX(143), TX(9886)}; invoke(t130989, NM(133), SITE(81029), t130990, uint32_t(2)); }); });
{ double x_59462 = 34.6;
for (; (x_59462 < 47.6); (void)(x_59462 = (x_59462 + 1.4))) {
(void)({ const Value t130992 = P15_59453; ({ const Value t130993[] = {glue({TX(89), Value(x_59462), TX(9887), Value(x_59462), TX(9888)}), Value(0.22), TX(70), Value(0.35)}; invoke(t130992, NM(128), SITE(81030), t130993, uint32_t(4)); }); });
} }
for (Walk t130994(listed({Value(53.0), Value(54.8)})); t130994.next();) { Value y_59463 = t130994.now();
(void)({ const Value t130995 = P15_59453; ({ const Value t130996[] = {glue({TX(9889), y_59463, TX(9890), y_59463}), Value(0.22), TX(70), Value(0.3)}; invoke(t130995, NM(128), SITE(81031), t130996, uint32_t(4)); }); });
}
(void)({ const Value t130997 = P15_59453; ({ const Value t130998[] = {t_59459, Value(0.4), TX(70), Value(0.8)}; invoke(t130997, NM(128), SITE(81032), t130998, uint32_t(4)); }); });
Value b_59460 = TX(9891);
(void)({ const Value t130999 = P15_59453; ({ const Value t131000[] = {b_59460, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t130999, NM(116), SITE(81033), t131000, uint32_t(2)); }); });
(void)({ const Value t131001 = P15_59453; ({ const Value t131002[] = {b_59460, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131001, NM(127), SITE(81034), t131002, uint32_t(4)); }); });
(void)({ const Value t131003 = P15_59453; ({ const Value t131004[] = {b_59460, Value(0.45), TX(70), Value(0.7)}; invoke(t131003, NM(117), SITE(81035), t131004, uint32_t(4)); }); });
for (Walk t131005(listed({Value(22.6), Value(29.6)})); t131005.next();) { Value x_59464 = t131005.now();
{
(void)({ const Value t131006 = P15_59453; ({ const Value t131007[] = {({ const Value t131008[] = {x_59464, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131008, uint32_t(3)); }), TX(128)}; invoke(t131006, NM(129), SITE(81036), t131007, uint32_t(2)); }); });
(void)({ const Value t131009 = P15_59453; ({ const Value t131010[] = {({ const Value t131011[] = {x_59464, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131011, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131009, NM(128), SITE(81037), t131010, uint32_t(4)); }); });
}
}
return undefined;
}
// function 31168
Value w8981(const Call& c) { (void)c;   Box* x_59552 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_59553 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t131661 = listOf(c[0]); Value a3_59555 = element(t131661, 0.0); Value b_59556 = element(t131661, 1.0); 
return glue({({ const Value t131662 = add(x_59552->v, a3_59555); ({ const Value t131663[] = {Value(1.0)}; invoke(t131662, NM(437), SITE(81293), t131663, uint32_t(1)); }); }), TX(1), ({ const Value t131664 = add(y_59553->v, b_59556); ({ const Value t131665[] = {Value(1.0)}; invoke(t131664, NM(437), SITE(81294), t131665, uint32_t(1)); }); })});
}
// form 31515
Value w8996(const Call& c) { (void)c;     Value x_59629 = c[0]; Value y_59630 = c[1]; Value w_59631 = c[2]; Value h4_59632 = c[3]; 
double c2_59633 = (Jmin(num(w_59631), num(h4_59632)) * 0.24);
return glue({TX(89), Value(((num(x_59629) - (num(w_59631) / 2.0)) + c2_59633)), TX(1), Value((num(y_59630) - (num(h4_59632) / 2.0))), TX(2725), Value((num(w_59631) - (2.0 * c2_59633))), TX(155), Value(c2_59633), TX(1), Value(c2_59633), TX(2726), Value((num(h4_59632) - (2.0 * c2_59633))), TX(155), Value((-c2_59633)), TX(1), Value(c2_59633), TX(2725), Value(((2.0 * c2_59633) - num(w_59631))), TX(155), Value((-c2_59633)), TX(1), Value((-c2_59633)), TX(2726), Value(((2.0 * c2_59633) - num(h4_59632))), TX(91)});
}
// draw 35147
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60679 = c[0]; Value L5_60680 = c[1]; Value X_60681 = c[2]; 
const Value t138791 = listOf(({ const Value t138790[] = {P15_60679, L5_60680, X_60681, made(SHAPE(1476), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap_926, undefined, t138790, uint32_t(4)); })); Value x_60682 = element(t138791, 0.0); Value y_60683 = element(t138791, 1.0);
(void)({ const Value t138792[] = {P15_60679, ({ const Value t138793[] = {Value((num(x_60682) * 0.52)), Value(0.0), Value((num(x_60682) * 0.36)), Value((num(y_60683) - 1.0))}; call(G.between_937, undefined, t138793, uint32_t(4)); }), Value(0.0), y_60683, Value(0.15)}; call(G.raise_929, undefined, t138792, uint32_t(5)); });
(void)({ const Value t138794[] = {P15_60679, Value((num(x_60682) * 0.52)), Value((num(x_60682) * 0.36)), Value(0.0), Value((num(y_60683) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_923, undefined, t138794, uint32_t(7)); });
(void)({ const Value t138795[] = {P15_60679, ({ const Value t138796[] = {Value((num(x_60682) * 0.52)), Value(0.0), Value((num(x_60682) * 0.36)), Value((num(y_60683) - 1.0))}; call(G.two3_935, undefined, t138796, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t138795, uint32_t(4)); });
(void)({ const Value t138797[] = {P15_60679, ({ const Value t138798[] = {Value((num(x_60682) * 0.58)), Value(0.0), Value((num(x_60682) * 0.42)), Value((num(y_60683) - 1.0))}; call(G.two3_935, undefined, t138798, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim2_925, undefined, t138797, uint32_t(4)); });
(void)({ const Value t138799[] = {P15_60679, ({ const Value t138800[] = {Value((num(x_60682) * 0.86)), Value(0.0), Value((num(x_60682) * 0.8)), Value((num(y_60683) - 10.0)), Value(2.0)}; call(G.two3_935, undefined, t138800, uint32_t(5)); }), Value(0.22)}; call(G.fold_928, undefined, t138799, uint32_t(3)); });
return undefined;
}
// at0 35445
Value f9184(Value l_60883, Value X_60876, Value L5_60875) { 
return ({ const Value t139305 = l_60883; ({ const Value t139306[] = {Value(function(w9185, "", 1, {X_60876, L5_60875}, 2))}; invoke(t139305, NM(16), SITE(83989), t139306, uint32_t(1)); }); });
}
// draw 35516
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60927 = c[0]; Value L5_60928 = c[1]; Value X_60929 = c[2]; 
Value q2_60930 = ({ const Value t139380[] = {Value((num(L5_60928) * 0.5))}; call(X_60929, undefined, t139380, uint32_t(1)); }); Value T6_60931 = get(get(P15_60927, NM(171), SITE(83998)), NM(328), SITE(83999));
(void)({ const Value t139381[] = {P15_60927, Value((num(q2_60930) * 0.62)), Value((num(q2_60930) * 0.5)), Value(4.0), Value((num(L5_60928) - 4.0)), Value((-14.0)), Value(22.0), made(SHAPE(1486), {Value((num(L5_60928) * 0.35)), Value((num(L5_60928) * 0.45))})}; call(G.swell_923, undefined, t139381, uint32_t(8)); });
(void)({ const Value t139382 = P15_60927; ({ const Value t139383[] = {glue({TX(89), ({ const Value t139384[] = {Value(((-num(q2_60930)) * 0.62))}; call(G.N3_922, undefined, t139384, uint32_t(1)); }), TX(1), ({ const Value t139385[] = {Value((num(L5_60928) * 0.1))}; call(G.N3_922, undefined, t139385, uint32_t(1)); }), TX(90), ({ const Value t139386[] = {Value(((-num(q2_60930)) * 0.58))}; call(G.N3_922, undefined, t139386, uint32_t(1)); }), TX(1), ({ const Value t139387[] = {Value((num(L5_60928) * 0.62))}; call(G.N3_922, undefined, t139387, uint32_t(1)); }), TX(67), ({ const Value t139388[] = {Value(((-num(q2_60930)) * 0.52))}; call(G.N3_922, undefined, t139388, uint32_t(1)); }), TX(1), ({ const Value t139389[] = {Value((num(L5_60928) * 0.9))}; call(G.N3_922, undefined, t139389, uint32_t(1)); }), TX(11335), ({ const Value t139390[] = {Value((num(q2_60930) * 0.62))}; call(G.N3_922, undefined, t139390, uint32_t(1)); }), TX(1), ({ const Value t139391[] = {Value((num(L5_60928) * 0.1))}; call(G.N3_922, undefined, t139391, uint32_t(1)); }), TX(90), ({ const Value t139392[] = {Value((num(q2_60930) * 0.58))}; call(G.N3_922, undefined, t139392, uint32_t(1)); }), TX(1), ({ const Value t139393[] = {Value((num(L5_60928) * 0.62))}; call(G.N3_922, undefined, t139393, uint32_t(1)); }), TX(67), ({ const Value t139394[] = {Value((num(q2_60930) * 0.52))}; call(G.N3_922, undefined, t139394, uint32_t(1)); }), TX(1), ({ const Value t139395[] = {Value((num(L5_60928) * 0.9))}; call(G.N3_922, undefined, t139395, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139382, NM(117), SITE(84000), t139383, uint32_t(4)); }); });
for (Walk t139396(listed({Value((-1.0)), Value(1.0)})); t139396.next();) { Value s2_60932 = t139396.now();
(void)({ const Value t139397 = P15_60927; ({ const Value t139398[] = {({ const Value t139399[] = {Value((less(s2_60932, Value(0.0), 1) ? (num(q2_60930) * 0.62) : ((-num(q2_60930)) * 0.98))), Value(0.0), Value((less(s2_60932, Value(0.0), 1) ? (num(q2_60930) * 0.98) : ((-num(q2_60930)) * 0.62))), Value((num(L5_60928) * 0.84)), Value(8.0)}; call(G.box6_932, undefined, t139399, uint32_t(5)); }), Value(0.0), Value((num(L5_60928) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139397, NM(127), SITE(84001), t139398, uint32_t(4)); }); });
}
if (truthy(T6_60931)) {
for (Walk t139400(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t139400.next();) { const Value t139401 = listOf(t139400.now()); Value a2_60933 = element(t139401, 0.0); Value c2_60934 = element(t139401, 1.0);
(void)({ const Value t139402 = P15_60927; ({ const Value t139403[] = {glue({TX(89), ({ const Value t139404[] = {Value((num(q2_60930) * num(a2_60933)))}; call(G.N3_922, undefined, t139404, uint32_t(1)); }), TX(6916), ({ const Value t139405[] = {Value(((num(q2_60930) * num(a2_60933)) * 0.95))}; call(G.N3_922, undefined, t139405, uint32_t(1)); }), TX(1), ({ const Value t139406[] = {Value((num(L5_60928) * 0.9))}; call(G.N3_922, undefined, t139406, uint32_t(1)); })}), Value(1.4), c2_60934, Value(1.0)}; invoke(t139402, NM(128), SITE(84002), t139403, uint32_t(4)); }); });
}
}
(void)({ const Value t139407 = P15_60927; ({ const Value t139408[] = {glue({TX(89), ({ const Value t139409[] = {Value((num(q2_60930) * 0.66))}; call(G.N3_922, undefined, t139409, uint32_t(1)); }), TX(1), ({ const Value t139410[] = {Value((num(L5_60928) * 0.86))}; call(G.N3_922, undefined, t139410, uint32_t(1)); }), TX(69), ({ const Value t139411[] = {Value((num(q2_60930) * 0.94))}; call(G.N3_922, undefined, t139411, uint32_t(1)); }), TX(1), ({ const Value t139412[] = {Value((num(L5_60928) * 0.84))}; call(G.N3_922, undefined, t139412, uint32_t(1)); })}), Value((truthy(get(get(P15_60927, NM(171), SITE(84003)), NM(655), SITE(84004))) ? 2.4 : 0.8)), TX(70), Value(0.8)}; invoke(t139407, NM(128), SITE(84005), t139408, uint32_t(4)); }); });
for (Walk t139413(listed({Value(0.26), Value(0.56)})); t139413.next();) { Value x_60935 = t139413.now();
(void)({ const Value t139414 = P15_60927; ({ const Value t139415[] = {({ const Value t139416[] = {Value(((num(q2_60930) * num(x_60935)) - 1.4)), Value(((num(L5_60928) * 0.8) - 1.4)), Value(((num(q2_60930) * num(x_60935)) + 1.4)), Value(((num(L5_60928) * 0.8) + 1.4)), Value(1.3)}; call(G.box6_932, undefined, t139416, uint32_t(5)); }), TX(116)}; invoke(t139414, NM(129), SITE(84006), t139415, uint32_t(2)); }); });
}
return undefined;
}
// function 35602
Value w9206(const Call& c) { (void)c;   const Value s2_60997 = c.fn->held_()[0];  Value i_60998 = c[0]; 
return ({ const Value t139526[] = {({ const Value t139527 = s2_60997; ({ const Value t139528[] = {i_60998, add(i_60998, Value(2.0))}; invoke(t139527, NM(74), SITE(84020), t139528, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(84019)), undefined, t139526, uint32_t(2)); });
}
// door 36283
Value w9284(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61339 = c[0]; 
Value I2_61340 = TX(11413); Value M7_61341 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t140532 = D11_61339; ({ const Value t140533[] = {I2_61340, M7_61341}; invoke(t140532, NM(127), SITE(84533), t140533, uint32_t(2)); }); });
(void)({ const Value t140534 = D11_61339; ({ const Value t140535[] = {I2_61340, Value(0.6), TX(152), Value(0.85)}; invoke(t140534, NM(48), SITE(84534), t140535, uint32_t(4)); }); });
(void)({ const Value t140536 = D11_61339; ({ const Value t140537[] = {({ const Value t140538 = D11_61339; ({ const Value t140539[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t140538, NM(15), SITE(84535), t140539, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140536, NM(116), SITE(84536), t140537, uint32_t(4)); }); });
(void)({ const Value t140540 = D11_61339; ({ const Value t140541[] = {TX(11414), Value(1.7), TX(116), Value(1.0), Value(3.0)}; invoke(t140540, NM(117), SITE(84537), t140541, uint32_t(5)); }); });
(void)({ const Value t140542 = D11_61339; ({ const Value t140543[] = {TX(11415), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t140542, NM(117), SITE(84538), t140543, uint32_t(5)); }); });
(void)({ const Value t140544[] = {D11_61339, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_955, undefined, t140544, uint32_t(5)); });
(void)({ const Value t140545 = D11_61339; ({ const Value t140546[] = {TX(11416), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t140545, NM(116), SITE(84539), t140546, uint32_t(4)); }); });
(void)({ const Value t140547 = D11_61339; ({ const Value t140548[] = {TX(11417), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t140547, NM(117), SITE(84540), t140548, uint32_t(5)); }); });
{ double i_61342 = 0.0;
for (; (i_61342 < 6.0); (i_61342 = (i_61342 + 1.0))) {
(void)({ const Value t140550 = D11_61339; ({ const Value t140551[] = {listed({listed({Value(4.0), Value((30.0 + (i_61342 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_61342 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t140550, NM(117), SITE(84541), t140551, uint32_t(4)); }); });
} }
(void)({ const Value t140552 = D11_61339; ({ const Value t140553[] = {TX(11418), Value(0.4), TX(152), Value(0.5)}; invoke(t140552, NM(48), SITE(84542), t140553, uint32_t(4)); }); });
return undefined;
}
// cut3 38551
Value w9449(const Call& c) { (void)c;   Box* R6_61873 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_61888 = c[0]; Value b_61889 = c[1]; 
(void)(R6_61873->v = ({ const Value t142398 = R6_61873->v; ({ const Value t142399[] = {Value(function(w9450, "", 1, {b_61889, a2_61888}, 2))}; invoke(t142398, NM(206), SITE(85578), t142399, uint32_t(1)); }); }));
return undefined;
}
// function 39186
Value w9528(const Call& c) { (void)c;     Value __62285 = c[0]; Value n3_62286 = c[1]; 
return ({ const Value t143014 = global(NM(122), SITE(86022)); ({ const Value t143015[] = {made(SHAPE(6), {n3_62286}), Value(function(w9529, "", 2, {n3_62286}, 2))}; invoke(t143014, NM(123), SITE(86023), t143015, uint32_t(2)); }); });
}
// function 42164
Value w9763(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_63454 = c.fn->held_()[0];   
return (truthy(get(S44_63454, NM(654), SITE(87906))) ? ({ const Value t145811[] = {S44_63454, Value((num(({ Value t145812 = get(S44_63454, NM(1085), SITE(87903)); add(t145812, get(S44_63454, NM(1086), SITE(87904))); })) / 2.0))}; call(G.slabTop_1271, undefined, t145811, uint32_t(2)); }) : ({ const Value t145813[] = {S44_63454, get(S44_63454, NM(1085), SITE(87905))}; call(G.slabTop_1271, undefined, t145813, uint32_t(2)); }));
}
// shop 42509
Value w9819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63724 = c[0]; Value i_63725 = c[1]; Value B14_63726 = c[2]; Value T6_63727 = c[3]; 
Value P15_63728 = get(T6_63727, NM(876), SITE(88359));
(void)({ const Value t146589 = B14_63726; ({ const Value t146590[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t146591[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_63728, undefined, t146591, uint32_t(1)); })}; invoke(t146589, NM(120), SITE(88360), t146590, uint32_t(5)); }); });
(void)({ const Value t146592 = B14_63726; ({ const Value t146593[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t146594[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63728, undefined, t146594, uint32_t(1)); })}; invoke(t146592, NM(120), SITE(88361), t146593, uint32_t(5)); }); });
(void)({ const Value t146595 = B14_63726; ({ const Value t146596[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t146597 = K2_63724; ({ const Value t146598[] = {({ const Value t146599 = K2_63724; ({ const Value t146600[] = {({ const Value t146601[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_63728, undefined, t146601, uint32_t(1)); }), G.WARM6_1327, Value((0.6 * num(get(get(K2_63724, NM(207), SITE(88362)), NM(65), SITE(88363)))))}; invoke(t146599, NM(556), SITE(88364), t146600, uint32_t(3)); }); })}; invoke(t146597, NM(555), SITE(88365), t146598, uint32_t(1)); }); })}; invoke(t146595, NM(120), SITE(88366), t146596, uint32_t(5)); }); });
if (less(get(B14_63726, NM(302), SITE(88367)), Value(5.0), 1)) {
(void)({ const Value t146602 = B14_63726; ({ const Value t146603[] = {({ Arr* t146604 = array(2); t146604->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t146604, ({ const Value t146605 = global(NM(122), SITE(88368)); ({ const Value t146606[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w9820, "", 2, {}, 2))}; invoke(t146605, NM(123), SITE(88369), t146606, uint32_t(2)); }); })); Value{t146604}; }), Value(0.8), Value(0.5)}; invoke(t146602, NM(210), SITE(88370), t146603, uint32_t(3)); }); });
}
(void)({ const Value t146607 = B14_63726; ({ const Value t146608[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t146609[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63728, undefined, t146609, uint32_t(1)); })}; invoke(t146607, NM(120), SITE(88371), t146608, uint32_t(5)); }); });
(void)({ const Value t146610 = B14_63726; ({ const Value t146611[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t146612[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_63728, undefined, t146612, uint32_t(1)); })}; invoke(t146610, NM(120), SITE(88372), t146611, uint32_t(5)); }); });
if (less(get(B14_63726, NM(302), SITE(88373)), Value(6.0), 1)) {
(void)({ const Value t146613 = B14_63726; ({ const Value t146614[] = {({ const Value t146615 = global(NM(122), SITE(88374)); ({ const Value t146616[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w9821, "", 2, {}, 2))}; invoke(t146615, NM(123), SITE(88375), t146616, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t146613, NM(210), SITE(88376), t146614, uint32_t(3)); }); });
}
(void)({ const Value t146617 = T6_63727; ({ const Value t146618[] = {B14_63726}; invoke(t146617, NM(673), SITE(88377), t146618, uint32_t(1)); }); });
(void)({ const Value t146619 = B14_63726; ({ const Value t146620[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t146621 = K2_63724; ({ const Value t146622[] = {({ const Value t146623 = K2_63724; ({ const Value t146624[] = {({ const Value t146625[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_63728, undefined, t146625, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K2_63724, NM(207), SITE(88378)), NM(65), SITE(88379)))))}; invoke(t146623, NM(556), SITE(88380), t146624, uint32_t(3)); }); })}; invoke(t146621, NM(555), SITE(88381), t146622, uint32_t(1)); }); })}; invoke(t146619, NM(120), SITE(88382), t146620, uint32_t(5)); }); });
(void)({ const Value t146626 = B14_63726; ({ const Value t146627[] = {TX(551), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t146628 = K2_63724; ({ const Value t146629[] = {(less(get(get(K2_63724, NM(207), SITE(88385)), NM(65), SITE(88386)), Value(0.3), 1) ? get(T6_63727, NM(1079), SITE(88383)) : ({ const Value t146630[] = {get(T6_63727, NM(1079), SITE(88384))}; call(P15_63728, undefined, t146630, uint32_t(1)); }))}; invoke(t146628, NM(555), SITE(88387), t146629, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146626, NM(39), SITE(88388), t146627, uint32_t(7)); }); });
return undefined;
}
// foot8 43047
double f9860(double X_63953, Value K2_63922, Value z_63930) { 
return (num(({ const Value t147197 = get(K2_63922, NM(104), SITE(88798)); ({ const Value t147198[] = {Value(X_63953), z_63930}; invoke(t147197, NM(81), SITE(88799), t147198, uint32_t(2)); }); })) - 1.0);
}
// function 49762
Value w10290(const Call& c) { (void)c;   const Value x_66540 = c.fn->held_()[0]; const Value y_66541 = c.fn->held_()[1];  Value a2_66544 = c[0]; 
return ({ Obj* t154144 = object(5); copyInto(t154144, a2_66544); t154144->put(NM(259), f10289(get(a2_66544, NM(259), SITE(93262)), x_66540, y_66541)); t154144->put(NM(605), f10289(get(a2_66544, NM(605), SITE(93263)), x_66540, y_66541)); t154144->put(NM(2879), f10289(get(a2_66544, NM(2879), SITE(93264)), x_66540, y_66541)); t154144->put(NM(183), f10289(get(a2_66544, NM(183), SITE(93265)), x_66540, y_66541)); Value{t154144}; });
}
// near15 51893
double f10463(Value o_67208, Value M7_67181) { 
return (num(({ Value t155864 = get(o_67208, NM(85), SITE(94923)); add(t155864, get(M7_67181, NM(85), SITE(94924))); })) / 2.0);
}
// partsOf 52160
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value o_67282 = c[0]; 
if (truthy(get(o_67282, NM(1510), SITE(95167)))) {
return null;
}
Value id_67283 = ({ Value t156083 = get(o_67282, NM(152), SITE(95168)); add(t156083, ({ const Value t156082 = get(o_67282, NM(148), SITE(95169)); truthy(t156082) ? t156082 : TX(2); })); });
Value p_67284 = ({ const Value t156084 = G.kinds3_1687; ({ const Value t156085[] = {id_67283}; invoke(t156084, NM(75), SITE(95170), t156085, uint32_t(1)); }); });
if (!truthy(p_67284)) {
(void)({ const Value t156086 = G.kinds3_1687; ({ const Value t156087[] = {id_67283, (p_67284 = ({ const Value t156089 = get(({ Value t156088 = get(o_67282, NM(152), SITE(95171)); f852(t156088, get(o_67282, NM(148), SITE(95172))); }), NM(798), SITE(95173)); ({ const Value t156090[] = {Value(function(w10482, "", 3, {}, 2))}; invoke(t156089, NM(16), SITE(95174), t156090, uint32_t(1)); }); }))}; invoke(t156086, NM(76), SITE(95175), t156087, uint32_t(2)); }); });
}
return p_67284;
}
// carries 52726
Value w10543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67624 = c[0]; Value v_67625 = c[1]; 
Value T6_67626 = get(self, NM(790), SITE(95827)); Value q2_67627 = get(T6_67626, NM(732), SITE(95828));
(void)({ const Value t156789 = null; set(self, NM(2967), t156789, SITE(95829)); t156789; });
if (((!less(v_67625, Value(0.3), 1) || !truthy(get(self, NM(484), SITE(95830)))) || !truthy(get(self, NM(3009), SITE(95831))))) {
return undefined;
}
double home2_67628 = (num(({ Value t156790 = get(q2_67627, NM(126), SITE(95832)); add(t156790, get(q2_67627, NM(302), SITE(95833))); })) - 1.0);
if (less(get(T6_67626, NM(143), SITE(95834)), Value((home2_67628 + 0.12)), 0)) {
{
if (truthy(({ const Value t156791 = self; ({ const Value t156792[] = {s2_67624, Value((10.0 + (num(v_67625) * 4.6))), Value((home2_67628 + ({ double t156793 = G.SLIM_1712; Jmax(t156793, num(get(self, NM(62), SITE(95835)))); })))}; invoke(t156791, NM(101), SITE(95836), t156792, uint32_t(3)); }); }))) {
{
(void)({ const bool t156794 = false; set(self, NM(3009), Value(t156794), SITE(95837)); t156794; });
(void)({ const double t156798 = ({ Value t156797 = get(self, NM(152), SITE(95838)); Jmin(num(t156797), (num(({ const Value t156795 = self; ({ const Value t156796[] = {s2_67624, v_67625}; invoke(t156795, NM(1892), SITE(95839), t156796, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t156798), SITE(95840)); t156798; });
}
}
return undefined;
}
}
Value E2_67629 = ((({ Value t156802 = get(T6_67626, NM(502), SITE(95842)); (num(t156802) - num(({ const Value t156801 = get(self, NM(3025), SITE(95843)); !t156801.none() ? t156801 : Value((-9.0)); }))); }) < 0.5) ? made(SHAPE(1649), {Value(0.0)}) : ({ const Value t156799 = self; ({ const Value t156800[] = {s2_67624, Value((10.0 + (num(v_67625) * 4.6)))}; invoke(t156799, NM(101), SITE(95841), t156800, uint32_t(2)); }); }));
if (!truthy(E2_67629)) {
return undefined;
}
double m3_67630 = Jmax(0.1, (num(get(T6_67626, NM(143), SITE(95844))) - home2_67628)); double need3_67631 = ((m3_67630 / Jmax(0.12, Jmin(1.45, (num(v_67625) * 0.11)))) + 0.6); double wait_67632 = (((num(get(E2_67629, NM(550), SITE(95845))) / num(v_67625)) - need3_67631) - 0.3); Value go4_67633 = ((wait_67632 <= 0.0) ? Value(!truthy(({ const Value t156803 = self; ({ const Value t156804[] = {s2_67624, v_67625, Value(home2_67628), Value(0.0), Value(Jmin(0.7, (need3_67631 * 0.6)))}; invoke(t156803, NM(3026), SITE(95846), t156804, uint32_t(5)); }); }))) : ({ const Value t156809 = ({ const Value t156805 = self; ({ const Value t156806[] = {s2_67624, v_67625, Value(home2_67628), Value((wait_67632 - 0.1)), Value((wait_67632 + need3_67631))}; invoke(t156805, NM(3026), SITE(95847), t156806, uint32_t(5)); }); }); !truthy(t156809) ? t156809 : Value(!truthy(({ const Value t156807 = self; ({ const Value t156808[] = {s2_67624, v_67625, Value(home2_67628), Value(0.0), Value((need3_67631 + 0.3))}; invoke(t156807, NM(3026), SITE(95848), t156808, uint32_t(5)); }); }))); }));
if (!truthy(go4_67633)) {
{
(void)({ const double t156810 = Jmax(0.0, wait_67632); set(self, NM(2967), Value(t156810), SITE(95849)); t156810; });
return undefined;
}
}
(void)({ const bool t156811 = false; set(self, NM(3009), Value(t156811), SITE(95850)); t156811; });
(void)({ const double t156814 = (num(({ const Value t156812 = self; ({ const Value t156813[] = {s2_67624, v_67625}; invoke(t156812, NM(1892), SITE(95851), t156813, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t156814), SITE(95852)); t156814; });
(void)({ const bool t156815 = true; set(self, NM(2062), Value(t156815), SITE(95853)); t156815; });
(void)({ Value t156818 = get(self, NM(1972), SITE(95856)); ({ const Value t156817 = add(({ const Value t156816 = get(get(self, NM(1972), SITE(95854)), NM(3027), SITE(95855)); truthy(t156816) ? t156816 : Value(0.0); }), Value(1.0)); set(t156818, NM(3027), t156817, SITE(95857)); t156817; }); });
return undefined;
}
// fresh 52858
Value w10553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t156939 = (-9.0); set(self, NM(3025), Value(t156939), SITE(95993)); t156939; });
(void)({ const bool t156943 = ({ const bool t156942 = ({ const bool t156941 = ({ const bool t156940 = false; set(self, NM(3028), Value(t156940), SITE(95994)); t156940; }); set(self, NM(2062), Value(t156941), SITE(95995)); t156941; }); set(self, NM(3029), Value(t156942), SITE(95996)); t156942; }); set(self, NM(3009), Value(t156943), SITE(95997)); t156943; });
(void)({ const Value t156944 = null; set(self, NM(2967), t156944, SITE(95998)); t156944; });
(void)({ Value t156946; t156946 = ({ const Value t156947 = get(self, NM(2909), SITE(95999)); if (t156947.none()) goto L156945; invoke(t156947, NM(530), SITE(96000), nullptr, uint32_t(0)); }); L156945: t156946; });
(void)({ const double t156948 = 0.0; set(self, NM(62), Value(t156948), SITE(96001)); t156948; });
(void)({ const double t156949 = (-9.0); set(self, NM(2383), Value(t156949), SITE(96002)); t156949; });
(void)({ const double t156950 = 0.0; set(self, NM(117), Value(t156950), SITE(96003)); t156950; });
(void)({ const Value t156951 = null; set(self, NM(152), t156951, SITE(96004)); t156951; });
(void)({ const Value t156952 = null; set(self, NM(806), t156952, SITE(96005)); t156952; });
(void)({ const Value t156953 = null; set(self, NM(359), t156953, SITE(96006)); t156953; });
(void)({ const Value t156954 = null; set(self, NM(146), t156954, SITE(96007)); t156954; });
(void)({ const bool t156955 = false; set(self, NM(656), Value(t156955), SITE(96008)); t156955; });
(void)({ const double t156956 = 0.0; set(self, NM(2993), Value(t156956), SITE(96009)); t156956; });
(void)({ const Value t156957 = get(self, NM(1556), SITE(96010)); ({ const Value t156958[] = {Value(0.0)}; invoke(t156957, NM(204), SITE(96011), t156958, uint32_t(1)); }); });
(void)({ const double t156959 = 0.0; set(self, NM(3031), Value(t156959), SITE(96012)); t156959; });
return undefined;
}
// plan 53029
Value w10563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67743 = get(self, NM(790), SITE(96205)); Value q2_67744 = get(T6_67743, NM(732), SITE(96206)); Value a2_67745 = get(self, NM(1556), SITE(96207)); Value fast_67746 = get(T6_67743, NM(1155), SITE(96208)); double home2_67747 = (num(({ Value t157125 = get(q2_67744, NM(126), SITE(96209)); add(t157125, get(q2_67744, NM(302), SITE(96210))); })) - 1.0); Value hard_67748 = ({ const Value t157126 = fast_67746; truthy(t157126) ? t157126 : Value(!equal(get(self, NM(2967), SITE(96211)), null)); }); double top3_67749 = ({ double t157127 = (truthy(hard_67748) ? 1.55 : 0.95); Jmin(t157127, (std::fabs(num(get(T6_67743, NM(296), SITE(96212)))) * 0.11)); }); double acc_67750 = (truthy(hard_67748) ? 2.6 : 1.05);
Value x_67751 = get(T6_67743, NM(143), SITE(96213)); Value u_67752 = get(T6_67743, NM(1583), SITE(96214));
{ double i_67753 = 0.0;
for (; ({ double t157129 = i_67753; (t157129 <= G.SEE_1710); }); (i_67753 = (i_67753 + 1.0))) {
{
(void)({ double t157133 = i_67753; ({ const Value t157132 = ({ const Value t157130 = self; ({ const Value t157131[] = {x_67751, q2_67744}; invoke(t157130, NM(8), SITE(96215), t157131, uint32_t(2)); }); }); put(a2_67745, Value(t157133), t157132); t157132; }); });
{ double j_67754 = 0.0;
for (; (j_67754 < 2.0); (j_67754 = (j_67754 + 1.0))) {
{
double d_67755 = ({ Value t157137 = ((!equal(get(self, NM(2967), SITE(96217)), null) && ({ double t157136 = ({ double t157135 = i_67753; (t157135 * G.STEP2_1709); }); less(Value(t157136), get(self, NM(2967), SITE(96218)), 3); })) ? Value(home2_67747) : get(self, NM(2993), SITE(96216))); (num(t157137) - num(x_67751)); }); Value w_67756 = ({ const Value t157138[] = {Value((Jsign(d_67755) * Jmin((4.5 * std::fabs(d_67755)), std::sqrt(((1.7 * acc_67750) * std::fabs(d_67755)))))), Value((-top3_67749)), Value(top3_67749)}; call(G.clamp4_264, undefined, t157138, uint32_t(3)); });
double b_67757 = (({ double t157139 = (((std::fabs(num(w_67756)) < std::fabs(num(u_67752))) || ((num(w_67756) * num(u_67752)) < 0.0)) ? Jmax(acc_67750, 2.2) : acc_67750); (t157139 * G.STEP2_1709); }) / 2.0);
(void)(u_67752 = ({ Value t157141 = u_67752; add(t157141, ({ const Value t157140[] = {Value((num(w_67756) - num(u_67752))), Value((-b_67757)), Value(b_67757)}; call(G.clamp4_264, undefined, t157140, uint32_t(3)); })); }));
(void)(x_67751 = ({ Value t157143 = x_67751; add(t157143, Value((({ Value t157142 = u_67752; (num(t157142) * G.STEP2_1709); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// function 53540
Value w10596(const Call& c) { (void)c;     Value a2_68023 = c[0]; Value b_68024 = c[1]; 
return Value(({ Value t158000 = get(a2_68023, NM(103), SITE(97111)); (num(t158000) - num(get(b_68024, NM(103), SITE(97112)))); }));
}
// near15 53721
bool f10610(Value s2_68116, Value v_68117, Value len3_68118, Value o_68110, double t_68114) { 
double d_68119 = ({ double t158239 = ({ double t158238 = (num(s2_68116) - num(get(o_68110, NM(103), SITE(97381)))); (t158238 * num(get(o_68110, NM(370), SITE(97382)))); }); (t158239 - (num(add(len3_68118, get(o_68110, NM(85), SITE(97383)))) / 2.0)); });
return ((d_68119 > 0.0) && (d_68119 < (num(add(get(o_68110, NM(296), SITE(97384)), v_68117)) * t_68114)));
}
// room 54088
Value w10637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68268 = c[0]; 
return ({ double t158781 = (0.8 + (3.0 * Jmax(0.0, (-num(get(get(self, NM(790), SITE(97947)), NM(296), SITE(97948))))))); add(Value(t158781), ({ const Value t158775 = self; ({ const Value t158776[] = {o_68268, ({ const Value t158777[] = {Value(({ Value t158780 = ({ const Value t158778 = self; ({ const Value t158779[] = {o_68268}; invoke(t158778, NM(1320), SITE(97949), t158779, uint32_t(1)); }); }); (num(t158780) - num(get(o_68268, NM(81), SITE(97950)))); })), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t158777, uint32_t(3)); })}; invoke(t158775, NM(617), SITE(97951), t158776, uint32_t(2)); }); })); });
}
// kin2 54095
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value what_68269 = c[0]; Value l_68270 = restArgs(c, 1); 
for (Walk t158782(l_68270); t158782.next();) { Value k_68271 = t158782.now();
(void)({ const Value t158783 = what_68269; put(G.KIN_1731, k_68271, t158783); t158783; });
}
return undefined;
}
// function 54292
Value w10661(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68321 = c.fn->held_()[0];  Value o_68322 = c[0]; 
return ({ const Value t158962 = ({ const Value t158960 = ({ const Value t158958 = ({ const Value t158957 = get(o_68322, NM(780), SITE(98109)); truthy(t158957) ? t158957 : get(o_68322, NM(822), SITE(98110)); }); truthy(t158958) ? t158958 : get(o_68322, NM(845), SITE(98111)); }); truthy(t158960) ? t158960 : Value((std::fabs(({ Value t158959 = get(o_68322, NM(103), SITE(98112)); (num(t158959) - num(get(self, NM(103), SITE(98113)))); })) < 90.0)); }); truthy(t158962) ? t158962 : Value(less(({ const Value t158961 = self; invoke(t158961, NM(1383), SITE(98114), nullptr, uint32_t(0)); }), k_68321, 0)); });
}
// pull 54808
Value w10707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1930), SITE(99060)))) {
return Value(true);
}
if (truthy(({ const Value t159739 = ({ const Value t159738 = get(self, NM(1140), SITE(99061)); truthy(t159738) ? t159738 : Value(less(get(self, NM(224), SITE(99062)), Value(0.4), 1)); }); truthy(t159739) ? t159739 : Value((truthy(get(get(self, NM(1512), SITE(99069)), NM(220), SITE(99070))) ? (!equal(get(get(self, NM(1512), SITE(99063)), NM(152), SITE(99064)), null) || less(get(get(self, NM(1512), SITE(99065)), NM(117), SITE(99066)), Value(0.0), 1)) : (less(get(self, NM(143), SITE(99067)), Value(0.4), 1) || less(get(self, NM(792), SITE(99068)), Value(0.4), 1)))); }))) {
return Value(false);
}
if (less(({ const Value t159740 = self; ({ const Value t159741[] = {get(self, NM(103), SITE(99071)), get(self, NM(296), SITE(99072))}; invoke(t159740, NM(640), SITE(99073), t159741, uint32_t(2)); }); }), Value((-0.55)), 1)) {
{
(void)({ Value t159743 = get(self, NM(1512), SITE(99075)); ({ const Value t159742 = get(self, NM(502), SITE(99074)); set(t159743, NM(2697), t159742, SITE(99076)); t159742; }); });
return Value(false);
}
}
(void)({ const double t159744 = 1.0; set(self, NM(1930), Value(t159744), SITE(99077)); t159744; });
return Value(true);
}
// function 56141
Value w10779(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68972 = c.fn->held_()[0];  Value X_68999 = c[0]; 
return Value(({ Value t161175 = ({ const Value t161172[] = {({ const Value t161173 = w_68972; ({ const Value t161174[] = {X_68999}; invoke(t161173, NM(497), SITE(100744), t161174, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t161172, uint32_t(1)); }); (num(t161175) - G.OURS_289); }));
}
// function 56258
Value w10808(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value area6_69031 = c.fn->held_()[3]; const Value w_69023 = c.fn->held_()[4]; const Value free4_69033 = c.fn->held_()[5]; const Value N8_69026 = c.fn->held_()[6]; const bool fresh5_69046 = truthy(c.fn->held_()[7]); const Value D11_69048 = c.fn->held_()[8]; const Value out10_69022 = c.fn->held_()[9];  Value h4_69148 = c[0]; 
bool wide5_69149 = ({ Value t161438 = ({ const Value t161437[] = {Value(0.0)}; call(h4_69148, undefined, t161437, uint32_t(1)); }); less(t161438, Value((equal(get(self, NM(80), SITE(100869)), TX(560)) ? 0.5 : 0.32)), 0); }); double l_69150 = (wide5_69149 ? (4.0 + (16.0 * Jpow(num(({ const Value t161439[] = {Value(1.0)}; call(h4_69148, undefined, t161439, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t161440[] = {Value(1.0)}; call(h4_69148, undefined, t161440, uint32_t(1)); })), 1.5)))); double X_69151 = (S03_69025 + ({ Value t161442 = ({ const Value t161441[] = {Value(2.0)}; call(h4_69148, undefined, t161441, uint32_t(1)); }); (num(t161442) * G.CELL6_1813); })); double c2_69152 = f10798(Value(X_69151), ({ const Value t161443[] = {Value(3.0)}; call(h4_69148, undefined, t161443, uint32_t(1)); }), w_69023);
if (!truthy(f10805(Value((X_69151 - 3.0)), Value(((X_69151 + l_69150) + 3.0)), free4_69033, N8_69026))) {
return undefined;
}
double u_69153 = (wide5_69149 ? 1.72 : (0.45 + (0.5 * num(({ const Value t161444[] = {Value(4.0)}; call(h4_69148, undefined, t161444, uint32_t(1)); }))))); double o_69154 = (wide5_69149 ? c2_69152 : (c2_69152 + ({ double t161448 = ({ double t161446 = (less(({ const Value t161445[] = {Value(5.0)}; call(h4_69148, undefined, t161445, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161446 * G.TRACK_313); }); (t161448 * (0.7 + (0.5 * num(({ const Value t161447[] = {Value(6.0)}; call(h4_69148, undefined, t161447, uint32_t(1)); }))))); }))); Value f3_69155 = f10804(({ const Value t161449[] = {Value(7.0)}; call(h4_69148, undefined, t161449, uint32_t(1)); }), fresh5_69046, D11_69048); double k_69156 = ({ double t161451 = (num(({ const Value t161450[] = {Value(8.0)}; call(h4_69148, undefined, t161450, uint32_t(1)); })) - 0.5); (t161451 * ((equal(get(self, NM(80), SITE(100870)), TX(560)) || equal(get(self, NM(80), SITE(100871)), TX(49))) ? 0.06 : 0.3)); });
(void)({ Value t161455 = listed({listed({Value(X_69151), Value((o_69154 - u_69153))}), listed({Value((X_69151 + l_69150)), Value(((o_69154 - u_69153) + (k_69156 * 0.2)))}), listed({Value(((X_69151 + l_69150) + k_69156)), Value((o_69154 + u_69153))}), listed({Value((X_69151 + k_69156)), Value(((o_69154 + u_69153) - (k_69156 * 0.3)))})}); f10788(t161455, f3_69155, made(SHAPE(1684), {Value(((less(f3_69155, Value(0.8), 0) && less(({ const Value t161452[] = {Value(11.0)}; call(h4_69148, undefined, t161452, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t161453[] = {Value(9.0)}; call(h4_69148, undefined, t161453, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_69152 == 0.0) && less(f3_69155, Value(1.0), 0)) && (l_69150 > 2.0)) && less(({ const Value t161454[] = {Value(10.0)}; call(h4_69148, undefined, t161454, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_69022); });
return undefined;
}
// swat 56735
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value t_69589 = c[0]; 
return made(SHAPE(1698), {listed({Value((0.3 + (0.16 * num(({ const Value t162200[] = {Value((num(t_69589) * 11.0))}; call(G.sin3_1842, undefined, t162200, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t162201[] = {Value((num(t_69589) * 9.0))}; call(G.cos2_1843, undefined, t162201, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t162202[] = {Value((num(t_69589) * 8.0))}; call(G.sin3_1842, undefined, t162202, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t162203[] = {Value((num(t_69589) * 4.0))}; call(G.sin3_1842, undefined, t162203, uint32_t(1)); })))), Value((0.05 * num(({ const Value t162204[] = {Value((num(t_69589) * 6.0))}; call(G.sin3_1842, undefined, t162204, uint32_t(1)); }))))});
}
// kind 57784
Value w11001(const Call& c) { Globals& G = *now_; (void)c;     Value b_69670 = c[0]; Value h4_69671 = c[1]; Value o_69672 = c[2]; 
return ({ Obj* t162360 = object(5); t162360->put(NM(6), element(G.BODY2_1885, b_69670)); copyInto(t162360, ({ Value t162361 = G.LEGS3_1886; element(t162361, (truthy(get(element(G.HEAD2_1887, h4_69671), NM(995), SITE(101088))) ? TX(11855) : TX(11856))); })); copyInto(t162360, element(G.HEAD2_1887, h4_69671)); t162360->put(NM(681), Value(0.24)); copyInto(t162360, o_69672); Value{t162360}; });
}
// solidAt 61220
Value w11125(const Call& c) { (void)c;     Value kind3_70179 = c[0]; Value mid6_70180 = c[1]; Value land2_70181 = c[2]; 
return ({ const Value t163289 = f1167(kind3_70179, mid6_70180, land2_70181); ({ const Value t163290[] = {Value(function(w11126, "", 2, {mid6_70180}, 2))}; invoke(t163289, NM(16), SITE(101662), t163290, uint32_t(1)); }); });
}
// function 62865
Value w11249(const Call& c) { (void)c;     Value g_70730 = c[0]; 
return Value(!truthy(get(g_70730, NM(1585), SITE(102844))));
}
// function 62928
Value w11269(const Call& c) { (void)c;   Box* x_70784 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t165268 = listOf(c[0]); Value s2_70788 = element(t165268, 0.0); 
return Value(less(s2_70788, x_70784->v, 0));
}
// function 63318
Value w11299(const Call& c) { Globals& G = *now_; (void)c;   const Value b_70925 = c.fn->held_()[0]; const Value u_70926 = c.fn->held_()[1];  Value v_70927 = c[0]; Value q2_70928 = c[1]; 
return add(v_70927, Value(({ double t165804 = (num(element(b_70925, q2_70928)) - num(v_70927)); (t165804 * num(({ const Value t165803[] = {u_70926}; call(G.clamp4_264, undefined, t165803, uint32_t(1)); }))); })));
}
// function 68243
static Sleeper g11406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71251 = c[0]; 
Value a2_71252 = ({ const Value t167620 = S44_71251; ({ const Value t167621[] = {TX(1131)}; invoke(t167620, NM(1129), SITE(104914), t167621, uint32_t(1)); }); }); Value n3_71253 = ({ const Value t167622 = S44_71251; ({ const Value t167623[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t167622, NM(1128), SITE(104915), t167623, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167624 = a2_71252; ({ const Value t167625[] = {get(S44_71251, NM(7), SITE(104916)), get(S44_71251, NM(493), SITE(104917))}; invoke(t167624, NM(1127), SITE(104918), t167625, uint32_t(2)); }); })});
{ double i_71254 = 0.0;
for (; less(Value(i_71254), n3_71253, 0); (i_71254 = (i_71254 + 1.0))) {
{
(void)({ const Value t167627 = S44_71251; ({ const Value t167628[] = {TX(1470), Value((-14.0)), a2_71252, Value(1.0)}; invoke(t167627, NM(1113), SITE(104919), t167628, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167629 = a2_71252; ({ const Value t167630[] = {TX(1470), Value(2.0)}; invoke(t167629, NM(1131), SITE(104920), t167630, uint32_t(2)); }); })});
}
} }
if (less(n3_71253, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t167631 = a2_71252; ({ const Value t167632[] = {TX(1382), Value(1.6)}; invoke(t167631, NM(1131), SITE(104921), t167632, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t167633 = a2_71252; ({ const Value t167634[] = {TX(1138), Value(1.4), made(SHAPE(184), {TX(1227), TX(519)})}; invoke(t167633, NM(1131), SITE(104922), t167634, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167635 = a2_71252; invoke(t167635, NM(143), SITE(104923), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 69631
static Sleeper g11488(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71516 = c[0]; Value up6_71517 = c[1]; Value t168958 = c[2]; if (t168958.undef()) t168958 = Value(object()); Value o_71518 = t168958; 
Value q2_71519 = ({ Value t168959 = G.FOWL_1913; element(t168959, get(self, NM(1152), SITE(105919))); });
if (!truthy(q2_71519)) {
co_return undefined;
}
Value x02_71520 = get(self, NM(7), SITE(105920)); Value u0_71521 = ({ const Value t168960 = get(self, NM(145), SITE(105921)); truthy(t168960) ? t168960 : Value(0.0); }); Value z0_71522 = get(self, NM(493), SITE(105922)); Value z1_71523 = ({ const Value t168961 = get(o_71518, NM(493), SITE(105923)); !t168961.none() ? t168961 : z0_71522; }); bool sits2_71524 = (!less(get(self, NM(390), SITE(105924)), Value(0.5), 1) && !truthy(get(o_71518, NM(756), SITE(105925)))); Value d_71525 = ({ const Value t168962[] = {Value((num(x_71516) - num(x02_71520))), Value(((num(up6_71517) - num(u0_71521)) * 0.8))}; call(G.hypot5_2191, undefined, t168962, uint32_t(2)); }); Value v_71526 = ({ const Value t168963 = get(o_71518, NM(1110), SITE(105926)); truthy(t168963) ? t168963 : Value((3.4 + (2.2 * Jpow(num(get(q2_71519, NM(527), SITE(105927))), 0.5)))); }); bool land2_71527 = !equal(get(o_71518, NM(104), SITE(105928)), Value(false)); Value sail2_71528 = ({ const bool t168964 = less(get(q2_71519, NM(527), SITE(105929)), Value(1.1), 1); t168964 ? Value(t168964) : get(q2_71519, NM(1046), SITE(105930)); });
(void)({ const bool t168965 = true; set(self, NM(3133), Value(t168965), SITE(105931)); t168965; });
(void)({ const Value t168966 = self; invoke(t168966, NM(780), SITE(105932), nullptr, uint32_t(0)); });
(void)({ const double t168967 = 0.0; set(self, NM(990), Value(t168967), SITE(105933)); t168967; });
if (less(({ const Value t168968[] = {Value((num(x_71516) - num(x02_71520)))}; call(G.abs8_2190, undefined, t168968, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t168969 = (less(x_71516, x02_71520, 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t168969), SITE(105934)); t168969; });
}
(void)({ const Value t168971 = self; Value t168970 = get(t168971, NM(1039), SITE(105935)); if (t168970.none()) { t168970 = get(self, NM(80), SITE(105937)); set(t168971, NM(1039), t168970, SITE(105936)); } t168970; });
Value flap_71529 = Value(function(w11489, "flap", 1, {q2_71519, self}, 2));
if (sits2_71524) {
{ Value t2_71533 = Value(0.0);
for (; less(t2_71533, Value(0.24), 0); ) {
{
(void)(t2_71533 = ({ Value t168973 = t2_71533; add(t168973, (co_await Rest{undefined})); }));
(void)({ const Value t168975 = ({ const Value t168974[] = {Value((num(t2_71533) / 0.2))}; call(G.clamp7_2194, undefined, t168974, uint32_t(1)); }); set(self, NM(877), t168975, SITE(105938)); t168975; });
(void)({ const double t168977 = (0.55 * num(({ const Value t168976[] = {Value((num(t2_71533) / 0.24))}; call(G.clamp7_2194, undefined, t168976, uint32_t(1)); }))); set(self, NM(390), Value(t168977), SITE(105939)); t168977; });
(void)({ const double t168978 = 0.5; set(self, NM(739), Value(t168978), SITE(105940)); t168978; });
(void)({ const double t168979 = 1.2; set(self, NM(1039), Value(t168979), SITE(105941)); t168979; });
}
} }
} else {
(void)({ const double t168980 = 1.0; set(self, NM(390), Value(t168980), SITE(105942)); t168980; });
}
double T6_71530 = (((num(d_71525) / num(v_71526)) + (sits2_71524 ? 0.45 : 0.0)) + (land2_71527 ? 0.55 : 0.0));
Value t_71531 = Value(0.0);
while (less(t_71531, Value(T6_71530), 0)) {
{
Value dt_71534 = (co_await Rest{undefined});
(void)(t_71531 = ({ const Value t168981[] = {Value(T6_71530), add(t_71531, dt_71534)}; call(G.min9_2188, undefined, t168981, uint32_t(2)); }));
double u_71535 = (num(t_71531) / T6_71530); double s2_71536 = ((sits2_71524 && land2_71527) ? ((u_71535 * u_71535) * (3.0 - (2.0 * u_71535))) : (sits2_71524 ? Jpow(u_71535, 1.6) : (land2_71527 ? (1.0 - Jpow((1.0 - u_71535), 1.7)) : u_71535))); double rest5_71537 = (T6_71530 - num(t_71531)); Value brake_71538 = (land2_71527 ? ({ const Value t168982[] = {Value(((0.75 - rest5_71537) / 0.55))}; call(G.clamp7_2194, undefined, t168982, uint32_t(1)); }) : Value(0.0)); Value start3_71539 = (sits2_71524 ? ({ const Value t168983[] = {Value((1.1 - num(t_71531)))}; call(G.clamp7_2194, undefined, t168983, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t168984 = add(x02_71520, Value(((num(x_71516) - num(x02_71520)) * s2_71536))); set(self, NM(7), t168984, SITE(105943)); t168984; });
(void)({ const Value t168985 = add(z0_71522, Value(((num(z1_71523) - num(z0_71522)) * s2_71536))); set(self, NM(493), t168985, SITE(105944)); t168985; });
double rise_71540 = ((land2_71527 && less(up6_71517, u0_71521, 2)) ? (1.0 - Jpow((1.0 - s2_71536), 1.5)) : (land2_71527 ? Jpow(s2_71536, 0.8) : Jpow(s2_71536, (less(up6_71517, u0_71521, 1) ? 1.15 : 1.0))));
(void)({ const Value t168989 = ({ const Value t168986[] = {Value((land2_71527 ? 0.0 : 0.1)), ({ Value t168988 = add(u0_71521, Value(((num(up6_71517) - num(u0_71521)) * rise_71540))); add(t168988, Value((land2_71527 ? ({ double t168987 = (0.44 * num(brake_71538)); (t168987 * (1.0 - num(brake_71538))); }) : 0.0))); })}; call(G.max9_2189, undefined, t168986, uint32_t(2)); }); set(self, NM(145), t168989, SITE(105945)); t168989; });
(void)({ const Value t168993 = ({ const Value t168990[] = {Value(1.0), ({ Value t168992 = ({ const Value t168991 = get(self, NM(390), SITE(105946)); truthy(t168991) ? t168991 : Value(0.0); }); add(t168992, Value((num(dt_71534) / 0.2))); })}; call(G.min9_2188, undefined, t168990, uint32_t(2)); }); set(self, NM(390), t168993, SITE(105947)); t168993; });
(void)({ const Value t168997 = ({ const Value t168994[] = {Value(0.0), Value(({ Value t168996 = ({ const Value t168995 = get(self, NM(877), SITE(105948)); truthy(t168995) ? t168995 : Value(0.0); }); (num(t168996) - (num(dt_71534) / 0.15)); }))}; call(G.max9_2189, undefined, t168994, uint32_t(2)); }); set(self, NM(877), t168997, SITE(105949)); t168997; });
(void)({ const double t168998 = (less(up6_71517, u0_71521, 1) ? (0.3 + (0.7 * num(start3_71539))) : (num(start3_71539) * 0.6)); set(self, NM(1034), Value(t168998), SITE(105950)); t168998; });
(void)({ const double t169000 = ({ double t168999 = (num(brake_71538) * num(brake_71538)); (t168999 * (3.0 - (2.0 * num(brake_71538)))); }); set(self, NM(1033), Value(t169000), SITE(105951)); t169000; });
double want_71541 = (less(start3_71539, Value(0.1), 1) ? 1.0 : (less(brake_71538, Value(0.05), 1) ? 0.6 : (less(up6_71517, add(u0_71521, Value(1.0)), 1) ? 0.85 : (truthy(sail2_71528) ? (({ double t169002 = std::sin(num(({ double t169001 = (num(t_71531) * 1.5); add(Value(t169001), get(self, NM(80), SITE(105952))); }))); (t169002 > (less(up6_71517, Value((num(u0_71521) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t169008 = ({ Value t169007 = ({ const Value t169003 = get(self, NM(739), SITE(105953)); !t169003.none() ? t169003 : Value(want_71541); }); add(t169007, Value(({ double t169006 = (want_71541 - num(({ const Value t169004 = get(self, NM(739), SITE(105954)); !t169004.none() ? t169004 : Value(want_71541); }))); (t169006 * num(({ const Value t169005[] = {Value(1.0), Value((num(dt_71534) * 7.0))}; call(G.min9_2188, undefined, t169005, uint32_t(2)); }))); }))); }); set(self, NM(739), t169008, SITE(105955)); t169008; });
(void)({ const Value t169011 = (less(brake_71538, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t169009[] = {Value((num(brake_71538) * 1.6))}; call(G.clamp7_2194, undefined, t169009, uint32_t(1)); }))))) : (sits2_71524 ? ({ const Value t169010[] = {Value((num(t_71531) / 0.5))}; call(G.clamp7_2194, undefined, t169010, uint32_t(1)); }) : Value(1.0))); set(self, NM(258), t169011, SITE(105956)); t169011; });
(void)({ const Value t169012[] = {dt_71534}; call(flap_71529, undefined, t169012, uint32_t(1)); });
}
}
if (!land2_71527) {
{
(void)({ const Value t169013 = x_71516; set(self, NM(7), t169013, SITE(105957)); t169013; });
(void)({ const Value t169014 = up6_71517; set(self, NM(145), t169014, SITE(105958)); t169014; });
co_return undefined;
}
}
(void)({ const Value t169015 = up6_71517; set(self, NM(145), t169015, SITE(105959)); t169015; });
(void)({ const double t169016 = 0.0; set(self, NM(258), Value(t169016), SITE(105960)); t169016; });
(void)({ const double t169017 = 0.0; set(self, NM(1034), Value(t169017), SITE(105961)); t169017; });
{ Value t2_71542 = Value(0.0);
for (; less(t2_71542, Value(0.62), 0); ) {
{
Value dt_71543 = (co_await Rest{undefined});
(void)(t2_71542 = add(t2_71542, dt_71543));
(void)({ const Value t169021 = ({ const Value t169019[] = {Value(0.0), Value(({ Value t169020 = get(self, NM(1033), SITE(105962)); (num(t169020) - (num(dt_71543) / 0.16)); }))}; call(G.max9_2189, undefined, t169019, uint32_t(2)); }); set(self, NM(1033), t169021, SITE(105963)); t169021; });
(void)({ const double t169024 = (0.7 * std::sin(({ Value t169023 = G.PI8_2192; (num(t169023) * num(({ const Value t169022[] = {Value((num(t2_71542) / 0.4))}; call(G.clamp7_2194, undefined, t169022, uint32_t(1)); }))); }))); set(self, NM(877), Value(t169024), SITE(105964)); t169024; });
(void)({ const double t169026 = (1.0 - num(({ const Value t169025[] = {Value(((num(t2_71542) - 0.16) / 0.44))}; call(G.clamp7_2194, undefined, t169025, uint32_t(1)); }))); set(self, NM(390), Value(t169026), SITE(105965)); t169026; });
(void)({ const double t169027 = 0.25; set(self, NM(739), Value(t169027), SITE(105966)); t169027; });
(void)({ const double t169028 = 1.4; set(self, NM(1039), Value(t169028), SITE(105967)); t169028; });
}
} }
(void)({ const double t169031 = ({ const double t169030 = ({ const double t169029 = 0.0; set(self, NM(1033), Value(t169029), SITE(105968)); t169029; }); set(self, NM(877), Value(t169030), SITE(105969)); t169030; }); set(self, NM(390), Value(t169031), SITE(105970)); t169031; });
(void)({ const Value t169032 = ({ 0.0; undefined; }); set(self, NM(258), t169032, SITE(105971)); t169032; });
(void)({ const bool t169033 = false; set(self, NM(3133), Value(t169033), SITE(105972)); t169033; });
co_return undefined;
}
Value w11488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 69722
Value w11497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71549 = c[0]; 
return Value(less(({ const Value t169061 = self; invoke(t169061, NM(61), SITE(106001), nullptr, uint32_t(0)); }), q2_71549, 0));
}
// trip 70133
Value w11550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71720 = c[0]; 
if (truthy(({ const Value t169743 = ({ const Value t169739 = get(self, NM(1891), SITE(106616)); truthy(t169739) ? t169739 : Value(!truthy(get(self, NM(1062), SITE(106617)))); }); truthy(t169743) ? t169743 : Value(!equal(({ Value t169741; t169741 = ({ const Value t169742 = get(self, NM(1136), SITE(106618)); if (t169742.none()) goto L169740; get(t169742, NM(83), SITE(106619)); }); L169740: t169741; }), TX(55))); }))) {
return Value(false);
}
Value S44_71721 = ({ const Value t169745 = ({ const Value t169744[] = {self, made(SHAPE(1796), {TX(1083), Value((-1.0)), Value(true)}), made(SHAPE(287), {get(get(self, NM(1062), SITE(106620)), NM(7), SITE(106621)), get(get(self, NM(1062), SITE(106622)), NM(493), SITE(106623))})}; construct(G.Scene_2204, t169744, uint32_t(3)); }); set(self, NM(1891), t169745, SITE(106624)); t169745; });
(void)({ const Value t169746 = kind3_71720; set(S44_71721, NM(83), t169746, SITE(106625)); t169746; });
(void)({ const Value t169747 = self; ({ const Value t169748[] = {S44_71721, ({ const Value t169749[] = {S44_71721, kind3_71720}; call(G.trip2_7493, undefined, t169749, uint32_t(2)); })}; invoke(t169747, NM(617), SITE(106626), t169748, uint32_t(2)); }); });
return Value(true);
}
// function 70293
Value w11591(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_71830 = c[0]; 
return Value(((!truthy(get(t_71830, NM(1625), SITE(106953))) && ({ Value t170071 = get(t_71830, NM(7), SITE(106954)); less(t170071, Value((num(element(get(self, NM(603), SITE(106955)), 0.0)) - 1.0)), 1); })) && ({ Value t170072 = get(t_71830, NM(7), SITE(106956)); less(t170072, add(element(get(self, NM(603), SITE(106957)), 1.0), Value(1.0)), 0); })));
}
// cells 72652
Value w11843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72860 = c[0]; Value seed2_72861 = c[1]; 
Value g_72862 = ({ const Value t172169[] = {Value(((num(P15_72860) * num(P15_72860)) * 2.0))}; construct(global(NM(205), SITE(108495)), t172169, uint32_t(1)); });
{ double i_72863 = 0.0;
for (; ({ double t172171 = i_72863; (t172171 < ((num(P15_72860) * num(P15_72860)) * 2.0)); }); (i_72863 = (i_72863 + 1.0))) {
(void)({ double t172174 = i_72863; ({ const Value t172173 = ({ const Value t172172[] = {seed2_72861, P15_72860, Value(i_72863)}; call(G.hash_268, undefined, t172172, uint32_t(3)); }); put(g_72862, Value(t172174), t172173); t172173; }); });
} }
return Value(function(w11844, "", 2, {P15_72860, g_72862}, 2));
}
// function 73215
Value w11888(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73319 = c.fn->held_()[0]; const Value s1_73320 = c.fn->held_()[1]; const Value ph_73313 = c.fn->held_()[2]; const double ca_73316 = num(c.fn->held_()[3]); const double sa_73317 = num(c.fn->held_()[4]); const Value k_73318 = c.fn->held_()[5];  Value U2_73321 = c[0]; Value Z7_73322 = c[1]; Value lod_73323 = c[2]; 
Value m3_73324 = ({ const Value t172834[] = {add(Value((num(U2_73321) * 0.1)), s0_73319), ({ Value t172835 = add(Value((num(Z7_73322) * 0.1)), s1_73320); add(t172835, Value((num(ph_73313) * 0.004))); })}; call(G.fb_2264, undefined, t172834, uint32_t(2)); }); double w_73325 = (0.06 * num(m3_73324)); double x_73326 = (({ double t172836 = (num(U2_73321) * ca_73316); (t172836 + (num(Z7_73322) * sa_73317)); }) + w_73325); double y_73327 = (({ double t172837 = ((-num(U2_73321)) * sa_73317); (t172837 + (num(Z7_73322) * ca_73316)); }) + w_73325); Value g_73328 = ({ const Value t172838[] = {add(Value(((x_73326 * num(k_73318)) * 0.16)), s0_73319), add(Value(((y_73327 * num(k_73318)) * 0.085)), s1_73320)}; call(G.wo_2265, undefined, t172838, uint32_t(2)); }); double wave2_73329 = (0.5 + (0.5 * std::sin(({ double t172839 = ((y_73327 * num(k_73318)) * 1.55); (t172839 + (5.0 * num(m3_73324))); })))); double q2_73330 = ({ double t172840 = (((num(g_73328) * 0.8) + (0.2 * wave2_73329)) - 0.5); (t172840 + (0.14 * num(m3_73324))); }); Value big4_73331 = ({ const Value t172841[] = {({ Value t172844 = ({ const Value t172842[] = {add(Value((num(U2_73321) * 0.16)), s1_73320), add(Value((num(Z7_73322) * 0.16)), s0_73319)}; call(G.fb_2264, undefined, t172842, uint32_t(2)); }); add(t172844, Value((0.25 * num(({ const Value t172843[] = {Value((num(U2_73321) * 0.6)), add(Value((num(Z7_73322) * 0.6)), s1_73320)}; call(G.fb_2264, undefined, t172843, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t172841, uint32_t(3)); });
(void)(G.A_2266 = Value((num(({ const Value t172845[] = {Value(0.36), ({ const Value t172846[] = {Value(q2_73330), Value((-0.04)), Value(0.34)}; call(G.ease_267, undefined, t172846, uint32_t(3)); }), lod_73323}; call(G.mix3_265, undefined, t172845, uint32_t(3)); })) * num(big4_73331))));
(void)(G.H3_2267 = Value((0.012 * q2_73330)));
(void)(G.O_2268 = Value((0.16 * (1.0 - num(g_73328)))));
return undefined;
}
// begin 73924
Value w11925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73544 = c[0]; 
Value dt_73545 = (equal(get(self, NM(502), SITE(108625)), null) ? Value(0.0) : ({ const Value t173124[] = {Value(({ Value t173125 = get(K2_73544, NM(502), SITE(108623)); (num(t173125) - num(get(self, NM(502), SITE(108624)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t173124, uint32_t(3)); }));
if (((!equal(get(self, NM(502), SITE(108626)), null) && !truthy(get(get(K2_73544, NM(268), SITE(108627)), NM(1123), SITE(108628)))) && (({ Value t173126 = get(K2_73544, NM(502), SITE(108629)); (num(t173126) - num(get(self, NM(502), SITE(108630)))); }) > 0.4))) {
(void)({ const Value t173127 = add(get(self, NM(126), SITE(108631)), Value(24.0)); set(self, NM(1314), t173127, SITE(108632)); t173127; });
}
(void)({ const Value t173128 = get(K2_73544, NM(502), SITE(108633)); set(self, NM(502), t173128, SITE(108634)); t173128; });
({ const Value t173129 = self; const Value t173131 = get(t173129, NM(126), SITE(108635)); const double t173132 = (num(t173131) + 1.0); set(t173129, NM(126), Value(t173132), SITE(108636)); t173132; });
const Value t173133 = K2_73544; needObject(t173133); Value here3_73546 = get(t173133, NM(501), SITE(108637)); Value world_73547 = get(t173133, NM(500), SITE(108638)); Value s2_73548 = get(t173133, NM(103), SITE(108639)); Value st6_73549 = get(t173133, NM(268), SITE(108640)); Value sky3_73550 = get(t173133, NM(602), SITE(108641)); Value wind_73551 = ({ const Value t173134 = get(here3_73546, NM(600), SITE(108642)); !t173134.none() ? t173134 : Value(4.0); }); Value stay_73552 = get(st6_73549, NM(1123), SITE(108643));
if (truthy(stay_73552)) {
{
Value go4_73555 = ({ const Value t173135[] = {Value(({ Value t173137 = get(stay_73552, NM(219), SITE(108644)); (num(t173137) - num(({ const Value t173136 = get(self, NM(219), SITE(108645)); !t173136.none() ? t173136 : get(stay_73552, NM(219), SITE(108646)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t173135, uint32_t(3)); });
(void)({ const Value t173138 = get(stay_73552, NM(219), SITE(108647)); set(self, NM(219), t173138, SITE(108648)); t173138; });
(void)({ const Value t173143 = listed({Value(({ Value t173140 = ({ const Value t173139[] = {Value((3.0 + (num(wind_73551) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_264, undefined, t173139, uint32_t(3)); }); (num(t173140) * (truthy(double(i32(num(get(self, NM(492), SITE(108649)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t173141[] = {Value((num(({ const Value t173142 = get(here3_73546, NM(578), SITE(108650)); truthy(t173142) ? t173142 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173141, uint32_t(3)); })}); set(self, NM(1369), t173143, SITE(108651)); t173143; });
(void)({ const Value t173144 = get(self, NM(1300), SITE(108652)); const Value t173145 = Value(0.0); const Value t173146 = element(t173144, t173145); const Value t173147 = add(t173146, Value((num(go4_73555) * num(element(get(self, NM(1369), SITE(108653)), 0.0))))); put(t173144, t173145, t173147); t173147; });
(void)({ const Value t173148 = get(self, NM(1300), SITE(108654)); const Value t173149 = Value(1.0); const Value t173150 = element(t173148, t173149); const Value t173151 = add(t173150, Value((num(go4_73555) * num(({ const Value t173152[] = {Value((9.0 + (num(wind_73551) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173152, uint32_t(3)); }))))); put(t173148, t173149, t173151); t173151; });
(void)({ const Value t173153 = get(self, NM(1300), SITE(108655)); const Value t173154 = Value(2.0); const Value t173155 = element(t173153, t173154); const Value t173156 = add(t173155, Value((num(go4_73555) * num(({ const Value t173157[] = {Value((num(({ const Value t173158 = get(here3_73546, NM(578), SITE(108656)); truthy(t173158) ? t173158 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173157, uint32_t(3)); }))))); put(t173153, t173154, t173156); t173156; });
}
} else {
(void)({ const Value t173159 = get(self, NM(1300), SITE(108657)); const Value t173160 = Value(0.0); const Value t173161 = element(t173159, t173160); const Value t173162 = add(t173161, Value((num(dt_73545) * num(({ const Value t173163[] = {Value((num(({ const Value t173164 = get(here3_73546, NM(578), SITE(108658)); truthy(t173164) ? t173164 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173163, uint32_t(3)); }))))); put(t173159, t173160, t173162); t173162; });
}
if (!truthy(stay_73552)) {
(void)({ const Value t173165 = get(self, NM(1300), SITE(108659)); const Value t173166 = Value(1.0); const Value t173167 = element(t173165, t173166); const Value t173168 = add(t173167, Value((num(dt_73545) * num(({ const Value t173169[] = {Value((9.0 + (num(wind_73551) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173169, uint32_t(3)); }))))); put(t173165, t173166, t173168); t173168; });
}
Value W9_73553 = get(world_73547, NM(693), SITE(108660)); Value kind3_73554 = ({ const Value t173173 = ({ Value t173171; t173171 = ({ const Value t173172 = W9_73553; if (t173172.none()) goto L173170; get(t173172, NM(83), SITE(108661)); }); L173170: t173171; }); truthy(t173173) ? t173173 : TX(2); });
(void)({ const Value t173177 = ({ Value t173176 = made(SHAPE(1837), {get(get(world_73547, NM(104), SITE(108662)), NM(80), SITE(108663)), made(SHAPE(1838), {Value(function(w11926, "blend_", 1, {world_73547, s2_73548}, 2))}), get(world_73547, NM(492), SITE(108664)), s2_73548, get(st6_73549, NM(174), SITE(108665)), get(world_73547, NM(629), SITE(108666)), get(world_73547, NM(677), SITE(108667)), Value(({ Value t173174 = get(get(sky3_73550, NM(575), SITE(108668)), NM(605), SITE(108669)); (num(t173174) / G.RAD5_2303); }))}); f1977(here3_73546, t173176, ({ const Value t173175 = get(self, NM(329), SITE(108670)); truthy(t173175) ? t173175 : Value(object()); })); }); set(self, NM(329), t173177, SITE(108671)); t173177; });
(void)({ const Value t173178 = self; ({ const Value t173179[] = {kind3_73554, W9_73553, dt_73545, here3_73546}; invoke(t173178, NM(3161), SITE(108672), t173179, uint32_t(4)); }); });
if (truthy(get(st6_73549, NM(3162), SITE(108673)))) {
{
for (Keys t173180(get(get(self, NM(329), SITE(108674)), NM(60), SITE(108675))); t173180.next();) { Value k_73558 = t173180.now();
(void)({ const double t173181 = 0.0; put(get(get(self, NM(329), SITE(108676)), NM(60), SITE(108677)), k_73558, Value(t173181)); t173181; });
}
(void)({ Value t173186 = get(self, NM(329), SITE(108682)); ({ const double t173185 = ({ Value t173184 = get(self, NM(329), SITE(108680)); ({ const double t173183 = ({ const double t173182 = 0.0; set(get(self, NM(329), SITE(108678)), NM(1281), Value(t173182), SITE(108679)); t173182; }); set(t173184, NM(599), Value(t173183), SITE(108681)); t173183; }); }); set(t173186, NM(1246), Value(t173185), SITE(108683)); t173185; }); });
for (Keys t173187(get(st6_73549, NM(3162), SITE(108684))); t173187.next();) { Value k_73559 = t173187.now();
if (isIn(k_73559, get(self, NM(329), SITE(108685)))) {
(void)({ Value t173189 = get(self, NM(329), SITE(108687)); ({ const Value t173188 = element(get(st6_73549, NM(3162), SITE(108686)), k_73559); put(t173189, k_73559, t173188); t173188; }); });
} else {
(void)({ Value t173191 = get(get(self, NM(329), SITE(108689)), NM(60), SITE(108690)); ({ const Value t173190 = element(get(st6_73549, NM(3162), SITE(108688)), k_73559); put(t173191, k_73559, t173190); t173190; }); });
}
}
}
}
return undefined;
}
// free 74136
Value w11940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73639 = c[0]; 
(void)({ const Value t173435 = self; const Value t173437 = get(t173435, NM(1567), SITE(108956)); const double t173438 = (num(t173437) - (truthy(get(q2_73639, NM(60), SITE(108960))) ? ({ double t173440 = ({ Value t173439 = get(q2_73639, NM(863), SITE(108957)); (num(t173439) * num(get(q2_73639, NM(1252), SITE(108958)))); }); (t173440 * (truthy(get(q2_73639, NM(129), SITE(108959))) ? 2.0 : 1.0)); }) : 0.0)); set(t173435, NM(1567), Value(t173438), SITE(108961)); t173438; });
(void)({ const Value t173442 = ({ const Value t173441 = null; set(q2_73639, NM(129), t173441, SITE(108962)); t173441; }); set(q2_73639, NM(60), t173442, SITE(108963)); t173442; });
if (equal(({ Value t173444; t173444 = ({ const Value t173445 = get(self, NM(2133), SITE(108964)); if (t173445.none()) goto L173443; get(t173445, NM(806), SITE(108965)); }); L173443: t173444; }), q2_73639)) {
(void)({ const Value t173446 = null; set(self, NM(2133), t173446, SITE(108966)); t173446; });
}
if (equal(({ Value t173448; t173448 = ({ const Value t173449 = get(self, NM(3157), SITE(108967)); if (t173449.none()) goto L173447; get(t173449, NM(806), SITE(108968)); }); L173447: t173448; }), q2_73639)) {
(void)({ const Value t173450 = null; set(self, NM(3157), t173450, SITE(108969)); t173450; });
}
if (equal(get(self, NM(456), SITE(108970)), q2_73639)) {
(void)({ const Value t173451 = null; set(self, NM(456), t173451, SITE(108971)); t173451; });
}
if (equal(get(self, NM(3158), SITE(108972)), q2_73639)) {
{
(void)({ const Value t173452 = null; set(self, NM(3158), t173452, SITE(108973)); t173452; });
(void)({ const double t173453 = 0.0; set(self, NM(2526), Value(t173453), SITE(108974)); t173453; });
}
}
if (truthy(get(q2_73639, NM(907), SITE(108975)))) {
{
(void)({ Value t173454 = get(q2_73639, NM(907), SITE(108976)); f1971(t173454, get(q2_73639, NM(127), SITE(108977))); });
(void)({ const Value t173456 = ({ const Value t173455 = null; set(q2_73639, NM(127), t173455, SITE(108978)); t173455; }); set(q2_73639, NM(907), t173456, SITE(108979)); t173456; });
}
}
if (truthy(get(q2_73639, NM(1318), SITE(108980)))) {
{
(void)({ Value t173457 = get(get(q2_73639, NM(1318), SITE(108981)), NM(907), SITE(108982)); f1971(t173457, get(get(q2_73639, NM(1318), SITE(108983)), NM(127), SITE(108984))); });
(void)({ const Value t173458 = null; set(q2_73639, NM(1318), t173458, SITE(108985)); t173458; });
}
}
if (truthy(get(q2_73639, NM(1317), SITE(108986)))) {
{
(void)({ const Value t173459 = self; ({ const Value t173460[] = {get(q2_73639, NM(1317), SITE(108987))}; invoke(t173459, NM(735), SITE(108988), t173460, uint32_t(1)); }); });
(void)({ const Value t173461 = null; set(q2_73639, NM(1317), t173461, SITE(108989)); t173461; });
}
}
return undefined;
}
// tick 76351
Value w12074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74313 = c[0]; Value here3_74314 = c[1]; 
(void)({ const Value t175984 = ({ Value t175983 = ({ const Value t175980 = get(self, NM(1912), SITE(111172)); truthy(t175980) ? t175980 : Value(0.0); }); add(t175983, Value((num(dt_74313) * num(({ const Value t175981[] = {Value(0.45), Value(1.35), ({ const Value t175982[] = {get(here3_74314, NM(489), SITE(111173)), Value(0.1), Value(0.85)}; call(G.ease_267, undefined, t175982, uint32_t(3)); })}; call(G.mix3_265, undefined, t175981, uint32_t(3)); }))))); }); set(self, NM(1912), t175984, SITE(111174)); t175984; });
return undefined;
}
// hubclock 78204
Value w12238(const Call& c) { Globals& G = *now_; (void)c;     Value p_75648 = c[0]; Value d_75649 = c[1]; Value t178659 = c[2]; if (t178659.undef()) t178659 = Value(object()); Value s2_75650 = t178659; 
(void)({ const Value t178660 = p_75648; ({ const Value t178661[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t178662 = p_75648; ({ const Value t178663[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(12181)}), listed({Value(0.5), TX(1900)}), listed({Value(1.0), TX(1888)})}; invoke(t178662, NM(127), SITE(113247), t178663, uint32_t(7)); }); })}; invoke(t178660, NM(171), SITE(113248), t178661, uint32_t(4)); }); });
(void)({ const Value t178664 = p_75648; ({ const Value t178665[] = {Value(0.0), Value(0.0), Value(0.14), TX(2643)}; invoke(t178664, NM(171), SITE(113249), t178665, uint32_t(4)); }); });
double h4_75651 = ({ double t178668 = Jmod(num(({ const Value t178666 = d_75649; invoke(t178666, NM(1381), SITE(113250), nullptr, uint32_t(0)); })), 12.0); (t178668 + (num(({ const Value t178667 = d_75649; invoke(t178667, NM(1382), SITE(113251), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_75652 = ({ const Value t178669 = d_75649; invoke(t178669, NM(1382), SITE(113252), nullptr, uint32_t(0)); });
{ double n3_75658 = 0.0;
for (; (n3_75658 < 12.0); (n3_75658 = (n3_75658 + 1.0))) {
(void)({ const Value t178671 = p_75648; ({ const Value t178672[] = {listed({listed({Value((std::sin((({ double t178673 = n3_75658; (t178673 * G.TAU29_2397); }) / 12.0)) * 0.115)), Value((std::cos((({ double t178674 = n3_75658; (t178674 * G.TAU29_2397); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t178675 = n3_75658; (t178675 * G.TAU29_2397); }) / 12.0)) * 0.13)), Value((std::cos((({ double t178676 = n3_75658; (t178676 * G.TAU29_2397); }) / 12.0)) * 0.13))})}), G.INK4_2401, Value(0.008)}; invoke(t178671, NM(117), SITE(113253), t178672, uint32_t(3)); }); });
} }
(void)f12239((h4_75651 / 12.0), 0.07, 0.014, undefined, p_75648);
(void)f12239((num(m3_75652) / 60.0), 0.105, 0.01, undefined, p_75648);
(void)({ double t178677 = (num(get(s2_75650, NM(141), SITE(113254))) / 60.0); f12239(t178677, 0.11, 0.005, G.RED8_2412, p_75648); });
return undefined;
}
// tuft 78841
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75895 = c[0]; Value x_75896 = c[1]; Value y_75897 = c[2]; Value rx_75898 = c[3]; Value ry_75899 = c[4]; Value n3_75900 = c[5]; Value rough_75901 = c[6]; 
Value l_75902 = Value(array());
{ double e_75903 = 0.0;
for (; less(Value(e_75903), n3_75900, 0); (e_75903 = (e_75903 + 1.0))) {
{
double a2_75904 = ({ double t179251 = ({ double t179249 = ((-e_75903) / num(n3_75900)); (t179249 * G.TAU31_2508); }); (t179251 + (0.5 * num(({ const Value t179250[] = {s2_75895, Value(77.0)}; call(G.hash_268, undefined, t179250, uint32_t(2)); })))); }); double k_75905 = ({ double t179253 = (1.0 + (num(rough_75901) * (num(({ const Value t179252[] = {s2_75895, Value(e_75903)}; call(G.hash_268, undefined, t179252, uint32_t(2)); })) - 0.5))); (t179253 - (truthy(double(i32(e_75903) & i32(1.0))) ? (num(rough_75901) * 0.45) : 0.0)); });
(void)({ const Value t179254 = l_75902; ({ const Value t179255[] = {listed({add(x_75896, Value(((std::cos(a2_75904) * num(rx_75898)) * k_75905))), Value(Jmax(0.0, num(add(y_75897, Value(((std::sin(a2_75904) * num(ry_75899)) * k_75905))))))})}; invoke(t179254, NM(2), SITE(113569), t179255, uint32_t(1)); }); });
}
} }
return l_75902;
}
// pine 81667
Value w12490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76860 = c[0]; 
double b_76861 = (0.06 * (num(({ const Value t181120[] = {s2_76860, Value(1.0)}; call(G.hash_268, undefined, t181120, uint32_t(2)); })) - 0.3)); Value l_76862 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_76861)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_76861)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t181121 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_76861)), Value(0.66)}), listed({Value((0.018 + b_76861)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_76862, NM(52), t181121, SITE(114783)); t181121; });
return l_76862;
}
// at19 86797
double f12530(double u_77050, double w_77045, Value n3_77044) { Globals& G = *now_; 
return (((w_77045 * Jmin(1.0, (0.5 + (u_77050 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_77050 - 0.22) / 0.78), 2.0) * double((u_77050 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t181502[] = {n3_77044, Value(double(i32((u_77050 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t181502, uint32_t(3)); })) - 0.5))));
}
// function 87557
Value w12585(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77543 = c.fn->held_()[0]; const Value K2_77542 = c.fn->held_()[1];  Value q2_77552 = c[0]; 
return Value(Jmax(4.0, ({ Value t182915 = element(q2_77552, 1.0); (num(t182915) - ({ double t182914 = ({ double t182913 = (14.0 + (56.0 * num(({ const Value t182912[] = {get(i_77543, NM(492), SITE(115829)), Value(Jround(num(element(q2_77552, 0.0)))), Value(9.0)}; call(G.hash_268, undefined, t182912, uint32_t(3)); })))); (t182913 * num(get(K2_77542, NM(613), SITE(115830)))); }); (t182914 * ((std::fabs(num(element(q2_77552, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// share 88127
Value w12669(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_77924 = c.fn->held_()[0]; const Value sd_77933 = c.fn->held_()[1]; const Value n3_77925 = c.fn->held_()[2];  Value X_77937 = c[0]; Value zz_77938 = c[1]; 
Value o_77939 = ({ const Value t183896 = get(K2_77924, NM(500), SITE(116423)); ({ const Value t183897[] = {X_77937, Value(function(w12670, "", 1, {}, 2))}; invoke(t183896, NM(267), SITE(116424), t183897, uint32_t(2)); }); });
return Value((less(o_77939, Value(0.5), 0) ? 0.0 : ({ double t183905 = ({ Value t183900 = ({ const Value t183898[] = {sd_77933, X_77937, zz_77938}; call(G.crag_2749, undefined, t183898, uint32_t(3)); }); (num(t183900) * num(({ const Value t183899[] = {o_77939, Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t183899, uint32_t(3)); }))); }); (t183905 * num(({ const Value t183901[] = {({ const Value t183902[] = {({ const Value t183903[] = {sd_77933, add(Value(700.0), n3_77925), X_77937, zz_77938}; call(G.jags_2748, undefined, t183903, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t183902, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t183904[] = {o_77939, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t183904, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t183901, uint32_t(3)); }))); })));
}
// open3 88411
Value w12700(const Call& c) { Globals& G = *now_; (void)c;     Value e_78072 = c[0]; 
return ({ const Value t184059 = ({ const Value t184057[] = {e_78072}; call(G.warm5_2773, undefined, t184057, uint32_t(1)); }); !truthy(t184059) ? t184059 : ({ const Value t184058[] = {e_78072}; call(G.day2_2774, undefined, t184058, uint32_t(1)); }); });
}
// species 89267
Value w12790(const Call& c) { (void)c;     Value r4_78440 = c[0]; 
return (less(r4_78440, Value(0.4), 0) ? listed({TX(537), Value(10.0), Value(20.0)}) : (less(r4_78440, Value(0.85), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// greatsOf 92107
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value world_79714 = c[0]; Value t_79715 = c[1]; 
return (truthy(get(t_79715, NM(484), SITE(118980))) ? Value(array()) : ({ const Value t188049[] = {made(SHAPE(1940), {world_79714}), t_79715}; call(G.greats_2919, undefined, t188049, uint32_t(2)); }));
}
// function 94349
Value w13209(const Call& c) { (void)c;     Value __80521 = c[0]; Value e_80522 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_80522) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_80522) * 3.0))), Value(1.4)})});
}
// feedlot 94739
Value w13247(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80776 = c[0]; Value i_80777 = c[1]; Value T6_80778 = c[2]; 
Value P15_80779 = ({ const Value t190710[] = {K2_80776, T6_80778}; call(G.kit3_2978, undefined, t190710, uint32_t(2)); });
(void)({ const Value t190711 = P15_80779; ({ const Value t190712[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t190713 = K2_80776; ({ const Value t190714[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t190713, NM(584), SITE(120550), t190714, uint32_t(2)); }); }), Value(false)}; invoke(t190711, NM(562), SITE(120551), t190712, uint32_t(3)); }); });
(void)({ const Value t190715 = P15_80779; ({ const Value t190716[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t190715, NM(476), SITE(120552), t190716, uint32_t(5)); }); });
(void)({ const Value t190717 = P15_80779; ({ const Value t190718[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t190717, NM(476), SITE(120553), t190718, uint32_t(5)); }); });
{ double e_80781 = 0.0;
for (; (e_80781 < 3.0); (e_80781 = (e_80781 + 1.0))) {
{
(void)({ const Value t190720 = P15_80779; ({ const Value t190721[] = {Value((20.0 + (e_80781 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t190720, NM(570), SITE(120554), t190721, uint32_t(5)); }); });
(void)({ const Value t190722 = P15_80779; ({ const Value t190723[] = {listed({listed({Value((20.0 + (e_80781 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_80781 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_80781 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t190722, NM(562), SITE(120555), t190723, uint32_t(2)); }); });
}
} }
(void)({ const Value t190724 = P15_80779; ({ const Value t190725[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t190724, NM(210), SITE(120556), t190725, uint32_t(3)); }); });
(void)({ const Value t190726 = K2_80776; ({ const Value t190727[] = {({ Obj* t190728 = object(4); copyInto(t190728, i_80777); t190728->put(NM(103), Value((num(get(i_80777, NM(103), SITE(120557))) - 22.0))); t190728->put(NM(495), get(i_80777, NM(492), SITE(120558))); t190728->put(NM(61), get(T6_80778, NM(61), SITE(120559))); Value{t190728}; }), TX(11685), made(SHAPE(1522), {Value(16.0), Value(30.0), listed({listed({TX(1433)}), listed({TX(12871)}), listed({TX(1407), TX(12540)}), listed({TX(12872)})})})}; invoke(t190726, NM(1570), SITE(120560), t190727, uint32_t(3)); }); });
Value l_80780 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_80782 = (-56.0);
for (; (a2_80782 <= 18.0); (void)(a2_80782 = (a2_80782 + 5.0))) {
(void)({ const Value t190730 = l_80780; ({ const Value t190731[] = {listed({listed({Value(a2_80782), Value(0.0)}), listed({Value(a2_80782), Value(1.7)})})}; invoke(t190730, NM(2), SITE(120561), t190731, uint32_t(1)); }); });
} }
(void)({ const Value t190732 = P15_80779; ({ const Value t190733[] = {l_80780, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t190732, NM(210), SITE(120562), t190733, uint32_t(3)); }); });
(void)({ const Value t190734 = P15_80779; ({ const Value t190735[] = {({ const Value t190736 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t190737[] = {Value(function(w13248, "", 1, {}, 2))}; invoke(t190736, NM(16), SITE(120563), t190737, uint32_t(1)); }); }), get(P15_80779, NM(190), SITE(120564)), Value(1.2)}; invoke(t190734, NM(210), SITE(120565), t190735, uint32_t(3)); }); });
for (Walk t190738(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t190738.next();) { Value a2_80784 = t190738.now();
{
(void)({ const Value t190739 = P15_80779; ({ const Value t190740[] = {a2_80784, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t190739, NM(133), SITE(120566), t190740, uint32_t(4)); }); });
(void)({ const Value t190741 = P15_80779; ({ const Value t190742[] = {a2_80784, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t190741, NM(572), SITE(120567), t190742, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t190743[] = {K2_80776}; call(G.day6_2979, undefined, t190743, uint32_t(1)); }))) {
{ double e_80785 = 0.0;
for (; (e_80785 < 5.0); (e_80785 = (e_80785 + 1.0))) {
(void)({ Value t190755 = get(K2_80776, NM(186), SITE(120568)); Value t190756 = ({ const Value t190745 = P15_80779; ({ const Value t190746[] = {Value(({ double t190748 = ((-44.0) + (e_80785 * 16.0)); (t190748 + (4.0 * std::sin(({ double t190747 = (num(get(K2_80776, NM(502), SITE(120569))) * 0.1); (t190747 + e_80785); })))); }))}; invoke(t190745, NM(477), SITE(120570), t190746, uint32_t(1)); }); }); Value t190757 = ({ const Value t190749 = P15_80779; ({ const Value t190750[] = {Value((2.0 + double(i32(e_80785) & i32(1.0))))}; invoke(t190749, NM(560), SITE(120571), t190750, uint32_t(1)); }); }); double t190758 = (6.0 * num(get(P15_80779, NM(302), SITE(120572)))); Value t190759 = ({ const Value t190751 = K2_80776; ({ const Value t190752[] = {get(get(K2_80776, NM(207), SITE(120573)), NM(579), SITE(120574)), ({ const Value t190753 = get(K2_80776, NM(207), SITE(120575)); ({ const Value t190754[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t190753, NM(193), SITE(120576), t190754, uint32_t(1)); }); }), Value(0.5)}; invoke(t190751, NM(556), SITE(120577), t190752, uint32_t(3)); }); }); f425(t190755, t190756, t190757, t190758, t190759, Value(0.1), Value(e_80785)); });
} }
}
return undefined;
}
// skaters 95382
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81201 = c[0]; Value q2_81202 = c[1]; Value T6_81203 = c[2]; 
Value P15_81204 = f477(K2_81201, T6_81203, undefined);
for (Walk t191716(listed({Value((-1.0)), Value(1.0)})); t191716.next();) { Value d_81206 = t191716.now();
(void)({ const Value t191717 = P15_81204; ({ const Value t191718[] = {({ const Value t191719 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t191720[] = {Value(function(w13327, "", 1, {d_81206}, 2))}; invoke(t191719, NM(16), SITE(121238), t191720, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t191717, NM(562), SITE(121239), t191718, uint32_t(2)); }); });
}
Value g_81205 = ({ const Value t191721[] = {K2_81201, Value(2.1), Value(2.4), ({ const Value t191722 = T6_81203; ({ const Value t191723[] = {Value(1.0)}; invoke(t191722, NM(61), SITE(121240), t191723, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t191721, uint32_t(4)); });
(void)({ const Value t191724 = P15_81204; ({ const Value t191725[] = {listed({listed({listed({Value((num(get(g_81205, NM(7), SITE(121241))) - 0.4)), Value(0.14)}), listed({add(get(g_81205, NM(7), SITE(121242)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T6_81203, NM(302), SITE(121243))))))}; invoke(t191724, NM(210), SITE(121244), t191725, uint32_t(3)); }); });
for (Walk t191726(listed({Value((-0.24)), Value(0.24)})); t191726.next();) { Value a2_81209 = t191726.now();
(void)({ const Value t191727 = P15_81204; ({ const Value t191728[] = {add(get(g_81205, NM(7), SITE(121245)), a2_81209), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t191727, NM(349), SITE(121246), t191728, uint32_t(5)); }); });
}
(void)({ const Value t191729[] = {K2_81201, get(q2_81202, NM(493), SITE(121247)), ({ const Value t191730 = P15_81204; ({ const Value t191731[] = {get(g_81205, NM(7), SITE(121248))}; invoke(t191730, NM(477), SITE(121249), t191731, uint32_t(1)); }); }), ({ const Value t191732 = P15_81204; ({ const Value t191733[] = {Value(0.15)}; invoke(t191732, NM(560), SITE(121250), t191733, uint32_t(1)); }); }), get(q2_81202, NM(495), SITE(121251)), made(SHAPE(1983), {({ const Value t191734 = get(g_81205, NM(370), SITE(121252)); truthy(t191734) ? t191734 : Value(1.0); }), Value(0.88), Value(4.0), TX(2510), TX(1458)})}; call(G.manAt_3005, undefined, t191729, uint32_t(6)); });
(void)({ const Value t191735[] = {K2_81201, q2_81202, Value(5.6), made(SHAPE(1984), {Value((-1.0)), Value(0.85), TX(1320)}), Value(1.0)}; call(G.one7_3004, undefined, t191735, uint32_t(5)); });
(void)({ const Value t191736[] = {K2_81201, q2_81202, Value((-5.4)), made(SHAPE(1978), {Value(1.0), Value(0.86), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t191736, uint32_t(5)); });
return undefined;
}
// wing4 96638
Value f13460(double a2_82014, double w_82015, double f3_82016, Value P15_82009, Value st6_82011, Value log_82010, Value i_82007, Value rf_82012) { 
(void)({ const Value t193891 = P15_82009; ({ const Value t193892[] = {Value(a2_82014), Value(0.0), Value(w_82015), Value(2.6), st6_82011}; invoke(t193891, NM(476), SITE(122537), t193892, uint32_t(5)); }); });
(void)({ const Value t193893 = P15_82009; ({ const Value t193894[] = {Value(a2_82014), Value(2.6), Value(w_82015), Value((3.0 * f3_82016)), log_82010}; invoke(t193893, NM(476), SITE(122538), t193894, uint32_t(5)); }); });
if (less(get(P15_82009, NM(302), SITE(122539)), Value(5.0), 1)) {
(void)({ const Value t193895 = P15_82009; ({ const Value t193896[] = {({ const Value t193897 = global(NM(122), SITE(122540)); ({ const Value t193898[] = {made(SHAPE(6), {Value((6.0 * f3_82016))}), Value(function(w13461, "", 2, {Value(a2_82014), Value(w_82015)}, 2))}; invoke(t193897, NM(123), SITE(122541), t193898, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t193895, NM(210), SITE(122542), t193896, uint32_t(3)); }); });
}
{ double e_82019 = 0.0;
for (; (e_82019 < f3_82016); (e_82019 = (e_82019 + 1.0))) {
(void)({ const Value t193900 = P15_82009; ({ const Value t193901[] = {Value((a2_82014 + 1.3)), Value((3.3 + (e_82019 * 3.0))), Value(std::floor(((w_82015 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t193902 = add(get(i_82007, NM(492), SITE(122543)), Value(a2_82014)); add(t193902, Value(e_82019)); }), made(SHAPE(81), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t193900, NM(569), SITE(122544), t193901, uint32_t(10)); }); });
} }
(void)({ const Value t193903 = P15_82009; ({ const Value t193904[] = {Value((a2_82014 + 1.3)), Value(0.6), Value(std::floor(((w_82015 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_82007, NM(492), SITE(122545)), Value(a2_82014)), Value(9.0)), made(SHAPE(81), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t193903, NM(569), SITE(122546), t193904, uint32_t(10)); }); });
(void)({ const Value t193905 = P15_82009; ({ const Value t193906[] = {listed({listed({Value((a2_82014 - 1.1)), Value(((2.6 + (3.0 * f3_82016)) - 0.4))}), listed({Value((a2_82014 + 1.6)), Value(((2.6 + (3.0 * f3_82016)) + 3.2))}), listed({Value(((a2_82014 + w_82015) - 1.6)), Value(((2.6 + (3.0 * f3_82016)) + 3.2))}), listed({Value(((a2_82014 + w_82015) + 1.1)), Value(((2.6 + (3.0 * f3_82016)) - 0.4))})}), ({ const Value t193907 = P15_82009; ({ const Value t193908[] = {rf_82012}; invoke(t193907, NM(565), SITE(122547), t193908, uint32_t(1)); }); })}; invoke(t193905, NM(562), SITE(122548), t193906, uint32_t(2)); }); });
for (Walk t193909(listed({Value(0.22), Value(0.78)})); t193909.next();) { Value e_82020 = t193909.now();
(void)({ const Value t193910 = P15_82009; ({ const Value t193911[] = {Value(((a2_82014 + (num(e_82020) * w_82015)) - 1.2)), Value(((2.6 + (3.0 * f3_82016)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_82010, rf_82012, Value(0.3)}; invoke(t193910, NM(568), SITE(122549), t193911, uint32_t(8)); }); });
}
return undefined;
}
// rapids 96684
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82033 = c[0]; Value i_82034 = c[1]; Value T6_82035 = c[2]; 
Value c2_82036 = get(K2_82033, NM(186), SITE(122568)); Value R6_82037 = ({ const Value t193949 = get(({ Value t193947 = get(K2_82033, NM(646), SITE(122569)); element(t193947, get(K2_82033, NM(647), SITE(122570))); }), NM(701), SITE(122571)); truthy(t193949) ? t193949 : get(({ Value t193948 = get(K2_82033, NM(646), SITE(122572)); element(t193948, get(K2_82033, NM(649), SITE(122573))); }), NM(701), SITE(122574)); });
if (!truthy(R6_82037)) {
return undefined;
}
Value day_2_82038 = get(get(K2_82033, NM(207), SITE(122575)), NM(576), SITE(122576)); Value foam_82039 = ({ const Value t193950 = K2_82033; ({ const Value t193951[] = {get(get(K2_82033, NM(207), SITE(122577)), NM(104), SITE(122578)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_82038))))}; invoke(t193950, NM(556), SITE(122579), t193951, uint32_t(3)); }); });
for (Walk t193952(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t193952.next();) { const Value t193953 = listOf(t193952.now()); Value z_82040 = element(t193953, 0.0); Value n3_82041 = element(t193953, 1.0); Value w_82042 = element(t193953, 2.0);
{
double m3_82043 = ({ Value t193954 = get(K2_82033, NM(116), SITE(122580)); (num(t193954) / num(add(z_82040, get(K2_82033, NM(587), SITE(122581))))); }); Value y_82044 = ({ const Value t193955 = K2_82033; ({ const Value t193956[] = {get(R6_82037, NM(702), SITE(122582)), z_82040}; invoke(t193955, NM(593), SITE(122583), t193956, uint32_t(2)); }); });
(void)({ const Value t193957 = c2_82036; invoke(t193957, NM(119), SITE(122584), nullptr, uint32_t(0)); });
{ Box* e_82045 = box(Value(0.0));
for (bool t193958 = false;; t193958 = true) { if (t193958) { e_82045 = box(e_82045->v); (e_82045->v = Value((num(e_82045->v) + 1.0)));
 } if (!less(e_82045->v, n3_82041, 0)) break;
{
double a2_82047 = ((num(f13464(1.0, i_82034, e_82045, z_82040)) - 0.5) * 92.0); double b_82048 = Jmax(0.0, (1.0 - (std::fabs(a2_82047) / 50.0))); double u_82049 = (0.6 + (0.4 * std::sin(({ double t193960 = ({ Value t193959 = get(K2_82033, NM(502), SITE(122585)); (num(t193959) * num(add(Value(2.2), f13464(2.0, i_82034, e_82045, z_82040)))); }); (t193960 + (num(f13464(3.0, i_82034, e_82045, z_82040)) * 9.0)); })))); double H7_82050 = ((((0.5 + (1.1 * num(f13464(4.0, i_82034, e_82045, z_82040)))) * num(w_82042)) * u_82049) * b_82048); double W9_82051 = ((2.0 + (4.0 * num(f13464(5.0, i_82034, e_82045, z_82040)))) * b_82048); Value x_82052 = ({ const Value t193961 = K2_82033; ({ const Value t193962[] = {add(get(i_82034, NM(103), SITE(122586)), Value(a2_82047)), z_82040}; invoke(t193961, NM(592), SITE(122587), t193962, uint32_t(2)); }); });
(void)({ const Value t193963 = c2_82036; ({ const Value t193964[] = {Value((num(x_82052) - (W9_82051 * m3_82043))), add(y_82044, Value(0.8))}; invoke(t193963, NM(326), SITE(122588), t193964, uint32_t(2)); }); });
(void)({ const Value t193965 = c2_82036; ({ const Value t193966[] = {Value((num(x_82052) - ((W9_82051 * 0.3) * m3_82043))), Value((num(y_82044) - ((H7_82050 * m3_82043) * 0.5))), x_82052, Value((num(y_82044) - (H7_82050 * m3_82043)))}; invoke(t193965, NM(327), SITE(122589), t193966, uint32_t(4)); }); });
(void)({ const Value t193967 = c2_82036; ({ const Value t193968[] = {add(x_82052, Value(((W9_82051 * 0.24) * m3_82043))), Value((num(y_82044) - ((H7_82050 * m3_82043) * 0.4))), add(x_82052, Value((W9_82051 * m3_82043))), add(y_82044, Value(0.8))}; invoke(t193967, NM(327), SITE(122590), t193968, uint32_t(4)); }); });
}
} }
(void)({ const Value t193971 = ({ const Value t193969 = K2_82033; ({ const Value t193970[] = {foam_82039, Value(0.8)}; invoke(t193969, NM(555), SITE(122591), t193970, uint32_t(2)); }); }); set(c2_82036, NM(27), t193971, SITE(122592)); t193971; });
(void)({ const Value t193972 = c2_82036; invoke(t193972, NM(204), SITE(122593), nullptr, uint32_t(0)); });
if (less(z_82040, Value(100.0), 1)) {
{ Box* e_82054 = box(Value(0.0));
for (bool t193973 = false;; t193973 = true) { if (t193973) { e_82054 = box(e_82054->v); (e_82054->v = Value((num(e_82054->v) + 1.0)));
 } if (!less(e_82054->v, Value(5.0), 0)) break;
{
Value x_82056 = ({ const Value t193974 = K2_82033; ({ const Value t193975[] = {({ Value t193976 = get(i_82034, NM(103), SITE(122594)); add(t193976, Value(((num(f13465(1.0, i_82034, e_82054, z_82040)) - 0.5) * 80.0))); }), z_82040}; invoke(t193974, NM(592), SITE(122595), t193975, uint32_t(2)); }); }); double r4_82057 = ((0.8 + (1.6 * num(f13465(2.0, i_82034, e_82054, z_82040)))) * m3_82043);
(void)({ const Value t193977 = c2_82036; invoke(t193977, NM(119), SITE(122596), nullptr, uint32_t(0)); });
(void)({ const Value t193978 = c2_82036; ({ const Value t193979[] = {Value((num(x_82056) - (r4_82057 * 1.4))), add(y_82044, Value(1.0))}; invoke(t193978, NM(326), SITE(122597), t193979, uint32_t(2)); }); });
(void)({ const Value t193980 = c2_82036; ({ const Value t193981[] = {Value((num(x_82056) - r4_82057)), Value((num(y_82044) - (r4_82057 * 0.7)))}; invoke(t193980, NM(276), SITE(122598), t193981, uint32_t(2)); }); });
(void)({ const Value t193982 = c2_82036; ({ const Value t193983[] = {add(x_82056, Value((r4_82057 * 0.2))), Value((num(y_82044) - r4_82057))}; invoke(t193982, NM(276), SITE(122599), t193983, uint32_t(2)); }); });
(void)({ const Value t193984 = c2_82036; ({ const Value t193985[] = {add(x_82056, Value((r4_82057 * 1.2))), Value((num(y_82044) - (r4_82057 * 0.5)))}; invoke(t193984, NM(276), SITE(122600), t193985, uint32_t(2)); }); });
(void)({ const Value t193986 = c2_82036; ({ const Value t193987[] = {add(x_82056, Value((r4_82057 * 1.5))), add(y_82044, Value(1.0))}; invoke(t193986, NM(276), SITE(122601), t193987, uint32_t(2)); }); });
(void)({ const Value t193988 = c2_82036; invoke(t193988, NM(277), SITE(122602), nullptr, uint32_t(0)); });
(void)({ const Value t193995 = ({ const Value t193989 = K2_82033; ({ const Value t193990[] = {({ const Value t193991 = K2_82033; ({ const Value t193992[] = {z_82040, ({ const Value t193993 = get(K2_82033, NM(207), SITE(122603)); ({ const Value t193994[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t193993, NM(193), SITE(122604), t193994, uint32_t(1)); }); })}; invoke(t193991, NM(372), SITE(122605), t193992, uint32_t(2)); }); })}; invoke(t193989, NM(555), SITE(122606), t193990, uint32_t(1)); }); }); set(c2_82036, NM(27), t193995, SITE(122607)); t193995; });
(void)({ const Value t193996 = c2_82036; invoke(t193996, NM(204), SITE(122608), nullptr, uint32_t(0)); });
}
} }
}
{ double e_82059 = 0.0;
for (; (e_82059 < 4.0); (e_82059 = (e_82059 + 1.0))) {
{
Value u_82060 = ({ Value t193998 = get(K2_82033, NM(502), SITE(122609)); f417(t193998, 0.5, e_82059, Value(4.0), undefined); }); Value h4_82061 = ({ const Value t193999[] = {get(i_82034, NM(492), SITE(122610)), Value(e_82059), z_82040}; call(G.hash_268, undefined, t193999, uint32_t(3)); });
(void)({ Value t194004 = ({ const Value t194000 = K2_82033; ({ const Value t194001[] = {({ Value t194003 = ({ Value t194002 = get(i_82034, NM(103), SITE(122611)); add(t194002, Value(((num(h4_82061) - 0.5) * 60.0))); }); add(t194003, Value((num(u_82060) * 4.0))); }), z_82040}; invoke(t194000, NM(592), SITE(122612), t194001, uint32_t(2)); }); }); double t194005 = (num(y_82044) - ((1.0 + (num(u_82060) * 1.6)) * m3_82043)); double t194006 = ((0.6 + (1.2 * num(u_82060))) * m3_82043); double t194007 = (0.22 * (1.0 - num(u_82060))); f425(c2_82036, t194004, Value(t194005), t194006, foam_82039, Value(t194007), Value(e_82059)); });
}
} }
}
}
return undefined;
}
// aloe 97615
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82375 = c[0]; 
double T6_82377 = (0.24 + (0.3 * num(f13527(1.0, s2_82375)))); Value L5_82378 = Value(array()); Value W9_82379 = Value(array()); double n3_82380 = 11.0;
{ double i_82382 = 0.0;
for (; (i_82382 < n3_82380); (i_82382 = (i_82382 + 1.0))) {
{
double a2_82383 = ((-1.7) + ((3.4 * i_82382) / (n3_82380 - 1.0))); double r4_82384 = (0.36 + (0.06 * num(f13527((3.0 + i_82382), s2_82375)))); double x_82385 = (std::sin(a2_82383) * r4_82384); double y_82386 = (T6_82377 + ((std::cos(a2_82383) * r4_82384) * 0.8));
(void)({ const Value t194412 = L5_82378; ({ const Value t194413[] = {listed({listed({Value((-0.03)), Value((T6_82377 - 0.02))}), listed({Value((x_82385 * 0.55)), Value(((T6_82377 + ((y_82386 - T6_82377) * 0.55)) + 0.05))}), listed({Value(x_82385), Value((y_82386 + 0.03))}), listed({Value((x_82385 * 0.6)), Value(((T6_82377 + ((y_82386 - T6_82377) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T6_82377 - 0.02))})})}; invoke(t194412, NM(2), SITE(122777), t194413, uint32_t(1)); }); });
}
} }
(void)({ const Value t194414 = L5_82378; ({ const Value t194415[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T6_82377 * 0.8))}), listed({Value((-0.05)), Value(T6_82377)}), listed({Value(0.05), Value(T6_82377)}), listed({Value(0.09), Value((T6_82377 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t194414, NM(2), SITE(122778), t194415, uint32_t(1)); }); });
{ double i_82387 = 0.0;
for (; (i_82387 < 3.0); (i_82387 = (i_82387 + 1.0))) {
{
double x_82388 = ((i_82387 - 1.0) * 0.13);
(void)({ const Value t194417 = W9_82379; ({ const Value t194418[] = {({ const Value t194419[] = {Value((x_82388 * 0.3)), Value((T6_82377 + 0.1)), Value(x_82388), Value((0.74 + (0.06 * num(f13527((30.0 + i_82387), s2_82375))))), Value(0.008)}; call(G.stick2_3055, undefined, t194419, uint32_t(5)); }), listed({listed({Value((x_82388 - 0.035)), Value((0.72 + (0.06 * num(f13527((30.0 + i_82387), s2_82375)))))}), listed({Value((x_82388 - 0.02)), Value((0.96 + (0.04 * num(f13527((40.0 + i_82387), s2_82375)))))}), listed({Value((x_82388 + 0.02)), Value((0.96 + (0.04 * num(f13527((40.0 + i_82387), s2_82375)))))}), listed({Value((x_82388 + 0.035)), Value((0.72 + (0.06 * num(f13527((30.0 + i_82387), s2_82375)))))})})}; invoke(t194417, NM(2), SITE(122779), t194418, uint32_t(2)); }); });
}
} }
return ({ const Value t194420[] = {L5_82378, W9_82379}; call(G.many2_3054, undefined, t194420, uint32_t(2)); });
}
// each 98020
Value w13596(const Call& c) { (void)c;     Value j_82594 = c[0]; 
return made(SHAPE(2027), {Value(true), Value((truthy(j_82594) ? 0.5 : 1.0))});
}
// devil 98485
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82972 = c[0]; Value q2_82973 = c[1]; Value T6_82974 = c[2]; 
const Value t195782 = K2_82972; needObject(t195782); Value c2_82975 = get(t195782, NM(186), SITE(123574)); double u_82976 = Jmod(num(({ double t195785 = (num(get(K2_82972, NM(502), SITE(123575))) * 0.012); add(Value(t195785), ({ const Value t195783 = T6_82974; ({ const Value t195784[] = {Value(1.0)}; invoke(t195783, NM(61), SITE(123576), t195784, uint32_t(1)); }); })); })), 1.0); Value X_82977 = add(get(q2_82973, NM(103), SITE(123577)), Value(((u_82976 - 0.5) * 420.0))); double a2_82978 = (std::sin((u_82976 * M_PI)) * 0.5); Value x_82979 = ({ const Value t195786 = K2_82972; ({ const Value t195787[] = {X_82977, get(q2_82973, NM(493), SITE(123578))}; invoke(t195786, NM(592), SITE(123579), t195787, uint32_t(2)); }); }); Value y_82980 = ({ const Value t195788 = K2_82972; ({ const Value t195789[] = {({ const Value t195790 = get(K2_82972, NM(104), SITE(123580)); ({ const Value t195791[] = {X_82977, get(q2_82973, NM(493), SITE(123581))}; invoke(t195790, NM(81), SITE(123582), t195791, uint32_t(2)); }); }), get(q2_82973, NM(493), SITE(123583))}; invoke(t195788, NM(593), SITE(123584), t195789, uint32_t(2)); }); }); double H7_82981 = (60.0 + (50.0 * num(({ const Value t195792 = T6_82974; ({ const Value t195793[] = {Value(2.0)}; invoke(t195792, NM(61), SITE(123585), t195793, uint32_t(1)); }); }))));
{ double j_82982 = 0.0;
for (; (j_82982 < 22.0); (j_82982 = (j_82982 + 1.0))) {
{
double h4_82983 = (j_82982 / 22.0); double w_82984 = ((1.6 + ((h4_82983 * h4_82983) * 9.0)) * num(get(T6_82974, NM(302), SITE(123586)))); double s2_82985 = ((std::sin(({ double t195795 = (num(get(K2_82972, NM(502), SITE(123587))) * 5.0); (t195795 - (j_82982 * 0.9)); })) * w_82984) * 0.5);
(void)({ const Value t195804 = ({ const Value t195796 = K2_82972; ({ const Value t195797[] = {({ const Value t195798 = K2_82972; ({ const Value t195799[] = {({ const Value t195800 = K2_82972; ({ const Value t195801[] = {get(q2_82973, NM(493), SITE(123588))}; invoke(t195800, NM(372), SITE(123589), t195801, uint32_t(1)); }); }), ({ const Value t195802 = K2_82972; ({ const Value t195803[] = {get(get(K2_82972, NM(207), SITE(123590)), NM(579), SITE(123591)), G.WARM13_3086, Value(0.2)}; invoke(t195802, NM(556), SITE(123592), t195803, uint32_t(3)); }); }), Value(0.5)}; invoke(t195798, NM(556), SITE(123593), t195799, uint32_t(3)); }); }), Value(((a2_82978 * 0.28) * (1.0 - (h4_82983 * 0.8))))}; invoke(t195796, NM(555), SITE(123594), t195797, uint32_t(2)); }); }); set(c2_82975, NM(27), t195804, SITE(123595)); t195804; });
(void)({ const Value t195805 = c2_82975; invoke(t195805, NM(119), SITE(123596), nullptr, uint32_t(0)); });
(void)({ const Value t195806 = c2_82975; ({ const Value t195807[] = {({ Value t195808 = add(x_82979, Value(s2_82985)); add(t195808, Value(((((h4_82983 * h4_82983) * 14.0) * num(get(T6_82974, NM(302), SITE(123597)))) * 0.8))); }), Value((num(y_82980) - ((h4_82983 * H7_82981) * num(get(T6_82974, NM(302), SITE(123598)))))), Value(w_82984), Value(((H7_82981 * num(get(T6_82974, NM(302), SITE(123599)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195806, NM(324), SITE(123600), t195807, uint32_t(7)); }); });
(void)({ const Value t195809 = c2_82975; invoke(t195809, NM(204), SITE(123601), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// X 98682
double f13696(double e_83114, double n3_83106, Value T6_83105) { 
return (((e_83114 - ((n3_83106 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t196120 = T6_83105; ({ const Value t196121[] = {Value((20.0 + e_83114))}; invoke(t196120, NM(61), SITE(123807), t196121, uint32_t(1)); }); }))));
}
// function 99729
Value w13770(const Call& c) { (void)c;     Value a2_83551 = c[0]; 
return listed({listed({Value((num(a2_83551) * 0.5)), Value(6.5)}), listed({a2_83551, Value(2.9)})});
}
// up6 99838
Value f13786(Value X_83629, Value z_83630, Value go4_83631, Value c2_83619, Value K2_83613, Value i_83614) { 
(void)({ const Value t197860 = c2_83619; invoke(t197860, NM(35), SITE(125008), nullptr, uint32_t(0)); });
(void)({ const Value t197861 = c2_83619; ({ const Value t197862[] = {Value(0.0), Value(f13785(X_83629, z_83630, K2_83613, i_83614))}; invoke(t197861, NM(187), SITE(125009), t197862, uint32_t(2)); }); });
(void)call(go4_83631, undefined, nullptr, uint32_t(0));
(void)({ const Value t197863 = c2_83619; invoke(t197863, NM(40), SITE(125010), nullptr, uint32_t(0)); });
return undefined;
}
// function 100048
Value w13819(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83714 = c.fn->held_()[0];   
{ double e_83717 = 0.0;
for (; (e_83717 < 5.0); (e_83717 = (e_83717 + 1.0))) {
(void)({ double t198052 = ((-1.5) + (e_83717 * 0.74)); double t198053 = (0.34 + (0.16 * num(({ const Value t198048 = S44_83714; ({ const Value t198049[] = {Value((20.0 + e_83717))}; invoke(t198048, NM(61), SITE(125104), t198049, uint32_t(1)); }); })))); Value t198054 = ({ Value t198051 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_3146, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t198051, Jmod(double(i32(num(({ double t198050 = e_83717; add(Value(t198050), get(S44_83714, NM(495), SITE(125105))); }))) & i32(7.0)), 5.0)); }); f3045(S44_83714, t198052, 0.08, 0.68, t198053, t198054, 4.0, (e_83717 * 7.0)); });
} }
(void)({ const Value t198055 = get(S44_83714, NM(1195), SITE(125106)); ({ const Value t198056[] = {add(get(S44_83714, NM(477), SITE(125107)), Value(0.2)), add(get(S44_83714, NM(493), SITE(125108)), Value(0.3)), ({ Obj* t198057 = object(6); copyInto(t198057, ({ const Value t198058 = get(S44_83714, NM(1195), SITE(125109)); ({ const Value t198059[] = {Value(double(i32(num(get(S44_83714, NM(495), SITE(125110)))) & i32(1023.0)))}; invoke(t198058, NM(631), SITE(125111), t198059, uint32_t(1)); }); })); t198057->put(NM(361), TX(1320)); t198057->put(NM(801), TX(1384)); t198057->put(NM(370), Value(1.0)); t198057->put(NM(297), Value(2.0)); t198057->put(NM(469), TX(1197)); Value{t198057}; })}; invoke(t198055, NM(505), SITE(125112), t198056, uint32_t(3)); }); });
return undefined;
}
// longhouses 101799
Value w13981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84464 = c[0]; Value i_84465 = c[1]; Value T6_84466 = c[2]; 
const Value t199756 = T6_84466; needObject(t199756); Value r4_84467 = get(t199756, NM(61), SITE(126047)); Value P15_84468 = ({ const Value t199757[] = {K2_84464, get(T6_84466, NM(477), SITE(126048)), add(get(T6_84466, NM(8), SITE(126049)), Value(1.0)), get(T6_84466, NM(302), SITE(126050)), get(T6_84466, NM(49), SITE(126051))}; call(G.pen5_3174, undefined, t199757, uint32_t(5)); }); double n3_84469 = (2.0 + double(i32((num(({ const Value t199758[] = {Value(1.0)}; call(r4_84467, undefined, t199758, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t199759 = 0.9; set(get(K2_84464, NM(186), SITE(126052)), NM(290), Value(t199759), SITE(126053)); t199759; });
{ double j_84470 = 0.0;
for (; (j_84470 < n3_84469); (j_84470 = (j_84470 + 1.0))) {
{
double a2_84471 = ({ double t199762 = ((j_84470 - (n3_84469 / 2.0)) * 17.0); (t199762 + (5.0 * num(({ const Value t199761[] = {Value((4.0 + j_84470))}; call(r4_84467, undefined, t199761, uint32_t(1)); })))); }); double w_84472 = (9.0 + (4.0 * num(({ const Value t199763[] = {Value((8.0 + j_84470))}; call(r4_84467, undefined, t199763, uint32_t(1)); })))); double up6_84473 = 1.7; double y_84474 = (1.5 * double(i32(j_84470) & i32(1.0))); Value wood5_84475 = ({ const Value t199764 = T6_84466; ({ const Value t199765[] = {({ Value t199767 = G.TEAK_3221; element(t199767, double(i32((num(({ const Value t199766[] = {Value((12.0 + j_84470))}; call(r4_84467, undefined, t199766, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t199764, NM(559), SITE(126054), t199765, uint32_t(1)); }); }); Value l_84476 = Value(array());
{ double e_84477 = 0.0;
for (; (e_84477 <= 5.0); (e_84477 = (e_84477 + 1.0))) {
(void)({ const Value t199769 = l_84476; ({ const Value t199770[] = {listed({listed({Value((a2_84471 + ((w_84472 * e_84477) / 5.0))), Value((y_84474 - 1.0))}), listed({Value((a2_84471 + ((w_84472 * e_84477) / 5.0))), Value((y_84474 + up6_84473))})})}; invoke(t199769, NM(2), SITE(126055), t199770, uint32_t(1)); }); });
} }
(void)({ const Value t199771 = P15_84468; ({ const Value t199772[] = {l_84476, ({ const Value t199773 = T6_84466; ({ const Value t199774[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t199773, NM(559), SITE(126056), t199774, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84466, NM(302), SITE(126057))))))}; invoke(t199771, NM(210), SITE(126058), t199772, uint32_t(3)); }); });
(void)({ const Value t199775 = P15_84468; ({ const Value t199776[] = {Value(a2_84471), Value((y_84474 + up6_84473)), Value(w_84472), Value(2.1), wood5_84475}; invoke(t199775, NM(476), SITE(126059), t199776, uint32_t(5)); }); });
(void)({ const Value t199777 = P15_84468; ({ const Value t199778[] = {Value((a2_84471 + (w_84472 * 0.4))), Value((y_84474 + up6_84473)), Value(0.9), Value(1.7), ({ const Value t199779[] = {K2_84464, ({ const Value t199780[] = {Value((16.0 + j_84470))}; call(r4_84467, undefined, t199780, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199779, uint32_t(3)); })}; invoke(t199777, NM(476), SITE(126060), t199778, uint32_t(5)); }); });
(void)({ const Value t199781 = P15_84468; ({ const Value t199782[] = {listed({listed({Value((a2_84471 - 1.5)), Value(((y_84474 + up6_84473) + 1.3))}), listed({Value((a2_84471 + 1.1)), Value(((y_84474 + up6_84473) + 4.9))}), listed({Value(((a2_84471 + w_84472) - 1.1)), Value(((y_84474 + up6_84473) + 4.9))}), listed({Value(((a2_84471 + w_84472) + 1.5)), Value(((y_84474 + up6_84473) + 1.3))})}), ({ const Value t199783 = T6_84466; ({ const Value t199784[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t199783, NM(559), SITE(126061), t199784, uint32_t(1)); }); })}; invoke(t199781, NM(562), SITE(126062), t199782, uint32_t(2)); }); });
if (less(get(T6_84466, NM(302), SITE(126063)), Value(2.2), 1)) {
(void)({ const Value t199785 = P15_84468; ({ const Value t199786[] = {({ const Value t199787 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t199788[] = {Value(function(w13982, "", 1, {Value(a2_84471), Value(w_84472), Value(y_84474), Value(up6_84473)}, 2))}; invoke(t199787, NM(16), SITE(126064), t199788, uint32_t(1)); }); }), ({ const Value t199789 = K2_84464; ({ const Value t199790[] = {G.BLACK12_3166, Value(0.16)}; invoke(t199789, NM(555), SITE(126065), t199790, uint32_t(2)); }); }), Value(0.6)}; invoke(t199785, NM(210), SITE(126066), t199786, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// graves 101812
Value w13983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84479 = c[0]; Value i_84480 = c[1]; Value T6_84481 = c[2]; 
const Value t199793 = T6_84481; needObject(t199793); Value r4_84482 = get(t199793, NM(61), SITE(126067)); Value P15_84483 = ({ const Value t199794[] = {K2_84479, get(T6_84481, NM(477), SITE(126068)), add(get(T6_84481, NM(8), SITE(126069)), Value(1.0)), get(T6_84481, NM(302), SITE(126070)), get(T6_84481, NM(49), SITE(126071))}; call(G.pen5_3174, undefined, t199794, uint32_t(5)); });
(void)({ const double t199795 = 0.9; set(get(K2_84479, NM(186), SITE(126072)), NM(290), Value(t199795), SITE(126073)); t199795; });
{ double j_84484 = 0.0;
for (; (j_84484 < 9.0); (j_84484 = (j_84484 + 1.0))) {
{
Value a2_84485 = ({ double t199798 = ((j_84484 - 4.5) * 3.0); add(Value(t199798), ({ const Value t199797[] = {Value(j_84484)}; call(r4_84482, undefined, t199797, uint32_t(1)); })); }); double h4_84486 = (1.0 + (0.9 * num(({ const Value t199799[] = {Value((10.0 + j_84484))}; call(r4_84482, undefined, t199799, uint32_t(1)); })))); Value q2_84487 = ({ const Value t199800 = T6_84481; ({ const Value t199801[] = {({ Value t199803 = G.WASH_3222; element(t199803, double(i32((num(({ const Value t199802[] = {Value((20.0 + j_84484))}; call(r4_84482, undefined, t199802, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t199800, NM(559), SITE(126074), t199801, uint32_t(1)); }); });
(void)({ const Value t199804 = P15_84483; ({ const Value t199805[] = {a2_84485, Value(0.0), Value(1.8), Value(0.5), ({ const Value t199806 = T6_84481; ({ const Value t199807[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t199806, NM(559), SITE(126075), t199807, uint32_t(1)); }); })}; invoke(t199804, NM(476), SITE(126076), t199805, uint32_t(5)); }); });
(void)({ const Value t199808 = P15_84483; ({ const Value t199809[] = {add(a2_84485, Value(0.3)), Value(0.5), Value(1.1), Value(h4_84486), q2_84487}; invoke(t199808, NM(476), SITE(126077), t199809, uint32_t(5)); }); });
(void)({ const Value t199810 = P15_84483; ({ const Value t199811[] = {listed({listed({a2_84485, Value((0.5 + h4_84486))}), listed({add(a2_84485, Value(0.3)), Value((0.6 + h4_84486)), add(a2_84485, Value(0.8)), Value((1.1 + h4_84486))}), listed({add(a2_84485, Value(1.4)), Value((0.6 + h4_84486)), add(a2_84485, Value(1.8)), Value((0.5 + h4_84486))})}), ({ const Value t199812 = T6_84481; ({ const Value t199813[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t199812, NM(559), SITE(126078), t199813, uint32_t(1)); }); })}; invoke(t199810, NM(747), SITE(126079), t199811, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 103086
Value w14064(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85285 = c[0]; Value i_85286 = c[1]; Value T6_85287 = c[2]; 
Value P15_85288 = ({ const Value t202256[] = {K2_85285, get(T6_85287, NM(477), SITE(127766)), add(({ const Value t202257 = K2_85285; ({ const Value t202258[] = {({ const Value t202259 = get(K2_85285, NM(500), SITE(127767)); ({ const Value t202260[] = {get(i_85286, NM(103), SITE(127768))}; invoke(t202259, NM(42), SITE(127769), t202260, uint32_t(1)); }); }), get(i_85286, NM(493), SITE(127770))}; invoke(t202257, NM(593), SITE(127771), t202258, uint32_t(2)); }); }), Value(1.0)), get(T6_85287, NM(302), SITE(127772)), get(T6_85287, NM(49), SITE(127773))}; call(G.pen5_3174, undefined, t202256, uint32_t(5)); }); Value br_85289 = ({ const Value t202261 = T6_85287; ({ const Value t202262[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t202261, NM(559), SITE(127774), t202262, uint32_t(1)); }); }); Value pale2_85290 = ({ const Value t202263 = T6_85287; ({ const Value t202264[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t202263, NM(559), SITE(127775), t202264, uint32_t(1)); }); }); Value dk_85291 = ({ const Value t202265 = K2_85285; ({ const Value t202266[] = {G.BLACK12_3166, Value(0.55)}; invoke(t202265, NM(555), SITE(127776), t202266, uint32_t(2)); }); }); Value rows6_85292 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t202267 = 0.9; set(get(K2_85285, NM(186), SITE(127777)), NM(290), Value(t202267), SITE(127778)); t202267; });
(void)({ const Value t202268 = P15_85288; ({ const Value t202269[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t202270 = T6_85287; ({ const Value t202271[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t202270, NM(559), SITE(127779), t202271, uint32_t(1)); }); })}; invoke(t202268, NM(562), SITE(127780), t202269, uint32_t(2)); }); });
(void)({ const Value t202272 = P15_85288; ({ const Value t202273[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t202274 = T6_85287; ({ const Value t202275[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t202274, NM(559), SITE(127781), t202275, uint32_t(1)); }); })}; invoke(t202272, NM(476), SITE(127782), t202273, uint32_t(5)); }); });
for (Walk t202276(listed({Value((-16.0)), Value((-12.6))})); t202276.next();) { Value a2_85293 = t202276.now();
(void)({ const Value t202277 = P15_85288; ({ const Value t202278[] = {a2_85293, Value(1.4), Value(1.5), Value(0.45), dk_85291, Value(false)}; invoke(t202277, NM(476), SITE(127783), t202278, uint32_t(6)); }); });
}
(void)({ const Value t202279 = P15_85288; ({ const Value t202280[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_85289}; invoke(t202279, NM(476), SITE(127784), t202280, uint32_t(5)); }); });
(void)({ const Value t202281 = P15_85288; ({ const Value t202282[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_85289}; invoke(t202281, NM(562), SITE(127785), t202282, uint32_t(2)); }); });
(void)({ const Value t202283 = P15_85288; ({ const Value t202284[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_85291}; invoke(t202283, NM(747), SITE(127786), t202284, uint32_t(2)); }); });
(void)({ const Value t202285 = P15_85288; ({ const Value t202286[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_85290, Value(Jmax(1.2, (0.22 * num(get(T6_85287, NM(302), SITE(127787))))))}; invoke(t202285, NM(210), SITE(127788), t202286, uint32_t(3)); }); });
(void)({ const Value t202287 = P15_85288; ({ const Value t202288[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_85290}; invoke(t202287, NM(476), SITE(127789), t202288, uint32_t(5)); }); });
(void)({ const Value t202289 = P15_85288; ({ const Value t202290[] = {({ const Value t202293 = ({ const Value t202291 = rows6_85292; ({ const Value t202292[] = {Value(function(w14065, "", 1, {}, 2))}; invoke(t202291, NM(16), SITE(127790), t202292, uint32_t(1)); }); }); ({ const Value t202294[] = {({ const Value t202295 = rows6_85292; ({ const Value t202296[] = {Value(function(w14066, "", 1, {}, 2))}; invoke(t202295, NM(16), SITE(127791), t202296, uint32_t(1)); }); })}; invoke(t202293, NM(358), SITE(127792), t202294, uint32_t(1)); }); }), ({ const Value t202297 = K2_85285; ({ const Value t202298[] = {G.BLACK12_3166, Value(0.16)}; invoke(t202297, NM(555), SITE(127793), t202298, uint32_t(2)); }); }), Value(0.6)}; invoke(t202289, NM(210), SITE(127794), t202290, uint32_t(3)); }); });
(void)({ const Value t202299 = P15_85288; ({ const Value t202300[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t202301 = T6_85287; ({ const Value t202302[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t202301, NM(559), SITE(127795), t202302, uint32_t(1)); }); })}; invoke(t202299, NM(476), SITE(127796), t202300, uint32_t(5)); }); });
(void)({ const Value t202303 = P15_85288; ({ const Value t202304[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_85291, Value(false)}; invoke(t202303, NM(476), SITE(127797), t202304, uint32_t(6)); }); });
(void)({ const Value t202305 = P15_85288; ({ const Value t202306[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_85291, Value(false)}; invoke(t202305, NM(476), SITE(127798), t202306, uint32_t(6)); }); });
for (Walk t202307(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t202307.next();) { const Value t202308 = listOf(t202307.now()); Value a2_85296 = element(t202308, 0.0); Value b_85297 = element(t202308, 1.0); Value w_85298 = element(t202308, 2.0);
(void)({ const Value t202309 = P15_85288; ({ const Value t202310[] = {({ const Value t202311[] = {Value(double(i32((num(a2_85296) * 10.0)) | i32(0.0))), a2_85296, b_85297, w_85298, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t202311, uint32_t(7)); }), ({ const Value t202312 = T6_85287; ({ const Value t202313[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t202312, NM(559), SITE(127799), t202313, uint32_t(1)); }); }), Value(false)}; invoke(t202309, NM(562), SITE(127800), t202310, uint32_t(3)); }); });
}
{ double e_85299 = 0.0;
for (; (e_85299 < 3.0); (e_85299 = (e_85299 + 1.0))) {
(void)({ const Value t202315[] = {K2_85285, ({ Value t202316 = add(get(i_85286, NM(103), SITE(127801)), Value(14.0)); add(t202316, Value((e_85299 * 2.1))); }), Value(50.6), Value(({ double t202317 = e_85299; (t202317 + double(i32(num(get(i_85286, NM(492), SITE(127802)))) & i32(3.0))); }))}; call(G.scoot_3241, undefined, t202315, uint32_t(4)); });
} }
(void)({ const Value t202318 = K2_85285; ({ const Value t202319[] = {Value((num(get(i_85286, NM(103), SITE(127803))) - 7.6)), Value(50.8), ({ Obj* t202320 = object(3); copyInto(t202320, ({ const Value t202321 = K2_85285; ({ const Value t202322[] = {get(i_85286, NM(492), SITE(127804))}; invoke(t202321, NM(631), SITE(127805), t202322, uint32_t(1)); }); })); t202320->put(NM(84), TX(1075)); t202320->put(NM(370), Value(1.0)); Value{t202320}; })}; invoke(t202318, NM(505), SITE(127806), t202319, uint32_t(3)); }); });
return undefined;
}
// function 104014
Value w14105(const Call& c) { (void)c;   const Value r4_85494 = c.fn->held_()[0]; const double W9_85497 = num(c.fn->held_()[1]); const double H7_85498 = num(c.fn->held_()[2]);  Value __85513 = c[0]; Value e_85514 = c[1]; 
double a2_85515 = (((num(({ const Value t202890[] = {add(Value(60.0), e_85514)}; call(r4_85494, undefined, t202890, uint32_t(1)); })) - 0.5) * 1.8) * W9_85497); double b_85516 = (H7_85498 * (0.2 + (0.6 * num(({ const Value t202891[] = {add(Value(75.0), e_85514)}; call(r4_85494, undefined, t202891, uint32_t(1)); })))));
return listed({listed({Value(a2_85515), Value(b_85516)}), listed({Value((a2_85515 + 0.3)), Value(((b_85516 - 2.0) - (2.0 * num(({ const Value t202892[] = {add(Value(90.0), e_85514)}; call(r4_85494, undefined, t202892, uint32_t(1)); })))))})});
}
// H7 104173
Value f14121(Value X_85624, Value K2_85617, Value i_85618) { 
return ({ const Value t203265 = get(K2_85617, NM(104), SITE(128347)); ({ const Value t203266[] = {X_85624, get(i_85618, NM(493), SITE(128348))}; invoke(t203265, NM(81), SITE(128349), t203266, uint32_t(2)); }); });
}
Value w14121(const Call& c) { (void)c; const Value K2_85617 = c.fn->held_()[0]; const Value i_85618 = c.fn->held_()[1]; return Value(f14121(c[0], K2_85617, i_85618)); }
// flip2 105049
Value w14195(const Call& c) { (void)c;     Value T6_86249 = c[0]; Value t205071 = c[1]; if (t205071.undef()) t205071 = Value(1.0); Value n3_86250 = t205071; 
return Value((less(({ const Value t205072 = T6_86249; ({ const Value t205073[] = {n3_86250}; invoke(t205072, NM(61), SITE(129470), t205073, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// backhouse 106484
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87066 = c[0]; Value P15_87067 = c[1]; Value mat5_87068 = c[2]; Value look7_87069 = c[3]; Value i_87070 = c[4]; Value r4_87071 = c[5]; 
if (equal(look7_87069, TX(2179))) {
{
(void)({ Value t207408 = ({ const Value t207399[] = {K2_87066, ({ const Value t207400 = P15_87067; ({ const Value t207401[] = {Value(4.0)}; invoke(t207400, NM(477), SITE(130842), t207401, uint32_t(1)); }); }), ({ const Value t207402 = P15_87067; ({ const Value t207403[] = {Value(0.0)}; invoke(t207402, NM(560), SITE(130843), t207403, uint32_t(1)); }); }), get(P15_87067, NM(302), SITE(130844)), get(P15_87067, NM(190), SITE(130845))}; call(G.pen5_3174, undefined, t207399, uint32_t(5)); }); double t207409 = (6.0 + (4.0 * num(({ const Value t207404[] = {Value(5.0)}; call(r4_87071, undefined, t207404, uint32_t(1)); })))); double t207410 = (3.0 + (2.4 * num(({ const Value t207405[] = {Value(6.0)}; call(r4_87071, undefined, t207405, uint32_t(1)); })))); Value t207411 = ({ Value t207407 = G.MUD_3307; element(t207407, double(i32((num(({ const Value t207406[] = {Value(20.0)}; call(r4_87071, undefined, t207406, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3227(K2_87066, t207408, mat5_87068, r4_87071, Value(t207409), Value(t207410), t207411, less(get(P15_87067, NM(302), SITE(130846)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t207412[] = {K2_87066, P15_87067, mat5_87068, i_87070, made(SHAPE(2110), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t207413[] = {Value(5.0)}; call(r4_87071, undefined, t207413, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t207414[] = {Value(6.0)}; call(r4_87071, undefined, t207414, uint32_t(1)); }))))), get(get(K2_87066, NM(207), SITE(130847)), NM(65), SITE(130848)), Value(false)})}; call(G.tinhouse_7656, undefined, t207412, uint32_t(5)); });
return undefined;
}
// function 109808
Value w14561(const Call& c) { (void)c;     Value y_87855 = c[0]; 
return listed({listed({Value((-138.0)), y_87855}), listed({Value((88.0 - ((num(y_87855) - 18.0) * 0.6))), y_87855})});
}
// function 110098
Value w14584(const Call& c) { (void)c;     Value x_88091 = c[0]; 
return listed({listed({listed({x_88091, Value(2.3)}), listed({Value((num(x_88091) - 1.2)), Value(1.7)}), listed({Value((num(x_88091) - 1.0)), Value(0.6)})}), listed({listed({add(x_88091, Value(0.4)), Value(2.3)}), listed({add(x_88091, Value(1.0)), Value(1.5)}), listed({add(x_88091, Value(1.4)), Value(0.6)})})});
}
// skater 110752
Value w14636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88518 = c[0]; Value q2_88519 = c[1]; Value T6_88520 = c[2]; 
const Value t211176 = T6_88520; needObject(t211176); Value r4_88521 = get(t211176, NM(61), SITE(132955)); Value m3_88522 = get(t211176, NM(302), SITE(132956)); const Value t211180 = listOf(({ const Value t211177[] = {({ Value t211179 = get(K2_88518, NM(502), SITE(132957)); add(t211179, Value((num(({ const Value t211178[] = {Value(2.0)}; call(r4_88521, undefined, t211178, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_3453, undefined, t211177, uint32_t(3)); })); Value at19_88523 = element(t211180, 0.0); Value dir_88524 = element(t211180, 1.0); Value X_88525 = add(get(q2_88519, NM(103), SITE(132958)), at19_88523); const Value t211182 = listOf(({ const Value t211181[] = {K2_88518, X_88525, get(q2_88519, NM(493), SITE(132959))}; call(G.foot4_3225, undefined, t211181, uint32_t(3)); })); Value x_88526 = element(t211182, 0.0); Value y_88527 = element(t211182, 1.0); Value P15_88528 = ({ const Value t211183[] = {K2_88518, x_88526, y_88527, m3_88522, get(T6_88520, NM(190), SITE(132960)), dir_88524}; call(G.pen5_3174, undefined, t211183, uint32_t(6)); }); double s2_88529 = std::sin(num(({ double t211184 = (num(get(K2_88518, NM(502), SITE(132961))) * 3.4); add(Value(t211184), get(q2_88519, NM(495), SITE(132962))); }))); double k_88530 = double(i32(double(u32(num(get(q2_88519, NM(495), SITE(132963)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_88531 = (Jmax(0.0, s2_88529) * 0.1);
if ((less(x_88526, Value((num(get(get(K2_88518, NM(476), SITE(132964)), NM(7), SITE(132965))) - 40.0)), 0) || less(x_88526, add(get(K2_88518, NM(595), SITE(132966)), Value(40.0)), 1))) {
return undefined;
}
Value F6_88532 = listed({listed({Value((0.12 + (0.3 * s2_88529))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_88529))), Value(up6_88531)})});
(void)({ const Value t211185[] = {K2_88518, X_88525, get(q2_88519, NM(493), SITE(132967)), Value(k_88530), made(SHAPE(2119), {dir_88524, Value(0.0), Value(1.0), element(listed({TX(13400), TX(13401), TX(13402), TX(13148), TX(13403), TX(13404), TX(13401), TX(13405)}), k_88530), TX(13406), TX(11785), Value(4.0), (truthy(double(i32(k_88530) & i32(1.0))) ? TX(2285) : TX(13406)), Value(0.1), made(SHAPE(1731), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_88529))), Value(((-0.34) + (0.1 * std::fabs(s2_88529))))}), listed({Value((0.06 + (0.3 * s2_88529))), Value(((-0.36) + (0.1 * std::fabs(s2_88529))))}), F6_88532})})}; call(G.swim_3428, undefined, t211185, uint32_t(5)); });
for (Walk t211186(F6_88532); t211186.next();) { const Value t211187 = listOf(t211186.now()); Value a2_88533 = element(t211187, 0.0); Value b_88534 = element(t211187, 1.0);
{
(void)({ const Value t211188 = P15_88528; ({ const Value t211189[] = {Value((num(a2_88533) - 0.07)), add(Value(0.05), b_88534), Value(0.26), Value(0.05), ({ const Value t211190 = T6_88520; ({ const Value t211191[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t211190, NM(204), SITE(132968), t211191, uint32_t(1)); }); })}; invoke(t211188, NM(476), SITE(132969), t211189, uint32_t(5)); }); });
for (Walk t211192(listed({Value(0.0), Value(0.13)})); t211192.next();) { Value w_88535 = t211192.now();
(void)({ const Value t211193 = P15_88528; ({ const Value t211194[] = {add(a2_88533, w_88535), add(Value(0.05), b_88534), Value(0.045), ({ const Value t211195 = T6_88520; ({ const Value t211196[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t211195, NM(204), SITE(132970), t211196, uint32_t(1)); }); }), Value(false)}; invoke(t211193, NM(349), SITE(132971), t211194, uint32_t(5)); }); });
}
}
}
return undefined;
}
// kayaks 110880
Value w14653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88632 = c[0]; Value q2_88633 = c[1]; Value T6_88634 = c[2]; 
{ double j_88635 = 0.0;
for (; (j_88635 < 2.0); (j_88635 = (j_88635 + 1.0))) {
{
Value z_88636 = ({ Value t211467 = get(q2_88633, NM(493), SITE(133178)); add(t211467, Value((j_88635 * 9.0))); }); double m3_88637 = ({ Value t211468 = get(K2_88632, NM(116), SITE(133179)); (num(t211468) / num(add(z_88636, get(K2_88632, NM(587), SITE(133180))))); }); Value X_88638 = ({ Value t211474 = get(q2_88633, NM(103), SITE(133181)); add(t211474, element(({ const Value t211469[] = {Value(({ Value t211473 = ({ Value t211472 = get(K2_88632, NM(502), SITE(133182)); add(t211472, Value((num(({ const Value t211470 = T6_88634; ({ const Value t211471[] = {Value(1.0)}; invoke(t211470, NM(61), SITE(133183), t211471, uint32_t(1)); }); })) * 60.0))); }); (num(t211473) - (j_88635 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_3453, undefined, t211469, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t211475 = get(K2_88632, NM(104), SITE(133184)); ({ const Value t211476[] = {X_88638, z_88636}; invoke(t211475, NM(81), SITE(133185), t211476, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_88639 = ({ const Value t211477[] = {K2_88632, ({ const Value t211478 = K2_88632; ({ const Value t211479[] = {X_88638, z_88636}; invoke(t211478, NM(592), SITE(133186), t211479, uint32_t(2)); }); }), ({ const Value t211480 = K2_88632; ({ const Value t211481[] = {Value(0.0), z_88636}; invoke(t211480, NM(593), SITE(133187), t211481, uint32_t(2)); }); }), Value(m3_88637), get(T6_88634, NM(190), SITE(133188))}; call(G.pen5_3174, undefined, t211477, uint32_t(5)); }); double s2_88640 = std::sin(({ double t211482 = (num(get(K2_88632, NM(502), SITE(133189))) * 2.2); (t211482 + j_88635); }));
(void)({ const Value t211483 = P15_88639; ({ const Value t211484[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t211485 = T6_88634; ({ const Value t211486[] = {(truthy(j_88635) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t211485, NM(204), SITE(133190), t211486, uint32_t(1)); }); })}; invoke(t211483, NM(747), SITE(133191), t211484, uint32_t(2)); }); });
(void)({ const Value t211487 = P15_88639; ({ const Value t211488[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t211489 = T6_88634; ({ const Value t211490[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t211489, NM(204), SITE(133192), t211490, uint32_t(1)); }); }), Value(false)}; invoke(t211487, NM(476), SITE(133193), t211488, uint32_t(6)); }); });
(void)({ const Value t211491 = P15_88639; ({ const Value t211492[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t211493 = T6_88634; ({ const Value t211494[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t211493, NM(204), SITE(133194), t211494, uint32_t(1)); }); }), Value(false)}; invoke(t211491, NM(349), SITE(133195), t211492, uint32_t(5)); }); });
(void)({ const Value t211495 = P15_88639; ({ const Value t211496[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_88640)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_88640)))})})}), get(T6_88634, NM(190), SITE(133196)), Value(1.2)}; invoke(t211495, NM(210), SITE(133197), t211496, uint32_t(3)); }); });
}
} }
return undefined;
}
// f3 112622
Value f14774(Value q2_89371, Value mat5_89364) { 
return ({ const Value t213604[] = {q2_89371}; call(mat5_89364, undefined, t213604, uint32_t(1)); });
}
// w 112873
Value f14793(double y_89553, double H7_89551) { Globals& G = *now_; 
return ({ const Value t214192[] = {Value(4.4), Value(1.7), Value((y_89553 / H7_89551))}; call(G.mix3_265, undefined, t214192, uint32_t(3)); });
}
// function 113172
Value w14825(const Call& c) { (void)c;     Value __89770 = c[0]; Value e_89771 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_89771) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_89771) * 8.0)))})});
}
// function 114545
Value w14958(const Call& c) { Globals& G = *now_; (void)c;     Value e_90350 = c[0]; 
return ({ const Value t216452 = ({ const Value t216451[] = {e_90350}; call(G.day15_3559, undefined, t216451, uint32_t(1)); }); !truthy(t216452) ? t216452 : Value(less(get(get(e_90350, NM(501), SITE(136007)), NM(490), SITE(136008)), Value(14.0), 1)); });
}
// rest 115030
Value w14993(const Call& c) { (void)c;     Value q2_90424 = c[0]; Value i_90425 = c[1]; 
if (!truthy(get(q2_90424, NM(271), SITE(136090)))) {
return Value(1.0);
}
Value u_90426 = (less(get(q2_90424, NM(271), SITE(136092)), Value(0.0), 1) ? i_90425 : Value(((num(get(q2_90424, NM(1711), SITE(136091))) - 1.0) - num(i_90425))));
return ({ const Value t216536 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_90426); !t216536.none() ? t216536 : Value(1.0); });
}
// function 115284
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90461 = c[0]; Value k_90462 = c[1]; 
return add(q2_90461, get(element(G.HALL_3601, k_90462), NM(87), SITE(136146)));
}
// glass 115298
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90468 = c[0]; const Value t216606 = c[1]; needObject(t216606); Value put7_90469 = get(t216606, NM(716), SITE(136156)); Value r4_90470 = get(t216606, NM(61), SITE(136157)); Value name_90471 = get(t216606, NM(91), SITE(136158)); Value fuel2_90472 = get(t216606, NM(710), SITE(136159)); Value seed2_90473 = get(t216606, NM(492), SITE(136160)); 
double R6_90474 = ({ Value t216610 = ({ const Value t216607[] = {Value((((num(get(c2_90468, NM(207), SITE(136161))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_264, undefined, t216607, uint32_t(3)); }); (num(t216610) * num(({ const Value t216608[] = {Value(0.7), Value(1.0), ({ const Value t216609[] = {seed2_90473, Value(7010.0), get(c2_90468, NM(80), SITE(136162))}; call(G.hash_268, undefined, t216609, uint32_t(3)); })}; call(G.mix3_265, undefined, t216608, uint32_t(3)); }))); }); double zc_90475 = (0.3 * R6_90474); double half6_90476 = std::sqrt(((R6_90474 * R6_90474) - Jpow((zc_90475 - 31.0), 2.0))); double cx_90477 = (num(get(c2_90468, NM(207), SITE(136163))) / 2.0);
(void)({ const Value t216611[] = {TX(492), Value(((cx_90477 - half6_90476) + 98.0)), made(SHAPE(2140), {TX(2), Value((num(add(add(get(c2_90468, NM(486), SITE(136164)), Value(cx_90477)), Value(half6_90476))) - 98.0)), Value(true)})}; call(put7_90469, undefined, t216611, uint32_t(3)); });
Value d_90478 = ({ const Value t216612[] = {TX(775), Value((cx_90477 - half6_90476)), made(SHAPE(2141), {Value((2.0 * half6_90476)), add(add(get(c2_90468, NM(486), SITE(136165)), Value(cx_90477)), Value(half6_90476)), add(get(c2_90468, NM(486), SITE(136166)), Value(cx_90477)), Value(zc_90475), Value(R6_90474), Value((0.36 * R6_90474)), Value(half6_90476), call(name_90471, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t216613[] = {seed2_90473, Value(7003.0), get(c2_90468, NM(80), SITE(136167))}; call(G.hash_268, undefined, t216613, uint32_t(3)); })))))})}; call(put7_90469, undefined, t216612, uint32_t(3)); });
(void)({ Value t216617 = ({ const Value t216614 = get(c2_90468, NM(663), SITE(136169)); ({ const Value t216615[] = {Value(function(w15010, "", 1, {}, 2))}; invoke(t216614, NM(208), SITE(136170), t216615, uint32_t(1)); }); }); ({ const Value t216616 = get(d_90478, NM(91), SITE(136168)); set(t216617, NM(91), t216616, SITE(136171)); t216616; }); });
(void)({ const Value t216618 = d_90478; set(c2_90468, NM(1060), t216618, SITE(136172)); t216618; });
(void)({ const Value t216619 = f3370(d_90478, TX(273)); set(d_90478, NM(3332), t216619, SITE(136173)); t216619; });
for (Walk t216620(listed({listed({Value(0.0), Value(((cx_90477 - half6_90476) - 1250.0))}), listed({Value(1.0), Value(((cx_90477 + half6_90476) + 1250.0))})})); t216620.next();) { const Value t216621 = listOf(t216620.now()); Value i_90480 = element(t216621, 0.0); Value x_90481 = element(t216621, 1.0);
if ((less(x_90481, Value(120.0), 1) && less(x_90481, Value((num(get(c2_90468, NM(207), SITE(136174))) - 60.0)), 0))) {
{
Value what_90482 = (truthy(i_90480) ? ({ Value t216623 = listed({TX(13561), TX(13562), TX(12617)}); element(t216623, double(i32((num(({ const Value t216622[] = {seed2_90473, Value(7015.0), get(c2_90468, NM(80), SITE(136175))}; call(G.hash_268, undefined, t216622, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(13563));
(void)({ const Value t216624[] = {TX(616), x_90481, made(SHAPE(106), {what_90482, Value((truthy(i_90480) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t216625[] = {seed2_90473, Value(7014.0), get(c2_90468, NM(80), SITE(136176))}; call(G.hash_268, undefined, t216625, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t216626[] = {seed2_90473, add(Value(7016.0), i_90480), get(c2_90468, NM(80), SITE(136177))}; call(G.hash_268, undefined, t216626, uint32_t(3)); }))))), TX(2)})}; call(put7_90469, undefined, t216624, uint32_t(3)); });
}
}
}
(void)({ const Value t216627[] = {Value((cx_90477 + ({ double t216629 = ((less(call(r4_90470, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_90476); (t216629 * num(({ const Value t216628[] = {Value(0.34), Value(0.55), call(r4_90470, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t216628, uint32_t(3)); }))); }))), TX(273)}; call(fuel2_90472, undefined, t216627, uint32_t(2)); });
return d_90478;
}
// tree 115856
Value w15078(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90849 = c[0]; Value w_90850 = c[1]; Value h4_90851 = c[2]; Value sd_90852 = c[3]; 
double k_90854 = Jmod(num(sd_90852), 3.0); Value tr_90855 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t217292 = B14_90849; ({ const Value t217293[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f15079(1.0, sd_90852)) - 0.5)) * num(w_90850))), Value((num(h4_90851) * 0.5))})}), tr_90855, Value((num(h4_90851) * 0.045))}; invoke(t217292, NM(49), SITE(136510), t217293, uint32_t(3)); }); });
if ((k_90854 == 2.0)) {
{
{ double i_90857 = 0.0;
for (; (i_90857 < 7.0); (i_90857 = (i_90857 + 1.0))) {
{
double y_90858 = (num(h4_90851) * (0.2 + (0.11 * i_90857))); double W9_90859 = ({ double t217295 = (num(w_90850) * 0.42); (t217295 * (1.0 - (i_90857 / 8.0))); });
(void)({ const Value t217296 = B14_90849; ({ const Value t217297[] = {listed({listed({Value((-W9_90859)), Value(y_90858)}), listed({Value(((-W9_90859) * 0.3)), Value((y_90858 + (num(h4_90851) * 0.2)))}), listed({Value((W9_90859 * 0.3)), Value((y_90858 + (num(h4_90851) * 0.2)))}), listed({Value(W9_90859), Value(y_90858)})}), element(G.LEAFS_3630, 2.0), Value(0.16)}; invoke(t217296, NM(562), SITE(136511), t217297, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t217298(listed({Value((-0.2)), Value(0.22)})); t217298.next();) { Value x_90860 = t217298.now();
(void)({ const Value t217299 = B14_90849; ({ const Value t217300[] = {listed({listed({Value(0.0), Value((num(h4_90851) * 0.34))}), listed({Value((num(x_90860) * num(w_90850))), Value((num(h4_90851) * 0.6))})}), tr_90855, Value((num(h4_90851) * 0.025))}; invoke(t217299, NM(49), SITE(136512), t217300, uint32_t(3)); }); });
}
{ double e_90861 = 0.0;
for (; (e_90861 < 3.0); (e_90861 = (e_90861 + 1.0))) {
{
Value c2_90862 = get(B14_90849, NM(186), SITE(136513));
(void)({ const Value t217302 = c2_90862; invoke(t217302, NM(119), SITE(136514), nullptr, uint32_t(0)); });
{ double i_90863 = 0.0;
for (; (i_90863 < 9.0); (i_90863 = (i_90863 + 1.0))) {
{
double a2_90864 = ({ double t217304 = (i_90863 / 9.0); (t217304 * G.TAU47_3620); }); double R6_90865 = (num(w_90850) * (0.13 + (0.07 * num(f15079(({ double t217305 = i_90863; (t217305 + (e_90861 * 9.0)); }), sd_90852))))); double X_90866 = ({ double t217307 = ({ double t217306 = (std::cos(a2_90864) * num(w_90850)); (t217306 * (0.27 - (0.06 * e_90861))); }); (t217307 + (((e_90861 - 1.0) * 0.04) * num(w_90850))); }); double Y_90867 = ({ double t217309 = (num(h4_90851) * (0.66 + (0.03 * e_90861))); (t217309 + ({ double t217308 = (std::sin(a2_90864) * num(h4_90851)); (t217308 * (0.19 - (0.05 * e_90861))); })); });
(void)({ const Value t217310 = c2_90862; ({ const Value t217311[] = {Value((X_90866 + R6_90865)), Value(Y_90867)}; invoke(t217310, NM(326), SITE(136515), t217311, uint32_t(2)); }); });
(void)({ const Value t217312 = c2_90862; ({ const Value t217313[] = {Value(X_90866), Value(Y_90867), Value(R6_90865), Value(0.0), Value(G.TAU47_3620)}; invoke(t217312, NM(275), SITE(136516), t217313, uint32_t(5)); }); });
}
} }
(void)({ const Value t217318 = ({ const Value t217314 = B14_90849; ({ const Value t217315[] = {({ const Value t217316[] = {({ Value t217317 = G.LEAFS_3630; element(t217317, double(i32(num(add(sd_90852, Value(k_90854)))) & i32(3.0))); }), (truthy(e_90861) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_90861) ? (0.1 * e_90861) : 0.3))}; call(G.mixc4_3623, undefined, t217316, uint32_t(3)); })}; invoke(t217314, NM(806), SITE(136517), t217315, uint32_t(1)); }); }); set(c2_90862, NM(27), t217318, SITE(136518)); t217318; });
(void)({ const Value t217319 = c2_90862; invoke(t217319, NM(204), SITE(136519), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dim3 115890
Value w15085(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90878 = c[0]; Value q2_90879 = c[1]; Value t217335 = c[2]; if (t217335.undef()) t217335 = Value(0.6); Value k_90880 = t217335; 
return (truthy(get(B14_90878, NM(126), SITE(136534))) ? ({ const Value t217336[] = {({ const Value t217337 = q2_90879; ({ const Value t217338[] = {Value(function(w15086, "", 1, {k_90880}, 2))}; invoke(t217337, NM(16), SITE(136533), t217338, uint32_t(1)); }); })}; call(G.css4_3649, undefined, t217336, uint32_t(1)); }) : q2_90879);
}
// lamp5 116285
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91119 = c[0]; Value x_91120 = c[1]; Value y_91121 = c[2]; Value t217919 = c[3]; if (t217919.undef()) t217919 = Value(2.2); Value r4_91122 = t217919; Value t217920 = c[4]; if (t217920.undef()) t217920 = Value(0.5); Value a2_91123 = t217920; 
if (less(get(get(get(E2_91119, NM(1195), SITE(136763)), NM(207), SITE(136764)), NM(65), SITE(136765)), Value(0.03), 1)) {
(void)({ const Value t217921[] = {get(E2_91119, NM(1195), SITE(136766)), ({ const Value t217922 = get(E2_91119, NM(876), SITE(136767)); ({ const Value t217923[] = {x_91120}; invoke(t217922, NM(477), SITE(136768), t217923, uint32_t(1)); }); }), ({ const Value t217924 = get(E2_91119, NM(876), SITE(136769)); ({ const Value t217925[] = {y_91121}; invoke(t217924, NM(560), SITE(136770), t217925, uint32_t(1)); }); }), Value((num(r4_91122) * num(get(E2_91119, NM(302), SITE(136771))))), G.WARM21_3624, Value((num(a2_91123) * num(get(get(get(E2_91119, NM(1195), SITE(136772)), NM(207), SITE(136773)), NM(65), SITE(136774)))))}; call(G.glow3_3175, undefined, t217921, uint32_t(6)); });
}
return undefined;
}
// ball3 116295
Value w15135(const Call& c) { (void)c;     Value E2_91135 = c[0]; Value x_91136 = c[1]; Value y_91137 = c[2]; Value t217938 = c[3]; if (t217938.undef()) t217938 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_91138 = t217938; Value t217939 = c[4]; if (t217939.undef()) t217939 = Value(0.11); Value R6_91139 = t217939; 
return ({ const Value t217940 = get(E2_91135, NM(876), SITE(136782)); ({ const Value t217941[] = {x_91136, y_91137, R6_91139, ({ const Value t217942 = E2_91135; ({ const Value t217943[] = {q2_91138}; invoke(t217942, NM(178), SITE(136783), t217943, uint32_t(1)); }); }), Value(true)}; invoke(t217940, NM(349), SITE(136784), t217941, uint32_t(5)); }); });
}
// football 116459
Value w15157(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91215 = c[0]; 
(void)({ const Value t218186 = E2_91215; ({ const Value t218187[] = {TX(13607), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t218186, NM(716), SITE(136965), t218187, uint32_t(5)); }); });
(void)({ Value t218191 = get(get(E2_91215, NM(1195), SITE(136967)), NM(186), SITE(136968)); ({ const Value t218190 = ({ const Value t218188 = E2_91215; ({ const Value t218189[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t218188, NM(178), SITE(136966), t218189, uint32_t(1)); }); }); set(t218191, NM(289), t218190, SITE(136969)); t218190; }); });
if (less(get(E2_91215, NM(1132), SITE(136970)), Value(0.25), 0)) {
return undefined;
}
double t_91216 = (num(get(E2_91215, NM(174), SITE(136971))) * 0.5); double bx4_91217 = ((6.0 * std::sin((t_91216 * 0.9))) + (1.5 * std::sin((t_91216 * 2.3)))); Value b_91218 = ({ const Value t218192[] = {get(E2_91215, NM(174), SITE(136972)), Value(1.7)}; call(G.flight2_3666, undefined, t218192, uint32_t(2)); });
{ double k_91219 = 0.0;
for (; (k_91219 < 7.0); (k_91219 = (k_91219 + 1.0))) {
{
double T6_91220 = ((t_91216 - 0.25) - (0.13 * k_91219)); Value x_91221 = ((k_91219 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_91216)))) : ({ const Value t218194[] = {Value(({ double t218195 = (((6.0 * std::sin((T6_91220 * 0.9))) + (1.5 * std::sin((T6_91220 * 2.3)))) * (0.6 + (0.1 * k_91219))); (t218195 + ((k_91219 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_264, undefined, t218194, uint32_t(3)); })); double v_91222 = ((((6.0 * 0.9) * 0.5) * std::cos((T6_91220 * 0.9))) + (1.7 * std::cos((T6_91220 * 2.3)))); bool go4_91223 = ((std::fabs(v_91222) > 0.5) && (k_91219 < 6.0));
(void)({ const Value t218196 = E2_91215; ({ const Value t218197[] = {Value((1.0 + k_91219)), x_91221, made(SHAPE(2160), {Value(go4_91223), (go4_91223 ? Value(({ double t218198 = (num(get(E2_91215, NM(174), SITE(136973))) * 5.0); (t218198 + k_91219); })) : ({ 0.0; undefined; })), (go4_91223 ? ({ 0.0; undefined; }) : TX(499)), Value(((k_91219 == 6.0) ? (-1.0) : ((v_91222 > 0.0) ? 1.0 : (-1.0)))), ((k_91219 == 6.0) ? TX(13608) : (truthy(double(i32(k_91219) & i32(1.0))) ? TX(11700) : TX(2319))), (truthy(double(i32(k_91219) & i32(1.0))) ? TX(2318) : TX(12930)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_91219, 3.0) - 1.0) * 1.0))}; invoke(t218196, NM(425), SITE(136974), t218197, uint32_t(5)); }); });
}
} }
(void)({ const Value t218199[] = {E2_91215, Value(bx4_91217), Value((0.12 + (num(get(b_91218, NM(140), SITE(136975))) * 0.5))), G.WHITE19_3644, Value(0.12)}; call(G.ball3_3669, undefined, t218199, uint32_t(5)); });
return undefined;
}
// span3 116716
Value w15179(const Call& c) { (void)c;     Value K2_91295 = c[0]; Value z_91296 = c[1]; Value t218375 = c[2]; if (t218375.undef()) t218375 = Value(0.0); Value pad3_91297 = t218375; 
if (truthy(get(K2_91295, NM(527), SITE(137100)))) {
return ({ const Value t218376 = K2_91295; ({ const Value t218377[] = {z_91296, pad3_91297}; invoke(t218376, NM(527), SITE(137101), t218377, uint32_t(2)); }); });
}
double q2_91298 = ({ Value t218378 = add(z_91296, get(K2_91295, NM(587), SITE(137102))); (num(t218378) / num(get(K2_91295, NM(116), SITE(137103)))); }); Value c2_91299 = ({ const Value t218379 = K2_91295; ({ const Value t218380[] = {get(K2_91295, NM(103), SITE(137104)), z_91296}; invoke(t218379, NM(592), SITE(137105), t218380, uint32_t(2)); }); });
return listed({Value((({ Value t218381 = get(K2_91295, NM(103), SITE(137106)); (num(t218381) - ((num(c2_91299) - num(get(get(K2_91295, NM(476), SITE(137107)), NM(7), SITE(137108)))) * q2_91298)); }) - num(pad3_91297))), add(({ Value t218382 = get(K2_91295, NM(103), SITE(137109)); add(t218382, Value(((num(get(K2_91295, NM(595), SITE(137110))) - num(c2_91299)) * q2_91298))); }), pad3_91297)});
}
// PLAY2 117180
Value w15212(const Call& c) { (void)c;     Value B14_91389 = c[0]; 
(void)({ const Value t218515 = B14_91389; ({ const Value t218516[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t218515, NM(49), SITE(137205), t218516, uint32_t(3)); }); });
(void)({ const Value t218517 = B14_91389; ({ const Value t218518[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t218517, NM(49), SITE(137206), t218518, uint32_t(4)); }); });
(void)({ const Value t218519 = B14_91389; ({ const Value t218520[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t218519, NM(49), SITE(137207), t218520, uint32_t(4)); }); });
(void)({ const Value t218521 = B14_91389; ({ const Value t218522[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218521, NM(476), SITE(137208), t218522, uint32_t(5)); }); });
(void)({ const Value t218523 = B14_91389; ({ const Value t218524[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t218523, NM(49), SITE(137209), t218524, uint32_t(3)); }); });
return undefined;
}
// ribs 118876
Value w15266(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91520 = c[0]; Value col_91521 = c[1]; 
for (Walk t218731(listed({Value((-6.0)), Value(5.66)})); t218731.next();) { Value x_91522 = t218731.now();
{
(void)({ const Value t218732 = B14_91520; ({ const Value t218733[] = {x_91522, Value(0.0), Value(0.34), Value(G.H4_3749), col_91521, Value(0.3)}; invoke(t218732, NM(476), SITE(137379), t218733, uint32_t(6)); }); });
{ double y_91523 = 0.5;
for (; ({ double t218735 = y_91523; (t218735 < G.H4_3749); }); (void)(y_91523 = (y_91523 + 0.8))) {
(void)({ const Value t218736 = B14_91520; ({ const Value t218737[] = {add(x_91522, Value(0.17)), Value(y_91523), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t218736, NM(349), SITE(137380), t218737, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 118988
Value w15276(const Call& c) { (void)c;     Value p_91580 = c[0]; 
return ({ const Value t218913 = p_91580; ({ const Value t218914[] = {Value(0.0), Value(4.0)}; invoke(t218913, NM(74), SITE(137449), t218914, uint32_t(2)); }); });
}
// function 120224
Value w15353(const Call& c) { (void)c;   const double y_92049 = num(c.fn->held_()[0]);  Value __92052 = c[0]; Value e_92053 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_92053) * 2.0))), Value((y_92049 + (truthy(double(i32(num(e_92053)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_92053) * 2.0))), Value((y_92049 + (truthy(double(i32(num(e_92053)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// lampsUnder 120271
Value w15356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92080 = c[0]; Value B14_92081 = c[1]; Value H7_92082 = c[2]; Value w_92083 = c[3]; Value t220427 = c[4]; if (t220427.undef()) t220427 = G.COOL3_3795; Value q2_92084 = t220427; 
if (less(get(get(K2_92080, NM(207), SITE(138298)), NM(65), SITE(138299)), Value(0.01), 0)) {
return undefined;
}
const Value t220428 = K2_92080; needObject(t220428); Value c2_92085 = get(t220428, NM(186), SITE(138300));
(void)({ const Value t220434 = ({ const Value t220429 = K2_92080; ({ const Value t220430[] = {({ const Value t220431 = K2_92080; ({ const Value t220432[] = {q2_92084, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t220431, NM(556), SITE(138301), t220432, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t220433[] = {get(get(K2_92080, NM(207), SITE(138302)), NM(65), SITE(138303)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t220433, uint32_t(3)); }))))}; invoke(t220429, NM(555), SITE(138304), t220430, uint32_t(2)); }); }); set(c2_92085, NM(27), t220434, SITE(138305)); t220434; });
{ double e_92086 = (-10.0);
for (; (e_92086 <= 10.0); (void)(e_92086 = (e_92086 + 4.0))) {
(void)({ const Value t220436 = c2_92085; ({ const Value t220437[] = {({ const Value t220438 = B14_92081; ({ const Value t220439[] = {Value(e_92086)}; invoke(t220438, NM(477), SITE(138306), t220439, uint32_t(1)); }); }), ({ const Value t220440 = B14_92081; ({ const Value t220441[] = {Value((num(({ const Value t220442[] = {Value((e_92086 / num(w_92083)))}; call(H7_92082, undefined, t220442, uint32_t(1)); })) - 0.12))}; invoke(t220440, NM(560), SITE(138307), t220441, uint32_t(1)); }); }), Value((1.7 * num(get(B14_92081, NM(302), SITE(138308))))), Value(1.7)}; invoke(t220436, NM(46), SITE(138309), t220437, uint32_t(4)); }); });
} }
return undefined;
}
// small8 120489
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92158 = c[0]; Value T6_92159 = c[1]; 
(void)({ const double t220561 = 0.9; set(get(K2_92158, NM(186), SITE(138389)), NM(290), Value(t220561), SITE(138390)); t220561; });
return ({ const Value t220562[] = {K2_92158, get(T6_92159, NM(7), SITE(138391)), get(T6_92159, NM(8), SITE(138392)), get(T6_92159, NM(302), SITE(138393)), get(T6_92159, NM(190), SITE(138394))}; call(G.pen5_3174, undefined, t220562, uint32_t(5)); });
}
// function 121215
Value w15428(const Call& c) { (void)c;   const Value q2_92473 = c.fn->held_()[0]; const Value K2_92472 = c.fn->held_()[1];  Value X_92474 = c[0]; 
return (less(get(q2_92473, NM(493), SITE(138882)), Value(52.0), 0) ? ({ const Value t221363 = get(K2_92472, NM(500), SITE(138877)); ({ const Value t221364[] = {X_92474}; invoke(t221363, NM(42), SITE(138878), t221364, uint32_t(1)); }); }) : ({ const Value t221365 = get(K2_92472, NM(104), SITE(138879)); ({ const Value t221366[] = {X_92474, get(q2_92473, NM(493), SITE(138880))}; invoke(t221365, NM(81), SITE(138881), t221366, uint32_t(2)); }); }));
}
// komainu 123881
Value w15611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93370 = c[0]; Value P15_93371 = c[1]; Value x_93372 = c[2]; Value d_93373 = c[3]; 
Value f3_93374 = ({ const Value t222902 = ({ const Value t222901[] = {K2_93370}; call(G.near6_3171, undefined, t222901, uint32_t(1)); }); ({ const Value t222903[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t222902, undefined, t222903, uint32_t(1)); }); });
(void)({ const Value t222904 = P15_93371; ({ const Value t222905[] = {Value((num(x_93372) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_93374}; invoke(t222904, NM(476), SITE(139635), t222905, uint32_t(5)); }); });
(void)({ const Value t222906 = P15_93371; ({ const Value t222907[] = {listed({listed({Value((num(x_93372) - (0.34 * num(d_93373)))), Value(0.9)}), listed({Value((num(x_93372) - (0.4 * num(d_93373)))), Value(1.5)}), listed({Value((num(x_93372) - (0.16 * num(d_93373)))), Value(1.86)}), listed({add(x_93372, Value((0.02 * num(d_93373)))), Value(2.02)}), listed({add(x_93372, Value((0.3 * num(d_93373)))), Value(1.96)}), listed({add(x_93372, Value((0.36 * num(d_93373)))), Value(1.74)}), listed({add(x_93372, Value((0.2 * num(d_93373)))), Value(1.62)}), listed({add(x_93372, Value((0.3 * num(d_93373)))), Value(0.9)})}), f3_93374}; invoke(t222906, NM(562), SITE(139636), t222907, uint32_t(2)); }); });
return undefined;
}
// toriipath 125113
Value w15659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93717 = c[0]; Value i_93718 = c[1]; Value T6_93719 = c[2]; 
Value P15_93720 = ({ const Value t223757[] = {K2_93717, T6_93719}; call(G.at10_4012, undefined, t223757, uint32_t(2)); }); Value s2_93721 = get(i_93718, NM(492), SITE(140076)); Value f3_93722 = ({ const Value t223758[] = {K2_93717}; call(G.near6_3171, undefined, t223758, uint32_t(1)); }); double n3_93723 = 26.0; double dir_93724 = (less(({ const Value t223759 = T6_93719; ({ const Value t223760[] = {Value(1.0)}; invoke(t223759, NM(61), SITE(140077), t223760, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t223761[] = {K2_93717, P15_93720, listed({listed({Value((-20.0)), Value(20.0), TX(2387)}), listed({Value((-13.0)), Value(24.0), TX(2387)}), listed({Value((-5.0)), Value(21.0), TX(2387)}), listed({Value(4.0), Value(25.0), TX(2387)}), listed({Value(12.0), Value(22.0), TX(2387)}), listed({Value(20.0), Value(19.0), TX(2387)})}), s2_93721}; call(G.trees_4017, undefined, t223761, uint32_t(4)); });

(void)({ const Value t223762 = P15_93720; ({ const Value t223763[] = {({ Arr* t223764 = array(4); t223764->push(listed({Value((num(element(f15660(Value(0.0), dir_93724), 0.0)) - (dir_93724 * 3.0))), Value((-1.0))})); spread(t223764, ({ const Value t223765 = global(NM(122), SITE(140078)); ({ const Value t223766[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15661, "", 2, {Value(dir_93724)}, 2))}; invoke(t223765, NM(123), SITE(140079), t223766, uint32_t(2)); }); })); t223764->push(listed({add(element(f15660(Value(1.0), dir_93724), 0.0), Value((dir_93724 * 4.0))), Value(10.6)})); t223764->push(listed({add(element(f15660(Value(1.0), dir_93724), 0.0), Value((dir_93724 * 9.0))), Value(8.0), add(element(f15660(Value(1.0), dir_93724), 0.0), Value((dir_93724 * 13.0))), Value((-1.0))})); Value{t223764}; }), ({ const Value t223767[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_93722, undefined, t223767, uint32_t(1)); })}; invoke(t223762, NM(747), SITE(140080), t223763, uint32_t(2)); }); });
(void)({ const Value t223768 = P15_93720; ({ const Value t223769[] = {listed({({ const Value t223770 = global(NM(122), SITE(140081)); ({ const Value t223771[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15662, "", 2, {Value(dir_93724)}, 2))}; invoke(t223770, NM(123), SITE(140082), t223771, uint32_t(2)); }); })}), ({ const Value t223772[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_93722, undefined, t223772, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_93720, NM(302), SITE(140083))))))}; invoke(t223768, NM(210), SITE(140084), t223769, uint32_t(3)); }); });
{ double e_93731 = n3_93723;
for (; (e_93731 >= 0.0); (e_93731 = (e_93731 - 1.0))) {
{
const Value t223774 = listOf(f15660(Value((e_93731 / n3_93723)), dir_93724)); Value x_93732 = element(t223774, 0.0); Value y_93733 = element(t223774, 1.0); Value h4_93734 = ({ const Value t223775[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_93731 / n3_93723)))}; call(G.mix3_265, undefined, t223775, uint32_t(3)); });
(void)({ const Value t223776 = get(K2_93717, NM(186), SITE(140085)); invoke(t223776, NM(35), SITE(140086), nullptr, uint32_t(0)); });
(void)({ const Value t223777 = get(K2_93717, NM(186), SITE(140087)); ({ const Value t223778[] = {Value(0.0), Value(({ double t223779 = (-num(y_93733)); (t223779 * num(get(P15_93720, NM(302), SITE(140088)))); }))}; invoke(t223777, NM(187), SITE(140089), t223778, uint32_t(2)); }); });
(void)({ const Value t223780[] = {K2_93717, P15_93720, x_93732, h4_93734, ((Jmod(e_93731, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3889), made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t223780, uint32_t(6)); });
(void)({ const Value t223781 = get(K2_93717, NM(186), SITE(140090)); invoke(t223781, NM(40), SITE(140091), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223782[] = {K2_93717, P15_93720, Value((num(element(f15660(Value(0.0), dir_93724), 0.0)) - (dir_93724 * 4.4))), Value(1.0)}; call(G.foxes_4038, undefined, t223782, uint32_t(4)); });
if (less(({ const Value t223783[] = {K2_93717}; call(G.eve3_3904, undefined, t223783, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t223784(listed({Value(0.1), Value(0.35), Value(0.6)})); t223784.next();) { Value u_93735 = t223784.now();
{
const Value t223785 = listOf(f15660(u_93735, dir_93724)); Value x_93736 = element(t223785, 0.0); Value y_93737 = element(t223785, 1.0);
(void)({ const Value t223786[] = {K2_93717, ({ const Value t223787 = P15_93720; ({ const Value t223788[] = {x_93736}; invoke(t223787, NM(477), SITE(140092), t223788, uint32_t(1)); }); }), ({ const Value t223789 = P15_93720; ({ const Value t223790[] = {add(y_93737, Value(2.4))}; invoke(t223789, NM(560), SITE(140093), t223790, uint32_t(1)); }); }), Value((4.0 * num(get(P15_93720, NM(302), SITE(140094))))), G.WARM25_3885, Value((0.4 * num(({ const Value t223791[] = {K2_93717}; call(G.eve3_3904, undefined, t223791, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t223786, uint32_t(6)); });
}
}
}
if (less(get(get(K2_93717, NM(207), SITE(140095)), NM(576), SITE(140096)), Value(0.3), 1)) {
(void)({ const Value t223792[] = {K2_93717, ({ Value t223793 = get(i_93718, NM(103), SITE(140097)); add(t223793, element(f15660(Value(0.0), dir_93724), 0.0)); }), Value((num(get(i_93718, NM(493), SITE(140098))) - 0.4)), Value(2.0), s2_93721, Value(5.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t223792, uint32_t(7)); });
}
return undefined;
}
// function 125549
Value w15698(const Call& c) { (void)c;   const Value T6_94034 = c.fn->held_()[0];  Value __94039 = c[0]; Value e_94040 = c[1]; 
return listed({Value(((-34.0) + (num(e_94040) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t224824 = T6_94034; ({ const Value t224825[] = {e_94040}; invoke(t224824, NM(61), SITE(140631), t224825, uint32_t(1)); }); }))))), ({ Value t224826 = listed({TX(2477), TX(2387), TX(1820)}); element(t224826, Jmod(num(e_94040), 3.0)); })});
}
// mat5 127230
Value f15867(Value q2_95121, Value K2_95109, Value T6_95112) { 
return ({ const Value t227826 = K2_95109; ({ const Value t227827[] = {({ const Value t227828 = T6_95112; ({ const Value t227829[] = {q2_95121}; invoke(t227828, NM(876), SITE(142294), t227829, uint32_t(1)); }); })}; invoke(t227826, NM(555), SITE(142295), t227827, uint32_t(1)); }); });
}
// plain9 127525
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value X_95221 = c[0]; Value z_95222 = c[1]; Value base11_95223 = c[2]; Value k_95224 = c[3]; Value sd_95225 = c[4]; 
Value n3_95226 = ({ const Value t227977[] = {sd_95225, k_95224, X_95221, Value(((num(z_95222) * 0.42) + 230.0)), Value(((num(z_95222) * 0.15) + 70.0)), Value(((num(z_95222) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t227977, uint32_t(6)); }); double low9_95227 = ({ double t227978 = (num(base11_95223) - 0.8); (t227978 + ((Jmin(num(z_95222), 900.0) * 0.001) * num(n3_95226))); });
if (less(z_95222, Value(1500.0), 0)) {
return Value(low9_95227);
}
Value on14_95228 = ({ const Value t227979[] = {({ const Value t227980[] = {sd_95225, add(k_95224, Value(160.0)), Value((num(X_95221) / 11000.0))}; call(G.noise_269, undefined, t227980, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_267, undefined, t227979, uint32_t(3)); });
return Value((low9_95227 + ({ double t227983 = (num(on14_95228) * (less(z_95222, Value(2500.0), 0) ? 60.0 : (less(z_95222, Value(5000.0), 0) ? 230.0 : (less(z_95222, Value(9000.0), 0) ? 480.0 : (less(z_95222, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t227983 * ({ double t227982 = (0.2 + (1.0 * num(({ const Value t227981[] = {sd_95225, add(k_95224, Value(100.0)), X_95221, Value(((num(z_95222) * 0.24) + 500.0))}; call(G.ribs2_4103, undefined, t227981, uint32_t(4)); })))); (t227982 + (0.16 * num(n3_95226))); })); })));
}
// spot 128481
Value w15957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95457 = c[0]; Value o_95458 = c[1]; Value t228489 = c[2]; if (t228489.undef()) t228489 = Value(0.0); Value u_95459 = t228489; Value H7_95460 = c[3]; 
if (truthy(({ const Value t228490 = get(self, NM(1746), SITE(142656)); !truthy(t228490) ? t228490 : Value((std::fabs(num(o_95458)) > G.PLAIN4_4138)); }))) {
{
Value v_95463 = ({ const Value t228491 = self; ({ const Value t228492[] = {s2_95457, o_95458}; invoke(t228491, NM(3376), SITE(142657), t228492, uint32_t(2)); }); }); Value p2_95464 = ({ const Value t228493 = self; ({ const Value t228494[] = {s2_95457, G.P11_4144}; invoke(t228493, NM(81), SITE(142658), t228494, uint32_t(2)); }); });
return listed({({ Value t228495 = get(p2_95464, NM(7), SITE(142659)); add(t228495, element(v_95463, 0.0)); }), add(({ const Value t228496 = H7_95460; !t228496.none() ? t228496 : get(p2_95464, NM(8), SITE(142660)); }), u_95459), ({ Value t228497 = get(p2_95464, NM(493), SITE(142661)); add(t228497, element(v_95463, 1.0)); })});
}
}
Value p_95461 = ({ const Value t228498 = self; ({ const Value t228499[] = {s2_95457, G.P11_4144}; invoke(t228498, NM(81), SITE(142662), t228499, uint32_t(2)); }); }); Value a2_95462 = get(p_95461, NM(60), SITE(142663));
return listed({({ Value t228500 = get(p_95461, NM(7), SITE(142664)); add(t228500, Value((std::cos(num(a2_95462)) * num(o_95458)))); }), add(({ const Value t228501 = H7_95460; !t228501.none() ? t228501 : get(p_95461, NM(8), SITE(142665)); }), u_95459), ({ Value t228502 = get(p_95461, NM(493), SITE(142666)); add(t228502, Value((std::sin(num(a2_95462)) * num(o_95458)))); })});
}
// function 131100
Value w16145(const Call& c) { (void)c;   const Value mid6_96404 = c.fn->held_()[0]; const Value i_96403 = c.fn->held_()[1]; const Value front7_96405 = c.fn->held_()[2];  Value q2_96407 = c[0]; 
return made(SHAPE(2246), {Value(({ double t229859 = (num(mid6_96404) - num(get(i_96403, NM(103), SITE(143566)))); (t229859 - num(get(q2_96407, NM(103), SITE(143567)))); })), Value((num(get(q2_96407, NM(171), SITE(143568))) - num(front7_96405))), get(q2_96407, NM(8), SITE(143569)), get(q2_96407, NM(4), SITE(143570)), get(q2_96407, NM(140), SITE(143571)), get(q2_96407, NM(186), SITE(143572)), get(q2_96407, NM(493), SITE(143573)), get(q2_96407, NM(568), SITE(143574))});
}
// near9 131354
Value w16155(const Call& c) { Globals& G = *now_; (void)c;     Value w_96435 = c[0]; Value X_96436 = c[1]; 
if (truthy(({ const bool t229895 = !equal(get(get(w_96435, NM(104), SITE(143585)), NM(80), SITE(143586)), TX(56)); t229895 ? Value(t229895) : get(w_96435, NM(482), SITE(143587)); }))) {
return G.NONE5_4313;
}
Value m3_96437 = ({ const Value t229896 = G.M4_4312; ({ const Value t229897[] = {w_96435}; invoke(t229896, NM(75), SITE(143588), t229897, uint32_t(1)); }); });
if (!truthy(m3_96437)) {
(void)({ const Value t229898 = G.M4_4312; ({ const Value t229899[] = {w_96435, (m3_96437 = construct(global(NM(679), SITE(143589)), nullptr, uint32_t(0)))}; invoke(t229898, NM(76), SITE(143590), t229899, uint32_t(2)); }); });
}
double k_96438 = std::floor((num(X_96436) / G.CELL12_4305));
Value l_96439 = ({ const Value t229900 = m3_96437; ({ const Value t229901[] = {Value(k_96438)}; invoke(t229900, NM(75), SITE(143591), t229901, uint32_t(1)); }); });
if (!truthy(l_96439)) {
{
if (less(get(m3_96437, NM(111), SITE(143592)), Value(400.0), 1)) {
(void)({ const Value t229902 = m3_96437; invoke(t229902, NM(530), SITE(143593), nullptr, uint32_t(0)); });
}
(void)({ const Value t229903 = m3_96437; ({ const Value t229904[] = {Value(k_96438), (l_96439 = ({ const Value t229905 = w_96435; ({ const Value t229906[] = {Value((({ double t229907 = (k_96438 * G.CELL12_4305); (t229907 - G.REACH6_4306); }) - 2.0)), Value((({ double t229908 = ((k_96438 + 1.0) * G.CELL12_4305); (t229908 + G.REACH6_4306); }) + 2.0)), TX(62)}; invoke(t229905, NM(100), SITE(143594), t229906, uint32_t(3)); }); }))}; invoke(t229903, NM(76), SITE(143595), t229904, uint32_t(2)); }); });
}
}
return l_96439;
}
// function 131497
Value w16167(const Call& c) { (void)c;   const Value c2_96484 = c.fn->held_()[0];  Value i_96492 = c[0]; 
return ({ const Value t230010 = get(c2_96484, NM(3389), SITE(143672)); ({ const Value t230011[] = {i_96492, Value(4.6)}; invoke(t230010, NM(1613), SITE(143673), t230011, uint32_t(2)); }); });
}
// function 131656
Value w16192(const Call& c) { (void)c;      
return Value(0.0);
}
// bus 133158
Value w16282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97268 = c[0]; Value d_97269 = c[1]; Value c2_97270 = c[2]; Value t231212 = c[3]; if (t231212.undef()) t231212 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim2_97271 = t231212; Value t231213 = c[4]; if (t231213.undef()) t231213 = Value(9.0); Value people9_97272 = t231213; 
(void)({ const Value t231214 = self; ({ const Value t231215[] = {add(X_97268, Value(4.0)), d_97269}; invoke(t231214, NM(81), SITE(144330), t231215, uint32_t(2)); }); });
double L5_97273 = 8.6; Value D11_97274 = add(d_97269, Value(2.3));
(void)({ const Value t231216 = self; ({ const Value t231217[] = {X_97268, add(X_97268, Value(L5_97273)), d_97269, D11_97274, Value(0.5), Value(2.85), c2_97270}; invoke(t231216, NM(476), SITE(144331), t231217, uint32_t(7)); }); });
(void)({ const Value t231218 = self; ({ const Value t231219[] = {X_97268, add(X_97268, Value(L5_97273)), Value(1.25), Value(1.42), Value((num(d_97269) - 0.015)), trim2_97271}; invoke(t231218, NM(621), SITE(144332), t231219, uint32_t(6)); }); });
(void)({ const Value t231220 = self; ({ const Value t231221[] = {X_97268, add(X_97268, Value(L5_97273)), Value(2.5), Value(2.7), Value((num(d_97269) - 0.015)), ({ const Value t231222[] = {trim2_97271, Value(0.92)}; call(G.dim10_4378, undefined, t231222, uint32_t(2)); })}; invoke(t231220, NM(621), SITE(144333), t231221, uint32_t(6)); }); });
{ double i_97275 = 0.0;
for (; (i_97275 < 7.0); (i_97275 = (i_97275 + 1.0))) {
(void)({ const Value t231224 = self; ({ const Value t231225[] = {({ Value t231226 = add(X_97268, Value(0.4)); add(t231226, Value((i_97275 * 1.02))); }), ({ Value t231227 = add(X_97268, Value(1.26)); add(t231227, Value((i_97275 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_97269) - 0.02)), ((Jmod(i_97275, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_4379, NM(228), SITE(144334)))}; invoke(t231224, NM(621), SITE(144335), t231225, uint32_t(6)); }); });
} }
(void)({ const Value t231228 = self; ({ const Value t231229[] = {Value((num(add(X_97268, Value(L5_97273))) - 1.0)), Value((num(add(X_97268, Value(L5_97273))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_97269) - 0.025)), ({ const Value t231230[] = {c2_97270, Value(0.72)}; call(G.dim10_4378, undefined, t231230, uint32_t(2)); })}; invoke(t231228, NM(621), SITE(144336), t231229, uint32_t(6)); }); });
(void)({ const Value t231231 = self; ({ const Value t231232[] = {Value((num(X_97268) - 0.015)), add(d_97269, Value(0.15)), Value((num(D11_97274) - 0.15)), Value(1.5), Value(2.45), ({ const Value t231233[] = {get(G.C2_4379, NM(228), SITE(144337)), Value(0.9)}; call(G.dim10_4378, undefined, t231233, uint32_t(2)); })}; invoke(t231231, NM(271), SITE(144338), t231232, uint32_t(6)); }); });
(void)({ const Value t231234 = self; ({ const Value t231235[] = {Value((num(X_97268) - 0.02)), add(d_97269, Value(0.1)), add(d_97269, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t231234, NM(271), SITE(144339), t231235, uint32_t(6)); }); });
(void)({ const Value t231236 = self; ({ const Value t231237[] = {Value((num(X_97268) - 0.02)), Value((num(D11_97274) - 0.4)), Value((num(D11_97274) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t231236, NM(271), SITE(144340), t231237, uint32_t(6)); }); });
(void)({ const Value t231238 = self; ({ const Value t231239[] = {add(add(X_97268, Value(L5_97273)), Value(0.015)), add(d_97269, Value(0.12)), Value((num(D11_97274) - 0.12)), Value(1.4), Value(2.5), get(G.C2_4379, NM(228), SITE(144341))}; invoke(t231238, NM(271), SITE(144342), t231239, uint32_t(6)); }); });
(void)({ const Value t231240 = self; ({ const Value t231241[] = {listed({add(X_97268, Value(1.7)), Value((num(add(X_97268, Value(L5_97273))) - 2.0))}), Value((num(d_97269) - 0.03)), Value(0.5)}; invoke(t231240, NM(1555), SITE(144343), t231241, uint32_t(3)); }); });
(void)({ const Value t231242 = self; ({ const Value t231243[] = {add(X_97268, Value(1.2)), d_97269, add(d_97269, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_4379, NM(979), SITE(144344))}; invoke(t231242, NM(271), SITE(144345), t231243, uint32_t(6)); }); });
(void)({ const Value t231244 = self; ({ const Value t231245[] = {X_97268, add(X_97268, Value(L5_97273)), d_97269, D11_97274, Value(2.86), Value(2.86), ({ const Value t231246[] = {c2_97270, Value(1.05)}; call(G.dim10_4378, undefined, t231246, uint32_t(2)); })}; invoke(t231244, NM(700), SITE(144346), t231245, uint32_t(7)); }); });
for (Walk t231247(listed({add(d_97269, Value(0.1)), Value((num(D11_97274) - 0.1))})); t231247.next();) { Value e_97276 = t231247.now();
{
(void)({ const Value t231248 = self; ({ const Value t231249[] = {add(X_97268, Value(0.2)), Value(3.2), e_97276, Value((num(add(X_97268, Value(L5_97273))) - 0.4)), Value(3.2), e_97276, Value(0.04), get(G.C2_4379, NM(1847), SITE(144347))}; invoke(t231248, NM(146), SITE(144348), t231249, uint32_t(8)); }); });
{ double i_97277 = 0.0;
for (; (i_97277 < 6.0); (i_97277 = (i_97277 + 1.0))) {
(void)({ const Value t231251 = self; ({ const Value t231252[] = {({ Value t231253 = add(X_97268, Value(0.3)); add(t231253, Value((i_97277 * 1.55))); }), e_97276, Value(2.86), Value(3.22), Value(0.035), get(G.C2_4379, NM(1847), SITE(144349))}; invoke(t231251, NM(725), SITE(144350), t231252, uint32_t(6)); }); });
} }
}
}
for (Walk t231254(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t231254.next();) { const Value t231255 = listOf(t231254.now()); Value e_97278 = element(t231255, 0.0); Value w_97279 = element(t231255, 1.0); Value h4_97280 = element(t231255, 2.0); Value q2_97281 = element(t231255, 3.0);
(void)({ const Value t231256 = self; ({ const Value t231257[] = {add(X_97268, e_97278), add(add(X_97268, e_97278), w_97279), add(d_97269, Value(1.0)), add(d_97269, Value(1.7)), Value(2.86), add(Value(2.86), h4_97280), q2_97281}; invoke(t231256, NM(476), SITE(144351), t231257, uint32_t(7)); }); });
}
{ double i_97282 = 0.0;
for (; less(Value(i_97282), people9_97272, 0); (i_97282 = (i_97282 + 1.0))) {
(void)({ const Value t231259 = self; ({ const Value t231260[] = {({ Value t231261 = add(X_97268, Value(0.55)); add(t231261, Value((i_97282 * 0.86))); }), add(d_97269, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t231259, NM(1778), SITE(144352), t231260, uint32_t(4)); }); });
} }
for (Walk t231262(listed({add(X_97268, Value(0.5)), add(X_97268, Value(0.85))})); t231262.next();) { Value q2_97283 = t231262.now();
(void)({ const Value t231263 = self; ({ const Value t231264[] = {q2_97283, add(D11_97274, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_4379, NM(1847), SITE(144353))}; invoke(t231263, NM(725), SITE(144354), t231264, uint32_t(6)); }); });
}
return undefined;
}
// up 134016
Value w16354(const Call& c) { (void)c;      
return TX(13863);
}
// function 135897
Value w16470(const Call& c) { (void)c;   const Value a2_98274 = c.fn->held_()[0]; const Value b_98275 = c.fn->held_()[1];  Value d_98284 = c[0]; 
return Value((({ Value t233845 = ({ Value t233844 = get(d_98284, NM(331), SITE(145788)); add(t233844, get(d_98284, NM(329), SITE(145789))); }); less(t233845, Value((num(a2_98274) - 60.0)), 1); }) && ({ double t233847 = ({ Value t233846 = get(d_98284, NM(331), SITE(145790)); (num(t233846) - num(get(d_98284, NM(329), SITE(145791)))); }); less(Value(t233847), add(b_98275, Value(60.0)), 0); })));
}
// over 135912
Value w16478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98294 = c[0]; Value s2_98295 = c[1]; Value z_98296 = c[2]; 
double q2_98297 = 0.0;
for (Walk t233865(get(M7_98294, NM(102), SITE(145817))); t233865.next();) { Value h4_98298 = t233865.now();
{
double d_98299 = (({ double t233866 = (num(s2_98295) - num(get(h4_98298, NM(60), SITE(145818)))); Jmin(t233866, (num(get(h4_98298, NM(129), SITE(145819))) - num(s2_98295))); }) + 18.0);
if (((d_98299 <= 0.0) || less(z_98296, add(get(h4_98298, NM(64), SITE(145820)), Value(60.0)), 1))) {
continue;
}
double u_98300 = Jmin(1.0, (num(z_98296) / num(get(h4_98298, NM(64), SITE(145821))))); double arch4_98301 = (equal(get(h4_98298, NM(83), SITE(145822)), TX(2295)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_98300) * u_98300)))) : (1.0 - ((0.28 * u_98300) * u_98300)));
(void)(q2_98297 = ({ double t233868 = q2_98297; Jmax(t233868, ((5.0 + (({ double t233867 = (num(get(h4_98298, NM(227), SITE(145823))) * arch4_98301); (t233867 * (1.0 - std::exp(((-d_98299) / (equal(get(h4_98298, NM(83), SITE(145824)), TX(2295)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_98297);
}
// function 136279
Value w16563(const Call& c) { (void)c;     Value f3_98759 = c[0]; 
return add(get(f3_98759, NM(1788), SITE(146215)), Value(0.5));
}
// function 136549
Value w16638(const Call& c) { (void)c;   const Value o_99139 = c.fn->held_()[0];  Value f3_99148 = c[0]; 
return Value((num(({ const Value t235090[] = {f3_99148}; call(o_99139, undefined, t235090, uint32_t(1)); })) - 0.7));
}
// function 136645
Value w16676(const Call& c) { (void)c;   const Value h4_99306 = c.fn->held_()[0];  Value s2_99328 = c[0]; 
return Value((less(s2_99328, add(get(h4_99306, NM(60), SITE(146641)), Value(18.0)), 1) && less(s2_99328, Value((num(get(h4_99306, NM(129), SITE(146642))) - 18.0)), 0)));
}
// canopy3 140034
Value w16860(const Call& c) { (void)c;      
Value c2_100055 = ({ const Value t236703 = global(NM(5), SITE(147797)); ({ const Value t236704[] = {TX(19)}; invoke(t236703, NM(41), SITE(147798), t236704, uint32_t(1)); }); });
(void)({ const double t236706 = ({ const double t236705 = 256.0; set(c2_100055, NM(42), Value(t236705), SITE(147799)); t236705; }); set(c2_100055, NM(29), Value(t236706), SITE(147800)); t236706; });
Value x_100056 = ({ const Value t236707 = c2_100055; ({ const Value t236708[] = {TX(20)}; invoke(t236707, NM(43), SITE(147801), t236708, uint32_t(1)); }); }); double n3_100057 = 12.0;
{ double i_100059 = 0.0;
for (; (i_100059 < n3_100057); (i_100059 = (i_100059 + 1.0))) {
{
double a2_100060 = (((i_100059 / n3_100057) * M_PI) * 2.0); double b_100061 = ((((i_100059 + 1.0) / n3_100057) * M_PI) * 2.0);
(void)({ const Value t236710 = x_100056; invoke(t236710, NM(119), SITE(147802), nullptr, uint32_t(0)); });
(void)({ const Value t236711 = x_100056; ({ const Value t236712[] = {Value((128.0 + (std::cos(a2_100060) * 14.0))), Value((128.0 + (std::sin(a2_100060) * 14.0)))}; invoke(t236711, NM(326), SITE(147803), t236712, uint32_t(2)); }); });
(void)({ const Value t236713 = x_100056; ({ const Value t236714[] = {Value((128.0 + (std::cos(a2_100060) * 118.0))), Value((128.0 + (std::sin(a2_100060) * 118.0)))}; invoke(t236713, NM(276), SITE(147804), t236714, uint32_t(2)); }); });
double e_100062 = ((a2_100060 + b_100061) / 2.0);
(void)({ const Value t236715 = x_100056; ({ const Value t236716[] = {Value((128.0 + (std::cos(e_100062) * 110.0))), Value((128.0 + (std::sin(e_100062) * 110.0))), Value((128.0 + (std::cos(b_100061) * 118.0))), Value((128.0 + (std::sin(b_100061) * 118.0)))}; invoke(t236715, NM(327), SITE(147805), t236716, uint32_t(4)); }); });
(void)({ const Value t236717 = x_100056; ({ const Value t236718[] = {Value((128.0 + (std::cos(b_100061) * 14.0))), Value((128.0 + (std::sin(b_100061) * 14.0)))}; invoke(t236717, NM(276), SITE(147806), t236718, uint32_t(2)); }); });
(void)({ const Value t236719 = x_100056; invoke(t236719, NM(277), SITE(147807), nullptr, uint32_t(0)); });
(void)({ const Value t236720 = (truthy(double(i32(i_100059) & i32(1.0))) ? TX(13909) : TX(13910)); set(x_100056, NM(27), t236720, SITE(147808)); t236720; });
(void)({ const Value t236721 = x_100056; invoke(t236721, NM(204), SITE(147809), nullptr, uint32_t(0)); });
(void)({ const Value t236722 = TX(13911); set(x_100056, NM(289), t236722, SITE(147810)); t236722; });
(void)({ const double t236723 = 2.0; set(x_100056, NM(290), Value(t236723), SITE(147811)); t236723; });
(void)({ const Value t236724 = x_100056; invoke(t236724, NM(291), SITE(147812), nullptr, uint32_t(0)); });
}
} }
Value g_100058 = ({ const Value t236725 = x_100056; ({ const Value t236726[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t236725, NM(44), SITE(147813), t236726, uint32_t(6)); }); });
(void)({ const Value t236727 = g_100058; ({ const Value t236728[] = {Value(0.0), TX(308)}; invoke(t236727, NM(45), SITE(147814), t236728, uint32_t(2)); }); });
(void)({ const Value t236729 = g_100058; ({ const Value t236730[] = {Value(1.0), TX(13912)}; invoke(t236729, NM(45), SITE(147815), t236730, uint32_t(2)); }); });
(void)({ const Value t236731 = TX(533); set(x_100056, NM(517), t236731, SITE(147816)); t236731; });
(void)({ const Value t236732 = g_100058; set(x_100056, NM(27), t236732, SITE(147817)); t236732; });
(void)({ const Value t236733 = x_100056; ({ const Value t236734[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t236733, NM(46), SITE(147818), t236734, uint32_t(4)); }); });
(void)({ const Value t236735 = TX(524); set(x_100056, NM(517), t236735, SITE(147819)); t236735; });
(void)({ const Value t236736 = TX(13913); set(x_100056, NM(27), t236736, SITE(147820)); t236736; });
(void)({ const Value t236737 = x_100056; ({ const Value t236738[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t236737, NM(46), SITE(147821), t236738, uint32_t(4)); }); });
return c2_100055;
}
// dry 140923
Value w16911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100189 = c[0]; 
return (truthy(get(self, NM(606), SITE(148106))) ? q2_100189 : ({ const Value t237041[] = {q2_100189, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t237042[] = {get(self, NM(4), SITE(148104)), get(self, NM(614), SITE(148105))}; call(G.dryOf_4166, undefined, t237042, uint32_t(2)); })) * 0.3))}; call(G.mixc12_4698, undefined, t237041, uint32_t(3)); }));
}
// function 141199
Value w16951(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_100414 = c.fn->held_()[0]; const Value D11_100415 = c.fn->held_()[1]; const Value k_100409 = c.fn->held_()[2]; const double n3_100416 = num(c.fn->held_()[3]);  Value s2_100422 = c[0]; Value i_100423 = c[1]; 
return made(SHAPE(2312), {s2_100422, out10_100414, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D11_100415, (equal(D11_100415, G.DALED_4696) ? ({ const Value t237508 = self; ({ const Value t237509[] = {s2_100422, k_100409}; invoke(t237508, NM(1990), SITE(148435), t237509, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D11_100415, G.DALED_4696) && ((!truthy(i_100423) && !truthy(({ const Value t237510 = self; ({ const Value t237511[] = {Value((num(k_100409) - 1.0))}; invoke(t237510, NM(1792), SITE(148436), t237511, uint32_t(1)); }); }))) || (equal(i_100423, Value(n3_100416)) && !truthy(({ const Value t237512 = self; ({ const Value t237513[] = {add(k_100409, Value(1.0))}; invoke(t237512, NM(1792), SITE(148437), t237513, uint32_t(1)); }); }))))))});
}
// function 141515
Value w16989(const Call& c) { (void)c;     Value i_100753 = c[0]; 
return Value(equal(get(i_100753, NM(83), SITE(149246)), TX(495)));
}
// function 141640
Value w17019(const Call& c) { (void)c;     Value q2_100865 = c[0]; 
return get(q2_100865, NM(140), SITE(149439));
}
// function 141790
Value w17038(const Call& c) { (void)c;     Value v_100976 = c[0]; 
return Value((num(v_100976) * 0.8));
}
// hang 142338
Value w17150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101523 = c[0]; Value S03_101524 = c[1]; Value S110_101525 = c[2]; Value tun_101526 = c[3]; Value all6_101527 = c[4]; 
Value w_101528 = get(self, NM(4), SITE(150309)); Value st6_101529 = get(self, NM(268), SITE(150310)); Value sd_101530 = get(w_101528, NM(492), SITE(150311)); bool jp_101531 = equal(get(get(w_101528, NM(104), SITE(150312)), NM(80), SITE(150313)), TX(560));
for (Walk t239662(listed({Value((-1.0)), Value(1.0)})); t239662.next();) { Value side8_101532 = t239662.now();
(void)({ const Value t239663 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t239664[] = {Value(function(w17151, "", 2, {S03_101524, S110_101525, side8_101532, sd_101530, tun_101526, out10_101523, Value(jp_101531), w_101528, st6_101529, all6_101527, self}, 2))}; invoke(t239663, NM(21), SITE(150314), t239664, uint32_t(1)); }); });
}
return undefined;
}
// function 142577
Value w17184(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value K2_101756 = c[0]; 
return f4338(K2_101756, get(i_101712, NM(495), SITE(151250)));
}
// function 142599
Value w17188(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101712 = c.fn->held_()[0];  Value p2_101763 = c[0]; Value o_101764 = c[1]; Value X_101765 = c[2]; 
return ({ const Value t240476 = self; ({ const Value t240477[] = {p2_101763, get(i_101712, NM(271), SITE(151256)), Value(std::fabs(num(o_101764))), X_101765}; invoke(t240476, NM(1264), SITE(151257), t240477, uint32_t(4)); }); });
}
// function 142627
Value w17191(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value p2_101773 = c[0]; 
return (less(get(i_101712, NM(271), SITE(151271)), Value(0.0), 0) ? Value(({ double t240489 = (-num(get(p2_101773, NM(1784), SITE(151267)))); (t240489 - num(({ const Value t240488 = get(i_101712, NM(442), SITE(151268)); truthy(t240488) ? t240488 : Value(11.0); }))); })) : ({ Value t240491 = get(p2_101773, NM(1785), SITE(151269)); add(t240491, ({ const Value t240490 = get(i_101712, NM(442), SITE(151270)); truthy(t240490) ? t240490 : Value(11.0); })); }));
}
// shade10 143028
Value f17236(Value q3_102202, double f3_102203) { 
return listed({Value((num(element(q3_102202, 0.0)) * f3_102203)), Value((num(element(q3_102202, 1.0)) * f3_102203)), Value((num(element(q3_102202, 2.0)) * f3_102203))});
}
// function 143715
Value w17308(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_102527 = c.fn->held_()[0];  Value n3_102537 = c[0]; Value i_102538 = c[1]; 
return ({ const Value t242082[] = {n3_102537, element(get(B14_102527, NM(579), SITE(152927)), i_102538), Value(0.55)}; call(G.mix11_4739, undefined, t242082, uint32_t(3)); });
}
// function 147860
Value w17608(const Call& c) { (void)c;     Value q2_104015 = c[0]; 
return Value((equal(element(q2_104015, 0.0), TX(2052)) && !truthy(get(element(q2_104015, 3.0), NM(296), SITE(156026)))));
}
// solids 147879
Value w17613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104033 = c[0]; Value K2_104034 = c[1]; Value L5_104035 = c[2]; 
Value beam2_104036 = Value(function(w17614, "beam2", 1, {A3_104033, K2_104034, L5_104035, self}, 2));
for (Walk t245761((truthy(({ const Value t245763 = get(self, NM(1062), SITE(156063)); !truthy(t245763) ? t245763 : Value(!truthy(get(A3_104033, NM(3614), SITE(156064)))); })) ? ({ Arr* t245762 = array(2); spread(t245762, get(self, NM(117), SITE(156060))); t245762->push(get(self, NM(1062), SITE(156061))); Value{t245762}; }) : get(self, NM(117), SITE(156062)))); t245761.next();) { Value q2_104038 = t245761.now();
{
Value o_104039 = get(q2_104038, NM(171), SITE(156065)); Value lit8_104040 = ({ const Value t245765 = (truthy(o_104039) ? ({ const Value t245764[] = {o_104039}; call(beam2_104036, undefined, t245764, uint32_t(1)); }) : get(q2_104038, NM(66), SITE(156066))); set(q2_104038, NM(563), t245765, SITE(156067)); t245765; }); Value brake_104041 = (truthy(({ const Value t245766[] = {get(q2_104038, NM(124), SITE(156070)), lit8_104040}; call(G.dumb_4897, undefined, t245766, uint32_t(2)); })) ? Value(0.0) : (truthy(o_104039) ? Value((less(get(o_104039, NM(392), SITE(156068)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_104038, NM(392), SITE(156069))));
double back6_104042 = (truthy(({ const Value t245767[] = {q2_104038, A3_104033}; call(G.shows2_4906, undefined, t245767, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t245768 = A3_104033; ({ const Value t245769[] = {({ Value t245770 = get(K2_104034, NM(103), SITE(156071)); add(t245770, get(q2_104038, NM(550), SITE(156072))); }), K2_104034, get(q2_104038, NM(7), SITE(156073)), get(q2_104038, NM(493), SITE(156074))}; invoke(t245768, NM(2421), SITE(156075), t245769, uint32_t(4)); }); });
(void)({ const Value t245771 = A3_104033; ({ const Value t245772[] = {get(q2_104038, NM(124), SITE(156076)), listed({get(q2_104038, NM(7), SITE(156077)), get(q2_104038, NM(8), SITE(156078)), get(q2_104038, NM(493), SITE(156079))}), get(q2_104038, NM(60), SITE(156080)), get(q2_104038, NM(380), SITE(156081)), get(q2_104038, NM(374), SITE(156082)), listed({Value((less(lit8_104040, Value(0.1), 1) ? back6_104042 : 0.0)), Value((num(brake_104041) * back6_104042)), lit8_104040}), K2_104034, L5_104035, Value(less(get(q2_104038, NM(550), SITE(156083)), Value(260.0), 1)), get(q2_104038, NM(3382), SITE(156084)), get(q2_104038, NM(171), SITE(156085))}; invoke(t245771, NM(6), SITE(156086), t245772, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t245773 = get(A3_104033, NM(3614), SITE(156087)); !truthy(t245773) ? t245773 : get(self, NM(1062), SITE(156088)); }))) {
{
Value q2_104043 = get(self, NM(1062), SITE(156089));
(void)({ const Value t245774 = A3_104033; ({ const Value t245775[] = {get(K2_104034, NM(103), SITE(156090)), K2_104034, get(q2_104043, NM(7), SITE(156091)), get(q2_104043, NM(493), SITE(156092))}; invoke(t245774, NM(2421), SITE(156093), t245775, uint32_t(4)); }); });
(void)({ const Value t245776 = A3_104033; ({ const Value t245777[] = {get(q2_104043, NM(124), SITE(156094)), listed({get(q2_104043, NM(7), SITE(156095)), get(q2_104043, NM(8), SITE(156096)), get(q2_104043, NM(493), SITE(156097))}), get(q2_104043, NM(60), SITE(156098)), get(q2_104043, NM(380), SITE(156099)), get(q2_104043, NM(374), SITE(156100)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104034, L5_104035, Value(3.0)}; invoke(t245776, NM(6), SITE(156101), t245777, uint32_t(9)); }); });
}
}
return undefined;
}
// at19 148246
double f17647(Value v_104275, Value R6_104267) { 
return (num(get(R6_104267, NM(103), SITE(156500))) - num(v_104275));
}
// css 149831
Value w17802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105152 = c[0]; Value t248645 = c[1]; if (t248645.undef()) t248645 = Value(1.0); Value a2_105153 = t248645; 
Value v_105154 = (equal(Value(kindOf(q2_105152)), TX(523)) ? element(get(self, NM(152), SITE(158557)), q2_105152) : q2_105152);
if (!truthy(v_105154)) {
throw Thrown{({ const Value t248646[] = {add(TX(13926), q2_105152)}; call(global(NM(1611), SITE(158558)), undefined, t248646, uint32_t(1)); })};
}
return glue({TX(218), ({ const Value t248649 = ({ const Value t248647 = self; ({ const Value t248648[] = {v_105154}; invoke(t248647, NM(372), SITE(158559), t248648, uint32_t(1)); }); }); ({ const Value t248650[] = {Value(function(w17803, "", 1, {}, 2))}; invoke(t248649, NM(16), SITE(158560), t248650, uint32_t(1)); }); }), TX(1), a2_105153, TX(22)});
}
// wet 150502
Value w17852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105529 = c[0]; Value q2_105530 = c[1]; 
Value s2_105531 = get(self, NM(806), SITE(159539)); Value p_105532 = get(self, NM(124), SITE(159540));
if ((!truthy(p_105532) || !truthy(s2_105531))) {
return undefined;
}
if (!truthy(get(self, NM(3718), SITE(159541)))) {
{
Value H7_105553 = get(q2_105530, NM(501), SITE(159542)); bool dry6_105554 = !!truthy(({ const Value t249682 = get(H7_105553, NM(720), SITE(159543)); truthy(t249682) ? t249682 : get(H7_105553, NM(565), SITE(159544)); })); Value all6_105555 = (dry6_105554 ? Value(0.0) : ({ const Value t249683 = get(H7_105553, NM(489), SITE(159545)); truthy(t249683) ? t249683 : Value(0.0); })); Value sn_105556 = ({ const Value t249684 = get(H7_105553, NM(1102), SITE(159546)); truthy(t249684) ? t249684 : Value(0.0); });
(void)({ const Value t249685 = self; ({ const Value t249686[] = {Value((num(all6_105555) * (1.0 - num(sn_105556)))), Value((num(all6_105555) * num(sn_105556))), Value(dry6_105554), made(SHAPE(2442), {({ const Value t249687 = get(H7_105553, NM(490), SITE(159547)); !t249687.none() ? t249687 : Value(12.0); }), ({ const Value t249688 = get(H7_105553, NM(534), SITE(159548)); truthy(t249688) ? t249688 : Value(0.0); }), Value((truthy(({ const bool t249689 = less(get(H7_105553, NM(899), SITE(159549)), Value(0.05), 1); t249689 ? Value(t249689) : get(q2_105530, NM(1405), SITE(159550)); })) ? 1.0 : 0.15))})}; invoke(t249685, NM(681), SITE(159551), t249686, uint32_t(4)); }); });
}
}
(void)({ const double t249690 = 0.0; set(get(self, NM(149), SITE(159552)), NM(82), Value(t249690), SITE(159553)); t249690; });
if (!truthy(get(self, NM(126), SITE(159554)))) {
return undefined;
}
Value g_105533 = get(gl_105529, NM(127), SITE(159555)); const Value t249691 = self; needObject(t249691); Value D11_105534 = get(t249691, NM(1074), SITE(159556)); Value out10_105535 = get(t249691, NM(143), SITE(159557)); bool water5_105536 = less(get(self, NM(126), SITE(159558)), Value(30.0), 1); Value J4_105537 = ({ Value t249693; t249693 = ({ const Value t249694 = get(q2_105530, NM(3179), SITE(159559)); if (t249694.none()) goto L249692; get(t249694, NM(1573), SITE(159560)); }); L249692: t249693; }); Value k_105538 = get(s2_105531, NM(152), SITE(159561)); double F6_105539 = (70.0 * num(k_105538)); double m3_105540 = (truthy(get(q2_105530, NM(12), SITE(159562))) ? (-1.0) : 1.0); double w2_105541 = (num(get(q2_105530, NM(4), SITE(159563))) / 2.0); double hy2_105542 = ({ Value t249695 = get(q2_105530, NM(852), SITE(159564)); (num(t249695) - num(get(self, NM(882), SITE(159565)))); }); double dx_105543 = (truthy(J4_105537) ? ((m3_105540 * num(get(J4_105537, NM(7), SITE(159566)))) * F6_105539) : 0.0); double dy_105544 = (truthy(J4_105537) ? ({ double t249698 = ((-num(get(J4_105537, NM(8), SITE(159567)))) * F6_105539); (t249698 + ({ double t249697 = Jpow(num(({ const Value t249696 = get(get(q2_105530, NM(3179), SITE(159568)), NM(1135), SITE(159569)); truthy(t249696) ? t249696 : Value(0.0); })), 2.0); (t249697 * num(get(q2_105530, NM(140), SITE(159570)))); })); }) : 0.0); double z_105545 = (truthy(J4_105537) ? ({ double t249700 = (1.0 / (1.0 - num(({ const Value t249699[] = {Value((num(get(J4_105537, NM(450), SITE(159571))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp16_4984, undefined, t249699, uint32_t(3)); })))); Jmax(t249700, (1.0 + ((2.0 * std::fabs(dx_105543)) / num(get(q2_105530, NM(4), SITE(159572)))))); }) : 1.0); double edge7_105546 = (2.0 / num(k_105538));
double n3_105547 = 0.0;
const Value t249701 = self; needObject(t249701); Value old3_105548 = get(t249701, NM(456), SITE(159573)); Value face7_105549 = get(t249701, NM(169), SITE(159574)); Value seat3_105550 = (truthy(J4_105537) ? TX(2) : glue({get(self, NM(1137), SITE(159575)), TX(67), k_105538, TX(67), get(s2_105531, NM(58), SITE(159576)), TX(67), Value(hy2_105542), TX(67), get(q2_105530, NM(4), SITE(159577)), TX(67), get(q2_105530, NM(140), SITE(159578)), TX(67), get(s2_105531, NM(2811), SITE(159579)), TX(67), Value(m3_105540)})); Value same_105551 = ({ const Value t249702 = seat3_105550; !truthy(t249702) ? t249702 : Value(equal(seat3_105550, get(self, NM(801), SITE(159580)))); });
(void)({ const Value t249703 = seat3_105550; set(self, NM(801), t249703, SITE(159581)); t249703; });
{ double i_105557 = 0.0;
for (; ({ double t249705 = i_105557; less(Value(t249705), get(self, NM(126), SITE(159582)), 0); }); (i_105557 = (i_105557 + 1.0))) {
{
double o_105558 = ({ double t249706 = i_105557; (t249706 * G.S21_4988); }); double O2_105559 = (i_105557 * 4.0); Value r4_105560 = element(D11_105534, (o_105558 + 2.0)); Value kind3_105561 = element(D11_105534, (o_105558 + 7.0)); double go4_105562 = (truthy(({ const Value t249707 = element(D11_105534, (o_105558 + 4.0)); truthy(t249707) ? t249707 : element(D11_105534, (o_105558 + 5.0)); })) ? 1.0 : 0.0);
if (truthy(({ const Value t249714 = ({ const Value t249713 = ({ const Value t249711 = ({ const Value t249709 = ({ const Value t249708 = same_105551; !truthy(t249708) ? t249708 : Value(!truthy(go4_105562)); }); !truthy(t249709) ? t249709 : Value(!truthy(element(old3_105548, (O2_105559 + 3.0)))); }); !truthy(t249711) ? t249711 : Value(({ Value t249710 = element(old3_105548, O2_105559); equal(t249710, element(D11_105534, o_105558)); })); }); !truthy(t249713) ? t249713 : Value(({ Value t249712 = element(old3_105548, (O2_105559 + 1.0)); equal(t249712, element(D11_105534, (o_105558 + 1.0))); })); }); !truthy(t249714) ? t249714 : Value((std::fabs((num(element(old3_105548, (O2_105559 + 2.0))) - num(r4_105560))) < 0.006)); }))) {
{
if (!truthy(element(face7_105549, i_105557))) {
continue;
}
(n3_105547 = (n3_105547 + 1.0));
if (less(element(face7_105549, i_105557), Value(1.0), 1)) {
{
(void)({ const Value t249715 = p_105532; ({ const Value t249716[] = {element(D11_105534, o_105558), element(D11_105534, (o_105558 + 1.0))}; invoke(t249715, NM(428), SITE(159583), t249716, uint32_t(2)); }); });
(void)({ const Value t249717 = get(self, NM(149), SITE(159584)); ({ const Value t249718[] = {get(p_105532, NM(477), SITE(159585)), get(p_105532, NM(560), SITE(159586)), Value((num(r4_105560) * num(get(p_105532, NM(2898), SITE(159587))))), Value((num(r4_105560) * num(get(p_105532, NM(2897), SITE(159588)))))}; invoke(t249717, NM(2), SITE(159589), t249718, uint32_t(4)); }); });
}
}
continue;
}
}
(void)({ const Value t249719 = element(D11_105534, o_105558); put(old3_105548, Value(O2_105559), t249719); t249719; });
(void)({ const Value t249720 = element(D11_105534, (o_105558 + 1.0)); put(old3_105548, Value((O2_105559 + 1.0)), t249720); t249720; });
(void)({ const Value t249721 = r4_105560; put(old3_105548, Value((O2_105559 + 2.0)), t249721); t249721; });
(void)({ const double t249722 = go4_105562; put(old3_105548, Value((O2_105559 + 3.0)), Value(t249722)); t249722; });
double v_105563 = (i_105557 * 48.0);
(void)({ const Value t249723 = p_105532; ({ const Value t249724[] = {element(D11_105534, o_105558), element(D11_105534, (o_105558 + 1.0))}; invoke(t249723, NM(428), SITE(159590), t249724, uint32_t(2)); }); });
Value x_105564 = get(p_105532, NM(477), SITE(159591)); Value y_105565 = get(p_105532, NM(560), SITE(159592));
(void)({ const double t249725 = 0.0; put(face7_105549, Value(i_105557), Value(t249725)); t249725; });
Value px3_105566 = ({ Value t249726 = get(s2_105531, NM(58), SITE(159593)); add(t249726, Value((num(x_105564) * num(k_105538)))); }); Value py2_105567 = Value((hy2_105542 - (num(y_105565) * num(k_105538))));
bool low9_105568 = less(y_105565, Value((num(({ const Value t249727 = p_105532; ({ const Value t249728[] = {x_105564, Value(0.0)}; invoke(t249727, NM(159), SITE(159594), t249728, uint32_t(2)); }); })) - 0.3)), 0); bool near15_105569 = (((!low9_105568 && less(y_105565, add(({ const Value t249729 = p_105532; ({ const Value t249730[] = {x_105564, Value(1.0)}; invoke(t249729, NM(159), SITE(159595), t249730, uint32_t(2)); }); }), r4_105560), 0)) && less(r4_105560, Value(0.12), 1)) && !equal(kind3_105561, Value(3.0)));
if (near15_105569) {
(void)({ const Value t249731 = get(self, NM(149), SITE(159596)); ({ const Value t249732[] = {x_105564, y_105565, Value((num(r4_105560) * num(get(p_105532, NM(2898), SITE(159597))))), Value((num(r4_105560) * num(get(p_105532, NM(2897), SITE(159598)))))}; invoke(t249731, NM(2), SITE(159599), t249732, uint32_t(4)); }); });
}
if (((((low9_105568 || ({ Value t249733 = px3_105566; less(t249733, Value(((-edge7_105546) * num(k_105538))), 0); })) || ({ Value t249735 = px3_105566; less(t249735, ({ Value t249734 = get(q2_105530, NM(4), SITE(159600)); add(t249734, Value((edge7_105546 * num(k_105538)))); }), 1); })) || ({ Value t249736 = py2_105567; less(t249736, Value(((-edge7_105546) * num(k_105538))), 0); })) || ({ Value t249737 = py2_105567; less(t249737, get(q2_105530, NM(140), SITE(159601)), 1); }))) {
{
(void)({ const Value t249738 = out10_105535; ({ const Value t249739[] = {Value(0.0), Value(v_105563), Value((v_105563 + 48.0))}; invoke(t249738, NM(204), SITE(159602), t249739, uint32_t(3)); }); });
if (near15_105569) {
(void)({ const double t249740 = (-999.0); put(old3_105548, Value(O2_105559), Value(t249740)); t249740; });
}
continue;
}
}
(void)({ const double t249741 = (near15_105569 ? 2.0 : 1.0); put(face7_105549, Value(i_105557), Value(t249741)); t249741; });
(n3_105547 = (n3_105547 + 1.0));
if (truthy(J4_105537)) {
{
(void)(px3_105566 = Value(((((num(px3_105566) - w2_105541) * z_105545) + w2_105541) + dx_105543)));
(void)(py2_105567 = add(({ double t249743 = (({ Value t249742 = py2_105567; (num(t249742) - num(get(q2_105530, NM(852), SITE(159603)))); }) * z_105545); add(Value(t249743), get(q2_105530, NM(852), SITE(159604))); }), Value(dy_105544)));
}
}
Value vu_105570 = element(D11_105534, (o_105558 + 4.0)); Value vw_105571 = element(D11_105534, (o_105558 + 5.0)); double V5_105572 = ({ Value t249744 = vu_105570; Jhypot(num(t249744), num(vw_105571)); }); Value a2_105573 = r4_105560; Value b_105574 = r4_105560;
if (equal(kind3_105561, Value(3.0))) {
{
(void)(a2_105573 = Value(V5_105572));
(void)(b_105574 = r4_105560);
}
} else {
if ((V5_105572 > 0.5)) {
{
double l_105584 = Jmin(0.9, (V5_105572 * 0.03));
(void)(a2_105573 = Value((num(r4_105560) * (1.0 + l_105584))));
(void)(b_105574 = Value((num(r4_105560) * (1.0 - (0.25 * l_105584)))));
}
} else {
{
(void)(V5_105572 = 1.0);
(void)(vu_105570 = Value(0.0));
(void)(vw_105571 = Value(1.0));
(void)(a2_105573 = Value((num(r4_105560) * (1.0 + (0.22 * num(element(D11_105534, (o_105558 + 3.0))))))));
}
}
}
(void)(vu_105570 = Value(({ Value t249745 = vu_105570; (num(t249745) / V5_105572); })));
(void)(vw_105571 = Value(({ Value t249746 = vw_105571; (num(t249746) / V5_105572); })));
double A3_105575 = (num(k_105538) * z_105545); double ax2_105576 = (({ double t249748 = ({ Value t249747 = vu_105570; (num(t249747) * num(get(p_105532, NM(2898), SITE(159605)))); }); (t249748 * num(a2_105573)); }) * A3_105575); double ay2_105577 = (({ double t249750 = ({ double t249749 = (-num(vw_105571)); (t249749 * num(get(p_105532, NM(2897), SITE(159606)))); }); (t249750 * num(a2_105573)); }) * A3_105575); double bx4_105578 = (({ double t249752 = ({ double t249751 = (-num(vw_105571)); (t249751 * num(get(p_105532, NM(2898), SITE(159607)))); }); (t249752 * num(b_105574)); }) * A3_105575); double by3_105579 = (({ double t249754 = ({ double t249753 = (-num(vu_105570)); (t249753 * num(get(p_105532, NM(2897), SITE(159608)))); }); (t249754 * num(b_105574)); }) * A3_105575); double big4_105580 = (Jmax(0.35, Jmin(Jhypot(ax2_105576, ay2_105577), Jhypot(bx4_105578, by3_105579))) * num(get(s2_105531, NM(2811), SITE(159609)))); double cu_105581 = ({ Value t249755 = px3_105566; (num(t249755) / num(get(q2_105530, NM(4), SITE(159610)))); }); double cv_105582 = (1.0 - ({ Value t249756 = py2_105567; (num(t249756) / num(get(q2_105530, NM(140), SITE(159611)))); })); double code_105583 = ({ double t249757 = (num(kind3_105561) * 8.0); (t249757 + (num(element(D11_105534, (o_105558 + 3.0))) * 0.99)); });
{ double c2_105585 = 0.0; double e__105586 = v_105563;
for (; (c2_105585 < 6.0); (c2_105585 = (c2_105585 + 1.0)), (void)(e__105586 = (e__105586 + 8.0))) {
{
double t2_105587 = ((((c2_105585 == 0.0) || (c2_105585 == 3.0)) || (c2_105585 == 5.0)) ? (-1.0) : 1.0); double e_105588 = (((c2_105585 < 2.0) || (c2_105585 == 3.0)) ? (-1.0) : 1.0); double X_105589 = ((({ Value t249759 = add(add(px3_105566, Value((ax2_105576 * t2_105587))), Value((bx4_105578 * e_105588))); (num(t249759) / num(get(q2_105530, NM(4), SITE(159612)))); }) * 2.0) - 1.0); double Y_105590 = (1.0 - (({ Value t249760 = add(add(py2_105567, Value((ay2_105577 * t2_105587))), Value((by3_105579 * e_105588))); (num(t249760) / num(get(q2_105530, NM(140), SITE(159613)))); }) * 2.0));
(void)({ const double t249761 = (X_105589 * m3_105540); put(out10_105535, Value(e__105586), Value(t249761)); t249761; });
(void)({ const double t249762 = Y_105590; put(out10_105535, Value((e__105586 + 1.0)), Value(t249762)); t249762; });
(void)({ const double t249763 = t2_105587; put(out10_105535, Value((e__105586 + 2.0)), Value(t249763)); t249763; });
(void)({ const double t249764 = e_105588; put(out10_105535, Value((e__105586 + 3.0)), Value(t249764)); t249764; });
(void)({ const double t249765 = ((m3_105540 < 0.0) ? (1.0 - cu_105581) : cu_105581); put(out10_105535, Value((e__105586 + 4.0)), Value(t249765)); t249765; });
(void)({ const double t249766 = cv_105582; put(out10_105535, Value((e__105586 + 5.0)), Value(t249766)); t249766; });
(void)({ const double t249767 = big4_105580; put(out10_105535, Value((e__105586 + 6.0)), Value(t249767)); t249767; });
(void)({ const double t249768 = code_105583; put(out10_105535, Value((e__105586 + 7.0)), Value(t249768)); t249768; });
}
} }
}
} }
if (!truthy(n3_105547)) {
return undefined;
}
Value t_105552 = get(gl_105529, NM(2065), SITE(159614));
if ((((!truthy(t_105552) || ({ Value t249769 = get(t_105552, NM(4), SITE(159615)); !equal(t249769, get(get(gl_105529, NM(872), SITE(159616)), NM(29), SITE(159617))); })) || ({ Value t249770 = get(t_105552, NM(140), SITE(159618)); !equal(t249770, get(get(gl_105529, NM(872), SITE(159619)), NM(42), SITE(159620))); })) || (water5_105536 && (({ Value t249771 = get(q2_105530, NM(126), SITE(159621)); (num(t249771) - num(get(t_105552, NM(81), SITE(159622)))); }) > 3.0)))) {
(void)(t_105552 = ({ const Value t249772 = gl_105529; invoke(t249772, NM(3666), SITE(159623), nullptr, uint32_t(0)); }));
}
(void)({ const Value t249773 = g_105533; ({ const Value t249774[] = {get(g_105533, NM(3531), SITE(159624))}; invoke(t249773, NM(1983), SITE(159625), t249774, uint32_t(1)); }); });
(void)({ const Value t249775 = g_105533; ({ const Value t249776[] = {get(g_105533, NM(1825), SITE(159626))}; invoke(t249775, NM(1826), SITE(159627), t249776, uint32_t(1)); }); });
(void)({ const Value t249777 = gl_105529; ({ const Value t249778[] = {TX(14024), made(SHAPE(2443), {Value(5.0), get(get(gl_105529, NM(872), SITE(159628)), NM(29), SITE(159629))})}; invoke(t249777, NM(839), SITE(159630), t249778, uint32_t(2)); }); });
(void)({ const Value t249779 = gl_105529; ({ const Value t249780[] = {t_105552, Value(5.0)}; invoke(t249779, NM(1128), SITE(159631), t249780, uint32_t(2)); }); });
(void)({ const Value t249781 = gl_105529; ({ const Value t249782[] = {TX(14024), out10_105535, Value((num(get(self, NM(126), SITE(159632))) * 48.0))}; invoke(t249781, NM(1015), SITE(159633), t249782, uint32_t(3)); }); });
(void)({ const Value t249783 = g_105533; ({ const Value t249784[] = {get(g_105533, NM(3531), SITE(159634))}; invoke(t249783, NM(1826), SITE(159635), t249784, uint32_t(1)); }); });
return undefined;
}
// hold 151602
Value w17939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105984 = c[0]; Value what_105985 = c[1]; 
if (((((equal(what_105985, TX(1140)) || equal(what_105985, TX(498))) || equal(what_105985, TX(1735))) || equal(what_105985, TX(1213))) || equal(what_105985, TX(617)))) {
return undefined;
}
if (equal(get(self, NM(84), SITE(160167)), TX(1140))) {
{
(void)({ const double t250633 = ((num(element(n3_105984, 11.0)) * 0.2) + 0.02); put(n3_105984, Value(11.0), Value(t250633)); t250633; });
(void)({ const double t250634 = (-0.655); put(n3_105984, Value(12.0), Value(t250634)); t250634; });
if (equal(what_105985, TX(501))) {
(void)({ const double t250635 = ((-3.0) * G.D6_5011); put(n3_105984, Value(1.0), Value(t250635)); t250635; });
}
}
} else {
if ((equal(get(self, NM(84), SITE(160168)), TX(2774)) || equal(get(self, NM(84), SITE(160169)), TX(267)))) {
{
if ((!equal(what_105985, TX(1413)) && !equal(what_105985, TX(1237)))) {
{
(void)({ const double t250636 = ((num(element(n3_105984, 9.0)) * 0.25) + 0.02); put(n3_105984, Value(9.0), Value(t250636)); t250636; });
(void)({ const double t250637 = (-0.6); put(n3_105984, Value(10.0), Value(t250637)); t250637; });
}
}
}
} else {
if (equal(get(self, NM(84), SITE(160170)), TX(2785))) {
{
(void)({ const Value t250638[] = {n3_105984, Value(0.0), TX(1375)}; call(G.hand_5051, undefined, t250638, uint32_t(3)); });
(void)({ const Value t250639[] = {n3_105984, Value(1.0), TX(1375)}; call(G.hand_5051, undefined, t250639, uint32_t(3)); });
}
}
}
}
return undefined;
}
// fx 151685
Value w17943(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106027 = c[0]; Value r4_106028 = c[1]; 
return ({ Value t250694 = G.Fx_5058; add(t250694, Value(({ double t250693 = ({ double t250692 = (num(f3_106027) * G.Fc_5061); (t250692 - (num(r4_106028) * G.Fs_5062)); }); (t250693 * num(G.Fk_5060)); }))); });
}
// camera 152791
Value w18015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106442 = c[0]; Value dt_106443 = c[1]; 
Value c2_106444 = get(self, NM(1456), SITE(161570)); Value g_106445 = get(self, NM(3448), SITE(161571)); Value k_106446 = get(self, NM(83), SITE(161572)); bool big4_106447 = (equal(k_106446, TX(766)) || equal(k_106446, TX(558))); bool small11_106448 = (equal(k_106446, TX(772)) || equal(k_106446, TX(4197))); Value d_106449 = get(self, NM(557), SITE(161573)); Value v_106450 = get(self, NM(296), SITE(161574)); Value ph_106451 = ({ const Value t252347 = get(t_106442, NM(1912), SITE(161575)); truthy(t252347) ? t252347 : Value(0.0); }); double m3_106452 = (truthy(({ const Value t252349 = get(self, NM(1778), SITE(161579)); !truthy(t252349) ? t252349 : Value(!truthy(get(get(self, NM(1778), SITE(161580)), NM(1072), SITE(161581)))); })) ? ({ Value t252348 = get(get(self, NM(1778), SITE(161576)), NM(7), SITE(161577)); (num(t252348) - num(get(self, NM(166), SITE(161578)))); }) : 0.0);
Value zoom_106453 = Value(1.0); Value off3_106454 = Value(0.0); Value at19_106455 = Value(0.36); double fast_106456 = 2.6;
if (less(get(self, NM(702), SITE(161582)), Value(1.0), 1)) {
{
if (truthy(({ const Value t252351 = ({ const Value t252350 = get(self, NM(101), SITE(161583)); !truthy(t252350) ? t252350 : Value(less(ph_106451, Value(2.0), 0)); }); !truthy(t252351) ? t252351 : Value(less(get(self, NM(166), SITE(161584)), Value(3.0), 0)); }))) {
{
(void)(zoom_106453 = Value((big4_106447 ? 1.0 : (small11_106448 ? 1.8 : 1.35))));
(void)(at19_106455 = Value(0.6));
}
} else {
if ((equal(ph_106451, Value(2.0)) && less(get(self, NM(166), SITE(161585)), Value(14.0), 0))) {
{
Value f4_106458 = ({ const Value t252352[] = {Value((num(get(self, NM(166), SITE(161586))) / 14.0))}; call(G.clamp19_5015, undefined, t252352, uint32_t(1)); });
(void)(zoom_106453 = ({ const Value t252353[] = {Value((small11_106448 ? 1.8 : 1.35)), Value(1.0), f4_106458}; call(G.mix12_5016, undefined, t252353, uint32_t(3)); }));
(void)(at19_106455 = ({ const Value t252354[] = {Value(0.5), Value(0.36), f4_106458}; call(G.mix12_5016, undefined, t252354, uint32_t(3)); }));
(void)(fast_106456 = 4.0);
}
} else {
if (truthy(({ const Value t252356 = ({ const Value t252355 = get(self, NM(1929), SITE(161587)); !truthy(t252355) ? t252355 : Value(!truthy(get(get(self, NM(1929), SITE(161588)), NM(2324), SITE(161589)))); }); !truthy(t252356) ? t252356 : Value(less(v_106450, Value(3.0), 1)); }))) {
(void)(at19_106455 = Value(0.52));
} else {
if (truthy(({ const Value t252358 = get(self, NM(2195), SITE(161590)); !truthy(t252358) ? t252358 : ({ const double t252357 = m3_106452; truthy(t252357) ? Value(t252357) : Value(less(get(get(self, NM(2195), SITE(161591)), NM(174), SITE(161592)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_106453 = Value((big4_106447 ? 1.4 : 1.75)));
(void)(at19_106455 = Value(0.56));
(void)(off3_106454 = (truthy(m3_106452) ? ({ const Value t252359[] = {({ const Value t252360[] = {Value((num(d_106449) - 1.2)), Value(m3_106452), Value(0.55)}; call(G.mix12_5016, undefined, t252360, uint32_t(3)); }), Value((num(d_106449) - 14.0)), d_106449}; call(G.clamp19_5015, undefined, t252359, uint32_t(3)); }) : Value((num(d_106449) - 0.6))));
(void)(fast_106456 = (less(get(get(self, NM(2195), SITE(161593)), NM(174), SITE(161594)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_106452 < (num(d_106449) - 14.0))) {
(void)(zoom_106453 = Value(1.0));
}
if ((equal(k_106446, TX(772)) && less(get(get(self, NM(2195), SITE(161595)), NM(174), SITE(161596)), Value(4.0), 0))) {
(void)(off3_106454 = Value((num(d_106449) - 0.3)));
}
}
} else {
if (truthy(m3_106452)) {
{
(void)(zoom_106453 = Value(((m3_106452 < (-14.0)) ? 1.0 : (big4_106447 ? 1.4 : 1.75))));
(void)(off3_106454 = ({ const Value t252361[] = {({ const Value t252362[] = {Value((({ Value t252363 = get(g_106445, NM(394), SITE(161597)); (num(t252363) - num(get(g_106445, NM(166), SITE(161598)))); }) / 2.0)), Value(m3_106452), Value(0.55)}; call(G.mix12_5016, undefined, t252362, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp19_5015, undefined, t252361, uint32_t(3)); }));
(void)(at19_106455 = Value(0.5));
}
} else {
if (truthy(get(self, NM(404), SITE(161599)))) {
{
(void)(zoom_106453 = Value((big4_106447 ? 1.4 : 1.7)));
(void)(off3_106454 = Value((({ Value t252364 = get(g_106445, NM(394), SITE(161600)); (num(t252364) - num(get(g_106445, NM(166), SITE(161601)))); }) / 2.0)));
(void)(at19_106455 = Value(0.5));
}
} else {
if (truthy(({ const Value t252365 = get(self, NM(2255), SITE(161602)); !truthy(t252365) ? t252365 : Value(less(get(get(self, NM(2255), SITE(161603)), NM(174), SITE(161604)), Value(40.0), 0)); }))) {
{
(void)(zoom_106453 = Value(1.0));
(void)(off3_106454 = ({ double t252367 = ({ Value t252366 = get(g_106445, NM(394), SITE(161605)); (num(t252366) - num(get(g_106445, NM(166), SITE(161606)))); }); add(Value(t252367), get(get(self, NM(2255), SITE(161607)), NM(1571), SITE(161608))); }));
(void)(at19_106455 = Value(0.5));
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
double f3_106457 = (1.0 - std::exp(({ double t252368 = (-num(dt_106443)); (t252368 * fast_106456); })));
(void)({ const Value t252370 = ({ const Value t252369[] = {get(c2_106444, NM(1453), SITE(161609)), zoom_106453, Value(f3_106457)}; call(G.mix12_5016, undefined, t252369, uint32_t(3)); }); set(c2_106444, NM(1453), t252370, SITE(161610)); t252370; });
(void)({ const Value t252372 = ({ const Value t252371[] = {get(c2_106444, NM(81), SITE(161611)), at19_106455, Value(f3_106457)}; call(G.mix12_5016, undefined, t252371, uint32_t(3)); }); set(c2_106444, NM(81), t252372, SITE(161612)); t252372; });
(void)({ const Value t252374 = ({ const Value t252373[] = {get(c2_106444, NM(442), SITE(161613)), off3_106454, Value(f3_106457)}; call(G.mix12_5016, undefined, t252373, uint32_t(3)); }); set(c2_106444, NM(442), t252374, SITE(161614)); t252374; });
(void)({ const Value t252376 = ({ Value t252375 = get(self, NM(166), SITE(161615)); add(t252375, get(c2_106444, NM(442), SITE(161616))); }); set(c2_106444, NM(3735), t252376, SITE(161617)); t252376; });
(void)({ const double t252377 = Jmax(num(add(get(g_106445, NM(227), SITE(161618)), Value(0.5))), 2.2); set(c2_106444, NM(226), Value(t252377), SITE(161619)); t252377; });
return undefined;
}
// function 153754
Value w18065(const Call& c) { (void)c;   const Value t_106911 = c.fn->held_()[0];  Value i_106912 = c[0]; 
return ({ const Value t253655 = ({ const Value t253653 = Value(Jmin(255.0, (Jround((num(({ const Value t253650[] = {({ const Value t253651 = t_106911; ({ const Value t253652[] = {i_106912, add(i_106912, Value(2.0))}; invoke(t253651, NM(74), SITE(162770), t253652, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162769)), undefined, t253650, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t253654[] = {Value(16.0)}; invoke(t253653, NM(1193), SITE(162771), t253654, uint32_t(1)); }); }); ({ const Value t253656[] = {Value(2.0), TX(10)}; invoke(t253655, NM(1194), SITE(162772), t253656, uint32_t(2)); }); });
}
// function 154680
Value w18144(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107458 = c.fn->held_()[0]; const Value b_107460 = c.fn->held_()[1]; const Value r4_107459 = c.fn->held_()[2];  Value v_107462 = c[0]; const Value t254873 = listOf(c[1]); Value x_107463 = element(t254873, 0.0); Value y_107464 = element(t254873, 1.0); Value q2_107465 = element(t254873, 2.0); 
return ((((less(add(y_107464, Value((num(q2_107465) * 0.97))), t_107458, 1) && less(Value((num(y_107464) - num(q2_107465))), b_107460, 0)) && less(add(x_107463, q2_107465), v_107462, 1)) && less(Value((num(x_107463) - num(q2_107465))), r4_107459, 0)) ? Value(Jmax(num(v_107462), num(add(add(x_107463, Value(std::sqrt(Jmax(0.0, ({ double t254875 = (num(q2_107465) * num(q2_107465)); (t254875 - Jpow(Jmax(0.0, (num(({ const Value t254874[] = {y_107464, t_107458, b_107460}; call(G.clamp21_5103, undefined, t254874, uint32_t(3)); })) - num(y_107464))), 2.0)); }))))), Value(6.0))))) : v_107462);
}
// function 155081
Value w18185(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_107665 = c.fn->held_()[0]; const Value x_107623 = c.fn->held_()[1]; const Value plain12_107709 = c.fn->held_()[2]; const Value X_107661 = c.fn->held_()[3]; const Value w_107624 = c.fn->held_()[4]; const Value end2_107628 = c.fn->held_()[5]; const double k_107659 = num(c.fn->held_()[6]); const double m0_107708 = num(c.fn->held_()[7]); const double eye5_107660 = num(c.fn->held_()[8]); const double thin4_107706 = num(c.fn->held_()[9]); const Value smear_107705 = c.fn->held_()[10]; const Value FIN_107627 = c.fn->held_()[11];  Value y_107714 = c[0]; Value l_107715 = c[1]; 
(void)({ const Value t256106 = (truthy(ve_107665) ? ({ const Value t256105[] = {get(get(ve_107665, NM(1195), SITE(165212)), NM(36), SITE(165213)), Value((truthy(l_107715) ? 0.45 : 0.7))}; call(G.css2_2554, undefined, t256105, uint32_t(2)); }) : (truthy(l_107715) ? TX(792) : TX(2925))); set(x_107623, NM(27), t256106, SITE(165214)); t256106; });
if (!truthy(plain12_107709)) {
(void)({ const Value t256107 = x_107623; ({ const Value t256108[] = {Value(Jmax(0.0, f18183(Value((-G.BACK6_5115)), eye5_107660, k_107659))), y_107714, Value(({ double t256109 = Jmin(num(w_107624), f18183(end2_107628, eye5_107660, k_107659)); (t256109 - Jmax(0.0, f18183(Value((-G.BACK6_5115)), eye5_107660, k_107659))); })), Value(1.0)}; invoke(t256107, NM(46), SITE(165215), t256108, uint32_t(4)); }); });
}
if ((((f18183(Value((-7.0)), eye5_107660, k_107659) > 0.0) && !truthy(({ const Value t256116 = ({ Value t256111; t256111 = get(({ const Value t256112 = ve_107665; if (t256112.none()) goto L256110; get(t256112, NM(640), SITE(165216)); }), NM(2019), SITE(165217)); L256110: t256111; }); truthy(t256116) ? t256116 : Value(equal(({ Value t256114; t256114 = get(({ const Value t256115 = ve_107665; if (t256115.none()) goto L256113; get(t256115, NM(640), SITE(165218)); }), NM(2020), SITE(165219)); L256113: t256114; }), Value(0.0))); }))) && !less(({ Value t256118; t256118 = ({ const Value t256120 = ({ const Value t256119 = ve_107665; if (t256119.none()) goto L256117; get(t256119, NM(501), SITE(165220)); }); if (t256120.none()) goto L256117; get(t256120, NM(1385), SITE(165221)); }); L256117: t256118; }), Value(0.15), 1))) {
{
(void)({ const Value t256121 = TX(14098); set(x_107623, NM(27), t256121, SITE(165222)); t256121; });
(void)({ const Value t256122 = x_107623; ({ const Value t256123[] = {Value(f18183(Value((-13.0)), eye5_107660, k_107659)), add(y_107714, Value(1.0)), Value((6.0 * k_107659)), Value(3.0)}; invoke(t256122, NM(46), SITE(165223), t256123, uint32_t(4)); }); });
{ double q2_107716 = 0.0;
for (; (q2_107716 < 4.0); (q2_107716 = (q2_107716 + 1.0))) {
{
(void)({ const Value t256125 = TX(14099); set(x_107623, NM(27), t256125, SITE(165224)); t256125; });
(void)({ const Value t256126 = x_107623; ({ const Value t256127[] = {Value(f18183(Value(((-12.6) + (q2_107716 * 1.5))), eye5_107660, k_107659)), add(y_107714, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_107716) & i32(1.0)))) * k_107659)), Value(1.0)}; invoke(t256126, NM(46), SITE(165225), t256127, uint32_t(4)); }); });
}
} }
}
}
{ double m3_107717 = m0_107708;
for (; ({ double t256129 = m3_107717; (t256129 < ((eye5_107660 + (num(w_107624) / k_107659)) + 5.0)); }); (void)(m3_107717 = (m3_107717 + 5.0))) {
if ((({ double t256130 = m3_107717; (t256130 >= (-G.BACK6_5115)); }) && less(Value(m3_107717), end2_107628, 2))) {
{
bool big4_107718 = (Jmod(m3_107717, 20.0) == 0.0);
(void)({ const Value t256132 = (truthy(ve_107665) ? ({ const Value t256131[] = {get(get(ve_107665, NM(1195), SITE(165226)), NM(36), SITE(165227)), Value((big4_107718 ? 0.9 : 0.4))}; call(G.css2_2554, undefined, t256131, uint32_t(2)); }) : (big4_107718 ? TX(2773) : TX(792))); set(x_107623, NM(27), t256132, SITE(165228)); t256132; });
(void)({ const double t256133 = thin4_107706; set(x_107623, NM(30), Value(t256133), SITE(165229)); t256133; });
if (!truthy(plain12_107709)) {
(void)({ const Value t256134 = x_107623; ({ const Value t256135[] = {Value(({ double t256136 = f18183(Value(m3_107717), eye5_107660, k_107659); (t256136 - (num(smear_107705) / 2.0)); })), add(y_107714, Value(1.0)), add(Value(1.0), smear_107705), Value((big4_107718 ? 7.0 : 4.0))}; invoke(t256134, NM(46), SITE(165230), t256135, uint32_t(4)); }); });
}
(void)({ const double t256137 = 1.0; set(x_107623, NM(30), Value(t256137), SITE(165231)); t256137; });
if (truthy(({ const bool t256139 = (((big4_107718 && (Jmod(m3_107717, 100.0) == 0.0)) && (m3_107717 > 0.0)) && ({ double t256138 = m3_107717; (t256138 < (num(FIN_107627) - 4.0)); })); !t256139 ? Value(t256139) : l_107715; }))) {
{
(void)({ const Value t256141 = ({ const Value t256140[] = {Value(11.0)}; call(G.F_31, undefined, t256140, uint32_t(1)); }); set(x_107623, NM(26), t256141, SITE(165232)); t256141; });
if (truthy(ve_107665)) {
(void)({ const Value t256142 = ve_107665; ({ const Value t256143[] = {x_107623, add(Value(m3_107717), TX(1964)), Value((f18183(Value(m3_107717), eye5_107660, k_107659) + 4.0)), Value((num(y_107714) - 4.0)), get(G.C_30, NM(211), SITE(165233))}; invoke(t256142, NM(39), SITE(165234), t256143, uint32_t(5)); }); });
} else {
{
(void)({ const Value t256144 = get(G.C_30, NM(215), SITE(165235)); set(x_107623, NM(27), t256144, SITE(165236)); t256144; });
(void)({ const Value t256145 = x_107623; ({ const Value t256146[] = {add(Value(m3_107717), TX(1964)), Value((f18183(Value(m3_107717), eye5_107660, k_107659) + 4.0)), Value((num(y_107714) - 4.0))}; invoke(t256145, NM(33), SITE(165237), t256146, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 155976
Value w18276(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_108010 = c.fn->held_()[0]; const Value i_108008 = c.fn->held_()[1];  Value g_108022 = c[0]; 
return ({ Value t256963 = (truthy(get(g_108022, NM(255), SITE(166031))) ? glue({TX(14213), get(g_108022, NM(255), SITE(166030)), TX(14214)}) : TX(2)); add(t256963, ({ const Value t256961 = ({ const Value t256959 = get(g_108022, NM(1508), SITE(166032)); ({ const Value t256960[] = {Value(function(w18277, "", 1, {best2_108010, i_108008, self}, 2))}; invoke(t256959, NM(16), SITE(166033), t256960, uint32_t(1)); }); }); ({ const Value t256962[] = {TX(2)}; invoke(t256961, NM(17), SITE(166034), t256962, uint32_t(1)); }); })); });
}
// leave 156898
Value w18358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(450), SITE(166722)))) {
return undefined;
}
(void)({ const Value t257658 = self; ({ const Value t257659[] = {get(G.SAY4_5203, NM(3905), SITE(166723))}; invoke(t257658, NM(1173), SITE(166724), t257659, uint32_t(1)); }); });
(void)({ const bool t257660 = false; set(self, NM(450), Value(t257660), SITE(166725)); t257660; });
return undefined;
}
// db 158515
Value w18501(const Call& c) { (void)c;     Value x_108943 = c[0]; 
return Value(Jpow(10.0, (num(x_108943) / 20.0)));
}
// function 158960
Value w18534(const Call& c) { Globals& G = *now_; (void)c;     Value v_109015 = c[0]; 
return ({ const Value t260106 = get(v_109015, NM(51), SITE(169238)); !truthy(t260106) ? t260106 : Value(!truthy(({ const Value t260104 = G.SAD_5312; ({ const Value t260105[] = {get(v_109015, NM(2328), SITE(169239))}; invoke(t260104, NM(84), SITE(169240), t260105, uint32_t(1)); }); }))); });
}
// function 159714
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value e_109433 = c[0]; 
return Value(({ double t262269 = ({ Value t262268 = (equal(get(e_109433, NM(104), SITE(170759)), TX(493)) ? ({ const Value t262260[] = {e_109433, TX(14453), TX(13078), TX(14456)}; call(G.at16_5326, undefined, t262260, uint32_t(4)); }) : (equal(get(e_109433, NM(104), SITE(170758)), TX(560)) ? Value(({ Value t262265 = ({ const Value t262261 = e_109433; ({ const Value t262262[] = {TX(3653)}; invoke(t262261, NM(81), SITE(170756), t262262, uint32_t(1)); }); }); (num(t262265) * num(({ const Value t262263 = e_109433; ({ const Value t262264[] = {Value(100.0), Value(300.0)}; invoke(t262263, NM(678), SITE(170757), t262264, uint32_t(2)); }); }))); })) : ({ const Value t262266[] = {e_109433, TX(2106), TX(1948), TX(2561)}; call(G.at16_5326, undefined, t262266, uint32_t(4)); }))); (num(t262268) * num(({ const Value t262267[] = {e_109433, Value(7.0), Value(17.5)}; call(G.hours_5327, undefined, t262267, uint32_t(3)); }))); }); (t262269 * (equal(get(e_109433, NM(2121), SITE(170760)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 159753
Value w18802(const Call& c) { (void)c;     Value e_109471 = c[0]; 
return Value(((equal(get(e_109471, NM(673), SITE(170885)), TX(601)) || equal(get(e_109471, NM(673), SITE(170886)), TX(1992))) ? 1.0 : (equal(get(e_109471, NM(673), SITE(170884)), TX(273)) ? 0.5 : (equal(get(e_109471, NM(673), SITE(170883)), TX(1101)) ? 0.8 : (truthy(get(e_109471, NM(673), SITE(170882))) ? 0.3 : 0.0)))));
}
// warm15 159757
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value e_109477 = c[0]; 
return ({ const Value t262518[] = {get(e_109477, NM(490), SITE(170890)), Value(25.0), Value(30.0)}; call(G.up3_5324, undefined, t262518, uint32_t(3)); });
}
// function 159854
Value w18844(const Call& c) { (void)c;     Value e_109521 = c[0]; 
return Value(({ double t262642 = ({ double t262641 = ({ double t262638 = ({ double t262635 = (truthy(({ const Value t262631 = e_109521; ({ const Value t262632[] = {TX(600)}; invoke(t262631, NM(81), SITE(170935), t262632, uint32_t(1)); }); })) ? 0.15 : 1.0); (t262635 * num(({ const Value t262633 = e_109521; ({ const Value t262634[] = {TX(265), TX(14438)}; invoke(t262633, NM(81), SITE(170936), t262634, uint32_t(2)); }); }))); }); (t262638 * num(({ const Value t262636 = e_109521; ({ const Value t262637[] = {Value((-2.0)), Value(4.0)}; invoke(t262636, NM(651), SITE(170937), t262637, uint32_t(2)); }); }))); }); (t262641 * num(({ const Value t262639 = e_109521; ({ const Value t262640[] = {Value(70.0), Value(225.0)}; invoke(t262639, NM(678), SITE(170938), t262640, uint32_t(2)); }); }))); }); (t262642 * (truthy(get(e_109521, NM(1885), SITE(170939))) ? 1.1 : 0.8)); }));
}
// function 159883
Value w18872(const Call& c) { (void)c;     Value e_109549 = c[0]; 
return Value(({ double t262859 = ({ double t262858 = ({ double t262855 = ({ Value t262854 = ({ const Value t262850 = e_109549; ({ const Value t262851[] = {TX(14440), TX(636)}; invoke(t262850, NM(81), SITE(171054), t262851, uint32_t(2)); }); }); (num(t262854) * num(({ const Value t262852 = e_109549; ({ const Value t262853[] = {Value(0.0), Value(5.0)}; invoke(t262852, NM(651), SITE(171055), t262853, uint32_t(2)); }); }))); }); (t262855 * (equal(get(e_109549, NM(650), SITE(171056)), TX(11894)) ? 1.5 : 0.5)); }); (t262858 * num(add(Value(0.5), ({ const Value t262856 = e_109549; ({ const Value t262857[] = {Value(50.0), Value(210.0)}; invoke(t262856, NM(678), SITE(171057), t262857, uint32_t(2)); }); })))); }); (t262859 * (truthy(get(e_109549, NM(1885), SITE(171058))) ? 0.5 : 1.0)); }));
}
// function 159921
Value w18908(const Call& c) { (void)c;     Value e_109585 = c[0]; 
return Value(({ Value t263090 = ({ double t263086 = (0.25 * num(({ const Value t263082 = e_109585; ({ const Value t263083[] = {TX(628), TX(179), TX(492)}; invoke(t263082, NM(81), SITE(171179), t263083, uint32_t(3)); }); }))); add(Value(t263086), ({ const Value t263084 = e_109585; ({ const Value t263085[] = {Value(1500.0)}; invoke(t263084, NM(450), SITE(171180), t263085, uint32_t(1)); }); })); }); (num(t263090) * ({ double t263089 = ({ double t263087 = (num(get(e_109585, NM(4063), SITE(171181))) * 1.8); (t263087 + (0.35 * num(get(e_109585, NM(576), SITE(171182))))); }); (t263089 + ({ double t263088 = (equal(get(e_109585, NM(104), SITE(171183)), TX(2599)) ? 0.4 : 0.12); (t263088 * num(get(e_109585, NM(607), SITE(171184)))); })); })); }));
}
// function 159948
Value w18932(const Call& c) { (void)c;     Value e_109609 = c[0]; 
return Value((({ double t263242 = ({ Value t263239 = ({ const Value t263236 = e_109609; ({ const Value t263237[] = {TX(2054), TX(628), TX(496)}; invoke(t263236, NM(81), SITE(171270), t263237, uint32_t(3)); }); }); (num(t263239) * num(({ Value t263238 = get(e_109609, NM(607), SITE(171271)); add(t263238, Value((0.6 * num(get(e_109609, NM(426), SITE(171272)))))); }))); }); (t263242 * num(({ const Value t263240 = e_109609; ({ const Value t263241[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t263240, NM(678), SITE(171273), t263241, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159972
Value w18956(const Call& c) { (void)c;     Value e_109633 = c[0]; 
return Value((truthy(({ const Value t263421 = e_109633; ({ const Value t263422[] = {TX(600)}; invoke(t263421, NM(81), SITE(171371), t263422, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160198
Value w19004(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far8_109734 = c.fn->held_()[0]; const Value t_109733 = c.fn->held_()[1];  Value r4_109742 = c[0]; 
return Value((!truthy(({ const Value t263989 = ({ const Value t263986[] = {r4_109742}; call(far8_109734, undefined, t263986, uint32_t(1)); }); truthy(t263989) ? t263989 : Value(((less(get(r4_109742, NM(113), SITE(171821)), t_109733, 1) && less(get(r4_109742, NM(126), SITE(171822)), Value(0.0), 2)) && (less(t_109733, get(r4_109742, NM(1081), SITE(171823)), 1) || less(({ const Value t263987 = self; ({ const Value t263988[] = {get(r4_109742, NM(296), SITE(171824))}; invoke(t263987, NM(2109), SITE(171825), t263988, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t263990 = get(self, NM(12), SITE(171826)); ({ const Value t263991[] = {get(r4_109742, NM(296), SITE(171827)), t_109733}; invoke(t263990, NM(76), SITE(171828), t263991, uint32_t(2)); }); }); (false); })));
}
// live 161240
Value w19134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t265726 = ({ const Value t265725 = self; invoke(t265725, NM(4029), SITE(173478), nullptr, uint32_t(0)); }); !truthy(t265726) ? t265726 : Value((equal(get(get(get(self, NM(140), SITE(173479)), NM(2205), SITE(173480)), NM(777), SITE(173481)), TX(14432)) || !!truthy(get(get(self, NM(140), SITE(173482)), NM(4120), SITE(173483))))); });
}
// wide 161566
Value w19155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110348 = c[0]; Value buf2_110349 = c[1]; const Value t266196 = listOf(c[2]); Value i_110350 = element(t266196, 0.0); Value o_110351 = element(t266196, 1.0); Value dr_110352 = c[3]; 
Value c2_110353 = get(self, NM(2205), SITE(173977)); Value g_110354 = ({ const Value t266197 = c2_110353; invoke(t266197, NM(4043), SITE(173978), nullptr, uint32_t(0)); }); Value f3_110355 = ({ const Value t266198 = c2_110353; invoke(t266198, NM(4044), SITE(173979), nullptr, uint32_t(0)); }); Value f22_110356 = ({ const Value t266199 = c2_110353; invoke(t266199, NM(4044), SITE(173980), nullptr, uint32_t(0)); }); double L5_110357 = (num(o_110351) - num(i_110350)); Value S44_110358 = Value(array()); Value a2_110359 = add(i_110350, Value((num(({ const Value t266200 = self; invoke(t266200, NM(1383), SITE(173981), nullptr, uint32_t(0)); })) * L5_110357)));
(void)({ const double t266201 = 0.0; set(get(g_110354, NM(870), SITE(173982)), NM(114), Value(t266201), SITE(173983)); t266201; });
(void)({ const Value t266203 = ({ const Value t266202 = TX(14430); set(f22_110356, NM(199), t266202, SITE(173984)); t266202; }); set(f3_110355, NM(199), t266203, SITE(173985)); t266203; });
(void)({ Value t266206 = get(f3_110355, NM(1253), SITE(173988)); ({ const double t266205 = ({ const double t266204 = (-6.02); set(get(f22_110356, NM(1253), SITE(173986)), NM(114), Value(t266204), SITE(173987)); t266204; }); set(t266206, NM(114), Value(t266205), SITE(173989)); t266205; }); });
(void)({ Value t266209 = get(f3_110355, NM(4045), SITE(173992)); ({ const double t266208 = ({ const double t266207 = 16000.0; set(get(f22_110356, NM(4045), SITE(173990)), NM(114), Value(t266207), SITE(173991)); t266207; }); set(t266209, NM(114), Value(t266208), SITE(173993)); t266208; }); });
(void)({ const Value t266210 = f3_110355; ({ const Value t266211[] = {f22_110356}; invoke(t266210, NM(4035), SITE(173994), t266211, uint32_t(1)); }); });
(void)({ const Value t266212 = f22_110356; ({ const Value t266213[] = {g_110354}; invoke(t266212, NM(4035), SITE(173995), t266213, uint32_t(1)); }); });
Value n3_110360 = ({ const Value t266218 = dr_110352; !truthy(t266218) ? t266218 : ({ Value t266215; t266215 = ({ const Value t266216 = c2_110353; const Value t266217 = get(t266216, NM(4053), SITE(173996)); if (t266217.none()) goto L266214; call(t266217, t266216, nullptr, uint32_t(0)); }); L266214: t266215; }); });
if (truthy(n3_110360)) {
{
(void)({ const Value t266219 = g_110354; ({ const Value t266220[] = {n3_110360}; invoke(t266219, NM(4035), SITE(173997), t266220, uint32_t(1)); }); });
(void)({ const Value t266221 = n3_110360; ({ const Value t266222[] = {get(self, NM(2380), SITE(173998))}; invoke(t266221, NM(4035), SITE(173999), t266222, uint32_t(1)); }); });
}
} else {
(void)({ const Value t266223 = g_110354; ({ const Value t266224[] = {get(self, NM(2380), SITE(174000))}; invoke(t266223, NM(4035), SITE(174001), t266224, uint32_t(1)); }); });
}
Box* h4_110361 = box(null);
if (equal(({ Value t266226; t266226 = ({ const Value t266227 = dr_110352; if (t266227.none()) goto L266225; get(t266227, NM(152), SITE(174002)); }); L266225: t266226; }), TX(4091))) {
{
(void)(h4_110361->v = ({ const Value t266228 = c2_110353; invoke(t266228, NM(4044), SITE(174003), nullptr, uint32_t(0)); }));
(void)({ const Value t266229 = TX(14539); set(h4_110361->v, NM(199), t266229, SITE(174004)); t266229; });
(void)({ const double t266230 = 1250.0; set(get(h4_110361->v, NM(4045), SITE(174005)), NM(114), Value(t266230), SITE(174006)); t266230; });
(void)({ const double t266231 = 0.9; set(get(h4_110361->v, NM(1253), SITE(174007)), NM(114), Value(t266231), SITE(174008)); t266231; });
(void)({ const Value t266232 = h4_110361->v; ({ const Value t266233[] = {f3_110355}; invoke(t266232, NM(4035), SITE(174009), t266233, uint32_t(1)); }); });
}
}
for (Walk t266234((truthy(dr_110352) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t266234.next();) { Value side8_110362 = t266234.now();
{
Value s2_110363 = ({ const Value t266235 = c2_110353; invoke(t266235, NM(4048), SITE(174010), nullptr, uint32_t(0)); });
(void)({ const Value t266236 = buf2_110349; set(s2_110363, NM(1781), t266236, SITE(174011)); t266236; });
(void)({ const bool t266237 = true; set(s2_110363, NM(1144), Value(t266237), SITE(174012)); t266237; });
(void)({ const Value t266238 = i_110350; set(s2_110363, NM(4057), t266238, SITE(174013)); t266238; });
(void)({ const Value t266239 = o_110351; set(s2_110363, NM(4058), t266239, SITE(174014)); t266239; });
(void)({ Value t266245 = get(s2_110363, NM(4049), SITE(174020)); ({ const Value t266244 = (truthy(dr_110352) ? get(dr_110352, NM(1715), SITE(174015)) : Value(({ double t266243 = (1.0 + (num(side8_110362) * 0.02)); (t266243 * num((equal(get(b_110348, NM(152), SITE(174019)), TX(1262)) ? Value(1.0) : ({ const Value t266241 = b_110348; Value t266240 = get(t266241, NM(2346), SITE(174016)); if (t266240.none()) { t266240 = Value((0.94 + (0.12 * num(({ const Value t266242 = self; invoke(t266242, NM(1383), SITE(174018), nullptr, uint32_t(0)); }))))); set(t266241, NM(2346), t266240, SITE(174017)); } t266240; })))); }))); set(t266245, NM(114), t266244, SITE(174021)); t266244; }); });
if (truthy(({ const Value t266246 = dr_110352; truthy(t266246) ? t266246 : Value(!truthy(get(c2_110353, NM(4053), SITE(174022)))); }))) {
(void)({ const Value t266247 = s2_110363; ({ const Value t266248[] = {({ const Value t266249 = h4_110361->v; truthy(t266249) ? t266249 : f3_110355; })}; invoke(t266247, NM(4035), SITE(174023), t266248, uint32_t(1)); }); });
} else {
{
Value p_110364 = ({ const Value t266250 = c2_110353; invoke(t266250, NM(4053), SITE(174024), nullptr, uint32_t(0)); });
(void)({ const Value t266251 = side8_110362; set(get(p_110364, NM(971), SITE(174025)), NM(114), t266251, SITE(174026)); t266251; });
Value w_110365 = ({ const Value t266252 = c2_110353; invoke(t266252, NM(4043), SITE(174027), nullptr, uint32_t(0)); });
(void)({ const double t266253 = 0.7; set(get(w_110365, NM(870), SITE(174028)), NM(114), Value(t266253), SITE(174029)); t266253; });
(void)({ const Value t266254 = s2_110363; ({ const Value t266255[] = {p_110364}; invoke(t266254, NM(4035), SITE(174030), t266255, uint32_t(1)); }); });
(void)({ const Value t266256 = p_110364; ({ const Value t266257[] = {w_110365}; invoke(t266256, NM(4035), SITE(174031), t266257, uint32_t(1)); }); });
(void)({ const Value t266258 = w_110365; ({ const Value t266259[] = {f3_110355}; invoke(t266258, NM(4035), SITE(174032), t266259, uint32_t(1)); }); });
(void)({ const Value t266262 = ({ const Value t266261 = b_110348; Value t266260 = get(t266261, NM(1535), SITE(174033)); if (!truthy(t266260)) { t266260 = Value(array()); set(t266261, NM(1535), t266260, SITE(174034)); } t266260; }); ({ const Value t266263[] = {w_110365}; invoke(t266262, NM(2), SITE(174035), t266263, uint32_t(1)); }); });
}
}
(void)({ const Value t266264 = s2_110363; ({ const Value t266265[] = {Value(0.0), add(i_110350, Value(Jmod(({ double t266266 = (num(a2_110359) - num(i_110350)); (t266266 + (less(side8_110362, Value(0.0), 1) ? (L5_110357 * 0.47) : 0.0)); }), L5_110357)))}; invoke(t266264, NM(1139), SITE(174036), t266265, uint32_t(2)); }); });
(void)({ const Value t266267 = S44_110358; ({ const Value t266268[] = {s2_110363}; invoke(t266267, NM(2), SITE(174037), t266268, uint32_t(1)); }); });
}
}
(void)({ const Value t266269 = made(SHAPE(334), {Value(function(w19156, "stop", 1, {S44_110358}, 2))}); set(b_110348, NM(1061), t266269, SITE(174038)); t266269; });
(void)({ Value t266271 = element(S44_110358, 0.0); ({ const Value t266270 = Value(function(w19158, "", 0, {g_110354, f3_110355, f22_110356, n3_110360, Value(reinterpret_cast<uint64_t>(h4_110361), 0)}, 2)); set(t266271, NM(4055), t266270, SITE(174039)); t266270; }); });
(void)({ const Value t266272 = g_110354; set(b_110348, NM(870), t266272, SITE(174040)); t266272; });
(void)({ const Value t266273 = made(SHAPE(2641), {f3_110355, f22_110356, n3_110360, element(S44_110358, 0.0)}); set(b_110348, NM(4138), t266273, SITE(174041)); t266273; });
return undefined;
}
// clock8 161813
Value w19178(const Call& c) { (void)c;      
return Value((num(({ const Value t266568 = global(NM(768), SITE(174302)); invoke(t266568, NM(219), SITE(174303), nullptr, uint32_t(0)); })) / 1000.0));
}
// build 161922
Value w19194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110519 = c[0]; 
(void)({ const Value t266711 = c2_110519; set(self, NM(2205), t266711, SITE(174455)); t266711; });

(void)({ const Value t266712 = f19195(Value(1.0), c2_110519); set(self, NM(664), t266712, SITE(174456)); t266712; });
(void)({ const double t266713 = 1.0; set(get(self, NM(664), SITE(174457)), NM(4150), Value(t266713), SITE(174458)); t266713; });
(void)({ const Value t266714 = TX(14542); set(get(self, NM(664), SITE(174459)), NM(4151), t266714, SITE(174460)); t266714; });
Value w_110523 = ({ const Value t266715 = c2_110519; invoke(t266715, NM(4128), SITE(174461), nullptr, uint32_t(0)); }); Value l_110524 = ({ const Value t266716[] = {Value(513.0)}; construct(global(NM(205), SITE(174462)), t266716, uint32_t(1)); });
{ double i_110537 = 0.0;
for (; (i_110537 < 513.0); (i_110537 = (i_110537 + 1.0))) {
{
double x_110538 = ((i_110537 / 256.0) - 1.0);
(void)({ const double t266718 = (std::tanh((1.5 * (x_110538 + ((0.1 * x_110538) * x_110538)))) / 1.5); put(l_110524, Value(i_110537), Value(t266718)); t266718; });
}
} }
(void)({ const Value t266719 = l_110524; set(w_110523, NM(747), t266719, SITE(174463)); t266719; });
Value n3_110525 = get(self, NM(664), SITE(174464));
for (Walk t266720(listed({f19196(TX(14431), Value(260.0), MISSING, MISSING, c2_110519), f19196(TX(14431), Value(220.0), MISSING, MISSING, c2_110519), w_110523, f19196(TX(14538), Value(1500.0), 0.8, 4.0, c2_110519), f19196(TX(14430), Value(4600.0), MISSING, MISSING, c2_110519), f19196(TX(14430), Value(5600.0), MISSING, MISSING, c2_110519)})); t266720.next();) { Value f3_110539 = t266720.now();
{
(void)({ const Value t266721 = n3_110525; ({ const Value t266722[] = {f3_110539}; invoke(t266721, NM(4035), SITE(174465), t266722, uint32_t(1)); }); });
(void)(n3_110525 = f3_110539);
}
}
(void)({ const Value t266723 = f19195(Value(0.0), c2_110519); set(self, NM(143), t266723, SITE(174466)); t266723; });
Value lev_110526 = f19195(({ const Value t266724[] = {Value(G.LEVEL10_5376)}; call(G.db3_5379, undefined, t266724, uint32_t(1)); }), c2_110519);
(void)({ const Value t266726 = f19196(TX(14430), element(({ Value t266725 = G.PLACE3_5377; element(t266725, get(self, NM(956), SITE(174467))); }), 1.0), MISSING, MISSING, c2_110519); set(self, NM(621), t266726, SITE(174468)); t266726; });
(void)({ const Value t266727 = lev_110526; ({ const Value t266728[] = {get(self, NM(621), SITE(174469))}; invoke(t266727, NM(4035), SITE(174470), t266728, uint32_t(1)); }); });
(void)({ const Value t266729 = get(self, NM(621), SITE(174471)); ({ const Value t266730[] = {get(self, NM(143), SITE(174472))}; invoke(t266729, NM(4035), SITE(174473), t266730, uint32_t(1)); }); });
(void)({ const Value t266731 = get(self, NM(143), SITE(174474)); ({ const Value t266732[] = {get(c2_110519, NM(4033), SITE(174475))}; invoke(t266731, NM(4035), SITE(174476), t266732, uint32_t(1)); }); });
(void)({ const Value t266733 = f19197(n3_110525, Value((-0.45)), c2_110519); ({ const Value t266734[] = {lev_110526}; invoke(t266733, NM(4035), SITE(174477), t266734, uint32_t(1)); }); });
for (Walk t266735(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t266735.next();) { const Value t266736 = listOf(t266735.now()); Value s2_110540 = element(t266736, 0.0); Value g_110541 = element(t266736, 1.0); Value p_110542 = element(t266736, 2.0);
{
Value d_110543 = ({ const Value t266737 = c2_110519; ({ const Value t266738[] = {Value(0.2)}; invoke(t266737, NM(4040), SITE(174478), t266738, uint32_t(1)); }); }); Value f3_110544 = f19196(TX(14430), Value(2800.0), MISSING, MISSING, c2_110519); Value e_110545 = f19195(g_110541, c2_110519);
(void)({ const Value t266739 = s2_110540; set(get(d_110543, NM(4041), SITE(174479)), NM(114), t266739, SITE(174480)); t266739; });
(void)({ const Value t266740 = n3_110525; ({ const Value t266741[] = {d_110543}; invoke(t266740, NM(4035), SITE(174481), t266741, uint32_t(1)); }); });
(void)({ const Value t266742 = d_110543; ({ const Value t266743[] = {f3_110544}; invoke(t266742, NM(4035), SITE(174482), t266743, uint32_t(1)); }); });
(void)({ const Value t266744 = f3_110544; ({ const Value t266745[] = {e_110545}; invoke(t266744, NM(4035), SITE(174483), t266745, uint32_t(1)); }); });
(void)({ const Value t266746 = f19197(e_110545, p_110542, c2_110519); ({ const Value t266747[] = {lev_110526}; invoke(t266746, NM(4035), SITE(174484), t266747, uint32_t(1)); }); });
}
}
(void)({ const Value t266748 = self; ({ const Value t266749[] = {Value(0.01)}; invoke(t266748, NM(639), SITE(174485), t266749, uint32_t(1)); }); });
return undefined;
}
// step 162509
Value w19321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110863 = c[0]; Value dt_110864 = c[1]; 
Value v_110865 = (equal(get(get(self, NM(2202), SITE(175205)), NM(83), SITE(175206)), TX(558)) ? Value(0.0) : ({ const Value t267677 = get(t_110863, NM(1519), SITE(175204)); !t267677.none() ? t267677 : Value(0.0); })); double spin_110866 = (equal(get(get(self, NM(2202), SITE(175208)), NM(83), SITE(175209)), TX(558)) ? 0.0 : Jmax(0.0, ((num(({ const Value t267678 = get(t_110863, NM(2774), SITE(175207)); truthy(t267678) ? t267678 : Value(0.0); })) / 3.6) - std::fabs(num(v_110865)))));
(void)({ const Value t267679 = self; const Value t267681 = get(t267679, NM(502), SITE(175210)); const Value t267682 = add(t267681, dt_110864); set(t267679, NM(502), t267682, SITE(175211)); t267682; });
(void)({ const Value t267683 = self; const Value t267685 = get(t267683, NM(474), SITE(175212)); const Value t267686 = add(t267685, Value((num(v_110865) * num(dt_110864)))); set(t267683, NM(474), t267686, SITE(175213)); t267686; });
(void)({ const double t267687 = std::fabs(num(v_110865)); set(self, NM(1110), Value(t267687), SITE(175214)); t267687; });
(void)({ const Value t267688 = self; const Value t267690 = get(t267688, NM(756), SITE(175215)); const Value t267691 = add(t267690, Value(({ double t267694 = ({ Value t267693 = ({ const Value t267692[] = {Value((num(get(self, NM(1110), SITE(175216))) / 30.0))}; call(G.clamp26_5401, undefined, t267692, uint32_t(1)); }); (num(t267693) - num(get(self, NM(756), SITE(175217)))); }); (t267694 * Jmin(1.0, (num(dt_110864) * 0.9))); }))); set(t267688, NM(756), t267691, SITE(175218)); t267691; });
(void)({ const Value t267695 = self; const Value t267697 = get(t267695, NM(1795), SITE(175219)); const Value t267698 = add(t267697, Value((({ double t267699 = (2.0 + (34.0 * num(get(self, NM(756), SITE(175220))))); (t267699 * (less(get(self, NM(756), SITE(175221)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_110864)))); set(t267695, NM(1795), t267698, SITE(175222)); t267698; });
{
Value b_110873 = ({ const Value t267700[] = {Value((num(get(self, NM(756), SITE(175223))) * 1.5))}; call(G.clamp26_5401, undefined, t267700, uint32_t(1)); });
(void)({ const Value t267703 = ({ Value t267702 = ({ const Value t267701 = get(self, NM(1135), SITE(175224)); truthy(t267701) ? t267701 : Value(0.0); }); add(t267702, Value(((9.0 * num(b_110873)) * num(dt_110864)))); }); set(self, NM(1135), t267703, SITE(175225)); t267703; });
(void)({ const Value t267706 = ({ Value t267705 = ({ const Value t267704 = get(self, NM(4157), SITE(175226)); truthy(t267704) ? t267704 : Value(0.0); }); add(t267705, Value(((7.0 + (15.0 * num(b_110873))) * num(dt_110864)))); }); set(self, NM(4157), t267706, SITE(175227)); t267706; });
}
Value push_110867 = ({ const Value t267707[] = {Value((Jmax(0.0, num(({ const Value t267708 = get(t_110863, NM(2), SITE(175228)); truthy(t267708) ? t267708 : Value(0.0); }))) / 0.5))}; call(G.clamp26_5401, undefined, t267707, uint32_t(1)); });
(void)({ const Value t267709 = self; const Value t267711 = get(t267709, NM(818), SITE(175229)); const Value t267712 = add(t267711, Value(({ double t267713 = (num(push_110867) - num(get(self, NM(818), SITE(175230)))); (t267713 * Jmin(1.0, (num(dt_110864) * 6.0))); }))); set(t267709, NM(818), t267712, SITE(175231)); t267712; });
(void)({ const Value t267714 = self; const Value t267716 = get(t267714, NM(524), SITE(175232)); const Value t267717 = add(t267716, Value(({ double t267722 = ({ Value t267721 = ({ const Value t267718[] = {Value((({ Value t267720 = ({ const Value t267719 = get(t_110863, NM(2002), SITE(175233)); truthy(t267719) ? t267719 : Value(0.0); }); (num(t267720) * (less(get(self, NM(1110), SITE(175234)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp26_5401, undefined, t267718, uint32_t(1)); }); (num(t267721) - num(get(self, NM(524), SITE(175235)))); }); (t267722 * Jmin(1.0, (num(dt_110864) / (less(get(t_110863, NM(2002), SITE(175236)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t267714, NM(524), t267717, SITE(175237)); t267717; });
Value want_110868 = (equal(get(get(self, NM(2202), SITE(175239)), NM(83), SITE(175240)), TX(558)) ? Value(0.0) : ({ const Value t267723[] = {Value((num(({ const Value t267724 = get(t_110863, NM(2), SITE(175238)); truthy(t267724) ? t267724 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp26_5401, undefined, t267723, uint32_t(3)); })); double n3_110869 = Jmax(1.0, std::ceil((num(dt_110864) / 0.004))); double e_110870 = (num(dt_110864) / n3_110869);
{ double i_110874 = 0.0;
for (; (i_110874 < n3_110869); (i_110874 = (i_110874 + 1.0))) {
{
(void)({ const Value t267726 = self; const Value t267728 = get(t267726, NM(786), SITE(175241)); const Value t267729 = add(t267728, Value((({ double t267730 = ((num(want_110868) - num(get(self, NM(81), SITE(175242)))) * 380.0); (t267730 - (num(get(self, NM(786), SITE(175243))) * 11.0)); }) * e_110870))); set(t267726, NM(786), t267729, SITE(175244)); t267729; });
(void)({ const Value t267731 = self; const Value t267733 = get(t267731, NM(81), SITE(175245)); const Value t267734 = add(t267733, Value((num(get(self, NM(786), SITE(175246))) * e_110870))); set(t267731, NM(81), t267734, SITE(175247)); t267734; });
}
} }
(void)({ const Value t267735 = v_110865; set(get(self, NM(2202), SITE(175248)), NM(3767), t267735, SITE(175249)); t267735; });
(void)({ Value t267737 = get(self, NM(2202), SITE(175251)); ({ const bool t267736 = less(get(self, NM(1110), SITE(175250)), Value(0.5), 1); set(t267737, NM(1567), Value(t267736), SITE(175252)); t267736; }); });
(void)({ Value t267739 = get(self, NM(2202), SITE(175254)); ({ const double t267738 = (num(get(self, NM(756), SITE(175253))) * 6.5); set(t267739, NM(3790), Value(t267738), SITE(175255)); t267738; }); });
(void)({ const Value t267740 = get(self, NM(2202), SITE(175256)); ({ const Value t267741[] = {({ Obj* t267742 = object(7); copyInto(t267742, t_110863); t267742->put(NM(1991), Value(0.0)); t267742->put(NM(1519), Value(0.0)); t267742->put(NM(2774), Value((spin_110866 * 3.6))); t267742->put(NM(127), ({ const Value t267743[] = {Value((num(({ const Value t267744 = get(t_110863, NM(2), SITE(175257)); truthy(t267744) ? t267744 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp26_5401, undefined, t267743, uint32_t(3)); })); t267742->put(NM(1184), Value(0.0)); t267742->put(NM(1912), Value(0.0)); Value{t267742}; }), dt_110864, ({ Value t267746 = get(({ Value t267745 = G.ART2_708; element(t267745, get(self, NM(495), SITE(175258))); }), NM(166), SITE(175259)); add(t267746, get(self, NM(81), SITE(175260))); })}; invoke(t267740, NM(681), SITE(175261), t267741, uint32_t(3)); }); });
bool full_110871 = (((less(({ const Value t267748 = ({ const Value t267747 = get(t_110863, NM(803), SITE(175262)); !t267747.none() ? t267747 : get(t_110863, NM(2862), SITE(175263)); }); !t267748.none() ? t267748 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2202), SITE(175264)), NM(83), SITE(175265)), TX(558)) || (less(get(t_110863, NM(38), SITE(175266)), Value(0.0), 1) && (spin_110866 < 4.0)))) && !less(get(t_110863, NM(2596), SITE(175267)), Value(0.0), 1)) && less(get(t_110863, NM(2532), SITE(175268)), Value(0.0), 1));
if (full_110871) {
{
if (!truthy(get(self, NM(280), SITE(175269)))) {
{
if (less(lengthOf(({ const Value t267749 = get(self, NM(2057), SITE(175270)); ({ const Value t267750[] = {Value(function(w19322, "", 1, {}, 2))}; invoke(t267749, NM(70), SITE(175271), t267750, uint32_t(1)); }); }), SITE(175272)), Value(10.0), 1)) {
(void)({ const Value t267751 = get(self, NM(2057), SITE(175273)); set(self, NM(1286), t267751, SITE(175274)); t267751; });
}
(void)({ const Value t267752 = Value(array()); set(self, NM(2057), t267752, SITE(175275)); t267752; });
}
}
(void)({ const Value t267753 = (truthy(get(self, NM(280), SITE(175277))) ? add(get(self, NM(2517), SITE(175276)), dt_110864) : Value(0.0)); set(self, NM(2517), t267753, SITE(175278)); t267753; });
double n4_110875 = Jround((num(get(t_110863, NM(0), SITE(175279))) / 100.0));
if ((less(get(t_110863, NM(2002), SITE(175280)), Value(0.0), 1) && less(get(self, NM(2517), SITE(175281)), Value(0.3), 1))) {
(void)({ Value t267756 = get(self, NM(2057), SITE(175286)); ({ const Value t267755 = (truthy(element(get(self, NM(2057), SITE(175285)), n4_110875)) ? Value(({ double t267754 = (num(element(get(self, NM(2057), SITE(175282)), n4_110875)) * 0.7); (t267754 + (num(get(t_110863, NM(2002), SITE(175283))) * 0.3)); })) : get(t_110863, NM(2002), SITE(175284))); put(t267756, Value(n4_110875), t267755); t267755; }); });
}
}
}
(void)({ const bool t267757 = full_110871; set(self, NM(280), Value(t267757), SITE(175287)); t267757; });
(void)({ const double t267759 = ((less(get(t_110863, NM(2532), SITE(175289)), Value(0.0), 1) && (full_110871 || ({ Value t267758 = get(t_110863, NM(0), SITE(175290)); less(t267758, Value((num(get(t_110863, NM(2005), SITE(175291))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(4079), SITE(175288))) - num(dt_110864)))); set(self, NM(4079), Value(t267759), SITE(175292)); t267759; });
Value m3_110872 = get(self, NM(1778), SITE(175293));
(void)({ const Value t267760 = m3_110872; const Value t267762 = get(t267760, NM(174), SITE(175294)); const double t267763 = (num(t267762) - num(dt_110864)); set(t267760, NM(174), Value(t267763), SITE(175295)); t267763; });
(void)({ const Value t267764 = self; ({ const Value t267765[] = {t_110863, dt_110864}; invoke(t267764, NM(4158), SITE(175296), t267765, uint32_t(2)); }); });
(void)({ const Value t267766 = self; ({ const Value t267767[] = {t_110863, dt_110864}; invoke(t267766, NM(4159), SITE(175297), t267767, uint32_t(2)); }); });
if (((!truthy(get(m3_110872, NM(1683), SITE(175298))) && !truthy(lengthOf(get(m3_110872, NM(806), SITE(175299)), SITE(175300)))) && less(get(m3_110872, NM(174), SITE(175301)), Value(0.0), 2))) {
{
(void)({ const Value t267770 = (truthy(get(self, NM(1072), SITE(175303))) ? TX(1261) : (less(get(self, NM(1110), SITE(175302)), Value(12.0), 1) ? ({ const Value t267768[] = {listed({TX(1209), TX(1396), TX(31), TX(4215)})}; call(G.any_5410, undefined, t267768, uint32_t(1)); }) : ({ const Value t267769[] = {listed({TX(1396), TX(31), TX(1209), TX(4215), TX(1072), TX(31), TX(1442)})}; call(G.any_5410, undefined, t267769, uint32_t(1)); }))); set(m3_110872, NM(361), t267770, SITE(175304)); t267770; });
(void)({ const double t267771 = (truthy(get(self, NM(1072), SITE(175305))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_110872, NM(174), Value(t267771), SITE(175306)); t267771; });
(void)({ const bool t267772 = false; set(self, NM(1072), Value(t267772), SITE(175307)); t267772; });
}
}
if (truthy(({ const Value t267776 = ({ const Value t267775 = ({ const bool t267773 = !full_110871; !t267773 ? Value(t267773) : lengthOf(get(self, NM(2057), SITE(175308)), SITE(175309)); }); !truthy(t267775) ? t267775 : Value(({ Value t267774 = get(t_110863, NM(0), SITE(175310)); less(t267774, Value((num(get(t_110863, NM(2005), SITE(175311))) * 0.9)), 1); })); }); !truthy(t267776) ? t267776 : Value(!truthy(get(self, NM(2236), SITE(175312)))); }))) {
{
(void)({ const bool t267778 = ({ const bool t267777 = true; set(self, NM(2236), Value(t267777), SITE(175313)); t267777; }); set(self, NM(1072), Value(t267778), SITE(175314)); t267778; });
(void)({ const double t267779 = Jmin(num(get(m3_110872, NM(174), SITE(175315))), 0.6); set(m3_110872, NM(174), Value(t267779), SITE(175316)); t267779; });
}
}
if (full_110871) {
(void)({ const bool t267780 = false; set(self, NM(2236), Value(t267780), SITE(175317)); t267780; });
}
return undefined;
}
// heading 163770
Value w19408(const Call& c) { (void)c;   const Value a2_111380 = c.fn->held_()[0];   
return a2_111380;
}
// function 166252
Value w19646(const Call& c) { (void)c;   const Value here3_112622 = c.fn->held_()[0];  const Value t272813 = listOf(c[0]); Value k_112646 = element(t272813, 0.0); 
return ({ const Value t272814 = here3_112622; ({ const Value t272815[] = {k_112646}; invoke(t272814, NM(443), SITE(179873), t272815, uint32_t(1)); }); });
}
// leaping 166759
Value w19687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112815 = c[0]; 
Value L5_112816 = get(self, NM(1222), SITE(180329));
if (!truthy(L5_112816)) {
return undefined;
}
(void)({ const Value t273331 = L5_112816; const Value t273333 = get(t273331, NM(1236), SITE(180330)); const Value t273334 = add(t273333, dt_112815); set(t273331, NM(1236), t273334, SITE(180331)); t273334; });
Value u_112817 = (truthy(({ const Value t273341 = ({ const Value t273340 = get(self, NM(1849), SITE(180337)); !truthy(t273340) ? t273340 : ({ Value t273338; t273338 = ({ const Value t273339 = get(self, NM(1595), SITE(180338)); if (t273339.none()) goto L273337; get(t273339, NM(1502), SITE(180339)); }); L273337: t273338; }); }); !truthy(t273341) ? t273341 : Value(less(get(L5_112816, NM(1236), SITE(180340)), Value(8.0), 0)); })) ? ({ const Value t273335 = get(get(get(self, NM(1595), SITE(180332)), NM(1502), SITE(180333)), NM(602), SITE(180334)); ({ const Value t273336[] = {get(L5_112816, NM(428), SITE(180335))}; invoke(t273335, NM(3815), SITE(180336), t273336, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t273344 = ({ Value t273343 = get(L5_112816, NM(123), SITE(180341)); add(t273343, Value((({ Value t273342 = get(L5_112816, NM(428), SITE(180342)); (num(t273342) - num(get(L5_112816, NM(123), SITE(180343)))); }) * num(u_112817)))); }); set(self, NM(488), t273344, SITE(180344)); t273344; });
if (less(u_112817, Value(1.0), 3)) {
(void)({ const Value t273345 = null; set(self, NM(1222), t273345, SITE(180345)); t273345; });
}
return undefined;
}
// drink 167109
Value w19730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112895 = c[0]; Value dt_112896 = c[1]; Value i_112897 = c[2]; 
double v_112898 = ({ const double t273739 = std::fabs(num(({ const Value t273738 = get(t_112895, NM(1519), SITE(180861)); !t273738.none() ? t273738 : Value((num(get(t_112895, NM(1991), SITE(180862))) / 3.6)); }))); truthy(t273739) ? t273739 : 0.0; }); Value f3_112899 = get(t_112895, NM(4205), SITE(180863));
if (!truthy(({ const Value t273740 = global(NM(305), SITE(180864)); ({ const Value t273741[] = {f3_112899}; invoke(t273740, NM(1335), SITE(180865), t273741, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_112900 = get(self, NM(4206), SITE(180866));
if ((!truthy(q2_112900) || !equal(get(q2_112900, NM(495), SITE(180867)), i_112897))) {
(void)(q2_112900 = ({ const Value t273742 = made(SHAPE(2741), {i_112897, f3_112899, Value(v_112898), f3_112899, Value(v_112898), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_112899, get(t_112895, NM(174), SITE(180868)), f3_112899}); set(self, NM(4206), t273742, SITE(180869)); t273742; }));
}
bool on14_112901 = less(get(t_112895, NM(2532), SITE(180870)), Value(0.0), 1); bool way4_112902 = (truthy(get(q2_112900, NM(474), SITE(180871))) ? ((v_112898 * 3.6) > 6.0) : ((v_112898 * 3.6) > 12.0)); double gone2_112903 = ({ Value t273743 = get(t_112895, NM(174), SITE(180872)); (num(t273743) - num(get(q2_112900, NM(81), SITE(180873)))); });
if (!((gone2_112903 >= 0.0) && (gone2_112903 < 1.0))) {
{
(void)({ Value t273745 = q2_112900; ({ const Value t273744 = get(t_112895, NM(174), SITE(180874)); set(t273745, NM(81), t273744, SITE(180875)); t273744; }); });
(void)({ Value t273748 = q2_112900; ({ const Value t273747 = ({ const Value t273746 = f3_112899; set(q2_112900, NM(219), t273746, SITE(180876)); t273746; }); set(t273748, NM(116), t273747, SITE(180877)); t273747; }); });
}
} else {
if ((gone2_112903 > 0.04)) {
{
(void)({ Value t273750 = q2_112900; ({ const double t273749 = Jmax(0.0, num(add(f3_112899, Value((((num(f3_112899) - num(get(q2_112900, NM(116), SITE(180878)))) / gone2_112903) * 5.0))))); set(t273750, NM(219), Value(t273749), SITE(180879)); t273749; }); });
(void)({ Value t273752 = q2_112900; ({ const Value t273751 = get(t_112895, NM(174), SITE(180880)); set(t273752, NM(81), t273751, SITE(180881)); t273751; }); });
(void)({ const Value t273753 = f3_112899; set(q2_112900, NM(116), t273753, SITE(180882)); t273753; });
}
}
}
if (truthy(({ const Value t273755 = ({ const bool t273754 = !way4_112902; !t273754 ? Value(t273754) : get(q2_112900, NM(474), SITE(180883)); }); truthy(t273755) ? t273755 : Value((on14_112901 && !truthy(get(q2_112900, NM(220), SITE(180884))))); }))) {
{
(void)({ const double t273756 = 0.0; set(q2_112900, NM(2517), Value(t273756), SITE(180885)); t273756; });
(void)({ const double t273757 = 1.0; set(q2_112900, NM(113), Value(t273757), SITE(180886)); t273757; });
}
}
(void)({ const bool t273758 = on14_112901; set(q2_112900, NM(220), Value(t273758), SITE(180887)); t273758; });
(void)({ const Value t273759 = q2_112900; const Value t273761 = get(t273759, NM(2517), SITE(180888)); const Value t273762 = add(t273761, dt_112896); set(t273759, NM(2517), t273762, SITE(180889)); t273762; });
Value l_112904 = (way4_112902 ? f3_112899 : get(q2_112900, NM(219), SITE(180890))); double k_112905 = (1.0 - std::exp(({ double t273763 = (-num(dt_112896)); (t273763 / (way4_112902 ? 3.2 : (less(get(q2_112900, NM(2517), SITE(180891)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t273764 = q2_112900; const Value t273766 = get(t273764, NM(117), SITE(180892)); const Value t273767 = add(t273766, Value(((num(l_112904) - num(get(q2_112900, NM(117), SITE(180893)))) * k_112905))); set(t273764, NM(117), t273767, SITE(180894)); t273767; });
(void)({ const Value t273768 = q2_112900; const Value t273770 = get(t273768, NM(296), SITE(180895)); const Value t273771 = add(t273770, Value(((v_112898 - num(get(q2_112900, NM(296), SITE(180896)))) * k_112905))); set(t273768, NM(296), t273771, SITE(180897)); t273771; });
(void)({ const Value t273772 = q2_112900; const Value t273774 = get(t273772, NM(302), SITE(180898)); const Value t273775 = add(t273774, Value((({ Value t273776 = get(q2_112900, NM(117), SITE(180899)); (num(t273776) - num(get(q2_112900, NM(302), SITE(180900)))); }) * k_112905))); set(t273772, NM(302), t273775, SITE(180901)); t273775; });
(void)({ const Value t273777 = q2_112900; const Value t273779 = get(t273777, NM(4), SITE(180902)); const Value t273780 = add(t273779, Value((({ Value t273781 = get(q2_112900, NM(296), SITE(180903)); (num(t273781) - num(get(q2_112900, NM(4), SITE(180904)))); }) * k_112905))); set(t273777, NM(4), t273780, SITE(180905)); t273780; });
if (!equal(Value(way4_112902), get(q2_112900, NM(474), SITE(180906)))) {
{
(void)({ const bool t273782 = way4_112902; set(q2_112900, NM(474), Value(t273782), SITE(180907)); t273782; });
if (way4_112902) {
(void)({ const double t273783 = 0.0; set(q2_112900, NM(113), Value(t273783), SITE(180908)); t273783; });
}
}
}
if ((({ const Value t273784 = q2_112900; const Value t273786 = get(t273784, NM(113), SITE(180909)); const double t273787 = (num(t273786) - num(dt_112896)); set(t273784, NM(113), Value(t273787), SITE(180910)); t273787; }) > 0.0)) {
return undefined;
}
(void)({ const double t273788 = 1.0; set(q2_112900, NM(113), Value(t273788), SITE(180911)); t273788; });
(void)({ Value t273795 = q2_112900; ({ const Value t273794 = (way4_112902 ? ({ const Value t273789 = G.U_21; ({ const Value t273790[] = {Value(Jmin(999.0, (less(get(q2_112900, NM(302), SITE(180914)), Value(0.02), 0) ? 0.0 : (({ Value t273791 = get(q2_112900, NM(302), SITE(180912)); (num(t273791) / Jmax(1.5, (num(get(q2_112900, NM(4), SITE(180913))) * 3.6))); }) * 100.0))))}; invoke(t273789, NM(710), SITE(180915), t273790, uint32_t(1)); }); }) : (less(get(t_112895, NM(2532), SITE(180918)), Value(0.0), 1) ? glue({({ const Value t273792 = G.U_21; ({ const Value t273793[] = {TX(5326), get(q2_112900, NM(302), SITE(180916)), Value(1.0)}; invoke(t273792, NM(103), SITE(180917), t273793, uint32_t(3)); }); }), TX(14682)}) : TX(2))); set(t273795, NM(39), t273794, SITE(180919)); t273794; }); });
return undefined;
}
// wide_ 167974
Value f19812(Value q2_113381, Value x_113137) { 
return ({ double t275589 = (truthy(element(q2_113381, 4.0)) ? 16.0 : 0.0); add(Value(t275589), get(({ const Value t275587 = x_113137; ({ const Value t275588[] = {element(q2_113381, 1.0)}; invoke(t275587, NM(28), SITE(183105), t275588, uint32_t(1)); }); }), NM(29), SITE(183106))); });
}
// code 168300
Value w19838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113471 = c[0]; 
if (less(get(self, NM(126), SITE(183275)), Value(16.0), 0)) {
(void)({ const Value t275777 = self; invoke(t275777, NM(147), SITE(183276), nullptr, uint32_t(0)); });
}
Value q2_113472 = ({ Value t275781 = get(t_113471, NM(1437), SITE(183277)); element(t275781, ({ double t275780 = ({ Value t275779 = get(self, NM(3241), SITE(183278)); double(i32(num(t275779)) >> (u32(({ Value t275778 = get(self, NM(126), SITE(183279)); (num(t275778) - G.QUICK2_5565); })) & 31)); }); double(i32(t275780) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_5565) & 31))) - 1.0))); })); });
if (less(q2_113472, Value(0.0), 3)) {
{
(void)({ const Value t275782 = self; const Value t275784 = get(t275782, NM(126), SITE(183280)); const double t275785 = (num(t275784) - double(i32(num(q2_113472)) >> (u32(8.0) & 31))); set(t275782, NM(126), Value(t275785), SITE(183281)); t275785; });
return Value(double(i32(num(q2_113472)) & i32(255.0)));
}
}
{ double k_113473 = (G.QUICK2_5565 + 1.0);
for (; (k_113473 <= 16.0); (k_113473 = (k_113473 + 1.0))) {
{
double v_113474 = ({ double t275789 = ({ Value t275788 = get(self, NM(3241), SITE(183282)); double(i32(num(t275788)) >> (u32(({ Value t275787 = get(self, NM(126), SITE(183283)); (num(t275787) - k_113473); })) & 31)); }); double(i32(t275789) & i32((double(int32_t(u32(1.0) << (u32(k_113473) & 31))) - 1.0))); });
if ((less(({ Value t275790 = get(t_113471, NM(3), SITE(183284)); element(t275790, k_113473); }), Value(0.0), 3) && less(Value(v_113474), ({ Value t275791 = get(t_113471, NM(3), SITE(183285)); element(t275791, k_113473); }), 2))) {
{
(void)({ const Value t275792 = self; const Value t275794 = get(t275792, NM(126), SITE(183286)); const double t275795 = (num(t275794) - k_113473); set(t275792, NM(126), Value(t275795), SITE(183287)); t275795; });
return ({ Value t275799 = get(t_113471, NM(2079), SITE(183288)); element(t275799, ({ Value t275798 = add(({ Value t275796 = get(t_113471, NM(123), SITE(183289)); element(t275796, k_113473); }), Value(v_113474)); (num(t275798) - num(({ Value t275797 = get(t_113471, NM(177), SITE(183290)); element(t275797, k_113473); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t275800[] = {TX(14769)}; construct(global(NM(1611), SITE(183291)), t275800, uint32_t(1)); })};
}
// go 168540
Value w19871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113616 = c[0]; 
(void)(n3_113616 = ({ const Value t276077[] = {n3_113616, Value(0.0), Value((G.PAGES_5572 - 1.0))}; call(G.clamp36_5568, undefined, t276077, uint32_t(3)); }));
if (((equal(get(self, NM(2125), SITE(183505)), Value(0.0)) && less(n3_113616, Value(0.0), 1)) && !equal(get(self, NM(1221), SITE(183506)), TX(767)))) {
(void)({ const Value t276078 = self; invoke(t276078, NM(723), SITE(183507), nullptr, uint32_t(0)); });
}
(void)({ const Value t276079 = n3_113616; set(self, NM(2125), t276079, SITE(183508)); t276079; });
(void)({ const bool t276080 = true; set(self, NM(2967), Value(t276080), SITE(183509)); t276080; });
(void)({ const Value t276081 = self; invoke(t276081, NM(986), SITE(183510), nullptr, uint32_t(0)); });
return undefined;
}
// lay 168558
Value w19875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113620 = get(self, NM(81), SITE(183526)); Value on14_113621 = Value(function(w19876, "on14", 1, {a2_113620, self}, 2));
(void)({ const Value t276095 = get(self, NM(4259), SITE(183527)); ({ const Value t276096[] = {Value(function(w19877, "", 2, {on14_113621, a2_113620}, 2))}; invoke(t276095, NM(21), SITE(183528), t276096, uint32_t(1)); }); });
return undefined;
}
// side8 169132
bool f19932(Value c2_113875, Value p_113868) { 
return (!equal(element(c2_113875, 0.0), TX(72)) || ({ double t276868 = std::fabs(num(({ const Value t276863 = ({ Value t276862 = get(p_113868, NM(4275), SITE(184214)); element(t276862, num(({ const Value t276860 = c2_113875; ({ const Value t276861[] = {Value(1.0), Value((-1.0))}; invoke(t276860, NM(74), SITE(184215), t276861, uint32_t(2)); }); }))); }); !t276863.none() ? t276863 : Value(0.0); }))); (t276868 >= std::fabs(num(({ const Value t276867 = ({ Value t276866 = get(p_113868, NM(4275), SITE(184216)); element(t276866, double(i32(num(({ const Value t276864 = c2_113875; ({ const Value t276865[] = {Value(1.0), Value((-1.0))}; invoke(t276864, NM(74), SITE(184217), t276865, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t276867.none() ? t276867 : Value(0.0); })))); }));
}
Value w19932(const Call& c) { (void)c; const Value p_113868 = c.fn->held_()[0]; return Value(f19932(c[0], p_113868)); }
// row9 170163
Value w20008(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value wears2_114199 = c.fn->held_()[0];  Value b_114216 = c[0]; 
return made(SHAPE(2791), {(truthy(get(b_114216, NM(1062), SITE(185358))) ? null : ({ const Value t278001[] = {b_114216}; call(wears2_114199, undefined, t278001, uint32_t(1)); })), (truthy(get(b_114216, NM(1062), SITE(185360))) ? TX(2) : get(({ const Value t278002[] = {b_114216}; call(wears2_114199, undefined, t278002, uint32_t(1)); }), NM(186), SITE(185359))), get(b_114216, NM(91), SITE(185361)), get(b_114216, NM(1137), SITE(185362)), get(b_114216, NM(495), SITE(185363)), get(b_114216, NM(103), SITE(185364)), get(b_114216, NM(8), SITE(185365)), Value(0.0), Value(0.0), Value(0.0), get(b_114216, NM(85), SITE(185366)), get(b_114216, NM(4), SITE(185367)), (truthy(get(b_114216, NM(1062), SITE(185371))) ? Value(0.0) : get(get(get(b_114216, NM(302), SITE(185368)), NM(806), SITE(185369)), NM(2024), SITE(185370))), Value(1.0), Value(0.0), Value(0.0), Value(100.0), G.NONE10_5646, Value(1.0), get(b_114216, NM(1062), SITE(185372)), Value(false), (truthy(({ const Value t278007 = get(b_114216, NM(1062), SITE(185377)); truthy(t278007) ? t278007 : get(b_114216, NM(1606), SITE(185378)); })) ? G.NONE10_5646 : ({ const Value t278006 = get(({ Value t278005 = get(self, NM(2589), SITE(185373)); element(t278005, ({ const Value t278003 = get(self, NM(2166), SITE(185374)); ({ const Value t278004[] = {b_114216}; invoke(t278003, NM(229), SITE(185375), t278004, uint32_t(1)); }); })); }), NM(742), SITE(185376)); truthy(t278006) ? t278006 : G.NONE10_5646; })), (truthy(get(b_114216, NM(1062), SITE(185381))) ? G.NONE10_5646 : get(get(b_114216, NM(425), SITE(185379)), NM(49), SITE(185380)))});
}
// monthOf 170553
Value w20034(const Call& c) { Globals& G = *now_; (void)c;     Value week2_114358 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t278487[] = {week2_114358}; call(G.yearDay_5651, undefined, t278487, uint32_t(1)); })) - 1.0) / 30.44))));
}
// tease 171401
Value w20130(const Call& c) { Globals& G = *now_; (void)c;     Value x_114449 = c[0]; 
return glue({TX(15245), (truthy(({ const Value t278546[] = {x_114449}; call(G.signed_5667, undefined, t278546, uint32_t(1)); })) ? TX(15246) : TX(2))});
}
// only 171512
Value w20166(const Call& c) { Globals& G = *now_; (void)c;     Value x_114481 = c[0]; 
return ({ const Value t278567 = ({ const Value t278566[] = {x_114481}; call(G.know_5669, undefined, t278566, uint32_t(1)); }); !truthy(t278567) ? t278567 : Value(equal(get(get(x_114481, NM(550), SITE(186126)), NM(4304), SITE(186127)), TX(3492))); });
}
// act 171768
Value w20235(const Call& c) { (void)c;     Value x_114548 = c[0]; Value k_114549 = c[1]; Value D11_114550 = c[2]; 
(void)({ const Value t278622 = TX(2593); set(get(get(x_114548, NM(103), SITE(186205)), NM(2197), SITE(186206)), NM(101), t278622, SITE(186207)); t278622; });
(void)({ const double t278623 = 1.0; set(get(x_114548, NM(116), SITE(186208)), NM(2215), Value(t278623), SITE(186209)); t278623; });
(void)({ const Value t278624 = D11_114550; ({ const Value t278625[] = {get(x_114548, NM(103), SITE(186210))}; invoke(t278624, NM(2729), SITE(186211), t278625, uint32_t(1)); }); });
return undefined;
}
// none 171900
Value w20274(const Call& c) { (void)c;      
return TX(15846);
}
// tease 171906
Value w20275(const Call& c) { (void)c;      
return TX(15847);
}
// lines 171918
Value w20282(const Call& c) { (void)c;      
return listed({listed({TX(3160), TX(15856), TX(14958)}), listed({TX(2), TX(15857), TX(15858)}), listed({TX(3160), TX(15859), TX(14958)}), listed({TX(248), TX(15860)}), listed({TX(3051), TX(15861), TX(15160)}), listed({TX(3160), TX(15862), TX(14958)}), listed({TX(2), TX(15863)}), listed({TX(3051), TX(15864), TX(15865)}), listed({TX(3160), TX(15866), TX(14958)})});
}
// lines 172262
Value w20334(const Call& c) { (void)c;     Value q2_114649 = c[0]; 
return listed({listed({TX(2), TX(15901)}), listed({TX(15116), TX(15902)}), listed({TX(15116), (truthy(get(get(q2_114649, NM(116), SITE(186408)), NM(2214), SITE(186409))) ? TX(15903) : TX(15904))})});
}
// forNew 172830
Value w20407(const Call& c) { Globals& G = *now_; (void)c;     Value i_114791 = c[0]; 
return ({ const Value t278909 = ({ const Value t278908 = element(G.CARS6_5720, i_114791); !truthy(t278908) ? t278908 : Value(!truthy(({ const Value t278906 = listed({TX(3355), TX(1613)}); ({ const Value t278907[] = {get(element(G.CARS6_5720, i_114791), NM(83), SITE(186520))}; invoke(t278906, NM(443), SITE(186521), t278907, uint32_t(1)); }); }))); }); !truthy(t278909) ? t278909 : Value(less(get(element(G.CARS6_5720, i_114791), NM(2163), SITE(186522)), Value(3.0), 2)); });
}
// mixWear 172859
Value w20410(const Call& c) { (void)c;     Value car3_114795 = c[0]; 
return Value((!truthy(get(car3_114795, NM(829), SITE(186534))) ? 1.0 : (!truthy(get(get(car3_114795, NM(829), SITE(186532)), NM(1328), SITE(186533))) ? 1.6 : (equal(get(get(car3_114795, NM(829), SITE(186530)), NM(152), SITE(186531)), TX(15140)) ? 1.35 : 0.8))));
}
// landOf3 173043
Value w20474(const Call& c) { Globals& G = *now_; (void)c;     Value id_114916 = c[0]; 
Value t_114917 = ({ const Value t279146 = Value(toStr(({ const Value t279145 = id_114916; !t279145.none() ? t279145 : TX(2); }))); invoke(t279146, NM(2193), SITE(186692), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5854, t_114917)) ? t_114917 : (truthy(({ const Value t279157 = regex(TX(15943), ""); ({ const Value t279158[] = {t_114917}; invoke(t279157, NM(72), SITE(186698), t279158, uint32_t(1)); }); })) ? TX(56) : (truthy(({ const Value t279155 = regex(TX(15942), ""); ({ const Value t279156[] = {t_114917}; invoke(t279155, NM(72), SITE(186697), t279156, uint32_t(1)); }); })) ? TX(48) : (truthy(({ const Value t279153 = regex(TX(15941), ""); ({ const Value t279154[] = {t_114917}; invoke(t279153, NM(72), SITE(186696), t279154, uint32_t(1)); }); })) ? TX(509) : (truthy(({ const Value t279151 = regex(TX(15940), ""); ({ const Value t279152[] = {t_114917}; invoke(t279151, NM(72), SITE(186695), t279152, uint32_t(1)); }); })) ? TX(47) : (truthy(({ const Value t279149 = regex(TX(15939), ""); ({ const Value t279150[] = {t_114917}; invoke(t279149, NM(72), SITE(186694), t279150, uint32_t(1)); }); })) ? TX(560) : (truthy(({ const Value t279147 = regex(TX(15938), ""); ({ const Value t279148[] = {t_114917}; invoke(t279147, NM(72), SITE(186693), t279148, uint32_t(1)); }); })) ? TX(191) : TX(49))))))));
}
// function 173266
Value w20492(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114941 = c[0]; 
return ({ const bool t279213 = equal(get(q2_114941, NM(152), SITE(186732)), TX(772)); t279213 ? Value(t279213) : ({ const Value t279211 = G.TWOSEATS_5872; ({ const Value t279212[] = {get(q2_114941, NM(495), SITE(186733))}; invoke(t279211, NM(443), SITE(186734), t279212, uint32_t(1)); }); }); });
}
// function 174227
Value w20681(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115243 = c.fn->held_()[0];  Value c3_115277 = c[0]; 
return Value((!truthy(get(c3_115277, NM(2133), SITE(187630))) && ({ Value t280415 = get(c3_115277, NM(143), SITE(187631)); less(t280415, ({ const Value t280414[] = {s2_115243}; call(G.stamp2_5823, undefined, t280414, uint32_t(1)); }), 2); })));
}
// price 174379
Value w20699(const Call& c) { (void)c;      
return Value(750.0);
}
// carOf2 174444
Value w20726(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115376 = c[0]; 
Value e_115377 = get(s2_115376, NM(2240), SITE(187863));
return (equal(get(e_115377, NM(2237), SITE(187867)), TX(3614)) ? get(s2_115376, NM(2088), SITE(187864)) : ({ const Value t280670 = get(e_115377, NM(1119), SITE(187865)); truthy(t280670) ? t280670 : ({ const Value t280669[] = {s2_115376, get(e_115377, NM(2237), SITE(187866))}; call(G.own8_5824, undefined, t280669, uint32_t(2)); }); }));
}
// riskOf 174449
Value w20728(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115380 = c[0]; Value car3_115381 = c[1]; 
return ({ const Value t280673[] = {Value(Jmax(250.0, ({ double t280674 = f5771(car3_115381); (t280674 * (0.1 + (0.05 * num(get(s2_115380, NM(2271), SITE(187869)))))); })))}; call(G.round52_5710, undefined, t280673, uint32_t(1)); });
}
// partsText 174544
Value w20736(const Call& c) { Globals& G = *now_; (void)c;     Value l_115395 = c[0]; 
return (less(lengthOf(l_115395, SITE(187899)), Value(1.0), 1) ? ({ const Value t280709[] = {({ const Value t280712 = ({ const Value t280710 = l_115395; ({ const Value t280711[] = {Value(function(w20737, "", 1, {}, 2))}; invoke(t280710, NM(16), SITE(187897), t280711, uint32_t(1)); }); }); ({ const Value t280713[] = {TX(2834)}; invoke(t280712, NM(17), SITE(187898), t280713, uint32_t(1)); }); })}; call(G.cap3_5783, undefined, t280709, uint32_t(1)); }) : TX(2));
}
// winterCar 175317
Value w20754(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115436 = c[0]; 
return Value((((less(get(({ Value t280782 = G.CARS6_5720; element(t280782, get(c2_115436, NM(495), SITE(187963))); }), NM(2246), SITE(187964)), Value(100000.0), 0) && !truthy(get(c2_115436, NM(2146), SITE(187965)))) && !truthy(get(c2_115436, NM(288), SITE(187966)))) && !equal(({ Value t280784; t280784 = ({ const Value t280785 = get(c2_115436, NM(2133), SITE(187967)); if (t280785.none()) goto L280783; get(t280785, NM(478), SITE(187968)); }); L280783: t280784; }), TX(3019))));
}
// season 175641
Value w20836(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115617 = c[0]; 
Value o_115618 = get(s2_115617, NM(159), SITE(188776)); Value k_115619 = ({ const Value t281563 = ({ const Value t281561 = ({ const Value t281559 = global(NM(50), SITE(188777)); ({ const Value t281560[] = {get(o_115618, NM(2164), SITE(188778))}; invoke(t281559, NM(71), SITE(188779), t281560, uint32_t(1)); }); }); ({ const Value t281562[] = {Value(function(w20837, "", 1, {}, 2))}; invoke(t281561, NM(70), SITE(188780), t281562, uint32_t(1)); }); }); ({ const Value t281564[] = {Value(function(w20838, "", 2, {}, 2))}; invoke(t281563, NM(78), SITE(188781), t281564, uint32_t(1)); }); }); Value c2_115620 = element(get(s2_115617, NM(1508), SITE(188782)), 0.0);
return made(SHAPE(2872), {TX(14676), (truthy(lengthOf(get(o_115618, NM(107), SITE(188783)), SITE(188784))) ? TX(16487) : TX(2)), (truthy(get(o_115618, NM(2383), SITE(188786))) ? TX(16488) : glue({TX(16489), get(o_115618, NM(678), SITE(188785))})), ({ Value t281569 = (truthy(get(o_115618, NM(2383), SITE(188787))) ? TX(16490) : TX(2)); add(t281569, ({ const Value t281567 = ({ const Value t281565 = get(o_115618, NM(210), SITE(188788)); ({ const Value t281566[] = {Value(function(w20839, "", 1, {o_115618}, 2))}; invoke(t281565, NM(70), SITE(188789), t281566, uint32_t(1)); }); }); ({ const Value t281568[] = {TX(67)}; invoke(t281567, NM(17), SITE(188790), t281568, uint32_t(1)); }); })); }), ({ Arr* t281570 = array(2); spread(t281570, ({ const Value t281571 = k_115619; ({ const Value t281572[] = {Value(function(w20840, "", 1, {}, 2))}; invoke(t281571, NM(16), SITE(188791), t281572, uint32_t(1)); }); })); t281570->push(listed({TX(16491), ({ const Value t281573[] = {({ const Value t281574[] = {({ const Value t281575 = k_115619; ({ const Value t281576[] = {Value(function(w20841, "", 1, {}, 2))}; invoke(t281575, NM(16), SITE(188792), t281576, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t281574, uint32_t(1)); })}; call(G.money_5709, undefined, t281573, uint32_t(1)); })})); Value{t281570}; }), listed({made(SHAPE(848), {TX(16492), TX(16493), listed({({ const Value t281577[] = {TX(16494), listed({TX(4371), TX(1076)}), made(SHAPE(2873), {Value(G.WINTERPAY_5770), Value(true)})}; call(G.ch_5966, undefined, t281577, uint32_t(3)); }), ({ const Value t281578[] = {TX(16495), listed({TX(4371), TX(16496)}), made(SHAPE(853), {(truthy(({ const Value t281584 = get(s2_115617, NM(1508), SITE(188796)); ({ const Value t281585[] = {Value(function(w20842, "", 1, {}, 2))}; invoke(t281584, NM(73), SITE(188797), t281585, uint32_t(1)); }); })) ? ({ const Value t281579[] = {element(({ const Value t281582 = ({ const Value t281580 = get(s2_115617, NM(1508), SITE(188793)); ({ const Value t281581[] = {Value(function(w20843, "", 1, {}, 2))}; invoke(t281580, NM(70), SITE(188794), t281581, uint32_t(1)); }); }); ({ const Value t281583[] = {Value(function(w20844, "", 2, {}, 2))}; invoke(t281582, NM(78), SITE(188795), t281583, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5946, undefined, t281579, uint32_t(1)); }) : Value(0.0)), TX(16497), (truthy(({ const Value t281586 = get(s2_115617, NM(1508), SITE(188798)); ({ const Value t281587[] = {Value(function(w20845, "", 1, {}, 2))}; invoke(t281586, NM(73), SITE(188799), t281587, uint32_t(1)); }); })) ? TX(2) : TX(3922))})}; call(G.ch_5966, undefined, t281578, uint32_t(3)); }), ({ const Value t281588[] = {TX(16498), listed({TX(4371), TX(608)}), made(SHAPE(853), {Value(G.SOUTH3_5771), glue({TX(16499), Value(Jround((num(get(({ const Value t281589[] = {s2_115617}; call(G.southern_5947, undefined, t281589, uint32_t(1)); }), NM(124), SITE(188800))) * 100.0))), TX(16500), ({ const Value t281590[] = {get(({ const Value t281591[] = {s2_115617}; call(G.southern_5947, undefined, t281591, uint32_t(1)); }), NM(1075), SITE(188801))}; call(G.money_5709, undefined, t281590, uint32_t(1)); }), TX(16501)}), (truthy(({ const Value t281592 = get(s2_115617, NM(1508), SITE(188802)); ({ const Value t281593[] = {Value(function(w20846, "", 1, {}, 2))}; invoke(t281592, NM(73), SITE(188803), t281593, uint32_t(1)); }); })) ? TX(2) : TX(3925))})}; call(G.ch_5966, undefined, t281588, uint32_t(3)); })})})})});
}
// function 175674
Value w20870(const Call& c) { (void)c;   const Value c2_115637 = c.fn->held_()[0]; const Value gone2_115641 = c.fn->held_()[1];  Value f3_115678 = c[0]; 
return ({ const Value t281935 = listed({TX(3154), TX(3160)}); ({ const Value t281936[] = {Value(function(w20871, "", 1, {c2_115637, f3_115678, gone2_115641}, 2))}; invoke(t281935, NM(16), SITE(189146), t281936, uint32_t(1)); }); });
}
// tick 175982
Value w20978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282606 = get(self, NM(3851), SITE(189920)); needObject(t282606); Value S44_115893 = get(t282606, NM(846), SITE(189921)); Value host5_115894 = get(t282606, NM(2415), SITE(189922)); Value r4_115895 = get(S44_115893, NM(680), SITE(189923)); Value t_115896 = get(host5_115894, NM(219), SITE(189924));
if ((!truthy(r4_115895) || ({ Value t282607 = get(t_115896, NM(2585), SITE(189925)); equal(t282607, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t282608 = self; ({ const Value t282609[] = {r4_115895, t_115896}; invoke(t282608, NM(1972), SITE(189926), t282609, uint32_t(2)); }); });
if (truthy(get(r4_115895, NM(474), SITE(189927)))) {
return ({ const Value t282610 = self; ({ const Value t282611[] = {r4_115895, t_115896}; invoke(t282610, NM(4343), SITE(189928), t282611, uint32_t(2)); }); });
}
if ((less(get(t_115896, NM(2532), SITE(189929)), Value(0.0), 1) && less(get(t_115896, NM(1991), SITE(189930)), Value(5.0), 1))) {
{
({ const Value t282612 = r4_115895; const Value t282614 = get(t282612, NM(126), SITE(189931)); const double t282615 = (num(t282614) + 1.0); set(t282612, NM(126), Value(t282615), SITE(189932)); t282615; });
if (({ Value t282616 = get(t_115896, NM(0), SITE(189933)); less(t282616, Value((num(get(t_115896, NM(2005), SITE(189934))) * 0.82)), 1); })) {
({ const Value t282617 = r4_115895; const Value t282619 = get(t282617, NM(203), SITE(189935)); const double t282620 = (num(t282619) + 1.0); set(t282617, NM(203), Value(t282620), SITE(189936)); t282620; });
}
}
}
if (truthy(({ const bool t282623 = ((!truthy(get(r4_115895, NM(2615), SITE(189937))) && !truthy(get(r4_115895, NM(2236), SITE(189938)))) && less(get(t_115896, NM(1912), SITE(189939)), Value(1.0), 0)); !t282623 ? Value(t282623) : ({ const Value t282621 = self; ({ const Value t282622[] = {r4_115895, t_115896}; invoke(t282621, NM(159), SITE(189940), t282622, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t282624 = true; set(r4_115895, NM(2615), Value(t282624), SITE(189941)); t282624; });
(void)({ const Value t282625 = get(self, NM(3851), SITE(189942)); ({ const Value t282626[] = {TX(16727), TX(5301), Value(9000.0)}; invoke(t282625, NM(1173), SITE(189943), t282626, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r4_115895, NM(695), SITE(189944))) && !truthy(get(r4_115895, NM(3182), SITE(189945)))) && !truthy(get(r4_115895, NM(2236), SITE(189946)))) && less(get(t_115896, NM(1912), SITE(189947)), Value(1.0), 3)) && (({ Value t282628 = ({ const Value t282627 = global(NM(218), SITE(189948)); invoke(t282627, NM(219), SITE(189949), nullptr, uint32_t(0)); }); (num(t282628) - num(get(S44_115893, NM(2535), SITE(189950)))); }) > 600.0))) {
{
(void)({ const bool t282629 = true; set(r4_115895, NM(3182), Value(t282629), SITE(189951)); t282629; });
(void)({ Value t282631; t282631 = ({ const Value t282632 = r4_115895; const Value t282633 = get(t282632, NM(3056), SITE(189952)); if (t282633.none()) goto L282630; call(t282633, t282632, nullptr, uint32_t(0)); }); L282630: t282631; });
}
}
if (truthy(({ const Value t282636 = get(r4_115895, NM(2123), SITE(189953)); !truthy(t282636) ? t282636 : Value((({ Value t282635 = ({ const Value t282634 = global(NM(218), SITE(189954)); invoke(t282634, NM(219), SITE(189955), nullptr, uint32_t(0)); }); (num(t282635) - num(get(S44_115893, NM(2535), SITE(189956)))); }) > 1500.0)); }))) {
(void)({ const Value t282637 = self; ({ const Value t282638[] = {r4_115895, t_115896}; invoke(t282637, NM(2186), SITE(189957), t282638, uint32_t(2)); }); });
}
return undefined;
}
// function 176384
Value w21023(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116003 = c.fn->held_()[0]; const Value u_116004 = c.fn->held_()[1];  Value q2_116005 = c[0]; Value i_116006 = c[1]; 
return Value(double(i32(num(({ const Value t282959[] = {q2_116005, element(b_116003, i_116006), u_116004}; call(G.mix7_2399, undefined, t282959, uint32_t(3)); }))) | i32(0.0)));
}
// function 176462
Value w21027(const Call& c) { (void)c;   Box* s2_116010 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116010->v = Value(Jmod((num(s2_116010->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 176802
Value w21059(const Call& c) { (void)c;   const double e_116069 = num(c.fn->held_()[0]); const double u_116068 = num(c.fn->held_()[1]); const double q2_116067 = num(c.fn->held_()[2]); Box* n3_116066 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_116063 = c.fn->held_()[4];  Value p2_116070 = c[0]; 
return ({ const Value t283095 = p2_116070; ({ const Value t283096[] = {Value((0.04 + e_116069)), Value((0.02 + ((0.24 * u_116068) * (0.4 + (0.6 * q2_116067))))), Value((0.006 + (0.012 * Jmod((num(n3_116066->v) * 0.23), 1.0)))), get(get(c2_116063, NM(103), SITE(190562)), NM(159), SITE(190563)), Value(0.0)}; invoke(t283095, NM(171), SITE(190564), t283096, uint32_t(5)); }); });
}
// function 176819
Value w21063(const Call& c) { (void)c;     Value c2_116079 = c[0]; 
const Value t283118 = listOf(({ const Value t283117 = get(get(c2_116079, NM(103), SITE(190592)), NM(4355), SITE(190593)); truthy(t283117) ? t283117 : listed({get(get(c2_116079, NM(876), SITE(190594)), NM(1664), SITE(190595)), Value(2.0)}); })); Value a2_116080 = element(t283118, 0.0); Value b_116081 = element(t283118, 1.0); double u_116082 = (num(get(c2_116079, NM(174), SITE(190596))) * 2.1); Value X_116083 = add(add(a2_116080, Value((std::cos(u_116082) * 0.22))), Value((0.05 * std::sin((u_116082 * 3.7))))); Value Y_116084 = add(b_116081, Value((std::sin((u_116082 * 1.31)) * 0.15)));
(void)({ const Value t283119 = get(c2_116079, NM(124), SITE(190597)); ({ const Value t283120[] = {({ const Value t283121 = c2_116079; ({ const Value t283122[] = {X_116083}; invoke(t283121, NM(477), SITE(190598), t283122, uint32_t(1)); }); }), Value(({ Value t283123 = get(get(c2_116079, NM(789), SITE(190599)), NM(481), SITE(190600)); (num(t283123) - (num(Y_116084) * num(get(get(c2_116079, NM(789), SITE(190601)), NM(152), SITE(190602))))); })), Value(function(w21064, "", 1, {c2_116079}, 2))}; invoke(t283119, NM(81), SITE(190603), t283120, uint32_t(3)); }); });
return undefined;
}
// side6 178411
Value w21282(const Call& c) { (void)c;     Value G22_116643 = c[0]; 
return Value((truthy(get(G22_116643, NM(148), SITE(191733))) ? (-1.0) : 1.0));
}
// RARE 178650
Value w21353(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_6188;
}
// has 178656
Value w21359(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_6159;
}
// things 178686
Value w21384(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_6139;
}
// function 179313
Value w21442(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116923 = c[0]; 
return ({ const Value t285305[] = {p2_116923}; call(G.turbo_2428, undefined, t285305, uint32_t(1)); });
}
// function 179859
Value w21492(const Call& c) { (void)c;     Value c2_117048 = c[0]; 
return ({ const Value t285682 = c2_117048; ({ const Value t285683[] = {TX(4091), Value(function(w21493, "", 1, {c2_117048}, 2))}; invoke(t285682, NM(2432), SITE(192574), t285683, uint32_t(2)); }); });
}
// function 180117
Value w21541(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117172 = c[0]; 
const Value t286040 = c2_117172; needObject(t286040); Value P15_117173 = get(t286040, NM(876), SITE(192856)); Value x_117174 = add(get(get(get(P15_117173, NM(81), SITE(192857)), NM(1080), SITE(192858)), NM(7), SITE(192859)), Value(0.9)); Value w_117175 = ({ const Value t286041[] = {TX(3154), get(P15_117173, NM(715), SITE(192860)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t286041, uint32_t(3)); });
(void)({ const Value t286044 = ({ const Value t286042 = w_117175; ({ const Value t286043[] = {x_117174, Value(1.0)}; invoke(t286042, NM(1127), SITE(192861), t286043, uint32_t(2)); }); }); ({ const Value t286045[] = {Value(1.0)}; invoke(t286044, NM(169), SITE(192862), t286045, uint32_t(1)); }); });
Value t0_117176 = get(w_117175, NM(174), SITE(192863));
(void)({ const Value t286054 = ({ const Value t286052 = ({ const Value t286050 = ({ const Value t286048 = ({ const Value t286046 = w_117175; ({ const Value t286047[] = {TX(286), Value(3.2), made(SHAPE(2958), {TX(1227), made(SHAPE(1088), {listed({Value(0.12), Value(0.34)})})})}; invoke(t286046, NM(1131), SITE(192864), t286047, uint32_t(3)); }); }); ({ const Value t286049[] = {TX(500), Value(0.8)}; invoke(t286048, NM(1131), SITE(192865), t286049, uint32_t(2)); }); }); ({ const Value t286051[] = {TX(1209), Value(1.8), made(SHAPE(1039), {made(SHAPE(1063), {Value((-0.3))})})}; invoke(t286050, NM(1131), SITE(192866), t286051, uint32_t(3)); }); }); ({ const Value t286053[] = {get(P15_117173, NM(715), SITE(192867)), Value(1.0)}; invoke(t286052, NM(1127), SITE(192868), t286053, uint32_t(2)); }); }); invoke(t286054, NM(101), SITE(192869), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117175, NM(174), SITE(192870)), Value(array()), Value(array()), Value(function(w21542, "at", 1, {w_117175}, 2))});
}
// rng6 180181
Value w21568(const Call& c) { (void)c;     Box* s2_117222 = box(c[0]); 
return Value(function(w21569, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117222), 0)}, 2));
}
// at 180713
Value w21648(const Call& c) { (void)c;   const Value out10_117469 = c.fn->held_()[0]; const Value z_117467 = c.fn->held_()[1];  Value t_117474 = c[0]; 
return made(SHAPE(1184), {listed({({ const Value t286912 = out10_117469; ({ const Value t286913[] = {t_117474}; invoke(t286912, NM(81), SITE(193361), t286913, uint32_t(1)); }); }), ({ const Value t286914 = z_117467; ({ const Value t286915[] = {t_117474}; invoke(t286914, NM(81), SITE(193362), t286915, uint32_t(1)); }); })})});
}
// function 182423
Value w21800(const Call& c) { (void)c;     Value c2_117871 = c[0]; 
return get(get(c2_117871, NM(703), SITE(193932)), NM(1137), SITE(193933));
}
// constructor 182995
Value w21897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_118107 = c[0]; Value t288330 = c[1]; if (t288330.undef()) t288330 = TX(17278); Value folder_118108 = t288330; 
(void)({ const Value t288331 = station5_118107; set(self, NM(268), t288331, SITE(194478)); t288331; });
(void)({ const Value t288332 = folder_118108; set(self, NM(4397), t288332, SITE(194479)); t288332; });
(void)({ const Value t288333 = null; set(self, NM(4398), t288333, SITE(194480)); t288333; });
(void)({ const Value t288334 = construct(global(NM(679), SITE(194481)), nullptr, uint32_t(0)); set(self, NM(4399), t288334, SITE(194482)); t288334; });
(void)({ const Value t288335 = construct(global(NM(306), SITE(194483)), nullptr, uint32_t(0)); set(self, NM(1474), t288335, SITE(194484)); t288335; });
(void)({ const Value t288336 = Value(object()); set(self, NM(1567), t288336, SITE(194485)); t288336; });
(void)({ const Value t288337 = TX(3158); set(self, NM(673), t288337, SITE(194486)); t288337; });
(void)({ const Value t288338 = Value(object()); set(self, NM(1286), t288338, SITE(194487)); t288338; });
(void)({ const Value t288339 = construct(global(NM(306), SITE(194488)), nullptr, uint32_t(0)); set(self, NM(280), t288339, SITE(194489)); t288339; });
(void)({ const Value t288340 = Value(array()); set(self, NM(2268), t288340, SITE(194490)); t288340; });
(void)({ const double t288341 = 0.0; set(self, NM(1134), Value(t288341), SITE(194491)); t288341; });
(void)({ const double t288342 = 0.0; set(self, NM(1683), Value(t288342), SITE(194492)); t288342; });
(void)({ const Value t288343 = get(global(NM(14), SITE(194493)), NM(1384), SITE(194494)); set(self, NM(1383), t288343, SITE(194495)); t288343; });
(void)({ Value t288345; t288345 = ({ const Value t288346 = get(global(NM(421), SITE(194496)), NM(5), SITE(194497)); if (t288346.none()) goto L288344; const Value t288347 = get(t288346, NM(2561), SITE(194498)); if (t288347.none()) goto L288344; ({ const Value t288348[] = {TX(6806), Value(function(w21898, "", 0, {self}, 2))}; call(t288347, t288346, t288348, uint32_t(2)); }); }); L288344: t288345; });
return self;
}
// idler 183852
Value w22025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_118500 = c[0]; 
Value m3_118501 = ({ Value t289863 = get(self, NM(673), SITE(196008)); double t289864 = Jmax(0.0, ({ Value t289862 = get(self, NM(174), SITE(196009)); (num(t289862) - num(get(self, NM(3990), SITE(196010)))); })); f6655(t289863, t289864, get(self, NM(142), SITE(196011)), s2_118500); }); double j_118502 = (({ Value t289866 = get(s2_118500, NM(2253), SITE(196014)); equal(t289866, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t289865 = get(self, NM(174), SITE(196012)); (num(t289865) - num(get(s2_118500, NM(2253), SITE(196013)))); }));
return (((j_118502 < 0.9) && equal(get(self, NM(673), SITE(196015)), TX(3158))) ? ({ Obj* t289867 = object(4); copyInto(t289867, m3_118501); t289867->put(NM(84), null); t289867->put(NM(361), TX(1382)); t289867->put(NM(876), made(SHAPE(8), {Value((0.16 * std::sin((num(({ const Value t289868[] = {Value((j_118502 / 0.45))}; call(G.clamp53_6318, undefined, t289868, uint32_t(1)); })) * M_PI))))})); Value{t289867}; }) : m3_118501);
}
// function 184556
Value w22157(const Call& c) { (void)c;     Value p3_118834 = c[0]; 
(void)({ const Value t290653 = p3_118834; ({ const Value t290654[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(652), Value(0.022)}; invoke(t290653, NM(570), SITE(196724), t290654, uint32_t(3)); }); });
(void)({ const Value t290655 = p3_118834; ({ const Value t290656[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(4161), Value(0.0)}; invoke(t290655, NM(124), SITE(196725), t290656, uint32_t(3)); }); });
return undefined;
}
// lamps 185546
Value w22299(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119380 = c[0]; 
Value G22_119381 = ({ const Value t292049 = G.bank6_6441; ({ const Value t292050[] = {c2_119380}; invoke(t292049, NM(292), SITE(197585), t292050, uint32_t(1)); }); }); Value w_119382 = (({ Value t292053 = get(c2_119380, NM(174), SITE(197587)); less(t292053, Value(G.COME_6434), 1); }) ? ({ const Value t292051 = G.bank6_6441; ({ const Value t292052[] = {c2_119380}; invoke(t292051, NM(474), SITE(197586), t292052, uint32_t(1)); }); }) : null); Value l_119383 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6400, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6400, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6400, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6400, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G22_119381)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G22_119381)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G22_119381)))})});
if (truthy(({ Value t292055; t292055 = ({ const Value t292056 = w_119382; if (t292056.none()) goto L292054; get(t292056, NM(446), SITE(197588)); }); L292054: t292055; }))) {
(void)({ const Value t292057 = l_119383; ({ const Value t292058[] = {listed({add(get(w_119382, NM(477), SITE(197589)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_6401, Value(0.7)}), listed({add(get(w_119382, NM(477), SITE(197590)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_6401, Value(0.35)}), listed({Value((num(get(w_119382, NM(477), SITE(197591))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t292057, NM(2), SITE(197592), t292058, uint32_t(3)); }); });
}
return l_119383;
}
// function 185603
Value w22309(const Call& c) { (void)c;     Value q2_119403 = c[0]; 
return element(q2_119403, 1.0);
}
// function 185677
Value w22321(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t292203 = Value(object()); set(self, NM(4430), t292203, SITE(197684)); t292203; });
return undefined;
}
// quiet 185777
Value w22332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t292304; t292304 = ({ const Value t292305 = get(get(self, NM(3851), SITE(197796)), NM(1113), SITE(197797)); if (t292305.none()) goto L292303; invoke(t292305, NM(4400), SITE(197798), nullptr, uint32_t(0)); }); L292303: t292304; });
if (truthy(get(self, NM(2134), SITE(197799)))) {
{
(void)({ const Value t292306 = null; set(self, NM(2134), t292306, SITE(197800)); t292306; });
(void)({ Value t292308; t292308 = ({ const Value t292309 = get(get(self, NM(3851), SITE(197801)), NM(1139), SITE(197802)); if (t292309.none()) goto L292307; invoke(t292309, NM(1049), SITE(197803), nullptr, uint32_t(0)); }); L292307: t292308; });
}
}
return undefined;
}
// function 186547
Value w22426(const Call& c) { (void)c;     Value k_119951 = c[0]; 
return listed({k_119951, listed({TX(17716), TX(2715)})});
}
// cup 187353
Value w22531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120356 = c[0]; Value a2_120357 = c[1]; Value b_120358 = c[2]; Value lit8_120359 = c[3]; 
(void)({ const Value t294624 = p_120356; ({ const Value t294625[] = {a2_120357, b_120358, Value(function(w22532, "", 1, {b_120358, lit8_120359, self}, 2))}; invoke(t294624, NM(664), SITE(199646), t294625, uint32_t(3)); }); });
return undefined;
}
// over 190099
Value w22954(const Call& c) { (void)c;     Value p_121630 = c[0]; 
return ({ const Value t298028 = p_121630; ({ const Value t298029[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t298028, NM(524), SITE(201151), t298029, uint32_t(5)); }); });
}
// function 190277
Value w22983(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121703 = c.fn->held_()[0]; const Value dir_121704 = c.fn->held_()[1]; const Value c2_121705 = c.fn->held_()[2];  Value p2_121707 = c[0]; 
return ({ const Value t298279[] = {p2_121707, a2_121703, dir_121704, c2_121705}; call(G.chair2_6600, undefined, t298279, uint32_t(4)); });
}
// cross 190836
Value w23097(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122069 = c[0]; 
return ({ const Value t299118[] = {Value(0.9), Value(0.0), Value(function(w23098, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4246), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18323), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w23099, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299118, uint32_t(4)); });
}
// function 190894
Value w23109(const Call& c) { Globals& G = *now_; (void)c;     Value p_122109 = c[0]; Value w_122110 = c[1]; Value h4_122111 = c[2]; 
(void)({ const Value t299207[] = {p_122109, Value((-0.1)), add(w_122110, Value(0.2)), add(h4_122111, Value(0.2)), TX(18546), TX(945), Value(0.13), Value(0.28)}; call(G.block7_6542, undefined, t299207, uint32_t(8)); });
(void)({ const Value t299208 = p_122109; ({ const Value t299209[] = {Value(1.1), Value((num(h4_122111) * 0.1)), Value(0.5), Value((num(h4_122111) * 0.5)), TX(17415), G.INK22_6575, Value(0.03)}; invoke(t299208, NM(61), SITE(201706), t299209, uint32_t(7)); }); });
(void)({ const Value t299210 = p_122109; ({ const Value t299211[] = {Value(1.35), Value((num(h4_122111) * 0.4)), Value(0.08), TX(18146), G.INK22_6575, Value(0.004)}; invoke(t299210, NM(171), SITE(201707), t299211, uint32_t(6)); }); });
(void)({ const Value t299212 = p_122109; ({ const Value t299213[] = {listed({listed({Value(1.35), Value((num(h4_122111) * 0.4))}), listed({Value(1.39), Value(((num(h4_122111) * 0.4) + 0.04))})}), TX(5700), Value(0.008)}; invoke(t299212, NM(117), SITE(201708), t299213, uint32_t(3)); }); });
return undefined;
}
// function 191050
Value w23139(const Call& c) { Globals& G = *now_; (void)c;     Value p_122205 = c[0]; Value w_122206 = c[1]; Value h4_122207 = c[2]; 
(void)({ const Value t299451[] = {p_122205, w_122206, h4_122207, TX(18587)}; call(G.boards11_6631, undefined, t299451, uint32_t(4)); });
return undefined;
}
// ridge8 191778
Value w23275(const Call& c) { Globals& G = *now_; (void)c;     Value p_122597 = c[0]; Value w_122598 = c[1]; Value y_122599 = c[2]; Value hi_122600 = c[3]; Value c2_122601 = c[4]; Value seed2_122602 = c[5]; Value t300631 = c[6]; if (t300631.undef()) t300631 = Value(8.0); Value n3_122603 = t300631; Value t300632 = c[7]; if (t300632.undef()) t300632 = Value(0.0); Value flat12_122604 = t300632; 
Value l_122605 = listed({listed({Value((-0.2)), Value((num(y_122599) - 0.4))})});
{ double i_122606 = 0.0;
for (; less(Value(i_122606), n3_122603, 2); (i_122606 = (i_122606 + 1.0))) {
{
Value v_122607 = add(y_122599, Value((num(hi_122600) * (0.35 + (0.65 * num(({ const Value t300634[] = {seed2_122602, Value(i_122606)}; call(G.hash_268, undefined, t300634, uint32_t(2)); }))))))); double a2_122608 = (({ double t300635 = (i_122606 / num(n3_122603)); (t300635 * num(add(w_122598, Value(0.4)))); }) - 0.2);
if (truthy(flat12_122604)) {
(void)({ const Value t300636 = l_122605; ({ const Value t300637[] = {listed({Value((a2_122608 - ((num(w_122598) / num(n3_122603)) * 0.28))), v_122607}), listed({Value((a2_122608 + ((num(w_122598) / num(n3_122603)) * 0.28))), v_122607})}; invoke(t300636, NM(2), SITE(202912), t300637, uint32_t(2)); }); });
} else {
(void)({ const Value t300638 = l_122605; ({ const Value t300639[] = {listed({Value(a2_122608), v_122607})}; invoke(t300638, NM(2), SITE(202913), t300639, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t300640 = l_122605; ({ const Value t300641[] = {listed({add(w_122598, Value(0.2)), Value((num(y_122599) - 0.4))})}; invoke(t300640, NM(2), SITE(202914), t300641, uint32_t(1)); }); });
(void)({ const Value t300642 = p_122597; ({ const Value t300643[] = {l_122605, c2_122601, Value(0.0)}; invoke(t300642, NM(124), SITE(202915), t300643, uint32_t(3)); }); });
return undefined;
}
// function 191860
Value w23285(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122677 = c[0]; 
(void)({ const Value t300747 = p2_122677; ({ const Value t300748[] = {listed({listed({Value((-0.055)), Value((-0.14))}), listed({Value(0.055), Value((-0.14))}), listed({Value(0.03), Value((-0.02))}), listed({Value((-0.03)), Value((-0.02))})}), TX(4161), G.INK23_6658, Value(0.006)}; invoke(t300747, NM(124), SITE(202955), t300748, uint32_t(4)); }); });
return undefined;
}
// live 192041
Value w23319(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122799 = c.fn->held_()[0]; const Value z_122802 = c.fn->held_()[1]; const Value o_122801 = c.fn->held_()[2];  Value p_122807 = c[0]; Value t_122808 = c[1]; 
if (truthy(get(({ Value t301038 = G.LAND3_6696; element(t301038, get(q2_122799, NM(104), SITE(203065))); }), NM(1015), SITE(203066)))) {
(void)({ const Value t301039 = p_122807; ({ const Value t301040[] = {Value(0.0), Value(({ double t301041 = G.FAR16_6664; (t301041 - (G.FAR16_6664 * num(z_122802))); })), Value(function(w23320, "", 1, {q2_122799, t_122808, o_122801}, 2)), Value(0.0), z_122802}; invoke(t301039, NM(664), SITE(203067), t301040, uint32_t(5)); }); });
}
(void)({ const Value t301042 = o_122801; ({ const Value t301043[] = {p_122807, t_122808}; invoke(t301042, NM(1015), SITE(203068), t301043, uint32_t(2)); }); });
return undefined;
}
// function 192958
Value w23478(const Call& c) { (void)c;   const Value e_123134 = c.fn->held_()[0];  Value t_123150 = c[0]; 
return ({ const Value t302259 = get(e_123134, NM(107), SITE(204157)); ({ const Value t302260[] = {t_123150}; invoke(t302259, NM(443), SITE(204158), t302260, uint32_t(1)); }); });
}
// function 193025
Value w23512(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123231 = c[0]; 
return ({ Obj* t302470 = object(2); copyInto(t302470, f23510(get(q2_123231, NM(1137), SITE(204347)))); t302470->put(NM(743), ({ const Value t302471[] = {get(q2_123231, NM(774), SITE(204348))}; call(G.__2_6723, undefined, t302471, uint32_t(1)); })); Value{t302470}; });
}
// function 193056
Value w23532(const Call& c) { (void)c;     Value c2_123271 = c[0]; 
return ({ const Value t302682 = get(c2_123271, NM(2176), SITE(204558)); !truthy(t302682) ? t302682 : Value(!truthy(get(c2_123271, NM(442), SITE(204559)))); });
}
// gained 193143
Value w23568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123362 = c[0]; 
Value p_123363 = get(get(self, NM(103), SITE(204783)), NM(2207), SITE(204784)); Value m3_123364 = ({ const Value t302920 = get(p_123363, NM(2239), SITE(204785)); truthy(t302920) ? t302920 : Value(array()); });
if (!truthy(lengthOf(m3_123364, SITE(204786)))) {
return listed({TX(2), get(v_123362, NM(1997), SITE(204787))});
}
bool all6_123365 = ({ Value t302922 = lengthOf(({ const Value t302921[] = {m3_123364}; call(G.slipsOf_6492, undefined, t302921, uint32_t(1)); }), SITE(204788)); equal(t302922, lengthOf(m3_123364, SITE(204789))); }); Value own9_123366 = ({ const Value t302923[] = {({ const Value t302924 = m3_123364; ({ const Value t302925[] = {Value(function(w23569, "", 1, {}, 2))}; invoke(t302924, NM(16), SITE(204790), t302925, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204791)), t302923, uint32_t(1)); });
return listed({({ const Value t302926 = self; ({ const Value t302927[] = {glue({TX(19082), get(get(self, NM(103), SITE(204792)), NM(678), SITE(204793)), TX(67), get(get(self, NM(103), SITE(204794)), NM(2121), SITE(204795)), TX(67), get(get(self, NM(103), SITE(204796)), NM(492), SITE(204797)), TX(67), get(p_123363, NM(91), SITE(204798)), TX(67), lengthOf(get(get(self, NM(103), SITE(204799)), NM(2278), SITE(204800)), SITE(204801))}), m3_123364}; invoke(t302926, NM(1080), SITE(204802), t302927, uint32_t(2)); }); }), (all6_123365 ? ({ const Value t302928 = get(v_123362, NM(1997), SITE(204803)); ({ const Value t302929[] = {Value(function(w23570, "", 1, {own9_123366}, 2))}; invoke(t302928, NM(70), SITE(204804), t302929, uint32_t(1)); }); }) : get(v_123362, NM(1997), SITE(204805)))});
}
// function 193159
Value w23577(const Call& c) { (void)c;     Value l_123383 = c[0]; 
return Value(equal(get(l_123383, NM(1221), SITE(204875)), TX(3355)));
}
// function 193593
Value w23665(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303517 = G.fresh4_6783; invoke(t303517, NM(774), SITE(205405), nullptr, uint32_t(0)); });
}
// function 193620
Value w23670(const Call& c) { (void)c;   const Value e_123536 = c.fn->held_()[0];   
(void)({ const bool t303539 = true; set(e_123536, NM(1158), Value(t303539), SITE(205433)); t303539; });
return undefined;
}
// justUp 194022
Value w23694(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(({ const Value t303829[] = {TX(5065)}; call(G.__6736, undefined, t303829, uint32_t(1)); }), NM(1158), SITE(205669))) && (({ Value t303831 = ({ const Value t303830 = global(NM(218), SITE(205670)); invoke(t303830, NM(219), SITE(205671), nullptr, uint32_t(0)); }); (num(t303831) - num(G.cardAt_6809)); }) < 700.0)));
}
// wipeStep 194619
Value w23763(const Call& c) { Globals& G = *now_; (void)c;     Value t_123670 = c[0]; Value dt_123671 = c[1]; 
Value A3_123672 = (equal(get(G.S43_6763, NM(1221), SITE(206130)), TX(3062)) ? ({ Value t304300; t304300 = ({ const Value t304301 = get(G.tour_7081, NM(2462), SITE(206126)); if (t304301.none()) goto L304299; get(t304301, NM(1286), SITE(206127)); }); L304299: t304300; }) : (equal(get(G.S43_6763, NM(1221), SITE(206129)), TX(52)) ? get(G.venue_7082, NM(501), SITE(206128)) : null)); Value r4_123673 = (truthy(({ const Value t304304 = ({ const bool t304303 = !truthy(A3_123672); t304303 ? Value(t304303) : get(A3_123672, NM(720), SITE(206132)); }); truthy(t304304) ? t304304 : get(A3_123672, NM(565), SITE(206133)); })) ? Value(0.0) : ({ const Value t304302 = get(A3_123672, NM(489), SITE(206131)); truthy(t304302) ? t304302 : Value(0.0); })); Value sn_123674 = ({ const Value t304308 = ({ Value t304306; t304306 = ({ const Value t304307 = A3_123672; if (t304307.none()) goto L304305; get(t304307, NM(1102), SITE(206134)); }); L304305: t304306; }); truthy(t304308) ? t304308 : Value(0.0); });
(void)({ const Value t304309 = G.wipers_6893; ({ const Value t304310[] = {call(G.byHand_6894, undefined, nullptr, uint32_t(0))}; invoke(t304309, NM(484), SITE(206135), t304310, uint32_t(1)); }); });
(void)({ Value t304314 = G.wipers_6893; ({ const double t304313 = Jmax(0.0, Jmin(1.0, ((num(({ const Value t304312 = ({ const Value t304311 = get(t_123670, NM(2694), SITE(206136)); !t304311.none() ? t304311 : get(t_123670, NM(2533), SITE(206137)); }); !t304312.none() ? t304312 : Value(90.0); })) - 30.0) / 45.0))); set(t304314, NM(2529), Value(t304313), SITE(206138)); t304313; }); });
(void)({ const Value t304315 = G.wipers_6893; ({ const Value t304316[] = {dt_123671, made(SHAPE(3279), {Value((num(r4_123673) * (1.0 - num(sn_123674)))), Value((num(r4_123673) * num(sn_123674))), Value(less(get(t_123670, NM(449), SITE(206139)), Value(0.0), 1)), ({ const Value t304318 = get(t_123670, NM(1519), SITE(206140)); !t304318.none() ? t304318 : Value((num(({ const Value t304317 = get(t_123670, NM(1991), SITE(206141)); truthy(t304317) ? t304317 : Value(0.0); })) / 3.6)); })}), Value(function(w23764, "", 2, {}, 2))}; invoke(t304315, NM(681), SITE(206142), t304316, uint32_t(3)); }); });
(void)call(G.wipeKey_6898, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t304322 = ({ const Value t304321 = ({ const Value t304319 = get(G.wipers_6893, NM(1891), SITE(206143)); !truthy(t304319) ? t304319 : Value(less(get(G.wipers_6893, NM(754), SITE(206144)), Value(0.2), 1)); }); !truthy(t304321) ? t304321 : Value(({ Value t304320 = get(G.wipers_6893, NM(1221), SITE(206145)); equal(t304320, Value(G.OFF_357)); })); }); !truthy(t304322) ? t304322 : Value(!truthy(get(G.WIPE_6897, NM(1158), SITE(206146)))); }))) {
(void)({ const Value t304323[] = {TX(1138), TX(19249), TX(1138)}; call(G.nudge_6896, undefined, t304323, uint32_t(3)); });
}
return undefined;
}
// homeland 194836
Value w23805(const Call& c) { Globals& G = *now_; (void)c;      
Value l_123696 = ({ const Value t304494 = get(G.S43_6763, NM(1902), SITE(206316)); !truthy(t304494) ? t304494 : ({ const Value t304493 = ({ Value t304489; t304489 = ({ const Value t304491 = ({ Value t304490 = G.SITES_4393; element(t304490, get(G.S43_6763, NM(1902), SITE(206317))); }); if (t304491.none()) goto L304488; get(t304491, NM(104), SITE(206318)); }); L304488: t304489; }); truthy(t304493) ? t304493 : ({ Value t304492 = G.LANDOF_6765; element(t304492, get(G.S43_6763, NM(1902), SITE(206319))); }); }); });
if (truthy(({ const Value t304498 = l_123696; !truthy(t304498) ? t304498 : Value(!equal(({ Value t304496; t304496 = get(({ const Value t304497 = get(G.tour_7081, NM(500), SITE(206320)); if (t304497.none()) goto L304495; get(t304497, NM(104), SITE(206321)); }), NM(80), SITE(206322)); L304495: t304496; }), l_123696)); }))) {
(void)f6811(TX(2), Value(true));
}
return undefined;
}
// flip3 195097
Value w23837(const Call& c) { Globals& G = *now_; (void)c;     Value k_123735 = c[0]; Value t304697 = c[1]; if (t304697.undef()) t304697 = Value(2.0); Value n3_123736 = t304697; 
return f6857(k_123735, Value(Jmod(num(add(element(get(G.S43_6763, NM(2537), SITE(206521)), k_123735), Value(1.0))), num(n3_123736))));
}
// function 195304
Value w23878(const Call& c) { (void)c;     Value q2_123791 = c[0]; Value i_123792 = c[1]; 
return listed({i_123792, get(q2_123791, NM(49), SITE(206622))});
}
// onHands 195429
Value w23955(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305294[] = {TX(19588), TX(19589), listed({listed({Value(0.0), TX(19590)}), listed({Value(1.0), TX(19591)}), listed({Value(3.0), TX(19592)}), listed({Value(2.0), TX(19593)})}), get(get(G.S43_6763, NM(2566), SITE(207038)), NM(1090), SITE(207039)), ({ Value t305295 = listed({TX(2), TX(19594), TX(19595), TX(19596)}); element(t305295, get(get(G.S43_6763, NM(2566), SITE(207040)), NM(1090), SITE(207041))); })}; call(G.ask_7009, undefined, t305294, uint32_t(5)); }), (equal(get(get(G.S43_6763, NM(2566), SITE(207044)), NM(1090), SITE(207045)), Value(2.0)) ? ({ const Value t305296[] = {TX(19597), TX(19598), listed({TX(19599), TX(19600)}), get(get(G.S43_6763, NM(2566), SITE(207042)), NM(2567), SITE(207043)), TX(19601)}; call(G.ask_7009, undefined, t305296, uint32_t(5)); }) : TX(2)), ({ const Value t305297[] = {TX(19602), TX(2840), listed({TX(19603), TX(19429), TX(19604)}), get(get(G.S43_6763, NM(2566), SITE(207046)), NM(111), SITE(207047))}; call(G.ask_7009, undefined, t305297, uint32_t(4)); }), ({ const Value t305298[] = {TX(19605), TX(19606), listed({TX(19607), TX(19429), TX(19608)}), get(get(G.S43_6763, NM(2566), SITE(207048)), NM(62), SITE(207049)), TX(19609)}; call(G.ask_7009, undefined, t305298, uint32_t(5)); }), ({ const Value t305299[] = {TX(19610), TX(19611), listed({listed({Value(1.0), TX(19612)}), listed({Value(0.0), TX(19613)})}), get(get(G.S43_6763, NM(2566), SITE(207050)), NM(1568), SITE(207051)), TX(19614)}; call(G.ask_7009, undefined, t305299, uint32_t(5)); }), ({ const Value t305300[] = {TX(19615), TX(19616), listed({TX(19617), TX(19618)}), get(get(G.S43_6763, NM(2537), SITE(207052)), NM(1015), SITE(207053)), element(({ const Value t305301 = G.RULES_4792; ({ const Value t305302[] = {Value(function(w23956, "", 1, {}, 2))}; invoke(t305301, NM(208), SITE(207054), t305302, uint32_t(1)); }); }), 4.0)}; call(G.ask_7009, undefined, t305300, uint32_t(5)); })});
}
// race 195563
Value w23997(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S43_6763, NM(57), SITE(207206)), Value(2.0)) && !truthy(get(G.S43_6763, NM(1902), SITE(207207)))) && equal(get(G.S43_6763, NM(1913), SITE(207208)), TX(3003))) && equal(get(G.S43_6763, NM(2553), SITE(207209)), Value(1.0))) && !truthy(get(G.S43_6763, NM(1894), SITE(207210)))));
}
// function 195753
Value w24027(const Call& c) { Globals& G = *now_; (void)c;     const Value t305954 = listOf(c[0]); Value a2_124003 = element(t305954, 0.0); Value c2_124004 = element(t305954, 1.0); 
return listed({a2_124003, ({ const Value t305958 = ({ const Value t305956 = ({ const Value t305955[] = {c2_124004}; call(G.codes_5586, undefined, t305955, uint32_t(1)); }); ({ const Value t305957[] = {Value(function(w24028, "", 1, {}, 2))}; invoke(t305956, NM(70), SITE(207542), t305957, uint32_t(1)); }); }); invoke(t305958, NM(17), SITE(207543), nullptr, uint32_t(0)); })});
}
// function 195897
Value w24032(const Call& c) { (void)c;   const Value v_123992 = c.fn->held_()[0];  Value x_124011 = c[0]; 
return Value(!equal(x_124011, v_123992));
}
// traceOf 196227
Value w24106(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124064 = c[0]; 
Value q2_124065 = ({ const Value t306123 = G.traced_7096; ({ const Value t306124[] = {get(c2_124064, NM(80), SITE(207723))}; invoke(t306123, NM(75), SITE(207724), t306124, uint32_t(1)); }); });
if (!truthy(q2_124065)) {
{
Value k_124066 = ({ const Value t306125[] = {get(c2_124064, NM(80), SITE(207725))}; call(G.courseOf_5285, undefined, t306125, uint32_t(1)); });
(void)({ const Value t306126 = G.traced_7096; ({ const Value t306127[] = {get(c2_124064, NM(80), SITE(207726)), (q2_124065 = ({ const Value t306128 = global(NM(50), SITE(207727)); ({ const Value t306129[] = {f5510(k_124066, MISSING), made(SHAPE(3292), {k_124066, get(k_124066, NM(500), SITE(207728))})}; invoke(t306128, NM(55), SITE(207729), t306129, uint32_t(2)); }); }))}; invoke(t306126, NM(76), SITE(207730), t306127, uint32_t(2)); }); });
}
}
return q2_124065;
}
// raceBits 196250
Value w24109(const Call& c) { Globals& G = *now_; (void)c;      
Value two11_124072 = get(G.evening2_6998, NM(760), SITE(207759)); Value g_124073 = get(G.evening2_6998, NM(1119), SITE(207760)); Value w_124074 = (truthy(two11_124072) ? ({ const Value t306151 = G.evening2_6998; invoke(t306151, NM(554), SITE(207761), nullptr, uint32_t(0)); }) : null); Value on14_124075 = ({ const Value t306156 = ({ const Value t306154 = g_124073; !truthy(t306154) ? t306154 : ({ const Value t306152 = G.COURSES_5284; ({ const Value t306153[] = {Value(function(w24110, "", 1, {w_124074}, 2))}; invoke(t306152, NM(208), SITE(207762), t306153, uint32_t(1)); }); }); }); truthy(t306156) ? t306156 : ({ const Value t306155[] = {get(G.pick6_7091, NM(104), SITE(207763))}; call(G.chosenIn_7095, undefined, t306155, uint32_t(1)); }); }); Value more8_124076 = ({ const Value t306157 = G.evening2_6998; invoke(t306157, NM(2168), SITE(207764), nullptr, uint32_t(0)); });
return glue({TX(14348), ({ const Value t306158[] = {TX(2), (truthy(g_124073) ? ({ const Value t306159[] = {TX(19736), TX(19357), f24111(get(({ const Value t306160 = G.LANDS2_4129; ({ const Value t306161[] = {Value(function(w24112, "", 1, {on14_124075}, 2))}; invoke(t306160, NM(208), SITE(207765), t306161, uint32_t(1)); }); }), NM(91), SITE(207766)))}; call(G.line9_7007, undefined, t306159, uint32_t(3)); }) : ({ const Value t306162[] = {TX(19737), TX(19357), ({ const Value t306165 = ({ const Value t306163 = G.LANDS2_4129; ({ const Value t306164[] = {Value(function(w24113, "", 2, {}, 2))}; invoke(t306163, NM(16), SITE(207767), t306164, uint32_t(1)); }); }); ({ const Value t306166[] = {Value(function(w24114, "", 1, {}, 2))}; invoke(t306165, NM(70), SITE(207768), t306166, uint32_t(1)); }); }), get(G.pick6_7091, NM(104), SITE(207769))}; call(G.ask_7009, undefined, t306162, uint32_t(4)); })), (truthy(lengthOf(more8_124076, SITE(207771))) ? ({ const Value t306167[] = {TX(19003), TX(19738), ({ Arr* t306168 = array(2); t306168->push(listed({TX(305), TX(14361)})); spread(t306168, more8_124076); Value{t306168}; }), ({ const Value t306169 = get(G.evening2_6998, NM(2526), SITE(207770)); truthy(t306169) ? t306169 : TX(305); })}; call(G.ask_7009, undefined, t306167, uint32_t(4)); }) : TX(2)), (truthy(get(G.evening2_6998, NM(2526), SITE(207773))) ? ({ const Value t306170 = G.evening2_6998; invoke(t306170, NM(1558), SITE(207772), nullptr, uint32_t(0)); }) : TX(2)), (truthy(g_124073) ? ({ const Value t306171[] = {TX(19739), TX(3960), f24111(({ Value t306172 = listed({TX(14361), TX(19740), TX(2), TX(19741)}); element(t306172, get(w_124074, NM(2166), SITE(207774))); }))}; call(G.line9_7007, undefined, t306171, uint32_t(3)); }) : ({ const Value t306173[] = {TX(19706), TX(3960), ({ Arr* t306174 = array(3); spread(t306174, (truthy(two11_124072) ? listed({listed({Value(0.0), TX(14361)})}) : Value(array()))); t306174->push(listed({Value(1.0), TX(19740)})); t306174->push(listed({Value(3.0), TX(19741)})); Value{t306174}; }), (truthy(two11_124072) ? get(w_124074, NM(2166), SITE(207775)) : get(G.pick6_7091, NM(2166), SITE(207776)))}; call(G.ask_7009, undefined, t306173, uint32_t(4)); }))}; call(G.group7_7012, undefined, t306158, uint32_t(5)); }), (truthy(get(G.evening2_6998, NM(2526), SITE(207781))) ? ({ const Value t306175 = G.evening2_6998; invoke(t306175, NM(432), SITE(207777), nullptr, uint32_t(0)); }) : glue({TX(19742), get(on14_124075, NM(91), SITE(207778)), TX(14815), get(on14_124075, NM(2259), SITE(207779)), TX(19743), ({ const Value t306176 = G.U_21; ({ const Value t306177[] = {TX(5326), ({ const Value t306178[] = {on14_124075}; call(G.fuelTo_7102, undefined, t306178, uint32_t(1)); }), Value(0.0)}; invoke(t306176, NM(103), SITE(207780), t306177, uint32_t(3)); }); }), TX(19744)})), TX(14350), (truthy(g_124073) ? ({ const Value t306182 = ({ const Value t306180 = f5516(on14_124075, ({ const Value t306179[] = {on14_124075}; call(G.aboutOf_7098, undefined, t306179, uint32_t(1)); }), true); ({ const Value t306181[] = {regex(TX(19745), ""), TX(19746)}; invoke(t306180, NM(1654), SITE(207782), t306181, uint32_t(2)); }); }); ({ const Value t306183[] = {TX(5149), TX(2848)}; invoke(t306182, NM(1654), SITE(207783), t306183, uint32_t(2)); }); }) : ({ const Value t306187 = ({ const Value t306185 = ({ const Value t306184[] = {get(G.pick6_7091, NM(104), SITE(207784))}; call(G.coursesIn_7094, undefined, t306184, uint32_t(1)); }); ({ const Value t306186[] = {Value(function(w24115, "", 1, {on14_124075}, 2))}; invoke(t306185, NM(16), SITE(207785), t306186, uint32_t(1)); }); }); ({ const Value t306188[] = {TX(2)}; invoke(t306187, NM(17), SITE(207786), t306188, uint32_t(1)); }); })), TX(2848)});
}
// function 196677
Value w24176(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124163 = c[0]; 
(void)(G.byPad_6854 = q2_124163);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197829
Value w24260(const Call& c) { Globals& G = *now_; (void)c;     Value e_124260 = c[0]; 
if (truthy(({ const Value t306969 = get(e_124260, NM(4519), SITE(208444)); !truthy(t306969) ? t306969 : get(G.S43_6763, NM(2547), SITE(208445)); }))) {
(void)({ const Value t306970 = G.host4_6744; ({ const Value t306971[] = {get(G.halt_6954, NM(220), SITE(208446))}; invoke(t306970, NM(1568), SITE(208447), t306971, uint32_t(1)); }); });
}
return undefined;
}
// sheet 197860
Value w24272(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet9_6987;
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f40, "leafwork.js:88 on14"},
{(const void*)w160, "carlines.js:81 function"},
{(const void*)f258, "carart.js:1384 go4"},
{(const void*)f343, "carart.js:1597 disc2"},
{(const void*)f408, "townfolk.js:68 arm3"},
{(const void*)f413, "form.js:49 lit2"},
{(const void*)w461, "mould.js:34 lineTo"},
{(const void*)f646, "germanyland.js:142 r4"}, {(const void*)w646, "germanyland.js:142 r4"},
{(const void*)w722, "road.js:160 function"},
{(const void*)w738, "road.js:172 function"},
{(const void*)f845, "roadfine.js:36 mirror5"},
{(const void*)w866, "roadcars.js:117 carried2"},
{(const void*)w913, "massif.js:34 function"},
{(const void*)w924, "townlight.js:24 function"},
{(const void*)f933, "figure.js:147 foot8"},
{(const void*)f934, "figure.js:153 hand7"},
{(const void*)w972, "figure.js:206 cup"},
{(const void*)w976, "figure.js:207 cone"},
{(const void*)w1005, "figure.js:211 cash"},
{(const void*)w1028, "figure.js:212 hat"},
{(const void*)w1032, "figure.js:213 accordion"},
{(const void*)f1065, "fauna.js:154 neck"},
{(const void*)f1137, "wildkin.js:104 at22"},
{(const void*)f1178, "stationroom.js:73 I2"}, {(const void*)w1178, "stationroom.js:73 I2"},
{(const void*)f1208, "stationkinds.js:138 face7"},
{(const void*)f1264, "roadstop.js:197 P15"},
{(const void*)g1424, "stationlocal.js:113 function"}, {(const void*)w1424, "stationlocal.js:113 function"},
{(const void*)w1545, "stationwild.js:19 function"},
{(const void*)g1601, "stationwild.js:47 function"}, {(const void*)w1601, "stationwild.js:47 function"},
{(const void*)w1622, "stationwild.js:55 function"},
{(const void*)g1692, "stationrest.js:53 function"}, {(const void*)w1692, "stationrest.js:53 function"},
{(const void*)w1783, "stationmoonrest.js:38 function"},
{(const void*)w1865, "stationmoon.js:30 function"},
{(const void*)g1874, "stationmoon.js:32 function"}, {(const void*)w1874, "stationmoon.js:32 function"},
{(const void*)f1905, "stationway.js:42 beside3"},
{(const void*)f2008, "weather.js:56 filled"},
{(const void*)f2075, "roadcut.js:21 shape12"},
{(const void*)f2162, "roadpaint.js:68 rim1"}, {(const void*)w2162, "roadpaint.js:68 rim1"},
{(const void*)w2178, "roadpaint.js:75 function"},
{(const void*)w2183, "roadpaint.js:78 function"},
{(const void*)w2228, "light.js:111 function"},
{(const void*)f2314, "roadview.js:410 across4"}, {(const void*)w2314, "roadview.js:410 across4"},
{(const void*)w2371, "roadview.js:516 function"},
{(const void*)w2659, "roadview.js:366 function"},
{(const void*)w2670, "roadview.js:709 function"},
{(const void*)f2744, "alpsland.js:77 fronts3"}, {(const void*)w2744, "alpsland.js:77 fronts3"},
{(const void*)w2938, "nevadacity.js:132 function"},
{(const void*)f2979, "africahouses.js:33 fire2"},
{(const void*)f2980, "africahouses.js:36 plant3"},
{(const void*)f3021, "africaview.js:126 T6"},
{(const void*)f3032, "africaview.js:143 y"},
{(const void*)f3107, "asiaview.js:168 wall2"},
{(const void*)f3261, "floridaview.js:64 shoals"},
{(const void*)f3279, "floridaview.js:106 r4"},
{(const void*)f3284, "floridaview.js:216 tree3"},
{(const void*)w3483, "mooncity.js:110 function"},
{(const void*)f3555, "mooncity.js:188 r4"},
{(const void*)f3578, "mooncity.js:214 want"},
{(const void*)w3681, "mooncars.js:29 function"},
{(const void*)f3785, "japankit.js:184 r4"},
{(const void*)f3834, "japantokyo.js:135 r4"},
{(const void*)w3942, "japansights.js:21 function"},
{(const void*)w4009, "japanroad.js:35 function"},
{(const void*)f4055, "coarse.js:74 banks"},
{(const void*)f4080, "bridges.js:19 rail4"},
{(const void*)f4097, "bridges.js:48 P15"},
{(const void*)w4135, "earth.js:74 function"},
{(const void*)w4205, "gorge.js:16 tri2"},
{(const void*)f4222, "gorge.js:62 things16"},
{(const void*)w4253, "stand.js:29 function"},
{(const void*)f4277, "sown.js:39 face7"},
{(const void*)f4318, "shuto.js:9 wall6"},
{(const void*)w4456, "sites.js:315 function"},
{(const void*)w4504, "mend.js:19 function"},
{(const void*)w4537, "stakes.js:13 function"},
{(const void*)f4557, "stop.js:60 house6"},
{(const void*)w4658, "form3.js:125 function"},
{(const void*)f4732, "houses.js:21 at19"},
{(const void*)f4759, "houses.js:46 island"},
{(const void*)w4892, "meet.js:129 function"},
{(const void*)f4944, "tokyo.js:34 far8"}, {(const void*)w4944, "tokyo.js:34 far8"},
{(const void*)w5017, "skin.js:17 weld"},
{(const void*)w5127, "solid.js:69 function"},
{(const void*)f5443, "body.js:60 settle2"},
{(const void*)w5448, "rivals.js:46 function"},
{(const void*)f5528, "hello.js:9 moment"},
{(const void*)f5650, "builder.js:71 willing"},
{(const void*)f5675, "story.js:564 week2"}, {(const void*)w5675, "story.js:564 week2"},
{(const void*)w5851, "career.js:508 function"},
{(const void*)w5883, "career.js:722 function"},
{(const void*)f5945, "career.js:886 giveFan"},
{(const void*)f5960, "career.js:908 upgrade"},
{(const void*)w5983, "career.js:932 function"},
{(const void*)w5989, "career.js:937 function"},
{(const void*)f6006, "shopcal.js:7 page"},
{(const void*)f6028, "shoprudy.js:10 put7"},
{(const void*)w6032, "shoprudy.js:25 function"},
{(const void*)w6080, "shoprudy.js:53 function"},
{(const void*)f6154, "shopollie.js:62 bury"},
{(const void*)w6214, "shopollie.js:144 function"},
{(const void*)f6231, "shopdrive.js:34 at19"},
{(const void*)w6410, "shopshed.js:193 function"},
{(const void*)w6445, "shopshed.js:233 fx"},
{(const void*)w6551, "shopacts.js:23 function"},
{(const void*)f6736, "shopbig.js:40 book"}, {(const void*)w6736, "shopbig.js:40 book"},
{(const void*)f6741, "shopbig.js:50 party"},
{(const void*)w6825, "main.js:97 function"},
{(const void*)w6962, "draw.js:7 fix"},
{(const void*)w6987, "draw.js:92 function"},
{(const void*)w7019, "draw.js:179 slab"},
{(const void*)w7038, "draw.js:205 group"},
{(const void*)f7131, "draw.js:352 k"}, {(const void*)w7131, "draw.js:352 k"},
{(const void*)w7287, "dials2.js:341 function"},
{(const void*)w7401, "dials.js:111 zone"},
{(const void*)w7432, "dials.js:148 screw"},
{(const void*)w7523, "dials.js:363 back"},
{(const void*)w7586, "dials.js:433 X"},
{(const void*)w7590, "dials.js:438 Y"},
{(const void*)w7617, "dials.js:487 setCar"},
{(const void*)w7634, "dials.js:549 ink"},
{(const void*)w7684, "clocks.js:38 icon"},
{(const void*)w7704, "clocks.js:114 on"},
{(const void*)w7766, "clocks.js:273 function"},
{(const void*)w7777, "clocks.js:290 at19"},
{(const void*)w7785, "clocks.js:309 function"},
{(const void*)w7859, "ready.js:26 function"},
{(const void*)w7969, "paint.js:87 draw"},
{(const void*)w7985, "loads.js:9 carried"},
{(const void*)w7999, "loads.js:24 function"},
{(const void*)w8042, "threewheel.js:30 front"},
{(const void*)w8083, "traffic.js:16 function"},
{(const void*)w8257, "traffic.js:370 first"},
{(const void*)w8263, "traffic.js:391 function"},
{(const void*)w8398, "traffic.js:626 moontail"},
{(const void*)w8475, "eight.js:184 front"},
{(const void*)w8672, "carart.js:1495 function"},
{(const void*)w8683, "carart.js:1501 function"},
{(const void*)w8687, "carart.js:1502 function"},
{(const void*)w8702, "young.js:11 flip"},
{(const void*)w8730, "young.js:100 dash"},
{(const void*)w8738, "young.js:202 rear"},
{(const void*)w8767, "young.js:492 draw"},
{(const void*)w8864, "street.js:128 front"},
{(const void*)w8872, "street.js:207 draw"},
{(const void*)w8942, "icons.js:157 bonnet"},
{(const void*)w8968, "icons.js:451 rear"},
{(const void*)w8981, "icons.js:596 function"},
{(const void*)w8996, "tells.js:6 form"},
{(const void*)w9146, "hoods.js:34 draw"},
{(const void*)f9184, "hoods.js:87 at0"},
{(const void*)w9193, "hoods.js:98 draw"},
{(const void*)w9206, "ends.js:4 function"},
{(const void*)w9284, "street.js:47 door"},
{(const void*)w9449, "townside.js:28 cut3"},
{(const void*)w9528, "shadows.js:10 function"},
{(const void*)w9763, "pumproofs.js:40 function"},
{(const void*)w9819, "germanystation.js:81 shop"},
{(const void*)f9860, "alpsview.js:54 foot8"},
{(const void*)w10290, "roadfine.js:40 function"},
{(const void*)f10463, "roadclose.js:62 near15"},
{(const void*)w10481, "roadsolid.js:17 partsOf"},
{(const void*)w10543, "roadhand.js:23 carries"},
{(const void*)w10553, "roadhand.js:47 fresh"},
{(const void*)w10563, "roadhand.js:70 plan"},
{(const void*)w10596, "roadhand.js:182 function"},
{(const void*)f10610, "roadround.js:30 near15"},
{(const void*)w10637, "roadpast.js:85 room"},
{(const void*)w10638, "roadcount.js:7 kin2"},
{(const void*)w10661, "traffic.js:36 function"},
{(const void*)w10707, "traffic.js:153 pull"},
{(const void*)w10779, "roadage.js:78 function"},
{(const void*)w10808, "roadage.js:112 function"},
{(const void*)w10967, "figure.js:115 swat"},
{(const void*)w11001, "fauna.js:49 kind"},
{(const void*)w11125, "roadyard.js:67 solidAt"},
{(const void*)w11249, "roadstop.js:116 function"},
{(const void*)w11269, "roadstop.js:136 function"},
{(const void*)w11299, "restplace.js:33 function"},
{(const void*)g11406, "stationplays.js:100 function"}, {(const void*)w11406, "stationplays.js:100 function"},
{(const void*)g11488, "stationlife.js:59 fly"}, {(const void*)w11488, "stationlife.js:59 fly"},
{(const void*)w11497, "stationlife.js:73 p"},
{(const void*)w11550, "stationlife.js:142 trip"},
{(const void*)w11591, "stationlife.js:185 function"},
{(const void*)w11843, "cloudpaint.js:11 cells"},
{(const void*)w11888, "cloudpaint.js:182 function"},
{(const void*)w11925, "clouds.js:126 begin"},
{(const void*)w11940, "clouds.js:173 free"},
{(const void*)w12074, "wild.js:131 tick"},
{(const void*)w12238, "shopthings.js:120 hubclock"},
{(const void*)w12329, "cropforms.js:4 tuft"},
{(const void*)w12490, "roadview.js:141 pine"},
{(const void*)f12530, "alpssights.js:10 at19"},
{(const void*)w12585, "alpssights.js:100 function"},
{(const void*)w12669, "alpsland.js:29 share"},
{(const void*)w12700, "alpsregions.js:5 open3"},
{(const void*)w12790, "alps.js:35 species"},
{(const void*)w13044, "nevadaland.js:143 greatsOf"},
{(const void*)w13209, "nevadasights.js:114 function"},
{(const void*)w13247, "nevadasights.js:157 feedlot"},
{(const void*)w13326, "nevadalittles.js:93 skaters"},
{(const void*)f13460, "nevadacity.js:101 wing4"},
{(const void*)w13463, "nevadacity.js:109 rapids"},
{(const void*)w13526, "africaplants.js:31 aloe"},
{(const void*)w13596, "africalittles.js:36 each"},
{(const void*)w13673, "africalittles.js:97 devil"},
{(const void*)f13696, "africaview.js:25 X"},
{(const void*)w13770, "africaview.js:158 function"},
{(const void*)f13786, "stalls.js:17 up6"},
{(const void*)w13819, "africamarket.js:13 function"},
{(const void*)w13981, "asiaview.js:271 longhouses"},
{(const void*)w13983, "asiaview.js:272 graves"},
{(const void*)w14064, "asiaview.js:450 function"},
{(const void*)w14105, "asiaplaces.js:157 function"},
{(const void*)f14121, "asiaplaces.js:172 H7"}, {(const void*)w14121, "asiaplaces.js:172 H7"},
{(const void*)w14195, "africaplaces.js:7 flip2"},
{(const void*)w14316, "africaplaces.js:237 backhouse"},
{(const void*)w14561, "floridaview.js:144 function"},
{(const void*)w14584, "floridaview.js:175 function"},
{(const void*)w14636, "floridaview.js:237 skater"},
{(const void*)w14653, "floridaview.js:254 kayaks"},
{(const void*)f14774, "floridaplaces.js:181 f3"},
{(const void*)f14793, "floridaplaces.js:206 w"},
{(const void*)w14825, "floridaplaces.js:231 function"},
{(const void*)w14958, "florida.js:76 function"},
{(const void*)w14993, "moonlock.js:23 rest"},
{(const void*)w15006, "moonplace.js:12 function"},
{(const void*)w15009, "moonplace.js:16 glass"},
{(const void*)w15078, "moonstamp.js:82 tree"},
{(const void*)w15085, "moontown.js:13 dim3"},
{(const void*)w15133, "moontown.js:73 lamp5"},
{(const void*)w15135, "moontown.js:75 ball3"},
{(const void*)w15157, "moontown.js:104 football"},
{(const void*)w15179, "mooncity.js:6 span3"},
{(const void*)w15212, "mooncity.js:90 PLAY2"},
{(const void*)w15266, "moonlockview.js:15 ribs"},
{(const void*)w15276, "moonlockview.js:25 function"},
{(const void*)w15353, "moonstation.js:64 function"},
{(const void*)w15356, "moonstation.js:68 lampsUnder"},
{(const void*)w15375, "dreamview.js:8 small8"},
{(const void*)w15428, "dreamview.js:146 function"},
{(const void*)w15611, "japantowns.js:10 komainu"},
{(const void*)w15659, "japanplaces.js:40 toriipath"},
{(const void*)w15698, "japanplaces.js:76 function"},
{(const void*)f15867, "japancars.js:37 mat5"},
{(const void*)w15898, "japan.js:10 plain9"},
{(const void*)w15957, "track.js:52 spot"},
{(const void*)w16145, "roofs.js:127 function"},
{(const void*)w16155, "gallery.js:5 near9"},
{(const void*)w16167, "rails.js:19 function"},
{(const void*)w16192, "rails.js:70 function"},
{(const void*)w16282, "sites.js:98 bus"},
{(const void*)w16354, "sites.js:213 up"},
{(const void*)w16470, "moon.js:23 function"},
{(const void*)w16478, "moon.js:28 over"},
{(const void*)w16563, "moon.js:112 function"},
{(const void*)w16638, "moon.js:157 function"},
{(const void*)w16676, "moon.js:167 function"},
{(const void*)w16860, "meet.js:125 canopy3"},
{(const void*)w16911, "scene.js:49 dry"},
{(const void*)w16951, "scene.js:117 function"},
{(const void*)w16989, "scene.js:190 function"},
{(const void*)w17019, "scene.js:207 function"},
{(const void*)w17038, "scene.js:222 function"},
{(const void*)w17150, "scene.js:334 hang"},
{(const void*)w17184, "scene.js:375 function"},
{(const void*)w17188, "scene.js:379 function"},
{(const void*)w17191, "scene.js:381 function"},
{(const void*)f17236, "scene.js:455 shade10"},
{(const void*)w17308, "pen.js:38 function"},
{(const void*)w17608, "others.js:55 function"},
{(const void*)w17613, "others.js:60 solids"},
{(const void*)f17647, "rear.js:40 at19"},
{(const void*)w17802, "cab.js:28 css"},
{(const void*)w17852, "glass.js:69 wet"},
{(const void*)w17939, "scene.js:178 hold"},
{(const void*)w17943, "scene.js:199 fx"},
{(const void*)w18015, "scene.js:504 camera"},
{(const void*)w18065, "scene.js:666 function"},
{(const void*)w18144, "ride.js:55 function"},
{(const void*)w18185, "strip.js:53 function"},
{(const void*)w18276, "garage.js:46 function"},
{(const void*)w18358, "link.js:59 leave"},
{(const void*)w18501, "crowd.js:24 db"},
{(const void*)w18534, "crowd.js:154 function"},
{(const void*)w18764, "surroundlife.js:169 function"},
{(const void*)w18802, "surroundlife.js:203 function"},
{(const void*)w18806, "surroundlife.js:206 warm15"},
{(const void*)w18844, "surround.js:43 function"},
{(const void*)w18872, "surround.js:72 function"},
{(const void*)w18908, "surround.js:109 function"},
{(const void*)w18932, "surround.js:135 function"},
{(const void*)w18956, "surround.js:160 function"},
{(const void*)w19004, "surround.js:216 function"},
{(const void*)w19134, "station.js:159 live"},
{(const void*)w19155, "station.js:210 wide"},
{(const void*)w19178, "radio.js:28 clock8"},
{(const void*)w19194, "radio.js:52 build"},
{(const void*)w19321, "stage.js:28 step"},
{(const void*)w19408, "venue.js:54 heading"},
{(const void*)w19646, "reins.js:42 function"},
{(const void*)w19687, "tour.js:34 leaping"},
{(const void*)w19730, "tour.js:105 drink"},
{(const void*)f19812, "tour.js:304 wide_"},
{(const void*)w19838, "jpg.js:29 code"},
{(const void*)w19871, "hello.js:39 go"},
{(const void*)w19875, "hello.js:43 lay"},
{(const void*)f19932, "pad.js:56 side8"}, {(const void*)w19932, "pad.js:56 side8"},
{(const void*)w20008, "heat.js:40 row9"},
{(const void*)w20034, "yearday.js:4 monthOf"},
{(const void*)w20130, "story.js:184 tease"},
{(const void*)w20166, "story.js:252 only"},
{(const void*)w20235, "story.js:361 act"},
{(const void*)w20274, "story.js:427 none"},
{(const void*)w20275, "story.js:430 tease"},
{(const void*)w20282, "story.js:436 lines"},
{(const void*)w20334, "roadwords.js:32 lines"},
{(const void*)w20407, "career.js:215 forNew"},
{(const void*)w20410, "career.js:232 mixWear"},
{(const void*)w20474, "career.js:341 landOf3"},
{(const void*)w20492, "career.js:409 function"},
{(const void*)w20681, "career.js:620 function"},
{(const void*)w20699, "career.js:643 price"},
{(const void*)w20726, "career.js:675 carOf2"},
{(const void*)w20728, "career.js:676 riskOf"},
{(const void*)w20736, "career.js:710 partsText"},
{(const void*)w20754, "career.js:890 winterCar"},
{(const void*)w20836, "career.js:1015 season"},
{(const void*)w20870, "career.js:1028 function"},
{(const void*)w20978, "careerrun.js:68 tick"},
{(const void*)w21023, "shopyard.js:4 function"},
{(const void*)w21027, "shoprudy.js:6 function"},
{(const void*)w21059, "shoprudy.js:71 function"},
{(const void*)w21063, "shoprudy.js:73 function"},
{(const void*)w21282, "shopollie.js:138 side6"},
{(const void*)w21353, "shophome.js:1 RARE"},
{(const void*)w21359, "shophome.js:1 has"},
{(const void*)w21384, "shopdrive.js:1 things"},
{(const void*)w21442, "shophome.js:27 function"},
{(const void*)w21492, "shophome.js:95 function"},
{(const void*)w21541, "shophome.js:137 function"},
{(const void*)w21568, "shopshed.js:5 rng6"},
{(const void*)w21648, "shopshed.js:109 at"},
{(const void*)w21800, "shoplife.js:36 function"},
{(const void*)w21897, "shopsound.js:20 constructor"},
{(const void*)w22025, "shop.js:105 idler"},
{(const void*)w22157, "shopbig.js:48 function"},
{(const void*)w22299, "firstplaces.js:160 lamps"},
{(const void*)w22309, "firstevening.js:26 function"},
{(const void*)w22321, "firstevening.js:40 function"},
{(const void*)w22332, "firstevening.js:54 quiet"},
{(const void*)w22426, "tin.js:12 function"},
{(const void*)w22531, "lastweek.js:92 cup"},
{(const void*)w22954, "storyart.js:137 over"},
{(const void*)w22983, "storyart.js:150 function"},
{(const void*)w23097, "storyart.js:207 cross"},
{(const void*)w23109, "storyart.js:210 function"},
{(const void*)w23139, "storyart.js:220 function"},
{(const void*)w23275, "roadcards.js:23 ridge8"},
{(const void*)w23285, "roadcards.js:34 function"},
{(const void*)w23319, "roadcards.js:59 live"},
{(const void*)w23478, "careerview.js:147 function"},
{(const void*)w23512, "careerview.js:182 function"},
{(const void*)w23532, "careerview.js:205 function"},
{(const void*)w23568, "careerview.js:250 gained"},
{(const void*)w23577, "careerview.js:256 function"},
{(const void*)w23665, "main.js:88 function"},
{(const void*)w23670, "main.js:93 function"},
{(const void*)w23694, "main.js:179 justUp"},
{(const void*)w23763, "main.js:286 wipeStep"},
{(const void*)w23805, "main.js:313 homeland"},
{(const void*)w23837, "main.js:348 flip3"},
{(const void*)w23878, "main.js:396 function"},
{(const void*)w23955, "main.js:447 onHands"},
{(const void*)w23997, "main.js:477 race"},
{(const void*)w24027, "main.js:501 function"},
{(const void*)w24032, "main.js:515 function"},
{(const void*)w24106, "main.js:561 traceOf"},
{(const void*)w24109, "main.js:563 raceBits"},
{(const void*)w24176, "main.js:637 function"},
{(const void*)w24260, "main.js:833 function"},
{(const void*)w24272, "main.js:835 sheet"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
