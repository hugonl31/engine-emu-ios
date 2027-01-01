#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_8504, Value ratios_8505, Value redline_8506, Value limiter_8507) { Globals& G = *now_; if (missing(limiter_8507)) limiter_8507 = Value(1.0); 
Value out10_8508 = Value(array()); double top3_8509 = (num(redline_8506) * Jmin((num(limiter_8507) * 0.975), 1.02));
{ double g_8510 = 0.0;
for (; ({ double t2 = (g_8510 + 1.0); less(Value(t2), lengthOf(ratios_8505, SITE(0)), 0); }); (g_8510 = (g_8510 + 1.0))) {
{
double step5_8511 = ({ Value t3 = element(ratios_8505, (g_8510 + 1.0)); (num(t3) / num(element(ratios_8505, g_8510))); });
double best2_8512 = 0.0;
{ double r4_8513 = (num(redline_8506) * 0.5);
for (; (r4_8513 < top3_8509); (void)(r4_8513 = ({ double t4 = r4_8513; (t4 + (num(redline_8506) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_8504, NM(0), SITE(1)), get(dyno_8504, NM(1), SITE(2)), Value(r4_8513)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_8504, NM(0), SITE(3)), get(dyno_8504, NM(1), SITE(4)), Value((r4_8513 * step5_8511))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step5_8511)), 1); })) {
(void)(best2_8512 = 0.0);
} else {
(void)({ Value t9 = Value(best2_8512); if (!truthy(t9)) { t9 = Value(r4_8513); best2_8512 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_8508; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_8512; truthy(t12) ? t12 : top3_8509; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_8508;
}
// function 272
Value w3(const Call& c) { (void)c;   const Value B14_8517 = c.fn->held_()[0];  Value v_8520 = c[0]; Value i_8521 = c[1]; 
return ({ const Value t41 = get(B14_8517, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_8521), add(v_8520, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// n3 10797
Value f71(double x_9134, double z_9135, double c2_9128, double s2_9127) { 
return listed({Value(((x_9134 * c2_9128) + (z_9135 * s2_9127))), Value(0.0), Value(((z_9135 * c2_9128) - (x_9134 * s2_9127)))});
}
// closePath 23631
Value w267(const Call& c) { (void)c;   const Value o_10532 = c.fn->held_()[0];   
return ({ const Value t3693 = o_10532; invoke(t3693, NM(277), SITE(1897), nullptr, uint32_t(0)); });
}
// m3 23894
Value f283(Value s2_10672, Value ax2_10664) { Globals& G = *now_; 
return ({ const Value t3945[] = {s2_10672, ax2_10664}; call(G.make2_690, undefined, t3945, uint32_t(2)); });
}
// through 24773
Value f338(Value sp_11001, double r4_11002, Value blur3_11003, double turn8_11004, Value ctx_10719, Value tone3_10737, double u_10745, Value base11_10747, Value lv_10732, double fin2_10734, Value P15_10736) { Globals& G = *now_; 
Value m3_11005 = get(sp_11001, NM(346), SITE(3097)); Value line10_11009 = TX(397); bool fine2_11010 = ((r4_11002 * u_10745) > G.NEAR_677);

if (truthy(blur3_11003)) {
{
(void)({ const Value t5223 = ctx_10719; invoke(t5223, NM(119), SITE(3098), nullptr, uint32_t(0)); });
(void)({ const Value t5224 = ctx_10719; ({ const Value t5225[] = {Value(0.0), Value(0.0), Value((r4_11002 - num(get(m3_11005, NM(68), SITE(3099))))), Value(0.0), Value(G.TAU6_678)}; invoke(t5224, NM(275), SITE(3100), t5225, uint32_t(5)); }); });
(void)({ const Value t5227 = ({ const Value t5226[] = {(truthy(get(m3_11005, NM(347), SITE(3101))) ? TX(418) : f350(P15_10736))}; call(tone3_10737, undefined, t5226, uint32_t(1)); }); set(ctx_10719, NM(27), t5227, SITE(3102)); t5227; });
(void)({ const double t5228 = ((num(base11_10747) * (truthy(get(m3_11005, NM(347), SITE(3103))) ? 0.16 : 0.42)) * num(blur3_11003)); set(ctx_10719, NM(30), Value(t5228), SITE(3104)); t5228; });
(void)({ const Value t5229 = ctx_10719; invoke(t5229, NM(204), SITE(3105), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5230 = get(m3_11005, NM(349), SITE(3106)); !truthy(t5230) ? t5230 : Value(!truthy(element(get(m3_11005, NM(349), SITE(3107)), 2.0))); }))) {
(void)f343(m3_11005, fine2_11010, base11_10747, ctx_10719, line10_11009, lv_10732, tone3_10737, fin2_10734, blur3_11003, turn8_11004, u_10745);
}
if (truthy(get(m3_11005, NM(347), SITE(3108)))) {
{
(void)({ const Value t5231 = ctx_10719; invoke(t5231, NM(35), SITE(3109), nullptr, uint32_t(0)); });
(void)({ const Value t5232 = ctx_10719; ({ const Value t5233[] = {Value(r4_11002), Value(r4_11002)}; invoke(t5232, NM(188), SITE(3110), t5233, uint32_t(2)); }); });
(void)({ const Value t5235 = ({ const Value t5234[] = {TX(419)}; call(tone3_10737, undefined, t5234, uint32_t(1)); }); set(ctx_10719, NM(289), t5235, SITE(3111)); t5235; });
(void)({ const double t5237 = ({ double t5236 = (num(base11_10747) * (fine2_11010 ? 0.95 : 0.7)); (t5236 * (1.0 - (num(blur3_11003) * 0.9))); }); set(ctx_10719, NM(30), Value(t5237), SITE(3112)); t5237; });
if (equal(lv_10732, Value(2.0))) {
{
(void)({ const Value t5239 = ({ const Value t5238[] = {TX(420)}; call(tone3_10737, undefined, t5238, uint32_t(1)); }); set(ctx_10719, NM(289), t5239, SITE(3113)); t5239; });
(void)({ const double t5240 = (Jmax(0.62, (1.1 / u_10745)) / r4_11002); set(ctx_10719, NM(290), Value(t5240), SITE(3114)); t5240; });
(void)({ const Value t5241 = ctx_10719; ({ const Value t5242[] = {element(sp_11001, 0.0)}; invoke(t5241, NM(291), SITE(3115), t5242, uint32_t(1)); }); });
(void)({ const Value t5244 = ({ const Value t5243[] = {TX(419)}; call(tone3_10737, undefined, t5243, uint32_t(1)); }); set(ctx_10719, NM(289), t5244, SITE(3116)); t5244; });
}
}
(void)({ const double t5245 = (Jmax(0.3, (0.55 / u_10745)) / r4_11002); set(ctx_10719, NM(290), Value(t5245), SITE(3117)); t5245; });
(void)({ const Value t5246 = ctx_10719; ({ const Value t5247[] = {element(sp_11001, (fine2_11010 ? 0.0 : 1.0))}; invoke(t5246, NM(291), SITE(3118), t5247, uint32_t(1)); }); });
(void)({ const Value t5248 = ctx_10719; invoke(t5248, NM(40), SITE(3119), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5249 = ctx_10719; invoke(t5249, NM(35), SITE(3120), nullptr, uint32_t(0)); });
(void)({ const Value t5250 = ctx_10719; ({ const Value t5251[] = {Value(r4_11002), Value(r4_11002)}; invoke(t5250, NM(188), SITE(3121), t5251, uint32_t(2)); }); });
(void)({ const Value t5254 = f341(listed({({ const Value t5252[] = {f350(P15_10736), TX(309), Value(0.3)}; call(G.mix4_712, undefined, t5252, uint32_t(3)); }), f350(P15_10736), ({ const Value t5253[] = {f350(P15_10736), TX(365), Value(0.35)}; call(G.mix4_712, undefined, t5253, uint32_t(3)); })}), Value(1.0), ctx_10719, tone3_10737); set(ctx_10719, NM(27), t5254, SITE(3122)); t5254; });
(void)({ const double t5255 = (num(base11_10747) * (1.0 - (num(blur3_11003) * 0.85))); set(ctx_10719, NM(30), Value(t5255), SITE(3123)); t5255; });
(void)({ const Value t5256 = ctx_10719; ({ const Value t5257[] = {get(m3_11005, NM(136), SITE(3124)), TX(194)}; invoke(t5256, NM(204), SITE(3125), t5257, uint32_t(2)); }); });
(void)({ const Value t5260 = (less(({ const Value t5259[] = {f350(P15_10736)}; call(G.lumOf_722, undefined, t5259, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5258[] = {TX(421)}; call(tone3_10737, undefined, t5258, uint32_t(1)); }) : line10_11009); set(ctx_10719, NM(289), t5260, SITE(3126)); t5260; });
(void)({ const double t5261 = ((equal(lv_10732, Value(2.0)) ? 0.8 : 0.6) / (u_10745 * r4_11002)); set(ctx_10719, NM(290), Value(t5261), SITE(3127)); t5261; });
(void)({ const double t5263 = ({ double t5262 = (num(base11_10747) * 0.8); (t5262 * (1.0 - num(blur3_11003))); }); set(ctx_10719, NM(30), Value(t5263), SITE(3128)); t5263; });
(void)({ const Value t5264 = ctx_10719; ({ const Value t5265[] = {get(m3_11005, NM(136), SITE(3129))}; invoke(t5264, NM(291), SITE(3130), t5265, uint32_t(1)); }); });
(void)({ const Value t5266 = ctx_10719; invoke(t5266, NM(40), SITE(3131), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5267 = get(m3_11005, NM(349), SITE(3132)); !truthy(t5267) ? t5267 : element(get(m3_11005, NM(349), SITE(3133)), 2.0); }))) {
(void)f343(m3_11005, fine2_11010, base11_10747, ctx_10719, line10_11009, lv_10732, tone3_10737, fin2_10734, blur3_11003, turn8_11004, u_10745);
}
(void)f339(Value(function(w345, "", 0, {m3_11005, Value(r4_11002), base11_10747, ctx_10719, lv_10732, tone3_10737, line10_11009, Value(fine2_11010), P15_10736, Value(u_10745)}, 2)), ctx_10719, turn8_11004);
return undefined;
}
// wheels2 25142
Value f353(Value a2_10725, Value wheel6_10786, Value P15_10736, Value lv_10732, Value d_10726, Value o_10724, Value ctx_10719, Value base11_10747, double fin_10733) { 
(void)({ const Value t5667 = get(a2_10725, NM(236), SITE(3414)); ({ const Value t5668[] = {wheel6_10786}; invoke(t5667, NM(21), SITE(3415), t5668, uint32_t(1)); }); });
if (truthy(({ const Value t5670 = ({ const bool t5669 = (!truthy(P15_10736) || !truthy(lv_10732)); t5669 ? Value(t5669) : get(a2_10725, NM(137), SITE(3416)); }); truthy(t5670) ? t5670 : get(d_10726, NM(189), SITE(3417)); }))) {
return undefined;
}
(void)({ const Value t5671 = get(a2_10725, NM(236), SITE(3418)); ({ const Value t5672[] = {Value(function(w354, "", 2, {o_10724, ctx_10719, base11_10747, Value(fin_10733)}, 2))}; invoke(t5671, NM(21), SITE(3419), t5672, uint32_t(1)); }); });
return undefined;
}
// function 37961
Value w396(const Call& c) { (void)c;     Value q2_11389 = c[0]; 
return Value((equal(get(q2_11389, NM(83), SITE(3727)), TX(54)) || equal(get(q2_11389, NM(83), SITE(3728)), TX(55))));
}
// lies 39253
Value f437(Value D11_11662, Value S44_11663, Value o_11664, Value ground8_11665, Value z_11666, Value T6_11667, double m3_11668, Value prof_11669, double near15_11670, double reach9_11671, double k_11672) { Globals& G = *now_; 
Value q2_11673 = ({ const Value t6431 = o_11664; Value t6430 = get(t6431, NM(539), SITE(4022)); if (!truthy(t6430)) { t6430 = Value(object()); set(t6431, NM(539), t6430, SITE(4023)); } t6430; }); double high4_11674 = (num(T6_11667) / m3_11668); double ray_11675 = Jhypot(1.0, num(get(D11_11662, NM(117), SITE(4024)))); Value es_11676 = ({ const Value t6432[] = {Value((num(({ Value t6433 = get(S44_11663, NM(191), SITE(4025)); add(t6433, Value(((num(get(S44_11663, NM(452), SITE(4026))) * high4_11674) * ray_11675))); })) * m3_11668))}; call(G.rings_1125, undefined, t6432, uint32_t(1)); });
if (truthy(({ const Value t6447 = ({ const Value t6439 = ({ const Value t6438 = ({ const Value t6437 = ({ const Value t6436 = ({ const Value t6435 = ({ const Value t6434 = get(q2_11673, NM(329), SITE(4027)); !truthy(t6434) ? t6434 : get(G.KEPT_1128, NM(220), SITE(4028)); }); !truthy(t6435) ? t6435 : Value(equal(get(q2_11673, NM(540), SITE(4029)), es_11676)); }); !truthy(t6436) ? t6436 : Value(equal(get(q2_11673, NM(535), SITE(4030)), prof_11669)); }); !truthy(t6437) ? t6437 : Value(equal(get(q2_11673, NM(450), SITE(4031)), Value(near15_11670))); }); !truthy(t6438) ? t6438 : Value(equal(get(q2_11673, NM(214), SITE(4032)), Value(reach9_11671))); }); !truthy(t6439) ? t6439 : Value(equal(get(q2_11673, NM(152), SITE(4033)), Value(k_11672))); }); !truthy(t6447) ? t6447 : Value((({ double t6446 = (({ double t6444 = ({ double t6442 = std::fabs(({ Value t6440 = get(q2_11673, NM(7), SITE(4034)); (num(t6440) - num(get(D11_11662, NM(7), SITE(4035)))); })); (t6442 + std::fabs(({ Value t6441 = get(q2_11673, NM(493), SITE(4036)); (num(t6441) - num(get(D11_11662, NM(493), SITE(4037)))); }))); }); (t6444 + (std::fabs(({ Value t6443 = get(q2_11673, NM(452), SITE(4038)); (num(t6443) - num(get(S44_11663, NM(452), SITE(4039)))); })) * ray_11675)); }) * num(T6_11667)); (t6446 + (std::fabs(({ Value t6445 = get(q2_11673, NM(191), SITE(4040)); (num(t6445) - num(get(S44_11663, NM(191), SITE(4041)))); })) * m3_11668)); }) < 0.15)); }))) {
return get(q2_11673, NM(329), SITE(4042));
}
Value R6_11677 = ({ const Value t6448 = es_11676; ({ const Value t6449[] = {Value(function(w438, "", 1, {D11_11662, ground8_11665, o_11664, z_11666, Value(high4_11674), prof_11669, Value(near15_11670), Value(reach9_11671), q2_11673, Value(k_11672), S44_11663}, 2))}; invoke(t6448, NM(16), SITE(4043), t6449, uint32_t(1)); }); });
double end2_11678 = 1000000000.0;
for (Walk t6450(R6_11677); t6450.next();) { Value l_11680 = t6450.now();
(void)(end2_11678 = ({ double t6451 = end2_11678; Jmin(t6451, num(get(l_11680, NM(101), SITE(4044)))); }));
}
(void)({ const Value t6452 = es_11676; set(q2_11673, NM(540), t6452, SITE(4045)); t6452; });
(void)({ const Value t6453 = prof_11669; set(q2_11673, NM(535), t6453, SITE(4046)); t6453; });
(void)({ const double t6454 = near15_11670; set(q2_11673, NM(450), Value(t6454), SITE(4047)); t6454; });
(void)({ const double t6455 = reach9_11671; set(q2_11673, NM(214), Value(t6455), SITE(4048)); t6455; });
(void)({ const double t6456 = k_11672; set(q2_11673, NM(152), Value(t6456), SITE(4049)); t6456; });
(void)({ const Value t6457 = get(D11_11662, NM(7), SITE(4050)); set(q2_11673, NM(7), t6457, SITE(4051)); t6457; });
(void)({ const Value t6458 = get(D11_11662, NM(493), SITE(4052)); set(q2_11673, NM(493), t6458, SITE(4053)); t6458; });
(void)({ const Value t6459 = get(S44_11663, NM(452), SITE(4054)); set(q2_11673, NM(452), t6459, SITE(4055)); t6459; });
(void)({ const Value t6460 = get(S44_11663, NM(191), SITE(4056)); set(q2_11673, NM(191), t6460, SITE(4057)); t6460; });
return ({ const Value t6461 = made(SHAPE(69), {R6_11677, Value(end2_11678)}); set(q2_11673, NM(329), t6461, SITE(4058)); t6461; });
}
// function 39389
Value w447(const Call& c) { (void)c; Value self = c.self;  const Value own9_11726 = c.fn->held_()[0]; const Value O2_11716 = c.fn->held_()[1]; const Value k_11724 = c.fn->held_()[2]; const Value light5_11725 = c.fn->held_()[3];  Value a2_11727 = restArgs(c, 0); 
Value go4_11728 = ({ const Value t6510 = own9_11726; truthy(t6510) ? t6510 : element(O2_11716, k_11724); });
if ((!equal(get(self, NM(517), SITE(4087)), TX(524)) || !truthy(({ const Value t6511[] = {self, a2_11727}; call(light5_11725, undefined, t6511, uint32_t(2)); })))) {
{
(void)({ const Value t6512 = go4_11728; ({ const Value t6513[] = {self, a2_11727}; invoke(t6512, NM(547), SITE(4088), t6513, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t6514 = TX(533); set(self, NM(517), t6514, SITE(4089)); t6514; });
{ Finally fin_6515([&] {
(void)({ const Value t6516 = TX(524); set(self, NM(517), t6516, SITE(4090)); t6516; });
});
{
(void)({ const Value t6517 = go4_11728; ({ const Value t6518[] = {self, a2_11727}; invoke(t6517, NM(547), SITE(4091), t6518, uint32_t(2)); }); });
}
}
return undefined;
}
// function 44509
Value w611(const Call& c) { Globals& G = *now_; (void)c;     Value v_13072 = c[0]; Value i_13073 = c[1]; 
return ({ const Value t9249[] = {v_13072, element(G.GLASS4_1360, i_13073), Value(0.56)}; call(G.mix3_265, undefined, t9249, uint32_t(3)); });
}
// road 48535
Value f669(Value seed2_13430_p, Value opt_13431) { Globals& G = *now_; if (missing(seed2_13430_p)) seed2_13430_p = Value(1.0); Box* seed2_13430 = box(seed2_13430_p); if (missing(opt_13431)) opt_13431 = Value(object()); 
Box* land2_13432 = box();
Box* REG_13433 = box();
Box* JOURNEYS_13434 = box();
Box* NAMES14_13435 = box();
Box* day0_13438 = box();
Box* journeys9_13440 = box();
Box* levels_13441 = box();
Box* chapters_13442 = box();
Box* N8_13448 = box();
Box* wished_13454 = box();
Box* owners_13457 = box();
Box* here3_13470 = box();
Box* find2_13471 = box();
Box* EDGE8_13474 = box();
Box* blend4_13475 = box();
Box* of4_13485 = box();
Box* sky3_13486 = box();
Box* windAt_13489 = box();
Box* self2_13497 = box();
Box* build9_13466 = box();
build9_13466->v = Value(function(w670, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_13433), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), opt_13431, Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13435), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(levels_13441), 0), Value(reinterpret_cast<uint64_t>(wished_13454), 0), Value(reinterpret_cast<uint64_t>(owners_13457), 0)}, 0));
Value at19_13491 = Value(function(w739, "at19", 1, {Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(sky3_13486), 0), Value(reinterpret_cast<uint64_t>(windAt_13489), 0), Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(self2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(of4_13485), 0), Value(reinterpret_cast<uint64_t>(day0_13438), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0), Value(reinterpret_cast<uint64_t>(blend4_13475), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13474), 0)}, 0));
(void)(seed2_13430->v = Value(double(i32(std::floor(num(seed2_13430->v))) | i32(0.0))));
land2_13432->v = ({ const Value t9932 = get(opt_13431, NM(104), SITE(6172)); truthy(t9932) ? t9932 : G.europe_1458; }); REG_13433->v = get(land2_13432->v, NM(675), SITE(6173)); JOURNEYS_13434->v = get(land2_13432->v, NM(676), SITE(6174)); NAMES14_13435->v = get(land2_13432->v, NM(659), SITE(6175));
(void)({ const Value t9933[] = {land2_13432->v}; call(G.known_305, undefined, t9933, uint32_t(1)); });
double lat2_13437 = ({ Value t9936 = ({ const Value t9935 = ({ const Value t9934 = get(opt_13431, NM(677), SITE(6176)); !t9934.none() ? t9934 : get(land2_13432->v, NM(677), SITE(6177)); }); !t9935.none() ? t9935 : Value(47.0); }); (num(t9936) * G.RAD4_1466); }); day0_13438->v = ({ const Value t9937 = get(opt_13431, NM(576), SITE(6178)); !t9937.none() ? t9937 : Value(285.0); }); Value year_13439 = ({ const Value t9938 = get(opt_13431, NM(678), SITE(6179)); !t9938.none() ? t9938 : Value(2026.0); });
journeys9_13440->v = construct(global(NM(679), SITE(6180)), nullptr, uint32_t(0)); levels_13441->v = construct(global(NM(679), SITE(6181)), nullptr, uint32_t(0)); chapters_13442->v = construct(global(NM(679), SITE(6182)), nullptr, uint32_t(0));




N8_13448->v = Value(16.0);


wished_13454->v = Value(function(w756, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0)}, 2));


owners_13457->v = construct(global(NM(679), SITE(6183)), nullptr, uint32_t(0));






here3_13470->v = null;
find2_13471->v = Value(function(w783, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));

Value height_13473 = Value(function(w785, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));
EDGE8_13474->v = Value(2500.0);
blend4_13475->v = Value(function(w786, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));

Value across4_13478 = Value(function(w789, "across4", 1, {Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0), Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2));
Value tops2_13479 = Value(function(w790, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));
Value laneEnds_13480 = Value(function(w791, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0), Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2));
Value regionOf_13481 = Value(function(w794, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_13433), 0), Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));
Value made5_13482 = Value(function(w795, "made5", 1, {Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));
Value lanes2_13483 = Value(function(w796, "lanes2", 1, {across4_13478, Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0), Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2));
Value blind_13484 = Value(function(w797, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));
of4_13485->v = Value(function(w798, "of4", 2, {Value(reinterpret_cast<uint64_t>(blend4_13475), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0), Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));
sky3_13486->v = Value(function(w799, "sky3", 2, {Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(of4_13485), 0), Value(reinterpret_cast<uint64_t>(day0_13438), 0), Value(reinterpret_cast<uint64_t>(blend4_13475), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0), Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));


windAt_13489->v = Value(function(w808, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of4_13485), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(blend4_13475), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0), Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13474), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));

Value step5_13492 = Value(function(w811, "step5", 1, {at19_13491, Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(sky3_13486), 0), Value(reinterpret_cast<uint64_t>(windAt_13489), 0), Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(self2_13497), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(of4_13485), 0), Value(reinterpret_cast<uint64_t>(day0_13438), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0), Value(reinterpret_cast<uint64_t>(blend4_13475), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13474), 0)}, 2));

Value list5_13494 = Value(function(w813, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));
Value ahead3_13495 = Value(function(w816, "ahead3", 2, {list5_13494, Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));
Value profile2_13496 = Value(function(w818, "profile2", 3, {height_13473, Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2));
self2_13497->v = made(SHAPE(101), {seed2_13430->v, land2_13432->v, Value((truthy(get(opt_13431, NM(680), SITE(6184))) ? 1.0 : 0.0)), Value(lat2_13437), day0_13438->v, year_13439, at19_13491, step5_13492, height_13473, list5_13494, ahead3_13495, profile2_13496, blend4_13475->v, lanes2_13483, of4_13485->v, find2_13471->v, Value(function(w819, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0)}, 2)), across4_13478, blind_13484, tops2_13479, made5_13482, laneEnds_13480, regionOf_13481, Value(function(w820, "z", 2, {across4_13478, Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0), Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2)), Value(function(w821, "lanesEach", 1, {across4_13478, Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0), Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2)), Value(function(w822, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2)), windAt_13489->v, sky3_13486->v, Value(function(w824, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_13471), 0), Value(reinterpret_cast<uint64_t>(here3_13470), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(N8_13448), 0), Value(reinterpret_cast<uint64_t>(chapters_13442), 0), Value(reinterpret_cast<uint64_t>(build9_13466), 0)}, 2)), Value(function(w825, "sky", 1, {year_13439, Value(reinterpret_cast<uint64_t>(day0_13438), 0), Value(lat2_13437)}, 2))});
return self2_13497->v;
}
// often 54133
Value f900(Value k_14811, Value id_14812, Value now4_14813, Value road7_14814) { Globals& G = *now_; 
if (equal(id_14812, TX(191))) {
return Value(1.0);
}
Value kind3_14815 = ({ const Value t12568[] = {k_14811}; call(G.kinOf_1733, undefined, t12568, uint32_t(1)); }); Value what_14816 = ((equal(kind3_14815, TX(259)) && (equal(id_14812, TX(493)) || equal(id_14812, TX(509)))) ? TX(763) : kind3_14815); Value h4_14817 = ({ const Value t12569 = get(now4_14813, NM(488), SITE(8196)); !t12569.none() ? t12569 : Value(12.0); }); Value d_14818 = ({ const Value t12570 = get(now4_14813, NM(853), SITE(8197)); !t12570.none() ? t12570 : Value(2.0); }); bool free4_14819 = less(d_14818, Value(4.0), 1); Value wet7_14820 = ({ const Value t12571 = get(now4_14813, NM(754), SITE(8198)); truthy(t12571) ? t12571 : Value(0.0); }); Value snow2_14821 = ({ const Value t12572 = get(now4_14813, NM(561), SITE(8199)); truthy(t12572) ? t12572 : Value(0.0); }); Value dark5_14822 = ({ const Value t12573 = get(now4_14813, NM(65), SITE(8200)); truthy(t12573) ? t12573 : Value(0.0); }); Value T6_14823 = ({ const Value t12574 = get(now4_14813, NM(490), SITE(8201)); !t12574.none() ? t12574 : Value(18.0); });
if (equal(what_14816, TX(179))) {
return ({ const Value t12575[] = {id_14812, now4_14813}; call(G.fieldwork_1749, undefined, t12575, uint32_t(2)); });
}
if (equal(what_14816, TX(764))) {
return Value((0.35 + (0.65 * num(({ const Value t12576[] = {({ double t12578 = (num(snow2_14821) * 3.0); add(Value(t12578), ({ const Value t12577 = get(now4_14813, NM(613), SITE(8202)); truthy(t12577) ? t12577 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12576, uint32_t(1)); })))));
}
if (equal(what_14816, TX(765))) {
{
Value H7_14828 = element(G.HOLIDAY_1745, id_14812);
return Value((truthy(({ const bool t12582 = free4_14819; t12582 ? Value(t12582) : ({ const Value t12581 = H7_14828; !truthy(t12581) ? t12581 : ({ const Value t12579[] = {({ const Value t12580 = get(now4_14813, NM(614), SITE(8203)); !t12580.none() ? t12580 : Value(100.0); }), H7_14828}; call(G.within2_1748, undefined, t12579, uint32_t(2)); }); }); })) ? 0.0 : (((less(h4_14817, Value(6.4), 1) && less(h4_14817, Value(8.7), 0)) || (less(h4_14817, Value(13.8), 1) && less(h4_14817, Value(16.6), 0))) ? 1.6 : 0.0)));
}
}
double q2_14824 = ({ Value t12584 = ({ const Value t12583[] = {((free4_14819 && !(equal(id_14812, TX(509)) && equal(d_14818, Value(5.0)))) ? G.FREE_1735 : G.CARS2_1734), h4_14817}; call(G.at5_1739, undefined, t12583, uint32_t(2)); }); Jpow(num(t12584), G.KEEP_1740); });
Value R6_14825 = element(G.REST2_1743, id_14812); Value rest5_14826 = (truthy(({ const Value t12585 = R6_14825; !truthy(t12585) ? t12585 : Value(free4_14819); })) ? element(R6_14825, (num(d_14818) - 5.0)) : Value(1.0));
if (equal(what_14816, TX(766))) {
(void)(q2_14824 = (({ Value t12587 = ({ const Value t12586[] = {G.HAUL_1736, h4_14817}; call(G.at5_1739, undefined, t12586, uint32_t(2)); }); Jpow(num(t12587), (equal(road7_14814, TX(621)) ? G.HAULS_1741 : G.BACKROAD_1742)); }) * num(rest5_14826)));
} else {
if (equal(what_14816, TX(767))) {
(void)(q2_14824 = (((less(h4_14817, Value(19.0), 1) || less(h4_14817, Value(6.0), 0)) ? 1.8 : 0.6) * num(rest5_14826)));
} else {
if (equal(what_14816, TX(768))) {
(void)(q2_14824 = (Jpow(num(({ const Value t12588[] = {G.SHOP_1737, h4_14817}; call(G.at5_1739, undefined, t12588, uint32_t(2)); })), 0.7) * std::sqrt(num(rest5_14826))));
} else {
if (equal(what_14816, TX(769))) {
(void)(q2_14824 = Jpow(num(({ const Value t12589[] = {G.PLAY_1738, h4_14817}; call(G.at5_1739, undefined, t12589, uint32_t(2)); })), 0.5));
} else {
if (equal(what_14816, TX(770))) {
(void)(q2_14824 = Jmax(q2_14824, 0.55));
} else {
if ((equal(what_14816, TX(771)) || equal(what_14816, TX(259)))) {
{
(void)(q2_14824 = (Jpow(num(({ const Value t12590[] = {G.PLAY_1738, h4_14817}; call(G.at5_1739, undefined, t12590, uint32_t(2)); })), 0.7) * (free4_14819 ? 1.5 : 1.0)));
if ((equal(k_14811, TX(265)) || equal(what_14816, TX(259)))) {
(void)(q2_14824 = ({ double t12598 = q2_14824; (t12598 * ({ double t12597 = ({ Value t12593 = ({ const Value t12591[] = {Value(((num(T6_14823) - 2.0) / 12.0)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t12591, uint32_t(3)); }); (num(t12593) * (1.0 - (0.75 * num(({ const Value t12592[] = {Value((num(wet7_14820) * 2.5))}; call(G.clamp4_264, undefined, t12592, uint32_t(1)); }))))); }); (t12597 * (1.0 - (0.95 * num(({ const Value t12594[] = {({ double t12596 = (num(snow2_14821) * 3.0); add(Value(t12596), ({ const Value t12595 = get(now4_14813, NM(613), SITE(8204)); truthy(t12595) ? t12595 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12594, uint32_t(1)); }))))); })); }));
}
}
} else {
if (equal(what_14816, TX(763))) {
(void)(q2_14824 = ({ double t12604 = q2_14824; (t12604 * ({ Value t12603 = ({ const Value t12599[] = {Value(1.0), element(({ const Value t12600 = element(G.HARDY_1746, id_14812); truthy(t12600) ? t12600 : listed({Value(0.35)}); }), 0.0), ({ const Value t12601[] = {Value((num(wet7_14820) * 2.5))}; call(G.clamp4_264, undefined, t12601, uint32_t(1)); })}; call(G.mix3_265, undefined, t12599, uint32_t(3)); }); (num(t12603) * num(({ const Value t12602[] = {Value((num(add(T6_14823, Value(2.0))) / 12.0)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t12602, uint32_t(3)); }))); })); }));
} else {
if (equal(what_14816, TX(772))) {
(void)(q2_14824 = ({ double t12617 = ({ double t12613 = ({ double t12611 = ({ double t12607 = Jpow(num(({ const Value t12605[] = {G.PLAY_1738, h4_14817}; call(G.at5_1739, undefined, t12605, uint32_t(2)); })), 0.6); (t12607 * num(({ const Value t12606[] = {Value(1.0), Value(((equal(id_14812, TX(509)) || equal(id_14812, TX(493))) ? 0.3 : 0.05)), dark5_14822}; call(G.mix3_265, undefined, t12606, uint32_t(3)); }))); }); (t12611 * num(({ const Value t12608[] = {Value(1.0), element(({ const Value t12609 = element(G.HARDY_1746, id_14812); truthy(t12609) ? t12609 : listed({Value(0.0), Value(0.2)}); }), 1.0), ({ const Value t12610[] = {Value((num(wet7_14820) * 2.5))}; call(G.clamp4_264, undefined, t12610, uint32_t(1)); })}; call(G.mix3_265, undefined, t12608, uint32_t(3)); }))); }); (t12613 * num(({ const Value t12612[] = {Value((num(add(T6_14823, Value(1.0))) / 11.0)), Value(0.06), Value(1.0)}; call(G.clamp4_264, undefined, t12612, uint32_t(3)); }))); }); (t12617 * (1.0 - (0.95 * num(({ const Value t12614[] = {({ double t12616 = (num(snow2_14821) * 3.0); add(Value(t12616), ({ const Value t12615 = get(now4_14813, NM(613), SITE(8205)); truthy(t12615) ? t12615 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12614, uint32_t(1)); }))))); }));
}
}
}
}
}
}
}
}
Value Y_14827 = element(G.YEAR2_1744, id_14812);
if (truthy(Y_14827)) {
(void)(q2_14824 = ({ double t12621 = q2_14824; (t12621 * (1.0 - ({ Value t12620 = element(Y_14827, 1.0); (num(t12620) * (0.5 - (0.5 * std::cos((((({ Value t12619 = ({ const Value t12618 = get(now4_14813, NM(614), SITE(8206)); !t12618.none() ? t12618 : element(Y_14827, 0.0); }); (num(t12619) - num(element(Y_14827, 0.0))); }) / 365.0) * 2.0) * M_PI))))); }))); }));
}
return Value(({ double t12623 = ({ double t12622 = q2_14824; (t12622 * (1.0 - (0.12 * num(wet7_14820)))); }); (t12623 * (1.0 - (0.38 * num(snow2_14821)))); }));
}
// crowd2 54158
Value f901(Value l_14829, Value id_14830, Value now4_14831, Value road7_14832) { Globals& G = *now_; 
if (equal(id_14830, TX(191))) {
return ({ const Value t12624[] = {Value(1.0), Value(0.75), ({ const Value t12625 = get(now4_14831, NM(65), SITE(8207)); truthy(t12625) ? t12625 : Value(0.0); })}; call(G.mix3_265, undefined, t12624, uint32_t(3)); });
}
double a2_14833 = 0.0; Value b_14834 = Value(0.0);
for (Walk t12626(l_14829); t12626.next();) { Value e_14835 = t12626.now();
{
if (truthy(({ const Value t12630 = element(e_14835, 4.0); !truthy(t12630) ? t12630 : Value(!truthy(({ const Value t12627 = e_14835; const Value t12628 = element(t12627, Value(4.0)); ({ const Value t12629[] = {now4_14831}; call(t12628, t12627, t12629, uint32_t(1)); }); }))); }))) {
continue;
}
(void)(a2_14833 = ({ double t12632 = a2_14833; (t12632 + ({ Value t12631 = element(e_14835, 1.0); (num(t12631) * num(f900(element(e_14835, 0.0), id_14830, now4_14831, road7_14832))); })); }));
(void)(b_14834 = ({ Value t12633 = b_14834; add(t12633, element(e_14835, 1.0)); }));
}
}
return Value(({ double t12635 = (less(b_14834, Value(0.0), 1) ? ({ double t12634 = a2_14833; (t12634 / num(b_14834)); }) : 1.0); Jmin(t12635, ((equal(road7_14832, TX(41)) || equal(road7_14832, TX(622))) ? 1.25 : 1.0)); }));
}
// cig 57384
Value w983(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value c2_15324 = c.fn->held_()[3]; const Value time_15334 = c.fn->held_()[4]; const Value disc2_15331 = c.fn->held_()[5]; const Value line10_15328 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7];   
(void)({ Value t13958 = listed({listed({x_15335, add(y_15336, Value(0.02))}), listed({add(x_15335, Value(0.07)), add(y_15336, Value(0.03))})}); f964(t13958, 0.018, ({ const Value t13957[] = {TX(816)}; call(tint4_15327, undefined, t13957, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t13959 = c2_15324; invoke(t13959, NM(35), SITE(9112), nullptr, uint32_t(0)); });
{ double i_15368 = 0.0;
for (; (i_15368 < 4.0); (i_15368 = (i_15368 + 1.0))) {
{
Value u_15369 = f417(time_15334, 0.3, i_15368, Value(4.0), undefined);
(void)({ const double t13961 = (0.22 * (1.0 - num(u_15369))); set(c2_15324, NM(30), Value(t13961), SITE(9113)); t13961; });
(void)({ const Value t13962[] = {({ Value t13965 = add(x_15335, Value(0.08)); add(t13965, Value((0.08 * num(({ const Value t13963[] = {Value(({ double t13964 = (num(u_15369) * 5.0); (t13964 + i_15368); }))}; call(G.sin3_1842, undefined, t13963, uint32_t(1)); }))))); }), ({ Value t13966 = add(y_15336, Value(0.05)); add(t13966, Value((num(u_15369) * 0.6))); }), Value((0.03 + (0.07 * num(u_15369)))), ({ const Value t13967[] = {TX(817)}; call(tint4_15327, undefined, t13967, uint32_t(1)); }), Value(false)}; call(disc2_15331, undefined, t13962, uint32_t(5)); });
}
} }
(void)({ const Value t13968 = c2_15324; invoke(t13968, NM(40), SITE(9114), nullptr, uint32_t(0)); });
return undefined;
}
// function 59797
Value w1127(const Call& c) { (void)c;   Box* c2_15986 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16001 = c.fn->held_()[1]; Box* A3_16021 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_15993 = c.fn->held_()[3]; const Value f3_16065 = c.fn->held_()[4];  Value g_16066 = c[0]; 
Value k_16067 = c2_15986->v;
(void)(A3_16021->v = (equal(g_16066, c2_15986->v) ? al_16001 : Value(1.0)));
(void)(c2_15986->v = g_16066);
(void)({ const Value t16936 = K2_15993; ({ const Value t16937[] = {g_16066}; invoke(t16936, NM(220), SITE(10721), t16937, uint32_t(1)); }); });
(void)call(f3_16065, undefined, nullptr, uint32_t(0));
(void)(c2_15986->v = k_16067);
(void)({ const Value t16938 = K2_15993; ({ const Value t16939[] = {k_16067}; invoke(t16938, NM(220), SITE(10722), t16939, uint32_t(1)); }); });
return undefined;
}
// function 63385
Value w1302(const Call& c) { (void)c;   const Value name_17169 = c.fn->held_()[0]; const Value X_17173 = c.fn->held_()[1]; const Value h4_17172 = c.fn->held_()[2]; const Value q2_17168 = c.fn->held_()[3]; const Value i_17096 = c.fn->held_()[4];  Value K3_17176 = c[0]; Value B14_17177 = c[1]; 
return f1305(K3_17176, B14_17177, name_17169, X_17173, h4_17172, add(q2_17168, ({ const Value t19804 = get(i_17096, NM(492), SITE(12590)); truthy(t19804) ? t19804 : Value(0.0); })));
}
// board 63546
Value f1318(Value K2_17284, Value B14_17285, Value look7_17286, Value P15_17287, Value r4_17288) { Globals& G = *now_; 
double x_17289 = G.BOARD2_2110;
for (Walk t20032(listed({Value((-0.95)), Value(0.95)})); t20032.next();) { Value q2_17290 = t20032.now();
(void)({ const Value t20033 = B14_17285; ({ const Value t20034[] = {Value((num(add(Value(x_17289), q2_17290)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t20035[] = {({ const Value t20036 = get(look7_17286, NM(53), SITE(12751)); ({ const Value t20037[] = {Value(function(w1319, "", 1, {}, 2))}; invoke(t20036, NM(16), SITE(12752), t20037, uint32_t(1)); }); })}; call(P15_17287, undefined, t20035, uint32_t(1)); })}; invoke(t20033, NM(120), SITE(12753), t20034, uint32_t(5)); }); });
}
(void)({ const Value t20038 = B14_17285; ({ const Value t20039[] = {Value((x_17289 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t20040[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_17287, undefined, t20040, uint32_t(1)); })}; invoke(t20038, NM(120), SITE(12754), t20039, uint32_t(5)); }); });
(void)({ const Value t20041 = B14_17285; ({ const Value t20042[] = {listed({listed({Value((x_17289 - 0.8)), Value(0.85)}), listed({Value((x_17289 - 0.8)), Value(1.5)}), listed({Value((x_17289 - 0.3)), Value(1.72)}), listed({Value((x_17289 + 0.2)), Value(1.4)}), listed({Value((x_17289 + 0.8)), Value(1.6)}), listed({Value((x_17289 + 0.8)), Value(0.85)})}), ({ const Value t20043[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_17287, undefined, t20043, uint32_t(1)); }), Value(false)}; invoke(t20041, NM(581), SITE(12755), t20042, uint32_t(3)); }); });
(void)({ const Value t20044 = B14_17285; ({ const Value t20045[] = {listed({listed({listed({Value((x_17289 - 0.8)), Value(1.2)}), listed({Value((x_17289 - 0.2)), Value(1.05)}), listed({Value((x_17289 + 0.3)), Value(1.3)}), listed({Value((x_17289 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t20044, NM(210), SITE(12756), t20045, uint32_t(4)); }); });
(void)({ const Value t20046 = B14_17285; ({ const Value t20047[] = {add(Value((x_17289 - 0.5)), ({ const Value t20048[] = {Value(12.0)}; call(r4_17288, undefined, t20048, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t20049 = K2_17284; ({ const Value t20050[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t20049, NM(555), SITE(12757), t20050, uint32_t(2)); }); })}; invoke(t20046, NM(349), SITE(12758), t20047, uint32_t(4)); }); });
(void)({ const Value t20051 = B14_17285; ({ const Value t20052[] = {listed({listed({Value((x_17289 - 1.2)), Value(2.16)}), listed({Value(x_17289), Value(2.55)}), listed({Value((x_17289 + 1.2)), Value(2.16)})}), ({ const Value t20053[] = {get(look7_17286, NM(565), SITE(12759))}; call(P15_17287, undefined, t20053, uint32_t(1)); })}; invoke(t20051, NM(581), SITE(12760), t20052, uint32_t(2)); }); });
return undefined;
}
// function 64057
Value w1365(const Call& c) { (void)c;     Value S45_17421 = c[0]; 
return ({ Obj* t20867 = object(4); copyInto(t20867, ({ const Value t20868 = S45_17421; ({ const Value t20869[] = {({ const Value t20870 = S45_17421; ({ const Value t20871[] = {TX(1119), TX(1342)}; invoke(t20870, NM(1128), SITE(13174), t20871, uint32_t(2)); }); })}; invoke(t20868, NM(425), SITE(13175), t20869, uint32_t(1)); }); })); t20867->put(NM(510), ({ const Value t20872 = S45_17421; ({ const Value t20873[] = {TX(887), TX(1415)}; invoke(t20872, NM(1128), SITE(13176), t20873, uint32_t(2)); }); })); t20867->put(NM(297), Value(4.0)); t20867->put(NM(469), ({ const Value t20874 = S45_17421; ({ const Value t20875[] = {TX(1283), TX(887)}; invoke(t20874, NM(1128), SITE(13177), t20875, uint32_t(2)); }); })); Value{t20867}; });
}
// function 64632
Value w1465(const Call& c) { (void)c;   const Value S44_17621 = c.fn->held_()[0];  Value d_17625 = c[0]; Value i_17626 = c[1]; 
return ({ const Value t22086 = d_17625; ({ const Value t22087[] = {Value(({ double t22088 = (num(get(S44_17621, NM(7), SITE(14032))) - 2.0); (t22088 + (num(i_17626) * 0.42)); })), get(d_17625, NM(493), SITE(14033)), made(SHAPE(270), {Value(0.8)})}; invoke(t22086, NM(1127), SITE(14034), t22087, uint32_t(3)); }); });
}
// function 65058
Value w1538(const Call& c) { (void)c;     Value S45_17776 = c[0]; Value i_17777 = c[1]; 
return (truthy(i_17777) ? TX(1119) : TX(1342));
}
// function 66071
Value w1646(const Call& c) { (void)c;   const Value S44_18020 = c.fn->held_()[0];  Value m3_18027 = c[0]; Value i_18028 = c[1]; 
(void)({ const Value t25247 = TX(1032); set(m3_18027, NM(1152), t25247, SITE(16191)); t25247; });
(void)({ const double t25248 = 1.0; set(m3_18027, NM(990), Value(t25248), SITE(16192)); t25248; });
if (less(i_18028, Value(3.0), 0)) {
{
(void)({ const double t25249 = (equal(i_18028, Value(1.0)) ? 2.35 : 1.0); set(m3_18027, NM(145), Value(t25249), SITE(16193)); t25249; });
(void)({ const Value t25250 = get(S44_18020, NM(493), SITE(16194)); set(m3_18027, NM(493), t25250, SITE(16195)); t25250; });
}
}
return undefined;
}
// function 66346
Value w1677(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18098 = c.fn->held_()[0]; const Value k_18101 = c.fn->held_()[1]; const Value T6_18100 = c.fn->held_()[2];  Value i_18103 = c[0]; 
return ({ const Value t25680 = S44_18098; ({ const Value t25681[] = {k_18101, null, made(SHAPE(274), {({ Value t25682 = add(get(T6_18100, NM(7), SITE(16445)), Value(2.4)); add(t25682, Value((num(i_18103) * 0.5))); }), Value(({ double t25683 = (G.TZ_2106 - 0.5); (t25683 + (num(i_18103) * 0.12)); })), Value((equal(k_18101, TX(1451)) ? 0.8 : 0.85))})}; invoke(t25680, NM(1130), SITE(16446), t25681, uint32_t(3)); }); });
}
// function 66510
static Sleeper g1700(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18162 = c[0]; 
Value l_18163 = listed({({ const Value t26024 = S44_18162; ({ const Value t26025[] = {({ const Value t26026 = S44_18162; ({ const Value t26027[] = {TX(1119), TX(53), TX(1342)}; invoke(t26026, NM(1128), SITE(16657), t26027, uint32_t(3)); }); }), ({ const Value t26028 = S44_18162; ({ const Value t26029[] = {TX(13), TX(9)}; invoke(t26028, NM(1128), SITE(16658), t26029, uint32_t(2)); }); })}; invoke(t26024, NM(1129), SITE(16659), t26025, uint32_t(2)); }); }), ({ const Value t26030 = S44_18162; ({ const Value t26031[] = {({ const Value t26032 = S44_18162; ({ const Value t26033[] = {TX(1342), TX(1118), TX(1165)}; invoke(t26032, NM(1128), SITE(16660), t26033, uint32_t(3)); }); }), TX(13)}; invoke(t26030, NM(1129), SITE(16661), t26031, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26034 = S44_18162; ({ const Value t26035[] = {({ const Value t26036 = element(l_18163, 0.0); ({ const Value t26037[] = {Value((num(get(S44_18162, NM(7), SITE(16662))) - 0.4)), get(S44_18162, NM(493), SITE(16663))}; invoke(t26036, NM(1127), SITE(16664), t26037, uint32_t(2)); }); }), ({ const Value t26038 = element(l_18163, 1.0); ({ const Value t26039[] = {add(get(S44_18162, NM(7), SITE(16665)), Value(0.5)), get(S44_18162, NM(493), SITE(16666))}; invoke(t26038, NM(1127), SITE(16667), t26039, uint32_t(2)); }); })}; invoke(t26034, NM(292), SITE(16668), t26035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26040 = S44_18162; ({ const Value t26041[] = {({ const Value t26042 = element(l_18163, 0.0); ({ const Value t26043[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26042, NM(1131), SITE(16669), t26043, uint32_t(3)); }); }), ({ const Value t26044 = element(l_18163, 1.0); ({ const Value t26045[] = {TX(1209), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26044, NM(1131), SITE(16670), t26045, uint32_t(3)); }); })}; invoke(t26040, NM(292), SITE(16671), t26041, uint32_t(2)); }); })});
(void)({ const Value t26046 = S44_18162; ({ const Value t26047[] = {TX(1664), Value((-26.0)), element(l_18163, 1.0), Value(1.0)}; invoke(t26046, NM(1113), SITE(16672), t26047, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26048 = S44_18162; ({ const Value t26049[] = {({ const Value t26050 = element(l_18163, 0.0); ({ const Value t26051[] = {TX(1178), Value(3.4)}; invoke(t26050, NM(1131), SITE(16673), t26051, uint32_t(2)); }); }), ({ const Value t26052 = element(l_18163, 1.0); ({ const Value t26053[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(1075)})}; invoke(t26052, NM(1131), SITE(16674), t26053, uint32_t(3)); }); })}; invoke(t26048, NM(292), SITE(16675), t26049, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26054[] = {S44_18162, element(l_18163, 0.0), element(l_18163, 1.0), ({ const Value t26055 = S44_18162; ({ const Value t26056[] = {Value(8.0), Value(20.0)}; invoke(t26055, NM(126), SITE(16676), t26056, uint32_t(2)); }); })}; call(G.chat_7505, undefined, t26054, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26057 = S44_18162; ({ Arr* t26058 = array(1); spread(t26058, ({ const Value t26059 = l_18163; ({ const Value t26060[] = {Value(function(w1701, "", 1, {}, 2))}; invoke(t26059, NM(16), SITE(16677), t26060, uint32_t(1)); }); })); const Value t26058r = invoke(t26057, NM(292), SITE(16678), t26058->a, uint32_t(t26058->n)); keep(t26058); t26058r; }); })});
co_return undefined;
}
Value w1700(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1700(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66900
static Sleeper g1744(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18285 = c[0]; 
Value k_18286 = (equal(get(get(S44_18285, NM(219), SITE(17233)), NM(104), SITE(17234)), TX(493)) ? TX(1142) : TX(1685)); Value o_18287 = ({ const Value t26881 = S44_18285; ({ const Value t26882[] = {TX(53), TX(13)}; invoke(t26881, NM(1129), SITE(17235), t26882, uint32_t(2)); }); }); Value d_18288 = ({ const Value t26883 = S44_18285; ({ const Value t26884[] = {TX(1587), o_18287, made(SHAPE(273), {Value(false)})}; invoke(t26883, NM(1130), SITE(17236), t26884, uint32_t(3)); }); }); Value l_18289 = ({ const Value t26885 = global(NM(122), SITE(17237)); ({ const Value t26886[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w1745, "", 2, {S44_18285, k_18286}, 2))}; invoke(t26885, NM(123), SITE(17238), t26886, uint32_t(2)); }); });
(void)({ const Value t26887 = o_18287; const Value t26889 = get(t26887, NM(7), SITE(17239)); const double t26890 = (num(t26889) - 6.0); set(t26887, NM(7), Value(t26890), SITE(17240)); t26890; });
(void)({ const Value t26891 = S44_18285; ({ const Value t26892[] = {k_18286, Value((-17.0)), element(l_18289, 0.0)}; invoke(t26891, NM(1113), SITE(17241), t26892, uint32_t(3)); }); });
(void)({ const Value t26893 = S44_18285; ({ const Value t26894[] = {k_18286, Value((-19.0)), element(l_18289, 3.0), Value(3.0)}; invoke(t26893, NM(1113), SITE(17242), t26894, uint32_t(4)); }); });
(void)({ const Value t26895 = S44_18285; ({ const Value t26896[] = {({ const Value t26897 = Value(function(w1746, "", 0, {S44_18285, k_18286, l_18289}, 0)); call(t26897, undefined, nullptr, uint32_t(0)); })}; invoke(t26895, NM(453), SITE(17243), t26896, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26898 = S44_18285; ({ Arr* t26899 = array(2); t26899->push(({ const Value t26900 = o_18287; ({ const Value t26901[] = {Value((num(get(S44_18285, NM(7), SITE(17244))) - 3.0)), Value((num(get(G.Z_2151, NM(158), SITE(17245))) - 0.4)), made(SHAPE(270), {Value(0.8)})}; invoke(t26900, NM(1127), SITE(17246), t26901, uint32_t(3)); }); })); spread(t26899, ({ const Value t26902 = l_18289; ({ const Value t26903[] = {Value(function(w1747, "", 2, {S44_18285}, 2))}; invoke(t26902, NM(16), SITE(17247), t26903, uint32_t(1)); }); })); const Value t26899r = invoke(t26898, NM(292), SITE(17248), t26899->a, uint32_t(t26899->n)); keep(t26899); t26899r; }); })});
(void)({ const Value t26904[] = {S44_18285, d_18288, Value((-16.0))}; call(G.bark_2155, undefined, t26904, uint32_t(3)); });
(void)(co_await Each{({ const Value t26905 = o_18287; ({ const Value t26906[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26905, NM(143), SITE(17249), t26906, uint32_t(2)); }); })});
co_return undefined;
}
Value w1744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68804
static Sleeper g1824(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18592 = c[0]; 
const Value t28686 = listOf(({ const Value t28685[] = {S44_18592, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28685, uint32_t(3)); })); Value a2_18593 = element(t28686, 0.0); Value b_18594 = element(t28686, 1.0); Value t_18595 = ({ const Value t28687 = S44_18592; ({ const Value t28688[] = {TX(1770), Value((num(get(S44_18592, NM(7), SITE(18388))) - 1.8)), get(S44_18592, NM(493), SITE(18389))}; invoke(t28687, NM(411), SITE(18390), t28688, uint32_t(3)); }); });
(void)({ const bool t28689 = true; set(t_18595, NM(1158), Value(t28689), SITE(18391)); t28689; });
(void)(co_await Each{({ const Value t28690 = a2_18593; ({ const Value t28691[] = {Value((num(get(S44_18592, NM(7), SITE(18392))) - 2.2)), get(S44_18592, NM(493), SITE(18393)), G.slow3_2163}; invoke(t28690, NM(1127), SITE(18394), t28691, uint32_t(3)); }); })});
(void)({ const bool t28692 = false; set(t_18595, NM(1158), Value(t28692), SITE(18395)); t28692; });
(void)({ const double t28693 = 1.0; set(a2_18593, NM(370), Value(t28693), SITE(18396)); t28693; });
(void)({ const Value t28694 = TX(1389); set(b_18594, NM(84), t28694, SITE(18397)); t28694; });
(void)({ const Value t28695 = S44_18592; ({ const Value t28696[] = {({ const Value t28697 = b_18594; ({ const Value t28698[] = {add(get(S44_18592, NM(7), SITE(18398)), Value(2.4)), get(S44_18592, NM(493), SITE(18399)), G.slow3_2163}; invoke(t28697, NM(1127), SITE(18400), t28698, uint32_t(3)); }); })}; invoke(t28695, NM(453), SITE(18401), t28696, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28699 = a2_18593; ({ const Value t28700[] = {TX(117), Value(5.0)}; invoke(t28699, NM(1131), SITE(18402), t28700, uint32_t(2)); }); })});
(void)({ const double t28701 = (-1.0); set(b_18594, NM(370), Value(t28701), SITE(18403)); t28701; });
{ double i_18596 = 0.0;
for (; ({ double t28705 = i_18596; less(Value(t28705), ({ const Value t28703 = S44_18592; ({ const Value t28704[] = {Value(2.0), Value(3.0)}; invoke(t28703, NM(1128), SITE(18404), t28704, uint32_t(2)); }); }), 0); }); (i_18596 = (i_18596 + 1.0))) {
{
(void)(co_await Each{({ const Value t28706 = S44_18592; ({ const Value t28707[] = {({ const Value t28708 = a2_18593; ({ const Value t28709[] = {TX(1414), ({ const Value t28710 = S44_18592; ({ const Value t28711[] = {Value(3.0), Value(5.0)}; invoke(t28710, NM(126), SITE(18405), t28711, uint32_t(2)); }); })}; invoke(t28708, NM(1131), SITE(18406), t28709, uint32_t(2)); }); }), ({ const Value t28712 = b_18594; ({ const Value t28713[] = {TX(1375), Value(4.0), made(SHAPE(181), {TX(1389)})}; invoke(t28712, NM(1131), SITE(18407), t28713, uint32_t(3)); }); })}; invoke(t28706, NM(292), SITE(18408), t28707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28714 = a2_18593; ({ const Value t28715[] = {({ const Value t28716 = S44_18592; ({ const Value t28717[] = {TX(1413), TX(925)}; invoke(t28716, NM(1128), SITE(18409), t28717, uint32_t(2)); }); }), Value(1.4)}; invoke(t28714, NM(1131), SITE(18410), t28715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28718 = b_18594; ({ const Value t28719[] = {({ Value t28722 = get(b_18594, NM(7), SITE(18411)); add(t28722, ({ const Value t28720 = S44_18592; ({ const Value t28721[] = {Value((-0.5)), Value(0.6)}; invoke(t28720, NM(126), SITE(18412), t28721, uint32_t(2)); }); })); }), get(S44_18592, NM(493), SITE(18413)), G.slow3_2163}; invoke(t28718, NM(1127), SITE(18414), t28719, uint32_t(3)); }); })});
(void)({ const double t28723 = (-1.0); set(b_18594, NM(370), Value(t28723), SITE(18415)); t28723; });
}
} }
(void)(co_await Each{({ const Value t28724 = a2_18593; ({ const Value t28725[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t28724, NM(1131), SITE(18416), t28725, uint32_t(3)); }); })});
(void)({ const bool t28726 = true; set(t_18595, NM(1135), Value(t28726), SITE(18417)); t28726; });
(void)(co_await Each{({ const Value t28727 = S44_18592; ({ const Value t28728[] = {({ const Value t28729 = a2_18593; ({ const Value t28730[] = {Value(1.0), G.slow3_2163}; invoke(t28729, NM(143), SITE(18418), t28730, uint32_t(2)); }); }), ({ const Value t28731 = b_18594; ({ const Value t28732[] = {Value(1.0), G.slow3_2163}; invoke(t28731, NM(143), SITE(18419), t28732, uint32_t(2)); }); })}; invoke(t28727, NM(292), SITE(18420), t28728, uint32_t(2)); }); })});
co_return undefined;
}
Value w1824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// edge4 76585
Value f2029(Value shapes9_20346, Value mid6_20347) { 
Value best2_20348 = null;
for (Walk t32675(shapes9_20346); t32675.next();) { Value P15_20349 = t32675.now();
{
double top3_20350 = num(({ const Value t32676 = global(NM(14), SITE(21150)); ({ Arr* t32677 = array(1); spread(t32677, ({ const Value t32678 = P15_20349; ({ const Value t32679[] = {Value(function(w2030, "", 1, {}, 2))}; invoke(t32678, NM(16), SITE(21151), t32679, uint32_t(1)); }); })); const Value t32677r = invoke(t32676, NM(130), SITE(21152), t32677->a, uint32_t(t32677->n)); keep(t32677); t32677r; }); })); Value foot8_20351 = ({ const Value t32680 = P15_20349; ({ const Value t32681[] = {Value(function(w2031, "", 2, {}, 2))}; invoke(t32680, NM(132), SITE(21153), t32681, uint32_t(1)); }); });
if (truthy(({ const Value t32683 = best2_20348; !truthy(t32683) ? t32683 : Value(({ Value t32682 = element(foot8_20351, 0.0); less(t32682, element(element(best2_20348, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_20348 = listed({foot8_20351, ({ const Value t32686 = ({ const Value t32684 = P15_20349; ({ const Value t32685[] = {Value(function(w2032, "", 1, {Value(top3_20350)}, 2))}; invoke(t32684, NM(70), SITE(21154), t32685, uint32_t(1)); }); }); ({ const Value t32687[] = {Value(function(w2033, "", 2, {}, 2))}; invoke(t32686, NM(132), SITE(21155), t32687, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t32689 = best2_20348; !truthy(t32689) ? t32689 : Value((({ Value t32688 = element(element(best2_20348, 1.0), 1.0); (num(t32688) - num(element(element(best2_20348, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_20348, 0.0), 0.0)) - num(mid6_20347))), element(element(best2_20348, 0.0), 1.0), Value((num(element(element(best2_20348, 1.0), 0.0)) - num(mid6_20347))), element(element(best2_20348, 1.0), 1.0)}) : null);
}
// function 78954
Value w2071(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20560 = c.fn->held_()[0];  Value X_20589 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t33508[] = {sd_20560, Value(1013.0), Value((num(X_20589) / 7.0))}; call(G.noise_269, undefined, t33508, uint32_t(3)); })))));
}
// holes2 79915
Value f2153(double w_21193, Value a2_21194, Value b_21195, Value smear_21155, Value A_3_21173) { Globals& G = *now_; 
Value l_21196 = Value(array());
if (less(smear_21155, Value(5.0), 0)) {
{
{ double j_21197 = std::floor((num(a2_21194) / G.CELL6_1813));
for (; less(Value(({ double t34373 = j_21197; (t34373 * G.CELL6_1813); })), b_21195, 0); (j_21197 = (j_21197 + 1.0))) {
for (Walk t34374(({ const Value t34375 = A_3_21173; ({ const Value t34376[] = {Value(j_21197), Value(w_21193)}; invoke(t34375, NM(1421), SITE(22144), t34376, uint32_t(2)); }); })); t34374.next();) { Value g_21198 = t34374.now();
if ((less(element(g_21198, 1.0), a2_21194, 1) && less(element(g_21198, 0.0), b_21195, 0))) {
(void)({ const Value t34377 = l_21196; ({ const Value t34378[] = {g_21198}; invoke(t34377, NM(2), SITE(22145), t34378, uint32_t(1)); }); });
}
}
} }
}
}
return l_21196;
}
// function 82936
Value w2295(const Call& c) { (void)c;   const double lit8_22524 = num(c.fn->held_()[0]);  Value v2_22584 = c[0]; 
return Value(((num(v2_22584) * lit8_22524) * 0.72));
}
// function 83561
Value w2353(const Call& c) { (void)c;   const Value l_23022 = c.fn->held_()[0];  Value v2_23061 = c[0]; Value i_23062 = c[1]; 
return Value(({ double t38785 = (2.0 * num(v2_23061)); (t38785 - num(element(element(l_23022, 2.0), i_23062))); }));
}
// function 83692
Value w2367(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38997 = c2_22019->v; invoke(t38997, NM(204), SITE(24787), nullptr, uint32_t(0)); });
}
// face7 85010
Value f2459(Value q2_23880, Box* f3_22040, Box* dz_22032, Box* X0_22155, Box* X1_22156, Box* along4_22251, Box* smear_22121, Box* L5_22077, Value world_22021, Box* RG_22033, Box* frost_22110, Box* PX_22055, Box* PY_22056, Box* c2_22019, Box* LEAFS2_22105, Box* ground8_22113, Value box11_22020, Value h4_22025, Box* line10_22116, Box* white2_22071, Box* snowy7_22109, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* inTunnel_22137, Box* right2_22054, Box* land2_22037, Box* v_22029, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* pale2_22115, Box* here3_22047, Box* here__22075, Box* time_22034, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* tone3_22120, Box* across4_22203, Box* airy2_22118, Box* dry6_22111, Box* rock3_22114, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; 
Value z_23881 = add(f2615(Value((num(({ Value t41092 = get(q2_23880, NM(60), SITE(26028)); add(t41092, get(q2_23880, NM(129), SITE(26029))); })) / 2.0)), world_22021), Value(2.3)); double m3_23882 = (num(f3_22040->v) / num(add(z_23881, dz_22032->v))); double a2_23883 = ({ Value t41093 = get(q2_23880, NM(60), SITE(26030)); Jmax(num(t41093), (num(X0_22155->v) - 6.0)); }); double b_23884 = ({ Value t41094 = get(q2_23880, NM(129), SITE(26031)); Jmin(num(t41094), num(add(X1_22156->v, Value(6.0)))); }); Value XS_23885 = f2458(Value(a2_23883), Value(b_23884), Value(1.3)); double nn_23886 = (num(lengthOf(XS_23885, SITE(26032))) - 1.0); double blur3_23887 = (num(smear_22121->v) * m3_23882); double crisp_23888 = (1.0 - num(({ const Value t41095[] = {Value((blur3_23887 / 26.0))}; call(G.clamp4_264, undefined, t41095, uint32_t(1)); }))); Value r4_23889 = ({ const Value t41096 = L5_22077->v; ({ const Value t41097[] = {({ const Value t41099 = ({ const Value t41098[] = {get(get(world_22021, NM(104), SITE(26033)), NM(80), SITE(26034)), get(q2_23880, NM(83), SITE(26035))}; call(G.soilOf2_2518, undefined, t41098, uint32_t(2)); }); truthy(t41099) ? t41099 : get(element(RG_22033->v, get(q2_23880, NM(83), SITE(26036))), NM(619), SITE(26037)); })}; invoke(t41096, NM(193), SITE(26038), t41097, uint32_t(1)); }); }); Value col_23890 = f2588(r4_23889, Value(0.3), snowy7_22109, white2_22071); Value top3_23892 = Value(function(w2461, "top3", 1, {q2_23880, world_22021}, 2)); Value pts3_23893 = Value(array());
for (Walk t41100(XS_23885); t41100.next();) { Value X_23898 = t41100.now();
{
(void)({ const Value t41101 = pts3_23893; ({ const Value t41102[] = {listed({f2571(X_23898, z_23881, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(({ const Value t41103 = world_22021; ({ const Value t41104[] = {X_23898}; invoke(t41103, NM(42), SITE(26039), t41104, uint32_t(1)); }); }), z_23881, yh_22052, H0_22049, f3_22040, dz_22032)), Value((f2461(X_23898, q2_23880, world_22021) * m3_23882)), X_23898})}; invoke(t41101, NM(2), SITE(26040), t41102, uint32_t(1)); }); });
}
}
(void)({ const Value t41105 = c2_22019->v; invoke(t41105, NM(119), SITE(26041), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_22033->v, get(q2_23880, NM(83), SITE(26042))), NM(1387), SITE(26043)))) {
{ double i_23899 = std::floor((a2_23883 / 3.1));
for (; (i_23899 < (b_23884 / 3.1)); (i_23899 = (i_23899 + 1.0))) {
{
Value R6_23900 = ({ const Value t41107[] = {get(world_22021, NM(492), SITE(26044)), Value(999.0), Value(i_23899)}; call(G.hash_268, undefined, t41107, uint32_t(3)); });
if (less(R6_23900, Value(0.5), 1)) {
continue;
}
double X_23901 = (({ double t41108 = i_23899; (t41108 + (2.0 * num(R6_23900))); }) * 3.1); Value x_23902 = f2571(Value(X_23901), z_23881, carX_22050, s2_22042, f3_22040, dz_22032); double y_23903 = ({ double t41113 = ({ double t41111 = f2572(({ const Value t41109 = world_22021; ({ const Value t41110[] = {Value(X_23901)}; invoke(t41109, NM(42), SITE(26045), t41110, uint32_t(1)); }); }), z_23881, yh_22052, H0_22049, f3_22040, dz_22032); (t41111 - (f2461(Value(X_23901), q2_23880, world_22021) * m3_23882)); }); (t41113 + (({ double t41112 = (0.1 + (0.22 * num(R6_23900))); (t41112 * (0.7 + (2.0 * num(R6_23900)))); }) * m3_23882)); });
(void)({ const Value t41114[] = {c2_22019->v, ({ Value t41116 = ({ Value t41115 = G.SHAPES2_2661; element(t41115, (truthy(get(element(RG_22033->v, get(q2_23880, NM(83), SITE(26047))), NM(744), SITE(26048))) ? (truthy(get(G.SHAPES2_2661, NM(1572), SITE(26046))) ? TX(26) : TX(2014)) : TX(24))); }); element(t41116, double(i32(i_23899) & i32(3.0))); }), x_23902, Value(y_23903), Value(((0.7 + (2.0 * num(R6_23900))) * m3_23882)), Value((1.0 + (blur3_23887 / 40.0)))}; call(G.poly_2672, undefined, t41114, uint32_t(6)); });
}
} }
}
(void)({ Value t41122 = c2_22019->v; ({ const Value t41121 = ({ const Value t41117[] = {f2588(({ const Value t41118 = L5_22077->v; ({ const Value t41119[] = {element(LEAFS2_22105->v, (truthy(({ const Value t41120 = get(element(RG_22033->v, get(q2_23880, NM(83), SITE(26049))), NM(744), SITE(26050)); !truthy(t41120) ? t41120 : get(LEAFS2_22105->v, NM(1572), SITE(26051)); })) ? TX(26) : TX(24)))}; invoke(t41118, NM(193), SITE(26052), t41119, uint32_t(1)); }); }), Value(0.92), snowy7_22109, white2_22071)}; call(G.css2_2554, undefined, t41117, uint32_t(1)); }); set(t41122, NM(27), t41121, SITE(26053)); t41121; }); });
(void)({ const Value t41123 = c2_22019->v; invoke(t41123, NM(204), SITE(26054), nullptr, uint32_t(0)); });
(void)({ const Value t41124 = c2_22019->v; invoke(t41124, NM(119), SITE(26055), nullptr, uint32_t(0)); });
(void)({ const Value t41125 = pts3_23893; ({ const Value t41126[] = {Value(function(w2462, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; invoke(t41125, NM(21), SITE(26056), t41126, uint32_t(1)); }); });
{ double i_23906 = nn_23886;
for (; (i_23906 >= 0.0); (i_23906 = (i_23906 - 1.0))) {
(void)({ const Value t41128 = c2_22019->v; ({ const Value t41129[] = {element(element(pts3_23893, i_23906), 0.0), add(element(element(pts3_23893, i_23906), 1.0), Value(2.0))}; invoke(t41128, NM(276), SITE(26057), t41129, uint32_t(2)); }); });
} }
(void)({ const Value t41130 = c2_22019->v; invoke(t41130, NM(277), SITE(26058), nullptr, uint32_t(0)); });
(void)({ Value t41133 = c2_22019->v; ({ const Value t41132 = ({ const Value t41131[] = {col_23890}; call(G.css2_2554, undefined, t41131, uint32_t(1)); }); set(t41133, NM(27), t41132, SITE(26059)); t41132; }); });
(void)({ const Value t41134[] = {Value(function(w2463, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.row_1084, undefined, t41134, uint32_t(1)); });
Value sno_23894 = ({ const Value t41135[] = {get(L5_22077->v, NM(104), SITE(26060)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41136 = (0.2 + (0.16 * num(get(L5_22077->v, NM(606), SITE(26061))))); (t41136 + (0.64 * num(get(L5_22077->v, NM(576), SITE(26062))))); }))}; call(G.mixc3_2555, undefined, t41135, uint32_t(3)); });
(void)({ const Value t41137 = c2_22019->v; invoke(t41137, NM(35), SITE(26063), nullptr, uint32_t(0)); });
(void)({ const Value t41138 = c2_22019->v; invoke(t41138, NM(121), SITE(26064), nullptr, uint32_t(0)); });
(void)({ Value t41139 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); f2064(t41139, q2_23880, made(SHAPE(483), {pts3_23893, z_23881, Value(m3_23882), Value(a2_23883), Value(b_23884), top3_23892, col_23890, ground8_22113->v, sno_23894, Value(crisp_23888), Value(blur3_23887)})); });
if (truthy(({ const Value t41140 = get(q2_23880, NM(1392), SITE(26065)); !truthy(t41140) ? t41140 : Value((crisp_23888 > 0.15)); }))) {
{
Value na_23907 = ({ const Value t41141[] = {get(q2_23880, NM(60), SITE(26066)), get(q2_23880, NM(129), SITE(26067)), Value(0.28)}; call(G.mix3_265, undefined, t41141, uint32_t(3)); }); Value nb_23908 = ({ const Value t41142[] = {get(q2_23880, NM(60), SITE(26068)), get(q2_23880, NM(129), SITE(26069)), Value((0.28 + (0.3 * num(({ const Value t41143[] = {get(q2_23880, NM(495), SITE(26070)), Value(5.0)}; call(G.hash_268, undefined, t41143, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t41142, uint32_t(3)); });
(void)({ const Value t41144 = c2_22019->v; invoke(t41144, NM(119), SITE(26071), nullptr, uint32_t(0)); });
(void)({ const Value t41145 = c2_22019->v; ({ const Value t41146[] = {f2571(na_23907, z_23881, carX_22050, s2_22042, f3_22040, dz_22032), Value(0.0)}; invoke(t41145, NM(326), SITE(26072), t41146, uint32_t(2)); }); });
{ double X_23911 = Jmax(num(na_23907), a2_23883);
for (; (X_23911 < Jmin(num(nb_23908), b_23884)); (void)(X_23911 = (X_23911 + 0.8))) {
for (Walk t41148(listed({Value((-1.0)), Value(1.0)})); t41148.next();) { Value d_23912 = t41148.now();
{
double y02_23913 = f2572(({ const Value t41149 = world_22021; ({ const Value t41150[] = {Value(X_23911)}; invoke(t41149, NM(42), SITE(26073), t41150, uint32_t(1)); }); }), z_23881, yh_22052, H0_22049, f3_22040, dz_22032);
(void)({ const Value t41151 = c2_22019->v; ({ const Value t41152[] = {f2571(Value(X_23911), z_23881, carX_22050, s2_22042, f3_22040, dz_22032), Value(y02_23913)}; invoke(t41151, NM(326), SITE(26074), t41152, uint32_t(2)); }); });
(void)({ const Value t41153 = c2_22019->v; ({ const Value t41154[] = {f2571(Value(({ double t41155 = X_23911; (t41155 + (num(d_23912) * 6.0)); })), z_23881, carX_22050, s2_22042, f3_22040, dz_22032), Value((y02_23913 - (9.0 * m3_23882)))}; invoke(t41153, NM(276), SITE(26075), t41154, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t41156 = c2_22019->v; invoke(t41156, NM(35), SITE(26076), nullptr, uint32_t(0)); });
Value xa_23909 = f2571(na_23907, z_23881, carX_22050, s2_22042, f3_22040, dz_22032); Value xb_23910 = f2571(nb_23908, z_23881, carX_22050, s2_22042, f3_22040, dz_22032);
(void)({ const Value t41157 = c2_22019->v; invoke(t41157, NM(119), SITE(26077), nullptr, uint32_t(0)); });
(void)({ const Value t41158 = c2_22019->v; ({ const Value t41159[] = {xa_23909, get(box11_22020, NM(8), SITE(26078)), Value((num(xb_23910) - num(xa_23909))), h4_22025}; invoke(t41158, NM(120), SITE(26079), t41159, uint32_t(4)); }); });
(void)({ const Value t41160 = c2_22019->v; invoke(t41160, NM(121), SITE(26080), nullptr, uint32_t(0)); });
(void)({ const Value t41161 = c2_22019->v; invoke(t41161, NM(119), SITE(26081), nullptr, uint32_t(0)); });
{ double X_23914 = std::floor((Jmax(num(na_23907), a2_23883) - 7.0));
for (; (X_23914 < (Jmin(num(nb_23908), b_23884) + 7.0)); (void)(X_23914 = (X_23914 + 0.9))) {
for (Walk t41163(listed({Value((-1.0)), Value(1.0)})); t41163.next();) { Value d_23915 = t41163.now();
{
double y02_23916 = (f2572(({ const Value t41164 = world_22021; ({ const Value t41165[] = {Value(X_23914)}; invoke(t41164, NM(42), SITE(26082), t41165, uint32_t(1)); }); }), z_23881, yh_22052, H0_22049, f3_22040, dz_22032) - (0.3 * m3_23882));
(void)({ const Value t41166 = c2_22019->v; ({ const Value t41167[] = {f2571(Value(X_23914), z_23881, carX_22050, s2_22042, f3_22040, dz_22032), Value(y02_23916)}; invoke(t41166, NM(326), SITE(26083), t41167, uint32_t(2)); }); });
(void)({ const Value t41168 = c2_22019->v; ({ const Value t41169[] = {f2571(Value(({ double t41170 = X_23914; (t41170 + (num(d_23915) * 7.0)); })), z_23881, carX_22050, s2_22042, f3_22040, dz_22032), Value((y02_23916 - (11.0 * m3_23882)))}; invoke(t41168, NM(276), SITE(26084), t41169, uint32_t(2)); }); });
}
}
} }
(void)({ Value t41174 = c2_22019->v; ({ const Value t41173 = ({ const Value t41171[] = {({ const Value t41172[] = {line10_22116->v, G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t41172, uint32_t(3)); }), Value((0.26 * crisp_23888))}; call(G.css2_2554, undefined, t41171, uint32_t(2)); }); set(t41174, NM(289), t41173, SITE(26085)); t41173; }); });
(void)({ const double t41175 = 0.7; set(c2_22019->v, NM(290), Value(t41175), SITE(26086)); t41175; });
(void)({ const Value t41176 = c2_22019->v; invoke(t41176, NM(291), SITE(26087), nullptr, uint32_t(0)); });
(void)({ const Value t41177 = c2_22019->v; invoke(t41177, NM(40), SITE(26088), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41178 = c2_22019->v; invoke(t41178, NM(40), SITE(26089), nullptr, uint32_t(0)); });
if (less(white2_22071->v, Value(0.4), 1)) {
{
(void)({ const Value t41179 = c2_22019->v; invoke(t41179, NM(119), SITE(26090), nullptr, uint32_t(0)); });
(void)({ const Value t41180 = pts3_23893; ({ const Value t41181[] = {Value(function(w2464, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; invoke(t41180, NM(21), SITE(26091), t41181, uint32_t(1)); }); });
(void)({ const Value t41182 = TX(225); set(c2_22019->v, NM(303), t41182, SITE(26092)); t41182; });
(void)({ Value t41187 = c2_22019->v; ({ const Value t41186 = ({ const Value t41183[] = {({ const Value t41184[] = {get(L5_22077->v, NM(104), SITE(26093)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41185 = (0.2 + (0.16 * num(get(L5_22077->v, NM(606), SITE(26094))))); (t41185 + (0.64 * num(get(L5_22077->v, NM(576), SITE(26095))))); }))}; call(G.mixc3_2555, undefined, t41184, uint32_t(3)); })}; call(G.css2_2554, undefined, t41183, uint32_t(1)); }); set(t41187, NM(289), t41186, SITE(26096)); t41186; }); });
(void)({ Value t41189 = c2_22019->v; ({ const double t41188 = ((0.95 * m3_23882) * num(white2_22071->v)); set(t41189, NM(290), Value(t41188), SITE(26097)); t41188; }); });
(void)({ const Value t41190 = c2_22019->v; invoke(t41190, NM(291), SITE(26098), nullptr, uint32_t(0)); });
(void)({ const Value t41191 = TX(1789); set(c2_22019->v, NM(303), t41191, SITE(26099)); t41191; });
}
}
if ((crisp_23888 > 0.02)) {
{
Value dry7_23919 = ({ const Value t41192 = get(element(RG_22033->v, get(q2_23880, NM(83), SITE(26100))), NM(744), SITE(26101)); truthy(t41192) ? t41192 : get(element(RG_22033->v, get(q2_23880, NM(83), SITE(26102))), NM(1387), SITE(26103)); });
for (Walk t41193(listed({listed({Value(0.0), ({ const Value t41195[] = {ground8_22113->v, G.BLACK8_2634, Value(0.16)}; call(G.mixc3_2555, undefined, t41195, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t41196[] = {ground8_22113->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L5_22077->v, NM(576), SITE(26104)))))}; call(G.mixc3_2555, undefined, t41196, uint32_t(3)); }), Value(1.0)})})); t41193.next();) { const Value t41194 = listOf(t41193.now()); Value k2_23920 = element(t41194, 0.0); Value tint4_23921 = element(t41194, 1.0); Value al_23922 = element(t41194, 2.0);
{
(void)({ const Value t41197 = c2_22019->v; invoke(t41197, NM(119), SITE(26105), nullptr, uint32_t(0)); });
{ double i_23923 = std::floor((a2_23883 / 0.7));
for (; (i_23923 < (b_23884 / 0.7)); (i_23923 = (i_23923 + 1.0))) {
{
Value R6_23924 = ({ const Value t41199[] = {get(world_22021, NM(492), SITE(26106)), Value(1003.0), Value(i_23923)}; call(G.hash_268, undefined, t41199, uint32_t(3)); });
if ((less(R6_23924, Value((truthy(dry7_23919) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_23923) & i32(1.0))), k2_23920))) {
continue;
}
double X_23925 = (num(({ double t41201 = i_23923; add(Value(t41201), ({ const Value t41200[] = {get(world_22021, NM(492), SITE(26107)), Value(1004.0), Value(i_23923)}; call(G.hash_268, undefined, t41200, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_23925), add(get(q2_23880, NM(60), SITE(26108)), Value(1.0)), 0) || (X_23925 > (num(get(q2_23880, NM(129), SITE(26109))) - 1.0)))) {
continue;
}
Value x_23926 = f2571(Value(X_23925), z_23881, carX_22050, s2_22042, f3_22040, dz_22032); double y_23927 = (({ double t41204 = f2572(({ const Value t41202 = world_22021; ({ const Value t41203[] = {Value(X_23925)}; invoke(t41202, NM(42), SITE(26110), t41203, uint32_t(1)); }); }), z_23881, yh_22052, H0_22049, f3_22040, dz_22032); (t41204 - (f2461(Value(X_23925), q2_23880, world_22021) * m3_23882)); }) + 1.6); double H_3_23928 = ((0.16 + ({ double t41205 = (0.5 * num(R6_23924)); (t41205 * (truthy(dry7_23919) ? 0.8 : 1.0)); })) * m3_23882); double W9_23929 = (((0.16 + (0.3 * num(({ const Value t41206[] = {get(world_22021, NM(492), SITE(26111)), Value(1005.0), Value(i_23923)}; call(G.hash_268, undefined, t41206, uint32_t(3)); })))) * m3_23882) + (blur3_23887 * 0.3));
(void)({ const Value t41207 = c2_22019->v; ({ const Value t41208[] = {Value((num(x_23926) - W9_23929)), Value(y_23927)}; invoke(t41207, NM(326), SITE(26112), t41208, uint32_t(2)); }); });
(void)({ const Value t41209 = c2_22019->v; ({ const Value t41210[] = {Value((num(x_23926) - (W9_23929 * 0.55))), Value((y_23927 - (H_3_23928 * 0.55)))}; invoke(t41209, NM(276), SITE(26113), t41210, uint32_t(2)); }); });
(void)({ const Value t41211 = c2_22019->v; ({ const Value t41212[] = {Value((num(x_23926) - (W9_23929 * 0.3))), Value((y_23927 - (H_3_23928 * 0.3)))}; invoke(t41211, NM(276), SITE(26114), t41212, uint32_t(2)); }); });
(void)({ const Value t41213 = c2_22019->v; ({ const Value t41214[] = {add(x_23926, Value((W9_23929 * 0.08))), Value((y_23927 - H_3_23928))}; invoke(t41213, NM(276), SITE(26115), t41214, uint32_t(2)); }); });
(void)({ const Value t41215 = c2_22019->v; ({ const Value t41216[] = {add(x_23926, Value((W9_23929 * 0.3))), Value((y_23927 - (H_3_23928 * 0.42)))}; invoke(t41215, NM(276), SITE(26116), t41216, uint32_t(2)); }); });
(void)({ const Value t41217 = c2_22019->v; ({ const Value t41218[] = {add(x_23926, Value((W9_23929 * 0.7))), Value((y_23927 - (H_3_23928 * 0.62)))}; invoke(t41217, NM(276), SITE(26117), t41218, uint32_t(2)); }); });
(void)({ const Value t41219 = c2_22019->v; ({ const Value t41220[] = {add(x_23926, Value(W9_23929)), Value(y_23927)}; invoke(t41219, NM(276), SITE(26118), t41220, uint32_t(2)); }); });
}
} }
(void)({ Value t41223 = c2_22019->v; ({ const Value t41222 = ({ const Value t41221[] = {tint4_23921, al_23922}; call(G.css2_2554, undefined, t41221, uint32_t(2)); }); set(t41223, NM(27), t41222, SITE(26119)); t41222; }); });
(void)({ const Value t41224 = c2_22019->v; invoke(t41224, NM(204), SITE(26120), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t41225 = c2_22019->v; invoke(t41225, NM(119), SITE(26121), nullptr, uint32_t(0)); });
{ double i_23930 = std::floor((a2_23883 / 1.7));
for (; (i_23930 < (b_23884 / 1.7)); (i_23930 = (i_23930 + 1.0))) {
{
Value R6_23931 = ({ const Value t41227[] = {get(world_22021, NM(492), SITE(26122)), Value(1001.0), Value(i_23930)}; call(G.hash_268, undefined, t41227, uint32_t(3)); });
if (less(R6_23931, Value(0.4), 1)) {
continue;
}
double X_23932 = (({ double t41228 = i_23930; (t41228 + (num(R6_23931) / 0.4)); }) * 1.7); Value x_23933 = f2571(Value(X_23932), Value((num(z_23881) - 0.8)), carX_22050, s2_22042, f3_22040, dz_22032); double y_23934 = ({ Value t41231 = ({ const Value t41229 = world_22021; ({ const Value t41230[] = {Value(X_23932)}; invoke(t41229, NM(42), SITE(26123), t41230, uint32_t(1)); }); }); f2572(t41231, Value((num(z_23881) - 0.8)), yh_22052, H0_22049, f3_22040, dz_22032); }); double u_23935 = ((0.2 + (0.9 * num(R6_23931))) * m3_23882);
(void)({ const Value t41232 = c2_22019->v; ({ const Value t41233[] = {Value((num(x_23933) - u_23935)), Value(y_23934)}; invoke(t41232, NM(326), SITE(26124), t41233, uint32_t(2)); }); });
(void)({ const Value t41234 = c2_22019->v; ({ const Value t41235[] = {Value((num(x_23933) - (u_23935 * 0.6))), Value((y_23934 - (u_23935 * 0.8)))}; invoke(t41234, NM(276), SITE(26125), t41235, uint32_t(2)); }); });
(void)({ const Value t41236 = c2_22019->v; ({ const Value t41237[] = {add(x_23933, Value((u_23935 * 0.4))), Value((y_23934 - (u_23935 * 0.9)))}; invoke(t41236, NM(276), SITE(26126), t41237, uint32_t(2)); }); });
(void)({ const Value t41238 = c2_22019->v; ({ const Value t41239[] = {add(add(x_23933, Value(u_23935)), Value((blur3_23887 * 0.2))), Value(y_23934)}; invoke(t41238, NM(276), SITE(26127), t41239, uint32_t(2)); }); });
}
} }
(void)({ Value t41243 = c2_22019->v; ({ const Value t41242 = ({ const Value t41240[] = {({ const Value t41241[] = {col_23890, G.BLACK8_2634, Value(0.24)}; call(G.mixc3_2555, undefined, t41241, uint32_t(3)); })}; call(G.css2_2554, undefined, t41240, uint32_t(1)); }); set(t41243, NM(27), t41242, SITE(26128)); t41242; }); });
(void)({ const Value t41244 = c2_22019->v; invoke(t41244, NM(204), SITE(26129), nullptr, uint32_t(0)); });
(void)({ const Value t41245 = c2_22019->v; invoke(t41245, NM(35), SITE(26130), nullptr, uint32_t(0)); });
(void)({ const Value t41246 = c2_22019->v; ({ const Value t41247[] = {Value(((-0.05) * m3_23882)), Value(((-0.07) * m3_23882))}; invoke(t41246, NM(187), SITE(26131), t41247, uint32_t(2)); }); });
(void)({ const Value t41248 = c2_22019->v; invoke(t41248, NM(121), SITE(26132), nullptr, uint32_t(0)); });
(void)({ Value t41252 = c2_22019->v; ({ const Value t41251 = ({ const Value t41249[] = {({ const Value t41250[] = {col_23890, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L5_22077->v, NM(576), SITE(26133)))))}; call(G.mixc3_2555, undefined, t41250, uint32_t(3)); })}; call(G.css2_2554, undefined, t41249, uint32_t(1)); }); set(t41252, NM(27), t41251, SITE(26134)); t41251; }); });
(void)({ const Value t41253 = c2_22019->v; invoke(t41253, NM(204), SITE(26135), nullptr, uint32_t(0)); });
(void)({ const Value t41254 = c2_22019->v; invoke(t41254, NM(40), SITE(26136), nullptr, uint32_t(0)); });
return undefined;
}
// pump 85895
Value f2520(double x_24272, Value y_24273, Value a2_24274, Box* c2_22019) { Globals& G = *now_; 
(void)({ Value t42167 = c2_22019->v; ({ const Value t42166 = ({ const Value t42165[] = {G.WHITE10_2631, a2_24274}; call(G.css2_2554, undefined, t42165, uint32_t(2)); }); set(t42167, NM(27), t42166, SITE(26676)); t42166; }); });
(void)({ const Value t42168 = c2_22019->v; ({ const Value t42169[] = {Value((x_24272 - 3.0)), Value((num(y_24273) - 5.0)), Value(5.4), Value(10.0)}; invoke(t42168, NM(46), SITE(26677), t42169, uint32_t(4)); }); });
(void)({ const Value t42170 = TX(2048); set(c2_22019->v, NM(27), t42170, SITE(26678)); t42170; });
(void)({ const Value t42171 = c2_22019->v; ({ const Value t42172[] = {Value((x_24272 - 2.0)), Value((num(y_24273) - 3.8)), Value(3.4), Value(2.6)}; invoke(t42171, NM(46), SITE(26679), t42172, uint32_t(4)); }); });
(void)({ Value t42175 = c2_22019->v; ({ const Value t42174 = ({ const Value t42173[] = {G.WHITE10_2631, a2_24274}; call(G.css2_2554, undefined, t42173, uint32_t(2)); }); set(t42175, NM(289), t42174, SITE(26680)); t42174; }); });
(void)({ const double t42176 = 1.0; set(c2_22019->v, NM(290), Value(t42176), SITE(26681)); t42176; });
(void)({ const Value t42177 = c2_22019->v; invoke(t42177, NM(119), SITE(26682), nullptr, uint32_t(0)); });
(void)({ const Value t42178 = c2_22019->v; ({ const Value t42179[] = {Value((x_24272 + 2.4)), add(y_24273, Value(1.0))}; invoke(t42178, NM(326), SITE(26683), t42179, uint32_t(2)); }); });
(void)({ const Value t42180 = c2_22019->v; ({ const Value t42181[] = {Value((x_24272 + 4.0)), add(y_24273, Value(1.0))}; invoke(t42180, NM(276), SITE(26684), t42181, uint32_t(2)); }); });
(void)({ const Value t42182 = c2_22019->v; ({ const Value t42183[] = {Value((x_24272 + 4.0)), Value((num(y_24273) - 3.0))}; invoke(t42182, NM(276), SITE(26685), t42183, uint32_t(2)); }); });
(void)({ const Value t42184 = c2_22019->v; ({ const Value t42185[] = {Value((x_24272 + 3.0)), Value((num(y_24273) - 4.4))}; invoke(t42184, NM(276), SITE(26686), t42185, uint32_t(2)); }); });
(void)({ const Value t42186 = c2_22019->v; invoke(t42186, NM(291), SITE(26687), nullptr, uint32_t(0)); });
return undefined;
}
// top3 86382
double f2565(Value X_24600, Value world_22021, Value q2_24442, Value A4_24584, Value B15_24585) { Globals& G = *now_; 
Value k2_24601 = f2564(X_24600, A4_24584, B15_24585, world_22021); double i_24602 = std::floor((num(X_24600) / 0.62));
return (less(k2_24601, Value(0.04), 0) ? 0.0 : ({ double t43047 = (num(k2_24601) * (0.66 + (0.12 * num(({ const Value t43043[] = {get(world_22021, NM(492), SITE(27198)), Value(743.0), Value((num(X_24600) / 5.0))}; call(G.noise_269, undefined, t43043, uint32_t(3)); }))))); (t43047 + ({ double t43046 = (0.03 + ({ double t43045 = (0.1 * (1.0 - num(q2_24442))); (t43045 * num(({ const Value t43044[] = {get(world_22021, NM(492), SITE(27199)), Value(746.0), Value(i_24602)}; call(G.hash_268, undefined, t43044, uint32_t(3)); }))); })); (t43046 * Jmin(1.0, (num(k2_24601) * 4.0))); })); }));
}
// fan2 81927
Value f2575(Value x_24650, Value y_24651, Value ux_24652, Value uy_24653, Value most2_24654, Box* facing_22064, Box* sunX_22061, Box* yh_22052) { Globals& G = *now_; 
return ((less(facing_22064->v, Value(0.0), 1) && less(uy_24653, Value(0.0), 1)) ? ({ const Value t43073[] = {ux_24652, ({ const Value t43074[] = {Value(({ double t43075 = (num(uy_24653) * (num(x_24650) - num(sunX_22061->v))); (t43075 / Jmax(6.0, (num(y_24651) - num(yh_22052->v)))); })), Value((-num(most2_24654))), most2_24654}; call(G.clamp4_264, undefined, t43074, uint32_t(3)); }), facing_22064->v}; call(G.mix3_265, undefined, t43073, uint32_t(3)); }) : ux_24652);
}
// X 86061
double f2682(Value x_25092, Box* s2_22042, Box* carX_22050, Box* dz_22032, Box* f3_22040, Value at19_25088) { 
return ({ Value t43540 = add(s2_22042->v, Value((({ double t43535 = (num(x_25092) - num(carX_22050->v)); (t43535 * num(add(Value(21.5), dz_22032->v))); }) / num(f3_22040->v)))); (num(t43540) - num(({ const Value t43539 = ({ Value t43537; t43537 = ({ const Value t43538 = at19_25088; if (t43538.none()) goto L43536; get(t43538, NM(103), SITE(27490)); }); L43536: t43537; }); truthy(t43539) ? t43539 : Value(0.0); }))); });
}
// near15 86622
bool f2710(Value p_25272, Value q2_25273, double own9_25229, double past_25230, double per_25218) { 
return ({ double t43950 = ({ Value t43947 = get(q2_25273, NM(103), SITE(27860)); (num(t43947) - num(get(p_25272, NM(103), SITE(27861)))); }); (t43950 < (num(({ Value t43949 = add(({ Value t43948 = get(p_25272, NM(997), SITE(27862)); add(t43948, get(q2_25273, NM(997), SITE(27863))); }), Value(9.0)); add(t43949, Value(Jmax(0.0, ((num(get(p_25272, NM(997), SITE(27864))) - own9_25229) + (past_25230 / per_25218))))); })) * per_25218)); });
}
// function 90084
Value w2783(const Call& c) { (void)c;     Value q2_25703 = c[0]; 
return Value((truthy(get(q2_25703, NM(618), SITE(28478))) ? 1.0 : 0.0));
}
// function 92233
Value w2892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26394 = c.fn->held_()[0];  Value K4_26439 = c[0]; Value P16_26440 = c[1]; 
return ({ const Value t46381 = P16_26440; ({ const Value t46382[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t46383 = K4_26439; ({ const Value t46384[] = {({ const Value t46385 = K4_26439; ({ const Value t46386[] = {({ const Value t46387 = get(K4_26439, NM(207), SITE(29348)); ({ const Value t46388[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t46387, NM(193), SITE(29349), t46388, uint32_t(1)); }); }), ({ const Value t46389[] = {K4_26439, Value(double(i32(num(i_26394)) & i32(7.0))), Value(11.0)}; call(G.hue2_2912, undefined, t46389, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K4_26439, NM(207), SITE(29350)), NM(65), SITE(29351))))))}; invoke(t46385, NM(556), SITE(29352), t46386, uint32_t(3)); }); })}; invoke(t46383, NM(555), SITE(29353), t46384, uint32_t(1)); }); })}; invoke(t46381, NM(476), SITE(29354), t46382, uint32_t(5)); }); });
}
// function 100432
Value w3065(const Call& c) { (void)c;   const Value w_27644 = c.fn->held_()[0]; const double H7_27681 = num(c.fn->held_()[1]);  Value __27682 = c[0]; Value e_27683 = c[1]; 
return listed({listed({Value((num(w_27644) * (0.04 + (0.185 * num(e_27683))))), Value((H7_27681 + 0.3))}), listed({Value((num(w_27644) * (0.04 + (0.185 * num(e_27683))))), Value((H7_27681 + (truthy(Jmod(num(e_27683), 2.0)) ? 1.9 : 1.6)))})});
}
// seen4 101340
bool f3114(Value q2_28075, Value K2_28032, double W9_28054) { 
return (({ Value t49914 = element(q2_28075, 0.0); less(t49914, Value((num(get(get(K2_28032, NM(476), SITE(31474)), NM(7), SITE(31475))) - (W9_28054 * 1.5))), 1); }) && ({ Value t49915 = element(q2_28075, 0.0); less(t49915, add(get(K2_28032, NM(595), SITE(31476)), Value((W9_28054 * 1.5))), 0); }));
}
// mat5 103408
Value f3160(Value q2_28523, Value css12_28519, Value mixc18_28518, Value tone3_28517, Value z_28501, Value L5_28516) { 
return ({ const Value t50851[] = {({ const Value t50852[] = {({ const Value t50853[] = {z_28501, ({ const Value t50854 = L5_28516; ({ const Value t50855[] = {q2_28523}; invoke(t50854, NM(193), SITE(32011), t50855, uint32_t(1)); }); })}; call(tone3_28517, undefined, t50853, uint32_t(2)); }), get(L5_28516, NM(104), SITE(32012)), Value((0.14 + (0.3 * (1.0 - num(get(L5_28516, NM(576), SITE(32013)))))))}; call(mixc18_28518, undefined, t50852, uint32_t(3)); })}; call(css12_28519, undefined, t50851, uint32_t(1)); });
}
Value w3160(const Call& c) { (void)c; const Value css12_28519 = c.fn->held_()[0]; const Value mixc18_28518 = c.fn->held_()[1]; const Value tone3_28517 = c.fn->held_()[2]; const Value z_28501 = c.fn->held_()[3]; const Value L5_28516 = c.fn->held_()[4]; return Value(f3160(c[0], css12_28519, mixc18_28518, tone3_28517, z_28501, L5_28516)); }
// ranks 103420
Value f3165(Value K2_28537, Value z_28538, Value i0_28539, Value N8_28540, Value x02_28541, Value dx_28542, Value SP_28543, Value Y_28544) { Globals& G = *now_; 
const Value t50861 = K2_28537; needObject(t50861); Value c2_28545 = get(t50861, NM(186), SITE(32021)); Value L5_28546 = get(t50861, NM(207), SITE(32022)); Value css12_28547 = get(t50861, NM(555), SITE(32023)); Value mixc18_28548 = get(t50861, NM(556), SITE(32024)); Value tone3_28549 = get(t50861, NM(372), SITE(32025)); Value world_28550 = get(t50861, NM(500), SITE(32026)); Value PX_28551 = get(t50861, NM(592), SITE(32027)); Value PY_28552 = get(t50861, NM(593), SITE(32028)); Value sd_28553 = get(world_28550, NM(492), SITE(32029)); Value sets2_28554 = element(made(SHAPE(531), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_28538);

for (Walk t50862(sets2_28554); t50862.next();) { Value zz_28565 = t50862.now();
{
double m3_28566 = ({ Value t50863 = get(K2_28537, NM(116), SITE(32030)); (num(t50863) / num(add(zz_28565, get(K2_28537, NM(587), SITE(32031))))); }); double G22_28567 = 6.6; double a2_28568 = (std::floor((num(({ Value t50866 = get(K2_28537, NM(103), SITE(32032)); add(t50866, Value((({ Value t50865 = get(get(K2_28537, NM(476), SITE(32033)), NM(7), SITE(32034)); (num(t50865) - num(({ const Value t50864[] = {get(K2_28537, NM(103), SITE(32035)), zz_28565}; call(PX_28551, undefined, t50864, uint32_t(2)); }))); }) / m3_28566))); })) / G22_28567)) - 1.0); double b_28569 = (std::ceil((num(({ Value t50869 = get(K2_28537, NM(103), SITE(32036)); add(t50869, Value((({ Value t50868 = get(K2_28537, NM(595), SITE(32037)); (num(t50868) - num(({ const Value t50867[] = {get(K2_28537, NM(103), SITE(32038)), zz_28565}; call(PX_28551, undefined, t50867, uint32_t(2)); }))); }) / m3_28566))); })) / G22_28567)) + 1.0); Value crowns2_28570 = Value(array()); Value palms2_28571 = Value(array()); Value bark2_28572 = Value(array()); Value cups2_28573 = Value(array());
{ double i_28578 = a2_28568;
for (; (i_28578 <= b_28569); (i_28578 = (i_28578 + 1.0))) {
{
double X_28579 = ({ double t50871 = (i_28578 * G22_28567); (t50871 + Jmod((num(zz_28565) * 1.7), G22_28567)); });
if (!truthy(f3168(X_28579, world_28550, sd_28553, K2_28537, z_28538))) {
continue;
}
Value x_28580 = ({ const Value t50872[] = {Value(X_28579), zz_28565}; call(PX_28551, undefined, t50872, uint32_t(2)); }); Value y_28581 = (equal(zz_28565, z_28538) ? f3166(X_28579, dx_28542, i0_28539, N8_28540, Y_28544) : ({ Value t50880 = f3166(X_28579, dx_28542, i0_28539, N8_28540, Y_28544); add(t50880, Value(({ Value t50879 = ({ const Value t50873[] = {({ const Value t50874 = get(K2_28537, NM(500), SITE(32039)); ({ const Value t50875[] = {Value(X_28579)}; invoke(t50874, NM(42), SITE(32040), t50875, uint32_t(1)); }); }), zz_28565}; call(PY_28552, undefined, t50873, uint32_t(2)); }); (num(t50879) - num(({ const Value t50876[] = {({ const Value t50877 = get(K2_28537, NM(500), SITE(32041)); ({ const Value t50878[] = {Value(X_28579)}; invoke(t50877, NM(42), SITE(32042), t50878, uint32_t(1)); }); }), z_28538}; call(PY_28552, undefined, t50876, uint32_t(2)); }))); }))); })); double k_28582 = f3167(X_28579, sd_28553); double t_28583 = (0.92 + (0.16 * num(({ const Value t50881[] = {sd_28553, Value(2322.0), Value(i_28578), Value(double(i32(num(zz_28565)) | i32(0.0)))}; call(G.hash_268, undefined, t50881, uint32_t(4)); }))));
(void)({ const Value t50882 = ((k_28582 == 1.0) ? crowns2_28570 : palms2_28571); ({ const Value t50883[] = {listed({x_28580, y_28581, Value(t_28583), Value(i_28578)})}; invoke(t50882, NM(2), SITE(32043), t50883, uint32_t(1)); }); });
if ((k_28582 == 1.0)) {
{
(void)({ const Value t50884 = bark2_28572; ({ const Value t50885[] = {listed({x_28580, y_28581, Value(t_28583)})}; invoke(t50884, NM(2), SITE(32044), t50885, uint32_t(1)); }); });
if (less(({ const Value t50886[] = {sd_28553, Value(2323.0), Value(i_28578)}; call(G.hash_268, undefined, t50886, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t50887 = cups2_28573; ({ const Value t50888[] = {listed({x_28580, y_28581})}; invoke(t50887, NM(2), SITE(32045), t50888, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_28574 = ({ double t50889 = (equal(z_28538, Value(150.0)) ? 0.5 : (equal(z_28538, Value(95.0)) ? 0.3 : 0.12)); (t50889 + (0.3 * (1.0 - num(get(L5_28546, NM(576), SITE(32046)))))); }); Value leaf4_28575 = ({ const Value t50890[] = {({ const Value t50891[] = {({ const Value t50892[] = {z_28538, ({ const Value t50893 = L5_28546; ({ const Value t50894[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t50893, NM(193), SITE(32047), t50894, uint32_t(1)); }); })}; call(tone3_28549, undefined, t50892, uint32_t(2)); }), get(L5_28546, NM(104), SITE(32048)), Value(deep4_28574)}; call(mixc18_28548, undefined, t50891, uint32_t(3)); })}; call(css12_28547, undefined, t50890, uint32_t(1)); }); Value stem2_28576 = ({ const Value t50895[] = {({ const Value t50896[] = {({ const Value t50897[] = {z_28538, ({ const Value t50898 = L5_28546; ({ const Value t50899[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t50898, NM(193), SITE(32049), t50899, uint32_t(1)); }); })}; call(tone3_28549, undefined, t50897, uint32_t(2)); }), get(L5_28546, NM(104), SITE(32050)), Value(deep4_28574)}; call(mixc18_28548, undefined, t50896, uint32_t(3)); })}; call(css12_28547, undefined, t50895, uint32_t(1)); }); Value frondy_28577 = ({ const Value t50900[] = {({ const Value t50901[] = {({ const Value t50902[] = {z_28538, ({ const Value t50903 = L5_28546; ({ const Value t50904[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t50903, NM(193), SITE(32051), t50904, uint32_t(1)); }); })}; call(tone3_28549, undefined, t50902, uint32_t(2)); }), get(L5_28546, NM(104), SITE(32052)), Value(deep4_28574)}; call(mixc18_28548, undefined, t50901, uint32_t(3)); })}; call(css12_28547, undefined, t50900, uint32_t(1)); });
if (truthy(lengthOf(crowns2_28570, SITE(32053)))) {
{
(void)({ const Value t50905 = c2_28545; invoke(t50905, NM(119), SITE(32054), nullptr, uint32_t(0)); });
for (Walk t50906(bark2_28572); t50906.next();) { const Value t50907 = listOf(t50906.now()); Value x_28584 = element(t50907, 0.0); Value y_28585 = element(t50907, 1.0); Value t_28586 = element(t50907, 2.0);
{
(void)({ const Value t50908 = c2_28545; ({ const Value t50909[] = {Value((num(x_28584) - (0.17 * m3_28566))), add(y_28585, Value(1.0))}; invoke(t50908, NM(326), SITE(32055), t50909, uint32_t(2)); }); });
(void)({ const Value t50910 = c2_28545; ({ const Value t50911[] = {Value((num(x_28584) - (0.1 * m3_28566))), Value((num(y_28585) - ((9.0 * m3_28566) * num(t_28586))))}; invoke(t50910, NM(276), SITE(32056), t50911, uint32_t(2)); }); });
(void)({ const Value t50912 = c2_28545; ({ const Value t50913[] = {add(x_28584, Value((0.1 * m3_28566))), Value((num(y_28585) - ((9.0 * m3_28566) * num(t_28586))))}; invoke(t50912, NM(276), SITE(32057), t50913, uint32_t(2)); }); });
(void)({ const Value t50914 = c2_28545; ({ const Value t50915[] = {add(x_28584, Value((0.19 * m3_28566))), add(y_28585, Value(1.0))}; invoke(t50914, NM(276), SITE(32058), t50915, uint32_t(2)); }); });
(void)({ const Value t50916 = c2_28545; ({ const Value t50917[] = {x_28584, Value((num(y_28585) - (6.4 * m3_28566)))}; invoke(t50916, NM(326), SITE(32059), t50917, uint32_t(2)); }); });
(void)({ const Value t50918 = c2_28545; ({ const Value t50919[] = {Value((num(x_28584) - (1.7 * m3_28566))), Value((num(y_28585) - (9.6 * m3_28566)))}; invoke(t50918, NM(276), SITE(32060), t50919, uint32_t(2)); }); });
(void)({ const Value t50920 = c2_28545; ({ const Value t50921[] = {Value((num(x_28584) - (1.5 * m3_28566))), Value((num(y_28585) - (9.7 * m3_28566)))}; invoke(t50920, NM(276), SITE(32061), t50921, uint32_t(2)); }); });
(void)({ const Value t50922 = c2_28545; ({ const Value t50923[] = {add(x_28584, Value((0.1 * m3_28566))), Value((num(y_28585) - (6.8 * m3_28566)))}; invoke(t50922, NM(276), SITE(32062), t50923, uint32_t(2)); }); });
(void)({ const Value t50924 = c2_28545; ({ const Value t50925[] = {x_28584, Value((num(y_28585) - (6.9 * m3_28566)))}; invoke(t50924, NM(326), SITE(32063), t50925, uint32_t(2)); }); });
(void)({ const Value t50926 = c2_28545; ({ const Value t50927[] = {add(x_28584, Value((1.6 * m3_28566))), Value((num(y_28585) - (10.0 * m3_28566)))}; invoke(t50926, NM(276), SITE(32064), t50927, uint32_t(2)); }); });
(void)({ const Value t50928 = c2_28545; ({ const Value t50929[] = {add(x_28584, Value((1.8 * m3_28566))), Value((num(y_28585) - (9.9 * m3_28566)))}; invoke(t50928, NM(276), SITE(32065), t50929, uint32_t(2)); }); });
(void)({ const Value t50930 = c2_28545; ({ const Value t50931[] = {add(x_28584, Value((0.1 * m3_28566))), Value((num(y_28585) - (6.3 * m3_28566)))}; invoke(t50930, NM(276), SITE(32066), t50931, uint32_t(2)); }); });
}
}
(void)({ const Value t50932 = stem2_28576; set(c2_28545, NM(27), t50932, SITE(32067)); t50932; });
(void)({ const Value t50933 = c2_28545; invoke(t50933, NM(204), SITE(32068), nullptr, uint32_t(0)); });
(void)({ const Value t50934 = c2_28545; invoke(t50934, NM(119), SITE(32069), nullptr, uint32_t(0)); });
for (Walk t50935(crowns2_28570); t50935.next();) { const Value t50936 = listOf(t50935.now()); Value x_28587 = element(t50936, 0.0); Value y_28588 = element(t50936, 1.0); Value t_28589 = element(t50936, 2.0); Value i_28590 = element(t50936, 3.0);
{ double e_28591 = 0.0;
for (; (e_28591 < 5.0); (e_28591 = (e_28591 + 1.0))) {
{
Value px3_28592 = ({ Value t50939 = add(x_28587, Value((((e_28591 - 2.0) * 1.7) * m3_28566))); add(t50939, Value(((0.8 * m3_28566) * (num(({ const Value t50938[] = {sd_28553, i_28590, Value(e_28591)}; call(G.hash_268, undefined, t50938, uint32_t(3)); })) - 0.5)))); }); double py2_28593 = (num(y_28588) - ((({ double t50941 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28591 - 2.0)) / 2.0)))); (t50941 + (0.8 * num(({ const Value t50940[] = {sd_28553, i_28590, Value(e_28591), Value(3.0)}; call(G.hash_268, undefined, t50940, uint32_t(4)); })))); }) * m3_28566) * num(t_28589))); double w_28594 = ((1.7 + (0.5 * num(({ const Value t50942[] = {sd_28553, i_28590, Value(e_28591), Value(5.0)}; call(G.hash_268, undefined, t50942, uint32_t(4)); })))) * m3_28566);
(void)({ const Value t50943 = c2_28545; ({ const Value t50944[] = {add(px3_28592, Value(w_28594)), Value(py2_28593)}; invoke(t50943, NM(326), SITE(32070), t50944, uint32_t(2)); }); });
(void)({ const Value t50945 = c2_28545; ({ const Value t50946[] = {px3_28592, Value(py2_28593), Value(w_28594), Value((1.45 * m3_28566)), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t50945, NM(324), SITE(32071), t50946, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t50947 = leaf4_28575; set(c2_28545, NM(27), t50947, SITE(32072)); t50947; });
(void)({ const Value t50948 = c2_28545; invoke(t50948, NM(204), SITE(32073), nullptr, uint32_t(0)); });
if (less(z_28538, Value(150.0), 0)) {
{
(void)({ const Value t50949 = c2_28545; invoke(t50949, NM(119), SITE(32074), nullptr, uint32_t(0)); });
for (Walk t50950(crowns2_28570); t50950.next();) { const Value t50951 = listOf(t50950.now()); Value x_28595 = element(t50951, 0.0); Value y_28596 = element(t50951, 1.0); Value t_28597 = element(t50951, 2.0); Value i_28598 = element(t50951, 3.0);
{ double e_28599 = 0.0;
for (; (e_28599 < 5.0); (e_28599 = (e_28599 + 1.0))) {
{
Value px3_28600 = ({ Value t50954 = add(x_28595, Value((((e_28599 - 2.0) * 1.7) * m3_28566))); add(t50954, Value(((0.8 * m3_28566) * (num(({ const Value t50953[] = {sd_28553, i_28598, Value(e_28599)}; call(G.hash_268, undefined, t50953, uint32_t(3)); })) - 0.5)))); }); double py2_28601 = (num(y_28596) - ((({ double t50956 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28599 - 2.0)) / 2.0)))); (t50956 + (0.8 * num(({ const Value t50955[] = {sd_28553, i_28598, Value(e_28599), Value(3.0)}; call(G.hash_268, undefined, t50955, uint32_t(4)); })))); }) * m3_28566) * num(t_28597))); double w_28602 = ((1.7 + (0.5 * num(({ const Value t50957[] = {sd_28553, i_28598, Value(e_28599), Value(5.0)}; call(G.hash_268, undefined, t50957, uint32_t(4)); })))) * m3_28566);
(void)({ const Value t50958 = c2_28545; ({ const Value t50959[] = {Value((num(px3_28600) - (w_28602 * 0.7))), Value((py2_28601 - (1.03 * m3_28566)))}; invoke(t50958, NM(326), SITE(32075), t50959, uint32_t(2)); }); });
(void)({ const Value t50960 = c2_28545; ({ const Value t50961[] = {px3_28600, Value(py2_28601), Value(w_28602), Value((1.45 * m3_28566)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t50960, NM(324), SITE(32076), t50961, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t50963 = ({ const Value t50962[] = {get(K2_28537, NM(49), SITE(32077)), Value(0.3)}; call(css12_28547, undefined, t50962, uint32_t(2)); }); set(c2_28545, NM(289), t50963, SITE(32078)); t50963; });
(void)({ const double t50964 = 0.7; set(c2_28545, NM(290), Value(t50964), SITE(32079)); t50964; });
(void)({ const Value t50965 = c2_28545; invoke(t50965, NM(291), SITE(32080), nullptr, uint32_t(0)); });
}
}
if (equal(z_28538, Value(68.0))) {
{
(void)({ const Value t50966 = c2_28545; invoke(t50966, NM(119), SITE(32081), nullptr, uint32_t(0)); });
for (Walk t50967(cups2_28573); t50967.next();) { const Value t50968 = listOf(t50967.now()); Value x_28603 = element(t50968, 0.0); Value y_28604 = element(t50968, 1.0);
(void)({ const Value t50969 = c2_28545; ({ const Value t50970[] = {add(x_28603, Value((0.1 * m3_28566))), Value((num(y_28604) - (1.35 * m3_28566))), Value((0.26 * m3_28566)), Value((0.2 * m3_28566))}; invoke(t50969, NM(120), SITE(32082), t50970, uint32_t(4)); }); });
}
(void)({ const Value t50974 = ({ const Value t50971[] = {({ const Value t50972 = L5_28546; ({ const Value t50973[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t50972, NM(193), SITE(32083), t50973, uint32_t(1)); }); }), Value(0.9)}; call(css12_28547, undefined, t50971, uint32_t(2)); }); set(c2_28545, NM(27), t50974, SITE(32084)); t50974; });
(void)({ const Value t50975 = c2_28545; invoke(t50975, NM(204), SITE(32085), nullptr, uint32_t(0)); });
(void)({ const Value t50976 = c2_28545; invoke(t50976, NM(119), SITE(32086), nullptr, uint32_t(0)); });
for (Walk t50977(cups2_28573); t50977.next();) { const Value t50978 = listOf(t50977.now()); Value x_28605 = element(t50978, 0.0); Value y_28606 = element(t50978, 1.0);
{
(void)({ const Value t50979 = c2_28545; ({ const Value t50980[] = {Value((num(x_28605) - (0.14 * m3_28566))), Value((num(y_28606) - (1.9 * m3_28566)))}; invoke(t50979, NM(326), SITE(32087), t50980, uint32_t(2)); }); });
(void)({ const Value t50981 = c2_28545; ({ const Value t50982[] = {add(x_28605, Value((0.14 * m3_28566))), Value((num(y_28606) - (1.4 * m3_28566)))}; invoke(t50981, NM(276), SITE(32088), t50982, uint32_t(2)); }); });
}
}
(void)({ const Value t50986 = ({ const Value t50983[] = {({ const Value t50984 = L5_28546; ({ const Value t50985[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t50984, NM(193), SITE(32089), t50985, uint32_t(1)); }); }), Value(0.8)}; call(css12_28547, undefined, t50983, uint32_t(2)); }); set(c2_28545, NM(289), t50986, SITE(32090)); t50986; });
(void)({ const double t50987 = 0.9; set(c2_28545, NM(290), Value(t50987), SITE(32091)); t50987; });
(void)({ const Value t50988 = c2_28545; invoke(t50988, NM(291), SITE(32092), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_28571, SITE(32093)))) {
{
Value SH3_28607 = get(get(K2_28537, NM(580), SITE(32094)), NM(1693), SITE(32095));
for (Walk t50989(palms2_28571); t50989.next();) { const Value t50990 = listOf(t50989.now()); Value x_28608 = element(t50990, 0.0); Value y_28609 = element(t50990, 1.0); Value t_28610 = element(t50990, 2.0); Value i_28611 = element(t50990, 3.0);
if (truthy(({ const double t50991 = Jmod(num(i_28611), 9.0); !truthy(t50991) ? Value(t50991) : Value((Jmod(num(add(i_28611, Value(double(i32(num(zz_28565)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_28612 = element(SH3_28607, Jmod((Jmod(num(i_28611), 6.0) + 6.0), 6.0)); Value q2_28613 = (truthy(({ const bool t50992 = less(z_28538, Value(68.0), 1); !t50992 ? Value(t50992) : get(g_28612, NM(58), SITE(32097)); })) ? get(g_28612, NM(58), SITE(32096)) : g_28612); double H7_28614 = ((10.4 * m3_28566) * num(t_28610));
(void)({ const Value t50993 = c2_28545; invoke(t50993, NM(119), SITE(32098), nullptr, uint32_t(0)); });
(void)({ const Value t50994 = K2_28537; ({ const Value t50995[] = {c2_28545, q2_28613, x_28608, add(y_28609, Value(1.0)), Value(H7_28614)}; invoke(t50994, NM(581), SITE(32099), t50995, uint32_t(5)); }); });
(void)({ const Value t50996 = frondy_28577; set(c2_28545, NM(27), t50996, SITE(32100)); t50996; });
(void)({ const Value t50997 = c2_28545; invoke(t50997, NM(204), SITE(32101), nullptr, uint32_t(0)); });
(void)({ const Value t50999 = ({ const Value t50998[] = {get(K2_28537, NM(49), SITE(32102)), Value((equal(z_28538, Value(68.0)) ? 0.34 : 0.16))}; call(css12_28547, undefined, t50998, uint32_t(2)); }); set(c2_28545, NM(289), t50999, SITE(32103)); t50999; });
(void)({ const double t51000 = 0.6; set(c2_28545, NM(290), Value(t51000), SITE(32104)); t51000; });
(void)({ const Value t51001 = c2_28545; invoke(t51001, NM(291), SITE(32105), nullptr, uint32_t(0)); });
if (truthy(get(g_28612, NM(52), SITE(32106)))) {
{
(void)({ const Value t51002 = c2_28545; invoke(t51002, NM(119), SITE(32107), nullptr, uint32_t(0)); });
(void)({ const Value t51003 = K2_28537; ({ const Value t51004[] = {c2_28545, get(g_28612, NM(52), SITE(32108)), x_28608, add(y_28609, Value(1.0)), Value(H7_28614)}; invoke(t51003, NM(581), SITE(32109), t51004, uint32_t(5)); }); });
(void)({ const Value t51010 = ({ const Value t51005[] = {({ const Value t51006[] = {({ const Value t51007[] = {z_28538, ({ const Value t51008 = L5_28546; ({ const Value t51009[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t51008, NM(193), SITE(32110), t51009, uint32_t(1)); }); })}; call(tone3_28549, undefined, t51007, uint32_t(2)); }), get(L5_28546, NM(104), SITE(32111)), Value((deep4_28574 * 0.6))}; call(mixc18_28548, undefined, t51006, uint32_t(3)); })}; call(css12_28547, undefined, t51005, uint32_t(1)); }); set(c2_28545, NM(27), t51010, SITE(32112)); t51010; });
if (equal(z_28538, Value(68.0))) {
(void)({ const Value t51011 = c2_28545; invoke(t51011, NM(204), SITE(32113), nullptr, uint32_t(0)); });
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
return undefined;
}
// function 103837
Value w3196(const Call& c) { (void)c;   const double fl_28848 = num(c.fn->held_()[0]);  Value __28851 = c[0]; Value e_28852 = c[1]; 
return listed({listed({Value((2.0 + (num(e_28852) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_28852) * 3.6))), Value(((fl_28848 * 3.3) + 1.5))})});
}
// top3 103845
double f3198(Value X_28882, Value PY_28860, Value world_28858, double z_28864, double m3_28865) { Globals& G = *now_; 
return ({ Value t51752 = ({ const Value t51749[] = {({ const Value t51750 = world_28858; ({ const Value t51751[] = {X_28882}; invoke(t51750, NM(42), SITE(32469), t51751, uint32_t(1)); }); }), Value(z_28864)}; call(PY_28860, undefined, t51749, uint32_t(2)); }); (num(t51752) - (G.DECK_3274 * m3_28865)); });
}
// capehouse 105295
Value f3226(Value K2_29128, Value P15_29129, Value mat5_29130, Value r4_29131, double w_29132, double kind3_29133) { Globals& G = *now_; 
Value white2_29134 = ({ const Value t52072[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_29130, undefined, t52072, uint32_t(1)); }); Value th2_29135 = ({ const Value t52073[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_29130, undefined, t52073, uint32_t(1)); }); Value sh4_29136 = ({ const Value t52074[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_29130, undefined, t52074, uint32_t(1)); }); bool big4_29137 = less(get(P15_29129, NM(302), SITE(32675)), Value(3.0), 1);
(void)({ const Value t52075 = P15_29129; ({ const Value t52076[] = {Value(((-w_29132) / 2.0)), Value(0.0), Value(w_29132), Value(3.2), white2_29134}; invoke(t52075, NM(476), SITE(32676), t52076, uint32_t(5)); }); });
(void)({ const Value t52077 = P15_29129; ({ const Value t52078[] = {listed({listed({Value((((-w_29132) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_29132) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_29132 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_29132 / 2.0) + 0.4)), Value(3.0)})}), th2_29135}; invoke(t52077, NM(562), SITE(32677), t52078, uint32_t(2)); }); });
Value G22_29138 = ((kind3_29133 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_29133 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t52079(listed({Value((-1.0)), Value(1.0)})); t52079.next();) { Value d_29140 = t52079.now();
(void)({ const Value t52080 = P15_29129; ({ const Value t52081[] = {listed({listed({Value(((num(d_29140) * w_29132) / 2.0)), Value(0.0)}), listed({Value(((num(d_29140) * w_29132) / 2.0)), Value(3.2)}), listed({Value((num(d_29140) * ((w_29132 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_29140) * ((w_29132 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_29140) * ((w_29132 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_29140) * ((w_29132 / 2.0) - 1.2))), Value(3.0)})}), white2_29134}; invoke(t52080, NM(562), SITE(32678), t52081, uint32_t(2)); }); });
}
(void)({ const Value t52082 = P15_29129; ({ const Value t52083[] = {G22_29138, white2_29134}; invoke(t52082, NM(562), SITE(32679), t52083, uint32_t(2)); }); });
(void)({ const Value t52084 = P15_29129; ({ const Value t52085[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t52086[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_29130, undefined, t52086, uint32_t(1)); })}; invoke(t52084, NM(476), SITE(32680), t52085, uint32_t(5)); }); });
(void)({ const Value t52087 = P15_29129; ({ const Value t52088[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t52089[] = {K2_29128, ({ const Value t52090[] = {Value(40.0)}; call(r4_29131, undefined, t52090, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52089, uint32_t(2)); })}; invoke(t52087, NM(476), SITE(32681), t52088, uint32_t(5)); }); });
double nw_29139 = std::floor((((w_29132 / 2.0) - 3.4) / 2.4));
for (Walk t52091(listed({Value((-1.0)), Value(1.0)})); t52091.next();) { Value d_29141 = t52091.now();
{ double e_29142 = 0.0;
for (; (e_29142 < nw_29139); (e_29142 = (e_29142 + 1.0))) {
{
double x_29143 = (num(d_29141) * (4.0 + (e_29142 * 2.4)));
(void)({ const Value t52093 = P15_29129; ({ const Value t52094[] = {Value((x_29143 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t52095[] = {K2_29128, ({ const Value t52096[] = {Value(({ double t52097 = (41.0 + e_29142); (t52097 + (less(d_29141, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_29131, undefined, t52096, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52095, uint32_t(2)); })}; invoke(t52093, NM(476), SITE(32682), t52094, uint32_t(5)); }); });
if (big4_29137) {
{
(void)({ const Value t52098 = P15_29129; ({ const Value t52099[] = {Value((x_29143 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh4_29136}; invoke(t52098, NM(476), SITE(32683), t52099, uint32_t(5)); }); });
(void)({ const Value t52100 = P15_29129; ({ const Value t52101[] = {Value((x_29143 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh4_29136}; invoke(t52100, NM(476), SITE(32684), t52101, uint32_t(5)); }); });
(void)({ const Value t52102 = P15_29129; ({ const Value t52103[] = {listed({listed({listed({Value(x_29143), Value(1.0)}), listed({Value(x_29143), Value(2.5)})}), listed({listed({Value((x_29143 - 0.5)), Value(1.75)}), listed({Value((x_29143 + 0.5)), Value(1.75)})})}), white2_29134, Value(0.7)}; invoke(t52102, NM(210), SITE(32685), t52103, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t52104 = P15_29129; ({ const Value t52105[] = {Value((((-w_29132) / 2.0) - 0.8)), Value(0.0), Value((w_29132 + 1.6)), Value(0.3), ({ const Value t52106[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_29130, undefined, t52106, uint32_t(1)); })}; invoke(t52104, NM(476), SITE(32686), t52105, uint32_t(5)); }); });
return undefined;
}
// r4 108046
Value f3259(double n3_29385, Value sd_29366, Value i_29363) { Globals& G = *now_; 
return ({ const Value t52780[] = {sd_29366, Value((3320.0 + n3_29385)), i_29363}; call(G.hash_268, undefined, t52780, uint32_t(3)); });
}
// over15 109687
Value f3283(Value K2_29730, Value n3_29731, Value z_29732, Value i0_29733, Value N8_29734, Value x02_29735, Value dx_29736, Value SP_29737, Value Y_29738) { Globals& G = *now_; 
if (truthy(({ const Value t53324[] = {K2_29730, TX(646)}; call(G.either_3444, undefined, t53324, uint32_t(2)); }))) {
{
if (equal(z_29732, Value(3600.0))) {
(void)f3261(K2_29730);
}
if (truthy(({ const Value t53328 = ({ const Value t53327 = ({ const Value t53325[] = {K2_29730, TX(2234)}; call(G.either_3444, undefined, t53325, uint32_t(2)); }); truthy(t53327) ? t53327 : ({ const Value t53326[] = {K2_29730, TX(2235)}; call(G.either_3444, undefined, t53326, uint32_t(2)); }); }); !truthy(t53328) ? t53328 : element(G.WALL3_3446, z_29732); }))) {
(void)f3263(K2_29730, n3_29731, z_29732, i0_29733, N8_29734, x02_29735, dx_29736, SP_29737, Y_29738);
}
if (truthy(({ const bool t53332 = (equal(z_29732, Value(95.0)) || equal(z_29732, Value(68.0))); !t53332 ? Value(t53332) : ({ const Value t53331 = get(({ Value t53329 = get(K2_29730, NM(646), SITE(33390)); element(t53329, get(K2_29730, NM(647), SITE(33391))); }), NM(1408), SITE(33392)); truthy(t53331) ? t53331 : get(({ Value t53330 = get(K2_29730, NM(646), SITE(33393)); element(t53330, get(K2_29730, NM(649), SITE(33394))); }), NM(1408), SITE(33395)); }); }))) {
(void)f3121(K2_29730, z_29732, i0_29733, N8_29734, x02_29735, dx_29736, SP_29737, Y_29738, G.SAND2_3418);
}
if (truthy(({ const bool t53334 = equal(z_29732, Value(95.0)); !t53334 ? Value(t53334) : ({ const Value t53333[] = {K2_29730, TX(2234)}; call(G.either_3444, undefined, t53333, uint32_t(2)); }); }))) {
(void)f3268(K2_29730);
}
}
}
if (truthy(({ const bool t53338 = (equal(z_29732, Value(3600.0)) || equal(z_29732, Value(7500.0))); !t53338 ? Value(t53338) : ({ const Value t53337 = ({ const Value t53335[] = {K2_29730, TX(2185)}; call(G.either_3444, undefined, t53335, uint32_t(2)); }); truthy(t53337) ? t53337 : ({ const Value t53336[] = {K2_29730, TX(492)}; call(G.either_3444, undefined, t53336, uint32_t(2)); }); }); }))) {
(void)f3265(K2_29730, n3_29731, z_29732, i0_29733, N8_29734, x02_29735, dx_29736, SP_29737, Y_29738);
}
if (truthy(({ const Value t53339[] = {K2_29730, TX(2237)}; call(G.either_3444, undefined, t53339, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_3447, z_29732))) {
(void)f3276(K2_29730, n3_29731, z_29732, i0_29733, N8_29734, x02_29735, dx_29736, SP_29737, Y_29738);
}
if (truthy(element(G.POOLS_3449, z_29732))) {
(void)f3278(K2_29730, n3_29731, z_29732, i0_29733, N8_29734, dx_29736);
}
if (truthy(element(G.BLADES_3448, z_29732))) {
(void)f3280(K2_29730, n3_29731, z_29732, i0_29733, N8_29734, x02_29735, dx_29736, SP_29737, Y_29738);
}
if (equal(z_29732, Value(68.0))) {
(void)f3271(K2_29730);
}
}
}
if (truthy(({ const Value t53341 = ({ const Value t53340[] = {K2_29730, TX(2238)}; call(G.either_3444, undefined, t53340, uint32_t(2)); }); !truthy(t53341) ? t53341 : element(G.ROWS_2_3450, z_29732); }))) {
(void)f3281(K2_29730, n3_29731, z_29732, i0_29733, N8_29734, x02_29735, dx_29736, SP_29737, Y_29738);
}
return undefined;
}
Value w3283(const Call& c) { (void)c;  return Value(f3283(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 115077
Value w3375(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(34610)), nullptr, uint32_t(0));
}
// scene 116614
Value f3399(Value K2_30715, Value Q6_30716, Value U2_30717, Value what_30718, double X_30719, double z_30720, Value r4_30721, Value i_30722, Value kiosk2_30723) { Globals& G = *now_; 
double m3_30724 = ({ Value t55703 = get(K2_30715, NM(116), SITE(34730)); (num(t55703) / num(add(Value(z_30720), get(K2_30715, NM(587), SITE(34731))))); }); Value P15_30725 = ({ const Value t55704[] = {K2_30715, ({ const Value t55705 = K2_30715; ({ const Value t55706[] = {Value(X_30719), Value(z_30720)}; invoke(t55705, NM(592), SITE(34732), t55706, uint32_t(2)); }); }), ({ const Value t55707 = K2_30715; ({ const Value t55708[] = {add(({ const Value t55709 = Q6_30716; ({ const Value t55710[] = {Value(X_30719)}; invoke(t55709, NM(640), SITE(34733), t55710, uint32_t(1)); }); }), Value(0.3)), Value(z_30720)}; invoke(t55707, NM(593), SITE(34734), t55708, uint32_t(2)); }); }), Value(m3_30724), ({ const Value t55711 = K2_30715; ({ const Value t55712[] = {({ const Value t55713 = K2_30715; ({ const Value t55714[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_30715, NM(207), SITE(34735)), NM(65), SITE(34736))}; invoke(t55713, NM(556), SITE(34737), t55714, uint32_t(3)); }); }), Value(0.6)}; invoke(t55711, NM(555), SITE(34738), t55712, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t55704, uint32_t(5)); });
(void)({ const double t55715 = 0.8; set(get(K2_30715, NM(186), SITE(34739)), NM(290), Value(t55715), SITE(34740)); t55715; });
Value col_30727 = Value(function(w3401, "col", 1, {K2_30715}, 2));
Value E2_30728 = made(SHAPE(548), {K2_30715, Q6_30716, U2_30717, Value(X_30719), Value(z_30720), r4_30721, i_30722, get(K2_30715, NM(502), SITE(34741)), get(U2_30717, NM(1132), SITE(34742)), Value((less(get(K2_30715, NM(488), SITE(34743)), Value(6.8), 1) && less(get(K2_30715, NM(488), SITE(34744)), Value(21.2), 0))), Value(m3_30724), P15_30725, col_30727, Value(function(w3403, "who", 2, {K2_30715, Value(X_30719), Value(z_30720), Q6_30716, i_30722}, 2)), Value(function(w3404, "fig", 3, {K2_30715, Value(z_30720), Q6_30716, i_30722}, 2)), Value(function(w3405, "put", 5, {U2_30717, Value(X_30719), Value(z_30720)}, 2)), Value(function(w3407, "tree", 5, {U2_30717, Value(X_30719), Value(z_30720)}, 2)), Value(function(w3408, "kiosk", 1, {U2_30717, Value(X_30719), Value(z_30720), kiosk2_30723}, 2))});
(void)({ const Value t55716 = G.ITEMS_3671; const Value t55717 = element(t55716, what_30718); ({ const Value t55718[] = {E2_30728}; call(t55717, t55716, t55718, uint32_t(1)); }); });
return undefined;
}
// flood 117561
Value f3516(Value K2_31394, Value Q6_31395, Value U2_31396, Value X_31397, Value r4_31398) { Globals& G = *now_; 
if (truthy(get(K2_31394, NM(1720), SITE(35687)))) {
return ({ const Value t57254[] = {K2_31394, Q6_31395, TX(2330), G.flood_7807, X_31397, Value(57.6), Value((less(r4_31398, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still6_3714, undefined, t57254, uint32_t(9)); });
}
const Value t57256 = listOf(({ const Value t57255[] = {K2_31394, Q6_31395, U2_31396, X_31397, Value(57.6)}; call(G.spot3_3715, undefined, t57255, uint32_t(5)); })); Value P15_31399 = element(t57256, 0.0); Value m3_31400 = element(t57256, 1.0); Value t_31401 = element(t57256, 2.0); const Value t57257 = K2_31394; needObject(t57257); Value c2_31402 = get(t57257, NM(186), SITE(35688)); Value time_31403 = get(t57257, NM(502), SITE(35689)); double d_31404 = (less(r4_31398, Value(0.5), 0) ? 1.0 : (-1.0)); double y_31405 = 11.0;
(void)({ const Value t57258 = P15_31399; ({ const Value t57259[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_31405)})})}), ({ const Value t57260[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_31401, undefined, t57260, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_31400))))}; invoke(t57258, NM(210), SITE(35690), t57259, uint32_t(3)); }); });
(void)({ const Value t57261 = P15_31399; ({ const Value t57262[] = {Value((-1.1)), Value((y_31405 - 0.1)), Value(2.2), Value(0.7), ({ const Value t57263[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31401, undefined, t57263, uint32_t(1)); }), Value(true)}; invoke(t57261, NM(476), SITE(35691), t57262, uint32_t(6)); }); });
Value g_31406 = ({ const Value t57264 = c2_31402; ({ const Value t57265[] = {({ const Value t57266 = P15_31399; ({ const Value t57267[] = {Value(0.0)}; invoke(t57266, NM(477), SITE(35692), t57267, uint32_t(1)); }); }), ({ const Value t57268 = P15_31399; ({ const Value t57269[] = {Value(y_31405)}; invoke(t57268, NM(560), SITE(35693), t57269, uint32_t(1)); }); }), ({ const Value t57270 = P15_31399; ({ const Value t57271[] = {Value((d_31404 * 8.0))}; invoke(t57270, NM(477), SITE(35694), t57271, uint32_t(1)); }); }), ({ const Value t57272 = P15_31399; ({ const Value t57273[] = {Value(0.0)}; invoke(t57272, NM(560), SITE(35695), t57273, uint32_t(1)); }); })}; invoke(t57264, NM(301), SITE(35696), t57265, uint32_t(4)); }); });
(void)({ const Value t57274 = g_31406; ({ const Value t57275[] = {Value(0.0), ({ const Value t57276 = K2_31394; ({ const Value t57277[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t57276, NM(555), SITE(35697), t57277, uint32_t(2)); }); })}; invoke(t57274, NM(45), SITE(35698), t57275, uint32_t(2)); }); });
(void)({ const Value t57278 = g_31406; ({ const Value t57279[] = {Value(1.0), ({ const Value t57280 = K2_31394; ({ const Value t57281[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t57280, NM(555), SITE(35699), t57281, uint32_t(2)); }); })}; invoke(t57278, NM(45), SITE(35700), t57279, uint32_t(2)); }); });
(void)({ const Value t57282 = g_31406; set(c2_31402, NM(27), t57282, SITE(35701)); t57282; });
(void)({ const Value t57283 = c2_31402; invoke(t57283, NM(119), SITE(35702), nullptr, uint32_t(0)); });
(void)({ const Value t57284 = c2_31402; ({ const Value t57285[] = {({ const Value t57286 = P15_31399; ({ const Value t57287[] = {Value((-0.9))}; invoke(t57286, NM(477), SITE(35703), t57287, uint32_t(1)); }); }), ({ const Value t57288 = P15_31399; ({ const Value t57289[] = {Value(y_31405)}; invoke(t57288, NM(560), SITE(35704), t57289, uint32_t(1)); }); })}; invoke(t57284, NM(326), SITE(35705), t57285, uint32_t(2)); }); });
(void)({ const Value t57290 = c2_31402; ({ const Value t57291[] = {({ const Value t57292 = P15_31399; ({ const Value t57293[] = {Value(0.9)}; invoke(t57292, NM(477), SITE(35706), t57293, uint32_t(1)); }); }), ({ const Value t57294 = P15_31399; ({ const Value t57295[] = {Value(y_31405)}; invoke(t57294, NM(560), SITE(35707), t57295, uint32_t(1)); }); })}; invoke(t57290, NM(276), SITE(35708), t57291, uint32_t(2)); }); });
(void)({ const Value t57296 = c2_31402; ({ const Value t57297[] = {({ const Value t57298 = P15_31399; ({ const Value t57299[] = {Value(((d_31404 * 8.0) + 5.0))}; invoke(t57298, NM(477), SITE(35709), t57299, uint32_t(1)); }); }), ({ const Value t57300 = P15_31399; ({ const Value t57301[] = {Value(0.0)}; invoke(t57300, NM(560), SITE(35710), t57301, uint32_t(1)); }); })}; invoke(t57296, NM(276), SITE(35711), t57297, uint32_t(2)); }); });
(void)({ const Value t57302 = c2_31402; ({ const Value t57303[] = {({ const Value t57304 = P15_31399; ({ const Value t57305[] = {Value(((d_31404 * 8.0) - 5.0))}; invoke(t57304, NM(477), SITE(35712), t57305, uint32_t(1)); }); }), ({ const Value t57306 = P15_31399; ({ const Value t57307[] = {Value(0.0)}; invoke(t57306, NM(560), SITE(35713), t57307, uint32_t(1)); }); })}; invoke(t57302, NM(276), SITE(35714), t57303, uint32_t(2)); }); });
(void)({ const Value t57308 = c2_31402; invoke(t57308, NM(204), SITE(35715), nullptr, uint32_t(0)); });
(void)({ const Value t57309 = TX(2331); set(c2_31402, NM(27), t57309, SITE(35716)); t57309; });
for (Walk t57310(listed({Value((-0.7)), Value(0.1)})); t57310.next();) { Value x_31407 = t57310.now();
(void)({ const Value t57311 = c2_31402; ({ const Value t57312[] = {({ const Value t57313 = P15_31399; ({ const Value t57314[] = {x_31407}; invoke(t57313, NM(477), SITE(35717), t57314, uint32_t(1)); }); }), ({ const Value t57315 = P15_31399; ({ const Value t57316[] = {Value((y_31405 + 0.4))}; invoke(t57315, NM(560), SITE(35718), t57316, uint32_t(1)); }); }), Value((0.6 * num(m3_31400))), Value((0.32 * num(m3_31400)))}; invoke(t57311, NM(46), SITE(35719), t57312, uint32_t(4)); }); });
}
(void)({ const Value t57317[] = {K2_31394, ({ const Value t57318 = P15_31399; ({ const Value t57319[] = {Value(0.0)}; invoke(t57318, NM(477), SITE(35720), t57319, uint32_t(1)); }); }), ({ const Value t57320 = P15_31399; ({ const Value t57321[] = {Value((y_31405 + 0.2))}; invoke(t57320, NM(560), SITE(35721), t57321, uint32_t(1)); }); }), Value((3.4 * num(m3_31400))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_3175, undefined, t57317, uint32_t(6)); });
(void)({ const Value t57324 = ({ const Value t57322 = K2_31394; ({ const Value t57323[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t57322, NM(555), SITE(35722), t57323, uint32_t(2)); }); }); set(c2_31402, NM(27), t57324, SITE(35723)); t57324; });
{ double i_31408 = 0.0;
for (; (i_31408 < 16.0); (i_31408 = (i_31408 + 1.0))) {
{
const Value t57326 = listOf(f418(time_31403, Value(0.03), Value(i_31408), Value(19.0))); Value u_31409 = element(t57326, 0.0); Value r5_31410 = element(t57326, 1.0); double Y_31411 = (y_31405 * (1.0 - num(u_31409))); double w_31412 = (1.0 + ((1.0 - (Y_31411 / y_31405)) * 5.0));
(void)({ const Value t57327 = c2_31402; ({ const Value t57328[] = {({ const Value t57329 = P15_31399; ({ const Value t57330[] = {Value(({ double t57332 = ((d_31404 * 8.0) * num(u_31409)); (t57332 + (((num(({ const Value t57331[] = {Value(1.0)}; call(r5_31410, undefined, t57331, uint32_t(1)); })) - 0.5) * 1.6) * w_31412)); }))}; invoke(t57329, NM(477), SITE(35724), t57330, uint32_t(1)); }); }), ({ const Value t57333 = P15_31399; ({ const Value t57334[] = {Value(Y_31411)}; invoke(t57333, NM(560), SITE(35725), t57334, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t57327, NM(46), SITE(35726), t57328, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3516(const Call& c) { (void)c;  return Value(f3516(c[0], c[1], c[2], c[3], c[4])); }
// edge6 118338
Value f3585(Value K2_31931, Value Q6_31932) { Globals& G = *now_; 
const Value t58625 = K2_31931; needObject(t58625); Value X0_31933 = get(t58625, NM(498), SITE(36545)); Value X1_31934 = get(t58625, NM(499), SITE(36546)); Value world_31935 = get(t58625, NM(500), SITE(36547)); double z_31936 = 22.6;
if ((less(get(K2_31931, NM(587), SITE(36548)), Value(1.0), 0) && less(add(Value(z_31936), get(K2_31931, NM(587), SITE(36549))), Value(10.0), 1))) {
{ Box* i_31937 = box(Value(std::floor((num(X0_31933) / 13.0))));
for (bool t58626 = false;; t58626 = true) { if (t58626) { i_31937 = box(i_31937->v); (i_31937->v = Value((num(i_31937->v) + 1.0)));
 } if (!({ Value t58627 = i_31937->v; less(t58627, Value(std::ceil((num(X1_31934) / 13.0))), 2); })) break;
{
double X_31938 = (num(add(i_31937->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t58636 = ({ const bool t58633 = ((less(f3586(0.0, Q6_31932, i_31937), Value(0.5), 1) || less(Value(X_31938), add(({ const Value t58628 = Q6_31932; ({ const Value t58629[] = {Value(z_31936)}; invoke(t58628, NM(60), SITE(36550), t58629, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_31938 > (num(({ const Value t58630 = Q6_31932; ({ const Value t58631[] = {Value(z_31936)}; invoke(t58630, NM(129), SITE(36551), t58631, uint32_t(1)); }); })) - 14.0))); t58633 ? Value(t58633) : ({ const Value t58632[] = {world_31935, Value(X_31938)}; call(G.lockAt_3589, undefined, t58632, uint32_t(2)); }); }); truthy(t58636) ? t58636 : ({ const Value t58634 = get(K2_31931, NM(450), SITE(36552)); ({ const Value t58635[] = {Value(function(w3589, "", 1, {Value(X_31938)}, 2))}; invoke(t58634, NM(73), SITE(36553), t58635, uint32_t(1)); }); }); }))) {
continue;
}
Value o_31942 = get(get(K2_31931, NM(186), SITE(36554)), NM(30), SITE(36555));
(void)({ Value t58639 = get(K2_31931, NM(186), SITE(36557)); ({ const double t58638 = (num(o_31942) * (1.0 - (0.5 * num(({ const Value t58637[] = {Value((num(get(K2_31931, NM(645), SITE(36556))) / 1.6))}; call(G.clamp4_264, undefined, t58637, uint32_t(1)); }))))); set(t58639, NM(30), Value(t58638), SITE(36558)); t58638; }); });
if (equal(get(Q6_31932, NM(83), SITE(36559)), TX(2295))) {
(void)({ const Value t58640[] = {K2_31931, glue({TX(2346), Value(f3588(6.0, i_31937, Q6_31932))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t58641 = K2_31931; ({ const Value t58642[] = {Value(X_31938), Value(z_31936)}; invoke(t58641, NM(592), SITE(36560), t58642, uint32_t(2)); }); }), ({ const Value t58643 = K2_31931; ({ const Value t58644[] = {({ const Value t58645 = world_31935; ({ const Value t58646[] = {Value(X_31938)}; invoke(t58645, NM(42), SITE(36561), t58646, uint32_t(1)); }); }), Value(z_31936)}; invoke(t58643, NM(593), SITE(36562), t58644, uint32_t(2)); }); }), Value(({ Value t58647 = get(K2_31931, NM(116), SITE(36563)); (num(t58647) / num(add(Value(z_31936), get(K2_31931, NM(587), SITE(36564))))); })), Value(function(w3590, "", 1, {Value(reinterpret_cast<uint64_t>(i_31937), 0), Q6_31932}, 2))}; call(G.lay2_7772, undefined, t58640, uint32_t(9)); });
} else {
if (equal(get(Q6_31932, NM(83), SITE(36565)), TX(1992))) {
(void)({ const Value t58648[] = {K2_31931, TX(2347), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t58649 = K2_31931; ({ const Value t58650[] = {Value(X_31938), Value(z_31936)}; invoke(t58649, NM(592), SITE(36566), t58650, uint32_t(2)); }); }), ({ const Value t58651 = K2_31931; ({ const Value t58652[] = {({ const Value t58653 = world_31935; ({ const Value t58654[] = {Value(X_31938)}; invoke(t58653, NM(42), SITE(36567), t58654, uint32_t(1)); }); }), Value(z_31936)}; invoke(t58651, NM(593), SITE(36568), t58652, uint32_t(2)); }); }), Value(({ Value t58655 = get(K2_31931, NM(116), SITE(36569)); (num(t58655) / num(add(Value(z_31936), get(K2_31931, NM(587), SITE(36570))))); })), Value(function(w3591, "", 1, {}, 2))}; call(G.lay2_7772, undefined, t58648, uint32_t(9)); });
} else {
(void)({ const Value t58656[] = {K2_31931, glue({TX(2348), Value(f3588(8.0, i_31937, Q6_31932))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t58657 = K2_31931; ({ const Value t58658[] = {Value(X_31938), Value(z_31936)}; invoke(t58657, NM(592), SITE(36571), t58658, uint32_t(2)); }); }), ({ const Value t58659 = K2_31931; ({ const Value t58660[] = {({ const Value t58661 = world_31935; ({ const Value t58662[] = {Value(X_31938)}; invoke(t58661, NM(42), SITE(36572), t58662, uint32_t(1)); }); }), Value(z_31936)}; invoke(t58659, NM(593), SITE(36573), t58660, uint32_t(2)); }); }), Value(({ Value t58663 = get(K2_31931, NM(116), SITE(36574)); (num(t58663) / num(add(Value(z_31936), get(K2_31931, NM(587), SITE(36575))))); })), Value(function(w3592, "", 1, {Value(reinterpret_cast<uint64_t>(i_31937), 0), Q6_31932}, 2))}; call(G.lay2_7772, undefined, t58656, uint32_t(9)); });
}
}
(void)({ const Value t58664 = o_31942; set(get(K2_31931, NM(186), SITE(36576)), NM(30), t58664, SITE(36577)); t58664; });
}
} }
}
return undefined;
}
// tint 119194
Value w3642(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32341 = c.fn->held_()[0];  Value v_32379 = c[0]; 
return ({ const Value t59472[] = {K2_32341, ({ const Value t59473[] = {v_32379}; call(G.hexa_3772, undefined, t59473, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3757, undefined, t59472, uint32_t(3)); });
}
// function 120660
Value w3710(const Call& c) { (void)c;     Value R7_32893 = c[0]; 
return Value((!truthy(get(R7_32893, NM(487), SITE(37775))) ? 1.0 : 0.0));
}
// hi 122309
Value f3755(double X_33208, Value dx_33185, Value i0_33182, Value N8_33183, Value Y_33187) { Globals& G = *now_; 
Value u_33209 = ({ const Value t61346[] = {Value(((X_33208 / num(dx_33185)) - num(i0_33182))), Value(0.0), Value((num(N8_33183) - 1.001))}; call(G.clamp4_264, undefined, t61346, uint32_t(3)); }); double j_33210 = double(i32(num(u_33209)) | i32(0.0));
return ({ const Value t61347[] = {element(Y_33187, j_33210), element(Y_33187, (j_33210 + 1.0)), Value((num(u_33209) - j_33210))}; call(G.mix3_265, undefined, t61347, uint32_t(3)); });
}
// high4 122477
Value f3773(double v_33378, Value R6_33349, Value land2_33343, Value n3_33330, Value K2_33329, Value i0_33332) { Globals& G = *now_; 
double j_33379 = std::floor(v_33378);
return ({ const Value t61715[] = {f3774(j_33379, R6_33349, land2_33343, n3_33330, K2_33329, i0_33332), f3774((j_33379 + 1.0), R6_33349, land2_33343, n3_33330, K2_33329, i0_33332), Value((v_33378 - j_33379))}; call(G.mix3_265, undefined, t61715, uint32_t(3)); });
}
// greenboard 123509
Value f3878(Value K2_34095, Value P15_34096, double a2_34097, double b_34098, double w_34099, double h4_34100, double X_34101, Value two11_34102) { Globals& G = *now_; if (missing(two11_34102)) two11_34102 = Value(false); 
Value f3_34103 = ({ const Value t63361[] = {K2_34095}; call(G.near6_3171, undefined, t63361, uint32_t(1)); }); Value q2_34104 = ({ const Value t63362[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_34103, undefined, t63362, uint32_t(1)); }); double k_34105 = std::fabs(Jround((X_34101 / 119.0))); Value ink2_34106 = ({ const Value t63363 = K2_34095; ({ const Value t63364[] = {({ const Value t63365 = K2_34095; ({ const Value t63366[] = {({ const Value t63367 = get(K2_34095, NM(207), SITE(39214)); ({ const Value t63368[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t63367, NM(193), SITE(39215), t63368, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.5 * num(({ const Value t63369[] = {K2_34095}; call(G.eve3_3904, undefined, t63369, uint32_t(1)); }))))}; invoke(t63365, NM(556), SITE(39216), t63366, uint32_t(3)); }); }), Value(0.97)}; invoke(t63363, NM(555), SITE(39217), t63364, uint32_t(2)); }); });
(void)({ const Value t63370 = P15_34096; ({ const Value t63371[] = {Value(a2_34097), Value(b_34098), Value(w_34099), Value(h4_34100), q2_34104}; invoke(t63370, NM(476), SITE(39218), t63371, uint32_t(5)); }); });
(void)({ const Value t63372 = P15_34096; ({ const Value t63373[] = {listed({listed({listed({Value((a2_34097 + 0.12)), Value((b_34098 + 0.12))}), listed({Value(((a2_34097 + w_34099) - 0.12)), Value((b_34098 + 0.12))}), listed({Value(((a2_34097 + w_34099) - 0.12)), Value(((b_34098 + h4_34100) - 0.12))}), listed({Value((a2_34097 + 0.12)), Value(((b_34098 + h4_34100) - 0.12))}), listed({Value((a2_34097 + 0.12)), Value((b_34098 + 0.12))})})}), ink2_34106, Value(Jmax(0.8, (0.05 * num(get(P15_34096, NM(302), SITE(39219))))))}; invoke(t63372, NM(210), SITE(39220), t63373, uint32_t(3)); }); });
Value n3_34107 = element(G.EXITS_3991, Jmod(k_34105, 12.0));
(void)({ const Value t63374 = P15_34096; ({ const Value t63375[] = {n3_34107, Value((a2_34097 + (w_34099 * 0.56))), Value((b_34098 + (h4_34100 * (truthy(two11_34102) ? 0.56 : 0.42)))), Value(Jmin((h4_34100 * 0.4), ((w_34099 * 0.62) / num(lengthOf(n3_34107, SITE(39221)))))), ink2_34106}; invoke(t63374, NM(39), SITE(39222), t63375, uint32_t(5)); }); });
if (truthy(two11_34102)) {
(void)({ const Value t63376 = P15_34096; ({ const Value t63377[] = {element(G.EXITS_3991, Jmod((k_34105 + 5.0), 12.0)), Value((a2_34097 + (w_34099 * 0.56))), Value((b_34098 + (h4_34100 * 0.14))), Value(Jmin((h4_34100 * 0.3), ((w_34099 * 0.5) / 3.0))), ink2_34106}; invoke(t63376, NM(39), SITE(39223), t63377, uint32_t(5)); }); });
}
(void)({ const Value t63378 = P15_34096; ({ const Value t63379[] = {Value((a2_34097 + 0.3)), Value((b_34098 + (h4_34100 * 0.62))), Value((w_34099 * 0.16)), Value((h4_34100 * 0.24)), ({ const Value t63380 = K2_34095; ({ const Value t63381[] = {({ const Value t63382 = get(K2_34095, NM(207), SITE(39224)); ({ const Value t63383[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t63382, NM(193), SITE(39225), t63383, uint32_t(1)); }); })}; invoke(t63380, NM(555), SITE(39226), t63381, uint32_t(1)); }); })}; invoke(t63378, NM(476), SITE(39227), t63379, uint32_t(5)); }); });
(void)({ const Value t63384 = P15_34096; ({ const Value t63385[] = {Value(toStr(Value((Jmod(k_34105, 28.0) + 1.0)))), Value(((a2_34097 + 0.3) + (w_34099 * 0.08))), Value((b_34098 + (h4_34100 * 0.66))), Value((h4_34100 * 0.18)), ({ const Value t63386 = K2_34095; ({ const Value t63387[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t63386, NM(555), SITE(39228), t63387, uint32_t(1)); }); })}; invoke(t63384, NM(39), SITE(39229), t63385, uint32_t(5)); }); });
(void)({ const Value t63388 = P15_34096; ({ const Value t63389[] = {listed({listed({Value((a2_34097 + (w_34099 * 0.1))), Value((b_34098 + (h4_34100 * 0.14)))}), listed({Value((a2_34097 + (w_34099 * 0.1))), Value((b_34098 + (h4_34100 * 0.34)))}), listed({Value((a2_34097 + (w_34099 * 0.06))), Value((b_34098 + (h4_34100 * 0.34)))}), listed({Value((a2_34097 + (w_34099 * 0.12))), Value((b_34098 + (h4_34100 * 0.5)))}), listed({Value((a2_34097 + (w_34099 * 0.18))), Value((b_34098 + (h4_34100 * 0.34)))}), listed({Value((a2_34097 + (w_34099 * 0.14))), Value((b_34098 + (h4_34100 * 0.34)))}), listed({Value((a2_34097 + (w_34099 * 0.14))), Value((b_34098 + (h4_34100 * 0.14)))})}), ink2_34106, Value(false)}; invoke(t63388, NM(562), SITE(39230), t63389, uint32_t(3)); }); });
return undefined;
}
// r4 123527
Value f3881(double n3_34140, double s2_34134) { Globals& G = *now_; 
return ({ const Value t63556[] = {Value(s2_34134), Value(n3_34140), Value(71.0)}; call(G.hash_268, undefined, t63556, uint32_t(3)); });
}
// function 123817
Value w3911(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34341 = c.fn->held_()[0];  Value X_34343 = c[0]; 
return ({ Value t63961; t63961 = ({ const Value t63963 = ({ const Value t63962[] = {K2_34341, X_34343}; call(G.lookAt2_3961, undefined, t63962, uint32_t(2)); }); if (t63963.none()) goto L63960; get(t63963, NM(256), SITE(39557)); }); L63960: t63961; });
}
// rows5 129065
Value f4030(Value sc_35363, Value X_35364, Value z_35365, Value n3_35366, Value side8_35367) { Globals& G = *now_; 
Value w_35368 = get(sc_35363, NM(4), SITE(40915)); Value id_35369 = get(get(w_35368, NM(104), SITE(40916)), NM(80), SITE(40917)); Value sd_35370 = get(w_35368, NM(492), SITE(40918)); double o_35371 = (less(side8_35367, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_35372 = element(G.Z4_4160, n3_35366);
if (((!equal(id_35369, TX(560)) && !equal(id_35369, TX(509))) || less(Q6_35372, Value(3600.0), 1))) {
return null;
}
if (equal(id_35369, TX(560))) {
{
if ((less(Q6_35372, Value(900.0), 1) || less(Q6_35372, Value(68.0), 0))) {
return null;
}
Value a2_35376 = ({ const Value t66719 = w_35368; ({ const Value t66720[] = {X_35364, Value(function(w4031, "", 1, {}, 2))}; invoke(t66719, NM(267), SITE(40919), t66720, uint32_t(2)); }); });
if ((less(a2_35376, Value(0.5), 0) || less(({ const Value t66721[] = {({ Value t66724 = ({ const Value t66722[] = {sd_35370, add(Value(3500.0), n3_35366), Value(({ Value t66723 = add(X_35364, Value(o_35371)); (num(t66723) / (90.0 + (num(Q6_35372) * 0.5))); }))}; call(G.noise_269, undefined, t66722, uint32_t(3)); }); add(t66724, Value((num(a2_35376) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t66721, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_35377 = get(sc_35363, NM(614), SITE(40920)); double f3_35378 = ({ Value t66727 = ({ const Value t66725[] = {d_35377, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t66725, uint32_t(3)); }); (num(t66727) * (1.0 - num(({ const Value t66726[] = {d_35377, Value(124.0), Value(136.0)}; call(G.ease_267, undefined, t66726, uint32_t(3)); })))); });
return made(SHAPE(650), {f1150(({ const Value t66728[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_35378))}; call(G.mixc6_4162, undefined, t66728, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_35372) / 90.0))), add(Value(10.0), n3_35366)});
}
}
if (less(({ const Value t66729 = w_35368; ({ const Value t66730[] = {X_35364, Value(function(w4032, "", 1, {}, 2))}; invoke(t66729, NM(267), SITE(40921), t66730, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_35373 = less(({ const Value t66731 = w_35368; ({ const Value t66732[] = {X_35364, Value(function(w4033, "", 1, {}, 2))}; invoke(t66731, NM(267), SITE(40922), t66732, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t66733[] = {sd_35370, Value(1950.0), Value(({ double t66735 = ({ Value t66734 = add(X_35364, Value(o_35371)); (num(t66734) / num(add(Value(700.0), Q6_35372))); }); (t66735 + (num(n3_35366) * 1.7)); }))}; call(G.noise_269, undefined, t66733, uint32_t(3)); }), Value((tea2_35373 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_35374 = (tea2_35373 ? TX(1289) : element(f3073(get(sc_35363, NM(614), SITE(40923)), Value(1.0)), 0.0)); Value c2_35375 = (equal(k_35374, TX(1289)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : (equal(k_35374, TX(496)) ? listed({Value(136.0), Value(140.0), Value(116.0)}) : (equal(k_35374, TX(50)) ? listed({Value(130.0), Value(152.0), Value(88.0)}) : (equal(k_35374, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_35374, TX(2180)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)}))))));
return ((less(Q6_35372, Value(150.0), 0) && !tea2_35373) ? made(SHAPE(651), {c2_35375, Value(1.0), Value(1.0), add(Value(30.0), n3_35366)}) : made(SHAPE(652), {c2_35375, Value(1.0), Value((num(element(G.RISE3_4169, Q6_35372)) * (tea2_35373 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_35366)}));
}
// function 130012
Value w4202(const Call& c) { (void)c;   const Value C7_36418 = c.fn->held_()[0];  Value v_36439 = c[0]; Value i_36440 = c[1]; 
return Value((({ double t68422 = (0.74 * num(v_36439)); (t68422 + (0.26 * num(element(get(C7_36418, NM(186), SITE(42205)), i_36440)))); }) * 0.92));
}
// function 130217
Value w4238(const Call& c) { (void)c;   const double X_36778 = num(c.fn->held_()[0]);  Value q2_36794 = c[0]; 
return Value((std::fabs((X_36778 - num(get(q2_36794, NM(103), SITE(42583))))) < 150.0));
}
// scrub2 130277
Value w4250(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36852 = c[0]; Value out10_36853 = c[1]; Value S03_36854 = c[2]; Value S110_36855 = c[3]; Value all6_36856 = c[4]; const Value t69099 = c[5]; needObject(t69099); Value tun_36857 = get(t69099, NM(1793), SITE(42652)); Value bri_36858 = get(t69099, NM(1810), SITE(42653)); Value town2_36859 = get(t69099, NM(487), SITE(42654)); Value stops2_36860 = get(t69099, NM(1811), SITE(42655)); Value rl2_36861 = c[6]; 
Value w_36862 = get(sc_36852, NM(4), SITE(42656)); Value land2_36863 = get(sc_36852, NM(104), SITE(42657)); Value sd_36864 = get(w_36862, NM(492), SITE(42658)); Value mid6_36865 = ({ const Value t69100[] = {w_36862, Value((num(add(S03_36854, S110_36855)) / 2.0))}; call(G.shrubsAt_1502, undefined, t69100, uint32_t(2)); });
if (!truthy(mid6_36865)) {
return undefined;
}
Value keep4_36866 = ({ const Value t69109 = ({ const Value t69103 = ({ const Value t69102 = out10_36853; Value t69101 = get(t69102, NM(400), SITE(42659)); if (!truthy(t69101)) { t69101 = construct(global(NM(679), SITE(42661)), nullptr, uint32_t(0)); set(t69102, NM(400), t69101, SITE(42660)); } t69101; }); ({ const Value t69104[] = {S03_36854}; invoke(t69103, NM(75), SITE(42662), t69104, uint32_t(1)); }); }); truthy(t69109) ? t69109 : ({ const Value t69107 = ({ const Value t69105 = get(out10_36853, NM(400), SITE(42663)); ({ const Value t69106[] = {S03_36854, f4222(sc_36852, S03_36854, S110_36855)}; invoke(t69105, NM(76), SITE(42664), t69106, uint32_t(2)); }); }); ({ const Value t69108[] = {S03_36854}; invoke(t69107, NM(75), SITE(42665), t69108, uint32_t(1)); }); }); }); Value look7_36867 = ({ Value t69111 = (less(get(sc_36852, NM(613), SITE(42666)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69111, ({ const Value t69110 = get(get(sc_36852, NM(268), SITE(42667)), NM(1460), SITE(42668)); truthy(t69110) ? t69110 : TX(2); })); });
{ Box* j_36868 = box(Value(0.0)); double d_36869 = 2.6;
for (bool t69112 = false;; t69112 = true) { if (t69112) { j_36868 = box(j_36868->v); (j_36868->v = Value((num(j_36868->v) + 1.0)));
 } if (!(d_36869 < 78.0)) break;
{
double G22_36870 = ({ Value t69113 = element(mid6_36865, 0.0); (num(t69113) * (1.0 + (d_36869 * 0.035))); });
(void)(d_36869 = (d_36869 + (G22_36870 * 0.9)));
for (Walk t69114(listed({Value((-1.0)), Value(1.0)})); t69114.next();) { Value side8_36871 = t69114.now();
{ Box* i_36872 = box(Value(std::ceil((num(S03_36854) / G22_36870))));
for (bool t69115 = false;; t69115 = true) { if (t69115) { i_36872 = box(i_36872->v); (i_36872->v = Value((num(i_36872->v) + 1.0)));
 } if (!less(Value((num(i_36872->v) * G22_36870)), S110_36855, 0)) break;
{
if (less(({ const Value t69116 = get(out10_36853, NM(1806), SITE(42669)); truthy(t69116) ? t69116 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36874 = ({ double t69119 = (num(S110_36855) - 0.01); Jmin(t69119, (num(({ Value t69118 = ({ Value t69117 = i_36872->v; add(t69117, Value((double(i32(num(j_36868->v)) & i32(1.0)) * 0.5))); }); add(t69118, Value((0.55 * (num(f4251(Value(0.0), sd_36864, i_36872, j_36868, side8_36871)) - 0.5)))); })) * G22_36870)); }); double D11_36875 = ({ double t69120 = d_36869; (t69120 + ((0.55 * G22_36870) * (num(f4251(Value(1.0), sd_36864, i_36872, j_36868, side8_36871)) - 0.5))); }); Value T6_36876 = ({ const Value t69121[] = {w_36862, Value(X_36874)}; call(G.shrubsAt_1502, undefined, t69121, uint32_t(2)); });
if ((((!truthy(T6_36876) || less(Value(X_36874), S03_36854, 0)) || (D11_36875 < 2.3)) || less(f4251(Value(2.0), sd_36864, i_36872, j_36868, side8_36871), Value(0.9), 1))) {
continue;
}
if (truthy(({ const Value t69142 = ({ const Value t69136 = ({ const Value t69134 = ({ const Value t69130 = ({ const Value t69126 = ({ const Value t69122 = tun_36857; ({ const Value t69123[] = {Value(function(w4252, "", 1, {Value(X_36874)}, 2))}; invoke(t69122, NM(73), SITE(42670), t69123, uint32_t(1)); }); }); truthy(t69126) ? t69126 : ({ const Value t69124 = bri_36858; ({ const Value t69125[] = {Value(function(w4253, "", 1, {Value(X_36874)}, 2))}; invoke(t69124, NM(73), SITE(42671), t69125, uint32_t(1)); }); }); }); truthy(t69130) ? t69130 : ({ const bool t69129 = less(side8_36871, Value(0.0), 1); !t69129 ? Value(t69129) : ({ const Value t69127 = stops2_36860; ({ const Value t69128[] = {Value(function(w4254, "", 1, {Value(X_36874)}, 2))}; invoke(t69127, NM(73), SITE(42672), t69128, uint32_t(1)); }); }); }); }); truthy(t69134) ? t69134 : ({ const bool t69133 = (D11_36875 < 60.0); !t69133 ? Value(t69133) : ({ const Value t69131 = town2_36859; ({ const Value t69132[] = {Value(function(w4255, "", 1, {Value(X_36874)}, 2))}; invoke(t69131, NM(73), SITE(42673), t69132, uint32_t(1)); }); }); }); }); truthy(t69136) ? t69136 : ({ const Value t69135[] = {keep4_36866, Value(X_36874), Value(D11_36875), side8_36871}; call(G.held3_4242, undefined, t69135, uint32_t(4)); }); }); truthy(t69142) ? t69142 : Value(less(({ const Value t69141 = ({ Value t69138; t69138 = ({ const Value t69139 = get(sc_36852, NM(271), SITE(42674)); if (t69139.none()) goto L69137; ({ const Value t69140[] = {Value(X_36874), side8_36871}; invoke(t69139, NM(1500), SITE(42675), t69140, uint32_t(2)); }); }); L69137: t69138; }); truthy(t69141) ? t69141 : Value(0.0); }), Value(0.0), 1)); }))) {
continue;
}
Value p_36877 = ({ const Value t69143 = sc_36852; ({ const Value t69144[] = {Value(X_36874), out10_36853}; invoke(t69143, NM(178), SITE(42676), t69144, uint32_t(2)); }); }); Value o_36878 = add((less(side8_36871, Value(0.0), 0) ? get(p_36877, NM(1784), SITE(42677)) : get(p_36877, NM(1785), SITE(42678))), Value(D11_36875)); Value z_36879 = ({ const Value t69145 = sc_36852; ({ const Value t69146[] = {p_36877, Value((num(side8_36871) * num(o_36878)))}; invoke(t69145, NM(1807), SITE(42679), t69146, uint32_t(2)); }); }); Value h4_36880 = ({ const Value t69147 = sc_36852; ({ const Value t69148[] = {p_36877, side8_36871, o_36878, Value(X_36874)}; invoke(t69147, NM(1264), SITE(42680), t69148, uint32_t(4)); }); });
if (truthy(({ const bool t69157 = (less(({ const Value t69149 = land2_36863; ({ const Value t69150[] = {Value(X_36874), z_36879, side8_36871}; invoke(t69149, NM(599), SITE(42681), t69150, uint32_t(3)); }); }), Value(1.4), 1) || !equal(({ const Value t69151 = sc_36852; ({ const Value t69152[] = {Value(X_36874), z_36879, h4_36880}; invoke(t69151, NM(1592), SITE(42682), t69152, uint32_t(3)); }); }), null)); t69157 ? Value(t69157) : ({ const Value t69156 = ({ const bool t69153 = less(side8_36871, Value(0.0), 0); !t69153 ? Value(t69153) : lengthOf(rl2_36861, SITE(42683)); }); !truthy(t69156) ? t69156 : Value(less(({ const Value t69154 = get(sc_36852, NM(342), SITE(42684)); ({ const Value t69155[] = {rl2_36861, Value(X_36874), add(Value(30.0), o_36878)}; invoke(t69154, NM(530), SITE(42685), t69155, uint32_t(3)); }); }), Value(3.0), 0)); }); }))) {
continue;
}
double hx7_36881 = (num(({ const Value t69158 = sc_36852; ({ const Value t69159[] = {({ const Value t69160 = sc_36852; ({ const Value t69161[] = {Value((X_36874 + 2.0)), out10_36853}; invoke(t69160, NM(178), SITE(42686), t69161, uint32_t(2)); }); }), side8_36871, o_36878, Value((X_36874 + 2.0))}; invoke(t69158, NM(1264), SITE(42687), t69159, uint32_t(4)); }); })) - num(h4_36880)); double hd_36882 = (num(({ const Value t69162 = sc_36852; ({ const Value t69163[] = {p_36877, side8_36871, add(o_36878, Value(2.0)), Value(X_36874)}; invoke(t69162, NM(1264), SITE(42688), t69163, uint32_t(4)); }); })) - num(h4_36880));
if ((Jhypot(hx7_36881, hd_36882) > 1.3)) {
continue;
}
Value u_36883 = f4251(Value(4.0), sd_36864, i_36872, j_36868, side8_36871); Value q2_36884 = ({ const Value t69164 = element(T6_36876, 1.0); ({ const Value t69165[] = {Value(function(w4256, "", 1, {u_36883}, 2))}; invoke(t69164, NM(208), SITE(42689), t69165, uint32_t(1)); }); });
if (((D11_36875 < 7.0) && less(element(q2_36884, 3.0), Value(2.3), 1))) {
continue;
}
(void)({ Value t69167 = get(sc_36852, NM(268), SITE(42690)); Value t69168 = element(q2_36884, 0.0); Value t69169 = ({ const Value t69166[] = {element(q2_36884, 2.0), element(q2_36884, 3.0), f4251(Value(5.0), sd_36864, i_36872, j_36868, side8_36871)}; call(G.mix3_265, undefined, t69166, uint32_t(3)); }); Value t69170 = Value(function(w4257, "", 1, {sd_36864, Value(reinterpret_cast<uint64_t>(i_36872), 0), Value(reinterpret_cast<uint64_t>(j_36868), 0), side8_36871}, 2)); f4226(out10_36853, all6_36856, t69167, p_36877, side8_36871, o_36878, Value(X_36874), h4_36880, (hx7_36881 * 0.8), (hd_36882 * 0.8), t69168, t69169, Value(0.03), t69170, num(i_36872->v), look7_36867, Value(0.0), Value(true), Value((D11_36875 < 17.0))); });
}
} }
}
}
} }
return undefined;
}
// r4 130346
Value f4262(double e_36945, Value sd_36927, Value P15_36932, Box* i_36939) { Globals& G = *now_; 
return ({ const Value t69326[] = {sd_36927, Value((1850.0 + e_36945)), ({ double t69327 = (num(get(P15_36932, NM(495), SITE(42801))) * 64.0); add(Value(t69327), i_36939->v); })}; call(G.hash_268, undefined, t69326, uint32_t(3)); });
}
// fan 132362
Value f4422(Value c2_38258, double n3_38259, double frame5_38260_p, Value tone3_38261, Value set8_38262) { Globals& G = *now_; Box* frame5_38260 = box(Value(frame5_38260_p)); if (missing(tone3_38261)) tone3_38261 = Value(function(w4423, "tone3", 1, {}, 2)); if (missing(set8_38262)) set8_38262 = null; 
Value q2_38264 = (truthy(({ const Value t71349 = set8_38262; !truthy(t71349) ? t71349 : element(G.MIX2_4370, set8_38262); })) ? ({ const Value t71348[] = {set8_38262, Value(n3_38259)}; call(G.of2_4372, undefined, t71348, uint32_t(2)); }) : null); Value HAS__38265 = (truthy(q2_38264) ? get(q2_38264, NM(84), SITE(43956)) : element(G.HAS2_4366, n3_38259));
if ((equal(frame5_38260->v, Value(3.0)) && (equal(HAS__38265, TX(250)) || equal(HAS__38265, TX(76))))) {
(void)(frame5_38260->v = Value(1.0));
}
Value worn0_38266 = (truthy(q2_38264) ? get(q2_38264, NM(729), SITE(43957)) : TX(2577)); Value does_38267 = (truthy(q2_38264) ? get(q2_38264, NM(1833), SITE(43958)) : ({ const Value t71350 = element(G.HOME5_4375, n3_38259); truthy(t71350) ? t71350 : TX(1413); }));
Value skins_38271 = (truthy(q2_38264) ? get(q2_38264, NM(123), SITE(43959)) : G.SKIN6_4362); Value skin4_38272 = (truthy(q2_38264) ? element(skins_38271, ({ double t71351 = double(i32((num(f4427(1.0, n3_38259)) * 97.0)) | i32(0.0)); Jmod(t71351, num(lengthOf(skins_38271, SITE(43960)))); })) : ({ Value t71352 = G.SKIN6_4362; element(t71352, double(i32((num(f4427(1.0, n3_38259)) * 5.0)) | i32(0.0))); })); bool dark5_38273 = less(element(skin4_38272, 0.0), Value(190.0), 0); Value hair_38274 = (truthy(({ Value t71358; t71358 = ({ const Value t71359 = q2_38264; if (t71359.none()) goto L71357; get(t71359, NM(456), SITE(43963)); }); L71357: t71358; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t71356 = G.HAIR4_4363; element(t71356, (truthy(q2_38264) ? ((dark5_38273 || ({ Value t71354 = get(q2_38264, NM(123), SITE(43961)); equal(t71354, get(G.FROM_4369, NM(1408), SITE(43962))); })) ? Value((less(f4427(2.0, n3_38259), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t71353 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t71353, double(i32((num(f4427(2.0, n3_38259)) * 5.0)) | i32(0.0))); })) : (less(element(skin4_38272, 0.0), Value(160.0), 0) ? ({ Value t71355 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t71355, double(i32((num(f4427(2.0, n3_38259)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4427(2.0, n3_38259)) * 6.0)) | i32(0.0)))))); })); Value top3_38275 = (truthy(q2_38264) ? get(q2_38264, NM(60), SITE(43964)) : element(G.TOP7_4365, n3_38259)); Value legs_38276 = (equal(worn0_38266, TX(2578)) ? skin4_38272 : (truthy(q2_38264) ? get(q2_38264, NM(129), SITE(43965)) : ({ Value t71360 = G.LEGS6_4364; element(t71360, double(i32((num(f4427(3.0, n3_38259)) * 4.0)) | i32(0.0))); }))); bool up6_38277 = (less(frame5_38260->v, Value(0.0), 1) && !equal(does_38267, TX(2579))); Value has10_38278 = HAS__38265; double big4_38279 = (truthy(({ Value t71363; t71363 = ({ const Value t71364 = q2_38264; if (t71364.none()) goto L71362; get(t71364, NM(455), SITE(43966)); }); L71362: t71363; })) ? 0.74 : ({ double t71361 = (0.94 + (0.1 * num(f4427(4.0, n3_38259)))); (t71361 * (equal(has10_38278, TX(2580)) ? 0.9 : 1.0)); })); Value L5_38280 = Value(array()); bool fem_38281 = (truthy(q2_38264) ? (!!truthy(({ Value t71365 = G.FEM_4374; element(t71365, get(q2_38264, NM(729), SITE(43967))); })) || ((!truthy(get(q2_38264, NM(456), SITE(43968))) && !truthy(get(q2_38264, NM(255), SITE(43969)))) && less(f4427(5.0, n3_38259), Value(0.3), 0))) : less(f4427(5.0, n3_38259), Value(0.42), 0)); double d_38282 = (equal(frame5_38260->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_38283 = (truthy(q2_38264) ? get(q2_38264, NM(729), SITE(43970)) : TX(2577));
double hip_38287 = (up6_38277 ? 0.86 : 0.46); double sh4_38288 = (hip_38287 + 0.54); double head6_38289 = (sh4_38288 + 0.23); double lean6_38290 = (up6_38277 ? ((0.05 * d_38282) * (less(frame5_38260->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_38292 = (equal(worn4_38283, TX(2581)) ? skin4_38272 : top3_38275);
Value hand7_38293 = Value(array());
if ((equal(has10_38278, TX(250)) && up6_38277)) {
{
double x02_38324 = ((0.27 * d_38282) + lean6_38290); double y02_38325 = (head6_38289 + 0.1); double y12_38326 = (head6_38289 + 0.5); Value q0_38327 = (truthy(q2_38264) ? get(q2_38264, NM(220), SITE(43971)) : element(G.CLOTH6_4367, n3_38259));
(void)({ Value t71366 = listed({listed({Value((x02_38324 * 0.8)), Value((y02_38325 - 0.1))}), listed({Value(x02_38324), Value(y12_38326)})}); f4428(t71366, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L5_38280); });

if (equal(q0_38327, TX(2582))) {
{ double i_38331 = 0.0;
for (; (i_38331 < 4.0); (i_38331 = (i_38331 + 1.0))) {
{ double j_38332 = 0.0;
for (; (j_38332 < 3.0); (j_38332 = (j_38332 + 1.0))) {
(void)({ Value t71374 = listed({({ double t71369 = (i_38331 / 4.0); f4433(t71369, (j_38332 / 3.0), x02_38324, d_38282, y12_38326, frame5_38260); }), ({ double t71370 = ((i_38331 + 1.0) / 4.0); f4433(t71370, (j_38332 / 3.0), x02_38324, d_38282, y12_38326, frame5_38260); }), ({ double t71371 = ((i_38331 + 1.0) / 4.0); f4433(t71371, ((j_38332 + 1.0) / 3.0), x02_38324, d_38282, y12_38326, frame5_38260); }), ({ double t71372 = (i_38331 / 4.0); f4433(t71372, ((j_38332 + 1.0) / 3.0), x02_38324, d_38282, y12_38326, frame5_38260); })}); f4430(t71374, (truthy(Jmod(({ double t71373 = i_38331; (t71373 + j_38332); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L5_38280); });
} }
} }
} else {
(void)f4430(listed({f4433(0.0, 0.0, x02_38324, d_38282, y12_38326, frame5_38260), f4433(0.33, 0.0, x02_38324, d_38282, y12_38326, frame5_38260), f4433(0.66, 0.0, x02_38324, d_38282, y12_38326, frame5_38260), f4433(1.0, 0.0, x02_38324, d_38282, y12_38326, frame5_38260), f4433(1.0, 1.0, x02_38324, d_38282, y12_38326, frame5_38260), f4433(0.66, 1.0, x02_38324, d_38282, y12_38326, frame5_38260), f4433(0.33, 1.0, x02_38324, d_38282, y12_38326, frame5_38260), f4433(0.0, 1.0, x02_38324, d_38282, y12_38326, frame5_38260)}), q0_38327, L5_38280);
}
}
}
if (equal(has10_38278, TX(2583))) {
{
double x02_38333 = 0.12; double y02_38334 = (head6_38289 + 0.2); double r4_38335 = 0.42; Value col_38336 = get(q2_38264, NM(129), SITE(43972));
(void)({ Value t71375 = listed({listed({Value(0.24), Value((hip_38287 + 0.32))}), listed({Value((x02_38333 + 0.03)), Value((y02_38334 + 0.24))})}); f4428(t71375, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L5_38280); });
{ double i_38337 = 0.0;
for (; (i_38337 < 6.0); (i_38337 = (i_38337 + 1.0))) {
{
double a2_38338 = (i_38337 / 6.0); double b_38339 = ((i_38337 + 1.0) / 6.0);
(void)({ Value t71377 = listed({f4434(a2_38338, (0.12 - (0.1 * double(i32(i_38337) & i32(1.0)))), x02_38333, r4_38335, y02_38334), f4434(b_38339, (0.12 - (0.1 * double(i32(i_38337) & i32(1.0)))), x02_38333, r4_38335, y02_38334), f4434(b_38339, 1.0, x02_38333, r4_38335, y02_38334), f4434(a2_38338, 1.0, x02_38333, r4_38335, y02_38334)}); f4430(t71377, (truthy(double(i32(i_38337) & i32(1.0))) ? col_38336 : f4425(col_38336, 0.84)), L5_38280); });
}
} }
}
}
if (up6_38277) {
{
for (Walk t71378(listed({Value((-1.0)), Value(1.0)})); t71378.next();) { Value s2_38343 = t71378.now();
{
(void)f4428(listed({listed({Value((num(s2_38343) * 0.09)), Value(hip_38287)}), listed({Value((num(s2_38343) * 0.1)), Value(((equal(worn4_38283, TX(2584)) || equal(worn4_38283, TX(765))) ? 0.42 : 0.04))})}), 0.15, legs_38276, L5_38280);
if ((equal(worn4_38283, TX(2584)) || equal(worn4_38283, TX(765)))) {
(void)f4428(listed({listed({Value((num(s2_38343) * 0.1)), Value(0.4)}), listed({Value((num(s2_38343) * 0.1)), Value(0.06)})}), 0.09, skin4_38272, L5_38280);
}
(void)({ Value t71380 = listed({listed({Value((num(s2_38343) * 0.11)), Value(0.03)}), listed({Value((num(s2_38343) * 0.14)), Value(0.03)})}); f4428(t71380, 0.09, (truthy(({ const Value t71379 = q2_38264; !truthy(t71379) ? t71379 : Value(dark5_38273); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L5_38280); });
}
}
}
} else {
for (Walk t71381(listed({Value((-1.0)), Value(1.0)})); t71381.next();) { Value s2_38344 = t71381.now();
(void)f4428(listed({listed({Value((num(s2_38344) * 0.1)), Value((hip_38287 - 0.02))}), listed({Value((num(s2_38344) * 0.12)), Value(0.04)})}), 0.16, legs_38276, L5_38280);
}
}
if (equal(worn4_38283, TX(2584))) {
(void)f4430(listed({listed({Value((-0.2)), Value((hip_38287 + 0.02))}), listed({Value(0.2), Value((hip_38287 + 0.02))}), listed({Value(0.22), Value((up6_38277 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_38277 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_38277 ? 0.46 : 0.14))})}), legs_38276, L5_38280);
}
if (truthy(element(G.LONG6_4373, worn4_38283))) {
{
Value k_38345 = (equal(worn4_38283, TX(2585)) ? top3_38275 : (equal(worn4_38283, TX(2578)) ? top3_38275 : legs_38276)); double w0_38346 = (equal(worn4_38283, TX(2578)) ? 0.3 : 0.24); double y02_38347 = ((equal(worn4_38283, TX(2578)) && up6_38277) ? 0.4 : 0.05);
(void)f4430(listed({listed({Value((-0.18)), Value((hip_38287 + 0.06))}), listed({Value(0.18), Value((hip_38287 + 0.06))}), listed({Value(w0_38346), Value(y02_38347)}), listed({Value((-w0_38346)), Value(y02_38347)})}), k_38345, L5_38280);
if (!equal(worn4_38283, TX(2578))) {
{
(void)({ Value t71382 = listed({listed({Value(((-w0_38346) + 0.005)), Value((y02_38347 + 0.09))}), listed({Value((w0_38346 - 0.005)), Value((y02_38347 + 0.09))}), listed({Value(w0_38346), Value(y02_38347)}), listed({Value((-w0_38346)), Value(y02_38347)})}); f4430(t71382, f4425((equal(worn4_38283, TX(2586)) ? get(q2_38264, NM(60), SITE(43973)) : get(q2_38264, NM(129), SITE(43974))), 0.95), L5_38280); });
if ((equal(worn4_38283, TX(2586)) || equal(worn4_38283, TX(2587)))) {
{
for (Walk t71383(listed({Value(0.36), Value(0.62)})); t71383.next();) { Value y_38348 = t71383.now();
if (less(y_38348, Value(hip_38287), 0)) {
(void)({ Value t71384 = listed({listed({Value(((-0.19) - (0.04 * (hip_38287 - num(y_38348))))), Value(((num(y_38348) * hip_38287) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_38287 - num(y_38348))))), Value(((num(y_38348) * hip_38287) / 0.86))})}); f4428(t71384, 0.025, (equal(worn4_38283, TX(2586)) ? get(G.HUE3_4368, NM(1834), SITE(43975)) : get(q2_38264, NM(60), SITE(43976))), L5_38280); });
}
}
}
}
}
} else {
(void)({ Value t71385 = listed({listed({Value((-0.17)), Value((hip_38287 + 0.1))}), listed({Value(0.17), Value((hip_38287 + 0.1))})}); f4428(t71385, 0.05, get(q2_38264, NM(129), SITE(43977)), L5_38280); });
}
if ((y02_38347 > 0.2)) {
for (Walk t71386(listed({Value((-1.0)), Value(1.0)})); t71386.next();) { Value s2_38349 = t71386.now();
(void)f4428(listed({listed({Value((num(s2_38349) * 0.1)), Value(y02_38347)}), listed({Value((num(s2_38349) * 0.11)), Value(0.06)})}), 0.08, skin4_38272, L5_38280);
}
}
}
}
Value blouse_38295 = (equal(worn4_38283, TX(2585)) ? get(q2_38264, NM(129), SITE(43978)) : (equal(worn4_38283, TX(2586)) ? get(q2_38264, NM(60), SITE(43979)) : top3_38275));
(void)f4430(listed({listed({Value((-0.17)), Value((hip_38287 - 0.05))}), listed({Value(0.17), Value((hip_38287 - 0.05))}), listed({Value((0.22 + f4431(sh4_38288, lean6_38290, hip_38287))), Value(sh4_38288)}), listed({Value((0.1 + f4431(sh4_38288, lean6_38290, hip_38287))), Value((sh4_38288 + 0.06))}), listed({Value(((-0.1) + f4431(sh4_38288, lean6_38290, hip_38287))), Value((sh4_38288 + 0.06))}), listed({Value(((-0.22) + f4431(sh4_38288, lean6_38290, hip_38287))), Value(sh4_38288)})}), blouse_38295, L5_38280);
if ((equal(worn4_38283, TX(2588)) || equal(worn4_38283, TX(2589)))) {
{
double y_38350 = (up6_38277 ? (hip_38287 - 0.36) : 0.16);
(void)f4430(listed({listed({Value((-0.17)), Value((hip_38287 + 0.04))}), listed({Value(0.17), Value((hip_38287 + 0.04))}), listed({Value(0.22), Value(y_38350)}), listed({Value((-0.22)), Value(y_38350)})}), top3_38275, L5_38280);
(void)({ Value t71387 = listed({listed({Value(0.0), Value((sh4_38288 + 0.02))}), listed({Value(0.0), Value((sh4_38288 - 0.2))})}); f4428(t71387, 0.022, f4425(top3_38275, 0.7), L5_38280); });
}
}
if (equal(worn4_38283, TX(2590))) {
{
(void)({ Value t71388 = listed({listed({Value(0.0), Value((sh4_38288 + 0.02))}), listed({Value(0.0), Value((hip_38287 - 0.02))})}); f4428(t71388, 0.024, f4425(top3_38275, 0.55), L5_38280); });
(void)({ Value t71389 = listed({listed({Value((-0.17)), Value((hip_38287 + 0.02))}), listed({Value(0.17), Value((hip_38287 + 0.02))})}); f4428(t71389, 0.05, f4425(top3_38275, 0.8), L5_38280); });
}
}
if (equal(worn4_38283, TX(2591))) {
{
(void)({ Value t71390 = listed({listed({Value((-0.15)), Value((sh4_38288 - 0.02))}), listed({Value(0.15), Value((sh4_38288 - 0.02))}), listed({Value(0.17), Value((sh4_38288 + 0.1))}), listed({Value((-0.17)), Value((sh4_38288 + 0.1))})}); f4430(t71390, f4425(top3_38275, 0.8), L5_38280); });
(void)({ Value t71391 = listed({listed({Value((-0.1)), Value((hip_38287 + 0.14))}), listed({Value(0.1), Value((hip_38287 + 0.14))})}); f4428(t71391, 0.1, f4425(top3_38275, 0.86), L5_38280); });
}
}
if (equal(worn4_38283, TX(765))) {
{
(void)({ Value t71392 = listed({listed({Value(0.0), Value(sh4_38288)}), listed({Value(0.0), Value((hip_38287 + 0.22))})}); f4428(t71392, 0.05, get(q2_38264, NM(129), SITE(43980)), L5_38280); });
}
}
if (truthy(({ const Value t71394 = ({ const bool t71393 = equal(worn4_38283, TX(2577)); !t71393 ? Value(t71393) : q2_38264; }); !truthy(t71394) ? t71394 : Value(less(f4427(8.0, n3_38259), Value(0.5), 0)); }))) {
(void)({ Value t71395 = listed({listed({Value(0.0), Value((sh4_38288 + 0.02))}), listed({Value(0.0), Value(hip_38287)})}); f4428(t71395, 0.018, f4425(top3_38275, 0.72), L5_38280); });
}
if (equal(worn4_38283, TX(2585))) {
{
(void)f4430(listed({listed({Value(0.18), Value(hip_38287)}), listed({Value(0.05), Value((hip_38287 - 0.02))}), listed({Value(((-0.21) + f4431(sh4_38288, lean6_38290, hip_38287))), Value((sh4_38288 - 0.04))}), listed({Value(((-0.17) + f4431(sh4_38288, lean6_38290, hip_38287))), Value((sh4_38288 + 0.05))}), listed({Value(((-0.05) + f4431(sh4_38288, lean6_38290, hip_38287))), Value((sh4_38288 + 0.05))})}), top3_38275, L5_38280);
(void)({ Value t71396 = listed({listed({Value(0.12), Value(hip_38287)}), listed({Value(((-0.12) + f4431(sh4_38288, lean6_38290, hip_38287))), Value((sh4_38288 + 0.02))})}); f4428(t71396, 0.025, get(q2_38264, NM(129), SITE(43981)), L5_38280); });
}
}
if (equal(worn4_38283, TX(2589))) {
{
(void)({ Value t71397 = listed({listed({Value((-0.13)), Value((sh4_38288 - 0.3))}), listed({Value((-0.12)), Value(sh4_38288)}), listed({Value(0.0), Value((sh4_38288 - 0.08))}), listed({Value(0.12), Value(sh4_38288)}), listed({Value(0.13), Value((sh4_38288 - 0.3))})}); f4428(t71397, 0.055, get(q2_38264, NM(129), SITE(43982)), L5_38280); });
}
}
if (equal(has10_38278, TX(2583))) {
{
(void)f4432(1.0, 0.29, (sh4_38288 - 0.22), 0.22, (hip_38287 + 0.36), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432((-1.0), (-0.27), (sh4_38288 - 0.3), (-0.1), (hip_38287 + 0.04), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
}
} else {
if (equal(has10_38278, TX(2580))) {
{
(void)f4432((-1.0), (-0.27), (sh4_38288 - 0.1), (-0.12), (sh4_38288 + 0.02), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432(1.0, 0.27, (sh4_38288 - 0.1), 0.12, (sh4_38288 + 0.02), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
}
} else {
if (!up6_38277) {
{
if (equal(has10_38278, TX(2592))) {
{
(void)f4432((-1.0), (-0.24), (sh4_38288 - 0.28), (-0.06), (sh4_38288 - 0.02), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432(1.0, 0.24, (sh4_38288 - 0.28), 0.06, (sh4_38288 - 0.02), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
}
} else {
if ((equal(has10_38278, TX(199)) || equal(has10_38278, TX(1958)))) {
{
(void)f4432((-1.0), (-0.27), (sh4_38288 - 0.3), (-0.1), (hip_38287 + 0.04), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432(1.0, 0.27, (sh4_38288 - 0.26), 0.11, (sh4_38288 - 0.1), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
const Value t71398 = listOf(element(hand7_38293, 1.0)); Value x_38351 = element(t71398, 0.0); Value y_38352 = element(t71398, 1.0);
if (equal(has10_38278, TX(199))) {
(void)({ Value t71399 = listed({listed({Value((num(x_38351) - 0.045)), add(y_38352, Value(0.03))}), listed({add(x_38351, Value(0.045)), add(y_38352, Value(0.03))}), listed({add(x_38351, Value(0.05)), add(y_38352, Value(0.13))}), listed({Value((num(x_38351) - 0.05)), add(y_38352, Value(0.13))})}); f4430(t71399, listed({Value(176.0), Value(112.0), Value(62.0)}), L5_38280); });
} else {
(void)({ Value t71400 = listed({listed({Value((num(x_38351) - 0.02)), y_38352}), listed({add(x_38351, Value(0.02)), y_38352}), listed({add(x_38351, Value(0.16)), add(y_38352, Value(0.16))}), listed({x_38351, add(y_38352, Value(0.22))}), listed({Value((num(x_38351) - 0.16)), add(y_38352, Value(0.16))})}); f4430(t71400, get(q2_38264, NM(129), SITE(43983)), L5_38280); });
}
}
} else {
if (truthy(({ const bool t71401 = less(f4427(9.0, n3_38259), Value(0.3), 0); !t71401 ? Value(t71401) : q2_38264; }))) {
{
(void)f4428(listed({listed({Value((-0.19)), Value((sh4_38288 - 0.06))}), listed({Value((-0.25)), Value((sh4_38288 - 0.28))}), listed({Value(0.1), Value((sh4_38288 - 0.24))})}), 0.1, sleeve2_38292, L5_38280);
(void)({ Value t71402 = listed({listed({Value(0.19), Value((sh4_38288 - 0.06))}), listed({Value(0.25), Value((sh4_38288 - 0.3))}), listed({Value((-0.08)), Value((sh4_38288 - 0.2))})}); f4428(t71402, 0.1, f4425(sleeve2_38292, 0.92), L5_38280); });
}
} else {
{
(void)f4432((-1.0), (-0.27), (sh4_38288 - 0.3), (-0.1), (hip_38287 + 0.04), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432(1.0, 0.27, (sh4_38288 - 0.3), 0.1, (hip_38287 + 0.04), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
}
}
}
}
}
} else {
if ((equal(does_38267, TX(2593)) && !((equal(has10_38278, TX(250)) || equal(has10_38278, TX(295))) || equal(has10_38278, TX(76))))) {
{
double o_38353 = (less(f4427(10.0, n3_38259), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4432(o_38353, ((o_38353 * 0.3) + (0.04 * d_38282)), (sh4_38288 + 0.13), ((o_38353 * 0.25) + (0.1 * d_38282)), (head6_38289 + 0.24), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432((-o_38353), ((-o_38353) * 0.28), (sh4_38288 - 0.26), ((-o_38353) * 0.13), (equal(frame5_38260->v, Value(3.0)) ? (sh4_38288 - 0.06) : (hip_38287 + 0.08)), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
}
} else {
if ((equal(does_38267, TX(925)) && less(frame5_38260->v, Value(3.0), 0))) {
{
(void)f4432(1.0, 0.3, (sh4_38288 + 0.0), 0.47, ((sh4_38288 + 0.06) + (0.03 * d_38282)), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432((-1.0), (-0.28), (sh4_38288 - 0.26), (-0.14), (hip_38287 + 0.06), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
}
} else {
if ((equal(frame5_38260->v, Value(3.0)) || equal(does_38267, TX(1428)))) {
{
if (equal(has10_38278, TX(295))) {
{
(void)f4432((-1.0), (-0.32), (sh4_38288 + 0.12), (-0.3), (head6_38289 + 0.24), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432(1.0, 0.32, (sh4_38288 + 0.12), 0.3, (head6_38289 + 0.24), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
}
} else {
{
double w_38354 = (equal(frame5_38260->v, Value(1.0)) ? 0.13 : 0.05); double y_38355 = ((equal(does_38267, TX(1428)) && less(frame5_38260->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4432((-1.0), (-0.3), (sh4_38288 - 0.14), (-w_38354), (sh4_38288 + y_38355), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432(1.0, 0.3, (sh4_38288 - 0.14), w_38354, (sh4_38288 + y_38355), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
}
}
}
} else {
if (equal(has10_38278, TX(295))) {
{
(void)f4432((-1.0), ((-0.3) + (0.05 * d_38282)), (sh4_38288 + 0.14), ((-0.3) + (0.09 * d_38282)), (head6_38289 + 0.2), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432(1.0, (0.3 + (0.05 * d_38282)), (sh4_38288 + 0.14), (0.3 + (0.09 * d_38282)), (head6_38289 + 0.2), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
}
} else {
if ((equal(has10_38278, TX(250)) || equal(has10_38278, TX(76)))) {
{
(void)f4432(d_38282, (0.3 * d_38282), (sh4_38288 + 0.12), ((0.23 * d_38282) + lean6_38290), (head6_38289 + 0.14), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432((-d_38282), ((-0.29) * d_38282), (sh4_38288 - 0.24), ((-0.22) * d_38282), (hip_38287 + 0.1), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
}
} else {
{
double k_38356 = (truthy(({ Value t71404; t71404 = ({ const Value t71405 = q2_38264; if (t71405.none()) goto L71403; get(t71405, NM(455), SITE(43984)); }); L71403: t71404; })) ? 0.8 : 1.0);
(void)f4432((-1.0), ((-0.31) + (0.05 * d_38282)), (sh4_38288 + (0.16 * k_38356)), ((-0.27) + (0.12 * d_38282)), (head6_38289 + (0.26 * k_38356)), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
(void)f4432(1.0, (0.31 + (0.05 * d_38282)), (sh4_38288 + (0.16 * k_38356)), (0.27 + (0.12 * d_38282)), (head6_38289 + (0.26 * k_38356)), sh4_38288, sleeve2_38292, worn4_38283, top3_38275, skin4_38272, hand7_38293, lean6_38290, hip_38287, L5_38280, n3_38259);
}
}
}
}
}
}
}
}
}
if ((equal(has10_38278, TX(295)) && up6_38277)) {
{
const Value t71406 = listOf(hand7_38293); Value a2_38357 = element(t71406, 0.0); Value b_38358 = element(t71406, 1.0); Value q1_38359 = element(G.CLOTH6_4367, n3_38259);
{ double i_38360 = 0.0;
for (; (i_38360 < 6.0); (i_38360 = (i_38360 + 1.0))) {
{
double u_38361 = (i_38360 / 6.0); double v_38362 = ((i_38360 + 1.0) / 6.0);
(void)({ Value t71408 = listed({listed({f4436(u_38361, a2_38357, b_38358), Value((f4435(u_38361, a2_38357, b_38358) + 0.06))}), listed({f4436(v_38362, a2_38357, b_38358), Value((f4435(v_38362, a2_38357, b_38358) + 0.06))}), listed({f4436(v_38362, a2_38357, b_38358), Value((f4435(v_38362, a2_38357, b_38358) - 0.06))}), listed({f4436(u_38361, a2_38357, b_38358), Value((f4435(u_38361, a2_38357, b_38358) - 0.06))})}); f4430(t71408, (truthy(Jmod(i_38360, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_38359), L5_38280); });
}
} }
}
} else {
if (equal(has10_38278, TX(295))) {
(void)({ Value t71409 = listed({listed({Value((-0.09)), Value((sh4_38288 + 0.05))}), listed({Value(0.0), Value((sh4_38288 - 0.02))}), listed({Value(0.09), Value((sh4_38288 + 0.05))})}); f4428(t71409, 0.08, element(G.CLOTH6_4367, n3_38259), L5_38280); });
}
}
if (equal(has10_38278, TX(2580))) {
{
double y_38367 = (sh4_38288 + 0.1); Value t_38368 = element(listed({get(q2_38264, NM(129), SITE(43985)), get(G.HUE3_4368, NM(1835), SITE(43986)), get(G.HUE3_4368, NM(1027), SITE(43987))}), Jmod(n3_38259, 3.0)); double w_38369 = (less(frame5_38260->v, Value(0.0), 1) ? 1.0 : 0.0); double H7_38370 = (head6_38289 + 0.29);
(void)f4430(listed({listed({Value((-0.12)), Value(y_38367)}), listed({Value(0.12), Value(y_38367)}), listed({Value(0.13), Value((H7_38370 - 0.1))}), listed({Value((-0.13)), Value((H7_38370 - 0.1))})}), t_38368, L5_38280);
for (Walk t71410(listed({Value((-1.0)), Value(1.0)})); t71410.next();) { Value e_38371 = t71410.now();
{
double hy2_38372 = (truthy(w_38369) ? ((H7_38370 + 0.15) + ((0.05 * num(e_38371)) * d_38282)) : (less(e_38371, Value(0.0), 1) ? (head6_38289 + 0.08) : (H7_38370 - 0.02)));
(void)f4428(listed({listed({Value((num(e_38371) * 0.11)), Value((H7_38370 - 0.13))}), listed({Value((num(e_38371) * 0.22)), Value((H7_38370 - (truthy(w_38369) ? 0.04 : 0.16)))}), listed({Value((num(e_38371) * (truthy(w_38369) ? 0.21 : (less(e_38371, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_38372)})}), 0.06, skin4_38272, L5_38280);
}
}
(void)f4429(0.0, H7_38370, 0.09, 0.105, skin4_38272, L5_38280);
(void)({ Value t71411 = listed({listed({Value((-0.1)), Value(H7_38370)}), listed({Value((-0.085)), Value((H7_38370 + 0.09))}), listed({Value(0.0), Value((H7_38370 + 0.13))}), listed({Value(0.085), Value((H7_38370 + 0.09))}), listed({Value(0.1), Value(H7_38370)}), listed({Value(0.06), Value((H7_38370 + 0.05))}), listed({Value((-0.06)), Value((H7_38370 + 0.05))})}); f4430(t71411, element(G.HAIR4_4363, (truthy(Jmod(n3_38259, 2.0)) ? 3.0 : 0.0)), L5_38280); });
}
}
double hx7_38296 = (f4431(head6_38289, lean6_38290, hip_38287) * 1.1); Value hat3_38297 = ({ Value t71413; t71413 = ({ const Value t71414 = q2_38264; if (t71414.none()) goto L71412; get(t71414, NM(255), SITE(43988)); }); L71412: t71413; }); Value on14_38298 = ({ Value t71416; t71416 = ({ const Value t71417 = q2_38264; if (t71417.none()) goto L71415; get(t71417, NM(220), SITE(43989)); }); L71415: t71416; });
if ((equal(hat3_38297, TX(2594)) || equal(hat3_38297, TX(2595)))) {
{
(void)f4429(hx7_38296, (head6_38289 + 0.02), 0.155, 0.185, on14_38298, L5_38280);
(void)f4430(listed({listed({Value((hx7_38296 - 0.15)), Value(head6_38289)}), listed({Value((hx7_38296 + 0.15)), Value(head6_38289)}), listed({Value((0.2 + f4431(sh4_38288, lean6_38290, hip_38287))), Value((sh4_38288 - 0.03))}), listed({Value(((-0.2) + f4431(sh4_38288, lean6_38290, hip_38287))), Value((sh4_38288 - 0.03))})}), on14_38298, L5_38280);
}
} else {
if (fem_38281) {
(void)f4429(hx7_38296, (head6_38289 - 0.03), 0.135, 0.165, hair_38274, L5_38280);
}
}
(void)f4428(listed({listed({Value(f4431(sh4_38288, lean6_38290, hip_38287)), Value((sh4_38288 + 0.02))}), listed({Value(hx7_38296), Value((head6_38289 - 0.06))})}), 0.09, skin4_38272, L5_38280);
(void)f4429(hx7_38296, head6_38289, 0.105, 0.13, skin4_38272, L5_38280);
(void)({ Value t71418 = listed({listed({Value((hx7_38296 - 0.115)), Value(head6_38289)}), listed({Value((hx7_38296 - 0.11)), Value((head6_38289 + 0.09))}), listed({Value((hx7_38296 - 0.05)), Value((head6_38289 + 0.15))}), listed({Value((hx7_38296 + 0.05)), Value((head6_38289 + 0.15))}), listed({Value((hx7_38296 + 0.11)), Value((head6_38289 + 0.09))}), listed({Value((hx7_38296 + 0.115)), Value(head6_38289)}), listed({Value((hx7_38296 + 0.08)), Value((head6_38289 + 0.055))}), listed({Value((hx7_38296 - 0.08)), Value((head6_38289 + 0.055))})}); f4430(t71418, (equal(hat3_38297, TX(2595)) ? on14_38298 : hair_38274), L5_38280); });
if (truthy(({ const Value t71422 = ({ const Value t71421 = ({ const Value t71420 = ({ const Value t71419 = q2_38264; !truthy(t71419) ? t71419 : Value(!fem_38281); }); !truthy(t71420) ? t71420 : Value(!truthy(get(q2_38264, NM(455), SITE(43990)))); }); !truthy(t71421) ? t71421 : Value(dark5_38273); }); !truthy(t71422) ? t71422 : Value(less(f4427(11.0, n3_38259), Value(0.55), 0)); }))) {
(void)f4428(listed({listed({Value((hx7_38296 - 0.045)), Value((head6_38289 - 0.035))}), listed({Value((hx7_38296 + 0.045)), Value((head6_38289 - 0.035))})}), 0.024, hair_38274, L5_38280);
}
if (truthy(({ const Value t71426 = ({ Value t71424; t71424 = ({ const Value t71425 = q2_38264; if (t71425.none()) goto L71423; get(t71425, NM(456), SITE(43991)); }); L71423: t71424; }); !truthy(t71426) ? t71426 : Value(!fem_38281); }))) {
(void)f4430(listed({listed({Value((hx7_38296 - 0.07)), Value((head6_38289 - 0.07))}), listed({Value((hx7_38296 + 0.07)), Value((head6_38289 - 0.07))}), listed({Value((hx7_38296 + 0.04)), Value((head6_38289 - 0.14))}), listed({Value((hx7_38296 - 0.04)), Value((head6_38289 - 0.14))})}), hair_38274, L5_38280);
}
if (equal(hat3_38297, TX(2596))) {
{
(void)f4429(hx7_38296, (head6_38289 + 0.115), 0.15, 0.1, on14_38298, L5_38280);
(void)({ Value t71427 = listed({listed({Value((hx7_38296 - 0.12)), Value((head6_38289 + 0.07))}), listed({Value((hx7_38296 + 0.02)), Value((head6_38289 + 0.15))}), listed({Value((hx7_38296 + 0.12)), Value((head6_38289 + 0.16))})}); f4428(t71427, 0.03, f4425(on14_38298, 0.84), L5_38280); });
(void)({ Value t71428 = listed({listed({Value((hx7_38296 + 0.12)), Value((head6_38289 + 0.07))}), listed({Value((hx7_38296 - 0.03)), Value((head6_38289 + 0.13))}), listed({Value((hx7_38296 - 0.11)), Value((head6_38289 + 0.16))})}); f4428(t71428, 0.03, f4425(on14_38298, 0.92), L5_38280); });
}
} else {
if (equal(hat3_38297, TX(2594))) {
(void)f4430(listed({listed({Value((hx7_38296 - 0.125)), Value((head6_38289 - 0.02))}), listed({Value((hx7_38296 - 0.12)), Value((head6_38289 + 0.1))}), listed({Value((hx7_38296 - 0.05)), Value((head6_38289 + 0.17))}), listed({Value((hx7_38296 + 0.05)), Value((head6_38289 + 0.17))}), listed({Value((hx7_38296 + 0.12)), Value((head6_38289 + 0.1))}), listed({Value((hx7_38296 + 0.125)), Value((head6_38289 - 0.02))}), listed({Value((hx7_38296 + 0.09)), Value((head6_38289 + 0.085))}), listed({Value((hx7_38296 - 0.09)), Value((head6_38289 + 0.085))})}), on14_38298, L5_38280);
} else {
if (equal(hat3_38297, TX(2587))) {
{
(void)f4430(listed({listed({Value((hx7_38296 - 0.125)), Value((head6_38289 + 0.05))}), listed({Value((hx7_38296 - 0.13)), Value((head6_38289 + 0.14))}), listed({Value((hx7_38296 - 0.04)), Value((head6_38289 + 0.22))}), listed({Value((hx7_38296 + 0.06)), Value((head6_38289 + 0.21))}), listed({Value((hx7_38296 + 0.13)), Value((head6_38289 + 0.13))}), listed({Value((hx7_38296 + 0.125)), Value((head6_38289 + 0.05))})}), on14_38298, L5_38280);
(void)({ Value t71429 = listed({listed({Value((hx7_38296 - 0.12)), Value((head6_38289 + 0.07))}), listed({Value((hx7_38296 + 0.12)), Value((head6_38289 + 0.09))})}); f4428(t71429, 0.03, f4425(on14_38298, 0.8), L5_38280); });
}
} else {
if (equal(hat3_38297, TX(2597))) {
{
(void)f4430(listed({listed({Value((hx7_38296 - 0.12)), Value((head6_38289 + 0.04))}), listed({Value((hx7_38296 - 0.11)), Value((head6_38289 + 0.14))}), listed({Value(hx7_38296), Value((head6_38289 + 0.2))}), listed({Value((hx7_38296 + 0.11)), Value((head6_38289 + 0.14))}), listed({Value((hx7_38296 + 0.12)), Value((head6_38289 + 0.04))})}), on14_38298, L5_38280);
(void)({ Value t71430 = listed({listed({Value((hx7_38296 - 0.11)), Value((head6_38289 + 0.055))}), listed({Value((hx7_38296 + 0.11)), Value((head6_38289 + 0.055))})}); f4428(t71430, 0.045, f4425(on14_38298, 0.84), L5_38280); });
}
} else {
if (equal(hat3_38297, TX(2397))) {
(void)f4428(listed({listed({Value((hx7_38296 - 0.11)), Value((head6_38289 + 0.07))}), listed({Value((hx7_38296 + 0.11)), Value((head6_38289 + 0.07))})}), 0.04, on14_38298, L5_38280);
} else {
if ((equal(hat3_38297, TX(88)) || equal(hat3_38297, TX(2598)))) {
{
double w_38373 = (equal(hat3_38297, TX(2598)) ? 0.25 : 0.2);
if ((equal(hat3_38297, TX(2598)) && equal(element(element(G.MIX2_4370, set8_38262), 0.0), TX(2599)))) {
(void)f4430(listed({listed({Value((hx7_38296 - w_38373)), Value((head6_38289 + 0.04))}), listed({Value(hx7_38296), Value((head6_38289 + 0.22))}), listed({Value((hx7_38296 + w_38373)), Value((head6_38289 + 0.04))})}), on14_38298, L5_38280);
} else {
{
(void)f4430(listed({listed({Value((hx7_38296 - 0.11)), Value((head6_38289 + 0.07))}), listed({Value((hx7_38296 - 0.09)), Value((head6_38289 + 0.18))}), listed({Value((hx7_38296 + 0.09)), Value((head6_38289 + 0.18))}), listed({Value((hx7_38296 + 0.11)), Value((head6_38289 + 0.07))})}), on14_38298, L5_38280);
(void)({ Value t71431 = listed({listed({Value((hx7_38296 - w_38373)), Value((head6_38289 + 0.065))}), listed({Value((hx7_38296 + w_38373)), Value((head6_38289 + 0.065))})}); f4428(t71431, 0.04, f4425(on14_38298, 0.94), L5_38280); });
(void)({ Value t71432 = listed({listed({Value((hx7_38296 - 0.1)), Value((head6_38289 + 0.095))}), listed({Value((hx7_38296 + 0.1)), Value((head6_38289 + 0.095))})}); f4428(t71432, 0.025, f4425(on14_38298, 0.6), L5_38280); });
}
}
}
}
}
}
}
}
}
bool cap5_38299 = (truthy(q2_38264) ? equal(hat3_38297, TX(267)) : (equal(has10_38278, TX(76)) ? (!up6_38277 || equal(frame5_38260->v, Value(3.0))) : less(f4427(7.0, n3_38259), Value(0.34), 0)));
if (cap5_38299) {
{
Value k_38374 = (truthy(q2_38264) ? on14_38298 : element(G.TOP7_4365, Jmod(((n3_38259 * 5.0) + 3.0), 16.0)));
(void)f4430(listed({listed({Value((hx7_38296 - 0.12)), Value((head6_38289 + 0.05))}), listed({Value((hx7_38296 - 0.1)), Value((head6_38289 + 0.14))}), listed({Value(hx7_38296), Value((head6_38289 + 0.18))}), listed({Value((hx7_38296 + 0.1)), Value((head6_38289 + 0.14))}), listed({Value((hx7_38296 + 0.12)), Value((head6_38289 + 0.05))})}), k_38374, L5_38280);
(void)f4428(listed({listed({Value((hx7_38296 - 0.1)), Value((head6_38289 + 0.055))}), listed({Value((hx7_38296 + 0.1)), Value((head6_38289 + 0.055))})}), 0.035, k_38374, L5_38280);
}
}
if (((equal(has10_38278, TX(76)) && up6_38277) && less(frame5_38260->v, Value(3.0), 0))) {
{
const Value t71433 = listOf(element(hand7_38293, 0.0)); Value x_38375 = element(t71433, 0.0); Value y_38376 = element(t71433, 1.0);
(void)({ Value t71434 = listed({listed({Value((num(x_38375) - 0.1)), add(y_38376, Value(0.02))}), listed({Value((num(x_38375) - 0.08)), add(y_38376, Value(0.12))}), listed({add(x_38375, Value(0.06)), add(y_38376, Value(0.13))}), listed({add(x_38375, Value(0.1)), add(y_38376, Value(0.02))})}); f4430(t71434, element(G.TOP7_4365, Jmod(((n3_38259 * 5.0) + 3.0), 16.0)), L5_38280); });
}
}
if (truthy(({ const bool t71436 = equal(has10_38278, TX(2592)); !t71436 ? Value(t71436) : ({ const bool t71435 = !up6_38277; t71435 ? Value(t71435) : q2_38264; }); }))) {
{
const Value t71437 = listOf(hand7_38293); Value a2_38377 = element(t71437, 0.0); Value b_38378 = element(t71437, 1.0);
if (!up6_38277) {
(void)({ Value t71438 = listed({listed({Value((-0.08)), element(a2_38377, 1.0)}), listed({Value(0.08), element(b_38378, 1.0)}), listed({Value(0.08), add(element(a2_38377, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_38377, 1.0), Value(0.09))})}); f4430(t71438, listed({Value(28.0), Value(30.0), Value(34.0)}), L5_38280); });
}
}
} else {
if ((!equal(hat3_38297, TX(2594)) || up6_38277)) {
(void)f4429(hx7_38296, (head6_38289 - 0.055), 0.03, (up6_38277 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L5_38280);
}
}
if (equal(has10_38278, TX(2580))) {
for (Walk t71439(listed({Value((-1.0)), Value(1.0)})); t71439.next();) { Value e_38379 = t71439.now();
{
(void)({ Value t71440 = listed({listed({Value((num(e_38379) * 0.1)), Value((sh4_38288 + 0.1))}), listed({Value((num(e_38379) * 0.13)), Value((sh4_38288 - 0.16))})}); f4428(t71440, 0.08, get(G.HUE3_4368, NM(1836), SITE(43992)), L5_38280); });
(void)f4428(listed({listed({Value((num(e_38379) * 0.13)), Value((sh4_38288 - 0.16))}), listed({Value((num(e_38379) * 0.12)), Value((sh4_38288 - 0.22))})}), 0.07, skin4_38272, L5_38280);
}
}
}
(void)({ const Value t71441 = c2_38258; invoke(t71441, NM(35), SITE(43993), nullptr, uint32_t(0)); });
(void)({ const Value t71442 = c2_38258; ({ const Value t71443[] = {Value(big4_38279), Value(big4_38279)}; invoke(t71442, NM(188), SITE(43994), t71443, uint32_t(2)); }); });
(void)({ const Value t71445 = ({ const Value t71444 = TX(225); set(c2_38258, NM(303), t71444, SITE(43995)); t71444; }); set(c2_38258, NM(325), t71445, SITE(43996)); t71445; });
for (Walk t71446(listed({Value(0.0), Value(1.0)})); t71446.next();) { Value pass2_38380 = t71446.now();
for (Walk t71447(L5_38280); t71447.next();) { const Value t71448 = listOf(t71447.now()); Value k_38381 = element(t71448, 0.0); Value p_38382 = element(t71448, 1.0); Value w_38383 = element(t71448, 2.0); Value col_38384 = element(t71448, 3.0);
{
(void)({ const Value t71450 = ({ const Value t71449 = (truthy(pass2_38380) ? f4424(col_38384, tone3_38261) : f4424(G.INK7_4360, tone3_38261)); set(c2_38258, NM(289), t71449, SITE(43997)); t71449; }); set(c2_38258, NM(27), t71450, SITE(43998)); t71450; });
double g_38385 = (truthy(pass2_38380) ? 0.0 : 0.034);
(void)({ const Value t71451 = c2_38258; invoke(t71451, NM(119), SITE(43999), nullptr, uint32_t(0)); });
if (equal(k_38381, Value(1.0))) {
{
(void)({ const Value t71452 = c2_38258; ({ const Value t71453[] = {element(p_38382, 0.0), element(p_38382, 1.0), add(element(p_38382, 2.0), Value((g_38385 / 2.0))), add(element(p_38382, 3.0), Value((g_38385 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU56_4361)}; invoke(t71452, NM(324), SITE(44000), t71453, uint32_t(7)); }); });
(void)({ const Value t71454 = c2_38258; invoke(t71454, NM(204), SITE(44001), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71455 = p_38382; ({ const Value t71456[] = {Value(function(w4437, "", 2, {c2_38258}, 2))}; invoke(t71455, NM(21), SITE(44002), t71456, uint32_t(1)); }); });
if (equal(k_38381, Value(0.0))) {
{
(void)({ const Value t71457 = add(w_38383, Value(g_38385)); set(c2_38258, NM(290), t71457, SITE(44003)); t71457; });
(void)({ const Value t71458 = c2_38258; invoke(t71458, NM(291), SITE(44004), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71459 = c2_38258; invoke(t71459, NM(277), SITE(44005), nullptr, uint32_t(0)); });
(void)({ const Value t71460 = c2_38258; invoke(t71460, NM(204), SITE(44006), nullptr, uint32_t(0)); });
if (truthy(g_38385)) {
{
(void)({ const double t71461 = g_38385; set(c2_38258, NM(290), Value(t71461), SITE(44007)); t71461; });
(void)({ const Value t71462 = c2_38258; invoke(t71462, NM(291), SITE(44008), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t71463 = c2_38258; invoke(t71463, NM(40), SITE(44009), nullptr, uint32_t(0)); });
return undefined;
}
// plate6 134628
Value f4469(Value X_38577, Value l_38578, Value o_38579, Value w_38580, Value out10_38458) { 
Value c2_38581 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t71891 = listed({listed({Value((num(X_38577) - 0.12)), Value((num(o_38579) - 0.1))}), listed({add(add(X_38577, l_38578), Value(0.1)), Value((num(o_38579) - 0.08))}), listed({add(add(X_38577, l_38578), Value(0.08)), add(add(o_38579, w_38580), Value(0.1))}), listed({Value((num(X_38577) - 0.1)), add(add(o_38579, w_38580), Value(0.08))})}); f4459(t71891, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_38458); });
(void)f4459(listed({listed({X_38577, o_38579}), listed({add(X_38577, l_38578), add(o_38579, Value(0.05))}), listed({Value((num(add(X_38577, l_38578)) - 0.05)), add(o_38579, w_38580)}), listed({add(X_38577, Value(0.04)), Value((num(add(o_38579, w_38580)) - 0.04))})}), c2_38581, 4.0, undefined, out10_38458);
(void)({ Value t71892 = listed({add(X_38577, Value((num(l_38578) * 0.48))), o_38579}); Value t71893 = listed({add(X_38577, Value((num(l_38578) * 0.5))), add(o_38579, w_38580)}); f4460(t71892, t71893, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_38458); });
(void)({ Value t71894 = listed({add(X_38577, Value((num(l_38578) * 0.5))), add(o_38579, Value((num(w_38580) * 0.4)))}); Value t71895 = listed({add(X_38577, Value((num(l_38578) * 0.8))), add(o_38579, Value((num(w_38580) * 0.62)))}); f4460(t71894, t71895, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38458); });
(void)({ Value t71896 = listed({add(X_38577, Value((num(l_38578) * 0.8))), add(o_38579, Value((num(w_38580) * 0.62)))}); Value t71897 = listed({add(X_38577, l_38578), add(o_38579, Value((num(w_38580) * 0.55)))}); f4460(t71896, t71897, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38458); });
(void)({ Value t71898 = listed({listed({add(X_38577, Value((num(l_38578) * 0.1))), add(o_38579, Value((num(w_38580) * 0.2)))}), listed({add(X_38577, Value((num(l_38578) * 0.34))), add(o_38579, Value((num(w_38580) * 0.16)))}), listed({add(X_38577, Value((num(l_38578) * 0.3))), add(o_38579, Value((num(w_38580) * 0.6)))}), listed({add(X_38577, Value((num(l_38578) * 0.14))), add(o_38579, Value((num(w_38580) * 0.5)))})}); f4459(t71898, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_38458); });
return undefined;
}
// function 134976
Value w4517(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38894 = c.fn->held_()[0];   
return ({ const Value t72281[] = {element(get(m3_38894, NM(116), SITE(44306)), 0.0)}; call(G.seamOn_4412, undefined, t72281, uint32_t(1)); });
}
// a2 135037
double f4520(double n3_38914, Value sd_38908) { Globals& G = *now_; 
return ({ double t72292 = (n3_38914 + (0.34 * num(({ const Value t72291[] = {sd_38908, Value(2006.0), Value(n3_38914)}; call(G.hash_268, undefined, t72291, uint32_t(3)); })))); (t72292 * G.WIDE9_4432); });
}
// function 135314
Value w4553(const Call& c) { Globals& G = *now_; (void)c;     Value x_39281 = c[0]; 
return listed({x_39281, Value(G.TZ_2106)});
}
// function 137379
Value w4586(const Call& c) { (void)c;     Value s2_39564 = c[0]; 
return listed({get(s2_39564, NM(368), SITE(45340)), (truthy(get(s2_39564, NM(565), SITE(45344))) ? get(get(s2_39564, NM(565), SITE(45341)), NM(369), SITE(45342)) : get(s2_39564, NM(369), SITE(45343)))});
}
// function 137457
Value w4597(const Call& c) { (void)c;     Value s2_39594 = c[0]; 
return Value(((equal(get(s2_39594, NM(1869), SITE(45519)), TX(500)) || equal(get(s2_39594, NM(1869), SITE(45520)), TX(1987))) || equal(get(s2_39594, NM(1869), SITE(45521)), TX(2299))));
}
// function 137600
Value w4610(const Call& c) { (void)c;   const Value ys_39628 = c.fn->held_()[0];  Value y_39643 = c[0]; Value i_39644 = c[1]; 
return Value((!truthy(i_39644) || ((num(y_39643) - num(element(ys_39628, (num(i_39644) - 1.0)))) > 1.6)));
}
// function 137657
Value w4629(const Call& c) { (void)c;     Value y_39724 = c[0]; Value i_39725 = c[1]; Value l_39726 = c[2]; 
return Value((!truthy(i_39725) || ((num(y_39724) - num(element(l_39726, (num(i_39725) - 1.0)))) > 0.12)));
}
// p 137703
Value f4639(double t_39791, Value y_39792, double x_39784, Value w_39779, Value z_39785) { 
return listed({Value((x_39784 + ((num(w_39779) / 2.0) * std::sin(t_39791)))), y_39792, Value((num(z_39785) - ((num(w_39779) / 2.0) * std::cos(t_39791))))});
}
// function 137791
Value w4661(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39675 = c.fn->held_()[0]; Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39912 = c[0]; 
return Value(((((((!equal(q2_39912, s2_39675) && ({ Value t74202 = get(q2_39912, NM(126), SITE(45873)); less(t74202, get(s2_39675, NM(126), SITE(45874)), 1); })) && ({ Value t74204 = ({ const Value t74203[] = {get(q2_39912, NM(321), SITE(45875)), get(q2_39912, NM(322), SITE(45876)), get(s2_39675, NM(321), SITE(45877)), get(s2_39675, NM(322), SITE(45878))}; call(G.cross4_4505, undefined, t74203, uint32_t(4)); }); less(t74204, Value((less(get(s2_39675, NM(140), SITE(45880)), Value(30.0), 1) ? (0.25 * num(get(s2_39675, NM(4), SITE(45879)))) : 0.1)), 1); })) && ({ Value t74205 = get(q2_39912, NM(369), SITE(45881)); less(t74205, add(get(s2_39675, NM(368), SITE(45882)), Value(2.0)), 1); })) && ({ Value t74206 = get(q2_39912, NM(129), SITE(45883)); less(t74206, add(B14_39687->v, Value(0.2)), 0); })) && less(get(q2_39912, NM(140), SITE(45884)), Value(2.0), 1)) && !(less(get(s2_39675, NM(140), SITE(45885)), Value(20.0), 1) && ({ Value t74208 = get(q2_39912, NM(368), SITE(45886)); less(t74208, ({ Value t74207 = get(s2_39675, NM(368), SITE(45887)); add(t74207, Value((0.8 * num(get(s2_39675, NM(140), SITE(45888)))))); }), 1); }))));
}
// function 138112
Value w4718(const Call& c) { (void)c;   const Value r4_40226 = c.fn->held_()[0];  Value o_40228 = c[0]; 
return Value((({ Value t74667 = element(o_40228, 0.0); equal(t74667, element(r4_40226, 0.0)); }) && ({ Value t74668 = element(o_40228, 1.0); equal(t74668, element(r4_40226, 1.0)); })));
}
// col 138296
Value f4742(Value x_40388, Value cols3_40377, Value sc_40367, Value M7_40376, Value sg_40375, Value out10_40369) { 
double k_40389 = Jround((num(x_40388) * 50.0));
Value p_40390 = ({ const Value t74864 = cols3_40377; ({ const Value t74865[] = {Value(k_40389)}; invoke(t74864, NM(75), SITE(46433), t74865, uint32_t(1)); }); });
if (!truthy(p_40390)) {
(void)({ const Value t74866 = cols3_40377; ({ const Value t74867[] = {Value(k_40389), (p_40390 = ({ const Value t74868 = sc_40367; ({ const Value t74869[] = {Value((num(M7_40376) - (num(sg_40375) * num(x_40388)))), out10_40369}; invoke(t74868, NM(178), SITE(46434), t74869, uint32_t(2)); }); }))}; invoke(t74866, NM(76), SITE(46435), t74867, uint32_t(2)); }); });
}
return p_40390;
}
// body 138339
Value w4748(const Call& c) { (void)c;   const Value at19_40379 = c.fn->held_()[0]; const Value out10_40369 = c.fn->held_()[1]; const Value sg_40375 = c.fn->held_()[2]; const Value lots_40381 = c.fn->held_()[3]; const Value drawn2_40373 = c.fn->held_()[4]; const Value ground8_40372 = c.fn->held_()[5]; const Value off3_40371 = c.fn->held_()[6]; const Value M7_40376 = c.fn->held_()[7]; const Value cols3_40377 = c.fn->held_()[8]; const Value sc_40367 = c.fn->held_()[9];  Value s2_40412 = c[0]; 
const Value t74896 = listOf(f4747(s2_40412, lots_40381, drawn2_40373, ground8_40372, off3_40371, sg_40375, M7_40376, cols3_40377, sc_40367, out10_40369)); Value y02_40413 = element(t74896, 0.0); Value d_40414 = element(t74896, 1.0); Value p_40415 = f4742(Value((num(({ Value t74897 = get(s2_40412, NM(321), SITE(46457)); add(t74897, get(s2_40412, NM(322), SITE(46458))); })) / 2.0)), cols3_40377, sc_40367, M7_40376, sg_40375, out10_40369);
return made(SHAPE(711), {Value(function(w4749, "at", 3, {at19_40379, y02_40413, out10_40369, off3_40371, sg_40375, cols3_40377, sc_40367, M7_40376}, 2)), listed({Value(({ double t74898 = (-num(sg_40375)); (t74898 * num(get(p_40415, NM(126), SITE(46459)))); })), Value((num(sg_40375) * num(get(p_40415, NM(186), SITE(46460)))))}), listed({Value((num(sg_40375) * num(get(p_40415, NM(186), SITE(46461))))), Value((num(sg_40375) * num(get(p_40415, NM(126), SITE(46462)))))}), Value((truthy(({ const Value t74903 = ({ const Value t74902 = get(s2_40412, NM(176), SITE(46466)); truthy(t74902) ? t74902 : Value(equal(get(s2_40412, NM(1869), SITE(46467)), TX(2611))); }); truthy(t74903) ? t74903 : Value(equal(get(s2_40412, NM(1869), SITE(46468)), TX(2299))); })) ? 0.0 : ({ double t74901 = ({ double t74900 = (0.3 + ((num(d_40414) * ({ Value t74899 = get(s2_40412, NM(322), SITE(46463)); (num(t74899) - num(get(s2_40412, NM(321), SITE(46464)))); })) / 14.0)); Jmax(t74900, ((num(y02_40413) - f4746(s2_40412, off3_40371, sg_40375, sc_40367, M7_40376, cols3_40377, out10_40369)) + 0.3)); }); (t74901 + Jmax(0.0, num(get(s2_40412, NM(368), SITE(46465))))); })))});
}
// indoors 139664
Value f4831(Value S44_40892, Value E2_40890, double a2_40879, Value b_40880, Value L5_40875, Value out10_40876, Value cache2_40881, Value sc_40874, Value S03_40878) { Globals& G = *now_; 
Value R6_40902 = get(S44_40892, NM(565), SITE(47311)); Value y12_40903 = add(E2_40890, Value(12.0)); double y02_40904 = ((-G.BACK4_4605) - 8.0);
{ double X_40905 = a2_40879;
for (; less(Value(X_40905), b_40880, 0); (void)(X_40905 = (X_40905 + 10.0))) {
if ((less(Value(X_40905), y12_40903, 0) && (X_40905 > (y02_40904 - 10.0)))) {
(void)({ double t76154 = X_40905; double t76155 = (X_40905 + 10.0); double t76156 = (G.EL2_4600 - 0.15); double t76157 = (G.ER2_4601 + 0.15); f4853(Value(t76154), Value(t76155), t76156, Value(t76157), R6_40902, f4849(get(S44_40892, NM(891), SITE(47312)), 0.62), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
} }
{ double X_40906 = (std::ceil(((a2_40879 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t76159 = X_40906; (t76159 < (num(b_40880) - 0.000001)); }); (void)(X_40906 = (X_40906 + 8.0))) {
{
if ((less(Value(X_40906), y12_40903, 1) || (X_40906 < y02_40904))) {
continue;
}
(void)({ double t76160 = (X_40906 - 0.2); double t76161 = (X_40906 + 0.2); double t76162 = (G.EL2_4600 - 0.15); double t76163 = (G.ER2_4601 + 0.15); double t76164 = (num(R6_40902) - 0.3); f4853(Value(t76160), Value(t76161), t76162, Value(t76163), Value(t76164), f4849(get(S44_40892, NM(891), SITE(47313)), 0.55), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t76165 = (X_40906 - 0.2); double t76166 = (X_40906 - 0.2); double t76167 = (G.EL2_4600 - 0.15); double t76168 = (G.ER2_4601 + 0.15); double t76169 = (num(R6_40902) - 0.3); f4852(Value(t76165), Value(t76166), t76167, Value(t76168), t76169, R6_40902, f4849(get(S44_40892, NM(891), SITE(47314)), 0.82), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
for (Walk t76170(listed({Value((-3.7)), Value(0.0)})); t76170.next();) { Value o_40907 = t76170.now();
for (Walk t76171(listed({Value(2.0), Value(6.0)})); t76171.next();) { Value e_40908 = t76171.now();
{
if ((equal(e_40908, Value(6.0)) && less(({ const Value t76172[] = {Value(91.0), Value(X_40906), o_40907}; call(G.hash_268, undefined, t76172, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t76173 = (num(add(Value(X_40906), e_40908)) - 0.12); Value t76174 = add(add(Value(X_40906), e_40908), Value(0.12)); double t76175 = (num(o_40907) - 1.15); Value t76176 = add(o_40907, Value(1.15)); double t76177 = (num(R6_40902) - 0.2); double t76178 = (num(R6_40902) - 0.1); f4854(t76173, t76174, t76175, t76176, t76177, t76178, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t76179 = (num(add(Value(X_40906), e_40908)) - 0.11); Value t76180 = add(add(Value(X_40906), e_40908), Value(0.11)); double t76181 = (num(o_40907) - 1.13); Value t76182 = add(o_40907, Value(1.13)); double t76183 = (num(R6_40902) - 0.21); f4853(Value(t76179), t76180, t76181, t76182, Value(t76183), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t76184 = (num(add(Value(X_40906), e_40908)) - 0.125); double t76185 = (num(add(Value(X_40906), e_40908)) - 0.125); double t76186 = (num(o_40907) - 1.13); Value t76187 = add(o_40907, Value(1.13)); double t76188 = (num(R6_40902) - 0.19); double t76189 = (num(R6_40902) - 0.11); f4852(Value(t76184), Value(t76185), t76186, t76187, t76188, Value(t76189), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
}
}
}
} }
for (Walk t76190(listed({listed({Value(y02_40904), Value(1.0)}), listed({y12_40903, Value(1.0)})})); t76190.next();) { const Value t76191 = listOf(t76190.now()); Value X_40909 = element(t76191, 0.0); Value k_40910 = element(t76191, 1.0);
if (f4850(X_40909, a2_40879, b_40880)) {
{
double L__40911 = (G.EL2_4600 - 17.2); double R_2_40912 = (G.ER2_4601 + 17.2);
(void)f4852(X_40909, X_40909, L__40911, Value(R_2_40912), 0.0, R6_40902, f4849(get(S44_40892, NM(891), SITE(47315)), 1.02), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878);
(void)({ double t76192 = (num(X_40909) - (0.02 * num(k_40910))); double t76193 = (num(X_40909) - (0.02 * num(k_40910))); f4852(Value(t76192), Value(t76193), L__40911, Value(R_2_40912), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
{ double i_40913 = 0.0;
for (; (i_40913 < 14.0); (i_40913 = (i_40913 + 1.0))) {
(void)({ const Value t76195 = L5_40875; ({ const Value t76196[] = {({ double t76197 = (num(X_40909) - 0.03); f4848(Value(t76197), Value((L__40911 + (i_40913 * 2.2))), Value(1.0), out10_40876, cache2_40881, sc_40874, S03_40878); }), ({ double t76198 = (num(X_40909) - 0.03); f4848(Value(t76198), Value(((L__40911 + (i_40913 * 2.2)) + 0.8)), Value(1.0), out10_40876, cache2_40881, sc_40874, S03_40878); }), ({ double t76199 = (num(X_40909) - 0.03); f4848(Value(t76199), Value(((L__40911 + (i_40913 * 2.2)) + 1.3)), Value(1.5), out10_40876, cache2_40881, sc_40874, S03_40878); }), ({ double t76200 = (num(X_40909) - 0.03); f4848(Value(t76200), Value(((L__40911 + (i_40913 * 2.2)) + 0.5)), Value(1.5), out10_40876, cache2_40881, sc_40874, S03_40878); }), G.DARK11_4620, Value(3.0)}; invoke(t76195, NM(1749), SITE(47316), t76196, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 140075
Value w4892(const Call& c) { Globals& G = *now_; (void)c;     Value v_41342 = c[0]; 
return ({ const Value t76778[] = {v_41342, Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76778, uint32_t(3)); });
}
// col 140138
Value f4898(Value X_41398, Value cache2_41380, Value sc_41373, Value out10_41375) { 
Value p_41399 = ({ const Value t76964 = cache2_41380; ({ const Value t76965[] = {X_41398}; invoke(t76964, NM(75), SITE(47837), t76965, uint32_t(1)); }); });
if (!truthy(p_41399)) {
(void)({ const Value t76966 = cache2_41380; ({ const Value t76967[] = {X_41398, (p_41399 = ({ const Value t76968 = sc_41373; ({ const Value t76969[] = {X_41398, out10_41375}; invoke(t76968, NM(178), SITE(47838), t76969, uint32_t(2)); }); }))}; invoke(t76966, NM(76), SITE(47839), t76967, uint32_t(2)); }); });
}
return p_41399;
}
// lie2 140222
double f4912(Value X_41490, Value o_41491, Value sc_41373, Value cache2_41380, Value out10_41375) { 
return ({ Value t77029 = ({ const Value t77027 = sc_41373; ({ const Value t77028[] = {f4898(X_41490, cache2_41380, sc_41373, out10_41375), Value((less(o_41491, Value(0.0), 0) ? (-1.0) : 1.0)), Value(std::fabs(num(o_41491))), X_41490}; invoke(t77027, NM(1264), SITE(47872), t77028, uint32_t(4)); }); }); (num(t77029) - num(get(f4898(X_41490, cache2_41380, sc_41373, out10_41375), NM(542), SITE(47873)))); });
}
// deck3 140470
Value f4940(Value sc_41702, Value L5_41703, Value at19_41704, Value out10_41705, Value q2_41706) { Globals& G = *now_; 
Value w_41707 = get(sc_41702, NM(4), SITE(48043)); double S44_41708 = 34.0; double H7_41709 = 13.0; Value S03_41710 = get(out10_41705, NM(103), SITE(48044)); Value S110_41711 = add(S03_41710, get(out10_41705, NM(85), SITE(48045))); Value kept17_41712 = ({ const Value t77258 = sc_41702; Value t77257 = get(t77258, NM(1939), SITE(48046)); if (!truthy(t77257)) { t77257 = construct(global(NM(679), SITE(48048)), nullptr, uint32_t(0)); set(t77258, NM(1939), t77257, SITE(48047)); } t77257; });
Value runs5_41713 = ({ const Value t77259 = kept17_41712; ({ const Value t77260[] = {get(q2_41706, NM(60), SITE(48049))}; invoke(t77259, NM(75), SITE(48050), t77260, uint32_t(1)); }); });
if (!truthy(runs5_41713)) {
{
(void)(runs5_41713 = Value(array()));
Value list5_41714 = ({ const Value t77261 = w_41707; ({ const Value t77262[] = {Value((num(get(q2_41706, NM(60), SITE(48051))) - 200.0)), add(get(q2_41706, NM(129), SITE(48052)), Value(200.0))}; invoke(t77261, NM(100), SITE(48053), t77262, uint32_t(2)); }); }); Value K2_41715 = made(SHAPE(734), {w_41707, Value(function(w4941, "clearOf", 2, {list5_41714}, 2))});
Value a2_41716 = null;
{ double X_41719 = (std::floor((num(get(q2_41706, NM(60), SITE(48054))) / S44_41708)) * S44_41708);
for (; ({ double t77264 = X_41719; less(Value(t77264), add(get(q2_41706, NM(129), SITE(48055)), Value(S44_41708)), 2); }); (void)(X_41719 = (X_41719 + S44_41708))) {
{
Value on14_41720 = ({ const Value t77265[] = {K2_41715, Value((X_41719 + (S44_41708 / 2.0)))}; call(G.deckAt_3994, undefined, t77265, uint32_t(2)); });
if (truthy(({ const Value t77266 = on14_41720; !truthy(t77266) ? t77266 : Value(equal(a2_41716, null)); }))) {
(void)(a2_41716 = Value(X_41719));
}
if ((!truthy(on14_41720) && !equal(a2_41716, null))) {
{
if ((({ double t77267 = X_41719; (t77267 - num(a2_41716)); }) > 400.0)) {
(void)({ const Value t77268 = runs5_41713; ({ const Value t77269[] = {listed({a2_41716, Value(X_41719)})}; invoke(t77268, NM(2), SITE(48056), t77269, uint32_t(1)); }); });
}
(void)(a2_41716 = null);
}
}
}
} }
if (less(get(kept17_41712, NM(111), SITE(48057)), Value(20.0), 1)) {
(void)({ const Value t77270 = kept17_41712; invoke(t77270, NM(530), SITE(48058), nullptr, uint32_t(0)); });
}
(void)({ const Value t77271 = kept17_41712; ({ const Value t77272[] = {get(q2_41706, NM(60), SITE(48059)), runs5_41713}; invoke(t77271, NM(76), SITE(48060), t77272, uint32_t(2)); }); });
}
}
for (Walk t77273(runs5_41713); t77273.next();) { const Value t77274 = listOf(t77273.now()); Value a0_41721 = element(t77274, 0.0); Value b0_41722 = element(t77274, 1.0);
{
double x02_41723 = Jmax(num(a0_41721), num(S03_41710)); double x12_41724 = Jmin(num(b0_41722), num(S110_41711));
if (((x12_41724 - x02_41723) < 0.5)) {
continue;
}
Value hh_41725 = Value(function(w4942, "hh", 1, {Value(H7_41709), a0_41721, b0_41722}, 2)); Value near15_41726 = Value(function(w4943, "near15", 1, {hh_41725, Value(H7_41709), a0_41721, b0_41722}, 2)); Value far8_41727 = Value(function(w4944, "far8", 1, {}, 2)); Value low9_41728 = Value(function(w4945, "low9", 1, {hh_41725, Value(H7_41709), a0_41721, b0_41722}, 2)); Value P15_41729 = ({ const Value t77275[] = {sc_41702, out10_41705, Value(x02_41723), Value(x12_41724)}; call(G.cuts_4669, undefined, t77275, uint32_t(4)); });
{ double e_41734 = 0.0;
for (; ({ double t77277 = (e_41734 + 1.0); less(Value(t77277), lengthOf(P15_41729, SITE(48061)), 0); }); (e_41734 = (e_41734 + 1.0))) {
{
Value a2_41735 = element(P15_41729, e_41734); Value b_41736 = element(P15_41729, (e_41734 + 1.0)); Value up6_41738 = Value(function(w4947, "up6", 1, {hh_41725, Value(H7_41709), a0_41721, b0_41722}, 2));
(void)f4946(near15_41726, low9_41728, up6_41738, near15_41726, G.CEMENT2_4664, L5_41703, at19_41704, a2_41735, b_41736);
(void)({ Value t77279 = Value(function(w4948, "", 1, {near15_41726, hh_41725, Value(H7_41709), a0_41721, b0_41722}, 2)); f4946(near15_41726, up6_41738, up6_41738, t77279, ({ const Value t77278[] = {G.CEMENT2_4664, Value(1.08)}; call(G.sh2_4667, undefined, t77278, uint32_t(2)); }), L5_41703, at19_41704, a2_41735, b_41736); });
(void)({ Value t77281 = Value(function(w4949, "", 1, {near15_41726, hh_41725, Value(H7_41709), a0_41721, b0_41722}, 2)); Value t77282 = Value(function(w4950, "", 1, {near15_41726, hh_41725, Value(H7_41709), a0_41721, b0_41722}, 2)); f4946(t77281, hh_41725, up6_41738, t77282, ({ const Value t77280[] = {G.CEMENT2_4664, Value(0.7)}; call(G.sh2_4667, undefined, t77280, uint32_t(2)); }), L5_41703, at19_41704, a2_41735, b_41736); });
(void)f4946(near15_41726, hh_41725, hh_41725, far8_41727, listed({Value(96.0), Value(96.0), Value(98.0)}), L5_41703, at19_41704, a2_41735, b_41736);
(void)f4946(far8_41727, low9_41728, up6_41738, far8_41727, ({ const Value t77283[] = {G.CEMENT2_4664, Value(0.8)}; call(G.sh2_4667, undefined, t77283, uint32_t(2)); }), L5_41703, at19_41704, a2_41735, b_41736);
if (((f4945(get(a2_41735, NM(103), SITE(48062)), hh_41725, H7_41709, a0_41721, b0_41722) > 0.0) || (f4945(get(b_41736, NM(103), SITE(48063)), hh_41725, H7_41709, a0_41721, b0_41722) > 0.0))) {
(void)f4946(near15_41726, low9_41728, low9_41728, far8_41727, ({ const Value t77284[] = {G.CEMENT2_4664, Value(0.46)}; call(G.sh2_4667, undefined, t77284, uint32_t(2)); }), L5_41703, at19_41704, a2_41735, b_41736);
}
}
} }
{ double X_41748 = ((std::ceil((x02_41723 / S44_41708)) * S44_41708) + 0.0);
for (; (X_41748 < x12_41724); (void)(X_41748 = (X_41748 + S44_41708))) {
{
double h4_41749 = f4942(Value((X_41748 + (S44_41708 / 2.0))), H7_41709, a0_41721, b0_41722); Value p_41750 = ({ const Value t77286 = sc_41702; ({ const Value t77287[] = {Value(({ double t77288 = (num(S110_41711) - 0.1); Jmin(t77288, (X_41748 + (S44_41708 / 2.0))); })), out10_41705}; invoke(t77286, NM(178), SITE(48064), t77287, uint32_t(2)); }); }); double o_41751 = (f4944(p_41750) + 1.0);
if ((h4_41749 > 5.4)) {
{
(void)({ const Value t77289 = sc_41702; ({ const Value t77290[] = {L5_41703, p_41750, at19_41704, Value(o_41751), Value(1.9), Value((h4_41749 - 1.6)), Value(1.9), G.CEMENT2_4664}; invoke(t77289, NM(1097), SITE(48065), t77290, uint32_t(8)); }); });
(void)({ const Value t77291 = sc_41702; ({ const Value t77292[] = {L5_41703, p_41750, at19_41704, Value(((({ double t77293 = f4943(p_41750, hh_41725, H7_41709, a0_41721, b0_41722); (t77293 + f4944(p_41750)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_4664, Value((h4_41749 - 2.7))}; invoke(t77291, NM(1097), SITE(48066), t77292, uint32_t(9)); }); });
(void)({ const Value t77294 = sc_41702; ({ const Value t77295[] = {L5_41703, p_41750, at19_41704, Value(o_41751), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t77294, NM(1097), SITE(48067), t77295, uint32_t(8)); }); });
}
}
Value n3_41752 = ({ const Value t77296 = sc_41702; ({ const Value t77297[] = {Value(X_41748), out10_41705}; invoke(t77296, NM(178), SITE(48068), t77297, uint32_t(2)); }); }); double y_41753 = f4942(Value(X_41748), H7_41709, a0_41721, b0_41722); double z_41754 = (f4943(n3_41752, hh_41725, H7_41709, a0_41721, b0_41722) - 0.15);
(void)({ const Value t77298 = sc_41702; ({ const Value t77299[] = {L5_41703, n3_41752, at19_41704, Value(z_41754), Value(0.14), Value(7.4), Value(0.14), G.GREY4_4665, Value((y_41753 + 1.0))}; invoke(t77298, NM(1097), SITE(48069), t77299, uint32_t(9)); }); });
(void)({ const Value t77300 = sc_41702; ({ const Value t77301[] = {L5_41703, n3_41752, at19_41704, Value((z_41754 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_4665, Value((y_41753 + 8.3))}; invoke(t77300, NM(1097), SITE(48070), t77301, uint32_t(9)); }); });
(void)({ const Value t77302 = get(out10_41705, NM(197), SITE(48071)); ({ const Value t77303[] = {made(SHAPE(659), {({ const Value t77304[] = {n3_41752, Value((z_41754 + 1.3)), add(add(get(n3_41752, NM(542), SITE(48072)), Value(y_41753)), Value(8.2))}; call(at19_41704, undefined, t77304, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t77302, NM(2), SITE(48073), t77303, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// add11 143921
Value f5031(double i_42217, Value w_42218, Value d_42219, Value n3_42220, Value p_42221, Value more8_42222, double least_42223, Value one11_42132, Value D11_42120) { if (missing(more8_42222)) more8_42222 = one11_42132; if (missing(least_42223)) least_42223 = 0.16; 
if ((less(w_42218, Value(0.01), 0) || less(element(D11_42120, (i_42217 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_42224 = (f5019(Value(i_42217), p_42221, Value(least_42223), D11_42120) * num(w_42218));
if ((k_42224 < 0.01)) {
return undefined;
}
double x_42225 = (num(element(element(d_42219, 0.0), n3_42220)) * k_42224); double y_42226 = (num(element(element(d_42219, 1.0), n3_42220)) * k_42224); double z_42227 = (num(element(element(d_42219, 2.0), n3_42220)) * k_42224);
{ double e_42228 = 0.0;
for (; ({ double t77973 = e_42228; less(Value(t77973), lengthOf(more8_42222, SITE(48419)), 0); }); (e_42228 = (e_42228 + 1.0))) {
{
Value o_42229 = add(Value(i_42217), element(more8_42222, e_42228));
(void)({ const Value t77974 = D11_42120; const Value t77975 = o_42229; const Value t77976 = element(t77974, t77975); const Value t77977 = add(t77976, Value(x_42225)); put(t77974, t77975, t77977); t77977; });
(void)({ const Value t77978 = D11_42120; const Value t77979 = add(o_42229, Value(1.0)); const Value t77980 = element(t77978, t77979); const Value t77981 = add(t77980, Value(y_42226)); put(t77978, t77979, t77981); t77981; });
(void)({ const Value t77982 = D11_42120; const Value t77983 = add(o_42229, Value(2.0)); const Value t77984 = element(t77982, t77983); const Value t77985 = add(t77984, Value(z_42227)); put(t77982, t77983, t77985); t77985; });
}
} }
return undefined;
}
// function 143959
Value w5037(const Call& c) { (void)c;     Value v_42268 = c[0]; 
return Value((-num(v_42268)));
}
// function 144904
Value w5223(const Call& c) { (void)c;   const Value s2_43325 = c.fn->held_()[0]; const double N8_43310 = num(c.fn->held_()[1]);  const Value t79738 = listOf(c[0]); Value a2_43341 = element(t79738, 0.0); Value b_43342 = element(t79738, 1.0); 
return f5221(a2_43341, b_43342, s2_43325, N8_43310);
}
// function 145270
Value w5267(const Call& c) { (void)c;     Value q2_43545 = c[0]; 
return element(q2_43545, 0.0);
}
// function 154443
Value w5379(const Call& c) { (void)c;     Value v_44501 = c[0]; 
return Value((num(v_44501) * 0.86));
}
// lean4 156547
Value f5437(Value m3_44831, Value o_44832, double ox_44833, double oy_44834, Value S44_44835) { 
if (truthy(S44_44835)) {
{
double d_44836 = (Jmin(0.1, ox_44833) * 0.6);
(void)({ const Value t82534 = m3_44831; const Value t82536 = get(t82534, NM(296), SITE(51322)); const Value t82537 = add(t82536, Value((({ Value t82538 = get(m3_44831, NM(103), SITE(51324)); less(t82538, get(o_44832, NM(103), SITE(51325)), 1); }) ? d_44836 : (-Jmin(d_44836, Jmax(0.0, num(get(m3_44831, NM(296), SITE(51323))))))))); set(t82534, NM(296), t82537, SITE(51326)); t82537; });
}
} else {
{
double x_44837 = (Jmin(0.03, (oy_44834 / 2.0)) * (({ Value t82539 = get(m3_44831, NM(8), SITE(51327)); less(t82539, get(o_44832, NM(8), SITE(51328)), 3); }) ? 1.0 : (-1.0)));
(void)({ const Value t82540 = m3_44831; const Value t82542 = get(t82540, NM(8), SITE(51329)); const Value t82543 = add(t82542, Value(x_44837)); set(t82540, NM(8), t82543, SITE(51330)); t82543; });
(void)({ const Value t82545 = add(({ const Value t82544 = get(m3_44831, NM(2047), SITE(51331)); truthy(t82544) ? t82544 : Value(0.0); }), Value(x_44837)); set(m3_44831, NM(2047), t82545, SITE(51332)); t82545; });
}
}
return undefined;
}
// order3 161734
Value f5451(Value songs_44967, Value rnd5_44969) { Globals& G = *now_; 
Value left_44975 = ({ const Value t82752[] = {songs_44967, rnd5_44969}; call(G.mix14_5379, undefined, t82752, uint32_t(2)); }); Value out10_44976 = Value(array());
while (truthy(lengthOf(left_44975, SITE(51507)))) {
{
Value n3_44977 = Value(object()); Value was_44978 = ({ const Value t82753 = out10_44976; ({ const Value t82754[] = {Value((-1.0))}; invoke(t82753, NM(81), SITE(51508), t82754, uint32_t(1)); }); });
for (Walk t82755(left_44975); t82755.next();) { Value q3_44982 = t82755.now();
(void)({ Value t82758 = get(q3_44982, NM(22), SITE(51510)); ({ const Value t82757 = add(({ const Value t82756 = element(n3_44977, get(q3_44982, NM(22), SITE(51509))); truthy(t82756) ? t82756 : Value(0.0); }), Value(1.0)); put(n3_44977, t82758, t82757); t82757; }); });
}
Value must_44979 = ({ const Value t82759 = left_44975; ({ const Value t82760[] = {Value(function(w5452, "", 1, {n3_44977, left_44975}, 2))}; invoke(t82759, NM(70), SITE(51511), t82760, uint32_t(1)); }); }); Value free4_44980 = ({ const Value t82761 = (truthy(lengthOf(must_44979, SITE(51512))) ? must_44979 : left_44975); ({ const Value t82762[] = {Value(function(w5453, "", 1, {was_44978}, 2))}; invoke(t82761, NM(70), SITE(51513), t82762, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_44980, SITE(51514)))) {
return null;
}
Value q2_44981 = ({ const Value t82765 = ({ const Value t82763 = free4_44980; ({ const Value t82764[] = {Value(function(w5454, "", 1, {was_44978}, 2))}; invoke(t82763, NM(208), SITE(51515), t82764, uint32_t(1)); }); }); !t82765.none() ? t82765 : element(free4_44980, 0.0); });
(void)({ const Value t82766 = out10_44976; ({ const Value t82767[] = {element(({ const Value t82768 = left_44975; ({ const Value t82769[] = {({ const Value t82770 = left_44975; ({ const Value t82771[] = {q2_44981}; invoke(t82770, NM(229), SITE(51516), t82771, uint32_t(1)); }); }), Value(1.0)}; invoke(t82768, NM(526), SITE(51517), t82769, uint32_t(2)); }); }), 0.0)}; invoke(t82766, NM(2), SITE(51518), t82767, uint32_t(1)); }); });
}
}
return ((({ Value t82774 = get(element(out10_44976, 0.0), NM(22), SITE(51519)); equal(t82774, get(({ const Value t82772 = out10_44976; ({ const Value t82773[] = {Value((-1.0))}; invoke(t82772, NM(81), SITE(51520), t82773, uint32_t(1)); }); }), NM(22), SITE(51521))); }) && less(lengthOf(out10_44976, SITE(51522)), Value(1.0), 1)) ? null : out10_44976);
}
// function 164491
Value w5469(const Call& c) { (void)c;     Value q2_45059 = c[0]; 
return Value(!truthy(get(q2_45059, NM(1062), SITE(51696))));
}
// function 170608
Value w5541(const Call& c) { (void)c;   const Value x_45552 = c.fn->held_()[0];  Value y_45553 = c[0]; 
return Value(({ Value t83753 = get(y_45553, NM(116), SITE(52405)); equal(t83753, get(x_45552, NM(116), SITE(52406))); }));
}
// asking2 171021
Value f5585(Value s2_45688, Value c2_45689, Value k_45690, Value base11_45691, Box* HANDS3_45461, Box* ch2_45479, Box* stamp3_45472) { Globals& G = *now_; 
Value D11_45692 = element(G.DOOMED_131, k_45690); Value d_45693 = get(get(s2_45688, NM(2143), SITE(52910)), NM(2146), SITE(52911)); Value asked6_45694 = ({ const Value t84189 = ({ Value t84187; t84187 = ({ const Value t84188 = d_45693; if (t84188.none()) goto L84186; get(t84188, NM(2178), SITE(52912)); }); L84186: t84187; }); truthy(t84189) ? t84189 : Value(array()); }); bool all6_45695 = less(lengthOf(asked6_45694, SITE(52913)), Value(2.0), 1); Value g_45696 = get(base11_45691, NM(2171), SITE(52914));
for (Walk t84190(listed({TX(3158), TX(3159), TX(3160)})); t84190.next();) { Value w_45697 = t84190.now();
(void)({ const Value t84191 = g_45696; ({ const Value t84192[] = {(truthy(({ const Value t84194 = asked6_45694; ({ const Value t84195[] = {w_45697}; invoke(t84194, NM(443), SITE(52919), t84195, uint32_t(1)); }); })) ? made(SHAPE(848), {get(element(HANDS3_45461->v, w_45697), NM(91), SITE(52915)), element(get(D11_45692, NM(1283), SITE(52916)), w_45697), Value(array())}) : made(SHAPE(845), {TX(2), listed({({ const Value t84193[] = {glue({TX(3161), get(element(HANDS3_45461->v, w_45697), NM(91), SITE(52917))}), listed({TX(191), get(c2_45689, NM(80), SITE(52918)), w_45697}), made(SHAPE(858), {TX(3162), (truthy(f5591(s2_45688, c2_45689, stamp3_45472)) ? TX(2) : TX(3085))})}; call(ch2_45479->v, undefined, t84193, uint32_t(3)); })})}))}; invoke(t84191, NM(2), SITE(52920), t84192, uint32_t(1)); }); });
}
return ({ Obj* t84196 = object(5); copyInto(t84196, base11_45691); t84196->put(NM(107), get(D11_45692, NM(91), SITE(52921))); t84196->put(NM(1451), Value(all6_45695)); t84196->put(NM(158), listed({TX(1563), Value(toStr(get(c2_45689, NM(80), SITE(52922))))})); t84196->put(NM(39), (all6_45695 ? glue({TX(3163), get(D11_45692, NM(2159), SITE(52923))}) : get(D11_45692, NM(774), SITE(52924)))); Value{t84196}; });
}
// function 170673
Value w5615(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45756 = c.fn->held_()[0]; const Value s2_45754 = c.fn->held_()[1];  Value k2_45758 = c[0]; 
return Value(((({ Value t84318 = get(element(G.KITS_130, k2_45758), NM(6), SITE(53043)); equal(t84318, get(c2_45756, NM(495), SITE(53044))); }) && !truthy(element(f5594(s2_45754), k2_45758))) && f5595(s2_45754, k2_45758)));
}
// of4 172232
Value f5704(Value s2_46056, double k_46057, Value l_46058, Value stamp3_46023) { 
return element(l_46058, std::floor(({ Value t84964 = f5703(s2_46056, k_46057, stamp3_46023); (num(t84964) * num(lengthOf(l_46058, SITE(53670)))); })));
}
// worth 172782
double f5767(Value car3_46261) { Globals& G = *now_; 
Value c2_46262 = ({ Value t85593 = G.CARS6_5718; element(t85593, get(car3_46261, NM(495), SITE(54251))); }); Value b_46263 = ({ const Value t85594[] = {get(car3_46261, NM(495), SITE(54252))}; call(G.baseOf2_5791, undefined, t85594, uint32_t(1)); });
Value v_46264 = ({ Value t85598 = get(c2_46262, NM(2247), SITE(54253)); add(t85598, Value(({ double t85597 = ({ Value t85595 = get(c2_46262, NM(2246), SITE(54254)); (num(t85595) - num(get(c2_46262, NM(2247), SITE(54255)))); }); (t85597 * num(({ const Value t85596[] = {Value(((num(get(car3_46261, NM(6), SITE(54256))) - 40.0) / 55.0))}; call(G.clamp40_5703, undefined, t85596, uint32_t(1)); }))); }))); });
if (truthy(get(car3_46261, NM(2149), SITE(54257)))) {
(void)(v_46264 = Value(({ Value t85602 = v_46264; (num(t85602) * ({ Value t85601 = ({ const Value t85599[] = {get(car3_46261, NM(495), SITE(54258)), get(car3_46261, NM(2149), SITE(54259))}; call(G.odoCurve_5793, undefined, t85599, uint32_t(2)); }); (num(t85601) / num(({ const Value t85600[] = {get(car3_46261, NM(495), SITE(54260)), get(car3_46261, NM(1305), SITE(54261))}; call(G.odoCurve_5793, undefined, t85600, uint32_t(2)); }))); })); })));
}
(void)(v_46264 = ({ Value t85610 = v_46264; add(t85610, Value(({ double t85609 = ({ double t85607 = ({ double t85605 = (({ double t85603 = ((num(get(car3_46261, NM(2000), SITE(54262))) - 72.0) / 100.0); (t85603 * num(get(c2_46262, NM(2134), SITE(54263)))); }) * 0.5); (t85605 + (({ double t85604 = ((num(get(car3_46261, NM(2007), SITE(54264))) - 72.0) / 100.0); (t85604 * num(get(c2_46262, NM(476), SITE(54265)))); }) * 0.5)); }); (t85607 + (({ double t85606 = ((num(get(car3_46261, NM(2137), SITE(54266))) - 60.0) / 100.0); (t85606 * num(get(c2_46262, NM(2264), SITE(54267)))); }) * 0.5)); }); (t85609 + (truthy(get(c2_46262, NM(2136), SITE(54270))) ? (({ double t85608 = ((num(get(car3_46261, NM(2139), SITE(54268))) - 60.0) / 100.0); (t85608 * num(get(c2_46262, NM(2136), SITE(54269)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_46261, NM(1012), SITE(54271)))) {
(void)(v_46264 = ({ Value t85616 = v_46264; add(t85616, Value((num(({ const Value t85615 = ({ Value t85612; t85612 = ({ const Value t85614 = ({ const Value t85613[] = {get(car3_46261, NM(1012), SITE(54272))}; call(G.hornAt_5834, undefined, t85613, uint32_t(1)); }); if (t85614.none()) goto L85611; get(t85614, NM(743), SITE(54273)); }); L85611: t85612; }); truthy(t85615) ? t85615 : Value(0.0); })) * 0.3))); }));
}
for (Walk t85617(get(car3_46261, NM(2132), SITE(54274))); t85617.next();) { Value x_46265 = t85617.now();
(void)(v_46264 = Value(({ Value t85619 = v_46264; (num(t85619) - (num(({ const Value t85618[] = {x_46265, b_46263}; call(G.faultCost_5744, undefined, t85618, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_46261, NM(6), SITE(54275)), Value(40.0), 0)) {
(void)(v_46264 = Value(({ Value t85621 = v_46264; (num(t85621) - (({ double t85620 = ((40.0 - num(get(car3_46261, NM(6), SITE(54276)))) / 40.0); (t85620 * num(get(c2_46262, NM(2247), SITE(54277)))); }) * 0.7)); })));
}
(void)(v_46264 = Value(({ double t85622 = (num(get(c2_46262, NM(2247), SITE(54278))) * 0.15); Jmax(t85622, num(v_46264)); })));
return ({ Value t85626 = ({ Value t85625 = ({ Value t85623 = v_46264; add(t85623, Value((truthy(get(get(car3_46261, NM(798), SITE(54279)), NM(2289), SITE(54280))) ? 200.0 : 0.0))); }); add(t85625, Value((truthy(({ const Value t85624 = get(get(car3_46261, NM(2059), SITE(54281)), NM(2288), SITE(54282)); !truthy(t85624) ? t85624 : Value(!equal(get(c2_46262, NM(83), SITE(54283)), TX(3355))); })) ? 800.0 : 0.0))); }); (num(t85626) - (truthy(get(car3_46261, NM(288), SITE(54284))) ? (0.55 * num(v_46264)) : 0.0)); });
}
Value w5767(const Call& c) { (void)c;  return Value(f5767(c[0])); }
// listing 173197
Value f5813(Value s2_46436, Value i_46437, Value wear5_46438) { Globals& G = *now_; 
Value w_46439 = ({ const Value t86198 = wear5_46438; !t86198.none() ? t86198 : ({ const Value t86197[] = {Value((0.15 + (0.7 * f5751(s2_46436))))}; call(G.clamp40_5703, undefined, t86197, uint32_t(1)); }); }); Value car3_46440 = f5765(s2_46436, i_46437, w_46439); double v_46441 = f5767(car3_46440); Value blind_46442 = ({ const Value t86199 = get(car3_46440, NM(2132), SITE(54756)); ({ const Value t86200[] = {Value(function(w5814, "", 2, {s2_46436, i_46437}, 2)), Value(0.0)}; invoke(t86199, NM(132), SITE(54757), t86200, uint32_t(2)); }); });
Value mood_46443 = ({ const Value t86201[] = {s2_46436, listed({TX(3488), TX(265), TX(265), TX(3372)})}; call(G.pick4_5712, undefined, t86201, uint32_t(2)); }); Value ask2_46444 = ({ const Value t86202[] = {Value(({ Value t86204 = add(Value(v_46441), blind_46442); (num(t86204) * num((equal(mood_46443, TX(3372)) ? Value(1.02) : ({ const Value t86203[] = {s2_46436, Value(1.06), Value(1.24)}; call(G.between5_5713, undefined, t86203, uint32_t(3)); })))); }))}; call(G.round52_5708, undefined, t86202, uint32_t(1)); });
return made(SHAPE(933), {Value(({ const Value t86205 = s2_46436; const double t86207 = num(get(t86205, NM(80), SITE(54758))); const double t86208 = (t86207 + 1.0); set(t86205, NM(80), Value(t86208), SITE(54759)); t86207; })), car3_46440, ask2_46444, mood_46443, ({ Value t86210 = add(({ const Value t86209[] = {s2_46436}; call(G.stamp2_5821, undefined, t86209, uint32_t(1)); }), Value(1.0)); add(t86210, Value(std::floor((f5751(s2_46436) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5816(s2_46436, i_46437, mood_46443)});
}
// function 173459
Value w5851(const Call& c) { (void)c;   const Value what_46570 = c.fn->held_()[0];  Value x_46580 = c[0]; 
return Value(equal(get(x_46580, NM(116), SITE(55135)), what_46570));
}
// function 174447
Value w5866(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46621 = c[0]; 
return ({ const Value t86772 = get(get(G.GROUPS2_5756, NM(2265), SITE(55252)), NM(1508), SITE(55253)); ({ const Value t86773[] = {get(c2_46621, NM(495), SITE(55254))}; invoke(t86772, NM(443), SITE(55255), t86773, uint32_t(1)); }); });
}
// function 174548
Value w5876(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46641 = c.fn->held_()[0];  Value id_46656 = c[0]; 
return Value((!truthy(({ const Value t87030[] = {id_46656}; call(G.isRival_5825, undefined, t87030, uint32_t(1)); })) || ({ Value t87032 = get(element(get(s2_46641, NM(2166), SITE(55518)), id_46656), NM(143), SITE(55519)); less(t87032, ({ const Value t87031[] = {s2_46641}; call(G.stamp2_5821, undefined, t87031, uint32_t(1)); }), 2); })));
}
// story 175169
Value f5930(Value s2_46877, Value e_46878, Value car3_46879, Value got_46880) { Globals& G = *now_; 
Value beat3_46881 = ({ const Value t87993 = ({ const Value t87991 = get(e_46878, NM(1039), SITE(56590)); ({ const Value t87992[] = {Value(function(w5931, "", 1, {}, 2))}; invoke(t87991, NM(70), SITE(56591), t87992, uint32_t(1)); }); }); ({ const Value t87994[] = {Value(function(w5932, "", 1, {s2_46877}, 2))}; invoke(t87993, NM(16), SITE(56592), t87994, uint32_t(1)); }); }); Value who3_46882 = (truthy(lengthOf(beat3_46881, SITE(56598))) ? glue({TX(3816), (less(lengthOf(beat3_46881, SITE(56597)), Value(2.0), 1) ? ({ Value t88001 = add(({ const Value t87997 = ({ const Value t87995 = beat3_46881; ({ const Value t87996[] = {Value(0.0), Value((-1.0))}; invoke(t87995, NM(74), SITE(56593), t87996, uint32_t(2)); }); }); ({ const Value t87998[] = {TX(2834)}; invoke(t87997, NM(17), SITE(56594), t87998, uint32_t(1)); }); }), TX(3817)); add(t88001, ({ const Value t87999 = beat3_46881; ({ const Value t88000[] = {Value((-1.0))}; invoke(t87999, NM(81), SITE(56595), t88000, uint32_t(1)); }); })); }) : ({ const Value t88002 = beat3_46881; ({ const Value t88003[] = {TX(3817)}; invoke(t88002, NM(17), SITE(56596), t88003, uint32_t(1)); }); }))}) : TX(2)); Value o_46883 = get(e_46878, NM(1312), SITE(56599)); Value opp_46884 = ({ const Value t88005 = get(e_46878, NM(2333), SITE(56600)); !truthy(t88005) ? t88005 : ({ const Value t88004[] = {s2_46877, get(e_46878, NM(2333), SITE(56601))}; call(G.nameOf2_5827, undefined, t88004, uint32_t(2)); }); }); Value t_46885 = ({ const Value t88008 = ({ const Value t88006 = get(e_46878, NM(2089), SITE(56602)); ({ const Value t88007[] = {Value((-1.0))}; invoke(t88006, NM(81), SITE(56603), t88007, uint32_t(1)); }); }); truthy(t88008) ? t88008 : Value(object()); }); Value whose2_46886 = (truthy(get(e_46878, NM(87), SITE(56613))) ? glue({TX(3787), get(({ Value t88009 = G.RIVALS_5771; element(t88009, get(e_46878, NM(1163), SITE(56604))); }), NM(126), SITE(56605)), TX(3409), ({ const Value t88010[] = {get(car3_46879, NM(495), SITE(56606))}; call(G.carName_5724, undefined, t88010, uint32_t(1)); })}) : (truthy(get(car3_46879, NM(2167), SITE(56612))) ? glue({TX(3818), ({ const Value t88011[] = {get(car3_46879, NM(495), SITE(56607))}; call(G.carName_5724, undefined, t88011, uint32_t(1)); })}) : (({ Value t88014 = get(get(s2_46877, NM(2143), SITE(56609)), NM(2379), SITE(56610)); !equal(t88014, get(car3_46879, NM(80), SITE(56611))); }) ? glue({TX(3787), ({ const Value t88012[] = {get(car3_46879, NM(495), SITE(56608)), ({ const Value t88013[] = {e_46878, car3_46879}; call(G.foreign_5730, undefined, t88013, uint32_t(2)); })}; call(G.the_5728, undefined, t88012, uint32_t(2)); })}) : TX(2)))); Value title_46887 = add((equal(get(e_46878, NM(83), SITE(56624)), TX(981)) ? glue({get(({ Value t88015 = G.CLASSES_5754; element(t88015, get(e_46878, NM(2295), SITE(56614))); }), NM(91), SITE(56615)), TX(3819), Value((num(get(s2_46877, NM(2121), SITE(56616))) / 2.0))}) : (equal(get(e_46878, NM(83), SITE(56623)), TX(3580)) ? get(e_46878, NM(91), SITE(56617)) : (equal(get(e_46878, NM(83), SITE(56622)), TX(3356)) ? get(e_46878, NM(91), SITE(56618)) : glue({TX(3568), ({ const Value t88017 = get(({ Value t88016 = G.GROUPS2_5756; element(t88016, get(e_46878, NM(2328), SITE(56619))); }), NM(91), SITE(56620)); invoke(t88017, NM(2193), SITE(56621), nullptr, uint32_t(0)); })})))), whose2_46886);
if (!truthy(get(car3_46879, NM(2167), SITE(56625)))) {
(void)({ Value t88019 = get(s2_46877, NM(2143), SITE(56627)); ({ const Value t88018 = get(car3_46879, NM(80), SITE(56626)); set(t88019, NM(2379), t88018, SITE(56628)); t88018; }); });
}
Value first4_46888 = (truthy(get(e_46878, NM(2349), SITE(56630))) ? glue({TX(3820), get(e_46878, NM(2349), SITE(56629)), TX(3821), ({ const Value t88020[] = {who3_46882}; call(G.low6_5782, undefined, t88020, uint32_t(1)); })}) : who3_46882);
Value m3_46889 = (truthy(({ const Value t88022[] = {get(e_46878, NM(2333), SITE(56633))}; call(G.isRival_5825, undefined, t88022, uint32_t(1)); })) ? ({ Value t88021 = get(s2_46877, NM(2166), SITE(56631)); element(t88021, get(e_46878, NM(2333), SITE(56632))); }) : null); Value bent2_46890 = (truthy(({ Value t88028; t88028 = ({ const Value t88029 = get(e_46878, NM(2195), SITE(56637)); if (t88029.none()) goto L88027; get(t88029, NM(203), SITE(56638)); }); L88027: t88028; })) ? (truthy(get(e_46878, NM(1135), SITE(56636))) ? glue({TX(3822), ({ const Value t88023[] = {get(car3_46879, NM(495), SITE(56634)), ({ const Value t88024[] = {e_46878, car3_46879}; call(G.foreign_5730, undefined, t88024, uint32_t(2)); })}; call(G.The_5729, undefined, t88023, uint32_t(2)); }), TX(3823)}) : glue({TX(3824), ({ const Value t88025[] = {get(car3_46879, NM(495), SITE(56635)), ({ const Value t88026[] = {e_46878, car3_46879}; call(G.foreign_5730, undefined, t88026, uint32_t(2)); })}; call(G.The_5729, undefined, t88025, uint32_t(2)); }), TX(3825)})) : TX(2)); Value again4_46891 = (truthy(({ const Value t88035 = ({ const Value t88034 = m3_46889; !truthy(t88034) ? t88034 : Value(!truthy(get(e_46878, NM(2251), SITE(56641)))); }); !truthy(t88035) ? t88035 : Value(less(get(m3_46889, NM(617), SITE(56642)), Value((-3.0)), 2)); })) ? glue({TX(3826), ({ const Value t88031 = ({ Value t88030 = G.WORD2_5936; element(t88030, (-num(get(m3_46889, NM(617), SITE(56639))))); }); truthy(t88031) ? t88031 : TX(3827); }), TX(3828), ({ const Value t88032[] = {({ Value t88033 = G.RIVALS_5771; element(t88033, get(e_46878, NM(2333), SITE(56640))); })}; call(G.him_5778, undefined, t88032, uint32_t(1)); }), TX(2883)}) : TX(2));
if (truthy(get(e_46878, NM(2251), SITE(56643)))) {
{
Value end3_46898 = ({ const Value t88036[] = {s2_46877, TX(264), listed({TX(3829), TX(3830), TX(3831), TX(3832)})}; call(G.say3_5716, undefined, t88036, uint32_t(3)); }); Value last4_46899 = ({ const Value t88037[] = {s2_46877, TX(3833), listed({({ const Value t88038[] = {get(car3_46879, NM(495), SITE(56644)), TX(3834), TX(3835)}; call(G.by2_5735, undefined, t88038, uint32_t(3)); }), TX(3836), TX(3837), TX(3838), TX(3839)})}; call(G.say3_5716, undefined, t88037, uint32_t(3)); });
return glue({title_46887, TX(3038), first4_46888, TX(3038), (truthy(bent2_46890) ? TX(3829) : end3_46898), TX(67), ({ const Value t88039[] = {got_46880}; call(G.money_5707, undefined, t88039, uint32_t(1)); }), (truthy(get(e_46878, NM(87), SITE(56645))) ? TX(3840) : TX(2)), TX(3038), ({ const Value t88040 = bent2_46890; truthy(t88040) ? t88040 : last4_46899; })});
}
}
Value end2_46892 = (!truthy(o_46883) ? (truthy(get(e_46878, NM(2375), SITE(56652))) ? TX(3841) : (truthy(get(e_46878, NM(2147), SITE(56651))) ? (truthy(get(e_46878, NM(1563), SITE(56650))) ? glue({TX(3842), ({ const Value t88041[] = {get(car3_46879, NM(495), SITE(56646))}; call(G.ride5_5733, undefined, t88041, uint32_t(1)); }), TX(3843)}) : (truthy(({ const Value t88044 = get(e_46878, NM(2238), SITE(56648)); ({ const Value t88045[] = {Value(function(w5933, "", 1, {}, 2))}; invoke(t88044, NM(73), SITE(56649), t88045, uint32_t(1)); }); })) ? TX(3844) : glue({({ const Value t88042[] = {get(car3_46879, NM(495), SITE(56647)), ({ const Value t88043[] = {e_46878, car3_46879}; call(G.foreign_5730, undefined, t88043, uint32_t(2)); })}; call(G.The_5729, undefined, t88042, uint32_t(2)); }), TX(3845)}))) : TX(2))) : (truthy(get(o_46883, NM(154), SITE(56668))) ? (truthy(get(e_46878, NM(2195), SITE(56655))) ? TX(3846) : (truthy(({ const Value t88046 = get(e_46878, NM(2147), SITE(56653)); truthy(t88046) ? t88046 : Value(equal(get(e_46878, NM(1912), SITE(56654)), TX(2895))); })) ? TX(3847) : TX(3848))) : ({ Value t88058 = made(SHAPE(970), {glue({TX(3849), opp_46884, TX(3850), ({ const Value t88047[] = {get(o_46883, NM(2293), SITE(56656)), Value(3.0)}; call(G.sec5_5709, undefined, t88047, uint32_t(2)); })}), glue({opp_46884, TX(3851)}), glue({({ const Value t88048[] = {get(car3_46879, NM(495), SITE(56657)), ({ const Value t88049[] = {e_46878, car3_46879}; call(G.foreign_5730, undefined, t88049, uint32_t(2)); })}; call(G.the_5728, undefined, t88048, uint32_t(2)); }), TX(3852), opp_46884}), glue({TX(3853), ({ const Value t88050[] = {({ const Value t88051 = get(t_46885, NM(2090), SITE(56658)); !t88051.none() ? t88051 : Value(0.0); })}; call(G.sec5_5709, undefined, t88050, uint32_t(1)); }), TX(3727), ({ const Value t88052[] = {get(t_46885, NM(2291), SITE(56659))}; call(G.an_5710, undefined, t88052, uint32_t(1)); }), TX(3854), opp_46884, TX(3855), ({ const Value t88053[] = {get(o_46883, NM(2293), SITE(56660)), Value(3.0)}; call(G.sec5_5709, undefined, t88053, uint32_t(2)); })}), glue({TX(3856), opp_46884}), (less(get(o_46883, NM(2293), SITE(56666)), Value(0.02), 0) ? glue({TX(3857), opp_46884, TX(3858), ({ const Value t88054[] = {get(o_46883, NM(2293), SITE(56661)), Value(3.0)}; call(G.sec5_5709, undefined, t88054, uint32_t(2)); }), TX(2834), ({ const Value t88055[] = {get(o_46883, NM(2293), SITE(56662)), t_46885, e_46878}; call(G.gapText_5937, undefined, t88055, uint32_t(3)); })}) : (less(get(o_46883, NM(2293), SITE(56665)), Value(0.1), 0) ? glue({TX(3857), opp_46884, TX(3858), ({ const Value t88056[] = {get(o_46883, NM(2293), SITE(56663))}; call(G.sec5_5709, undefined, t88056, uint32_t(1)); })}) : glue({opp_46884, TX(3859), ({ const Value t88057[] = {get(o_46883, NM(2293), SITE(56664))}; call(G.sec5_5709, undefined, t88057, uint32_t(1)); }), TX(3860)})))}); element(t88058, get(o_46883, NM(2292), SITE(56667))); })));
Value wall6_46893 = (truthy(({ const Value t88060 = ({ const Value t88059 = get(e_46878, NM(2195), SITE(56670)); !truthy(t88059) ? t88059 : o_46883; }); !truthy(t88060) ? t88060 : Value(!truthy(get(o_46883, NM(154), SITE(56671)))); })) ? glue({TX(3861), (truthy(get(e_46878, NM(1135), SITE(56669))) ? TX(3862) : TX(2))}) : TX(2)); Value tail4_46894 = (truthy(got_46880) ? glue({TX(67), ({ const Value t88061[] = {got_46880}; call(G.money_5707, undefined, t88061, uint32_t(1)); }), (truthy(get(e_46878, NM(87), SITE(56672))) ? TX(3840) : TX(2)), TX(2883)}) : TX(2));
if (truthy(({ const bool t88062 = !truthy(o_46883); t88062 ? Value(t88062) : get(o_46883, NM(154), SITE(56673)); }))) {
return glue({title_46887, TX(3038), (truthy(first4_46888) ? add(first4_46888, TX(3038)) : TX(2)), end2_46892, tail4_46894});
}
Value after_46895 = ((!truthy(who3_46882) && !truthy(get(e_46878, NM(2349), SITE(56680)))) ? ({ const Value t88063[] = {s2_46877, TX(3020), (equal(get(e_46878, NM(1902), SITE(56679)), TX(637)) ? listed({TX(2), TX(3863), TX(3864)}) : listed({TX(2), (truthy(({ Value t88065; t88065 = ({ const Value t88066 = get(e_46878, NM(602), SITE(56674)); if (t88066.none()) goto L88064; get(t88066, NM(489), SITE(56675)); }); L88064: t88065; })) ? TX(2) : TX(3865)), TX(3866), (equal(get(e_46878, NM(1168), SITE(56678)), Value(4.0)) ? (less(({ const Value t88070 = ({ Value t88068; t88068 = ({ const Value t88069 = get(e_46878, NM(602), SITE(56676)); if (t88069.none()) goto L88067; get(t88069, NM(140), SITE(56677)); }); L88067: t88068; }); !t88070.none() ? t88070 : Value(9.0); }), Value(13.0), 0) ? TX(3867) : TX(3868)) : TX(3869)), TX(2)}))}; call(G.say3_5716, undefined, t88063, uint32_t(3)); }) : TX(2));
return glue({title_46887, TX(3038), (truthy(get(e_46878, NM(2349), SITE(56684))) ? ({ Value t88073 = ({ const Value t88071[] = {s2_46877, TX(3870), listed({glue({TX(3871), get(e_46878, NM(2349), SITE(56681)), TX(3872)}), glue({get(e_46878, NM(2349), SITE(56682)), TX(3873)}), glue({TX(3820), get(e_46878, NM(2349), SITE(56683)), TX(3874)})})}; call(G.say3_5716, undefined, t88071, uint32_t(3)); }); add(t88073, (truthy(who3_46882) ? glue({TX(2834), ({ const Value t88072[] = {who3_46882}; call(G.low6_5782, undefined, t88072, uint32_t(1)); }), TX(3875), end2_46892}) : glue({TX(3876), end2_46892}))); }) : (truthy(who3_46882) ? glue({who3_46882, TX(3875), end2_46892}) : ({ const Value t88074[] = {end2_46892}; call(G.cap3_5781, undefined, t88074, uint32_t(1)); }))), TX(2883), tail4_46894, again4_46891, ({ const Value t88075 = wall6_46893; truthy(t88075) ? t88075 : after_46895; })});
}
// function 175170
Value w5932(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46877 = c.fn->held_()[0];  Value id_46897 = c[0]; 
return ({ const Value t88076[] = {s2_46877, id_46897}; call(G.nameOf2_5827, undefined, t88076, uint32_t(2)); });
}
// function 175421
Value w5976(const Call& c) { (void)c;   const Value can5_47002 = c.fn->held_()[0];  Value r4_47006 = c[0]; 
return Value(!equal(r4_47006, element(can5_47002, 0.0)));
}
// function 177509
Value w6131(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47554 = c[0]; 
return ({ const Value t89791[] = {p2_47554, made(SHAPE(1006), {Value(1.0)})}; call(G.silencer_2429, undefined, t89791, uint32_t(2)); });
}
// function 179932
Value w6330(const Call& c) { (void)c;     Value p2_48196 = c[0]; 
(void)({ const Value t91729 = p2_48196; ({ const Value t91730[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4635)}; invoke(t91729, NM(61), SITE(58979), t91730, uint32_t(5)); }); });
(void)({ const Value t91731 = p2_48196; ({ const Value t91732[] = {TX(4636), Value(0.08), Value(0.055), Value(0.034), TX(4377)}; invoke(t91731, NM(174), SITE(58980), t91732, uint32_t(5)); }); });
(void)({ const Value t91733 = p2_48196; ({ const Value t91734[] = {TX(4637), Value(0.08), Value(0.03), Value(0.014), TX(4550)}; invoke(t91733, NM(174), SITE(58981), t91734, uint32_t(5)); }); });
(void)({ const Value t91735 = p2_48196; ({ const Value t91736[] = {TX(4638), Value(0.08), Value(0.01), Value(0.014), TX(4550)}; invoke(t91735, NM(174), SITE(58982), t91736, uint32_t(5)); }); });
return undefined;
}
// function 180716
Value w6364(const Call& c) { (void)c;   const Value u_48299 = c.fn->held_()[0]; const Value t_48298 = c.fn->held_()[1];  Value p2_48305 = c[0]; 
return f6346(p2_48305, Value(0.74), Value(1.06), u_48299, 1.02, 0.95, t_48298);
}
// view 181165
Value w6499(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48705 = truthy(c.fn->held_()[0]); const Value X_48706 = c.fn->held_()[1];  Value t_48708 = c[0]; 
return (truthy(({ const bool t92743 = v_48705; !t92743 ? Value(t92743) : ({ const Value t92742[] = {t_48708, Value(4.2), Value(7.6)}; call(G.on7_6194, undefined, t92742, uint32_t(3)); }); })) ? listed({add(X_48706, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_48706, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 181356
Value w6534(const Call& c) { (void)c;   const Value X_48857 = c.fn->held_()[0]; const double py2_48858 = num(c.fn->held_()[1]); const Value hot3_48856 = c.fn->held_()[2]; const Value G22_48833 = c.fn->held_()[3];  Value p_48863 = c[0]; 
return f6536(p_48863, X_48857, py2_48858, hot3_48856, G22_48833);
}
// function 181579
Value w6575(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49022 = c.fn->held_()[0];  Value p2_49035 = c[0]; 
(void)({ const Value t93395 = p2_49035; ({ const Value t93396[] = {Value((-0.5)), Value(0.0), G.creeper_2420}; invoke(t93395, NM(664), SITE(59998), t93396, uint32_t(3)); }); });
(void)({ const Value t93397 = p2_49035; ({ const Value t93398[] = {Value(0.0), Value(0.1), Value(function(w6576, "", 1, {G22_49022}, 2)), Value(0.0), Value(0.72)}; invoke(t93397, NM(664), SITE(59999), t93398, uint32_t(5)); }); });
return undefined;
}
// openSheet 195560
Value f6858(Value k_50167, Value again4_50168) { Globals& G = *now_; 
if ((!truthy(again4_50168) || !equal(k_50167, G.sheet9_6985))) {
(void)(G.openK_6990 = (G.openG_6991 = TX(2)));
}
bool same_50169 = equal(G.sheet9_6985, k_50167); Value listY_50170 = (truthy(({ const Value t95985 = again4_50168; !truthy(t95985) ? t95985 : G.openK_6990; })) ? ({ Value t95981; t95981 = ({ const Value t95984 = ({ const Value t95982 = G.shEl_6987; ({ const Value t95983[] = {TX(5134)}; invoke(t95982, NM(2575), SITE(62213), t95983, uint32_t(1)); }); }); if (t95984.none()) goto L95980; get(t95984, NM(2576), SITE(62214)); }); L95980: t95981; }) : null);
(void)(G.sheet9_6985 = ((!truthy(again4_50168) && same_50169) ? TX(2) : k_50167));
(void)({ Value t95987 = G.shEl_6987; ({ const bool t95986 = !truthy(G.sheet9_6985); set(t95987, NM(1158), Value(t95986), SITE(62215)); t95986; }); });
if (truthy(get(G.S43_6761, NM(1137), SITE(62216)))) {
(void)call(G.litNow_7112, undefined, nullptr, uint32_t(0));
}
if (!truthy(G.sheet9_6985)) {
{
(void)(G.shutAt_7066 = ({ const Value t95988 = global(NM(218), SITE(62217)); invoke(t95988, NM(219), SITE(62218), nullptr, uint32_t(0)); }));
return ({ const Value t95989 = G.more7_6993; invoke(t95989, NM(530), SITE(62219), nullptr, uint32_t(0)); });
}
}
if (equal(k_50167, TX(3502))) {
(void)(G.askedAt_7067 = ({ const Value t95990 = global(NM(218), SITE(62220)); invoke(t95990, NM(219), SITE(62221), nullptr, uint32_t(0)); }));
}
(void)(G.laid2_6986 = call(G.flatWay_7000, undefined, nullptr, uint32_t(0)));
if ((equal(k_50167, TX(3026)) && !truthy(({ const Value t95991 = again4_50168; !truthy(t95991) ? t95991 : Value(same_50169); })))) {
(void)call(G.hereFirst_7091, undefined, nullptr, uint32_t(0));
}
if ((equal(k_50167, TX(3026)) && !truthy(call(G.dragging_7097, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t95992 = G.tour_7079; ({ const Value t95993[] = {Value(1.0)}; invoke(t95992, NM(766), SITE(62222), t95993, uint32_t(1)); }); });
}
Value y_50171 = (truthy(({ const Value t95999 = again4_50168; !truthy(t95999) ? t95999 : Value(same_50169); })) ? ({ Value t95995; t95995 = ({ const Value t95998 = ({ const Value t95996 = G.shEl_6987; ({ const Value t95997[] = {TX(5135)}; invoke(t95996, NM(2575), SITE(62223), t95997, uint32_t(1)); }); }); if (t95998.none()) goto L95994; get(t95998, NM(2576), SITE(62224)); }); L95994: t95995; }) : Value(0.0));
(void)({ const Value t96000 = get(G.shEl_6987, NM(18), SITE(62225)); ({ const Value t96001[] = {TX(1718), Value(((equal(k_50167, TX(1718)) && equal(get(G.S43_6761, NM(1221), SITE(62226)), TX(3062))) && !truthy(get(G.S43_6761, NM(680), SITE(62227)))))}; invoke(t96000, NM(19), SITE(62228), t96001, uint32_t(2)); }); });
(void)({ const Value t96002 = get(G.shEl_6987, NM(18), SITE(62229)); ({ const Value t96003[] = {TX(3502), Value(equal(k_50167, TX(3502)))}; invoke(t96002, NM(19), SITE(62230), t96003, uint32_t(2)); }); });
(void)({ const Value t96004 = get(G.shEl_6987, NM(18), SITE(62231)); ({ const Value t96005[] = {TX(2396), Value(equal(k_50167, TX(3026)))}; invoke(t96004, NM(19), SITE(62232), t96005, uint32_t(2)); }); });
(void)({ const Value t96006 = get(G.shEl_6987, NM(18), SITE(62233)); ({ const Value t96007[] = {TX(5136), ({ const bool t96010 = (!equal(k_50167, TX(3502)) && !(equal(k_50167, TX(3026)) && (({ Value t96009 = ({ const Value t96008 = global(NM(218), SITE(62234)); invoke(t96008, NM(219), SITE(62235), nullptr, uint32_t(0)); }); (num(t96009) - num(G.overAt_7104)); }) < 3000.0))); !t96010 ? Value(t96010) : call(G.rolling_7064, undefined, nullptr, uint32_t(0)); })}; invoke(t96006, NM(19), SITE(62236), t96007, uint32_t(2)); }); });
(void)({ const Value t96011 = get(G.shEl_6987, NM(18), SITE(62237)); ({ const Value t96012[] = {TX(1120), Value((!!truthy(G.openK_6990) && !equal(k_50167, TX(3502))))}; invoke(t96011, NM(19), SITE(62238), t96012, uint32_t(2)); }); });
(void)({ Value t96027 = G.shEl_6987; ({ const Value t96026 = (equal(k_50167, TX(3248)) ? glue({TX(5137), ({ const Value t96013 = G.PAGE_7023; invoke(t96013, NM(702), SITE(62239), nullptr, uint32_t(0)); }), TX(2848)}) : glue({(equal(k_50167, TX(3502)) ? TX(2) : (equal(k_50167, TX(3026)) ? glue({TX(5138), (truthy(get(G.S43_6761, NM(680), SITE(62242))) ? TX(2) : ({ const Value t96016 = ({ const Value t96014 = listed({listed({TX(3355), TX(5139)}), listed({TX(5140), TX(5141)})}); ({ const Value t96015[] = {Value(function(w6859, "", 1, {}, 2))}; invoke(t96014, NM(16), SITE(62240), t96015, uint32_t(1)); }); }); ({ const Value t96017[] = {TX(2)}; invoke(t96016, NM(17), SITE(62241), t96017, uint32_t(1)); }); })), TX(5142), (truthy(({ const Value t96018 = G.evening2_6996; invoke(t96018, NM(1713), SITE(62243), nullptr, uint32_t(0)); })) ? TX(2957) : TX(2)), TX(5143), (truthy(({ const bool t96019 = !truthy(call(G.dragging_7097, undefined, nullptr, uint32_t(0))); !t96019 ? Value(t96019) : get(get(G.evening2_6996, NM(695), SITE(62245)), NM(1891), SITE(62246)); })) ? glue({TX(5144), get(G.evening2_6996, NM(425), SITE(62244))}) : TX(5145)), TX(5146)}) : glue({TX(5147), (equal(k_50167, TX(5092)) ? TX(2) : add(add(TX(5148), G.CHEV_6994), TX(5149))), TX(2944), element(({ const Value t96020 = G.PAGES3_6988; ({ const Value t96021[] = {Value(function(w6860, "", 1, {k_50167}, 2))}; invoke(t96020, NM(208), SITE(62247), t96021, uint32_t(1)); }); }), 1.0), TX(5150)}))), TX(5137), (truthy(({ const Value t96022 = get(G.S43_6761, NM(680), SITE(62248)); !truthy(t96022) ? t96022 : element(G.INRACE_6998, k_50167); })) ? glue({TX(5151), call(G.raceLine_6999, undefined, nullptr, uint32_t(0)), TX(2803)}) : TX(2)), ({ const Value t96023 = G.PAGE_7023; const Value t96024 = element(t96023, k_50167); call(t96024, t96023, nullptr, uint32_t(0)); }), ((equal(k_50167, TX(3502)) || equal(k_50167, TX(3026))) ? TX(2) : ({ const Value t96025[] = {k_50167}; call(G.footer_7063, undefined, t96025, uint32_t(1)); })), TX(2848)})); set(t96027, NM(108), t96026, SITE(62249)); t96026; }); });
if (truthy(({ const Value t96030 = G.openK_6990; !truthy(t96030) ? t96030 : ({ const Value t96028 = G.shEl_6987; ({ const Value t96029[] = {TX(5152)}; invoke(t96028, NM(2575), SITE(62250), t96029, uint32_t(1)); }); }); }))) {
(void)({ const Value t96031 = G.shEl_6987; ({ const Value t96032[] = {TX(5153), ({ const Value t96033[] = {G.openK_6990}; call(G.listOf_7016, undefined, t96033, uint32_t(1)); })}; invoke(t96031, NM(2577), SITE(62251), t96032, uint32_t(2)); }); });
}
(void)({ Value t96038 = ({ const Value t96035 = G.shEl_6987; ({ const Value t96036[] = {TX(5135)}; invoke(t96035, NM(2575), SITE(62252), t96036, uint32_t(1)); }); }); ({ const Value t96037 = ({ const Value t96034 = y_50171; truthy(t96034) ? t96034 : Value(0.0); }); set(t96038, NM(2576), t96037, SITE(62253)); t96037; }); });
(void)call(G.labels_7072, undefined, nullptr, uint32_t(0));
(void)({ const Value t96039[] = {listY_50170}; call(G.drop3_7017, undefined, t96039, uint32_t(1)); });
return undefined;
}
Value w6858(const Call& c) { (void)c;  return Value(f6858(c[0], c[1])); }
// function 197616
Value w6909(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50359 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_50358 = num(c.fn->held_()[1]);   
return ({ const Value t97550 = G.strip5_6753; ({ const Value t97551[] = {t_50359->v, f6830(t_50359->v), Value(dt_50358)}; invoke(t97550, NM(451), SITE(63943), t97551, uint32_t(3)); }); });
}
// contains 10
Value w6923(const Call& c) { (void)c;      
return Value(false);
}
// function 12
Value w6928(const Call& c) { (void)c;   const Value no_50386 = c.fn->held_()[0];   
return made(SHAPE(1254), {Value(false), no_50386, no_50386});
}
// chip 362
Value w6973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_50474 = c[0]; 
Value F6_50475 = (truthy(({ const Value t97935 = on14_50474; !truthy(t97935) ? t97935 : get(self, NM(4), SITE(64320)); })) ? call(G.chip_49, undefined, nullptr, uint32_t(0)) : null); Value has10_50476 = (equal(({ Value t97937; t97937 = ({ const Value t97938 = get(G.CHIP_48, NM(586), SITE(64322)); if (t97938.none()) goto L97936; get(t97938, NM(2415), SITE(64323)); }); L97936: t97937; }), self) ? get(G.CHIP_48, NM(586), SITE(64321)) : null);
if (equal(F6_50475, has10_50476)) {
return undefined;
}
if (truthy(has10_50476)) {
{
(void)({ const Value t97939 = get(has10_50476, NM(872), SITE(64324)); ({ const Value t97940[] = {get(self, NM(484), SITE(64325))}; invoke(t97939, NM(2686), SITE(64326), t97940, uint32_t(1)); }); });
(void)({ const Value t97941 = get(self, NM(287), SITE(64327)); ({ const Value t97942[] = {get(has10_50476, NM(872), SITE(64328))}; invoke(t97941, NM(2687), SITE(64329), t97942, uint32_t(1)); }); });
(void)({ const Value t97943 = get(self, NM(484), SITE(64330)); set(self, NM(605), t97943, SITE(64331)); t97943; });
(void)({ const Value t97946 = ({ const Value t97944 = get(self, NM(605), SITE(64332)); ({ const Value t97945[] = {TX(20), get(self, NM(1015), SITE(64333))}; invoke(t97944, NM(43), SITE(64334), t97945, uint32_t(2)); }); }); set(self, NM(7), t97946, SITE(64335)); t97946; });
(void)({ const Value t97947 = null; set(has10_50476, NM(2415), t97947, SITE(64336)); t97947; });
(void)({ Value t97950 = get(has10_50476, NM(872), SITE(64339)); ({ const double t97949 = ({ const double t97948 = 1.0; set(get(has10_50476, NM(872), SITE(64337)), NM(42), Value(t97948), SITE(64338)); t97948; }); set(t97950, NM(29), Value(t97949), SITE(64340)); t97949; }); });
(void)({ const Value t97951 = null; set(self, NM(484), t97951, SITE(64341)); t97951; });
(void)({ const bool t97952 = true; set(self, NM(2569), Value(t97952), SITE(64342)); t97952; });
return undefined;
}
}
if (truthy(get(F6_50475, NM(2415), SITE(64343)))) {
(void)({ const Value t97953 = get(F6_50475, NM(2415), SITE(64344)); ({ const Value t97954[] = {Value(false)}; invoke(t97953, NM(2638), SITE(64345), t97954, uint32_t(1)); }); });
}
Value o_50477 = ({ const Value t97955 = get(self, NM(605), SITE(64346)); set(self, NM(484), t97955, SITE(64347)); t97955; }); Value c2_50478 = get(F6_50475, NM(872), SITE(64348));
for (Walk t97956(({ Arr* t97957 = array(1); spread(t97957, get(c2_50478, NM(2688), SITE(64349))); Value{t97957}; })); t97956.next();) { Value a2_50479 = t97956.now();
if (!truthy(({ const Value t97958 = listed({TX(5385), TX(5386)}); ({ const Value t97959[] = {get(a2_50479, NM(91), SITE(64350))}; invoke(t97958, NM(443), SITE(64351), t97959, uint32_t(1)); }); }))) {
(void)({ const Value t97960 = c2_50478; ({ const Value t97961[] = {get(a2_50479, NM(91), SITE(64352))}; invoke(t97960, NM(2689), SITE(64353), t97961, uint32_t(1)); }); });
}
}
for (Walk t97962(get(o_50477, NM(2688), SITE(64354))); t97962.next();) { Value a2_50480 = t97962.now();
if (!truthy(({ const Value t97963 = listed({TX(5385), TX(5386)}); ({ const Value t97964[] = {get(a2_50480, NM(91), SITE(64355))}; invoke(t97963, NM(443), SITE(64356), t97964, uint32_t(1)); }); }))) {
(void)({ const Value t97965 = c2_50478; ({ const Value t97966[] = {get(a2_50480, NM(91), SITE(64357)), get(a2_50480, NM(114), SITE(64358))}; invoke(t97965, NM(106), SITE(64359), t97966, uint32_t(2)); }); });
}
}
(void)({ const Value t97967 = self; set(F6_50475, NM(2415), t97967, SITE(64360)); t97967; });
(void)({ const Value t97968 = c2_50478; set(self, NM(605), t97968, SITE(64361)); t97968; });
(void)({ const Value t97969 = get(F6_50475, NM(1393), SITE(64362)); set(self, NM(7), t97969, SITE(64363)); t97969; });
(void)({ const Value t97970 = o_50477; ({ const Value t97971[] = {c2_50478}; invoke(t97970, NM(2686), SITE(64364), t97971, uint32_t(1)); }); });
(void)({ const double t97973 = ({ const double t97972 = 1.0; set(o_50477, NM(42), Value(t97972), SITE(64365)); t97972; }); set(o_50477, NM(29), Value(t97973), SITE(64366)); t97973; });
(void)({ const Value t97974 = get(self, NM(287), SITE(64367)); ({ const Value t97975[] = {c2_50478}; invoke(t97974, NM(2685), SITE(64368), t97975, uint32_t(1)); }); });
(void)({ const bool t97976 = true; set(self, NM(2569), Value(t97976), SITE(64369)); t97976; });
return undefined;
}
// metric 520
Value w6989(const Call& c) { (void)c;     Value car3_50536 = c[0]; 
return listed({listed({TX(2813), listed({listed({TX(2863), TX(2822), TX(2823), Value(0.0), get(car3_50536, NM(2521), SITE(64504))}), listed({TX(5387), TX(2825), TX(2826), Value(0.0), get(car3_50536, NM(2522), SITE(64505)), Value(0.0), Value(0.0), Value(((-num(get(car3_50536, NM(2522), SITE(64506)))) * 0.3))}), listed({TX(5388), TX(5389), TX(5390), Value(1.0), Value((equal(get(car3_50536, NM(2058), SITE(64507)), TX(1326)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5391), TX(5392), TX(5390), Value(0.0), get(car3_50536, NM(2523), SITE(64508))}), listed({TX(5393), TX(5394), TX(5113), Value(0.0), Value((equal(get(car3_50536, NM(2058), SITE(64509)), TX(1326)) ? 130.0 : 300.0))}), listed({TX(5395), TX(5396), TX(5397), Value(1.0), Value(40.0)}), listed({TX(5398), TX(5399), TX(5113), Value(1.0), Value(50.0)}), listed({TX(4547), TX(5400), TX(4547), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5401), ({ Arr* t98102 = array(6); t98102->push((equal(get(car3_50536, NM(2058), SITE(64513)), TX(1326)) ? listed({TX(1663), TX(5402), TX(1663), Value(2.0), Value(1.1)}) : listed({TX(5227), TX(5403), TX(5227), Value(2.0), Value((num(get(car3_50536, NM(2054), SITE(64510))) * 1.8)), Value((num(get(car3_50536, NM(2054), SITE(64511))) * 1.12)), Value((num(get(car3_50536, NM(2054), SITE(64512))) * 1.35))}))); spread(t98102, (equal(get(car3_50536, NM(2058), SITE(64514)), TX(2875)) ? listed({listed({TX(5404), TX(5405), TX(5406), Value(0.0), Value(170.0)})}) : Value(array()))); t98102->push(listed({TX(2680), TX(5407), TX(5408), Value(0.0), Value((num(get(car3_50536, NM(2521), SITE(64515))) * 1.25))})); t98102->push(listed({TX(54), TX(5409), TX(5408), Value(1.0), Value((num(get(car3_50536, NM(2521), SITE(64516))) * 0.09))})); t98102->push(listed({TX(5410), TX(5411), TX(5326), Value(1.0), ({ const Value t98106 = ({ Value t98104; t98104 = ({ const Value t98105 = get(car3_50536, NM(775), SITE(64517)); if (t98105.none()) goto L98103; get(t98105, NM(130), SITE(64518)); }); L98103: t98104; }); truthy(t98106) ? t98106 : Value(60.0); })})); spread(t98102, (less(({ Value t98108; t98108 = ({ const Value t98109 = get(car3_50536, NM(2346), SITE(64519)); if (t98109.none()) goto L98107; get(t98109, NM(2289), SITE(64520)); }); L98107: t98108; }), Value(0.0), 1) ? listed({listed({TX(1259), TX(5412), TX(5113), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t98102}; })}), listed({TX(3550), ({ const Value t98110 = listed({listed({TX(5413), TX(5414), TX(5299), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5415), TX(5416), TX(5299), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5417), TX(5418), TX(5390), Value(1.0), Value(7.0)}), listed({TX(5419), TX(5420), TX(5299), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t98111[] = {Value(function(w6990, "", 1, {car3_50536}, 2))}; invoke(t98110, NM(70), SITE(64521), t98111, uint32_t(1)); }); })}), listed({TX(5421), listed({listed({TX(5422), TX(5423), TX(5424), Value(0.0), get(car3_50536, NM(2525), SITE(64522))}), listed({TX(3024), TX(5425), TX(5113), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5426), TX(5161), TX(5299), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5427), TX(5428), TX(5429), Value(0.0), get(car3_50536, NM(2005), SITE(64523))}), listed({TX(5430), TX(5431), TX(5432), Value(0.0), Value(900.0)})})}), listed({TX(5433), listed({listed({TX(199), TX(5434), TX(199), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5435), TX(5436), TX(5299), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5437), TX(5438), TX(5299), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3302), TX(5439), TX(5113), Value(0.0), Value(100.0)})})})});
}
// draw 594
Value w7005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50581 = c[0]; Value dt_50582 = c[1]; 
Value x_50583 = ({ const Value t98190 = get(self, NM(103), SITE(64575)); invoke(t98190, NM(1285), SITE(64576), nullptr, uint32_t(0)); });
if ((!truthy(x_50583) || !truthy(get(self, NM(127), SITE(64577))))) {
return undefined;
}
if (truthy(({ const Value t98191 = get(get(self, NM(103), SITE(64578)), NM(2569), SITE(64579)); truthy(t98191) ? t98191 : Value(!truthy(get(self, NM(124), SITE(64580)))); }))) {
(void)({ const Value t98193 = ({ const Value t98192 = self; invoke(t98192, NM(142), SITE(64581), nullptr, uint32_t(0)); }); set(self, NM(124), t98193, SITE(64582)); t98193; });
}
const Value t98194 = get(self, NM(124), SITE(64583)); needObject(t98194); Value cw_50584 = get(t98194, NM(863), SITE(64584)); Value row9_50585 = get(t98194, NM(1494), SITE(64585)); Value out10_50586 = get(t98194, NM(143), SITE(64586)); double pad3_50587 = 8.0; bool tight2_50588 = less(row9_50585, Value(27.0), 0); Value big4_50589 = (tight2_50588 ? ({ const Value t98195[] = {Value((num(row9_50585) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t98195, uint32_t(3)); }) : Value(17.0)); Value small11_50590 = (tight2_50588 ? ({ const Value t98196[] = {Value((num(row9_50585) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t98196, uint32_t(3)); }) : Value(12.5)); double foot8_50591 = (tight2_50588 ? 4.0 : 6.0); double base11_50592 = (foot8_50591 + (tight2_50588 ? 3.5 : 5.0));
(void)({ const Value t98197 = get(self, NM(103), SITE(64587)); ({ const Value t98198[] = {Value(function(w7006, "", 1, {out10_50586, cw_50584, Value(pad3_50587), row9_50585, Value(base11_50592), small11_50590, Value(foot8_50591)}, 2))}; invoke(t98197, NM(1963), SITE(64588), t98198, uint32_t(1)); }); });
for (Walk t98199(out10_50586); t98199.next();) { Value i_50599 = t98199.now();
if (truthy(get(i_50599, NM(186), SITE(64589)))) {
{
const Value t98200 = listOf(get(i_50599, NM(186), SITE(64590))); Value k_50600 = element(t98200, 0.0); Value unit5_50601 = element(t98200, 2.0); Value dec_50602 = element(t98200, 3.0); Value top3_50603 = element(t98200, 4.0); Value warn_50604 = element(t98200, 5.0); Value alarm_50605 = element(t98200, 6.0); Value t98201 = element(t98200, 7.0); if (t98201.undef()) t98201 = Value(0.0); Value low9_50606 = t98201; Value t98202 = element(t98200, 8.0); if (t98202.undef()) t98202 = Value(1.0); Value mul3_50607 = t98202; Value t98203 = element(t98200, 9.0); if (t98203.undef()) t98203 = Value(0.0); Value plus2_50608 = t98203; Value v_50609 = add(Value((num(({ const Value t98204 = element(t_50581, k_50600); !t98204.none() ? t98204 : Value(0.0); })) * num(mul3_50607))), plus2_50608); double px3_50610 = ((num(get(i_50599, NM(178), SITE(64591))) * num(cw_50584)) + pad3_50587); double W9_50611 = (num(cw_50584) - (pad3_50587 * 2.0)); double y_50612 = (num(add(get(i_50599, NM(8), SITE(64592)), row9_50585)) - foot8_50591); double p_50614 = f7007(v_50609, low9_50606, top3_50603, W9_50611); double z_50615 = f7007((less(Value(0.0), low9_50606, 1) ? Value(0.0) : low9_50606), low9_50606, top3_50603, W9_50611);
Value c2_50616 = ({ const Value t98205[] = {k_50600, v_50609, warn_50604, alarm_50605}; call(G.worry_119, undefined, t98205, uint32_t(4)); });
Value pk_50617 = ({ const Value t98206 = element(get(self, NM(2692), SITE(64593)), k_50600); !t98206.none() ? t98206 : Value(p_50614); });
(void)(pk_50617 = (less(Value(p_50614), pk_50617, 1) ? Value(p_50614) : ({ Value t98208 = pk_50617; add(t98208, Value(({ double t98207 = (p_50614 - num(pk_50617)); (t98207 * Jmin(1.0, (num(dt_50582) * 0.7))); }))); })));
(void)({ Value t98210 = get(self, NM(2692), SITE(64594)); ({ const Value t98209 = pk_50617; put(t98210, k_50600, t98209); t98209; }); });
(void)({ const Value t98211 = c2_50616; set(x_50583, NM(27), t98211, SITE(64595)); t98211; });
(void)({ const Value t98212 = x_50583; ({ const Value t98213[] = {Value((px3_50610 + Jmin(p_50614, z_50615))), Value(y_50612), Value(std::fabs((p_50614 - z_50615))), Value(2.0)}; invoke(t98212, NM(46), SITE(64596), t98213, uint32_t(4)); }); });
(void)({ const Value t98214 = get(G.C_30, NM(215), SITE(64597)); set(x_50583, NM(27), t98214, SITE(64598)); t98214; });
(void)({ const Value t98215 = x_50583; ({ const Value t98216[] = {Value((num(add(Value(px3_50610), pk_50617)) - 0.5)), Value((y_50612 - (tight2_50588 ? 1.0 : 2.0))), Value(1.0), Value((tight2_50588 ? 4.0 : 5.0))}; invoke(t98215, NM(46), SITE(64599), t98216, uint32_t(4)); }); });
(void)({ const Value t98217 = get(G.C_30, NM(39), SITE(64600)); set(x_50583, NM(27), t98217, SITE(64601)); t98217; });
(void)({ const Value t98218 = x_50583; ({ const Value t98219[] = {Value(((px3_50610 + p_50614) - 1.0)), Value((y_50612 - (tight2_50588 ? 2.0 : 3.0))), Value(2.0), Value((tight2_50588 ? 5.0 : 7.0))}; invoke(t98218, NM(46), SITE(64602), t98219, uint32_t(4)); }); });
(void)({ const Value t98221 = ({ const Value t98220[] = {Value(Jmin(11.0, num(small11_50590)))}; call(G.F_31, undefined, t98220, uint32_t(1)); }); set(x_50583, NM(26), t98221, SITE(64603)); t98221; });
Value uw_50618 = get(({ const Value t98222 = x_50583; ({ const Value t98223[] = {unit5_50601}; invoke(t98222, NM(28), SITE(64604), t98223, uint32_t(1)); }); }), NM(29), SITE(64605));
(void)({ Value t98228 = ({ const Value t98224[] = {({ const Value t98225 = get(self, NM(989), SITE(64606)); ({ const Value t98226[] = {k_50600, v_50609, Value((num(top3_50603) - num(low9_50606))), dec_50602}; invoke(t98225, NM(81), SITE(64607), t98226, uint32_t(4)); }); }), dec_50602}; call(G.fix_32, undefined, t98224, uint32_t(2)); }); double t98229 = (((px3_50610 + W9_50611) - num(uw_50618)) - 4.0); Value t98230 = ({ const Value t98227[] = {big4_50589, Value(600.0)}; call(G.F_31, undefined, t98227, uint32_t(2)); }); f4(x_50583, t98228, Value(t98229), Value((y_50612 - (tight2_50588 ? 3.5 : 5.0))), t98230, (equal(c2_50616, get(G.C_30, NM(211), SITE(64609))) ? get(G.C_30, NM(39), SITE(64608)) : c2_50616), undefined); });
}
}
}
return undefined;
}
// figs 4461
Value w7361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52615 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_52651 = c[0]; Value px3_52652 = c[1]; Value py2_52653 = c[2]; Box* h4_52654 = box(c[3]); Value color_52655 = c[4]; Value t103031 = c[5]; if (t103031.undef()) t103031 = Value(object()); Value st6_52656 = t103031; Value t103032 = c[6]; if (t103032.undef()) t103032 = Value(0.0); Value rot_52657 = t103032; 
if (truthy(({ const Value t103033 = self; ({ const Value t103034[] = {px3_52652, py2_52653}; invoke(t103033, NM(1135), SITE(67851), t103034, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(774), SITE(67852)))) {
(void)({ const Value t103035 = self; ({ const Value t103036[] = {s2_52651, px3_52652, py2_52653}; invoke(t103035, NM(2183), SITE(67853), t103036, uint32_t(3)); }); });
}
(void)(s2_52651 = Value(toStr(s2_52651)));
Value x_52658 = get(self, NM(7), SITE(67854)); const Value t103037 = st6_52656; needObject(t103037); Value t103038 = get(t103037, NM(4), SITE(67855)); if (t103038.undef()) t103038 = Value(0.6); Value w_52659 = t103038; Value t103039 = get(t103037, NM(174), SITE(67856)); if (t103039.undef()) t103039 = Value(0.14); Value t_52660 = t103039; Value t103040 = get(t103037, NM(61), SITE(67857)); if (t103040.undef()) t103040 = Value(1.0); Value r4_52661 = t103040; Value t103041 = get(t103037, NM(2710), SITE(67858)); if (t103041.undef()) t103041 = Value(0.0); Value sl_52662 = t103041; Value t103042 = get(t103037, NM(359), SITE(67859)); if (t103042.undef()) t103042 = Value(0.24); Value gap3_52663 = t103042; Value t103043 = get(t103037, NM(440), SITE(67860)); if (t103043.undef()) t103043 = TX(241); Value cap5_52664 = t103043; Value t103044 = get(t103037, NM(1960), SITE(67861)); if (t103044.undef()) t103044 = Value(0.0); Value fit5_52665 = t103044; Value t103045 = get(t103037, NM(1302), SITE(67862)); if (t103045.undef()) t103045 = Value(0.0); Value jit_52666 = t103045; Value t103046 = get(t103037, NM(265), SITE(67863)); if (t103046.undef()) t103046 = Value(0.0); Value al_52667 = t103046;
(void)(h4_52654->v = Value(({ Value t103047 = h4_52654->v; Jmax(num(t103047), (7.0 / num(get(self, NM(152), SITE(67864))))); })));
double G22_52669 = (num(gap3_52663) * num(h4_52654->v));
double total2_52670 = (-G22_52669);
for (Walk t103048(s2_52651); t103048.next();) { Value c2_52678 = t103048.now();
(void)(total2_52670 = ({ double t103049 = total2_52670; (t103049 + (f7362(c2_52678, t_52660, r4_52661, w_52659, h4_52654) + G22_52669)); }));
}
double outer2_52671 = ({ double t103050 = total2_52670; (t103050 + (num(t_52660) * num(h4_52654->v))); }); double sx_52672 = (truthy(fit5_52665) ? Jmin(1.0, (num(fit5_52665) / outer2_52671)) : 1.0);
(void)({ const Value t103051 = x_52658; invoke(t103051, NM(35), SITE(67865), nullptr, uint32_t(0)); });
(void)({ const Value t103052 = x_52658; ({ const Value t103053[] = {px3_52652, py2_52653}; invoke(t103052, NM(187), SITE(67866), t103053, uint32_t(2)); }); });
if (truthy(rot_52657)) {
(void)({ const Value t103054 = x_52658; ({ const Value t103055[] = {rot_52657}; invoke(t103054, NM(279), SITE(67867), t103055, uint32_t(1)); }); });
}
if (truthy(sl_52662)) {
(void)({ const Value t103056 = x_52658; ({ const Value t103057[] = {Value(1.0), Value(0.0), Value((-num(sl_52662))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103056, NM(1528), SITE(67868), t103057, uint32_t(6)); }); });
}
(void)({ const Value t103058 = x_52658; ({ const Value t103059[] = {Value(sx_52672), Value(1.0)}; invoke(t103058, NM(188), SITE(67869), t103059, uint32_t(2)); }); });
double p_52673 = (truthy(al_52667) ? (less(al_52667, Value(0.0), 1) ? ({ double t103060 = (-total2_52670); (t103060 - ((num(t_52660) * num(h4_52654->v)) / 2.0)); }) : ((num(t_52660) * num(h4_52654->v)) / 2.0)) : ((-total2_52670) / 2.0));
double p0_52674 = p_52673;
(void)({ const Value t103061 = color_52655; set(x_52658, NM(289), t103061, SITE(67870)); t103061; });
(void)({ const double t103062 = (num(t_52660) * num(h4_52654->v)); set(x_52658, NM(290), Value(t103062), SITE(67871)); t103062; });
(void)({ const Value t103063 = cap5_52664; set(x_52658, NM(325), t103063, SITE(67872)); t103063; });
(void)({ const Value t103064 = ((less(r4_52661, Value(0.5), 1) || equal(cap5_52664, TX(225))) ? TX(225) : TX(1789)); set(x_52658, NM(303), t103064, SITE(67873)); t103064; });
(void)({ const double t103065 = 3.0; set(x_52658, NM(2751), Value(t103065), SITE(67874)); t103065; });
(void)({ const Value t103066 = x_52658; invoke(t103066, NM(119), SITE(67875), nullptr, uint32_t(0)); });
double ih_52675 = ({ Value t103067 = h4_52654->v; (num(t103067) * (1.0 - num(t_52660))); }); double T6_52676 = ((-ih_52675) / 2.0);
for (Walk t103068(s2_52651); t103068.next();) { Value c2_52679 = t103068.now();
{
double cw_52680 = f7362(c2_52679, t_52660, r4_52661, w_52659, h4_52654); double L5_52681 = ({ double t103069 = p_52673; (t103069 + ((equal(c2_52679, TX(4904)) && less(r4_52661, Value(0.5), 1)) ? ((-cw_52680) * 0.12) : 0.0)); });
for (Walk t103070(({ const Value t103072 = element(G.GL_140, c2_52679); truthy(t103072) ? t103072 : Value(array()); })); t103070.next();) { const Value t103071 = listOf(t103070.now()); Value shut3_52682 = element(t103071, 0.0); Value q2_52683 = tail(t103071, 1);
{
double n3_52684 = (num(lengthOf(q2_52683, SITE(67876))) / 2.0);
(void)({ const Value t103073 = x_52658; ({ const Value t103074[] = {Value(f7363(0.0, L5_52681, q2_52683, cw_52680, jit_52666, px3_52652, h4_52654)), Value(f7364(0.0, T6_52676, q2_52683, ih_52675, jit_52666, py2_52653, h4_52654))}; invoke(t103073, NM(326), SITE(67877), t103074, uint32_t(2)); }); });
{ double i_52689 = 1.0;
for (; (i_52689 < (n3_52684 - 1.0)); (i_52689 = (i_52689 + 1.0))) {
{
if (truthy(element(G.SHARP_141, c2_52679))) {
{
(void)({ const Value t103076 = x_52658; ({ const Value t103077[] = {Value(f7363(i_52689, L5_52681, q2_52683, cw_52680, jit_52666, px3_52652, h4_52654)), Value(f7364(i_52689, T6_52676, q2_52683, ih_52675, jit_52666, py2_52653, h4_52654))}; invoke(t103076, NM(276), SITE(67878), t103077, uint32_t(2)); }); });
continue;
}
}
double a2_52690 = ({ double t103080 = ({ double t103078 = f7363(i_52689, L5_52681, q2_52683, cw_52680, jit_52666, px3_52652, h4_52654); (t103078 - f7363((i_52689 - 1.0), L5_52681, q2_52683, cw_52680, jit_52666, px3_52652, h4_52654)); }); Jhypot(t103080, ({ double t103079 = f7364(i_52689, T6_52676, q2_52683, ih_52675, jit_52666, py2_52653, h4_52654); (t103079 - f7364((i_52689 - 1.0), T6_52676, q2_52683, ih_52675, jit_52666, py2_52653, h4_52654)); })); }); double b_52691 = ({ double t103083 = ({ double t103081 = f7363((i_52689 + 1.0), L5_52681, q2_52683, cw_52680, jit_52666, px3_52652, h4_52654); (t103081 - f7363(i_52689, L5_52681, q2_52683, cw_52680, jit_52666, px3_52652, h4_52654)); }); Jhypot(t103083, ({ double t103082 = f7364((i_52689 + 1.0), T6_52676, q2_52683, ih_52675, jit_52666, py2_52653, h4_52654); (t103082 - f7364(i_52689, T6_52676, q2_52683, ih_52675, jit_52666, py2_52653, h4_52654)); })); }); bool sharp_52692 = (((equal(c2_52679, TX(5972)) && (i_52689 > 3.0)) || ((equal(c2_52679, TX(5972)) && (i_52689 == 3.0)) && less(r4_52661, Value(0.5), 0))) || (equal(c2_52679, TX(5894)) && (i_52689 < 3.0)));
(void)({ const Value t103084 = x_52658; ({ const Value t103085[] = {Value(f7363(i_52689, L5_52681, q2_52683, cw_52680, jit_52666, px3_52652, h4_52654)), Value(f7364(i_52689, T6_52676, q2_52683, ih_52675, jit_52666, py2_52653, h4_52654)), Value(f7363((i_52689 + 1.0), L5_52681, q2_52683, cw_52680, jit_52666, px3_52652, h4_52654)), Value(f7364((i_52689 + 1.0), T6_52676, q2_52683, ih_52675, jit_52666, py2_52653, h4_52654)), Value((sharp_52692 ? 0.0 : (num(r4_52661) * Jmin(Jmin(Jmin((cw_52680 * 0.5), (ih_52675 * 0.27)), (a2_52690 * 0.98)), (b_52691 * 0.98)))))}; invoke(t103084, NM(2752), SITE(67879), t103085, uint32_t(5)); }); });
}
} }
(void)({ const Value t103086 = x_52658; ({ const Value t103087[] = {Value(f7363((n3_52684 - 1.0), L5_52681, q2_52683, cw_52680, jit_52666, px3_52652, h4_52654)), Value(f7364((n3_52684 - 1.0), T6_52676, q2_52683, ih_52675, jit_52666, py2_52653, h4_52654))}; invoke(t103086, NM(276), SITE(67880), t103087, uint32_t(2)); }); });
if (truthy(shut3_52682)) {
(void)({ const Value t103088 = x_52658; invoke(t103088, NM(277), SITE(67881), nullptr, uint32_t(0)); });
}
}
}
(void)(p_52673 = (p_52673 + (cw_52680 + G22_52669)));
}
}
(void)({ const Value t103089 = x_52658; invoke(t103089, NM(291), SITE(67882), nullptr, uint32_t(0)); });
(void)({ Value t103091; t103091 = ({ const Value t103092 = _Pen_52615->v; const Value t103093 = get(t103092, NM(742), SITE(67883)); if (t103093.none()) goto L103090; ({ const Value t103094[] = {x_52658, s2_52651, Value((p0_52674 - ((num(t_52660) * num(h4_52654->v)) / 2.0))), Value(((-num(h4_52654->v)) / 2.0)), Value(outer2_52671), h4_52654->v}; call(t103093, t103092, t103094, uint32_t(6)); }); }); L103090: t103091; });
(void)({ const Value t103095 = x_52658; invoke(t103095, NM(40), SITE(67884), nullptr, uint32_t(0)); });
return Value((outer2_52671 * sx_52672));
}
// up 5704
Value w7486(const Call& c) { (void)c;     Value f3_53363 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_53363) * 1.5)))));
}
// arc 6188
Value w7522(const Call& c) { (void)c;     Value p_53579 = c[0]; Value S44_53580 = c[1]; Value col_53581 = c[2]; 
{ double i_53582 = 0.0;
for (; (i_53582 < 50.0); (i_53582 = (i_53582 + 1.0))) {
{
Value c2_53583 = ({ const Value t105564[] = {Value(({ double t105565 = ((i_53582 + 0.5) / 50.0); (t105565 * num(get(S44_53580, NM(130), SITE(69470)))); }))}; call(col_53581, undefined, t105564, uint32_t(1)); });
if (truthy(c2_53583)) {
(void)({ const Value t105566 = p_53579; ({ const Value t105567[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_53583, add(({ const Value t105568 = p_53579; ({ const Value t105569[] = {S44_53580, Value(({ double t105570 = (i_53582 / 50.0); (t105570 * num(get(S44_53580, NM(130), SITE(69471)))); }))}; invoke(t105568, NM(1502), SITE(69472), t105569, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t105571 = p_53579; ({ const Value t105572[] = {S44_53580, Value(({ double t105573 = ((i_53582 + 1.0) / 50.0); (t105573 * num(get(S44_53580, NM(130), SITE(69473)))); }))}; invoke(t105571, NM(1502), SITE(69474), t105572, uint32_t(2)); }); })) - 0.012))}; invoke(t105566, NM(48), SITE(69475), t105567, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// Y 6235
Value w7530(const Call& c) { (void)c;     Value f3_53605 = c[0]; 
return Value((60.0 - (104.0 * num(f3_53605))));
}
// function 6465
Value w7558(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53704 = c.fn->held_()[0];  Value i_53712 = c[0]; Value f3_53713 = c[1]; 
return ({ const Value t105972 = self; ({ const Value t105973[] = {p_53704, Value(1.0), f3_53713, TX(6584), Value(14.0)}; invoke(t105972, NM(1726), SITE(69744), t105973, uint32_t(5)); }); });
}
// spoken 7284
Value w7640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54133 = c[0]; Value L5_54134 = c[1]; Value v_54135 = c[2]; 
double y_54136 = (num(get(L5_54134, NM(2081), SITE(70786))) - 21.0); const Value t107139 = listOf(get(self, NM(2753), SITE(70787))); Value g_54137 = element(t107139, 0.0); Value s2_54138 = element(t107139, 1.0); const Value t107140 = listOf(get(L5_54134, NM(2767), SITE(70788))); Value a2_54139 = element(t107140, 0.0); Value b_54140 = element(t107140, 1.0);
(void)({ const Value t107141 = TX(2629); set(x_54133, NM(1896), t107141, SITE(70789)); t107141; });
if (truthy(({ const Value t107142 = g_54137; !truthy(t107142) ? t107142 : b_54140; }))) {
{
(void)({ const Value t107145 = ({ const Value t107143[] = {({ const Value t107144[] = {Value((num(get(a2_54139, NM(61), SITE(70790))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_136, undefined, t107144, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t107143, uint32_t(2)); }); set(x_54133, NM(26), t107145, SITE(70791)); t107145; });
(void)({ const Value t107146 = get(G.C_30, NM(211), SITE(70792)); set(x_54133, NM(27), t107146, SITE(70793)); t107146; });
(void)({ const Value t107147 = TX(11); set(x_54133, NM(31), t107147, SITE(70794)); t107147; });
(void)({ const Value t107148 = x_54133; ({ const Value t107149[] = {Value(toStr(get(v_54135, NM(38), SITE(70795)))), Value((num(({ Value t107150 = get(a2_54139, NM(302), SITE(70796)); add(t107150, get(b_54140, NM(302), SITE(70797))); })) / 2.0)), Value((y_54136 + 4.0))}; invoke(t107148, NM(33), SITE(70798), t107149, uint32_t(3)); }); });
}
} else {
if (truthy(g_54137)) {
{
(void)({ const Value t107152 = ({ const Value t107151[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t107151, uint32_t(2)); }); set(x_54133, NM(26), t107152, SITE(70799)); t107152; });
(void)({ const Value t107153 = get(G.C_30, NM(211), SITE(70800)); set(x_54133, NM(27), t107153, SITE(70801)); t107153; });
(void)({ const Value t107154 = TX(13); set(x_54133, NM(31), t107154, SITE(70802)); t107154; });
(void)({ const Value t107155 = x_54133; ({ const Value t107156[] = {Value(toStr(get(v_54135, NM(38), SITE(70803)))), Value((({ Value t107157 = get(L5_54134, NM(331), SITE(70804)); (num(t107157) - num(get(L5_54134, NM(295), SITE(70805)))); }) + 2.0)), Value(y_54136)}; invoke(t107155, NM(33), SITE(70806), t107156, uint32_t(3)); }); });
}
}
}
Value tight2_54141 = ({ const Value t107158 = get(G.EYE_113, NM(680), SITE(70807)); !truthy(t107158) ? t107158 : Value(less(global(NM(9), SITE(70808)), Value(380.0), 0)); }); double e_54142 = (truthy(tight2_54141) ? 8.0 : 0.0);
if (truthy(({ const Value t107162 = s2_54138; !truthy(t107162) ? t107162 : Value(!truthy(({ const Value t107161 = tight2_54141; !truthy(t107161) ? t107161 : Value(!truthy(({ const Value t107159 = get(get(global(NM(5), SITE(70809)), NM(6), SITE(70810)), NM(18), SITE(70811)); ({ const Value t107160[] = {TX(1949)}; invoke(t107159, NM(2082), SITE(70812), t107160, uint32_t(1)); }); }))); }))); }))) {
{
(void)({ const Value t107164 = ({ const Value t107163[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t107163, uint32_t(2)); }); set(x_54133, NM(26), t107164, SITE(70813)); t107164; });
(void)({ const Value t107165 = get(G.C_30, NM(215), SITE(70814)); set(x_54133, NM(27), t107165, SITE(70815)); t107165; });
(void)({ const Value t107166 = TX(9); set(x_54133, NM(31), t107166, SITE(70816)); t107166; });
double X_54143 = ({ Value t107168 = ({ Value t107167 = get(L5_54134, NM(331), SITE(70817)); add(t107167, get(L5_54134, NM(295), SITE(70818))); }); (num(t107168) - (truthy(get(self, NM(34), SITE(70819))) ? 0.0 : 7.0)); });
(void)({ const Value t107169 = x_54133; ({ const Value t107170[] = {get(v_54135, NM(2740), SITE(70820)), Value(X_54143), Value((y_54136 + e_54142))}; invoke(t107169, NM(33), SITE(70821), t107170, uint32_t(3)); }); });
(void)({ Value t107172 = get(v_54135, NM(1110), SITE(70822)); Value t107173 = ({ const Value t107171[] = {Value((truthy(e_54142) ? 17.0 : 22.0)), Value(600.0)}; call(G.F_31, undefined, t107171, uint32_t(2)); }); f4(x_54133, t107172, Value(X_54143), Value(((y_54136 - 11.0) + e_54142)), t107173, get(G.C_30, NM(39), SITE(70823)), undefined); });
}
}
(void)({ const Value t107174 = TX(13); set(x_54133, NM(31), t107174, SITE(70824)); t107174; });
return undefined;
}
// v 7508
Value w7670(const Call& c) { (void)c;     Value t_54271 = c[0]; 
return Value((truthy(get(t_54271, NM(2532), SITE(71075))) ? 0.55 : 0.0));
}
// on 7750
Value w7699(const Call& c) { Globals& G = *now_; (void)c;     Value p_54397 = c[0]; Value v_54398 = c[1]; Value t_54399 = c[2]; 
double f3_54400 = ({ Value t107608 = get(v_54398, NM(0), SITE(71230)); (num(t107608) / num(get(v_54398, NM(130), SITE(71231)))); }); double R6_54401 = ({ Value t107609 = get(v_54398, NM(24), SITE(71232)); (num(t107609) / num(get(v_54398, NM(130), SITE(71233)))); });
for (Walk t107610(listed({Value((-1.0)), Value(1.0)})); t107610.next();) { Value m3_54402 = t107610.now();
{ double i_54403 = 0.0;
for (; (i_54403 < 16.0); (i_54403 = (i_54403 + 1.0))) {
{
double g_54404 = ((i_54403 + 0.5) / 16.0); double y_54405 = (7.6 - (i_54403 * 0.92)); double x02_54406 = (num(m3_54402) * (6.6 + (std::sin((g_54404 * 2.6)) * 3.4))); double w_54407 = 2.1;
(void)({ const Value t107612 = p_54397; ({ const Value t107613[] = {Value((less(m3_54402, Value(0.0), 1) ? x02_54406 : (x02_54406 - w_54407))), Value(y_54405), Value(w_54407), Value(0.68), ((g_54404 < f3_54400) ? ((g_54404 >= R6_54401) ? TX(5861) : TX(6743)) : ((g_54404 >= R6_54401) ? TX(6744) : TX(6745)))}; invoke(t107612, NM(120), SITE(71234), t107613, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t107614 = p_54397; ({ const Value t107615[] = {get(v_54398, NM(38), SITE(71235)), Value(0.0), Value((-4.0)), Value(5.0), TX(6746), made(SHAPE(1269), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t107614, NM(2665), SITE(71236), t107615, uint32_t(6)); }); });
(void)({ const Value t107616 = p_54397; ({ const Value t107617[] = {get(v_54398, NM(1110), SITE(71237)), Value(0.0), Value(2.9), Value(4.0), TX(309), G.DIN2_199}; invoke(t107616, NM(2665), SITE(71238), t107617, uint32_t(6)); }); });
(void)({ const Value t107618 = p_54397; ({ const Value t107619[] = {get(G.U_21, NM(126), SITE(71239)), Value(0.0), Value(6.4), Value(1.15), TX(6736)}; invoke(t107618, NM(2777), SITE(71240), t107619, uint32_t(5)); }); });
return undefined;
}
// core 8009
Value w7722(const Call& c) { Globals& G = *now_; (void)c;     Value i_54480 = c[0]; Value C7_54481 = c[1]; Value wide4_54482 = c[2]; 
Value D11_54483 = ({ const Value t107771[] = {i_54480, C7_54481}; call(G.chief_236, undefined, t107771, uint32_t(2)); }); Value l_54484 = ({ const Value t107775 = ({ const Value t107773 = ({ const Value t107772[] = {i_54480}; call(G.norm_225, undefined, t107772, uint32_t(1)); }); ({ const Value t107774[] = {Value(function(w7723, "", 1, {}, 2))}; invoke(t107773, NM(70), SITE(71365), t107774, uint32_t(1)); }); }); ({ const Value t107776[] = {Value(function(w7724, "", 1, {}, 2))}; invoke(t107775, NM(16), SITE(71366), t107776, uint32_t(1)); }); }); Value a2_54486 = f7725(l_54484, D11_54483);
return (less(Value(({ Value t107779 = element(a2_54486, 1.0); (num(t107779) - num(element(a2_54486, 0.0))); })), wide4_54482, 2) ? a2_54486 : f7725(({ const Value t107777 = l_54484; ({ const Value t107778[] = {Value(function(w7728, "", 1, {}, 2))}; invoke(t107777, NM(70), SITE(71367), t107778, uint32_t(1)); }); }), D11_54483));
}
// shape 9516
Value w7880(const Call& c) { (void)c;     Value id_55138 = c[0]; Value n3_55139 = c[1]; Value m3_55140 = c[2]; Value sep_55141 = c[3]; Value hard_55142 = c[4]; Value far8_55143 = c[5]; Value rail4_55144 = c[6]; Value mid6_55145 = c[7]; Value edge7_55146 = c[8]; 
return made(SHAPE(1408), {id_55138, n3_55139, m3_55140, sep_55141, hard_55142, far8_55143, rail4_55144, mid6_55145, edge7_55146, Value(0.0)});
}
// draw 10486
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value x_55680 = c[0]; Value w_55681 = c[1]; Value h4_55682 = c[2]; Value r4_55683 = c[3]; 
Value g_55684 = ({ const Value t110490 = x_55680; ({ const Value t110491[] = {Value(0.0), Value(0.0), Value(0.0), h4_55682}; invoke(t110490, NM(301), SITE(73710), t110491, uint32_t(4)); }); });
(void)({ const Value t110492 = listed({listed({TX(6862), Value(0.0)}), listed({TX(6863), Value(0.35)}), listed({TX(6864), Value(0.6)}), listed({TX(6299), Value(0.8)}), listed({TX(6865), Value(1.0)})}); ({ const Value t110493[] = {Value(function(w7958, "", 1, {g_55684}, 2))}; invoke(t110492, NM(21), SITE(73711), t110493, uint32_t(1)); }); });
(void)({ const Value t110494 = g_55684; set(x_55680, NM(27), t110494, SITE(73712)); t110494; });
(void)({ const Value t110495 = x_55680; ({ const Value t110496[] = {Value(0.0), Value(0.0), w_55681, h4_55682}; invoke(t110495, NM(46), SITE(73713), t110496, uint32_t(4)); }); });
(void)({ const Value t110497[] = {x_55680, w_55681, h4_55682, Value(0.82), Value(0.1), TX(6866), r4_55683}; call(G.hills_372, undefined, t110497, uint32_t(7)); });
(void)({ const Value t110498[] = {x_55680, w_55681, h4_55682, Value(0.92), Value(0.08), TX(6867), r4_55683}; call(G.hills_372, undefined, t110498, uint32_t(7)); });
return undefined;
}
// leaf 10751
Value w8004(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55857 = c[0]; Value w_55858 = c[1]; Value h4_55859 = c[2]; 
(void)({ const Value t110803 = P15_55857; ({ const Value t110804[] = {({ const Value t110805[] = {Value((-5.0)), Value((-5.0)), add(w_55858, Value(5.0)), add(h4_55859, Value(5.0))}; call(G.bx_400, undefined, t110805, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t110803, NM(116), SITE(73834), t110804, uint32_t(2)); }); });
(void)({ const Value t110806[] = {P15_55857, w_55858, h4_55859, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_405, undefined, t110806, uint32_t(6)); });
return undefined;
}
// function 11067
Value w8033(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_55988 = c.fn->held_()[0]; const Value x02_55989 = c.fn->held_()[1]; const Value y_55991 = c.fn->held_()[2]; const Value drop4_55995 = c.fn->held_()[3]; const Value w_55992 = c.fn->held_()[4]; const Value x12_55990 = c.fn->held_()[5]; const double mid6_56000 = num(c.fn->held_()[6]); const double rise_56001 = num(c.fn->held_()[7]); const Value k2_55996 = c.fn->held_()[8];  Value s2_56007 = c[0]; 
(void)({ const Value t110927[] = {K2_55988, listed({listed({x02_55989, Value((num(y_55991) - num(drop4_55995))), Value((num(s2_56007) * num(w_55992)))}), listed({x12_55990, Value((num(y_55991) - num(drop4_55995))), Value((num(s2_56007) * num(w_55992)))}), listed({x12_55990, add(y_55991, Value(0.5)), Value((num(s2_56007) * num(w_55992)))}), listed({Value(mid6_56000), add(add(y_55991, Value(rise_56001)), Value(0.5)), Value((num(s2_56007) * num(w_55992)))})}), k2_55996, listed({Value(0.0), Value(0.0), s2_56007})}; call(G.flat_431, undefined, t110927, uint32_t(4)); });
(void)({ const Value t110928[] = {K2_55988, listed({listed({x02_55989, Value((num(y_55991) - num(drop4_55995))), Value((num(s2_56007) * num(w_55992)))}), listed({Value(mid6_56000), add(add(y_55991, Value(rise_56001)), Value(0.5)), Value((num(s2_56007) * num(w_55992)))}), listed({x02_55989, add(y_55991, Value(0.5)), Value((num(s2_56007) * num(w_55992)))})}), k2_55996, listed({Value(0.0), Value(0.0), s2_56007})}; call(G.flat_431, undefined, t110928, uint32_t(4)); });
return undefined;
}
// function 11208
Value w8053(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56044 = c.fn->held_()[0];  Value s2_56062 = c[0]; 
return ({ const Value t111128[] = {K2_56044, listed({Value(87.0), Value(99.0), Value((num(s2_56062) * 58.0))}), listed({Value(67.0), Value(156.0), Value((num(s2_56062) * 56.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111128, uint32_t(5)); });
}
// below 11426
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56163 = c[0]; Value w_56164 = c[1]; Value y_56165 = c[2]; Value t111346 = c[3]; if (t111346.undef()) t111346 = Value(12.0); Value h4_56166 = t111346; 
(void)({ const Value t111347 = P15_56163; ({ const Value t111348[] = {({ const Value t111349[] = {Value((-num(w_56164))), y_56165, w_56164, add(add(y_56165, h4_56166), Value(14.0)), Value(3.0)}; call(G.bx3_445, undefined, t111349, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t111347, NM(116), SITE(73991), t111348, uint32_t(2)); }); });
return undefined;
}
// nose 11646
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56214 = c[0]; 
(void)({ const Value t111459 = P15_56214; ({ const Value t111460[] = {TX(6944), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t111459, NM(135), SITE(74023), t111460, uint32_t(4)); }); });
(void)({ const Value t111461 = P15_56214; ({ const Value t111462[] = {TX(6945), Value(0.7), TX(123), Value(0.8)}; invoke(t111461, NM(128), SITE(74024), t111462, uint32_t(4)); }); });
(void)({ const Value t111463 = P15_56214; ({ const Value t111464[] = {({ const Value t111465[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_447, undefined, t111465, uint32_t(7)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t111463, NM(117), SITE(74025), t111464, uint32_t(4)); }); });
(void)({ const Value t111466 = P15_56214; ({ const Value t111467[] = {({ const Value t111468[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx3_445, undefined, t111468, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111466, NM(116), SITE(74026), t111467, uint32_t(3)); }); });
(void)({ const Value t111469 = P15_56214; ({ const Value t111470[] = {({ const Value t111471[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx3_445, undefined, t111471, uint32_t(5)); }), TX(116)}; invoke(t111469, NM(116), SITE(74027), t111470, uint32_t(2)); }); });
(void)f96(P15_56214, TX(117), Value(59.0), 67.0, 9.0, TX(116), undefined);
(void)({ const Value t111472 = P15_56214; ({ const Value t111473[] = {TX(143), ({ const Value t111474[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov3_446, undefined, t111474, uint32_t(4)); })}; invoke(t111472, NM(133), SITE(74028), t111473, uint32_t(2)); }); });
(void)({ const Value t111475 = P15_56214; ({ const Value t111476[] = {({ const Value t111477[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111477, uint32_t(5)); }), TX(116)}; invoke(t111475, NM(129), SITE(74029), t111476, uint32_t(2)); }); });
return undefined;
}
// lid 11940
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56256 = c[0]; 
(void)({ const Value t111737[] = {P15_56256, G.WAGON_475, ({ const Value t111738 = get(get(P15_56256, NM(171), SITE(74103)), NM(813), SITE(74104)); truthy(t111738) ? t111738 : TX(707); })}; call(G.livery_478, undefined, t111737, uint32_t(3)); });
return undefined;
}
// bigear 12131
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56296 = c[0]; Value x_56297 = c[1]; Value y_56298 = c[2]; Value w_56299 = c[3]; Value h4_56300 = c[4]; Value back6_56301 = c[5]; Value t111888 = c[6]; if (t111888.undef()) t111888 = Value(6.0); Value arm3_56302 = t111888; 
(void)({ const Value t111889 = P15_56296; ({ const Value t111890[] = {glue({TX(89), Value((num(x_56297) - 6.0)), TX(1), add(y_56298, Value((num(h4_56300) * 0.42))), TX(69), add(add(x_56297, arm3_56302), Value(3.0)), TX(1), add(y_56298, Value((num(h4_56300) * 0.42)))}), Value(2.6), TX(119), Value(1.0)}; invoke(t111889, NM(128), SITE(74160), t111890, uint32_t(4)); }); });
(void)({ const Value t111891 = P15_56296; ({ const Value t111892[] = {glue({TX(89), Value((num(x_56297) - 6.0)), TX(1), Value((num(y_56298) - (num(h4_56300) * 0.42))), TX(69), add(add(x_56297, arm3_56302), Value(3.0)), TX(1), Value((num(y_56298) - (num(h4_56300) * 0.4)))}), Value(2.2), TX(119), Value(1.0)}; invoke(t111891, NM(128), SITE(74161), t111892, uint32_t(4)); }); });
Value d_56303 = ({ const Value t111893[] = {add(x_56297, arm3_56302), Value((num(y_56298) - (num(h4_56300) / 2.0))), add(add(x_56297, arm3_56302), w_56299), add(y_56298, Value((num(h4_56300) / 2.0))), Value(4.0)}; call(G.bx3_445, undefined, t111893, uint32_t(5)); });
(void)({ const Value t111894 = P15_56296; ({ const Value t111895[] = {d_56303, TX(119)}; invoke(t111894, NM(129), SITE(74162), t111895, uint32_t(2)); }); });
if (truthy(back6_56301)) {
{
(void)({ const Value t111896 = P15_56296; ({ const Value t111897[] = {({ const Value t111898[] = {add(add(x_56297, arm3_56302), Value(2.0)), Value((num(y_56298) - (num(h4_56300) * 0.12))), Value((num(add(add(x_56297, arm3_56302), w_56299)) - 2.0)), Value((num(add(y_56298, Value((num(h4_56300) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx3_445, undefined, t111898, uint32_t(5)); }), Value((num(y_56298) - (num(h4_56300) * 0.12))), add(y_56298, Value((num(h4_56300) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t111896, NM(135), SITE(74163), t111897, uint32_t(4)); }); });
(void)({ const Value t111899 = P15_56296; ({ const Value t111900[] = {({ const Value t111901[] = {add(add(x_56297, arm3_56302), Value(2.0)), Value(((num(y_56298) - (num(h4_56300) / 2.0)) + 2.4)), Value((num(add(add(x_56297, arm3_56302), w_56299)) - 2.0)), Value((num(y_56298) - (num(h4_56300) * 0.16))), Value(2.0)}; call(G.bx3_445, undefined, t111901, uint32_t(5)); }), Value((num(y_56298) - (num(h4_56300) / 2.0))), Value((num(y_56298) - (num(h4_56300) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t111899, NM(135), SITE(74164), t111900, uint32_t(4)); }); });
}
} else {
(void)({ const Value t111902 = P15_56296; ({ const Value t111903[] = {d_56303, Value((num(y_56298) - (num(h4_56300) / 2.0))), add(y_56298, Value((num(h4_56300) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t111902, NM(135), SITE(74165), t111903, uint32_t(4)); }); });
}
return undefined;
}
// lid 12346
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56337 = c[0]; 
(void)({ const Value t112138 = P15_56337; ({ const Value t112139[] = {({ const Value t112140[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_444, undefined, t112140, uint32_t(6)); }), TX(165), Value(0.9)}; invoke(t112138, NM(116), SITE(74229), t112139, uint32_t(3)); }); });
(void)({ const Value t112141 = P15_56337; ({ const Value t112142[] = {({ const Value t112143[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_444, undefined, t112143, uint32_t(8)); }), TX(165), Value(0.5)}; invoke(t112141, NM(116), SITE(74230), t112142, uint32_t(3)); }); });
return undefined;
}
// function 13216
Value w8217(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56483 = c.fn->held_()[0];   
(void)({ const Value t113244 = P15_56483; ({ const Value t113245[] = {({ const Value t113246[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113246, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113244, NM(116), SITE(74538), t113245, uint32_t(2)); }); });
(void)({ const Value t113247 = P15_56483; ({ const Value t113248[] = {({ const Value t113249[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113249, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113247, NM(127), SITE(74539), t113248, uint32_t(4)); }); });
return undefined;
}
// back 13578
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56546 = c[0]; 
(void)({ const Value t113534 = P15_56546; ({ const Value t113535[] = {({ const Value t113536[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx3_445, undefined, t113536, uint32_t(5)); }), Value(3.0), TX(119), Value(0.9)}; invoke(t113534, NM(117), SITE(74611), t113535, uint32_t(4)); }); });
(void)f117(P15_56546, 119.0, 128.0, 386.0, made(SHAPE(1419), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t113537(listed({Value(368.0)})); t113537.next();) { Value y_56547 = t113537.now();
(void)({ const Value t113538 = P15_56546; ({ const Value t113539[] = {({ const Value t113540[] = {Value(30.0), y_56547, Value(90.0), add(y_56547, Value(8.0)), Value(1.5)}; call(G.bx3_445, undefined, t113540, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t113538, NM(129), SITE(74612), t113539, uint32_t(3)); }); });
}
(void)f118(P15_56546, 118.0, undefined);
(void)({ const Value t113541[] = {P15_56546, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_523, undefined, t113541, uint32_t(4)); });
(void)({ const Value t113542[] = {P15_56546, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_522, undefined, t113542, uint32_t(4)); });
(void)({ const Value t113543[] = {P15_56546, Value(120.0), Value(392.6)}; call(G.tops_524, undefined, t113543, uint32_t(3)); });
return undefined;
}
// slim2 14557
Value w8318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56727 = c[0]; Value x_56728 = c[1]; Value y_56729 = c[2]; Value t114473 = c[3]; if (t114473.undef()) t114473 = Value(34.0); Value r4_56730 = t114473; Value t114474 = c[4]; if (t114474.undef()) t114474 = TX(154); Value col_56731 = t114474; 
(void)({ const Value t114475 = P15_56727; ({ const Value t114476[] = {({ const Value t114477[] = {Value((num(x_56728) - 2.2)), y_56729, add(x_56728, Value(2.2)), add(y_56729, Value((2.0 * num(r4_56730)))), Value(2.0)}; call(G.bx3_445, undefined, t114477, uint32_t(5)); }), col_56731}; invoke(t114475, NM(116), SITE(74908), t114476, uint32_t(2)); }); });
return undefined;
}
// moontail 15700
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56951 = c[0]; Value w_56952 = c[1]; Value y_56953 = c[2]; 
Value d_56954 = ({ const Value t115870[] = {Value((-num(w_56952))), y_56953, w_56952, add(y_56953, Value(18.0)), Value(3.0)}; call(G.bx3_445, undefined, t115870, uint32_t(5)); });
(void)({ const Value t115871 = P15_56951; ({ const Value t115872[] = {d_56954, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t115871, NM(116), SITE(75422), t115872, uint32_t(2)); }); });
(void)({ const Value t115873 = P15_56951; ({ const Value t115874[] = {d_56954, y_56953, add(y_56953, Value(18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t115873, NM(127), SITE(75423), t115874, uint32_t(4)); }); });
(void)({ const Value t115875[] = {P15_56951, TX(60), ({ const Value t115876[] = {Value((num(w_56952) - 42.0)), add(y_56953, Value(5.0)), Value((num(w_56952) - 6.0)), add(y_56953, Value(13.0)), Value(3.0)}; call(G.bx3_445, undefined, t115876, uint32_t(5)); })}; call(G.strip_564, undefined, t115875, uint32_t(3)); });
(void)({ const Value t115877[] = {P15_56951, TX(143), ({ const Value t115878[] = {Value((num(w_56952) - 54.0)), add(y_56953, Value(5.0)), Value((num(w_56952) - 47.0)), add(y_56953, Value(13.0)), Value(2.0)}; call(G.bx3_445, undefined, t115878, uint32_t(5)); })}; call(G.strip_564, undefined, t115877, uint32_t(3)); });
(void)({ const Value t115879 = P15_56951; ({ const Value t115880[] = {TX(144), ({ const Value t115881[] = {Value((num(w_56952) - 72.0)), add(y_56953, Value(6.0)), Value((num(w_56952) - 60.0)), add(y_56953, Value(12.0)), Value(2.0)}; call(G.bx3_445, undefined, t115881, uint32_t(5)); })}; invoke(t115879, NM(133), SITE(75424), t115880, uint32_t(2)); }); });
return undefined;
}
// rear 17685
Value w8502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57415 = c[0]; 
Value B14_57416 = ({ const Value t119440[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119440, uint32_t(2)); });
(void)({ const Value t119441 = P15_57415; ({ const Value t119442[] = {({ const Value t119443[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box3_580, undefined, t119443, uint32_t(5)); }), TX(281)}; invoke(t119441, NM(129), SITE(76625), t119442, uint32_t(2)); }); });
(void)({ const Value t119444 = P15_57415; ({ const Value t119445[] = {({ const Value t119446[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring_579, undefined, t119446, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119444, NM(116), SITE(76626), t119445, uint32_t(2)); }); });
(void)({ const Value t119447 = P15_57415; ({ const Value t119448[] = {B14_57416}; invoke(t119447, NM(116), SITE(76627), t119448, uint32_t(1)); }); });
(void)({ const Value t119449[] = {P15_57415, B14_57416, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round3_581, undefined, t119449, uint32_t(6)); });
(void)({ const Value t119450 = P15_57415; ({ const Value t119451[] = {({ const Value t119452[] = {TX(7891)}; call(G.s_576, undefined, t119452, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119450, NM(135), SITE(76628), t119451, uint32_t(4)); }); });
(void)({ const Value t119453 = P15_57415; ({ const Value t119454[] = {({ const Value t119455[] = {TX(7892)}; call(G.s_576, undefined, t119455, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.04)})})}; invoke(t119453, NM(135), SITE(76629), t119454, uint32_t(4)); }); });
(void)({ const Value t119456 = P15_57415; ({ const Value t119457[] = {({ const Value t119458[] = {TX(7893)}; call(G.m_577, undefined, t119458, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119456, NM(127), SITE(76630), t119457, uint32_t(4)); }); });
(void)({ const Value t119459 = P15_57415; ({ const Value t119460[] = {({ const Value t119461[] = {TX(7894)}; call(G.s_576, undefined, t119461, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119459, NM(128), SITE(76631), t119460, uint32_t(4)); }); });
(void)({ const Value t119462 = P15_57415; ({ const Value t119463[] = {({ const Value t119464[] = {TX(7895)}; call(G.s_576, undefined, t119464, uint32_t(1)); })}; invoke(t119462, NM(129), SITE(76632), t119463, uint32_t(1)); }); });
(void)({ const Value t119465 = P15_57415; ({ const Value t119466[] = {({ const Value t119467[] = {TX(7895)}; call(G.s_576, undefined, t119467, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119465, NM(135), SITE(76633), t119466, uint32_t(4)); }); });
(void)({ const Value t119468 = P15_57415; ({ const Value t119469[] = {({ const Value t119470[] = {TX(7895)}; call(G.s_576, undefined, t119470, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119468, NM(128), SITE(76634), t119469, uint32_t(4)); }); });
(void)({ const Value t119471 = P15_57415; ({ const Value t119472[] = {({ const Value t119473[] = {TX(7896)}; call(G.s_576, undefined, t119473, uint32_t(1)); })}; invoke(t119471, NM(129), SITE(76635), t119472, uint32_t(1)); }); });
(void)({ const Value t119474 = P15_57415; ({ const Value t119475[] = {({ const Value t119476[] = {TX(7896)}; call(G.s_576, undefined, t119476, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t119474, NM(128), SITE(76636), t119475, uint32_t(4)); }); });
(void)({ const Value t119477 = P15_57415; ({ const Value t119478[] = {TX(7897), Value(0.8), TX(281), Value(1.0)}; invoke(t119477, NM(128), SITE(76637), t119478, uint32_t(4)); }); });
(void)({ const Value t119479 = P15_57415; ({ const Value t119480[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t119479, NM(153), SITE(76638), t119480, uint32_t(4)); }); });
(void)({ const Value t119481 = P15_57415; ({ const Value t119482[] = {({ const Value t119483[] = {TX(7898)}; call(G.m_577, undefined, t119483, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t119481, NM(116), SITE(76639), t119482, uint32_t(2)); }); });
(void)({ const Value t119484 = P15_57415; ({ const Value t119485[] = {({ const Value t119486[] = {TX(7898)}; call(G.m_577, undefined, t119486, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119484, NM(127), SITE(76640), t119485, uint32_t(4)); }); });
for (Walk t119487(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t119487.next();) { const Value t119488 = listOf(t119487.now()); Value a2_57420 = element(t119488, 0.0); Value b_57421 = element(t119488, 1.0); Value c2_57422 = element(t119488, 2.0); Value d_57423 = element(t119488, 3.0); Value w_57424 = element(t119488, 4.0);
{
(void)({ const Value t119489 = P15_57415; ({ const Value t119490[] = {glue({TX(89), a2_57420, TX(1), b_57421, TX(69), c2_57422, TX(1), d_57423}), w_57424, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t119489, NM(128), SITE(76641), t119490, uint32_t(4)); }); });
(void)({ const Value t119491 = P15_57415; ({ const Value t119492[] = {glue({TX(89), a2_57420, TX(1), add(b_57421, Value((num(w_57424) * 0.25))), TX(69), c2_57422, TX(1), add(d_57423, Value((num(w_57424) * 0.25)))}), Value((num(w_57424) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t119491, NM(128), SITE(76642), t119492, uint32_t(4)); }); });
}
}
(void)({ const Value t119493 = P15_57415; ({ const Value t119494[] = {({ const Value t119495[] = {TX(7899)}; call(G.m_577, undefined, t119495, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119493, NM(116), SITE(76643), t119494, uint32_t(2)); }); });
(void)({ const Value t119496 = P15_57415; ({ const Value t119497[] = {({ const Value t119498[] = {TX(7900)}; call(G.m_577, undefined, t119498, uint32_t(1)); }), TX(70)}; invoke(t119496, NM(116), SITE(76644), t119497, uint32_t(2)); }); });
(void)({ const Value t119499 = P15_57415; ({ const Value t119500[] = {({ const Value t119501[] = {TX(7901)}; call(G.s_576, undefined, t119501, uint32_t(1)); }), TX(70)}; invoke(t119499, NM(129), SITE(76645), t119500, uint32_t(2)); }); });
for (Walk t119502(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t119502.next();) { const Value t119503 = listOf(t119502.now()); Value x_57425 = element(t119503, 0.0); Value y_57426 = element(t119503, 1.0);
{
(void)({ const Value t119504 = P15_57415; ({ const Value t119505[] = {glue({TX(89), x_57425, TX(1), Value((less(x_57425, Value(10.0), 0) ? 6.0 : 13.0)), TX(69), x_57425, TX(1), y_57426}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119504, NM(128), SITE(76646), t119505, uint32_t(4)); }); });
}
}
(void)({ const Value t119506 = P15_57415; ({ const Value t119507[] = {({ const Value t119508[] = {TX(7902)}; call(G.s_576, undefined, t119508, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119506, NM(117), SITE(76647), t119507, uint32_t(4)); }); });
(void)({ const Value t119509 = P15_57415; ({ const Value t119510[] = {({ const Value t119511[] = {TX(7903)}; call(G.m_577, undefined, t119511, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119509, NM(116), SITE(76648), t119510, uint32_t(2)); }); });
(void)({ const Value t119512 = P15_57415; ({ const Value t119513[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119512, NM(150), SITE(76649), t119513, uint32_t(3)); }); });
(void)({ const Value t119514 = P15_57415; ({ const Value t119515[] = {({ const Value t119516[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119516, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119514, NM(135), SITE(76650), t119515, uint32_t(4)); }); });
(void)({ const Value t119517 = P15_57415; ({ const Value t119518[] = {({ const Value t119519[] = {TX(7904)}; call(G.m_577, undefined, t119519, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119517, NM(116), SITE(76651), t119518, uint32_t(2)); }); });
(void)({ const Value t119520 = P15_57415; ({ const Value t119521[] = {({ const Value t119522[] = {TX(7904)}; call(G.m_577, undefined, t119522, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t119520, NM(127), SITE(76652), t119521, uint32_t(4)); }); });
Value E2_57417 = ({ const Value t119523[] = {TX(7905)}; call(G.s_576, undefined, t119523, uint32_t(1)); }); Value F6_57418 = ({ const Value t119524[] = {TX(7906)}; call(G.m_577, undefined, t119524, uint32_t(1)); }); Value G22_57419 = ({ const Value t119525[] = {TX(7907)}; call(G.m_577, undefined, t119525, uint32_t(1)); });
if (!truthy(get(get(P15_57415, NM(171), SITE(76653)), NM(1185), SITE(76654)))) {
{
(void)({ const Value t119526 = P15_57415; ({ const Value t119527[] = {G22_57419, TX(92)}; invoke(t119526, NM(116), SITE(76655), t119527, uint32_t(2)); }); });
(void)({ const Value t119528 = P15_57415; ({ const Value t119529[] = {G22_57419, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.22)})})}; invoke(t119528, NM(127), SITE(76656), t119529, uint32_t(4)); }); });
(void)({ const Value t119530 = P15_57415; ({ const Value t119531[] = {({ const Value t119532[] = {TX(7908)}; call(G.m_577, undefined, t119532, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119530, NM(116), SITE(76657), t119531, uint32_t(2)); }); });
(void)({ const Value t119533 = P15_57415; ({ const Value t119534[] = {F6_57418, TX(92)}; invoke(t119533, NM(116), SITE(76658), t119534, uint32_t(2)); }); });
(void)({ const Value t119535 = P15_57415; ({ const Value t119536[] = {F6_57418, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t119535, NM(127), SITE(76659), t119536, uint32_t(4)); }); });
(void)({ const Value t119537 = P15_57415; ({ const Value t119538[] = {TX(7909), Value(0.4), TX(123), Value(0.6)}; invoke(t119537, NM(117), SITE(76660), t119538, uint32_t(4)); }); });
(void)({ const Value t119539 = P15_57415; ({ const Value t119540[] = {E2_57417}; invoke(t119539, NM(129), SITE(76661), t119540, uint32_t(1)); }); });
(void)({ const Value t119541 = P15_57415; ({ const Value t119542[] = {E2_57417, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119541, NM(135), SITE(76662), t119542, uint32_t(4)); }); });
(void)({ const Value t119543 = P15_57415; ({ const Value t119544[] = {E2_57417, Value(0.3), TX(123), Value(0.7)}; invoke(t119543, NM(128), SITE(76663), t119544, uint32_t(4)); }); });
}
}
(void)({ const Value t119545 = P15_57415; ({ const Value t119546[] = {({ const Value t119547[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box3_580, undefined, t119547, uint32_t(5)); }), TX(70)}; invoke(t119545, NM(116), SITE(76664), t119546, uint32_t(2)); }); });
(void)({ const Value t119548 = P15_57415; ({ const Value t119549[] = {TX(287), ({ const Value t119550[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119550, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t119548, NM(133), SITE(76665), t119549, uint32_t(3)); }); });
{ double y_57427 = 47.2;
for (; (y_57427 < 51.0); (void)(y_57427 = (y_57427 + 1.1))) {
{ double x_57428 = (-4.0);
for (; (x_57428 < 4.2); (void)(x_57428 = (x_57428 + 1.1))) {
(void)({ const Value t119553 = P15_57415; ({ const Value t119554[] = {({ const Value t119555[] = {Value(x_57428), Value(y_57427), Value(0.32)}; call(G.ring_579, undefined, t119555, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t119553, NM(116), SITE(76666), t119554, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119556 = P15_57415; ({ const Value t119557[] = {({ const Value t119558[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box3_580, undefined, t119558, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119556, NM(116), SITE(76667), t119557, uint32_t(2)); }); });
return undefined;
}
// bezierCurveTo 18519
Value w8529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57628 = c[0]; Value b_57629 = c[1]; Value c2_57630 = c[2]; Value d_57631 = c[3]; Value x_57632 = c[4]; Value y_57633 = c[5]; 
const Value t120907 = listOf(get(self, NM(81), SITE(77156))); Value X_57634 = element(t120907, 0.0); Value Y_57635 = element(t120907, 1.0);
{ double e_57636 = 1.0;
for (; (e_57636 <= 16.0); (e_57636 = (e_57636 + 1.0))) {
{
double t_57637 = (e_57636 / 16.0); double u_57638 = (1.0 - t_57637);
(void)({ const Value t120909 = get(self, NM(806), SITE(77157)); ({ const Value t120910[] = {listed({Value(({ double t120913 = ({ double t120912 = ({ double t120911 = (((u_57638 * u_57638) * u_57638) * num(X_57634)); (t120911 + ((((3.0 * u_57638) * u_57638) * t_57637) * num(a2_57628))); }); (t120912 + ((((3.0 * u_57638) * t_57637) * t_57637) * num(c2_57630))); }); (t120913 + (((t_57637 * t_57637) * t_57637) * num(x_57632))); })), Value(({ double t120916 = ({ double t120915 = ({ double t120914 = (((u_57638 * u_57638) * u_57638) * num(Y_57635)); (t120914 + ((((3.0 * u_57638) * u_57638) * t_57637) * num(b_57629))); }); (t120915 + ((((3.0 * u_57638) * t_57637) * t_57637) * num(d_57631))); }); (t120916 + (((t_57637 * t_57637) * t_57637) * num(y_57633))); }))})}; invoke(t120909, NM(2), SITE(77158), t120910, uint32_t(1)); }); });
}
} }
return undefined;
}
// st2 19996
Value w8583(const Call& c) { (void)c;     Value x_57810 = c[0]; Value y_57811 = c[1]; Value r4_57812 = c[2]; 
return listed({x_57810, y_57811, Value(0.0), r4_57812, r4_57812});
}
// on14 20001
Value f8590(double t_57830, double b_57831, Value J4_57823, Value up6_57824, Value n3_57825) { 
return listed({({ Value t121283 = ({ Value t121282 = element(get(J4_57823, NM(246), SITE(77382)), 0.0); add(t121282, Value((num(element(up6_57824, 0.0)) * t_57830))); }); add(t121283, Value((num(element(n3_57825, 0.0)) * b_57831))); }), ({ Value t121285 = ({ Value t121284 = element(get(J4_57823, NM(246), SITE(77383)), 1.0); add(t121284, Value((num(element(up6_57824, 1.0)) * t_57830))); }); add(t121285, Value((num(element(n3_57825, 1.0)) * b_57831))); })});
}
// curve 25408
Value w8694(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58111 = c[0]; Value shut3_58112 = c[1]; 
Value n3_58113 = lengthOf(a2_58111, SITE(77714));

Value d_58117 = glue({TX(89), ({ const Value t121885[] = {element(element(a2_58111, 0.0), 0.0)}; call(G.R_733, undefined, t121885, uint32_t(1)); }), TX(1), ({ const Value t121886[] = {element(element(a2_58111, 0.0), 1.0)}; call(G.R_733, undefined, t121886, uint32_t(1)); })});
{ double i_58126 = 0.0;
for (; ({ double t121888 = i_58126; less(Value(t121888), (truthy(shut3_58112) ? n3_58113 : Value((num(n3_58113) - 1.0))), 0); }); (i_58126 = (i_58126 + 1.0))) {
{
Value p_58127 = f8695(Value(i_58126), shut3_58112, a2_58111, n3_58113); Value q2_58128 = f8695(Value((i_58126 + 1.0)), shut3_58112, a2_58111, n3_58113); double l_58129 = (f8696(p_58127, q2_58128) / 3.0); Value s2_58130 = f8697(Value(i_58126), shut3_58112, n3_58113, a2_58111); Value t_58131 = f8697(({ const double t121889 = Jmod((i_58126 + 1.0), num(n3_58113)); truthy(t121889) ? Value(t121889) : (truthy(shut3_58112) ? Value(0.0) : n3_58113); }), shut3_58112, n3_58113, a2_58111);
Value c2_58132 = (truthy(s2_58130) ? listed({({ Value t121890 = element(p_58127, 0.0); add(t121890, Value((num(element(s2_58130, 0.0)) * l_58129))); }), ({ Value t121891 = element(p_58127, 1.0); add(t121891, Value((num(element(s2_58130, 1.0)) * l_58129))); })}) : listed({({ Value t121893 = element(p_58127, 0.0); add(t121893, Value((({ Value t121892 = element(q2_58128, 0.0); (num(t121892) - num(element(p_58127, 0.0))); }) / 3.0))); }), ({ Value t121895 = element(p_58127, 1.0); add(t121895, Value((({ Value t121894 = element(q2_58128, 1.0); (num(t121894) - num(element(p_58127, 1.0))); }) / 3.0))); })})); Value e_58133 = (truthy(t_58131) ? listed({Value(({ Value t121896 = element(q2_58128, 0.0); (num(t121896) - (num(element(t_58131, 0.0)) * l_58129)); })), Value(({ Value t121897 = element(q2_58128, 1.0); (num(t121897) - (num(element(t_58131, 1.0)) * l_58129)); }))}) : listed({Value(({ Value t121899 = element(q2_58128, 0.0); (num(t121899) - (({ Value t121898 = element(q2_58128, 0.0); (num(t121898) - num(element(p_58127, 0.0))); }) / 3.0)); })), Value(({ Value t121901 = element(q2_58128, 1.0); (num(t121901) - (({ Value t121900 = element(q2_58128, 1.0); (num(t121900) - num(element(p_58127, 1.0))); }) / 3.0)); }))}));
(void)(d_58117 = ({ Value t121911 = d_58117; add(t121911, (truthy(({ const Value t121910 = element(p_58127, 2.0); !truthy(t121910) ? t121910 : element(q2_58128, 2.0); })) ? glue({TX(69), ({ const Value t121902[] = {element(q2_58128, 0.0)}; call(G.R_733, undefined, t121902, uint32_t(1)); }), TX(1), ({ const Value t121903[] = {element(q2_58128, 1.0)}; call(G.R_733, undefined, t121903, uint32_t(1)); })}) : glue({TX(124), ({ const Value t121904[] = {element(c2_58132, 0.0)}; call(G.R_733, undefined, t121904, uint32_t(1)); }), TX(1), ({ const Value t121905[] = {element(c2_58132, 1.0)}; call(G.R_733, undefined, t121905, uint32_t(1)); }), TX(67), ({ const Value t121906[] = {element(e_58133, 0.0)}; call(G.R_733, undefined, t121906, uint32_t(1)); }), TX(1), ({ const Value t121907[] = {element(e_58133, 1.0)}; call(G.R_733, undefined, t121907, uint32_t(1)); }), TX(67), ({ const Value t121908[] = {element(q2_58128, 0.0)}; call(G.R_733, undefined, t121908, uint32_t(1)); }), TX(1), ({ const Value t121909[] = {element(q2_58128, 1.0)}; call(G.R_733, undefined, t121909, uint32_t(1)); })}))); }));
}
} }
return ({ Value t121912 = d_58117; add(t121912, (truthy(shut3_58112) ? TX(91) : TX(2))); });
}
// paint 25452
Value w8710(const Call& c) { (void)c;     Value P15_58180 = c[0]; Value d_58181 = c[1]; Value w_58182 = c[2]; Value y02_58183 = c[3]; Value y12_58184 = c[4]; Value belt2_58185 = c[5]; 
(void)({ const Value t121972 = P15_58180; ({ const Value t121973[] = {d_58181}; invoke(t121972, NM(116), SITE(77724), t121973, uint32_t(1)); }); });
(void)({ const Value t121974 = P15_58180; ({ const Value t121975[] = {d_58181, y02_58183, y12_58184, listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.22), TX(1971), Value(0.25)}), listed({Value((({ double t121976 = (num(belt2_58185) - num(y02_58183)); (t121976 / (num(y12_58184) - num(y02_58183))); }) * 0.8)), TX(120), Value(0.0)}), listed({Value(({ double t121977 = (num(belt2_58185) - num(y02_58183)); (t121977 / (num(y12_58184) - num(y02_58183))); })), TX(113), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t121978 = (num(belt2_58185) - num(y02_58183)); (t121978 / (num(y12_58184) - num(y02_58183))); }) + 0.12))), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t121974, NM(127), SITE(77725), t121975, uint32_t(4)); }); });
(void)({ const Value t121979 = P15_58180; ({ const Value t121980[] = {d_58181, Value(((-num(w_58182)) / 2.0)), Value((num(w_58182) / 2.0)), listed({listed({Value(0.0), TX(1971), Value(0.62)}), listed({Value(0.1), TX(1971), Value(0.16)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.9), TX(1971), Value(0.16)}), listed({Value(1.0), TX(1971), Value(0.62)})})}; invoke(t121979, NM(131), SITE(77726), t121980, uint32_t(4)); }); });
return undefined;
}
// ring7 27087
Value f8774(Value x_58506, double y_58507, double r4_58508, Value a2_58509, Value P15_58498) { Globals& G = *now_; 
(void)({ const Value t125431 = P15_58498; ({ const Value t125432[] = {({ const Value t125433[] = {x_58506, Value(y_58507), Value(r4_58508)}; call(G.ov4_741, undefined, t125433, uint32_t(3)); }), TX(116)}; invoke(t125431, NM(116), SITE(78870), t125432, uint32_t(2)); }); });
(void)({ const Value t125434 = P15_58498; ({ const Value t125435[] = {({ const Value t125436[] = {x_58506, Value(y_58507), Value(r4_58508)}; call(G.ov4_741, undefined, t125436, uint32_t(3)); }), Value((y_58507 - r4_58508)), Value((y_58507 + r4_58508)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125434, NM(127), SITE(78871), t125435, uint32_t(4)); }); });
(void)({ const Value t125437 = P15_58498; ({ const Value t125438[] = {({ const Value t125439[] = {x_58506, Value(y_58507), Value((r4_58508 * 0.82))}; call(G.ov4_741, undefined, t125439, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t125437, NM(116), SITE(78872), t125438, uint32_t(2)); }); });
return undefined;
}
// function 27381
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value v_58591 = c[0]; 
return ({ const Value t125891[] = {({ const Value t125892 = v_58591; ({ const Value t125893[] = {TX(253), TX(2)}; invoke(t125892, NM(1654), SITE(79039), t125893, uint32_t(2)); }); })}; call(G.num4_779, undefined, t125891, uint32_t(1)); });
}
// disc 27460
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58642 = c[0]; Value x_58643 = c[1]; Value y_58644 = c[2]; Value r4_58645 = c[3]; Value t125993 = c[4]; if (t125993.undef()) t125993 = TX(128); Value c2_58646 = t125993; 
(void)({ const Value t125994 = P15_58642; ({ const Value t125995[] = {glue({TX(89), x_58643, TX(1), ({ const Value t125996[] = {Value((num(y_58644) - num(r4_58645)))}; call(G.R2_778, undefined, t125996, uint32_t(1)); }), TX(7684), ({ const Value t125997[] = {add(y_58644, r4_58645)}; call(G.R2_778, undefined, t125997, uint32_t(1)); })}), Value(0.8), TX(70), Value(0.7)}; invoke(t125994, NM(128), SITE(79095), t125995, uint32_t(4)); }); });
(void)({ const Value t125998 = P15_58642; ({ const Value t125999[] = {glue({TX(89), x_58643, TX(1), ({ const Value t126000[] = {Value((num(y_58644) - num(r4_58645)))}; call(G.R2_778, undefined, t126000, uint32_t(1)); }), TX(7684), ({ const Value t126001[] = {add(y_58644, r4_58645)}; call(G.R2_778, undefined, t126001, uint32_t(1)); })}), Value(0.55), c2_58646, Value(1.0)}; invoke(t125998, NM(128), SITE(79096), t125999, uint32_t(4)); }); });
return undefined;
}
// front 27618
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58695 = c[0]; 
(void)({ const Value t126086[] = {P15_58695, glue({TX(8899)})}; call(G.draw_786, undefined, t126086, uint32_t(2)); });
{ double y_58696 = 37.0;
for (; (y_58696 < 68.0); (void)(y_58696 = (y_58696 + 2.0))) {
(void)({ const Value t126088 = P15_58695; ({ const Value t126089[] = {glue({TX(8380), Value(y_58696), TX(8900)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(82.0)}), Value(0.7)}; invoke(t126088, NM(117), SITE(79150), t126089, uint32_t(4)); }); });
} }
(void)({ const Value t126090[] = {P15_58695, glue({TX(8901)})}; call(G.draw_786, undefined, t126090, uint32_t(2)); });
(void)({ const Value t126091[] = {P15_58695, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126091, uint32_t(3)); });
(void)({ const Value t126092[] = {P15_58695, Value(7.1), Value(30.0), Value(16.0)}; call(G.disc_791, undefined, t126092, uint32_t(4)); });
(void)({ const Value t126093[] = {P15_58695, glue({TX(8902)})}; call(G.draw_786, undefined, t126093, uint32_t(2)); });
(void)({ const Value t126094 = P15_58695; ({ const Value t126095[] = {({ const Value t126096[] = {TX(8903)}; call(G.run2_740, undefined, t126096, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t126094, NM(128), SITE(79151), t126095, uint32_t(4)); }); });
return undefined;
}
// front 28108
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58731 = c[0]; 
(void)({ const Value t126405[] = {P15_58731, glue({TX(8965)})}; call(G.draw_786, undefined, t126405, uint32_t(2)); });
(void)({ const Value t126406[] = {P15_58731, Value(10.0), Value(27.0), Value(44.0), Value(8.0)}; call(G.fins_790, undefined, t126406, uint32_t(5)); });
(void)({ const Value t126407[] = {P15_58731, glue({TX(8966)})}; call(G.draw_786, undefined, t126407, uint32_t(2)); });
(void)({ const Value t126408[] = {P15_58731, Value(31.0), Value(7.6), Value(2.0)}; call(G.tyre2_788, undefined, t126408, uint32_t(4)); });
(void)({ const Value t126409[] = {P15_58731, glue({TX(8967)})}; call(G.draw_786, undefined, t126409, uint32_t(2)); });
(void)({ const Value t126410[] = {P15_58731, TX(117), Value(0.0), Value(77.8), Value(4.2)}; call(G.race_793, undefined, t126410, uint32_t(5)); });
return undefined;
}
// front 28682
Value w8865(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58906 = c[0]; 
Value D11_58907 = ({ const Value t127258[] = {G.F19_818}; call(G.sym_803, undefined, t127258, uint32_t(1)); });
(void)({ const Value t127259 = P15_58906; ({ const Value t127260[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t127259, NM(150), SITE(79571), t127260, uint32_t(3)); }); });
(void)({ const Value t127261 = P15_58906; ({ const Value t127262[] = {D11_58907}; invoke(t127261, NM(116), SITE(79572), t127262, uint32_t(1)); }); });
(void)({ const Value t127263[] = {P15_58906, D11_58907, Value(86.7), Value(17.0), Value(143.9)}; call(G.round6_807, undefined, t127263, uint32_t(5)); });
Value W9_58908 = TX(9129);
(void)({ const Value t127264[] = {P15_58906, W9_58908, TX(9130), Value(95.0), Value(135.0)}; call(G.pane3_810, undefined, t127264, uint32_t(5)); });
(void)({ const Value t127265 = P15_58906; ({ const Value t127266[] = {TX(9131), Value(0.9), TX(70), Value(1.0)}; invoke(t127265, NM(117), SITE(79573), t127266, uint32_t(4)); }); });
(void)({ const Value t127267 = P15_58906; ({ const Value t127268[] = {TX(9132), Value(0.9), TX(70), Value(1.0)}; invoke(t127267, NM(117), SITE(79574), t127268, uint32_t(4)); }); });
Value N8_58909 = TX(9133);
(void)({ const Value t127269 = P15_58906; ({ const Value t127270[] = {N8_58909, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127269, NM(127), SITE(79575), t127270, uint32_t(4)); }); });
(void)({ const Value t127271 = P15_58906; ({ const Value t127272[] = {TX(9134), Value(0.5), TX(123), Value(0.8)}; invoke(t127271, NM(128), SITE(79576), t127272, uint32_t(4)); }); });
(void)({ const Value t127273 = P15_58906; ({ const Value t127274[] = {TX(9135), Value(1.6), TX(281), Value(0.3)}; invoke(t127273, NM(128), SITE(79577), t127274, uint32_t(4)); }); });
Value G22_58910 = TX(9136);
(void)({ const Value t127275 = P15_58906; ({ const Value t127276[] = {G22_58910, TX(70)}; invoke(t127275, NM(116), SITE(79578), t127276, uint32_t(2)); }); });
for (Walk t127277(listed({Value(65.8), Value(69.2)})); t127277.next();) { Value y_58916 = t127277.now();
{
(void)({ const Value t127278 = P15_58906; ({ const Value t127279[] = {glue({TX(9137), Value((num(y_58916) - 0.75)), TX(9138)})}; invoke(t127278, NM(116), SITE(79579), t127279, uint32_t(1)); }); });
(void)({ const Value t127280 = P15_58906; ({ const Value t127281[] = {glue({TX(9137), add(y_58916, Value(0.6)), TX(9139)}), Value(0.4), TX(113), Value(0.6)}; invoke(t127280, NM(117), SITE(79580), t127281, uint32_t(4)); }); });
}
}
(void)({ const Value t127282 = P15_58906; ({ const Value t127283[] = {G22_58910, Value(0.5), TX(123), Value(0.8)}; invoke(t127282, NM(117), SITE(79581), t127283, uint32_t(4)); }); });
(void)({ const Value t127284 = P15_58906; ({ const Value t127285[] = {({ const Value t127286[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_805, undefined, t127286, uint32_t(3)); }), TX(120)}; invoke(t127284, NM(116), SITE(79582), t127285, uint32_t(2)); }); });
(void)({ const Value t127287 = P15_58906; ({ const Value t127288[] = {({ const Value t127289[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_805, undefined, t127289, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127287, NM(116), SITE(79583), t127288, uint32_t(3)); }); });
(void)({ const Value t127290 = P15_58906; ({ const Value t127291[] = {({ const Value t127292[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_805, undefined, t127292, uint32_t(3)); }), TX(70), Value(0.75)}; invoke(t127290, NM(116), SITE(79584), t127291, uint32_t(3)); }); });
Value L5_58911 = TX(9140);
(void)({ const Value t127293 = P15_58906; ({ const Value t127294[] = {L5_58911, TX(70)}; invoke(t127293, NM(129), SITE(79585), t127294, uint32_t(2)); }); });
(void)({ const Value t127295 = P15_58906; ({ const Value t127296[] = {TX(9141), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t127295, NM(129), SITE(79586), t127296, uint32_t(2)); }); });
(void)({ const Value t127297 = P15_58906; ({ const Value t127298[] = {({ const Value t127299[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_805, undefined, t127299, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127297, NM(129), SITE(79587), t127298, uint32_t(2)); }); });
(void)({ const Value t127300 = P15_58906; ({ const Value t127301[] = {TX(117), ({ const Value t127302[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_805, undefined, t127302, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t127300, NM(133), SITE(79588), t127301, uint32_t(3)); }); });
(void)({ const Value t127303 = P15_58906; ({ const Value t127304[] = {({ const Value t127305[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_805, undefined, t127305, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127303, NM(129), SITE(79589), t127304, uint32_t(2)); }); });
(void)({ const Value t127306 = P15_58906; ({ const Value t127307[] = {TX(7020), ({ const Value t127308[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_805, undefined, t127308, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127306, NM(133), SITE(79590), t127307, uint32_t(3)); }); });
(void)({ const Value t127309 = P15_58906; ({ const Value t127310[] = {TX(143), ({ const Value t127311[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_805, undefined, t127311, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t127309, NM(133), SITE(79591), t127310, uint32_t(3)); }); });
(void)({ const Value t127312 = P15_58906; ({ const Value t127313[] = {({ const Value t127314[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_805, undefined, t127314, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t127312, NM(129), SITE(79592), t127313, uint32_t(3)); }); });
(void)({ const Value t127315 = P15_58906; ({ const Value t127316[] = {TX(9142), Value(0.3), TX(129), Value(0.6)}; invoke(t127315, NM(128), SITE(79593), t127316, uint32_t(4)); }); });
(void)({ const Value t127317 = P15_58906; ({ const Value t127318[] = {L5_58911, Value(0.5), TX(123), Value(0.8)}; invoke(t127317, NM(128), SITE(79594), t127318, uint32_t(4)); }); });
Value S44_58912 = TX(9143);
(void)({ const Value t127319 = P15_58906; ({ const Value t127320[] = {S44_58912, TX(119)}; invoke(t127319, NM(116), SITE(79595), t127320, uint32_t(2)); }); });
(void)({ const Value t127321 = P15_58906; ({ const Value t127322[] = {S44_58912, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t127321, NM(127), SITE(79596), t127322, uint32_t(4)); }); });
(void)({ const Value t127323 = P15_58906; ({ const Value t127324[] = {S44_58912, Value(0.4), TX(123), Value(0.8)}; invoke(t127323, NM(117), SITE(79597), t127324, uint32_t(4)); }); });
(void)({ const Value t127325 = P15_58906; ({ const Value t127326[] = {TX(9144), Value(0.4), TX(123), Value(0.35)}; invoke(t127325, NM(117), SITE(79598), t127326, uint32_t(4)); }); });
Value A3_58913 = TX(9145); Value C7_58914 = TX(9146);
(void)({ const Value t127327 = P15_58906; ({ const Value t127328[] = {A3_58913, TX(70)}; invoke(t127327, NM(116), SITE(79599), t127328, uint32_t(2)); }); });
(void)({ const Value t127329 = P15_58906; ({ const Value t127330[] = {C7_58914, TX(70)}; invoke(t127329, NM(129), SITE(79600), t127330, uint32_t(2)); }); });
for (Walk t127331(listed({Value(30.4), Value(33.4), Value(36.4)})); t127331.next();) { Value y_58917 = t127331.now();
{
(void)({ const Value t127332 = P15_58906; ({ const Value t127333[] = {glue({TX(9147), y_58917, TX(9148)}), Value(0.7), TX(129), Value(0.5)}; invoke(t127332, NM(117), SITE(79601), t127333, uint32_t(4)); }); });
(void)({ const Value t127334 = P15_58906; ({ const Value t127335[] = {glue({TX(9149), y_58917, TX(9150), y_58917}), Value(0.7), TX(129), Value(0.5)}; invoke(t127334, NM(128), SITE(79602), t127335, uint32_t(4)); }); });
}
}
(void)({ const Value t127336 = P15_58906; ({ const Value t127337[] = {A3_58913, Value(0.45), TX(123), Value(0.7)}; invoke(t127336, NM(117), SITE(79603), t127337, uint32_t(4)); }); });
(void)({ const Value t127338 = P15_58906; ({ const Value t127339[] = {C7_58914, Value(0.45), TX(123), Value(0.7)}; invoke(t127338, NM(128), SITE(79604), t127339, uint32_t(4)); }); });
(void)({ const Value t127340 = P15_58906; ({ const Value t127341[] = {({ const Value t127342[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127342, uint32_t(5)); }), TX(70)}; invoke(t127340, NM(116), SITE(79605), t127341, uint32_t(2)); }); });
(void)({ const Value t127343 = P15_58906; ({ const Value t127344[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t127343, NM(136), SITE(79606), t127344, uint32_t(4)); }); });
Value U2_58915 = ({ const Value t127345[] = {TX(9151)}; call(G.sym_803, undefined, t127345, uint32_t(1)); });
(void)({ const Value t127346 = P15_58906; ({ const Value t127347[] = {U2_58915, TX(119)}; invoke(t127346, NM(116), SITE(79607), t127347, uint32_t(2)); }); });
(void)({ const Value t127348 = P15_58906; ({ const Value t127349[] = {U2_58915, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127348, NM(127), SITE(79608), t127349, uint32_t(4)); }); });
(void)({ const Value t127350 = P15_58906; ({ const Value t127351[] = {TX(9152), TX(70)}; invoke(t127350, NM(116), SITE(79609), t127351, uint32_t(2)); }); });
(void)({ const Value t127352 = P15_58906; ({ const Value t127353[] = {TX(9153), Value(0.4), TX(123), Value(0.5)}; invoke(t127352, NM(128), SITE(79610), t127353, uint32_t(4)); }); });
return undefined;
}
// mirror2 29840
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59252 = c[0]; Value x_59253 = c[1]; Value y_59254 = c[2]; Value t129247 = c[3]; if (t129247.undef()) t129247 = Value(25.0); Value w_59255 = t129247; Value t129248 = c[4]; if (t129248.undef()) t129248 = Value(6.4); Value h4_59256 = t129248; 
(void)(y_59254 = add(y_59254, Value(7.0)));
(void)({ const Value t129249 = P15_59252; ({ const Value t129250[] = {({ const Value t129251[] = {x_59253, y_59254, w_59255, h4_59256, Value(2.4)}; call(G.rr_837, undefined, t129251, uint32_t(5)); }), TX(70)}; invoke(t129249, NM(116), SITE(80367), t129250, uint32_t(2)); }); });
(void)({ const Value t129252 = P15_59252; ({ const Value t129253[] = {({ const Value t129254[] = {add(x_59253, Value(1.0)), add(y_59254, Value(1.0)), Value((num(w_59255) - 2.0)), Value((num(h4_59256) - 2.0)), Value(1.8)}; call(G.rr_837, undefined, t129254, uint32_t(5)); }), y_59254, add(y_59254, h4_59256), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t129252, NM(127), SITE(80368), t129253, uint32_t(4)); }); });
(void)({ const Value t129255 = P15_59252; ({ const Value t129256[] = {glue({TX(89), Value((num(add(x_59253, Value((num(w_59255) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_59254, h4_59256)) - 0.5)), TX(9540)}), TX(70)}; invoke(t129255, NM(116), SITE(80369), t129256, uint32_t(2)); }); });
return undefined;
}
// front 30356
Value w8946(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59333 = c[0]; 
(void)({ const Value t130177 = P15_59333; ({ const Value t130178[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t130177, NM(150), SITE(80720), t130178, uint32_t(3)); }); });
(void)({ const Value t130179 = P15_59333; ({ const Value t130180[] = {TX(9732), TX(70)}; invoke(t130179, NM(116), SITE(80721), t130180, uint32_t(2)); }); });
Value O2_59334 = ({ const Value t130181[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull2_835, undefined, t130181, uint32_t(1)); });
(void)({ const Value t130182[] = {P15_59333, O2_59334, Value(80.0), Value(121.0), made(SHAPE(1416), {Value(0.4)})}; call(G.shell2_839, undefined, t130182, uint32_t(5)); });
(void)({ const Value t130183[] = {P15_59333, ({ const Value t130184[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull2_835, undefined, t130184, uint32_t(1)); }), ({ const Value t130185[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull2_835, undefined, t130185, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane4_840, undefined, t130183, uint32_t(5)); });
(void)({ const Value t130186 = P15_59333; ({ const Value t130187[] = {TX(9733), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t130186, NM(129), SITE(80722), t130187, uint32_t(2)); }); });
(void)({ const Value t130188 = P15_59333; ({ const Value t130189[] = {TX(9734), Value(0.8), TX(116), Value(0.85)}; invoke(t130188, NM(128), SITE(80723), t130189, uint32_t(4)); }); });
(void)({ const Value t130190 = P15_59333; ({ const Value t130191[] = {TX(9735), Value(0.8), TX(116), Value(0.7)}; invoke(t130190, NM(117), SITE(80724), t130191, uint32_t(4)); }); });
(void)({ const Value t130192 = P15_59333; ({ const Value t130193[] = {TX(9736), TX(70)}; invoke(t130192, NM(129), SITE(80725), t130193, uint32_t(2)); }); });
(void)({ const Value t130194 = P15_59333; ({ const Value t130195[] = {TX(9737), Value(0.7), TX(128)}; invoke(t130194, NM(117), SITE(80726), t130195, uint32_t(3)); }); });
(void)({ const Value t130196 = P15_59333; ({ const Value t130197[] = {TX(9738), Value(0.7), TX(128)}; invoke(t130196, NM(117), SITE(80727), t130197, uint32_t(3)); }); });
(void)({ const Value t130198 = P15_59333; ({ const Value t130199[] = {({ const Value t130200[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull2_835, undefined, t130200, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130198, NM(127), SITE(80728), t130199, uint32_t(4)); }); });
(void)({ const Value t130201[] = {P15_59333, TX(9739), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.45), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.2)})})}; call(G.side3_843, undefined, t130201, uint32_t(5)); });
(void)({ const Value t130202 = P15_59333; ({ const Value t130203[] = {TX(9740), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130202, NM(135), SITE(80729), t130203, uint32_t(4)); }); });
(void)({ const Value t130204 = P15_59333; ({ const Value t130205[] = {TX(9741), Value(0.4), TX(123), Value(0.7)}; invoke(t130204, NM(117), SITE(80730), t130205, uint32_t(4)); }); });
(void)({ const Value t130206 = P15_59333; ({ const Value t130207[] = {TX(9742), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130206, NM(127), SITE(80731), t130207, uint32_t(4)); }); });
(void)({ const Value t130208 = P15_59333; ({ const Value t130209[] = {TX(9742), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(0.14), TX(1971), Value(0.4)}), listed({Value(0.4), TX(1971), Value(0.0)}), listed({Value(0.6), TX(1971), Value(0.0)}), listed({Value(0.86), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t130208, NM(131), SITE(80732), t130209, uint32_t(4)); }); });
(void)({ const Value t130210 = P15_59333; ({ const Value t130211[] = {({ const Value t130212[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_838, undefined, t130212, uint32_t(4)); }), TX(116)}; invoke(t130210, NM(129), SITE(80733), t130211, uint32_t(2)); }); });
(void)({ const Value t130213 = P15_59333; ({ const Value t130214[] = {TX(9743), Value(0.5), TX(116), Value(0.9)}; invoke(t130213, NM(128), SITE(80734), t130214, uint32_t(4)); }); });
for (Walk t130215(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t130215.next();) { const Value t130216 = listOf(t130215.now()); Value x_59335 = element(t130216, 0.0); Value y_59336 = element(t130216, 1.0);
{
(void)({ const Value t130217 = P15_59333; ({ const Value t130218[] = {glue({TX(89), Value((num(x_59335) - 9.0)), TX(1), add(y_59336, Value(2.6)), TX(69), add(x_59335, Value(9.0)), TX(1), add(y_59336, Value(2.6)), TX(124), add(x_59335, Value(9.0)), TX(1), Value((num(y_59336) - 3.6)), TX(67), Value((num(x_59335) - 9.0)), TX(1), Value((num(y_59336) - 3.6)), TX(67), Value((num(x_59335) - 9.0)), TX(1), add(y_59336, Value(2.6))}), Value(0.35), TX(123), Value(0.65)}; invoke(t130217, NM(117), SITE(80735), t130218, uint32_t(4)); }); });
(void)({ const Value t130219 = P15_59333; ({ const Value t130220[] = {({ const Value t130221[] = {x_59335, Value((num(y_59336) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_838, undefined, t130221, uint32_t(4)); }), TX(116)}; invoke(t130219, NM(116), SITE(80736), t130220, uint32_t(2)); }); });
}
}
(void)({ const Value t130222 = P15_59333; ({ const Value t130223[] = {TX(9744), Value(0.35), TX(123), Value(0.6)}; invoke(t130222, NM(117), SITE(80737), t130223, uint32_t(4)); }); });
(void)({ const Value t130224 = P15_59333; ({ const Value t130225[] = {({ const Value t130226[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_838, undefined, t130226, uint32_t(4)); }), TX(116)}; invoke(t130224, NM(116), SITE(80738), t130225, uint32_t(2)); }); });
(void)({ const Value t130227 = P15_59333; ({ const Value t130228[] = {({ const Value t130229[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_838, undefined, t130229, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t130227, NM(129), SITE(80739), t130228, uint32_t(3)); }); });
(void)({ const Value t130230 = P15_59333; ({ const Value t130231[] = {({ const Value t130232[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130232, uint32_t(4)); }), TX(116)}; invoke(t130230, NM(129), SITE(80740), t130231, uint32_t(2)); }); });
(void)({ const Value t130233 = P15_59333; ({ const Value t130234[] = {({ const Value t130235[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130235, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130233, NM(135), SITE(80741), t130234, uint32_t(4)); }); });
(void)({ const Value t130236 = P15_59333; ({ const Value t130237[] = {({ const Value t130238[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130238, uint32_t(4)); }), TX(281)}; invoke(t130236, NM(129), SITE(80742), t130237, uint32_t(2)); }); });
(void)({ const Value t130239 = P15_59333; ({ const Value t130240[] = {({ const Value t130241[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130241, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(113), Value(0.25)}), listed({Value(0.35), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t130239, NM(135), SITE(80743), t130240, uint32_t(4)); }); });
(void)({ const Value t130242[] = {P15_59333, Value(61.2), Value(58.8), Value(8.2), TX(117)}; call(G.glassRound_845, undefined, t130242, uint32_t(5)); });
(void)({ const Value t130243 = P15_59333; ({ const Value t130244[] = {TX(9745), TX(92), Value(0.4)}; invoke(t130243, NM(129), SITE(80744), t130244, uint32_t(3)); }); });
(void)({ const Value t130245 = P15_59333; ({ const Value t130246[] = {({ const Value t130247[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130247, uint32_t(4)); }), TX(116)}; invoke(t130245, NM(116), SITE(80745), t130246, uint32_t(2)); }); });
(void)({ const Value t130248 = P15_59333; ({ const Value t130249[] = {({ const Value t130250[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130250, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130248, NM(127), SITE(80746), t130249, uint32_t(4)); }); });
(void)({ const Value t130251 = P15_59333; ({ const Value t130252[] = {({ const Value t130253[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_838, undefined, t130253, uint32_t(4)); }), TX(70)}; invoke(t130251, NM(116), SITE(80747), t130252, uint32_t(2)); }); });
{ double x_59337 = (-23.6);
for (; (x_59337 < 25.0); (void)(x_59337 = (x_59337 + 1.9))) {
{
double h4_59338 = ((6.0 * std::sqrt((1.0 - Jpow((x_59337 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t130255 = P15_59333; ({ const Value t130256[] = {glue({TX(89), Value(x_59337), TX(1), Value((39.8 - h4_59338)), TX(69), Value(x_59337), TX(1), Value((39.8 + h4_59338))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130255, NM(117), SITE(80748), t130256, uint32_t(4)); }); });
}
} }
for (Walk t130257(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t130257.next();) { Value y_59339 = t130257.now();
{
double h4_59340 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_59339) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t130258 = P15_59333; ({ const Value t130259[] = {glue({TX(89), Value((-h4_59340)), TX(1), y_59339, TX(69), Value(h4_59340), TX(1), y_59339}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130258, NM(117), SITE(80749), t130259, uint32_t(4)); }); });
}
}
(void)({ const Value t130260 = P15_59333; ({ const Value t130261[] = {({ const Value t130262[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_837, undefined, t130262, uint32_t(5)); }), TX(70)}; invoke(t130260, NM(129), SITE(80750), t130261, uint32_t(2)); }); });
(void)({ const Value t130263 = P15_59333; ({ const Value t130264[] = {({ const Value t130265[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_837, undefined, t130265, uint32_t(5)); }), TX(116)}; invoke(t130263, NM(129), SITE(80751), t130264, uint32_t(2)); }); });
(void)({ const Value t130266 = P15_59333; ({ const Value t130267[] = {({ const Value t130268[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_837, undefined, t130268, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t130266, NM(129), SITE(80752), t130267, uint32_t(2)); }); });
{ double x_59341 = 37.4;
for (; (x_59341 < 48.6); (void)(x_59341 = (x_59341 + 1.5))) {
(void)({ const Value t130270 = P15_59333; ({ const Value t130271[] = {glue({TX(89), Value(x_59341), TX(9746), Value(x_59341), TX(9747)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t130270, NM(128), SITE(80753), t130271, uint32_t(4)); }); });
} }
(void)({ const Value t130272 = P15_59333; ({ const Value t130273[] = {({ const Value t130274[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_838, undefined, t130274, uint32_t(3)); }), TX(70)}; invoke(t130272, NM(129), SITE(80754), t130273, uint32_t(2)); }); });
(void)({ const Value t130275 = P15_59333; ({ const Value t130276[] = {TX(9748), Value(0.4), TX(113), Value(0.5)}; invoke(t130275, NM(128), SITE(80755), t130276, uint32_t(4)); }); });
(void)({ const Value t130277 = P15_59333; ({ const Value t130278[] = {({ const Value t130279[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_838, undefined, t130279, uint32_t(3)); }), TX(70)}; invoke(t130277, NM(129), SITE(80756), t130278, uint32_t(2)); }); });
(void)({ const Value t130280 = P15_59333; ({ const Value t130281[] = {({ const Value t130282[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_838, undefined, t130282, uint32_t(3)); }), TX(116)}; invoke(t130280, NM(129), SITE(80757), t130281, uint32_t(2)); }); });
(void)({ const Value t130283 = P15_59333; ({ const Value t130284[] = {TX(143), ({ const Value t130285[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_838, undefined, t130285, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t130283, NM(133), SITE(80758), t130284, uint32_t(3)); }); });
(void)({ const Value t130286 = P15_59333; ({ const Value t130287[] = {TX(9749), TX(70)}; invoke(t130286, NM(116), SITE(80759), t130287, uint32_t(2)); }); });
(void)({ const Value t130288 = P15_59333; ({ const Value t130289[] = {TX(9750), TX(70), Value(0.85)}; invoke(t130288, NM(116), SITE(80760), t130289, uint32_t(3)); }); });
return undefined;
}
// draw 30750
Value w8962(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59428 = c[0]; 
Value c2_59429 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f8963(TX(9870), P15_59428, c2_59429);
(void)f8963(TX(9871), P15_59428, c2_59429);
(void)({ const Value t130862 = P15_59428; ({ const Value t130863[] = {TX(9872), Value(1.8), c2_59429, Value(1.0)}; invoke(t130862, NM(128), SITE(80982), t130863, uint32_t(4)); }); });
(void)({ const Value t130864[] = {P15_59428, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim2_848, undefined, t130864, uint32_t(5)); });
(void)({ const Value t130865 = P15_59428; ({ const Value t130866[] = {({ const Value t130867[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130867, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130865, NM(116), SITE(80983), t130866, uint32_t(2)); }); });
(void)({ const Value t130868 = P15_59428; ({ const Value t130869[] = {({ const Value t130870[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130870, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t130868, NM(127), SITE(80984), t130869, uint32_t(4)); }); });
(void)({ const Value t130871 = P15_59428; ({ const Value t130872[] = {({ const Value t130873[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t130873, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130871, NM(117), SITE(80985), t130872, uint32_t(4)); }); });
{ double i_59432 = 0.0;
for (; (i_59432 < 6.0); (i_59432 = (i_59432 + 1.0))) {
{
double q2_59433 = (((30.0 + (i_59432 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t130875 = P15_59428; ({ const Value t130876[] = {({ const Value t130877[] = {Value((std::cos(q2_59433) * 5.0)), Value((std::sin(q2_59433) * 5.0)), Value(0.65)}; call(G.el_838, undefined, t130877, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t130875, NM(116), SITE(80986), t130876, uint32_t(2)); }); });
}
} }
(void)({ const Value t130878 = P15_59428; ({ const Value t130879[] = {({ const Value t130880[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t130880, uint32_t(3)); }), TX(70)}; invoke(t130878, NM(116), SITE(80987), t130879, uint32_t(2)); }); });
(void)({ const Value t130881 = P15_59428; ({ const Value t130882[] = {({ const Value t130883[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t130883, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t130881, NM(117), SITE(80988), t130882, uint32_t(4)); }); });
return undefined;
}
// front 33009
Value w9045(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60061 = c[0]; 
Value D11_60062 = ({ const Value t134679[] = {G.F43_888}; call(G.sym_803, undefined, t134679, uint32_t(1)); });
(void)({ const Value t134680 = P15_60061; ({ const Value t134681[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t134680, NM(150), SITE(82496), t134681, uint32_t(3)); }); });
(void)({ const Value t134682[] = {P15_60061, Value(126.0), Value(12.0), Value(18.0)}; call(G.under2_809, undefined, t134682, uint32_t(4)); });
(void)({ const Value t134683 = P15_60061; ({ const Value t134684[] = {D11_60062}; invoke(t134683, NM(116), SITE(82497), t134684, uint32_t(1)); }); });
(void)({ const Value t134685[] = {P15_60061, D11_60062, Value(94.8), Value(14.0), Value(121.8)}; call(G.round6_807, undefined, t134685, uint32_t(5)); });
(void)({ const Value t134686[] = {P15_60061, D11_60062, Value(24.0), Value(34.0), Value(48.0), TX(281), Value(0.1)}; call(G.band3_808, undefined, t134686, uint32_t(7)); });
Value W9_60063 = TX(10616);
(void)({ const Value t134687[] = {P15_60061, W9_60063, TX(10617), Value(87.0), Value(117.0)}; call(G.pane3_810, undefined, t134687, uint32_t(5)); });
(void)({ const Value t134688 = P15_60061; ({ const Value t134689[] = {TX(10618), Value(1.2), TX(70), Value(1.0)}; invoke(t134688, NM(117), SITE(82498), t134689, uint32_t(4)); }); });
(void)({ const Value t134690 = P15_60061; ({ const Value t134691[] = {W9_60063, Value(0.5), TX(119), Value(0.9)}; invoke(t134690, NM(117), SITE(82499), t134691, uint32_t(4)); }); });
Value N8_60064 = TX(10619);
(void)({ const Value t134692 = P15_60061; ({ const Value t134693[] = {N8_60064, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.55), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134692, NM(127), SITE(82500), t134693, uint32_t(4)); }); });
(void)({ const Value t134694 = P15_60061; ({ const Value t134695[] = {TX(10620), Value(0.5), TX(123), Value(0.75)}; invoke(t134694, NM(128), SITE(82501), t134695, uint32_t(4)); }); });
(void)({ const Value t134696 = P15_60061; ({ const Value t134697[] = {TX(10621), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134696, NM(135), SITE(82502), t134697, uint32_t(4)); }); });
Value V5_60065 = TX(10622);
(void)({ const Value t134698 = P15_60061; ({ const Value t134699[] = {V5_60065, TX(70)}; invoke(t134698, NM(129), SITE(82503), t134699, uint32_t(2)); }); });
{ double x_60069 = 26.0;
for (; (x_60069 < 43.0); (void)(x_60069 = (x_60069 + 1.8))) {
(void)({ const Value t134701 = P15_60061; ({ const Value t134702[] = {glue({TX(89), Value(x_60069), TX(10623), Value(x_60069), TX(10624)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t134701, NM(128), SITE(82504), t134702, uint32_t(4)); }); });
} }
(void)({ const Value t134703 = P15_60061; ({ const Value t134704[] = {V5_60065, Value(0.45), TX(123), Value(0.8)}; invoke(t134703, NM(128), SITE(82505), t134704, uint32_t(4)); }); });
(void)({ const Value t134705 = P15_60061; ({ const Value t134706[] = {TX(10625), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134705, NM(135), SITE(82506), t134706, uint32_t(4)); }); });
(void)({ const Value t134707 = P15_60061; ({ const Value t134708[] = {TX(10626), TX(70)}; invoke(t134707, NM(116), SITE(82507), t134708, uint32_t(2)); }); });
(void)({ const Value t134709 = P15_60061; ({ const Value t134710[] = {TX(10627), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t134709, NM(127), SITE(82508), t134710, uint32_t(4)); }); });
(void)({ const Value t134711 = P15_60061; ({ const Value t134712[] = {({ const Value t134713[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t134713, uint32_t(4)); }), TX(116)}; invoke(t134711, NM(116), SITE(82509), t134712, uint32_t(2)); }); });
(void)({ const Value t134714 = P15_60061; ({ const Value t134715[] = {({ const Value t134716[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_805, undefined, t134716, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134714, NM(116), SITE(82510), t134715, uint32_t(2)); }); });
(void)({ const Value t134717 = P15_60061; ({ const Value t134718[] = {({ const Value t134719[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_805, undefined, t134719, uint32_t(4)); }), TX(116)}; invoke(t134717, NM(116), SITE(82511), t134718, uint32_t(2)); }); });
(void)({ const Value t134720 = P15_60061; ({ const Value t134721[] = {({ const Value t134722[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t134722, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134720, NM(117), SITE(82512), t134721, uint32_t(4)); }); });
Value L5_60066 = TX(10628);
(void)({ const Value t134723 = P15_60061; ({ const Value t134724[] = {L5_60066, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t134723, NM(129), SITE(82513), t134724, uint32_t(2)); }); });
(void)({ const Value t134725 = P15_60061; ({ const Value t134726[] = {L5_60066, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t134725, NM(135), SITE(82514), t134726, uint32_t(4)); }); });
(void)({ const Value t134727 = P15_60061; ({ const Value t134728[] = {({ const Value t134729[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_805, undefined, t134729, uint32_t(3)); }), TX(70)}; invoke(t134727, NM(129), SITE(82515), t134728, uint32_t(2)); }); });
(void)({ const Value t134730 = P15_60061; ({ const Value t134731[] = {({ const Value t134732[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_805, undefined, t134732, uint32_t(3)); }), TX(116)}; invoke(t134730, NM(129), SITE(82516), t134731, uint32_t(2)); }); });
(void)({ const Value t134733 = P15_60061; ({ const Value t134734[] = {TX(117), ({ const Value t134735[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_805, undefined, t134735, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t134733, NM(133), SITE(82517), t134734, uint32_t(3)); }); });
(void)({ const Value t134736 = P15_60061; ({ const Value t134737[] = {({ const Value t134738[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_805, undefined, t134738, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t134736, NM(129), SITE(82518), t134737, uint32_t(3)); }); });
(void)({ const Value t134739 = P15_60061; ({ const Value t134740[] = {TX(10629), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t134739, NM(129), SITE(82519), t134740, uint32_t(2)); }); });
(void)({ const Value t134741 = P15_60061; ({ const Value t134742[] = {TX(143), TX(10630), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t134741, NM(133), SITE(82520), t134742, uint32_t(3)); }); });
(void)({ const Value t134743 = P15_60061; ({ const Value t134744[] = {TX(7020), TX(10631), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t134743, NM(133), SITE(82521), t134744, uint32_t(3)); }); });
(void)({ const Value t134745 = P15_60061; ({ const Value t134746[] = {L5_60066, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t134745, NM(135), SITE(82522), t134746, uint32_t(4)); }); });
(void)({ const Value t134747 = P15_60061; ({ const Value t134748[] = {L5_60066, Value(0.5), TX(123), Value(0.85)}; invoke(t134747, NM(128), SITE(82523), t134748, uint32_t(4)); }); });
Value O2_60067 = TX(10632);
(void)({ const Value t134749 = P15_60061; ({ const Value t134750[] = {TX(10633), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.4), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t134749, NM(135), SITE(82524), t134750, uint32_t(4)); }); });
(void)({ const Value t134751 = P15_60061; ({ const Value t134752[] = {O2_60067, TX(70)}; invoke(t134751, NM(129), SITE(82525), t134752, uint32_t(2)); }); });
(void)({ const Value t134753[] = {P15_60061, O2_60067, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t134753, uint32_t(10)); });
(void)({ const Value t134754[] = {P15_60061, TX(10634), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t134754, uint32_t(10)); });
(void)({ const Value t134755 = P15_60061; ({ const Value t134756[] = {O2_60067, Value(0.55), TX(123), Value(0.8)}; invoke(t134755, NM(128), SITE(82526), t134756, uint32_t(4)); }); });
(void)({ const Value t134757 = P15_60061; ({ const Value t134758[] = {TX(10635), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134757, NM(135), SITE(82527), t134758, uint32_t(4)); }); });
Value G22_60068 = TX(10636);
(void)({ const Value t134759 = P15_60061; ({ const Value t134760[] = {G22_60068, TX(70)}; invoke(t134759, NM(116), SITE(82528), t134760, uint32_t(2)); }); });
(void)({ const Value t134761[] = {P15_60061, G22_60068, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_889, undefined, t134761, uint32_t(10)); });
(void)({ const Value t134762 = P15_60061; ({ const Value t134763[] = {G22_60068, Value(0.55), TX(123), Value(0.8)}; invoke(t134762, NM(117), SITE(82529), t134763, uint32_t(4)); }); });
(void)({ const Value t134764 = P15_60061; ({ const Value t134765[] = {TX(10637), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134764, NM(116), SITE(82530), t134765, uint32_t(2)); }); });
(void)({ const Value t134766 = P15_60061; ({ const Value t134767[] = {TX(10638), Value(0.4), TX(70), Value(0.8)}; invoke(t134766, NM(117), SITE(82531), t134767, uint32_t(4)); }); });
(void)({ const Value t134768 = P15_60061; ({ const Value t134769[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t134768, NM(136), SITE(82532), t134769, uint32_t(4)); }); });
return undefined;
}
// draw 35253
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60722 = c[0]; Value L5_60723 = c[1]; Value X_60724 = c[2]; 
(void)({ const Value t138938[] = {P15_60722, L5_60723, X_60724, made(SHAPE(1487), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain_938, undefined, t138938, uint32_t(4)); });
return undefined;
}
// door 37028
Value w9328(const Call& c) { (void)c;     Value D11_61469 = c[0]; 
(void)({ const Value t141454 = D11_61469; ({ const Value t141455[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141454, NM(117), SITE(84975), t141455, uint32_t(4)); }); });
Value I2_61470 = TX(11550);
(void)({ const Value t141456 = D11_61469; ({ const Value t141457[] = {I2_61470, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t141456, NM(116), SITE(84976), t141457, uint32_t(2)); }); });
(void)({ const Value t141458 = D11_61469; ({ const Value t141459[] = {I2_61470, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.07)})})}; invoke(t141458, NM(127), SITE(84977), t141459, uint32_t(2)); }); });
(void)({ const Value t141460 = D11_61469; ({ const Value t141461[] = {I2_61470, Value(0.4), TX(70), Value(0.7)}; invoke(t141460, NM(48), SITE(84978), t141461, uint32_t(4)); }); });
(void)({ const Value t141462 = D11_61469; ({ const Value t141463[] = {TX(11551), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141462, NM(116), SITE(84979), t141463, uint32_t(4)); }); });
(void)({ const Value t141464 = D11_61469; ({ const Value t141465[] = {TX(11552), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t141464, NM(117), SITE(84980), t141465, uint32_t(5)); }); });
(void)({ const Value t141466 = D11_61469; ({ const Value t141467[] = {TX(11553), TX(70), Value(1.0), Value(1.4)}; invoke(t141466, NM(116), SITE(84981), t141467, uint32_t(4)); }); });
(void)({ const Value t141468 = D11_61469; ({ const Value t141469[] = {TX(11554), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t141468, NM(117), SITE(84982), t141469, uint32_t(5)); }); });
for (Walk t141470(listed({Value(16.0), Value(22.0), Value(28.0)})); t141470.next();) { Value x_61471 = t141470.now();
(void)({ const Value t141471 = D11_61469; ({ const Value t141472[] = {({ const Value t141473 = D11_61469; ({ const Value t141474[] = {x_61471, Value(23.4), add(x_61471, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t141473, NM(476), SITE(84983), t141474, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141471, NM(116), SITE(84984), t141472, uint32_t(4)); }); });
}
(void)({ const Value t141475 = D11_61469; ({ const Value t141476[] = {({ const Value t141477 = D11_61469; ({ const Value t141478[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141477, NM(15), SITE(84985), t141478, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t141475, NM(116), SITE(84986), t141476, uint32_t(4)); }); });
(void)({ const Value t141479 = D11_61469; ({ const Value t141480[] = {({ const Value t141481 = D11_61469; ({ const Value t141482[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141481, NM(15), SITE(84987), t141482, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t141479, NM(48), SITE(84988), t141480, uint32_t(5)); }); });
return undefined;
}
// setTransform 38349
Value w9430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61797 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142227 = get(G.P_1053, NM(118), SITE(85442)); ({ const Value t142228[] = {self, l_61797}; invoke(t142227, NM(547), SITE(85443), t142228, uint32_t(2)); }); });
return undefined;
}
// scale 38373
Value w9434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61798 = c[0]; Value b_61799 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)(G.kx_1063 = Value((num(G.kx_1063) * num(a2_61798))));
(void)(G.ky_1064 = Value((num(G.ky_1064) * num(b_61799))));
(void)({ const Value t142239 = get(G.P_1053, NM(188), SITE(85454)); ({ const Value t142240[] = {self, a2_61798, b_61799}; invoke(t142239, NM(516), SITE(85455), t142240, uint32_t(3)); }); });
return undefined;
}
// high4 38833
Value w9492(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62155 = c[0]; 
return ({ const Value t142841 = self; ({ const Value t142842[] = {X_62155}; invoke(t142841, NM(227), SITE(85927), t142842, uint32_t(1)); }); });
}
// n 38946
Value w9511(const Call& c) { (void)c;      
return Value(16.0);
}
// function 40476
Value w9586(const Call& c) { (void)c;   const Value c2_62493 = c.fn->held_()[0]; const Value X_62494 = c.fn->held_()[1]; const Value Y_62495 = c.fn->held_()[2]; const Value x_62488 = c.fn->held_()[3]; const Value m3_62490 = c.fn->held_()[4]; const Value dir_62492 = c.fn->held_()[5]; const Value y_62489 = c.fn->held_()[6];  const Value t143397 = listOf(c[0]); Value a2_62509 = element(t143397, 0.0); Value b_62510 = element(t143397, 1.0); Value i_62511 = c[1]; 
return ({ const Value t143398 = c2_62493; const Value t143399 = element(t143398, (truthy(i_62511) ? TX(257) : TX(258))); ({ const Value t143400[] = {f9581(a2_62509, x_62488, m3_62490, dir_62492), Value(f9582(b_62510, y_62489, m3_62490))}; call(t143399, t143398, t143400, uint32_t(2)); }); });
}
// function 40787
Value w9608(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_62724 = c.fn->held_()[0]; const Value b_62725 = c.fn->held_()[1]; const Value go4_62718 = c.fn->held_()[2];  Value q2_62728 = c[0]; 
return ({ const Value t144044[] = {element(a2_62724, q2_62728), element(b_62725, q2_62728), go4_62718}; call(G.mix3_265, undefined, t144044, uint32_t(3)); });
}
// h4 40822
Value f9621(double q3_62815, Value world_62753, Box* i_62796, Value n3_62742) { Globals& G = *now_; 
return ({ const Value t144247[] = {get(world_62753, NM(492), SITE(86938)), Value((1400.0 + q3_62815)), i_62796->v, n3_62742}; call(G.hash_268, undefined, t144247, uint32_t(4)); });
}
// topSide 42162
Value w9758(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63432 = c[0]; Value i_63433 = c[1]; 
Value k_63434 = ({ const Value t145791[] = {land2_63432, i_63433}; call(G.kindOf2_1303, undefined, t145791, uint32_t(2)); }); Value S44_63435 = element(G.SLABS_1268, k_63434);
return (truthy(S44_63435) ? Value(function(w9759, "", 0, {S44_63435}, 2)) : (equal(k_63434, TX(559)) ? Value(function(w9760, "", 1, {}, 2)) : (equal(k_63434, TX(558)) ? Value(function(w9761, "", 1, {}, 2)) : (equal(k_63434, TX(563)) ? Value(function(w9762, "", 0, {}, 2)) : (equal(k_63434, TX(554)) ? Value(function(w9763, "", 0, {}, 2)) : (equal(k_63434, TX(562)) ? Value(function(w9764, "", 0, {}, 2)) : null))))));
}
// H7 43027
Value f9854(Value X_63921, Value i_63904, Value K2_63903, Value z_63911, Value deck4_63917) { Globals& G = *now_; 
double q2_63922 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_63921) - num(get(i_63904, NM(103), SITE(88790))))) - 75.0)) / 150.0)));
return ({ const Value t147171[] = {add(({ const Value t147172 = get(K2_63903, NM(104), SITE(88791)); ({ const Value t147173[] = {X_63921, z_63911}; invoke(t147172, NM(81), SITE(88792), t147173, uint32_t(2)); }); }), Value(1.0)), deck4_63917, Value(((q2_63922 * q2_63922) * (3.0 - (2.0 * q2_63922))))}; call(G.mix3_265, undefined, t147171, uint32_t(3)); });
}
// function 43186
Value w9880(const Call& c) { (void)c;   const Value c2_64029 = c.fn->held_()[0];  Value p_64045 = c[0]; Value e_64046 = c[1]; 
return ({ const Value t147418 = c2_64029; const Value t147419 = element(t147418, (truthy(e_64046) ? TX(257) : TX(258))); ({ const Value t147420[] = {Value(({ Value t147421 = element(p_64045, 0.0); (num(t147421) - (num(element(p_64045, 2.0)) / 2.0)); })), element(p_64045, 1.0)}; call(t147419, t147418, t147420, uint32_t(2)); }); });
}
// sawmill 43206
Value w9882(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64058 = c[0]; Value i_64059 = c[1]; Value T6_64060 = c[2]; 
const Value t147425 = K2_64058; needObject(t147425); Value c2_64061 = get(t147425, NM(186), SITE(88945)); const Value t147426 = T6_64060; needObject(t147426); Value m3_64062 = get(t147426, NM(302), SITE(88946)); Value X_64063 = get(t147426, NM(477), SITE(88947)); Value y_64064 = get(t147426, NM(8), SITE(88948)); Value mat5_64065 = get(t147426, NM(559), SITE(88949));
(void)({ const Value t147427 = get(T6_64060, NM(49), SITE(88950)); set(c2_64061, NM(289), t147427, SITE(88951)); t147427; });
(void)({ const double t147428 = 0.8; set(c2_64061, NM(290), Value(t147428), SITE(88952)); t147428; });
(void)({ const Value t147429 = c2_64061; invoke(t147429, NM(119), SITE(88953), nullptr, uint32_t(0)); });
(void)({ const Value t147430 = c2_64061; ({ const Value t147431[] = {X_64063, Value((num(y_64064) - (5.0 * num(m3_64062)))), Value((24.0 * num(m3_64062))), Value((5.4 * num(m3_64062)))}; invoke(t147430, NM(120), SITE(88954), t147431, uint32_t(4)); }); });
(void)({ const Value t147433 = ({ const Value t147432[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_64065, undefined, t147432, uint32_t(1)); }); set(c2_64061, NM(27), t147433, SITE(88955)); t147433; });
(void)({ const Value t147434 = c2_64061; invoke(t147434, NM(204), SITE(88956), nullptr, uint32_t(0)); });
(void)({ const Value t147435 = c2_64061; invoke(t147435, NM(291), SITE(88957), nullptr, uint32_t(0)); });
(void)({ const Value t147436 = c2_64061; invoke(t147436, NM(119), SITE(88958), nullptr, uint32_t(0)); });
(void)({ const Value t147437 = c2_64061; ({ const Value t147438[] = {Value((num(X_64063) - num(m3_64062))), Value((num(y_64064) - (4.8 * num(m3_64062))))}; invoke(t147437, NM(326), SITE(88959), t147438, uint32_t(2)); }); });
(void)({ const Value t147439 = c2_64061; ({ const Value t147440[] = {add(X_64063, Value((2.0 * num(m3_64062)))), Value((num(y_64064) - (8.4 * num(m3_64062))))}; invoke(t147439, NM(276), SITE(88960), t147440, uint32_t(2)); }); });
(void)({ const Value t147441 = c2_64061; ({ const Value t147442[] = {add(X_64063, Value((22.0 * num(m3_64062)))), Value((num(y_64064) - (8.4 * num(m3_64062))))}; invoke(t147441, NM(276), SITE(88961), t147442, uint32_t(2)); }); });
(void)({ const Value t147443 = c2_64061; ({ const Value t147444[] = {add(X_64063, Value((25.0 * num(m3_64062)))), Value((num(y_64064) - (4.8 * num(m3_64062))))}; invoke(t147443, NM(276), SITE(88962), t147444, uint32_t(2)); }); });
(void)({ const Value t147445 = c2_64061; invoke(t147445, NM(277), SITE(88963), nullptr, uint32_t(0)); });
(void)({ const Value t147448 = (less(get(K2_64058, NM(613), SITE(88964)), Value(0.3), 1) ? ({ const Value t147446[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_64065, undefined, t147446, uint32_t(1)); }) : ({ const Value t147447[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_64065, undefined, t147447, uint32_t(1)); })); set(c2_64061, NM(27), t147448, SITE(88965)); t147448; });
(void)({ const Value t147449 = c2_64061; invoke(t147449, NM(204), SITE(88966), nullptr, uint32_t(0)); });
(void)({ const Value t147450 = c2_64061; invoke(t147450, NM(291), SITE(88967), nullptr, uint32_t(0)); });
(void)({ const Value t147452 = ({ const Value t147451[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_64065, undefined, t147451, uint32_t(1)); }); set(c2_64061, NM(27), t147452, SITE(88968)); t147452; });
(void)({ const Value t147453 = c2_64061; ({ const Value t147454[] = {add(X_64063, Value((3.0 * num(m3_64062)))), Value((num(y_64064) - (3.8 * num(m3_64062)))), Value((9.0 * num(m3_64062))), Value((4.0 * num(m3_64062)))}; invoke(t147453, NM(46), SITE(88969), t147454, uint32_t(4)); }); });
for (Walk t147455(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t147455.next();) { const Value t147456 = listOf(t147455.now()); Value a2_64066 = element(t147456, 0.0); Value n3_64067 = element(t147456, 1.0);
{ double b_64068 = 0.0;
for (; (b_64068 < 4.0); (b_64068 = (b_64068 + 1.0))) {
{ double e_64069 = 0.0;
for (; ({ double t147459 = e_64069; (t147459 < (num(n3_64067) - b_64068)); }); (e_64069 = (e_64069 + 1.0))) {
{
(void)({ const Value t147460 = c2_64061; invoke(t147460, NM(119), SITE(88970), nullptr, uint32_t(0)); });
(void)({ const Value t147461 = c2_64061; ({ const Value t147462[] = {add(X_64063, Value((num(add(a2_64066, Value((({ double t147463 = e_64069; (t147463 + (b_64068 / 2.0)); }) * 1.05)))) * num(m3_64062)))), Value((num(y_64064) - ((0.5 + (b_64068 * 0.9)) * num(m3_64062)))), Value((0.5 * num(m3_64062))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147461, NM(275), SITE(88971), t147462, uint32_t(5)); }); });
(void)({ const Value t147466 = ({ const Value t147464[] = {(truthy(double(i32(({ double t147465 = e_64069; (t147465 + b_64068); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_64065, undefined, t147464, uint32_t(1)); }); set(c2_64061, NM(27), t147466, SITE(88972)); t147466; });
(void)({ const Value t147467 = c2_64061; invoke(t147467, NM(204), SITE(88973), nullptr, uint32_t(0)); });
(void)({ const Value t147468 = c2_64061; invoke(t147468, NM(291), SITE(88974), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// wedding 43961
Value w9922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64372 = c[0]; Value q2_64373 = c[1]; Value T6_64374 = c[2]; 
const Value t148447 = K2_64372; needObject(t148447); Value c2_64375 = get(t148447, NM(186), SITE(89704));
double n3_64376 = 7.0;
(void)({ const Value t148448 = K2_64372; ({ const Value t148449[] = {get(q2_64373, NM(103), SITE(89705)), get(q2_64373, NM(493), SITE(89706)), made(SHAPE(1552), {TX(11704), TX(11704), TX(518), Value(1.0)})}; invoke(t148448, NM(505), SITE(89707), t148449, uint32_t(3)); }); });
const Value t148452 = listOf(({ const Value t148450 = T6_64374; ({ const Value t148451[] = {add(get(q2_64373, NM(103), SITE(89708)), Value(0.8))}; invoke(t148450, NM(81), SITE(89709), t148451, uint32_t(1)); }); })); Value x_64377 = element(t148452, 0.0); Value y_64378 = element(t148452, 1.0); Value m3_64379 = get(T6_64374, NM(302), SITE(89710));
(void)({ const Value t148455 = ({ const Value t148453 = T6_64374; ({ const Value t148454[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148453, NM(204), SITE(89711), t148454, uint32_t(1)); }); }); set(c2_64375, NM(27), t148455, SITE(89712)); t148455; });
(void)({ const Value t148456 = get(T6_64374, NM(190), SITE(89713)); set(c2_64375, NM(289), t148456, SITE(89714)); t148456; });
(void)({ const double t148457 = 0.8; set(c2_64375, NM(290), Value(t148457), SITE(89715)); t148457; });
(void)({ const Value t148458 = c2_64375; invoke(t148458, NM(119), SITE(89716), nullptr, uint32_t(0)); });
(void)({ const Value t148459 = c2_64375; ({ const Value t148460[] = {Value((num(x_64377) - (0.14 * num(m3_64379)))), Value((num(y_64378) - (1.4 * num(m3_64379))))}; invoke(t148459, NM(326), SITE(89717), t148460, uint32_t(2)); }); });
(void)({ const Value t148461 = c2_64375; ({ const Value t148462[] = {add(x_64377, Value((0.14 * num(m3_64379)))), Value((num(y_64378) - (1.4 * num(m3_64379))))}; invoke(t148461, NM(276), SITE(89718), t148462, uint32_t(2)); }); });
(void)({ const Value t148463 = c2_64375; ({ const Value t148464[] = {add(x_64377, Value((0.55 * num(m3_64379)))), y_64378}; invoke(t148463, NM(276), SITE(89719), t148464, uint32_t(2)); }); });
(void)({ const Value t148465 = c2_64375; ({ const Value t148466[] = {Value((num(x_64377) - (0.55 * num(m3_64379)))), y_64378}; invoke(t148465, NM(276), SITE(89720), t148466, uint32_t(2)); }); });
(void)({ const Value t148467 = c2_64375; invoke(t148467, NM(277), SITE(89721), nullptr, uint32_t(0)); });
(void)({ const Value t148468 = c2_64375; invoke(t148468, NM(204), SITE(89722), nullptr, uint32_t(0)); });
(void)({ const Value t148469 = c2_64375; invoke(t148469, NM(291), SITE(89723), nullptr, uint32_t(0)); });
(void)({ const Value t148472 = ({ const Value t148470 = T6_64374; ({ const Value t148471[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t148470, NM(204), SITE(89724), t148471, uint32_t(1)); }); }); set(c2_64375, NM(27), t148472, SITE(89725)); t148472; });
(void)({ const Value t148473 = c2_64375; invoke(t148473, NM(119), SITE(89726), nullptr, uint32_t(0)); });
(void)({ const Value t148474 = c2_64375; ({ const Value t148475[] = {x_64377, Value((num(y_64378) - (1.58 * num(m3_64379)))), Value((0.13 * num(m3_64379))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148474, NM(275), SITE(89727), t148475, uint32_t(5)); }); });
(void)({ const Value t148476 = c2_64375; invoke(t148476, NM(204), SITE(89728), nullptr, uint32_t(0)); });
{ double j_64380 = 0.0;
for (; (j_64380 < n3_64376); (j_64380 = (j_64380 + 1.0))) {
(void)({ const Value t148478 = K2_64372; ({ const Value t148479[] = {({ Value t148480 = get(q2_64373, NM(103), SITE(89729)); add(t148480, Value(((j_64380 < 3.0) ? ((-2.0) - (j_64380 * 0.9)) : (1.0 + (j_64380 * 0.8))))); }), get(q2_64373, NM(493), SITE(89730)), ({ Obj* t148481 = object(5); copyInto(t148481, ({ const Value t148482 = K2_64372; ({ const Value t148483[] = {({ Value t148484 = get(q2_64373, NM(495), SITE(89731)); add(t148484, Value(j_64380)); })}; invoke(t148482, NM(631), SITE(89732), t148483, uint32_t(1)); }); })); t148481->put(NM(361), ((Jmod(j_64380, 3.0) == 1.0) ? TX(1413) : TX(500))); t148481->put(NM(84), ((Jmod(j_64380, 3.0) == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); t148481->put(NM(370), Value(((j_64380 < 3.0) ? 1.0 : (-1.0)))); t148481->put(NM(152), Value(((j_64380 == 5.0) ? 0.65 : 1.0))); Value{t148481}; })}; invoke(t148478, NM(505), SITE(89733), t148479, uint32_t(3)); }); });
} }
(void)({ const Value t148485 = K2_64372; ({ const Value t148486[] = {made(SHAPE(1553), {TX(265), Value((num(get(q2_64373, NM(103), SITE(89734))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(11705), Value(0.0), Value(1.0)}), get(q2_64373, NM(493), SITE(89735)), get(T6_64374, NM(1558), SITE(89736))}; invoke(t148485, NM(1596), SITE(89737), t148486, uint32_t(3)); }); });
return undefined;
}
// spires 44940
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64783 = c[0]; Value i_64784 = c[1]; Value T6_64785 = c[2]; 
Value g_64786 = ({ const Value t149771 = K2_64783; ({ const Value t149772[] = {Value(0.3), get(T6_64785, NM(302), SITE(90647))}; invoke(t149771, NM(34), SITE(90648), t149772, uint32_t(2)); }); }); Value P15_64787 = f477(K2_64783, T6_64785, made(SHAPE(963), {g_64786}));
{ double e_64788 = 0.0;
for (; (e_64788 < 30.0); (e_64788 = (e_64788 + 1.0))) {
{
double a2_64789 = ({ double t149776 = ((e_64788 - 15.0) * 21.0); (t149776 + (9.0 * num(({ const Value t149774 = T6_64785; ({ const Value t149775[] = {Value(1.0), Value(e_64788)}; invoke(t149774, NM(61), SITE(90649), t149775, uint32_t(2)); }); })))); }); double h4_64790 = (17.0 + (12.0 * num(({ const Value t149777 = T6_64785; ({ const Value t149778[] = {Value(2.0), Value(e_64788)}; invoke(t149777, NM(61), SITE(90650), t149778, uint32_t(2)); }); })))); double w_64791 = (18.0 + (8.0 * num(({ const Value t149779 = T6_64785; ({ const Value t149780[] = {Value(3.0), Value(e_64788)}; invoke(t149779, NM(61), SITE(90651), t149780, uint32_t(2)); }); })))); Value q2_64792 = ({ const Value t149781 = T6_64785; ({ const Value t149782[] = {Value(4.0), Value(e_64788)}; invoke(t149781, NM(61), SITE(90652), t149782, uint32_t(2)); }); });
(void)({ const Value t149783 = P15_64787; ({ const Value t149784[] = {Value(a2_64789), Value((-3.0)), Value(w_64791), Value(h4_64790), (less(q2_64792, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_64792, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t149783, NM(476), SITE(90653), t149784, uint32_t(5)); }); });
(void)({ const Value t149785 = P15_64787; ({ const Value t149786[] = {listed({listed({Value((a2_64789 - 0.5)), Value((h4_64790 - 3.4))}), listed({Value((a2_64789 + 3.0)), Value((h4_64790 + 3.0))}), listed({Value(((a2_64789 + w_64791) - 3.0)), Value((h4_64790 + 3.0))}), listed({Value(((a2_64789 + w_64791) + 0.5)), Value((h4_64790 - 3.4))})}), ({ const Value t149787 = P15_64787; ({ const Value t149788[] = {(less(q2_64792, Value(0.4), 0) ? G.COPPER2_1376 : G.TILE_1161)}; invoke(t149787, NM(565), SITE(90654), t149788, uint32_t(1)); }); })}; invoke(t149785, NM(562), SITE(90655), t149786, uint32_t(2)); }); });
(void)({ const Value t149789 = P15_64787; ({ const Value t149790[] = {Value((a2_64789 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t149791 = get(i_64784, NM(492), SITE(90656)); add(t149791, Value(e_64788)); }), made(SHAPE(1526), {Value(0.8)})}; invoke(t149789, NM(569), SITE(90657), t149790, uint32_t(10)); }); });
}
} }
(void)({ const Value t149792 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t149793[] = {Value(function(w9972, "", 1, {P15_64787}, 2))}; invoke(t149792, NM(21), SITE(90658), t149793, uint32_t(1)); }); });
return undefined;
}
// bavfarm 45123
Value w9983(const Call& c) { (void)c;     Value K2_64885 = c[0]; Value i_64886 = c[1]; Value T6_64887 = c[2]; 
Value P15_64888 = f477(K2_64885, T6_64887, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150076 = T6_64887; ({ const Value t150077[] = {Value(1.0)}; invoke(t150076, NM(61), SITE(90835), t150077, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_64889 = ({ Value t150080 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t150080, double(i32((num(({ const Value t150078 = T6_64887; ({ const Value t150079[] = {Value(2.0)}; invoke(t150078, NM(61), SITE(90836), t150079, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_64890 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t150081 = P15_64888; ({ const Value t150082[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_64890, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t150081, NM(282), SITE(90837), t150082, uint32_t(9)); }); });
(void)({ const Value t150083 = P15_64888; ({ const Value t150084[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood5_64889}; invoke(t150083, NM(476), SITE(90838), t150084, uint32_t(5)); }); });
(void)({ const Value t150085 = P15_64888; ({ const Value t150086[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t150085, NM(476), SITE(90839), t150086, uint32_t(5)); }); });
(void)({ const Value t150087 = P15_64888; ({ const Value t150088[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_64890}; invoke(t150087, NM(562), SITE(90840), t150088, uint32_t(2)); }); });
(void)({ const Value t150089 = P15_64888; ({ const Value t150090[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood5_64889}; invoke(t150089, NM(562), SITE(90841), t150090, uint32_t(2)); }); });
(void)({ const Value t150091 = P15_64888; ({ const Value t150092[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_64886, NM(492), SITE(90842)), made(SHAPE(81), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t150091, NM(569), SITE(90843), t150092, uint32_t(10)); }); });
(void)({ const Value t150093 = P15_64888; ({ const Value t150094[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood5_64889}; invoke(t150093, NM(476), SITE(90844), t150094, uint32_t(5)); }); });
if ((less(get(get(K2_64885, NM(207), SITE(90845)), NM(576), SITE(90846)), Value(0.1), 1) && less(get(K2_64885, NM(613), SITE(90847)), Value(0.3), 0))) {
(void)({ const Value t150095 = P15_64888; ({ const Value t150096[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t150099 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t150099, double(i32((num(({ const Value t150097 = T6_64887; ({ const Value t150098[] = {Value(4.0)}; invoke(t150097, NM(61), SITE(90848), t150098, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t150095, NM(476), SITE(90849), t150096, uint32_t(6)); }); });
}
(void)({ const Value t150100 = P15_64888; ({ const Value t150101[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t150102 = P15_64888; ({ const Value t150103[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t150102, NM(565), SITE(90850), t150103, uint32_t(1)); }); })}; invoke(t150100, NM(562), SITE(90851), t150101, uint32_t(2)); }); });
(void)({ const Value t150104 = P15_64888; ({ const Value t150105[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t150104, NM(476), SITE(90852), t150105, uint32_t(5)); }); });
(void)({ const Value t150106 = P15_64888; ({ const Value t150107[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t150106, NM(562), SITE(90853), t150107, uint32_t(2)); }); });
(void)({ const Value t150108 = P15_64888; ({ const Value t150109[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64886, NM(492), SITE(90854))), 6.0))}; invoke(t150108, NM(574), SITE(90855), t150109, uint32_t(5)); }); });
if (less(({ const Value t150110 = T6_64887; ({ const Value t150111[] = {Value(5.0)}; invoke(t150110, NM(61), SITE(90856), t150111, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_64891 = 0.0;
for (; (e_64891 < 5.0); (e_64891 = (e_64891 + 1.0))) {
(void)({ const Value t150113 = P15_64888; ({ const Value t150114[] = {Value((43.0 + (e_64891 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t150113, NM(476), SITE(90857), t150114, uint32_t(5)); }); });
} }
}
return undefined;
}
// needle 45363
Value w9999(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65037 = c[0]; Value i_65038 = c[1]; Value T6_65039 = c[2]; 
double g_65040 = Jmax(1.3, (0.9 / num(get(T6_65039, NM(302), SITE(91095))))); Value P15_65041 = f477(K2_65037, T6_65039, made(SHAPE(963), {Value(g_65040)})); Value rock3_65042 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_65043 = 5.0;
{ double e_65044 = 0.0;
for (; (e_65044 < n3_65043); (e_65044 = (e_65044 + 1.0))) {
{
double a2_65045 = ({ double t150536 = ((e_65044 - 2.0) * 27.0); (t150536 + (12.0 * num(({ const Value t150534 = T6_65039; ({ const Value t150535[] = {Value(1.0), Value(e_65044)}; invoke(t150534, NM(61), SITE(91096), t150535, uint32_t(2)); }); })))); }); double h4_65046 = (40.0 + ({ double t150539 = (42.0 * num(({ const Value t150537 = T6_65039; ({ const Value t150538[] = {Value(2.0), Value(e_65044)}; invoke(t150537, NM(61), SITE(91097), t150538, uint32_t(2)); }); }))); (t150539 * std::sin((((e_65044 + 0.7) / 5.4) * M_PI))); })); double w_65047 = (11.0 + (9.0 * num(({ const Value t150540 = T6_65039; ({ const Value t150541[] = {Value(3.0), Value(e_65044)}; invoke(t150540, NM(61), SITE(91098), t150541, uint32_t(2)); }); })))); Value l_65048 = listed({listed({Value((a2_65045 - (w_65047 * 0.8))), Value((-8.0))})});
{ double q2_65049 = 0.0;
for (; (q2_65049 <= 8.0); (q2_65049 = (q2_65049 + 1.0))) {
(void)({ const Value t150543 = l_65048; ({ const Value t150544[] = {listed({Value((a2_65045 - (w_65047 * ({ double t150547 = (0.5 - (0.16 * (q2_65049 / 8.0))); (t150547 + (0.12 * num(({ const Value t150545 = T6_65039; ({ const Value t150546[] = {Value((20.0 + q2_65049)), Value(e_65044)}; invoke(t150545, NM(61), SITE(91099), t150546, uint32_t(2)); }); })))); })))), Value(((h4_65046 * q2_65049) / 8.0))})}; invoke(t150543, NM(2), SITE(91100), t150544, uint32_t(1)); }); });
} }
{ double q2_65050 = 8.0;
for (; (q2_65050 >= 0.0); (q2_65050 = (q2_65050 - 1.0))) {
(void)({ const Value t150549 = l_65048; ({ const Value t150550[] = {listed({Value((a2_65045 + (w_65047 * ({ double t150553 = (0.46 - (0.12 * (q2_65050 / 8.0))); (t150553 + (0.14 * num(({ const Value t150551 = T6_65039; ({ const Value t150552[] = {Value((30.0 + q2_65050)), Value(e_65044)}; invoke(t150551, NM(61), SITE(91101), t150552, uint32_t(2)); }); })))); })))), Value(((h4_65046 * q2_65050) / 8.0))})}; invoke(t150549, NM(2), SITE(91102), t150550, uint32_t(1)); }); });
} }
(void)({ const Value t150554 = l_65048; ({ const Value t150555[] = {listed({Value((a2_65045 + (w_65047 * 0.8))), Value((-8.0))})}; invoke(t150554, NM(2), SITE(91103), t150555, uint32_t(1)); }); });
(void)({ const Value t150556 = P15_65041; ({ const Value t150557[] = {l_65048, rock3_65042}; invoke(t150556, NM(562), SITE(91104), t150557, uint32_t(2)); }); });
(void)({ const Value t150558 = P15_65041; ({ const Value t150559[] = {({ const Value t150562 = ({ const Value t150560 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t150561[] = {Value(function(w10000, "", 1, {Value(a2_65045), Value(w_65047), Value(h4_65046)}, 2))}; invoke(t150560, NM(16), SITE(91105), t150561, uint32_t(1)); }); }); ({ const Value t150563[] = {listed({listed({listed({Value((a2_65045 + (w_65047 * 0.08))), Value((h4_65046 * 0.95))}), listed({Value((a2_65045 + (w_65047 * 0.14))), Value((h4_65046 * 0.1))})})})}; invoke(t150562, NM(358), SITE(91106), t150563, uint32_t(1)); }); }), ({ const Value t150564 = K2_65037; ({ const Value t150565[] = {G.BLACK3_1158, Value(0.28)}; invoke(t150564, NM(555), SITE(91107), t150565, uint32_t(2)); }); }), Value(0.8)}; invoke(t150558, NM(210), SITE(91108), t150559, uint32_t(3)); }); });
(void)({ const Value t150566 = P15_65041; ({ const Value t150567[] = {listed({listed({Value((a2_65045 + (w_65047 * 0.12))), Value(h4_65046)}), listed({Value((a2_65045 + (w_65047 * 0.4))), Value(h4_65046)}), listed({Value((a2_65045 + (w_65047 * 0.5))), Value(0.0)}), listed({Value((a2_65045 + (w_65047 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t150566, NM(215), SITE(91109), t150567, uint32_t(2)); }); });
if (((less(get(get(K2_65037, NM(207), SITE(91110)), NM(630), SITE(91111)), Value(0.0), 1) && less(get(get(K2_65037, NM(501), SITE(91112)), NM(489), SITE(91113)), Value(0.05), 0)) && (e_65044 < 2.0))) {
{
double u_65052 = (0.3 + (0.5 * std::fabs(std::sin(({ double t150568 = (num(get(K2_65037, NM(502), SITE(91114))) * 0.008); (t150568 + e_65044); }))))); double y_65053 = (h4_65046 * u_65052);
(void)({ const Value t150569 = P15_65041; ({ const Value t150570[] = {listed({listed({listed({Value((a2_65045 - (w_65047 * 0.2))), Value(h4_65046)}), listed({Value((a2_65045 - (w_65047 * 0.3))), Value(y_65053)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t150569, NM(210), SITE(91115), t150570, uint32_t(3)); }); });
(void)({ const Value t150571 = P15_65041; ({ const Value t150572[] = {Value((a2_65045 - (w_65047 * 0.34))), Value(y_65053), Value(1.0), Value(1.7), ({ Value t150573 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t150573, e_65044); }), Value(false)}; invoke(t150571, NM(476), SITE(91116), t150572, uint32_t(6)); }); });
(void)({ const Value t150574 = P15_65041; ({ const Value t150575[] = {Value((a2_65045 - (w_65047 * 0.3))), Value(h4_65046), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t150574, NM(476), SITE(91117), t150575, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t150576[] = {K2_65037, P15_65041, Value(104.0), Value(15.0), get(i_65038, NM(492), SITE(91118))}; call(G.skirt_1377, undefined, t150576, uint32_t(5)); });
return undefined;
}
// function 46244
Value w10076(const Call& c) { (void)c;   const Value K2_65608 = c.fn->held_()[0]; const Value mat5_65614 = c.fn->held_()[1]; const Value css12_65610 = c.fn->held_()[2]; const Value mixc18_65611 = c.fn->held_()[3]; const Value z_65609 = c.fn->held_()[4]; const Value L5_65612 = c.fn->held_()[5]; const double dark5_65613 = num(c.fn->held_()[6]);  Value q2_65617 = c[0]; 
return (less(get(K2_65608, NM(613), SITE(92053)), Value(0.3), 1) ? f10075(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65610, mixc18_65611, K2_65608, z_65609, L5_65612, dark5_65613) : ({ const Value t152147[] = {({ const Value t152148[] = {({ const Value t152149 = K2_65608; ({ const Value t152150[] = {z_65609, ({ const Value t152151 = L5_65612; ({ const Value t152152[] = {q2_65617}; invoke(t152151, NM(651), SITE(92050), t152152, uint32_t(1)); }); })}; invoke(t152149, NM(372), SITE(92051), t152150, uint32_t(2)); }); }), get(L5_65612, NM(104), SITE(92052)), Value(dark5_65613)}; call(mixc18_65611, undefined, t152148, uint32_t(3)); })}; call(css12_65610, undefined, t152147, uint32_t(1)); }));
}
// function 47816
Value w10201(const Call& c) { Globals& G = *now_; (void)c;   const double R6_66185 = num(c.fn->held_()[0]);  Value __66187 = c[0]; Value e_66188 = c[1]; 
double u_66189 = ((num(e_66188) * G.TAU8_1155) / 10.0);
return listed({listed({Value(((-std::cos(u_66189)) * R6_66185)), Value(((R6_66185 + 0.7) - (std::sin(u_66189) * R6_66185)))}), listed({Value((std::cos(u_66189) * R6_66185)), Value(((R6_66185 + 0.7) + (std::sin(u_66189) * R6_66185)))})});
}
// species 48167
Value w10230(const Call& c) { (void)c;     Value r4_66362 = c[0]; 
return (less(r4_66362, Value(0.7), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// wait 50652
Value w10351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66679 = c[0]; 
return Value(({ Value t154439 = get(q2_66679, NM(1666), SITE(93426)); (num(t154439) - ({ double t154438 = (num(({ const Value t154436 = get(q2_66679, NM(2668), SITE(93427)); truthy(t154436) ? t154436 : get(q2_66679, NM(1666), SITE(93428)); })) * 0.9); (t154438 * std::log((1.0 - (0.97 * num(({ const Value t154437 = self; invoke(t154437, NM(1383), SITE(93429), nullptr, uint32_t(0)); })))))); })); }));
}
// aisle 51981
Value w10465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67210 = c[0]; Value v_67211 = c[1]; Value N8_67212 = c[2]; 
Value T6_67213 = get(self, NM(790), SITE(94980));
if (truthy(get(T6_67213, NM(3001), SITE(94981)))) {
return null;
}
bool need3_67214 = false;
double reach9_67215 = ((num(v_67211) * 5.5) + 30.0);
for (Walk t155895(get(T6_67213, NM(117), SITE(94982))); t155895.next();) { Value o_67216 = t155895.now();
{
if (truthy(({ const Value t155896 = get(o_67216, NM(780), SITE(94983)); truthy(t155896) ? t155896 : Value(less(get(o_67216, NM(370), SITE(94984)), Value(0.0), 0)); }))) {
continue;
}
double d_67217 = (num(get(o_67216, NM(103), SITE(94985))) - num(s2_67210));
if (((d_67217 < (((-num(({ Value t155897 = get(o_67216, NM(85), SITE(94986)); add(t155897, get(T6_67213, NM(85), SITE(94987))); }))) / 2.0) - 1.0)) || (d_67217 > reach9_67215))) {
continue;
}
double slow5_67218 = (num(v_67211) - num(get(o_67216, NM(296), SITE(94988))));
if (((slow5_67218 < 2.5) || !truthy(({ const Value t155905 = ({ const Value t155901 = ({ const bool t155898 = less(get(o_67216, NM(296), SITE(94989)), Value(2.5), 0); t155898 ? Value(t155898) : get(o_67216, NM(1570), SITE(94990)); }); truthy(t155901) ? t155901 : ({ const bool t155900 = ({ Value t155899 = get(o_67216, NM(2207), SITE(94991)); !equal(t155899, ({ 0.0; undefined; })); }); !t155900 ? Value(t155900) : get(o_67216, NM(20), SITE(94992)); }); }); truthy(t155905) ? t155905 : ({ const bool t155904 = less(get(o_67216, NM(296), SITE(94993)), Value(9.0), 0); !t155904 ? Value(t155904) : ({ const Value t155902 = get(T6_67213, NM(117), SITE(94994)); ({ const Value t155903[] = {Value(function(w10466, "", 1, {o_67216}, 2))}; invoke(t155902, NM(73), SITE(94995), t155903, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_67219 = ((d_67217 - (num(({ Value t155906 = get(o_67216, NM(85), SITE(94996)); add(t155906, get(T6_67213, NM(85), SITE(94997))); })) / 2.0)) / slow5_67218);
if ((t_67219 > 5.5)) {
continue;
}
if (((less(N8_67212, Value(1.0), 1) && !truthy(({ const Value t155907 = get(T6_67213, NM(117), SITE(94998)); ({ const Value t155908[] = {Value(function(w10467, "", 1, {o_67216, v_67211}, 2))}; invoke(t155907, NM(73), SITE(94999), t155908, uint32_t(1)); }); }))) && less(get(o_67216, NM(81), SITE(95000)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t155909 = true; set(o_67216, NM(20), Value(t155909), SITE(95001)); t155909; });
(void)({ const Value t155911 = (truthy(({ const bool t155910 = less(get(o_67216, NM(81), SITE(95003)), Value(0.55), 1); t155910 ? Value(t155910) : get(o_67216, NM(776), SITE(95004)); })) ? add(get(o_67216, NM(776), SITE(95002)), Value(0.3)) : Value((less(N8_67212, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_67216, NM(2207), t155911, SITE(95005)); t155911; });
(void)({ const double t155912 = 1.2; set(o_67216, NM(2984), Value(t155912), SITE(95006)); t155912; });
if ((t_67219 < 3.0)) {
(void)(need3_67214 = true);
}
}
}
if (!need3_67214) {
return null;
}
({ const Value t155913 = get(self, NM(1972), SITE(95007)); const Value t155915 = get(t155913, NM(1162), SITE(95008)); const double t155916 = (num(t155915) + 1.0); set(t155913, NM(1162), Value(t155916), SITE(95009)); t155916; });
for (Walk t155917(get(T6_67213, NM(117), SITE(95010))); t155917.next();) { Value o_67222 = t155917.now();
if (((((less(get(o_67222, NM(370), SITE(95011)), Value(0.0), 0) && !truthy(get(o_67222, NM(780), SITE(95012)))) && ({ Value t155918 = get(o_67222, NM(103), SITE(95013)); less(t155918, Value((num(s2_67210) - 4.0)), 1); })) && ((num(get(o_67222, NM(103), SITE(95014))) - num(s2_67210)) < reach9_67215)) && equal(N8_67212, Value(1.0)))) {
{
(void)({ const double t155920 = Jmin(num(({ const Value t155919 = get(o_67222, NM(2207), SITE(95015)); !t155919.none() ? t155919 : Value(9.0); })), (-0.35)); set(o_67222, NM(2207), Value(t155920), SITE(95016)); t155920; });
(void)({ const double t155921 = 0.8; set(o_67222, NM(2984), Value(t155921), SITE(95017)); t155921; });
}
}
}
return Value((less(N8_67212, Value(1.0), 1) ? 0.5 : 0.47));
}
// pay 52078
Value w10475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_67247 = c[0]; 
double i_67248 = (truthy(ahead3_67247) ? 0.0 : 1.0);
if (less(element(get(self, NM(3003), SITE(95101)), i_67248), Value(1.0), 0)) {
return Value(false);
}
({ const Value t155989 = get(self, NM(3003), SITE(95102)); const Value t155990 = Value(i_67248); const Value t155991 = element(t155989, t155990); const double t155992 = (num(t155991) - 1.0); put(t155989, t155990, Value(t155992)); t155992; });
return Value(true);
}
// rail 52888
Value w10553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67689 = c[0]; Value far8_67690 = c[1]; 
Value w_67691 = get(get(self, NM(790), SITE(96022)), NM(4), SITE(96023));
{ double i_67692 = std::floor(({ double t156952 = (num(s2_67689) - 4.0); (t156952 / G.CELL5_1711); })); double e_67693 = std::floor(({ Value t156953 = add(s2_67689, far8_67690); (num(t156953) / G.CELL5_1711); }));
for (; (i_67692 <= e_67693); (i_67692 = (i_67692 + 1.0))) {
{
Value r4_67694 = ({ const Value t156954 = get(self, NM(1847), SITE(96024)); ({ const Value t156955[] = {Value(i_67692)}; invoke(t156954, NM(75), SITE(96025), t156955, uint32_t(1)); }); });
if (({ Value t156956 = r4_67694; equal(t156956, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1847), SITE(96026)), NM(111), SITE(96027)), Value(900.0), 1)) {
(void)({ const Value t156957 = get(self, NM(1847), SITE(96028)); invoke(t156957, NM(530), SITE(96029), nullptr, uint32_t(0)); });
}
(void)(r4_67694 = Value((less(get(({ const Value t156958 = w_67691; ({ const Value t156959[] = {Value(({ double t156960 = i_67692; (t156960 * G.CELL5_1711); }))}; invoke(t156958, NM(497), SITE(96030), t156959, uint32_t(1)); }); }), NM(763), SITE(96031)), Value(0.02), 1) || less(get(({ const Value t156961 = w_67691; ({ const Value t156962[] = {Value((({ double t156964 = ({ double t156963 = i_67692; (t156963 * G.CELL5_1711); }); (t156964 + G.CELL5_1711); }) - 1.0))}; invoke(t156961, NM(497), SITE(96032), t156962, uint32_t(1)); }); }), NM(763), SITE(96033)), Value(0.02), 1))));
(void)({ const Value t156965 = get(self, NM(1847), SITE(96034)); ({ const Value t156966[] = {Value(i_67692), r4_67694}; invoke(t156965, NM(76), SITE(96035), t156966, uint32_t(2)); }); });
}
}
if (truthy(r4_67694)) {
return Value(Jmax(0.0, (({ double t156967 = i_67692; (t156967 * G.CELL5_1711); }) - num(s2_67689))));
}
}
} }
return null;
}
// when 53043
Value w10560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67739 = c[0]; 
Value T6_67740 = get(self, NM(790), SITE(96216)); double d_67741 = ({ Value t157125 = get(o_67739, NM(103), SITE(96217)); (num(t157125) - num(get(T6_67740, NM(103), SITE(96218)))); }); double u_67742 = ({ Value t157127 = get(T6_67740, NM(296), SITE(96219)); (num(t157127) - ({ Value t157126 = get(o_67739, NM(296), SITE(96220)); (num(t157126) * num(get(o_67739, NM(370), SITE(96221)))); })); }); double L5_67743 = (num(({ Value t157128 = get(o_67739, NM(85), SITE(96222)); add(t157128, get(T6_67740, NM(85), SITE(96223))); })) / 2.0);
if ((std::fabs(d_67741) < L5_67743)) {
return listed({Value(0.0), Value(((u_67742 > 0.1) ? ((d_67741 + L5_67743) / u_67742) : 9.0))});
}
if (((d_67741 < 0.0) || (u_67742 < 0.1))) {
return null;
}
return listed({Value(((d_67741 - L5_67743) / u_67742)), Value(((d_67741 + L5_67743) / u_67742))});
}
// function 53310
Value w10581(const Call& c) { (void)c;   const Value o_67895 = c.fn->held_()[0]; const Value a2_67900 = c.fn->held_()[1]; const Value z_67901 = c.fn->held_()[2]; const Value h4_67899 = c.fn->held_()[3];  Value e2_67908 = c[0]; 
return Value(((({ Value t157610 = get(get(e2_67908, NM(806), SITE(96697)), NM(370), SITE(96698)); !equal(t157610, get(o_67895, NM(370), SITE(96699))); }) && !(({ double t157611 = (Jmin(num(a2_67900), num(z_67901)) - num(h4_67899)); less(Value(t157611), add(get(e2_67908, NM(129), SITE(96700)), Value(0.05)), 1); }) || ({ Value t157612 = add(Value(Jmax(num(a2_67900), num(z_67901))), h4_67899); less(t157612, Value((num(get(e2_67908, NM(60), SITE(96701))) - 0.05)), 0); }))) && !(({ double t157613 = (num(a2_67900) - num(h4_67899)); less(Value(t157613), get(e2_67908, NM(129), SITE(96702)), 1); }) || ({ Value t157614 = add(a2_67900, h4_67899); less(t157614, get(e2_67908, NM(60), SITE(96703)), 0); }))));
}
// fresh 53804
Value w10611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t158324 = G.GONE_1727; set(self, NM(12), Value(t158324), SITE(97471)); t158324; });
(void)({ const Value t158325 = null; set(self, NM(8), t158325, SITE(97472)); t158325; });
(void)({ const double t158326 = 0.0; set(self, NM(125), Value(t158326), SITE(97473)); t158326; });
(void)({ const bool t158327 = false; set(self, NM(1154), Value(t158327), SITE(97474)); t158327; });
return undefined;
}
// trumpet 56659
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value t_69515 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t162096[] = {Value((num(t_69515) * 12.0))}; call(G.sin3_1842, undefined, t162096, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// trace3 59582
Value w11014(const Call& c) { (void)c;     Value c2_69742 = c[0]; Value l_69743 = c[1]; Value t162455 = c[2]; if (t162455.undef()) t162455 = Value(0.55); Value k_69744 = t162455; 
Value n3_69745 = lengthOf(l_69743, SITE(101133)); double t_69746 = (num(k_69744) / 3.0);
(void)({ const Value t162456 = c2_69742; ({ const Value t162457[] = {element(element(l_69743, 0.0), 0.0), element(element(l_69743, 0.0), 1.0)}; invoke(t162456, NM(326), SITE(101134), t162457, uint32_t(2)); }); });
{ double i_69747 = 0.0;
for (; less(Value(i_69747), n3_69745, 0); (i_69747 = (i_69747 + 1.0))) {
{
Value p_69748 = element(l_69743, Jmod((num(add(Value(i_69747), n3_69745)) - 1.0), num(n3_69745))); Value a2_69749 = element(l_69743, i_69747); Value b_69750 = element(l_69743, Jmod((i_69747 + 1.0), num(n3_69745))); Value q2_69751 = element(l_69743, Jmod((i_69747 + 2.0), num(n3_69745)));
(void)({ const Value t162459 = c2_69742; ({ const Value t162460[] = {({ Value t162462 = element(a2_69749, 0.0); add(t162462, Value((({ Value t162461 = element(b_69750, 0.0); (num(t162461) - num(element(p_69748, 0.0))); }) * t_69746))); }), ({ Value t162464 = element(a2_69749, 1.0); add(t162464, Value((({ Value t162463 = element(b_69750, 1.0); (num(t162463) - num(element(p_69748, 1.0))); }) * t_69746))); }), Value(({ Value t162466 = element(b_69750, 0.0); (num(t162466) - (({ Value t162465 = element(q2_69751, 0.0); (num(t162465) - num(element(a2_69749, 0.0))); }) * t_69746)); })), Value(({ Value t162468 = element(b_69750, 1.0); (num(t162468) - (({ Value t162467 = element(q2_69751, 1.0); (num(t162467) - num(element(a2_69749, 1.0))); }) * t_69746)); })), element(b_69750, 0.0), element(b_69750, 1.0)}; invoke(t162459, NM(338), SITE(101135), t162460, uint32_t(6)); }); });
}
} }
(void)({ const Value t162469 = c2_69742; invoke(t162469, NM(277), SITE(101136), nullptr, uint32_t(0)); });
return undefined;
}
// yardLamps 61089
Value w11110(const Call& c) { (void)c;     Value i_70127 = c[0]; 
return ({ const Value t163213 = (equal(get(i_70127, NM(83), SITE(101624)), TX(54)) ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); ({ const Value t163214[] = {Value(function(w11111, "", 1, {i_70127}, 2))}; invoke(t163213, NM(16), SITE(101625), t163214, uint32_t(1)); }); });
}
// function 61528
Value w11170(const Call& c) { (void)c;   const Value k_70297 = c.fn->held_()[0];  Value a2_70302 = c[0]; 
return Value((!equal(a2_70302, k_70297) && !truthy(get(a2_70302, NM(1135), SITE(102067)))));
}
// step 62840
Value w11244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_70704 = c[0]; 
(void)({ const Value t165027 = get(st6_70704, NM(219), SITE(102739)); set(self, NM(219), t165027, SITE(102740)); t165027; });
Value f3_70705 = get(st6_70704, NM(710), SITE(102741)); Value i_70706 = ({ Value t165029; t165029 = ({ const Value t165030 = f3_70705; if (t165030.none()) goto L165028; get(t165030, NM(779), SITE(102742)); }); L165028: t165029; }); Value dt_70707 = ({ const Value t165031[] = {Value(({ Value t165033 = get(st6_70704, NM(502), SITE(102743)); (num(t165033) - num(({ const Value t165032 = get(self, NM(502), SITE(102744)); !t165032.none() ? t165032 : get(st6_70704, NM(502), SITE(102745)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t165031, uint32_t(3)); });
(void)({ const Value t165034 = get(st6_70704, NM(502), SITE(102746)); set(self, NM(502), t165034, SITE(102747)); t165034; });
if ((!truthy(i_70706) || (std::fabs(({ Value t165035 = get(st6_70704, NM(103), SITE(102748)); (num(t165035) - num(get(i_70706, NM(103), SITE(102749)))); })) > 420.0))) {
{
(void)({ const double t165036 = 0.0; set(get(self, NM(117), SITE(102750)), NM(82), Value(t165036), SITE(102751)); t165036; });
(void)({ const Value t165037 = null; set(self, NM(495), t165037, SITE(102752)); t165037; });
(void)({ const double t165038 = 0.0; set(self, NM(220), Value(t165038), SITE(102753)); t165038; });
return undefined;
}
}
if (!equal(i_70706, get(self, NM(495), SITE(102754)))) {
{
(void)({ const Value t165039 = i_70706; set(self, NM(495), t165039, SITE(102755)); t165039; });
(void)({ const double t165040 = 0.0; set(get(self, NM(117), SITE(102756)), NM(82), Value(t165040), SITE(102757)); t165040; });
(void)({ const double t165041 = 0.0; set(self, NM(220), Value(t165041), SITE(102758)); t165041; });
(void)({ const double t165042 = 0.0; set(self, NM(113), Value(t165042), SITE(102759)); t165042; });
(void)({ const double t165043 = Jmod(std::floor(num(get(st6_70704, NM(502), SITE(102760)))), 9973.0); set(self, NM(126), Value(t165043), SITE(102761)); t165043; });
(void)({ const Value t165046 = ({ Value t165044 = get(i_70706, NM(83), SITE(102762)); Value t165045 = get(i_70706, NM(103), SITE(102763)); f1167(t165044, t165045, get(get(get(self, NM(4), SITE(102764)), NM(104), SITE(102765)), NM(80), SITE(102766))); }); set(self, NM(985), t165046, SITE(102767)); t165046; });
if (equal(get(i_70706, NM(83), SITE(102768)), TX(55))) {
(void)({ const Value t165047 = self; invoke(t165047, NM(2631), SITE(102769), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t165049 = ({ const Value t165048 = get(f3_70705, NM(1098), SITE(102770)); !t165048.none() ? t165048 : Value((-1.0)); }); set(self, NM(1098), t165049, SITE(102771)); t165049; });
(void)({ const Value t165053 = (less(get(st6_70704, NM(442), SITE(102777)), Value(0.8), 1) ? made(SHAPE(1755), {get(st6_70704, NM(103), SITE(102772)), get(st6_70704, NM(442), SITE(102773)), ({ const Value t165050 = get(st6_70704, NM(85), SITE(102774)); truthy(t165050) ? t165050 : Value(4.5); }), Value(1.9), ({ const Value t165051 = get(st6_70704, NM(296), SITE(102775)); truthy(t165051) ? t165051 : Value(0.0); }), ({ const Value t165052 = get(st6_70704, NM(847), SITE(102776)); truthy(t165052) ? t165052 : Value(0.0); }), Value(true)}) : null); set(self, NM(1062), t165053, SITE(102778)); t165053; });
if (truthy(get(self, NM(1062), SITE(102779)))) {
(void)({ Value t165062 = get(self, NM(1062), SITE(102791)); ({ const Value t165061 = ({ const Value t165054[] = {get(st6_70704, NM(103), SITE(102780)), get(st6_70704, NM(442), SITE(102781)), get(get(self, NM(1062), SITE(102782)), NM(85), SITE(102783)), Value(1.9), ({ Value t165060 = get(get(self, NM(1062), SITE(102784)), NM(847), SITE(102785)); add(t165060, ({ const Value t165055[] = {Value(({ Value t165056 = get(st6_70704, NM(103), SITE(102786)); (num(t165056) - num(get(i_70706, NM(103), SITE(102787)))); })), Value(({ Value t165059 = get(st6_70704, NM(442), SITE(102788)); (num(t165059) / Jmax(0.05, num(({ const Value t165057[] = {Value(({ Value t165058 = get(st6_70704, NM(103), SITE(102789)); (num(t165058) - num(get(i_70706, NM(103), SITE(102790)))); }))}; call(G.slip_1485, undefined, t165057, uint32_t(1)); })))); }))}; call(G.slope_2013, undefined, t165055, uint32_t(2)); })); })}; call(G.box8_2016, undefined, t165054, uint32_t(5)); }); set(t165062, NM(476), t165061, SITE(102792)); t165061; }); });
}
if (truthy(get(st6_70704, NM(501), SITE(102793)))) {
{
(void)({ const Value t165063 = self; const Value t165065 = get(t165063, NM(220), SITE(102794)); const Value t165066 = add(t165065, dt_70707); set(t165063, NM(220), t165066, SITE(102795)); t165066; });
if (!truthy(get(self, NM(113), SITE(102796)))) {
(void)({ const double t165068 = (4.0 + (5.0 * num(({ const Value t165067 = self; invoke(t165067, NM(61), SITE(102797), nullptr, uint32_t(0)); })))); set(self, NM(113), Value(t165068), SITE(102798)); t165068; });
}
Value here3_70710 = lengthOf(({ const Value t165069 = get(self, NM(117), SITE(102799)); ({ const Value t165070[] = {Value(function(w11245, "", 1, {}, 2))}; invoke(t165069, NM(70), SITE(102800), t165070, uint32_t(1)); }); }), SITE(102801));
(void)({ const bool t165073 = (({ Value t165071 = get(self, NM(220), SITE(102802)); less(t165071, get(self, NM(113), SITE(102803)), 1); }) && less(here3_70710, ({ const Value t165072 = get(self, NM(3), SITE(102804)); truthy(t165072) ? t165072 : Value(5.0); }), 0)); set(self, NM(2967), Value(t165073), SITE(102805)); t165073; });
if (truthy(({ const Value t165074 = get(self, NM(2967), SITE(102806)); !truthy(t165074) ? t165074 : Value(!truthy(get(self, NM(2584), SITE(102807)))); }))) {
{
(void)({ const bool t165075 = false; set(self, NM(2967), Value(t165075), SITE(102808)); t165075; });
(void)({ const Value t165080 = ({ Value t165079 = get(self, NM(220), SITE(102809)); add(t165079, Value(({ double t165078 = (11.0 + (26.0 * Jpow(num(({ const Value t165076 = self; invoke(t165076, NM(61), SITE(102810), nullptr, uint32_t(0)); })), 2.0))); (t165078 * num(({ const Value t165077 = get(self, NM(1154), SITE(102811)); truthy(t165077) ? t165077 : Value(1.0); }))); }))); }); set(self, NM(113), t165080, SITE(102812)); t165080; });
(void)({ const Value t165081 = self; invoke(t165081, NM(3121), SITE(102813), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_70708 = ({ const Value t165082 = self; invoke(t165082, NM(3122), SITE(102814), nullptr, uint32_t(0)); }); Value M7_70709 = get(self, NM(1062), SITE(102815));
if (truthy(({ const Value t165083 = M7_70709; !truthy(t165083) ? t165083 : Value((std::fabs(num(get(M7_70709, NM(296), SITE(102816)))) > 1.5)); }))) {
{
for (Walk t165084(get(self, NM(117), SITE(102817))); t165084.next();) { Value g_70712 = t165084.now();
if (truthy(({ const Value t165089 = ({ const Value t165087 = get(g_70712, NM(476), SITE(102818)); !truthy(t165087) ? t165087 : Value(!(({ Value t165086 = get(self, NM(502), SITE(102819)); (num(t165086) - num(({ const Value t165085 = get(g_70712, NM(1070), SITE(102820)); !t165085.none() ? t165085 : Value((-9.0)); }))); }) < 4.0)); }); !truthy(t165089) ? t165089 : Value(({ Value t165088 = get(M7_70709, NM(476), SITE(102821)); f1163(t165088, get(g_70712, NM(476), SITE(102822)), Value((-0.05)), undefined); })); }))) {
{
(void)({ const Value t165090 = get(self, NM(502), SITE(102823)); set(g_70712, NM(1070), t165090, SITE(102824)); t165090; });
(void)({ const Value t165095 = made(SHAPE(1756), {({ const Value t165091[] = {Value((0.12 + (std::fabs(({ Value t165092 = get(M7_70709, NM(296), SITE(102825)); (num(t165092) - num(get(g_70712, NM(296), SITE(102826)))); })) * 0.02)))}; call(G.clamp4_264, undefined, t165091, uint32_t(1)); }), Value(({ const double t165094 = Jsign(({ Value t165093 = get(M7_70709, NM(442), SITE(102827)); (num(t165093) - num(get(g_70712, NM(442), SITE(102828)))); })); truthy(t165094) ? t165094 : 1.0; }))}); set(self, NM(1851), t165095, SITE(102829)); t165095; });
(void)({ Value t165097; t165097 = ({ const Value t165098 = self; const Value t165099 = get(t165098, NM(1012), SITE(102830)); if (t165099.none()) goto L165096; ({ const Value t165100[] = {g_70712, Value((30.0 - num(({ const Value t165101[] = {Value(({ Value t165102 = get(g_70712, NM(103), SITE(102831)); (num(t165102) - num(get(i_70706, NM(103), SITE(102832)))); })), get(g_70712, NM(442), SITE(102833))}; call(G.lat_2008, undefined, t165101, uint32_t(2)); }))))}; call(t165099, t165098, t165100, uint32_t(2)); }); }); L165096: t165097; });
}
}
}
}
}
for (Walk t165103(get(self, NM(117), SITE(102834))); t165103.next();) { Value g_70713 = t165103.now();
(void)({ const Value t165105 = ({ const Value t165104[] = {g_70713, get(i_70706, NM(103), SITE(102835))}; call(G.bodyOf2_2029, undefined, t165104, uint32_t(2)); }); set(g_70713, NM(476), t165105, SITE(102836)); t165105; });
}
{ double q2_70714 = 0.0; double n3_70715 = Jmax(1.0, std::ceil((num(dt_70707) / 0.12)));
for (; (q2_70714 < n3_70715); (q2_70714 = (q2_70714 + 1.0))) {
{ double q3_70716 = (num(lengthOf(get(self, NM(117), SITE(102837)), SITE(102838))) - 1.0);
for (; (q3_70716 >= 0.0); (q3_70716 = (q3_70716 - 1.0))) {
(void)({ const Value t165108 = self; ({ const Value t165109[] = {({ Value t165110 = get(self, NM(117), SITE(102839)); element(t165110, q3_70716); }), i_70706, st6_70704, f3_70705, Value((num(dt_70707) / n3_70715)), Value(q3_70716), walkers4_70708}; invoke(t165108, NM(2729), SITE(102840), t165109, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 67738
static Sleeper g11365(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71115 = c[0]; 
Value a2_71116 = ({ const Value t166630 = S44_71115; ({ const Value t166631[] = {TX(1131), TX(78)}; invoke(t166630, NM(1129), SITE(104215), t166631, uint32_t(2)); }); });
(void)({ const Value t166632 = TX(1074); set(a2_71116, NM(84), t166632, SITE(104216)); t166632; });
(void)(co_await Each{({ const Value t166633 = a2_71116; ({ const Value t166634[] = {get(S44_71115, NM(7), SITE(104217)), get(S44_71115, NM(493), SITE(104218))}; invoke(t166633, NM(1127), SITE(104219), t166634, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166635 = a2_71116; ({ const Value t166636[] = {TX(1121), ({ const Value t166637 = S44_71115; ({ const Value t166638[] = {Value(14.0), Value(40.0)}; invoke(t166637, NM(126), SITE(104220), t166638, uint32_t(2)); }); })}; invoke(t166635, NM(1131), SITE(104221), t166636, uint32_t(2)); }); })});
if (truthy(({ const Value t166639 = S44_71115; ({ const Value t166640[] = {Value(0.4)}; invoke(t166639, NM(124), SITE(104222), t166640, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166641[] = {S44_71115, a2_71116, Value(8.0)}; call(G.idle_7504, undefined, t166641, uint32_t(3)); })});
}
(void)({ const Value t166642 = ({ 0.0; undefined; }); set(a2_71116, NM(84), t166642, SITE(104223)); t166642; });
if (truthy(({ const Value t166643 = S44_71115; ({ const Value t166644[] = {Value(0.5)}; invoke(t166643, NM(124), SITE(104224), t166644, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166645 = a2_71116; invoke(t166645, NM(715), SITE(104225), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t166646 = a2_71116; invoke(t166646, NM(143), SITE(104226), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w11365(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11365(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68020
static Sleeper g11386(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71188 = c.fn->held_()[0]; const Value c2_71189 = c.fn->held_()[1];  
while (!truthy(get(a2_71188, NM(1135), SITE(104612)))) {
{
(void)({ const Value t167177 = ({ Value t167176 = get(a2_71188, NM(7), SITE(104613)); add(t167176, Value((num(get(a2_71188, NM(370), SITE(104614))) * 0.72))); }); set(c2_71189, NM(7), t167177, SITE(104615)); t167177; });
(void)({ const Value t167178 = get(a2_71188, NM(370), SITE(104616)); set(c2_71189, NM(370), t167178, SITE(104617)); t167178; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167179 = true; set(c2_71189, NM(1135), Value(t167179), SITE(104618)); t167179; });
co_return undefined;
}
Value w11386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69440
Value w11471(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_71435 = c[0]; 
return Value((((((!equal(b_71435, self) && !truthy(get(b_71435, NM(1143), SITE(105777)))) && !truthy(get(b_71435, NM(1135), SITE(105778)))) && !equal(get(b_71435, NM(1163), SITE(105779)), self)) && less(({ const Value t168808[] = {Value(({ Value t168809 = get(b_71435, NM(7), SITE(105780)); (num(t168809) - num(get(self, NM(7), SITE(105781)))); }))}; call(G.abs8_2190, undefined, t168808, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t168810[] = {Value(({ Value t168811 = get(b_71435, NM(493), SITE(105782)); (num(t168811) - num(get(self, NM(493), SITE(105783)))); }))}; call(G.abs8_2190, undefined, t168810, uint32_t(1)); }), Value(0.3), 0)));
}
// cart 70847
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72381 = c[0]; Value a2_72382 = c[1]; Value x_72383 = c[2]; Value y_72384 = c[3]; Value m3_72385 = c[4]; Value t_72386 = c[5]; Value line10_72387 = c[6]; 
Value P15_72388 = ({ const Value t170925[] = {K2_72381, a2_72382, x_72383, y_72384, m3_72385, line10_72387}; call(G.pen2_2212, undefined, t170925, uint32_t(6)); }); Value q2_72389 = ({ const Value t170926[] = {({ const Value t170927 = get(a2_72382, NM(512), SITE(107486)); truthy(t170927) ? t170927 : TX(1284); })}; call(t_72386, undefined, t170926, uint32_t(1)); });
(void)({ const Value t170928[] = {P15_72388, t_72386, Value((-0.6)), Value(0.24)}; call(G.wheel3_2213, undefined, t170928, uint32_t(4)); });
(void)({ const Value t170929[] = {P15_72388, t_72386, Value(0.6), Value(0.24)}; call(G.wheel3_2213, undefined, t170929, uint32_t(4)); });
(void)({ const Value t170930 = P15_72388; ({ const Value t170931[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t170932[] = {TX(861)}; call(t_72386, undefined, t170932, uint32_t(1)); })}; invoke(t170930, NM(476), SITE(107487), t170931, uint32_t(5)); }); });
(void)({ const Value t170933 = P15_72388; ({ const Value t170934[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_72389, Value(false)}; invoke(t170933, NM(476), SITE(107488), t170934, uint32_t(6)); }); });
(void)({ const Value t170935 = P15_72388; ({ const Value t170936[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t170937[] = {TX(520)}; call(t_72386, undefined, t170937, uint32_t(1)); })}; invoke(t170935, NM(49), SITE(107489), t170936, uint32_t(2)); }); });
(void)({ const Value t170938 = P15_72388; ({ const Value t170939[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t170940[] = {TX(520)}; call(t_72386, undefined, t170940, uint32_t(1)); })}; invoke(t170938, NM(49), SITE(107490), t170939, uint32_t(2)); }); });
(void)({ const Value t170941 = P15_72388; ({ const Value t170942[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_72389}; invoke(t170941, NM(581), SITE(107491), t170942, uint32_t(2)); }); });
{ double i_72390 = 0.0;
for (; (i_72390 < 4.0); (i_72390 = (i_72390 + 1.0))) {
(void)({ const Value t170944 = P15_72388; ({ const Value t170945[] = {Value(((-0.92) + (i_72390 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t170946[] = {TX(1447)}; call(t_72386, undefined, t170946, uint32_t(1)); }), Value(false)}; invoke(t170944, NM(476), SITE(107492), t170945, uint32_t(6)); }); });
} }
{ double i_72391 = 0.0;
for (; (i_72391 < 6.0); (i_72391 = (i_72391 + 1.0))) {
(void)({ const Value t170948 = P15_72388; ({ const Value t170949[] = {Value(((-0.65) + (i_72391 * 0.22))), Value(1.0), Value(0.07), ({ const Value t170950[] = {(truthy(get(a2_72382, NM(1121), SITE(107496))) ? ({ Value t170952 = get(a2_72382, NM(1121), SITE(107493)); element(t170952, ({ double t170951 = i_72391; Jmod(t170951, num(lengthOf(get(a2_72382, NM(1121), SITE(107494)), SITE(107495)))); })); }) : ({ Value t170953 = listed({TX(863), TX(865)}); element(t170953, double(i32(i_72391) & i32(1.0))); }))}; call(t_72386, undefined, t170950, uint32_t(1)); }), Value(false)}; invoke(t170948, NM(349), SITE(107497), t170949, uint32_t(5)); }); });
} }
if (truthy(get(a2_72382, NM(1120), SITE(107498)))) {
{
(void)({ const Value t170954 = get(K2_72381, NM(186), SITE(107499)); invoke(t170954, NM(35), SITE(107500), nullptr, uint32_t(0)); });
{ double i_72392 = 0.0;
for (; (i_72392 < 4.0); (i_72392 = (i_72392 + 1.0))) {
{
Value u_72393 = ({ Value t170956 = get(K2_72381, NM(502), SITE(107501)); f417(t170956, 0.35, i_72392, Value(4.0), undefined); });
(void)({ Value t170958 = get(K2_72381, NM(186), SITE(107502)); ({ const double t170957 = (0.28 * (1.0 - num(u_72393))); set(t170958, NM(30), Value(t170957), SITE(107503)); t170957; }); });
(void)({ const Value t170959 = P15_72388; ({ const Value t170960[] = {Value((0.1 + (0.15 * std::sin(({ double t170961 = (num(u_72393) * 6.0); (t170961 + i_72392); }))))), Value((1.1 + (num(u_72393) * 1.1))), Value((0.08 + (0.16 * num(u_72393)))), ({ const Value t170962[] = {TX(12004)}; call(t_72386, undefined, t170962, uint32_t(1)); }), Value(false)}; invoke(t170959, NM(349), SITE(107504), t170960, uint32_t(5)); }); });
}
} }
(void)({ const Value t170963 = get(K2_72381, NM(186), SITE(107505)); invoke(t170963, NM(40), SITE(107506), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_72382, NM(39), SITE(107507)))) {
{
(void)({ Value t170969 = get(P15_72388, NM(186), SITE(107510)); ({ const Value t170968 = ({ const Value t170964 = K2_72381; ({ const Value t170965[] = {({ const Value t170966[] = {Value(7.0), Value((num(({ const Value t170967[] = {get(a2_72382, NM(39), SITE(107508)), Value(1.5), Value(0.22)}; call(G.fitOf_1007, undefined, t170967, uint32_t(3)); })) * num(m3_72385)))}; call(G.max9_2189, undefined, t170966, uint32_t(2)); }), Value(700.0)}; invoke(t170964, NM(586), SITE(107509), t170965, uint32_t(2)); }); }); set(t170969, NM(26), t170968, SITE(107511)); t170968; }); });
(void)({ const Value t170970 = TX(11); set(get(P15_72388, NM(186), SITE(107512)), NM(31), t170970, SITE(107513)); t170970; });
(void)({ Value t170973 = get(P15_72388, NM(186), SITE(107514)); ({ const Value t170972 = ({ const Value t170971[] = {TX(1424)}; call(t_72386, undefined, t170971, uint32_t(1)); }); set(t170973, NM(27), t170972, SITE(107515)); t170972; }); });
(void)({ const Value t170974 = get(P15_72388, NM(186), SITE(107516)); ({ const Value t170975[] = {get(a2_72382, NM(39), SITE(107517)), ({ const Value t170976 = P15_72388; ({ const Value t170977[] = {Value(0.0)}; invoke(t170976, NM(477), SITE(107518), t170977, uint32_t(1)); }); }), ({ const Value t170978 = P15_72388; ({ const Value t170979[] = {Value(0.62)}; invoke(t170978, NM(560), SITE(107519), t170979, uint32_t(1)); }); })}; invoke(t170974, NM(33), SITE(107520), t170975, uint32_t(3)); }); });
(void)({ const Value t170980 = TX(13); set(get(P15_72388, NM(186), SITE(107521)), NM(31), t170980, SITE(107522)); t170980; });
}
}
return undefined;
}
// function 72190
Value w11745(const Call& c) { (void)c;     Value a2_72717 = c[0]; Value q2_72718 = c[1]; 
return add(a2_72717, element(q2_72718, 1.0));
}
// compressor 72585
Value w11794(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_2434;
}
// funnel 76457
Value w12079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74351 = c[0]; 
Value q2_74352 = get(get(get(self, NM(4), SITE(111340)), NM(693), SITE(111341)), NM(3183), SITE(111342));
if ((!truthy(q2_74352) || less(get(q2_74352, NM(125), SITE(111343)), Value(0.01), 0))) {
return undefined;
}
const Value t176129 = K2_74351; needObject(t176129); Value c2_74353 = get(t176129, NM(186), SITE(111344)); Value css12_74354 = get(t176129, NM(555), SITE(111345)); Value mixc18_74355 = get(t176129, NM(556), SITE(111346)); Value L5_74356 = get(t176129, NM(207), SITE(111347)); Value box11_74357 = get(t176129, NM(476), SITE(111348)); Value time_74358 = get(t176129, NM(502), SITE(111349)); Value WHITE36_74359 = get(t176129, NM(1225), SITE(111350)); Value z_74360 = get(q2_74352, NM(493), SITE(111351)); double m3_74361 = ({ Value t176130 = get(K2_74351, NM(116), SITE(111352)); (num(t176130) / num(add(z_74360, get(K2_74351, NM(587), SITE(111353))))); }); Value G22_74362 = ({ const Value t176131 = self; ({ const Value t176132[] = {K2_74351, get(q2_74352, NM(477), SITE(111354)), z_74360}; invoke(t176131, NM(640), SITE(111355), t176132, uint32_t(3)); }); }); double H7_74363 = Jmax(430.0, ((({ Value t176135 = ({ const Value t176133 = K2_74351; ({ const Value t176134[] = {G22_74362, z_74360}; invoke(t176133, NM(593), SITE(111356), t176134, uint32_t(2)); }); }); (num(t176135) - num(get(box11_74357, NM(8), SITE(111357)))); }) + 30.0) / m3_74361)); double tip2_74366 = (H7_74363 * Jpow((1.0 - num(get(q2_74352, NM(125), SITE(111358)))), 1.4)); double slim4_74367 = (1.0 - (0.72 * num(get(q2_74352, NM(162), SITE(111359))))); Value x02_74369 = ({ const Value t176136 = K2_74351; ({ const Value t176137[] = {get(q2_74352, NM(477), SITE(111360)), z_74360}; invoke(t176136, NM(592), SITE(111361), t176137, uint32_t(2)); }); });
if ((less(x02_74369, Value((num(get(box11_74357, NM(7), SITE(111362))) - (260.0 * m3_74361))), 0) || less(x02_74369, add(get(K2_74351, NM(595), SITE(111363)), Value((260.0 * m3_74361))), 1))) {
return undefined;
}
Value air_74370 = ({ const Value t176138[] = {Value((num(({ const Value t176139 = K2_74351; ({ const Value t176140[] = {z_74360}; invoke(t176139, NM(589), SITE(111364), t176140, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_264, undefined, t176138, uint32_t(1)); }); Value cloud3_74371 = ({ const Value t176141[] = {({ const Value t176142[] = {({ const Value t176143[] = {get(L5_74356, NM(13), SITE(111365)), get(L5_74356, NM(104), SITE(111366)), Value(0.34)}; call(mixc18_74355, undefined, t176143, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L5_74356, NM(576), SITE(111367)))))}; call(mixc18_74355, undefined, t176142, uint32_t(3)); }), get(L5_74356, NM(579), SITE(111368)), Value((num(air_74370) * 0.7))}; call(mixc18_74355, undefined, t176141, uint32_t(3)); }); Value soil_74372 = ({ const Value t176144[] = {({ const Value t176145[] = {get(K2_74351, NM(640), SITE(111369)), ({ const Value t176146 = L5_74356; ({ const Value t176147[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t176146, NM(193), SITE(111370), t176147, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_74355, undefined, t176145, uint32_t(3)); }), get(L5_74356, NM(579), SITE(111371)), air_74370}; call(mixc18_74355, undefined, t176144, uint32_t(3)); }); double N8_74373 = 44.0; Value hs_74374 = ({ const Value t176148 = global(NM(122), SITE(111372)); ({ const Value t176149[] = {made(SHAPE(6), {Value((N8_74373 + 1.0))}), Value(function(w12083, "", 2, {Value(tip2_74366), Value(H7_74363), Value(N8_74373)}, 2))}; invoke(t176148, NM(123), SITE(111373), t176149, uint32_t(2)); }); }); Value y12_74376 = f12081(Value(H7_74363), K2_74351, G22_74362, z_74360); Value y02_74377 = f12081(Value(tip2_74366), K2_74351, G22_74362, z_74360);
(void)({ const Value t176150 = c2_74353; invoke(t176150, NM(35), SITE(111374), nullptr, uint32_t(0)); });
(void)({ const Value t176151 = TX(225); set(c2_74353, NM(303), t176151, SITE(111375)); t176151; });
{
double R6_74391 = (420.0 * m3_74361);
(void)({ const Value t176152 = get(self, NM(296), SITE(111376)); ({ const Value t176153[] = {c2_74353, f12080(Value(H7_74363), K2_74351, q2_74352, time_74358, z_74360), add(y12_74376, Value(4.0)), Value((R6_74391 * 1.5)), Value(((62.0 * m3_74361) + 12.0)), ({ const Value t176154[] = {cloud3_74371, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc18_74355, undefined, t176154, uint32_t(3)); }), Value(({ double t176156 = (0.9 * num(({ const Value t176155[] = {get(q2_74352, NM(174), SITE(111377)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t176155, uint32_t(3)); }))); (t176156 * (1.0 - (0.6 * num(get(q2_74352, NM(162), SITE(111378)))))); }))}; invoke(t176152, NM(211), SITE(111379), t176153, uint32_t(7)); }); });
}
double dusty2_74378 = ({ Value t176158 = ({ const Value t176157[] = {get(q2_74352, NM(125), SITE(111380)), Value(0.72), Value(1.0)}; call(G.ease_267, undefined, t176157, uint32_t(3)); }); (num(t176158) * (1.0 - (0.5 * num(get(q2_74352, NM(162), SITE(111381)))))); }); Value swarm_74379 = Value(function(w12086, "swarm", 1, {Value(dusty2_74378), css12_74354, mixc18_74355, L5_74356, air_74370, c2_74353, time_74358, q2_74352, Value(slim4_74367), Value(m3_74361), K2_74351, z_74360, G22_74362, self}, 2));
Value foot8_74380 = Value(function(w12087, "foot8", 2, {q2_74352, Value(slim4_74367), time_74358, c2_74353, K2_74351, z_74360, Value(m3_74361), soil_74372, Value(dusty2_74378), G22_74362, self}, 2));
(void)({ const Value t176159[] = {Value(false), Value(0.8)}; call(foot8_74380, undefined, t176159, uint32_t(2)); });
(void)({ const Value t176160[] = {Value(false)}; call(swarm_74379, undefined, t176160, uint32_t(1)); });
Value g_74381 = ({ const Value t176161 = c2_74353; ({ const Value t176162[] = {Value(0.0), y12_74376, Value(0.0), add(y02_74377, Value(1.0))}; invoke(t176161, NM(301), SITE(111382), t176162, uint32_t(4)); }); });
(void)({ const Value t176163 = g_74381; ({ const Value t176164[] = {Value(0.0), ({ const Value t176165[] = {cloud3_74371, Value(0.0)}; call(css12_74354, undefined, t176165, uint32_t(2)); })}; invoke(t176163, NM(45), SITE(111383), t176164, uint32_t(2)); }); });
(void)({ const Value t176166 = g_74381; ({ const Value t176167[] = {Value(0.12), ({ const Value t176168[] = {cloud3_74371, Value(0.8)}; call(css12_74354, undefined, t176168, uint32_t(2)); })}; invoke(t176166, NM(45), SITE(111384), t176167, uint32_t(2)); }); });
(void)({ const Value t176169 = g_74381; ({ const Value t176170[] = {Value(0.4), ({ const Value t176171[] = {cloud3_74371, Value(0.97)}; call(css12_74354, undefined, t176171, uint32_t(2)); })}; invoke(t176169, NM(45), SITE(111385), t176170, uint32_t(2)); }); });
(void)({ const Value t176172 = g_74381; ({ const Value t176173[] = {Value(0.78), ({ const Value t176174[] = {({ const Value t176175[] = {cloud3_74371, soil_74372, Value(0.25)}; call(mixc18_74355, undefined, t176175, uint32_t(3)); }), Value(0.95)}; call(css12_74354, undefined, t176174, uint32_t(2)); })}; invoke(t176172, NM(45), SITE(111386), t176173, uint32_t(2)); }); });
(void)({ const Value t176176 = g_74381; ({ const Value t176177[] = {Value(1.0), ({ const Value t176178[] = {({ const Value t176179[] = {cloud3_74371, soil_74372, Value(0.6)}; call(mixc18_74355, undefined, t176179, uint32_t(3)); }), Value(0.9)}; call(css12_74354, undefined, t176178, uint32_t(2)); })}; invoke(t176176, NM(45), SITE(111387), t176177, uint32_t(2)); }); });
(void)f12088(1.2, 1.2, 0.14, g_74381, c2_74353, N8_74373, hs_74374, m3_74361, K2_74351, q2_74352, time_74358, z_74360, slim4_74367, H7_74363, tip2_74366, G22_74362);
(void)f12088(1.1, 1.1, 0.3, g_74381, c2_74353, N8_74373, hs_74374, m3_74361, K2_74351, q2_74352, time_74358, z_74360, slim4_74367, H7_74363, tip2_74366, G22_74362);
(void)f12088(1.0, 1.0, 1.0, g_74381, c2_74353, N8_74373, hs_74374, m3_74361, K2_74351, q2_74352, time_74358, z_74360, slim4_74367, H7_74363, tip2_74366, G22_74362);
{ double i_74428 = 0.0;
for (; (i_74428 < 6.0); (i_74428 = (i_74428 + 1.0))) {
(void)({ double t176182 = (0.45 - (0.24 * i_74428)); f12088(t176182, 0.985, 0.055, ({ const Value t176181[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_74354, undefined, t176181, uint32_t(1)); }), c2_74353, N8_74373, hs_74374, m3_74361, K2_74351, q2_74352, time_74358, z_74360, slim4_74367, H7_74363, tip2_74366, G22_74362); });
} }
{ double i_74429 = 0.0;
for (; (i_74429 < 5.0); (i_74429 = (i_74429 + 1.0))) {
(void)({ double t176186 = (0.97 - (0.015 * i_74429)); double t176187 = ((-0.1) - (0.17 * i_74429)); f12088(t176186, t176187, 0.05, ({ const Value t176184[] = {({ const Value t176185[] = {get(L5_74356, NM(579), SITE(111388)), WHITE36_74359, Value(0.4)}; call(mixc18_74355, undefined, t176185, uint32_t(3)); })}; call(css12_74354, undefined, t176184, uint32_t(1)); }), c2_74353, N8_74373, hs_74374, m3_74361, K2_74351, q2_74352, time_74358, z_74360, slim4_74367, H7_74363, tip2_74366, G22_74362); });
} }
(void)({ const double t176188 = 1.0; set(c2_74353, NM(30), Value(t176188), SITE(111389)); t176188; });
{ double i_74430 = 0.0;
for (; (i_74430 < 11.0); (i_74430 = (i_74430 + 1.0))) {
{
const Value t176190 = listOf(f418(time_74358, Value(0.13), Value(i_74430), Value(87.0))); Value u_74431 = element(t176190, 0.0); Value r4_74432 = element(t176190, 1.0); Value sh4_74433 = ({ const Value t176191[] = {Value(1.0)}; call(r4_74432, undefined, t176191, uint32_t(1)); });
(void)({ const Value t176198 = ({ const Value t176192[] = {(less(sh4_74433, Value(0.5), 0) ? ({ const Value t176193[] = {cloud3_74371, get(L5_74356, NM(579), SITE(111390)), Value(0.5)}; call(mixc18_74355, undefined, t176193, uint32_t(3)); }) : ({ const Value t176194[] = {cloud3_74371, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc18_74355, undefined, t176194, uint32_t(3)); })), Value(({ double t176197 = (0.16 * num(({ const Value t176195[] = {u_74431, Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t176195, uint32_t(3)); }))); (t176197 * (1.0 - num(({ const Value t176196[] = {u_74431, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176196, uint32_t(3)); })))); }))}; call(css12_74354, undefined, t176192, uint32_t(2)); }); set(c2_74353, NM(289), t176198, SITE(111391)); t176198; });
(void)({ const double t176201 = Jmax(1.0, ({ double t176200 = ((2.5 + (5.0 * num(({ const Value t176199[] = {Value(2.0)}; call(r4_74432, undefined, t176199, uint32_t(1)); })))) * m3_74361); (t176200 * (1.0 + (2.0 * num(u_74431)))); })); set(c2_74353, NM(290), Value(t176201), SITE(111392)); t176201; });
(void)({ const Value t176202 = c2_74353; invoke(t176202, NM(119), SITE(111393), nullptr, uint32_t(0)); });
double h4_74434 = (tip2_74366 + (((H7_74363 * 0.86) - tip2_74366) * num(u_74431)));
if ((h4_74434 < (tip2_74366 + 4.0))) {
continue;
}
double w_74435 = (f12082(Value(h4_74434), q2_74352, slim4_74367, H7_74363, time_74358, tip2_74366) * m3_74361);
{ double e_74436 = 0.0;
for (; (e_74436 <= 6.0); (e_74436 = (e_74436 + 1.0))) {
{
double a2_74437 = (M_PI * (0.06 + ((0.88 * e_74436) / 6.0))); double X_74438 = (num(f12080(Value((h4_74434 + ((34.0 * e_74436) / 6.0))), K2_74351, q2_74352, time_74358, z_74360)) - ((std::cos(a2_74437) * w_74435) * 0.93)); Value Y_74439 = add(f12081(Value((h4_74434 + ((34.0 * e_74436) / 6.0))), K2_74351, G22_74362, z_74360), Value(((std::sin(a2_74437) * w_74435) * 0.16)));
(void)({ const Value t176204 = c2_74353; const Value t176205 = element(t176204, (truthy(e_74436) ? TX(257) : TX(258))); ({ const Value t176206[] = {Value(X_74438), Y_74439}; call(t176205, t176204, t176206, uint32_t(2)); }); });
}
} }
(void)({ const Value t176207 = c2_74353; invoke(t176207, NM(291), SITE(111394), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176208[] = {Value(true)}; call(swarm_74379, undefined, t176208, uint32_t(1)); });
(void)({ const Value t176209[] = {Value(true), Value(0.9)}; call(foot8_74380, undefined, t176209, uint32_t(2)); });
(void)({ const Value t176210 = get(self, NM(296), SITE(111395)); ({ const Value t176211[] = {c2_74353, ({ const Value t176212 = K2_74351; ({ const Value t176213[] = {get(q2_74352, NM(477), SITE(111396)), z_74360}; invoke(t176212, NM(592), SITE(111397), t176213, uint32_t(2)); }); }), Value((num(y02_74377) - (3.0 * m3_74361))), Value(((((num(get(q2_74352, NM(61), SITE(111398))) * 2.4) * slim4_74367) + 34.0) * m3_74361)), Value((((num(get(q2_74352, NM(61), SITE(111399))) * 0.8) + 12.0) * m3_74361)), soil_74372, Value((0.8 * dusty2_74378))}; invoke(t176210, NM(211), SITE(111400), t176211, uint32_t(7)); }); });
(void)({ const Value t176214 = c2_74353; invoke(t176214, NM(40), SITE(111401), nullptr, uint32_t(0)); });
return undefined;
}
// between 76721
Value w12102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74527 = c[0]; Value was_74528 = c[1]; Value z_74529 = c[2]; 
if (less(get(get(K2_74527, NM(501), SITE(111631)), NM(531), SITE(111632)), Value(1800.0), 0)) {
{
for (Walk t176480(listed({Value(700.0), Value(150.0)})); t176480.next();) { Value q2_74531 = t176480.now();
if ((less(was_74528, q2_74531, 3) && less(z_74529, q2_74531, 0))) {
(void)({ const Value t176481 = self; ({ const Value t176482[] = {K2_74527, q2_74531}; invoke(t176481, NM(3226), SITE(111633), t176482, uint32_t(2)); }); });
}
}
}
}
Value t_74530 = get(get(self, NM(997), SITE(111634)), NM(3183), SITE(111635));
if (truthy(({ const Value t176484 = ({ const Value t176483 = t_74530; !truthy(t176483) ? t176483 : Value(less(was_74528, get(t_74530, NM(493), SITE(111636)), 3)); }); !truthy(t176484) ? t176484 : Value(less(z_74529, get(t_74530, NM(493), SITE(111637)), 0)); }))) {
(void)({ const Value t176485 = get(self, NM(110), SITE(111638)); ({ const Value t176486[] = {K2_74527}; invoke(t176485, NM(3180), SITE(111639), t176486, uint32_t(1)); }); });
}
(void)f2003(K2_74527, was_74528, z_74529);
return undefined;
}
// function 77063
Value w12131(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_74829 = c.fn->held_()[0]; const Value world_74830 = c.fn->held_()[1]; const Value o_74841 = c.fn->held_()[2]; const Value z_74842 = c.fn->held_()[3]; const Value time_74833 = c.fn->held_()[4]; const Value c2_74823 = c.fn->held_()[5]; const Value x_74844 = c.fn->held_()[6]; const double m3_74843 = num(c.fn->held_()[7]); const double big4_74845 = num(c.fn->held_()[8]); const Value cloud3_74839 = c.fn->held_()[9]; const double a2_74846 = num(c.fn->held_()[10]);   
Value y_74847 = ({ const Value t177076[] = {({ const Value t177077 = world_74830; ({ const Value t177078[] = {get(o_74841, NM(103), SITE(112165))}; invoke(t177077, NM(42), SITE(112166), t177078, uint32_t(1)); }); }), z_74842}; call(PY_74829, undefined, t177076, uint32_t(2)); });
{ double j_74848 = 0.0;
for (; (j_74848 < 4.0); (j_74848 = (j_74848 + 1.0))) {
{
Value go4_74849 = ({ double t177083 = ({ double t177081 = (num(time_74833) * 2.0); (t177081 * (0.8 + (0.4 * num(({ const Value t177080[] = {Value(j_74848), Value(91.0)}; call(G.hash_268, undefined, t177080, uint32_t(2)); }))))); }); add(Value(t177083), ({ const Value t177082[] = {Value(j_74848), Value(92.0)}; call(G.hash_268, undefined, t177082, uint32_t(2)); })); }); Value u_74850 = ({ const Value t177084[] = {go4_74849}; call(G.frac2_2387, undefined, t177084, uint32_t(1)); }); Value w_74851 = ({ const Value t177085[] = {Value(j_74848), Value(93.0), Value(std::floor(num(go4_74849)))}; call(G.hash_268, undefined, t177085, uint32_t(3)); });
(void)({ double t177089 = (num(x_74844) - (({ Value t177086 = get(o_74841, NM(370), SITE(112167)); (num(t177086) * (0.6 + ((num(u_74850) * num(get(o_74841, NM(296), SITE(112168)))) * 0.16))); }) * m3_74843)); double t177090 = (num(y_74847) - ((({ double t177087 = (0.15 + (0.2 * num(w_74851))); (t177087 + ((0.4 + (0.6 * num(w_74851))) * num(u_74850))); }) * m3_74843) * big4_74845)); double t177091 = ((({ double t177088 = (0.55 + (0.5 * num(w_74851))); (t177088 + (num(add(Value(1.2), w_74851)) * num(u_74850))); }) * m3_74843) * big4_74845); double t177092 = (((0.5 + (0.8 * num(u_74850))) * m3_74843) * big4_74845); f2028(c2_74823, Value(t177089), Value(t177090), Value(t177091), Value(t177092), cloud3_74839, Value(((0.42 * (1.0 - num(u_74850))) * a2_74846))); });
}
} }
return undefined;
}
// p 77599
Value w12168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75363 = c[0]; Value f3_75364 = c[1]; Value t177887 = c[2]; if (t177887.undef()) t177887 = Value(1.0); Value s2_75365 = t177887; Value lw_75366 = c[3]; 
Value x_75367 = get(self, NM(7), SITE(112821));
(void)({ const Value t177888 = x_75367; invoke(t177888, NM(119), SITE(112822), nullptr, uint32_t(0)); });
(void)({ const Value t177889 = q2_75363; ({ const Value t177890[] = {Value(function(w12169, "", 2, {x_75367}, 2))}; invoke(t177889, NM(21), SITE(112823), t177890, uint32_t(1)); }); });
(void)({ const Value t177891 = x_75367; invoke(t177891, NM(277), SITE(112824), nullptr, uint32_t(0)); });
if (truthy(f3_75364)) {
{
(void)({ const Value t177892 = f3_75364; set(x_75367, NM(27), t177892, SITE(112825)); t177892; });
(void)({ const Value t177893 = x_75367; invoke(t177893, NM(204), SITE(112826), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177894 = self; ({ const Value t177895[] = {s2_75365, lw_75366}; invoke(t177894, NM(190), SITE(112827), t177895, uint32_t(2)); }); });
return undefined;
}
// lying 77713
Value w12183(const Call& c) { (void)c;     Value p_75450 = c[0]; Value n3_75451 = c[1]; Value t177988 = c[2]; if (t177988.undef()) t177988 = Value(object()); Value s2_75452 = t177988; 
{ double i_75453 = 0.0;
for (; less(Value(i_75453), n3_75451, 0); (i_75453 = (i_75453 + 1.0))) {
{
double o_75454 = ((Jmod((i_75453 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t177990 = p_75450; ({ const Value t177991[] = {Value(((-0.315) + o_75454)), Value((i_75453 * 0.205)), Value(0.63), Value(0.2), ({ const Value t177992 = p_75450; ({ const Value t177993[] = {Value(0.0), Value((i_75453 * 0.205)), Value(0.0), Value(((i_75453 * 0.205) + 0.2)), listed({Value(0.0), TX(1841)}), listed({Value(0.55), TX(395)}), listed({Value(1.0), TX(12071)})}; invoke(t177992, NM(127), SITE(112898), t177993, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t177990, NM(61), SITE(112899), t177991, uint32_t(7)); }); });
{ double q2_75455 = (-4.0);
for (; (q2_75455 < 5.0); (q2_75455 = (q2_75455 + 1.0))) {
(void)({ const Value t177995 = p_75450; ({ const Value t177996[] = {listed({listed({Value(((q2_75455 * 0.066) + o_75454)), Value(((i_75453 * 0.205) + 0.035))}), listed({Value(({ double t177997 = ((q2_75455 * 0.066) + o_75454); (t177997 + (truthy(double(i32(q2_75455) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_75453 * 0.205) + 0.165))})}), TX(12072), Value(0.008)}; invoke(t177995, NM(117), SITE(112900), t177996, uint32_t(3)); }); });
} }
(void)({ const Value t177998 = p_75450; ({ const Value t177999[] = {listed({listed({Value(((-0.27) + o_75454)), Value(((i_75453 * 0.205) + 0.18))}), listed({Value((0.27 + o_75454)), Value(((i_75453 * 0.205) + 0.18))})}), TX(12073), Value(0.01)}; invoke(t177998, NM(117), SITE(112901), t177999, uint32_t(3)); }); });
}
} }
return undefined;
}
// state 78568
Value w12293(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// function 80998
Value w12443(const Call& c) { (void)c;   const Value turn8_76506 = c.fn->held_()[0]; const Value X_76508 = c.fn->held_()[1]; const Value paint4_76507 = c.fn->held_()[2];   
return ({ const Value t180409[] = {X_76508, paint4_76507}; call(turn8_76506, undefined, t180409, uint32_t(2)); });
}
// w 87735
Value w12615(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_77683 = c.fn->held_()[0];  Value z_77685 = c[0]; 
return Value(({ double t183201 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_77685) / 90.0)), sd_77683))))); (t183201 - (10.0 * num(({ const Value t183200[] = {Value(((num(z_77685) - 90.0) / 160.0))}; call(G.clamp4_264, undefined, t183200, uint32_t(1)); })))); }));
}
// night_ 90244
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78733 = c[0]; Value r4_78734 = c[1]; Value t185318 = c[2]; if (t185318.undef()) t185318 = Value(1.0); Value from4_78735 = t185318; Value t185319 = c[3]; if (t185319.undef()) t185319 = Value((-5.0)); Value to2_78736 = t185319; 
return ({ const Value t185320[] = {get(get(K2_78733, NM(207), SITE(117269)), NM(630), SITE(117270)), r4_78734, from4_78735, to2_78736, Value(1.2)}; call(G.lampAt_2590, undefined, t185320, uint32_t(5)); });
}
// longhorns 90905
Value w12925(const Call& c) { (void)c;     Value K2_79151 = c[0]; Value q2_79152 = c[1]; Value T6_79153 = c[2]; 
(void)({ const Value t186867 = K2_79151; ({ const Value t186868[] = {q2_79152, TX(1609), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186869 = T6_79153; ({ const Value t186870[] = {Value(1.0)}; invoke(t186869, NM(61), SITE(118267), t186870, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12550), TX(12551)}), listed({TX(12552), TX(12553)}), listed({TX(12554), TX(12555)}), listed({TX(12556), TX(12557)})})})}; invoke(t186867, NM(1570), SITE(118268), t186868, uint32_t(3)); }); });
return undefined;
}
// share3 91495
Value w12996(const Call& c) { (void)c;     Value K2_79533 = c[0]; Value k_79534 = c[1]; 
return Value(function(w12997, "", 1, {K2_79533, k_79534}, 2));
}
// adobe 93610
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80077 = c[0]; Value i_80078 = c[1]; Value T6_80079 = c[2]; 
Value P15_80080 = ({ const Value t188692[] = {K2_80077, T6_80079, made(SHAPE(272), {Value((less(({ const Value t188693 = T6_80079; ({ const Value t188694[] = {Value(1.0)}; invoke(t188693, NM(61), SITE(119338), t188694, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188692, uint32_t(3)); }); Value q2_80081 = ({ Value t188695 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t188695, Jmod(num(get(i_80078, NM(492), SITE(119339))), 3.0)); });
for (Walk t188696(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t188696.next();) { const Value t188697 = listOf(t188696.now()); Value a2_80082 = element(t188697, 0.0); Value b_80083 = element(t188697, 1.0); Value w_80084 = element(t188697, 2.0); Value h4_80085 = element(t188697, 3.0);
{
(void)({ const Value t188698 = P15_80080; ({ const Value t188699[] = {listed({listed({Value((num(a2_80082) - 0.25)), Value((num(b_80083) - 0.3))}), listed({a2_80082, Value((num(add(b_80083, h4_80085)) - 0.3))}), listed({add(a2_80082, Value(0.5)), add(b_80083, h4_80085)}), listed({Value((num(add(a2_80082, w_80084)) - 0.5)), add(b_80083, h4_80085)}), listed({add(a2_80082, w_80084), Value((num(add(b_80083, h4_80085)) - 0.3))}), listed({add(add(a2_80082, w_80084), Value(0.25)), Value((num(b_80083) - 0.3))})}), q2_80081}; invoke(t188698, NM(562), SITE(119340), t188699, uint32_t(2)); }); });
(void)({ const Value t188700 = P15_80080; ({ const Value t188701[] = {({ const Value t188702 = global(NM(122), SITE(119341)); ({ const Value t188703[] = {made(SHAPE(6), {Value(Jround((num(w_80084) / 1.6)))}), Value(function(w13139, "", 2, {a2_80082, b_80083, h4_80085}, 2))}; invoke(t188702, NM(123), SITE(119342), t188703, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80080, NM(302), SITE(119343))))))}; invoke(t188700, NM(210), SITE(119344), t188701, uint32_t(3)); }); });
}
}
(void)({ const Value t188704 = P15_80080; ({ const Value t188705[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t188704, NM(476), SITE(119345), t188705, uint32_t(5)); }); });
(void)({ const Value t188706 = P15_80080; ({ const Value t188707[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_80078, NM(492), SITE(119346)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188706, NM(569), SITE(119347), t188707, uint32_t(10)); }); });
(void)({ const Value t188708 = P15_80080; ({ const Value t188709[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_80078, NM(492), SITE(119348)), Value(1.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188708, NM(569), SITE(119349), t188709, uint32_t(10)); }); });
(void)({ const Value t188710 = P15_80080; ({ const Value t188711[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_80078, NM(492), SITE(119350)), Value(2.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188710, NM(569), SITE(119351), t188711, uint32_t(10)); }); });
(void)({ const Value t188712 = P15_80080; ({ const Value t188713[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_80078, NM(492), SITE(119352)), Value(3.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188712, NM(569), SITE(119353), t188713, uint32_t(10)); }); });
(void)({ const Value t188714 = P15_80080; ({ const Value t188715[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t188714, NM(210), SITE(119354), t188715, uint32_t(3)); }); });
(void)({ const Value t188716 = P15_80080; ({ const Value t188717[] = {({ Arr* t188718 = array(3); t188718->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t188718->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t188718, ({ const Value t188719 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t188720[] = {Value(function(w13140, "", 1, {}, 2))}; invoke(t188719, NM(16), SITE(119355), t188720, uint32_t(1)); }); })); Value{t188718}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t188716, NM(210), SITE(119356), t188717, uint32_t(3)); }); });
(void)({ const Value t188721 = P15_80080; ({ const Value t188722[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_80081}; invoke(t188721, NM(562), SITE(119357), t188722, uint32_t(2)); }); });
(void)({ const Value t188723 = P15_80080; ({ const Value t188724[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t188723, NM(349), SITE(119358), t188724, uint32_t(5)); }); });
{ double e_80089 = 0.0;
for (; (e_80089 < 6.0); (e_80089 = (e_80089 + 1.0))) {
(void)({ const Value t188726 = P15_80080; ({ const Value t188727[] = {Value(0.7), Value((2.2 - (e_80089 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t188726, NM(349), SITE(119359), t188727, uint32_t(5)); }); });
} }
(void)({ const Value t188728[] = {K2_80077, i_80078, Value((num(get(i_80078, NM(493), SITE(119360))) - 1.0)), listed({listed({Value((-20.0)), TX(1735), ({ Value t188729 = G.PAINT_2988; element(t188729, Jmod(num(get(i_80078, NM(492), SITE(119361))), 7.0)); })})})}; call(G.cars2_2985, undefined, t188728, uint32_t(4)); });
(void)({ const Value t188730[] = {K2_80077, i_80078, Value((num(get(i_80078, NM(493), SITE(119362))) - 1.0)), listed({listed({Value((num(get(P15_80080, NM(370), SITE(119363))) * 21.0)), made(SHAPE(56), {TX(1076), Value(1.0)})})})}; call(G.people3_2984, undefined, t188730, uint32_t(4)); });
return undefined;
}
// function 93614
Value w13139(const Call& c) { (void)c;   const Value a2_80082 = c.fn->held_()[0]; const Value b_80083 = c.fn->held_()[1]; const Value h4_80085 = c.fn->held_()[2];  Value __80086 = c[0]; Value e_80087 = c[1]; 
return listed({listed({({ Value t188731 = add(a2_80082, Value(0.9)); add(t188731, Value((num(e_80087) * 1.6))); }), Value((num(add(b_80083, h4_80085)) - 0.8))}), listed({({ Value t188732 = add(a2_80082, Value(0.9)); add(t188732, Value((num(e_80087) * 1.6))); }), Value((num(add(b_80083, h4_80085)) - 0.55))})});
}
// function 93772
Value w13156(const Call& c) { (void)c;     Value __80188 = c[0]; Value e_80189 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_80189) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_80189) * 0.62)))})});
}
// tint4 93842
Value f13161(Value e_80229, Value K2_80210, Value water5_80218, Value d_80215) { Globals& G = *now_; 
return ({ const Value t189144 = K2_80210; ({ const Value t189145[] = {water5_80218, ({ const Value t189146 = K2_80210; ({ const Value t189147[] = {({ const Value t189148[] = {K2_80210, add(e_80229, Value(1.0)), Value(15.0)}; call(G.hue2_2912, undefined, t189148, uint32_t(3)); }), G.WHITE3_1156, Value(0.16)}; invoke(t189146, NM(556), SITE(119617), t189147, uint32_t(3)); }); }), Value((0.86 * num(d_80215)))}; invoke(t189144, NM(556), SITE(119618), t189145, uint32_t(3)); }); });
}
// function 94534
Value w13223(const Call& c) { (void)c;   Box* e_80611 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_80622 = c[0]; 
return Value((num(v_80622) * (1.03 - (0.02 * num(e_80611->v)))));
}
// dairy 94805
Value w13250(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80791 = c[0]; Value i_80792 = c[1]; Value T6_80793 = c[2]; 
Value P15_80794 = ({ const Value t190827[] = {K2_80791, T6_80793, made(SHAPE(272), {Value((less(({ const Value t190828 = T6_80793; ({ const Value t190829[] = {Value(1.0)}; invoke(t190828, NM(61), SITE(120627), t190829, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190827, uint32_t(3)); });
{ double q2_80795 = 0.0;
for (; (q2_80795 < 2.0); (q2_80795 = (q2_80795 + 1.0))) {
{
double a2_80796 = ((-44.0) + (q2_80795 * 40.0));
(void)({ const Value t190831 = P15_80794; ({ const Value t190832[] = {Value(a2_80796), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t190831, NM(476), SITE(120628), t190832, uint32_t(5)); }); });
(void)({ const Value t190833 = P15_80794; ({ const Value t190834[] = {Value(a2_80796), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t190833, NM(476), SITE(120629), t190834, uint32_t(6)); }); });
(void)({ const Value t190835 = P15_80794; ({ const Value t190836[] = {({ const Value t190837 = global(NM(122), SITE(120630)); ({ const Value t190838[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13251, "", 2, {Value(a2_80796)}, 2))}; invoke(t190837, NM(123), SITE(120631), t190838, uint32_t(2)); }); }), get(P15_80794, NM(190), SITE(120632)), Value(1.2)}; invoke(t190835, NM(210), SITE(120633), t190836, uint32_t(3)); }); });
(void)({ const Value t190839 = P15_80794; ({ const Value t190840[] = {listed({listed({Value((a2_80796 - 1.0)), Value(4.2)}), listed({Value((a2_80796 + 2.0)), Value(6.4)}), listed({Value((a2_80796 + 32.0)), Value(6.4)}), listed({Value((a2_80796 + 35.0)), Value(4.2)})}), ({ const Value t190841 = P15_80794; ({ const Value t190842[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t190841, NM(565), SITE(120634), t190842, uint32_t(1)); }); })}; invoke(t190839, NM(562), SITE(120635), t190840, uint32_t(2)); }); });
if (less(get(get(K2_80791, NM(207), SITE(120636)), NM(65), SITE(120637)), Value(0.02), 1)) {
{ double e_80799 = 0.0;
for (; (e_80799 < 6.0); (e_80799 = (e_80799 + 1.0))) {
(void)({ const Value t190844 = P15_80794; ({ const Value t190845[] = {Value(((a2_80796 + 3.0) + (e_80799 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t190844, NM(133), SITE(120638), t190845, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t190846(listed({Value(34.0), Value(41.0)})); t190846.next();) { Value a2_80800 = t190846.now();
{
(void)({ const Value t190847 = P15_80794; ({ const Value t190848[] = {a2_80800, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t190847, NM(570), SITE(120639), t190848, uint32_t(5)); }); });
(void)({ const Value t190849 = P15_80794; ({ const Value t190850[] = {({ const Value t190851 = global(NM(122), SITE(120640)); ({ const Value t190852[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13252, "", 2, {a2_80800}, 2))}; invoke(t190851, NM(123), SITE(120641), t190852, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t190849, NM(562), SITE(120642), t190850, uint32_t(2)); }); });
}
}
(void)({ const Value t190853 = K2_80791; ({ const Value t190854[] = {({ Obj* t190855 = object(4); copyInto(t190855, i_80792); t190855->put(NM(103), Value((num(get(i_80792, NM(103), SITE(120643))) - 16.0))); t190855->put(NM(495), get(i_80792, NM(492), SITE(120644))); t190855->put(NM(61), get(T6_80793, NM(61), SITE(120645))); Value{t190855}; }), TX(11685), made(SHAPE(1522), {Value(10.0), Value(30.0), listed({listed({TX(12875), TX(12876)}), listed({TX(12876), TX(12875)})})})}; invoke(t190853, NM(1570), SITE(120646), t190854, uint32_t(3)); }); });
(void)({ const Value t190856 = P15_80794; ({ const Value t190857[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t190856, NM(210), SITE(120647), t190857, uint32_t(3)); }); });
return undefined;
}
// function 94817
Value w13252(const Call& c) { (void)c;   const Value a2_80800 = c.fn->held_()[0];  Value __80801 = c[0]; Value e_80802 = c[1]; 
return listed({Value(({ Value t190858 = add(a2_80800, Value(3.0)); (num(t190858) - (3.05 * std::cos(((M_PI * num(e_80802)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_80802)) / 8.0)))))});
}
// out5 94889
Value w13259(const Call& c) { (void)c;     Value K2_80838 = c[0]; 
return Value((less(get(get(K2_80838, NM(207), SITE(120717)), NM(630), SITE(120718)), Value((-4.0)), 1) && less(get(get(K2_80838, NM(501), SITE(120719)), NM(489), SITE(120720)), Value(0.3), 0)));
}
// snowshoes 95582
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81297 = c[0]; Value q2_81298 = c[1]; Value T6_81299 = c[2]; 
(void)({ const Value t192026[] = {K2_81297, q2_81298, Value(2.0), Value(6.0), made(SHAPE(1995), {TX(1070), Value(3.0)})}; call(G.walkers_3018, undefined, t192026, uint32_t(5)); });
return undefined;
}
// function 95941
Value w13388(const Call& c) { (void)c;   const Value a2_81536 = c.fn->held_()[0]; const Value d_81534 = c.fn->held_()[1]; const double w_81537 = num(c.fn->held_()[2]);  Value __81539 = c[0]; Value e_81540 = c[1]; 
return listed({({ Value t192589 = add(a2_81536, Value((0.4 * num(d_81534)))); add(t192589, Value((1.1 * std::cos(((num(e_81540) * 0.628) + w_81537))))); }), Value((3.1 + (0.3 * std::sin(((num(e_81540) * 0.628) + w_81537)))))});
}
// beehives 96003
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81579 = c[0]; Value q2_81580 = c[1]; Value T6_81581 = c[2]; 
Value P15_81582 = f477(K2_81579, T6_81581, undefined);
{ double e_81583 = 0.0;
for (; (e_81583 < 6.0); (e_81583 = (e_81583 + 1.0))) {
{
double a2_81584 = ((-3.4) + (e_81583 * 1.15)); double h4_81585 = (2.0 + double(i32(num(({ double t192685 = (e_81583 * 7.0); add(Value(t192685), get(q2_81580, NM(495), SITE(121818))); }))) & i32(1.0)));
{ double r4_81586 = 0.0;
for (; (r4_81586 < h4_81585); (r4_81586 = (r4_81586 + 1.0))) {
(void)({ const Value t192687 = P15_81582; ({ const Value t192688[] = {Value(a2_81584), Value((0.15 + (r4_81586 * 0.42))), Value(0.8), Value(0.42), ({ Value t192690 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t192690, Jmod(({ double t192689 = e_81583; (t192689 + r4_81586); }), 3.0)); })}; invoke(t192687, NM(476), SITE(121819), t192688, uint32_t(5)); }); });
} }
(void)({ const Value t192691 = P15_81582; ({ const Value t192692[] = {Value((a2_81584 - 0.05)), Value((0.15 + (h4_81585 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t192691, NM(476), SITE(121820), t192692, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t192693[] = {K2_81579}; call(G.out5_3001, undefined, t192693, uint32_t(1)); }))) {
{
(void)({ const Value t192694[] = {K2_81579, q2_81580, Value(4.6), made(SHAPE(1977), {Value((-1.0)), TX(12967), TX(12967), Value(2.0), TX(12967), TX(1076)})}; call(G.one7_3004, undefined, t192694, uint32_t(4)); });
{ double e_81587 = 0.0;
for (; (e_81587 < 8.0); (e_81587 = (e_81587 + 1.0))) {
(void)({ const Value t192696 = P15_81582; ({ const Value t192697[] = {Value(({ double t192700 = ((-2.6) + (5.0 * num(({ const Value t192698[] = {Value(e_81587), Value(2.0)}; call(G.hash_268, undefined, t192698, uint32_t(2)); })))); (t192700 + (0.4 * std::sin(({ double t192699 = (num(get(K2_81579, NM(502), SITE(121821))) * 3.0); (t192699 + (e_81587 * 2.0)); })))); })), Value(({ double t192703 = (1.5 + (0.7 * num(({ const Value t192701[] = {Value(e_81587), Value(3.0)}; call(G.hash_268, undefined, t192701, uint32_t(2)); })))); (t192703 + (0.3 * std::sin(({ double t192702 = (num(get(K2_81579, NM(502), SITE(121822))) * 4.0); (t192702 + e_81587); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t192696, NM(349), SITE(121823), t192697, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// function 96721
Value w13464(const Call& c) { (void)c;     Value v_82050 = c[0]; 
return Value((num(v_82050) * 0.7));
}
// hot 97015
Value w13474(const Call& c) { (void)c;     Value e_82086 = c[0]; 
return Value((((less(get(e_82086, NM(65), SITE(122702)), Value(0.3), 0) && less(get(e_82086, NM(604), SITE(122703)), Value(22.0), 1)) && less(get(get(e_82086, NM(501), SITE(122704)), NM(490), SITE(122705)), Value(17.0), 1)) && less(get(get(e_82086, NM(501), SITE(122706)), NM(754), SITE(122707)), Value(0.2), 0)));
}
// people 97864
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82455 = c[0]; Value a2_82456 = c[1]; Value b_82457 = c[2]; Value y_82458 = c[3]; 
double n3_82459 = Jmax(3.0, Jround(((num(b_82457) - num(a2_82456)) / 0.42)));
{ double i_82460 = 0.0;
for (; (i_82460 < n3_82459); (i_82460 = (i_82460 + 1.0))) {
{
Value x_82461 = ({ Value t194525 = add(a2_82456, Value(0.2)); add(t194525, Value((({ double t194524 = ((num(b_82457) - num(a2_82456)) - 0.4); (t194524 * i_82460); }) / (n3_82459 - 1.0)))); }); Value h4_82462 = ({ Value t194527 = add(y_82458, Value(0.42)); add(t194527, Value((0.09 * num(({ const Value t194526[] = {Value(i_82460), Value(77.0)}; call(G.hash_268, undefined, t194526, uint32_t(2)); }))))); });
(void)({ const Value t194528 = c2_82455; ({ const Value t194529[] = {Value((num(x_82461) - 0.17)), y_82458}; invoke(t194528, NM(326), SITE(122820), t194529, uint32_t(2)); }); });
(void)({ const Value t194530 = c2_82455; ({ const Value t194531[] = {Value((num(x_82461) - 0.16)), Value((num(h4_82462) - 0.06))}; invoke(t194530, NM(276), SITE(122821), t194531, uint32_t(2)); }); });
(void)({ const Value t194532 = c2_82455; ({ const Value t194533[] = {Value((num(x_82461) - 0.14)), h4_82462, x_82461, h4_82462}; invoke(t194532, NM(327), SITE(122822), t194533, uint32_t(4)); }); });
(void)({ const Value t194534 = c2_82455; ({ const Value t194535[] = {add(x_82461, Value(0.15)), h4_82462, add(x_82461, Value(0.17)), Value((num(h4_82462) - 0.06))}; invoke(t194534, NM(327), SITE(122823), t194535, uint32_t(4)); }); });
(void)({ const Value t194536 = c2_82455; ({ const Value t194537[] = {add(x_82461, Value(0.18)), y_82458}; invoke(t194536, NM(276), SITE(122824), t194537, uint32_t(2)); }); });
(void)({ const Value t194538 = c2_82455; invoke(t194538, NM(277), SITE(122825), nullptr, uint32_t(0)); });
(void)({ const Value t194539 = c2_82455; ({ const Value t194540[] = {add(x_82461, Value(0.11)), add(h4_82462, Value(0.14))}; invoke(t194539, NM(326), SITE(122826), t194540, uint32_t(2)); }); });
(void)({ const Value t194541 = c2_82455; ({ const Value t194542[] = {x_82461, add(h4_82462, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU39_3084)}; invoke(t194541, NM(275), SITE(122827), t194542, uint32_t(5)); }); });
}
} }
return Value(true);
}
// roofbags 97896
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82471 = c[0]; Value a2_82472 = c[1]; Value b_82473 = c[2]; Value y_82474 = c[3]; 
Value x_82475 = a2_82472;
{ double i_82476 = 0.0;
for (; ({ Value t194569 = x_82475; less(t194569, Value((num(b_82473) - 0.3)), 0); }); (i_82476 = (i_82476 + 1.0))) {
{
double w_82477 = (0.42 + (0.4 * num(({ const Value t194570[] = {Value(i_82476), Value(5.0)}; call(G.hash_268, undefined, t194570, uint32_t(2)); })))); double h4_82478 = (0.26 + (0.34 * num(({ const Value t194571[] = {Value(i_82476), Value(6.0)}; call(G.hash_268, undefined, t194571, uint32_t(2)); }))));
(void)({ const Value t194572 = c2_82471; ({ const Value t194573[] = {x_82475, add(y_82474, Value(0.05)), Value(Jmin(w_82477, (num(b_82473) - num(x_82475)))), Value(h4_82478)}; invoke(t194572, NM(120), SITE(122839), t194573, uint32_t(4)); }); });
if (less(({ const Value t194574[] = {Value(i_82476), Value(7.0)}; call(G.hash_268, undefined, t194574, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t194575 = c2_82471; ({ const Value t194576[] = {add(x_82475, Value(0.06)), add(add(y_82474, Value(0.05)), Value(h4_82478)), Value((w_82477 * 0.6)), Value(0.2)}; invoke(t194575, NM(120), SITE(122840), t194576, uint32_t(4)); }); });
}
(void)(x_82475 = add(x_82475, Value((w_82477 + 0.03))));
}
} }
(void)({ const Value t194577 = c2_82471; ({ const Value t194578[] = {a2_82472, add(y_82474, Value(0.05))}; invoke(t194577, NM(326), SITE(122841), t194578, uint32_t(2)); }); });
(void)({ const Value t194579 = c2_82471; ({ const Value t194580[] = {b_82473, add(y_82474, Value(0.05))}; invoke(t194579, NM(276), SITE(122842), t194580, uint32_t(2)); }); });
return Value(true);
}
// leopard 98107
Value w13615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82660 = c[0]; Value q2_82661 = c[1]; Value T6_82662 = c[2]; 
Value P15_82663 = ({ const Value t194832[] = {K2_82660, q2_82661, T6_82662}; call(G.straight3_3097, undefined, t194832, uint32_t(3)); }); Value wood5_82664 = ({ const Value t194833 = T6_82662; ({ const Value t194834[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t194833, NM(204), SITE(122997), t194834, uint32_t(1)); }); });
(void)({ const Value t194835 = P15_82663; ({ const Value t194836[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood5_82664, Value(Jmax(2.4, (0.3 * num(get(P15_82663, NM(302), SITE(122998))))))}; invoke(t194835, NM(210), SITE(122999), t194836, uint32_t(3)); }); });
(void)({ Value t194837 = get(q2_82661, NM(103), SITE(123000)); Value t194838 = add(get(q2_82661, NM(493), SITE(123001)), Value(0.5)); Value t194839 = get(q2_82661, NM(495), SITE(123002)); f2980(K2_82660, TX(512), t194837, t194838, Value(6.6), t194839, Value(function(w13616, "", 1, {T6_82662}, 2)), undefined, undefined); });
(void)({ const Value t194840 = K2_82660; ({ const Value t194841[] = {TX(13041), Value((num(get(q2_82661, NM(103), SITE(123003))) - 1.2)), get(q2_82661, NM(493), SITE(123004)), made(SHAPE(2037), {Value((-1.0)), ({ const Value t194842 = P15_82663; ({ const Value t194843[] = {Value(2.45)}; invoke(t194842, NM(560), SITE(123005), t194843, uint32_t(1)); }); }), Value((num(get(K2_82660, NM(502), SITE(123006))) * 0.7))})}; invoke(t194840, NM(1152), SITE(123007), t194841, uint32_t(4)); }); });
return undefined;
}
// photo 98444
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82917 = c[0]; Value q2_82918 = c[1]; Value T6_82919 = c[2]; 
(void)({ const Value t195690[] = {K2_82917, q2_82918, made(SHAPE(2043), {({ Value t195693 = listed({TX(186), TX(2169), TX(1504), TX(139)}); element(t195693, double(i32((num(({ const Value t195691 = T6_82919; ({ const Value t195692[] = {Value(1.0)}; invoke(t195691, NM(61), SITE(123538), t195692, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_82918, NM(103), SITE(123539))) - 5.0)), Value(5.0), ({ Value t195696 = listed({TX(7213), TX(2170), TX(13062)}); element(t195696, double(i32((num(({ const Value t195694 = T6_82919; ({ const Value t195695[] = {Value(2.0)}; invoke(t195694, NM(61), SITE(123540), t195695, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3111, undefined, t195690, uint32_t(3)); });
{ double j_82920 = 0.0;
for (; ({ double t195700 = j_82920; (t195700 < (2.0 + double(i32((num(({ const Value t195698 = T6_82919; ({ const Value t195699[] = {Value(3.0)}; invoke(t195698, NM(61), SITE(123541), t195699, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_82920 = (j_82920 + 1.0))) {
(void)({ const Value t195701 = K2_82917; ({ const Value t195702[] = {({ Value t195703 = get(q2_82918, NM(103), SITE(123542)); add(t195703, Value((j_82920 * 1.4))); }), ({ Value t195704 = get(q2_82918, NM(493), SITE(123543)); add(t195704, Value((0.3 * j_82920))); }), ({ Obj* t195705 = object(6); copyInto(t195705, ({ const Value t195706 = K2_82917; ({ const Value t195707[] = {({ Value t195708 = get(q2_82918, NM(495), SITE(123544)); add(t195708, Value(j_82920)); })}; invoke(t195706, NM(631), SITE(123545), t195707, uint32_t(1)); }); })); t195705->put(NM(297), Value((less(({ const Value t195709 = T6_82919; ({ const Value t195710[] = {Value((6.0 + j_82920))}; invoke(t195709, NM(61), SITE(123546), t195710, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t195705->put(NM(469), TX(2172)); t195705->put(NM(361), ((j_82920 == 1.0) ? TX(1413) : TX(500))); t195705->put(NM(84), (truthy(j_82920) ? ({ 0.0; undefined; }) : TX(1075))); t195705->put(NM(370), Value((truthy(j_82920) ? (-1.0) : 1.0))); Value{t195705}; })}; invoke(t195701, NM(505), SITE(123547), t195702, uint32_t(3)); }); });
} }
return undefined;
}
// function 98730
Value w13700(const Call& c) { (void)c;   const Value T6_83108 = c.fn->held_()[0]; const Value K2_83106 = c.fn->held_()[1]; const Value i_83107 = c.fn->held_()[2];   
return f13697(listed({listed({TX(1604), Value((-27.0)), Value(1.0)}), listed({TX(1605), Value((-22.0)), Value(1.0)}), listed({TX(1792), Value(22.0), Value((-1.0))}), listed({TX(1792), Value(25.0), Value((-1.0))}), listed({TX(1792), Value(29.0), Value((-1.0))}), listed({TX(13043), Value(12.0), Value((-1.0))}), listed({TX(13043), Value(14.5), Value((-1.0))}), listed({TX(1791), Value(36.0), Value((-1.0))}), listed({TX(13042), Value((-13.0)), Value(1.0)}), listed({TX(13042), Value((-10.0)), Value(1.0)}), listed({TX(1329), Value(3.0), Value(1.0)}), listed({TX(1331), Value((-38.0)), Value(1.0)})}), T6_83108, K2_83106, i_83107);
}
// function 100081
Value w13821(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_83708 = c.fn->held_()[0]; const Value S44_83705 = c.fn->held_()[1]; const Value P15_83706 = c.fn->held_()[2]; const Value mat5_83707 = c.fn->held_()[3];   
{ double e_83709 = 0.0;
for (; (e_83709 < 5.0); (e_83709 = (e_83709 + 1.0))) {
{
double x_83710 = ((-1.8) + (e_83709 * 0.86)); double n3_83711 = (3.0 + double(i32((num(({ const Value t198078[] = {Value((20.0 + e_83709))}; call(r4_83708, undefined, t198078, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_83712 = ({ Value t198080 = G.PLASTIC_3137; element(t198080, Jmod(double(i32(num(({ double t198079 = (e_83709 * 2.0); add(Value(t198079), get(S44_83705, NM(495), SITE(125132))); }))) & i32(7.0)), 6.0)); });
{ double k_83713 = 0.0;
for (; (k_83713 < n3_83711); (k_83713 = (k_83713 + 1.0))) {
(void)({ const Value t198082 = P15_83706; ({ const Value t198083[] = {listed({listed({Value((x_83710 - 0.3)), Value((k_83713 * 0.16))}), listed({Value((x_83710 - 0.4)), Value(((k_83713 * 0.16) + 0.24))}), listed({Value((x_83710 + 0.4)), Value(((k_83713 * 0.16) + 0.24))}), listed({Value((x_83710 + 0.3)), Value((k_83713 * 0.16))})}), ({ const Value t198084[] = {(truthy(double(i32(k_83713) & i32(1.0))) ? ({ const Value t198085 = q2_83712; ({ const Value t198086[] = {Value(function(w13822, "", 1, {}, 2))}; invoke(t198085, NM(16), SITE(125133), t198086, uint32_t(1)); }); }) : q2_83712)}; call(mat5_83707, undefined, t198084, uint32_t(1)); })}; invoke(t198082, NM(562), SITE(125134), t198083, uint32_t(2)); }); });
} }
}
} }
{ double e_83715 = 0.0;
for (; (e_83715 < 3.0); (e_83715 = (e_83715 + 1.0))) {
{
double x_83716 = (2.4 + (e_83715 * 0.1)); double y_83717 = (e_83715 * 0.44);
(void)({ const Value t198088 = P15_83706; ({ const Value t198089[] = {listed({listed({Value((x_83716 - 0.16)), Value(y_83717)}), listed({Value((x_83716 - 0.17)), Value((y_83717 + 0.34))}), listed({Value((x_83716 - 0.06)), Value((y_83717 + 0.42))}), listed({Value((x_83716 + 0.14)), Value((y_83717 + 0.42))}), listed({Value((x_83716 + 0.17)), Value((y_83717 + 0.34))}), listed({Value((x_83716 + 0.17)), Value(y_83717)})}), ({ const Value t198090[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_83707, undefined, t198090, uint32_t(1)); })}; invoke(t198088, NM(562), SITE(125135), t198089, uint32_t(2)); }); });
}
} }
(void)({ const Value t198091 = P15_83706; ({ const Value t198092[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S44_83705, NM(190), SITE(125136)), Value(1.0)}; invoke(t198091, NM(210), SITE(125137), t198092, uint32_t(3)); }); });
(void)f3049(S44_83705, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_3137, 0.34);
return undefined;
}
// craft 100224
Value w13843(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83784 = c[0]; 
const Value t198332 = S44_83784; needObject(t198332); Value P15_83785 = get(t198332, NM(876), SITE(125292)); Value mat5_83786 = get(t198332, NM(559), SITE(125293)); Value r4_83787 = get(t198332, NM(61), SITE(125294));
(void)({ const Value t198333[] = {S44_83784, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_7674, undefined, t198333, uint32_t(5)); });
(void)({ const Value t198334 = S44_83784; ({ const Value t198335[] = {Value(function(w13844, "", 0, {S44_83784, P15_83785, mat5_83786}, 2))}; invoke(t198334, NM(233), SITE(125295), t198335, uint32_t(1)); }); });
(void)({ const Value t198336[] = {S44_83784, Value(0.5)}; call(G.seller_3152, undefined, t198336, uint32_t(2)); });
(void)({ const Value t198337[] = {S44_83784, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_3153, undefined, t198337, uint32_t(2)); });
(void)({ r4_83787; undefined; });
return undefined;
}
// glow3 100591
Value w13887(const Call& c) { (void)c;     Value K2_83936 = c[0]; Value x_83937 = c[1]; Value y_83938 = c[2]; Value r4_83939 = c[3]; Value col_83940 = c[4]; Value a2_83941 = c[5]; 
if ((less(a2_83941, Value(0.02), 0) || less(r4_83939, Value(1.0), 0))) {
return undefined;
}
const Value t198752 = K2_83936; needObject(t198752); Value c2_83942 = get(t198752, NM(186), SITE(125545)); Value g_83943 = ({ const Value t198753 = c2_83942; ({ const Value t198754[] = {x_83937, y_83938, Value(0.0), x_83937, y_83938, r4_83939}; invoke(t198753, NM(44), SITE(125546), t198754, uint32_t(6)); }); });
(void)({ const Value t198755 = g_83943; ({ const Value t198756[] = {Value(0.0), ({ const Value t198757 = K2_83936; ({ const Value t198758[] = {col_83940, a2_83941}; invoke(t198757, NM(555), SITE(125547), t198758, uint32_t(2)); }); })}; invoke(t198755, NM(45), SITE(125548), t198756, uint32_t(2)); }); });
(void)({ const Value t198759 = g_83943; ({ const Value t198760[] = {Value(0.4), ({ const Value t198761 = K2_83936; ({ const Value t198762[] = {col_83940, Value((num(a2_83941) * 0.34))}; invoke(t198761, NM(555), SITE(125549), t198762, uint32_t(2)); }); })}; invoke(t198759, NM(45), SITE(125550), t198760, uint32_t(2)); }); });
(void)({ const Value t198763 = g_83943; ({ const Value t198764[] = {Value(1.0), ({ const Value t198765 = K2_83936; ({ const Value t198766[] = {col_83940, Value(0.0)}; invoke(t198765, NM(555), SITE(125551), t198766, uint32_t(2)); }); })}; invoke(t198763, NM(45), SITE(125552), t198764, uint32_t(2)); }); });
(void)({ const Value t198767 = g_83943; set(c2_83942, NM(27), t198767, SITE(125553)); t198767; });
(void)({ const Value t198768 = c2_83942; ({ const Value t198769[] = {Value((num(x_83937) - num(r4_83939))), Value((num(y_83938) - num(r4_83939))), Value((num(r4_83939) * 2.0)), Value((num(r4_83939) * 2.0))}; invoke(t198768, NM(46), SITE(125554), t198769, uint32_t(4)); }); });
return undefined;
}
// function 100770
Value w13914(const Call& c) { (void)c;   const Value leafy_84111 = c.fn->held_()[0]; const double x_84127 = num(c.fn->held_()[1]); const double l_84129 = num(c.fn->held_()[2]); Box* y_84132 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value d_84133 = c[0]; 
return ({ const Value t199048 = leafy_84111; ({ const Value t199049[] = {Value(function(w13915, "", 1, {Value(x_84127), Value(l_84129), Value(reinterpret_cast<uint64_t>(y_84132), 0), d_84133}, 2))}; invoke(t199048, NM(73), SITE(125651), t199049, uint32_t(1)); }); });
}
// function 102213
Value w14004(const Call& c) { (void)c;   const Value K2_84728 = c.fn->held_()[0]; const Value i_84729 = c.fn->held_()[1];  Value X_84743 = c[0]; 
return ({ const Value t200771 = get(K2_84728, NM(104), SITE(126715)); ({ const Value t200772[] = {X_84743, Value((num(get(i_84729, NM(493), SITE(126716))) - 2.0))}; invoke(t200771, NM(81), SITE(126717), t200772, uint32_t(2)); }); });
}
// function 103086
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85266 = c[0]; Value i_85267 = c[1]; Value T6_85268 = c[2]; 
Value P15_85269 = ({ const Value t202237[] = {K2_85266, get(T6_85268, NM(477), SITE(127763)), add(({ const Value t202238 = K2_85266; ({ const Value t202239[] = {({ const Value t202240 = get(K2_85266, NM(500), SITE(127764)); ({ const Value t202241[] = {get(i_85267, NM(103), SITE(127765))}; invoke(t202240, NM(42), SITE(127766), t202241, uint32_t(1)); }); }), get(i_85267, NM(493), SITE(127767))}; invoke(t202238, NM(593), SITE(127768), t202239, uint32_t(2)); }); }), Value(1.0)), get(T6_85268, NM(302), SITE(127769)), get(T6_85268, NM(49), SITE(127770))}; call(G.pen5_3174, undefined, t202237, uint32_t(5)); }); Value br_85270 = ({ const Value t202242 = T6_85268; ({ const Value t202243[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t202242, NM(559), SITE(127771), t202243, uint32_t(1)); }); }); Value pale2_85271 = ({ const Value t202244 = T6_85268; ({ const Value t202245[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t202244, NM(559), SITE(127772), t202245, uint32_t(1)); }); }); Value dk_85272 = ({ const Value t202246 = K2_85266; ({ const Value t202247[] = {G.BLACK12_3166, Value(0.55)}; invoke(t202246, NM(555), SITE(127773), t202247, uint32_t(2)); }); }); Value rows6_85273 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t202248 = 0.9; set(get(K2_85266, NM(186), SITE(127774)), NM(290), Value(t202248), SITE(127775)); t202248; });
(void)({ const Value t202249 = P15_85269; ({ const Value t202250[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t202251 = T6_85268; ({ const Value t202252[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t202251, NM(559), SITE(127776), t202252, uint32_t(1)); }); })}; invoke(t202249, NM(562), SITE(127777), t202250, uint32_t(2)); }); });
(void)({ const Value t202253 = P15_85269; ({ const Value t202254[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t202255 = T6_85268; ({ const Value t202256[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t202255, NM(559), SITE(127778), t202256, uint32_t(1)); }); })}; invoke(t202253, NM(476), SITE(127779), t202254, uint32_t(5)); }); });
for (Walk t202257(listed({Value((-16.0)), Value((-12.6))})); t202257.next();) { Value a2_85274 = t202257.now();
(void)({ const Value t202258 = P15_85269; ({ const Value t202259[] = {a2_85274, Value(1.4), Value(1.5), Value(0.45), dk_85272, Value(false)}; invoke(t202258, NM(476), SITE(127780), t202259, uint32_t(6)); }); });
}
(void)({ const Value t202260 = P15_85269; ({ const Value t202261[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_85270}; invoke(t202260, NM(476), SITE(127781), t202261, uint32_t(5)); }); });
(void)({ const Value t202262 = P15_85269; ({ const Value t202263[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_85270}; invoke(t202262, NM(562), SITE(127782), t202263, uint32_t(2)); }); });
(void)({ const Value t202264 = P15_85269; ({ const Value t202265[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_85272}; invoke(t202264, NM(747), SITE(127783), t202265, uint32_t(2)); }); });
(void)({ const Value t202266 = P15_85269; ({ const Value t202267[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_85271, Value(Jmax(1.2, (0.22 * num(get(T6_85268, NM(302), SITE(127784))))))}; invoke(t202266, NM(210), SITE(127785), t202267, uint32_t(3)); }); });
(void)({ const Value t202268 = P15_85269; ({ const Value t202269[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_85271}; invoke(t202268, NM(476), SITE(127786), t202269, uint32_t(5)); }); });
(void)({ const Value t202270 = P15_85269; ({ const Value t202271[] = {({ const Value t202274 = ({ const Value t202272 = rows6_85273; ({ const Value t202273[] = {Value(function(w14061, "", 1, {}, 2))}; invoke(t202272, NM(16), SITE(127787), t202273, uint32_t(1)); }); }); ({ const Value t202275[] = {({ const Value t202276 = rows6_85273; ({ const Value t202277[] = {Value(function(w14062, "", 1, {}, 2))}; invoke(t202276, NM(16), SITE(127788), t202277, uint32_t(1)); }); })}; invoke(t202274, NM(358), SITE(127789), t202275, uint32_t(1)); }); }), ({ const Value t202278 = K2_85266; ({ const Value t202279[] = {G.BLACK12_3166, Value(0.16)}; invoke(t202278, NM(555), SITE(127790), t202279, uint32_t(2)); }); }), Value(0.6)}; invoke(t202270, NM(210), SITE(127791), t202271, uint32_t(3)); }); });
(void)({ const Value t202280 = P15_85269; ({ const Value t202281[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t202282 = T6_85268; ({ const Value t202283[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t202282, NM(559), SITE(127792), t202283, uint32_t(1)); }); })}; invoke(t202280, NM(476), SITE(127793), t202281, uint32_t(5)); }); });
(void)({ const Value t202284 = P15_85269; ({ const Value t202285[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_85272, Value(false)}; invoke(t202284, NM(476), SITE(127794), t202285, uint32_t(6)); }); });
(void)({ const Value t202286 = P15_85269; ({ const Value t202287[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_85272, Value(false)}; invoke(t202286, NM(476), SITE(127795), t202287, uint32_t(6)); }); });
for (Walk t202288(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t202288.next();) { const Value t202289 = listOf(t202288.now()); Value a2_85277 = element(t202289, 0.0); Value b_85278 = element(t202289, 1.0); Value w_85279 = element(t202289, 2.0);
(void)({ const Value t202290 = P15_85269; ({ const Value t202291[] = {({ const Value t202292[] = {Value(double(i32((num(a2_85277) * 10.0)) | i32(0.0))), a2_85277, b_85278, w_85279, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t202292, uint32_t(7)); }), ({ const Value t202293 = T6_85268; ({ const Value t202294[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t202293, NM(559), SITE(127796), t202294, uint32_t(1)); }); }), Value(false)}; invoke(t202290, NM(562), SITE(127797), t202291, uint32_t(3)); }); });
}
{ double e_85280 = 0.0;
for (; (e_85280 < 3.0); (e_85280 = (e_85280 + 1.0))) {
(void)({ const Value t202296[] = {K2_85266, ({ Value t202297 = add(get(i_85267, NM(103), SITE(127798)), Value(14.0)); add(t202297, Value((e_85280 * 2.1))); }), Value(50.6), Value(({ double t202298 = e_85280; (t202298 + double(i32(num(get(i_85267, NM(492), SITE(127799)))) & i32(3.0))); }))}; call(G.scoot_3241, undefined, t202296, uint32_t(4)); });
} }
(void)({ const Value t202299 = K2_85266; ({ const Value t202300[] = {Value((num(get(i_85267, NM(103), SITE(127800))) - 7.6)), Value(50.8), ({ Obj* t202301 = object(3); copyInto(t202301, ({ const Value t202302 = K2_85266; ({ const Value t202303[] = {get(i_85267, NM(492), SITE(127801))}; invoke(t202302, NM(631), SITE(127802), t202303, uint32_t(1)); }); })); t202301->put(NM(84), TX(1075)); t202301->put(NM(370), Value(1.0)); Value{t202301}; })}; invoke(t202299, NM(505), SITE(127803), t202300, uint32_t(3)); }); });
return undefined;
}
// r4 103154
Value f14067(Value n3_85294, Value i_85284) { Globals& G = *now_; 
return ({ const Value t202359[] = {get(i_85284, NM(492), SITE(127839)), n3_85294}; call(G.hash_268, undefined, t202359, uint32_t(2)); });
}
Value w14067(const Call& c) { (void)c; const Value i_85284 = c.fn->held_()[0]; return Value(f14067(c[0], i_85284)); }
// function 104052
Value w14105(const Call& c) { (void)c;     const Value t202940 = listOf(c[0]); Value a2_85519 = element(t202940, 0.0); 
return listed({listed({a2_85519, Value(0.9)}), listed({a2_85519, Value(2.3)})});
}
// function 104096
Value w14108(const Call& c) { (void)c;   const Value a2_85548 = c.fn->held_()[0];  Value __85549 = c[0]; Value e_85550 = c[1]; 
return listed({listed({add(Value((num(a2_85548) - 4.0)), e_85550), Value(0.15)}), listed({add(Value((num(a2_85548) - 4.0)), e_85550), Value(1.0)})});
}
// function 105671
Value w14227(const Call& c) { (void)c;   const Value a2_86438 = c.fn->held_()[0]; const double d_86444 = num(c.fn->held_()[1]);  Value __86445 = c[0]; Value e_86446 = c[1]; 
return listed({add(a2_86438, Value((d_86444 * f14225(((num(e_86446) * 100.0) / 12.0))))), Value(((num(e_86446) * 100.0) / 12.0))});
}
// function 105968
Value w14257(const Call& c) { (void)c;   const Value r4_86670 = c.fn->held_()[0]; Box* e_86673 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_86675 = c[0]; 
return ({ const Value t206267[] = {add(a2_86675, Value((num(e_86673->v) * 7.0)))}; call(r4_86670, undefined, t206267, uint32_t(1)); });
}
// snowline 107387
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value d_87201 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t207533[] = {Value(std::fabs((Jmod(num(add(d_87201, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t207533, uint32_t(3)); })))));
}
// shrimpers 110129
Value w14584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88088 = c[0]; Value i_88089 = c[1]; Value T6_88090 = c[2]; 
const Value t209727 = K2_88088; needObject(t209727); Value time_88091 = get(t209727, NM(502), SITE(132099));
{ double j_88092 = 0.0;
for (; (j_88092 < 3.0); (j_88092 = (j_88092 + 1.0))) {
{
double z_88093 = ({ Value t209729 = get(i_88089, NM(493), SITE(132100)); (num(t209729) * (1.0 + (0.14 * j_88092))); }); Value P15_88094 = ({ const Value t209730[] = {K2_88088, i_88089, T6_88090, Value(z_88093), ({ const Value t209731 = K2_88088; ({ const Value t209732[] = {Value(({ double t209735 = (num(({ Value t209733 = get(i_88089, NM(103), SITE(132101)); add(t209733, Value((j_88092 * 34.0))); })) - 30.0); (t209735 + (6.0 * std::sin(({ double t209734 = (num(time_88091) * 0.03); (t209734 + j_88092); })))); })), Value(z_88093)}; invoke(t209731, NM(592), SITE(132102), t209732, uint32_t(2)); }); })}; call(G.float_3423, undefined, t209730, uint32_t(5)); }); double b_88095 = (0.2 * std::sin(({ double t209736 = (num(time_88091) * 0.8); (t209736 + (j_88092 * 2.0)); })));
Value Q6_88096 = ({ const Value t209737[] = {K2_88088, ({ const Value t209738 = P15_88094; ({ const Value t209739[] = {Value(0.0)}; invoke(t209738, NM(477), SITE(132103), t209739, uint32_t(1)); }); }), ({ const Value t209740 = P15_88094; ({ const Value t209741[] = {Value(b_88095)}; invoke(t209740, NM(560), SITE(132104), t209741, uint32_t(1)); }); }), get(P15_88094, NM(302), SITE(132105)), get(P15_88094, NM(190), SITE(132106))}; call(G.pen5_3174, undefined, t209737, uint32_t(5)); });
(void)({ const Value t209742 = Q6_88096; ({ const Value t209743[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t209744 = T6_88090; ({ const Value t209745[] = {({ Value t209746 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t209746, j_88092); })}; invoke(t209744, NM(559), SITE(132107), t209745, uint32_t(1)); }); })}; invoke(t209742, NM(747), SITE(132108), t209743, uint32_t(2)); }); });
(void)({ const Value t209747 = Q6_88096; ({ const Value t209748[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t209749 = T6_88090; ({ const Value t209750[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t209749, NM(559), SITE(132109), t209750, uint32_t(1)); }); })}; invoke(t209747, NM(476), SITE(132110), t209748, uint32_t(5)); }); });
(void)({ const Value t209751 = Q6_88096; ({ const Value t209752[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t209753[] = {K2_88088, ({ const Value t209754 = T6_88090; ({ const Value t209755[] = {Value(j_88092)}; invoke(t209754, NM(61), SITE(132111), t209755, uint32_t(1)); }); })}; call(G.pane7_3173, undefined, t209753, uint32_t(2)); }), Value(false)}; invoke(t209751, NM(476), SITE(132112), t209752, uint32_t(6)); }); });
(void)({ const Value t209756 = Q6_88096; ({ const Value t209757[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t209758 = K2_88088; ({ const Value t209759[] = {get(K2_88088, NM(49), SITE(132113)), Value(0.75)}; invoke(t209758, NM(555), SITE(132114), t209759, uint32_t(2)); }); }), Value(0.9)}; invoke(t209756, NM(210), SITE(132115), t209757, uint32_t(3)); }); });
(void)({ const Value t209760 = Q6_88096; ({ const Value t209761[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t209762 = T6_88090; ({ const Value t209763[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t209762, NM(559), SITE(132116), t209763, uint32_t(1)); }); }), Value(false)}; invoke(t209760, NM(562), SITE(132117), t209761, uint32_t(3)); }); });
(void)({ const Value t209764[] = {K2_88088, Q6_88096, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209764, uint32_t(4)); });
}
} }
return undefined;
}
// S15 111444
Value w14700(const Call& c) { (void)c;     Value w_88903 = c[0]; Value d_88904 = c[1]; Value h4_88905 = c[2]; Value at19_88906 = c[3]; Value m3_88907 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_88903, d_88904, h4_88905}), at19_88906, m3_88907});
}
// function 113196
Value w14824(const Call& c) { (void)c;   const Value x_89765 = c.fn->held_()[0];  Value __89766 = c[0]; Value e_89767 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_89767)) & i32(1.0))) ? add(Value((-12.0)), x_89765) : Value((num(x_89765) - 4.0))), Value((11.0 + (num(e_89767) * 9.0)))}), listed({Value((truthy(double(i32(num(e_89767)) & i32(1.0))) ? (num(x_89765) - 4.0) : (num(x_89765) - 12.0))), Value((20.0 + (num(e_89767) * 9.0)))})});
}
// species 114224
Value w14934(const Call& c) { (void)c;     Value r4_90311 = c[0]; 
return (less(r4_90311, Value(0.36), 0) ? listed({TX(2239), Value(6.0), Value(11.0)}) : (less(r4_90311, Value(0.7), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90311, Value(0.86), 0) ? listed({TX(2283), Value(2.0), Value(4.0)}) : listed({TX(2247), Value(5.0), Value(8.0)}))));
}
// function 114268
Value w14938(const Call& c) { Globals& G = *now_; (void)c;     Value e_90315 = c[0]; 
return ({ const Value t216423 = ({ const Value t216422[] = {e_90315}; call(G.day15_3559, undefined, t216422, uint32_t(1)); }); !truthy(t216423) ? t216423 : Value(less(get(get(e_90315, NM(501), SITE(135987)), NM(490), SITE(135988)), Value(14.0), 1)); });
}
// airAt 115338
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value w_90486 = c[0]; Value s2_90487 = c[1]; 
return Value(!!truthy(({ const Value t216652[] = {w_90486, s2_90487}; call(G.roofOver_3609, undefined, t216652, uint32_t(2)); })));
}
// levelled 115368
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value w_90521 = c[0]; Value X_90522 = c[1]; Value z_90523 = c[2]; 
double q2_90524 = 0.0;
for (Walk t216706(listed({X_90522, Value((num(X_90522) - 1200.0)), add(X_90522, Value(1200.0))})); t216706.next();) { Value s2_90525 = t216706.now();
{
Value d_90526 = get(({ const Value t216707[] = {w_90521, s2_90525}; call(G.chapter_3605, undefined, t216707, uint32_t(2)); }), NM(1060), SITE(136245));
if (truthy(d_90526)) {
(void)(q2_90524 = ({ double t216710 = q2_90524; Jmax(t216710, (1.0 - num(({ const Value t216708[] = {Value(({ double t216709 = (num(X_90522) - num(get(d_90526, NM(331), SITE(136246)))); Jhypot(t216709, (num(z_90523) - num(get(d_90526, NM(1745), SITE(136247))))); })), add(get(d_90526, NM(329), SITE(136248)), Value(10.0)), add(get(d_90526, NM(329), SITE(136249)), Value(260.0))}; call(G.ease_267, undefined, t216708, uint32_t(3)); })))); }));
}
}
}
return Value(q2_90524);
}
// ball3 116295
Value w15131(const Call& c) { (void)c;     Value E2_91116 = c[0]; Value x_91117 = c[1]; Value y_91118 = c[2]; Value t217919 = c[3]; if (t217919.undef()) t217919 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_91119 = t217919; Value t217920 = c[4]; if (t217920.undef()) t217920 = Value(0.11); Value R6_91120 = t217920; 
return ({ const Value t217921 = get(E2_91116, NM(876), SITE(136779)); ({ const Value t217922[] = {x_91117, y_91118, R6_91120, ({ const Value t217923 = E2_91116; ({ const Value t217924[] = {q2_91119}; invoke(t217923, NM(178), SITE(136780), t217924, uint32_t(1)); }); }), Value(true)}; invoke(t217921, NM(349), SITE(136781), t217922, uint32_t(5)); }); });
}
// lampPost 117187
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91371 = c[0]; Value X_91372 = c[1]; Value z_91373 = c[2]; Value o_91374 = c[3]; 
const Value t218506 = K2_91371; needObject(t218506); Value c2_91375 = get(t218506, NM(186), SITE(137207)); Value f3_91376 = get(t218506, NM(116), SITE(137208)); Value dz_91377 = get(t218506, NM(587), SITE(137209)); Value L5_91378 = get(t218506, NM(207), SITE(137210)); double m3_91379 = (num(f3_91376) / num(add(z_91373, dz_91377))); Value x_91380 = ({ const Value t218507 = K2_91371; ({ const Value t218508[] = {X_91372, z_91373}; invoke(t218507, NM(592), SITE(137211), t218508, uint32_t(2)); }); }); Value y_91381 = ({ const Value t218509 = K2_91371; ({ const Value t218510[] = {({ const Value t218511 = get(K2_91371, NM(500), SITE(137212)); ({ const Value t218512[] = {X_91372}; invoke(t218511, NM(42), SITE(137213), t218512, uint32_t(1)); }); }), z_91373}; invoke(t218509, NM(593), SITE(137214), t218510, uint32_t(2)); }); }); Value n3_91382 = ({ const Value t218513[] = {Value((num(get(L5_91378, NM(65), SITE(137215))) * 1.1))}; call(G.clamp4_264, undefined, t218513, uint32_t(1)); }); Value st6_91383 = ({ const Value t218514 = K2_91371; ({ const Value t218515[] = {({ const Value t218516 = K2_91371; ({ const Value t218517[] = {({ const Value t218518 = L5_91378; ({ const Value t218519[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t218518, NM(193), SITE(137216), t218519, uint32_t(1)); }); }), get(L5_91378, NM(104), SITE(137217)), Value(0.2)}; invoke(t218516, NM(556), SITE(137218), t218517, uint32_t(3)); }); })}; invoke(t218514, NM(555), SITE(137219), t218515, uint32_t(1)); }); });
if ((less(x_91380, Value((num(get(get(K2_91371, NM(476), SITE(137220)), NM(7), SITE(137221))) - 90.0)), 0) || less(x_91380, add(get(K2_91371, NM(595), SITE(137222)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t218520 = st6_91383; set(c2_91375, NM(289), t218520, SITE(137223)); t218520; });
(void)({ const double t218521 = Jmax(1.2, (0.14 * m3_91379)); set(c2_91375, NM(290), Value(t218521), SITE(137224)); t218521; });
(void)({ const Value t218522 = c2_91375; invoke(t218522, NM(119), SITE(137225), nullptr, uint32_t(0)); });
(void)({ const Value t218523 = c2_91375; ({ const Value t218524[] = {x_91380, y_91381}; invoke(t218523, NM(326), SITE(137226), t218524, uint32_t(2)); }); });
(void)({ const Value t218525 = c2_91375; ({ const Value t218526[] = {x_91380, Value((num(y_91381) - (5.4 * m3_91379)))}; invoke(t218525, NM(276), SITE(137227), t218526, uint32_t(2)); }); });
(void)({ const Value t218527 = c2_91375; ({ const Value t218528[] = {x_91380, Value((num(y_91381) - (6.6 * m3_91379))), add(x_91380, Value((1.7 * m3_91379))), Value((num(y_91381) - (6.6 * m3_91379)))}; invoke(t218527, NM(327), SITE(137228), t218528, uint32_t(4)); }); });
(void)({ const Value t218529 = c2_91375; invoke(t218529, NM(291), SITE(137229), nullptr, uint32_t(0)); });
(void)({ const Value t218536 = ({ const Value t218530 = K2_91371; ({ const Value t218531[] = {({ const Value t218532 = K2_91371; ({ const Value t218533[] = {({ const Value t218534 = L5_91378; ({ const Value t218535[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t218534, NM(193), SITE(137230), t218535, uint32_t(1)); }); }), get(o_91374, NM(178), SITE(137231)), Value((0.3 + (0.7 * num(n3_91382))))}; invoke(t218532, NM(556), SITE(137232), t218533, uint32_t(3)); }); })}; invoke(t218530, NM(555), SITE(137233), t218531, uint32_t(1)); }); }); set(c2_91375, NM(27), t218536, SITE(137234)); t218536; });
(void)({ const Value t218537 = c2_91375; ({ const Value t218538[] = {add(x_91380, Value((0.5 * m3_91379))), Value((num(y_91381) - (6.7 * m3_91379))), Value((1.5 * m3_91379)), Value(Jmax(1.6, (0.18 * m3_91379)))}; invoke(t218537, NM(46), SITE(137235), t218538, uint32_t(4)); }); });
if (less(n3_91382, Value(0.02), 1)) {
{
(void)({ const Value t218539[] = {K2_91371, add(x_91380, Value((1.2 * m3_91379))), Value((num(y_91381) - (6.5 * m3_91379))), Value((4.2 * m3_91379)), get(o_91374, NM(178), SITE(137236)), Value((0.6 * num(n3_91382)))}; call(G.glow3_3175, undefined, t218539, uint32_t(6)); });
(void)({ const Value t218540 = c2_91375; invoke(t218540, NM(35), SITE(137237), nullptr, uint32_t(0)); });
(void)({ const Value t218541 = c2_91375; ({ const Value t218542[] = {Value(0.0), y_91381}; invoke(t218541, NM(187), SITE(137238), t218542, uint32_t(2)); }); });
(void)({ const Value t218543 = c2_91375; ({ const Value t218544[] = {Value(1.0), Value(0.2)}; invoke(t218543, NM(188), SITE(137239), t218544, uint32_t(2)); }); });
(void)({ const Value t218545 = c2_91375; ({ const Value t218546[] = {Value(0.0), Value((-num(y_91381)))}; invoke(t218545, NM(187), SITE(137240), t218546, uint32_t(2)); }); });
(void)({ const Value t218547[] = {K2_91371, add(x_91380, Value((1.2 * m3_91379))), y_91381, Value((8.0 * m3_91379)), get(o_91374, NM(178), SITE(137241)), Value((0.34 * num(n3_91382)))}; call(G.glow3_3175, undefined, t218547, uint32_t(6)); });
(void)({ const Value t218548 = c2_91375; invoke(t218548, NM(40), SITE(137242), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// a 117464
Value w15224(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// lockFolk 119538
Value w15298(const Call& c) { (void)c;     Value q2_91665 = c[0]; 
Value l_91666 = Value(array());
{ Box* i_91667 = box(Value(0.0));
for (bool t219106 = false;; t219106 = true) { if (t219106) { i_91667 = box(i_91667->v); (i_91667->v = Value((num(i_91667->v) + 1.0)));
 } if (!({ Value t219107 = i_91667->v; less(t219107, get(q2_91665, NM(1711), SITE(137541)), 0); })) break;
(void)({ const Value t219108 = f3664(q2_91665, num(i_91667->v)); ({ const Value t219109[] = {Value(function(w15299, "", 2, {l_91666, Value(reinterpret_cast<uint64_t>(i_91667), 0)}, 2))}; invoke(t219108, NM(21), SITE(137542), t219109, uint32_t(1)); }); });
} }
return l_91666;
}
// function 119632
Value w15311(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91688 = c.fn->held_()[0]; const Value L5_91692 = c.fn->held_()[1]; const Value c2_91691 = c.fn->held_()[2]; const Value X_91694 = c.fn->held_()[3]; const double R6_91696 = num(c.fn->held_()[4]); const Value y_91698 = c.fn->held_()[5]; const double H7_91697 = num(c.fn->held_()[6]);  Value d_91723 = c[0]; Value share9_91724 = c[1]; 
(void)({ const Value t219220 = ({ const Value t219218 = K2_91688; ({ const Value t219219[] = {G.WHITE22_3785, Value(((0.7 * num(get(L5_91692, NM(585), SITE(137614)))) * num(share9_91724)))}; invoke(t219218, NM(555), SITE(137615), t219219, uint32_t(2)); }); }); set(c2_91691, NM(289), t219220, SITE(137616)); t219220; });
(void)({ const double t219221 = 2.0; set(c2_91691, NM(290), Value(t219221), SITE(137617)); t219221; });
(void)({ const Value t219222 = c2_91691; invoke(t219222, NM(119), SITE(137618), nullptr, uint32_t(0)); });
double a0_91725 = (less(d_91723, Value(0.0), 1) ? 0.5 : 2.2);
{ double e_91726 = 0.0;
for (; (e_91726 <= 8.0); (e_91726 = (e_91726 + 1.0))) {
{
double u_91727 = (a0_91725 + ((e_91726 / 8.0) * 0.45));
(void)({ const Value t219224 = c2_91691; ({ const Value t219225[] = {add(X_91694, Value(((std::cos(u_91727) * R6_91696) * 0.93))), Value((num(y_91698) - ((Jpow(std::sin(u_91727), 0.86) * H7_91697) * 0.93)))}; invoke(t219224, NM(276), SITE(137619), t219225, uint32_t(2)); }); });
}
} }
(void)({ const Value t219226 = c2_91691; invoke(t219226, NM(291), SITE(137620), nullptr, uint32_t(0)); });
return undefined;
}
// function 120224
Value w15349(const Call& c) { (void)c;   const double y_92030 = num(c.fn->held_()[0]);  Value __92033 = c[0]; Value e_92034 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_92034) * 2.0))), Value((y_92030 + (truthy(double(i32(num(e_92034)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_92034) * 2.0))), Value((y_92030 + (truthy(double(i32(num(e_92034)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// function 123320
Value w15583(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93262 = c.fn->held_()[0]; const Value P15_93263 = c.fn->held_()[1]; const Value G22_93266 = c.fn->held_()[2]; const double n3_93268 = num(c.fn->held_()[3]); const Value X_93267 = c.fn->held_()[4]; const Value r4_93264 = c.fn->held_()[5];   
return ({ const Value t222766[] = {K2_93262, P15_93263, Value(0.0), Value((num(G22_93266) * 0.48)), Value((n3_93268 + 1.0)), X_93267, made(SHAPE(2207), {Value((7.0 + double(i32((num(({ const Value t222767[] = {Value(3.0)}; call(r4_93264, undefined, t222767, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3982, undefined, t222766, uint32_t(7)); });
}
// quarter 123322
Value w15585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93269 = c[0]; Value P15_93270 = c[1]; Value r4_93271 = c[2]; Value i_93272 = c[3]; Value G22_93273 = c[4]; Value X_93274 = c[5]; 
Value u_93275 = ({ const Value t222770[] = {Value(1.0)}; call(r4_93271, undefined, t222770, uint32_t(1)); }); double n3_93276 = ((std::fabs(num(i_93272)) * 4.0) + 3.0);
if (less(u_93275, Value(0.07), 0)) {
{
(void)({ const Value t222771[] = {K2_93269, P15_93270, r4_93271, i_93272, G22_93273, X_93274}; call(G.cornershrineOr_3988, undefined, t222771, uint32_t(6)); });
return undefined;
}
}
if (less(u_93275, Value(0.62), 0)) {
{
(void)({ const Value t222772[] = {K2_93269, P15_93270, Value(0.0), Value((num(G22_93273) * 0.5)), Value(n3_93276), X_93274}; call(G.oldshop_3985, undefined, t222772, uint32_t(6)); });
(void)({ const Value t222773[] = {K2_93269, P15_93270, Value((num(G22_93273) * 0.5)), Value((num(G22_93273) * 0.5)), Value((n3_93276 + 1.0)), X_93274}; call(G.oldshop_3985, undefined, t222773, uint32_t(6)); });
}
} else {
if (less(u_93275, Value(0.82), 0)) {
{
(void)({ const Value t222774[] = {K2_93269, P15_93270, Value(0.0), Value((num(G22_93273) * 0.46)), Value(n3_93276), X_93274, made(SHAPE(2208), {Value((2.0 + double(i32((num(({ const Value t222775[] = {Value(2.0)}; call(r4_93271, undefined, t222775, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t222776[] = {Value(3.0)}; call(r4_93271, undefined, t222776, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3982, undefined, t222774, uint32_t(7)); });
(void)({ const Value t222777[] = {K2_93269, P15_93270, Value((num(G22_93273) * 0.46)), Value((num(G22_93273) * 0.54)), Value((n3_93276 + 1.0)), X_93274}; call(G.oldshop_3985, undefined, t222777, uint32_t(6)); });
}
} else {
(void)({ const Value t222778[] = {K2_93269, P15_93270, Value(0.0), G22_93273, Value(n3_93276), X_93274, Value((4.0 + double(i32((num(({ const Value t222779[] = {Value(4.0)}; call(r4_93271, undefined, t222779, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222778, uint32_t(7)); });
}
}
return undefined;
}
// at10 124151
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93399 = c[0]; Value T6_93400 = c[1]; 
(void)({ const double t222977 = 0.9; set(get(K2_93399, NM(186), SITE(139666)), NM(290), Value(t222977), SITE(139667)); t222977; });
return ({ const Value t222978[] = {K2_93399, get(T6_93400, NM(477), SITE(139668)), add(get(T6_93400, NM(8), SITE(139669)), Value(1.0)), get(T6_93400, NM(302), SITE(139670)), get(T6_93400, NM(49), SITE(139671))}; call(G.pen6_3895, undefined, t222978, uint32_t(5)); });
}
// greenhouses 124988
Value w15641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93604 = c[0]; Value i_93605 = c[1]; Value T6_93606 = c[2]; 
Value P15_93607 = ({ const Value t223447[] = {K2_93604, T6_93606}; call(G.at10_4012, undefined, t223447, uint32_t(2)); }); Value f3_93608 = ({ const Value t223448[] = {K2_93604}; call(G.near6_3171, undefined, t223448, uint32_t(1)); }); double n3_93609 = (4.0 + double(i32((num(({ const Value t223449 = T6_93606; ({ const Value t223450[] = {Value(1.0)}; invoke(t223449, NM(61), SITE(139939), t223450, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_93610 = 0.0;
for (; (e_93610 < n3_93609); (e_93610 = (e_93610 + 1.0))) {
{
double a2_93611 = ((e_93610 - (n3_93609 / 2.0)) * 7.4); double on14_93612 = ({ Value t223455 = ({ const Value t223452[] = {K2_93604}; call(G.eve3_3904, undefined, t223452, uint32_t(1)); }); (num(t223455) * (less(({ const Value t223453 = T6_93606; ({ const Value t223454[] = {Value((10.0 + e_93610))}; invoke(t223453, NM(61), SITE(139940), t223454, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t223456 = P15_93607; ({ const Value t223457[] = {listed({listed({Value(a2_93611), Value(0.0)}), listed({Value(a2_93611), Value(2.0), Value((a2_93611 + 0.8)), Value(2.8)}), listed({Value((a2_93611 + 3.3)), Value(4.6), Value((a2_93611 + 5.8)), Value(2.8)}), listed({Value((a2_93611 + 6.6)), Value(2.0), Value((a2_93611 + 6.6)), Value(0.0)})}), ({ const Value t223458 = K2_93604; ({ const Value t223459[] = {({ const Value t223460 = K2_93604; ({ const Value t223461[] = {({ const Value t223462 = K2_93604; ({ const Value t223463[] = {({ const Value t223464 = get(K2_93604, NM(207), SITE(139941)); ({ const Value t223465[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t223464, NM(193), SITE(139942), t223465, uint32_t(1)); }); }), get(get(K2_93604, NM(207), SITE(139943)), NM(579), SITE(139944)), Value(0.3)}; invoke(t223462, NM(556), SITE(139945), t223463, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on14_93612)}; invoke(t223460, NM(556), SITE(139946), t223461, uint32_t(3)); }); }), Value(0.92)}; invoke(t223458, NM(555), SITE(139947), t223459, uint32_t(2)); }); })}; invoke(t223456, NM(747), SITE(139948), t223457, uint32_t(2)); }); });
(void)({ const Value t223466 = P15_93607; ({ const Value t223467[] = {listed({listed({listed({Value((a2_93611 + 3.3)), Value(0.0)}), listed({Value((a2_93611 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_93611 + 0.4)), Value(2.0)}), listed({Value((a2_93611 + 6.2)), Value(2.0)})})}), ({ const Value t223468[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_93608, undefined, t223468, uint32_t(1)); }), Value(0.8)}; invoke(t223466, NM(210), SITE(139949), t223467, uint32_t(3)); }); });
(void)({ const Value t223469 = P15_93607; ({ const Value t223470[] = {Value((a2_93611 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t223471[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_93608, undefined, t223471, uint32_t(1)); })}; invoke(t223469, NM(476), SITE(139950), t223470, uint32_t(5)); }); });
}
} }
(void)f3966(K2_93604, P15_93607, (((-n3_93609) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(13688), undefined);
(void)f3966(K2_93604, P15_93607, (((-n3_93609) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(13689), undefined);
return undefined;
}
// one11 126447
Value f15777(Value X_94566, Value d_94567, Value u_94568, Value K2_94561, Value q2_94562, bool still13_94564, Value T6_94563) { Globals& G = *now_; 
(void)({ Value t226244 = get(q2_94562, NM(493), SITE(141404)); Value t226245 = get(q2_94562, NM(495), SITE(141405)); f4010(K2_94561, X_94566, t226244, t226245, made(SHAPE(2223), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_94567, (still13_94564 ? ({ 0.0; undefined; }) : ({ const Value t226243[] = {u_94568}; call(G.step3_4056, undefined, t226243, uint32_t(1)); })), made(SHAPE(246), {Value(2.0), TX(13758), TX(1389)})})); });
Value P15_94569 = ({ const Value t226246[] = {K2_94561, ({ const Value t226247 = K2_94561; ({ const Value t226248[] = {X_94566, get(q2_94562, NM(493), SITE(141406))}; invoke(t226247, NM(592), SITE(141407), t226248, uint32_t(2)); }); }), ({ const Value t226249 = K2_94561; ({ const Value t226250[] = {({ const Value t226251 = get(K2_94561, NM(500), SITE(141408)); ({ const Value t226252[] = {X_94566}; invoke(t226251, NM(42), SITE(141409), t226252, uint32_t(1)); }); }), get(q2_94562, NM(493), SITE(141410))}; invoke(t226249, NM(593), SITE(141411), t226250, uint32_t(2)); }); }), get(T6_94563, NM(302), SITE(141412)), get(T6_94563, NM(190), SITE(141413)), d_94567}; call(G.pen6_3895, undefined, t226246, uint32_t(6)); });
(void)({ const Value t226253 = P15_94569; ({ const Value t226254[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t226256 = ({ const Value t226255[] = {K2_94561}; call(G.near6_3171, undefined, t226255, uint32_t(1)); }); ({ const Value t226257[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t226256, undefined, t226257, uint32_t(1)); }); })}; invoke(t226253, NM(562), SITE(141414), t226254, uint32_t(2)); }); });
if (still13_94564) {
(void)({ const Value t226258 = P15_94569; ({ const Value t226259[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t226261 = ({ const Value t226260[] = {K2_94561}; call(G.near6_3171, undefined, t226260, uint32_t(1)); }); ({ const Value t226262[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t226261, undefined, t226262, uint32_t(1)); }); }), Value(false)}; invoke(t226258, NM(349), SITE(141415), t226259, uint32_t(5)); }); });
}
return undefined;
}
Value w15777(const Call& c) { (void)c; const Value K2_94561 = c.fn->held_()[0]; const Value q2_94562 = c.fn->held_()[1]; const bool still13_94564 = truthy(c.fn->held_()[2]); const Value T6_94563 = c.fn->held_()[3]; return Value(f15777(c[0], c[1], c[2], K2_94561, q2_94562, still13_94564, T6_94563)); }
// steamvent 126994
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94981 = c[0]; Value q2_94982 = c[1]; Value T6_94983 = c[2]; 
Value P15_94984 = ({ const Value t227464[] = {K2_94981, T6_94983}; call(G.at11_4051, undefined, t227464, uint32_t(2)); }); Value f3_94985 = ({ const Value t227465[] = {K2_94981}; call(G.near6_3171, undefined, t227465, uint32_t(1)); });
(void)({ const Value t227466 = T6_94983; ({ const Value t227467[] = {get(T6_94983, NM(7), SITE(142100)), get(T6_94983, NM(8), SITE(142101)), Value(0.8)}; invoke(t227466, NM(239), SITE(142102), t227467, uint32_t(3)); }); });
(void)({ const Value t227468 = P15_94984; ({ const Value t227469[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t227470[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_94985, undefined, t227470, uint32_t(1)); })}; invoke(t227468, NM(476), SITE(142103), t227469, uint32_t(5)); }); });
(void)({ const Value t227471 = P15_94984; ({ const Value t227472[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t227473[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_94985, undefined, t227473, uint32_t(1)); }), Value(2.2)}; invoke(t227471, NM(210), SITE(142104), t227472, uint32_t(3)); }); });
{ double e_94986 = 0.0;
for (; (e_94986 < 3.0); (e_94986 = (e_94986 + 1.0))) {
(void)({ const Value t227475 = P15_94984; ({ const Value t227476[] = {Value(((-0.6) + (e_94986 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t227477[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_94985, undefined, t227477, uint32_t(1)); }), Value(false)}; invoke(t227475, NM(476), SITE(142105), t227476, uint32_t(6)); }); });
} }
(void)({ const Value t227478[] = {K2_94981, P15_94984, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_94982, NM(495), SITE(142106))}; call(G.steam_3953, undefined, t227478, uint32_t(8)); });
return undefined;
}
// lark 127207
Value w15857(const Call& c) { Globals& G = *now_; (void)c;     Value i_95072 = c[0]; Value T6_95073 = c[1]; 
bool on14_95074 = equal(({ const Value t227705[] = {TX(560), i_95072}; call(G.kindOf2_1303, undefined, t227705, uint32_t(2)); }), TX(561));
if (on14_95074) {
(void)({ const Value t227706 = G.LARK_1276; set(T6_95073, NM(1079), t227706, SITE(142230)); t227706; });
}
return Value(on14_95074);
}
// f3 128453
Value f15949(Value F6_95422, Value X_95423, Value q3_95424) { Globals& G = *now_; 
return ({ Value t228452 = element(F6_95422, get(q3_95424, NM(495), SITE(142631))); add(t228452, Value(({ Value t228451 = get(q3_95424, NM(125), SITE(142632)); (num(t228451) * num(({ Value t228450 = element(X_95423, get(q3_95424, NM(495), SITE(142633))); add(t228450, Value(({ double t228449 = ({ Value t228448 = get(q3_95424, NM(125), SITE(142634)); (num(t228448) * ({ Value t228447 = element(X_95423, add(get(q3_95424, NM(495), SITE(142635)), Value(1.0))); (num(t228447) - num(element(X_95423, get(q3_95424, NM(495), SITE(142636))))); })); }); (t228449 / (2.0 * G.STEP9_4130)); }))); }))); }))); });
}
// pick 128763
Value w15994(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_95574 = c.fn->held_()[0]; const double TW_95569 = num(c.fn->held_()[1]); const double TH2_95570 = num(c.fn->held_()[2]); const double X0_95585 = num(c.fn->held_()[3]); const double sx_95587 = num(c.fn->held_()[4]); const double Y1_95586 = num(c.fn->held_()[5]); const double sy_95588 = num(c.fn->held_()[6]); Box* tone3_95554 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_95647 = c[0]; Value y_95648 = c[1]; 
Value d_95649 = get(({ const Value t228764 = self; Value t228763 = get(t228764, NM(1041), SITE(142899)); if (!truthy(t228763)) { t228763 = ({ const Value t228765 = out10_95574; ({ const Value t228766[] = {Value(0.0), Value(0.0), Value(TW_95569), Value(TH2_95570)}; invoke(t228765, NM(242), SITE(142901), t228766, uint32_t(4)); }); }); set(t228764, NM(1041), t228763, SITE(142900)); } t228763; }), NM(235), SITE(142902)); Value x02_95650 = ({ const Value t228767[] = {Value((Jround(((num(x_95647) - X0_95585) * sx_95587)) - 1.0)), Value(0.0), Value((TW_95569 - 3.0))}; call(G.clamp4_264, undefined, t228767, uint32_t(3)); }); Value y02_95651 = ({ const Value t228768[] = {Value((Jround(((Y1_95586 - num(y_95648)) * sy_95588)) - 1.0)), Value(0.0), Value((TH2_95570 - 3.0))}; call(G.clamp4_264, undefined, t228768, uint32_t(3)); });
Value a2_95652 = Value(0.0); double r4_95653 = 0.0; double g_95654 = 0.0; double b_95655 = 0.0;
{ double e_95656 = 0.0;
for (; (e_95656 < 9.0); (e_95656 = (e_95656 + 1.0))) {
{
double i_95657 = (num(({ Value t228770 = add(Value((num(add(y02_95651, Value(double(i32((e_95656 / 3.0)) | i32(0.0))))) * TW_95569)), x02_95650); add(t228770, Value(Jmod(e_95656, 3.0))); })) * 4.0); Value k2_95658 = element(d_95649, (i_95657 + 3.0));
(void)(a2_95652 = add(a2_95652, k2_95658));
(void)(r4_95653 = ({ double t228771 = r4_95653; (t228771 + (num(element(d_95649, i_95657)) * num(k2_95658))); }));
(void)(g_95654 = ({ double t228772 = g_95654; (t228772 + (num(element(d_95649, (i_95657 + 1.0))) * num(k2_95658))); }));
(void)(b_95655 = ({ double t228773 = b_95655; (t228773 + (num(element(d_95649, (i_95657 + 2.0))) * num(k2_95658))); }));
}
} }
return (truthy(a2_95652) ? listed({Value(({ double t228774 = r4_95653; (t228774 / num(a2_95652)); })), Value(({ double t228775 = g_95654; (t228775 / num(a2_95652)); })), Value(({ double t228776 = b_95655; (t228776 / num(a2_95652)); }))}) : get(tone3_95554->v, NM(1104), SITE(142903)));
}
// COVER 129091
Value w16030(const Call& c) { (void)c;     Value R6_95776 = c[0]; 
return Value((truthy(get(R6_95776, NM(487), SITE(143116))) ? 0.1 : (({ Value t228987 = get(R6_95776, NM(1109), SITE(143115)); !equal(t228987, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R6_95776, NM(1109), SITE(143109))))) : (less(get(R6_95776, NM(1106), SITE(143114)), Value(0.5), 1) ? 1.0 : (truthy(get(R6_95776, NM(1534), SITE(143113))) ? 0.85 : (truthy(get(R6_95776, NM(1671), SITE(143112))) ? 0.8 : (truthy(({ const Value t228986 = get(R6_95776, NM(1680), SITE(143110)); truthy(t228986) ? t228986 : get(R6_95776, NM(1668), SITE(143111)); })) ? 0.5 : 0.65)))))));
}
// mid4 130515
Value w16075(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95923 = c[0]; Value b_95924 = c[1]; Value t_95925 = c[2]; 
return listed({({ const Value t229177[] = {element(a2_95923, 0.0), element(b_95924, 0.0), t_95925}; call(G.mix3_265, undefined, t229177, uint32_t(3)); }), ({ const Value t229178[] = {element(a2_95923, 1.0), element(b_95924, 1.0), t_95925}; call(G.mix3_265, undefined, t229178, uint32_t(3)); }), ({ const Value t229179[] = {element(a2_95923, 2.0), element(b_95924, 2.0), t_95925}; call(G.mix3_265, undefined, t229179, uint32_t(3)); })});
}
// lodge 130739
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96004 = c[0]; Value sc_96005 = c[1]; Value L5_96006 = c[2]; Value i_96007 = c[3]; 
const Value t229269 = T6_96004; needObject(t229269); Value a2_96008 = get(t229269, NM(60), SITE(143284)); Value box11_96009 = get(t229269, NM(476), SITE(143285)); Value m3_96010 = get(i_96007, NM(103), SITE(143286)); Value M7_96011 = get(G.THATCH2_1306, NM(58), SITE(143287)); Value R6_96012 = get(G.THATCH2_1306, NM(541), SITE(143288)); Value reed3_96013 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood5_96016 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r4_96024 = 0.0;
for (; (r4_96024 < 2.0); (r4_96024 = (r4_96024 + 1.0))) {
{
const Value t229271 = listOf(element(R6_96012, r4_96024)); Value x02_96025 = element(t229271, 0.0); Value o0_96026 = element(t229271, 1.0); Value y02_96027 = element(t229271, 2.0); const Value t229272 = listOf(element(R6_96012, (r4_96024 + 1.0))); Value x12_96028 = element(t229272, 0.0); Value o1_96029 = element(t229272, 1.0); Value y12_96030 = element(t229272, 2.0); double N8_96031 = 6.0;
for (Walk t229273(listed({Value((-1.0)), Value(1.0)})); t229273.next();) { Value e_96032 = t229273.now();
{
{ double n3_96033 = 0.0;
for (; (n3_96033 < N8_96031); (n3_96033 = (n3_96033 + 1.0))) {
{
double u_96034 = (((n3_96033 / N8_96031) * 2.0) - 1.0); double v_96035 = ((((n3_96033 + 1.0) / N8_96031) * 2.0) - 1.0); Value c2_96036 = f16088(({ const Value t229275[] = {reed3_96013, Value(({ double t229278 = f16089(({ double t229277 = ({ double t229276 = n3_96033; (t229276 + (r4_96024 * 7.0)); }); (t229277 + (less(e_96032, Value(0.0), 1) ? 3.0 : 0.0)); })); (t229278 * (less(e_96032, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim6_4271, undefined, t229275, uint32_t(2)); }), sc_96005);
(void)({ const Value t229279 = L5_96006; ({ const Value t229280[] = {({ const Value t229281[] = {add(m3_96010, Value((u_96034 * num(x02_96025)))), add(M7_96011, Value((num(e_96032) * num(o0_96026)))), y02_96027}; call(a2_96008, undefined, t229281, uint32_t(3)); }), ({ const Value t229282[] = {add(m3_96010, Value((v_96035 * num(x02_96025)))), add(M7_96011, Value((num(e_96032) * num(o0_96026)))), y02_96027}; call(a2_96008, undefined, t229282, uint32_t(3)); }), ({ const Value t229283[] = {add(m3_96010, Value((v_96035 * num(x12_96028)))), add(M7_96011, Value((num(e_96032) * num(o1_96029)))), y12_96030}; call(a2_96008, undefined, t229283, uint32_t(3)); }), ({ const Value t229284[] = {add(m3_96010, Value((u_96034 * num(x12_96028)))), add(M7_96011, Value((num(e_96032) * num(o1_96029)))), y12_96030}; call(a2_96008, undefined, t229284, uint32_t(3)); }), c2_96036, Value(3.0)}; invoke(t229279, NM(1749), SITE(143289), t229280, uint32_t(6)); }); });
}
} }
{ double n3_96037 = 0.0;
for (; (n3_96037 < 3.0); (n3_96037 = (n3_96037 + 1.0))) {
{
double u_96038 = (((n3_96037 / 3.0) * 2.0) - 1.0); double v_96039 = ((((n3_96037 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t229286 = L5_96006; ({ const Value t229287[] = {({ const Value t229288[] = {add(m3_96010, Value((num(e_96032) * num(x02_96025)))), add(M7_96011, Value((u_96038 * num(o0_96026)))), y02_96027}; call(a2_96008, undefined, t229288, uint32_t(3)); }), ({ const Value t229289[] = {add(m3_96010, Value((num(e_96032) * num(x02_96025)))), add(M7_96011, Value((v_96039 * num(o0_96026)))), y02_96027}; call(a2_96008, undefined, t229289, uint32_t(3)); }), ({ const Value t229290[] = {add(m3_96010, Value((num(e_96032) * num(x12_96028)))), add(M7_96011, Value((v_96039 * num(o1_96029)))), y12_96030}; call(a2_96008, undefined, t229290, uint32_t(3)); }), ({ const Value t229291[] = {add(m3_96010, Value((num(e_96032) * num(x12_96028)))), add(M7_96011, Value((u_96038 * num(o1_96029)))), y12_96030}; call(a2_96008, undefined, t229291, uint32_t(3)); }), f16088(({ const Value t229292[] = {reed3_96013, Value(({ double t229294 = f16089((({ double t229293 = n3_96037; (t229293 + (r4_96024 * 5.0)); }) + 2.0)); (t229294 * (less(e_96032, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim6_4271, undefined, t229292, uint32_t(2)); }), sc_96005), Value(3.0)}; invoke(t229286, NM(1749), SITE(143290), t229287, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t229295 = listOf(element(R6_96012, 0.0)); Value x_96017 = element(t229295, 0.0); Value o_96018 = element(t229295, 1.0); Value y_96019 = element(t229295, 2.0); double f3_96020 = (num(y_96019) - 0.34); Value d_96021 = listed({listed({Value((-num(x_96017))), Value((-num(o_96018)))}), listed({x_96017, Value((-num(o_96018)))}), listed({x_96017, o_96018}), listed({Value((-num(x_96017))), o_96018})});
{ double n3_96040 = 0.0;
for (; (n3_96040 < 4.0); (n3_96040 = (n3_96040 + 1.0))) {
{
Value p_96041 = element(d_96021, n3_96040); Value q2_96042 = element(d_96021, Jmod((n3_96040 + 1.0), 4.0));
(void)({ const Value t229297 = L5_96006; ({ const Value t229298[] = {({ const Value t229299[] = {add(m3_96010, element(p_96041, 0.0)), add(M7_96011, element(p_96041, 1.0)), Value(f3_96020)}; call(a2_96008, undefined, t229299, uint32_t(3)); }), ({ const Value t229300[] = {add(m3_96010, element(q2_96042, 0.0)), add(M7_96011, element(q2_96042, 1.0)), Value(f3_96020)}; call(a2_96008, undefined, t229300, uint32_t(3)); }), ({ const Value t229301[] = {add(m3_96010, element(q2_96042, 0.0)), add(M7_96011, element(q2_96042, 1.0)), y_96019}; call(a2_96008, undefined, t229301, uint32_t(3)); }), ({ const Value t229302[] = {add(m3_96010, element(p_96041, 0.0)), add(M7_96011, element(p_96041, 1.0)), y_96019}; call(a2_96008, undefined, t229302, uint32_t(3)); }), ({ const Value t229303[] = {reed3_96013, Value((truthy(double(i32(n3_96040) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim6_4271, undefined, t229303, uint32_t(2)); }), Value(3.0)}; invoke(t229297, NM(1749), SITE(143291), t229298, uint32_t(6)); }); });
}
} }
(void)({ const Value t229304[] = {T6_96004, L5_96006, m3_96010, listed({listed({x_96017, Value((num(M7_96011) - num(o_96018)))}), listed({x_96017, add(M7_96011, o_96018)}), listed({Value((-num(x_96017))), add(M7_96011, o_96018)}), listed({Value((-num(x_96017))), Value((num(M7_96011) - num(o_96018)))})}), Value(function(w16090, "", 0, {Value(f3_96020)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_96017))), x_96017, Value((num(M7_96011) - num(o_96018))), add(M7_96011, o_96018)}), Value(10.0)}; call(G.soffit_4276, undefined, t229304, uint32_t(8)); });
(void)({ const Value t229305[] = {Value(((num(m3_96010) - num(element(element(R6_96012, 2.0), 0.0))) - 0.3)), add(add(m3_96010, element(element(R6_96012, 2.0), 0.0)), Value(0.3)), Value((num(M7_96011) - 0.5)), add(M7_96011, Value(0.5)), Value((num(element(element(R6_96012, 2.0), 2.0)) - 0.3)), add(element(element(R6_96012, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box11_96009, undefined, t229305, uint32_t(7)); });
for (Walk t229306(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t229306.next();) { Value s2_96043 = t229306.now();
{
(void)({ const Value t229307[] = {Value((num(add(m3_96010, s2_96043)) - 0.16)), add(add(m3_96010, s2_96043), Value(0.16)), Value((G.P13_4270 - 0.16)), Value((G.P13_4270 + 0.16)), Value(0.15), Value(f3_96020), wood5_96016}; call(box11_96009, undefined, t229307, uint32_t(7)); });
for (Walk t229308(listed({Value((-1.0)), Value(1.0)})); t229308.next();) { Value e_96044 = t229308.now();
(void)({ const Value t229309[] = {L5_96006, a2_96008, listed({add(m3_96010, s2_96043), Value(G.P13_4270), Value(2.6)}), listed({add(m3_96010, s2_96043), Value(({ double t229310 = G.P13_4270; (t229310 + (num(e_96044) * 1.7)); })), Value(f3_96020)}), Value(0.07), wood5_96016}; call(G.strut_4274, undefined, t229309, uint32_t(6)); });
}
}
}
return Value(f3_96020);
}
// wall 132663
Value w16224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96822 = c[0]; Value X1_96823 = c[1]; Value y02_96824 = c[2]; Value y12_96825 = c[3]; Value d_96826 = c[4]; Value c2_96827 = c[5]; Value k_96828 = c[6]; 
(void)({ const Value t230404 = self; ({ const Value t230405[] = {listed({listed({X0_96822, y02_96824, d_96826}), listed({X1_96823, y02_96824, d_96826}), listed({X1_96823, y12_96825, d_96826}), listed({X0_96822, y12_96825, d_96826})}), c2_96827, k_96828}; invoke(t230404, NM(169), SITE(143954), t230405, uint32_t(3)); }); });
return undefined;
}
// lorry 132773
Value w16240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96943 = c[0]; Value d_96944 = c[1]; Value c2_96945 = c[2]; Value t230550 = c[3]; if (t230550.undef()) t230550 = Value(6.0); Value people9_96946 = t230550; 
(void)({ const Value t230551 = self; ({ const Value t230552[] = {add(X_96943, Value(3.0)), d_96944}; invoke(t230551, NM(81), SITE(144034), t230552, uint32_t(2)); }); });
Value D11_96947 = add(d_96944, Value(2.2)); Value hue3_96948 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t230553 = self; ({ const Value t230554[] = {X_96943, add(X_96943, Value(5.0)), d_96944, D11_96947, Value(0.95), Value(1.15), get(G.C2_4379, NM(53), SITE(144035))}; invoke(t230553, NM(476), SITE(144036), t230554, uint32_t(7)); }); });
(void)({ const Value t230555 = self; ({ const Value t230556[] = {X_96943, add(X_96943, Value(5.0)), Value(1.15), Value(1.95), d_96944, c2_96945}; invoke(t230555, NM(621), SITE(144037), t230556, uint32_t(6)); }); });
(void)({ const Value t230557 = self; ({ const Value t230558[] = {X_96943, add(X_96943, Value(5.0)), Value(1.15), Value(1.95), D11_96947, ({ const Value t230559[] = {c2_96945, Value(0.7)}; call(G.dim10_4378, undefined, t230559, uint32_t(2)); })}; invoke(t230557, NM(621), SITE(144038), t230558, uint32_t(6)); }); });
(void)({ const Value t230560 = self; ({ const Value t230561[] = {X_96943, d_96944, D11_96947, Value(1.15), Value(1.95), ({ const Value t230562[] = {c2_96945, Value(0.8)}; call(G.dim10_4378, undefined, t230562, uint32_t(2)); })}; invoke(t230560, NM(271), SITE(144039), t230561, uint32_t(6)); }); });
{ double i_96949 = 0.0;
for (; (i_96949 < 5.0); (i_96949 = (i_96949 + 1.0))) {
{
(void)({ const Value t230564 = self; ({ const Value t230565[] = {({ Value t230566 = add(X_96943, Value(0.12)); add(t230566, Value(i_96949)); }), ({ Value t230567 = add(X_96943, Value(0.88)); add(t230567, Value(i_96949)); }), Value(1.28), Value(1.8), Value((num(d_96944) - 0.012)), element(hue3_96948, Jmod(i_96949, 3.0))}; invoke(t230564, NM(621), SITE(144040), t230565, uint32_t(6)); }); });
(void)({ const Value t230568 = self; ({ const Value t230569[] = {({ Value t230570 = add(X_96943, Value(0.5)); add(t230570, Value(i_96949)); }), Value(1.54), Value(0.18), Value((num(d_96944) - 0.02)), (truthy(double(i32(i_96949) & i32(1.0))) ? c2_96945 : ({ const Value t230571[] = {c2_96945, Value(1.25)}; call(G.dim10_4378, undefined, t230571, uint32_t(2)); }))}; invoke(t230568, NM(349), SITE(144041), t230569, uint32_t(5)); }); });
}
} }
(void)({ const Value t230572 = self; ({ const Value t230573[] = {add(X_96943, Value(5.15)), add(X_96943, Value(6.9)), d_96944, D11_96947, Value(0.6), Value(2.5), ({ const Value t230574[] = {c2_96945, Value(1.04)}; call(G.dim10_4378, undefined, t230574, uint32_t(2)); })}; invoke(t230572, NM(476), SITE(144042), t230573, uint32_t(7)); }); });
(void)({ const Value t230575 = self; ({ const Value t230576[] = {add(X_96943, Value(5.5)), add(X_96943, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_96944) - 0.015)), get(G.C2_4379, NM(228), SITE(144043))}; invoke(t230575, NM(621), SITE(144044), t230576, uint32_t(6)); }); });
(void)({ const Value t230577 = self; ({ const Value t230578[] = {add(X_96943, Value(5.15)), add(X_96943, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_96944) - 0.1)), element(hue3_96948, 0.0)}; invoke(t230577, NM(621), SITE(144045), t230578, uint32_t(6)); }); });
{ double i_96950 = 0.0;
for (; (i_96950 < 6.0); (i_96950 = (i_96950 + 1.0))) {
(void)({ const Value t230580 = self; ({ const Value t230581[] = {({ Value t230582 = add(X_96943, Value(5.3)); add(t230582, Value((i_96950 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_96944) - 0.12)), (truthy(double(i32(i_96950) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_4379, NM(613), SITE(144046)))}; invoke(t230580, NM(349), SITE(144047), t230581, uint32_t(5)); }); });
} }
(void)({ const Value t230583 = self; ({ const Value t230584[] = {add(X_96943, Value(6.9)), add(d_96944, Value(0.1)), Value((num(D11_96947) - 0.1)), Value(1.5), Value(2.3), get(G.C2_4379, NM(228), SITE(144048))}; invoke(t230583, NM(271), SITE(144049), t230584, uint32_t(6)); }); });
(void)({ const Value t230585 = self; ({ const Value t230586[] = {listed({add(X_96943, Value(1.1)), add(X_96943, Value(5.9))}), Value((num(d_96944) - 0.03)), Value(0.5)}; invoke(t230585, NM(1555), SITE(144050), t230586, uint32_t(3)); }); });
{ double i_96951 = 0.0;
for (; less(Value(i_96951), people9_96946, 0); (i_96951 = (i_96951 + 1.0))) {
(void)({ const Value t230588 = self; ({ const Value t230589[] = {({ Value t230590 = add(X_96943, Value(0.35)); add(t230590, Value((Jmod(i_96951, 6.0) * 0.82))); }), ({ Value t230591 = add(d_96944, Value(0.45)); add(t230591, Value(((i_96951 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t230588, NM(1778), SITE(144051), t230589, uint32_t(3)); }); });
} }
return undefined;
}
// fogAt 135841
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_98232 = c[0]; Value day17_98233 = c[1]; 
return ({ const Value t233745[] = {({ const Value t233746[] = {element(G.FOG_4479, kind3_98232), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc11_4475, undefined, t233746, uint32_t(3)); }), element(G.FOG_4479, kind3_98232), day17_98233}; call(G.mixc11_4475, undefined, t233745, uint32_t(3)); });
}
// function 135903
Value w16471(const Call& c) { (void)c;   const Value s2_98267 = c.fn->held_()[0];  Value h4_98270 = c[0]; 
return Value((less(s2_98267, add(get(h4_98270, NM(60), SITE(145802)), Value(3.0)), 1) && less(s2_98267, Value((num(get(h4_98270, NM(129), SITE(145803))) - 1.0)), 0)));
}
// e 136392
Value f16586(Value v_98903, Value c2_98904, Value L5_98824, Value p_98894, double h4_98901, Value q2_98895) { 
Value f3_98905 = f16580(v_98903);
(void)({ const Value t234795 = L5_98824; ({ const Value t234796[] = {f16582(p_98894, f3_98905, h4_98901), f16582(p_98894, f3_98905, (-h4_98901)), f16582(q2_98895, f3_98905, (-h4_98901)), f16582(q2_98895, f3_98905, h4_98901), c2_98904, Value(3.0)}; invoke(t234795, NM(1749), SITE(146305), t234796, uint32_t(6)); }); });
return undefined;
}
// function 136439
Value w16598(const Call& c) { (void)c;   const Value side8_98964 = c.fn->held_()[0]; const Value stopNear_98959 = c.fn->held_()[1]; const Value q2_98976 = c.fn->held_()[2];  Value a2_98977 = c[0]; Value b_98978 = c[1]; 
return (truthy(({ const Value t234840 = ({ const bool t234839 = less(side8_98964, Value(0.0), 1); !t234839 ? Value(t234839) : ({ const Value t234838 = ({ const Value t234836[] = {get(a2_98977, NM(103), SITE(146330))}; call(stopNear_98959, undefined, t234836, uint32_t(1)); }); truthy(t234838) ? t234838 : ({ const Value t234837[] = {get(b_98978, NM(103), SITE(146331))}; call(stopNear_98959, undefined, t234837, uint32_t(1)); }); }); }); !truthy(t234840) ? t234840 : Value(false); })) ? null : q2_98976);
}
// paint 136824
Value w16696(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99405 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99406 = c[0]; 
return ({ const Value t235471[] = {i_99405->v, B14_99406}; call(G.bystander_3781, undefined, t235471, uint32_t(2)); });
}
// plate6 137012
Value f16720(double w_99555, double h4_99556, Value t_99557, Value k_99558) { 
return Value(function(w16721, "", 1, {Value(w_99555), Value(h4_99556), t_99557}, 2));
}
// beside4 137912
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value p_99774 = c[0]; Value l_99775 = c[1]; 
double g_99776 = 1000000000.0; double y02_99777 = 1000000000.0; double y12_99778 = (-1000000000.0);
for (Walk t236002(p_99774); t236002.next();) { Value q2_99779 = t236002.now();
{
(void)(y02_99777 = ({ double t236003 = y02_99777; Jmin(t236003, num(element(q2_99779, 1.0))); }));
(void)(y12_99778 = ({ double t236004 = y12_99778; Jmax(t236004, num(element(q2_99779, 1.0))); }));
}
}
{ double e_99780 = 0.0;
for (; (e_99780 < 4.0); (e_99780 = (e_99780 + 1.0))) {
{
Value s2_99781 = ({ const Value t236006[] = {p_99774, ({ const Value t236007[] = {({ const Value t236008[] = {element(l_99775, 1.0), element(l_99775, 3.0), Value((e_99780 / 3.0))}; call(G.mix3_265, undefined, t236008, uint32_t(3)); }), Value((y02_99777 + 0.01)), Value((y12_99778 - 0.01))}; call(G.clamp4_264, undefined, t236007, uint32_t(3)); })}; call(G.span5_4498, undefined, t236006, uint32_t(2)); });
if (truthy(s2_99781)) {
(void)(g_99776 = ({ double t236016 = g_99776; Jmin(t236016, ({ double t236015 = ({ double t236011 = ({ Value t236009 = element(s2_99781, 0.0); (num(t236009) - num(element(l_99775, 2.0))); }); Jmax(Jmax(0.0, t236011), ({ Value t236010 = element(l_99775, 0.0); (num(t236010) - num(element(s2_99781, 1.0))); })); }); Jhypot(t236015, ({ double t236014 = ({ double t236012 = y02_99777; (t236012 - num(element(l_99775, 3.0))); }); Jmax(Jmax(0.0, t236014), ({ Value t236013 = element(l_99775, 1.0); (num(t236013) - y12_99778); })); })); })); }));
}
}
} }
return Value(g_99776);
}
// near11 139543
Value w16852(const Call& c) { (void)c;     Value w_100024 = c[0]; Value X_100025 = c[1]; 
return Value((less(X_100025, Value((num(get(get(w_100024, NM(482), SITE(147772)), NM(103), SITE(147773))) - 420.0)), 1) && less(X_100025, add(({ Value t236661 = get(get(w_100024, NM(482), SITE(147774)), NM(103), SITE(147775)); add(t236661, get(get(w_100024, NM(482), SITE(147776)), NM(101), SITE(147777))); }), Value(500.0)), 0)));
}
// nevada 140544
Value w16873(const Call& c) { (void)c;     Value K2_100085 = c[0]; Value n3_100086 = c[1]; Value z_100087 = c[2]; 
return f2945(K2_100085, z_100087);
}
// wall 140992
Value w16922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100218 = c[0]; Value t237141 = c[1]; if (t237141.undef()) t237141 = Value(0.0); Value d_100219 = t237141; 
if (truthy(({ const Value t237142 = get(self, NM(606), SITE(148182)); truthy(t237142) ? t237142 : get(get(self, NM(4), SITE(148183)), NM(482), SITE(148184)); }))) {
return Value(0.0);
}
Value l_100220 = get(self, NM(1985), SITE(148185));
if (((!truthy(l_100220) || less(X_100218, get(l_100220, NM(60), SITE(148186)), 0)) || less(X_100218, get(l_100220, NM(129), SITE(148187)), 1))) {
{
double a2_100221 = (num(X_100218) - 400.0); Value b_100222 = add(X_100218, Value(1600.0));
(void)(l_100220 = ({ const Value t237145 = made(SHAPE(2310), {Value(a2_100221), b_100222, ({ const Value t237143 = get(self, NM(104), SITE(148188)); ({ const Value t237144[] = {Value(a2_100221), b_100222}; invoke(t237143, NM(1472), SITE(148189), t237144, uint32_t(2)); }); })}); set(self, NM(1985), t237145, SITE(148190)); t237145; }));
}
}
for (Walk t237146(get(l_100220, NM(117), SITE(148191))); t237146.next();) { Value q2_100223 = t237146.now();
if ((less(X_100218, get(q2_100223, NM(60), SITE(148192)), 1) && less(X_100218, get(q2_100223, NM(129), SITE(148193)), 0))) {
return Value((({ double t237152 = ({ Value t237150 = get(q2_100223, NM(227), SITE(148194)); (num(t237150) * num(({ const Value t237147[] = {Value(({ double t237149 = ({ double t237148 = (num(X_100218) - num(get(q2_100223, NM(60), SITE(148195)))); Jmin(t237148, (num(get(q2_100223, NM(129), SITE(148196))) - num(X_100218))); }); (t237149 - (0.5 * num(d_100219))); })), Value(0.0), Value((26.0 + (1.1 * num(d_100219))))}; call(G.ease_267, undefined, t237147, uint32_t(3)); }))); }); (t237152 * (1.0 + (0.22 * num(({ const Value t237151[] = {get(get(self, NM(4), SITE(148197)), NM(492), SITE(148198)), Value(985.0), Value((num(X_100218) / 7.0))}; call(G.noise_269, undefined, t237151, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// rises 141050
Value w16928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100281 = c[0]; Value side8_100282 = c[1]; Value o_100283 = c[2]; 
Value v_100284 = ({ const Value t237245 = self; ({ const Value t237246[] = {i_100281, side8_100282, o_100283}; invoke(t237245, NM(2304), SITE(148253), t237246, uint32_t(3)); }); });
if (equal(element(v_100284, 4.0), null)) {
{
Value a2_100285 = ({ const Value t237247 = self; ({ const Value t237248[] = {Value((num(i_100281) - 1.0)), side8_100282, o_100283}; invoke(t237247, NM(2304), SITE(148254), t237248, uint32_t(3)); }); }); Value b_100286 = ({ const Value t237249 = self; ({ const Value t237250[] = {add(i_100281, Value(1.0)), side8_100282, o_100283}; invoke(t237249, NM(2304), SITE(148255), t237250, uint32_t(3)); }); });
(void)({ const double t237260 = ({ double t237259 = std::fabs(({ Value t237255 = ({ const Value t237251 = self; ({ const Value t237252[] = {add(i_100281, Value(1.0)), side8_100282, o_100283}; invoke(t237251, NM(88), SITE(148256), t237252, uint32_t(3)); }); }); (num(t237255) - num(({ const Value t237253 = self; ({ const Value t237254[] = {Value((num(i_100281) - 1.0)), side8_100282, o_100283}; invoke(t237253, NM(88), SITE(148257), t237254, uint32_t(3)); }); }))); })); (t237259 / Jmax(20.0, ({ double t237258 = ({ Value t237256 = element(b_100286, 1.0); (num(t237256) - num(element(a2_100285, 1.0))); }); Jhypot(t237258, ({ Value t237257 = element(b_100286, 2.0); (num(t237257) - num(element(a2_100285, 2.0))); })); }))); }); put(v_100284, Value(4.0), Value(t237260)); t237260; });
}
}
return element(v_100284, 4.0);
}
// function 141575
Value w17002(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_100761 = c.fn->held_()[0]; const Value side8_100759 = c.fn->held_()[1]; const Value at19_100720 = c.fn->held_()[2]; const Value oy_100698 = c.fn->held_()[3];  Value p_100794 = c[0]; Value i_100795 = c[1]; 
Value l_100796 = element(col_100761, i_100795); Value q2_100797 = element(l_100796, (num(lengthOf(l_100796, SITE(149358))) - 1.0)); Value e_100798 = (less(side8_100759, Value(0.0), 0) ? get(p_100794, NM(1784), SITE(149359)) : get(p_100794, NM(1785), SITE(149360))); double o02_100799 = std::fabs(num(({ const Value t238565[] = {p_100794, Value((num(side8_100759) * num(add(e_100798, get(q2_100797, NM(550), SITE(149361))))))}; call(G.bow2_4151, undefined, t238565, uint32_t(2)); }))); Value u0_100800 = ({ const Value t238566[] = {Value((num(add(e_100798, get(q2_100797, NM(550), SITE(149362)))) - o02_100799)), Value(60.0), Value(700.0)}; call(G.ease_267, undefined, t238566, uint32_t(3)); }); Value low9_100801 = ((less(u0_100800, Value(0.02), 1) && equal(get(q2_100797, NM(754), SITE(149369)), null)) ? ({ const Value t238567 = self; ({ const Value t238568[] = {p_100794, side8_100759, Value(o02_100799), (truthy(get(self, NM(606), SITE(149367))) ? Value((num(get(p_100794, NM(542), SITE(149363))) - 30.0)) : ({ const Value t238569 = self; ({ const Value t238570[] = {get(p_100794, NM(103), SITE(149364)), add(e_100798, get(q2_100797, NM(550), SITE(149365)))}; invoke(t238569, NM(3473), SITE(149366), t238570, uint32_t(2)); }); }))}; invoke(t238567, NM(3494), SITE(149368), t238568, uint32_t(4)); }); }) : Value(0.0)); Value deep4_100802 = ((!equal(get(q2_100797, NM(754), SITE(149373)), null) || !less(u0_100800, Value(0.02), 1)) ? get(q2_100797, NM(140), SITE(149370)) : ({ const Value t238571[] = {get(q2_100797, NM(140), SITE(149371)), Value(Jmin(num(get(q2_100797, NM(140), SITE(149372))), num(low9_100801))), u0_100800}; call(G.mix3_265, undefined, t238571, uint32_t(3)); }));
if (truthy(({ const Value t238574 = ({ const Value t238573 = ({ const Value t238572 = get(self, NM(606), SITE(149374)); !truthy(t238572) ? t238572 : Value(!truthy(get(p_100794, NM(1793), SITE(149375)))); }); !truthy(t238573) ? t238573 : Value(less(u0_100800, Value(0.02), 1)); }); !truthy(t238574) ? t238574 : Value(less(deep4_100802, Value((num(get(q2_100797, NM(140), SITE(149376))) - 4.0)), 0)); }))) {
{ double j_100803 = 1.0;
for (; ({ double t238576 = j_100803; less(Value(t238576), lengthOf(l_100796, SITE(149377)), 0); }); (j_100803 = (j_100803 + 1.0))) {
{
Value g_100804 = element(l_100796, j_100803); double r4_100805 = std::fabs(num(({ const Value t238577[] = {p_100794, Value((num(side8_100759) * num(add(e_100798, get(g_100804, NM(550), SITE(149378))))))}; call(G.bow2_4151, undefined, t238577, uint32_t(2)); }))); Value u_100806 = ({ const Value t238578[] = {Value(r4_100805), Value(Jmax((0.4 * o02_100799), Jmin(460.0, (0.85 * o02_100799)))), Value((0.98 * o02_100799))}; call(G.ease_267, undefined, t238578, uint32_t(3)); });
if (less(u_100806, Value(0.0), 1)) {
{
(void)({ const Value t238580 = ({ const Value t238579[] = {get(g_100804, NM(140), SITE(149379)), Value(Jmin(num(get(g_100804, NM(140), SITE(149380))), num(deep4_100802))), u_100806}; call(G.mix3_265, undefined, t238579, uint32_t(3)); }); set(g_100804, NM(140), t238580, SITE(149381)); t238580; });
(void)({ const Value t238582 = ({ double t238581 = (num(side8_100759) * num(add(e_100798, get(g_100804, NM(550), SITE(149382))))); f16995(p_100794, Value(t238581), get(g_100804, NM(140), SITE(149383)), oy_100698); }); set(g_100804, NM(124), t238582, SITE(149384)); t238582; });
}
}
}
} }
}
(void)({ const Value t238583 = l_100796; ({ const Value t238584[] = {({ Obj* t238585 = object(6); copyInto(t238585, q2_100797); t238585->put(NM(124), f16995(p_100794, Value((num(side8_100759) * num(add(e_100798, get(q2_100797, NM(550), SITE(149385)))))), deep4_100802, oy_100698)); t238585->put(NM(140), deep4_100802); t238585->put(NM(550), add(get(q2_100797, NM(550), SITE(149386)), Value(1.0))); t238585->put(NM(334), Value(0.0)); t238585->put(NM(1264), Value((less(u0_100800, Value(0.02), 1) && equal(get(q2_100797, NM(754), SITE(149387)), null)))); Value{t238585}; })}; invoke(t238583, NM(2), SITE(149388), t238584, uint32_t(1)); }); });
for (Walk t238586(listed({Value(4900.0), Value(7200.0)})); t238586.next();) { Value d_100807 = t238586.now();
{
double u_100808 = (1.0 - num(({ const Value t238587[] = {Value(((std::fabs(num(({ const Value t238588[] = {p_100794, Value((num(side8_100759) * num(add(e_100798, d_100807))))}; call(G.bow2_4151, undefined, t238588, uint32_t(2)); }))) - o02_100799) / 900.0))}; call(G.clamp4_264, undefined, t238587, uint32_t(1)); }))); Value h4_100809 = (!equal(get(q2_100797, NM(754), SITE(149397)), null) ? get(q2_100797, NM(140), SITE(149389)) : (less(u0_100800, Value(0.02), 1) ? Value(Jmin(num(deep4_100802), num(({ const Value t238589[] = {Value(({ double t238590 = (num(get(p_100794, NM(542), SITE(149390))) - 30.0); Jmin(t238590, num(get(q2_100797, NM(140), SITE(149391)))); })), get(q2_100797, NM(140), SITE(149392)), Value(u_100808)}; call(G.mix3_265, undefined, t238589, uint32_t(3)); })))) : ({ const Value t238591 = self; ({ const Value t238592[] = {p_100794, side8_100759, add(e_100798, d_100807), Value(Jmin(num(deep4_100802), num(({ const Value t238593[] = {Value(({ double t238594 = (num(get(p_100794, NM(542), SITE(149393))) - 30.0); Jmin(t238594, num(get(q2_100797, NM(140), SITE(149394)))); })), get(q2_100797, NM(140), SITE(149395)), Value(u_100808)}; call(G.mix3_265, undefined, t238593, uint32_t(3)); }))))}; invoke(t238591, NM(3094), SITE(149396), t238592, uint32_t(4)); }); }))); double o_100810 = (num(side8_100759) * num(add(e_100798, d_100807)));
(void)({ const Value t238595 = l_100796; ({ const Value t238596[] = {({ Obj* t238597 = object(6); copyInto(t238597, q2_100797); t238597->put(NM(124), (less(u0_100800, Value(0.02), 1) ? listed({({ Value t238598 = get(p_100794, NM(7), SITE(149398)); add(t238598, Value((num(get(p_100794, NM(186), SITE(149399))) * o_100810))); }), Value((num(h4_100809) - num(oy_100698))), ({ Value t238599 = get(p_100794, NM(493), SITE(149400)); add(t238599, Value((num(get(p_100794, NM(126), SITE(149401))) * o_100810))); })}) : f16995(p_100794, Value(o_100810), h4_100809, oy_100698))); t238597->put(NM(140), h4_100809); t238597->put(NM(550), d_100807); t238597->put(NM(1264), Value((less(u0_100800, Value(0.02), 1) && equal(get(q2_100797, NM(754), SITE(149402)), null)))); t238597->put(NM(334), Value(({ Value t238600 = get(q2_100797, NM(334), SITE(149403)); (num(t238600) * (((u_100808 > 0.0) && less(u0_100800, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t238597}; })}; invoke(t238595, NM(2), SITE(149404), t238596, uint32_t(1)); }); });
}
}
return undefined;
}
// cut3 141689
Value f17019(Value q2_100893, Value r4_100894, Value p_100895, double u_100884, double w0_100883, Value at19_100720, Value side8_100759, Value oy_100698) { Globals& G = *now_; 
Value h4_100896 = ({ const Value t238635[] = {get(q2_100893, NM(140), SITE(149434)), get(r4_100894, NM(140), SITE(149435)), Value(u_100884)}; call(G.mix3_265, undefined, t238635, uint32_t(3)); });
return ({ Obj* t238636 = object(4); copyInto(t238636, q2_100893); t238636->put(NM(550), Value(w0_100883)); t238636->put(NM(140), h4_100896); t238636->put(NM(124), f16995(p_100895, Value((num(side8_100759) * num(add((less(side8_100759, Value(0.0), 0) ? get(p_100895, NM(1784), SITE(149436)) : get(p_100895, NM(1785), SITE(149437))), Value(w0_100883))))), h4_100896, oy_100698)); Value{t238636}; });
}
// function 141870
Value w17064(const Call& c) { (void)c;     Value i_101022 = c[0]; 
return Value((equal(get(i_101022, NM(83), SITE(149576)), TX(492)) && !truthy(get(i_101022, NM(484), SITE(149577)))));
}
// RGN 142224
Value w17132(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101375 = c.fn->held_()[0];  Value X_101391 = c[0]; 
const Value t239547 = listOf(({ const Value t239545 = w_101375; ({ const Value t239546[] = {X_101391}; invoke(t239545, NM(684), SITE(150203), t239546, uint32_t(1)); }); })); Value a2_101392 = element(t239547, 0.0); Value b_101393 = element(t239547, 1.0); Value t_101394 = element(t239547, 2.0);
return ({ const Value t239548[] = {({ const Value t239549 = get(element(get(get(self, NM(104), SITE(150204)), NM(646), SITE(150205)), a2_101392), NM(552), SITE(150206)); truthy(t239549) ? t239549 : Value(0.0); }), ({ const Value t239550 = get(element(get(get(self, NM(104), SITE(150207)), NM(646), SITE(150208)), b_101393), NM(552), SITE(150209)); truthy(t239550) ? t239550 : Value(0.0); }), t_101394}; call(G.mix3_265, undefined, t239548, uint32_t(3)); });
}
// function 142661
Value w17192(const Call& c) { (void)c;   const Value i_101686 = c.fn->held_()[0]; const bool sight_101714 = truthy(c.fn->held_()[1]); const Value q2_101709 = c.fn->held_()[2]; const Value ground8_101712 = c.fn->held_()[3]; const Value Q6_101713 = c.fn->held_()[4];  Value K2_101780 = c[0]; 
if (!truthy(get(i_101686, NM(212), SITE(151262)))) {
{
if (sight_101714) { (void)({ const Value t240459 = K2_101780; ({ const Value t240460[] = {q2_101709}; invoke(t240459, NM(1143), SITE(151263), t240460, uint32_t(1)); }); });
 } else { if (truthy(get(i_101686, NM(3505), SITE(151264)))) { (void)({ const Value t240461 = K2_101780; ({ const Value t240462[] = {q2_101709}; invoke(t240461, NM(1597), SITE(151265), t240462, uint32_t(1)); }); });
 } else { (void)({ const Value t240463 = K2_101780; ({ const Value t240464[] = {q2_101709}; invoke(t240463, NM(1481), SITE(151266), t240464, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t240465 = ground8_101712; set(get(K2_101780, NM(104), SITE(151267)), NM(702), t240465, SITE(151268)); t240465; });
{ Finally fin_240466([&] {
(void)({ Value t240468 = get(K2_101780, NM(104), SITE(151269)); ({ const Value t240467 = ({ 0.0; undefined; }); set(t240468, NM(702), t240467, SITE(151270)); t240467; }); });
});
{
if (sight_101714) { (void)({ const Value t240469 = K2_101780; ({ const Value t240470[] = {q2_101709}; invoke(t240469, NM(1143), SITE(151271), t240470, uint32_t(1)); }); });
 } else { if (truthy(get(i_101686, NM(3505), SITE(151272)))) { (void)({ const Value t240471 = K2_101780; ({ const Value t240472[] = {Q6_101713}; invoke(t240471, NM(1597), SITE(151273), t240472, uint32_t(1)); }); });
 } else { (void)({ const Value t240473 = K2_101780; ({ const Value t240474[] = {Q6_101713}; invoke(t240473, NM(1481), SITE(151274), t240474, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// constructor 143170
Value w17250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102258 = c[0]; Value world_102259 = c[1]; 
(void)({ const Value t241251 = gl_102258; set(self, NM(522), t241251, SITE(152076)); t241251; });
(void)({ const Value t241252 = world_102259; set(self, NM(4), t241252, SITE(152077)); t241252; });
(void)({ const Value t241257 = ({ const Value t241255 = ({ const Value t241253 = global(NM(5), SITE(152078)); ({ const Value t241254[] = {TX(19)}; invoke(t241253, NM(41), SITE(152079), t241254, uint32_t(1)); }); }); ({ const Value t241256[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t241255, NM(43), SITE(152080), t241256, uint32_t(2)); }); }); set(self, NM(186), t241257, SITE(152081)); t241257; });
(void)({ const Value t241258 = Value(array()); set(self, NM(152), t241258, SITE(152082)); t241258; });
(void)({ const double t241259 = 0.0; set(self, NM(2212), Value(t241259), SITE(152083)); t241259; });
return self;
}
// stand7 145023
Value w17326(const Call& c) { (void)c;     Value h4_102592 = c[0]; Value low9_102593 = c[1]; 
Value y02_102594 = element(get(h4_102592, NM(688), SITE(152997)), 0.0); Value F6_102595 = ({ Value t242196 = get(h4_102592, NM(688), SITE(152998)); element(t242196, ({ double t242195 = (num(lengthOf(get(h4_102592, NM(688), SITE(152999)), SITE(153000))) - 1.0); Jmin(t242195, Jmax(0.0, Jround((num(get(h4_102592, NM(191), SITE(153001))) * 20.0)))); })); });
Value b_102597 = get(h4_102592, NM(158), SITE(153002)); Value a2_102598 = Value(0.3);
{ double i_102603 = 0.0;
for (; (i_102603 < 9.0); (i_102603 = (i_102603 + 1.0))) {
{
(void)(a2_102598 = ({ double t242200 = ({ double t242198 = Jmin(Jmax(0.15, f17327(0.37, b_102597, h4_102592, y02_102594)), 0.34); double t242199 = f17327(0.13, b_102597, h4_102592, y02_102594); Jmax(Jmax(t242198, t242199), ((0.15 * num(low9_102593)) + 0.02)); }); add(Value(t242200), get(h4_102592, NM(145), SITE(153003))); }));
(void)(b_102597 = Value(({ Value t242202 = get(h4_102592, NM(158), SITE(153004)); Jmin(num(t242202), (({ double t242201 = ((num(add(a2_102598, y02_102594)) - num(F6_102595)) / num(low9_102593)); (t242201 - num(get(h4_102592, NM(191), SITE(153005)))); }) - 0.05)); })));
}
} }
return listed({({ Value t242203 = get(h4_102592, NM(493), SITE(153006)); add(t242203, b_102597); }), add(y02_102594, a2_102598)});
}
// function 145122
Value w17359(const Call& c) { Globals& G = *now_; (void)c;   const Value l_102709 = c.fn->held_()[0]; Box* u_102716 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r4_102710 = c.fn->held_()[2]; const Value n3_102712 = c.fn->held_()[3];  Value p_102718 = c[0]; Value i_102719 = c[1]; 
Value d_102720 = ({ const Value t242394[] = {({ const Value t242395[] = {element(l_102709, ({ double t242396 = (num(lengthOf(l_102709, SITE(153119))) - 1.0); Jmin(t242396, num(add(i_102719, Value(1.0)))); })), element(l_102709, Jmax(0.0, (num(i_102719) - 1.0)))}; call(G.sub2_4758, undefined, t242395, uint32_t(2)); })}; call(G.unit3_4761, undefined, t242394, uint32_t(1)); });
(void)(u_102716->v = ({ const Value t242397[] = {(truthy(u_102716->v) ? ({ const Value t242398[] = {u_102716->v, ({ const Value t242399 = d_102720; ({ const Value t242400[] = {Value(function(w17360, "", 1, {Value(reinterpret_cast<uint64_t>(u_102716), 0), d_102720}, 2))}; invoke(t242399, NM(16), SITE(153120), t242400, uint32_t(1)); }); })}; call(G.sub2_4758, undefined, t242398, uint32_t(2)); }) : ((std::fabs(num(element(d_102720, 1.0))) < 0.8) ? ({ const Value t242401[] = {d_102720, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross5_4760, undefined, t242401, uint32_t(2)); }) : ({ const Value t242402[] = {d_102720, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross5_4760, undefined, t242402, uint32_t(2)); })))}; call(G.unit3_4761, undefined, t242397, uint32_t(1)); }));
Value w_102721 = ({ const Value t242403[] = {d_102720, u_102716->v}; call(G.cross5_4760, undefined, t242403, uint32_t(2)); }); Value q2_102722 = (truthy(({ const Value t242404 = global(NM(122), SITE(153121)); ({ const Value t242405[] = {r4_102710}; invoke(t242404, NM(785), SITE(153122), t242405, uint32_t(1)); }); })) ? element(r4_102710, i_102719) : r4_102710);
return made(SHAPE(2364), {p_102718, d_102720, q2_102722, ({ const Value t242406 = global(NM(122), SITE(153123)); ({ const Value t242407[] = {made(SHAPE(6), {n3_102712}), Value(function(w17361, "", 2, {n3_102712, Value(reinterpret_cast<uint64_t>(u_102716), 0), w_102721}, 2))}; invoke(t242406, NM(123), SITE(153124), t242407, uint32_t(2)); }); })});
}
// id 145492
Value f17414(Value m3_102934) { 
return ({ const Value t242828 = ({ Value t242826; t242826 = ({ const Value t242827 = m3_102934; if (t242827.none()) goto L242825; get(t242827, NM(80), SITE(153500)); }); L242825: t242826; }); truthy(t242828) ? t242828 : Value(0.0); });
}
// function 146265
Value w17508(const Call& c) { (void)c;     Value v_103321 = c[0]; 
return Value((num(v_103321) / 255.0));
}
// twice 149010
Value f17703(Value f4_104572, bool glowing_104514, Value g_104454) { 
if (!glowing_104514) {
{
(void)({ const Value t247427[] = {Value(0.0)}; call(f4_104572, undefined, t247427, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t247428[] = {Value(1.0)}; call(f4_104572, undefined, t247428, uint32_t(1)); });
(void)({ const Value t247429 = g_104454; ({ const Value t247430[] = {Value(false)}; invoke(t247429, NM(1827), SITE(157546), t247430, uint32_t(1)); }); });
(void)({ const Value t247431[] = {Value(2.0)}; call(f4_104572, undefined, t247431, uint32_t(1)); });
(void)({ const Value t247432 = g_104454; ({ const Value t247433[] = {Value(true)}; invoke(t247432, NM(1827), SITE(157547), t247433, uint32_t(1)); }); });
return undefined;
}
// function 149161
Value w17724(const Call& c) { Globals& G = *now_; (void)c;   const Value i_104619 = c.fn->held_()[0];  Value v_104620 = c[0]; Value k_104621 = c[1]; 
return ({ const Value t247557[] = {Value((num(v_104620) / Jmax(0.04, num(element(get(i_104619, NM(66), SITE(157654)), k_104621))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247557, uint32_t(3)); });
}
// event 152084
Value w17959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_106053 = c[0]; Value t250828 = c[1]; if (t250828.undef()) t250828 = Value(0.0); Value a2_106054 = t250828; Value t250829 = c[2]; if (t250829.undef()) t250829 = Value(0.0); Value b_106055 = t250829; 
if ((!truthy(get(self, NM(702), SITE(160401))) || !truthy(get(self, NM(3448), SITE(160402))))) {
return undefined;
}
Value g_106056 = get(self, NM(3448), SITE(160403)); Value x_106057 = get(self, NM(321), SITE(160404)); Value v_106058 = get(self, NM(296), SITE(160405)); Value t_106059 = get(self, NM(219), SITE(160406)); Value e0_106060 = get(get(self, NM(186), SITE(160407)), NM(2134), SITE(160408));
if (equal(e_106053, Value(15.0))) {
(void)({ const Value t250830 = self; ({ const Value t250831[] = {a2_106054}; invoke(t250830, NM(1070), SITE(160409), t250831, uint32_t(1)); }); });
}
if (equal(e_106053, Value(5.0))) {
(void)({ const Value t250832 = self; ({ const Value t250833[] = {({ const Value t250834 = b_106055; truthy(t250834) ? t250834 : Value(1.0); })}; invoke(t250832, NM(3761), SITE(160410), t250833, uint32_t(1)); }); });
}
if (equal(e_106053, Value(6.0))) {
(void)({ const Value t250835 = self; ({ const Value t250836[] = {({ const Value t250837 = b_106055; truthy(t250837) ? t250837 : Value(1.0); })}; invoke(t250835, NM(3762), SITE(160411), t250836, uint32_t(1)); }); });
}
if (equal(e_106053, Value(25.0))) {
(void)({ const double t250838 = 0.0; set(self, NM(3740), Value(t250838), SITE(160412)); t250838; });
}
if (equal(e_106053, Value(23.0))) {
(void)({ const bool t250839 = true; set(self, NM(628), Value(t250839), SITE(160413)); t250839; });
}
if (equal(e_106053, Value(16.0))) {
(void)({ const Value t250840 = b_106055; set(self, NM(3753), t250840, SITE(160414)); t250840; });
}
if (equal(e_106053, Value(101.0))) {
(void)({ const bool t250841 = true; set(self, NM(2071), Value(t250841), SITE(160415)); t250841; });
}
if (equal(e_106053, Value(102.0))) {
(void)({ const bool t250842 = true; set(self, NM(2220), Value(t250842), SITE(160416)); t250842; });
}
if (truthy(({ const Value t250848 = ({ const Value t250846 = ({ const Value t250845 = ({ const Value t250844 = ({ const bool t250843 = less(e_106053, Value(100.0), 1); !t250843 ? Value(t250843) : get(self, NM(2236), SITE(160417)); }); !truthy(t250844) ? t250844 : Value(!truthy(lengthOf(get(self, NM(200), SITE(160418)), SITE(160419)))); }); !truthy(t250845) ? t250845 : Value(!truthy(get(self, NM(2195), SITE(160420)))); }); !truthy(t250846) ? t250846 : get(get(self, NM(2039), SITE(160421)), NM(362), SITE(160422)); }); !truthy(t250848) ? t250848 : Value(!truthy(({ const Value t250847 = get(self, NM(404), SITE(160423)); !truthy(t250847) ? t250847 : Value(equal(get(get(self, NM(404), SITE(160424)), NM(83), SITE(160425)), TX(14033))); }))); }))) {
(void)({ const Value t250849 = made(SHAPE(2459), {Value(0.0), (equal(e_106053, Value(101.0)) ? TX(14033) : TX(1413))}); set(self, NM(404), t250849, SITE(160426)); t250849; });
}
if (equal(e_106053, Value(13.0))) {
(void)({ const Value t250850 = made(SHAPE(2460), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_106056, NM(1929), SITE(160427)), NM(8), SITE(160428)), Value(0.5), Value(1.0)}); set(self, NM(1929), t250850, SITE(160429)); t250850; });
}
if (equal(e_106053, Value(14.0))) {
(void)({ const Value t250851 = made(SHAPE(2461), {Value(0.0), Value(true), Value((num(add(x_106057, get(get(g_106056, NM(1929), SITE(160430)), NM(7), SITE(160431)))) - 3.0)), Value(1.4), Value((num(v_106058) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1929), t250851, SITE(160432)); t250851; });
}
if (equal(e_106053, Value(19.0))) {
(void)({ const double t250852 = 1.0; set(self, NM(79), Value(t250852), SITE(160433)); t250852; });
}
if (truthy(({ const Value t250854 = ({ const bool t250853 = equal(e_106053, Value(7.0)); !t250853 ? Value(t250853) : get(get(self, NM(3738), SITE(160434)), NM(2346), SITE(160435)); }); !truthy(t250854) ? t250854 : Value(less(get(get(get(self, NM(3738), SITE(160436)), NM(2346), SITE(160437)), NM(2289), SITE(160438)), Value(0.0), 1)); }))) {
(void)({ const double t250855 = 1.0; set(self, NM(3748), Value(t250855), SITE(160439)); t250855; });
}
if (equal(e_106053, Value(20.0))) {
{
(void)({ const double t250856 = 1.6; set(self, NM(79), Value(t250856), SITE(160440)); t250856; });
{ double n3_106061 = 0.0;
for (; (n3_106061 < 9.0); (n3_106061 = (n3_106061 + 1.0))) {
(void)({ const Value t250858 = self; ({ const Value t250859[] = {Value(2.0), add(x_106057, e0_106060), Value((num(get(g_106056, NM(227), SITE(160441))) * 0.6)), add(v_106058, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t250858, NM(1018), SITE(160442), t250859, uint32_t(7)); }); });
} }
(void)({ const Value t250860 = get(self, NM(2039), SITE(160443)); const Value t250862 = get(t250860, NM(3760), SITE(160444)); const double t250863 = (num(t250862) - 0.5); set(t250860, NM(3760), Value(t250863), SITE(160445)); t250863; });
}
}
if ((equal(e_106053, Value(21.0)) && less(({ const Value t250864 = get(t_106059, NM(2694), SITE(160446)); !t250864.none() ? t250864 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_106062 = 0.0;
for (; (n3_106062 < 5.0); (n3_106062 = (n3_106062 + 1.0))) {
(void)({ const Value t250866 = self; ({ const Value t250867[] = {Value((truthy(get(get(self, NM(3738), SITE(160447)), NM(2266), SITE(160448))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t250866, NM(3764), SITE(160449), t250867, uint32_t(3)); }); });
} }
}
if (equal(e_106053, Value(22.0))) {
(void)({ const Value t250868 = get(self, NM(2039), SITE(160450)); const Value t250870 = get(t250868, NM(3760), SITE(160451)); const Value t250871 = add(t250870, Value(((equal(get(self, NM(2008), SITE(160452)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t250868, NM(3760), t250871, SITE(160453)); t250871; });
}
if ((equal(e_106053, Value(2.0)) || equal(e_106053, Value(3.0)))) {
(void)({ const Value t250872 = get(self, NM(2039), SITE(160454)); const Value t250874 = get(t250872, NM(3760), SITE(160455)); const Value t250875 = add(t250874, Value((0.25 * num(call(G.bi_4564, undefined, nullptr, uint32_t(0)))))); set(t250872, NM(3760), t250875, SITE(160456)); t250875; });
}
if (truthy(({ const bool t250876 = equal(e_106053, Value(24.0)); !t250876 ? Value(t250876) : get(self, NM(1082), SITE(160457)); }))) {
{
(void)({ const Value t250877 = made(SHAPE(2462), {Value(0.0), Value((equal(get(self, NM(2008), SITE(160458)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2245), t250877, SITE(160459)); t250877; });
Value wx_106063 = add(x_106057, (truthy(get(get(self, NM(2245), SITE(160462)), NM(81), SITE(160463))) ? get(g_106056, NM(149), SITE(160460)) : get(g_106056, NM(148), SITE(160461)))); double s2_106064 = Jmax(4.0, std::fabs(num(({ const Value t250878 = get(self, NM(3765), SITE(160464)); truthy(t250878) ? t250878 : Value(0.0); }))));
{ double n3_106065 = 0.0;
for (; (n3_106065 < 12.0); (n3_106065 = (n3_106065 + 1.0))) {
(void)({ const Value t250880 = self; ({ const Value t250881[] = {get(G.BIT_4571, NM(1266), SITE(160465)), Value(({ double t250882 = (num(wx_106063) - 0.1); (t250882 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t250884 = ((-s2_106064) * num(({ const Value t250883[] = {Value(0.03), Value(0.24)}; call(G.between4_4565, undefined, t250883, uint32_t(2)); }))); (t250884 + ((n3_106065 > 8.0) ? (s2_106064 * 0.25) : 0.0)); })), ({ const Value t250885[] = {Value(1.0), Value(5.5)}; call(G.between4_4565, undefined, t250885, uint32_t(2)); }), ((n3_106065 < 2.0) ? ({ const Value t250886[] = {Value(0.48), Value(0.66)}; call(G.between4_4565, undefined, t250886, uint32_t(2)); }) : ((n3_106065 < 5.0) ? ({ const Value t250887[] = {Value(0.2), Value(0.32)}; call(G.between4_4565, undefined, t250887, uint32_t(2)); }) : ({ const Value t250888[] = {Value(0.06), Value(0.13)}; call(G.between4_4565, undefined, t250888, uint32_t(2)); }))), Value(((n3_106065 < 5.0) ? 0.05 : 0.04))}; invoke(t250880, NM(3449), SITE(160466), t250881, uint32_t(7)); }); });
} }
{ double n3_106066 = 0.0;
for (; (n3_106066 < 12.0); (n3_106066 = (n3_106066 + 1.0))) {
(void)({ const Value t250890 = self; ({ const Value t250891[] = {Value(0.0), wx_106063, Value(0.2), Value((-num(({ const Value t250892[] = {Value(0.0), Value(3.0)}; call(G.between4_4565, undefined, t250892, uint32_t(2)); })))), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t250890, NM(1018), SITE(160467), t250891, uint32_t(6)); }); });
} }
(void)({ const Value t250893 = get(self, NM(2039), SITE(160468)); const Value t250895 = get(t250893, NM(3760), SITE(160469)); const Value t250896 = add(t250895, Value(0.5)); set(t250893, NM(3760), t250896, SITE(160470)); t250896; });
(void)({ const Value t250897 = get(self, NM(2039), SITE(160471)); const Value t250899 = get(t250897, NM(3759), SITE(160472)); const double t250900 = (num(t250899) - 0.4); set(t250897, NM(3759), Value(t250900), SITE(160473)); t250900; });
}
} else {
if (equal(e_106053, Value(24.0))) {
{
(void)({ const Value t250901 = made(SHAPE(2462), {Value(0.0), Value((equal(get(self, NM(2008), SITE(160474)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2245), t250901, SITE(160475)); t250901; });
Value wx_106067 = add(x_106057, (truthy(get(get(self, NM(2245), SITE(160478)), NM(81), SITE(160479))) ? get(g_106056, NM(149), SITE(160476)) : get(g_106056, NM(148), SITE(160477))));
{ double n3_106068 = 0.0;
for (; (n3_106068 < 10.0); (n3_106068 = (n3_106068 + 1.0))) {
(void)({ const Value t250903 = self; ({ const Value t250904[] = {get(G.BIT_4571, NM(1266), SITE(160480)), add(wx_106067, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_106058) * num(({ const Value t250905[] = {Value(0.4), Value(0.95)}; call(G.between4_4565, undefined, t250905, uint32_t(2)); })))), ({ const Value t250906[] = {Value(1.0), Value(5.0)}; call(G.between4_4565, undefined, t250906, uint32_t(2)); }), ((n3_106068 < 2.0) ? ({ const Value t250907[] = {Value(0.45), Value(0.7)}; call(G.between4_4565, undefined, t250907, uint32_t(2)); }) : ((n3_106068 < 5.0) ? ({ const Value t250908[] = {Value(0.18), Value(0.32)}; call(G.between4_4565, undefined, t250908, uint32_t(2)); }) : ({ const Value t250909[] = {Value(0.06), Value(0.13)}; call(G.between4_4565, undefined, t250909, uint32_t(2)); }))), Value(((n3_106068 < 5.0) ? 0.05 : 0.04))}; invoke(t250903, NM(3449), SITE(160481), t250904, uint32_t(7)); }); });
} }
{ double n3_106069 = 0.0;
for (; (n3_106069 < 12.0); (n3_106069 = (n3_106069 + 1.0))) {
(void)({ const Value t250911 = self; ({ const Value t250912[] = {Value(0.0), wx_106067, Value(0.2), Value(({ double t250913 = (num(v_106058) * 0.6); (t250913 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t250911, NM(1018), SITE(160482), t250912, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// spraying 152674
Value w18002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106376 = c[0]; Value dt_106377 = c[1]; 
Value e_106378 = ({ Value t252153 = get(self, NM(321), SITE(161404)); add(t252153, get(get(self, NM(186), SITE(161405)), NM(2134), SITE(161406))); }); double d_106379 = ((std::cos(num(get(a2_106376, NM(169), SITE(161407)))) < 0.0) ? (-1.0) : 1.0); Value from4_106380 = add(get(a2_106376, NM(7), SITE(161408)), Value((d_106379 * 0.62)));
if ((less(get(a2_106376, NM(174), SITE(161409)), Value(0.4), 2) || less(get(a2_106376, NM(174), SITE(161410)), Value(7.0), 3))) {
return undefined;
}
double high4_106381 = (equal(get(self, NM(83), SITE(161414)), TX(558)) ? 1.5 : (0.8 - (truthy(get(self, NM(2195), SITE(161413))) ? (num(get(get(self, NM(2195), SITE(161411)), NM(2910), SITE(161412))) * 0.5) : 0.0))); double to2_106382 = ((d_106379 > 0.0) ? Jmax(num(add(from4_106380, Value(0.45))), num(e_106378)) : Jmin((num(from4_106380) - 0.45), num(e_106378)));
(void)({ const Value t252154 = listed({from4_106380, Value(1.12), Value(to2_106382), Value(high4_106381)}); set(self, NM(1523), t252154, SITE(161415)); t252154; });
{ Value n3_106383 = ({ const Value t252156 = self; ({ const Value t252157[] = {Value(4.0), Value(34.0), dt_106377}; invoke(t252156, NM(669), SITE(161416), t252157, uint32_t(3)); }); });
for (; truthy(({ const double t252158 = num(n3_106383); n3_106383 = Value((t252158 - 1.0)); t252158; })); ) {
{
Value f3_106384 = (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_4563, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t252159 = self; ({ const Value t252160[] = {Value(6.0), ({ Value t252162 = ({ const Value t252161[] = {from4_106380, Value(to2_106382), f3_106384}; call(G.mix12_5014, undefined, t252161, uint32_t(3)); }); add(t252162, Value(((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_106384)))); }), ({ Value t252164 = ({ const Value t252163[] = {Value(1.12), Value(high4_106381), f3_106384}; call(G.mix12_5014, undefined, t252163, uint32_t(3)); }); add(t252164, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t252166 = (d_106379 * num(({ const Value t252165[] = {Value(0.2), Value(1.5)}; call(G.between4_4565, undefined, t252165, uint32_t(2)); }))); (t252166 * (1.3 - (num(f3_106384) * 0.5))); })), ({ const Value t252167[] = {Value((-0.4)), Value(0.7)}; call(G.between4_4565, undefined, t252167, uint32_t(2)); }), ({ const Value t252168[] = {Value(0.9), Value(2.2)}; call(G.between4_4565, undefined, t252168, uint32_t(2)); }), ({ const Value t252169[] = {Value(0.35), ({ const Value t252170[] = {Value(0.7), Value(1.3)}; call(G.between4_4565, undefined, t252170, uint32_t(2)); }), f3_106384}; call(G.mix12_5014, undefined, t252169, uint32_t(3)); })}; invoke(t252159, NM(1018), SITE(161417), t252160, uint32_t(7)); }); });
}
} }
(void)({ const double t252172 = Jmin(1.0, num(({ Value t252171 = get(self, NM(3751), SITE(161418)); add(t252171, Value((num(dt_106377) / 5.5))); }))); set(self, NM(3751), Value(t252172), SITE(161419)); t252172; });
(void)({ const double t252173 = 1.0; set(self, NM(1800), Value(t252173), SITE(161420)); t252173; });
return undefined;
}
// blaze 154312
Value w18097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107313 = c[0]; Value q2_107314 = c[1]; Value time_107315 = c[2]; Value in__107316 = c[3]; 
Value f3_107317 = get(self, NM(1318), SITE(163618));
if (less(f3_107317, Value(0.02), 0)) {
return undefined;
}
double m3_107318 = 70.0; double W9_107319 = 256.0; double H7_107320 = 256.0;
(void)({ const Value t254579 = self; ({ const Value t254580[] = {A3_107313, TX(2935), Value(W9_107319), Value(H7_107320), Value(m3_107318), Value(function(w18098, "", 1, {Value(W9_107319), Value(H7_107320), Value(m3_107318), f3_107317, time_107315, self}, 2)), ({ const Value t254581 = self; ({ const Value t254582[] = {A3_107313, q2_107314, ({ const Value t254583 = self; invoke(t254583, NM(2000), SITE(163619), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(163620)), NM(271), SITE(163621)), Value((({ Value t254588 = get(get(self, NM(186), SITE(163622)), NM(140), SITE(163623)); (num(t254588) * (0.52 - (0.2 * num(({ const Value t254587 = ({ Value t254585; t254585 = ({ const Value t254586 = get(get(self, NM(767), SITE(163624)), NM(2195), SITE(163625)); if (t254586.none()) goto L254584; get(t254586, NM(2910), SITE(163626)); }); L254584: t254585; }); truthy(t254587) ? t254587 : Value(0.0); }))))); }) - (4.0 / m3_107318)))}; invoke(t254581, NM(81), SITE(163627), t254582, uint32_t(5)); }); }), null, ({ const Value t254589 = in__107316; truthy(t254589) ? t254589 : Value(true); })}; invoke(t254579, NM(1820), SITE(163628), t254580, uint32_t(9)); }); });
return undefined;
}
// function 155351
Value w18189(const Call& c) { (void)c;   const Value air_107778 = c.fn->held_()[0]; const Value x_107771 = c.fn->held_()[1]; const Value FIN_107775 = c.fn->held_()[2]; const Value end2_107774 = c.fn->held_()[3]; const double P15_107780 = num(c.fn->held_()[4]); const double W9_107781 = num(c.fn->held_()[5]);  Value y_107792 = c[0]; Value l_107793 = c[1]; 
(void)({ const Value t256290 = (truthy(air_107778) ? TX(14114) : TX(792)); set(x_107771, NM(27), t256290, SITE(165415)); t256290; });
(void)({ const Value t256291 = x_107771; ({ const Value t256292[] = {Value(f18187(Value(0.0), P15_107780, FIN_107775, end2_107774, W9_107781)), y_107792, Value(({ double t256293 = f18187(FIN_107775, P15_107780, FIN_107775, end2_107774, W9_107781); (t256293 - f18187(Value(0.0), P15_107780, FIN_107775, end2_107774, W9_107781)); })), Value(1.0)}; invoke(t256291, NM(46), SITE(165416), t256292, uint32_t(4)); }); });
{ double p_107794 = f18187(FIN_107775, P15_107780, FIN_107775, end2_107774, W9_107781);
for (; ({ double t256295 = p_107794; (t256295 < f18187(end2_107774, P15_107780, FIN_107775, end2_107774, W9_107781)); }); (void)(p_107794 = (p_107794 + 7.0))) {
(void)({ const Value t256296 = x_107771; ({ const Value t256297[] = {Value(p_107794), y_107792, Value(3.0), Value(1.0)}; invoke(t256296, NM(46), SITE(165417), t256297, uint32_t(4)); }); });
} }
return undefined;
}
// function 155586
Value w18208(const Call& c) { (void)c;     Value c2_107861 = c[0]; 
return Value(equal(get(get(c2_107861, NM(1266), SITE(165565)), NM(3859), SITE(165566)), Value(12.0)));
}
// stretch2 156154
Value w18301(const Call& c) { Globals& G = *now_; (void)c;     Value h4_108071 = c[0]; 
return Value((1.0 + ({ double t257170 = (0.35 * num(({ const Value t257164[] = {({ const Value t257165 = get(h4_108071, NM(2017), SITE(166292)); truthy(t257165) ? t257165 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_267, undefined, t257164, uint32_t(3)); }))); double t257171 = (1.5 * num(({ const Value t257166[] = {({ const Value t257167 = get(h4_108071, NM(1385), SITE(166293)); truthy(t257167) ? t257167 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t257166, uint32_t(3)); }))); Jmax(Jmax(t257170, t257171), (1.3 * num(({ const Value t257168[] = {({ const Value t257169 = get(h4_108071, NM(3171), SITE(166294)); truthy(t257169) ? t257169 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t257168, uint32_t(3)); })))); })));
}
// asked4 156342
Value w18317(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108114 = call(G.friend_5175, undefined, nullptr, uint32_t(0));
return ({ const bool t257233 = (!!truthy(n3_108114) && !G.coming_5173); !t257233 ? Value(t257233) : ({ const Value t257232 = n3_108114; invoke(t257232, NM(1756), SITE(166341), nullptr, uint32_t(0)); }); });
}
// carries2 157001
Value w18358(const Call& c) { Globals& G = *now_; (void)c;     Value curve9_108269 = c[0]; Value mu_108270 = c[1]; Value t257756 = c[2]; if (t257756.undef()) t257756 = Value(0.0); Value c2_108271 = t257756; Value t257757 = c[3]; if (t257757.undef()) t257757 = Value(0.82); Value share9_108272 = t257757; 
double A3_108273 = ({ double t257758 = (num(share9_108272) * num(mu_108270)); (t257758 * G.G19_5222); }); double d_108274 = (std::fabs(num(curve9_108269)) - (A3_108273 * num(c2_108271)));
return Value((((d_108274 * 1000000.0) < A3_108273) ? 1000.0 : std::sqrt((A3_108273 / d_108274))));
}
// push 157029
Value w18363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257800 = c[0]; if (t257800.undef()) t257800 = Value(0.0); Value dv3_108281 = t257800; Value t257801 = c[1]; if (t257801.undef()) t257801 = Value(0.0); Value dy_108282 = t257801; 
(void)({ const Value t257802 = self; const Value t257804 = get(t257802, NM(2995), SITE(166875)); const Value t257805 = add(t257804, dv3_108281); set(t257802, NM(2995), t257805, SITE(166876)); t257805; });
(void)({ const Value t257807 = ({ const Value t257806[] = {add(get(self, NM(850), SITE(166877)), dy_108282), Value((-9.0)), Value(9.0)}; call(G.clamp24_5223, undefined, t257806, uint32_t(3)); }); set(self, NM(850), t257807, SITE(166878)); t257807; });
(void)({ const double t257810 = ({ Value t257809 = get(self, NM(2207), SITE(166879)); Jmax(num(t257809), num(({ const Value t257808[] = {Value((std::fabs(num(dy_108282)) / 4.0))}; call(G.clamp24_5223, undefined, t257808, uint32_t(1)); }))); }); set(self, NM(2207), Value(t257810), SITE(166880)); t257810; });
return undefined;
}
// round 157113
Value w18367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108327 = c[0]; Value a2_108328 = c[1]; Value A3_108329 = c[2]; Value out10_108330 = c[3]; Value wall6_108331 = c[4]; 
Value q2_108332 = get(self, NM(639), SITE(166980));
(void)({ const Value t257946 = q2_108332; const Value t257948 = get(t257946, NM(174), SITE(166981)); const Value t257949 = add(t257948, h4_108327); set(t257946, NM(174), t257949, SITE(166982)); t257949; });
Value x_108333 = ({ const Value t257950[] = {Value(({ Value t257951 = get(q2_108332, NM(174), SITE(166983)); (num(t257951) / num(get(q2_108332, NM(790), SITE(166984)))); }))}; call(G.clamp24_5223, undefined, t257950, uint32_t(1)); });
(void)({ const double t257952 = (1.0 - num(x_108333)); set(self, NM(412), Value(t257952), SITE(166985)); t257952; });
(void)({ const double t257953 = (0.6 * num(A3_108329)); set(self, NM(1538), Value(t257953), SITE(166986)); t257953; });
(void)({ const double t257954 = 1.0; set(self, NM(3382), Value(t257954), SITE(166987)); t257954; });
(void)({ const Value t257956 = ({ const Value t257955[] = {Value((num(a2_108328) / 8.0))}; call(G.clamp24_5223, undefined, t257955, uint32_t(1)); }); set(self, NM(219), t257956, SITE(166988)); t257956; });
(void)({ const double t257957 = 1.5; set(self, NM(839), Value(t257957), SITE(166989)); t257957; });
(void)({ const double t257960 = ({ double t257959 = (((-Jsign(num(get(self, NM(850), SITE(166990))))) * 0.6) * num(A3_108329)); (t257959 * num(({ const Value t257958[] = {Value((std::fabs(num(get(self, NM(850), SITE(166991)))) / 2.0))}; call(G.clamp24_5223, undefined, t257958, uint32_t(1)); }))); }); set(self, NM(851), Value(t257960), SITE(166992)); t257960; });
(void)({ const Value t257961 = self; const Value t257963 = get(t257961, NM(850), SITE(166993)); const Value t257964 = add(t257963, Value((num(({ double t257968 = ({ Value t257967 = ({ const Value t257965[] = {out10_108330, Value(((-0.45) * num(A3_108329))), Value((0.45 * num(A3_108329)))}; call(G.clamp24_5223, undefined, t257965, uint32_t(3)); }); (num(t257967) * num(({ const Value t257966[] = {a2_108328, Value(6.0), Value(18.0)}; call(G.ease13_5224, undefined, t257966, uint32_t(3)); }))); }); add(Value(t257968), get(self, NM(851), SITE(166994))); })) * num(h4_108327)))); set(t257961, NM(850), t257964, SITE(166995)); t257964; });
(void)({ const Value t257969 = self; const Value t257971 = get(t257969, NM(8), SITE(166996)); const Value t257972 = add(t257971, Value((num(get(self, NM(850), SITE(166997))) * num(h4_108327)))); set(t257969, NM(8), t257972, SITE(166998)); t257972; });
(void)({ const double t257975 = ({ const double t257974 = ({ const double t257973 = 0.0; set(self, NM(394), Value(t257973), SITE(166999)); t257973; }); set(self, NM(268), Value(t257974), SITE(167000)); t257974; }); set(self, NM(125), Value(t257975), SITE(167001)); t257975; });
(void)({ const double t257978 = ({ double t257977 = ({ Value t257976 = get(q2_108332, NM(474), SITE(167002)); (num(t257976) * num(get(q2_108332, NM(292), SITE(167003)))); }); (t257977 * (1.0 - Jpow((1.0 - num(x_108333)), 1.8))); }); set(self, NM(847), Value(t257978), SITE(167004)); t257978; });
if ((less(x_108333, Value(1.0), 3) || (less(a2_108328, Value(1.5), 0) && less(get(q2_108332, NM(174), SITE(167005)), Value(0.5), 1)))) {
{
if ((less(x_108333, Value(1.0), 3) || (std::fabs(std::sin((num(get(self, NM(847), SITE(167006))) / 2.0))) < 0.05))) {
{
(void)({ const Value t257979 = null; set(self, NM(639), t257979, SITE(167007)); t257979; });
(void)({ const double t257982 = ({ const double t257981 = ({ const double t257980 = 0.0; set(self, NM(850), Value(t257980), SITE(167008)); t257980; }); set(self, NM(847), Value(t257981), SITE(167009)); t257981; }); set(self, NM(412), Value(t257982), SITE(167010)); t257982; });
}
} else {
(void)({ const Value t257983 = q2_108332; const Value t257985 = get(t257983, NM(174), SITE(167011)); const Value t257986 = add(t257985, Value((1.5 * num(h4_108327)))); set(t257983, NM(174), t257986, SITE(167012)); t257986; });
}
}
}
(void)({ const Value t257987 = self; ({ const Value t257988[] = {wall6_108331, h4_108327}; invoke(t257987, NM(1150), SITE(167013), t257988, uint32_t(2)); }); });
return undefined;
}
// btn 158251
Value f18470(Value v_108802, Value t_108803, Value main_108804) { 
return glue({TX(14331), (truthy(main_108804) ? TX(14332) : TX(2)), TX(14333), v_108802, TX(5097), t_108803, TX(5149)});
}
// airy 159501
Value w18603(const Call& c) { Globals& G = *now_; (void)c;     Value e_109237 = c[0]; Value a2_109238 = c[1]; Value b_109239 = c[2]; 
return Value(({ Value t261032 = ({ const Value t261030[] = {get(e_109237, NM(578), SITE(170166)), a2_109238, b_109239}; call(G.up3_5322, undefined, t261030, uint32_t(3)); }); (num(t261032) * (1.0 - num(({ const Value t261031[] = {get(e_109237, NM(578), SITE(170167)), Value(9.0), Value(12.0)}; call(G.up3_5322, undefined, t261031, uint32_t(3)); })))); }));
}
// function 159506
Value w18605(const Call& c) { (void)c;     Value e_109241 = c[0]; 
return Value(({ double t261050 = (({ double t261049 = ({ Value t261046 = ({ const Value t261042 = e_109241; ({ const Value t261043[] = {TX(2054), TX(179), TX(496)}; invoke(t261042, NM(81), SITE(170174), t261043, uint32_t(3)); }); }); (num(t261046) * num(({ const Value t261044 = e_109241; ({ const Value t261045[] = {Value((-4.0)), Value(2.0)}; invoke(t261044, NM(651), SITE(170175), t261045, uint32_t(2)); }); }))); }); (t261049 * num(add(({ const Value t261047 = e_109241; ({ const Value t261048[] = {Value(60.0), Value(200.0)}; invoke(t261047, NM(678), SITE(170176), t261048, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t261050 * double(less(get(e_109241, NM(140), SITE(170177)), Value(2000.0), 0))); }));
}
// function 159564
Value w18660(const Call& c) { (void)c;     Value e_109296 = c[0]; 
return Value((({ Value t261504 = ({ const Value t261500 = e_109296; ({ const Value t261501[] = {TX(2238), TX(492), TX(14446)}; invoke(t261500, NM(81), SITE(170402), t261501, uint32_t(3)); }); }); (num(t261504) * num(({ const Value t261502 = e_109296; ({ const Value t261503[] = {Value(0.0), Value(5.0)}; invoke(t261502, NM(651), SITE(170403), t261503, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159706
Value w18794(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109429 = c.fn->held_()[0]; const Value b_109430 = c.fn->held_()[1]; const Value t_109431 = c.fn->held_()[2];  Value e_109432 = c[0]; 
return Value(({ double t262442 = ({ Value t262440 = ({ const Value t262438[] = {e_109432, a2_109429, b_109430, Value(0.4)}; call(G.hours_5325, undefined, t262438, uint32_t(4)); }); (num(t262440) * num(({ const Value t262439[] = {get(e_109432, NM(490), SITE(170839)), t_109431, add(t_109431, Value(5.0))}; call(G.up3_5322, undefined, t262439, uint32_t(3)); }))); }); (t262442 * (1.0 - num(({ const Value t262441[] = {Value((num(get(e_109432, NM(489), SITE(170840))) * 4.0))}; call(G.lim3_5321, undefined, t262441, uint32_t(1)); })))); }));
}
// function 159741
Value w18818(const Call& c) { (void)c;     Value e_109457 = c[0]; 
return Value(1.0);
}
// function 159855
Value w18881(const Call& c) { (void)c;     Value e_109525 = c[0]; 
return Value(({ double t262917 = ({ double t262916 = ({ Value t262913 = ({ const Value t262909 = e_109525; ({ const Value t262910[] = {TX(24), TX(2100), TX(1952)}; invoke(t262909, NM(81), SITE(171076), t262910, uint32_t(3)); }); }); (num(t262913) * (truthy(({ const Value t262911 = e_109525; ({ const Value t262912[] = {TX(1949)}; invoke(t262911, NM(81), SITE(171077), t262912, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262916 * num(({ const Value t262914 = e_109525; ({ const Value t262915[] = {Value(1.0), Value(6.0)}; invoke(t262914, NM(651), SITE(171078), t262915, uint32_t(2)); }); }))); }); (t262917 * (truthy(get(e_109525, NM(1885), SITE(171079))) ? 0.9 : 1.1)); }));
}
// between 159977
Value w18973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t263552 = listOf(c[0]); Value a2_109619 = element(t263552, 0.0); Value b_109620 = element(t263552, 1.0); 
return add(a2_109619, Value(({ double t263554 = (num(b_109620) - num(a2_109619)); (t263554 * num(({ const Value t263553 = self; invoke(t263553, NM(1383), SITE(171462), nullptr, uint32_t(0)); }))); })));
}
// function 160180
Value w19002(const Call& c) { (void)c;   const Value g_109729 = c.fn->held_()[0];  Value r5_109730 = c[0]; 
return Value(equal(get(r5_109730, NM(425), SITE(171861)), g_109729));
}
// scare 160292
Value w19016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_109781 = c[0]; Value b_109782 = c[1]; Value t264207 = c[2]; if (t264207.undef()) t264207 = Value(1.0); Value k_109783 = t264207; 
(void)({ const Value t264209 = ({ Value t264208 = get(self, NM(174), SITE(172059)); add(t264208, Value((num(a2_109781) * num(k_109783)))); }); set(self, NM(3118), t264209, SITE(172060)); t264209; });
for (Walk t264210(get(self, NM(1015), SITE(172061))); t264210.next();) { Value r4_109784 = t264210.now();
{
double s2_109785 = (num(({ const Value t264211 = get(element(get(r4_109784, NM(789), SITE(172062)), 7.0), NM(3896), SITE(172063)); truthy(t264211) ? t264211 : Value(0.0); })) * num(k_109783));
if (!truthy(s2_109785)) {
continue;
}
double d_109786 = ({ double t264213 = ({ Value t264212 = get(r4_109784, NM(7), SITE(172064)); (num(t264212) - num(get(self, NM(1911), SITE(172065)))); }); Jhypot(t264213, num(get(r4_109784, NM(493), SITE(172066)))); }); Value near15_109787 = ({ const Value t264214[] = {Value((1.25 - (d_109786 / 520.0)))}; call(G.lim4_5343, undefined, t264214, uint32_t(1)); });
if (less(near15_109787, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t264216 = get(r4_109784, NM(1473), SITE(172067)); !truthy(t264216) ? t264216 : Value(({ Value t264215 = get(get(r4_109784, NM(1473), SITE(172068)), NM(428), SITE(172069)); less(t264215, get(self, NM(174), SITE(172070)), 1); })); }))) {
(void)({ const Value t264217 = get(self, NM(171), SITE(172071)); ({ const Value t264218[] = {get(r4_109784, NM(1473), SITE(172072)), Value((0.25 + (0.5 * num(({ const Value t264219 = self; invoke(t264219, NM(1383), SITE(172073), nullptr, uint32_t(0)); })))))}; invoke(t264217, NM(1150), SITE(172074), t264218, uint32_t(2)); }); });
}
(void)({ const double t264220 = 0.0; set(r4_109784, NM(126), Value(t264220), SITE(172075)); t264220; });
(void)({ const double t264226 = ({ Value t264225 = get(r4_109784, NM(113), SITE(172076)); Jmax(num(t264225), num(add(({ Value t264224 = get(self, NM(174), SITE(172077)); add(t264224, Value(({ double t264223 = (num(near15_109787) * s2_109785); (t264223 * num(add(a2_109781, Value(({ double t264222 = (num(b_109782) - num(a2_109781)); (t264222 * num(({ const Value t264221 = self; invoke(t264221, NM(1383), SITE(172078), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r4_109784, NM(113), Value(t264226), SITE(172079)); t264226; });
}
}
return undefined;
}
// function 161984
Value w19197(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_110525 = c[0]; 
(void)({ const Value t266772 = ({ const Value t266770 = global(NM(50), SITE(174527)); ({ const Value t266771[] = {d_110525}; invoke(t266770, NM(71), SITE(174528), t266771, uint32_t(1)); }); }); set(self, NM(1186), t266772, SITE(174529)); t266772; });
return undefined;
}
// function 162169
Value w19241(const Call& c) { (void)c;   Box* g_110647 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_110665 = c[0]; 
return Value(({ Value t267185 = get(c3_110665, NM(91), SITE(174815)); equal(t267185, g_110647->v); }));
}
// plan 162672
Value w19331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110913 = c[0]; Value h4_110914 = c[1]; 
Value A3_110915 = ({ Value t267894 = G.ART2_708; element(t267894, get(self, NM(495), SITE(175526))); }); Value v_110916 = get(self, NM(296), SITE(175527)); Value len3_110917 = lengthOf(A3_110915, SITE(175528)); double k_110918 = ({ double t267897 = (num(w_110913) / num(({ Value t267895 = add(len3_110917, Value(G.LEFT2_5403)); add(t267895, Value(G.RIGHT2_5404)); }))); double t267898 = ({ double t267896 = (num(h4_110914) * 0.43); (t267896 / num(get(A3_110915, NM(42), SITE(175529)))); }); Jmin(Jmin(t267897, t267898), (num(h4_110914) * 0.3)); }); double g_110919 = Jround((num(h4_110914) - num(({ const Value t267899[] = {Value((0.96 * k_110918)), Value((num(h4_110914) * 0.15)), Value((num(h4_110914) * 0.27))}; call(G.clamp26_5399, undefined, t267899, uint32_t(3)); })))); double rest5_110920 = (num(w_110913) - (k_110918 * num(({ Value t267900 = add(len3_110917, Value(G.LEFT2_5403)); add(t267900, Value(G.RIGHT2_5404)); }))));
(void)({ const double t267901 = k_110918; set(v_110916, NM(152), Value(t267901), SITE(175530)); t267901; });
(void)({ const double t267902 = g_110919; set(v_110916, NM(8), Value(t267902), SITE(175531)); t267902; });
(void)({ const Value t267903 = w_110913; set(v_110916, NM(4), t267903, SITE(175532)); t267903; });
(void)({ const Value t267904 = h4_110914; set(v_110916, NM(140), t267904, SITE(175533)); t267904; });
(void)({ const double t267906 = ({ double t267905 = ((G.LEFT2_5403 * k_110918) + (rest5_110920 * 0.47)); (t267905 - (num(get(A3_110915, NM(394), SITE(175534))) * k_110918)); }); set(self, NM(331), Value(t267906), SITE(175535)); t267906; });
(void)({ const double t267907 = (rest5_110920 / k_110918); set(self, NM(2242), Value(t267907), SITE(175536)); t267907; });
(void)({ const double t267908 = (g_110919 - (0.3 * k_110918)); set(self, NM(158), Value(t267908), SITE(175537)); t267908; });
(void)({ const double t267909 = (g_110919 - (0.2 * k_110918)); set(self, NM(481), Value(t267909), SITE(175538)); t267909; });
Value sw_110921 = ({ const Value t267910[] = {Value((num(w_110913) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp26_5399, undefined, t267910, uint32_t(3)); });
double y02_110922 = Jmax(15.0, (num(h4_110914) * 0.1)); Value sh4_110923 = ({ const Value t267911[] = {Value((((g_110919 - (num(get(A3_110915, NM(42), SITE(175539))) * k_110918)) - 7.0) - y02_110922)), Value(38.0), Value((num(sw_110921) * 0.46))}; call(G.clamp26_5399, undefined, t267911, uint32_t(3)); });
Value E2_110924 = ({ Value t267913; t267913 = ({ const Value t267914 = get(A3_110915, NM(313), SITE(175540)); if (t267914.none()) goto L267912; element(t267914, 0.0); }); L267912: t267913; }); double hose2_110925 = (truthy(({ const Value t267923 = ({ const Value t267921 = ({ const Value t267920 = ({ const Value t267919 = E2_110924; !truthy(t267919) ? t267919 : Value(!truthy(({ const Value t267918[] = {get(self, NM(495), SITE(175545))}; call(G.stubs_2499, undefined, t267918, uint32_t(1)); }))); }); !truthy(t267920) ? t267920 : Value(!equal(get(get(self, NM(2202), SITE(175546)), NM(83), SITE(175547)), TX(558))); }); !truthy(t267921) ? t267921 : Value(less(get(E2_110924, NM(8), SITE(175548)), Value(1.6), 2)); }); !truthy(t267923) ? t267923 : Value(({ Value t267922 = get(E2_110924, NM(7), SITE(175549)); less(t267922, add(get(A3_110915, NM(394), SITE(175550)), Value(0.5)), 2); })); })) ? (num(({ const Value t267915 = get(self, NM(296), SITE(175541)); ({ const Value t267916[] = {Value(({ Value t267917 = get(E2_110924, NM(7), SITE(175542)); Jmin(num(t267917), num(get(A3_110915, NM(394), SITE(175543)))); }))}; invoke(t267915, NM(477), SITE(175544), t267916, uint32_t(1)); }); })) - (0.7 * k_110918)) : 0.0);
if (truthy(hose2_110925)) {
(void)(sw_110921 = ({ const Value t267924[] = {Value((num(add(({ const Value t267925 = get(self, NM(296), SITE(175551)); ({ const Value t267926[] = {get(A3_110915, NM(166), SITE(175552))}; invoke(t267925, NM(477), SITE(175553), t267926, uint32_t(1)); }); }), Value((1.95 * k_110918)))) - hose2_110925)), Value(Jmin(130.0, num(sw_110921))), sw_110921}; call(G.clamp26_5399, undefined, t267924, uint32_t(3)); }));
}
(void)({ const Value t267932 = listed({({ const Value t267927[] = {Value(Jmax(({ Value t267931 = ({ const Value t267928 = get(self, NM(296), SITE(175554)); ({ const Value t267929[] = {Value((num(({ Value t267930 = get(A3_110915, NM(394), SITE(175555)); add(t267930, get(A3_110915, NM(166), SITE(175556))); })) / 2.0))}; invoke(t267928, NM(477), SITE(175557), t267929, uint32_t(1)); }); }); (num(t267931) - (num(sw_110921) / 2.0)); }), hose2_110925)), Value(8.0), Value(((num(w_110913) - num(sw_110921)) - 8.0))}; call(G.clamp26_5399, undefined, t267927, uint32_t(3)); }), Value(y02_110922), sw_110921, sh4_110923}); set(self, NM(621), t267932, SITE(175558)); t267932; });
if (truthy(({ const Value t267934 = get(self, NM(103), SITE(175559)); !truthy(t267934) ? t267934 : ({ const Value t267933[] = {get(self, NM(495), SITE(175560))}; call(G.stubs_2499, undefined, t267933, uint32_t(1)); }); }))) {
{
double a2_110926 = (num(({ const Value t267935 = get(self, NM(296), SITE(175561)); ({ const Value t267936[] = {get(element(({ const Value t267937[] = {get(self, NM(495), SITE(175562))}; call(G.pipesOf2_2498, undefined, t267937, uint32_t(1)); }), 0.0), NM(7), SITE(175563))}; invoke(t267935, NM(477), SITE(175564), t267936, uint32_t(1)); }); })) - 8.0);
if (((a2_110926 - num(sw_110921)) < 8.0)) {
(void)(sw_110921 = Value(Jmax(100.0, (a2_110926 - 8.0))));
}
(void)({ const Value t267939 = listed({Value(Jmax(8.0, ({ Value t267938 = element(get(self, NM(621), SITE(175565)), 0.0); Jmin(num(t267938), (a2_110926 - num(sw_110921))); }))), Value(y02_110922), sw_110921, sh4_110923}); set(self, NM(621), t267939, SITE(175566)); t267939; });
}
}
return undefined;
}
// only 163669
Value w19384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269277 = ({ Value t269275; t269275 = ({ const Value t269276 = get(self, NM(3086), SITE(176571)); if (t269276.none()) goto L269274; get(t269276, NM(1450), SITE(176572)); }); L269274: t269275; }); !t269277.none() ? t269277 : null; });
}
// flat12 164299
Value w19482(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_111875 = c[0]; 
return ({ const Value t270505[] = {({ const Value t270506 = self; ({ const Value t270507[] = {q2_111875}; invoke(t270506, NM(3169), SITE(177628), t270507, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270505, uint32_t(1)); });
}
// text 164431
Value w19497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111955 = c[0]; Value s2_111956 = c[1]; Value px3_111957 = c[2]; Value py2_111958 = c[3]; Value col_111959 = c[4]; 
if (truthy(({ const Value t270610 = get(self, NM(1195), SITE(177684)); !truthy(t270610) ? t270610 : Value(less(get(get(get(self, NM(1195), SITE(177685)), NM(207), SITE(177686)), NM(576), SITE(177687)), Value(0.12), 1)); }))) {
{
(void)({ const double t270611 = 3.0; set(x_111955, NM(290), Value(t270611), SITE(177688)); t270611; });
(void)({ const Value t270612 = TX(225); set(x_111955, NM(303), t270612, SITE(177689)); t270612; });
(void)({ const Value t270613 = TX(2623); set(x_111955, NM(289), t270613, SITE(177690)); t270613; });
(void)({ const Value t270614 = x_111955; ({ const Value t270615[] = {s2_111956, px3_111957, py2_111958}; invoke(t270614, NM(1895), SITE(177691), t270615, uint32_t(3)); }); });
}
}
(void)({ const Value t270616 = col_111959; set(x_111955, NM(27), t270616, SITE(177692)); t270616; });
(void)({ const Value t270617 = x_111955; ({ const Value t270618[] = {s2_111956, px3_111957, py2_111958}; invoke(t270617, NM(33), SITE(177693), t270618, uint32_t(3)); }); });
return undefined;
}
// to2 165173
double f19558(Value x_112183, Value goes2_112178) { Globals& G = *now_; 
return (truthy(goes2_112178) ? ({ Value t271179 = ({ const Value t271178[] = {x_112183}; call(G.slip_1485, undefined, t271178, uint32_t(1)); }); (num(t271179) * num(get(G.STOP_1480, NM(442), SITE(178319)))); }) : 0.0);
}
// function 166608
Value w19663(const Call& c) { (void)c;     Value l_112741 = c[0]; 
return get(l_112741, NM(91), SITE(180168));
}
// steer 166969
Value w19708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112818 = c[0]; 
if (truthy(get(self, NM(2529), SITE(180706)))) {
return Value(false);
}
if (truthy(get(self, NM(2629), SITE(180707)))) {
(void)(side8_112818 = Value((-num(side8_112818))));
}
if (truthy(({ const bool t273567 = !truthy(get(self, NM(500), SITE(180708))); t273567 ? Value(t273567) : get(self, NM(143), SITE(180709)); }))) {
return Value(false);
}
{
Value q3_112825 = ({ const Value t273568 = get(self, NM(1098), SITE(180710)); ({ const Value t273569[] = {side8_112818}; invoke(t273568, NM(774), SITE(180711), t273569, uint32_t(1)); }); });
if (!equal(q3_112825, null)) {
return q3_112825;
}
}
if (truthy(get(self, NM(1585), SITE(180712)))) {
return Value(false);
}
Value T6_112819 = get(({ const Value t273570[] = {get(self, NM(500), SITE(180713))}; call(G.liveOf_2669, undefined, t273570, uint32_t(1)); }), NM(827), SITE(180714)); Value H7_112820 = get(T6_112819, NM(1512), SITE(180715)); Value D11_112821 = get(self, NM(1098), SITE(180716)); Value hand7_112822 = ({ const Value t273573 = get(H7_112820, NM(220), SITE(180717)); !truthy(t273573) ? t273573 : ({ const Value t273572 = ({ const Value t273571 = get(self, NM(1849), SITE(180718)); !truthy(t273571) ? t273571 : get(self, NM(1595), SITE(180719)); }); truthy(t273572) ? t273572 : get(T6_112819, NM(1891), SITE(180720)); }); }); Value over25_112823 = (truthy(hand7_112822) ? Value(less(get(H7_112820, NM(776), SITE(180721)), Value(0.5), 1)) : ({ const Value t273574 = self; invoke(t273574, NM(1394), SITE(180722), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t273575 = less(side8_112818, Value(0.0), 0); !t273575 ? Value(t273575) : get(T6_112819, NM(1930), SITE(180723)); }))) {
return ({ const Value t273576 = T6_112819; ({ const Value t273577[] = {Value((-1.0))}; invoke(t273576, NM(774), SITE(180724), t273577, uint32_t(1)); }); });
}
Value q2_112824 = ({ const Value t273578[] = {D11_112821, side8_112818, over25_112823, hand7_112822}; call(G.wish_5463, undefined, t273578, uint32_t(4)); });
if (((equal(q2_112824, Value(false)) && less(side8_112818, Value(0.0), 1)) && !truthy(get(D11_112821, NM(639), SITE(180725))))) {
return ({ const Value t273579 = T6_112819; ({ const Value t273580[] = {Value(1.0)}; invoke(t273579, NM(774), SITE(180726), t273580, uint32_t(1)); }); });
}
if (!equal(q2_112824, null)) {
{
if (truthy(q2_112824)) {
(void)({ const bool t273581 = true; set(self, NM(2586), Value(t273581), SITE(180727)); t273581; });
}
return q2_112824;
}
}
return ({ const Value t273582 = T6_112819; ({ const Value t273583[] = {side8_112818}; invoke(t273582, NM(774), SITE(180728), t273583, uint32_t(1)); }); });
}
// function 167527
Value w19752(const Call& c) { (void)c;   const Value t_113058 = c.fn->held_()[0];  Value q2_113081 = c[0]; Value i2_113082 = c[1]; 
return ((equal(i2_113082, Value(3.0)) && less(get(t_113058, NM(908), SITE(182028)), Value(15.0), 1)) ? Value(0.0) : q2_113081);
}
// laid 167620
Value w19758(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_113097 = c.fn->held_()[0];  Value c2_113173 = c[0]; Value at19_113174 = c[1]; Value tone3_113175 = c[2]; Value w2_113176 = c[3]; 
double h5_113177 = (num(lengthOf(element(G.ART2_708, i_113097), SITE(182901))) / 2.0);
(void)({ const Value t275296 = get(self, NM(2202), SITE(182902)); ({ const Value t275297[] = {c2_113173, Value(function(w19759, "", 2, {at19_113174, Value(h5_113177)}, 2)), tone3_113175, w2_113176}; invoke(t275296, NM(1520), SITE(182903), t275297, uint32_t(4)); }); });
return undefined;
}
// function 170118
Value w19999(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_114174 = c[0]; Value b_114175 = c[1]; Value u_114176 = c[2]; Value side8_114177 = c[3]; Value fresh5_114178 = c[4]; 
return ({ const Value t277934 = self; ({ const Value t277935[] = {a2_114174, b_114175, u_114176, side8_114177, fresh5_114178}; invoke(t277934, NM(2211), SITE(185334), t277935, uint32_t(5)); }); });
}
// ready 170189
Value w20005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (equal(get(get(self, NM(219), SITE(185441)), NM(1912), SITE(185442)), TX(2396))) {
{
(void)({ const Value t278003 = TX(644); set(get(self, NM(219), SITE(185443)), NM(1912), t278003, SITE(185444)); t278003; });
(void)({ const double t278004 = 0.0; set(self, NM(2212), Value(t278004), SITE(185445)); t278004; });
(void)({ const Value t278005 = get(get(self, NM(1062), SITE(185446)), NM(103), SITE(185447)); set(self, NM(123), t278005, SITE(185448)); t278005; });
}
}
return undefined;
}
// reckon 170474
Value w20016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114289 = c[0]; 
Value W9_114290 = get(self, NM(219), SITE(185885)); Value X_114291 = get(self, NM(1556), SITE(185886)); Value T6_114292 = get(self, NM(1579), SITE(185887)); Value k_114293 = ({ const Value t278375[] = {Value((num(x_114289) / G.MARK3_5637)), Value(0.0), Value((num(lengthOf(T6_114292, SITE(185888))) - 1.0))}; call(G.clamp4_264, undefined, t278375, uint32_t(3)); }); double i_114294 = ({ double t278376 = (num(lengthOf(T6_114292, SITE(185889))) - 2.0); Jmin(t278376, double(i32(num(k_114293)) | i32(0.0))); });
return (({ Value t278384 = get(self, NM(986), SITE(185895)); less(t278384, lengthOf(T6_114292, SITE(185896)), 0); }) ? ({ Value t278378 = get(W9_114290, NM(174), SITE(185890)); add(t278378, Value(({ double t278377 = (num(get(X_114291, NM(85), SITE(185891))) - num(x_114289)); (t278377 / Jmax(5.0, (num(x_114289) / Jmax(1.0, num(get(W9_114290, NM(174), SITE(185892))))))); }))); }) : ({ Value t278383 = element(T6_114292, (num(lengthOf(T6_114292, SITE(185893))) - 1.0)); add(t278383, Value(Jmax(0.0, ({ Value t278382 = get(W9_114290, NM(174), SITE(185894)); (num(t278382) - num(({ Value t278381 = element(T6_114292, i_114294); add(t278381, Value(({ double t278380 = ({ Value t278379 = element(T6_114292, (i_114294 + 1.0)); (num(t278379) - num(element(T6_114292, i_114294))); }); (t278380 * (num(k_114293) - i_114294)); }))); }))); })))); }));
}
// comes 171072
Value w20039(const Call& c) { (void)c;     Value x_114334 = c[0]; 
return Value((!!truthy(get(get(x_114334, NM(116), SITE(185978)), NM(2215), SITE(185979))) && !equal(get(get(get(x_114334, NM(103), SITE(185980)), NM(2197), SITE(185981)), NM(101), SITE(185982)), TX(3239))));
}
// with 171524
Value w20180(const Call& c) { (void)c;      
return made(SHAPE(2798), {TX(15451)});
}
// only 171645
Value w20211(const Call& c) { (void)c;     Value x_114491 = c[0]; 
return Value(equal(get(get(x_114491, NM(116), SITE(186137)), NM(142), SITE(186138)), TX(3237)));
}
// log 171748
Value w20234(const Call& c) { (void)c;     Value x_114517 = c[0]; Value k_114518 = c[1]; 
return (equal(k_114518, TX(2328)) ? TX(15690) : TX(15691));
}
// none 171880
Value w20278(const Call& c) { (void)c;      
return TX(15878);
}
// tease 171887
Value w20280(const Call& c) { (void)c;      
return TX(15881);
}
// function 171961
Value w20305(const Call& c) { Globals& G = *now_; (void)c;     Value x_114585 = c[0]; 
return Value(!truthy(({ const Value t278617[] = {x_114585}; call(G.open8_5678, undefined, t278617, uint32_t(1)); })));
}
// has8 172753
Value w20385(const Call& c) { (void)c;     Value car3_114717 = c[0]; Value f3_114718 = c[1]; 
return ({ const Value t278791 = get(car3_114717, NM(2132), SITE(186438)); ({ const Value t278792[] = {Value(function(w20386, "", 1, {f3_114718}, 2))}; invoke(t278791, NM(73), SITE(186439), t278792, uint32_t(1)); }); });
}
// mixPace 172809
Value w20399(const Call& c) { (void)c;     Value car3_114751 = c[0]; 
return Value((!truthy(get(car3_114751, NM(829), SITE(186481))) ? 1.0 : (!truthy(get(get(car3_114751, NM(829), SITE(186479)), NM(1328), SITE(186480))) ? 1.004 : (equal(get(get(car3_114751, NM(829), SITE(186477)), NM(152), SITE(186478)), TX(15140)) ? 0.994 : 1.002))));
}
// person5 172892
Value w20430(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114815 = c[0]; Value id_114816 = c[1]; 
return ({ const Value t278968 = ({ const Value t278962 = element(G.RIVALS_5771, id_114816); truthy(t278962) ? t278962 : ({ Value t278959; t278959 = ({ const Value t278961 = ({ const Value t278960 = get(s2_114815, NM(2240), SITE(186569)); if (t278960.none()) goto L278958; get(t278960, NM(1516), SITE(186570)); }); if (t278961.none()) goto L278958; element(t278961, id_114816); }); L278958: t278959; }); }); truthy(t278968) ? t278968 : ({ const Value t278966 = ({ const Value t278965 = ({ const Value t278963 = global(NM(50), SITE(186571)); ({ const Value t278964[] = {get(s2_114815, NM(2160), SITE(186572))}; invoke(t278963, NM(1411), SITE(186573), t278964, uint32_t(1)); }); }); invoke(t278965, NM(212), SITE(186574), nullptr, uint32_t(0)); }); ({ const Value t278967[] = {Value(function(w20431, "", 1, {id_114816}, 2))}; invoke(t278966, NM(208), SITE(186575), t278967, uint32_t(1)); }); }); });
}
// classFor 173335
Value w20504(const Call& c) { (void)c;     Value s2_114936 = c[0]; 
Value c2_114937 = ({ const Value t279206 = element(({ const Value t279204 = ({ const Value t279202 = ({ const Value t279200 = get(s2_114936, NM(1508), SITE(186739)); ({ const Value t279201[] = {Value(function(w20505, "", 1, {}, 2))}; invoke(t279200, NM(70), SITE(186740), t279201, uint32_t(1)); }); }); ({ const Value t279203[] = {Value(function(w20506, "", 1, {}, 2))}; invoke(t279202, NM(16), SITE(186741), t279203, uint32_t(1)); }); }); ({ const Value t279205[] = {Value(function(w20507, "", 2, {}, 2))}; invoke(t279204, NM(78), SITE(186742), t279205, uint32_t(1)); }); }), 0.0); !t279206.none() ? t279206 : Value(15.0); });
return (less(c2_114937, Value(11.6), 0) ? TX(3893) : (less(c2_114937, Value(13.6), 0) ? TX(3654) : TX(15955)));
}
// set 173882
Value w20642(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115163 = c[0]; Value id_115164 = c[1]; Value k_115165 = c[2]; Value v_115166 = c[3]; 
Value e_115167 = get(s2_115163, NM(2240), SITE(187269)); Value c2_115168 = (truthy(e_115167) ? ({ const Value t279922[] = {s2_115163}; call(G.carOf2_5918, undefined, t279922, uint32_t(1)); }) : ({ const Value t279923[] = {s2_115163, id_115164}; call(G.own8_5822, undefined, t279923, uint32_t(2)); }));
(void)({ const Value t279924[] = {({ const Value t279930 = ({ const Value t279926 = ({ const Value t279925 = c2_115168; !truthy(t279925) ? t279925 : Value((!truthy(e_115167) || equal(get(e_115167, NM(1912), SITE(187270)), TX(3637)))); }); !truthy(t279926) ? t279926 : Value(!truthy(get(c2_115168, NM(2167), SITE(187271)))); }); !truthy(t279930) ? t279930 : Value(!truthy(({ Value t279928; t279928 = ({ const Value t279929 = e_115167; if (t279929.none()) goto L279927; get(t279929, NM(233), SITE(187272)); }); L279927: t279928; }))); }), TX(16089)}; call(G.need2_5894, undefined, t279924, uint32_t(2)); });
Value l_115169 = element(({ const Value t279931[] = {c2_115168}; call(G.tuneLimits_5933, undefined, t279931, uint32_t(1)); }), k_115165);
(void)({ const Value t279932[] = {({ const Value t279935 = l_115169; !truthy(t279935) ? t279935 : ({ const Value t279933 = listed({TX(4820), TX(5227)}); ({ const Value t279934[] = {k_115165}; invoke(t279933, NM(443), SITE(187273), t279934, uint32_t(1)); }); }); }), TX(16090)}; call(G.need2_5894, undefined, t279932, uint32_t(2)); });
(void)({ const Value t279939 = ({ Obj* t279936 = object(2); copyInto(t279936, get(c2_115168, NM(76), SITE(187274))); { const Name k_ = nameOf(k_115165); t279936->put(k_, ({ const Value t279937[] = {({ const Value t279938[] = {Value(num(v_115166)), element(l_115169, 0.0), element(l_115169, 1.0)}; call(G.clamp40_5703, undefined, t279938, uint32_t(3)); })}; call(G.r2_5704, undefined, t279937, uint32_t(1)); })); } Value{t279936}; }); set(c2_115168, NM(76), t279939, SITE(187275)); t279939; });
if (truthy(({ Value t279941; t279941 = ({ const Value t279942 = e_115167; if (t279942.none()) goto L279940; get(t279942, NM(2290), SITE(187276)); }); L279940: t279941; }))) {
(void)({ const Value t279946 = ({ const Value t279943[] = {e_115167, ({ const Value t279944[] = {c2_115168, get(e_115167, NM(1450), SITE(187277)), ({ const Value t279945[] = {e_115167}; call(G.groundOf_5808, undefined, t279945, uint32_t(1)); })}; call(G.expected_5815, undefined, t279944, uint32_t(3)); })}; call(G.clampDial_5934, undefined, t279943, uint32_t(2)); }); set(e_115167, NM(2291), t279946, SITE(187278)); t279946; });
}
return undefined;
}
// function 174012
Value w20660(const Call& c) { (void)c;     Value l_115209 = c[0]; 
return get(l_115209, NM(2090), SITE(187563));
}
// function 175585
Value w20820(const Call& c) { Globals& G = *now_; (void)c;   const Value k_115562 = c.fn->held_()[0];  Value x_115564 = c[0]; 
return ({ const Value t281429 = get(({ Value t281428 = G.FAULTS_5740; element(t281428, get(x_115564, NM(116), SITE(188678))); }), NM(1117), SITE(188679)); ({ const Value t281430[] = {k_115562}; invoke(t281429, NM(443), SITE(188680), t281430, uint32_t(1)); }); });
}
// place 175834
Value w20956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115809 = c[0]; 
Value t_115810 = ({ const Value t282363 = get(self, NM(3849), SITE(189682)); invoke(t282363, NM(3843), SITE(189683), nullptr, uint32_t(0)); }); Value v_115811 = ({ Value t282365; t282365 = ({ const Value t282366 = get(self, NM(3849), SITE(189684)); const Value t282367 = get(t282366, NM(3842), SITE(189685)); if (t282367.none()) goto L282364; call(t282367, t282366, nullptr, uint32_t(0)); }); L282364: t282365; }); Value k_115812 = get(self, NM(1308), SITE(189686));
if (!truthy(v_115811)) {
return undefined;
}
(void)({ const Value t282368 = t_115810; invoke(t282368, NM(137), SITE(189687), nullptr, uint32_t(0)); });
(void)({ const bool t282369 = true; set(k_115812, NM(602), Value(t282369), SITE(189688)); t282369; });
(void)({ const Value t282370 = v_115811; ({ const Value t282371[] = {({ const Value t282375 = ({ Value t282373; t282373 = ({ const Value t282374 = get(run9_115809, NM(1136), SITE(189689)); if (t282374.none()) goto L282372; get(t282374, NM(1902), SITE(189690)); }); L282372: t282373; }); truthy(t282375) ? t282375 : null; })}; invoke(t282370, NM(1902), SITE(189691), t282371, uint32_t(1)); }); });
(void)({ const bool t282376 = !!truthy(get(run9_115809, NM(2356), SITE(189692))); set(v_115811, NM(2356), Value(t282376), SITE(189693)); t282376; });
(void)({ const Value t282378 = ({ const Value t282377 = get(run9_115809, NM(425), SITE(189694)); truthy(t282377) ? t282377 : TX(2); }); set(v_115811, NM(425), t282378, SITE(189695)); t282378; });
(void)({ const Value t282379 = t_115810; ({ const Value t282380[] = {({ Obj* t282381 = object(3); copyInto(t282381, get(run9_115809, NM(602), SITE(189696))); t282381->put(NM(4), Value(3.0)); t282381->put(NM(104), ({ const Value t282382 = self; ({ const Value t282383[] = {({ Value t282385; t282385 = ({ const Value t282386 = get(run9_115809, NM(1136), SITE(189697)); if (t282386.none()) goto L282384; get(t282386, NM(104), SITE(189698)); }); L282384: t282385; })}; invoke(t282382, NM(428), SITE(189699), t282383, uint32_t(1)); }); })); Value{t282381}; })}; invoke(t282379, NM(2588), SITE(189700), t282380, uint32_t(1)); }); });
if (!truthy(({ Value t282388; t282388 = ({ const Value t282389 = get(run9_115809, NM(602), SITE(189701)); if (t282389.none()) goto L282387; get(t282389, NM(4), SITE(189702)); }); L282387: t282388; }))) {
return undefined;
}
Value warm16_115813 = get(({ const Value t282390 = get(t_115810, NM(500), SITE(189703)); ({ const Value t282391[] = {get(t_115810, NM(1911), SITE(189704)), Value(14.0)}; invoke(t282390, NM(81), SITE(189705), t282391, uint32_t(2)); }); }), NM(490), SITE(189706)); Value w_115814 = ((equal(get(get(run9_115809, NM(602), SITE(189709)), NM(4), SITE(189710)), TX(3550)) && !less(warm16_115813, Value(16.0), 1)) ? TX(3546) : get(get(run9_115809, NM(602), SITE(189707)), NM(4), SITE(189708))); Value n3_115815 = ({ const Value t282392 = G.WEATHERS_2337; ({ const Value t282393[] = {w_115814}; invoke(t282392, NM(229), SITE(189711), t282393, uint32_t(1)); }); });
if (less(n3_115815, Value(0.0), 3)) {
{
(void)({ const Value t282394 = t_115810; ({ const Value t282395[] = {TX(14675), n3_115815}; invoke(t282394, NM(716), SITE(189712), t282395, uint32_t(2)); }); });
(void)({ const Value t282396 = get(t_115810, NM(2462), SITE(189713)); ({ const Value t282397[] = {n3_115815, Value(true)}; invoke(t282396, NM(716), SITE(189714), t282397, uint32_t(2)); }); });
}
}
return undefined;
}
// constructor 177078
Value w21086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t283439[] = {null}; superCall(self, c.fn, t283439, uint32_t(1), fresh); });
(void)({ const double t283440 = 1.0; set(get(self, NM(1778), SITE(190887)), NM(1963), Value(t283440), SITE(190888)); t283440; });
return self;
}
// function 177188
Value w21094(const Call& c) { (void)c;   const Value c2_116192 = c.fn->held_()[0];  Value p_116193 = c[0]; 
(void)({ const Value t283469 = p_116193; ({ const Value t283470[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_116192, NM(174), SITE(190935))), 2.4) < 1.8) ? TX(12228) : TX(12229)), Value(0.0)}; invoke(t283469, NM(171), SITE(190936), t283470, uint32_t(5)); }); });
double u_116194 = Jmod(num(get(c2_116192, NM(174), SITE(190937))), 21.0);
if ((u_116194 < 5.0)) {
{
(void)({ const Value t283471 = p_116193; ({ const Value t283472[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16800), Value(0.0)}; invoke(t283471, NM(61), SITE(190938), t283472, uint32_t(6)); }); });
}
}
if ((u_116194 < 9.0)) {
{ double n3_116195 = 0.0;
for (; (n3_116195 < 3.0); (n3_116195 = (n3_116195 + 1.0))) {
{
Value f3_116196 = ({ Value t283474 = get(c2_116192, NM(174), SITE(190939)); f417(t283474, 0.4, n3_116195, Value(3.0), undefined); });
(void)({ const Value t283475 = p_116193; ({ const Value t283476[] = {Value((0.14 + (0.02 * std::sin(({ double t283477 = (num(get(c2_116192, NM(174), SITE(190940))) * 2.0); (t283477 + n3_116195); }))))), Value((0.16 + (num(f3_116196) * 0.32))), Value((0.03 + (num(f3_116196) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_116196))))}; invoke(t283475, NM(524), SITE(190941), t283476, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 177228
Value w21105(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116207 = c.fn->held_()[0];  Value p2_116209 = c[0]; 
return ({ const Value t283528[] = {p2_116209, made(SHAPE(2923), {get(c2_116207, NM(174), SITE(191002)), get(get(c2_116207, NM(103), SITE(191003)), NM(2480), SITE(191004))})}; call(G.plant2_2458, undefined, t283528, uint32_t(2)); });
}
// at 177360
Value w21132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116276 = c[0]; 
Value m3_116277 = ({ Value t283643 = get(self, NM(425), SITE(191125)); Value t283644 = get(self, NM(152), SITE(191126)); f6104(t_116276, t283643, t283644, get(get(self, NM(171), SITE(191127)), NM(481), SITE(191128))); });
if (truthy(get(m3_116277, NM(1135), SITE(191129)))) {
return null;
}
if (truthy(({ const Value t283646 = get(m3_116277, NM(84), SITE(191130)); !truthy(t283646) ? t283646 : Value(({ Value t283645 = get(m3_116277, NM(496), SITE(191131)); !equal(t283645, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t283647 = 1.0; set(m3_116277, NM(400), Value(t283647), SITE(191132)); t283647; });
}
return m3_116277;
}
// stove 177401
Value w21164(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_6076;
}
// function 178044
Value w21216(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_116431 = c.fn->held_()[0]; const double deck4_116429 = num(c.fn->held_()[1]);  Value p3_116434 = c[0]; 
return ({ const Value t284086[] = {p3_116434, R6_116431, Value(deck4_116429), Value(0.0)}; call(G.posts2_6091, undefined, t284086, uint32_t(4)); });
}
// function 178496
Value w21300(const Call& c) { (void)c;   const Value P15_116658 = c.fn->held_()[0]; const double u_116663 = num(c.fn->held_()[1]);  Value p_116664 = c[0]; 
return ({ const Value t284597 = p_116664; ({ const Value t284598[] = {add(get(get(get(P15_116658, NM(81), SITE(191782)), NM(4372), SITE(191783)), NM(7), SITE(191784)), Value(0.16)), Value(0.26), Value(function(w21301, "", 1, {Value(u_116663)}, 2))}; invoke(t284597, NM(664), SITE(191785), t284598, uint32_t(3)); }); });
}
// function 178640
Value w21376(const Call& c) { (void)c;   Box* s2_116728 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116728->v = Value(Jmod((num(s2_116728->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 179077
Value w21400(const Call& c) { (void)c;     Value p_116796 = c[0]; 
return ({ const Value t284973 = p_116796; ({ const Value t284974[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16969), Value(0.0)}; invoke(t284973, NM(549), SITE(192090), t284974, uint32_t(6)); }); });
}
// inside11 179751
Value w21460(const Call& c) { (void)c;     Value f3_116962 = c[0]; 
return Value(function(w21461, "", 1, {f3_116962}, 2));
}
// function 180083
Value w21537(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117144 = c[0]; 
const Value t286022 = c2_117144; needObject(t286022); Value P15_117145 = get(t286022, NM(876), SITE(192848)); double x_117146 = (num(get(P15_117145, NM(715), SITE(192849))) - 0.92); Value g_117147 = ({ const Value t286023[] = {TX(4644), ({ const Value t286024[] = {P15_117145}; call(G.door3_6184, undefined, t286024, uint32_t(1)); })}; construct(G.Way2_6034, t286023, uint32_t(2)); }); Value h4_117148 = ({ const Value t286025[] = {TX(3154), get(P15_117145, NM(715), SITE(192850))}; construct(G.Way2_6034, t286025, uint32_t(2)); });
(void)({ const Value t286028 = ({ const Value t286026 = g_117147; ({ const Value t286027[] = {Value(x_117146), Value(0.85), made(SHAPE(184), {TX(178), TX(4552)})}; invoke(t286026, NM(1127), SITE(192851), t286027, uint32_t(3)); }); }); ({ const Value t286029[] = {Value(1.0)}; invoke(t286028, NM(169), SITE(192852), t286029, uint32_t(1)); }); });
Value t0_117149 = get(g_117147, NM(174), SITE(192853));
(void)({ const Value t286037 = ({ const Value t286034 = ({ const Value t286032 = ({ const Value t286030 = g_117147; ({ const Value t286031[] = {TX(1375), Value(2.6), made(SHAPE(184), {TX(178), TX(4552)})}; invoke(t286030, NM(1131), SITE(192854), t286031, uint32_t(3)); }); }); ({ const Value t286033[] = {TX(1507), Value(2.4)}; invoke(t286032, NM(1131), SITE(192855), t286033, uint32_t(2)); }); }); ({ const Value t286035[] = {({ const Value t286036[] = {P15_117145}; call(G.door3_6184, undefined, t286036, uint32_t(1)); }), Value(1.0)}; invoke(t286034, NM(1127), SITE(192856), t286035, uint32_t(2)); }); }); ({ const Value t286038[] = {Value(1.0)}; invoke(t286037, NM(101), SITE(192857), t286038, uint32_t(1)); }); });
(void)({ const Value t286047 = ({ const Value t286045 = ({ const Value t286043 = ({ const Value t286041 = ({ const Value t286039 = h4_117148; ({ const Value t286040[] = {Value((num(t0_117149) - 0.2))}; invoke(t286039, NM(1142), SITE(192858), t286040, uint32_t(1)); }); }); ({ const Value t286042[] = {Value((-1.0))}; invoke(t286041, NM(169), SITE(192859), t286042, uint32_t(1)); }); }); ({ const Value t286044[] = {TX(4243), Value(2.9), made(SHAPE(1039), {made(SHAPE(1731), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t286043, NM(1131), SITE(192860), t286044, uint32_t(3)); }); }); ({ const Value t286046[] = {TX(1385), Value(3.4), made(SHAPE(184), {TX(178), TX(4552)})}; invoke(t286045, NM(1131), SITE(192861), t286046, uint32_t(3)); }); }); invoke(t286047, NM(101), SITE(192862), nullptr, uint32_t(0)); });
return made(SHAPE(2960), {({ const Value t286048[] = {g_117147, h4_117148}; call(G.longest_6035, undefined, t286048, uint32_t(2)); }), listed({listed({add(t0_117149, Value(0.2)), TX(4644), TX(17100)})}), listed({listed({add(t0_117149, Value(2.7)), TX(1438), Value((-2.0)), Value(0.3)})}), TX(4918), Value(function(w21538, "at", 1, {h4_117148, g_117147}, 2))});
}
// function 180114
Value w21548(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180645
Value w21628(const Call& c) { (void)c;     Value a3_117406 = c[0]; Value b_117407 = c[1]; 
return (({ Value t286797 = element(b_117407, 0.0); less(t286797, element(a3_117406, 0.0), 1); }) ? b_117407 : a3_117406);
}
// play 180656
Value w21635(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117416 = c.fn->held_()[0];  Value c2_117417 = c[0]; 
const Value t286806 = c2_117417; needObject(t286806); Value P15_117418 = get(t286806, NM(876), SITE(193295)); Value G22_117419 = get(t286806, NM(703), SITE(193296)); Value v_117420 = ({ const Value t286807[] = {d_117416}; call(G.kin4_6197, undefined, t286807, uint32_t(1)); }); Value who3_117421 = (truthy(v_117420) ? TX(3070) : TX(3051)); double a2_117422 = ({ Value t286808 = add(get(P15_117418, NM(61), SITE(193297)), Value(0.35)); Jmin(num(t286808), (num(get(P15_117418, NM(595), SITE(193298))) - 2.0)); }); Value y_117423 = ({ const Value t286809[] = {TX(3154), Value((a2_117422 + 0.9))}; construct(G.Way2_6034, t286809, uint32_t(2)); }); Value z_117424 = ({ const Value t286810[] = {who3_117421, add(get(P15_117418, NM(595), SITE(193299)), Value(0.5))}; construct(G.Way2_6034, t286810, uint32_t(2)); });
(void)({ const Value t286811 = y_117423; ({ const Value t286812[] = {Value((-1.0))}; invoke(t286811, NM(169), SITE(193300), t286812, uint32_t(1)); }); });
Value L5_117425 = (truthy(v_117420) ? listed({TX(4670), TX(4673), TX(4678)}) : listed({TX(4675)}));
(void)({ const Value t286823 = ({ const Value t286821 = ({ const Value t286819 = ({ const Value t286817 = ({ const Value t286815 = ({ const Value t286813 = z_117424; ({ const Value t286814[] = {Value((a2_117422 + 1.5)), Value(1.6)}; invoke(t286813, NM(1127), SITE(193301), t286814, uint32_t(2)); }); }); ({ const Value t286816[] = {Value((-1.0))}; invoke(t286815, NM(169), SITE(193302), t286816, uint32_t(1)); }); }); ({ const Value t286818[] = {TX(497), Value((truthy(v_117420) ? 3.4 : 4.2))}; invoke(t286817, NM(1131), SITE(193303), t286818, uint32_t(2)); }); }); ({ const Value t286820[] = {(truthy(v_117420) ? TX(1237) : TX(925)), Value(3.0)}; invoke(t286819, NM(1131), SITE(193304), t286820, uint32_t(2)); }); }); ({ const Value t286822[] = {TX(1261), Value(3.4)}; invoke(t286821, NM(1131), SITE(193305), t286822, uint32_t(2)); }); }); invoke(t286823, NM(101), SITE(193306), nullptr, uint32_t(0)); });
Value out10_117426 = ({ const Value t286824[] = {TX(3154), Value((a2_117422 + 0.45))}; construct(G.Way2_6034, t286824, uint32_t(2)); });
(void)({ const Value t286833 = ({ const Value t286831 = ({ const Value t286829 = ({ const Value t286827 = ({ const Value t286825 = out10_117426; ({ const Value t286826[] = {Value(1.0)}; invoke(t286825, NM(169), SITE(193307), t286826, uint32_t(1)); }); }); ({ const Value t286828[] = {TX(1209), Value(4.4)}; invoke(t286827, NM(1131), SITE(193308), t286828, uint32_t(2)); }); }); ({ const Value t286830[] = {TX(1442), Value(3.0)}; invoke(t286829, NM(1131), SITE(193309), t286830, uint32_t(2)); }); }); ({ const Value t286832[] = {TX(1396), Value(5.0)}; invoke(t286831, NM(1131), SITE(193310), t286832, uint32_t(2)); }); }); invoke(t286833, NM(101), SITE(193311), nullptr, uint32_t(0)); });
double len3_117427 = (truthy(v_117420) ? 11.6 : 7.2);
return made(SHAPE(1076), {Value(len3_117427), Value(function(w21636, "view", 1, {Value(a2_117422)}, 2)), ({ const Value t286834 = L5_117425; ({ const Value t286835[] = {Value(function(w21637, "", 2, {who3_117421}, 2))}; invoke(t286834, NM(16), SITE(193312), t286835, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(len3_117427)})}), Value(function(w21638, "at", 1, {out10_117426, z_117424}, 2))});
}
// function 181293
Value w21692(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_117558 = c.fn->held_()[0]; const Value col_117561 = c.fn->held_()[1]; const Value to2_117559 = c.fn->held_()[2]; const Value y_117560 = c.fn->held_()[3];  Value p_117562 = c[0]; 
double hx7_117563 = (num(({ Value t287066 = get(m3_117558, NM(7), SITE(193442)); add(t287066, Value(({ Value t287065 = ({ Value t287063 = element(get(get(m3_117558, NM(876), SITE(193443)), NM(329), SITE(193444)), 0.0); add(t287063, Value((std::sin(((num(get(get(m3_117558, NM(876), SITE(193445)), NM(245), SITE(193446))) * 0.6) + 0.04)) * 0.52))); }); (num(t287065) * num(({ const Value t287064 = get(m3_117558, NM(152), SITE(193447)); truthy(t287064) ? t287064 : Value(1.0); }))); }))); })) - 0.02); double hy2_117564 = (num(({ double t287069 = ({ double t287068 = (num(({ const Value t287067 = get(m3_117558, NM(877), SITE(193448)); truthy(t287067) ? t287067 : Value(0.9); })) - 0.02); (t287068 + (std::cos(((num(get(get(m3_117558, NM(876), SITE(193449)), NM(245), SITE(193450))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t287069), element(get(get(m3_117558, NM(876), SITE(193451)), NM(329), SITE(193452)), 1.0)); })) - 0.09); Value X_117565 = get(p_117562, NM(7), SITE(193453));
for (Walk t287070(listed({listed({G.INK4_2401, Value(0.028)}), listed({col_117561, Value(0.016)})})); t287070.next();) { const Value t287071 = listOf(t287070.now()); Value c2_117566 = element(t287071, 0.0); Value w_117567 = element(t287071, 1.0);
{
(void)({ const Value t287072 = c2_117566; set(X_117565, NM(289), t287072, SITE(193454)); t287072; });
(void)({ const Value t287075 = ({ const Value t287073 = p_117562; ({ const Value t287074[] = {w_117567}; invoke(t287073, NM(4), SITE(193455), t287074, uint32_t(1)); }); }); set(X_117565, NM(290), t287075, SITE(193456)); t287075; });
(void)({ const Value t287076 = X_117565; invoke(t287076, NM(119), SITE(193457), nullptr, uint32_t(0)); });
(void)({ const Value t287077 = X_117565; ({ const Value t287078[] = {Value(hx7_117563), Value(hy2_117564)}; invoke(t287077, NM(326), SITE(193458), t287078, uint32_t(2)); }); });
(void)({ const Value t287079 = X_117565; ({ const Value t287080[] = {Value((hx7_117563 - 0.1)), Value(0.25), Value((num(get(m3_117558, NM(7), SITE(193459))) - 0.15)), Value(0.02), Value((num(get(m3_117558, NM(7), SITE(193460))) - 0.7)), Value(0.012)}; invoke(t287079, NM(338), SITE(193461), t287080, uint32_t(6)); }); });
(void)({ const Value t287081 = X_117565; ({ const Value t287082[] = {Value((num(get(m3_117558, NM(7), SITE(193462))) - 1.4)), Value(0.0), add(to2_117559, Value(0.5)), Value(0.02), to2_117559, y_117560}; invoke(t287081, NM(338), SITE(193463), t287082, uint32_t(6)); }); });
(void)({ const Value t287083 = X_117565; invoke(t287083, NM(291), SITE(193464), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 182168
Value w21726(const Call& c) { (void)c;     Value c2_117647 = c[0]; 
const Value t287160 = c2_117647; needObject(t287160); Value P15_117648 = get(t287160, NM(876), SITE(193519)); Value a2_117649 = add(get(P15_117648, NM(61), SITE(193520)), Value(1.34)); double hole5_117650 = (num(get(P15_117648, NM(117), SITE(193521))) - 1.72); double z_117651 = 5.5;

return made(SHAPE(2972), {Value(13.0), Value(array()), Value(array()), Value(function(w21728, "view", 1, {P15_117648, Value(hole5_117650), a2_117649}, 2)), Value(function(w21729, "at", 1, {Value(hole5_117650), a2_117649}, 0))});
}
// function 182335
Value w21781(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117793 = c[0]; 
const Value t287495 = c2_117793; needObject(t287495); Value P15_117794 = get(t287495, NM(876), SITE(193800)); Value w_117795 = ({ const Value t287496[] = {TX(3158), Value((num(get(P15_117794, NM(12), SITE(193801))) - 0.4)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t287496, uint32_t(3)); }); double a2_117796 = (num(get(P15_117794, NM(186), SITE(193802))) - 0.5); Value h4_117797 = ({ const Value t287497[] = {TX(3160), get(P15_117794, NM(715), SITE(193803))}; construct(G.Way2_6034, t287497, uint32_t(2)); }); Value k_117798 = ({ const Value t287498[] = {TX(1399), Value((num(get(P15_117794, NM(12), SITE(193804))) - 0.4)), made(SHAPE(1078), {Value(9.5), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t287498, uint32_t(3)); });
(void)({ const Value t287501 = ({ const Value t287499 = w_117795; ({ const Value t287500[] = {Value(a2_117796), Value(0.95)}; invoke(t287499, NM(1127), SITE(193805), t287500, uint32_t(2)); }); }); ({ const Value t287502[] = {Value(1.0)}; invoke(t287501, NM(169), SITE(193806), t287502, uint32_t(1)); }); });
Value t0_117799 = get(w_117795, NM(174), SITE(193807));
(void)({ const Value t287507 = ({ const Value t287505 = ({ const Value t287503 = w_117795; ({ const Value t287504[] = {TX(1121), Value(2.6), made(SHAPE(184), {TX(1074), TX(4165)})}; invoke(t287503, NM(1131), SITE(193808), t287504, uint32_t(3)); }); }); ({ const Value t287506[] = {Value((num(get(P15_117794, NM(12), SITE(193809))) - 0.5)), Value(1.05)}; invoke(t287505, NM(1127), SITE(193810), t287506, uint32_t(2)); }); }); ({ const Value t287508[] = {Value(1.0)}; invoke(t287507, NM(101), SITE(193811), t287508, uint32_t(1)); }); });
Value n0_117800 = add(t0_117799, Value(2.6));
(void)({ const double t287510 = ({ Value t287509 = get(k_117798, NM(174), SITE(193812)); Jmax(num(t287509), num(add(get(w_117795, NM(174), SITE(193813)), Value(0.3)))); }); set(k_117798, NM(174), Value(t287510), SITE(193814)); t287510; });
(void)({ Value t287512 = get(k_117798, NM(152), SITE(193816)); ({ const Value t287511 = listed({Value(0.0), Value((num(get(P15_117794, NM(12), SITE(193815))) - 0.4)), TX(500), made(SHAPE(1059), {Value(1.0)})}); put(t287512, Value(0.0), t287511); t287511; }); });
(void)({ const Value t287517 = ({ const Value t287515 = ({ const Value t287513 = k_117798; ({ const Value t287514[] = {Value(a2_117796), Value(0.62), made(SHAPE(181), {TX(1077)})}; invoke(t287513, NM(1127), SITE(193817), t287514, uint32_t(3)); }); }); ({ const Value t287516[] = {Value((num(get(P15_117794, NM(12), SITE(193818))) - 0.5)), Value(1.3), made(SHAPE(181), {TX(1077)})}; invoke(t287515, NM(1127), SITE(193819), t287516, uint32_t(3)); }); }); ({ const Value t287518[] = {Value(1.0)}; invoke(t287517, NM(101), SITE(193820), t287518, uint32_t(1)); }); });
(void)({ const Value t287529 = ({ const Value t287527 = ({ const Value t287525 = ({ const Value t287523 = ({ const Value t287521 = ({ const Value t287519 = h4_117797; ({ const Value t287520[] = {Value((num(t0_117799) - 0.6))}; invoke(t287519, NM(1142), SITE(193821), t287520, uint32_t(1)); }); }); ({ const Value t287522[] = {Value((-1.0))}; invoke(t287521, NM(169), SITE(193822), t287522, uint32_t(1)); }); }); ({ const Value t287524[] = {TX(1209), Value(3.4)}; invoke(t287523, NM(1131), SITE(193823), t287524, uint32_t(2)); }); }); ({ const Value t287526[] = {TX(925), Value(1.6)}; invoke(t287525, NM(1131), SITE(193824), t287526, uint32_t(2)); }); }); ({ const Value t287528[] = {TX(1396), Value(2.0)}; invoke(t287527, NM(1131), SITE(193825), t287528, uint32_t(2)); }); }); invoke(t287529, NM(101), SITE(193826), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {Value(({ Value t287530 = get(k_117798, NM(174), SITE(193827)); Jmax(num(t287530), num(get(h4_117797, NM(174), SITE(193828)))); })), listed({listed({add(t0_117799, Value(0.5)), TX(3160), TX(17251)})}), Value(array()), Value(function(w21782, "at", 1, {w_117795, k_117798, t0_117799, Value(a2_117796), P15_117794, h4_117797}, 0))});
}
// function 182944
Value w21886(const Call& c) { (void)c;   const Value k_118061 = c.fn->held_()[0];  Value q2_118063 = c[0]; 
return ({ const bool t288255 = equal(q2_118063, k_118061); t288255 ? Value(t288255) : ({ const Value t288254 = ({ const Value t288248 = q2_118063; ({ const Value t288249[] = {k_118061}; invoke(t288248, NM(201), SITE(194426), t288249, uint32_t(1)); }); }); !truthy(t288254) ? t288254 : ({ const Value t288250 = regex(TX(14525), ""); ({ const Value t288251[] = {({ const Value t288252 = q2_118063; ({ const Value t288253[] = {lengthOf(k_118061, SITE(194427))}; invoke(t288252, NM(74), SITE(194428), t288253, uint32_t(1)); }); })}; invoke(t288250, NM(72), SITE(194429), t288251, uint32_t(1)); }); }); }); });
}
// new_ 183002
Value w21899(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_118094 = c[0]; 
return ({ const Value t288361 = l2_118094; ({ const Value t288362[] = {Value(function(w21900, "", 1, {self}, 2))}; invoke(t288361, NM(70), SITE(194530), t288362, uint32_t(1)); }); });
}
// silence 183237
Value w21925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t288674(({ Arr* t288675 = array(1); spread(t288675, get(self, NM(1474), SITE(194833))); Value{t288675}; })); t288674.next();) { Value v_118184 = t288674.now();
(void)({ const Value t288676 = self; ({ const Value t288677[] = {v_118184, Value(0.05)}; invoke(t288676, NM(1122), SITE(194834), t288677, uint32_t(2)); }); });
}
(void)({ const Value t288678 = Value(object()); set(self, NM(1567), t288678, SITE(194835)); t288678; });
return undefined;
}
// ends 183374
Value w21943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_118229 = c[0]; 
Value r4_118230 = get(self, NM(617), SITE(195044)); Value w_118231 = ({ const Value t288880[] = {get(self, NM(673), SITE(195045))}; call(G.HOST_6324, undefined, t288880, uint32_t(1)); });
if (truthy(get(r4_118230, NM(1139), SITE(195046)))) {
(void)({ Value t288882; t288882 = ({ const Value t288883 = get(r4_118230, NM(171), SITE(195047)); const Value t288884 = get(t288883, NM(2000), SITE(195048)); if (t288884.none()) goto L288881; ({ const Value t288885[] = {Value(false)}; call(t288884, t288883, t288885, uint32_t(1)); }); }); L288881: t288882; });
}
if (truthy(({ const Value t288886 = get(r4_118230, NM(12), SITE(195049)); !truthy(t288886) ? t288886 : get(self, NM(2573), SITE(195050)); }))) {
{
(void)({ const Value t288887 = null; set(self, NM(617), t288887, SITE(195051)); t288887; });
(void)({ const Value t288892 = made(SHAPE(3013), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(3158), ({ const Value t288891 = ({ Value t288890 = ({ const Value t288889 = get(self, NM(2841), SITE(195054)); Value t288888 = get(t288889, NM(2238), SITE(195052)); if (!truthy(t288888)) { t288888 = Value(object()); set(t288889, NM(2238), t288888, SITE(195053)); } t288888; }); f6644(t288890, TX(3158), TX(13), get(get(self, NM(296), SITE(195055)), NM(126), SITE(195056)), undefined); }); truthy(t288891) ? t288891 : TX(17286); })})}), Value(array()), Value(function(w21944, "view", 0, {self}, 2)), Value(function(w21945, "at", 1, {self}, 2))}); set(self, NM(2343), t288892, SITE(195057)); t288892; });
}
} else {
{
(void)({ const Value t288893 = null; set(self, NM(2343), t288893, SITE(195058)); t288893; });
Value l_118235 = (truthy(({ const Value t288897 = get(r4_118230, NM(34), SITE(195064)); truthy(t288897) ? t288897 : get(get(r4_118230, NM(171), SITE(195065)), NM(3089), SITE(195066)); })) ? null : ({ Value t288896 = ({ const Value t288895 = get(self, NM(2841), SITE(195061)); Value t288894 = get(t288895, NM(2238), SITE(195059)); if (!truthy(t288894)) { t288894 = Value(object()); set(t288895, NM(2238), t288894, SITE(195060)); } t288894; }); f6644(t288896, w_118231, TX(2895), get(get(self, NM(296), SITE(195062)), NM(126), SITE(195063)), undefined); }));
if (truthy(({ const Value t288898 = l_118235; !truthy(t288898) ? t288898 : Value(!truthy(cut3_118229)); }))) {
(void)({ const Value t288899 = self; ({ const Value t288900[] = {w_118231, l_118235, Value(0.3)}; invoke(t288899, NM(4371), SITE(195067), t288900, uint32_t(3)); }); });
}
}
}
(void)({ const Value t288901 = get(self, NM(174), SITE(195068)); set(self, NM(3988), t288901, SITE(195069)); t288901; });
(void)({ const Value t288902 = self; invoke(t288902, NM(35), SITE(195070), nullptr, uint32_t(0)); });
(void)({ const Value t288903 = r4_118230; invoke(t288903, NM(1127), SITE(195071), nullptr, uint32_t(0)); });
return undefined;
}
// see 183552
Value w21977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118300 = c[0]; Value t289243 = c[1]; if (t289243.undef()) t289243 = Value(7.0); Value s2_118301 = t289243; 
Value V5_118302 = get(self, NM(789), SITE(195415)); Value z_118303 = ({ const Value t289244[] = {Value(({ double t289247 = ({ double t289245 = (num(get(V5_118302, NM(4), SITE(195416))) * 0.5); (t289245 / num(get(q2_118300, NM(4), SITE(195417)))); }); Jmin(t289247, ({ double t289246 = (num(get(V5_118302, NM(140), SITE(195418))) * 0.56); (t289246 / num(get(q2_118300, NM(140), SITE(195419)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp53_6316, undefined, t289244, uint32_t(3)); });
(void)({ const Value t289254 = made(SHAPE(3018), {get(q2_118300, NM(80), SITE(195420)), z_118303, ({ const Value t289248[] = {({ Value t289249 = get(q2_118300, NM(7), SITE(195421)); add(t289249, Value((num(get(q2_118300, NM(4), SITE(195422))) / 2.0))); }), Value(((num(get(V5_118302, NM(4), SITE(195423))) / 2.0) / num(z_118303))), Value(({ Value t289250 = get(V5_118302, NM(4), SITE(195424)); (num(t289250) - ((num(get(V5_118302, NM(4), SITE(195425))) / 2.0) / num(z_118303))); }))}; call(G.clamp53_6316, undefined, t289248, uint32_t(3)); }), ({ const Value t289251[] = {({ Value t289252 = get(q2_118300, NM(8), SITE(195426)); add(t289252, Value((num(get(q2_118300, NM(140), SITE(195427))) / 2.0))); }), Value(((num(get(V5_118302, NM(140), SITE(195428))) / 2.0) / num(z_118303))), Value(({ Value t289253 = get(V5_118302, NM(140), SITE(195429)); (num(t289253) - ((num(get(V5_118302, NM(140), SITE(195430))) / 2.0) / num(z_118303))); }))}; call(G.clamp53_6316, undefined, t289251, uint32_t(3)); }), s2_118301}); set(self, NM(428), t289254, SITE(195431)); t289254; });
(void)({ const double t289257 = ({ Value t289256 = ({ Value t289255 = get(q2_118300, NM(7), SITE(195432)); add(t289255, Value((num(get(q2_118300, NM(4), SITE(195433))) / 2.0))); }); (num(t289256) / num(get(V5_118302, NM(4), SITE(195434)))); }); set(self, NM(4407), Value(t289257), SITE(195435)); t289257; });
(void)({ const Value t289258 = self; ({ const Value t289259[] = {get(q2_118300, NM(80), SITE(195436))}; invoke(t289258, NM(2122), SITE(195437), t289259, uint32_t(1)); }); });
return get(q2_118300, NM(80), SITE(195438));
}
// leave 184036
Value w22078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(636), SITE(196401)), NM(221), SITE(196402)), null)) {
(void)({ Value t290252; t290252 = ({ const Value t290253 = get(self, NM(3849), SITE(196403)); const Value t290254 = get(t290253, NM(2335), SITE(196404)); if (t290254.none()) goto L290251; call(t290254, t290253, nullptr, uint32_t(0)); }); L290251: t290252; });
}
if (truthy(get(get(self, NM(636), SITE(196405)), NM(617), SITE(196406)))) {
(void)({ const Value t290255 = get(self, NM(636), SITE(196407)); invoke(t290255, NM(1757), SITE(196408), nullptr, uint32_t(0)); });
}
(void)({ const Value t290256 = null; set(get(self, NM(636), SITE(196409)), NM(221), t290256, SITE(196410)); t290256; });
(void)({ const Value t290257 = get(self, NM(1113), SITE(196411)); invoke(t290257, NM(4398), SITE(196412), nullptr, uint32_t(0)); });
return undefined;
}
// function 184303
Value w22126(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118742 = c[0]; 
(void)({ const Value t290480 = p2_118742; ({ const Value t290481[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1835), Value(0.012)}; invoke(t290480, NM(171), SITE(196612), t290481, uint32_t(6)); }); });
(void)({ const Value t290482 = p2_118742; ({ const Value t290483[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(4161), Value(0.02)}; invoke(t290482, NM(117), SITE(196613), t290483, uint32_t(3)); }); });
(void)({ const Value t290484 = p2_118742; ({ const Value t290485[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1835), Value(0.016)}; invoke(t290484, NM(117), SITE(196614), t290485, uint32_t(3)); }); });
(void)({ const Value t290486 = p2_118742; ({ const Value t290487[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4447), G.INK15_6336, Value(0.01)}; invoke(t290486, NM(61), SITE(196615), t290487, uint32_t(7)); }); });
return undefined;
}
// ring5 184559
Value w22148(const Call& c) { (void)c;     Value p_118792 = c[0]; Value x_118793 = c[1]; Value y_118794 = c[2]; Value d_118795 = c[3]; Value u_118796 = c[4]; 
(void)({ const Value t290583 = p_118792; ({ const Value t290584[] = {Value((num(x_118793) - 3.0)), Value((num(y_118794) - 1.3)), Value(6.0), Value(4.0), TX(1833), Value(0.0)}; invoke(t290583, NM(61), SITE(196678), t290584, uint32_t(6)); }); });
(void)({ const Value t290585 = p_118792; ({ const Value t290586[] = {x_118793, y_118794, Value(function(w22149, "", 1, {u_118796, d_118795}, 2))}; invoke(t290585, NM(664), SITE(196679), t290586, uint32_t(3)); }); });
return undefined;
}
// function 185208
Value w22247(const Call& c) { (void)c;   const double g_119174 = num(c.fn->held_()[0]);  Value v_119175 = c[0]; 
return Value((num(v_119175) * g_119174));
}
// count 186622
Value w22433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 188517
Value w22712(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120895 = c.fn->held_()[0]; const bool T6_120896 = truthy(c.fn->held_()[1]); const Value y02_120898 = c.fn->held_()[2]; const Value draw5_120897 = c.fn->held_()[3]; const Value big4_120899 = c.fn->held_()[4]; const Value t_120913 = c.fn->held_()[5]; const double foot8_120902 = num(c.fn->held_()[6]); const Value bw_120900 = c.fn->held_()[7]; const Value bh_120901 = c.fn->held_()[8];  Value p2_120914 = c[0]; 
(void)({ const Value t296131 = p2_120914; ({ const Value t296132[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t296131, NM(239), SITE(200203), t296132, uint32_t(3)); }); });
if (equal(get(q2_120895, NM(2146), SITE(200204)), TX(2747))) {
{
(void)({ const Value t296133 = p2_120914; ({ const Value t296134[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(18015)}; invoke(t296133, NM(124), SITE(200205), t296134, uint32_t(2)); }); });
(void)({ const Value t296135 = p2_120914; ({ const Value t296136[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(18015)}; invoke(t296135, NM(124), SITE(200206), t296136, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_120895, NM(2146), SITE(200207)), TX(4699))) {
for (Walk t296137(listed({Value((-0.42)), Value(0.42)})); t296137.next();) { Value a2_120915 = t296137.now();
{
(void)({ const Value t296138 = p2_120914; ({ const Value t296139[] = {Value((num(a2_120915) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(2710), G.INK21_6518, Value(0.06)}; invoke(t296138, NM(61), SITE(200208), t296139, uint32_t(7)); }); });
{ double i_120916 = 0.0;
for (; (i_120916 < 9.0); (i_120916 = (i_120916 + 1.0))) {
(void)({ const Value t296141 = p2_120914; ({ const Value t296142[] = {Value(({ double t296143 = (num(a2_120915) - 0.28); (t296143 + (i_120916 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(18039), Value(0.0)}; invoke(t296141, NM(61), SITE(200209), t296142, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t296144(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t296144.next();) { Value a2_120917 = t296144.now();
(void)({ const Value t296145 = p2_120914; ({ const Value t296146[] = {a2_120917, Value(0.0), Value(0.14), Value(0.09), TX(18015)}; invoke(t296145, NM(61), SITE(200210), t296146, uint32_t(5)); }); });
}
(void)({ const Value t296147 = p2_120914; ({ const Value t296148[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(17158)}; invoke(t296147, NM(61), SITE(200211), t296148, uint32_t(5)); }); });
}
}
}
if (T6_120896) {
(void)({ const Value t296149 = p2_120914; ({ const Value t296150[] = {Value(0.0), Value(0.13), Value(function(w22713, "", 1, {}, 2))}; invoke(t296149, NM(664), SITE(200212), t296150, uint32_t(3)); }); });
} else {
{
(void)({ const Value t296151 = p2_120914; ({ const Value t296152[] = {Value(0.0), y02_120898, Value(function(w22714, "", 1, {draw5_120897}, 2)), Value(0.0), big4_120899}; invoke(t296151, NM(664), SITE(200213), t296152, uint32_t(5)); }); });
Value u_120919 = ({ const Value t296153[] = {Value(((num(t_120913) - 2.4) / 2.0))}; call(G.clamp61_6519, undefined, t296153, uint32_t(1)); });
if (less(u_120919, Value(1.0), 0)) {
(void)({ const Value t296154 = p2_120914; ({ const Value t296155[] = {Value(0.0), Value(foot8_120902), Value(function(w22715, "", 1, {bw_120900, bh_120901, u_120919, big4_120899, t_120913}, 2)), Value(0.0), big4_120899}; invoke(t296154, NM(664), SITE(200214), t296155, uint32_t(5)); }); });
} else {
(void)({ const Value t296156 = p2_120914; ({ const Value t296157[] = {Value(1.35), Value(0.0), Value(function(w22716, "", 1, {}, 2))}; invoke(t296156, NM(664), SITE(200215), t296157, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 189006
Value w22761(const Call& c) { (void)c;   const double f3_121056 = num(c.fn->held_()[0]);  Value p2_121057 = c[0]; 
(void)({ const Value t296454 = p2_121057; ({ const Value t296455[] = {Value(((-0.012) * f3_121056)), Value(0.004), Value((0.014 * f3_121056)), Value(0.011), TX(18097), Value(0.0)}; invoke(t296454, NM(549), SITE(200439), t296455, uint32_t(6)); }); });
(void)({ const Value t296456 = p2_121057; ({ const Value t296457[] = {Value((0.012 * f3_121056)), Value(0.004), Value((0.014 * f3_121056)), Value(0.011), TX(18098), Value(0.0)}; invoke(t296456, NM(549), SITE(200440), t296457, uint32_t(6)); }); });
(void)({ const Value t296458 = p2_121057; ({ const Value t296459[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16871), Value(0.005)}; invoke(t296458, NM(117), SITE(200441), t296459, uint32_t(3)); }); });
return undefined;
}
// trees2 189045
Value w22766(const Call& c) { Globals& G = *now_; (void)c;     Value p_121082 = c[0]; Value w_121083 = c[1]; Value y_121084 = c[2]; Value t296493 = c[3]; if (t296493.undef()) t296493 = TX(18106); Value c2_121085 = t296493; Value t296494 = c[4]; if (t296494.undef()) t296494 = Value(16.0); Value n3_121086 = t296494; 
{ double i_121087 = 0.0;
for (; less(Value(i_121087), n3_121086, 0); (i_121087 = (i_121087 + 1.0))) {
{
double r4_121088 = (0.22 + (0.2 * num(({ const Value t296496[] = {Value(5.0), Value(i_121087)}; call(G.hash_268, undefined, t296496, uint32_t(2)); }))));
(void)({ const Value t296497 = p_121082; ({ const Value t296498[] = {Value(((({ double t296500 = (i_121087 + 0.5); (t296500 + (0.4 * (num(({ const Value t296499[] = {Value(6.0), Value(i_121087)}; call(G.hash_268, undefined, t296499, uint32_t(2)); })) - 0.5))); }) / num(n3_121086)) * num(w_121083))), add(y_121084, Value((r4_121088 * 0.7))), Value(r4_121088), c2_121085, Value(0.0)}; invoke(t296497, NM(171), SITE(200453), t296498, uint32_t(5)); }); });
}
} }
(void)({ const Value t296501 = p_121082; ({ const Value t296502[] = {Value((-0.1)), Value((num(y_121084) - 0.2)), add(w_121083, Value(0.2)), Value(0.32), c2_121085, Value(0.0)}; invoke(t296501, NM(61), SITE(200454), t296502, uint32_t(6)); }); });
return undefined;
}
// back 189882
Value w22918(const Call& c) { Globals& G = *now_; (void)c;     Value p_121515 = c[0]; Value w_121516 = c[1]; Value h4_121517 = c[2]; 
(void)({ const Value t297719[] = {p_121515, w_121516, h4_121517, made(SHAPE(3154), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_6610, undefined, t297719, uint32_t(4)); });
(void)({ const Value t297720[] = {p_121515, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_6589, undefined, t297720, uint32_t(5)); });
(void)({ const Value t297721 = p_121515; ({ const Value t297722[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(18122)}; invoke(t297721, NM(61), SITE(201009), t297722, uint32_t(5)); }); });
(void)({ const Value t297723 = p_121515; ({ const Value t297724[] = {TX(4461), Value(4.92), Value(1.36), Value(0.13), TX(4132)}; invoke(t297723, NM(174), SITE(201010), t297724, uint32_t(5)); }); });
(void)({ const Value t297725 = p_121515; ({ const Value t297726[] = {TX(18320), Value(4.92), Value(1.19), Value(0.085), TX(17732)}; invoke(t297725, NM(174), SITE(201011), t297726, uint32_t(5)); }); });
(void)({ const Value t297727[] = {p_121515, w_121516, TX(18321), Value(0.3)}; call(G.tarmac2_6539, undefined, t297727, uint32_t(4)); });
return undefined;
}
// holdline 190035
Value w22941(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w22942, "back", 3, {}, 2)), Value(function(w22943, "live", 3, {}, 2)), Value(function(w22944, "over", 1, {}, 2))});
}
// function 190845
Value w23099(const Call& c) { Globals& G = *now_; (void)c;     Value p_122066 = c[0]; Value w_122067 = c[1]; Value h4_122068 = c[2]; 
(void)({ const Value t299133[] = {p_122066, Value((-0.1)), add(w_122067, Value(0.2)), add(h4_122068, Value(0.2)), TX(18546), TX(945), Value(0.13), Value(0.28)}; call(G.block7_6540, undefined, t299133, uint32_t(8)); });
(void)({ const Value t299134 = p_122066; ({ const Value t299135[] = {Value(1.1), Value((num(h4_122068) * 0.1)), Value(0.5), Value((num(h4_122068) * 0.5)), TX(17415), G.INK22_6573, Value(0.03)}; invoke(t299134, NM(61), SITE(201658), t299135, uint32_t(7)); }); });
(void)({ const Value t299136 = p_122066; ({ const Value t299137[] = {Value(1.35), Value((num(h4_122068) * 0.4)), Value(0.08), TX(18146), G.INK22_6573, Value(0.004)}; invoke(t299136, NM(171), SITE(201659), t299137, uint32_t(6)); }); });
(void)({ const Value t299138 = p_122066; ({ const Value t299139[] = {listed({listed({Value(1.35), Value((num(h4_122068) * 0.4))}), listed({Value(1.39), Value(((num(h4_122068) * 0.4) + 0.04))})}), TX(5700), Value(0.008)}; invoke(t299138, NM(117), SITE(201660), t299139, uint32_t(3)); }); });
return undefined;
}
// live 190850
Value w23100(const Call& c) { Globals& G = *now_; (void)c;     Value p_122069 = c[0]; Value t_122070 = c[1]; Value q3_122071 = c[2]; 
bool laugh_122072 = (equal(get(q3_122071, NM(1128), SITE(201661)), TX(3231)) && less(({ const Value t299140[] = {q3_122071, t_122070}; call(G.now3_6623, undefined, t299140, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t299145 = (num(({ const Value t299141[] = {q3_122071, Value(1.25)}; call(G.pit2_6621, undefined, t299141, uint32_t(2)); })) - 0.06); f6767(p_122069, TX(3247), 0.62, Value(t299145), 1.25, made(SHAPE(3200), {t_122070, TX(1375), listed({Value(0.16), Value((-0.46))}), TX(4984), Value(function(w23101, "what", 1, {}, 2)), ({ const Value t299142 = q3_122071; ({ const Value t299143[] = {TX(3247), t_122070}; invoke(t299142, NM(2503), SITE(201662), t299143, uint32_t(2)); }); }), (truthy(({ const Value t299144 = get(q3_122071, NM(1128), SITE(201663)); !truthy(t299144) ? t299144 : Value(!laugh_122072); })) ? TX(3002) : TX(2)), (laugh_122072 ? TX(4957) : TX(4956)), Value(1.0)})); });
(void)({ const Value t299146[] = {p_122069, t_122070, Value(1.0), Value((num(get(q3_122071, NM(542), SITE(201664))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_6570, undefined, t299146, uint32_t(6)); });
return undefined;
}
// me 191613
Value w23228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_122430 = c[0]; 
Value A3_122431 = get(get(self, NM(296), SITE(202509)), NM(3849), SITE(202510)); Value sim_122432 = f5896(get(get(self, NM(296), SITE(202511)), NM(103), SITE(202512)), car3_122430); Value all6_122433 = ({ const Value t300217 = get(A3_122431, NM(292), SITE(202513)); truthy(t300217) ? t300217 : get(A3_122431, NM(1508), SITE(202514)); });
(void)({ const Value t300218[] = {get(A3_122431, NM(1508), SITE(202515))}; call(G.useCars_5241, undefined, t300218, uint32_t(1)); });
return ({ Obj* t300219 = object(2); copyInto(t300219, ({ Value t300227 = ({ const Value t300224 = ({ const Value t300220 = all6_122433; ({ const Value t300221[] = {Value(function(w23229, "", 1, {sim_122432}, 2))}; invoke(t300220, NM(208), SITE(202516), t300221, uint32_t(1)); }); }); truthy(t300224) ? t300224 : ({ Value t300223 = get(A3_122431, NM(1508), SITE(202517)); element(t300223, ({ const Value t300222[] = {get(sim_122432, NM(495), SITE(202518))}; call(G.bodyOf_127, undefined, t300222, uint32_t(1)); })); }); }); f6790(sim_122432, t300227, ({ Value t300226 = get(A3_122431, NM(1508), SITE(202519)); element(t300226, ({ const Value t300225[] = {get(sim_122432, NM(495), SITE(202520))}; call(G.bodyOf_127, undefined, t300225, uint32_t(1)); })); })); })); t300219->put(NM(2499), sim_122432); Value{t300219}; });
}
// function 192299
Value w23367(const Call& c) { Globals& G = *now_; (void)c;   const Value i_122917 = c.fn->held_()[0]; const Value coat3_122919 = c.fn->held_()[1]; const double a2_122920 = num(c.fn->held_()[2]);  Value p3_122922 = c[0]; 
return ({ const Value t301311[] = {p3_122922, made(SHAPE(1199), {i_122917, coat3_122919}), Value(0.0), Value(1.0), made(SHAPE(3239), {Value(true), Value((a2_122920 * 3.0)), Value(1.0)}), Value(0.0001)}; call(G.auto_6532, undefined, t301311, uint32_t(6)); });
}
// pic3 192395
Value w23386(const Call& c) { Globals& G = *now_; (void)c;     Value g_122970 = c[0]; 
return glue({TX(18861), get(g_122970, NM(495), SITE(203259)), TX(14229), (truthy(get(g_122970, NM(1625), SITE(203262))) ? glue({TX(18862), ({ const Value t301447[] = {get(g_122970, NM(1625), SITE(203260))}; call(G.idOf_384, undefined, t301447, uint32_t(1)); }), TX(18863)}) : glue({TX(18864), ({ const Value t301448 = get(g_122970, NM(1223), SITE(203261)); !t301448.none() ? t301448 : Value(0.0); }), TX(18863)})), TX(18865)});
}
// function 192908
Value w23464(const Call& c) { (void)c;   const Value e_123091 = c.fn->held_()[0];  Value c2_123103 = c[0]; 
return Value(({ Value t302177 = get(c2_123103, NM(80), SITE(204097)); equal(t302177, get(get(e_123091, NM(127), SITE(204098)), NM(1137), SITE(204099))); }));
}
// setHand 194427
Value w23732(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6863 = equal(get(G.S43_6761, NM(1221), SITE(205982)), TX(3062)));
(void)(G.heldIn_6880 = get(get(G.host4_6742, NM(219), SITE(205983)), NM(38), SITE(205984)));
(void)({ const Value t304095[] = {Value(true)}; call(G.hand6_6864, undefined, t304095, uint32_t(1)); });
(void)({ const Value t304096[] = {glue({call(G.handName_6859, undefined, nullptr, uint32_t(0)), TX(19240)}), (truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0))) ? TX(19241) : (G.handSelf_6863 ? TX(19242) : TX(19243))), Value(1800.0)}; call(G.say4_8456, undefined, t304096, uint32_t(3)); });
return undefined;
}
// level 195320
Value w23908(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19410), ({ const Value t304992 = ({ const Value t304990 = G.LEVELS3_4795; ({ const Value t304991[] = {Value(function(w23909, "", 2, {}, 2))}; invoke(t304990, NM(16), SITE(206777), t304991, uint32_t(1)); }); }); ({ const Value t304993[] = {TX(2)}; invoke(t304992, NM(17), SITE(206778), t304993, uint32_t(1)); }); }), TX(2848), (truthy(lengthOf(({ const Value t304995[] = {get(G.S43_6761, NM(702), SITE(206782)), call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t304995, uint32_t(2)); }), SITE(206783))) ? glue({TX(19411), get(G.S43_6761, NM(702), SITE(206779)), TX(19412), get(({ Value t304994 = G.LEVELS3_4795; element(t304994, get(G.S43_6761, NM(702), SITE(206780))); }), NM(91), SITE(206781)), TX(5146)}) : TX(2)), TX(19413)});
}
// function 195387
Value w23951(const Call& c) { (void)c;     const Value t305296 = listOf(c[0]); Value n3_123880 = element(t305296, 0.0); Value i_123881 = element(t305296, 1.0); 
return glue({TX(2854), n3_123880, TX(2855), ({ const Value t305303 = ({ const Value t305301 = ({ const Value t305299 = ({ const Value t305297 = listed({listed({TX(13), i_123881, TX(114)}), listed({TX(9), i_123881, TX(2973)}), listed({TX(286), add(i_123881, Value(1.0)), TX(114)}), listed({TX(3002), add(i_123881, Value(1.0)), TX(2973)})}); ({ const Value t305298[] = {Value(function(w23952, "", 1, {}, 2))}; invoke(t305297, NM(16), SITE(207051), t305298, uint32_t(1)); }); }); ({ const Value t305300[] = {Value(function(w23953, "", 1, {}, 2))}; invoke(t305299, NM(70), SITE(207052), t305300, uint32_t(1)); }); }); ({ const Value t305302[] = {Value(function(w23954, "", 1, {}, 2))}; invoke(t305301, NM(16), SITE(207053), t305302, uint32_t(1)); }); }); ({ const Value t305304[] = {TX(2)}; invoke(t305303, NM(17), SITE(207054), t305304, uint32_t(1)); }); }), TX(2856)});
}
// controls 195514
Value w23997(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305509 = ({ const Value t305503 = ({ const Value t305501 = global(NM(50), SITE(207215)); ({ const Value t305502[] = {G.CONTROLS_6759}; invoke(t305501, NM(112), SITE(207216), t305502, uint32_t(1)); }); }); ({ const Value t305504[] = {Value(function(w23998, "", 1, {}, 2))}; invoke(t305503, NM(597), SITE(207217), t305504, uint32_t(1)); }); }); !truthy(t305509) ? t305509 : Value(!truthy(lengthOf(({ const Value t305505 = global(NM(50), SITE(207218)); ({ const Value t305506[] = {({ const Value t305507 = G.store4_5144; ({ const Value t305508[] = {TX(31), Value(object())}; invoke(t305507, NM(75), SITE(207219), t305508, uint32_t(2)); }); })}; invoke(t305505, NM(112), SITE(207220), t305506, uint32_t(1)); }); }), SITE(207221)))); });
}
// open 196149
Value w24080(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124009 = c[0]; 
if (!truthy(get(G.S43_6761, NM(2547), SITE(207633)))) {
return Value(false);
}
(void)({ const Value t305998 = G.host4_6742; ({ const Value t305999[] = {f6652(TX(3122), ({ const Value t306003 = ({ Value t306001; t306001 = ({ const Value t306002 = get(G.host4_6742, NM(2205), SITE(207634)); if (t306002.none()) goto L306000; get(t306002, NM(4137), SITE(207635)); }); L306000: t306001; }); truthy(t306003) ? t306003 : Value(48000.0); }), undefined)}; invoke(t305998, NM(1499), SITE(207636), t305999, uint32_t(1)); }); });
if (truthy(({ const Value t306004 = G.runs4_7087; ({ const Value t306005[] = {car3_124009, null, Value(true)}; invoke(t306004, NM(2183), SITE(207637), t306005, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t306006 = G.host4_6742; ({ const Value t306007[] = {null}; invoke(t306006, NM(1499), SITE(207638), t306007, uint32_t(1)); }); });
return Value(false);
}
// function 196585
Value w24145(const Call& c) { (void)c;     Value e_124096 = c[0]; 
return ({ const Value t306391 = e_124096; ({ const Value t306392[] = {TX(19782)}; invoke(t306391, NM(2568), SITE(207951), t306392, uint32_t(1)); }); });
}
// function 196744
Value w24210(const Call& c) { (void)c;   const Value c2_124136 = c.fn->held_()[0];   
return ({ const Value t306627 = c2_124136; invoke(t306627, NM(4459), SITE(208074), nullptr, uint32_t(0)); });
}
// function 197705
Value w24242(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306872 = get(G.S43_6761, NM(1137), SITE(208375)); !truthy(t306872) ? t306872 : Value(!truthy(get(global(NM(5), SITE(208376)), NM(1158), SITE(208377)))); }))) {
(void)({ const Value t306873 = G.pad2_7150; ({ const Value t306874[] = {Value(0.008)}; invoke(t306873, NM(4516), SITE(208378), t306874, uint32_t(1)); }); });
}
return undefined;
}
// now 197798
Value w24251(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6742, NM(219), SITE(208400));
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w3, "draw.js:32 function"},
{(const void*)f71, "loads.js:42 n3"},
{(const void*)w267, "carart.js:1396 closePath"},
{(const void*)f283, "carart.js:1458 m3"},
{(const void*)f338, "carart.js:1596 through"},
{(const void*)f353, "carart.js:1631 wheels2"},
{(const void*)w396, "townfolk.js:50 function"},
{(const void*)f437, "shadows.js:34 lies"},
{(const void*)w447, "mould.js:22 function"},
{(const void*)w611, "window.js:9 function"},
{(const void*)f669, "road.js:18 road"},
{(const void*)f900, "roadcount.js:33 often"},
{(const void*)f901, "roadcount.js:51 crowd2"},
{(const void*)w983, "figure.js:208 cig"},
{(const void*)w1127, "wildkin.js:55 function"},
{(const void*)w1302, "restplace.js:53 function"},
{(const void*)f1318, "restplace.js:84 board"},
{(const void*)w1365, "stationlocal.js:71 function"},
{(const void*)w1465, "stationlocal.js:134 function"},
{(const void*)w1538, "stationwild.js:18 function"},
{(const void*)w1646, "stationwild.js:61 function"},
{(const void*)w1677, "stationrest.js:45 function"},
{(const void*)g1700, "stationrest.js:56 function"}, {(const void*)w1700, "stationrest.js:56 function"},
{(const void*)g1744, "stationrest.js:74 function"}, {(const void*)w1744, "stationrest.js:74 function"},
{(const void*)g1824, "stationmoon.js:15 function"}, {(const void*)w1824, "stationmoon.js:15 function"},
{(const void*)f2029, "weatherview.js:22 edge4"},
{(const void*)w2071, "roadcut.js:18 function"},
{(const void*)f2153, "roadpaint.js:62 holes2"},
{(const void*)w2295, "roadview.js:385 function"},
{(const void*)w2353, "roadview.js:488 function"},
{(const void*)w2367, "roadview.js:505 function"},
{(const void*)f2459, "roadview.js:670 face7"},
{(const void*)f2520, "roadview.js:802 pump"},
{(const void*)f2565, "roadview.js:893 top3"},
{(const void*)f2575, "roadview.js:197 fan2"},
{(const void*)f2682, "roadview.js:836 X"},
{(const void*)f2710, "roadview.js:949 near15"},
{(const void*)w2783, "nevadaview.js:118 function"},
{(const void*)w2892, "nevadaland.js:163 function"},
{(const void*)w3065, "africamarket.js:67 function"},
{(const void*)f3114, "asiaview.js:172 seen4"},
{(const void*)f3160, "asiaplaces.js:49 mat5"}, {(const void*)w3160, "asiaplaces.js:49 mat5"},
{(const void*)f3165, "asiaplaces.js:55 ranks"},
{(const void*)w3196, "asiaplaces.js:123 function"},
{(const void*)f3198, "asiaplaces.js:127 top3"},
{(const void*)f3226, "africaplaces.js:69 capehouse"},
{(const void*)f3259, "asiabazaar.js:44 r4"},
{(const void*)f3283, "floridaview.js:119 over15"}, {(const void*)w3283, "floridaview.js:119 over15"},
{(const void*)w3375, "moonlock.js:42 function"},
{(const void*)f3399, "moontown.js:137 scene"},
{(const void*)f3516, "mooncity.js:140 flood"}, {(const void*)w3516, "mooncity.js:140 flood"},
{(const void*)f3585, "mooncity.js:231 edge6"},
{(const void*)w3642, "moonlockview.js:57 tint"},
{(const void*)w3710, "dreamview.js:51 function"},
{(const void*)f3755, "japankit.js:141 hi"},
{(const void*)f3773, "japankit.js:170 high4"},
{(const void*)f3878, "japantokyo.js:185 greenboard"},
{(const void*)f3881, "japantokyo.js:193 r4"},
{(const void*)w3911, "japantokyo.js:234 function"},
{(const void*)f4030, "coarse.js:22 rows5"},
{(const void*)w4202, "gorge.js:13 function"},
{(const void*)w4238, "gorge.js:82 function"},
{(const void*)w4250, "stand.js:25 scrub2"},
{(const void*)f4262, "sown.js:11 r4"},
{(const void*)f4422, "fans.js:29 fan"},
{(const void*)f4469, "sites.js:323 plate6"},
{(const void*)w4517, "mend.js:27 function"},
{(const void*)f4520, "canyon.js:12 a2"},
{(const void*)w4553, "stop.js:38 function"},
{(const void*)w4586, "form3.js:68 function"},
{(const void*)w4597, "form3.js:82 function"},
{(const void*)w4610, "form3.js:102 function"},
{(const void*)w4629, "form3.js:146 function"},
{(const void*)f4639, "form3.js:156 p"},
{(const void*)w4661, "form3.js:127 function"},
{(const void*)w4718, "form3.js:203 function"},
{(const void*)f4742, "houses.js:32 col"},
{(const void*)w4748, "houses.js:36 body"},
{(const void*)f4831, "meet.js:47 indoors"},
{(const void*)w4892, "meet.js:129 function"},
{(const void*)f4898, "gate.js:26 col"},
{(const void*)f4912, "gate.js:41 lie2"},
{(const void*)f4940, "tokyo.js:31 deck3"},
{(const void*)f5031, "skin.js:28 add11"},
{(const void*)w5037, "skin.js:32 function"},
{(const void*)w5223, "solid.js:141 function"},
{(const void*)w5267, "out.js:81 function"},
{(const void*)w5379, "crash.js:143 function"},
{(const void*)f5437, "body.js:52 lean4"},
{(const void*)f5451, "radio.js:22 order3"},
{(const void*)w5469, "board.js:27 function"},
{(const void*)w5541, "builder.js:23 function"},
{(const void*)f5585, "builder.js:129 asking2"},
{(const void*)w5615, "builder.js:38 function"},
{(const void*)f5704, "careerroad.js:18 of4"},
{(const void*)f5767, "career.js:217 worth"}, {(const void*)w5767, "career.js:217 worth"},
{(const void*)f5813, "career.js:398 listing"},
{(const void*)w5851, "career.js:535 function"},
{(const void*)w5866, "career.js:695 function"},
{(const void*)w5876, "career.js:721 function"},
{(const void*)f5930, "career.js:859 story"},
{(const void*)w5932, "career.js:860 function"},
{(const void*)w5976, "career.js:930 function"},
{(const void*)w6131, "shopunder.js:39 function"},
{(const void*)w6330, "shophome.js:114 function"},
{(const void*)w6364, "shopshed.js:130 function"},
{(const void*)w6499, "shopshed.js:285 view"},
{(const void*)w6534, "shoppaint.js:47 function"},
{(const void*)w6575, "shopacts.js:56 function"},
{(const void*)f6858, "main.js:489 openSheet"}, {(const void*)w6858, "main.js:489 openSheet"},
{(const void*)w6909, "main.js:811 function"},
{(const void*)w6923, "shim.js:2 contains"},
{(const void*)w6928, "shim.js:2 function"},
{(const void*)w6973, "draw.js:59 chip"},
{(const void*)w6989, "draw.js:109 metric"},
{(const void*)w7005, "draw.js:138 draw"},
{(const void*)w7361, "dials.js:45 figs"},
{(const void*)w7486, "dials.js:288 up"},
{(const void*)w7522, "dials.js:369 arc"},
{(const void*)w7530, "dials.js:381 Y"},
{(const void*)w7558, "dials.js:411 function"},
{(const void*)w7640, "dials.js:572 spoken"},
{(const void*)w7670, "clocks.js:21 v"},
{(const void*)w7699, "clocks.js:106 on"},
{(const void*)w7722, "clocks.js:215 core"},
{(const void*)w7880, "roadshape.js:10 shape"},
{(const void*)w7957, "paint.js:82 draw"},
{(const void*)w8004, "loads.js:30 leaf"},
{(const void*)w8033, "threewheel.js:21 function"},
{(const void*)w8053, "threewheel.js:52 function"},
{(const void*)w8084, "traffic.js:36 below"},
{(const void*)w8098, "traffic.js:84 nose"},
{(const void*)w8118, "traffic.js:129 lid"},
{(const void*)w8136, "traffic.js:160 bigear"},
{(const void*)w8150, "traffic.js:190 lid"},
{(const void*)w8217, "traffic.js:294 function"},
{(const void*)w8243, "traffic.js:357 back"},
{(const void*)w8318, "traffic.js:489 slim2"},
{(const void*)w8394, "traffic.js:626 moontail"},
{(const void*)w8502, "eight.js:518 rear"},
{(const void*)w8529, "carlines.js:70 bezierCurveTo"},
{(const void*)w8583, "dusk.js:19 st2"},
{(const void*)f8590, "dusk.js:23 on14"},
{(const void*)w8694, "young.js:7 curve"},
{(const void*)w8710, "young.js:19 paint"},
{(const void*)f8774, "young.js:598 ring7"},
{(const void*)w8797, "bikes.js:13 function"},
{(const void*)w8805, "bikes.js:32 disc"},
{(const void*)w8819, "bikes.js:145 front"},
{(const void*)w8832, "bikes.js:525 front"},
{(const void*)w8865, "street.js:181 front"},
{(const void*)w8928, "icons.js:30 mirror2"},
{(const void*)w8946, "icons.js:271 front"},
{(const void*)w8962, "icons.js:440 draw"},
{(const void*)w9045, "cars3.js:424 front"},
{(const void*)w9154, "hoods.js:54 draw"},
{(const void*)w9328, "cars3.js:44 door"},
{(const void*)w9430, "form.js:44 setTransform"},
{(const void*)w9434, "form.js:45 scale"},
{(const void*)w9492, "townside.js:85 high4"},
{(const void*)w9511, "trains.js:8 n"},
{(const void*)w9586, "germanyview.js:6 function"},
{(const void*)w9608, "germanyview.js:86 function"},
{(const void*)f9621, "germanyview.js:92 h4"},
{(const void*)w9758, "pumproofs.js:40 topSide"},
{(const void*)f9854, "alpsview.js:51 H7"},
{(const void*)w9880, "alpsview.js:80 function"},
{(const void*)w9882, "alpsview.js:83 sawmill"},
{(const void*)w9922, "alpsview.js:149 wedding"},
{(const void*)w9971, "germanysights.js:62 spires"},
{(const void*)w9983, "germanysights.js:81 bavfarm"},
{(const void*)w9999, "germanysights.js:104 needle"},
{(const void*)w10076, "germanyland.js:57 function"},
{(const void*)w10201, "germanylittles.js:96 function"},
{(const void*)w10230, "europe.js:34 species"},
{(const void*)w10351, "roadhorn.js:17 wait"},
{(const void*)w10465, "roadclose.js:84 aisle"},
{(const void*)w10475, "roadknown.js:11 pay"},
{(const void*)w10553, "roadhand.js:52 rail"},
{(const void*)w10560, "roadhand.js:72 when"},
{(const void*)w10581, "roadhand.js:128 function"},
{(const void*)w10611, "roadpast.js:12 fresh"},
{(const void*)w10911, "figure.js:63 trumpet"},
{(const void*)w11014, "wildkin.js:8 trace3"},
{(const void*)w11110, "roadyard.js:24 yardLamps"},
{(const void*)w11170, "stationroom.js:47 function"},
{(const void*)w11244, "roadstop.js:113 step"},
{(const void*)g11365, "stationplays.js:75 function"}, {(const void*)w11365, "stationplays.js:75 function"},
{(const void*)g11386, "stationplays.js:90 function"}, {(const void*)w11386, "stationplays.js:90 function"},
{(const void*)w11471, "stationlife.js:31 function"},
{(const void*)w11688, "stationlife.js:266 cart"},
{(const void*)w11745, "roadherd.js:22 function"},
{(const void*)w11794, "shopthings.js:1 compressor"},
{(const void*)w12079, "wild.js:144 funnel"},
{(const void*)w12102, "weatherview.js:60 between"},
{(const void*)w12131, "weatherview.js:116 function"},
{(const void*)w12168, "shopthings.js:28 p"},
{(const void*)w12183, "shopthings.js:47 lying"},
{(const void*)w12293, "shopwrecks.js:83 state"},
{(const void*)w12443, "stills.js:32 function"},
{(const void*)w12615, "alpsvillage.js:30 w"},
{(const void*)w12864, "nevadaview.js:156 night_"},
{(const void*)w12925, "nevadaview.js:271 longhorns"},
{(const void*)w12996, "nevadaland.js:23 share3"},
{(const void*)w13138, "nevadasights.js:40 adobe"},
{(const void*)w13139, "nevadasights.js:40 function"},
{(const void*)w13156, "nevadasights.js:57 function"},
{(const void*)f13161, "nevadasights.js:62 tint4"},
{(const void*)w13223, "nevadasights.js:133 function"},
{(const void*)w13250, "nevadasights.js:163 dairy"},
{(const void*)w13252, "nevadasights.js:163 function"},
{(const void*)w13259, "nevadalittles.js:12 out5"},
{(const void*)w13344, "nevadalittles.js:117 snowshoes"},
{(const void*)w13388, "nevadalittles.js:166 function"},
{(const void*)w13396, "nevadalittles.js:176 beehives"},
{(const void*)w13464, "nevadacity.js:114 function"},
{(const void*)w13474, "nevada.js:4 hot"},
{(const void*)w13565, "africahouses.js:56 people"},
{(const void*)w13567, "africahouses.js:58 roofbags"},
{(const void*)w13615, "africalittles.js:48 leopard"},
{(const void*)w13664, "africalittles.js:92 photo"},
{(const void*)w13700, "africaview.js:30 function"},
{(const void*)w13821, "africamarket.js:19 function"},
{(const void*)w13843, "africamarket.js:35 craft"},
{(const void*)w13887, "asiaview.js:18 glow3"},
{(const void*)w13914, "asiaview.js:50 function"},
{(const void*)w14004, "asiaview.js:328 function"},
{(const void*)w14060, "asiaview.js:450 function"},
{(const void*)f14067, "asiaview.js:461 r4"}, {(const void*)w14067, "asiaview.js:461 r4"},
{(const void*)w14105, "asiaplaces.js:162 function"},
{(const void*)w14108, "asiaplaces.js:166 function"},
{(const void*)w14227, "africaplaces.js:134 function"},
{(const void*)w14257, "africaplaces.js:166 function"},
{(const void*)w14367, "africa.js:134 snowline"},
{(const void*)w14584, "floridaview.js:178 shrimpers"},
{(const void*)w14700, "floridaview.js:358 S15"},
{(const void*)w14824, "floridaplaces.js:233 function"},
{(const void*)w14934, "florida.js:40 species"},
{(const void*)w14938, "florida.js:46 function"},
{(const void*)w15014, "moonplace.js:31 airAt"},
{(const void*)w15022, "moonplace.js:46 levelled"},
{(const void*)w15131, "moontown.js:75 ball3"},
{(const void*)w15209, "mooncity.js:91 lampPost"},
{(const void*)w15224, "mooncity.js:127 a"},
{(const void*)w15298, "moonlockview.js:123 lockFolk"},
{(const void*)w15311, "moonsights.js:12 function"},
{(const void*)w15349, "moonstation.js:64 function"},
{(const void*)w15583, "japantokyo.js:154 function"},
{(const void*)w15585, "japantokyo.js:155 quarter"},
{(const void*)w15615, "japansights.js:4 at10"},
{(const void*)w15641, "japanplaces.js:29 greenhouses"},
{(const void*)f15777, "japanlittles.js:79 one11"}, {(const void*)w15777, "japanlittles.js:79 one11"},
{(const void*)w15842, "japanlittles.js:143 steamvent"},
{(const void*)w15857, "japancars.js:33 lark"},
{(const void*)f15949, "track.js:44 f3"},
{(const void*)w15994, "stamps.js:34 pick"},
{(const void*)w16030, "coarse.js:35 COVER"},
{(const void*)w16075, "terraces.js:4 mid4"},
{(const void*)w16087, "roofs.js:22 lodge"},
{(const void*)w16224, "sites.js:24 wall"},
{(const void*)w16240, "sites.js:45 lorry"},
{(const void*)w16459, "moon.js:8 fogAt"},
{(const void*)w16471, "moon.js:26 function"},
{(const void*)f16586, "moon.js:131 e"},
{(const void*)w16598, "moon.js:139 function"},
{(const void*)w16696, "moon.js:201 paint"},
{(const void*)f16720, "moon.js:235 plate6"},
{(const void*)w16770, "form3.js:169 beside4"},
{(const void*)w16852, "meet.js:14 near11"},
{(const void*)w16873, "skyline.js:8 nevada"},
{(const void*)w16922, "scene.js:66 wall"},
{(const void*)w16928, "scene.js:81 rises"},
{(const void*)w17002, "scene.js:196 function"},
{(const void*)f17019, "scene.js:205 cut3"},
{(const void*)w17064, "scene.js:237 function"},
{(const void*)w17132, "scene.js:305 RGN"},
{(const void*)w17192, "scene.js:382 function"},
{(const void*)w17250, "sky.js:10 constructor"},
{(const void*)w17326, "solid.js:167 stand7"},
{(const void*)w17359, "out.js:29 function"},
{(const void*)f17414, "maker.js:31 id"},
{(const void*)w17508, "moonview.js:56 function"},
{(const void*)f17703, "view.js:76 twice"},
{(const void*)w17724, "view.js:94 function"},
{(const void*)w17959, "scene.js:300 event"},
{(const void*)w18002, "scene.js:483 spraying"},
{(const void*)w18097, "crash.js:120 blaze"},
{(const void*)w18189, "strip.js:102 function"},
{(const void*)w18208, "order.js:4 function"},
{(const void*)w18301, "ground.js:24 stretch2"},
{(const void*)w18317, "together.js:17 asked4"},
{(const void*)w18358, "wheel.js:19 carries2"},
{(const void*)w18363, "wheel.js:29 push"},
{(const void*)w18367, "wheel.js:58 round"},
{(const void*)f18470, "evening.js:57 btn"},
{(const void*)w18603, "surroundlife.js:9 airy"},
{(const void*)w18605, "surroundlife.js:13 function"},
{(const void*)w18660, "surroundlife.js:70 function"},
{(const void*)w18794, "surroundlife.js:206 function"},
{(const void*)w18818, "surroundlife.js:211 function"},
{(const void*)w18881, "surround.js:92 function"},
{(const void*)w18973, "surround.js:178 between"},
{(const void*)w19002, "surround.js:222 function"},
{(const void*)w19016, "surround.js:245 scare"},
{(const void*)w19197, "announcer.js:27 function"},
{(const void*)w19241, "announcer.js:78 function"},
{(const void*)w19331, "stage.js:76 plan"},
{(const void*)w19384, "venue.js:35 only"},
{(const void*)w19482, "venue.js:164 flat12"},
{(const void*)w19497, "venue.js:182 text"},
{(const void*)f19558, "roaddock.js:56 to2"},
{(const void*)w19663, "tour.js:5 function"},
{(const void*)w19708, "tour.js:82 steer"},
{(const void*)w19752, "tour.js:218 function"},
{(const void*)w19758, "tour.js:237 laid"},
{(const void*)w19999, "heat.js:41 function"},
{(const void*)w20005, "heat.js:56 ready"},
{(const void*)w20016, "heat.js:94 reckon"},
{(const void*)w20039, "story.js:24 comes"},
{(const void*)w20180, "story.js:285 with"},
{(const void*)w20211, "story.js:339 only"},
{(const void*)w20234, "story.js:371 log"},
{(const void*)w20278, "story.js:442 none"},
{(const void*)w20280, "story.js:445 tease"},
{(const void*)w20305, "story.js:508 function"},
{(const void*)w20385, "career.js:204 has8"},
{(const void*)w20399, "career.js:232 mixPace"},
{(const void*)w20430, "career.js:276 person5"},
{(const void*)w20504, "career.js:466 classFor"},
{(const void*)w20642, "career.js:585 set"},
{(const void*)w20660, "career.js:601 function"},
{(const void*)w20820, "career.js:1012 function"},
{(const void*)w20956, "careerrun.js:43 place"},
{(const void*)w21086, "shopmarta.js:5 constructor"},
{(const void*)w21094, "shopmarta.js:35 function"},
{(const void*)w21105, "shopmarta.js:40 function"},
{(const void*)w21132, "shopway.js:26 at"},
{(const void*)w21164, "shopollie.js:1 stove"},
{(const void*)w21216, "shopollie.js:84 function"},
{(const void*)w21300, "shopollie.js:181 function"},
{(const void*)w21376, "shopdrive.js:4 function"},
{(const void*)w21400, "shopdrive.js:63 function"},
{(const void*)w21460, "shophome.js:85 inside11"},
{(const void*)w21537, "shophome.js:139 function"},
{(const void*)w21548, "shophome.js:146 function"},
{(const void*)w21628, "shopshed.js:101 function"},
{(const void*)w21635, "shopshed.js:107 play"},
{(const void*)w21692, "shoppaint.js:23 function"},
{(const void*)w21726, "shoplife.js:20 function"},
{(const void*)w21781, "shoplife.js:35 function"},
{(const void*)w21886, "shopsound.js:18 function"},
{(const void*)w21899, "shopsound.js:30 new_"},
{(const void*)w21925, "shopsound.js:67 silence"},
{(const void*)w21943, "shop.js:33 ends"},
{(const void*)w21977, "shop.js:62 see"},
{(const void*)w22078, "shopview.js:51 leave"},
{(const void*)w22126, "shopdeal.js:83 function"},
{(const void*)w22148, "shopbig.js:57 ring5"},
{(const void*)w22247, "firstplaces.js:94 function"},
{(const void*)w22433, "tin.js:46 count"},
{(const void*)w22712, "weekcard.js:182 function"},
{(const void*)w22761, "storynear.js:102 function"},
{(const void*)w22766, "storyart.js:22 trees2"},
{(const void*)w22918, "storyart.js:126 back"},
{(const void*)w22941, "storyart.js:137 holdline"},
{(const void*)w23099, "storyart.js:210 function"},
{(const void*)w23100, "storyart.js:210 live"},
{(const void*)w23228, "roadpages.js:24 me"},
{(const void*)w23367, "roadcards.js:103 function"},
{(const void*)w23386, "careerview.js:8 pic3"},
{(const void*)w23464, "careerview.js:146 function"},
{(const void*)w23732, "main.js:273 setHand"},
{(const void*)w23908, "main.js:425 level"},
{(const void*)w23951, "main.js:451 function"},
{(const void*)w23997, "main.js:477 controls"},
{(const void*)w24080, "main.js:557 open"},
{(const void*)w24145, "main.js:625 function"},
{(const void*)w24210, "main.js:646 function"},
{(const void*)w24242, "main.js:824 function"},
{(const void*)w24251, "main.js:835 now"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
