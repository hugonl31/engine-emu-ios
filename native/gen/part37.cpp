#include "game.hpp"
// function 9131
Value w13(const Call& c) { (void)c;   const double lean6_8652 = num(c.fn->held_()[0]); const double R6_8647 = num(c.fn->held_()[1]); const double hy2_8653 = num(c.fn->held_()[2]);  Value e_8687 = c[0]; 
return listed({Value((lean6_8652 + ((std::cos((num(e_8687) * 1.047)) * R6_8647) * 0.24))), Value((hy2_8653 + ((std::sin((num(e_8687) * 1.047)) * R6_8647) * 0.22)))});
}
// wheelMesh 19902
Value w206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10154 = c[0]; Value r4_10155 = c[1]; Value tilt2_10156 = c[2]; Value k_10157 = c[3]; Value face7_10158 = c[4]; 
double t_10159 = (num(tilt2_10156) * G.rad2_625); Value up6_10160 = listed({Value(std::sin(t_10159)), Value(std::cos(t_10159)), Value(0.0)}); Value ax2_10161 = listed({Value(std::cos(t_10159)), Value((-std::sin(t_10159))), Value(0.0)});
{ double i_10167 = 0.0;
for (; (i_10167 < 18.0); (i_10167 = (i_10167 + 1.0))) {
{ double j_10168 = 0.0;
for (; (j_10168 < 5.0); (j_10168 = (j_10168 + 1.0))) {
{
double A3_10169 = ((i_10167 / 9.0) * M_PI); double B14_10170 = (((i_10167 + 1.0) / 9.0) * M_PI); double u_10171 = ((j_10168 / 2.5) * M_PI); double v_10172 = (((j_10168 + 1.0) / 2.5) * M_PI); Value p_10173 = f207(A3_10169, 0.0, u_10171, up6_10160, c2_10154, r4_10155, ax2_10161); Value q2_10174 = f207(B14_10170, 0.0, u_10171, up6_10160, c2_10154, r4_10155, ax2_10161); Value s2_10175 = f207(B14_10170, 0.0, v_10172, up6_10160, c2_10154, r4_10155, ax2_10161); Value w_10176 = f207(A3_10169, 0.0, v_10172, up6_10160, c2_10154, r4_10155, ax2_10161);
(void)({ const Value t2854[] = {element(p_10173, 0.0), element(q2_10174, 0.0), element(s2_10175, 0.0), element(p_10173, 1.0), element(q2_10174, 1.0), element(s2_10175, 1.0), k_10157}; call(face7_10158, undefined, t2854, uint32_t(7)); });
(void)({ const Value t2855[] = {element(p_10173, 0.0), element(s2_10175, 0.0), element(w_10176, 0.0), element(p_10173, 1.0), element(s2_10175, 1.0), element(w_10176, 1.0), k_10157}; call(face7_10158, undefined, t2855, uint32_t(7)); });
}
} }
} }
(void)f200(listed({({ const Value t2856[] = {({ const Value t2857[] = {c2_10154, listed({Value(0.0), Value(0.0), Value((-num(r4_10155)))})}; call(G.add_626, undefined, t2857, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2856, uint32_t(3)); }), ({ const Value t2858[] = {c2_10154, Value(2.6), Value(5.0)}; call(G.st_636, undefined, t2858, uint32_t(3)); }), ({ const Value t2859[] = {({ const Value t2860[] = {c2_10154, listed({Value(0.0), Value(0.0), r4_10155})}; call(G.add_626, undefined, t2860, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2859, uint32_t(3)); })}), k_10157, face7_10158, Value(6.0), undefined, undefined);
return undefined;
}
// function 23912
Value w293(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10726 = c.fn->held_()[0]; const Value k_10749 = c.fn->held_()[1]; const Value K2_10728 = c.fn->held_()[2]; const Value z_10750 = c.fn->held_()[3]; const Value d_10720 = c.fn->held_()[4]; const Value real3_10751 = c.fn->held_()[5]; const Value ax2_10722 = c.fn->held_()[6]; const Value S44_10729 = c.fn->held_()[7];  Value t_10754 = c[0]; Value n3_10755 = c[1]; 
if (truthy(({ Value t3980; t3980 = ({ const Value t3981 = element(get(V5_10726, NM(143), SITE(2066)), k_10749); if (t3981.none()) goto L3979; ({ const Value t3982[] = {n3_10755}; invoke(t3981, NM(84), SITE(2067), t3982, uint32_t(1)); }); }); L3979: t3980; }))) {
return undefined;
}
Value q2_10756 = element(K2_10728, add(z_10750, n3_10755));
if (truthy(({ const bool t3984 = !truthy(q2_10756); t3984 ? Value(t3984) : ({ const Value t3983 = get(d_10720, NM(189), SITE(2068)); !truthy(t3983) ? t3983 : Value(!equal(get(q2_10756, NM(83), SITE(2069)), TX(305))); }); }))) {
return ({ const Value t3985 = real3_10751; ({ const Value t3986[] = {t_10754}; invoke(t3985, NM(2), SITE(2070), t3986, uint32_t(1)); }); });
}
if (equal(get(q2_10756, NM(83), SITE(2071)), TX(306))) {
{
Value P15_10757 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10757, t_10754, ax2_10722, undefined);
(void)({ const Value t3987 = get(S44_10729, NM(238), SITE(2072)); ({ const Value t3988[] = {made(SHAPE(44), {get(P15_10757, NM(292), SITE(2073)), get(q2_10756, NM(152), SITE(2074)), get(q2_10756, NM(209), SITE(2075))})}; invoke(t3987, NM(2), SITE(2076), t3988, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_10756, NM(83), SITE(2077)), TX(305))) {
{
Value P15_10758 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10758, t_10754, ax2_10722, undefined);
Value y_10759 = ({ const Value t3990 = ({ const Value t3989 = get(P15_10758, NM(292), SITE(2078)); invoke(t3989, NM(212), SITE(2079), nullptr, uint32_t(0)); }); ({ const Value t3991[] = {Value(function(w294, "", 1, {}, 2))}; invoke(t3990, NM(16), SITE(2080), t3991, uint32_t(1)); }); });
(void)({ const Value t3992 = element(S44_10729, get(q2_10756, NM(83), SITE(2081))); ({ const Value t3993[] = {made(SHAPE(45), {f283(t_10754, ax2_10722), ({ const Value t3994 = global(NM(14), SITE(2082)); ({ Arr* t3995 = array(1); spread(t3995, y_10759); const Value t3995r = invoke(t3994, NM(134), SITE(2083), t3995->a, uint32_t(t3995->n)); keep(t3995); t3995r; }); }), ({ const Value t3996 = global(NM(14), SITE(2084)); ({ Arr* t3997 = array(1); spread(t3997, y_10759); const Value t3997r = invoke(t3996, NM(130), SITE(2085), t3997->a, uint32_t(t3997->n)); keep(t3997); t3997r; }); })})}; invoke(t3992, NM(2), SITE(2086), t3993, uint32_t(1)); }); });
}
}
}
return undefined;
}
// of4 23930
Value f295(Value k_10763, Value F6_10761) { 
return ({ const Value t4000 = ({ const Value t3998 = F6_10761; ({ const Value t3999[] = {Value(function(w296, "", 1, {k_10763}, 2))}; invoke(t3998, NM(70), SITE(2087), t3999, uint32_t(1)); }); }); ({ const Value t4001[] = {Value(function(w297, "", 1, {}, 2))}; invoke(t4000, NM(16), SITE(2088), t4001, uint32_t(1)); }); });
}
// lay5 24116
Value f315(Value m3_10883, double f3_10884, Value ctx_10777, Value base11_10805, Value o_10782, Value P15_10794, Value sun_10799, Value lum2_10798) { Globals& G = *now_; 
(void)({ const Value t4393 = ctx_10777; invoke(t4393, NM(35), SITE(2442), nullptr, uint32_t(0)); });
(void)({ const Value t4394 = TX(364); set(ctx_10777, NM(416), t4394, SITE(2443)); t4394; });
(void)({ const Value t4395 = ctx_10777; ({ const Value t4396[] = {Value(1.0), Value((-1.0))}; invoke(t4395, NM(188), SITE(2444), t4396, uint32_t(2)); }); });
(void)({ const double t4397 = (num(base11_10805) * f3_10884); set(ctx_10777, NM(30), Value(t4397), SITE(2445)); t4397; });
(void)({ const Value t4398 = ctx_10777; ({ const Value t4399[] = {(truthy(({ const Value t4402 = get(o_10782, NM(233), SITE(2449)); !truthy(t4402) ? t4402 : Value(!truthy(get(P15_10794, NM(415), SITE(2450)))); })) ? ({ const Value t4400[] = {get(m3_10883, NM(239), SITE(2446)), ({ const Value t4401[] = {get(P15_10794, NM(186), SITE(2447)), TX(365), Value(0.86)}; call(G.mix4_712, undefined, t4401, uint32_t(3)); })}; call(G.tinted_695, undefined, t4400, uint32_t(2)); }) : get(m3_10883, NM(239), SITE(2448))), get(m3_10883, NM(7), SITE(2451)), Value((-num(get(m3_10883, NM(8), SITE(2452))))), get(m3_10883, NM(4), SITE(2453)), get(m3_10883, NM(140), SITE(2454))}; invoke(t4398, NM(47), SITE(2455), t4399, uint32_t(5)); }); });
(void)({ const double t4406 = ({ double t4405 = ({ double t4404 = (num(base11_10805) * f3_10884); (t4404 * Jmin(1.0, (num(({ const Value t4403[] = {sun_10799}; call(G.lumOf_722, undefined, t4403, uint32_t(1)); })) * 1.05))); }); (t4405 * (truthy(get(P15_10794, NM(415), SITE(2456))) ? 0.45 : 1.0)); }); set(ctx_10777, NM(30), Value(t4406), SITE(2457)); t4406; });
(void)({ const Value t4407 = ctx_10777; ({ const Value t4408[] = {(truthy(({ const Value t4413 = ({ const Value t4412 = ({ const Value t4411 = get(o_10782, NM(233), SITE(2461)); !truthy(t4411) ? t4411 : Value(less(lum2_10798, Value(0.06), 3)); }); !truthy(t4412) ? t4412 : Value(less(lum2_10798, Value(0.8), 0)); }); !truthy(t4413) ? t4413 : Value(!truthy(get(P15_10794, NM(110), SITE(2462)))); })) ? ({ const Value t4409[] = {get(m3_10883, NM(189), SITE(2458)), ({ const Value t4410[] = {get(P15_10794, NM(186), SITE(2459))}; call(G.vivid_720, undefined, t4410, uint32_t(1)); })}; call(G.tinted_695, undefined, t4409, uint32_t(2)); }) : get(m3_10883, NM(189), SITE(2460))), get(m3_10883, NM(7), SITE(2463)), Value((-num(get(m3_10883, NM(8), SITE(2464))))), get(m3_10883, NM(4), SITE(2465)), get(m3_10883, NM(140), SITE(2466))}; invoke(t4407, NM(47), SITE(2467), t4408, uint32_t(5)); }); });
if (truthy(get(m3_10883, NM(216), SITE(2468)))) {
(void)({ const Value t4414 = ctx_10777; ({ const Value t4415[] = {get(m3_10883, NM(216), SITE(2469)), get(m3_10883, NM(7), SITE(2470)), Value((-num(get(m3_10883, NM(8), SITE(2471))))), get(m3_10883, NM(4), SITE(2472)), get(m3_10883, NM(140), SITE(2473))}; invoke(t4414, NM(47), SITE(2474), t4415, uint32_t(5)); }); });
}
(void)({ const Value t4416 = ctx_10777; invoke(t4416, NM(40), SITE(2475), nullptr, uint32_t(0)); });
return undefined;
}
// through 24769
Value f338(Value sp_11059, double r4_11060, Value blur3_11061, double turn8_11062, Value ctx_10777, Value tone3_10795, double u_10803, Value base11_10805, Value lv_10790, double fin2_10792, Value P15_10794) { Globals& G = *now_; 
Value m3_11063 = get(sp_11059, NM(346), SITE(3097)); Value line10_11067 = TX(397); bool fine2_11068 = ((r4_11060 * u_10803) > G.NEAR_677);

if (truthy(blur3_11061)) {
{
(void)({ const Value t5223 = ctx_10777; invoke(t5223, NM(119), SITE(3098), nullptr, uint32_t(0)); });
(void)({ const Value t5224 = ctx_10777; ({ const Value t5225[] = {Value(0.0), Value(0.0), Value((r4_11060 - num(get(m3_11063, NM(68), SITE(3099))))), Value(0.0), Value(G.TAU6_678)}; invoke(t5224, NM(275), SITE(3100), t5225, uint32_t(5)); }); });
(void)({ const Value t5227 = ({ const Value t5226[] = {(truthy(get(m3_11063, NM(347), SITE(3101))) ? TX(418) : f350(P15_10794))}; call(tone3_10795, undefined, t5226, uint32_t(1)); }); set(ctx_10777, NM(27), t5227, SITE(3102)); t5227; });
(void)({ const double t5228 = ((num(base11_10805) * (truthy(get(m3_11063, NM(347), SITE(3103))) ? 0.16 : 0.42)) * num(blur3_11061)); set(ctx_10777, NM(30), Value(t5228), SITE(3104)); t5228; });
(void)({ const Value t5229 = ctx_10777; invoke(t5229, NM(204), SITE(3105), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5230 = get(m3_11063, NM(349), SITE(3106)); !truthy(t5230) ? t5230 : Value(!truthy(element(get(m3_11063, NM(349), SITE(3107)), 2.0))); }))) {
(void)f343(m3_11063, fine2_11068, base11_10805, ctx_10777, line10_11067, lv_10790, tone3_10795, fin2_10792, blur3_11061, turn8_11062, u_10803);
}
if (truthy(get(m3_11063, NM(347), SITE(3108)))) {
{
(void)({ const Value t5231 = ctx_10777; invoke(t5231, NM(35), SITE(3109), nullptr, uint32_t(0)); });
(void)({ const Value t5232 = ctx_10777; ({ const Value t5233[] = {Value(r4_11060), Value(r4_11060)}; invoke(t5232, NM(188), SITE(3110), t5233, uint32_t(2)); }); });
(void)({ const Value t5235 = ({ const Value t5234[] = {TX(419)}; call(tone3_10795, undefined, t5234, uint32_t(1)); }); set(ctx_10777, NM(289), t5235, SITE(3111)); t5235; });
(void)({ const double t5237 = ({ double t5236 = (num(base11_10805) * (fine2_11068 ? 0.95 : 0.7)); (t5236 * (1.0 - (num(blur3_11061) * 0.9))); }); set(ctx_10777, NM(30), Value(t5237), SITE(3112)); t5237; });
if (equal(lv_10790, Value(2.0))) {
{
(void)({ const Value t5239 = ({ const Value t5238[] = {TX(420)}; call(tone3_10795, undefined, t5238, uint32_t(1)); }); set(ctx_10777, NM(289), t5239, SITE(3113)); t5239; });
(void)({ const double t5240 = (Jmax(0.62, (1.1 / u_10803)) / r4_11060); set(ctx_10777, NM(290), Value(t5240), SITE(3114)); t5240; });
(void)({ const Value t5241 = ctx_10777; ({ const Value t5242[] = {element(sp_11059, 0.0)}; invoke(t5241, NM(291), SITE(3115), t5242, uint32_t(1)); }); });
(void)({ const Value t5244 = ({ const Value t5243[] = {TX(419)}; call(tone3_10795, undefined, t5243, uint32_t(1)); }); set(ctx_10777, NM(289), t5244, SITE(3116)); t5244; });
}
}
(void)({ const double t5245 = (Jmax(0.3, (0.55 / u_10803)) / r4_11060); set(ctx_10777, NM(290), Value(t5245), SITE(3117)); t5245; });
(void)({ const Value t5246 = ctx_10777; ({ const Value t5247[] = {element(sp_11059, (fine2_11068 ? 0.0 : 1.0))}; invoke(t5246, NM(291), SITE(3118), t5247, uint32_t(1)); }); });
(void)({ const Value t5248 = ctx_10777; invoke(t5248, NM(40), SITE(3119), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5249 = ctx_10777; invoke(t5249, NM(35), SITE(3120), nullptr, uint32_t(0)); });
(void)({ const Value t5250 = ctx_10777; ({ const Value t5251[] = {Value(r4_11060), Value(r4_11060)}; invoke(t5250, NM(188), SITE(3121), t5251, uint32_t(2)); }); });
(void)({ const Value t5254 = f341(listed({({ const Value t5252[] = {f350(P15_10794), TX(309), Value(0.3)}; call(G.mix4_712, undefined, t5252, uint32_t(3)); }), f350(P15_10794), ({ const Value t5253[] = {f350(P15_10794), TX(365), Value(0.35)}; call(G.mix4_712, undefined, t5253, uint32_t(3)); })}), Value(1.0), ctx_10777, tone3_10795); set(ctx_10777, NM(27), t5254, SITE(3122)); t5254; });
(void)({ const double t5255 = (num(base11_10805) * (1.0 - (num(blur3_11061) * 0.85))); set(ctx_10777, NM(30), Value(t5255), SITE(3123)); t5255; });
(void)({ const Value t5256 = ctx_10777; ({ const Value t5257[] = {get(m3_11063, NM(136), SITE(3124)), TX(194)}; invoke(t5256, NM(204), SITE(3125), t5257, uint32_t(2)); }); });
(void)({ const Value t5260 = (less(({ const Value t5259[] = {f350(P15_10794)}; call(G.lumOf_722, undefined, t5259, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5258[] = {TX(421)}; call(tone3_10795, undefined, t5258, uint32_t(1)); }) : line10_11067); set(ctx_10777, NM(289), t5260, SITE(3126)); t5260; });
(void)({ const double t5261 = ((equal(lv_10790, Value(2.0)) ? 0.8 : 0.6) / (u_10803 * r4_11060)); set(ctx_10777, NM(290), Value(t5261), SITE(3127)); t5261; });
(void)({ const double t5263 = ({ double t5262 = (num(base11_10805) * 0.8); (t5262 * (1.0 - num(blur3_11061))); }); set(ctx_10777, NM(30), Value(t5263), SITE(3128)); t5263; });
(void)({ const Value t5264 = ctx_10777; ({ const Value t5265[] = {get(m3_11063, NM(136), SITE(3129))}; invoke(t5264, NM(291), SITE(3130), t5265, uint32_t(1)); }); });
(void)({ const Value t5266 = ctx_10777; invoke(t5266, NM(40), SITE(3131), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5267 = get(m3_11063, NM(349), SITE(3132)); !truthy(t5267) ? t5267 : element(get(m3_11063, NM(349), SITE(3133)), 2.0); }))) {
(void)f343(m3_11063, fine2_11068, base11_10805, ctx_10777, line10_11067, lv_10790, tone3_10795, fin2_10792, blur3_11061, turn8_11062, u_10803);
}
(void)f339(Value(function(w345, "", 0, {m3_11063, Value(r4_11060), base11_10805, ctx_10777, lv_10790, tone3_10795, line10_11067, Value(fine2_11068), P15_10794, Value(u_10803)}, 2)), ctx_10777, turn8_11062);
return undefined;
}
// edges 37627
Value f377(Value w_11301, Value t_11302) { Globals& G = *now_; 
if (truthy(get(t_11302, NM(454), SITE(3497)))) {
return get(t_11302, NM(454), SITE(3498));
}
Value id_11303 = get(get(w_11301, NM(104), SITE(3499)), NM(80), SITE(3500)); Value c2_11304 = ({ const Value t5816 = w_11301; ({ const Value t5817[] = {Value((num(({ Value t5818 = get(t_11302, NM(103), SITE(3501)); add(t5818, get(t_11302, NM(101), SITE(3502))); })) / 2.0))}; invoke(t5816, NM(455), SITE(3503), t5817, uint32_t(1)); }); });
Value e_11305 = ({ const Value t5819 = element(G.EDGE_990, id_11303); truthy(t5819) ? t5819 : get(G.EDGE_990, NM(456), SITE(3504)); });
if ((equal(id_11303, TX(48)) && equal(get(c2_11304, NM(199), SITE(3505)), TX(486)))) {
(void)(e_11305 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_11303, TX(487)) && !truthy(get(get(c2_11304, NM(329), SITE(3506)), NM(256), SITE(3507))))) {
(void)(e_11305 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_11303, TX(47)) && equal(get(c2_11304, NM(199), SITE(3508)), TX(488)))) {
(void)(e_11305 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t5822 = listed({({ Value t5820 = get(t_11302, NM(103), SITE(3509)); add(t5820, element(e_11305, 0.0)); }), Value(({ Value t5821 = get(t_11302, NM(101), SITE(3510)); (num(t5821) - num(element(e_11305, 1.0))); }))}); set(t_11302, NM(454), t5822, SITE(3511)); t5822; });
}
// lineTo 37876
Value w401(const Call& c) { (void)c; Value self = c.self;  const Value own9_11375 = c.fn->held_()[0]; Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11432 = c[0]; Value y_11433 = c[1]; 
(void)f394(self, x_11432, y_11433, undefined, cur_11378, subs_11377, M7_11376);
(void)({ const Value t5974 = get(own9_11375, NM(276), SITE(3610)); ({ const Value t5975[] = {self, x_11432, y_11433}; invoke(t5974, NM(467), SITE(3611), t5975, uint32_t(3)); }); });
return undefined;
}
// man4 43650
Value f573(double x_12864, double y_12865, Value q2_12866, Value P15_12840, Value a2_12841, double b_12842, Value K2_12839, Value L5_12847, Value on14_12846) { Globals& G = *now_; 
(void)({ const Value t8894 = P15_12840; ({ const Value t8895[] = {add(a2_12841, Value(x_12864)), Value(((b_12842 + y_12865) + 1.54)), Value(0.12), f569(G.SKIN_1309, MISSING, K2_12839, L5_12847, on14_12846), Value(false)}; invoke(t8894, NM(349), SITE(5427), t8895, uint32_t(5)); }); });
(void)f572((x_12864 - 0.22), (y_12865 + 0.75), 0.44, 0.66, q2_12866, 0.6, P15_12840, a2_12841, b_12842, K2_12839, L5_12847, on14_12846);
if (!truthy(y_12865)) {
(void)f572((x_12864 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_12840, a2_12841, b_12842, K2_12839, L5_12847, on14_12846);
}
return undefined;
}
// sun 45364
Value f579(Value q2_12900, Value K2_12872, Value dim15_12885, Value css12_12878, Value mixc18_12879, Value o_12876, Value L5_12880) { 
return (less(get(K2_12872, NM(559), SITE(5501)), Value(0.3), 1) ? f578(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880) : ({ const Value t8985[] = {({ const Value t8986[] = {({ const Value t8987 = K2_12872; ({ const Value t8988[] = {get(o_12876, NM(522), SITE(5496)), ({ const Value t8989 = L5_12880; ({ const Value t8990[] = {q2_12900}; invoke(t8989, NM(624), SITE(5497), t8990, uint32_t(1)); }); })}; invoke(t8987, NM(372), SITE(5498), t8988, uint32_t(2)); }); }), get(L5_12880, NM(104), SITE(5499)), Value((0.2 + (0.5 * (1.0 - num(get(L5_12880, NM(502), SITE(5500)))))))}; call(mixc18_12879, undefined, t8986, uint32_t(3)); })}; call(css12_12878, undefined, t8985, uint32_t(1)); }));
}
// placeName 47602
Value f698(Value r4_13590, Value type_13591, Box* NAMES14_13157) { 
return (truthy(({ Value t10307; t10307 = ({ const Value t10308 = get(NAMES14_13157->v, NM(736), SITE(6333)); if (t10308.none()) goto L10306; element(t10308, type_13591); }); L10306: t10307; })) ? ({ Value t10298 = add(({ const Value t10294 = r4_13590; ({ const Value t10295[] = {element(element(get(NAMES14_13157->v, NM(736), SITE(6323)), type_13591), 0.0)}; invoke(t10294, NM(267), SITE(6324), t10295, uint32_t(1)); }); }), TX(67)); add(t10298, ({ const Value t10296 = r4_13590; ({ const Value t10297[] = {element(element(get(NAMES14_13157->v, NM(736), SITE(6325)), type_13591), 1.0)}; invoke(t10296, NM(267), SITE(6326), t10297, uint32_t(1)); }); })); }) : ({ Value t10305 = ({ const Value t10299 = r4_13590; ({ const Value t10300[] = {get(NAMES14_13157->v, NM(60), SITE(6327))}; invoke(t10299, NM(267), SITE(6328), t10300, uint32_t(1)); }); }); add(t10305, ({ const Value t10301 = r4_13590; ({ const Value t10302[] = {({ const Value t10304 = element(get(NAMES14_13157->v, NM(129), SITE(6329)), type_13591); truthy(t10304) ? t10304 : ({ Value t10303 = get(NAMES14_13157->v, NM(129), SITE(6330)); element(t10303, get(NAMES14_13157->v, NM(690), SITE(6331))); }); })}; invoke(t10301, NM(267), SITE(6332), t10302, uint32_t(1)); }); })); }));
}
// out10 50133
double f858(double u_14421, double foot8_14410, double soft9_14409, double ray_14415) { 
return (foot8_14410 + ((soft9_14409 * ray_14415) * u_14421));
}
// at19 50837
Value f887(Value x_14719, Value s2_14699, Value dir_14700, Value mid6_14703) { 
return add(s2_14699, Value((num(dir_14700) * (num(x_14719) - num(mid6_14703)))));
}
// lit8 56514
Value f940(double a3_15182, Value col_15183, Value fire4_15165, Value line10_15166, Value c2_15144, Value css12_15145, Value K2_15134, double g_15151) { if (missing(col_15183)) col_15183 = fire4_15165; 
double y02_15184 = f936(add(line10_15166, Value(420.0)), K2_15134, g_15151); double y12_15185 = Jmax((y02_15184 + 3.0), f936(Value((num(line10_15166) - 420.0)), K2_15134, g_15151)); Value q2_15186 = ({ const Value t13316 = c2_15144; ({ const Value t13317[] = {Value(0.0), Value(y02_15184), Value(0.0), Value(y12_15185)}; invoke(t13316, NM(301), SITE(8733), t13317, uint32_t(4)); }); });
(void)({ const Value t13318 = q2_15186; ({ const Value t13319[] = {Value(0.0), ({ const Value t13320[] = {col_15183, Value(a3_15182)}; call(css12_15145, undefined, t13320, uint32_t(2)); })}; invoke(t13318, NM(45), SITE(8734), t13319, uint32_t(2)); }); });
(void)({ const Value t13321 = q2_15186; ({ const Value t13322[] = {Value(1.0), ({ const Value t13323[] = {col_15183, Value(0.0)}; call(css12_15145, undefined, t13323, uint32_t(2)); })}; invoke(t13321, NM(45), SITE(8735), t13322, uint32_t(2)); }); });
return q2_15186;
}
// rake 58312
Value w1022(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14393 = listed({listed({Value((num(x_15593) - 0.06)), add(y_15594, Value(0.5))}), listed({add(x_15593, Value(0.2)), Value(0.05)})}); f992(t14393, 0.028, ({ const Value t14392[] = {TX(830)}; call(tint4_15585, undefined, t14392, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14395 = listed({listed({add(x_15593, Value(0.08)), Value(0.04)}), listed({add(x_15593, Value(0.34)), Value(0.04)})}); f992(t14395, 0.04, ({ const Value t14394[] = {TX(655)}; call(tint4_15585, undefined, t14394, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// knife 58424
Value w1052(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
return ({ Value t14514 = listed({listed({x_15593, y_15594}), listed({add(x_15593, Value(0.16)), add(y_15594, Value(0.02))})}); f992(t14514, 0.025, ({ const Value t14513[] = {TX(856)}; call(tint4_15585, undefined, t14513, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// headload 58550
Value w1085(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value S44_15590 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3];   
(void)({ const Value t14685[] = {listed({listed({Value((num(element(S44_15590, 0.0)) - 0.26)), add(element(S44_15590, 1.0), Value(0.34))}), listed({add(element(S44_15590, 0.0), Value(0.32)), add(element(S44_15590, 1.0), Value(0.34))}), listed({add(element(S44_15590, 0.0), Value(0.24)), add(element(S44_15590, 1.0), Value(0.52))}), listed({Value((num(element(S44_15590, 0.0)) - 0.18)), add(element(S44_15590, 1.0), Value(0.52))})}), ({ const Value t14686[] = {TX(897)}; call(tint4_15585, undefined, t14686, uint32_t(1)); })}; call(area6_15588, undefined, t14685, uint32_t(2)); });
{ double i_15654 = 0.0;
for (; (i_15654 < 4.0); (i_15654 = (i_15654 + 1.0))) {
(void)({ const Value t14688[] = {Value(({ double t14689 = (num(element(S44_15590, 0.0)) - 0.15); (t14689 + (i_15654 * 0.12)); })), add(element(S44_15590, 1.0), Value(0.55)), Value(0.07), ({ const Value t14690[] = {({ Value t14691 = listed({TX(810), TX(898), TX(891), TX(810)}); element(t14691, i_15654); })}; call(tint4_15585, undefined, t14690, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14688, uint32_t(5)); });
} }
return undefined;
}
// eye 60549
Value w1148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_16218 = num(c.fn->held_()[0]); Box* c2_16213 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_16228 = truthy(c.fn->held_()[2]);  Value X_16239 = c[0]; Value Y_16240 = c[1]; Value r4_16241 = c[2]; Value iris_16242 = c[3]; 
if (((num(r4_16241) * m3_16218) < 0.2)) {
return undefined;
}
Value R6_16243 = ({ const Value t17070[] = {Value((num(r4_16241) * 1.5)), ({ const Value t17071[] = {r4_16241, Value((0.5 / m3_16218))}; call(G.max6_2008, undefined, t17071, uint32_t(2)); })}; call(G.min6_2009, undefined, t17070, uint32_t(2)); });
(void)({ const Value t17072 = c2_16213->v; invoke(t17072, NM(119), SITE(10858), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1066), SITE(10859)))) {
{
(void)({ const Value t17073 = c2_16213->v; ({ const Value t17074[] = {Value((num(X_16239) - num(R6_16243))), Y_16240}; invoke(t17073, NM(326), SITE(10860), t17074, uint32_t(2)); }); });
(void)({ const Value t17075 = c2_16213->v; ({ const Value t17076[] = {X_16239, Value((num(Y_16240) - (num(R6_16243) * 0.7))), add(X_16239, R6_16243), Y_16240}; invoke(t17075, NM(327), SITE(10861), t17076, uint32_t(4)); }); });
(void)({ const Value t17077 = self; ({ const Value t17078[] = {TX(1024), Value((num(R6_16243) * 0.5))}; invoke(t17077, NM(451), SITE(10862), t17078, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t17079 = c2_16213->v; ({ const Value t17080[] = {X_16239, Y_16240, R6_16243, Value(0.0), Value(G.TAU18_2005)}; invoke(t17079, NM(275), SITE(10863), t17080, uint32_t(5)); }); });
if (truthy(({ const Value t17081 = iris_16242; !truthy(t17081) ? t17081 : Value(close3_16228); }))) {
{
(void)({ const Value t17082 = self; ({ const Value t17083[] = {iris_16242}; invoke(t17082, NM(204), SITE(10864), t17083, uint32_t(1)); }); });
(void)({ const Value t17084 = c2_16213->v; invoke(t17084, NM(119), SITE(10865), nullptr, uint32_t(0)); });
(void)({ const Value t17085 = c2_16213->v; ({ const Value t17086[] = {add(X_16239, Value((num(r4_16241) * 0.12))), Y_16240, Value((num(r4_16241) * 0.62)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17085, NM(275), SITE(10866), t17086, uint32_t(5)); }); });
}
}
(void)({ const Value t17087 = self; ({ const Value t17088[] = {TX(1024)}; invoke(t17087, NM(204), SITE(10867), t17088, uint32_t(1)); }); });
if (((num(r4_16241) * m3_16218) > 1.1)) {
{
(void)({ const Value t17089 = c2_16213->v; invoke(t17089, NM(119), SITE(10868), nullptr, uint32_t(0)); });
(void)({ const Value t17090 = c2_16213->v; ({ const Value t17091[] = {add(X_16239, Value((num(r4_16241) * 0.3))), add(Y_16240, Value((num(r4_16241) * 0.36))), Value((num(r4_16241) * 0.28)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17090, NM(275), SITE(10869), t17091, uint32_t(5)); }); });
(void)({ const Value t17092 = self; ({ const Value t17093[] = {TX(1025)}; invoke(t17092, NM(204), SITE(10870), t17093, uint32_t(1)); }); });
}
}
return undefined;
}
// function 62122
Value w1214(const Call& c) { Globals& G = *now_; (void)c;   const double f3_16787 = num(c.fn->held_()[0]);  Value v_16788 = c[0]; 
return Value((num(v_16788) * (0.7 + (0.3 * num(({ const Value t18886[] = {Value(f3_16787), Value(2.0)}; call(G.hash2_2081, undefined, t18886, uint32_t(2)); }))))));
}
// function 62168
Value w1219(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16667 = c.fn->held_()[0]; const Value p_16672 = c.fn->held_()[1]; const Value css12_16669 = c.fn->held_()[2]; const Value I2_16684 = c.fn->held_()[3]; const Value T6_16662 = c.fn->held_()[4]; const Value n3_16674 = c.fn->held_()[5];   
Value V5_16810 = ({ const Value t18928[] = {add(get(G.IN_2080, NM(149), SITE(11968)), Value(0.28))}; call(box11_16667, undefined, t18928, uint32_t(1)); });
(void)({ const Value t18929 = V5_16810; ({ const Value t18930[] = {Value((num(get(p_16672, NM(807), SITE(11969))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1198(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18929, NM(120), SITE(11970), t18930, uint32_t(5)); }); });
(void)({ const Value t18931 = V5_16810; ({ const Value t18932[] = {Value((num(get(p_16672, NM(807), SITE(11971))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1198(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18931, NM(120), SITE(11972), t18932, uint32_t(6)); }); });
(void)({ const Value t18933 = V5_16810; ({ const Value t18934[] = {Value((num(get(p_16672, NM(807), SITE(11973))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1198(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18933, NM(120), SITE(11974), t18934, uint32_t(6)); }); });
return undefined;
}
// shopBack 62788
Value f1240(Value K2_16951, Value i_16952) { Globals& G = *now_; 
const Value t19183 = K2_16951; needObject(t19183); Value c2_16953 = get(t19183, NM(186), SITE(12156)); Value world_16954 = get(t19183, NM(515), SITE(12157)); Value css12_16955 = get(t19183, NM(479), SITE(12158)); Value mixc18_16956 = get(t19183, NM(480), SITE(12159)); Value L5_16957 = get(t19183, NM(207), SITE(12160)); Value PX_16958 = get(t19183, NM(523), SITE(12161)); Value PY_16959 = get(t19183, NM(524), SITE(12162)); Value X0_16960 = get(t19183, NM(613), SITE(12163)); Value X1_16961 = get(t19183, NM(614), SITE(12164)); Value line10_16962 = get(t19183, NM(49), SITE(12165)); Value white2_16963 = get(t19183, NM(559), SITE(12166)); double a2_16964 = Jmax((({ Value t19184 = get(i_16952, NM(103), SITE(12167)); (num(t19184) - num(get(G.STOP_1423, NM(123), SITE(12168)))); }) - 30.0), num(X0_16960)); double b_16965 = Jmin(num(add(({ Value t19185 = get(i_16952, NM(103), SITE(12169)); add(t19185, get(G.STOP_1423, NM(123), SITE(12170))); }), Value(30.0))), num(X1_16961));
if ((b_16965 <= a2_16964)) {
return undefined;
}
Value XS_16966 = ({ const Value t19186 = K2_16951; ({ const Value t19187[] = {Value(a2_16964), Value(b_16965), Value(3.0)}; invoke(t19186, NM(615), SITE(12171), t19187, uint32_t(3)); }); }); double n3_16967 = (num(lengthOf(XS_16966, SITE(12172))) - 1.0);
Value near14_16968 = Value(function(w1241, "near14", 1, {i_16952}, 2)); Value far8_16969 = Value(function(w1242, "far8", 1, {i_16952}, 2));
(void)f915(K2_16951, i_16952, XS_16966);
Value tar5_16971 = ({ const Value t19188[] = {({ const Value t19189 = L5_16957; ({ const Value t19190[] = {({ const Value t19194 = ({ Value t19192; t19192 = ({ const Value t19193 = get(get(get(K2_16951, NM(515), SITE(12173)), NM(104), SITE(12174)), NM(756), SITE(12175)); if (t19193.none()) goto L19191; get(t19193, NM(611), SITE(12176)); }); L19191: t19192; }); truthy(t19194) ? t19194 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19189, NM(193), SITE(12177), t19190, uint32_t(1)); }); }), get(get(K2_16951, NM(207), SITE(12178)), NM(49), SITE(12179)), Value(0.08)}; call(mixc18_16956, undefined, t19188, uint32_t(3)); });
(void)({ const Value t19195 = c2_16953; invoke(t19195, NM(119), SITE(12180), nullptr, uint32_t(0)); });
(void)f1243(near14_16968, undefined, n3_16967, XS_16966, c2_16953, PX_16958, PY_16959, world_16954);
(void)f1243(far8_16969, Value(true), n3_16967, XS_16966, c2_16953, PX_16958, PY_16959, world_16954);
(void)({ const Value t19196 = c2_16953; invoke(t19196, NM(277), SITE(12181), nullptr, uint32_t(0)); });
(void)({ const Value t19201 = ({ const Value t19197[] = {(less(white2_16963, Value(0.3), 1) ? ({ const Value t19198[] = {tar5_16971, ({ const Value t19199 = L5_16957; ({ const Value t19200[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19199, NM(193), SITE(12182), t19200, uint32_t(1)); }); }), Value((0.25 * num(white2_16963)))}; call(mixc18_16956, undefined, t19198, uint32_t(3)); }) : tar5_16971)}; call(css12_16955, undefined, t19197, uint32_t(1)); }); set(c2_16953, NM(27), t19201, SITE(12183)); t19201; });
(void)({ const Value t19202 = c2_16953; invoke(t19202, NM(204), SITE(12184), nullptr, uint32_t(0)); });
if (less(get(get(K2_16951, NM(504), SITE(12185)), NM(729), SITE(12186)), Value(0.05), 1)) {
{
(void)({ const Value t19205 = ({ const Value t19203[] = {({ const Value t19204[] = {get(L5_16957, NM(506), SITE(12187)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16956, undefined, t19204, uint32_t(3)); }), Value((0.24 * num(get(get(K2_16951, NM(504), SITE(12188)), NM(729), SITE(12189)))))}; call(css12_16955, undefined, t19203, uint32_t(2)); }); set(c2_16953, NM(27), t19205, SITE(12190)); t19205; });
(void)({ const Value t19206 = c2_16953; invoke(t19206, NM(204), SITE(12191), nullptr, uint32_t(0)); });
}
}
Value mark3_16972 = ({ const Value t19207[] = {get(L5_16957, NM(49), SITE(12192)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_16956, undefined, t19207, uint32_t(3)); });
(void)f1244(Value(function(w1245, "", 1, {near14_16968, i_16952}, 2)), 0.75, 1.4, c2_16953, n3_16967, XS_16966, PX_16958, PY_16959, world_16954, css12_16955, mark3_16972);
(void)f1244(Value(function(w1246, "", 1, {far8_16969, i_16952}, 2)), 0.45, 1.0, c2_16953, n3_16967, XS_16966, PX_16958, PY_16959, world_16954, css12_16955, mark3_16972);
Value slab4_16974 = Value(function(w1247, "slab4", 5, {X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955}, 2));
(void)({ double t19211 = (num(get(i_16952, NM(103), SITE(12193))) - 17.0); Value t19212 = add(get(i_16952, NM(103), SITE(12194)), Value(17.0)); f1247(Value(t19211), t19212, Value(11.45), Value(23.9), ({ const Value t19208[] = {({ const Value t19209 = L5_16957; ({ const Value t19210[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t19209, NM(193), SITE(12195), t19210, uint32_t(1)); }); }), get(L5_16957, NM(104), SITE(12196)), Value(0.1)}; call(mixc18_16956, undefined, t19208, uint32_t(3)); }), undefined, X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955); });
if (less(get(L5_16957, NM(65), SITE(12197)), Value(0.01), 1)) {
{
(void)({ double t19213 = (num(get(i_16952, NM(103), SITE(12198))) - 19.0); Value t19214 = add(get(i_16952, NM(103), SITE(12199)), Value(19.0)); Value t19215 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1247(Value(t19213), t19214, Value(13.9), Value(23.4), t19215, Value((0.2 * num(get(L5_16957, NM(65), SITE(12200))))), X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955); });
(void)({ double t19216 = (num(get(i_16952, NM(103), SITE(12201))) - 19.0); Value t19217 = add(get(i_16952, NM(103), SITE(12202)), Value(19.0)); Value t19218 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1247(Value(t19216), t19217, Value(11.45), Value(13.9), t19218, Value((0.1 * num(get(L5_16957, NM(65), SITE(12203))))), X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955); });
}
}
(void)({ Value t19219 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1248(K2_16951, i_16952, slab4_16974, mark3_16972, t19219, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_16997 = 0.0;
for (; ({ double t19221 = q2_16997; less(Value(t19221), get(G.STOP_1423, NM(1099), SITE(12204)), 0); }); (q2_16997 = (q2_16997 + 1.0))) {
{
Value X_16998 = ({ const Value t19222[] = {i_16952, Value(q2_16997)}; call(G.dockAt_1429, undefined, t19222, uint32_t(2)); });
for (Walk t19223(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t19223.next();) { const Value t19224 = listOf(t19223.now()); Value za_16999 = element(t19224, 0.0); Value zb_17000 = element(t19224, 1.0);
(void)({ double t19225 = (num(X_16998) - 2.7); f1247(Value(t19225), add(X_16998, Value(2.7)), za_16999, zb_17000, mark3_16972, Value(0.55), X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955); });
}
}
} }
return undefined;
}
Value w1240(const Call& c) { (void)c;  return Value(f1240(c[0], c[1])); }
// function 62923
Value w1265(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17092 = c.fn->held_()[0]; const Value i_17083 = c.fn->held_()[1]; const Value K2_17082 = c.fn->held_()[2]; const Value T6_17097 = c.fn->held_()[3]; const Value box11_17094 = c.fn->held_()[4]; const Value hush2_17086 = c.fn->held_()[5];  Value B14_17098 = c[0]; 
Value R6_17099 = ({ const Value t19420[] = {world_17092, i_17083}; call(G.roomOf_2112, undefined, t19420, uint32_t(2)); });
if (!truthy(R6_17099)) {
return undefined;
}
Value go4_17100 = Value(function(w1266, "go4", 0, {K2_17082, B14_17098, T6_17097, R6_17099, i_17083, box11_17094}, 2));
if (!truthy(hush2_17086)) {
{
(void)f1266(K2_17082, B14_17098, T6_17097, R6_17099, i_17083, box11_17094);
return undefined;
}
}
for (Walk t19421(get(R6_17099, NM(154), SITE(12321))); t19421.next();) { const Value t19422 = listOf(t19421.now()); Value x_17101 = element(t19422, 0.0); Value w_17102 = element(t19422, 2.0);
for (Walk t19423(listed({Value(0.2), Value(0.6)})); t19423.next();) { Value u_17103 = t19423.now();
(void)({ const Value t19424 = B14_17098; ({ const Value t19425[] = {add(x_17101, Value((num(w_17102) * num(u_17103)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t19426 = T6_17097; ({ const Value t19427[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t19426, NM(892), SITE(12322), t19427, uint32_t(1)); }); }), Value(false)}; invoke(t19424, NM(120), SITE(12323), t19425, uint32_t(6)); }); });
}
}
(void)({ const Value t19428[] = {go4_17100}; call(hush2_17086, undefined, t19428, uint32_t(1)); });
return undefined;
}
// function 62962
Value w1272(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17109 = c.fn->held_()[0]; const Value i_17105 = c.fn->held_()[1]; const Value look7_17119 = c.fn->held_()[2]; const Value own9_17120 = c.fn->held_()[3]; const Value K2_17104 = c.fn->held_()[4]; const Value B14_17129 = c.fn->held_()[5]; const Value T6_17122 = c.fn->held_()[6];   
return ({ const Value t19488 = ({ const Value t19487 = ({ const Value t19486 = ({ Value t19485 = G.KINDS5_2096; element(t19485, ({ const Value t19484[] = {get(get(world_17109, NM(104), SITE(12369)), NM(80), SITE(12370)), i_17105}; call(G.kindOf2_1242, undefined, t19484, uint32_t(2)); })); }); truthy(t19486) ? t19486 : get(look7_17119, NM(606), SITE(12371)); }); truthy(t19487) ? t19487 : get(own9_17120, NM(606), SITE(12372)); }); ({ const Value t19489[] = {K2_17104, i_17105, B14_17129, T6_17122}; call(t19488, undefined, t19489, uint32_t(4)); }); });
}
// r4 63670
Value f1295(Value n4_17275, Value i_17256) { Globals& G = *now_; 
return ({ const Value t19847[] = {({ const Value t19848 = get(i_17256, NM(516), SITE(12643)); truthy(t19848) ? t19848 : Value(1.0); }), n4_17275}; call(G.hash_268, undefined, t19847, uint32_t(2)); });
}
Value w1295(const Call& c) { (void)c; const Value i_17256 = c.fn->held_()[0]; return Value(f1295(c[0], i_17256)); }
// tree 63760
Value f1323(Value K2_17351, Value B14_17352, Value name_17353, Value x_17354, Value h4_17355, Value n3_17356) { Globals& G = *now_; 
const Value t19996 = K2_17351; needObject(t19996); Value c2_17357 = get(t19996, NM(186), SITE(12714)); Value css12_17358 = get(t19996, NM(479), SITE(12715)); Value mixc18_17359 = get(t19996, NM(480), SITE(12716)); Value L5_17360 = get(t19996, NM(207), SITE(12717)); Value land3_17361 = get(t19996, NM(104), SITE(12718)); double T6_17362 = (num(h4_17355) * num(get(B14_17352, NM(302), SITE(12719)))); Value l_17363 = ({ const Value t19999 = ({ const bool t19998 = (T6_17362 > 40.0); !t19998 ? Value(t19998) : ({ Value t19997 = get(K2_17351, NM(508), SITE(12720)); element(t19997, add(name_17353, TX(498))); }); }); truthy(t19999) ? t19999 : element(get(K2_17351, NM(508), SITE(12721)), name_17353); }); Value g_17364 = element(l_17363, Jmod(num(n3_17356), num(lengthOf(l_17363, SITE(12722))))); Value X_17365 = ({ const Value t20000 = B14_17352; ({ const Value t20001[] = {x_17354}; invoke(t20000, NM(481), SITE(12723), t20001, uint32_t(1)); }); }); Value Y_17366 = ({ const Value t20002 = B14_17352; ({ const Value t20003[] = {Value(0.0), x_17354}; invoke(t20002, NM(485), SITE(12724), t20003, uint32_t(2)); }); }); Value gold2_17367 = ({ Value t20005; t20005 = ({ const Value t20006 = get(land3_17361, NM(1116), SITE(12725)); if (t20006.none()) goto L20004; element(t20006, name_17353); }); L20004: t20005; }); Value stem2_17370 = ({ const Value t20014 = ({ const Value t20013 = ({ Value t20008; t20008 = ({ const Value t20009 = get(get(get(K2_17351, NM(515), SITE(12726)), NM(104), SITE(12727)), NM(1117), SITE(12728)); if (t20009.none()) goto L20007; element(t20009, name_17353); }); L20007: t20008; }); truthy(t20013) ? t20013 : ({ Value t20011; t20011 = ({ const Value t20012 = get(get(get(K2_17351, NM(515), SITE(12729)), NM(104), SITE(12730)), NM(1118), SITE(12731)); if (t20012.none()) goto L20010; element(t20012, name_17353); }); L20010: t20011; }); }); truthy(t20014) ? t20014 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t20015 = gold2_17367; !truthy(t20015) ? t20015 : Value(less(get(K2_17351, NM(294), SITE(12732)), Value(0.5), 1)); }))) {
{
Value wood5_17381 = f1325(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_17358, L5_17360, mixc18_17359); Value q2_17382 = ({ Value t20016 = get(get(K2_17351, NM(508), SITE(12733)), NM(294), SITE(12734)); element(t20016, Jmod(num(n3_17356), num(lengthOf(get(get(K2_17351, NM(508), SITE(12735)), NM(294), SITE(12736)), SITE(12737))))); });
for (Walk t20017(listed({Value(0.0), Value(1.0)})); t20017.next();) { Value pass2_17383 = t20017.now();
{
(void)({ const Value t20018 = c2_17357; invoke(t20018, NM(119), SITE(12738), nullptr, uint32_t(0)); });
for (Walk t20019(q2_17382); t20019.next();) { const Value t20020 = listOf(t20019.now()); Value a2_17384 = element(t20020, 0.0); Value b_17385 = element(t20020, 1.0); Value e_17386 = element(t20020, 2.0); Value f3_17387 = element(t20020, 3.0); Value deep4_17388 = element(t20020, 4.0);
{
if (!equal(Value((less(deep4_17388, Value(2.0), 1) ? 0.0 : 1.0)), pass2_17383)) {
continue;
}
(void)({ const Value t20021 = c2_17357; ({ const Value t20022[] = {add(X_17365, Value((num(a2_17384) * T6_17362))), Value((num(Y_17366) - (num(b_17385) * T6_17362)))}; invoke(t20021, NM(326), SITE(12739), t20022, uint32_t(2)); }); });
(void)({ const Value t20023 = c2_17357; ({ const Value t20024[] = {add(X_17365, Value((num(e_17386) * T6_17362))), Value((num(Y_17366) - (num(f3_17387) * T6_17362)))}; invoke(t20023, NM(276), SITE(12740), t20024, uint32_t(2)); }); });
}
}
(void)({ const Value t20025 = TX(225); set(c2_17357, NM(325), t20025, SITE(12741)); t20025; });
(void)({ const Value t20026 = wood5_17381; set(c2_17357, NM(289), t20026, SITE(12742)); t20026; });
(void)({ const Value t20029 = (truthy(pass2_17383) ? ({ const Value t20027[] = {Value((T6_17362 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_264, undefined, t20027, uint32_t(3)); }) : ({ const Value t20028[] = {Value((T6_17362 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_264, undefined, t20028, uint32_t(3)); })); set(c2_17357, NM(290), t20029, SITE(12743)); t20029; });
(void)({ const Value t20030 = c2_17357; invoke(t20030, NM(291), SITE(12744), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t20031 = c2_17357; invoke(t20031, NM(119), SITE(12745), nullptr, uint32_t(0)); });
(void)({ const Value t20032 = q2_17382; ({ const Value t20033[] = {Value(function(w1326, "", 2, {c2_17357, X_17365, Value(T6_17362), Y_17366}, 2))}; invoke(t20032, NM(21), SITE(12746), t20033, uint32_t(1)); }); });
(void)({ const Value t20035 = ({ const Value t20034[] = {Value((T6_17362 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t20034, uint32_t(3)); }); set(c2_17357, NM(290), t20035, SITE(12747)); t20035; });
(void)({ const Value t20036 = c2_17357; invoke(t20036, NM(291), SITE(12748), nullptr, uint32_t(0)); });
(void)({ const Value t20037 = TX(241); set(c2_17357, NM(325), t20037, SITE(12749)); t20037; });
return undefined;
}
}
Value leaf4_17371 = ({ const Value t20039 = ({ const Value t20038 = element(get(land3_17361, NM(1082), SITE(12750)), name_17353); truthy(t20038) ? t20038 : get(get(land3_17361, NM(1082), SITE(12751)), NM(15), SITE(12752)); }); truthy(t20039) ? t20039 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_17367)) {
(void)(leaf4_17371 = ({ const Value t20040[] = {leaf4_17371, gold2_17367, Value((0.5 * num(get(K2_17351, NM(511), SITE(12753)))))}; call(mixc18_17359, undefined, t20040, uint32_t(3)); }));
}
Value paint4_17372 = f1324(({ const Value t20041 = K2_17351; ({ const Value t20042[] = {({ const Value t20043 = L5_17360; ({ const Value t20044[] = {leaf4_17371}; invoke(t20043, NM(193), SITE(12754), t20044, uint32_t(1)); }); }), Value(0.45)}; invoke(t20041, NM(512), SITE(12755), t20042, uint32_t(2)); }); }), mixc18_17359, L5_17360);
(void)f1327(listed({g_17364}), paint4_17372, MISSING, c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358);
if (truthy(({ const bool t20045 = less(get(K2_17351, NM(559), SITE(12756)), Value(0.2), 1); !t20045 ? Value(t20045) : get(g_17364, NM(486), SITE(12757)); }))) {
(void)({ Value t20048 = get(g_17364, NM(486), SITE(12758)); Value t20049 = ({ const Value t20046[] = {get(L5_17360, NM(104), SITE(12759)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t20047 = (0.2 + (0.16 * num(get(L5_17360, NM(548), SITE(12760))))); (t20047 + (0.64 * num(get(L5_17360, NM(502), SITE(12761))))); }))}; call(mixc18_17359, undefined, t20046, uint32_t(3)); }); f1327(t20048, t20049, (0.85 * num(get(K2_17351, NM(559), SITE(12762)))), c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
}
(void)({ Value t20056 = ({ const Value t20053 = get(g_17364, NM(53), SITE(12763)); truthy(t20053) ? t20053 : (truthy(get(g_17364, NM(52), SITE(12765))) ? listed({get(g_17364, NM(52), SITE(12764))}) : (less(({ const Value t20052[] = {g_17364}; call(G.low2_2144, undefined, t20052, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t20050[] = {g_17364}; call(G.low2_2144, undefined, t20050, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t20051[] = {g_17364}; call(G.low2_2144, undefined, t20051, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1327(t20056, f1324(({ const Value t20054 = L5_17360; ({ const Value t20055[] = {stem2_17370}; invoke(t20054, NM(193), SITE(12766), t20055, uint32_t(1)); }); }), mixc18_17359, L5_17360), MISSING, c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
(void)({ const Value t20057 = c2_17357; invoke(t20057, NM(119), SITE(12767), nullptr, uint32_t(0)); });
(void)({ const Value t20058 = K2_17351; ({ const Value t20059[] = {c2_17357, g_17364, X_17365, Y_17366, Value(T6_17362)}; invoke(t20058, NM(509), SITE(12768), t20059, uint32_t(5)); }); });
(void)({ const Value t20060 = get(K2_17351, NM(190), SITE(12769)); set(c2_17357, NM(289), t20060, SITE(12770)); t20060; });
(void)({ const double t20061 = 0.7; set(c2_17357, NM(290), Value(t20061), SITE(12771)); t20061; });
(void)({ const Value t20062 = c2_17357; invoke(t20062, NM(35), SITE(12772), nullptr, uint32_t(0)); });
(void)({ const Value t20063 = c2_17357; const Value t20065 = get(t20063, NM(30), SITE(12773)); const double t20066 = (num(t20065) * 0.35); set(t20063, NM(30), Value(t20066), SITE(12774)); t20066; });
(void)({ const Value t20067 = c2_17357; invoke(t20067, NM(291), SITE(12775), nullptr, uint32_t(0)); });
(void)({ const Value t20068 = c2_17357; invoke(t20068, NM(40), SITE(12776), nullptr, uint32_t(0)); });
Value w_17374 = ({ const Value t20069[] = {name_17353, g_17364}; call(G.workOf_284, undefined, t20069, uint32_t(2)); });
if (!truthy(w_17374)) {
return undefined;
}
double day17_17375 = (0.28 + (0.72 * num(get(L5_17360, NM(502), SITE(12777))))); Value sun_17376 = ({ const Value t20070[] = {Value((0.45 + (0.55 * ({ Value t20072 = get(L5_17360, NM(501), SITE(12778)); Jmax(num(t20072), ({ const double t20071 = (0.7 * num(get(L5_17360, NM(513), SITE(12779)))); truthy(t20071) ? t20071 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t20070, uint32_t(1)); }); Value BLACK23_17377 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_17378 = ({ const Value t20073[] = {paint4_17372, ({ const Value t20074[] = {({ const Value t20075 = L5_17360; ({ const Value t20076[] = {leaf4_17371}; invoke(t20075, NM(66), SITE(12780), t20076, uint32_t(1)); }); }), get(L5_17360, NM(349), SITE(12781)), Value(0.22)}; call(mixc18_17359, undefined, t20074, uint32_t(3)); }), Value(0.62)}; call(mixc18_17359, undefined, t20073, uint32_t(3)); });
(void)f1327(get(w_17374, NM(68), SITE(12782)), paint4_17372, MISSING, c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358);
(void)({ Value t20078 = get(w_17374, NM(65), SITE(12783)); f1327(t20078, ({ const Value t20077[] = {paint4_17372, BLACK23_17377, Value(0.36)}; call(mixc18_17359, undefined, t20077, uint32_t(3)); }), (0.6 * day17_17375), c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
(void)({ const Value t20079[] = {({ const Value t20080[] = {({ const Value t20081 = get(L5_17360, NM(271), SITE(12784)); truthy(t20081) ? t20081 : Value(0.0); })}; call(G.sunLean_1026, undefined, t20080, uint32_t(1)); }), Value(function(w1328, "", 2, {w_17374, light5_17378, Value(day17_17375), sun_17376, c2_17357, K2_17351, X_17365, Y_17366, Value(T6_17362), css12_17358}, 2))}; call(G.halves_1028, undefined, t20079, uint32_t(2)); });
(void)({ Value t20083 = get(w_17374, NM(69), SITE(12785)); f1327(t20083, ({ const Value t20082[] = {paint4_17372, BLACK23_17377, Value(0.72)}; call(mixc18_17359, undefined, t20082, uint32_t(3)); }), (0.6 * day17_17375), c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
return undefined;
}
// function 65859
Value w1614(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18043 = c.fn->held_()[0];  Value a2_18071 = c[0]; Value i_18072 = c[1]; 
return ({ const Value t24280 = a2_18071; ({ const Value t24281[] = {Value(({ double t24282 = (num(D11_18043) - 3.0); (t24282 - (num(i_18072) * 0.8)); })), get(G.Z_2175, NM(784), SITE(15484)), made(SHAPE(282), {Value(true)})}; invoke(t24280, NM(1136), SITE(15485), t24281, uint32_t(3)); }); });
}
// function 66208
Value w1636(const Call& c) { (void)c;   const Value S44_18133 = c.fn->held_()[0];  Value b_18139 = c[0]; Value i_18140 = c[1]; 
return ({ const Value t25011 = b_18139; ({ const Value t25012[] = {Value(({ double t25013 = (num(get(S44_18133, NM(7), SITE(15992))) - 2.0); (t25013 + (num(i_18140) * 0.9)); })), get(b_18139, NM(522), SITE(15993)), made(SHAPE(271), {Value(2.2)})}; invoke(t25011, NM(1136), SITE(15994), t25012, uint32_t(3)); }); });
}
// function 66352
static Sleeper g1656(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18163 = c[0]; 
Value w_18164 = ({ const Value t25238 = S44_18163; ({ const Value t25239[] = {TX(1367), TX(9)}; invoke(t25238, NM(1138), SITE(16163), t25239, uint32_t(2)); }); }); Value b_18165 = (co_await Each{({ const Value t25240[] = {S44_18163, w_18164, add(get(S44_18163, NM(7), SITE(16164)), Value(0.8))}; call(G.bring_7554, undefined, t25240, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25241 = w_18164; ({ const Value t25242[] = {Value(1.0)}; invoke(t25241, NM(143), SITE(16165), t25242, uint32_t(1)); }); })});
Value k_18166 = ({ const Value t25243 = S44_18163; ({ const Value t25244[] = {TX(1612), null, made(SHAPE(331), {Value((num(element(get(S44_18163, NM(545), SITE(16166)), 0.0)) - 2.0)), Value((num(get(S44_18163, NM(522), SITE(16167))) - 0.05)), Value(2.0)})}; invoke(t25243, NM(1139), SITE(16168), t25244, uint32_t(3)); }); }); Value l_18167 = ({ const Value t25245[] = {S44_18163, TX(1135), Value(2.0), TX(9)}; call(G.group3_2160, undefined, t25245, uint32_t(4)); });
(void)({ const Value t25246 = S44_18163; ({ const Value t25247[] = {({ const Value t25248 = S44_18163; ({ Arr* t25249 = array(1); spread(t25249, ({ const Value t25250 = l_18167; ({ const Value t25251[] = {Value(function(w1657, "", 2, {S44_18163}, 2))}; invoke(t25250, NM(16), SITE(16169), t25251, uint32_t(1)); }); })); const Value t25249r = invoke(t25248, NM(292), SITE(16170), t25249->a, uint32_t(t25249->n)); keep(t25249); t25249r; }); })}; invoke(t25246, NM(453), SITE(16171), t25247, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25252 = k_18166; ({ const Value t25253[] = {Value((num(get(S44_18163, NM(7), SITE(16172))) - 0.5)), get(S44_18163, NM(522), SITE(16173)), made(SHAPE(271), {Value(1.2)})}; invoke(t25252, NM(1136), SITE(16174), t25253, uint32_t(3)); }); })});
(void)({ const Value t25254 = S44_18163; ({ const Value t25255[] = {TX(1444), Value((-10.0)), element(l_18167, 0.0)}; invoke(t25254, NM(1122), SITE(16175), t25255, uint32_t(3)); }); });
(void)({ const Value t25256 = S44_18163; ({ const Value t25257[] = {({ const Value t25258 = element(l_18167, 0.0); ({ const Value t25259[] = {TX(1075), Value(8.0), made(SHAPE(299), {TX(636), Value((-1.0))})}; invoke(t25258, NM(1140), SITE(16176), t25259, uint32_t(3)); }); })}; invoke(t25256, NM(453), SITE(16177), t25257, uint32_t(1)); }); });
(void)({ const Value t25260 = S44_18163; ({ const Value t25261[] = {({ const Value t25262 = element(l_18167, 1.0); ({ const Value t25263[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25262, NM(143), SITE(16178), t25263, uint32_t(2)); }); })}; invoke(t25260, NM(453), SITE(16179), t25261, uint32_t(1)); }); });
(void)({ const Value t25264 = S44_18163; ({ const Value t25265[] = {TX(1602), Value((-8.0)), k_18166}; invoke(t25264, NM(1122), SITE(16180), t25265, uint32_t(3)); }); });
(void)({ const Value t25266 = S44_18163; ({ const Value t25267[] = {TX(1425), Value((-10.0)), b_18165, Value(0.6)}; invoke(t25266, NM(1122), SITE(16181), t25267, uint32_t(4)); }); });
(void)({ const double t25268 = 1.0; set(b_18165, NM(1160), Value(t25268), SITE(16182)); t25268; });
(void)({ const double t25269 = 1.0; set(k_18166, NM(1006), Value(t25269), SITE(16183)); t25269; });
(void)(co_await Each{({ const Value t25270 = S44_18163; ({ const Value t25271[] = {({ const Value t25272 = S44_18163; ({ const Value t25273[] = {Value(9.0), Value(15.0)}; invoke(t25272, NM(126), SITE(16184), t25273, uint32_t(2)); }); })}; invoke(t25270, NM(859), SITE(16185), t25271, uint32_t(1)); }); })});
(void)({ const double t25274 = 0.0; set(k_18166, NM(1006), Value(t25274), SITE(16186)); t25274; });
(void)(co_await Each{({ const Value t25275 = S44_18163; ({ const Value t25276[] = {Value(function(w1658, "", 0, {S44_18163}, 2)), Value(5.0)}; invoke(t25275, NM(1151), SITE(16187), t25276, uint32_t(2)); }); })});
(void)({ const Value t25277 = S44_18163; ({ const Value t25278[] = {TX(1602), Value((-8.0)), k_18166}; invoke(t25277, NM(1122), SITE(16188), t25278, uint32_t(3)); }); });
(void)({ const Value t25279 = S44_18163; ({ const Value t25280[] = {({ const Value t25281 = element(l_18167, 0.0); ({ const Value t25282[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25281, NM(143), SITE(16189), t25282, uint32_t(2)); }); })}; invoke(t25279, NM(453), SITE(16190), t25280, uint32_t(1)); }); });
(void)({ const double t25283 = (-1.0); set(k_18166, NM(370), Value(t25283), SITE(16191)); t25283; });
(void)(co_await Each{({ const Value t25284 = k_18166; ({ const Value t25285[] = {Value((num(element(get(S44_18163, NM(545), SITE(16192)), 0.0)) - 3.0)), get(S44_18163, NM(522), SITE(16193)), made(SHAPE(271), {Value(3.0)})}; invoke(t25284, NM(1136), SITE(16194), t25285, uint32_t(3)); }); })});
(void)({ const bool t25286 = true; set(k_18166, NM(1144), Value(t25286), SITE(16195)); t25286; });
Value m3_18168 = ({ const Value t25287 = S44_18163; ({ const Value t25288[] = {TX(1367), TX(9)}; invoke(t25287, NM(1138), SITE(16196), t25288, uint32_t(2)); }); });
(void)({ const Value t25289 = TX(1081); set(m3_18168, NM(84), t25289, SITE(16197)); t25289; });
(void)(co_await Each{({ const Value t25290 = m3_18168; ({ const Value t25291[] = {add(get(S44_18163, NM(7), SITE(16198)), Value(1.5)), get(S44_18163, NM(522), SITE(16199))}; invoke(t25290, NM(1136), SITE(16200), t25291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25292 = m3_18168; ({ const Value t25293[] = {TX(1386), Value(2.0)}; invoke(t25292, NM(1140), SITE(16201), t25293, uint32_t(2)); }); })});
(void)({ const double t25294 = 0.0; set(b_18165, NM(1160), Value(t25294), SITE(16202)); t25294; });
(void)(co_await Each{({ const Value t25295 = m3_18168; ({ const Value t25296[] = {TX(588), Value(5.0)}; invoke(t25295, NM(1140), SITE(16203), t25296, uint32_t(2)); }); })});
(void)({ const Value t25297 = ({ 0.0; undefined; }); set(m3_18168, NM(84), t25297, SITE(16204)); t25297; });
(void)(co_await Each{({ const Value t25298[] = {S44_18163, m3_18168, b_18165}; call(G.takeIn_7555, undefined, t25298, uint32_t(3)); })});
co_return undefined;
}
Value w1656(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1656(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66757
static Sleeper g1701(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18282 = c[0]; 
Value a2_18283 = ({ const Value t25955 = S44_18282; ({ const Value t25956[] = {TX(1139), TX(9)}; invoke(t25955, NM(1138), SITE(16615), t25956, uint32_t(2)); }); });
(void)({ const Value t25957 = TX(1078); set(a2_18283, NM(84), t25957, SITE(16616)); t25957; });
(void)(co_await Each{({ const Value t25958 = a2_18283; ({ const Value t25959[] = {get(S44_18282, NM(7), SITE(16617)), Value(23.8)}; invoke(t25958, NM(1136), SITE(16618), t25959, uint32_t(2)); }); })});
Value c2_18284 = ({ const Value t25960 = S44_18282; ({ const Value t25961[] = {TX(1464), get(a2_18283, NM(7), SITE(16619)), Value(23.84)}; invoke(t25960, NM(411), SITE(16620), t25961, uint32_t(3)); }); }); Value s2_18285 = ({ const Value t25962 = S44_18282; ({ const Value t25963[] = {TX(1501), add(get(a2_18283, NM(7), SITE(16621)), Value(0.75)), Value(23.8), made(SHAPE(280), {TX(655)})}; invoke(t25962, NM(411), SITE(16622), t25963, uint32_t(4)); }); }); Value b_18286 = ({ const Value t25964 = S44_18282; ({ const Value t25965[] = {TX(1283), add(get(a2_18283, NM(7), SITE(16623)), Value(0.75)), Value(23.78), made(SHAPE(8), {Value(0.4)})}; invoke(t25964, NM(411), SITE(16624), t25965, uint32_t(4)); }); });
(void)({ const double t25966 = 1.0; set(a2_18283, NM(370), Value(t25966), SITE(16625)); t25966; });
(void)({ const Value t25967 = TX(1324); set(a2_18283, NM(698), t25967, SITE(16626)); t25967; });
(void)({ const Value t25968 = S44_18282; ({ const Value t25969[] = {({ const Value t25970 = Value(function(w1702, "", 0, {S44_18282}, 0)); call(t25970, undefined, nullptr, uint32_t(0)); })}; invoke(t25968, NM(453), SITE(16627), t25969, uint32_t(1)); }); });
{ double i_18287 = 0.0;
for (; ({ double t25974 = i_18287; less(Value(t25974), ({ const Value t25972 = S44_18282; ({ const Value t25973[] = {Value(4.0), Value(6.0)}; invoke(t25972, NM(1137), SITE(16628), t25973, uint32_t(2)); }); }), 0); }); (i_18287 = (i_18287 + 1.0))) {
(void)(co_await Each{({ const Value t25975 = a2_18283; ({ const Value t25976[] = {({ const Value t25977 = S44_18282; ({ const Value t25978[] = {TX(1467), TX(1623), TX(1324), TX(1469)}; invoke(t25977, NM(1137), SITE(16629), t25978, uint32_t(4)); }); }), ({ const Value t25979 = S44_18282; ({ const Value t25980[] = {Value(5.0), Value(11.0)}; invoke(t25979, NM(126), SITE(16630), t25980, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t25981 = S44_18282; ({ const Value t25982[] = {TX(1078), ({ 0.0; undefined; })}; invoke(t25981, NM(1137), SITE(16631), t25982, uint32_t(2)); }); })})}; invoke(t25975, NM(1140), SITE(16632), t25976, uint32_t(3)); }); })});
} }
(void)({ const double t25983 = 0.0; set(a2_18283, NM(698), Value(t25983), SITE(16633)); t25983; });
(void)(co_await Each{({ const Value t25984 = a2_18283; ({ const Value t25985[] = {TX(1511), Value(2.4)}; invoke(t25984, NM(1140), SITE(16634), t25985, uint32_t(2)); }); })});
(void)({ const bool t25988 = ({ const bool t25987 = ({ const bool t25986 = true; set(b_18286, NM(1144), Value(t25986), SITE(16635)); t25986; }); set(s2_18285, NM(1144), Value(t25987), SITE(16636)); t25987; }); set(c2_18284, NM(1144), Value(t25988), SITE(16637)); t25988; });
(void)(co_await Each{({ const Value t25989 = a2_18283; ({ const Value t25990[] = {Value(1.0)}; invoke(t25989, NM(143), SITE(16638), t25990, uint32_t(1)); }); })});
co_return undefined;
}
Value w1701(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1701(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67618
Value w1806(const Call& c) { (void)c;   const Value S44_18584 = c.fn->held_()[0];  Value q2_18591 = c[0]; 
(void)({ const bool t27927 = true; set(q2_18591, NM(1144), Value(t27927), SITE(17873)); t27927; });
(void)({ const Value t27928 = S44_18584; ({ const Value t27929[] = {TX(25), get(q2_18591, NM(7), SITE(17874)), get(q2_18591, NM(522), SITE(17875)), Value(90.0), made(SHAPE(357), {get(q2_18591, NM(111), SITE(17876)), get(q2_18591, NM(792), SITE(17877))})}; invoke(t27928, NM(1149), SITE(17878), t27929, uint32_t(5)); }); });
return undefined;
}
// function 69569
Value w1913(const Call& c) { (void)c;   const Value P15_18903 = c.fn->held_()[0]; const Value l_18905 = c.fn->held_()[1];  Value x_18919 = c[0]; Value q2_18920 = c[1]; 
if (less(f1912(add(Value(50.0), q2_18920), P15_18903), Value(0.16), 3)) {
(void)({ Value t29756 = add(x_18919, Value((1.6 * (num(f1912(add(Value(80.0), q2_18920), P15_18903)) - 0.5)))); f1911(TX(700), t29756, Value((27.2 - (1.2 * num(f1912(add(Value(90.0), q2_18920), P15_18903))))), 0.22, 0.2, undefined, l_18905); });
}
return undefined;
}
// leg3 72141
Value f1945(Value l_19189, Value c2_19138) { 
(void)({ const Value t30381 = c2_19138; invoke(t30381, NM(119), SITE(19654), nullptr, uint32_t(0)); });
for (Walk t30382(l_19189); t30382.next();) { const Value t30383 = listOf(t30382.now()); Value a2_19190 = element(t30383, 0.0); Value b_19191 = element(t30383, 1.0); Value t_19192 = element(t30383, 2.0);
(void)({ const Value t30384 = c2_19138; ({ const Value t30385[] = {Value((num(a2_19190) - (num(t_19192) / 2.0))), b_19191}; invoke(t30384, NM(276), SITE(19655), t30385, uint32_t(2)); }); });
}
{ double i_19193 = (num(lengthOf(l_19189, SITE(19656))) - 1.0);
for (; (i_19193 >= 0.0); (i_19193 = (i_19193 - 1.0))) {
(void)({ const Value t30387 = c2_19138; ({ const Value t30388[] = {({ Value t30389 = element(element(l_19189, i_19193), 0.0); add(t30389, Value((num(element(element(l_19189, i_19193), 2.0)) / 2.0))); }), element(element(l_19189, i_19193), 1.0)}; invoke(t30387, NM(276), SITE(19657), t30388, uint32_t(2)); }); });
} }
(void)({ const Value t30390 = c2_19138; invoke(t30390, NM(277), SITE(19658), nullptr, uint32_t(0)); });
return undefined;
}
// is 74078
Value f1996(Value k_19971, Value R6_19937) { 
return (truthy(get(R6_19937, NM(1290), SITE(20566))) ? ({ const Value t32063 = R6_19937; ({ const Value t32064[] = {k_19971}; invoke(t32063, NM(1290), SITE(20565), t32064, uint32_t(1)); }); }) : Value((truthy(element(R6_19937, k_19971)) ? 1.0 : 0.0)));
}
// function 78808
Value w2067(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_20585 = c.fn->held_()[0];  Value p2_20604 = c[0]; 
return ({ const Value t33165[] = {p2_20604, Value(0.05), Value(less(hot3_20585, Value(0.7), 1))}; call(G.spud_2503, undefined, t33165, uint32_t(3)); });
}
// leafOf 79160
Value f2079(Value kind3_20673, Value doy_20674) { Globals& G = *now_; 
if (equal(kind3_20673, TX(1949))) {
{
double full_20675 = ({ Value t33351 = ({ const Value t33349[] = {doy_20674, Value(112.0), Value(136.0)}; call(G.ease_267, undefined, t33349, uint32_t(3)); }); (num(t33351) * (1.0 - num(({ const Value t33350[] = {doy_20674, Value(300.0), Value(322.0)}; call(G.ease_267, undefined, t33350, uint32_t(3)); })))); }); double bloom4_20676 = ({ Value t33354 = ({ const Value t33352[] = {doy_20674, Value(112.0), Value(120.0)}; call(G.ease_267, undefined, t33352, uint32_t(3)); }); (num(t33354) * (1.0 - num(({ const Value t33353[] = {doy_20674, Value(132.0), Value(142.0)}; call(G.ease_267, undefined, t33353, uint32_t(3)); })))); }); Value fall3_20677 = ({ const Value t33355[] = {doy_20674, Value(282.0), Value(304.0)}; call(G.ease_267, undefined, t33355, uint32_t(3)); });
return made(SHAPE(408), {({ const Value t33356[] = {({ const Value t33357[] = {({ const Value t33358[] = {listed({Value(116.0), Value(102.0), Value(84.0)}), listed({Value(92.0), Value(120.0), Value(58.0)}), Value(full_20675)}; call(G.mixc2_2529, undefined, t33358, uint32_t(3)); }), listed({Value(176.0), Value(146.0), Value(68.0)}), Value((num(fall3_20677) * full_20675))}; call(G.mixc2_2529, undefined, t33357, uint32_t(3)); }), listed({Value(250.0), Value(228.0), Value(232.0)}), Value((bloom4_20676 * 0.94))}; call(G.mixc2_2529, undefined, t33356, uint32_t(3)); }), Value(Jmax(full_20675, bloom4_20676)), Value(1.0)});
}
}
if (equal(kind3_20673, TX(1950))) {
{
Value up6_20678 = ({ const Value t33359[] = {doy_20674, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t33359, uint32_t(3)); }); double on14_20679 = (num(up6_20678) * (1.0 - num(({ const Value t33360[] = {doy_20674, Value(244.0), Value(252.0)}; call(G.ease_267, undefined, t33360, uint32_t(3)); }))));
return made(SHAPE(408), {listed({Value(106.0), Value(136.0), Value(60.0)}), Value(on14_20679), up6_20678});
}
}
if (equal(kind3_20673, TX(1948))) {
{
Value gold2_20680 = ({ const Value t33361[] = {doy_20674, Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t33361, uint32_t(3)); }); double bare6_20681 = ({ Value t33364 = ({ const Value t33362[] = {doy_20674, Value(148.0), Value(176.0)}; call(G.ease_267, undefined, t33362, uint32_t(3)); }); (num(t33364) * (1.0 - num(({ const Value t33363[] = {doy_20674, Value(244.0), Value(272.0)}; call(G.ease_267, undefined, t33363, uint32_t(3)); })))); });
return made(SHAPE(408), {({ const Value t33365[] = {listed({Value(98.0), Value(126.0), Value(62.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value((num(gold2_20680) * (1.0 - num(({ const Value t33366[] = {doy_20674, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t33366, uint32_t(3)); })))))}; call(G.mixc2_2529, undefined, t33365, uint32_t(3)); }), Value((1.0 - bare6_20681)), Value(1.0)});
}
}
if (equal(kind3_20673, TX(1951))) {
return made(SHAPE(409), {listed({Value(70.0), Value(98.0), Value(54.0)}), Value(1.0), Value(1.0), Value(((less(doy_20674, Value(300.0), 1) || less(doy_20674, Value(40.0), 0)) ? 1.0 : (less(doy_20674, Value(150.0), 0) ? 0.6 : 0.0)))});
}
return made(SHAPE(408), {({ const Value t33367[] = {listed({Value(124.0), Value(148.0), Value(80.0)}), listed({Value(150.0), Value(148.0), Value(88.0)}), Value((0.5 * ({ double t33370 = (1.0 - num(({ const Value t33368[] = {doy_20674, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t33368, uint32_t(3)); }))); Jmax(t33370, num(({ const Value t33369[] = {doy_20674, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t33369, uint32_t(3)); }))); })))}; call(G.mixc2_2529, undefined, t33367, uint32_t(3)); }), Value(1.0), ({ const Value t33371[] = {Value(0.45), Value(1.0), Value(({ double t33374 = (1.0 - num(({ const Value t33372[] = {doy_20674, Value(30.0), Value(60.0)}; call(G.ease_267, undefined, t33372, uint32_t(3)); }))); Jmax(t33374, num(({ const Value t33373[] = {doy_20674, Value(80.0), Value(190.0)}; call(G.ease_267, undefined, t33373, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t33371, uint32_t(3)); })});
}
// function 80032
Value w2134(const Call& c) { (void)c;     Value q2_21116 = c[0]; 
return Value(!equal(get(get(q2_21116, NM(152), SITE(22052)), NM(83), SITE(22053)), TX(42)));
}
// function 80379
Value w2205(const Call& c) { (void)c;   const Value blind_21347 = c.fn->held_()[0];  Value q2_21454 = c[0]; Value i_21455 = c[1]; 
return ({ const bool t34672 = (f2200(q2_21454) && !f2198(q2_21454)); !t34672 ? Value(t34672) : element(blind_21347, i_21455); });
}
// deg 82549
double f2281(Value Y2_22473, Box* yh_22212, Box* f3_22200) { Globals& G = *now_; 
return ({ double t37459 = std::atan(((num(yh_22212->v) - num(Y2_22473)) / num(f3_22200->v))); (t37459 / G.RAD8_2642); });
}
Value w2281(const Call& c) { (void)c; Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2281(c[0], yh_22212, f3_22200)); }
// pooled 82809
Value f2300(Value t_22654, bool close3_22655, Box* LIT6_22322, Box* c2_22179, Box* dz_22192, Box* f3_22200, Box* PX_22215, Box* PY_22216, Box* yh_22212, Box* carX_22210, Box* near14_22331, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* s2_22202, Box* H0_22209, Box* doy_22226, Value world_22181, Box* now5_22262, Box* RG_22193) { 
if (less(LIT6_22322->v, Value(0.01), 0)) {
return undefined;
}
Value old3_22656 = get(c2_22179->v, NM(468), SITE(24244));
(void)f2637(t_22654, Value(function(w2301, "", 2, {Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(close3_22655), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2)), near14_22331, X0_22315, X1_22316, LIT6_22322, L5_22237, doy_22226, world_22181, now5_22262, RG_22193);
(void)({ const Value t37824 = old3_22656; set(c2_22179->v, NM(468), t37824, SITE(24245)); t37824; });
return undefined;
}
// riverOf 84162
Value f2393(double X_23367, Value z_23368, Box* land3_22197) { 
return ({ const Value t39341 = ({ const Value t39340 = get(land3_22197->v, NM(1503), SITE(25003)); truthy(t39340) ? t39340 : Value(array()); }); ({ const Value t39342[] = {Value(function(w2394, "", 1, {Value(X_23367), z_23368, Value(reinterpret_cast<uint64_t>(land3_22197), 0)}, 2))}; invoke(t39341, NM(73), SITE(25004), t39342, uint32_t(1)); }); });
}
// see3 84408
Value f2415(Value T7_23544) { Globals& G = *now_; 
return ({ const Value t39816[] = {Value(((num(T7_23544) - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t39816, uint32_t(1)); });
}
// field5 85142
Value f2461(Value X2_23892, Value z_23865, Value world_22181, Box* land3_22197) { 
return (less(z_23865, Value(52.0), 0) ? ({ const Value t41044 = world_22181; ({ const Value t41045[] = {X2_23892}; invoke(t41044, NM(42), SITE(26014), t41045, uint32_t(1)); }); }) : ({ const Value t41046 = land3_22197->v; ({ const Value t41047[] = {X2_23892, z_23865}; invoke(t41046, NM(81), SITE(26015), t41047, uint32_t(2)); }); }));
}
Value w2461(const Call& c) { (void)c; const Value z_23865 = c.fn->held_()[0]; const Value world_22181 = c.fn->held_()[1]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2461(c[0], z_23865, world_22181, land3_22197)); }
// function 85689
Value w2487(const Call& c) { (void)c;   const double X_24113 = num(c.fn->held_()[0]);  Value i_24114 = c[0]; 
return Value(((equal(get(i_24114, NM(83), SITE(26284)), TX(486)) && less(Value(X_24113), get(i_24114, NM(103), SITE(26285)), 1)) && less(Value(X_24113), get(i_24114, NM(101), SITE(26286)), 0)));
}
// tall2 85742
double f2496(Value X_24144, Value g_24134, double m3_24138) { 
return ((0.78 * num(({ const Value t41604 = g_24134; ({ const Value t41605[] = {X_24144}; invoke(t41604, NM(145), SITE(26350), t41605, uint32_t(1)); }); }))) * m3_24138);
}
// puff3 86469
Value f2564(Value x_24577, Value y_24578, Value r4_24579, Value col_24580, Value a2_24581, Box* c2_22179) { Globals& G = *now_; 
Value g_24582 = ({ const Value t42746 = c2_22179->v; ({ const Value t42747[] = {x_24577, y_24578, Value(0.0), x_24577, y_24578, r4_24579}; invoke(t42746, NM(44), SITE(27061), t42747, uint32_t(6)); }); });
(void)({ const Value t42748 = g_24582; ({ const Value t42749[] = {Value(0.0), ({ const Value t42750[] = {col_24580, a2_24581}; call(G.css2_2578, undefined, t42750, uint32_t(2)); })}; invoke(t42748, NM(45), SITE(27062), t42749, uint32_t(2)); }); });
(void)({ const Value t42751 = g_24582; ({ const Value t42752[] = {Value(0.5), ({ const Value t42753[] = {col_24580, Value((num(a2_24581) * 0.55))}; call(G.css2_2578, undefined, t42753, uint32_t(2)); })}; invoke(t42751, NM(45), SITE(27063), t42752, uint32_t(2)); }); });
(void)({ const Value t42754 = g_24582; ({ const Value t42755[] = {Value(1.0), ({ const Value t42756[] = {col_24580, Value(0.0)}; call(G.css2_2578, undefined, t42756, uint32_t(2)); })}; invoke(t42754, NM(45), SITE(27064), t42755, uint32_t(2)); }); });
(void)({ const Value t42757 = g_24582; set(c2_22179->v, NM(27), t42757, SITE(27065)); t42757; });
(void)({ const Value t42758 = c2_22179->v; ({ const Value t42759[] = {Value((num(x_24577) - num(r4_24579))), Value((num(y_24578) - num(r4_24579))), Value((num(r4_24579) * 2.0)), Value((num(r4_24579) * 2.0))}; invoke(t42758, NM(46), SITE(27066), t42759, uint32_t(4)); }); });
return undefined;
}
// function 82948
Value w2667(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_25049 = c.fn->held_()[1]; Box* Y_22347 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_25050 = num(c.fn->held_()[3]); Box* SP_22282 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t43630 = c2_22179->v; ({ const Value t43631[] = {x02_25049, element(Y_22347->v, 0.0)}; invoke(t43630, NM(326), SITE(27570), t43631, uint32_t(2)); }); });
{ double i_25053 = 1.0;
for (; (i_25053 < N8_25050); (i_25053 = (i_25053 + 1.0))) {
(void)({ const Value t43633 = c2_22179->v; ({ const Value t43634[] = {add(x02_25049, Value(({ double t43635 = i_25053; (t43635 * num(SP_22282->v)); }))), element(Y_22347->v, i_25053)}; invoke(t43633, NM(276), SITE(27571), t43634, uint32_t(2)); }); });
} }
(void)({ const Value t43636 = c2_22179->v; ({ const Value t43637[] = {add(x02_25049, Value((N8_25050 * num(SP_22282->v)))), add(bot_22213->v, Value(2.0))}; invoke(t43636, NM(276), SITE(27572), t43637, uint32_t(2)); }); });
(void)({ const Value t43638 = c2_22179->v; ({ const Value t43639[] = {x02_25049, add(bot_22213->v, Value(2.0))}; invoke(t43638, NM(276), SITE(27573), t43639, uint32_t(2)); }); });
(void)({ const Value t43640 = c2_22179->v; invoke(t43640, NM(277), SITE(27574), nullptr, uint32_t(0)); });
return undefined;
}
// drawAhead 86944
Value f2718(Value c2_25358, Value box11_25359, Value world_25360, Value st6_25361) { Globals& G = *now_; 
const Value t43874 = box11_25359; needObject(t43874); Value x_25362 = get(t43874, NM(7), SITE(27749)); Value y_25363 = get(t43874, NM(8), SITE(27750)); Value w_25364 = get(t43874, NM(4), SITE(27751)); Value h4_25365 = get(t43874, NM(140), SITE(27752)); Value km_25366 = ({ const Value t43875 = get(st6_25361, NM(1628), SITE(27753)); truthy(t43875) ? t43875 : Value(20.0); }); double a2_25367 = ({ Value t43876 = get(st6_25361, NM(103), SITE(27754)); (num(t43876) - (num(km_25366) * 60.0)); }); Value b_25368 = ({ Value t43877 = get(st6_25361, NM(103), SITE(27755)); add(t43877, Value((num(km_25366) * 940.0))); }); double D11_25369 = Jround(({ double t43878 = (num(km_25366) * 1000.0); (t43878 / Jround((num(w_25364) / 3.0))); })); double R6_25370 = (std::ceil((G.CLIMB_2714 / D11_25369)) + 1.0); double i0_25371 = std::floor((a2_25367 / D11_25369)); double i1_25372 = std::ceil((num(b_25368) / D11_25369)); double N8_25373 = ((i1_25372 - i0_25371) + (2.0 * R6_25370)); Value H7_25374 = ({ const Value t43879 = world_25360; ({ const Value t43880[] = {Value(((i0_25371 - R6_25370) * D11_25369)), Value(((i1_25372 + R6_25370) * D11_25369)), Value(N8_25373)}; invoke(t43879, NM(657), SITE(27756), t43880, uint32_t(3)); }); });
Value l_25377 = listed({listed({Value(a2_25367), f2720(Value(a2_25367), D11_25369, H7_25374, i0_25371, R6_25370)})});
{ double i_25414 = (i0_25371 + 1.0);
for (; (i_25414 < i1_25372); (i_25414 = (i_25414 + 1.0))) {
(void)({ const Value t43882 = l_25377; ({ const Value t43883[] = {listed({Value((i_25414 * D11_25369)), f2719(i_25414, H7_25374, i0_25371, R6_25370)})}; invoke(t43882, NM(2), SITE(27757), t43883, uint32_t(1)); }); });
} }
(void)({ const Value t43884 = l_25377; ({ const Value t43885[] = {listed({b_25368, f2720(b_25368, D11_25369, H7_25374, i0_25371, R6_25370)})}; invoke(t43884, NM(2), SITE(27758), t43885, uint32_t(1)); }); });
Box* lo_25378 = box(Value(INFINITY)); Value hi_25379 = Value((-INFINITY));
for (Walk t43886(l_25377); t43886.next();) { Value q2_25415 = t43886.now();
{
if (({ Value t43887 = element(q2_25415, 1.0); less(t43887, lo_25378->v, 0); })) {
(void)(lo_25378->v = element(q2_25415, 1.0));
}
if (({ Value t43888 = element(q2_25415, 1.0); less(t43888, hi_25379, 1); })) {
(void)(hi_25379 = element(q2_25415, 1.0));
}
}
}
Value air_25380 = get(st6_25361, NM(732), SITE(27759)); Value soft9_25381 = (truthy(air_25380) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(27760))); double span7_25382 = Jmax(120.0, ({ Value t43889 = hi_25379; (num(t43889) - num(lo_25378->v)); })); double base11_25383 = (num(add(y_25363, h4_25365)) - 15.0);

(void)({ const Value t43890 = c2_25358; invoke(t43890, NM(35), SITE(27761), nullptr, uint32_t(0)); });
(void)({ const Value t43891 = c2_25358; invoke(t43891, NM(119), SITE(27762), nullptr, uint32_t(0)); });
(void)f2724(l_25377, c2_25358, x_25362, a2_25367, b_25368, w_25364, base11_25383, lo_25378, span7_25382, h4_25365, air_25380);
(void)({ const Value t43892 = c2_25358; ({ const Value t43893[] = {add(x_25362, w_25364), Value(base11_25383)}; invoke(t43892, NM(276), SITE(27763), t43893, uint32_t(2)); }); });
(void)({ const Value t43894 = c2_25358; ({ const Value t43895[] = {x_25362, Value(base11_25383)}; invoke(t43894, NM(276), SITE(27764), t43895, uint32_t(2)); }); });
(void)({ const Value t43896 = c2_25358; invoke(t43896, NM(277), SITE(27765), nullptr, uint32_t(0)); });
if (truthy(air_25380)) {
{
Value q2_25421 = ({ const Value t43897 = c2_25358; ({ const Value t43898[] = {x_25362, Value(0.0), add(x_25362, w_25364), Value(0.0)}; invoke(t43897, NM(301), SITE(27766), t43898, uint32_t(4)); }); });
for (Walk t43899(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t43899.next();) { const Value t43900 = listOf(t43899.now()); Value p_25422 = element(t43900, 0.0); Value a3_25423 = element(t43900, 1.0);
(void)({ const Value t43901 = q2_25421; ({ const Value t43902[] = {p_25422, glue({TX(21), a3_25423, TX(22)})}; invoke(t43901, NM(45), SITE(27767), t43902, uint32_t(2)); }); });
}
(void)({ const Value t43903 = q2_25421; set(c2_25358, NM(27), t43903, SITE(27768)); t43903; });
}
} else {
(void)({ const Value t43904 = TX(2072); set(c2_25358, NM(27), t43904, SITE(27769)); t43904; });
}
(void)({ const Value t43905 = c2_25358; invoke(t43905, NM(204), SITE(27770), nullptr, uint32_t(0)); });
if (truthy(air_25380)) {
{
(void)({ const Value t43906 = TX(2073); set(c2_25358, NM(37), t43906, SITE(27771)); t43906; });
(void)({ const double t43907 = 4.0; set(c2_25358, NM(25), Value(t43907), SITE(27772)); t43907; });
}
}
(void)({ const Value t43908 = c2_25358; invoke(t43908, NM(119), SITE(27773), nullptr, uint32_t(0)); });
(void)f2724(l_25377, c2_25358, x_25362, a2_25367, b_25368, w_25364, base11_25383, lo_25378, span7_25382, h4_25365, air_25380);
(void)({ const Value t43909 = (truthy(air_25380) ? soft9_25381 : get(G.C_30, NM(215), SITE(27774))); set(c2_25358, NM(289), t43909, SITE(27775)); t43909; });
(void)({ const double t43910 = 1.2; set(c2_25358, NM(290), Value(t43910), SITE(27776)); t43910; });
(void)({ const Value t43911 = c2_25358; invoke(t43911, NM(291), SITE(27777), nullptr, uint32_t(0)); });
(void)({ const Value t43912 = get(G.C_30, NM(1629), SITE(27778)); set(c2_25358, NM(27), t43912, SITE(27779)); t43912; });
(void)({ const Value t43913 = c2_25358; ({ const Value t43914[] = {x_25362, Value(base11_25383), w_25364, Value(1.0)}; invoke(t43913, NM(46), SITE(27780), t43914, uint32_t(4)); }); });
double per_25388 = ((num(b_25368) - a2_25367) / num(w_25364)); Value all6_25389 = ({ const Value t43915 = world_25360; ({ const Value t43916[] = {Value((a2_25367 - 9000.0)), add(b_25368, Value(6000.0))}; invoke(t43915, NM(100), SITE(27781), t43916, uint32_t(2)); }); }); Value lofty_25390 = ({ const Value t43918 = get(get(world_25360, NM(104), SITE(27782)), NM(870), SITE(27783)); !truthy(t43918) ? t43918 : ({ const Value t43917[] = {world_25360}; call(G.landOf_2691, undefined, t43917, uint32_t(1)); }); }); Value eye5_25391 = ({ const Value t43922 = ({ Value t43920; t43920 = ({ const Value t43921 = get(get(world_25360, NM(104), SITE(27784)), NM(1464), SITE(27785)); if (t43921.none()) goto L43919; get(t43921, NM(287), SITE(27786)); }); L43919: t43920; }); truthy(t43922) ? t43922 : get(G.CAM_2643, NM(287), SITE(27787)); }); Value marks5_25393 = Value(array());
for (Walk t43923(all6_25389); t43923.next();) { Value i_25425 = t43923.now();
{
Value K2_25426 = get(i_25425, NM(83), SITE(27788)); Value S_3_25427 = (equal(K2_25426, TX(587)) ? ({ const Value t43924[] = {get(get(world_25360, NM(104), SITE(27789)), NM(80), SITE(27790)), get((truthy(lofty_25390) ? ({ const Value t43925 = lofty_25390; ({ const Value t43926[] = {i_25425, eye5_25391}; invoke(t43925, NM(1621), SITE(27791), t43926, uint32_t(2)); }); }) : i_25425), NM(603), SITE(27792))}; call(G.sightOf_1580, undefined, t43924, uint32_t(2)); }) : null); double id_25428 = (std::fabs(Jmod((num(get(i_25425, NM(103), SITE(27793))) * 7.919), 1000.0)) / 1000.0); double long4_25429 = (truthy(get(i_25425, NM(101), SITE(27796))) ? ({ Value t43927 = get(i_25425, NM(101), SITE(27794)); (num(t43927) - num(get(i_25425, NM(103), SITE(27795)))); }) : 0.0); Value at__25430 = (equal(K2_25426, TX(61)) ? add(get(i_25425, NM(103), SITE(27797)), Value((long4_25429 / 2.0))) : get(i_25425, NM(103), SITE(27798)));
Value m3_25431 = (equal(K2_25426, TX(54)) ? listed({TX(54), Value(5.0), TX(2), Value(0.0)}) : (equal(K2_25426, TX(55)) ? listed({TX(55), Value(4.0), TX(2), Value(0.0)}) : (equal(K2_25426, TX(61)) ? listed({TX(61), Value(3.0), ((long4_25429 > 500.0) ? ({ const Value t43928 = get(i_25425, NM(91), SITE(27799)); truthy(t43928) ? t43928 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K2_25426, TX(595)) ? listed({TX(595), Value(2.0), TX(2074), Value(1.0)}) : (equal(K2_25426, TX(594)) ? listed({TX(2), Value(0.0), ({ Value t43929 = add(get(i_25425, NM(91), SITE(27800)), TX(67)); add(t43929, f2726(get(i_25425, NM(42), SITE(27801)), st6_25361)); }), Value(9.0)}) : (equal(K2_25426, TX(486)) ? listed({TX(2), Value(0.0), get(i_25425, NM(91), SITE(27802)), Value(7.0)}) : (truthy(({ const Value t43930 = S_3_25427; !truthy(t43930) ? t43930 : Value(!truthy(get(S_3_25427, NM(1631), SITE(27806)))); })) ? listed({get(S_3_25427, NM(1630), SITE(27803)), Value(1.0), (equal(get(S_3_25427, NM(91), SITE(27805)), TX(659)) ? TX(2) : get(S_3_25427, NM(91), SITE(27804))), Value(3.0)}) : null)))))));
if (truthy(m3_25431)) {
(void)({ const Value t43931 = marks5_25393; ({ const Value t43932[] = {made(SHAPE(500), {at__25430, Value(long4_25429), element(m3_25431, 0.0), add(element(m3_25431, 1.0), Value(id_25428)), element(m3_25431, 2.0), add(element(m3_25431, 3.0), Value(id_25428)), Value(0.0)})}; invoke(t43931, NM(2), SITE(27807), t43932, uint32_t(1)); }); });
}
}
}
(void)({ const Value t43934 = ({ const Value t43933[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43933, uint32_t(2)); }); set(c2_25358, NM(26), t43934, SITE(27808)); t43934; });
for (Walk t43935(marks5_25393); t43935.next();) { Value q2_25432 = t43935.now();
if (truthy(get(q2_25432, NM(91), SITE(27809)))) {
(void)({ const double t43938 = (num(get(({ const Value t43936 = c2_25358; ({ const Value t43937[] = {get(q2_25432, NM(91), SITE(27810))}; invoke(t43936, NM(28), SITE(27811), t43937, uint32_t(1)); }); }), NM(29), SITE(27812))) / 2.0); set(q2_25432, NM(1013), Value(t43938), SITE(27813)); t43938; });
}
}
(void)({ const Value t43939 = marks5_25393; ({ const Value t43940[] = {Value(function(w2727, "", 2, {}, 2))}; invoke(t43939, NM(78), SITE(27814), t43940, uint32_t(1)); }); });
Value ax2_25394 = f2721(get(st6_25361, NM(103), SITE(27815)), x_25362, a2_25367, b_25368, w_25364); double ay2_25395 = f2722(({ const Value t43941 = world_25360; ({ const Value t43942[] = {get(st6_25361, NM(103), SITE(27816))}; invoke(t43941, NM(42), SITE(27817), t43942, uint32_t(1)); }); }), base11_25383, lo_25378, span7_25382, h4_25365, air_25380); Value below5_25396 = Value(array());
double own9_25399 = (num(f2721(get(st6_25361, NM(103), SITE(27818)), x_25362, a2_25367, b_25368, w_25364)) - num(x_25362)); double past_25400 = 300.0; Value told6_25401 = ((equal(get(G.NAMES5_2715, NM(515), SITE(27822)), world_25360) && (std::fabs(((num(get(G.NAMES5_2715, NM(1632), SITE(27823))) / per_25388) - 1.0)) < 0.01)) ? G.NAMES5_2715 : ({ const Value t43943 = global(NM(50), SITE(27819)); ({ const Value t43944[] = {G.NAMES5_2715, made(SHAPE(501), {world_25360, Value(per_25388), construct(global(NM(653), SITE(27820)), nullptr, uint32_t(0))})}; invoke(t43943, NM(55), SITE(27821), t43944, uint32_t(2)); }); })); Value T6_25402 = get(told6_25401, NM(302), SITE(27824));
if (less(get(T6_25402, NM(111), SITE(27825)), Value(400.0), 1)) {
{
for (Walk t43945(({ Arr* t43946 = array(1); spread(t43946, ({ const Value t43947 = T6_25402; invoke(t43947, NM(112), SITE(27826), nullptr, uint32_t(0)); })); Value{t43946}; })); t43945.next();) { Value k_25441 = t43945.now();
if (less(k_25441, Value(((a2_25367 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t43948 = T6_25402; ({ const Value t43949[] = {k_25441}; invoke(t43948, NM(115), SITE(27827), t43949, uint32_t(1)); }); });
}
}
}
}
Value named_25404 = ({ const Value t43950 = marks5_25393; ({ const Value t43951[] = {Value(function(w2732, "", 1, {}, 2))}; invoke(t43950, NM(70), SITE(27828), t43951, uint32_t(1)); }); });
for (Walk t43952(named_25404); t43952.next();) { Value q2_25446 = t43952.now();
(void)({ const Value t43955 = ({ const Value t43953 = T6_25402; ({ const Value t43954[] = {Value(f2733(q2_25446))}; invoke(t43953, NM(75), SITE(27829), t43954, uint32_t(1)); }); }); set(q2_25446, NM(174), t43955, SITE(27830)); t43955; });
}
for (Walk t43956(named_25404); t43956.next();) { Value q2_25447 = t43956.now();
if (!truthy(get(q2_25447, NM(174), SITE(27831)))) {
(void)({ const Value t43957 = T6_25402; ({ const Value t43958[] = {Value(f2733(q2_25447)), ({ const Value t43961 = made(SHAPE(502), {({ const Value t43959 = named_25404; ({ const Value t43960[] = {Value(function(w2734, "", 1, {q2_25447, Value(own9_25399), Value(past_25400), Value(per_25388)}, 2))}; invoke(t43959, NM(529), SITE(27832), t43960, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_25447, NM(174), t43961, SITE(27833)); t43961; })}; invoke(t43957, NM(76), SITE(27834), t43958, uint32_t(2)); }); });
}
}
for (Walk t43962(named_25404); t43962.next();) { Value q2_25449 = t43962.now();
if (truthy(({ const bool t43966 = (!truthy(get(get(q2_25449, NM(174), SITE(27835)), NM(220), SITE(27836))) && (({ Value t43963 = get(q2_25449, NM(103), SITE(27837)); (num(t43963) - num(get(st6_25361, NM(103), SITE(27838)))); }) > (past_25400 * 3.0))); !t43966 ? Value(t43966) : ({ const Value t43964 = named_25404; ({ const Value t43965[] = {Value(function(w2735, "", 1, {q2_25449, st6_25361, Value(past_25400), Value(own9_25399), Value(per_25388)}, 2))}; invoke(t43964, NM(529), SITE(27839), t43965, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t43967 = true; set(get(q2_25449, NM(174), SITE(27840)), NM(220), Value(t43967), SITE(27841)); t43967; });
(void)({ Value t43969 = get(q2_25449, NM(174), SITE(27843)); ({ const Value t43968 = get(st6_25361, NM(103), SITE(27842)); set(t43969, NM(123), t43968, SITE(27844)); t43968; }); });
}
}
}
Value stops2_25406 = ({ const Value t43970 = marks5_25393; ({ const Value t43971[] = {Value(function(w2736, "", 1, {}, 2))}; invoke(t43970, NM(70), SITE(27845), t43971, uint32_t(1)); }); });
for (Walk t43972(marks5_25393); t43972.next();) { Value q2_25452 = t43972.now();
(void)({ const double t43973 = 0.0; set(q2_25452, NM(1633), Value(t43973), SITE(27846)); t43973; });
}
(void)({ const Value t43974 = stops2_25406; ({ const Value t43975[] = {Value(function(w2737, "", 2, {stops2_25406, Value(per_25388)}, 2))}; invoke(t43974, NM(21), SITE(27847), t43975, uint32_t(1)); }); });
for (Walk t43976(all6_25389); t43976.next();) { Value i_25457 = t43976.now();
{
if ((!equal(get(i_25457, NM(83), SITE(27848)), TX(61)) && !equal(get(i_25457, NM(83), SITE(27849)), TX(592)))) {
continue;
}
Value p_25458 = f2721(get(i_25457, NM(103), SITE(27850)), x_25362, a2_25367, b_25368, w_25364); Value e_25459 = f2721(get(i_25457, NM(101), SITE(27851)), x_25362, a2_25367, b_25368, w_25364);
if ((less(p_25458, add(x_25362, w_25364), 1) || less(e_25459, x_25362, 0))) {
continue;
}
bool t_25460 = equal(get(i_25457, NM(83), SITE(27852)), TX(61));
(void)({ const Value t43977 = (t_25460 ? get(G.C_30, NM(602), SITE(27853)) : get(G.C_30, NM(39), SITE(27854))); set(c2_25358, NM(289), t43977, SITE(27855)); t43977; });
(void)({ const double t43978 = (t_25460 ? 2.4 : 1.4); set(c2_25358, NM(290), Value(t43978), SITE(27856)); t43978; });
double s0_25461 = Jmax(num(get(i_25457, NM(103), SITE(27857))), a2_25367); double s1_25462 = Jmin(num(get(i_25457, NM(101), SITE(27858))), num(b_25368));
(void)({ const Value t43979 = c2_25358; invoke(t43979, NM(119), SITE(27859), nullptr, uint32_t(0)); });
(void)({ const Value t43980 = c2_25358; ({ const Value t43981[] = {f2721(Value(s0_25461), x_25362, a2_25367, b_25368, w_25364), Value(f2722(f2720(Value(s0_25461), D11_25369, H7_25374, i0_25371, R6_25370), base11_25383, lo_25378, span7_25382, h4_25365, air_25380))}; invoke(t43980, NM(326), SITE(27860), t43981, uint32_t(2)); }); });
for (Walk t43982(l_25377); t43982.next();) { Value m3_25463 = t43982.now();
if ((less(element(m3_25463, 0.0), Value(s0_25461), 1) && less(element(m3_25463, 0.0), Value(s1_25462), 0))) {
(void)({ const Value t43983 = c2_25358; ({ const Value t43984[] = {f2721(element(m3_25463, 0.0), x_25362, a2_25367, b_25368, w_25364), Value(f2722(element(m3_25463, 1.0), base11_25383, lo_25378, span7_25382, h4_25365, air_25380))}; invoke(t43983, NM(276), SITE(27861), t43984, uint32_t(2)); }); });
}
}
(void)({ const Value t43985 = c2_25358; ({ const Value t43986[] = {Value(({ Value t43988 = add(x_25362, w_25364); Jmin(num(t43988), ({ Value t43987 = add(f2721(Value(s0_25461), x_25362, a2_25367, b_25368, w_25364), Value(2.0)); Jmax(num(t43987), num(f2721(Value(s1_25462), x_25362, a2_25367, b_25368, w_25364))); })); })), Value(f2722(f2720(Value(s1_25462), D11_25369, H7_25374, i0_25371, R6_25370), base11_25383, lo_25378, span7_25382, h4_25365, air_25380))}; invoke(t43985, NM(276), SITE(27862), t43986, uint32_t(2)); }); });
(void)({ const Value t43989 = c2_25358; invoke(t43989, NM(291), SITE(27863), nullptr, uint32_t(0)); });
}
}
Value signs_25407 = ({ const Value t43992 = ({ const Value t43990 = marks5_25393; ({ const Value t43991[] = {Value(function(w2738, "", 1, {marks5_25393, Value(per_25388)}, 2))}; invoke(t43990, NM(70), SITE(27864), t43991, uint32_t(1)); }); }); ({ const Value t43993[] = {Value(function(w2739, "", 1, {x_25362, Value(a2_25367), b_25368, w_25364}, 2))}; invoke(t43992, NM(16), SITE(27865), t43993, uint32_t(1)); }); });
(void)({ const Value t43994 = TX(11); set(c2_25358, NM(31), t43994, SITE(27866)); t43994; });
for (Walk t43995(marks5_25393); t43995.next();) { Value q2_25466 = t43995.now();
{
Value p_25467 = f2721(get(q2_25466, NM(103), SITE(27867)), x_25362, a2_25367, b_25368, w_25364);
if ((less(p_25467, Value((num(x_25362) - 8.0)), 0) || less(p_25467, add(add(x_25362, w_25364), Value(8.0)), 1))) {
continue;
}
double py2_25468 = f2722(({ const Value t43996 = world_25360; ({ const Value t43997[] = {get(q2_25466, NM(103), SITE(27868))}; invoke(t43996, NM(42), SITE(27869), t43997, uint32_t(1)); }); }), base11_25383, lo_25378, span7_25382, h4_25365, air_25380); double gone2_25469 = (({ Value t43999 = ({ Value t43998 = get(q2_25466, NM(103), SITE(27870)); add(t43998, Value((num(get(q2_25466, NM(282), SITE(27871))) / 2.0))); }); less(t43999, get(st6_25361, NM(103), SITE(27872)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t44000 = get(q2_25466, NM(1630), SITE(27873)); !truthy(t44000) ? t44000 : Value(f2728(q2_25466, marks5_25393, per_25388)); }))) {
{
(void)({ const Value t44001 = c2_25358; invoke(t44001, NM(35), SITE(27874), nullptr, uint32_t(0)); });
(void)({ const Value t44002 = c2_25358; ({ const Value t44003[] = {get(q2_25466, NM(1633), SITE(27875)), Value(0.0)}; invoke(t44002, NM(187), SITE(27876), t44003, uint32_t(2)); }); });
(void)({ const double t44006 = ({ double t44005 = (num(f2723(p_25467, x_25362, w_25364)) * gone2_25469); (t44005 * num(({ double t44004 = (num(add(p_25467, get(q2_25466, NM(1633), SITE(27877)))) - 6.0); f2730(t44004, (py2_25468 - 14.0), add(add(p_25467, get(q2_25466, NM(1633), SITE(27878))), Value(6.0)), (py2_25468 - 1.0), ax2_25394, ay2_25395); }))); }); set(c2_25358, NM(30), Value(t44006), SITE(27879)); t44006; });
if ((equal(get(q2_25466, NM(1630), SITE(27880)), TX(54)) || equal(get(q2_25466, NM(1630), SITE(27881)), TX(55)))) {
{
(void)({ const Value t44007 = get(G.C_30, NM(1119), SITE(27882)); set(c2_25358, NM(27), t44007, SITE(27883)); t44007; });
(void)({ const Value t44008 = c2_25358; invoke(t44008, NM(119), SITE(27884), nullptr, uint32_t(0)); });
(void)({ const Value t44009 = c2_25358; ({ const Value t44010[] = {Value((num(p_25467) - 5.0)), Value((py2_25468 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t44009, NM(1634), SITE(27885), t44010, uint32_t(5)); }); });
(void)({ const Value t44011 = c2_25358; invoke(t44011, NM(204), SITE(27886), nullptr, uint32_t(0)); });
if (equal(get(q2_25466, NM(1630), SITE(27887)), TX(55))) {
{
(void)({ const Value t44012 = TX(200); set(c2_25358, NM(27), t44012, SITE(27888)); t44012; });
(void)({ const Value t44014 = ({ const Value t44013[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t44013, uint32_t(2)); }); set(c2_25358, NM(26), t44014, SITE(27889)); t44014; });
(void)({ const Value t44015 = c2_25358; ({ const Value t44016[] = {TX(304), p_25467, Value((py2_25468 - 4.2))}; invoke(t44015, NM(33), SITE(27890), t44016, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t44017 = TX(200); set(c2_25358, NM(27), t44017, SITE(27891)); t44017; });
(void)({ const Value t44018 = c2_25358; ({ const Value t44019[] = {Value((num(p_25467) - 2.8)), Value((py2_25468 - 11.0)), Value(4.0), Value(7.0)}; invoke(t44018, NM(46), SITE(27892), t44019, uint32_t(4)); }); });
(void)({ const Value t44020 = get(G.C_30, NM(1119), SITE(27893)); set(c2_25358, NM(27), t44020, SITE(27894)); t44020; });
(void)({ const Value t44021 = c2_25358; ({ const Value t44022[] = {Value((num(p_25467) - 1.8)), Value((py2_25468 - 10.0)), Value(2.0), Value(2.0)}; invoke(t44021, NM(46), SITE(27895), t44022, uint32_t(4)); }); });
(void)({ const Value t44023 = TX(200); set(c2_25358, NM(289), t44023, SITE(27896)); t44023; });
(void)({ const double t44024 = 1.0; set(c2_25358, NM(290), Value(t44024), SITE(27897)); t44024; });
(void)({ const Value t44025 = c2_25358; invoke(t44025, NM(119), SITE(27898), nullptr, uint32_t(0)); });
(void)({ const Value t44026 = c2_25358; ({ const Value t44027[] = {add(p_25467, Value(1.4)), Value((py2_25468 - 6.0))}; invoke(t44026, NM(326), SITE(27899), t44027, uint32_t(2)); }); });
(void)({ const Value t44028 = c2_25358; ({ const Value t44029[] = {add(p_25467, Value(3.2)), Value((py2_25468 - 6.0))}; invoke(t44028, NM(276), SITE(27900), t44029, uint32_t(2)); }); });
(void)({ const Value t44030 = c2_25358; ({ const Value t44031[] = {add(p_25467, Value(3.2)), Value((py2_25468 - 9.4))}; invoke(t44030, NM(276), SITE(27901), t44031, uint32_t(2)); }); });
(void)({ const Value t44032 = c2_25358; invoke(t44032, NM(291), SITE(27902), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t44034 = ({ const Value t44033[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t44033, uint32_t(2)); }); set(c2_25358, NM(26), t44034, SITE(27903)); t44034; });
(void)({ Value t44035 = get(q2_25466, NM(1630), SITE(27904)); f850(c2_25358, t44035, p_25467, (py2_25468 - 2.5), (equal(get(q2_25466, NM(1630), SITE(27906)), TX(658)) ? get(G.C_30, NM(32), SITE(27905)) : soft9_25381), TX(2072)); });
}
}
(void)({ const Value t44036 = c2_25358; invoke(t44036, NM(40), SITE(27907), nullptr, uint32_t(0)); });
}
}
double seen4_25470 = (truthy(({ const Value t44045 = get(q2_25466, NM(91), SITE(27914)); !truthy(t44045) ? t44045 : get(get(q2_25466, NM(174), SITE(27915)), NM(220), SITE(27916)); })) ? ({ double t44044 = ({ Value t44041 = ({ const Value t44037[] = {Value((({ double t44038 = (num(add(x_25362, w_25364)) - num(p_25467)); (t44038 - num(get(q2_25466, NM(1013), SITE(27908)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44037, uint32_t(3)); }); (num(t44041) * num(({ const Value t44039[] = {Value((1.0 - (({ Value t44040 = get(st6_25361, NM(103), SITE(27909)); (num(t44040) - num(get(q2_25466, NM(103), SITE(27910)))); }) / past_25400))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44039, uint32_t(3)); }))); }); (t44044 * num(({ const Value t44042[] = {Value((({ Value t44043 = get(st6_25361, NM(103), SITE(27911)); (num(t44043) - num(get(get(q2_25466, NM(174), SITE(27912)), NM(123), SITE(27913)))); }) / past_25400)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44042, uint32_t(3)); }))); }) : 0.0);
if ((seen4_25470 > 0.01)) {
{
(void)({ const double t44046 = seen4_25470; set(c2_25358, NM(30), Value(t44046), SITE(27917)); t44046; });
(void)({ const Value t44048 = (truthy(({ const Value t44047 = air_25380; truthy(t44047) ? t44047 : Value(less(get(q2_25466, NM(126), SITE(27919)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(27918)) : soft9_25381); set(c2_25358, NM(27), t44048, SITE(27920)); t44048; });
(void)({ const Value t44050 = ({ const Value t44049[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t44049, uint32_t(2)); }); set(c2_25358, NM(26), t44050, SITE(27921)); t44050; });
double mid6_25471 = Jmax(num(p_25467), num(add(x_25362, get(q2_25466, NM(1013), SITE(27922)))));
if (truthy(air_25380)) {
{
(void)({ const Value t44051 = below5_25396; ({ const Value t44052[] = {listed({Value(mid6_25471), get(q2_25466, NM(1013), SITE(27923))})}; invoke(t44051, NM(2), SITE(27924), t44052, uint32_t(1)); }); });
(void)({ const Value t44053 = c2_25358; ({ const Value t44054[] = {get(q2_25466, NM(91), SITE(27925)), Value(mid6_25471), Value((base11_25383 + 14.0))}; invoke(t44053, NM(33), SITE(27926), t44054, uint32_t(3)); }); });
}
}
(void)({ const Value t44055[] = {c2_25358, get(q2_25466, NM(91), SITE(27927)), Value(mid6_25471), (truthy(air_25380) ? Value((base11_25383 + 14.0)) : add(y_25363, Value(10.0))), Value(2.0)}; call(G.ink_55, undefined, t44055, uint32_t(5)); });
if (((!truthy(air_25380) && !truthy(get(q2_25466, NM(1630), SITE(27928)))) && ((py2_25468 - num(y_25363)) > 20.0))) {
{
(void)({ const Value t44056 = get(G.C_30, NM(1629), SITE(27929)); set(c2_25358, NM(27), t44056, SITE(27930)); t44056; });
(void)({ const Value t44057 = c2_25358; ({ const Value t44058[] = {p_25467, add(y_25363, Value(14.0)), Value(1.0), Value(((py2_25468 - num(y_25363)) - 17.0))}; invoke(t44057, NM(46), SITE(27931), t44058, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t44059 = 1.0; set(c2_25358, NM(30), Value(t44059), SITE(27932)); t44059; });
}
}
double mile2_25408 = (equal(get(st6_25361, NM(1087), SITE(27933)), TX(1110)) ? 1609.344 : 1000.0);
(void)({ const Value t44061 = ({ const Value t44060[] = {Value(11.0)}; call(G.F_31, undefined, t44060, uint32_t(1)); }); set(c2_25358, NM(26), t44061, SITE(27934)); t44061; });
(void)({ const Value t44062 = TX(11); set(c2_25358, NM(31), t44062, SITE(27935)); t44062; });
{ double q2_25472 = 0.0;
for (; ({ double t44064 = (q2_25472 * mile2_25408); (t44064 < (num(b_25368) - num(get(st6_25361, NM(103), SITE(27936))))); }); (q2_25472 = (q2_25472 + 1.0))) {
{
Value p_25473 = f2721(({ Value t44065 = get(st6_25361, NM(103), SITE(27937)); add(t44065, Value((q2_25472 * mile2_25408))); }), x_25362, a2_25367, b_25368, w_25364); bool big4_25474 = (Jmod(q2_25472, 5.0) == 0.0);
(void)({ const Value t44066 = (truthy(air_25380) ? soft9_25381 : (big4_25474 ? get(G.C_30, NM(215), SITE(27938)) : get(G.C_30, NM(1629), SITE(27939)))); set(c2_25358, NM(27), t44066, SITE(27940)); t44066; });
(void)({ const Value t44067 = c2_25358; ({ const Value t44068[] = {p_25473, Value(base11_25383), Value(1.0), Value((big4_25474 ? 5.0 : 3.0))}; invoke(t44067, NM(46), SITE(27941), t44068, uint32_t(4)); }); });
if (truthy(({ const Value t44070 = ({ const bool t44069 = big4_25474; !t44069 ? Value(t44069) : Value(q2_25472); }); !truthy(t44070) ? t44070 : Value(less(p_25473, Value((num(add(x_25362, w_25364)) - 14.0)), 0)); }))) {
{
Value say6_25475 = ({ double t44071 = q2_25472; add(Value(t44071), ((q2_25472 == 5.0) ? (equal(get(st6_25361, NM(1087), SITE(27942)), TX(1110)) ? TX(2038) : TX(2039)) : TX(2))); }); double half6_25476 = (num(get(({ const Value t44072 = c2_25358; ({ const Value t44073[] = {say6_25475}; invoke(t44072, NM(28), SITE(27943), t44073, uint32_t(1)); }); }), NM(29), SITE(27944))) / 2.0);
(void)({ const Value t44076 = ({ const Value t44074 = below5_25396; ({ const Value t44075[] = {Value(function(w2740, "", 2, {p_25473, Value(half6_25476), air_25380}, 2)), Value(1.0)}; invoke(t44074, NM(132), SITE(27945), t44075, uint32_t(2)); }); }); set(c2_25358, NM(30), t44076, SITE(27946)); t44076; });
if (less(get(c2_25358, NM(30), SITE(27947)), Value(0.01), 1)) {
{
if (truthy(air_25380)) {
{
(void)({ const Value t44077 = get(G.C_30, NM(39), SITE(27948)); set(c2_25358, NM(27), t44077, SITE(27949)); t44077; });
(void)({ const Value t44078 = c2_25358; ({ const Value t44079[] = {say6_25475, p_25473, Value((base11_25383 + 14.0))}; invoke(t44078, NM(33), SITE(27950), t44079, uint32_t(3)); }); });
}
}
(void)({ const Value t44080[] = {c2_25358, say6_25475, p_25473, Value((base11_25383 + 14.0)), Value(3.0)}; call(G.ink_55, undefined, t44080, uint32_t(5)); });
}
}
(void)({ const double t44081 = 1.0; set(c2_25358, NM(30), Value(t44081), SITE(27951)); t44081; });
}
}
}
} }
(void)({ const Value t44083 = ({ const Value t44082[] = {Value(11.0)}; call(G.F_31, undefined, t44082, uint32_t(1)); }); set(c2_25358, NM(26), t44083, SITE(27952)); t44083; });
(void)({ const Value t44084 = get(G.C_30, NM(32), SITE(27953)); set(c2_25358, NM(27), t44084, SITE(27954)); t44084; });

{ double i_25480 = i0_25371;
for (; (i_25480 <= i1_25372); (i_25480 = (i_25480 + 1.0))) {
{
double g_25481 = f2741(i_25480, D11_25369, H7_25374, i0_25371, R6_25370); Value p_25482 = f2721(Value((i_25480 * D11_25369)), x_25362, a2_25367, b_25368, w_25364);
if ((((g_25481 <= 0.035) || less(p_25482, x_25362, 0)) || less(p_25482, add(x_25362, w_25364), 1))) {
continue;
}
bool top3_25483 = true;
{ double k_25484 = 1.0;
for (; ((k_25484 < R6_25370) && top3_25483); (k_25484 = (k_25484 + 1.0))) {
(void)(top3_25483 = ((g_25481 > f2741(({ double t44087 = i_25480; (t44087 - k_25484); }), D11_25369, H7_25374, i0_25371, R6_25370)) && (g_25481 >= f2741(({ double t44088 = i_25480; (t44088 + k_25484); }), D11_25369, H7_25374, i0_25371, R6_25370))));
} }
if (top3_25483) {
{
Value say6_25485 = add(({ const Value t44089 = Value((g_25481 * 100.0)); ({ const Value t44090[] = {Value(0.0)}; invoke(t44089, NM(437), SITE(27955), t44090, uint32_t(1)); }); }), TX(2075)); double ly2_25486 = Jmin((base11_25383 - 4.0), (f2722(f2719(i_25480, H7_25374, i0_25371, R6_25370), base11_25383, lo_25378, span7_25382, h4_25365, air_25380) + 13.0)); double half6_25487 = ({ double t44093 = (num(get(({ const Value t44091 = c2_25358; ({ const Value t44092[] = {say6_25485}; invoke(t44091, NM(28), SITE(27956), t44092, uint32_t(1)); }); }), NM(29), SITE(27957))) / 2.0); (t44093 + (truthy(air_25380) ? 5.0 : 0.0)); }); Value m3_25489 = (!truthy(f2742(add(p_25482, Value(12.0)), signs_25407, half6_25487)) ? add(p_25482, Value(12.0)) : Value((!truthy(f2742(Value((num(p_25482) - 12.0)), signs_25407, half6_25487)) ? (num(p_25482) - 12.0) : 0.0)));
if (((!truthy(m3_25489) || less(Value((num(m3_25489) - half6_25487)), x_25362, 0)) || ({ Value t44094 = add(m3_25489, Value(half6_25487)); less(t44094, add(x_25362, w_25364), 1); }))) {
continue;
}
(void)({ const double t44103 = ({ double t44102 = ({ double t44100 = ({ Value t44097 = f2723(p_25482, x_25362, w_25364); Value t44098 = ({ const Value t44095[] = {Value((((num(add(x_25362, w_25364)) - num(m3_25489)) - half6_25487) / 5.0))}; call(G.clamp4_264, undefined, t44095, uint32_t(1)); }); Jmin(Jmin(num(t44097), num(t44098)), num(({ const Value t44096[] = {Value((((num(m3_25489) - half6_25487) - num(x_25362)) / 5.0))}; call(G.clamp4_264, undefined, t44096, uint32_t(1)); }))); }); (t44100 * (({ double t44099 = (i_25480 * D11_25369); less(Value(t44099), get(st6_25361, NM(103), SITE(27958)), 0); }) ? 0.5 : 1.0)); }); (t44102 * num(({ double t44101 = (num(m3_25489) - half6_25487); f2730(t44101, (ly2_25486 - 9.0), add(m3_25489, Value(half6_25487)), (ly2_25486 + 1.0), ax2_25394, ay2_25395); }))); }); set(c2_25358, NM(30), Value(t44103), SITE(27959)); t44103; });
if (less(get(c2_25358, NM(30), SITE(27960)), Value(0.01), 1)) {
{
if (truthy(air_25380)) {
{
double L__25492 = (num(m3_25489) - half6_25487);
(void)({ const Value t44104 = get(G.C_30, NM(32), SITE(27961)); set(c2_25358, NM(27), t44104, SITE(27962)); t44104; });
(void)({ const Value t44105 = c2_25358; invoke(t44105, NM(119), SITE(27963), nullptr, uint32_t(0)); });
(void)({ const Value t44106 = c2_25358; ({ const Value t44107[] = {Value(L__25492), Value(ly2_25486)}; invoke(t44106, NM(326), SITE(27964), t44107, uint32_t(2)); }); });
(void)({ const Value t44108 = c2_25358; ({ const Value t44109[] = {Value((L__25492 + 8.0)), Value(ly2_25486)}; invoke(t44108, NM(276), SITE(27965), t44109, uint32_t(2)); }); });
(void)({ const Value t44110 = c2_25358; ({ const Value t44111[] = {Value((L__25492 + 8.0)), Value((ly2_25486 - 7.0))}; invoke(t44110, NM(276), SITE(27966), t44111, uint32_t(2)); }); });
(void)({ const Value t44112 = c2_25358; invoke(t44112, NM(277), SITE(27967), nullptr, uint32_t(0)); });
(void)({ const Value t44113 = c2_25358; invoke(t44113, NM(204), SITE(27968), nullptr, uint32_t(0)); });
(void)({ const Value t44114 = get(G.C_30, NM(39), SITE(27969)); set(c2_25358, NM(27), t44114, SITE(27970)); t44114; });
(void)({ const Value t44115[] = {c2_25358, say6_25485, add(m3_25489, Value(5.0)), Value(ly2_25486), Value(2.0)}; call(G.ink_55, undefined, t44115, uint32_t(5)); });
}
} else {
(void)({ const Value t44116 = c2_25358; ({ const Value t44117[] = {say6_25485, m3_25489, Value(ly2_25486)}; invoke(t44116, NM(33), SITE(27971), t44117, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t44118 = 1.0; set(c2_25358, NM(30), Value(t44118), SITE(27972)); t44118; });
(void)({ const Value t44119 = get(G.C_30, NM(1635), SITE(27973)); set(c2_25358, NM(27), t44119, SITE(27974)); t44119; });
(void)({ const Value t44120 = c2_25358; invoke(t44120, NM(119), SITE(27975), nullptr, uint32_t(0)); });
(void)({ const Value t44121 = c2_25358; ({ const Value t44122[] = {ax2_25394, Value((ay2_25395 - 1.0))}; invoke(t44121, NM(326), SITE(27976), t44122, uint32_t(2)); }); });
(void)({ const Value t44123 = c2_25358; ({ const Value t44124[] = {Value((num(ax2_25394) - 4.0)), Value((ay2_25395 - 8.0))}; invoke(t44123, NM(276), SITE(27977), t44124, uint32_t(2)); }); });
(void)({ const Value t44125 = c2_25358; ({ const Value t44126[] = {add(ax2_25394, Value(4.0)), Value((ay2_25395 - 8.0))}; invoke(t44125, NM(276), SITE(27978), t44126, uint32_t(2)); }); });
(void)({ const Value t44127 = c2_25358; invoke(t44127, NM(204), SITE(27979), nullptr, uint32_t(0)); });
(void)({ const Value t44128 = c2_25358; invoke(t44128, NM(40), SITE(27980), nullptr, uint32_t(0)); });
return undefined;
}
// haze2 90252
Value f2784(Value q2_25716, Value mixc18_25698, Value L5_25696, Value K2_25689, Value z_25701) { Globals& G = *now_; 
return ({ const Value t44758[] = {q2_25716, get(L5_25696, NM(506), SITE(28413)), Value(({ double t44762 = (num(({ const Value t44759 = K2_25689; ({ const Value t44760[] = {z_25701}; invoke(t44759, NM(519), SITE(28414), t44760, uint32_t(1)); }); })) * 0.8); (t44762 + (0.1 * num(({ const Value t44761[] = {z_25701, Value(1500.0), Value(9000.0)}; call(G.ease_267, undefined, t44761, uint32_t(3)); })))); }))}; call(mixc18_25698, undefined, t44758, uint32_t(3)); });
}
// sash 91602
Value f2834(double a2_26057, double b_26058, double w_26059, double h4_26060, double u_26061, Value P15_26035, Value K2_26034, Value r4_26036, bool all6_26046) { Globals& G = *now_; 
(void)({ const Value t45539 = P15_26035; ({ const Value t45540[] = {Value(a2_26057), Value(b_26058), Value(w_26059), Value(h4_26060), ({ const Value t45541[] = {K2_26034, ({ const Value t45542[] = {Value(u_26061)}; call(r4_26036, undefined, t45542, uint32_t(1)); })}; call(G.pane6_2848, undefined, t45541, uint32_t(2)); })}; invoke(t45539, NM(488), SITE(28861), t45540, uint32_t(5)); }); });
if (all6_26046) {
(void)({ const Value t45543 = P15_26035; ({ const Value t45544[] = {listed({listed({listed({Value((a2_26057 + (w_26059 / 2.0))), Value(b_26058)}), listed({Value((a2_26057 + (w_26059 / 2.0))), Value((b_26058 + h4_26060))})}), listed({listed({Value(a2_26057), Value((b_26058 + (h4_26060 * 0.5)))}), listed({Value((a2_26057 + w_26059)), Value((b_26058 + (h4_26060 * 0.5)))})})}), ({ const Value t45545 = K2_26034; ({ const Value t45546[] = {G.BLACK9_2844, Value(0.3)}; invoke(t45545, NM(479), SITE(28862), t45546, uint32_t(2)); }); }), Value(0.6)}; invoke(t45543, NM(210), SITE(28863), t45544, uint32_t(3)); }); });
}
return undefined;
}
// file 98312
Value f3004(Value K2_27257, Value q2_27258, Value T6_27259, Value kind3_27260, Value n3_27261, double gap3_27262, double v_27263, double far8_27264, Value o_27265) { Globals& G = *now_; if (missing(o_27265)) o_27265 = Value(object()); 
double u_27266 = Jmod(num(({ double t47996 = ((num(get(K2_27257, NM(507), SITE(30317))) * v_27263) / far8_27264); add(Value(t47996), ({ const Value t47994 = T6_27259; ({ const Value t47995[] = {Value(33.0)}; invoke(t47994, NM(61), SITE(30318), t47995, uint32_t(1)); }); })); })), 2.0); double dir_27267 = ((u_27266 < 1.0) ? 1.0 : (-1.0)); double a2_27268 = ((((u_27266 < 1.0) ? u_27266 : (2.0 - u_27266)) * far8_27264) - (far8_27264 / 2.0));
{ double j_27269 = 0.0;
for (; less(Value(j_27269), n3_27261, 0); (j_27269 = (j_27269 + 1.0))) {
{
double X_27270 = ({ Value t48001 = add(get(q2_27258, NM(103), SITE(30319)), Value(a2_27268)); (num(t48001) - ({ double t48000 = ((dir_27267 * j_27269) * gap3_27262); (t48000 * (1.0 + (0.2 * (num(({ const Value t47998 = T6_27259; ({ const Value t47999[] = {Value((50.0 + j_27269))}; invoke(t47998, NM(61), SITE(30320), t47999, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_27271 = ({ Value t48004 = get(q2_27258, NM(522), SITE(30321)); add(t48004, Value((1.2 * (num(({ const Value t48002 = T6_27259; ({ const Value t48003[] = {Value((60.0 + j_27269))}; invoke(t48002, NM(61), SITE(30322), t48003, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t48005[] = {K2_27257, Value(X_27270), z_27271}; call(G.sees_3124, undefined, t48005, uint32_t(3)); }))) {
(void)({ const Value t48006 = K2_27257; ({ const Value t48007[] = {(truthy(({ const Value t48009 = global(NM(122), SITE(30324)); ({ const Value t48010[] = {kind3_27260}; invoke(t48009, NM(773), SITE(30325), t48010, uint32_t(1)); }); })) ? element(kind3_27260, ({ double t48008 = j_27269; Jmin(t48008, (num(lengthOf(kind3_27260, SITE(30323))) - 1.0)); })) : kind3_27260), Value(X_27270), z_27271, ({ Obj* t48011 = object(5); t48011->put(NM(370), Value(dir_27267)); t48011->put(NM(784), Value(({ double t48012 = (num(get(K2_27257, NM(507), SITE(30326))) * v_27263); (t48012 + (j_27269 * 1.7)); }))); t48011->put(NM(563), get(o_27265, NM(563), SITE(30327))); t48011->put(NM(999), Value(({ double t48013 = (num(get(K2_27257, NM(507), SITE(30328))) * 2.0); (t48013 + j_27269); }))); copyInto(t48011, ({ const Value t48019 = ({ Value t48015; t48015 = ({ const Value t48016 = o_27265; const Value t48017 = get(t48016, NM(1179), SITE(30329)); if (t48017.none()) goto L48014; ({ const Value t48018[] = {Value(j_27269)}; call(t48017, t48016, t48018, uint32_t(1)); }); }); L48014: t48015; }); truthy(t48019) ? t48019 : Value(object()); })); Value{t48011}; })}; invoke(t48006, NM(1161), SITE(30330), t48007, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_27258, NM(103), SITE(30331)), Value(a2_27268)), Value(dir_27267)});
}
// fronts6 99751
Value f3028(Value K2_27375) { Globals& G = *now_; 
const Value t48300 = K2_27375; needObject(t48300); Value world_27376 = get(t48300, NM(515), SITE(30484)); Value right3_27377 = get(t48300, NM(526), SITE(30485)); Value box11_27378 = get(t48300, NM(488), SITE(30486)); Value PX_27379 = get(t48300, NM(523), SITE(30487)); Value PY_27380 = get(t48300, NM(524), SITE(30488)); Value f3_27381 = get(t48300, NM(116), SITE(30489)); Value dz_27382 = get(t48300, NM(517), SITE(30490)); Value s2_27383 = get(t48300, NM(103), SITE(30491)); Value around2_27384 = get(t48300, NM(450), SITE(30492)); Value clearOf_27385 = get(t48300, NM(530), SITE(30493)); double z_27386 = 60.0; double m3_27387 = (num(f3_27381) / num(add(Value(z_27386), dz_27382))); double G23_27388 = 13.0; double a2_27389 = std::floor(((num(s2_27383) - ((({ Value t48302 = ({ const Value t48301[] = {s2_27383, Value(z_27386)}; call(PX_27379, undefined, t48301, uint32_t(2)); }); (num(t48302) - num(get(box11_27378, NM(7), SITE(30494)))); }) + 70.0) / m3_27387)) / G23_27388)); double b_27390 = std::ceil((num(add(s2_27383, Value((((num(right3_27377) - num(({ const Value t48303[] = {s2_27383, Value(z_27386)}; call(PX_27379, undefined, t48303, uint32_t(2)); }))) + 20.0) / m3_27387)))) / G23_27388)); Value mat5_27391 = ({ const Value t48304[] = {K2_27375}; call(G.near5_2847, undefined, t48304, uint32_t(1)); }); Value ink2_27392 = ({ const Value t48305 = K2_27375; ({ const Value t48306[] = {get(K2_27375, NM(49), SITE(30495)), Value(0.75)}; invoke(t48305, NM(479), SITE(30496), t48306, uint32_t(2)); }); });
(void)({ const double t48307 = 1.0; set(get(K2_27375, NM(186), SITE(30497)), NM(290), Value(t48307), SITE(30498)); t48307; });
(void)({ const Value t48308 = ink2_27392; set(get(K2_27375, NM(186), SITE(30499)), NM(289), t48308, SITE(30500)); t48308; });
{ Box* i_27393 = box(Value(a2_27389));
for (bool t48309 = false;; t48309 = true) { if (t48309) { i_27393 = box(i_27393->v); (i_27393->v = Value((num(i_27393->v) + 1.0)));
 } if (!less(i_27393->v, Value(b_27390), 2)) break;
{
double X_27394 = (num(i_27393->v) * G23_27388); Value r4_27395 = Value(function(w3029, "r4", 1, {world_27376, Value(reinterpret_cast<uint64_t>(i_27393), 0)}, 2)); Value t_27396 = ({ const Value t48310[] = {K2_27375, Value(X_27394)}; call(G.homeAt_996, undefined, t48310, uint32_t(2)); });
if (truthy(({ const bool t48314 = (!truthy(t_27396) || !truthy(({ const Value t48311[] = {Value((X_27394 + 6.0)), Value(22.0)}; call(clearOf_27385, undefined, t48311, uint32_t(2)); }))); t48314 ? Value(t48314) : ({ const Value t48312 = around2_27384; ({ const Value t48313[] = {Value(function(w3030, "", 1, {Value(X_27394)}, 2))}; invoke(t48312, NM(73), SITE(30501), t48313, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27397 = ({ const Value t48315[] = {K2_27375, ({ const Value t48316[] = {Value(X_27394), Value(z_27386)}; call(PX_27379, undefined, t48316, uint32_t(2)); }), add(({ const Value t48317[] = {({ const Value t48318 = world_27376; ({ const Value t48319[] = {Value((X_27394 + 5.0))}; invoke(t48318, NM(42), SITE(30502), t48319, uint32_t(1)); }); }), Value(z_27386)}; call(PY_27380, undefined, t48317, uint32_t(2)); }), Value(2.0)), Value(m3_27387), ink2_27392}; call(G.pen4_2849, undefined, t48315, uint32_t(5)); });
if (truthy(({ const double t48320 = double(i32(num(i_27393->v)) & i32(1.0)); !truthy(t48320) ? Value(t48320) : Value(less(f3029(Value(0.0), world_27376, i_27393), Value(0.68), 1)); }))) {
{
(void)({ Value t48323 = (less(f3029(Value(20.0), world_27376, i_27393), Value(0.5), 0) ? TX(2177) : TX(2178)); double t48324 = (7.0 + (2.0 * num(f3029(Value(21.0), world_27376, i_27393)))); Value t48325 = i_27393->v; Value t48326 = ({ 0.0; undefined; }); f3001(K2_27375, t48323, Value((X_27394 + 6.0)), Value(z_27386), Value(t48324), t48325, mat5_27391, t48326, ({ const Value t48321 = P15_27397; ({ const Value t48322[] = {Value(0.0)}; invoke(t48321, NM(485), SITE(30503), t48322, uint32_t(1)); }); })); });
(void)({ const Value t48327[] = {K2_27375, ({ const Value t48328[] = {K2_27375, i_27393->v, Value((-2.0))}; call(G.day10_3104, undefined, t48328, uint32_t(3)); }), Value(function(w3031, "", 0, {K2_27375, P15_27397, Value(X_27394), Value(z_27386), Value(reinterpret_cast<uint64_t>(i_27393), 0)}, 2))}; call(G.show_3106, undefined, t48327, uint32_t(3)); });
continue;
}
}
(void)f3019(K2_27375, P15_27397, r4_27395, mat5_27391, i_27393->v, Value(X_27394));
}
} }
return undefined;
}
Value w3028(const Call& c) { (void)c;  return Value(f3028(c[0])); }
// lo 101310
Value f3097(double X_27922, Value PY_27906, Value n3_27891, Value land3_27904, Value K2_27890, double dx2_27912, Value z2_27909) { 
return ({ const Value t49411[] = {(less(n3_27891, Value(11.0), 0) ? ({ Value t49415 = get(({ Value t49412 = get(land3_27904, NM(871), SITE(31199)); element(t49412, add(n3_27891, Value(1.0))); }), NM(140), SITE(31200)); element(t49415, ({ const Value t49413 = land3_27904; ({ const Value t49414[] = {add(n3_27891, Value(1.0)), get(K2_27890, NM(116), SITE(31201)), Value(Jround((X_27922 / dx2_27912)))}; invoke(t49413, NM(1502), SITE(31202), t49414, uint32_t(3)); }); })); }) : ({ const Value t49416 = land3_27904; ({ const Value t49417[] = {Value(X_27922), z2_27909}; invoke(t49416, NM(81), SITE(31203), t49417, uint32_t(2)); }); })), z2_27909}; call(PY_27906, undefined, t49411, uint32_t(2)); });
}
// h4 101312
Value f3098(double q2_27941, Value sd_27910, Box* i_27923, Value n3_27891) { Globals& G = *now_; 
return ({ const Value t49418[] = {sd_27910, Value((1400.0 + q2_27941)), i_27923->v, n3_27891}; call(G.hash_268, undefined, t49418, uint32_t(4)); });
}
// function 104211
Value w3216(const Call& c) { (void)c;     Value __29019 = c[0]; Value e_29020 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_29020) * 3.3))}), listed({Value(20.0), Value((num(e_29020) * 3.3))})});
}
// herder 106591
Value f3275(Value K2_29506, Value X_29507, Value z_29508, Value i_29509, double dir_29510, Value walk6_29511) { Globals& G = *now_; if (missing(dir_29510)) dir_29510 = 1.0; 
double s2_29512 = (equal(walk6_29511, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29511)) * 0.06)); Value q2_29513 = ({ Value t52803 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t52803, Jmod(double(i32(num(i_29509)) & i32(255.0)), 3.0)); });
(void)({ const Value t52804 = K2_29506; ({ const Value t52805[] = {X_29507, z_29508, ({ Obj* t52806 = object(5); copyInto(t52806, ({ const Value t52807 = K2_29506; ({ const Value t52808[] = {i_29509}; invoke(t52807, NM(578), SITE(33041), t52808, uint32_t(1)); }); })); t52806->put(NM(258), TX(2234)); t52806->put(NM(370), Value(dir_29510)); t52806->put(NM(784), walk6_29511); t52806->put(NM(152), Value(1.04)); Value{t52806}; })}; invoke(t52804, NM(579), SITE(33042), t52805, uint32_t(3)); }); });
Value P15_29514 = ({ const Value t52809[] = {K2_29506, X_29507, z_29508, Value(dir_29510), listed({listed({Value(((-0.24) - s2_29512)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_29512)), Value(0.56)})}), q2_29513}; call(G.cloth_3339, undefined, t52809, uint32_t(6)); });
if (less(get(P15_29514, NM(302), SITE(33043)), Value(5.0), 1)) {
(void)({ const Value t52810 = P15_29514; ({ const Value t52811[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t52812 = K2_29506; ({ const Value t52813[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t52812, NM(479), SITE(33044), t52813, uint32_t(2)); }); }), Value(0.7)}; invoke(t52810, NM(210), SITE(33045), t52811, uint32_t(3)); }); });
}
(void)({ const Value t52814 = P15_29514; ({ const Value t52815[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t52816 = K2_29506; ({ const Value t52817[] = {({ const Value t52818 = K2_29506; ({ const Value t52819[] = {({ const Value t52820 = get(K2_29506, NM(207), SITE(33046)); ({ const Value t52821[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t52820, NM(193), SITE(33047), t52821, uint32_t(1)); }); }), get(get(K2_29506, NM(207), SITE(33048)), NM(104), SITE(33049)), Value(0.2)}; invoke(t52818, NM(480), SITE(33050), t52819, uint32_t(3)); }); })}; invoke(t52816, NM(479), SITE(33051), t52817, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_29514, NM(302), SITE(33052))))))}; invoke(t52814, NM(210), SITE(33053), t52815, uint32_t(3)); }); });
return undefined;
}
// callehouse 112431
Value f3367(Value K2_30443, Value P15_30444, Value r4_30445, Value mat5_30446, Value i_30447, Value W9_30448, Value X_30449) { Globals& G = *now_; 
const Value t54744 = K2_30443; needObject(t54744); Value L5_30450 = get(t54744, NM(207), SITE(34123)); Value w_30451 = add(W9_30448, Value(0.03)); double kind3_30452 = double(i32((num(({ const Value t54745[] = {Value(1.0)}; call(r4_30445, undefined, t54745, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_30453 = ({ Value t54747 = G.LOUD_3542; element(t54747, double(i32((num(({ const Value t54746[] = {Value(2.0)}; call(r4_30445, undefined, t54746, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall6_30454 = ({ const Value t54748[] = {wall0_30453}; call(mat5_30446, undefined, t54748, uint32_t(1)); }); Value trim2_30455 = ({ const Value t54749[] = {G.CREAM5_3507}; call(mat5_30446, undefined, t54749, uint32_t(1)); }); Value q2_30456 = ({ const Value t54750[] = {({ Value t54754 = G.LOUD_3542; element(t54754, Jmod(double(i32(({ double t54753 = ((num(({ const Value t54751[] = {Value(2.0)}; call(r4_30445, undefined, t54751, uint32_t(1)); })) * 8.0) + 2.0); (t54753 + (3.0 * num(({ const Value t54752[] = {Value(3.0)}; call(r4_30445, undefined, t54752, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_30446, undefined, t54750, uint32_t(1)); }); Value name_30457 = ({ Value t54755 = G.TIENDA_3543; element(t54755, Jmod(double(i32((num(i_30447) * 7.0)) & i32(1023.0)), 10.0)); }); bool big4_30458 = less(get(P15_30444, NM(302), SITE(34124)), Value(4.0), 1); bool open11_30459 = (less(get(get(K2_30443, NM(268), SITE(34125)), NM(174), SITE(34126)), Value(6.0), 1) && less(get(get(K2_30443, NM(268), SITE(34127)), NM(174), SITE(34128)), Value(23.0), 0)); double h4_30460 = ((kind3_30452 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t54756[] = {Value(4.0)}; call(r4_30445, undefined, t54756, uint32_t(1)); })))));
(void)({ const Value t54757 = P15_30444; ({ const Value t54758[] = {Value(0.0), Value(0.0), w_30451, Value(h4_30460), wall6_30454}; invoke(t54757, NM(488), SITE(34129), t54758, uint32_t(5)); }); });
if ((kind3_30452 == 0.0)) {
{
(void)({ const Value t54759 = P15_30444; ({ const Value t54760[] = {listed({listed({Value((num(w_30451) * 0.2)), Value(h4_30460)}), listed({Value((num(w_30451) * 0.28)), Value((h4_30460 + 1.4))}), listed({Value((num(w_30451) * 0.72)), Value((h4_30460 + 1.4))}), listed({Value((num(w_30451) * 0.8)), Value(h4_30460)})}), wall6_30454}; invoke(t54759, NM(487), SITE(34130), t54760, uint32_t(2)); }); });
(void)({ const Value t54761 = P15_30444; ({ const Value t54762[] = {Value((-0.1)), Value((h4_30460 - 0.1)), add(w_30451, Value(0.2)), Value(0.3), trim2_30455}; invoke(t54761, NM(488), SITE(34131), t54762, uint32_t(5)); }); });
}
} else {
if ((kind3_30452 == 2.0)) {
{
(void)({ const Value t54763 = P15_30444; ({ const Value t54764[] = {listed({listed({Value((-0.3)), Value((h4_30460 - 0.2))}), listed({Value((-0.1)), Value((h4_30460 + 0.9))}), listed({add(w_30451, Value(0.1)), Value((h4_30460 + 0.9))}), listed({add(w_30451, Value(0.3)), Value((h4_30460 - 0.2))})}), ({ const Value t54765[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30446, undefined, t54765, uint32_t(1)); })}; invoke(t54763, NM(487), SITE(34132), t54764, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54766 = P15_30444; ({ const Value t54767[] = {Value((-0.15)), Value(h4_30460), add(w_30451, Value(0.3)), Value(0.45), trim2_30455}; invoke(t54766, NM(488), SITE(34133), t54767, uint32_t(5)); }); });
}
}
Value front7_30461 = ({ const Value t54768 = K2_30443; ({ const Value t54769[] = {({ const Value t54770 = K2_30443; ({ const Value t54771[] = {({ const Value t54772 = L5_30450; ({ const Value t54773[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t54772, NM(193), SITE(34134), t54773, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L5_30450, NM(65), SITE(34135)))) * (open11_30459 ? 1.0 : 0.15)))}; invoke(t54770, NM(480), SITE(34136), t54771, uint32_t(3)); }); })}; invoke(t54768, NM(479), SITE(34137), t54769, uint32_t(1)); }); });
(void)({ const Value t54774 = P15_30444; ({ const Value t54775[] = {Value(0.5), Value(0.1), Value((num(w_30451) - 1.0)), Value(2.5), front7_30461}; invoke(t54774, NM(488), SITE(34138), t54775, uint32_t(5)); }); });
(void)({ const Value t54776 = P15_30444; ({ const Value t54777[] = {Value((num(w_30451) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall6_30454, Value(false)}; invoke(t54776, NM(488), SITE(34139), t54777, uint32_t(6)); }); });
double a2_30462 = 0.7; double b_30463 = ((num(w_30451) * 0.4) - 0.4);
if (less(({ const Value t54778[] = {Value(5.0)}; call(r4_30445, undefined, t54778, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54779 = P15_30444; ({ const Value t54780[] = {Value(a2_30462), Value(0.1), Value(b_30463), Value(1.05), ({ const Value t54781[] = {({ Value t54782 = G.LOUD_3542; element(t54782, double(i32(num(i_30447)) & i32(7.0))); })}; call(mat5_30446, undefined, t54781, uint32_t(1)); })}; invoke(t54779, NM(488), SITE(34140), t54780, uint32_t(5)); }); });
(void)({ const Value t54783 = P15_30444; ({ const Value t54784[] = {Value((a2_30462 - 0.15)), Value(1.1), Value((b_30463 + 0.3)), Value(0.14), trim2_30455}; invoke(t54783, NM(488), SITE(34141), t54784, uint32_t(5)); }); });
if (big4_30458) {
{ double e_30466 = 0.0;
for (; (e_30466 < 4.0); (e_30466 = (e_30466 + 1.0))) {
(void)({ const Value t54786 = P15_30444; ({ const Value t54787[] = {Value(((a2_30462 + 0.3) + ((e_30466 * b_30463) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t54788[] = {(truthy(double(i32(e_30466) & i32(1.0))) ? G.CREAM5_3507 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_30446, undefined, t54788, uint32_t(1)); }), Value(false)}; invoke(t54786, NM(488), SITE(34142), t54787, uint32_t(6)); }); });
} }
}
if (open11_30459) {
{
(void)({ const Value t54789[] = {K2_30443, add(add(X_30449, Value(a2_30462)), Value((b_30463 * 0.3))), i_30447, made(SHAPE(277), {Value(1.0), TX(1078)})}; call(G.person2_3541, undefined, t54789, uint32_t(4)); });
if (less(({ const Value t54790[] = {Value(6.0)}; call(r4_30445, undefined, t54790, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t54791[] = {K2_30443, add(add(X_30449, Value(a2_30462)), Value((b_30463 * 0.9))), add(i_30447, Value(1.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.person2_3541, undefined, t54791, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t54792 = P15_30444; ({ const Value t54793[] = {Value((a2_30462 + 0.2)), Value(0.3), Value((b_30463 - 0.4)), Value(1.9), ({ const Value t54794[] = {K2_30443, ({ const Value t54795[] = {Value(7.0)}; call(r4_30445, undefined, t54795, uint32_t(1)); })}; call(G.glass2_3516, undefined, t54794, uint32_t(2)); })}; invoke(t54792, NM(488), SITE(34143), t54793, uint32_t(5)); }); });
}
if (big4_30458) {
{
Value g_30467 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_30468 = (num(w_30451) * 0.48); double ww_30469 = ((num(w_30451) - 0.7) - x02_30468);
if (truthy(({ const Value t54796 = regex(TX(2274), ""); ({ const Value t54797[] = {name_30457}; invoke(t54796, NM(72), SITE(34144), t54797, uint32_t(1)); }); }))) {
{ double e_30470 = 0.0;
for (; (e_30470 < 3.0); (e_30470 = (e_30470 + 1.0))) {
{
double x_30471 = (x02_30468 + ((e_30470 * ww_30469) / 3.0)); double q3_30472 = ((ww_30469 / 3.0) - 0.14);
(void)({ const Value t54799 = P15_30444; ({ const Value t54800[] = {Value(x_30471), Value(0.1), Value(q3_30472), Value(0.55), ({ const Value t54801[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_30446, undefined, t54801, uint32_t(1)); })}; invoke(t54799, NM(488), SITE(34145), t54800, uint32_t(5)); }); });
{ double v_30473 = 0.0;
for (; (v_30473 < 7.0); (v_30473 = (v_30473 + 1.0))) {
(void)({ const Value t54803 = P15_30444; ({ const Value t54804[] = {Value(({ double t54805 = ((x_30471 + 0.12) + ((Jmod(v_30473, 4.0) * (q3_30472 - 0.24)) / 3.0)); (t54805 + ((v_30473 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_30473 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t54806[] = {element(g_30467, Jmod(double(i32(num(add(Value(e_30470), i_30447))) & i32(1023.0)), 5.0))}; call(mat5_30446, undefined, t54806, uint32_t(1)); }), Value(false)}; invoke(t54803, NM(349), SITE(34146), t54804, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_30474 = 0.0;
for (; (y2_30474 < 3.0); (y2_30474 = (y2_30474 + 1.0))) {
{
(void)({ const Value t54808 = P15_30444; ({ const Value t54809[] = {Value(x02_30468), Value((0.5 + (y2_30474 * 0.6))), Value(ww_30469), Value(0.06), ({ const Value t54810[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_30446, undefined, t54810, uint32_t(1)); }), Value(false)}; invoke(t54808, NM(488), SITE(34147), t54809, uint32_t(6)); }); });
{ double e_30475 = 0.0;
for (; (e_30475 < 7.0); (e_30475 = (e_30475 + 1.0))) {
if (less(({ const Value t54812[] = {i_30447, Value(y2_30474), Value(e_30475)}; call(G.hash_268, undefined, t54812, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t54813 = P15_30444; ({ const Value t54814[] = {Value(((x02_30468 + 0.08) + ((e_30475 * ww_30469) / 7.0))), Value((0.56 + (y2_30474 * 0.6))), Value(((ww_30469 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t54815[] = {Value(e_30475), Value(y2_30474), i_30447}; call(G.hash_268, undefined, t54815, uint32_t(3)); }))))), ({ const Value t54816[] = {({ const Value t54818 = element(g_30467, Jmod(double(i32(num(add(Value(({ double t54817 = (e_30475 * 2.0); (t54817 + y2_30474); })), i_30447))) & i32(1023.0)), 5.0)); ({ const Value t54819[] = {Value(function(w3368, "", 1, {}, 2))}; invoke(t54818, NM(16), SITE(34148), t54819, uint32_t(1)); }); })}; call(mat5_30446, undefined, t54816, uint32_t(1)); }), Value(false)}; invoke(t54813, NM(488), SITE(34149), t54814, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t54820 = P15_30444; ({ const Value t54821[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_30451, Value(0.1)), Value(2.35)}), listed({Value((num(w_30451) - 0.2)), Value(2.9)})}), q2_30456}; invoke(t54820, NM(487), SITE(34150), t54821, uint32_t(2)); }); });
if (big4_30458) {
(void)({ const Value t54822 = P15_30444; ({ const Value t54823[] = {({ const Value t54824 = global(NM(122), SITE(34151)); ({ const Value t54825[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3369, "", 2, {w_30451}, 2))}; invoke(t54824, NM(123), SITE(34152), t54825, uint32_t(2)); }); }), trim2_30455, Value(1.0)}; invoke(t54822, NM(210), SITE(34153), t54823, uint32_t(3)); }); });
}
double y_30464 = ((kind3_30452 == 1.0) ? 3.0 : (h4_30460 - 1.1)); Value lit8_30465 = ({ const Value t54826[] = {get(L5_30450, NM(65), SITE(34154)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t54826, uint32_t(3)); });
if (less(({ const Value t54827[] = {Value(8.0)}; call(r4_30445, undefined, t54827, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t54828[] = {K2_30443, P15_30444, name_30457, Value((num(w_30451) / 2.0)), Value(y_30464), Value(0.85), ({ const Value t54829 = K2_30443; ({ const Value t54830[] = {(less(({ Value t54832 = ({ Value t54831 = element(wall0_30453, 0.0); add(t54831, element(wall0_30453, 1.0)); }); add(t54832, element(wall0_30453, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t54835 = G.NEON3_3193; element(t54835, ({ Value t54834 = listed({TX(2257), TX(2255), TX(2182), TX(59)}); element(t54834, double(i32((num(({ const Value t54833[] = {Value(9.0)}; call(r4_30445, undefined, t54833, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t54836[] = {get(L5_30450, NM(65), SITE(34155)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t54836, uint32_t(3)); })}; invoke(t54829, NM(480), SITE(34156), t54830, uint32_t(3)); }); }), Value((open11_30459 ? 1.0 : 0.3))}; call(G.neonText2_3201, undefined, t54828, uint32_t(8)); });
 } else { (void)({ const Value t54837 = P15_30444; ({ const Value t54838[] = {name_30457, Value((num(w_30451) / 2.0)), Value(y_30464), Value(0.8), ({ const Value t54839 = K2_30443; ({ const Value t54840[] = {({ const Value t54841 = K2_30443; ({ const Value t54842[] = {({ const Value t54843 = L5_30450; ({ const Value t54844[] = {(less(({ Value t54846 = ({ Value t54845 = element(wall0_30453, 0.0); add(t54845, element(wall0_30453, 1.0)); }); add(t54846, element(wall0_30453, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t54843, NM(193), SITE(34157), t54844, uint32_t(1)); }); }), G.WARM19_3501, Value((0.3 * num(lit8_30465)))}; invoke(t54841, NM(480), SITE(34158), t54842, uint32_t(3)); }); })}; invoke(t54839, NM(479), SITE(34159), t54840, uint32_t(1)); }); })}; invoke(t54837, NM(39), SITE(34160), t54838, uint32_t(5)); }); });
 }
if ((kind3_30452 == 1.0)) {
{
for (Walk t54847(listed({Value(0.12), Value(0.42), Value(0.72)})); t54847.next();) { Value u_30479 = t54847.now();
{
(void)({ const Value t54848 = P15_30444; ({ const Value t54849[] = {Value((num(w_30451) * num(u_30479))), Value(4.3), Value((num(w_30451) * 0.16)), Value(2.0), ({ const Value t54850[] = {K2_30443, ({ const Value t54851[] = {i_30447, Value(double(i32((num(u_30479) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54851, uint32_t(2)); })}; call(G.pane7_3197, undefined, t54850, uint32_t(2)); })}; invoke(t54848, NM(488), SITE(34161), t54849, uint32_t(5)); }); });
}
}
(void)({ const Value t54852 = P15_30444; ({ const Value t54853[] = {Value((-0.2)), Value(4.0), add(w_30451, Value(0.4)), Value(0.2), trim2_30455}; invoke(t54852, NM(488), SITE(34162), t54853, uint32_t(5)); }); });
(void)({ const Value t54854 = P15_30444; ({ const Value t54855[] = {({ Arr* t54856 = array(2); t54856->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_30451, Value(0.1)), Value(5.0)})})); spread(t54856, ({ const Value t54857 = global(NM(122), SITE(34163)); ({ const Value t54858[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3370, "", 2, {w_30451}, 2))}; invoke(t54857, NM(123), SITE(34164), t54858, uint32_t(2)); }); })); Value{t54856}; }), ({ const Value t54859[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_30446, undefined, t54859, uint32_t(1)); }), Value(1.0)}; invoke(t54854, NM(210), SITE(34165), t54855, uint32_t(3)); }); });
if (less(({ const Value t54860[] = {Value(10.0)}; call(r4_30445, undefined, t54860, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t54861 = P15_30444; ({ const Value t54862[] = {listed({listed({listed({Value((num(w_30451) * 0.26)), Value(5.86)}), listed({Value((num(w_30451) * 0.5)), Value(5.76)}), listed({Value((num(w_30451) * 0.72)), Value(5.86)})})}), ({ const Value t54863[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_30446, undefined, t54863, uint32_t(1)); }), Value(0.8)}; invoke(t54861, NM(210), SITE(34166), t54862, uint32_t(3)); }); });
(void)({ const Value t54864 = P15_30444; ({ const Value t54865[] = {Value((num(w_30451) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t54866[] = {({ Value t54868 = G.LOUD_3542; element(t54868, double(i32((num(({ const Value t54867[] = {Value(11.0)}; call(r4_30445, undefined, t54867, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30446, undefined, t54866, uint32_t(1)); }), Value(false)}; invoke(t54864, NM(488), SITE(34167), t54865, uint32_t(6)); }); });
(void)({ const Value t54869 = P15_30444; ({ const Value t54870[] = {Value(((num(w_30451) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t54871[] = {G.CREAM5_3507}; call(mat5_30446, undefined, t54871, uint32_t(1)); }), Value(false)}; invoke(t54869, NM(488), SITE(34168), t54870, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t54872[] = {Value(12.0)}; call(r4_30445, undefined, t54872, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3371(P15_30444, mat5_30446, add(w_30451, Value(0.1)), 1.9, i_30447);
} else {
if (less(({ const Value t54873[] = {Value(12.0)}; call(r4_30445, undefined, t54873, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t54877 = (7.0 + (3.0 * num(({ const Value t54874[] = {Value(13.0)}; call(r4_30445, undefined, t54874, uint32_t(1)); })))); Value t54878 = ({ const Value t54875[] = {G.LEAF2_3504}; call(mat5_30446, undefined, t54875, uint32_t(1)); }); f3305(K2_30443, P15_30444, w_30451, Value(t54877), i_30447, t54878, (less(({ const Value t54876[] = {Value(14.0)}; call(r4_30445, undefined, t54876, uint32_t(1)); }), Value(0.5), 0) ? TX(2242) : TX(2241))); });
}
}
return undefined;
}
Value w3367(const Call& c) { (void)c;  return Value(f3367(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// lift2 117176
Value f3442(Value K2_31020, double X_31021, Value z_31022, Value g_31023, double h4_31024, Value r4_31025) { Globals& G = *now_; 
if (truthy(get(K2_31020, NM(1728), SITE(35047)))) {
return undefined;
}
double u_31026 = ({ double t56165 = ({ Value t56164 = get(K2_31020, NM(507), SITE(35048)); (num(t56164) * (0.05 + (0.04 * num(r4_31025)))); }); (t56165 + (num(r4_31025) * 9.0)); }); double q2_31027 = Jmod((Jmod(u_31026, 2.0) + 2.0), 2.0); double y_31028 = (h4_31024 * num(({ const Value t56166[] = {Value(((q2_31027 < 1.0) ? q2_31027 : (2.0 - q2_31027))), Value(0.12), Value(0.88)}; call(G.ease_267, undefined, t56166, uint32_t(3)); }))); double m3_31029 = ({ Value t56167 = get(K2_31020, NM(116), SITE(35049)); (num(t56167) / num(add(z_31022, get(K2_31020, NM(517), SITE(35050))))); }); Value x_31030 = ({ const Value t56168 = K2_31020; ({ const Value t56169[] = {Value(X_31021), z_31022}; invoke(t56168, NM(523), SITE(35051), t56169, uint32_t(2)); }); }); Value Y_31031 = ({ const Value t56170 = K2_31020; ({ const Value t56171[] = {add(g_31023, Value(y_31028)), z_31022}; invoke(t56170, NM(524), SITE(35052), t56171, uint32_t(2)); }); }); double e_31032 = Jmax(1.6, (2.4 * m3_31029));
(void)({ Value t56175 = get(K2_31020, NM(186), SITE(35054)); ({ const Value t56174 = ({ const Value t56172 = K2_31020; ({ const Value t56173[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t56172, NM(479), SITE(35053), t56173, uint32_t(2)); }); }); set(t56175, NM(27), t56174, SITE(35055)); t56174; }); });
(void)({ const Value t56176 = get(K2_31020, NM(186), SITE(35056)); ({ const Value t56177[] = {Value((num(x_31030) - (e_31032 / 2.0))), Value((num(Y_31031) - e_31032)), Value(e_31032), Value(e_31032)}; invoke(t56176, NM(46), SITE(35057), t56177, uint32_t(4)); }); });
(void)({ const Value t56178[] = {K2_31020, x_31030, Value((num(Y_31031) - (e_31032 / 2.0))), Value((3.2 * e_31032)), G.WARM21_3648, Value(0.45)}; call(G.glow3_3199, undefined, t56178, uint32_t(6)); });
return undefined;
}
// function 117757
Value w3512(const Call& c) { (void)c;   const Value Q6_31425 = c.fn->held_()[0];  Value q2_31440 = c[0]; 
return add(({ const Value t57132 = Q6_31425; ({ const Value t57133[] = {q2_31440}; invoke(t57132, NM(611), SITE(35664), t57133, uint32_t(1)); }); }), Value(0.3));
}
// leg3 120760
Value f3709(Value q2_32863, Value B14_32850, Value x_32853, Value P15_32852) { 
(void)({ const Value t60422 = B14_32850; ({ const Value t60423[] = {listed({listed({listed({add(x_32853, Value((num(q2_32863) * 1.78))), Value(0.0)}), listed({add(x_32853, Value((num(q2_32863) * 1.8))), Value(1.5)}), listed({add(x_32853, Value((num(q2_32863) * 1.5))), Value(2.3)})}), listed({listed({add(x_32853, Value((num(q2_32863) * 1.8))), Value(1.5)}), listed({add(x_32853, Value((num(q2_32863) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B14_32850, NM(302), SITE(37631)))))), Value(1.0), ({ const Value t60424[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_32852, undefined, t60424, uint32_t(1)); })}; invoke(t60422, NM(210), SITE(37632), t60423, uint32_t(4)); }); });
(void)({ const Value t60425 = B14_32850; ({ const Value t60426[] = {Value((num(add(x_32853, Value((num(q2_32863) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t60427[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_32852, undefined, t60427, uint32_t(1)); })}; invoke(t60425, NM(120), SITE(37633), t60426, uint32_t(5)); }); });
return undefined;
}
// e 120929
Value f3721(double q2_32981, double X_32973, double m3_32968, Value Y_32929, Value N8_32925, Value dx_32927, Value i0_32924) { 
return add(f3719((X_32973 + (q2_32981 / m3_32968)), Y_32929, N8_32925, dx_32927, i0_32924), Value(0.5));
}
// function 121735
Value w3760(const Call& c) { (void)c;   const double i_33240 = num(c.fn->held_()[0]); const Value K2_33236 = c.fn->held_()[1];  Value q2_33255 = c[0]; 
return Value((!equal(q2_33255, Value(f3758((i_33240 - 1.0), K2_33236))) && !equal(q2_33255, Value(f3758((i_33240 + 1.0), K2_33236)))));
}
// X2 122868
Value f3800(double X_33567, Value K2_33499, Value z_33501, Value p0_33539, Value z2_33535) { 
return ({ Value t61934 = get(K2_33499, NM(103), SITE(38564)); add(t61934, Value(({ double t61933 = ({ double t61932 = (num(({ const Value t61930 = K2_33499; ({ const Value t61931[] = {Value(X_33567), z_33501}; invoke(t61930, NM(523), SITE(38565), t61931, uint32_t(2)); }); })) - num(p0_33539)); (t61932 * num(add(z2_33535, get(K2_33499, NM(517), SITE(38566))))); }); (t61933 / num(get(K2_33499, NM(116), SITE(38567)))); }))); });
}
// function 123206
Value w3825(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33759 = c.fn->held_()[0]; const Value mixc18_33760 = c.fn->held_()[1]; const Value tone3_33761 = c.fn->held_()[2]; const Value z_33749 = c.fn->held_()[3]; const Value L5_33758 = c.fn->held_()[4]; const double dim15_33767 = num(c.fn->held_()[5]); const Value shone_33770 = c.fn->held_()[6]; const double sun_33769 = num(c.fn->held_()[7]);  Value d_33781 = c[0]; 
return ({ const Value t62322 = G.BODY3_3998; ({ const Value t62323[] = {Value(function(w3826, "", 2, {css12_33759, mixc18_33760, tone3_33761, z_33749, L5_33758, Value(dim15_33767), shone_33770, d_33781, Value(sun_33769)}, 2))}; invoke(t62322, NM(16), SITE(38847), t62323, uint32_t(1)); }); });
}
// function 123498
Value w3849(const Call& c) { (void)c;     Value v_34001 = c[0]; 
return Value((num(v_34001) * 0.72));
}
// deck2 123791
Value f3886(Value K2_34184, Value on14_34185, double Zn_34186, double Zf_34187, double H7_34188) { Globals& G = *now_; if (missing(Zn_34186)) Zn_34186 = 37.5; if (missing(Zf_34187)) Zf_34187 = 46.5; if (missing(H7_34188)) H7_34188 = 13.0; 
const Value t63380 = K2_34184; needObject(t63380); Value c2_34189 = get(t63380, NM(186), SITE(39277)); Value L5_34190 = get(t63380, NM(207), SITE(39278)); Value css12_34191 = get(t63380, NM(479), SITE(39279)); Value mixc18_34192 = get(t63380, NM(480), SITE(39280)); Value world_34193 = get(t63380, NM(515), SITE(39281)); Value PX_34194 = get(t63380, NM(523), SITE(39282)); Value PY_34195 = get(t63380, NM(524), SITE(39283)); Value f3_34196 = get(t63380, NM(116), SITE(39284)); Value dz_34197 = get(t63380, NM(517), SITE(39285)); double S44_34198 = 34.0; double x02_34199 = (num(get(K2_34184, NM(613), SITE(39286))) - 40.0); Value x12_34200 = add(get(K2_34184, NM(614), SITE(39287)), Value(60.0)); double m3_34201 = (num(f3_34196) / num(add(Value(Zn_34186), dz_34197))); Value con_34202 = ({ const Value t63382 = ({ const Value t63381[] = {K2_34184}; call(G.near6_3195, undefined, t63381, uint32_t(1)); }); ({ const Value t63383[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t63382, undefined, t63383, uint32_t(1)); }); }); Value dk_34203 = ({ const Value t63385 = ({ const Value t63384[] = {K2_34184}; call(G.near6_3195, undefined, t63384, uint32_t(1)); }); ({ const Value t63386[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t63385, undefined, t63386, uint32_t(1)); }); }); Value under13_34204 = ({ const Value t63387[] = {({ const Value t63388[] = {({ const Value t63389 = L5_34190; ({ const Value t63390[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t63389, NM(193), SITE(39288), t63390, uint32_t(1)); }); }), get(L5_34190, NM(104), SITE(39289)), Value(0.3)}; call(mixc18_34192, undefined, t63388, uint32_t(3)); })}; call(css12_34191, undefined, t63387, uint32_t(1)); }); Value runs5_34205 = Value(array()); double far8_34206 = 476.0; double end2_34207 = (std::ceil((num(add(x12_34200, Value(far8_34206))) / S44_34198)) * S44_34198);
Value a2_34208 = null;
{ double X_34209 = (std::floor(((x02_34199 - far8_34206) / S44_34198)) * S44_34198);
for (; (X_34209 <= end2_34207); (void)(X_34209 = (X_34209 + S44_34198))) {
{
Value q2_34210 = ({ const bool t63393 = (X_34209 < end2_34207); !t63393 ? Value(t63393) : ({ const Value t63392[] = {Value((X_34209 + (S44_34198 / 2.0)))}; call(on14_34185, undefined, t63392, uint32_t(1)); }); });
if (truthy(({ const Value t63394 = q2_34210; !truthy(t63394) ? t63394 : Value(equal(a2_34208, null)); }))) {
(void)(a2_34208 = Value(X_34209));
}
if ((!truthy(q2_34210) && !equal(a2_34208, null))) {
{
if ((((({ double t63395 = X_34209; (t63395 - num(a2_34208)); }) > 400.0) && (X_34209 > x02_34199)) && less(a2_34208, x12_34200, 0))) {
(void)({ const Value t63396 = runs5_34205; ({ const Value t63397[] = {listed({a2_34208, Value(X_34209)})}; invoke(t63396, NM(2), SITE(39290), t63397, uint32_t(1)); }); });
}
(void)(a2_34208 = null);
}
}
}
} }
for (Walk t63398(runs5_34205); t63398.next();) { const Value t63399 = listOf(t63398.now()); Value a0_34211 = element(t63399, 0.0); Value b0_34212 = element(t63399, 1.0);
{
Value zn_34214 = Value(function(w3888, "zn", 1, {Value(Zn_34186), Value(H7_34188), a0_34211, b0_34212}, 2)); Value wall6_34216 = Value(function(w3890, "wall6", 1, {Value(H7_34188), a0_34211, b0_34212}, 2)); Value l_34217 = Value(array()); double v0_34218 = Jmax(num(a0_34211), (std::floor((x02_34199 / S44_34198)) * S44_34198)); double v1_34219 = Jmin(num(b0_34212), num(x12_34200));
{ double X_34229 = v0_34218;
for (; (X_34229 < v1_34219); (void)(X_34229 = (X_34229 + 8.5))) {
(void)({ const Value t63401 = l_34217; ({ const Value t63402[] = {Value(X_34229)}; invoke(t63401, NM(2), SITE(39291), t63402, uint32_t(1)); }); });
} }
(void)({ const Value t63403 = l_34217; ({ const Value t63404[] = {Value(v1_34219)}; invoke(t63403, NM(2), SITE(39292), t63404, uint32_t(1)); }); });
if (less(lengthOf(l_34217, SITE(39293)), Value(2.0), 0)) {
continue;
}
{ double X_34230 = (v0_34218 + (S44_34198 / 2.0));
for (; (X_34230 < v1_34219); (void)(X_34230 = (X_34230 + S44_34198))) {
{
double h4_34231 = f3887(Value(X_34230), H7_34188, a0_34211, b0_34212);
if ((h4_34231 < 5.4)) {
continue;
}
Value P15_34232 = ({ const Value t63406[] = {K2_34184, ({ const Value t63407[] = {Value(X_34230), Value((Zf_34187 - 1.0))}; call(PX_34194, undefined, t63407, uint32_t(2)); }), ({ const Value t63408[] = {({ const Value t63409 = world_34193; ({ const Value t63410[] = {Value(X_34230)}; invoke(t63409, NM(42), SITE(39294), t63410, uint32_t(1)); }); }), Value((Zf_34187 - 1.0))}; call(PY_34195, undefined, t63408, uint32_t(2)); }), Value((num(f3_34196) / num(add(Value((Zf_34187 - 1.0)), dz_34197))))}; call(G.pen6_3919, undefined, t63406, uint32_t(4)); }); double w_34233 = ((h4_34231 < (H7_34188 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t63411 = P15_34232; ({ const Value t63412[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_34231 - 3.0))}), listed({Value((-w_34233)), Value((h4_34231 - 0.8))}), listed({Value(w_34233), Value((h4_34231 - 0.8))}), listed({Value(1.0), Value((h4_34231 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_34202}; invoke(t63411, NM(487), SITE(39295), t63412, uint32_t(2)); }); });
(void)({ const Value t63413 = P15_34232; ({ const Value t63414[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t63416 = ({ const Value t63415[] = {K2_34184}; call(G.near6_3195, undefined, t63415, uint32_t(1)); }); ({ const Value t63417[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t63416, undefined, t63417, uint32_t(1)); }); })}; invoke(t63413, NM(488), SITE(39296), t63414, uint32_t(5)); }); });
(void)({ const Value t63418 = P15_34232; ({ const Value t63419[] = {({ const Value t63420 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63421[] = {Value(function(w3891, "", 1, {}, 2))}; invoke(t63420, NM(16), SITE(39297), t63421, uint32_t(1)); }); }), ({ const Value t63423 = ({ const Value t63422[] = {K2_34184}; call(G.near6_3195, undefined, t63422, uint32_t(1)); }); ({ const Value t63424[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t63423, undefined, t63424, uint32_t(1)); }); }), Value(2.0)}; invoke(t63418, NM(210), SITE(39298), t63419, uint32_t(3)); }); });
}
} }
Value back6_34221 = Value(function(w3894, "back6", 0, {Value(Zf_34187)}, 2));
(void)f3892(zn_34214, wall6_34216, back6_34221, wall6_34216, under13_34204, c2_34189, l_34217, PX_34194, PY_34195, world_34193);
(void)({ const Value t63425 = c2_34189; invoke(t63425, NM(119), SITE(39299), nullptr, uint32_t(0)); });
{ double X_34245 = v0_34218;
for (; (X_34245 < v1_34219); (void)(X_34245 = (X_34245 + (S44_34198 / 4.0)))) {
if (truthy(f3890(Value(X_34245), H7_34188, a0_34211, b0_34212))) {
{
(void)({ const Value t63427 = c2_34189; ({ const Value t63428[] = {({ const Value t63429[] = {Value(X_34245), Value(f3888(Value(X_34245), Zn_34186, H7_34188, a0_34211, b0_34212))}; call(PX_34194, undefined, t63429, uint32_t(2)); }), ({ double t63430 = X_34245; double t63431 = f3888(Value(X_34245), Zn_34186, H7_34188, a0_34211, b0_34212); f3889(Value(t63430), Value(t63431), Value(f3890(Value(X_34245), H7_34188, a0_34211, b0_34212)), PY_34195, world_34193); })}; invoke(t63427, NM(326), SITE(39300), t63428, uint32_t(2)); }); });
(void)({ const Value t63432 = c2_34189; ({ const Value t63433[] = {({ const Value t63434[] = {Value(X_34245), Value(Zf_34187)}; call(PX_34194, undefined, t63434, uint32_t(2)); }), ({ double t63435 = X_34245; f3889(Value(t63435), Value(Zf_34187), Value(f3890(Value(X_34245), H7_34188, a0_34211, b0_34212)), PY_34195, world_34193); })}; invoke(t63432, NM(276), SITE(39301), t63433, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t63437 = ({ const Value t63436[] = {G.BLACK21_3911, Value(0.22)}; call(css12_34191, undefined, t63436, uint32_t(2)); }); set(c2_34189, NM(289), t63437, SITE(39302)); t63437; });
(void)({ const double t63438 = 1.0; set(c2_34189, NM(290), Value(t63438), SITE(39303)); t63438; });
(void)({ const Value t63439 = c2_34189; invoke(t63439, NM(291), SITE(39304), nullptr, uint32_t(0)); });
if (truthy(({ const Value t63440 = l_34217; ({ const Value t63441[] = {Value(function(w3897, "", 1, {Value(H7_34188), a0_34211, b0_34212}, 2))}; invoke(t63440, NM(73), SITE(39305), t63441, uint32_t(1)); }); }))) {
{
(void)({ Value t63442 = f3895(1.0, H7_34188, a0_34211, b0_34212); f3892(back6_34221, t63442, back6_34221, f3895((-0.2), H7_34188, a0_34211, b0_34212), dk_34203, c2_34189, l_34217, PX_34194, PY_34195, world_34193); });
(void)({ Value t63446 = f3895(0.0, H7_34188, a0_34211, b0_34212); Value t63447 = f3895(0.0, H7_34188, a0_34211, b0_34212); f3892(zn_34214, t63446, back6_34221, t63447, ({ const Value t63444 = ({ const Value t63443[] = {K2_34184}; call(G.near6_3195, undefined, t63443, uint32_t(1)); }); ({ const Value t63445[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t63444, undefined, t63445, uint32_t(1)); }); }), c2_34189, l_34217, PX_34194, PY_34195, world_34193); });
}
}
{ double e_34247 = 0.0;
for (; (e_34247 < 12.0); (e_34247 = (e_34247 + 1.0))) {
{
double way4_34248 = 520.0; double v_34249 = (truthy(double(i32(e_34247) & i32(1.0))) ? 15.5 : (-14.5)); Value X_34250 = ({ double t63453 = (std::floor((num(get(K2_34184, NM(103), SITE(39306))) / way4_34248)) * way4_34248); add(Value(t63453), ({ const Value t63449[] = {Value(({ double t63452 = ({ double t63450 = (num(get(K2_34184, NM(507), SITE(39307))) * v_34249); (t63450 + ((e_34247 * way4_34248) / 12.0)); }); (t63452 + (23.0 * num(({ const Value t63451[] = {Value(5.0), Value(e_34247)}; call(G.hash_268, undefined, t63451, uint32_t(2)); })))); })), Value(way4_34248)}; call(G.mod2_3982, undefined, t63449, uint32_t(2)); })); }); Value q2_34251 = (less(X_34250, Value((num(get(K2_34184, NM(103), SITE(39309))) - (way4_34248 / 2.0))), 0) ? add(X_34250, Value(way4_34248)) : (less(X_34250, add(get(K2_34184, NM(103), SITE(39308)), Value((way4_34248 / 2.0))), 1) ? Value((num(X_34250) - way4_34248)) : X_34250)); Value seen4_34252 = ({ const Value t63454[] = {Value(({ double t63455 = (num(q2_34251) - num(a0_34211)); Jmin(t63455, (num(b0_34212) - num(q2_34251))); })), Value(8.0), Value(34.0)}; call(G.ease_267, undefined, t63454, uint32_t(3)); });
if (((less(q2_34251, Value(v0_34218), 0) || less(q2_34251, Value(v1_34219), 1)) || less(seen4_34252, Value(0.02), 0))) {
continue;
}
double z_34253 = ({ double t63456 = (truthy(double(i32(e_34247) & i32(1.0))) ? 40.0 : 44.0); Jmax(t63456, (f3888(q2_34251, Zn_34186, H7_34188, a0_34211, b0_34212) + 1.4)); }); bool big4_34254 = less(({ const Value t63457[] = {Value(6.0), Value(e_34247)}; call(G.hash_268, undefined, t63457, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t63458 = c2_34189; invoke(t63458, NM(35), SITE(39310), nullptr, uint32_t(0)); });
(void)({ const Value t63459 = c2_34189; const Value t63461 = get(t63459, NM(30), SITE(39311)); const double t63462 = (num(t63461) * num(seen4_34252)); set(t63459, NM(30), Value(t63462), SITE(39312)); t63462; });
(void)({ const Value t63463 = c2_34189; ({ const Value t63464[] = {({ const Value t63465[] = {q2_34251, Value(z_34253)}; call(PX_34194, undefined, t63465, uint32_t(2)); }), f3889(q2_34251, Value(z_34253), Value(f3887(q2_34251, H7_34188, a0_34211, b0_34212)), PY_34195, world_34193)}; invoke(t63463, NM(187), SITE(39313), t63464, uint32_t(2)); }); });
(void)({ const Value t63466 = c2_34189; ({ const Value t63467[] = {Value((-std::atan((({ double t63468 = f3887(add(q2_34251, Value(2.0)), H7_34188, a0_34211, b0_34212); (t63468 - f3887(Value((num(q2_34251) - 2.0)), H7_34188, a0_34211, b0_34212)); }) / 4.0))))}; invoke(t63466, NM(279), SITE(39314), t63467, uint32_t(1)); }); });
Value P15_34255 = ({ const Value t63469[] = {K2_34184, Value(0.0), Value(0.0), Value((num(f3_34196) / num(add(Value(z_34253), dz_34197))))}; call(G.pen6_3919, undefined, t63469, uint32_t(4)); });
(void)({ const Value t63470 = P15_34255; ({ const Value t63471[] = {Value((-3.0)), Value(0.0), Value((big4_34254 ? 7.0 : 4.2)), Value((big4_34254 ? 3.2 : 1.7)), ({ const Value t63473 = ({ const Value t63472[] = {K2_34184}; call(G.near6_3195, undefined, t63472, uint32_t(1)); }); ({ const Value t63474[] = {(big4_34254 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t63476 = G.BAND_3915; element(t63476, double(i32((num(({ const Value t63475[] = {Value(7.0), Value(e_34247)}; call(G.hash_268, undefined, t63475, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t63473, undefined, t63474, uint32_t(1)); }); })}; invoke(t63470, NM(488), SITE(39315), t63471, uint32_t(5)); }); });
if (less(({ const Value t63477[] = {K2_34184}; call(G.eve3_3928, undefined, t63477, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63478[] = {K2_34184, ({ const Value t63479 = P15_34255; ({ const Value t63480[] = {Value(((v_34249 > 0.0) ? (big4_34254 ? 4.0 : 1.2) : (-3.0)))}; invoke(t63479, NM(481), SITE(39316), t63480, uint32_t(1)); }); }), ({ const Value t63481 = P15_34255; ({ const Value t63482[] = {Value(1.0)}; invoke(t63481, NM(485), SITE(39317), t63482, uint32_t(1)); }); }), Value((2.6 * num(get(P15_34255, NM(302), SITE(39318))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t63483[] = {K2_34184}; call(G.eve3_3928, undefined, t63483, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t63478, uint32_t(6)); });
}
(void)({ const Value t63484 = c2_34189; invoke(t63484, NM(40), SITE(39319), nullptr, uint32_t(0)); });
}
} }
(void)f3892(zn_34214, f3895(1.0, H7_34188, a0_34211, b0_34212), zn_34214, wall6_34216, con_34202, c2_34189, l_34217, PX_34194, PY_34195, world_34193);
(void)({ const Value t63485 = c2_34189; invoke(t63485, NM(119), SITE(39320), nullptr, uint32_t(0)); });
(void)({ const Value t63486 = l_34217; ({ const Value t63487[] = {Value(function(w3898, "", 2, {c2_34189, PX_34194, zn_34214, Value(Zn_34186), Value(H7_34188), a0_34211, b0_34212, PY_34195, world_34193}, 2))}; invoke(t63486, NM(21), SITE(39321), t63487, uint32_t(1)); }); });
(void)({ const Value t63489 = ({ const Value t63488[] = {G.BLACK21_3911, Value(0.28)}; call(css12_34191, undefined, t63488, uint32_t(2)); }); set(c2_34189, NM(289), t63489, SITE(39322)); t63489; });
(void)({ const double t63490 = 1.0; set(c2_34189, NM(290), Value(t63490), SITE(39323)); t63490; });
(void)({ const Value t63491 = c2_34189; invoke(t63491, NM(291), SITE(39324), nullptr, uint32_t(0)); });
(void)({ Value t63492 = f3895(1.1, H7_34188, a0_34211, b0_34212); f3892(zn_34214, t63492, zn_34214, f3895(1.0, H7_34188, a0_34211, b0_34212), dk_34203, c2_34189, l_34217, PX_34194, PY_34195, world_34193); });
(void)({ const Value t63493 = c2_34189; invoke(t63493, NM(119), SITE(39325), nullptr, uint32_t(0)); });
{ double X_34258 = v0_34218;
for (; (X_34258 < v1_34219); (void)(X_34258 = (X_34258 + 8.5))) {
{
(void)({ const Value t63495 = c2_34189; ({ const Value t63496[] = {({ const Value t63497[] = {Value(X_34258), Value(f3888(Value(X_34258), Zn_34186, H7_34188, a0_34211, b0_34212))}; call(PX_34194, undefined, t63497, uint32_t(2)); }), ({ double t63498 = X_34258; double t63499 = f3888(Value(X_34258), Zn_34186, H7_34188, a0_34211, b0_34212); f3889(Value(t63498), Value(t63499), Value((f3887(Value(X_34258), H7_34188, a0_34211, b0_34212) + 1.0)), PY_34195, world_34193); })}; invoke(t63495, NM(326), SITE(39326), t63496, uint32_t(2)); }); });
(void)({ const Value t63500 = c2_34189; ({ const Value t63501[] = {({ const Value t63502[] = {Value(X_34258), Value(f3888(Value(X_34258), Zn_34186, H7_34188, a0_34211, b0_34212))}; call(PX_34194, undefined, t63502, uint32_t(2)); }), ({ double t63503 = X_34258; double t63504 = f3888(Value(X_34258), Zn_34186, H7_34188, a0_34211, b0_34212); f3889(Value(t63503), Value(t63504), Value(f3890(Value(X_34258), H7_34188, a0_34211, b0_34212)), PY_34195, world_34193); })}; invoke(t63500, NM(276), SITE(39327), t63501, uint32_t(2)); }); });
}
} }
(void)({ const Value t63506 = ({ const Value t63505[] = {G.BLACK21_3911, Value(0.12)}; call(css12_34191, undefined, t63505, uint32_t(2)); }); set(c2_34189, NM(289), t63506, SITE(39328)); t63506; });
(void)({ const Value t63507 = c2_34189; invoke(t63507, NM(291), SITE(39329), nullptr, uint32_t(0)); });
if (less(({ const Value t63508[] = {K2_34184}; call(G.eve3_3928, undefined, t63508, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_34259 = (std::ceil((v0_34218 / 34.0)) * 34.0);
for (; (X_34259 < v1_34219); (void)(X_34259 = (X_34259 + 34.0))) {
{
double z_34260 = f3888(Value(X_34259), Zn_34186, H7_34188, a0_34211, b0_34212); Value x_34261 = ({ const Value t63510[] = {Value(X_34259), Value(z_34260)}; call(PX_34194, undefined, t63510, uint32_t(2)); }); Value y_34262 = ({ double t63511 = X_34259; f3889(Value(t63511), Value(z_34260), Value((f3887(Value(X_34259), H7_34188, a0_34211, b0_34212) + 8.0)), PY_34195, world_34193); });
(void)({ const Value t63512 = c2_34189; invoke(t63512, NM(119), SITE(39330), nullptr, uint32_t(0)); });
(void)({ const Value t63513 = c2_34189; ({ const Value t63514[] = {x_34261, ({ double t63515 = X_34259; f3889(Value(t63515), Value(z_34260), Value((f3887(Value(X_34259), H7_34188, a0_34211, b0_34212) + 1.0)), PY_34195, world_34193); })}; invoke(t63513, NM(326), SITE(39331), t63514, uint32_t(2)); }); });
(void)({ const Value t63516 = c2_34189; ({ const Value t63517[] = {x_34261, y_34262}; invoke(t63516, NM(276), SITE(39332), t63517, uint32_t(2)); }); });
(void)({ const Value t63518 = c2_34189; ({ const Value t63519[] = {add(x_34261, Value((1.6 * m3_34201))), Value((num(y_34262) - (0.3 * m3_34201)))}; invoke(t63518, NM(276), SITE(39333), t63519, uint32_t(2)); }); });
(void)({ const Value t63520 = dk_34203; set(c2_34189, NM(289), t63520, SITE(39334)); t63520; });
(void)({ const double t63521 = 1.4; set(c2_34189, NM(290), Value(t63521), SITE(39335)); t63521; });
(void)({ const Value t63522 = c2_34189; invoke(t63522, NM(291), SITE(39336), nullptr, uint32_t(0)); });
(void)({ const Value t63523[] = {K2_34184, add(x_34261, Value((1.6 * m3_34201))), y_34262, Value((3.4 * m3_34201)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t63524[] = {K2_34184}; call(G.eve3_3928, undefined, t63524, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t63523, uint32_t(6)); });
}
} }
}
{ double X_34263 = ((std::ceil((v0_34218 / 238.0)) * 238.0) - 178.0);
for (; (X_34263 < v1_34219); (void)(X_34263 = (X_34263 + 238.0))) {
{
if ((((X_34263 < v0_34218) || (f3887(Value((X_34263 - 4.0)), H7_34188, a0_34211, b0_34212) < (H7_34188 - 0.1))) || (f3887(Value((X_34263 + 8.0)), H7_34188, a0_34211, b0_34212) < (H7_34188 - 0.1)))) {
continue;
}
Value P15_34264 = ({ const Value t63526[] = {K2_34184, ({ const Value t63527[] = {Value(X_34263), Value(Zn_34186)}; call(PX_34194, undefined, t63527, uint32_t(2)); }), f3889(Value(X_34263), Value(Zn_34186), Value(H7_34188), PY_34195, world_34193), Value(m3_34201)}; call(G.pen6_3919, undefined, t63526, uint32_t(4)); });
(void)({ const Value t63528 = P15_34264; ({ const Value t63529[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_34203, Value(1.8)}; invoke(t63528, NM(210), SITE(39337), t63529, uint32_t(3)); }); });
(void)f3899(K2_34184, P15_34264, (-1.6), 3.4, 6.8, 3.0, X_34263, undefined);
}
} }
}
}
return undefined;
}
// function 123935
Value w3904(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34278 = c.fn->held_()[0];  Value X_34315 = c[0]; 
return ({ const Value t63760[] = {K2_34278, X_34315}; call(G.lookAt2_3985, undefined, t63760, uint32_t(2)); });
}
// landmark2 124198
Value f3933(Value K2_34514) { Globals& G = *now_; 
Value q2_34515 = ({ const Value t64167[] = {K2_34514, get(K2_34514, NM(103), SITE(39690))}; call(G.lookAt2_3985, undefined, t64167, uint32_t(2)); });
if ((((!truthy(q2_34515) || !equal(get(q2_34515, NM(256), SITE(39691)), TX(777))) || (std::fabs(({ Value t64168 = get(q2_34515, NM(58), SITE(39692)); (num(t64168) - num(get(K2_34514, NM(103), SITE(39693)))); })) > 70.0)) || !truthy(G.hall2_4022))) {
return undefined;
}
(void)({ const Value t64169[] = {K2_34514, get(q2_34515, NM(58), SITE(39694))}; call(G.hall2_4022, undefined, t64169, uint32_t(2)); });
return undefined;
}
// machiya 124379
Value f3947(Value K2_34601, Value P15_34602, double a2_34603, double w_34604, double s2_34605, Value X_34606, Value o_34607) { Globals& G = *now_; if (missing(o_34607)) o_34607 = Value(object()); 
Value f3_34608 = ({ const Value t64385[] = {K2_34601}; call(G.near6_3195, undefined, t64385, uint32_t(1)); }); Value wood5_34610 = ({ const Value t64386[] = {({ Value t64387 = G.WOOD5_4025; element(t64387, double(i32((num(f3948(1.0, s2_34605)) * 3.0)) | i32(0.0))); })}; call(f3_34608, undefined, t64386, uint32_t(1)); }); Value tile2_34611 = ({ const Value t64388[] = {({ Value t64389 = G.TILE5_4024; element(t64389, double(i32((num(f3948(2.0, s2_34605)) * 3.0)) | i32(0.0))); })}; call(f3_34608, undefined, t64388, uint32_t(1)); }); double y12_34612 = 2.85; double y2_34613 = (5.1 + (0.5 * num(f3948(3.0, s2_34605)))); Value t_34614 = ({ const Value t64390[] = {K2_34601}; call(G.hourOf_3917, undefined, t64390, uint32_t(1)); }); bool open11_34615 = (less(t_34614, Value(8.0), 1) && less(t_34614, Value(21.5), 0)); Value wall6_34616 = ({ const Value t64391[] = {({ Value t64392 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t64392, double(i32((num(f3948(4.0, s2_34605)) * 4.0)) | i32(0.0))); })}; call(f3_34608, undefined, t64391, uint32_t(1)); });
(void)({ const Value t64393 = P15_34602; ({ const Value t64394[] = {Value((a2_34603 + 0.06)), Value(0.0), Value((w_34604 - 0.12)), Value(y2_34613), wall6_34616}; invoke(t64393, NM(488), SITE(39830), t64394, uint32_t(5)); }); });
(void)({ const Value t64395 = P15_34602; ({ const Value t64396[] = {Value((a2_34603 + 0.06)), Value(0.0), Value((w_34604 - 0.12)), Value(y12_34612), wood5_34610}; invoke(t64395, NM(488), SITE(39831), t64396, uint32_t(5)); }); });
double d_34617 = (a2_34603 + (w_34604 * (less(f3948(5.0, s2_34605), Value(0.5), 0) ? 0.1 : 0.66))); double l0_34618 = (less(f3948(5.0, s2_34605), Value(0.5), 0) ? (a2_34603 + (w_34604 * 0.38)) : (a2_34603 + 0.3));
(void)({ const Value t64397[] = {K2_34601, P15_34602, Value(l0_34618), Value(0.55), Value((w_34604 * 0.52)), Value(1.75), wood5_34610, Value(s2_34605)}; call(G.lattice2_4029, undefined, t64397, uint32_t(8)); });
(void)({ const Value t64398 = P15_34602; ({ const Value t64399[] = {Value(d_34617), Value(0.0), Value((w_34604 * 0.24)), Value(2.1), ({ const Value t64400 = K2_34601; ({ const Value t64401[] = {({ const Value t64402 = K2_34601; ({ const Value t64403[] = {({ const Value t64404 = get(K2_34601, NM(207), SITE(39832)); ({ const Value t64405[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t64404, NM(193), SITE(39833), t64405, uint32_t(1)); }); }), G.WARM25_3909, Value(((open11_34615 ? 0.8 : 0.1) * num(({ const Value t64406[] = {K2_34601}; call(G.eve3_3928, undefined, t64406, uint32_t(1)); }))))}; invoke(t64402, NM(480), SITE(39834), t64403, uint32_t(3)); }); })}; invoke(t64400, NM(479), SITE(39835), t64401, uint32_t(1)); }); })}; invoke(t64398, NM(488), SITE(39836), t64399, uint32_t(5)); }); });
if ((open11_34615 && less(f3948(6.0, s2_34605), Value(0.8), 0))) {
(void)({ const Value t64407[] = {K2_34601, P15_34602, Value((d_34617 - 0.1)), Value(2.25), Value(((w_34604 * 0.24) + 0.2)), Value(0.9), ({ Value t64408 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t64408, double(i32((num(f3948(7.0, s2_34605)) * 4.0)) | i32(0.0))); }), (less(f3948(8.0, s2_34605), Value(0.6), 0) ? ({ const Value t64409[] = {listed({TX(2456), TX(2457), TX(2458), TX(2459), TX(2460)}), Value((num(f3948(8.0, s2_34605)) / 0.6))}; call(G.pickOf3_3983, undefined, t64409, uint32_t(2)); }) : null)}; call(G.noren_3942, undefined, t64407, uint32_t(8)); });
}
(void)({ const Value t64410 = P15_34602; ({ const Value t64411[] = {listed({listed({Value((a2_34603 - 0.25)), Value((y12_34612 - 0.05))}), listed({Value((a2_34603 + 0.1)), Value((y12_34612 + 0.7))}), listed({Value(((a2_34603 + w_34604) - 0.1)), Value((y12_34612 + 0.7))}), listed({Value(((a2_34603 + w_34604) + 0.25)), Value((y12_34612 - 0.05))})}), tile2_34611}; invoke(t64410, NM(487), SITE(39837), t64411, uint32_t(2)); }); });
if (less(get(P15_34602, NM(302), SITE(39838)), Value(4.0), 1)) {
{
Value l_34621 = Value(array());
{ double e_34622 = 0.3;
for (; (e_34622 < w_34604); (void)(e_34622 = (e_34622 + 0.42))) {
(void)({ const Value t64413 = l_34621; ({ const Value t64414[] = {listed({listed({Value((a2_34603 + e_34622)), Value(y12_34612)}), listed({Value((a2_34603 + e_34622)), Value((y12_34612 + 0.66))})})}; invoke(t64413, NM(2), SITE(39839), t64414, uint32_t(1)); }); });
} }
(void)({ const Value t64415 = P15_34602; ({ const Value t64416[] = {l_34621, ({ const Value t64417[] = {K2_34601, Value(0.14)}; call(G.shade9_3936, undefined, t64417, uint32_t(2)); }), Value(0.7)}; invoke(t64415, NM(210), SITE(39840), t64416, uint32_t(3)); }); });
}
}
Value u_34619 = f3948(9.0, s2_34605);
if (less(u_34619, Value(0.5), 0)) {
(void)({ const Value t64418[] = {K2_34601, P15_34602, Value((a2_34603 + (w_34604 * 0.16))), Value((y12_34612 + 1.05)), Value((w_34604 * 0.68)), Value(0.7), ({ const Value t64419[] = {G.PLASTER4_4026}; call(f3_34608, undefined, t64419, uint32_t(1)); }), Value((s2_34605 + 9.0)), Value(0.3)}; call(G.lattice2_4029, undefined, t64418, uint32_t(9)); });
} else {
{
(void)({ const Value t64420[] = {K2_34601, P15_34602, Value((a2_34603 + (w_34604 * 0.14))), Value((y12_34612 + 0.95)), Value((w_34604 * 0.72)), Value(1.05), Value(6.0), Value((s2_34605 + 9.0)), wood5_34610}; call(G.shoji_4028, undefined, t64420, uint32_t(9)); });
(void)({ const Value t64421 = P15_34602; ({ const Value t64422[] = {({ Arr* t64423 = array(2); t64423->push(listed({listed({Value((a2_34603 + (w_34604 * 0.1))), Value((y12_34612 + 1.15))}), listed({Value((a2_34603 + (w_34604 * 0.9))), Value((y12_34612 + 1.15))})})); spread(t64423, ({ const Value t64424 = global(NM(122), SITE(39841)); ({ const Value t64425[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3949, "", 2, {Value(a2_34603), Value(w_34604), Value(y12_34612)}, 2))}; invoke(t64424, NM(123), SITE(39842), t64425, uint32_t(2)); }); })); Value{t64423}; }), wood5_34610, Value(1.0)}; invoke(t64421, NM(210), SITE(39843), t64422, uint32_t(3)); }); });
}
}
(void)({ const Value t64426[] = {K2_34601, P15_34602, Value((a2_34603 + (w_34604 / 2.0))), Value((w_34604 - 0.1)), Value(y2_34613), Value(1.9), tile2_34611, made(SHAPE(633), {TX(574), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof4_3937, undefined, t64426, uint32_t(8)); });
if (less(f3948(10.0, s2_34605), Value(0.55), 0)) {
(void)({ const Value t64427 = P15_34602; ({ const Value t64428[] = {listed({listed({Value((a2_34603 + 0.3)), Value(0.0)}), listed({Value((a2_34603 + 0.36)), Value(0.9), Value((a2_34603 + 0.75)), Value(1.05)}), listed({Value((l0_34618 + (w_34604 * 0.5))), Value(1.05)}), listed({Value(((l0_34618 + (w_34604 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t64429[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_34608, undefined, t64429, uint32_t(1)); })}; invoke(t64427, NM(722), SITE(39844), t64428, uint32_t(2)); }); });
}
if ((less(f3948(10.0, s2_34605), Value(0.55), 0) && less(get(P15_34602, NM(302), SITE(39845)), Value(5.0), 1))) {
(void)({ const Value t64430 = P15_34602; ({ const Value t64431[] = {({ const Value t64432 = global(NM(122), SITE(39846)); ({ const Value t64433[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3950, "", 2, {Value(a2_34603), Value(w_34604)}, 2))}; invoke(t64432, NM(123), SITE(39847), t64433, uint32_t(2)); }); }), ({ const Value t64434[] = {K2_34601, Value(0.2)}; call(G.shade9_3936, undefined, t64434, uint32_t(2)); }), Value(0.8)}; invoke(t64430, NM(210), SITE(39848), t64431, uint32_t(3)); }); });
}
if (less(f3948(11.0, s2_34605), Value(0.6), 0)) {
(void)({ const Value t64435[] = {K2_34601, P15_34602, Value(((d_34617 + (w_34604 * 0.12)) + (less(f3948(5.0, s2_34605), Value(0.5), 0) ? (w_34604 * 0.2) : ((-w_34604) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t64436[] = {listed({TX(2456), TX(2428), TX(2461), TX(2)}), f3948(12.0, s2_34605)}; call(G.pickOf3_3983, undefined, t64436, uint32_t(2)); }), (less(f3948(12.0, s2_34605), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3948(12.0, s2_34605), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3941, undefined, t64435, uint32_t(9)); });
}
if ((open11_34615 && less(f3948(13.0, s2_34605), Value(0.55), 0))) {
(void)({ const Value t64437[] = {K2_34601, P15_34602, Value((a2_34603 + (w_34604 * (less(f3948(5.0, s2_34605), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_34612 + 0.82)), Value((w_34604 * 0.22)), Value(1.1), ({ const Value t64438[] = {get(G.WORD_3925, NM(584), SITE(39849)), Value(s2_34605)}; call(G.turnOf2_3980, undefined, t64438, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(614), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate5_3934, undefined, t64437, uint32_t(9)); });
}
if ((!equal(get(o_34607, NM(133), SITE(39850)), Value(false)) && less(({ const Value t64439[] = {K2_34601}; call(G.eve3_3928, undefined, t64439, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t64440[] = {K2_34601, ({ const Value t64441 = P15_34602; ({ const Value t64442[] = {Value((d_34617 + (w_34604 * 0.12)))}; invoke(t64441, NM(481), SITE(39851), t64442, uint32_t(1)); }); }), ({ const Value t64443 = P15_34602; ({ const Value t64444[] = {Value(1.2)}; invoke(t64443, NM(485), SITE(39852), t64444, uint32_t(1)); }); }), Value((3.0 * num(get(P15_34602, NM(302), SITE(39853))))), G.WARM25_3909, Value(((0.4 * num(({ const Value t64445[] = {K2_34601}; call(G.eve3_3928, undefined, t64445, uint32_t(1)); }))) * (open11_34615 ? 1.0 : 0.2)))}; call(G.glow3_3199, undefined, t64440, uint32_t(6)); });
}
return undefined;
}
// bigferry 125097
Value f3995(Value K2_35055, Value i_35056, Value T6_35057) { Globals& G = *now_; 
const Value t65815 = listOf(({ const Value t65811[] = {({ Value t65814 = get(K2_35055, NM(507), SITE(40446)); add(t65814, Value((500.0 * num(({ const Value t65812 = T6_35057; ({ const Value t65813[] = {Value(1.0)}; invoke(t65812, NM(61), SITE(40447), t65813, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2996, undefined, t65811, uint32_t(4)); })); Value u_35058 = element(t65815, 0.0); Value off3_35059 = element(t65815, 1.0); Value h4_35060 = element(t65815, 2.0); Value z_35061 = add(get(i_35056, NM(522), SITE(40448)), off3_35059); Value P15_35062 = ({ const Value t65816[] = {K2_35055, ({ const Value t65817 = K2_35055; ({ const Value t65818[] = {add(get(i_35056, NM(103), SITE(40449)), u_35058), z_35061}; invoke(t65817, NM(523), SITE(40450), t65818, uint32_t(2)); }); }), ({ const Value t65819 = K2_35055; ({ const Value t65820[] = {Value(0.0), z_35061}; invoke(t65819, NM(524), SITE(40451), t65820, uint32_t(2)); }); }), Value(({ Value t65821 = get(K2_35055, NM(116), SITE(40452)); (num(t65821) / num(add(z_35061, get(K2_35055, NM(517), SITE(40453))))); })), get(T6_35057, NM(49), SITE(40454)), ({ const Value t65822[] = {h4_35060, Value(0.2)}; call(G.broad_2998, undefined, t65822, uint32_t(2)); })}; call(G.pen6_3919, undefined, t65816, uint32_t(6)); }); Value q2_35063 = get(T6_35057, NM(484), SITE(40455)); const Value t65823 = K2_35055; needObject(t65823); Value L5_35064 = get(t65823, NM(207), SITE(40456));
if ((({ Value t65827 = ({ const Value t65824 = P15_35062; ({ const Value t65825[] = {Value(0.0)}; invoke(t65824, NM(481), SITE(40457), t65825, uint32_t(1)); }); }); less(t65827, Value(({ Value t65826 = get(get(K2_35055, NM(488), SITE(40458)), NM(7), SITE(40459)); (num(t65826) - (160.0 * num(get(P15_35062, NM(302), SITE(40460))))); })), 0); }) || ({ Value t65831 = ({ const Value t65828 = P15_35062; ({ const Value t65829[] = {Value(0.0)}; invoke(t65828, NM(481), SITE(40461), t65829, uint32_t(1)); }); }); less(t65831, ({ Value t65830 = get(K2_35055, NM(526), SITE(40462)); add(t65830, Value((160.0 * num(get(P15_35062, NM(302), SITE(40463)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t65832 = P15_35062; ({ const Value t65833[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65834[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_35063, undefined, t65834, uint32_t(1)); })}; invoke(t65832, NM(487), SITE(40464), t65833, uint32_t(2)); }); });
(void)({ const Value t65835 = P15_35062; ({ const Value t65836[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65837[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_35063, undefined, t65837, uint32_t(1)); })}; invoke(t65835, NM(487), SITE(40465), t65836, uint32_t(2)); }); });
(void)({ const Value t65838 = P15_35062; ({ const Value t65839[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t65840[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35063, undefined, t65840, uint32_t(1)); })}; invoke(t65838, NM(488), SITE(40466), t65839, uint32_t(5)); }); });
(void)({ const Value t65841 = P15_35062; ({ const Value t65842[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t65843[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35063, undefined, t65843, uint32_t(1)); })}; invoke(t65841, NM(488), SITE(40467), t65842, uint32_t(5)); }); });
(void)({ const Value t65844 = P15_35062; ({ const Value t65845[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t65846[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35063, undefined, t65846, uint32_t(1)); })}; invoke(t65844, NM(488), SITE(40468), t65845, uint32_t(5)); }); });
(void)({ const Value t65847 = P15_35062; ({ const Value t65848[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t65849[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_35063, undefined, t65849, uint32_t(1)); })}; invoke(t65847, NM(488), SITE(40469), t65848, uint32_t(5)); }); });
(void)({ const Value t65850 = P15_35062; ({ const Value t65851[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t65852[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35063, undefined, t65852, uint32_t(1)); }), Value(false)}; invoke(t65850, NM(488), SITE(40470), t65851, uint32_t(6)); }); });
(void)({ const Value t65853[] = {K2_35055, P15_35062, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_35056, NM(516), SITE(40471)), made(SHAPE(616), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3935, undefined, t65853, uint32_t(10)); });
(void)({ const Value t65854 = P15_35062; ({ const Value t65855[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t65856[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_35063, undefined, t65856, uint32_t(1)); }), Value(false)}; invoke(t65854, NM(488), SITE(40472), t65855, uint32_t(6)); }); });
if (less(({ const Value t65857[] = {K2_35055}; call(G.eve3_3928, undefined, t65857, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t65858 = P15_35062; ({ const Value t65859[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t65860 = K2_35055; ({ const Value t65861[] = {({ const Value t65862 = K2_35055; ({ const Value t65863[] = {get(L5_35064, NM(506), SITE(40473)), G.WHITE25_3908, Value(0.5)}; invoke(t65862, NM(480), SITE(40474), t65863, uint32_t(3)); }); }), Value(0.4)}; invoke(t65860, NM(479), SITE(40475), t65861, uint32_t(2)); }); }), Value(false)}; invoke(t65858, NM(487), SITE(40476), t65859, uint32_t(3)); }); });
}
(void)({ const Value t65864[] = {K2_35055, P15_35062, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_35056, NM(516), SITE(40477)), ({ const Value t65865 = K2_35055; ({ const Value t65866[] = {get(L5_35064, NM(506), SITE(40478)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t65865, NM(480), SITE(40479), t65866, uint32_t(3)); }); })}; call(G.steam_3977, undefined, t65864, uint32_t(9)); });
return undefined;
}
Value w3995(const Call& c) { (void)c;  return Value(f3995(c[0], c[1], c[2])); }
// function 129450
Value w4052(const Call& c) { (void)c;     Value q2_35549 = c[0]; 
return ({ const Value t66939 = get(q2_35549, NM(1679), SITE(41056)); truthy(t66939) ? t66939 : Value(0.0); });
}
// function 129590
Value w4079(const Call& c) { (void)c;     Value v_35743 = c[0]; 
return Value((num(v_35743) * 1.04));
}
// away3 129886
bool f4125(double X_36090, Value gone2_36088, double G23_36069) { 
return (std::fabs((X_36090 - num(gone2_36088))) < (G23_36069 * 1.2));
}
// G23 130239
Value f4201(Value e_36417, bool wet__36396, Value sc_36387) { Globals& G = *now_; 
return (wet__36396 ? ({ const Value t68335[] = {sc_36387, get(e_36417, NM(1204), SITE(42149))}; call(G.H_2_4237, undefined, t68335, uint32_t(2)); }) : ({ const Value t68336[] = {sc_36387, get(e_36417, NM(1204), SITE(42150))}; call(G.G__4234, undefined, t68336, uint32_t(2)); }));
}
Value w4201(const Call& c) { (void)c; const bool wet__36396 = truthy(c.fn->held_()[0]); const Value sc_36387 = c.fn->held_()[1]; return Value(f4201(c[0], wet__36396, sc_36387)); }
// function 131683
Value w4367(const Call& c) { (void)c;     Value a2_37771 = c[0]; Value b2_37772 = c[1]; 
return Value(({ Value t70563 = element(a2_37771, 0.0); (num(t70563) - num(element(b2_37772, 0.0))); }));
}
// tone3 132185
Value f4377(Value c2_37884, Value i_37885, double j_37886, double y_37887, Value B14_37848, double sd_37852) { Globals& G = *now_; 
return ({ const Value t70785[] = {c2_37884, Value(({ double t70789 = ({ double t70788 = (1.0 - (num(get(B14_37848, NM(1832), SITE(43724))) / 2.0)); (t70788 + ({ Value t70787 = get(B14_37848, NM(1832), SITE(43725)); (num(t70787) * num(({ const Value t70786[] = {Value(sd_37852), add(Value(1211.0), i_37885), Value(j_37886)}; call(G.hash_268, undefined, t70786, uint32_t(3)); }))); })); }); (t70789 * f4376(y_37887, B14_37848)); }))}; call(G.dim8_4353, undefined, t70785, uint32_t(2)); });
}
// function 134909
Value w4471(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value out10_38548 = c.fn->held_()[1];  Value i_38652 = c[0]; Value X_38653 = c[1]; Value h4_38654 = c[2]; 
for (Walk t71953(listed({listed({add(L5_38549, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t71953.next();) { const Value t71954 = listOf(t71953.now()); Value o0_38655 = element(t71954, 0.0); Value w0_38656 = element(t71954, 1.0); Value j_38657 = element(t71954, 2.0);
if (less(({ const Value t71955[] = {j_38657}; call(h4_38654, undefined, t71955, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_38658 = (1.0 + (2.1 * num(({ const Value t71956[] = {j_38657, Value(1.0)}; call(h4_38654, undefined, t71956, uint32_t(2)); })))); double l_38659 = (1.3 + (5.2 * Jpow(num(({ const Value t71957[] = {j_38657, Value(2.0)}; call(h4_38654, undefined, t71957, uint32_t(2)); })), 1.5)));
(void)({ Value t71963 = add(X_38653, Value((3.0 * num(({ const Value t71958[] = {j_38657, Value(3.0)}; call(h4_38654, undefined, t71958, uint32_t(2)); }))))); Value t71964 = add(o0_38655, Value(({ double t71960 = (num(w0_38656) - w_38658); (t71960 * num(({ const Value t71959[] = {j_38657, Value(4.0)}; call(h4_38654, undefined, t71959, uint32_t(2)); }))); }))); Value t71965 = ({ Value t71962 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t71962, double(i32((num(({ const Value t71961[] = {j_38657, Value(5.0)}; call(h4_38654, undefined, t71961, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4466(t71963, l_38659, t71964, w_38658, t71965, Value(function(w4472, "", 0, {h4_38654, j_38657}, 2)), MISSING, out10_38548); });
}
}
}
return undefined;
}
// function 135184
Value w4513(const Call& c) { (void)c;     Value x_38904 = c[0]; Value y_38905 = c[1]; 
return Value((num(x_38904) - num(y_38905)));
}
// function 137791
Value w4603(const Call& c) { (void)c;     Value q2_39692 = c[0]; 
return get(q2_39692, NM(129), SITE(45602));
}
// function 137908
Value w4610(const Call& c) { (void)c;     Value q2_39727 = c[0]; 
return get(q2_39727, NM(4), SITE(45652));
}
// build6 138736
Value f4771(Value sc_40617, Value i_40618, Value out10_40619, Value P15_40620) { Globals& G = *now_; 
Value f3_40621 = get(i_40618, NM(628), SITE(46673)); Value c2_40622 = get(i_40618, NM(778), SITE(46674)); Value t_40623 = get(c2_40622, NM(372), SITE(46675));
(void)({ const Value t75110 = get(i_40618, NM(1887), SITE(46676)); set(f3_40621, NM(225), t75110, SITE(46677)); t75110; });
Value V5_40624 = ({ Value t75112 = get(P15_40620, NM(6), SITE(46678)); Value t75113 = ({ Obj* t75111 = object(2); copyInto(t75111, t_40623); t75111->put(NM(1137), get(c2_40622, NM(1137), SITE(46679))); Value{t75111}; }); Value t75114 = ({ 0.0; undefined; }); f4621(f3_40621, c2_40622, t75112, t75113, t75114, get(P15_40620, NM(460), SITE(46680))); });
if (truthy(({ const Value t75115 = get(i_40618, NM(1887), SITE(46681)); !truthy(t75115) ? t75115 : get(c2_40622, NM(1206), SITE(46682)); }))) {
(void)f4768(get(i_40618, NM(1887), SITE(46683)), f3_40621, c2_40622, P15_40620, V5_40624);
}
(void)({ const Value t75117 = ({ const Value t75116[] = {get(c2_40622, NM(1822), SITE(46684)), Value(function(w4772, "", 2, {f3_40621, P15_40620}, 2))}; call(G.vents2_4328, undefined, t75116, uint32_t(2)); }); set(i_40618, NM(1822), t75117, SITE(46685)); t75117; });
if ((equal(get(i_40618, NM(83), SITE(46686)), TX(272)) && equal(get(get(get(sc_40617, NM(4), SITE(46687)), NM(104), SITE(46688)), NM(80), SITE(46689)), TX(531)))) {
{
(void)({ const Value t75118 = Value(array()); set(i_40618, NM(1888), t75118, SITE(46690)); t75118; });
for (Walk t75119(get(f3_40621, NM(117), SITE(46691))); t75119.next();) { Value s2_40634 = t75119.now();
if ((((less(get(s2_40634, NM(369), SITE(46692)), Value(62.0), 1) && less(get(s2_40634, NM(140), SITE(46693)), Value(6.0), 1)) && !truthy(get(s2_40634, NM(1883), SITE(46694)))) && !truthy(({ const Value t75120 = get(f3_40621, NM(117), SITE(46695)); ({ const Value t75121[] = {Value(function(w4773, "", 1, {s2_40634}, 2))}; invoke(t75120, NM(73), SITE(46696), t75121, uint32_t(1)); }); })))) {
(void)({ const Value t75122 = get(i_40618, NM(1888), SITE(46697)); ({ const Value t75123[] = {({ const Value t75126 = ({ const Value t75124 = P15_40620; ({ const Value t75125[] = {s2_40634}; invoke(t75124, NM(6), SITE(46698), t75125, uint32_t(1)); }); }); ({ const Value t75127[] = {Value((num(({ Value t75128 = get(s2_40634, NM(321), SITE(46699)); add(t75128, get(s2_40634, NM(322), SITE(46700))); })) / 2.0)), add(get(s2_40634, NM(369), SITE(46701)), Value(1.2)), Value((num(get(s2_40634, NM(129), SITE(46702))) - 0.4))}; invoke(t75126, NM(81), SITE(46703), t75127, uint32_t(3)); }); })}; invoke(t75122, NM(2), SITE(46704), t75123, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(P15_40620, NM(1889), SITE(46705)))) {
(void)f4764(f3_40621, get(({ const Value t75129 = P15_40620; ({ const Value t75130[] = {element(get(f3_40621, NM(117), SITE(46706)), 0.0)}; invoke(t75129, NM(6), SITE(46707), t75130, uint32_t(1)); }); }), NM(81), SITE(46708)), t_40623, V5_40624);
}
(void)({ const Value t75134 = (truthy(get(V5_40624, NM(126), SITE(46712))) ? ({ const Value t75131 = get(sc_40617, NM(537), SITE(46709)); ({ const Value t75132[] = {TX(1111), ({ const Value t75133 = V5_40624; invoke(t75133, NM(235), SITE(46710), nullptr, uint32_t(0)); })}; invoke(t75131, NM(1890), SITE(46711), t75132, uint32_t(2)); }); }) : null); set(i_40618, NM(688), t75134, SITE(46713)); t75134; });
Value L5_40627 = Value(array());
Value S44_40628 = (truthy(get(sc_40617, NM(548), SITE(46714))) ? null : Value(array()));
for (Walk t75135(get(f3_40621, NM(1538), SITE(46715))); t75135.next();) { const Value t75136 = listOf(t75135.now()); Box* x02_40638 = box(element(t75136, 0.0)); Value y02_40639 = element(t75136, 1.0); Box* x12_40640 = box(element(t75136, 2.0)); Value y12_40641 = element(t75136, 3.0); Value b_40642 = element(t75136, 4.0); Value mid6_40643 = element(t75136, 5.0); Value low9_40644 = element(t75136, 6.0); Value leafy_40645 = element(t75136, 7.0);
{
if (truthy(get(P15_40620, NM(460), SITE(46716)))) {
{
if (equal(mid6_40643, null)) {
{
(void)(x02_40638->v = Value(({ Value t75137 = x02_40638->v; Jmax(num(t75137), num(element(get(P15_40620, NM(460), SITE(46717)), 0.0))); })));
(void)(x12_40640->v = Value(({ Value t75138 = x12_40640->v; Jmin(num(t75138), num(element(get(P15_40620, NM(460), SITE(46718)), 1.0))); })));
if ((({ Value t75139 = x12_40640->v; (num(t75139) - num(x02_40638->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_40643, element(get(P15_40620, NM(460), SITE(46719)), 0.0), 0) || less(mid6_40643, element(get(P15_40620, NM(460), SITE(46720)), 1.0), 3))) {
continue;
}
}
}
}
Value g_40646 = ({ const Value t75140 = P15_40620; ({ const Value t75141[] = {({ const Value t75143 = mid6_40643; !t75143.none() ? t75143 : Value((num(({ Value t75142 = x02_40638->v; add(t75142, x12_40640->v); })) / 2.0)); }), b_40642, low9_40644}; invoke(t75140, NM(775), SITE(46721), t75141, uint32_t(3)); }); });
if (truthy(({ const Value t75148 = ({ const Value t75146 = ({ const Value t75145 = ({ const Value t75144 = S44_40628; !truthy(t75144) ? t75144 : low9_40644; }); !truthy(t75145) ? t75145 : Value(less(y12_40641, Value(0.8), 1)); }); !truthy(t75146) ? t75146 : Value(less(get(P15_40620, NM(522), SITE(46722)), Value(420.0), 0)); }); !truthy(t75148) ? t75148 : Value((({ Value t75147 = x12_40640->v; (num(t75147) - num(x02_40638->v)); }) < 60.0)); }))) {
for (Walk t75149(listed({listed({x02_40638->v, y02_40639}), listed({x12_40640->v, y02_40639}), listed({x12_40640->v, y12_40641}), listed({x02_40638->v, y02_40639}), listed({x12_40640->v, y12_40641}), listed({x02_40638->v, y12_40641})})); t75149.next();) { const Value t75150 = listOf(t75149.now()); Value x_40657 = element(t75150, 0.0); Value y_40658 = element(t75150, 1.0);
{
Value q2_40659 = (equal(mid6_40643, null) ? f4777(x_40657, P15_40620, mid6_40643, b_40642, x02_40638, x12_40640, g_40646) : listed({element(g_40646, 0.0), element(g_40646, 2.0)}));
(void)({ const Value t75151 = S44_40628; ({ Arr* t75152 = array(8); t75152->push(element(q2_40659, 0.0)); t75152->push(element(g_40646, 1.0)); t75152->push(element(q2_40659, 1.0)); t75152->push(Value(f4774(x_40657, c2_40622))); t75152->push(Value(f4775(y_40658, c2_40622))); t75152->push(Value((equal(mid6_40643, null) ? 0.0 : (num(x_40657) - num(mid6_40643))))); t75152->push(Value(Jmax(0.0, num(y_40658)))); spread(t75152, get(P15_40620, NM(245), SITE(46723))); const Value t75152r = invoke(t75151, NM(2), SITE(46724), t75152->a, uint32_t(t75152->n)); keep(t75152); t75152r; }); });
}
}
}
if (truthy(leafy_40645)) {
{

(void)({ Value t75153 = f4778(x02_40638->v, g_40646, P15_40620, mid6_40643); f4776(t75153, f4778(x12_40640->v, g_40646, P15_40620, mid6_40643), g_40646, x02_40638, y02_40639, x12_40640, y12_40641, L5_40627, c2_40622); });
continue;
}
}
(void)({ Value t75154 = f4777(x02_40638->v, P15_40620, mid6_40643, b_40642, x02_40638, x12_40640, g_40646); f4776(t75154, f4777(x12_40640->v, P15_40620, mid6_40643, b_40642, x02_40638, x12_40640, g_40646), g_40646, x02_40638, y02_40639, x12_40640, y12_40641, L5_40627, c2_40622); });
if (!equal(mid6_40643, null)) {
{

(void)({ Value t75155 = f4779(x02_40638->v, g_40646, P15_40620, mid6_40643); f4776(t75155, f4779(x12_40640->v, g_40646, P15_40620, mid6_40643), g_40646, x02_40638, y02_40639, x12_40640, y12_40641, L5_40627, c2_40622); });
}
}
}
}
if (truthy(({ Value t75157; t75157 = ({ const Value t75158 = S44_40628; if (t75158.none()) goto L75156; lengthOf(t75158, SITE(46725)); }); L75156: t75157; }))) {
(void)({ const Value t75162 = ({ const Value t75159 = get(sc_40617, NM(537), SITE(46726)); ({ const Value t75160[] = {TX(198), ({ const Value t75161[] = {S44_40628}; construct(global(NM(205), SITE(46727)), t75161, uint32_t(1)); })}; invoke(t75159, NM(1890), SITE(46728), t75160, uint32_t(2)); }); }); set(i_40618, NM(234), t75162, SITE(46729)); t75162; });
}
(void)({ const Value t75166 = (truthy(lengthOf(L5_40627, SITE(46733))) ? ({ const Value t75163 = get(sc_40617, NM(537), SITE(46730)); ({ const Value t75164[] = {TX(2618), ({ const Value t75165[] = {L5_40627}; construct(global(NM(205), SITE(46731)), t75165, uint32_t(1)); })}; invoke(t75163, NM(1890), SITE(46732), t75164, uint32_t(2)); }); }) : null); set(i_40618, NM(302), t75166, SITE(46734)); t75166; });
if ((!truthy(get(i_40618, NM(302), SITE(46735))) && !truthy(get(i_40618, NM(688), SITE(46736))))) {
(void)({ const bool t75167 = true; set(i_40618, NM(1891), Value(t75167), SITE(46737)); t75167; });
}
return undefined;
}
// function 139532
Value w4808(const Call& c) { (void)c;     Value a2_40872 = c[0]; Value b_40873 = c[1]; 
return Value(({ const double t75758 = ({ Value t75756 = get(b_40873, NM(473), SITE(47155)); (num(t75756) - num(get(a2_40872, NM(473), SITE(47156)))); }); truthy(t75758) ? t75758 : ({ Value t75757 = get(a2_40872, NM(532), SITE(47157)); (num(t75757) - num(get(b_40873, NM(532), SITE(47158)))); }); }));
}
// made 139839
Value w4830(const Call& c) { (void)c;      
return TX(52);
}
// function 140383
Value w4897(const Call& c) { Globals& G = *now_; (void)c;     Value v_41432 = c[0]; 
return ({ const Value t76872[] = {v_41432, Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76872, uint32_t(3)); });
}
// dim15 140453
Value f4905(Value c2_41494, double f3_41495) { 
return listed({Value((num(element(c2_41494, 0.0)) * f3_41495)), Value((num(element(c2_41494, 1.0)) * f3_41495)), Value((num(element(c2_41494, 2.0)) * f3_41495))});
}
// function 140607
Value w4925(const Call& c) { (void)c;   Box* wood5_41644 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_41645 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K2_41649 = c[0]; 
const Value t77169 = K2_41649; needObject(t77169); Value L5_41650 = get(t77169, NM(207), SITE(47993));
(void)(wood5_41644->v = f4926(listed({Value(72.0), Value(70.0), Value(68.0)}), K2_41649, L5_41650));
(void)(steel_41645->v = f4926(listed({Value(112.0), Value(120.0), Value(126.0)}), K2_41649, L5_41650));
return Value(1.0);
}
// function 144783
Value w5127(const Call& c) { (void)c;     Value p_42860 = c[0]; Value q2_42861 = c[1]; 
return Value((num(p_42860) - num(q2_42861)));
}
// function 144926
Value w5165(const Call& c) { (void)c;     Value p_43002 = c[0]; 
return Value(std::fabs(num(element(get(p_43002, NM(124), SITE(49443)), 0.0))));
}
// at19 145578
Value f5272(double u_43622, double v_43623, double S44_43619, double C7_43620) { 
return glue({({ const Value t80048 = Value(((30.0 + (S44_43619 * u_43622)) + (C7_43620 * v_43623))); ({ const Value t80049[] = {Value(1.0)}; invoke(t80048, NM(437), SITE(49594), t80049, uint32_t(1)); }); }), TX(1), ({ const Value t80050 = Value((((-13.0) + (C7_43620 * u_43622)) - (S44_43619 * v_43623))); ({ const Value t80051[] = {Value(1.0)}; invoke(t80050, NM(437), SITE(49595), t80051, uint32_t(1)); }); })});
}
// function 165650
Value w5519(const Call& c) { (void)c;     Value q2_45495 = c[0]; 
return element(q2_45495, 0.0);
}
// sprite 170041
Value f5536(Value j_45578) { 
Value w_45579 = get(j_45578, NM(4), SITE(52414)); double h4_45580 = double(i32(num(get(j_45578, NM(140), SITE(52415)))) >> (u32(1.0) & 31)); Value D11_45581 = get(j_45578, NM(235), SITE(52416)); Value o_45582 = ({ const Value t83891[] = {Value(((num(w_45579) * h4_45580) * 4.0))}; construct(global(NM(241), SITE(52417)), t83891, uint32_t(1)); });
Value a2_45583 = w_45579; double b_45584 = 0.0; double low9_45585 = 0.0;
{ double y_45587 = 0.0; double i_45588 = 0.0;
for (; (y_45587 < h4_45580); (y_45587 = (y_45587 + 1.0))) {
{ double x_45589 = 0.0;
for (; less(Value(x_45589), w_45579, 0); (x_45589 = (x_45589 + 1.0)), (void)(i_45588 = (i_45588 + 4.0))) {
{
Value s2_45590 = element(D11_45581, (({ double t83894 = i_45588; (t83894 + ((num(w_45579) * h4_45580) * 4.0)); }) + 1.0));
(void)({ double t83896 = i_45588; ({ const Value t83895 = element(D11_45581, i_45588); put(o_45582, Value(t83896), t83895); t83895; }); });
(void)({ double t83898 = (i_45588 + 1.0); ({ const Value t83897 = element(D11_45581, (i_45588 + 1.0)); put(o_45582, Value(t83898), t83897); t83897; }); });
(void)({ double t83900 = (i_45588 + 2.0); ({ const Value t83899 = element(D11_45581, (i_45588 + 2.0)); put(o_45582, Value(t83900), t83899); t83899; }); });
(void)({ double t83902 = (i_45588 + 3.0); ({ const Value t83901 = (less(s2_45590, Value(6.0), 0) ? Value(0.0) : s2_45590); put(o_45582, Value(t83902), t83901); t83901; }); });
if (less(s2_45590, Value(236.0), 1)) {
{
if (({ double t83903 = x_45589; less(Value(t83903), a2_45583, 0); })) {
(void)(a2_45583 = Value(x_45589));
}
if (({ double t83904 = x_45589; (t83904 > b_45584); })) {
(void)(b_45584 = x_45589);
}
(void)(low9_45585 = y_45587);
}
}
}
} }
} }
Value c2_45586 = ({ const Value t83905[] = {w_45579, Value(h4_45580)}; construct(global(NM(2095), SITE(52418)), t83905, uint32_t(2)); });
(void)({ const Value t83908 = ({ const Value t83906 = c2_45586; ({ const Value t83907[] = {TX(20)}; invoke(t83906, NM(43), SITE(52419), t83907, uint32_t(1)); }); }); ({ const Value t83909[] = {({ const Value t83910[] = {o_45582, w_45579, Value(h4_45580)}; construct(global(NM(232), SITE(52420)), t83910, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t83908, NM(243), SITE(52421), t83909, uint32_t(3)); }); });
return made(SHAPE(829), {c2_45586, w_45579, Value(h4_45580), Value(({ double t83911 = b_45584; (t83911 - num(a2_45583)); })), Value((num(({ Value t83912 = a2_45583; add(t83912, Value(b_45584)); })) / 2.0)), Value((low9_45585 - 2.0))});
}
// week2 172057
Value f5570(Value s2_45804, Box* stamp3_45672, Box* die2_45678, Box* own9_45673, Box* fell_45728, Box* note2_45665, Box* cap5_45690, Box* RIVALS2_45664, Box* he2_45688, Box* his2_45689, Box* a2_45686) { Globals& G = *now_; 
Value now5_45805 = ({ const Value t84286[] = {s2_45804}; call(stamp3_45672->v, undefined, t84286, uint32_t(1)); }); Value f3_45806 = get(s2_45804, NM(2158), SITE(52878)); Value d_45807 = get(f3_45806, NM(2161), SITE(52879));
if (truthy(d_45807)) {
{
Value D11_45811 = ({ Value t84287 = G.DOOMED_131; element(t84287, get(d_45807, NM(152), SITE(52880))); }); Value c2_45812 = ({ const Value t84288[] = {s2_45804, get(d_45807, NM(80), SITE(52881))}; call(own9_45673->v, undefined, t84288, uint32_t(2)); });
if (truthy(({ const Value t84293 = ({ const Value t84292 = ({ Value t84290; t84290 = ({ const Value t84291 = c2_45812; if (t84291.none()) goto L84289; get(t84291, NM(2161), SITE(52882)); }); L84289: t84290; }); !truthy(t84292) ? t84292 : Value(equal(get(d_45807, NM(1621), SITE(52883)), TX(272))); }); !truthy(t84293) ? t84293 : Value((less(get(c2_45812, NM(2001), SITE(52884)), Value(0.0), 2) || less(get(c2_45812, NM(2008), SITE(52885)), Value(0.0), 2))); }))) {
(void)f5563(s2_45804, c2_45812, TX(3063), stamp3_45672, note2_45665);
}
if ((!truthy(c2_45812) && !equal(get(d_45807, NM(1621), SITE(52886)), TX(3059)))) {
{
if ((equal(get(d_45807, NM(1621), SITE(52887)), TX(272)) || equal(get(d_45807, NM(1621), SITE(52888)), TX(3030)))) {
(void)f5564(s2_45804, get(d_45807, NM(152), SITE(52889)));
} else {
(void)({ const Value t84294 = null; set(f3_45806, NM(2161), t84294, SITE(52890)); t84294; });
}
}
} else {
if (equal(get(d_45807, NM(1621), SITE(52891)), TX(3030))) {
(void)({ const Value t84295 = made(SHAPE(844), {TX(3058), get(d_45807, NM(152), SITE(52892)), get(D11_45811, NM(2171), SITE(52893)), get(D11_45811, NM(2172), SITE(52894)), listed({TX(3064), TX(3065)}), listed({TX(3066), TX(3067)})}); set(s2_45804, NM(244), t84295, SITE(52895)); t84295; });
} else {
if (truthy(({ const bool t84296 = ((equal(get(d_45807, NM(1621), SITE(52896)), TX(3068)) && less(get(d_45807, NM(81), SITE(52897)), now5_45805, 2)) && !truthy(get(s2_45804, NM(244), SITE(52898)))); !t84296 ? Value(t84296) : f5657(s2_45804, own9_45673, stamp3_45672); }))) {
(void)({ const Value t84297 = made(SHAPE(844), {TX(3043), get(d_45807, NM(152), SITE(52899)), (equal(get(D11_45811, NM(1633), SITE(52900)), TX(3071)) ? TX(3069) : TX(3070)), get(D11_45811, NM(2173), SITE(52901)), listed({TX(3072), get(D11_45811, NM(2174), SITE(52902))}), listed({TX(3073), TX(3074)})}); set(s2_45804, NM(244), t84297, SITE(52903)); t84297; });
} else {
if ((equal(get(d_45807, NM(1621), SITE(52904)), TX(3059)) && less(get(d_45807, NM(81), SITE(52905)), now5_45805, 2))) {
{
Value l_45813 = ({ const Value t84300 = ({ const Value t84298 = global(NM(50), SITE(52906)); ({ const Value t84299[] = {get(s2_45804, NM(2175), SITE(52907))}; invoke(t84298, NM(1419), SITE(52908), t84299, uint32_t(1)); }); }); invoke(t84300, NM(212), SITE(52909), nullptr, uint32_t(0)); }); Value n3_45814 = ({ const Value t84305 = ({ Value t84302; t84302 = ({ const Value t84304 = element(l_45813, std::floor(({ Value t84303 = f5571(Value(5.0), die2_45678, s2_45804, now5_45805); (num(t84303) * num(lengthOf(l_45813, SITE(52910)))); }))); if (t84304.none()) goto L84301; get(t84304, NM(126), SITE(52911)); }); L84301: t84302; }); truthy(t84305) ? t84305 : TX(3075); });
(void)({ const Value t84306[] = {s2_45804, glue({TX(3076), n3_45814, TX(3039), ({ const Value t84307[] = {get(D11_45811, NM(594), SITE(52912))}; call(cap5_45690->v, undefined, t84307, uint32_t(1)); }), TX(67), get(D11_45811, NM(2176), SITE(52913)), TX(2884)})}; call(note2_45665->v, undefined, t84306, uint32_t(2)); });
(void)f5564(s2_45804, get(d_45807, NM(152), SITE(52914)));
}
}
}
}
}
}
}
Value t_45809 = ({ Value t84309; t84309 = ({ const Value t84310 = get(f3_45806, NM(2167), SITE(52915)); if (t84310.none()) goto L84308; ({ const Value t84311[] = {Value(function(w5572, "", 1, {now5_45805}, 2))}; invoke(t84310, NM(208), SITE(52916), t84311, uint32_t(1)); }); }); L84308: t84309; });
if (truthy(t_45809)) {
{
(void)({ const Value t84312[] = {s2_45804, ({ Value t84318 = get(({ Value t84313 = G.DOOMED_131; element(t84313, get(t_45809, NM(152), SITE(52917))); }), NM(2177), SITE(52918)); element(t84318, ({ const Value t84314 = t_45809; const double t84316 = num(get(t84314, NM(126), SITE(52919))); const double t84317 = (t84316 + 1.0); set(t84314, NM(126), Value(t84317), SITE(52920)); t84316; })); })}; call(note2_45665->v, undefined, t84312, uint32_t(2)); });
(void)({ const Value t84320 = ({ Value t84319 = add(now5_45805, Value(5.0)); add(t84319, Value(std::floor((num(f5571(Value(6.0), die2_45678, s2_45804, now5_45805)) * 6.0)))); }); set(t_45809, NM(81), t84320, SITE(52921)); t84320; });
}
}
if ((!truthy(get(s2_45804, NM(244), SITE(52922))) && less(now5_45805, Value(3.0), 1))) {
for (Keys t84321(G.KITS_130); t84321.next();) { Value k_45816 = t84321.now();
{
if (truthy(({ const Value t84328 = ({ const Value t84326 = element(f5605(s2_45804), k_45816); truthy(t84326) ? t84326 : Value(less(({ const Value t84325 = ({ Value t84323; t84323 = ({ const Value t84324 = get(f3_45806, NM(2169), SITE(52923)); if (t84324.none()) goto L84322; element(t84324, k_45816); }); L84322: t84323; }); truthy(t84325) ? t84325 : Value(0.0); }), now5_45805, 1)); }); truthy(t84328) ? t84328 : Value(({ Value t84327 = get(s2_45804, NM(91), SITE(52924)); less(t84327, Value((12.0 * num(get(element(G.KITS_130, k_45816), NM(2178), SITE(52925))))), 0); })); }))) {
continue;
}
Value mine7_45817 = ({ const Value t84329 = get(s2_45804, NM(1516), SITE(52926)); ({ const Value t84330[] = {Value(function(w5573, "", 1, {k_45816}, 2))}; invoke(t84329, NM(73), SITE(52927), t84330, uint32_t(1)); }); });
if (({ Value t84333 = f5571(get(element(G.KITS_130, k_45816), NM(6), SITE(52928)), die2_45678, s2_45804, now5_45805); less(t84333, Value((truthy(mine7_45817) ? 0.4 : (0.25 / num(lengthOf(({ const Value t84331 = global(NM(50), SITE(52929)); ({ const Value t84332[] = {G.KITS_130}; invoke(t84331, NM(112), SITE(52930), t84332, uint32_t(1)); }); }), SITE(52931)))))), 1); })) {
continue;
}
Value r4_45818 = ({ const Value t84336 = ({ const Value t84334 = global(NM(50), SITE(52932)); ({ const Value t84335[] = {RIVALS2_45664->v}; invoke(t84334, NM(112), SITE(52933), t84335, uint32_t(1)); }); }); ({ const Value t84337[] = {Value(function(w5574, "", 1, {s2_45804}, 2))}; invoke(t84336, NM(70), SITE(52934), t84337, uint32_t(1)); }); }); Value ways3_45819 = ({ Arr* t84338 = array(4); t84338->push(TX(2618)); spread(t84338, (less(get(get(s2_45804, NM(2179), SITE(52935)), NM(2180), SITE(52936)), Value(0.0), 0) ? listed({TX(1593)}) : Value(array()))); spread(t84338, (truthy(lengthOf(get(s2_45804, NM(1516), SITE(52937)), SITE(52938))) ? listed({TX(622)}) : Value(array()))); spread(t84338, (truthy(lengthOf(r4_45818, SITE(52939))) ? listed({TX(3077)}) : Value(array()))); Value{t84338}; }); Value w_45820 = element(ways3_45819, std::floor(({ Value t84339 = f5571(Value(9.0), die2_45678, s2_45804, now5_45805); (num(t84339) * num(lengthOf(ways3_45819, SITE(52940)))); }))); Value R6_45821 = element(RIVALS2_45664->v, element(r4_45818, std::floor(({ Value t84340 = f5571(Value(11.0), die2_45678, s2_45804, now5_45805); (num(t84340) * num(lengthOf(r4_45818, SITE(52941)))); })))); const Value t84341 = listOf(element(get(element(G.KITS_130, k_45816), NM(2131), SITE(52942)), w_45820)); Value title_45823 = element(t84341, 0.0); Value text2_45824 = element(t84341, 1.0);
(void)({ const Value t84343 = made(SHAPE(846), {TX(3040), k_45816, f5575(title_45823, R6_45821, he2_45688, his2_45689), f5575(text2_45824, R6_45821, he2_45688, his2_45689), listed({TX(3078), (truthy(mine7_45817) ? TX(3079) : glue({TX(3080), ({ const Value t84342[] = {get(element(G.KITS_130, k_45816), NM(6), SITE(52943))}; call(a2_45686->v, undefined, t84342, uint32_t(1)); }), TX(2884)}))}), listed({TX(3081), TX(3082)})}); set(s2_45804, NM(244), t84343, SITE(52944)); t84343; });
break;
}
}
}
return undefined;
}
Value w5570(const Call& c) { (void)c; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_45678 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_45728 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_45664 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_45688 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_45689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_45686 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5570(c[0], stamp3_45672, die2_45678, own9_45673, fell_45728, note2_45665, cap5_45690, RIVALS2_45664, he2_45688, his2_45689, a2_45686)); }
// function 172167
Value w5672(const Call& c) { (void)c;   const Value c2_46066 = c.fn->held_()[0];  Value x_46067 = c[0]; 
return Value(({ Value t85046 = get(x_46067, NM(80), SITE(53622)); equal(t85046, ({ Value t85044; t85044 = ({ const Value t85045 = get(c2_46066, NM(2148), SITE(53623)); if (t85045.none()) goto L85043; get(t85045, NM(655), SITE(53624)); }); L85043: t85044; })); }));
}
// put7 173280
Value f5693(Value ok2_46169, Value t_46170, Value l_46165) { 
if (truthy(ok2_46169)) {
(void)({ const Value t85238 = l_46165; ({ const Value t85239[] = {t_46170}; invoke(t85238, NM(2), SITE(53827), t85239, uint32_t(1)); }); });
}
return undefined;
}
// function 173376
Value w5725(const Call& c) { Globals& G = *now_; (void)c;   const Value round53_46230 = c.fn->held_()[0]; const Value q2_46275 = c.fn->held_()[1];  Value v_46279 = c[0]; 
return ({ const Value t85370[] = {Value((num(v_46279) * num(({ Value t85372 = G.LONGER2_5738; element(t85372, get(({ const Value t85371[] = {get(q2_46275, NM(80), SITE(53969))}; call(G.courseIn_5748, undefined, t85371, uint32_t(1)); }), NM(111), SITE(53970))); }))))}; call(round53_46230, undefined, t85370, uint32_t(1)); });
}
// function 173386
Value w5730(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_46290 = c.fn->held_()[0]; const Value when2_46288 = c.fn->held_()[1]; const Value q2_46291 = c.fn->held_()[2];  Value k2_46293 = c[0]; 
return ({ const bool t85418 = (!truthy(element(get(W9_46290, NM(2251), SITE(54003)), k2_46293)) && equal(get(element(G.BEATS_5735, k2_46293), NM(1126), SITE(54004)), when2_46288)); !t85418 ? Value(t85418) : ({ const Value t85416 = element(G.BEATS_5735, k2_46293); ({ const Value t85417[] = {q2_46291}; invoke(t85416, NM(1336), SITE(54005), t85417, uint32_t(1)); }); }); });
}
// function 175580
Value w5877(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46821 = c[0]; 
return ({ const Value t87141 = get(get(G.GROUPS2_5805, NM(2280), SITE(55520)), NM(1516), SITE(55521)); ({ const Value t87142[] = {get(c2_46821, NM(532), SITE(55522))}; invoke(t87141, NM(443), SITE(55523), t87142, uint32_t(1)); }); });
}
// function 176240
Value w5934(const Call& c) { (void)c;     Value x_47060 = c[0]; 
return ({ const Value t88335 = regex(TX(3815), ""); ({ const Value t88336[] = {x_47060}; invoke(t88335, NM(72), SITE(56833), t88336, uint32_t(1)); }); });
}
// function 177532
Value w6031(const Call& c) { (void)c;     Value p2_47376 = c[0]; 
return f2053(p2_47376, Value(22.0), made(SHAPE(992), {Value(0.0)}));
}
// function 178270
Value w6107(const Call& c) { (void)c;   const Value s2_47615 = c.fn->held_()[0];  Value p2_47632 = c[0]; 
(void)({ const Value t89933 = p2_47632; ({ const Value t89934[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(4219), Value(1.0), Value(0.015)}; invoke(t89933, NM(61), SITE(58093), t89934, uint32_t(7)); }); });
(void)({ const Value t89935 = p2_47632; ({ const Value t89936[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(4222)}; invoke(t89935, NM(61), SITE(58094), t89936, uint32_t(5)); }); });
if (!equal(get(s2_47615, NM(2421), SITE(58095)), Value(1.0))) {
(void)({ const Value t89937 = p2_47632; ({ const Value t89938[] = {Value(0.09), Value(0.13), Value(function(w6108, "", 1, {}, 2)), Value((-0.75))}; invoke(t89937, NM(638), SITE(58096), t89938, uint32_t(4)); }); });
}
(void)({ const Value t89939 = p2_47632; ({ const Value t89940[] = {TX(4223), Value(0.15), Value(0.025), Value(0.05), TX(309)}; invoke(t89939, NM(174), SITE(58097), t89940, uint32_t(5)); }); });
return undefined;
}
// function 178638
Value w6138(const Call& c) { Globals& G = *now_; (void)c;   const double X_47738 = num(c.fn->held_()[0]); const double fl_47742 = num(c.fn->held_()[1]); const Value t_47744 = c.fn->held_()[2]; const Value y_47748 = c.fn->held_()[3]; const Value f3_47745 = c.fn->held_()[4]; const Value HITS_47743 = c.fn->held_()[5];  Value p_47749 = c[0]; 
Value old3_47750 = ({ const Value t90145[] = {Value((X_47738 + 0.1)), Value(fl_47742), ({ const Value t90146[] = {t_47744, Value(1.15), Value(1.75)}; call(G.S24_6089, undefined, t90146, uint32_t(3)); })}; call(G.mix20_6086, undefined, t90145, uint32_t(3)); });
if (less(t_47744, Value(1.15), 0)) {
(void)({ const Value t90147 = p_47749; ({ const Value t90148[] = {old3_47750, y_47748, Value(function(w6139, "", 1, {}, 2)), Value((less(t_47744, Value(0.75), 1) ? ((-0.08) * num(f3_47745)) : ({ double t90153 = (0.03 * std::sin(((num(t_47744) - 0.16) * 60.0))); (t90153 * num(({ const Value t90149 = global(NM(14), SITE(58217)); ({ Arr* t90150 = array(1); spread(t90150, ({ const Value t90151 = HITS_47743; ({ const Value t90152[] = {Value(function(w6140, "", 1, {t_47744}, 2))}; invoke(t90151, NM(16), SITE(58218), t90152, uint32_t(1)); }); })); const Value t90150r = invoke(t90149, NM(130), SITE(58219), t90150->a, uint32_t(t90150->n)); keep(t90150); t90150r; }); }))); })))}; invoke(t90147, NM(638), SITE(58220), t90148, uint32_t(4)); }); });
} else {
(void)({ const Value t90154 = p_47749; ({ const Value t90155[] = {old3_47750, Value(0.02), Value(function(w6141, "", 1, {}, 2)), Value((-0.08))}; invoke(t90154, NM(638), SITE(58221), t90155, uint32_t(4)); }); });
}
if (less(t_47744, Value(1.7), 1)) {
(void)({ const Value t90156 = p_47749; ({ const Value t90157[] = {Value((X_47738 + 0.1)), y_47748, Value(function(w6142, "", 1, {}, 2))}; invoke(t90156, NM(638), SITE(58222), t90157, uint32_t(3)); }); });
}
return undefined;
}
// function 178641
Value w6141(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47753 = c[0]; 
return ({ const Value t90159[] = {p2_47753}; call(G.silencer_2453, undefined, t90159, uint32_t(1)); });
}
// function 179109
Value w6188(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47918 = c[0]; 
return ({ const Value t90587 = p2_47918; ({ const Value t90588[] = {TX(4366), G.SHEET3_6118}; invoke(t90587, NM(473), SITE(58437), t90588, uint32_t(2)); }); });
}
// function 180693
Value w6298(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48313 = c[0]; 
return ({ const Value t91816[] = {p2_48313, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4525), TX(4164)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4531), TX(4556)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4557), TX(4317)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4481), TX(4558)})})}; call(G.tins_2476, undefined, t91816, uint32_t(2)); });
}
// function 180815
Value w6328(const Call& c) { (void)c;     Value p3_48361 = c[0]; 
(void)({ const Value t92004 = p3_48361; ({ const Value t92005[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t92004, NM(239), SITE(59177), t92005, uint32_t(3)); }); });
for (Walk t92006(listed({Value(0.03), Value(0.37)})); t92006.next();) { Value a2_48362 = t92006.now();
(void)({ const Value t92007 = p3_48361; ({ const Value t92008[] = {listed({listed({a2_48362, Value(0.0)}), listed({a2_48362, Value(2.28)})}), TX(4613), Value(0.03)}; invoke(t92007, NM(496), SITE(59178), t92008, uint32_t(3)); }); });
}
{ double n3_48363 = 0.0;
for (; (n3_48363 < 8.0); (n3_48363 = (n3_48363 + 1.0))) {
(void)({ const Value t92010 = p3_48361; ({ const Value t92011[] = {Value(0.04), Value((0.2 + (n3_48363 * 0.27))), Value(0.32), Value(0.025), TX(1903)}; invoke(t92010, NM(61), SITE(59179), t92011, uint32_t(5)); }); });
} }
(void)({ const Value t92012 = p3_48361; ({ const Value t92013[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4569), Value(0.0)}; invoke(t92012, NM(61), SITE(59180), t92013, uint32_t(6)); }); });
(void)({ const Value t92014 = p3_48361; ({ const Value t92015[] = {TX(4614), Value(0.2), Value(1.045), Value(0.055), TX(4551)}; invoke(t92014, NM(174), SITE(59181), t92015, uint32_t(5)); }); });
return undefined;
}
// function 182341
Value w6519(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48936 = c[0]; 
return ({ const Value t93200[] = {p2_48936, Value(0.6)}; call(G.sack_2512, undefined, t93200, uint32_t(2)); });
}
// function 185618
Value w6747(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49892 = c.fn->held_()[0]; const double B14_49889 = num(c.fn->held_()[1]); const Value a2_49886 = c.fn->held_()[2];  Value p_49896 = c[0]; 
double u_49897 = ((num(t_49892) - B14_49889) - 0.5);
if (truthy(({ const Value t94876[] = {Value(u_49897), Value(0.0), Value(1.2)}; call(G.on12_6413, undefined, t94876, uint32_t(3)); }))) {
{ double n3_49898 = 0.0;
for (; (n3_49898 < 6.0); (n3_49898 = (n3_49898 + 1.0))) {
(void)({ const Value t94878 = p_49896; ({ const Value t94879[] = {({ Value t94880 = add(a2_49886, Value(0.6)); add(t94880, Value((((n3_49898 - 2.5) * 0.05) * (1.0 + (u_49897 * 2.0))))); }), Value(((1.2 + (u_49897 * 0.12)) + (0.02 * Jmod(n3_49898, 3.0)))), Value((0.02 + (0.03 * u_49897))), glue({TX(4909), Value((0.35 * (1.0 - (u_49897 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t94878, NM(171), SITE(61041), t94879, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 185654
Value w6751(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49901 = c.fn->held_()[0]; const Value d_49900 = c.fn->held_()[1]; const Value t_49911 = c.fn->held_()[2]; const double A3_49906 = num(c.fn->held_()[3]);  Value p_49917 = c[0]; 
return ({ const Value t94894[] = {p_49917, get(P15_49901, NM(186), SITE(61054)), Value(1.3), d_49900, ({ const Value t94895[] = {t_49911, Value((A3_49906 + 0.3)), Value((A3_49906 + 1.7))}; call(G.S42_6412, undefined, t94895, uint32_t(3)); })}; call(G.ring5_6422, undefined, t94894, uint32_t(5)); });
}
// planOf2 187643
Value f6772(Value from4_49981, Value moves_49982) { Globals& G = *now_; 
Value P15_49983 = made(SHAPE(1190), {Value(array()), listed({listed({Value((-1.0)), from4_49981})}), listed({listed({Value((-1.0)), from4_49981})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from4_49981, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T6_49984 = Value(0.35); Value v_49985 = from4_49981;
for (Walk t95052(moves_49982); t95052.next();) { const Value t95053 = listOf(t95052.now()); Value what_49987 = element(t95053, 0.0); Value d_49988 = element(t95053, 1.0);
{
Value a2_49989 = ({ const Value t95054[] = {v_49985}; call(G.heapOf_6538, undefined, t95054, uint32_t(1)); }); Value b_49990 = ({ const Value t95055[] = {add(v_49985, d_49988)}; call(G.heapOf_6538, undefined, t95055, uint32_t(1)); }); Value H7_49991 = get(P15_49983, NM(1520), SITE(61202)); bool big4_49992 = (std::fabs(num(d_49988)) >= G.PACK_6525); double cross6_49993 = ({ Value t95056 = get(b_49990, NM(2512), SITE(61203)); (num(t95056) - num(get(a2_49989, NM(2512), SITE(61204)))); }); double notes_49994 = Jmin(5.0, std::ceil((std::fabs(num(d_49988)) / 400.0))); Value some2_49995 = ((std::fabs(num(d_49988)) < 100.0) ? TX(4927) : Value(notes_49994)); Value half6_49996 = ((std::fabs(cross6_49993) > 4.0) ? TX(2213) : TX(510)); Value stack4_49997 = (equal(half6_49996, TX(2213)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross6_49993 > 0.0) ? b_49990 : a2_49989), NM(2512), SITE(61205))), 10.0)))))})); Value t0_49998 = T6_49984;
Box* t_49999 = box(T6_49984);
if ((less(v_49985, Value(0.0), 2) && less(add(v_49985, d_49988), Value(0.0), 1))) {
{
(void)({ const Value t95057 = get(P15_49983, NM(278), SITE(61206)); ({ const Value t95058[] = {listed({t_49999->v, Value(0.0)})}; invoke(t95057, NM(2), SITE(61207), t95058, uint32_t(1)); }); });
(void)({ const Value t95059 = get(P15_49983, NM(2358), SITE(61208)); ({ const Value t95060[] = {listed({add(t_49999->v, Value(0.3)), TX(4709), Value((-6.0)), Value(0.8)})}; invoke(t95059, NM(2), SITE(61209), t95060, uint32_t(1)); }); });
(void)(t_49999->v = add(t_49999->v, Value(0.25)));
}
}
Value go4_50000 = Value(function(w6773, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_49999), 0), H7_49991}, 2));
(void)({ const Value t95061 = H7_49991; ({ const Value t95062[] = {({ Arr* t95063 = array(3); t95063->push(t_49999->v); spread(t95063, G.OFF5_6531); t95063->push((less(d_49988, Value(0.0), 1) ? (((cross6_49993 > 0.0) && big4_49992) ? half6_49996 : some2_49995) : Value(0.0))); Value{t95063}; })}; invoke(t95061, NM(2), SITE(61210), t95062, uint32_t(1)); }); });
if ((less(d_49988, Value(0.0), 1) && big4_49992)) {
{
if ((cross6_49993 > 0.0)) {
{
(void)({ Arr* t95064 = array(3); spread(t95064, stack4_49997); t95064->push(Value(0.0)); t95064->push(Value(0.5)); const Value t95064r = call(go4_50000, undefined, t95064->a, uint32_t(t95064->n)); keep(t95064); t95064r; });
(void)f6774(Value(({ Value t95065 = get(b_49990, NM(2512), SITE(61211)); (num(t95065) * G.PACK_6525); })), TX(1124), P15_49983, t_49999);
}
}
(void)({ const Value t95066[] = {Value(G.TIN6_6529), Value(0.25), Value(0.0), Value(0.3)}; call(go4_50000, undefined, t95066, uint32_t(4)); });
(void)f6774(add(v_49985, d_49988), TX(1143), P15_49983, t_49999);
}
} else {
if (less(d_49988, Value(0.0), 1)) {
{
(void)({ const Value t95067[] = {Value(G.TIN6_6529), Value(0.27), some2_49995}; call(go4_50000, undefined, t95067, uint32_t(3)); });
(void)({ const Value t95068[] = {Value(G.TIN6_6529), Value(0.215), Value(0.0), Value(0.14)}; call(go4_50000, undefined, t95068, uint32_t(4)); });
(void)({ Value t95070 = ((cross6_49993 > 0.0) ? Value((({ Value t95069 = get(b_49990, NM(2512), SITE(61212)); (num(t95069) * G.PACK_6525); }) - 1.0)) : add(v_49985, d_49988)); f6774(t95070, (equal(some2_49995, TX(4927)) ? TX(1409) : TX(1143)), P15_49983, t_49999); });
if ((cross6_49993 > 0.0)) {
{
(void)({ const Value t95071[] = {Value(G.TIN6_6529), Value(0.2), TX(510), Value(0.16)}; call(go4_50000, undefined, t95071, uint32_t(4)); });
(void)f6774(({ double t95073 = ({ Value t95072 = get(a2_49989, NM(2512), SITE(61213)); (num(t95072) * G.PACK_6525); }); add(Value(t95073), get(b_49990, NM(1538), SITE(61214))); }), TX(1143), P15_49983, t_49999);
(void)({ Arr* t95074 = array(3); spread(t95074, stack4_49997); t95074->push(Value(0.0)); t95074->push(Value(0.34)); const Value t95074r = call(go4_50000, undefined, t95074->a, uint32_t(t95074->n)); keep(t95074); t95074r; });
(void)f6774(add(v_49985, d_49988), TX(1124), P15_49983, t_49999);
}
}
}
} else {
if (truthy(({ const bool t95075 = (cross6_49993 < 0.0); !t95075 ? Value(t95075) : get(a2_49989, NM(2512), SITE(61215)); }))) {
{
(void)({ Arr* t95076 = array(3); spread(t95076, stack4_49997); t95076->push((big4_49992 ? half6_49996 : TX(510))); t95076->push(Value(0.5)); const Value t95076r = call(go4_50000, undefined, t95076->a, uint32_t(t95076->n)); keep(t95076); t95076r; });
(void)f6774(({ Value t95078 = get(a2_49989, NM(1538), SITE(61216)); add(t95078, Value(({ Value t95077 = get(b_49990, NM(2512), SITE(61217)); (num(t95077) * G.PACK_6525); }))); }), TX(1124), P15_49983, t_49999);
(void)({ const Value t95079[] = {Value(G.TIN6_6529), Value(0.24), (big4_49992 ? half6_49996 : Value(notes_49994)), Value(0.34)}; call(go4_50000, undefined, t95079, uint32_t(4)); });
(void)f6774(add(v_49985, d_49988), TX(1143), P15_49983, t_49999);
}
} else {
{
(void)({ const Value t95080[] = {Value(G.TIN6_6529), Value(0.27), Value(0.0)}; call(go4_50000, undefined, t95080, uint32_t(3)); });
(void)({ const Value t95081[] = {Value(G.TIN6_6529), Value(0.205), (less(get(a2_49989, NM(296), SITE(61218)), Value(0.0), 1) ? some2_49995 : Value(0.0)), Value(0.14)}; call(go4_50000, undefined, t95081, uint32_t(4)); });
(void)({ Value t95082 = add(v_49985, d_49988); f6774(t95082, (equal(some2_49995, TX(4927)) ? TX(1409) : TX(1143)), P15_49983, t_49999); });
(void)({ const Value t95083[] = {Value(G.TIN6_6529), Value(0.27), (less(get(a2_49989, NM(296), SITE(61219)), Value(0.0), 1) ? some2_49995 : Value(0.0)), Value(0.12)}; call(go4_50000, undefined, t95083, uint32_t(4)); });
}
}
}
}
(void)({ const Value t95084 = get(P15_49983, NM(2350), SITE(61220)); ({ const Value t95085[] = {listed({element(({ const Value t95086 = get(P15_49983, NM(754), SITE(61221)); ({ const Value t95087[] = {Value((-1.0))}; invoke(t95086, NM(81), SITE(61222), t95087, uint32_t(1)); }); }), 0.0), add(v_49985, d_49988)})}; invoke(t95084, NM(2), SITE(61223), t95085, uint32_t(1)); }); });
(void)({ Arr* t95088 = array(3); spread(t95088, G.OFF5_6531); t95088->push(Value(0.0)); t95088->push(Value(0.4)); const Value t95088r = call(go4_50000, undefined, t95088->a, uint32_t(t95088->n)); keep(t95088); t95088r; });
(void)({ const Value t95089 = get(P15_49983, NM(425), SITE(61224)); ({ const Value t95090[] = {listed({t0_49998, what_49987})}; invoke(t95089, NM(2), SITE(61225), t95090, uint32_t(1)); }); });
(void)({ const Value t95091 = get(P15_49983, NM(2222), SITE(61226)); ({ const Value t95092[] = {listed({add(t0_49998, Value(0.1)), what_49987, d_49988})}; invoke(t95091, NM(2), SITE(61227), t95092, uint32_t(1)); }); });
(void)({ const Value t95093 = get(P15_49983, NM(2358), SITE(61228)); ({ const Value t95094[] = {listed({add(t0_49998, Value(0.2)), TX(4714), Value((-9.0)), Value(0.4)})}; invoke(t95093, NM(2), SITE(61229), t95094, uint32_t(1)); }); });
(void)(v_49985 = add(v_49985, d_49988));
if ((less(v_49985, Value(0.0), 2) && ((num(v_49985) - num(d_49988)) > 0.0))) {
{
(void)({ const Value t95095 = get(P15_49983, NM(278), SITE(61230)); ({ const Value t95096[] = {listed({t_49999->v, Value(1.0)})}; invoke(t95095, NM(2), SITE(61231), t95096, uint32_t(1)); }); });
(void)({ const Value t95097 = get(P15_49983, NM(2358), SITE(61232)); ({ const Value t95098[] = {listed({add(t_49999->v, Value(0.36)), TX(4709), Value((-2.0)), Value(0.85)})}; invoke(t95097, NM(2), SITE(61233), t95098, uint32_t(1)); }); });
(void)({ const Value t95099 = add(t_49999->v, Value(0.45)); set(P15_49983, NM(2513), t95099, SITE(61234)); t95099; });
}
}
(void)(T6_49984 = add(t_49999->v, Value(0.04)));
}
}
double f3_49986 = Jmin(1.0, (6.4 / num(T6_49984)));
for (Walk t95100(listed({TX(4928), TX(4929), TX(4930), TX(3025), TX(4931), TX(4932), TX(4933)})); t95100.next();) { Value k_50008 = t95100.now();
for (Walk t95101(element(P15_49983, k_50008)); t95101.next();) { Value q2_50009 = t95101.now();
if (less(element(q2_50009, 0.0), Value(0.0), 1)) {
(void)({ const Value t95102 = q2_50009; const Value t95103 = Value(0.0); const Value t95104 = element(t95102, t95103); const double t95105 = (num(t95104) * f3_49986); put(t95102, t95103, Value(t95105)); t95105; });
}
}
}
if (truthy(get(P15_49983, NM(2513), SITE(61235)))) {
(void)({ const Value t95106 = P15_49983; const Value t95108 = get(t95106, NM(2513), SITE(61236)); const double t95109 = (num(t95108) * f3_49986); set(t95106, NM(2513), Value(t95109), SITE(61237)); t95109; });
}
(void)({ const double t95111 = ({ double t95110 = (num(T6_49984) * f3_49986); (t95110 + (truthy(get(P15_49983, NM(2513), SITE(61238))) ? 3.0 : 0.9)); }); set(P15_49983, NM(101), Value(t95111), SITE(61239)); t95111; });
return P15_49983;
}
// rulesChanged 196246
Value f6862(Value tuning_50355) { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(62336)))) {
{
(void)({ Value t96248 = get(G.runs4_7137, NM(1316), SITE(62348)); ({ const Value t96247 = ({ Obj* t96242 = object(5); copyInto(t96242, get(get(G.runs4_7137, NM(1316), SITE(62337)), NM(2548), SITE(62338))); t96242->put(NM(488), get(get(G.S43_6810, NM(2548), SITE(62339)), NM(488), SITE(62340))); t96242->put(NM(189), get(get(G.S43_6810, NM(2548), SITE(62341)), NM(189), SITE(62342))); t96242->put(NM(63), get(get(G.S43_6810, NM(2548), SITE(62343)), NM(63), SITE(62344))); copyInto(t96242, ({ const Value t96243 = global(NM(50), SITE(62345)); ({ const Value t96244[] = {({ const Value t96245 = G.TASTE_4807; ({ const Value t96246[] = {Value(function(w6863, "", 1, {}, 2))}; invoke(t96245, NM(16), SITE(62346), t96246, uint32_t(1)); }); })}; invoke(t96243, NM(1388), SITE(62347), t96244, uint32_t(1)); }); })); Value{t96242}; }); set(t96248, NM(2548), t96247, SITE(62349)); t96247; }); });
(void)({ const Value t96249 = G.store4_5170; ({ const Value t96250[] = {TX(5128), get(get(G.runs4_7137, NM(1316), SITE(62350)), NM(2548), SITE(62351))}; invoke(t96249, NM(76), SITE(62352), t96250, uint32_t(2)); }); });
(void)f6831();
(void)f6873();
return undefined;
}
}
(void)({ const Value t96251 = G.store4_5170; ({ const Value t96252[] = {TX(3249), get(G.S43_6810, NM(677), SITE(62353))}; invoke(t96251, NM(76), SITE(62354), t96252, uint32_t(2)); }); });
(void)({ const Value t96253 = G.store4_5170; ({ const Value t96254[] = {TX(5128), get(G.S43_6810, NM(2548), SITE(62355))}; invoke(t96253, NM(76), SITE(62356), t96254, uint32_t(2)); }); });
if (truthy(({ const bool t96257 = less(get(get(G.S43_6810, NM(2548), SITE(62357)), NM(2549), SITE(62358)), Value(2.0), 0); !t96257 ? Value(t96257) : lengthOf(({ const Value t96255 = global(NM(50), SITE(62359)); ({ const Value t96256[] = {get(G.S43_6810, NM(785), SITE(62360))}; invoke(t96255, NM(112), SITE(62361), t96256, uint32_t(1)); }); }), SITE(62362)); }))) {
{
(void)({ Value t96259 = G.S43_6810; ({ const Value t96258 = Value(object()); set(t96259, NM(785), t96258, SITE(62363)); t96258; }); });
(void)({ const Value t96260 = G.store4_5170; ({ const Value t96261[] = {TX(5053), Value(object())}; invoke(t96260, NM(76), SITE(62364), t96261, uint32_t(2)); }); });
}
}
(void)f6831();
if (equal(get(G.S43_6810, NM(1230), SITE(62365)), TX(52))) {
{
(void)({ const Value t96262 = G.host4_6791; ({ const Value t96263[] = {TX(5102)}; invoke(t96262, NM(2539), SITE(62366), t96263, uint32_t(1)); }); });
if (less(get(get(G.S43_6810, NM(2548), SITE(62367)), NM(2549), SITE(62368)), Value(2.0), 0)) {
(void)({ const Value t96264 = G.host4_6791; ({ const Value t96265[] = {TX(3519)}; invoke(t96264, NM(2539), SITE(62369), t96265, uint32_t(1)); }); });
}
}
}
(void)f6823(Value(false));
if (truthy(({ const bool t96266 = !equal(get(G.S43_6810, NM(1230), SITE(62370)), TX(3063)); t96266 ? Value(t96266) : get(G.S43_6810, NM(654), SITE(62371)); }))) {
(void)({ const Value t96267 = G.host4_6791; ({ const Value t96268[] = {TX(3010), made(SHAPE(1211), {Value(13.0), get(get(get(G.S43_6810, NM(1146), SITE(62372)), NM(2359), SITE(62373)), NM(685), SITE(62374))})}; invoke(t96267, NM(2539), SITE(62375), t96268, uint32_t(2)); }); });
}
if (equal(get(G.S43_6810, NM(545), SITE(62376)), TX(609))) {
(void)({ const Value t96269 = G.garage2_7135; ({ const Value t96270[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t96269, NM(137), SITE(62377), t96270, uint32_t(1)); }); });
}
return undefined;
}
// function 197239
Value w6882(const Call& c) { (void)c;      
return f6880(TX(1115));
}
// heatStep 197487
Value f6894(Value t_50420, double dt_50421) { Globals& G = *now_; 
Value h4_50422 = get(G.tour_7129, NM(2540), SITE(62870));
if (!truthy(h4_50422)) {
return undefined;
}
(void)({ const Value t96743 = h4_50422; const Value t96745 = get(t96743, NM(507), SITE(62871)); const Value t96746 = add(t96745, Value(dt_50421)); set(t96743, NM(507), t96746, SITE(62872)); t96746; });
if (!truthy(get(h4_50422, NM(1298), SITE(62873)))) {
{
(void)({ Value t96748 = G.tour_7129; ({ const Value t96747 = get(get(h4_50422, NM(1145), SITE(62874)), NM(103), SITE(62875)); set(t96748, NM(1912), t96747, SITE(62876)); t96747; }); });
if ((less(get(h4_50422, NM(507), SITE(62877)), Value(0.1), 1) && (std::fabs(num(({ const Value t96749 = get(t_50420, NM(1527), SITE(62878)); !t96749.none() ? t96749 : Value((num(get(t_50420, NM(1992), SITE(62879))) / 3.6)); }))) < 0.3))) {
(void)({ const bool t96750 = true; set(h4_50422, NM(1298), Value(t96750), SITE(62880)); t96750; });
}
}
}
(void)({ const Value t96751 = get(G.tour_7129, NM(1912), SITE(62881)); set(h4_50422, NM(81), t96751, SITE(62882)); t96751; });
(void)f6893(h4_50422, t_50420);
if (truthy(get(h4_50422, NM(2609), SITE(62883)))) {
(void)({ Value t96753 = get(h4_50422, NM(2609), SITE(62888)); ({ const Value t96752 = made(SHAPE(1239), {get(t_50420, NM(0), SITE(62884)), get(t_50420, NM(38), SITE(62885)), get(t_50420, NM(820), SITE(62886)), get(t_50420, NM(392), SITE(62887))}); set(t96753, NM(1892), t96752, SITE(62889)); t96752; }); });
}
if (!truthy(get(h4_50422, NM(2610), SITE(62890)))) {
(void)({ const Value t96754 = h4_50422; ({ const Value t96755[] = {Value(dt_50421), made(SHAPE(1240), {get(G.tour_7129, NM(1912), SITE(62891)), get(get(h4_50422, NM(1145), SITE(62892)), NM(8), SITE(62893)), Value(0.0), ({ const Value t96756 = get(t_50420, NM(1527), SITE(62894)); !t96756.none() ? t96756 : Value((num(get(t_50420, NM(1992), SITE(62895))) / 3.6)); }), Value(0.0)})}; invoke(t96754, NM(655), SITE(62896), t96755, uint32_t(2)); }); });
}
Value m3_50423 = ({ const Value t96757 = get(G.news_7153, NM(219), SITE(62897)); ({ const Value t96758[] = {h4_50422, get(h4_50422, NM(507), SITE(62898))}; invoke(t96757, NM(655), SITE(62899), t96758, uint32_t(2)); }); });
if (truthy(m3_50423)) {
(void)({ const Value t96759[] = {element(m3_50423, 0.0), element(m3_50423, 1.0), element(m3_50423, 2.0)}; call(G.say4_8514, undefined, t96759, uint32_t(3)); });
}
if ((!equal(get(get(h4_50422, NM(219), SITE(62900)), NM(1913), SITE(62901)), TX(2896)) || !truthy(get(get(h4_50422, NM(219), SITE(62902)), NM(2087), SITE(62903))))) {
return undefined;
}
(void)({ const Value t96761 = h4_50422; Value t96760 = get(t96761, NM(2611), SITE(62904)); if (t96760.none()) { t96760 = get(h4_50422, NM(507), SITE(62906)); set(t96761, NM(2611), t96760, SITE(62905)); } t96760; });
double wait_50424 = (truthy(get(get(h4_50422, NM(219), SITE(62907)), NM(143), SITE(62908))) ? 4.5 : 2.2);
if ((!truthy(get(h4_50422, NM(555), SITE(62909))) && (({ Value t96762 = get(h4_50422, NM(507), SITE(62910)); (num(t96762) - num(get(h4_50422, NM(2611), SITE(62911)))); }) > 1.0))) {
{
(void)({ const bool t96763 = true; set(h4_50422, NM(555), Value(t96763), SITE(62912)); t96763; });
(void)f6896();
(void)f6844(false, undefined);
}
}
if (truthy(({ const Value t96766 = ({ const Value t96764 = get(h4_50422, NM(555), SITE(62913)); !truthy(t96764) ? t96764 : Value(!truthy(get(h4_50422, NM(2612), SITE(62914)))); }); !truthy(t96766) ? t96766 : Value((({ Value t96765 = get(h4_50422, NM(507), SITE(62915)); (num(t96765) - num(get(h4_50422, NM(2611), SITE(62916)))); }) > wait_50424)); }))) {
{
(void)({ const bool t96767 = true; set(h4_50422, NM(2612), Value(t96767), SITE(62917)); t96767; });
(void)f6844(true, undefined);
}
}
if (truthy(({ const Value t96769 = get(h4_50422, NM(555), SITE(62918)); !truthy(t96769) ? t96769 : Value(({ Value t96768 = get(h4_50422, NM(1311), SITE(62919)); !equal(t96768, get(get(h4_50422, NM(219), SITE(62920)), NM(2087), SITE(62921))); })); }))) {
(void)f6896();
}
return undefined;
}
// getItem 13
Value w6940(const Call& c) { (void)c;      
return null;
}
// small 29
Value w6950(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_231;
}
// function 586
Value w7014(const Call& c) { (void)c;   const Value twice_50773 = c.fn->held_()[0];  Value i_50775 = c[0]; 
return Value(!truthy(({ const Value t98548 = twice_50773; ({ const Value t98549[] = {i_50775}; invoke(t98548, NM(443), SITE(64829), t98549, uint32_t(1)); }); })));
}
// function 840
Value w7057(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50916 = c.fn->held_()[0]; const Value calm2_50920 = c.fn->held_()[1];  Value c2_50923 = c[0]; 
return ({ const Value t98860[] = {c2_50923, t_50916, calm2_50920}; call(G.value_106, undefined, t98860, uint32_t(3)); });
}
// function 967
Value w7081(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51016 = c[0]; 
return Value(!truthy(({ const Value t99076 = G.RUN_91; ({ const Value t99077[] = {element(c2_51016, 0.0)}; invoke(t99076, NM(443), SITE(65259), t99077, uint32_t(1)); }); })));
}
// function 1143
Value w7112(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_51123 = num(c.fn->held_()[0]); const double foot8_51127 = num(c.fn->held_()[1]); const Value t_51115 = c.fn->held_()[2]; const Value cw_51122 = c.fn->held_()[3]; const Value x_51116 = c.fn->held_()[4]; const Value row9_51121 = c.fn->held_()[5]; const Value h4_51119 = c.fn->held_()[6]; const double L5_51120 = num(c.fn->held_()[7]); const Value w_51118 = c.fn->held_()[8]; const double y02_51124 = num(c.fn->held_()[9]);  const Value t99341 = listOf(c[0]); Value k_51154 = element(t99341, 0.0); Value unit5_51155 = element(t99341, 2.0); Value dec_51156 = element(t99341, 3.0); Value top3_51157 = element(t99341, 4.0); Value warn_51158 = element(t99341, 5.0); Value alarm_51159 = element(t99341, 6.0); Value t99342 = element(t99341, 7.0); if (t99342.undef()) t99342 = Value(0.0); Value low9_51160 = t99342; Value t99343 = element(t99341, 8.0); if (t99343.undef()) t99343 = Value(1.0); Value mul3_51161 = t99343; Value t99344 = element(t99341, 9.0); if (t99344.undef()) t99344 = Value(0.0); Value plus2_51162 = t99344; Value i_51163 = c[1]; 
const Value t99345 = listOf(f7105(i_51163, row9_51121, cw_51122, h4_51119, ch2_51123, L5_51120, w_51118, y02_51124)); Value px3_51164 = element(t99345, 0.0); Value py2_51165 = element(t99345, 1.0); double y_51166 = (num(add(py2_51165, Value(ch2_51123))) - foot8_51127); Value v_51167 = add(Value((num(({ const Value t99346 = element(t_51115, k_51154); !t99346.none() ? t99346 : Value(0.0); })) * num(mul3_51161))), plus2_51162); double p_51169 = f7113(v_51167, low9_51160, top3_51157, cw_51122); double z_51170 = f7113((less(low9_51160, Value(0.0), 0) ? Value(0.0) : low9_51160), low9_51160, top3_51157, cw_51122); Value c2_51171 = ({ const Value t99347[] = {k_51154, v_51167, warn_51158, alarm_51159}; call(G.worry_119, undefined, t99347, uint32_t(4)); });
(void)({ const Value t99351 = (truthy(({ const Value t99349 = G.RUN_91; ({ const Value t99350[] = {k_51154}; invoke(t99349, NM(443), SITE(65567), t99350, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99348[] = {c2_51171}; call(G.still_115, undefined, t99348, uint32_t(1)); })); set(x_51116, NM(30), t99351, SITE(65568)); t99351; });
(void)({ const Value t99352 = c2_51171; set(x_51116, NM(27), t99352, SITE(65569)); t99352; });
(void)({ const Value t99353 = x_51116; ({ const Value t99354[] = {add(px3_51164, Value(Jmin(p_51169, z_51170))), Value(y_51166), Value(std::fabs((p_51169 - z_51170))), Value(2.0)}; invoke(t99353, NM(46), SITE(65570), t99354, uint32_t(4)); }); });
(void)({ const Value t99355 = get(G.C_30, NM(39), SITE(65571)); set(x_51116, NM(27), t99355, SITE(65572)); t99355; });
(void)({ const Value t99356 = x_51116; ({ const Value t99357[] = {Value((num(add(px3_51164, Value(p_51169))) - 1.0)), Value((y_51166 - 2.0)), Value(2.0), Value(6.0)}; invoke(t99356, NM(46), SITE(65573), t99357, uint32_t(4)); }); });
(void)({ Value t99362 = ({ const Value t99358[] = {({ const Value t99359 = get(self, NM(1005), SITE(65574)); ({ const Value t99360[] = {k_51154, v_51167, Value((num(top3_51157) - num(low9_51160))), dec_51156}; invoke(t99359, NM(81), SITE(65575), t99360, uint32_t(4)); }); }), dec_51156}; call(G.fix_32, undefined, t99358, uint32_t(2)); }); Value t99363 = add(px3_51164, Value(1.2)); Value t99364 = ({ const Value t99361[] = {element(get(self, NM(2716), SITE(65576)), i_51163), Value(600.0)}; call(G.F_31, undefined, t99361, uint32_t(2)); }); f4(x_51116, t99362, t99363, Value((y_51166 - 5.0)), t99364, (equal(c2_51171, get(G.C_30, NM(211), SITE(65578))) ? get(G.C_30, NM(39), SITE(65577)) : c2_51171), TX(13)); });
return undefined;
}
// set 1366
Value w7138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51316 = c[0]; Value stock_51317 = c[1]; Value tuned_51318 = c[2]; 
(void)({ const Value t99720 = car3_51316; set(self, NM(1146), t99720, SITE(65881)); t99720; });
(void)({ const Value t99721 = stock_51317; set(self, NM(2719), t99721, SITE(65882)); t99721; });
(void)({ const Value t99722 = tuned_51318; set(self, NM(2102), t99722, SITE(65883)); t99722; });
Value k_51319 = Value(function(w7139, "k", 1, {}, 2)); Value all6_51320 = ({ const Value t99723 = listed({stock_51317, tuned_51318}); ({ const Value t99724[] = {global(NM(332), SITE(65884))}; invoke(t99723, NM(70), SITE(65885), t99724, uint32_t(1)); }); });
(void)({ const Value t99727 = ({ const Value t99725 = all6_51320; ({ const Value t99726[] = {k_51319}; invoke(t99725, NM(16), SITE(65886), t99726, uint32_t(1)); }); }); set(self, NM(2003), t99727, SITE(65887)); t99727; });
(void)({ const Value t99735 = listed({Value((num(({ const Value t99728 = global(NM(14), SITE(65888)); ({ Arr* t99729 = array(1); spread(t99729, ({ const Value t99730 = get(self, NM(2003), SITE(65889)); invoke(t99730, NM(212), SITE(65890), nullptr, uint32_t(0)); })); const Value t99729r = invoke(t99728, NM(130), SITE(65891), t99729->a, uint32_t(t99729->n)); keep(t99729); t99729r; }); })) * 1.15)), Value((num(({ const Value t99731 = global(NM(14), SITE(65892)); ({ Arr* t99732 = array(1); spread(t99732, ({ const Value t99733 = all6_51320; ({ const Value t99734[] = {Value(function(w7141, "", 1, {}, 2))}; invoke(t99733, NM(206), SITE(65893), t99734, uint32_t(1)); }); })); const Value t99732r = invoke(t99731, NM(130), SITE(65894), t99732->a, uint32_t(t99732->n)); keep(t99732); t99732r; }); })) * 1.15))}); set(self, NM(13), t99735, SITE(65895)); t99735; });
(void)({ const Value t99738 = ({ const Value t99736 = global(NM(14), SITE(65896)); ({ Arr* t99737 = array(2); t99737->push(Value((num(get(car3_51316, NM(2006), SITE(65897))) * 1.06))); spread(t99737, (truthy(tuned_51318) ? get(tuned_51318, NM(0), SITE(65898)) : listed({Value(0.0)}))); const Value t99737r = invoke(t99736, NM(130), SITE(65899), t99737->a, uint32_t(t99737->n)); keep(t99737); t99737r; }); }); set(self, NM(2720), t99738, SITE(65900)); t99738; });
(void)({ const bool t99739 = true; set(get(self, NM(103), SITE(65901)), NM(2580), Value(t99739), SITE(65902)); t99739; });
return undefined;
}
// classics 1487
Value w7159(const Call& c) { (void)c;     const Value t99884 = c[0]; needObject(t99884); Value clk2_51402 = get(t99884, NM(2721), SITE(66031)); Value mix40_51403 = get(t99884, NM(845), SITE(66032)); Value clamp67_51404 = get(t99884, NM(1610), SITE(66033)); Value oilP2_51405 = get(t99884, NM(2711), SITE(66034)); Value oilT2_51406 = get(t99884, NM(2544), SITE(66035)); Value water5_51407 = get(t99884, NM(777), SITE(66036)); Value fuel2_51408 = get(t99884, NM(685), SITE(66037)); Value press3_51409 = get(t99884, NM(2065), SITE(66038)); Value volt2_51410 = get(t99884, NM(2722), SITE(66039)); Value num22_51411 = get(t99884, NM(2723), SITE(66040)); Value TAU90_51412 = get(t99884, NM(2724), SITE(66041)); Value U2_51413 = get(t99884, NM(861), SITE(66042)); Value bodyOf3_51414 = get(t99884, NM(2145), SITE(66043)); 
Value DIN3_51415 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_51416 = made(SHAPE(1271), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL10_51417 = made(SHAPE(1271), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_51418 = ({ Obj* t99885 = object(2); copyInto(t99885, SANS3_51416); t99885->put(NM(2725), Value(0.14)); Value{t99885}; }); Value ITAL_51419 = made(SHAPE(1271), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT11_51420 = made(SHAPE(1272), {Value(0.6), Value(0.13), Value(1.0), TX(225)}); Value WIDE17_51421 = made(SHAPE(1271), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_51422 = made(SHAPE(1273), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP17_51424 = made(SHAPE(1274), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0), Value(220.0)});

Value W0_51427 = TX(5481); double PI42_51428 = (M_PI / 4.0);

Value figured_51432 = Value(function(w7166, "figured", 6, {SANS3_51416, clk2_51402, mix40_51403, U2_51413}, 2));

return listed({made(SHAPE(1275), {Value(1.5), TX(3561), TX(5482), made(SHAPE(1276), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w7174, "back", 3, {DIN3_51415, U2_51413, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7175, "live", 4, {fuel2_51408, oilP2_51405, water5_51407, num22_51411, clk2_51402, SOFT11_51420, TOP17_51424, bodyOf3_51414, clamp67_51404, U2_51413}, 0))}), made(SHAPE(1277), {Value(1.56), TX(3561), TX(5483), Value(function(w7177, "max", 1, {}, 2)), made(SHAPE(1278), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w7178, "bend", 1, {}, 2))}), Value(function(w7179, "back", 3, {LEAN4_51418}, 0)), Value(function(w7180, "live", 4, {clamp67_51404, press3_51409, U2_51413, oilT2_51406, oilP2_51405, water5_51407}, 0))}), made(SHAPE(1279), {Value(1.62), TX(3561), TX(5482), made(SHAPE(1276), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5484), Value(function(w7183, "back", 3, {DIN3_51415, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7184, "live", 4, {fuel2_51408, water5_51407, DIN3_51415, num22_51411, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, clamp67_51404}, 0))}), made(SHAPE(1280), {Value(1.46), TX(3561), TX(5485), TX(5482), Value(function(w7185, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w7186, "back", 2, {ITAL_51419}, 0)), Value(function(w7188, "live", 4, {oilT2_51406, water5_51407, fuel2_51408, oilP2_51405, volt2_51410, ITAL_51419}, 0))}), made(SHAPE(1275), {Value(1.5), TX(3561), TX(5483), made(SHAPE(1276), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w7190, "back", 3, {TALL10_51417, U2_51413, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7192, "live", 4, {press3_51409, oilP2_51405, water5_51407, fuel2_51408, clamp67_51404, TALL10_51417, num22_51411, clk2_51402, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1281), {Value(1.66), TX(3561), TX(5482), made(SHAPE(1276), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w7194, "back", 3, {ITAL_51419}, 0)), Value(function(w7196, "live", 4, {water5_51407, oilP2_51405, fuel2_51408, oilT2_51406, volt2_51410, num22_51411, ITAL_51419}, 0))}), made(SHAPE(1282), {Value(1.44), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w7198, "back", 2, {SOFT11_51420, clk2_51402}, 0)), Value(function(w7199, "live", 4, {fuel2_51408, clk2_51402, clamp67_51404, volt2_51410, SOFT11_51420}, 0))}), made(SHAPE(1283), {Value(1.62), TX(3561), TX(5486), made(SHAPE(1276), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w7200, "back", 3, {DIN3_51415, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7201, "live", 4, {fuel2_51408, water5_51407, clk2_51402, clamp67_51404, num22_51411, DIN3_51415, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1284), {Value(1.62), TX(3561), TX(5483), made(SHAPE(1276), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5487)}), listed({Value(0.0), TX(5488)}), listed({Value(62.0), TX(5489)})}), Value(function(w7202, "back", 3, {SANS3_51416, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7204, "live", 4, {clk2_51402, clamp67_51404, water5_51407, fuel2_51408, oilP2_51405, oilT2_51406, volt2_51410, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1277), {Value(1.5), TX(3561), TX(3356), Value(function(w7206, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w7207, "back", 3, {TAU90_51412}, 0)), Value(function(w7208, "live", 4, {U2_51413, oilT2_51406, water5_51407, fuel2_51408, clamp67_51404, num22_51411}, 0))}), made(SHAPE(1285), {Value(1.56), TX(3561), TX(5483), Value(1000.0), made(SHAPE(1276), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5490), Value(function(w7210, "back", 3, {SANS3_51416, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7211, "live", 4, {clk2_51402, clamp67_51404, fuel2_51408, water5_51407, oilP2_51405, volt2_51410, U2_51413, num22_51411, SANS3_51416, TOP17_51424, bodyOf3_51414}, 0))}), made(SHAPE(1286), {Value(1.6), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w7212, "back", 3, {LEAN4_51418, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7214, "live", 4, {clk2_51402, clamp67_51404, water5_51407, fuel2_51408, LEAN4_51418, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1287), {Value(1.96), TX(3561), TX(5482), Value(function(w7215, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5491)}), listed({Value(154.0), Value((-44.0)), TX(5492)}), listed({Value(110.0), Value(22.0), TX(4147)}), listed({Value(154.0), Value(22.0), TX(5493)})}), Value(function(w7216, "back", 3, {TALL10_51417, TAU90_51412, U2_51413, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7217, "live", 4, {fuel2_51408, water5_51407, oilP2_51405, clamp67_51404, TAU90_51412, clk2_51402, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5483), Value(100.0), Value(function(w7219, "max", 1, {}, 2)), made(SHAPE(1276), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5491)}), listed({Value(139.0), Value((-6.0)), TX(5494)}), listed({Value(139.0), Value(44.0), TX(4147)})}), Value(function(w7220, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7223, "live", 4, {fuel2_51408, water5_51407, oilP2_51405, clk2_51402, clamp67_51404, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1289), {Value(1.5), TX(3561), TX(5482), Value(function(w7225, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1276), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5495)}), listed({Value((-62.0)), Value(72.0), TX(4147)}), listed({Value(62.0), Value(72.0), TX(5491)}), listed({Value(116.0), Value(72.0), TX(5496)})}), Value(function(w7226, "back", 3, {DIN3_51415, U2_51413, TAU90_51412, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7227, "live", 4, {water5_51407, oilP2_51405, fuel2_51408, TAU90_51412, clk2_51402, SOFT11_51420, TOP17_51424, bodyOf3_51414, clamp67_51404, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(1000.0), Value(function(w7229, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5492), TX(1391), TX(2092)}), listed({Value(125.0), Value(48.0), TX(5491), TX(2094), TX(1830)})}), Value(function(w7230, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7231, "live", 4, {water5_51407, fuel2_51408, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(2.0), TX(3561), TX(5486), Value(1000.0), Value(function(w7234, "max", 0, {}, 2)), made(SHAPE(1276), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(2094), TX(1830), TX(5491)}), listed({Value((-112.0)), Value(4.0), TX(1391), TX(2092), TX(5492)})}), Value(function(w7235, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7236, "live", 4, {fuel2_51408, water5_51407, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1290), {Value(1.46), TX(628), listed({TX(5497), Value(9.0)}), TX(5486), Value(1000.0), made(SHAPE(1276), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w7239, "back", 3, {DIN3_51415, clk2_51402}, 0)), Value(function(w7241, "live", 4, {num22_51411, U2_51413, DIN3_51415, fuel2_51408, water5_51407, clamp67_51404, clk2_51402}, 0))}), made(SHAPE(1291), {Value(1.8), TX(3561), TX(5486), Value(1000.0), Value(function(w7243, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w7244, "back", 3, {figured_51432, U2_51413, clk2_51402}, 0)), Value(function(w7246, "live", 4, {water5_51407, fuel2_51408, oilP2_51405, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, U2_51413}, 0))}), made(SHAPE(1292), {Value(1.5), TX(3561), TX(3356), Value(1000.0), Value(function(w7249, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w7250, "back", 3, {LEAN4_51418}, 0)), Value(function(w7251, "live", 4, {water5_51407, fuel2_51408, clamp67_51404, LEAN4_51418, num22_51411, U2_51413}, 0))}), made(SHAPE(1292), {Value(1.7), TX(3561), TX(5482), Value(1000.0), Value(function(w7253, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w7254, "back", 3, {clk2_51402, SANS3_51416, U2_51413}, 0)), Value(function(w7255, "live", 4, {SANS3_51416, clk2_51402, clamp67_51404}, 0))}), made(SHAPE(1293), {Value(1.68), TX(3561), TX(5486), Value(1000.0), Value(function(w7256, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w7257, "back", 3, {figured_51432, U2_51413}, 0)), Value(function(w7258, "live", 4, {fuel2_51408, clamp67_51404, water5_51407, clk2_51402, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5486), Value(1000.0), Value(function(w7260, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w7261, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7263, "live", 4, {oilT2_51406, volt2_51410, water5_51407, fuel2_51408, clk2_51402, clamp67_51404, SANS3_51416, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1291), {Value(1.76), TX(3561), TX(5482), Value(1000.0), Value(function(w7265, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w7266, "back", 3, {SANS3_51416, figured_51432, U2_51413, clk2_51402}, 0)), Value(function(w7267, "live", 4, {clk2_51402, clamp67_51404, fuel2_51408, SOFT11_51420, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.94), TX(3561), TX(5486), Value(1000.0), Value(function(w7269, "max", 1, {}, 2)), made(SHAPE(1276), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w7270, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7271, "live", 4, {water5_51407, fuel2_51408, oilP2_51405, volt2_51410, clk2_51402, clamp67_51404, press3_51409, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1294), {Value(1.82), TX(3561), TX(5482), Value(1000.0), Value(function(w7274, "max", 1, {}, 2)), made(SHAPE(1276), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5498), TX(5499)}), listed({Value((-44.0)), Value(12.0), TX(5500), TX(5495)}), listed({Value((-44.0)), Value(44.0), TX(5501), TX(4147)})}), Value(function(w7275, "back", 3, {U2_51413, clk2_51402, SANS3_51416}, 0)), Value(function(w7277, "live", 4, {water5_51407, clamp67_51404, clk2_51402}, 0))}), made(SHAPE(1292), {Value(1.74), TX(3561), TX(5482), Value(1000.0), Value(function(w7279, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w7280, "back", 3, {clk2_51402, SANS3_51416, U2_51413}, 0)), Value(function(w7282, "live", 4, {clk2_51402, clamp67_51404}, 0))}), made(SHAPE(1288), {Value(1.92), TX(3561), TX(5486), Value(100.0), Value(function(w7284, "max", 0, {}, 2)), made(SHAPE(1276), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(4147), TX(4348), TX(5502), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5495), TX(4348), TX(5503), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(4147), TX(10), TX(5504), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5505), TX(10), TX(4905), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(2094), TX(1830), Value(19.0)})}), Value(function(w7285, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7287, "live", 4, {oilT2_51406, water5_51407, oilP2_51405, clamp67_51404, press3_51409, fuel2_51408, clk2_51402, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.98), TX(3561), TX(5486), Value(100.0), Value(function(w7290, "max", 1, {}, 2)), made(SHAPE(1276), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5489), TX(5504), TX(5506), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(4147), TX(4348), TX(5502), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5504), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5495), TX(4348), TX(5503), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5491), TX(2094), TX(1830), Value(25.0)})}), Value(function(w7291, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7293, "live", 4, {volt2_51410, oilT2_51406, oilP2_51405, water5_51407, fuel2_51408, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1287), {Value(1.98), TX(3561), TX(5486), Value(function(w7296, "max", 0, {}, 2)), made(SHAPE(1276), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3365), TX(2036)}), listed({Value((-25.6)), Value(51.0), TX(1829), TX(5507)}), listed({Value(0.0), Value(51.0), TX(54), TX(4905)}), listed({Value(25.6), Value(51.0), TX(5494), TX(5503)}), listed({Value(150.0), Value((-23.0)), TX(5508), TX(5504)}), listed({Value(150.0), Value(37.0), TX(5509), TX(5510)})}), Value(function(w7297, "back", 3, {clk2_51402, U2_51413}, 0)), Value(function(w7300, "live", 4, {clamp67_51404, volt2_51410, fuel2_51408, water5_51407, clk2_51402, SANS3_51416, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.92), TX(3561), TX(5486), Value(1000.0), Value(function(w7302, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(4147), TX(10), TX(5504)}), listed({Value((-146.0)), Value(40.0), TX(5489), TX(5504), TX(5506)}), listed({Value(146.0), Value((-26.0)), TX(5492), TX(1391), TX(2092)}), listed({Value(146.0), Value(40.0), TX(5491), TX(2094), TX(1830)})}), Value(function(w7303, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7304, "live", 4, {oilP2_51405, volt2_51410, water5_51407, fuel2_51408, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5486), Value(1000.0), Value(function(w7307, "max", 1, {}, 2)), made(SHAPE(1276), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(2094), TX(1830)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1391), TX(2092)})}), Value(function(w7308, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7310, "live", 4, {fuel2_51408, water5_51407, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1287), {Value(1.72), TX(3561), TX(5486), Value(function(w7313, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(2094), TX(1830)}), listed({Value(138.0), Value(34.0), TX(1391), TX(2092)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5511)})}), Value(function(w7314, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7316, "live", 4, {fuel2_51408, water5_51407, oilP2_51405, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(100.0), Value(function(w7319, "max", 1, {}, 2)), made(SHAPE(1276), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w7320, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7322, "live", 4, {water5_51407, fuel2_51408, clk2_51402, clamp67_51404, SANS3_51416, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1295), {Value(1.72), TX(3561), TX(5486), Value(100.0), made(SHAPE(1276), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w7325, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7327, "live", 4, {oilP2_51405, fuel2_51408, oilT2_51406, water5_51407, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5483), Value(1000.0), Value(function(w7330, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5512), TX(5504), TX(1829)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5513), TX(2919), TX(5514)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(2919), TX(10), TX(4147)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1830), TX(2094), TX(5491)})}), Value(function(w7331, "back", 3, {figured_51432, clk2_51402, TOP17_51424, bodyOf3_51414, U2_51413}, 0)), Value(function(w7333, "live", 4, {volt2_51410, water5_51407, oilP2_51405, fuel2_51408, clk2_51402, clamp67_51404, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(1000.0), Value(function(w7336, "max", 1, {}, 2)), made(SHAPE(1276), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(2094), TX(1830), TX(5491)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1391), TX(2092), TX(5492)})}), Value(function(w7337, "back", 3, {clk2_51402, figured_51432, U2_51413}, 0)), Value(function(w7339, "live", 4, {fuel2_51408, water5_51407, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, U2_51413}, 0))}), made(SHAPE(1282), {Value(1.58), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w7342, "back", 3, {figured_51432, SOFT11_51420, U2_51413, Value(PI42_51428), TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7343, "live", 4, {clamp67_51404, fuel2_51408, W0_51427, SOFT11_51420, clk2_51402, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), null, made(SHAPE(1292), {Value(1.66), TX(3561), TX(5482), Value(1000.0), Value(function(w7344, "max", 0, {}, 2)), made(SHAPE(1276), {Value(84.0), Value(2.0), Value(56.0), Value((-130.0)), Value(130.0)}), Value(function(w7345, "back", 3, {figured_51432, U2_51413}, 0)), Value(function(w7346, "live", 4, {SANS3_51416, clk2_51402, SOFT11_51420, clamp67_51404, U2_51413}, 0))}), made(SHAPE(1292), {Value(1.34), TX(3561), TX(5482), Value(1000.0), Value(function(w7347, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value(2.0), Value(79.0), Value((-140.0)), Value(140.0)}), Value(function(w7348, "back", 3, {}, 0)), Value(function(w7349, "live", 4, {SANS3_51416}, 0))})});
}
// function 2026
Value w7209(const Call& c) { (void)c;   const Value p_51719 = c.fn->held_()[0]; const Value dim15_51725 = c.fn->held_()[1]; const Value W9_51724 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3];  const Value t100685 = listOf(c[0]); Value n3_51726 = element(t100685, 0.0); Value s2_51727 = element(t100685, 1.0); Value f3_51728 = element(t100685, 2.0); Value i_51729 = c[1]; 
double y_51730 = ((-35.0) + (num(i_51729) * 34.0));
bool low9_51731 = less(get(p_51719, NM(152), SITE(66507)), Value(0.82), 0);
(void)({ const Value t100686 = p_51719; ({ const Value t100687[] = {n3_51726, Value((-131.0)), Value((low9_51731 ? (y_51730 + 6.0) : (y_51730 - 1.0))), Value((low9_51731 ? 9.0 : 7.0)), dim15_51725, made(SHAPE(1318), {TX(13), Value(30.0), Value(9.0)})}; invoke(t100686, NM(440), SITE(66508), t100687, uint32_t(6)); }); });
if (!low9_51731) {
(void)({ const Value t100688 = p_51719; ({ const Value t100689[] = {s2_51727, Value((-131.0)), Value((y_51730 + 11.0)), Value(10.0), W9_51724, made(SHAPE(1319), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t100688, NM(39), SITE(66509), t100689, uint32_t(6)); }); });
}
(void)({ const Value t100690 = p_51719; ({ const Value t100691[] = {Value((-131.0)), Value((y_51730 + 19.0)), Value(32.0), Value(2.2), TX(5737)}; invoke(t100690, NM(120), SITE(66510), t100691, uint32_t(5)); }); });
(void)({ const Value t100692 = p_51719; ({ const Value t100693[] = {Value((-131.0)), Value((y_51730 + 19.0)), Value((32.0 * num(({ const Value t100694[] = {f3_51728}; call(clamp67_51404, undefined, t100694, uint32_t(1)); })))), Value(2.2), ((equal(n3_51726, TX(5491)) ? less(f3_51728, Value(0.12), 0) : less(f3_51728, Value(0.92), 1)) ? TX(5729) : W9_51724)}; invoke(t100692, NM(120), SITE(66511), t100693, uint32_t(5)); }); });
return undefined;
}
// function 4698
Value w7396(const Call& c) { (void)c;   const Value g_53039 = c.fn->held_()[0];  Value s2_53040 = c[0]; 
return ({ const Value t103674 = g_53039; ({ Arr* t103675 = array(1); spread(t103675, s2_53040); const Value t103675r = invoke(t103674, NM(45), SITE(68291), t103675->a, uint32_t(t103675->n)); keep(t103675); t103675r; }); });
}
// screw 4993
Value w7440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pos 5270
Value w7473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53401 = c[0]; Value r4_53402 = c[1]; 
return listed({({ const Value t104539 = self; ({ const Value t104540[] = {({ const Value t104541[] = {Value((num(r4_53402) / num(get(S44_53401, NM(130), SITE(68857)))))}; call(G.clamp2_136, undefined, t104541, uint32_t(1)); })}; invoke(t104539, NM(481), SITE(68858), t104540, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// live 5974
Value w7519(const Call& c) { Globals& G = *now_; (void)c;     Value p_53677 = c[0]; Value S44_53678 = c[1]; Value D11_53679 = c[2]; Value v_53680 = c[3]; 
(void)({ const Value t105593 = p_53677; ({ const Value t105594[] = {get(v_53680, NM(38), SITE(69516)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t105595 = v_53680; ({ const Value t105596[] = {TX(6454), TX(6455)}; invoke(t105595, NM(190), SITE(69517), t105596, uint32_t(2)); }); }), TX(6456), made(SHAPE(1301), {Value(52.0)})}; invoke(t105593, NM(1056), SITE(69518), t105594, uint32_t(7)); }); });
(void)({ const Value t105597 = p_53677; ({ const Value t105598[] = {get(v_53680, NM(1119), SITE(69519)), Value(90.0), Value(59.5), Value(18.5), TX(6454), TX(6456), made(SHAPE(1302), {Value(3.0), Value(60.0)})}; invoke(t105597, NM(1056), SITE(69520), t105598, uint32_t(7)); }); });
(void)({ const Value t105599 = p_53677; ({ const Value t105600[] = {get(v_53680, NM(2755), SITE(69521)), Value(90.0), Value(77.0), Value(8.4), TX(6457)}; invoke(t105599, NM(39), SITE(69522), t105600, uint32_t(5)); }); });
(void)({ const Value t105601 = p_53677; ({ const Value t105602[] = {Value(55.0), Value((-52.0)), ({ const Value t105603[] = {Value(((-70.0) + (140.0 * num(({ const Value t105604[] = {({ const Value t105605[] = {get(v_53680, NM(174), SITE(69523))}; call(G.water_156, undefined, t105605, uint32_t(1)); })}; call(G.clamp2_136, undefined, t105604, uint32_t(1)); })))))}; call(G.clk_137, undefined, t105603, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t105601, NM(1520), SITE(69524), t105602, uint32_t(9)); }); });
(void)({ const Value t105606 = p_53677; ({ const Value t105607[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6459)}; invoke(t105606, NM(349), SITE(69525), t105607, uint32_t(4)); }); });
(void)({ const Value t105608 = p_53677; ({ const Value t105609[] = {Value(105.0), Value((-35.0)), ({ const Value t105610[] = {Value(((-70.0) + (140.0 * num(({ const Value t105611[] = {get(v_53680, NM(174), SITE(69526)), D11_53679}; call(G.fuel_157, undefined, t105611, uint32_t(2)); })))))}; call(G.clk_137, undefined, t105610, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t105608, NM(1520), SITE(69527), t105609, uint32_t(9)); }); });
(void)({ const Value t105612 = p_53677; ({ const Value t105613[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6459)}; invoke(t105612, NM(349), SITE(69528), t105613, uint32_t(4)); }); });
(void)({ const Value t105614 = p_53677; ({ const Value t105615[] = {Value((-42.0)), Value(6.0), ({ const Value t105616 = p_53677; ({ const Value t105617[] = {S44_53678, get(v_53680, NM(0), SITE(69529))}; invoke(t105616, NM(1510), SITE(69530), t105617, uint32_t(2)); }); }), TX(5537), Value(80.0), Value(4.8), TX(6458), Value(0.0)}; invoke(t105614, NM(1520), SITE(69531), t105615, uint32_t(8)); }); });
(void)({ const Value t105618 = p_53677; ({ const Value t105619[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6460)}; invoke(t105618, NM(349), SITE(69532), t105619, uint32_t(4)); }); });
(void)({ const Value t105620 = p_53677; ({ const Value t105621[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6461)}; invoke(t105620, NM(48), SITE(69533), t105621, uint32_t(5)); }); });
return undefined;
}
// back 6396
Value w7559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53879 = c[0]; Value S44_53880 = c[1]; 
(void)({ const Value t106203 = p_53879; ({ const Value t106204[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5597), TX(5883), Value(1.4)}; invoke(t106203, NM(509), SITE(69910), t106204, uint32_t(5)); }); });
(void)({ const Value t106205 = p_53879; ({ const Value t106206[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6561), TX(6562)}; invoke(t106205, NM(488), SITE(69911), t106206, uint32_t(7)); }); });
(void)({ const Value t106207[] = {Value(46.0), Value(function(w7560, "", 2, {p_53879, S44_53880, self}, 2))}; call(G.rowOf_175, undefined, t106207, uint32_t(2)); });
Value x_53881 = get(p_53879, NM(7), SITE(69912));
(void)({ const Value t106208 = TX(5497); set(x_53881, NM(289), t106208, SITE(69913)); t106208; });
(void)({ const double t106209 = 1.8; set(x_53881, NM(290), Value(t106209), SITE(69914)); t106209; });
(void)({ const Value t106210 = x_53881; invoke(t106210, NM(119), SITE(69915), nullptr, uint32_t(0)); });
double R6_53882 = ({ Value t106211 = get(S44_53880, NM(24), SITE(69916)); (num(t106211) / num(get(S44_53880, NM(130), SITE(69917)))); });
(void)({ const Value t106212 = x_53881; ({ const Value t106213[] = {({ const Value t106214 = self; ({ const Value t106215[] = {Value(R6_53882)}; invoke(t106214, NM(481), SITE(69918), t106215, uint32_t(1)); }); }), Value(20.0)}; invoke(t106212, NM(326), SITE(69919), t106213, uint32_t(2)); }); });
{ double i_53887 = 0.0;
for (; (i_53887 <= 12.0); (i_53887 = (i_53887 + 1.0))) {
{
Value f3_53888 = ({ const Value t106217[] = {Value(R6_53882), Value(1.0), Value((i_53887 / 12.0))}; call(G.mix_138, undefined, t106217, uint32_t(3)); });
(void)({ const Value t106218 = x_53881; ({ const Value t106219[] = {({ const Value t106220 = self; ({ const Value t106221[] = {f3_53888}; invoke(t106220, NM(481), SITE(69920), t106221, uint32_t(1)); }); }), Value((num(({ const Value t106222 = self; ({ const Value t106223[] = {f3_53888}; invoke(t106222, NM(807), SITE(69921), t106223, uint32_t(1)); }); })) - 3.0))}; invoke(t106218, NM(276), SITE(69922), t106219, uint32_t(2)); }); });
}
} }
(void)({ const Value t106224 = x_53881; ({ const Value t106225[] = {({ const Value t106226 = self; ({ const Value t106227[] = {Value(1.0)}; invoke(t106226, NM(481), SITE(69923), t106227, uint32_t(1)); }); }), Value(20.0)}; invoke(t106224, NM(276), SITE(69924), t106225, uint32_t(2)); }); });
(void)({ const Value t106228 = x_53881; invoke(t106228, NM(291), SITE(69925), nullptr, uint32_t(0)); });
double n3_53883 = ({ Value t106229 = get(S44_53880, NM(130), SITE(69926)); (num(t106229) / num(get(S44_53880, NM(2770), SITE(69927)))); }); Value e_53884 = ({ const Value t106230 = p_53879; ({ const Value t106231[] = {S44_53880, Value((260.0 / n3_53883)), Value(10.5)}; invoke(t106230, NM(529), SITE(69928), t106231, uint32_t(3)); }); });
{ Value i_53889 = Value(0.0);
for (; less(i_53889, Value(n3_53883), 2); (void)(i_53889 = add(i_53889, e_53884))) {
(void)({ const Value t106233 = p_53879; ({ const Value t106234[] = {Value(({ double t106236 = ({ Value t106235 = i_53889; (num(t106235) * num(get(S44_53880, NM(2770), SITE(69929)))); }); (t106236 / num(get(S44_53880, NM(2750), SITE(69930)))); })), ({ const Value t106237[] = {({ const Value t106238 = self; ({ const Value t106239[] = {Value((num(i_53889) / n3_53883))}; invoke(t106238, NM(481), SITE(69931), t106239, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_136, undefined, t106237, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t106241 = ({ Value t106240 = i_53889; (num(t106240) * num(get(S44_53880, NM(2770), SITE(69932)))); }); less(Value(t106241), get(S44_53880, NM(24), SITE(69933)), 3); }) ? TX(6563) : TX(6564)), ({ Obj* t106242 = object(2); copyInto(t106242, G.SQUARE_169); t106242->put(NM(174), Value(0.12)); Value{t106242}; })}; invoke(t106233, NM(2747), SITE(69934), t106234, uint32_t(6)); }); });
} }
(void)({ const Value t106243 = p_53879; ({ const Value t106244[] = {add(add(TX(5534), get(S44_53880, NM(2750), SITE(69935))), TX(2829)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6565)}; invoke(t106243, NM(440), SITE(69936), t106244, uint32_t(5)); }); });
(void)({ const Value t106245 = p_53879; ({ const Value t106246[] = {TX(5491), Value(116.0), Value(48.0), Value(7.4), TX(6565), made(SHAPE(1311), {Value(6.0), Value(26.0)})}; invoke(t106245, NM(440), SITE(69937), t106246, uint32_t(6)); }); });
(void)({ const Value t106247 = p_53879; ({ const Value t106248[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t106247, NM(488), SITE(69938), t106248, uint32_t(8)); }); });
(void)({ const Value t106249 = p_53879; ({ const Value t106250[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t106249, NM(488), SITE(69939), t106250, uint32_t(8)); }); });
return undefined;
}
// function 8267
Value w7776(const Call& c) { (void)c;   const Value a2_54842 = c.fn->held_()[0]; const Value b_54843 = c.fn->held_()[1]; const Value f3_54844 = c.fn->held_()[2];  Value c2_54845 = c[0]; Value i_54846 = c[1]; 
Value p_54847 = element(a2_54842, i_54846); Value q2_54848 = ({ Value t108517; t108517 = ({ const Value t108518 = b_54843; if (t108518.none()) goto L108516; element(t108518, i_54846); }); L108516: t108517; });
if (!truthy(p_54847)) {
return undefined;
}
Value l_54849 = (((!truthy(q2_54848) || ({ Value t108521 = lengthOf(q2_54848, SITE(72011)); !equal(t108521, lengthOf(p_54847, SITE(72012))); })) || less(f3_54844, Value(0.004), 2)) ? p_54847 : ({ const Value t108519 = p_54847; ({ const Value t108520[] = {Value(function(w7777, "", 2, {q2_54848, f3_54844}, 2))}; invoke(t108519, NM(16), SITE(72010), t108520, uint32_t(1)); }); }));
Box* n3_54850 = box(Value(0.0));
if (truthy(get(c2_54845, NM(1288), SITE(72013)))) {
(void)({ const Value t108524 = ({ const Value t108522 = get(c2_54845, NM(1288), SITE(72014)); ({ const Value t108523[] = {Value(function(w7778, "", 0, {l_54849, Value(reinterpret_cast<uint64_t>(n3_54850), 0)}, 2))}; invoke(t108522, NM(16), SITE(72015), t108523, uint32_t(1)); }); }); set(c2_54845, NM(1288), t108524, SITE(72016)); t108524; });
}
Value col_54851 = element(l_54849, ({ const double t108525 = num(n3_54850->v); n3_54850->v = Value((t108525 + 1.0)); t108525; })); Value win3_54852 = element(l_54849, ({ const double t108526 = num(n3_54850->v); n3_54850->v = Value((t108526 + 1.0)); t108526; }));
if (truthy(get(c2_54845, NM(178), SITE(72017)))) {
(void)({ const Value t108527 = col_54851; set(c2_54845, NM(178), t108527, SITE(72018)); t108527; });
}
if (truthy(({ Value t108529; t108529 = ({ const Value t108530 = get(c2_54845, NM(154), SITE(72019)); if (t108530.none()) goto L108528; get(t108530, NM(178), SITE(72020)); }); L108528: t108529; }))) {
(void)({ const Value t108531 = win3_54852; set(get(c2_54845, NM(154), SITE(72021)), NM(178), t108531, SITE(72022)); t108531; });
}
if (truthy(({ Value t108533; t108533 = ({ const Value t108534 = get(c2_54845, NM(2799), SITE(72023)); if (t108534.none()) goto L108532; get(t108534, NM(178), SITE(72024)); }); L108532: t108533; }))) {
(void)({ Value t108538 = get(c2_54845, NM(2799), SITE(72028)); ({ const Value t108537 = ({ const Value t108535 = get(get(c2_54845, NM(2799), SITE(72025)), NM(178), SITE(72026)); ({ const Value t108536[] = {Value(function(w7779, "", 0, {l_54849, Value(reinterpret_cast<uint64_t>(n3_54850), 0)}, 2))}; invoke(t108535, NM(16), SITE(72027), t108536, uint32_t(1)); }); }); set(t108538, NM(178), t108537, SITE(72029)); t108537; }); });
}
return undefined;
}
// mid 8581
Value w7806(const Call& c) { Globals& G = *now_; (void)c;     Value l_55078 = c[0]; Value f3_55079 = c[1]; 
if (!truthy(lengthOf(l_55078, SITE(72556)))) {
return Value(0.0);
}
Value a2_55080 = ({ const Value t109065 = ({ const Value t109064 = l_55078; invoke(t109064, NM(74), SITE(72557), nullptr, uint32_t(0)); }); ({ const Value t109066[] = {Value(function(w7807, "", 2, {}, 2))}; invoke(t109065, NM(78), SITE(72558), t109066, uint32_t(1)); }); });
return ({ const Value t109067[] = {element(a2_55080, ({ double t109068 = (num(lengthOf(a2_55080, SITE(72559))) - 1.0); Jmin(t109068, double(i32((num(lengthOf(a2_55080, SITE(72560))) * num(f3_55079))) | i32(0.0))); }))}; call(G.r1_244, undefined, t109067, uint32_t(1)); });
}
// round 9074
Value w7884(const Call& c) { Globals& G = *now_; (void)c;     Value l_55298 = c[0]; 
double p_55299 = 0.0;
{ double i_55300 = 0.0; double j_55301 = (num(lengthOf(l_55298, SITE(73131))) - 1.0);
for (; ({ double t109748 = i_55300; less(Value(t109748), lengthOf(l_55298, SITE(73132)), 0); }); (void)(j_55301 = ({ const double t109746 = i_55300; i_55300 = (t109746 + 1.0); t109746; }))) {
(void)(p_55299 = ({ double t109752 = p_55299; (t109752 + ({ double t109751 = ({ Value t109749 = element(element(l_55298, i_55300), 0.0); (num(t109749) - num(element(element(l_55298, j_55301), 0.0))); }); Jhypot(t109751, ({ Value t109750 = element(element(l_55298, i_55300), 1.0); (num(t109750) - num(element(element(l_55298, j_55301), 1.0))); })); })); }));
} }
return Value(({ Value t109756 = ({ const Value t109753[] = {l_55298}; call(G.area_275, undefined, t109753, uint32_t(1)); }); (num(t109756) / ({ const double t109755 = ({ double t109754 = p_55299; (t109754 * p_55299); }); truthy(t109755) ? t109755 : 1.0; })); }));
}
// function 11299
Value w8076(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56278 = c.fn->held_()[0];  Value s2_56288 = c[0]; 
for (Walk t111561(listed({Value((-171.0)), Value((-98.0)), Value((-30.0)), Value(38.0)})); t111561.next();) { Value x_56289 = t111561.now();
(void)({ const Value t111562[] = {K2_56278, listed({x_56289, Value(92.0), Value((num(s2_56288) * 60.0))}), listed({x_56289, Value(194.0), Value((num(s2_56288) * 60.0))}), Value(1.9), G.GOLD2_421}; call(G.rod_433, undefined, t111562, uint32_t(5)); });
}
(void)({ const Value t111563[] = {K2_56278, listed({Value((-171.0)), Value(122.0), Value((num(s2_56288) * 60.0))}), listed({Value((-98.0)), Value(122.0), Value((num(s2_56288) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111563, uint32_t(5)); });
(void)({ const Value t111564[] = {K2_56278, listed({Value((-30.0)), Value(122.0), Value((num(s2_56288) * 60.0))}), listed({Value(38.0), Value(122.0), Value((num(s2_56288) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111564, uint32_t(5)); });
return undefined;
}
// sec 11331
Value w8086(const Call& c) { (void)c;     Value p_56333 = restArgs(c, 0); 
Value o_56334 = Value(array());
(void)({ const Value t111607 = p_56333; ({ const Value t111608[] = {Value(function(w8087, "", 2, {p_56333, o_56334}, 2))}; invoke(t111607, NM(21), SITE(74203), t111608, uint32_t(1)); }); });
return o_56334;
}
// slats 11534
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56389 = c[0]; Value y02_56390 = c[1]; Value y12_56391 = c[2]; Value n3_56392 = c[3]; Value w_56393 = c[4]; Value t111733 = c[5]; if (t111733.undef()) t111733 = w_56393; Value w1_56394 = t111733; Value t111734 = c[6]; if (t111734.undef()) t111734 = TX(129); Value col_56395 = t111734; Value t111735 = c[7]; if (t111735.undef()) t111735 = Value(0.7); Value a2_56396 = t111735; Value t111736 = c[8]; if (t111736.undef()) t111736 = Value(0.8); Value t_56397 = t111736; 
{ double i_56398 = 0.0;
for (; less(Value(i_56398), n3_56392, 0); (i_56398 = (i_56398 + 1.0))) {
{
Value y_56399 = ({ const Value t111738[] = {y02_56390, y12_56391, Value(((i_56398 + 0.5) / num(n3_56392)))}; call(G.I_443, undefined, t111738, uint32_t(3)); }); Value x_56400 = ({ const Value t111739[] = {w_56393, w1_56394, Value(((i_56398 + 0.5) / num(n3_56392)))}; call(G.I_443, undefined, t111739, uint32_t(3)); });
(void)({ const Value t111740 = P15_56389; ({ const Value t111741[] = {glue({TX(89), ({ const Value t111742[] = {Value((-num(x_56400)))}; call(G.N2_442, undefined, t111742, uint32_t(1)); }), TX(1), ({ const Value t111743[] = {y_56399}; call(G.N2_442, undefined, t111743, uint32_t(1)); }), TX(69), ({ const Value t111744[] = {x_56400}; call(G.N2_442, undefined, t111744, uint32_t(1)); }), TX(1), ({ const Value t111745[] = {y_56399}; call(G.N2_442, undefined, t111745, uint32_t(1)); })}), t_56397, col_56395, a2_56396}; invoke(t111740, NM(117), SITE(74248), t111741, uint32_t(4)); }); });
}
} }
return undefined;
}
// beam 11863
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56443 = c[0]; Value x_56444 = c[1]; Value y02_56445 = c[2]; Value y12_56446 = c[3]; Value l_56447 = c[4]; Value t112018 = c[5]; if (t112018.undef()) t112018 = l_56447; Value r4_56448 = t112018; 
(void)({ const Value t112019 = P15_56443; ({ const Value t112020[] = {({ const Value t112021[] = {Value((-num(x_56444))), Value((num(y02_56445) - 3.0)), x_56444, add(y02_56445, Value(1.0)), Value(1.0)}; call(G.bx3_445, undefined, t112021, uint32_t(5)); }), TX(119)}; invoke(t112019, NM(116), SITE(74329), t112020, uint32_t(2)); }); });
for (Walk t112022(listed({listed({Value((-1.0)), l_56447}), listed({Value(1.0), r4_56448})})); t112022.next();) { const Value t112023 = listOf(t112022.now()); Value k_56449 = element(t112023, 0.0); Value col_56450 = element(t112023, 1.0);
{
Value d_56451 = (less(k_56449, Value(0.0), 0) ? ({ const Value t112024[] = {Value((-num(x_56444))), y02_56445, Value((-6.0)), y12_56446, Value(3.0)}; call(G.bx3_445, undefined, t112024, uint32_t(5)); }) : ({ const Value t112025[] = {Value(6.0), y02_56445, x_56444, y12_56446, Value(3.0)}; call(G.bx3_445, undefined, t112025, uint32_t(5)); }));
(void)({ const Value t112026 = P15_56443; ({ const Value t112027[] = {d_56451, col_56450}; invoke(t112026, NM(116), SITE(74330), t112027, uint32_t(2)); }); });
(void)({ const Value t112028 = P15_56443; ({ const Value t112029[] = {d_56451, y02_56445, y12_56446, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t112028, NM(127), SITE(74331), t112029, uint32_t(4)); }); });
(void)({ const Value t112030 = P15_56443; ({ const Value t112031[] = {d_56451, Value(0.4), TX(70), Value(0.7)}; invoke(t112030, NM(117), SITE(74332), t112031, uint32_t(4)); }); });
}
}
(void)({ const Value t112032 = P15_56443; ({ const Value t112033[] = {({ const Value t112034[] = {Value((-6.0)), y02_56445, Value(6.0), Value((num(y12_56446) - 1.0)), Value(1.0)}; call(G.bx3_445, undefined, t112034, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t112032, NM(116), SITE(74333), t112033, uint32_t(3)); }); });
return undefined;
}
// nose 12001
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56470 = c[0]; 
(void)({ Value t112149 = ({ const Value t112148[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_444, undefined, t112148, uint32_t(4)); }); f97(P15_56470, t112149, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t112150 = P15_56470; ({ const Value t112151[] = {TX(143), ({ const Value t112152[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t112152, uint32_t(4)); })}; invoke(t112150, NM(133), SITE(74372), t112151, uint32_t(2)); }); });
Value d_56471 = ({ const Value t112153[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112153, uint32_t(7)); });
(void)({ const Value t112154[] = {P15_56470, d_56471, Value(62.0), Value(77.0)}; call(G.hole_470, undefined, t112154, uint32_t(4)); });
(void)({ const Value t112155[] = {P15_56470, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(152), Value(0.55), Value(0.9)}; call(G.slats_469, undefined, t112155, uint32_t(9)); });
(void)({ const Value t112156 = P15_56470; ({ const Value t112157[] = {d_56471, Value(1.4), TX(116), Value(0.8)}; invoke(t112156, NM(117), SITE(74373), t112157, uint32_t(4)); }); });
(void)({ const Value t112158[] = {P15_56470, ({ const Value t112159[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan_447, undefined, t112159, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole_470, undefined, t112158, uint32_t(4)); });
(void)({ const Value t112160 = P15_56470; ({ const Value t112161[] = {({ const Value t112162[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112162, uint32_t(5)); }), TX(119)}; invoke(t112160, NM(116), SITE(74374), t112161, uint32_t(2)); }); });
(void)({ const Value t112163 = P15_56470; ({ const Value t112164[] = {({ const Value t112165[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t112165, uint32_t(5)); }), TX(119)}; invoke(t112163, NM(129), SITE(74375), t112164, uint32_t(2)); }); });
(void)({ const Value t112166 = P15_56470; ({ const Value t112167[] = {({ const Value t112168[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t112168, uint32_t(5)); }), TX(119)}; invoke(t112166, NM(116), SITE(74376), t112167, uint32_t(2)); }); });
(void)({ const Value t112169 = P15_56470; ({ const Value t112170[] = {({ const Value t112171[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t112171, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112169, NM(135), SITE(74377), t112170, uint32_t(4)); }); });
(void)({ const Value t112172 = P15_56470; ({ const Value t112173[] = {({ const Value t112174[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov3_446, undefined, t112174, uint32_t(4)); }), TX(152), Value(0.85)}; invoke(t112172, NM(129), SITE(74378), t112173, uint32_t(3)); }); });
(void)({ const Value t112175 = P15_56470; ({ const Value t112176[] = {TX(6982), Value(1.4), TX(119), Value(1.0)}; invoke(t112175, NM(128), SITE(74379), t112176, uint32_t(4)); }); });
return undefined;
}
// lid 12041
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56474 = c[0]; 
(void)({ const Value t112180[] = {P15_56474, G.PATOKA_485, ({ const Value t112181 = get(get(P15_56474, NM(171), SITE(74383)), NM(829), SITE(74384)); truthy(t112181) ? t112181 : TX(727); })}; call(G.livery_478, undefined, t112180, uint32_t(3)); });
(void)({ const Value t112182 = P15_56474; ({ const Value t112183[] = {({ const Value t112184[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112184, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t112182, NM(127), SITE(74385), t112183, uint32_t(4)); }); });
return undefined;
}
// nose 12266
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56529 = c[0]; 
Value d_56530 = ({ const Value t112393[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx3_445, undefined, t112393, uint32_t(5)); });
(void)({ const Value t112394[] = {P15_56529, d_56530, Value(68.0), Value(88.0)}; call(G.hole_470, undefined, t112394, uint32_t(4)); });
(void)({ const Value t112395[] = {P15_56529, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(129), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112395, uint32_t(9)); });
(void)({ Value t112397 = ({ const Value t112396[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx3_445, undefined, t112396, uint32_t(5)); }); f97(P15_56529, t112397, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112398 = P15_56529; ({ const Value t112399[] = {TX(143), ({ const Value t112400[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx3_445, undefined, t112400, uint32_t(5)); })}; invoke(t112398, NM(133), SITE(74449), t112399, uint32_t(2)); }); });
(void)({ const Value t112401 = P15_56529; ({ const Value t112402[] = {d_56530, Value(0.7), TX(119), Value(1.0)}; invoke(t112401, NM(117), SITE(74450), t112402, uint32_t(4)); }); });
(void)({ const Value t112403 = P15_56529; ({ const Value t112404[] = {({ const Value t112405[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112405, uint32_t(5)); }), TX(70)}; invoke(t112403, NM(129), SITE(74451), t112404, uint32_t(2)); }); });
(void)({ const Value t112406[] = {P15_56529, ({ const Value t112407[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_447, undefined, t112407, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole_470, undefined, t112406, uint32_t(4)); });
return undefined;
}
// first 13992
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56804 = c[0]; Value back6_56805 = c[1]; 
if (truthy(back6_56805)) {
{
Value c2_56806 = ({ const Value t114204[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx3_445, undefined, t114204, uint32_t(5)); });
(void)({ const Value t114205 = P15_56804; ({ const Value t114206[] = {c2_56806, TX(165)}; invoke(t114205, NM(116), SITE(74957), t114206, uint32_t(2)); }); });
(void)({ const Value t114207 = P15_56804; ({ const Value t114208[] = {c2_56806, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114207, NM(127), SITE(74958), t114208, uint32_t(4)); }); });
(void)({ const Value t114209[] = {P15_56804, ({ const Value t114210[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx3_445, undefined, t114210, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one_488, undefined, t114209, uint32_t(5)); });
Value b_56807 = ({ const Value t114211[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx3_445, undefined, t114211, uint32_t(5)); });
(void)({ const Value t114212 = P15_56804; ({ const Value t114213[] = {b_56807, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t114212, NM(116), SITE(74959), t114213, uint32_t(2)); }); });
(void)({ const Value t114214 = P15_56804; ({ const Value t114215[] = {b_56807, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114214, NM(127), SITE(74960), t114215, uint32_t(4)); }); });
}
}
for (Walk t114216(listed({Value(60.0)})); t114216.next();) { Value x_56808 = t114216.now();
{
(void)({ const Value t114217 = P15_56804; ({ const Value t114218[] = {({ const Value t114219[] = {Value((num(x_56808) - 7.0)), Value(296.0), add(x_56808, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx3_445, undefined, t114219, uint32_t(5)); }), TX(119)}; invoke(t114217, NM(129), SITE(74961), t114218, uint32_t(2)); }); });
(void)({ const Value t114220 = P15_56804; ({ const Value t114221[] = {({ const Value t114222[] = {Value((num(x_56808) - 6.0)), Value(301.0), add(x_56808, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t114222, uint32_t(5)); }), TX(149)}; invoke(t114220, NM(129), SITE(74962), t114221, uint32_t(2)); }); });
(void)({ const Value t114223 = P15_56804; ({ const Value t114224[] = {({ const Value t114225[] = {Value((num(x_56808) - 6.0)), Value(301.0), add(x_56808, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t114225, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114223, NM(135), SITE(74963), t114224, uint32_t(4)); }); });
}
}
if (!truthy(back6_56805)) {
(void)({ const Value t114226 = P15_56804; ({ const Value t114227[] = {({ const Value t114228[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx3_445, undefined, t114228, uint32_t(4)); }), TX(120)}; invoke(t114226, NM(116), SITE(74964), t114227, uint32_t(2)); }); });
}
return undefined;
}
// function 14524
Value w8328(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56926 = c.fn->held_()[0];   
(void)({ const Value t114799 = P15_56926; ({ const Value t114800[] = {({ const Value t114801[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_444, undefined, t114801, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t114799, NM(129), SITE(75146), t114800, uint32_t(3)); }); });
return undefined;
}
// function 23378
Value w8638(const Call& c) { (void)c;   const Value q2_58118 = c.fn->held_()[0]; const Value k_58127 = c.fn->held_()[1];  Value d_58134 = c[0]; Value i_58135 = c[1]; 
return Value((({ Value t121866 = element(element(q2_58118, add(i_58135, Value(1.0))), k_58127); (num(t121866) - num(element(element(q2_58118, i_58135), k_58127))); }) / num(d_58134)));
}
// t 24044
Value f8697(double f3_58295, double o_58296, double r4_58297, Value a2_58287, double ux_58292, double uy_58293) { 
return ({ const Value t122210 = ({ const Value t122208 = listed({Value((num(add(element(get(a2_58287, NM(183), SITE(77945)), 0.0), Value((ux_58292 * f3_58295)))) - (uy_58293 * o_58296))), add(add(element(get(a2_58287, NM(183), SITE(77946)), 1.0), Value((uy_58293 * f3_58295))), Value((ux_58292 * o_58296))), Value(r4_58297)}); ({ const Value t122209[] = {Value(function(w8698, "", 1, {}, 2))}; invoke(t122208, NM(16), SITE(77947), t122209, uint32_t(1)); }); }); invoke(t122210, NM(17), SITE(77948), nullptr, uint32_t(0)); });
}
// function 27377
Value w8810(const Call& c) { (void)c;     Value v_58795 = c[0]; 
return element(v_58795, 0.0);
}
// dash 29212
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59218 = c[0]; 
(void)({ const Value t128516 = P15_59218; ({ const Value t128517[] = {TX(9340), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t128516, NM(116), SITE(80180), t128517, uint32_t(2)); }); });
(void)({ const Value t128518 = P15_59218; ({ const Value t128519[] = {TX(9341), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t128518, NM(127), SITE(80181), t128519, uint32_t(4)); }); });
(void)({ const Value t128520 = P15_59218; ({ const Value t128521[] = {TX(9342), TX(70)}; invoke(t128520, NM(116), SITE(80182), t128521, uint32_t(2)); }); });
(void)({ const Value t128522 = P15_59218; ({ const Value t128523[] = {TX(9343), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t128522, NM(117), SITE(80183), t128523, uint32_t(4)); }); });
(void)({ const Value t128524[] = {P15_59218, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t128524, uint32_t(6)); });
Value M7_59219 = TX(9344);
(void)({ const Value t128525 = P15_59218; ({ const Value t128526[] = {M7_59219, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t128525, NM(116), SITE(80184), t128526, uint32_t(2)); }); });
(void)({ const Value t128527 = P15_59218; ({ const Value t128528[] = {M7_59219, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t128527, NM(127), SITE(80185), t128528, uint32_t(4)); }); });
(void)({ const Value t128529 = P15_59218; ({ const Value t128530[] = {M7_59219, Value(0.4), TX(70), Value(0.7)}; invoke(t128529, NM(117), SITE(80186), t128530, uint32_t(4)); }); });
(void)({ const Value t128531[] = {P15_59218, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128531, uint32_t(6)); });
(void)({ const Value t128532[] = {P15_59218, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128532, uint32_t(6)); });
(void)({ const Value t128533 = P15_59218; ({ const Value t128534[] = {({ const Value t128535[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box5_806, undefined, t128535, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t128533, NM(116), SITE(80187), t128534, uint32_t(3)); }); });
(void)({ const Value t128536 = P15_59218; ({ const Value t128537[] = {({ const Value t128538[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box5_806, undefined, t128538, uint32_t(5)); }), TX(70)}; invoke(t128536, NM(116), SITE(80188), t128537, uint32_t(2)); }); });
(void)({ const Value t128539 = P15_59218; ({ const Value t128540[] = {({ const Value t128541[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128541, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t128539, NM(116), SITE(80189), t128540, uint32_t(2)); }); });
(void)({ const Value t128542 = P15_59218; ({ const Value t128543[] = {({ const Value t128544[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box5_806, undefined, t128544, uint32_t(5)); }), TX(70)}; invoke(t128542, NM(116), SITE(80190), t128543, uint32_t(2)); }); });
(void)({ const Value t128545 = P15_59218; ({ const Value t128546[] = {TX(9345), Value(0.5), TX(129), Value(0.8)}; invoke(t128545, NM(117), SITE(80191), t128546, uint32_t(4)); }); });
(void)({ const Value t128547 = P15_59218; ({ const Value t128548[] = {({ const Value t128549[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_805, undefined, t128549, uint32_t(3)); }), TX(59)}; invoke(t128547, NM(116), SITE(80192), t128548, uint32_t(2)); }); });
for (Walk t128550(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t128550.next();) { Value y_59220 = t128550.now();
{
(void)({ const Value t128551 = P15_59218; ({ const Value t128552[] = {({ const Value t128553[] = {Value((-27.6)), y_59220, Value(2.2)}; call(G.ell_805, undefined, t128553, uint32_t(3)); }), TX(70)}; invoke(t128551, NM(116), SITE(80193), t128552, uint32_t(2)); }); });
(void)({ const Value t128554 = P15_59218; ({ const Value t128555[] = {({ const Value t128556[] = {Value((-27.6)), y_59220, Value(2.2)}; call(G.ell_805, undefined, t128556, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t128554, NM(117), SITE(80194), t128555, uint32_t(4)); }); });
(void)({ const Value t128557 = P15_59218; ({ const Value t128558[] = {glue({TX(9346), y_59220, TX(9347)}), Value(0.5), TX(92), Value(0.9)}; invoke(t128557, NM(117), SITE(80195), t128558, uint32_t(4)); }); });
}
}
(void)({ const Value t128559[] = {P15_59218, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t128559, uint32_t(6)); });
(void)({ const Value t128560 = P15_59218; ({ const Value t128561[] = {TX(9348), Value(0.5), TX(70), Value(0.6)}; invoke(t128560, NM(117), SITE(80196), t128561, uint32_t(4)); }); });
(void)({ const Value t128562 = P15_59218; ({ const Value t128563[] = {TX(9349), TX(70), Value(0.6)}; invoke(t128562, NM(116), SITE(80197), t128563, uint32_t(3)); }); });
(void)({ const Value t128564[] = {P15_59218, Value((-51.0)), Value(20.0)}; call(G.mirror_811, undefined, t128564, uint32_t(3)); });
return undefined;
}
// shell2 29773
Value w8928(const Call& c) { (void)c;     Value P15_59392 = c[0]; Value d_59393 = c[1]; Value hw_59394 = c[2]; Value h4_59395 = c[3]; Value t129480 = c[4]; if (t129480.undef()) t129480 = Value(object()); const Value t129481 = t129480; needObject(t129481); Value t129482 = get(t129481, NM(472), SITE(80565)); if (t129482.undef()) t129482 = Value(0.16); Value e_59396 = t129482; Value t129483 = get(t129481, NM(271), SITE(80566)); if (t129483.undef()) t129483 = Value(0.5); Value side8_59397 = t129483; Value t129484 = get(t129481, NM(319), SITE(80567)); if (t129484.undef()) t129484 = Value(0.42); Value lo_59398 = t129484; Value t129485 = get(t129481, NM(13), SITE(80568)); if (t129485.undef()) t129485 = Value(0.28); Value top3_59399 = t129485; 
(void)({ const Value t129486 = P15_59392; ({ const Value t129487[] = {d_59393}; invoke(t129486, NM(116), SITE(80569), t129487, uint32_t(1)); }); });
(void)({ const Value t129488 = P15_59392; ({ const Value t129489[] = {d_59393, Value((-num(hw_59394))), hw_59394, listed({listed({Value(0.0), TX(1974), side8_59397}), listed({e_59396, TX(1974), Value(0.0)}), listed({Value((1.0 - num(e_59396))), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), side8_59397})})}; invoke(t129488, NM(131), SITE(80570), t129489, uint32_t(4)); }); });
(void)({ const Value t129490 = P15_59392; ({ const Value t129491[] = {d_59393, Value(0.0), Value((num(h4_59395) * num(lo_59398))), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.0)})})}; invoke(t129490, NM(127), SITE(80571), t129491, uint32_t(4)); }); });
(void)({ const Value t129492 = P15_59392; ({ const Value t129493[] = {d_59393, Value((num(h4_59395) * 0.5)), h4_59395, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), top3_59399})})}; invoke(t129492, NM(127), SITE(80572), t129493, uint32_t(4)); }); });
(void)({ const Value t129494 = P15_59392; ({ const Value t129495[] = {d_59393, Value(0.5), TX(123), Value(0.5)}; invoke(t129494, NM(117), SITE(80573), t129495, uint32_t(4)); }); });
return undefined;
}
// rim2 29826
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59443 = c[0]; Value r4_59444 = c[1]; Value t_59445 = c[2]; Value t129580 = c[3]; if (t129580.undef()) t129580 = TX(9539); Value col_59446 = t129580; Value t129581 = c[4]; if (t129581.undef()) t129581 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit8_59447 = t129581; 
Value e_59448 = ({ const Value t129582[] = {Value(0.0), Value(0.0), r4_59444}; call(G.el_838, undefined, t129582, uint32_t(3)); });
(void)({ const Value t129583 = P15_59443; ({ const Value t129584[] = {e_59448, t_59445, col_59446, Value(1.0)}; invoke(t129583, NM(117), SITE(80608), t129584, uint32_t(4)); }); });
(void)({ const Value t129585 = P15_59443; ({ const Value t129586[] = {({ const Value t129587[] = {Value(0.0), Value(0.0), Value((num(r4_59444) - (num(t_59445) * 0.32)))}; call(G.el_838, undefined, t129587, uint32_t(3)); }), Value((num(t_59445) * 0.3)), TX(70), Value(0.5)}; invoke(t129585, NM(117), SITE(80609), t129586, uint32_t(4)); }); });
(void)({ const Value t129588 = P15_59443; ({ const Value t129589[] = {glue({TX(89), Value(((-num(r4_59444)) * 0.82)), TX(1), Value(({ double t129590 = (num(r4_59444) * 0.57); (t129590 + (num(t_59445) * 0.2)); })), TX(6902), add(r4_59444, Value((num(t_59445) * 0.2))), TX(1), add(r4_59444, Value((num(t_59445) * 0.2))), TX(8180), Value((num(r4_59444) * 0.82)), TX(1), Value(({ double t129591 = (num(r4_59444) * 0.57); (t129591 + (num(t_59445) * 0.2)); }))}), Value((num(t_59445) * 0.22)), lit8_59447, Value(0.55)}; invoke(t129588, NM(117), SITE(80610), t129589, uint32_t(4)); }); });
return undefined;
}
// dash 29973
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59488 = c[0]; 
(void)({ const Value t129837[] = {P15_59488, TX(9593), Value((-27.0)), Value((-14.4))}; call(G.lid2_849, undefined, t129837, uint32_t(4)); });
(void)({ const Value t129838 = P15_59488; ({ const Value t129839[] = {TX(9594), TX(70)}; invoke(t129838, NM(116), SITE(80706), t129839, uint32_t(2)); }); });
(void)({ const Value t129840 = P15_59488; ({ const Value t129841[] = {TX(9595), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t129840, NM(127), SITE(80707), t129841, uint32_t(4)); }); });
(void)({ const Value t129842[] = {P15_59488, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_846, undefined, t129842, uint32_t(6)); });
(void)({ const Value t129843 = P15_59488; ({ const Value t129844[] = {TX(9596), Value(0.5), TX(70), Value(0.8)}; invoke(t129843, NM(117), SITE(80708), t129844, uint32_t(4)); }); });
(void)({ const Value t129845[] = {P15_59488, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_847, undefined, t129845, uint32_t(4)); });
(void)({ const Value t129846 = P15_59488; ({ const Value t129847[] = {TX(9597), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129846, NM(116), SITE(80709), t129847, uint32_t(2)); }); });
(void)({ const Value t129848 = P15_59488; ({ const Value t129849[] = {TX(9598), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t129848, NM(117), SITE(80710), t129849, uint32_t(4)); }); });
(void)({ const Value t129850[] = {P15_59488, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129850, uint32_t(6)); });
(void)({ const Value t129851[] = {P15_59488, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129851, uint32_t(6)); });
(void)({ const Value t129852 = P15_59488; ({ const Value t129853[] = {({ const Value t129854[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129854, uint32_t(5)); }), TX(70)}; invoke(t129852, NM(116), SITE(80711), t129853, uint32_t(2)); }); });
(void)({ const Value t129855 = P15_59488; ({ const Value t129856[] = {({ const Value t129857[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129857, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t129855, NM(116), SITE(80712), t129856, uint32_t(3)); }); });
(void)({ const Value t129858 = P15_59488; ({ const Value t129859[] = {({ const Value t129860[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129860, uint32_t(5)); }), TX(70)}; invoke(t129858, NM(116), SITE(80713), t129859, uint32_t(2)); }); });
for (Walk t129861(listed({Value(53.0), Value(55.6), Value(58.2)})); t129861.next();) { Value x_59489 = t129861.now();
for (Walk t129862(listed({Value((-37.8)), Value((-35.6))})); t129862.next();) { Value y_59490 = t129862.now();
(void)({ const Value t129863 = P15_59488; ({ const Value t129864[] = {({ const Value t129865[] = {x_59489, y_59490, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129865, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t129863, NM(116), SITE(80714), t129864, uint32_t(2)); }); });
}
}
for (Walk t129866(listed({Value(33.6), Value(45.0), Value(56.4)})); t129866.next();) { Value x_59491 = t129866.now();
(void)({ const Value t129867[] = {P15_59488, x_59491, Value((-44.6)), Value(2.8)}; call(G.knob_847, undefined, t129867, uint32_t(4)); });
}
(void)({ const Value t129868 = P15_59488; ({ const Value t129869[] = {TX(9599), Value(0.5), TX(70), Value(0.8)}; invoke(t129868, NM(117), SITE(80715), t129869, uint32_t(4)); }); });
(void)({ const Value t129870[] = {P15_59488, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_846, undefined, t129870, uint32_t(6)); });
(void)({ const Value t129871[] = {P15_59488, Value(34.0), Value(17.6)}; call(G.mirror2_850, undefined, t129871, uint32_t(3)); });
return undefined;
}
// front 30668
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59605 = c[0]; 
(void)({ const Value t131087 = P15_59605; ({ const Value t131088[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t131087, NM(150), SITE(81177), t131088, uint32_t(3)); }); });
(void)({ const Value t131089 = P15_59605; ({ const Value t131090[] = {TX(9840), TX(70)}; invoke(t131089, NM(116), SITE(81178), t131090, uint32_t(2)); }); });
(void)({ const Value t131091 = P15_59605; ({ const Value t131092[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t131091, NM(117), SITE(81179), t131092, uint32_t(4)); }); });
(void)({ const Value t131093 = P15_59605; ({ const Value t131094[] = {TX(9841), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t131093, NM(129), SITE(81180), t131094, uint32_t(2)); }); });
Value O2_59606 = ({ const Value t131095[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull2_835, undefined, t131095, uint32_t(1)); });
(void)({ const Value t131096[] = {P15_59605, O2_59606, Value(85.4), Value(111.0), made(SHAPE(1472), {Value(0.4), Value(0.34)})}; call(G.shell2_839, undefined, t131096, uint32_t(5)); });
(void)({ const Value t131097[] = {P15_59605, ({ const Value t131098[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull2_835, undefined, t131098, uint32_t(1)); }), ({ const Value t131099[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull2_835, undefined, t131099, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane4_840, undefined, t131097, uint32_t(5)); });
(void)({ const Value t131100 = P15_59605; ({ const Value t131101[] = {TX(9842), TX(70)}; invoke(t131100, NM(129), SITE(81181), t131101, uint32_t(2)); }); });
(void)({ const Value t131102 = P15_59605; ({ const Value t131103[] = {TX(9843), Value(1.0), TX(70), Value(1.0)}; invoke(t131102, NM(117), SITE(81182), t131103, uint32_t(4)); }); });
(void)({ const Value t131104[] = {P15_59605, TX(9844), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(0.75), TX(281), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; call(G.side3_843, undefined, t131104, uint32_t(5)); });
(void)({ const Value t131105 = P15_59605; ({ const Value t131106[] = {TX(9845), Value(0.4), TX(123), Value(0.4)}; invoke(t131105, NM(128), SITE(81183), t131106, uint32_t(4)); }); });
(void)({ const Value t131107 = P15_59605; ({ const Value t131108[] = {({ const Value t131109[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull2_835, undefined, t131109, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(113), Value(0.6)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t131107, NM(127), SITE(81184), t131108, uint32_t(4)); }); });
for (Walk t131110(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t131110.next();) { const Value t131111 = listOf(t131110.now()); Value a2_59608 = element(t131111, 0.0); Value b_59609 = element(t131111, 1.0); Value c2_59610 = element(t131111, 2.0); Value d_59611 = element(t131111, 3.0);
{
(void)({ const Value t131112 = P15_59605; ({ const Value t131113[] = {glue({TX(89), a2_59608, TX(9846), b_59609, TX(9846), d_59611, TX(9847), c2_59610, TX(9848)}), Value(0.35), TX(123), Value(0.6)}; invoke(t131112, NM(128), SITE(81185), t131113, uint32_t(4)); }); });
{ double i_59612 = 0.0;
for (; (i_59612 < 8.0); (i_59612 = (i_59612 + 1.0))) {
{
double y_59613 = (65.4 + (i_59612 * 1.2)); double t_59614 = ((y_59613 - 64.4) / 10.6); Value l_59615 = add(add(a2_59608, Value(((num(c2_59610) - num(a2_59608)) * t_59614))), Value(1.0)); double r4_59616 = (num(add(b_59609, Value(((num(d_59611) - num(b_59609)) * t_59614)))) - 1.0);
(void)({ const Value t131115 = P15_59605; ({ const Value t131116[] = {glue({TX(89), l_59615, TX(1), Value(y_59613), TX(69), Value(r4_59616), TX(1), Value(y_59613)}), Value(0.5), TX(1974), Value(0.8)}; invoke(t131115, NM(128), SITE(81186), t131116, uint32_t(4)); }); });
(void)({ const Value t131117 = P15_59605; ({ const Value t131118[] = {glue({TX(89), l_59615, TX(1), Value((y_59613 + 0.5)), TX(69), Value(r4_59616), TX(1), Value((y_59613 + 0.5))}), Value(0.25), TX(113), Value(0.6)}; invoke(t131117, NM(128), SITE(81187), t131118, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t131119 = P15_59605; ({ const Value t131120[] = {TX(9849), Value(0.35), TX(123), Value(0.3)}; invoke(t131119, NM(128), SITE(81188), t131120, uint32_t(4)); }); });
if (truthy(({ const Value t131122 = get(get(P15_59605, NM(171), SITE(81189)), NM(717), SITE(81190)); !truthy(t131122) ? t131122 : Value(!truthy(({ const Value t131121[] = {P15_59605, TX(117)}; call(G.on_841, undefined, t131121, uint32_t(2)); }))); }))) {
(void)({ const Value t131123 = get(get(P15_59605, NM(171), SITE(81191)), NM(717), SITE(81192)); ({ const Value t131124[] = {made(SHAPE(1463), {TX(117), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t131123, NM(2), SITE(81193), t131124, uint32_t(1)); }); });
}
if (truthy(({ const Value t131125[] = {P15_59605, TX(117)}; call(G.on_841, undefined, t131125, uint32_t(2)); }))) {
{
(void)({ const Value t131126 = P15_59605; ({ const Value t131127[] = {TX(9850), TX(281)}; invoke(t131126, NM(129), SITE(81194), t131127, uint32_t(2)); }); });
(void)({ const Value t131128 = P15_59605; ({ const Value t131129[] = {({ const Value t131130[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_837, undefined, t131130, uint32_t(5)); }), TX(70)}; invoke(t131128, NM(129), SITE(81195), t131129, uint32_t(2)); }); });
(void)({ const Value t131131 = P15_59605; ({ const Value t131132[] = {TX(117), ({ const Value t131133[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_837, undefined, t131133, uint32_t(5)); })}; invoke(t131131, NM(133), SITE(81196), t131132, uint32_t(2)); }); });
}
} else {
{
Value l_59617 = TX(9851);
(void)({ const Value t131134 = P15_59605; ({ const Value t131135[] = {l_59617, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t131134, NM(135), SITE(81197), t131135, uint32_t(4)); }); });
(void)({ const Value t131136 = P15_59605; ({ const Value t131137[] = {l_59617, Value(0.5), TX(123), Value(0.8)}; invoke(t131136, NM(128), SITE(81198), t131137, uint32_t(4)); }); });
}
}
(void)({ const Value t131138 = P15_59605; ({ const Value t131139[] = {({ const Value t131140[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131140, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t131138, NM(127), SITE(81199), t131139, uint32_t(4)); }); });
(void)({ const Value t131141 = P15_59605; ({ const Value t131142[] = {TX(9852), Value(0.6), TX(123), Value(0.7)}; invoke(t131141, NM(117), SITE(81200), t131142, uint32_t(4)); }); });
(void)({ const Value t131143 = P15_59605; ({ const Value t131144[] = {TX(9853), Value(0.4), TX(123), Value(0.6)}; invoke(t131143, NM(128), SITE(81201), t131144, uint32_t(4)); }); });
Value g_59607 = ({ const Value t131145[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull2_835, undefined, t131145, uint32_t(1)); });
(void)({ const Value t131146 = P15_59605; ({ const Value t131147[] = {g_59607, TX(70)}; invoke(t131146, NM(116), SITE(81202), t131147, uint32_t(2)); }); });
(void)({ const Value t131148 = P15_59605; ({ const Value t131149[] = {g_59607, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131148, NM(127), SITE(81203), t131149, uint32_t(4)); }); });
{ double x_59618 = (-35.0);
for (; (x_59618 < 36.0); (void)(x_59618 = (x_59618 + 2.2))) {
(void)({ const Value t131151 = P15_59605; ({ const Value t131152[] = {glue({TX(89), Value(x_59618), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_59618) - 31.0)) * 1.6))), TX(69), Value(x_59618), TX(9854)}), Value(0.3), TX(70), Value(0.5)}; invoke(t131151, NM(117), SITE(81204), t131152, uint32_t(4)); }); });
} }
{ double y_59619 = 34.0;
for (; (y_59619 < 48.0); (void)(y_59619 = (y_59619 + 2.0))) {
(void)({ const Value t131154 = P15_59605; ({ const Value t131155[] = {glue({TX(9855), Value(y_59619), TX(9856), Value(y_59619)}), Value(0.3), TX(70), Value(0.5)}; invoke(t131154, NM(117), SITE(81205), t131155, uint32_t(4)); }); });
} }
(void)({ const Value t131156 = P15_59605; ({ const Value t131157[] = {g_59607, Value(0.5), TX(123), Value(0.7)}; invoke(t131156, NM(117), SITE(81206), t131157, uint32_t(4)); }); });
(void)({ const Value t131158 = P15_59605; ({ const Value t131159[] = {({ const Value t131160[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_837, undefined, t131160, uint32_t(5)); }), TX(70)}; invoke(t131158, NM(129), SITE(81207), t131159, uint32_t(2)); }); });
(void)({ const Value t131161 = P15_59605; ({ const Value t131162[] = {({ const Value t131163[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t131163, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t131161, NM(129), SITE(81208), t131162, uint32_t(2)); }); });
(void)({ const Value t131164 = P15_59605; ({ const Value t131165[] = {({ const Value t131166[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t131166, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t131164, NM(135), SITE(81209), t131165, uint32_t(4)); }); });
{ double x_59620 = 42.8;
for (; (x_59620 < 55.0); (void)(x_59620 = (x_59620 + 1.5))) {
(void)({ const Value t131168 = P15_59605; ({ const Value t131169[] = {glue({TX(89), Value(x_59620), TX(9857), Value(x_59620), TX(9858)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t131168, NM(128), SITE(81210), t131169, uint32_t(4)); }); });
} }
(void)({ const Value t131170 = P15_59605; ({ const Value t131171[] = {TX(9859), TX(70)}; invoke(t131170, NM(129), SITE(81211), t131171, uint32_t(2)); }); });
(void)({ const Value t131172 = P15_59605; ({ const Value t131173[] = {TX(143), TX(9860), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t131172, NM(133), SITE(81212), t131173, uint32_t(3)); }); });
{ double i_59621 = 0.0;
for (; (i_59621 < 7.0); (i_59621 = (i_59621 + 1.0))) {
(void)({ const Value t131175 = P15_59605; ({ const Value t131176[] = {glue({TX(89), Value((58.6 + (i_59621 * 1.6))), TX(9803), Value((58.8 + (i_59621 * 1.6))), TX(9861)}), Value(0.22), TX(70), Value(0.3)}; invoke(t131175, NM(128), SITE(81213), t131176, uint32_t(4)); }); });
} }
(void)({ const Value t131177 = P15_59605; ({ const Value t131178[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t131177, NM(136), SITE(81214), t131178, uint32_t(4)); }); });
return undefined;
}
// front 31389
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59781 = c[0]; 
(void)({ const Value t132297 = P15_59781; ({ const Value t132298[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t132297, NM(150), SITE(81656), t132298, uint32_t(3)); }); });
(void)({ const Value t132299 = P15_59781; ({ const Value t132300[] = {TX(10078), TX(70)}; invoke(t132299, NM(116), SITE(81657), t132300, uint32_t(2)); }); });
Value O2_59782 = ({ const Value t132301[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull2_835, undefined, t132301, uint32_t(1)); });
(void)({ const Value t132302[] = {P15_59781, O2_59782, Value(90.75), Value(131.5), made(SHAPE(1472), {Value(0.45), Value(0.3)})}; call(G.shell2_839, undefined, t132302, uint32_t(5)); });
(void)({ const Value t132303[] = {P15_59781, ({ const Value t132304[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull2_835, undefined, t132304, uint32_t(1)); }), ({ const Value t132305[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t132305, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane4_840, undefined, t132303, uint32_t(5)); });
(void)({ const Value t132306 = P15_59781; ({ const Value t132307[] = {TX(10079), Value(1.0), TX(70)}; invoke(t132306, NM(117), SITE(81658), t132307, uint32_t(3)); }); });
(void)({ const Value t132308 = P15_59781; ({ const Value t132309[] = {TX(10080), Value(1.0), TX(70)}; invoke(t132308, NM(117), SITE(81659), t132309, uint32_t(3)); }); });
(void)({ const Value t132310 = P15_59781; ({ const Value t132311[] = {({ const Value t132312[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t132312, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.45), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t132310, NM(127), SITE(81660), t132311, uint32_t(4)); }); });
(void)({ const Value t132313[] = {P15_59781, TX(10081), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.35)})})}; call(G.side3_843, undefined, t132313, uint32_t(5)); });
for (Walk t132314(listed({Value(1.0)})); t132314.next();) { Value x_59788 = t132314.now();
(void)({ const Value t132315 = P15_59781; ({ const Value t132316[] = {TX(10082), Value(0.5), TX(281), Value(0.7)}; invoke(t132315, NM(128), SITE(81661), t132316, uint32_t(4)); }); });
}
(void)({ const Value t132317 = P15_59781; ({ const Value t132318[] = {TX(10083), Value(0.95), TX(70), Value(0.85)}; invoke(t132317, NM(117), SITE(81662), t132318, uint32_t(4)); }); });
(void)({ const Value t132319 = P15_59781; ({ const Value t132320[] = {TX(10084), Value(0.6), TX(70), Value(0.75)}; invoke(t132319, NM(128), SITE(81663), t132320, uint32_t(4)); }); });
(void)({ const Value t132321 = P15_59781; ({ const Value t132322[] = {TX(10085), Value(0.4), TX(123), Value(0.55)}; invoke(t132321, NM(128), SITE(81664), t132322, uint32_t(4)); }); });
(void)({ const Value t132323[] = {P15_59781, TX(10086), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.4)})})}; call(G.side3_843, undefined, t132323, uint32_t(5)); });
Value L5_59783 = TX(10087);
(void)({ const Value t132324 = P15_59781; ({ const Value t132325[] = {TX(10088), TX(113), Value(0.45)}; invoke(t132324, NM(129), SITE(81665), t132325, uint32_t(3)); }); });
(void)({ const Value t132326 = P15_59781; ({ const Value t132327[] = {TX(10089), Value(0.4), TX(281), Value(0.5)}; invoke(t132326, NM(128), SITE(81666), t132327, uint32_t(4)); }); });
(void)({ const Value t132328 = P15_59781; ({ const Value t132329[] = {L5_59783, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t132328, NM(129), SITE(81667), t132329, uint32_t(2)); }); });
Value i_59784 = TX(10090);
(void)({ const Value t132330 = P15_59781; ({ const Value t132331[] = {i_59784, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t132330, NM(129), SITE(81668), t132331, uint32_t(2)); }); });
(void)({ const Value t132332 = P15_59781; ({ const Value t132333[] = {i_59784, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t132332, NM(135), SITE(81669), t132333, uint32_t(4)); }); });
(void)({ const Value t132334 = P15_59781; ({ const Value t132335[] = {TX(10091), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t132334, NM(129), SITE(81670), t132335, uint32_t(2)); }); });
(void)({ const Value t132336 = P15_59781; ({ const Value t132337[] = {({ const Value t132338[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132338, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t132336, NM(129), SITE(81671), t132337, uint32_t(2)); }); });
(void)({ const Value t132339 = P15_59781; ({ const Value t132340[] = {({ const Value t132341[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132341, uint32_t(5)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t132339, NM(128), SITE(81672), t132340, uint32_t(4)); }); });
(void)({ const Value t132342 = P15_59781; ({ const Value t132343[] = {({ const Value t132344[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_838, undefined, t132344, uint32_t(3)); }), TX(70)}; invoke(t132342, NM(129), SITE(81673), t132343, uint32_t(2)); }); });
(void)({ const Value t132345 = P15_59781; ({ const Value t132346[] = {TX(117), ({ const Value t132347[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_838, undefined, t132347, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t132345, NM(133), SITE(81674), t132346, uint32_t(3)); }); });
if (!truthy(({ const Value t132348[] = {P15_59781, TX(117)}; call(G.on_841, undefined, t132348, uint32_t(2)); }))) {
(void)({ const Value t132349 = P15_59781; ({ const Value t132350[] = {({ const Value t132351[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_838, undefined, t132351, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t132349, NM(129), SITE(81675), t132350, uint32_t(3)); }); });
}
(void)({ const Value t132352 = P15_59781; ({ const Value t132353[] = {TX(7020), ({ const Value t132354[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_838, undefined, t132354, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t132352, NM(133), SITE(81676), t132353, uint32_t(3)); }); });
(void)({ const Value t132355 = P15_59781; ({ const Value t132356[] = {({ const Value t132357[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_838, undefined, t132357, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t132355, NM(129), SITE(81677), t132356, uint32_t(3)); }); });
(void)({ const Value t132358 = P15_59781; ({ const Value t132359[] = {TX(143), TX(10092), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t132358, NM(133), SITE(81678), t132359, uint32_t(3)); }); });
for (Walk t132360(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t132360.next();) { Value x_59789 = t132360.now();
(void)({ const Value t132361 = P15_59781; ({ const Value t132362[] = {glue({TX(89), x_59789, TX(9018), add(x_59789, Value(0.6)), TX(10093)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t132361, NM(128), SITE(81679), t132362, uint32_t(4)); }); });
}
(void)({ const Value t132363 = P15_59781; ({ const Value t132364[] = {TX(10094), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t132363, NM(128), SITE(81680), t132364, uint32_t(4)); }); });
(void)({ const Value t132365 = P15_59781; ({ const Value t132366[] = {TX(10095), TX(92), Value(0.22)}; invoke(t132365, NM(129), SITE(81681), t132366, uint32_t(3)); }); });
(void)({ const Value t132367 = P15_59781; ({ const Value t132368[] = {L5_59783, Value(0.5), TX(70), Value(0.85)}; invoke(t132367, NM(128), SITE(81682), t132368, uint32_t(4)); }); });
(void)({ const Value t132369 = P15_59781; ({ const Value t132370[] = {({ const Value t132371[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull2_835, undefined, t132371, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.45), TX(113), Value(0.25)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t132369, NM(127), SITE(81683), t132370, uint32_t(4)); }); });
(void)({ const Value t132372 = P15_59781; ({ const Value t132373[] = {TX(10096), TX(281), Value(0.55)}; invoke(t132372, NM(129), SITE(81684), t132373, uint32_t(3)); }); });
(void)({ const Value t132374 = P15_59781; ({ const Value t132375[] = {TX(10096), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.3)})})}; invoke(t132374, NM(135), SITE(81685), t132375, uint32_t(4)); }); });
(void)({ const Value t132376 = P15_59781; ({ const Value t132377[] = {TX(10097), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t132376, NM(128), SITE(81686), t132377, uint32_t(4)); }); });
Value e_59785 = TX(10098);
(void)({ const Value t132378 = P15_59781; ({ const Value t132379[] = {e_59785, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.8), TX(281), Value(0.3)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t132378, NM(127), SITE(81687), t132379, uint32_t(4)); }); });
(void)({ const Value t132380 = P15_59781; ({ const Value t132381[] = {TX(10099), Value(0.4), TX(123), Value(0.5)}; invoke(t132380, NM(128), SITE(81688), t132381, uint32_t(4)); }); });
Value m3_59786 = TX(10100);
(void)({ const Value t132382 = P15_59781; ({ const Value t132383[] = {m3_59786, TX(70)}; invoke(t132382, NM(116), SITE(81689), t132383, uint32_t(2)); }); });
for (Walk t132384(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t132384.next();) { const Value t132385 = listOf(t132384.now()); Value y_59790 = element(t132385, 0.0); Value x_59791 = element(t132385, 1.0);
(void)({ const Value t132386 = P15_59781; ({ const Value t132387[] = {glue({TX(89), Value((-num(x_59791))), TX(1), add(y_59790, Value(0.4)), TX(10101), Value((num(y_59790) - 0.4)), TX(7112), Value((num(y_59790) - 0.4)), TX(67), x_59791, TX(1), add(y_59790, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t132386, NM(117), SITE(81690), t132387, uint32_t(4)); }); });
}
(void)({ const Value t132388 = P15_59781; ({ const Value t132389[] = {TX(10102), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132388, NM(128), SITE(81691), t132389, uint32_t(4)); }); });
(void)({ const Value t132390 = P15_59781; ({ const Value t132391[] = {TX(10103), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132390, NM(128), SITE(81692), t132391, uint32_t(4)); }); });
(void)({ const Value t132392 = P15_59781; ({ const Value t132393[] = {m3_59786, Value(0.5), TX(70), Value(0.8)}; invoke(t132392, NM(117), SITE(81693), t132393, uint32_t(4)); }); });
Value b_59787 = TX(10104);
(void)({ const Value t132394 = P15_59781; ({ const Value t132395[] = {b_59787, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132394, NM(127), SITE(81694), t132395, uint32_t(4)); }); });
(void)({ const Value t132396 = P15_59781; ({ const Value t132397[] = {TX(10105), Value(0.35), TX(123), Value(0.4)}; invoke(t132396, NM(117), SITE(81695), t132397, uint32_t(4)); }); });
(void)({ const Value t132398 = P15_59781; ({ const Value t132399[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t132398, NM(136), SITE(81696), t132399, uint32_t(4)); }); });
return undefined;
}
// dash 31452
Value w8997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59794 = c[0]; 
(void)({ const Value t132408[] = {P15_59794, TX(10109), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132408, uint32_t(5)); });
(void)({ const Value t132409 = P15_59794; ({ const Value t132410[] = {TX(10110), Value(0.4), TX(70), Value(0.6)}; invoke(t132409, NM(117), SITE(81701), t132410, uint32_t(4)); }); });
(void)({ const Value t132411 = P15_59794; ({ const Value t132412[] = {({ const Value t132413[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132413, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t132411, NM(116), SITE(81702), t132412, uint32_t(2)); }); });
(void)({ const Value t132414 = P15_59794; ({ const Value t132415[] = {({ const Value t132416[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132416, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132414, NM(127), SITE(81703), t132415, uint32_t(4)); }); });
(void)({ const Value t132417 = P15_59794; ({ const Value t132418[] = {({ const Value t132419[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_838, undefined, t132419, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132417, NM(116), SITE(81704), t132418, uint32_t(2)); }); });
(void)({ const Value t132420 = P15_59794; ({ const Value t132421[] = {({ const Value t132422[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132422, uint32_t(3)); }), TX(70)}; invoke(t132420, NM(116), SITE(81705), t132421, uint32_t(2)); }); });
(void)({ const Value t132423 = P15_59794; ({ const Value t132424[] = {({ const Value t132425[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132425, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t132423, NM(117), SITE(81706), t132424, uint32_t(4)); }); });
for (Walk t132426(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t132426.next();) { Value y_59798 = t132426.now();
(void)({ const Value t132427 = P15_59794; ({ const Value t132428[] = {glue({TX(10111), y_59798, TX(10112), y_59798}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132427, NM(117), SITE(81707), t132428, uint32_t(4)); }); });
}
Value c2_59795 = TX(10113);
(void)({ const Value t132429 = P15_59794; ({ const Value t132430[] = {c2_59795, TX(70)}; invoke(t132429, NM(116), SITE(81708), t132430, uint32_t(2)); }); });
(void)({ const Value t132431 = P15_59794; ({ const Value t132432[] = {c2_59795, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t132431, NM(117), SITE(81709), t132432, uint32_t(4)); }); });
(void)({ const Value t132433 = P15_59794; ({ const Value t132434[] = {c2_59795, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t132433, NM(116), SITE(81710), t132434, uint32_t(2)); }); });
(void)({ const Value t132435 = P15_59794; ({ const Value t132436[] = {c2_59795, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t132435, NM(127), SITE(81711), t132436, uint32_t(4)); }); });
(void)({ const Value t132437 = P15_59794; ({ const Value t132438[] = {c2_59795, Value(0.4), TX(70), Value(0.7)}; invoke(t132437, NM(117), SITE(81712), t132438, uint32_t(4)); }); });
for (Walk t132439(listed({Value((-10.6)), Value(10.6)})); t132439.next();) { Value x_59799 = t132439.now();
(void)({ const Value t132440 = P15_59794; ({ const Value t132441[] = {({ const Value t132442[] = {x_59799, Value((-23.4)), Value(0.8)}; call(G.el_838, undefined, t132442, uint32_t(3)); }), TX(70)}; invoke(t132440, NM(116), SITE(81713), t132441, uint32_t(2)); }); });
}
Value m3_59796 = TX(10114);
(void)({ const Value t132443 = P15_59794; ({ const Value t132444[] = {m3_59796, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t132443, NM(116), SITE(81714), t132444, uint32_t(2)); }); });
(void)({ const Value t132445 = P15_59794; ({ const Value t132446[] = {m3_59796, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132445, NM(127), SITE(81715), t132446, uint32_t(4)); }); });
(void)({ const Value t132447 = P15_59794; ({ const Value t132448[] = {m3_59796, Value(0.45), TX(70), Value(0.7)}; invoke(t132447, NM(117), SITE(81716), t132448, uint32_t(4)); }); });
for (Walk t132449(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t132449.next();) { const Value t132450 = listOf(t132449.now()); Value x_59800 = element(t132450, 0.0); Value y_59801 = element(t132450, 1.0);
{
(void)({ const Value t132451 = P15_59794; ({ const Value t132452[] = {({ const Value t132453[] = {x_59800, y_59801, Value(4.3)}; call(G.el_838, undefined, t132453, uint32_t(3)); }), TX(70)}; invoke(t132451, NM(116), SITE(81717), t132452, uint32_t(2)); }); });
(void)({ const Value t132454 = P15_59794; ({ const Value t132455[] = {({ const Value t132456[] = {x_59800, y_59801, Value(3.8)}; call(G.el_838, undefined, t132456, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t132454, NM(116), SITE(81718), t132455, uint32_t(2)); }); });
(void)({ const Value t132457 = P15_59794; ({ const Value t132458[] = {({ const Value t132459[] = {x_59800, y_59801, Value(3.0)}; call(G.el_838, undefined, t132459, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t132457, NM(116), SITE(81719), t132458, uint32_t(2)); }); });
}
}
Value l_59797 = TX(10115);
(void)({ const Value t132460 = P15_59794; ({ const Value t132461[] = {l_59797, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t132460, NM(116), SITE(81720), t132461, uint32_t(2)); }); });
(void)({ const Value t132462 = P15_59794; ({ const Value t132463[] = {l_59797, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132462, NM(127), SITE(81721), t132463, uint32_t(4)); }); });
(void)({ const Value t132464 = P15_59794; ({ const Value t132465[] = {l_59797, Value(0.5), TX(70), Value(0.85)}; invoke(t132464, NM(117), SITE(81722), t132465, uint32_t(4)); }); });
(void)({ const Value t132466 = P15_59794; ({ const Value t132467[] = {({ const Value t132468[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_837, undefined, t132468, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t132466, NM(116), SITE(81723), t132467, uint32_t(2)); }); });
(void)({ const Value t132469 = P15_59794; ({ const Value t132470[] = {({ const Value t132471[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_837, undefined, t132471, uint32_t(5)); }), TX(70)}; invoke(t132469, NM(116), SITE(81724), t132470, uint32_t(2)); }); });
(void)({ const Value t132472[] = {P15_59794, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132472, uint32_t(7)); });
(void)({ const Value t132473[] = {P15_59794, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132473, uint32_t(7)); });
(void)({ const Value t132474[] = {P15_59794, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror2_850, undefined, t132474, uint32_t(5)); });
return undefined;
}
// light 31510
Value w9003(const Call& c) { (void)c;     Value t_59811 = c[0]; Value lamps4_59812 = c[1]; 
return Value(!!truthy(lamps4_59812));
}
// dash 35001
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60720 = c[0]; 
Value W9_60721 = ({ const Value t138812[] = {TX(11313)}; call(G.half_737, undefined, t138812, uint32_t(1)); });
(void)({ const Value t138813 = P15_60720; ({ const Value t138814[] = {W9_60721, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t138813, NM(116), SITE(84066), t138814, uint32_t(3)); }); });
(void)({ const Value t138815 = P15_60720; ({ const Value t138816[] = {W9_60721, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138815, NM(127), SITE(84067), t138816, uint32_t(4)); }); });
(void)({ const Value t138817 = P15_60720; ({ const Value t138818[] = {({ const Value t138819[] = {TX(11314)}; call(G.run2_740, undefined, t138819, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t138817, NM(117), SITE(84068), t138818, uint32_t(4)); }); });
(void)({ const Value t138820 = P15_60720; ({ const Value t138821[] = {({ const Value t138822[] = {TX(11315)}; call(G.run2_740, undefined, t138822, uint32_t(1)); }), Value(1.6), TX(92), Value(0.1)}; invoke(t138820, NM(117), SITE(84069), t138821, uint32_t(4)); }); });
Value R6_60722 = ({ const Value t138823[] = {TX(11316)}; call(G.half_737, undefined, t138823, uint32_t(1)); });
(void)({ const Value t138824 = P15_60720; ({ const Value t138825[] = {R6_60722, TX(120)}; invoke(t138824, NM(116), SITE(84070), t138825, uint32_t(2)); }); });
(void)({ const Value t138826 = P15_60720; ({ const Value t138827[] = {R6_60722, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138826, NM(127), SITE(84071), t138827, uint32_t(4)); }); });
{ double x_60725 = 3.0;
for (; (x_60725 < 34.0); (void)(x_60725 = (x_60725 + 3.1))) {
for (Walk t138829(listed({Value(1.0), Value((-1.0))})); t138829.next();) { Value s2_60726 = t138829.now();
(void)({ const Value t138830 = P15_60720; ({ const Value t138831[] = {({ const Value t138832[] = {Value((num(s2_60726) * x_60725)), Value(((-18.5) - (Jpow((x_60725 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov4_741, undefined, t138832, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t138830, NM(116), SITE(84072), t138831, uint32_t(3)); }); });
}
} }
Value I2_60723 = ({ const Value t138833[] = {TX(11317)}; call(G.half_737, undefined, t138833, uint32_t(1)); });
(void)({ const Value t138834 = P15_60720; ({ const Value t138835[] = {I2_60723, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t138834, NM(116), SITE(84073), t138835, uint32_t(2)); }); });
(void)({ const Value t138836 = P15_60720; ({ const Value t138837[] = {I2_60723, Value(1.1), TX(70), Value(0.85)}; invoke(t138836, NM(117), SITE(84074), t138837, uint32_t(4)); }); });
(void)({ const Value t138838 = P15_60720; ({ const Value t138839[] = {I2_60723, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t138838, NM(127), SITE(84075), t138839, uint32_t(4)); }); });
Value D11_60724 = ({ const Value t138840[] = {TX(11318)}; call(G.half_737, undefined, t138840, uint32_t(1)); });
(void)({ const Value t138841 = P15_60720; ({ const Value t138842[] = {D11_60724, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138841, NM(116), SITE(84076), t138842, uint32_t(2)); }); });
(void)({ const Value t138843 = P15_60720; ({ const Value t138844[] = {D11_60724, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t138843, NM(127), SITE(84077), t138844, uint32_t(4)); }); });
(void)({ const Value t138845 = P15_60720; ({ const Value t138846[] = {D11_60724, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t138845, NM(117), SITE(84078), t138846, uint32_t(4)); }); });
(void)({ const Value t138847[] = {P15_60720, Value(10.6), Value((-34.0))}; call(G.flick_912, undefined, t138847, uint32_t(3)); });
(void)({ const Value t138848[] = {P15_60720, Value((-10.6)), Value((-34.0))}; call(G.flick_912, undefined, t138848, uint32_t(3)); });
(void)({ const Value t138849 = P15_60720; ({ const Value t138850[] = {({ const Value t138851[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov4_741, undefined, t138851, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t138849, NM(116), SITE(84079), t138850, uint32_t(2)); }); });
(void)({ const Value t138852[] = {P15_60720, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_911, undefined, t138852, uint32_t(5)); });
(void)({ const Value t138853 = P15_60720; ({ const Value t138854[] = {TX(11319), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138853, NM(117), SITE(84080), t138854, uint32_t(4)); }); });
(void)({ const Value t138855 = P15_60720; ({ const Value t138856[] = {TX(11320), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138855, NM(117), SITE(84081), t138856, uint32_t(4)); }); });
(void)({ const Value t138857 = P15_60720; ({ const Value t138858[] = {TX(11321), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138857, NM(117), SITE(84082), t138858, uint32_t(4)); }); });
(void)({ const Value t138859 = P15_60720; ({ const Value t138860[] = {({ const Value t138861[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov4_741, undefined, t138861, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138859, NM(116), SITE(84083), t138860, uint32_t(2)); }); });
(void)({ const Value t138862 = P15_60720; ({ const Value t138863[] = {({ const Value t138864[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov4_741, undefined, t138864, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t138862, NM(116), SITE(84084), t138863, uint32_t(3)); }); });
return undefined;
}
// gap 35061
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60757 = c[0]; Value L5_60758 = c[1]; Value X_60759 = c[2]; Value t138908 = c[3]; if (t138908.undef()) t138908 = Value(object()); const Value t138909 = t138908; needObject(t138909); Value t138910 = get(t138909, NM(2895), SITE(84099)); if (t138910.undef()) t138910 = Value(0.8); Value f0_60760 = t138910; Value t138911 = get(t138909, NM(2896), SITE(84100)); if (t138911.undef()) t138911 = Value(0.74); Value f1_60761 = t138911; Value t138912 = get(t138909, NM(472), SITE(84101)); if (t138912.undef()) t138912 = Value(10.0); Value e_60762 = t138912; Value t138913 = get(t138909, NM(61), SITE(84102)); if (t138913.undef()) t138913 = Value(14.0); Value r4_60763 = t138913; Value t138914 = get(t138909, NM(1966), SITE(84103)); if (t138914.undef()) t138914 = Value(4.0); Value bow4_60764 = t138914; Value t138915 = get(t138909, NM(8), SITE(84104)); if (t138915.undef()) t138915 = Value(0.0); Value y_60765 = t138915; Value t138916 = get(t138909, NM(4), SITE(84105)); if (t138916.undef()) t138916 = Value(0.7); Value w_60766 = t138916; Value t138917 = get(t138909, NM(60), SITE(84106)); if (t138917.undef()) t138917 = Value(0.85); Value a2_60767 = t138917; 
double y12_60768 = (num(L5_60758) - num(e_60762)); double x02_60769 = (num(({ const Value t138918[] = {add(y_60765, Value(2.0))}; call(X_60759, undefined, t138918, uint32_t(1)); })) * num(f0_60760)); double x12_60770 = (num(({ const Value t138919[] = {Value((y12_60768 - num(r4_60763)))}; call(X_60759, undefined, t138919, uint32_t(1)); })) * num(f1_60761));
(void)({ const Value t138920 = P15_60757; ({ const Value t138921[] = {glue({TX(89), ({ const Value t138922[] = {Value(x02_60769)}; call(G.N3_922, undefined, t138922, uint32_t(1)); }), TX(1), y_60765, TX(124), ({ const Value t138923[] = {Value(x02_60769)}; call(G.N3_922, undefined, t138923, uint32_t(1)); }), TX(1), ({ const Value t138924[] = {add(y_60765, Value(((y12_60768 - num(y_60765)) * 0.4)))}; call(G.N3_922, undefined, t138924, uint32_t(1)); }), TX(67), ({ const Value t138925[] = {Value((x12_60770 * 1.01))}; call(G.N3_922, undefined, t138925, uint32_t(1)); }), TX(1), ({ const Value t138926[] = {Value((y12_60768 - (num(r4_60763) * 2.4)))}; call(G.N3_922, undefined, t138926, uint32_t(1)); }), TX(67), ({ const Value t138927[] = {Value(x12_60770)}; call(G.N3_922, undefined, t138927, uint32_t(1)); }), TX(1), ({ const Value t138928[] = {Value((y12_60768 - num(r4_60763)))}; call(G.N3_922, undefined, t138928, uint32_t(1)); }), TX(90), ({ const Value t138929[] = {Value((x12_60770 * 0.985))}; call(G.N3_922, undefined, t138929, uint32_t(1)); }), TX(1), ({ const Value t138930[] = {Value((y12_60768 - 1.0))}; call(G.N3_922, undefined, t138930, uint32_t(1)); }), TX(67), ({ const Value t138931[] = {Value((x12_60770 - num(r4_60763)))}; call(G.N3_922, undefined, t138931, uint32_t(1)); }), TX(1), ({ const Value t138932[] = {Value(y12_60768)}; call(G.N3_922, undefined, t138932, uint32_t(1)); }), TX(90), ({ const Value t138933[] = {Value((x12_60770 * 0.4))}; call(G.N3_922, undefined, t138933, uint32_t(1)); }), TX(1), ({ const Value t138934[] = {add(Value(y12_60768), bow4_60764)}; call(G.N3_922, undefined, t138934, uint32_t(1)); }), TX(160), ({ const Value t138935[] = {add(Value(y12_60768), bow4_60764)}; call(G.N3_922, undefined, t138935, uint32_t(1)); })}), w_60766, TX(70), a2_60767}; invoke(t138920, NM(128), SITE(84107), t138921, uint32_t(4)); }); });
if (truthy(get(get(P15_60757, NM(171), SITE(84108)), NM(628), SITE(84109)))) {
{
double b_60771 = (num(w_60766) * 0.75);
(void)({ const Value t138936 = P15_60757; ({ const Value t138937[] = {glue({TX(89), ({ const Value t138938[] = {Value((x02_60769 - b_60771))}; call(G.N3_922, undefined, t138938, uint32_t(1)); }), TX(1), y_60765, TX(124), ({ const Value t138939[] = {Value((x02_60769 - b_60771))}; call(G.N3_922, undefined, t138939, uint32_t(1)); }), TX(1), ({ const Value t138940[] = {add(y_60765, Value(((y12_60768 - num(y_60765)) * 0.4)))}; call(G.N3_922, undefined, t138940, uint32_t(1)); }), TX(67), ({ const Value t138941[] = {Value(((x12_60770 * 1.01) - b_60771))}; call(G.N3_922, undefined, t138941, uint32_t(1)); }), TX(1), ({ const Value t138942[] = {Value((y12_60768 - (num(r4_60763) * 2.4)))}; call(G.N3_922, undefined, t138942, uint32_t(1)); }), TX(67), ({ const Value t138943[] = {Value((x12_60770 - b_60771))}; call(G.N3_922, undefined, t138943, uint32_t(1)); }), TX(1), ({ const Value t138944[] = {Value((y12_60768 - num(r4_60763)))}; call(G.N3_922, undefined, t138944, uint32_t(1)); }), TX(90), ({ const Value t138945[] = {Value(((x12_60770 * 0.985) - b_60771))}; call(G.N3_922, undefined, t138945, uint32_t(1)); }), TX(1), ({ const Value t138946[] = {Value(((y12_60768 - 1.0) - b_60771))}; call(G.N3_922, undefined, t138946, uint32_t(1)); }), TX(67), ({ const Value t138947[] = {Value((x12_60770 - num(r4_60763)))}; call(G.N3_922, undefined, t138947, uint32_t(1)); }), TX(1), ({ const Value t138948[] = {Value((y12_60768 - b_60771))}; call(G.N3_922, undefined, t138948, uint32_t(1)); }), TX(90), ({ const Value t138949[] = {Value((x12_60770 * 0.4))}; call(G.N3_922, undefined, t138949, uint32_t(1)); }), TX(1), ({ const Value t138950[] = {Value((num(add(Value(y12_60768), bow4_60764)) - b_60771))}; call(G.N3_922, undefined, t138950, uint32_t(1)); }), TX(160), ({ const Value t138951[] = {Value((num(add(Value(y12_60768), bow4_60764)) - b_60771))}; call(G.N3_922, undefined, t138951, uint32_t(1)); })}), Value(0.3), TX(92), Value((truthy(({ const Value t138952[] = {P15_60757}; call(G.pale_927, undefined, t138952, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t138936, NM(128), SITE(84110), t138937, uint32_t(4)); }); });
}
}
return listed({Value(x12_60770), Value(y12_60768)});
}
// function 35662
Value w9229(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139965 = listOf(c[0]); Value u_61240 = element(t139965, 0.0); Value v_61241 = element(t139965, 1.0); Value c2_61242 = element(t139965, 2.0); 
return listed({Value((num(u_61240) * num(get(self, NM(103), SITE(84308))))), v_61241, c2_61242});
}
// door 36842
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61646 = c[0]; 
(void)({ const Value t141575 = D11_61646; ({ const Value t141576[] = {({ const Value t141577 = D11_61646; ({ const Value t141578[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141577, NM(15), SITE(85112), t141578, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t141575, NM(116), SITE(85113), t141576, uint32_t(4)); }); });
(void)({ const Value t141579 = D11_61646; ({ const Value t141580[] = {({ const Value t141581 = D11_61646; ({ const Value t141582[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141581, NM(15), SITE(85114), t141582, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})}), Value(2.0)}; invoke(t141579, NM(127), SITE(85115), t141580, uint32_t(3)); }); });
(void)({ const Value t141583 = D11_61646; ({ const Value t141584[] = {({ const Value t141585 = D11_61646; ({ const Value t141586[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t141585, NM(15), SITE(85116), t141586, uint32_t(4)); }); }), G.BLACK2_961, Value(1.0), Value(2.0)}; invoke(t141583, NM(116), SITE(85117), t141584, uint32_t(4)); }); });
for (Walk t141587(listed({Value(8.8), Value(10.6), Value(12.4)})); t141587.next();) { Value h4_61647 = t141587.now();
(void)({ const Value t141588 = D11_61646; ({ const Value t141589[] = {listed({listed({Value(6.4), h4_61647}), listed({Value(13.6), h4_61647})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t141588, NM(117), SITE(85118), t141589, uint32_t(5)); }); });
}
(void)({ const Value t141590 = D11_61646; ({ const Value t141591[] = {({ const Value t141592 = D11_61646; ({ const Value t141593[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t141592, NM(15), SITE(85119), t141593, uint32_t(4)); }); }), TX(152)}; invoke(t141590, NM(116), SITE(85120), t141591, uint32_t(2)); }); });
(void)({ const Value t141594 = D11_61646; ({ const Value t141595[] = {({ const Value t141596 = D11_61646; ({ const Value t141597[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t141596, NM(15), SITE(85121), t141597, uint32_t(4)); }); }), TX(70)}; invoke(t141594, NM(116), SITE(85122), t141595, uint32_t(2)); }); });
(void)({ const Value t141598 = D11_61646; ({ const Value t141599[] = {({ const Value t141600 = D11_61646; ({ const Value t141601[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t141600, NM(488), SITE(85123), t141601, uint32_t(5)); }); }), TX(116), Value(0.9), Value(1.2)}; invoke(t141598, NM(116), SITE(85124), t141599, uint32_t(4)); }); });
(void)({ const Value t141602 = D11_61646; ({ const Value t141603[] = {TX(11513), G.BLACK2_961, Value(1.0), Value(5.0)}; invoke(t141602, NM(116), SITE(85125), t141603, uint32_t(4)); }); });
(void)({ const Value t141604 = D11_61646; ({ const Value t141605[] = {TX(11514), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t141604, NM(117), SITE(85126), t141605, uint32_t(5)); }); });
(void)({ const Value t141606 = D11_61646; ({ const Value t141607[] = {({ const Value t141608 = D11_61646; ({ const Value t141609[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t141608, NM(488), SITE(85127), t141609, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t141606, NM(116), SITE(85128), t141607, uint32_t(4)); }); });
(void)({ const Value t141610 = D11_61646; ({ const Value t141611[] = {TX(11515), Value(0.4), TX(70), Value(0.6)}; invoke(t141610, NM(117), SITE(85129), t141611, uint32_t(4)); }); });
(void)({ const Value t141612[] = {D11_61646, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_962, undefined, t141612, uint32_t(4)); });
return undefined;
}
// wet 39023
Value w9461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62181 = c[0]; Value z_62182 = c[1]; 
if (((({ Value t142916 = get(self, NM(60), SITE(86013)); equal(t142916, ({ 0.0; undefined; })); }) || less(X_62181, get(self, NM(60), SITE(86014)), 0)) || less(X_62181, get(self, NM(129), SITE(86015)), 1))) {
(void)({ const Value t142917 = self; ({ const Value t142918[] = {X_62181, X_62181}; invoke(t142917, NM(100), SITE(86016), t142918, uint32_t(2)); }); });
}
for (Walk t142919(get(self, NM(117), SITE(86017))); t142919.next();) { Value b_62183 = t142919.now();
{
Value S44_62184 = ({ const Value t142920 = self; ({ const Value t142921[] = {b_62183, X_62181}; invoke(t142920, NM(572), SITE(86018), t142921, uint32_t(2)); }); });
if (truthy(({ const Value t142923 = ({ const Value t142922 = S44_62184; !truthy(t142922) ? t142922 : Value(less(z_62182, Value((num(get(b_62183, NM(450), SITE(86019))) * 0.93)), 1)); }); !truthy(t142923) ? t142923 : Value(less(z_62182, Value((num(element(S44_62184, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// function 39297
Value w9470(const Call& c) { (void)c;   const Value K2_62201 = c.fn->held_()[0];  Value q2_62202 = c[0]; 
return ({ const Value t142956 = K2_62201; ({ const Value t142957[] = {({ const Value t142958 = K2_62201; ({ const Value t142959[] = {({ const Value t142960 = get(K2_62201, NM(207), SITE(86049)); ({ const Value t142961[] = {q2_62202}; invoke(t142960, NM(193), SITE(86050), t142961, uint32_t(1)); }); }), get(get(K2_62201, NM(207), SITE(86051)), NM(104), SITE(86052)), Value(0.14)}; invoke(t142958, NM(480), SITE(86053), t142959, uint32_t(3)); }); })}; invoke(t142956, NM(479), SITE(86054), t142957, uint32_t(1)); }); });
}
// function 40178
Value w9549(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_62710 = c.fn->held_()[0]; const Value P15_62709 = c.fn->held_()[1]; const Value r4_62712 = c.fn->held_()[2]; const Value seed2_62713 = c.fn->held_()[3];   
return ({ const Value t144310 = element(G.CHURCH_1135, kind3_62710); ({ const Value t144311[] = {P15_62709, r4_62712, seed2_62713}; invoke(t144310, NM(451), SITE(86876), t144311, uint32_t(3)); }); });
}
// leg3 41218
Value w9692(const Call& c) { (void)c;   const Value c2_63242 = c.fn->held_()[0]; const Value F6_63236 = c.fn->held_()[1]; const Value K2_63229 = c.fn->held_()[2]; const Value P15_63237 = c.fn->held_()[3];  Value x02_63252 = c[0]; Value y02_63253 = c[1]; Value x12_63254 = c[2]; Value y12_63255 = c[3]; Value w_63256 = c[4]; Value col_63257 = c[5]; 
(void)({ const Value t145560 = c2_63242; invoke(t145560, NM(119), SITE(87697), nullptr, uint32_t(0)); });
(void)({ const Value t145561 = c2_63242; ({ const Value t145562[] = {({ const Value t145563 = F6_63236; ({ const Value t145564[] = {x02_63252}; invoke(t145563, NM(481), SITE(87698), t145564, uint32_t(1)); }); }), ({ const Value t145565 = F6_63236; ({ const Value t145566[] = {y02_63253}; invoke(t145565, NM(485), SITE(87699), t145566, uint32_t(1)); }); })}; invoke(t145561, NM(326), SITE(87700), t145562, uint32_t(2)); }); });
(void)({ const Value t145567 = c2_63242; ({ const Value t145568[] = {({ const Value t145569 = F6_63236; ({ const Value t145570[] = {x12_63254}; invoke(t145569, NM(481), SITE(87701), t145570, uint32_t(1)); }); }), ({ const Value t145571 = F6_63236; ({ const Value t145572[] = {y12_63255}; invoke(t145571, NM(485), SITE(87702), t145572, uint32_t(1)); }); })}; invoke(t145567, NM(276), SITE(87703), t145568, uint32_t(2)); }); });
(void)({ const double t145573 = Jmax(1.4, (num(w_63256) * num(get(F6_63236, NM(302), SITE(87704))))); set(c2_63242, NM(290), Value(t145573), SITE(87705)); t145573; });
(void)({ const Value t145577 = ({ const Value t145574 = K2_63229; ({ const Value t145575[] = {({ const Value t145576[] = {col_63257}; call(P15_63237, undefined, t145576, uint32_t(1)); })}; invoke(t145574, NM(479), SITE(87706), t145575, uint32_t(1)); }); }); set(c2_63242, NM(289), t145577, SITE(87707)); t145577; });
(void)({ const Value t145578 = c2_63242; invoke(t145578, NM(291), SITE(87708), nullptr, uint32_t(0)); });
return undefined;
}
// shop 41523
Value w9736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63483 = c[0]; Value i_63484 = c[1]; Value B14_63485 = c[2]; Value T6_63486 = c[3]; 
Value P15_63487 = get(T6_63486, NM(892), SITE(88091));
(void)({ const Value t146244 = B14_63485; ({ const Value t146245[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t146246[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_63487, undefined, t146246, uint32_t(1)); })}; invoke(t146244, NM(120), SITE(88092), t146245, uint32_t(5)); }); });
(void)({ const Value t146247 = B14_63485; ({ const Value t146248[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t146249[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63487, undefined, t146249, uint32_t(1)); })}; invoke(t146247, NM(120), SITE(88093), t146248, uint32_t(5)); }); });
(void)({ const Value t146250 = B14_63485; ({ const Value t146251[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t146252 = K2_63483; ({ const Value t146253[] = {({ const Value t146254 = K2_63483; ({ const Value t146255[] = {({ const Value t146256[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_63487, undefined, t146256, uint32_t(1)); }), G.WARM5_1266, Value((0.6 * num(get(get(K2_63483, NM(207), SITE(88094)), NM(65), SITE(88095)))))}; invoke(t146254, NM(480), SITE(88096), t146255, uint32_t(3)); }); })}; invoke(t146252, NM(479), SITE(88097), t146253, uint32_t(1)); }); })}; invoke(t146250, NM(120), SITE(88098), t146251, uint32_t(5)); }); });
if (less(get(B14_63485, NM(302), SITE(88099)), Value(5.0), 1)) {
(void)({ const Value t146257 = B14_63485; ({ const Value t146258[] = {({ Arr* t146259 = array(2); t146259->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t146259, ({ const Value t146260 = global(NM(122), SITE(88100)); ({ const Value t146261[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w9737, "", 2, {}, 2))}; invoke(t146260, NM(123), SITE(88101), t146261, uint32_t(2)); }); })); Value{t146259}; }), Value(0.8), Value(0.5)}; invoke(t146257, NM(210), SITE(88102), t146258, uint32_t(3)); }); });
}
(void)({ const Value t146262 = B14_63485; ({ const Value t146263[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t146264[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63487, undefined, t146264, uint32_t(1)); })}; invoke(t146262, NM(120), SITE(88103), t146263, uint32_t(5)); }); });
(void)({ const Value t146265 = B14_63485; ({ const Value t146266[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t146267[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_63487, undefined, t146267, uint32_t(1)); })}; invoke(t146265, NM(120), SITE(88104), t146266, uint32_t(5)); }); });
if (less(get(B14_63485, NM(302), SITE(88105)), Value(6.0), 1)) {
(void)({ const Value t146268 = B14_63485; ({ const Value t146269[] = {({ const Value t146270 = global(NM(122), SITE(88106)); ({ const Value t146271[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w9738, "", 2, {}, 2))}; invoke(t146270, NM(123), SITE(88107), t146271, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t146268, NM(210), SITE(88108), t146269, uint32_t(3)); }); });
}
(void)({ const Value t146272 = T6_63486; ({ const Value t146273[] = {B14_63485}; invoke(t146272, NM(647), SITE(88109), t146273, uint32_t(1)); }); });
(void)({ const Value t146274 = B14_63485; ({ const Value t146275[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t146276 = K2_63483; ({ const Value t146277[] = {({ const Value t146278 = K2_63483; ({ const Value t146279[] = {({ const Value t146280[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_63487, undefined, t146280, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K2_63483, NM(207), SITE(88110)), NM(65), SITE(88111)))))}; invoke(t146278, NM(480), SITE(88112), t146279, uint32_t(3)); }); })}; invoke(t146276, NM(479), SITE(88113), t146277, uint32_t(1)); }); })}; invoke(t146274, NM(120), SITE(88114), t146275, uint32_t(5)); }); });
(void)({ const Value t146281 = B14_63485; ({ const Value t146282[] = {TX(521), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t146283 = K2_63483; ({ const Value t146284[] = {(less(get(get(K2_63483, NM(207), SITE(88117)), NM(65), SITE(88118)), Value(0.3), 1) ? get(T6_63486, NM(1089), SITE(88115)) : ({ const Value t146285[] = {get(T6_63486, NM(1089), SITE(88116))}; call(P15_63487, undefined, t146285, uint32_t(1)); }))}; invoke(t146283, NM(479), SITE(88119), t146284, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146281, NM(39), SITE(88120), t146282, uint32_t(7)); }); });
return undefined;
}
// shop 41537
Value w9739(const Call& c) { (void)c;     Value K2_63492 = c[0]; Value i_63493 = c[1]; Value B14_63494 = c[2]; Value T6_63495 = c[3]; 
Value P15_63496 = get(T6_63495, NM(892), SITE(88121)); const Value t146286 = K2_63492; needObject(t146286); Value L5_63497 = get(t146286, NM(207), SITE(88122));
(void)({ const Value t146287 = B14_63494; ({ const Value t146288[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t146289[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_63496, undefined, t146289, uint32_t(1)); })}; invoke(t146287, NM(120), SITE(88123), t146288, uint32_t(5)); }); });
(void)({ const Value t146290 = B14_63494; ({ const Value t146291[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t146292 = K2_63492; ({ const Value t146293[] = {({ const Value t146294 = K2_63492; ({ const Value t146295[] = {({ const Value t146296[] = {get(T6_63495, NM(1089), SITE(88124))}; call(P15_63496, undefined, t146296, uint32_t(1)); }), get(T6_63495, NM(1089), SITE(88125)), Value((0.6 * num(get(L5_63497, NM(65), SITE(88126)))))}; invoke(t146294, NM(480), SITE(88127), t146295, uint32_t(3)); }); })}; invoke(t146292, NM(479), SITE(88128), t146293, uint32_t(1)); }); })}; invoke(t146290, NM(120), SITE(88129), t146291, uint32_t(5)); }); });
(void)({ const Value t146297 = T6_63495; ({ const Value t146298[] = {B14_63494}; invoke(t146297, NM(647), SITE(88130), t146298, uint32_t(1)); }); });
(void)({ const Value t146299 = B14_63494; ({ const Value t146300[] = {TX(519), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t146301 = K2_63492; ({ const Value t146302[] = {(less(get(L5_63497, NM(65), SITE(88131)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t146303[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_63496, undefined, t146303, uint32_t(1)); }))}; invoke(t146301, NM(479), SITE(88132), t146302, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146299, NM(39), SITE(88133), t146300, uint32_t(7)); }); });
return undefined;
}
// cooling 43674
Value w9879(const Call& c) { (void)c;     Value P15_64370 = c[0]; Value a2_64371 = c[1]; Value w_64372 = c[2]; Value h4_64373 = c[3]; Value s2_64374 = c[4]; Value al_64375 = c[5]; 
Value l_64376 = Value(array()); double n3_64377 = 14.0;
{ double e_64379 = 0.0;
for (; (e_64379 <= n3_64377); (e_64379 = (e_64379 + 1.0))) {
{
double u_64380 = (e_64379 / n3_64377); double q2_64381 = (0.5 * (0.62 + (0.38 * Jpow(((u_64380 - 0.74) / 0.74), 2.0))));
(void)({ const Value t148931 = l_64376; ({ const Value t148932[] = {listed({Value((u_64380 * num(h4_64373))), Value(q2_64381)})}; invoke(t148931, NM(2), SITE(90075), t148932, uint32_t(1)); }); });
}
} }

(void)({ const Value t148933 = P15_64370; ({ const Value t148934[] = {({ Arr* t148935 = array(2); spread(t148935, f9880((-1.0), l_64376, a2_64371, w_64372)); spread(t148935, ({ const Value t148936 = f9880(1.0, l_64376, a2_64371, w_64372); invoke(t148936, NM(59), SITE(90076), nullptr, uint32_t(0)); })); Value{t148935}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t148933, NM(487), SITE(90077), t148934, uint32_t(3)); }); });
(void)({ const Value t148937 = P15_64370; ({ const Value t148938[] = {({ Arr* t148939 = array(2); spread(t148939, f9880(1.0, l_64376, a2_64371, w_64372)); spread(t148939, ({ const Value t148942 = ({ const Value t148940 = f9880(1.0, l_64376, a2_64371, w_64372); ({ const Value t148941[] = {Value(function(w9882, "", 1, {a2_64371}, 2))}; invoke(t148940, NM(16), SITE(90078), t148941, uint32_t(1)); }); }); invoke(t148942, NM(59), SITE(90079), nullptr, uint32_t(0)); })); Value{t148939}; }), Value(0.15)}; invoke(t148937, NM(215), SITE(90080), t148938, uint32_t(2)); }); });
(void)({ const Value t148943 = P15_64370; ({ const Value t148944[] = {listed({f9880((-1.0), l_64376, a2_64371, w_64372), f9880(1.0, l_64376, a2_64371, w_64372), listed({listed({Value((num(a2_64371) - (num(element(element(l_64376, n3_64377), 1.0)) * num(w_64372)))), h4_64373}), listed({add(a2_64371, Value((num(element(element(l_64376, n3_64377), 1.0)) * num(w_64372)))), h4_64373})})})}; invoke(t148943, NM(210), SITE(90081), t148944, uint32_t(1)); }); });
(void)({ const Value t148945 = P15_64370; ({ const Value t148946[] = {a2_64371, add(h4_64373, Value(2.0)), Value((num(w_64372) * 0.24)), Value((num(w_64372) * 0.62)), Value((num(h4_64373) * 1.5)), al_64375, Value(13.0)}; invoke(t148945, NM(499), SITE(90082), t148946, uint32_t(7)); }); });
return undefined;
}
// panels 44267
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64725 = c[0]; Value i_64726 = c[1]; Value T6_64727 = c[2]; 
double n3_64728 = 3.0; Value C7_64729 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_64730 = 0.0;
for (; (e_64730 < n3_64728); (e_64730 = (e_64730 + 1.0))) {
{
Value h4_64731 = ({ Value t149968 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t149968, double(i32((num(({ const Value t149966 = T6_64727; ({ const Value t149967[] = {Value(1.0), Value(e_64730)}; invoke(t149966, NM(61), SITE(90687), t149967, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_64732 = (34.0 + (22.0 * num(({ const Value t149969 = T6_64727; ({ const Value t149970[] = {Value(2.0), Value(e_64730)}; invoke(t149969, NM(61), SITE(90688), t149970, uint32_t(2)); }); })))); Value P15_64733 = f419(K2_64725, T6_64727, made(SHAPE(1554), {Value(({ double t149973 = ((e_64730 - (n3_64728 / 2.0)) * 66.0); (t149973 + (6.0 * num(({ const Value t149971 = T6_64727; ({ const Value t149972[] = {Value(3.0), Value(e_64730)}; invoke(t149971, NM(61), SITE(90689), t149972, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_64734 = Jround((num(h4_64731) / 2.8)); double nx_64735 = Jround((w_64732 / 3.0));
(void)({ const Value t149974 = P15_64733; ({ const Value t149975[] = {Value(0.0), Value((-0.4)), Value(w_64732), add(h4_64731, Value(0.4)), element(C7_64729, Jmod(double(i32(({ double t149978 = (num(({ const Value t149976 = T6_64727; ({ const Value t149977[] = {Value(4.0)}; invoke(t149976, NM(61), SITE(90690), t149977, uint32_t(1)); }); })) * 5.0); (t149978 + e_64730); })) | i32(0.0)), 5.0))}; invoke(t149974, NM(488), SITE(90691), t149975, uint32_t(5)); }); });
(void)({ const Value t149979 = P15_64733; ({ const Value t149980[] = {Value((w_64732 - 6.0)), Value((-0.4)), Value(6.0), add(h4_64731, Value(0.4)), element(C7_64729, Jmod(double(i32((({ double t149983 = (num(({ const Value t149981 = T6_64727; ({ const Value t149982[] = {Value(4.0)}; invoke(t149981, NM(61), SITE(90692), t149982, uint32_t(1)); }); })) * 5.0); (t149983 + e_64730); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t149979, NM(488), SITE(90693), t149980, uint32_t(5)); }); });
(void)({ const Value t149984 = P15_64733; ({ const Value t149985[] = {Value(1.0), Value(1.0), Value((nx_64735 - 2.0)), Value(f3_64734), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t149986 = get(i_64726, NM(516), SITE(90694)); add(t149986, Value((e_64730 * 3.0))); })}; invoke(t149984, NM(495), SITE(90695), t149985, uint32_t(9)); }); });
if (less(get(T6_64727, NM(302), SITE(90696)), Value(0.9), 1)) {
{
Value l_64736 = Value(array());
{ double q2_64737 = 1.0;
for (; (q2_64737 < f3_64734); (q2_64737 = (q2_64737 + 1.0))) {
(void)({ const Value t149988 = l_64736; ({ const Value t149989[] = {listed({listed({Value(0.0), Value((q2_64737 * 2.8))}), listed({Value(w_64732), Value((q2_64737 * 2.8))})})}; invoke(t149988, NM(2), SITE(90697), t149989, uint32_t(1)); }); });
} }
(void)({ const Value t149990 = P15_64733; ({ const Value t149991[] = {l_64736, ({ const Value t149992 = K2_64725; ({ const Value t149993[] = {G.BLACK3_1032, Value(0.16)}; invoke(t149992, NM(479), SITE(90698), t149993, uint32_t(2)); }); }), Value(0.6)}; invoke(t149990, NM(210), SITE(90699), t149991, uint32_t(3)); }); });
{ double q2_64738 = 0.0;
for (; (q2_64738 < f3_64734); (q2_64738 = (q2_64738 + 1.0))) {
{ double u_64739 = 0.0;
for (; (u_64739 < 3.0); (u_64739 = (u_64739 + 1.0))) {
(void)({ const Value t149996 = P15_64733; ({ const Value t149997[] = {Value((w_64732 * (0.12 + (u_64739 * 0.26)))), Value((0.5 + (q2_64738 * 2.8))), Value(3.2), Value(1.0), ({ Value t150000 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t150000, double(i32((num(({ const Value t149998 = T6_64727; ({ const Value t149999[] = {Value(5.0)}; invoke(t149998, NM(61), SITE(90700), t149999, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t149996, NM(488), SITE(90701), t149997, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t150001 = P15_64733; ({ const Value t150002[] = {Value((w_64732 * 0.4)), h4_64731, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150001, NM(488), SITE(90702), t150002, uint32_t(5)); }); });
(void)({ const Value t150003 = P15_64733; ({ const Value t150004[] = {Value((w_64732 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t150003, NM(488), SITE(90703), t150004, uint32_t(5)); }); });
(void)({ const Value t150005 = P15_64733; ({ const Value t150006[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t150007 = T6_64727; ({ const Value t150008[] = {Value(6.0), Value(e_64730)}; invoke(t150007, NM(61), SITE(90704), t150008, uint32_t(2)); }); }))))), TX(225), Value((e_64730 + 1.0))}; invoke(t150005, NM(500), SITE(90705), t150006, uint32_t(5)); }); });
(void)({ const Value t150009 = P15_64733; ({ const Value t150010[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(225), Value((e_64730 + 3.0))}; invoke(t150009, NM(500), SITE(90706), t150010, uint32_t(5)); }); });
}
} }
return undefined;
}
// heartsOf 45639
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value world_65521 = c[0]; Value t_65522 = c[1]; 
if (({ Value t152004 = get(t_65522, NM(2930), SITE(91894)); equal(t152004, ({ 0.0; undefined; })); })) {
(void)({ const Value t152006 = ({ const Value t152005[] = {world_65521, t_65522}; call(G.church2_1364, undefined, t152005, uint32_t(2)); }); set(t_65522, NM(2930), t152006, SITE(91895)); t152006; });
}
return (truthy(get(t_65522, NM(2930), SITE(91897))) ? listed({get(t_65522, NM(2930), SITE(91896))}) : Value(array()));
}
// wet2 45782
Value w10041(const Call& c) { (void)c;     Value K2_65553 = c[0]; Value i_65554 = c[1]; Value z_65555 = c[2]; 
Value R6_65556 = ({ const Value t152130 = get(({ Value t152128 = get(K2_65553, NM(619), SITE(91981)); element(t152128, get(K2_65553, NM(620), SITE(91982))); }), NM(676), SITE(91983)); truthy(t152130) ? t152130 : get(({ Value t152129 = get(K2_65553, NM(619), SITE(91984)); element(t152129, get(K2_65553, NM(622), SITE(91985))); }), NM(676), SITE(91986)); });
return ({ const Value t152134 = R6_65556; !truthy(t152134) ? t152134 : Value(({ Value t152133 = ({ const Value t152131 = get(K2_65553, NM(104), SITE(91987)); ({ const Value t152132[] = {get(i_65554, NM(103), SITE(91988)), z_65555}; invoke(t152131, NM(81), SITE(91989), t152132, uint32_t(2)); }); }); less(t152133, Value((num(get(R6_65556, NM(677), SITE(91990))) - 0.5)), 0); })); });
}
// function 45792
Value w10046(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65565 = c.fn->held_()[0];  Value K2_65566 = c[0]; Value i_65567 = c[1]; Value T6_65568 = c[2]; 
if (truthy(({ const Value t152146[] = {K2_65566, i_65567, Value(200.0)}; call(G.wet2_1372, undefined, t152146, uint32_t(3)); }))) {
(void)({ const Value t152147 = G.sights3_1321; const Value t152148 = element(t152147, k_65565); ({ const Value t152149[] = {K2_65566, i_65567, T6_65568}; call(t152148, t152147, t152149, uint32_t(3)); }); });
}
return undefined;
}
// species 45953
Value w10063(const Call& c) { (void)c;     Value r4_65606 = c[0]; 
return (less(r4_65606, Value(0.4), 0) ? listed({TX(1982), Value(12.0), Value(18.0)}) : (less(r4_65606, Value(0.75), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)})));
}
// cyc 46295
Value w10077(const Call& c) { (void)c;     Value K2_65624 = c[0]; Value q2_65625 = c[1]; Value X_65626 = c[2]; Value dir_65627 = c[3]; Value way4_65628 = c[4]; Value i_65629 = c[5]; Value t152216 = c[6]; if (t152216.undef()) t152216 = Value(object()); Value o_65630 = t152216; 
return ({ const Value t152217 = K2_65624; ({ const Value t152218[] = {({ Obj* t152219 = object(9); t152219->put(NM(152), TX(2166)); t152219->put(NM(103), X_65626); t152219->put(NM(370), dir_65627); t152219->put(NM(296), Value(4.0)); t152219->put(NM(85), Value(1.8)); t152219->put(NM(193), ({ Value t152220 = listed({TX(11737), TX(11738), TX(11739), TX(11740)}); element(t152220, double(i32(num(i_65629)) & i32(3.0))); })); t152219->put(NM(374), Value((num(way4_65628) * 3.0))); t152219->put(NM(442), Value(less(get(get(K2_65624, NM(207), SITE(92075)), NM(577), SITE(92076)), Value(1.0), 1))); copyInto(t152219, o_65630); Value{t152219}; }), get(q2_65625, NM(522), SITE(92077)), Value(function(w10078, "", 1, {K2_65624, q2_65625}, 2))}; invoke(t152217, NM(1604), SITE(92078), t152218, uint32_t(3)); }); });
}
// fruitstall 46497
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65761 = c[0]; Value q2_65762 = c[1]; Value T6_65763 = c[2]; 
Value P15_65764 = f419(K2_65761, T6_65763, undefined); Value doy_65765 = ({ const Value t152540[] = {K2_65761}; call(G.doyOf_1039, undefined, t152540, uint32_t(1)); }); Value what_65766 = ((less(doy_65765, Value(140.0), 1) && less(doy_65765, Value(176.0), 0)) ? listed({TX(11751), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_65765, Value(215.0), 0) && less(doy_65765, Value(140.0), 1)) ? listed({TX(11752), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_65765, Value(245.0), 0) && less(doy_65765, Value(140.0), 1)) ? listed({TX(11753), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_65765, Value(90.0), 1) && less(doy_65765, Value(141.0), 0)) ? listed({TX(11754), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(11755), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t152541 = T6_65763; ({ const Value t152542[] = {get(T6_65763, NM(7), SITE(92271)), get(T6_65763, NM(8), SITE(92272)), Value(2.0)}; invoke(t152541, NM(239), SITE(92273), t152542, uint32_t(3)); }); });
(void)({ const Value t152543 = P15_65764; ({ const Value t152544[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t152543, NM(488), SITE(92274), t152544, uint32_t(5)); }); });
{ double e_65767 = 0.0;
for (; (e_65767 < 6.0); (e_65767 = (e_65767 + 1.0))) {
{
(void)({ const Value t152546 = P15_65764; ({ const Value t152547[] = {Value(((-1.7) + (e_65767 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t152546, NM(488), SITE(92275), t152547, uint32_t(6)); }); });
(void)({ const Value t152548 = P15_65764; ({ const Value t152549[] = {Value(((-1.45) + (e_65767 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_65766, 1.0), Value(false)}; invoke(t152548, NM(490), SITE(92276), t152549, uint32_t(6)); }); });
}
} }
(void)({ const Value t152550 = P15_65764; ({ const Value t152551[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_65764, NM(190), SITE(92277)), Value(1.2)}; invoke(t152550, NM(210), SITE(92278), t152551, uint32_t(3)); }); });
(void)({ const Value t152552[] = {P15_65764, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes3_1390, undefined, t152552, uint32_t(9)); });
(void)({ const Value t152553 = P15_65764; ({ const Value t152554[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_65764, NM(302), SITE(92279))))))}; invoke(t152553, NM(210), SITE(92280), t152554, uint32_t(3)); }); });
(void)({ const Value t152555 = P15_65764; ({ const Value t152556[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t152555, NM(488), SITE(92281), t152556, uint32_t(5)); }); });
(void)({ const Value t152557 = P15_65764; ({ const Value t152558[] = {element(what_65766, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t152557, NM(39), SITE(92282), t152558, uint32_t(4)); }); });
if (truthy(({ const bool t152562 = less(({ const Value t152559 = T6_65763; ({ const Value t152560[] = {Value(3.0)}; invoke(t152559, NM(61), SITE(92283), t152560, uint32_t(1)); }); }), Value(0.6), 0); !t152562 ? Value(t152562) : ({ const Value t152561[] = {K2_65761}; call(G.out_1386, undefined, t152561, uint32_t(1)); }); }))) {
{
(void)({ const Value t152563[] = {K2_65761, q2_65762, Value((-2.6)), made(SHAPE(273), {Value(1.0)})}; call(G.one4_1388, undefined, t152563, uint32_t(4)); });
if (less(({ const Value t152564 = T6_65763; ({ const Value t152565[] = {Value(4.0)}; invoke(t152564, NM(61), SITE(92284), t152565, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152566 = K2_65761; ({ const Value t152567[] = {Value((num(get(q2_65762, NM(103), SITE(92285))) - 3.5)), get(q2_65762, NM(522), SITE(92286)), ({ const Value t152568[] = {K2_65761, add(get(q2_65762, NM(532), SITE(92287)), Value(3.0)), made(SHAPE(273), {Value(1.0)})}; call(G.kids_1040, undefined, t152568, uint32_t(3)); })}; invoke(t152566, NM(579), SITE(92288), t152567, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 46580
Value w10105(const Call& c) { (void)c;     Value b_65807 = c[0]; 
return listed({listed({Value((-8.0)), b_65807}), listed({Value((-2.6)), b_65807})});
}
// slip 48280
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value d_66185 = c[0]; 
return ({ const Value t153647[] = {Value((num(get(G.STOP_1423, NM(123), SITE(92938))) - std::fabs(num(d_66185)))), Value(0.0), Value(({ Value t153648 = get(G.STOP_1423, NM(123), SITE(92939)); (num(t153648) - num(get(G.STOP_1423, NM(428), SITE(92940)))); }))}; call(G.ease_267, undefined, t153647, uint32_t(3)); });
}
// reach_ 49062
Value w10268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66522 = c[0]; Value side8_66523 = c[1]; Value t154295 = c[2]; if (t154295.undef()) t154295 = Value(false); Value free4_66524 = t154295; 
Value w_66525 = get(self, NM(4), SITE(93420)); Value v_66526 = ({ const Value t154296 = self; ({ const Value t154297[] = {s2_66522, side8_66523}; invoke(t154296, NM(1415), SITE(93421), t154297, uint32_t(2)); }); });
if (truthy(get(w_66525, NM(457), SITE(93422)))) {
return v_66526;
}
double y_66527 = G.ROOM2_1509;
Value q2_66528 = ({ const Value t154298 = w_66525; ({ const Value t154299[] = {s2_66522}; invoke(t154298, NM(661), SITE(93423), t154299, uint32_t(1)); }); });
for (Walk t154300(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t154300.next();) { Value d_66529 = t154300.now();
{
Value X_66530 = add(s2_66522, d_66529); Value k_66531 = ({ const Value t154301 = self; ({ const Value t154302[] = {X_66530, side8_66523}; invoke(t154301, NM(629), SITE(93424), t154302, uint32_t(2)); }); });
if (truthy(({ const Value t154307 = ({ const Value t154303 = self; ({ const Value t154304[] = {Value(std::floor((num(X_66530) / G.STEP_1503))), side8_66523}; invoke(t154303, NM(220), SITE(93425), t154304, uint32_t(2)); }); }); truthy(t154307) ? t154307 : ({ const Value t154306 = ({ const Value t154305 = k_66531; !truthy(t154305) ? t154305 : Value(!equal(k_66531, TX(11794))); }); !truthy(t154306) ? t154306 : Value(!equal(k_66531, TX(587))); }); }))) {
{
Value I2_66532 = ((less(side8_66523, Value(0.0), 1) && (equal(k_66531, TX(54)) || equal(k_66531, TX(55)))) ? (truthy(free4_66524) ? Value(G.ROOM2_1509) : ({ const Value t154308 = self; ({ const Value t154309[] = {X_66530}; invoke(t154308, NM(2945), SITE(93426), t154309, uint32_t(1)); }); })) : null);
(void)(y_66527 = ({ double t154313 = y_66527; Jmin(t154313, num(({ const Value t154312 = I2_66532; !t154312.none() ? t154312 : ({ const Value t154310 = self; ({ const Value t154311[] = {X_66530, side8_66523}; invoke(t154310, NM(2943), SITE(93427), t154311, uint32_t(2)); }); }); }))); }));
}
}
(void)(y_66527 = ({ double t154314 = y_66527; Jmin(t154314, Jmax(1.2, (num(f814(w_66525, X_66530, side8_66523)) - 0.7))); }));
}
}
if (!equal(({ const Value t154315 = self; ({ const Value t154316[] = {Value((num(s2_66522) - 5.0)), add(s2_66522, Value(5.0)), side8_66523}; invoke(t154315, NM(2449), SITE(93428), t154316, uint32_t(3)); }); }), null)) {
return v_66526;
}
if (truthy(({ const bool t154322 = less(side8_66523, Value(0.0), 0); !t154322 ? Value(t154322) : ({ Value t154318; t154318 = lengthOf(({ const Value t154319 = get(self, NM(104), SITE(93429)); const Value t154320 = get(t154319, NM(1480), SITE(93430)); if (t154320.none()) goto L154317; ({ const Value t154321[] = {Value((num(s2_66522) - 6.0)), add(s2_66522, Value(6.0))}; call(t154320, t154319, t154321, uint32_t(2)); }); }), SITE(93431)); L154317: t154318; }); }))) {
(void)(y_66527 = Jmin(y_66527, 1.6));
}
for (Walk t154323((truthy(get(get(w_66525, NM(104), SITE(93433)), NM(1079), SITE(93434))) ? Value(array()) : ({ const Value t154324 = w_66525; ({ const Value t154325[] = {Value((num(s2_66522) - 26.0)), add(s2_66522, Value(26.0)), TX(61)}; invoke(t154324, NM(100), SITE(93432), t154325, uint32_t(3)); }); }))); t154323.next();) { Value t_66533 = t154323.now();
if (truthy(t_66533)) {
(void)(y_66527 = Jmin(y_66527, 1.7));
}
}
if (less(side8_66523, Value(0.0), 0)) {
{
{ double d_66534 = 0.5;
for (; (({ double t154327 = d_66534; (t154327 < y_66527); }) && equal(get(get(w_66525, NM(104), SITE(93435)), NM(80), SITE(93436)), TX(56))); (void)(d_66534 = (d_66534 + 0.5))) {
if (({ Value t154332 = f797(w_66525, s2_66522, ({ Value t154329 = ({ const Value t154328[] = {q2_66528}; call(G.farOf_299, undefined, t154328, uint32_t(1)); }); add(t154329, Value(d_66534)); }), Value(0.0)); less(t154332, add(({ const Value t154330 = w_66525; ({ const Value t154331[] = {s2_66522}; invoke(t154330, NM(42), SITE(93437), t154331, uint32_t(1)); }); }), Value(0.5)), 1); })) {
(void)(y_66527 = Jmax(0.2, (d_66534 - 0.3)));
}
} }
}
}
if (less(Value(y_66527), v_66526, 2)) {
return Value(y_66527);
}
for (Walk t154333(({ const Value t154334 = self; ({ const Value t154335[] = {Value((num(s2_66522) - 18.0)), add(s2_66522, Value(18.0)), side8_66523}; invoke(t154334, NM(1562), SITE(93438), t154335, uint32_t(3)); }); })); t154333.next();) { Value b_66535 = t154333.now();
if (truthy(({ const Value t154340 = get(b_66535, NM(779), SITE(93439)); !truthy(t154340) ? t154340 : Value(!truthy(({ Value t154337; t154337 = ({ const Value t154338 = get(w_66525, NM(1561), SITE(93440)); if (t154338.none()) goto L154336; ({ const Value t154339[] = {get(get(b_66535, NM(779), SITE(93441)), NM(532), SITE(93442))}; invoke(t154338, NM(84), SITE(93443), t154339, uint32_t(1)); }); }); L154336: t154337; }))); }))) {
{
double d_66536 = std::fabs((num(get(get(b_66535, NM(779), SITE(93444)), NM(103), SITE(93445))) - num(s2_66522)));
if ((d_66536 < (truthy(({ const Value t154341 = G.LONGER_1519; ({ const Value t154342[] = {get(get(b_66535, NM(779), SITE(93446)), NM(91), SITE(93447))}; invoke(t154341, NM(84), SITE(93448), t154342, uint32_t(1)); }); })) ? 18.0 : 14.0))) {
(void)(y_66527 = ({ double t154343 = y_66527; Jmin(t154343, Jmax(0.2, (num(get(get(b_66535, NM(779), SITE(93449)), NM(442), SITE(93450))) - 1.1))); }));
} else {
if ((d_66536 < 24.0)) {
(void)(y_66527 = ({ double t154344 = y_66527; Jmin(t154344, (num(get(G.BAY2_1500, NM(62), SITE(93451))) - 0.3)); }));
}
}
}
}
}
if (truthy(({ const bool t154349 = (less(side8_66523, Value(0.0), 1) && !truthy(free4_66524)); !t154349 ? Value(t154349) : ({ const Value t154347 = ({ const Value t154345 = self; ({ const Value t154346[] = {Value(std::floor((num(s2_66522) / 500.0)))}; invoke(t154345, NM(1435), SITE(93452), t154346, uint32_t(1)); }); }); ({ const Value t154348[] = {Value(function(w10269, "", 1, {s2_66522}, 2))}; invoke(t154347, NM(73), SITE(93453), t154348, uint32_t(1)); }); }); }))) {
(void)(y_66527 = ({ double t154353 = y_66527; Jmin(t154353, (!equal(({ const Value t154351 = self; ({ const Value t154352[] = {s2_66522}; invoke(t154351, NM(2945), SITE(93454), t154352, uint32_t(1)); }); }), null) ? 0.6 : (num(({ const Value t154350[] = {q2_66528, Value(1.0), Value(false)}; call(G.signOff_1514, undefined, t154350, uint32_t(3)); })) - 0.3))); }));
}
if (less(side8_66523, Value(0.0), 0)) {
{
Value F6_66538 = ({ const Value t154354[] = {q2_66528}; call(G.farOf_299, undefined, t154354, uint32_t(1)); }); Value H7_66539 = ({ const Value t154355 = w_66525; ({ const Value t154356[] = {s2_66522}; invoke(t154355, NM(42), SITE(93455), t154356, uint32_t(1)); }); }); Value a2_66540 = ({ const Value t154357 = self; ({ const Value t154358[] = {s2_66522}; invoke(t154357, NM(677), SITE(93456), t154358, uint32_t(1)); }); }); double A3_66541 = (num(({ const Value t154359 = get(self, NM(104), SITE(93457)); ({ const Value t154360[] = {s2_66522, add(a2_66540, Value(8.0))}; invoke(t154359, NM(81), SITE(93458), t154360, uint32_t(2)); }); })) - num(H7_66539));
{ double d_66542 = Jmax(0.5, (45.0 - num(F6_66538)));
for (; ({ double t154362 = d_66542; (t154362 < (y_66527 + 0.5)); }); (void)(d_66542 = (d_66542 + 0.5))) {
if (truthy(({ const bool t154365 = (((std::fabs(A3_66541) * (num(add(F6_66538, Value(d_66542))) - num(a2_66540))) / 8.0) > 0.45); t154365 ? Value(t154365) : ({ const Value t154363 = self; ({ const Value t154364[] = {s2_66522, side8_66523, add(F6_66538, Value(d_66542))}; invoke(t154363, NM(729), SITE(93459), t154364, uint32_t(3)); }); }); }))) {
{
(void)(y_66527 = Jmax(0.2, (d_66542 - 0.6)));
break;
}
}
} }
}
}
return Value(y_66527);
}
// busy2 49298
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value h4_66674 = c[0]; Value late3_66675 = c[1]; 
double u_66676 = Jmod((Jmod(num(h4_66674), 24.0) + 24.0), 24.0); double day17_66677 = ({ Value t154586 = ({ const Value t154584[] = {Value(u_66676), Value(5.4), Value(9.0)}; call(G.ease_267, undefined, t154584, uint32_t(3)); }); (num(t154586) * (1.0 - num(({ const Value t154585[] = {Value(u_66676), Value(18.5), Value((truthy(late3_66675) ? 27.0 : 23.5))}; call(G.ease_267, undefined, t154585, uint32_t(3)); })))); }); double eve6_66678 = (truthy(late3_66675) ? ((num(({ const Value t154587[] = {Value(u_66676), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t154587, uint32_t(3)); })) * 0.5) + ((u_66676 < 3.0) ? (0.6 * (1.0 - (u_66676 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t154588[] = {Value(((0.05 + (0.95 * day17_66677)) + eve6_66678)), Value(0.04), Value(1.3)}; call(G.clamp4_264, undefined, t154588, uint32_t(3)); });
}
// tuk 50822
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67259 = c[0]; 
return listed({({ Value t155531 = G.CARS_1682; element(t155531, add(TX(175), (equal(r4_67259, TX(178)) ? TX(2) : r4_67259))); })});
}
// function 52250
Value w10531(const Call& c) { (void)c;   const Value T6_67640 = c.fn->held_()[0];  Value a2_67651 = c[0]; Value b_67652 = c[1]; 
return Value(({ double t156647 = f10528(a2_67651, T6_67640); (t156647 - f10528(b_67652, T6_67640)); }));
}
// fresh 53089
Value w10616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t157531 = null; set(self, NM(1852), t157531, SITE(96205)); t157531; });
(void)({ const double t157532 = 0.0; set(self, NM(2981), Value(t157532), SITE(96206)); t157532; });
(void)({ const double t157533 = 0.0; set(self, NM(1091), Value(t157533), SITE(96207)); t157533; });
return undefined;
}
// along 53577
Value w10672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68322 = c[0]; Value v_68323 = c[1]; 
Value T6_68324 = get(self, NM(807), SITE(96832)); double l_68325 = (num(get(T6_68324, NM(85), SITE(96833))) / 2.0); Value h4_68326 = ({ const Value t158192[] = {T6_68324}; call(G.halfOf_1802, undefined, t158192, uint32_t(1)); }); double u_68327 = std::fabs(num(v_68323)); double far8_68328 = ((l_68325 + 6.0) + (u_68327 * 6.5)); double a2_68329 = (less(v_68323, Value(0.0), 0) ? (num(s2_68322) - far8_68328) : (num(s2_68322) - l_68325)); Value b_68330 = (less(v_68323, Value(0.0), 0) ? add(s2_68322, Value(l_68325)) : add(s2_68322, Value(far8_68328)));
double y_68331 = 99.0;
{ double i_68332 = std::floor((a2_68329 / 9.0)); double e_68333 = std::floor((num(b_68330) / 9.0));
for (; (i_68332 <= e_68333); (i_68332 = (i_68332 + 1.0))) {
{
Value g_68334 = ({ const Value t158194 = self; ({ const Value t158195[] = {Value(i_68332)}; invoke(t158194, NM(1413), SITE(96834), t158195, uint32_t(1)); }); }); double x_68335 = (less(v_68323, Value(0.0), 0) ? ((num(s2_68322) - (i_68332 * 9.0)) - 9.0) : ((i_68332 * 9.0) - num(s2_68322)));
if (({ double t158197 = ({ double t158196 = (num(g_68334) - num(h4_68326)); (t158196 / G.LANE_288); }); (t158197 >= G.SLIM_1814); })) {
{
(void)(y_68331 = ({ double t158199 = y_68331; Jmin(t158199, num(add(g_68334, Value(((x_68335 > (1.2 * u_68327)) ? ((Jmin(1.0, (0.1 * u_68327)) * num(({ const Value t158198[] = {Value(u_68327), Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t158198, uint32_t(3)); }))) * ((x_68335 / u_68327) - 1.2)) : 0.0))))); }));
continue;
}
}
bool hard_68336 = false;
{ double X_68337 = (i_68332 * 9.0);
for (; (({ double t158201 = X_68337; (t158201 < ((i_68332 * 9.0) + 9.0)); }) && !hard_68336); (X_68337 = (X_68337 + 1.0))) {
{
Value B14_68338 = ({ const Value t158202 = self; ({ const Value t158203[] = {Value(X_68337)}; invoke(t158202, NM(1851), SITE(96835), t158203, uint32_t(1)); }); });
(void)(hard_68336 = (!!truthy(B14_68338) && ({ double t158209 = ({ Value t158204 = get(B14_68338, NM(522), SITE(96836)); (num(t158204) - G.OURS_289); }); less(Value(t158209), add(Value(({ double t158208 = G.LANE_288; (t158208 * num(({ Value t158207 = ({ const Value t158205 = self; ({ const Value t158206[] = {Value(X_68337)}; invoke(t158205, NM(3046), SITE(96837), t158206, uint32_t(1)); }); }); add(t158207, Value(G.SLIM_1814)); }))); })), h4_68326), 0); })));
}
} }
if (hard_68336) {
{
if (less(Value((i_68332 * 9.0)), s2_68322, 1)) {
break;
}
continue;
}
}
if (truthy(({ const Value t158212 = get(T6_68324, NM(518), SITE(96838)); !truthy(t158212) ? t158212 : Value(less(({ const Value t158210 = get(T6_68324, NM(518), SITE(96839)); ({ const Value t158211[] = {Value(((i_68332 * 9.0) + 4.0)), Value((-1.0))}; invoke(t158210, NM(1415), SITE(96840), t158211, uint32_t(2)); }); }), Value(0.21), 1)); }))) {
(void)(y_68331 = ({ double t158214 = y_68331; Jmin(t158214, num(add(Value(({ double t158213 = G.SLIM_1814; (t158213 * G.LANE_288); })), h4_68326))); }));
}
}
} }
return Value(((y_68331 > 90.0) ? ({ double t158215 = G.SLIM_1814; Jmax(t158215, num(get(self, NM(62), SITE(96841)))); }) : ({ double t158216 = (y_68331 - num(h4_68326)); (t158216 / G.LANE_288); })));
}
// lets 54869
Value w10756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68933 = c[0]; 
Value l_68934 = get(x_68933, NM(3068), SITE(98829));
if (!truthy(l_68934)) {
return null;
}
if (((({ Value t160122 = get(get(self, NM(807), SITE(98830)), NM(507), SITE(98831)); less(t160122, get(l_68934, NM(1091), SITE(98832)), 1); }) || !less(get(get(l_68934, NM(171), SITE(98833)), NM(3009), SITE(98834)), Value(0.0), 1)) || !truthy(({ const Value t160123 = get(get(self, NM(807), SITE(98835)), NM(117), SITE(98836)); ({ const Value t160124[] = {get(l_68934, NM(171), SITE(98837))}; invoke(t160123, NM(443), SITE(98838), t160124, uint32_t(1)); }); })))) {
{
(void)({ const Value t160125 = ({ 0.0; undefined; }); set(x_68933, NM(3068), t160125, SITE(98839)); t160125; });
return null;
}
}
return get(l_68934, NM(679), SITE(98840));
}
// function 57287
Value w10952(const Call& c) { (void)c;   const Value b_70021 = c.fn->held_()[0]; const Value c2_70013 = c.fn->held_()[1]; Box* i_70019 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_70015 = num(c.fn->held_()[3]);  Value v_70023 = c[0]; Value k_70024 = c[1]; 
return Value(({ double t163178 = (num(add(v_70023, element(b_70021, k_70024))) / 2.0); (t163178 + (0.055 * ({ double t163177 = ({ Value t163176 = add(v_70023, element(b_70021, k_70024)); (num(t163176) - num(element(element(c2_70013, Jmod((num(add(i_70019->v, Value(n3_70015))) - 1.0), n3_70015)), k_70024))); }); (t163177 - num(element(element(c2_70013, Jmod(num(add(i_70019->v, Value(2.0))), n3_70015)), k_70024))); }))); }));
}
// kick 57479
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value t_70211 = c[0]; 
Value u_70212 = ({ const Value t163518[] = {t_70211, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1943, undefined, t163518, uint32_t(4)); });
return made(SHAPE(1713), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_70212)))), Value((0.04 + (0.14 * num(u_70212))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_70212)))});
}
// out2 61603
Value w11176(const Call& c) { Globals& G = *now_; (void)c;     Value v_70614 = c[0]; 
return Value((255.0 * num(({ const Value t164194[] = {Value((less(v_70614, Value(0.0031308), 2) ? (12.92 * num(v_70614)) : ((1.055 * Jpow(num(v_70614), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_264, undefined, t164194, uint32_t(1)); }))));
}
// store 62291
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70774 = c[0]; Value i_70775 = c[1]; Value B14_70776 = c[2]; Value T6_70777 = c[3]; 
Value P15_70778 = get(T6_70777, NM(892), SITE(102764)); Value wood5_70779 = (truthy(double(i32(num(get(i_70775, NM(516), SITE(102765)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_70780 = (truthy(double(i32(num(get(i_70775, NM(516), SITE(102766)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_70781 = ({ const Value t164733 = listed({TX(11887), TX(11888), TX(11889), TX(11890), TX(11891)}); ({ const Value t164734[] = {get(i_70775, NM(623), SITE(102767))}; invoke(t164733, NM(443), SITE(102768), t164734, uint32_t(1)); }); });
(void)({ const Value t164735 = B14_70776; ({ const Value t164736[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t164737[] = {wood5_70779}; call(P15_70778, undefined, t164737, uint32_t(1)); })}; invoke(t164735, NM(120), SITE(102769), t164736, uint32_t(5)); }); });
if (less(get(B14_70776, NM(302), SITE(102770)), Value(6.0), 1)) {
(void)({ const Value t164738 = B14_70776; ({ const Value t164739[] = {({ const Value t164740[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows3_2091, undefined, t164740, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t164738, NM(210), SITE(102771), t164739, uint32_t(3)); }); });
}
(void)({ const Value t164741 = B14_70776; ({ const Value t164742[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t164743[] = {K2_70774, T6_70777, tin_70780}; call(G.top2_2093, undefined, t164743, uint32_t(3)); })}; invoke(t164741, NM(509), SITE(102772), t164742, uint32_t(2)); }); });
(void)({ const Value t164744 = B14_70776; ({ const Value t164745[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t164746[] = {(truthy(double(i32(num(get(i_70775, NM(516), SITE(102773)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_70778, undefined, t164746, uint32_t(1)); }), Value(false)}; invoke(t164744, NM(509), SITE(102774), t164745, uint32_t(3)); }); });
(void)({ const Value t164747 = B14_70776; ({ const Value t164748[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t164749[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_70778, undefined, t164749, uint32_t(1)); }), Value(false)}; invoke(t164747, NM(509), SITE(102775), t164748, uint32_t(3)); }); });
(void)({ const Value t164750 = T6_70777; ({ const Value t164751[] = {B14_70776}; invoke(t164750, NM(647), SITE(102776), t164751, uint32_t(1)); }); });
(void)({ const Value t164752 = B14_70776; ({ const Value t164753[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t164754[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_70778, undefined, t164754, uint32_t(1)); })}; invoke(t164752, NM(509), SITE(102777), t164753, uint32_t(2)); }); });
if (less(get(B14_70776, NM(302), SITE(102778)), Value(6.0), 1)) {
(void)({ const Value t164755 = B14_70776; ({ const Value t164756[] = {({ const Value t164757[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_2092, undefined, t164757, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t164755, NM(210), SITE(102779), t164756, uint32_t(3)); }); });
}
(void)({ const Value t164758 = B14_70776; ({ const Value t164759[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t164760[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_70778, undefined, t164760, uint32_t(1)); })}; invoke(t164758, NM(509), SITE(102780), t164759, uint32_t(2)); }); });
(void)({ const Value t164761[] = {K2_70774, B14_70776, T6_70777, (truthy(post2_70781) ? TX(11892) : TX(11893)), Value((-1.0)), Value(4.05), Value((truthy(post2_70781) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_2090, undefined, t164761, uint32_t(8)); });
(void)({ const Value t164762 = B14_70776; ({ const Value t164763[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t164762, NM(210), SITE(102781), t164763, uint32_t(4)); }); });
for (Walk t164764(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t164764.next();) { const Value t164765 = listOf(t164764.now()); Value x_70782 = element(t164765, 0.0); Value u_70783 = element(t164765, 1.0);
(void)({ const Value t164766 = B14_70776; ({ const Value t164767[] = {listed({listed({listed({x_70782, Value(0.0)}), listed({add(x_70782, u_70783), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B14_70776, NM(302), SITE(102782)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t164766, NM(210), SITE(102783), t164767, uint32_t(4)); }); });
}
(void)({ const Value t164768 = B14_70776; ({ const Value t164769[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t164770[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_70778, undefined, t164770, uint32_t(1)); })}; invoke(t164768, NM(120), SITE(102784), t164769, uint32_t(5)); }); });
for (Walk t164771(listed({listed({Value((-7.7)), Value(0.55)})})); t164771.next();) { const Value t164772 = listOf(t164771.now()); Value x_70784 = element(t164772, 0.0); Value r4_70785 = element(t164772, 1.0);
{
(void)({ const Value t164773 = B14_70776; ({ const Value t164774[] = {x_70784, r4_70785, r4_70785, ({ const Value t164775[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_70778, undefined, t164775, uint32_t(1)); })}; invoke(t164773, NM(349), SITE(102785), t164774, uint32_t(4)); }); });
(void)({ const Value t164776 = B14_70776; ({ const Value t164777[] = {x_70784, r4_70785, Value((num(r4_70785) - 0.11)), ({ const Value t164778[] = {wood5_70779}; call(P15_70778, undefined, t164778, uint32_t(1)); })}; invoke(t164776, NM(349), SITE(102786), t164777, uint32_t(4)); }); });
(void)({ const Value t164779 = B14_70776; ({ const Value t164780[] = {({ const Value t164781 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t164782[] = {Value(function(w11231, "", 1, {x_70784, r4_70785}, 2))}; invoke(t164781, NM(16), SITE(102787), t164782, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t164779, NM(210), SITE(102788), t164780, uint32_t(4)); }); });
}
}
(void)({ const Value t164783 = B14_70776; ({ const Value t164784[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t164785[] = {G.CREAM4_2086}; call(P15_70778, undefined, t164785, uint32_t(1)); }), Value(false)}; invoke(t164783, NM(509), SITE(102789), t164784, uint32_t(3)); }); });
(void)({ const Value t164786 = B14_70776; ({ const Value t164787[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t164786, NM(210), SITE(102790), t164787, uint32_t(4)); }); });
(void)({ const Value t164788 = B14_70776; ({ const Value t164789[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t164790[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_70778, undefined, t164790, uint32_t(1)); })}; invoke(t164788, NM(120), SITE(102791), t164789, uint32_t(5)); }); });
(void)({ const Value t164791 = B14_70776; ({ const Value t164792[] = {TX(11894), Value(6.2), Value(0.75), Value(0.5), ({ const Value t164793 = K2_70774; ({ const Value t164794[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t164793, NM(479), SITE(102792), t164794, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164791, NM(39), SITE(102793), t164792, uint32_t(7)); }); });
if (!truthy(get(T6_70777, NM(656), SITE(102794)))) {
{
Value W9_70787 = ({ const Value t164795[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_70778, undefined, t164795, uint32_t(1)); });
(void)({ const Value t164796 = B14_70776; ({ const Value t164797[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B14_70776, NM(302), SITE(102795)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t164796, NM(210), SITE(102796), t164797, uint32_t(4)); }); });
(void)({ const Value t164798 = B14_70776; ({ const Value t164799[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_70787}; invoke(t164798, NM(120), SITE(102797), t164799, uint32_t(5)); }); });
(void)({ const Value t164800 = B14_70776; ({ const Value t164801[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t164800, NM(210), SITE(102798), t164801, uint32_t(4)); }); });
(void)({ const Value t164802 = B14_70776; ({ const Value t164803[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t164804[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_70778, undefined, t164804, uint32_t(1)); })}; invoke(t164802, NM(509), SITE(102799), t164803, uint32_t(2)); }); });
Value q2_70788 = ({ const Value t164805[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_70778, undefined, t164805, uint32_t(1)); });
(void)({ const Value t164806 = B14_70776; ({ const Value t164807[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_70788}; invoke(t164806, NM(509), SITE(102800), t164807, uint32_t(2)); }); });
(void)({ const Value t164808 = B14_70776; ({ const Value t164809[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t164810[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_70778, undefined, t164810, uint32_t(1)); })}; invoke(t164808, NM(509), SITE(102801), t164809, uint32_t(2)); }); });
for (Walk t164811(listed({Value((-14.6)), Value((-11.1))})); t164811.next();) { Value x_70789 = t164811.now();
(void)({ const Value t164812 = B14_70776; ({ const Value t164813[] = {x_70789, Value(0.34), Value(0.34), ({ const Value t164814[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_70778, undefined, t164814, uint32_t(1)); })}; invoke(t164812, NM(349), SITE(102802), t164813, uint32_t(4)); }); });
}
(void)({ const Value t164815 = B14_70776; ({ const Value t164816[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t164817[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_70778, undefined, t164817, uint32_t(1)); }), Value(false)}; invoke(t164815, NM(120), SITE(102803), t164816, uint32_t(6)); }); });
if (equal(get(i_70775, NM(623), SITE(102804)), TX(11895))) {
(void)({ const Value t164818 = B14_70776; ({ const Value t164819[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B14_70776, NM(302), SITE(102805)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t164818, NM(210), SITE(102806), t164819, uint32_t(4)); }); });
} else {
{
(void)({ const Value t164820 = B14_70776; ({ const Value t164821[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B14_70776, NM(302), SITE(102807)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t164820, NM(210), SITE(102808), t164821, uint32_t(4)); }); });
for (Walk t164822(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t164822.next();) { const Value t164823 = listOf(t164822.now()); Value x_70790 = element(t164823, 0.0); Value y_70791 = element(t164823, 1.0);
{ double e_70792 = 0.0;
for (; (e_70792 < 7.0); (e_70792 = (e_70792 + 1.0))) {
{
double a2_70793 = ((-1.6) + (e_70792 * 0.53));
(void)({ const Value t164825 = B14_70776; ({ const Value t164826[] = {listed({listed({Value((num(x_70790) - 0.06)), y_70791}), listed({add(x_70790, Value((0.42 * std::sin(a2_70793)))), add(y_70791, Value((0.42 * std::cos(a2_70793))))}), listed({add(x_70790, Value(0.06)), y_70791})}), ({ const Value t164827[] = {(truthy(double(i32(e_70792) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_70778, undefined, t164827, uint32_t(1)); }), Value(false)}; invoke(t164825, NM(509), SITE(102809), t164826, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// mix32 63668
Value w11339(const Call& c) { (void)c;     Value a2_71311 = c[0]; Value b_71312 = c[1]; Value u_71313 = c[2]; 
return ({ const Value t166581 = a2_71311; ({ const Value t166582[] = {Value(function(w11340, "", 2, {b_71312, u_71313}, 2))}; invoke(t166581, NM(16), SITE(104128), t166582, uint32_t(1)); }); });
}
// function 63922
static Sleeper g11345(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_71341 = c.fn->held_()[0]; const Value o_71343 = c.fn->held_()[1]; const Value list5_71342 = c.fn->held_()[2]; Value S44_71344 = c[0]; 
Value a2_71345 = ({ const Value t166630 = S44_71344; ({ const Value t166631[] = {(equal(Value(kindOf(who3_71341)), TX(505)) ? ({ const Value t166632[] = {S44_71344}; call(who3_71341, undefined, t166632, uint32_t(1)); }) : (truthy(({ const Value t166635 = global(NM(122), SITE(104156)); ({ const Value t166636[] = {who3_71341}; invoke(t166635, NM(773), SITE(104157), t166636, uint32_t(1)); }); })) ? ({ const Value t166633 = S44_71344; ({ const Value t166634[] = {who3_71341}; invoke(t166633, NM(1137), SITE(104155), t166634, uint32_t(1)); }); }) : who3_71341)), get(o_71343, NM(123), SITE(104158))}; invoke(t166630, NM(1138), SITE(104159), t166631, uint32_t(2)); }); });
if (truthy(get(o_71343, NM(84), SITE(104160)))) {
(void)({ const Value t166639 = (equal(Value(kindOf(get(o_71343, NM(84), SITE(104163)))), TX(505)) ? ({ const Value t166637 = o_71343; ({ const Value t166638[] = {S44_71344}; invoke(t166637, NM(84), SITE(104161), t166638, uint32_t(1)); }); }) : get(o_71343, NM(84), SITE(104162))); set(a2_71345, NM(84), t166639, SITE(104164)); t166639; });
}
Value t_71346 = ({ const Value t166647 = get(o_71343, NM(411), SITE(104165)); !truthy(t166647) ? t166647 : ({ const Value t166640 = S44_71344; ({ const Value t166641[] = {element(get(o_71343, NM(411), SITE(104166)), 0.0), ({ Value t166643 = get(S44_71344, NM(7), SITE(104167)); add(t166643, ({ const Value t166642 = element(get(o_71343, NM(411), SITE(104168)), 1.0); !t166642.none() ? t166642 : Value(0.8); })); }), ({ Value t166645 = get(S44_71344, NM(522), SITE(104169)); add(t166645, ({ const Value t166644 = element(get(o_71343, NM(411), SITE(104170)), 2.0); !t166644.none() ? t166644 : Value((-0.05)); })); }), ({ const Value t166646 = element(get(o_71343, NM(411), SITE(104171)), 3.0); truthy(t166646) ? t166646 : Value(object()); })}; invoke(t166640, NM(411), SITE(104172), t166641, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t166648 = a2_71345; ({ const Value t166649[] = {get(S44_71344, NM(7), SITE(104173)), get(S44_71344, NM(522), SITE(104174)), get(o_71343, NM(1136), SITE(104175))}; invoke(t166648, NM(1136), SITE(104176), t166649, uint32_t(3)); }); })});
for (Walk t166650(list5_71342); t166650.next();) { const Value t166651 = listOf(t166650.now()); Value pose4_71347 = element(t166651, 0.0); Value p_71348 = element(t166651, 1.0); Value q2_71349 = element(t166651, 2.0); Value t166652 = element(t166651, 3.0); if (t166652.undef()) t166652 = Value(object()); Value m3_71350 = t166652;
{
if (truthy(({ const Value t166655 = get(m3_71350, NM(1134), SITE(104177)); !truthy(t166655) ? t166655 : Value(!truthy(({ const Value t166653 = S44_71344; ({ const Value t166654[] = {get(m3_71350, NM(1134), SITE(104178))}; invoke(t166653, NM(124), SITE(104179), t166654, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t166656 = m3_71350; needObject(t166656); Value snd_71351 = get(t166656, NM(1122), SITE(104180)); Value t166657 = get(t166656, NM(1123), SITE(104181)); if (t166657.undef()) t166657 = Value((-20.0)); Value dB_71352 = t166657; Value chance_71353 = get(t166656, NM(1134), SITE(104182)); Value rest5_71354 = restOf(t166656, {NM(1122), NM(1123), NM(1134)});
if (truthy(snd_71351)) {
(void)({ const Value t166658 = S44_71344; ({ const Value t166659[] = {snd_71351, dB_71352, a2_71345, Value(0.3)}; invoke(t166658, NM(1122), SITE(104183), t166659, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t166660 = a2_71345; ({ const Value t166661[] = {pose4_71347, ({ const Value t166662 = S44_71344; ({ const Value t166663[] = {p_71348, q2_71349}; invoke(t166662, NM(126), SITE(104184), t166663, uint32_t(2)); }); }), ({ Obj* t166664 = object(2); copyInto(t166664, ((isIn(TX(11913), rest5_71354) || !truthy(get(o_71343, NM(84), SITE(104186)))) ? Value(object()) : made(SHAPE(182), {get(a2_71345, NM(84), SITE(104185))}))); copyInto(t166664, rest5_71354); Value{t166664}; })}; invoke(t166660, NM(1140), SITE(104187), t166661, uint32_t(3)); }); })});
}
}
if (truthy(t_71346)) {
(void)({ const bool t166665 = true; set(t_71346, NM(1144), Value(t166665), SITE(104188)); t166665; });
}
if (truthy(get(o_71343, NM(1131), SITE(104189)))) {
(void)({ const Value t166666 = ({ 0.0; undefined; }); set(a2_71345, NM(84), t166666, SITE(104190)); t166666; });
}
(void)(co_await Each{({ const Value t166667 = a2_71345; ({ const Value t166668[] = {({ const Value t166669 = get(o_71343, NM(428), SITE(104191)); truthy(t166669) ? t166669 : Value(0.0); }), get(o_71343, NM(1136), SITE(104192))}; invoke(t166667, NM(143), SITE(104193), t166668, uint32_t(2)); }); })});
co_return undefined;
}
Value w11345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69049
static Sleeper g11499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71779 = c[0]; 
(void)({ const Value t169355 = S44_71779; ({ const Value t169356[] = {TX(1398), get(S44_71779, NM(7), SITE(106111)), add(get(S44_71779, NM(522), SITE(106112)), Value(0.05)), made(SHAPE(280), {TX(11939)})}; invoke(t169355, NM(411), SITE(106113), t169356, uint32_t(4)); }); });
Value a2_71780 = ({ const Value t169357 = S44_71779; ({ const Value t169358[] = {TX(1135), TX(13)}; invoke(t169357, NM(1138), SITE(106114), t169358, uint32_t(2)); }); }); Value b_71781 = ({ const Value t169359 = S44_71779; ({ const Value t169360[] = {TX(1135), TX(13)}; invoke(t169359, NM(1138), SITE(106115), t169360, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169361 = S44_71779; ({ const Value t169362[] = {({ const Value t169363 = a2_71780; ({ const Value t169364[] = {Value((num(get(S44_71779, NM(7), SITE(106116))) - 0.7)), get(S44_71779, NM(522), SITE(106117))}; invoke(t169363, NM(1136), SITE(106118), t169364, uint32_t(2)); }); }), ({ const Value t169365 = b_71781; ({ const Value t169366[] = {add(get(S44_71779, NM(7), SITE(106119)), Value(0.9)), get(S44_71779, NM(522), SITE(106120))}; invoke(t169365, NM(1136), SITE(106121), t169366, uint32_t(2)); }); })}; invoke(t169361, NM(292), SITE(106122), t169362, uint32_t(2)); }); })});
(void)({ const Value t169368 = ({ const Value t169367 = TX(1672); set(b_71781, NM(698), t169367, SITE(106123)); t169367; }); set(a2_71780, NM(698), t169368, SITE(106124)); t169368; });
(void)({ const double t169369 = (-1.0); set(b_71781, NM(370), Value(t169369), SITE(106125)); t169369; });
(void)(co_await Each{({ const Value t169370 = S44_71779; ({ const Value t169371[] = {({ const Value t169372 = a2_71780; ({ const Value t169373[] = {TX(1672), ({ const Value t169374 = S44_71779; ({ const Value t169375[] = {Value(20.0), Value(45.0)}; invoke(t169374, NM(126), SITE(106126), t169375, uint32_t(2)); }); })}; invoke(t169372, NM(1140), SITE(106127), t169373, uint32_t(2)); }); }), ({ const Value t169376 = b_71781; ({ const Value t169377[] = {TX(1672), Value(20.0)}; invoke(t169376, NM(1140), SITE(106128), t169377, uint32_t(2)); }); })}; invoke(t169370, NM(292), SITE(106129), t169371, uint32_t(2)); }); })});
(void)({ const double t169378 = 0.0; set(a2_71780, NM(698), Value(t169378), SITE(106130)); t169378; });
(void)(co_await Each{({ const Value t169379 = a2_71780; ({ const Value t169380[] = {TX(1083), Value(1.4)}; invoke(t169379, NM(1140), SITE(106131), t169380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169381 = a2_71780; ({ const Value t169382[] = {TX(929), Value(3.0)}; invoke(t169381, NM(1140), SITE(106132), t169382, uint32_t(2)); }); })});
(void)({ const double t169383 = 0.0; set(b_71781, NM(698), Value(t169383), SITE(106133)); t169383; });
(void)(co_await Each{({ const Value t169384 = S44_71779; ({ const Value t169385[] = {({ const Value t169386 = a2_71780; ({ const Value t169387[] = {Value(1.0)}; invoke(t169386, NM(143), SITE(106134), t169387, uint32_t(1)); }); }), ({ const Value t169388 = b_71781; ({ const Value t169389[] = {Value(1.0)}; invoke(t169388, NM(143), SITE(106135), t169389, uint32_t(1)); }); })}; invoke(t169384, NM(292), SITE(106136), t169385, uint32_t(2)); }); })});
co_return undefined;
}
Value w11499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 69937
static Sleeper g11525(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169688 = c[0]; if (t169688.undef()) t169688 = Value(0.0); Value side8_71884 = t169688; Value t169689 = c[1]; if (t169689.undef()) t169689 = Value(object()); Value o_71885 = t169689; 
{ double n3_71886 = 0.0;
for (; (n3_71886 < 3.0); (n3_71886 = (n3_71886 + 1.0))) {
{
const Value t169691 = listOf(get(get(self, NM(1093), SITE(106392)), NM(545), SITE(106393))); Value a2_71887 = element(t169691, 0.0); Value b_71888 = element(t169691, 1.0); Value sd_71889 = ({ const Value t169693 = side8_71884; truthy(t169693) ? t169693 : Value((({ double t169692 = (num(get(self, NM(7), SITE(106394))) - num(a2_71887)); (t169692 < (num(b_71888) - num(get(self, NM(7), SITE(106395))))); }) ? (-1.0) : 1.0)); }); Value X0_71890 = (less(sd_71889, Value(0.0), 0) ? ({ const Value t169694[] = {Value((-75.0)), Value((num(a2_71887) - 2.5))}; call(G.max9_2213, undefined, t169694, uint32_t(2)); }) : ({ const Value t169695[] = {Value(75.0), add(b_71888, Value(2.5))}; call(G.min9_2212, undefined, t169695, uint32_t(2)); })); Value z0_71891 = ({ const Value t169696 = get(o_71885, NM(522), SITE(106396)); !t169696.none() ? t169696 : get(self, NM(522), SITE(106397)); });
Value X_71892 = X0_71890;
if (!truthy(get(self, NM(638), SITE(106398)))) {
{ double i_71893 = 0.0;
for (; truthy(({ const bool t169699 = (i_71893 < 6.0); !t169699 ? Value(t169699) : ({ const Value t169698[] = {get(self, NM(1093), SITE(106399)), self, X_71892, z0_71891, made(SHAPE(1773), {Value(false)})}; call(G.touch_7575, undefined, t169698, uint32_t(5)); }); })); (i_71893 = (i_71893 + 1.0))) {
(void)(X_71892 = ({ Value t169700 = X_71892; add(t169700, Value((num(sd_71889) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t169701 = self; ({ const Value t169702[] = {X_71892, ({ const Value t169703 = get(o_71885, NM(522), SITE(106400)); !t169703.none() ? t169703 : (truthy(get(self, NM(638), SITE(106403))) ? get(G.Z2_2220, NM(784), SITE(106401)) : get(self, NM(522), SITE(106402))); }), o_71885}; invoke(t169701, NM(1136), SITE(106404), t169702, uint32_t(3)); }); })});
if ((({ Value t169704 = get(self, NM(7), SITE(106405)); less(t169704, Value((num(element(get(get(self, NM(1093), SITE(106406)), NM(545), SITE(106407)), 0.0)) - 1.0)), 0); }) || ({ Value t169705 = get(self, NM(7), SITE(106408)); less(t169705, add(element(get(get(self, NM(1093), SITE(106409)), NM(545), SITE(106410)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t169706 = true; set(self, NM(1144), Value(t169706), SITE(106411)); t169706; });
co_return undefined;
}
Value w11525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70377
Value w11584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72071 = c[0]; 
return made(SHAPE(1793), {({ Value t170341 = get(get(self, NM(1145), SITE(106942)), NM(103), SITE(106943)); add(t170341, get(a2_72071, NM(7), SITE(106944))); }), get(a2_72071, NM(522), SITE(106945)), a2_72071});
}
// function 70521
Value w11599(const Call& c) { (void)c;     Value a2_72123 = c[0]; 
return Value((((!truthy(get(a2_72123, NM(1152), SITE(107209))) && !truthy(get(a2_72123, NM(1167), SITE(107210)))) && !truthy(get(a2_72123, NM(638), SITE(107211)))) && !truthy(get(a2_72123, NM(1144), SITE(107212)))));
}
// function 70774
Value w11654(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72288 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_72320 = c[0]; Value q2_72321 = c[1]; 
return Value(({ Value t171074 = ({ const Value t171070[] = {Value(({ Value t171071 = element(p_72320, 0.0); (num(t171071) - num(z0_72288->v)); }))}; call(G.abs8_2214, undefined, t171070, uint32_t(1)); }); (num(t171074) - num(({ const Value t171072[] = {Value(({ Value t171073 = element(q2_72321, 0.0); (num(t171073) - num(z0_72288->v)); }))}; call(G.abs8_2214, undefined, t171072, uint32_t(1)); }))); }));
}
// bubble 71273
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72849 = c[0]; Value a2_72850 = c[1]; Value x_72851 = c[2]; Value y_72852 = c[3]; Value m3_72853 = c[4]; 
Value P15_72854 = ({ const Value t171850[] = {K2_72849, a2_72850, x_72851, y_72852, m3_72853}; call(G.pen2_2236, undefined, t171850, uint32_t(5)); });
{ double i_72855 = 0.0;
for (; (i_72855 < 9.0); (i_72855 = (i_72855 + 1.0))) {
{
Value u_72856 = ({ Value t171852 = get(K2_72849, NM(507), SITE(108108)); f379(t171852, 0.22, i_72855, Value(9.0), undefined); });
(void)({ const Value t171853 = get(K2_72849, NM(186), SITE(108109)); invoke(t171853, NM(119), SITE(108110), nullptr, uint32_t(0)); });
(void)({ const Value t171854 = get(K2_72849, NM(186), SITE(108111)); ({ const Value t171855[] = {({ const Value t171856 = P15_72854; ({ const Value t171857[] = {Value(({ double t171859 = (0.4 + (num(u_72856) * 1.8)); (t171859 + (0.2 * std::sin(({ double t171858 = (num(u_72856) * 7.0); (t171858 + i_72855); })))); }))}; invoke(t171856, NM(481), SITE(108112), t171857, uint32_t(1)); }); }), ({ const Value t171860 = P15_72854; ({ const Value t171861[] = {Value((1.1 + (num(u_72856) * 1.3)))}; invoke(t171860, NM(485), SITE(108113), t171861, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_72855, 3.0))) * num(m3_72853))), Value(0.0), Value(G.TAU20_2217)}; invoke(t171854, NM(275), SITE(108114), t171855, uint32_t(5)); }); });
(void)({ Value t171865 = get(K2_72849, NM(186), SITE(108116)); ({ const Value t171864 = ({ const Value t171862 = K2_72849; ({ const Value t171863[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_72856))))}; invoke(t171862, NM(479), SITE(108115), t171863, uint32_t(2)); }); }); set(t171865, NM(289), t171864, SITE(108117)); t171864; }); });
(void)({ const double t171866 = 1.0; set(get(K2_72849, NM(186), SITE(108118)), NM(290), Value(t171866), SITE(108119)); t171866; });
(void)({ const Value t171867 = get(K2_72849, NM(186), SITE(108120)); invoke(t171867, NM(291), SITE(108121), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ice 71330
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72927 = c[0]; Value a2_72928 = c[1]; Value x_72929 = c[2]; Value y_72930 = c[3]; Value m3_72931 = c[4]; 
return ({ const Value t171960 = ({ const Value t171959[] = {K2_72927, a2_72928, x_72929, y_72930, m3_72931}; call(G.pen2_2236, undefined, t171959, uint32_t(5)); }); ({ const Value t171961[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t171962 = K2_72927; ({ const Value t171963[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t171962, NM(479), SITE(108163), t171963, uint32_t(2)); }); }), Value(false)}; invoke(t171960, NM(488), SITE(108164), t171961, uint32_t(6)); }); });
}
// come 71403
Value w11754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72941 = c[0]; Value seen4_72942 = c[1]; 
Value R6_72943 = ({ Value t172060 = get(get(get(self, NM(4), SITE(108260)), NM(104), SITE(108261)), NM(649), SITE(108262)); element(t172060, element(({ const Value t172058 = get(self, NM(4), SITE(108263)); ({ const Value t172059[] = {get(st6_72941, NM(103), SITE(108264))}; invoke(t172058, NM(658), SITE(108265), t172059, uint32_t(1)); }); }), 0.0)); }); Value list5_72944 = ({ const Value t172063 = ({ const Value t172062 = ({ const Value t172061 = get(R6_72943, NM(732), SITE(108266)); truthy(t172061) ? t172061 : get(get(get(self, NM(4), SITE(108267)), NM(104), SITE(108268)), NM(732), SITE(108269)); }); truthy(t172062) ? t172062 : listed({listed({TX(11634), Value(1.0)})}); }); ({ const Value t172064[] = {Value(function(w11755, "", 1, {st6_72941, self}, 2))}; invoke(t172063, NM(70), SITE(108270), t172064, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_72944, SITE(108271))) || less(lengthOf(get(self, NM(117), SITE(108272)), SITE(108273)), Value(3.0), 1))) {
return undefined;
}
double a2_72945 = ({ Value t172068 = ({ const Value t172065 = self; invoke(t172065, NM(1391), SITE(108274), nullptr, uint32_t(0)); }); (num(t172068) * num(({ const Value t172066 = list5_72944; ({ const Value t172067[] = {Value(function(w11756, "", 2, {}, 2)), Value(0.0)}; invoke(t172066, NM(132), SITE(108275), t172067, uint32_t(2)); }); }))); }); Value k_72946 = element(element(list5_72944, 0.0), 0.0);
for (Walk t172069(list5_72944); t172069.next();) { Value r4_72961 = t172069.now();
if (((a2_72945 = ({ double t172070 = a2_72945; (t172070 - num(element(r4_72961, 1.0))); })) <= 0.0)) {
{
(void)(k_72946 = element(r4_72961, 0.0));
break;
}
}
}
(void)({ const Value t172071 = get(self, NM(1294), SITE(108276)); ({ const Value t172072[] = {k_72946}; invoke(t172071, NM(2), SITE(108277), t172072, uint32_t(1)); }); });
if (({ Value t172075 = lengthOf(get(self, NM(1294), SITE(108278)), SITE(108279)); less(t172075, Value(Jmin(3.0, (num(lengthOf(({ const Value t172074 = ({ const Value t172073 = get(R6_72943, NM(732), SITE(108280)); truthy(t172073) ? t172073 : get(get(get(self, NM(4), SITE(108281)), NM(104), SITE(108282)), NM(732), SITE(108283)); }); truthy(t172074) ? t172074 : Value(array()); }), SITE(108284))) - 1.0))), 1); })) {
(void)({ const Value t172076 = get(self, NM(1294), SITE(108285)); invoke(t172076, NM(224), SITE(108286), nullptr, uint32_t(0)); });
}
Value K2_72947 = ({ Value t172077 = G.KIND8_2240; element(t172077, k_72946); }); Value z_72948 = ({ Arr* t172078 = array(2); spread(t172078, get(K2_72947, NM(522), SITE(108287))); t172078->push(({ const Value t172079 = self; invoke(t172079, NM(1391), SITE(108288), nullptr, uint32_t(0)); })); const Value t172078r = call(G.mix3_265, undefined, t172078->a, uint32_t(t172078->n)); keep(t172078); t172078r; }); Value v_72949 = ({ Arr* t172080 = array(2); spread(t172080, get(K2_72947, NM(296), SITE(108289))); t172080->push(({ const Value t172081 = self; invoke(t172081, NM(1391), SITE(108290), nullptr, uint32_t(0)); })); const Value t172080r = call(G.mix3_265, undefined, t172080->a, uint32_t(t172080->n)); keep(t172080); t172080r; }); double n3_72950 = Jround(num(({ Arr* t172082 = array(2); spread(t172082, get(K2_72947, NM(126), SITE(108291))); t172082->push(Value(Jpow(num(({ const Value t172083 = self; invoke(t172083, NM(1391), SITE(108292), nullptr, uint32_t(0)); })), 1.5))); const Value t172082r = call(G.mix3_265, undefined, t172082->a, uint32_t(t172082->n)); keep(t172082); t172082r; }))); Value pad3_72951 = add(({ Value t172086 = ({ const Value t172084 = get(K2_72947, NM(697), SITE(108293)); truthy(t172084) ? t172084 : Value(6.0); }); add(t172086, Value((truthy(({ const Value t172085 = get(K2_72947, NM(1055), SITE(108294)); truthy(t172085) ? t172085 : get(K2_72947, NM(49), SITE(108295)); })) ? (n3_72950 * 2.4) : 0.0))); }), Value(8.0)); double dir_72952 = (less(({ const Value t172087 = self; invoke(t172087, NM(1391), SITE(108296), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_72953 = ({ double t172090 = ({ double t172089 = (num(v_72949) * dir_72952); (t172089 - (num(({ const Value t172088 = get(st6_72941, NM(505), SITE(108297)); truthy(t172088) ? t172088 : Value(0.0); })) / 0.72)); }); (t172090 - num(get(st6_72941, NM(296), SITE(108298)))); }); double side8_72954 = ((std::fabs(rel_72953) < 2.0) ? (less(get(st6_72941, NM(296), SITE(108299)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_72953 < 0.0) ? 1.0 : (-1.0)));
Value g_72955 = made(SHAPE(1813), {k_72946, K2_72947, z_72948, v_72949, Value(n3_72950), pad3_72951, Value(dir_72952), (truthy(seen4_72942) ? ({ Value t172093 = get(st6_72941, NM(103), SITE(108300)); add(t172093, Value((num(({ const Value t172091[] = {Value((-num(get(st6_72941, NM(12), SITE(108301))))), get(st6_72941, NM(526), SITE(108302)), Value((0.15 + (0.75 * num(({ const Value t172092 = self; invoke(t172092, NM(1391), SITE(108303), nullptr, uint32_t(0)); })))))}; call(G.mix3_265, undefined, t172091, uint32_t(3)); })) * num(z_72948)))); }) : ({ Value t172094 = get(st6_72941, NM(103), SITE(108304)); add(t172094, ((side8_72954 > 0.0) ? add(Value((num(get(st6_72941, NM(526), SITE(108305))) * num(z_72948))), pad3_72951) : Value((((-num(get(st6_72941, NM(12), SITE(108306)))) * num(z_72948)) - num(pad3_72951))))); })), ({ Value t172097 = get(st6_72941, NM(873), SITE(108307)); add(t172097, Value((num(z_72948) * num(({ Arr* t172095 = array(2); spread(t172095, get(K2_72947, NM(145), SITE(108308))); t172095->push(({ const Value t172096 = self; invoke(t172096, NM(1391), SITE(108309), nullptr, uint32_t(0)); })); const Value t172095r = call(G.mix3_265, undefined, t172095->a, uint32_t(t172095->n)); keep(t172095); t172095r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t172098 = self; invoke(t172098, NM(1391), SITE(108310), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t172102 = (16.0 * num(({ const Value t172099 = get(K2_72947, NM(1207), SITE(108311)); truthy(t172099) ? t172099 : Value(1.0); }))); (t172102 * num(({ const Value t172100[] = {Value(0.8), Value(1.3), ({ const Value t172101 = self; invoke(t172101, NM(1391), SITE(108312), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172100, uint32_t(3)); }))); })), Value((less(({ const Value t172103 = self; invoke(t172103, NM(1391), SITE(108313), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t172104 = self; invoke(t172104, NM(1391), SITE(108314), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(108315)), Value(((num(({ const Value t172105 = self; invoke(t172105, NM(1391), SITE(108316), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach9_72956 = ((num(({ Value t172106 = get(st6_72941, NM(12), SITE(108317)); add(t172106, get(st6_72941, NM(526), SITE(108318))); })) * num(z_72948)) / Jmax(4.0, std::fabs(rel_72953)));
(void)({ const double t172109 = (reach9_72956 * num(({ const Value t172107[] = {Value(0.12), Value(0.4), ({ const Value t172108 = self; invoke(t172108, NM(1391), SITE(108319), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172107, uint32_t(3)); }))); set(g_72955, NM(638), Value(t172109), SITE(108320)); t172109; });
(void)({ const Value t172113 = ({ Value t172112 = get(g_72955, NM(638), SITE(108321)); add(t172112, ({ const Value t172110[] = {Value(14.0), Value(55.0), ({ const Value t172111 = self; invoke(t172111, NM(1391), SITE(108322), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172110, uint32_t(3)); })); }); set(g_72955, NM(143), t172113, SITE(108323)); t172113; });
(void)({ const Value t172114 = get(self, NM(117), SITE(108324)); ({ const Value t172115[] = {g_72955}; invoke(t172114, NM(2), SITE(108325), t172115, uint32_t(1)); }); });
if (truthy(get(K2_72947, NM(2358), SITE(108326)))) {
(void)({ const Value t172116 = get(self, NM(1457), SITE(108327)); ({ const Value t172117[] = {made(SHAPE(423), {get(K2_72947, NM(2358), SITE(108328)), z_72948, Value((side8_72954 * 0.8))})}; invoke(t172116, NM(2), SITE(108329), t172117, uint32_t(1)); }); });
}
return undefined;
}
// FIRES 72918
Value w11822(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_2446;
}
// silencer 72966
Value w11870(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_2453;
}
// function 74138
Value w11954(const Call& c) { (void)c;     const Value t173842 = listOf(c[0]); Value z_73892 = element(t173842, 0.0); Value gap3_73893 = element(t173842, 1.0); Value w_73894 = element(t173842, 2.0); Value h4_73895 = element(t173842, 3.0); 
return made(SHAPE(1834), {TX(12028), z_73892, gap3_73893, w_73894, h4_73895, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// function 74153
Value w11955(const Call& c) { (void)c;     const Value t173843 = listOf(c[0]); Value z_73896 = element(t173843, 0.0); Value gap3_73897 = element(t173843, 1.0); Value far8_73898 = element(t173843, 2.0); Value i_73899 = c[1]; 
return listed({made(SHAPE(1835), {TX(1807), Value((num(z_73896) * 1.04)), Value((num(gap3_73897) * 1.7)), (truthy(far8_73898) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far8_73898) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_73899, Value((less(i_73899, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1835), {TX(1808), z_73896, gap3_73897, (truthy(far8_73898) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far8_73898) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_73899, Value((less(i_73899, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// P15 76014
Value w12067(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74446 = c.fn->held_()[0]; const Value e_74447 = c.fn->held_()[1];  Value col_74457 = c[0]; 
return ({ const Value t175784 = self; ({ const Value t175785[] = {K2_74446, get(e_74447, NM(522), SITE(111011)), col_74457}; invoke(t175784, NM(193), SITE(111012), t175785, uint32_t(3)); }); });
}
// function 76861
Value w12134(const Call& c) { (void)c;   const Value c2_74759 = c.fn->held_()[0];  Value p_74831 = c[0]; Value i_74832 = c[1]; 
return ({ const Value t177100 = c2_74759; const Value t177101 = element(t177100, (truthy(i_74832) ? TX(257) : TX(258))); ({ const Value t177102[] = {element(p_74831, 0.0), element(p_74831, 1.0)}; call(t177101, t177100, t177102, uint32_t(2)); }); });
}
// function 77194
Value w12162(const Call& c) { (void)c;     Value a2_75050 = c[0]; Value b_75051 = c[1]; 
return add(a2_75050, b_75051);
}
// more 77590
Value w12191(const Call& c) { (void)c;   const Value box11_75402 = c.fn->held_()[0]; const Value f3_75403 = c.fn->held_()[1]; const double E2_75408 = num(c.fn->held_()[2]);  Value z_75423 = c[0]; 
return Value(({ double t178166 = ({ double t178164 = f12187(z_75423, box11_75402, E2_75408, f3_75403); (t178164 * f12188(z_75423, box11_75402, E2_75408, f3_75403)); }); (t178166 / ({ double t178165 = (((num(get(box11_75402, NM(4), SITE(112982))) * num(z_75423)) / num(f3_75403)) + 6.0); (t178165 * (((num(get(box11_75402, NM(140), SITE(112983))) * num(z_75423)) / num(f3_75403)) + 4.0)); })); }));
}
// l 77938
Value w12210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75760 = c[0]; Value s2_75761 = c[1]; Value w_75762 = c[2]; 
Value x_75763 = get(self, NM(7), SITE(113348));
(void)({ const Value t178673 = x_75763; invoke(t178673, NM(119), SITE(113349), nullptr, uint32_t(0)); });
(void)({ const Value t178674 = q2_75760; ({ const Value t178675[] = {Value(function(w12211, "", 2, {x_75763}, 2))}; invoke(t178674, NM(21), SITE(113350), t178675, uint32_t(1)); }); });
(void)({ const Value t178676 = self; ({ const Value t178677[] = {s2_75761, w_75762}; invoke(t178676, NM(190), SITE(113351), t178677, uint32_t(2)); }); });
return undefined;
}
// hand7 78557
Value f12280(double u_76041, double l_76042, double w_76043, Value c2_76044, Value p_76035) { Globals& G = *now_; if (missing(c2_76044)) c2_76044 = G.INK4_2425; 
return ({ const Value t179458 = p_76035; ({ const Value t179459[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_76041 * G.TAU29_2421)) * l_76042)), Value((std::cos((u_76041 * G.TAU29_2421)) * l_76042))})}), c2_76044, Value(w_76043)}; invoke(t179458, NM(117), SITE(113788), t179459, uint32_t(3)); }); });
}
// plan 79016
Value w12349(const Call& c) { (void)c;     Value i_76229 = c[0]; Value wide4_76230 = c[1]; Value G23_76231 = c[2]; 
return made(SHAPE(1876), {Value(array()), Value(object()), add(get(G23_76231, NM(186), SITE(114036)), Value(0.2)), Value((num(get(G23_76231, NM(394), SITE(114037))) - 0.5)), add(get(G23_76231, NM(166), SITE(114038)), Value(0.9)), add(get(G23_76231, NM(166), SITE(114039)), Value(1.4)), add(get(G23_76231, NM(166), SITE(114040)), Value(0.02))});
}
// hexOf2 81491
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76918 = c[0]; 
return add(TX(1791), ({ const Value t181229 = ({ const Value t181227 = Value(({ double t181226 = ({ double t181224 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t181222[] = {element(c2_76918, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181222, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t181224 + double(int32_t(u32(num(({ const Value t181223[] = {element(c2_76918, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181223, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t181226 + double(i32(num(({ const Value t181225[] = {element(c2_76918, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t181225, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t181228[] = {Value(16.0)}; invoke(t181227, NM(1202), SITE(114887), t181228, uint32_t(1)); }); }); ({ const Value t181230[] = {Value(1.0)}; invoke(t181229, NM(74), SITE(114888), t181230, uint32_t(1)); }); }));
}
// function 82080
Value w12541(const Call& c) { (void)c;   const double top3_77298 = num(c.fn->held_()[0]);  Value q2_77309 = c[0]; 
return listed({Value((num(element(q2_77309, 0.0)) / top3_77298)), Value((num(element(q2_77309, 1.0)) / top3_77298)), Value((num(element(q2_77309, 2.0)) / top3_77298)), Value((num(element(q2_77309, 3.0)) / top3_77298)), element(q2_77309, 4.0)});
}
// threepeaks 87534
Value w12597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77677 = c[0]; Value i_77678 = c[1]; Value T6_77679 = c[2]; 
Value g_77680 = ({ const Value t182908 = K2_77677; ({ const Value t182909[] = {Value(0.3), get(T6_77679, NM(302), SITE(115867)), Value(2.6)}; invoke(t182908, NM(34), SITE(115868), t182909, uint32_t(3)); }); }); Value P15_77681 = f419(K2_77677, T6_77679, made(SHAPE(1560), {g_77680, Value((less(({ const Value t182910 = T6_77679; ({ const Value t182911[] = {Value(1.0)}; invoke(t182910, NM(61), SITE(115869), t182911, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182912[] = {K2_77677, P15_77681, Value(330.0), Value(64.0), get(i_77678, NM(516), SITE(115870))}; call(G.scree_2732, undefined, t182912, uint32_t(5)); });
(void)({ const Value t182913[] = {K2_77677, P15_77681, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_77678, NM(516), SITE(115871)), Value(1.0))}; call(G.tower2_2731, undefined, t182913, uint32_t(6)); });
(void)({ const Value t182914[] = {K2_77677, P15_77681, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_77678, NM(516), SITE(115872)), Value(2.0))}; call(G.tower2_2731, undefined, t182914, uint32_t(6)); });
(void)({ const Value t182915[] = {K2_77677, P15_77681, Value(150.0), Value(150.0), Value(214.0), add(get(i_77678, NM(516), SITE(115873)), Value(3.0))}; call(G.tower2_2731, undefined, t182915, uint32_t(6)); });
(void)({ const Value t182916[] = {K2_77677, P15_77681, Value(40.0), Value(110.0), Value(252.0), add(get(i_77678, NM(516), SITE(115874)), Value(4.0))}; call(G.tower2_2731, undefined, t182916, uint32_t(6)); });
(void)({ const Value t182917[] = {K2_77677, P15_77681, Value(300.0), Value(34.0), add(get(i_77678, NM(516), SITE(115875)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2732, undefined, t182917, uint32_t(6)); });
return undefined;
}
// function 88035
Value w12644(const Call& c) { Globals& G = *now_; (void)c;   const Value X_78016 = c.fn->held_()[0]; const Value wide4_78017 = c.fn->held_()[1];  Value q2_78018 = c[0]; 
return ({ const Value t183850 = ({ const bool t183847 = equal(get(q2_78018, NM(83), SITE(116470)), TX(587)); !t183847 ? Value(t183847) : ({ Value t183846 = G.AIR6_2748; element(t183846, get(q2_78018, NM(603), SITE(116471))); }); }); !truthy(t183850) ? t183850 : Value(({ double t183849 = std::fabs((num(X_78016) - num(get(q2_78018, NM(103), SITE(116472))))); less(Value(t183849), add(({ Value t183848 = G.AIR6_2748; element(t183848, get(q2_78018, NM(603), SITE(116473))); }), wide4_78017), 0); })); });
}
// cottonwood 90201
Value w12900(const Call& c) { (void)c;     Value q2_79113 = c[0]; Value h4_79114 = c[1]; Value S44_79115 = c[2]; 
return get(S44_79115, NM(15), SITE(117796));
}
// shown 90619
Value w12910(const Call& c) { (void)c;     Value K2_79145 = c[0]; Value a2_79146 = c[1]; Value draw5_79147 = c[2]; 
if (less(a2_79146, Value(0.015), 0)) {
return undefined;
}
Value was_79148 = get(get(K2_79145, NM(186), SITE(117812)), NM(30), SITE(117813));
(void)({ Value t186134 = get(K2_79145, NM(186), SITE(117814)); ({ const double t186133 = (num(was_79148) * num(a2_79146)); set(t186134, NM(30), Value(t186133), SITE(117815)); t186133; }); });
(void)call(draw5_79147, undefined, nullptr, uint32_t(0));
(void)({ const Value t186135 = was_79148; set(get(K2_79145, NM(186), SITE(117816)), NM(30), t186135, SITE(117817)); t186135; });
return undefined;
}
// skull 91259
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79546 = c[0]; Value q2_79547 = c[1]; Value T6_79548 = c[2]; 
Value P15_79549 = ({ const Value t187632[] = {K2_79546, q2_79547, T6_79548}; call(G.at8_2887, undefined, t187632, uint32_t(3)); }); Value bone2_79550 = ({ const Value t187633 = K2_79546; ({ const Value t187634[] = {({ const Value t187635 = K2_79546; ({ const Value t187636[] = {({ const Value t187637 = get(K2_79546, NM(207), SITE(118777)); ({ const Value t187638[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t187637, NM(193), SITE(118778), t187638, uint32_t(1)); }); }), get(get(K2_79546, NM(207), SITE(118779)), NM(104), SITE(118780)), Value(0.08)}; invoke(t187635, NM(480), SITE(118781), t187636, uint32_t(3)); }); })}; invoke(t187633, NM(479), SITE(118782), t187634, uint32_t(1)); }); });
(void)({ const Value t187639 = T6_79548; ({ const Value t187640[] = {get(T6_79548, NM(7), SITE(118783)), get(T6_79548, NM(8), SITE(118784)), Value(0.8)}; invoke(t187639, NM(239), SITE(118785), t187640, uint32_t(3)); }); });
(void)({ const Value t187641 = P15_79549; ({ const Value t187642[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t187643 = T6_79548; ({ const Value t187644[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t187643, NM(204), SITE(118786), t187644, uint32_t(1)); }); })}; invoke(t187641, NM(487), SITE(118787), t187642, uint32_t(2)); }); });
(void)({ const Value t187645 = P15_79549; ({ const Value t187646[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T6_79548, NM(190), SITE(118788)), Value(Jmax(2.6, (0.11 * num(get(T6_79548, NM(302), SITE(118789))))))}; invoke(t187645, NM(210), SITE(118790), t187646, uint32_t(3)); }); });
(void)({ const Value t187647 = P15_79549; ({ const Value t187648[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_79550, Value(Jmax(1.5, (0.075 * num(get(T6_79548, NM(302), SITE(118791))))))}; invoke(t187647, NM(210), SITE(118792), t187648, uint32_t(3)); }); });
(void)({ const Value t187649 = P15_79549; ({ const Value t187650[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_79550}; invoke(t187649, NM(487), SITE(118793), t187650, uint32_t(2)); }); });
(void)({ const Value t187651 = P15_79549; ({ const Value t187652[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t187653 = K2_79546; ({ const Value t187654[] = {G.BLACK9_2844, Value(0.8)}; invoke(t187653, NM(479), SITE(118794), t187654, uint32_t(2)); }); })}; invoke(t187651, NM(349), SITE(118795), t187652, uint32_t(4)); }); });
(void)({ const Value t187655 = P15_79549; ({ const Value t187656[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t187657 = K2_79546; ({ const Value t187658[] = {G.BLACK9_2844, Value(0.8)}; invoke(t187657, NM(479), SITE(118796), t187658, uint32_t(2)); }); })}; invoke(t187655, NM(349), SITE(118797), t187656, uint32_t(4)); }); });
if (less(({ const Value t187659 = T6_79548; ({ const Value t187660[] = {Value(3.0)}; invoke(t187659, NM(61), SITE(118798), t187660, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t187661(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t187661.next();) { const Value t187662 = listOf(t187661.now()); Value a2_79551 = element(t187662, 0.0); Value b_79552 = element(t187662, 1.0);
{
(void)({ const Value t187663 = P15_79549; ({ const Value t187664[] = {a2_79551, b_79552, Value(0.1), ({ const Value t187665 = T6_79548; ({ const Value t187666[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t187665, NM(204), SITE(118799), t187666, uint32_t(1)); }); }), Value(true)}; invoke(t187663, NM(349), SITE(118800), t187664, uint32_t(5)); }); });
(void)({ const Value t187667 = P15_79549; ({ const Value t187668[] = {a2_79551, add(b_79552, Value(0.1)), Value(0.05), ({ const Value t187669 = T6_79548; ({ const Value t187670[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t187669, NM(204), SITE(118801), t187670, uint32_t(1)); }); })}; invoke(t187667, NM(349), SITE(118802), t187668, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 91290
Value w12974(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79568 = c.fn->held_()[0]; const Value q2_79569 = c.fn->held_()[1]; const Value T6_79570 = c.fn->held_()[2];   
return ({ const Value t187701 = G.littles3_2896; ({ const Value t187702[] = {K2_79568, q2_79569, T6_79570}; invoke(t187701, NM(3300), SITE(118819), t187702, uint32_t(3)); }); });
}
// function 91292
Value w12975(const Call& c) { (void)c;   const Value K2_79568 = c.fn->held_()[0]; const Value X_79577 = c.fn->held_()[1]; const Value q2_79569 = c.fn->held_()[2]; const double dir_79576 = num(c.fn->held_()[3]); const bool on14_79575 = truthy(c.fn->held_()[4]); const double go4_79574 = num(c.fn->held_()[5]); const double span7_79572 = num(c.fn->held_()[6]);   
return ({ const Value t187703 = K2_79568; ({ const Value t187704[] = {TX(1227), X_79577, get(q2_79569, NM(522), SITE(118820)), made(SHAPE(540), {Value(dir_79576), (on14_79575 ? Value((((go4_79574 * span7_79572) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on14_79575 ? 0.0 : (-0.25))), TX(12567), TX(12568), Value((num(get(K2_79568, NM(507), SITE(118821))) * 2.0))})}; invoke(t187703, NM(1161), SITE(118822), t187704, uint32_t(4)); }); });
}
// plot 91580
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79788 = c[0]; Value i_79789 = c[1]; 
double b_79790 = std::floor((num(i_79789) / 16.0)); Value l_79791 = f2825(sd_79788, b_79790); Value k_79792 = element(l_79791, (num(i_79789) - (b_79790 * 16.0))); double N8_79793 = (equal(k_79792, Value(0.0)) ? 9.0 : 4.0); Value all6_79794 = lengthOf(({ const Value t188309 = l_79791; ({ const Value t188310[] = {Value(function(w13009, "", 1, {k_79792}, 2))}; invoke(t188309, NM(70), SITE(119240), t188310, uint32_t(1)); }); }), SITE(119241)); Value o_79795 = lengthOf(({ const Value t188313 = ({ const Value t188311 = l_79791; ({ const Value t188312[] = {Value(0.0), Value((num(i_79789) - (b_79790 * 16.0)))}; invoke(t188311, NM(74), SITE(119242), t188312, uint32_t(2)); }); }); ({ const Value t188314[] = {Value(function(w13010, "", 1, {k_79792}, 2))}; invoke(t188313, NM(70), SITE(119243), t188314, uint32_t(1)); }); }), SITE(119244)); double at19_79796 = ((N8_79793 == 9.0) ? Jmod((Jmod(num(add(o_79795, Value((b_79790 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_79794, Value(1.0)) ? (1.0 + double(i32(b_79790) & i32(1.0))) : (equal(o_79795, Value((num(all6_79794) - 1.0))) ? 3.0 : Jmod(num(o_79795), 3.0))));
return made(SHAPE(1937), {element(element(G.KIND12_2898, k_79792), 0.0), element(element(G.KIND12_2898, k_79792), 1.0), Value((less(k_79792, Value(2.0), 0) ? 6.0 : ((equal(k_79792, Value(3.0)) || equal(k_79792, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at19_79796 + 0.5) / N8_79793))});
}
// chair 95237
Value w13299(const Call& c) { (void)c;     Value K2_81219 = c[0]; Value X_81220 = c[1]; Value z_81221 = c[2]; Value d_81222 = c[3]; Value t191716 = c[4]; if (t191716.undef()) t191716 = Value(0.0); Value i_81223 = t191716; 
const Value t191717 = K2_81219; needObject(t191717); Value c2_81224 = get(t191717, NM(186), SITE(121217)); double m3_81225 = ({ Value t191718 = get(K2_81219, NM(116), SITE(121218)); (num(t191718) / num(add(z_81221, get(K2_81219, NM(517), SITE(121219))))); }); Value x_81226 = ({ const Value t191719 = K2_81219; ({ const Value t191720[] = {X_81220, z_81221}; invoke(t191719, NM(523), SITE(121220), t191720, uint32_t(2)); }); }); Value y_81227 = (less(z_81221, Value(52.0), 0) ? ({ const Value t191721 = K2_81219; ({ const Value t191722[] = {({ const Value t191723 = get(K2_81219, NM(515), SITE(121221)); ({ const Value t191724[] = {X_81220}; invoke(t191723, NM(42), SITE(121222), t191724, uint32_t(1)); }); }), z_81221}; invoke(t191721, NM(524), SITE(121223), t191722, uint32_t(2)); }); }) : add(({ const Value t191725 = K2_81219; ({ const Value t191726[] = {({ const Value t191727 = get(K2_81219, NM(104), SITE(121224)); ({ const Value t191728[] = {X_81220, z_81221}; invoke(t191727, NM(81), SITE(121225), t191728, uint32_t(2)); }); }), z_81221}; invoke(t191725, NM(524), SITE(121226), t191726, uint32_t(2)); }); }), Value(1.0))); Value q2_81228 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_81223))) & i32(3.0)));
(void)({ const Value t191729 = c2_81224; invoke(t191729, NM(35), SITE(121227), nullptr, uint32_t(0)); });
(void)({ const Value t191730 = TX(225); set(c2_81224, NM(325), t191730, SITE(121228)); t191730; });
(void)({ Value t191731 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f13300(t191731, Jmax(0.7, (0.035 * m3_81225)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_81224, x_81226, d_81222, m3_81225, y_81227, K2_81219); });
(void)({ Value t191732 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f13300(t191732, Jmax(0.7, (0.035 * m3_81225)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_81224, x_81226, d_81222, m3_81225, y_81227, K2_81219); });
(void)f13300(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_81225)), q2_81228, c2_81224, x_81226, d_81222, m3_81225, y_81227, K2_81219);
(void)({ const Value t191733 = c2_81224; invoke(t191733, NM(40), SITE(121229), nullptr, uint32_t(0)); });
return undefined;
}
// mascots 95695
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81561 = c[0]; Value q2_81562 = c[1]; Value T6_81563 = c[2]; 
if (less(get(get(K2_81561, NM(504), SITE(121710)), NM(542), SITE(121711)), Value(0.3), 1)) {
return undefined;
}
Value P15_81564 = f419(K2_81561, T6_81563, undefined); Value c2_81565 = ({ Value t192415 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t192415, Jmod(std::fabs(num(get(q2_81562, NM(532), SITE(121712)))), 3.0)); });
(void)({ const Value t192416 = P15_81564; ({ const Value t192417[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_81565}; invoke(t192416, NM(487), SITE(121713), t192417, uint32_t(2)); }); });
(void)({ const Value t192418 = P15_81564; ({ const Value t192419[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_81565}; invoke(t192418, NM(349), SITE(121714), t192419, uint32_t(4)); }); });
(void)({ const Value t192420 = P15_81564; ({ const Value t192421[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_81565}; invoke(t192420, NM(349), SITE(121715), t192421, uint32_t(4)); }); });
(void)({ const Value t192422 = P15_81564; ({ const Value t192423[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_81565}; invoke(t192422, NM(349), SITE(121716), t192423, uint32_t(4)); }); });
(void)({ const Value t192424 = P15_81564; ({ const Value t192425[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t192424, NM(490), SITE(121717), t192425, uint32_t(6)); }); });
(void)({ const Value t192426 = P15_81564; ({ const Value t192427[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t192426, NM(349), SITE(121718), t192427, uint32_t(5)); }); });
(void)({ const Value t192428 = P15_81564; ({ const Value t192429[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t192428, NM(488), SITE(121719), t192429, uint32_t(5)); }); });
(void)({ const Value t192430 = P15_81564; ({ const Value t192431[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t192430, NM(488), SITE(121720), t192431, uint32_t(5)); }); });
(void)({ const Value t192432 = P15_81564; ({ const Value t192433[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t192432, NM(133), SITE(121721), t192433, uint32_t(6)); }); });
(void)({ const Value t192434 = P15_81564; ({ const Value t192435[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t192434, NM(133), SITE(121722), t192435, uint32_t(6)); }); });
(void)({ const Value t192436[] = {K2_81561, q2_81562, Value(0.0), made(SHAPE(1981), {Value(0.7), Value(1.0), TX(1417)})}; call(G.one7_3028, undefined, t192436, uint32_t(4)); });
(void)({ const Value t192437[] = {K2_81561, q2_81562, Value(3.2), made(SHAPE(299), {TX(1079), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192437, uint32_t(5)); });
return undefined;
}
// snowshoes 95956
Value w13389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81705 = c[0]; Value q2_81706 = c[1]; Value T6_81707 = c[2]; 
(void)({ const Value t192838[] = {K2_81705, q2_81706, Value(2.0), Value(6.0), made(SHAPE(1997), {TX(1074), Value(3.0)})}; call(G.walkers_3042, undefined, t192838, uint32_t(5)); });
return undefined;
}
// sheepdrive 95986
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81731 = c[0]; Value q2_81732 = c[1]; Value T6_81733 = c[2]; 
Value g_81734 = ({ const Value t192892[] = {K2_81731, Value(90.0), Value(1.0), Value((num(({ const Value t192893 = T6_81733; ({ const Value t192894[] = {Value(1.0)}; invoke(t192893, NM(61), SITE(121997), t192894, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192892, uint32_t(4)); }); Value d_81735 = ({ const Value t192895 = get(g_81734, NM(370), SITE(121998)); truthy(t192895) ? t192895 : Value(1.0); });
{ double e_81736 = 0.0;
for (; (e_81736 < 16.0); (e_81736 = (e_81736 + 1.0))) {
(void)({ const Value t192897 = K2_81731; ({ const Value t192898[] = {TX(1688), Value(({ Value t192902 = ({ Value t192899 = get(q2_81732, NM(103), SITE(121999)); add(t192899, get(g_81734, NM(7), SITE(122000))); }); (num(t192902) - (num(d_81735) * ({ double t192901 = (e_81736 * 1.15); (t192901 + (num(({ const Value t192900[] = {get(q2_81732, NM(532), SITE(122001)), Value(e_81736)}; call(G.hash_268, undefined, t192900, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t192904 = get(q2_81732, NM(522), SITE(122002)); add(t192904, Value((num(({ const Value t192903[] = {get(q2_81732, NM(532), SITE(122003)), Value(e_81736), Value(2.0)}; call(G.hash_268, undefined, t192903, uint32_t(3)); })) * 2.4))); }), made(SHAPE(515), {d_81735, Value(({ double t192905 = (num(get(K2_81731, NM(507), SITE(122004))) * 4.0); (t192905 + (e_81736 * 1.7)); })), (truthy(Jmod(e_81736, 9.0)) ? TX(12925) : TX(1088)), TX(12926)})}; invoke(t192897, NM(1161), SITE(122005), t192898, uint32_t(4)); }); });
} }
(void)({ const Value t192906 = K2_81731; ({ const Value t192907[] = {TX(970), Value(({ Value t192909 = ({ Value t192908 = get(q2_81732, NM(103), SITE(122006)); add(t192908, get(g_81734, NM(7), SITE(122007))); }); (num(t192909) - (num(d_81735) * 20.6)); })), get(q2_81732, NM(522), SITE(122008)), made(SHAPE(515), {d_81735, Value((num(get(K2_81731, NM(507), SITE(122009))) * 7.0)), TX(12927), TX(12919)})}; invoke(t192906, NM(1161), SITE(122010), t192907, uint32_t(4)); }); });
(void)f2950(K2_81731, q2_81732, ({ Value t192910 = get(g_81734, NM(7), SITE(122011)); (num(t192910) - (num(d_81735) * 23.6)); }), d_81735, 1.0, T6_81733, MISSING);
return undefined;
}
// chipmunk 96044
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81765 = c[0]; Value q2_81766 = c[1]; Value T6_81767 = c[2]; 
double u_81768 = Jmod((num(get(K2_81765, NM(507), SITE(122032))) * 0.3), 1.0); double a2_81769 = ((-2.0) + (4.0 * num(({ const Value t192966[] = {Value(u_81768), Value(0.3), Value(0.55)}; call(G.ease_267, undefined, t192966, uint32_t(3)); }))));
Value P15_81770 = f419(K2_81765, T6_81767, undefined); double h4_81771 = (((u_81768 > 0.3) && (u_81768 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K2_81765, NM(507), SITE(122033))) * 20.0)))) : 0.0); double up6_81772 = ((u_81768 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t192967 = T6_81767; ({ const Value t192968[] = {({ Value t192969 = get(T6_81767, NM(7), SITE(122034)); add(t192969, Value((a2_81769 * num(get(T6_81767, NM(302), SITE(122035)))))); }), get(T6_81767, NM(8), SITE(122036)), Value(0.16)}; invoke(t192967, NM(239), SITE(122037), t192968, uint32_t(3)); }); });
(void)({ const Value t192970 = P15_81770; ({ const Value t192971[] = {Value(a2_81769), Value(function(w13401, "", 0, {P15_81770, Value(h4_81771), T6_81767, Value(up6_81772)}, 2))}; invoke(t192970, NM(224), SITE(122038), t192971, uint32_t(2)); }); });
return undefined;
}
// bare3 98024
Value w13573(const Call& c) { (void)c;     Value l_82802 = c[0]; 
(void)({ const bool t195235 = true; set(l_82802, NM(294), Value(t195235), SITE(123323)); t195235; });
return l_82802;
}
// shoreline 99778
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83908 = c[0]; Value i_83909 = c[1]; Value T6_83910 = c[2]; Value d_83911 = c[3]; 
Value z_83912 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t198291[] = {get(get(K2_83908, NM(515), SITE(125306)), NM(516), SITE(125307)), Value(620.0), Value((num(get(i_83909, NM(103), SITE(125308))) / 900.0))}; call(G.noise_269, undefined, t198291, uint32_t(3)); })))))), d_83911); double m3_83913 = ({ Value t198292 = get(K2_83908, NM(116), SITE(125309)); (num(t198292) / num(add(z_83912, get(K2_83908, NM(517), SITE(125310))))); });
return ({ Obj* t198293 = object(4); copyInto(t198293, T6_83910); t198293->put(NM(522), z_83912); t198293->put(NM(302), Value(m3_83913)); t198293->put(NM(481), ({ const Value t198294 = K2_83908; ({ const Value t198295[] = {get(i_83909, NM(103), SITE(125311)), z_83912}; invoke(t198294, NM(523), SITE(125312), t198295, uint32_t(2)); }); })); Value{t198293}; });
}
// mat5 100132
Value f13815(Value q2_83962, Value K2_83948, Value T6_83951) { 
return ({ const Value t198527 = K2_83948; ({ const Value t198528[] = {({ const Value t198529 = T6_83951; ({ const Value t198530[] = {q2_83962}; invoke(t198529, NM(892), SITE(125447), t198530, uint32_t(1)); }); })}; invoke(t198527, NM(479), SITE(125448), t198528, uint32_t(1)); }); });
}
// function 101144
Value w13959(const Call& c) { (void)c;   const Value leafy_84519 = c.fn->held_()[0]; const double x_84535 = num(c.fn->held_()[1]); const double l_84537 = num(c.fn->held_()[2]); Box* y_84540 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value d_84541 = c[0]; 
return ({ const Value t199860 = leafy_84519; ({ const Value t199861[] = {Value(function(w13960, "", 1, {Value(x_84535), Value(l_84537), Value(reinterpret_cast<uint64_t>(y_84540), 0), d_84541}, 2))}; invoke(t199860, NM(73), SITE(126192), t199861, uint32_t(1)); }); });
}
// petrol 102807
Value w14068(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85312 = c[0]; Value q2_85313 = c[1]; Value T6_85314 = c[2]; 
const Value t202078 = T6_85314; needObject(t202078); Value m3_85315 = get(t202078, NM(302), SITE(127563)); Value r4_85316 = get(t202078, NM(61), SITE(127564)); Value P15_85317 = ({ const Value t202079[] = {K2_85312, get(T6_85314, NM(7), SITE(127565)), get(T6_85314, NM(8), SITE(127566)), m3_85315, get(T6_85314, NM(190), SITE(127567))}; call(G.pen5_3198, undefined, t202079, uint32_t(5)); }); Value f3_85318 = get(T6_85314, NM(204), SITE(127568));
(void)({ const Value t202080 = T6_85314; ({ const Value t202081[] = {get(T6_85314, NM(7), SITE(127569)), get(T6_85314, NM(8), SITE(127570)), Value(1.0)}; invoke(t202080, NM(239), SITE(127571), t202081, uint32_t(3)); }); });
(void)({ const double t202082 = 0.9; set(get(K2_85312, NM(186), SITE(127572)), NM(290), Value(t202082), SITE(127573)); t202082; });
(void)({ const Value t202083 = P15_85317; ({ const Value t202084[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t202085[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_85318, undefined, t202085, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_85315))))}; invoke(t202083, NM(210), SITE(127574), t202084, uint32_t(3)); }); });
{ double e_85320 = 0.0;
for (; (e_85320 < 8.0); (e_85320 = (e_85320 + 1.0))) {
{
double a2_85321 = ((-0.86) + (Jmod(e_85320, 4.0) * 0.4)); double b_85322 = ((e_85320 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t202087 = P15_85317; ({ const Value t202088[] = {Value(a2_85321), Value(b_85322), Value(0.22), Value(0.3), ({ const Value t202089[] = {(truthy(Jmod(e_85320, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_85318, undefined, t202089, uint32_t(1)); })}; invoke(t202087, NM(488), SITE(127575), t202088, uint32_t(5)); }); });
(void)({ const Value t202090 = P15_85317; ({ const Value t202091[] = {Value((a2_85321 + 0.07)), Value((b_85322 + 0.3)), Value(0.08), Value(0.12), ({ const Value t202092[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_85318, undefined, t202092, uint32_t(1)); }), Value(false)}; invoke(t202090, NM(488), SITE(127576), t202091, uint32_t(6)); }); });
}
} }
(void)({ const Value t202093 = P15_85317; ({ const Value t202094[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t202095[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_85318, undefined, t202095, uint32_t(1)); })}; invoke(t202093, NM(488), SITE(127577), t202094, uint32_t(5)); }); });
(void)({ const Value t202096 = P15_85317; ({ const Value t202097[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t202096, NM(210), SITE(127578), t202097, uint32_t(1)); }); });
Value oil3_85319 = ({ const Value t202099 = ({ const Value t202098[] = {get(K2_85312, NM(515), SITE(127579)), get(q2_85313, NM(103), SITE(127580)), TX(4113)}; call(G.wordAt_1196, undefined, t202098, uint32_t(3)); }); truthy(t202099) ? t202099 : TX(13128); });
(void)({ const Value t202100 = P15_85317; ({ const Value t202101[] = {oil3_85319, Value(1.75), Value(0.74), ({ const Value t202102[] = {oil3_85319, Value(1.2), Value(0.38)}; call(G.fitOf_1205, undefined, t202102, uint32_t(3)); }), ({ const Value t202103 = K2_85312; ({ const Value t202104[] = {({ const Value t202105 = get(K2_85312, NM(207), SITE(127581)); ({ const Value t202106[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t202105, NM(193), SITE(127582), t202106, uint32_t(1)); }); })}; invoke(t202103, NM(479), SITE(127583), t202104, uint32_t(1)); }); })}; invoke(t202100, NM(39), SITE(127584), t202101, uint32_t(5)); }); });
if (less(({ const Value t202107[] = {Value(1.0)}; call(r4_85316, undefined, t202107, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t202108[] = {P15_85317, Value((-2.0)), ({ const Value t202109[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_85318, undefined, t202109, uint32_t(1)); })}; call(G.stool_3263, undefined, t202108, uint32_t(3)); });
(void)({ const Value t202110 = K2_85312; ({ const Value t202111[] = {Value((num(get(q2_85313, NM(103), SITE(127585))) - 2.0)), get(q2_85313, NM(522), SITE(127586)), ({ Obj* t202112 = object(2); copyInto(t202112, ({ const Value t202113 = K2_85312; ({ const Value t202114[] = {get(q2_85313, NM(532), SITE(127587))}; invoke(t202113, NM(578), SITE(127588), t202114, uint32_t(1)); }); })); t202112->put(NM(361), TX(1324)); Value{t202112}; })}; invoke(t202110, NM(579), SITE(127589), t202111, uint32_t(3)); }); });
}
}
if (less(({ const Value t202115[] = {Value(2.0)}; call(r4_85316, undefined, t202115, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202116[] = {K2_85312, add(get(q2_85313, NM(103), SITE(127590)), Value(4.0)), get(q2_85313, NM(522), SITE(127591)), add(get(q2_85313, NM(532), SITE(127592)), Value(2.0))}; call(G.scoot_3265, undefined, t202116, uint32_t(4)); });
}
return undefined;
}
// function 106648
Value w14333(const Call& c) { (void)c;   const Value q2_87285 = c.fn->held_()[0]; const Value K2_87284 = c.fn->held_()[1];  Value X_87291 = c[0]; 
return (less(get(q2_87285, NM(522), SITE(131068)), Value(52.0), 0) ? ({ const Value t207752 = get(K2_87284, NM(515), SITE(131063)); ({ const Value t207753[] = {X_87291}; invoke(t207752, NM(42), SITE(131064), t207753, uint32_t(1)); }); }) : ({ const Value t207754 = get(K2_87284, NM(104), SITE(131065)); ({ const Value t207755[] = {X_87291, get(q2_87285, NM(522), SITE(131066))}; invoke(t207754, NM(81), SITE(131067), t207755, uint32_t(2)); }); }));
}
// pounding 106748
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87361 = c[0]; Value q2_87362 = c[1]; Value T6_87363 = c[2]; 
Value P15_87364 = ({ const Value t207948[] = {K2_87361, get(T6_87363, NM(7), SITE(131207)), get(T6_87363, NM(8), SITE(131208)), get(T6_87363, NM(302), SITE(131209)), get(T6_87363, NM(190), SITE(131210))}; call(G.pen5_3198, undefined, t207948, uint32_t(5)); }); Value f3_87365 = get(T6_87363, NM(204), SITE(131211)); double w_87366 = (num(get(K2_87361, NM(507), SITE(131212))) * 4.4);
(void)({ const Value t207949 = P15_87364; ({ const Value t207950[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t207951[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_87365, undefined, t207951, uint32_t(1)); })}; invoke(t207949, NM(487), SITE(131213), t207950, uint32_t(2)); }); });
for (Walk t207952(listed({Value((-1.0)), Value(1.0)})); t207952.next();) { Value d_87367 = t207952.now();
{
double u_87368 = ((std::sin((w_87366 + (less(d_87367, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t207953 = K2_87361; ({ const Value t207954[] = {({ Value t207955 = get(q2_87362, NM(103), SITE(131214)); add(t207955, Value((num(d_87367) * 0.8))); }), get(q2_87362, NM(522), SITE(131215)), ({ Obj* t207956 = object(3); copyInto(t207956, ({ const Value t207957 = K2_87361; ({ const Value t207958[] = {add(get(q2_87362, NM(532), SITE(131216)), d_87367)}; invoke(t207957, NM(578), SITE(131217), t207958, uint32_t(1)); }); })); t207956->put(NM(361), TX(1080)); t207956->put(NM(370), Value((-num(d_87367)))); Value{t207956}; })}; invoke(t207953, NM(579), SITE(131218), t207954, uint32_t(3)); }); });
(void)({ const Value t207959 = P15_87364; ({ const Value t207960[] = {listed({listed({listed({Value((num(d_87367) * 0.1)), Value((0.5 + (0.5 * u_87368)))}), listed({Value((num(d_87367) * 0.26)), Value((1.9 + (0.5 * u_87368)))})})}), ({ const Value t207961[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_87365, undefined, t207961, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_87363, NM(302), SITE(131219))))))}; invoke(t207959, NM(210), SITE(131220), t207960, uint32_t(3)); }); });
Value c0_87369 = ({ const Value t207962[] = {({ Value t207963 = G.STRONG_3112; element(t207963, Jmod(double(i32(num(add(add(get(q2_87362, NM(532), SITE(131221)), d_87367), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_87365, undefined, t207962, uint32_t(1)); });
(void)({ const Value t207964 = P15_87364; ({ const Value t207965[] = {listed({listed({Value(((num(d_87367) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_87367) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_87367) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_87367) * 0.8) + 0.2)), Value(1.0)})}), c0_87369}; invoke(t207964, NM(487), SITE(131222), t207965, uint32_t(2)); }); });
}
}
(void)({ const Value t207966 = P15_87364; ({ const Value t207967[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t207968[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_87365, undefined, t207968, uint32_t(1)); })}; invoke(t207966, NM(487), SITE(131223), t207967, uint32_t(2)); }); });
{ double e_87370 = 0.0;
for (; (e_87370 < 3.0); (e_87370 = (e_87370 + 1.0))) {
(void)({ const Value t207970 = K2_87361; ({ const Value t207971[] = {TX(1486), ({ Value t207972 = add(get(q2_87362, NM(103), SITE(131224)), Value(2.0)); add(t207972, Value((e_87370 * 0.7))); }), Value((num(get(q2_87362, NM(522), SITE(131225))) - 0.2)), made(SHAPE(2108), {Value((truthy(double(i32(e_87370) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t207973 = get(K2_87361, NM(507), SITE(131226)); add(t207973, Value(e_87370)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t207974 = listed({TX(13206), TX(13207), TX(13058)}); element(t207974, e_87370); })})}; invoke(t207970, NM(1161), SITE(131227), t207971, uint32_t(4)); }); });
} }
return undefined;
}
// species 107391
Value w14401(const Call& c) { (void)c;     Value r4_87597 = c[0]; 
return (less(r4_87597, Value(0.4), 0) ? listed({TX(2230), Value(4.0), Value(7.0)}) : (less(r4_87597, Value(0.64), 0) ? listed({TX(2178), Value(5.0), Value(9.0)}) : (less(r4_87597, Value(0.84), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : listed({TX(2017), Value(0.8), Value(1.8)}))));
}
// soup 108219
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87655 = c[0]; 
const Value t208433 = S44_87655; needObject(t208433); Value P15_87656 = get(t208433, NM(892), SITE(131465)); Value mat5_87657 = get(t208433, NM(484), SITE(131466)); Value K2_87658 = get(t208433, NM(1204), SITE(131467));
(void)({ const Value t208434[] = {S44_87655, Value((-1.2)), ({ const Value t208435 = S44_87655; ({ const Value t208436[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208435, NM(1137), SITE(131468), t208436, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7732, undefined, t208434, uint32_t(4)); });
(void)({ const Value t208437[] = {S44_87655, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_3385, undefined, t208437, uint32_t(4)); });
(void)({ const Value t208438 = P15_87656; ({ const Value t208439[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t208440 = K2_87658; ({ const Value t208441[] = {({ const Value t208442 = K2_87658; ({ const Value t208443[] = {({ const Value t208444 = get(K2_87658, NM(207), SITE(131469)); ({ const Value t208445[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t208444, NM(193), SITE(131470), t208445, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t208446 = (0.7 * num(get(S44_87655, NM(66), SITE(131471)))); (t208446 * num(get(S44_87655, NM(143), SITE(131472)))); }))}; invoke(t208442, NM(480), SITE(131473), t208443, uint32_t(3)); }); }), Value(0.7)}; invoke(t208440, NM(479), SITE(131474), t208441, uint32_t(2)); }); })}; invoke(t208438, NM(488), SITE(131475), t208439, uint32_t(5)); }); });
(void)({ const Value t208447 = P15_87656; ({ const Value t208448[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t208449[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_87657, undefined, t208449, uint32_t(1)); })}; invoke(t208447, NM(487), SITE(131476), t208448, uint32_t(2)); }); });
(void)({ const Value t208450 = S44_87655; ({ const Value t208451[] = {Value(function(w14435, "", 0, {S44_87655}, 2))}; invoke(t208450, NM(233), SITE(131477), t208451, uint32_t(1)); }); });
(void)f3071(S44_87655, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t208452 = S44_87655; ({ const Value t208453[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t208452, NM(1672), SITE(131478), t208453, uint32_t(3)); }); });
return undefined;
}
// function 108348
Value w14453(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87701 = c.fn->held_()[0]; const Value P15_87702 = c.fn->held_()[1]; const Value mat5_87703 = c.fn->held_()[2];   
{ double k_87705 = 0.0;
for (; (k_87705 < 3.0); (k_87705 = (k_87705 + 1.0))) {
{ double e_87706 = 0.0;
for (; (e_87706 < 7.0); (e_87706 = (e_87706 + 1.0))) {
{
double x_87707 = ((-1.5) + (e_87706 * 0.5)); double y_87708 = (0.52 + (k_87705 * 0.6)); Value q2_87709 = ({ Value t208657 = G.PLASTIC_3161; element(t208657, Jmod(double(i32(num(({ double t208656 = ({ double t208655 = (e_87706 * 3.0); (t208655 + (k_87705 * 2.0)); }); add(Value(t208656), get(S44_87701, NM(532), SITE(131589))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t208658 = P15_87702; ({ const Value t208659[] = {listed({listed({Value((x_87707 - 0.19)), Value(y_87708)}), listed({Value((x_87707 - 0.2)), Value((y_87708 + 0.16))}), listed({Value((x_87707 - 0.1)), Value((y_87708 + 0.3))}), listed({Value((x_87707 + 0.08)), Value((y_87708 + 0.31))}), listed({Value((x_87707 + 0.19)), Value((y_87708 + 0.18))}), listed({Value((x_87707 + 0.2)), Value((y_87708 + 0.06))})}), ({ const Value t208660[] = {q2_87709}; call(mat5_87703, undefined, t208660, uint32_t(1)); })}; invoke(t208658, NM(487), SITE(131590), t208659, uint32_t(2)); }); });
(void)({ const Value t208661 = P15_87702; ({ const Value t208662[] = {Value((x_87707 + 0.02)), Value((y_87708 + 0.1)), Value(0.17), Value(0.09), ({ const Value t208663 = get(S44_87701, NM(1204), SITE(131591)); ({ const Value t208664[] = {G.BLACK11_3160, Value(0.5)}; invoke(t208663, NM(479), SITE(131592), t208664, uint32_t(2)); }); }), Value(false)}; invoke(t208661, NM(488), SITE(131593), t208662, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 108405
Value w14462(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87732 = c.fn->held_()[0];   
return ({ const Value t208757[] = {S44_87732, Value(2.6), Value(1.0), made(SHAPE(124), {TX(636), Value((-1.0))})}; call(G.sit_3381, undefined, t208757, uint32_t(4)); });
}
// seaoats 109703
Value w14584(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209500[] = {G.seaoats_3461}; call(G.soft4_3462, undefined, t209500, uint32_t(1)); });
}
// function 109749
Value w14590(const Call& c) { (void)c;   const Value k_88156 = c.fn->held_()[0];  Value q2_88157 = c[0]; 
return Value((truthy(element(q2_88157, k_88156)) ? 1.0 : 0.0));
}
// ranch 110723
Value w14647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88627 = c[0]; Value i_88628 = c[1]; Value T6_88629 = c[2]; 
const Value t211127 = T6_88629; needObject(t211127); Value r4_88630 = get(t211127, NM(61), SITE(133011)); Value P15_88631 = ({ const Value t211128[] = {K2_88627, i_88628, T6_88629}; call(G.begin_3445, undefined, t211128, uint32_t(3)); }); Value q2_88632 = ({ const Value t211129 = T6_88629; ({ const Value t211130[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t211129, NM(484), SITE(133012), t211130, uint32_t(1)); }); });
(void)({ const Value t211131 = P15_88631; ({ const Value t211132[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t211133 = T6_88629; ({ const Value t211134[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t211133, NM(484), SITE(133013), t211134, uint32_t(1)); }); })}; invoke(t211131, NM(488), SITE(133014), t211132, uint32_t(5)); }); });
(void)({ const Value t211135 = P15_88631; ({ const Value t211136[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t211137 = T6_88629; ({ const Value t211138[] = {element(G.TIN4_3443, 1.0)}; invoke(t211137, NM(484), SITE(133015), t211138, uint32_t(1)); }); })}; invoke(t211135, NM(487), SITE(133016), t211136, uint32_t(2)); }); });
(void)({ const Value t211139 = P15_88631; ({ const Value t211140[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t211141 = T6_88629; ({ const Value t211142[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t211141, NM(484), SITE(133017), t211142, uint32_t(1)); }); })}; invoke(t211139, NM(488), SITE(133018), t211140, uint32_t(5)); }); });
(void)({ const Value t211143 = P15_88631; ({ const Value t211144[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_88632, Value(1.0)}; invoke(t211143, NM(210), SITE(133019), t211144, uint32_t(3)); }); });
(void)({ const Value t211145 = P15_88631; ({ const Value t211146[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_88632}; invoke(t211145, NM(488), SITE(133020), t211146, uint32_t(5)); }); });
(void)({ const Value t211147 = P15_88631; ({ const Value t211148[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t211149 = T6_88629; ({ const Value t211150[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t211149, NM(484), SITE(133021), t211150, uint32_t(1)); }); })}; invoke(t211147, NM(487), SITE(133022), t211148, uint32_t(2)); }); });
(void)({ const Value t211151 = P15_88631; ({ const Value t211152[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t211153[] = {K2_88627, ({ const Value t211154[] = {Value(1.0)}; call(r4_88630, undefined, t211154, uint32_t(1)); })}; call(G.pane7_3197, undefined, t211153, uint32_t(2)); })}; invoke(t211151, NM(488), SITE(133023), t211152, uint32_t(5)); }); });
(void)({ const Value t211155 = P15_88631; ({ const Value t211156[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t211157[] = {K2_88627, ({ const Value t211158[] = {Value(2.0)}; call(r4_88630, undefined, t211158, uint32_t(1)); })}; call(G.pane7_3197, undefined, t211157, uint32_t(2)); })}; invoke(t211155, NM(488), SITE(133024), t211156, uint32_t(5)); }); });
(void)({ const Value t211159 = P15_88631; ({ const Value t211160[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t211161 = T6_88629; ({ const Value t211162[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t211161, NM(484), SITE(133025), t211162, uint32_t(1)); }); })}; invoke(t211159, NM(488), SITE(133026), t211160, uint32_t(5)); }); });
Value l_88633 = Value(array());
{ double x_88634 = (-34.0);
for (; (x_88634 <= 34.0); (void)(x_88634 = (x_88634 + 3.4))) {
(void)({ const Value t211164 = l_88633; ({ const Value t211165[] = {listed({listed({Value(x_88634), Value((-1.4))}), listed({Value(x_88634), Value(0.1)})})}; invoke(t211164, NM(2), SITE(133027), t211165, uint32_t(1)); }); });
} }
for (Walk t211166(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t211166.next();) { Value y_88635 = t211166.now();
(void)({ const Value t211167 = l_88633; ({ const Value t211168[] = {listed({listed({Value((-34.0)), y_88635}), listed({Value(34.0), y_88635})})}; invoke(t211167, NM(2), SITE(133028), t211168, uint32_t(1)); }); });
}
(void)({ const Value t211169 = P15_88631; ({ const Value t211170[] = {l_88633, q2_88632, Value(1.2)}; invoke(t211169, NM(210), SITE(133029), t211170, uint32_t(3)); }); });
if (less(get(get(K2_88627, NM(207), SITE(133030)), NM(65), SITE(133031)), Value(0.7), 0)) {
{ double e_88636 = 0.0;
for (; (e_88636 < 4.0); (e_88636 = (e_88636 + 1.0))) {
(void)({ const Value t211172 = K2_88627; ({ const Value t211173[] = {TX(1435), Value(({ double t211176 = ({ double t211174 = (num(get(i_88628, NM(103), SITE(133032))) - 26.0); (t211174 + (e_88636 * 14.0)); }); (t211176 + (2.0 * std::sin(({ double t211175 = (num(get(K2_88627, NM(507), SITE(133033))) * 0.05); (t211175 + e_88636); })))); })), Value((num(get(i_88628, NM(522), SITE(133034))) - 3.0)), made(SHAPE(1929), {Value((less(({ const Value t211177[] = {Value((10.0 + e_88636))}; call(r4_88630, undefined, t211177, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211178 = (num(get(K2_88627, NM(507), SITE(133035))) * 0.2); (t211178 + (e_88636 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t211179 = listed({TX(12513), TX(12514), TX(12515), TX(13370)}); element(t211179, e_88636); }), TX(1026), Value(({ double t211180 = (num(get(K2_88627, NM(507), SITE(133036))) * 1.3); (t211180 + e_88636); }))})}; invoke(t211172, NM(1161), SITE(133037), t211173, uint32_t(4)); }); });
} }
}
(void)({ Value t211183 = get(i_88628, NM(516), SITE(133038)); f3305(K2_88627, P15_88631, Value(25.0), Value(12.0), t211183, ({ const Value t211181 = T6_88629; ({ const Value t211182[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t211181, NM(484), SITE(133039), t211182, uint32_t(1)); }); }), TX(2243)); });
return undefined;
}
// function 110773
Value w14651(const Call& c) { (void)c;   const Value time_88659 = c.fn->held_()[0]; const double R6_88667 = num(c.fn->held_()[1]);  Value __88677 = c[0]; Value e_88678 = c[1]; 
double a2_88679 = ({ double t211339 = ((num(e_88678) / 8.0) * M_PI); (t211339 + (num(time_88659) * 0.06)); });
return listed({listed({Value((50.0 - (R6_88667 * std::cos(a2_88679)))), Value((27.0 - (R6_88667 * std::sin(a2_88679))))}), listed({Value((50.0 + (R6_88667 * std::cos(a2_88679)))), Value((27.0 + (R6_88667 * std::sin(a2_88679))))})});
}
// S_3 111514
Value f14727(Value l_89246, double k_89243) { 
return ({ const Value t212931 = l_89246; ({ const Value t212932[] = {Value(function(w14728, "", 1, {Value(k_89243)}, 2))}; invoke(t212931, NM(16), SITE(134174), t212932, uint32_t(1)); }); });
}
// function 114600
Value w14980(const Call& c) { (void)c;     Value e_90720 = c[0]; 
return Value(less(get(get(e_90720, NM(504), SITE(136524)), NM(542), SITE(136525)), Value(0.3), 0));
}
// function 114642
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value e_90722 = c[0]; 
return ({ const Value t217233 = ({ const Value t217232[] = {e_90722}; call(G.day15_3583, undefined, t217232, uint32_t(1)); }); !truthy(t217233) ? t217233 : Value(less(get(get(e_90722, NM(504), SITE(136526)), NM(608), SITE(136527)), Value(14.0), 1)); });
}
// old 116492
Value w15147(const Call& c) { (void)c;     Value r4_91421 = c[0]; 
return Value((9.6 + (5.4 * num(r4_91421))));
}
// paint 117834
Value w15261(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91805 = c.fn->held_()[0]; const Value z_91807 = c.fn->held_()[1]; const double v_91811 = num(c.fn->held_()[2]); const Value name_91804 = c.fn->held_()[3];  Value B14_91812 = c[0]; 
const Value t219377 = B14_91812; needObject(t219377); Value c2_91813 = get(t219377, NM(186), SITE(137801)); double S44_91814 = 20.0; Value P15_91815 = Value(function(w15262, "P15", 1, {B14_91812}, 2));
(void)({ const Value t219378 = c2_91813; invoke(t219378, NM(35), SITE(137802), nullptr, uint32_t(0)); });
(void)({ const Value t219379 = c2_91813; ({ const Value t219380[] = {Value((1.0 / S44_91814)), Value(((-1.0) / S44_91814))}; invoke(t219379, NM(188), SITE(137803), t219380, uint32_t(2)); }); });
(void)({ const Value t219381[] = {made(SHAPE(2177), {c2_91813, Value((S44_91814 * num(z_91807))), Value(0.0), Value(0.0), Value((3.0 + (v_91811 * 2.3))), Value(function(w15263, "PX", 1, {Value(S44_91814)}, 2)), Value(function(w15264, "PY", 1, {Value(S44_91814)}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w15265, "span", 0, {}, 2)), Value(function(w15266, "css", 1, {}, 2)), G.mixc5_3700, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(2178), {Value(function(w15267, "height", 0, {}, 2))}), made(SHAPE(2179), {P15_91815, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B14_91812, NM(126), SITE(137804)), Value((1.0 - num(get(B14_91812, NM(126), SITE(137805))))), Value(0.0)})}), made(SHAPE(2180), {Value(function(w15268, "ground", 0, {}, 2)), Value(function(w15269, "a", 0, {}, 2)), Value(function(w15270, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(1041), {P15_91815}), Value(0.0), Value((equal(name_91804, TX(2332)) ? (v_91811 * 0.9) : v_91811))}; call(f3_91805, undefined, t219381, uint32_t(5)); });
(void)({ const Value t219382 = c2_91813; invoke(t219382, NM(40), SITE(137806), nullptr, uint32_t(0)); });
return undefined;
}
// function 117887
Value w15272(const Call& c) { (void)c;   const Value K2_91821 = c.fn->held_()[0]; const Value U2_91823 = c.fn->held_()[1];  Value q2_91827 = c[0]; 
return ({ const Value t219394 = K2_91821; ({ const Value t219395[] = {({ const Value t219396 = U2_91823; ({ const Value t219397[] = {q2_91827}; invoke(t219396, NM(892), SITE(137815), t219397, uint32_t(1)); }); })}; invoke(t219394, NM(479), SITE(137816), t219395, uint32_t(1)); }); });
}
// beaconmast 120277
Value w15373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92282 = c[0]; Value q2_92283 = c[1]; Value T6_92284 = c[2]; 
Value P15_92285 = ({ const Value t220556[] = {K2_92282, T6_92284}; call(G.small8_3863, undefined, t220556, uint32_t(2)); }); Value f3_92286 = get(T6_92284, NM(204), SITE(138493)); double on14_92287 = ((Jmod(num(({ double t220559 = (num(get(K2_92282, NM(507), SITE(138494))) * 0.6); add(Value(t220559), ({ const Value t220557 = q2_92283; ({ const Value t220558[] = {Value(1.0)}; invoke(t220557, NM(61), SITE(138495), t220558, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t220560 = P15_92285; ({ const Value t220561[] = {f3745(P15_92285, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t220560, NM(210), SITE(138496), t220561, uint32_t(3)); }); });
(void)({ const Value t220562 = P15_92285; ({ const Value t220563[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t220564[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_92286, undefined, t220564, uint32_t(1)); })}; invoke(t220562, NM(488), SITE(138497), t220563, uint32_t(5)); }); });
(void)({ Value t220568 = get(K2_92282, NM(186), SITE(138499)); ({ const Value t220567 = ({ const Value t220565 = K2_92282; ({ const Value t220566[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on14_92287)))}; invoke(t220565, NM(479), SITE(138498), t220566, uint32_t(2)); }); }); set(t220568, NM(27), t220567, SITE(138500)); t220567; }); });
(void)({ const Value t220569 = get(K2_92282, NM(186), SITE(138501)); ({ const Value t220570[] = {({ const Value t220571 = P15_92285; ({ const Value t220572[] = {Value((-0.26))}; invoke(t220571, NM(481), SITE(138502), t220572, uint32_t(1)); }); }), ({ const Value t220573 = P15_92285; ({ const Value t220574[] = {Value(6.96)}; invoke(t220573, NM(485), SITE(138503), t220574, uint32_t(1)); }); }), Value((0.52 * num(get(T6_92284, NM(302), SITE(138504))))), Value((0.5 * num(get(T6_92284, NM(302), SITE(138505)))))}; invoke(t220569, NM(46), SITE(138506), t220570, uint32_t(4)); }); });
if ((on14_92287 > 0.5)) {
(void)({ const Value t220575[] = {K2_92282, ({ const Value t220576 = P15_92285; ({ const Value t220577[] = {Value(0.0)}; invoke(t220576, NM(481), SITE(138507), t220577, uint32_t(1)); }); }), ({ const Value t220578 = P15_92285; ({ const Value t220579[] = {Value(6.8)}; invoke(t220578, NM(485), SITE(138508), t220579, uint32_t(1)); }); }), Value((5.0 * num(get(T6_92284, NM(302), SITE(138509))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K2_92282, NM(207), SITE(138510)), NM(65), SITE(138511))))))}; call(G.glow3_3199, undefined, t220575, uint32_t(6)); });
}
(void)({ const Value t220580 = P15_92285; ({ const Value t220581[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t220582[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_92286, undefined, t220582, uint32_t(1)); })}; invoke(t220580, NM(488), SITE(138512), t220581, uint32_t(5)); }); });
return undefined;
}
// function 122112
Value w15506(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_93031 = c.fn->held_()[0]; const Value K2_93028 = c.fn->held_()[1]; const Value P15_93034 = c.fn->held_()[2];  Value t_93035 = c[0]; Value a2_93036 = c[1]; Value b_93037 = c[2]; Value h4_93038 = c[3]; Value col_93039 = c[4]; Value t222521 = c[5]; if (t222521.undef()) t222521 = TX(11); Value al_93040 = t222521; Value t222522 = c[6]; if (t222522.undef()) t222522 = Value(700.0); Value w_93041 = t222522; 
if (((num(h4_93038) * num(m3_93031)) < 3.2)) {
return undefined;
}
const Value t222523 = K2_93028; needObject(t222523); Value c2_93042 = get(t222523, NM(186), SITE(139640));
(void)({ const Value t222525 = ({ const Value t222524[] = {Value((num(h4_93038) * num(m3_93031))), w_93041}; call(G.JF_3918, undefined, t222524, uint32_t(2)); }); set(c2_93042, NM(26), t222525, SITE(139641)); t222525; });
(void)({ const Value t222526 = al_93040; set(c2_93042, NM(31), t222526, SITE(139642)); t222526; });
(void)({ const Value t222527 = col_93039; set(c2_93042, NM(27), t222527, SITE(139643)); t222527; });
(void)({ const Value t222528 = c2_93042; ({ const Value t222529[] = {t_93035, ({ const Value t222530 = P15_93034; ({ const Value t222531[] = {a2_93036}; invoke(t222530, NM(481), SITE(139644), t222531, uint32_t(1)); }); }), ({ const Value t222532 = P15_93034; ({ const Value t222533[] = {b_93037}; invoke(t222532, NM(485), SITE(139645), t222533, uint32_t(1)); }); })}; invoke(t222528, NM(33), SITE(139646), t222529, uint32_t(3)); }); });
(void)({ const Value t222534 = TX(13); set(c2_93042, NM(31), t222534, SITE(139647)); t222534; });
return undefined;
}
// ginkgo 122133
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value d_93056 = c[0]; 
return ({ const Value t222546[] = {d_93056, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3920, undefined, t222546, uint32_t(5)); });
}
// newyear 122140
Value w15523(const Call& c) { (void)c;     Value d_93063 = c[0]; 
return Value((less(d_93063, Value(361.0), 1) || less(d_93063, Value(8.0), 0)));
}
// lit6 122186
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93094 = c[0]; Value q2_93095 = c[1]; Value t222605 = c[2]; if (t222605.undef()) t222605 = Value(1.0); Value on14_93096 = t222605; Value t222606 = c[3]; if (t222606.undef()) t222606 = Value(1.0); Value a2_93097 = t222606; 
const Value t222607 = K2_93094; needObject(t222607); Value L5_93098 = get(t222607, NM(207), SITE(139679)); Value n3_93099 = ({ const Value t222608[] = {Value((num(({ const Value t222609[] = {K2_93094}; call(G.eve3_3928, undefined, t222609, uint32_t(1)); })) * num(on14_93096)))}; call(G.clamp4_264, undefined, t222608, uint32_t(1)); });
return ({ const Value t222610 = K2_93094; ({ const Value t222611[] = {({ const Value t222612 = K2_93094; ({ const Value t222613[] = {({ const Value t222614 = K2_93094; ({ const Value t222615[] = {({ const Value t222616 = L5_93098; ({ const Value t222617[] = {q2_93095}; invoke(t222616, NM(193), SITE(139680), t222617, uint32_t(1)); }); }), get(L5_93098, NM(104), SITE(139681)), Value(0.1)}; invoke(t222614, NM(480), SITE(139682), t222615, uint32_t(3)); }); }), ({ const Value t222618 = K2_93094; ({ const Value t222619[] = {q2_93095, G.WHITE25_3908, Value(0.16)}; invoke(t222618, NM(480), SITE(139683), t222619, uint32_t(3)); }); }), n3_93099}; invoke(t222612, NM(480), SITE(139684), t222613, uint32_t(3)); }); }), a2_93097}; invoke(t222610, NM(479), SITE(139685), t222611, uint32_t(2)); }); });
}
// treeOf 122493
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value k_93408 = c[0]; Value s2_93409 = c[1]; 
return ({ const Value t223138 = ({ Value t223136 = ({ const Value t223135 = ({ const Value t223133 = ({ Value t223128; t223128 = ({ const Value t223129 = G.POOL3_3962; if (t223129.none()) goto L223127; element(t223129, k_93408); }); L223127: t223128; }); truthy(t223133) ? t223133 : ({ Value t223131; t223131 = ({ const Value t223132 = element(G.HELD_3961, k_93408); if (t223132.none()) goto L223130; element(t223132, 0.0); }); L223130: t223131; }); }); truthy(t223135) ? t223135 : ({ const Value t223134[] = {Value(1.0), G.sugi_3944}; call(G.set7_3205, undefined, t223134, uint32_t(2)); }); }); element(t223136, Jmod(num(s2_93409), 6.0)); }); truthy(t223138) ? t223138 : element(({ const Value t223137[] = {Value(1.0), G.sugi_3944}; call(G.set7_3205, undefined, t223137, uint32_t(2)); }), 0.0); });
}
// garden 125885
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94395 = c[0]; Value i_94396 = c[1]; Value T6_94397 = c[2]; 
Value P15_94398 = ({ const Value t225470[] = {K2_94395, T6_94397}; call(G.at10_4036, undefined, t225470, uint32_t(2)); }); Value f3_94399 = ({ const Value t225471[] = {K2_94395}; call(G.near6_3195, undefined, t225471, uint32_t(1)); }); Value s2_94400 = get(i_94396, NM(516), SITE(141089));
(void)({ const Value t225472 = P15_94398; ({ const Value t225473[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t225474 = K2_94395; ({ const Value t225475[] = {({ const Value t225476 = K2_94395; ({ const Value t225477[] = {get(get(K2_94395, NM(207), SITE(141090)), NM(506), SITE(141091)), ({ const Value t225478 = get(K2_94395, NM(207), SITE(141092)); ({ const Value t225479[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t225478, NM(193), SITE(141093), t225479, uint32_t(1)); }); }), Value(0.45)}; invoke(t225476, NM(480), SITE(141094), t225477, uint32_t(3)); }); })}; invoke(t225474, NM(479), SITE(141095), t225475, uint32_t(1)); }); }), Value(false)}; invoke(t225472, NM(487), SITE(141096), t225473, uint32_t(3)); }); });
(void)({ const Value t225480 = P15_94398; ({ const Value t225481[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t225482 = K2_94395; ({ const Value t225483[] = {({ const Value t225484 = K2_94395; ({ const Value t225485[] = {get(get(K2_94395, NM(207), SITE(141097)), NM(506), SITE(141098)), G.WHITE25_3908, Value(0.4)}; invoke(t225484, NM(480), SITE(141099), t225485, uint32_t(3)); }); }), Value(0.6)}; invoke(t225482, NM(479), SITE(141100), t225483, uint32_t(2)); }); }), Value(1.0)}; invoke(t225480, NM(210), SITE(141101), t225481, uint32_t(3)); }); });
(void)({ const Value t225486[] = {K2_94395, P15_94398, listed({listed({Value((-17.0)), Value(7.0), TX(2441)}), listed({Value(15.0), Value(8.0), TX(2479)}), listed({Value((-11.0)), Value(5.0), TX(2479)}), listed({Value(19.0), Value(6.0), TX(2441)})}), s2_94400}; call(G.trees_4041, undefined, t225486, uint32_t(4)); });
(void)({ const Value t225487 = P15_94398; ({ const Value t225488[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t225489[] = {G.VERM_3913}; call(f3_94399, undefined, t225489, uint32_t(1)); })}; invoke(t225487, NM(722), SITE(141102), t225488, uint32_t(2)); }); });
(void)({ const Value t225490 = P15_94398; ({ const Value t225491[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t225492[] = {G.VERM_3913}; call(f3_94399, undefined, t225492, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_94398, NM(302), SITE(141103))))))}; invoke(t225490, NM(210), SITE(141104), t225491, uint32_t(3)); }); });
(void)({ const Value t225493[] = {K2_94395, P15_94398, Value(9.6), Value(2.0)}; call(G.lantern_4030, undefined, t225493, uint32_t(4)); });
for (Walk t225494(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t225494.next();) { const Value t225495 = listOf(t225494.now()); Value a2_94401 = element(t225495, 0.0); Value r4_94402 = element(t225495, 1.0);
(void)({ const Value t225496 = P15_94398; ({ const Value t225497[] = {({ const Value t225498[] = {add(s2_94400, a2_94401), a2_94401, Value(0.2), Value((num(r4_94402) * 1.3)), r4_94402, Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t225498, uint32_t(7)); }), ({ const Value t225499[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_94399, undefined, t225499, uint32_t(1)); })}; invoke(t225496, NM(487), SITE(141105), t225497, uint32_t(2)); }); });
}
{ double e_94403 = 0.0;
for (; (e_94403 < 7.0); (e_94403 = (e_94403 + 1.0))) {
(void)({ const Value t225501 = P15_94398; ({ const Value t225502[] = {({ const Value t225503[] = {add(s2_94400, Value((e_94403 * 5.0))), Value(((-18.0) + (e_94403 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_3211, undefined, t225503, uint32_t(7)); }), ({ const Value t225504[] = {(less(({ const Value t225505 = G.WHEN_3921; ({ const Value t225506[] = {Value((num(({ const Value t225507[] = {K2_94395}; call(G.dayOf2_3916, undefined, t225507, uint32_t(1)); })) - 30.0))}; invoke(t225505, NM(3366), SITE(141106), t225506, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_94399, undefined, t225504, uint32_t(1)); }), Value(false)}; invoke(t225501, NM(487), SITE(141107), t225502, uint32_t(3)); }); });
} }
{ double e_94404 = 0.0;
for (; (e_94404 < 4.0); (e_94404 = (e_94404 + 1.0))) {
{
double u_94405 = ({ double t225509 = (num(get(K2_94395, NM(507), SITE(141108))) * 0.18); (t225509 + (e_94404 * 1.7)); });
(void)({ const Value t225510 = P15_94398; ({ const Value t225511[] = {({ const Value t225512[] = {Value(e_94404), Value((((-7.0) + (14.0 * num(({ const Value t225513 = T6_94397; ({ const Value t225514[] = {Value(e_94404)}; invoke(t225513, NM(61), SITE(141109), t225514, uint32_t(1)); }); })))) + (2.4 * std::sin(u_94405)))), Value(((-0.5) + (0.2 * std::cos((u_94405 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_3211, undefined, t225512, uint32_t(7)); }), ({ const Value t225515[] = {({ Value t225516 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t225516, Jmod(e_94404, 3.0)); })}; call(f3_94399, undefined, t225515, uint32_t(1)); }), Value(false)}; invoke(t225510, NM(487), SITE(141110), t225511, uint32_t(3)); }); });
}
} }
(void)({ const Value t225517 = K2_94395; ({ const Value t225518[] = {Value(({ double t225519 = (num(get(i_94396, NM(103), SITE(141111))) - 1.0); (t225519 + (2.0 * std::sin((num(get(K2_94395, NM(507), SITE(141112))) * 0.1)))); })), Value((num(get(i_94396, NM(522), SITE(141113))) - 0.1)), ({ Obj* t225520 = object(3); copyInto(t225520, ({ const Value t225521 = K2_94395; ({ const Value t225522[] = {s2_94400}; invoke(t225521, NM(578), SITE(141114), t225522, uint32_t(1)); }); })); t225520->put(NM(588), TX(13719)); t225520->put(NM(258), TX(13719)); Value{t225520}; })}; invoke(t225517, NM(579), SITE(141115), t225518, uint32_t(3)); }); });
return undefined;
}
// stagehall 125921
Value w15738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94421 = c[0]; Value i_94422 = c[1]; Value T6_94423 = c[2]; 
Value P15_94424 = ({ const Value t225576[] = {K2_94421, T6_94423}; call(G.at10_4036, undefined, t225576, uint32_t(2)); }); Value q2_94425 = ({ const Value t225577[] = {K2_94421}; call(G.near6_3195, undefined, t225577, uint32_t(1)); }); Value wood5_94426 = ({ const Value t225578[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_94425, undefined, t225578, uint32_t(1)); }); Value l_94427 = Value(array());
(void)({ const Value t225579[] = {K2_94421, P15_94424, ({ const Value t225580 = global(NM(122), SITE(141144)); ({ const Value t225581[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15739, "", 2, {T6_94423}, 2))}; invoke(t225580, NM(123), SITE(141145), t225581, uint32_t(2)); }); }), get(i_94422, NM(516), SITE(141146))}; call(G.trees_4041, undefined, t225579, uint32_t(4)); });
(void)({ const Value t225582 = P15_94424; ({ const Value t225583[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t225584[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_94425, undefined, t225584, uint32_t(1)); })}; invoke(t225582, NM(488), SITE(141147), t225583, uint32_t(5)); }); });
{ double e_94430 = 0.0;
for (; (e_94430 <= 9.0); (e_94430 = (e_94430 + 1.0))) {
(void)({ const Value t225586 = l_94427; ({ const Value t225587[] = {listed({listed({Value(((-18.0) + (e_94430 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_94430 * 4.0))), Value(13.0)})})}; invoke(t225586, NM(2), SITE(141148), t225587, uint32_t(1)); }); });
} }
for (Walk t225588(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t225588.next();) { Value y_94431 = t225588.now();
(void)({ const Value t225589 = l_94427; ({ const Value t225590[] = {listed({listed({Value((-18.0)), y_94431}), listed({Value(18.0), y_94431})})}; invoke(t225589, NM(2), SITE(141149), t225590, uint32_t(1)); }); });
}
(void)({ const Value t225591 = P15_94424; ({ const Value t225592[] = {l_94427, wood5_94426, Value(Jmax(1.3, (0.6 * num(get(P15_94424, NM(302), SITE(141150))))))}; invoke(t225591, NM(210), SITE(141151), t225592, uint32_t(3)); }); });
(void)({ const Value t225593 = P15_94424; ({ const Value t225594[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood5_94426}; invoke(t225593, NM(488), SITE(141152), t225594, uint32_t(5)); }); });
(void)({ const Value t225595 = P15_94424; ({ const Value t225596[] = {({ Arr* t225597 = array(2); t225597->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t225597, ({ const Value t225598 = global(NM(122), SITE(141153)); ({ const Value t225599[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15740, "", 2, {}, 2))}; invoke(t225598, NM(123), SITE(141154), t225599, uint32_t(2)); }); })); Value{t225597}; }), wood5_94426, Value(1.2)}; invoke(t225595, NM(210), SITE(141155), t225596, uint32_t(3)); }); });
(void)({ const Value t225600 = get(K2_94421, NM(186), SITE(141156)); invoke(t225600, NM(35), SITE(141157), nullptr, uint32_t(0)); });
(void)({ const Value t225601 = get(K2_94421, NM(186), SITE(141158)); ({ const Value t225602[] = {Value(0.0), Value(((-13.4) * num(get(P15_94424, NM(302), SITE(141159)))))}; invoke(t225601, NM(187), SITE(141160), t225602, uint32_t(2)); }); });
(void)f3937(K2_94421, P15_94424, 0.0, 27.0, made(SHAPE(2223), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t225603 = get(K2_94421, NM(186), SITE(141161)); invoke(t225603, NM(40), SITE(141162), nullptr, uint32_t(0)); });
if (less(({ const Value t225604[] = {K2_94421}; call(G.eve3_3928, undefined, t225604, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225605[] = {K2_94421, P15_94424, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3933, undefined, t225605, uint32_t(8)); });
}
if (less(get(get(K2_94421, NM(207), SITE(141163)), NM(502), SITE(141164)), Value(0.3), 1)) {
{ double e_94434 = 0.0;
for (; (e_94434 < 8.0); (e_94434 = (e_94434 + 1.0))) {
(void)({ const Value t225607 = P15_94424; ({ const Value t225608[] = {listed({listed({listed({({ double t225611 = ((-16.0) + (e_94434 * 4.4)); add(Value(t225611), ({ const Value t225609 = T6_94423; ({ const Value t225610[] = {Value(e_94434)}; invoke(t225609, NM(61), SITE(141165), t225610, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t225614 = ((-16.0) + (e_94434 * 4.4)); add(Value(t225614), ({ const Value t225612 = T6_94423; ({ const Value t225613[] = {Value(e_94434)}; invoke(t225612, NM(61), SITE(141166), t225613, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t225615[] = {({ Value t225616 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t225616, Jmod(e_94434, 3.0)); })}; call(q2_94425, undefined, t225615, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_94424, NM(302), SITE(141167))))))}; invoke(t225607, NM(210), SITE(141168), t225608, uint32_t(3)); }); });
} }
}
return undefined;
}
// luckycat 127055
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95148 = c[0]; Value q2_95149 = c[1]; Value T6_95150 = c[2]; 
Value P15_95151 = ({ const Value t227620[] = {K2_95148, T6_95150}; call(G.at11_4075, undefined, t227620, uint32_t(2)); }); Value f3_95152 = ({ const Value t227621[] = {K2_95148}; call(G.near6_3195, undefined, t227621, uint32_t(1)); }); Value w_95153 = ({ const Value t227622[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_95152, undefined, t227622, uint32_t(1)); }); Value r4_95154 = ({ const Value t227623[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_95152, undefined, t227623, uint32_t(1)); }); Value g_95155 = ({ const Value t227624[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_95152, undefined, t227624, uint32_t(1)); }); double up6_95156 = (0.14 * std::sin((num(get(K2_95148, NM(507), SITE(142272))) * 2.6)));
(void)({ const Value t227625 = T6_95150; ({ const Value t227626[] = {get(T6_95150, NM(7), SITE(142273)), get(T6_95150, NM(8), SITE(142274)), Value(0.7)}; invoke(t227625, NM(239), SITE(142275), t227626, uint32_t(3)); }); });
(void)({ const Value t227627 = P15_95151; ({ const Value t227628[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t227629[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_95152, undefined, t227629, uint32_t(1)); })}; invoke(t227627, NM(488), SITE(142276), t227628, uint32_t(5)); }); });
(void)({ const Value t227630 = P15_95151; ({ const Value t227631[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_95153}; invoke(t227630, NM(722), SITE(142277), t227631, uint32_t(2)); }); });
(void)({ const Value t227632 = P15_95151; ({ const Value t227633[] = {Value(0.0), Value(1.62), Value(0.44), w_95153}; invoke(t227632, NM(349), SITE(142278), t227633, uint32_t(4)); }); });
(void)({ const Value t227634 = P15_95151; ({ const Value t227635[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_95153}; invoke(t227634, NM(487), SITE(142279), t227635, uint32_t(2)); }); });
(void)({ const Value t227636 = P15_95151; ({ const Value t227637[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_95153}; invoke(t227636, NM(487), SITE(142280), t227637, uint32_t(2)); }); });
(void)({ const Value t227638 = P15_95151; ({ const Value t227639[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_95156))})})}), w_95153, Value(Jmax(2.4, (0.2 * num(get(P15_95151, NM(302), SITE(142281))))))}; invoke(t227638, NM(210), SITE(142282), t227639, uint32_t(3)); }); });
(void)({ const Value t227640 = P15_95151; ({ const Value t227641[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r4_95154, Value(Jmax(1.6, (0.1 * num(get(P15_95151, NM(302), SITE(142283))))))}; invoke(t227640, NM(210), SITE(142284), t227641, uint32_t(3)); }); });
(void)({ const Value t227642 = P15_95151; ({ const Value t227643[] = {Value(0.0), Value(1.18), Value(0.1), g_95155, Value(false)}; invoke(t227642, NM(349), SITE(142285), t227643, uint32_t(5)); }); });
(void)({ const Value t227644 = P15_95151; ({ const Value t227645[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_95155}; invoke(t227644, NM(488), SITE(142286), t227645, uint32_t(5)); }); });
(void)({ const Value t227646 = P15_95151; ({ const Value t227647[] = {TX(13785), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t227648[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_95152, undefined, t227648, uint32_t(1)); })}; invoke(t227646, NM(39), SITE(142287), t227647, uint32_t(5)); }); });
(void)({ const Value t227649 = P15_95151; ({ const Value t227650[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t227651[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_95152, undefined, t227651, uint32_t(1)); }), Value(1.1)}; invoke(t227649, NM(210), SITE(142288), t227650, uint32_t(3)); }); });
return undefined;
}
// snowpoles 127397
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95412 = c[0]; Value q2_95413 = c[1]; Value T6_95414 = c[2]; 
Value P15_95415 = ({ const Value t228343[] = {K2_95412, T6_95414}; call(G.at11_4075, undefined, t228343, uint32_t(2)); }); Value f3_95416 = ({ const Value t228344[] = {K2_95412}; call(G.near6_3195, undefined, t228344, uint32_t(1)); });
for (Walk t228345(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t228345.next();) { Value a2_95417 = t228345.now();
{
(void)({ const Value t228346 = P15_95415; ({ const Value t228347[] = {listed({listed({listed({a2_95417, Value(0.0)}), listed({a2_95417, Value(4.6)})}), listed({listed({a2_95417, Value(4.5)}), listed({add(a2_95417, Value(0.7)), Value(4.5)})})}), ({ const Value t228348[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95416, undefined, t228348, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_95415, NM(302), SITE(142679))))))}; invoke(t228346, NM(210), SITE(142680), t228347, uint32_t(3)); }); });
for (Walk t228349(listed({Value(0.8), Value(2.0), Value(3.2)})); t228349.next();) { Value y_95418 = t228349.now();
(void)({ const Value t228350 = P15_95415; ({ const Value t228351[] = {Value((num(a2_95417) - 0.06)), y_95418, Value(0.12), Value(0.6), ({ const Value t228352[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95416, undefined, t228352, uint32_t(1)); }), Value(false)}; invoke(t228350, NM(488), SITE(142681), t228351, uint32_t(6)); }); });
}
(void)({ const Value t228353 = P15_95415; ({ const Value t228354[] = {listed({listed({add(a2_95417, Value(0.42)), Value(4.5)}), listed({add(a2_95417, Value(1.0)), Value(4.5)}), listed({add(a2_95417, Value(0.71)), Value(3.9)})}), ({ const Value t228355[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_95416, undefined, t228355, uint32_t(1)); })}; invoke(t228353, NM(487), SITE(142682), t228354, uint32_t(2)); }); });
}
}
return undefined;
}
// hue3 129049
Value w16029(const Call& c) { (void)c;   const Value K2_96026 = c.fn->held_()[0]; const Value at19_95953 = c.fn->held_()[1];  Value q2_96029 = c[0]; 
return ({ const Value t229529 = K2_96026; ({ const Value t229530[] = {({ const Value t229531 = K2_96026; ({ const Value t229532[] = {get(at19_95953, NM(522), SITE(143396)), ({ const Value t229533 = get(K2_96026, NM(207), SITE(143397)); ({ const Value t229534[] = {q2_96029}; invoke(t229533, NM(193), SITE(143398), t229534, uint32_t(1)); }); })}; invoke(t229531, NM(372), SITE(143399), t229532, uint32_t(2)); }); }), get(get(K2_96026, NM(207), SITE(143400)), NM(104), SITE(143401)), Value((0.5 * (1.0 - num(get(get(K2_96026, NM(207), SITE(143402)), NM(502), SITE(143403))))))}; invoke(t229529, NM(480), SITE(143404), t229530, uint32_t(3)); }); });
}
// sheetOf 129164
Value w16045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_96071 = c[0]; Value h4_96072 = c[1]; 
Value m3_96073 = ({ const Value t229604 = self; Value t229603 = get(t229604, NM(2810), SITE(143454)); if (!truthy(t229603)) { t229603 = construct(global(NM(653), SITE(143456)), nullptr, uint32_t(0)); set(t229604, NM(2810), t229603, SITE(143455)); } t229603; }); Value k_96074 = add(Value((num(w_96071) * 10000.0)), h4_96072);
Value c2_96075 = ({ const Value t229605 = m3_96073; ({ const Value t229606[] = {k_96074}; invoke(t229605, NM(75), SITE(143457), t229606, uint32_t(1)); }); });
if (truthy(c2_96075)) {
{
(void)({ const Value t229607 = m3_96073; ({ const Value t229608[] = {k_96074}; invoke(t229607, NM(115), SITE(143458), t229608, uint32_t(1)); }); });
(void)({ const Value t229609 = m3_96073; ({ const Value t229610[] = {k_96074, c2_96075}; invoke(t229609, NM(76), SITE(143459), t229610, uint32_t(2)); }); });
return c2_96075;
}
}
double sum5_96076 = (num(w_96071) * num(h4_96072));
for (Walk t229611(({ const Value t229612 = m3_96073; invoke(t229612, NM(1419), SITE(143460), nullptr, uint32_t(0)); })); t229611.next();) { Value q2_96077 = t229611.now();
(void)(sum5_96076 = ({ double t229614 = sum5_96076; (t229614 + ({ Value t229613 = get(get(q2_96077, NM(1626), SITE(143461)), NM(29), SITE(143462)); (num(t229613) * num(get(get(q2_96077, NM(1626), SITE(143463)), NM(42), SITE(143464)))); })); }));
}
for (Walk t229615(m3_96073); t229615.next();) { const Value t229616 = listOf(t229615.now()); Value n3_96078 = element(t229616, 0.0); Value q2_96079 = element(t229616, 1.0);
{
if ((sum5_96076 < 8000000.0)) {
break;
}
(void)(sum5_96076 = ({ double t229618 = sum5_96076; (t229618 - ({ Value t229617 = get(get(q2_96079, NM(1626), SITE(143465)), NM(29), SITE(143466)); (num(t229617) * num(get(get(q2_96079, NM(1626), SITE(143467)), NM(42), SITE(143468)))); })); }));
(void)({ Value t229621 = get(q2_96079, NM(1626), SITE(143471)); ({ const double t229620 = ({ const double t229619 = 1.0; set(get(q2_96079, NM(1626), SITE(143469)), NM(42), Value(t229619), SITE(143470)); t229619; }); set(t229621, NM(29), Value(t229620), SITE(143472)); t229620; }); });
(void)({ const Value t229622 = m3_96073; ({ const Value t229623[] = {n3_96078}; invoke(t229622, NM(115), SITE(143473), t229623, uint32_t(1)); }); });
}
}
(void)({ const Value t229624 = m3_96073; ({ const Value t229625[] = {k_96074, (c2_96075 = ({ const Value t229626[] = {w_96071, h4_96072}; call(G.sheet_4180, undefined, t229626, uint32_t(2)); }))}; invoke(t229624, NM(76), SITE(143474), t229625, uint32_t(2)); }); });
return c2_96075;
}
// function 129390
Value w16064(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z7_96154 = c.fn->held_()[0];  Value K2_96156 = c[0]; 
(void)({ const Value t229774 = get(K2_96156, NM(104), SITE(143624)); set(self, NM(104), t229774, SITE(143625)); t229774; });
{ double i_96157 = 6.0;
for (; (i_96157 < 12.0); (i_96157 = (i_96157 + 1.0))) {
(void)({ Value t229779 = get(self, NM(3403), SITE(143627)); double t229780 = i_96157; ({ const Value t229778 = ({ const Value t229776 = K2_96156; ({ const Value t229777[] = {Value(i_96157), element(Z7_96154, i_96157)}; invoke(t229776, NM(475), SITE(143626), t229777, uint32_t(2)); }); }); put(t229779, Value(t229780), t229778); t229778; }); });
} }
return Value(1.0);
}
// e 131191
Value f16144(Value v_96537, double r5_96538) { 
return listed({Value((num(element(v_96537, 0.0)) * (1.0 + (0.003 * r5_96538)))), element(v_96537, 1.0)});
}
// FAR7 131670
Value w16190(const Call& c) { Globals& G = *now_; (void)c;     Value p_96808 = c[0]; 
return ({ const Value t230664[] = {Value((18.0 * ({ double t230668 = ({ Value t230665 = element(p_96808, 3.0); (num(t230665) - num(element(p_96808, 0.0))); }); double t230669 = ({ Value t230666 = element(p_96808, 4.0); (num(t230666) - num(element(p_96808, 1.0))); }); Jhypot({t230668, t230669, ({ Value t230667 = element(p_96808, 5.0); (num(t230667) - num(element(p_96808, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_264, undefined, t230664, uint32_t(3)); });
}
// function 131775
Value w16199(const Call& c) { (void)c;   const Value G23_96834 = c.fn->held_()[0]; const Value F6_96829 = c.fn->held_()[1];  Value q2_96858 = c[0]; Value i_96859 = c[1]; 
return ({ double t230766 = Jmax(num(q2_96858), num(element(G23_96834, i_96859))); add(Value(t230766), get(F6_96829, NM(145), SITE(144173))); });
}
// function 131786
Value w16203(const Call& c) { (void)c;   const Value c2_96862 = c.fn->held_()[0];  Value i_96870 = c[0]; 
return ({ const Value t230784 = get(c2_96862, NM(3404), SITE(144195)); ({ const Value t230785[] = {i_96870, Value(4.6)}; invoke(t230784, NM(1621), SITE(144196), t230785, uint32_t(2)); }); });
}
// turn 133238
Value w16300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_97478 = c[0]; Value X_97479 = c[1]; Value d_97480 = c[2]; Value a2_97481 = c[3]; 
double u_97482 = std::cos(num(a2_97481)); double v_97483 = std::sin(num(a2_97481));
{ Value i_97484 = i0_97478;
for (; ({ Value t231656 = i_97484; less(t231656, lengthOf(get(self, NM(116), SITE(144720)), SITE(144721)), 0); }); (i_97484 = Value((num(i_97484) + 1.0)))) {
{
Value f3_97485 = ({ Value t231657 = get(self, NM(116), SITE(144722)); element(t231657, i_97484); });
(void)({ const Value t231660 = ({ const Value t231658 = get(f3_97485, NM(124), SITE(144723)); ({ const Value t231659[] = {Value(function(w16301, "", 1, {X_97479, Value(u_97482), d_97480, Value(v_97483)}, 2))}; invoke(t231658, NM(16), SITE(144724), t231659, uint32_t(1)); }); }); set(f3_97485, NM(124), t231660, SITE(144725)); t231660; });
(void)({ const Value t231665 = ({ const Value t231661 = global(NM(14), SITE(144726)); ({ Arr* t231662 = array(1); spread(t231662, ({ const Value t231663 = get(f3_97485, NM(124), SITE(144727)); ({ const Value t231664[] = {Value(function(w16302, "", 1, {}, 2))}; invoke(t231663, NM(16), SITE(144728), t231664, uint32_t(1)); }); })); const Value t231662r = invoke(t231661, NM(134), SITE(144729), t231662->a, uint32_t(t231662->n)); keep(t231662); t231662r; }); }); set(f3_97485, NM(473), t231665, SITE(144730)); t231665; });
}
} }
return undefined;
}
// d 135525
Value f16447(Value c2_98392, double f3_98393, Value k_98394) { 
return (equal(k_98394, Value(2.0)) ? c2_98392 : listed({Value((num(element(c2_98392, 0.0)) * f3_98393)), Value((num(element(c2_98392, 1.0)) * f3_98393)), Value((num(element(c2_98392, 2.0)) * f3_98393))}));
}
// function 136405
Value w16564(const Call& c) { (void)c;   const Value fine2_98863 = c.fn->held_()[0];  Value f3_98906 = c[0]; 
return f16548(f3_98906, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98863);
}
// function 136715
Value w16629(const Call& c) { Globals& G = *now_; (void)c;   const Value p_99320 = c.fn->held_()[0]; const Value q2_99321 = c.fn->held_()[1];  Value o_99335 = c[0]; 
return ({ const Value t235621[] = {Value(({ double t235623 = (num(o_99335) - num(element(p_99320, 4.0))); (t235623 / ({ Value t235622 = element(q2_99321, 4.0); (num(t235622) - num(element(p_99320, 4.0))); })); }))}; call(G.clamp4_264, undefined, t235621, uint32_t(1)); });
}
// belt 136846
Value w16667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99515 = c[0]; Value h4_99516 = c[1]; Value Q6_99517 = c[2]; Value l_99518 = c[3]; const Value t235851 = c[4]; needObject(t235851); Value z_99519 = get(t235851, NM(522), SITE(147031)); Value H7_99520 = get(t235851, NM(552), SITE(147032)); Value a2_99521 = c[5]; Value b_99522 = c[6]; 
const Value t235852 = k_99515; needObject(t235852); Value L5_99523 = get(t235852, NM(207), SITE(147033)); Value F6_99524 = get(t235852, NM(514), SITE(147034)); Value pt_99525 = get(t235852, NM(3444), SITE(147035)); Value band7_99526 = get(t235852, NM(417), SITE(147036)); Value fine2_99527 = get(t235852, NM(285), SITE(147037)); Value o_99528 = Value(function(w16668, "o", 1, {Q6_99517, z_99519, self}, 2)); Value m3_99529 = ({ const Value t235853 = l_99518; ({ const Value t235854[] = {Value(function(w16669, "", 1, {h4_99516}, 2))}; invoke(t235853, NM(70), SITE(147038), t235854, uint32_t(1)); }); });
if ((!truthy(fine2_99527) || less(lengthOf(m3_99529, SITE(147039)), Value(2.0), 0))) {
return undefined;
}
for (Walk t235855(listed({Value((-0.7)), Value(0.7)})); t235855.next();) { Value e_99532 = t235855.now();
(void)({ const Value t235856[] = {m3_99529, Value(function(w16670, "", 1, {o_99528, e_99532}, 2)), Value((num(H7_99520) - 0.3)), Value(function(w16671, "", 1, {o_99528, e_99532}, 2)), add(H7_99520, Value(0.3)), (((num(e_99532) * num(get(Q6_99517, NM(271), SITE(147040)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3449), SITE(147041))}; call(band7_99526, undefined, t235856, uint32_t(7)); });
}
(void)({ const Value t235857[] = {m3_99529, Value(function(w16672, "", 1, {o_99528}, 2)), add(H7_99520, Value(0.1)), Value(function(w16673, "", 1, {o_99528}, 2)), add(H7_99520, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3449), SITE(147042))}; call(band7_99526, undefined, t235857, uint32_t(7)); });
(void)({ const Value t235858[] = {m3_99529, Value(function(w16674, "", 1, {o_99528}, 2)), Value((num(H7_99520) - 0.3)), Value(function(w16675, "", 1, {o_99528}, 2)), Value((num(H7_99520) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3449), SITE(147043))}; call(band7_99526, undefined, t235858, uint32_t(7)); });
{ double s2_99539 = (std::ceil((num(a2_99521) / 9.0)) * 9.0);
for (; less(Value(s2_99539), b_99522, 0); (void)(s2_99539 = (s2_99539 + 9.0))) {
if ((({ double t235860 = s2_99539; less(Value(t235860), add(get(h4_99516, NM(60), SITE(147044)), Value(20.0)), 1); }) && ({ double t235861 = s2_99539; (t235861 < (num(get(h4_99516, NM(129), SITE(147045))) - 20.0)); }))) {
{
Value f3_99540 = ({ const Value t235862[] = {Value(s2_99539)}; call(F6_99524, undefined, t235862, uint32_t(1)); }); Value g_99541 = ({ const Value t235863[] = {Value((s2_99539 + 1.4))}; call(F6_99524, undefined, t235863, uint32_t(1)); }); Value e_99542 = ({ const Value t235864[] = {Value((s2_99539 - 1.4))}; call(F6_99524, undefined, t235864, uint32_t(1)); }); Value q2_99543 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t235865(listed({g_99541, e_99542})); t235865.next();) { Value x_99544 = t235865.now();
(void)({ const Value t235866 = L5_99523; ({ const Value t235867[] = {({ const Value t235868[] = {x_99544, Value((num(({ const Value t235869[] = {x_99544}; call(o_99528, undefined, t235869, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_99525, undefined, t235868, uint32_t(3)); }), ({ const Value t235870[] = {x_99544, add(({ const Value t235871[] = {x_99544}; call(o_99528, undefined, t235871, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_99525, undefined, t235870, uint32_t(3)); }), ({ const Value t235872[] = {f3_99540, add(({ const Value t235873[] = {f3_99540}; call(o_99528, undefined, t235873, uint32_t(1)); }), Value(0.1)), H7_99520}; call(pt_99525, undefined, t235872, uint32_t(3)); }), ({ const Value t235874[] = {f3_99540, Value((num(({ const Value t235875[] = {f3_99540}; call(o_99528, undefined, t235875, uint32_t(1)); })) - 0.1)), H7_99520}; call(pt_99525, undefined, t235874, uint32_t(3)); }), q2_99543, get(self, NM(3449), SITE(147046))}; invoke(t235866, NM(767), SITE(147047), t235867, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 136864
Value w16686(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0]; const Value e_99561 = c.fn->held_()[1];  Value f3_99565 = c[0]; 
return ({ Value t235917 = ({ const Value t235916[] = {f3_99565}; call(o_99553, undefined, t235916, uint32_t(1)); }); add(t235917, Value((num(e_99561) * 0.84))); });
}
// far 137063
Value w16729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99790 = c[0]; 
Value a2_99791 = ({ const Value t236189 = get(get(self, NM(779), SITE(147294)), NM(60), SITE(147295)); !t236189.none() ? t236189 : get(get(self, NM(779), SITE(147296)), NM(103), SITE(147297)); }); Value b_99792 = ({ const Value t236190 = get(get(self, NM(779), SITE(147298)), NM(129), SITE(147299)); !t236190.none() ? t236190 : get(get(self, NM(779), SITE(147300)), NM(101), SITE(147301)); });
return Value((less(s2_99790, a2_99791, 0) ? (num(a2_99791) - num(s2_99790)) : (less(s2_99790, b_99792, 1) ? (num(s2_99790) - num(b_99792)) : 0.0)));
}
// quad2 137292
Value f16756(Value p_99940, Value q2_99941, Value r4_99942, Value w_99943, Value F6_99925) { 
for (Walk t236487(listed({p_99940, q2_99941, r4_99942, p_99940, r4_99942, w_99943})); t236487.next();) { Value e2_99944 = t236487.now();
(void)({ Arr* t236488 = array(1); spread(t236488, e2_99944); const Value t236488r = call(F6_99925, undefined, t236488->a, uint32_t(t236488->n)); keep(t236488); t236488r; });
}
return undefined;
}
// function 138462
Value w16815(const Call& c) { (void)c;     Value v_100203 = c[0]; 
return Value(Jround((num(v_100203) * 6.0)));
}
// call 138951
Value w16851(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100239 = c[0]; Value phase2_100240 = c[1]; 
return (less(phase2_100240, Value(1.0), 3) ? TX(2647) : (less(pos_100239, Value(G.WIDE11_4558), 3) ? TX(272) : (less(pos_100239, Value((-G.EARLY_4559)), 3) ? TX(2646) : (less(pos_100239, Value((-1.5)), 1) ? TX(1129) : TX(1797)))));
}
// levelOf 140941
Value w16922(const Call& c) { (void)c;     Value sc_100510 = c[0]; Value X_100511 = c[1]; 
const Value t237582 = listOf(({ const Value t237580 = get(sc_100510, NM(4), SITE(148419)); ({ const Value t237581[] = {X_100511}; invoke(t237580, NM(658), SITE(148420), t237581, uint32_t(1)); }); })); Value a2_100512 = element(t237582, 0.0); Value b_100513 = element(t237582, 1.0); Value R6_100514 = get(get(sc_100510, NM(104), SITE(148421)), NM(619), SITE(148422));
return ({ Value t237593 = ({ const Value t237590 = ({ const Value t237589 = ({ Value t237584; t237584 = ({ const Value t237585 = get(element(R6_100514, a2_100512), NM(676), SITE(148423)); if (t237585.none()) goto L237583; get(t237585, NM(677), SITE(148424)); }); L237583: t237584; }); truthy(t237589) ? t237589 : ({ Value t237587; t237587 = ({ const Value t237588 = get(element(R6_100514, b_100513), NM(676), SITE(148425)); if (t237588.none()) goto L237586; get(t237588, NM(677), SITE(148426)); }); L237586: t237587; }); }); truthy(t237590) ? t237590 : Value(0.0); }); add(t237593, Value(Jmax(0.0, (num(({ const Value t237591 = get(sc_100510, NM(4), SITE(148427)); ({ const Value t237592[] = {X_100511}; invoke(t237591, NM(42), SITE(148428), t237592, uint32_t(1)); }); })) - 5.5)))); });
}
// worn 141320
Value w16964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100636 = c[0]; Value side8_100637 = c[1]; Value h4_100638 = c[2]; Value d_100639 = c[3]; 
Value H7_100640 = ({ const Value t237978 = get(p_100636, NM(552), SITE(148751)); !t237978.none() ? t237978 : ({ const Value t237976 = get(self, NM(4), SITE(148752)); ({ const Value t237977[] = {get(p_100636, NM(103), SITE(148753))}; invoke(t237976, NM(42), SITE(148754), t237977, uint32_t(1)); }); }); }); double rise_100641 = ((num(h4_100638) - num(H7_100640)) - 3.0); Value X_100642 = get(p_100636, NM(103), SITE(148755));
if (truthy(({ const Value t237981 = ({ const Value t237980 = ({ const Value t237979 = get(self, NM(548), SITE(148756)); truthy(t237979) ? t237979 : get(get(self, NM(4), SITE(148757)), NM(457), SITE(148758)); }); truthy(t237980) ? t237980 : Value(less(d_100639, Value(24.0), 0)); }); truthy(t237981) ? t237981 : Value((rise_100641 < 2.0)); }))) {
return h4_100638;
}
Value steep3_100643 = ({ const Value t237982[] = {Value((rise_100641 / num(d_100639))), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t237982, uint32_t(3)); });
if (less(steep3_100643, Value(0.02), 0)) {
return h4_100638;
}
Value sd_100644 = ({ Value t237983 = get(get(self, NM(4), SITE(148759)), NM(516), SITE(148760)); add(t237983, Value((less(side8_100637, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_100645 = add(X_100642, Value((34.0 * num(({ const Value t237984[] = {sd_100644, Value(1400.0), Value((num(d_100639) / 130.0)), Value((num(X_100642) / 420.0))}; call(G.noise2_270, undefined, t237984, uint32_t(4)); }))))); Value far8_100646 = ({ const Value t237985[] = {d_100639, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t237985, uint32_t(3)); }); double a2_100648 = (less(far8_100646, Value(1.0), 0) ? ({ double t237987 = f16965(({ const Value t237986[] = {sd_100644, Value(1401.0), Value((num(x_100645) / 62.0))}; call(G.noise_269, undefined, t237986, uint32_t(3)); })); (t237987 * (1.0 - num(far8_100646))); }) : 0.0); double b_100649 = f16965(({ const Value t237988[] = {sd_100644, Value(1402.0), Value((num(x_100645) / 190.0)), Value((num(d_100639) / 1500.0))}; call(G.noise2_270, undefined, t237988, uint32_t(4)); }));
return Value((num(h4_100638) - ({ double t237990 = ((num(steep3_100643) * num(({ const Value t237989[] = {d_100639, Value(24.0), Value(75.0)}; call(G.ease_267, undefined, t237989, uint32_t(3)); }))) * Jmin(44.0, (rise_100641 * 0.22))); (t237990 * ((0.55 * a2_100648) + ((0.45 + (0.55 * num(far8_100646))) * b_100649))); })));
}
// dip 141561
Value w16991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100848 = c[0]; Value side8_100849 = c[1]; Value j_100850 = c[2]; Value X_100851 = c[3]; Value z_100852 = c[4]; Value d_100853 = c[5]; 
Value l_100854 = get(self, NM(104), SITE(149060));
if (!truthy(q2_100848)) {
return f16992(l_100854, X_100851, z_100852, side8_100849, d_100853);
}
double n3_100856 = (less(side8_100849, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t238384 = element(get(q2_100848, NM(296), SITE(149061)), n3_100856); const Value t238385 = j_100850; Value t238383 = element(t238384, t238385); if (!truthy(t238383)) { t238383 = f16992(l_100854, X_100851, z_100852, side8_100849, d_100853); put(t238384, t238385, t238383); } t238383; });
}
// span7 141842
Value w17041(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_101118 = c.fn->held_()[0]; const Value w_101105 = c.fn->held_()[1]; const Value fine2_101103 = c.fn->held_()[2]; const Value D11_101102 = c.fn->held_()[3]; const Value side8_101171 = c.fn->held_()[4]; const Value lines7_101133 = c.fn->held_()[5]; const Value at19_101132 = c.fn->held_()[6]; const Value k_101099 = c.fn->held_()[7]; const Value seen4_101134 = c.fn->held_()[8]; const Value oy_101110 = c.fn->held_()[9];  Value p_101179 = c[0]; 
Value l_101180 = Value(array()); Value cut3_101181 = (truthy(M7_101118) ? null : ({ const Value t239303[] = {w_101105, get(p_101179, NM(103), SITE(149824))}; call(G.front5_4357, undefined, t239303, uint32_t(2)); })); Value dale_101182 = ({ const Value t239304[] = {w_101105, get(p_101179, NM(103), SITE(149825))}; call(G.at12_4212, undefined, t239304, uint32_t(2)); }); Value Q6_101183 = (truthy(fine2_101103) ? ({ const Value t239305 = self; ({ const Value t239306[] = {get(p_101179, NM(103), SITE(149826)), D11_101102}; invoke(t239305, NM(3507), SITE(149827), t239306, uint32_t(2)); }); }) : null);
double j__101184 = 0.0;
for (Walk t239307(D11_101102); t239307.next();) { Value d0_101186 = t239307.now();
{
Value d_101187 = ((equal(d0_101186, Value(1.7)) && !equal(cut3_101181, null)) ? ({ const Value t239308[] = {cut3_101181}; call(G.wing3_4356, undefined, t239308, uint32_t(1)); }) : d0_101186);
Value e_101188 = (less(side8_101171, Value(0.0), 0) ? get(p_101179, NM(768), SITE(149828)) : get(p_101179, NM(774), SITE(149829))); Value z_101189 = ({ const Value t239309 = self; ({ const Value t239310[] = {p_101179, Value((num(side8_101171) * num(add(e_101188, d_101187))))}; invoke(t239309, NM(776), SITE(149830), t239310, uint32_t(2)); }); });
Value h4_101190 = (truthy(({ const bool t239314 = (less(d_101187, Value(0.6), 0) && !truthy(dale_101182)); !t239314 ? Value(t239314) : ({ const Value t239313 = M7_101118; truthy(t239313) ? t239313 : Value(!truthy(get(p_101179, NM(1797), SITE(149833)))); }); })) ? Value((num(get(p_101179, NM(552), SITE(149831))) - 0.02)) : ({ const Value t239311 = self; ({ const Value t239312[] = {Q6_101183, side8_101171, Value(j__101184), p_101179, add(e_101188, d_101187), z_101189}; invoke(t239311, NM(423), SITE(149832), t239312, uint32_t(6)); }); })); Value wet7_101191 = null;
(j__101184 = (j__101184 + 1.0));
if (({ Value t239315 = h4_101190; less(t239315, Value((num(get(p_101179, NM(552), SITE(149834))) - 890.0)), 0); })) {
(void)(h4_101190 = Value((num(get(p_101179, NM(552), SITE(149835))) - 890.0)));
}
if (less(side8_101171, Value(0.0), 0)) {
{
(void)(wet7_101191 = ({ const Value t239316 = self; ({ const Value t239317[] = {get(p_101179, NM(103), SITE(149836)), z_101189, h4_101190, Value(true)}; invoke(t239316, NM(777), SITE(149837), t239317, uint32_t(4)); }); }));
if (truthy(({ const bool t239319 = (!equal(wet7_101191, null) && less(z_101189, Value(90.0), 0)); !t239319 ? Value(t239319) : ({ const Value t239318[] = {w_101105, get(p_101179, NM(103), SITE(149838))}; call(G.ditch_4690, undefined, t239318, uint32_t(2)); }); }))) {
(void)(wet7_101191 = null);
}
if (!equal(wet7_101191, null)) {
(void)(h4_101190 = wet7_101191);
}
}
} else {
if ((!truthy(M7_101118) && less(({ const Value t239320 = get(self, NM(104), SITE(149839)); ({ const Value t239321[] = {get(p_101179, NM(103), SITE(149840)), z_101189, Value(1.0)}; invoke(t239320, NM(531), SITE(149841), t239321, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_101191 = ({ const Value t239322 = self; ({ const Value t239323[] = {get(p_101179, NM(103), SITE(149842)), z_101189, h4_101190, Value(true)}; invoke(t239322, NM(777), SITE(149843), t239323, uint32_t(4)); }); }));
if (!equal(wet7_101191, null)) {
(void)(h4_101190 = wet7_101191);
}
}
}
}
if (truthy(({ const Value t239324 = get(p_101179, NM(1797), SITE(149844)); !truthy(t239324) ? t239324 : M7_101118; }))) {
{
(void)(h4_101190 = ({ const Value t239325 = get(self, NM(548), SITE(149845)); ({ const Value t239326[] = {M7_101118, p_101179, z_101189, d_101187, h4_101190}; invoke(t239325, NM(1469), SITE(149846), t239326, uint32_t(5)); }); }));
(void)(wet7_101191 = null);
}
} else {
if (truthy(({ const Value t239327 = get(p_101179, NM(1797), SITE(149847)); !truthy(t239327) ? t239327 : Value(less(d_101187, Value(60.0), 0)); }))) {
(void)(wet7_101191 = null);
} else {
if (truthy(({ const Value t239328 = M7_101118; !truthy(t239328) ? t239328 : Value(less(d_101187, Value(0.4), 1)); }))) {
{
(void)(h4_101190 = ({ const Value t239329 = get(self, NM(548), SITE(149848)); ({ const Value t239330[] = {M7_101118, p_101179, d_101187, h4_101190}; invoke(t239329, NM(627), SITE(149849), t239330, uint32_t(4)); }); }));
for (Walk t239331(get(M7_101118, NM(3439), SITE(149850))); t239331.next();) { Value q2_101195 = t239331.now();
if (({ double t239335 = ({ double t239334 = ({ Value t239332 = get(p_101179, NM(103), SITE(149851)); (num(t239332) - num(get(q2_101195, NM(331), SITE(149852)))); }); Jhypot(t239334, ({ Value t239333 = (less(side8_101171, Value(0.0), 0) ? z_101189 : Value((63.7 - num(z_101189)))); (num(t239333) - num(get(q2_101195, NM(1753), SITE(149853)))); })); }); (t239335 < (num(get(q2_101195, NM(329), SITE(149854))) - 5.0)); })) {
(void)(h4_101190 = Value((({ Value t239336 = h4_101190; Jmin(num(t239336), num(get(p_101179, NM(552), SITE(149855)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_101192 = ((((equal(wet7_101191, null) && !truthy(get(w_101105, NM(457), SITE(149863)))) && less(z_101189, Value(78.0), 1)) && !(less(side8_101171, Value(0.0), 0) && !equal(({ const Value t239343 = self; ({ const Value t239344[] = {get(p_101179, NM(103), SITE(149864)), z_101189, h4_101190}; invoke(t239343, NM(777), SITE(149865), t239344, uint32_t(3)); }); }), null))) ? ({ Value t239342 = ({ const Value t239337 = self; ({ const Value t239338[] = {get(p_101179, NM(103), SITE(149856)), z_101189, h4_101190, side8_101171}; invoke(t239337, NM(1118), SITE(149857), t239338, uint32_t(4)); }); }); (num(t239342) * (less(side8_101171, Value(0.0), 0) ? ({ double t239341 = f17040(get(p_101179, NM(103), SITE(149858)), z_101189, seen4_101134); (t239341 * num((truthy(lengthOf(lines7_101133, SITE(149862))) ? ({ const Value t239339 = get(self, NM(342), SITE(149859)); ({ const Value t239340[] = {lines7_101133, get(p_101179, NM(103), SITE(149860)), z_101189}; invoke(t239339, NM(294), SITE(149861), t239340, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_101192 > 0.0) && !truthy(M7_101118))) {
(void)(wo2_101192 = ({ double t239351 = wo2_101192; (t239351 * (1.0 - num(({ const Value t239345[] = {Value(({ Value t239350 = ({ const Value t239346 = get(self, NM(104), SITE(149866)); ({ const Value t239347[] = {Value((num(get(p_101179, NM(103), SITE(149867))) - 9.0)), z_101189, side8_101171}; invoke(t239346, NM(531), SITE(149868), t239347, uint32_t(3)); }); }); Jmax(num(t239350), num(({ const Value t239348 = get(self, NM(104), SITE(149869)); ({ const Value t239349[] = {add(get(p_101179, NM(103), SITE(149870)), Value(9.0)), z_101189, side8_101171}; invoke(t239348, NM(531), SITE(149871), t239349, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t239345, uint32_t(3)); })))); }));
}
if ((wo2_101192 > 0.0)) {
(void)(h4_101190 = ({ Value t239354 = h4_101190; add(t239354, Value(({ double t239353 = wo2_101192; (t239353 * (6.5 + (7.0 * num(({ const Value t239352[] = {get(w_101105, NM(516), SITE(149872)), Value(78.0), Value(Jround(num(get(p_101179, NM(103), SITE(149873))))), Value(double(i32(num(z_101189)) | i32(0.0)))}; call(G.hash_268, undefined, t239352, uint32_t(4)); }))))); }))); }));
}
Value G23_101193 = ((equal(D11_101102, G.DALED_4709) && less(d_101187, Value(420.0), 0)) ? ({ const Value t239355 = self; ({ const Value t239356[] = {Q6_101183, side8_101171, Value((j__101184 - 1.0)), get(p_101179, NM(103), SITE(149874)), z_101189, d_101187}; invoke(t239355, NM(1073), SITE(149875), t239356, uint32_t(6)); }); }) : null); Value v_101194 = (truthy(G23_101193) ? element(G23_101193, 0.0) : (equal(D11_101102, G.DALED_4709) ? ({ const Value t239357 = get(self, NM(104), SITE(149876)); ({ const Value t239358[] = {get(p_101179, NM(103), SITE(149877)), z_101189, side8_101171}; invoke(t239357, NM(531), SITE(149878), t239358, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t239359 = l_101180; ({ const Value t239360[] = {made(SHAPE(2322), {({ double t239361 = (num(side8_101171) * num(add(e_101188, d_101187))); f17036(p_101179, Value(t239361), h4_101190, oy_101110); }), h4_101190, wet7_101191, z_101189, d_101187, get(p_101179, NM(103), SITE(149879)), Value(wo2_101192), v_101194, (truthy(G23_101193) ? element(G23_101193, 5.0) : Value(0.0)), G23_101193})}; invoke(t239359, NM(2), SITE(149880), t239360, uint32_t(1)); }); });
if ((equal(d0_101186, Value(1.7)) && !equal(cut3_101181, null))) {
{
Value q2_101196 = element(l_101180, (num(lengthOf(l_101180, SITE(149881))) - 1.0));
(void)({ const Value t239364 = ({ Obj* t239362 = object(3); copyInto(t239362, q2_101196); t239362->put(NM(140), Value((num(get(p_101179, NM(552), SITE(149882))) - 0.04))); t239362->put(NM(124), ({ double t239363 = (num(side8_101171) * num(add(e_101188, d_101187))); f17036(p_101179, Value(t239363), Value((num(get(p_101179, NM(552), SITE(149883))) - 0.04)), oy_101110); })); Value{t239362}; }); set(q2_101196, NM(433), t239364, SITE(149884)); t239364; });
}
}
}
}
Value m__101185 = (equal(D11_101102, G.DALED_4709) ? ({ const Value t239365 = self; ({ const Value t239366[] = {get(p_101179, NM(103), SITE(149885)), k_101099}; invoke(t239365, NM(1991), SITE(149886), t239366, uint32_t(2)); }); }) : Value(0.0));
if (less(m__101185, Value(0.0), 1)) {
{
{ double j_101197 = 0.0;
for (; ({ double t239368 = j_101197; less(Value(t239368), lengthOf(D11_101102, SITE(149887)), 0); }); (j_101197 = (j_101197 + 1.0))) {
if (truthy(({ Value t239369 = G.MORE_4710; element(t239369, j_101197); }))) {
{
const Value t239371 = listOf(({ Value t239370 = G.MORE_4710; element(t239370, j_101197); })); Value i0_101198 = element(t239371, 0.0); Value i1_101199 = element(t239371, 1.0); Value u_101200 = element(t239371, 2.0); Value a2_101201 = element(l_101180, i0_101198); Value b_101202 = element(l_101180, i1_101199); Value q2_101203 = element(l_101180, j_101197);
if ((less(m__101185, Value(1.0), 0) && ((!equal(get(q2_101203, NM(729), SITE(149888)), null) || !equal(get(a2_101201, NM(729), SITE(149889)), null)) || !equal(get(b_101202, NM(729), SITE(149890)), null)))) {
continue;
}
(void)({ const Value t239374 = ({ const Value t239372[] = {get(q2_101203, NM(140), SITE(149891)), ({ const Value t239373[] = {get(a2_101201, NM(140), SITE(149892)), get(b_101202, NM(140), SITE(149893)), u_101200}; call(G.mix3_265, undefined, t239373, uint32_t(3)); }), m__101185}; call(G.mix3_265, undefined, t239372, uint32_t(3)); }); set(q2_101203, NM(140), t239374, SITE(149894)); t239374; });
(void)({ const Value t239377 = ({ const Value t239375 = get(q2_101203, NM(124), SITE(149895)); ({ const Value t239376[] = {Value(function(w17042, "", 2, {a2_101201, b_101202, u_101200, m__101185}, 2))}; invoke(t239375, NM(16), SITE(149896), t239376, uint32_t(1)); }); }); set(q2_101203, NM(124), t239377, SITE(149897)); t239377; });
(void)({ const Value t239380 = ({ const Value t239378[] = {get(q2_101203, NM(334), SITE(149898)), ({ const Value t239379[] = {get(a2_101201, NM(334), SITE(149899)), get(b_101202, NM(334), SITE(149900)), u_101200}; call(G.mix3_265, undefined, t239379, uint32_t(3)); }), m__101185}; call(G.mix3_265, undefined, t239378, uint32_t(3)); }); set(q2_101203, NM(334), t239380, SITE(149901)); t239380; });
if (equal(m__101185, Value(1.0))) {
(void)({ const Value t239381 = ((equal(get(a2_101201, NM(729), SITE(149903)), null) || equal(get(b_101202, NM(729), SITE(149904)), null)) ? null : get(a2_101201, NM(729), SITE(149902))); set(q2_101203, NM(729), t239381, SITE(149905)); t239381; });
}
}
}
} }
}
}
(void)({ Value t239383 = (less(side8_101171, Value(0.0), 0) ? TX(11875) : TX(13916)); ({ const Value t239382 = get(element(l_101180, 0.0), NM(140), SITE(149906)); put(p_101179, t239383, t239382); t239382; }); });
(void)({ Value t239385 = (less(side8_101171, Value(0.0), 0) ? TX(13917) : TX(13918)); ({ const bool t239384 = !equal(get(element(l_101180, 0.0), NM(729), SITE(149907)), null); put(p_101179, t239385, Value(t239384)); t239384; }); });
return l_101180;
}
// x 141931
Value w17048(const Call& c) { Globals& G = *now_; (void)c;     Value e_101240 = c[0]; 
return ({ const Value t239434[] = {get(e_101240, NM(103), SITE(149964))}; call(G.toFro3_4732, undefined, t239434, uint32_t(1)); });
}
// grove 142238
Value w17111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101468 = c[0]; 
Value q2_101469 = ({ const Value t239657 = self; ({ const Value t239658[] = {k_101468}; invoke(t239657, NM(1567), SITE(150206), t239658, uint32_t(1)); }); });
(void)({ const Value t239659 = self; ({ const Value t239660[] = {q2_101469, Value((num(k_101468) * G.WOOD7_4696))}; invoke(t239659, NM(3510), SITE(150207), t239660, uint32_t(2)); }); });
(void)({ const Value t239661 = self; ({ const Value t239662[] = {q2_101469, Value(((num(k_101468) * G.WOOD7_4696) + 100.0))}; invoke(t239661, NM(3510), SITE(150208), t239662, uint32_t(2)); }); });
return ({ const Value t239663 = self; ({ const Value t239664[] = {q2_101469}; invoke(t239663, NM(3511), SITE(150209), t239664, uint32_t(1)); }); });
}
// function 142721
Value w17198(const Call& c) { (void)c;   const double X_102031 = num(c.fn->held_()[0]);  Value q2_102032 = c[0]; 
return Value((less(Value(X_102031), get(q2_102032, NM(103), SITE(151130)), 1) && less(Value(X_102031), get(q2_102032, NM(101), SITE(151131)), 0)));
}
// function 142916
Value w17228(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_102109 = c.fn->held_()[0]; const Value H8_102160 = c.fn->held_()[1];  Value x_102166 = c[0]; 
return Value((num(({ const Value t241305 = get(self, NM(3404), SITE(151843)); ({ const Value t241306[] = {add(get(i_102109, NM(1938), SITE(151844)), x_102166), get(i_102109, NM(522), SITE(151845))}; invoke(t241305, NM(81), SITE(151846), t241306, uint32_t(2)); }); })) - num(H8_102160)));
}
// legs 143165
Value w17244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_102302 = c[0]; Value ax2_102303 = c[1]; Value az_102304 = c[2]; Value ua_102305 = c[3]; Value bx4_102306 = c[4]; Value bz_102307 = c[5]; Value ub_102308 = c[6]; Value y_102309 = c[7]; Value y02_102310 = c[8]; Value down5_102311 = c[9]; Value c2_102312 = c[10]; 
double h4_102313 = ({ Value t241465 = get(c2_102312, NM(369), SITE(152067)); (num(t241465) - num(get(c2_102312, NM(368), SITE(152068)))); }); double v_102314 = Jmin(0.995, (({ Value t241466 = get(c2_102312, NM(369), SITE(152069)); (num(t241466) - num((less(get(c2_102312, NM(368), SITE(152072)), Value(0.04), 1) ? add(get(c2_102312, NM(368), SITE(152070)), Value(0.16)) : Value((Jmax(num(get(c2_102312, NM(368), SITE(152071))), 0.0) + 0.06))))); }) / h4_102313)); double k_102315 = Jmax(num(y02_102310), num(y_102309)); Value g_102316 = add(y_102309, down5_102311);
(void)({ const Value t241467 = V5_102302; ({ const Value t241468[] = {ax2_102303, g_102316, az_102304, ua_102305, Value(v_102314), bx4_102306, g_102316, bz_102307, ub_102308, Value(v_102314), bx4_102306, Value(k_102315), bz_102307, ub_102308, Value((v_102314 - 0.002)), ax2_102303, g_102316, az_102304, ua_102305, Value(v_102314), bx4_102306, Value(k_102315), bz_102307, ub_102308, Value((v_102314 - 0.002)), ax2_102303, Value(k_102315), az_102304, ua_102305, Value((v_102314 - 0.002))}; invoke(t241467, NM(2), SITE(152073), t241468, uint32_t(30)); }); });
return undefined;
}
// function 143258
Value w17262(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_102436 = c.fn->held_()[0]; const Value i_102418 = c.fn->held_()[1]; const Value sg_102425 = c.fn->held_()[2]; const double lat2_102426 = num(c.fn->held_()[3]);  Value m3_102464 = c[0]; Value b_102465 = c[1]; 
Value q2_102466 = ({ const Value t241676[] = {({ const Value t241677[] = {Value(({ Value t241679 = ({ Value t241678 = get(i_102418, NM(481), SITE(152255)); add(t241678, Value((num(get(i_102418, NM(1013), SITE(152256))) / 2.0))); }); (num(t241679) - (num(sg_102425) * num(m3_102464))); })), get(i_102418, NM(481), SITE(152257)), ({ Value t241680 = get(i_102418, NM(481), SITE(152258)); add(t241680, get(i_102418, NM(1013), SITE(152259))); })}; call(G.clamp4_264, undefined, t241677, uint32_t(3)); }), Value((lat2_102426 + (num(sg_102425) * num(b_102465))))}; call(at19_102436, undefined, t241676, uint32_t(2)); });
return listed({element(q2_102466, 0.0), element(q2_102466, 2.0), element(q2_102466, 1.0)});
}
// function 143962
Value w17329(const Call& c) { (void)c;     Value n3_102872 = c[0]; 
return Value(double(i32(num(n3_102872)) | i32(0.0)));
}
// sheet 146733
Value w17568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1442), SITE(155146)))) {
return get(self, NM(1442), SITE(155147));
}
Value c2_103819 = ({ const Value t244814 = ({ const Value t244812 = ({ const Value t244810 = global(NM(5), SITE(155148)); ({ const Value t244811[] = {TX(19)}; invoke(t244810, NM(41), SITE(155149), t244811, uint32_t(1)); }); }); ({ const Value t244813[] = {TX(20)}; invoke(t244812, NM(43), SITE(155150), t244813, uint32_t(1)); }); }); set(self, NM(186), t244814, SITE(155151)); t244814; });
(void)({ const Value t244817 = ({ const Value t244815 = get(self, NM(537), SITE(155152)); ({ const Value t244816[] = {Value(1024.0), Value(1024.0)}; invoke(t244815, NM(1442), SITE(155153), t244816, uint32_t(2)); }); }); set(self, NM(1442), t244817, SITE(155154)); t244817; });
for (Walk t244818(listed({Value(0.0), Value(1.0)})); t244818.next();) { Value inner_103820 = t244818.now();
{
(void)({ const double t244819 = 512.0; set(get(c2_103819, NM(1626), SITE(155155)), NM(29), Value(t244819), SITE(155156)); t244819; });
(void)({ const double t244820 = 280.0; set(get(c2_103819, NM(1626), SITE(155157)), NM(42), Value(t244820), SITE(155158)); t244820; });
(void)({ const Value t244821 = c2_103819; ({ const Value t244822[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t244821, NM(118), SITE(155159), t244822, uint32_t(6)); }); });
(void)f3695(({ const Value t244823[] = {c2_103819, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3658, t244823, uint32_t(3)); }), 10.3, 5.6, inner_103820);
(void)({ const Value t244824 = get(self, NM(537), SITE(155160)); ({ const Value t244825[] = {get(self, NM(1442), SITE(155161)), get(c2_103819, NM(1626), SITE(155162)), Value((num(inner_103820) * 512.0)), Value(744.0), Value(false)}; invoke(t244824, NM(204), SITE(155163), t244825, uint32_t(5)); }); });
}
}
(void)({ const Value t244826 = get(self, NM(537), SITE(155164)); ({ const Value t244827[] = {get(self, NM(1442), SITE(155165))}; invoke(t244826, NM(3401), SITE(155166), t244827, uint32_t(1)); }); });
return get(self, NM(1442), SITE(155167));
}
// constructor 146951
Value w17586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103993 = c[0]; 
(void)({ const Value t245183 = gl_103993; set(self, NM(537), t245183, SITE(155388)); t245183; });
(void)({ const Value t245184 = null; set(self, NM(174), t245184, SITE(155389)); t245184; });
(void)({ const Value t245185 = TX(2); set(self, NM(221), t245185, SITE(155390)); t245185; });
(void)({ const double t245186 = 0.0; set(self, NM(126), Value(t245186), SITE(155391)); t245186; });
(void)({ const double t245187 = 0.0; set(self, NM(2025), Value(t245187), SITE(155392)); t245187; });
(void)({ const Value t245189 = ({ const Value t245188[] = {Value((30.0 * G.MOST15_4840))}; construct(global(NM(205), SITE(155393)), t245188, uint32_t(1)); }); set(self, NM(473), t245189, SITE(155394)); t245189; });
(void)({ const Value t245190 = null; set(self, NM(186), t245190, SITE(155395)); t245190; });
return self;
}
// function 147049
Value w17593(const Call& c) { (void)c;   const Value eye5_104036 = c.fn->held_()[0];  Value v_104038 = c[0]; Value i_104039 = c[1]; 
return Value((num(v_104038) - num(element(eye5_104036, i_104039))));
}
// next 147786
Value w17627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104306 = c[0]; Value i_104307 = c[1]; 
double j_104308 = (num(i_104307) * G.RP_4874); Value P15_104309 = get(self, NM(892), SITE(156194));
return ({ const Value t246102 = self; ({ const Value t246103[] = {a2_104306, element(P15_104309, (j_104308 + 3.0)), element(P15_104309, (j_104308 + 4.0)), element(P15_104309, (j_104308 + 5.0))}; invoke(t246102, NM(691), SITE(156195), t246103, uint32_t(4)); }); });
}
// far_ 149996
Value w17809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105392 = c[0]; Value st6_105393 = c[1]; Value dt_105394 = c[2]; Value all6_105395 = c[3]; 
double v_105396 = std::fabs(num(({ const Value t249266 = get(st6_105393, NM(296), SITE(159026)); truthy(t249266) ? t249266 : Value(0.0); }))); Value met_105397 = ({ const Value t249267 = all6_105395; ({ const Value t249268[] = {Value(function(w17810, "", 1, {}, 2))}; invoke(t249267, NM(73), SITE(159027), t249268, uint32_t(1)); }); }); double to2_105398 = ({ double t249271 = ({ Value t249270 = get(K2_105392, NM(1436), SITE(159028)); (num(t249270) * num(({ const Value t249269[] = {Value(v_105396), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t249269, uint32_t(3)); }))); }); (t249271 * (truthy(met_105397) ? 0.5 : 1.0)); }); Value wide4_105399 = add(Value(1.0), ({ const Value t249272[] = {Value(v_105396), Value(30.0), Value(90.0)}; call(G.ease_267, undefined, t249272, uint32_t(3)); }));
(void)({ const Value t249277 = (truthy(({ const Value t249276 = get(st6_105393, NM(757), SITE(159031)); truthy(t249276) ? t249276 : Value(({ Value t249275 = get(self, NM(3702), SITE(159032)); equal(t249275, ({ 0.0; undefined; })); })); })) ? Value(to2_105398) : ({ Value t249274 = get(self, NM(3702), SITE(159029)); add(t249274, Value(({ double t249273 = (to2_105398 - num(get(self, NM(3702), SITE(159030)))); (t249273 * Jmin(1.0, (num(dt_105394) * 2.5))); }))); })); set(self, NM(3702), t249277, SITE(159033)); t249277; });
return (less(get(self, NM(3702), SITE(159036)), Value(0.98), 1) ? wide4_105399 : Value(({ Value t249279 = get(self, NM(3702), SITE(159034)); (num(t249279) * (1.0 + ({ double t249278 = (num(wide4_105399) - 1.0); (t249278 * num(get(self, NM(3702), SITE(159035)))); }))); })));
}
// seatOf2 150296
Value w17856(const Call& c) { (void)c;     Value P15_105643 = c[0]; Value i_105644 = c[1]; 
Value h4_105645 = element(made(SHAPE(2440), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))}), listed({Value(30.0), Value((-96.0))}), listed({Value(24.0), Value((-104.0))})}), i_105644);
if (!truthy(h4_105645)) {
return undefined;
}
const Value t249706 = listOf(h4_105645); Value w_105646 = element(t249706, 0.0); Value y_105647 = element(t249706, 1.0);
(void)({ const Value t249707 = P15_105643; ({ const Value t249708[] = {glue({TX(89), Value((-num(w_105646))), TX(1), y_105647, TX(124), Value(((-num(w_105646)) * 0.6)), TX(1), add(y_105647, Value(1.6)), TX(67), Value((num(w_105646) * 0.6)), TX(1), add(y_105647, Value(1.6)), TX(67), w_105646, TX(1), y_105647, TX(69), add(w_105646, Value(3.0)), TX(14021), Value(((-num(w_105646)) - 3.0)), TX(14022)}), y_105647, Value((num(y_105647) - 14.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t249707, NM(127), SITE(159369), t249708, uint32_t(4)); }); });
return undefined;
}
// drop 150704
Value w17891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105835 = c[0]; 
Value D11_105836 = get(self, NM(1084), SITE(160092)); double a2_105837 = (num(i_105835) * G.S21_5010); double b_105838 = ({ double t250379 = ({ const Value t250375 = self; const Value t250377 = get(t250375, NM(126), SITE(160093)); const double t250378 = (num(t250377) - 1.0); set(t250375, NM(126), Value(t250378), SITE(160094)); t250378; }); (t250379 * G.S21_5010); });
if (!(a2_105837 == b_105838)) {
{
(void)({ const Value t250380 = D11_105836; ({ const Value t250381[] = {Value(a2_105837), Value(b_105838), Value((b_105838 + G.S21_5010))}; invoke(t250380, NM(3742), SITE(160095), t250381, uint32_t(3)); }); });
(void)({ const Value t250382 = get(self, NM(143), SITE(160096)); ({ const Value t250383[] = {Value((num(i_105835) * 48.0)), Value((num(get(self, NM(126), SITE(160097))) * 48.0)), Value(((num(get(self, NM(126), SITE(160098))) * 48.0) + 48.0))}; invoke(t250382, NM(3742), SITE(160099), t250383, uint32_t(3)); }); });
(void)({ const Value t250384 = get(self, NM(584), SITE(160100)); ({ const Value t250385[] = {Value((num(i_105835) * 4.0)), Value((num(get(self, NM(126), SITE(160101))) * 4.0)), Value(((num(get(self, NM(126), SITE(160102))) * 4.0) + 4.0))}; invoke(t250384, NM(3742), SITE(160103), t250385, uint32_t(3)); }); });
(void)({ Value t250388 = get(self, NM(169), SITE(160106)); ({ const Value t250387 = ({ Value t250386 = get(self, NM(169), SITE(160104)); element(t250386, get(self, NM(126), SITE(160105))); }); put(t250388, i_105835, t250387); t250387; }); });
}
}
return undefined;
}
// function 150898
Value w17900(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  Box* _Glass_105823 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_105958 = c.fn->held_()[1]; const Value turned3_105956 = c.fn->held_()[2]; const Value rain2_105957 = c.fn->held_()[3];  Value A3_105960 = c[0]; Value k_105961 = c[1]; 
Value a2_105962 = ({ Value t250645 = get(A3_105960, NM(2745), SITE(160261)); add(t250645, Value(({ double t250644 = ({ Value t250643 = get(A3_105960, NM(2746), SITE(160262)); (num(t250643) - num(get(A3_105960, NM(2745), SITE(160263)))); }); (t250644 * num(get(self, NM(1313), SITE(160264)))); }))); }); Value b_105963 = ({ Value t250648 = get(A3_105960, NM(2745), SITE(160265)); add(t250648, Value(({ double t250647 = ({ Value t250646 = get(A3_105960, NM(2746), SITE(160266)); (num(t250646) - num(get(A3_105960, NM(2745), SITE(160267)))); }); (t250647 * num(get(self, NM(81), SITE(160268)))); }))); }); double ca_105964 = std::cos(num(a2_105962)); double sa_105965 = std::sin(num(a2_105962)); double cb_105966 = std::cos(num(b_105963)); double sb_105967 = std::sin(num(b_105963)); Value f3_105968 = ({ const Value t250649 = _Glass_105823->v; ({ const Value t250650[] = {A3_105960, b_105963}; invoke(t250649, NM(57), SITE(160269), t250650, uint32_t(2)); }); }); double r0_105969 = (num(get(A3_105960, NM(1683), SITE(160270))) * num(f3_105968)); double r12_105970 = (num(get(A3_105960, NM(1684), SITE(160271))) * num(f3_105968)); double way4_105971 = ({ double t250653 = Jsign(({ Value t250651 = get(A3_105960, NM(2746), SITE(160272)); (num(t250651) - num(get(A3_105960, NM(2745), SITE(160273)))); })); (t250653 * (({ Value t250652 = get(self, NM(81), SITE(160274)); less(t250652, get(self, NM(1313), SITE(160275)), 1); }) ? 1.0 : (-1.0))); });
double took_105972 = 0.0; double mush_105973 = 0.0;
{ double i_105976 = (num(get(self, NM(126), SITE(160276))) - 1.0);
for (; (i_105976 >= 0.0); (i_105976 = (i_105976 - 1.0))) {
{
double o_105977 = ({ double t250655 = i_105976; (t250655 * G.S21_5010); }); Value r4_105978 = element(D11_105958, (o_105977 + 2.0));
if (less(r4_105978, Value(0.0), 2)) {
continue;
}
double x_105979 = ({ Value t250656 = element(D11_105958, o_105977); (num(t250656) - num(get(A3_105960, NM(125), SITE(160277)))); }); double y_105980 = ({ Value t250657 = element(D11_105958, (o_105977 + 1.0)); (num(t250657) - num(get(A3_105960, NM(4), SITE(160278)))); }); double d2_105981 = ((x_105979 * x_105979) + (y_105980 * y_105980));
if (((d2_105981 < (r0_105969 * r0_105969)) || (d2_105981 > (r12_105970 * r12_105970)))) {
continue;
}
double s0_105982 = (((ca_105964 * y_105980) - (sa_105965 * x_105979)) * way4_105971); double s1_105983 = (((cb_105966 * y_105980) - (sb_105967 * x_105979)) * way4_105971);
if ((((s0_105982 < (-0.5)) || less(Value(s1_105983), r4_105978, 1)) || (((cb_105966 * x_105979) + (sb_105967 * y_105980)) <= 0.0))) {
continue;
}
if ((equal(element(D11_105958, (o_105977 + 7.0)), Value(2.0)) && less(({ const Value t250658 = self; invoke(t250658, NM(1134), SITE(160279), nullptr, uint32_t(0)); }), Value(0.22), 1))) {
continue;
}
(void)({ const double t250659 = 0.0; put(D11_105958, Value((o_105977 + 2.0)), Value(t250659)); t250659; });
if (equal(element(D11_105958, (o_105977 + 7.0)), Value(1.0))) {
(void)(mush_105973 = ({ double t250660 = mush_105973; (t250660 + (num(r4_105978) * num(r4_105978))); }));
} else {
if (!truthy(element(D11_105958, (o_105977 + 7.0)))) {
(void)(took_105972 = ({ double t250661 = took_105972; (t250661 + ((num(r4_105978) * num(r4_105978)) * num(r4_105978))); }));
}
}
}
} }
(void)({ Value t250664 = get(self, NM(834), SITE(160281)); ({ const double t250663 = Jmin(1.5, num(({ Value t250662 = element(get(self, NM(834), SITE(160280)), k_105961); add(t250662, Value(took_105972)); }))); put(t250664, k_105961, Value(t250663)); t250663; }); });
(void)({ Value t250667 = get(self, NM(3738), SITE(160283)); ({ const double t250666 = Jmin(9.0, num(({ Value t250665 = element(get(self, NM(3738), SITE(160282)), k_105961); add(t250665, Value(mush_105973)); }))); put(t250667, k_105961, Value(t250666)); t250666; }); });
double step5_105974 = std::fabs((num(b_105963) - num(a2_105962)));
if ((less(element(get(self, NM(834), SITE(160284)), k_105961), Value(0.003), 1) && less(({ const Value t250668 = self; invoke(t250668, NM(1134), SITE(160285), nullptr, uint32_t(0)); }), Value(((step5_105974 * r12_105970) * 0.9)), 0))) {
{
double m3_105985 = (0.17 + (0.15 * num(({ const Value t250669 = self; invoke(t250669, NM(1134), SITE(160286), nullptr, uint32_t(0)); })))); const Value t250671 = listOf(f17901(((r12_105970 + 0.25) + (0.45 * num(({ const Value t250670 = self; invoke(t250670, NM(1134), SITE(160287), nullptr, uint32_t(0)); })))), A3_105960, cb_105966, sb_105967)); Value u_105986 = element(t250671, 0.0); Value w_105987 = element(t250671, 1.0);
if ((less(({ const Value t250672 = get(self, NM(124), SITE(160288)); ({ const Value t250673[] = {u_105986, w_105987}; invoke(t250672, NM(647), SITE(160289), t250673, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105987, get(get(self, NM(124), SITE(160290)), NM(678), SITE(160291)), 0))) {
{
(void)({ const Value t250674 = self; ({ const Value t250675[] = {u_105986, w_105987, Value(m3_105985)}; invoke(t250674, NM(104), SITE(160292), t250675, uint32_t(3)); }); });
(void)({ Value t250677 = get(self, NM(834), SITE(160294)); ({ const double t250676 = Jmax(0.0, (num(element(get(self, NM(834), SITE(160293)), k_105961)) - ((m3_105985 * m3_105985) * m3_105985))); put(t250677, k_105961, Value(t250676)); t250676; }); });
}
}
}
}
if (less(element(get(self, NM(3738), SITE(160295)), k_105961), Value(0.02), 1)) {
{
Value S03_105988 = element(get(self, NM(3738), SITE(160296)), k_105961); Value lump2_105989 = Value(function(w17902, "lump2", 2, {A3_105960, Value(cb_105966), Value(sb_105967), self}, 2)); double d_105990 = Jsign(({ Value t250678 = get(A3_105960, NM(2746), SITE(160297)); (num(t250678) - num(get(A3_105960, NM(2745), SITE(160298)))); }));
if (less(({ const Value t250679 = self; invoke(t250679, NM(1134), SITE(160299), nullptr, uint32_t(0)); }), Value(((step5_105974 * r12_105970) * 0.8)), 0)) {
{
(void)({ const Value t250680[] = {Value(((r12_105970 + 0.5) + (0.8 * num(({ const Value t250681 = self; invoke(t250681, NM(1134), SITE(160300), nullptr, uint32_t(0)); }))))), Value(0.0)}; call(lump2_105989, undefined, t250680, uint32_t(2)); });
(void)({ const Value t250682 = get(self, NM(3738), SITE(160301)); const Value t250683 = k_105961; const Value t250684 = element(t250682, t250683); const double t250685 = (num(t250684) * 0.97); put(t250682, t250683, Value(t250685)); t250685; });
}
}
if (truthy(({ const Value t250686 = turned3_105956; truthy(t250686) ? t250686 : Value((less(get(self, NM(81), SITE(160302)), Value(0.02), 0) && less(get(self, NM(1313), SITE(160303)), Value(0.02), 3))); }))) {
{
double n3_105995 = Jmin(26.0, Jround((num(S03_105988) * 5.0)));
{ double j_105996 = 0.0;
for (; (j_105996 < n3_105995); (j_105996 = (j_105996 + 1.0))) {
(void)({ const Value t250688[] = {Value((r0_105969 + (((r12_105970 - r0_105969) * num(({ double t250690 = j_105996; add(Value(t250690), ({ const Value t250689 = self; invoke(t250689, NM(1134), SITE(160304), nullptr, uint32_t(0)); })); }))) / n3_105995))), Value(({ double t250692 = ((truthy(turned3_105956) ? 1.0 : (-1.0)) * d_105990); (t250692 * (0.9 + (1.1 * num(({ const Value t250691 = self; invoke(t250691, NM(1134), SITE(160305), nullptr, uint32_t(0)); }))))); }))}; call(lump2_105989, undefined, t250688, uint32_t(2)); });
} }
(void)({ const double t250693 = 0.0; put(get(self, NM(3738), SITE(160306)), k_105961, Value(t250693)); t250693; });
}
}
}
}
if (less(rain2_105957, Value(0.03), 1)) {
{ double j_105997 = 0.0;
for (; (j_105997 < 4.0); (j_105997 = (j_105997 + 1.0))) {
{
Value at19_105998 = ((j_105997 == 3.0) ? Value((0.2 + (0.7 * num(({ const Value t250695 = self; invoke(t250695, NM(1134), SITE(160307), nullptr, uint32_t(0)); }))))) : ({ Value t250698 = ({ Value t250696 = listed({Value(0.28), Value(0.57), Value(0.83)}); element(t250696, j_105997); }); add(t250698, Value((0.1 * std::sin(({ Value t250697 = get(A3_105960, NM(516), SITE(160308)); (num(t250697) * (j_105997 + 1.3)); }))))); })); double r4_105999 = (r0_105969 + ((r12_105970 - r0_105969) * num(at19_105998))); const Value t250699 = listOf(f17901(r4_105999, A3_105960, cb_105966, sb_105967)); Value u_106000 = element(t250699, 0.0); Value w_106001 = element(t250699, 1.0); double half6_106002 = ((step5_105974 * r4_105999) * 0.55);
if (((half6_106002 > 0.05) && less(({ const Value t250700 = get(self, NM(124), SITE(160309)); ({ const Value t250701[] = {u_106000, w_106001}; invoke(t250700, NM(647), SITE(160310), t250701, uint32_t(2)); }); }), Value(0.0), 1))) {
(void)({ const Value t250702 = self; ({ const Value t250703[] = {u_106000, w_106001, Value(((j_105997 == 3.0) ? 0.7 : 0.045)), Value(3.0), Value(((j_105997 == 3.0) ? 0.16 : (0.35 + (0.5 * num(({ const Value t250704 = self; invoke(t250704, NM(1134), SITE(160311), nullptr, uint32_t(0)); })))))), Value(((-sb_105967) * half6_106002)), Value((cb_105966 * half6_106002))}; invoke(t250702, NM(307), SITE(160312), t250703, uint32_t(7)); }); });
}
}
} }
}
if (truthy(turned3_105956)) {
{
Value m3_106003 = element(get(self, NM(834), SITE(160313)), k_105961); double n3_106004 = Jround(num(({ const Value t250705[] = {Value((num(m3_106003) / 0.005)), Value(0.0), Value(22.0)}; call(G.clamp18_5006, undefined, t250705, uint32_t(3)); })));
{ double j_106005 = 0.0;
for (; (j_106005 < n3_106004); (j_106005 = (j_106005 + 1.0))) {
{
double r4_106006 = (r0_105969 + (((r12_105970 - r0_105969) * num(({ double t250708 = j_106005; add(Value(t250708), ({ const Value t250707 = self; invoke(t250707, NM(1134), SITE(160314), nullptr, uint32_t(0)); })); }))) / n3_106004)); double off3_106007 = ({ double t250711 = (0.5 + (0.7 * num(({ const Value t250709 = self; invoke(t250709, NM(1134), SITE(160315), nullptr, uint32_t(0)); })))); (t250711 * Jsign(({ Value t250710 = get(A3_105960, NM(2746), SITE(160316)); (num(t250710) - num(get(A3_105960, NM(2745), SITE(160317)))); }))); }); double u_106008 = (num(add(get(A3_105960, NM(125), SITE(160318)), Value((cb_105966 * r4_106006)))) - (sb_105967 * off3_106007)); Value w_106009 = add(add(get(A3_105960, NM(4), SITE(160319)), Value((sb_105967 * r4_106006))), Value((cb_105966 * off3_106007)));
if (less(({ const Value t250712 = get(self, NM(124), SITE(160320)); ({ const Value t250713[] = {Value(u_106008), w_106009}; invoke(t250712, NM(647), SITE(160321), t250713, uint32_t(2)); }); }), Value(0.0), 1)) {
(void)({ const Value t250714 = self; ({ const Value t250715[] = {Value(u_106008), w_106009, Value(({ Value t250718 = ({ const Value t250716[] = {Value(Jcbrt((num(m3_106003) / n3_106004))), Value(0.15), Value(0.32)}; call(G.clamp18_5006, undefined, t250716, uint32_t(3)); }); (num(t250718) * (0.7 + (0.5 * num(({ const Value t250717 = self; invoke(t250717, NM(1134), SITE(160322), nullptr, uint32_t(0)); }))))); }))}; invoke(t250714, NM(104), SITE(160323), t250715, uint32_t(3)); }); });
}
}
} }
(void)({ const double t250719 = 0.0; put(get(self, NM(834), SITE(160324)), k_105961, Value(t250719)); t250719; });
}
} else {
if (less(get(self, NM(81), SITE(160325)), Value(0.02), 0)) {
(void)({ const double t250720 = 0.0; put(get(self, NM(834), SITE(160326)), k_105961, Value(t250720)); t250720; });
}
}
return undefined;
}
// function 151660
Value w17949(const Call& c) { (void)c;   const double belt2_106336 = num(c.fn->held_()[0]);  Value p_106341 = c[0]; 
return Value(less(element(p_106341, 1.0), Value(belt2_106336), 0));
}
// sweep 151898
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value o_106431 = c[0]; Value u_106432 = c[1]; 
(void)({ const Value t251484[] = {o_106431, Value((G.STAND2_5056 - 0.05)), Value(20.0), Value(24.0), TX(14032), TX(1379)}; call(G.pose3_5072, undefined, t251484, uint32_t(6)); });
double s2_106433 = std::sin(((num(u_106432) * G.TAU63_5032) * 0.7));
(void)({ const Value t251485 = o_106431; const Value t251486 = Value(9.0); const Value t251487 = element(t251485, t251486); const Value t251488 = add(t251487, Value((0.12 * s2_106433))); put(t251485, t251486, t251488); t251488; });
(void)({ const Value t251489 = o_106431; const Value t251490 = Value(11.0); const Value t251491 = element(t251489, t251490); const Value t251492 = add(t251491, Value((0.1 * s2_106433))); put(t251489, t251490, t251492); t251492; });
(void)({ const double t251493 = 0.18; put(o_106431, Value(3.0), Value(t251493)); t251493; });
(void)({ const double t251494 = (-0.16); put(o_106431, Value(6.0), Value(t251494)); t251494; });
return undefined;
}
// blend 152069
Value w17991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_106467 = c[0]; 
(void)(f3_106467 = ({ const Value t251688[] = {f3_106467}; call(G.ease10_5039, undefined, t251688, uint32_t(1)); }));
Value s2_106468 = get(self, NM(103), SITE(160969)); Value o_106469 = get(self, NM(171), SITE(160970)); Value n3_106470 = get(self, NM(126), SITE(160971));
if (less(f3_106467, Value(1.0), 3)) {
(void)({ const Value t251689 = s2_106468; ({ const Value t251690[] = {n3_106470}; invoke(t251689, NM(76), SITE(160972), t251690, uint32_t(1)); }); });
} else {
{
{ double i_106471 = 0.0;
for (; ({ double t251692 = i_106471; (t251692 < G.N6_5069); }); (i_106471 = (i_106471 + 1.0))) {
(void)({ double t251697 = i_106471; ({ const Value t251696 = ({ Value t251695 = element(o_106469, i_106471); add(t251695, Value(({ double t251694 = ({ Value t251693 = element(n3_106470, i_106471); (num(t251693) - num(element(o_106469, i_106471))); }); (t251694 * num(f3_106467)); }))); }); put(s2_106468, Value(t251697), t251696); t251696; }); });
} }
(void)({ double t251699 = G.N6_5069; ({ const Value t251698 = (less(f3_106467, Value(0.5), 1) ? element(n3_106470, G.N6_5069) : Value(0.0)); put(s2_106468, Value(t251699), t251698); t251698; }); });
}
}
return undefined;
}
// rings 154202
Value w18114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107383 = c[0]; Value v_107384 = c[1]; 
Value S44_107385 = get(self, NM(863), SITE(163540)); Value k_107386 = get(v_107384, NM(152), SITE(163541)); Value y_107387 = get(v_107384, NM(8), SITE(163542)); Value now5_107388 = ({ const Value t254657 = G.SM_4579; ({ const Value t254658[] = {Value(function(w18115, "", 2, {self}, 2))}; invoke(t254657, NM(16), SITE(163543), t254658, uint32_t(1)); }); });
{ double j_107394 = 0.0;
for (; ({ double t254660 = j_107394; (t254660 < G.NS2_4580); }); (j_107394 = (j_107394 + 1.0))) {
{
double i_107395 = (({ Value t254662 = ({ Value t254661 = get(self, NM(2790), SITE(163544)); add(t254661, Value(j_107394)); }); Jmod(num(t254662), G.NS2_4580); }) * 9.0);
if (!less(element(S44_107385, (i_107395 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_107396 = element(S44_107385, (i_107395 + 6.0)); Value m3_107397 = element(G.SM_4579, ty_107396); double f3_107398 = ({ Value t254663 = element(S44_107385, (i_107395 + 5.0)); (num(t254663) / num(element(S44_107385, (i_107395 + 4.0)))); }); double r4_107399 = Jmax(0.9, (num(({ Value t254666 = element(m3_107397, 2.0); add(t254666, Value(({ double t254665 = (({ Value t254664 = element(m3_107397, 3.0); (num(t254664) - num(element(m3_107397, 2.0))); }) * std::sqrt(f3_107398)); (t254665 * num(element(S44_107385, (i_107395 + 7.0)))); }))); })) * num(k_107386))); Value X_107400 = ({ const Value t254667 = v_107384; ({ const Value t254668[] = {element(S44_107385, i_107395)}; invoke(t254667, NM(481), SITE(163545), t254668, uint32_t(1)); }); }); double Y_107401 = ({ double t254669 = (num(y_107387) - (r4_107399 * 0.55)); Jmin(t254669, (num(y_107387) - (num(element(S44_107385, (i_107395 + 1.0))) * num(k_107386)))); });
if (((less(X_107400, Value(((-r4_107399) * 1.4)), 0) || less(X_107400, add(get(v_107384, NM(4), SITE(163546)), Value((r4_107399 * 1.4))), 1)) || (Y_107401 < ((-r4_107399) * 1.4)))) {
continue;
}
double al_107402 = ({ double t254670 = ((Jpow((1.0 - f3_107398), 1.35) * Jmin(1.0, ((f3_107398 * 9.0) + 0.25))) * num(element(m3_107397, 6.0))); (t254670 * (truthy(element(m3_107397, 1.0)) ? 0.95 : 0.72)); }); Value pic4_107403 = ((r4_107399 > 1.6) ? ({ const Value t254671[] = {ty_107396, Value(double(i32(num(({ double t254672 = j_107394; add(Value(t254672), get(self, NM(2790), SITE(163547))); }))) & i32(3.0))), element(now5_107388, ty_107396)}; call(G.billow2_5098, undefined, t254671, uint32_t(3)); }) : null);
if ((al_107402 < 0.01)) {
continue;
}
(void)({ const double t254673 = al_107402; set(x_107383, NM(30), Value(t254673), SITE(163548)); t254673; });
if (!truthy(pic4_107403)) {
{
(void)({ const Value t254674 = element(now5_107388, ty_107396); set(x_107383, NM(27), t254674, SITE(163549)); t254674; });
(void)({ const double t254675 = (al_107402 * 0.7); set(x_107383, NM(30), Value(t254675), SITE(163550)); t254675; });
(void)({ const Value t254676 = x_107383; invoke(t254676, NM(119), SITE(163551), nullptr, uint32_t(0)); });
(void)({ const Value t254677 = x_107383; ({ const Value t254678[] = {X_107400, Value(Y_107401), Value(r4_107399), Value(0.0), Value(G.TAU63_5032)}; invoke(t254677, NM(275), SITE(163552), t254678, uint32_t(5)); }); });
(void)({ const Value t254679 = x_107383; invoke(t254679, NM(204), SITE(163553), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_107404 = add(element(S44_107385, (i_107395 + 8.0)), Value((f3_107398 * 1.3))); double R6_107405 = (r4_107399 * 1.45);
(void)({ const Value t254680 = x_107383; ({ const Value t254681[] = {X_107400, Value(Y_107401)}; invoke(t254680, NM(187), SITE(163554), t254681, uint32_t(2)); }); });
(void)({ const Value t254682 = x_107383; ({ const Value t254683[] = {a2_107404}; invoke(t254682, NM(279), SITE(163555), t254683, uint32_t(1)); }); });
(void)({ const Value t254684 = x_107383; ({ const Value t254685[] = {pic4_107403, Value((-R6_107405)), Value((-R6_107405)), Value((2.0 * R6_107405)), Value((2.0 * R6_107405))}; invoke(t254684, NM(47), SITE(163556), t254685, uint32_t(5)); }); });
(void)({ const Value t254686 = x_107383; ({ const Value t254687[] = {Value((-num(a2_107404)))}; invoke(t254686, NM(279), SITE(163557), t254687, uint32_t(1)); }); });
(void)({ const Value t254688 = x_107383; ({ const Value t254689[] = {Value((-num(X_107400))), Value((-Y_107401))}; invoke(t254688, NM(187), SITE(163558), t254689, uint32_t(2)); }); });
}
} }
(void)({ const double t254690 = 1.0; set(x_107383, NM(30), Value(t254690), SITE(163559)); t254690; });
return undefined;
}
// clamp24 155291
Value w18209(const Call& c) { (void)c;     Value x_108041 = c[0]; Value t256317 = c[1]; if (t256317.undef()) t256317 = Value(0.0); Value a2_108042 = t256317; Value t256318 = c[2]; if (t256318.undef()) t256318 = Value(1.0); Value b_108043 = t256318; 
return (less(x_108041, a2_108042, 0) ? a2_108042 : (less(x_108041, b_108043, 1) ? b_108043 : x_108041));
}
// three 155338
Value w18218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t256350; t256350 = ({ const Value t256351 = get(self, NM(3870), SITE(165147)); if (t256351.none()) goto L256349; get(t256351, NM(1850), SITE(165148)); }); L256349: t256350; })));
}
// close3 155346
Value w18220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t256356 = false; set(self, NM(2399), Value(t256356), SITE(165158)); t256356; });
(void)({ Value t256358; t256358 = ({ const Value t256359 = get(self, NM(1603), SITE(165159)); if (t256359.none()) goto L256357; invoke(t256359, NM(101), SITE(165160), nullptr, uint32_t(0)); }); L256357: t256358; });
(void)({ const Value t256360 = null; set(self, NM(1603), t256360, SITE(165161)); t256360; });
(void)({ const Value t256361 = null; set(self, NM(329), t256361, SITE(165162)); t256361; });
return undefined;
}
// naming 156549
Value w18348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108554 = ({ Value t258187 = get(get(self, NM(3876), SITE(167005)), NM(1516), SITE(167006)); element(t258187, get(self, NM(532), SITE(167007))); }); Value s2_108555 = get(c2_108554, NM(1274), SITE(167008)); Value el2_108556 = ({ const Value t258188 = get(self, NM(488), SITE(167009)); ({ const Value t258189[] = {TX(14258)}; invoke(t258188, NM(2586), SITE(167010), t258189, uint32_t(1)); }); });
(void)({ const Value t258193 = glue({TX(14259), Value(G.LONG9_5174), TX(14260), ({ const Value t258190[] = {get(s2_108555, NM(91), SITE(167011))}; call(G.h_5179, undefined, t258190, uint32_t(1)); }), TX(14261), ({ const Value t258191[] = {({ const Value t258192[] = {get(c2_108554, NM(532), SITE(167012))}; call(G.own7_5177, undefined, t258192, uint32_t(1)); })}; call(G.h_5179, undefined, t258191, uint32_t(1)); }), TX(5098)}); set(el2_108556, NM(108), t258193, SITE(167013)); t258193; });
Value f3_108557 = get(el2_108556, NM(2618), SITE(167014));
Box* over25_108558 = box(Value(false));
(void)({ const Value t258194 = f3_108557; invoke(t258194, NM(3758), SITE(167015), nullptr, uint32_t(0)); });
(void)({ const Value t258195 = f3_108557; invoke(t258195, NM(3914), SITE(167016), nullptr, uint32_t(0)); });
Value done2_108559 = Value(function(w18349, "done2", 1, {Value(reinterpret_cast<uint64_t>(over25_108558), 0), c2_108554, f3_108557, self}, 2));
(void)({ const Value t258196 = Value(function(w18350, "", 1, {done2_108559}, 2)); set(f3_108557, NM(3915), t258196, SITE(167017)); t258196; });
(void)({ const Value t258197 = Value(function(w18351, "", 0, {done2_108559}, 2)); set(f3_108557, NM(2621), t258197, SITE(167018)); t258197; });
return undefined;
}
// step4 156860
Value w18379(const Call& c) { Globals& G = *now_; (void)c;     Value at19_108647 = c[0]; 
if (truthy(({ const Value t258402 = G.N7_5199; !truthy(t258402) ? t258402 : get(G.N7_5199, NM(220), SITE(167243)); }))) {
(void)({ const Value t258403 = G.N7_5199; ({ const Value t258404[] = {at19_108647}; invoke(t258403, NM(655), SITE(167244), t258404, uint32_t(1)); }); });
}
return undefined;
}
// myCar 156868
Value w18382(const Call& c) { Globals& G = *now_; (void)c;     Value net5_108653 = c[0]; Value i_108654 = c[1]; Value coat3_108655 = c[2]; Value t258418 = c[3]; if (t258418.undef()) t258418 = Value(object()); Value more8_108656 = t258418; 
return ({ const Value t258419 = net5_108653; ({ const Value t258420[] = {i_108654, ({ const Value t258427 = ({ Arr* t258421 = array(2); t258421->push(add(TX(14287), ({ const Value t258422[] = {coat3_108655}; call(G.coatText_5204, undefined, t258422, uint32_t(1)); }))); spread(t258421, ({ const Value t258425 = ({ const Value t258423 = global(NM(50), SITE(167251)); ({ const Value t258424[] = {more8_108656}; invoke(t258423, NM(71), SITE(167252), t258424, uint32_t(1)); }); }); ({ const Value t258426[] = {Value(function(w18383, "", 1, {}, 2))}; invoke(t258425, NM(16), SITE(167253), t258426, uint32_t(1)); }); })); Value{t258421}; }); ({ const Value t258428[] = {TX(243)}; invoke(t258427, NM(17), SITE(167254), t258428, uint32_t(1)); }); })}; invoke(t258419, NM(1146), SITE(167255), t258420, uint32_t(2)); }); });
}
// gear 158167
Value w18475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(168229)), NM(38), SITE(168230));
}
// function 158654
Value w18512(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_109290 = c.fn->held_()[0]; const double id_109294 = num(c.fn->held_()[1]); const Value H7_109298 = c.fn->held_()[2];  Value p_109300 = c[0]; Value k_109301 = c[1]; 
return ({ const Value t260157 = n3_109290; ({ const Value t260158[] = {({ Arr* t260159 = array(8); t260159->push(get(G.SAY4_5229, NM(3964), SITE(168845))); t260159->push(Value(id_109294)); t260159->push(k_109301); t260159->push(get(p_109300, NM(532), SITE(168846))); t260159->push(Value(Jround(num(get(p_109300, NM(2011), SITE(168847)))))); t260159->push(Value(Jround((num(({ const Value t260160 = get(p_109300, NM(449), SITE(168848)); truthy(t260160) ? t260160 : Value(1.0); })) * 10000.0)))); t260159->push(({ const Value t260161 = G.DRIVERS_5299; ({ const Value t260162[] = {get(p_109300, NM(425), SITE(168849))}; invoke(t260161, NM(229), SITE(168850), t260162, uint32_t(1)); }); })); spread(t260159, ({ const Value t260163[] = {({ Value t260166 = add(({ const Value t260164[] = {(truthy(get(element(get(H7_109298, NM(1000), SITE(168855)), k_109301), NM(110), SITE(168856))) ? add(TX(4768), get(element(get(H7_109298, NM(1000), SITE(168851)), k_109301), NM(110), SITE(168852))) : get(element(get(H7_109298, NM(1000), SITE(168853)), k_109301), NM(186), SITE(168854)))}; call(G.coatText_5204, undefined, t260164, uint32_t(1)); }), TX(254)); add(t260166, ({ const Value t260165 = get(p_109300, NM(717), SITE(168857)); truthy(t260165) ? t260165 : TX(2); })); })}; call(G.spell2_5244, undefined, t260163, uint32_t(1)); })); Value{t260159}; })}; invoke(t260157, NM(2356), SITE(168858), t260158, uint32_t(1)); }); });
}
// begin 158656
Value w18513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value link2_109302 = c[0]; 
(void)({ const Value t260167 = link2_109302; set(self, NM(2609), t260167, SITE(168859)); t260167; });
if (({ Value t260168 = get(self, NM(91), SITE(168860)); !equal(t260168, get(get(self, NM(472), SITE(168861)), NM(424), SITE(168862))); })) {
{
(void)({ const Value t260169 = get(get(self, NM(472), SITE(168863)), NM(424), SITE(168864)); set(self, NM(91), t260169, SITE(168865)); t260169; });
(void)({ const Value t260170 = listed({Value(0.0), Value(0.0)}); set(self, NM(2438), t260170, SITE(168866)); t260170; });
}
}
(void)({ const bool t260172 = ({ const bool t260171 = false; set(self, NM(1893), Value(t260171), SITE(168867)); t260171; }); set(self, NM(1892), Value(t260172), SITE(168868)); t260172; });
(void)({ const bool t260173 = false; set(self, NM(3957), Value(t260173), SITE(168869)); t260173; });
(void)({ const Value t260174 = TX(2); set(self, NM(2253), t260174, SITE(168870)); t260174; });
(void)({ const Value t260175 = null; set(self, NM(142), t260175, SITE(168871)); t260175; });
(void)({ const Value t260176 = TX(2); set(self, NM(626), t260176, SITE(168872)); t260176; });
return undefined;
}
// page 158986
Value w18551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value against_109397 = c[0]; 
const Value t260562 = get(self, NM(60), SITE(169316)); needObject(t260562); Value ask2_109398 = get(t260562, NM(751), SITE(169317)); Value group8_109399 = get(t260562, NM(2342), SITE(169318)); Value line10_109400 = get(t260562, NM(49), SITE(169319)); Value distance2_109401 = get(t260562, NM(3978), SITE(169320)); Value S44_109402 = get(t260562, NM(863), SITE(169321)); Value esc4_109403 = get(t260562, NM(3967), SITE(169322)); Value n3_109404 = get(self, NM(1400), SITE(169323)); Value place9_109407 = (truthy(n3_109404) ? get(n3_109404, NM(1145), SITE(169324)) : Value(G.FAILED_5334));
if (!equal(place9_109407, Value(G.TOGETHER_5333))) {
{
return glue({TX(14359), ({ const Value t260563[] = {TX(14360), against_109397, ({ const Value t260564 = self; invoke(t260564, NM(1567), SITE(169325), nullptr, uint32_t(0)); })}; call(group8_109399, undefined, t260563, uint32_t(3)); }), TX(14361), ({ const Value t260565[] = {(equal(get(self, NM(2537), SITE(169326)), TX(14310)) ? TX(14311) : TX(14362)), ({ const Value t260566 = self; ({ const Value t260567[] = {Value(5.0)}; invoke(t260566, NM(660), SITE(169327), t260567, uint32_t(1)); }); })}; call(group8_109399, undefined, t260565, uint32_t(2)); }), TX(2849)});
}
}
Value host5_109408 = get(n3_109404, NM(3958), SITE(169328)); Value i_109409 = get(n3_109404, NM(2028), SITE(169329)); Value level2_109410 = ({ Value t260569; t260569 = ({ const Value t260573 = ({ Value t260572 = G.LEVELS3_4808; element(t260572, num(({ const Value t260570 = n3_109404; ({ const Value t260571[] = {TX(3249)}; invoke(t260570, NM(2029), SITE(169330), t260571, uint32_t(1)); }); }))); }); if (t260573.none()) goto L260568; get(t260573, NM(91), SITE(169331)); }); L260568: t260569; }); Value site_109411 = (truthy(({ const Value t260579 = ({ const Value t260577 = global(NM(50), SITE(169334)); ({ const Value t260578[] = {G.SITES_4406}; invoke(t260577, NM(112), SITE(169335), t260578, uint32_t(1)); }); }); ({ const Value t260580[] = {({ const Value t260581 = n3_109404; ({ const Value t260582[] = {TX(5044)}; invoke(t260581, NM(3975), SITE(169336), t260582, uint32_t(1)); }); })}; invoke(t260579, NM(443), SITE(169337), t260580, uint32_t(1)); }); })) ? get(({ Value t260576 = G.SITES_4406; element(t260576, ({ const Value t260574 = n3_109404; ({ const Value t260575[] = {TX(5044)}; invoke(t260574, NM(3975), SITE(169332), t260575, uint32_t(1)); }); })); }), NM(91), SITE(169333)) : TX(2)); Value LIGHTS3_109412 = listed({TX(14363), TX(14364)}); Value head6_109413 = ({ const Value t260583 = get(self, NM(60), SITE(169338)); invoke(t260583, NM(3979), SITE(169339), nullptr, uint32_t(0)); });
return glue({TX(14359), ({ const Value t260584[] = {TX(14360), (truthy(host5_109408) ? ({ const Value t260585 = get(self, NM(60), SITE(169340)); invoke(t260585, NM(1145), SITE(169341), nullptr, uint32_t(0)); }) : ({ const Value t260586[] = {TX(14365), TX(2899), f18552(site_109411)}; call(line10_109400, undefined, t260586, uint32_t(3)); })), (truthy(host5_109408) ? ({ const Value t260587[] = {TX(14366)}; call(distance2_109401, undefined, t260587, uint32_t(1)); }) : ({ const Value t260588[] = {TX(14367), TX(14366), f18552(({ const Value t260594 = ({ Value t260590; t260590 = ({ const Value t260593 = ({ const Value t260591 = G.DIST2_24; ({ const Value t260592[] = {Value(function(w18554, "", 1, {n3_109404}, 2))}; invoke(t260591, NM(208), SITE(169342), t260592, uint32_t(1)); }); }); if (t260593.none()) goto L260589; get(t260593, NM(91), SITE(169343)); }); L260589: t260590; }); truthy(t260594) ? t260594 : TX(2); }))}; call(line10_109400, undefined, t260588, uint32_t(3)); })), against_109397}; call(group8_109399, undefined, t260584, uint32_t(4)); }), TX(14361), ({ const Value t260595[] = {glue({TX(14368), get(self, NM(425), SITE(169344))}), ({ const Value t260596[] = {TX(14351), get(self, NM(425), SITE(169345)), f18552(((looseEqual(i_109409, null) || !truthy(element(get(get(self, NM(60), SITE(169348)), NM(1516), SITE(169349)), i_109409))) ? TX(14353) : glue({({ const Value t260597[] = {({ const Value t260598 = get(self, NM(60), SITE(169346)); ({ const Value t260599[] = {i_109409}; invoke(t260598, NM(3959), SITE(169347), t260599, uint32_t(1)); }); })}; call(esc4_109403, undefined, t260597, uint32_t(1)); }), (truthy(level2_109410) ? glue({TX(2835), level2_109410}) : TX(2))})))}; call(line10_109400, undefined, t260596, uint32_t(3)); }), (truthy(host5_109408) ? ({ const Value t260600[] = {TX(3655), TX(14369), LIGHTS3_109412, get(S44_109402, NM(1895), SITE(169350))}; call(ask2_109398, undefined, t260600, uint32_t(4)); }) : ({ const Value t260601[] = {TX(14370), TX(14369), f18552(element(LIGHTS3_109412, (truthy(get(n3_109404, NM(1895), SITE(169351))) ? 1.0 : 0.0)))}; call(line10_109400, undefined, t260601, uint32_t(3)); })), (truthy(host5_109408) ? ({ const Value t260602[] = {TX(278), TX(14371), listed({listed({Value(0.0), TX(14372)}), listed({Value(1.0), TX(14373)})}), get(self, NM(255), SITE(169352))}; call(ask2_109398, undefined, t260602, uint32_t(4)); }) : ({ const Value t260603[] = {TX(14374), TX(14371), f18552(({ const Value t260604 = head6_109413; truthy(t260604) ? t260604 : TX(14372); }))}; call(line10_109400, undefined, t260603, uint32_t(3)); })), ({ const Value t260605[] = {TX(14354), (truthy(get(n3_109404, NM(15), SITE(169359))) ? glue({TX(14375), get(n3_109404, NM(3980), SITE(169353)), TX(14376), get(n3_109404, NM(3981), SITE(169354)), TX(67), get(self, NM(425), SITE(169355))}) : (truthy(get(n3_109404, NM(3982), SITE(169358))) ? glue({get(self, NM(425), SITE(169356)), TX(14377)}) : glue({get(self, NM(425), SITE(169357)), TX(14378)}))), f18553(TX(5031), TX(14379), undefined)}; call(line10_109400, undefined, t260605, uint32_t(3)); })}; call(group8_109399, undefined, t260595, uint32_t(5)); }), TX(2849)});
}
// function 160345
Value w18799(const Call& c) { Globals& G = *now_; (void)c;     Value e_109940 = c[0]; 
return Value(({ double t263189 = ({ Value t263186 = ({ Value t263183 = ({ const Value t263180[] = {e_109940, TX(2539)}; call(G.at16_5367, undefined, t263180, uint32_t(2)); }); add(t263183, Value(({ Value t263182 = get(e_109940, NM(1751), SITE(171553)); (num(t263182) * num(({ const Value t263181[] = {e_109940, TX(2215)}; call(G.at16_5367, undefined, t263181, uint32_t(2)); }))); }))); }); (num(t263186) * num(({ Value t263185 = ({ Value t263184 = get(e_109940, NM(502), SITE(171554)); add(t263184, get(e_109940, NM(426), SITE(171555))); }); add(t263185, get(e_109940, NM(4086), SITE(171556))); }))); }); (t263189 * num(({ const Value t263187 = e_109940; ({ const Value t263188[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t263187, NM(652), SITE(171557), t263188, uint32_t(3)); }); }))); }));
}
// open7 160419
Value w18869(const Call& c) { (void)c;     Value a2_110010 = c[0]; Value b_110011 = c[1]; Value t263718 = c[2]; if (t263718.undef()) t263718 = Value(8.0); Value t_110012 = t263718; 
return Value(function(w18870, "", 1, {a2_110010, b_110011, t_110012}, 2));
}
// function 160526
Value w18918(const Call& c) { (void)c;     Value e_110067 = c[0]; 
return Value(({ Value t263905 = ({ const Value t263901 = e_110067; ({ const Value t263902[] = {TX(571)}; invoke(t263901, NM(81), SITE(171876), t263902, uint32_t(1)); }); }); (num(t263905) * num(add(({ const Value t263903 = e_110067; ({ const Value t263904[] = {Value((-8.0)), Value(0.0)}; invoke(t263903, NM(624), SITE(171877), t263904, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 163005
Value w19362(const Call& c) { (void)c;     Value x_111338 = c[0]; Value y_111339 = c[1]; 
return Value((({ Value t268735 = get(element(x_111338, 1.0), NM(91), SITE(175986)); less(t268735, get(element(y_111339, 1.0), NM(91), SITE(175987)), 0); }) ? (-1.0) : 1.0));
}
// way 163047
Value w19374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_111375 = c[0]; Value f3_111376 = c[1]; 
if (truthy(({ const Value t268814 = get(f3_111376, NM(1005), SITE(176045)); !truthy(t268814) ? t268814 : Value(!equal(who3_111375, TX(1974))); }))) {
return Value(array());
}
for (Walk t268815(get(f3_111376, NM(2090), SITE(176046))); t268815.next();) { Value l_111377 = t268815.now();
{
Value c2_111378 = ({ const Value t268816 = l_111377; ({ const Value t268817[] = {Value(function(w19375, "", 1, {who3_111375, self}, 2))}; invoke(t268816, NM(16), SITE(176047), t268817, uint32_t(1)); }); });
if (truthy(({ const Value t268818 = c2_111378; ({ const Value t268819[] = {Value(function(w19376, "", 1, {}, 2))}; invoke(t268818, NM(529), SITE(176048), t268819, uint32_t(1)); }); }))) {
return (truthy(get(f3_111376, NM(1005), SITE(176050))) ? ({ const Value t268820 = c2_111378; ({ const Value t268821[] = {Value(function(w19377, "", 1, {}, 2))}; invoke(t268820, NM(16), SITE(176049), t268821, uint32_t(1)); }); }) : c2_111378);
}
}
}
return Value(array());
}
// function 163734
Value w19425(const Call& c) { (void)c;   const Value now5_111629 = c.fn->held_()[0];  Value n3_111657 = c[0]; 
return ({ const Value t269688 = now5_111629; ({ const Value t269689[] = {Value(function(w19426, "", 2, {n3_111657}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t269688, NM(132), SITE(176810), t269689, uint32_t(2)); }); });
}
// function 164269
Value w19451(const Call& c) { (void)c;   const Value h4_111864 = c.fn->held_()[0];  Value i_111865 = c[0]; 
return ({ const Value t270366[] = {({ const Value t270367 = h4_111864; ({ const Value t270368[] = {i_111865, add(i_111865, Value(2.0))}; invoke(t270367, NM(74), SITE(177365), t270368, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(177364)), undefined, t270366, uint32_t(2)); });
}
// roam 164907
Value w19540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112346 = c[0]; Value far8_112347 = c[1]; Value t271503 = c[2]; if (t271503.undef()) t271503 = Value(1.0); Value k_112348 = t271503; Value t271504 = c[3]; if (t271504.undef()) t271504 = Value(0.0); Value y02_112349 = t271504; 
Value K2_112350 = get(self, NM(1204), SITE(178321)); Value P15_112351 = get(self, NM(892), SITE(178322)); Value L5_112352 = get(K2_112350, NM(207), SITE(178323)); Value line10_112353 = ({ const Value t271505[] = {get(K2_112350, NM(49), SITE(178324)), Value(0.7)}; call(G.css2_2578, undefined, t271505, uint32_t(2)); }); Value lk_112354 = ({ Value t271506 = add(get(self, NM(4193), SITE(178325)), TX(254)); add(t271506, Value(Jround((num(get(L5_112352, NM(65), SITE(178326))) * 40.0)))); }); Value I2_112355 = (equal(({ Value t271511; t271511 = ({ const Value t271512 = get(self, NM(1577), SITE(178332)); if (t271512.none()) goto L271510; get(t271512, NM(152), SITE(178333)); }); L271510: t271511; }), lk_112354) ? get(self, NM(1577), SITE(178327)) : ({ const Value t271509 = ({ const Value t271507 = global(NM(50), SITE(178328)); ({ const Value t271508[] = {construct(global(NM(653), SITE(178329)), nullptr, uint32_t(0)), made(SHAPE(230), {lk_112354})}; invoke(t271507, NM(55), SITE(178330), t271508, uint32_t(2)); }); }); set(self, NM(1577), t271509, SITE(178331)); t271509; })); Value tone3_112356 = Value(function(w19541, "tone3", 1, {I2_112355, L5_112352}, 2));
if ((!truthy(get(self, NM(234), SITE(178334))) || !truthy(P15_112351))) {
return undefined;
}
Value l_112357 = ({ const Value t271516 = ({ const Value t271514 = ({ const Value t271513 = get(self, NM(234), SITE(178335)); invoke(t271513, NM(100), SITE(178336), nullptr, uint32_t(0)); }); ({ const Value t271515[] = {Value(function(w19542, "", 1, {far8_112347}, 2))}; invoke(t271514, NM(70), SITE(178337), t271515, uint32_t(1)); }); }); ({ const Value t271517[] = {Value(function(w19543, "", 2, {}, 2))}; invoke(t271516, NM(78), SITE(178338), t271517, uint32_t(1)); }); });
for (Walk t271518(l_112357); t271518.next();) { Value q2_112363 = t271518.now();
{
Value x_112364 = undefined; Value y_112365 = undefined; Value m3_112366 = undefined;
if (less(get(q2_112363, NM(171), SITE(178339)), Value((-7.15)), 0)) {
{
double d_112367 = ((-7.15) - num(get(q2_112363, NM(171), SITE(178340))));
(void)(m3_112366 = Value(({ double t271520 = ({ Value t271519 = get(P15_112351, NM(302), SITE(178341)); (num(t271519) * G.Z02_5464); }); (t271520 / (G.Z02_5464 + d_112367)); })));
(void)(x_112364 = ({ const Value t271521 = P15_112351; ({ const Value t271522[] = {get(q2_112363, NM(481), SITE(178342)), Value(d_112367)}; invoke(t271521, NM(523), SITE(178343), t271522, uint32_t(2)); }); }));
(void)(y_112365 = ({ const Value t271523 = P15_112351; ({ const Value t271524[] = {({ const Value t271525 = get(q2_112363, NM(8), SITE(178344)); truthy(t271525) ? t271525 : Value(0.0); }), Value(d_112367)}; invoke(t271523, NM(524), SITE(178345), t271524, uint32_t(2)); }); }));
}
} else {
{
Value u_112368 = ({ const Value t271526[] = {Value((num(add(get(q2_112363, NM(171), SITE(178346)), Value(7.15))) / 3.45))}; call(G.clamp4_264, undefined, t271526, uint32_t(1)); }); Value at19_112369 = listed({get(self, NM(57), SITE(178347)), get(self, NM(450), SITE(178348))});
(void)(m3_112366 = ({ const Value t271527[] = {get(P15_112351, NM(302), SITE(178349)), k_112348, u_112368}; call(G.mix3_265, undefined, t271527, uint32_t(3)); }));
(void)(x_112364 = ({ Value t271533 = ({ Value t271529 = get(get(K2_112350, NM(488), SITE(178350)), NM(7), SITE(178351)); add(t271529, Value(({ Value t271528 = get(get(K2_112350, NM(488), SITE(178352)), NM(4), SITE(178353)); (num(t271528) * num(get(K2_112350, NM(81), SITE(178354)))); }))); }); add(t271533, Value(({ double t271532 = ({ Value t271530 = get(q2_112363, NM(481), SITE(178355)); (num(t271530) - num(get(K2_112350, NM(103), SITE(178356)))); }); (t271532 * num(({ const Value t271531[] = {get(P15_112351, NM(302), SITE(178357)), k_112348, u_112368}; call(G.mix3_265, undefined, t271531, uint32_t(3)); }))); }))); }));
(void)(y_112365 = Value(({ Value t271540 = (less(get(q2_112363, NM(171), SITE(178359)), Value((-3.7)), 0) ? ({ const Value t271534[] = {y02_112349, element(at19_112369, 0.0), u_112368}; call(G.mix3_265, undefined, t271534, uint32_t(3)); }) : ({ Value t271537 = element(at19_112369, 1.0); add(t271537, Value((({ Value t271536 = get(q2_112363, NM(171), SITE(178358)); (num(t271536) * ({ Value t271535 = element(at19_112369, 1.0); (num(t271535) - num(element(at19_112369, 0.0))); })); }) / 3.7))); })); (num(t271540) - ({ Value t271539 = ({ const Value t271538 = get(q2_112363, NM(8), SITE(178360)); truthy(t271538) ? t271538 : Value(0.0); }); (num(t271539) * num(m3_112366)); })); })));
}
}
if ((({ Value t271542 = x_112364; less(t271542, Value(({ Value t271541 = get(get(K2_112350, NM(488), SITE(178361)), NM(7), SITE(178362)); (num(t271541) - (3.0 * num(m3_112366))); })), 0); }) || ({ Value t271544 = x_112364; less(t271544, ({ Value t271543 = get(K2_112350, NM(526), SITE(178363)); add(t271543, Value((3.0 * num(m3_112366)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t271545 = less(get(L5_112352, NM(501), SITE(178364)), Value(0.05), 1); t271545 ? Value(t271545) : get(get(K2_112350, NM(1903), SITE(178365)), NM(491), SITE(178366)); }))) {
{
(void)({ const Value t271546 = glue({TX(14637), Value((truthy(get(get(K2_112350, NM(1903), SITE(178368)), NM(491), SITE(178369))) ? 0.3 : (0.28 * num(get(L5_112352, NM(501), SITE(178367)))))), TX(22)}); set(c2_112346, NM(27), t271546, SITE(178370)); t271546; });
(void)({ const Value t271547 = c2_112346; invoke(t271547, NM(119), SITE(178371), nullptr, uint32_t(0)); });
(void)({ const Value t271548 = c2_112346; ({ const Value t271549[] = {x_112364, y_112365, Value(({ double t271555 = (0.4 * num(({ const Value t271554 = ({ Value t271551; t271551 = ({ const Value t271553 = ({ Value t271552 = G.SIZES_4610; element(t271552, get(q2_112363, NM(152), SITE(178372))); }); if (t271553.none()) goto L271550; element(t271553, 0.0); }); L271550: t271551; }); truthy(t271554) ? t271554 : Value(1.0); }))); (t271555 * num(m3_112366)); })), Value((0.09 * num(m3_112366))), Value(0.0), Value(0.0), Value(G.TAU67_5456)}; invoke(t271548, NM(324), SITE(178373), t271549, uint32_t(7)); }); });
(void)({ const Value t271556 = c2_112346; invoke(t271556, NM(204), SITE(178374), nullptr, uint32_t(0)); });
}
}
(void)({ Value t271557 = x_112364; Value t271558 = y_112365; Value t271559 = m3_112366; f4814(c2_112346, t271557, t271558, t271559, q2_112363, tone3_112356, line10_112353, get(self, NM(507), SITE(178375))); });
}
}
return undefined;
}
// Y 164942
Value f19546(Value o_112391, Value at19_112380, Value y02_112370, Value y12_112371) { Globals& G = *now_; 
return (less(o_112391, Value((-3.7)), 0) ? ({ const Value t271677[] = {({ Value t271679 = element(at19_112380, 0.0); add(t271679, Value((({ Value t271678 = add(o_112391, Value(3.7)); (num(t271678) * (num(element(at19_112380, 0.0)) - num(y02_112370))); }) / 3.25))); }), y02_112370, y12_112371}; call(G.clamp4_264, undefined, t271677, uint32_t(3)); }) : ({ const Value t271680[] = {({ Value t271682 = element(at19_112380, 1.0); add(t271682, Value(((num(o_112391) * ({ Value t271681 = element(at19_112380, 1.0); (num(t271681) - num(element(at19_112380, 0.0))); })) / 3.7))); }), y02_112370, y12_112371}; call(G.clamp4_264, undefined, t271680, uint32_t(3)); }));
}
// lengthOf 165174
Value w19582(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112549 = c[0]; 
return glue({({ const Value t271913 = ({ const Value t271912[] = {m3_112549}; call(G.far6_5476, undefined, t271912, uint32_t(1)); }); ({ const Value t271914[] = {Value(1.0)}; invoke(t271913, NM(437), SITE(178666), t271914, uint32_t(1)); }); }), TX(67), call(G.LEN_5477, undefined, nullptr, uint32_t(0))});
}
// function 165247
Value w19588(const Call& c) { (void)c;     Value q2_112586 = c[0]; 
return element(q2_112586, 0.0);
}
// ways 165678
Value w19614(const Call& c) { (void)c;     const Value t272175 = c[0]; needObject(t272175); Value n3_112681 = get(t272175, NM(126), SITE(178932)); Value hard_112682 = get(t272175, NM(203), SITE(178933)); 
return (!truthy(n3_112681) ? TX(14671) : glue({n3_112681, TX(67), (less(n3_112681, Value(1.0), 1) ? TX(14672) : TX(1238)), ((equal(hard_112682, null) || equal(hard_112682, ({ 0.0; undefined; }))) ? TX(2) : (truthy(hard_112682) ? glue({TX(2835), hard_112682, TX(14673)}) : TX(14674)))}));
}
// function 165773
Value w19629(const Call& c) { (void)c;     Value p_112738 = c[0]; Value q2_112739 = c[1]; 
return Value(({ Value t272415 = get(p_112738, NM(103), SITE(179235)); (num(t272415) - num(get(q2_112739, NM(103), SITE(179236)))); }));
}
// step 166252
Value w19656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272901 = c[0]; needObject(t272901); Value v_112881 = get(t272901, NM(296), SITE(179689)); Value dt_112882 = get(t272901, NM(2649), SITE(179690)); Value lead_112883 = get(t272901, NM(1143), SITE(179691)); Value t272902 = get(t272901, NM(2027), SITE(179692)); if (t272902.undef()) t272902 = Value(0.0); Value gas_112884 = t272902; Value t272903 = get(t272901, NM(191), SITE(179693)); if (t272903.undef()) t272903 = Value(0.0); Value foot8_112885 = t272903; Value t272904 = get(t272901, NM(2622), SITE(179694)); if (t272904.undef()) t272904 = Value(0.0); Value cruise_112886 = t272904; Value pedal2_112887 = get(t272901, NM(820), SITE(179695)); Value t272905 = get(t272901, NM(2637), SITE(179696)); if (t272905.undef()) t272905 = Value(Jmax(num(foot8_112885), num(get(self, NM(129), SITE(179697))))); Value brakes2_112888 = t272905; Value t272906 = get(t272901, NM(1771), SITE(179698)); if (t272906.undef()) t272906 = Value(0.05); Value late3_112889 = t272906; 
if (!less(dt_112882, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179700))) ? get(self, NM(143), SITE(179699)) : null);
}
(void)({ const Value t272907 = self; ({ const Value t272908[] = {v_112881, dt_112882, ({ const Value t272909 = pedal2_112887; !t272909.none() ? t272909 : get(self, NM(127), SITE(179701)); }), brakes2_112888}; invoke(t272907, NM(2201), SITE(179702), t272908, uint32_t(4)); }); });
Value again4_112890 = get(self, NM(1316), SITE(179703)); Value stop2_112891 = Value(function(w19657, "stop2", 0, {again4_112890, foot8_112885, self}, 2));
Value waits_112892 = ({ const Value t272911 = ({ const Value t272910 = get(self, NM(220), SITE(179704)); !truthy(t272910) ? t272910 : Value(less(get(self, NM(1316), SITE(179705)), Value(0.0), 1)); }); !truthy(t272911) ? t272911 : lead_112883; });
if (((((less(foot8_112885, Value(0.05), 1) || less(gas_112884, Value(0.5), 3)) || (less(v_112881, Value(0.5), 0) && !truthy(waits_112892))) || (less(v_112881, Value((truthy(get(self, NM(220), SITE(179706))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t272913; t272913 = ({ const Value t272914 = lead_112883; if (t272914.none()) goto L272912; get(t272914, NM(568), SITE(179707)); }); L272912: t272913; })))) || !truthy(lead_112883))) {
return (truthy(get(self, NM(220), SITE(179710))) ? (less(foot8_112885, Value(0.05), 1) ? ({ ({ const double t272915 = 0.0; set(self, NM(1316), Value(t272915), SITE(179708)); t272915; }); ({ const Value t272916 = self; invoke(t272916, NM(478), SITE(179709), nullptr, uint32_t(0)); }); (null); }) : call(stop2_112891, undefined, nullptr, uint32_t(0))) : null);
}
double rel_112893 = (num(v_112881) - num(get(lead_112883, NM(296), SITE(179711)))); double air_112894 = Jmax(4.0, (2.5 + (num(v_112881) * 1.5))); Value d_112895 = get(lead_112883, NM(473), SITE(179712)); double from4_112896 = ((air_112894 + (Jmax(0.0, rel_112893) * 3.2)) + ((rel_112893 * rel_112893) / 5.0));
if (!truthy(get(self, NM(220), SITE(179713)))) {
{
if (((!(less(gas_112884, Value(0.05), 1) || less(cruise_112886, Value(0.0), 1)) || ((rel_112893 < 0.3) && less(d_112895, Value(((num(v_112881) * 0.8) + 2.0)), 1))) || less(d_112895, Value(from4_112896), 1))) {
return null;
}
(void)({ const bool t272917 = true; set(self, NM(220), Value(t272917), SITE(179714)); t272917; });
(void)({ const Value t272918 = cruise_112886; set(self, NM(1316), t272918, SITE(179715)); t272918; });
(void)({ const double t272919 = Jmax(num(v_112881), (num(cruise_112886) / 3.6)); set(self, NM(1521), Value(t272919), SITE(179716)); t272919; });
(void)({ const Value t272921 = (less(gas_112884, Value(0.05), 1) ? gas_112884 : Value(Jmin(0.3, num(({ const Value t272920 = pedal2_112887; !t272920.none() ? t272920 : Value(0.15); }))))); set(self, NM(127), t272921, SITE(179717)); t272921; });
(void)({ const Value t272925 = ({ Value t272924 = get(self, NM(127), SITE(179718)); add(t272924, ({ const Value t272922[] = {Value(({ double t272923 = (num(get(self, NM(4208), SITE(179719))) * 0.8); (t272923 / num(get(self, NM(3133), SITE(179720)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp32_5520, undefined, t272922, uint32_t(3)); })); }); set(self, NM(532), t272925, SITE(179721)); t272925; });
(void)({ const double t272926 = 0.0; set(self, NM(129), Value(t272926), SITE(179722)); t272926; });
if (less(cruise_112886, Value(0.0), 1)) {
{
(void)({ const Value t272927 = listed({TX(5220)}); set(self, NM(2205), t272927, SITE(179723)); t272927; });
}
}
}
} else {
if ((less(d_112895, Value(Jmax(((air_112894 * 1.7) + 6.0), (from4_112896 + 12.0))), 1) || (!truthy(get(self, NM(1316), SITE(179724))) && less(gas_112884, Value(0.05), 0)))) {
return call(stop2_112891, undefined, nullptr, uint32_t(0));
}
}
double need3_112897 = ((rel_112893 > 0.0) ? ((rel_112893 * rel_112893) / (2.0 * Jmax(0.5, (num(d_112895) - 2.5)))) : 0.0); double soon2_112898 = (rel_112893 + (num(get(self, NM(60), SITE(179725))) * num(late3_112889))); double P15_112899 = Jmin(0.3, (1.3 / num(get(self, NM(3133), SITE(179726))))); Value hold4_112900 = ({ const Value t272928[] = {Value(({ double t272929 = ((-num(get(self, NM(4208), SITE(179727)))) * 0.8); (t272929 / num(get(self, NM(3133), SITE(179728)))); })), Value(0.0), Value(0.35)}; call(G.clamp32_5520, undefined, t272928, uint32_t(3)); }); Value a2_112901 = ({ const Value t272930[] = {Value((((num(d_112895) - air_112894) * 0.16) - (soon2_112898 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp32_5520, undefined, t272930, uint32_t(3)); }); Value want_112902 = ((need3_112897 > 1.4) ? Value((-Jmin(7.0, (need3_112897 * 1.15)))) : a2_112901); double slow5_112903 = (num(get(self, NM(4208), SITE(179729))) - num(want_112902));
if ((less(want_112902, Value((-0.5)), 0) || (((slow5_112903 > 0.1) && less(get(self, NM(127), SITE(179730)), Value(0.005), 0)) && less(want_112902, Value(0.0), 0)))) {
{
(void)({ const Value t272931 = self; const Value t272933 = get(t272931, NM(129), SITE(179731)); const Value t272934 = add(t272933, ({ const Value t272935[] = {Value(({ Value t272937 = ({ const Value t272936[] = {Value(Jmax((((-num(want_112902)) - 0.4) * 0.1), (slow5_112903 * 0.1)))}; call(G.clamp32_5520, undefined, t272936, uint32_t(1)); }); (num(t272937) - num(get(self, NM(129), SITE(179732)))); })), Value(((-num(dt_112882)) * 1.6)), Value((num(dt_112882) * ((need3_112897 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp32_5520, undefined, t272935, uint32_t(3)); })); set(t272931, NM(129), t272934, SITE(179733)); t272934; });
(void)({ const double t272939 = Jmax(0.0, ({ Value t272938 = get(self, NM(127), SITE(179734)); (num(t272938) - (num(dt_112882) * 2.5)); })); set(self, NM(127), Value(t272939), SITE(179735)); t272939; });
(void)({ const double t272941 = Jmax(0.0, ({ Value t272940 = get(self, NM(532), SITE(179736)); (num(t272940) - (num(dt_112882) * 0.25)); })); set(self, NM(532), Value(t272941), SITE(179737)); t272941; });
}
} else {
{
(void)({ const double t272943 = Jmax(0.0, ({ Value t272942 = get(self, NM(129), SITE(179738)); (num(t272942) - (num(dt_112882) * 1.6)); })); set(self, NM(129), Value(t272943), SITE(179739)); t272943; });
(void)({ const Value t272946 = ({ const Value t272944[] = {({ Value t272945 = get(self, NM(532), SITE(179740)); add(t272945, Value((((num(want_112902) * num(dt_112882)) * P15_112899) * 0.3))); }), Value((-num(hold4_112900))), Value(0.5)}; call(G.clamp32_5520, undefined, t272944, uint32_t(3)); }); set(self, NM(532), t272946, SITE(179741)); t272946; });
Value g_112905 = ({ const Value t272947[] = {({ Value t272948 = add(hold4_112900, get(self, NM(532), SITE(179742))); add(t272948, Value((num(want_112902) * P15_112899))); }), Value(0.0), Value((truthy(get(self, NM(1316), SITE(179743))) ? 0.6 : Jmax(num(gas_112884), 0.05)))}; call(G.clamp32_5520, undefined, t272947, uint32_t(3)); });
(void)({ const Value t272949 = self; const Value t272951 = get(t272949, NM(127), SITE(179744)); const Value t272952 = add(t272951, ({ const Value t272953[] = {Value((num(g_112905) - num(get(self, NM(127), SITE(179745))))), Value(((-num(dt_112882)) * 1.8)), Value((num(dt_112882) * Jmax(0.15, (P15_112899 * 4.1))))}; call(G.clamp32_5520, undefined, t272953, uint32_t(3)); })); set(t272949, NM(127), t272952, SITE(179746)); t272952; });
}
}
if (truthy(({ const Value t272955 = ({ const Value t272954 = waits_112892; !truthy(t272954) ? t272954 : Value(less(get(lead_112883, NM(296), SITE(179747)), Value(1.0), 0)); }); !truthy(t272955) ? t272955 : Value(((less(v_112881, Value(4.0), 0) && less(d_112895, Value(7.0), 0)) || (less(v_112881, Value(0.3), 0) && less(d_112895, Value(14.0), 0)))); }))) {
{
Value p_112906 = (less(v_112881, Value(0.3), 0) ? Value(0.35) : ({ const Value t272956[] = {Value((0.12 + ((6.5 - num(d_112895)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp32_5520, undefined, t272956, uint32_t(3)); }));
(void)({ const double t272959 = ({ Value t272958 = get(self, NM(129), SITE(179748)); Jmax(num(t272958), Jmin(num(p_112906), num(({ Value t272957 = get(self, NM(129), SITE(179749)); add(t272957, Value((num(dt_112882) * 2.0))); })))); }); set(self, NM(129), Value(t272959), SITE(179750)); t272959; });
(void)({ const double t272961 = ({ const double t272960 = 0.0; set(self, NM(532), Value(t272960), SITE(179751)); t272960; }); set(self, NM(127), Value(t272961), SITE(179752)); t272961; });
}
}
Value act5_112904 = ({ const Value t272962 = get(self, NM(2205), SITE(179753)); truthy(t272962) ? t272962 : Value(array()); });
(void)({ const Value t272963 = null; set(self, NM(2205), t272963, SITE(179754)); t272963; });
return ({ const Value t272964 = made(SHAPE(2706), {get(self, NM(129), SITE(179755)), get(self, NM(127), SITE(179756)), Value(true), act5_112904}); set(self, NM(143), t272964, SITE(179757)); t272964; });
}
// stop2 166255
Value w19657(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_112890 = c.fn->held_()[0]; const Value foot8_112885 = c.fn->held_()[1];   
(void)({ const Value t272965 = self; invoke(t272965, NM(478), SITE(179758), nullptr, uint32_t(0)); });
return ((less(again4_112890, Value(0.0), 1) && less(foot8_112885, Value(0.05), 0)) ? made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), again4_112890}) : null);
}
// tells 166757
Value w19697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113097 = c[0]; Value v_113098 = c[1]; Value N8_113099 = c[2]; 
Value T6_113100 = get(self, NM(807), SITE(180288)); Value H7_113101 = get(T6_113100, NM(1520), SITE(180289)); Value W9_113102 = get(self, NM(150), SITE(180290)); Value q2_113103 = get(T6_113100, NM(707), SITE(180291)); double y_113104 = ({ Value t273524 = get(W9_113102, NM(8), SITE(180292)); (num(t273524) / G.LANE_288); }); double u_113105 = ({ Value t273525 = get(W9_113102, NM(866), SITE(180293)); (num(t273525) / G.LANE_288); }); Value out10_113106 = get(T6_113100, NM(143), SITE(180294));
(void)({ const bool t273527 = ({ const bool t273526 = false; set(T6_113100, NM(1164), Value(t273526), SITE(180295)); t273526; }); set(T6_113100, NM(271), Value(t273527), SITE(180296)); t273527; });
(void)({ const double t273528 = 99.0; set(T6_113100, NM(1322), Value(t273528), SITE(180297)); t273528; });
(void)({ const Value t273529 = null; set(T6_113100, NM(2059), t273529, SITE(180298)); t273529; });
(void)({ const Value t273530 = q2_113103; set(H7_113101, NM(779), t273530, SITE(180299)); t273530; });
(void)({ const Value t273531 = N8_113099; set(H7_113101, NM(126), t273531, SITE(180300)); t273531; });
(void)({ const Value t273532 = get(T6_113100, NM(507), SITE(180301)); set(H7_113101, NM(81), t273532, SITE(180302)); t273532; });
(void)({ const Value t273535 = ({ const Value t273534 = ({ const Value t273533 = null; set(H7_113101, NM(359), t273533, SITE(180303)); t273533; }); set(H7_113101, NM(2989), t273534, SITE(180304)); t273534; }); set(H7_113101, NM(146), t273535, SITE(180305)); t273535; });
(void)({ const bool t273539 = ({ const bool t273538 = ({ const bool t273537 = ({ const bool t273536 = false; set(H7_113101, NM(2077), Value(t273536), SITE(180306)); t273536; }); set(H7_113101, NM(2655), Value(t273537), SITE(180307)); t273537; }); set(H7_113101, NM(3030), Value(t273538), SITE(180308)); t273538; }); set(H7_113101, NM(629), Value(t273539), SITE(180309)); t273539; });
(void)({ const double t273540 = 0.0; set(H7_113101, NM(3052), Value(t273540), SITE(180310)); t273540; });
if (less(out10_113106, Value((num(get(q2_113103, NM(126), SITE(180311))) - 0.5)), 1)) {
(void)({ const double t273541 = Jmax(0.0, (num(out10_113106) - num(get(q2_113103, NM(126), SITE(180312))))); set(H7_113101, NM(152), Value(t273541), SITE(180313)); t273541; });
} else {
{
(void)({ const Value t273542 = null; set(H7_113101, NM(152), t273542, SITE(180314)); t273542; });
(void)({ const double t273543 = Jmax(0.0, num(out10_113106)); set(H7_113101, NM(117), Value(t273543), SITE(180315)); t273543; });
}
}
(void)({ const Value t273544 = out10_113106; set(H7_113101, NM(3016), t273544, SITE(180316)); t273544; });
{ double i_113107 = 0.0;
for (; ({ double t273546 = i_113107; less(Value(t273546), lengthOf(get(H7_113101, NM(1565), SITE(180317)), SITE(180318)), 0); }); (i_113107 = (i_113107 + 1.0))) {
(void)({ Value t273548 = get(H7_113101, NM(1565), SITE(180319)); double t273549 = i_113107; ({ const double t273547 = (y_113104 + ((u_113105 * 0.7) * (1.0 - std::exp((((-i_113107) * 0.1) / 0.7))))); put(t273548, Value(t273549), Value(t273547)); t273547; }); });
} }
(void)({ const Value t273550 = Value(function(w19698, "", 3, {H7_113101}, 2)); set(H7_113101, NM(1274), t273550, SITE(180320)); t273550; });
(void)({ const Value t273551 = H7_113101; ({ const Value t273552[] = {({ const Value t273553 = get(T6_113100, NM(3031), SITE(180321)); truthy(t273553) ? t273553 : Value(0.0); }), s2_113097, v_113098, N8_113099, Value((y_113104 + (u_113105 * 0.7)))}; invoke(t273551, NM(3055), SITE(180322), t273552, uint32_t(5)); }); });
(void)eraseName(H7_113101, NM(1274));
return undefined;
}
// function 167533
Value w19750(const Call& c) { (void)c;     Value q2_113450 = c[0]; 
return get(q2_113450, NM(862), SITE(181442));
}
// put7 168966
Value f19892(Value x03_114072, double x12_114073, double y2_114074, Value L5_114075_p, Value soft9_113891, Value x_113866, Box* pour_113908, Box* fuel2_113909, Box* level2_113911) { Box* L5_114075 = box(L5_114075_p); 
(void)(L5_114075->v = ({ const Value t277327 = L5_114075->v; ({ const Value t277328[] = {Value(function(w19893, "", 1, {}, 2))}; invoke(t277327, NM(70), SITE(184550), t277328, uint32_t(1)); }); }));

while ((less(lengthOf(L5_114075->v, SITE(184551)), Value(1.0), 1) && ({ Value t277329 = f19894(L5_114075, x_113866); less(t277329, Value((x12_114073 - num(x03_114072))), 1); }))) {
{
Box* k_114083 = box(Value(0.0));
(void)({ const Value t277330 = L5_114075->v; ({ const Value t277331[] = {Value(function(w19896, "", 2, {Value(reinterpret_cast<uint64_t>(L5_114075), 0), Value(reinterpret_cast<uint64_t>(k_114083), 0)}, 2))}; invoke(t277330, NM(21), SITE(184552), t277331, uint32_t(1)); }); });
(void)({ const Value t277332 = L5_114075->v; ({ const Value t277333[] = {k_114083->v, Value(1.0)}; invoke(t277332, NM(540), SITE(184553), t277333, uint32_t(2)); }); });
}
}
if (({ Value t277334 = f19894(L5_114075, x_113866); less(t277334, Value((x12_114073 - num(x03_114072))), 1); })) {
return undefined;
}
double n3_114077 = (num(lengthOf(L5_114075->v, SITE(184554))) - 1.0); double gap3_114078 = ((n3_114077 > 0.0) ? (({ double t277337 = (x12_114073 - num(x03_114072)); (t277337 - num(({ const Value t277335 = L5_114075->v; ({ const Value t277336[] = {Value(function(w19897, "", 2, {x_113866}, 2)), Value(0.0)}; invoke(t277335, NM(132), SITE(184555), t277336, uint32_t(2)); }); }))); }) / n3_114077) : 0.0);
Box* X_114079 = box(x03_114072);
(void)({ const Value t277338 = L5_114075->v; ({ const Value t277339[] = {Value(function(w19898, "", 2, {soft9_113891, x_113866, Value(n3_114077), Value(x12_114073), Value(y2_114074), Value(reinterpret_cast<uint64_t>(X_114079), 0), Value(reinterpret_cast<uint64_t>(pour_113908), 0), Value(reinterpret_cast<uint64_t>(fuel2_113909), 0), Value(reinterpret_cast<uint64_t>(level2_113911), 0), Value(reinterpret_cast<uint64_t>(L5_114075), 0), Value(gap3_114078)}, 2))}; invoke(t277338, NM(21), SITE(184556), t277339, uint32_t(1)); }); });
return undefined;
}
// function 169553
Value w19953(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277847 = self; ({ const Value t277848[] = {Value(1.0)}; invoke(t277847, NM(610), SITE(184953), t277848, uint32_t(1)); }); });
}
// withMenu 170071
Value w20001(const Call& c) { Globals& G = *now_; (void)c;     Value m3_114556 = c[0]; 
Value ok2_114557 = Value(function(w20002, "ok2", 1, {m3_114556}, 2));
if (truthy(({ const Value t278412 = ({ const Value t278411[] = {get(m3_114556, NM(2623), SITE(185515))}; call(G.codes_5630, undefined, t278411, uint32_t(1)); }); ({ const Value t278413[] = {ok2_114557}; invoke(t278412, NM(73), SITE(185516), t278413, uint32_t(1)); }); }))) {
return ({ Obj* t278414 = object(2); copyInto(t278414, m3_114556); t278414->put(NM(2623), ({ const Value t278418 = ({ const Value t278416 = ({ const Value t278415[] = {get(m3_114556, NM(2623), SITE(185517))}; call(G.codes_5630, undefined, t278415, uint32_t(1)); }); ({ const Value t278417[] = {ok2_114557}; invoke(t278416, NM(70), SITE(185518), t278417, uint32_t(1)); }); }); invoke(t278418, NM(17), SITE(185519), nullptr, uint32_t(0)); })); Value{t278414}; });
}
Value n3_114558 = ({ const Value t278419 = row({9.0, 11.0, 3.0, 12.0, 14.0, 15.0, 2.0, 10.0, 8.0}); ({ const Value t278420[] = {Value(function(w20004, "", 1, {ok2_114557, m3_114556}, 2))}; invoke(t278419, NM(208), SITE(185520), t278420, uint32_t(1)); }); });
return ({ Obj* t278421 = object(2); copyInto(t278421, m3_114556); t278421->put(NM(2623), (equal(n3_114558, ({ 0.0; undefined; })) ? TX(14907) : glue({TX(74), n3_114558, TX(979)}))); Value{t278421}; });
}
// feet 170285
Value w20037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114638 = c[0]; Value dt_114639 = c[1]; Value side8_114640 = c[2]; 
for (Walk t278713(listed({TX(5217), TX(5218)})); t278713.next();) { Value n3_114641 = t278713.now();
{
Value v_114642 = ({ const Value t278714 = self; ({ const Value t278715[] = {p_114638, n3_114641, dt_114639}; invoke(t278714, NM(4315), SITE(185776), t278715, uint32_t(3)); }); });
if (((std::fabs((num(v_114642) - num(({ const Value t278716 = element(get(self, NM(296), SITE(185777)), n3_114641); truthy(t278716) ? t278716 : Value(0.0); })))) > 0.004) || (!equal(v_114642, element(get(self, NM(296), SITE(185778)), n3_114641)) && (equal(v_114642, Value(0.0)) || equal(v_114642, Value(1.0)))))) {
{
(void)({ const Value t278717 = v_114642; put(get(self, NM(296), SITE(185779)), n3_114641, t278717); t278717; });
(void)({ const Value t278718 = get(self, NM(140), SITE(185780)); ({ const Value t278719[] = {n3_114641, v_114642}; invoke(t278718, NM(820), SITE(185781), t278719, uint32_t(2)); }); });
}
}
}
}
{
Value v_114643 = ({ const Value t278720[] = {Value(((num(({ const Value t278721 = global(NM(14), SITE(185782)); ({ Arr* t278722 = array(2); t278722->push(Value(0.0)); spread(t278722, ({ const Value t278726 = ({ const Value t278724 = ({ const Value t278723[] = {get(get(self, NM(16), SITE(185783)), NM(1520), SITE(185784))}; call(G.codes_5630, undefined, t278723, uint32_t(1)); }); ({ const Value t278725[] = {side8_114640}; invoke(t278724, NM(70), SITE(185785), t278725, uint32_t(1)); }); }); ({ const Value t278727[] = {Value(function(w20038, "", 1, {p_114638, self}, 2))}; invoke(t278726, NM(16), SITE(185786), t278727, uint32_t(1)); }); })); const Value t278722r = invoke(t278721, NM(130), SITE(185787), t278722->a, uint32_t(t278722->n)); keep(t278722); t278722r; }); })) - 0.12) / 0.8))}; call(G.clamp40_5642, undefined, t278720, uint32_t(1)); });
if (((std::fabs((num(v_114643) - num(({ const Value t278728 = get(get(self, NM(296), SITE(185788)), NM(1520), SITE(185789)); truthy(t278728) ? t278728 : Value(0.0); })))) > 0.02) || (!equal(v_114643, ({ const Value t278729 = get(get(self, NM(296), SITE(185790)), NM(1520), SITE(185791)); truthy(t278729) ? t278729 : Value(0.0); })) && (equal(v_114643, Value(0.0)) || equal(v_114643, Value(1.0)))))) {
{
(void)({ const Value t278730 = v_114643; set(get(self, NM(296), SITE(185792)), NM(1520), t278730, SITE(185793)); t278730; });
(void)({ const Value t278731 = get(self, NM(140), SITE(185794)); ({ const Value t278732[] = {TX(4928), v_114643}; invoke(t278731, NM(820), SITE(185795), t278732, uint32_t(2)); }); });
}
}
}
{
Value r4_114645 = ({ const Value t278733 = self; ({ const Value t278734[] = {p_114638, get(get(self, NM(16), SITE(185796)), NM(2152), SITE(185797))}; invoke(t278733, NM(1757), SITE(185798), t278734, uint32_t(2)); }); }); Value v_114646 = (less(r4_114645, Value(0.97), 1) ? Value(1.0) : ({ const Value t278735[] = {({ const Value t278736[] = {Value(((num(r4_114645) - 0.06) / 0.9))}; call(G.clamp40_5642, undefined, t278736, uint32_t(1)); })}; call(G.clutch2_5640, undefined, t278735, uint32_t(1)); }));
if (((std::fabs((num(v_114646) - num(({ const Value t278737 = get(get(self, NM(296), SITE(185799)), NM(2152), SITE(185800)); truthy(t278737) ? t278737 : Value(0.0); })))) > 0.008) || (!equal(v_114646, ({ const Value t278738 = get(get(self, NM(296), SITE(185801)), NM(2152), SITE(185802)); truthy(t278738) ? t278738 : Value(0.0); })) && (equal(v_114646, Value(0.0)) || equal(v_114646, Value(1.0)))))) {
{
(void)({ const Value t278739 = v_114646; set(get(self, NM(296), SITE(185803)), NM(2152), t278739, SITE(185804)); t278739; });
(void)({ const Value t278740 = get(self, NM(140), SITE(185805)); ({ const Value t278741[] = {TX(3007), v_114646}; invoke(t278740, NM(820), SITE(185806), t278741, uint32_t(2)); }); });
}
}
}
return undefined;
}
// log 172569
Value w20255(const Call& c) { (void)c;     Value x_115218 = c[0]; Value k_115219 = c[1]; 
return glue({TX(15398), (equal(k_115219, TX(2651)) ? TX(15399) : TX(15400))});
}
// act 172852
Value w20334(const Call& c) { (void)c;     Value x_115291 = c[0]; Value k_115292 = c[1]; Value D11_115293 = c[2]; 
(void)({ const Value t280441 = TX(2595); set(get(get(x_115291, NM(103), SITE(187740)), NM(2212), SITE(187741)), NM(101), t280441, SITE(187742)); t280441; });
(void)({ const double t280442 = 1.0; set(get(x_115291, NM(116), SITE(187743)), NM(2230), Value(t280442), SITE(187744)); t280442; });
(void)({ const Value t280443 = D11_115293; ({ const Value t280444[] = {get(x_115291, NM(103), SITE(187745))}; invoke(t280443, NM(2744), SITE(187746), t280444, uint32_t(1)); }); });
return undefined;
}
// function 173100
Value w20421(const Call& c) { Globals& G = *now_; (void)c;     Value x_115378 = c[0]; 
return Value((!truthy(({ const Value t280514[] = {x_115378}; call(G.open8_5727, undefined, t280514, uint32_t(1)); })) && equal(get(x_115378, NM(1458), SITE(187924)), Value(2.0))));
}
// function 173982
Value w20535(const Call& c) { (void)c;   const Value id_115593 = c.fn->held_()[0];  Value c2_115594 = c[0]; 
return Value(({ Value t280842 = get(c2_115594, NM(80), SITE(188145)); equal(t280842, Value(num(id_115593))); }));
}
// ofWorth 174098
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115643 = c[0]; Value k_115644 = c[1]; 
return ({ const Value t280937[] = {Value((f5778(car3_115643) * num(k_115644)))}; call(G.round52_5757, undefined, t280937, uint32_t(1)); });
}
// tellsOf 174101
Value w20566(const Call& c) { (void)c;     Value car3_115647 = c[0]; 
return ({ const Value t280943 = ({ const Value t280941 = get(car3_115647, NM(2147), SITE(188201)); ({ const Value t280942[] = {Value(function(w20567, "", 1, {car3_115647}, 2))}; invoke(t280941, NM(70), SITE(188202), t280942, uint32_t(1)); }); }); ({ const Value t280944[] = {Value(function(w20568, "", 1, {car3_115647}, 2))}; invoke(t280943, NM(16), SITE(188203), t280944, uint32_t(1)); }); });
}
// few 174454
Value w20607(const Call& c) { (void)c;     Value s2_115710 = c[0]; Value t281076 = c[1]; if (t281076.undef()) t281076 = Value(4.0); Value n3_115711 = t281076; 
return made(SHAPE(2830), {TX(3501), n3_115711, glue({TX(15967), n3_115711, TX(15968)})});
}
// function 174469
Value w20616(const Call& c) { (void)c;     Value x_115726 = c[0]; Value y_115727 = c[1]; 
return Value((num(x_115726) - num(y_115727)));
}
// ok 174531
Value w20645(const Call& c) { (void)c;      
return Value(true);
}
// title 174532
Value w20650(const Call& c) { (void)c;      
return TX(15998);
}
// ok 174540
Value w20677(const Call& c) { (void)c;     Value s2_115764 = c[0]; 
return ({ const Value t281165 = get(s2_115764, NM(1516), SITE(188391)); ({ const Value t281166[] = {Value(function(w20678, "", 1, {s2_115764}, 2))}; invoke(t281165, NM(73), SITE(188392), t281166, uint32_t(1)); }); });
}
// jobShow 174588
Value w20698(const Call& c) { (void)c;     Value s2_115784 = c[0]; 
return ({ const Value t281201 = get(s2_115784, NM(233), SITE(188420)); truthy(t281201) ? t281201 : null; });
}
// function 174747
Value w20725(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115841 = c[0]; 
return Value(less(get(element(G.FAULTS_5789, f3_115841), NM(758), SITE(188556)), Value(0.1), 1));
}
// finalNote 175471
Value w20808(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116088 = c[0]; Value f3_116089 = c[1]; Value who3_116090 = c[2]; 
Value k_116091 = ({ Value t282426 = G.CARS6_5767; element(t282426, get(c2_116088, NM(532), SITE(189337))); }); Value best2_116092 = (less(get(k_116091, NM(886), SITE(189339)), Value(0.02), 1) ? get(k_116091, NM(2155), SITE(189338)) : Value(1.0));
if (truthy(get(c2_116088, NM(2066), SITE(189340)))) {
return (!equal(best2_116092, f3_116089) ? TX(16241) : (equal(f3_116089, Value(1.0)) ? TX(16242) : glue({TX(16243), ({ const Value t282427[] = {get(k_116091, NM(886), SITE(189341))}; call(G.sec5_5758, undefined, t282427, uint32_t(1)); }), TX(2940)})));
}
return (equal(who3_116090, TX(3155)) ? element(made(SHAPE(2841), {TX(16244), TX(16245), TX(16246)}), f3_116089) : element(made(SHAPE(2841), {glue({TX(16247), ({ const Value t282428[] = {get(c2_116088, NM(532), SITE(189342)), (equal(({ const Value t282429[] = {get(c2_116088, NM(532), SITE(189343))}; call(G.bodyOf_127, undefined, t282429, uint32_t(1)); }), Value(12.0)) ? TX(16248) : TX(16249)), TX(16250)}; call(G.by2_5784, undefined, t282428, uint32_t(3)); }), TX(16251)}), TX(16252), TX(16253)}), f3_116089));
}
// function 176718
Value w20928(const Call& c) { (void)c;   const Value look7_116330 = c.fn->held_()[0];  const Value t283318 = listOf(c[0]); Value k_116348 = element(t283318, 0.0); Value n3_116349 = element(t283318, 1.0); 
return listed({n3_116349, ({ const Value t283319 = look7_116330; ({ const Value t283320[] = {Value(function(w20929, "", 1, {k_116348}, 2))}; invoke(t283319, NM(73), SITE(190260), t283320, uint32_t(1)); }); })});
}
// function 176815
Value w21009(const Call& c) { (void)c;     Value x_116489 = c[0]; Value k_116490 = c[1]; 
return listed({add(k_116490, Value(1.0)), get(x_116489, NM(91), SITE(190974)), get(x_116489, NM(2289), SITE(190975)), get(x_116489, NM(2311), SITE(190976))});
}
// levelwear 176854
Value w21025(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116514 = c[0]; 
return ({ Value t284090 = G.LEVELWEAR_5807; element(t284090, get(s2_116514, NM(677), SITE(191044))); });
}
// planks 177297
Value w21118(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_8378;
}
// function 179631
Value w21411(const Call& c) { (void)c;   const double u_117449 = num(c.fn->held_()[0]);  Value p3_117452 = c[0]; 
(void)({ const Value t286498 = p3_117452; ({ const Value t286499[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_117449)), TX(16859)}; invoke(t286498, NM(61), SITE(193372), t286499, uint32_t(5)); }); });
{ double n3_117453 = 0.0;
for (; (n3_117453 < 4.0); (n3_117453 = (n3_117453 + 1.0))) {
(void)({ const Value t286501 = p3_117452; ({ const Value t286502[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_117453 * 0.022) * u_117449)))}), listed({Value(0.055), Value((0.015 + ((n3_117453 * 0.022) * u_117449)))})}), TX(1867), Value(0.006)}; invoke(t286501, NM(117), SITE(193373), t286502, uint32_t(3)); }); });
} }
return undefined;
}
// idle 179743
Value w21461(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_8406;
}
// pinion 180480
Value w21554(const Call& c) { (void)c;     Value p_117696 = c[0]; 
(void)({ const Value t287245 = p_117696; ({ const Value t287246[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t287245, NM(61), SITE(193930), t287246, uint32_t(5)); }); });
(void)({ const Value t287247 = p_117696; ({ const Value t287248[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(17059)}; invoke(t287247, NM(61), SITE(193931), t287248, uint32_t(5)); }); });
(void)({ const Value t287249 = p_117696; ({ const Value t287250[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(17055)}; invoke(t287249, NM(124), SITE(193932), t287250, uint32_t(2)); }); });
for (Walk t287251(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t287251.next();) { const Value t287252 = listOf(t287251.now()); Value a2_117697 = element(t287252, 0.0); Value b_117698 = element(t287252, 1.0);
(void)({ const Value t287253 = p_117696; ({ const Value t287254[] = {(truthy(b_117698) ? listed({listed({Value(0.132), add(a2_117697, Value(0.004))}), listed({Value(0.2), add(a2_117697, Value(0.01))}), listed({Value(0.2), add(a2_117697, Value(0.02))}), listed({Value(0.132), add(a2_117697, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_117697) - 0.006))}), listed({Value(0.19), Value((num(a2_117697) - 0.008))}), listed({Value(0.16), add(a2_117697, Value(0.004))})})), (truthy(b_117698) ? TX(1867) : TX(4290)), Value(1.0), Value(0.003)}; invoke(t287253, NM(124), SITE(193933), t287254, uint32_t(4)); }); });
}
(void)({ const Value t287255 = p_117696; ({ const Value t287256[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4536), Value(0.008)}; invoke(t287255, NM(117), SITE(193934), t287256, uint32_t(3)); }); });
(void)({ const Value t287257 = p_117696; ({ const Value t287258[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t287257, NM(61), SITE(193935), t287258, uint32_t(7)); }); });
(void)({ const Value t287259 = p_117696; ({ const Value t287260[] = {TX(17060), Value(0.272), Value(0.063), Value(0.022), TX(4617)}; invoke(t287259, NM(174), SITE(193936), t287260, uint32_t(5)); }); });
(void)({ const Value t287261 = p_117696; ({ const Value t287262[] = {TX(17061), Value(0.272), Value(0.036), Value(0.022), TX(4617)}; invoke(t287261, NM(174), SITE(193937), t287262, uint32_t(5)); }); });
return undefined;
}
// function 181195
Value w21639(const Call& c) { Globals& G = *now_; (void)c;     Value __117913 = c[0]; Value n3_117914 = c[1]; 
return listed({Value((std::cos(((num(n3_117914) * num(G.TAU75_6188)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_117914) * num(G.TAU75_6188)) / 6.0)) * 0.026))});
}
// cheese 181367
Value w21674(const Call& c) { (void)c;     Value p_117967 = c[0]; Value t288012 = c[1]; if (t288012.undef()) t288012 = Value(0.3); Value r4_117968 = t288012; Value cut3_117969 = c[2]; 
(void)({ const Value t288013 = p_117967; ({ const Value t288014[] = {Value(0.0), Value(0.0), r4_117968, TX(17123)}; invoke(t288013, NM(171), SITE(194490), t288014, uint32_t(4)); }); });
(void)({ const Value t288015 = p_117967; ({ const Value t288016[] = {Value(0.0), Value(0.0), Value((num(r4_117968) * 0.9)), TX(4761), Value(0.0)}; invoke(t288015, NM(171), SITE(194491), t288016, uint32_t(5)); }); });
(void)({ const Value t288017 = p_117967; ({ const Value t288018[] = {TX(17124), Value(0.0), Value(((-num(r4_117968)) * 0.16)), Value((num(r4_117968) * 0.34)), TX(17125), TX(11), Value(600.0)}; invoke(t288017, NM(174), SITE(194492), t288018, uint32_t(7)); }); });
(void)({ const Value t288019 = p_117967; ({ const Value t288020[] = {Value(0.0), Value(0.0), Value((num(r4_117968) * 0.72)), Value(0.2), Value(5.9), TX(17126), Value(0.008)}; invoke(t288019, NM(275), SITE(194493), t288020, uint32_t(7)); }); });
if (truthy(cut3_117969)) {
(void)({ const Value t288021 = p_117967; ({ const Value t288022[] = {Value((-num(r4_117968))), Value((-num(r4_117968))), Value((num(r4_117968) * 2.0)), r4_117968, TX(15), Value(0.0)}; invoke(t288021, NM(61), SITE(194494), t288022, uint32_t(6)); }); });
}
return undefined;
}
// function 181680
Value w21720(const Call& c) { (void)c;     Value p3_118127 = c[0]; 
(void)({ const Value t288514 = p3_118127; ({ const Value t288515[] = {TX(17208), TX(4545)}; invoke(t288514, NM(473), SITE(194787), t288515, uint32_t(2)); }); });
(void)({ const Value t288516 = p3_118127; ({ const Value t288517[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(17209), Value(0.0)}; invoke(t288516, NM(472), SITE(194788), t288517, uint32_t(6)); }); });
(void)({ const Value t288518 = p3_118127; ({ const Value t288519[] = {TX(17210), TX(4545)}; invoke(t288518, NM(473), SITE(194789), t288519, uint32_t(2)); }); });
(void)({ const Value t288520 = p3_118127; ({ const Value t288521[] = {Value(0.5), Value(0.53), Value(0.012), TX(1916), Value(0.0)}; invoke(t288520, NM(171), SITE(194790), t288521, uint32_t(5)); }); });
return undefined;
}
// function 181906
Value w21773(const Call& c) { Globals& G = *now_; (void)c;   const Value o_118258 = c.fn->held_()[0];  Value p2_118260 = c[0]; 
return ({ const Value t288808[] = {p2_118260, o_118258}; call(G.hung_2505, undefined, t288808, uint32_t(2)); });
}
// arch3 182720
Value w21808(const Call& c) { Globals& G = *now_; (void)c;     Value G23_118372 = c[0]; 
Value d_118373 = ({ const Value t288991[] = {G23_118372}; call(G.side7_6307, undefined, t288991, uint32_t(1)); }); double post2_118374 = (truthy(get(G23_118372, NM(148), SITE(195065))) ? ({ double t288992 = (num(get(G23_118372, NM(2149), SITE(195061))) - 1.32); Jmin(t288992, (num(get(G23_118372, NM(394), SITE(195062))) - 0.14)); }) : ({ Value t288993 = add(get(G23_118372, NM(2149), SITE(195063)), Value(1.32)); Jmax(num(t288993), num(add(get(G23_118372, NM(166), SITE(195064)), Value(0.14)))); })); double out10_118375 = std::fabs((post2_118374 - num(get(G23_118372, NM(2149), SITE(195066)))));
return made(SHAPE(2980), {d_118373, Value(post2_118374), Value(out10_118375)});
}
// S40 183272
Value w21831(const Call& c) { Globals& G = *now_; (void)c;     Value t_118425 = c[0]; Value a2_118426 = c[1]; Value b_118427 = c[2]; 
return ({ const Value t289047[] = {Value(({ double t289048 = (num(t_118425) - num(a2_118426)); (t289048 / (num(b_118427) - num(a2_118426))); }))}; call(G.ease24_6325, undefined, t289047, uint32_t(1)); });
}
// frame 184625
Value w22071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t291008 = listOf(c[0]); Value m3_119057 = element(t291008, 0.0); Value y_119058 = element(t291008, 1.0); Value z_119059 = element(t291008, 2.0); 
Value V5_119060 = get(self, NM(806), SITE(196873)); Value X_119061 = ({ const Value t291009 = V5_119060; ({ const Value t291010[] = {m3_119057}; invoke(t291009, NM(481), SITE(196874), t291010, uint32_t(1)); }); }); double Y_119062 = ({ Value t291011 = get(V5_119060, NM(8), SITE(196875)); (num(t291011) - (num(y_119058) * num(get(V5_119060, NM(152), SITE(196876))))); });
(void)(z_119059 = Value(({ Value t291013 = z_119059; Jmin(num(t291013), (({ Value t291012 = get(V5_119060, NM(4), SITE(196877)); (num(t291012) / num(get(V5_119060, NM(152), SITE(196878)))); }) / 3.4)); })));
return made(SHAPE(3019), {z_119059, ({ const Value t291014[] = {X_119061, Value(({ double t291015 = (num(get(V5_119060, NM(4), SITE(196879))) / 2.0); (t291015 / num(z_119059)); })), Value(({ Value t291017 = get(V5_119060, NM(4), SITE(196880)); (num(t291017) - ({ double t291016 = (num(get(V5_119060, NM(4), SITE(196881))) / 2.0); (t291016 / num(z_119059)); })); }))}; call(G.clamp56_6365, undefined, t291014, uint32_t(3)); }), ({ const Value t291018[] = {Value(Y_119062), Value(({ double t291019 = (num(get(V5_119060, NM(140), SITE(196882))) / 2.0); (t291019 / num(z_119059)); })), Value(({ Value t291021 = get(V5_119060, NM(140), SITE(196883)); (num(t291021) - ({ double t291020 = (num(get(V5_119060, NM(140), SITE(196884))) / 2.0); (t291020 / num(z_119059)); })); }))}; call(G.clamp56_6365, undefined, t291018, uint32_t(3)); })});
}
// function 184840
Value w22113(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119149 = num(c.fn->held_()[0]); const Value G23_119141 = c.fn->held_()[1];  Value p3_119197 = c[0]; 
return ({ const Value t291610[] = {p3_119197, add(Value(up6_119149), get(G23_119141, NM(813), SITE(197445)))}; call(G.boxstand_2440, undefined, t291610, uint32_t(2)); });
}
// function 185368
Value w22219(const Call& c) { (void)c;   const Value c2_119474 = c.fn->held_()[0];  Value p_119488 = c[0]; 
Value G23_119489 = get(c2_119474, NM(678), SITE(198154));
for (Walk t292327(listed({get(G23_119489, NM(158), SITE(198155)), get(G23_119489, NM(149), SITE(198156))})); t292327.next();) { Value w_119490 = t292327.now();
{ double n3_119491 = 0.0;
for (; (n3_119491 < 22.0); (n3_119491 = (n3_119491 + 1.0))) {
{
double a2_119492 = ({ double t292331 = ({ Value t292329 = get(w_119490, NM(7), SITE(198157)); (num(t292329) - (num(get(w_119490, NM(61), SITE(198158))) * 1.15)); }); (t292331 + ((({ double t292330 = n3_119491; (t292330 * num(get(w_119490, NM(61), SITE(198159)))); }) * 2.3) / 21.0)); }); double h4_119493 = (0.1 + (0.16 * std::fabs(std::sin((n3_119491 * 7.3)))));
(void)({ const Value t292332 = p_119488; ({ const Value t292333[] = {listed({listed({Value(a2_119492), Value(0.0)}), listed({Value((a2_119492 + (0.03 * std::sin((n3_119491 * 5.0))))), Value(h4_119493)})}), (truthy(Jmod(n3_119491, 3.0)) ? TX(17381) : TX(17382)), Value(0.012)}; invoke(t292332, NM(117), SITE(198160), t292333, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 185374
Value w22220(const Call& c) { (void)c;   const Value c2_119474 = c.fn->held_()[0]; const Value t_119475 = c.fn->held_()[1]; const Value kick_119476 = c.fn->held_()[2];  Value p_119494 = c[0]; 
return ({ const Value t292334 = p_119494; ({ const Value t292335[] = {Value((num(get(get(c2_119474, NM(892), SITE(198161)), NM(526), SITE(198162))) - 0.62)), Value(0.02), Value(function(w22221, "", 1, {t_119475, kick_119476}, 2))}; invoke(t292334, NM(638), SITE(198163), t292335, uint32_t(3)); }); });
}
// tyre4 186015
Value f22324(double a2_119761, double r4_119762, double n3_119763, Value p_119756, Value cream_119759, Value red_119758, Value o_119757) { Globals& G = *now_; 
(void)({ const Value t292936 = p_119756; ({ const Value t292937[] = {Value(a2_119761), Value(r4_119762), Value(r4_119762), TX(6076)}; invoke(t292936, NM(171), SITE(198615), t292937, uint32_t(4)); }); });
(void)({ const Value t292938 = p_119756; ({ const Value t292939[] = {Value(a2_119761), Value(r4_119762), Value((r4_119762 * 0.62)), cream_119759}; invoke(t292938, NM(171), SITE(198616), t292939, uint32_t(4)); }); });
(void)({ const Value t292940 = p_119756; ({ const Value t292941[] = {Value(a2_119761), Value(r4_119762), Value((r4_119762 * 0.5)), TX(17443), Value(0.0)}; invoke(t292940, NM(171), SITE(198617), t292941, uint32_t(5)); }); });
(void)({ const Value t292942 = p_119756; ({ const Value t292943[] = {Value(a2_119761), Value(r4_119762), Value((r4_119762 * 0.2)), red_119758}; invoke(t292942, NM(171), SITE(198618), t292943, uint32_t(4)); }); });
if (!truthy(get(o_119757, NM(424), SITE(198619)))) {
{ double i_119764 = 0.0;
for (; (i_119764 < n3_119763); (i_119764 = (i_119764 + 1.0))) {
{
double e_119765 = ({ double t292945 = (i_119764 / n3_119763); (t292945 * num(G.TAU83_6437)); });
(void)({ const Value t292946 = p_119756; ({ const Value t292947[] = {listed({listed({Value((a2_119761 + ((std::cos(e_119765) * r4_119762) * 0.84))), Value((r4_119762 + ((std::sin(e_119765) * r4_119762) * 0.84)))}), listed({Value((a2_119761 + ((std::cos((e_119765 + 0.12)) * r4_119762) * 0.99))), Value((r4_119762 + ((std::sin((e_119765 + 0.12)) * r4_119762) * 0.99)))})}), TX(17444), Value((r4_119762 * 0.07))}; invoke(t292946, NM(117), SITE(198620), t292947, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 186368
Value w22364(const Call& c) { Globals& G = *now_; (void)c;   const Value l_119977 = c.fn->held_()[0]; const Value c2_119976 = c.fn->held_()[1];  Value a2_119983 = c[0]; Value n3_119984 = c[1]; 
return add(a2_119983, (truthy(n3_119984) ? Value(({ double t293413 = ({ Value t293411 = get(element(l_119977, n3_119984), NM(302), SITE(198829)); (num(t293411) - num(get(element(l_119977, (num(n3_119984) - 1.0)), NM(302), SITE(198830)))); }); (t293413 * num(({ const Value t293412[] = {get(c2_119976, NM(174), SITE(198831)), Value((num(element(G.LOTS3_6476, n3_119984)) - 0.75)), add(element(G.LOTS3_6476, n3_119984), Value(0.35))}; call(G.st3_6442, undefined, t293412, uint32_t(3)); }))); })) : get(element(l_119977, 0.0), NM(302), SITE(198832))));
}
// put 186769
Value w22422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120185 = c[0]; 
(void)({ const Value t294028 = made(SHAPE(3071), {get(d_120185, NM(2282), SITE(199222)), get(d_120185, NM(1318), SITE(199223)), get(d_120185, NM(2190), SITE(199224)), get(d_120185, NM(3763), SITE(199225))}); set(self, NM(473), t294028, SITE(199226)); t294028; });
(void)({ const Value t294029 = get(d_120185, NM(2394), SITE(199227)); set(self, NM(2394), t294029, SITE(199228)); t294029; });
for (Walk t294030(get(d_120185, NM(2394), SITE(199229))); t294030.next();) { Value s2_120186 = t294030.now();
(void)({ Value t294033 = ({ Value t294031 = get(self, NM(4457), SITE(199232)); element(t294031, get(s2_120186, NM(80), SITE(199233))); }); ({ const Value t294032 = glue({TX(14165), get(s2_120186, NM(91), SITE(199230)), TX(17617), get(s2_120186, NM(167), SITE(199231)), TX(17618)}); set(t294033, NM(108), t294032, SITE(199234)); t294032; }); });
}
(void)({ const Value t294035 = ({ const Value t294034 = null; set(self, NM(1294), t294034, SITE(199235)); t294034; }); set(self, NM(220), t294035, SITE(199236)); t294035; });
(void)({ const Value t294036 = null; set(self, NM(1435), t294036, SITE(199237)); t294036; });
(void)({ const double t294037 = 0.0; set(self, NM(174), Value(t294037), SITE(199238)); t294037; });
(void)({ const Value t294038 = Value(object()); set(self, NM(4016), t294038, SITE(199239)); t294038; });
(void)({ const bool t294039 = false; set(self, NM(563), Value(t294039), SITE(199240)); t294039; });
(void)({ const Value t294040 = null; set(self, NM(4463), t294040, SITE(199241)); t294040; });
(void)({ const Value t294041 = made(SHAPE(3070), {TX(17610), null, Value(1.0)}); set(self, NM(446), t294041, SITE(199242)); t294041; });
(void)({ const Value t294042 = made(SHAPE(3069), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t294042, SITE(199243)); t294042; });
(void)({ const Value t294043 = Value(object()); set(self, NM(4464), t294043, SITE(199244)); t294043; });
(void)({ const Value t294044 = null; set(self, NM(1146), t294044, SITE(199245)); t294044; });
(void)({ const bool t294045 = true; set(self, NM(1398), Value(t294045), SITE(199246)); t294045; });
(void)({ const Value t294046 = self; invoke(t294046, NM(2184), SITE(199247), nullptr, uint32_t(0)); });
return undefined;
}
// function 186964
Value w22440(const Call& c) { (void)c;   const Value t_120221 = c.fn->held_()[0];  const Value t294299 = listOf(c[0]); Value a2_120224 = element(t294299, 0.0); Value d_120225 = element(t294299, 1.0); 
return Value((less(t_120221, a2_120224, 3) && less(t_120221, add(a2_120224, d_120225), 0)));
}
// function 187937
Value w22563(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120802 = c.fn->held_()[0];  Value p2_120803 = c[0]; 
(void)({ const Value t295690 = p2_120803; ({ const Value t295691[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295690, NM(239), SITE(200675), t295691, uint32_t(4)); }); });
(void)({ const Value t295692 = p2_120803; ({ const Value t295693[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6575)}; invoke(t295692, NM(124), SITE(200676), t295693, uint32_t(2)); }); });
(void)({ const Value t295694 = p2_120803; ({ const Value t295695[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t295696 = p2_120803; ({ const Value t295697[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17765)}), listed({Value(0.5), TX(17766)}), listed({Value(1.0), TX(17767)})}; invoke(t295696, NM(127), SITE(200677), t295697, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t295694, NM(61), SITE(200678), t295695, uint32_t(7)); }); });
(void)({ const Value t295698 = p2_120803; ({ const Value t295699[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17768), G.INK19_6520, Value(0.0), Value(0.0016)}; invoke(t295698, NM(61), SITE(200679), t295699, uint32_t(8)); }); });
(void)({ const Value t295700 = p2_120803; ({ const Value t295701[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w22564, "", 1, {q2_120802}, 2))}; invoke(t295700, NM(121), SITE(200680), t295701, uint32_t(5)); }); });
(void)({ const Value t295702 = p2_120803; ({ const Value t295703[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1913), Value(0.003)}; invoke(t295702, NM(117), SITE(200681), t295703, uint32_t(3)); }); });
(void)({ const Value t295704 = p2_120803; ({ const Value t295705[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(14051), Value(0.003)}; invoke(t295704, NM(117), SITE(200682), t295705, uint32_t(3)); }); });
return undefined;
}
// function 188038
Value w22584(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120871 = num(c.fn->held_()[0]); const double H7_120872 = num(c.fn->held_()[1]); const double r4_120873 = num(c.fn->held_()[2]); const Value q2_120863 = c.fn->held_()[3]; const Value tip2_120870 = c.fn->held_()[4]; const Value arm3_120864 = c.fn->held_()[5];  Value p4_120878 = c[0]; 
return ({ const Value t295887 = p4_120878; ({ const Value t295888[] = {Value((-W9_120871)), Value(0.0), Value(function(w22585, "", 1, {Value(H7_120872), Value(W9_120871), Value(r4_120873), q2_120863, tip2_120870, arm3_120864, self}, 2))}; invoke(t295887, NM(638), SITE(200805), t295888, uint32_t(3)); }); });
}
// cup 188437
Value w22630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_121099 = c[0]; Value a2_121100 = c[1]; Value b_121101 = c[2]; Value lit8_121102 = c[3]; 
(void)({ const Value t296443 = p_121099; ({ const Value t296444[] = {a2_121100, b_121101, Value(function(w22631, "", 1, {b_121101, lit8_121102, self}, 2))}; invoke(t296443, NM(638), SITE(201181), t296444, uint32_t(3)); }); });
return undefined;
}
// night10 188521
Value w22643(const Call& c) { (void)c;     Value p_121174 = c[0]; Value w_121175 = c[1]; Value h4_121176 = c[2]; Value a2_121177 = c[3]; Value b_121178 = c[4]; 
(void)({ const Value t296530 = p_121174; ({ const Value t296531[] = {Value((-0.1)), Value((-0.1)), add(w_121175, Value(0.2)), add(h4_121176, Value(0.2)), ({ const Value t296532 = p_121174; ({ const Value t296533[] = {Value(0.0), Value(0.0), Value(0.0), h4_121176, listed({Value(0.0), b_121178}), listed({Value(1.0), a2_121177})}; invoke(t296532, NM(127), SITE(201217), t296533, uint32_t(6)); }); }), Value(0.0)}; invoke(t296530, NM(61), SITE(201218), t296531, uint32_t(6)); }); });
return undefined;
}
// cup3 188524
Value w22644(const Call& c) { (void)c;     Value p_121179 = c[0]; Value a2_121180 = c[1]; Value y_121181 = c[2]; Value c2_121182 = c[3]; 
return ({ const Value t296534 = p_121179; ({ const Value t296535[] = {a2_121180, y_121181, Value(function(w22645, "", 1, {c2_121182}, 2))}; invoke(t296534, NM(638), SITE(201219), t296535, uint32_t(3)); }); });
}
// live 188938
Value w22701(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121373 = c.fn->held_()[0];  Value p_121381 = c[0]; Value t_121382 = c[1]; 
(void)({ const Value t297109 = p_121381; ({ const Value t297110[] = {Value(0.5), Value(0.02), Value(function(w22702, "", 1, {q2_121373}, 2))}; invoke(t297109, NM(638), SITE(201446), t297110, uint32_t(3)); }); });
(void)({ const Value t297111[] = {p_121381, Value(2.55), TX(3161), made(SHAPE(3100), {t_121382, (less(t_121382, Value(3.4), 0) ? TX(1080) : TX(635)), Value((less(t_121382, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_6577, undefined, t297111, uint32_t(4)); });
(void)({ const Value t297112[] = {p_121381, Value(3.75), TX(3155), made(SHAPE(3101), {add(t_121382, Value(1.0)), Value((-1.0)), TX(637)})}; call(G.man2_6577, undefined, t297112, uint32_t(4)); });
return undefined;
}
// lock 189275
Value w22759(const Call& c) { (void)c;     Value q2_121530 = c[0]; 
return made(SHAPE(3115), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4727), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4714), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4722), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4685), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22760, "torch", 1, {}, 2)), Value(function(w22761, "back", 3, {}, 2)), Value(function(w22764, "live", 0, {}, 2))});
}
// table9 190295
Value w22899(const Call& c) { (void)c;     Value p_121988 = c[0]; Value a2_121989 = c[1]; Value w_121990 = c[2]; Value t298589 = c[3]; if (t298589.undef()) t298589 = Value(0.74); Value y_121991 = t298589; Value t298590 = c[4]; if (t298590.undef()) t298590 = TX(17879); Value c2_121992 = t298590; 
(void)({ const Value t298591 = p_121988; ({ const Value t298592[] = {a2_121989, Value((num(y_121991) - 0.05)), w_121990, Value(0.05), ({ const Value t298593 = p_121988; ({ const Value t298594[] = {Value(0.0), Value((num(y_121991) - 0.05)), Value(0.0), y_121991, listed({Value(0.0), TX(17743)}), listed({Value(1.0), TX(17741)})}; invoke(t298593, NM(127), SITE(202119), t298594, uint32_t(6)); }); })}; invoke(t298591, NM(61), SITE(202120), t298592, uint32_t(5)); }); });
for (Walk t298595(listed({Value(0.06), Value((num(w_121990) - 0.13))})); t298595.next();) { Value x_121993 = t298595.now();
(void)({ const Value t298596 = p_121988; ({ const Value t298597[] = {add(a2_121989, x_121993), Value(0.0), Value(0.07), Value((num(y_121991) - 0.05)), c2_121992}; invoke(t298596, NM(61), SITE(202121), t298597, uint32_t(5)); }); });
}
return undefined;
}
// function 190574
Value w22948(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122132 = c[0]; 
(void)({ const Value t298989 = p2_122132; ({ const Value t298990[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(18216), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t298989, NM(61), SITE(202337), t298990, uint32_t(8)); }); });
{ double i_122133 = 0.0;
for (; (i_122133 < 14.0); (i_122133 = (i_122133 + 1.0))) {
(void)({ const Value t298992 = p2_122132; ({ const Value t298993[] = {listed({listed({Value(0.01), Value((0.285 - (i_122133 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_122133 * 0.02)))})}), TX(18217), Value(0.0008)}; invoke(t298992, NM(117), SITE(202338), t298993, uint32_t(3)); }); });
} }
(void)({ const Value t298994 = p2_122132; ({ const Value t298995[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(18218), Value(0.001)}; invoke(t298994, NM(117), SITE(202339), t298995, uint32_t(3)); }); });
for (Walk t298996(listed({Value(0.1), Value(0.2)})); t298996.next();) { Value a2_122134 = t298996.now();
(void)({ const Value t298997 = p2_122132; ({ const Value t298998[] = {listed({listed({a2_122134, Value(0.0)}), listed({a2_122134, Value(0.32)})}), TX(18219), Value(0.0016)}; invoke(t298997, NM(117), SITE(202340), t298998, uint32_t(3)); }); });
}
(void)({ const Value t298999 = p2_122132; ({ const Value t299000[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(18219), Value(0.0016)}; invoke(t298999, NM(117), SITE(202341), t299000, uint32_t(3)); }); });
(void)({ const Value t299001[] = {p2_122132, TX(18220), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_6666, undefined, t299001, uint32_t(5)); });
(void)({ const Value t299002[] = {p2_122132, TX(18221), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_6666, undefined, t299002, uint32_t(5)); });
(void)({ const Value t299003[] = {p2_122132, TX(18222), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_6666, undefined, t299003, uint32_t(5)); });
(void)({ const Value t299004[] = {p2_122132, TX(18223), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_6666, undefined, t299004, uint32_t(5)); });
(void)({ const Value t299005[] = {p2_122132, TX(18224), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_6666, undefined, t299005, uint32_t(5)); });
(void)({ const Value t299006[] = {p2_122132, TX(18225), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_6666, undefined, t299006, uint32_t(5)); });
(void)({ const Value t299007 = p2_122132; ({ const Value t299008[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(18226), Value(0.003)}; invoke(t299007, NM(117), SITE(202342), t299008, uint32_t(3)); }); });
(void)({ const Value t299009 = p2_122132; ({ const Value t299010[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(18226), Value(0.003)}; invoke(t299009, NM(117), SITE(202343), t299010, uint32_t(3)); }); });
return undefined;
}
// bus 190842
Value w22998(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4709), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4709), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4898), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w22999, "back", 3, {}, 2)), Value(function(w23003, "live", 3, {}, 2)), Value(function(w23004, "over", 1, {}, 2))});
}
// live 191277
Value w23067(const Call& c) { Globals& G = *now_; (void)c;     Value p_122407 = c[0]; Value t_122408 = c[1]; Value q2_122409 = c[2]; 
if (truthy(get(q2_122409, NM(1077), SITE(202738)))) {
(void)({ const Value t299964[] = {p_122407, get(q2_122409, NM(1077), SITE(202739)), Value(5.3), Value(1.0)}; call(G.auto_6581, undefined, t299964, uint32_t(4)); });
}
(void)({ const Value t299965 = p_122407; ({ const Value t299966[] = {Value(1.5), Value(0.0), Value(function(w23068, "", 1, {}, 2))}; invoke(t299965, NM(638), SITE(202740), t299966, uint32_t(3)); }); });
(void)({ const Value t299967 = q2_122409; ({ const Value t299968[] = {p_122407, t_122408, TX(2652), Value(1.52), made(SHAPE(3185), {Value(1.0), TX(1467), TX(1078), Value(1.0)})}; invoke(t299967, NM(2205), SITE(202741), t299968, uint32_t(5)); }); });
return undefined;
}
// live 191887
Value w23187(const Call& c) { Globals& G = *now_; (void)c;     Value p_122787 = c[0]; Value t_122788 = c[1]; Value q3_122789 = c[2]; 
(void)({ double t300876 = (num(({ const Value t300875[] = {q3_122789, Value(1.2)}; call(G.pit2_6670, undefined, t300875, uint32_t(2)); })) - 0.02); f6778(p_122787, TX(18548), 0.44, Value(t300876), 1.2, made(SHAPE(3206), {t_122788, TX(2301), TX(3003), Value(0.16), TX(4957), Value(1.0), Value(1.0)})); });
(void)({ Value t300878 = ({ const Value t300877[] = {q3_122789, Value(1.2)}; call(G.pit2_6670, undefined, t300877, uint32_t(2)); }); f6778(p_122787, TX(50), 1.56, t300878, 1.2, made(SHAPE(3207), {t_122788, TX(4998), Value((-1.0)), TX(4836), Value(0.6), Value(0.6)})); });
for (Walk t300879(listed({Value(0.05), Value(0.15), Value(0.25)})); t300879.next();) { Value b_122790 = t300879.now();
(void)({ const Value t300880 = p_122787; ({ const Value t300881[] = {listed({listed({Value((-0.1)), Value((num(get(q3_122789, NM(552), SITE(203166))) * num(b_122790)))}), listed({Value(2.2), Value((num(get(q3_122789, NM(552), SITE(203167))) * num(b_122790)))})}), TX(4354), Value(0.022)}; invoke(t300880, NM(496), SITE(203168), t300881, uint32_t(3)); }); });
}
(void)({ const Value t300882 = p_122787; ({ const Value t300883[] = {listed({listed({Value(0.06), Value((num(get(q3_122789, NM(552), SITE(203169))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_122789, NM(552), SITE(203170))) * 0.25))})}), TX(1903), Value(0.018)}; invoke(t300882, NM(496), SITE(203171), t300883, uint32_t(3)); }); });
for (Walk t300884(listed({Value(0.04), Value(1.96)})); t300884.next();) { Value a2_122791 = t300884.now();
(void)({ const Value t300885 = p_122787; ({ const Value t300886[] = {listed({listed({a2_122791, Value((-0.1))}), listed({a2_122791, Value((num(get(q3_122789, NM(552), SITE(203172))) * 0.3))})}), TX(4471), Value(0.036)}; invoke(t300885, NM(496), SITE(203173), t300886, uint32_t(3)); }); });
}
(void)({ const Value t300887 = TX(18549); set(get(p_122787, NM(7), SITE(203174)), NM(27), t300887, SITE(203175)); t300887; });
(void)({ const Value t300888 = get(p_122787, NM(7), SITE(203176)); ({ const Value t300889[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_122789, NM(552), SITE(203177)), Value(0.3))}; invoke(t300888, NM(46), SITE(203178), t300889, uint32_t(4)); }); });
return undefined;
}
// function 191904
Value w23191(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122803 = c[0]; 
{ double i_122804 = 0.0;
for (; (i_122804 < 4.0); (i_122804 = (i_122804 + 1.0))) {
(void)({ const Value t300919 = p2_122803; ({ const Value t300920[] = {Value((-0.08)), Value((0.04 - (i_122804 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t300921[] = {Value(i_122804), Value(2.0)}; call(G.hash_268, undefined, t300921, uint32_t(2)); }))))), Value(0.003), TX(18551), Value(0.0)}; invoke(t300919, NM(61), SITE(203191), t300920, uint32_t(6)); }); });
} }
(void)({ const Value t300922[] = {p2_122803, TX(18475), Value((-0.02)), Value((-0.05)), Value(0.024), TX(18214), Value(0.06)}; call(G.hand5_6666, undefined, t300922, uint32_t(7)); });
return undefined;
}
// function 191908
Value w23192(const Call& c) { (void)c;     Value p2_122805 = c[0]; Value h4_122806 = c[1]; 
return ({ const Value t300923 = p2_122805; ({ const Value t300924[] = {add(element(h4_122806, 0.0), Value(0.09)), Value((num(element(h4_122806, 1.0)) - 0.06)), Value(function(w23193, "", 1, {}, 2))}; invoke(t300923, NM(638), SITE(203192), t300924, uint32_t(3)); }); });
}
// houses2 192896
Value w23379(const Call& c) { Globals& G = *now_; (void)c;     Value p_123385 = c[0]; Value a2_123386 = c[1]; Value y_123387 = c[2]; Value s2_123388 = c[3]; Value n3_123389 = c[4]; Value o_123390 = c[5]; 
{ double i_123391 = 0.0;
for (; less(Value(i_123391), n3_123389, 0); (i_123391 = (i_123391 + 1.0))) {
{
Value x_123392 = add(a2_123386, Value(((i_123391 * 0.66) * num(s2_123388)))); double h4_123393 = ((0.42 + (0.16 * num(({ const Value t302499[] = {Value(61.0), Value(i_123391)}; call(G.hash_268, undefined, t302499, uint32_t(2)); })))) * num(s2_123388)); Value c2_123394 = ({ Value t302500 = listed({TX(18755), TX(18756), TX(18757)}); element(t302500, Jmod(i_123391, 3.0)); });
(void)({ const Value t302501 = p_123385; ({ const Value t302502[] = {x_123392, y_123387, Value((0.6 * num(s2_123388))), Value(h4_123393), c2_123394, TX(18758), Value(0.01)}; invoke(t302501, NM(61), SITE(204463), t302502, uint32_t(7)); }); });
(void)({ const Value t302503 = p_123385; ({ const Value t302504[] = {listed({listed({Value((num(x_123392) - (0.05 * num(s2_123388)))), add(y_123387, Value(h4_123393))}), listed({add(x_123392, Value((0.65 * num(s2_123388)))), add(y_123387, Value(h4_123393))}), listed({add(x_123392, Value((0.3 * num(s2_123388)))), ({ Value t302505 = add(y_123387, Value(h4_123393)); add(t302505, Value((0.34 * num(s2_123388)))); })})}), ({ const Value t302506 = get(o_123390, NM(491), SITE(204464)); truthy(t302506) ? t302506 : TX(18759); }), TX(18760), Value(0.01)}; invoke(t302503, NM(124), SITE(204465), t302504, uint32_t(4)); }); });
for (Walk t302507(listed({Value(0.1), Value(0.36)})); t302507.next();) { Value q2_123395 = t302507.now();
(void)({ const Value t302508 = p_123385; ({ const Value t302509[] = {add(x_123392, Value((num(q2_123395) * num(s2_123388)))), add(y_123387, Value((h4_123393 * 0.42))), Value((0.12 * num(s2_123388))), Value((0.15 * num(s2_123388))), (equal(get(o_123390, NM(633), SITE(204466)), Value(6.0)) ? TX(18761) : TX(18762)), Value(0.0)}; invoke(t302508, NM(61), SITE(204467), t302509, uint32_t(6)); }); });
}
if (truthy(get(o_123390, NM(4491), SITE(204468)))) {
{
(void)({ const Value t302510 = p_123385; ({ const Value t302511[] = {listed({listed({x_123392, add(y_123387, Value((h4_123393 * 0.78)))}), listed({add(x_123392, Value((0.6 * num(s2_123388)))), add(y_123387, Value((h4_123393 * 0.78)))})}), TX(18763), Value((0.022 * num(s2_123388)))}; invoke(t302510, NM(117), SITE(204469), t302511, uint32_t(3)); }); });
(void)({ const Value t302512 = p_123385; ({ const Value t302513[] = {listed({listed({add(x_123392, Value((0.3 * num(s2_123388)))), y_123387}), listed({add(x_123392, Value((0.3 * num(s2_123388)))), add(y_123387, Value(h4_123393))})}), TX(18763), Value((0.022 * num(s2_123388)))}; invoke(t302512, NM(117), SITE(204470), t302513, uint32_t(3)); }); });
(void)({ const Value t302514 = p_123385; ({ const Value t302515[] = {listed({listed({add(x_123392, Value(0.02)), add(y_123387, Value(0.02))}), listed({add(x_123392, Value((0.3 * num(s2_123388)))), add(y_123387, Value((h4_123393 * 0.78)))})}), TX(18763), Value((0.016 * num(s2_123388)))}; invoke(t302514, NM(117), SITE(204471), t302515, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 193759
Value w23537(const Call& c) { (void)c;   const double id_123810 = num(c.fn->held_()[0]);  Value l_123814 = c[0]; 
return Value(equal(get(l_123814, NM(80), SITE(205156)), Value(id_123810)));
}
// function 194041
Value w23572(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123877 = c.fn->held_()[0];  Value c2_123888 = c[0]; 
return ({ const Value t304067 = get(e_123877, NM(39), SITE(205677)); ({ const Value t304068[] = {({ const Value t304069[] = {get(c2_123888, NM(532), SITE(205678))}; call(G.ours2_5776, undefined, t304069, uint32_t(1)); })}; invoke(t304067, NM(443), SITE(205679), t304068, uint32_t(1)); }); });
}
// function 194235
Value w23672(const Call& c) { Globals& G = *now_; (void)c;     Value x_124117 = c[0]; 
return glue({TX(18693), ({ const Value t304776[] = {x_124117}; call(G.h3_6769, undefined, t304776, uint32_t(1)); }), TX(2804)});
}
// function 194253
Value w23685(const Call& c) { (void)c;   const Value main_124141 = c.fn->held_()[0];  Value c2_124143 = c[0]; 
return Value(!equal(c2_124143, main_124141));
}
// freshTune 194524
Value w23748(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124258 = c[0]; 
return made(SHAPE(3282), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_124258, NM(2563), SITE(206842))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t305261[] = {get(c2_124258, NM(1274), SITE(206843))}; call(G.tankOf_27, undefined, t305261, uint32_t(1)); }), NM(2683), SITE(206844)), ({ const Value t305262 = get(get(c2_124258, NM(1274), SITE(206845)), NM(2026), SITE(206846)); ({ const Value t305263[] = {Value(function(w23749, "", 0, {}, 2))}; invoke(t305262, NM(16), SITE(206847), t305263, uint32_t(1)); }); })});
}
// function 194705
Value w23769(const Call& c) { (void)c;   const Value e_124279 = c.fn->held_()[0];   
(void)({ const bool t305358 = true; set(e_124279, NM(1167), Value(t305358), SITE(206968)); t305358; });
return undefined;
}
// oldBest 194792
Value w23776(const Call& c) { Globals& G = *now_; (void)c;     Value i_124283 = c[0]; 
return ({ const Value t305376 = ({ const Value t305374 = ({ const Value t305372 = ({ const Value t305371[] = {i_124283}; call(G.listsOf_5702, undefined, t305371, uint32_t(1)); }); ({ const Value t305373[] = {Value(1.0)}; invoke(t305372, NM(74), SITE(206982), t305373, uint32_t(1)); }); }); ({ const Value t305375[] = {Value(function(w23777, "", 1, {i_124283}, 2))}; invoke(t305374, NM(16), SITE(206983), t305375, uint32_t(1)); }); }); ({ const Value t305377[] = {global(NM(332), SITE(206984))}; invoke(t305376, NM(70), SITE(206985), t305377, uint32_t(1)); }); });
}
// fitted 194828
Value w23781(const Call& c) { Globals& G = *now_; (void)c;     Value p_124289 = c[0]; Value cls_124290 = c[1]; 
bool bad_124291 = equal(cls_124290, TX(3031));
Value k_124292 = ({ Value t305384 = add(get(G.SAY_39, NM(4), SITE(206991)), cls_124290); add(t305384, get(p_124289, NM(109), SITE(206992))); });
if (equal(get(p_124289, NM(152), SITE(206993)), k_124292)) {
return undefined;
}
(void)({ const Value t305385 = k_124292; set(p_124289, NM(152), t305385, SITE(206994)); t305385; });
double z_124293 = (bad_124291 ? 17.0 : 15.0);
if (truthy(get(G.SAY_39, NM(4), SITE(206995)))) {
{
(void)({ Value t305387 = G.ruler2_6846; ({ const Value t305386 = add((bad_124291 ? TX(19185) : TX(13625)), TX(19186)); set(t305387, NM(26), t305386, SITE(206996)); t305386; }); });
(void)(z_124293 = Jmax((bad_124291 ? 14.0 : 12.5), ({ double t305391 = z_124293; Jmin(t305391, (std::floor(({ double t305390 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(206997))) - (bad_124291 ? 28.0 : 4.0))); (t305390 / Jmax(1.0, num(get(({ const Value t305388 = G.ruler2_6846; ({ const Value t305389[] = {get(p_124289, NM(109), SITE(206998))}; invoke(t305388, NM(28), SITE(206999), t305389, uint32_t(1)); }); }), NM(29), SITE(207000))))); })) / 2.0)); })));
}
}
(void)({ const Value t305392 = get(p_124289, NM(22), SITE(207001)); ({ const Value t305393[] = {TX(19187), add(Value(z_124293), TX(8))}; invoke(t305392, NM(23), SITE(207002), t305393, uint32_t(2)); }); });
return undefined;
}
// unseen 195255
Value w23804(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305779 = ({ const Value t305775 = get(G.body2_6784, NM(18), SITE(207321)); ({ const Value t305776[] = {TX(1952)}; invoke(t305775, NM(2097), SITE(207322), t305776, uint32_t(1)); }); }); truthy(t305779) ? t305779 : ({ const Value t305777 = get(G.body2_6784, NM(18), SITE(207323)); ({ const Value t305778[] = {TX(2596)}; invoke(t305777, NM(2097), SITE(207324), t305778, uint32_t(1)); }); }); });
}
// function 195674
Value w23856(const Call& c) { (void)c;      
return undefined;
}
// to 196394
Value w23975(const Call& c) { Globals& G = *now_; (void)c;     Value v_124526 = c[0]; Value name_124527 = c[1]; Value t306656 = c[2]; if (t306656.undef()) t306656 = TX(2); Value text2_124528 = t306656; 
return glue({TX(19336), name_124527, TX(19337), ({ const Value t306657[] = {TX(3250), v_124526, text2_124528, name_124527}; call(G.hit2_7058, undefined, t306657, uint32_t(4)); }), TX(2849)});
}
// group7 196396
Value w23977(const Call& c) { (void)c;     Value t_124531 = c[0]; Value q2_124532 = restArgs(c, 1); 
Value x_124533 = ({ const Value t306659 = q2_124532; ({ const Value t306660[] = {TX(2)}; invoke(t306659, NM(17), SITE(208161), t306660, uint32_t(1)); }); });
return (truthy(x_124533) ? glue({TX(19339), (truthy(t_124531) ? glue({TX(2945), t_124531, TX(2802)}) : TX(2)), TX(19340), x_124533, TX(19341)}) : TX(2));
}
// function 196449
Value w24002(const Call& c) { Globals& G = *now_; (void)c;     Value k_124583 = c[0]; 
return glue({({ const Value t306787 = ({ Value t306785; t306785 = ({ const Value t306786 = element(G.SAY3_4396, k_124583); if (t306786.none()) goto L306784; element(t306786, 0.0); }); L306784: t306785; }); truthy(t306787) ? t306787 : TX(2); }), TX(2954), ({ Value t306791 = ({ const Value t306788 = element(get(element(G.SITES_4406, k_124583), NM(91), SITE(208263)), 0.0); invoke(t306788, NM(2208), SITE(208264), nullptr, uint32_t(0)); }); add(t306791, ({ const Value t306789 = get(element(G.SITES_4406, k_124583), NM(91), SITE(208265)); ({ const Value t306790[] = {Value(1.0)}; invoke(t306789, NM(74), SITE(208266), t306790, uint32_t(1)); }); })); }), (truthy(({ const Value t306792 = element(G.LANDOF_6812, k_124583); truthy(t306792) ? t306792 : get(element(G.SITES_4406, k_124583), NM(104), SITE(208267)); })) ? TX(2) : TX(19375))});
}
// padRow 196506
Value w24039(const Call& c) { Globals& G = *now_; (void)c;     Value side8_124638 = c[0]; 
return ({ const Value t307047 = ({ const Value t307045 = element(G.PLACES6_5634, side8_124638); ({ const Value t307046[] = {Value(function(w24040, "", 1, {}, 2))}; invoke(t307045, NM(16), SITE(208525), t307046, uint32_t(1)); }); }); ({ const Value t307048[] = {TX(2)}; invoke(t307047, NM(17), SITE(208526), t307048, uint32_t(1)); }); });
}
// road 196649
Value w24081(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307309 = ({ const Value t307307 = global(NM(50), SITE(208713)); ({ const Value t307308[] = {G.TOUR_5588}; invoke(t307307, NM(112), SITE(208714), t307308, uint32_t(1)); }); }); ({ const Value t307310[] = {Value(function(w24082, "", 1, {}, 2))}; invoke(t307309, NM(529), SITE(208715), t307310, uint32_t(1)); }); });
}
// open 197292
Value w24178(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124781 = c[0]; 
if (!truthy(get(G.S43_6810, NM(2558), SITE(209218)))) {
return Value(false);
}
(void)({ const Value t307872 = G.host4_6791; ({ const Value t307873[] = {f6663(TX(3123), ({ const Value t307877 = ({ Value t307875; t307875 = ({ const Value t307876 = get(G.host4_6791, NM(2220), SITE(209219)); if (t307876.none()) goto L307874; get(t307876, NM(4162), SITE(209220)); }); L307874: t307875; }); truthy(t307877) ? t307877 : Value(48000.0); }), undefined)}; invoke(t307872, NM(1507), SITE(209221), t307873, uint32_t(1)); }); });
if (truthy(({ const Value t307878 = G.runs4_7137; ({ const Value t307879[] = {car3_124781, null, Value(true)}; invoke(t307878, NM(2198), SITE(209222), t307879, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t307880 = G.host4_6791; ({ const Value t307881[] = {null}; invoke(t307880, NM(1507), SITE(209223), t307881, uint32_t(1)); }); });
return Value(false);
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w13, "leafwork.js:22 function"},
{(const void*)w206, "bones.js:79 wheelMesh"},
{(const void*)w293, "carart.js:1461 function"},
{(const void*)f295, "carart.js:1462 of4"},
{(const void*)f315, "carart.js:1524 lay5"},
{(const void*)f338, "carart.js:1596 through"},
{(const void*)f377, "built.js:16 edges"},
{(const void*)w401, "mould.js:34 lineTo"},
{(const void*)f573, "window.js:21 man4"},
{(const void*)f579, "germanyland.js:84 sun"},
{(const void*)f698, "road.js:25 placeName"},
{(const void*)f858, "shadows.js:27 out10"},
{(const void*)f887, "roadcars.js:75 at19"},
{(const void*)f940, "massif.js:23 lit8"},
{(const void*)w1022, "figure.js:210 rake"},
{(const void*)w1052, "figure.js:212 knife"},
{(const void*)w1085, "figure.js:215 headload"},
{(const void*)w1148, "wildkin.js:21 eye"},
{(const void*)w1214, "stationroom.js:92 function"},
{(const void*)w1219, "stationroom.js:99 function"},
{(const void*)f1240, "roadstop.js:14 shopBack"}, {(const void*)w1240, "roadstop.js:14 shopBack"},
{(const void*)w1265, "roadstop.js:45 function"},
{(const void*)w1272, "roadstop.js:54 function"},
{(const void*)f1295, "restplace.js:37 r4"}, {(const void*)w1295, "restplace.js:37 r4"},
{(const void*)f1323, "restplace.js:63 tree"},
{(const void*)w1614, "stationwild.js:42 function"},
{(const void*)w1636, "stationwild.js:55 function"},
{(const void*)g1656, "stationwild.js:59 function"}, {(const void*)w1656, "stationwild.js:59 function"},
{(const void*)g1701, "stationrest.js:49 function"}, {(const void*)w1701, "stationrest.js:49 function"},
{(const void*)w1806, "stationmoonrest.js:40 function"},
{(const void*)w1913, "stationway.js:22 function"},
{(const void*)f1945, "africabeasts.js:93 leg3"},
{(const void*)f1996, "clouds.js:54 is"},
{(const void*)w2067, "shopwrecks.js:42 function"},
{(const void*)f2079, "crops.js:25 leafOf"},
{(const void*)w2134, "roadpaint.js:17 function"},
{(const void*)w2205, "roadpaint.js:79 function"},
{(const void*)f2281, "roadview.js:249 deg"}, {(const void*)w2281, "roadview.js:249 deg"},
{(const void*)f2300, "roadview.js:303 pooled"},
{(const void*)f2393, "roadview.js:522 riverOf"},
{(const void*)f2415, "roadview.js:569 see3"},
{(const void*)f2461, "roadview.js:635 field5"}, {(const void*)w2461, "roadview.js:635 field5"},
{(const void*)w2487, "roadview.js:725 function"},
{(const void*)f2496, "roadview.js:733 tall2"},
{(const void*)f2564, "roadview.js:852 puff3"},
{(const void*)w2667, "roadview.js:330 function"},
{(const void*)f2718, "roadview.js:936 drawAhead"},
{(const void*)f2784, "nevadaview.js:81 haze2"},
{(const void*)f2834, "nevadaview.js:323 sash"},
{(const void*)f3004, "africalittles.js:13 file"},
{(const void*)f3028, "africaview.js:95 fronts6"}, {(const void*)w3028, "africaview.js:95 fronts6"},
{(const void*)f3097, "asiaview.js:99 lo"},
{(const void*)f3098, "asiaview.js:101 h4"},
{(const void*)w3216, "asiaplaces.js:123 function"},
{(const void*)f3275, "africaplaces.js:196 herder"},
{(const void*)f3367, "floridaplaces.js:112 callehouse"}, {(const void*)w3367, "floridaplaces.js:112 callehouse"},
{(const void*)f3442, "mooncity.js:36 lift2"},
{(const void*)w3512, "mooncity.js:115 function"},
{(const void*)f3709, "moonrest.js:31 leg3"},
{(const void*)f3721, "dreamview.js:33 e"},
{(const void*)w3760, "dreamview.js:174 function"},
{(const void*)f3800, "japankit.js:174 X2"},
{(const void*)w3825, "japantokyo.js:58 function"},
{(const void*)w3849, "japantokyo.js:119 function"},
{(const void*)f3886, "japantokyo.js:170 deck2"},
{(const void*)w3904, "japantokyo.js:197 function"},
{(const void*)f3933, "japantokyo.js:236 landmark2"},
{(const void*)f3947, "japantowns.js:28 machiya"},
{(const void*)f3995, "japansights.js:85 bigferry"}, {(const void*)w3995, "japansights.js:85 bigferry"},
{(const void*)w4052, "coarse.js:24 function"},
{(const void*)w4079, "coarse.js:79 function"},
{(const void*)f4125, "bridges.js:54 away3"},
{(const void*)f4201, "earth.js:100 G23"}, {(const void*)w4201, "earth.js:100 G23"},
{(const void*)w4367, "steam.js:7 function"},
{(const void*)f4377, "portal.js:33 tone3"},
{(const void*)w4471, "sites.js:320 function"},
{(const void*)w4513, "mend.js:20 function"},
{(const void*)w4603, "form3.js:84 function"},
{(const void*)w4610, "form3.js:102 function"},
{(const void*)f4771, "houses.js:55 build6"},
{(const void*)w4808, "storypeople.js:35 function"},
{(const void*)w4830, "meet.js:10 made"},
{(const void*)w4897, "meet.js:129 function"},
{(const void*)f4905, "gate.js:26 dim15"},
{(const void*)w4925, "lines.js:8 function"},
{(const void*)w5127, "solid.js:65 function"},
{(const void*)w5165, "solid.js:81 function"},
{(const void*)f5272, "out.js:76 at19"},
{(const void*)w5519, "board.js:131 function"},
{(const void*)f5536, "hello.js:109 sprite"},
{(const void*)f5570, "builder.js:81 week2"}, {(const void*)w5570, "builder.js:81 week2"},
{(const void*)w5672, "builder.js:136 function"},
{(const void*)f5693, "story.js:578 put7"},
{(const void*)w5725, "careerroad.js:22 function"},
{(const void*)w5730, "careerroad.js:26 function"},
{(const void*)w5877, "career.js:695 function"},
{(const void*)w5934, "career.js:845 function"},
{(const void*)w6031, "shopyard.js:26 function"},
{(const void*)w6107, "shopmarta.js:21 function"},
{(const void*)w6138, "shopunder.js:39 function"},
{(const void*)w6141, "shopunder.js:39 function"},
{(const void*)w6188, "shopollie.js:73 function"},
{(const void*)w6298, "shophome.js:57 function"},
{(const void*)w6328, "shophome.js:69 function"},
{(const void*)w6519, "shopshed.js:296 function"},
{(const void*)w6747, "shopbig.js:43 function"},
{(const void*)w6751, "shopbig.js:54 function"},
{(const void*)f6772, "tin.js:18 planOf2"},
{(const void*)f6862, "main.js:354 rulesChanged"},
{(const void*)w6882, "main.js:543 function"},
{(const void*)f6894, "main.js:578 heatStep"},
{(const void*)w6940, "shim.js:2 getItem"},
{(const void*)w6950, "clocks.js:1 small"},
{(const void*)w7014, "draw.js:132 function"},
{(const void*)w7057, "draw.js:225 function"},
{(const void*)w7081, "draw.js:256 function"},
{(const void*)w7112, "draw.js:296 function"},
{(const void*)w7138, "draw.js:354 set"},
{(const void*)w7159, "dials2.js:3 classics"},
{(const void*)w7209, "dials2.js:110 function"},
{(const void*)w7396, "dials.js:86 function"},
{(const void*)w7440, "dials.js:148 screw"},
{(const void*)w7473, "dials.js:211 pos"},
{(const void*)w7519, "dials.js:332 live"},
{(const void*)w7559, "dials.js:404 back"},
{(const void*)w7776, "clocks.js:275 function"},
{(const void*)w7806, "report.js:7 mid"},
{(const void*)w7884, "leafwork.js:10 round"},
{(const void*)w8076, "threewheel.js:71 function"},
{(const void*)w8086, "traffic.js:15 sec"},
{(const void*)w8101, "traffic.js:60 slats"},
{(const void*)w8126, "traffic.js:115 beam"},
{(const void*)w8138, "traffic.js:137 nose"},
{(const void*)w8141, "traffic.js:141 lid"},
{(const void*)w8158, "traffic.js:182 nose"},
{(const void*)w8282, "traffic.js:414 first"},
{(const void*)w8328, "traffic.js:484 function"},
{(const void*)w8638, "carart.js:1327 function"},
{(const void*)f8697, "carart.js:1505 t"},
{(const void*)w8810, "bikes.js:13 function"},
{(const void*)w8898, "street.js:357 dash"},
{(const void*)w8928, "icons.js:9 shell2"},
{(const void*)w8938, "icons.js:27 rim2"},
{(const void*)w8947, "icons.js:103 dash"},
{(const void*)w8971, "icons.js:401 front"},
{(const void*)w8995, "icons.js:685 front"},
{(const void*)w8997, "icons.js:704 dash"},
{(const void*)w9003, "tells.js:5 light"},
{(const void*)w9131, "groupc.js:191 dash"},
{(const void*)w9137, "hoods.js:9 gap"},
{(const void*)w9229, "room.js:25 function"},
{(const void*)w9332, "icons.js:66 door"},
{(const void*)w9461, "water.js:81 wet"},
{(const void*)w9470, "germanyview.js:5 function"},
{(const void*)w9549, "germanchurches.js:54 function"},
{(const void*)w9692, "pumproofs.js:65 leg3"},
{(const void*)w9736, "germanystation.js:81 shop"},
{(const void*)w9739, "germanystation.js:86 shop"},
{(const void*)w9879, "germanysights.js:6 cooling"},
{(const void*)w9917, "germanysights.js:90 panels"},
{(const void*)w10031, "germanyland.js:140 heartsOf"},
{(const void*)w10041, "germanyland.js:170 wet2"},
{(const void*)w10046, "germanyland.js:173 function"},
{(const void*)w10063, "germanyregions.js:23 species"},
{(const void*)w10077, "germanylittles.js:5 cyc"},
{(const void*)w10099, "germanylittles.js:43 fruitstall"},
{(const void*)w10105, "germanylittles.js:54 function"},
{(const void*)w10182, "road.js:259 slip"},
{(const void*)w10268, "roadside.js:125 reach_"},
{(const void*)w10287, "townfolk.js:12 busy2"},
{(const void*)w10427, "roadcars.js:68 tuk"},
{(const void*)w10531, "roadfast.js:82 function"},
{(const void*)w10616, "roadsolid.js:36 fresh"},
{(const void*)w10672, "roadhand.js:22 along"},
{(const void*)w10756, "roadpast.js:60 lets"},
{(const void*)w10952, "roadage.js:146 function"},
{(const void*)w11011, "figure.js:33 kick"},
{(const void*)w11176, "nature.js:6 out2"},
{(const void*)w11230, "stationkinds.js:27 store"},
{(const void*)w11339, "restplace.js:33 mix32"},
{(const void*)g11345, "stationlocal.js:6 function"}, {(const void*)w11345, "stationlocal.js:6 function"},
{(const void*)g11499, "stationplays.js:130 function"}, {(const void*)w11499, "stationplays.js:130 function"},
{(const void*)g11525, "stationlife.js:52 out"}, {(const void*)w11525, "stationlife.js:52 out"},
{(const void*)w11584, "stationlife.js:125 function"},
{(const void*)w11599, "stationlife.js:149 function"},
{(const void*)w11654, "stationlife.js:213 function"},
{(const void*)w11740, "stationlife.js:267 bubble"},
{(const void*)w11750, "stationlife.js:267 ice"},
{(const void*)w11754, "roadsky.js:40 come"},
{(const void*)w11822, "shopthings.js:1 FIRES"},
{(const void*)w11870, "shopthings.js:1 silencer"},
{(const void*)w11954, "clouds.js:79 function"},
{(const void*)w11955, "clouds.js:85 function"},
{(const void*)w12067, "wild.js:47 P15"},
{(const void*)w12134, "wild.js:152 function"},
{(const void*)w12162, "weatherview.js:84 function"},
{(const void*)w12191, "weatherview.js:153 more"},
{(const void*)w12210, "shopthings.js:26 l"},
{(const void*)f12280, "shopthings.js:120 hand7"},
{(const void*)w12349, "shopwrecks.js:107 plan"},
{(const void*)w12489, "roadview.js:21 hexOf2"},
{(const void*)w12541, "roadview.js:151 function"},
{(const void*)w12597, "alpssights.js:51 threepeaks"},
{(const void*)w12644, "alpsvillage.js:13 function"},
{(const void*)w12900, "nevadaview.js:46 cottonwood"},
{(const void*)w12910, "nevadaview.js:156 shown"},
{(const void*)w12967, "nevadaview.js:268 skull"},
{(const void*)w12974, "nevadaview.js:274 function"},
{(const void*)w12975, "nevadaview.js:274 function"},
{(const void*)w13008, "nevadaview.js:317 plot"},
{(const void*)w13299, "nevadalittles.js:9 chair"},
{(const void*)w13362, "nevadalittles.js:86 mascots"},
{(const void*)w13389, "nevadalittles.js:117 snowshoes"},
{(const void*)w13393, "nevadalittles.js:123 sheepdrive"},
{(const void*)w13400, "nevadalittles.js:129 chipmunk"},
{(const void*)w13573, "africaplants.js:34 bare3"},
{(const void*)w13804, "africaview.js:104 shoreline"},
{(const void*)f13815, "africaview.js:162 mat5"},
{(const void*)w13959, "asiaview.js:50 function"},
{(const void*)w14068, "asiaview.js:354 petrol"},
{(const void*)w14333, "africaplaces.js:205 function"},
{(const void*)w14346, "africaplaces.js:221 pounding"},
{(const void*)w14401, "africa.js:92 species"},
{(const void*)w14434, "asiabazaar.js:14 soup"},
{(const void*)w14453, "asiabazaar.js:28 function"},
{(const void*)w14462, "asiabazaar.js:35 function"},
{(const void*)w14584, "floridaview.js:30 seaoats"},
{(const void*)w14590, "floridaview.js:62 function"},
{(const void*)w14647, "floridaview.js:199 ranch"},
{(const void*)w14651, "floridaview.js:204 function"},
{(const void*)f14727, "floridaview.js:292 S_3"},
{(const void*)w14980, "florida.js:41 function"},
{(const void*)w14982, "florida.js:46 function"},
{(const void*)w15147, "moontown.js:46 old"},
{(const void*)w15261, "mooncity.js:127 paint"},
{(const void*)w15272, "mooncity.js:134 function"},
{(const void*)w15373, "moonsights.js:54 beaconmast"},
{(const void*)w15506, "japankit.js:10 function"},
{(const void*)w15516, "japankit.js:16 ginkgo"},
{(const void*)w15523, "japankit.js:16 newyear"},
{(const void*)w15534, "japankit.js:45 lit6"},
{(const void*)w15578, "japankit.js:106 treeOf"},
{(const void*)w15733, "japanplaces.js:73 garden"},
{(const void*)w15738, "japanplaces.js:76 stagehall"},
{(const void*)w15850, "japanlittles.js:105 luckycat"},
{(const void*)w15891, "japanlittles.js:146 snowpoles"},
{(const void*)w16029, "stamps.js:24 hue3"},
{(const void*)w16045, "stamps.js:41 sheetOf"},
{(const void*)w16064, "stamps.js:77 function"},
{(const void*)f16144, "roofs.js:45 e"},
{(const void*)w16190, "steam.js:2 FAR7"},
{(const void*)w16199, "rails.js:15 function"},
{(const void*)w16203, "rails.js:19 function"},
{(const void*)w16300, "sites.js:71 turn"},
{(const void*)f16447, "stop.js:14 d"},
{(const void*)w16564, "moon.js:74 function"},
{(const void*)w16629, "moon.js:133 function"},
{(const void*)w16667, "moon.js:157 belt"},
{(const void*)w16686, "moon.js:158 function"},
{(const void*)w16729, "moon.js:187 far"},
{(const void*)f16756, "moon.js:224 quad2"},
{(const void*)w16815, "houses.js:4 function"},
{(const void*)w16851, "lineup.js:25 call"},
{(const void*)w16922, "wetland.js:8 levelOf"},
{(const void*)w16964, "scene.js:73 worn"},
{(const void*)w16991, "scene.js:131 dip"},
{(const void*)w17041, "scene.js:198 span7"},
{(const void*)w17048, "scene.js:204 x"},
{(const void*)w17111, "scene.js:249 grove"},
{(const void*)w17198, "scene.js:351 function"},
{(const void*)w17228, "scene.js:382 function"},
{(const void*)w17244, "scene.js:413 legs"},
{(const void*)w17262, "scene.js:439 function"},
{(const void*)w17329, "pen.js:23 function"},
{(const void*)w17568, "moonview.js:66 sheet"},
{(const void*)w17586, "folk.js:6 constructor"},
{(const void*)w17593, "folk.js:26 function"},
{(const void*)w17627, "rubber.js:21 next"},
{(const void*)w17809, "view.js:173 far_"},
{(const void*)w17856, "cab.js:35 seatOf2"},
{(const void*)w17891, "glass.js:16 drop"},
{(const void*)w17900, "glass.js:54 function"},
{(const void*)w17949, "scene.js:87 function"},
{(const void*)w17981, "scene.js:150 sweep"},
{(const void*)w17991, "scene.js:181 blend"},
{(const void*)w18114, "scene.js:665 rings"},
{(const void*)w18209, "strip.js:4 clamp24"},
{(const void*)w18218, "strip.js:19 three"},
{(const void*)w18220, "strip.js:21 close3"},
{(const void*)w18348, "garage.js:70 naming"},
{(const void*)w18379, "together.js:6 step4"},
{(const void*)w18382, "together.js:10 myCar"},
{(const void*)w18475, "rivals.js:76 gear"},
{(const void*)w18512, "eveningroad.js:20 function"},
{(const void*)w18513, "eveningroad.js:22 begin"},
{(const void*)w18551, "evening.js:73 page"},
{(const void*)w18799, "surroundlife.js:136 function"},
{(const void*)w18869, "surroundlife.js:206 open7"},
{(const void*)w18918, "surround.js:51 function"},
{(const void*)w19362, "announcer.js:113 function"},
{(const void*)w19374, "announcer.js:128 way"},
{(const void*)w19425, "stage.js:122 function"},
{(const void*)w19451, "venue.js:7 function"},
{(const void*)w19540, "venue.js:150 roam"},
{(const void*)f19546, "venue.js:156 Y"},
{(const void*)w19582, "board.js:13 lengthOf"},
{(const void*)w19588, "board.js:39 function"},
{(const void*)w19614, "board.js:137 ways"},
{(const void*)w19629, "roaddock.js:33 function"},
{(const void*)w19656, "roadaid.js:70 step"},
{(const void*)w19657, "roadaid.js:71 stop2"},
{(const void*)w19697, "reins.js:23 tells"},
{(const void*)w19750, "jolt.js:24 function"},
{(const void*)f19892, "tour.js:299 put7"},
{(const void*)w19953, "hello.js:32 function"},
{(const void*)w20001, "pad.js:16 withMenu"},
{(const void*)w20037, "pad.js:71 feet"},
{(const void*)w20255, "story.js:236 log"},
{(const void*)w20334, "story.js:361 act"},
{(const void*)w20421, "story.js:514 function"},
{(const void*)w20535, "career.js:251 function"},
{(const void*)w20564, "career.js:317 ofWorth"},
{(const void*)w20566, "career.js:321 tellsOf"},
{(const void*)w20607, "career.js:460 few"},
{(const void*)w20616, "career.js:466 function"},
{(const void*)w20645, "career.js:494 ok"},
{(const void*)w20650, "career.js:495 title"},
{(const void*)w20677, "career.js:503 ok"},
{(const void*)w20698, "career.js:533 jobShow"},
{(const void*)w20725, "career.js:559 function"},
{(const void*)w20808, "career.js:648 finalNote"},
{(const void*)w20928, "career.js:1012 function"},
{(const void*)w21009, "career.js:1055 function"},
{(const void*)w21025, "career.js:1072 levelwear"},
{(const void*)w21118, "shoprudy.js:1 planks"},
{(const void*)w21411, "shopollie.js:181 function"},
{(const void*)w21461, "shophome.js:1 idle"},
{(const void*)w21554, "shophome.js:35 pinion"},
{(const void*)w21639, "shophome.js:136 function"},
{(const void*)w21674, "shopshed.js:34 cheese"},
{(const void*)w21720, "shopshed.js:83 function"},
{(const void*)w21773, "shopshed.js:160 function"},
{(const void*)w21808, "shopacts.js:60 arch3"},
{(const void*)w21831, "shoplife.js:4 S40"},
{(const void*)w22071, "shop.js:55 frame"},
{(const void*)w22113, "shop.js:92 function"},
{(const void*)w22219, "shopdeal.js:55 function"},
{(const void*)w22220, "shopdeal.js:55 function"},
{(const void*)f22324, "firstplaces.js:22 tyre4"},
{(const void*)w22364, "firstplaces.js:106 function"},
{(const void*)w22422, "firstevening.js:43 put"},
{(const void*)w22440, "firstevening.js:76 function"},
{(const void*)w22563, "tin.js:86 function"},
{(const void*)w22584, "tin.js:110 function"},
{(const void*)w22630, "lastweek.js:92 cup"},
{(const void*)w22643, "weekcard.js:32 night10"},
{(const void*)w22644, "weekcard.js:33 cup3"},
{(const void*)w22701, "weekcard.js:102 live"},
{(const void*)w22759, "weekcard.js:140 lock"},
{(const void*)w22899, "storyart.js:42 table9"},
{(const void*)w22948, "storyart.js:91 function"},
{(const void*)w22998, "storyart.js:113 bus"},
{(const void*)w23067, "storyart.js:143 live"},
{(const void*)w23187, "storyart.js:203 live"},
{(const void*)w23191, "storyart.js:205 function"},
{(const void*)w23192, "storyart.js:205 function"},
{(const void*)w23379, "roadcards.js:28 houses2"},
{(const void*)w23537, "careerview.js:95 function"},
{(const void*)w23572, "careerview.js:146 function"},
{(const void*)w23672, "careerview.js:252 function"},
{(const void*)w23685, "careerview.js:263 function"},
{(const void*)w23748, "main.js:43 freshTune"},
{(const void*)w23769, "main.js:93 function"},
{(const void*)w23776, "main.js:113 oldBest"},
{(const void*)w23781, "main.js:125 fitted"},
{(const void*)w23804, "main.js:216 unseen"},
{(const void*)w23856, "main.js:282 function"},
{(const void*)w23975, "main.js:393 to"},
{(const void*)w23977, "main.js:394 group7"},
{(const void*)w24002, "main.js:413 function"},
{(const void*)w24039, "main.js:437 padRow"},
{(const void*)w24081, "main.js:474 road"},
{(const void*)w24178, "main.js:553 open"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
