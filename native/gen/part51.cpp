#include "game.hpp"
// function 19705
Value w187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_9949 = c.fn->held_()[0]; const Value al_9960 = c.fn->held_()[1]; const Value B14_9950 = c.fn->held_()[2]; const Value fu_9961 = c.fn->held_()[3]; const Value H7_9952 = c.fn->held_()[4]; const Value kn_9958 = c.fn->held_()[5];  Value k_9966 = c[0]; Value n3_9967 = c[1]; 
Value S44_9968 = (truthy(get(s2_9949, NM(253), SITE(1226))) ? element(get(s2_9949, NM(253), SITE(1222)), n3_9967) : listed({element(get(s2_9949, NM(252), SITE(1223)), 0.0), element(get(s2_9949, NM(252), SITE(1224)), 1.0), Value((num(element(get(s2_9949, NM(252), SITE(1225)), 2.0)) * num(k_9966)))})); Value a2_9969 = ({ const Value t2695[] = {({ const Value t2696[] = {S44_9968, al_9960, Value((-num(get(B14_9950, NM(261), SITE(1227)))))}; call(G.add_626, undefined, t2696, uint32_t(3)); }), fu_9961, get(B14_9950, NM(262), SITE(1228))}; call(G.add_626, undefined, t2695, uint32_t(3)); }); Value h4_9970 = ({ const Value t2697[] = {H7_9952, listed({Value(0.0), Value(0.0), Value((num(get(B14_9950, NM(246), SITE(1229))) * num(k_9966)))})}; call(G.add_626, undefined, t2697, uint32_t(2)); }); Value r4_9971 = ({ const Value t2698[] = {h4_9970, a2_9969, get(B14_9950, NM(263), SITE(1230)), get(B14_9950, NM(264), SITE(1231)), listed({Value(1.0), Value(0.75), Value(((num(k_9966) * num(kn_9958)) * 2.0))})}; call(G.two2_632, undefined, t2698, uint32_t(5)); });
return made(SHAPE(19), {h4_9970, get(r4_9971, NM(58), SITE(1232)), get(r4_9971, NM(101), SITE(1233)), S44_9968, al_9960, fu_9961, get(r4_9971, NM(214), SITE(1234))});
}
// hollow 24253
Value f323(Value q2_10871, double inward_10872, Value ctx_10712, Value rgb12_10750, Value base11_10740, double fin2_10727, double u_10738) { 
Value g_10873 = ({ const Value t4580 = ctx_10712; ({ const Value t4581[] = {Value(0.0), get(q2_10871, NM(369), SITE(2605)), Value(0.0), get(q2_10871, NM(368), SITE(2606))}; invoke(t4580, NM(301), SITE(2607), t4581, uint32_t(4)); }); }); Value up6_10874 = glue({TX(218), rgb12_10750, TX(1), Value((truthy(inward_10872) ? 0.2 : 0.3)), TX(22)}); Value down5_10875 = glue({TX(363), Value((truthy(inward_10872) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t4582 = g_10873; ({ const Value t4583[] = {Value(0.0), (truthy(inward_10872) ? down5_10875 : up6_10874)}; invoke(t4582, NM(45), SITE(2608), t4583, uint32_t(2)); }); });
(void)({ const Value t4584 = g_10873; ({ const Value t4585[] = {Value((truthy(inward_10872) ? 0.55 : 0.35)), TX(372)}; invoke(t4584, NM(45), SITE(2609), t4585, uint32_t(2)); }); });
(void)({ const Value t4586 = g_10873; ({ const Value t4587[] = {Value(1.0), (truthy(inward_10872) ? up6_10874 : down5_10875)}; invoke(t4586, NM(45), SITE(2610), t4587, uint32_t(2)); }); });
(void)({ const double t4588 = (num(base11_10740) * fin2_10727); set(ctx_10712, NM(30), Value(t4588), SITE(2611)); t4588; });
(void)({ const Value t4589 = g_10873; set(ctx_10712, NM(27), t4589, SITE(2612)); t4589; });
(void)({ const Value t4590 = ctx_10712; ({ const Value t4591[] = {get(q2_10871, NM(124), SITE(2613))}; invoke(t4590, NM(204), SITE(2614), t4591, uint32_t(1)); }); });
if (!truthy(inward_10872)) {
{
(void)f303(Value(0.7), Value((0.4 * fin2_10727)), u_10738, ctx_10712, base11_10740);
(void)({ const Value t4592 = TX(373); set(ctx_10712, NM(289), t4592, SITE(2615)); t4592; });
(void)({ const Value t4593 = ctx_10712; ({ const Value t4594[] = {get(q2_10871, NM(124), SITE(2616))}; invoke(t4593, NM(291), SITE(2617), t4594, uint32_t(1)); }); });
}
}
return undefined;
}
// through 24773
Value f338(Value sp_10994, double r4_10995, Value blur3_10996, double turn8_10997, Value ctx_10712, Value tone3_10730, double u_10738, Value base11_10740, Value lv_10725, double fin2_10727, Value P15_10729) { Globals& G = *now_; 
Value m3_10998 = get(sp_10994, NM(346), SITE(3097)); Value line10_11002 = TX(397); bool fine2_11003 = ((r4_10995 * u_10738) > G.NEAR_677);

if (truthy(blur3_10996)) {
{
(void)({ const Value t5223 = ctx_10712; invoke(t5223, NM(119), SITE(3098), nullptr, uint32_t(0)); });
(void)({ const Value t5224 = ctx_10712; ({ const Value t5225[] = {Value(0.0), Value(0.0), Value((r4_10995 - num(get(m3_10998, NM(68), SITE(3099))))), Value(0.0), Value(G.TAU6_678)}; invoke(t5224, NM(275), SITE(3100), t5225, uint32_t(5)); }); });
(void)({ const Value t5227 = ({ const Value t5226[] = {(truthy(get(m3_10998, NM(347), SITE(3101))) ? TX(418) : f350(P15_10729))}; call(tone3_10730, undefined, t5226, uint32_t(1)); }); set(ctx_10712, NM(27), t5227, SITE(3102)); t5227; });
(void)({ const double t5228 = ((num(base11_10740) * (truthy(get(m3_10998, NM(347), SITE(3103))) ? 0.16 : 0.42)) * num(blur3_10996)); set(ctx_10712, NM(30), Value(t5228), SITE(3104)); t5228; });
(void)({ const Value t5229 = ctx_10712; invoke(t5229, NM(204), SITE(3105), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5230 = get(m3_10998, NM(349), SITE(3106)); !truthy(t5230) ? t5230 : Value(!truthy(element(get(m3_10998, NM(349), SITE(3107)), 2.0))); }))) {
(void)f343(m3_10998, fine2_11003, base11_10740, ctx_10712, line10_11002, lv_10725, tone3_10730, fin2_10727, blur3_10996, turn8_10997, u_10738);
}
if (truthy(get(m3_10998, NM(347), SITE(3108)))) {
{
(void)({ const Value t5231 = ctx_10712; invoke(t5231, NM(35), SITE(3109), nullptr, uint32_t(0)); });
(void)({ const Value t5232 = ctx_10712; ({ const Value t5233[] = {Value(r4_10995), Value(r4_10995)}; invoke(t5232, NM(188), SITE(3110), t5233, uint32_t(2)); }); });
(void)({ const Value t5235 = ({ const Value t5234[] = {TX(419)}; call(tone3_10730, undefined, t5234, uint32_t(1)); }); set(ctx_10712, NM(289), t5235, SITE(3111)); t5235; });
(void)({ const double t5237 = ({ double t5236 = (num(base11_10740) * (fine2_11003 ? 0.95 : 0.7)); (t5236 * (1.0 - (num(blur3_10996) * 0.9))); }); set(ctx_10712, NM(30), Value(t5237), SITE(3112)); t5237; });
if (equal(lv_10725, Value(2.0))) {
{
(void)({ const Value t5239 = ({ const Value t5238[] = {TX(420)}; call(tone3_10730, undefined, t5238, uint32_t(1)); }); set(ctx_10712, NM(289), t5239, SITE(3113)); t5239; });
(void)({ const double t5240 = (Jmax(0.62, (1.1 / u_10738)) / r4_10995); set(ctx_10712, NM(290), Value(t5240), SITE(3114)); t5240; });
(void)({ const Value t5241 = ctx_10712; ({ const Value t5242[] = {element(sp_10994, 0.0)}; invoke(t5241, NM(291), SITE(3115), t5242, uint32_t(1)); }); });
(void)({ const Value t5244 = ({ const Value t5243[] = {TX(419)}; call(tone3_10730, undefined, t5243, uint32_t(1)); }); set(ctx_10712, NM(289), t5244, SITE(3116)); t5244; });
}
}
(void)({ const double t5245 = (Jmax(0.3, (0.55 / u_10738)) / r4_10995); set(ctx_10712, NM(290), Value(t5245), SITE(3117)); t5245; });
(void)({ const Value t5246 = ctx_10712; ({ const Value t5247[] = {element(sp_10994, (fine2_11003 ? 0.0 : 1.0))}; invoke(t5246, NM(291), SITE(3118), t5247, uint32_t(1)); }); });
(void)({ const Value t5248 = ctx_10712; invoke(t5248, NM(40), SITE(3119), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5249 = ctx_10712; invoke(t5249, NM(35), SITE(3120), nullptr, uint32_t(0)); });
(void)({ const Value t5250 = ctx_10712; ({ const Value t5251[] = {Value(r4_10995), Value(r4_10995)}; invoke(t5250, NM(188), SITE(3121), t5251, uint32_t(2)); }); });
(void)({ const Value t5254 = f341(listed({({ const Value t5252[] = {f350(P15_10729), TX(309), Value(0.3)}; call(G.mix4_712, undefined, t5252, uint32_t(3)); }), f350(P15_10729), ({ const Value t5253[] = {f350(P15_10729), TX(365), Value(0.35)}; call(G.mix4_712, undefined, t5253, uint32_t(3)); })}), Value(1.0), ctx_10712, tone3_10730); set(ctx_10712, NM(27), t5254, SITE(3122)); t5254; });
(void)({ const double t5255 = (num(base11_10740) * (1.0 - (num(blur3_10996) * 0.85))); set(ctx_10712, NM(30), Value(t5255), SITE(3123)); t5255; });
(void)({ const Value t5256 = ctx_10712; ({ const Value t5257[] = {get(m3_10998, NM(136), SITE(3124)), TX(194)}; invoke(t5256, NM(204), SITE(3125), t5257, uint32_t(2)); }); });
(void)({ const Value t5260 = (less(({ const Value t5259[] = {f350(P15_10729)}; call(G.lumOf_722, undefined, t5259, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5258[] = {TX(421)}; call(tone3_10730, undefined, t5258, uint32_t(1)); }) : line10_11002); set(ctx_10712, NM(289), t5260, SITE(3126)); t5260; });
(void)({ const double t5261 = ((equal(lv_10725, Value(2.0)) ? 0.8 : 0.6) / (u_10738 * r4_10995)); set(ctx_10712, NM(290), Value(t5261), SITE(3127)); t5261; });
(void)({ const double t5263 = ({ double t5262 = (num(base11_10740) * 0.8); (t5262 * (1.0 - num(blur3_10996))); }); set(ctx_10712, NM(30), Value(t5263), SITE(3128)); t5263; });
(void)({ const Value t5264 = ctx_10712; ({ const Value t5265[] = {get(m3_10998, NM(136), SITE(3129))}; invoke(t5264, NM(291), SITE(3130), t5265, uint32_t(1)); }); });
(void)({ const Value t5266 = ctx_10712; invoke(t5266, NM(40), SITE(3131), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5267 = get(m3_10998, NM(349), SITE(3132)); !truthy(t5267) ? t5267 : element(get(m3_10998, NM(349), SITE(3133)), 2.0); }))) {
(void)f343(m3_10998, fine2_11003, base11_10740, ctx_10712, line10_11002, lv_10725, tone3_10730, fin2_10727, blur3_10996, turn8_10997, u_10738);
}
(void)f339(Value(function(w345, "", 0, {m3_10998, Value(r4_10995), base11_10740, ctx_10712, lv_10725, tone3_10730, line10_11002, Value(fine2_11003), P15_10729, Value(u_10738)}, 2)), ctx_10712, turn8_10997);
return undefined;
}
// done 38442
Value f415() { Globals& G = *now_; 
if (!truthy(G.c_1055)) {
return Value(0.0);
}
if (equal(get(G.c_1055, NM(522), SITE(3902)), Value(true))) {
{
(void)(G.n_1062 = ({ const Value t6253 = global(NM(525), SITE(3903)); ({ const Value t6254[] = {G.c_1055}; invoke(t6253, NM(101), SITE(3904), t6254, uint32_t(1)); }); }));
(void)(G.c_1055 = null);
return G.n_1062;
}
}
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
for (Walk t6255(G.NAMES2_1054); t6255.next();) { Value k_11506 = t6255.now();
(void)eraseAt(G.c_1055, k_11506);
}
(void)(G.c_1055 = null);
return G.n_1062;
}
// onto2 38454
Value f416(Value x_11507, Value f3_11508) { Globals& G = *now_; 
if (!truthy(G.c_1055)) {
return call(f3_11508, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t6256 = equal(get(G.c_1055, NM(522), SITE(3905)), Value(true)); !t6256 ? Value(t6256) : get(x_11507, NM(522), SITE(3906)); }))) {
{
Value was2_11512 = G.c_1055;
(void)(G.c_1055 = x_11507);
(void)({ const Value t6257 = global(NM(525), SITE(3907)); ({ const Value t6258[] = {x_11507}; invoke(t6257, NM(453), SITE(3908), t6258, uint32_t(1)); }); });
{ Finally fin_6259([&] {
(void)({ const Value t6260 = global(NM(525), SITE(3909)); ({ const Value t6261[] = {x_11507}; invoke(t6260, NM(101), SITE(3910), t6261, uint32_t(1)); }); });
(void)(G.c_1055 = was2_11512);
});
{
return call(f3_11508, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
(void)(G.has2_1068 = false);
Value was_11509 = G.c_1055; Value q2_11510 = listed({G.x0_1056, G.y0_1057, G.x1_1058, G.y1_1059, G.kx_1063, G.ky_1064}); Value l_11511 = ({ const Value t6262 = G.stack2_1065; ({ const Value t6263[] = {Value(0.0)}; invoke(t6262, NM(526), SITE(3911), t6263, uint32_t(1)); }); });
for (Walk t6264(G.NAMES2_1054); t6264.next();) { Value k_11513 = t6264.now();
(void)({ const Value t6265 = element(G.OWN_1085, k_11513); put(x_11507, k_11513, t6265); t6265; });
}
(void)(G.c_1055 = x_11507);
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)(G.kx_1063 = (G.ky_1064 = Value(1.0)));
{ Finally fin_6266([&] {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
(void)(G.has2_1068 = false);
for (Walk t6267(G.NAMES2_1054); t6267.next();) { Value k_11514 = t6267.now();
(void)eraseAt(x_11507, k_11514);
}
(void)(G.c_1055 = was_11509);
(void)({ const Value t6268 = q2_11510; const Value t6269 = listOf(t6268); G.x0_1056 = element(t6269, 0.0); G.y0_1057 = element(t6269, 1.0); G.x1_1058 = element(t6269, 2.0); G.y1_1059 = element(t6269, 3.0); G.kx_1063 = element(t6269, 4.0); G.ky_1064 = element(t6269, 5.0); t6268; });
(void)({ const double t6270 = 0.0; set(G.stack2_1065, NM(82), Value(t6270), SITE(3912)); t6270; });
(void)({ const Value t6271 = G.stack2_1065; ({ Arr* t6272 = array(1); spread(t6272, l_11511); const Value t6272r = invoke(t6271, NM(2), SITE(3913), t6272->a, uint32_t(t6272->n)); keep(t6272); t6272r; }); });
});
{
return call(f3_11508, undefined, nullptr, uint32_t(0));
}
}
}
// function 39029
Value w426(const Call& c) { (void)c;   const Value col_11563 = c.fn->held_()[0];  Value i_11573 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_11563, i_11573)) / 8.0)) * 8.0))));
}
// box 39646
Value w484(const Call& c) { (void)c;   Box* P15_11893 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11904 = c[0]; Value b_11905 = c[1]; Value w_11906 = c[2]; Value h4_11907 = c[3]; Value q2_11908 = c[4]; Value t6743 = c[5]; if (t6743.undef()) t6743 = Value(true); Value s2_11909 = t6743; 
(void)({ const Value t6744 = P15_11893->v; ({ const Value t6745[] = {listed({listed({a2_11904, b_11905}), listed({add(a2_11904, w_11906), b_11905}), listed({add(a2_11904, w_11906), add(b_11905, h4_11907)}), listed({a2_11904, add(b_11905, h4_11907)})}), q2_11908, s2_11909}; invoke(t6744, NM(562), SITE(4223), t6745, uint32_t(3)); }); });
return undefined;
}
// smoke 39809
Value w504(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11872 = c.fn->held_()[0]; const Value mixc18_11877 = c.fn->held_()[1]; const Value L5_11878 = c.fn->held_()[2]; const Value c2_11875 = c.fn->held_()[3]; const Value X_11886 = c.fn->held_()[4]; const double m3_11880 = num(c.fn->held_()[5]); const Value Y_11887 = c.fn->held_()[6]; const Value x_11882 = c.fn->held_()[7]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_11881 = c.fn->held_()[9]; const double y_11883 = num(c.fn->held_()[10]);  Value a2_12046 = c[0]; Value b_12047 = c[1]; Value r0_12048 = c[2]; Value r12_12049 = c[3]; Value rise_12050 = c[4]; Value t6976 = c[5]; if (t6976.undef()) t6976 = Value(0.4); Value al_12051 = t6976; Value t6977 = c[6]; if (t6977.undef()) t6977 = Value(12.0); Value n3_12052 = t6977; Value q2_12053 = c[7]; 
double d_12054 = (-Jsign(num(({ const Value t6978 = get(get(K2_11872, NM(501), SITE(4327)), NM(578), SITE(4328)); truthy(t6978) ? t6978 : Value(1.0); })))); Value tint4_12055 = ({ const Value t6979[] = {get(L5_11878, NM(579), SITE(4329)), ({ const Value t6980 = q2_12053; truthy(t6980) ? t6980 : G.WHITE3_1156; }), Value((truthy(q2_12053) ? (0.6 * num(get(L5_11878, NM(576), SITE(4330)))) : 0.3))}; call(mixc18_11877, undefined, t6979, uint32_t(3)); });
{ double e_12056 = (num(n3_12052) - 1.0);
for (; (e_12056 >= 0.0); (e_12056 = (e_12056 - 1.0))) {
{
Value u_12057 = ({ Value t6983 = get(K2_11872, NM(502), SITE(4331)); double t6984 = e_12056; f417(t6983, 0.035, t6984, n3_12052, ({ const Value t6982[] = {Value(double(i32((num(a2_12046) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t6982, uint32_t(2)); })); }); double ew_12058 = Jmin(1.0, (num(u_12057) * 7.0));
(void)({ Value t6989 = ({ Value t6985 = f478(a2_12046, x_11882, ox_11892, m3_11880, dir_11881); add(t6985, Value(((d_12054 * ((Jpow(num(u_12057), 1.35) * num(rise_12050)) * 1.1)) * m3_11880))); }); double t6990 = ({ double t6986 = f479(b_12047, y_11883, m3_11880); (t6986 - (((1.0 - Jpow((1.0 - num(u_12057)), 1.6)) * num(rise_12050)) * m3_11880)); }); double t6991 = Jmax(1.0, (num(({ const Value t6987[] = {r0_12048, r12_12049, u_12057}; call(G.mix3_265, undefined, t6987, uint32_t(3)); })) * m3_11880)); double t6992 = ({ double t6988 = (num(al_12051) * ew_12058); (t6988 * Jpow((1.0 - num(u_12057)), 1.3)); }); f425(c2_11875, t6989, Value(t6990), t6991, tint4_12055, Value(t6992), Value(e_12056)); });
}
} }
return undefined;
}
// hold 40293
Value f525(Value K2_12296, Value H7_12297, Value far8_12298, Value y02_12299, double keep4_12300, Value own9_12301, Value id_12302) { Globals& G = *now_; 
if ((keep4_12300 <= 0.04)) {
return undefined;
}
const Value t7459 = K2_12296; needObject(t7459); Value c2_12303 = get(t7459, NM(186), SITE(4661)); Value css12_12304 = get(t7459, NM(555), SITE(4662)); Value mixc18_12305 = get(t7459, NM(556), SITE(4663)); Value L5_12306 = get(t7459, NM(207), SITE(4664)); Value PY_12307 = get(t7459, NM(593), SITE(4665)); Value box11_12308 = get(t7459, NM(476), SITE(4666)); Value right2_12309 = get(t7459, NM(595), SITE(4667)); Value f3_12310 = get(t7459, NM(116), SITE(4668)); Value dz_12311 = get(t7459, NM(587), SITE(4669)); Value time_12312 = get(t7459, NM(502), SITE(4670)); Value land2_12313 = get(t7459, NM(104), SITE(4671)); Value rough_12314 = ({ const Value t7460[] = {K2_12296}; call(G.roughOf_1183, undefined, t7460, uint32_t(1)); });
for (Walk t7461(get(land2_12313, NM(610), SITE(4672))); t7461.next();) { Value R6_12315 = t7461.now();
{
if (((!truthy(R6_12315) || ({ Value t7462 = get(R6_12315, NM(493), SITE(4673)); less(t7462, Value((num(far8_12298) * 1.02)), 2); })) || less(get(R6_12315, NM(493), SITE(4674)), Value(16000.0), 1))) {
continue;
}
double base11_12316 = (2.0 * num(({ const Value t7463[] = {H7_12297, get(R6_12315, NM(493), SITE(4675))}; call(PY_12307, undefined, t7463, uint32_t(2)); }))); double grow3_12317 = (1.0 + (0.5 * num(rough_12314))); double shake_12318 = (num(rough_12314) * 1.6);
(void)({ const Value t7464 = c2_12303; invoke(t7464, NM(119), SITE(4676), nullptr, uint32_t(0)); });
(void)({ const Value t7465 = c2_12303; ({ const Value t7466[] = {Value((num(get(box11_12308, NM(7), SITE(4677))) - 4.0)), Value((num(y02_12299) - 2.0))}; invoke(t7465, NM(326), SITE(4678), t7466, uint32_t(2)); }); });
{ double i_12319 = 0.0;
for (; ({ double t7468 = i_12319; less(Value(t7468), get(R6_12315, NM(529), SITE(4679)), 0); }); (i_12319 = (i_12319 + 1.0))) {
{
Value x_12320 = ({ Value t7470 = get(R6_12315, NM(321), SITE(4680)); add(t7470, Value(({ double t7469 = i_12319; (t7469 * num(get(R6_12315, NM(611), SITE(4681)))); }))); }); double y_12321 = ({ double t7473 = (base11_12316 - num(({ Value t7471 = get(R6_12315, NM(560), SITE(4682)); element(t7471, i_12319); }))); (t7473 + (truthy(get(R6_12315, NM(574), SITE(4685))) ? ({ double t7472 = (num(get(R6_12315, NM(574), SITE(4683))) * num(f3_12310)); (t7472 / num(add(get(R6_12315, NM(493), SITE(4684)), dz_12311))); }) : 0.0)); });
(void)({ const Value t7474 = c2_12303; ({ const Value t7475[] = {x_12320, Value(({ double t7480 = (num(y02_12299) - 2.0); Jmax(t7480, num(({ Value t7479 = add(y02_12299, Value(((y_12321 - num(y02_12299)) * grow3_12317))); add(t7479, Value((truthy(shake_12318) ? (shake_12318 * num(({ const Value t7476[] = {id_12302, Value(3111.0), Value(({ double t7478 = (num(({ Value t7477 = get(R6_12315, NM(612), SITE(4686)); add(t7477, Value(i_12319)); })) * 1.7); (t7478 + (num(time_12312) * 0.8)); }))}; call(G.noise_269, undefined, t7476, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t7474, NM(276), SITE(4687), t7475, uint32_t(2)); }); });
}
} }
(void)({ const Value t7481 = c2_12303; ({ const Value t7482[] = {add(right2_12309, Value(4.0)), Value((num(y02_12299) - 2.0))}; invoke(t7481, NM(276), SITE(4688), t7482, uint32_t(2)); }); });
(void)({ const Value t7483 = c2_12303; invoke(t7483, NM(277), SITE(4689), nullptr, uint32_t(0)); });
(void)({ const Value t7487 = ({ const Value t7484[] = {({ const Value t7485[] = {get(R6_12315, NM(178), SITE(4690)), ({ const Value t7486[] = {get(L5_12306, NM(104), SITE(4691)), own9_12301, get(L5_12306, NM(576), SITE(4692))}; call(mixc18_12305, undefined, t7486, uint32_t(3)); }), Value(0.3)}; call(mixc18_12305, undefined, t7485, uint32_t(3)); }), Value(keep4_12300)}; call(css12_12304, undefined, t7484, uint32_t(2)); }); set(c2_12303, NM(27), t7487, SITE(4693)); t7487; });
(void)({ const Value t7488 = c2_12303; invoke(t7488, NM(204), SITE(4694), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flag 42661
Value f582(Value K2_12770, Value x_12771, Value y_12772, Value m3_12773, double h4_12774, Value seed2_12775) { Globals& G = *now_; 
const Value t8452 = K2_12770; needObject(t8452); Value c2_12776 = get(t8452, NM(186), SITE(5280)); Value css12_12777 = get(t8452, NM(555), SITE(5281)); Value L5_12778 = get(t8452, NM(207), SITE(5282)); Value mixc18_12779 = get(t8452, NM(556), SITE(5283)); Value red_12780 = ({ const Value t8454 = ({ const Value t8453[] = {K2_12770}; call(G.near2_1345, undefined, t8453, uint32_t(1)); }); ({ const Value t8455[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t8454, undefined, t8455, uint32_t(1)); }); }); Value wh_12781 = ({ const Value t8457 = ({ const Value t8456[] = {K2_12770}; call(G.near2_1345, undefined, t8456, uint32_t(1)); }); ({ const Value t8458[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t8457, undefined, t8458, uint32_t(1)); }); }); double w_12782 = (1.5 * num(m3_12773)); Value t_12783 = add(Value((num(get(K2_12770, NM(502), SITE(5284))) * 3.0)), seed2_12775);
(void)({ const Value t8459 = get(K2_12770, NM(190), SITE(5285)); set(c2_12776, NM(289), t8459, SITE(5286)); t8459; });
(void)({ const double t8460 = Jmax(0.8, (0.07 * num(m3_12773))); set(c2_12776, NM(290), Value(t8460), SITE(5287)); t8460; });
(void)({ const Value t8461 = c2_12776; invoke(t8461, NM(119), SITE(5288), nullptr, uint32_t(0)); });
(void)({ const Value t8462 = c2_12776; ({ const Value t8463[] = {x_12771, y_12772}; invoke(t8462, NM(326), SITE(5289), t8463, uint32_t(2)); }); });
(void)({ const Value t8464 = c2_12776; ({ const Value t8465[] = {x_12771, Value((num(y_12772) - (h4_12774 * num(m3_12773))))}; invoke(t8464, NM(276), SITE(5290), t8465, uint32_t(2)); }); });
(void)({ const Value t8466 = c2_12776; invoke(t8466, NM(291), SITE(5291), nullptr, uint32_t(0)); });
double d_12784 = (-Jsign(num(({ const Value t8467 = get(get(K2_12770, NM(501), SITE(5292)), NM(578), SITE(5293)); truthy(t8467) ? t8467 : Value(1.0); }))));
for (Walk t8468((equal(get(get(get(K2_12770, NM(500), SITE(5294)), NM(104), SITE(5295)), NM(80), SITE(5296)), TX(49)) ? (truthy(Jmod(num(seed2_12775), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_12781}), listed({Value(0.5), Value(1.0), ({ const Value t8471 = ({ const Value t8470[] = {K2_12770}; call(G.near2_1345, undefined, t8470, uint32_t(1)); }); ({ const Value t8472[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t8471, undefined, t8472, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t8474 = ({ const Value t8473[] = {K2_12770}; call(G.near2_1345, undefined, t8473, uint32_t(1)); }); ({ const Value t8475[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t8474, undefined, t8475, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_12780}), listed({Value(0.67), Value(1.0), ({ const Value t8477 = ({ const Value t8476[] = {K2_12770}; call(G.near2_1345, undefined, t8476, uint32_t(1)); }); ({ const Value t8478[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t8477, undefined, t8478, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_12775), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_12780}), listed({Value(0.5), Value(1.0), wh_12781})}) : listed({listed({Value(0.0), Value(0.33), red_12780}), listed({Value(0.33), Value(0.67), wh_12781}), listed({Value(0.67), Value(1.0), red_12780})})))); t8468.next();) { const Value t8469 = listOf(t8468.now()); Value a2_12785 = element(t8469, 0.0); Value b_12786 = element(t8469, 1.0); Value col_12787 = element(t8469, 2.0);
{
(void)({ const Value t8479 = col_12787; set(c2_12776, NM(27), t8479, SITE(5297)); t8479; });
(void)({ const Value t8480 = c2_12776; invoke(t8480, NM(119), SITE(5298), nullptr, uint32_t(0)); });
double H7_12788 = (1.1 * num(m3_12773));
{ double e_12789 = 0.0;
for (; (e_12789 <= 6.0); (e_12789 = (e_12789 + 1.0))) {
(void)({ const Value t8482 = c2_12776; ({ const Value t8483[] = {add(x_12771, Value((((d_12784 * e_12789) / 6.0) * w_12782))), Value(({ double t8487 = ({ double t8486 = ({ double t8484 = (num(y_12772) - (h4_12774 * num(m3_12773))); (t8484 + (num(a2_12785) * H7_12788)); }); (t8486 + (({ double t8485 = ((std::sin((num(t_12783) - e_12789)) * 0.07) * num(m3_12773)); (t8485 * e_12789); }) / 3.0)); }); (t8487 + ((e_12789 * 0.04) * num(m3_12773))); }))}; invoke(t8482, NM(276), SITE(5299), t8483, uint32_t(2)); }); });
} }
{ double e_12790 = 6.0;
for (; (e_12790 >= 0.0); (e_12790 = (e_12790 - 1.0))) {
(void)({ const Value t8489 = c2_12776; ({ const Value t8490[] = {add(x_12771, Value((((d_12784 * e_12790) / 6.0) * w_12782))), Value(({ double t8494 = ({ double t8493 = ({ double t8491 = (num(y_12772) - (h4_12774 * num(m3_12773))); (t8491 + (num(b_12786) * H7_12788)); }); (t8493 + (({ double t8492 = ((std::sin((num(t_12783) - e_12790)) * 0.07) * num(m3_12773)); (t8492 * e_12790); }) / 3.0)); }); (t8494 + ((e_12790 * 0.04) * num(m3_12773))); }))}; invoke(t8489, NM(276), SITE(5300), t8490, uint32_t(2)); }); });
} }
(void)({ const Value t8495 = c2_12776; invoke(t8495, NM(204), SITE(5301), nullptr, uint32_t(0)); });
}
}
(void)({ mixc18_12779; undefined; });
(void)({ css12_12777; undefined; });
(void)({ L5_12778; undefined; });
return undefined;
}
// line10 43450
Value f597(double u0_12909, double u1_12910, Value up6_12911, Value c2_12886, Value X_12890, double d_12893, double W9_12895, Value m3_12889, Value y_12891, double H7_12896, Value i_12883) { 
{ double e_12912 = 0.0;
for (; (e_12912 <= 26.0); (e_12912 = (e_12912 + 1.0))) {
{
double u_12913 = (u0_12909 + (((u1_12910 - u0_12909) * e_12912) / 26.0));
(void)({ const Value t8949 = c2_12886; ({ const Value t8950[] = {add(X_12890, Value((((d_12893 * W9_12895) * u_12913) * num(m3_12889)))), Value((num(y_12891) - (num(({ double t8952 = f596(u_12913, H7_12896, i_12883); add(Value(t8952), ({ const Value t8951[] = {Value(u_12913)}; call(up6_12911, undefined, t8951, uint32_t(1)); })); })) * num(m3_12889))))}; invoke(t8949, NM(276), SITE(5589), t8950, uint32_t(2)); }); });
}
} }
return undefined;
}
// kind3 48556
Value f744(Value j_13856, Box* JOURNEYS_13427, Box* seed2_13423) { 
Value n3_13857 = lengthOf(JOURNEYS_13427->v, SITE(6692)); double b_13858 = std::floor((num(j_13856) / num(n3_13857))); Value l_13859 = f742(b_13858, JOURNEYS_13427, seed2_13423); Value last4_13860 = ({ Value t10728 = f742((b_13858 - 1.0), JOURNEYS_13427, seed2_13423); element(t10728, (num(n3_13857) - 1.0)); });
if ((less(n3_13857, Value(2.0), 1) && equal(element(l_13859, 0.0), last4_13860))) {
(void)({ const Value t10729 = listed({element(l_13859, 1.0), element(l_13859, 0.0)}); const Value t10730 = listOf(t10729); ({ const Value t10731 = element(t10730, 0.0); put(l_13859, Value(0.0), t10731); t10731; }); ({ const Value t10732 = element(t10730, 1.0); put(l_13859, Value(1.0), t10732); t10732; }); t10729; });
}
return element(l_13859, (num(j_13856) - (b_13858 * num(n3_13857))));
}
// function 48563
Value w749(const Call& c) { (void)c;     Value a2_13871 = c[0]; Value b_13872 = c[1]; 
return add(a2_13871, b_13872);
}
// beer 57356
Value w975(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
(void)({ double t13920 = (num(x_15328) - 0.035); double t13921 = (num(y_15329) - 0.04); f963(Value(t13920), Value(t13921), 0.08, 0.13, ({ const Value t13919[] = {TX(806)}; call(tint4_15320, undefined, t13919, uint32_t(1)); }), undefined, area6_15323); });
(void)({ double t13923 = (num(x_15328) - 0.035); Value t13924 = add(y_15329, Value(0.09)); f963(Value(t13923), t13924, 0.08, 0.035, ({ const Value t13922[] = {TX(807)}; call(tint4_15320, undefined, t13922, uint32_t(1)); }), Value(false), area6_15323); });
return undefined;
}
// legs 60041
Value f1132(double f3_16112, bool go4_16096, double ph_16097, Box* c2_16082, Value fine2_16092, Value K2_16087, Value base11_16090) { Globals& G = *now_; 
double d_16113 = (truthy(f3_16112) ? 0.06 : 0.0); Value a2_16115 = f1133((truthy(f3_16112) ? 0.5 : 0.0), 0.07, go4_16096, f3_16112, ph_16097); Value h4_16116 = f1133((truthy(f3_16112) ? 0.0 : 0.5), 0.08, go4_16096, f3_16112, ph_16097); Value W9_16117 = listed({add(Value((0.17 + d_16113)), element(a2_16115, 0.0)), add(Value(0.024), element(a2_16115, 1.0))}); Value F6_16118 = listed({add(Value(((-0.235) + d_16113)), element(h4_16116, 0.0)), add(Value(0.03), element(h4_16116, 1.0))}); Value el2_16119 = listed({Value(((0.055 + d_16113) + (num(element(a2_16115, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_16115, 1.0)) * 0.5)))}); Value kn_16120 = listed({Value((((-0.125) + d_16113) + (num(element(h4_16116, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_16116, 1.0)) * 0.4)))});
(void)({ const Value t17234 = c2_16082->v; invoke(t17234, NM(119), SITE(10901), nullptr, uint32_t(0)); });
(void)({ Value t17235 = c2_16082->v; Value t17236 = listed({listed({Value((0.13 + d_16113)), Value(0.185)}), listed({Value((0.09 + d_16113)), Value(0.15)}), el2_16119}); f1060(t17235, t17236, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t17239 = c2_16082->v; Value t17240 = listed({el2_16119, listed({({ const Value t17237[] = {element(el2_16119, 0.0), element(W9_16117, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17237, uint32_t(3)); }), ({ const Value t17238[] = {element(el2_16119, 1.0), element(W9_16117, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17238, uint32_t(3)); })}), W9_16117}); f1060(t17239, t17240, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t17241 = c2_16082->v; Value t17242 = listed({listed({Value(((-0.27) + d_16113)), Value(0.15)}), listed({Value(((-0.2) + d_16113)), Value(0.165)}), kn_16120}); f1060(t17241, t17242, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t17245 = c2_16082->v; Value t17246 = listed({kn_16120, listed({({ const Value t17243[] = {element(kn_16120, 0.0), element(F6_16118, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17243, uint32_t(3)); }), ({ const Value t17244[] = {element(kn_16120, 1.0), element(F6_16118, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17244, uint32_t(3)); })}), F6_16118}); f1060(t17245, t17246, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t17247 = c2_16082->v; Value t17248 = listed({F6_16118, listed({add(element(F6_16118, 0.0), Value(0.05)), Value((num(element(F6_16118, 1.0)) - 0.012))})}); f1060(t17247, t17248, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine2_16092)) {
{
(void)({ const Value t17249 = K2_16087; invoke(t17249, NM(48), SITE(10902), nullptr, uint32_t(0)); });
Value col_16124 = (truthy(f3_16112) ? ({ const Value t17250[] = {base11_16090, TX(911), Value(0.38)}; call(G.blend3_1878, undefined, t17250, uint32_t(3)); }) : ({ const Value t17251[] = {base11_16090, TX(1050), Value(0.12)}; call(G.blend3_1878, undefined, t17251, uint32_t(3)); }));
(void)({ const Value t17252 = K2_16087; ({ const Value t17253[] = {col_16124}; invoke(t17252, NM(204), SITE(10903), t17253, uint32_t(1)); }); });
(void)({ const Value t17254 = c2_16082->v; invoke(t17254, NM(119), SITE(10904), nullptr, uint32_t(0)); });
for (Walk t17255(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t17255.next();) { const Value t17256 = listOf(t17255.now()); Value e_16125 = element(t17256, 0.0); Value g_16126 = element(t17256, 1.0);
{
(void)({ const Value t17257 = c2_16082->v; ({ const Value t17258[] = {Value((num(element(W9_16117, 0.0)) - 0.004)), element(W9_16117, 1.0)}; invoke(t17257, NM(326), SITE(10905), t17258, uint32_t(2)); }); });
(void)({ const Value t17259 = c2_16082->v; ({ const Value t17260[] = {({ Value t17261 = element(W9_16117, 0.0); add(t17261, Value((num(e_16125) * 0.5))); }), add(element(W9_16117, 1.0), Value(0.012)), add(element(W9_16117, 0.0), e_16125), ({ const Value t17262[] = {Value(0.005), add(Value((num(element(W9_16117, 1.0)) - 0.02)), g_16126)}; call(G.max5_1918, undefined, t17262, uint32_t(2)); })}; invoke(t17259, NM(327), SITE(10906), t17260, uint32_t(4)); }); });
}
}
for (Walk t17263(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t17263.next();) { const Value t17264 = listOf(t17263.now()); Value e_16127 = element(t17264, 0.0); Value g_16128 = element(t17264, 1.0);
{
(void)({ const Value t17265 = c2_16082->v; ({ const Value t17266[] = {add(element(F6_16118, 0.0), Value(0.04)), Value((num(element(F6_16118, 1.0)) - 0.01))}; invoke(t17265, NM(326), SITE(10907), t17266, uint32_t(2)); }); });
(void)({ const Value t17267 = c2_16082->v; ({ const Value t17268[] = {({ Value t17269 = element(F6_16118, 0.0); add(t17269, Value((num(e_16127) * 0.7))); }), add(element(F6_16118, 1.0), Value(0.012)), add(element(F6_16118, 0.0), e_16127), ({ const Value t17270[] = {Value(0.005), add(Value((num(element(F6_16118, 1.0)) - 0.024)), g_16128)}; call(G.max5_1918, undefined, t17270, uint32_t(2)); })}; invoke(t17267, NM(327), SITE(10908), t17268, uint32_t(4)); }); });
}
}
(void)({ const Value t17271 = K2_16087; ({ const Value t17272[] = {col_16124, Value(0.0095)}; invoke(t17271, NM(451), SITE(10909), t17272, uint32_t(2)); }); });
}
} else {
(void)({ const Value t17273 = K2_16087; ({ const Value t17274[] = {(truthy(f3_16112) ? get(K2_16087, NM(57), SITE(10910)) : base11_16090)}; invoke(t17273, NM(204), SITE(10911), t17274, uint32_t(1)); }); });
}
return undefined;
}
// poly 62534
Value w1240(const Call& c) { (void)c; Value self = c.self;  const Value c2_16864 = c.fn->held_()[0]; const Value css12_16866 = c.fn->held_()[1]; const Value ink2_16862 = c.fn->held_()[2];  Value p_16889 = c[0]; Value fill_16890 = c[1]; Value t19157 = c[2]; if (t19157.undef()) t19157 = Value(true); Value stroke_16891 = t19157; Value t19158 = c[3]; if (t19158.undef()) t19158 = Value(1.0); Value al_16892 = t19158; 
(void)({ const Value t19159 = c2_16864; invoke(t19159, NM(119), SITE(12160), nullptr, uint32_t(0)); });
(void)({ const Value t19160 = p_16889; ({ const Value t19161[] = {Value(function(w1241, "", 2, {c2_16864, self}, 2))}; invoke(t19160, NM(21), SITE(12161), t19161, uint32_t(1)); }); });
(void)({ const Value t19162 = c2_16864; invoke(t19162, NM(277), SITE(12162), nullptr, uint32_t(0)); });
if (truthy(fill_16890)) {
{
(void)({ const Value t19164 = ({ const Value t19163[] = {fill_16890, al_16892}; call(css12_16866, undefined, t19163, uint32_t(2)); }); set(c2_16864, NM(27), t19164, SITE(12163)); t19164; });
(void)({ const Value t19165 = c2_16864; invoke(t19165, NM(204), SITE(12164), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_16891)) {
{
(void)({ const Value t19166 = ink2_16862; set(c2_16864, NM(289), t19166, SITE(12165)); t19166; });
(void)({ const double t19167 = 1.0; set(c2_16864, NM(290), Value(t19167), SITE(12166)); t19167; });
(void)({ const Value t19168 = c2_16864; invoke(t19168, NM(291), SITE(12167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trace5 63254
Value f1270(Value z_17064, Value back6_17065, double n3_17047, Value XS_17046, Value c2_17034, Value PX_17039, Value PY_17040, Value world_17035) { 
{ double q2_17066 = 0.0;
for (; (q2_17066 <= n3_17047); (q2_17066 = (q2_17066 + 1.0))) {
{
Value X_17067 = element(XS_17046, (truthy(back6_17065) ? (n3_17047 - q2_17066) : q2_17066));
(void)({ const Value t19612 = c2_17034; ({ Arr* t19613 = array(1); spread(t19613, f1269(X_17067, ({ const Value t19614[] = {X_17067}; call(z_17064, undefined, t19614, uint32_t(1)); }), PX_17039, PY_17040, world_17035)); const Value t19613r = invoke(t19612, NM(276), SITE(12491), t19613->a, uint32_t(t19613->n)); keep(t19613); t19613r; }); });
}
} }
return undefined;
}
// function 63339
Value w1288(const Call& c) { (void)c;   const Value look7_17100 = c.fn->held_()[0]; const Value P15_17101 = c.fn->held_()[1]; const Value x_17130 = c.fn->held_()[2]; const Value r4_17102 = c.fn->held_()[3]; const Value q2_17131 = c.fn->held_()[4]; const Value i_17089 = c.fn->held_()[5];  Value K3_17134 = c[0]; Value B14_17135 = c[1]; 
return f1314(B14_17135, look7_17100, P15_17101, x_17130, f1277(add(Value(20.0), q2_17131), i_17089));
}
// function 63380
Value w1300(const Call& c) { (void)c;   const Value K2_17088 = c.fn->held_()[0];  Value q2_17159 = c[0]; 
return ({ const Value t19792 = ({ const Value t19789 = ({ const Value t19787 = q2_17159; !truthy(t19787) ? t19787 : Value(less(element(q2_17159, 2.0), Value(4.4), 3)); }); !truthy(t19789) ? t19789 : ({ Value t19788 = get(K2_17088, NM(580), SITE(12585)); element(t19788, element(q2_17159, 0.0)); }); }); !truthy(t19792) ? t19792 : Value(!truthy(({ const Value t19790 = regex(TX(1110), ""); ({ const Value t19791[] = {element(q2_17159, 0.0)}; invoke(t19790, NM(72), SITE(12586), t19791, uint32_t(1)); }); }))); });
}
// function 64009
Value w1350(const Call& c) { (void)c;     Value a2_17392 = c[0]; 
return ({ const Value t20742 = a2_17392; ({ const Value t20743[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t20742, NM(143), SITE(13096), t20743, uint32_t(2)); }); });
}
// function 64826
static Sleeper g1498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17319 = c.fn->held_()[0]; Value S44_17685 = c[0]; 
Value a2_17686 = ({ const Value t22494 = S44_17685; ({ const Value t22495[] = {({ const Value t22496 = S44_17685; ({ const Value t22497[] = {TX(1126), ({ Obj* t22498 = object(2); copyInto(t22498, CREW_17319); t22498->put(NM(890), ({ 0.0; undefined; })); Value{t22498}; })}; invoke(t22496, NM(425), SITE(14315), t22497, uint32_t(2)); }); }), TX(13)}; invoke(t22494, NM(1129), SITE(14316), t22495, uint32_t(2)); }); }); Value b_17687 = ({ const Value t22499 = S44_17685; ({ const Value t22500[] = {({ const Value t22501 = S44_17685; ({ const Value t22502[] = {TX(1126), ({ Obj* t22503 = object(3); copyInto(t22503, CREW_17319); t22503->put(NM(890), ({ 0.0; undefined; })); t22503->put(NM(297), Value(0.0)); Value{t22503}; })}; invoke(t22501, NM(425), SITE(14317), t22502, uint32_t(2)); }); }), TX(13)}; invoke(t22499, NM(1129), SITE(14318), t22500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22504 = S44_17685; ({ const Value t22505[] = {({ const Value t22506 = a2_17686; ({ const Value t22507[] = {add(get(S44_17685, NM(7), SITE(14319)), Value(0.6)), get(S44_17685, NM(493), SITE(14320)), made(SHAPE(281), {Value(true)})}; invoke(t22506, NM(1127), SITE(14321), t22507, uint32_t(3)); }); }), ({ const Value t22508 = b_17687; ({ const Value t22509[] = {Value((num(get(S44_17685, NM(7), SITE(14322))) - 0.6)), get(S44_17685, NM(493), SITE(14323)), made(SHAPE(281), {Value(true)})}; invoke(t22508, NM(1127), SITE(14324), t22509, uint32_t(3)); }); })}; invoke(t22504, NM(292), SITE(14325), t22505, uint32_t(2)); }); })});
(void)({ const double t22511 = ({ const double t22510 = 1.0; set(b_17687, NM(370), Value(t22510), SITE(14326)); t22510; }); set(a2_17686, NM(370), Value(t22511), SITE(14327)); t22511; });
(void)(co_await Each{({ const Value t22512 = S44_17685; ({ const Value t22513[] = {({ const Value t22514 = a2_17686; ({ const Value t22515[] = {TX(1413), Value(3.0)}; invoke(t22514, NM(1131), SITE(14328), t22515, uint32_t(2)); }); }), ({ const Value t22516 = b_17687; ({ const Value t22517[] = {TX(1364), Value(3.4)}; invoke(t22516, NM(1131), SITE(14329), t22517, uint32_t(2)); }); })}; invoke(t22512, NM(292), SITE(14330), t22513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22518 = S44_17685; ({ const Value t22519[] = {({ const Value t22520 = a2_17686; ({ const Value t22521[] = {TX(1364), Value(3.4)}; invoke(t22520, NM(1131), SITE(14331), t22521, uint32_t(2)); }); }), ({ const Value t22522 = b_17687; ({ const Value t22523[] = {TX(1364), Value(3.4)}; invoke(t22522, NM(1131), SITE(14332), t22523, uint32_t(2)); }); })}; invoke(t22518, NM(292), SITE(14333), t22519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22524 = a2_17686; ({ const Value t22525[] = {TX(499), Value(1.5)}; invoke(t22524, NM(1131), SITE(14334), t22525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22526 = S44_17685; ({ const Value t22527[] = {({ const Value t22528 = a2_17686; ({ const Value t22529[] = {TX(78)}; invoke(t22528, NM(143), SITE(14335), t22529, uint32_t(1)); }); }), ({ const Value t22530 = b_17687; ({ const Value t22531[] = {TX(78)}; invoke(t22530, NM(143), SITE(14336), t22531, uint32_t(1)); }); })}; invoke(t22526, NM(292), SITE(14337), t22527, uint32_t(2)); }); })});
co_return undefined;
}
Value w1498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66093
static Sleeper g1649(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18013 = c.fn->held_()[0]; const Value i_18025 = c.fn->held_()[1]; const Value m3_18024 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25255 = S44_18013; ({ const Value t25256[] = {Value((num(i_18025) * 0.15))}; invoke(t25255, NM(1069), SITE(16199), t25256, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25257 = m3_18024; ({ const Value t25258[] = {add(element(get(S44_18013, NM(603), SITE(16200)), 1.0), Value(3.0)), get(m3_18024, NM(493), SITE(16201)), made(SHAPE(270), {Value(4.4)})}; invoke(t25257, NM(1127), SITE(16202), t25258, uint32_t(3)); }); })});
(void)({ const bool t25259 = true; set(m3_18024, NM(1135), Value(t25259), SITE(16203)); t25259; });
co_return undefined;
}
Value w1649(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1649(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 67573
static Sleeper g1813(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18512 = c[0]; Value a2_18513 = c[1]; Value car3_18514 = c[2]; 
(void)({ const Value t28227 = S44_18512; ({ const Value t28228[] = {TX(1562), Value((-18.0)), a2_18513}; invoke(t28227, NM(1113), SITE(18098), t28228, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28229 = a2_18513; ({ const Value t28230[] = {TX(1563), ({ const Value t28231 = S44_18512; ({ const Value t28232[] = {Value(4.0), Value(9.0)}; invoke(t28231, NM(126), SITE(18099), t28232, uint32_t(2)); }); }), made(SHAPE(272), {Value((-1.0))})}; invoke(t28229, NM(1131), SITE(18100), t28230, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28233 = a2_18513; ({ const Value t28234[] = {TX(499), Value(2.0), made(SHAPE(181), {TX(1227)})}; invoke(t28233, NM(1131), SITE(18101), t28234, uint32_t(3)); }); })});
if (truthy(({ const Value t28235 = S44_18512; ({ const Value t28236[] = {Value(0.4)}; invoke(t28235, NM(124), SITE(18102), t28236, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28237 = a2_18513; ({ const Value t28238[] = {TX(1442), Value(2.0)}; invoke(t28237, NM(1131), SITE(18103), t28238, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1813(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1813(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B14 68771
Value f1821(Value id_18573, double r4_18574, Value o_18575, Value f3_18576, Value P15_18560, Value MO_18561) { 
return ({ const Value t28596[] = {id_18573, Value(r4_18574), ({ Obj* t28597 = object(4); t28597->put(NM(1111), MO_18561); t28597->put(NM(606), Value(1.0)); t28597->put(NM(754), Value(true)); copyInto(t28597, o_18575); Value{t28597}; }), f3_18576}; call(P15_18560, undefined, t28596, uint32_t(4)); });
}
// put7 69195
Value f1893(Value name_18740, Value x_18741, Value z_18742, double w_18743, double d_18744, Value o_18745, Value l_18738) { 
return ({ const Value t29577 = l_18738; ({ const Value t29578[] = {({ Obj* t29579 = object(6); t29579->put(NM(91), name_18740); t29579->put(NM(7), x_18741); t29579->put(NM(493), z_18742); t29579->put(NM(4), Value(w_18743)); t29579->put(NM(550), Value(d_18744)); copyInto(t29579, o_18745); Value{t29579}; })}; invoke(t29577, NM(2), SITE(18989), t29578, uint32_t(1)); }); });
}
// at19 69260
Value f1902(Value q2_18792, Value X_18787, Box* x_18763, Box* z_18764, Value Z7_18788) { Globals& G = *now_; 
return (less(({ const Value t29641[] = {Value((num(X_18787) - num(x_18763->v)))}; call(G.abs7_2170, undefined, t29641, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t29635[] = {z_18764->v, Z7_18788}; call(G.max8_2172, undefined, t29635, uint32_t(2)); }) : ({ Value t29640 = z_18764->v; add(t29640, Value(({ double t29639 = (num(Z7_18788) - num(z_18764->v)); (t29639 * num(({ const Value t29636[] = {Value(1.0), ({ const Value t29637[] = {Value(0.0), Value(({ double t29638 = (num(q2_18792) - num(x_18763->v)); (t29638 / (num(X_18787) - num(x_18763->v))); }))}; call(G.max8_2172, undefined, t29637, uint32_t(2)); })}; call(G.min8_2171, undefined, t29636, uint32_t(2)); }))); }))); }));
}
// sunAt 75475
Value f2018(Value world_20258, double day17_20259, double el2_20260) { 

return listed({f2020(0.3, 12.5, world_20258, day17_20259, el2_20260), f2020(12.5, 23.9, world_20258, day17_20259, el2_20260)});
}
// function 79788
Value w2129(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_20920 = c.fn->held_()[0]; const Value world_20925 = c.fn->held_()[1]; const Value open11_20963 = c.fn->held_()[2]; const Value wet7_20937 = c.fn->held_()[3];  Value v_21018 = c[0]; Value i_21019 = c[1]; 
return Value(({ Value t34101 = ({ const Value t34097[] = {Value((num(v_21018) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_21019)))), (truthy(get(K2_20920, NM(207), SITE(21981))) ? Value((num(element(({ const Value t34098[] = {get(world_20925, NM(104), SITE(21978)), ({ const Value t34099 = world_20925; ({ const Value t34100[] = {get(element(open11_20963, 0.0), NM(60), SITE(21979))}; invoke(t34099, NM(690), SITE(21980), t34100, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t34098, uint32_t(2)); }), i_21019)) * 0.8)) : v_21018), Value((truthy(get(get(element(open11_20963, 0.0), NM(648), SITE(21982)), NM(452), SITE(21983))) ? 0.8 : 0.25))}; call(G.mix__2538, undefined, t34097, uint32_t(3)); }); (num(t34101) * (1.0 - (0.4 * num(wet7_20937)))); }));
}
// g 79855
double f2142(Value X_21107, Value t_21073) { 
return f2141(X_21107, 7.0, t_21073);
}
Value w2142(const Call& c) { (void)c; const Value t_21073 = c.fn->held_()[0]; return Value(f2142(c[0], t_21073)); }
// put7 80673
Value f2235(Value o_21719, Value M7_21720, double grey2_21566, Value land2_21590, Value dusty2_21568, Value share__21575) { Globals& G = *now_; 
double g_21721 = (num(({ Value t35352 = ({ Value t35351 = element(o_21719, 0.0); add(t35351, element(o_21719, 1.0)); }); add(t35352, element(o_21719, 2.0)); })) / 3.0); double r4_21722 = ({ Value t35354 = ({ const Value t35353[] = {element(o_21719, 0.0), Value(g_21721), Value(grey2_21566)}; call(G.mix3_265, undefined, t35353, uint32_t(3)); }); (num(t35354) * num(element(M7_21720, 0.0))); }); double e_21723 = ({ Value t35356 = ({ const Value t35355[] = {element(o_21719, 1.0), Value(g_21721), Value(grey2_21566)}; call(G.mix3_265, undefined, t35355, uint32_t(3)); }); (num(t35356) * num(element(M7_21720, 1.0))); }); double b_21724 = ({ Value t35358 = ({ const Value t35357[] = {element(o_21719, 2.0), Value(g_21721), Value(grey2_21566)}; call(G.mix3_265, undefined, t35357, uint32_t(3)); }); (num(t35358) * num(element(M7_21720, 2.0))); });
return listed({({ const Value t35359[] = {element(land2_21590, 0.0), (truthy(dusty2_21568) ? ({ const Value t35360[] = {Value(r4_21722), Value((g_21721 * 0.8)), Value((num(dusty2_21568) * 0.5))}; call(G.mix3_265, undefined, t35360, uint32_t(3)); }) : Value(r4_21722)), share__21575}; call(G.mix3_265, undefined, t35359, uint32_t(3)); }), ({ const Value t35361[] = {element(land2_21590, 1.0), (truthy(dusty2_21568) ? ({ const Value t35362[] = {Value(e_21723), Value((g_21721 * 0.62)), Value((num(dusty2_21568) * 0.5))}; call(G.mix3_265, undefined, t35362, uint32_t(3)); }) : Value(e_21723)), share__21575}; call(G.mix3_265, undefined, t35361, uint32_t(3)); }), ({ const Value t35363[] = {element(land2_21590, 2.0), (truthy(dusty2_21568) ? ({ const Value t35364[] = {Value(b_21724), Value((g_21721 * 0.4)), Value((num(dusty2_21568) * 0.5))}; call(G.mix3_265, undefined, t35364, uint32_t(3)); }) : Value(b_21724)), share__21575}; call(G.mix3_265, undefined, t35363, uint32_t(3)); })});
}
// function 83571
Value w2356(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23074 = c[0]; Value q2_23075 = c[1]; 
return ({ const Value t38809 = c2_22012->v; const Value t38810 = element(t38809, (truthy(q2_23075) ? TX(257) : TX(258))); ({ const Value t38811[] = {element(p_23074, 0.0), element(p_23074, 1.0)}; call(t38810, t38809, t38811, uint32_t(2)); }); });
}
// lay5 83773
Value f2370(Value n3_23175, Value z_23176, Box* CASTS_22074, Box* c2_22012, Box* ROW8_22075, Box* smear_22114, Box* f3_22033, Box* dz_22025, Box* L5_22070, Box* SUN2_22072, Box* SOFT11_22073, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_22074->v, SITE(24841)))) {
return undefined;
}
Value next3_23177 = ({ const Value t39102 = ({ Value t39101 = G.Z3_2624; element(t39101, add(n3_23175, Value(1.0))); }); !t39102.none() ? t39102 : Value((-1000000000.0)); }); Value far8_23178 = ({ const Value t39103 = CASTS_22074->v; ({ const Value t39104[] = {Value(function(w2371, "", 1, {}, 2))}; invoke(t39103, NM(73), SITE(24842), t39104, uint32_t(1)); }); });
if (truthy(far8_23178)) {
{
(void)({ const Value t39105 = c2_22012->v; invoke(t39105, NM(35), SITE(24843), nullptr, uint32_t(0)); });
(void)({ const Value t39106 = c2_22012->v; invoke(t39106, NM(119), SITE(24844), nullptr, uint32_t(0)); });
Value T7_23182 = get(ROW8_22075->v, NM(13), SITE(24845));
(void)call(T7_23182, undefined, nullptr, uint32_t(0));
(void)({ const Value t39107 = c2_22012->v; invoke(t39107, NM(121), SITE(24846), nullptr, uint32_t(0)); });
}
}
double N8_23179 = 1.0;
for (Walk t39108(CASTS_22074->v); t39108.next();) { Value q2_23183 = t39108.now();
(void)(N8_23179 = ({ double t39109 = N8_23179; Jmax(t39109, num(lengthOf(get(q2_23183, NM(541), SITE(24847)), SITE(24848)))); }));
}
(void)(N8_23179 = ({ double t39111 = N8_23179; Jmin(t39111, Jmax(3.0, Jround((8.0 - ({ double t39110 = ((1.2 * num(smear_22114->v)) * num(f3_22033->v)); (t39110 / num(add(z_23176, dz_22025->v))); }))))); }));
(void)({ Value t39125 = c2_22012->v; ({ const Value t39124 = ({ const Value t39112[] = {({ const Value t39113[] = {({ const Value t39114[] = {G.BLACK8_2634, G.SKYDARK_2635, get(L5_22070->v, NM(576), SITE(24849))}; call(G.mixc3_2555, undefined, t39114, uint32_t(3)); }), get(L5_22070->v, NM(104), SITE(24850)), Value((0.3 * num(get(L5_22070->v, NM(1439), SITE(24851)))))}; call(G.mixc3_2555, undefined, t39113, uint32_t(3)); }), ({ const Value t39115[] = {Value(({ double t39123 = ({ double t39122 = ({ double t39118 = (0.3 + (0.16 * num(get(L5_22070->v, NM(1439), SITE(24852))))); (t39118 * ({ double t39117 = (0.8 * num(get(L5_22070->v, NM(1439), SITE(24853)))); Jmax(t39117, ({ double t39116 = (num(get(L5_22070->v, NM(575), SITE(24854))) * 1.5); Jmin(t39116, (0.25 + (0.75 * num(get(L5_22070->v, NM(575), SITE(24855)))))); })); })); }); (t39122 * num(({ const Value t39119[] = {Value(0.62), Value(1.0), Value(({ Value t39121 = get(SUN2_22072->v, NM(117), SITE(24856)); (num(t39121) / num(({ const Value t39120 = get(get(L5_22070->v, NM(234), SITE(24857)), NM(85), SITE(24858)); truthy(t39120) ? t39120 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t39119, uint32_t(3)); }))); }); (t39123 * num(get(SOFT11_22073->v, NM(36), SITE(24859)))); })), Value(N8_23179)}; call(G.each_1126, undefined, t39115, uint32_t(2)); })}; call(G.css2_2554, undefined, t39112, uint32_t(2)); }); set(t39125, NM(27), t39124, SITE(24860)); t39124; }); });
{ double e_23184 = 0.0;
for (; ({ double t39127 = e_23184; (t39127 < N8_23179); }); (e_23184 = (e_23184 + 1.0))) {
{
(void)({ const Value t39128 = c2_22012->v; invoke(t39128, NM(119), SITE(24861), nullptr, uint32_t(0)); });
for (Walk t39129(CASTS_22074->v); t39129.next();) { Value o_23185 = t39129.now();
{
Value q2_23186 = ({ Value t39133 = get(o_23185, NM(541), SITE(24862)); element(t39133, (({ double t39132 = N8_23179; equal(Value(t39132), lengthOf(get(o_23185, NM(541), SITE(24865)), SITE(24866))); }) ? e_23184 : double(i32(({ double t39131 = ({ double t39130 = (e_23184 + 0.5); (t39130 * num(lengthOf(get(o_23185, NM(541), SITE(24863)), SITE(24864)))); }); (t39131 / N8_23179); })) | i32(0.0)))); }); Value n__23187 = lengthOf(q2_23186, SITE(24867));
{ double i_23188 = 0.0;
for (; less(Value(i_23188), n__23187, 0); (void)(i_23188 = (i_23188 + 3.0))) {
{
double k3_23189 = (num(f3_22033->v) / num(add(element(q2_23186, (i_23188 + 2.0)), dz_22025->v))); Value x_23190 = add(carX_22043->v, Value(((num(element(q2_23186, i_23188)) - num(s2_22035->v)) * k3_23189))); double y_23191 = ((num(yh_22045->v) - ((num(element(q2_23186, (i_23188 + 1.0))) - num(H0_22042->v)) * k3_23189)) + 0.8);
if (truthy(i_23188)) { (void)({ const Value t39135 = c2_22012->v; ({ const Value t39136[] = {x_23190, Value(y_23191)}; invoke(t39135, NM(276), SITE(24868), t39136, uint32_t(2)); }); });
 } else { (void)({ const Value t39137 = c2_22012->v; ({ const Value t39138[] = {x_23190, Value(y_23191)}; invoke(t39137, NM(326), SITE(24869), t39138, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t39139 = c2_22012->v; invoke(t39139, NM(277), SITE(24870), nullptr, uint32_t(0)); });
(void)({ const Value t39140 = n3_23175; set(o_23185, NM(1494), t39140, SITE(24871)); t39140; });
}
}
(void)({ const Value t39141 = c2_22012->v; invoke(t39141, NM(204), SITE(24872), nullptr, uint32_t(0)); });
}
} }
if (truthy(far8_23178)) {
(void)({ const Value t39142 = c2_22012->v; invoke(t39142, NM(40), SITE(24873), nullptr, uint32_t(0)); });
}
double k2_23180 = 0.0;
for (Walk t39143(CASTS_22074->v); t39143.next();) { Value q2_23192 = t39143.now();
if (less(get(q2_23192, NM(101), SITE(24874)), next3_23177, 0)) {
(void)({ const Value t39145 = q2_23192; put(CASTS_22074->v, Value(({ const double t39144 = k2_23180; k2_23180 = (t39144 + 1.0); t39144; })), t39145); t39145; });
}
}
(void)({ const double t39146 = k2_23180; set(CASTS_22074->v, NM(82), Value(t39146), SITE(24875)); t39146; });
return undefined;
}
// function 83829
Value w2379(const Call& c) { (void)c;   const Value u_23228 = c.fn->held_()[0];  Value e_23231 = c[0]; 
return Value(less(u_23228, element(e_23231, 1.0), 0));
}
// posts3 85683
Value f2507(Value far8_24159, Box* X0_22148, Box* X1_22149, Value world_22014, Box* blocked_22170, Box* land2_22030, Box* stop2_22168, Box* near15_22164, Box* f3_22033, Box* dz_22025, Box* PX_22048, Box* PY_22049, Box* hot3_22264, Box* smear_22114, Box* mo_22019, Box* tunnels_22166, Box* stations_22167, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* c2_22012, Value box11_22013, Box* right2_22047, Box* s2_22035, Box* v_22022, Box* vel_22021, Box* k_22032, Box* H0_22042, Box* yh_22045, Box* bot_22046, Box* L5_22070, Box* line10_22109, Box* pale2_22108, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* time_22027, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* clearOf_22171, Box* kit__22120, Box* carX_22043, Box* highK_22081) { Globals& G = *now_; 
{ double k2_24160 = std::floor(((num(X0_22148->v) - 4.0) / 100.0));
for (; ({ double t41819 = (k2_24160 * 100.0); less(Value(t41819), add(X1_22149->v, Value(4.0)), 0); }); (k2_24160 = (k2_24160 + 1.0))) {
for (Walk t41820(f887(world_22014, k2_24160)); t41820.next();) { Value e_24161 = t41820.now();
{
Value X_24162 = get(e_24161, NM(477), SITE(26444));
if (truthy(({ const Value t41836 = ({ const Value t41833 = ({ const Value t41829 = ({ const Value t41825 = ({ const Value t41824 = ({ const bool t41823 = (less(X_24162, Value((num(X0_22148->v) - 4.0)), 0) || less(X_24162, add(X1_22149->v, Value(4.0)), 1)); t41823 ? Value(t41823) : ({ const Value t41822 = get(e_24161, NM(271), SITE(26445)); !truthy(t41822) ? t41822 : Value(({ Value t41821 = get(e_24161, NM(271), SITE(26446)); !equal(t41821, Value((truthy(far8_24159) ? (-1.0) : 1.0))); })); }); }); truthy(t41824) ? t41824 : Value(f2628(X_24162, tunnels_22166, stations_22167)); }); truthy(t41825) ? t41825 : f2677(X_24162, near15_22164); }); truthy(t41829) ? t41829 : ({ const Value t41828 = far8_24159; !truthy(t41828) ? t41828 : Value(less(({ const Value t41826 = get(land2_22030->v, NM(271), SITE(26447)); ({ const Value t41827[] = {X_24162, Value((-1.0))}; invoke(t41826, NM(1500), SITE(26448), t41827, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t41833) ? t41833 : ({ const Value t41832 = ({ const bool t41830 = !truthy(far8_24159); !t41830 ? Value(t41830) : stop2_22168->v; }); !truthy(t41832) ? t41832 : Value(({ double t41831 = std::fabs((num(X_24162) - num(get(stop2_22168->v, NM(103), SITE(26449))))); less(Value(t41831), add(get(G.STOP_1480, NM(123), SITE(26450)), Value(8.0)), 0); })); }); }); truthy(t41836) ? t41836 : ({ const Value t41834 = near15_22164->v; ({ const Value t41835[] = {Value(function(w2508, "", 1, {X_24162}, 2))}; invoke(t41834, NM(73), SITE(26451), t41835, uint32_t(1)); }); }); }))) {
continue;
}
Value q__24163 = ({ const Value t41837 = world_22014; ({ const Value t41838[] = {X_24162}; invoke(t41837, NM(497), SITE(26452), t41838, uint32_t(1)); }); }); Value rail5_24164 = ({ const Value t41841 = far8_24159; !truthy(t41841) ? t41841 : ({ const Value t41839 = get(land2_22030->v, NM(271), SITE(26453)); ({ const Value t41840[] = {X_24162, Value((-1.0))}; invoke(t41839, NM(763), SITE(26454), t41840, uint32_t(2)); }); }); });
if (truthy(({ const Value t41843 = ({ const Value t41842 = rail5_24164; !truthy(t41842) ? t41842 : Value(equal(get(e_24161, NM(83), SITE(26455)), TX(761))); }); !truthy(t41843) ? t41843 : Value(!truthy(get(e_24161, NM(34), SITE(26456)))); }))) {
continue;
}
Value z_24165 = (truthy(far8_24159) ? ({ Value t41847 = ({ const Value t41844[] = {q__24163}; call(G.farOf_299, undefined, t41844, uint32_t(1)); }); add(t41847, (truthy(rail5_24164) ? Value((num(({ const Value t41845[] = {q__24163, Value((-1.0))}; call(G.railOff_1980, undefined, t41845, uint32_t(2)); })) - 0.12)) : ({ const Value t41846[] = {q__24163, Value((-1.0))}; call(G.postOff_1981, undefined, t41846, uint32_t(2)); }))); }) : Value(({ Value t41850 = ({ const Value t41848[] = {q__24163}; call(G.nearOf_298, undefined, t41848, uint32_t(1)); }); (num(t41850) - Jmin(1.7, num(({ const Value t41849[] = {q__24163, Value(1.0)}; call(G.postOff_1981, undefined, t41849, uint32_t(2)); })))); }))); double m3_24166 = (num(f3_22033->v) / num(add(z_24165, dz_22025->v)));
(void)({ Value t41853 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value t41854 = get(e_24161, NM(83), SITE(26457)); Value t41855 = f2571(X_24162, z_24165, carX_22043, s2_22035, f3_22033, dz_22025); double t41856 = f2572(({ const Value t41851 = world_22014; ({ const Value t41852[] = {X_24162}; invoke(t41851, NM(42), SITE(26458), t41852, uint32_t(1)); }); }), z_24165, yh_22045, H0_22042, f3_22033, dz_22025); f1948(t41853, t41854, t41855, t41856, m3_24166, far8_24159, f2676(X_24162, lamps4_22083, lampK_22080, glare2_22087, own9_22020, highK_22081), num(smear_22114->v), mo_22019->v, e_24161); });
}
}
} }
return undefined;
}
Value w2507(const Call& c) { (void)c; Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22014 = c.fn->held_()[2]; Box* blocked_22170 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stop2_22168 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* hot3_22264 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_22019 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tunnels_22166 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* stations_22167 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value st6_22015 = c.fn->held_()[16]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22013 = c.fn->held_()[25]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* highK_22081 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2507(c[0], X0_22148, X1_22149, world_22014, blocked_22170, land2_22030, stop2_22168, near15_22164, f3_22033, dz_22025, PX_22048, PY_22049, hot3_22264, smear_22114, mo_22019, tunnels_22166, stations_22167, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, s2_22035, v_22022, vel_22021, k_22032, H0_22042, yh_22045, bot_22046, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120, carX_22043, highK_22081)); }
// ride6 85946
Value f2526(Value o_24301, Value z_24302, Value H7_24303, Value world_22014, Box* f3_22033, Box* dz_22025, Box* PX_22048, Value box11_22013, Box* right2_22047, Box* PY_22049, Box* vel_22021, Box* headlamp_22285, Box* glare2_22087, Box* thick_22089, Box* c2_22012, Box* L5_22070, Box* time_22027, Box* own9_22020, Box* mo_22019, Box* veh_22283, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042, Box* need3_22078, Box* bore2_22077, Box* SOFT11_22073, Box* onGround_22076, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* land2_22030, Box* v_22022, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* line10_22109, Box* pale2_22108, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* near15_22164, Box* clearOf_22171, Box* kit__22120, Box* eye5_22041, Box* note2_22118, Box* rests_22016, Box* LIT6_22155, Box* facing_22057, Box* w_22017) { Globals& G = *now_; if (missing(H7_24303)) H7_24303 = get(world_22014, NM(42), SITE(26732)); 
double m3_24304 = (num(f3_22033->v) / num(add(z_24302, dz_22025->v))); Value x_24305 = f2571(get(o_24301, NM(103), SITE(26733)), z_24302, carX_22043, s2_22035, f3_22033, dz_22025); double W9_24306 = (num(get(o_24301, NM(85), SITE(26734))) * m3_24304);
if ((less(x_24305, Value(({ Value t42256 = get(box11_22013, NM(7), SITE(26735)); (num(t42256) - (truthy(get(o_24301, NM(822), SITE(26736))) ? (9.0 * m3_24304) : W9_24306)); })), 0) || less(x_24305, add(right2_22047->v, Value((truthy(get(o_24301, NM(822), SITE(26737))) ? (9.0 * m3_24304) : W9_24306))), 1))) {
return undefined;
}
double y_24307 = f2572(({ const Value t42257[] = {get(o_24301, NM(103), SITE(26738))}; call(H7_24303, undefined, t42257, uint32_t(1)); }), z_24302, yh_22045, H0_22042, f3_22033, dz_22025); double rel_24308 = ((std::fabs((num(vel_22021->v) - ({ Value t42258 = get(o_24301, NM(370), SITE(26739)); (num(t42258) * num(get(o_24301, NM(296), SITE(26740)))); }))) * 0.012) * m3_24304); double a2_24309 = (1.0 / (1.0 + (rel_24308 / 30.0))); Value beam2_24310 = ((f2581(o_24301) || (less(get(o_24301, NM(174), SITE(26741)), Value(2.0), 1) && !truthy(get(o_24301, NM(1135), SITE(26742))))) ? Value(0.0) : f2582(o_24301, L5_22070, world_22014, need3_22078));
if (less(beam2_24310, Value(0.01), 1)) {
(void)({ Value t42263 = add(x_24305, Value(((({ Value t42259 = get(o_24301, NM(370), SITE(26743)); (num(t42259) * num(get(o_24301, NM(85), SITE(26744)))); }) * 0.48) * m3_24304))); Value t42264 = get(o_24301, NM(370), SITE(26745)); double t42265 = (({ double t42260 = (0.035 * (0.1 + (0.9 * num(glare2_22087->v)))); (t42260 + (0.26 * num(thick_22089->v))); }) * num(beam2_24310)); f2541(t42263, Value(y_24307), Value(m3_24304), t42264, Value(t42265), Value(20.0), z_24302, ({ Value t42262 = get(o_24301, NM(103), SITE(26746)); add(t42262, Value((({ Value t42261 = get(o_24301, NM(370), SITE(26747)); (num(t42261) * num(get(o_24301, NM(85), SITE(26748)))); }) * 0.48))); }), H7_24303, world_22014, PY_22049, yh_22045, H0_22042, f3_22033, dz_22025, c2_22012); });
}
(void)f2521(x_24305, y_24307, W9_24306, z_24302, get(o_24301, NM(370), SITE(26749)), f3_22033, dz_22025, world_22014, L5_22070, bore2_22077, SOFT11_22073, onGround_22076, s2_22035, carX_22043, PX_22048, PY_22049, c2_22012, yh_22045, H0_22042);
(void)({ Value t42270 = c2_22012->v; double t42271 = std::atan((({ Value t42268 = ({ const Value t42266[] = {add(get(o_24301, NM(103), SITE(26750)), Value(1.0))}; call(H7_24303, undefined, t42266, uint32_t(1)); }); (num(t42268) - num(({ const Value t42267[] = {Value((num(get(o_24301, NM(103), SITE(26751))) - 1.0))}; call(H7_24303, undefined, t42267, uint32_t(1)); }))); }) / 2.0)); Value t42272 = get(L5_22070->v, NM(65), SITE(26752)); f872(t42270, o_24301, x_24305, y_24307, m3_24304, t42271, t42272, time_22027->v, ((less(get(o_24301, NM(370), SITE(26753)), Value(0.0), 1) && less(get(o_24301, NM(103), SITE(26754)), own9_22020->v, 1)) && ({ Value t42269 = get(o_24301, NM(103), SITE(26755)); less(t42269, add(own9_22020->v, Value(50.0)), 0); }))); });
(void)({ Value t42274; t42274 = ({ const Value t42275 = mo_22019->v; if (t42275.none()) goto L42273; ({ const Value t42276[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), o_24301, x_24305, Value(y_24307), Value(m3_24304), Value(less(beam2_24310, Value(0.3), 1))}; invoke(t42275, NM(1578), SITE(26756), t42276, uint32_t(6)); }); }); L42273: t42274; });
(void)({ Value t42278; t42278 = ({ const Value t42279 = get(world_22014, NM(104), SITE(26757)); const Value t42280 = get(t42279, NM(1579), SITE(26758)); if (t42280.none()) goto L42277; ({ const Value t42281[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), o_24301, x_24305, Value(y_24307), Value(m3_24304), z_24302}; call(t42280, t42279, t42281, uint32_t(6)); }); }); L42277: t42278; });
if ((std::fabs(num(({ const Value t42282 = get(o_24301, NM(1300), SITE(26759)); truthy(t42282) ? t42282 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t42283 = c2_22012->v; invoke(t42283, NM(35), SITE(26760), nullptr, uint32_t(0)); });
(void)({ Value t42284 = get(o_24301, NM(370), SITE(26761)); Value t42285 = get(o_24301, NM(1300), SITE(26762)); Value t42286 = get(o_24301, NM(296), SITE(26763)); f2525(t42284, t42285, t42286, x_24305, y_24307, get(o_24301, NM(85), SITE(26764)), c2_22012, eye5_22041); });
(void)f2528(o_24301, z_24302, H7_24303, Value(less(beam2_24310, Value(0.5), 1)), note2_22118, c2_22012, rests_22016, f3_22033, dz_22025, world_22014, tone3_22113, L5_22070, airy2_22111, pale2_22108, time_22027, PX_22048, PY_22049, mo_22019, need3_22078, LIT6_22155, near15_22164, carX_22043, s2_22035, yh_22045, H0_22042, facing_22057, sunX_22054, w_22017, st6_22015, keep4_22124, big4_22117, turn8_22029, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, land2_22030, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, line10_22109, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120);
(void)({ const Value t42287 = c2_22012->v; invoke(t42287, NM(40), SITE(26765), nullptr, uint32_t(0)); });
}
} else {
(void)f2528(o_24301, z_24302, H7_24303, Value(less(beam2_24310, Value(0.5), 1)), note2_22118, c2_22012, rests_22016, f3_22033, dz_22025, world_22014, tone3_22113, L5_22070, airy2_22111, pale2_22108, time_22027, PX_22048, PY_22049, mo_22019, need3_22078, LIT6_22155, near15_22164, carX_22043, s2_22035, yh_22045, H0_22042, facing_22057, sunX_22054, w_22017, st6_22015, keep4_22124, big4_22117, turn8_22029, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, land2_22030, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, line10_22109, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120);
}
if (less(beam2_24310, Value(0.01), 1)) {
(void)({ Value t42290 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); Value t42291 = add(x_24305, Value(((({ Value t42288 = get(o_24301, NM(370), SITE(26766)); (num(t42288) * num(get(o_24301, NM(85), SITE(26767)))); }) * 0.47) * m3_24304))); Value t42292 = G.LAMP4_2633; f2251(t42290, t42291, (y_24307 - (0.66 * m3_24304)), (4.2 * m3_24304), t42292, ({ double t42289 = (0.8 * num(beam2_24310)); (t42289 * (0.2 + (0.8 * num(glare2_22087->v)))); })); });
}
if ((rel_24308 > 7.0)) {
{
(void)({ Value t42300 = c2_22012->v; ({ const Value t42299 = ({ const Value t42293[] = {({ const Value t42294[] = {({ const Value t42295 = L5_22070->v; ({ const Value t42296[] = {({ const Value t42297[] = {({ const Value t42298 = get(o_24301, NM(193), SITE(26768)); truthy(t42298) ? t42298 : TX(2049); })}; call(G.hex5_2553, undefined, t42297, uint32_t(1)); })}; invoke(t42295, NM(193), SITE(26769), t42296, uint32_t(1)); }); }), get(L5_22070->v, NM(579), SITE(26770)), Value(0.35)}; call(G.mixc3_2555, undefined, t42294, uint32_t(3)); }), Value((0.3 * (1.0 - a2_24309)))}; call(G.css2_2554, undefined, t42293, uint32_t(2)); }); set(t42300, NM(289), t42299, SITE(26771)); t42299; }); });
(void)({ const double t42301 = 1.0; set(c2_22012->v, NM(290), Value(t42301), SITE(26772)); t42301; });
(void)({ const Value t42302 = c2_22012->v; invoke(t42302, NM(119), SITE(26773), nullptr, uint32_t(0)); });
for (Walk t42303(listed({Value(0.35), Value(0.8)})); t42303.next();) { Value e_24311 = t42303.now();
{
(void)({ const Value t42304 = c2_22012->v; ({ const Value t42305[] = {Value(((num(x_24305) - (W9_24306 / 2.0)) - rel_24308)), Value((y_24307 - (num(e_24311) * m3_24304)))}; invoke(t42304, NM(326), SITE(26774), t42305, uint32_t(2)); }); });
(void)({ const Value t42306 = c2_22012->v; ({ const Value t42307[] = {Value((num(x_24305) - (W9_24306 / 2.0))), Value((y_24307 - (num(e_24311) * m3_24304)))}; invoke(t42306, NM(276), SITE(26775), t42307, uint32_t(2)); }); });
(void)({ const Value t42308 = c2_22012->v; ({ const Value t42309[] = {add(x_24305, Value((W9_24306 / 2.0))), Value((y_24307 - (num(e_24311) * m3_24304)))}; invoke(t42308, NM(326), SITE(26776), t42309, uint32_t(2)); }); });
(void)({ const Value t42310 = c2_22012->v; ({ const Value t42311[] = {add(add(x_24305, Value((W9_24306 / 2.0))), Value(rel_24308)), Value((y_24307 - (num(e_24311) * m3_24304)))}; invoke(t42310, NM(276), SITE(26777), t42311, uint32_t(2)); }); });
}
}
(void)({ const Value t42312 = c2_22012->v; invoke(t42312, NM(291), SITE(26778), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2526(const Call& c) { (void)c; const Value world_22014 = c.fn->held_()[0]; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22013 = c.fn->held_()[4]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22019 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_22078 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_22077 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT11_22073 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_22076 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22015 = c.fn->held_()[25]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye5_22041 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_22118 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_22016 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* LIT6_22155 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_22057 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_22017 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2526(c[0], c[1], c[2], world_22014, f3_22033, dz_22025, PX_22048, box11_22013, right2_22047, PY_22049, vel_22021, headlamp_22285, glare2_22087, thick_22089, c2_22012, L5_22070, time_22027, own9_22020, mo_22019, veh_22283, carX_22043, s2_22035, yh_22045, H0_22042, need3_22078, bore2_22077, SOFT11_22073, onGround_22076, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, land2_22030, v_22022, k_22032, bot_22046, X0_22148, X1_22149, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, near15_22164, clearOf_22171, kit__22120, eye5_22041, note2_22118, rests_22016, LIT6_22155, facing_22057, w_22017)); }
// function 82512
Value w2625(const Call& c) { (void)c;     Value i_24820 = c[0]; 
return Value((equal(get(i_24820, NM(83), SITE(27375)), TX(54)) || (equal(get(i_24820, NM(83), SITE(27376)), TX(55)) && ({ Value t43358 = get(i_24820, NM(492), SITE(27377)); !equal(t43358, ({ 0.0; undefined; })); }))));
}
// function 90014
Value w2777(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25612 = c.fn->held_()[0]; const Value S44_25625 = c.fn->held_()[1]; const Value x02_25609 = c.fn->held_()[2]; const Value SP_25610 = c.fn->held_()[3]; const Value Y_25611 = c.fn->held_()[4]; const Value i0_25607 = c.fn->held_()[5]; const Value sd_25616 = c.fn->held_()[6]; const Value n3_25605 = c.fn->held_()[7]; const Value N8_25608 = c.fn->held_()[8]; const Value css12_25613 = c.fn->held_()[9]; const Value dark5_25624 = c.fn->held_()[10]; const double hard_25619 = num(c.fn->held_()[11]); const Value G22_25626 = c.fn->held_()[12]; const Value feet4_25621 = c.fn->held_()[13]; const Value Rw_25620 = c.fn->held_()[14]; const Value K2_25604 = c.fn->held_()[15]; const Value z_25606 = c.fn->held_()[16];  Value side8_25636 = c[0]; Value share9_25637 = c[1]; 
(void)({ const Value t44717 = c2_25612; invoke(t44717, NM(119), SITE(28373), nullptr, uint32_t(0)); });
for (Walk t44718(S44_25625); t44718.next();) { Value i_25638 = t44718.now();
{
Value x_25639 = add(x02_25609, Value((num(i_25638) * num(SP_25610)))); Value foot8_25640 = f2776(i_25638, i0_25607, feet4_25621, Rw_25620, K2_25604, n3_25605, z_25606); double len3_25641 = (num(foot8_25640) - num(element(Y_25611, i_25638))); Value j_25642 = add(i0_25607, i_25638); double lean6_25643 = ({ double t44720 = (num(side8_25636) * len3_25641); (t44720 * (0.1 + (0.3 * num(({ const Value t44719[] = {sd_25616, add(Value(1741.0), n3_25605), j_25642}; call(G.hash_268, undefined, t44719, uint32_t(3)); }))))); });
Value e_25644 = i_25638;
(void)({ const Value t44721 = c2_25612; ({ const Value t44722[] = {x_25639, element(Y_25611, i_25638)}; invoke(t44721, NM(326), SITE(28374), t44722, uint32_t(2)); }); });
while ((((less(add(e_25644, side8_25636), Value(0.0), 1) && ({ Value t44723 = add(e_25644, side8_25636); less(t44723, Value((num(N8_25608) - 1.0)), 0); })) && (std::fabs((num(e_25644) - num(i_25638))) < 14.0)) && ({ Value t44724 = element(Y_25611, add(e_25644, side8_25636)); less(t44724, Value((num(element(Y_25611, e_25644)) - 1.0)), 3); }))) {
{
(void)(e_25644 = add(e_25644, side8_25636));
(void)({ const Value t44725 = c2_25612; ({ const Value t44726[] = {add(x02_25609, Value((num(e_25644) * num(SP_25610)))), element(Y_25611, e_25644)}; invoke(t44725, NM(276), SITE(28375), t44726, uint32_t(2)); }); });
}
}
Value xe_25645 = add(x02_25609, Value((num(e_25644) * num(SP_25610))));
(void)({ const Value t44727 = c2_25612; ({ const Value t44728[] = {add(xe_25645, Value((num(side8_25636) * 3.0))), ({ const Value t44729[] = {element(Y_25611, e_25644), foot8_25640, Value(0.55)}; call(G.mix3_265, undefined, t44729, uint32_t(3)); })}; invoke(t44727, NM(276), SITE(28376), t44728, uint32_t(2)); }); });
{ double q2_25646 = 1.0;
for (; (q2_25646 < 6.0); (q2_25646 = (q2_25646 + 1.0))) {
(void)({ const Value t44731 = c2_25612; ({ const Value t44732[] = {({ const Value t44733[] = {xe_25645, add(x_25639, Value(lean6_25643)), Value((q2_25646 / 6.0))}; call(G.mix3_265, undefined, t44733, uint32_t(3)); }), Value((num(foot8_25640) - (len3_25641 * (truthy(double(i32(q2_25646) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t44734[] = {sd_25616, Value((1743.0 + q2_25646)), j_25642}; call(G.hash_268, undefined, t44734, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t44735[] = {sd_25616, Value((1743.0 + q2_25646)), j_25642}; call(G.hash_268, undefined, t44735, uint32_t(3)); }))))))))}; invoke(t44731, NM(276), SITE(28377), t44732, uint32_t(2)); }); });
} }
{ double q2_25647 = 5.0;
for (; (q2_25647 > 0.0); (q2_25647 = (q2_25647 - 1.0))) {
{
double u_25648 = (q2_25647 / 5.0);
(void)({ const Value t44737 = c2_25612; ({ const Value t44738[] = {({ Value t44739 = add(x_25639, Value((lean6_25643 * u_25648))); add(t44739, Value(((num(side8_25636) * (truthy(double(i32(q2_25647) & i32(1.0))) ? 0.07 : (-0.05))) * len3_25641))); }), ({ Value t44741 = element(Y_25611, i_25638); add(t44741, Value(((len3_25641 * u_25648) * (0.86 + (0.1 * num(({ const Value t44740[] = {sd_25616, Value((1742.0 + q2_25647)), j_25642}; call(G.hash_268, undefined, t44740, uint32_t(3)); }))))))); })}; invoke(t44737, NM(276), SITE(28378), t44738, uint32_t(2)); }); });
}
} }
(void)({ const Value t44742 = c2_25612; invoke(t44742, NM(277), SITE(28379), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44744 = ({ const Value t44743[] = {dark5_25624, Value(((0.56 * hard_25619) * num(share9_25637)))}; call(css12_25613, undefined, t44743, uint32_t(2)); }); set(c2_25612, NM(27), t44744, SITE(28380)); t44744; });
(void)({ const Value t44745 = c2_25612; invoke(t44745, NM(204), SITE(28381), nullptr, uint32_t(0)); });
(void)({ const Value t44746 = c2_25612; invoke(t44746, NM(119), SITE(28382), nullptr, uint32_t(0)); });
for (Walk t44747(G22_25626); t44747.next();) { Value i_25649 = t44747.now();
{
Value x_25650 = add(add(x02_25609, Value((num(i_25649) * num(SP_25610)))), Value(2.0)); Value foot8_25651 = f2776(i_25649, i0_25607, feet4_25621, Rw_25620, K2_25604, n3_25605, z_25606); Value j_25652 = add(i0_25607, i_25649); double len3_25653 = ({ double t44749 = (num(foot8_25651) - num(element(Y_25611, i_25649))); (t44749 * (0.14 + (0.62 * Jpow(num(({ const Value t44748[] = {sd_25616, add(Value(1751.0), n3_25605), j_25652}; call(G.hash_268, undefined, t44748, uint32_t(3)); })), 1.6)))); }); double w_25654 = (1.0 + (len3_25653 * (0.05 + (0.1 * num(({ const Value t44750[] = {sd_25616, add(Value(1755.0), n3_25605), j_25652}; call(G.hash_268, undefined, t44750, uint32_t(3)); })))))); double d_25655 = (((num(({ const Value t44751[] = {sd_25616, add(Value(1752.0), n3_25605), j_25652}; call(G.hash_268, undefined, t44751, uint32_t(3)); })) - 0.5) * len3_25653) * 0.4); double y_25656 = (({ Value t44752 = element(Y_25611, i_25649); Jmax(num(t44752), num(element(Y_25611, add(i_25649, Value(1.0))))); }) + 0.5);
(void)({ const Value t44753 = c2_25612; ({ const Value t44754[] = {x_25650, Value(y_25656)}; invoke(t44753, NM(326), SITE(28383), t44754, uint32_t(2)); }); });
(void)({ const Value t44755 = c2_25612; ({ const Value t44756[] = {({ Value t44757 = add(x_25650, Value((d_25655 * 0.5))); add(t44757, Value((w_25654 * num(side8_25636)))); }), Value((y_25656 + (len3_25653 * 0.5)))}; invoke(t44755, NM(276), SITE(28384), t44756, uint32_t(2)); }); });
(void)({ const Value t44758 = c2_25612; ({ const Value t44759[] = {({ Value t44760 = add(x_25650, Value(d_25655)); add(t44760, Value(((w_25654 * num(side8_25636)) * 0.6))); }), Value((y_25656 + len3_25653))}; invoke(t44758, NM(276), SITE(28385), t44759, uint32_t(2)); }); });
(void)({ const Value t44761 = c2_25612; ({ const Value t44762[] = {add(x_25650, Value((d_25655 * 0.5))), Value((y_25656 + (len3_25653 * 0.55)))}; invoke(t44761, NM(276), SITE(28386), t44762, uint32_t(2)); }); });
(void)({ const Value t44763 = c2_25612; invoke(t44763, NM(277), SITE(28387), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44765 = ({ const Value t44764[] = {dark5_25624, Value(((0.38 * hard_25619) * num(share9_25637)))}; call(css12_25613, undefined, t44764, uint32_t(2)); }); set(c2_25612, NM(27), t44765, SITE(28388)); t44765; });
(void)({ const Value t44766 = c2_25612; invoke(t44766, NM(204), SITE(28389), nullptr, uint32_t(0)); });
return undefined;
}
// function 92938
Value w2911(const Call& c) { (void)c;   const Value c2_26501 = c.fn->held_()[0];   
return ({ const Value t46748 = c2_26501; invoke(t46748, NM(204), SITE(29535), nullptr, uint32_t(0)); });
}
// plant3 97765
Value f2979(Value K2_27001, Value name_27002, Value X_27003, Value z_27004, Value h4_27005, Value i_27006, Value mat5_27007, Value wood5_27008, Value y_27009) { Globals& G = *now_; 
Value l_27010 = element(get(K2_27001, NM(580), SITE(30101)), name_27002); Value g_27011 = ({ Value t47649; t47649 = ({ const Value t47650 = l_27010; if (t47650.none()) goto L47648; element(t47650, Jmod(std::floor(num(i_27006)), num(lengthOf(l_27010, SITE(30102))))); }); L47648: t47649; });
if (!truthy(g_27011)) {
return undefined;
}
Value was_27012 = ({ const Value t47651[] = {Value(true)}; call(G.still3_1149, undefined, t47651, uint32_t(1)); }); const Value t47652 = K2_27001; needObject(t47652); Value c2_27013 = get(t47652, NM(186), SITE(30103)); Value x_27014 = ({ const Value t47653 = K2_27001; ({ const Value t47654[] = {X_27003, z_27004}; invoke(t47653, NM(592), SITE(30104), t47654, uint32_t(2)); }); }); double m3_27015 = (({ Value t47655 = get(K2_27001, NM(116), SITE(30105)); (num(t47655) / num(add(z_27004, get(K2_27001, NM(587), SITE(30106))))); }) * num(h4_27005)); Value Y_27016 = ({ const Value t47657 = y_27009; !t47657.none() ? t47657 : ({ const Value t47656[] = {K2_27001, X_27003, z_27004}; call(G.floor5_3090, undefined, t47656, uint32_t(3)); }); });
if (truthy(get(g_27011, NM(53), SITE(30107)))) {
{
(void)({ const Value t47658 = c2_27013; invoke(t47658, NM(119), SITE(30108), nullptr, uint32_t(0)); });
for (Walk t47659(get(g_27011, NM(53), SITE(30109))); t47659.next();) { Value q2_27017 = t47659.now();
(void)({ const Value t47660 = K2_27001; ({ const Value t47661[] = {c2_27013, q2_27017, x_27014, Y_27016, Value(m3_27015)}; invoke(t47660, NM(581), SITE(30110), t47661, uint32_t(5)); }); });
}
(void)({ const Value t47665 = ({ const Value t47662[] = {({ const Value t47664 = ({ const Value t47663 = wood5_27008; truthy(t47663) ? t47663 : element(get(get(get(K2_27001, NM(500), SITE(30111)), NM(104), SITE(30112)), NM(1109), SITE(30113)), name_27002); }); truthy(t47664) ? t47664 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_27007, undefined, t47662, uint32_t(1)); }); set(c2_27013, NM(27), t47665, SITE(30114)); t47665; });
(void)({ const Value t47666 = c2_27013; invoke(t47666, NM(204), SITE(30115), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47667 = c2_27013; invoke(t47667, NM(119), SITE(30116), nullptr, uint32_t(0)); });
(void)({ const Value t47668[] = {c2_27013, x_27014, Y_27016, Value(m3_27015), g_27011}; call(G.grown2_1150, undefined, t47668, uint32_t(5)); });
(void)({ const Value t47669 = K2_27001; ({ const Value t47670[] = {c2_27013, g_27011, x_27014, Y_27016, Value(m3_27015)}; invoke(t47669, NM(581), SITE(30117), t47670, uint32_t(5)); }); });
(void)({ const Value t47671 = get(K2_27001, NM(190), SITE(30118)); set(c2_27013, NM(289), t47671, SITE(30119)); t47671; });
(void)({ const double t47672 = 1.4; set(c2_27013, NM(290), Value(t47672), SITE(30120)); t47672; });
(void)({ const Value t47673 = c2_27013; invoke(t47673, NM(35), SITE(30121), nullptr, uint32_t(0)); });
(void)({ const Value t47674 = c2_27013; const Value t47676 = get(t47674, NM(30), SITE(30122)); const double t47677 = (num(t47676) * 0.5); set(t47674, NM(30), Value(t47677), SITE(30123)); t47677; });
(void)({ const Value t47678 = c2_27013; invoke(t47678, NM(291), SITE(30124), nullptr, uint32_t(0)); });
(void)({ const Value t47679 = c2_27013; invoke(t47679, NM(40), SITE(30125), nullptr, uint32_t(0)); });
(void)({ const Value t47682 = ({ const Value t47680[] = {({ const Value t47681 = element(get(get(get(K2_27001, NM(500), SITE(30126)), NM(104), SITE(30127)), NM(1067), SITE(30128)), name_27002); truthy(t47681) ? t47681 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_27007, undefined, t47680, uint32_t(1)); }); set(c2_27013, NM(27), t47682, SITE(30129)); t47682; });
(void)({ const Value t47683 = c2_27013; invoke(t47683, NM(204), SITE(30130), nullptr, uint32_t(0)); });
if (truthy(({ const Value t47684 = get(g_27011, NM(51), SITE(30131)); !truthy(t47684) ? t47684 : Value((m3_27015 > 12.0)); }))) {
{
(void)({ const Value t47685 = c2_27013; invoke(t47685, NM(119), SITE(30132), nullptr, uint32_t(0)); });
for (Walk t47686(get(g_27011, NM(51), SITE(30133))); t47686.next();) { Value q2_27018 = t47686.now();
if (less(lengthOf(q2_27018, SITE(30134)), Value(14.0), 0)) {
{
const Value t47687 = listOf(element(q2_27018, 0.0)); Value a2_27019 = element(t47687, 0.0); Value b_27020 = element(t47687, 1.0); double n3_27021 = double(i32(num(lengthOf(q2_27018, SITE(30135)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t47688 = element(element(q2_27018, 1.0), 0.0); (num(t47688) - num(element(element(q2_27018, (num(lengthOf(q2_27018, SITE(30136))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t47689 = element(element(q2_27018, 1.0), 1.0); (num(t47689) - num(element(element(q2_27018, (num(lengthOf(q2_27018, SITE(30137))) - 1.0)), 1.0))); })) < 0.02)) && (n3_27021 > 4.0))) {
{
(void)({ const Value t47690 = c2_27013; ({ const Value t47691[] = {add(x_27014, Value((num(a2_27019) * m3_27015))), Value((num(Y_27016) - (num(b_27020) * m3_27015)))}; invoke(t47690, NM(326), SITE(30138), t47691, uint32_t(2)); }); });
{ double e_27022 = 1.0;
for (; (e_27022 <= n3_27021); (e_27022 = (e_27022 + 1.0))) {
(void)({ const Value t47693 = c2_27013; ({ const Value t47694[] = {add(x_27014, Value((num(element(element(q2_27018, e_27022), 0.0)) * m3_27015))), Value((num(Y_27016) - (num(element(element(q2_27018, e_27022), 1.0)) * m3_27015)))}; invoke(t47693, NM(276), SITE(30139), t47694, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t47697 = ({ const Value t47695 = K2_27001; ({ const Value t47696[] = {G.BLACK10_3087, Value(0.22)}; invoke(t47695, NM(555), SITE(30140), t47696, uint32_t(2)); }); }); set(c2_27013, NM(289), t47697, SITE(30141)); t47697; });
(void)({ const double t47698 = 1.0; set(c2_27013, NM(290), Value(t47698), SITE(30142)); t47698; });
(void)({ const Value t47699 = c2_27013; invoke(t47699, NM(291), SITE(30143), nullptr, uint32_t(0)); });
(void)({ const Value t47700 = c2_27013; invoke(t47700, NM(35), SITE(30144), nullptr, uint32_t(0)); });
(void)({ const Value t47701 = c2_27013; invoke(t47701, NM(121), SITE(30145), nullptr, uint32_t(0)); });
(void)({ const Value t47704 = ({ const Value t47702 = K2_27001; ({ const Value t47703[] = {G.BLACK10_3087, Value(0.13)}; invoke(t47702, NM(555), SITE(30146), t47703, uint32_t(2)); }); }); set(c2_27013, NM(27), t47704, SITE(30147)); t47704; });
for (Walk t47705(get(g_27011, NM(51), SITE(30148))); t47705.next();) { Value q2_27023 = t47705.now();
{
double lo_27024 = 9.0; double hi_27025 = (-9.0); double l2_27026 = 9.0; double r4_27027 = (-9.0); double A3_27028 = 0.0;
{ double e_27029 = 0.0;
for (; ({ double t47707 = e_27029; less(Value(t47707), lengthOf(q2_27023, SITE(30149)), 0); }); (e_27029 = (e_27029 + 1.0))) {
{
const Value t47708 = listOf(element(q2_27023, e_27029)); Value a2_27030 = element(t47708, 0.0); Value b_27031 = element(t47708, 1.0); const Value t47710 = listOf(element(q2_27023, ({ double t47709 = (e_27029 + 1.0); Jmod(t47709, num(lengthOf(q2_27023, SITE(30150)))); }))); Value u_27032 = element(t47710, 0.0); Value v_27033 = element(t47710, 1.0);
(void)(A3_27028 = ({ double t47712 = A3_27028; (t47712 + ({ double t47711 = (num(a2_27030) * num(v_27033)); (t47711 - (num(u_27032) * num(b_27031))); })); }));
(void)(lo_27024 = Jmin(lo_27024, num(b_27031)));
(void)(hi_27025 = Jmax(hi_27025, num(b_27031)));
(void)(l2_27026 = Jmin(l2_27026, num(a2_27030)));
(void)(r4_27027 = Jmax(r4_27027, num(a2_27030)));
}
} }
if ((((({ double t47713 = r4_27027; (t47713 - l2_27026); }) < 0.09) || (({ double t47714 = hi_27025; (t47714 - lo_27024); }) < 0.05)) || ({ double t47718 = std::fabs(A3_27028); (t47718 < (({ double t47717 = ({ double t47715 = r4_27027; (t47715 - l2_27026); }); (t47717 * ({ double t47716 = hi_27025; (t47716 - lo_27024); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t47719 = c2_27013; invoke(t47719, NM(119), SITE(30151), nullptr, uint32_t(0)); });
(void)({ const Value t47720 = c2_27013; ({ const Value t47721[] = {add(x_27014, Value(((({ double t47722 = l2_27026; (t47722 + r4_27027); }) / 2.0) * m3_27015))), Value((num(Y_27016) - (({ double t47724 = lo_27024; (t47724 + (({ double t47723 = hi_27025; (t47723 - lo_27024); }) * 0.12)); }) * m3_27015))), Value(((({ double t47725 = r4_27027; (t47725 - l2_27026); }) * 0.5) * m3_27015)), Value(((({ double t47726 = hi_27025; (t47726 - lo_27024); }) * 0.3) * m3_27015)), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t47720, NM(324), SITE(30152), t47721, uint32_t(7)); }); });
(void)({ const Value t47727 = c2_27013; invoke(t47727, NM(204), SITE(30153), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47728 = c2_27013; invoke(t47728, NM(40), SITE(30154), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47729[] = {was_27012}; call(G.still3_1149, undefined, t47729, uint32_t(1)); });
return undefined;
}
// sand 101402
Value f3120(Value K2_28115, Value z_28116, Value i0_28117, Value N8_28118, Value x02_28119, Value dx_28120, Value SP_28121, Value Y_28122, Value tint4_28123) { Globals& G = *now_; if (missing(tint4_28123)) tint4_28123 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t49935 = K2_28115; needObject(t49935); Value c2_28124 = get(t49935, NM(186), SITE(31503)); Value L5_28125 = get(t49935, NM(207), SITE(31504)); Value css12_28126 = get(t49935, NM(555), SITE(31505)); Value mixc18_28127 = get(t49935, NM(556), SITE(31506)); Value tone3_28128 = get(t49935, NM(372), SITE(31507)); Value world_28129 = get(t49935, NM(500), SITE(31508)); Value PY_28130 = get(t49935, NM(593), SITE(31509)); Value on14_28131 = Value(array()); Value sd_28132 = get(world_28129, NM(492), SITE(31510)); double first4_28133 = double(i32(num(i0_28117)) & i32(1.0));
{ double i_28137 = first4_28133;
for (; less(Value(i_28137), N8_28118, 0); (void)(i_28137 = (i_28137 + 2.0))) {
{
double X_28138 = (num(add(i0_28117, Value(i_28137))) * num(dx_28120));
(void)({ const Value t49937 = on14_28131; ({ const Value t49938[] = {(((less(({ const Value t49939 = world_28129; ({ const Value t49940[] = {Value(X_28138), Value(function(w3121, "", 1, {}, 2))}; invoke(t49939, NM(267), SITE(31511), t49940, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t49941 = get(K2_28115, NM(104), SITE(31512)); ({ const Value t49942[] = {Value(X_28138), Value(95.0)}; invoke(t49941, NM(81), SITE(31513), t49942, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t49943 = get(K2_28115, NM(104), SITE(31514)); ({ const Value t49944[] = {Value(X_28138), z_28116}; invoke(t49943, NM(599), SITE(31515), t49944, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_28119, Value((i_28137 * num(SP_28121)))), element(Y_28122, i_28137), Value(X_28138), Value(i_28137)}) : null)}; invoke(t49937, NM(2), SITE(31516), t49938, uint32_t(1)); }); });
}
} }
Value runs5_28134 = Value(array());
Value l_28135 = Value(array());
for (Walk t49945(({ Arr* t49946 = array(2); spread(t49946, on14_28131); t49946->push(null); Value{t49946}; })); t49945.next();) { Value p_28140 = t49945.now();
{
if (truthy(p_28140)) {
(void)({ const Value t49947 = l_28135; ({ const Value t49948[] = {p_28140}; invoke(t49947, NM(2), SITE(31517), t49948, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28135, SITE(31518)), Value(3.0), 1)) {
(void)({ const Value t49949 = runs5_28134; ({ const Value t49950[] = {l_28135}; invoke(t49949, NM(2), SITE(31519), t49950, uint32_t(1)); }); });
}
(void)(l_28135 = Value(array()));
}
}
}
}
double z2_28136 = (less(z_28116, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t49951(runs5_28134); t49951.next();) { Value q2_28141 = t49951.now();
{
Value n3_28142 = lengthOf(q2_28141, SITE(31520)); bool a2_28143 = less(element(element(q2_28141, 0.0), 3.0), Value(2.0), 1); bool b_28144 = ({ Value t49952 = element(element(q2_28141, (num(n3_28142) - 1.0)), 3.0); less(t49952, Value((num(N8_28118) - 3.0)), 0); });
{ double i_28146 = 0.0;
for (; ((i_28146 < 4.0) && ({ double t49954 = i_28146; (t49954 < double(i32(num(n3_28142)) >> (u32(1.0) & 31))); })); (i_28146 = (i_28146 + 1.0))) {
for (Walk t49955(listed({listed({element(q2_28141, i_28146), Value(a2_28143)}), listed({element(q2_28141, ({ double t49957 = (num(n3_28142) - 1.0); (t49957 - i_28146); })), Value(b_28144)})})); t49955.next();) { const Value t49956 = listOf(t49955.now()); Value p_28147 = element(t49956, 0.0); Value cut3_28148 = element(t49956, 1.0);
if (truthy(cut3_28148)) {
(void)({ const Value t49964 = ({ const Value t49958[] = {Value(({ Value t49962 = element(p_28147, 1.0); Jmax(num(t49962), num(({ const Value t49959[] = {({ const Value t49960 = get(K2_28115, NM(104), SITE(31521)); ({ const Value t49961[] = {element(p_28147, 2.0), Value(z2_28136)}; invoke(t49960, NM(81), SITE(31522), t49961, uint32_t(2)); }); }), Value(z2_28136)}; call(PY_28130, undefined, t49959, uint32_t(2)); }))); })), element(p_28147, 1.0), ({ Value t49963 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t49963, i_28146); })}; call(G.mix3_265, undefined, t49958, uint32_t(3)); }); put(p_28147, Value(1.0), t49964); t49964; });
}
}
} }
if (less(z_28116, Value(80.0), 0)) {
{
(void)({ const Value t49965 = c2_28124; invoke(t49965, NM(119), SITE(31523), nullptr, uint32_t(0)); });
(void)({ const Value t49966 = q2_28141; ({ const Value t49967[] = {Value(function(w3122, "", 2, {c2_28124}, 2))}; invoke(t49966, NM(21), SITE(31524), t49967, uint32_t(1)); }); });
for (Walk t49968(({ const Value t49970 = ({ const Value t49969 = q2_28141; invoke(t49969, NM(74), SITE(31525), nullptr, uint32_t(0)); }); invoke(t49970, NM(59), SITE(31526), nullptr, uint32_t(0)); })); t49968.next();) { Value p_28151 = t49968.now();
(void)({ const Value t49971 = c2_28124; ({ const Value t49972[] = {element(p_28151, 0.0), ({ Value t49977 = ({ const Value t49973[] = {({ const Value t49974 = get(K2_28115, NM(104), SITE(31527)); ({ const Value t49975[] = {element(p_28151, 2.0), Value(z2_28136)}; invoke(t49974, NM(81), SITE(31528), t49975, uint32_t(2)); }); }), Value(z2_28136)}; call(PY_28130, undefined, t49973, uint32_t(2)); }); add(t49977, Value((2.0 * num(({ const Value t49976[] = {sd_28132, Value(1971.0), Value((num(element(p_28151, 2.0)) / 9.0))}; call(G.noise_269, undefined, t49976, uint32_t(3)); }))))); })}; invoke(t49971, NM(276), SITE(31529), t49972, uint32_t(2)); }); });
}
(void)({ const Value t49978 = c2_28124; invoke(t49978, NM(277), SITE(31530), nullptr, uint32_t(0)); });
(void)({ const Value t49983 = ({ const Value t49979[] = {({ const Value t49980[] = {z_28116, ({ const Value t49981 = L5_28125; ({ const Value t49982[] = {element(tint4_28123, 0.0)}; invoke(t49981, NM(193), SITE(31531), t49982, uint32_t(1)); }); })}; call(tone3_28128, undefined, t49980, uint32_t(2)); })}; call(css12_28126, undefined, t49979, uint32_t(1)); }); set(c2_28124, NM(27), t49983, SITE(31532)); t49983; });
(void)({ const Value t49984 = c2_28124; invoke(t49984, NM(204), SITE(31533), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t49985 = c2_28124; invoke(t49985, NM(119), SITE(31534), nullptr, uint32_t(0)); });
(void)({ const Value t49986 = q2_28141; ({ const Value t49987[] = {Value(function(w3124, "", 2, {c2_28124}, 2))}; invoke(t49986, NM(21), SITE(31535), t49987, uint32_t(1)); }); });
for (Walk t49988(({ const Value t49990 = ({ const Value t49989 = q2_28141; invoke(t49989, NM(74), SITE(31536), nullptr, uint32_t(0)); }); invoke(t49990, NM(59), SITE(31537), nullptr, uint32_t(0)); })); t49988.next();) { Value p_28155 = t49988.now();
(void)({ const Value t49991 = c2_28124; ({ const Value t49992[] = {element(p_28155, 0.0), add(({ const Value t49993[] = {({ const Value t49994 = get(K2_28115, NM(104), SITE(31538)); ({ const Value t49995[] = {element(p_28155, 2.0), Value(z2_28136)}; invoke(t49994, NM(81), SITE(31539), t49995, uint32_t(2)); }); }), Value(z2_28136)}; call(PY_28130, undefined, t49993, uint32_t(2)); }), Value(1.0))}; invoke(t49991, NM(276), SITE(31540), t49992, uint32_t(2)); }); });
}
(void)({ const Value t49996 = c2_28124; invoke(t49996, NM(277), SITE(31541), nullptr, uint32_t(0)); });
(void)({ const Value t50001 = ({ const Value t49997[] = {({ const Value t49998[] = {Value(95.0), ({ const Value t49999 = L5_28125; ({ const Value t50000[] = {element(tint4_28123, 1.0)}; invoke(t49999, NM(193), SITE(31542), t50000, uint32_t(1)); }); })}; call(tone3_28128, undefined, t49998, uint32_t(2)); })}; call(css12_28126, undefined, t49997, uint32_t(1)); }); set(c2_28124, NM(27), t50001, SITE(31543)); t50001; });
(void)({ const Value t50002 = c2_28124; invoke(t50002, NM(204), SITE(31544), nullptr, uint32_t(0)); });
(void)({ const Value t50003 = c2_28124; invoke(t50003, NM(119), SITE(31545), nullptr, uint32_t(0)); });
(void)({ const Value t50004 = q2_28141; ({ const Value t50005[] = {Value(function(w3125, "", 2, {c2_28124}, 2))}; invoke(t50004, NM(21), SITE(31546), t50005, uint32_t(1)); }); });
for (Walk t50006(({ const Value t50008 = ({ const Value t50007 = q2_28141; invoke(t50007, NM(74), SITE(31547), nullptr, uint32_t(0)); }); invoke(t50008, NM(59), SITE(31548), nullptr, uint32_t(0)); })); t50006.next();) { Value p_28158 = t50006.now();
(void)({ const Value t50009 = c2_28124; ({ const Value t50010[] = {element(p_28158, 0.0), add(({ Value t50011 = element(p_28158, 1.0); add(t50011, Value(f3123(p_28158, K2_28115, sd_28132))); }), Value(1.6))}; invoke(t50009, NM(276), SITE(31549), t50010, uint32_t(2)); }); });
}
(void)({ const Value t50012 = c2_28124; invoke(t50012, NM(277), SITE(31550), nullptr, uint32_t(0)); });
(void)({ const Value t50017 = ({ const Value t50013[] = {({ const Value t50014[] = {Value(95.0), ({ const Value t50015 = L5_28125; ({ const Value t50016[] = {element(tint4_28123, 2.0)}; invoke(t50015, NM(193), SITE(31551), t50016, uint32_t(1)); }); })}; call(tone3_28128, undefined, t50014, uint32_t(2)); }), Value(0.8)}; call(css12_28126, undefined, t50013, uint32_t(2)); }); set(c2_28124, NM(27), t50017, SITE(31552)); t50017; });
(void)({ const Value t50018 = c2_28124; invoke(t50018, NM(204), SITE(31553), nullptr, uint32_t(0)); });
(void)({ const Value t50019 = c2_28124; invoke(t50019, NM(119), SITE(31554), nullptr, uint32_t(0)); });
(void)({ const Value t50020 = q2_28141; ({ const Value t50021[] = {Value(function(w3126, "", 2, {c2_28124}, 2))}; invoke(t50020, NM(21), SITE(31555), t50021, uint32_t(1)); }); });
for (Walk t50022(({ const Value t50024 = ({ const Value t50023 = q2_28141; invoke(t50023, NM(74), SITE(31556), nullptr, uint32_t(0)); }); invoke(t50024, NM(59), SITE(31557), nullptr, uint32_t(0)); })); t50022.next();) { Value p_28161 = t50022.now();
(void)({ const Value t50025 = c2_28124; ({ const Value t50026[] = {element(p_28161, 0.0), Value(({ double t50027 = (num(element(p_28161, 1.0)) - 0.4); (t50027 + (f3123(p_28161, K2_28115, sd_28132) * 0.7)); }))}; invoke(t50025, NM(276), SITE(31558), t50026, uint32_t(2)); }); });
}
(void)({ const Value t50028 = c2_28124; invoke(t50028, NM(277), SITE(31559), nullptr, uint32_t(0)); });
(void)({ const Value t50031 = ({ const Value t50029[] = {({ const Value t50030[] = {get(L5_28125, NM(49), SITE(31560)), G.WHITE14_3164, Value((0.8 * num(get(L5_28125, NM(576), SITE(31561)))))}; call(mixc18_28127, undefined, t50030, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L5_28125, NM(576), SITE(31562))))))}; call(css12_28126, undefined, t50029, uint32_t(2)); }); set(c2_28124, NM(27), t50031, SITE(31563)); t50031; });
(void)({ const Value t50032 = c2_28124; invoke(t50032, NM(204), SITE(31564), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 103046
Value w3149(const Call& c) { (void)c;   const double w_28364 = num(c.fn->held_()[0]);  Value y_28376 = c[0]; 
return listed({listed({Value(0.3), y_28376}), listed({Value((w_28364 - 0.3)), y_28376})});
}
// over14 105262
Value f3223(Value K2_29089, Value n3_29090, Value z_29091, Value i0_29092, Value N8_29093, Value x02_29094, Value dx_29095, Value SP_29096, Value Y_29097) { Globals& G = *now_; 
(void)({ const Value t52033 = G.view4_3132; ({ const Value t52034[] = {K2_29089, n3_29090, z_29091, i0_29092, N8_29093, x02_29094, dx_29095, SP_29096, Y_29097}; invoke(t52033, NM(159), SITE(32658), t52034, uint32_t(9)); }); });
(void)f3067(K2_29089, z_29091, i0_29092, N8_29093, dx_29095, G.backhouse_3321);
Value A3_29098 = ({ Value t52035 = get(K2_29089, NM(646), SITE(32659)); element(t52035, get(K2_29089, NM(647), SITE(32660))); }); Value B14_29099 = ({ Value t52036 = get(K2_29089, NM(646), SITE(32661)); element(t52036, get(K2_29089, NM(649), SITE(32662))); });
if (truthy(({ const bool t52037 = less(z_29091, Value(7000.0), 3); !t52037 ? Value(t52037) : f3224(TX(2212), A3_29098, B14_29099); }))) {
(void)f3212(K2_29089, n3_29090, z_29091, i0_29092, N8_29093, x02_29094, dx_29095, SP_29096, Y_29097);
}
if (truthy(({ const bool t52038 = equal(z_29091, Value(1800.0)); !t52038 ? Value(t52038) : f3224(TX(2213), A3_29098, B14_29099); }))) {
(void)f3208(K2_29089);
}
if (truthy(({ const bool t52039 = less(z_29091, Value(260.0), 2); !t52039 ? Value(t52039) : f3224(TX(2214), A3_29098, B14_29099); }))) {
(void)f3219(K2_29089, z_29091, i0_29092, N8_29093, x02_29094, dx_29095, SP_29096, Y_29097);
}
if (truthy(({ const bool t52040 = (equal(z_29091, Value(95.0)) || equal(z_29091, Value(68.0))); !t52040 ? Value(t52040) : f3224(TX(2215), A3_29098, B14_29099); }))) {
(void)f3120(K2_29089, z_29091, i0_29092, N8_29093, x02_29094, dx_29095, SP_29096, Y_29097, undefined);
}
if (truthy(({ const bool t52041 = (((equal(z_29091, Value(1800.0)) || equal(z_29091, Value(900.0))) || equal(z_29091, Value(480.0))) || equal(z_29091, Value(260.0))); !t52041 ? Value(t52041) : f3224(TX(1991), A3_29098, B14_29099); }))) {
(void)({ const Value t52042[] = {K2_29089, z_29091, i0_29092, N8_29093, x02_29094, dx_29095, SP_29096, Y_29097}; call(G.skyline3_7697, undefined, t52042, uint32_t(8)); });
}
return undefined;
}
Value w3223(const Call& c) { (void)c;  return Value(f3223(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 105490
Value w3249(const Call& c) { (void)c;   const Value r4_29292 = c.fn->held_()[0];  Value a2_29302 = c[0]; 
return (equal(a2_29302, Value(1.0)) ? Value(0.5) : ({ const Value t52561[] = {a2_29302}; call(r4_29292, undefined, t52561, uint32_t(1)); }));
}
// either3 111884
Value f3335(Value k_30146, Value A3_30143, Value B14_30144) { 
return ({ const Value t54163 = element(A3_30143, k_30146); truthy(t54163) ? t54163 : element(B14_30144, k_30146); });
}
// function 115151
Value w3386(const Call& c) { (void)c;   Box* S44_30504 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_30588 = c[0]; Value __30589 = c[1]; Value k_30590 = c[2]; 
return add(a2_30588, Value((f3384(k_30590, S44_30504) ? 1.0 : 0.0)));
}
// kiosk 116622
Value w3407(const Call& c) { (void)c;   const Value U2_30691 = c.fn->held_()[0]; const double X_30693 = num(c.fn->held_()[1]); const double z_30694 = num(c.fn->held_()[2]); const Value kiosk2_30697 = c.fn->held_()[3];  Value k_30729 = c[0]; 
return ({ const Value t55719 = U2_30691; ({ const Value t55720[] = {TX(2298), Value(X_30693), Value(z_30694), Value(3.0), Value(3.0), k_30729, kiosk2_30697}; invoke(t55719, NM(1143), SITE(34748), t55720, uint32_t(7)); }); });
}
// person3 117018
Value f3441(Value K2_31021, Value X_31022, Value z_31023, Value o_31024, double up__31025) { Globals& G = *now_; if (missing(up__31025)) up__31025 = 0.0; 
if (truthy(get(K2_31021, NM(1720), SITE(35190)))) {
return undefined;
}
Value x_31026 = ({ const Value t56371 = K2_31021; ({ const Value t56372[] = {X_31022, z_31023}; invoke(t56371, NM(592), SITE(35191), t56372, uint32_t(2)); }); });
if ((less(x_31026, Value((num(get(get(K2_31021, NM(476), SITE(35192)), NM(7), SITE(35193))) - 20.0)), 0) || less(x_31026, add(get(K2_31021, NM(595), SITE(35194)), Value(20.0)), 1))) {
return undefined;
}
double m3_31027 = ({ Value t56373 = get(K2_31021, NM(116), SITE(35195)); (num(t56373) / num(add(z_31023, get(K2_31021, NM(587), SITE(35196))))); }); Value y_31028 = ({ const Value t56374 = K2_31021; ({ const Value t56375[] = {add(({ const Value t56376 = get(K2_31021, NM(500), SITE(35197)); ({ const Value t56377[] = {X_31022}; invoke(t56376, NM(42), SITE(35198), t56377, uint32_t(1)); }); }), Value(up__31025)), z_31023}; invoke(t56374, NM(593), SITE(35199), t56375, uint32_t(2)); }); }); Value n3_31029 = ({ const Value t56378 = get(o_31024, NM(323), SITE(35200)); !t56378.none() ? t56378 : Value((0.74 * num(get(get(K2_31021, NM(207), SITE(35201)), NM(65), SITE(35202))))); }); Value t_31030 = Value(function(w3442, "t", 1, {K2_31021, n3_31029}, 2));
if ((less(get(get(K2_31021, NM(207), SITE(35203)), NM(575), SITE(35204)), Value(0.05), 1) && !truthy(up__31025))) {
{
(void)({ Value t56382 = get(K2_31021, NM(186), SITE(35208)); ({ const Value t56381 = ({ const Value t56379 = K2_31021; ({ const Value t56380[] = {G.BLACK17_3679, Value((0.34 * num(get(get(K2_31021, NM(207), SITE(35205)), NM(575), SITE(35206)))))}; invoke(t56379, NM(555), SITE(35207), t56380, uint32_t(2)); }); }); set(t56382, NM(27), t56381, SITE(35209)); t56381; }); });
(void)({ const Value t56383 = get(K2_31021, NM(186), SITE(35210)); invoke(t56383, NM(119), SITE(35211), nullptr, uint32_t(0)); });
(void)({ const Value t56384 = get(K2_31021, NM(186), SITE(35212)); ({ const Value t56385[] = {x_31026, y_31028, Value((0.4 * m3_31027)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t56384, NM(324), SITE(35213), t56385, uint32_t(7)); }); });
(void)({ const Value t56386 = get(K2_31021, NM(186), SITE(35214)); invoke(t56386, NM(204), SITE(35215), nullptr, uint32_t(0)); });
}
}
(void)({ Value t56396 = get(K2_31021, NM(186), SITE(35216)); f931(t56396, x_31026, y_31028, Value(m3_31027), ({ Obj* t56387 = object(5); copyInto(t56387, o_31024); t56387->put(NM(168), t_31030); t56387->put(NM(49), ({ const Value t56388 = K2_31021; ({ const Value t56389[] = {({ const Value t56390 = K2_31021; ({ const Value t56391[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_31021, NM(207), SITE(35217)), NM(65), SITE(35218))}; invoke(t56390, NM(556), SITE(35219), t56391, uint32_t(3)); }); }), Value(0.62)}; invoke(t56388, NM(555), SITE(35220), t56389, uint32_t(2)); }); })); t56387->put(NM(502), ({ Value t56393 = get(K2_31021, NM(502), SITE(35221)); add(t56393, ({ const Value t56392 = get(o_31024, NM(80), SITE(35222)); truthy(t56392) ? t56392 : Value(0.0); })); })); t56387->put(NM(174), ({ Value t56395 = get(K2_31021, NM(502), SITE(35223)); add(t56395, ({ const Value t56394 = get(o_31024, NM(80), SITE(35224)); truthy(t56394) ? t56394 : Value(0.0); })); })); Value{t56387}; })); });
return undefined;
}
// at19 117253
Value f3465(Value z_31180, Value f__31181, Value row9_31125) { 
return ({ const Value t56792 = row9_31125; ({ const Value t56793[] = {listed({z_31180, f__31181})}; invoke(t56792, NM(2), SITE(35463), t56793, uint32_t(1)); }); });
}
Value w3465(const Call& c) { (void)c; const Value row9_31125 = c.fn->held_()[0]; return Value(f3465(c[0], c[1], row9_31125)); }
// function 117321
Value w3476(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31124 = c.fn->held_()[0]; const double X_31200 = num(c.fn->held_()[1]); const double z_31202 = num(c.fn->held_()[2]); const Value K2_31112 = c.fn->held_()[3]; const Value c2_31115 = c.fn->held_()[4]; const Value time_31117 = c.fn->held_()[5]; const Value Q6_31113 = c.fn->held_()[6]; const Value seen4_31122 = c.fn->held_()[7];   
(void)f3459(TX(2317), Value(X_31200), Value(z_31202), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3708, seen4_31122, K2_31112, Q6_31113);
double m3_31214 = ({ Value t56838 = get(K2_31112, NM(116), SITE(35490)); (num(t56838) / num(add(Value(z_31202), get(K2_31112, NM(587), SITE(35491))))); });
(void)({ const Value t56841 = ({ const Value t56839 = K2_31112; ({ const Value t56840[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t56839, NM(555), SITE(35492), t56840, uint32_t(2)); }); }); set(c2_31115, NM(289), t56841, SITE(35493)); t56841; });
(void)({ const double t56842 = 1.0; set(c2_31115, NM(290), Value(t56842), SITE(35494)); t56842; });
(void)({ const Value t56843 = c2_31115; invoke(t56843, NM(119), SITE(35495), nullptr, uint32_t(0)); });
{ double e_31215 = 0.0;
for (; (e_31215 < 7.0); (e_31215 = (e_31215 + 1.0))) {
{
double a2_31216 = ({ double t56846 = ((e_31215 - 3.0) * 0.4); (t56846 * (0.9 + (0.1 * std::sin(({ double t56845 = (num(time_31117) * 3.0); (t56845 + e_31215); }))))); }); Value x_31217 = ({ const Value t56847 = K2_31112; ({ const Value t56848[] = {Value(X_31200), Value(z_31202)}; invoke(t56847, NM(592), SITE(35496), t56848, uint32_t(2)); }); }); Value y_31218 = ({ const Value t56849 = K2_31112; ({ const Value t56850[] = {add(({ const Value t56851 = Q6_31113; ({ const Value t56852[] = {Value(X_31200)}; invoke(t56851, NM(640), SITE(35497), t56852, uint32_t(1)); }); }), Value(2.3)), Value(z_31202)}; invoke(t56849, NM(593), SITE(35498), t56850, uint32_t(2)); }); });
(void)({ const Value t56853 = c2_31115; ({ const Value t56854[] = {x_31217, y_31218}; invoke(t56853, NM(326), SITE(35499), t56854, uint32_t(2)); }); });
(void)({ const Value t56855 = c2_31115; ({ const Value t56856[] = {add(x_31217, Value(((a2_31216 * 0.7) * m3_31214))), Value((num(y_31218) - (1.3 * m3_31214))), add(x_31217, Value(((a2_31216 * 1.9) * m3_31214))), add(y_31218, Value((1.6 * m3_31214)))}; invoke(t56855, NM(327), SITE(35500), t56856, uint32_t(4)); }); });
}
} }
(void)({ const Value t56857 = c2_31115; invoke(t56857, NM(291), SITE(35501), nullptr, uint32_t(0)); });
return undefined;
}
// flood 117540
Value f3515(Value K2_31368, Value Q6_31369, Value U2_31370, Value X_31371, Value r4_31372) { Globals& G = *now_; 
if (truthy(get(K2_31368, NM(1720), SITE(35675)))) {
return ({ const Value t57226[] = {K2_31368, Q6_31369, TX(2330), G.flood_7800, X_31371, Value(57.6), Value((less(r4_31372, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still6_3714, undefined, t57226, uint32_t(9)); });
}
const Value t57228 = listOf(({ const Value t57227[] = {K2_31368, Q6_31369, U2_31370, X_31371, Value(57.6)}; call(G.spot3_3715, undefined, t57227, uint32_t(5)); })); Value P15_31373 = element(t57228, 0.0); Value m3_31374 = element(t57228, 1.0); Value t_31375 = element(t57228, 2.0); const Value t57229 = K2_31368; needObject(t57229); Value c2_31376 = get(t57229, NM(186), SITE(35676)); Value time_31377 = get(t57229, NM(502), SITE(35677)); double d_31378 = (less(r4_31372, Value(0.5), 0) ? 1.0 : (-1.0)); double y_31379 = 11.0;
(void)({ const Value t57230 = P15_31373; ({ const Value t57231[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_31379)})})}), ({ const Value t57232[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_31375, undefined, t57232, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_31374))))}; invoke(t57230, NM(210), SITE(35678), t57231, uint32_t(3)); }); });
(void)({ const Value t57233 = P15_31373; ({ const Value t57234[] = {Value((-1.1)), Value((y_31379 - 0.1)), Value(2.2), Value(0.7), ({ const Value t57235[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31375, undefined, t57235, uint32_t(1)); }), Value(true)}; invoke(t57233, NM(476), SITE(35679), t57234, uint32_t(6)); }); });
Value g_31380 = ({ const Value t57236 = c2_31376; ({ const Value t57237[] = {({ const Value t57238 = P15_31373; ({ const Value t57239[] = {Value(0.0)}; invoke(t57238, NM(477), SITE(35680), t57239, uint32_t(1)); }); }), ({ const Value t57240 = P15_31373; ({ const Value t57241[] = {Value(y_31379)}; invoke(t57240, NM(560), SITE(35681), t57241, uint32_t(1)); }); }), ({ const Value t57242 = P15_31373; ({ const Value t57243[] = {Value((d_31378 * 8.0))}; invoke(t57242, NM(477), SITE(35682), t57243, uint32_t(1)); }); }), ({ const Value t57244 = P15_31373; ({ const Value t57245[] = {Value(0.0)}; invoke(t57244, NM(560), SITE(35683), t57245, uint32_t(1)); }); })}; invoke(t57236, NM(301), SITE(35684), t57237, uint32_t(4)); }); });
(void)({ const Value t57246 = g_31380; ({ const Value t57247[] = {Value(0.0), ({ const Value t57248 = K2_31368; ({ const Value t57249[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t57248, NM(555), SITE(35685), t57249, uint32_t(2)); }); })}; invoke(t57246, NM(45), SITE(35686), t57247, uint32_t(2)); }); });
(void)({ const Value t57250 = g_31380; ({ const Value t57251[] = {Value(1.0), ({ const Value t57252 = K2_31368; ({ const Value t57253[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t57252, NM(555), SITE(35687), t57253, uint32_t(2)); }); })}; invoke(t57250, NM(45), SITE(35688), t57251, uint32_t(2)); }); });
(void)({ const Value t57254 = g_31380; set(c2_31376, NM(27), t57254, SITE(35689)); t57254; });
(void)({ const Value t57255 = c2_31376; invoke(t57255, NM(119), SITE(35690), nullptr, uint32_t(0)); });
(void)({ const Value t57256 = c2_31376; ({ const Value t57257[] = {({ const Value t57258 = P15_31373; ({ const Value t57259[] = {Value((-0.9))}; invoke(t57258, NM(477), SITE(35691), t57259, uint32_t(1)); }); }), ({ const Value t57260 = P15_31373; ({ const Value t57261[] = {Value(y_31379)}; invoke(t57260, NM(560), SITE(35692), t57261, uint32_t(1)); }); })}; invoke(t57256, NM(326), SITE(35693), t57257, uint32_t(2)); }); });
(void)({ const Value t57262 = c2_31376; ({ const Value t57263[] = {({ const Value t57264 = P15_31373; ({ const Value t57265[] = {Value(0.9)}; invoke(t57264, NM(477), SITE(35694), t57265, uint32_t(1)); }); }), ({ const Value t57266 = P15_31373; ({ const Value t57267[] = {Value(y_31379)}; invoke(t57266, NM(560), SITE(35695), t57267, uint32_t(1)); }); })}; invoke(t57262, NM(276), SITE(35696), t57263, uint32_t(2)); }); });
(void)({ const Value t57268 = c2_31376; ({ const Value t57269[] = {({ const Value t57270 = P15_31373; ({ const Value t57271[] = {Value(((d_31378 * 8.0) + 5.0))}; invoke(t57270, NM(477), SITE(35697), t57271, uint32_t(1)); }); }), ({ const Value t57272 = P15_31373; ({ const Value t57273[] = {Value(0.0)}; invoke(t57272, NM(560), SITE(35698), t57273, uint32_t(1)); }); })}; invoke(t57268, NM(276), SITE(35699), t57269, uint32_t(2)); }); });
(void)({ const Value t57274 = c2_31376; ({ const Value t57275[] = {({ const Value t57276 = P15_31373; ({ const Value t57277[] = {Value(((d_31378 * 8.0) - 5.0))}; invoke(t57276, NM(477), SITE(35700), t57277, uint32_t(1)); }); }), ({ const Value t57278 = P15_31373; ({ const Value t57279[] = {Value(0.0)}; invoke(t57278, NM(560), SITE(35701), t57279, uint32_t(1)); }); })}; invoke(t57274, NM(276), SITE(35702), t57275, uint32_t(2)); }); });
(void)({ const Value t57280 = c2_31376; invoke(t57280, NM(204), SITE(35703), nullptr, uint32_t(0)); });
(void)({ const Value t57281 = TX(2331); set(c2_31376, NM(27), t57281, SITE(35704)); t57281; });
for (Walk t57282(listed({Value((-0.7)), Value(0.1)})); t57282.next();) { Value x_31381 = t57282.now();
(void)({ const Value t57283 = c2_31376; ({ const Value t57284[] = {({ const Value t57285 = P15_31373; ({ const Value t57286[] = {x_31381}; invoke(t57285, NM(477), SITE(35705), t57286, uint32_t(1)); }); }), ({ const Value t57287 = P15_31373; ({ const Value t57288[] = {Value((y_31379 + 0.4))}; invoke(t57287, NM(560), SITE(35706), t57288, uint32_t(1)); }); }), Value((0.6 * num(m3_31374))), Value((0.32 * num(m3_31374)))}; invoke(t57283, NM(46), SITE(35707), t57284, uint32_t(4)); }); });
}
(void)({ const Value t57289[] = {K2_31368, ({ const Value t57290 = P15_31373; ({ const Value t57291[] = {Value(0.0)}; invoke(t57290, NM(477), SITE(35708), t57291, uint32_t(1)); }); }), ({ const Value t57292 = P15_31373; ({ const Value t57293[] = {Value((y_31379 + 0.2))}; invoke(t57292, NM(560), SITE(35709), t57293, uint32_t(1)); }); }), Value((3.4 * num(m3_31374))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_3175, undefined, t57289, uint32_t(6)); });
(void)({ const Value t57296 = ({ const Value t57294 = K2_31368; ({ const Value t57295[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t57294, NM(555), SITE(35710), t57295, uint32_t(2)); }); }); set(c2_31376, NM(27), t57296, SITE(35711)); t57296; });
{ double i_31382 = 0.0;
for (; (i_31382 < 16.0); (i_31382 = (i_31382 + 1.0))) {
{
const Value t57298 = listOf(f418(time_31377, Value(0.03), Value(i_31382), Value(19.0))); Value u_31383 = element(t57298, 0.0); Value r5_31384 = element(t57298, 1.0); double Y_31385 = (y_31379 * (1.0 - num(u_31383))); double w_31386 = (1.0 + ((1.0 - (Y_31385 / y_31379)) * 5.0));
(void)({ const Value t57299 = c2_31376; ({ const Value t57300[] = {({ const Value t57301 = P15_31373; ({ const Value t57302[] = {Value(({ double t57304 = ((d_31378 * 8.0) * num(u_31383)); (t57304 + (((num(({ const Value t57303[] = {Value(1.0)}; call(r5_31384, undefined, t57303, uint32_t(1)); })) - 0.5) * 1.6) * w_31386)); }))}; invoke(t57301, NM(477), SITE(35712), t57302, uint32_t(1)); }); }), ({ const Value t57305 = P15_31373; ({ const Value t57306[] = {Value(Y_31385)}; invoke(t57305, NM(560), SITE(35713), t57306, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t57299, NM(46), SITE(35714), t57300, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3515(const Call& c) { (void)c;  return Value(f3515(c[0], c[1], c[2], c[3], c[4])); }
// rock3 117657
Value f3528(double z_31468, double u_31469, Value K2_31431, Value Q6_31432, Value mixc18_31436, Value fog_31448, Value day17_31443) { 
return ({ Value t57559 = ({ const Value t57557[] = {f3523(u_31469, mixc18_31436, day17_31443), fog_31448, Value((u_31469 * 0.4))}; call(mixc18_31436, undefined, t57557, uint32_t(3)); }); f3428(K2_31431, Q6_31432, Value(z_31468), t57559, ({ const Value t57558[] = {f3524(u_31469, mixc18_31436, day17_31443), fog_31448, Value((u_31469 * 0.3))}; call(mixc18_31436, undefined, t57558, uint32_t(3)); })); });
}
// function 121340
Value w3738(const Call& c) { (void)c;   const double i_33044 = num(c.fn->held_()[0]); const Value K2_33040 = c.fn->held_()[1];  Value q2_33059 = c[0]; 
return Value((!equal(q2_33059, Value(f3736((i_33044 - 1.0), K2_33040))) && !equal(q2_33059, Value(f3736((i_33044 + 1.0), K2_33040)))));
}
// function 122397
Value w3766(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_33249 = c.fn->held_()[0]; const Value o_33274 = c.fn->held_()[1]; const Value H22_33240 = c.fn->held_()[2]; const Value Y_33227 = c.fn->held_()[3]; const Value c2_33228 = c.fn->held_()[4]; const Value x02_33224 = c.fn->held_()[5]; const Value SP_33226 = c.fn->held_()[6]; const Value sd_33237 = c.fn->held_()[7]; const Value n3_33220 = c.fn->held_()[8]; const Value i0_33222 = c.fn->held_()[9]; const Value dx_33225 = c.fn->held_()[10]; const Value z_33221 = c.fn->held_()[11]; const Value here3_33242 = c.fn->held_()[12];  Value l_33277 = c[0]; 
{ double r4_33278 = 1.0;
for (; less(Value(r4_33278), G22_33249, 0); (r4_33278 = (r4_33278 + 1.0))) {
{
bool pen__33279 = false;
{ double e_33280 = 0.0;
for (; ({ double t61456 = e_33280; less(Value(t61456), lengthOf(l_33277, SITE(38285)), 0); }); (e_33280 = (e_33280 + 1.0))) {
{
Value i_33281 = element(l_33277, e_33280); double v_33282 = (num(({ Value t61457 = add(Value(r4_33278), o_33274); add(t61457, Value(f3765(i_33281, sd_33237, n3_33220, i0_33222, dx_33225, z_33221))); })) / num(G22_33249)); double k_33283 = (((v_33282 * v_33282) * 0.45) + (v_33282 * 0.55)); double g_33284 = (({ Value t61458 = element(H22_33240, i_33281); (num(t61458) - num(element(Y_33227, i_33281))); }) / num(G22_33249));
if (((v_33282 < 0.0) || (v_33282 > 1.0))) {
{
(void)(pen__33279 = false);
continue;
}
}
if ((g_33284 < 1.3)) {
{
if (pen__33279) {
{
Value q2_33285 = ({ double t61459 = (num(i_33281) - 1.0); f3763(Value(t61459), i_33281, (1.3 * num(G22_33249)), here3_33242, H22_33240, Y_33227, x02_33224, SP_33226); });
if (truthy(q2_33285)) {
(void)({ const Value t61460 = c2_33228; ({ const Value t61461[] = {element(q2_33285, 0.0), ({ const Value t61462[] = {element(q2_33285, 1.0), element(q2_33285, 2.0), Value(k_33283)}; call(G.mix3_265, undefined, t61462, uint32_t(3)); })}; invoke(t61460, NM(276), SITE(38286), t61461, uint32_t(2)); }); });
}
}
}
(void)(pen__33279 = false);
continue;
}
}
if (truthy(({ const bool t61463 = !pen__33279; !t61463 ? Value(t61463) : Value(e_33280); }))) {
{
Value q2_33286 = ({ double t61464 = (num(i_33281) - 1.0); f3763(i_33281, Value(t61464), (1.3 * num(G22_33249)), here3_33242, H22_33240, Y_33227, x02_33224, SP_33226); });
if (truthy(q2_33286)) {
{
(void)({ const Value t61465 = c2_33228; ({ const Value t61466[] = {element(q2_33286, 0.0), ({ const Value t61467[] = {element(q2_33286, 1.0), element(q2_33286, 2.0), Value(k_33283)}; call(G.mix3_265, undefined, t61467, uint32_t(3)); })}; invoke(t61465, NM(326), SITE(38287), t61466, uint32_t(2)); }); });
(void)(pen__33279 = true);
}
}
}
}
(void)({ const Value t61468 = c2_33228; const Value t61469 = element(t61468, (pen__33279 ? TX(257) : TX(258))); ({ const Value t61470[] = {add(x02_33224, Value((num(i_33281) * num(SP_33226)))), ({ const Value t61471[] = {element(Y_33227, i_33281), element(H22_33240, i_33281), Value(k_33283)}; call(G.mix3_265, undefined, t61471, uint32_t(3)); })}; call(t61469, t61468, t61470, uint32_t(2)); }); });
(void)(pen__33279 = true);
}
} }
}
} }
return undefined;
}
// function 122791
Value w3799(const Call& c) { (void)c;   Box* i_33518 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_33532 = num(c.fn->held_()[1]);  Value q2_33550 = c[0]; 
return Value((({ Value t61930 = get(q2_33550, NM(495), SITE(38582)); equal(t61930, i_33518->v); }) && less(get(q2_33550, NM(997), SITE(38583)), Value((W9_33532 - 0.01)), 3)));
}
// function 123736
Value w3899(const Call& c) { (void)c;     Value q3_34271 = c[0]; 
return Value(((equal(get(q3_34271, NM(256), SITE(39484)), TX(2108)) || equal(get(q3_34271, NM(256), SITE(39485)), TX(2392))) ? 1.0 : 0.0));
}
// has10 123780
Value w3905(const Call& c) { (void)c;   const Value l_34307 = c.fn->held_()[0];  Value q2_34310 = restArgs(c, 0); 
return ({ const Value t63921 = l_34307; ({ const Value t63922[] = {Value(function(w3906, "", 1, {q2_34310}, 2))}; invoke(t63921, NM(73), SITE(39536), t63922, uint32_t(1)); }); });
}
// arcadegate 124316
Value f3945(Value K2_34565, Value i_34566, Value T6_34567) { Globals& G = *now_; 
Value P15_34568 = ({ const Value t64676[] = {K2_34565, T6_34567}; call(G.at10_4012, undefined, t64676, uint32_t(2)); }); Value f3_34569 = ({ const Value t64677[] = {K2_34565}; call(G.near6_3171, undefined, t64677, uint32_t(1)); }); const Value t64678 = K2_34565; needObject(t64678); Value L5_34570 = get(t64678, NM(207), SITE(39877)); Value c2_34571 = get(t64678, NM(186), SITE(39878)); Value s2_34572 = get(i_34566, NM(492), SITE(39879)); Value n3_34573 = ({ const Value t64679[] = {K2_34565}; call(G.eve3_3904, undefined, t64679, uint32_t(1)); }); Value name_34574 = ({ Value t64681 = listed({TX(2483), TX(2484), TX(2485), TX(2486)}); element(t64681, ({ const Value t64680[] = {s2_34572, Value(4.0)}; call(G.mod2_3958, undefined, t64680, uint32_t(2)); })); });
Value signs_34575 = Value(array());
{ Box* q2_34577 = box(Value(0.0));
for (bool t64682 = false;; t64682 = true) { if (t64682) { q2_34577 = box(q2_34577->v); (q2_34577->v = Value((num(q2_34577->v) + 1.0)));
 } if (!less(q2_34577->v, Value(5.0), 2)) break;
{
double k_34578 = (1.0 - (num(q2_34577->v) * 0.13)); double y_34579 = (1.6 * (1.0 - k_34578));
(void)({ const Value t64683 = P15_34568; ({ const Value t64684[] = {listed({listed({Value(((-5.6) * k_34578)), Value(y_34579)}), listed({Value(((-5.6) * k_34578)), Value(((6.0 * k_34578) + y_34579))}), listed({Value(((-5.4) * k_34578)), Value(((9.0 * k_34578) + y_34579)), Value(0.0), Value(((9.2 * k_34578) + y_34579))}), listed({Value((5.4 * k_34578)), Value(((9.0 * k_34578) + y_34579)), Value((5.6 * k_34578)), Value(((6.0 * k_34578) + y_34579))}), listed({Value((5.6 * k_34578)), Value(y_34579)})}), ({ const Value t64685 = K2_34565; ({ const Value t64686[] = {({ const Value t64687 = K2_34565; ({ const Value t64688[] = {({ const Value t64689 = K2_34565; ({ const Value t64690[] = {({ const Value t64691 = L5_34570; ({ const Value t64692[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t64691, NM(193), SITE(39880), t64692, uint32_t(1)); }); }), G.BLACK21_3887, Value((0.1 * num(q2_34577->v)))}; invoke(t64689, NM(556), SITE(39881), t64690, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_34573))))}; invoke(t64687, NM(556), SITE(39882), t64688, uint32_t(3)); }); })}; invoke(t64685, NM(555), SITE(39883), t64686, uint32_t(1)); }); })}; invoke(t64683, NM(747), SITE(39884), t64684, uint32_t(2)); }); });
for (Walk t64693(listed({Value((-1.0)), Value(1.0)})); t64693.next();) { Value d_34580 = t64693.now();
(void)({ const Value t64694 = signs_34575; ({ const Value t64695[] = {Value(function(w3946, "", 0, {Value(reinterpret_cast<uint64_t>(q2_34577), 0), K2_34565, P15_34568, d_34580, Value(k_34578), Value(y_34579), s2_34572}, 2))}; invoke(t64694, NM(1181), SITE(39885), t64695, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t64696 = P15_34568; ({ const Value t64697[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t64698 = K2_34565; ({ const Value t64699[] = {({ const Value t64700 = K2_34565; ({ const Value t64701[] = {({ const Value t64702 = L5_34570; ({ const Value t64703[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t64702, NM(193), SITE(39886), t64703, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_34573))))}; invoke(t64700, NM(556), SITE(39887), t64701, uint32_t(3)); }); })}; invoke(t64698, NM(555), SITE(39888), t64699, uint32_t(1)); }); }), Value(false)}; invoke(t64696, NM(562), SITE(39889), t64697, uint32_t(3)); }); });
for (Walk t64704(listed({Value((-1.0)), Value(1.0)})); t64704.next();) { Value d_34582 = t64704.now();
{ double q2_34583 = 0.0;
for (; (q2_34583 < 5.0); (q2_34583 = (q2_34583 + 1.0))) {
{
double k_34584 = (1.0 - (q2_34583 * 0.13)); double k2_34585 = (k_34584 - 0.115); double y_34586 = (1.6 * (1.0 - k_34584)); double y2_34587 = (1.6 * (1.0 - k2_34585));
(void)({ const Value t64706 = P15_34568; ({ const Value t64707[] = {listed({listed({Value(((num(d_34582) * 5.55) * k_34584)), Value(y_34586)}), listed({Value(((num(d_34582) * 5.55) * k2_34585)), Value(y2_34587)}), listed({Value(((num(d_34582) * 5.55) * k2_34585)), Value((y2_34587 + (2.5 * k2_34585)))}), listed({Value(((num(d_34582) * 5.55) * k_34584)), Value((y_34586 + (2.5 * k_34584)))})}), ({ const Value t64708 = K2_34565; ({ const Value t64709[] = {({ const Value t64710 = K2_34565; ({ const Value t64711[] = {({ const Value t64712 = K2_34565; ({ const Value t64713[] = {({ const Value t64714 = L5_34570; ({ const Value t64715[] = {({ Value t64717 = G.BAND_3891; element(t64717, ({ const Value t64716[] = {add(add(s2_34572, Value((q2_34583 * 3.0))), d_34582), Value(8.0)}; call(G.mod2_3958, undefined, t64716, uint32_t(2)); })); })}; invoke(t64714, NM(193), SITE(39890), t64715, uint32_t(1)); }); }), ({ const Value t64718 = K2_34565; ({ const Value t64719[] = {G.WARM25_3885, get(L5_34570, NM(104), SITE(39891)), Value(0.4)}; invoke(t64718, NM(556), SITE(39892), t64719, uint32_t(3)); }); }), Value(0.55)}; invoke(t64712, NM(556), SITE(39893), t64713, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_34573)))}; invoke(t64710, NM(556), SITE(39894), t64711, uint32_t(3)); }); })}; invoke(t64708, NM(555), SITE(39895), t64709, uint32_t(1)); }); }), Value(false)}; invoke(t64706, NM(562), SITE(39896), t64707, uint32_t(3)); }); });
}
} }
}
for (Walk t64720(signs_34575); t64720.next();) { Value g_34588 = t64720.now();
(void)call(g_34588, undefined, nullptr, uint32_t(0));
}
{ double e_34589 = 0.0;
for (; (e_34589 < 5.0); (e_34589 = (e_34589 + 1.0))) {
(void)({ const Value t64722[] = {K2_34565, get(i_34566, NM(103), SITE(39897)), add(get(i_34566, NM(493), SITE(39898)), Value(0.1)), Value(({ double t64723 = (num(s2_34572) * 9.0); (t64723 + e_34589); })), Value(9.0), Value((0.9 + (0.1 * e_34589))), made(SHAPE(229), {Value(0.86)})}; call(G.goes_4016, undefined, t64722, uint32_t(7)); });
} }
for (Walk t64724(listed({Value((-1.0)), Value(1.0)})); t64724.next();) { Value d_34590 = t64724.now();
(void)({ const Value t64725 = P15_34568; ({ const Value t64726[] = {Value(((num(d_34590) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t64727[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_34569, undefined, t64727, uint32_t(1)); })}; invoke(t64725, NM(476), SITE(39899), t64726, uint32_t(5)); }); });
}
(void)({ const Value t64728 = P15_34568; ({ const Value t64729[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t64730[] = {K2_34565, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3906, undefined, t64730, uint32_t(3)); })}; invoke(t64728, NM(747), SITE(39900), t64729, uint32_t(2)); }); });
(void)({ const Value t64731[] = {K2_34565, P15_34568, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_34574, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(613), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate5_3910, undefined, t64731, uint32_t(9)); });
Value l_34576 = Value(array());
{ double e_34591 = 0.0;
for (; (e_34591 <= 22.0); (e_34591 = (e_34591 + 1.0))) {
{
double a2_34592 = ((M_PI * e_34591) / 22.0);
(void)({ const Value t64733 = l_34576; ({ const Value t64734[] = {listed({Value(((-std::cos(a2_34592)) * 6.7)), Value((6.0 + (std::sin(a2_34592) * 5.0)))})}; invoke(t64733, NM(2), SITE(39901), t64734, uint32_t(1)); }); });
}
} }
(void)({ const Value t64735[] = {K2_34565, P15_34568, l_34576, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_34573))), Value(1.2)}; call(G.lampRow_3234, undefined, t64735, uint32_t(6)); });
return undefined;
}
Value w3945(const Call& c) { (void)c;  return Value(f3945(c[0], c[1], c[2])); }
// land2 129233
Value f4064(Value a2_35612, Value b_35613, Value sc_35560, Value out10_35562, Value q2_35587, Value v_35598, Value side8_35576, double X_35581) { 
return ({ const Value t67030 = sc_35560; ({ const Value t67031[] = {out10_35562, ({ Value t67034 = ({ Value t67033 = get(q2_35587, NM(7), SITE(41126)); add(t67033, Value(({ Value t67032 = get(q2_35587, NM(186), SITE(41127)); (num(t67032) * num(add(v_35598, Value((num(side8_35576) * num(b_35613)))))); }))); }); add(t67034, Value((num(get(q2_35587, NM(126), SITE(41128))) * num(a2_35612)))); }), Value(({ Value t67037 = ({ Value t67036 = get(q2_35587, NM(493), SITE(41129)); add(t67036, Value(({ Value t67035 = get(q2_35587, NM(126), SITE(41130)); (num(t67035) * num(add(v_35598, Value((num(side8_35576) * num(b_35613)))))); }))); }); (num(t67037) - (num(get(q2_35587, NM(186), SITE(41131))) * num(a2_35612))); })), add(Value(X_35581), a2_35612)}; invoke(t67030, NM(175), SITE(41132), t67031, uint32_t(4)); }); });
}
// q2 130427
Value f4275(Value x_37059, Value y_37060) { 
return listed({Value((num(x_37059) * 4.0)), Value((num(y_37060) * 4.0))});
}
// function 132019
Value w4396(const Call& c) { Globals& G = *now_; (void)c;   const Value e_37965 = c.fn->held_()[0]; const double m3_37960 = num(c.fn->held_()[1]);  Value h4_37968 = c[0]; 
return Value((equal(get(h4_37968, NM(271), SITE(43913)), e_37965) && ({ double t71277 = std::fabs((num(get(h4_37968, NM(477), SITE(43914))) - m3_37960)); less(Value(t71277), get(({ const Value t71276[] = {h4_37968}; call(G.niche_1019, undefined, t71276, uint32_t(1)); }), NM(295), SITE(43915)), 0); })));
}
// skin3 134532
Value f4446(Value site_38428, Value a2_38429, Value b_38430, Value finish2_38431) { Globals& G = *now_; if (missing(finish2_38431)) finish2_38431 = Value((-999.0)); 
Value out10_38432 = Value(array()); const Value t71654 = listOf(G.EDGE4_4401); Value L5_38433 = element(t71654, 0.0); Value R6_38434 = element(t71654, 1.0); Value q2_38435 = get(site_38428, NM(749), SITE(44123));
if (((equal(q2_38435, TX(46)) || equal(q2_38435, TX(2601))) || equal(q2_38435, TX(2602)))) {
{
double d_38457 = (equal(q2_38435, TX(2602)) ? 10.0 : 5.0);
(void)f4448(d_38457, 0.0, Value(function(w4452, "", 3, {q2_38435, L5_38433, R6_38434, out10_38432, Value(d_38457)}, 2)), a2_38429, b_38430);
(void)f4451(Value((-1.85)), MISSING, MISSING, out10_38432, a2_38429, b_38430);
}
}
if ((equal(q2_38435, TX(53)) || equal(q2_38435, TX(2603)))) {
{
(void)f4448(9.0, 1.0, Value(function(w4453, "", 3, {q2_38435, L5_38433, out10_38432, R6_38434}, 2)), a2_38429, b_38430);
if (equal(q2_38435, TX(53))) {
(void)f4448(17.0, 2.0, Value(function(w4455, "", 3, {out10_38432, L5_38433, R6_38434}, 2)), a2_38429, b_38430);
} else {
(void)f4448(46.0, 3.0, Value(function(w4456, "", 3, {out10_38432}, 2)), a2_38429, b_38430);
}
}
}
if (equal(q2_38435, TX(913))) {
{
Value lime_38486 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH3_38487 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4448(58.0, 8.0, Value(function(w4464, "", 3, {L5_38433, R6_38434, out10_38432}, 2)), a2_38429, b_38430);
(void)f4448(8.0, 9.0, Value(function(w4465, "", 3, {L5_38433, out10_38432}, 2)), a2_38429, b_38430);
(void)f4448(6.0, 10.0, Value(function(w4467, "", 3, {L5_38433, out10_38432}, 2)), a2_38429, b_38430);

for (Walk t71655(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t71655.next();) { const Value t71656 = listOf(t71655.now()); Value X_38556 = element(t71656, 0.0); Value l_38557 = element(t71656, 1.0); Value o_38558 = element(t71656, 2.0); Value w_38559 = element(t71656, 3.0);
if ((({ Value t71657 = add(X_38556, l_38557); less(t71657, Value((num(a2_38429) - 8.0)), 1); }) && less(X_38556, add(b_38430, Value(1.0)), 0))) {
(void)f4468(X_38556, l_38557, o_38558, w_38559, out10_38432);
}
}
(void)f4448(17.0, 11.0, Value(function(w4469, "", 3, {L5_38433, out10_38432}, 2)), a2_38429, b_38430);
if (truthy(({ const Value t71658 = get(site_38428, NM(1851), SITE(44124)); !t71658.none() ? t71658 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_38429) - 1.0)) && less(Value(131.0), b_38430, 0))) {
{
(void)({ const Value t71659 = out10_38432; ({ const Value t71660[] = {made(SHAPE(680), {listed({listed({Value(128.6), L5_38433}), listed({Value(134.0), L5_38433}), listed({Value(134.6), R6_38434}), listed({Value(129.2), R6_38434})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t71659, NM(2), SITE(44125), t71660, uint32_t(1)); }); });
(void)({ const Value t71661 = out10_38432; ({ const Value t71662[] = {made(SHAPE(680), {listed({listed({Value(130.0), L5_38433}), listed({Value(132.4), L5_38433}), listed({Value(132.8), R6_38434}), listed({Value(130.5), R6_38434})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t71661, NM(2), SITE(44126), t71662, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_38429) - 1.0)) && less(Value(66.0), b_38430, 0))) {
{
double k_38570 = 0.07; Value c2_38571 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t71663(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_38570), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_38570), Value(k_38570), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_38570), Value(0.004), Value(0.74)})})); t71663.next();) { const Value t71664 = listOf(t71663.now()); Value x02_38572 = element(t71664, 0.0); Value x12_38573 = element(t71664, 1.0); Value y02_38574 = element(t71664, 2.0); Value y12_38575 = element(t71664, 3.0); Value g_38576 = element(t71664, 4.0);
(void)({ Value t71666 = listed({listed({x02_38572, L5_38433}), listed({x12_38573, L5_38433}), listed({x12_38573, R6_38434}), listed({x02_38572, R6_38434})}); Value t71667 = ({ const Value t71665[] = {c2_38571, g_38576}; call(G.dim10_4378, undefined, t71665, uint32_t(2)); }); f4458(t71666, t71667, 6.0, listed({y02_38574, y12_38575, y12_38575, y02_38574}), out10_38432); });
}
{ double i_38577 = 0.0;
for (; (i_38577 < 8.0); (i_38577 = (i_38577 + 1.0))) {
if (!(i_38577 == 3.0)) {
{
Value o_38578 = ({ Value t71671 = ({ Value t71669 = add(L5_38433, Value(0.5)); add(t71669, Value((i_38577 * 1.24))); }); add(t71671, Value((0.1 * num(({ const Value t71670[] = {Value(i_38577), Value(651.0)}; call(G.hash_268, undefined, t71670, uint32_t(2)); }))))); }); double w_38579 = (0.4 + (0.16 * num(({ const Value t71672[] = {Value(i_38577), Value(652.0)}; call(G.hash_268, undefined, t71672, uint32_t(2)); }))));
(void)({ Value t71674 = listed({listed({Value(65.45), o_38578}), listed({Value(65.75), add(o_38578, Value(0.05))}), listed({Value(65.75), add(o_38578, Value(w_38579))}), listed({Value(65.45), Value((num(add(o_38578, Value(w_38579))) - 0.06))})}); Value t71675 = ({ const Value t71673[] = {lime_38486, Value(0.8)}; call(G.dim10_4378, undefined, t71673, uint32_t(2)); }); f4458(t71674, t71675, 7.0, listed({Value(0.02), Value((k_38570 + 0.006)), Value((k_38570 + 0.006)), Value(0.02)}), out10_38432); });
(void)({ Value t71677 = listed({listed({Value(65.75), add(o_38578, Value(0.05))}), listed({Value(66.2), add(o_38578, Value(0.1))}), listed({Value(66.2), add(add(o_38578, Value(w_38579)), Value(0.04))}), listed({Value(65.75), add(o_38578, Value(w_38579))})}); Value t71678 = ({ const Value t71676[] = {lime_38486, Value(0.76)}; call(G.dim10_4378, undefined, t71676, uint32_t(2)); }); f4458(t71677, t71678, 7.0, listed({Value((k_38570 + 0.006)), Value((k_38570 + 0.006)), Value((k_38570 + 0.006)), Value((k_38570 + 0.006))}), out10_38432); });
}
}
} }
}
}
}
}
(void)f4448(1.6, 12.0, Value(function(w4470, "", 3, {L5_38433, R6_38434, EARTH3_38487, out10_38432}, 2)), a2_38429, b_38430);
(void)f4448(12.0, 13.0, Value(function(w4472, "", 3, {L5_38433, R6_38434, out10_38432}, 2)), a2_38429, b_38430);
if (less(a2_38429, Value(24.0), 0)) {
{
for (Walk t71679(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t71679.next();) { const Value t71680 = listOf(t71679.now()); Value o_38604 = element(t71680, 0.0); Value x_38605 = element(t71680, 1.0); Value l_38606 = element(t71680, 2.0); Value v_38607 = element(t71680, 3.0);
if ((less(x_38605, a2_38429, 3) && less(x_38605, b_38430, 0))) {
(void)({ const Value t71681 = out10_38432; ({ const Value t71682[] = {made(SHAPE(681), {listed({listed({x_38605, o_38604}), listed({add(x_38605, Value((num(l_38606) * 0.5))), add(o_38604, Value(0.05))}), listed({add(x_38605, l_38606), ({ Value t71683 = add(o_38604, Value(0.02)); add(t71683, Value((0.12 * (num(v_38607) - 0.5)))); })})}), Value(0.19), listed({v_38607, v_38607, v_38607}), Value(2.0)})}; invoke(t71681, NM(2), SITE(44127), t71682, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_38429, Value(1.0), 0) && less(b_38430, Value((-1.0)), 1))) {
{ double i_38608 = 0.0;
for (; (i_38608 < 8.0); (i_38608 = (i_38608 + 1.0))) {
{
Value o0_38609 = ({ Value t71685 = add(L5_38433, Value(0.5)); add(t71685, Value((i_38608 * 1.2))); }); double w_38611 = (0.1 + (0.05 * num(({ const Value t71686[] = {Value(i_38608), Value(659.0)}; call(G.hash_268, undefined, t71686, uint32_t(2)); }))));
(void)({ Value t71688 = listed({listed({Value((f4473(i_38608) - w_38611)), o0_38609}), listed({Value((f4473(i_38608) + w_38611)), o0_38609}), listed({Value((f4473((i_38608 + 1.0)) + w_38611)), add(o0_38609, Value(1.16))}), listed({Value((f4473((i_38608 + 1.0)) - w_38611)), add(o0_38609, Value(1.16))})}); f4458(t71688, ({ const Value t71687[] = {lime_38486, Value((truthy(double(i32(i_38608) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim10_4378, undefined, t71687, uint32_t(2)); }), 7.0, undefined, out10_38432); });
if ((i_38608 < 5.0)) {
(void)({ Value t71690 = listed({listed({Value((f4473(i_38608) - 0.62)), add(o0_38609, Value(0.1))}), listed({Value((f4473(i_38608) - 0.52)), add(o0_38609, Value(0.1))}), listed({Value((f4473((i_38608 + 1.0)) - 0.5)), add(o0_38609, Value(1.2))}), listed({Value((f4473((i_38608 + 1.0)) - 0.6)), add(o0_38609, Value(1.2))})}); f4458(t71690, ({ const Value t71689[] = {lime_38486, Value(0.8)}; call(G.dim10_4378, undefined, t71689, uint32_t(2)); }), 7.0, undefined, out10_38432); });
}
}
} }
}
{

(void)f4448(1.5, 14.0, Value(function(w4476, "", 3, {lime_38486, out10_38432}, 2)), a2_38429, b_38430);
if ((less(Value(86.0), a2_38429, 3) && less(Value(86.0), b_38430, 0))) {
for (Walk t71691(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t71691.next();) { const Value t71692 = listOf(t71691.now()); Value x_38622 = element(t71692, 0.0); Value o_38623 = element(t71692, 1.0); Value r4_38624 = element(t71692, 2.0);
(void)f4458(listed({listed({Value((num(x_38622) - num(r4_38624))), Value((num(o_38623) - (num(r4_38624) * 0.5)))}), listed({add(x_38622, Value((num(r4_38624) * 0.4))), Value((num(o_38623) - num(r4_38624)))}), listed({add(x_38622, r4_38624), add(o_38623, Value((num(r4_38624) * 0.6)))}), listed({Value((num(x_38622) - (num(r4_38624) * 0.5))), add(o_38623, r4_38624)})}), lime_38486, 7.0, undefined, out10_38432);
}
}
}
if ((less(finish2_38431, a2_38429, 3) && less(finish2_38431, b_38430, 0))) {
{
{ Box* i_38625 = box(Value(0.0));
for (bool t71693 = false;; t71693 = true) { if (t71693) { i_38625 = box(i_38625->v); (i_38625->v = Value((num(i_38625->v) + 1.0)));
 } if (!less(i_38625->v, Value(11.0), 0)) break;
for (Walk t71694(listed({Value(0.0), Value(1.0)})); t71694.next();) { Value j_38626 = t71694.now();
if (truthy(double(i32(num(add(i_38625->v, j_38626))) & i32(1.0)))) {
{
double w_38627 = (((num(R6_38434) - num(L5_38433)) - 0.8) / 11.0); Value o_38628 = ({ Value t71695 = add(L5_38433, Value(0.4)); add(t71695, Value((num(i_38625->v) * w_38627))); }); Value g_38629 = Value(function(w4478, "g", 0, {Value(reinterpret_cast<uint64_t>(i_38625), 0), j_38626}, 2)); Value x_38630 = add(finish2_38431, Value((num(j_38626) * 0.74)));
(void)({ Value t71709 = listed({listed({add(x_38630, ({ const Value t71696[] = {Value(0.0)}; call(g_38629, undefined, t71696, uint32_t(1)); })), add(o_38628, ({ const Value t71697[] = {Value(1.0)}; call(g_38629, undefined, t71697, uint32_t(1)); }))}), listed({({ Value t71699 = add(x_38630, Value(0.72)); add(t71699, ({ const Value t71698[] = {Value(2.0)}; call(g_38629, undefined, t71698, uint32_t(1)); })); }), add(o_38628, ({ const Value t71700[] = {Value(3.0)}; call(g_38629, undefined, t71700, uint32_t(1)); }))}), listed({({ Value t71702 = add(x_38630, Value(0.74)); add(t71702, ({ const Value t71701[] = {Value(4.0)}; call(g_38629, undefined, t71701, uint32_t(1)); })); }), ({ Value t71704 = add(o_38628, Value(w_38627)); add(t71704, ({ const Value t71703[] = {Value(5.0)}; call(g_38629, undefined, t71703, uint32_t(1)); })); })}), listed({add(x_38630, ({ const Value t71705[] = {Value(6.0)}; call(g_38629, undefined, t71705, uint32_t(1)); })), ({ Value t71707 = add(o_38628, Value(w_38627)); add(t71707, ({ const Value t71706[] = {Value(7.0)}; call(g_38629, undefined, t71706, uint32_t(1)); })); })})}); f4458(t71709, ({ const Value t71708[] = {lime_38486, Value((truthy(double(i32(num(i_38625->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim10_4378, undefined, t71708, uint32_t(2)); }), 7.0, undefined, out10_38432); });
}
}
}
} }
}
}
(void)({ const Value t71710 = out10_38432; ({ const Value t71711[] = {Value(function(w4479, "", 2, {}, 2))}; invoke(t71710, NM(78), SITE(44128), t71711, uint32_t(1)); }); });
}
}
if (equal(q2_38435, TX(2604))) {
{
(void)f4448(8.0, 11.0, Value(function(w4480, "", 3, {L5_38433, R6_38434, out10_38432}, 2)), a2_38429, b_38430);
(void)f4451(Value((-1.85)), 0.78, 0.03, out10_38432, a2_38429, b_38430);
for (Walk t71712(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71712.next();) { Value o_38642 = t71712.now();
(void)f4451(o_38642, 0.93, 0.34, out10_38432, a2_38429, b_38430);
}
(void)f4448(11.0, 12.0, Value(function(w4481, "", 3, {L5_38433, R6_38434, out10_38432}, 2)), a2_38429, b_38430);
(void)f4448(24.0, 13.0, Value(function(w4482, "", 2, {out10_38432}, 2)), a2_38429, b_38430);
if (((48.0 >= (num(a2_38429) - 1.0)) && less(Value(48.0), b_38430, 0))) {
{
(void)({ const Value t71713 = out10_38432; ({ const Value t71714[] = {made(SHAPE(682), {listed({listed({Value(47.84), L5_38433}), listed({Value(48.16), L5_38433}), listed({Value(48.16), R6_38434}), listed({Value(47.84), R6_38434})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t71713, NM(2), SITE(44129), t71714, uint32_t(1)); }); });
(void)f4450(Value(48.0), 0.4, 0.05, out10_38432, L5_38433, R6_38434);
{ double i_38660 = 0.0;
for (; (i_38660 < 17.0); (i_38660 = (i_38660 + 1.0))) {
for (Walk t71716(listed({Value(47.88), Value(48.07)})); t71716.next();) { Value x_38661 = t71716.now();
(void)({ const Value t71717 = out10_38432; ({ const Value t71718[] = {made(SHAPE(682), {listed({listed({x_38661, ({ Value t71719 = add(L5_38433, Value(0.3)); add(t71719, Value((i_38660 * 0.6))); })}), listed({add(x_38661, Value(0.06)), ({ Value t71720 = add(L5_38433, Value(0.3)); add(t71720, Value((i_38660 * 0.6))); })}), listed({add(x_38661, Value(0.06)), ({ Value t71721 = add(L5_38433, Value(0.42)); add(t71721, Value((i_38660 * 0.6))); })}), listed({x_38661, ({ Value t71722 = add(L5_38433, Value(0.42)); add(t71722, Value((i_38660 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t71717, NM(2), SITE(44130), t71718, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_38429, Value(1.0), 0) && less(b_38430, Value((-1.0)), 1))) {
(void)f4483((-0.09), 0.18, 1.0, L5_38433, R6_38434, out10_38432);
}
if ((((100.584 >= (num(a2_38429) - 1.0)) && less(Value(100.584), b_38430, 0)) && equal(get(site_38428, NM(1450), SITE(44131)), Value(5.0)))) {
(void)f4483(100.584, 0.26, 2.0, L5_38433, R6_38434, out10_38432);
}
if (((30.0 >= (num(a2_38429) - 6.0)) && less(Value(30.0), b_38430, 0))) {
{
(void)f4447(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_38432);
(void)f4447(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_38432);
}
}
}
}
if (equal(q2_38435, TX(1952))) {
{
(void)f4448(13.0, 4.0, Value(function(w4484, "", 3, {L5_38433, R6_38434, out10_38432}, 2)), a2_38429, b_38430);
(void)f4448(31.0, 5.0, Value(function(w4485, "", 3, {out10_38432, L5_38433, R6_38434}, 2)), a2_38429, b_38430);
}
}
if (equal(q2_38435, TX(2605))) {
{
for (Walk t71723(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71723.next();) { Value o_38682 = t71723.now();
(void)f4451(o_38682, 0.93, 0.5, out10_38432, a2_38429, b_38430);
}
(void)f4448(4.0, 6.0, Value(function(w4486, "", 3, {L5_38433, R6_38434, out10_38432}, 2)), a2_38429, b_38430);
}
}
if (equal(q2_38435, TX(1953))) {
{
for (Walk t71724(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71724.next();) { Value o_38690 = t71724.now();
(void)f4451(o_38690, 1.1, 0.45, out10_38432, a2_38429, b_38430);
}
(void)f4448(6.0, 7.0, Value(function(w4487, "", 3, {L5_38433, out10_38432}, 2)), a2_38429, b_38430);
}
}
if ((equal(get(site_38428, NM(93), SITE(44132)), Value(1.0)) && less(a2_38429, Value(30.0), 0))) {
for (Walk t71725(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t71725.next();) { Value o_38695 = t71725.now();
{ double i_38696 = 0.0;
for (; (i_38696 < 5.0); (i_38696 = (i_38696 + 1.0))) {
{
Value X_38697 = ({ double t71728 = ((-3.0) + (i_38696 * 4.2)); add(Value(t71728), ({ const Value t71727[] = {Value(i_38696), Value(660.0), Value((num(o_38695) * 10.0))}; call(G.hash_268, undefined, t71727, uint32_t(3)); })); }); double v_38698 = (equal(q2_38435, TX(2605)) ? 0.8 : 0.78);
if ((less(add(X_38697, Value(5.0)), a2_38429, 1) && less(X_38697, b_38430, 0))) {
(void)({ const Value t71729 = out10_38432; ({ const Value t71730[] = {made(SHAPE(683), {listed({listed({X_38697, Value((num(o_38695) - 0.16))}), listed({add(X_38697, Value(4.5)), Value((num(o_38695) - 0.12))}), listed({add(X_38697, Value(4.5)), add(o_38695, Value(0.12))}), listed({X_38697, add(o_38695, Value(0.16))})}), listed({Value((v_38698 + (i_38696 * 0.04))), Value((v_38698 + (i_38696 * 0.04))), Value((v_38698 + (i_38696 * 0.035)))})})}; invoke(t71729, NM(2), SITE(44133), t71730, uint32_t(1)); }); });
}
}
} }
}
}
return out10_38432;
}
// function 134554
Value w4453(const Call& c) { (void)c;   const Value q2_38435 = c.fn->held_()[0]; const Value L5_38433 = c.fn->held_()[1]; const Value out10_38432 = c.fn->held_()[2]; const Value R6_38434 = c.fn->held_()[3];  Value i_38466 = c[0]; Value X_38467 = c[1]; Value h4_38468 = c[2]; 
if (({ Value t71768 = ({ const Value t71767[] = {Value(0.0)}; call(h4_38468, undefined, t71767, uint32_t(1)); }); less(t71768, Value((equal(q2_38435, TX(53)) ? 0.75 : 0.2)), 0); })) {
{
Value o_38469 = ({ Value t71770 = add(L5_38433, Value(1.0)); add(t71770, Value((7.0 * num(({ const Value t71769[] = {Value(1.0)}; call(h4_38468, undefined, t71769, uint32_t(1)); }))))); }); Value l_38470 = Value(array());
{ double k_38471 = 0.0;
for (; (k_38471 < 4.0); (k_38471 = (k_38471 + 1.0))) {
(void)({ const Value t71772 = l_38470; ({ const Value t71773[] = {listed({add(X_38467, Value(({ double t71775 = k_38471; (t71775 * (1.0 + (2.0 * num(({ const Value t71774[] = {Value(2.0)}; call(h4_38468, undefined, t71774, uint32_t(1)); }))))); }))), add(o_38469, Value(((num(({ const Value t71776[] = {Value(3.0), Value(k_38471)}; call(h4_38468, undefined, t71776, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t71772, NM(2), SITE(44140), t71773, uint32_t(1)); }); });
} }
(void)({ const Value t71777 = out10_38432; ({ const Value t71778[] = {made(SHAPE(684), {l_38470, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t71777, NM(2), SITE(44141), t71778, uint32_t(1)); }); });
}
}
if (({ Value t71780 = ({ const Value t71779[] = {Value(4.0)}; call(h4_38468, undefined, t71779, uint32_t(1)); }); less(t71780, Value((equal(q2_38435, TX(53)) ? 0.22 : 0.3)), 0); })) {
{
double w_38472 = (1.1 + (1.5 * num(({ const Value t71781[] = {Value(7.0)}; call(h4_38468, undefined, t71781, uint32_t(1)); })))); double k_38473 = (3.5 + (6.0 * num(({ const Value t71782[] = {Value(8.0)}; call(h4_38468, undefined, t71782, uint32_t(1)); })))); bool far8_38474 = less(({ const Value t71783[] = {Value(5.0)}; call(h4_38468, undefined, t71783, uint32_t(1)); }), Value(0.5), 0); Value o_38475 = ({ Value t71786 = (far8_38474 ? add(L5_38433, Value(0.45)) : Value((-1.45))); add(t71786, Value(({ double t71785 = ((num((far8_38474 ? Value(((-2.25) - num(L5_38433))) : add(R6_38434, Value(1.0)))) - 0.45) - w_38472); (t71785 * num(({ const Value t71784[] = {Value(9.0)}; call(h4_38468, undefined, t71784, uint32_t(1)); }))); }))); }); double v_38476 = (less(({ const Value t71787[] = {Value(6.0)}; call(h4_38468, undefined, t71787, uint32_t(1)); }), Value(0.6), 0) ? 0.84 : 1.09); Value p_38478 = listed({listed({add(X_38467, Value(f4454(0.0, h4_38468))), add(o_38475, Value(f4454(1.0, h4_38468)))}), listed({add(X_38467, Value((k_38473 * 0.46))), add(o_38475, Value((f4454(2.0, h4_38468) * 0.6)))}), listed({({ Value t71788 = add(X_38467, Value(k_38473)); add(t71788, Value(f4454(3.0, h4_38468))); }), add(o_38475, Value(f4454(4.0, h4_38468)))}), listed({({ Value t71789 = add(add(X_38467, Value(k_38473)), Value(0.3)); add(t71789, Value(f4454(5.0, h4_38468))); }), ({ Value t71790 = add(o_38475, Value(w_38472)); add(t71790, Value(f4454(6.0, h4_38468))); })}), listed({add(X_38467, Value((k_38473 * 0.6))), ({ Value t71791 = add(o_38475, Value(w_38472)); add(t71791, Value((f4454(7.0, h4_38468) * 0.6))); })}), listed({({ Value t71792 = add(X_38467, Value(0.25)); add(t71792, Value(f4454(8.0, h4_38468))); }), ({ Value t71793 = add(o_38475, Value(w_38472)); add(t71793, Value(f4454(9.0, h4_38468))); })})});
(void)({ const Value t71794 = out10_38432; ({ const Value t71795[] = {made(SHAPE(683), {p_38478, listed({Value(v_38476), Value(v_38476), Value(v_38476)})}), made(SHAPE(684), {({ Arr* t71796 = array(2); spread(t71796, p_38478); t71796->push(element(p_38478, 0.0)); Value{t71796}; }), Value(0.05), listed({Value(0.66), Value(0.66), Value(0.67)})})}; invoke(t71794, NM(2), SITE(44142), t71795, uint32_t(2)); }); });
}
}
return undefined;
}
// find 134777
Value f4488(Value w_38699, Value from4_38700, Value site_38701) { 

Value s2_38703 = from4_38700;
for (Walk t72016(({ const Value t72017 = get(site_38701, NM(650), SITE(44169)); truthy(t72017) ? t72017 : Value(array()); })); t72016.next();) { Value r4_38707 = t72016.now();
{
if (!truthy(({ Value t72019; t72019 = ({ const Value t72020 = get(get(w_38699, NM(104), SITE(44170)), NM(675), SITE(44171)); if (t72020.none()) goto L72018; element(t72020, r4_38707); }); L72018: t72019; }))) {
continue;
}
bool now4_38708 = (equal(get(({ const Value t72021 = w_38699; ({ const Value t72022[] = {from4_38700, Value(12.0)}; invoke(t72021, NM(81), SITE(44172), t72022, uint32_t(2)); }); }), NM(650), SITE(44173)), r4_38707) && equal(get(({ const Value t72023 = w_38699; ({ const Value t72024[] = {add(from4_38700, Value(1500.0)), Value(12.0)}; invoke(t72023, NM(81), SITE(44174), t72024, uint32_t(2)); }); }), NM(650), SITE(44175)), r4_38707)); Value q2_38709 = (now4_38708 ? from4_38700 : ({ Value t72026; t72026 = ({ const Value t72027 = w_38699; const Value t72028 = get(t72027, NM(686), SITE(44176)); if (t72028.none()) goto L72025; ({ const Value t72029[] = {r4_38707, from4_38700}; call(t72028, t72027, t72029, uint32_t(2)); }); }); L72025: t72026; }));
if (((equal(q2_38709, null) || equal(q2_38709, ({ 0.0; undefined; }))) || ((num(q2_38709) - num(from4_38700)) > 2500000.0))) {
continue;
}
(void)(s2_38703 = (now4_38708 ? from4_38700 : add(q2_38709, Value(2700.0))));
break;
}
}
{ double i_38710 = 0.0;
for (; ((i_38710 < 60.0) && !f4489(s2_38703, w_38699)); (i_38710 = (i_38710 + 1.0))) {
(void)(s2_38703 = add(s2_38703, Value(250.0)));
} }
return s2_38703;
}
// function 135059
Value w4526(const Call& c) { Globals& G = *now_; (void)c;   const double lit8_38946 = num(c.fn->held_()[0]); const Value light5_38950 = c.fn->held_()[1]; const double tone3_38957 = num(c.fn->held_()[2]); const Value air_38952 = c.fn->held_()[3]; const Value more8_38947 = c.fn->held_()[4];  Value u_38959 = c[0]; Value i_38960 = c[1]; 
return ({ const Value t72382[] = {Value((((num(u_38959) * lit8_38946) * num(light5_38950)) * tone3_38957)), element(G.AIR7_4428, i_38960), Value(Jmin(0.92, num(add(air_38952, more8_38947))))}; call(G.mix3_265, undefined, t72382, uint32_t(3)); });
}
// faces2 137609
Value f4615(Value f3_39627, Value card5_39628, Value put7_39629, Value tone3_39630, Value V5_39631, Value cut3_39632) { Globals& G = *now_; if (missing(V5_39631)) V5_39631 = construct(G.Walls_4518, nullptr, uint32_t(0)); if (missing(cut3_39632)) cut3_39632 = null; 
Value c0_39633 = (truthy(cut3_39632) ? element(cut3_39632, 0.0) : Value((-1000000000.0))); Value c1_39634 = (truthy(cut3_39632) ? element(cut3_39632, 1.0) : Value(1000000000.0));
double W9_39637 = ({ Value t73782 = get(card5_39628, NM(322), SITE(45565)); (num(t73782) - num(get(card5_39628, NM(321), SITE(45566)))); }); double T6_39638 = ({ Value t73783 = get(card5_39628, NM(369), SITE(45567)); (num(t73783) - num(get(card5_39628, NM(368), SITE(45568)))); }); Value U2_39639 = Value(function(w4620, "U2", 2, {card5_39628, Value(W9_39637), Value(T6_39638)}, 2));
for (Walk t73784(get(f3_39627, NM(117), SITE(45569))); t73784.next();) { Value s2_39649 = t73784.now();
{
Box* at19_39655 = box();
Box* ex_39656 = box();
Box* eb_39657 = box();
Box* col_39660 = box();
Box* B14_39661 = box();
Box* D11_39662 = box();
Box* over25_39667 = box();
Value roof6_39650 = Value(function(w4621, "roof6", 2, {c0_39633, c1_39634, s2_39649, Value(reinterpret_cast<uint64_t>(D11_39662), 0), Value(reinterpret_cast<uint64_t>(B14_39661), 0), Value(reinterpret_cast<uint64_t>(col_39660), 0), tone3_39630, Value(reinterpret_cast<uint64_t>(over25_39667), 0), cut3_39632, card5_39628, Value(reinterpret_cast<uint64_t>(ex_39656), 0), Value(reinterpret_cast<uint64_t>(eb_39657), 0), U2_39639, V5_39631, Value(reinterpret_cast<uint64_t>(at19_39655), 0), f3_39627}, 0)); Value hull32_39651 = Value(function(w4631, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B14_39661), 0), Value(reinterpret_cast<uint64_t>(D11_39662), 0), s2_39649, Value(reinterpret_cast<uint64_t>(col_39660), 0), U2_39639, Value(reinterpret_cast<uint64_t>(ex_39656), 0), Value(reinterpret_cast<uint64_t>(eb_39657), 0), V5_39631, Value(reinterpret_cast<uint64_t>(at19_39655), 0)}, 0)); Value ring7_39652 = Value(function(w4637, "ring7", 4, {s2_39649, Value(reinterpret_cast<uint64_t>(B14_39661), 0), Value(reinterpret_cast<uint64_t>(D11_39662), 0), Value(reinterpret_cast<uint64_t>(ex_39656), 0), Value(reinterpret_cast<uint64_t>(eb_39657), 0), V5_39631, Value(reinterpret_cast<uint64_t>(at19_39655), 0)}, 0)); Value round14_39653 = Value(function(w4639, "round14", 3, {Value(reinterpret_cast<uint64_t>(B14_39661), 0), Value(reinterpret_cast<uint64_t>(D11_39662), 0), tone3_39630, U2_39639, card5_39628, V5_39631, Value(reinterpret_cast<uint64_t>(at19_39655), 0), Value(W9_39637), Value(T6_39638), Value(reinterpret_cast<uint64_t>(ex_39656), 0), Value(reinterpret_cast<uint64_t>(eb_39657), 0)}, 0));
if ((less(get(s2_39649, NM(321), SITE(45570)), c1_39634, 3) || less(get(s2_39649, NM(322), SITE(45571)), c0_39633, 2))) {
continue;
}
Value P15_39654 = ({ const Value t73785[] = {s2_39649}; call(put7_39629, undefined, t73785, uint32_t(1)); });
if (!truthy(P15_39654)) {
continue;
}
const Value t73786 = P15_39654; needObject(t73786); at19_39655->v = get(t73786, NM(81), SITE(45572)); ex_39656->v = get(t73786, NM(1879), SITE(45573)); eb_39657->v = get(t73786, NM(1880), SITE(45574)); col_39660->v = ({ const Value t73791 = f4652(s2_39649, card5_39628, tone3_39630); truthy(t73791) ? t73791 : (truthy(get(tone3_39630, NM(607), SITE(45581))) ? get(tone3_39630, NM(621), SITE(45575)) : ({ const Value t73787 = tone3_39630; ({ const Value t73788[] = {({ Value t73789 = get(s2_39649, NM(321), SITE(45576)); add(t73789, Value((0.12 * num(get(s2_39649, NM(4), SITE(45577)))))); }), ({ Value t73790 = get(s2_39649, NM(368), SITE(45578)); add(t73790, Value((0.4 * num(get(s2_39649, NM(140), SITE(45579)))))); })}; invoke(t73787, NM(1128), SITE(45580), t73788, uint32_t(2)); }); })); }); B14_39661->v = get(s2_39649, NM(129), SITE(45582)); D11_39662->v = get(s2_39649, NM(1074), SITE(45583)); Value r4_39663 = get(s2_39649, NM(565), SITE(45584)); Value side8_39664 = ({ const Value t73792[] = {s2_39649, col_39660->v, tone3_39630}; call(G.flank3_4522, undefined, t73792, uint32_t(3)); }); Value rc_39665 = (truthy(r4_39663) ? ({ const Value t73797 = f4652(r4_39663, card5_39628, tone3_39630); truthy(t73797) ? t73797 : ({ const Value t73793 = tone3_39630; ({ const Value t73794[] = {Value((num(({ Value t73795 = get(r4_39663, NM(321), SITE(45585)); add(t73795, get(r4_39663, NM(322), SITE(45586))); })) / 2.0)), ({ Value t73796 = get(r4_39663, NM(368), SITE(45587)); add(t73796, Value((0.3 * num(get(r4_39663, NM(140), SITE(45588)))))); })}; invoke(t73793, NM(1128), SITE(45589), t73794, uint32_t(2)); }); }); }) : ({ const Value t73807 = ({ Value t73799; t73799 = ({ const Value t73800 = get(s2_39649, NM(1266), SITE(45590)); if (t73800.none()) goto L73798; get(t73800, NM(186), SITE(45591)); }); L73798: t73799; }); truthy(t73807) ? t73807 : (truthy(({ const Value t73806 = ({ const Value t73802 = get(s2_39649, NM(1875), SITE(45593)); !truthy(t73802) ? t73802 : get(tone3_39630, NM(1771), SITE(45594)); }); !truthy(t73806) ? t73806 : Value(({ Value t73805 = ({ const Value t73803[] = {col_39660->v}; call(G.lum_4501, undefined, t73803, uint32_t(1)); }); less(t73805, Value((1.3 * num(({ const Value t73804[] = {get(tone3_39630, NM(1771), SITE(45595))}; call(G.lum_4501, undefined, t73804, uint32_t(1)); })))), 1); })); })) ? get(tone3_39630, NM(1771), SITE(45592)) : ({ const Value t73801[] = {col_39660->v, Value(0.72)}; call(G.dark4_4529, undefined, t73801, uint32_t(2)); })); }));

over25_39667->v = Value(array());

if (truthy(({ const Value t73808 = cut3_39632; !truthy(t73808) ? t73808 : Value(!equal(get(s2_39649, NM(83), SITE(45596)), TX(2613))); }))) {
{
double m3_39851 = (num(({ Value t73809 = get(s2_39649, NM(321), SITE(45597)); add(t73809, get(s2_39649, NM(322), SITE(45598))); })) / 2.0);
if ((less(Value(m3_39851), c0_39633, 0) || less(Value(m3_39851), c1_39634, 3))) {
continue;
}
}
}
if (equal(get(s2_39649, NM(83), SITE(45599)), TX(143))) {
{
(void)({ const Value t73810[] = {get(s2_39649, NM(124), SITE(45600)), s2_39649, get(s2_39649, NM(570), SITE(45601))}; call(round14_39653, undefined, t73810, uint32_t(3)); });
if (truthy(get(P15_39654, NM(1122), SITE(45602)))) {
{
Value g_39852 = ({ const Value t73811[] = {get(s2_39649, NM(124), SITE(45603)), add(get(s2_39649, NM(368), SITE(45604)), Value(0.1))}; call(G.span5_4498, undefined, t73811, uint32_t(2)); });
if (truthy(g_39852)) {
(void)({ const Value t73812[] = {Value(({ Value t73813 = element(g_39852, 1.0); (num(t73813) - num(element(g_39852, 0.0))); })), Value(({ Value t73814 = get(s2_39649, NM(368), SITE(45605)); (num(t73814) - num(get(P15_39654, NM(1122), SITE(45606)))); })), get(s2_39649, NM(368), SITE(45607)), (truthy(get(P15_39654, NM(619), SITE(45611))) ? ({ const Value t73815[] = {({ const Value t73816 = get(s2_39649, NM(186), SITE(45608)); truthy(t73816) ? t73816 : get(tone3_39630, NM(1104), SITE(45609)); }), Value(0.8)}; call(G.dark4_4529, undefined, t73815, uint32_t(2)); }) : get(tone3_39630, NM(1104), SITE(45610)))}; call(ring7_39652, undefined, t73812, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_39649, NM(83), SITE(45612)), TX(2614))) {
(void)call(hull32_39651, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_39649, NM(83), SITE(45613)), TX(1081))) {
{
Value g_39853 = ({ const Value t73817[] = {({ const double t73819 = (({ Value t73818 = get(s2_39649, NM(4), SITE(45614)); (num(t73818) - num(get(s2_39649, NM(13), SITE(45615)))); }) / 2.0); truthy(t73819) ? Value(t73819) : get(s2_39649, NM(4), SITE(45616)); }), Value(0.0), Value((num(D11_39662->v) / 2.0))}; call(G.clamp4_264, undefined, t73817, uint32_t(3)); });
(void)({ const Value t73820[] = {({ Obj* t73821 = object(4); copyInto(t73821, s2_39649); t73821->put(NM(538), Value(({ Value t73822 = get(s2_39649, NM(538), SITE(45617)); Jmax(num(t73822), (0.36 * num(get(s2_39649, NM(140), SITE(45618))))); }))); t73821->put(NM(1864), Value(({ Value t73823 = get(s2_39649, NM(1864), SITE(45619)); Jmax(num(t73823), (0.36 * num(get(s2_39649, NM(140), SITE(45620))))); }))); t73821->put(NM(158), g_39853); Value{t73821}; }), null}; call(roof6_39650, undefined, t73820, uint32_t(2)); });
Value e_39854 = ({ const Value t73826 = ({ const Value t73824 = f4616(get(s2_39649, NM(124), SITE(45621)), cut3_39632, c0_39633, c1_39634); !truthy(t73824) ? t73824 : Value(less(get(P15_39654, NM(1122), SITE(45622)), Value(0.3), 1)); }); !truthy(t73826) ? t73826 : ({ const Value t73825[] = {get(s2_39649, NM(124), SITE(45623)), add(get(s2_39649, NM(368), SITE(45624)), Value(0.15))}; call(G.span5_4498, undefined, t73825, uint32_t(2)); }); });
if (truthy(e_39854)) {
{
Value d_39855 = get(P15_39654, NM(1122), SITE(45625)); double w_39856 = (0.8 * num(d_39855)); Value y12_39857 = add(get(s2_39649, NM(368), SITE(45626)), Value(0.05)); double y_39858 = (num(y12_39857) - num(d_39855)); Value c2_39859 = ({ const Value t73827 = get(tone3_39630, NM(561), SITE(45627)); truthy(t73827) ? t73827 : col_39660->v; }); double k_39860 = 0.62; double h4_39861 = 0.78; Value l_39862 = listed({listed({element(e_39854, 0.0), B14_39661->v}), listed({element(e_39854, 1.0), B14_39661->v}), listed({element(e_39854, 1.0), add(B14_39661->v, D11_39662->v)}), listed({element(e_39854, 0.0), add(B14_39661->v, D11_39662->v)})}); Value o_39863 = listed({listed({Value((num(element(e_39854, 0.0)) - w_39856)), Value((num(B14_39661->v) - w_39856))}), listed({add(element(e_39854, 1.0), Value(w_39856)), Value((num(B14_39661->v) - w_39856))}), listed({add(element(e_39854, 1.0), Value(w_39856)), add(add(B14_39661->v, D11_39662->v), Value(w_39856))}), listed({Value((num(element(e_39854, 0.0)) - w_39856)), add(add(B14_39661->v, D11_39662->v), Value(w_39856))})}); Value N8_39864 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_39865 = box(Value(0.0));
for (bool t73828 = false;; t73828 = true) { if (t73828) { i_39865 = box(i_39865->v); (i_39865->v = Value((num(i_39865->v) + 1.0)));
 } if (!less(i_39865->v, Value(4.0), 0)) break;
{
double j_39866 = Jmod(num(add(i_39865->v, Value(1.0))), 4.0);
(void)({ Value t73830 = listed({listed({element(element(l_39862, i_39865->v), 0.0), y12_39857, element(element(l_39862, i_39865->v), 1.0)}), listed({element(element(l_39862, j_39866), 0.0), y12_39857, element(element(l_39862, j_39866), 1.0)}), listed({element(element(o_39863, j_39866), 0.0), Value(y_39858), element(element(o_39863, j_39866), 1.0)}), listed({element(element(o_39863, i_39865->v), 0.0), Value(y_39858), element(element(o_39863, i_39865->v), 1.0)})}); double t73831 = G.ROOF6_4525; Value t73832 = ({ double t73829 = (num(element(element(N8_39864, i_39865->v), 0.0)) * h4_39861); f4650(Value(t73829), k_39860, (num(element(element(N8_39864, i_39865->v), 1.0)) * h4_39861), ex_39656, eb_39657); }); f4653(t73830, t73831, c2_39859, t73832, Value(function(w4657, "", 3, {Value(reinterpret_cast<uint64_t>(i_39865), 0)}, 2)), undefined, V5_39631, at19_39655); });
}
} }
}
}
}
} else {
{
Box* blind_39882 = box();
Value p0_39870 = f4616(get(s2_39649, NM(124), SITE(45628)), cut3_39632, c0_39633, c1_39634);
if (!truthy(p0_39870)) {
continue;
}
Value p_39871 = ({ const Value t73833[] = {p0_39870}; call(G.ccw_4512, undefined, t73833, uint32_t(1)); });
if (!truthy(get(s2_39649, NM(1875), SITE(45629)))) {
(void)({ Value t73835 = Value(function(w4658, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39661), 0)}, 2)); Value t73836 = f4650(Value(0.0), 0.0, (-1.0), ex_39656, eb_39657); f4655(p0_39870, t73835, t73836, ({ const Value t73834 = get(s2_39649, NM(186), SITE(45630)); truthy(t73834) ? t73834 : col_39660->v; }), U2_39639, over25_39667, s2_39649, f3_39627, V5_39631, at19_39655); });
}
for (Walk t73837(({ const Value t73838[] = {p_39871}; call(G.pieces2_4516, undefined, t73838, uint32_t(1)); })); t73837.next();) { Value e2_39884 = t73837.now();
(void)({ Value t73842 = ({ const Value t73839 = e2_39884; ({ const Value t73840[] = {Value(function(w4659, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39661), 0), Value(reinterpret_cast<uint64_t>(D11_39662), 0)}, 2))}; invoke(t73839, NM(16), SITE(45631), t73840, uint32_t(1)); }); }); double t73843 = G.PLAIN6_4526; Value t73844 = ({ const Value t73841[] = {col_39660->v, Value(0.9)}; call(G.dark4_4529, undefined, t73841, uint32_t(2)); }); f4653(t73842, t73843, t73844, f4650(Value(0.0), 0.0, 1.0, ex_39656, eb_39657), undefined, undefined, V5_39631, at19_39655); });
}
Value e_39872 = get(s2_39649, NM(569), SITE(45632)); bool tall2_39873 = (equal(get(s2_39649, NM(1869), SITE(45633)), TX(1987)) || (!truthy(get(s2_39649, NM(424), SITE(45634))) && (((less(get(s2_39649, NM(1054), SITE(45635)), Value(2.0), 1) && less(get(s2_39649, NM(4), SITE(45636)), Value(4.0), 1)) && less(D11_39662->v, Value(3.0), 1)) || (((((!truthy(r4_39663) && !truthy(get(s2_39649, NM(1266), SITE(45637)))) && ({ Value t73845 = get(s2_39649, NM(13), SITE(45638)); less(t73845, Value((0.8 * num(get(s2_39649, NM(433), SITE(45639))))), 1); })) && ((less(lengthOf(e_39872, SITE(45640)), Value(9.0), 1) || (less(get(s2_39649, NM(140), SITE(45641)), Value(14.0), 1) && less(get(s2_39649, NM(1708), SITE(45642)), Value(6.0), 1))) || (less(get(s2_39649, NM(140), SITE(45643)), Value(30.0), 1) && less(get(s2_39649, NM(4), SITE(45644)), Value(10.0), 1)))) && less(get(s2_39649, NM(4), SITE(45645)), Value(4.0), 1)) && !truthy(({ const Value t73846 = get(f3_39627, NM(117), SITE(45646)); ({ const Value t73847[] = {Value(function(w4660, "", 1, {s2_39649, Value(reinterpret_cast<uint64_t>(B14_39661), 0)}, 2))}; invoke(t73846, NM(73), SITE(45647), t73847, uint32_t(1)); }); }))))));
const Value t73848 = (((!tall2_39873 && less(lengthOf(e_39872, SITE(45648)), Value(1.0), 1)) && less(D11_39662->v, Value(3.0), 1)) ? f4602(s2_39649, D11_39662->v) : G.BARE5_4520); needObject(t73848); Value win3_39874 = get(t73848, NM(154), SITE(45649)); Value y02_39875 = get(t73848, NM(368), SITE(45650)); Value dy_39876 = get(t73848, NM(558), SITE(45651)); Value nc_39877 = get(t73848, NM(1878), SITE(45652));
Value mute_39878 = Value(array());
if (tall2_39873) {
{
for (Walk t73849(({ const Value t73851 = get(f3_39627, NM(554), SITE(45653)); truthy(t73851) ? t73851 : Value(array()); })); t73849.next();) { const Value t73850 = listOf(t73849.now()); Value x_39887 = element(t73850, 0.0); Value y_39888 = element(t73850, 1.0); Value h4_39889 = element(t73850, 2.0);
if ((((less(x_39887, Value((num(get(s2_39649, NM(321), SITE(45654))) - 0.2)), 1) && less(x_39887, add(get(s2_39649, NM(322), SITE(45655)), Value(0.2)), 0)) && less(y_39888, Value((num(get(s2_39649, NM(368), SITE(45656))) - 0.2)), 1)) && less(y_39888, add(get(s2_39649, NM(369), SITE(45657)), Value(0.2)), 0))) {
(void)({ const Value t73852 = mute_39878; ({ const Value t73853[] = {listed({Value((less(y_39888, add(get(s2_39649, NM(368), SITE(45658)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_39888) - (1.1 * num(h4_39889))) - 0.15))), add(add(y_39888, Value((1.1 * num(h4_39889)))), Value(0.15))})}; invoke(t73852, NM(2), SITE(45659), t73853, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t73854 = mute_39878; ({ const Value t73855[] = {Value(function(w4661, "", 2, {}, 2))}; invoke(t73854, NM(78), SITE(45660), t73855, uint32_t(1)); }); });

Value wall6_39880 = Value(function(w4663, "wall6", 3, {side8_39664, mute_39878, Value(reinterpret_cast<uint64_t>(blind_39882), 0), Value(reinterpret_cast<uint64_t>(D11_39662), 0), Value(reinterpret_cast<uint64_t>(ex_39656), 0), Value(reinterpret_cast<uint64_t>(eb_39657), 0), Value(tall2_39873), Value(reinterpret_cast<uint64_t>(B14_39661), 0), s2_39649, U2_39639, c0_39633, c1_39634, win3_39874, nc_39877, y02_39875, dy_39876, V5_39631, Value(reinterpret_cast<uint64_t>(at19_39655), 0), f3_39627, tone3_39630, card5_39628, Value(W9_39637), Value(T6_39638)}, 2));

blind_39882->v = Value((((((((((((!truthy(win3_39874) && !tall2_39873) && !truthy(get(s2_39649, NM(1875), SITE(45661)))) && !truthy(get(P15_39654, NM(619), SITE(45662)))) && less(get(s2_39649, NM(1708), SITE(45663)), Value(3.0), 1)) && less(get(s2_39649, NM(368), SITE(45664)), Value(1.0), 0)) && less(get(s2_39649, NM(140), SITE(45665)), Value(2.6), 1)) && less(get(s2_39649, NM(140), SITE(45666)), Value(8.5), 0)) && less(get(s2_39649, NM(4), SITE(45667)), Value(4.0), 1)) && less(get(s2_39649, NM(4), SITE(45668)), Value(30.0), 0)) && less(D11_39662->v, Value(5.0), 1)) && less(D11_39662->v, Value(30.0), 0)));
{ double i_39964 = 0.0;
for (; ({ double t73857 = i_39964; less(Value(t73857), lengthOf(p_39871, SITE(45669)), 0); }); (i_39964 = (i_39964 + 1.0))) {
{
Value a2_39965 = element(p_39871, i_39964); Value b_39966 = element(p_39871, ({ double t73858 = (i_39964 + 1.0); Jmod(t73858, num(lengthOf(p_39871, SITE(45670)))); })); double dx_39967 = ({ Value t73859 = element(b_39966, 0.0); (num(t73859) - num(element(a2_39965, 0.0))); }); double dy__39968 = ({ Value t73860 = element(b_39966, 1.0); (num(t73860) - num(element(a2_39965, 1.0))); }); double g_39969 = Jhypot(dx_39967, dy__39968);
if (truthy(({ const bool t73861 = (g_39969 < 0.03); t73861 ? Value(t73861) : f4619(a2_39965, b_39966, cut3_39632, c0_39633, c1_39634); }))) {
continue;
}
double nx_39970 = (dy__39968 / g_39969); double ny_39971 = ((-dx_39967) / g_39969); Value q2_39972 = listed({listed({element(a2_39965, 0.0), element(a2_39965, 1.0), B14_39661->v}), listed({element(a2_39965, 0.0), element(a2_39965, 1.0), add(B14_39661->v, D11_39662->v)}), listed({element(b_39966, 0.0), element(b_39966, 1.0), add(B14_39661->v, D11_39662->v)}), listed({element(b_39966, 0.0), element(b_39966, 1.0), B14_39661->v})});
if (less(({ const Value t73862[] = {Value(nx_39970)}; call(G.abs10_4496, undefined, t73862, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_39973 = (truthy(({ const Value t73870 = ({ const Value t73868 = ({ const Value t73866 = ({ const Value t73864 = r4_39663; !truthy(t73864) ? t73864 : Value(!equal(get(r4_39663, NM(83), SITE(45673)), TX(143))); }); !truthy(t73866) ? t73866 : Value(({ Value t73865 = get(r4_39663, NM(158), SITE(45674)); equal(t73865, ({ 0.0; undefined; })); })); }); !truthy(t73868) ? t73868 : Value(({ Value t73867 = get(r4_39663, NM(368), SITE(45675)); less(t73867, add(get(s2_39649, NM(368), SITE(45676)), Value(1.0)), 1); })); }); !truthy(t73870) ? t73870 : ({ const Value t73869[] = {r4_39663, Value((nx_39970 > 0.0))}; call(G.hips_4530, undefined, t73869, uint32_t(2)); }); })) ? f4662(q2_39972, Value(({ Value t73863 = get(s2_39649, NM(369), SITE(45671)); Jmin(num(t73863), num(add(get(r4_39663, NM(368), SITE(45672)), Value(0.02)))); })), (-1.0)) : q2_39972);
if (truthy(e2_39973)) {
(void)f4663(e2_39973, element(a2_39965, 0.0), Value(Jsign(nx_39970)), side8_39664, mute_39878, blind_39882, D11_39662, ex_39656, eb_39657, tall2_39873, B14_39661, s2_39649, U2_39639, c0_39633, c1_39634, win3_39874, nc_39877, y02_39875, dy_39876, V5_39631, at19_39655, f3_39627, tone3_39630, card5_39628, W9_39637, T6_39638);
}
}
} else {
if ((ny_39971 < 0.0)) {
{
if ((less(({ const Value t73871[] = {Value(nx_39970)}; call(G.abs10_4496, undefined, t73871, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_39649, NM(368), SITE(45677)), Value(1.4), 1) && !truthy(get(s2_39649, NM(176), SITE(45678)))))) {
(void)({ double t73873 = G.PLAIN6_4526; Value t73874 = ({ const Value t73872[] = {col_39660->v, Value(0.5)}; call(G.dark4_4529, undefined, t73872, uint32_t(2)); }); f4653(q2_39972, t73873, t73874, f4650(Value(nx_39970), ny_39971, 0.0, ex_39656, eb_39657), undefined, undefined, V5_39631, at19_39655); });
}
}
} else {
if (truthy(({ const Value t73875 = r4_39663; !truthy(t73875) ? t73875 : Value((ny_39971 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_39649, NM(1266), SITE(45679)))) {
continue;
} else {
(void)({ double t73878 = ((ny_39971 > 0.97) ? G.PLAIN6_4526 : G.ROOF6_4525); Value t73879 = ({ const Value t73877 = get(tone3_39630, NM(561), SITE(45680)); truthy(t73877) ? t73877 : ((ny_39971 > 0.97) ? (less(get(s2_39649, NM(4), SITE(45682)), Value(2.0), 0) ? ({ const Value t73876[] = {col_39660->v, Value(0.8)}; call(G.dark4_4529, undefined, t73876, uint32_t(2)); }) : get(tone3_39630, NM(212), SITE(45681))) : rc_39665); }); Value t73880 = f4650(Value(nx_39970), ny_39971, 0.0, ex_39656, eb_39657); f4653(q2_39972, t73878, t73879, t73880, Value(function(w4678, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39661), 0)}, 2)), undefined, V5_39631, at19_39655); });
}
}
}
}
}
} }
if (truthy(get(s2_39649, NM(1266), SITE(45683)))) {
{
Value t_39977 = get(s2_39649, NM(1266), SITE(45684)); double o_39978 = 0.45; double xm_39980 = (num(({ Value t73881 = get(s2_39649, NM(321), SITE(45685)); add(t73881, get(s2_39649, NM(322), SITE(45686))); })) / 2.0); Value top3_39981 = get(t_39977, NM(369), SITE(45687)); Value C7_39982 = ({ const Value t73882 = get(tone3_39630, NM(561), SITE(45688)); truthy(t73882) ? t73882 : rc_39665; });
Value ax2_39983 = Value(xm_39980);
for (Walk t73883(get(t_39977, NM(124), SITE(45689))); t73883.next();) { Value q2_39989 = t73883.now();
if (({ Value t73884 = element(q2_39989, 1.0); less(t73884, Value((num(top3_39981) - 0.02)), 1); })) {
(void)(ax2_39983 = element(q2_39989, 0.0));
}
}
Value ax0_39984 = ax2_39983;
for (Walk t73885(listed({listed({get(t_39977, NM(321), SITE(45690)), Value((-1.0))}), listed({get(t_39977, NM(322), SITE(45691)), Value(1.0)})})); t73885.next();) { const Value t73886 = listOf(t73885.now()); Value xx_39990 = element(t73886, 0.0); Value sx_39991 = element(t73886, 1.0);
{
Box* x_39992 = box(xx_39990); Value ax3_39993 = ax0_39984; Value top4_39994 = get(t_39977, NM(369), SITE(45692)); Box* y_39995 = box(Value(f4679(x_39992->v, true, t_39977)));

if ((less(Value(({ Value t73887 = x_39992->v; Jmax(num(t73887), num(ax3_39993)); })), c0_39633, 2) || less(Value(({ Value t73888 = x_39992->v; Jmin(num(t73888), num(ax3_39993)); })), c1_39634, 3))) {
continue;
}
{
Value v_40001 = ({ const Value t73889[] = {ax3_39993, c0_39633, c1_39634}; call(G.clamp4_264, undefined, t73889, uint32_t(3)); }); Value w_40002 = ({ const Value t73890[] = {x_39992->v, c0_39633, c1_39634}; call(G.clamp4_264, undefined, t73890, uint32_t(3)); });
(void)(top4_39994 = f4680(v_40001, xx_39990, t_39977, ax0_39984));
(void)(y_39995->v = f4680(w_40002, xx_39990, t_39977, ax0_39984));
(void)(ax3_39993 = v_40001);
(void)(x_39992->v = w_40002);
}
double g_39997 = ({ const double t73894 = ({ double t73893 = ({ Value t73891 = top4_39994; (num(t73891) - num(y_39995->v)); }); Jhypot(t73893, ({ Value t73892 = ax3_39993; (num(t73892) - num(x_39992->v)); })); }); truthy(t73894) ? t73894 : 1.0; }); Value n3_39998 = ({ double t73898 = ((num(sx_39991) * ({ Value t73895 = top4_39994; (num(t73895) - num(y_39995->v)); })) / g_39997); f4650(Value(t73898), (num(({ const Value t73896[] = {Value(({ Value t73897 = ax3_39993; (num(t73897) - num(x_39992->v)); }))}; call(G.abs10_4496, undefined, t73896, uint32_t(1)); })) / g_39997), 0.0, ex_39656, eb_39657); }); double th2_39999 = 0.22;
(void)({ Value t73899 = listed({listed({x_39992->v, y_39995->v, Value((num(B14_39661->v) - o_39978))}), listed({x_39992->v, y_39995->v, add(add(B14_39661->v, D11_39662->v), Value(o_39978))}), listed({ax3_39993, top4_39994, add(add(B14_39661->v, D11_39662->v), Value(o_39978))}), listed({ax3_39993, top4_39994, Value((num(B14_39661->v) - o_39978))})}); double t73900 = G.ROOF6_4525; f4653(t73899, t73900, C7_39982, n3_39998, Value(function(w4681, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39661), 0), Value(reinterpret_cast<uint64_t>(x_39992), 0), Value(reinterpret_cast<uint64_t>(y_39995), 0)}, 2)), undefined, V5_39631, at19_39655); });
(void)({ Value t73902 = listed({listed({x_39992->v, Value((num(y_39995->v) - th2_39999)), Value((num(B14_39661->v) - o_39978))}), listed({x_39992->v, Value((num(y_39995->v) - th2_39999)), add(add(B14_39661->v, D11_39662->v), Value(o_39978))}), listed({ax3_39993, Value((num(top4_39994) - th2_39999)), add(add(B14_39661->v, D11_39662->v), Value(o_39978))}), listed({ax3_39993, Value((num(top4_39994) - th2_39999)), Value((num(B14_39661->v) - o_39978))})}); double t73903 = G.PLAIN6_4526; Value t73904 = ({ const Value t73901[] = {rc_39665, Value(0.5)}; call(G.dark4_4529, undefined, t73901, uint32_t(2)); }); f4653(t73902, t73903, t73904, f4650(Value(0.0), (-1.0), 0.0, ex_39656, eb_39657), undefined, undefined, V5_39631, at19_39655); });
(void)({ Value t73906 = listed({listed({x_39992->v, Value((num(y_39995->v) - th2_39999)), Value((num(B14_39661->v) - o_39978))}), listed({x_39992->v, y_39995->v, Value((num(B14_39661->v) - o_39978))}), listed({x_39992->v, y_39995->v, add(add(B14_39661->v, D11_39662->v), Value(o_39978))}), listed({x_39992->v, Value((num(y_39995->v) - th2_39999)), add(add(B14_39661->v, D11_39662->v), Value(o_39978))})}); double t73907 = G.PLAIN6_4526; Value t73908 = ({ const Value t73905[] = {rc_39665, Value(0.8)}; call(G.dark4_4529, undefined, t73905, uint32_t(2)); }); f4653(t73906, t73907, t73908, f4650(sx_39991, 0.0, 0.0, ex_39656, eb_39657), undefined, undefined, V5_39631, at19_39655); });
}
}
{
Value q2_40006 = f4616(get(t_39977, NM(124), SITE(45693)), cut3_39632, c0_39633, c1_39634);
if (truthy(q2_40006)) {
(void)({ Value t73909 = Value(function(w4682, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39661), 0), Value(o_39978)}, 2)); f4655(q2_40006, t73909, f4650(Value(0.0), 0.0, (-1.0), ex_39656, eb_39657), rc_39665, U2_39639, over25_39667, s2_39649, f3_39627, V5_39631, at19_39655); });
}
}
if ((less(get(t_39977, NM(321), SITE(45694)), c0_39633, 1) && less(get(t_39977, NM(322), SITE(45695)), c1_39634, 0))) {
(void)({ Value t73913 = ({ const Value t73911 = ({ const Value t73910[] = {listed({listed({get(t_39977, NM(321), SITE(45696)), Value(f4679(get(t_39977, NM(321), SITE(45697)), true, t_39977))}), listed({ax2_39983, top3_39981}), listed({get(t_39977, NM(322), SITE(45698)), Value(f4679(get(t_39977, NM(322), SITE(45699)), true, t_39977))}), listed({ax2_39983, Value((num(top3_39981) - 0.3))})})}; call(G.ccw_4512, undefined, t73910, uint32_t(1)); }); ({ const Value t73912[] = {Value(function(w4683, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39661), 0), Value(reinterpret_cast<uint64_t>(D11_39662), 0), Value(o_39978)}, 2))}; invoke(t73911, NM(16), SITE(45700), t73912, uint32_t(1)); }); }); double t73914 = G.PLAIN6_4526; f4653(t73913, t73914, rc_39665, f4650(Value(0.0), 0.0, 1.0, ex_39656, eb_39657), undefined, undefined, V5_39631, at19_39655); });
}
}
}
if (truthy(r4_39663)) {
(void)({ const Value t73915[] = {r4_39663, wall6_39880}; call(roof6_39650, undefined, t73915, uint32_t(2)); });
}
if (less(get(P15_39654, NM(1122), SITE(45701)), Value(0.05), 1)) {
{
Value y12_40008 = add(get(s2_39649, NM(368), SITE(45702)), Value(0.02)); double y_40009 = (num(y12_40008) - num(get(P15_39654, NM(1122), SITE(45703)))); Value c2_40010 = (truthy(get(P15_39654, NM(619), SITE(45707))) ? ({ const Value t73916[] = {({ const Value t73917 = get(s2_39649, NM(186), SITE(45704)); truthy(t73917) ? t73917 : get(tone3_39630, NM(1104), SITE(45705)); }), Value(0.8)}; call(G.dark4_4529, undefined, t73916, uint32_t(2)); }) : get(tone3_39630, NM(1104), SITE(45706))); Value g_40011 = ({ const Value t73920 = ({ const Value t73919 = ({ const Value t73918[] = {get(s2_39649, NM(124), SITE(45708)), add(get(s2_39649, NM(368), SITE(45709)), Value(0.15))}; call(G.span5_4498, undefined, t73918, uint32_t(2)); }); truthy(t73919) ? t73919 : listed({get(s2_39649, NM(321), SITE(45710)), get(s2_39649, NM(322), SITE(45711))}); }); ({ const Value t73921[] = {Value(function(w4684, "", 1, {c0_39633, c1_39634}, 2))}; invoke(t73920, NM(16), SITE(45712), t73921, uint32_t(1)); }); });
(void)({ Value t73922 = listed({listed({element(g_40011, 0.0), Value(y_40009), B14_39661->v}), listed({element(g_40011, 1.0), Value(y_40009), B14_39661->v}), listed({element(g_40011, 1.0), y12_40008, B14_39661->v}), listed({element(g_40011, 0.0), y12_40008, B14_39661->v})}); double t73923 = G.PLAIN6_4526; f4653(t73922, t73923, c2_40010, f4650(Value(0.0), 0.0, (-1.0), ex_39656, eb_39657), undefined, undefined, V5_39631, at19_39655); });
for (Walk t73924(listed({listed({element(g_40011, 0.0), Value((-1.0))}), listed({element(g_40011, 1.0), Value(1.0)})})); t73924.next();) { const Value t73925 = listOf(t73924.now()); Value x_40013 = element(t73925, 0.0); Value sx_40014 = element(t73925, 1.0);
if ((less(x_40013, c0_39633, 1) && less(x_40013, c1_39634, 0))) {
(void)({ Value t73926 = listed({listed({x_40013, Value(y_40009), B14_39661->v}), listed({x_40013, Value(y_40009), add(B14_39661->v, D11_39662->v)}), listed({x_40013, y12_40008, add(B14_39661->v, D11_39662->v)}), listed({x_40013, y12_40008, B14_39661->v})}); double t73927 = G.PLAIN6_4526; f4653(t73926, t73927, c2_40010, f4650(sx_40014, 0.0, 0.0, ex_39656, eb_39657), undefined, undefined, V5_39631, at19_39655); });
}
}
(void)({ Value t73928 = listed({listed({element(g_40011, 0.0), Value(y_40009), add(B14_39661->v, D11_39662->v)}), listed({element(g_40011, 1.0), Value(y_40009), add(B14_39661->v, D11_39662->v)}), listed({element(g_40011, 1.0), y12_40008, add(B14_39661->v, D11_39662->v)}), listed({element(g_40011, 0.0), y12_40008, add(B14_39661->v, D11_39662->v)})}); double t73929 = G.PLAIN6_4526; f4653(t73928, t73929, c2_40010, f4650(Value(0.0), 0.0, 1.0, ex_39656, eb_39657), undefined, undefined, V5_39631, at19_39655); });
}
}
}
}
}
}
if (truthy(({ const Value t73930 = r4_39663; !truthy(t73930) ? t73930 : Value(equal(get(r4_39663, NM(83), SITE(45713)), TX(143))); }))) {
{
(void)({ const double t73931 = 0.0; set(over25_39667->v, NM(82), Value(t73931), SITE(45714)); t73931; });
(void)({ const Value t73932[] = {get(r4_39663, NM(124), SITE(45715)), r4_39663, Value(false)}; call(round14_39653, undefined, t73932, uint32_t(3)); });
}
}
}
}
return V5_39631;
}
// uv 137804
Value f4668(Value a2_39923, Value y_39924, Value b_39925, Box* B14_39661, Value s2_39649, Value U2_39639, Value sx_39918, Value c0_39633, Value c1_39634, Value card5_39628, double W9_39637, double T6_39638) { 
double t_39926 = ({ double t74213 = (num(b_39925) - num(B14_39661->v)); Jmod(t74213, (2.0 * num(get(s2_39649, NM(4), SITE(45898))))); });
if (({ double t74214 = t_39926; less(Value(t74214), get(s2_39649, NM(4), SITE(45899)), 1); })) {
(void)(t_39926 = ({ double t74215 = (2.0 * num(get(s2_39649, NM(4), SITE(45900)))); (t74215 - t_39926); }));
}
return f4620(((less(sx_39918, Value(0.0), 1) ? less(get(s2_39649, NM(321), SITE(45903)), c0_39633, 0) : less(get(s2_39649, NM(322), SITE(45904)), c1_39634, 2)) ? Value(({ Value t74216 = get(s2_39649, NM(322), SITE(45901)); (num(t74216) - t_39926); })) : ({ Value t74217 = get(s2_39649, NM(321), SITE(45902)); add(t74217, Value(t_39926)); })), y_39924, card5_39628, W9_39637, T6_39638);
}
Value w4668(const Call& c) { (void)c; Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_39649 = c.fn->held_()[1]; const Value U2_39639 = c.fn->held_()[2]; const Value sx_39918 = c.fn->held_()[3]; const Value c0_39633 = c.fn->held_()[4]; const Value c1_39634 = c.fn->held_()[5]; const Value card5_39628 = c.fn->held_()[6]; const double W9_39637 = num(c.fn->held_()[7]); const double T6_39638 = num(c.fn->held_()[8]); return Value(f4668(c[0], c[1], c[2], B14_39661, s2_39649, U2_39639, sx_39918, c0_39633, c1_39634, card5_39628, W9_39637, T6_39638)); }
// function 138000
Value w4707(const Call& c) { (void)c;   const Value g_40108 = c.fn->held_()[0]; const Value card5_40099 = c.fn->held_()[1]; const double k_40105 = num(c.fn->held_()[2]);  const Value t74613 = listOf(c[0]); Value x_40124 = element(t74613, 0.0); Value y_40125 = element(t74613, 1.0); Value i_40126 = c[1]; 
return ({ const Value t74614 = g_40108; const Value t74615 = element(t74614, (truthy(i_40126) ? TX(257) : TX(258))); ({ const Value t74616[] = {Value(((num(x_40124) - num(get(card5_40099, NM(321), SITE(46228)))) * k_40105)), Value(((num(get(card5_40099, NM(369), SITE(46229))) - num(y_40125)) * k_40105))}; call(t74615, t74614, t74616, uint32_t(2)); }); });
}
// function 144030
Value w5054(const Call& c) { (void)c;   const double k_42334 = num(c.fn->held_()[0]);  Value v_42335 = c[0]; 
return Value((num(v_42335) * k_42334));
}
// soft9 144288
double f5093(Value t_42535) { Globals& G = *now_; 
return ({ (t_42535 = ({ const Value t79168[] = {t_42535}; call(G.clamp4_264, undefined, t79168, uint32_t(1)); })); (({ double t79170 = ({ Value t79169 = t_42535; (num(t79169) * num(t_42535)); }); (t79170 * (3.0 - (2.0 * num(t_42535)))); })); });
}
// f3 144542
Value w5148(const Call& c) { (void)c;   const double tw_42434 = num(c.fn->held_()[0]); const double kE_42436 = num(c.fn->held_()[1]); const double S44_42424 = num(c.fn->held_()[2]); const double sideY_42433 = num(c.fn->held_()[3]); const double th2_42435 = num(c.fn->held_()[4]); const double TT_42426 = num(c.fn->held_()[5]);  Value p_42848 = c[0]; 
return ({ double t79463 = (-num(element(p_42848, 0.0))); f5106(Value(t79463), element(p_42848, 1.0), Value(1.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); });
}
// f3 144547
Value w5151(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 144752
Value w5202(const Call& c) { (void)c;     Value q2_43145 = c[0]; 
return Value((num(element(q2_43145, 1.0)) * 2.0));
}
// m4 144875
Value f5219(Value p_43304, Value s2_43299) { 
return listed({Value((num(s2_43299) * num(element(p_43304, 0.0)))), element(p_43304, 1.0), element(p_43304, 2.0)});
}
Value w5219(const Call& c) { (void)c; const Value s2_43299 = c.fn->held_()[0]; return Value(f5219(c[0], s2_43299)); }
// function 144913
Value w5234(const Call& c) { (void)c;   const Value A3_43373 = c.fn->held_()[0];  Value v_43382 = c[0]; Value i_43383 = c[1]; 
return Value((num(v_43382) - num(element(element(A3_43373, 0.0), i_43383))));
}
// over21 145205
Value f5261(Value P15_43478, Value place9_43479) { Globals& G = *now_; 
Value w_43480 = ({ Value t79827; t79827 = ({ const Value t79828 = element(G.OUT2_2492, place9_43479); if (t79828.none()) goto L79826; element(t79828, 0.0); }); L79826: t79827; });
if (equal(w_43480, TX(2234))) {
{
Value top3_43481 = TX(2744);
(void)({ const Value t79829 = P15_43478; ({ const Value t79830[] = {add(top3_43481, TX(2745)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t79829, NM(127), SITE(49473), t79830, uint32_t(4)); }); });
(void)({ const Value t79831 = P15_43478; ({ const Value t79832[] = {top3_43481, Value(0.35), TX(70), Value(0.9)}; invoke(t79831, NM(117), SITE(49474), t79832, uint32_t(4)); }); });
(void)({ const Value t79833 = P15_43478; ({ const Value t79834[] = {TX(2746), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t79833, NM(117), SITE(49475), t79834, uint32_t(4)); }); });
}
}
if (equal(w_43480, TX(2747))) {
{
(void)({ const Value t79835 = P15_43478; ({ const Value t79836[] = {TX(2748), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t79835, NM(116), SITE(49476), t79836, uint32_t(2)); }); });
{ double q2_43483 = (-2.0);
for (; (q2_43483 <= 2.0); (q2_43483 = (q2_43483 + 1.0))) {
{
double a2_43484 = (q2_43483 * 0.7); double X_43485 = (30.0 + (std::sin(a2_43484) * 34.0)); double Y_43486 = ((-13.0) + (std::cos(a2_43484) * 34.0)); double S44_43487 = std::sin(a2_43484); double C7_43488 = std::cos(a2_43484);
(void)({ const Value t79838 = P15_43478; ({ const Value t79839[] = {glue({TX(89), f5262(12.0, (-6.4), S44_43487, C7_43488), TX(69), f5262(34.0, (-6.4), S44_43487, C7_43488), TX(69), f5262(34.0, 6.4, S44_43487, C7_43488), TX(69), f5262(12.0, 6.4, S44_43487, C7_43488), TX(91)}), TX(128)}; invoke(t79838, NM(116), SITE(49477), t79839, uint32_t(2)); }); });
{ double e_43492 = 14.0;
for (; (e_43492 < 34.0); (void)(e_43492 = (e_43492 + 2.4))) {
(void)({ const Value t79841 = P15_43478; ({ const Value t79842[] = {glue({TX(89), f5262(e_43492, (-6.6), S44_43487, C7_43488), TX(69), f5262(e_43492, 6.6, S44_43487, C7_43488)}), Value(0.8), TX(70), Value(0.6)}; invoke(t79841, NM(117), SITE(49478), t79842, uint32_t(4)); }); });
} }
(void)({ const Value t79843 = P15_43478; ({ const Value t79844[] = {glue({TX(89), f5262(33.0, (-6.0), S44_43487, C7_43488), TX(69), f5262(43.0, (-7.6), S44_43487, C7_43488), TX(69), f5262(43.0, 7.6, S44_43487, C7_43488), TX(69), f5262(33.0, 6.0, S44_43487, C7_43488), TX(91)}), TX(129)}; invoke(t79843, NM(116), SITE(49479), t79844, uint32_t(2)); }); });
(void)({ const Value t79845 = P15_43478; ({ const Value t79846[] = {glue({TX(89), f5262(33.0, (-6.0), S44_43487, C7_43488), TX(69), f5262(43.0, (-7.6), S44_43487, C7_43488), TX(69), f5262(43.0, 7.6, S44_43487, C7_43488), TX(69), f5262(33.0, 6.0, S44_43487, C7_43488), TX(91)}), Value(0.4), TX(70), Value(0.8)}; invoke(t79845, NM(117), SITE(49480), t79846, uint32_t(4)); }); });
(void)({ X_43485; undefined; });
(void)({ Y_43486; undefined; });
}
} }

(void)f5263(14.6, TX(70), P15_43478);
(void)f5263(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_43478);
(void)f5263(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_43478);
{ double q2_43495 = 0.0;
for (; (q2_43495 < 12.0); (q2_43495 = (q2_43495 + 1.0))) {
{
double a2_43496 = (({ double t79848 = q2_43495; (t79848 * G.TAU60_4756); }) / 12.0); double u_43497 = (30.0 + (std::sin(a2_43496) * 11.4)); double v_43498 = ((-13.0) + (std::cos(a2_43496) * 11.4));
(void)({ const Value t79849 = P15_43478; ({ const Value t79850[] = {glue({TX(89), Value((u_43497 - 0.6)), TX(1), Value(v_43498), TX(2749), Value((u_43497 + 0.6)), TX(1), Value(v_43498), TX(2749), Value((u_43497 - 0.6)), TX(1), Value(v_43498), TX(91)}), TX(152)}; invoke(t79849, NM(116), SITE(49481), t79850, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_43480, TX(2750))) {
{
(void)({ const Value t79851 = P15_43478; ({ const Value t79852[] = {TX(2751), TX(70), Value(0.9)}; invoke(t79851, NM(116), SITE(49482), t79852, uint32_t(3)); }); });
(void)({ const Value t79853 = P15_43478; ({ const Value t79854[] = {TX(2752), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t79853, NM(127), SITE(49483), t79854, uint32_t(4)); }); });
double far8_43499 = 0.46; Value ring7_43500 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t79855(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t79855.next();) { const Value t79856 = listOf(t79855.now()); Value x_43501 = element(t79856, 0.0); Value d_43502 = element(t79856, 1.0);
{
Value at19_43503 = Value(function(w5264, "at19", 2, {x_43501, d_43502}, 2));
{ double n3_43510 = (less(d_43502, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_43510 >= 0.0); (n3_43510 = (n3_43510 - 1.0))) {
{
double k_43511 = (1.0 / (1.0 + ((n3_43510 + 0.4) * 0.2))); double X_43512 = (num(add(x_43501, Value((num(d_43502) * 8.6)))) * k_43511); double Y_43513 = ((-9.6) * k_43511);
(void)({ const Value t79858 = P15_43478; ({ const Value t79859[] = {glue({TX(89), Value((X_43512 - ((num(d_43502) * 2.8) * k_43511))), TX(1), Value((Y_43513 - (2.8 * k_43511))), TX(69), Value(X_43512), TX(1), Value(Y_43513), TX(69), Value((X_43512 + ((num(d_43502) * 1.4) * k_43511))), TX(1), Value((Y_43513 + (2.2 * k_43511)))}), Value((2.6 * k_43511)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t79858, NM(117), SITE(49484), t79859, uint32_t(4)); }); });
(void)({ const Value t79860 = P15_43478; ({ const Value t79861[] = {glue({TX(89), Value((X_43512 + ((num(d_43502) * 0.2) * k_43511))), TX(1), Value((Y_43513 + (2.3 * k_43511))), TX(69), Value((X_43512 + ((num(d_43502) * 2.7) * k_43511))), TX(1), Value((Y_43513 + (1.7 * k_43511))), TX(69), Value((X_43512 + ((num(d_43502) * 2.4) * k_43511))), TX(1), Value((Y_43513 + (2.9 * k_43511))), TX(69), Value((X_43512 + ((num(d_43502) * 0.5) * k_43511))), TX(1), Value((Y_43513 + (3.1 * k_43511))), TX(91)}), TX(70)}; invoke(t79860, NM(116), SITE(49485), t79861, uint32_t(2)); }); });
}
} }
{
Value l_43514 = listed({({ const Value t79862[] = {Value((-7.0)), Value((-7.0)), Value(far8_43499)}; call(at19_43503, undefined, t79862, uint32_t(3)); }), ({ const Value t79863[] = {Value(7.0), Value((-7.0)), Value(far8_43499)}; call(at19_43503, undefined, t79863, uint32_t(3)); }), ({ const Value t79864[] = {Value((-7.0)), Value((-7.0))}; call(at19_43503, undefined, t79864, uint32_t(2)); }), ({ const Value t79865[] = {Value(7.0), Value((-7.0))}; call(at19_43503, undefined, t79865, uint32_t(2)); })}); Value xs_43515 = ({ const Value t79866 = l_43514; ({ const Value t79867[] = {Value(function(w5266, "", 1, {}, 2))}; invoke(t79866, NM(16), SITE(49486), t79867, uint32_t(1)); }); }); double a2_43516 = num(({ const Value t79868 = global(NM(14), SITE(49487)); ({ Arr* t79869 = array(1); spread(t79869, xs_43515); const Value t79869r = invoke(t79868, NM(134), SITE(49488), t79869->a, uint32_t(t79869->n)); keep(t79869); t79869r; }); })); double b_43517 = num(({ const Value t79870 = global(NM(14), SITE(49489)); ({ Arr* t79871 = array(1); spread(t79871, xs_43515); const Value t79871r = invoke(t79870, NM(130), SITE(49490), t79871->a, uint32_t(t79871->n)); keep(t79871); t79871r; }); })); Value hi_43518 = (({ Value t79872 = element(element(l_43514, 0.0), 0.0); less(t79872, element(element(l_43514, 1.0), 0.0), 0); }) ? listed({element(l_43514, 0.0), element(l_43514, 1.0)}) : listed({element(l_43514, 1.0), element(l_43514, 0.0)}));
(void)({ const Value t79873 = P15_43478; ({ const Value t79874[] = {glue({TX(89), Value(a2_43516), TX(2753), f5265((less(element(element(hi_43518, 0.0), 0.0), Value((a2_43516 + 0.01)), 2) ? element(hi_43518, 0.0) : listed({Value(a2_43516), Value((-9.0))}))), TX(69), f5265(element(hi_43518, 0.0)), TX(69), f5265(element(hi_43518, 1.0)), TX(69), f5265((less(element(element(hi_43518, 1.0), 0.0), Value((b_43517 - 0.01)), 3) ? element(hi_43518, 1.0) : listed({Value(b_43517), Value((-9.0))}))), TX(69), Value(b_43517), TX(2754)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t79873, NM(116), SITE(49491), t79874, uint32_t(2)); }); });
}
{ double j_43520 = 0.0;
for (; (j_43520 < 7.0); (j_43520 = (j_43520 + 1.0))) {
{
const Value t79876 = listOf(listed({element(ring7_43500, j_43520), element(ring7_43500, (j_43520 + 1.0))})); Value a2_43521 = element(t79876, 0.0); Value b_43522 = element(t79876, 1.0); double top3_43523 = ({ double t79879 = (num(({ Value t79877 = element(a2_43521, 1.0); add(t79877, element(b_43522, 1.0)); })) / 2.0); (t79879 - (num(({ Value t79878 = element(a2_43521, 0.0); add(t79878, element(b_43522, 0.0)); })) * 0.18)); });
(void)({ const Value t79880 = P15_43478; ({ const Value t79881[] = {glue({TX(89), f5265(({ Arr* t79882 = array(1); spread(t79882, a2_43521); const Value t79882r = call(at19_43503, undefined, t79882->a, uint32_t(t79882->n)); keep(t79882); t79882r; })), TX(69), f5265(({ Arr* t79883 = array(1); spread(t79883, b_43522); const Value t79883r = call(at19_43503, undefined, t79883->a, uint32_t(t79883->n)); keep(t79883); t79883r; })), TX(69), f5265(({ Arr* t79884 = array(2); spread(t79884, b_43522); t79884->push(Value(far8_43499)); const Value t79884r = call(at19_43503, undefined, t79884->a, uint32_t(t79884->n)); keep(t79884); t79884r; })), TX(69), f5265(({ Arr* t79885 = array(2); spread(t79885, a2_43521); t79885->push(Value(far8_43499)); const Value t79885r = call(at19_43503, undefined, t79885->a, uint32_t(t79885->n)); keep(t79885); t79885r; })), TX(91)}), ({ const Value t79886 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t79887[] = {Value(function(w5267, "", 1, {Value(top3_43523)}, 2))}; invoke(t79886, NM(16), SITE(49492), t79887, uint32_t(1)); }); })}; invoke(t79880, NM(116), SITE(49493), t79881, uint32_t(2)); }); });
}
} }
Value f3_43505 = add(add(TX(89), ({ const Value t79890 = ({ const Value t79888 = ring7_43500; ({ const Value t79889[] = {Value(function(w5268, "", 1, {at19_43503}, 2))}; invoke(t79888, NM(16), SITE(49494), t79889, uint32_t(1)); }); }); ({ const Value t79891[] = {TX(69)}; invoke(t79890, NM(17), SITE(49495), t79891, uint32_t(1)); }); })), TX(91));
(void)({ const Value t79892 = P15_43478; ({ const Value t79893[] = {f3_43505, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t79892, NM(127), SITE(49496), t79893, uint32_t(4)); }); });
(void)({ const Value t79894 = P15_43478; ({ const Value t79895[] = {f3_43505, Value(0.35), TX(70), Value(0.9)}; invoke(t79894, NM(117), SITE(49497), t79895, uint32_t(4)); }); });
for (Walk t79896(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t79896.next();) { Value q2_43526 = t79896.now();
{
const Value t79898 = listOf(({ Arr* t79897 = array(1); spread(t79897, q2_43526); const Value t79897r = call(at19_43503, undefined, t79897->a, uint32_t(t79897->n)); keep(t79897); t79897r; })); Value X_43527 = element(t79898, 0.0); Value Y_43528 = element(t79898, 1.0);
(void)({ const Value t79899 = P15_43478; ({ const Value t79900[] = {glue({TX(89), Value((num(X_43527) - 0.4)), TX(1), Y_43528, TX(2755), add(X_43527, Value(0.4)), TX(1), Y_43528, TX(2755), Value((num(X_43527) - 0.4)), TX(1), Y_43528, TX(91)}), TX(152)}; invoke(t79899, NM(116), SITE(49498), t79900, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// face7 154321
Value f5366(Value l_44389, double v_44390, Value x_44359, Value P15_44374, Value light5_44365, Value c2_44373) { Globals& G = *now_; 
(void)({ const Value t81701 = x_44359; invoke(t81701, NM(119), SITE(50782), nullptr, uint32_t(0)); });
(void)({ const Value t81702 = l_44389; ({ const Value t81703[] = {Value(function(w5367, "", 2, {x_44359, P15_44374}, 2))}; invoke(t81702, NM(21), SITE(50783), t81703, uint32_t(1)); }); });
(void)({ const Value t81704 = x_44359; invoke(t81704, NM(277), SITE(50784), nullptr, uint32_t(0)); });
(void)({ const Value t81706 = ({ const Value t81705[] = {f5363(v_44390, light5_44365, c2_44373)}; call(G.css8_5097, undefined, t81705, uint32_t(1)); }); set(x_44359, NM(27), t81706, SITE(50785)); t81706; });
(void)({ const Value t81707 = x_44359; invoke(t81707, NM(204), SITE(50786), nullptr, uint32_t(0)); });
(void)({ const Value t81709 = ({ const Value t81708[] = {f5363(v_44390, light5_44365, c2_44373)}; call(G.css8_5097, undefined, t81708, uint32_t(1)); }); set(x_44359, NM(289), t81709, SITE(50787)); t81709; });
(void)({ const double t81710 = 1.0; set(x_44359, NM(290), Value(t81710), SITE(50788)); t81710; });
(void)({ const Value t81711 = x_44359; invoke(t81711, NM(291), SITE(50789), nullptr, uint32_t(0)); });
return undefined;
}
// fun 155568
bool f5388(Value c2_44513) { Globals& G = *now_; 
return ({ Value t82000 = ({ const Value t81999[] = {c2_44513}; call(G.headOf2_5132, undefined, t81999, uint32_t(1)); }); equal(t82000, G.FUN_5130); });
}
Value w5388(const Call& c) { (void)c;  return Value(f5388(c[0])); }
// corners 164904
Value f5510(Value c2_45268, double step5_45269) { if (missing(step5_45269)) step5_45269 = 5.0; 
Value l_45270 = Value(array());
Value b_45271 = null;
{ Value s2_45272 = get(c2_45268, NM(103), SITE(52025));
for (; ({ Value t83314 = s2_45272; less(t83314, ({ Value t83313 = get(c2_45268, NM(103), SITE(52026)); add(t83313, get(c2_45268, NM(85), SITE(52027))); }), 0); }); (void)(s2_45272 = add(s2_45272, Value(step5_45269)))) {
{
Value k_45273 = get(({ const Value t83315 = c2_45268; ({ const Value t83316[] = {s2_45272}; invoke(t83315, NM(81), SITE(52028), t83316, uint32_t(1)); }); }), NM(747), SITE(52029)); double d_45274 = Jsign(num(k_45273));
if ((std::fabs(num(k_45273)) < (1.0 / 700.0))) {
continue;
}
if (truthy(({ const Value t83319 = ({ const Value t83317 = b_45271; !truthy(t83317) ? t83317 : Value(equal(get(b_45271, NM(550), SITE(52030)), Value(d_45274))); }); !truthy(t83319) ? t83319 : Value((({ Value t83318 = s2_45272; (num(t83318) - num(get(b_45271, NM(549), SITE(52031)))); }) <= 45.0)); }))) {
(void)({ Value t83321 = b_45271; ({ const Value t83320 = s2_45272; set(t83321, NM(549), t83320, SITE(52032)); t83320; }); });
} else {
(void)({ const Value t83322 = l_45270; ({ const Value t83323[] = {(b_45271 = made(SHAPE(823), {s2_45272, s2_45272, Value(d_45274), Value(0.0)}))}; invoke(t83322, NM(2), SITE(52033), t83323, uint32_t(1)); }); });
}
}
} }
return made(SHAPE(824), {lengthOf(l_45270, SITE(52034)), l_45270, get(c2_45268, NM(103), SITE(52035)), null});
}
// put7 172070
Value f5681(Value ok2_45938, Value t_45939, Value l_45934) { 
if (truthy(ok2_45938)) {
(void)({ const Value t84812 = l_45934; ({ const Value t84813[] = {t_45939}; invoke(t84812, NM(2), SITE(53526), t84813, uint32_t(1)); }); });
}
return undefined;
}
// function 173176
Value w5822(const Call& c) { (void)c;   const Value now4_46434 = c.fn->held_()[0];  Value l_46440 = c[0]; 
return Value(less(get(l_46440, NM(1081), SITE(54845)), now4_46434, 3));
}
// function 174471
Value w5873(const Call& c) { (void)c;     Value x_46623 = c[0]; 
return get(x_46623, NM(126), SITE(55483));
}
// without4 175274
Value f5949(Value s2_46916) { Globals& G = *now_; 
Value swap4_46917 = Value(function(w5950, "swap4", 1, {}, 2)); Value e_46918 = get(s2_46916, NM(2239), SITE(56869));
(void)({ const Value t88252 = get(s2_46916, NM(1508), SITE(56870)); ({ const Value t88253[] = {swap4_46917}; invoke(t88252, NM(21), SITE(56871), t88253, uint32_t(1)); }); });
(void)f5950(get(s2_46916, NM(2087), SITE(56872)));
(void)({ const Value t88256 = ({ const Value t88254 = get(s2_46916, NM(1310), SITE(56873)); ({ const Value t88255[] = {Value(function(w5951, "", 1, {}, 2))}; invoke(t88254, NM(70), SITE(56874), t88255, uint32_t(1)); }); }); set(s2_46916, NM(1310), t88256, SITE(56875)); t88256; });
(void)({ const Value t88260 = ({ const Value t88258 = ({ const Value t88257 = get(s2_46916, NM(2274), SITE(56876)); truthy(t88257) ? t88257 : Value(array()); }); ({ const Value t88259[] = {Value(function(w5952, "", 1, {}, 2))}; invoke(t88258, NM(70), SITE(56877), t88259, uint32_t(1)); }); }); set(s2_46916, NM(2274), t88260, SITE(56878)); t88260; });
(void)({ const Value t88264 = ({ const Value t88262 = ({ const Value t88261 = get(s2_46916, NM(695), SITE(56879)); truthy(t88261) ? t88261 : Value(array()); }); ({ const Value t88263[] = {Value(function(w5953, "", 1, {}, 2))}; invoke(t88262, NM(70), SITE(56880), t88263, uint32_t(1)); }); }); set(s2_46916, NM(695), t88264, SITE(56881)); t88264; });
if (!truthy(get(get(s2_46916, NM(2142), SITE(56882)), NM(659), SITE(56883)))) {
{
(void)({ const double t88265 = 1.0; set(get(s2_46916, NM(2142), SITE(56884)), NM(659), Value(t88265), SITE(56885)); t88265; });
for (Walk t88266(listed({TX(3930), TX(3931), TX(3023), TX(3932), TX(3503), TX(1320)})); t88266.next();) { Value k_46924 = t88266.now();
if (truthy(element(s2_46916, k_46924))) {
(void)({ const Value t88268 = ({ const Value t88267[] = {element(s2_46916, k_46924)}; call(G.renamed_5947, undefined, t88267, uint32_t(1)); }); put(s2_46916, k_46924, t88268); t88268; });
}
}
}
}
if (truthy(({ const Value t88275 = ({ const Value t88269 = e_46918; !truthy(t88269) ? t88269 : Value(equal(get(e_46918, NM(83), SITE(56886)), TX(767))); }); !truthy(t88275) ? t88275 : ({ const Value t88274 = ({ const Value t88270 = G.GONE2_5125; ({ const Value t88271[] = {get(e_46918, NM(1119), SITE(56887))}; invoke(t88270, NM(84), SITE(56888), t88271, uint32_t(1)); }); }); truthy(t88274) ? t88274 : ({ const Value t88272 = G.GONE2_5125; ({ const Value t88273[] = {get(e_46918, NM(2034), SITE(56889))}; invoke(t88272, NM(84), SITE(56890), t88273, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t88276 = 5.0; set(e_46918, NM(1119), Value(t88276), SITE(56891)); t88276; });
(void)({ const double t88277 = 23.0; set(e_46918, NM(2034), Value(t88277), SITE(56892)); t88277; });
(void)({ const Value t88280 = ({ const Value t88278 = get(e_46918, NM(2333), SITE(56893)); ({ const Value t88279[] = {Value(function(w5954, "", 1, {}, 2))}; invoke(t88278, NM(16), SITE(56894), t88279, uint32_t(1)); }); }); set(e_46918, NM(2333), t88280, SITE(56895)); t88280; });
}
}
(void)({ const Value t88281 = G.TALE_5974; ({ const Value t88282[] = {s2_46916}; invoke(t88281, NM(1285), SITE(56896), t88282, uint32_t(1)); }); });
return f5534(s2_46916);
}
// function 175285
Value w5952(const Call& c) { Globals& G = *now_; (void)c;     Value h4_46922 = c[0]; 
return Value(!truthy(({ const Value t88291 = G.GONE2_5125; ({ const Value t88292[] = {get(h4_46922, NM(495), SITE(56905))}; invoke(t88291, NM(84), SITE(56906), t88292, uint32_t(1)); }); })));
}
// function 175337
Value w5960(const Call& c) { (void)c;     Value x_46950 = c[0]; Value y_46951 = c[1]; 
return Value(({ double t88468 = f5767(x_46950, undefined, undefined); (t88468 - f5767(y_46951, undefined, undefined)); }));
}
// function 176262
Value w6012(const Call& c) { (void)c;   const Value d_47100 = c.fn->held_()[0];  Value q2_47109 = c[0]; 
return Value((num(q2_47109) * (0.2 + (0.8 * num(d_47100)))));
}
// function 176417
Value w6027(const Call& c) { (void)c;     Value p2_47211 = c[0]; 
(void)({ const Value t89101 = p2_47211; ({ const Value t89102[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(4129), Value(0.05)}; invoke(t89101, NM(570), SITE(57505), t89102, uint32_t(3)); }); });
(void)({ const Value t89103 = p2_47211; ({ const Value t89104[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(4130), Value(1.0), Value(0.05)}; invoke(t89103, NM(61), SITE(57506), t89104, uint32_t(7)); }); });
return undefined;
}
// function 176512
Value w6060(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47256 = c[0]; 
return ({ const Value t89200[] = {p3_47256}; call(G.can_2442, undefined, t89200, uint32_t(1)); });
}
// function 177771
Value w6152(const Call& c) { (void)c;   const Value r4_47631 = c.fn->held_()[0];  Value p3_47634 = c[0]; 
return ({ const Value t89970 = p3_47634; ({ const Value t89971[] = {Value((-0.006)), Value((num(r4_47631) - 0.004)), Value(0.012), Value(0.014), TX(4292), Value(0.0)}; invoke(t89970, NM(61), SITE(58047), t89971, uint32_t(6)); }); });
}
// idle2 178240
Value f6190(Value t_47728, Value P15_47729, Value s2_47730) { 
Value l_47731 = listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4381)})}), listed({TX(1381), made(SHAPE(181), {TX(1139)})}), listed({TX(1209)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(499)}), listed({TX(1507)}), listed({TX(1442)})}); double q2_47732 = (num(t_47728) / 7.4); double i_47733 = std::floor(q2_47732); const Value t90275 = listOf(element(l_47731, ({ Value t90274 = add(Value((i_47733 * 3.0)), ({ const Value t90273 = get(s2_47730, NM(126), SITE(58181)); truthy(t90273) ? t90273 : Value(0.0); })); Jmod(num(t90274), num(lengthOf(l_47731, SITE(58182)))); }))); Value pose4_47734 = element(t90275, 0.0); Value o_47735 = element(t90275, 1.0);
return ({ Obj* t90276 = object(6); t90276->put(NM(425), TX(3158)); t90276->put(NM(7), get(P15_47729, NM(715), SITE(58183))); t90276->put(NM(361), pose4_47734); t90276->put(NM(174), Value(((q2_47732 - i_47733) * 7.4))); t90276->put(NM(370), Value(1.0)); copyInto(t90276, o_47735); Value{t90276}; });
}
Value w6190(const Call& c) { (void)c;  return Value(f6190(c[0], c[1], c[2])); }
// extras 178244
Value f6191(Value c2_47736, Value where_47737, Value at19_47738) { 
const Value t90277 = c2_47736; needObject(t90277); Value p_47739 = get(t90277, NM(124), SITE(58184)); Value P15_47740 = get(t90277, NM(876), SITE(58185)); Value V5_47741 = get(t90277, NM(789), SITE(58186)); Value X_47742 = get(t90277, NM(477), SITE(58187)); Value s2_47743 = get(t90277, NM(103), SITE(58188)); Value t_47744 = get(t90277, NM(174), SITE(58189)); Value k_47745 = get(V5_47741, NM(152), SITE(58190)); Value G22_47746 = get(c2_47736, NM(703), SITE(58191));
if (equal(where_47737, TX(1531))) {
{
if (truthy(get(s2_47743, NM(2256), SITE(58192)))) {
(void)({ const Value t90278[] = {add(get(get(get(P15_47740, NM(81), SITE(58193)), NM(2427), SITE(58194)), NM(7), SITE(58195)), Value(0.1)), Value((num(get(get(get(P15_47740, NM(81), SITE(58196)), NM(2427), SITE(58197)), NM(8), SITE(58198))) - 0.2)), Value(function(w6192, "", 1, {}, 2))}; call(at19_47738, undefined, t90278, uint32_t(3)); });
}
if (truthy(get(s2_47743, NM(2396), SITE(58199)))) {
(void)({ const Value t90279[] = {add(add(add(get(get(get(P15_47740, NM(81), SITE(58200)), NM(2428), SITE(58201)), NM(7), SITE(58202)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_47740, NM(81), SITE(58203)), NM(2428), SITE(58204)), NM(8), SITE(58205)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w6193, "", 1, {}, 2))}; call(at19_47738, undefined, t90279, uint32_t(3)); });
}
}
}
if (equal(where_47737, TX(132))) {
{
if (truthy(({ const bool t90280 = equal(get(s2_47743, NM(2429), SITE(58206)), TX(1562)); !t90280 ? Value(t90280) : get(s2_47743, NM(160), SITE(58207)); }))) {
{
const Value t90281 = listOf(get(s2_47743, NM(160), SITE(58208))); Value x_47750 = element(t90281, 0.0); Value y_47751 = element(t90281, 1.0); Value r4_47752 = element(t90281, 2.0);
(void)({ const Value t90282 = p_47739; ({ const Value t90283[] = {({ const Value t90284[] = {x_47750}; call(X_47742, undefined, t90284, uint32_t(1)); }), Value(({ Value t90286 = get(V5_47741, NM(8), SITE(58209)); (num(t90286) - (num(add(y_47751, ({ const Value t90285 = get(c2_47736, NM(145), SITE(58210)); truthy(t90285) ? t90285 : Value(0.0); }))) * num(k_47745))); })), Value(function(w6195, "", 1, {t_47744, s2_47743, r4_47752}, 2))}; invoke(t90282, NM(81), SITE(58211), t90283, uint32_t(3)); }); });
}
}
if (truthy(get(s2_47743, NM(2430), SITE(58212)))) {
(void)({ const Value t90287 = c2_47736; ({ const Value t90288[] = {TX(4258), Value(function(w6197, "", 1, {}, 2))}; invoke(t90287, NM(2431), SITE(58213), t90288, uint32_t(2)); }); });
}
if (truthy(get(s2_47743, NM(2432), SITE(58214)))) {
(void)({ const Value t90289 = c2_47736; ({ const Value t90290[] = {TX(4248), Value(function(w6199, "", 1, {}, 2))}; invoke(t90289, NM(2431), SITE(58215), t90290, uint32_t(2)); }); });
}
if (truthy(({ const Value t90291 = get(s2_47743, NM(607), SITE(58216)); !truthy(t90291) ? t90291 : Value(!truthy(get(c2_47736, NM(617), SITE(58217)))); }))) {
(void)({ const Value t90292 = c2_47736; ({ const Value t90293[] = {TX(4248), Value(function(w6201, "", 1, {t_47744}, 2))}; invoke(t90292, NM(2431), SITE(58218), t90293, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w6191(const Call& c) { (void)c;  return Value(f6191(c[0], c[1], c[2])); }
// function 178299
Value w6209(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47772 = truthy(c.fn->held_()[0]); const bool fresh5_47778 = truthy(c.fn->held_()[1]);  Value p2_47785 = c[0]; 
return (clu_47772 ? ({ const Value t90367[] = {p2_47785, made(SHAPE(1006), {Value(fresh5_47778)})}; call(G.clutch_2427, undefined, t90367, uint32_t(2)); }) : ({ const Value t90368[] = {p2_47785}; call(G.gears_2464, undefined, t90368, uint32_t(1)); }));
}
// function 179448
Value w6274(const Call& c) { (void)c;     Value p2_48065 = c[0]; 
(void)({ const Value t91345 = p2_48065; ({ const Value t91346[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(1036), {Value(1.0)})}; invoke(t91345, NM(1137), SITE(58759), t91346, uint32_t(5)); }); });
return undefined;
}
// sh4 179454
Value f6277(Value p2_48070) { 
(void)({ const Value t91350 = p2_48070; ({ const Value t91351[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4542)}; invoke(t91350, NM(61), SITE(58764), t91351, uint32_t(5)); }); });
for (Walk t91352(listed({Value(0.12), Value(1.52)})); t91352.next();) { Value a2_48071 = t91352.now();
{
(void)({ const Value t91353 = p2_48070; ({ const Value t91354[] = {listed({listed({a2_48071, Value(0.0)}), listed({a2_48071, Value((-0.14))})}), TX(1840), Value(0.016)}; invoke(t91353, NM(117), SITE(58765), t91354, uint32_t(3)); }); });
(void)({ const Value t91355 = p2_48070; ({ const Value t91356[] = {listed({listed({a2_48071, Value((-0.13))}), listed({add(a2_48071, Value(0.1)), Value(0.0)})}), TX(1840), Value(0.01)}; invoke(t91355, NM(117), SITE(58766), t91356, uint32_t(3)); }); });
}
}
return undefined;
}
Value w6277(const Call& c) { (void)c;  return Value(f6277(c[0])); }
// view 180627
Value w6357(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48263 = c.fn->held_()[0];  Value t_48266 = c[0]; 
return (less(t_48266, Value(7.2), 0) ? listed({Value((num(X_48263) - 0.1)), Value(1.05), ({ const Value t91949[] = {Value(1.5), Value(1.7), ({ const Value t91950[] = {t_48266, Value(0.0), Value(6.0)}; call(G.S37_6191, undefined, t91950, uint32_t(3)); })}; call(G.mix24_6186, undefined, t91949, uint32_t(3)); })}) : (less(t_48266, Value(10.6), 0) ? listed({Value((num(X_48263) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_48263, Value(1.0), Value(1.65)})));
}
// sheet10 181235
Value f6524(Value p_48779, Value G22_48760, Value t_48772, double D11_48765, double A3_48762) { 
double a2_48780 = (num(get(G22_48760, NM(394), SITE(59742))) - 0.5); Value b_48781 = add(get(G22_48760, NM(166), SITE(59743)), Value(0.55)); double h4_48782 = Jmax(2.6, num(add(get(G22_48760, NM(227), SITE(59744)), Value(0.4))));
(void)({ const Value t92915 = p_48779; ({ const Value t92916[] = {Value(a2_48780), Value(0.01), Value((num(b_48781) - a2_48780)), Value(h4_48782), TX(4771), TX(4772), Value(0.0), Value(0.01)}; invoke(t92915, NM(61), SITE(59745), t92916, uint32_t(8)); }); });
{ double x_48783 = (a2_48780 + 0.22); double n3_48784 = 0.0;
for (; less(Value(x_48783), b_48781, 0); (void)(x_48783 = (x_48783 + 0.31)), (n3_48784 = (n3_48784 + 1.0))) {
(void)({ const Value t92918 = p_48779; ({ const Value t92919[] = {listed({listed({Value(x_48783), Value(h4_48782)}), listed({Value(({ double t92922 = ({ double t92920 = x_48783; (t92920 + (0.05 * std::sin((n3_48784 * 2.3)))); }); (t92922 + ((less(t_48772, Value(D11_48765), 0) && less(t_48772, Value(A3_48762), 1)) ? (0.012 * std::sin(({ double t92921 = (num(t_48772) * 5.0); (t92921 + n3_48784); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_48784) & i32(1.0))) ? TX(4773) : TX(4774)), Value(0.016)}; invoke(t92918, NM(117), SITE(59746), t92919, uint32_t(3)); }); });
} }
{ double x_48785 = (a2_48780 + 0.1);
for (; less(Value(x_48785), b_48781, 0); (void)(x_48785 = (x_48785 + 0.72))) {
(void)({ const Value t92924 = p_48779; ({ const Value t92925[] = {Value(x_48785), Value((h4_48782 - 0.02)), Value(function(w6525, "", 1, {}, 2)), Value((0.06 * std::sin((x_48785 * 5.0))))}; invoke(t92924, NM(664), SITE(59747), t92925, uint32_t(4)); }); });
} }
return undefined;
}
Value w6524(const Call& c) { (void)c; const Value G22_48760 = c.fn->held_()[0]; const Value t_48772 = c.fn->held_()[1]; const double D11_48765 = num(c.fn->held_()[2]); const double A3_48762 = num(c.fn->held_()[3]); return Value(f6524(c[0], G22_48760, t_48772, D11_48765, A3_48762)); }
// fx 181641
Value w6613(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49132 = c.fn->held_()[0]; const double wx_49128 = num(c.fn->held_()[1]); const double wy_49129 = num(c.fn->held_()[2]); const Value t_49131 = c.fn->held_()[3];  Value x_49135 = c[0]; Value V5_49136 = c[1]; Value X_49137 = c[2]; 
if (truthy(arc2_49132)) {
(void)({ const Value t93554[] = {x_49135, ({ const Value t93555[] = {Value(wx_49128)}; call(X_49137, undefined, t93555, uint32_t(1)); }), Value(({ Value t93556 = get(V5_49136, NM(8), SITE(60080)); (num(t93556) - (wy_49129 * num(get(V5_49136, NM(152), SITE(60081))))); })), get(V5_49136, NM(152), SITE(60082)), t_49131, Value(22.0), Value(0.7)}; call(G.sparks2_6011, undefined, t93554, uint32_t(7)); });
}
return undefined;
}
// function 182514
Value w6652(const Call& c) { (void)c;   const Value R6_49297 = c.fn->held_()[0];  Value v_49306 = c[0]; Value i_49307 = c[1]; 
return Value((num(v_49306) - num(element(get(R6_49297, NM(144), SITE(60271)), i_49307))));
}
// planOf2 186433
Value f6760(Value from4_49750, Value moves_49751) { Globals& G = *now_; 
Value P15_49752 = made(SHAPE(1188), {Value(array()), listed({listed({Value((-1.0)), from4_49750})}), listed({listed({Value((-1.0)), from4_49750})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from4_49750, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T6_49753 = Value(0.35); Value v_49754 = from4_49750;
for (Walk t94626(moves_49751); t94626.next();) { const Value t94627 = listOf(t94626.now()); Value what_49756 = element(t94627, 0.0); Value d_49757 = element(t94627, 1.0);
{
Value a2_49758 = ({ const Value t94628[] = {v_49754}; call(G.heapOf_6487, undefined, t94628, uint32_t(1)); }); Value b_49759 = ({ const Value t94629[] = {add(v_49754, d_49757)}; call(G.heapOf_6487, undefined, t94629, uint32_t(1)); }); Value H7_49760 = get(P15_49752, NM(1512), SITE(60901)); bool big4_49761 = (std::fabs(num(d_49757)) >= G.PACK_6474); double cross6_49762 = ({ Value t94630 = get(b_49759, NM(2499), SITE(60902)); (num(t94630) - num(get(a2_49758, NM(2499), SITE(60903)))); }); double notes_49763 = Jmin(5.0, std::ceil((std::fabs(num(d_49757)) / 400.0))); Value some2_49764 = ((std::fabs(num(d_49757)) < 100.0) ? TX(4925) : Value(notes_49763)); Value half6_49765 = ((std::fabs(cross6_49762) > 4.0) ? TX(2211) : TX(511)); Value stack4_49766 = (equal(half6_49765, TX(2211)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross6_49762 > 0.0) ? b_49759 : a2_49758), NM(2499), SITE(60904))), 10.0)))))})); Value t0_49767 = T6_49753;
Box* t_49768 = box(T6_49753);
if ((less(v_49754, Value(0.0), 2) && less(add(v_49754, d_49757), Value(0.0), 1))) {
{
(void)({ const Value t94631 = get(P15_49752, NM(278), SITE(60905)); ({ const Value t94632[] = {listed({t_49768->v, Value(0.0)})}; invoke(t94631, NM(2), SITE(60906), t94632, uint32_t(1)); }); });
(void)({ const Value t94633 = get(P15_49752, NM(2344), SITE(60907)); ({ const Value t94634[] = {listed({add(t_49768->v, Value(0.3)), TX(4707), Value((-6.0)), Value(0.8)})}; invoke(t94633, NM(2), SITE(60908), t94634, uint32_t(1)); }); });
(void)(t_49768->v = add(t_49768->v, Value(0.25)));
}
}
Value go4_49769 = Value(function(w6761, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_49768), 0), H7_49760}, 2));
(void)({ const Value t94635 = H7_49760; ({ const Value t94636[] = {({ Arr* t94637 = array(3); t94637->push(t_49768->v); spread(t94637, G.OFF5_6480); t94637->push((less(d_49757, Value(0.0), 1) ? (((cross6_49762 > 0.0) && big4_49761) ? half6_49765 : some2_49764) : Value(0.0))); Value{t94637}; })}; invoke(t94635, NM(2), SITE(60909), t94636, uint32_t(1)); }); });
if ((less(d_49757, Value(0.0), 1) && big4_49761)) {
{
if ((cross6_49762 > 0.0)) {
{
(void)({ Arr* t94638 = array(3); spread(t94638, stack4_49766); t94638->push(Value(0.0)); t94638->push(Value(0.5)); const Value t94638r = call(go4_49769, undefined, t94638->a, uint32_t(t94638->n)); keep(t94638); t94638r; });
(void)f6762(Value(({ Value t94639 = get(b_49759, NM(2499), SITE(60910)); (num(t94639) * G.PACK_6474); })), TX(1120), P15_49752, t_49768);
}
}
(void)({ const Value t94640[] = {Value(G.TIN6_6478), Value(0.25), Value(0.0), Value(0.3)}; call(go4_49769, undefined, t94640, uint32_t(4)); });
(void)f6762(add(v_49754, d_49757), TX(1139), P15_49752, t_49768);
}
} else {
if (less(d_49757, Value(0.0), 1)) {
{
(void)({ const Value t94641[] = {Value(G.TIN6_6478), Value(0.27), some2_49764}; call(go4_49769, undefined, t94641, uint32_t(3)); });
(void)({ const Value t94642[] = {Value(G.TIN6_6478), Value(0.215), Value(0.0), Value(0.14)}; call(go4_49769, undefined, t94642, uint32_t(4)); });
(void)({ Value t94644 = ((cross6_49762 > 0.0) ? Value((({ Value t94643 = get(b_49759, NM(2499), SITE(60911)); (num(t94643) * G.PACK_6474); }) - 1.0)) : add(v_49754, d_49757)); f6762(t94644, (equal(some2_49764, TX(4925)) ? TX(1405) : TX(1139)), P15_49752, t_49768); });
if ((cross6_49762 > 0.0)) {
{
(void)({ const Value t94645[] = {Value(G.TIN6_6478), Value(0.2), TX(511), Value(0.16)}; call(go4_49769, undefined, t94645, uint32_t(4)); });
(void)f6762(({ double t94647 = ({ Value t94646 = get(a2_49758, NM(2499), SITE(60912)); (num(t94646) * G.PACK_6474); }); add(Value(t94647), get(b_49759, NM(1530), SITE(60913))); }), TX(1139), P15_49752, t_49768);
(void)({ Arr* t94648 = array(3); spread(t94648, stack4_49766); t94648->push(Value(0.0)); t94648->push(Value(0.34)); const Value t94648r = call(go4_49769, undefined, t94648->a, uint32_t(t94648->n)); keep(t94648); t94648r; });
(void)f6762(add(v_49754, d_49757), TX(1120), P15_49752, t_49768);
}
}
}
} else {
if (truthy(({ const bool t94649 = (cross6_49762 < 0.0); !t94649 ? Value(t94649) : get(a2_49758, NM(2499), SITE(60914)); }))) {
{
(void)({ Arr* t94650 = array(3); spread(t94650, stack4_49766); t94650->push((big4_49761 ? half6_49765 : TX(511))); t94650->push(Value(0.5)); const Value t94650r = call(go4_49769, undefined, t94650->a, uint32_t(t94650->n)); keep(t94650); t94650r; });
(void)f6762(({ Value t94652 = get(a2_49758, NM(1530), SITE(60915)); add(t94652, Value(({ Value t94651 = get(b_49759, NM(2499), SITE(60916)); (num(t94651) * G.PACK_6474); }))); }), TX(1120), P15_49752, t_49768);
(void)({ const Value t94653[] = {Value(G.TIN6_6478), Value(0.24), (big4_49761 ? half6_49765 : Value(notes_49763)), Value(0.34)}; call(go4_49769, undefined, t94653, uint32_t(4)); });
(void)f6762(add(v_49754, d_49757), TX(1139), P15_49752, t_49768);
}
} else {
{
(void)({ const Value t94654[] = {Value(G.TIN6_6478), Value(0.27), Value(0.0)}; call(go4_49769, undefined, t94654, uint32_t(3)); });
(void)({ const Value t94655[] = {Value(G.TIN6_6478), Value(0.205), (less(get(a2_49758, NM(296), SITE(60917)), Value(0.0), 1) ? some2_49764 : Value(0.0)), Value(0.14)}; call(go4_49769, undefined, t94655, uint32_t(4)); });
(void)({ Value t94656 = add(v_49754, d_49757); f6762(t94656, (equal(some2_49764, TX(4925)) ? TX(1405) : TX(1139)), P15_49752, t_49768); });
(void)({ const Value t94657[] = {Value(G.TIN6_6478), Value(0.27), (less(get(a2_49758, NM(296), SITE(60918)), Value(0.0), 1) ? some2_49764 : Value(0.0)), Value(0.12)}; call(go4_49769, undefined, t94657, uint32_t(4)); });
}
}
}
}
(void)({ const Value t94658 = get(P15_49752, NM(2335), SITE(60919)); ({ const Value t94659[] = {listed({element(({ const Value t94660 = get(P15_49752, NM(777), SITE(60920)); ({ const Value t94661[] = {Value((-1.0))}; invoke(t94660, NM(81), SITE(60921), t94661, uint32_t(1)); }); }), 0.0), add(v_49754, d_49757)})}; invoke(t94658, NM(2), SITE(60922), t94659, uint32_t(1)); }); });
(void)({ Arr* t94662 = array(3); spread(t94662, G.OFF5_6480); t94662->push(Value(0.0)); t94662->push(Value(0.4)); const Value t94662r = call(go4_49769, undefined, t94662->a, uint32_t(t94662->n)); keep(t94662); t94662r; });
(void)({ const Value t94663 = get(P15_49752, NM(425), SITE(60923)); ({ const Value t94664[] = {listed({t0_49767, what_49756})}; invoke(t94663, NM(2), SITE(60924), t94664, uint32_t(1)); }); });
(void)({ const Value t94665 = get(P15_49752, NM(2206), SITE(60925)); ({ const Value t94666[] = {listed({add(t0_49767, Value(0.1)), what_49756, d_49757})}; invoke(t94665, NM(2), SITE(60926), t94666, uint32_t(1)); }); });
(void)({ const Value t94667 = get(P15_49752, NM(2344), SITE(60927)); ({ const Value t94668[] = {listed({add(t0_49767, Value(0.2)), TX(4712), Value((-9.0)), Value(0.4)})}; invoke(t94667, NM(2), SITE(60928), t94668, uint32_t(1)); }); });
(void)(v_49754 = add(v_49754, d_49757));
if ((less(v_49754, Value(0.0), 2) && ((num(v_49754) - num(d_49757)) > 0.0))) {
{
(void)({ const Value t94669 = get(P15_49752, NM(278), SITE(60929)); ({ const Value t94670[] = {listed({t_49768->v, Value(1.0)})}; invoke(t94669, NM(2), SITE(60930), t94670, uint32_t(1)); }); });
(void)({ const Value t94671 = get(P15_49752, NM(2344), SITE(60931)); ({ const Value t94672[] = {listed({add(t_49768->v, Value(0.36)), TX(4707), Value((-2.0)), Value(0.85)})}; invoke(t94671, NM(2), SITE(60932), t94672, uint32_t(1)); }); });
(void)({ const Value t94673 = add(t_49768->v, Value(0.45)); set(P15_49752, NM(2500), t94673, SITE(60933)); t94673; });
}
}
(void)(T6_49753 = add(t_49768->v, Value(0.04)));
}
}
double f3_49755 = Jmin(1.0, (6.4 / num(T6_49753)));
for (Walk t94674(listed({TX(4926), TX(4927), TX(4928), TX(3023), TX(4929), TX(4930), TX(4931)})); t94674.next();) { Value k_49777 = t94674.now();
for (Walk t94675(element(P15_49752, k_49777)); t94675.next();) { Value q2_49778 = t94675.now();
if (less(element(q2_49778, 0.0), Value(0.0), 1)) {
(void)({ const Value t94676 = q2_49778; const Value t94677 = Value(0.0); const Value t94678 = element(t94676, t94677); const double t94679 = (num(t94678) * f3_49755); put(t94676, t94677, Value(t94679)); t94679; });
}
}
}
if (truthy(get(P15_49752, NM(2500), SITE(60934)))) {
(void)({ const Value t94680 = P15_49752; const Value t94682 = get(t94680, NM(2500), SITE(60935)); const double t94683 = (num(t94682) * f3_49755); set(t94680, NM(2500), Value(t94683), SITE(60936)); t94683; });
}
(void)({ const double t94685 = ({ double t94684 = (num(T6_49753) * f3_49755); (t94684 + (truthy(get(P15_49752, NM(2500), SITE(60937))) ? 3.0 : 0.9)); }); set(P15_49752, NM(101), Value(t94685), SITE(60938)); t94685; });
return P15_49752;
}
// kw 191475
Value f6790(Value c2_49919) { 
return ({ const Value t95070 = ({ const Value t95069 = get(c2_49919, NM(2002), SITE(61208)); truthy(t95069) ? t95069 : ({ Value t95067; t95067 = ({ const Value t95068 = get(c2_49919, NM(1266), SITE(61209)); if (t95068.none()) goto L95066; get(t95068, NM(2002), SITE(61210)); }); L95066: t95067; }); }); truthy(t95070) ? t95070 : Value(0.0); });
}
// spray2 194101
Value f6846(Value v_50105) { Globals& G = *now_; 
(void)(v_50105 = ({ const Value t95713 = v_50105; !truthy(t95713) ? t95713 : call(G.nosOn_6824, undefined, nullptr, uint32_t(0)); }));
if (({ Value t95714 = v_50105; equal(t95714, G.spraying_6826); })) {
return undefined;
}
(void)(G.spraying_6826 = v_50105);
(void)({ const Value t95715 = G.host4_6740; ({ const Value t95716[] = {TX(3008), made(SHAPE(1209), {Value(11.0), Value(num(v_50105))})}; invoke(t95715, NM(2527), SITE(61930), t95716, uint32_t(2)); }); });
if (truthy(v_50105)) {
(void)({ const Value t95717[] = {Value(15.0)}; call(G.buzz_6798, undefined, t95717, uint32_t(1)); });
}
return undefined;
}
// placeOn 196008
Value f6869() { Globals& G = *now_; 
if (truthy(get(G.tour_7077, NM(2528), SITE(62396)))) {
return undefined;
}
if (truthy(({ const bool t96169 = equal(get(G.S43_6759, NM(603), SITE(62397)), TX(3061)); !t96169 ? Value(t96169) : get(G.tour_7077, NM(143), SITE(62398)); }))) {
{
(void)({ const Value t96170 = get(G.tour_7077, NM(1083), SITE(62399)); invoke(t96170, NM(715), SITE(62400), nullptr, uint32_t(0)); });
return ({ const Value t96171[] = {Value(10.0)}; call(G.buzz_6798, undefined, t96171, uint32_t(1)); });
}
}
if (truthy(({ const bool t96172 = equal(get(G.S43_6759, NM(603), SITE(62401)), TX(3061)); !t96172 ? Value(t96172) : get(G.tour_7077, NM(2586), SITE(62402)); }))) {
{
(void)({ const Value t96173[] = {G.holdOut_7080}; call(global(NM(1327), SITE(62403)), undefined, t96173, uint32_t(1)); });
(void)(G.holdOut_7080 = ({ const Value t96174[] = {Value(function(w6870, "", 0, {}, 2)), Value(450.0)}; call(global(NM(223), SITE(62404)), undefined, t96174, uint32_t(2)); }));
return undefined;
}
}
(void)f6866();
return undefined;
}
// heatStep 196263
Value f6882(Value t_50190, double dt_50191) { Globals& G = *now_; 
Value h4_50192 = get(G.tour_7077, NM(2528), SITE(62579));
if (!truthy(h4_50192)) {
return undefined;
}
(void)({ const Value t96324 = h4_50192; const Value t96326 = get(t96324, NM(502), SITE(62580)); const Value t96327 = add(t96326, Value(dt_50191)); set(t96324, NM(502), t96327, SITE(62581)); t96327; });
if (!truthy(get(h4_50192, NM(1290), SITE(62582)))) {
{
(void)({ Value t96329 = G.tour_7077; ({ const Value t96328 = get(get(h4_50192, NM(1136), SITE(62583)), NM(103), SITE(62584)); set(t96329, NM(1911), t96328, SITE(62585)); t96328; }); });
if ((less(get(h4_50192, NM(502), SITE(62586)), Value(0.1), 1) && (std::fabs(num(({ const Value t96330 = get(t_50190, NM(1519), SITE(62587)); !t96330.none() ? t96330 : Value((num(get(t_50190, NM(1991), SITE(62588))) / 3.6)); }))) < 0.3))) {
(void)({ const bool t96331 = true; set(h4_50192, NM(1290), Value(t96331), SITE(62589)); t96331; });
}
}
}
(void)({ const Value t96332 = get(G.tour_7077, NM(1911), SITE(62590)); set(h4_50192, NM(81), t96332, SITE(62591)); t96332; });
(void)f6881(h4_50192, t_50190);
if (truthy(get(h4_50192, NM(2596), SITE(62592)))) {
(void)({ Value t96334 = get(h4_50192, NM(2596), SITE(62597)); ({ const Value t96333 = made(SHAPE(1237), {get(t_50190, NM(0), SITE(62593)), get(t_50190, NM(38), SITE(62594)), get(t_50190, NM(803), SITE(62595)), get(t_50190, NM(392), SITE(62596))}); set(t96334, NM(1891), t96333, SITE(62598)); t96333; }); });
}
if (!truthy(get(h4_50192, NM(2597), SITE(62599)))) {
(void)({ const Value t96335 = h4_50192; ({ const Value t96336[] = {Value(dt_50191), made(SHAPE(1238), {get(G.tour_7077, NM(1911), SITE(62600)), get(get(h4_50192, NM(1136), SITE(62601)), NM(8), SITE(62602)), Value(0.0), ({ const Value t96337 = get(t_50190, NM(1519), SITE(62603)); !t96337.none() ? t96337 : Value((num(get(t_50190, NM(1991), SITE(62604))) / 3.6)); }), Value(0.0)})}; invoke(t96335, NM(681), SITE(62605), t96336, uint32_t(2)); }); });
}
Value m3_50193 = ({ const Value t96338 = get(G.news_7101, NM(219), SITE(62606)); ({ const Value t96339[] = {h4_50192, get(h4_50192, NM(502), SITE(62607))}; invoke(t96338, NM(681), SITE(62608), t96339, uint32_t(2)); }); });
if (truthy(m3_50193)) {
(void)({ const Value t96340[] = {element(m3_50193, 0.0), element(m3_50193, 1.0), element(m3_50193, 2.0)}; call(G.say4_8449, undefined, t96340, uint32_t(3)); });
}
if ((!equal(get(get(h4_50192, NM(219), SITE(62609)), NM(1912), SITE(62610)), TX(2895)) || !truthy(get(get(h4_50192, NM(219), SITE(62611)), NM(2071), SITE(62612))))) {
return undefined;
}
(void)({ const Value t96342 = h4_50192; Value t96341 = get(t96342, NM(2598), SITE(62613)); if (t96341.none()) { t96341 = get(h4_50192, NM(502), SITE(62615)); set(t96342, NM(2598), t96341, SITE(62614)); } t96341; });
double wait_50194 = (truthy(get(get(h4_50192, NM(219), SITE(62616)), NM(143), SITE(62617))) ? 4.5 : 2.2);
if ((!truthy(get(h4_50192, NM(610), SITE(62618))) && (({ Value t96343 = get(h4_50192, NM(502), SITE(62619)); (num(t96343) - num(get(h4_50192, NM(2598), SITE(62620)))); }) > 1.0))) {
{
(void)({ const bool t96344 = true; set(h4_50192, NM(610), Value(t96344), SITE(62621)); t96344; });
(void)f6884();
(void)f6832(false, undefined);
}
}
if (truthy(({ const Value t96347 = ({ const Value t96345 = get(h4_50192, NM(610), SITE(62622)); !truthy(t96345) ? t96345 : Value(!truthy(get(h4_50192, NM(2599), SITE(62623)))); }); !truthy(t96347) ? t96347 : Value((({ Value t96346 = get(h4_50192, NM(502), SITE(62624)); (num(t96346) - num(get(h4_50192, NM(2598), SITE(62625)))); }) > wait_50194)); }))) {
{
(void)({ const bool t96348 = true; set(h4_50192, NM(2599), Value(t96348), SITE(62626)); t96348; });
(void)f6832(true, undefined);
}
}
if (truthy(({ const Value t96350 = get(h4_50192, NM(610), SITE(62627)); !truthy(t96350) ? t96350 : Value(({ Value t96349 = get(h4_50192, NM(1303), SITE(62628)); !equal(t96349, get(get(h4_50192, NM(219), SITE(62629)), NM(2071), SITE(62630))); })); }))) {
(void)f6884();
}
return undefined;
}
// function 196839
Value w6893(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50232 = c.fn->held_()[0]; const Value used_50233 = c.fn->held_()[1];  const Value t96574 = listOf(c[0]); Value a2_50240 = element(t96574, 0.0); Value q2_50241 = element(t96574, 1.0); 
return listed({a2_50240, (isIn(a2_50240, own9_50232) ? element(own9_50232, a2_50240) : ({ const Value t96578 = ({ const Value t96576 = ({ const Value t96575[] = {q2_50241}; call(G.codes_5582, undefined, t96575, uint32_t(1)); }); ({ const Value t96577[] = {Value(function(w6894, "", 1, {used_50233}, 2))}; invoke(t96576, NM(70), SITE(62856), t96577, uint32_t(1)); }); }); invoke(t96578, NM(17), SITE(62857), nullptr, uint32_t(0)); }))});
}
// core 25
Value w6934(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_229;
}
// flanks 912
Value w7054(const Call& c) { Globals& G = *now_; (void)c;     Value w_50749 = c[0]; 
return (truthy(get(G.HUD_71, NM(551), SITE(64883))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t98542[] = {w_50749}; call(G.flank_109, undefined, t98542, uint32_t(1)); }), (truthy(({ const Value t98544 = get(G.low_68, NM(2567), SITE(64882)); !truthy(t98544) ? t98544 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t98543[] = {w_50749}; call(G.flank_109, undefined, t98543, uint32_t(1)); }))}));
}
// function 1398
Value w7132(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_51096 = num(c.fn->held_()[0]); const Value b_51103 = c.fn->held_()[1]; const Value w_51093 = c.fn->held_()[2]; const Value X_51097 = c.fn->held_()[3]; const Value hi_51098 = c.fn->held_()[4]; const Value best2_51099 = c.fn->held_()[5];  Value n3_51107 = c[0]; Value k_51108 = c[1]; 
double y02_51109 = (H7_51096 * num(add(k_51108, Value(1.0)))); Value Y_51110 = Value(function(w7133, "Y", 1, {Value(y02_51109), k_51108, Value(H7_51096), self}, 2));
(void)({ const Value t99362 = get(G.C_30, NM(49), SITE(65669)); set(b_51103, NM(27), t99362, SITE(65670)); t99362; });
(void)({ const Value t99363 = b_51103; ({ const Value t99364[] = {Value(0.0), Value(y02_51109), w_51093, Value(1.0)}; invoke(t99363, NM(46), SITE(65671), t99364, uint32_t(4)); }); });


if (truthy(get(self, NM(2086), SITE(65672)))) {
(void)({ Value t99365 = get(self, NM(2703), SITE(65673)); Value t99366 = f7136(get(self, NM(2703), SITE(65674)), k_51108); f7134(t99365, t99366, TX(5475), 1.2, listed({Value(3.0), Value(3.0)}), b_51103, X_51097, Y_51110); });
}
Value ys_51113 = f7136(hi_51098, k_51108);
(void)({ Value t99367 = (truthy(k_51108) ? get(G.C_30, NM(1110), SITE(65675)) : get(G.C_30, NM(1627), SITE(65676))); f7134(hi_51098, ys_51113, t99367, 2.0, Value(array()), b_51103, X_51097, Y_51110); });
(void)({ const Value t99368[] = {b_51103, n3_51107, Value(0.0), Value(((H7_51096 * num(k_51108)) + 14.0)), Value(12.5)}; call(G.label_60, undefined, t99368, uint32_t(5)); });
(void)({ const Value t99369[] = {b_51103, glue({({ const Value t99370 = G.U_21; ({ const Value t99371[] = {(truthy(k_51108) ? TX(2826) : TX(2823)), element(element(best2_51099, k_51108), 1.0)}; invoke(t99370, NM(103), SITE(65677), t99371, uint32_t(2)); }); }), TX(2860), element(element(best2_51099, k_51108), 0.0)}), Value(44.0), Value(((H7_51096 * num(k_51108)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(65678)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99369, uint32_t(8)); });
return undefined;
}
// shape12 4762
Value f7394(Value x_52870, Value kind3_52864, Value T6_52871, double h4_52872, Value L5_52865, Value w_52866, Value o_52869) { 
(void)({ const Value t103335 = x_52870; invoke(t103335, NM(119), SITE(68062), nullptr, uint32_t(0)); });
if (equal(kind3_52864, TX(5533))) {
{
(void)({ const Value t103336 = x_52870; ({ const Value t103337[] = {Value((-num(T6_52871))), Value(((-h4_52872) * 1.15))}; invoke(t103336, NM(326), SITE(68063), t103337, uint32_t(2)); }); });
(void)({ const Value t103338 = x_52870; ({ const Value t103339[] = {L5_52865, Value((-0.5))}; invoke(t103338, NM(276), SITE(68064), t103339, uint32_t(2)); }); });
(void)({ const Value t103340 = x_52870; ({ const Value t103341[] = {L5_52865, Value(0.5)}; invoke(t103340, NM(276), SITE(68065), t103341, uint32_t(2)); }); });
(void)({ const Value t103342 = x_52870; ({ const Value t103343[] = {Value((-num(T6_52871))), Value((h4_52872 * 1.15))}; invoke(t103342, NM(276), SITE(68066), t103343, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52864, TX(5562))) {
{
(void)({ const Value t103344 = x_52870; ({ const Value t103345[] = {Value((-num(T6_52871))), Value((-h4_52872))}; invoke(t103344, NM(326), SITE(68067), t103345, uint32_t(2)); }); });
(void)({ const Value t103346 = x_52870; ({ const Value t103347[] = {Value((num(L5_52865) - num(w_52866))), Value((-h4_52872))}; invoke(t103346, NM(276), SITE(68068), t103347, uint32_t(2)); }); });
(void)({ const Value t103348 = x_52870; ({ const Value t103349[] = {L5_52865, Value(0.0)}; invoke(t103348, NM(276), SITE(68069), t103349, uint32_t(2)); }); });
(void)({ const Value t103350 = x_52870; ({ const Value t103351[] = {Value((num(L5_52865) - num(w_52866))), Value(h4_52872)}; invoke(t103350, NM(276), SITE(68070), t103351, uint32_t(2)); }); });
(void)({ const Value t103352 = x_52870; ({ const Value t103353[] = {Value((-num(T6_52871))), Value(h4_52872)}; invoke(t103352, NM(276), SITE(68071), t103353, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52864, TX(1389))) {
{
(void)({ const Value t103354 = x_52870; ({ const Value t103355[] = {Value((-num(T6_52871))), Value((-h4_52872)), add(L5_52865, T6_52871), w_52866}; invoke(t103354, NM(120), SITE(68072), t103355, uint32_t(4)); }); });
}
} else {
if (equal(kind3_52864, TX(5609))) {
{
(void)({ const Value t103356 = x_52870; ({ const Value t103357[] = {Value((-num(T6_52871))), Value((-h4_52872))}; invoke(t103356, NM(326), SITE(68073), t103357, uint32_t(2)); }); });
(void)({ const Value t103358 = x_52870; ({ const Value t103359[] = {Value(((-num(T6_52871)) * 0.5)), Value(((-h4_52872) * 0.4))}; invoke(t103358, NM(276), SITE(68074), t103359, uint32_t(2)); }); });
(void)({ const Value t103360 = x_52870; ({ const Value t103361[] = {Value((num(L5_52865) * 0.56)), Value(((-h4_52872) * 0.4))}; invoke(t103360, NM(276), SITE(68075), t103361, uint32_t(2)); }); });
(void)({ const Value t103362 = x_52870; ({ const Value t103363[] = {Value((num(L5_52865) * 0.66)), Value((-h4_52872))}; invoke(t103362, NM(276), SITE(68076), t103363, uint32_t(2)); }); });
(void)({ const Value t103364 = x_52870; ({ const Value t103365[] = {L5_52865, Value(0.0)}; invoke(t103364, NM(276), SITE(68077), t103365, uint32_t(2)); }); });
(void)({ const Value t103366 = x_52870; ({ const Value t103367[] = {Value((num(L5_52865) * 0.66)), Value(h4_52872)}; invoke(t103366, NM(276), SITE(68078), t103367, uint32_t(2)); }); });
(void)({ const Value t103368 = x_52870; ({ const Value t103369[] = {Value((num(L5_52865) * 0.56)), Value((h4_52872 * 0.4))}; invoke(t103368, NM(276), SITE(68079), t103369, uint32_t(2)); }); });
(void)({ const Value t103370 = x_52870; ({ const Value t103371[] = {Value(((-num(T6_52871)) * 0.5)), Value((h4_52872 * 0.4))}; invoke(t103370, NM(276), SITE(68080), t103371, uint32_t(2)); }); });
(void)({ const Value t103372 = x_52870; ({ const Value t103373[] = {Value((-num(T6_52871))), Value(h4_52872)}; invoke(t103372, NM(276), SITE(68081), t103373, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52864, TX(6153))) {
{
(void)({ const Value t103374 = x_52870; ({ const Value t103375[] = {Value((-num(T6_52871))), Value(0.0)}; invoke(t103374, NM(326), SITE(68082), t103375, uint32_t(2)); }); });
(void)({ const Value t103376 = x_52870; ({ const Value t103377[] = {Value(0.0), Value(((-h4_52872) * 0.5))}; invoke(t103376, NM(276), SITE(68083), t103377, uint32_t(2)); }); });
(void)({ const Value t103378 = x_52870; ({ const Value t103379[] = {Value((num(L5_52865) * 0.62)), Value(((-h4_52872) * 0.35))}; invoke(t103378, NM(276), SITE(68084), t103379, uint32_t(2)); }); });
(void)({ const Value t103380 = x_52870; ({ const Value t103381[] = {Value((num(L5_52865) * 0.74)), Value(((-h4_52872) * 1.7)), L5_52865, Value(0.0)}; invoke(t103380, NM(327), SITE(68085), t103381, uint32_t(4)); }); });
(void)({ const Value t103382 = x_52870; ({ const Value t103383[] = {Value((num(L5_52865) * 0.74)), Value((h4_52872 * 1.7)), Value((num(L5_52865) * 0.62)), Value((h4_52872 * 0.35))}; invoke(t103382, NM(327), SITE(68086), t103383, uint32_t(4)); }); });
(void)({ const Value t103384 = x_52870; ({ const Value t103385[] = {Value(0.0), Value((h4_52872 * 0.5))}; invoke(t103384, NM(276), SITE(68087), t103385, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52864, TX(4931))) {
{
Value q2_52874 = ({ const Value t103386 = get(o_52869, NM(123), SITE(68088)); !t103386.none() ? t103386 : Value((num(L5_52865) * 0.6)); });
(void)({ const Value t103387 = x_52870; ({ const Value t103388[] = {q2_52874, Value((-h4_52872))}; invoke(t103387, NM(326), SITE(68089), t103388, uint32_t(2)); }); });
(void)({ const Value t103389 = x_52870; ({ const Value t103390[] = {L5_52865, Value((-0.7))}; invoke(t103389, NM(276), SITE(68090), t103390, uint32_t(2)); }); });
(void)({ const Value t103391 = x_52870; ({ const Value t103392[] = {L5_52865, Value(0.7)}; invoke(t103391, NM(276), SITE(68091), t103392, uint32_t(2)); }); });
(void)({ const Value t103393 = x_52870; ({ const Value t103394[] = {q2_52874, Value(h4_52872)}; invoke(t103393, NM(276), SITE(68092), t103394, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 5175
Value w7451(const Call& c) { (void)c;   const Value S44_53118 = c.fn->held_()[0];  Value i_53122 = c[0]; Value f3_53123 = c[1]; 
return (less(f3_53123, get(S44_53118, NM(24), SITE(68467)), 3) ? TX(6218) : TX(425));
}
// function 6225
Value w7527(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53562 = c.fn->held_()[0];  Value i_53568 = c[0]; Value f3_53569 = c[1]; 
return ({ const Value t105553 = self; ({ const Value t105554[] = {p_53562, f3_53569, TX(6523)}; invoke(t105553, NM(433), SITE(69475), t105554, uint32_t(3)); }); });
}
// function 6598
Value w7579(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53760 = c.fn->held_()[0]; const Value S44_53758 = c.fn->held_()[1]; const Value p_53757 = c.fn->held_()[2];  Value i_53761 = c[0]; Value f3_53762 = c[1]; 
if (truthy(({ const Value t106082 = v_53760; ({ const Value t106083[] = {Value((num(f3_53762) * num(get(S44_53758, NM(130), SITE(69828)))))}; invoke(t106082, NM(66), SITE(69829), t106083, uint32_t(1)); }); }))) {
(void)({ const Value t106084 = self; ({ const Value t106085[] = {p_53757, f3_53762, (({ double t106087 = (num(f3_53762) * num(get(S44_53758, NM(130), SITE(69832)))); less(Value(t106087), get(S44_53758, NM(24), SITE(69833)), 3); }) ? TX(6616) : (({ double t106086 = (num(f3_53762) * num(get(S44_53758, NM(130), SITE(69830)))); (t106086 > (num(get(S44_53758, NM(24), SITE(69831))) * 0.78)); }) ? TX(6611) : TX(6614)))}; invoke(t106084, NM(1726), SITE(69834), t106085, uint32_t(3)); }); });
}
return undefined;
}
// setCar 6956
Value w7612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_53900 = c[0]; Value t106551 = c[1]; if (t106551.undef()) t106551 = Value(1.0); Value limiter_53901 = t106551; 
(void)({ const Value t106552 = car3_53900; set(self, NM(1137), t106552, SITE(70152)); t106552; });
(void)({ const Value t106553 = limiter_53901; set(self, NM(2764), t106553, SITE(70153)); t106553; });
Value D11_53902 = ({ const Value t106560 = (truthy(get(self, NM(424), SITE(70156))) ? G.PLAIN_172 : ({ const Value t106559 = ({ const Value t106558 = ({ const Value t106554 = G.EXTRA_176; ({ const Value t106555[] = {Value(function(w7613, "", 1, {self}, 2))}; invoke(t106554, NM(208), SITE(70154), t106555, uint32_t(1)); }); }); truthy(t106558) ? t106558 : ({ Value t106557 = G.DIALS_174; element(t106557, ({ const Value t106556[] = {get(car3_53900, NM(495), SITE(70155))}; call(G.bodyOf_127, undefined, t106556, uint32_t(1)); })); }); }); truthy(t106559) ? t106559 : G.PLAIN_172; })); set(self, NM(550), t106560, SITE(70157)); t106560; }); Value red_53903 = get(car3_53900, NM(2005), SITE(70158));
Value major_53904 = ({ const Value t106566 = ({ Value t106562; t106562 = ({ const Value t106563 = D11_53902; const Value t106564 = get(t106563, NM(2754), SITE(70159)); if (t106564.none()) goto L106561; ({ const Value t106565[] = {red_53903}; call(t106564, t106563, t106565, uint32_t(1)); }); }); L106561: t106562; }); truthy(t106566) ? t106566 : Value((less(red_53903, Value(12500.0), 1) ? 2000.0 : (less(red_53903, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_53905 = ({ const Value t106567 = get(D11_53902, NM(1625), SITE(70160)); truthy(t106567) ? t106567 : Value((less(red_53903, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_53906 = (truthy(({ const bool t106570 = ({ Value t106569 = ({ const Value t106568[] = {get(car3_53900, NM(495), SITE(70161))}; call(G.bodyOf_127, undefined, t106568, uint32_t(1)); }); !equal(t106569, get(car3_53900, NM(495), SITE(70162))); }); !t106570 ? Value(t106570) : Value(Jmod(num(major_53904), num(by3_53905))); })) ? Value(100.0) : by3_53905); Value max13_53907 = ({ const Value t106576 = ({ Value t106572; t106572 = ({ const Value t106573 = D11_53902; const Value t106574 = get(t106573, NM(130), SITE(70163)); if (t106574.none()) goto L106571; ({ const Value t106575[] = {red_53903, limiter_53901}; call(t106574, t106573, t106575, uint32_t(2)); }); }); L106571: t106572; }); truthy(t106576) ? t106576 : Value((std::ceil(((num(red_53903) * Jmax(1.1, (num(limiter_53901) * 1.05))) / num(major_53904))) * num(major_53904))); }); Value sc_53908 = ({ const Value t106577 = get(D11_53902, NM(1245), SITE(70164)); truthy(t106577) ? t106577 : Value(object()); });
(void)({ const Value t106587 = ({ Obj* t106578 = object(11); t106578->put(NM(7), Value(0.0)); t106578->put(NM(8), Value(0.0)); t106578->put(NM(61), Value(80.0)); t106578->put(NM(2729), Value((-130.0))); t106578->put(NM(2730), Value(130.0)); copyInto(t106578, sc_53908); t106578->put(NM(708), ({ const Value t106584 = ({ Value t106580; t106580 = ({ const Value t106581 = sc_53908; const Value t106582 = get(t106581, NM(708), SITE(70165)); if (t106582.none()) goto L106579; ({ const Value t106583[] = {red_53903}; call(t106582, t106581, t106583, uint32_t(1)); }); }); L106579: t106580; }); truthy(t106584) ? t106584 : null; })); t106578->put(NM(2754), major_53904); t106578->put(NM(2734), mult_53906); t106578->put(NM(130), max13_53907); t106578->put(NM(24), ({ const Value t106586 = ({ Value t106585 = G.RED_185; element(t106585, get(car3_53900, NM(495), SITE(70166))); }); truthy(t106586) ? t106586 : red_53903; })); Value{t106578}; }); set(self, NM(846), t106587, SITE(70167)); t106587; });
(void)({ const Value t106588 = max13_53907; set(self, NM(130), t106588, SITE(70168)); t106588; });
(void)({ const bool t106589 = true; set(get(self, NM(103), SITE(70169)), NM(2568), Value(t106589), SITE(70170)); t106589; });
(void)({ const double t106590 = 0.0; set(self, NM(298), Value(t106590), SITE(70171)); t106590; });
(void)({ const Value t106591 = get(self, NM(989), SITE(70172)); invoke(t106591, NM(530), SITE(70173), nullptr, uint32_t(0)); });
(void)({ const Value t106592 = get(self, NM(814), SITE(70174)); set(self, NM(610), t106592, SITE(70175)); t106592; });
(void)({ const Value t106593 = get(self, NM(424), SITE(70176)); set(self, NM(2765), t106593, SITE(70177)); t106593; });
return undefined;
}
// function 7374
Value w7648(const Call& c) { (void)c;     Value c2_54160 = c[0]; 
return element(c2_54160, 0.0);
}
// digits 8546
Value w7786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54817 = c[0]; Value c2_54818 = c[1]; 
double h4_54819 = (truthy(get(c2_54818, NM(176), SITE(72209))) ? 1.15 : (truthy(get(c2_54818, NM(268), SITE(72208))) ? (num(get(c2_54818, NM(140), SITE(72206))) * 0.66) : Jmin((num(get(c2_54818, NM(140), SITE(72207))) * 0.5), 1.25)));
(void)({ const Value t108586 = self; ({ const Value t108587[] = {p_54817, get(c2_54818, NM(478), SITE(72210)), get(c2_54818, NM(7), SITE(72211)), (truthy(get(c2_54818, NM(176), SITE(72215))) ? Value(({ Value t108588 = get(c2_54818, NM(560), SITE(72212)); (num(t108588) - (num(get(c2_54818, NM(140), SITE(72213))) * 0.2)); })) : get(c2_54818, NM(560), SITE(72214))), Value(h4_54819), get(c2_54818, NM(178), SITE(72216))}; invoke(t108586, NM(233), SITE(72217), t108587, uint32_t(6)); }); });
if (truthy(get(c2_54818, NM(176), SITE(72218)))) {
(void)({ const Value t108589 = self; ({ const Value t108590[] = {p_54817, get(c2_54818, NM(176), SITE(72219)), get(c2_54818, NM(7), SITE(72220)), ({ Value t108591 = get(c2_54818, NM(560), SITE(72221)); add(t108591, Value((num(get(c2_54818, NM(140), SITE(72222))) * 0.22))); }), Value(h4_54819), get(c2_54818, NM(178), SITE(72223))}; invoke(t108589, NM(233), SITE(72224), t108590, uint32_t(6)); }); });
}
return undefined;
}
// function 8803
Value w7827(const Call& c) { (void)c;   const Value G22_54904 = c.fn->held_()[0];  Value b_54919 = c[0]; Value i_54920 = c[1]; Value a2_54921 = c[2]; 
return lengthOf(({ const Value t108981 = G22_54904; ({ const Value t108982[] = {Value(function(w7828, "", 1, {b_54919, a2_54921, i_54920}, 2))}; invoke(t108981, NM(70), SITE(72603), t108982, uint32_t(1)); }); }), SITE(72604));
}
// constructor 8971
Value w7856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109161 = 0.0; set(self, NM(152), Value(t109161), SITE(72765)); t109161; });
(void)({ const double t109162 = 0.0; set(self, NM(145), Value(t109162), SITE(72766)); t109162; });
return self;
}
// oursAt 9541
Value w7883(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55125 = c[0]; Value out10_55126 = c[1]; 
return Value((less(out10_55126, Value(0.0), 0) ? (2.4 * num(out10_55126)) : ({ double t109392 = (G.LANE_288 * num(out10_55126)); (t109392 + ({ Value t109391 = get(q2_55125, NM(1422), SITE(72866)); (num(t109391) * Jmax(0.0, Jmin(1.0, ((num(out10_55126) - num(get(q2_55125, NM(126), SITE(72867)))) + 1.0)))); })); })));
}
// function 10438
Value w7952(const Call& c) { (void)c;   const Value r4_55610 = c.fn->held_()[0];   
return listed({Value((num(call(r4_55610, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r4_55610, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r4_55610, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r4_55610, undefined, nullptr, uint32_t(0)))});
}
// back 12576
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56355 = c[0]; 
(void)({ const Value t112351 = P15_56355; ({ const Value t112352[] = {TX(7013), Value(0.5), TX(123), Value(0.6)}; invoke(t112351, NM(128), SITE(74262), t112352, uint32_t(4)); }); });
(void)({ const Value t112353 = P15_56355; ({ const Value t112354[] = {TX(7014), Value(0.9), TX(123), Value(0.7)}; invoke(t112353, NM(117), SITE(74263), t112354, uint32_t(4)); }); });
(void)({ const Value t112355 = P15_56355; ({ const Value t112356[] = {({ const Value t112357[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx3_445, undefined, t112357, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112355, NM(117), SITE(74264), t112356, uint32_t(4)); }); });
for (Walk t112358(listed({Value(80.0), Value(116.0), Value(160.0)})); t112358.next();) { Value y_56356 = t112358.now();
(void)({ const Value t112359 = P15_56355; ({ const Value t112360[] = {({ const Value t112361[] = {Value((-50.0)), y_56356, Value((-40.0)), add(y_56356, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t112361, uint32_t(5)); }), TX(119), Value(0.85)}; invoke(t112359, NM(116), SITE(74265), t112360, uint32_t(3)); }); });
}
(void)({ const Value t112362[] = {P15_56355, ({ const Value t112363[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx3_445, undefined, t112363, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one_488, undefined, t112362, uint32_t(5)); });
(void)({ const Value t112364[] = {P15_56355, ({ const Value t112365[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx3_445, undefined, t112365, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane_487, undefined, t112364, uint32_t(5)); });
(void)({ const Value t112366[] = {P15_56355, Value(0.0), Value(108.0), Value(37.0), TX(129)}; call(G.spare_491, undefined, t112366, uint32_t(5)); });
(void)({ const Value t112367 = P15_56355; ({ const Value t112368[] = {({ const Value t112369[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112369, uint32_t(5)); }), TX(119)}; invoke(t112367, NM(116), SITE(74266), t112368, uint32_t(2)); }); });
(void)({ const Value t112370[] = {P15_56355, Value(77.0), Value(4.8), listed({listed({TX(143), Value(108.0)}), listed({TX(60), Value(94.0)})})}; call(G.discs_507, undefined, t112370, uint32_t(4)); });
(void)({ const Value t112371 = P15_56355; ({ const Value t112372[] = {TX(144), ({ const Value t112373[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov3_446, undefined, t112373, uint32_t(3)); })}; invoke(t112371, NM(133), SITE(74267), t112372, uint32_t(2)); }); });
(void)({ const Value t112374 = P15_56355; ({ const Value t112375[] = {({ const Value t112376[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112376, uint32_t(5)); }), TX(119)}; invoke(t112374, NM(116), SITE(74268), t112375, uint32_t(2)); }); });
(void)({ const Value t112377 = P15_56355; ({ const Value t112378[] = {({ const Value t112379[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112379, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112377, NM(127), SITE(74269), t112378, uint32_t(4)); }); });
(void)({ const Value t112380 = P15_56355; ({ const Value t112381[] = {({ const Value t112382[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t112382, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112380, NM(129), SITE(74270), t112381, uint32_t(2)); }); });
(void)({ const Value t112383 = P15_56355; ({ const Value t112384[] = {({ const Value t112385[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112385, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112383, NM(116), SITE(74271), t112384, uint32_t(3)); }); });
(void)({ const Value t112386[] = {P15_56355, Value(70.0), TX(121), Value((-56.0))}; call(G.plate_7227, undefined, t112386, uint32_t(4)); });
(void)({ const Value t112387[] = {P15_56355, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe_460, undefined, t112387, uint32_t(4)); });
return undefined;
}
// back 12754
Value w8176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56372 = c[0]; 
(void)({ const Value t112573[] = {P15_56372, TX(7025)}; call(G.line_468, undefined, t112573, uint32_t(2)); });
(void)({ const Value t112574[] = {P15_56372, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(7026), Value(true), Value(1.6)}; call(G.lam_7223, undefined, t112574, uint32_t(5)); });
(void)({ const Value t112575 = P15_56372; ({ const Value t112576[] = {({ const Value t112577[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx3_445, undefined, t112577, uint32_t(5)); }), TX(119)}; invoke(t112575, NM(116), SITE(74323), t112576, uint32_t(2)); }); });
(void)({ const Value t112578 = P15_56372; ({ const Value t112579[] = {TX(287), ({ const Value t112580[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx3_445, undefined, t112580, uint32_t(5)); })}; invoke(t112578, NM(133), SITE(74324), t112579, uint32_t(2)); }); });
return undefined;
}
// back 12791
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56375 = c[0]; 
(void)({ const Value t112592[] = {P15_56375, TX(7027)}; call(G.line_468, undefined, t112592, uint32_t(2)); });
(void)({ const Value t112593[] = {P15_56375, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(7028), Value(true), Value(2.0), TX(6943)}; call(G.lam_7223, undefined, t112593, uint32_t(6)); });
(void)({ const Value t112594 = P15_56375; ({ const Value t112595[] = {({ const Value t112596[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx3_445, undefined, t112596, uint32_t(5)); }), TX(116)}; invoke(t112594, NM(116), SITE(74327), t112595, uint32_t(2)); }); });
(void)({ const Value t112597 = P15_56375; ({ const Value t112598[] = {TX(287), ({ const Value t112599[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx3_445, undefined, t112599, uint32_t(5)); })}; invoke(t112597, NM(133), SITE(74328), t112598, uint32_t(2)); }); });
(void)({ const Value t112600 = P15_56375; ({ const Value t112601[] = {({ const Value t112602[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx3_445, undefined, t112602, uint32_t(5)); }), TX(6943)}; invoke(t112600, NM(129), SITE(74329), t112601, uint32_t(2)); }); });
return undefined;
}
// lid 13052
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56426 = c[0]; 
(void)({ const Value t112936 = P15_56426; ({ const Value t112937[] = {({ const Value t112938[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t112938, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112936, NM(116), SITE(74430), t112937, uint32_t(3)); }); });
(void)({ const Value t112939 = P15_56426; ({ const Value t112940[] = {({ const Value t112941[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t112941, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t112939, NM(116), SITE(74431), t112940, uint32_t(3)); }); });
return undefined;
}
// nose 14125
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56603 = c[0]; 
(void)({ const Value t113948 = P15_56603; ({ const Value t113949[] = {({ const Value t113950[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx3_445, undefined, t113950, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t113948, NM(116), SITE(74723), t113949, uint32_t(3)); }); });
(void)f130(P15_56603, made(SHAPE(1428), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(129)}), Value(function(w8279, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t113951[] = {P15_56603, Value(53.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7227, undefined, t113951, uint32_t(5)); });
(void)({ const Value t113952[] = {P15_56603, Value(86.0), Value(278.0), TX(149)}; call(G.tops_524, undefined, t113952, uint32_t(4)); });
return undefined;
}
// first 15740
Value w8398(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56942 = c[0]; 
(void)({ const Value t115826[] = {P15_56942, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_562, undefined, t115826, uint32_t(4)); });
Value d_56943 = ({ const Value t115827[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx3_445, undefined, t115827, uint32_t(5)); });
(void)({ const Value t115828 = P15_56942; ({ const Value t115829[] = {d_56943, TX(129)}; invoke(t115828, NM(116), SITE(75388), t115829, uint32_t(2)); }); });
(void)({ const Value t115830 = P15_56942; ({ const Value t115831[] = {d_56943, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115830, NM(127), SITE(75389), t115831, uint32_t(4)); }); });
(void)({ const Value t115832 = P15_56942; ({ const Value t115833[] = {d_56943, Value(0.6), TX(70), Value(0.7)}; invoke(t115832, NM(117), SITE(75390), t115833, uint32_t(4)); }); });
(void)({ const Value t115834 = P15_56942; ({ const Value t115835[] = {({ const Value t115836[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx3_445, undefined, t115836, uint32_t(4)); }), TX(152)}; invoke(t115834, NM(129), SITE(75391), t115835, uint32_t(2)); }); });
(void)({ const Value t115837 = P15_56942; ({ const Value t115838[] = {({ const Value t115839[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov3_446, undefined, t115839, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t115837, NM(129), SITE(75392), t115838, uint32_t(3)); }); });
return undefined;
}
// from2 18435
Value w8521(const Call& c) { (void)c;     Value dx_57581 = c[0]; Value dy_57582 = c[1]; Value k_57583 = c[2]; Value c2_57584 = c[3]; 
double l_57585 = ({ const double t120800 = Jhypot(num(dx_57581), num(dy_57582)); truthy(t120800) ? t120800 : 1.0; });
return made(SHAPE(487), {Value((num(dx_57581) / l_57585)), Value((num(dy_57582) / l_57585)), k_57583, c2_57584});
}
// clamp5 19337
Value w8536(const Call& c) { (void)c;     Value v_57634 = c[0]; Value t120885 = c[1]; if (t120885.undef()) t120885 = Value(0.0); Value a2_57635 = t120885; Value t120886 = c[2]; if (t120886.undef()) t120886 = Value(1.0); Value b_57636 = t120886; 
return (less(v_57634, a2_57635, 0) ? a2_57635 : (less(v_57634, b_57636, 1) ? b_57636 : v_57634));
}
// len 19683
Value w8546(const Call& c) { (void)c;     Value a2_57673 = c[0]; 
return Value(({ Value t120951 = element(a2_57673, 0.0); Value t120952 = element(a2_57673, 1.0); Jhypot({num(t120951), num(t120952), num(element(a2_57673, 2.0))}); }));
}
// g 19749
Value f8563(double i_57731, Value S44_57726, Value n3_57729) { 
return element(S44_57726, Jmax(0.0, Jmin((num(n3_57729) - 1.0), i_57731)));
}
// function 20041
Value w8607(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_57838 = c.fn->held_()[0]; const Value bare6_57839 = c.fn->held_()[1];   
return ({ const Value t121261[] = {S44_57838, bare6_57839}; call(G.side2_661, undefined, t121261, uint32_t(2)); });
}
// PEAK 23852
Value w8639(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121526 = G.peak_698; if (t121526.none()) { t121526 = ({ const Value t121527[] = {TX(8166)}; call(G.make2_690, undefined, t121527, uint32_t(1)); }); G.peak_698 = t121526; } t121526; });
}
// function 24032
Value w8675(const Call& c) { (void)c;   const double t_58034 = num(c.fn->held_()[0]);  Value q2_58037 = c[0]; 
return ({ const Value t121730 = ({ const Value t121728 = Value(Jround(((num(q2_58037) * 255.0) / t_58034))); ({ const Value t121729[] = {Value(16.0)}; invoke(t121728, NM(1193), SITE(77632), t121729, uint32_t(1)); }); }); ({ const Value t121731[] = {Value(2.0), TX(10)}; invoke(t121730, NM(1194), SITE(77633), t121731, uint32_t(2)); }); });
}
// fingers 24047
Value w8683(const Call& c) { (void)c;     Value a2_58053 = c[0]; Value on14_58054 = c[1]; 
double x_58055 = ({ Value t121774 = element(get(a2_58053, NM(183), SITE(77649)), 0.0); (num(t121774) - num(element(get(a2_58053, NM(2878), SITE(77650)), 0.0))); }); double y_58056 = ({ Value t121775 = element(get(a2_58053, NM(183), SITE(77651)), 1.0); (num(t121775) - num(element(get(a2_58053, NM(2878), SITE(77652)), 1.0))); }); double g_58057 = ({ const double t121776 = Jhypot(x_58055, y_58056); truthy(t121776) ? t121776 : 1.0; }); double ux_58058 = (x_58055 / g_58057); double uy_58059 = (y_58056 / g_58057);
return ({ const Value t121779 = ({ const Value t121777 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t121778[] = {Value(function(w8686, "", 1, {on14_58054, a2_58053, Value(ux_58058), Value(uy_58059)}, 2))}; invoke(t121777, NM(16), SITE(77653), t121778, uint32_t(1)); }); }); ({ const Value t121780[] = {f277(glue({f8684((-1.0), (-3.0), 1.6, a2_58053, ux_58058, uy_58059), TX(67), f8684(3.0, (-7.0), 1.4, a2_58053, ux_58058, uy_58059)}))}; invoke(t121779, NM(358), SITE(77654), t121780, uint32_t(1)); }); });
}
// ov4 25436
Value w8703(const Call& c) { (void)c;     Value x_58115 = c[0]; Value y_58116 = c[1]; Value a2_58117 = c[2]; Value t121864 = c[3]; if (t121864.undef()) t121864 = a2_58117; Value b_58118 = t121864; 
return glue({TX(89), Value((num(x_58115) - num(a2_58117))), TX(1), y_58116, TX(6927), a2_58117, TX(1), b_58118, TX(2757), Value((2.0 * num(a2_58117))), TX(6928), a2_58117, TX(1), b_58118, TX(2757), Value(((-2.0) * num(a2_58117))), TX(6901)});
}
// bonnet 26709
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58410 = c[0]; 
(void)({ const Value t124550[] = {P15_58410, get(get(P15_58410, NM(171), SITE(78556)), NM(328), SITE(78557)), Value(function(w8760, "", 0, {P15_58410}, 2))}; call(G.dress2_747, undefined, t124550, uint32_t(3)); });
return undefined;
}
// dash 28745
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58888 = c[0]; 
(void)({ const Value t127282 = P15_58888; ({ const Value t127283[] = {TX(9152), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t127282, NM(116), SITE(79569), t127283, uint32_t(2)); }); });
(void)({ const Value t127284 = P15_58888; ({ const Value t127285[] = {TX(9153), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t127284, NM(127), SITE(79570), t127285, uint32_t(4)); }); });
(void)({ const Value t127286 = P15_58888; ({ const Value t127287[] = {TX(9154), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t127286, NM(116), SITE(79571), t127287, uint32_t(2)); }); });
(void)({ const Value t127288 = P15_58888; ({ const Value t127289[] = {TX(9155), Value(0.6), TX(70), Value(0.7)}; invoke(t127288, NM(117), SITE(79572), t127289, uint32_t(4)); }); });
(void)({ const Value t127290 = P15_58888; ({ const Value t127291[] = {TX(9156), TX(70)}; invoke(t127290, NM(116), SITE(79573), t127291, uint32_t(2)); }); });
(void)({ const Value t127292 = P15_58888; ({ const Value t127293[] = {TX(9157), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t127292, NM(117), SITE(79574), t127293, uint32_t(4)); }); });
(void)({ const Value t127294[] = {P15_58888, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_832, undefined, t127294, uint32_t(6)); });
(void)({ const Value t127295[] = {P15_58888, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127295, uint32_t(6)); });
(void)({ const Value t127296[] = {P15_58888, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127296, uint32_t(6)); });
for (Walk t127297(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t127297.next();) { Value x_58889 = t127297.now();
(void)({ const Value t127298 = P15_58888; ({ const Value t127299[] = {({ const Value t127300[] = {x_58889, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box5_806, undefined, t127300, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t127298, NM(116), SITE(79575), t127299, uint32_t(3)); }); });
}
(void)({ const Value t127301 = P15_58888; ({ const Value t127302[] = {TX(9158), TX(59)}; invoke(t127301, NM(116), SITE(79576), t127302, uint32_t(2)); }); });
(void)({ const Value t127303 = P15_58888; ({ const Value t127304[] = {TX(9159), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t127303, NM(116), SITE(79577), t127304, uint32_t(2)); }); });
(void)({ const Value t127305 = P15_58888; ({ const Value t127306[] = {({ const Value t127307[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t127307, uint32_t(5)); }), TX(70)}; invoke(t127305, NM(116), SITE(79578), t127306, uint32_t(2)); }); });
(void)({ const Value t127308 = P15_58888; ({ const Value t127309[] = {({ const Value t127310[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127310, uint32_t(5)); }), TX(70)}; invoke(t127308, NM(116), SITE(79579), t127309, uint32_t(2)); }); });
(void)({ const Value t127311 = P15_58888; ({ const Value t127312[] = {({ const Value t127313[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127313, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127311, NM(116), SITE(79580), t127312, uint32_t(2)); }); });
(void)({ const Value t127314 = P15_58888; ({ const Value t127315[] = {({ const Value t127316[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127316, uint32_t(5)); }), TX(70)}; invoke(t127314, NM(116), SITE(79581), t127315, uint32_t(2)); }); });
(void)({ const Value t127317 = P15_58888; ({ const Value t127318[] = {({ const Value t127319[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127319, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127317, NM(116), SITE(79582), t127318, uint32_t(2)); }); });
(void)({ const Value t127320 = P15_58888; ({ const Value t127321[] = {TX(9160), Value(0.5), TX(70), Value(0.5)}; invoke(t127320, NM(117), SITE(79583), t127321, uint32_t(4)); }); });
(void)({ const Value t127322[] = {P15_58888, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t127322, uint32_t(6)); });
(void)({ const Value t127323 = P15_58888; ({ const Value t127324[] = {TX(9161), Value(0.4), TX(70), Value(0.5)}; invoke(t127323, NM(117), SITE(79584), t127324, uint32_t(4)); }); });
(void)({ const Value t127325 = P15_58888; ({ const Value t127326[] = {({ const Value t127327[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t127327, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t127325, NM(116), SITE(79585), t127326, uint32_t(3)); }); });
(void)({ const Value t127328[] = {P15_58888, Value(51.0), Value(20.0)}; call(G.mirror_811, undefined, t127328, uint32_t(3)); });
return undefined;
}
// seg 29756
Value w8906(const Call& c) { (void)c;     Value p_59120 = c[0]; 
Value s2_59121 = TX(2);
{ double i_59122 = 0.0;
for (; ({ double t129013 = (i_59122 + 1.0); less(Value(t129013), lengthOf(p_59120, SITE(80264)), 0); }); (i_59122 = (i_59122 + 1.0))) {
{
Value b_59123 = element(p_59120, i_59122); Value c2_59124 = element(p_59120, (i_59122 + 1.0)); Value a2_59125 = (truthy(element(b_59123, 2.0)) ? null : element(p_59120, (i_59122 - 1.0))); Value d_59126 = (truthy(element(c2_59124, 2.0)) ? null : element(p_59120, (i_59122 + 2.0))); double L5_59127 = ({ double t129016 = ({ Value t129014 = element(c2_59124, 0.0); (num(t129014) - num(element(b_59123, 0.0))); }); Jhypot(t129016, ({ Value t129015 = element(c2_59124, 1.0); (num(t129015) - num(element(b_59123, 1.0))); })); }); Value u_59129 = f8907(a2_59125, b_59123, c2_59124, L5_59127); Value v_59130 = f8907(b_59123, c2_59124, d_59126, L5_59127);
(void)(s2_59121 = ({ Value t129025 = s2_59121; add(t129025, glue({TX(1387), ({ const Value t129023 = ({ const Value t129021 = listed({({ Value t129017 = element(b_59123, 0.0); add(t129017, element(u_59129, 0.0)); }), ({ Value t129018 = element(b_59123, 1.0); add(t129018, element(u_59129, 1.0)); }), Value(({ Value t129019 = element(c2_59124, 0.0); (num(t129019) - num(element(v_59130, 0.0))); })), Value(({ Value t129020 = element(c2_59124, 1.0); (num(t129020) - num(element(v_59130, 1.0))); })), element(c2_59124, 0.0), element(c2_59124, 1.0)}); ({ const Value t129022[] = {Value(function(w8908, "", 1, {}, 2))}; invoke(t129021, NM(16), SITE(80265), t129022, uint32_t(1)); }); }); ({ const Value t129024[] = {TX(1)}; invoke(t129023, NM(17), SITE(80266), t129024, uint32_t(1)); }); })})); }));
}
} }
return s2_59121;
}
// mesh3 31164
Value f8975(double q2_59490, double x02_59491, double x12_59492, double y02_59493, double y12_59494, double w_59495, double h4_59496, Value c3_59497, double a2_59498, Value P15_59480) { 
Value p_59499 = TX(2);
double n3_59500 = (w_59495 / 2.0);
{ double i_59501 = 0.0; Box* x_59502 = box(Value(x02_59491));
for (bool t131557 = false;; t131557 = true) { if (t131557) { x_59502 = box(x_59502->v); (void)(x_59502->v = add(x_59502->v, Value((n3_59500 * 1.5))));
(i_59501 = (i_59501 + 1.0));
 } if (!less(x_59502->v, Value(x12_59492), 0)) break;
{ Box* y_59503 = box(Value((y02_59493 + (truthy(Jmod(i_59501, 2.0)) ? (h4_59496 / 2.0) : 0.0))));
for (bool t131558 = false;; t131558 = true) { if (t131558) { y_59503 = box(y_59503->v); (void)(y_59503->v = add(y_59503->v, Value(h4_59496)));
 } if (!less(y_59503->v, Value(y12_59494), 0)) break;
{
Value v_59504 = ({ const Value t131559 = listed({listed({Value(n3_59500), Value(0.0)}), listed({Value((n3_59500 / 2.0)), Value((h4_59496 / 2.0))}), listed({Value(((-n3_59500) / 2.0)), Value((h4_59496 / 2.0))}), listed({Value((-n3_59500)), Value(0.0)}), listed({Value(((-n3_59500) / 2.0)), Value(((-h4_59496) / 2.0))})}); ({ const Value t131560[] = {Value(function(w8976, "", 1, {Value(reinterpret_cast<uint64_t>(x_59502), 0), Value(reinterpret_cast<uint64_t>(y_59503), 0)}, 2))}; invoke(t131559, NM(16), SITE(81243), t131560, uint32_t(1)); }); });
(void)(p_59499 = ({ Value t131563 = p_59499; add(t131563, add(add(TX(89), ({ const Value t131561 = v_59504; ({ const Value t131562[] = {TX(69)}; invoke(t131561, NM(17), SITE(81244), t131562, uint32_t(1)); }); })), TX(67))); }));
}
} }
} }
(void)({ const Value t131564 = P15_59480; ({ const Value t131565[] = {p_59499, Value(q2_59490), c3_59497, Value(a2_59498)}; invoke(t131564, NM(128), SITE(81245), t131565, uint32_t(4)); }); });
return undefined;
}
// scales 31602
Value w8999(const Call& c) { (void)c;     Value P15_59633 = c[0]; Value d_59634 = c[1]; Value x02_59635 = c[2]; Value x12_59636 = c[3]; Value y02_59637 = c[4]; Value y12_59638 = c[5]; Value w_59639 = c[6]; Value h4_59640 = c[7]; Value col_59641 = c[8]; Value t132127 = c[9]; if (t132127.undef()) t132127 = Value(0.8); Value a2_59642 = t132127; 
Value c2_59643 = get(P15_59633, NM(186), SITE(81467));
(void)({ const Value t132128 = c2_59643; invoke(t132128, NM(35), SITE(81468), nullptr, uint32_t(0)); });
(void)({ const Value t132129 = c2_59643; ({ const Value t132130[] = {({ const Value t132131[] = {d_59634}; construct(global(NM(274), SITE(81469)), t132131, uint32_t(1)); })}; invoke(t132129, NM(121), SITE(81470), t132130, uint32_t(1)); }); });
{ Value y_59644 = y02_59637; double i_59645 = 0.0;
for (; less(y_59644, y12_59638, 0); (void)(y_59644 = add(y_59644, h4_59640)), (i_59645 = (i_59645 + 1.0))) {
{ Value x_59646 = Value((num(x02_59635) - ((Jmod(i_59645, 2.0) * num(w_59639)) / 2.0)));
for (; less(x_59646, x12_59636, 0); (void)(x_59646 = add(x_59646, w_59639))) {
(void)({ const Value t132134 = P15_59633; ({ const Value t132135[] = {glue({TX(89), x_59646, TX(1), ({ Value t132136 = y_59644; add(t132136, Value((num(h4_59640) * 0.5))); }), TX(90), ({ Value t132137 = x_59646; add(t132137, Value((num(w_59639) * 0.5))); }), TX(1), Value(({ Value t132138 = y_59644; (num(t132138) - (num(h4_59640) * 0.55)); })), TX(67), add(x_59646, w_59639), TX(1), ({ Value t132139 = y_59644; add(t132139, Value((num(h4_59640) * 0.5))); })}), Value(0.55), col_59641, a2_59642}; invoke(t132134, NM(117), SITE(81471), t132135, uint32_t(4)); }); });
} }
} }
(void)({ const Value t132140 = c2_59643; invoke(t132140, NM(40), SITE(81472), nullptr, uint32_t(0)); });
return undefined;
}
// dash 33822
Value w9076(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60186 = c[0]; 
(void)({ const Value t136165 = P15_60186; ({ const Value t136166[] = {({ const Value t136167[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box4_742, undefined, t136167, uint32_t(5)); }), TX(70)}; invoke(t136165, NM(116), SITE(82996), t136166, uint32_t(2)); }); });
(void)({ const Value t136168 = P15_60186; ({ const Value t136169[] = {({ const Value t136170[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box4_742, undefined, t136170, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136168, NM(127), SITE(82997), t136169, uint32_t(4)); }); });
(void)({ const Value t136171 = P15_60186; ({ const Value t136172[] = {({ const Value t136173[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t136173, uint32_t(4)); }), TX(70)}; invoke(t136171, NM(116), SITE(82998), t136172, uint32_t(2)); }); });
Value d_60187 = ({ const Value t136174[] = {TX(10926)}; call(G.shut_739, undefined, t136174, uint32_t(1)); });
(void)({ const Value t136175 = P15_60186; ({ const Value t136176[] = {d_60187, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t136175, NM(116), SITE(82999), t136176, uint32_t(2)); }); });
(void)({ const Value t136177 = P15_60186; ({ const Value t136178[] = {d_60187, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t136177, NM(127), SITE(83000), t136178, uint32_t(4)); }); });
(void)({ const Value t136179 = P15_60186; ({ const Value t136180[] = {({ const Value t136181[] = {TX(10927)}; call(G.shut_739, undefined, t136181, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136179, NM(116), SITE(83001), t136180, uint32_t(2)); }); });
(void)({ const Value t136182 = P15_60186; ({ const Value t136183[] = {({ const Value t136184[] = {TX(10928)}; call(G.shut_739, undefined, t136184, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t136182, NM(127), SITE(83002), t136183, uint32_t(4)); }); });
(void)({ const Value t136185 = P15_60186; ({ const Value t136186[] = {({ const Value t136187[] = {TX(10929)}; call(G.shut_739, undefined, t136187, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t136185, NM(127), SITE(83003), t136186, uint32_t(4)); }); });
{ double k_60189 = 0.0;
for (; (k_60189 < 6.0); (k_60189 = (k_60189 + 1.0))) {
{
double y_60190 = ((-21.8) - (k_60189 * 2.6)); Value e_60191 = ({ Value t136189 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t136189, k_60189); });
(void)({ const Value t136190 = P15_60186; ({ const Value t136191[] = {glue({TX(10930), Value(y_60190), TX(69), e_60191, TX(1), Value((y_60190 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t136190, NM(117), SITE(83004), t136191, uint32_t(4)); }); });
(void)({ const Value t136192 = P15_60186; ({ const Value t136193[] = {glue({TX(10930), Value((y_60190 - 0.9)), TX(69), e_60191, TX(1), Value((y_60190 - 1.4))}), Value(0.5), TX(70), Value(0.9)}; invoke(t136192, NM(117), SITE(83005), t136193, uint32_t(4)); }); });
}
} }
(void)({ const Value t136194 = P15_60186; ({ const Value t136195[] = {TX(10931), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t136194, NM(117), SITE(83006), t136195, uint32_t(4)); }); });
(void)({ const Value t136196 = P15_60186; ({ const Value t136197[] = {({ const Value t136198[] = {TX(10932)}; call(G.run2_740, undefined, t136198, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t136196, NM(117), SITE(83007), t136197, uint32_t(4)); }); });
(void)({ const Value t136199 = P15_60186; ({ const Value t136200[] = {({ const Value t136201[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box4_742, undefined, t136201, uint32_t(5)); }), TX(70)}; invoke(t136199, NM(116), SITE(83008), t136200, uint32_t(2)); }); });
(void)({ const Value t136202[] = {P15_60186, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136202, uint32_t(7)); });
(void)({ const Value t136203 = P15_60186; ({ const Value t136204[] = {({ const Value t136205[] = {TX(10933)}; call(G.run2_740, undefined, t136205, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136203, NM(117), SITE(83009), t136204, uint32_t(4)); }); });
(void)({ const Value t136206 = P15_60186; ({ const Value t136207[] = {({ const Value t136208[] = {TX(10934)}; call(G.shut_739, undefined, t136208, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t136206, NM(127), SITE(83010), t136207, uint32_t(4)); }); });
(void)({ const Value t136209 = P15_60186; ({ const Value t136210[] = {({ const Value t136211[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box4_742, undefined, t136211, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136209, NM(116), SITE(83011), t136210, uint32_t(2)); }); });
(void)({ const Value t136212 = P15_60186; ({ const Value t136213[] = {({ const Value t136214[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136214, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136212, NM(116), SITE(83012), t136213, uint32_t(2)); }); });
(void)({ const Value t136215 = P15_60186; ({ const Value t136216[] = {({ const Value t136217[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136217, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136215, NM(116), SITE(83013), t136216, uint32_t(2)); }); });
(void)({ const Value t136218 = P15_60186; ({ const Value t136219[] = {TX(10935), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t136218, NM(117), SITE(83014), t136219, uint32_t(4)); }); });
(void)({ const Value t136220 = P15_60186; ({ const Value t136221[] = {({ const Value t136222[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t136222, uint32_t(5)); }), TX(152)}; invoke(t136220, NM(116), SITE(83015), t136221, uint32_t(2)); }); });
for (Walk t136223(listed({Value(60.0), Value(64.4), Value(80.0)})); t136223.next();) { Value x_60192 = t136223.now();
(void)({ const Value t136224 = P15_60186; ({ const Value t136225[] = {({ const Value t136226[] = {x_60192, Value((-41.6)), Value(1.4)}; call(G.ov4_741, undefined, t136226, uint32_t(3)); }), TX(70)}; invoke(t136224, NM(116), SITE(83016), t136225, uint32_t(2)); }); });
}
(void)({ const Value t136227 = P15_60186; ({ const Value t136228[] = {({ const Value t136229[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box4_742, undefined, t136229, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t136227, NM(116), SITE(83017), t136228, uint32_t(3)); }); });
for (Walk t136230(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t136230.next();) { const Value t136231 = listOf(t136230.now()); Value x_60193 = element(t136231, 0.0); Value c3_60194 = element(t136231, 1.0);
{
(void)({ const Value t136232 = P15_60186; ({ const Value t136233[] = {({ const Value t136234[] = {x_60193, Value((-45.0)), Value(1.9)}; call(G.ov4_741, undefined, t136234, uint32_t(3)); }), TX(70)}; invoke(t136232, NM(116), SITE(83018), t136233, uint32_t(2)); }); });
(void)({ const Value t136235 = P15_60186; ({ const Value t136236[] = {({ const Value t136237[] = {x_60193, Value((-45.0)), Value(1.4)}; call(G.ov4_741, undefined, t136237, uint32_t(3)); }), c3_60194}; invoke(t136235, NM(116), SITE(83019), t136236, uint32_t(2)); }); });
}
}
Value c2_60188 = ({ const Value t136238[] = {TX(10936)}; call(G.shut_739, undefined, t136238, uint32_t(1)); });
(void)({ const Value t136239 = P15_60186; ({ const Value t136240[] = {c2_60188, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t136239, NM(116), SITE(83020), t136240, uint32_t(2)); }); });
(void)({ const Value t136241 = P15_60186; ({ const Value t136242[] = {c2_60188, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t136241, NM(127), SITE(83021), t136242, uint32_t(4)); }); });
(void)({ const Value t136243 = P15_60186; ({ const Value t136244[] = {({ const Value t136245[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136245, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t136243, NM(116), SITE(83022), t136244, uint32_t(2)); }); });
(void)({ const Value t136246 = P15_60186; ({ const Value t136247[] = {({ const Value t136248[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136248, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t136246, NM(116), SITE(83023), t136247, uint32_t(3)); }); });
for (Walk t136249(listed({Value(44.4), Value(60.0)})); t136249.next();) { Value x_60195 = t136249.now();
(void)({ const Value t136250 = P15_60186; ({ const Value t136251[] = {({ const Value t136252[] = {x_60195, Value((-55.2)), Value(1.4)}; call(G.ov4_741, undefined, t136252, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t136250, NM(116), SITE(83024), t136251, uint32_t(2)); }); });
}
(void)({ const Value t136253 = P15_60186; ({ const Value t136254[] = {({ const Value t136255[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box4_742, undefined, t136255, uint32_t(5)); }), TX(70)}; invoke(t136253, NM(116), SITE(83025), t136254, uint32_t(2)); }); });
(void)({ const Value t136256 = P15_60186; ({ const Value t136257[] = {({ const Value t136258[] = {TX(10937)}; call(G.shut_739, undefined, t136258, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t136256, NM(127), SITE(83026), t136257, uint32_t(4)); }); });
(void)({ const Value t136259 = P15_60186; ({ const Value t136260[] = {TX(10938), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t136259, NM(117), SITE(83027), t136260, uint32_t(4)); }); });
(void)({ const Value t136261 = P15_60186; ({ const Value t136262[] = {({ const Value t136263[] = {TX(10939)}; call(G.shut_739, undefined, t136263, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t136261, NM(127), SITE(83028), t136262, uint32_t(4)); }); });
return undefined;
}
// draw 35474
Value w9183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60848 = c[0]; Value L5_60849 = c[1]; Value X_60850 = c[2]; 
const Value t139226 = listOf(({ const Value t139225[] = {P15_60848, L5_60849, X_60850, made(SHAPE(1477), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139225, uint32_t(4)); })); Value x_60851 = element(t139226, 0.0); Value y_60852 = element(t139226, 1.0);
(void)({ const Value t139227[] = {P15_60848, ({ const Value t139228[] = {Value((num(x_60851) * 0.62)), Value(0.0), Value((num(x_60851) * 0.5)), Value((num(y_60852) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139228, uint32_t(5)); }), Value(0.0), y_60852, Value(0.08)}; call(G.raise_929, undefined, t139227, uint32_t(5)); });
(void)({ const Value t139229[] = {P15_60848, ({ const Value t139230[] = {Value((num(x_60851) * 0.62)), Value(0.0), Value((num(x_60851) * 0.5)), Value((num(y_60852) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139230, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_928, undefined, t139229, uint32_t(4)); });
Value q2_60853 = ({ const Value t139231[] = {Value((num(L5_60849) - 28.0))}; call(X_60850, undefined, t139231, uint32_t(1)); });
(void)({ const Value t139232[] = {P15_60848, Value((num(q2_60853) * 0.84)), Value((num(q2_60853) * 0.76)), Value(0.0), add(L5_60849, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139232, uint32_t(8)); });
(void)({ const Value t139233[] = {P15_60848, Value((num(q2_60853) * 0.54)), Value((num(q2_60853) * 0.86)), Value((num(L5_60849) - 44.0)), Value((num(L5_60849) - 13.0))}; call(G.lid3_933, undefined, t139233, uint32_t(5)); });
return undefined;
}
// strip 35690
Value w9225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_61039 = c[0]; Value h1_61040 = c[1]; Value t139590 = c[2]; if (t139590.undef()) t139590 = Value((-14.0)); Value from4_61041 = t139590; Value t139591 = c[3]; if (t139591.undef()) t139591 = Value(60.0); Value to2_61042 = t139591; 
Value a2_61043 = (truthy(({ const Value t139592 = global(NM(122), SITE(84041)); ({ const Value t139593[] = {h0_61039}; invoke(t139592, NM(785), SITE(84042), t139593, uint32_t(1)); }); })) ? h0_61039 : listed({h0_61039, h0_61039})); Value b_61044 = (truthy(({ const Value t139594 = global(NM(122), SITE(84043)); ({ const Value t139595[] = {h1_61040}; invoke(t139594, NM(785), SITE(84044), t139595, uint32_t(1)); }); })) ? h1_61040 : listed({h1_61040, h1_61040})); double n3_61045 = 6.0; Value q2_61046 = Value(array()); double m3_61047 = Jmin(num(to2_61042), num(add(get(self, NM(57), SITE(84045)), Value(4.0))));
{ double i_61048 = 0.0;
for (; (i_61048 <= n3_61045); (i_61048 = (i_61048 + 1.0))) {
{
double t_61049 = (i_61048 / n3_61045);
(void)({ const Value t139597 = q2_61046; ({ const Value t139598[] = {listed({({ const Value t139599[] = {from4_61041, Value(m3_61047), Value(t_61049)}; call(G.mix5_947, undefined, t139599, uint32_t(3)); }), ({ const Value t139600[] = {element(a2_61043, 0.0), element(a2_61043, 1.0), Value(t_61049)}; call(G.mix5_947, undefined, t139600, uint32_t(3)); }), Value(((i_61048 == 0.0) || (i_61048 == n3_61045)))})}; invoke(t139597, NM(2), SITE(84046), t139598, uint32_t(1)); }); });
}
} }
{ double i_61050 = n3_61045;
for (; (i_61050 >= 0.0); (i_61050 = (i_61050 - 1.0))) {
{
double t_61051 = (i_61050 / n3_61045);
(void)({ const Value t139602 = q2_61046; ({ const Value t139603[] = {listed({({ const Value t139604[] = {from4_61041, Value(m3_61047), Value(t_61051)}; call(G.mix5_947, undefined, t139604, uint32_t(3)); }), ({ const Value t139605[] = {element(b_61044, 0.0), element(b_61044, 1.0), Value(t_61051)}; call(G.mix5_947, undefined, t139605, uint32_t(3)); }), Value(((i_61050 == 0.0) || (i_61050 == n3_61045)))})}; invoke(t139602, NM(2), SITE(84047), t139603, uint32_t(1)); }); });
}
} }
return q2_61046;
}
// function 35756
Value w9244(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_61139 = c.fn->held_()[0];  Value p_61141 = c[0]; Value i_61142 = c[1]; 
return listed({Value(({ Value t139785 = element(p_61141, 0.0); (num(t139785) * num(get(self, NM(103), SITE(84138)))); })), element(p_61141, 1.0), Value((equal(i_61142, Value(0.0)) || equal(i_61142, Value((num(lengthOf(a2_61139, SITE(84139))) - 1.0)))))});
}
// formsOf2 38508
Value w9437(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_61786 = c[0]; Value round14_61787 = c[1]; 
return ({ const Value t142186 = G.FORMS2_1098; const Value t142187 = add(kind3_61786, Value(!!truthy(round14_61787))); Value t142185 = element(t142186, t142187); if (!truthy(t142185)) { t142185 = ({ const Value t142188 = global(NM(122), SITE(85431)); ({ const Value t142189[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w9438, "", 2, {kind3_61786, round14_61787}, 2))}; invoke(t142188, NM(123), SITE(85432), t142189, uint32_t(2)); }); }); put(t142186, t142187, t142185); } t142185; });
}
// R6 38509
double f9440(double e_61800, Value round14_61787, bool crown3_61790, bool stone3_61791, Value n3_61789, Value kind3_61786) { 
return (truthy(({ const Value t142204 = ({ const Value t142203 = round14_61787; !truthy(t142203) ? t142203 : Value(!crown3_61790); }); !truthy(t142204) ? t142204 : Value(!stone3_61791); })) ? (0.95 + (0.08 * num(f9439(e_61800, n3_61789, kind3_61786)))) : (0.87 + (0.22 * num(f9439(e_61800, n3_61789, kind3_61786)))));
}
// ends4 38718
Value f9480(Value X_62004, Value d0_62005, double d1_62006, Value edge7_61946, Value high4_61947, Value c2_61939, Value PX_61944, Value PY_61945, Value zb_61932) { 
Value z_62007 = ({ const Value t142592[] = {X_62004}; call(edge7_61946, undefined, t142592, uint32_t(1)); }); Value y_62008 = ({ const Value t142593[] = {X_62004}; call(high4_61947, undefined, t142593, uint32_t(1)); });
(void)({ const Value t142594 = c2_61939; ({ const Value t142595[] = {({ const Value t142596[] = {X_62004, Value((num(z_62007) - num(d0_62005)))}; call(PX_61944, undefined, t142596, uint32_t(2)); }), ({ const Value t142597[] = {y_62008, Value((num(z_62007) - num(d0_62005)))}; call(PY_61945, undefined, t142597, uint32_t(2)); })}; invoke(t142594, NM(326), SITE(85693), t142595, uint32_t(2)); }); });
(void)({ const Value t142598 = c2_61939; ({ const Value t142599[] = {({ const Value t142600[] = {X_62004, Value(Jmax(num(zb_61932), (num(z_62007) - d1_62006)))}; call(PX_61944, undefined, t142600, uint32_t(2)); }), ({ const Value t142601[] = {y_62008, Value(Jmax(num(zb_61932), (num(z_62007) - d1_62006)))}; call(PY_61945, undefined, t142601, uint32_t(2)); })}; invoke(t142598, NM(276), SITE(85694), t142599, uint32_t(2)); }); });
return undefined;
}
// h4 40822
Value f9620(double q3_62784, Value world_62722, Box* i_62765, Value n3_62711) { Globals& G = *now_; 
return ({ const Value t144171[] = {get(world_62722, NM(492), SITE(86894)), Value((1400.0 + q3_62784)), i_62765->v, n3_62711}; call(G.hash_268, undefined, t144171, uint32_t(4)); });
}
// function 40823
Value w9621(const Call& c) { (void)c;     Value q3_62785 = c[0]; 
return Value((truthy(get(q3_62785, NM(1786), SITE(86895))) ? 1.0 : 0.0));
}
// flat3 42053
Value w9717(const Call& c) { (void)c;     Value y_63345 = c[0]; 
return Value(function(w9718, "", 0, {y_63345}, 2));
}
// florida 42128
Value w9735(const Call& c) { Globals& G = *now_; (void)c;     Value i_63374 = c[0]; 
return (equal(get(i_63374, NM(256), SITE(87817)), TX(555)) ? TX(2) : ({ const Value t145646 = ({ const Value t145645[] = {i_63374, listed({listed({TX(11666), G.BAIT_1297}), listed({TX(556), G.SEA_1298})})}; call(G.second3_1301, undefined, t145645, uint32_t(2)); }); truthy(t145646) ? t145646 : TX(2); }));
}
// inIndia 42148
Value w9743(const Call& c) { Globals& G = *now_; (void)c;     Value w_63385 = c[0]; Value i_63386 = c[1]; 
return Value((equal(get(get(w_63385, NM(104), SITE(87834)), NM(80), SITE(87835)), TX(509)) && equal(({ const Value t145681[] = {w_63385, get(i_63386, NM(103), SITE(87836))}; call(G.peopleAt_991, undefined, t145681, uint32_t(2)); }), TX(1293))));
}
// warm16 42203
Value f9767(Value q3_63440, Value K2_63420, Value P15_63428, Value L5_63425) { 
return ({ const Value t145799 = K2_63420; ({ const Value t145800[] = {({ const Value t145801[] = {q3_63440}; call(P15_63428, undefined, t145801, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L5_63425, NM(65), SITE(87912)))))}; invoke(t145799, NM(556), SITE(87913), t145800, uint32_t(3)); }); });
}
// leg3 42204
Value w9770(const Call& c) { (void)c;   const Value c2_63433 = c.fn->held_()[0]; const Value F6_63427 = c.fn->held_()[1]; const Value K2_63420 = c.fn->held_()[2]; const Value P15_63428 = c.fn->held_()[3];  Value x02_63443 = c[0]; Value y02_63444 = c[1]; Value x12_63445 = c[2]; Value y12_63446 = c[3]; Value w_63447 = c[4]; Value col_63448 = c[5]; 
(void)({ const Value t145810 = c2_63433; invoke(t145810, NM(119), SITE(87918), nullptr, uint32_t(0)); });
(void)({ const Value t145811 = c2_63433; ({ const Value t145812[] = {({ const Value t145813 = F6_63427; ({ const Value t145814[] = {x02_63443}; invoke(t145813, NM(477), SITE(87919), t145814, uint32_t(1)); }); }), ({ const Value t145815 = F6_63427; ({ const Value t145816[] = {y02_63444}; invoke(t145815, NM(560), SITE(87920), t145816, uint32_t(1)); }); })}; invoke(t145811, NM(326), SITE(87921), t145812, uint32_t(2)); }); });
(void)({ const Value t145817 = c2_63433; ({ const Value t145818[] = {({ const Value t145819 = F6_63427; ({ const Value t145820[] = {x12_63445}; invoke(t145819, NM(477), SITE(87922), t145820, uint32_t(1)); }); }), ({ const Value t145821 = F6_63427; ({ const Value t145822[] = {y12_63446}; invoke(t145821, NM(560), SITE(87923), t145822, uint32_t(1)); }); })}; invoke(t145817, NM(276), SITE(87924), t145818, uint32_t(2)); }); });
(void)({ const double t145823 = Jmax(1.4, (num(w_63447) * num(get(F6_63427, NM(302), SITE(87925))))); set(c2_63433, NM(290), Value(t145823), SITE(87926)); t145823; });
(void)({ const Value t145827 = ({ const Value t145824 = K2_63420; ({ const Value t145825[] = {({ const Value t145826[] = {col_63448}; call(P15_63428, undefined, t145826, uint32_t(1)); })}; invoke(t145824, NM(555), SITE(87927), t145825, uint32_t(1)); }); }); set(c2_63433, NM(289), t145827, SITE(87928)); t145827; });
(void)({ const Value t145828 = c2_63433; invoke(t145828, NM(291), SITE(87929), nullptr, uint32_t(0)); });
return undefined;
}
// skislope 43178
Value w9874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63995 = c[0]; Value i_63996 = c[1]; Value T6_63997 = c[2]; 
const Value t147262 = K2_63995; needObject(t147262); Value c2_63998 = get(t147262, NM(186), SITE(88836)); Value css12_63999 = get(t147262, NM(555), SITE(88837)); Value L5_64000 = get(t147262, NM(207), SITE(88838)); Value z_64001 = get(i_63996, NM(493), SITE(88839)); double up6_64002 = (less(({ const Value t147263 = T6_63997; ({ const Value t147264[] = {Value(1.0)}; invoke(t147263, NM(61), SITE(88840), t147264, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_64003 = (num(z_64001) * 2.1); double w_64004 = 26.0; Value pts3_64006 = ({ const Value t147268 = ({ Arr* t147265 = array(1); spread(t147265, ({ const Value t147267 = ({ const Value t147266[] = {Value(13.0)}; call(global(NM(122), SITE(88841)), undefined, t147266, uint32_t(1)); }); invoke(t147267, NM(112), SITE(88842), nullptr, uint32_t(0)); })); Value{t147265}; }); ({ const Value t147269[] = {Value(function(w9876, "", 1, {z_64001, Value(z2_64003), i_63996, Value(up6_64002), K2_63995, Value(w_64004)}, 2))}; invoke(t147268, NM(16), SITE(88843), t147269, uint32_t(1)); }); });
if ((({ Value t147274 = ({ const Value t147270 = global(NM(14), SITE(88844)); ({ Arr* t147271 = array(1); spread(t147271, ({ const Value t147272 = pts3_64006; ({ const Value t147273[] = {Value(function(w9877, "", 1, {}, 2))}; invoke(t147272, NM(16), SITE(88845), t147273, uint32_t(1)); }); })); const Value t147271r = invoke(t147270, NM(134), SITE(88846), t147271->a, uint32_t(t147271->n)); keep(t147271); t147271r; }); }); less(t147274, add(get(K2_63995, NM(595), SITE(88847)), Value(40.0)), 1); }) || ({ Value t147279 = ({ const Value t147275 = global(NM(14), SITE(88848)); ({ Arr* t147276 = array(1); spread(t147276, ({ const Value t147277 = pts3_64006; ({ const Value t147278[] = {Value(function(w9878, "", 1, {}, 2))}; invoke(t147277, NM(16), SITE(88849), t147278, uint32_t(1)); }); })); const Value t147276r = invoke(t147275, NM(130), SITE(88850), t147276->a, uint32_t(t147276->n)); keep(t147276); t147276r; }); }); less(t147279, Value((num(get(get(K2_63995, NM(476), SITE(88851)), NM(7), SITE(88852))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_64013 = 1.0;
for (; (e_64013 < 13.0); (e_64013 = (e_64013 + 1.0))) {
(void)({ Value t147284 = element(pts3_64006, e_64013); ({ const double t147283 = ({ Value t147282 = element(element(pts3_64006, e_64013), 1.0); Jmin(num(t147282), ({ Value t147281 = element(element(pts3_64006, (e_64013 - 1.0)), 1.0); (num(t147281) - (1.2 * num(get(T6_63997, NM(302), SITE(88853))))); })); }); put(t147284, Value(1.0), Value(t147283)); t147283; }); });
} }
(void)({ const Value t147285 = c2_63998; invoke(t147285, NM(119), SITE(88854), nullptr, uint32_t(0)); });
(void)({ const Value t147286 = pts3_64006; ({ const Value t147287[] = {Value(function(w9879, "", 2, {c2_63998}, 2))}; invoke(t147286, NM(21), SITE(88855), t147287, uint32_t(1)); }); });
(void)({ const Value t147290 = ({ const Value t147289 = ({ const Value t147288 = pts3_64006; invoke(t147288, NM(74), SITE(88856), nullptr, uint32_t(0)); }); invoke(t147289, NM(59), SITE(88857), nullptr, uint32_t(0)); }); ({ const Value t147291[] = {Value(function(w9880, "", 1, {c2_63998}, 2))}; invoke(t147290, NM(21), SITE(88858), t147291, uint32_t(1)); }); });
(void)({ const Value t147292 = c2_63998; invoke(t147292, NM(277), SITE(88859), nullptr, uint32_t(0)); });
(void)({ const Value t147298 = (less(get(K2_63995, NM(613), SITE(88864)), Value(0.3), 1) ? ({ const Value t147293[] = {({ const Value t147294 = K2_63995; ({ const Value t147295[] = {get(L5_64000, NM(104), SITE(88860)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_64000, NM(576), SITE(88861))))))}; invoke(t147294, NM(556), SITE(88862), t147295, uint32_t(3)); }); }), Value(0.95)}; call(css12_63999, undefined, t147293, uint32_t(2)); }) : ({ const Value t147296 = T6_63997; ({ const Value t147297[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t147296, NM(559), SITE(88863), t147297, uint32_t(2)); }); })); set(c2_63998, NM(27), t147298, SITE(88865)); t147298; });
(void)({ const Value t147299 = c2_63998; invoke(t147299, NM(204), SITE(88866), nullptr, uint32_t(0)); });
if ((less(get(K2_63995, NM(613), SITE(88867)), Value(0.3), 0) && ({ Value t147300 = get(K2_63995, NM(561), SITE(88868)); less(t147300, add(get(get(K2_63995, NM(501), SITE(88869)), NM(42), SITE(88870)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K2_63995, NM(613), SITE(88871)), Value(0.3), 1)) {
{
{ double j_64017 = 0.0;
for (; (j_64017 < 9.0); (j_64017 = (j_64017 + 1.0))) {
if (({ Value t147304 = get(L5_64000, NM(630), SITE(88872)); less(t147304, Value((1.0 - (5.0 * num(({ const Value t147302 = T6_63997; ({ const Value t147303[] = {Value(6.0), Value(j_64017)}; invoke(t147302, NM(61), SITE(88873), t147303, uint32_t(2)); }); }))))), 1); })) {
{
double u_64018 = (1.0 - Jmod(num(({ double t147310 = ({ Value t147307 = get(K2_63995, NM(502), SITE(88874)); (num(t147307) / (26.0 + (14.0 * num(({ const Value t147305 = T6_63997; ({ const Value t147306[] = {Value(3.0), Value(j_64017)}; invoke(t147305, NM(61), SITE(88875), t147306, uint32_t(2)); }); }))))); }); add(Value(t147310), ({ const Value t147308 = T6_63997; ({ const Value t147309[] = {Value(4.0), Value(j_64017)}; invoke(t147308, NM(61), SITE(88876), t147309, uint32_t(2)); }); })); })), 1.0)); double e_64019 = Jmin(11.0, double(i32((u_64018 * 12.0)) | i32(0.0))); double g_64020 = ((u_64018 * 12.0) - e_64019); Value a2_64021 = element(pts3_64006, e_64019); Value b_64022 = element(pts3_64006, (e_64019 + 1.0)); double wob_64023 = (std::sin(({ double t147311 = (num(get(K2_63995, NM(502), SITE(88877))) * 2.2); (t147311 + (j_64017 * 2.0)); })) * 0.34); Value x_64024 = ({ Value t147314 = ({ const Value t147312[] = {element(a2_64021, 0.0), element(b_64022, 0.0), Value(g_64020)}; call(G.mix3_265, undefined, t147312, uint32_t(3)); }); add(t147314, Value((wob_64023 * num(({ const Value t147313[] = {element(a2_64021, 2.0), element(b_64022, 2.0), Value(g_64020)}; call(G.mix3_265, undefined, t147313, uint32_t(3)); }))))); }); Value y_64025 = ({ const Value t147315[] = {element(a2_64021, 1.0), element(b_64022, 1.0), Value(g_64020)}; call(G.mix3_265, undefined, t147315, uint32_t(3)); }); double s2_64026 = Jmax(1.4, ((1.7 * num(get(T6_63997, NM(302), SITE(88878)))) * (1.0 - (0.45 * u_64018))));
(void)({ const Value t147321 = ({ const Value t147316[] = {({ const Value t147317 = L5_64000; ({ const Value t147318[] = {({ const Value t147319[] = {({ Value t147320 = get(get(get(get(K2_63995, NM(500), SITE(88879)), NM(104), SITE(88880)), NM(200), SITE(88881)), NM(459), SITE(88882)); element(t147320, Jmod(j_64017, 9.0)); })}; call(G.hex3_1346, undefined, t147319, uint32_t(1)); })}; invoke(t147317, NM(193), SITE(88883), t147318, uint32_t(1)); }); })}; call(css12_63999, undefined, t147316, uint32_t(1)); }); set(c2_63998, NM(27), t147321, SITE(88884)); t147321; });
(void)({ const Value t147322 = c2_63998; ({ const Value t147323[] = {Value((num(x_64024) - (s2_64026 * 0.25))), Value((num(y_64025) - s2_64026)), Value((s2_64026 * 0.5)), Value((s2_64026 * 0.8))}; invoke(t147322, NM(46), SITE(88885), t147323, uint32_t(4)); }); });
(void)({ const Value t147325 = ({ const Value t147324[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_63999, undefined, t147324, uint32_t(1)); }); set(c2_63998, NM(289), t147325, SITE(88886)); t147325; });
(void)({ const double t147326 = 0.7; set(c2_63998, NM(290), Value(t147326), SITE(88887)); t147326; });
(void)({ const Value t147327 = c2_63998; invoke(t147327, NM(119), SITE(88888), nullptr, uint32_t(0)); });
(void)({ const Value t147328 = c2_63998; ({ const Value t147329[] = {Value((num(x_64024) - (s2_64026 * 0.6))), add(y_64025, Value(((wob_64023 * s2_64026) * 0.5)))}; invoke(t147328, NM(326), SITE(88889), t147329, uint32_t(2)); }); });
(void)({ const Value t147330 = c2_63998; ({ const Value t147331[] = {add(x_64024, Value((s2_64026 * 0.6))), Value((num(y_64025) - ((wob_64023 * s2_64026) * 0.5)))}; invoke(t147330, NM(276), SITE(88890), t147331, uint32_t(2)); }); });
(void)({ const Value t147332 = c2_63998; invoke(t147332, NM(291), SITE(88891), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// hill2 43353
Value f9893(double d_64123, Value c2_64113, Value X_64117, double w_64119, Value m3_64116, Value y_64118, double h4_64120, double top3_64121, Value i_64111, Value K2_64110, Value L5_64115, Value T6_64112, Value css12_64114) { Globals& G = *now_; 
(void)({ const Value t147601 = c2_64113; invoke(t147601, NM(119), SITE(89072), nullptr, uint32_t(0)); });
(void)({ const Value t147602 = c2_64113; ({ const Value t147603[] = {add(X_64117, Value((((d_64123 * w_64119) * 0.55) * num(m3_64116)))), add(y_64118, Value((8.0 * num(m3_64116))))}; invoke(t147602, NM(326), SITE(89073), t147603, uint32_t(2)); }); });
(void)({ const Value t147604 = c2_64113; ({ const Value t147605[] = {add(X_64117, Value((((d_64123 * w_64119) * 0.8) * num(m3_64116)))), Value((num(y_64118) - ((h4_64120 * 0.5) * num(m3_64116))))}; invoke(t147604, NM(276), SITE(89074), t147605, uint32_t(2)); }); });
(void)({ const Value t147606 = c2_64113; ({ const Value t147607[] = {add(X_64117, Value((((d_64123 * w_64119) * 0.97) * num(m3_64116)))), Value((top3_64121 - (3.0 * num(m3_64116))))}; invoke(t147606, NM(276), SITE(89075), t147607, uint32_t(2)); }); });
{ double e_64126 = 1.0;
for (; (e_64126 <= 6.0); (e_64126 = (e_64126 + 1.0))) {
(void)({ const Value t147609 = c2_64113; ({ const Value t147610[] = {add(X_64117, Value(((d_64123 * (w_64119 + (e_64126 * 34.0))) * num(m3_64116)))), Value((top3_64121 - (({ double t147614 = ({ double t147612 = (10.0 + (26.0 * std::sin((e_64126 * 0.52)))); (t147612 - (({ double t147611 = e_64126; (t147611 * e_64126); }) * 1.6)); }); (t147614 + (9.0 * num(({ const Value t147613[] = {add(get(i_64111, NM(492), SITE(89076)), Value(d_64123)), Value(5.0), Value((e_64126 * 1.3))}; call(G.noise_269, undefined, t147613, uint32_t(3)); })))); }) * num(m3_64116))))}; invoke(t147609, NM(276), SITE(89077), t147610, uint32_t(2)); }); });
} }
Value g_64124 = ({ const Value t147615 = c2_64113; ({ const Value t147616[] = {Value(0.0), Value(top3_64121), Value(0.0), add(y_64118, Value((8.0 * num(m3_64116))))}; invoke(t147615, NM(301), SITE(89078), t147616, uint32_t(4)); }); }); Value far8_64125 = ({ const Value t147617 = K2_64110; ({ const Value t147618[] = {get(K2_64110, NM(640), SITE(89079)), get(L5_64115, NM(579), SITE(89080)), get(T6_64112, NM(641), SITE(89081))}; invoke(t147617, NM(556), SITE(89082), t147618, uint32_t(3)); }); });
(void)({ const Value t147619 = g_64124; ({ const Value t147620[] = {Value(0.0), ({ const Value t147621[] = {K2_64110, get(i_64111, NM(493), SITE(89083)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1352, undefined, t147621, uint32_t(3)); })}; invoke(t147619, NM(45), SITE(89084), t147620, uint32_t(2)); }); });
(void)({ const Value t147622 = g_64124; ({ const Value t147623[] = {Value(0.72), ({ const Value t147624[] = {K2_64110, get(i_64111, NM(493), SITE(89085)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1352, undefined, t147624, uint32_t(3)); })}; invoke(t147622, NM(45), SITE(89086), t147623, uint32_t(2)); }); });
(void)({ const Value t147625 = g_64124; ({ const Value t147626[] = {Value(1.0), ({ const Value t147627[] = {far8_64125}; call(css12_64114, undefined, t147627, uint32_t(1)); })}; invoke(t147625, NM(45), SITE(89087), t147626, uint32_t(2)); }); });
(void)({ const Value t147628 = get(T6_64112, NM(49), SITE(89088)); set(c2_64113, NM(289), t147628, SITE(89089)); t147628; });
(void)({ const double t147629 = 0.8; set(c2_64113, NM(290), Value(t147629), SITE(89090)); t147629; });
(void)({ const Value t147630 = c2_64113; invoke(t147630, NM(291), SITE(89091), nullptr, uint32_t(0)); });
(void)({ const Value t147631 = c2_64113; ({ const Value t147632[] = {add(X_64117, Value(((d_64123 * (w_64119 + 260.0)) * num(m3_64116)))), add(y_64118, Value((8.0 * num(m3_64116))))}; invoke(t147631, NM(276), SITE(89092), t147632, uint32_t(2)); }); });
(void)({ const Value t147633 = c2_64113; invoke(t147633, NM(277), SITE(89093), nullptr, uint32_t(0)); });
(void)({ const Value t147634 = g_64124; set(c2_64113, NM(27), t147634, SITE(89094)); t147634; });
(void)({ const Value t147635 = c2_64113; invoke(t147635, NM(204), SITE(89095), nullptr, uint32_t(0)); });
return undefined;
}
// function 43712
Value w9910(const Call& c) { (void)c;   const Value T6_64224 = c.fn->held_()[0];  Value a2_64226 = c[0]; 
return ({ const Value t147913 = T6_64224; ({ const Value t147914[] = {a2_64226}; invoke(t147913, NM(204), SITE(89320), t147914, uint32_t(1)); }); });
}
// fairycastle 45140
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64861 = c[0]; Value i_64862 = c[1]; Value T6_64863 = c[2]; 
Value B14_64864 = f477(K2_64861, T6_64863, made(SHAPE(963), {Value(1.25)}));
(void)({ const Value t150039[] = {K2_64861, B14_64864, Value(190.0), Value(44.0), get(i_64862, NM(492), SITE(90814))}; call(G.skirt_1377, undefined, t150039, uint32_t(5)); });
Value P15_64865 = f477(K2_64861, T6_64863, made(SHAPE(1564), {Value(1.25), Value(44.0), Value((less(({ const Value t150040 = T6_64863; ({ const Value t150041[] = {Value(1.0)}; invoke(t150040, NM(61), SITE(90815), t150041, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_64866 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_64867 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t150042 = P15_64865; ({ const Value t150043[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t150042, NM(562), SITE(90816), t150043, uint32_t(2)); }); });
(void)({ const Value t150044 = P15_64865; ({ const Value t150045[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t150044, NM(215), SITE(90817), t150045, uint32_t(2)); }); });
for (Walk t150046(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t150046.next();) { const Value t150047 = listOf(t150046.now()); Value a2_64874 = element(t150047, 0.0); Value h4_64875 = element(t150047, 1.0);
(void)({ const Value t150048 = P15_64865; ({ const Value t150049[] = {a2_64874, Value((less(a2_64874, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_64875, TX(537), Value(double(i32(num(a2_64874)) & i32(3.0)))}; invoke(t150048, NM(574), SITE(90818), t150049, uint32_t(5)); }); });
}
(void)({ const Value t150050 = P15_64865; ({ const Value t150051[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_64866}; invoke(t150050, NM(476), SITE(90819), t150051, uint32_t(5)); }); });
(void)({ const Value t150052 = P15_64865; ({ const Value t150053[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t150054 = P15_64865; ({ const Value t150055[] = {s2_64867}; invoke(t150054, NM(565), SITE(90820), t150055, uint32_t(1)); }); })}; invoke(t150052, NM(562), SITE(90821), t150053, uint32_t(2)); }); });
(void)({ const Value t150056 = P15_64865; ({ const Value t150057[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_64862, NM(492), SITE(90822)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t150056, NM(569), SITE(90823), t150057, uint32_t(10)); }); });
(void)({ const Value t150058 = P15_64865; ({ const Value t150059[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t150058, NM(476), SITE(90824), t150059, uint32_t(5)); }); });
(void)({ const Value t150060 = P15_64865; ({ const Value t150061[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t150062 = P15_64865; ({ const Value t150063[] = {s2_64867}; invoke(t150062, NM(565), SITE(90825), t150063, uint32_t(1)); }); })}; invoke(t150060, NM(562), SITE(90826), t150061, uint32_t(2)); }); });
(void)f9984((-28.0), 24.0, 8.6, 50.0, 17.0, P15_64865, w_64866, s2_64867);
(void)f9984(24.0, 24.0, 7.0, 31.0, 13.0, P15_64865, w_64866, s2_64867);
(void)f9984((-46.6), 22.0, 4.4, 17.0, 7.0, P15_64865, w_64866, s2_64867);
(void)f9984((-29.0), 22.0, 4.0, 16.0, 7.0, P15_64865, w_64866, s2_64867);
(void)f9984((-3.0), 48.0, 4.0, 17.0, 9.0, P15_64865, w_64866, s2_64867);
(void)({ const Value t150064 = P15_64865; ({ const Value t150065[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_64866}; invoke(t150064, NM(476), SITE(90827), t150065, uint32_t(5)); }); });
(void)({ const Value t150066 = P15_64865; ({ const Value t150067[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t150066, NM(567), SITE(90828), t150067, uint32_t(3)); }); });
return undefined;
}
// species 47154
Value w10141(const Call& c) { (void)c;     Value r4_65797 = c[0]; 
return (less(r4_65797, Value(0.55), 0) ? listed({TX(539), Value(8.0), Value(16.0)}) : (less(r4_65797, Value(0.85), 0) ? listed({TX(11729), Value(7.0), Value(13.0)}) : listed({TX(24), Value(0.8), Value(2.4)})));
}
// wait 50652
Value w10350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66648 = c[0]; 
return Value(({ Value t154363 = get(q2_66648, NM(1666), SITE(93382)); (num(t154363) - ({ double t154362 = (num(({ const Value t154360 = get(q2_66648, NM(2667), SITE(93383)); truthy(t154360) ? t154360 : get(q2_66648, NM(1666), SITE(93384)); })) * 0.9); (t154362 * std::log((1.0 - (0.97 * num(({ const Value t154361 = self; invoke(t154361, NM(1383), SITE(93385), nullptr, uint32_t(0)); })))))); })); }));
}
// function 50815
Value w10366(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_66723 = c.fn->held_()[0];  Value o_66728 = c[0]; 
return Value(((((((num(get(o_66728, NM(103), SITE(93682))) - num(s2_66723)) < 130.0) && ((num(get(o_66728, NM(103), SITE(93683))) - num(s2_66723)) > (-70.0))) && !truthy(({ const Value t154636 = G.SILENT_1614; ({ const Value t154637[] = {get(o_66728, NM(152), SITE(93684))}; invoke(t154636, NM(84), SITE(93685), t154637, uint32_t(1)); }); }))) && !truthy(get(o_66728, NM(780), SITE(93686)))) && !truthy(get(o_66728, NM(822), SITE(93687)))));
}
// theirs 52901
Value w10553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67664 = c[0]; Value v_67665 = c[1]; 
Value w_67666 = get(get(self, NM(790), SITE(95992)), NM(4), SITE(95993));
double m3_67667 = 9.0;
for (Walk t156892(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t156892.next();) { Value a2_67668 = t156892.now();
(void)(m3_67667 = ({ double t156896 = m3_67667; Jmin(t156896, num(({ const Value t156893[] = {({ const Value t156894 = w_67666; ({ const Value t156895[] = {add(s2_67664, Value((num(a2_67668) * Jmax(0.0, num(v_67665)))))}; invoke(t156894, NM(497), SITE(95994), t156895, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_300, undefined, t156893, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_67667));
}
// home 53332
Value w10582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67880 = c[0]; 
Value T6_67881 = get(self, NM(790), SITE(96662)); Value S44_67882 = get(self, NM(846), SITE(96663)); Value q2_67883 = get(o_67880, NM(806), SITE(96664)); bool wrong_67884 = (less(get(o_67880, NM(370), SITE(96668)), Value(0.0), 1) ? ({ Value t157540 = get(o_67880, NM(81), SITE(96665)); less(t157540, Value((num(get(q2_67883, NM(126), SITE(96666))) - 0.7)), 1); }) : less(get(o_67880, NM(81), SITE(96667)), Value((-0.3)), 1));
if (!wrong_67884) {
{
if (!less(get(o_67880, NM(2983), SITE(96669)), Value(0.0), 1)) {
(void)({ const Value t157541 = ({ 0.0; undefined; }); set(o_67880, NM(2986), t157541, SITE(96670)); t157541; });
}
return undefined;
}
}
double l_67885 = Jmax(0.0, ({ Value t157543 = get(o_67880, NM(776), SITE(96671)); Jmin(num(t157543), (num(({ const Value t157542[] = {q2_67883, get(o_67880, NM(370), SITE(96672))}; call(G.lanesOf_300, undefined, t157542, uint32_t(2)); })) - 1.0)); })); Value z_67886 = ({ const Value t157544 = get(T6_67881, NM(4), SITE(96673)); ({ const Value t157545[] = {get(o_67880, NM(103), SITE(96674)), Value((less(get(o_67880, NM(370), SITE(96676)), Value(0.0), 1) ? l_67885 : (l_67885 - num(get(q2_67883, NM(302), SITE(96675)))))), get(o_67880, NM(370), SITE(96677))}; invoke(t157544, NM(493), SITE(96678), t157545, uint32_t(3)); }); }); Value z0_67887 = ({ const Value t157546 = S44_67882; ({ const Value t157547[] = {o_67880}; invoke(t157546, NM(493), SITE(96679), t157547, uint32_t(1)); }); }); Value free4_67888 = ({ const Value t157548 = S44_67882; ({ const Value t157549[] = {o_67880, z0_67887, z_67886, ({ const Value t157550[] = {o_67880}; call(G.halfOf_1700, undefined, t157550, uint32_t(1)); }), ({ const Value t157551 = S44_67882; ({ const Value t157552[] = {o_67880, Value(1.2)}; invoke(t157551, NM(1186), SITE(96680), t157552, uint32_t(2)); }); }), Value(G.TINY_1716)}; invoke(t157548, NM(72), SITE(96681), t157549, uint32_t(6)); }); });
(void)({ const Value t157553 = add(get(T6_67881, NM(502), SITE(96682)), Value(0.3)); set(o_67880, NM(2987), t157553, SITE(96683)); t157553; });
if ((equal(({ Value t157555; t157555 = ({ const Value t157556 = get(get(T6_67881, NM(1049), SITE(96684)), NM(1849), SITE(96685)); if (t157556.none()) goto L157554; get(t157556, NM(1416), SITE(96686)); }); L157554: t157555; }), o_67880) && less(({ const Value t157557 = get(T6_67881, NM(1049), SITE(96687)); ({ const Value t157558[] = {o_67880}; invoke(t157557, NM(776), SITE(96688), t157558, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_67888, null) && !less(get(S44_67882, NM(177), SITE(96689)), Value(0.0), 1))) {
{
(void)({ const Value t157559 = ({ 0.0; undefined; }); set(o_67880, NM(2206), t157559, SITE(96690)); t157559; });
(void)({ const double t157560 = 0.0; set(o_67880, NM(2983), Value(t157560), SITE(96691)); t157560; });
(void)({ const double t157561 = l_67885; set(o_67880, NM(2986), Value(t157561), SITE(96692)); t157561; });
}
}
(void)({ const Value t157562 = get(T6_67881, NM(1049), SITE(96693)); ({ const Value t157563[] = {o_67880, get(o_67880, NM(2986), SITE(96694)), Value(0.3), Value(true)}; invoke(t157562, NM(2206), SITE(96695), t157563, uint32_t(4)); }); });
return undefined;
}
// meets 53553
Value w10592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67979 = c[0]; Value dt_67980 = c[1]; Value s2_67981 = c[2]; Value v_67982 = c[3]; Value d_67983 = c[4]; Value half6_67984 = c[5]; 
Value T6_67985 = get(self, NM(790), SITE(97066));
if (less(d_67983, Value((-num(half6_67984))), 0)) {
{
if (({ Value t157906 = get(o_67979, NM(2986), SITE(97067)); !equal(t157906, ({ 0.0; undefined; })); })) {
(void)({ const Value t157907 = self; ({ const Value t157908[] = {o_67979}; invoke(t157907, NM(715), SITE(97068), t157908, uint32_t(1)); }); });
}
return undefined;
}
}
double t_67986 = ({ double t157909 = Jmax(0.0, (num(d_67983) - num(half6_67984))); (t157909 / Jmax(2.0, num(add(v_67982, get(o_67979, NM(296), SITE(97069)))))); });
if ((t_67986 > 4.6)) {
{
if ((({ Value t157910 = get(o_67979, NM(2986), SITE(97070)); !equal(t157910, ({ 0.0; undefined; })); }) && !less(get(o_67979, NM(2983), SITE(97071)), Value(0.0), 1))) {
(void)({ const Value t157911 = ({ 0.0; undefined; }); set(o_67979, NM(2986), t157911, SITE(97072)); t157911; });
}
return undefined;
}
}
double far8_67987 = ({ double t157912 = (2.0 * num(half6_67984)); (t157912 / Jmax(2.0, num(add(v_67982, get(o_67979, NM(296), SITE(97073)))))); }); Value B14_67988 = ({ const Value t157913 = self; ({ const Value t157914[] = {Value(t_67986), Value((t_67986 + far8_67987)), o_67979}; invoke(t157913, NM(1266), SITE(97074), t157914, uint32_t(3)); }); }); Value z_67989 = ({ const Value t157915 = get(T6_67985, NM(4), SITE(97075)); ({ const Value t157916[] = {get(o_67979, NM(103), SITE(97076)), get(o_67979, NM(81), SITE(97077)), Value((-1.0))}; invoke(t157915, NM(493), SITE(97078), t157916, uint32_t(3)); }); }); double y_67990 = ({ double t157917 = (num(z_67989) - G.OURS_289); (t157917 / G.LANE_288); }); bool mine7_67991 = ({ double t157922 = std::fabs((y_67990 - num(({ const Value t157918 = self; ({ const Value t157919[] = {get(T6_67985, NM(143), SITE(97079))}; invoke(t157918, NM(8), SITE(97080), t157919, uint32_t(1)); }); })))); less(Value(t157922), ({ const Value t157920 = self; ({ const Value t157921[] = {o_67979}; invoke(t157920, NM(450), SITE(97081), t157921, uint32_t(1)); }); }), 0); }); Value hit3_67992 = ({ const Value t157923 = self; ({ const Value t157924[] = {o_67979, B14_67988, z_67989}; invoke(t157923, NM(1984), SITE(97082), t157924, uint32_t(3)); }); });
if (truthy(({ const Value t157928 = ({ const bool t157925 = mine7_67991; t157925 ? Value(t157925) : hit3_67992; }); !truthy(t157928) ? t157928 : ({ const Value t157926 = T6_67985; ({ const Value t157927[] = {o_67979, Value(t_67986)}; invoke(t157926, NM(2997), SITE(97083), t157927, uint32_t(2)); }); }); }))) {
{
(void)({ const double t157930 = Jmax(num(({ const Value t157929 = get(o_67979, NM(66), SITE(97084)); truthy(t157929) ? t157929 : Value(0.0); })), 0.3); set(o_67979, NM(66), Value(t157930), SITE(97085)); t157930; });
if (!truthy(get(o_67979, NM(3053), SITE(97086)))) {
{
(void)({ const double t157931 = 1.0; set(o_67979, NM(3053), Value(t157931), SITE(97087)); t157931; });
(void)({ const Value t157932 = self; ({ const Value t157933[] = {o_67979, Value(G.LONG2_1620), TX(11837), Value(0.2)}; invoke(t157932, NM(2342), SITE(97088), t157933, uint32_t(4)); }); });
}
}
}
}
if (({ Value t157934 = get(o_67979, NM(2986), SITE(97089)); !equal(t157934, ({ 0.0; undefined; })); })) {
{
Value to2_67998 = ({ const Value t157935 = get(T6_67985, NM(4), SITE(97090)); ({ const Value t157936[] = {get(o_67979, NM(103), SITE(97091)), Value(({ Value t157937 = get(o_67979, NM(2986), SITE(97092)); (num(t157937) - num(get(get(o_67979, NM(806), SITE(97093)), NM(302), SITE(97094)))); })), Value((-1.0))}; invoke(t157935, NM(493), SITE(97095), t157936, uint32_t(3)); }); });
if (truthy(({ const Value t157941 = ({ const Value t157938 = self; ({ const Value t157939[] = {o_67979, B14_67988, to2_67998, Value(0.05)}; invoke(t157938, NM(1984), SITE(97096), t157939, uint32_t(4)); }); }); !truthy(t157941) ? t157941 : Value(!({ Value t157940 = get(o_67979, NM(1756), SITE(97097)); less(t157940, get(T6_67985, NM(502), SITE(97098)), 1); })); }))) {
{
Value r5_67999 = ({ const Value t157942 = self; ({ const Value t157943[] = {o_67979, Value(t_67986), B14_67988, Value(((t_67986 + far8_67987) + 1.6))}; invoke(t157942, NM(474), SITE(97099), t157943, uint32_t(4)); }); });
if (truthy(r5_67999)) {
{
(void)({ const Value t157944 = add(get(T6_67985, NM(502), SITE(97100)), Value(0.2)); set(o_67979, NM(1756), t157944, SITE(97101)); t157944; });
(void)({ const Value t157945 = self; ({ const Value t157946[] = {o_67979, r5_67999, Value(t_67986), (truthy(get(r5_67999, NM(442), SITE(97102))) ? TX(11840) : TX(11841))}; invoke(t157945, NM(3040), SITE(97103), t157946, uint32_t(4)); }); });
}
}
}
}
if ((t_67986 < 1.9)) {
{
double step5_68000 = (({ Value t157949 = ({ const Value t157947 = get(self, NM(846), SITE(97104)); ({ const Value t157948[] = {o_67979}; invoke(t157947, NM(1715), SITE(97105), t157948, uint32_t(1)); }); }); (num(t157949) * G.LANE_288); }) * t_67986); Value z1_68001 = add(z_67989, ({ const Value t157950[] = {Value((num(to2_67998) - num(z_67989))), Value((-step5_68000)), Value(step5_68000)}; call(G.clamp4_264, undefined, t157950, uint32_t(3)); }));
(void)({ const Value t157954 = (truthy(({ const Value t157952 = self; ({ const Value t157953[] = {o_67979, B14_67988, z1_68001, Value(0.0)}; invoke(t157952, NM(1984), SITE(97107), t157953, uint32_t(4)); }); })) ? z1_68001 : ({ const Value t157951 = get(o_67979, NM(3034), SITE(97106)); !truthy(t157951) ? t157951 : Value(Jmax(num(z1_68001), num(z_67989))); })); set(o_67979, NM(3034), t157954, SITE(97108)); t157954; });
}
}
(void)({ const Value t157955 = get(T6_67985, NM(1049), SITE(97109)); ({ const Value t157956[] = {o_67979, get(o_67979, NM(2986), SITE(97110)), Value(0.5), Value(true)}; invoke(t157955, NM(2206), SITE(97111), t157956, uint32_t(4)); }); });
if (truthy(get(o_67979, NM(3038), SITE(97112)))) {
(void)({ const double t157958 = Jmax(num(({ const Value t157957 = get(o_67979, NM(2137), SITE(97113)); truthy(t157957) ? t157957 : Value(0.0); })), 0.2); set(o_67979, NM(2137), Value(t157958), SITE(97114)); t157958; });
}
if (((({ double t157963 = std::fabs((y_67990 - num(({ const Value t157959 = self; ({ const Value t157960[] = {get(T6_67985, NM(143), SITE(97115))}; invoke(t157959, NM(8), SITE(97116), t157960, uint32_t(1)); }); })))); (t157963 < (num(({ const Value t157961 = self; ({ const Value t157962[] = {o_67979}; invoke(t157961, NM(450), SITE(97117), t157962, uint32_t(1)); }); })) - 0.1)); }) && (t_67986 < 0.3)) && less(get(o_67979, NM(296), SITE(97118)), Value(3.0), 1))) {
(void)({ const Value t157964 = o_67979; const Value t157966 = get(t157964, NM(81), SITE(97119)); const Value t157967 = add(t157966, Value((((less(Value(y_67990), ({ const Value t157968 = self; ({ const Value t157969[] = {get(T6_67985, NM(143), SITE(97120))}; invoke(t157968, NM(8), SITE(97121), t157969, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_67980)))); set(t157964, NM(81), t157967, SITE(97122)); t157967; });
}
return undefined;
}
}
if (truthy(({ const Value t157972 = ({ const bool t157971 = !truthy(hit3_67992); !t157971 ? Value(t157971) : ({ const Value t157970 = get(self, NM(3008), SITE(97123)); truthy(t157970) ? t157970 : get(self, NM(3028), SITE(97124)); }); }); !truthy(t157972) ? t157972 : Value((t_67986 < 2.4)); }))) {
{
double free4_68002 = ({ Value t157974 = get(B14_67988, NM(60), SITE(97125)); (num(t157974) - num(add(z_67989, ({ const Value t157973[] = {o_67979}; call(G.halfOf_1700, undefined, t157973, uint32_t(1)); })))); });
if ((((free4_68002 > (-0.1)) && (free4_68002 < (equal(get(o_67979, NM(2206), SITE(97126)), Value(0.14)) ? 2.6 : 1.1))) && less(get(o_67979, NM(81), SITE(97127)), Value((-1.3)), 1))) {
{
(void)({ const Value t157975 = get(T6_67985, NM(1049), SITE(97128)); ({ const Value t157976[] = {o_67979, Value(0.14), Value(0.4)}; invoke(t157975, NM(2206), SITE(97129), t157976, uint32_t(3)); }); });
if (less(get(o_67979, NM(296), SITE(97130)), Value(8.0), 1)) {
(void)({ const double t157978 = Jmax(num(({ const Value t157977 = get(o_67979, NM(2137), SITE(97131)); truthy(t157977) ? t157977 : Value(0.0); })), 0.15); set(o_67979, NM(2137), Value(t157978), SITE(97132)); t157978; });
}
if (({ Value t157979 = get(o_67979, NM(3054), SITE(97133)); !equal(t157979, get(get(self, NM(1972), SITE(97134)), NM(3022), SITE(97135))); })) {
{
(void)({ const Value t157980 = get(get(self, NM(1972), SITE(97136)), NM(3022), SITE(97137)); set(o_67979, NM(3054), t157980, SITE(97138)); t157980; });
if (less(({ const Value t157981 = T6_67985; invoke(t157981, NM(1383), SITE(97139), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t157982 = self; ({ const Value t157983[] = {o_67979, Value((less(({ const Value t157984 = T6_67985; invoke(t157984, NM(1383), SITE(97140), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1619 : G.LONG2_1620)), TX(11837), Value(0.1)}; invoke(t157982, NM(2342), SITE(97141), t157983, uint32_t(4)); }); });
}
}
}
}
}
}
}
if (!truthy(hit3_67992)) {
return undefined;
}
double nerve_67993 = (0.2 + (1.5 * num(({ const Value t157985 = self; ({ const Value t157986[] = {o_67979}; invoke(t157985, NM(3037), SITE(97142), t157986, uint32_t(1)); }); })))); Value r4_67994 = ({ const Value t157987 = self; ({ const Value t157988[] = {o_67979, Value(t_67986), B14_67988, Value(((t_67986 + far8_67987) + 1.6))}; invoke(t157987, NM(474), SITE(97143), t157988, uint32_t(4)); }); });
if (truthy(r4_67994)) {
{
if ((less(get(r4_67994, NM(3016), SITE(97144)), Value(nerve_67993), 1) || less(get(r4_67994, NM(1069), SITE(97145)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t157993 = ({ const bool t157989 = ((std::fabs(num(v_67982)) < 4.0) && less(get(o_67979, NM(296), SITE(97146)), Value(7.0), 0)); !t157989 ? Value(t157989) : get(r4_67994, NM(3017), SITE(97147)); }); !truthy(t157993) ? t157993 : Value((({ double t157992 = ({ Value t157991 = ({ const Value t157990 = get(o_67979, NM(786), SITE(97148)); truthy(t157990) ? t157990 : Value(0.0); }); (num(t157991) * num(get(o_67979, NM(370), SITE(97149)))); }); (t157992 * (num(get(r4_67994, NM(493), SITE(97150))) - num(z_67989))); }) < (-0.05))); }))) {
{
(void)({ const Value t157994 = add(get(T6_67985, NM(502), SITE(97151)), Value(0.2)); set(o_67979, NM(621), t157994, SITE(97152)); t157994; });
return undefined;
}
}
(void)({ const Value t157995 = self; ({ const Value t157996[] = {o_67979, r4_67994, Value(t_67986), (truthy(get(r4_67994, NM(442), SITE(97153))) ? TX(11840) : TX(11841))}; invoke(t157995, NM(3040), SITE(97154), t157996, uint32_t(4)); }); });
if (truthy(get(r4_67994, NM(442), SITE(97155)))) {
({ const Value t157997 = get(self, NM(1972), SITE(97156)); const Value t157999 = get(t157997, NM(482), SITE(97157)); const double t158000 = (num(t157999) + 1.0); set(t157997, NM(482), Value(t158000), SITE(97158)); t158000; });
}
return undefined;
}
}
if ((std::fabs(num(v_67982)) < 4.0)) {
{
(void)({ const Value t158001 = add(get(T6_67985, NM(502), SITE(97159)), Value(0.2)); set(o_67979, NM(621), t158001, SITE(97160)); t158001; });
return undefined;
}
}
if ((t_67986 > 1.9)) {
return undefined;
}
Value E2_67995 = ({ const Value t158002 = get(self, NM(846), SITE(97161)); ({ const Value t158003[] = {o_67979, Value(1.0)}; invoke(t158002, NM(1420), SITE(97162), t158003, uint32_t(2)); }); }); Value h4_67996 = ({ const Value t158004[] = {o_67979}; call(G.halfOf_1700, undefined, t158004, uint32_t(1)); }); Value up6_67997 = ({ const Value t158005 = get(self, NM(846), SITE(97163)); ({ const Value t158006[] = {o_67979, ((less(z_67989, Value((num(({ Value t158007 = get(B14_67988, NM(60), SITE(97166)); add(t158007, get(B14_67988, NM(129), SITE(97167))); })) / 2.0)), 1) || less(get(get(T6_67985, NM(732), SITE(97168)), NM(126), SITE(97169)), Value(1.5), 0)) ? Value(((num(get(E2_67995, NM(320), SITE(97164))) - num(h4_67996)) - 0.05)) : add(add(get(E2_67995, NM(319), SITE(97165)), h4_67996), Value(0.05)))}; invoke(t158005, NM(3), SITE(97170), t158006, uint32_t(2)); }); });
({ const Value t158008 = get(self, NM(1972), SITE(97171)); const Value t158010 = get(t158008, NM(482), SITE(97172)); const double t158011 = (num(t158010) + 1.0); set(t158008, NM(482), Value(t158011), SITE(97173)); t158011; });
(void)({ const double t158012 = 1.0; set(self, NM(2436), Value(t158012), SITE(97174)); t158012; });
(void)({ const Value t158013 = TX(11841); set(self, NM(1286), t158013, SITE(97175)); t158013; });
(void)({ const double t158015 = Jmax(num(({ const Value t158014 = get(o_67979, NM(2137), SITE(97176)); truthy(t158014) ? t158014 : Value(0.0); })), 0.5); set(o_67979, NM(2137), Value(t158015), SITE(97177)); t158015; });
(void)({ const Value t158016 = self; ({ const Value t158017[] = {o_67979, made(SHAPE(1658), {up6_67997, Value(false), Value(true)}), Value(t_67986), TX(11841)}; invoke(t158016, NM(3040), SITE(97178), t158017, uint32_t(4)); }); });
if ((!truthy(get(self, NM(359), SITE(97179))) && less(get(get(T6_67985, NM(732), SITE(97180)), NM(126), SITE(97181)), Value(1.5), 0))) {
{
(void)({ const double t158018 = 0.5; set(self, NM(3030), Value(t158018), SITE(97182)); t158018; });
for (Walk t158019(get(T6_67985, NM(117), SITE(97183))); t158019.next();) { Value q2_68003 = t158019.now();
if ((((less(get(q2_68003, NM(370), SITE(97184)), Value(0.0), 1) && !truthy(get(q2_68003, NM(780), SITE(97185)))) && ({ double t158021 = std::fabs((num(get(q2_68003, NM(103), SITE(97186))) - num(s2_67981))); (t158021 < ((num(({ Value t158020 = get(q2_68003, NM(85), SITE(97187)); add(t158020, get(T6_67985, NM(85), SITE(97188))); })) / 2.0) + 12.0)); })) && less(get(q2_68003, NM(81), SITE(97189)), Value(0.5), 0))) {
(void)({ const Value t158022 = get(T6_67985, NM(1049), SITE(97190)); ({ const Value t158023[] = {q2_68003, Value((-0.22)), Value(0.5), Value(true)}; invoke(t158022, NM(2206), SITE(97191), t158023, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// hold 54011
Value w10625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68181 = c[0]; Value gap3_68182 = c[1]; Value need3_68183 = c[2]; 
Value T6_68184 = get(self, NM(790), SITE(97796)); double u_68185 = ({ Value t158602 = get(o_68181, NM(296), SITE(97797)); (num(t158602) - num(get(T6_68184, NM(296), SITE(97798)))); }); double miss_68186 = Jmax(0.0, (num(need3_68183) - num(get(o_68181, NM(81), SITE(97799)))));
if (((equal(get(o_68181, NM(2985), SITE(97800)), Value(2.0)) && less(get(o_68181, NM(296), SITE(97801)), Value(4.0), 1)) && ({ double t158605 = (num(gap3_68182) / Jmax(0.5, u_68185)); less(Value(t158605), add(({ const Value t158603 = self; ({ const Value t158604[] = {o_68181, Value(miss_68186)}; invoke(t158603, NM(2742), SITE(97802), t158604, uint32_t(2)); }); }), Value(1.6)), 1); }))) {
return undefined;
}
(void)({ const Value t158606 = get(o_68181, NM(1136), SITE(97803)); set(o_68181, NM(2206), t158606, SITE(97804)); t158606; });
(void)({ const double t158607 = 0.2; set(o_68181, NM(2983), Value(t158607), SITE(97805)); t158607; });
(void)({ const bool t158608 = false; set(o_68181, NM(1224), Value(t158608), SITE(97806)); t158608; });
return undefined;
}
// things3 55507
Value w10720(const Call& c) { Globals& G = *now_; (void)c;     Value more8_68777 = c[0]; 
for (Keys t160729(more8_68777); t160729.next();) { Value k_68778 = t160729.now();
if (!truthy(element(G.LIFE_1771, k_68778))) {
(void)({ Value t160733 = G.LIFE_1771; ({ const Value t160732 = (G.DOM2_1769 ? made(SHAPE(1673), {(truthy(get(element(more8_68777, k_68778), NM(129), SITE(100444))) ? ({ const Value t160730[] = {get(element(more8_68777, k_68778), NM(129), SITE(100443))}; call(G.P4_1768, undefined, t160730, uint32_t(1)); }) : null), (truthy(get(element(more8_68777, k_68778), NM(117), SITE(100446))) ? ({ const Value t160731[] = {get(element(more8_68777, k_68778), NM(117), SITE(100445))}; call(G.P4_1768, undefined, t160731, uint32_t(1)); }) : null)}) : element(more8_68777, k_68778)); put(t160733, k_68778, t160732); t160732; }); });
}
}
return undefined;
}
// peak 55552
Value w10722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68783 = c[0]; 
Value p_68784 = ({ const Value t160745 = get(self, NM(2691), SITE(100458)); ({ const Value t160746[] = {i_68783}; invoke(t160745, NM(75), SITE(100459), t160746, uint32_t(1)); }); });
if (!truthy(p_68784)) {
{
if (less(get(get(self, NM(2691), SITE(100460)), NM(111), SITE(100461)), Value(80.0), 1)) {
(void)({ const Value t160747 = get(self, NM(2691), SITE(100462)); invoke(t160747, NM(530), SITE(100463), nullptr, uint32_t(0)); });
}
(void)({ const Value t160748 = get(self, NM(2691), SITE(100464)); ({ const Value t160749[] = {i_68783, (p_68784 = ({ Value t160750 = get(self, NM(1723), SITE(100465)); Value t160751 = get(self, NM(126), SITE(100466)); Value t160752 = get(self, NM(329), SITE(100467)); f903(t160750, t160751, i_68783, t160752, get(self, NM(557), SITE(100468))); }))}; invoke(t160748, NM(76), SITE(100469), t160749, uint32_t(2)); }); });
}
}
return p_68784;
}
// h4 56091
Value w10761(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_68882 = c.fn->held_()[0]; const Value i_68888 = c.fn->held_()[1];  Value e_68902 = c[0]; 
return ({ const Value t160977 = self; ({ const Value t160978[] = {add(e_68902, Value((less(side8_68882, Value(0.0), 0) ? 20.0 : 0.0))), i_68888}; invoke(t160977, NM(140), SITE(100632), t160978, uint32_t(2)); }); });
}
// function 56138
Value w10771(const Call& c) { (void)c;      
return Value(1.8);
}
// throwN 56192
Value w10790(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_68978 = num(c.fn->held_()[0]); const Value j_68971 = c.fn->held_()[1];  Value rate2_69025 = c[0]; Value e_69026 = c[1]; Value f3_69027 = c[2]; 
double u_69028 = (((num(rate2_69025) * G.CELL6_1813) / 100.0) * busy3_68978); Value n3_69029 = ({ const Value t161260[] = {add(Value(u_69028), ({ const Value t161261 = self; ({ const Value t161262[] = {add(Value(60.0), e_69026), j_68971}; invoke(t161261, NM(140), SITE(100805), t161262, uint32_t(2)); }); }))}; call(G.floor_1820, undefined, t161260, uint32_t(1)); });
{ Box* i_69030 = box(Value(0.0));
for (bool t161263 = false;; t161263 = true) { if (t161263) { i_69030 = box(i_69030->v); (i_69030->v = Value((num(i_69030->v) + 1.0)));
 } if (!({ Value t161265 = i_69030->v; less(t161265, ({ const Value t161264[] = {n3_69029, Value(6.0)}; call(G.min2_1822, undefined, t161264, uint32_t(2)); }), 0); })) break;
(void)({ const Value t161266[] = {Value(function(w10791, "", 1, {e_69026, j_68971, Value(reinterpret_cast<uint64_t>(i_69030), 0), self}, 2)), i_69030->v}; call(f3_69027, undefined, t161266, uint32_t(2)); });
} }
return undefined;
}
// function 56463
Value w10836(const Call& c) { Globals& G = *now_; (void)c;     Value v_69335 = c[0]; Value i_69336 = c[1]; 
return ({ const Value t161764[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_69336)) / num(v_69335))), Value(0.8), Value(1.5)}; call(G.clamp4_264, undefined, t161764, uint32_t(3)); });
}
// bend 56600
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value t_69446 = c[0]; 
return made(SHAPE(1702), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t161950[] = {Value((num(t_69446) * 2.0))}; call(G.sin3_1842, undefined, t161950, uint32_t(1)); })))))});
}
// flute 56660
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value t_69485 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t162021[] = {Value((num(t_69485) * 9.0))}; call(G.sin3_1842, undefined, t162021, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t162022[] = {Value((num(t_69485) * 2.0))}; call(G.sin3_1842, undefined, t162022, uint32_t(1)); }))))});
}
// function 60951
Value w11079(const Call& c) { Globals& G = *now_; (void)c;   const Value i_69995 = c.fn->held_()[0]; const Value X_69988 = c.fn->held_()[1]; const Value R6_69991 = c.fn->held_()[2];  Value d_69996 = c[0]; 
return Value(({ double t162920 = std::fabs(((({ Value t162919 = get(i_69995, NM(103), SITE(101446)); (num(t162919) - num(get(G.STOP_1480, NM(123), SITE(101447)))); }) - num(d_69996)) - num(X_69988))); less(Value(t162920), add(R6_69991, Value(8.0)), 0); }));
}
// bay 61022
Value w11093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70054 = c[0]; Value side8_70055 = c[1]; 
for (Walk t163028(({ const Value t163029 = self; ({ const Value t163030[] = {s2_70054, add(s2_70054, Value(0.01)), side8_70055}; invoke(t163029, NM(1553), SITE(101507), t163030, uint32_t(3)); }); })); t163028.next();) { Value q2_70056 = t163028.now();
if (!truthy(get(q2_70056, NM(487), SITE(101508)))) {
return Value(({ Value t163036 = get(G.BAY_1969, NM(62), SITE(101509)); (num(t163036) * ({ Value t163035 = ({ const Value t163031[] = {s2_70054, get(q2_70056, NM(60), SITE(101510)), ({ Value t163032 = get(q2_70056, NM(60), SITE(101511)); add(t163032, get(G.BAY_1969, NM(617), SITE(101512))); })}; call(G.ease_267, undefined, t163031, uint32_t(3)); }); Jmin(num(t163035), (1.0 - num(({ const Value t163033[] = {s2_70054, Value(({ Value t163034 = get(q2_70056, NM(129), SITE(101513)); (num(t163034) - num(get(G.BAY_1969, NM(617), SITE(101514)))); })), get(q2_70056, NM(129), SITE(101515))}; call(G.ease_267, undefined, t163033, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// hash2 61353
Value w11143(const Call& c) { (void)c;     Value l_70202 = restArgs(c, 0); 
double h4_70203 = 2166136261.0;
for (Walk t163369(l_70202); t163369.next();) { Value v_70204 = t163369.now();
{
(void)(h4_70203 = ({ double t163370 = h4_70203; double(i32(t163370) ^ i32((double(i32((num(v_70204) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_70203 = Jimul(({ double t163371 = h4_70203; double(i32(t163371) ^ i32(double(u32(h4_70203) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_70203 = ({ double t163372 = h4_70203; double(i32(t163372) ^ i32(double(u32(h4_70203) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_70203) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 63595
Value w11302(const Call& c) { (void)c;   const Value s2_70922 = c.fn->held_()[0]; const Value a2_70923 = c.fn->held_()[1]; const double gap3_70927 = num(c.fn->held_()[2]); const Value b_70924 = c.fn->held_()[3];  Value c2_70931 = c[0]; Value i_70932 = c[1]; 
(void)({ const Value t165866 = (less(s2_70922, Value(0.0), 1) ? Value(({ double t165864 = (num(a2_70923) - 1.0); (t165864 - (num(i_70932) * gap3_70927)); })) : ({ Value t165865 = add(b_70924, Value(1.0)); add(t165865, Value((num(i_70932) * gap3_70927))); })); set(c2_70931, NM(7), t165866, SITE(103665)); t165866; });
return undefined;
}
// table3 63752
Value w11322(const Call& c) { (void)c;     Value S44_70980 = c[0]; Value t166195 = c[1]; if (t166195.undef()) t166195 = Value(1.8); Value w_70981 = t166195; 
return ({ const Value t166196 = S44_70980; ({ const Value t166197[] = {(equal(get(get(S44_70980, NM(1136), SITE(103910)), NM(83), SITE(103911)), TX(55)) ? TX(1109) : ({ const Value t166198 = S44_70980; ({ const Value t166199[] = {TX(11909), TX(1109)}; invoke(t166198, NM(1128), SITE(103909), t166199, uint32_t(2)); }); })), get(S44_70980, NM(7), SITE(103912)), Value((num(get(S44_70980, NM(493), SITE(103913))) - 0.04)), made(SHAPE(1767), {({ const Value t166200 = S44_70980; ({ const Value t166201[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t166200, NM(1128), SITE(103914), t166201, uint32_t(3)); }); })})}; invoke(t166196, NM(411), SITE(103915), t166197, uint32_t(4)); }); });
}
// vac 70259
Value w11568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(219), SITE(106736)), NM(104), SITE(106737)), TX(191)) && !truthy(get(get(self, NM(219), SITE(106738)), NM(756), SITE(106739)))));
}
// function 70476
Value w11625(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71920 = c.fn->held_()[0];  Value q2_71922 = c[0]; 
return ({ const Value t170290 = K2_71920; ({ const Value t170291[] = {({ const Value t170292 = K2_71920; ({ const Value t170293[] = {({ const Value t170294[] = {q2_71922}; call(G.hx4_2195, undefined, t170294, uint32_t(1)); })}; invoke(t170292, NM(1082), SITE(107179), t170293, uint32_t(1)); }); })}; invoke(t170290, NM(555), SITE(107180), t170291, uint32_t(1)); }); });
}
// saucer 70959
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72454 = c[0]; Value a2_72455 = c[1]; Value x_72456 = c[2]; Value y_72457 = c[3]; Value m3_72458 = c[4]; 
Value P15_72459 = ({ const Value t171036[] = {K2_72454, a2_72455, x_72456, y_72457, m3_72458}; call(G.pen2_2212, undefined, t171036, uint32_t(5)); });
(void)({ const Value t171037 = P15_72459; ({ const Value t171038[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t171039 = K2_72454; ({ const Value t171040[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t171039, NM(555), SITE(107563), t171040, uint32_t(2)); }); })}; invoke(t171037, NM(564), SITE(107564), t171038, uint32_t(5)); }); });
(void)({ const Value t171041 = P15_72459; ({ const Value t171042[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t171043 = K2_72454; ({ const Value t171044[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t171043, NM(555), SITE(107565), t171044, uint32_t(2)); }); })}; invoke(t171041, NM(564), SITE(107566), t171042, uint32_t(5)); }); });
{ double i_72460 = 0.0;
for (; (i_72460 < 6.0); (i_72460 = (i_72460 + 1.0))) {
(void)({ const Value t171046 = P15_72459; ({ const Value t171047[] = {Value(((-1.7) + (i_72460 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t171048 = K2_72454; ({ const Value t171049[] = {(({ double t171050 = Jmod(std::floor((num(get(K2_72454, NM(502), SITE(107567))) * 6.0)), 6.0); (t171050 == i_72460); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t171048, NM(555), SITE(107568), t171049, uint32_t(2)); }); })}; invoke(t171046, NM(564), SITE(107569), t171047, uint32_t(5)); }); });
} }
return undefined;
}
// perlin 72635
Value w11835(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72791 = c[0]; Value seed2_72792 = c[1]; 
Value g_72793 = ({ const Value t172062[] = {Value(((num(P15_72791) * num(P15_72791)) * 2.0))}; construct(global(NM(205), SITE(108447)), t172062, uint32_t(1)); });
{ double i_72794 = 0.0;
for (; ({ double t172064 = i_72794; (t172064 < (num(P15_72791) * num(P15_72791))); }); (i_72794 = (i_72794 + 1.0))) {
{
double a2_72795 = ({ double t172066 = G.TAU24_2254; (t172066 * num(({ const Value t172065[] = {seed2_72792, P15_72791, Value(i_72794)}; call(G.hash_268, undefined, t172065, uint32_t(3)); }))); });
(void)({ const double t172067 = std::cos(a2_72795); put(g_72793, Value((i_72794 * 2.0)), Value(t172067)); t172067; });
(void)({ const double t172068 = std::sin(a2_72795); put(g_72793, Value(((i_72794 * 2.0) + 1.0)), Value(t172068)); t172068; });
}
} }
return Value(function(w11836, "", 2, {P15_72791, g_72793}, 2));
}
// function 73107
Value w11869(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73107 = c.fn->held_()[0]; const Value ph_73104 = c.fn->held_()[1]; const Value C7_73108 = c.fn->held_()[2]; const Value P15_73106 = c.fn->held_()[3]; const double turn8_73109 = num(c.fn->held_()[4]); const Value W9_73102 = c.fn->held_()[5];  Value x_73111 = c[0]; Value y_73112 = c[1]; 
Value m3_73113 = ({ const Value t172565[] = {add(Value((num(x_73111) * 0.4)), s2_73107), Value(({ double t172566 = (num(y_73112) * 0.4); (t172566 + (num(ph_73104) * 0.01)); }))}; call(G.fb_2264, undefined, t172565, uint32_t(2)); }); Value f3_73114 = ({ const Value t172567[] = {Value((num(x_73111) * 1.3)), add(Value((num(y_73112) * 1.3)), s2_73107)}; call(G.fb_2264, undefined, t172567, uint32_t(2)); }); Value f22_73115 = ({ const Value t172568[] = {Value((num(x_73111) * 3.2)), add(Value((num(y_73112) * 3.2)), s2_73107)}; call(G.fb_2264, undefined, t172568, uint32_t(2)); });
Value X_73116 = add(x_73111, Value((0.03 * num(m3_73113)))); Value Y_73117 = add(y_73112, Value((0.015 * num(f3_73114))));
for (Walk t172569(C7_73108); t172569.next();) { const Value t172570 = listOf(t172569.now()); Value cx_73121 = element(t172570, 0.0); Value cy_73122 = element(t172570, 1.0); Value k_73123 = element(t172570, 2.0);
{
double dx_73124 = (num(X_73116) - num(cx_73121)); double dy_73125 = ((num(Y_73117) - num(cy_73122)) * 1.1); double d2_73126 = (((dx_73124 * dx_73124) + (dy_73125 * dy_73125)) / (((num(P15_73106) * num(P15_73106)) * 0.1) * num(k_73123)));
if ((d2_73126 < 6.0)) {
{
double a2_73127 = (((-turn8_73109) * num(k_73123)) * std::exp((-d2_73126))); double ca_73128 = std::cos(a2_73127); double sa_73129 = std::sin(a2_73127);
(void)(X_73116 = Value((num(add(cx_73121, Value((dx_73124 * ca_73128)))) - (dy_73125 * sa_73129))));
(void)(Y_73117 = add(cy_73122, Value((((dx_73124 * sa_73129) + (dy_73125 * ca_73128)) / 1.1))));
}
}
}
}
Value e_73118 = ({ const Value t172571[] = {Value(({ double t172572 = Jmin(num(x_73111), (num(W9_73102) - num(x_73111))); (t172572 / (num(W9_73102) * 0.2)); }))}; call(G.clamp4_264, undefined, t172571, uint32_t(1)); }); double d_73119 = ({ double t172575 = ({ double t172574 = (({ double t172573 = (0.54 + (0.05 * num(m3_73113))); (t172573 - num(Y_73117)); }) * 5.0); (t172574 + (0.35 * num(f3_73114))); }); (t172575 + (0.2 * num(f22_73115))); }); double b_73120 = ({ double t172576 = (0.2 + (0.08 * num(m3_73113))); (t172576 + (0.03 * num(f3_73114))); });
(void)(G.A_2266 = Value(({ double t172583 = ({ double t172581 = ({ Value t172579 = ({ const Value t172577[] = {Value(d_73119), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t172577, uint32_t(3)); }); (num(t172579) * num(({ const Value t172578[] = {y_73112, Value((b_73120 - 0.07)), Value((b_73120 + 0.09))}; call(G.ease_267, undefined, t172578, uint32_t(3)); }))); }); (t172581 * num(({ const Value t172580[] = {e_73118}; call(G.S11_2255, undefined, t172580, uint32_t(1)); }))); }); (t172583 * num(({ const Value t172582[] = {Value((0.95 + (0.5 * num(m3_73113))))}; call(G.clamp4_264, undefined, t172582, uint32_t(1)); }))); })));
(void)(G.H3_2267 = Value(({ double t172587 = ({ double t172585 = (0.1 * num(({ const Value t172584[] = {Value(d_73119), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t172584, uint32_t(3)); }))); (t172585 + (0.02 * num(f3_73114))); }); (t172587 + (0.012 * num(({ const Value t172586[] = {Value((num(x_73111) * 0.8)), Value((num(y_73112) * 0.8))}; call(G.wo_2265, undefined, t172586, uint32_t(2)); })))); })));
(void)(G.O_2268 = ({ const Value t172588[] = {Value(({ double t172590 = (0.62 - (1.0 * (num(y_73112) - 0.2))); (t172590 + (0.22 * num(({ const Value t172589[] = {Value(d_73119), Value(0.5), Value(2.4)}; call(G.ease_267, undefined, t172589, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t172588, uint32_t(1)); }));
return undefined;
}
// function 73805
Value w11910(const Call& c) { (void)c;     const Value t172969 = listOf(c[0]); Value z_73463 = element(t172969, 0.0); Value gap3_73464 = element(t172969, 1.0); Value w_73465 = element(t172969, 2.0); 
return made(SHAPE(1834), {TX(12024), z_73463, gap3_73464, w_73465, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// add11 74934
Value f11962(Value k_73717, double w_73718, Value l_73713) { 
return ({ const Value t173803 = l_73713; ({ const Value t173804[] = {listed({k_73717, Value(w_73718)})}; invoke(t173803, NM(2), SITE(109433), t173804, uint32_t(1)); }); });
}
// held 76245
Value w12060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74198 = c[0]; Value x_74199 = c[1]; Value y_74200 = c[2]; Value m3_74201 = c[3]; Value o_74202 = c[4]; 
const Value t175718 = K2_74198; needObject(t175718); Value c2_74203 = get(t175718, NM(186), SITE(110969)); Value here3_74204 = get(t175718, NM(501), SITE(110970)); Value time_74205 = get(t175718, NM(502), SITE(110971)); Value d_74206 = ({ const Value t175719 = get(o_74202, NM(370), SITE(110972)); truthy(t175719) ? t175719 : Value(1.0); }); Value k_74207 = ({ const Value t175720 = get(o_74202, NM(152), SITE(110973)); truthy(t175720) ? t175720 : Value(1.0); });
if (truthy(get(o_74202, NM(511), SITE(110974)))) {
{
Value w_74208 = ({ const Value t175721[] = {Value(((-num(get(here3_74204, NM(578), SITE(110975)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t175721, uint32_t(3)); }); double sh4_74209 = (equal(get(o_74202, NM(511), SITE(110976)), Value(2.0)) ? (0.12 * std::sin(({ double t175722 = (num(time_74205) * 17.0); (t175722 + (num(x_74199) * 0.01)); }))) : 0.0);
(void)({ const Value t175723 = c2_74203; invoke(t175723, NM(35), SITE(110977), nullptr, uint32_t(0)); });
(void)({ const Value t175724 = c2_74203; ({ const Value t175725[] = {add(x_74199, Value((((num(d_74206) * 0.2) * num(m3_74201)) * num(k_74207)))), Value((num(y_74200) - (((equal(get(o_74202, NM(361), SITE(110978)), TX(1320)) ? 0.98 : 1.32) * num(m3_74201)) * num(k_74207))))}; invoke(t175724, NM(187), SITE(110979), t175725, uint32_t(2)); }); });
(void)({ const Value t175726 = c2_74203; ({ const Value t175727[] = {Value((((-num(w_74208)) * 0.6) + sh4_74209))}; invoke(t175726, NM(279), SITE(110980), t175727, uint32_t(1)); }); });
(void)({ const Value t175728 = c2_74203; ({ const Value t175729[] = {Value(({ double t175732 = (num(m3_74201) * num(k_74207)); (t175732 * num(({ const Value t175730[] = {Value(0.12), Value(1.0), ({ const Value t175731 = get(o_74202, NM(137), SITE(110981)); !t175731.none() ? t175731 : Value(1.0); })}; call(G.mix3_265, undefined, t175730, uint32_t(3)); }))); })), Value(((-num(m3_74201)) * num(k_74207)))}; invoke(t175728, NM(188), SITE(110982), t175729, uint32_t(2)); }); });
(void)({ const Value t175733 = c2_74203; const Value t175735 = get(t175733, NM(30), SITE(110983)); const double t175736 = (num(t175735) * num(({ const Value t175737[] = {({ const Value t175738 = get(o_74202, NM(137), SITE(110984)); !t175738.none() ? t175738 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t175737, uint32_t(3)); }))); set(t175733, NM(30), Value(t175736), SITE(110985)); t175736; });
(void)({ const Value t175740 = ({ const Value t175739 = TX(225); set(c2_74203, NM(325), t175739, SITE(110986)); t175739; }); set(c2_74203, NM(303), t175740, SITE(110987)); t175740; });
(void)({ const double t175741 = (1.0 / num(m3_74201)); set(c2_74203, NM(290), Value(t175741), SITE(110988)); t175741; });
(void)({ const Value t175742 = get(K2_74198, NM(190), SITE(110989)); set(c2_74203, NM(289), t175742, SITE(110990)); t175742; });
Value col_74210 = ({ const Value t175743 = K2_74198; ({ const Value t175744[] = {({ const Value t175745 = K2_74198; ({ const Value t175746[] = {({ const Value t175747 = get(K2_74198, NM(207), SITE(110991)); ({ const Value t175748[] = {({ const Value t175749 = K2_74198; ({ const Value t175750[] = {get(o_74202, NM(463), SITE(110992))}; invoke(t175749, NM(1594), SITE(110993), t175750, uint32_t(1)); }); })}; invoke(t175747, NM(193), SITE(110994), t175748, uint32_t(1)); }); }), get(get(K2_74198, NM(207), SITE(110995)), NM(104), SITE(110996)), Value((0.3 * num(get(get(K2_74198, NM(207), SITE(110997)), NM(65), SITE(110998)))))}; invoke(t175745, NM(556), SITE(110999), t175746, uint32_t(3)); }); })}; invoke(t175743, NM(555), SITE(111000), t175744, uint32_t(1)); }); });
(void)({ const Value t175751 = c2_74203; invoke(t175751, NM(119), SITE(111001), nullptr, uint32_t(0)); });
(void)({ const Value t175752 = c2_74203; ({ const Value t175753[] = {Value(0.0), Value((-0.12))}; invoke(t175752, NM(326), SITE(111002), t175753, uint32_t(2)); }); });
(void)({ const Value t175754 = c2_74203; ({ const Value t175755[] = {Value(0.0), Value(0.85)}; invoke(t175754, NM(276), SITE(111003), t175755, uint32_t(2)); }); });
(void)({ const Value t175756 = c2_74203; invoke(t175756, NM(291), SITE(111004), nullptr, uint32_t(0)); });
if (equal(get(o_74202, NM(511), SITE(111005)), Value(2.0))) {
{
(void)({ const Value t175757 = c2_74203; ({ const Value t175758[] = {Value(0.0), Value(0.85)}; invoke(t175757, NM(187), SITE(111006), t175758, uint32_t(2)); }); });
(void)({ const Value t175759 = self; ({ const Value t175760[] = {c2_74203, col_74210, Value(0.0)}; invoke(t175759, NM(730), SITE(111007), t175760, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t175761 = c2_74203; ({ const Value t175762[] = {Value(0.0), Value(0.62)}; invoke(t175761, NM(187), SITE(111008), t175762, uint32_t(2)); }); });
(void)({ const Value t175763[] = {c2_74203, Value(0.56), Value(0.28)}; call(G.awning_2384, undefined, t175763, uint32_t(3)); });
(void)({ const Value t175764 = col_74210; set(c2_74203, NM(27), t175764, SITE(111009)); t175764; });
(void)({ const Value t175765 = c2_74203; invoke(t175765, NM(204), SITE(111010), nullptr, uint32_t(0)); });
(void)({ const Value t175766 = c2_74203; invoke(t175766, NM(291), SITE(111011), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175767 = c2_74203; invoke(t175767, NM(40), SITE(111012), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74204, NM(490), SITE(111013)), Value(3.0), 0)) {
(void)({ const Value t175768 = self; ({ const Value t175769[] = {K2_74198, add(x_74199, Value((((num(d_74206) * 0.22) * num(m3_74201)) * num(k_74207)))), Value((num(y_74200) - ((1.55 * num(m3_74201)) * num(k_74207)))), m3_74201, d_74206, Value((num(x_74199) * 0.13))}; invoke(t175768, NM(3216), SITE(111014), t175769, uint32_t(6)); }); });
}
return undefined;
}
// function 76411
Value w12076(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74291 = c.fn->held_()[0]; const Value z_74298 = c.fn->held_()[1];  Value col_74301 = c[0]; Value a2_74302 = c[1]; 
return ({ const Value t175989 = self; ({ const Value t175990[] = {K2_74291, z_74298, col_74301, a2_74302}; invoke(t175989, NM(193), SITE(111241), t175990, uint32_t(4)); }); });
}
// swarm 76469
Value w12085(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_74347 = num(c.fn->held_()[0]); const Value css12_74323 = c.fn->held_()[1]; const Value mixc18_74324 = c.fn->held_()[2]; const Value L5_74325 = c.fn->held_()[3]; const Value air_74339 = c.fn->held_()[4]; const Value c2_74322 = c.fn->held_()[5]; const Value time_74327 = c.fn->held_()[6]; const Value q2_74321 = c.fn->held_()[7]; const double slim4_74336 = num(c.fn->held_()[8]); const double m3_74330 = num(c.fn->held_()[9]); const Value K2_74320 = c.fn->held_()[10]; const Value z_74329 = c.fn->held_()[11]; const Value G22_74331 = c.fn->held_()[12];  Value front7_74361 = c[0]; 
if ((dusty2_74347 < 0.05)) {
return undefined;
}
double n3_74362 = Jround(((34.0 * num(get(get(self, NM(296), SITE(111366)), NM(802), SITE(111367)))) + 8.0));
(void)({ const Value t176166 = ({ const Value t176164[] = {({ const Value t176165[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L5_74325, NM(579), SITE(111368)), Value((num(air_74339) * 0.6))}; call(mixc18_74324, undefined, t176165, uint32_t(3)); }), Value((0.95 * dusty2_74347))}; call(css12_74323, undefined, t176164, uint32_t(2)); }); set(c2_74322, NM(27), t176166, SITE(111369)); t176166; });
(void)({ const Value t176167 = c2_74322; invoke(t176167, NM(119), SITE(111370), nullptr, uint32_t(0)); });
{ double i_74363 = 0.0;
for (; (i_74363 < n3_74362); (i_74363 = (i_74363 + 1.0))) {
{
double w_74364 = (1.9 / (1.0 + (0.5 * num(({ const Value t176169[] = {Value(i_74363), Value(81.0)}; call(G.hash_268, undefined, t176169, uint32_t(2)); }))))); double a2_74365 = ({ double t176172 = (num(time_74327) * w_74364); (t176172 + ({ Value t176171 = ({ const Value t176170[] = {Value(i_74363), Value(82.0)}; call(G.hash_268, undefined, t176170, uint32_t(2)); }); (num(t176171) * G.TAU27_2380); })); }); bool F6_74366 = (std::sin(a2_74365) > 0.0);
if (!equal(Value(F6_74366), front7_74361)) {
continue;
}
double h4_74367 = ({ double t176175 = (150.0 * Jpow(num(({ const Value t176173[] = {Value(i_74363), Value(83.0)}; call(G.hash_268, undefined, t176173, uint32_t(2)); })), 1.7)); (t176175 + (12.0 * std::sin(({ double t176174 = (num(time_74327) * 0.8); (t176174 + i_74363); })))); }); double R6_74368 = (((({ Value t176177 = get(q2_74321, NM(61), SITE(111371)); (num(t176177) * (1.2 + (1.5 * num(({ const Value t176176[] = {Value(i_74363), Value(84.0)}; call(G.hash_268, undefined, t176176, uint32_t(2)); }))))); }) + (0.16 * h4_74367)) * slim4_74336) + 6.0); Value x_74369 = add(f12079(Value(h4_74367), K2_74320, q2_74321, time_74327, z_74329), Value(((std::cos(a2_74365) * R6_74368) * m3_74330))); double y_74370 = (num(f12080(Value(h4_74367), K2_74320, G22_74331, z_74329)) - (((std::sin(a2_74365) * R6_74368) * 0.16) * m3_74330)); double s2_74371 = Jmax(0.7, ({ double t176179 = ((1.2 + (3.0 * num(({ const Value t176178[] = {Value(i_74363), Value(85.0)}; call(G.hash_268, undefined, t176178, uint32_t(2)); })))) * m3_74330); (t176179 * (less(get(q2_74321, NM(493), SITE(111372)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_74372 = ({ double t176180 = (num(time_74327) * 5.0); (t176180 + i_74363); });
(void)({ const Value t176181 = c2_74322; ({ const Value t176182[] = {add(x_74369, Value((std::cos(b_74372) * s2_74371))), Value((y_74370 + (std::sin(b_74372) * s2_74371)))}; invoke(t176181, NM(326), SITE(111373), t176182, uint32_t(2)); }); });
(void)({ const Value t176183 = c2_74322; ({ const Value t176184[] = {Value((num(x_74369) - ((std::sin(b_74372) * s2_74371) * 0.4))), Value((y_74370 + ((std::cos(b_74372) * s2_74371) * 0.4)))}; invoke(t176183, NM(276), SITE(111374), t176184, uint32_t(2)); }); });
(void)({ const Value t176185 = c2_74322; ({ const Value t176186[] = {Value((num(x_74369) - (std::cos(b_74372) * s2_74371))), Value((y_74370 - (std::sin(b_74372) * s2_74371)))}; invoke(t176185, NM(276), SITE(111375), t176186, uint32_t(2)); }); });
(void)({ const Value t176187 = c2_74322; invoke(t176187, NM(277), SITE(111376), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176188 = c2_74322; invoke(t176188, NM(204), SITE(111377), nullptr, uint32_t(0)); });
if (truthy(({ const Value t176189 = front7_74361; !truthy(t176189) ? t176189 : Value(less(get(q2_74321, NM(493), SITE(111378)), Value(460.0), 0)); }))) {
{
Value a2_74373 = ({ double t176190 = (num(time_74327) * 0.9); add(Value(t176190), get(q2_74321, NM(492), SITE(111379))); }); double F6_74374 = std::sin(num(a2_74373));
if ((F6_74374 > 0.0)) {
{
double h4_74375 = (34.0 + (18.0 * std::sin((num(time_74327) * 0.5)))); Value x_74376 = ({ Value t176191 = f12079(Value(h4_74375), K2_74320, q2_74321, time_74327, z_74329); add(t176191, Value(((std::cos(num(a2_74373)) * ((num(get(q2_74321, NM(61), SITE(111380))) * 1.8) + 8.0)) * m3_74330))); }); double k_74377 = Jmax(3.4, (m3_74330 * 1.7));
(void)({ const Value t176192 = c2_74322; invoke(t176192, NM(35), SITE(111381), nullptr, uint32_t(0)); });
(void)({ const Value t176193 = c2_74322; ({ const Value t176194[] = {x_74376, Value((num(f12080(Value(h4_74375), K2_74320, G22_74331, z_74329)) - ((F6_74374 * 5.0) * m3_74330)))}; invoke(t176193, NM(187), SITE(111382), t176194, uint32_t(2)); }); });
(void)({ const Value t176195 = c2_74322; ({ const Value t176196[] = {Value((0.4 * std::sin(num(time_74327))))}; invoke(t176195, NM(279), SITE(111383), t176196, uint32_t(1)); }); });
Value col_74378 = ({ const Value t176197[] = {({ const Value t176198[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L5_74325, NM(579), SITE(111384)), Value((num(air_74339) * 0.5))}; call(mixc18_74324, undefined, t176198, uint32_t(3)); })}; call(css12_74323, undefined, t176197, uint32_t(1)); });
(void)({ const Value t176199 = K2_74320; ({ const Value t176200[] = {c2_74322, TX(906), Value(0.0), Value(k_74377), Value(k_74377), made(SHAPE(1864), {Value(((std::cos(num(a2_74373)) > 0.0) ? (-1.0) : 1.0)), time_74327, col_74378, col_74378, ({ const Value t176201[] = {({ const Value t176202[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L5_74325, NM(579), SITE(111385)), Value((num(air_74339) * 0.5))}; call(mixc18_74324, undefined, t176202, uint32_t(3)); })}; call(css12_74323, undefined, t176201, uint32_t(1)); }), ({ const Value t176203[] = {({ const Value t176204[] = {get(L5_74325, NM(49), SITE(111386)), get(L5_74325, NM(579), SITE(111387)), air_74339}; call(mixc18_74324, undefined, t176204, uint32_t(3)); }), Value(0.5)}; call(css12_74323, undefined, t176203, uint32_t(2)); }), time_74327, Value(0.5)})}; invoke(t176199, NM(1605), SITE(111388), t176200, uint32_t(6)); }); });
(void)({ const Value t176205 = c2_74322; invoke(t176205, NM(40), SITE(111389), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// high4 77238
double f12142(Value z_74981, Value box11_74965, double E2_74971, Value f3_74966) { 
return ((({ Value t177286 = get(box11_74965, NM(140), SITE(112399)); (num(t177286) * num(add(z_74981, Value(E2_74971)))); }) / num(f3_74966)) + 4.0);
}
// jacket 78174
Value w12226(const Call& c) { Globals& G = *now_; (void)c;     Value p_75574 = c[0]; 
(void)({ const Value t178503 = p_75574; ({ const Value t178504[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL4_2406}; invoke(t178503, NM(171), SITE(113168), t178504, uint32_t(4)); }); });
(void)({ const Value t178505 = p_75574; ({ const Value t178506[] = {TX(12164), ({ const Value t178507 = p_75574; ({ const Value t178508[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(12165)}), listed({Value(0.5), TX(12166)}), listed({Value(1.0), TX(12167)})}; invoke(t178507, NM(127), SITE(113169), t178508, uint32_t(7)); }); })}; invoke(t178505, NM(550), SITE(113170), t178506, uint32_t(2)); }); });
(void)({ const Value t178509 = p_75574; ({ const Value t178510[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(12168), Value(0.012)}; invoke(t178509, NM(117), SITE(113171), t178510, uint32_t(3)); }); });
(void)({ const Value t178511 = p_75574; ({ const Value t178512[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2643)}; invoke(t178511, NM(61), SITE(113172), t178512, uint32_t(5)); }); });
(void)({ const Value t178513 = p_75574; ({ const Value t178514[] = {TX(12169), Value((-0.1)), Value(0.508), Value(0.034), TX(4133)}; invoke(t178513, NM(174), SITE(113173), t178514, uint32_t(5)); }); });
(void)({ const Value t178515 = p_75574; ({ const Value t178516[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(12170), Value(0.01)}; invoke(t178515, NM(117), SITE(113174), t178516, uint32_t(3)); }); });
(void)({ const Value t178517 = p_75574; ({ const Value t178518[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(12170), Value(0.01)}; invoke(t178517, NM(117), SITE(113175), t178518, uint32_t(3)); }); });
return undefined;
}
// function 78302
Value w12249(const Call& c) { (void)c;     Value p2_75654 = c[0]; 
return ({ const Value t178738 = p2_75654; ({ const Value t178739[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(12226), Value(1.0), Value(0.01)}; invoke(t178738, NM(61), SITE(113303), t178739, uint32_t(7)); }); });
}
// spotOf 81780
Value w12506(const Call& c) { Globals& G = *now_; (void)c;     Value w_76908 = c[0]; Value s2_76909 = c[1]; Value t_76910 = c[2]; Value d_76911 = c[3]; Value el2_76912 = c[4]; Value here3_76913 = c[5]; 
Value a2_76914 = ({ Value t181146; t181146 = ({ const Value t181148 = get(({ const Value t181147[] = {w_76908}; call(G.heavenOf_2335, undefined, t181147, uint32_t(1)); }), NM(329), SITE(114780)); if (t181148.none()) goto L181145; get(t181148, NM(60), SITE(114781)); }); L181145: t181146; });
if (truthy(({ const Value t181150 = ({ const bool t181149 = !truthy(a2_76914); t181149 ? Value(t181149) : get(get(w_76908, NM(104), SITE(114782)), NM(1064), SITE(114783)); }); truthy(t181150) ? t181150 : Value(less(el2_76912, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_76915 = ({ const Value t181151[] = {Value(({ const double t181154 = ({ Value t181152 = get(a2_76914, NM(417), SITE(114784)); Value t181153 = get(a2_76914, NM(275), SITE(114785)); Jmax(Jmax(num(t181152), num(t181153)), (0.8 * num(get(a2_76914, NM(1267), SITE(114786))))); }); truthy(t181154) ? t181154 : 0.0; }))}; call(G.clamp4_264, undefined, t181151, uint32_t(1)); }); double back6_76916 = ({ Value t181157 = ({ const Value t181155[] = {Value((-std::cos(num(d_76911)))), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t181155, uint32_t(3)); }); Jmax(Jmax(num(t181157), (0.85 * num(({ const Value t181156[] = {el2_76912, Value(26.0), Value(44.0)}; call(G.ease_267, undefined, t181156, uint32_t(3)); })))), 0.55); });
return Value(({ double t181166 = ({ double t181163 = ({ double t181159 = (num(dark5_76915) * back6_76916); (t181159 * num(({ const Value t181158[] = {el2_76912, Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t181158, uint32_t(3)); }))); }); (t181163 * num(({ const Value t181160[] = {({ const Value t181161[] = {get(w_76908, NM(492), SITE(114787)), Value(884.0), Value(({ double t181162 = (num(s2_76909) / 7000.0); (t181162 + (num(t_76910) * 0.8)); }))}; call(G.noise_269, undefined, t181161, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_267, undefined, t181160, uint32_t(3)); }))); }); (t181166 * (1.0 - num(({ const Value t181164[] = {({ const Value t181165 = get(here3_76913, NM(489), SITE(114788)); truthy(t181165) ? t181165 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t181164, uint32_t(3)); })))); }));
}
// LANDS 86769
Value w12519(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_4129;
}
// function 87661
Value w12598(const Call& c) { Globals& G = *now_; (void)c;   const Value X_77577 = c.fn->held_()[0]; const Value wide4_77578 = c.fn->held_()[1];  Value q2_77579 = c[0]; 
return ({ const Value t182962 = ({ const bool t182959 = equal(get(q2_77579, NM(83), SITE(115885)), TX(616)); !t182959 ? Value(t182959) : ({ Value t182958 = G.AIR6_2724; element(t182958, get(q2_77579, NM(478), SITE(115886))); }); }); !truthy(t182962) ? t182962 : Value(({ double t182961 = std::fabs((num(X_77577) - num(get(q2_77579, NM(103), SITE(115887))))); less(Value(t182961), add(({ Value t182960 = G.AIR6_2724; element(t182960, get(q2_77579, NM(478), SITE(115888))); }), wide4_77578), 0); })); });
}
// function 87847
Value w12620(const Call& c) { (void)c;     Value e_77672 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_77672) * 5.2))), Value((0.4 + (num(e_77672) * 0.42)))}), listed({Value(((-20.0) + (num(e_77672) * 5.2))), Value((1.4 + (num(e_77672) * 0.42)))})});
}
// apres 87947
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77734 = c[0]; Value i_77735 = c[1]; Value T6_77736 = c[2]; 
Value P15_77737 = f477(K2_77734, T6_77736, undefined); Value sd_77738 = get(i_77735, NM(492), SITE(116162));
(void)({ Value t183422 = ({ const Value t183418 = P15_77737; ({ const Value t183419[] = {Value((-19.0))}; invoke(t183418, NM(477), SITE(116163), t183419, uint32_t(1)); }); }); Value t183423 = ({ const Value t183420 = P15_77737; ({ const Value t183421[] = {Value(0.0)}; invoke(t183420, NM(560), SITE(116164), t183421, uint32_t(1)); }); }); Value t183424 = get(P15_77737, NM(302), SITE(116165)); f583(K2_77734, t183422, t183423, t183424, made(SHAPE(504), {Value(15.0), Value(1.0), sd_77738, Value(true)})); });
(void)({ const Value t183425 = P15_77737; ({ const Value t183426[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t183425, NM(476), SITE(116166), t183426, uint32_t(5)); }); });
(void)({ const Value t183427 = P15_77737; ({ const Value t183428[] = {(truthy(({ const Value t183429[] = {K2_77734}; call(G.snowy_2718, undefined, t183429, uint32_t(1)); })) ? TX(12332) : TX(12333)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t183427, NM(39), SITE(116167), t183428, uint32_t(5)); }); });
(void)({ const Value t183430 = P15_77737; ({ const Value t183431[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t183430, NM(476), SITE(116168), t183431, uint32_t(5)); }); });
(void)({ const Value t183432 = P15_77737; ({ const Value t183433[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED10_2712}; invoke(t183432, NM(562), SITE(116169), t183433, uint32_t(2)); }); });
(void)({ const Value t183434 = P15_77737; ({ const Value t183435[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_77737, NM(190), SITE(116170)), Value(1.0)}; invoke(t183434, NM(210), SITE(116171), t183435, uint32_t(3)); }); });
(void)({ const Value t183436 = P15_77737; ({ const Value t183437[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t183436, NM(210), SITE(116172), t183437, uint32_t(3)); }); });
(void)({ const Value t183438 = P15_77737; ({ const Value t183439[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t183438, NM(476), SITE(116173), t183439, uint32_t(5)); }); });
(void)({ const Value t183440 = P15_77737; ({ const Value t183441[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t183440, NM(476), SITE(116174), t183441, uint32_t(5)); }); });
{ double e_77739 = 0.0;
for (; (e_77739 <= 12.0); (e_77739 = (e_77739 + 1.0))) {
(void)({ const Value t183443 = P15_77737; ({ const Value t183444[] = {Value((1.8 + (e_77739 * 1.2))), Value(2.45), Value(2.0), ({ Value t183445 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t183445, Jmod(e_77739, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t183443, NM(133), SITE(116175), t183444, uint32_t(6)); }); });
} }
(void)({ const Value t183446 = P15_77737; ({ const Value t183447[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_1157, Value(0.42), Value(0.3)}; invoke(t183446, NM(572), SITE(116176), t183447, uint32_t(6)); }); });
(void)({ const Value t183448 = P15_77737; ({ const Value t183449[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_1157, Value(0.3), Value(0.3)}; invoke(t183448, NM(572), SITE(116177), t183449, uint32_t(6)); }); });
if ((less(get(get(K2_77734, NM(501), SITE(116178)), NM(489), SITE(116179)), Value(0.5), 0) && less(get(K2_77734, NM(488), SITE(116180)), Value(9.5), 1))) {
{
double busy3_77740 = (truthy(({ const Value t183450[] = {K2_77734}; call(G.snowy_2718, undefined, t183450, uint32_t(1)); })) ? ((less(get(K2_77734, NM(488), SITE(116181)), Value(14.5), 1) && less(get(K2_77734, NM(488), SITE(116182)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_77741 = 0.0;
for (; (e_77741 < busy3_77740); (e_77741 = (e_77741 + 1.0))) {
(void)({ const Value t183452 = K2_77734; ({ const Value t183453[] = {Value(({ double t183456 = ({ double t183454 = (num(get(i_77735, NM(103), SITE(116183))) - 2.0); (t183454 + (e_77741 * 1.45)); }); (t183456 + (0.5 * num(({ const Value t183455[] = {sd_77738, Value(e_77741)}; call(G.hash_268, undefined, t183455, uint32_t(2)); })))); })), Value(({ double t183457 = (num(get(i_77735, NM(493), SITE(116184))) - 1.4); (t183457 - (Jmod(e_77741, 3.0) * 0.7)); })), ({ Obj* t183458 = object(7); copyInto(t183458, ({ const Value t183459 = K2_77734; ({ const Value t183460[] = {Value(double(i32(num(add(sd_77738, Value((e_77741 * 5.0))))) & i32(4095.0)))}; invoke(t183459, NM(631), SITE(116185), t183460, uint32_t(1)); }); })); t183458->put(NM(370), Value((truthy(double(i32(e_77741) & i32(1.0))) ? 1.0 : (-1.0)))); t183458->put(NM(361), (truthy(({ const Value t183463 = ({ const Value t183461[] = {K2_77734}; call(G.snowy_2718, undefined, t183461, uint32_t(1)); }); !truthy(t183463) ? t183463 : Value((std::sin(({ double t183462 = (num(get(K2_77734, NM(502), SITE(116186))) * 3.4); (t183462 + (e_77741 * 1.7)); })) > 0.55)); })) ? TX(1413) : ((Jmod(e_77741, 4.0) == 2.0) ? TX(1320) : TX(500)))); t183458->put(NM(801), TX(1497)); t183458->put(NM(84), (truthy(double(i32(e_77741) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))); t183458->put(NM(297), Value((truthy(({ const Value t183464[] = {K2_77734}; call(G.snowy_2718, undefined, t183464, uint32_t(1)); })) ? 3.0 : 0.0))); t183458->put(NM(469), ({ Value t183465 = G.CAPS_2714; element(t183465, Jmod(e_77741, 6.0)); })); Value{t183458}; })}; invoke(t183452, NM(505), SITE(116187), t183453, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t183466[] = {K2_77734}; call(G.snowy_2718, undefined, t183466, uint32_t(1)); }))) {
(void)({ const Value t183467 = P15_77737; ({ const Value t183468[] = {({ const Value t183469 = global(NM(122), SITE(116188)); ({ const Value t183470[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w12632, "", 2, {}, 2))}; invoke(t183469, NM(123), SITE(116189), t183470, uint32_t(2)); }); }), ({ Value t183471 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t183471, double(i32(num(sd_77738)) & i32(1.0))); }), Value(1.1)}; invoke(t183467, NM(210), SITE(116190), t183468, uint32_t(3)); }); });
}
return undefined;
}
// warm6 88681
Value w12722(const Call& c) { (void)c;     Value K2_78067 = c[0]; 
return Value(less(get(get(K2_78067, NM(501), SITE(116551)), NM(490), SITE(116552)), Value(11.0), 1));
}
// giant 90672
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78947 = c[0]; Value i_78948 = c[1]; Value T6_78949 = c[2]; 
const Value t186199 = T6_78949; needObject(t186199); Value r4_78950 = get(t186199, NM(61), SITE(117793)); Value P15_78951 = ({ const Value t186200[] = {K2_78947, get(T6_78949, NM(477), SITE(117794)), add(get(T6_78949, NM(8), SITE(117795)), Value(1.0)), Value((num(get(T6_78949, NM(302), SITE(117796))) * 1.02)), get(T6_78949, NM(49), SITE(117797))}; call(G.pen4_2825, undefined, t186200, uint32_t(5)); }); Value mat5_78952 = ({ const Value t186201[] = {K2_78947}; call(G.near5_2823, undefined, t186201, uint32_t(1)); }); const Value t186202 = K2_78947; needObject(t186202); Value c2_78953 = get(t186202, NM(186), SITE(117798)); Value sh4_78954 = ({ const Value t186203[] = {({ Value t186205 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t186205, double(i32((num(({ const Value t186204[] = {Value(1.0)}; call(r4_78950, undefined, t186204, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_78952, undefined, t186203, uint32_t(1)); }); Value jean_78955 = ({ const Value t186206[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_78952, undefined, t186206, uint32_t(1)); }); Value skin4_78956 = ({ const Value t186207[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_78952, undefined, t186207, uint32_t(1)); }); Value tan_78957 = ({ const Value t186208[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_78952, undefined, t186208, uint32_t(1)); });
(void)({ const double t186209 = 1.0; set(c2_78953, NM(290), Value(t186209), SITE(117799)); t186209; });
(void)({ const Value t186210 = P15_78951; ({ const Value t186211[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t186212[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_78952, undefined, t186212, uint32_t(1)); })}; invoke(t186210, NM(476), SITE(117800), t186211, uint32_t(5)); }); });
(void)({ const Value t186213 = P15_78951; ({ const Value t186214[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_78955}; invoke(t186213, NM(562), SITE(117801), t186214, uint32_t(2)); }); });
(void)({ const Value t186215 = P15_78951; ({ const Value t186216[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh4_78954}; invoke(t186215, NM(562), SITE(117802), t186216, uint32_t(2)); }); });
(void)({ const Value t186217 = P15_78951; ({ const Value t186218[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t186219[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_78952, undefined, t186219, uint32_t(1)); })}; invoke(t186217, NM(476), SITE(117803), t186218, uint32_t(5)); }); });
(void)({ const Value t186220 = P15_78951; ({ const Value t186221[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh4_78954, Value(Jmax(2.0, (0.62 * num(get(T6_78949, NM(302), SITE(117804))))))}; invoke(t186220, NM(210), SITE(117805), t186221, uint32_t(3)); }); });
(void)({ const Value t186222 = P15_78951; ({ const Value t186223[] = {Value(0.0), Value(7.5), Value(0.68), skin4_78956, Value(true)}; invoke(t186222, NM(349), SITE(117806), t186223, uint32_t(5)); }); });
(void)({ const Value t186224 = P15_78951; ({ const Value t186225[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_78957}; invoke(t186224, NM(562), SITE(117807), t186225, uint32_t(2)); }); });
if (less(({ const Value t186226[] = {Value(2.0)}; call(r4_78950, undefined, t186226, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t186227 = P15_78951; ({ const Value t186228[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t186229[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_78952, undefined, t186229, uint32_t(1)); }), Value(true)}; invoke(t186227, NM(349), SITE(117808), t186228, uint32_t(5)); }); });
(void)({ const Value t186230 = P15_78951; ({ const Value t186231[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t186232[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_78952, undefined, t186232, uint32_t(1)); }), Value(true)}; invoke(t186230, NM(349), SITE(117809), t186231, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t186233 = P15_78951; ({ const Value t186234[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t186235[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_78952, undefined, t186235, uint32_t(1)); })}; invoke(t186233, NM(562), SITE(117810), t186234, uint32_t(2)); }); });
(void)({ const Value t186236 = P15_78951; ({ const Value t186237[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t186238[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_78952, undefined, t186238, uint32_t(1)); })}; invoke(t186236, NM(562), SITE(117811), t186237, uint32_t(2)); }); });
}
}
if (less(get(T6_78949, NM(302), SITE(117812)), Value(4.0), 1)) {
{
(void)({ const Value t186239 = P15_78951; ({ const Value t186240[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t186241 = K2_78947; ({ const Value t186242[] = {G.BLACK9_2820, Value(0.7)}; invoke(t186241, NM(555), SITE(117813), t186242, uint32_t(2)); }); }), Value(1.0)}; invoke(t186239, NM(210), SITE(117814), t186240, uint32_t(3)); }); });
}
}
(void)({ const Value t186243 = P15_78951; ({ const Value t186244[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t186245[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_78952, undefined, t186245, uint32_t(1)); })}; invoke(t186243, NM(476), SITE(117815), t186244, uint32_t(5)); }); });
(void)({ const Value t186246 = P15_78951; ({ const Value t186247[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t186248[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_78952, undefined, t186248, uint32_t(1)); })}; invoke(t186246, NM(562), SITE(117816), t186247, uint32_t(2)); }); });
(void)({ const Value t186249 = P15_78951; ({ const Value t186250[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t186251 = K2_78947; ({ const Value t186252[] = {({ const Value t186253 = K2_78947; ({ const Value t186254[] = {({ const Value t186255 = get(K2_78947, NM(207), SITE(117817)); ({ const Value t186256[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t186255, NM(193), SITE(117818), t186256, uint32_t(1)); }); }), G.WARM12_2819, Value((0.8 * num(get(get(K2_78947, NM(207), SITE(117819)), NM(65), SITE(117820)))))}; invoke(t186253, NM(556), SITE(117821), t186254, uint32_t(3)); }); })}; invoke(t186251, NM(555), SITE(117822), t186252, uint32_t(1)); }); })}; invoke(t186249, NM(476), SITE(117823), t186250, uint32_t(5)); }); });
(void)({ const Value t186257 = P15_78951; ({ const Value t186258[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t186259[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_78952, undefined, t186259, uint32_t(1)); })}; invoke(t186257, NM(476), SITE(117824), t186258, uint32_t(5)); }); });
(void)({ const Value t186260 = P15_78951; ({ const Value t186261[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t186262[] = {K2_78947, Value(0.1)}; call(G.pane6_2824, undefined, t186262, uint32_t(2)); })}; invoke(t186260, NM(476), SITE(117825), t186261, uint32_t(5)); }); });
(void)({ const Value t186263[] = {K2_78947, P15_78951, (less(({ const Value t186264[] = {Value(2.0)}; call(r4_78950, undefined, t186264, uint32_t(1)); }), Value(0.5), 0) ? TX(12513) : TX(12514)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2822, NM(1107), SITE(117826)), ({ const Value t186265[] = {K2_78947, get(i_78948, NM(492), SITE(117827))}; call(G.flick2_2829, undefined, t186265, uint32_t(2)); })}; call(G.neonText_2828, undefined, t186263, uint32_t(8)); });
(void)({ const Value t186266[] = {K2_78947, Value((1.0 - num(({ const Value t186267[] = {K2_78947, ({ const Value t186268[] = {Value(63.0)}; call(r4_78950, undefined, t186268, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2859, undefined, t186267, uint32_t(4)); })))), Value(function(w12893, "", 0, {K2_78947, i_78948}, 2))}; call(G.shown_2860, undefined, t186266, uint32_t(3)); });
return undefined;
}
// tiedhorse 90958
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79177 = c[0]; Value q2_79178 = c[1]; Value T6_79179 = c[2]; 
Value P15_79180 = ({ const Value t186897[] = {K2_79177, q2_79178, T6_79179}; call(G.straight2_2864, undefined, t186897, uint32_t(3)); }); Value wood5_79181 = ({ const Value t186898 = T6_79179; ({ const Value t186899[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t186898, NM(204), SITE(118310), t186899, uint32_t(1)); }); });
(void)({ const Value t186900 = P15_79180; ({ const Value t186901[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood5_79181, Value(Jmax(1.6, (0.1 * num(get(T6_79179, NM(302), SITE(118311))))))}; invoke(t186900, NM(210), SITE(118312), t186901, uint32_t(3)); }); });
{ double j_79182 = 0.0;
for (; ({ double t186905 = j_79182; (t186905 < (1.0 + double(i32((num(({ const Value t186903 = T6_79179; ({ const Value t186904[] = {Value(1.0)}; invoke(t186903, NM(61), SITE(118313), t186904, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_79182 = (j_79182 + 1.0))) {
(void)({ const Value t186906 = K2_79177; ({ const Value t186907[] = {TX(2138), Value(({ double t186908 = (num(get(q2_79178, NM(103), SITE(118314))) - 1.2); (t186908 + (j_79182 * 2.6)); })), add(get(q2_79178, NM(493), SITE(118315)), Value(0.4)), made(SHAPE(1927), {Value((truthy(j_79182) ? (-1.0) : 1.0)), Value(0.28), ({ Value t186911 = listed({TX(12531), TX(12532), TX(897)}); element(t186911, double(i32((num(({ const Value t186909 = T6_79179; ({ const Value t186910[] = {Value((2.0 + j_79182))}; invoke(t186909, NM(61), SITE(118316), t186910, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(12534), Value(({ double t186912 = (num(get(K2_79177, NM(502), SITE(118317))) * 1.6); (t186912 + j_79182); }))})}; invoke(t186906, NM(1152), SITE(118318), t186907, uint32_t(4)); }); });
} }
if (less(({ const Value t186913 = T6_79179; ({ const Value t186914[] = {Value(5.0)}; invoke(t186913, NM(61), SITE(118319), t186914, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t186915 = K2_79177; ({ const Value t186916[] = {add(get(q2_79178, NM(103), SITE(118320)), Value(3.0)), get(q2_79178, NM(493), SITE(118321)), ({ Obj* t186917 = object(3); copyInto(t186917, ({ const Value t186918[] = {K2_79177, Value(Jmod(num(get(q2_79178, NM(495), SITE(118322))), 61.0))}; call(G.cowboy_2866, undefined, t186918, uint32_t(2)); })); t186917->put(NM(361), TX(500)); t186917->put(NM(370), Value((-1.0))); Value{t186917}; })}; invoke(t186915, NM(505), SITE(118323), t186916, uint32_t(3)); }); });
}
return undefined;
}
// function 91495
Value w12997(const Call& c) { (void)c;   const Value k_79503 = c.fn->held_()[0];  Value R6_79505 = c[0]; 
return Value((truthy(element(R6_79505, k_79503)) ? 1.0 : 0.0));
}
// dusk4 93139
Value w13090(const Call& c) { (void)c;     Value e_79790 = c[0]; 
return Value(less(get(e_79790, NM(65), SITE(119035)), Value(0.45), 1));
}
// shore3 94858
Value w13257(const Call& c) { (void)c;     Value K2_80799 = c[0]; Value X_80800 = c[1]; Value T6_80801 = c[2]; Value P15_80802 = c[3]; 
Value R6_80803 = ({ const Value t190863 = get(({ Value t190861 = get(K2_80799, NM(646), SITE(120654)); element(t190861, get(K2_80799, NM(647), SITE(120655))); }), NM(701), SITE(120656)); truthy(t190863) ? t190863 : get(({ Value t190862 = get(K2_80799, NM(646), SITE(120657)); element(t190862, get(K2_80799, NM(649), SITE(120658))); }), NM(701), SITE(120659)); });
double low9_80804 = 1000000000.0;
if (truthy(R6_80803)) {
{ double z_80805 = 40.0;
for (; (z_80805 < 260.0); (void)(z_80805 = (z_80805 + 6.0))) {
{
Value h4_80806 = ({ const Value t190865 = get(K2_80799, NM(104), SITE(120660)); ({ const Value t190866[] = {X_80800, Value(z_80805)}; invoke(t190865, NM(81), SITE(120661), t190866, uint32_t(2)); }); });
if (less(h4_80806, get(R6_80803, NM(702), SITE(120662)), 1)) {
(void)(low9_80804 = ({ double t190869 = low9_80804; Jmin(t190869, num(({ const Value t190867 = K2_80799; ({ const Value t190868[] = {h4_80806, Value(z_80805)}; invoke(t190867, NM(593), SITE(120663), t190868, uint32_t(2)); }); }))); }));
} else {
if (({ Value t190872 = ({ const Value t190870 = K2_80799; ({ const Value t190871[] = {get(R6_80803, NM(702), SITE(120664)), Value(z_80805)}; invoke(t190870, NM(593), SITE(120665), t190871, uint32_t(2)); }); }); less(t190872, Value((low9_80804 - 5.0)), 0); })) {
return listed({Value(({ double t190876 = ({ Value t190875 = ({ const Value t190873 = K2_80799; ({ const Value t190874[] = {X_80800, Value(z_80805)}; invoke(t190873, NM(592), SITE(120666), t190874, uint32_t(2)); }); }); (num(t190875) - num(get(T6_80801, NM(7), SITE(120667)))); }); (t190876 / num(get(T6_80801, NM(302), SITE(120668)))); })), Value(({ double t190880 = ({ Value t190879 = get(T6_80801, NM(8), SITE(120669)); (num(t190879) - num(({ const Value t190877 = K2_80799; ({ const Value t190878[] = {get(R6_80803, NM(702), SITE(120670)), Value(z_80805)}; invoke(t190877, NM(593), SITE(120671), t190878, uint32_t(2)); }); }))); }); (t190880 / num(get(T6_80801, NM(302), SITE(120672)))); }))});
}
}
}
} }
}
return null;
}
// streamliner 94977
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80932 = c[0]; Value q2_80933 = c[1]; Value T6_80934 = c[2]; 
Value P15_80935 = f477(K2_80932, T6_80934, undefined); Value c2_80936 = ({ Value t191101 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t191101, Jmod(std::fabs(num(get(q2_80933, NM(495), SITE(120844)))), 3.0)); });
(void)({ const Value t191102 = T6_80934; ({ const Value t191103[] = {get(T6_80934, NM(7), SITE(120845)), get(T6_80934, NM(8), SITE(120846)), Value(4.0)}; invoke(t191102, NM(239), SITE(120847), t191103, uint32_t(3)); }); });
(void)({ const Value t191104 = P15_80935; ({ const Value t191105[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_80936}; invoke(t191104, NM(562), SITE(120848), t191105, uint32_t(2)); }); });
(void)({ const Value t191106 = P15_80935; ({ const Value t191107[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t191106, NM(562), SITE(120849), t191107, uint32_t(2)); }); });
(void)({ const Value t191108 = P15_80935; ({ const Value t191109[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t191108, NM(562), SITE(120850), t191109, uint32_t(2)); }); });
(void)({ const Value t191110 = P15_80935; ({ const Value t191111[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_80933, NM(495), SITE(120851)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t191110, NM(39), SITE(120852), t191111, uint32_t(5)); }); });
for (Walk t191112(listed({Value((-3.2)), Value(2.6)})); t191112.next();) { Value a2_80937 = t191112.now();
(void)({ const Value t191113 = P15_80935; ({ const Value t191114[] = {a2_80937, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191113, NM(349), SITE(120853), t191114, uint32_t(4)); }); });
}
if (!truthy(({ const Value t191115[] = {K2_80932}; call(G.out5_3001, undefined, t191115, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t191116[] = {K2_80932, q2_80933, Value((-6.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t191116, uint32_t(4)); });
(void)({ const Value t191117[] = {K2_80932, q2_80933, Value(1.6), made(SHAPE(1947), {TX(1076), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191117, uint32_t(5)); });
(void)({ const Value t191118[] = {K2_80932, q2_80933, Value(6.6), made(SHAPE(1961), {Value((-1.0)), TX(1074), TX(11988)}), Value(2.0)}; call(G.one7_3004, undefined, t191118, uint32_t(5)); });
return undefined;
}
// farmstand 95898
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81493 = c[0]; Value q2_81494 = c[1]; Value T6_81495 = c[2]; 
Value P15_81496 = f477(K2_81493, T6_81495, undefined);
(void)({ const Value t192472 = P15_81496; ({ const Value t192473[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t192472, NM(210), SITE(121691), t192473, uint32_t(3)); }); });
(void)({ const Value t192474 = P15_81496; ({ const Value t192475[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t192474, NM(562), SITE(121692), t192475, uint32_t(2)); }); });
(void)({ const Value t192476[] = {P15_81496, Value((-2.2)), Value(4.4)}; call(G.table5_3012, undefined, t192476, uint32_t(3)); });
{ double e_81497 = 0.0;
for (; (e_81497 < 6.0); (e_81497 = (e_81497 + 1.0))) {
(void)({ const Value t192478 = P15_81496; ({ const Value t192479[] = {Value(((-1.9) + (e_81497 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t192478, NM(564), SITE(121693), t192479, uint32_t(6)); }); });
} }
{ double e_81498 = 0.0;
for (; (e_81498 < 6.0); (e_81498 = (e_81498 + 1.0))) {
(void)({ const Value t192481 = P15_81496; ({ const Value t192482[] = {Value((0.4 + (e_81498 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t192481, NM(476), SITE(121694), t192482, uint32_t(6)); }); });
} }
(void)({ const Value t192483 = P15_81496; ({ const Value t192484[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t192483, NM(564), SITE(121695), t192484, uint32_t(6)); }); });
(void)({ const Value t192485[] = {P15_81496, TX(12959), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_3010, undefined, t192485, uint32_t(7)); });
if (truthy(({ const Value t192486[] = {K2_81493}; call(G.out5_3001, undefined, t192486, uint32_t(1)); }))) {
{
(void)({ const Value t192487[] = {K2_81493, q2_81494, Value((-3.2)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11776)})}; call(G.one7_3004, undefined, t192487, uint32_t(4)); });
(void)({ const Value t192488[] = {K2_81493, q2_81494, Value(2.9), made(SHAPE(272), {Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t192488, uint32_t(5)); });
}
}
return undefined;
}
// ditchkids 95950
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81528 = c[0]; Value q2_81529 = c[1]; Value T6_81530 = c[2]; 
if (!truthy(({ const Value t192552[] = {K2_81528}; call(G.out5_3001, undefined, t192552, uint32_t(1)); }))) {
return undefined;
}
Value P15_81531 = f477(K2_81528, T6_81530, undefined);
(void)({ const Value t192553 = P15_81531; ({ const Value t192554[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t192555 = K2_81528; ({ const Value t192556[] = {({ const Value t192557 = K2_81528; ({ const Value t192558[] = {get(get(K2_81528, NM(207), SITE(121734)), NM(579), SITE(121735)), get(get(K2_81528, NM(207), SITE(121736)), NM(104), SITE(121737)), Value(0.4)}; invoke(t192557, NM(556), SITE(121738), t192558, uint32_t(3)); }); })}; invoke(t192555, NM(555), SITE(121739), t192556, uint32_t(1)); }); }), Value(false)}; invoke(t192553, NM(562), SITE(121740), t192554, uint32_t(3)); }); });
{ double e_81532 = 0.0;
for (; (e_81532 < 2.0); (e_81532 = (e_81532 + 1.0))) {
{
double a2_81533 = ({ double t192561 = ((-1.6) + (e_81532 * 2.6)); (t192561 + (0.5 * std::sin(({ double t192560 = (num(get(K2_81528, NM(502), SITE(121741))) * 0.3); (t192560 + e_81532); })))); });
(void)({ const Value t192562 = P15_81531; ({ const Value t192563[] = {Value(a2_81533), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t192562, NM(564), SITE(121742), t192563, uint32_t(5)); }); });
(void)({ const Value t192564 = K2_81528; ({ const Value t192565[] = {add(get(q2_81529, NM(103), SITE(121743)), Value(a2_81533)), get(q2_81529, NM(493), SITE(121744)), ({ const Value t192566[] = {K2_81528, ({ Value t192567 = get(q2_81529, NM(495), SITE(121745)); add(t192567, Value(e_81532)); }), made(SHAPE(1598), {TX(1320), Value((truthy(e_81532) ? (-1.0) : 1.0)), TX(12908)})}; call(G.kids_1166, undefined, t192566, uint32_t(3)); })}; invoke(t192564, NM(505), SITE(121746), t192565, uint32_t(3)); }); });
}
} }
(void)({ const Value t192568 = K2_81528; ({ const Value t192569[] = {add(get(q2_81529, NM(103), SITE(121747)), Value(4.6)), get(q2_81529, NM(493), SITE(121748)), ({ const Value t192570[] = {K2_81528, add(get(q2_81529, NM(495), SITE(121749)), Value(4.0)), made(SHAPE(56), {TX(1413), Value((-1.0))})}; call(G.kids_1166, undefined, t192570, uint32_t(3)); })}; invoke(t192568, NM(505), SITE(121750), t192569, uint32_t(3)); }); });
return undefined;
}
// warm10 96996
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value e_82057 = c[0]; 
return ({ const Value t194019 = ({ const Value t194018[] = {e_82057}; call(G.day9_3040, undefined, t194018, uint32_t(1)); }); !truthy(t194019) ? t194019 : Value(less(get(get(e_82057, NM(501), SITE(122666)), NM(490), SITE(122667)), Value(9.0), 1)); });
}
// smoke2 97758
Value w13560(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82400 = c[0]; Value P15_82401 = c[1]; Value x_82402 = c[2]; Value y_82403 = c[3]; Value t194411 = c[4]; if (t194411.undef()) t194411 = Value(9.0); Value tall2_82404 = t194411; Value t194412 = c[5]; if (t194412.undef()) t194412 = Value(0.22); Value a0_82405 = t194412; 
const Value t194413 = K2_82400; needObject(t194413); Value c2_82406 = get(t194413, NM(186), SITE(122762)); double w_82407 = ((-num(get(get(K2_82400, NM(501), SITE(122763)), NM(578), SITE(122764)))) * 0.25);
{ double j_82408 = 0.0;
for (; (j_82408 < 9.0); (j_82408 = (j_82408 + 1.0))) {
{
Value u_82409 = ({ Value t194415 = get(K2_82400, NM(502), SITE(122765)); f417(t194415, 0.09, j_82408, Value(9.0), undefined); });
(void)({ Value t194426 = ({ const Value t194416 = P15_82401; ({ const Value t194417[] = {({ Value t194419 = add(x_82402, Value((((w_82407 * num(u_82409)) * num(u_82409)) * 2.0))); add(t194419, Value((0.3 * num(({ const Value t194418[] = {Value(j_82408), Value(3.0), Value((num(get(K2_82400, NM(502), SITE(122766))) * 0.4))}; call(G.noise_269, undefined, t194418, uint32_t(3)); }))))); })}; invoke(t194416, NM(477), SITE(122767), t194417, uint32_t(1)); }); }); Value t194427 = ({ const Value t194420 = P15_82401; ({ const Value t194421[] = {add(y_82403, Value((num(u_82409) * num(tall2_82404))))}; invoke(t194420, NM(560), SITE(122768), t194421, uint32_t(1)); }); }); double t194428 = ({ double t194422 = (0.2 + (num(u_82409) * 1.1)); (t194422 * num(get(P15_82401, NM(302), SITE(122769)))); }); Value t194429 = ({ const Value t194423 = K2_82400; ({ const Value t194424[] = {get(get(K2_82400, NM(207), SITE(122770)), NM(579), SITE(122771)), G.WHITE12_3085, Value(0.3)}; invoke(t194423, NM(556), SITE(122772), t194424, uint32_t(3)); }); }); double t194430 = ({ double t194425 = (num(a0_82405) * 1.5); (t194425 * (1.0 - num(u_82409))); }); f425(c2_82406, t194426, t194427, t194428, t194429, Value(t194430), Value(j_82408)); });
}
} }
return undefined;
}
// sheepflock 98142
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82685 = c[0]; Value q2_82686 = c[1]; Value T6_82687 = c[2]; 
(void)({ const Value t194866 = K2_82685; ({ const Value t194867[] = {q2_82686, TX(1685), made(SHAPE(1544), {({ const Value t194868[] = {T6_82687, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_3098, undefined, t194868, uint32_t(4)); }), Value(24.0)})}; invoke(t194866, NM(1570), SITE(123033), t194867, uint32_t(3)); }); });
return undefined;
}
// each 98236
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value j_82764 = c[0]; Value r4_82765 = c[1]; 
return made(SHAPE(2046), {Value((less(({ const Value t195133[] = {Value(12.0)}; call(r4_82765, undefined, t195133, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t195132[] = {Value(13.0)}; call(r4_82765, undefined, t195132, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t195136 = G.COATS4_3113; element(t195136, double(i32(({ Value t195135 = ({ const Value t195134[] = {Value(14.0)}; call(r4_82765, undefined, t195134, uint32_t(1)); }); (num(t195135) * num(lengthOf(G.COATS4_3113, SITE(123192)))); })) | i32(0.0))); })});
}
// devil 98464
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82922 = c[0]; Value q2_82923 = c[1]; Value T6_82924 = c[2]; 
const Value t195687 = K2_82922; needObject(t195687); Value c2_82925 = get(t195687, NM(186), SITE(123527)); double u_82926 = Jmod(num(({ double t195690 = (num(get(K2_82922, NM(502), SITE(123528))) * 0.012); add(Value(t195690), ({ const Value t195688 = T6_82924; ({ const Value t195689[] = {Value(1.0)}; invoke(t195688, NM(61), SITE(123529), t195689, uint32_t(1)); }); })); })), 1.0); Value X_82927 = add(get(q2_82923, NM(103), SITE(123530)), Value(((u_82926 - 0.5) * 420.0))); double a2_82928 = (std::sin((u_82926 * M_PI)) * 0.5); Value x_82929 = ({ const Value t195691 = K2_82922; ({ const Value t195692[] = {X_82927, get(q2_82923, NM(493), SITE(123531))}; invoke(t195691, NM(592), SITE(123532), t195692, uint32_t(2)); }); }); Value y_82930 = ({ const Value t195693 = K2_82922; ({ const Value t195694[] = {({ const Value t195695 = get(K2_82922, NM(104), SITE(123533)); ({ const Value t195696[] = {X_82927, get(q2_82923, NM(493), SITE(123534))}; invoke(t195695, NM(81), SITE(123535), t195696, uint32_t(2)); }); }), get(q2_82923, NM(493), SITE(123536))}; invoke(t195693, NM(593), SITE(123537), t195694, uint32_t(2)); }); }); double H7_82931 = (60.0 + (50.0 * num(({ const Value t195697 = T6_82924; ({ const Value t195698[] = {Value(2.0)}; invoke(t195697, NM(61), SITE(123538), t195698, uint32_t(1)); }); }))));
{ double j_82932 = 0.0;
for (; (j_82932 < 22.0); (j_82932 = (j_82932 + 1.0))) {
{
double h4_82933 = (j_82932 / 22.0); double w_82934 = ((1.6 + ((h4_82933 * h4_82933) * 9.0)) * num(get(T6_82924, NM(302), SITE(123539)))); double s2_82935 = ((std::sin(({ double t195700 = (num(get(K2_82922, NM(502), SITE(123540))) * 5.0); (t195700 - (j_82932 * 0.9)); })) * w_82934) * 0.5);
(void)({ const Value t195709 = ({ const Value t195701 = K2_82922; ({ const Value t195702[] = {({ const Value t195703 = K2_82922; ({ const Value t195704[] = {({ const Value t195705 = K2_82922; ({ const Value t195706[] = {get(q2_82923, NM(493), SITE(123541))}; invoke(t195705, NM(372), SITE(123542), t195706, uint32_t(1)); }); }), ({ const Value t195707 = K2_82922; ({ const Value t195708[] = {get(get(K2_82922, NM(207), SITE(123543)), NM(579), SITE(123544)), G.WARM13_3086, Value(0.2)}; invoke(t195707, NM(556), SITE(123545), t195708, uint32_t(3)); }); }), Value(0.5)}; invoke(t195703, NM(556), SITE(123546), t195704, uint32_t(3)); }); }), Value(((a2_82928 * 0.28) * (1.0 - (h4_82933 * 0.8))))}; invoke(t195701, NM(555), SITE(123547), t195702, uint32_t(2)); }); }); set(c2_82925, NM(27), t195709, SITE(123548)); t195709; });
(void)({ const Value t195710 = c2_82925; invoke(t195710, NM(119), SITE(123549), nullptr, uint32_t(0)); });
(void)({ const Value t195711 = c2_82925; ({ const Value t195712[] = {({ Value t195713 = add(x_82929, Value(s2_82935)); add(t195713, Value(((((h4_82933 * h4_82933) * 14.0) * num(get(T6_82924, NM(302), SITE(123550)))) * 0.8))); }), Value((num(y_82930) - ((h4_82933 * H7_82931) * num(get(T6_82924, NM(302), SITE(123551)))))), Value(w_82934), Value(((H7_82931 * num(get(T6_82924, NM(302), SITE(123552)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195711, NM(324), SITE(123553), t195712, uint32_t(7)); }); });
(void)({ const Value t195714 = c2_82925; invoke(t195714, NM(204), SITE(123554), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// rocks2 98579
Value w13680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82978 = c[0]; Value P15_82979 = c[1]; Value mat5_82980 = c[2]; Value l_82981 = c[3]; Value s2_82982 = c[4]; Value t195816 = c[5]; if (t195816.undef()) t195816 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_82983 = t195816; 
for (Walk t195817(l_82981); t195817.next();) { const Value t195818 = listOf(t195817.now()); Value x_82984 = element(t195818, 0.0); Value y_82985 = element(t195818, 1.0); Value r4_82986 = element(t195818, 2.0); Value t195819 = element(t195818, 3.0); if (t195819.undef()) t195819 = Value(0.8); Value k_82987 = t195819;
{
double n3_82988 = 11.0; Value g_82989 = Value(array());
{ double e_82990 = 0.0;
for (; (e_82990 < n3_82988); (e_82990 = (e_82990 + 1.0))) {
{
double a2_82991 = ({ double t195821 = (e_82990 / n3_82988); (t195821 * G.TAU39_3084); }); double q2_82992 = (num(r4_82986) * (0.9 + (0.2 * num(({ const Value t195822[] = {s2_82982, Value(e_82990), Value(Jround(({ double t195823 = (num(x_82984) * 7.0); (t195823 + (num(y_82985) * 13.0)); })))}; call(G.hash_268, undefined, t195822, uint32_t(3)); })))));
(void)({ const Value t195824 = g_82989; ({ const Value t195825[] = {listed({add(x_82984, Value((std::cos(a2_82991) * q2_82992))), Value(Jmax((-0.2), num(add(y_82985, Value(((std::sin(a2_82991) * q2_82992) * num(k_82987)))))))})}; invoke(t195824, NM(2), SITE(123637), t195825, uint32_t(1)); }); });
}
} }
(void)({ const Value t195826 = P15_82979; ({ const Value t195827[] = {g_82989, ({ const Value t195828[] = {({ const Value t195829 = K2_82978; ({ const Value t195830[] = {col_82983, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t195831[] = {s2_82982, Value(Jround(({ double t195832 = (num(x_82984) * 5.0); (t195832 + (num(r4_82986) * 9.0)); })))}; call(G.hash_268, undefined, t195831, uint32_t(2)); }))))}; invoke(t195829, NM(556), SITE(123638), t195830, uint32_t(3)); }); })}; call(mat5_82980, undefined, t195828, uint32_t(1)); })}; invoke(t195826, NM(562), SITE(123639), t195827, uint32_t(2)); }); });
(void)({ const Value t195833 = P15_82979; ({ const Value t195834[] = {listed({listed({add(x_82984, Value((num(r4_82986) * 0.15))), add(y_82985, Value(((num(r4_82986) * 0.75) * num(k_82987))))}), listed({add(x_82984, Value((num(r4_82986) * 0.7))), add(y_82985, Value(((num(r4_82986) * 0.55) * num(k_82987))))}), listed({add(x_82984, Value((num(r4_82986) * 0.95))), y_82985}), listed({add(x_82984, Value((num(r4_82986) * 0.7))), Value(Jmax((-0.2), (num(y_82985) - ((num(r4_82986) * 0.6) * num(k_82987)))))}), listed({add(x_82984, Value((num(r4_82986) * 0.1))), Value(Jmax((-0.2), (num(y_82985) - ((num(r4_82986) * 0.8) * num(k_82987)))))}), listed({add(x_82984, Value((num(r4_82986) * 0.45))), y_82985})}), ({ const Value t195835 = K2_82978; ({ const Value t195836[] = {G.BLACK10_3087, Value(0.15)}; invoke(t195835, NM(555), SITE(123640), t195836, uint32_t(2)); }); }), Value(false)}; invoke(t195833, NM(562), SITE(123641), t195834, uint32_t(3)); }); });
}
}
return undefined;
}
// function 98626
Value w13685(const Call& c) { (void)c;     Value a2_83028 = c[0]; Value b_83029 = c[1]; 
return Value(({ Value t195919 = element(b_83029, 1.0); (num(t195919) - num(element(a2_83028, 1.0))); }));
}
// streetAll 99846
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value land2_83619 = c[0]; Value t197806 = c[1]; if (t197806.undef()) t197806 = TX(2); Value own9_83620 = t197806; 
(void)(own9_83620 = ({ const Value t197807 = own9_83620; ({ const Value t197808[] = {TX(67)}; invoke(t197807, NM(20), SITE(124989), t197808, uint32_t(1)); }); }));
for (Walk t197809(({ const Value t197811 = global(NM(50), SITE(124990)); ({ const Value t197812[] = {get(land2_83619, NM(1477), SITE(124991))}; invoke(t197811, NM(71), SITE(124992), t197812, uint32_t(1)); }); })); t197809.next();) { const Value t197810 = listOf(t197809.now()); Value k_83621 = element(t197810, 0.0); Value f3_83622 = element(t197810, 1.0);
{
Value b_83623 = ({ Value t197814; t197814 = ({ const Value t197815 = get(land2_83619, NM(1183), SITE(124993)); if (t197815.none()) goto L197813; element(t197815, k_83621); }); L197813: t197814; }); Value w_83624 = ({ const Value t197820 = ({ Value t197817; t197817 = ({ const Value t197819 = ({ const Value t197818 = b_83623; if (t197818.none()) goto L197816; get(t197818, NM(111), SITE(124994)); }); if (t197819.none()) goto L197816; element(t197819, 0.0); }); L197816: t197817; }); truthy(t197820) ? t197820 : Value(0.0); }); Value heap5_83625 = ({ const Value t197826 = ({ const Value t197823 = ({ const Value t197822 = ({ const Value t197821 = b_83623; !truthy(t197821) ? t197821 : Value(less(w_83624, Value(7.0), 1)); }); !truthy(t197822) ? t197822 : Value(less(w_83624, Value(130.0), 0)); }); !truthy(t197823) ? t197823 : Value(!equal(get(b_83623, NM(81), SITE(124995)), Value((-1.0)))); }); !truthy(t197826) ? t197826 : Value(!truthy(({ const Value t197824 = own9_83620; ({ const Value t197825[] = {k_83621}; invoke(t197824, NM(443), SITE(124996), t197825, uint32_t(1)); }); }))); });
(void)({ Value t197837 = get(land2_83619, NM(1477), SITE(124999)); ({ const Value t197836 = ({ const Value t197827[] = {f3_83622, ({ const Value t197832 = ({ Value t197829; t197829 = ({ const Value t197830 = b_83623; if (t197830.none()) goto L197828; get(t197830, NM(191), SITE(124997)); }); L197828: t197829; }); truthy(t197832) ? t197832 : Value(((num(({ const Value t197831 = w_83624; truthy(t197831) ? t197831 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t197834; t197834 = ({ const Value t197835 = b_83623; if (t197835.none()) goto L197833; get(t197835, NM(702), SITE(124998)); }); L197833: t197834; }))), Value(function(w13799, "", 0, {heap5_83625, land2_83619, k_83621}, 2))}; call(G.onStreet_3140, undefined, t197827, uint32_t(4)); }); put(t197837, k_83621, t197836); t197836; }); });
}
}
return undefined;
}
// function 99983
Value w13805(const Call& c) { (void)c;   const Value l_83640 = c.fn->held_()[0]; const Value S44_83639 = c.fn->held_()[1];   
return ({ const Value t197879 = l_83640; ({ const Value t197880[] = {Value(function(w13806, "", 2, {S44_83639}, 2))}; invoke(t197879, NM(21), SITE(125022), t197880, uint32_t(1)); }); });
}
// craft 100203
Value w13842(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83753 = c[0]; 
const Value t198256 = S44_83753; needObject(t198256); Value P15_83754 = get(t198256, NM(876), SITE(125248)); Value mat5_83755 = get(t198256, NM(559), SITE(125249)); Value r4_83756 = get(t198256, NM(61), SITE(125250));
(void)({ const Value t198257[] = {S44_83753, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_7667, undefined, t198257, uint32_t(5)); });
(void)({ const Value t198258 = S44_83753; ({ const Value t198259[] = {Value(function(w13843, "", 0, {S44_83753, P15_83754, mat5_83755}, 2))}; invoke(t198258, NM(233), SITE(125251), t198259, uint32_t(1)); }); });
(void)({ const Value t198260[] = {S44_83753, Value(0.5)}; call(G.seller_3152, undefined, t198260, uint32_t(2)); });
(void)({ const Value t198261[] = {S44_83753, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_3153, undefined, t198261, uint32_t(2)); });
(void)({ r4_83756; undefined; });
return undefined;
}
// foot4 101549
Value w13955(const Call& c) { (void)c;     Value K2_84228 = c[0]; Value X_84229 = c[1]; Value z_84230 = c[2]; 
return listed({({ const Value t199225 = K2_84228; ({ const Value t199226[] = {X_84229, z_84230}; invoke(t199225, NM(592), SITE(125717), t199226, uint32_t(2)); }); }), ({ Value t199233 = ({ const Value t199227 = K2_84228; ({ const Value t199228[] = {(less(z_84230, Value(52.0), 0) ? ({ const Value t199229 = get(K2_84228, NM(500), SITE(125718)); ({ const Value t199230[] = {X_84229}; invoke(t199229, NM(42), SITE(125719), t199230, uint32_t(1)); }); }) : ({ const Value t199231 = get(K2_84228, NM(104), SITE(125720)); ({ const Value t199232[] = {X_84229, z_84230}; invoke(t199231, NM(81), SITE(125721), t199232, uint32_t(2)); }); })), z_84230}; invoke(t199227, NM(593), SITE(125722), t199228, uint32_t(2)); }); }); add(t199233, Value((less(z_84230, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t199234 = get(K2_84228, NM(116), SITE(125723)); (num(t199234) / num(add(z_84230, get(K2_84228, NM(587), SITE(125724))))); }))});
}
// monks 102512
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84953 = c[0]; Value q2_84954 = c[1]; Value T6_84955 = c[2]; 
Value of4_84956 = ({ const Value t201400[] = {get(K2_84953, NM(500), SITE(127136)), get(q2_84954, NM(103), SITE(127137))}; call(G.peopleAt_991, undefined, t201400, uint32_t(2)); }); bool viet_84957 = (equal(of4_84956, TX(1273)) && !equal(get(({ const Value t201401 = get(K2_84953, NM(500), SITE(127138)); ({ const Value t201402[] = {get(q2_84954, NM(103), SITE(127139))}; invoke(t201401, NM(480), SITE(127140), t201402, uint32_t(1)); }); }), NM(199), SITE(127141)), TX(2100))); Value robe_84958 = (equal(of4_84956, TX(1276)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_84957 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_84959 = (4.0 + double(i32((num(({ const Value t201403 = T6_84955; ({ const Value t201404[] = {Value(1.0)}; invoke(t201403, NM(61), SITE(127142), t201404, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_84960 = (less(({ const Value t201405 = T6_84955; ({ const Value t201406[] = {Value(2.0)}; invoke(t201405, NM(61), SITE(127143), t201406, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_84961 = (Jmod(({ double t201409 = (num(get(K2_84953, NM(502), SITE(127144))) * 0.8); (t201409 + (num(({ const Value t201407 = T6_84955; ({ const Value t201408[] = {Value(3.0)}; invoke(t201407, NM(61), SITE(127145), t201408, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_84957) {
(void)({ const Value t201410 = K2_84953; ({ const Value t201411[] = {get(q2_84954, NM(103), SITE(127146)), add(get(q2_84954, NM(493), SITE(127147)), Value(0.8)), ({ Obj* t201412 = object(3); copyInto(t201412, ({ const Value t201413 = K2_84953; ({ const Value t201414[] = {get(q2_84954, NM(495), SITE(127148))}; invoke(t201413, NM(631), SITE(127149), t201414, uint32_t(1)); }); })); t201412->put(NM(361), TX(530)); t201412->put(NM(370), Value((-dir_84960))); Value{t201412}; })}; invoke(t201410, NM(505), SITE(127150), t201411, uint32_t(3)); }); });
}
{ double j_84962 = 0.0;
for (; (j_84962 < n3_84959); (j_84962 = (j_84962 + 1.0))) {
{
Value X_84963 = ({ Value t201416 = get(q2_84954, NM(103), SITE(127151)); add(t201416, Value((dir_84960 * (u_84961 - (j_84962 * 1.5))))); }); double k_84964 = ((j_84962 > (n3_84959 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t201417 = K2_84953; ({ const Value t201418[] = {X_84963, get(q2_84954, NM(493), SITE(127152)), made(SHAPE(2080), {(equal(of4_84956, TX(1276)) ? TX(13132) : (viet_84957 ? TX(12533) : TX(13133))), (equal(of4_84956, TX(1276)) ? TX(13134) : (viet_84957 ? TX(13135) : TX(13136))), TX(13137), TX(13137), Value(((u_84961 * 4.0) + j_84962)), Value(dir_84960), Value(k_84964)})}; invoke(t201417, NM(505), SITE(127153), t201418, uint32_t(3)); }); });
const Value t201420 = listOf(({ const Value t201419[] = {K2_84953, X_84963, get(q2_84954, NM(493), SITE(127154))}; call(G.foot4_3225, undefined, t201419, uint32_t(3)); })); Value x_84965 = element(t201420, 0.0); Value y_84966 = element(t201420, 1.0); Value m3_84967 = element(t201420, 2.0); Value P15_84968 = ({ const Value t201421[] = {K2_84953, x_84965, y_84966, Value((num(m3_84967) * k_84964)), get(T6_84955, NM(190), SITE(127155)), Value(dir_84960)}; call(G.pen5_3174, undefined, t201421, uint32_t(6)); });
if (less(m3_84967, Value(3.0), 0)) {
continue;
}
(void)({ const Value t201422 = P15_84968; ({ const Value t201423[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_84961 * 4.0) + j_84962)))))})}), ({ const Value t201424 = T6_84955; ({ const Value t201425[] = {robe_84958}; invoke(t201424, NM(204), SITE(127156), t201425, uint32_t(1)); }); })}; invoke(t201422, NM(562), SITE(127157), t201423, uint32_t(2)); }); });
(void)({ const Value t201426 = P15_84968; ({ const Value t201427[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t201428 = K2_84953; ({ const Value t201429[] = {G.BLACK12_3166, Value(0.25)}; invoke(t201428, NM(555), SITE(127158), t201429, uint32_t(2)); }); }), Value(0.8)}; invoke(t201426, NM(210), SITE(127159), t201427, uint32_t(3)); }); });
if (!viet_84957) {
(void)({ const Value t201430 = P15_84968; ({ const Value t201431[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t201432 = T6_84955; ({ const Value t201433[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t201432, NM(204), SITE(127160), t201433, uint32_t(1)); }); }), Value(true)}; invoke(t201430, NM(349), SITE(127161), t201431, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// mat5 103133
Value f14067(Value q2_85264, Value K2_85252, Value T6_85255) { 
return ({ const Value t202284 = K2_85252; ({ const Value t202285[] = {({ const Value t202286 = T6_85255; ({ const Value t202287[] = {q2_85264}; invoke(t202286, NM(876), SITE(127796), t202287, uint32_t(1)); }); })}; invoke(t202284, NM(555), SITE(127797), t202285, uint32_t(1)); }); });
}
Value w14067(const Call& c) { (void)c; const Value K2_85252 = c.fn->held_()[0]; const Value T6_85255 = c.fn->held_()[1]; return Value(f14067(c[0], K2_85252, T6_85255)); }
// r4 104356
Value f14135(double e_85748, Value i_85728, Box* j_85736) { Globals& G = *now_; 
return ({ const Value t203704[] = {get(i_85728, NM(492), SITE(128610)), Value(((num(j_85736->v) * 9.0) + e_85748))}; call(G.hash_268, undefined, t203704, uint32_t(2)); });
}
// scooterpark 104862
Value w14176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86101 = c[0]; Value q2_86102 = c[1]; Value T6_86103 = c[2]; 
{ Box* j_86105 = box(Value(1.0));
for (bool t204727 = false;; t204727 = true) { if (t204727) { j_86105 = box(j_86105->v); (j_86105->v = Value((num(j_86105->v) - 1.0)));
 } if (!less(j_86105->v, Value(0.0), 3)) break;
{
const Value t204730 = listOf(({ const Value t204728[] = {K2_86101, get(q2_86102, NM(103), SITE(129244)), ({ Value t204729 = get(q2_86102, NM(493), SITE(129245)); add(t204729, Value((num(j_86105->v) * 1.9))); })}; call(G.foot4_3225, undefined, t204728, uint32_t(3)); })); Value x02_86106 = element(t204730, 0.0); Value y02_86107 = element(t204730, 1.0); Value m0_86108 = element(t204730, 2.0);
(void)({ const Value t204731[] = {K2_86101, glue({TX(12369), Value(Jround(num(get(q2_86102, NM(103), SITE(129246))))), TX(115), j_86105->v}), x02_86106, y02_86107, m0_86108, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w14177, "", 1, {T6_86103, Value(reinterpret_cast<uint64_t>(j_86105), 0), q2_86102}, 2)), Value(function(w14178, "", 0, {}, 2))}; call(G.kept8_2610, undefined, t204731, uint32_t(8)); });
}
} }
(void)({ const Value t204732 = K2_86101; ({ const Value t204733[] = {Value((num(get(q2_86102, NM(103), SITE(129247))) - 6.8)), get(q2_86102, NM(493), SITE(129248)), ({ Obj* t204734 = object(5); copyInto(t204734, ({ const Value t204735 = K2_86101; ({ const Value t204736[] = {get(q2_86102, NM(495), SITE(129249))}; invoke(t204735, NM(631), SITE(129250), t204736, uint32_t(1)); }); })); t204734->put(NM(460), TX(1666)); t204734->put(NM(370), Value(1.0)); t204734->put(NM(297), Value(1.0)); t204734->put(NM(469), TX(13182)); Value{t204734}; })}; invoke(t204732, NM(505), SITE(129251), t204733, uint32_t(3)); }); });
Value P15_86104 = ({ const Value t204737[] = {K2_86101, Value(({ Value t204738 = get(T6_86103, NM(7), SITE(129252)); (num(t204738) - (7.6 * num(get(T6_86103, NM(302), SITE(129253))))); })), get(T6_86103, NM(8), SITE(129254)), get(T6_86103, NM(302), SITE(129255)), get(T6_86103, NM(190), SITE(129256))}; call(G.pen5_3174, undefined, t204737, uint32_t(5)); });
(void)({ const Value t204739 = P15_86104; ({ const Value t204740[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T6_86103, NM(190), SITE(129257)), Value(1.2)}; invoke(t204739, NM(210), SITE(129258), t204740, uint32_t(3)); }); });
(void)({ const Value t204741 = P15_86104; ({ const Value t204742[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t204743 = T6_86103; ({ const Value t204744[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t204743, NM(204), SITE(129259), t204744, uint32_t(1)); }); })}; invoke(t204741, NM(562), SITE(129260), t204742, uint32_t(2)); }); });
return undefined;
}
// species 107037
Value w14356(const Call& c) { (void)c;     Value r4_87159 = c[0]; 
return (less(r4_87159, Value(0.34), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87159, Value(0.62), 0) ? listed({TX(2175), Value(6.0), Value(10.0)}) : (less(r4_87159, Value(0.8), 0) ? listed({TX(13088), Value(6.0), Value(11.0)}) : listed({TX(2228), Value(3.0), Value(5.0)}))));
}
// flowers 107965
Value w14408(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87271 = c[0]; 
const Value t207777 = S44_87271; needObject(t207777); Value P15_87272 = get(t207777, NM(876), SITE(131009)); Value mat5_87273 = get(t207777, NM(559), SITE(131010)); Value r4_87274 = get(t207777, NM(61), SITE(131011));
(void)({ const Value t207778 = S44_87271; ({ const Value t207779[] = {Value(function(w14409, "", 0, {S44_87271, P15_87272, mat5_87273, r4_87274}, 2))}; invoke(t207778, NM(233), SITE(131012), t207779, uint32_t(1)); }); });
(void)({ const Value t207780[] = {S44_87271, Value(0.4)}; call(G.seller2_3358, undefined, t207780, uint32_t(2)); });
(void)({ const Value t207781[] = {S44_87271, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_3359, undefined, t207781, uint32_t(2)); });
if (less(({ const Value t207782[] = {Value(2.0)}; call(r4_87274, undefined, t207782, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t207783[] = {S44_87271, Value((-0.6)), ({ const Value t207784 = S44_87271; ({ const Value t207785[] = {G.CLOTHS_3138, Value(3.0)}; invoke(t207784, NM(1128), SITE(131013), t207785, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7668, undefined, t207783, uint32_t(4)); });
}
return undefined;
}
// kind2 108016
Value w14418(const Call& c) { (void)c;     Value K2_87301 = c[0]; Value X_87302 = c[1]; 
return get(({ Value t207874 = get(K2_87301, NM(646), SITE(131073)); element(t207874, get(({ const Value t207872 = get(K2_87301, NM(500), SITE(131074)); ({ const Value t207873[] = {X_87302}; invoke(t207872, NM(480), SITE(131075), t207873, uint32_t(1)); }); }), NM(199), SITE(131076))); }), NM(256), SITE(131077));
}
// regatta 112239
Value w14736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89075 = c[0]; Value i_89076 = c[1]; Value T6_89077 = c[2]; 
const Value t212669 = T6_89077; needObject(t212669); Value r4_89078 = get(t212669, NM(61), SITE(133945)); double w_89079 = (num(get(K2_89075, NM(502), SITE(133946))) * 1.1);
{ double e_89080 = 8.0;
for (; (e_89080 >= 0.0); (e_89080 = (e_89080 - 1.0))) {
{
const Value t212674 = listOf(({ const Value t212671[] = {Value(({ double t212673 = (w_89079 + (num(({ const Value t212672[] = {Value(e_89080)}; call(r4_89078, undefined, t212672, uint32_t(1)); })) * 60.0)); (t212673 + (e_89080 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2972, undefined, t212671, uint32_t(4)); })); Value u_89081 = element(t212674, 0.0); Value off3_89082 = element(t212674, 1.0); Value turned3_89083 = element(t212674, 2.0); Value z_89084 = add(({ Value t212675 = get(i_89076, NM(493), SITE(133947)); add(t212675, Value((e_89080 * 14.0))); }), off3_89082); double cl_89085 = (1.0 - num(({ const Value t212676[] = {get(get(K2_89075, NM(207), SITE(133948)), NM(65), SITE(133949)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t212676, uint32_t(3)); }))); double m3_89086 = ({ Value t212677 = get(K2_89075, NM(116), SITE(133950)); (num(t212677) / num(add(z_89084, get(K2_89075, NM(587), SITE(133951))))); });
if ((cl_89085 < 0.02)) {
continue;
}
Value P15_89087 = ({ const Value t212678[] = {K2_89075, ({ const Value t212679 = K2_89075; ({ const Value t212680[] = {add(get(i_89076, NM(103), SITE(133952)), u_89081), z_89084}; invoke(t212679, NM(592), SITE(133953), t212680, uint32_t(2)); }); }), ({ const Value t212681 = K2_89075; ({ const Value t212682[] = {Value((0.1 * std::sin(num(({ Value t212683 = get(K2_89075, NM(502), SITE(133954)); add(t212683, Value(e_89080)); }))))), z_89084}; invoke(t212681, NM(593), SITE(133955), t212682, uint32_t(2)); }); }), Value(m3_89086), get(T6_89077, NM(49), SITE(133956)), ({ const Value t212684[] = {turned3_89083, Value(0.3)}; call(G.broad_2974, undefined, t212684, uint32_t(2)); })}; call(G.pen5_3174, undefined, t212678, uint32_t(6)); }); const Value t212685 = K2_89075; needObject(t212685); Value c2_89088 = get(t212685, NM(186), SITE(133957)); double h4_89089 = (9.0 + (3.0 * num(({ const Value t212686[] = {Value((20.0 + e_89080))}; call(r4_89078, undefined, t212686, uint32_t(1)); })))); double lean6_89090 = (0.16 + (0.05 * std::sin(({ double t212687 = (num(get(K2_89075, NM(502), SITE(133958))) * 0.5); (t212687 + e_89080); })))); Value f3_89091 = get(T6_89077, NM(559), SITE(133959)); Value g0_89092 = get(c2_89088, NM(30), SITE(133960));
(void)({ const double t212688 = (num(g0_89092) * cl_89085); set(c2_89088, NM(30), Value(t212688), SITE(133961)); t212688; });

(void)({ const Value t212689[] = {K2_89075, P15_89087, Value(0.0), Value(7.4), ({ const Value t212690[] = {(truthy(Jmod(e_89080, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t212691 = G.TRIMS_3522; element(t212691, Jmod(e_89080, 5.0)); }))}; call(f3_89091, undefined, t212690, uint32_t(1)); }), made(SHAPE(574), {Value(0.7)})}; call(G.boat2_3408, undefined, t212689, uint32_t(6)); });
(void)({ const Value t212692 = P15_89087; ({ const Value t212693[] = {listed({f14737(0.2, 1.0, lean6_89090), f14737(0.2, h4_89089, lean6_89090), f14737((-3.2), 1.2, lean6_89090)}), ({ const Value t212694[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_89091, undefined, t212694, uint32_t(1)); })}; invoke(t212692, NM(562), SITE(133962), t212693, uint32_t(2)); }); });
(void)({ const Value t212695 = P15_89087; ({ const Value t212696[] = {listed({f14737(0.6, (h4_89089 * 0.86), lean6_89090), f14737(3.6, 0.9, lean6_89090), f14737(0.8, 1.0, lean6_89090)}), ({ const Value t212697[] = {(truthy(Jmod(e_89080, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t212699 = G.TRIMS_3522; element(t212699, Jmod(num(({ double t212698 = e_89080; add(Value(t212698), get(i_89076, NM(492), SITE(133963))); })), 5.0)); }))}; call(f3_89091, undefined, t212697, uint32_t(1)); })}; invoke(t212695, NM(562), SITE(133964), t212696, uint32_t(2)); }); });
(void)({ const Value t212700 = P15_89087; ({ const Value t212701[] = {listed({listed({f14737(0.4, 0.6, lean6_89090), f14737(0.4, (h4_89089 + 0.4), lean6_89090)})}), ({ const Value t212702[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_89091, undefined, t212702, uint32_t(1)); }), Value(1.0)}; invoke(t212700, NM(210), SITE(133965), t212701, uint32_t(3)); }); });
(void)({ const Value t212703[] = {K2_89075, P15_89087, Value((-2.2)), Value(0.8), ({ const Value t212704[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_89091, undefined, t212704, uint32_t(1)); }), ({ const Value t212705[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_89091, undefined, t212705, uint32_t(1)); })}; call(G.body_3494, undefined, t212703, uint32_t(6)); });
(void)({ const Value t212706 = g0_89092; set(c2_89088, NM(30), t212706, SITE(133966)); t212706; });
}
} }
return undefined;
}
// at19 112754
Value w14781(const Call& c) { (void)c;   const Value K2_89413 = c.fn->held_()[0]; const Value X_89421 = c.fn->held_()[1]; const Value H7_89425 = c.fn->held_()[2];  Value a2_89437 = c[0]; Value z_89438 = c[1]; 
return listed({({ const Value t213933 = K2_89413; ({ const Value t213934[] = {add(X_89421, a2_89437), z_89438}; invoke(t213933, NM(592), SITE(134630), t213934, uint32_t(2)); }); }), add(({ const Value t213935 = K2_89413; ({ const Value t213936[] = {H7_89425, z_89438}; invoke(t213935, NM(593), SITE(134631), t213936, uint32_t(2)); }); }), Value(1.0))});
}
// function 113287
Value w14839(const Call& c) { (void)c;     Value x_89822 = c[0]; 
return listed({listed({x_89822, Value((-0.5))}), listed({x_89822, Value(2.2)})});
}
// B6 113674
Value w14880(const Call& c) { (void)c;     Value w_90102 = c[0]; Value d_90103 = c[1]; Value h4_90104 = c[2]; Value m3_90105 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_90102, d_90103, h4_90104}), m3_90105});
}
// area 115409
Value w15030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90518 = c[0]; Value v_90519 = c[1]; Value t216670 = c[2]; if (t216670.undef()) t216670 = Value(0.34); Value s2_90520 = t216670; 
(void)({ const Value t216671 = self; ({ const Value t216672[] = {l_90518}; invoke(t216671, NM(314), SITE(136229), t216672, uint32_t(1)); }); });
(void)({ const Value t216673 = get(self, NM(186), SITE(136230)); invoke(t216673, NM(277), SITE(136231), nullptr, uint32_t(0)); });
if (truthy(v_90519)) {
{
(void)({ Value t216679 = get(self, NM(186), SITE(136235)); ({ const Value t216678 = (!truthy(({ const Value t216676 = global(NM(122), SITE(136233)); ({ const Value t216677[] = {v_90519}; invoke(t216676, NM(785), SITE(136234), t216677, uint32_t(1)); }); })) ? v_90519 : ({ const Value t216674 = self; ({ const Value t216675[] = {v_90519}; invoke(t216674, NM(806), SITE(136232), t216675, uint32_t(1)); }); })); set(t216679, NM(27), t216678, SITE(136236)); t216678; }); });
(void)({ const Value t216680 = get(self, NM(186), SITE(136237)); invoke(t216680, NM(204), SITE(136238), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_90520)) {
{
(void)({ const Value t216681 = self; ({ const Value t216682[] = {(equal(s2_90520, Value(true)) ? Value(0.34) : s2_90520)}; invoke(t216681, NM(190), SITE(136239), t216682, uint32_t(1)); }); });
(void)({ const Value t216683 = get(self, NM(186), SITE(136240)); invoke(t216683, NM(291), SITE(136241), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clock 116345
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91125 = c[0]; 
(void)({ const Value t217955 = E2_91125; ({ const Value t217956[] = {TX(13594), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t217955, NM(716), SITE(136810), t217956, uint32_t(5)); }); });
Value h4_91126 = get(get(E2_91125, NM(1195), SITE(136811)), NM(488), SITE(136812)); double y_91127 = 13.2; double a2_91128 = ((M_PI / 2.0) - ({ double t217957 = (num(h4_91126) / 12.0); (t217957 * G.TAU48_3642); })); double b_91129 = ((M_PI / 2.0) - ({ double t217958 = Jmod(num(h4_91126), 1.0); (t217958 * G.TAU48_3642); })); double m3_91130 = ({ Value t217960 = get(get(E2_91125, NM(1195), SITE(136813)), NM(116), SITE(136814)); (num(t217960) / num(({ Value t217959 = add(get(E2_91125, NM(493), SITE(136815)), Value(1.6)); add(t217959, get(get(E2_91125, NM(1195), SITE(136816)), NM(587), SITE(136817))); }))); }); Value P15_91131 = ({ const Value t217961[] = {get(E2_91125, NM(1195), SITE(136818)), ({ const Value t217962 = get(E2_91125, NM(1195), SITE(136819)); ({ const Value t217963[] = {get(E2_91125, NM(477), SITE(136820)), add(get(E2_91125, NM(493), SITE(136821)), Value(1.6))}; invoke(t217962, NM(592), SITE(136822), t217963, uint32_t(2)); }); }), ({ const Value t217964 = get(E2_91125, NM(1195), SITE(136823)); ({ const Value t217965[] = {add(({ const Value t217966 = get(E2_91125, NM(1253), SITE(136824)); ({ const Value t217967[] = {get(E2_91125, NM(477), SITE(136825))}; invoke(t217966, NM(640), SITE(136826), t217967, uint32_t(1)); }); }), Value(0.3)), add(get(E2_91125, NM(493), SITE(136827)), Value(1.6))}; invoke(t217964, NM(593), SITE(136828), t217965, uint32_t(2)); }); }), Value(m3_91130), TX(704)}; call(G.pen5_3174, undefined, t217961, uint32_t(5)); });
(void)({ const Value t217968 = P15_91131; ({ const Value t217969[] = {listed({listed({listed({Value(0.0), Value(y_91127)}), listed({Value((std::cos(a2_91128) * 0.55)), Value((y_91127 + (std::sin(a2_91128) * 0.55)))})})}), TX(13595), Value(Jmax(1.3, (0.1 * m3_91130)))}; invoke(t217968, NM(210), SITE(136829), t217969, uint32_t(3)); }); });
(void)({ const Value t217970 = P15_91131; ({ const Value t217971[] = {listed({listed({listed({Value(0.0), Value(y_91127)}), listed({Value((std::cos(b_91129) * 0.84)), Value((y_91127 + (std::sin(b_91129) * 0.84)))})})}), TX(13595), Value(Jmax(1.0, (0.06 * m3_91130)))}; invoke(t217970, NM(210), SITE(136830), t217971, uint32_t(3)); }); });
if (less(get(E2_91125, NM(1132), SITE(136831)), Value(0.5), 1)) {
{
(void)({ const Value t217972 = E2_91125; ({ const Value t217973[] = {Value(1.0), Value(2.6), made(SHAPE(56), {TX(1071), Value((-1.0))})}; invoke(t217972, NM(425), SITE(136832), t217973, uint32_t(3)); }); });
(void)({ const Value t217974 = E2_91125; ({ const Value t217975[] = {Value(2.0), Value(3.3), made(SHAPE(56), {TX(925), Value((-1.0))})}; invoke(t217974, NM(425), SITE(136833), t217975, uint32_t(3)); }); });
}
}
return undefined;
}
// roof 118358
Value w15236(const Call& c) { (void)c;   const Value h4_91418 = c.fn->held_()[0]; const Value w_91407 = c.fn->held_()[1];  Value X_91420 = c[0]; Value z_91421 = c[1]; 
return Value(f3394(h4_91418, X_91420, z_91421, get(w_91407, NM(492), SITE(137276))));
}
// seen2 118854
Value w15259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91468 = c[0]; 
return ({ const Value t218633 = ({ const Value t218632[] = {get(K2_91468, NM(500), SITE(137326)), Value((num(get(K2_91468, NM(498), SITE(137327))) - 30.0)), add(get(K2_91468, NM(499), SITE(137328)), Value(30.0))}; call(G.locksNear_3590, undefined, t218632, uint32_t(3)); }); ({ const Value t218634[] = {Value(function(w15260, "", 1, {K2_91468}, 2))}; invoke(t218633, NM(70), SITE(137329), t218634, uint32_t(1)); }); });
}
// ribs 118855
Value w15261(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91470 = c[0]; Value col_91471 = c[1]; 
for (Walk t218636(listed({Value((-6.0)), Value(5.66)})); t218636.next();) { Value x_91472 = t218636.now();
{
(void)({ const Value t218637 = B14_91470; ({ const Value t218638[] = {x_91472, Value(0.0), Value(0.34), Value(G.H4_3749), col_91471, Value(0.3)}; invoke(t218637, NM(476), SITE(137332), t218638, uint32_t(6)); }); });
{ double y_91473 = 0.5;
for (; ({ double t218640 = y_91473; (t218640 < G.H4_3749); }); (void)(y_91473 = (y_91473 + 0.8))) {
(void)({ const Value t218641 = B14_91470; ({ const Value t218642[] = {add(x_91472, Value(0.17)), Value(y_91473), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t218641, NM(349), SITE(137333), t218642, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 121717
Value w15460(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_92592 = c.fn->held_()[0]; const Value K2_92589 = c.fn->held_()[1]; const Value P15_92595 = c.fn->held_()[2];  Value t_92596 = c[0]; Value a2_92597 = c[1]; Value b_92598 = c[2]; Value h4_92599 = c[3]; Value col_92600 = c[4]; Value t221633 = c[5]; if (t221633.undef()) t221633 = TX(11); Value al_92601 = t221633; Value t221634 = c[6]; if (t221634.undef()) t221634 = Value(700.0); Value w_92602 = t221634; 
if (((num(h4_92599) * num(m3_92592)) < 3.2)) {
return undefined;
}
const Value t221635 = K2_92589; needObject(t221635); Value c2_92603 = get(t221635, NM(186), SITE(139055));
(void)({ const Value t221637 = ({ const Value t221636[] = {Value((num(h4_92599) * num(m3_92592))), w_92602}; call(G.JF_3894, undefined, t221636, uint32_t(2)); }); set(c2_92603, NM(26), t221637, SITE(139056)); t221637; });
(void)({ const Value t221638 = al_92601; set(c2_92603, NM(31), t221638, SITE(139057)); t221638; });
(void)({ const Value t221639 = col_92600; set(c2_92603, NM(27), t221639, SITE(139058)); t221639; });
(void)({ const Value t221640 = c2_92603; ({ const Value t221641[] = {t_92596, ({ const Value t221642 = P15_92595; ({ const Value t221643[] = {a2_92597}; invoke(t221642, NM(477), SITE(139059), t221643, uint32_t(1)); }); }), ({ const Value t221644 = P15_92595; ({ const Value t221645[] = {b_92598}; invoke(t221644, NM(560), SITE(139060), t221645, uint32_t(1)); }); })}; invoke(t221640, NM(33), SITE(139061), t221641, uint32_t(3)); }); });
(void)({ const Value t221646 = TX(13); set(c2_92603, NM(31), t221646, SITE(139062)); t221646; });
return undefined;
}
// neon 123279
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93220 = c[0]; Value P15_93221 = c[1]; Value r4_93222 = c[2]; Value i_93223 = c[3]; Value G22_93224 = c[4]; Value X_93225 = c[5]; 
Value u_93226 = ({ const Value t222676[] = {Value(1.0)}; call(r4_93222, undefined, t222676, uint32_t(1)); }); double n3_93227 = (std::fabs(num(i_93223)) * 4.0);
if (less(u_93226, Value(0.1), 0)) {
{
(void)({ const Value t222677[] = {K2_93220, P15_93221, r4_93222, i_93223, G22_93224, X_93225}; call(G.cornershrineOr_3988, undefined, t222677, uint32_t(6)); });
return undefined;
}
}
if (less(u_93226, Value(0.24), 0)) {
{
(void)({ const Value t222678[] = {K2_93220, P15_93221, Value(0.2), Value((num(G22_93224) - 0.4)), i_93223, X_93225, Value((5.0 + double(i32((num(({ const Value t222679[] = {Value(2.0)}; call(r4_93222, undefined, t222679, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3984, undefined, t222678, uint32_t(7)); });
(void)f3850(K2_93220, P15_93221, 2.0, 9.0, (num(G22_93224) - 4.0), 8.5, i_93223);
return undefined;
}
}

if (less(u_93226, Value(0.8), 0)) {
{
double w_93230 = (less(u_93226, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t222680[] = {K2_93220, X_93225, G22_93224, Value(function(w15579, "", 0, {K2_93220, P15_93221, G22_93224, Value(w_93230), Value(n3_93227), X_93225}, 2)), Value(function(w15580, "", 0, {K2_93220, P15_93221, G22_93224, Value(w_93230), Value(n3_93227), X_93225}, 2))}; call(G.pair2_3986, undefined, t222680, uint32_t(5)); });
}
} else {
(void)({ const Value t222681[] = {K2_93220, P15_93221, Value(0.0), G22_93224, Value((n3_93227 + 1.0)), X_93225, made(SHAPE(2206), {Value((7.0 + double(i32((num(({ const Value t222682[] = {Value(3.0)}; call(r4_93222, undefined, t222682, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3982, undefined, t222681, uint32_t(7)); });
}
return undefined;
}
// trees 124162
Value w15621(const Call& c) { (void)c;     Value K2_93416 = c[0]; Value P15_93417 = c[1]; Value l_93418 = c[2]; Value seed2_93419 = c[3]; 
return ({ const Value t222966 = l_93418; ({ const Value t222967[] = {Value(function(w15622, "", 2, {K2_93416, P15_93417, seed2_93419}, 2))}; invoke(t222966, NM(21), SITE(139664), t222967, uint32_t(1)); }); });
}
// px3 124928
Value f15639(Value X_93557, Value K2_93542, Value z_93547) { 
return ({ const Value t223369 = K2_93542; ({ const Value t223370[] = {X_93557, z_93547}; invoke(t223369, NM(592), SITE(139894), t223370, uint32_t(2)); }); });
}
// fishharbour 125365
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93871 = c[0]; Value i_93872 = c[1]; Value T6_93873 = c[2]; 
Value y02_93874 = ({ const Value t224279 = K2_93871; ({ const Value t224280[] = {Value(0.0), get(i_93872, NM(493), SITE(140335))}; invoke(t224279, NM(593), SITE(140336), t224280, uint32_t(2)); }); }); Value P15_93875 = ({ const Value t224281[] = {K2_93871, get(T6_93873, NM(477), SITE(140337)), y02_93874, get(T6_93873, NM(302), SITE(140338)), get(T6_93873, NM(49), SITE(140339))}; call(G.pen6_3895, undefined, t224281, uint32_t(5)); }); Value f3_93876 = ({ const Value t224282[] = {K2_93871}; call(G.near6_3171, undefined, t224282, uint32_t(1)); }); Value s2_93877 = get(i_93872, NM(492), SITE(140340));
(void)({ const Value t224283 = P15_93875; ({ const Value t224284[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t224285[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_93876, undefined, t224285, uint32_t(1)); })}; invoke(t224283, NM(476), SITE(140341), t224284, uint32_t(5)); }); });
{ double e_93878 = 0.0;
for (; (e_93878 < 24.0); (e_93878 = (e_93878 + 1.0))) {
(void)({ const Value t224287[] = {P15_93875, Value((((-60.0) + (e_93878 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_93878) & i32(1.0))))), ({ const Value t224288[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_93876, undefined, t224288, uint32_t(1)); })}; call(G.tetra_4033, undefined, t224287, uint32_t(4)); });
} }
(void)({ const Value t224289 = P15_93875; ({ const Value t224290[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t224291[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_93876, undefined, t224291, uint32_t(1)); })}; invoke(t224289, NM(476), SITE(140342), t224290, uint32_t(5)); }); });
(void)({ const Value t224292 = P15_93875; ({ const Value t224293[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t224294 = K2_93871; ({ const Value t224295[] = {({ const Value t224296 = K2_93871; ({ const Value t224297[] = {({ const Value t224298 = get(K2_93871, NM(207), SITE(140343)); ({ const Value t224299[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t224298, NM(193), SITE(140344), t224299, uint32_t(1)); }); }), G.RED17_3888, Value(({ Value t224301 = ({ const Value t224300[] = {K2_93871}; call(G.eve3_3904, undefined, t224300, uint32_t(1)); }); (num(t224301) * ((std::sin((num(get(K2_93871, NM(502), SITE(140345))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t224296, NM(556), SITE(140346), t224297, uint32_t(3)); }); })}; invoke(t224294, NM(555), SITE(140347), t224295, uint32_t(1)); }); })}; invoke(t224292, NM(349), SITE(140348), t224293, uint32_t(4)); }); });
if ((less(({ const Value t224302[] = {K2_93871}; call(G.eve3_3904, undefined, t224302, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K2_93871, NM(502), SITE(140349))) * 1.4)) > 0.2))) {
(void)({ const Value t224303[] = {K2_93871, ({ const Value t224304 = P15_93875; ({ const Value t224305[] = {Value(49.0)}; invoke(t224304, NM(477), SITE(140350), t224305, uint32_t(1)); }); }), ({ const Value t224306 = P15_93875; ({ const Value t224307[] = {Value(8.6)}; invoke(t224306, NM(560), SITE(140351), t224307, uint32_t(1)); }); }), Value((8.0 * num(get(P15_93875, NM(302), SITE(140352))))), G.RED17_3888, Value(0.5)}; call(G.glow3_3175, undefined, t224303, uint32_t(6)); });
}
{ double e_93879 = 0.0;
for (; (e_93879 < 6.0); (e_93879 = (e_93879 + 1.0))) {
{
double z_93880 = ({ double t224309 = (num(get(i_93872, NM(493), SITE(140353))) - 7.0); (t224309 - (2.0 * double(i32(e_93879) & i32(1.0)))); }); double m3_93881 = ({ Value t224310 = get(K2_93871, NM(116), SITE(140354)); (num(t224310) / num(add(Value(z_93880), get(K2_93871, NM(587), SITE(140355))))); }); Value Q6_93882 = ({ const Value t224311[] = {K2_93871, ({ const Value t224312 = K2_93871; ({ const Value t224313[] = {Value(({ double t224317 = ({ double t224314 = (num(get(i_93872, NM(103), SITE(140356))) - 36.0); (t224314 + (e_93879 * 13.0)); }); (t224317 + (3.0 * num(({ const Value t224315 = T6_93873; ({ const Value t224316[] = {Value(e_93879)}; invoke(t224315, NM(61), SITE(140357), t224316, uint32_t(1)); }); })))); })), Value(z_93880)}; invoke(t224312, NM(592), SITE(140358), t224313, uint32_t(2)); }); }), Value(({ Value t224321 = ({ const Value t224318 = K2_93871; ({ const Value t224319[] = {Value(0.0), Value(z_93880)}; invoke(t224318, NM(593), SITE(140359), t224319, uint32_t(2)); }); }); (num(t224321) - ((0.1 * std::sin(({ double t224320 = (num(get(K2_93871, NM(502), SITE(140360))) * 0.8); (t224320 + e_93879); }))) * m3_93881)); })), Value(m3_93881), get(T6_93873, NM(49), SITE(140361)), Value((truthy(double(i32(e_93879) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3895, undefined, t224311, uint32_t(6)); });
(void)({ const Value t224322[] = {K2_93871, Q6_93882, add(Value(e_93879), s2_93877), f3_93876}; call(G.boat3_4032, undefined, t224322, uint32_t(4)); });
}
} }
(void)({ const Value t224323 = P15_93875; ({ const Value t224324[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t224325[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_93876, undefined, t224325, uint32_t(1)); }), Value(1.8)}; invoke(t224323, NM(210), SITE(140362), t224324, uint32_t(3)); }); });
return undefined;
}
// trawlers 125421
Value w15682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93912 = c[0]; Value i_93913 = c[1]; Value T6_93914 = c[2]; 
{ double e_93915 = 0.0;
for (; (e_93915 < 3.0); (e_93915 = (e_93915 + 1.0))) {
{
const Value t224426 = listOf((truthy(get(K2_93912, NM(780), SITE(140426))) ? listed({Value(((e_93915 * 46.0) - 46.0)), Value(((-60.0) * e_93915)), Value((truthy(double(i32(e_93915) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t224421[] = {({ Value t224425 = ({ Value t224422 = get(K2_93912, NM(502), SITE(140424)); add(t224422, Value((260.0 * e_93915))); }); add(t224425, Value((300.0 * num(({ const Value t224423 = T6_93914; ({ const Value t224424[] = {Value(e_93915)}; invoke(t224423, NM(61), SITE(140425), t224424, uint32_t(1)); }); }))))); }), Value((3.0 + e_93915)), Value(600.0), Value(60.0)}; call(G.lap_2972, undefined, t224421, uint32_t(4)); }))); Value u_93916 = element(t224426, 0.0); Value off3_93917 = element(t224426, 1.0); Value h4_93918 = element(t224426, 2.0); Value z_93919 = add(({ Value t224427 = get(i_93913, NM(493), SITE(140427)); add(t224427, Value((60.0 * e_93915))); }), off3_93917); Value P15_93920 = ({ const Value t224428[] = {K2_93912, ({ const Value t224429 = K2_93912; ({ const Value t224430[] = {add(get(i_93913, NM(103), SITE(140428)), u_93916), z_93919}; invoke(t224429, NM(592), SITE(140429), t224430, uint32_t(2)); }); }), Value(({ Value t224435 = ({ const Value t224431 = K2_93912; ({ const Value t224432[] = {Value(0.0), z_93919}; invoke(t224431, NM(593), SITE(140430), t224432, uint32_t(2)); }); }); (num(t224435) - ({ double t224434 = (0.3 * std::sin(({ double t224433 = (num(get(K2_93912, NM(502), SITE(140431))) * 0.7); (t224433 + e_93915); }))); (t224434 * num(get(T6_93914, NM(302), SITE(140432)))); })); })), Value((({ Value t224436 = get(K2_93912, NM(116), SITE(140433)); (num(t224436) / num(add(z_93919, get(K2_93912, NM(587), SITE(140434))))); }) * 1.5)), get(T6_93914, NM(49), SITE(140435)), ({ const Value t224437[] = {h4_93918, Value(0.3)}; call(G.broad_2974, undefined, t224437, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224428, uint32_t(6)); });
(void)({ const Value t224438[] = {K2_93912, P15_93920, ({ double t224439 = e_93915; add(Value(t224439), get(i_93913, NM(492), SITE(140436))); }), get(T6_93914, NM(559), SITE(140437))}; call(G.boat3_4032, undefined, t224438, uint32_t(4)); });
}
} }
return undefined;
}
// deckbox 126863
Value w15826(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94863 = c[0]; Value q2_94864 = c[1]; Value T6_94865 = c[2]; 
Value P15_94866 = ({ const Value t227161[] = {K2_94863, T6_94865}; call(G.at11_4051, undefined, t227161, uint32_t(2)); }); Value f3_94867 = ({ const Value t227162[] = {K2_94863}; call(G.near6_3171, undefined, t227162, uint32_t(1)); }); Value k_94868 = ({ const Value t227163[] = {get(q2_94864, NM(495), SITE(141948)), Value(3.0)}; call(G.mod2_3958, undefined, t227163, uint32_t(2)); });
if (equal(k_94868, Value(0.0))) {
{
(void)({ const Value t227164 = P15_94866; ({ const Value t227165[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t227166[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94867, undefined, t227166, uint32_t(1)); })}; invoke(t227164, NM(476), SITE(141949), t227165, uint32_t(5)); }); });
(void)({ const Value t227167 = P15_94866; ({ const Value t227168[] = {TX(13795), Value(0.0), Value(0.36), Value(0.5), ({ const Value t227169[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_94867, undefined, t227169, uint32_t(1)); })}; invoke(t227167, NM(39), SITE(141950), t227168, uint32_t(5)); }); });
(void)({ const Value t227170 = P15_94866; ({ const Value t227171[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t227172 = K2_94863; ({ const Value t227173[] = {({ const Value t227174 = K2_94863; ({ const Value t227175[] = {({ const Value t227176 = get(K2_94863, NM(207), SITE(141951)); ({ const Value t227177[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t227176, NM(193), SITE(141952), t227177, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t227178[] = {K2_94863}; call(G.eve3_3904, undefined, t227178, uint32_t(1)); })}; invoke(t227174, NM(556), SITE(141953), t227175, uint32_t(3)); }); })}; invoke(t227172, NM(555), SITE(141954), t227173, uint32_t(1)); }); })}; invoke(t227170, NM(476), SITE(141955), t227171, uint32_t(5)); }); });
(void)({ const Value t227179 = P15_94866; ({ const Value t227180[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t227181[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94867, undefined, t227181, uint32_t(1)); }), Value(false)}; invoke(t227179, NM(562), SITE(141956), t227180, uint32_t(3)); }); });
}
} else {
if (equal(k_94868, Value(1.0))) {
{
(void)({ const Value t227182 = P15_94866; ({ const Value t227183[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t227184[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_94867, undefined, t227184, uint32_t(1)); })}; invoke(t227182, NM(476), SITE(141957), t227183, uint32_t(5)); }); });
(void)({ const Value t227185 = P15_94866; ({ const Value t227186[] = {TX(13796), Value(0.0), Value(1.3), Value(0.34), ({ const Value t227187[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_94867, undefined, t227187, uint32_t(1)); })}; invoke(t227185, NM(39), SITE(141958), t227186, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t227188[] = {K2_94863, P15_94866, Value(0.0), Value(3.2)}; call(G.mast3_4060, undefined, t227188, uint32_t(4)); });
(void)({ const Value t227189[] = {K2_94863, P15_94866, Value(0.0), Value(3.0), ({ const Value t227190[] = {K2_94863, get(q2_94864, NM(103), SITE(141959))}; call(G.limitOf_4063, undefined, t227190, uint32_t(2)); }), Value(0.46)}; call(G.ring3_4059, undefined, t227189, uint32_t(6)); });
}
}
}
return undefined;
}
// canopy2 127287
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95122 = c[0]; Value n3_95123 = c[1]; Value z_95124 = c[2]; Value i0_95125 = c[3]; Value N8_95126 = c[4]; Value x02_95127 = c[5]; Value dx_95128 = c[6]; Value SP_95129 = c[7]; Value Y_95130 = c[8]; 
if (truthy(({ const bool t227863 = (less(z_95124, Value(480.0), 2) && less(z_95124, Value(95.0), 3)); !t227863 ? Value(t227863) : ({ const Value t227862 = get(({ Value t227860 = get(K2_95122, NM(646), SITE(142319)); element(t227860, get(K2_95122, NM(647), SITE(142320))); }), NM(1109), SITE(142321)); truthy(t227862) ? t227862 : get(({ Value t227861 = get(K2_95122, NM(646), SITE(142322)); element(t227861, get(K2_95122, NM(649), SITE(142323))); }), NM(1109), SITE(142324)); }); }))) {
(void)({ const Value t227864[] = {Value(function(w15873, "", 0, {K2_95122, n3_95123, z_95124, i0_95125, N8_95126, x02_95127, dx_95128, SP_95129, Y_95130}, 2))}; call(G.plain2_1087, undefined, t227864, uint32_t(1)); });
}
return undefined;
}
// face 128423
Value w15946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95379 = c[0]; Value d_95380 = c[1]; 
Value w_95381 = ({ const Value t228337[] = {d_95380}; call(G.reach6_4140, undefined, t228337, uint32_t(1)); });
if (less(w_95381, Value(1.0), 0)) {
return get(({ const Value t228338 = self; ({ const Value t228339[] = {s2_95379, G.P210_4145}; invoke(t228338, NM(81), SITE(142569), t228339, uint32_t(2)); }); }), NM(60), SITE(142570));
}
return Value(({ Value t228348 = ({ double t228347 = ({ Value t228344 = ({ const Value t228340 = self; ({ const Value t228341[] = {add(s2_95379, w_95381)}; invoke(t228340, NM(2335), SITE(142571), t228341, uint32_t(1)); }); }); (num(t228344) - (2.0 * num(({ const Value t228342 = self; ({ const Value t228343[] = {s2_95379}; invoke(t228342, NM(2335), SITE(142572), t228343, uint32_t(1)); }); })))); }); add(Value(t228347), ({ const Value t228345 = self; ({ const Value t228346[] = {Value((num(s2_95379) - num(w_95381)))}; invoke(t228345, NM(2335), SITE(142573), t228346, uint32_t(1)); }); })); }); (num(t228348) / (num(w_95381) * num(w_95381))); }));
}
// slide 128429
Value w15947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95382 = c[0]; Value d_95383 = c[1]; Value a2_95384 = c[2]; 
Value b_95385 = ({ const Value t228349[] = {d_95383}; call(G.glide_4141, undefined, t228349, uint32_t(1)); });
if (less(b_95385, Value(1.0), 0)) {
return Value(0.0);
}

Value q2_95387 = ({ const Value t228350 = self; ({ const Value t228351[] = {add(s2_95382, b_95385)}; invoke(t228350, NM(3374), SITE(142574), t228351, uint32_t(1)); }); }); Value x_95388 = ({ Value t228352 = get(self, NM(1071), SITE(142575)); Value t228353 = get(self, NM(477), SITE(142576)); f15948(t228352, t228353, q2_95387); }); Value z_95389 = ({ Value t228354 = get(self, NM(789), SITE(142577)); Value t228355 = get(self, NM(867), SITE(142578)); f15948(t228354, t228355, q2_95387); });
(void)(q2_95387 = ({ const Value t228356 = self; ({ const Value t228357[] = {Value((num(s2_95382) - num(b_95385)))}; invoke(t228356, NM(3374), SITE(142579), t228357, uint32_t(1)); }); }));
(void)(x_95388 = Value(({ Value t228360 = x_95388; (num(t228360) - num(({ Value t228358 = get(self, NM(1071), SITE(142580)); Value t228359 = get(self, NM(477), SITE(142581)); f15948(t228358, t228359, q2_95387); }))); })));
(void)(z_95389 = Value(({ Value t228363 = z_95389; (num(t228363) - num(({ Value t228361 = get(self, NM(789), SITE(142582)); Value t228362 = get(self, NM(867), SITE(142583)); f15948(t228361, t228362, q2_95387); }))); })));
Value p_95390 = ({ const Value t228364 = self; ({ const Value t228365[] = {s2_95382, G.P210_4145}; invoke(t228364, NM(81), SITE(142584), t228365, uint32_t(2)); }); });
return Value(({ double t228370 = (({ double t228367 = ({ Value t228366 = x_95388; (num(t228366) / (2.0 * num(b_95385))); }); (t228367 - num(get(p_95390, NM(7), SITE(142585)))); }) * std::sin(num(a2_95384))); (t228370 - (({ double t228369 = ({ Value t228368 = z_95389; (num(t228368) / (2.0 * num(b_95385))); }); (t228369 - num(get(p_95390, NM(493), SITE(142586)))); }) * std::cos(num(a2_95384)))); }));
}
// store 131015
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96291 = c[0]; Value sc_96292 = c[1]; Value L5_96293 = c[2]; Value i_96294 = c[3]; 
const Value t229688 = T6_96291; needObject(t229688); Value a2_96295 = get(t229688, NM(60), SITE(143490)); Value box11_96296 = get(t229688, NM(476), SITE(143491)); double m3_96297 = (num(get(i_96294, NM(103), SITE(143492))) - 11.6); double O2_96298 = 30.0; Value wood5_96299 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_96300 = (num(({ const Value t229689 = global(NM(14), SITE(143493)); ({ Arr* t229690 = array(1); spread(t229690, ({ const Value t229691 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t229692[] = {Value(function(w16128, "", 1, {T6_96291, Value(m3_96297), Value(O2_96298)}, 2))}; invoke(t229691, NM(206), SITE(143494), t229692, uint32_t(1)); }); })); const Value t229690r = invoke(t229689, NM(134), SITE(143495), t229690->a, uint32_t(t229690->n)); keep(t229690); t229690r; }); })) - 0.2);
for (Walk t229693(listed({Value((-1.25)), Value(1.25)})); t229693.next();) { Value x_96305 = t229693.now();
for (Walk t229694(listed({Value((-1.25)), Value(1.25)})); t229694.next();) { Value z_96306 = t229694.now();
(void)({ const Value t229695[] = {Value((num(add(Value(m3_96297), x_96305)) - 0.1)), add(add(Value(m3_96297), x_96305), Value(0.1)), Value((num(add(Value(O2_96298), z_96306)) - 0.1)), add(add(Value(O2_96298), z_96306), Value(0.1)), Value(g_96300), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box11_96296, undefined, t229695, uint32_t(7)); });
}
}
for (Walk t229696(listed({Value((-1.25)), Value(1.25)})); t229696.next();) { Value z_96307 = t229696.now();
(void)({ const Value t229697[] = {L5_96293, a2_96295, listed({Value((m3_96297 - 1.25)), add(Value(O2_96298), z_96307), Value(0.4)}), listed({Value((m3_96297 + 1.25)), add(Value(O2_96298), z_96307), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_4274, undefined, t229697, uint32_t(6)); });
}
double N8_96301 = 8.0;
{ double e_96311 = 0.0;
for (; (e_96311 < N8_96301); (e_96311 = (e_96311 + 1.0))) {
{
Value k_96312 = ({ Value t229699 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t229699, e_96311); });
(void)({ const Value t229700 = L5_96293; ({ const Value t229701[] = {f16130((e_96311 + 1.0), 1.65, 5.0, a2_96295, m3_96297, N8_96301, O2_96298), f16130(e_96311, 1.65, 5.0, a2_96295, m3_96297, N8_96301, O2_96298), f16130(e_96311, 1.65, 7.7, a2_96295, m3_96297, N8_96301, O2_96298), f16130((e_96311 + 1.0), 1.65, 7.7, a2_96295, m3_96297, N8_96301, O2_96298), ({ const Value t229702[] = {wood5_96299, k_96312}; call(G.dim6_4271, undefined, t229702, uint32_t(2)); }), Value(3.0)}; invoke(t229700, NM(1749), SITE(143496), t229701, uint32_t(6)); }); });
(void)({ const Value t229703 = L5_96293; ({ const Value t229704[] = {f16130((e_96311 + 1.0), 1.85, 7.6, a2_96295, m3_96297, N8_96301, O2_96298), f16130(e_96311, 1.85, 7.6, a2_96295, m3_96297, N8_96301, O2_96298), ({ const Value t229705[] = {Value(m3_96297), Value(O2_96298), Value(9.0)}; call(a2_96295, undefined, t229705, uint32_t(3)); }), ({ const Value t229706[] = {Value(m3_96297), Value(O2_96298), Value(9.0)}; call(a2_96295, undefined, t229706, uint32_t(3)); }), ({ const Value t229707 = sc_96292; ({ const Value t229708[] = {({ const Value t229709[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_96312}; call(G.dim6_4271, undefined, t229709, uint32_t(2)); })}; invoke(t229707, NM(584), SITE(143497), t229708, uint32_t(1)); }); }), Value(3.0)}; invoke(t229703, NM(1749), SITE(143498), t229704, uint32_t(6)); }); });
}
} }
return undefined;
}
// at 132634
Value w16221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96785 = c[0]; Value d_96786 = c[1]; 
(void)({ const Value t230320 = listed({X_96785, d_96786}); set(self, NM(127), t230320, SITE(143906)); t230320; });
return self;
}
// tyres 133443
Value w16310(const Call& c) { (void)c;   const Value lime_97414 = c.fn->held_()[0]; const Value K2_97410 = c.fn->held_()[1]; const Value a2_97411 = c.fn->held_()[2]; const Value b_97412 = c.fn->held_()[3]; const Value g_97413 = c.fn->held_()[4]; const Value S44_97416 = c.fn->held_()[5];  Value A3_97462 = c[0]; Value B14_97463 = c[1]; 
return f16303(A3_97462, B14_97463, 0.74, Value(function(w16311, "", 3, {lime_97414, K2_97410}, 2)), a2_97411, b_97412, g_97413, S44_97416);
}
// P15 133572
Value f16332(double u_97573, double v_97574, double z_97575, Value e_97569, Value D11_97564) { Globals& G = *now_; 
return (truthy(e_97569) ? listed({Value(((num(get(G.TOWER3_4398, NM(477), SITE(144587))) - 0.02) - z_97575)), add(get(G.TOWER3_4398, NM(8), SITE(144588)), Value(v_97574)), Value((num(add(D11_97564, get(G.TOWER3_4398, NM(664), SITE(144589)))) - u_97573))}) : listed({add(({ Value t231838 = get(G.TOWER3_4398, NM(477), SITE(144590)); add(t231838, get(G.TOWER3_4398, NM(220), SITE(144591))); }), Value(u_97573)), add(get(G.TOWER3_4398, NM(8), SITE(144592)), Value(v_97574)), Value(((num(D11_97564) - 0.02) - z_97575))}));
}
// build 134343
Value w16375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97828 = c[0]; Value X_97829 = c[1]; Value near15_97830 = c[2]; Value s2_97831 = c[3]; 
Value n3_97832 = get(K2_97828, NM(126), SITE(145196)); Value shell5_97833 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near15_97830, Value(0.3), 1)) {
{
(void)({ const Value t232959 = K2_97828; ({ const Value t232960[] = {add(X_97829, Value(12.0)), Value(3.0)}; invoke(t232959, NM(81), SITE(145197), t232960, uint32_t(2)); }); });
(void)({ const Value t232961 = K2_97828; ({ const Value t232962[] = {Value((num(X_97829) - 4.0)), add(X_97829, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_97833}; invoke(t232961, NM(476), SITE(145198), t232962, uint32_t(7)); }); });
(void)({ const Value t232963 = K2_97828; ({ const Value t232964[] = {Value((num(X_97829) - 4.0)), add(X_97829, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t232963, NM(621), SITE(145199), t232964, uint32_t(6)); }); });
(void)({ const Value t232965 = K2_97828; ({ const Value t232966[] = {Value((num(X_97829) - 4.0)), add(X_97829, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t232965, NM(621), SITE(145200), t232966, uint32_t(6)); }); });
(void)({ const Value t232967 = K2_97828; ({ const Value t232968[] = {Value((num(X_97829) - 4.0)), add(X_97829, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_4379, NM(458), SITE(145201)), Value(2.0)}; invoke(t232967, NM(621), SITE(145202), t232968, uint32_t(7)); }); });
(void)({ const Value t232969 = K2_97828; ({ const Value t232970[] = {Value((num(X_97829) - 4.0)), add(X_97829, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t232971[] = {shell5_97833, Value(1.05)}; call(G.dim10_4378, undefined, t232971, uint32_t(2)); })}; invoke(t232969, NM(700), SITE(145203), t232970, uint32_t(7)); }); });
(void)({ const Value t232972 = K2_97828; ({ const Value t232973[] = {Value((num(X_97829) - 4.0)), add(X_97829, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t232974[] = {shell5_97833, Value(0.82)}; call(G.dim10_4378, undefined, t232974, uint32_t(2)); })}; invoke(t232972, NM(700), SITE(145204), t232973, uint32_t(7)); }); });
(void)({ const Value t232975 = K2_97828; ({ const Value t232976[] = {Value((num(X_97829) - 4.0)), add(X_97829, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_97833}; invoke(t232975, NM(621), SITE(145205), t232976, uint32_t(6)); }); });
(void)({ const Value t232977 = near15_97830; set(K2_97828, NM(280), t232977, SITE(145206)); t232977; });
{ double r4_97834 = 0.0;
for (; (r4_97834 < 2.0); (r4_97834 = (r4_97834 + 1.0))) {
(void)({ const Value t232979 = K2_97828; ({ const Value t232980[] = {Value((num(X_97829) - 3.6)), add(X_97829, Value(29.6)), Value((5.6 - (r4_97834 * 1.4))), Value((1.75 - (r4_97834 * 0.45)))}; invoke(t232979, NM(3395), SITE(145207), t232980, uint32_t(4)); }); });
} }
(void)({ const double t232981 = 1.0; set(K2_97828, NM(280), Value(t232981), SITE(145208)); t232981; });
{ double i_97835 = 0.0;
for (; (i_97835 < 9.0); (i_97835 = (i_97835 + 1.0))) {
{
double a2_97836 = ({ double t232983 = (num(X_97829) - 4.0); (t232983 + (i_97835 * 4.25)); });
(void)({ const Value t232984 = K2_97828; ({ const Value t232985[] = {Value((a2_97836 - 0.1)), Value((a2_97836 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_97833}; invoke(t232984, NM(476), SITE(145209), t232985, uint32_t(7)); }); });
}
} }
(void)({ const Value t232986 = get(K2_97828, NM(197), SITE(145210)); ({ const Value t232987[] = {made(SHAPE(2251), {add(X_97829, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t232986, NM(2), SITE(145211), t232987, uint32_t(1)); }); });
}
} else {
if (({ double t232988 = Jmod((Jmod(num(n3_97832), 4.0) + 4.0), 4.0); (t232988 == (less(s2_97831, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t232989 = K2_97828; ({ const Value t232990[] = {add(X_97829, Value(8.0)), Value(14.0)}; invoke(t232989, NM(81), SITE(145212), t232990, uint32_t(2)); }); });
(void)({ const Value t232991 = K2_97828; ({ const Value t232992[] = {add(X_97829, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_97833}; invoke(t232991, NM(725), SITE(145213), t232992, uint32_t(6)); }); });
{ double i_97837 = 0.0;
for (; (i_97837 < 6.0); (i_97837 = (i_97837 + 1.0))) {
{
double t_97838 = (((i_97837 / 6.0) * M_PI) * 2.0); double u_97839 = (t_97838 + (M_PI / 3.0));
(void)({ const Value t232994 = K2_97828; ({ const Value t232995[] = {listed({listed({add(add(X_97829, Value(8.0)), Value((3.0 * std::cos(t_97838)))), Value((5.0 + (3.0 * std::sin(t_97838)))), Value((13.0 - 0.4))}), listed({add(add(X_97829, Value(8.0)), Value((3.0 * std::cos(u_97839)))), Value((5.0 + (3.0 * std::sin(u_97839)))), Value((13.0 - 0.4))}), listed({add(X_97829, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_97829, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t232996[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_97837)))}; call(G.dim10_4378, undefined, t232996, uint32_t(2)); })}; invoke(t232994, NM(169), SITE(145214), t232995, uint32_t(2)); }); });
}
} }
(void)({ const Value t232997 = K2_97828; ({ const Value t232998[] = {add(X_97829, Value(8.0)), Value(5.0), Value(13.8), add(X_97829, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_4379, NM(1847), SITE(145215))}; invoke(t232997, NM(146), SITE(145216), t232998, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_97832), 4.0) == 2.0)) {
{
{ double i_97840 = 0.0;
for (; (i_97840 < 3.0); (i_97840 = (i_97840 + 1.0))) {
{
(void)({ const Value t233000 = K2_97828; ({ const Value t233001[] = {({ Value t233002 = add(X_97829, Value(4.0)); add(t233002, Value((i_97840 * 7.0))); }), Value(13.0)}; invoke(t233000, NM(81), SITE(145217), t233001, uint32_t(2)); }); });
(void)({ const Value t233003 = K2_97828; ({ const Value t233004[] = {({ Value t233005 = add(X_97829, Value(4.0)); add(t233005, Value((i_97840 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_4379, NM(1847), SITE(145218))}; invoke(t233003, NM(725), SITE(145219), t233004, uint32_t(6)); }); });
(void)({ const Value t233006 = K2_97828; ({ const Value t233007[] = {({ Value t233008 = add(X_97829, Value(1.2)); add(t233008, Value((i_97840 * 7.0))); }), ({ Value t233009 = add(X_97829, Value(6.8)); add(t233009, Value((i_97840 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t233006, NM(700), SITE(145220), t233007, uint32_t(7)); }); });
{ double j_97841 = 1.0;
for (; (j_97841 < 4.0); (j_97841 = (j_97841 + 1.0))) {
(void)({ const Value t233011 = K2_97828; ({ const Value t233012[] = {({ Value t233014 = ({ Value t233013 = add(X_97829, Value(1.2)); add(t233013, Value((i_97840 * 7.0))); }); add(t233014, Value((j_97841 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t233016 = ({ Value t233015 = add(X_97829, Value(1.24)); add(t233015, Value((i_97840 * 7.0))); }); add(t233016, Value((j_97841 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t233011, NM(146), SITE(145221), t233012, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_97832), 2.0) == 0.0)) {
(void)({ const Value t233017 = K2_97828; ({ const Value t233018[] = {Value((num(X_97829) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(1033), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t233017, NM(745), SITE(145222), t233018, uint32_t(4)); }); });
}
return undefined;
}
// box 135198
Value w16407(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_97937 = c.fn->held_()[0]; const Value a2_97940 = c.fn->held_()[1]; const Value sc_97936 = c.fn->held_()[2]; const Value out10_97939 = c.fn->held_()[3]; const Value at19_97938 = c.fn->held_()[4];  Value s0_97962 = c[0]; Value s1_97963 = c[1]; Value o0_97964 = c[2]; Value o1_97965 = c[3]; Value y02_97966 = c[4]; Value y12_97967 = c[5]; Value c2_97968 = c[6]; Value t233178 = c[7]; if (t233178.undef()) t233178 = Value(3.0); Value k_97969 = t233178; Value t233179 = c[8]; if (t233179.undef()) t233179 = Value(0.0); Value lamps4_97970 = t233179; 
(void)({ const Value t233180 = L5_97937; ({ const Value t233181[] = {f16403(s0_97962, o0_97964, y02_97966, sc_97936, out10_97939, at19_97938), f16403(s0_97962, o1_97965, y02_97966, sc_97936, out10_97939, at19_97938), f16403(s0_97962, o1_97965, y12_97967, sc_97936, out10_97939, at19_97938), f16403(s0_97962, o0_97964, y12_97967, sc_97936, out10_97939, at19_97938), f16405(c2_97968, 0.86, k_97969), k_97969}; invoke(t233180, NM(1749), SITE(145336), t233181, uint32_t(6)); }); });
(void)({ const Value t233182 = L5_97937; ({ const Value t233183[] = {f16403(s1_97963, o1_97965, y02_97966, sc_97936, out10_97939, at19_97938), f16403(s1_97963, o0_97964, y02_97966, sc_97936, out10_97939, at19_97938), f16403(s1_97963, o0_97964, y12_97967, sc_97936, out10_97939, at19_97938), f16403(s1_97963, o1_97965, y12_97967, sc_97936, out10_97939, at19_97938), f16405(c2_97968, 0.7, k_97969), k_97969}; invoke(t233182, NM(1749), SITE(145337), t233183, uint32_t(6)); }); });
(void)({ const Value t233184 = L5_97937; ({ const Value t233185[] = {f16403(s1_97963, o0_97964, y02_97966, sc_97936, out10_97939, at19_97938), f16403(s0_97962, o0_97964, y02_97966, sc_97936, out10_97939, at19_97938), f16403(s0_97962, o0_97964, y12_97967, sc_97936, out10_97939, at19_97938), f16403(s1_97963, o0_97964, y12_97967, sc_97936, out10_97939, at19_97938), f16405(c2_97968, 0.76, k_97969), k_97969}; invoke(t233184, NM(1749), SITE(145338), t233185, uint32_t(6)); }); });
if (less(y12_97967, Value(0.5), 1)) {
(void)({ const Value t233186 = L5_97937; ({ const Value t233187[] = {f16403(s0_97962, o1_97965, y02_97966, sc_97936, out10_97939, at19_97938), f16403(s1_97963, o1_97965, y02_97966, sc_97936, out10_97939, at19_97938), f16403(s1_97963, o1_97965, y12_97967, sc_97936, out10_97939, at19_97938), f16403(s0_97962, o1_97965, y12_97967, sc_97936, out10_97939, at19_97938), f16405(c2_97968, 0.92, k_97969), k_97969}; invoke(t233186, NM(1749), SITE(145339), t233187, uint32_t(6)); }); });
}
(void)({ const Value t233188 = L5_97937; ({ const Value t233189[] = {f16403(s0_97962, o0_97964, y12_97967, sc_97936, out10_97939, at19_97938), f16403(s0_97962, o1_97965, y12_97967, sc_97936, out10_97939, at19_97938), f16403(s1_97963, o1_97965, y12_97967, sc_97936, out10_97939, at19_97938), f16403(s1_97963, o0_97964, y12_97967, sc_97936, out10_97939, at19_97938), f16405(c2_97968, 1.05, k_97969), k_97969}; invoke(t233188, NM(1749), SITE(145340), t233189, uint32_t(6)); }); });
if (truthy(({ const bool t233190 = less(y02_97966, Value(1.0), 1); !t233190 ? Value(t233190) : lamps4_97970; }))) {
{
double x_97971 = ((num(s1_97963) - num(s0_97962)) / 2.0);
(void)({ const Value t233191[] = {made(SHAPE(2275), {a2_97940}), L5_97937, add(s0_97962, Value(x_97971)), listed({listed({Value(x_97971), o0_97964}), listed({Value(x_97971), o1_97965}), listed({Value((-x_97971)), o1_97965}), listed({Value((-x_97971)), o0_97964})}), Value(function(w16408, "", 0, {y02_97966}, 2)), c2_97968, listed({Value((-x_97971)), Value(x_97971), o0_97964, o1_97965}), lamps4_97970}; call(G.soffit_4276, undefined, t233191, uint32_t(8)); });
}
} else {
if (less(y02_97966, Value(1.0), 1)) {
(void)({ const Value t233192 = L5_97937; ({ const Value t233193[] = {f16403(s1_97963, o0_97964, y02_97966, sc_97936, out10_97939, at19_97938), f16403(s1_97963, o1_97965, y02_97966, sc_97936, out10_97939, at19_97938), f16403(s0_97962, o1_97965, y02_97966, sc_97936, out10_97939, at19_97938), f16403(s0_97962, o0_97964, y02_97966, sc_97936, out10_97939, at19_97938), f16405(c2_97968, (equal(k_97969, Value(3.0)) ? 0.95 : 0.55), k_97969), (equal(k_97969, Value(3.0)) ? Value(G.CEIL_4275) : k_97969)}; invoke(t233192, NM(1749), SITE(145341), t233193, uint32_t(6)); }); });
}
}
return undefined;
}
// function 135713
Value w16445(const Call& c) { (void)c;   const Value s2_98105 = c.fn->held_()[0];  Value i_98106 = c[0]; 
return Value((less(s2_98105, Value((num(get(i_98106, NM(103), SITE(145638))) - 6.0)), 1) && less(s2_98105, add(get(i_98106, NM(101), SITE(145639)), Value(6.0)), 0)));
}
// function 136071
Value w16517(const Call& c) { (void)c;     Value f3_98459 = c[0]; 
return add(get(f3_98459, NM(1788), SITE(146001)), Value(0.8));
}
// function 136129
Value w16527(const Call& c) { (void)c;     Value v_98513 = c[0]; 
return Value((num(v_98513) / 255.0));
}
// rails 136565
Value w16658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99171 = c[0]; Value h4_99172 = c[1]; Value Q6_99173 = c[2]; Value l_99174 = c[3]; const Value t235052 = c[4]; needObject(t235052); Value z_99175 = get(t235052, NM(493), SITE(146499)); 
const Value t235053 = k_99171; needObject(t235053); Value band7_99176 = get(t235053, NM(417), SITE(146500)); Value fine2_99177 = get(t235053, NM(285), SITE(146501)); Value m3_99178 = ({ const Value t235054 = l_99174; ({ const Value t235055[] = {Value(function(w16659, "", 1, {h4_99172}, 2))}; invoke(t235054, NM(70), SITE(146502), t235055, uint32_t(1)); }); });
if ((!truthy(fine2_99177) || less(lengthOf(m3_99178, SITE(146503)), Value(2.0), 0))) {
return undefined;
}
Value o_99179 = Value(function(w16660, "o", 1, {Q6_99173, z_99175, self}, 2));
for (Walk t235056(listed({Value(0.85), Value(1.35)})); t235056.next();) { Value u_99183 = t235056.now();
(void)({ const Value t235057[] = {m3_99178, o_99179, u_99183, o_99179, add(u_99183, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3432), SITE(146504))}; call(band7_99176, undefined, t235057, uint32_t(7)); });
}
(void)({ const Value t235058[] = {m3_99178, o_99179, Value(0.1), o_99179, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3432), SITE(146505))}; call(band7_99176, undefined, t235058, uint32_t(7)); });
double s0_99180 = (std::ceil((num(element(m3_99178, 0.0)) / 5.0)) * 5.0);
{ Value s2_99184 = (less(Value(s0_99180), ({ const Value t235060 = m3_99178; ({ const Value t235061[] = {Value((-1.0))}; invoke(t235060, NM(81), SITE(146506), t235061, uint32_t(1)); }); }), 0) ? Value(s0_99180) : element(m3_99178, 0.0));
for (; ({ Value t235064 = s2_99184; less(t235064, ({ const Value t235062 = m3_99178; ({ const Value t235063[] = {Value((-1.0))}; invoke(t235062, NM(81), SITE(146507), t235063, uint32_t(1)); }); }), 0); }); (void)(s2_99184 = add(s2_99184, Value(5.0)))) {
(void)({ const Value t235065 = get(k_99171, NM(1245), SITE(146508)); ({ const Value t235066[] = {get(k_99171, NM(207), SITE(146509)), ({ const Value t235067 = k_99171; ({ const Value t235068[] = {s2_99184}; invoke(t235067, NM(586), SITE(146510), t235068, uint32_t(1)); }); }), Value(function(w16661, "", 3, {k_99171}, 2)), ({ const Value t235069[] = {({ const Value t235070 = k_99171; ({ const Value t235071[] = {s2_99184}; invoke(t235070, NM(586), SITE(146511), t235071, uint32_t(1)); }); })}; call(o_99179, undefined, t235069, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3432), SITE(146512))}; invoke(t235065, NM(1097), SITE(146513), t235066, uint32_t(10)); }); });
} }
return undefined;
}
// free 136666
Value w16680(const Call& c) { (void)c;      
return undefined;
}
// drop 136734
Value w16688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(146709)))) {
(void)({ const Value t235294 = get(get(self, NM(1416), SITE(146710)), NM(522), SITE(146711)); ({ const Value t235295[] = {get(self, NM(174), SITE(146712))}; invoke(t235294, NM(1135), SITE(146713), t235295, uint32_t(1)); }); });
}
(void)({ const Value t235296 = null; set(self, NM(174), t235296, SITE(146714)); t235296; });
return undefined;
}
// look 136739
Value w16689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99351 = (truthy(get(get(self, NM(806), SITE(146729)), NM(1710), SITE(146730))) ? (less(get(get(self, NM(806), SITE(146719)), NM(271), SITE(146720)), Value(0.0), 1) ? Value((num(get(get(self, NM(806), SITE(146715)), NM(60), SITE(146716))) - 20.0)) : add(get(get(self, NM(806), SITE(146717)), NM(129), SITE(146718)), Value(20.0))) : (({ Value t235298 = get(get(self, NM(806), SITE(146727)), NM(60), SITE(146728)); !equal(t235298, ({ 0.0; undefined; })); }) ? Value((num(({ Value t235297 = get(get(self, NM(806), SITE(146721)), NM(60), SITE(146722)); add(t235297, get(get(self, NM(806), SITE(146723)), NM(129), SITE(146724))); })) / 2.0)) : get(get(self, NM(806), SITE(146725)), NM(331), SITE(146726)))); Value n3_99352 = ({ const Value t235299 = get(self, NM(1416), SITE(146731)); ({ const Value t235300[] = {s2_99351}; invoke(t235299, NM(3435), SITE(146732), t235300, uint32_t(1)); }); });
if ((std::fabs((num(n3_99352) - num(get(self, NM(126), SITE(146733))))) > 0.04)) {
{
(void)({ const Value t235301 = n3_99352; set(self, NM(126), t235301, SITE(146734)); t235301; });
if (truthy(get(self, NM(2097), SITE(146735)))) {
(void)({ const Value t235304 = ({ const Value t235302 = get(self, NM(100), SITE(146736)); ({ const Value t235303[] = {Value(function(w16690, "", 1, {}, 2))}; invoke(t235302, NM(70), SITE(146737), t235303, uint32_t(1)); }); }); set(self, NM(1756), t235304, SITE(146738)); t235304; });
}
}
}
return undefined;
}
// mesh 136946
Value w16706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99453 = c[0]; Value out10_99454 = c[1]; Value i_99455 = c[2]; 
Value V5_99456 = Value(array()); Value N8_99457 = get(self, NM(3436), SITE(146983)); Value NH2_99458 = get(self, NM(3437), SITE(146984)); Value T6_99459 = get(self, NM(1416), SITE(146985)); double o0_99460 = (({ Value t235533 = get(i_99455, NM(152), SITE(146986)); (num(t235533) * G.CHUNK_4473); }) - 60.0); Value l_99461 = ({ const Value t235541 = ({ const Value t235539 = ({ const Value t235537 = ({ const Value t235536 = ({ const Value t235534 = get(self, NM(425), SITE(146987)); ({ const Value t235535[] = {get(i_99455, NM(152), SITE(146988))}; invoke(t235534, NM(75), SITE(146989), t235535, uint32_t(1)); }); }); truthy(t235536) ? t235536 : Value(array()); }); ({ const Value t235538[] = {Value(function(w16707, "", 1, {}, 2))}; invoke(t235537, NM(70), SITE(146990), t235538, uint32_t(1)); }); }); ({ const Value t235540[] = {Value(function(w16708, "", 1, {Value(o0_99460)}, 2))}; invoke(t235539, NM(16), SITE(146991), t235540, uint32_t(1)); }); }); ({ const Value t235542[] = {Value(function(w16709, "", 2, {}, 2))}; invoke(t235541, NM(78), SITE(146992), t235542, uint32_t(1)); }); });
for (Walk t235543(l_99461); t235543.next();) { const Value t235544 = listOf(t235543.now()); Value e_99466 = element(t235544, 1.0);
{
const Value t235545 = e_99466; needObject(t235545); Value d_99467 = get(t235545, NM(550), SITE(146993)); Value s2_99468 = get(t235545, NM(103), SITE(146994)); Value side8_99469 = get(t235545, NM(271), SITE(146995));
if (truthy(({ const bool t235548 = (less(side8_99469, Value(0.0), 1) && less(get(e_99466, NM(493), SITE(146996)), Value(130.0), 0)); !t235548 ? Value(t235548) : ({ const Value t235546 = get(i_99455, NM(1811), SITE(146997)); ({ const Value t235547[] = {Value(function(w16710, "", 1, {s2_99468}, 2))}; invoke(t235546, NM(73), SITE(146998), t235547, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_99470 = ({ const Value t235549 = sc_99453; ({ const Value t235550[] = {s2_99468, out10_99454}; invoke(t235549, NM(178), SITE(146999), t235550, uint32_t(2)); }); }); bool wall6_99471 = equal(get(d_99467, NM(83), SITE(147000)), TX(1531)); Value lat2_99472 = ({ const Value t235551 = T6_99459; ({ const Value t235552[] = {side8_99469, f3_99470, (wall6_99471 ? Value((num(get(e_99466, NM(493), SITE(147001))) - 33.0)) : get(e_99466, NM(493), SITE(147002)))}; invoke(t235551, NM(677), SITE(147003), t235552, uint32_t(3)); }); }); Value o_99473 = ({ const Value t235553[] = {f3_99470, lat2_99472}; call(G.lay3_4147, undefined, t235553, uint32_t(2)); }); Value x_99474 = ({ Value t235554 = get(f3_99470, NM(7), SITE(147004)); add(t235554, element(o_99473, 0.0)); }); Value z_99475 = ({ Value t235555 = get(f3_99470, NM(493), SITE(147005)); add(t235555, element(o_99473, 1.0)); }); double y_99476 = ({ Value t235556 = get(e_99466, NM(140), SITE(147006)); (num(t235556) - num(get(out10_99454, NM(8), SITE(147007)))); }); const Value t235557 = listOf(get(d_99467, NM(476), SITE(147008))); Value a2_99479 = element(t235557, 0.0); Value b0_99480 = element(t235557, 1.0); Value b_99481 = element(t235557, 2.0); Value t_99482 = element(t235557, 3.0);
if ((!wall6_99471 && !truthy(get(d_99467, NM(1968), SITE(147009))))) {
{
for (Walk t235558(listed({listed({a2_99479, b0_99480}), listed({b_99481, b0_99480}), listed({b_99481, t_99482}), listed({a2_99479, b0_99480}), listed({b_99481, t_99482}), listed({a2_99479, t_99482})})); t235558.next();) { const Value t235559 = listOf(t235558.now()); Value m3_99490 = element(t235559, 0.0); Value h4_99491 = element(t235559, 1.0);
(void)({ const Value t235560 = V5_99456; ({ const Value t235561[] = {x_99474, add(Value(y_99476), h4_99491), z_99475, Value(f16711(m3_99490, d_99467, e_99466, N8_99457)), Value(f16712(h4_99491, d_99467, NH2_99458)), m3_99490, Value(1.0)}; invoke(t235560, NM(2), SITE(147010), t235561, uint32_t(7)); }); });
}
continue;
}
}
Value F6_99483 = Value(function(w16713, "F6", 5, {side8_99469, V5_99456, x_99474, f3_99470, Value(y_99476), z_99475, b0_99480, t_99482, d_99467, e_99466, N8_99457, NH2_99458}, 2));
double deep4_99485 = (equal(get(d_99467, NM(83), SITE(147011)), TX(132)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_99481) - num(a2_99479)) * 0.4)))); double near15_99486 = (less(side8_99469, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_99467, NM(1968), SITE(147012)))) {
for (Walk t235562(get(d_99467, NM(1968), SITE(147013))); t235562.next();) { Value g_99503 = t235562.now();
{
Value m3_99504 = element(g_99503, near15_99486); Value w_99505 = add(m3_99504, Value(({ double t235564 = (less(side8_99469, Value(0.0), 0) ? 1.0 : (-1.0)); (t235564 * Jmin(deep4_99485, (({ Value t235563 = element(g_99503, 3.0); (num(t235563) - num(element(g_99503, 2.0))); }) * 0.9))); })));
(void)({ Value t235565 = listed({m3_99504, Value(deep4_99485), element(g_99503, 0.0), w_99505, Value(0.7)}); Value t235566 = listed({m3_99504, Value(0.02), element(g_99503, 0.0), m3_99504, Value(0.7)}); Value t235567 = listed({m3_99504, Value(0.02), element(g_99503, 1.0), m3_99504, Value(0.7)}); f16714(t235565, t235566, t235567, listed({m3_99504, Value(deep4_99485), element(g_99503, 1.0), w_99505, Value(0.7)}), F6_99483); });
if (equal(get(d_99467, NM(83), SITE(147014)), TX(2299))) {
(void)({ Value t235568 = listed({element(g_99503, 2.0), Value(0.02), add(element(g_99503, 0.0), Value(0.01)), element(g_99503, 2.0), Value(0.42)}); Value t235569 = listed({element(g_99503, 3.0), Value(0.02), add(element(g_99503, 0.0), Value(0.01)), element(g_99503, 3.0), Value(0.42)}); Value t235570 = listed({element(g_99503, 3.0), Value(deep4_99485), add(element(g_99503, 0.0), Value(0.01)), element(g_99503, 3.0), Value(0.42)}); f16714(t235568, t235569, t235570, listed({element(g_99503, 2.0), Value(deep4_99485), add(element(g_99503, 0.0), Value(0.01)), element(g_99503, 2.0), Value(0.42)}), F6_99483); });
}
}
}
}
(void)({ Value t235571 = listed({a2_99479, Value(0.0), b0_99480, a2_99479, Value(1.0)}); Value t235572 = listed({b_99481, Value(0.0), b0_99480, b_99481, Value(1.0)}); Value t235573 = listed({b_99481, Value(0.0), t_99482, b_99481, Value(1.0)}); f16714(t235571, t235572, t235573, listed({a2_99479, Value(0.0), t_99482, a2_99479, Value(1.0)}), F6_99483); });
}
}
return V5_99456;
}
// function 136947
Value w16709(const Call& c) { (void)c;     Value a2_99464 = c[0]; Value b_99465 = c[1]; 
return Value(({ Value t235577 = element(b_99465, 0.0); (num(t235577) - num(element(a2_99464, 0.0))); }));
}
// function 140607
Value w16878(const Call& c) { (void)c;     Value q2_100066 = c[0]; 
return Value((truthy(get(q2_100066, NM(3325), SITE(147824))) ? 1.0 : 0.0));
}
// o 141793
double f17050(Value q2_100957, Value e_100955) { 
return (num(e_100955) * num(add((less(e_100955, Value(0.0), 0) ? get(q2_100957, NM(1784), SITE(149454)) : get(q2_100957, NM(1785), SITE(149455))), Value(0.5))));
}
// function 141845
Value w17061(const Call& c) { (void)c;     Value i_100989 = c[0]; 
return Value(equal(get(i_100989, NM(83), SITE(149530)), TX(61)));
}
// function 141937
Value w17074(const Call& c) { (void)c;   const Value b_101031 = c.fn->held_()[0];  Value q2_101040 = c[0]; 
return Value(({ Value t238802 = get(q2_101040, NM(127), SITE(149650)); less(t238802, add(get(b_101031, NM(207), SITE(149651)), Value(3.5)), 1); }));
}
// U2 141973
Value f17081(Value q2_101087, Box* h4_101073) { 
return listed({element(q2_101087, 0.0), ({ Value t238858 = element(q2_101087, 1.0); add(t238858, h4_101073->v); }), element(q2_101087, 2.0)});
}
// function 142104
Value w17109(const Call& c) { (void)c;     Value g_101240 = c[0]; 
return Value(!equal(get(g_101240, NM(83), SITE(149972)), Value(2.0)));
}
// function 142107
Value w17111(const Call& c) { (void)c;   const Value i_101241 = c.fn->held_()[0]; const Value s2_101242 = c.fn->held_()[1]; const Value f3_101244 = c.fn->held_()[2];  Value o_101246 = c[0]; 
return Value(((!equal(o_101246, i_101241) && less(get(o_101246, NM(103), SITE(149977)), Value(Jmax(num(s2_101242), num(f3_101244))), 0)) && less(get(o_101246, NM(101), SITE(149978)), Value(Jmin(num(s2_101242), num(f3_101244))), 1)));
}
// function 142263
Value w17139(const Call& c) { (void)c;     Value q2_101419 = c[0]; 
return ({ const Value t239485 = get(q2_101419, NM(1109), SITE(150184)); truthy(t239485) ? t239485 : Value(0.0); });
}
// terrace 142833
Value w17204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101911 = c[0]; Value out10_101912 = c[1]; 
Value c2_101913 = get(i_101911, NM(1820), SITE(151512)); Value L5_101914 = ({ const Value t240602[] = {Value(60.0)}; construct(G.Heap_4714, t240602, uint32_t(1)); }); Value sg_101915 = get(i_101911, NM(271), SITE(151513)); Value F6_101916 = get(i_101911, NM(191), SITE(151514)); double x02_101917 = (num(({ Value t240603 = get(i_101911, NM(677), SITE(151515)); add(t240603, get(c2_101913, NM(321), SITE(151516))); })) - 0.5); Value x12_101918 = add(({ Value t240604 = get(i_101911, NM(677), SITE(151517)); add(t240604, get(c2_101913, NM(322), SITE(151518))); }), Value(0.5)); Value p0_101919 = ({ const Value t240605 = self; ({ const Value t240606[] = {get(i_101911, NM(477), SITE(151519)), out10_101912}; invoke(t240605, NM(178), SITE(151520), t240606, uint32_t(2)); }); }); Value C7_101920 = ({ const Value t240607 = self; ({ const Value t240608[] = {get(({ const Value t240609 = self; ({ const Value t240610[] = {get(i_101911, NM(477), SITE(151521)), ({ const Value t240611 = self; ({ const Value t240612[] = {p0_101919, get(i_101911, NM(677), SITE(151522))}; invoke(t240611, NM(1807), SITE(151523), t240612, uint32_t(2)); }); }), F6_101916, sg_101915}; invoke(t240609, NM(1787), SITE(151524), t240610, uint32_t(4)); }); }), NM(186), SITE(151525))}; invoke(t240607, NM(584), SITE(151526), t240608, uint32_t(1)); }); });
Value land2_101922 = Value(function(w17206, "land2", 2, {out10_101912, sg_101915, self}, 2)); Value pt_101923 = Value(function(w17207, "pt", 3, {out10_101912, self}, 2)); Value W9_101924 = Value(function(w17208, "W9", 2, {}, 2));
double n3_101926 = 6.0; double near15_101927 = (num(get(i_101911, NM(477), SITE(151527))) - 1.6); Value far8_101928 = add(get(i_101911, NM(477), SITE(151528)), Value(7.0));
{ double e_101954 = 0.0;
for (; (e_101954 < n3_101926); (e_101954 = (e_101954 + 1.0))) {
{
Value a2_101955 = ({ const Value t240614[] = {Value(x02_101917), x12_101918, Value((e_101954 / n3_101926))}; call(G.mix3_265, undefined, t240614, uint32_t(3)); }); Value b_101956 = ({ const Value t240615[] = {Value(x02_101917), x12_101918, Value(((e_101954 + 1.0) / n3_101926))}; call(G.mix3_265, undefined, t240615, uint32_t(3)); });
(void)({ Value t240616 = listed({Value(near15_101927), a2_101955, F6_101916}); Value t240617 = listed({Value(near15_101927), b_101956, F6_101916}); Value t240618 = listed({far8_101928, b_101956, F6_101916}); f17209(t240616, t240617, t240618, listed({far8_101928, a2_101955, F6_101916}), 1.03, L5_101914, pt_101923, C7_101920, W9_101924); });
(void)({ Value t240619 = f17211(Value(near15_101927), a2_101955, (-1.0), Value(0.0), F6_101916, land2_101922); Value t240620 = f17211(Value(near15_101927), b_101956, (-1.0), Value(0.0), F6_101916, land2_101922); Value t240621 = listed({Value(near15_101927), b_101956, F6_101916}); f17209(t240619, t240620, t240621, listed({Value(near15_101927), a2_101955, F6_101916}), 0.9, L5_101914, pt_101923, C7_101920, W9_101924); });
}
} }
for (Walk t240622(listed({listed({Value(x02_101917), Value((-1.0))}), listed({x12_101918, Value(1.0)})})); t240622.next();) { const Value t240623 = listOf(t240622.now()); Value x_101957 = element(t240623, 0.0); Value d_101958 = element(t240623, 1.0);
{
Value a2_101959 = f17211(Value(near15_101927), x_101957, 0.0, d_101958, F6_101916, land2_101922); Value b_101960 = f17211(far8_101928, x_101957, 0.0, d_101958, F6_101916, land2_101922);
(void)({ Value t240624 = listed({far8_101928, x_101957, F6_101916}); Value t240625 = listed({Value(near15_101927), x_101957, F6_101916}); f17209(a2_101959, b_101960, t240624, t240625, (less(d_101958, Value(0.0), 0) ? 0.84 : 0.98), L5_101914, pt_101923, C7_101920, W9_101924); });
Value q2_101961 = f17211(Value(near15_101927), x_101957, (-1.0), Value(0.0), F6_101916, land2_101922);
(void)({ Value t240626 = listed({Value(near15_101927), x_101957, F6_101916}); f17209(q2_101961, a2_101959, t240626, listed({Value(near15_101927), x_101957, F6_101916}), 0.88, L5_101914, pt_101923, C7_101920, W9_101924); });
}
}
(void)({ const Value t240630 = ({ const Value t240627 = get(self, NM(522), SITE(151529)); ({ const Value t240628[] = {TX(1968), ({ const Value t240629 = L5_101914; invoke(t240629, NM(235), SITE(151530), nullptr, uint32_t(0)); })}; invoke(t240627, NM(1889), SITE(151531), t240628, uint32_t(2)); }); }); set(i_101911, NM(568), t240630, SITE(151532)); t240630; });
return undefined;
}
// want 143010
Value w17234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102167 = c[0]; Value most2_102168 = c[1]; Value t240957 = c[2]; if (t240957.undef()) t240957 = Value(0.0); Value lead_102169 = t240957; 
if (truthy(({ const Value t240958 = lengthOf(get(get(self, NM(268), SITE(151812)), NM(3377), SITE(151813)), SITE(151814)); !truthy(t240958) ? t240958 : Value(!truthy(get(self, NM(1567), SITE(151815)))); }))) {
return ({ const Value t240959 = get(self, NM(268), SITE(151816)); ({ const Value t240960[] = {Value(4.0)}; invoke(t240959, NM(1544), SITE(151817), t240960, uint32_t(1)); }); });
}
Box* n3_102170 = box(Value(0.0));
Value ring7_102171 = Value(function(w17235, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_102170), 0), most2_102168, self}, 2));
Value S44_102172 = add(s2_102167, Value(Jmax(0.0, num(lead_102169)))); double B14_102173 = ((num(s2_102167) - 30.0) + Jmin(0.0, num(lead_102169)));
(void)({ const Value t240961[] = {get(self, NM(450), SITE(151818)), Value(std::floor((B14_102173 / G.PIECE_4679))), Value(std::floor(({ Value t240962 = add(S44_102172, Value(700.0)); (num(t240962) / G.PIECE_4679); }))), Value(function(w17236, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102171, undefined, t240961, uint32_t(5)); });
(void)({ const Value t240963[] = {get(self, NM(53), SITE(151819)), Value(std::floor((B14_102173 / G.WOOD7_4683))), Value(std::floor(({ Value t240964 = add(S44_102172, Value(900.0)); (num(t240964) / G.WOOD7_4683); }))), Value(function(w17237, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102171, undefined, t240963, uint32_t(5)); });
double a2_102174 = std::floor((B14_102173 / G.PIECE_4679)); double e_102175 = ({ double t240966 = std::ceil(({ Value t240965 = add(S44_102172, Value(G.SEE2_4680)); (num(t240965) / G.DEEP4_4681); })); (t240966 * G.DEEP4_4681); });
(void)({ const Value t240967[] = {get(self, NM(450), SITE(151820)), Value(a2_102174), Value(((e_102175 / G.PIECE_4679) - 1.0)), Value(function(w17238, "", 1, {self}, 2))}; call(ring7_102171, undefined, t240967, uint32_t(4)); });
(void)({ const Value t240968[] = {get(self, NM(62), SITE(151821)), Value(std::floor(({ Value t240969 = add(s2_102167, Value(G.SEE2_4680)); (num(t240969) / G.DEEP4_4681); }))), Value(std::floor(({ Value t240970 = add(S44_102172, Value(G.FAR9_4682)); (num(t240970) / G.DEEP4_4681); }))), Value(function(w17239, "", 1, {self}, 2))}; call(ring7_102171, undefined, t240968, uint32_t(4)); });
(void)({ const Value t240971[] = {get(self, NM(53), SITE(151822)), Value(std::floor((B14_102173 / G.WOOD7_4683))), Value(std::floor(({ Value t240972 = add(S44_102172, Value(G.TREES3_4684)); (num(t240972) / G.WOOD7_4683); }))), Value(function(w17240, "", 1, {self}, 2))}; call(ring7_102171, undefined, t240971, uint32_t(4)); });
return n3_102170->v;
}
// function 143681
Value w17305(const Call& c) { (void)c;     Value __102497 = c[0]; Value i_102498 = c[1]; 
return Value(double(i32(num(i_102498)) & i32(1.0)));
}
// norm2 144994
Value w17323(const Call& c) { (void)c;     Value v_102558 = c[0]; 
double g_102559 = num(({ const Value t242116 = ({ const Value t242114 = global(NM(14), SITE(152950)); ({ Arr* t242115 = array(1); spread(t242115, v_102558); const Value t242115r = invoke(t242114, NM(1881), SITE(152951), t242115->a, uint32_t(t242115->n)); keep(t242115); t242115r; }); }); truthy(t242116) ? t242116 : Value(1.0); }));
return ({ const Value t242117 = v_102558; ({ const Value t242118[] = {Value(function(w17324, "", 1, {Value(g_102559)}, 2))}; invoke(t242117, NM(16), SITE(152952), t242118, uint32_t(1)); }); });
}
// function 145474
Value w17414(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_102909 = c[0]; 
return Value((!truthy(({ const Value t242753 = get(i_102909, NM(1890), SITE(153457)); !truthy(t242753) ? t242753 : Value(!truthy(get(i_102909, NM(1072), SITE(153458)))); })) && ({ Value t242754 = get(i_102909, NM(477), SITE(153459)); less(t242754, Value((num(get(get(self, NM(806), SITE(153460)), NM(103), SITE(153461))) - 55.0)), 1); })));
}
// changed 145868
Value w17447(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103002 = c[0]; Value r4_103003 = c[1]; 
Value l_103004 = element(G.LEVELS3_4795, level2_103002);
return ({ const Value t243150 = ({ const Value t243148 = G.RULES_4792; ({ const Value t243149[] = {Value(function(w17448, "", 1, {}, 2))}; invoke(t243148, NM(16), SITE(153862), t243149, uint32_t(1)); }); }); ({ const Value t243151[] = {Value(function(w17449, "", 1, {l_103004, r4_103003}, 2))}; invoke(t243150, NM(70), SITE(153863), t243151, uint32_t(1)); }); });
}
// function 148628
Value w17671(const Call& c) { (void)c;   const Value z_104313 = c.fn->held_()[0]; const Value m3_104314 = c.fn->held_()[1]; const Value L5_104309 = c.fn->held_()[2]; const double k__104310 = num(c.fn->held_()[3]); const Value S44_104311 = c.fn->held_()[4];  Value e_104320 = c[0]; Value i_104321 = c[1]; 
Value q2_104322 = f17669(e_104320, L5_104309, k__104310, S44_104311);
{ double k_104323 = 0.0;
for (; (k_104323 < 3.0); (k_104323 = (k_104323 + 1.0))) {
(void)({ double t246369 = ({ double t246367 = (num(i_104321) * 4.0); (t246367 + k_104323); }); ({ const double t246368 = (({ Value t246366 = element(q2_104322, k_104323); (num(t246366) - num(element(z_104313, k_104323))); }) / 255.0); put(m3_104314, Value(t246369), Value(t246368)); t246368; }); });
} }
return undefined;
}
// function 149050
Value w17711(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104452 = c.fn->held_()[0]; const Value st6_104417 = c.fn->held_()[1]; const Value s2_104421 = c.fn->held_()[2];   
return ({ const Value t247416 = get(self, NM(505), SITE(157555)); ({ const Value t247417[] = {self, K2_104452, st6_104417, s2_104421}; invoke(t247416, NM(451), SITE(157556), t247417, uint32_t(4)); }); });
}
// stir 149234
Value w17731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104631 = c[0]; Value L5_104632 = c[1]; Value st6_104633 = c[2]; Value s2_104634 = c[3]; Value side8_104635 = c[4]; Value wind_104636 = c[5]; Value time_104637 = c[6]; 
Value C7_104638 = get(self, NM(3161), SITE(157735)); Value T6_104639 = get(self, NM(1556), SITE(157736)); Value W9_104640 = get(self, NM(4), SITE(157737)); Value here3_104641 = get(K2_104631, NM(501), SITE(157738)); Value O2_104642 = get(self, NM(1186), SITE(157739)); Value D11_104643 = ({ const Value t247603[] = {W9_104640}; call(G.dustOf_2526, undefined, t247603, uint32_t(1)); });
(void)({ const Value t247604 = C7_104638; ({ const Value t247605[] = {self}; invoke(t247604, NM(1285), SITE(157740), t247605, uint32_t(1)); }); });
(void)({ const Value t247606 = D11_104643; ({ const Value t247607[] = {K2_104631, get(O2_104642, NM(790), SITE(157741)), made(SHAPE(2430), {s2_104634, ({ const Value t247608 = get(st6_104633, NM(296), SITE(157742)); truthy(t247608) ? t247608 : Value(0.0); }), Value((30.0 - num(side8_104635))), ({ const Value t247609 = get(st6_104633, NM(85), SITE(157743)); truthy(t247609) ? t247609 : Value(4.5); }), Value(less(({ const Value t247610 = get(st6_104633, NM(442), SITE(157744)); truthy(t247610) ? t247610 : Value(0.0); }), Value(0.4), 1)), get(K2_104631, NM(613), SITE(157745)), ({ const Value t247611 = get(st6_104633, NM(497), SITE(157746)); truthy(t247611) ? t247611 : Value(0.0); }), ({ const Value t247615 = ({ Value t247613; t247613 = ({ const Value t247614 = get(st6_104633, NM(1137), SITE(157747)); if (t247614.none()) goto L247612; get(t247614, NM(392), SITE(157748)); }); L247612: t247613; }); truthy(t247615) ? t247615 : Value(0.0); }), Value((truthy(wind_104636) ? ({ double t247618 = ({ Value t247616 = element(wind_104636, 0.0); (num(t247616) * num(element(get(self, NM(1591), SITE(157749)), 0.0))); }); (t247618 + ({ Value t247617 = element(wind_104636, 2.0); (num(t247617) * num(element(get(self, NM(1591), SITE(157750)), 2.0))); })); }) : 0.0))})}; invoke(t247606, NM(681), SITE(157751), t247607, uint32_t(3)); }); });
for (Walk t247619(get(D11_104643, NM(117), SITE(157752))); t247619.next();) { Value p_104649 = t247619.now();
{
if (equal(get(p_104649, NM(83), SITE(157753)), TX(1213))) {
continue;
}
Value q2_104650 = ({ const Value t247620 = T6_104639; ({ const Value t247621[] = {get(p_104649, NM(477), SITE(157754)), Value(object())}; invoke(t247620, NM(81), SITE(157755), t247621, uint32_t(2)); }); }); double l_104651 = (30.0 - num(get(p_104649, NM(493), SITE(157756)))); Value x_104652 = ({ Value t247622 = get(q2_104650, NM(7), SITE(157757)); add(t247622, Value((std::cos(num(get(q2_104650, NM(60), SITE(157758)))) * l_104651))); }); Value z_104653 = ({ Value t247623 = get(q2_104650, NM(493), SITE(157759)); add(t247623, Value((std::sin(num(get(q2_104650, NM(60), SITE(157760)))) * l_104651))); }); double u_104654 = ({ Value t247624 = get(p_104649, NM(174), SITE(157761)); (num(t247624) / num(get(p_104649, NM(101), SITE(157762)))); });
if (truthy(get(p_104649, NM(203), SITE(157763)))) {
{
bool blade_104655 = (equal(get(p_104649, NM(83), SITE(157764)), TX(1116)) && less(get(p_104649, NM(127), SITE(157765)), Value(0.5), 0));
(void)({ const Value t247625 = C7_104638; ({ const Value t247626[] = {x_104652, ({ Value t247627 = get(q2_104650, NM(8), SITE(157766)); add(t247627, get(p_104649, NM(140), SITE(157767))); }), z_104653, Value(Jmax(0.035, (num((blade_104655 ? Value(0.05) : get(p_104649, NM(61), SITE(157768)))) * 1.6))), (blade_104655 ? ({ const Value t247628 = L5_104632; ({ const Value t247629[] = {listed({Value(96.0), Value(138.0), Value(58.0)})}; invoke(t247628, NM(193), SITE(157769), t247629, uint32_t(1)); }); }) : (equal(get(p_104649, NM(83), SITE(157774)), TX(12323)) ? get(p_104649, NM(178), SITE(157770)) : ({ const Value t247630 = K2_104631; ({ const Value t247631[] = {({ const Value t247632 = get(p_104649, NM(186), SITE(157771)); truthy(t247632) ? t247632 : get(p_104649, NM(178), SITE(157772)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t247630, NM(556), SITE(157773), t247631, uint32_t(3)); }); }))), Value(0.95)}; invoke(t247625, NM(261), SITE(157775), t247626, uint32_t(6)); }); });
}
} else {
if (equal(get(p_104649, NM(83), SITE(157776)), TX(2766))) {
{
double deep4_104656 = ({ double t247635 = ({ double t247633 = (num(x_104652) - num(element(get(self, NM(287), SITE(157777)), 0.0))); (t247633 * num(element(get(self, NM(1822), SITE(157778)), 0.0))); }); (t247635 + ({ double t247634 = (num(z_104653) - num(element(get(self, NM(287), SITE(157779)), 2.0))); (t247634 * num(element(get(self, NM(1822), SITE(157780)), 2.0))); })); });
(void)({ const Value t247636 = C7_104638; ({ const Value t247637[] = {x_104652, ({ Value t247639 = get(q2_104650, NM(8), SITE(157781)); add(t247639, Value(({ Value t247638 = get(p_104649, NM(140), SITE(157782)); Jmax(num(t247638), (num(get(p_104649, NM(61), SITE(157783))) * 0.7)); }))); }), z_104653, Value((num(get(p_104649, NM(61), SITE(157784))) * 1.3)), ({ const Value t247640 = get(p_104649, NM(186), SITE(157785)); truthy(t247640) ? t247640 : get(p_104649, NM(178), SITE(157786)); }), Value(({ double t247646 = (({ Value t247641 = get(p_104649, NM(152), SITE(157787)); (num(t247641) * Jmin(1.0, (num(get(p_104649, NM(174), SITE(157788))) * 30.0))); }) * Jpow((1.0 - u_104654), 1.2)); (t247646 * (less(get(p_104649, NM(61), SITE(157789)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t247642[] = {Value(((deep4_104656 - 5.0) / 14.0))}; call(G.clamp4_264, undefined, t247642, uint32_t(1)); })))) : ({ Value t247645 = ({ const Value t247643[] = {Value(((deep4_104656 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t247643, uint32_t(1)); }); (num(t247645) / Jmax(0.05, num(({ const Value t247644[] = {Value(((deep4_104656 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t247644, uint32_t(1)); })))); }))); })), Value(({ double t247648 = ({ Value t247647 = get(p_104649, NM(140), SITE(157790)); Jmax(num(t247647), (num(get(p_104649, NM(61), SITE(157791))) * 0.7)); }); (t247648 + (0.2 * num(get(p_104649, NM(61), SITE(157792))))); }))}; invoke(t247636, NM(261), SITE(157793), t247637, uint32_t(7)); }); });
}
} else {
(void)({ const Value t247649 = C7_104638; ({ const Value t247650[] = {x_104652, ({ Value t247652 = ({ Value t247651 = get(q2_104650, NM(8), SITE(157794)); add(t247651, get(p_104649, NM(140), SITE(157795))); }); add(t247652, Value((num(get(p_104649, NM(61), SITE(157796))) * 0.4))); }), z_104653, Value((num(get(p_104649, NM(61), SITE(157797))) * 1.1)), ({ const Value t247653 = get(p_104649, NM(186), SITE(157798)); truthy(t247653) ? t247653 : get(p_104649, NM(178), SITE(157799)); }), Value((({ Value t247654 = get(p_104649, NM(152), SITE(157800)); (num(t247654) * Jmin(1.0, (num(get(p_104649, NM(174), SITE(157801))) * 14.0))); }) * Jpow((1.0 - u_104654), 1.3))), ({ Value t247655 = get(p_104649, NM(140), SITE(157802)); add(t247655, Value((num(get(p_104649, NM(61), SITE(157803))) * 0.5))); })}; invoke(t247649, NM(261), SITE(157804), t247650, uint32_t(7)); }); });
}
}
}
}
for (Walk t247656(({ const Value t247658 = get(st6_104633, NM(2225), SITE(157805)); truthy(t247658) ? t247658 : Value(array()); })); t247656.next();) { const Value t247657 = listOf(t247656.now()); Value w_104657 = element(t247657, 0.0); Value q2_104658 = element(t247657, 1.0);
{
(void)({ const Value t247659 = w_104657; ({ const Value t247660[] = {self, q2_104658, L5_104632}; invoke(t247659, NM(573), SITE(157806), t247660, uint32_t(3)); }); });
(void)({ const Value t247661 = w_104657; ({ const Value t247662[] = {self, q2_104658, L5_104632}; invoke(t247661, NM(1120), SITE(157807), t247662, uint32_t(3)); }); });
}
}
double wet7_104644 = ({ Value t247667 = ({ const Value t247663[] = {({ const Value t247664 = get(here3_104641, NM(754), SITE(157808)); truthy(t247664) ? t247664 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t247663, uint32_t(3)); }); (num(t247667) * (1.0 - num(({ const Value t247665[] = {({ const Value t247666 = get(here3_104641, NM(1385), SITE(157809)); truthy(t247666) ? t247666 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t247665, uint32_t(3)); })))); }); Value snow2_104645 = ({ const Value t247668[] = {({ const Value t247669 = get(here3_104641, NM(1385), SITE(157810)); truthy(t247669) ? t247669 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t247668, uint32_t(3)); }); Value sand3_104646 = ({ const Value t247670 = get(here3_104641, NM(899), SITE(157811)); truthy(t247670) ? t247670 : Value(0.0); }); double much2_104647 = (truthy(({ const Value t247671 = get(here3_104641, NM(720), SITE(157812)); truthy(t247671) ? t247671 : get(here3_104641, NM(565), SITE(157813)); })) ? (0.2 * wet7_104644) : Jmax(Jmax(wet7_104644, num(snow2_104645)), (0.7 * num(sand3_104646)))); double dry6_104648 = (truthy(({ const bool t247677 = ((!truthy(get(here3_104641, NM(720), SITE(157814))) && !truthy(get(here3_104641, NM(565), SITE(157815)))) && less(({ const Value t247672 = get(here3_104641, NM(754), SITE(157816)); truthy(t247672) ? t247672 : Value(0.0); }), Value(0.1), 0)); !t247677 ? Value(t247677) : ({ Value t247674; t247674 = ({ const Value t247676 = ({ Value t247675 = get(K2_104631, NM(646), SITE(157817)); element(t247675, get(here3_104641, NM(650), SITE(157818))); }); if (t247676.none()) goto L247673; get(t247676, NM(744), SITE(157819)); }); L247673: t247674; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t247678 = (much2_104647 > 0.04); t247678 ? Value(t247678) : Value(dry6_104648); }))) {
{
Value day_2_104659 = ((much2_104647 <= 0.04) ? ({ const Value t247679 = L5_104632; ({ const Value t247680[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t247679, NM(193), SITE(157820), t247680, uint32_t(1)); }); }) : ((less(snow2_104645, Value(wet7_104644), 3) && less(snow2_104645, sand3_104646, 3)) ? ({ const Value t247681 = K2_104631; ({ const Value t247682[] = {get(L5_104632, NM(579), SITE(157821)), ({ const Value t247683 = L5_104632; ({ const Value t247684[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t247683, NM(193), SITE(157822), t247684, uint32_t(1)); }); }), Value(0.6)}; invoke(t247681, NM(556), SITE(157823), t247682, uint32_t(3)); }); }) : (less(sand3_104646, Value(wet7_104644), 1) ? ({ const Value t247685 = L5_104632; ({ const Value t247686[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t247685, NM(193), SITE(157824), t247686, uint32_t(1)); }); }) : ({ const Value t247687 = K2_104631; ({ const Value t247688[] = {get(L5_104632, NM(579), SITE(157825)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L5_104632, NM(576), SITE(157826))))))}; invoke(t247687, NM(556), SITE(157827), t247688, uint32_t(3)); }); })))); Value raw_104660 = ((much2_104647 <= 0.04) ? listed({Value(206.0), Value(176.0), Value(136.0)}) : ((less(snow2_104645, Value(wet7_104644), 3) && less(snow2_104645, sand3_104646, 3)) ? listed({Value(236.0), Value(240.0), Value(245.0)}) : (less(sand3_104646, Value(wet7_104644), 1) ? listed({Value(204.0), Value(164.0), Value(114.0)}) : listed({Value(150.0), Value(156.0), Value(162.0)})))); Value far_2_104661 = ({ const Value t247689 = K2_104631; ({ const Value t247690[] = {day_2_104659, ({ const Value t247693 = ({ const Value t247691 = L5_104632; ({ const Value t247692[] = {raw_104660}; invoke(t247691, NM(193), SITE(157828), t247692, uint32_t(1)); }); }); ({ const Value t247694[] = {Value(function(w17732, "", 1, {}, 2))}; invoke(t247693, NM(16), SITE(157829), t247694, uint32_t(1)); }); }), ({ const Value t247695[] = {get(L5_104632, NM(65), SITE(157830)), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t247695, uint32_t(3)); })}; invoke(t247689, NM(556), SITE(157831), t247690, uint32_t(3)); }); });
for (Walk t247696((truthy(get(O2_104642, NM(1062), SITE(157835))) ? ({ Arr* t247697 = array(2); spread(t247697, get(O2_104642, NM(117), SITE(157832))); t247697->push(get(O2_104642, NM(1062), SITE(157833))); Value{t247697}; }) : get(O2_104642, NM(117), SITE(157834)))); t247696.next();) { Value q2_104663 = t247696.now();
{
Value o_104664 = get(q2_104663, NM(171), SITE(157836)); Value v_104665 = (truthy(o_104664) ? Value(({ Value t247698 = get(o_104664, NM(296), SITE(157837)); (num(t247698) * num(get(o_104664, NM(370), SITE(157838)))); })) : ({ const Value t247699 = get(st6_104633, NM(296), SITE(157839)); truthy(t247699) ? t247699 : Value(0.0); }));
if (truthy(({ const bool t247703 = (((std::fabs(num(v_104665)) < 6.0) || less(get(q2_104663, NM(550), SITE(157840)), Value(190.0), 1)) || less(get(q2_104663, NM(550), SITE(157841)), Value((-30.0)), 0)); t247703 ? Value(t247703) : ({ Value t247701; t247701 = ({ const Value t247702 = o_104664; if (t247702.none()) goto L247700; get(t247702, NM(780), SITE(157842)); }); L247700: t247701; }); }))) {
continue;
}
Value big4_104666 = ({ const Value t247704 = o_104664; !truthy(t247704) ? t247704 : Value(less(get(get(q2_104663, NM(124), SITE(157843)), NM(140), SITE(157844)), Value(2.3), 1)); });
if (((much2_104647 <= 0.04) && !truthy(big4_104666))) {
continue;
}
Value col_104667 = far_2_104661;
(void)({ const Value t247705 = C7_104638; ({ const Value t247706[] = {Value(0.0), listed({get(q2_104663, NM(7), SITE(157845)), get(q2_104663, NM(8), SITE(157846)), get(q2_104663, NM(493), SITE(157847))}), listed({Value((std::sin(num(get(({ const Value t247707 = T6_104639; ({ const Value t247708[] = {add(s2_104634, get(q2_104663, NM(550), SITE(157848))), Value(object())}; invoke(t247707, NM(81), SITE(157849), t247708, uint32_t(2)); }); }), NM(60), SITE(157850)))) * num(v_104665))), Value(0.0), Value(((-std::cos(num(get(({ const Value t247709 = T6_104639; ({ const Value t247710[] = {add(s2_104634, get(q2_104663, NM(550), SITE(157851))), Value(object())}; invoke(t247709, NM(81), SITE(157852), t247710, uint32_t(2)); }); }), NM(60), SITE(157853))))) * num(v_104665)))}), made(SHAPE(2431), {get(get(q2_104663, NM(124), SITE(157854)), NM(85), SITE(157855)), get(get(q2_104663, NM(124), SITE(157856)), NM(4), SITE(157857)), Value(({ double t247713 = ({ double t247712 = Jmax(much2_104647, (truthy(big4_104666) ? dry6_104648 : 0.0)); (t247712 * num(({ const Value t247711[] = {Value(std::fabs(num(v_104665))), Value(7.0), Value(26.0)}; call(G.ease_267, undefined, t247711, uint32_t(3)); }))); }); (t247713 * (truthy(o_104664) ? 1.0 : 0.55)); })), col_104667, time_104637, wind_104636, Value((truthy(big4_104666) ? ((much2_104647 > 0.04) ? 2.1 : 0.35) : (truthy(o_104664) ? 0.85 : 0.5))), Value((truthy(o_104664) ? ({ double t247714 = Jmod(double(i32(num(get(o_104664, NM(80), SITE(157858)))) | i32(0.0)), 97.0); (t247714 + (num(get(q2_104663, NM(126), SITE(157859))) * 7.0)); }) : 3.0))})}; invoke(t247705, NM(1579), SITE(157860), t247706, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t247715 = self; ({ const Value t247716[] = {TX(14009), Value(function(w17733, "", 0, {C7_104638, K2_104631, L5_104632, s2_104634, time_104637, self}, 2))}; invoke(t247715, NM(596), SITE(157861), t247716, uint32_t(2)); }); });
(void)({ const Value t247717 = C7_104638; ({ const Value t247718[] = {get(self, NM(522), SITE(157862))}; invoke(t247717, NM(451), SITE(157863), t247718, uint32_t(1)); }); });
return undefined;
}
// foot5 149763
Value w17793(const Call& c) { Globals& G = *now_; (void)c;     Value P15_105082 = c[0]; Value i_105083 = c[1]; Value C7_105084 = c[2]; 
Value w_105085 = get(C7_105084, NM(150), SITE(158469)); Value y_105086 = ({ const Value t248502 = G.Cab_4981; ({ const Value t248503[] = {i_105083}; invoke(t248502, NM(3691), SITE(158470), t248503, uint32_t(1)); }); });
if (!equal(i_105083, Value(5.0))) {
{
Value d_105087 = glue({TX(89), Value((num(get(w_105085, NM(7), SITE(158471))) - 4.2)), TX(1), y_105086, TX(69), add(get(w_105085, NM(7), SITE(158472)), Value(4.2)), TX(1), y_105086, TX(69), add(get(w_105085, NM(7), SITE(158473)), Value(5.4)), TX(14014), Value((num(get(w_105085, NM(7), SITE(158474))) - 5.4)), TX(14015)});
(void)({ const Value t248504 = P15_105082; ({ const Value t248505[] = {d_105087, Value((num(get(w_105085, NM(7), SITE(158475))) - 5.0)), add(get(w_105085, NM(7), SITE(158476)), Value(5.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t248504, NM(131), SITE(158477), t248505, uint32_t(4)); }); });
}
}
(void)({ const Value t248506 = P15_105082; ({ const Value t248507[] = {TX(14016), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.22), TX(70), Value(0.3)}), listed({Value(0.44), TX(70), Value(0.93)}), listed({Value(0.6), TX(70), Value(1.0)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t248506, NM(127), SITE(158478), t248507, uint32_t(4)); }); });
return undefined;
}
// fx 151611
Value w17932(const Call& c) { Globals& G = *now_; (void)c;     Value f3_105953 = c[0]; Value r4_105954 = c[1]; 
return ({ Value t250544 = G.Fx_5056; add(t250544, Value(({ double t250543 = ({ double t250542 = (num(f3_105953) * G.Fc_5059); (t250542 - (num(r4_105954) * G.Fs_5060)); }); (t250543 * num(G.Fk_5058)); }))); });
}
// tyres 152529
Value w17997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106277 = c[0]; Value dt_106278 = c[1]; Value v_106279 = c[2]; Value w_106280 = c[3]; 
Value g_106281 = get(self, NM(3447), SITE(161112)); Value x_106282 = get(self, NM(321), SITE(161113)); double spin_106283 = Jmax(0.0, (num(w_106280) - num(v_106279))); bool slick_106284 = less(get(t_106277, NM(3796), SITE(161114)), Value(100.0), 0); Value warm16_106285 = ({ const Value t251759[] = {Value(((num(({ const Value t251760 = get(t_106277, NM(2622), SITE(161115)); !t251760.none() ? t251760 : Value(60.0); })) - (slick_106284 ? 28.0 : 45.0)) / (slick_106284 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_5013, undefined, t251759, uint32_t(3)); }); Value ax2_106286 = (equal(get(self, NM(2008), SITE(161118)), Value(1.0)) ? get(g_106281, NM(149), SITE(161116)) : get(g_106281, NM(148), SITE(161117))); Value lock2_106287 = ({ const Value t251761 = get(t_106277, NM(1184), SITE(161119)); truthy(t251761) ? t251761 : Value(0.0); }); bool moving_106288 = (less(v_106279, Value(1.2), 1) && !truthy(get(self, NM(2194), SITE(161120)))); Value u_106289 = get(self, NM(839), SITE(161121));
(void)({ const double t251762 = ((less(lock2_106287, Value(0.3), 1) && moving_106288) ? 2.0 : (((spin_106283 > 1.2) && !equal(get(self, NM(2008), SITE(161122)), Value(1.0))) ? 1.0 : 0.0)); put(u_106289, Value(0.0), Value(t251762)); t251762; });
(void)({ const double t251763 = ((less(lock2_106287, Value(0.3), 1) && moving_106288) ? 2.0 : (((spin_106283 > 1.2) && less(get(self, NM(2008), SITE(161123)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_106289, Value(1.0), Value(t251763)); t251763; });
if (((spin_106283 > 1.2) && !truthy(get(self, NM(2194), SITE(161124))))) {
{
double p_106290 = (num(({ const Value t251764[] = {Value((spin_106283 / 14.0))}; call(G.clamp19_5013, undefined, t251764, uint32_t(1)); })) * num(warm16_106285));
{ Value n3_106291 = ({ const Value t251766 = self; ({ const Value t251767[] = {Value(1.0), Value((8.0 + (44.0 * p_106290))), dt_106278}; invoke(t251766, NM(669), SITE(161125), t251767, uint32_t(3)); }); });
for (; truthy(({ const double t251768 = num(n3_106291); n3_106291 = Value((t251768 - 1.0)); t251768; })); ) {
{
Value f3_106292 = ((equal(get(self, NM(2008), SITE(161127)), Value(2.0)) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_106281, NM(149), SITE(161126)) : ax2_106286);
(void)({ const Value t251769 = self; ({ const Value t251770[] = {Value(0.0), Value(({ double t251771 = (num(add(x_106282, f3_106292)) - 0.15); (t251771 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_106279) - (spin_106283 * num(({ const Value t251772[] = {Value(0.05), Value(0.16)}; call(G.between4_4565, undefined, t251772, uint32_t(2)); }))))), ({ const Value t251773[] = {Value(0.1), Value(0.5)}; call(G.between4_4565, undefined, t251773, uint32_t(2)); }), ({ const Value t251774[] = {Value(1.0), Value((1.5 + (2.6 * p_106290)))}; call(G.between4_4565, undefined, t251774, uint32_t(2)); }), Value((0.55 + (0.75 * p_106290)))}; invoke(t251769, NM(1018), SITE(161128), t251770, uint32_t(7)); }); });
}
} }
if (((less(v_106279, Value(1.0), 0) && !truthy(get(self, NM(86), SITE(161129)))) && less(get(t_106277, NM(2622), SITE(161130)), Value((slick_106284 ? 40.0 : 60.0)), 0))) {
{ Value n3_106293 = ({ const Value t251776 = self; ({ const Value t251777[] = {Value(2.0), Value(10.0), dt_106278}; invoke(t251776, NM(669), SITE(161131), t251777, uint32_t(3)); }); });
for (; truthy(({ const double t251778 = num(n3_106293); n3_106293 = Value((t251778 - 1.0)); t251778; })); ) {
(void)({ const Value t251779 = self; ({ const Value t251780[] = {Value(7.0), Value((num(add(x_106282, ax2_106286)) - 0.3)), Value(0.05), Value(((-spin_106283) * 0.2)), ({ const Value t251781[] = {Value(0.5), Value(1.6)}; call(G.between4_4565, undefined, t251781, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t251779, NM(1018), SITE(161132), t251780, uint32_t(7)); }); });
} }
}
(void)({ const Value t251785 = ({ const Value t251782 = self; ({ const Value t251783[] = {get(self, NM(3757), SITE(161133)), add(x_106282, ax2_106286), ({ const Value t251784[] = {Value((0.25 + (p_106290 * 0.8)))}; call(G.clamp19_5013, undefined, t251784, uint32_t(1)); }), Value(0.0)}; invoke(t251782, NM(986), SITE(161134), t251783, uint32_t(4)); }); }); set(self, NM(3757), t251785, SITE(161135)); t251785; });
}
} else {
if ((!moving_106288 || less(lock2_106287, Value(0.3), 0))) {
(void)({ const double t251786 = (-1.0); set(self, NM(3757), Value(t251786), SITE(161136)); t251786; });
}
}
if ((less(lock2_106287, Value(0.3), 1) && moving_106288)) {
{
double p_106294 = ({ Value t251789 = ({ const Value t251787[] = {Value((num(v_106279) / 30.0))}; call(G.clamp19_5013, undefined, t251787, uint32_t(1)); }); (num(t251789) * num(({ const Value t251788[] = {lock2_106287}; call(G.clamp19_5013, undefined, t251788, uint32_t(1)); }))); });
{ Value n3_106295 = ({ const Value t251791 = self; ({ const Value t251792[] = {Value(3.0), Value((14.0 + (46.0 * p_106294))), dt_106278}; invoke(t251791, NM(669), SITE(161137), t251792, uint32_t(3)); }); });
for (; truthy(({ const double t251793 = num(n3_106295); n3_106295 = Value((t251793 - 1.0)); t251793; })); ) {
(void)({ const Value t251794 = self; ({ const Value t251795[] = {Value(0.0), Value((num(add(x_106282, (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_106281, NM(149), SITE(161138)) : get(g_106281, NM(148), SITE(161139))))) - 0.1)), Value(0.05), Value((num(v_106279) * num(({ const Value t251796[] = {Value(0.25), Value(0.6)}; call(G.between4_4565, undefined, t251796, uint32_t(2)); })))), ({ const Value t251797[] = {Value(0.1), Value(0.5)}; call(G.between4_4565, undefined, t251797, uint32_t(2)); }), ({ const Value t251798[] = {Value(0.9), Value(2.3)}; call(G.between4_4565, undefined, t251798, uint32_t(2)); }), Value((0.5 + (0.55 * p_106294)))}; invoke(t251794, NM(1018), SITE(161140), t251795, uint32_t(7)); }); });
} }
(void)({ const Value t251802 = ({ const Value t251799 = self; ({ const Value t251800[] = {get(self, NM(3756), SITE(161141)), add(x_106282, get(g_106281, NM(149), SITE(161142))), ({ const Value t251801[] = {Value((0.3 + (0.6 * p_106294)))}; call(G.clamp19_5013, undefined, t251801, uint32_t(1)); }), Value(0.0)}; invoke(t251799, NM(986), SITE(161143), t251800, uint32_t(4)); }); }); set(self, NM(3756), t251802, SITE(161144)); t251802; });
(void)({ const Value t251806 = ({ const Value t251803 = self; ({ const Value t251804[] = {get(self, NM(3757), SITE(161145)), add(x_106282, get(g_106281, NM(148), SITE(161146))), ({ const Value t251805[] = {Value((0.2 + (0.5 * p_106294)))}; call(G.clamp19_5013, undefined, t251805, uint32_t(1)); }), Value(0.0)}; invoke(t251803, NM(986), SITE(161147), t251804, uint32_t(4)); }); }); set(self, NM(3757), t251806, SITE(161148)); t251806; });
}
} else {
(void)({ const double t251807 = (-1.0); set(self, NM(3756), Value(t251807), SITE(161149)); t251807; });
}
if (truthy(({ const Value t251809 = ({ const Value t251808 = get(self, NM(86), SITE(161150)); !truthy(t251808) ? t251808 : Value(less(v_106279, Value(4.0), 1)); }); !truthy(t251809) ? t251809 : Value(!truthy(get(self, NM(2194), SITE(161151)))); }))) {
{
Value q2_106296 = ({ const Value t251810[] = {Value(((num(v_106279) - 12.0) / 34.0))}; call(G.clamp19_5013, undefined, t251810, uint32_t(1)); });
{ Value n3_106297 = ({ const Value t251812 = self; ({ const Value t251813[] = {Value(4.0), Value(({ double t251815 = (10.0 + (26.0 * num(({ const Value t251814[] = {Value((num(v_106279) / 45.0))}; call(G.clamp19_5013, undefined, t251814, uint32_t(1)); })))); (t251815 + (46.0 * num(q2_106296))); })), dt_106278}; invoke(t251812, NM(669), SITE(161152), t251813, uint32_t(3)); }); });
for (; truthy(({ const double t251816 = num(n3_106297); n3_106297 = Value((t251816 - 1.0)); t251816; })); ) {
(void)({ const Value t251817 = self; ({ const Value t251818[] = {Value(5.0), Value(({ double t251819 = (num(add(x_106282, (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_106281, NM(149), SITE(161153)) : get(g_106281, NM(148), SITE(161154))))) - 0.3); (t251819 - ((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * num(v_106279)) * num(dt_106278))); })), Value((0.05 + ({ double t251820 = (0.25 * num(q2_106296)); (t251820 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_106279) * num(({ const Value t251821[] = {Value(0.12), Value(0.4)}; call(G.between4_4565, undefined, t251821, uint32_t(2)); })))), ({ const Value t251822[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_106296))))}; call(G.between4_4565, undefined, t251822, uint32_t(2)); }), ({ const Value t251823[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_106296))))}; call(G.between4_4565, undefined, t251823, uint32_t(2)); }), Value(({ Value t251825 = ({ const Value t251824[] = {Value(0.6), Value(1.3)}; call(G.between4_4565, undefined, t251824, uint32_t(2)); }); (num(t251825) * (1.0 + (0.55 * num(q2_106296)))); }))}; invoke(t251817, NM(1018), SITE(161155), t251818, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_106279, Value(22.0), 1) && !truthy(get(self, NM(3797), SITE(161156))))) {
{ Value n3_106298 = ({ const Value t251827 = self; ({ const Value t251828[] = {Value(4.0), Value(({ Value t251830 = ({ const Value t251829[] = {Value(((num(v_106279) - 22.0) / 50.0))}; call(G.clamp19_5013, undefined, t251829, uint32_t(1)); }); (num(t251830) * (equal(get(self, NM(83), SITE(161157)), TX(766)) ? 9.0 : 4.0)); })), dt_106278}; invoke(t251827, NM(669), SITE(161158), t251828, uint32_t(3)); }); });
for (; truthy(({ const double t251831 = num(n3_106298); n3_106298 = Value((t251831 - 1.0)); t251831; })); ) {
(void)({ const Value t251832 = self; ({ const Value t251833[] = {Value(5.0), Value((num(add(x_106282, get(g_106281, NM(148), SITE(161159)))) - 0.3)), Value(0.04), Value((num(v_106279) * 0.45)), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t251834[] = {Value(0.5), Value(0.9)}; call(G.between4_4565, undefined, t251834, uint32_t(2)); }), Value(0.55)}; invoke(t251832, NM(1018), SITE(161160), t251833, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// function 153306
Value w18029(const Call& c) { (void)c;   const Value q2_106653 = c.fn->held_()[0];  Value p_106683 = c[0]; 
return Value(({ Value t252998 = element(p_106683, 1.0); less(t252998, add(get(q2_106653, NM(138), SITE(162276)), Value(0.01)), 1); }));
}
// Y 153547
double f18048(Value q2_106775, Value y_106768, Value k_106767) { 
return (num(y_106768) - (num(q2_106775) * num(k_106767)));
}
// function 155326
Value w18188(const Call& c) { (void)c;   const Value air_107747 = c.fn->held_()[0]; const Value x_107740 = c.fn->held_()[1]; const Value FIN_107744 = c.fn->held_()[2]; const Value end2_107743 = c.fn->held_()[3]; const double P15_107749 = num(c.fn->held_()[4]); const double W9_107750 = num(c.fn->held_()[5]);  Value y_107761 = c[0]; Value l_107762 = c[1]; 
(void)({ const Value t256214 = (truthy(air_107747) ? TX(14110) : TX(792)); set(x_107740, NM(27), t256214, SITE(165371)); t256214; });
(void)({ const Value t256215 = x_107740; ({ const Value t256216[] = {Value(f18186(Value(0.0), P15_107749, FIN_107744, end2_107743, W9_107750)), y_107761, Value(({ double t256217 = f18186(FIN_107744, P15_107749, FIN_107744, end2_107743, W9_107750); (t256217 - f18186(Value(0.0), P15_107749, FIN_107744, end2_107743, W9_107750)); })), Value(1.0)}; invoke(t256215, NM(46), SITE(165372), t256216, uint32_t(4)); }); });
{ double p_107763 = f18186(FIN_107744, P15_107749, FIN_107744, end2_107743, W9_107750);
for (; ({ double t256219 = p_107763; (t256219 < f18186(end2_107743, P15_107749, FIN_107744, end2_107743, W9_107750)); }); (void)(p_107763 = (p_107763 + 7.0))) {
(void)({ const Value t256220 = x_107740; ({ const Value t256221[] = {Value(p_107763), y_107761, Value(3.0), Value(1.0)}; invoke(t256220, NM(46), SITE(165373), t256221, uint32_t(4)); }); });
} }
return undefined;
}
// all5 155678
Value w18238(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256524 = G.store4_5144; ({ const Value t256525[] = {TX(2865), Value(object())}; invoke(t256524, NM(75), SITE(165639), t256525, uint32_t(2)); }); });
}
// m3 156192
double f18305(double p_108058, double q2_108059) { 
return (((p_108058 > 0.0) && (q2_108059 > 0.0)) ? Jmin(Jmin(((p_108058 + q2_108059) / 2.0), (3.0 * p_108058)), (3.0 * q2_108059)) : 0.0);
}
// lowY 157429
Value w18398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108405 = c[0]; 
return add(({ Value t258170 = element(get(get(self, NM(1556), SITE(167220)), NM(595), SITE(167221)), k_108405); add(t258170, Value((num(get(self, NM(4), SITE(167222))) / 2.0))); }), Value(0.1));
}
// beside 158238
Value w18472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t259181 = get(self, NM(60), SITE(168288)); needObject(t259181); Value group8_108775 = get(t259181, NM(2327), SITE(168289)); Value line10_108776 = get(t259181, NM(49), SITE(168290)); Value esc4_108777 = get(t259181, NM(3942), SITE(168291)); Value n3_108778 = get(self, NM(1392), SITE(168292));
if (!truthy(get(self, NM(760), SITE(168293)))) {
return ({ const Value t259182[] = {TX(2), ({ const Value t259183 = self; ({ const Value t259184[] = {Value(2.0)}; invoke(t259183, NM(686), SITE(168294), t259184, uint32_t(1)); }); })}; call(group8_108775, undefined, t259182, uint32_t(2)); });
}
Value i_108779 = get(n3_108778, NM(2027), SITE(168295)); Value level2_108780 = ({ Value t259186; t259186 = ({ const Value t259190 = ({ Value t259189 = G.LEVELS3_4795; element(t259189, num(({ const Value t259187 = n3_108778; ({ const Value t259188[] = {TX(3247)}; invoke(t259187, NM(2028), SITE(168296), t259188, uint32_t(1)); }); }))); }); if (t259190.none()) goto L259185; get(t259190, NM(91), SITE(168297)); }); L259185: t259186; });
return ({ const Value t259191[] = {TX(2), ({ const Value t259192[] = {TX(14336), get(self, NM(425), SITE(168298)), glue({TX(14337), ((looseEqual(i_108779, null) || !truthy(element(get(get(self, NM(60), SITE(168301)), NM(1508), SITE(168302)), i_108779))) ? TX(14338) : ({ Value t259196 = ({ const Value t259193[] = {({ const Value t259194 = get(self, NM(60), SITE(168299)); ({ const Value t259195[] = {i_108779}; invoke(t259194, NM(3934), SITE(168300), t259195, uint32_t(1)); }); })}; call(esc4_108777, undefined, t259193, uint32_t(1)); }); add(t259196, (truthy(level2_108780) ? glue({TX(2834), level2_108780}) : TX(2))); })), TX(6831)})}; call(line10_108776, undefined, t259192, uint32_t(3)); }), ({ const Value t259197[] = {TX(14339), (truthy(get(get(self, NM(695), SITE(168307)), NM(1892), SITE(168308))) ? glue({get(self, NM(425), SITE(168303)), TX(14340)}) : (truthy(get(n3_108778, NM(3933), SITE(168306))) ? glue({get(self, NM(425), SITE(168304)), TX(14341)}) : glue({get(self, NM(425), SITE(168305)), TX(14342)}))), TX(14343)}; call(line10_108776, undefined, t259197, uint32_t(3)); })}; call(group8_108775, undefined, t259191, uint32_t(3)); });
}
// function 159048
Value w18535(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_108987 = c.fn->held_()[0];  Value k_109005 = c[0]; 
return ({ const Value t260270 = self; ({ const Value t260271[] = {k_109005, pri_108987}; invoke(t260270, NM(1306), SITE(169419), t260271, uint32_t(2)); }); });
}
// function 159492
Value w18617(const Call& c) { Globals& G = *now_; (void)c;     Value e_109220 = c[0]; 
return Value((({ double t261088 = ({ Value t261085 = ({ const Value t261082[] = {e_109220, TX(2213), TX(14433)}; call(G.at16_5322, undefined, t261082, uint32_t(3)); }); (num(t261085) * num(({ Value t261084 = ({ Value t261083 = get(e_109220, NM(607), SITE(170190)); add(t261083, get(e_109220, NM(426), SITE(170191))); }); add(t261084, get(e_109220, NM(4061), SITE(170192))); }))); }); (t261088 * num(({ const Value t261086 = e_109220; ({ const Value t261087[] = {Value(78.0), Value(172.0)}; invoke(t261086, NM(678), SITE(170193), t261087, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159602
Value w18719(const Call& c) { Globals& G = *now_; (void)c;     Value e_109322 = c[0]; 
return Value((({ double t261807 = ({ double t261804 = ({ Value t261801 = ({ const Value t261798 = e_109322; ({ const Value t261799[] = {TX(2054), TX(3652)}; invoke(t261798, NM(81), SITE(170540), t261799, uint32_t(2)); }); }); (num(t261801) * (truthy(({ const Value t261800[] = {e_109322, TX(2537), TX(14458), TX(2213)}; call(G.at16_5322, undefined, t261800, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t261804 * num(({ const Value t261802 = e_109322; ({ const Value t261803[] = {Value((-2.0)), Value(3.0)}; invoke(t261802, NM(651), SITE(170541), t261803, uint32_t(2)); }); }))); }); (t261807 * num(add(Value(0.15), ({ const Value t261805 = e_109322; ({ const Value t261806[] = {Value(62.0), Value(205.0)}; invoke(t261805, NM(678), SITE(170542), t261806, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159712
Value w18815(const Call& c) { (void)c;     Value e_109421 = c[0]; 
return Value(1.0);
}
// function 159771
Value w18826(const Call& c) { (void)c;     Value e_109437 = c[0]; 
return Value(({ double t262430 = ({ double t262429 = ({ Value t262426 = ({ const Value t262422 = e_109437; ({ const Value t262423[] = {TX(2054), TX(179), TX(14434)}; invoke(t262422, NM(81), SITE(170816), t262423, uint32_t(3)); }); }); (num(t262426) * num(({ const Value t262424 = e_109437; ({ const Value t262425[] = {Value((-6.0)), Value(0.0)}; invoke(t262424, NM(651), SITE(170817), t262425, uint32_t(2)); }); }))); }); (t262429 * num(({ const Value t262427 = e_109437; ({ const Value t262428[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t262427, NM(678), SITE(170818), t262428, uint32_t(3)); }); }))); }); (t262430 * (truthy(get(e_109437, NM(1885), SITE(170819))) ? 0.5 : 1.2)); }));
}
// function 159898
Value w18952(const Call& c) { (void)c;     Value e_109563 = c[0]; 
return Value(({ double t263335 = ({ Value t263332 = ({ Value t263329 = get(e_109563, NM(607), SITE(171309)); add(t263329, Value((0.6 * num(get(e_109563, NM(426), SITE(171310)))))); }); (num(t263332) * num(({ const Value t263330 = e_109563; ({ const Value t263331[] = {TX(2100)}; invoke(t263330, NM(81), SITE(171311), t263331, uint32_t(1)); }); }))); }); (t263335 * num(add(Value(0.4), ({ const Value t263333 = e_109563; ({ const Value t263334[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t263333, NM(678), SITE(171312), t263334, uint32_t(3)); }); })))); }));
}
// clock 160296
Value w19021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109763 = c[0]; 
Value e_109764 = get(self, NM(549), SITE(172064)); Value h4_109765 = get(o_109763, NM(488), SITE(172065));
if ((looseEqual(h4_109765, null) || !(equal(get(e_109764, NM(104), SITE(172066)), TX(49)) || equal(get(e_109764, NM(104), SITE(172067)), TX(56))))) {
return undefined;
}
double q2_109766 = std::floor(((num(h4_109765) * 4.0) + 0.000001));
if ((equal(get(self, NM(1766), SITE(172068)), null) || (std::fabs((q2_109766 - num(get(self, NM(1766), SITE(172069))))) > 1.0))) {
{
(void)({ const double t264178 = q2_109766; set(self, NM(1766), Value(t264178), SITE(172070)); t264178; });
return undefined;
}
}
if (equal(Value(q2_109766), get(self, NM(1766), SITE(172071)))) {
return undefined;
}
(void)({ const double t264179 = q2_109766; set(self, NM(1766), Value(t264179), SITE(172072)); t264179; });
if (truthy(({ const Value t264184 = ({ const bool t264181 = ({ Value t264180 = get(self, NM(174), SITE(172073)); less(t264180, get(self, NM(1451), SITE(172074)), 0); }); t264181 ? Value(t264181) : get(e_109764, NM(720), SITE(172075)); }); truthy(t264184) ? t264184 : Value(!truthy(lengthOf(({ const Value t264182 = self; ({ const Value t264183[] = {TX(4932)}; invoke(t264182, NM(4086), SITE(172076), t264183, uint32_t(1)); }); }), SITE(172077)))); }))) {
return undefined;
}
Value C7_109767 = element(({ const Value t264187 = ({ const Value t264185 = get(self, NM(479), SITE(172078)); ({ const Value t264186[] = {Value(function(w19022, "", 1, {self}, 2))}; invoke(t264185, NM(70), SITE(172079), t264186, uint32_t(1)); }); }); ({ const Value t264188[] = {Value(function(w19023, "", 2, {self}, 2))}; invoke(t264187, NM(78), SITE(172080), t264188, uint32_t(1)); }); }), 0.0);
if (!truthy(C7_109767)) {
return undefined;
}
double H7_109768 = Jmod((Jmod(std::floor((q2_109766 / 4.0)), 24.0) + 24.0), 24.0); double n3_109769 = Jmod((Jmod(q2_109766, 4.0) + 4.0), 4.0); bool sleep_109770 = (((H7_109768 >= 22.0) || (H7_109768 < 6.0)) && less(({ const Value t264189[] = {get(C7_109767, NM(492), SITE(172081)), Value(41.0)}; call(G.hash_268, undefined, t264189, uint32_t(2)); }), Value(0.55), 0));
if (sleep_109770) {
return undefined;
}
double pitch_109771 = (0.86 + (0.3 * num(({ const Value t264190[] = {get(C7_109767, NM(492), SITE(172082)), Value(40.0)}; call(G.hash_268, undefined, t264190, uint32_t(2)); })))); double hour_109772 = (truthy(n3_109769) ? 0.0 : ({ const double t264191 = Jmod(H7_109768, 12.0); truthy(t264191) ? t264191 : 12.0; })); double small11_109773 = ({ const double t264193 = n3_109769; truthy(t264193) ? t264193 : (less(({ const Value t264192[] = {get(C7_109767, NM(492), SITE(172083)), Value(42.0)}; call(G.hash_268, undefined, t264192, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_109774 = Value(function(w19024, "ring7", 4, {C7_109767, self}, 2)); Value own9_109775 = Value(function(w19026, "own9", 2, {C7_109767, self}, 2)); Value low9_109776 = ({ const Value t264194[] = {TX(4932), Value(46.0)}; call(own9_109775, undefined, t264194, uint32_t(2)); }); Value high4_109777 = ({ const Value t264196 = ({ const Value t264195[] = {TX(14487), Value(47.0)}; call(own9_109775, undefined, t264195, uint32_t(2)); }); truthy(t264196) ? t264196 : low9_109776; });
double w_109778 = 0.4;
{ double i_109792 = 0.0;
for (; (i_109792 < small11_109773); (i_109792 = (i_109792 + 1.0)), (void)(w_109778 = (w_109778 + 1.55))) {
(void)({ const Value t264198[] = {high4_109777, Value(w_109778), Value((pitch_109771 * 1.12)), Value(106.0)}; call(ring7_109774, undefined, t264198, uint32_t(4)); });
} }
if (truthy(small11_109773)) {
(void)(w_109778 = (w_109778 + 1.3));
}
double beat3_109779 = (2.1 + (0.7 * num(({ const Value t264199[] = {get(C7_109767, NM(492), SITE(172084)), Value(43.0)}; call(G.hash_268, undefined, t264199, uint32_t(2)); }))));
{ double i_109793 = 0.0;
for (; (i_109793 < hour_109772); (i_109793 = (i_109793 + 1.0)), (void)(w_109778 = ({ double t264201 = w_109778; (t264201 + (beat3_109779 + (0.02 * num(({ const Value t264200 = self; invoke(t264200, NM(1383), SITE(172085), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t264203[] = {low9_109776, Value(w_109778), Value(pitch_109771), Value(111.0)}; call(ring7_109774, undefined, t264203, uint32_t(4)); });
} }
(void)({ Value t264205; t264205 = ({ const Value t264206 = self; const Value t264207 = get(t264206, NM(2088), SITE(172086)); if (t264207.none()) goto L264204; ({ const Value t264208[] = {made(SHAPE(2592), {get(self, NM(174), SITE(172087)), Value(hour_109772), Value(small11_109773), h4_109765})}; call(t264207, t264206, t264208, uint32_t(1)); }); }); L264204: t264205; });
Value P15_109780 = ({ const Value t264209 = self; ({ const Value t264210[] = {TX(14488)}; invoke(t264209, NM(4086), SITE(172088), t264210, uint32_t(1)); }); }); Value feast_109781 = ({ const bool t264214 = !truthy(n3_109769); !t264214 ? Value(t264214) : ({ const bool t264213 = (((H7_109768 == 18.0) || (H7_109768 == 12.0)) && less(({ const Value t264211[] = {get(C7_109767, NM(492), SITE(172089)), Value(44.0)}; call(G.hash_268, undefined, t264211, uint32_t(2)); }), Value(0.75), 0)); t264213 ? Value(t264213) : ({ const Value t264212 = get(e_109764, NM(4063), SITE(172090)); !truthy(t264212) ? t264212 : Value((H7_109768 == 10.0)); }); }); });
if (truthy(({ const Value t264215 = lengthOf(P15_109780, SITE(172091)); !truthy(t264215) ? t264215 : feast_109781; }))) {
{
(void)(w_109778 = (w_109778 + 4.0));
{ double i_109794 = 0.0;
for (; (i_109794 < 3.0); (i_109794 = (i_109794 + 1.0))) {
{
Value k_109795 = element(P15_109780, ({ double t264219 = double(i32(({ Value t264218 = ({ const Value t264217[] = {get(C7_109767, NM(492), SITE(172092)), Value(45.0)}; call(G.hash_268, undefined, t264217, uint32_t(2)); }); (num(t264218) * num(lengthOf(P15_109780, SITE(172093)))); })) | i32(0.0)); Jmod(t264219, num(lengthOf(P15_109780, SITE(172094)))); }));
(void)({ const Value t264220[] = {k_109795, Value(w_109778), Value(pitch_109771), Value(108.0)}; call(ring7_109774, undefined, t264220, uint32_t(4)); });
(void)(w_109778 = ({ double t264223 = w_109778; (t264223 + ((num(({ const Value t264221 = get(self, NM(171), SITE(172095)); ({ const Value t264222[] = {k_109795}; invoke(t264221, NM(282), SITE(172096), t264222, uint32_t(1)); }); })) / pitch_109771) - 1.6)); }));
}
} }
}
}
(void)({ const Value t264225 = add(({ Value t264224 = get(self, NM(174), SITE(172097)); add(t264224, Value(w_109778)); }), Value(45.0)); set(self, NM(1451), t264225, SITE(172098)); t264225; });
return undefined;
}
// gem 160365
Value w19032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109819 = c[0]; 
Value t_109820 = get(self, NM(174), SITE(172191)); Value e_109821 = get(self, NM(549), SITE(172192));
if (truthy(({ const Value t264315 = ({ const bool t264314 = less(get(self, NM(780), SITE(172193)), Value(1.0), 0); t264314 ? Value(t264314) : get(o_109819, NM(2531), SITE(172194)); }); truthy(t264315) ? t264315 : get(e_109821, NM(720), SITE(172195)); }))) {
{
(void)({ const Value t264316 = null; set(self, NM(4069), t264316, SITE(172196)); t264316; });
return undefined;
}
}
if (equal(get(self, NM(4069), SITE(172197)), null)) {
(void)({ const Value t264320 = ({ Value t264319 = add(add(t_109820, Value(Jmax(0.0, (num(add(({ const Value t264317 = get(self, NM(4089), SITE(172198)); !t264317.none() ? t264317 : Value((-1000000000.0)); }), Value(420.0))) - num(t_109820))))), Value(280.0)); add(t264319, Value((300.0 * num(({ const Value t264318 = self; invoke(t264318, NM(1383), SITE(172199), nullptr, uint32_t(0)); }))))); }); set(self, NM(4069), t264320, SITE(172200)); t264320; });
}
if (less(t_109820, get(self, NM(4069), SITE(172201)), 0)) {
return undefined;
}
Value W9_109822 = Value(array());
Value sum5_109823 = Value(0.0);
for (Keys t264321(G.VOX_5348); t264321.next();) { Value v_109825 = t264321.now();
if (truthy(({ const Value t264325 = get(element(element(G.VOX_5348, v_109825), 7.0), NM(4080), SITE(172202)); !truthy(t264325) ? t264325 : Value(((num(t_109820) - num(({ const Value t264324 = ({ const Value t264322 = get(self, NM(12), SITE(172203)); ({ const Value t264323[] = {v_109825}; invoke(t264322, NM(75), SITE(172204), t264323, uint32_t(1)); }); }); !t264324.none() ? t264324 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_109826 = ({ const Value t264326 = self; ({ const Value t264327[] = {v_109825}; invoke(t264326, NM(2108), SITE(172205), t264327, uint32_t(1)); }); });
if (less(w_109826, Value(0.1), 1)) {
{
(void)({ const Value t264328 = W9_109822; ({ const Value t264329[] = {listed({v_109825, w_109826})}; invoke(t264328, NM(2), SITE(172206), t264329, uint32_t(1)); }); });
(void)(sum5_109823 = add(sum5_109823, w_109826));
}
}
}
}
}
(void)({ const Value t264331 = add(t_109820, Value((truthy(lengthOf(W9_109822, SITE(172208))) ? (420.0 + (480.0 * num(({ const Value t264330 = self; invoke(t264330, NM(1383), SITE(172207), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(4069), t264331, SITE(172209)); t264331; });
if (!truthy(lengthOf(W9_109822, SITE(172210)))) {
return undefined;
}
double q2_109824 = ({ Value t264333 = ({ const Value t264332 = self; invoke(t264332, NM(1383), SITE(172211), nullptr, uint32_t(0)); }); (num(t264333) * num(sum5_109823)); });
for (Walk t264334(W9_109822); t264334.next();) { const Value t264335 = listOf(t264334.now()); Value v_109827 = element(t264335, 0.0); Value w_109828 = element(t264335, 1.0);
if (((q2_109824 = (q2_109824 - num(w_109828))) <= 0.0)) {
{
(void)({ const Value t264336 = get(self, NM(12), SITE(172212)); ({ const Value t264337[] = {v_109827, t_109820}; invoke(t264336, NM(76), SITE(172213), t264337, uint32_t(2)); }); });
(void)({ const Value t264338 = t_109820; set(self, NM(4089), t264338, SITE(172214)); t264338; });
(void)({ const Value t264339 = self; ({ const Value t264340[] = {v_109827, Value(1.0)}; invoke(t264339, NM(17), SITE(172215), t264340, uint32_t(2)); }); });
(void)({ Value t264342; t264342 = ({ const Value t264343 = self; const Value t264344 = get(t264343, NM(2088), SITE(172216)); if (t264344.none()) goto L264341; ({ const Value t264345[] = {made(SHAPE(2598), {t_109820, v_109827})}; call(t264344, t264343, t264345, uint32_t(1)); }); }); L264341: t264342; });
break;
}
}
}
return undefined;
}
// function 160495
Value w19041(const Call& c) { (void)c;     Value q2_109871 = c[0]; 
return Value(less(element(q2_109871, 2.0), Value(0.03), 1));
}
// constructor 161736
Value w19165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110400 = c[0]; Value t266401 = c[1]; if (t266401.undef()) t266401 = Value(function(w19166, "clock8", 0, {}, 2)); Value clock8_110401 = t266401; 
(void)({ const Value t266402 = host5_110400; set(self, NM(140), t266402, SITE(174198)); t266402; });
(void)({ const Value t266403 = clock8_110401; set(self, NM(2211), t266403, SITE(174199)); t266403; });
(void)({ const double t266404 = 1.0; set(self, NM(702), Value(t266404), SITE(174200)); t266404; });
(void)({ const double t266405 = 1.0; set(self, NM(2538), Value(t266405), SITE(174201)); t266405; });
(void)({ const double t266406 = 0.0; set(self, NM(956), Value(t266406), SITE(174202)); t266406; });
(void)({ const Value t266407 = null; set(self, NM(100), t266407, SITE(174203)); t266407; });
(void)({ const Value t266408 = null; set(self, NM(219), t266408, SITE(174204)); t266408; });
(void)({ const double t266409 = (chance() * 3000.0); set(self, NM(492), Value(t266409), SITE(174205)); t266409; });
(void)({ const double t266410 = 0.0; set(self, NM(1683), Value(t266410), SITE(174206)); t266410; });
return self;
}
// names 161961
Value w19196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(76), SITE(174483)), NM(425), SITE(174484)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1186), SITE(174485)), SITE(174486))))) {
return listed({TX(1971)});
}
if (!truthy(get(self, NM(4151), SITE(174487)))) {
{
double n3_110491 = ({ Value t266693 = ({ const Value t266690 = self; invoke(t266690, NM(1383), SITE(174488), nullptr, uint32_t(0)); }); (num(t266693) * num(({ const Value t266691 = get(self, NM(1186), SITE(174489)); ({ const Value t266692[] = {Value(function(w19197, "", 2, {}, 2)), Value(0.0)}; invoke(t266691, NM(132), SITE(174490), t266692, uint32_t(2)); }); }))); }); double k_110492 = 0.0;
while ((({ double t266694 = k_110492; (t266694 < (num(lengthOf(get(self, NM(1186), SITE(174491)), SITE(174492))) - 1.0)); }) && ((n3_110491 = ({ double t266696 = n3_110491; (t266696 - num(element(({ Value t266695 = get(self, NM(1186), SITE(174493)); element(t266695, k_110492); }), 1.0))); })) > 0.0))) {
(k_110492 = (k_110492 + 1.0));
}
(void)({ const Value t266698 = element(({ Value t266697 = get(self, NM(1186), SITE(174494)); element(t266697, k_110492); }), 0.0); set(self, NM(4151), t266698, SITE(174495)); t266698; });
}
}
return listed({TX(1971), get(self, NM(4151), SITE(174496))});
}
// function 162246
Value w19277(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_110702 = c.fn->held_()[0];   
return ({ const Value t267319 = ({ Value t267311; t267311 = ({ const Value t267312 = self; const Value t267313 = get(t267312, NM(1571), SITE(174935)); if (t267313.none()) goto L267310; call(t267313, t267312, nullptr, uint32_t(0)); }); L267310: t267311; }); truthy(t267319) ? t267319 : ({ Value t267315; t267315 = ({ const Value t267316 = self; const Value t267317 = get(t267316, NM(4154), SITE(174936)); if (t267317.none()) goto L267314; ({ Arr* t267318 = array(1); spread(t267318, w_110702); const Value t267318r = call(t267317, t267316, t267318->a, uint32_t(t267318->n)); keep(t267318); t267318r; }); }); L267314: t267315; }); });
}
// height 163689
Value f19395(Value X_111304, Value s2_111300, Value H7_111301, Value w_111299) { Globals& G = *now_; 
Value u_111305 = ({ const Value t269270[] = {Value((less(X_111304, s2_111300, 0) ? ((num(s2_111300) - 500.0) - num(X_111304)) : ((num(X_111304) - num(s2_111300)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t269270, uint32_t(3)); });
return (less(u_111305, Value(0.0), 2) ? H7_111301 : ({ const Value t269271[] = {H7_111301, ({ const Value t269272 = w_111299; ({ const Value t269273[] = {X_111304}; invoke(t269272, NM(42), SITE(176590), t269273, uint32_t(1)); }); }), u_111305}; call(G.mix3_265, undefined, t269271, uint32_t(3)); }));
}
Value w19395(const Call& c) { (void)c; const Value s2_111300 = c.fn->held_()[0]; const Value H7_111301 = c.fn->held_()[1]; const Value w_111299 = c.fn->held_()[2]; return Value(f19395(c[0], s2_111300, H7_111301, w_111299)); }
// place 164014
Value w19440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_111565 = c[0]; Value finish2_111566 = c[1]; Value m3_111567 = c[2]; 
Value K2_111568 = get(self, NM(1195), SITE(177104)); const Value t269850 = K2_111568; needObject(t269850); Value c2_111569 = get(t269850, NM(186), SITE(177105)); Value box11_111570 = get(t269850, NM(476), SITE(177106)); Value right2_111571 = get(t269850, NM(595), SITE(177107)); Value L5_111572 = get(t269850, NM(207), SITE(177108)); Value here3_111573 = get(t269850, NM(501), SITE(177109)); Value s2_111574 = get(t269850, NM(103), SITE(177110)); Value lit8_111575 = get(t269850, NM(66), SITE(177111)); Value yh_111576 = get(t269850, NM(856), SITE(177112)); Value S44_111577 = get(t269850, NM(1902), SITE(177113)); Value snow2_111578 = get(t269850, NM(561), SITE(177114)); double lift6_111579 = (num(foot8_111565) - num(yh_111576)); Value x02_111580 = ({ Value t269852 = get(box11_111570, NM(7), SITE(177115)); add(t269852, Value(({ Value t269851 = get(box11_111570, NM(4), SITE(177116)); (num(t269851) * num(get(K2_111568, NM(81), SITE(177117)))); }))); }); Value sc_111581 = Value(function(w19441, "sc", 1, {m3_111567}, 2)); Value PX_111582 = Value(function(w19442, "PX", 2, {x02_111580, s2_111574, sc_111581, m3_111567}, 2)); Value PY_111583 = Value(function(w19443, "PY", 2, {foot8_111565, Value(lift6_111579), sc_111581, m3_111567}, 2)); Value hz_111584 = Value(function(w19444, "hz", 1, {here3_111573}, 2)); Value cover3_111585 = get(K2_111568, NM(613), SITE(177118)); Value now4_111586 = get(self, NM(502), SITE(177119)); double warm16_111587 = (truthy(get(S44_111577, NM(607), SITE(177120))) ? 0.58 : 0.46);
Value q8_111588 = Value(function(w19445, "q8", 1, {}, 2)); Value key7_111589 = ({ Value t269862 = add(({ Value t269861 = add(({ Value t269860 = add(({ Value t269859 = add(({ const Value t269858 = ({ const Value t269856 = ({ Arr* t269853 = array(2); spread(t269853, ({ const Value t269854 = L5_111572; ({ const Value t269855[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t269854, NM(193), SITE(177121), t269855, uint32_t(1)); }); })); spread(t269853, get(L5_111572, NM(579), SITE(177122))); Value{t269853}; }); ({ const Value t269857[] = {q8_111588}; invoke(t269856, NM(16), SITE(177123), t269857, uint32_t(1)); }); }); invoke(t269858, NM(17), SITE(177124), nullptr, uint32_t(0)); }), TX(254)); add(t269859, Value(Jround((num(lit8_111575) * 12.0)))); }), TX(254)); add(t269860, Value(Jround((num(cover3_111585) * 10.0)))); }), TX(254)); add(t269861, Value(Jround((num(f19444(Value(0.0), here3_111573)) * 30.0)))); }), TX(254)); add(t269862, Value(Jround((num(f19444(Value(60.0), here3_111573)) * 30.0)))); });
if ((!equal(get(self, NM(4168), SITE(177125)), key7_111589) || !equal(get(self, NM(4169), SITE(177126)), S44_111577))) {
{
(void)({ const Value t269863 = key7_111589; set(self, NM(4168), t269863, SITE(177127)); t269863; });
(void)({ const Value t269864 = S44_111577; set(self, NM(4169), t269864, SITE(177128)); t269864; });
(void)({ const Value t269865 = construct(global(NM(679), SITE(177129)), nullptr, uint32_t(0)); set(self, NM(4170), t269865, SITE(177130)); t269865; });
}
}
Value I2_111590 = get(self, NM(4170), SITE(177131));
(void)({ const Value t269866 = made(SHAPE(2689), {PX_111582, PY_111583, sc_111581, m3_111567, foot8_111565, hz_111584}); set(self, NM(876), t269866, SITE(177132)); t269866; });
if (truthy(get(S44_111577, NM(565), SITE(177133)))) {
(void)({ const Value t269867 = self; ({ const Value t269868[] = {PX_111582, PY_111583, m3_111567, foot8_111565}; invoke(t269867, NM(4171), SITE(177134), t269868, uint32_t(4)); }); });
}
{
Value wide4_111621 = ({ const Value t269869 = get(S44_111577, NM(62), SITE(177135)); truthy(t269869) ? t269869 : Value(12.1); }); double y12_111622 = f19443(Value(0.0), wide4_111621, foot8_111565, lift6_111579, sc_111581, m3_111567); Value g_111623 = ({ const Value t269870 = c2_111569; ({ const Value t269871[] = {Value(0.0), Value(y12_111622), Value(0.0), foot8_111565}; invoke(t269870, NM(301), SITE(177136), t269871, uint32_t(4)); }); });
(void)({ const Value t269872 = g_111623; ({ const Value t269873[] = {Value(0.0), f19448(wide4_111621, L5_111572, S44_111577, lit8_111575, cover3_111585, snow2_111578, hz_111584, here3_111573)}; invoke(t269872, NM(45), SITE(177137), t269873, uint32_t(2)); }); });
(void)({ const Value t269874 = g_111623; ({ const Value t269875[] = {Value(1.0), f19448(Value(0.0), L5_111572, S44_111577, lit8_111575, cover3_111585, snow2_111578, hz_111584, here3_111573)}; invoke(t269874, NM(45), SITE(177138), t269875, uint32_t(2)); }); });
(void)({ const Value t269876 = g_111623; set(c2_111569, NM(27), t269876, SITE(177139)); t269876; });
(void)({ const Value t269877 = c2_111569; ({ const Value t269878[] = {get(box11_111570, NM(7), SITE(177140)), Value(y12_111622), get(box11_111570, NM(4), SITE(177141)), Value(((num(foot8_111565) - y12_111622) + 1.0))}; invoke(t269877, NM(46), SITE(177142), t269878, uint32_t(4)); }); });
}
double far8_111593 = f19441(Value(60.0), m3_111567); double n0_111594 = (std::floor(({ double t269879 = (num(s2_111574) - ((num(x02_111580) - num(get(box11_111570, NM(7), SITE(177143)))) / far8_111593)); (t269879 / G.G13_4377); })) - 1.0); double n12_111595 = std::ceil(({ Value t269880 = add(s2_111574, Value(((num(right2_111571) - num(x02_111580)) / far8_111593))); (num(t269880) / G.G13_4377); })); Value P15_111596 = Value(array());
{ double n3_111627 = n0_111594;
for (; (n3_111627 <= n12_111595); (n3_111627 = (n3_111627 + 1.0))) {
{
Value q2_111628 = ({ const Value t269882 = self; ({ const Value t269883[] = {Value(n3_111627), finish2_111566}; invoke(t269882, NM(1945), SITE(177144), t269883, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_111628, NM(117), SITE(177145)), SITE(177146)))) {
(void)({ const Value t269884 = P15_111596; ({ const Value t269885[] = {q2_111628}; invoke(t269884, NM(2), SITE(177147), t269885, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t269888 = ({ const Value t269886 = P15_111596; ({ const Value t269887[] = {Value(function(w19449, "", 1, {}, 2))}; invoke(t269886, NM(206), SITE(177148), t269887, uint32_t(1)); }); }); set(self, NM(220), t269888, SITE(177149)); t269888; });
(void)({ const Value t269889 = Value(function(w19450, "", 3, {I2_111590, hz_111584, L5_111572, lit8_111575, Value(warm16_111587), cover3_111585, snow2_111578, here3_111573}, 2)); set(self, NM(372), t269889, SITE(177150)); t269889; });
double thin4_111597 = (0.65 + (0.4 * num(({ const Value t269890[] = {Value(((16.0 - num(m3_111567)) / 7.0))}; call(G.clamp4_264, undefined, t269890, uint32_t(1)); })))); Value at19_111598 = ({ const Value t269891 = P15_111596; ({ const Value t269892[] = {Value(function(w19451, "", 0, {}, 2))}; invoke(t269891, NM(16), SITE(177151), t269892, uint32_t(1)); }); }); Value fk_111599 = ({ const Value t269893 = P15_111596; ({ const Value t269894[] = {Value(function(w19452, "", 0, {}, 2))}; invoke(t269893, NM(16), SITE(177152), t269894, uint32_t(1)); }); }); double w_111600 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t269896 = (1.1 * num(m3_111567)); (t269896 * num(({ const Value t269895 = get(global(NM(2406), SITE(177153)), NM(422), SITE(177154)); truthy(t269895) ? t269895 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__111601 = Value(function(w19453, "q_", 1, {}, 2)); double li_111602 = (Jround((num(lit8_111575) * 10.0)) / 10.0); Value sheet10_111603 = (truthy(({ const Value t269906 = P15_111596; ({ const Value t269907[] = {Value(function(w19454, "", 1, {}, 2))}; invoke(t269906, NM(73), SITE(177162), t269907, uint32_t(1)); }); })) ? ({ Value t269904 = Value(function(w19455, "", 1, {L5_111572, Value(warm16_111587), Value(li_111602), hz_111584, here3_111573}, 2)); Value t269905 = ({ const Value t269897 = global(NM(2603), SITE(177155)); ({ const Value t269898[] = {listed({Value(w_111600), ({ const Value t269899 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t269900[] = {Value(function(w19456, "", 1, {L5_111572, q__111601}, 2))}; invoke(t269899, NM(16), SITE(177156), t269900, uint32_t(1)); }); }), ({ const Value t269901 = get(L5_111572, NM(579), SITE(177157)); ({ const Value t269902[] = {q__111601}; invoke(t269901, NM(16), SITE(177158), t269902, uint32_t(1)); }); }), Value(li_111602), ({ const Value t269903 = get(S44_111577, NM(607), SITE(177159)); truthy(t269903) ? t269903 : Value(0.0); })})}; invoke(t269897, NM(2604), SITE(177160), t269898, uint32_t(1)); }); }); f4439(t269904, t269905, w_111600, get(S44_111577, NM(505), SITE(177161))); }) : null); Value hop2_111604 = ({ const Value t269908[] = {({ const Value t269909 = get(self, NM(403), SITE(177163)); truthy(t269909) ? t269909 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t269908, uint32_t(3)); });
for (Walk t269910(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t269910.next();) { Value to2_111637 = t269910.now();
{ double j_111638 = 0.0;
for (; ({ double t269912 = j_111638; less(Value(t269912), lengthOf(P15_111596, SITE(177164)), 0); }); (j_111638 = (j_111638 + 1.0))) {
{
Value l_111639 = get(element(P15_111596, j_111638), NM(117), SITE(177165)); Value F6_111640 = get(element(P15_111596, j_111638), NM(505), SITE(177166));
Value i_111641 = element(at19_111598, j_111638); Value e_111642 = element(fk_111599, j_111638); Value col_111643 = null; bool open11_111644 = false;
{ for (; ; ) {
{
Value f3_111645 = element(l_111639, i_111641); Value q2_111646 = element(F6_111640, e_111642); bool a1_111647 = (!equal(f3_111645, ({ 0.0; undefined; })) && less(get(f3_111645, NM(550), SITE(177167)), to2_111637, 3)); bool b1_111648 = (!equal(q2_111646, ({ 0.0; undefined; })) && less(element(q2_111646, 1.0), to2_111637, 3));
if ((!a1_111647 && !b1_111648)) {
break;
}
if ((a1_111647 && !(b1_111648 && ({ Value t269914 = element(q2_111646, 1.0); less(t269914, get(f3_111645, NM(550), SITE(177168)), 1); })))) {
{
(i_111641 = Value((num(i_111641) + 1.0)));
Value p_111663 = get(f3_111645, NM(124), SITE(177169)); double z_111664 = f19441(get(f3_111645, NM(550), SITE(177170)), m3_111567);
if ((({ Value t269915 = get(f3_111645, NM(322), SITE(177171)); !equal(t269915, ({ 0.0; undefined; })); }) && (({ Value t269916 = add(x02_111580, Value(((num(get(f3_111645, NM(322), SITE(177172))) - num(s2_111574)) * z_111664))); less(t269916, Value((num(get(box11_111570, NM(7), SITE(177173))) - 40.0)), 0); }) || ({ Value t269917 = add(x02_111580, Value(((num(get(f3_111645, NM(321), SITE(177174))) - num(s2_111574)) * z_111664))); less(t269917, add(right2_111571, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t269918 = get(f3_111645, NM(2461), SITE(177175)); equal(t269918, ({ 0.0; undefined; })); })) {
{
const Value t269919 = listOf(p_111663); Value p0_111674 = element(t269919, 0.0); Value p1_111675 = element(t269919, 1.0); Value p2_111676 = element(t269919, 2.0); Value p3_111677 = element(t269919, 3.0);
(void)({ const double t269923 = (({ Value t269920 = element(p0_111674, 0.0); Value t269921 = element(p1_111675, 0.0); Value t269922 = element(p2_111676, 0.0); Jmax(Jmax(Jmax(num(t269920), num(t269921)), num(t269922)), num(element(p3_111677, 0.0))); }) + 1.0); set(f3_111645, NM(322), Value(t269923), SITE(177176)); t269923; });
(void)({ const double t269927 = (({ Value t269924 = element(p0_111674, 0.0); Value t269925 = element(p1_111675, 0.0); Value t269926 = element(p2_111676, 0.0); Jmin(Jmin(Jmin(num(t269924), num(t269925)), num(t269926)), num(element(p3_111677, 0.0))); }) - 1.0); set(f3_111645, NM(321), Value(t269927), SITE(177177)); t269927; });
(void)({ const double t269929 = (({ Value t269928 = get(f3_111645, NM(322), SITE(177178)); (num(t269928) - num(get(f3_111645, NM(321), SITE(177179)))); }) - 2.0); set(f3_111645, NM(2461), Value(t269929), SITE(177180)); t269929; });
(void)({ const double t269937 = ({ double t269936 = ({ Value t269930 = element(p0_111674, 1.0); Value t269931 = element(p1_111675, 1.0); Value t269932 = element(p2_111676, 1.0); Jmax(Jmax(Jmax(num(t269930), num(t269931)), num(t269932)), num(element(p3_111677, 1.0))); }); (t269936 - ({ Value t269933 = element(p0_111674, 1.0); Value t269934 = element(p1_111675, 1.0); Value t269935 = element(p2_111676, 1.0); Jmin(Jmin(Jmin(num(t269933), num(t269934)), num(t269935)), num(element(p3_111677, 1.0))); })); }); set(f3_111645, NM(4172), Value(t269937), SITE(177181)); t269937; });
(void)({ const bool t269941 = ((({ Value t269938 = element(p0_111674, 2.0); equal(t269938, element(p1_111675, 2.0)); }) && ({ Value t269939 = element(p1_111675, 2.0); equal(t269939, element(p2_111676, 2.0)); })) && ({ Value t269940 = element(p2_111676, 2.0); equal(t269940, element(p3_111677, 2.0)); })); set(f3_111645, NM(212), Value(t269941), SITE(177182)); t269941; });
}
}
if (truthy(({ const Value t269944 = ({ const Value t269942 = get(f3_111645, NM(212), SITE(177183)); !truthy(t269942) ? t269942 : Value((((num(get(f3_111645, NM(2461), SITE(177184))) * z_111664) < thin4_111597) || ((num(get(f3_111645, NM(4172), SITE(177185))) * z_111664) < thin4_111597))); }); truthy(t269944) ? t269944 : Value(((num(({ Value t269943 = get(f3_111645, NM(2461), SITE(177186)); add(t269943, get(f3_111645, NM(4172), SITE(177187))); })) * z_111664) < (1.85 * thin4_111597))); }))) {
continue;
}
Value a2_111665 = ({ Value t269945 = element(element(p_111663, 0.0), 0.0); f19442(t269945, element(element(p_111663, 0.0), 2.0), x02_111580, s2_111574, sc_111581, m3_111567); }); Value b_111666 = ({ Value t269946 = element(element(p_111663, 1.0), 0.0); f19442(t269946, element(element(p_111663, 1.0), 2.0), x02_111580, s2_111574, sc_111581, m3_111567); }); Value g_111667 = ({ Value t269947 = element(element(p_111663, 2.0), 0.0); f19442(t269947, element(element(p_111663, 2.0), 2.0), x02_111580, s2_111574, sc_111581, m3_111567); }); Value h5_111668 = ({ Value t269948 = element(element(p_111663, 3.0), 0.0); f19442(t269948, element(element(p_111663, 3.0), 2.0), x02_111580, s2_111574, sc_111581, m3_111567); });
if ((((((less(a2_111665, get(box11_111570, NM(7), SITE(177188)), 0) && less(b_111666, get(box11_111570, NM(7), SITE(177189)), 0)) && less(g_111667, get(box11_111570, NM(7), SITE(177190)), 0)) && less(h5_111668, get(box11_111570, NM(7), SITE(177191)), 0)) || (((less(a2_111665, right2_111571, 1) && less(b_111666, right2_111571, 1)) && less(g_111667, right2_111571, 1)) && less(h5_111668, right2_111571, 1))) || (({ double t269950 = ({ double t269949 = std::fabs((num(a2_111665) - num(b_111666))); (t269949 + std::fabs((num(b_111666) - num(g_111667)))); }); (t269950 + std::fabs((num(g_111667) - num(h5_111668)))); }) < 0.3))) {
continue;
}
Value k_111669 = ({ Value t269951 = get(f3_111645, NM(186), SITE(177192)); double t269952 = f19447(get(f3_111645, NM(550), SITE(177193))); Value t269953 = get(f3_111645, NM(152), SITE(177194)); f19446(t269951, t269952, t269953, get(f3_111645, NM(174), SITE(177195)), I2_111590, hz_111584, L5_111572, lit8_111575, warm16_111587, cover3_111585, snow2_111578, here3_111573); });
if (!equal(k_111669, col_111643)) {
{
if (open11_111644) {
(void)({ const Value t269954 = c2_111569; invoke(t269954, NM(204), SITE(177196), nullptr, uint32_t(0)); });
}
(void)({ const Value t269955 = (col_111643 = k_111669); set(c2_111569, NM(27), t269955, SITE(177197)); t269955; });
(void)({ const Value t269956 = c2_111569; invoke(t269956, NM(119), SITE(177198), nullptr, uint32_t(0)); });
(void)(open11_111644 = true);
}
}
if (truthy(get(f3_111645, NM(171), SITE(177199)))) {
{
double r4_111678 = ((num(b_111666) - num(a2_111665)) / 2.0); double y2_111679 = ({ double t269958 = (num(({ Value t269957 = element(element(p_111663, 0.0), 1.0); add(t269957, element(element(p_111663, 2.0), 1.0)); })) / 2.0); f19443(Value(t269958), get(f3_111645, NM(550), SITE(177200)), foot8_111565, lift6_111579, sc_111581, m3_111567); });
(void)({ const Value t269959 = c2_111569; ({ const Value t269960[] = {b_111666, Value(y2_111679)}; invoke(t269959, NM(326), SITE(177201), t269960, uint32_t(2)); }); });
(void)({ const Value t269961 = c2_111569; ({ const Value t269962[] = {add(a2_111665, Value(r4_111678)), Value(y2_111679), Value(Jmax(0.3, r4_111678)), Value(0.0), Value(G.TAU67_5411)}; invoke(t269961, NM(275), SITE(177202), t269962, uint32_t(5)); }); });
continue;
}
}
double ya_111670 = ({ Value t269963 = element(element(p_111663, 0.0), 1.0); f19443(t269963, element(element(p_111663, 0.0), 2.0), foot8_111565, lift6_111579, sc_111581, m3_111567); }); double yb_111671 = ({ Value t269964 = element(element(p_111663, 1.0), 1.0); f19443(t269964, element(element(p_111663, 1.0), 2.0), foot8_111565, lift6_111579, sc_111581, m3_111567); }); double yg_111672 = ({ Value t269965 = element(element(p_111663, 2.0), 1.0); f19443(t269965, element(element(p_111663, 2.0), 2.0), foot8_111565, lift6_111579, sc_111581, m3_111567); }); double yh2_111673 = ({ Value t269966 = element(element(p_111663, 3.0), 1.0); f19443(t269966, element(element(p_111663, 3.0), 2.0), foot8_111565, lift6_111579, sc_111581, m3_111567); });
(void)({ const Value t269967[] = {c2_111569, a2_111665, Value(ya_111670), b_111666, Value(yb_111671), g_111667, Value(yg_111672), h5_111668, Value(yh2_111673)}; call(G.four3_5422, undefined, t269967, uint32_t(9)); });
continue;
}
}
(e_111642 = Value((num(e_111642) + 1.0)));
const Value t269968 = listOf(q2_111646); Value X_111649 = element(t269968, 0.0); Value d_111650 = element(t269968, 1.0); Value y_111651 = element(t269968, 2.0); Value who3_111652 = element(t269968, 3.0); Value die2_111653 = element(t269968, 4.0); Value h4_111654 = element(t269968, 5.0); Value sit2_111655 = element(t269968, 6.0); Value a__111656 = ({ const Value t269969[] = {Value(({ Value t269970 = get(self, NM(3120), SITE(177203)); (num(t269970) - (num(h4_111654) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t269969, uint32_t(3)); }); Value x_111657 = f19442(X_111649, d_111650, x02_111580, s2_111574, sc_111581, m3_111567);
if (((less(a__111656, Value(0.02), 2) || less(x_111657, Value((num(get(box11_111570, NM(7), SITE(177204))) - 20.0)), 0)) || less(x_111657, add(right2_111571, Value(20.0)), 1))) {
continue;
}
if (open11_111644) {
{
(void)({ const Value t269971 = c2_111569; invoke(t269971, NM(204), SITE(177205), nullptr, uint32_t(0)); });
(void)(open11_111644 = false);
(void)(col_111643 = null);
}
}
double fr_111658 = f4438(now4_111586, die2_111653, ({ const Value t269972 = get(self, NM(403), SITE(177206)); truthy(t269972) ? t269972 : Value(0.0); })); double u_111659 = f19441(d_111650, m3_111567); double up6_111660 = (truthy(fr_111658) ? ({ double t269973 = ((std::fabs(std::sin(num(add(Value((num(now4_111586) * (3.0 + (2.0 * num(h4_111654))))), X_111649)))) * 0.1) * num(hop2_111604)); (t269973 - (truthy(sit2_111655) ? 0.0 : (num(y_111651) * 0.8))); }) : 0.0); double W1_111661 = ((1.1 * u_111659) * num(a__111656)); double y12_111662 = f19443(add((truthy(sit2_111655) ? Value((num(y_111651) - 0.46)) : y_111651), Value(up6_111660)), d_111650, foot8_111565, lift6_111579, sc_111581, m3_111567);
(void)({ const Value t269974 = c2_111569; ({ const Value t269975[] = {sheet10_111603, Value((num(who3_111652) * w_111600)), Value(((fr_111658 * 2.0) * w_111600)), Value(w_111600), Value((2.0 * w_111600)), Value((num(x_111657) - (W1_111661 / 2.0))), Value((y12_111662 - (2.0 * W1_111661))), Value(W1_111661), Value((2.0 * W1_111661))}; invoke(t269974, NM(47), SITE(177207), t269975, uint32_t(9)); }); });
}
} }
if (open11_111644) {
(void)({ const Value t269976 = c2_111569; invoke(t269976, NM(204), SITE(177208), nullptr, uint32_t(0)); });
}
(void)({ double t269978 = j_111638; ({ const Value t269977 = i_111641; put(at19_111598, Value(t269978), t269977); t269977; }); });
(void)({ double t269980 = j_111638; ({ const Value t269979 = e_111642; put(fk_111599, Value(t269980), t269979); t269979; }); });
}
} }
}
if (truthy(({ Value t269982; t269982 = ({ const Value t269983 = get(self, NM(234), SITE(177209)); if (t269983.none()) goto L269981; get(t269983, NM(1914), SITE(177210)); }); L269981: t269982; }))) {
(void)({ const Value t269984 = self; ({ const Value t269985[] = {c2_111569, Value(1.0)}; invoke(t269984, NM(1614), SITE(177211), t269985, uint32_t(2)); }); });
}
for (Walk t269986(P15_111596); t269986.next();) { Value q2_111680 = t269986.now();
for (Walk t269987(get(q2_111680, NM(1919), SITE(177212))); t269987.next();) { Value e_111681 = t269987.now();
{
Value x_111682 = ({ Value t269988 = get(e_111681, NM(477), SITE(177213)); f19442(t269988, get(e_111681, NM(550), SITE(177214)), x02_111580, s2_111574, sc_111581, m3_111567); });
if ((less(x_111682, Value((num(get(box11_111570, NM(7), SITE(177215))) - 90.0)), 0) || less(x_111682, add(right2_111571, Value(90.0)), 1))) {
continue;
}
for (Walk t269989(({ const Value t269991[] = {e_111681, now4_111586, ({ const Value t269992 = get(here3_111573, NM(578), SITE(177216)); truthy(t269992) ? t269992 : Value(0.0); })}; call(G.puffs3_4400, undefined, t269991, uint32_t(3)); })); t269989.next();) { const Value t269990 = listOf(t269989.now()); Value dx_111683 = element(t269990, 0.0); Value y_111684 = element(t269990, 1.0); Value r4_111685 = element(t269990, 2.0); Value a2_111686 = element(t269990, 3.0);
(void)({ Value t269996 = add(x_111682, Value((num(dx_111683) * f19441(get(e_111681, NM(550), SITE(177217)), m3_111567)))); double t269997 = f19443(y_111684, get(e_111681, NM(550), SITE(177218)), foot8_111565, lift6_111579, sc_111581, m3_111567); double t269998 = (num(r4_111685) * f19441(get(e_111681, NM(550), SITE(177219)), m3_111567)); double t269999 = (num(r4_111685) * f19441(get(e_111681, NM(550), SITE(177220)), m3_111567)); f2028(c2_111569, t269996, Value(t269997), Value(t269998), Value(t269999), ({ const Value t269993[] = {({ const Value t269994 = L5_111572; ({ const Value t269995[] = {get(e_111681, NM(186), SITE(177221))}; invoke(t269994, NM(193), SITE(177222), t269995, uint32_t(1)); }); }), get(e_111681, NM(186), SITE(177223)), Value((0.1 * num(lit8_111575)))}; call(G.mixc3_2555, undefined, t269993, uint32_t(3)); }), a2_111686); });
}
}
}
}
(void)({ const Value t270000 = Value(array()); set(self, NM(1931), t270000, SITE(177224)); t270000; });
(void)({ const Value t270001 = Value(array()); set(self, NM(766), t270001, SITE(177225)); t270001; });
for (Walk t270002(P15_111596); t270002.next();) { Value q2_111687 = t270002.now();
for (Walk t270003(get(q2_111687, NM(197), SITE(177226))); t270003.next();) { Value e_111688 = t270003.now();
{
Value x_111689 = ({ Value t270004 = get(e_111688, NM(477), SITE(177227)); f19442(t270004, get(e_111688, NM(550), SITE(177228)), x02_111580, s2_111574, sc_111581, m3_111567); });
if ((less(x_111689, Value((num(get(box11_111570, NM(7), SITE(177229))) - 40.0)), 1) && less(x_111689, add(right2_111571, Value(40.0)), 0))) {
(void)({ const Value t270005 = (truthy(get(e_111688, NM(461), SITE(177232))) ? get(self, NM(766), SITE(177230)) : get(self, NM(1931), SITE(177231))); ({ const Value t270006[] = {listed({x_111689, Value(({ Value t270007 = get(e_111688, NM(8), SITE(177233)); f19443(t270007, get(e_111688, NM(550), SITE(177234)), foot8_111565, lift6_111579, sc_111581, m3_111567); })), e_111688})}; invoke(t270005, NM(2), SITE(177235), t270006, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S44_111577, NM(565), SITE(177236)))) {
{
for (Walk t270008(get(self, NM(1931), SITE(177237))); t270008.next();) { const Value t270009 = listOf(t270008.now()); Value x_111690 = element(t270009, 0.0); Value y_111691 = element(t270009, 1.0); Value e_111692 = element(t270009, 2.0);
if (truthy(({ Value t270011; t270011 = ({ const Value t270012 = get(e_111692, NM(147), SITE(177238)); if (t270012.none()) goto L270010; get(t270012, NM(228), SITE(177239)); }); L270010: t270011; }))) {
{
double d_111693 = (num(m3_111567) * 0.5);
(void)({ const Value t270014 = ({ const Value t270013[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_2554, undefined, t270013, uint32_t(1)); }); set(c2_111569, NM(27), t270014, SITE(177240)); t270014; });
(void)({ const Value t270015 = c2_111569; ({ const Value t270016[] = {Value((num(x_111690) - (1.5 * num(m3_111567)))), Value((num(y_111691) - (0.06 * num(m3_111567)))), Value((3.0 * num(m3_111567))), Value(Jmax(1.2, (0.1 * num(m3_111567))))}; invoke(t270015, NM(46), SITE(177241), t270016, uint32_t(4)); }); });
(void)({ double t270019 = (2.4 * num(m3_111567)); f2028(c2_111569, x_111690, y_111691, Value(t270019), Value(d_111693), ({ const Value t270017 = get(e_111692, NM(186), SITE(177242)); ({ const Value t270018[] = {Value(function(w19457, "", 1, {}, 2))}; invoke(t270017, NM(16), SITE(177243), t270018, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit8_111575, Value(0.04), 1)) {
for (Walk t270020(get(self, NM(766), SITE(177244))); t270020.next();) { const Value t270021 = listOf(t270020.now()); Value x_111695 = element(t270021, 0.0); Value y_111696 = element(t270021, 1.0); Value e_111697 = element(t270021, 2.0);
(void)({ double t270024 = ((num(get(e_111697, NM(61), SITE(177245))) * num(m3_111567)) * 1.1); double t270025 = ((num(get(e_111697, NM(61), SITE(177246))) * num(m3_111567)) * 0.7); Value t270026 = ({ const Value t270022 = get(e_111697, NM(186), SITE(177247)); ({ const Value t270023[] = {Value(function(w19458, "", 1, {}, 2))}; invoke(t270022, NM(16), SITE(177248), t270023, uint32_t(1)); }); }); f2028(c2_111569, x_111695, y_111696, Value(t270024), Value(t270025), t270026, Value((((0.34 * num(get(e_111697, NM(60), SITE(177249)))) * num(lit8_111575)) * 2.0))); });
}
}
return undefined;
}
// glow 164385
Value w19491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t270505 = get(self, NM(1195), SITE(177621)); needObject(t270505); Value c2_111906 = get(t270505, NM(186), SITE(177622)); Value lit8_111907 = get(t270505, NM(66), SITE(177623)); Value thick_111908 = get(t270505, NM(1205), SITE(177624));
if (truthy(({ const bool t270509 = less(lit8_111907, Value(0.04), 0); t270509 ? Value(t270509) : ({ Value t270507; t270507 = ({ const Value t270508 = get(get(self, NM(1195), SITE(177625)), NM(1902), SITE(177626)); if (t270508.none()) goto L270506; get(t270508, NM(565), SITE(177627)); }); L270506: t270507; }); }))) {
return undefined;
}
double h4_111909 = Jmin(1.0, (0.35 + (num(thick_111908) * 2.5)));
for (Walk t270510(({ const Value t270512 = get(self, NM(1931), SITE(177628)); truthy(t270512) ? t270512 : Value(array()); })); t270510.next();) { const Value t270511 = listOf(t270510.now()); Value x_111910 = element(t270511, 0.0); Value y_111911 = element(t270511, 1.0); Value e_111912 = element(t270511, 2.0);
{
(void)({ Value t270515 = add(y_111911, Value(1.0)); double t270516 = (13.0 + (24.0 * num(thick_111908))); double t270517 = (11.0 + (20.0 * num(thick_111908))); Value t270518 = (truthy(e_111912) ? ({ const Value t270513 = get(e_111912, NM(186), SITE(177629)); ({ const Value t270514[] = {Value(function(w19492, "", 1, {}, 2))}; invoke(t270513, NM(16), SITE(177630), t270514, uint32_t(1)); }); }) : G.LAMP9_5413); f2028(c2_111906, x_111910, t270515, Value(t270516), Value(t270517), t270518, Value(((0.5 * num(lit8_111907)) * h4_111909))); });
(void)({ const Value t270520 = ({ const Value t270519[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit8_111907}; call(G.css2_2554, undefined, t270519, uint32_t(2)); }); set(c2_111906, NM(27), t270520, SITE(177631)); t270520; });
(void)({ const Value t270521 = c2_111906; ({ const Value t270522[] = {Value((num(x_111910) - 4.0)), Value((num(y_111911) - 1.0)), Value(8.0), Value(2.0)}; invoke(t270521, NM(46), SITE(177632), t270522, uint32_t(4)); }); });
}
}
return undefined;
}
// bayOf 164936
Value w19538(const Call& c) { Globals& G = *now_; (void)c;     Value land2_112070 = c[0]; Value i_112071 = c[1]; 
if (!equal(get(i_112071, NM(83), SITE(177917)), TX(54))) {
return Value(0.0);
}
const Value t270801 = listOf(({ const Value t270800[] = {land2_112070, i_112071}; call(G.reachOf_1318, undefined, t270800, uint32_t(2)); })); Value a2_112072 = element(t270801, 0.0); Value b_112073 = element(t270801, 1.0);
double x_112074 = 1000000000.0;
{ double q2_112075 = 0.0;
for (; ({ double t270803 = q2_112075; less(Value(t270803), get(G.STOP_1480, NM(1089), SITE(177918)), 0); }); (q2_112075 = (q2_112075 + 1.0))) {
{
double e_112076 = ({ Value t270805 = ({ const Value t270804[] = {i_112071, Value(q2_112075)}; call(G.dockAt_1486, undefined, t270804, uint32_t(2)); }); (num(t270805) - num(get(i_112071, NM(103), SITE(177919)))); });
if (((less(Value(e_112076), a2_112072, 3) && less(Value(e_112076), b_112073, 2)) && (std::fabs(e_112076) < std::fabs(x_112074)))) {
(void)(x_112074 = e_112076);
}
}
} }
return Value(((x_112074 < 100000000.0) ? x_112074 : 0.0));
}
// function 165677
Value w19591(const Call& c) { (void)c;      
return null;
}
// let 165928
Value w19612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272060 = Value(object()); set(self, NM(2525), t272060, SITE(179191)); t272060; });
return undefined;
}
// function 166878
Value w19699(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_112769 = c[0]; 
(void)({ const Value t273416 = null; set(self, NM(2953), t273416, SITE(180585)); t273416; });
if (!truthy(({ const Value t273417 = m3_112769; invoke(t273417, NM(3844), SITE(180586), nullptr, uint32_t(0)); }))) {
(void)({ const Value t273418 = G.CANNOT_255; set(self, NM(2591), t273418, SITE(180587)); t273418; });
} else {
if (truthy(get(self, NM(1849), SITE(180588)))) {
(void)({ const Value t273420 = ({ const Value t273419[] = {self}; construct(get(m3_112769, NM(3846), SITE(180589)), t273419, uint32_t(1)); }); set(self, NM(1595), t273420, SITE(180590)); t273420; });
}
}
return undefined;
}
// grips 167028
Value w19717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112819 = c[0]; 
Value w_112820 = get(self, NM(500), SITE(180779)); Value h4_112821 = ({ Value t273591; t273591 = ({ const Value t273592 = get(self, NM(2461), SITE(180780)); if (t273592.none()) goto L273590; get(t273592, NM(1286), SITE(180781)); }); L273590: t273591; }); Value s2_112822 = get(self, NM(1911), SITE(180782));
if (truthy(({ const bool t273593 = !truthy(w_112820); t273593 ? Value(t273593) : get(get(w_112820, NM(104), SITE(180783)), NM(1064), SITE(180784)); }))) {
return Value(0.0);
}
Value q2_112823 = ({ const Value t273594 = w_112820; ({ const Value t273595[] = {s2_112822}; invoke(t273594, NM(497), SITE(180785), t273595, uint32_t(1)); }); });
if (truthy(({ const bool t273605 = (less(side8_112819, Value((({ double t273597 = G.OURS_289; (t273597 - num(({ const Value t273596[] = {q2_112823}; call(G.nearOf_298, undefined, t273596, uint32_t(1)); }))); }) - 0.5)), 1) || less(side8_112819, Value((({ double t273599 = G.OURS_289; (t273599 - num(({ const Value t273598[] = {q2_112823}; call(G.farOf_299, undefined, t273598, uint32_t(1)); }))); }) + 0.5)), 0)); t273605 ? Value(t273605) : ({ const Value t273600 = regex(TX(14678), ""); ({ const Value t273601[] = {({ const Value t273604 = ({ const Value t273602 = w_112820; ({ const Value t273603[] = {s2_112822}; invoke(t273602, NM(93), SITE(180786), t273603, uint32_t(1)); }); }); truthy(t273604) ? t273604 : TX(2); })}; invoke(t273600, NM(72), SITE(180787), t273601, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_112821) ? ({ double t273615 = ({ double t273612 = ({ double t273609 = (1.0 - (0.55 * num(({ const Value t273606 = get(h4_112821, NM(754), SITE(180788)); truthy(t273606) ? t273606 : Value(0.0); })))); (t273609 * (1.0 - num(({ const Value t273607[] = {Value(((num(({ const Value t273608 = get(h4_112821, NM(1385), SITE(180789)); truthy(t273608) ? t273608 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp35_5551, undefined, t273607, uint32_t(1)); })))); }); (t273612 * (1.0 - num(({ const Value t273610[] = {Value(((num(({ const Value t273611 = get(h4_112821, NM(3170), SITE(180790)); truthy(t273611) ? t273611 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp35_5551, undefined, t273610, uint32_t(1)); })))); }); (t273615 * (1.0 - (0.8 * num(({ const Value t273613[] = {({ const Value t273614 = get(h4_112821, NM(534), SITE(180791)); truthy(t273614) ? t273614 : Value(0.0); })}; call(G.clamp35_5551, undefined, t273613, uint32_t(1)); }))))); }) : 1.0));
}
// word 167288
Value w19731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112920 = c[0]; 
(void)({ const Value t274110 = get(t_112920, NM(1991), SITE(181391)); set(self, NM(4224), t274110, SITE(181392)); t274110; });
if (truthy(get(self, NM(2528), SITE(181393)))) {
return (truthy(({ Value t274114; t274114 = get(({ const Value t274115 = get(self, NM(4199), SITE(181396)); if (t274115.none()) goto L274113; get(t274115, NM(150), SITE(181397)); }), NM(639), SITE(181398)); L274113: t274114; })) ? ({ const Value t274111 = get(self, NM(4199), SITE(181394)); ({ const Value t274112[] = {G.U_21}; invoke(t274111, NM(1634), SITE(181395), t274112, uint32_t(1)); }); }) : null);
}
Value g_112921 = ({ const Value t274116 = self; ({ const Value t274117[] = {Value(function(w19732, "", 1, {}, 2))}; invoke(t274116, NM(1575), SITE(181399), t274117, uint32_t(1)); }); });
return (truthy(({ Value t274122; t274122 = ({ const Value t274123 = g_112921; if (t274123.none()) goto L274121; get(t274123, NM(177), SITE(181401)); }); L274121: t274122; })) ? g_112921 : ({ const Value t274120 = ({ const Value t274118 = self; ({ const Value t274119[] = {t_112920}; invoke(t274118, NM(4225), SITE(181400), t274119, uint32_t(1)); }); }); truthy(t274120) ? t274120 : g_112921; }));
}
// function 167742
Value w19779(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113224 = c[0]; 
return listed({glue({element(q2_113224, 0.0), TX(67), element(q2_113224, 1.0), TX(67), element(q2_113224, 2.0)}), glue({element(q2_113224, 0.0), TX(67), element(q2_113224, 4.0), TX(67), element(q2_113224, 2.0)}), Value(2.0), (({ Value t275274 = element(q2_113224, 3.0); equal(t275274, get(G.C_30, NM(39), SITE(182875))); }) ? Value(0.0) : element(q2_113224, 3.0))});
}
// function 167914
Value w19806(const Call& c) { (void)c;     Value c2_113315 = c[0]; 
return element(c2_113315, 0.0);
}
// up6 168380
Value w19849(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_113487 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_113511 = c[0]; 
if ((!truthy(f3_113487->v) || ({ Value t275836 = get(e_113511, NM(2563), SITE(183311)); !equal(t275836, get(f3_113487->v, NM(80), SITE(183312))); }))) {
return undefined;
}
Value q2_113512 = f3_113487->v; Value a2_113513 = get(self, NM(1567), SITE(183313));
(void)(f3_113487->v = null);
(void)({ const Value t275837 = ({ 0.0; undefined; }); set(self, NM(1567), t275837, SITE(183314)); t275837; });
if (!truthy(get(q2_113512, NM(220), SITE(183315)))) {
return undefined;
}
double d_113514 = (num(a2_113513) - num(get(q2_113512, NM(81), SITE(183316)))); double fast_113515 = ((((std::fabs(num(get(q2_113512, NM(296), SITE(183317)))) > 0.35) && (({ Value t275839 = ({ const Value t275838 = global(NM(218), SITE(183318)); invoke(t275838, NM(219), SITE(183319), nullptr, uint32_t(0)); }); (num(t275839) - num(get(q2_113512, NM(174), SITE(183320)))); }) < 120.0)) && !(Jsign(num(get(q2_113512, NM(296), SITE(183321)))) == Jsign(d_113514))) ? Jsign(d_113514) : 0.0);
(void)({ const Value t275840 = a2_113513; set(self, NM(81), t275840, SITE(183322)); t275840; });
(void)({ const Value t275841 = self; ({ const Value t275842[] = {Value(({ double t275844 = Jround(num(get(q2_113512, NM(81), SITE(183323)))); (t275844 + ({ const double t275843 = fast_113515; truthy(t275843) ? t275843 : ((std::fabs(d_113514) > 0.4) ? Jsign(d_113514) : 0.0); })); }))}; invoke(t275841, NM(1127), SITE(183324), t275842, uint32_t(1)); }); });
(void)({ const Value t275845[] = {Value(function(w19850, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(223), SITE(183325)), undefined, t275845, uint32_t(2)); });
return undefined;
}
// mark 168426
Value w19857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275861 = get(self, NM(1041), SITE(183346)); ({ const Value t275862[] = {Value(function(w19858, "", 2, {self}, 2))}; invoke(t275861, NM(21), SITE(183347), t275862, uint32_t(1)); }); });
(void)({ const Value t275865 = get(({ const Value t275863 = get(self, NM(605), SITE(183348)); ({ const Value t275864[] = {TX(14804)}; invoke(t275863, NM(2574), SITE(183349), t275864, uint32_t(1)); }); }), NM(18), SITE(183350)); ({ const Value t275866[] = {TX(4125), Value(({ Value t275867 = get(self, NM(2124), SITE(183351)); equal(t275867, Value((G.PAGES_5568 - 1.0))); }))}; invoke(t275865, NM(19), SITE(183352), t275866, uint32_t(2)); }); });
(void)({ const Value t275868 = self; invoke(t275868, NM(1301), SITE(183353), nullptr, uint32_t(0)); });
return undefined;
}
// axis 168950
Value w19908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113758 = c[0]; Value name_113759 = c[1]; Value dt_113760 = c[2]; 
Value v_113761 = ({ const Value t276481 = self; ({ const Value t276482[] = {p_113758, element(get(self, NM(16), SITE(183890)), name_113759)}; invoke(t276481, NM(1750), SITE(183891), t276482, uint32_t(2)); }); });
if ((less(v_113761, Value(0.02), 1) && less(v_113761, Value(0.98), 0))) {
(void)({ const bool t276483 = false; put(get(self, NM(4263), SITE(183892)), name_113759, Value(t276483)); t276483; });
}
(void)(v_113761 = ({ const Value t276484[] = {Value(({ double t276486 = ({ Value t276485 = v_113761; (num(t276485) - num(get(self, NM(2359), SITE(183893)))); }); (t276486 / (1.0 - (num(get(self, NM(2359), SITE(183894))) * 1.6))); }))}; call(G.clamp37_5594, undefined, t276484, uint32_t(1)); }));
if (truthy(element(get(self, NM(4263), SITE(183895)), name_113759))) {
{
Value old3_113762 = ({ const Value t276487 = element(get(self, NM(296), SITE(183896)), name_113759); truthy(t276487) ? t276487 : Value(0.0); }); double on14_113763 = (less(v_113761, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_113761 = Value((less(Value(on14_113763), old3_113762, 1) ? Jmin(1.0, num(add(old3_113762, Value((num(dt_113760) / 0.16))))) : Jmax(on14_113763, (num(old3_113762) - (num(dt_113760) / 0.09))))));
return v_113761;
}
}
return ({ const Value t276490 = ({ Value t276489 = listed({Value(std::sqrt(num(v_113761))), v_113761, Value(({ Value t276488 = v_113761; (num(t276488) * num(v_113761)); }))}); element(t276489, get(self, NM(747), SITE(183897))); }); !t276490.none() ? t276490 : v_113761; });
}
// function 170505
Value w20024(const Call& c) { (void)c;     Value n3_114273 = c[0]; Value x_114274 = c[1]; 
return add(n3_114273, get(x_114274, NM(743), SITE(185841)));
}
// ask 171111
Value w20063(const Call& c) { (void)c;      
return listed({TX(15043), listed({listed({TX(3554), TX(15044), TX(15045)}), listed({TX(3057), TX(15046), TX(15047)})})});
}
// tease 171174
Value w20085(const Call& c) { (void)c;      
return TX(15106);
}
// act 171664
Value w20227(const Call& c) { (void)c;     Value x_114464 = c[0]; Value k_114465 = c[1]; Value D11_114466 = c[2]; 
(void)({ Value t278410 = get(get(x_114464, NM(103), SITE(186053)), NM(2196), SITE(186054)); ({ const Value t278409 = (equal(k_114465, TX(2328)) ? TX(3237) : TX(3238)); set(t278410, NM(101), t278409, SITE(186055)); t278409; }); });
if (equal(k_114465, TX(2328))) {
{
(void)({ const double t278411 = 1.0; set(get(x_114464, NM(116), SITE(186056)), NM(133), Value(t278411), SITE(186057)); t278411; });
(void)({ const Value t278412 = D11_114466; ({ const Value t278413[] = {get(x_114464, NM(103), SITE(186058))}; invoke(t278412, NM(2728), SITE(186059), t278413, uint32_t(1)); }); });
}
}
return undefined;
}
// pick4 172384
Value w20334(const Call& c) { (void)c;     Value s2_114578 = c[0]; Value a2_114579 = c[1]; 
return element(a2_114579, std::floor(({ double t278511 = f5750(s2_114578); (t278511 * num(lengthOf(a2_114579, SITE(186253)))); })));
}
// roadable 172688
Value w20385(const Call& c) { Globals& G = *now_; (void)c;     Value i_114680 = c[0]; 
return Value((!!truthy(element(G.CARS6_5716, i_114680)) && !truthy(({ const Value t278652 = listed({TX(3354), TX(1613)}); ({ const Value t278653[] = {get(element(G.CARS6_5716, i_114680), NM(83), SITE(186334))}; invoke(t278652, NM(443), SITE(186335), t278653, uint32_t(1)); }); }))));
}
// dyno 173690
Value w20626(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115063 = c[0]; Value id_115064 = c[1]; 
(void)({ const Value t279584[] = {s2_115063}; call(G.free2_5893, undefined, t279584, uint32_t(1)); });
Value c2_115065 = ({ const Value t279585[] = {s2_115063, id_115064}; call(G.own8_5820, undefined, t279585, uint32_t(2)); });
(void)({ const Value t279586[] = {({ const Value t279588 = c2_115065; !truthy(t279588) ? t279588 : ({ const Value t279587[] = {s2_115063, c2_115065}; call(G.ready6_5817, undefined, t279587, uint32_t(2)); }); }), TX(3420)}; call(G.need2_5892, undefined, t279586, uint32_t(2)); });
(void)({ const Value t279589[] = {s2_115063, Value(200.0)}; call(G.cash_5895, undefined, t279589, uint32_t(2)); });
(void)({ const Value t279590[] = {s2_115063}; call(G.evening_5894, undefined, t279590, uint32_t(1)); });
(void)f5762(s2_115063, Value((-200.0)), TX(3204));
(void)({ const Value t279591[] = {s2_115063, TX(3009), get(c2_115065, NM(495), SITE(187030)), TX(3175), listed({TX(16055), TX(1127)}), Value(6.0), Value(false)}; call(G.show3_5889, undefined, t279591, uint32_t(7)); });
if (truthy(get(c2_115065, NM(2145), SITE(187031)))) {
{
(void)({ const Value t279592 = G.W8_5971; ({ const Value t279593[] = {s2_115063, c2_115065, TX(3009)}; invoke(t279592, NM(2123), SITE(187032), t279593, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t279594 = G.W8_5971; ({ const Value t279595[] = {s2_115063, c2_115065}; invoke(t279594, NM(446), SITE(187033), t279595, uint32_t(2)); }); });
for (Walk t279596(get(c2_115065, NM(2131), SITE(187034))); t279596.next();) { Value x_115067 = t279596.now();
if (truthy(({ const Value t279597 = listed({TX(3026), TX(3027), TX(3181)}); ({ const Value t279598[] = {get(({ Value t279599 = G.FAULTS_5738; element(t279599, get(x_115067, NM(116), SITE(187035))); }), NM(1945), SITE(187036))}; invoke(t279597, NM(443), SITE(187037), t279598, uint32_t(1)); }); }))) {
(void)({ const bool t279601 = ({ const bool t279600 = true; set(x_115067, NM(2115), Value(t279600), SITE(187038)); t279600; }); set(x_115067, NM(817), Value(t279601), SITE(187039)); t279601; });
}
}
(void)({ const Value t279603 = ({ const Value t279602[] = {s2_115063}; call(G.stamp2_5819, undefined, t279602, uint32_t(1)); }); set(c2_115065, NM(2050), t279603, SITE(187040)); t279603; });
if (truthy(get(c2_115065, NM(829), SITE(187041)))) {
(void)({ const bool t279604 = true; set(get(c2_115065, NM(829), SITE(187042)), NM(1328), Value(t279604), SITE(187043)); t279604; });
}
Value k_115066 = ({ Value t279605 = G.CARS6_5716; element(t279605, get(c2_115065, NM(495), SITE(187044))); });
(void)({ const Value t279606[] = {s2_115063, glue({TX(16056), ({ const Value t279607[] = {get(c2_115065, NM(495), SITE(187045))}; call(G.the_5726, undefined, t279607, uint32_t(1)); }), TX(3037), ((less(get(k_115066, NM(870), SITE(187049)), Value(0.02), 1) && ({ Value t279611 = get(c2_115065, NM(2139), SITE(187050)); !equal(t279611, get(k_115066, NM(2139), SITE(187051))); })) ? glue({TX(16057), ({ const Value t279608[] = {({ const Value t279609[] = {get(c2_115065, NM(495), SITE(187046)), get(k_115066, NM(2139), SITE(187047))}; call(G.finalName_5901, undefined, t279609, uint32_t(2)); })}; call(G.low6_5780, undefined, t279608, uint32_t(1)); }), TX(16058), ({ const Value t279610[] = {get(k_115066, NM(870), SITE(187048))}; call(G.sec5_5707, undefined, t279610, uint32_t(1)); }), TX(16059)}) : TX(16060))})}; call(G.note_5782, undefined, t279606, uint32_t(2)); });
return undefined;
}
// function 174269
Value w20696(const Call& c) { (void)c;     Value x_115260 = c[0]; 
return element(x_115260, 1.0);
}
// skyText 174313
Value w20707(const Call& c) { (void)c;     Value e_115277 = c[0]; 
return (equal(({ Value t280425; t280425 = ({ const Value t280426 = get(e_115277, NM(602), SITE(187681)); if (t280426.none()) goto L280424; get(t280426, NM(489), SITE(187682)); }); L280424: t280425; }), TX(3555)) ? TX(16229) : (equal(({ Value t280422; t280422 = ({ const Value t280423 = get(e_115277, NM(602), SITE(187679)); if (t280423.none()) goto L280421; get(t280423, NM(489), SITE(187680)); }); L280421: t280422; }), TX(3556)) ? TX(16230) : TX(2)));
}
// go 175394
Value w20762(const Call& c) { (void)c;     Value label2_115394 = c[0]; Value to2_115395 = c[1]; Value t280659 = c[2]; if (t280659.undef()) t280659 = Value(object()); Value x_115396 = t280659; 
return ({ Obj* t280660 = object(4); t280660->put(NM(2168), label2_115394); t280660->put(NM(428), to2_115395); t280660->put(NM(742), TX(2)); copyInto(t280660, x_115396); Value{t280660}; });
}
// function 175420
Value w20774(const Call& c) { (void)c;   const Value s2_115410 = c.fn->held_()[0]; const Value x_115418 = c.fn->held_()[1];  Value r4_115419 = c[0]; 
Value m3_115420 = f5867(s2_115410, get(x_115418, NM(152), SITE(188080)), r4_115419);
return Value((!truthy(get(m3_115420, NM(442), SITE(188081))) || !truthy(({ const Value t280813 = regex(TX(16297), ""); ({ const Value t280814[] = {get(m3_115420, NM(442), SITE(188082))}; invoke(t280813, NM(72), SITE(188083), t280814, uint32_t(1)); }); }))));
}
// function 175548
Value w20857(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115544 = c.fn->held_()[0];  Value p_115588 = c[0]; 
return ({ const Value t281721[] = {get(element(G.PARTS2_5897, p_115588), NM(91), SITE(188984)), listed({TX(2687), get(c2_115544, NM(80), SITE(188985)), p_115588}), made(SHAPE(2881), {({ const Value t281722 = element(G.PARTS2_5897, p_115588); ({ const Value t281723[] = {get(c2_115544, NM(495), SITE(188986))}; invoke(t281722, NM(743), SITE(188987), t281723, uint32_t(1)); }); }), get(element(G.PARTS2_5897, p_115588), NM(742), SITE(188988))})}; call(G.ch_5962, undefined, t281721, uint32_t(3)); });
}
// one11 175583
Value f20872(Value v_115615, Value n3_115616, Value c2_115612, Value now4_115613, Value s2_115610) { Globals& G = *now_; 
return ({ const Value t281799[] = {n3_115616, listed({TX(1213), get(c2_115612, NM(80), SITE(189067)), v_115615}), made(SHAPE(2889), {({ const Value t281800[] = {get(c2_115612, NM(495), SITE(189068)), v_115615}; call(G.sprayPrice_5796, undefined, t281800, uint32_t(2)); }), v_115615, (equal(v_115615, now4_115613) ? TX(16016) : (truthy(({ const Value t281803 = get(c2_115612, NM(2132), SITE(189069)); truthy(t281803) ? t281803 : Value(({ Value t281802 = get(c2_115612, NM(143), SITE(189070)); less(t281802, ({ const Value t281801[] = {s2_115610}; call(G.stamp2_5819, undefined, t281801, uint32_t(1)); }), 1); })); })) ? TX(3084) : TX(2)))})}; call(G.ch_5962, undefined, t281799, uint32_t(3)); });
}
// function 175595
Value w20887(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115634 = c.fn->held_()[0];  Value f3_115644 = c[0]; 
return get(({ const Value t281935[] = {f3_115644, get(c2_115634, NM(495), SITE(189231))}; call(G.faultOf_5748, undefined, t281935, uint32_t(2)); }), NM(186), SITE(189232));
}
// function 176049
Value w20991(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host5_115904 = c.fn->held_()[0];   
return ({ const Value t282704 = get(self, NM(221), SITE(190201)); !truthy(t282704) ? t282704 : ({ const Value t282702 = host5_115904; ({ const Value t282703[] = {TX(1597), made(SHAPE(119), {Value(true)})}; invoke(t282702, NM(2527), SITE(190202), t282703, uint32_t(2)); }); }); });
}
// function 176055
Value w20993(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host5_115904 = c.fn->held_()[0]; const Value S44_115903 = c.fn->held_()[1]; const Value car3_115900 = c.fn->held_()[2]; const Value broke_115901 = c.fn->held_()[3];   
Value t2_115907 = get(host5_115904, NM(219), SITE(190214));
if ((({ Value t282712 = get(S44_115903, NM(2530), SITE(190215)); equal(t282712, get(car3_115900, NM(495), SITE(190216))); }) && (less(get(t2_115907, NM(2000), SITE(190217)), Value(0.0), 2) || less(get(t2_115907, NM(2007), SITE(190218)), Value(0.0), 2)))) {
{
(void)({ const Value t282713[] = {get(self, NM(221), SITE(190220))}; call(global(NM(2544), SITE(190219)), undefined, t282713, uint32_t(1)); });
(void)({ const Value t282714[] = {Value(function(w20994, "", 0, {S44_115903, broke_115901}, 2)), Value(2600.0)}; call(global(NM(223), SITE(190221)), undefined, t282714, uint32_t(2)); });
}
}
return undefined;
}
// function 176602
Value w21016(const Call& c) { (void)c;     Value p2_115924 = c[0]; 
(void)({ const Value t282748 = p2_115924; ({ const Value t282749[] = {Value((-0.37)), Value((-0.28)), Value(function(w21017, "", 1, {}, 2))}; invoke(t282748, NM(664), SITE(190254), t282749, uint32_t(3)); }); });
(void)({ const Value t282750 = p2_115924; ({ const Value t282751[] = {Value(0.0), Value(0.0), Value(0.012), TX(1888)}; invoke(t282750, NM(171), SITE(190255), t282751, uint32_t(4)); }); });
return undefined;
}
// function 176621
Value w21023(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115936 = c[0]; 
Value d_115937 = ({ const Value t282775[] = {({ const Value t282776 = get(get(c2_115936, NM(103), SITE(190276)), NM(488), SITE(190277)); !t282776.none() ? t282776 : Value(14.0); })}; call(G.dayOf4_5991, undefined, t282775, uint32_t(1)); });
if (truthy(({ const bool t282777 = less(d_115937, Value(0.5), 0); t282777 ? Value(t282777) : get(get(c2_115936, NM(103), SITE(190278)), NM(754), SITE(190279)); }))) {
return undefined;
}
Value x_115938 = get(c2_115936, NM(7), SITE(190280)); Value w_115939 = get(get(get(c2_115936, NM(876), SITE(190281)), NM(81), SITE(190282)), NM(2406), SITE(190283)); Value X0_115940 = ({ const Value t282778 = c2_115936; ({ const Value t282779[] = {add(get(w_115939, NM(7), SITE(190284)), Value(0.1))}; invoke(t282778, NM(477), SITE(190285), t282779, uint32_t(1)); }); }); Value X1_115941 = ({ const Value t282780 = c2_115936; ({ const Value t282781[] = {({ Value t282782 = get(w_115939, NM(7), SITE(190286)); add(t282782, get(w_115939, NM(4), SITE(190287))); })}; invoke(t282780, NM(477), SITE(190288), t282781, uint32_t(1)); }); }); double Y_115942 = ({ Value t282785 = get(get(c2_115936, NM(789), SITE(190289)), NM(481), SITE(190290)); (num(t282785) - ({ Value t282784 = ({ Value t282783 = get(w_115939, NM(8), SITE(190291)); add(t282783, get(w_115939, NM(140), SITE(190292))); }); (num(t282784) * num(get(get(c2_115936, NM(789), SITE(190293)), NM(152), SITE(190294)))); })); }); Value k_115943 = get(get(c2_115936, NM(789), SITE(190295)), NM(152), SITE(190296));
(void)({ const Value t282786 = glue({TX(16757), Value((0.1 * num(d_115937))), TX(22)}); set(x_115938, NM(27), t282786, SITE(190297)); t282786; });
(void)({ const Value t282787 = x_115938; invoke(t282787, NM(119), SITE(190298), nullptr, uint32_t(0)); });
(void)({ const Value t282788 = x_115938; ({ const Value t282789[] = {X0_115940, Value(Y_115942)}; invoke(t282788, NM(326), SITE(190299), t282789, uint32_t(2)); }); });
(void)({ const Value t282790 = x_115938; ({ const Value t282791[] = {X1_115941, Value(Y_115942)}; invoke(t282790, NM(276), SITE(190300), t282791, uint32_t(2)); }); });
(void)({ const Value t282792 = x_115938; ({ const Value t282793[] = {add(X1_115941, Value((1.5 * num(k_115943)))), get(get(c2_115936, NM(789), SITE(190301)), NM(8), SITE(190302))}; invoke(t282792, NM(276), SITE(190303), t282793, uint32_t(2)); }); });
(void)({ const Value t282794 = x_115938; ({ const Value t282795[] = {add(X0_115940, Value((1.1 * num(k_115943)))), get(get(c2_115936, NM(789), SITE(190304)), NM(8), SITE(190305))}; invoke(t282794, NM(276), SITE(190306), t282795, uint32_t(2)); }); });
(void)({ const Value t282796 = x_115938; invoke(t282796, NM(277), SITE(190307), nullptr, uint32_t(0)); });
(void)({ const Value t282797 = x_115938; invoke(t282797, NM(204), SITE(190308), nullptr, uint32_t(0)); });
{ double n3_115944 = 0.0;
for (; (n3_115944 < 16.0); (n3_115944 = (n3_115944 + 1.0))) {
{
const Value t282800 = listOf(({ Value t282799 = get(c2_115936, NM(174), SITE(190309)); f418(t282799, Value(0.024), Value(n3_115944), Value(13.0)); })); Value u_115945 = element(t282800, 0.0); Value r4_115946 = element(t282800, 1.0); Value a2_115947 = ({ Value t282804 = ({ const Value t282801[] = {X0_115940, add(X1_115941, Value((1.2 * num(k_115943)))), ({ const Value t282802[] = {Value(1.0)}; call(r4_115946, undefined, t282802, uint32_t(1)); })}; call(G.mix16_5994, undefined, t282801, uint32_t(3)); }); add(t282804, Value(((std::sin(({ double t282803 = (num(get(c2_115936, NM(174), SITE(190310))) * 0.3); (t282803 + n3_115944); })) * 0.06) * num(k_115943)))); });
(void)({ const Value t282805 = glue({TX(16758), Value((0.5 * std::sin((num(u_115945) * M_PI)))), TX(22)}); set(x_115938, NM(27), t282805, SITE(190311)); t282805; });
(void)({ const Value t282806 = x_115938; ({ const Value t282807[] = {a2_115947, ({ const Value t282808[] = {Value(Y_115942), get(get(c2_115936, NM(789), SITE(190312)), NM(8), SITE(190313)), u_115945}; call(G.mix16_5994, undefined, t282808, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t282806, NM(46), SITE(190314), t282807, uint32_t(4)); }); });
}
} }
return undefined;
}
// LIVE 176719
Value w21053(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_6018;
}
// function 176884
Value w21071(const Call& c) { (void)c;   const Value tape2_116050 = c.fn->held_()[0];  Value p2_116080 = c[0]; 
return ({ const Value t283169 = p2_116080; ({ const Value t283170[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_116050, Value(0.0)}; invoke(t283169, NM(61), SITE(190681), t283170, uint32_t(6)); }); });
}
// function 177111
Value w21087(const Call& c) { (void)c;     Value c2_116142 = c[0]; 
return ({ const Value t283317 = c2_116142; ({ const Value t283318[] = {TX(1089), Value(function(w21088, "", 1, {c2_116142}, 2))}; invoke(t283317, NM(2431), SITE(190813), t283318, uint32_t(2)); }); });
}
// function 177151
Value w21098(const Call& c) { (void)c;   const Value c2_116157 = c.fn->held_()[0];  Value p_116158 = c[0]; 
return ({ const Value t283376 = p_116158; ({ const Value t283377[] = {Value(0.17), Value(0.0), Value(function(w21099, "", 1, {c2_116157}, 2))}; invoke(t283376, NM(664), SITE(190880), t283377, uint32_t(3)); }); });
}
// rest3 177494
Value w21180(const Call& c) { Globals& G = *now_; (void)c;     Value G22_116274 = c[0]; 
return Value((truthy(({ const Value t283537[] = {G22_116274}; call(G.fits_6070, undefined, t283537, uint32_t(1)); })) ? G.DECK3_6061 : 0.0));
}
// run8 177495
Value w21181(const Call& c) { (void)c;     Value G22_116275 = c[0]; 
return Value(({ double t283545 = (truthy(({ const Value t283540 = get(G22_116275, NM(1933), SITE(191036)); !truthy(t283540) ? t283540 : get(G22_116275, NM(148), SITE(191037)); })) ? (({ double t283539 = ({ Value t283538 = get(G22_116275, NM(186), SITE(191033)); (num(t283538) - num(get(G22_116275, NM(2133), SITE(191034)))); }); (t283539 + (num(get(G22_116275, NM(997), SITE(191035))) / 2.0)); }) + 0.1) : 0.0); double t283546 = ({ Value t283542 = ({ Value t283541 = get(get(G22_116275, NM(149), SITE(191038)), NM(7), SITE(191039)); add(t283541, Value((num(get(get(G22_116275, NM(149), SITE(191040)), NM(61), SITE(191041))) * 0.6))); }); (num(t283542) - num(get(G22_116275, NM(186), SITE(191042)))); }); Jmax(Jmax(Jmax(1.95, t283545), t283546), ({ double t283544 = ({ Value t283543 = get(G22_116275, NM(186), SITE(191043)); (num(t283543) - num(get(get(G22_116275, NM(158), SITE(191044)), NM(7), SITE(191045)))); }); (t283544 + (num(get(get(G22_116275, NM(158), SITE(191046)), NM(61), SITE(191047))) * 0.6)); })); }));
}
// function 178406
Value w21291(const Call& c) { (void)c;     Value p2_116606 = c[0]; 
(void)({ const Value t284423 = p2_116606; ({ const Value t284424[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4532)}; invoke(t284423, NM(61), SITE(191643), t284424, uint32_t(5)); }); });
(void)({ const Value t284425 = p2_116606; ({ const Value t284426[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16810), Value(0.014)}; invoke(t284425, NM(275), SITE(191644), t284426, uint32_t(7)); }); });
(void)({ const Value t284427 = p2_116606; ({ const Value t284428[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16810)}; invoke(t284427, NM(61), SITE(191645), t284428, uint32_t(5)); }); });
return undefined;
}
// S36 179082
Value w21410(const Call& c) { Globals& G = *now_; (void)c;     Value t_116794 = c[0]; Value a2_116795 = c[1]; Value b_116796 = c[2]; 
return ({ const Value t284935[] = {Value(({ double t284936 = (num(t_116794) - num(a2_116795)); (t284936 / (num(b_116796) - num(a2_116795))); }))}; call(G.ease20_6140, undefined, t284935, uint32_t(1)); });
}
// fits2 179090
Value w21414(const Call& c) { (void)c;     Value G22_116801 = c[0]; 
return Value(!equal(get(G22_116801, NM(83), SITE(192080)), TX(766)));
}
// still 180181
Value w21562(const Call& c) { Globals& G = *now_; (void)c;     Value x_117141 = c[0]; Value V5_117142 = c[1]; Value P15_117143 = c[2]; Value s2_117144 = c[3]; Value shop2_117145 = c[4]; 
const Value t285996 = V5_117142; needObject(t285996); Value k_117146 = get(t285996, NM(152), SITE(192797)); Value X_117147 = get(t285996, NM(477), SITE(192798)); Value g_117148 = get(t285996, NM(8), SITE(192799)); Value w_117149 = get(t285996, NM(4), SITE(192800)); Value h4_117150 = get(t285996, NM(140), SITE(192801)); Value B14_117151 = get(V5_117142, NM(481), SITE(192802)); Value R6_117152 = ({ const Value t285997[] = {Value(23.0)}; call(G.rng6_6193, undefined, t285997, uint32_t(1)); }); Value p_117153 = ({ const Value t285998[] = {x_117141, k_117146}; construct(G.Pen2_2405, t285998, uint32_t(2)); }); double L5_117154 = ({ Value t285999 = get(P15_117143, NM(186), SITE(192803)); (num(t285999) - G.HALL3_6199); }); Value E2_117155 = ({ Value t286000 = get(P15_117143, NM(186), SITE(192804)); add(t286000, Value(G.HALL3_6199)); }); Value day17_117156 = ({ const Value t286001[] = {get(s2_117144, NM(488), SITE(192805))}; call(G.dayOf4_5991, undefined, t286001, uint32_t(1)); }); bool truck3_117157 = equal(get(get(shop2_117145, NM(806), SITE(192806)), NM(2145), SITE(192807)), TX(766)); Value out10_117158 = glue({TX(470), Value(double(i32(num(({ const Value t286002[] = {Value(16.0), Value(150.0), day17_117156}; call(G.mix24_6186, undefined, t286002, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t286003[] = {Value(22.0), Value(178.0), day17_117156}; call(G.mix24_6186, undefined, t286003, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t286004[] = {Value(34.0), Value(190.0), day17_117156}; call(G.mix24_6186, undefined, t286004, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t286005 = TX(17102); set(x_117141, NM(27), t286005, SITE(192808)); t286005; });
(void)({ const Value t286006 = x_117141; ({ const Value t286007[] = {Value(0.0), Value(0.0), w_117149, h4_117150}; invoke(t286006, NM(46), SITE(192809), t286007, uint32_t(4)); }); });
(void)({ const Value t286008 = out10_117158; set(x_117141, NM(27), t286008, SITE(192810)); t286008; });
(void)({ const Value t286009 = x_117141; ({ const Value t286010[] = {Value(({ Value t286012 = ({ const Value t286011[] = {Value(L5_117154)}; call(X_117147, undefined, t286011, uint32_t(1)); }); (num(t286012) - (0.6 * num(k_117146))); })), Value(0.0), Value((((num(E2_117155) - L5_117154) + 1.2) * num(k_117146))), B14_117151}; invoke(t286009, NM(46), SITE(192811), t286010, uint32_t(4)); }); });
(void)({ const Value t286013 = p_117153; ({ const Value t286014[] = {({ const Value t286015[] = {Value(L5_117154)}; call(X_117147, undefined, t286015, uint32_t(1)); }), B14_117151, Value(function(w21563, "", 1, {E2_117155, Value(L5_117154), R6_117152, Value(truck3_117157), day17_117156, shop2_117145}, 2))}; invoke(t286013, NM(81), SITE(192812), t286014, uint32_t(3)); }); });
(void)({ const Value t286016 = p_117153; ({ const Value t286017[] = {({ const Value t286018[] = {get(P15_117143, NM(186), SITE(192813))}; call(X_117147, undefined, t286018, uint32_t(1)); }), B14_117151, Value(function(w21569, "", 1, {Value(truck3_117157), shop2_117145}, 2))}; invoke(t286016, NM(81), SITE(192814), t286017, uint32_t(3)); }); });
Value G22_117159 = ({ const Value t286019 = x_117141; ({ const Value t286020[] = {Value(0.0), B14_117151, Value(0.0), g_117148}; invoke(t286019, NM(301), SITE(192815), t286020, uint32_t(4)); }); });
(void)({ const Value t286021 = G22_117159; ({ const Value t286022[] = {Value(0.0), TX(17103)}; invoke(t286021, NM(45), SITE(192816), t286022, uint32_t(2)); }); });
(void)({ const Value t286023 = G22_117159; ({ const Value t286024[] = {Value(1.0), TX(17104)}; invoke(t286023, NM(45), SITE(192817), t286024, uint32_t(2)); }); });
(void)({ const Value t286025 = G22_117159; set(x_117141, NM(27), t286025, SITE(192818)); t286025; });
(void)({ const Value t286026 = x_117141; ({ const Value t286027[] = {({ const Value t286028[] = {Value(L5_117154)}; call(X_117147, undefined, t286028, uint32_t(1)); }), B14_117151, Value(((num(E2_117155) - L5_117154) * num(k_117146))), Value((num(g_117148) - num(B14_117151)))}; invoke(t286026, NM(46), SITE(192819), t286027, uint32_t(4)); }); });
{ double n3_117196 = 0.0;
for (; (n3_117196 < 160.0); (n3_117196 = (n3_117196 + 1.0))) {
{
(void)({ const Value t286030 = (less(call(R6_117152, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17105) : TX(17106)); set(x_117141, NM(27), t286030, SITE(192820)); t286030; });
(void)({ const Value t286031 = x_117141; ({ const Value t286032[] = {({ Value t286035 = ({ const Value t286033[] = {Value(L5_117154)}; call(X_117147, undefined, t286033, uint32_t(1)); }); add(t286035, Value((({ Value t286034 = call(R6_117152, undefined, nullptr, uint32_t(0)); (num(t286034) * (num(E2_117155) - L5_117154)); }) * num(k_117146)))); }), add(B14_117151, Value(({ Value t286036 = call(R6_117152, undefined, nullptr, uint32_t(0)); (num(t286036) * (num(g_117148) - num(B14_117151))); }))), Value(5.0), Value(1.2)}; invoke(t286031, NM(46), SITE(192821), t286032, uint32_t(4)); }); });
}
} }
(void)({ const Value t286037 = TX(17107); set(x_117141, NM(27), t286037, SITE(192822)); t286037; });
(void)({ const Value t286038 = x_117141; ({ const Value t286039[] = {Value(0.0), g_117148, w_117149, Value((num(h4_117150) - num(g_117148)))}; invoke(t286038, NM(46), SITE(192823), t286039, uint32_t(4)); }); });
(void)({ const Value t286040 = TX(17108); set(x_117141, NM(27), t286040, SITE(192824)); t286040; });
(void)({ const Value t286041 = x_117141; ({ const Value t286042[] = {({ const Value t286043[] = {Value(L5_117154)}; call(X_117147, undefined, t286043, uint32_t(1)); }), g_117148, Value(((num(E2_117155) - L5_117154) * num(k_117146))), Value(1.0)}; invoke(t286041, NM(46), SITE(192825), t286042, uint32_t(4)); }); });
(void)({ const Value t286044 = p_117153; ({ const Value t286045[] = {({ const Value t286046[] = {get(P15_117143, NM(186), SITE(192826))}; call(X_117147, undefined, t286046, uint32_t(1)); }), g_117148, Value(function(w21577, "", 1, {shop2_117145, Value(truck3_117157)}, 2))}; invoke(t286044, NM(81), SITE(192827), t286045, uint32_t(3)); }); });
return undefined;
}
// function 180685
Value w21652(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117403 = c.fn->held_()[0]; const Value o_117408 = c.fn->held_()[1]; const Value dx_117406 = c.fn->held_()[2]; const Value G22_117404 = c.fn->held_()[3]; const Value pitch_117405 = c.fn->held_()[4]; const Value j_117407 = c.fn->held_()[5];  Value p_117409 = c[0]; 
if (truthy(({ const Value t286738 = ({ Value t286736 = G.outside2_2484; element(t286736, get(d_117403, NM(152), SITE(193222))); }); !truthy(t286738) ? t286738 : Value(!truthy(({ const Value t286737 = get(o_117408, NM(1135), SITE(193223)); !truthy(t286737) ? t286737 : Value(equal(get(d_117403, NM(152), SITE(193224)), TX(4698))); }))); }))) {
(void)({ const Value t286739 = p_117409; ({ const Value t286740[] = {dx_117406, Value(0.0), Value(function(w21653, "", 1, {d_117403, G22_117404, pitch_117405, j_117407, o_117408}, 2))}; invoke(t286739, NM(664), SITE(193225), t286740, uint32_t(3)); }); });
}
if (equal(get(d_117403, NM(152), SITE(193226)), TX(766))) {
(void)({ const Value t286741 = p_117409; ({ const Value t286742[] = {dx_117406, get(get(G22_117404, NM(158), SITE(193227)), NM(61), SITE(193228)), Value(function(w21654, "", 1, {G22_117404, j_117407}, 2)), pitch_117405}; invoke(t286741, NM(664), SITE(193229), t286742, uint32_t(4)); }); });
}
return undefined;
}
// onlooker 181745
Value w21696(const Call& c) { (void)c;     Value t_117559 = c[0]; Value c2_117560 = c[1]; Value d_117561 = c[2]; Value t286967 = c[3]; if (t286967.undef()) t286967 = Value(({ Value t286968 = get(get(c2_117560, NM(703), SITE(193372)), NM(186), SITE(193373)); (num(t286968) - (num(d_117561) * 0.9)); })); Value x_117562 = t286967; 
return ({ Value t286969 = (equal(get(c2_117560, NM(425), SITE(193374)), TX(3159)) ? TX(1399) : TX(3635)); Value t286970 = (less(t_117559, Value(7.1), 0) ? listed({listed({Value(0.0), x_117562, TX(1396)})}) : listed({listed({Value(7.1), x_117562, TX(1396)}), listed({Value(8.9), x_117562, TX(500), Value(object())}), listed({Value(9.6), Value((num(x_117562) - (num(d_117561) * 0.6))), TX(272)}), listed({Value(11.3), Value((num(x_117562) - (num(d_117561) * 0.6))), TX(1428)})})); f6103(t_117559, t286969, t286970, made(SHAPE(1027), {d_117561, Value(1.0)})); });
}
// gearbox 181750
Value w21707(const Call& c) { (void)c;     Value c2_117578 = c[0]; 
return f6585(c2_117578, TX(3004));
}
// hold 183142
Value w21917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118129 = c[0]; Value on14_118130 = c[1]; Value t288505 = c[2]; if (t288505.undef()) t288505 = Value(0.5); Value at19_118131 = t288505; 
Value h4_118132 = element(get(self, NM(1567), SITE(194698)), k_118129);
if (truthy(({ const Value t288510 = on14_118130; !truthy(t288510) ? t288510 : Value(!truthy(({ const Value t288509 = ({ const Value t288506 = h4_118132; !truthy(t288506) ? t288506 : Value(!truthy(get(h4_118132, NM(1135), SITE(194699)))); }); !truthy(t288509) ? t288509 : ({ const Value t288507 = get(self, NM(1474), SITE(194700)); ({ const Value t288508[] = {h4_118132}; invoke(t288507, NM(84), SITE(194701), t288508, uint32_t(1)); }); }); }))); }))) {
{
Value v_118133 = ({ const Value t288511 = self; ({ const Value t288512[] = {k_118129, Value(0.0), at19_118131}; invoke(t288511, NM(1103), SITE(194702), t288512, uint32_t(3)); }); });
if (truthy(v_118133)) {
{
(void)({ const double t288513 = 1.0; set(get(v_118133, NM(171), SITE(194703)), NM(1308), Value(t288513), SITE(194704)); t288513; });
(void)({ const Value t288514 = v_118133; put(get(self, NM(1567), SITE(194705)), k_118129, t288514); t288514; });
}
}
}
} else {
if (truthy(({ const bool t288515 = !truthy(on14_118130); !t288515 ? Value(t288515) : h4_118132; }))) {
{
(void)eraseAt(get(self, NM(1567), SITE(194706)), k_118129);
if (truthy(({ const Value t288516 = get(self, NM(1474), SITE(194707)); ({ const Value t288517[] = {h4_118132}; invoke(t288516, NM(84), SITE(194708), t288517, uint32_t(1)); }); }))) {
{
(void)({ const Value t288518 = self; ({ const Value t288519[] = {h4_118132, Value(0.05)}; invoke(t288518, NM(1122), SITE(194709), t288519, uint32_t(2)); }); });
if (equal(on14_118130, null)) {
return undefined;
}
(void)({ const Value t288520 = self; ({ const Value t288521[] = {add(k_118129, TX(3559)), Value(0.0), at19_118131}; invoke(t288520, NM(1103), SITE(194710), t288521, uint32_t(3)); }); });
(void)({ const Value t288522 = self; ({ const Value t288523[] = {TX(1585), Value((-2.0)), at19_118131, Value(function(w21918, "", 0, {}, 2))}; invoke(t288522, NM(1103), SITE(194711), t288523, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// raced2 184502
Value w22147(const Call& c) { (void)c;     Value d_118762 = c[0]; Value play_118763 = c[1]; 
return Value(function(w22148, "", 1, {play_118763, d_118762}, 2));
}
// clamp56 184561
Value w22160(const Call& c) { (void)c;     Value x_118786 = c[0]; Value a2_118787 = c[1]; Value b_118788 = c[2]; 
return (less(x_118786, a2_118787, 0) ? a2_118787 : (less(x_118786, b_118788, 1) ? b_118788 : x_118786));
}
// hand3 185514
Value w22300(const Call& c) { (void)c;     Value p_119332 = c[0]; Value s2_119333 = c[1]; Value a2_119334 = c[2]; Value b_119335 = c[3]; Value z_119336 = c[4]; Value col_119337 = c[5]; Value w_119338 = c[6]; 
return ({ const Value t291910 = ({ Arr* t291909 = array(1); spread(t291909, s2_119333); Value{t291909}; }); ({ const Value t291911[] = {Value(function(w22301, "", 2, {p_119332, a2_119334, z_119336, b_119335, col_119337, w_119338}, 2))}; invoke(t291910, NM(21), SITE(197463), t291911, uint32_t(1)); }); });
}
// taken 185593
Value w22310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119352 = c[0]; 
(void)({ const Value t292017 = null; set(self, NM(1427), t292017, SITE(197558)); t292017; });
(void)({ const Value t292018 = self; invoke(t292018, NM(2334), SITE(197559), nullptr, uint32_t(0)); });
(void)({ Value t292020; t292020 = ({ const Value t292021 = self; const Value t292022 = get(t292021, NM(489), SITE(197560)); if (t292022.none()) goto L292019; call(t292022, t292021, nullptr, uint32_t(0)); }); L292019: t292020; });
(void)({ const Value t292023 = null; set(self, NM(489), t292023, SITE(197561)); t292023; });
(void)({ const Value t292024 = self; ({ const Value t292025[] = {id_119352}; invoke(t292024, NM(304), SITE(197562), t292025, uint32_t(1)); }); });
return undefined;
}
// goal 185816
Value w22331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292328 = self; needObject(t292328); Value w_119419 = get(t292328, NM(4), SITE(197897)); Value L5_119420 = get(t292328, NM(207), SITE(197898)); Value low9_119421 = get(t292328, NM(433), SITE(197899)); Value on14_119422 = get(t292328, NM(220), SITE(197900)); Value t_119423 = get(self, NM(174), SITE(197901)); Value P15_119425 = get(L5_119420, NM(2938), SITE(197902)); Value rest5_119426 = made(SHAPE(3057), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on14_119422)) {
return rest5_119426;
}
if (truthy(low9_119421)) {
return ({ Obj* t292329 = object(2); copyInto(t292329, rest5_119426); t292329->put(NM(125), Value(1.0)); Value{t292329}; });
}
if ((equal(on14_119422, TX(3343)) && less(t_119423, Value((G.RING2_6456 - 1.1)), 1))) {
{
if (less(t_119423, Value((num(get(G.END_6453, NM(2174), SITE(197903))) - 1.1)), 1)) {
return rest5_119426;
}
Value c2_119432 = get(L5_119420, NM(438), SITE(197904)); double s2_119433 = ({ double t292330 = (num(w_119419) * 0.6); (t292330 / num(get(c2_119432, NM(4), SITE(197905)))); });
Value g_119434 = ({ Value t292333 = ({ Value t292331 = get(c2_119432, NM(7), SITE(197906)); add(t292331, Value((num(get(c2_119432, NM(4), SITE(197907))) / 2.0))); }); Value t292334 = ({ Value t292332 = get(c2_119432, NM(8), SITE(197908)); add(t292332, Value((num(get(c2_119432, NM(4), SITE(197909))) * 0.71))); }); double t292335 = (num(w_119419) / 2.0); f22332(Value(s2_119433), t292333, t292334, t292335, (num(get(L5_119420, NM(790), SITE(197910))) * 0.53)); });
return ({ Obj* t292336 = object(3); copyInto(t292336, g_119434); t292336->put(NM(7), Value(({ Value t292337 = get(g_119434, NM(7), SITE(197911)); Jmax(num(t292337), (num(w_119419) - (num(w_119419) * s2_119433))); }))); t292336->put(NM(125), Value(1.0)); Value{t292336}; });
}
}
return ({ Obj* t292338 = object(2); copyInto(t292338, ({ Value t292341 = get(L5_119420, NM(2), SITE(197912)); Value t292342 = ({ Value t292339 = get(P15_119425, NM(7), SITE(197913)); add(t292339, Value((num(get(P15_119425, NM(4), SITE(197914))) / 2.0))); }); Value t292343 = ({ Value t292340 = get(P15_119425, NM(8), SITE(197915)); add(t292340, get(P15_119425, NM(140), SITE(197916))); }); double t292344 = (num(w_119419) / 2.0); f22332(t292341, t292342, t292343, t292344, (num(get(L5_119420, NM(790), SITE(197917))) - 16.0)); })); t292338->put(NM(125), Value(1.0)); Value{t292338}; });
}
// function 186430
Value w22415(const Call& c) { (void)c;     Value q2_119869 = c[0]; 
return Value(!equal(element(q2_119869, 0.0), TX(3049)));
}
// last2 186499
Value w22419(const Call& c) { (void)c;     Value l_119874 = c[0]; Value t_119875 = c[1]; 
Value q2_119876 = element(l_119874, 0.0);
for (Walk t293335(l_119874); t293335.next();) { Value e_119877 = t293335.now();
if (less(element(e_119877, 0.0), t_119875, 2)) {
(void)(q2_119876 = e_119877);
}
}
return q2_119876;
}
// slips 186777
Value w22453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119981 = c[0]; 
Value l_119982 = (truthy(lengthOf(get(get(self, NM(876), SITE(199039)), NM(2206), SITE(199040)), SITE(199041))) ? get(get(self, NM(876), SITE(199033)), NM(2206), SITE(199034)) : (truthy(get(get(self, NM(550), SITE(199037)), NM(4218), SITE(199038))) ? listed({listed({Value((-9.0)), TX(17750), Value((-num(get(get(self, NM(550), SITE(199035)), NM(4218), SITE(199036)))))})}) : Value(array()))); Value n3_119983 = lengthOf(l_119982, SITE(199042)); double gap3_119984 = Jmin(0.185, ((G.WIDE15_6475 - 0.03) / Jmax(1.0, num(n3_119983)))); Value size2_119985 = ({ const Value t293723[] = {Value(({ double t293725 = (14.0 * Jmin(2.0, num(({ const Value t293724 = get(self, NM(2810), SITE(199043)); truthy(t293724) ? t293724 : Value(1.0); })))); (t293725 / num(get(self, NM(152), SITE(199044)))); })), Value(0.03), Value(0.042)}; call(G.clamp59_6470, undefined, t293723, uint32_t(3)); });
(void)({ const Value t293726 = l_119982; ({ const Value t293727[] = {Value(function(w22454, "", 2, {n3_119983, Value(gap3_119984), p_119981, size2_119985, self}, 2))}; invoke(t293726, NM(21), SITE(199045), t293727, uint32_t(1)); }); });
return undefined;
}
// function 187095
Value w22497(const Call& c) { Globals& G = *now_; (void)c;   const Value e_120174 = c.fn->held_()[0];  const Value t294277 = listOf(c[0]); Value q2_120179 = element(t294277, 0.0); Value r4_120180 = element(t294277, 1.0); 
return Value(Jround(num(({ const Value t294278[] = {q2_120179, r4_120180, e_120174}; call(G.mix36_6496, undefined, t294278, uint32_t(3)); }))));
}
// sheeted 187435
Value w22546(const Call& c) { Globals& G = *now_; (void)c;     Value me_120433 = c[0]; Value q2_120434 = c[1]; Value k_120435 = c[2]; 
Value key7_120436 = add(add(TX(17859), get(q2_120434, NM(495), SITE(199590))), k_120435);
if (truthy(element(me_120433, key7_120436))) {
return element(me_120433, key7_120436);
}
double w_120437 = std::ceil((num(add(({ const Value t294707[] = {q2_120434}; call(G.long3_6528, undefined, t294707, uint32_t(1)); }), Value(0.6))) * num(k_120435))); double h4_120438 = std::ceil((2.4 * num(k_120435))); Value c2_120439 = ({ const Value t294708 = global(NM(50), SITE(199591)); ({ const Value t294709[] = {({ const Value t294710 = global(NM(5), SITE(199592)); ({ const Value t294711[] = {TX(19)}; invoke(t294710, NM(41), SITE(199593), t294711, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_120437), Value(h4_120438)})}; invoke(t294708, NM(55), SITE(199594), t294709, uint32_t(2)); }); }); Value x_120440 = ({ const Value t294712 = c2_120439; ({ const Value t294713[] = {TX(20)}; invoke(t294712, NM(43), SITE(199595), t294713, uint32_t(1)); }); }); Value p_120441 = ({ const Value t294714[] = {x_120440, k_120435}; construct(G.Pen8_6514, t294714, uint32_t(2)); });

(void)f22547(p_120441, w_120437, h4_120438, k_120435, q2_120434);
(void)({ const Value t294715 = TX(8163); set(x_120440, NM(517), t294715, SITE(199596)); t294715; });
(void)({ const Value t294716 = TX(17860); set(x_120440, NM(27), t294716, SITE(199597)); t294716; });
(void)({ const Value t294717 = x_120440; ({ const Value t294718[] = {Value(0.0), Value(0.0), Value(w_120437), Value(h4_120438)}; invoke(t294717, NM(46), SITE(199598), t294718, uint32_t(4)); }); });
(void)({ const Value t294719 = TX(533); set(x_120440, NM(517), t294719, SITE(199599)); t294719; });
Value g_120443 = ({ const Value t294720 = x_120440; ({ const Value t294721[] = {Value(0.0), Value((h4_120438 * 0.2)), Value(0.0), Value(h4_120438)}; invoke(t294720, NM(301), SITE(199600), t294721, uint32_t(4)); }); });
(void)({ const Value t294722 = g_120443; ({ const Value t294723[] = {Value(0.0), TX(17861)}; invoke(t294722, NM(45), SITE(199601), t294723, uint32_t(2)); }); });
(void)({ const Value t294724 = g_120443; ({ const Value t294725[] = {Value(0.5), TX(17862)}; invoke(t294724, NM(45), SITE(199602), t294725, uint32_t(2)); }); });
(void)({ const Value t294726 = g_120443; ({ const Value t294727[] = {Value(1.0), TX(17863)}; invoke(t294726, NM(45), SITE(199603), t294727, uint32_t(2)); }); });
(void)({ const Value t294728 = g_120443; set(x_120440, NM(27), t294728, SITE(199604)); t294728; });
(void)({ const Value t294729 = x_120440; ({ const Value t294730[] = {Value(0.0), Value(0.0), Value(w_120437), Value(h4_120438)}; invoke(t294729, NM(46), SITE(199605), t294730, uint32_t(4)); }); });
(void)({ const Value t294731 = p_120441; ({ const Value t294732[] = {Value(0.0), Value(h4_120438), Value(function(w22549, "", 1, {Value(w_120437), k_120435}, 2))}; invoke(t294731, NM(81), SITE(199606), t294732, uint32_t(3)); }); });
(void)({ const Value t294733 = TX(524); set(x_120440, NM(517), t294733, SITE(199607)); t294733; });
Value o_120444 = ({ const Value t294734 = global(NM(50), SITE(199608)); ({ const Value t294735[] = {({ const Value t294736 = global(NM(5), SITE(199609)); ({ const Value t294737[] = {TX(19)}; invoke(t294736, NM(41), SITE(199610), t294737, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_120437), Value(h4_120438)})}; invoke(t294734, NM(55), SITE(199611), t294735, uint32_t(2)); }); }); Value y_120445 = ({ const Value t294738 = o_120444; ({ const Value t294739[] = {TX(20)}; invoke(t294738, NM(43), SITE(199612), t294739, uint32_t(1)); }); });
{ double i_120452 = 0.0;
for (; (i_120452 < 12.0); (i_120452 = (i_120452 + 1.0))) {
(void)({ const Value t294741 = y_120445; ({ const Value t294742[] = {c2_120439, Value((std::cos((({ double t294743 = i_120452; (t294743 * num(G.TAU87_6515)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t294744 = i_120452; (t294744 * num(G.TAU87_6515)); }) / 12.0)) * 1.7))}; invoke(t294741, NM(47), SITE(199613), t294742, uint32_t(3)); }); });
} }
(void)({ const Value t294745 = TX(8163); set(y_120445, NM(517), t294745, SITE(199614)); t294745; });
(void)({ const Value t294746 = G.INK21_6516; set(y_120445, NM(27), t294746, SITE(199615)); t294746; });
(void)({ const Value t294747 = y_120445; ({ const Value t294748[] = {Value(0.0), Value(0.0), Value(w_120437), Value(h4_120438)}; invoke(t294747, NM(46), SITE(199616), t294748, uint32_t(4)); }); });
(void)({ const Value t294749 = TX(524); set(y_120445, NM(517), t294749, SITE(199617)); t294749; });
(void)({ const Value t294750 = y_120445; ({ const Value t294751[] = {c2_120439, Value(0.0), Value(0.0)}; invoke(t294750, NM(47), SITE(199618), t294751, uint32_t(3)); }); });
return ({ const Value t294752 = o_120444; put(me_120433, key7_120436, t294752); t294752; });
}
// function 187600
Value w22564(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120497 = truthy(c.fn->held_()[0]); const Value on14_120498 = c.fn->held_()[1];  Value p4_120503 = c[0]; 
(void)({ const Value t294948 = p4_120503; ({ const Value t294949[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t294950 = p4_120503; ({ const Value t294951[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17897)}), listed({Value(1.0), TX(17898)})}; invoke(t294950, NM(127), SITE(199690), t294951, uint32_t(6)); }); }), G.INK21_6516, Value(0.03)}; invoke(t294948, NM(61), SITE(199691), t294949, uint32_t(7)); }); });
(void)({ const Value t294952 = p4_120503; ({ const Value t294953[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_120497 ? TX(17899) : TX(17900)), G.INK21_6516, Value(0.03)}; invoke(t294952, NM(61), SITE(199692), t294953, uint32_t(7)); }); });
if (!dead2_120497) {
{
(void)({ const Value t294954 = p4_120503; ({ const Value t294955[] = {TX(17901), Value(0.28), Value(0.3), Value(0.11), TX(17902), TX(11), Value(600.0)}; invoke(t294954, NM(174), SITE(199693), t294955, uint32_t(7)); }); });
(void)({ const Value t294956 = p4_120503; ({ const Value t294957[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17903), Value(0.0)}; invoke(t294956, NM(61), SITE(199694), t294957, uint32_t(6)); }); });
}
} else {
if (less(on14_120498, Value(0.0), 1)) {
(void)({ const Value t294958 = p4_120503; ({ const Value t294959[] = {Value((0.28 - (0.18 * num(on14_120498)))), Value(0.33), Value((0.36 * num(on14_120498))), Value(0.008), TX(17904), Value(0.0)}; invoke(t294958, NM(61), SITE(199695), t294959, uint32_t(6)); }); });
}
}
(void)({ const Value t294960 = p4_120503; ({ const Value t294961[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5760), Value(0.02)}; invoke(t294960, NM(117), SITE(199696), t294961, uint32_t(3)); }); });
return undefined;
}
// function 187753
Value w22593(const Call& c) { Globals& G = *now_; (void)c;   const double a2_120562 = num(c.fn->held_()[0]); const Value how_120556 = c.fn->held_()[1]; const Value t_120555 = c.fn->held_()[2];  Value p2_120563 = c[0]; 
return ({ const Value t295111[] = {p2_120563, Value(a2_120562), element(how_120556, 2.0), made(SHAPE(3089), {t_120555, element(how_120556, 3.0), (less(t_120555, Value(3.0), 0) ? TX(500) : ({ const Value t295112 = element(how_120556, 4.0); truthy(t295112) ? t295112 : TX(497); }))})}; call(G.man2_6526, undefined, t295111, uint32_t(4)); });
}
// function 188030
Value w22638(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120683 = c[0]; 
(void)({ const Value t295401[] = {p3_120683, made(SHAPE(1033), {TX(17943)})}; call(G.drum_2444, undefined, t295401, uint32_t(2)); });
(void)({ const Value t295402 = p3_120683; ({ const Value t295403[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17944), G.INK21_6516, Value(0.01)}; invoke(t295402, NM(61), SITE(199889), t295403, uint32_t(7)); }); });
(void)({ const Value t295404 = p3_120683; ({ const Value t295405[] = {TX(17945), TX(12071), G.INK21_6516, Value(0.008)}; invoke(t295404, NM(550), SITE(199890), t295405, uint32_t(4)); }); });
(void)({ const Value t295406 = p3_120683; ({ const Value t295407[] = {Value(0.255), Value(0.465), Value(0.011), TX(17887), Value(0.0)}; invoke(t295406, NM(171), SITE(199891), t295407, uint32_t(5)); }); });
(void)({ const Value t295408 = p3_120683; ({ const Value t295409[] = {Value(0.325), Value(0.465), Value(0.011), TX(17887), Value(0.0)}; invoke(t295408, NM(171), SITE(199892), t295409, uint32_t(5)); }); });
(void)({ const Value t295410 = p3_120683; ({ const Value t295411[] = {Value(0.29), Value(0.37), Value(0.014), TX(1913), Value(0.0)}; invoke(t295410, NM(171), SITE(199893), t295411, uint32_t(5)); }); });
return undefined;
}
// over 188467
Value w22711(const Call& c) { (void)c;     Value p_120873 = c[0]; 
(void)({ const Value t296014 = p_120873; ({ const Value t296015[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1913), Value(0.015)}; invoke(t296014, NM(117), SITE(200097), t296015, uint32_t(3)); }); });
(void)({ const Value t296016 = p_120873; ({ const Value t296017[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t296016, NM(524), SITE(200098), t296017, uint32_t(5)); }); });
(void)({ const Value t296018 = p_120873; ({ const Value t296019[] = {Value(3.3), Value(1.94), Value(0.055), TX(18035), Value(0.0)}; invoke(t296018, NM(171), SITE(200099), t296019, uint32_t(5)); }); });
return undefined;
}
// shows3 188586
Value w22731(const Call& c) { Globals& G = *now_; (void)c;     Value k_120916 = c[0]; 
return Value((equal(k_120916, TX(3038)) || !!truthy(element(G.SHOW2_6552, k_120916))));
}
// put 188593
Value w22733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120918 = c[0]; 
(void)({ const Value t296153 = get(self, NM(476), SITE(200158)); ({ const Value t296154[] = {TX(64), get(d_120918, NM(39), SITE(200159))}; invoke(t296153, NM(106), SITE(200160), t296154, uint32_t(2)); }); });
if (({ Value t296158 = ({ Value t296156; t296156 = ({ const Value t296157 = get(self, NM(550), SITE(200161)); if (t296157.none()) goto L296155; get(t296157, NM(221), SITE(200162)); }); L296155: t296156; }); equal(t296158, get(d_120918, NM(221), SITE(200163))); })) {
return undefined;
}
Value E2_120919 = ({ const Value t296163 = ({ const Value t296159 = G.SHOW2_6552; const Value t296160 = element(t296159, ({ const Value t296161[] = {d_120918}; call(G.pick5_6553, undefined, t296161, uint32_t(1)); })); ({ const Value t296162[] = {d_120918}; call(t296160, t296159, t296162, uint32_t(1)); }); }); set(self, NM(704), t296163, SITE(200164)); t296163; }); Value P15_120920 = made(SHAPE(3114), {add(get(E2_120919, NM(101), SITE(200165)), Value(0.5)), ({ const Value t296165 = ({ const Value t296164 = get(E2_120919, NM(2344), SITE(200166)); truthy(t296164) ? t296164 : Value(array()); }); ({ const Value t296166[] = {Value(function(w22734, "", 1, {}, 2))}; invoke(t296165, NM(16), SITE(200167), t296166, uint32_t(1)); }); }), ({ const Value t296167 = get(E2_120919, NM(1512), SITE(200168)); truthy(t296167) ? t296167 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t296168 = get(E2_120919, NM(425), SITE(200169)); truthy(t296168) ? t296168 : TX(3153); })})})});
(void)({ const Value t296173 = ({ Arr* t296169 = array(1); spread(t296169, ({ const Value t296170[] = {({ const Value t296171 = get(P15_120920, NM(2344), SITE(200170)); ({ const Value t296172[] = {Value(function(w22735, "", 1, {}, 2))}; invoke(t296171, NM(16), SITE(200171), t296172, uint32_t(1)); }); })}; construct(global(NM(306), SITE(200172)), t296170, uint32_t(1)); })); Value{t296169}; }); set(self, NM(2115), t296173, SITE(200173)); t296173; });
(void)({ const Value t296174 = self; ({ const Value t296175[] = {d_120918, P15_120920, Value(true)}; invoke(t296174, NM(1285), SITE(200174), t296175, uint32_t(3)); }); });
return undefined;
}
// palm5 188926
Value w22753(const Call& c) { Globals& G = *now_; (void)c;     Value p_120995 = c[0]; Value k_120996 = c[1]; 
return ({ const Value t296288 = p_120995; ({ const Value t296289[] = {TX(18090), k_120996, G.INK4_2401, Value(0.002)}; invoke(t296288, NM(550), SITE(200316), t296289, uint32_t(4)); }); });
}
// clockface 189030
Value w22772(const Call& c) { Globals& G = *now_; (void)c;     Value p_121092 = c[0]; Value a2_121093 = c[1]; Value b_121094 = c[2]; Value r4_121095 = c[3]; Value hr_121096 = c[4]; Value mn_121097 = c[5]; Value t296449 = c[6]; if (t296449.undef()) t296449 = Value(object()); Value o_121098 = t296449; 
(void)({ const Value t296450 = p_121092; ({ const Value t296451[] = {a2_121093, b_121094, r4_121095, ({ const Value t296452 = get(o_121098, NM(68), SITE(200380)); truthy(t296452) ? t296452 : TX(5928); })}; invoke(t296450, NM(171), SITE(200381), t296451, uint32_t(4)); }); });
(void)({ const Value t296453 = p_121092; ({ const Value t296454[] = {a2_121093, b_121094, Value((num(r4_121095) * 0.87)), TX(18112)}; invoke(t296453, NM(171), SITE(200382), t296454, uint32_t(4)); }); });
{ double i_121100 = 0.0;
for (; (i_121100 < 12.0); (i_121100 = (i_121100 + 1.0))) {
{
double q2_121101 = (({ double t296456 = i_121100; (t296456 * num(G.TAU88_6570)); }) / 12.0); double u_121102 = (truthy(Jmod(i_121100, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t296457 = p_121092; ({ const Value t296458[] = {listed({listed({add(a2_121093, Value(((num(({ const Value t296459[] = {Value(q2_121101)}; call(G.sin12_6574, undefined, t296459, uint32_t(1)); })) * num(r4_121095)) * u_121102))), add(b_121094, Value(((num(({ const Value t296460[] = {Value(q2_121101)}; call(G.cos11_6575, undefined, t296460, uint32_t(1)); })) * num(r4_121095)) * u_121102)))}), listed({add(a2_121093, Value(((num(({ const Value t296461[] = {Value(q2_121101)}; call(G.sin12_6574, undefined, t296461, uint32_t(1)); })) * num(r4_121095)) * 0.8))), add(b_121094, Value(((num(({ const Value t296462[] = {Value(q2_121101)}; call(G.cos11_6575, undefined, t296462, uint32_t(1)); })) * num(r4_121095)) * 0.8)))})}), TX(17857), Value((truthy(Jmod(i_121100, 3.0)) ? (num(r4_121095) * 0.025) : (num(r4_121095) * 0.05)))}; invoke(t296457, NM(117), SITE(200383), t296458, uint32_t(3)); }); });
}
} }

(void)({ double t296465 = (({ double t296464 = ({ double t296463 = Jmod(num(hr_121096), 12.0); (t296463 + (num(mn_121097) / 60.0)); }); (t296464 * num(G.TAU88_6570)); }) / 12.0); f22773(t296465, 0.44, (num(r4_121095) * 0.085), undefined, p_121092, a2_121093, r4_121095, b_121094); });
(void)({ double t296466 = ((num(mn_121097) * num(G.TAU88_6570)) / 60.0); f22773(t296466, 0.66, (num(r4_121095) * 0.06), undefined, p_121092, a2_121093, r4_121095, b_121094); });
if (({ Value t296467 = get(o_121098, NM(141), SITE(200384)); !equal(t296467, ({ 0.0; undefined; })); })) {
(void)({ double t296469 = (({ double t296468 = std::floor(num(get(o_121098, NM(141), SITE(200385)))); (t296468 * num(G.TAU88_6570)); }) / 60.0); f22773(t296469, 0.7, (num(r4_121095) * 0.02), TX(17408), p_121092, a2_121093, r4_121095, b_121094); });
}
(void)({ const Value t296470 = p_121092; ({ const Value t296471[] = {a2_121093, b_121094, Value((num(r4_121095) * 0.05)), TX(17408), Value(0.0)}; invoke(t296470, NM(171), SITE(200386), t296471, uint32_t(5)); }); });
return undefined;
}
// function 189059
Value w22778(const Call& c) { (void)c;   const Value x02_121115 = c.fn->held_()[0]; const Value x12_121117 = c.fn->held_()[1]; const Value y02_121116 = c.fn->held_()[2]; const Value y12_121118 = c.fn->held_()[3]; const Value sag_121119 = c.fn->held_()[4];  Value __121124 = c[0]; Value i_121125 = c[1]; 
return f22777((num(i_121125) / 20.0), x02_121115, x12_121117, y02_121116, y12_121118, sag_121119);
}
// table9 189085
Value w22784(const Call& c) { (void)c;     Value p_121152 = c[0]; Value a2_121153 = c[1]; Value w_121154 = c[2]; Value t296546 = c[3]; if (t296546.undef()) t296546 = Value(0.74); Value y_121155 = t296546; Value t296547 = c[4]; if (t296547.undef()) t296547 = TX(17852); Value c2_121156 = t296547; 
(void)({ const Value t296548 = p_121152; ({ const Value t296549[] = {a2_121153, Value((num(y_121155) - 0.05)), w_121154, Value(0.05), ({ const Value t296550 = p_121152; ({ const Value t296551[] = {Value(0.0), Value((num(y_121155) - 0.05)), Value(0.0), y_121155, listed({Value(0.0), TX(17716)}), listed({Value(1.0), TX(17714)})}; invoke(t296550, NM(127), SITE(200415), t296551, uint32_t(6)); }); })}; invoke(t296548, NM(61), SITE(200416), t296549, uint32_t(5)); }); });
for (Walk t296552(listed({Value(0.06), Value((num(w_121154) - 0.13))})); t296552.next();) { Value x_121157 = t296552.now();
(void)({ const Value t296553 = p_121152; ({ const Value t296554[] = {add(a2_121153, x_121157), Value(0.0), Value(0.07), Value((num(y_121155) - 0.05)), c2_121156}; invoke(t296553, NM(61), SITE(200417), t296554, uint32_t(5)); }); });
}
return undefined;
}
// function 189362
Value w22832(const Call& c) { Globals& G = *now_; (void)c;     Value p_121293 = c[0]; Value w_121294 = c[1]; Value h4_121295 = c[2]; 
(void)({ const Value t296939[] = {p_121293, w_121294, add(h4_121295, Value(0.1)), Value((-0.05))}; call(G.board9_6548, undefined, t296939, uint32_t(4)); });
(void)({ const Value t296940 = p_121293; ({ const Value t296941[] = {Value(0.2), Value(0.02), Value(function(w22833, "", 1, {}, 2)), Value(0.05)}; invoke(t296940, NM(664), SITE(200630), t296941, uint32_t(4)); }); });
(void)({ const Value t296942 = p_121293; ({ const Value t296943[] = {Value(0.1), Value(0.2), Value(function(w22834, "", 1, {}, 2))}; invoke(t296942, NM(664), SITE(200631), t296943, uint32_t(3)); }); });
(void)({ const Value t296944 = p_121293; ({ const Value t296945[] = {Value(0.075), Value(0.06), Value(function(w22835, "", 1, {}, 2)), Value(0.3)}; invoke(t296944, NM(664), SITE(200632), t296945, uint32_t(4)); }); });
return undefined;
}
// back 189589
Value w22875(const Call& c) { Globals& G = *now_; (void)c;     Value p_121379 = c[0]; Value w_121380 = c[1]; Value h4_121381 = c[2]; 
(void)({ const Value t297271[] = {p_121379, w_121380, h4_121381, listed({TX(18254), TX(18255)}), made(SHAPE(3140), {TX(18256), listed({TX(5653), TX(18257)})})}; call(G.room7_6600, undefined, t297271, uint32_t(5)); });
{ double y_121382 = 0.12;
for (; (y_121382 < 1.05); (void)(y_121382 = (y_121382 + 0.155))) {
(void)({ const Value t297273 = p_121379; ({ const Value t297274[] = {listed({listed({Value((-0.1)), Value(y_121382)}), listed({add(w_121380, Value(0.1)), Value(y_121382)})}), TX(18258), Value(0.008)}; invoke(t297273, NM(117), SITE(200767), t297274, uint32_t(3)); }); });
} }
{ double a2_121383 = 0.0;
for (; less(Value(a2_121383), w_121380, 0); (void)(a2_121383 = (a2_121383 + 0.31))) {
(void)({ const Value t297276 = p_121379; ({ const Value t297277[] = {listed({listed({Value(a2_121383), Value(0.12)}), listed({Value(a2_121383), Value(1.05)})}), TX(17915), Value(0.008)}; invoke(t297276, NM(117), SITE(200768), t297277, uint32_t(3)); }); });
} }
(void)({ const Value t297278 = p_121379; ({ const Value t297279[] = {Value((-0.1)), Value(1.05), add(w_121380, Value(0.2)), Value(0.05), TX(18259), Value(0.0)}; invoke(t297278, NM(61), SITE(200769), t297279, uint32_t(6)); }); });
(void)({ const Value t297280[] = {p_121379, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(18260), TX(18261)}; call(G.window_2_6598, undefined, t297280, uint32_t(7)); });
(void)({ const Value t297281 = p_121379; ({ const Value t297282[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(18262), Value(0.0)}; invoke(t297281, NM(124), SITE(200770), t297282, uint32_t(3)); }); });
(void)({ const Value t297283 = p_121379; ({ const Value t297284[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(18140), G.INK22_6571, Value(0.02)}; invoke(t297283, NM(61), SITE(200771), t297284, uint32_t(7)); }); });
(void)({ const Value t297285 = p_121379; ({ const Value t297286[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1840), Value(0.012)}; invoke(t297285, NM(117), SITE(200772), t297286, uint32_t(3)); }); });
(void)({ const Value t297287 = p_121379; ({ const Value t297288[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1840), Value(0.012)}; invoke(t297287, NM(117), SITE(200773), t297288, uint32_t(3)); }); });
(void)({ const Value t297289 = p_121379; ({ const Value t297290[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17408), Value(0.02)}; invoke(t297289, NM(117), SITE(200774), t297290, uint32_t(3)); }); });
(void)({ const Value t297291 = p_121379; ({ const Value t297292[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17823), Value(0.02)}; invoke(t297291, NM(117), SITE(200775), t297292, uint32_t(3)); }); });
(void)({ const Value t297293 = p_121379; ({ const Value t297294[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17852)}; invoke(t297293, NM(61), SITE(200776), t297294, uint32_t(5)); }); });
{ double i_121384 = 0.0;
for (; (i_121384 < 7.0); (i_121384 = (i_121384 + 1.0))) {
(void)({ const Value t297296 = p_121379; ({ const Value t297297[] = {Value((4.2 + (i_121384 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t297298 = listed({TX(4468), TX(17827), TX(17368), TX(18263)}); element(t297298, Jmod(i_121384, 4.0)); }), G.INK22_6571, Value(0.006)}; invoke(t297296, NM(61), SITE(200777), t297297, uint32_t(7)); }); });
} }
(void)({ const Value t297299 = p_121379; ({ const Value t297300[] = {Value(5.35), Value(0.0), Value(function(w22876, "", 1, {}, 2))}; invoke(t297299, NM(664), SITE(200778), t297300, uint32_t(3)); }); });
(void)({ const Value t297301 = p_121379; ({ const Value t297302[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5928), G.INK22_6571, Value(0.02)}; invoke(t297301, NM(61), SITE(200779), t297302, uint32_t(7)); }); });
{ double i_121387 = 0.0;
for (; (i_121387 < 9.0); (i_121387 = (i_121387 + 1.0))) {
(void)({ const Value t297304 = p_121379; ({ const Value t297305[] = {listed({listed({Value((3.06 + (i_121387 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_121387 * 0.19))), Value((-0.23))})}), TX(4469), Value(0.02)}; invoke(t297304, NM(117), SITE(200780), t297305, uint32_t(3)); }); });
} }
return undefined;
}
// pier 190076
Value w22954(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1262), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18371), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18372), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w22955, "back", 3, {}, 2)), Value(function(w22956, "live", 3, {}, 2)), Value(function(w22957, "over", 2, {}, 2))});
}
// function 190328
Value w22995(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121710 = c[0]; 
(void)({ const Value t298231 = p2_121710; ({ const Value t298232[] = {Value((-0.1)), Value(0.02), Value(G.w9_6622), Value(0.16), ({ const Value t298233 = p2_121710; ({ const Value t298234[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(5028)}), listed({Value(0.45), TX(5027)}), listed({Value(1.0), TX(5026)})}; invoke(t298233, NM(127), SITE(201183), t298234, uint32_t(7)); }); })}; invoke(t298231, NM(61), SITE(201184), t298232, uint32_t(5)); }); });
{ double i_121711 = 0.0;
for (; (i_121711 < 30.0); (i_121711 = (i_121711 + 1.0))) {
(void)({ const Value t298236 = p2_121710; ({ const Value t298237[] = {Value((num(({ const Value t298238[] = {Value(i_121711), Value(3.0)}; call(G.hash_268, undefined, t298238, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t298239[] = {Value(i_121711), Value(4.0)}; call(G.hash_268, undefined, t298239, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t298240[] = {Value(i_121711), Value(5.0)}; call(G.hash_268, undefined, t298240, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t298241[] = {Value(i_121711), Value(6.0)}; call(G.hash_268, undefined, t298241, uint32_t(2)); }))))), (truthy(Jmod(i_121711, 3.0)) ? TX(18105) : TX(18106)), Value(0.0)}; invoke(t298236, NM(549), SITE(201185), t298237, uint32_t(6)); }); });
} }
return undefined;
}
// tapehands 190355
Value w23003(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121730 = c[0]; 
return ({ const Value t298272[] = {Value(0.86), Value(0.0), Value(function(w23004, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4245), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18356), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w23005, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298272, uint32_t(4)); });
}
// function 190541
Value w23041(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121856 = c[0]; 
(void)({ const Value t298627 = p3_121856; ({ const Value t298628[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_6571, Value(0.026)}; invoke(t298627, NM(275), SITE(201366), t298628, uint32_t(7)); }); });
(void)({ const Value t298629 = p3_121856; ({ const Value t298630[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(18147), Value(0.018)}; invoke(t298629, NM(275), SITE(201367), t298630, uint32_t(7)); }); });
(void)({ const Value t298631 = p3_121856; ({ const Value t298632[] = {TX(18494), TX(18147), G.INK22_6571, Value(0.003)}; invoke(t298631, NM(550), SITE(201368), t298632, uint32_t(4)); }); });
(void)({ const Value t298633 = p3_121856; ({ const Value t298634[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(18147), Value(0.026)}; invoke(t298633, NM(570), SITE(201369), t298634, uint32_t(3)); }); });
(void)({ const Value t298635 = p3_121856; ({ const Value t298636[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18495), G.INK22_6571, Value(0.002)}; invoke(t298635, NM(549), SITE(201370), t298636, uint32_t(7)); }); });
(void)({ const Value t298637 = p3_121856; ({ const Value t298638[] = {Value(0.0), Value(0.17), Value(0.013), TX(18495)}; invoke(t298637, NM(171), SITE(201371), t298638, uint32_t(4)); }); });
return undefined;
}
// function 190882
Value w23113(const Call& c) { Globals& G = *now_; (void)c;     Value p_122084 = c[0]; Value w_122085 = c[1]; Value h4_122086 = c[2]; 
(void)({ const Value t299161[] = {p_122084, w_122085, h4_122086, TX(18170), TX(18564)}; call(G.night10_6535, undefined, t299161, uint32_t(5)); });
(void)({ const Value t299162 = p_122084; ({ const Value t299163[] = {Value(0.13), Value(((num(h4_122086) / 2.0) - 0.15)), Value(function(w23114, "", 1, {}, 2)), Value(0.03)}; invoke(t299162, NM(664), SITE(201623), t299163, uint32_t(4)); }); });
return undefined;
}
// ricknear 191067
Value w23157(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122211 = c[0]; 
return ({ const Value t299430[] = {Value(1.7), Value(0.0), Value(function(w23158, "", 4, {}, 2)), made(SHAPE(3174), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(18162), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23159, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t299430, uint32_t(4)); });
}
// since 191144
Value w23168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122240 = c[0]; 
return Value((truthy(element(get(self, NM(4443), SITE(201842)), who3_122240)) ? (truthy(get(self, NM(780), SITE(201841))) ? 99.0 : ({ Value t299545 = get(self, NM(174), SITE(201839)); (num(t299545) - num(element(get(self, NM(177), SITE(201840)), who3_122240))); })) : (-1.0)));
}
// function 191565
Value w23235(const Call& c) { (void)c;   const Value z_122410 = c.fn->held_()[0];  Value i_122427 = c[0]; 
return ({ const Value t300170 = ({ const Value t300168 = listed({Value(0.0), Value(1.0)}); ({ const Value t300169[] = {Value(function(w23236, "", 1, {z_122410, i_122427}, 2))}; invoke(t300168, NM(16), SITE(202501), t300169, uint32_t(1)); }); }); ({ const Value t300171[] = {TX(2)}; invoke(t300170, NM(17), SITE(202502), t300171, uint32_t(1)); }); });
}
// shownCup 191856
Value w23284(const Call& c) { (void)c;     Value p_122644 = c[0]; Value land2_122645 = c[1]; Value a2_122646 = c[2]; Value y_122647 = c[3]; Value t300697 = c[4]; if (t300697.undef()) t300697 = Value(1.0); Value s2_122648 = t300697; 
return ({ const Value t300698 = p_122644; ({ const Value t300699[] = {a2_122646, y_122647, Value(function(w23285, "", 1, {land2_122645}, 2)), Value(0.0), s2_122648}; invoke(t300698, NM(664), SITE(202852), t300699, uint32_t(5)); }); });
}
// function 191912
Value w23302(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122706 = c.fn->held_()[0]; const Value w_122711 = c.fn->held_()[1]; const Value z_122709 = c.fn->held_()[2]; const Value h4_122712 = c.fn->held_()[3];  Value p2_122713 = c[0]; 
return ({ const Value t300812 = ({ Value t300811 = G.LAND3_6692; element(t300811, get(q2_122706, NM(104), SITE(202894))); }); ({ const Value t300813[] = {p2_122713, Value((num(w_122711) / num(z_122709))), h4_122712, q2_122706}; invoke(t300812, NM(158), SITE(202895), t300813, uint32_t(4)); }); });
}
// way 192707
Value w23441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t301811 = self; invoke(t301811, NM(2334), SITE(203672), nullptr, uint32_t(0)); });
(void)({ const Value t301812 = listed({TX(3165)}); set(self, NM(81), t301812, SITE(203673)); t301812; });
(void)({ const Value t301813 = get(self, NM(3849), SITE(203674)); ({ const Value t301814[] = {({ const Value t301815 = get(self, NM(695), SITE(203675)); ({ const Value t301816[] = {get(self, NM(103), SITE(203676))}; invoke(t301815, NM(1139), SITE(203677), t301816, uint32_t(1)); }); }), made(SHAPE(3247), {Value(function(w23442, "began", 0, {self}, 2)), Value(function(w23443, "held", 1, {self}, 2)), Value(function(w23444, "done", 1, {self}, 2))})}; invoke(t301813, NM(474), SITE(203678), t301814, uint32_t(2)); }); });
return undefined;
}
// function 192866
Value w23483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123104 = c[0]; 
return ({ const Value t302173 = self; ({ const Value t302174[] = {c2_123104}; invoke(t302173, NM(1494), SITE(204115), t302174, uint32_t(1)); }); });
}
// function 192909
Value w23504(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123154 = c[0]; 
return glue({TX(18983), get(c2_123154, NM(80), SITE(204338)), TX(18984), ({ const Value t302386[] = {({ const Value t302387[] = {get(c2_123154, NM(495), SITE(204339))}; call(G.ours2_5725, undefined, t302387, uint32_t(1)); })}; call(G.h3_6718, undefined, t302386, uint32_t(1)); }), TX(5147)});
}
// function 193004
Value w23547(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_123240 = c.fn->held_()[0]; const Value c2_123237 = c.fn->held_()[1]; const bool shift_123243 = truthy(c.fn->held_()[2]);  const Value t302656 = listOf(c[0]); Value n3_123247 = element(t302656, 0.0); Value t_123248 = element(t302656, 1.0); 
return glue({TX(14808), (truthy(keys4_123240) ? TX(2) : ({ const Value t302657 = self; ({ const Value t302658[] = {n3_123247, c2_123237, Value(shift_123243)}; invoke(t302657, NM(4473), SITE(204581), t302658, uint32_t(3)); }); })), TX(2861), t_123248, TX(18654)});
}
// under12 193299
Value w23629(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6759, NM(680), SITE(205092))) ? TX(2) : ({ const Value t303182 = ({ Value t303180; t303180 = get(({ const Value t303181 = G.place8_6762; if (t303181.none()) goto L303179; get(t303181, NM(640), SITE(205090)); }), NM(221), SITE(205091)); L303179: t303180; }); truthy(t303182) ? t303182 : TX(2); }));
}
// mineNow 193341
Value w23640(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S43_6759, NM(495), SITE(205183)), Value(0.0), 0) && !truthy(get(G.S43_6759, NM(680), SITE(205184)))) && !truthy(({ const Value t303257 = call(G.built2_6738, undefined, nullptr, uint32_t(0)); ({ const Value t303258[] = {Value(function(w23641, "", 1, {}, 2))}; invoke(t303257, NM(73), SITE(205185), t303258, uint32_t(1)); }); })))) {
(void)({ Value t303261 = G.S43_6759; ({ const double t303260 = Jmax(0.0, num(({ const Value t303259[] = {get(G.S43_6759, NM(495), SITE(205186))}; call(G.bodyOf_127, undefined, t303259, uint32_t(1)); }))); set(t303261, NM(495), Value(t303260), SITE(205187)); t303260; }); });
}
(void)call(G.dress8_6775, undefined, nullptr, uint32_t(0));
return get(G.S43_6759, NM(495), SITE(205188));
}
// function 194699
Value w23786(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6931;
}
// open 196069
Value w24074(const Call& c) { Globals& G = *now_; (void)c;     Value car3_123959 = c[0]; 
if (!truthy(get(G.S43_6759, NM(2546), SITE(207511)))) {
return Value(false);
}
(void)({ const Value t305843 = G.host4_6740; ({ const Value t305844[] = {f6651(TX(3121), ({ const Value t305848 = ({ Value t305846; t305846 = ({ const Value t305847 = get(G.host4_6740, NM(2204), SITE(207512)); if (t305847.none()) goto L305845; get(t305847, NM(4137), SITE(207513)); }); L305845: t305846; }); truthy(t305848) ? t305848 : Value(48000.0); }), undefined)}; invoke(t305843, NM(1499), SITE(207514), t305844, uint32_t(1)); }); });
if (truthy(({ const Value t305849 = G.runs4_7085; ({ const Value t305850[] = {car3_123959, null, Value(true)}; invoke(t305849, NM(2182), SITE(207515), t305850, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t305851 = G.host4_6740; ({ const Value t305852[] = {null}; invoke(t305851, NM(1499), SITE(207516), t305852, uint32_t(1)); }); });
return Value(false);
}
// function 196606
Value w24197(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306372 = G.tour_7077; ({ const Value t306373[] = {TX(1396), Value(0.0)}; invoke(t306372, NM(761), SITE(207913), t306373, uint32_t(2)); }); });
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w187, "bones.js:14 function"},
{(const void*)f323, "carart.js:1547 hollow"},
{(const void*)f338, "carart.js:1596 through"},
{(const void*)f415, "form.js:56 done"},
{(const void*)f416, "form.js:58 onto2"},
{(const void*)w426, "puff.js:18 function"},
{(const void*)w484, "germanykit.js:11 box"},
{(const void*)w504, "germanykit.js:33 smoke"},
{(const void*)f525, "waterface.js:27 hold"},
{(const void*)f582, "alpsview.js:10 flag"},
{(const void*)f597, "alpsview.js:115 line10"},
{(const void*)f744, "road.js:24 kind3"},
{(const void*)w749, "road.js:27 function"},
{(const void*)w975, "figure.js:207 beer"},
{(const void*)f1132, "wildkin.js:96 legs"},
{(const void*)w1240, "roadstop.js:36 poly"},
{(const void*)f1270, "restplace.js:23 trace5"},
{(const void*)w1288, "restplace.js:43 function"},
{(const void*)w1300, "restplace.js:52 function"},
{(const void*)w1350, "stationlocal.js:62 function"},
{(const void*)g1498, "stationlocal.js:158 function"}, {(const void*)w1498, "stationlocal.js:158 function"},
{(const void*)g1649, "stationwild.js:61 function"}, {(const void*)w1649, "stationwild.js:61 function"},
{(const void*)g1813, "stationplays.js:45 oil"}, {(const void*)w1813, "stationplays.js:45 oil"},
{(const void*)f1821, "stationmoon.js:11 B14"},
{(const void*)f1893, "stationway.js:19 put7"},
{(const void*)f1902, "stationway.js:30 at19"},
{(const void*)f2018, "weather.js:255 sunAt"},
{(const void*)w2129, "roadpaint.js:33 function"},
{(const void*)f2142, "roadpaint.js:49 g"}, {(const void*)w2142, "roadpaint.js:49 g"},
{(const void*)f2235, "light.js:126 put7"},
{(const void*)w2356, "roadview.js:489 function"},
{(const void*)f2370, "roadview.js:515 lay5"},
{(const void*)w2379, "roadview.js:527 function"},
{(const void*)f2507, "roadview.js:777 posts3"}, {(const void*)w2507, "roadview.js:777 posts3"},
{(const void*)f2526, "roadview.js:813 ride6"}, {(const void*)w2526, "roadview.js:813 ride6"},
{(const void*)w2625, "roadview.js:311 function"},
{(const void*)w2777, "nevadaview.js:110 function"},
{(const void*)w2911, "nevadacanyon.js:39 function"},
{(const void*)f2979, "africahouses.js:36 plant3"},
{(const void*)f3120, "asiaview.js:188 sand"},
{(const void*)w3149, "asiaview.js:445 function"},
{(const void*)f3223, "africaplaces.js:61 over14"}, {(const void*)w3223, "africaplaces.js:61 over14"},
{(const void*)w3249, "africaplaces.js:113 function"},
{(const void*)f3335, "floridaplaces.js:83 either3"},
{(const void*)w3386, "moonlock.js:61 function"},
{(const void*)w3407, "moontown.js:143 kiosk"},
{(const void*)f3441, "mooncity.js:63 person3"},
{(const void*)f3465, "mooncity.js:104 at19"}, {(const void*)w3465, "mooncity.js:104 at19"},
{(const void*)w3476, "mooncity.js:108 function"},
{(const void*)f3515, "mooncity.js:140 flood"}, {(const void*)w3515, "mooncity.js:140 flood"},
{(const void*)f3528, "mooncity.js:151 rock3"},
{(const void*)w3738, "dreamview.js:174 function"},
{(const void*)w3766, "japankit.js:158 function"},
{(const void*)w3799, "japantokyo.js:53 function"},
{(const void*)w3899, "japantokyo.js:222 function"},
{(const void*)w3905, "japantokyo.js:233 has10"},
{(const void*)f3945, "japansights.js:38 arcadegate"}, {(const void*)w3945, "japansights.js:38 arcadegate"},
{(const void*)f4064, "coarse.js:95 land2"},
{(const void*)f4275, "sown.js:39 q2"},
{(const void*)w4396, "borewall.js:16 function"},
{(const void*)f4446, "sites.js:311 skin3"},
{(const void*)w4453, "sites.js:315 function"},
{(const void*)f4488, "sites.js:360 find"},
{(const void*)w4526, "canyon.js:28 function"},
{(const void*)f4615, "form3.js:112 faces2"},
{(const void*)f4668, "form3.js:134 uv"}, {(const void*)w4668, "form3.js:134 uv"},
{(const void*)w4707, "form3.js:197 function"},
{(const void*)w5054, "solid.js:10 function"},
{(const void*)f5093, "solid.js:49 soft9"},
{(const void*)w5148, "solid.js:80 f3"},
{(const void*)w5151, "solid.js:80 f3"},
{(const void*)w5202, "solid.js:117 function"},
{(const void*)f5219, "solid.js:141 m4"}, {(const void*)w5219, "solid.js:141 m4"},
{(const void*)w5234, "solid.js:145 function"},
{(const void*)f5261, "out.js:73 over21"},
{(const void*)f5366, "crash.js:131 face7"},
{(const void*)f5388, "order.js:10 fun"}, {(const void*)w5388, "order.js:10 fun"},
{(const void*)f5510, "board.js:132 corners"},
{(const void*)f5681, "story.js:578 put7"},
{(const void*)w5822, "career.js:423 function"},
{(const void*)w5873, "career.js:721 function"},
{(const void*)f5949, "career.js:902 without4"},
{(const void*)w5952, "career.js:904 function"},
{(const void*)w5960, "career.js:928 function"},
{(const void*)w6012, "shopyard.js:7 function"},
{(const void*)w6027, "shoprudy.js:25 function"},
{(const void*)w6060, "shoprudy.js:39 function"},
{(const void*)w6152, "shopollie.js:62 function"},
{(const void*)f6190, "shopollie.js:127 idle2"}, {(const void*)w6190, "shopollie.js:127 idle2"},
{(const void*)f6191, "shopollie.js:128 extras"}, {(const void*)w6191, "shopollie.js:128 extras"},
{(const void*)w6209, "shopollie.js:144 function"},
{(const void*)w6274, "shophome.js:52 function"},
{(const void*)f6277, "shophome.js:53 sh4"}, {(const void*)w6277, "shophome.js:53 sh4"},
{(const void*)w6357, "shopshed.js:128 view"},
{(const void*)f6524, "shoppaint.js:32 sheet10"}, {(const void*)w6524, "shoppaint.js:32 sheet10"},
{(const void*)w6613, "shopacts.js:113 fx"},
{(const void*)w6652, "shopvoice.js:19 function"},
{(const void*)f6760, "tin.js:18 planOf2"},
{(const void*)f6790, "careerfield.js:9 kw"},
{(const void*)f6846, "main.js:230 spray2"},
{(const void*)f6869, "main.js:547 placeOn"},
{(const void*)f6882, "main.js:582 heatStep"},
{(const void*)w6893, "main.js:663 function"},
{(const void*)w6934, "clocks.js:1 core"},
{(const void*)w7054, "draw.js:239 flanks"},
{(const void*)w7132, "draw.js:360 function"},
{(const void*)f7394, "dials.js:99 shape12"},
{(const void*)w7451, "dials.js:191 function"},
{(const void*)w7527, "dials.js:379 function"},
{(const void*)w7579, "dials.js:428 function"},
{(const void*)w7612, "dials.js:487 setCar"},
{(const void*)w7648, "dials.js:593 function"},
{(const void*)w7786, "clocks.js:338 digits"},
{(const void*)w7827, "report.js:42 function"},
{(const void*)w7856, "ready.js:28 constructor"},
{(const void*)w7883, "roadshape.js:20 oursAt"},
{(const void*)w7952, "paint.js:79 function"},
{(const void*)w8165, "traffic.js:227 back"},
{(const void*)w8176, "traffic.js:249 back"},
{(const void*)w8178, "traffic.js:253 back"},
{(const void*)w8197, "traffic.js:278 lid"},
{(const void*)w8278, "traffic.js:426 nose"},
{(const void*)w8398, "traffic.js:633 first"},
{(const void*)w8521, "edgelight.js:7 from2"},
{(const void*)w8536, "bodylight.js:5 clamp5"},
{(const void*)w8546, "bones.js:5 len"},
{(const void*)f8563, "bones.js:29 g"},
{(const void*)w8607, "dusk.js:40 function"},
{(const void*)w8639, "carart.js:1445 PEAK"},
{(const void*)w8675, "carart.js:1498 function"},
{(const void*)w8683, "carart.js:1505 fingers"},
{(const void*)w8703, "young.js:14 ov4"},
{(const void*)w8759, "young.js:481 bonnet"},
{(const void*)w8866, "street.js:198 dash"},
{(const void*)w8906, "icons.js:3 seg"},
{(const void*)f8975, "icons.js:596 mesh3"},
{(const void*)w8999, "cars3.js:37 scales"},
{(const void*)w9076, "cars2.js:246 dash"},
{(const void*)w9183, "hoods.js:91 draw"},
{(const void*)w9225, "room.js:32 strip"},
{(const void*)w9244, "room.js:52 function"},
{(const void*)w9437, "townside.js:17 formsOf2"},
{(const void*)f9440, "townside.js:18 R6"},
{(const void*)f9480, "townside.js:65 ends4"},
{(const void*)f9620, "germanyview.js:92 h4"},
{(const void*)w9621, "germanyview.js:92 function"},
{(const void*)w9717, "slabs.js:4 flat3"},
{(const void*)w9735, "pumproofs.js:24 florida"},
{(const void*)w9743, "pumproofs.js:35 inIndia"},
{(const void*)f9767, "pumproofs.js:63 warm16"},
{(const void*)w9770, "pumproofs.js:65 leg3"},
{(const void*)w9874, "alpsview.js:78 skislope"},
{(const void*)f9893, "alpsview.js:97 hill2"},
{(const void*)w9910, "alpsview.js:137 function"},
{(const void*)w9983, "germanysights.js:83 fairycastle"},
{(const void*)w10141, "germanyregions.js:53 species"},
{(const void*)w10350, "roadhorn.js:17 wait"},
{(const void*)w10366, "roadhorn.js:66 function"},
{(const void*)w10553, "roadhand.js:53 theirs"},
{(const void*)w10582, "roadhand.js:132 home"},
{(const void*)w10592, "roadhand.js:185 meets"},
{(const void*)w10625, "roadpast.js:66 hold"},
{(const void*)w10720, "roadlife.js:21 things3"},
{(const void*)w10722, "massif.js:10 peak"},
{(const void*)w10761, "roadage.js:59 h4"},
{(const void*)w10771, "roadage.js:76 function"},
{(const void*)w10790, "roadage.js:91 throwN"},
{(const void*)w10836, "roadage.js:161 function"},
{(const void*)w10882, "figure.js:34 bend"},
{(const void*)w10911, "figure.js:64 flute"},
{(const void*)w11079, "roadside.js:73 function"},
{(const void*)w11093, "roadside.js:97 bay"},
{(const void*)w11143, "stationroom.js:7 hash2"},
{(const void*)w11302, "stationlocal.js:9 function"},
{(const void*)w11322, "stationlocal.js:33 table3"},
{(const void*)w11568, "stationlife.js:173 vac"},
{(const void*)w11625, "stationlife.js:229 function"},
{(const void*)w11699, "stationlife.js:267 saucer"},
{(const void*)w11835, "cloudpaint.js:10 perlin"},
{(const void*)w11869, "cloudpaint.js:152 function"},
{(const void*)w11910, "clouds.js:87 function"},
{(const void*)f11962, "weather.js:87 add11"},
{(const void*)w12060, "wild.js:107 held"},
{(const void*)w12076, "wild.js:139 function"},
{(const void*)w12085, "wild.js:149 swarm"},
{(const void*)f12142, "weatherview.js:152 high4"},
{(const void*)w12226, "shopthings.js:116 jacket"},
{(const void*)w12249, "shopthings.js:134 function"},
{(const void*)w12506, "roadview.js:165 spotOf"},
{(const void*)w12519, "index.js:1 LANDS"},
{(const void*)w12598, "alpsvillage.js:13 function"},
{(const void*)w12620, "alpsvillage.js:53 function"},
{(const void*)w12631, "alpsvillage.js:72 apres"},
{(const void*)w12722, "alpslittles.js:4 warm6"},
{(const void*)w12892, "nevadaview.js:227 giant"},
{(const void*)w12936, "nevadaview.js:280 tiedhorse"},
{(const void*)w12997, "nevadaland.js:23 function"},
{(const void*)w13090, "nevadathird.js:4 dusk4"},
{(const void*)w13257, "nevadalittles.js:11 shore3"},
{(const void*)w13282, "nevadalittles.js:35 streamliner"},
{(const void*)w13385, "nevadalittles.js:164 farmstand"},
{(const void*)w13391, "nevadalittles.js:172 ditchkids"},
{(const void*)w13475, "nevada.js:4 warm10"},
{(const void*)w13560, "africahouses.js:34 smoke2"},
{(const void*)w13625, "africalittles.js:56 sheepflock"},
{(const void*)w13640, "africalittles.js:68 each"},
{(const void*)w13668, "africalittles.js:97 devil"},
{(const void*)w13680, "africaview.js:12 rocks2"},
{(const void*)w13685, "africaview.js:18 function"},
{(const void*)w13798, "stalls.js:24 streetAll"},
{(const void*)w13805, "africamarket.js:6 function"},
{(const void*)w13842, "africamarket.js:35 craft"},
{(const void*)w13955, "asiaview.js:216 foot4"},
{(const void*)w14030, "asiaview.js:366 monks"},
{(const void*)f14067, "asiaview.js:461 mat5"}, {(const void*)w14067, "asiaview.js:461 mat5"},
{(const void*)f14135, "asiaplaces.js:195 r4"},
{(const void*)w14176, "asiaplaces.js:243 scooterpark"},
{(const void*)w14356, "africa.js:97 species"},
{(const void*)w14408, "asiabazaar.js:30 flowers"},
{(const void*)w14418, "asiabazaar.js:40 kind2"},
{(const void*)w14736, "floridaplaces.js:149 regatta"},
{(const void*)w14781, "floridaplaces.js:197 at19"},
{(const void*)w14839, "floridaplaces.js:245 function"},
{(const void*)w14880, "floridaplaces.js:300 B6"},
{(const void*)w15030, "moonstamp.js:15 area"},
{(const void*)w15140, "moontown.js:89 clock"},
{(const void*)w15236, "mooncity.js:241 roof"},
{(const void*)w15259, "moonlockview.js:13 seen2"},
{(const void*)w15261, "moonlockview.js:15 ribs"},
{(const void*)w15460, "japankit.js:10 function"},
{(const void*)w15577, "japantokyo.js:153 neon"},
{(const void*)w15621, "japansights.js:12 trees"},
{(const void*)f15639, "japanplaces.js:25 px3"},
{(const void*)w15677, "japanplaces.js:62 fishharbour"},
{(const void*)w15682, "japanplaces.js:66 trawlers"},
{(const void*)w15826, "japanlittles.js:127 deckbox"},
{(const void*)w15872, "japanview.js:9 canopy2"},
{(const void*)w15946, "track.js:42 face"},
{(const void*)w15947, "track.js:44 slide"},
{(const void*)w16127, "roofs.js:112 store"},
{(const void*)w16221, "sites.js:22 at"},
{(const void*)w16310, "sites.js:141 tyres"},
{(const void*)f16332, "sites.js:165 P15"},
{(const void*)w16375, "sites.js:277 build"},
{(const void*)w16407, "stop.js:16 box"},
{(const void*)w16445, "close.js:23 function"},
{(const void*)w16517, "moon.js:74 function"},
{(const void*)w16527, "moon.js:83 function"},
{(const void*)w16658, "moon.js:162 rails"},
{(const void*)w16680, "moon.js:175 free"},
{(const void*)w16688, "moon.js:188 drop"},
{(const void*)w16689, "moon.js:190 look"},
{(const void*)w16706, "moon.js:220 mesh"},
{(const void*)w16709, "moon.js:221 function"},
{(const void*)w16878, "wetland.js:6 function"},
{(const void*)f17050, "scene.js:228 o"},
{(const void*)w17061, "scene.js:237 function"},
{(const void*)w17074, "scene.js:254 function"},
{(const void*)f17081, "scene.js:264 U2"},
{(const void*)w17109, "scene.js:289 function"},
{(const void*)w17111, "scene.js:289 function"},
{(const void*)w17139, "scene.js:316 function"},
{(const void*)w17204, "scene.js:417 terrace"},
{(const void*)w17234, "scene.js:458 want"},
{(const void*)w17305, "pen.js:42 function"},
{(const void*)w17323, "solid.js:165 norm2"},
{(const void*)w17414, "maker.js:31 function"},
{(const void*)w17447, "rules.js:40 changed"},
{(const void*)w17671, "view.js:20 function"},
{(const void*)w17711, "view.js:80 function"},
{(const void*)w17731, "view.js:112 stir"},
{(const void*)w17793, "cab.js:30 foot5"},
{(const void*)w17932, "scene.js:199 fx"},
{(const void*)w17997, "scene.js:443 tyres"},
{(const void*)w18029, "scene.js:605 function"},
{(const void*)f18048, "scene.js:644 Y"},
{(const void*)w18188, "strip.js:102 function"},
{(const void*)w18238, "names.js:4 all5"},
{(const void*)f18305, "rival.js:6 m3"},
{(const void*)w18398, "rivals.js:74 lowY"},
{(const void*)w18472, "evening.js:67 beside"},
{(const void*)w18535, "crowd.js:214 function"},
{(const void*)w18617, "surroundlife.js:27 function"},
{(const void*)w18719, "surroundlife.js:134 function"},
{(const void*)w18815, "surroundlife.js:211 function"},
{(const void*)w18826, "surround.js:37 function"},
{(const void*)w18952, "surround.js:163 function"},
{(const void*)w19021, "surround.js:250 clock"},
{(const void*)w19032, "surround.js:266 gem"},
{(const void*)w19041, "surround.js:288 function"},
{(const void*)w19165, "radio.js:28 constructor"},
{(const void*)w19196, "announcer.js:29 names"},
{(const void*)w19277, "announcer.js:107 function"},
{(const void*)f19395, "venue.js:53 height"}, {(const void*)w19395, "venue.js:53 height"},
{(const void*)w19440, "venue.js:120 place"},
{(const void*)w19491, "venue.js:178 glow"},
{(const void*)w19538, "roaddock.js:13 bayOf"},
{(const void*)w19591, "cast.js:7 function"},
{(const void*)w19612, "reins.js:10 let"},
{(const void*)w19699, "tour.js:76 function"},
{(const void*)w19717, "tour.js:113 grips"},
{(const void*)w19731, "tour.js:163 word"},
{(const void*)w19779, "tour.js:268 function"},
{(const void*)w19806, "tour.js:318 function"},
{(const void*)w19849, "hello.js:34 up6"},
{(const void*)w19857, "hello.js:41 mark"},
{(const void*)w19908, "pad.js:40 axis"},
{(const void*)w20024, "builder.js:10 function"},
{(const void*)w20063, "story.js:92 ask"},
{(const void*)w20085, "story.js:127 tease"},
{(const void*)w20227, "story.js:370 act"},
{(const void*)w20334, "career.js:21 pick4"},
{(const void*)w20385, "career.js:209 roadable"},
{(const void*)w20626, "career.js:573 dyno"},
{(const void*)w20696, "career.js:652 function"},
{(const void*)w20707, "career.js:671 skyText"},
{(const void*)w20762, "career.js:956 go"},
{(const void*)w20774, "career.js:970 function"},
{(const void*)w20857, "career.js:1028 function"},
{(const void*)f20872, "career.js:1043 one11"},
{(const void*)w20887, "career.js:1052 function"},
{(const void*)w20991, "careerrun.js:128 function"},
{(const void*)w20993, "careerrun.js:128 function"},
{(const void*)w21016, "shoprudy.js:61 function"},
{(const void*)w21023, "shoprudy.js:64 function"},
{(const void*)w21053, "shopmarta.js:1 LIVE"},
{(const void*)w21071, "shopcar.js:34 function"},
{(const void*)w21087, "shopmarta.js:35 function"},
{(const void*)w21098, "shopmarta.js:40 function"},
{(const void*)w21180, "shopollie.js:13 rest3"},
{(const void*)w21181, "shopollie.js:14 run8"},
{(const void*)w21291, "shopollie.js:180 function"},
{(const void*)w21410, "shophome.js:5 S36"},
{(const void*)w21414, "shophome.js:6 fits2"},
{(const void*)w21562, "shopshed.js:41 still"},
{(const void*)w21652, "shopshed.js:154 function"},
{(const void*)w21696, "shopacts.js:167 onlooker"},
{(const void*)w21707, "shopacts.js:170 gearbox"},
{(const void*)w21917, "shopsound.js:66 hold"},
{(const void*)w22147, "shopbig.js:60 raced2"},
{(const void*)w22160, "shopfilm.js:19 clamp56"},
{(const void*)w22300, "firstevening.js:32 hand3"},
{(const void*)w22310, "firstevening.js:46 taken"},
{(const void*)w22331, "firstevening.js:88 goal"},
{(const void*)w22415, "tin.js:16 function"},
{(const void*)w22419, "tin.js:35 last2"},
{(const void*)w22453, "tin.js:95 slips"},
{(const void*)w22497, "lastweek.js:65 function"},
{(const void*)w22546, "weekcard.js:58 sheeted"},
{(const void*)w22564, "weekcard.js:84 function"},
{(const void*)w22593, "weekcard.js:107 function"},
{(const void*)w22638, "weekcard.js:135 function"},
{(const void*)w22711, "weekcard.js:184 over"},
{(const void*)w22731, "weekcard.js:197 shows3"},
{(const void*)w22733, "weekcard.js:200 put"},
{(const void*)w22753, "storynear.js:100 palm5"},
{(const void*)w22772, "storyart.js:34 clockface"},
{(const void*)w22778, "storyart.js:37 function"},
{(const void*)w22784, "storyart.js:42 table9"},
{(const void*)w22832, "storyart.js:91 function"},
{(const void*)w22875, "storyart.js:107 back"},
{(const void*)w22954, "storyart.js:144 pier"},
{(const void*)w22995, "storyart.js:174 function"},
{(const void*)w23003, "storyart.js:180 tapehands"},
{(const void*)w23041, "storyart.js:191 function"},
{(const void*)w23113, "storyart.js:217 function"},
{(const void*)w23157, "storyart.js:232 ricknear"},
{(const void*)w23168, "storyart.js:250 since"},
{(const void*)w23235, "roadpages.js:32 function"},
{(const void*)w23284, "roadcards.js:48 shownCup"},
{(const void*)w23302, "roadcards.js:59 function"},
{(const void*)w23441, "careerview.js:125 way"},
{(const void*)w23483, "careerview.js:168 function"},
{(const void*)w23504, "careerview.js:192 function"},
{(const void*)w23547, "careerview.js:237 function"},
{(const void*)w23629, "main.js:39 under12"},
{(const void*)w23640, "main.js:58 mineNow"},
{(const void*)w23786, "main.js:311 function"},
{(const void*)w24074, "main.js:557 open"},
{(const void*)w24197, "main.js:640 function"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
