#include "game.hpp"
// line2 16242
Value f149(Value p_9559, Value shut3_9560) { Globals& G = *now_; 
Value n3_9561 = lengthOf(p_9559, SITE(900));

Value o_9565 = glue({TX(89), ({ const Value t2014[] = {get(element(p_9559, 0.0), NM(7), SITE(901))}; call(G.n2_574, undefined, t2014, uint32_t(1)); }), TX(1), ({ const Value t2015[] = {get(element(p_9559, 0.0), NM(8), SITE(902))}; call(G.n2_574, undefined, t2015, uint32_t(1)); })});
{ double i_9578 = 0.0;
for (; ({ double t2017 = i_9578; less(Value(t2017), (truthy(shut3_9560) ? n3_9561 : Value((num(n3_9561) - 1.0))), 0); }); (i_9578 = (i_9578 + 1.0))) {
{
Value a2_9579 = f150(i_9578, shut3_9560, p_9559, n3_9561); Value b_9580 = f150((i_9578 + 1.0), shut3_9560, p_9559, n3_9561); double l_9581 = (f151(a2_9579, b_9580) / 3.0); Value g_9582 = f152(i_9578, undefined, shut3_9560, p_9559, n3_9561); Value h4_9583 = f152((i_9578 + 1.0), undefined, shut3_9560, p_9559, n3_9561);
(void)(o_9565 = ({ Value t2038 = o_9565; add(t2038, ((!truthy(g_9582) && !truthy(h4_9583)) ? glue({TX(69), ({ const Value t2018[] = {get(b_9580, NM(7), SITE(903))}; call(G.n2_574, undefined, t2018, uint32_t(1)); }), TX(1), ({ const Value t2019[] = {get(b_9580, NM(8), SITE(904))}; call(G.n2_574, undefined, t2019, uint32_t(1)); })}) : glue({TX(124), ({ const Value t2020[] = {(truthy(g_9582) ? ({ Value t2021 = get(a2_9579, NM(7), SITE(905)); add(t2021, Value((num(element(g_9582, 0.0)) * l_9581))); }) : ({ Value t2023 = get(a2_9579, NM(7), SITE(906)); add(t2023, Value((({ Value t2022 = get(b_9580, NM(7), SITE(907)); (num(t2022) - num(get(a2_9579, NM(7), SITE(908)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2020, uint32_t(1)); }), TX(1), ({ const Value t2024[] = {(truthy(g_9582) ? ({ Value t2025 = get(a2_9579, NM(8), SITE(909)); add(t2025, Value((num(element(g_9582, 1.0)) * l_9581))); }) : ({ Value t2027 = get(a2_9579, NM(8), SITE(910)); add(t2027, Value((({ Value t2026 = get(b_9580, NM(8), SITE(911)); (num(t2026) - num(get(a2_9579, NM(8), SITE(912)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2024, uint32_t(1)); }), TX(67), ({ const Value t2028[] = {Value((truthy(h4_9583) ? ({ Value t2029 = get(b_9580, NM(7), SITE(913)); (num(t2029) - (num(element(h4_9583, 0.0)) * l_9581)); }) : ({ Value t2031 = get(b_9580, NM(7), SITE(914)); (num(t2031) - (({ Value t2030 = get(b_9580, NM(7), SITE(915)); (num(t2030) - num(get(a2_9579, NM(7), SITE(916)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2028, uint32_t(1)); }), TX(1), ({ const Value t2032[] = {Value((truthy(h4_9583) ? ({ Value t2033 = get(b_9580, NM(8), SITE(917)); (num(t2033) - (num(element(h4_9583, 1.0)) * l_9581)); }) : ({ Value t2035 = get(b_9580, NM(8), SITE(918)); (num(t2035) - (({ Value t2034 = get(b_9580, NM(8), SITE(919)); (num(t2034) - num(get(a2_9579, NM(8), SITE(920)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2032, uint32_t(1)); }), TX(67), ({ const Value t2036[] = {get(b_9580, NM(7), SITE(921))}; call(G.n2_574, undefined, t2036, uint32_t(1)); }), TX(1), ({ const Value t2037[] = {get(b_9580, NM(8), SITE(922))}; call(G.n2_574, undefined, t2037, uint32_t(1)); })}))); }));
}
} }
return ({ Value t2039 = o_9565; add(t2039, (truthy(shut3_9560) ? TX(91) : TX(2))); });
}
// function 18557
Value w158(const Call& c) { (void)c;   const Value f3_9605 = c.fn->held_()[0]; const Value x_9606 = c.fn->held_()[1]; const Value y_9607 = c.fn->held_()[2];  Value q2_9609 = c[0]; 
return Value(((((({ Value t2138 = get(q2_9609, NM(152), SITE(976)); (num(t2138) * num(get(f3_9605, NM(152), SITE(977)))); }) > 0.0) && ({ Value t2139 = get(q2_9609, NM(209), SITE(978)); equal(t2139, get(f3_9605, NM(209), SITE(979))); })) && (std::fabs((num(element(({ Value t2140 = get(q2_9609, NM(207), SITE(980)); element(t2140, (num(lengthOf(get(q2_9609, NM(207), SITE(981)), SITE(982))) - 1.0)); }), 0.0)) - num(x_9606))) < 26.0)) && (std::fabs((num(element(({ Value t2141 = get(q2_9609, NM(207), SITE(983)); element(t2141, (num(lengthOf(get(q2_9609, NM(207), SITE(984)), SITE(985))) - 1.0)); }), 1.0)) - num(y_9607))) < 5.0)));
}
// function 24100
Value w310(const Call& c) { (void)c;     Value h4_10807 = c[0]; 
return ({ const Value t4362[] = {h4_10807, Value(16.0)}; call(global(NM(414), SITE(2426)), undefined, t4362, uint32_t(2)); });
}
// wash4 24113
Value f314(Value q2_10811, double al_10812, Value ctx_10712, Value topL_10743, Value footL_10744, Value P15_10729, Value o_10717, Value rgb12_10750, Value lum2_10733, Value base11_10740) { if (missing(al_10812)) al_10812 = 1.0; 
Value g_10813 = ({ const Value t4381 = ctx_10712; ({ const Value t4382[] = {Value(0.0), topL_10743, Value(0.0), footL_10744}; invoke(t4381, NM(301), SITE(2435), t4382, uint32_t(4)); }); }); double z_10814 = (truthy(get(P15_10729, NM(415), SITE(2436))) ? 0.55 : 1.0);
for (Walk t4383(({ Arr* t4385 = array(8); spread(t4385, (truthy(get(o_10717, NM(233), SITE(2437))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t4385->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t4385->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t4385->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t4385->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t4385->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t4385->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t4385->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t4385}; })); t4383.next();) { const Value t4384 = listOf(t4383.now()); Value t_10815 = element(t4384, 0.0); Value w_10816 = element(t4384, 1.0); Value v_10817 = element(t4384, 2.0);
(void)({ const Value t4386 = g_10813; ({ const Value t4387[] = {t_10815, (truthy(w_10816) ? glue({TX(218), rgb12_10750, TX(1), Value(({ double t4388 = (num(v_10817) * z_10814); (t4388 * (less(lum2_10733, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(363), v_10817, TX(22)}))}; invoke(t4386, NM(45), SITE(2438), t4387, uint32_t(2)); }); });
}
(void)({ const double t4389 = (num(base11_10740) * al_10812); set(ctx_10712, NM(30), Value(t4389), SITE(2439)); t4389; });
(void)({ const Value t4390 = g_10813; set(ctx_10712, NM(27), t4390, SITE(2440)); t4390; });
(void)({ const Value t4391 = ctx_10712; ({ const Value t4392[] = {q2_10811}; invoke(t4391, NM(204), SITE(2441), t4392, uint32_t(1)); }); });
return undefined;
}
// disc2 24789
Value f343(Value m3_10998, bool fine2_11003, Value base11_10740, Value ctx_10712, Value line10_11002, Value lv_10725, Value tone3_10730, double fin2_10727, Value blur3_10996, double turn8_10997, double u_10738) { Globals& G = *now_; 
if ((!truthy(get(m3_10998, NM(349), SITE(3145))) || !fine2_11003)) {
return undefined;
}
const Value t5286 = listOf(get(m3_10998, NM(349), SITE(3146))); Value A3_11013 = element(t5286, 0.0); Value B14_11014 = element(t5286, 1.0); Value H7_11015 = element(t5286, 3.0);
(void)f339(Value(function(w344, "", 0, {A3_11013, B14_11014, base11_10740, ctx_10712, line10_11002, tone3_10730, Value(u_10738)}, 2)), ctx_10712, turn8_10997);
if (equal(lv_10725, Value(2.0))) {
{
(void)({ const Value t5288 = ({ const Value t5287[] = {TX(395)}; call(tone3_10730, undefined, t5287, uint32_t(1)); }); set(ctx_10712, NM(27), t5288, SITE(3147)); t5288; });
(void)({ const double t5290 = ({ double t5289 = (num(base11_10740) * fin2_10727); (t5289 * (1.0 - num(blur3_10996))); }); set(ctx_10712, NM(30), Value(t5290), SITE(3148)); t5290; });
(void)({ const Value t5291 = ctx_10712; invoke(t5291, NM(119), SITE(3149), nullptr, uint32_t(0)); });
{ double k2_11017 = 0.0;
for (; ({ double t5293 = k2_11017; (t5293 < (num(H7_11015) * 3.0)); }); (k2_11017 = (k2_11017 + 1.0))) {
{
double t_11018 = ({ double t5295 = ({ double t5294 = k2_11017; (t5294 * G.TAU6_678); }); (t5295 / (num(H7_11015) * 3.0)); }); Value q2_11019 = add(B14_11014, Value(({ double t5297 = (num(A3_11013) - num(B14_11014)); (t5297 * num(({ Value t5296 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t5296, Jmod(k2_11017, 3.0)); }))); }))); double x2_11020 = (num(q2_11019) * std::cos(t_11018)); double y2_11021 = (num(q2_11019) * std::sin(t_11018));
(void)({ const Value t5298 = ctx_10712; ({ const Value t5299[] = {Value((x2_11020 + 0.42)), Value(y2_11021)}; invoke(t5298, NM(326), SITE(3150), t5299, uint32_t(2)); }); });
(void)({ const Value t5300 = ctx_10712; ({ const Value t5301[] = {Value(x2_11020), Value(y2_11021), Value(0.42), Value(0.0), Value(G.TAU6_678)}; invoke(t5300, NM(275), SITE(3151), t5301, uint32_t(5)); }); });
}
} }
(void)({ const Value t5302 = ctx_10712; invoke(t5302, NM(204), SITE(3152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5303 = base11_10740; set(ctx_10712, NM(30), t5303, SITE(3153)); t5303; });
Value Z7_11016 = element(get(m3_10998, NM(349), SITE(3154)), 4.0);
if (truthy(Z7_11016)) {
{
(void)({ const double t5304 = 1.05; set(ctx_10712, NM(290), Value(t5304), SITE(3155)); t5304; });
(void)({ const Value t5306 = ({ const Value t5305[] = {(truthy(element(get(m3_10998, NM(349), SITE(3156)), 5.0)) ? TX(422) : TX(423))}; call(tone3_10730, undefined, t5305, uint32_t(1)); }); set(ctx_10712, NM(289), t5306, SITE(3157)); t5306; });
(void)({ const Value t5307 = ctx_10712; invoke(t5307, NM(119), SITE(3158), nullptr, uint32_t(0)); });
(void)({ const Value t5308 = ctx_10712; ({ const Value t5309[] = {Value(0.0), Value(0.0), add(get(m3_10998, NM(350), SITE(3159)), Value(1.6)), Value(0.0), Value(G.TAU6_678)}; invoke(t5308, NM(275), SITE(3160), t5309, uint32_t(5)); }); });
{ double k2_11022 = 0.0;
for (; less(Value(k2_11022), Z7_11016, 0); (k2_11022 = (k2_11022 + 1.0))) {
for (Walk t5311(listed({Value((-1.0)), Value(1.0)})); t5311.next();) { Value g_11023 = t5311.now();
{
double t_11024 = (({ double t5312 = k2_11022; (t5312 * G.TAU6_678); }) / num(Z7_11016)); double a3_11025 = (t_11024 + (((num(g_11023) * 0.34) * 7.0) / num(Z7_11016)));
(void)({ const Value t5313 = ctx_10712; ({ const Value t5314[] = {Value((num(add(get(m3_10998, NM(350), SITE(3161)), Value(1.6))) * std::cos(t_11024))), Value((num(add(get(m3_10998, NM(350), SITE(3162)), Value(1.6))) * std::sin(t_11024)))}; invoke(t5313, NM(326), SITE(3163), t5314, uint32_t(2)); }); });
(void)({ const Value t5315 = ctx_10712; ({ const Value t5316[] = {Value((num(add(B14_11014, Value(0.5))) * std::cos(a3_11025))), Value((num(add(B14_11014, Value(0.5))) * std::sin(a3_11025)))}; invoke(t5315, NM(276), SITE(3164), t5316, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t5317 = ctx_10712; invoke(t5317, NM(291), SITE(3165), nullptr, uint32_t(0)); });
if (equal(lv_10725, Value(2.0))) {
{
(void)({ const Value t5319 = ({ const Value t5318[] = {TX(424)}; call(tone3_10730, undefined, t5318, uint32_t(1)); }); set(ctx_10712, NM(27), t5319, SITE(3166)); t5319; });
(void)({ const Value t5320 = ctx_10712; invoke(t5320, NM(119), SITE(3167), nullptr, uint32_t(0)); });
{ double k2_11026 = 0.0;
for (; ({ double t5322 = k2_11026; (t5322 < (num(Z7_11016) * 2.0)); }); (k2_11026 = (k2_11026 + 1.0))) {
{
double t_11027 = ({ double t5324 = (({ double t5323 = double(i32(k2_11026) >> (u32(1.0) & 31)); (t5323 * G.TAU6_678); }) / num(Z7_11016)); (t5324 + ((((truthy(Jmod(k2_11026, 2.0)) ? 1.0 : (-1.0)) * 0.34) * 7.0) / num(Z7_11016))); }); double x2_11028 = (num(add(B14_11014, Value(0.4))) * std::cos(t_11027)); double y2_11029 = (num(add(B14_11014, Value(0.4))) * std::sin(t_11027));
(void)({ const Value t5325 = ctx_10712; ({ const Value t5326[] = {Value((x2_11028 + 0.75)), Value(y2_11029)}; invoke(t5325, NM(326), SITE(3168), t5326, uint32_t(2)); }); });
(void)({ const Value t5327 = ctx_10712; ({ const Value t5328[] = {Value(x2_11028), Value(y2_11029), Value(0.75), Value(0.0), Value(G.TAU6_678)}; invoke(t5327, NM(275), SITE(3169), t5328, uint32_t(5)); }); });
}
} }
(void)({ const Value t5329 = ctx_10712; invoke(t5329, NM(204), SITE(3170), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
(void)({ const Value t5331 = ({ const Value t5330[] = {TX(425)}; call(tone3_10730, undefined, t5330, uint32_t(1)); }); set(ctx_10712, NM(289), t5331, SITE(3171)); t5331; });
(void)({ const double t5332 = 1.3; set(ctx_10712, NM(290), Value(t5332), SITE(3172)); t5332; });
(void)({ const Value t5333 = ctx_10712; invoke(t5333, NM(119), SITE(3173), nullptr, uint32_t(0)); });
{ double k2_11030 = 0.0;
for (; (k2_11030 < 6.0); (k2_11030 = (k2_11030 + 1.0))) {
{
double t_11031 = (({ double t5335 = k2_11030; (t5335 * G.TAU6_678); }) / 6.0);
(void)({ const Value t5336 = ctx_10712; ({ const Value t5337[] = {Value(((num(get(m3_10998, NM(350), SITE(3174))) * 0.7) * std::cos((t_11031 - 0.3)))), Value(((num(get(m3_10998, NM(350), SITE(3175))) * 0.7) * std::sin((t_11031 - 0.3))))}; invoke(t5336, NM(326), SITE(3176), t5337, uint32_t(2)); }); });
(void)({ const Value t5338 = ctx_10712; ({ const Value t5339[] = {Value((num(add(B14_11014, Value(0.5))) * std::cos(t_11031))), Value((num(add(B14_11014, Value(0.5))) * std::sin(t_11031)))}; invoke(t5338, NM(276), SITE(3177), t5339, uint32_t(2)); }); });
}
} }
(void)({ const Value t5340 = ctx_10712; invoke(t5340, NM(291), SITE(3178), nullptr, uint32_t(0)); });
return undefined;
}
// function 37898
Value w386(const Call& c) { (void)c;     Value p_11307 = c[0]; Value q2_11308 = c[1]; 
return Value(({ const double t5993 = ({ Value t5991 = get(p_11307, NM(477), SITE(3666)); (num(t5991) - num(get(q2_11308, NM(477), SITE(3667)))); }); truthy(t5993) ? t5993 : ({ Value t5992 = get(p_11307, NM(495), SITE(3668)); (num(t5992) - num(get(q2_11308, NM(495), SITE(3669)))); }); }));
}
// P15 43449
Value f595(double t_12907, Value X_12890, double d_12893, double W9_12895, Value m3_12889, Value y_12891, double H7_12896) { 
return listed({add(X_12890, Value((((d_12893 * W9_12895) * t_12907) * num(m3_12889)))), Value((num(y_12891) - ((9.0 + (H7_12896 * Jpow(t_12907, 1.15))) * num(m3_12889))))});
}
// ink2 44509
Value f610(Value q2_13063, double up6_13064, Value K2_13039, Value L5_13048, double on14_13050) { if (missing(up6_13064)) up6_13064 = 0.7; 
return ({ const Value t9239 = K2_13039; ({ const Value t9240[] = {({ const Value t9241 = K2_13039; ({ const Value t9242[] = {({ const Value t9243 = L5_13048; ({ const Value t9244[] = {({ const Value t9245 = q2_13063; ({ const Value t9246[] = {Value(function(w611, "", 2, {}, 2))}; invoke(t9245, NM(16), SITE(5751), t9246, uint32_t(1)); }); })}; invoke(t9243, NM(193), SITE(5752), t9244, uint32_t(1)); }); }), ({ const Value t9247 = q2_13063; ({ const Value t9248[] = {Value(function(w612, "", 2, {Value(up6_13064)}, 2))}; invoke(t9247, NM(16), SITE(5753), t9248, uint32_t(1)); }); }), Value(on14_13050)}; invoke(t9241, NM(556), SITE(5754), t9242, uint32_t(3)); }); })}; invoke(t9239, NM(555), SITE(5755), t9240, uint32_t(1)); }); });
}
// raceBends 48449
Value w651(const Call& c) { Globals& G = *now_; (void)c;     Value d_13363 = c[0]; const Value t9833 = c[1]; needObject(t9833); Value L5_13364 = get(t9833, NM(207), SITE(6114)); Value turn8_13365 = get(t9833, NM(639), SITE(6115)); Value R6_13366 = get(t9833, NM(329), SITE(6116)); Value items_13367 = get(t9833, NM(663), SITE(6117)); 
Value F6_13368 = ({ Value t9835 = G.FEEL_1459; element(t9835, ({ const Value t9834[] = {R6_13366}; call(G.feelOf_1461, undefined, t9834, uint32_t(1)); })); }); Value arcs_13369 = Value(array()); Value calm2_13370 = ({ const Value t9838 = ({ const Value t9836 = items_13367; ({ const Value t9837[] = {Value(function(w652, "", 1, {}, 2))}; invoke(t9836, NM(70), SITE(6118), t9837, uint32_t(1)); }); }); ({ const Value t9839[] = {Value(function(w653, "", 1, {}, 2))}; invoke(t9838, NM(16), SITE(6119), t9839, uint32_t(1)); }); }); double stop2_13371 = (num(L5_13364) - 760.0);
Box* x_13372 = box(({ const Value t9840 = d_13363; ({ const Value t9841[] = {Value(140.0), Value(420.0)}; invoke(t9840, NM(664), SITE(6120), t9841, uint32_t(2)); }); })); Box* psi_13373 = box(Value(0.0)); Box* side8_13374 = box(({ const Value t9842 = d_13363; invoke(t9842, NM(653), SITE(6121), nullptr, uint32_t(0)); })); Box* over25_13375 = box(Value(false));


Value PLAY3_13381 = made(SHAPE(99), {Value(function(w661, "sweep", 0, {F6_13368, d_13363, Value(reinterpret_cast<uint64_t>(side8_13374), 0), Value(reinterpret_cast<uint64_t>(x_13372), 0), Value(stop2_13371), Value(reinterpret_cast<uint64_t>(over25_13375), 0), arcs_13369, Value(reinterpret_cast<uint64_t>(psi_13373), 0), L5_13364, turn8_13365, calm2_13370}, 0)), Value(function(w662, "hard", 0, {F6_13368, d_13363, Value(reinterpret_cast<uint64_t>(x_13372), 0), Value(reinterpret_cast<uint64_t>(side8_13374), 0), Value(stop2_13371), Value(reinterpret_cast<uint64_t>(over25_13375), 0), arcs_13369, Value(reinterpret_cast<uint64_t>(psi_13373), 0), L5_13364, turn8_13365, calm2_13370}, 0)), Value(function(w663, "ess", 0, {d_13363, Value(reinterpret_cast<uint64_t>(over25_13375), 0), F6_13368, Value(reinterpret_cast<uint64_t>(x_13372), 0), Value(reinterpret_cast<uint64_t>(side8_13374), 0), Value(stop2_13371), arcs_13369, Value(reinterpret_cast<uint64_t>(psi_13373), 0), L5_13364, turn8_13365, calm2_13370}, 0)), Value(function(w664, "pair", 0, {F6_13368, Value(reinterpret_cast<uint64_t>(over25_13375), 0), d_13363, Value(reinterpret_cast<uint64_t>(side8_13374), 0), Value(reinterpret_cast<uint64_t>(x_13372), 0), Value(stop2_13371), arcs_13369, Value(reinterpret_cast<uint64_t>(psi_13373), 0), L5_13364, turn8_13365, calm2_13370}, 0))});
{ double n3_13413 = 0.0;
for (; ((n3_13413 < 400.0) && !truthy(over25_13375->v)); (n3_13413 = (n3_13413 + 1.0))) {
(void)({ const Value t9844 = PLAY3_13381; const Value t9845 = element(t9844, ({ Value t9850 = (equal(F6_13368, get(G.FEEL_1459, NM(669), SITE(6124))) ? listed({TX(617), TX(618), TX(619), TX(617)}) : listed({TX(617), TX(619), TX(618), (truthy(({ const Value t9848 = d_13363; ({ const Value t9849[] = {Value(0.4)}; invoke(t9848, NM(668), SITE(6123), t9849, uint32_t(1)); }); })) ? TX(620) : (truthy(({ const Value t9846 = d_13363; ({ const Value t9847[] = {Value(0.5)}; invoke(t9846, NM(668), SITE(6122), t9847, uint32_t(1)); }); })) ? TX(619) : TX(617)))})); element(t9850, Jmod(n3_13413, 4.0)); })); call(t9845, t9844, nullptr, uint32_t(0)); });
} }
double from4_13382 = ({ Value t9856 = (truthy(lengthOf(arcs_13369, SITE(6129))) ? add(({ Value t9855 = get(({ const Value t9851 = arcs_13369; ({ const Value t9852[] = {Value((-1.0))}; invoke(t9851, NM(81), SITE(6125), t9852, uint32_t(1)); }); }), NM(7), SITE(6126)); add(t9855, get(({ const Value t9853 = arcs_13369; ({ const Value t9854[] = {Value((-1.0))}; invoke(t9853, NM(81), SITE(6127), t9854, uint32_t(1)); }); }), NM(85), SITE(6128))); }), Value(20.0)) : Value(200.0)); Jmax(num(t9856), (num(L5_13364) - 1100.0)); }); double len3_13383 = ((num(L5_13364) - from4_13382) - 100.0); double ramp_13384 = Jmin(200.0, (len3_13383 / 4.0)); double last4_13385 = ((num(turn8_13365) - num(psi_13373->v)) / (len3_13383 - ramp_13384));
(void)({ const Value t9857 = arcs_13369; ({ const Value t9858[] = {made(SHAPE(100), {Value(from4_13382), Value(len3_13383), Value(ramp_13384), Value(last4_13385), psi_13373->v, Value(std::fabs((1.0 / ({ const double t9859 = last4_13385; truthy(t9859) ? t9859 : 1e-9; }))))})}; invoke(t9857, NM(2), SITE(6130), t9858, uint32_t(1)); }); });
return arcs_13369;
}
// function 48585
Value w760(const Call& c) { (void)c;   Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13900 = c[0]; 
return f740(q2_13900, TX(648), REG_13426);
}
// driver 51007
Value f882(Value o_14678, Value k_14679, Value T6_14680, Value rnd5_14681) { Globals& G = *now_; 
Value c2_14682 = ({ const Value t12326 = ({ const Value t12325 = element(G.CAN_1626, k_14679); truthy(t12325) ? t12325 : ({ Value t12324 = G.CAN_1626; element(t12324, get(o_14678, NM(152), SITE(7982))); }); }); truthy(t12326) ? t12326 : get(G.CAN_1626, NM(833), SITE(7983)); }); Value heavy2_14683 = ({ const Value t12327 = G.HEAVY_1627; ({ const Value t12328[] = {k_14679}; invoke(t12327, NM(84), SITE(7984), t12328, uint32_t(1)); }); }); Value O2_14684 = (truthy(heavy2_14683) ? get(T6_14680, NM(834), SITE(7985)) : get(T6_14680, NM(159), SITE(7986))); double q2_14685 = Jmax((-2.2), num(({ const Value t12329[] = {rnd5_14681}; call(G.bell_1635, undefined, t12329, uint32_t(1)); })));
(void)({ const Value t12330 = element(c2_14682, 0.0); set(o_14678, NM(835), t12330, SITE(7987)); t12330; });
(void)({ const double t12331 = (num(element(c2_14682, 1.0)) / 3.6); set(o_14678, NM(13), Value(t12331), SITE(7988)); t12331; });
(void)({ const double t12337 = (num(({ const Value t12336 = ({ const Value t12335 = ({ Value t12333; t12333 = ({ const Value t12334 = get(T6_14680, NM(836), SITE(7989)); if (t12334.none()) goto L12332; element(t12334, k_14679); }); L12332: t12333; }); truthy(t12335) ? t12335 : element(G.CAP_1628, k_14679); }); truthy(t12336) ? t12336 : Value((num(element(c2_14682, 1.0)) * 0.97)); })) / 3.6); set(o_14678, NM(440), Value(t12337), SITE(7990)); t12337; });
(void)({ const Value t12338 = heavy2_14683; set(o_14678, NM(834), t12338, SITE(7991)); t12338; });
(void)({ const double t12341 = ({ Value t12340 = get(o_14678, NM(440), SITE(7992)); Jmin(num(t12340), (num(({ Value t12339 = element(c2_14682, 2.0); add(t12339, Value(((num(element(c2_14682, 3.0)) * ((q2_14685 > 0.0) ? 1.12 : 0.9)) * q2_14685))); })) / 3.6)); }); set(o_14678, NM(735), Value(t12341), SITE(7993)); t12341; });
if (truthy(({ const Value t12342 = get(T6_14680, NM(837), SITE(7994)); !truthy(t12342) ? t12342 : Value(!truthy(heavy2_14683)); }))) {
(void)({ const double t12345 = ({ Value t12344 = get(o_14678, NM(735), SITE(7995)); Jmax(num(t12344), ({ Value t12343 = get(o_14678, NM(440), SITE(7996)); Jmin(num(t12343), (num(get(T6_14680, NM(837), SITE(7997))) / 3.6)); })); }); set(o_14678, NM(735), Value(t12345), SITE(7998)); t12345; });
}
(void)({ const Value t12350 = ({ const Value t12346[] = {({ Value t12349 = element(O2_14684, 0.0); add(t12349, Value(({ Value t12348 = element(O2_14684, 1.0); (num(t12348) * num(({ const Value t12347[] = {rnd5_14681}; call(G.bell_1635, undefined, t12347, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_14684, 2.0)}; call(G.clamp4_264, undefined, t12346, uint32_t(3)); }); set(o_14678, NM(159), t12350, SITE(7999)); t12350; });
(void)({ const double t12352 = (truthy(heavy2_14683) ? 1.0 : ({ double t12351 = (1.1 + Jmin(1.2, (num(get(o_14678, NM(835), SITE(8000))) / 220.0))); (t12351 + (0.3 * num(call(rnd5_14681, undefined, nullptr, uint32_t(0))))); })); set(o_14678, NM(838), Value(t12352), SITE(8001)); t12352; });
(void)({ const double t12353 = (truthy(heavy2_14683) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_14681, undefined, nullptr, uint32_t(0)))))); set(o_14678, NM(839), Value(t12353), SITE(8002)); t12353; });
(void)({ const double t12354 = (truthy(heavy2_14683) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_14681, undefined, nullptr, uint32_t(0)))))); set(o_14678, NM(840), Value(t12354), SITE(8003)); t12354; });
(void)({ const double t12355 = (truthy(heavy2_14683) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_14681, undefined, nullptr, uint32_t(0)))))); set(o_14678, NM(359), Value(t12355), SITE(8004)); t12355; });
(void)({ const double t12356 = 4.6; set(o_14678, NM(271), Value(t12356), SITE(8005)); t12356; });
return o_14678;
}
// at19 55822
double f919(double u_15049, Value e_15024, Value f3_15025, Value Z7_15023) { 
return ({ double t13100 = (num(e_15024) * num(f3_15025)); (t13100 * ({ double t13099 = (1.0 / num(add(Z7_15023, Value(u_15049)))); (t13099 - (1.0 / num(Z7_15023))); })); });
}
// shovel 57425
Value w993(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
(void)({ Value t14000 = listed({listed({Value((num(x_15328) - 0.06)), add(y_15329, Value(0.5))}), listed({add(x_15328, Value(0.18)), Value(0.22)})}); f964(t14000, 0.032, ({ const Value t13999[] = {TX(826)}; call(tint4_15320, undefined, t13999, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14001[] = {listed({listed({add(x_15328, Value(0.1)), Value(0.24)}), listed({add(x_15328, Value(0.25)), Value(0.26)}), listed({add(x_15328, Value(0.29)), Value(0.06)}), listed({add(x_15328, Value(0.2)), Value(0.0)}), listed({add(x_15328, Value(0.11)), Value(0.05)})}), ({ const Value t14002[] = {TX(520)}; call(tint4_15320, undefined, t14002, uint32_t(1)); })}; call(area6_15323, undefined, t14001, uint32_t(2)); });
return undefined;
}
// leg3 58012
Value f1064(Value l_15536, Box* c2_15409) { 
(void)({ Value t14747 = c2_15409->v; Value t14748 = get(l_15536, NM(124), SITE(9391)); f1060(t14747, t14748, get(l_15536, NM(4), SITE(9392))); });
return undefined;
}
Value w1064(const Call& c) { (void)c; Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1064(c[0], c2_15409)); }
// function 58293
Value w1076(const Call& c) { (void)c;     Value l_15628 = c[0]; 
return Value(!truthy(get(l_15628, NM(57), SITE(9620))));
}
// function 58384
Value w1083(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_15673 = c.fn->held_()[1]; const Value Y_15674 = c.fn->held_()[2]; const Value a2_15675 = c.fn->held_()[3]; const Value b_15676 = c.fn->held_()[4]; const Value pale2_15437 = c.fn->held_()[5]; const bool near15_15425 = truthy(c.fn->held_()[6]);   
(void)({ const Value t15211 = c2_15409->v; invoke(t15211, NM(119), SITE(9673), nullptr, uint32_t(0)); });
(void)({ const Value t15212 = c2_15409->v; ({ const Value t15213[] = {X_15673, Y_15674, a2_15675, b_15676, Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15212, NM(324), SITE(9674), t15213, uint32_t(7)); }); });
(void)({ Value t15216 = c2_15409->v; ({ const Value t15215 = ({ const Value t15214[] = {pale2_15437, TX(947), Value(0.6)}; call(G.blend3_1878, undefined, t15214, uint32_t(3)); }); set(t15216, NM(27), t15215, SITE(9675)); t15215; }); });
(void)({ const Value t15217 = c2_15409->v; invoke(t15217, NM(204), SITE(9676), nullptr, uint32_t(0)); });
if (near15_15425) {
{
(void)({ const Value t15218 = c2_15409->v; invoke(t15218, NM(119), SITE(9677), nullptr, uint32_t(0)); });
(void)({ const Value t15219 = c2_15409->v; ({ const Value t15220[] = {Value((num(X_15673) - 0.03)), Value((num(Y_15674) - (num(b_15676) * 0.8)))}; invoke(t15219, NM(326), SITE(9678), t15220, uint32_t(2)); }); });
(void)({ const Value t15221 = c2_15409->v; ({ const Value t15222[] = {Value((num(X_15673) - 0.03)), Value((num(Y_15674) - (num(b_15676) * 1.35)))}; invoke(t15221, NM(276), SITE(9679), t15222, uint32_t(2)); }); });
(void)({ const Value t15223 = c2_15409->v; ({ const Value t15224[] = {add(X_15673, Value(0.05)), Value((num(Y_15674) - (num(b_15676) * 0.8)))}; invoke(t15223, NM(326), SITE(9680), t15224, uint32_t(2)); }); });
(void)({ const Value t15225 = c2_15409->v; ({ const Value t15226[] = {add(X_15673, Value(0.055)), Value((num(Y_15674) - (num(b_15676) * 1.3)))}; invoke(t15225, NM(276), SITE(9681), t15226, uint32_t(2)); }); });
(void)({ Value t15228 = c2_15409->v; ({ const Value t15227 = get(c2_15409->v, NM(27), SITE(9682)); set(t15228, NM(289), t15227, SITE(9683)); t15227; }); });
(void)({ const double t15229 = 0.028; set(c2_15409->v, NM(290), Value(t15229), SITE(9684)); t15229; });
(void)({ const Value t15230 = c2_15409->v; invoke(t15230, NM(291), SITE(9685), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58401
Value w1084(const Call& c) { (void)c;   const Value face7_15483 = c.fn->held_()[0]; const Value q2_15415 = c.fn->held_()[1]; const Value hcol_15435 = c.fn->held_()[2]; const double flick22_15445 = num(c.fn->held_()[3]); const double flick3_15444 = num(c.fn->held_()[4]); const Value ha_15477 = c.fn->held_()[5]; const bool step5_15423 = truthy(c.fn->held_()[6]); const double ph_15449 = num(c.fn->held_()[7]); const Value eat_15448 = c.fn->held_()[8]; Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near15_15425 = truthy(c.fn->held_()[10]); const Value al_15447 = c.fn->held_()[11]; const Value line10_15428 = c.fn->held_()[12]; const double lw_15427 = num(c.fn->held_()[13]); const double hs_15474 = num(c.fn->held_()[14]); const bool young2_15420 = truthy(c.fn->held_()[15]); const Value o_15414 = c.fn->held_()[16]; const double m3_15418 = num(c.fn->held_()[17]); const bool close3_15426 = truthy(c.fn->held_()[18]); const Value id_15421 = c.fn->held_()[19];   
if (truthy(face7_15483)) {
return undefined;
}
if (truthy(get(q2_15415, NM(144), SITE(9686)))) {
(void)f1068(get(q2_15415, NM(144), SITE(9687)), true, undefined, undefined, hcol_15435, flick22_15445, flick3_15444, face7_15483, ha_15477, step5_15423, ph_15449, eat_15448, c2_15409, near15_15425, al_15447, line10_15428, lw_15427, hs_15474);
}
(void)f1069(true, q2_15415, young2_15420, o_15414, near15_15425, m3_15418, c2_15409, close3_15426, face7_15483, id_15421);
return undefined;
}
// H7 62512
Value f1234(Value X_16874, Value level2_16863, Value world_16865) { 
return ({ const Value t19133 = level2_16863; !t19133.none() ? t19133 : ({ const Value t19131 = world_16865; ({ const Value t19132[] = {X_16874}; invoke(t19131, NM(42), SITE(12143), t19132, uint32_t(1)); }); }); });
}
// function 62513
Value w1235(const Call& c) { (void)c;   const Value f3_16870 = c.fn->held_()[0]; const Value dz_16871 = c.fn->held_()[1]; const Value PX_16868 = c.fn->held_()[2]; const Value i_16861 = c.fn->held_()[3]; const Value PY_16869 = c.fn->held_()[4]; const Value K2_16860 = c.fn->held_()[5]; const Value c2_16864 = c.fn->held_()[6]; const Value css12_16866 = c.fn->held_()[7]; const Value ink2_16862 = c.fn->held_()[8]; const Value mixc18_16867 = c.fn->held_()[9]; const Value line10_16872 = c.fn->held_()[10]; const Value level2_16863 = c.fn->held_()[11]; const Value world_16865 = c.fn->held_()[12];  Value z_16875 = c[0]; 
double m3_16876 = (num(f3_16870) / num(add(z_16875, dz_16871)));
return made(SHAPE(173), {Value(m3_16876), z_16875, Value(function(w1236, "X", 1, {PX_16868, i_16861, z_16875}, 2)), Value(function(w1237, "Y", 1, {PY_16869, i_16861, z_16875, Value(m3_16876), level2_16863, world_16865}, 2)), Value(function(w1238, "see", 2, {PX_16868, i_16861, z_16875, K2_16860}, 2)), Value(function(w1239, "rect", 5, {c2_16864, Value(m3_16876), css12_16866, ink2_16862}, 0)), Value(function(w1240, "poly", 2, {c2_16864, css12_16866, ink2_16862}, 0)), Value(function(w1242, "lines", 1, {c2_16864, css12_16866, mixc18_16867, line10_16872}, 0)), Value(function(w1244, "disc", 4, {c2_16864, Value(m3_16876), css12_16866}, 0)), Value(function(w1245, "text", 5, {K2_16860, Value(m3_16876), c2_16864}, 0))});
}
// function 65099
Value w1546(const Call& c) { (void)c;     Value b_17781 = c[0]; 
return ({ const Value t23178 = b_17781; ({ const Value t23179[] = {Value(1.0)}; invoke(t23178, NM(143), SITE(14718), t23179, uint32_t(1)); }); });
}
// function 65446
Value w1586(const Call& c) { (void)c;   const Value S44_17874 = c.fn->held_()[0]; const Value D11_17876 = c.fn->held_()[1];  Value a2_17892 = c[0]; Value i_17893 = c[1]; 
return ({ const Value t24070 = Value(function(w1587, "", 0, {S44_17874, i_17893, a2_17892, D11_17876}, 0)); call(t24070, undefined, nullptr, uint32_t(0)); });
}
// function 66911
Value w1747(const Call& c) { (void)c;   const Value S44_18278 = c.fn->held_()[0];  Value a2_18286 = c[0]; Value i_18287 = c[1]; 
return ({ const Value t26920 = Value(function(w1748, "", 0, {a2_18286, S44_18278, i_18287}, 0)); call(t26920, undefined, nullptr, uint32_t(0)); });
}
// function 67141
static Sleeper g1765(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18374 = c[0]; 
Value l_18375 = ({ const Value t27380[] = {S44_18374, listed({TX(1342), TX(1119), TX(1168), TX(53)}), ({ const Value t27381 = S44_18374; ({ const Value t27382[] = {Value(2.0), Value(3.0)}; invoke(t27381, NM(1128), SITE(17548), t27382, uint32_t(2)); }); })}; call(G.group4_2147, undefined, t27380, uint32_t(3)); });
(void)(co_await Each{({ const Value t27383 = S44_18374; ({ Arr* t27384 = array(1); spread(t27384, ({ const Value t27385 = l_18375; ({ const Value t27386[] = {Value(function(w1766, "", 2, {l_18375, S44_18374}, 2))}; invoke(t27385, NM(16), SITE(17549), t27386, uint32_t(1)); }); })); const Value t27384r = invoke(t27383, NM(292), SITE(17550), t27384->a, uint32_t(t27384->n)); keep(t27384); t27384r; }); })});
co_return undefined;
}
Value w1765(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1765(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeIn 67408
static Sleeper g1800(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18458 = c[0]; Value a2_18459 = c[1]; Value b_18460 = c[2]; 
(void)(co_await Each{({ const Value t27970 = a2_18459; ({ const Value t27971[] = {({ Value t27973 = get(b_18460, NM(7), SITE(17914)); add(t27973, Value((({ Value t27972 = get(b_18460, NM(7), SITE(17915)); less(t27972, get(a2_18459, NM(7), SITE(17916)), 0); }) ? 0.5 : (-0.5)))); }), get(S44_18458, NM(493), SITE(17917))}; invoke(t27970, NM(1127), SITE(17918), t27971, uint32_t(2)); }); })});
(void)({ const double t27975 = (({ Value t27974 = get(b_18460, NM(7), SITE(17919)); less(t27974, get(a2_18459, NM(7), SITE(17920)), 0); }) ? (-1.0) : 1.0); set(a2_18459, NM(370), Value(t27975), SITE(17921)); t27975; });
(void)({ const double t27976 = 1.0; set(a2_18459, NM(400), Value(t27976), SITE(17922)); t27976; });
(void)({ const Value t27977 = TX(1375); set(a2_18459, NM(361), t27977, SITE(17923)); t27977; });
(void)({ const Value t27978[] = {S44_18458, a2_18459, b_18460}; call(G.wheel2_2157, undefined, t27978, uint32_t(3)); });
if (equal(get(get(S44_18458, NM(1136), SITE(17924)), NM(83), SITE(17925)), TX(55))) {
(void)(co_await Each{({ const Value t27979 = a2_18459; ({ const Value t27980[] = {Value(0.0), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27979, NM(143), SITE(17926), t27980, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t27981 = a2_18459; ({ const Value t27982[] = {made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27981, NM(715), SITE(17927), t27982, uint32_t(1)); }); })});
}
(void)({ const bool t27983 = true; set(b_18460, NM(1135), Value(t27983), SITE(17928)); t27983; });
co_return undefined;
}
Value w1800(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1800(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68954
Value w1852(const Call& c) { (void)c;     Value a2_18643 = c[0]; 
return Value(({ const double t29077 = 1.0; set(a2_18643, NM(370), Value(t29077), SITE(18643)); t29077; }));
}
// function 69060
static Sleeper g1867(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18684 = c[0]; 
Value g_18685 = ({ const Value t29311 = S44_18684; ({ const Value t29312[] = {TX(1118), TX(13)}; invoke(t29311, NM(1129), SITE(18809), t29312, uint32_t(2)); }); }); Value l_18686 = ({ const Value t29313[] = {S44_18684, listed({TX(1119), TX(1342), TX(53), TX(1165), TX(1368)}), Value(4.0)}; call(G.group5_2164, undefined, t29313, uint32_t(3)); });
(void)({ const Value t29314 = TX(1389); set(g_18685, NM(84), t29314, SITE(18810)); t29314; });
(void)({ const Value t29315 = l_18686; ({ const Value t29316[] = {Value(function(w1868, "", 1, {}, 2))}; invoke(t29315, NM(21), SITE(18811), t29316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29317 = S44_18684; ({ Arr* t29318 = array(2); t29318->push(({ const Value t29319 = g_18685; ({ const Value t29320[] = {add(get(S44_18684, NM(7), SITE(18812)), Value(2.4)), get(S44_18684, NM(493), SITE(18813))}; invoke(t29319, NM(1127), SITE(18814), t29320, uint32_t(2)); }); })); spread(t29318, ({ const Value t29321 = l_18686; ({ const Value t29322[] = {Value(function(w1869, "", 2, {S44_18684}, 2))}; invoke(t29321, NM(16), SITE(18815), t29322, uint32_t(1)); }); })); const Value t29318r = invoke(t29317, NM(292), SITE(18816), t29318->a, uint32_t(t29318->n)); keep(t29318); t29318r; }); })});
(void)({ const double t29323 = (-1.0); set(g_18685, NM(370), Value(t29323), SITE(18817)); t29323; });
(void)(co_await Each{({ const Value t29324 = S44_18684; ({ Arr* t29325 = array(2); t29325->push(({ const Value t29326 = g_18685; ({ const Value t29327[] = {TX(286), Value(3.0)}; invoke(t29326, NM(1131), SITE(18818), t29327, uint32_t(2)); }); })); spread(t29325, ({ const Value t29328 = l_18686; ({ const Value t29329[] = {Value(function(w1870, "", 1, {}, 2))}; invoke(t29328, NM(16), SITE(18819), t29329, uint32_t(1)); }); })); const Value t29325r = invoke(t29324, NM(292), SITE(18820), t29325->a, uint32_t(t29325->n)); keep(t29325); t29325r; }); })});
(void)(co_await Each{({ const Value t29330 = S44_18684; ({ Arr* t29331 = array(2); t29331->push(({ const Value t29332 = g_18685; ({ const Value t29333[] = {TX(497), Value(7.0)}; invoke(t29332, NM(1131), SITE(18821), t29333, uint32_t(2)); }); })); spread(t29331, ({ const Value t29334 = l_18686; ({ const Value t29335[] = {Value(function(w1871, "", 2, {}, 2))}; invoke(t29334, NM(16), SITE(18822), t29335, uint32_t(1)); }); })); const Value t29331r = invoke(t29330, NM(292), SITE(18823), t29331->a, uint32_t(t29331->n)); keep(t29331); t29331r; }); })});
(void)(co_await Each{({ const Value t29336 = S44_18684; ({ Arr* t29337 = array(2); t29337->push(({ const Value t29338 = g_18685; ({ const Value t29339[] = {TX(925), Value(3.0)}; invoke(t29338, NM(1131), SITE(18824), t29339, uint32_t(2)); }); })); spread(t29337, ({ const Value t29340 = l_18686; ({ const Value t29341[] = {Value(function(w1872, "", 1, {S44_18684}, 2))}; invoke(t29340, NM(16), SITE(18825), t29341, uint32_t(1)); }); })); const Value t29337r = invoke(t29336, NM(292), SITE(18826), t29337->a, uint32_t(t29337->n)); keep(t29337); t29337r; }); })});
(void)(co_await Each{({ const Value t29342 = S44_18684; ({ Arr* t29343 = array(2); t29343->push(({ const Value t29344 = g_18685; ({ const Value t29345[] = {Value(1.0)}; invoke(t29344, NM(143), SITE(18827), t29345, uint32_t(1)); }); })); spread(t29343, ({ const Value t29346 = l_18686; ({ const Value t29347[] = {Value(function(w1873, "", 1, {}, 2))}; invoke(t29346, NM(16), SITE(18828), t29347, uint32_t(1)); }); })); const Value t29343r = invoke(t29342, NM(292), SITE(18829), t29343->a, uint32_t(t29343->n)); keep(t29343); t29343r; }); })});
co_return undefined;
}
Value w1867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69110
static Sleeper g1881(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18716 = c[0]; 
Value a2_18717 = ({ const Value t29459 = S44_18716; ({ const Value t29460[] = {TX(1399), TX(13)}; invoke(t29459, NM(1129), SITE(18901), t29460, uint32_t(2)); }); }); Value b_18718 = ({ const Value t29461 = S44_18716; ({ const Value t29462[] = {TX(1118), TX(13)}; invoke(t29461, NM(1129), SITE(18902), t29462, uint32_t(2)); }); }); Value c2_18719 = ({ const Value t29463 = S44_18716; ({ const Value t29464[] = {TX(1366), null, made(SHAPE(287), {add(element(get(S44_18716, NM(603), SITE(18903)), 1.0), Value(1.0)), get(S44_18716, NM(493), SITE(18904))})}; invoke(t29463, NM(1130), SITE(18905), t29464, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29465 = S44_18716; ({ const Value t29466[] = {({ const Value t29467 = a2_18717; ({ const Value t29468[] = {Value((num(get(S44_18716, NM(7), SITE(18906))) - 0.8)), get(S44_18716, NM(493), SITE(18907))}; invoke(t29467, NM(1127), SITE(18908), t29468, uint32_t(2)); }); }), ({ const Value t29469 = b_18718; ({ const Value t29470[] = {Value((num(get(S44_18716, NM(7), SITE(18909))) - 1.9)), get(S44_18716, NM(493), SITE(18910))}; invoke(t29469, NM(1127), SITE(18911), t29470, uint32_t(2)); }); })}; invoke(t29465, NM(292), SITE(18912), t29466, uint32_t(2)); }); })});
(void)({ const double t29472 = ({ const double t29471 = 1.0; set(b_18718, NM(370), Value(t29471), SITE(18913)); t29471; }); set(a2_18717, NM(370), Value(t29472), SITE(18914)); t29472; });
(void)({ const double t29473 = (-1.0); set(c2_18719, NM(370), Value(t29473), SITE(18915)); t29473; });
(void)(co_await Each{({ const Value t29474 = c2_18719; ({ const Value t29475[] = {add(get(S44_18716, NM(7), SITE(18916)), Value(1.6)), get(S44_18716, NM(493), SITE(18917)), made(SHAPE(270), {Value(1.0)})}; invoke(t29474, NM(1127), SITE(18918), t29475, uint32_t(3)); }); })});
double t_18720 = 0.0;
Value x02_18721 = get(c2_18719, NM(7), SITE(18919));
while ((t_18720 < 1.0)) {
{
(void)(t_18720 = Jmin(1.0, ({ double t29476 = t_18720; (t29476 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t29477 = (num(x02_18721) - (1.7 * t_18720)); set(c2_18719, NM(7), Value(t29477), SITE(18920)); t29477; });
(void)({ const double t29479 = ({ double t29478 = ((4.0 * 1.35) * t_18720); (t29478 * (1.0 - t_18720)); }); set(c2_18719, NM(145), Value(t29479), SITE(18921)); t29479; });
}
}
(void)({ const double t29480 = 0.0; set(c2_18719, NM(145), Value(t29480), SITE(18922)); t29480; });
(void)({ const Value t29481 = S44_18716; ({ const Value t29482[] = {TX(1440), Value((-22.0)), b_18718}; invoke(t29481, NM(1113), SITE(18923), t29482, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29483 = S44_18716; ({ const Value t29484[] = {({ const Value t29485 = a2_18717; ({ const Value t29486[] = {TX(1428), Value(2.0)}; invoke(t29485, NM(1131), SITE(18924), t29486, uint32_t(2)); }); }), ({ const Value t29487 = b_18718; ({ const Value t29488[] = {TX(1382), Value(2.0)}; invoke(t29487, NM(1131), SITE(18925), t29488, uint32_t(2)); }); })}; invoke(t29483, NM(292), SITE(18926), t29484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29489 = a2_18717; ({ const Value t29490[] = {TX(1235), Value(4.0)}; invoke(t29489, NM(1131), SITE(18927), t29490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29491 = S44_18716; ({ const Value t29492[] = {({ const Value t29493 = c2_18719; ({ const Value t29494[] = {Value((num(element(get(S44_18716, NM(603), SITE(18928)), 0.0)) - 2.0)), get(S44_18716, NM(493), SITE(18929)), made(SHAPE(270), {Value(2.0)})}; invoke(t29493, NM(1127), SITE(18930), t29494, uint32_t(3)); }); }), ({ const Value t29495 = Value(function(w1882, "", 0, {S44_18716, a2_18717}, 0)); call(t29495, undefined, nullptr, uint32_t(0)); }), ({ const Value t29496 = Value(function(w1883, "", 0, {S44_18716, b_18718}, 0)); call(t29496, undefined, nullptr, uint32_t(0)); })}; invoke(t29491, NM(292), SITE(18931), t29492, uint32_t(3)); }); })});
(void)({ const bool t29497 = true; set(c2_18719, NM(1135), Value(t29497), SITE(18932)); t29497; });
co_return undefined;
}
Value w1881(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1881(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 73333
Value w1967(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19477 = c.fn->held_()[0]; const double W9_19467 = num(c.fn->held_()[1]); const double e_19478 = num(c.fn->held_()[2]);  Value x_19479 = c[0]; Value y_19480 = c[1]; Value o_19481 = c[2]; 
(void)({ const Value t31193[] = {x_19479, y_19480, o_19481}; call(q2_19477, undefined, t31193, uint32_t(3)); });
(void)(G.A_2266 = Value(({ Value t31197 = G.A_2266; (num(t31197) * ({ Value t31196 = ({ const Value t31194[] = {Value(Jmin(num(x_19479), (W9_19467 - num(x_19479)))), Value(0.0), Value(e_19478)}; call(G.ease_267, undefined, t31194, uint32_t(3)); }); (num(t31196) * (1.0 - num(({ const Value t31195[] = {y_19480, Value(0.95), Value(0.998)}; call(G.ease_267, undefined, t31195, uint32_t(3)); })))); })); })));
return undefined;
}
// function 75491
Value w2022(const Call& c) { (void)c;     Value d_20277 = c[0]; 
return ({ Value t32562 = ({ const Value t32560 = d_20277; invoke(t32560, NM(1381), SITE(21096), nullptr, uint32_t(0)); }); add(t32562, Value((num(({ const Value t32561 = d_20277; invoke(t32561, NM(1382), SITE(21097), nullptr, uint32_t(0)); })) / 60.0))); });
}
// surface 79679
Value f2112(Value K2_20920, Value R6_20921) { Globals& G = *now_; 
const Value t33857 = K2_20920; needObject(t33857); Value c2_20922 = get(t33857, NM(186), SITE(21749)); Value PX_20923 = get(t33857, NM(592), SITE(21750)); Value PY_20924 = get(t33857, NM(593), SITE(21751)); Value world_20925 = get(t33857, NM(500), SITE(21752)); Value css12_20926 = get(t33857, NM(555), SITE(21753)); Value mixc18_20927 = get(t33857, NM(556), SITE(21754)); Value L5_20928 = get(t33857, NM(207), SITE(21755)); Value smear_20929 = get(t33857, NM(645), SITE(21756)); Value WHITE36_20930 = get(t33857, NM(1225), SITE(21757)); Value BLACK23_20931 = get(t33857, NM(1226), SITE(21758)); Value H7_20932 = get(world_20925, NM(42), SITE(21759)); Value X0_20933 = get(R6_20921, NM(498), SITE(21760)); Value X1_20934 = get(R6_20921, NM(499), SITE(21761)); Value calm2_20935 = ({ const Value t33858[] = {Value((1.0 - (num(smear_20929) / 2.4)))}; call(G.clamp11_2535, undefined, t33858, uint32_t(1)); }); double shown3_20936 = (1.0 - (0.75 * num(({ const Value t33859[] = {Value(((num(({ const Value t33860 = get(K2_20920, NM(613), SITE(21762)); truthy(t33860) ? t33860 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_2535, undefined, t33859, uint32_t(1)); })))); Value wet7_20937 = ({ const Value t33861[] = {({ const Value t33862 = get(get(K2_20920, NM(501), SITE(21763)), NM(754), SITE(21764)); truthy(t33862) ? t33862 : Value(0.0); })}; call(G.clamp11_2535, undefined, t33861, uint32_t(1)); }); Value A3_20938 = ({ const Value t33863[] = {world_20925}; call(G.ageOf_1840, undefined, t33863, uint32_t(1)); }); Value near15_20939 = Value(function(w2113, "near15", 1, {world_20925}, 2)); Value far8_20940 = Value(function(w2114, "far8", 1, {world_20925}, 2)); Value all6_20942 = made(SHAPE(412), {Value(array()), Value(array())});
Value parts5_20943 = ({ const Value t33864 = A3_20938; ({ const Value t33865[] = {X0_20933, X1_20934}; invoke(t33864, NM(631), SITE(21765), t33865, uint32_t(2)); }); }); Value solid__20944 = ({ const Value t33866 = parts5_20943; ({ const Value t33867[] = {Value(function(w2116, "", 1, {}, 2))}; invoke(t33866, NM(70), SITE(21766), t33867, uint32_t(1)); }); });
for (Walk t33868(solid__20944); t33868.next();) { const Value t33869 = t33868.now(); needObject(t33869); Value a2_20952 = get(t33869, NM(60), SITE(21767)); Value b_20953 = get(t33869, NM(129), SITE(21768)); Value k_20954 = get(t33869, NM(152), SITE(21769));
if (({ Value t33873 = get(k_20954, NM(221), SITE(21770)); !equal(t33873, ({ Value t33871; t33871 = ({ const Value t33872 = get(G.R0_2543, NM(152), SITE(21771)); if (t33872.none()) goto L33870; get(t33872, NM(221), SITE(21772)); }); L33870: t33871; })); })) {
{
(void)({ const Value t33874 = c2_20922; invoke(t33874, NM(119), SITE(21773), nullptr, uint32_t(0)); });
(void)({ const Value t33875[] = {K2_20920, R6_20921, a2_20952, b_20953, Value(function(w2118, "", 1, {near15_20939, world_20925}, 2)), Value(function(w2119, "", 1, {far8_20940, world_20925}, 2))}; call(G.piece_2541, undefined, t33875, uint32_t(6)); });
(void)({ const Value t33877 = ({ const Value t33876[] = {f2115(get(k_20954, NM(168), SITE(21774)), K2_20920)}; call(css12_20926, undefined, t33876, uint32_t(1)); }); set(c2_20922, NM(27), t33877, SITE(21775)); t33877; });
(void)({ const Value t33878 = c2_20922; invoke(t33878, NM(204), SITE(21776), nullptr, uint32_t(0)); });
}
}
}
for (Walk t33879(({ const Value t33880 = world_20925; ({ const Value t33881[] = {X0_20933, X1_20934}; invoke(t33880, NM(688), SITE(21777), t33881, uint32_t(2)); }); })); t33879.next();) { Value t_20957 = t33879.now();
if (equal(get(t_20957, NM(93), SITE(21778)), TX(42))) {
(void)({ double t33882 = Jmax(num(X0_20933), num(get(t_20957, NM(60), SITE(21779)))); f2138(K2_20920, R6_20921, t_20957, t33882, Jmin(num(X1_20934), num(get(t_20957, NM(129), SITE(21780))))); });
}
}
if ((shown3_20936 > 0.05)) {
{

Value fade_20959 = construct(global(NM(679), SITE(21781)), nullptr, uint32_t(0));
for (Walk t33883(({ const Value t33884 = A3_20938; ({ const Value t33885[] = {X0_20933, X1_20934}; invoke(t33884, NM(1409), SITE(21782), t33885, uint32_t(2)); }); })); t33883.next();) { Value q2_20979 = t33883.now();
if (({ Value t33886 = get(q2_20979, NM(1410), SITE(21783)); equal(t33886, ({ 0.0; undefined; })); })) {
{
(void)f2122(listed({q2_20979}), q2_20979, c2_20922, K2_20920, R6_20921, PX_20923, css12_20926, shown3_20936, parts5_20943);
if (truthy(get(q2_20979, NM(750), SITE(21784)))) {
(void)({ const Value t33887 = get(all6_20942, NM(124), SITE(21785)); ({ const Value t33888[] = {listed({listed({get(q2_20979, NM(60), SITE(21786)), ({ const Value t33889 = q2_20979; ({ const Value t33890[] = {get(q2_20979, NM(60), SITE(21787))}; invoke(t33889, NM(1086), SITE(21788), t33890, uint32_t(1)); }); })}), listed({get(q2_20979, NM(129), SITE(21789)), ({ const Value t33891 = q2_20979; ({ const Value t33892[] = {get(q2_20979, NM(129), SITE(21790))}; invoke(t33891, NM(1086), SITE(21791), t33892, uint32_t(1)); }); })})})}; invoke(t33887, NM(2), SITE(21792), t33888, uint32_t(1)); }); });
}
}
} else {
{
Value k_20980 = get(q2_20979, NM(81), SITE(21793));
if (!truthy(({ const Value t33893 = fade_20959; ({ const Value t33894[] = {k_20980}; invoke(t33893, NM(84), SITE(21794), t33894, uint32_t(1)); }); }))) {
(void)({ const Value t33895 = fade_20959; ({ const Value t33896[] = {k_20980, Value(array())}; invoke(t33895, NM(76), SITE(21795), t33896, uint32_t(2)); }); });
}
(void)({ const Value t33899 = ({ const Value t33897 = fade_20959; ({ const Value t33898[] = {k_20980}; invoke(t33897, NM(75), SITE(21796), t33898, uint32_t(1)); }); }); ({ const Value t33900[] = {q2_20979}; invoke(t33899, NM(2), SITE(21797), t33900, uint32_t(1)); }); });
}
}
}
for (Walk t33901(({ const Value t33902 = fade_20959; invoke(t33902, NM(1411), SITE(21798), nullptr, uint32_t(0)); })); t33901.next();) { Value l_20981 = t33901.now();
(void)f2122(l_20981, element(l_20981, 0.0), c2_20922, K2_20920, R6_20921, PX_20923, css12_20926, shown3_20936, parts5_20943);
}
for (Walk t33903(solid__20944); t33903.next();) { const Value t33904 = t33903.now(); needObject(t33904); Value a2_20982 = get(t33904, NM(60), SITE(21799)); Value b_20983 = get(t33904, NM(129), SITE(21800)); Value k_20984 = get(t33904, NM(152), SITE(21801));
if ((equal(get(k_20984, NM(93), SITE(21802)), TX(46)) && less(b_20983, a2_20982, 1))) {
(void)f2136(K2_20920, R6_20921, a2_20982, b_20983, calm2_20935, near15_20939, far8_20940);
}
}
Value by3_20961 = construct(global(NM(679), SITE(21803)), nullptr, uint32_t(0)); Value lines7_20962 = construct(global(NM(679), SITE(21804)), nullptr, uint32_t(0)); Value open11_20963 = Value(array()); double sm_20964 = (num(smear_20929) * 0.35); Value thin4_20965 = ({ const Value t33905[] = {Value((1.0 - (num(smear_20929) / 7.0))), Value(0.25)}; call(G.clamp11_2535, undefined, t33905, uint32_t(2)); });
{ double j_20985 = std::floor(({ double t33907 = (num(X0_20933) - 80.0); (t33907 / G.CELL6_1813); }));
for (; less(Value(({ double t33908 = j_20985; (t33908 * G.CELL6_1813); })), X1_20934, 0); (j_20985 = (j_20985 + 1.0))) {
for (Walk t33909(({ const Value t33910 = A3_20938; ({ const Value t33911[] = {Value(j_20985)}; invoke(t33910, NM(1215), SITE(21805), t33911, uint32_t(1)); }); })); t33909.next();) { Value m3_20986 = t33909.now();
{
if ((({ Value t33912 = get(m3_20986, NM(129), SITE(21806)); less(t33912, Value((num(X0_20933) - 1.0)), 0); }) || ({ Value t33913 = get(m3_20986, NM(60), SITE(21807)); less(t33913, add(X1_20934, Value(1.0)), 1); }))) {
continue;
}
if (equal(({ Value t33915; t33915 = ({ const Value t33916 = get(m3_20986, NM(648), SITE(21808)); if (t33916.none()) goto L33914; get(t33916, NM(152), SITE(21809)); }); L33914: t33915; }), Value(0.0))) {
{
(void)({ const Value t33917 = open11_20963; ({ const Value t33918[] = {m3_20986}; invoke(t33917, NM(2), SITE(21810), t33918, uint32_t(1)); }); });
continue;
}
}
if (equal(get(m3_20986, NM(174), SITE(21811)), TX(1956))) {
{
Value a2_20987 = (truthy(get(m3_20986, NM(732), SITE(21814))) ? calm2_20935 : (truthy(get(m3_20986, NM(111), SITE(21813))) ? ({ const Value t33919[] = {Value((1.15 - (num(smear_20929) / ((2.2 * num(get(m3_20986, NM(111), SITE(21812)))) + 0.8))))}; call(G.clamp11_2535, undefined, t33919, uint32_t(1)); }) : thin4_20965));
if (less(a2_20987, Value(0.06), 0)) {
continue;
}
Value k_20988 = f2120(get(m3_20986, NM(60), SITE(21815)), parts5_20943); Value key7_20989 = ({ Value t33923 = add(({ Value t33922 = add(get(k_20988, NM(221), SITE(21816)), TX(254)); add(t33922, ({ const Value t33920 = get(m3_20986, NM(116), SITE(21817)); ({ const Value t33921[] = {Value(function(w2124, "", 1, {}, 2))}; invoke(t33920, NM(16), SITE(21818), t33921, uint32_t(1)); }); })); }), TX(254)); add(t33923, Value(Jround((num(a2_20987) * 6.0)))); });
Value g_20990 = ({ const Value t33924 = by3_20961; ({ const Value t33925[] = {key7_20989}; invoke(t33924, NM(75), SITE(21819), t33925, uint32_t(1)); }); });
if (!truthy(g_20990)) {
(void)({ const Value t33926 = by3_20961; ({ const Value t33927[] = {key7_20989, (g_20990 = (equal(get(k_20988, NM(83), SITE(21825)), TX(42)) ? made(SHAPE(413), {(less(element(get(m3_20986, NM(116), SITE(21820)), 0.0), Value(1.0), 0) ? BLACK23_20931 : WHITE36_20930), Value(({ double t33928 = (num(a2_20987) * std::fabs((1.0 - num(element(get(m3_20986, NM(116), SITE(21821)), 0.0))))); (t33928 * (less(element(get(m3_20986, NM(116), SITE(21822)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(413), {f2115(({ const Value t33929 = get(k_20988, NM(168), SITE(21823)); ({ const Value t33930[] = {Value(function(w2125, "", 2, {m3_20986}, 2))}; invoke(t33929, NM(16), SITE(21824), t33930, uint32_t(1)); }); }), K2_20920), a2_20987, Value(array())})))}; invoke(t33926, NM(76), SITE(21826), t33927, uint32_t(2)); }); });
}
(void)({ const Value t33931 = get(g_20990, NM(117), SITE(21827)); ({ const Value t33932[] = {m3_20986}; invoke(t33931, NM(2), SITE(21828), t33932, uint32_t(1)); }); });
if (truthy(({ const bool t33933 = (less(get(m3_20986, NM(68), SITE(21829)), Value(0.5), 1) && !truthy(get(m3_20986, NM(282), SITE(21830)))); t33933 ? Value(t33933) : get(m3_20986, NM(282), SITE(21831)); }))) {
(void)({ const Value t33934 = get(all6_20942, NM(806), SITE(21832)); ({ const Value t33935[] = {m3_20986}; invoke(t33934, NM(2), SITE(21833), t33935, uint32_t(1)); }); });
}
}
} else {
{
Value a2_20994 = (truthy(get(m3_20986, NM(732), SITE(21834))) ? calm2_20935 : ({ const Value t33936[] = {Value((1.1 - (num(smear_20929) / 9.0)))}; call(G.clamp11_2535, undefined, t33936, uint32_t(1)); }));
if (less(a2_20994, Value(0.06), 0)) {
continue;
}
double px3_20995 = (({ Value t33937 = get(m3_20986, NM(4), SITE(21835)); (num(t33937) * num(get(K2_20920, NM(116), SITE(21836)))); }) / 32.0); double wide4_20996 = ({ double t33938 = (truthy(get(m3_20986, NM(732), SITE(21837))) ? 0.95 : 0.7); Jmax(t33938, (truthy(get(m3_20986, NM(732), SITE(21838))) ? px3_20995 : (px3_20995 * 0.32))); }); Value key7_20997 = ({ Value t33939 = add(add(add(Value(Jround((num(element(get(m3_20986, NM(116), SITE(21839)), 0.0)) * 12.0))), TX(254)), Value(Jround((wide4_20996 * 4.0)))), TX(254)); add(t33939, Value(Jround((num(a2_20994) * 8.0)))); });
Value g_20998 = ({ const Value t33940 = lines7_20962; ({ const Value t33941[] = {key7_20997}; invoke(t33940, NM(75), SITE(21840), t33941, uint32_t(1)); }); });
if (!truthy(g_20998)) {
(void)({ const Value t33942 = lines7_20962; ({ const Value t33943[] = {key7_20997, (g_20998 = made(SHAPE(414), {element(get(m3_20986, NM(116), SITE(21841)), 0.0), Value(wide4_20996), Value((num(a2_20994) * Jmin(1.0, (truthy(get(m3_20986, NM(732), SITE(21842))) ? 1.0 : (0.45 + (px3_20995 * 0.32)))))), Value(array())}))}; invoke(t33942, NM(76), SITE(21843), t33943, uint32_t(2)); }); });
}
(void)({ const Value t33944 = get(g_20998, NM(117), SITE(21844)); ({ const Value t33945[] = {m3_20986}; invoke(t33944, NM(2), SITE(21845), t33945, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t33946(({ const Value t33947 = by3_20961; invoke(t33947, NM(1411), SITE(21846), nullptr, uint32_t(0)); })); t33946.next();) { Value g_21006 = t33946.now();
{
(void)({ const Value t33948 = c2_20922; invoke(t33948, NM(119), SITE(21847), nullptr, uint32_t(0)); });
for (Walk t33949(get(g_21006, NM(117), SITE(21848))); t33949.next();) { Value m3_21007 = t33949.now();
{
(void)f2126(m3_21007, sm_20964, c2_20922, PX_20923, PY_20924, H7_20932);
(void)({ const Value t33950 = c2_20922; invoke(t33950, NM(277), SITE(21849), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33952 = ({ const Value t33951[] = {get(g_21006, NM(186), SITE(21850)), Value((num(get(g_21006, NM(60), SITE(21851))) * shown3_20936))}; call(css12_20926, undefined, t33951, uint32_t(2)); }); set(c2_20922, NM(27), t33952, SITE(21852)); t33952; });
(void)({ const Value t33953 = c2_20922; invoke(t33953, NM(204), SITE(21853), nullptr, uint32_t(0)); });
if (less(wet7_20937, Value(0.2), 1)) {
{
(void)({ const Value t33954 = c2_20922; invoke(t33954, NM(119), SITE(21854), nullptr, uint32_t(0)); });
bool any2_21008 = false;
for (Walk t33955(get(g_21006, NM(117), SITE(21855))); t33955.next();) { Value m3_21009 = t33955.now();
if (truthy(get(m3_21009, NM(433), SITE(21856)))) {
{
(void)f2126(m3_21009, sm_20964, c2_20922, PX_20923, PY_20924, H7_20932);
(void)({ const Value t33956 = c2_20922; invoke(t33956, NM(277), SITE(21857), nullptr, uint32_t(0)); });
(void)(any2_21008 = true);
}
}
}
if (any2_21008) {
{
(void)({ const Value t33960 = ({ const Value t33957[] = {({ const Value t33958[] = {get(L5_20928, NM(579), SITE(21858)), WHITE36_20930, Value(0.1)}; call(mixc18_20927, undefined, t33958, uint32_t(3)); }), Value((({ double t33959 = (0.2 * num(wet7_20937)); (t33959 * num(get(g_21006, NM(60), SITE(21859)))); }) * shown3_20936))}; call(css12_20926, undefined, t33957, uint32_t(2)); }); set(c2_20922, NM(27), t33960, SITE(21860)); t33960; });
(void)({ const Value t33961 = c2_20922; invoke(t33961, NM(204), SITE(21861), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t33962 = lengthOf(open11_20963, SITE(21862)); !truthy(t33962) ? t33962 : Value(less(calm2_20935, Value(0.05), 1)); }))) {
{
double M7_21010 = (num(calm2_20935) * shown3_20936); Value hash3_21011 = get(K2_20920, NM(1412), SITE(21863)); Value day17_21012 = ({ const Value t33963[] = {({ const Value t33964 = get(get(K2_20920, NM(207), SITE(21864)), NM(585), SITE(21865)); truthy(t33964) ? t33964 : Value(0.0); })}; call(G.clamp11_2535, undefined, t33963, uint32_t(1)); });
(void)({ const Value t33965 = c2_20922; invoke(t33965, NM(119), SITE(21866), nullptr, uint32_t(0)); });
(void)f2128(open11_20963, sm_20964, c2_20922, PX_20923, PY_20924, H7_20932);
(void)({ const Value t33967 = ({ const Value t33966[] = {BLACK23_20931, Value((0.16 * M7_21010))}; call(css12_20926, undefined, t33966, uint32_t(2)); }); set(c2_20922, NM(289), t33967, SITE(21867)); t33967; });
(void)({ const double t33968 = 3.2; set(c2_20922, NM(290), Value(t33968), SITE(21868)); t33968; });
(void)({ const Value t33969 = c2_20922; invoke(t33969, NM(291), SITE(21869), nullptr, uint32_t(0)); });
(void)({ const Value t33973 = ({ const Value t33970[] = {({ const Value t33971[] = {({ const Value t33972[] = {K2_20920, listed({Value(52.0), Value(50.0), Value(48.0)})}; call(G.tarCol_2539, undefined, t33972, uint32_t(2)); }), BLACK23_20931, Value((0.25 - (0.1 * num(day17_21012))))}; call(mixc18_20927, undefined, t33971, uint32_t(3)); }), Value(M7_21010)}; call(css12_20926, undefined, t33970, uint32_t(2)); }); set(c2_20922, NM(27), t33973, SITE(21870)); t33973; });
(void)({ const Value t33974 = c2_20922; invoke(t33974, NM(204), SITE(21871), nullptr, uint32_t(0)); });
(void)({ const Value t33975 = c2_20922; invoke(t33975, NM(35), SITE(21872), nullptr, uint32_t(0)); });
(void)({ const Value t33976 = c2_20922; invoke(t33976, NM(121), SITE(21873), nullptr, uint32_t(0)); });
(void)({ const Value t33977 = c2_20922; invoke(t33977, NM(119), SITE(21874), nullptr, uint32_t(0)); });
for (Walk t33978(open11_20963); t33978.next();) { Value m3_21016 = t33978.now();
{
double y_21017 = ({ double t33982 = ({ double t33979 = (num(get(get(m3_21016, NM(648), SITE(21875)), NM(64), SITE(21876))) * 0.8); (t33979 * num(get(K2_20920, NM(116), SITE(21877)))); }); (t33982 / num(({ double t33981 = ({ double t33980 = G.OURS_289; (t33980 - num(get(get(m3_21016, NM(648), SITE(21878)), NM(7), SITE(21879)))); }); add(Value(t33981), get(K2_20920, NM(587), SITE(21880))); }))); });
(void)({ const Value t33983 = c2_20922; ({ const Value t33984[] = {Value(0.0), Value(y_21017)}; invoke(t33983, NM(187), SITE(21881), t33984, uint32_t(2)); }); });
(void)f2126(m3_21016, sm_20964, c2_20922, PX_20923, PY_20924, H7_20932);
(void)({ const Value t33985 = c2_20922; invoke(t33985, NM(277), SITE(21882), nullptr, uint32_t(0)); });
(void)({ const Value t33986 = c2_20922; ({ const Value t33987[] = {Value(0.0), Value((-y_21017))}; invoke(t33986, NM(187), SITE(21883), t33987, uint32_t(2)); }); });
}
}
Value k_21014 = f2120(get(element(open11_20963, 0.0), NM(60), SITE(21884)), parts5_20943);
(void)({ const Value t33991 = ({ const Value t33988[] = {f2115(({ const Value t33989 = get(k_21014, NM(168), SITE(21885)); ({ const Value t33990[] = {Value(function(w2129, "", 2, {K2_20920, world_20925, open11_20963, wet7_20937}, 2))}; invoke(t33989, NM(16), SITE(21886), t33990, uint32_t(1)); }); }), K2_20920), Value(M7_21010)}; call(css12_20926, undefined, t33988, uint32_t(2)); }); set(c2_20922, NM(27), t33991, SITE(21887)); t33991; });
(void)({ const Value t33992 = c2_20922; invoke(t33992, NM(204), SITE(21888), nullptr, uint32_t(0)); });
(void)({ const Value t33993 = c2_20922; invoke(t33993, NM(40), SITE(21889), nullptr, uint32_t(0)); });
(void)({ const Value t33994 = c2_20922; invoke(t33994, NM(119), SITE(21890), nullptr, uint32_t(0)); });
for (Walk t33995(open11_20963); t33995.next();) { Value m3_21020 = t33995.now();
if (!truthy(get(get(m3_21020, NM(648), SITE(21891)), NM(452), SITE(21892)))) {
{ Box* i_21021 = box(Value(0.0));
for (bool t33996 = false;; t33996 = true) { if (t33996) { i_21021 = box(i_21021->v); (i_21021->v = Value((num(i_21021->v) + 1.0)));
 } if (!less(i_21021->v, Value(9.0), 0)) break;
{
double a2_21023 = (num(f2130(0.0, hash3_21011, m3_21020, i_21021)) * 6.283); Value X_21024 = ({ Value t33998 = get(get(m3_21020, NM(648), SITE(21893)), NM(103), SITE(21894)); add(t33998, Value(({ double t33997 = (std::cos(a2_21023) * num(get(get(m3_21020, NM(648), SITE(21895)), NM(85), SITE(21896)))); (t33997 * (1.0 + (0.5 * num(f2130(1.0, hash3_21011, m3_21020, i_21021))))); }))); }); double z_21025 = ({ double t34001 = ({ double t33999 = G.OURS_289; (t33999 - num(get(get(m3_21020, NM(648), SITE(21897)), NM(7), SITE(21898)))); }); (t34001 + ({ double t34000 = (std::sin(a2_21023) * num(get(get(m3_21020, NM(648), SITE(21899)), NM(4), SITE(21900)))); (t34000 * (1.0 + (0.5 * num(f2130(1.0, hash3_21011, m3_21020, i_21021))))); })); });
(void)({ const Value t34002 = c2_20922; ({ const Value t34003[] = {({ const Value t34004[] = {X_21024, Value(z_21025)}; call(PX_20923, undefined, t34004, uint32_t(2)); }), ({ const Value t34005[] = {({ const Value t34006[] = {X_21024}; call(H7_20932, undefined, t34006, uint32_t(1)); }), Value(z_21025)}; call(PY_20924, undefined, t34005, uint32_t(2)); }), add(Value(0.7), f2130(2.0, hash3_21011, m3_21020, i_21021)), Value((0.7 + (0.5 * num(f2130(3.0, hash3_21011, m3_21020, i_21021)))))}; invoke(t34002, NM(120), SITE(21901), t34003, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t34008 = ({ const Value t34007[] = {BLACK23_20931, Value((0.45 * M7_21010))}; call(css12_20926, undefined, t34007, uint32_t(2)); }); set(c2_20922, NM(27), t34008, SITE(21902)); t34008; });
(void)({ const Value t34009 = c2_20922; invoke(t34009, NM(204), SITE(21903), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t34011 = less(calm2_20935, Value(0.12), 1); !t34011 ? Value(t34011) : ({ const Value t34010 = lengthOf(get(all6_20942, NM(124), SITE(21904)), SITE(21905)); truthy(t34010) ? t34010 : lengthOf(get(all6_20942, NM(806), SITE(21906)), SITE(21907)); }); }))) {
{
(void)({ const Value t34012 = c2_20922; invoke(t34012, NM(119), SITE(21908), nullptr, uint32_t(0)); });
for (Walk t34013(get(all6_20942, NM(124), SITE(21909))); t34013.next();) { Value p_21027 = t34013.now();
for (Walk t34014(({ const Value t34017 = p_21027; invoke(t34017, NM(71), SITE(21910), nullptr, uint32_t(0)); })); t34014.next();) { const Value t34015 = listOf(t34014.now()); Value i_21028 = element(t34015, 0.0); const Value t34016 = listOf(element(t34015, 1.0)); Value X_21029 = element(t34016, 0.0); Value o_21030 = element(t34016, 1.0);
(void)({ const Value t34018 = c2_20922; const Value t34019 = element(t34018, (truthy(i_21028) ? TX(257) : TX(258))); ({ const Value t34020[] = {({ const Value t34021[] = {X_21029, add(Value(G.OURS_289), o_21030)}; call(PX_20923, undefined, t34021, uint32_t(2)); }), f2117(X_21029, o_21030, PY_20924, H7_20932)}; call(t34019, t34018, t34020, uint32_t(2)); }); });
}
}
for (Walk t34022(get(all6_20942, NM(806), SITE(21911))); t34022.next();) { Value m3_21031 = t34022.now();
{
(void)f2126(m3_21031, sm_20964, c2_20922, PX_20923, PY_20924, H7_20932);
(void)({ const Value t34023 = c2_20922; invoke(t34023, NM(277), SITE(21912), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34025 = ({ const Value t34024[] = {BLACK23_20931, Value(((0.3 * num(calm2_20935)) * shown3_20936))}; call(css12_20926, undefined, t34024, uint32_t(2)); }); set(c2_20922, NM(289), t34025, SITE(21913)); t34025; });
(void)({ const double t34026 = 0.8; set(c2_20922, NM(290), Value(t34026), SITE(21914)); t34026; });
(void)({ const Value t34027 = c2_20922; invoke(t34027, NM(291), SITE(21915), nullptr, uint32_t(0)); });
}
}
for (Walk t34028(({ const Value t34029 = lines7_20962; invoke(t34029, NM(1411), SITE(21916), nullptr, uint32_t(0)); })); t34028.next();) { Value g_21032 = t34028.now();
{
(void)({ const Value t34030 = c2_20922; invoke(t34030, NM(119), SITE(21917), nullptr, uint32_t(0)); });
for (Walk t34031(get(g_21032, NM(117), SITE(21918))); t34031.next();) { Value m3_21033 = t34031.now();
(void)f2126(m3_21033, MISSING, c2_20922, PX_20923, PY_20924, H7_20932);
}
(void)({ const Value t34035 = ({ const Value t34032[] = {(less(get(g_21032, NM(116), SITE(21921)), Value(1.0), 1) ? ({ const Value t34033[] = {get(L5_20928, NM(49), SITE(21919)), WHITE36_20930, Value((0.4 * num(get(L5_20928, NM(576), SITE(21920)))))}; call(mixc18_20927, undefined, t34033, uint32_t(3)); }) : BLACK23_20931), Value((({ double t34034 = (std::fabs((1.0 - num(get(g_21032, NM(116), SITE(21922))))) * 0.85); (t34034 * num(get(g_21032, NM(60), SITE(21923)))); }) * shown3_20936))}; call(css12_20926, undefined, t34032, uint32_t(2)); }); set(c2_20922, NM(289), t34035, SITE(21924)); t34035; });
(void)({ const Value t34036 = get(g_21032, NM(4), SITE(21925)); set(c2_20922, NM(290), t34036, SITE(21926)); t34036; });
(void)({ const Value t34037 = c2_20922; invoke(t34037, NM(291), SITE(21927), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R6_20921, NM(503), SITE(21928))) || less(calm2_20935, Value(2.0), 0))) {
for (Walk t34038(solid__20944); t34038.next();) { const Value t34039 = t34038.now(); needObject(t34039); Value a2_21034 = get(t34039, NM(60), SITE(21929)); Value b_21035 = get(t34039, NM(129), SITE(21930)); Value k_21036 = get(t34039, NM(152), SITE(21931));
{
Value Q6_21037 = ({ const Value t34040 = world_20925; ({ const Value t34041[] = {Value((num(add(a2_21034, b_21035)) / 2.0))}; invoke(t34040, NM(497), SITE(21932), t34041, uint32_t(1)); }); }); double n3_21038 = std::floor(num(add(get(Q6_21037, NM(126), SITE(21933)), Value(0.02)))); double m3_21039 = std::floor(num(add(get(Q6_21037, NM(302), SITE(21934)), Value(0.02)))); bool pale2_21040 = (equal(get(k_21036, NM(83), SITE(21935)), TX(46)) || equal(get(k_21036, NM(83), SITE(21936)), TX(1957)));
if (less(get(k_21036, NM(150), SITE(21937)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t34042 = c2_20922; invoke(t34042, NM(119), SITE(21938), nullptr, uint32_t(0)); });
{ double l_21044 = 0.0;
for (; (l_21044 < (n3_21038 + m3_21039)); (l_21044 = (l_21044 + 1.0))) {
for (Walk t34044(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t34044.next();) { Value e_21045 = t34044.now();
{
Value z_21046 = f2131(l_21044, n3_21038, world_20925);
(void)({ const Value t34045[] = {K2_20920, R6_20921, a2_21034, b_21035, Value(function(w2134, "", 1, {z_21046, e_21045}, 2)), Value(function(w2135, "", 1, {z_21046, e_21045}, 2))}; call(G.piece_2541, undefined, t34045, uint32_t(6)); });
}
}
} }
(void)({ const Value t34047 = ({ const Value t34046[] = {(pale2_21040 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK23_20931), Value((((pale2_21040 ? 0.11 : 0.085) * num(get(k_21036, NM(150), SITE(21939)))) * shown3_20936))}; call(css12_20926, undefined, t34046, uint32_t(2)); }); set(c2_20922, NM(27), t34047, SITE(21940)); t34047; });
(void)({ const Value t34048 = c2_20922; invoke(t34048, NM(204), SITE(21941), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// r4 82257
Value f2269(double q2_22376, Value world_22014, Box* i_22366, Box* j_22367) { Globals& G = *now_; 
return ({ const Value t37348[] = {get(world_22014, NM(492), SITE(23932)), Value((921.0 + q2_22376)), i_22366->v, j_22367->v}; call(G.hash_268, undefined, t37348, uint32_t(4)); });
}
// side8 83048
Value f2307(Value j_22686, double way__22687, bool up6_22688, double k2_22679, double u0_22677, Value x02_22589, Box* SP_22115, Value Y2_22590, double u1_22678, Box* land2_22030, double i0_22587, double dx_22586, Value z_22585, double M_2_22648, Box* c2_22012, Value world_22014, double n3_22584, Value way4_22638, Value from4_22593, Box* PX_22048, Value z2_22601, Box* PY_22049, Value R6_22594, Box* f3_22033, Value R22_22603, double dx2_22602, double G22_22645, Box* carX_22043, Box* s2_22035, Box* dz_22025, Box* yh_22045, Box* H0_22042, Box* bot_22046) { Globals& G = *now_; 
if (!truthy(k2_22679)) {
return undefined;
}
Value A4_22689 = (truthy(u0_22677) ? f2304(j_22686, u0_22677, i0_22587, dx_22586, way4_22638, from4_22593, world_22014, n3_22584, x02_22589, SP_22115, PX_22048, z2_22601, Y2_22590, PY_22049, R6_22594, land2_22030, f3_22033, z_22585, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042) : listed({add(x02_22589, Value((num(j_22686) * num(SP_22115->v)))), element(Y2_22590, j_22686)})); Value E2_22690 = f2305(j_22686, u1_22678, k2_22679, R6_22594, land2_22030, n3_22584, f3_22033, i0_22587, way4_22638, dx_22586, M_2_22648, world_22014, bot_22046, z_22585, from4_22593, x02_22589, SP_22115, PX_22048, z2_22601, Y2_22590, PY_22049, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042); double wide4_22691 = std::fabs(({ Value t38051 = element(E2_22690, 0.0); (num(t38051) - num(element(A4_22689, 0.0))); })); double L__22692 = ({ const double t38053 = Jhypot(wide4_22691, ({ Value t38052 = element(E2_22690, 1.0); (num(t38052) - num(element(A4_22689, 1.0))); })); truthy(t38053) ? t38053 : 1.0; }); Value foot_2_22693 = ({ const Value t38054[] = {({ const Value t38055 = land2_22030->v; ({ const Value t38056[] = {Value((num(add(Value(i0_22587), j_22686)) * dx_22586)), z_22585}; invoke(t38055, NM(599), SITE(24318), t38056, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38054, uint32_t(3)); }); double gap__22694 = Jmax((2.2 * M_2_22648), (L__22692 / 24.0)); double t_22695 = std::ceil(((L__22692 / gap__22694) - 0.000001));
{ double g_22696 = 1.0;
for (; (g_22696 < t_22695); (g_22696 = (g_22696 + 1.0))) {
{
double G_2_22697 = (up6_22688 ? (t_22695 - g_22696) : g_22696); double v2_22698 = ((G_2_22697 * gap__22694) / L__22692); double in__22699 = Jmin(1.0, ((L__22692 / gap__22694) - G_2_22697));
(void)({ const Value t38058 = c2_22012->v; ({ const Value t38059[] = {({ Value t38062 = ({ const Value t38060[] = {element(A4_22689, 0.0), element(E2_22690, 0.0), Value(v2_22698)}; call(G.mix3_265, undefined, t38060, uint32_t(3)); }); add(t38062, Value(((((((in__22699 * way__22687) * k2_22679) * M_2_22648) * 1.5) * num(({ const Value t38061[] = {get(world_22014, NM(492), SITE(24319)), Value((1753.0 + n3_22584)), Value(((num(add(Value(i0_22587), j_22686)) * 8.0) + G_2_22697))}; call(G.hash_268, undefined, t38061, uint32_t(3)); }))) * (1.0 - (wide4_22691 / L__22692))))); }), Value(({ Value t38068 = ({ const Value t38063[] = {element(A4_22689, 1.0), element(E2_22690, 1.0), Value(v2_22698)}; call(G.mix3_265, undefined, t38063, uint32_t(3)); }); (num(t38068) - ({ double t38067 = ((((in__22699 * num(foot_2_22693)) * wide4_22691) / L__22692) * M_2_22648); (t38067 * ({ double t38066 = (1.4 + (2.6 * num(({ const Value t38064[] = {get(world_22014, NM(492), SITE(24320)), Value((1757.0 + n3_22584)), Value(((num(add(Value(i0_22587), j_22686)) * 8.0) + (G_2_22697 * 0.45)))}; call(G.noise_269, undefined, t38064, uint32_t(3)); })))); (t38066 + (1.2 * num(({ const Value t38065[] = {get(world_22014, NM(492), SITE(24321)), Value((1758.0 + n3_22584)), Value(((num(add(Value(i0_22587), j_22686)) * 8.0) + (G_2_22697 * 1.3)))}; call(G.noise_269, undefined, t38065, uint32_t(3)); })))); })); })); }))}; invoke(t38058, NM(276), SITE(24322), t38059, uint32_t(2)); }); });
}
} }
return undefined;
}
// grow3 83874
Value f2384(Value i_23262, Value world_22014, Value n3_23244, Value slot_23246, Value z_23245, Box* RG_22026, bool close3_23251, Box* land2_22030, Box* blocked_22170, Box* tunnels_22166, Box* stations_22167) { Globals& G = *now_; 
Value r4_23263 = ({ const Value t39455[] = {get(world_22014, NM(492), SITE(25081)), add(Value(500.0), n3_23244), i_23262}; call(G.hash_268, undefined, t39455, uint32_t(3)); }); double X_23264 = (num(add(i_23262, Value((0.8 * num(({ const Value t39456[] = {get(world_22014, NM(492), SITE(25082)), add(Value(520.0), n3_23244), i_23262}; call(G.hash_268, undefined, t39456, uint32_t(3)); })))))) * num(slot_23246)); double grove_23265 = ({ double t39459 = (num(({ const Value t39457[] = {get(world_22014, NM(492), SITE(25083)), Value(540.0), Value(((X_23264 / 420.0) + (num(n3_23244) * 7.3)))}; call(G.noise_269, undefined, t39457, uint32_t(3)); })) * 0.5); (t39459 + (num(({ const Value t39458[] = {get(world_22014, NM(492), SITE(25084)), Value(541.0), Value(((X_23264 / 90.0) + (num(n3_23244) * 3.1)))}; call(G.noise_269, undefined, t39458, uint32_t(3)); })) * 0.3)); });
if (less(r4_23263, Value(0.99), 1)) {
return null;
}
bool deep5_23266 = (less(z_23245, Value(300.0), 0) && ({ double t39460 = (num(z_23245) - 36.0); less(Value(t39460), f833(world_22014, Value(X_23264), Value((-1.0))), 1); })); const Value t39463 = listOf(({ const Value t39461 = world_22014; ({ const Value t39462[] = {Value(X_23264)}; invoke(t39461, NM(684), SITE(25085), t39462, uint32_t(1)); }); })); Value ka_23267 = element(t39463, 0.0); Value kb_23268 = element(t39463, 1.0); Value t_23269 = element(t39463, 2.0); Value mixd_23270 = (truthy(({ const Value t39465 = get(element(RG_22026->v, ka_23267), NM(744), SITE(25086)); truthy(t39465) ? t39465 : get(element(RG_22026->v, kb_23268), NM(744), SITE(25087)); })) ? Value((num(({ const Value t39464[] = {t_23269, Value(0.35), Value(0.5)}; call(G.ease_267, undefined, t39464, uint32_t(3)); })) * 0.5)) : t_23269); Value kind3_23271 = (less(({ const Value t39466[] = {get(world_22014, NM(492), SITE(25088)), add(Value(560.0), n3_23244), i_23262}; call(G.hash_268, undefined, t39466, uint32_t(3)); }), mixd_23270, 0) ? kb_23268 : ka_23267);
Value lush_23272 = ({ const bool t39467 = (equal(get(get(world_22014, NM(104), SITE(25089)), NM(80), SITE(25090)), TX(493)) && less(z_23245, Value(700.0), 0)); !t39467 ? Value(t39467) : f2375(X_23264, z_23245, land2_22030); });
Value p_23273 = ({ const Value t39468[] = {get(element(RG_22026->v, ka_23267), NM(552), SITE(25091)), get(element(RG_22026->v, kb_23268), NM(552), SITE(25092)), t_23269}; call(G.mix3_265, undefined, t39468, uint32_t(3)); });
(void)(p_23273 = Value(({ Value t39473 = ({ const Value t39469[] = {({ Value t39470 = p_23273; add(t39470, Value((grove_23265 * (truthy(get(element(RG_22026->v, kind3_23271), NM(744), SITE(25093))) ? 0.25 : (less(p_23273, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_264, undefined, t39469, uint32_t(1)); }); (num(t39473) * (close3_23251 ? (less(z_23245, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t39471 = get(element(RG_22026->v, kind3_23271), NM(1106), SITE(25094)); truthy(t39471) ? t39471 : Value(0.0); }))))) : (truthy(({ const bool t39472 = less(z_23245, Value(200.0), 1); !t39472 ? Value(t39472) : get(element(RG_22026->v, kind3_23271), NM(1545), SITE(25095)); })) ? 0.55 : 1.0))); })));
if (truthy(({ const bool t39474 = deep5_23266; t39474 ? Value(t39474) : lush_23272; }))) {
(void)(p_23273 = Value(0.97));
}
Value wide4_23274 = ({ const Value t39475 = land2_22030->v; ({ const Value t39476[] = {Value(X_23264), z_23245}; invoke(t39475, NM(137), SITE(25096), t39476, uint32_t(2)); }); });
if (less(r4_23263, Value(({ Value t39477 = p_23273; (num(t39477) * num(((deep5_23266 && less(wide4_23274, Value(0.4), 1)) ? Value(1.0) : wide4_23274))); })), 1)) {
return null;
}
if (truthy(({ const Value t39481 = ({ const bool t39480 = less(z_23245, add(f2615(Value(X_23264), world_22014), Value(3.0)), 0); t39480 ? Value(t39480) : ({ const Value t39478 = get(land2_22030->v, NM(615), SITE(25097)); ({ const Value t39479[] = {Value(X_23264), z_23245}; invoke(t39478, NM(754), SITE(25098), t39479, uint32_t(2)); }); }); }); truthy(t39481) ? t39481 : f2373(X_23264, z_23245, land2_22030); }))) {
return null;
}
Value high4_23275 = Value(false);
Value H7_23276 = element(({ const Value t39482 = land2_22030->v; ({ const Value t39483[] = {Value(X_23264), z_23245, add(Value(700.0), n3_23244)}; invoke(t39482, NM(42), SITE(25099), t39483, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t39502 = ({ const Value t39496 = ({ const Value t39493 = ({ const Value t39485 = ({ const Value t39484 = get(element(RG_22026->v, ka_23267), NM(724), SITE(25100)); truthy(t39484) ? t39484 : get(element(RG_22026->v, kb_23268), NM(724), SITE(25101)); }); !truthy(t39485) ? t39485 : Value(less(H7_23276, Value((truthy(get(element(RG_22026->v, kind3_23271), NM(1408), SITE(25102))) ? 0.8 : 4.0)), 0)); }); truthy(t39493) ? t39493 : ({ const Value t39492 = ({ Value t39487; t39487 = ({ const Value t39489 = ({ const Value t39488 = get(element(RG_22026->v, ka_23267), NM(701), SITE(25103)); truthy(t39488) ? t39488 : get(element(RG_22026->v, kb_23268), NM(701), SITE(25104)); }); if (t39489.none()) goto L39486; get(t39489, NM(702), SITE(25105)); }); L39486: t39487; }); !truthy(t39492) ? t39492 : Value(less(H7_23276, ({ Value t39491 = get(({ const Value t39490 = get(element(RG_22026->v, ka_23267), NM(701), SITE(25106)); truthy(t39490) ? t39490 : get(element(RG_22026->v, kb_23268), NM(701), SITE(25107)); }), NM(702), SITE(25108)); add(t39491, Value((truthy(get(element(RG_22026->v, kind3_23271), NM(1408), SITE(25109))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t39496) ? t39496 : ({ const Value t39495 = ({ const Value t39494 = get(element(RG_22026->v, kind3_23271), NM(530), SITE(25110)); !truthy(t39494) ? t39494 : Value(less(z_23245, element(get(element(RG_22026->v, kind3_23271), NM(530), SITE(25111)), 0.0), 3)); }); !truthy(t39495) ? t39495 : Value(less(z_23245, element(get(element(RG_22026->v, kind3_23271), NM(530), SITE(25112)), 1.0), 2)); }); }); truthy(t39502) ? t39502 : ({ const Value t39501 = ({ const Value t39499 = get(element(RG_22026->v, kind3_23271), NM(1546), SITE(25113)); !truthy(t39499) ? t39499 : Value(less(H7_23276, ({ Value t39498 = get(element(RG_22026->v, kind3_23271), NM(1546), SITE(25114)); add(t39498, Value((90.0 * num(({ const Value t39497[] = {get(world_22014, NM(492), SITE(25115)), Value(546.0), Value((X_23264 / 260.0))}; call(G.noise_269, undefined, t39497, uint32_t(3)); }))))); }), 1)); }); !truthy(t39501) ? t39501 : Value(!truthy((high4_23275 = ({ const Value t39500 = get(element(RG_22026->v, kind3_23271), NM(1547), SITE(25116)); !truthy(t39500) ? t39500 : Value(less(r4_23263, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_23275) && !truthy(get(element(RG_22026->v, kind3_23271), NM(1546), SITE(25117)))) && less(H7_23276, Value(1850.0), 1)) && ({ Value t39505 = ({ const Value t39503[] = {get(world_22014, NM(492), SITE(25118)), Value(581.0), i_23262}; call(G.hash_268, undefined, t39503, uint32_t(3)); }); less(t39505, ({ const Value t39504[] = {H7_23276, Value(1800.0), Value(2150.0)}; call(G.ease_267, undefined, t39504, uint32_t(3)); }), 0); }))) {
return null;
}
if (((less(({ const Value t39506 = land2_22030->v; ({ const Value t39507[] = {Value(X_23264), z_23245}; invoke(t39506, NM(599), SITE(25119), t39507, uint32_t(2)); }); }), Value(3.0), 1) && less(z_23245, Value(300.0), 0)) && !truthy(lush_23272))) {
return null;
}
if (truthy(({ const bool t39509 = less(z_23245, Value(62.0), 0); !t39509 ? Value(t39509) : ({ const Value t39508 = get(element(RG_22026->v, ka_23267), NM(487), SITE(25120)); truthy(t39508) ? t39508 : get(element(RG_22026->v, kb_23268), NM(487), SITE(25121)); }); }))) {
return null;
}
if (truthy(({ const bool t39513 = less(z_23245, Value(130.0), 0); !t39513 ? Value(t39513) : ({ const bool t39512 = f2628(Value(X_23264), tunnels_22166, stations_22167); t39512 ? Value(t39512) : lengthOf(({ const Value t39510 = world_22014; ({ const Value t39511[] = {Value((X_23264 - 6.0)), Value((X_23264 + 6.0)), TX(644)}; invoke(t39510, NM(100), SITE(25122), t39511, uint32_t(3)); }); }), SITE(25123)); }); }))) {
return null;
}
Value name3_23277 = (truthy(high4_23275) ? listed({TX(542), Value(0.6), Value(2.4)}) : (truthy(lush_23272) ? (less(({ const Value t39514[] = {get(world_22014, NM(492), SITE(25124)), add(Value(585.0), n3_23244), i_23262}; call(G.hash_268, undefined, t39514, uint32_t(3)); }), Value(0.55), 0) ? listed({TX(1980), Value(7.0), Value(12.0)}) : listed({TX(1981), Value(8.0), Value(13.0)})) : ({ const Value t39515 = element(RG_22026->v, kind3_23271); ({ const Value t39516[] = {Value((num(({ const Value t39517[] = {get(world_22014, NM(492), SITE(25125)), add(Value(585.0), n3_23244), i_23262}; call(G.hash_268, undefined, t39517, uint32_t(3)); })) * (deep5_23266 ? 0.8 : 1.0))), (truthy(get(element(RG_22026->v, kind3_23271), NM(744), SITE(25127))) ? ({ const Value t39518[] = {get(world_22014, NM(492), SITE(25126)), Value(545.0), Value((X_23264 / 70000.0))}; call(G.noise_269, undefined, t39518, uint32_t(3)); }) : Value(0.0)), H7_23276}; invoke(t39515, NM(1105), SITE(25128), t39516, uint32_t(3)); }); }))); const Value t39519 = listOf(name3_23277); Value name_23278 = element(t39519, 0.0); Value lo_23279 = element(t39519, 1.0); Value hi__23280 = element(t39519, 2.0);
return made(SHAPE(470), {Value(X_23264), H7_23276, name_23278, Value(({ double t39524 = ({ Value t39523 = ({ const Value t39520[] = {lo_23279, hi__23280, ({ const Value t39521[] = {get(world_22014, NM(492), SITE(25129)), Value(595.0), i_23262}; call(G.hash_268, undefined, t39521, uint32_t(3)); })}; call(G.mix3_265, undefined, t39520, uint32_t(3)); }); (num(t39523) * ((close3_23251 && !truthy(({ const bool t39522 = deep5_23266; !t39522 ? Value(t39522) : get(element(RG_22026->v, kind3_23271), NM(1109), SITE(25130)); }))) ? 0.72 : 1.0)); }); (t39524 * ((less(H7_23276, Value(1500.0), 1) && !equal(name_23278, TX(542))) ? 0.7 : 1.0)); })), Value(((deep5_23266 && less(n3_23244, Value((num(lengthOf(G.Z3_2624, SITE(25131))) - 1.0)), 0)) && ({ double t39526 = (num(({ Value t39525 = G.Z3_2624; element(t39525, add(n3_23244, Value(1.0))); })) - 38.0); less(Value(t39526), f833(world_22014, Value(X_23264), Value((-1.0))), 1); }))), ({ const Value t39527[] = {get(world_22014, NM(492), SITE(25132)), Value(590.0), i_23262}; call(G.hash_268, undefined, t39527, uint32_t(3)); }), Value(double(i32((num(({ const Value t39528[] = {get(world_22014, NM(492), SITE(25133)), Value(596.0), i_23262}; call(G.hash_268, undefined, t39528, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H7_23276});
}
Value w2384(const Call& c) { (void)c; const Value world_22014 = c.fn->held_()[0]; const Value n3_23244 = c.fn->held_()[1]; const Value slot_23246 = c.fn->held_()[2]; const Value z_23245 = c.fn->held_()[3]; Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const bool close3_23251 = truthy(c.fn->held_()[5]); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_22170 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_22166 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_22167 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2384(c[0], world_22014, n3_23244, slot_23246, z_23245, RG_22026, close3_23251, land2_22030, blocked_22170, tunnels_22166, stations_22167)); }
// dim22 84973
Value f2453(Value q2_23820, Box* L5_22070) { Globals& G = *now_; 
return ({ const Value t41005 = L5_22070->v; ({ const Value t41006[] = {({ const Value t41007[] = {q2_23820}; call(G.hex5_2553, undefined, t41007, uint32_t(1)); })}; invoke(t41005, NM(193), SITE(25998), t41006, uint32_t(1)); }); });
}
// tone 86012
Value w2535(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24336 = num(c.fn->held_()[0]); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24332 = c.fn->held_()[2]; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24331 = c.fn->held_()[4]; const double lit__24337 = num(c.fn->held_()[5]); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22015 = c.fn->held_()[8]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value q3_24362 = c[0]; 
return ({ const Value t42458[] = {f2531(q3_24362, kin6_24336, tone3_22113, z_24332, L5_22070, o_24331, lit__24337, ground8_22106, airy2_22111, st6_22015, here3_22040)}; call(G.hexOf2_2616, undefined, t42458, uint32_t(1)); });
}
// function 86204
Value w2553(const Call& c) { Globals& G = *now_; (void)c;     Value q3_24467 = c[0]; 
return Value(({ Value t42996 = get(q3_24467, NM(442), SITE(27177)); equal(t42996, get(G.BAY_1969, NM(1584), SITE(27178))); }));
}
// function 82543
Value w2634(const Call& c) { (void)c;   Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye5_22041 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24840 = c[0]; 
return ({ const Value t43377 = land2_22030->v; ({ const Value t43378[] = {i_24840, eye5_22041->v}; invoke(t43377, NM(1613), SITE(27409), t43378, uint32_t(2)); }); });
}
// function 85263
Value w2670(const Call& c) { (void)c;   const Value RR__22252 = c.fn->held_()[0]; const Value st6_22015 = c.fn->held_()[1]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22013 = c.fn->held_()[10]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22014 = c.fn->held_()[12]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2112(f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), RR__22252);
}
// Yb 88208
double f2737(Value b_25406, Value y_25381, Value m3_25382) { 
return (num(y_25381) - (num(b_25406) * num(m3_25382)));
}
Value w2737(const Call& c) { (void)c; const Value y_25381 = c.fn->held_()[0]; const Value m3_25382 = c.fn->held_()[1]; return Value(f2737(c[0], y_25381, m3_25382)); }
// long4 88223
Value f2740(double a2_25417, double w2_25418, double H7_25419, double R6_25420, Value wall6_25421, Value roof6_25422, Value walls2_25396, Value dim15_25391, Value css12_25385, Value mixc18_25386, Value K2_25379, Value o_25383, Value L5_25387, Value c2_25384, Value X_25393, Value Yb_25394, Value x_25380, Value m3_25382, Value y_25381) { 
(void)({ const Value t44266 = walls2_25396; ({ const Value t44267[] = {listed({Value(a2_25417), Value(w2_25418), Value(H7_25419), Value(0.0)})}; invoke(t44266, NM(2), SITE(28063), t44267, uint32_t(1)); }); });
(void)({ Value t44268 = listed({listed({Value(a2_25417), Value(0.0)}), listed({Value(a2_25417), Value(H7_25419)}), listed({Value((a2_25417 + w2_25418)), Value(H7_25419)}), listed({Value((a2_25417 + w2_25418)), Value(0.0)})}); f2738(t44268, f2734(wall6_25421, css12_25385, mixc18_25386, K2_25379, o_25383, L5_25387), c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
(void)({ Value t44269 = listed({listed({Value((a2_25417 - 0.6)), Value((H7_25419 - 0.1))}), listed({Value((a2_25417 + 1.4)), Value((H7_25419 + R6_25420))}), listed({Value(((a2_25417 + w2_25418) - 1.4)), Value((H7_25419 + R6_25420))}), listed({Value(((a2_25417 + w2_25418) + 0.6)), Value((H7_25419 - 0.1))})}); f2738(t44269, f2735(roof6_25422, K2_25379, dim15_25391, css12_25385, mixc18_25386, o_25383, L5_25387), c2_25384, X_25393, Yb_25394, x_25380, m3_25382, y_25381); });
return undefined;
}
// full 88348
Value f2748(double X_25461, Value items_25433) { 
return ({ const Value t44378 = items_25433; ({ const Value t44379[] = {Value(function(w2749, "", 1, {Value(X_25461)}, 2))}; invoke(t44378, NM(73), SITE(28154), t44379, uint32_t(1)); }); });
}
// outline5 89879
Value f2767(Value c2_25518, Value Q6_25530, Value o_25517, Value y_25514) { 
(void)({ const Value t44567 = c2_25518; invoke(t44567, NM(119), SITE(28287), nullptr, uint32_t(0)); });
(void)({ const Value t44568 = Q6_25530; ({ const Value t44569[] = {Value(function(w2768, "", 2, {c2_25518}, 2))}; invoke(t44568, NM(21), SITE(28288), t44569, uint32_t(1)); }); });
(void)({ const Value t44570 = c2_25518; ({ const Value t44571[] = {({ Value t44575 = element(({ const Value t44572 = Q6_25530; ({ const Value t44573[] = {Value((-1.0))}; invoke(t44572, NM(81), SITE(28289), t44573, uint32_t(1)); }); }), 0.0); add(t44575, ({ const Value t44574 = get(o_25517, NM(434), SITE(28290)); truthy(t44574) ? t44574 : Value(0.0); })); }), ({ Value t44577 = add(y_25514, Value(5.0)); add(t44577, ({ const Value t44576 = get(o_25517, NM(434), SITE(28291)); truthy(t44576) ? t44576 : Value(0.0); })); })}; invoke(t44570, NM(276), SITE(28292), t44571, uint32_t(2)); }); });
(void)({ const Value t44578 = c2_25518; ({ const Value t44579[] = {Value(({ Value t44581 = element(element(Q6_25530, 0.0), 0.0); (num(t44581) - num(({ const Value t44580 = get(o_25517, NM(434), SITE(28293)); truthy(t44580) ? t44580 : Value(0.0); }))); })), ({ Value t44583 = add(y_25514, Value(5.0)); add(t44583, ({ const Value t44582 = get(o_25517, NM(434), SITE(28294)); truthy(t44582) ? t44582 : Value(0.0); })); })}; invoke(t44578, NM(276), SITE(28295), t44579, uint32_t(2)); }); });
(void)({ const Value t44584 = c2_25518; invoke(t44584, NM(277), SITE(28296), nullptr, uint32_t(0)); });
return undefined;
}
// flush2 90170
Value f2798(Value top3_25769, Value c2_25759, Value low9_25770, Value css12_25760, Value K2_25752, double z_25766, Value L5_25762, Value mixc18_25761, Value wet7_25768, Value sd_25765, double m3_25767) { Globals& G = *now_; 
if (less(lengthOf(top3_25769, SITE(28527)), Value(3.0), 1)) {
{

(void)f2799(MISSING, c2_25759, top3_25769, low9_25770);
(void)({ const Value t44943 = ({ const Value t44937[] = {({ const Value t44938 = K2_25752; ({ const Value t44939[] = {Value(z_25766), ({ const Value t44940 = L5_25762; ({ const Value t44941[] = {({ const Value t44942[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_25768}; call(mixc18_25761, undefined, t44942, uint32_t(3)); })}; invoke(t44940, NM(193), SITE(28528), t44941, uint32_t(1)); }); })}; invoke(t44938, NM(372), SITE(28529), t44939, uint32_t(2)); }); })}; call(css12_25760, undefined, t44937, uint32_t(1)); }); set(c2_25759, NM(27), t44943, SITE(28530)); t44943; });
(void)({ const Value t44944 = c2_25759; invoke(t44944, NM(204), SITE(28531), nullptr, uint32_t(0)); });
(void)({ const Value t44945 = c2_25759; invoke(t44945, NM(119), SITE(28532), nullptr, uint32_t(0)); });
(void)({ const Value t44946 = top3_25769; ({ const Value t44947[] = {Value(function(w2801, "", 2, {c2_25759}, 2))}; invoke(t44946, NM(21), SITE(28533), t44947, uint32_t(1)); }); });
{ double i_25783 = (num(lengthOf(top3_25769, SITE(28534))) - 1.0);
for (; (i_25783 >= 0.0); (i_25783 = (i_25783 - 1.0))) {
(void)({ const Value t44949 = c2_25759; ({ const Value t44950[] = {element(element(top3_25769, i_25783), 0.0), ({ Value t44953 = element(element(top3_25769, i_25783), 1.0); add(t44953, Value(({ double t44952 = ((0.1 + (0.22 * num(({ const Value t44951[] = {sd_25765, Value(1812.0), Value(Jround((num(element(element(top3_25769, i_25783), 2.0)) / 3.0)))}; call(G.hash_268, undefined, t44951, uint32_t(3)); })))) * m3_25767); (t44952 * num(element(element(top3_25769, i_25783), 3.0))); }))); })}; invoke(t44949, NM(276), SITE(28535), t44950, uint32_t(2)); }); });
} }
(void)({ const Value t44954 = c2_25759; invoke(t44954, NM(277), SITE(28536), nullptr, uint32_t(0)); });
(void)({ const Value t44959 = ({ const Value t44955[] = {({ const Value t44956[] = {({ const Value t44957 = L5_25762; ({ const Value t44958[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t44957, NM(193), SITE(28537), t44958, uint32_t(1)); }); }), get(L5_25762, NM(104), SITE(28538)), Value(0.25)}; call(mixc18_25761, undefined, t44956, uint32_t(3)); })}; call(css12_25760, undefined, t44955, uint32_t(1)); }); set(c2_25759, NM(27), t44959, SITE(28539)); t44959; });
(void)({ const Value t44960 = c2_25759; invoke(t44960, NM(204), SITE(28540), nullptr, uint32_t(0)); });
(void)({ const Value t44961 = c2_25759; invoke(t44961, NM(119), SITE(28541), nullptr, uint32_t(0)); });
(void)({ const Value t44962 = top3_25769; ({ const Value t44963[] = {Value(function(w2802, "", 2, {c2_25759}, 2))}; invoke(t44962, NM(21), SITE(28542), t44963, uint32_t(1)); }); });
(void)({ const Value t44965 = ({ const Value t44964[] = {get(K2_25752, NM(49), SITE(28543)), Value(0.5)}; call(css12_25760, undefined, t44964, uint32_t(2)); }); set(c2_25759, NM(289), t44965, SITE(28544)); t44965; });
(void)({ const double t44966 = 0.9; set(c2_25759, NM(290), Value(t44966), SITE(28545)); t44966; });
(void)({ const Value t44967 = c2_25759; invoke(t44967, NM(291), SITE(28546), nullptr, uint32_t(0)); });
if (less(wet7_25768, Value(0.1), 1)) {
{
(void)({ const Value t44970 = ({ const Value t44968[] = {({ const Value t44969[] = {get(L5_25762, NM(579), SITE(28547)), G.WHITE11_2818, Value(0.2)}; call(mixc18_25761, undefined, t44969, uint32_t(3)); }), Value((0.4 * num(wet7_25768)))}; call(css12_25760, undefined, t44968, uint32_t(2)); }); set(c2_25759, NM(27), t44970, SITE(28548)); t44970; });
{ double i_25786 = 1.0;
for (; ({ double t44972 = i_25786; (t44972 < (num(lengthOf(top3_25769, SITE(28549))) - 1.0)); }); (void)(i_25786 = (i_25786 + 2.0))) {
(void)({ const Value t44973 = c2_25759; ({ const Value t44974[] = {({ Value t44975 = element(element(top3_25769, i_25786), 0.0); add(t44975, Value(Jmod((num(get(K2_25752, NM(502), SITE(28550))) * 14.0), 20.0))); }), ({ const Value t44976[] = {element(element(top3_25769, i_25786), 1.0), element(element(low9_25770, i_25786), 1.0), Value((0.3 + (0.5 * num(({ const Value t44977[] = {Value(i_25786), Value(9.0)}; call(G.hash_268, undefined, t44977, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t44976, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t44973, NM(46), SITE(28551), t44974, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t44979 = ({ const double t44978 = 0.0; set(low9_25770, NM(82), Value(t44978), SITE(28552)); t44978; }); set(top3_25769, NM(82), Value(t44979), SITE(28553)); t44979; });
return undefined;
}
// r4 99854
Value f3036(Value n3_27470, double i_27457) { Globals& G = *now_; 
return ({ const Value t48659[] = {Value(i_27457), add(Value(8800.0), n3_27470)}; call(G.hash_268, undefined, t48659, uint32_t(2)); });
}
Value w3036(const Call& c) { (void)c; const double i_27457 = num(c.fn->held_()[0]); return Value(f3036(c[0], i_27457)); }
// function 115095
Value w3380(const Call& c) { (void)c;     Value a2_30561 = c[0]; Value b_30562 = c[1]; 
return Value(({ Value t55548 = get(b_30562, NM(103), SITE(34622)); (num(t55548) - num(get(a2_30561, NM(103), SITE(34623)))); }));
}
// function 117196
Value w3458(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31113 = c.fn->held_()[0]; const Value z_31134 = c.fn->held_()[1]; Box* i_31139 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_31140 = c[0]; 
return ({ const Value t56686[] = {get(Q6_31113, NM(492), SITE(35414)), ({ Value t56687 = add(Value(7400.0), n3_31140); add(t56687, Value((double(i32(num(z_31134)) | i32(0.0)) * 3.0))); }), i_31139->v}; call(G.hash_268, undefined, t56686, uint32_t(3)); });
}
// look 117349
Value w3485(const Call& c) { (void)c;     Value id_31224 = c[0]; 
return ({ Obj* t56873 = object(6); copyInto(t56873, f3438(id_31224)); t56873->put(NM(462), ({ Value t56874 = listed({TX(2318), TX(2319), TX(2304)}); element(t56874, Jmod(num(id_31224), 3.0)); })); t56873->put(NM(151), Value(0.0)); t56873->put(NM(508), Value(0.0)); t56873->put(NM(510), Value(0.0)); t56873->put(NM(152), Value(0.97)); Value{t56873}; });
}
// function 117453
Value w3503(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31297 = c.fn->held_()[0]; const Value K2_31291 = c.fn->held_()[1]; const Value Q6_31292 = c.fn->held_()[2]; const Value U2_31293 = c.fn->held_()[3]; const double X_31298 = num(c.fn->held_()[4]); const Value i_31296 = c.fn->held_()[5];   
return ({ const Value t57059 = (less(({ const Value t57058[] = {Value(0.0)}; call(r4_31297, undefined, t57058, uint32_t(1)); }), Value(0.78), 1) ? G.drill_7798 : G.heap4_7799); ({ const Value t57060[] = {K2_31291, Q6_31292, U2_31293, Value(X_31298), i_31296}; call(t57059, undefined, t57060, uint32_t(5)); }); });
}
// welders 117463
Value f3510(Value K2_31302, Value Q6_31303, Value U2_31304, Value X_31305, Value i_31306) { Globals& G = *now_; 
if (truthy(get(K2_31302, NM(1720), SITE(35610)))) {
return ({ const Value t57066[] = {K2_31302, Q6_31303, TX(2327), G.welders_7796, X_31305, Value(55.0), i_31306, Value(18.0), Value(6.0)}; call(G.still6_3714, undefined, t57066, uint32_t(9)); });
}
const Value t57067 = K2_31302; needObject(t57067); Value time_31307 = get(t57067, NM(502), SITE(35611)); double m3_31308 = ({ Value t57068 = get(K2_31302, NM(116), SITE(35612)); (num(t57068) / num(add(Value(55.0), get(K2_31302, NM(587), SITE(35613))))); }); Value P15_31309 = ({ const Value t57069[] = {K2_31302, ({ const Value t57070 = K2_31302; ({ const Value t57071[] = {X_31305, Value(55.0)}; invoke(t57070, NM(592), SITE(35614), t57071, uint32_t(2)); }); }), ({ const Value t57072 = K2_31302; ({ const Value t57073[] = {add(({ const Value t57074 = Q6_31303; ({ const Value t57075[] = {X_31305}; invoke(t57074, NM(640), SITE(35615), t57075, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t57072, NM(593), SITE(35616), t57073, uint32_t(2)); }); }), Value(m3_31308), ({ const Value t57076 = K2_31302; ({ const Value t57077[] = {get(K2_31302, NM(49), SITE(35617)), Value(0.7)}; invoke(t57076, NM(555), SITE(35618), t57077, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t57069, uint32_t(5)); });
for (Walk t57078(listed({Value((-1.0)), Value(1.0)})); t57078.next();) { Value s2_31312 = t57078.now();
{
double a2_31313 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_31307) * 0.8)), i_31306), s2_31312))))); double b_31314 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t57079 = (num(time_31307) * 1.3); (t57079 + (num(i_31306) * 2.0)); })), s2_31312))))); Value p_31315 = listed({Value(({ double t57080 = (num(s2_31312) * 4.0); (t57080 - ((num(s2_31312) * std::cos(a2_31313)) * 2.2)); })), Value((1.4 + (std::sin(a2_31313) * 2.2)))}); Value q2_31316 = listed({Value(({ Value t57081 = element(p_31315, 0.0); (num(t57081) - ((num(s2_31312) * std::cos(b_31314)) * 1.9)); })), Value((num(add(element(p_31315, 1.0), Value((std::sin(b_31314) * 1.9)))) - 0.8))});
(void)({ const Value t57082 = P15_31309; ({ const Value t57083[] = {Value(((num(s2_31312) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3511(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_31302, U2_31304)}; invoke(t57082, NM(476), SITE(35619), t57083, uint32_t(5)); }); });
(void)({ const Value t57084 = P15_31309; ({ const Value t57085[] = {listed({listed({listed({Value((num(s2_31312) * 4.0)), Value(1.3)}), p_31315, q2_31316})}), f3511(listed({Value(226.0), Value(150.0), Value(60.0)}), K2_31302, U2_31304), Value(Jmax(2.0, (0.42 * m3_31308)))}; invoke(t57084, NM(210), SITE(35620), t57085, uint32_t(3)); }); });
(void)({ const Value t57086 = P15_31309; ({ const Value t57087[] = {element(p_31315, 0.0), element(p_31315, 1.0), Value(0.32), f3511(listed({Value(70.0), Value(74.0), Value(80.0)}), K2_31302, U2_31304), Value(true)}; invoke(t57086, NM(349), SITE(35621), t57087, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t57088 = (num(time_31307) * 2.1); (t57088 + (num(i_31306) * 3.0)); })), s2_31312))) > 0.5)) {
{
(void)({ const Value t57089[] = {K2_31302, ({ const Value t57090 = P15_31309; ({ const Value t57091[] = {element(q2_31316, 0.0)}; invoke(t57090, NM(477), SITE(35622), t57091, uint32_t(1)); }); }), ({ const Value t57092 = P15_31309; ({ const Value t57093[] = {element(q2_31316, 1.0)}; invoke(t57092, NM(560), SITE(35623), t57093, uint32_t(1)); }); }), Value((2.6 * m3_31308)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t57094[] = {Value(std::floor((num(time_31307) * 24.0))), i_31306}; call(G.hash_268, undefined, t57094, uint32_t(2)); })))))}; call(G.glow3_3175, undefined, t57089, uint32_t(6)); });
(void)({ const Value t57095 = TX(200); set(get(K2_31302, NM(186), SITE(35624)), NM(27), t57095, SITE(35625)); t57095; });
(void)({ const Value t57096 = get(K2_31302, NM(186), SITE(35626)); ({ const Value t57097[] = {Value((num(({ const Value t57098 = P15_31309; ({ const Value t57099[] = {element(q2_31316, 0.0)}; invoke(t57098, NM(477), SITE(35627), t57099, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t57100 = P15_31309; ({ const Value t57101[] = {element(q2_31316, 1.0)}; invoke(t57100, NM(560), SITE(35628), t57101, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57096, NM(46), SITE(35629), t57097, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t57102 = P15_31309; ({ const Value t57103[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3511(listed({Value(128.0), Value(132.0), Value(136.0)}), K2_31302, U2_31304)}; invoke(t57102, NM(476), SITE(35630), t57103, uint32_t(5)); }); });
(void)({ const Value t57104 = P15_31309; ({ const Value t57105[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3511(listed({Value(176.0), Value(184.0), Value(190.0)}), K2_31302, U2_31304)}; invoke(t57104, NM(562), SITE(35631), t57105, uint32_t(2)); }); });
return undefined;
}
Value w3510(const Call& c) { (void)c;  return Value(f3510(c[0], c[1], c[2], c[3], c[4])); }
// function 117832
Value w3539(const Call& c) { Globals& G = *now_; (void)c;   const double sd_31556 = num(c.fn->held_()[0]);  Value B14_31557 = c[0]; 
return ({ const Value t57726 = G.TOWER2_3641; ({ const Value t57727[] = {B14_31557, Value(6.0), Value(9.0), Value(sd_31556)}; invoke(t57726, NM(574), SITE(35954), t57727, uint32_t(4)); }); });
}
// fb2 118604
double f3625(double k_32100, double x_32101, double y_32102, Value sd_32093) { Globals& G = *now_; 
double v_32103 = 0.0; double a2_32104 = 0.55;
{ double o_32105 = 0.0;
for (; (o_32105 < 4.0); (o_32105 = (o_32105 + 1.0))) {
{
double q3_32106 = Jpow(2.0, o_32105); double u_32107 = ((std::cos(x_32101) * 2.1) * q3_32106); double z_32108 = ((std::sin(x_32101) * 2.1) * q3_32106);
(void)(v_32103 = ({ double t58984 = v_32103; (t58984 + (({ double t58983 = a2_32104; (t58983 * num(({ Value t58982 = ({ const Value t58980[] = {sd_32093, Value((k_32100 + o_32105)), Value(((u_32107 * 1.7) + ((y_32102 * 2.3) * q3_32106)))}; call(G.noise_269, undefined, t58980, uint32_t(3)); }); add(t58982, ({ const Value t58981[] = {sd_32093, Value(((k_32100 + o_32105) + 9.0)), Value((((z_32108 * 1.9) - ((y_32102 * 1.7) * q3_32106)) + 40.0))}; call(G.noise_269, undefined, t58981, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_32104 = (a2_32104 * 0.5));
}
} }
return v_32103;
}
// glassdome 120753
Value f3717(Value K2_32921, Value P15_32922, Value x_32923, Value R6_32924, Value o_32925) { Globals& G = *now_; if (missing(o_32925)) o_32925 = Value(object()); 
const Value t60720 = K2_32921; needObject(t60720); Value c2_32926 = get(t60720, NM(186), SITE(37853)); Value L5_32927 = get(t60720, NM(207), SITE(37854)); Value mat5_32928 = get(o_32925, NM(559), SITE(37855)); Value seed2_32929 = ({ const Value t60721 = get(o_32925, NM(492), SITE(37856)); truthy(t60721) ? t60721 : Value(1.0); }); Value h4_32930 = ({ const Value t60722 = get(o_32925, NM(140), SITE(37857)); truthy(t60722) ? t60722 : Value(0.62); }); Value n3_32931 = get(L5_32927, NM(65), SITE(37858)); Value inside13_32932 = ({ const Value t60723 = K2_32921; ({ const Value t60724[] = {({ const Value t60725 = K2_32921; ({ const Value t60726[] = {({ const Value t60727 = mat5_32928; ({ const Value t60728[] = {({ const Value t60729 = get(o_32925, NM(664), SITE(37859)); truthy(t60729) ? t60729 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t60727, NM(1750), SITE(37860), t60728, uint32_t(1)); }); }), ({ const Value t60730 = get(o_32925, NM(524), SITE(37861)); truthy(t60730) ? t60730 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_32931)))}; invoke(t60725, NM(556), SITE(37862), t60726, uint32_t(3)); }); })}; invoke(t60723, NM(555), SITE(37863), t60724, uint32_t(1)); }); });
if (less(n3_32931, Value(0.02), 1)) {
(void)({ const Value t60731[] = {K2_32921, ({ const Value t60732 = P15_32922; ({ const Value t60733[] = {x_32923}; invoke(t60732, NM(477), SITE(37864), t60733, uint32_t(1)); }); }), ({ const Value t60734 = P15_32922; ({ const Value t60735[] = {Value((num(R6_32924) * 0.2))}; invoke(t60734, NM(560), SITE(37865), t60735, uint32_t(1)); }); }), Value(((num(R6_32924) * num(get(P15_32922, NM(302), SITE(37866)))) * 1.7)), ({ const Value t60736 = get(o_32925, NM(524), SITE(37867)); truthy(t60736) ? t60736 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_32931)))}; call(G.glow3_3175, undefined, t60731, uint32_t(6)); });
}
Value line10_32934 = ({ const Value t60737 = global(NM(122), SITE(37868)); ({ const Value t60738[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3719, "", 2, {x_32923, R6_32924, h4_32930}, 2))}; invoke(t60737, NM(123), SITE(37869), t60738, uint32_t(2)); }); });
(void)({ const Value t60739 = P15_32922; ({ const Value t60740[] = {line10_32934, inside13_32932, Value(false)}; invoke(t60739, NM(562), SITE(37870), t60740, uint32_t(3)); }); });
if (((num(get(P15_32922, NM(302), SITE(37871))) * num(R6_32924)) > 12.0)) {
{
(void)({ const Value t60748 = ({ const Value t60741 = K2_32921; ({ const Value t60742[] = {({ const Value t60743 = K2_32921; ({ const Value t60744[] = {({ const Value t60745 = mat5_32928; ({ const Value t60746[] = {({ const Value t60747 = get(o_32925, NM(1067), SITE(37872)); truthy(t60747) ? t60747 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t60745, NM(1750), SITE(37873), t60746, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_32931)))}; invoke(t60743, NM(556), SITE(37874), t60744, uint32_t(3)); }); })}; invoke(t60741, NM(555), SITE(37875), t60742, uint32_t(1)); }); }); set(c2_32926, NM(27), t60748, SITE(37876)); t60748; });
(void)({ const Value t60749 = c2_32926; invoke(t60749, NM(119), SITE(37877), nullptr, uint32_t(0)); });
{ double i_32940 = 0.0;
for (; (i_32940 < 13.0); (i_32940 = (i_32940 + 1.0))) {
{
double u_32941 = ((((i_32940 + 0.5) / 13.0) * 1.8) - 0.9); double r4_32942 = (num(R6_32924) * (0.07 + (0.1 * num(({ const Value t60751[] = {seed2_32929, Value(i_32940)}; call(G.hash_268, undefined, t60751, uint32_t(2)); }))))); double y_32943 = ({ double t60753 = (f3718(u_32941, R6_32924, h4_32930) - r4_32942); Jmin(t60753, Jmax(r4_32942, (num(R6_32924) * (0.06 + (0.22 * num(({ const Value t60752[] = {seed2_32929, Value(i_32940), Value(2.0)}; call(G.hash_268, undefined, t60752, uint32_t(3)); }))))))); });
if ((y_32943 < (r4_32942 * 0.9))) {
continue;
}
(void)({ const Value t60754 = c2_32926; ({ const Value t60755[] = {({ const Value t60756 = P15_32922; ({ const Value t60757[] = {add(add(x_32923, Value((u_32941 * num(R6_32924)))), Value(r4_32942))}; invoke(t60756, NM(477), SITE(37878), t60757, uint32_t(1)); }); }), ({ const Value t60758 = P15_32922; ({ const Value t60759[] = {Value(y_32943)}; invoke(t60758, NM(560), SITE(37879), t60759, uint32_t(1)); }); })}; invoke(t60754, NM(326), SITE(37880), t60755, uint32_t(2)); }); });
(void)({ const Value t60760 = c2_32926; ({ const Value t60761[] = {({ const Value t60762 = P15_32922; ({ const Value t60763[] = {add(x_32923, Value((u_32941 * num(R6_32924))))}; invoke(t60762, NM(477), SITE(37881), t60763, uint32_t(1)); }); }), ({ const Value t60764 = P15_32922; ({ const Value t60765[] = {Value(y_32943)}; invoke(t60764, NM(560), SITE(37882), t60765, uint32_t(1)); }); }), Value((r4_32942 * num(get(P15_32922, NM(302), SITE(37883))))), Value(0.0), Value(G.TAU53_3826)}; invoke(t60760, NM(275), SITE(37884), t60761, uint32_t(5)); }); });
(void)({ const Value t60766 = c2_32926; ({ const Value t60767[] = {Value((num(({ const Value t60768 = P15_32922; ({ const Value t60769[] = {add(x_32923, Value((u_32941 * num(R6_32924))))}; invoke(t60768, NM(477), SITE(37885), t60769, uint32_t(1)); }); })) - 0.5)), ({ const Value t60770 = P15_32922; ({ const Value t60771[] = {Value(y_32943)}; invoke(t60770, NM(560), SITE(37886), t60771, uint32_t(1)); }); }), Value(1.0), Value((y_32943 * num(get(P15_32922, NM(302), SITE(37887)))))}; invoke(t60766, NM(120), SITE(37888), t60767, uint32_t(4)); }); });
}
} }
(void)({ const Value t60772 = c2_32926; invoke(t60772, NM(204), SITE(37889), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60773 = P15_32922; ({ const Value t60774[] = {listed({line10_32934}), null, Value(1.1)}; invoke(t60773, NM(210), SITE(37890), t60774, uint32_t(3)); }); });
Value ribs3_32935 = Value(array());
for (Walk t60775(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t60775.next();) { Value u_32944 = t60775.now();
(void)({ const Value t60776 = ribs3_32935; ({ const Value t60777[] = {({ const Value t60778 = global(NM(122), SITE(37891)); ({ const Value t60779[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3720, "", 2, {x_32923, u_32944, R6_32924, h4_32930}, 2))}; invoke(t60778, NM(123), SITE(37892), t60779, uint32_t(2)); }); })}; invoke(t60776, NM(2), SITE(37893), t60777, uint32_t(1)); }); });
}
for (Walk t60780(listed({Value(0.36), Value(0.7)})); t60780.next();) { Value v_32948 = t60780.now();
(void)({ const Value t60781 = ribs3_32935; ({ const Value t60782[] = {listed({listed({Value((num(x_32923) - (num(R6_32924) * std::cos((num(v_32948) * 1.2))))), Value(({ double t60783 = (num(R6_32924) * num(h4_32930)); (t60783 * std::sin((num(v_32948) * 1.2))); }))}), listed({add(x_32923, Value((num(R6_32924) * std::cos((num(v_32948) * 1.2))))), Value(({ double t60784 = (num(R6_32924) * num(h4_32930)); (t60784 * std::sin((num(v_32948) * 1.2))); }))})})}; invoke(t60781, NM(2), SITE(37894), t60782, uint32_t(1)); }); });
}
(void)({ const Value t60785 = c2_32926; const Value t60787 = get(t60785, NM(30), SITE(37895)); const double t60788 = (num(t60787) * 0.6); set(t60785, NM(30), Value(t60788), SITE(37896)); t60788; });
(void)({ const Value t60789 = P15_32922; ({ const Value t60790[] = {ribs3_32935, null, Value(0.7)}; invoke(t60789, NM(210), SITE(37897), t60790, uint32_t(3)); }); });
(void)({ const Value t60791 = c2_32926; const Value t60793 = get(t60791, NM(30), SITE(37898)); const double t60794 = (num(t60793) / 0.6); set(t60791, NM(30), Value(t60794), SITE(37899)); t60794; });
(void)({ const Value t60795 = P15_32922; ({ const Value t60796[] = {Value((num(x_32923) - (num(R6_32924) * 1.04))), Value((-0.3)), Value((num(R6_32924) * 2.08)), Value(Jmax(0.6, (num(R6_32924) * 0.06))), ({ const Value t60797[] = {({ const Value t60798 = get(o_32925, NM(191), SITE(37900)); truthy(t60798) ? t60798 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_32928, undefined, t60797, uint32_t(1)); })}; invoke(t60795, NM(476), SITE(37901), t60796, uint32_t(5)); }); });
return undefined;
}
// function 121139
Value w3729(const Call& c) { (void)c;   const Value c2_32994 = c.fn->held_()[0];  Value p_33011 = c[0]; Value e_33012 = c[1]; 
return ({ const Value t60893 = c2_32994; const Value t60894 = element(t60893, (truthy(e_33012) ? TX(257) : TX(258))); ({ const Value t60895[] = {element(p_33011, 0.0), element(p_33011, 1.0)}; call(t60894, t60893, t60895, uint32_t(2)); }); });
}
// mat5 121328
Value f3731(Value q2_33031, Value K2_33013, Box* mat5_33030) { 
return ({ const Value t60920 = K2_33013; ({ const Value t60921[] = {({ const Value t60922 = mat5_33030->v; ({ const Value t60923[] = {q2_33031}; invoke(t60922, NM(1750), SITE(37972), t60923, uint32_t(1)); }); })}; invoke(t60920, NM(555), SITE(37973), t60921, uint32_t(1)); }); });
}
Value w3731(const Call& c) { (void)c; const Value K2_33013 = c.fn->held_()[0]; Box* mat5_33030 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3731(c[0], K2_33013, mat5_33030)); }
// function 123924
Value w3919(const Call& c) { (void)c;   const double x_34355 = num(c.fn->held_()[0]); const double w_34371 = num(c.fn->held_()[1]); Box* y_34365 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_34372 = num(c.fn->held_()[3]);  Value u_34374 = c[0]; 
return listed({listed({Value((x_34355 + (num(u_34374) * w_34371))), y_34365->v}), listed({Value((x_34355 + (num(u_34374) * w_34371))), add(y_34365->v, Value(h4_34372))})});
}
// lanterngate 124402
Value f3953(Value K2_34632, Value i_34633, Value T6_34634) { Globals& G = *now_; 
Value P15_34635 = ({ const Value t64908[] = {K2_34632, T6_34634}; call(G.at10_4012, undefined, t64908, uint32_t(2)); }); Value s2_34636 = get(i_34633, NM(492), SITE(39981));
(void)f3920(K2_34632, P15_34635, 0.0, 11.6, made(SHAPE(638), {Value(1.0), TX(2494), TX(2495), s2_34636}));
for (Walk t64909(listed({Value((-1.0)), Value(1.0)})); t64909.next();) { Value d_34638 = t64909.now();
{
(void)({ const Value t64910[] = {K2_34632, P15_34635, Value((num(d_34638) * 9.0)), Value(2.4)}; call(G.lantern_4006, undefined, t64910, uint32_t(4)); });
}
}
Value t_34637 = ({ const Value t64911[] = {K2_34632}; call(G.hourOf_3893, undefined, t64911, uint32_t(1)); });
if ((less(t_34637, Value(6.0), 1) && less(t_34637, Value(22.0), 0))) {
{
{ double e_34639 = 0.0;
for (; (e_34639 < 5.0); (e_34639 = (e_34639 + 1.0))) {
(void)({ const Value t64913[] = {K2_34632, get(i_34633, NM(103), SITE(39982)), Value(({ double t64914 = (num(get(i_34633, NM(493), SITE(39983))) - 0.7); (t64914 - (0.2 * Jmod(e_34639, 3.0))); })), Value(({ double t64915 = (num(s2_34636) * 5.0); (t64915 + e_34639); })), Value(24.0), Value((0.7 + (0.1 * e_34639))), ((Jmod(e_34639, 3.0) == 0.0) ? made(SHAPE(637), {TX(2496)}) : Value(object()))}; call(G.goes_4016, undefined, t64913, uint32_t(7)); });
} }
(void)({ const Value t64916[] = {K2_34632, add(get(i_34633, NM(103), SITE(39984)), Value(7.0)), Value((num(get(i_34633, NM(493), SITE(39985))) - 0.7)), Value(2.0), s2_34636, Value(5.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t64916, uint32_t(7)); });
}
}
return undefined;
}
Value w3953(const Call& c) { (void)c;  return Value(f3953(c[0], c[1], c[2])); }
// zojo 124459
Value f3959(Value K2_34683, Value i_34684, Value T6_34685) { Globals& G = *now_; 
Value P15_34686 = ({ const Value t65007[] = {K2_34683, T6_34685}; call(G.at10_4012, undefined, t65007, uint32_t(2)); }); Value s2_34687 = get(i_34684, NM(492), SITE(40019));
(void)({ const Value t65008[] = {K2_34683, P15_34686, listed({listed({Value((-17.0)), Value(12.0), TX(2439)}), listed({Value(17.0), Value(13.0), TX(2445)}), listed({Value((-23.0)), Value(11.0), TX(2431)}), listed({Value(23.0), Value(9.0), TX(2439)})}), s2_34687}; call(G.trees_4017, undefined, t65008, uint32_t(4)); });
(void)f3920(K2_34683, P15_34686, 0.0, 20.0, made(SHAPE(641), {Value(1.0), TX(2512), Value(1.0)}));
Value f3_34688 = ({ const Value t65009[] = {K2_34683}; call(G.near6_3171, undefined, t65009, uint32_t(1)); });
for (Walk t65010(listed({Value((-1.0)), Value(1.0)})); t65010.next();) { Value d_34689 = t65010.now();
{
(void)({ const Value t65011 = P15_34686; ({ const Value t65012[] = {Value(((num(d_34689) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t65013[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34688, undefined, t65013, uint32_t(1)); })}; invoke(t65011, NM(476), SITE(40020), t65012, uint32_t(5)); }); });
(void)({ const Value t65014 = P15_34686; ({ const Value t65015[] = {listed({listed({Value(((num(d_34689) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_34689) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_34689) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_34689) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t65016[] = {element(G.TILE5_4000, 0.0)}; call(f3_34688, undefined, t65016, uint32_t(1)); })}; invoke(t65014, NM(562), SITE(40021), t65015, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3959(const Call& c) { (void)c;  return Value(f3959(c[0], c[1], c[2])); }
// trails 125936
Value f4004(Value K2_35106) { Globals& G = *now_; 
const Value t66232 = K2_35106; needObject(t66232); Value c2_35107 = get(t66232, NM(186), SITE(40668)); Value L5_35108 = get(t66232, NM(207), SITE(40669)); Value css12_35109 = get(t66232, NM(555), SITE(40670)); Value PX_35110 = get(t66232, NM(592), SITE(40671)); Value PY_35111 = get(t66232, NM(593), SITE(40672)); Value world_35112 = get(t66232, NM(500), SITE(40673)); Value f3_35113 = get(t66232, NM(116), SITE(40674)); Value dz_35114 = get(t66232, NM(587), SITE(40675)); double n3_35115 = ({ Value t66235 = ({ const Value t66233[] = {K2_35106}; call(G.eve3_3904, undefined, t66233, uint32_t(1)); }); (num(t66235) * num(({ const Value t66234[] = {get(K2_35106, NM(645), SITE(40676)), Value(0.55), Value(1.7)}; call(G.ease_267, undefined, t66234, uint32_t(3)); }))); });
if (truthy(({ const bool t66236 = (n3_35115 < 0.02); t66236 ? Value(t66236) : get(get(K2_35106, NM(501), SITE(40677)), NM(720), SITE(40678)); }))) {
return undefined;
}
Value t_35116 = ({ const Value t66237 = world_35112; ({ const Value t66238[] = {get(K2_35106, NM(103), SITE(40679)), Value(function(w4005, "", 1, {}, 2))}; invoke(t66237, NM(267), SITE(40680), t66238, uint32_t(2)); }); });
if (less(t_35116, Value(0.1), 0)) {
return undefined;
}
double len3_35118 = (5.0 + (16.0 * num(({ const Value t66239[] = {Value((num(get(K2_35106, NM(645), SITE(40681))) / 2.0))}; call(G.clamp4_264, undefined, t66239, uint32_t(1)); }))));
(void)({ const Value t66240 = c2_35107; invoke(t66240, NM(35), SITE(40682), nullptr, uint32_t(0)); });
(void)({ const Value t66241 = TX(742); set(c2_35107, NM(517), t66241, SITE(40683)); t66241; });
(void)({ const Value t66245 = ({ const Value t66243 = ({ const Value t66242 = get(K2_35106, NM(1765), SITE(40684)); truthy(t66242) ? t66242 : Value(array()); }); ({ const Value t66244[] = {Value(0.0), Value(24.0)}; invoke(t66243, NM(74), SITE(40685), t66244, uint32_t(2)); }); }); ({ const Value t66246[] = {Value(function(w4008, "", 2, {Value(n3_35115), t_35116, PX_35110, Value(len3_35118), K2_35106, PY_35111, c2_35107, css12_35109, f3_35113, dz_35114, world_35112}, 2))}; invoke(t66245, NM(21), SITE(40686), t66246, uint32_t(1)); }); });
{ double i_35137 = std::floor(((num(get(K2_35106, NM(498), SITE(40687))) - 40.0) / 27.0));
for (; ({ double t66248 = i_35137; (t66248 <= (num(add(get(K2_35106, NM(499), SITE(40688)), Value(40.0))) / 27.0)); }); (i_35137 = (i_35137 + 1.0))) {
{
Value u_35138 = ({ const Value t66249[] = {get(world_35112, NM(492), SITE(40689)), Value(4821.0), Value(i_35137)}; call(G.hash_268, undefined, t66249, uint32_t(3)); });
if (less(u_35138, Value(0.62), 1)) {
continue;
}
double X_35139 = (num(({ double t66251 = i_35137; add(Value(t66251), ({ const Value t66250[] = {get(world_35112, NM(492), SITE(40690)), Value(4822.0), Value(i_35137)}; call(G.hash_268, undefined, t66250, uint32_t(3)); })); })) * 27.0);
(void)({ Value t66252 = (less(u_35138, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f4007(Value(X_35139), 34.4, 0.68, 0.1, t66252, ((0.5 * n3_35115) * num(t_35116)), PX_35110, len3_35118, K2_35106, PY_35111, c2_35107, css12_35109, f3_35113, dz_35114, world_35112); });
if (less(u_35138, Value(0.3), 0)) {
(void)({ Value t66253 = G.RED17_3888; f4007(Value((X_35139 + 9.0)), 33.9, 0.8, 0.09, t66253, ((0.5 * n3_35115) * num(t_35116)), PX_35110, len3_35118, K2_35106, PY_35111, c2_35107, css12_35109, f3_35113, dz_35114, world_35112); });
}
}
} }
(void)({ const Value t66254 = c2_35107; invoke(t66254, NM(40), SITE(40691), nullptr, uint32_t(0)); });
return undefined;
}
// r4 129111
Value f4043(Value n3_35442, Value e_35443, Value seed2_35428) { Globals& G = *now_; if (missing(e_35443)) e_35443 = Value(0.0); 
return ({ const Value t66819[] = {seed2_35428, n3_35442, e_35443}; call(G.hash_268, undefined, t66819, uint32_t(3)); });
}
// pick7 129224
Value f4060(Value l_35572, Value u_35573) { 
return element(l_35572, double(i32((num(u_35573) * num(lengthOf(l_35572, SITE(41124))))) | i32(0.0)));
}
// box11 129386
Value f4083(double x02_35770, Value x12_35771, double y02_35772, double y12_35773, Value t_35774, Value col_35775, double k_35776, Value F6_35740, Value s2_35743, Value R6_35741, Value H7_35750, Value out10_35745, Value L5_35739) { Globals& G = *now_; if (missing(k_35776)) k_35776 = 1.0; 
Value a2_35777 = ({ const Value t67247[] = {Value((num(s2_35743) - (num(t_35774) / 2.0)))}; call(F6_35740, undefined, t67247, uint32_t(1)); }); Value c2_35778 = ({ const Value t67248[] = {add(s2_35743, Value((num(t_35774) / 2.0)))}; call(F6_35740, undefined, t67248, uint32_t(1)); }); Value a22_35779 = ({ const Value t67249[] = {Value((num(s2_35743) - ((num(t_35774) / 2.0) * k_35776)))}; call(F6_35740, undefined, t67249, uint32_t(1)); }); Value c22_35780 = ({ const Value t67250[] = {add(s2_35743, Value(((num(t_35774) / 2.0) * k_35776)))}; call(F6_35740, undefined, t67250, uint32_t(1)); }); double m3_35781 = (num(add(Value(x02_35770), x12_35771)) / 2.0); double u0_35782 = (m3_35781 + ((x02_35770 - m3_35781) * k_35776)); double u1_35783 = (m3_35781 + ((num(x12_35771) - m3_35781) * k_35776));
(void)({ Value t67252 = f4084(a22_35779, Value(u0_35782), y02_35772, R6_35741, H7_35750, out10_35745); Value t67253 = f4084(a22_35779, Value(u1_35783), y02_35772, R6_35741, H7_35750, out10_35745); Value t67254 = f4084(a2_35777, x12_35771, y12_35773, R6_35741, H7_35750, out10_35745); Value t67255 = f4084(a2_35777, Value(x02_35770), y12_35773, R6_35741, H7_35750, out10_35745); f4082(t67252, t67253, t67254, t67255, ({ const Value t67251[] = {col_35775, Value(0.86)}; call(G.dim4_4184, undefined, t67251, uint32_t(2)); }), L5_35739); });
(void)({ Value t67257 = f4084(c22_35780, Value(u1_35783), y02_35772, R6_35741, H7_35750, out10_35745); Value t67258 = f4084(c22_35780, Value(u0_35782), y02_35772, R6_35741, H7_35750, out10_35745); Value t67259 = f4084(c2_35778, Value(x02_35770), y12_35773, R6_35741, H7_35750, out10_35745); Value t67260 = f4084(c2_35778, x12_35771, y12_35773, R6_35741, H7_35750, out10_35745); f4082(t67257, t67258, t67259, t67260, ({ const Value t67256[] = {col_35775, Value(0.86)}; call(G.dim4_4184, undefined, t67256, uint32_t(2)); }), L5_35739); });
(void)({ Value t67262 = f4084(c22_35780, Value(u0_35782), y02_35772, R6_35741, H7_35750, out10_35745); Value t67263 = f4084(a22_35779, Value(u0_35782), y02_35772, R6_35741, H7_35750, out10_35745); Value t67264 = f4084(a2_35777, Value(x02_35770), y12_35773, R6_35741, H7_35750, out10_35745); Value t67265 = f4084(c2_35778, Value(x02_35770), y12_35773, R6_35741, H7_35750, out10_35745); f4082(t67262, t67263, t67264, t67265, ({ const Value t67261[] = {col_35775, Value(0.98)}; call(G.dim4_4184, undefined, t67261, uint32_t(2)); }), L5_35739); });
(void)({ Value t67267 = f4084(a22_35779, Value(u1_35783), y02_35772, R6_35741, H7_35750, out10_35745); Value t67268 = f4084(c22_35780, Value(u1_35783), y02_35772, R6_35741, H7_35750, out10_35745); Value t67269 = f4084(c2_35778, x12_35771, y12_35773, R6_35741, H7_35750, out10_35745); Value t67270 = f4084(a2_35777, x12_35771, y12_35773, R6_35741, H7_35750, out10_35745); f4082(t67267, t67268, t67269, t67270, ({ const Value t67266[] = {col_35775, Value(0.76)}; call(G.dim4_4184, undefined, t67266, uint32_t(2)); }), L5_35739); });
return undefined;
}
// function 129565
Value w4106(const Call& c) { (void)c;     Value b_35940 = c[0]; 
return Value((!truthy(get(b_35940, NM(137), SITE(41609))) && less(get(b_35940, NM(718), SITE(41610)), Value(7.0), 1)));
}
// function 129723
Value w4133(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0]; const Value tiled2_36103 = c.fn->held_()[1]; const double j_36088 = num(c.fn->held_()[2]); const Value c2_36101 = c.fn->held_()[3];  Value e_36106 = c[0]; 
return ({ const Value t67966[] = {({ const Value t67967 = sc_36082; ({ const Value t67968[] = {f4132(e_36106, tiled2_36103, j_36088, c2_36101), Value(0.6)}; invoke(t67967, NM(584), SITE(41804), t67968, uint32_t(2)); }); }), get(get(e_36106, NM(1195), SITE(41805)), NM(259), SITE(41806))}; call(G.dim5_4191, undefined, t67966, uint32_t(2)); });
}
// function 129789
Value w4153(const Call& c) { (void)c;   Box* I2_36122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far8_36125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36082 = c.fn->held_()[2];  Value e_36151 = c[0]; 
return f4146(e_36151, (({ Value t68021 = get(get(e_36151, NM(1195), SITE(41881)), NM(116), SITE(41882)); equal(t68021, I2_36122->v); }) ? far8_36125->v : get(e_36151, NM(1195), SITE(41880))), sc_36082);
}
// face5 129872
Value f4186(Value sc_36229, Value L5_36230, Value a2_36231, Value b_36232, Value c2_36233, Value d_36234, Value cut3_36235, Value o_36236, Value rough_36237, Value afar2_36238) { Globals& G = *now_; if (missing(rough_36237)) rough_36237 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_36238)) afar2_36238 = Value(false); 
Value Q6_36239 = f4185(sc_36229, cut3_36235); Value sd_36240 = get(get(sc_36229, NM(4), SITE(42028)), NM(492), SITE(42029)); double len3_36241 = ({ Value t68121 = get(b_36232, NM(103), SITE(42030)); (num(t68121) - num(get(a2_36231, NM(103), SITE(42031)))); }); Value id_36242 = get(get(get(sc_36229, NM(4), SITE(42032)), NM(104), SITE(42033)), NM(80), SITE(42034)); Value base11_36243 = ({ const Value t68122 = sc_36229; ({ const Value t68123[] = {({ const Value t68125 = ({ const Value t68124[] = {id_36242, get(cut3_36235, NM(83), SITE(42035))}; call(G.soilOf2_2518, undefined, t68124, uint32_t(2)); }); truthy(t68125) ? t68125 : get(get(a2_36231, NM(1195), SITE(42036)), NM(619), SITE(42037)); })}; invoke(t68122, NM(219), SITE(42038), t68123, uint32_t(1)); }); }); double n3_36244 = Jmax(1.0, Jround((len3_36241 / (truthy(afar2_36238) ? 3.4 : 1.15)))); double high4_36245 = ({ double t68128 = ({ Value t68126 = get(d_36234, NM(140), SITE(42039)); (num(t68126) - num(get(a2_36231, NM(140), SITE(42040)))); }); Jmax(t68128, ({ Value t68127 = get(c2_36233, NM(140), SITE(42041)); (num(t68127) - num(get(b_36232, NM(140), SITE(42042)))); })); }); double mAll_36247 = f4187(high4_36245, afar2_36238); double mid6_36248 = (num(({ Value t68129 = get(cut3_36235, NM(60), SITE(42043)); add(t68129, get(cut3_36235, NM(129), SITE(42044))); })) / 2.0); Value G22_36249 = Value(array());
Value body3_36251 = ({ const Value t68130 = sc_36229; ({ const Value t68131[] = {base11_36243, Value(0.32)}; invoke(t68130, NM(584), SITE(42045), t68131, uint32_t(2)); }); }); Value pale2_36252 = ({ const Value t68132 = sc_36229; ({ const Value t68133[] = {({ const Value t68134[] = {base11_36243, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc7_4190, undefined, t68134, uint32_t(3)); }), Value(0.5)}; invoke(t68132, NM(584), SITE(42046), t68133, uint32_t(2)); }); }); Value dark5_36253 = ({ const Value t68135[] = {({ const Value t68136 = sc_36229; ({ const Value t68137[] = {base11_36243, Value(0.2)}; invoke(t68136, NM(584), SITE(42047), t68137, uint32_t(2)); }); }), Value(0.62)}; call(G.dim5_4191, undefined, t68135, uint32_t(2)); });


{ double i_36280 = (-1.0);
for (; (i_36280 <= (n3_36244 + 1.0)); (i_36280 = (i_36280 + 1.0))) {
{
bool whole3_36281 = ((i_36280 <= 0.0) || (i_36280 >= n3_36244)); Value X_36282 = ({ Value t68142 = get(a2_36231, NM(103), SITE(42048)); add(t68142, Value(((len3_36241 * ({ double t68141 = i_36280; (t68141 + (whole3_36281 ? 0.0 : (0.62 * (num(({ const Value t68139[] = {sd_36240, Value(995.0), Value(({ double t68140 = Jround((num(get(a2_36231, NM(103), SITE(42049))) * 2.0)); (t68140 + i_36280); }))}; call(G.hash_268, undefined, t68139, uint32_t(3)); })) - 0.5)))); })) / n3_36244))); }); double u_36283 = ((num(X_36282) - num(get(a2_36231, NM(103), SITE(42050)))) / len3_36241); Value F6_36284 = ({ const Value t68143[] = {get(a2_36231, NM(124), SITE(42051)), get(b_36232, NM(124), SITE(42052)), Value(u_36283)}; call(G.lerp32_4221, undefined, t68143, uint32_t(3)); }); Value K2_36285 = ({ const Value t68144[] = {get(d_36234, NM(124), SITE(42053)), get(c2_36233, NM(124), SITE(42054)), Value(u_36283)}; call(G.lerp32_4221, undefined, t68144, uint32_t(3)); }); double H7_36286 = ({ Value t68145 = element(K2_36285, 1.0); (num(t68145) - num(element(F6_36284, 1.0))); }); double ox_36287 = (({ Value t68146 = element(K2_36285, 0.0); (num(t68146) - num(element(F6_36284, 0.0))); }) / 2.5); double oz_36288 = (({ Value t68147 = element(K2_36285, 2.0); (num(t68147) - num(element(F6_36284, 2.0))); }) / 2.5); Value big4_36289 = ({ const Value t68148[] = {Value((H7_36286 / 3.5))}; call(G.clamp4_264, undefined, t68148, uint32_t(1)); }); double lip_36290 = (equal(get(Q6_36239, NM(152), SITE(42055)), Value(23.0)) ? 0.0 : ({ double t68150 = (num(big4_36289) * Jmin(1.7, (H7_36286 * 0.24))); (t68150 * num(({ Value t68149 = f4190(985.0, (num(X_36282) / 8.5), sd_36240); add(t68149, Value((0.7 * num(f4190(986.0, (num(X_36282) / 2.6), sd_36240))))); }))); })); double rib_36291 = Jpow((1.0 - std::fabs(num(f4190(987.0, (num(X_36282) / num(get(Q6_36239, NM(96), SITE(42056)))), sd_36240)))), 2.0); double rib2_36292 = std::fabs(num(f4190(988.0, (num(X_36282) / (num(get(Q6_36239, NM(96), SITE(42057))) * 0.32)), sd_36240))); double rub3_36293 = ({ double t68155 = ({ double t68153 = (num(get(Q6_36239, NM(191), SITE(42058))) * num(big4_36289)); (t68153 * num(({ const Value t68151[] = {Value(({ double t68152 = (0.2 + (1.2 * num(f4190(989.0, (num(X_36282) / 6.2), sd_36240)))); (t68152 + (0.6 * num(f4190(992.0, (num(X_36282) / 2.1), sd_36240)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_264, undefined, t68151, uint32_t(3)); }))); }); (t68155 * (0.6 + (0.55 * num(({ const Value t68154[] = {sd_36240, Value(997.0), Value(Jround((num(X_36282) * 4.0)))}; call(G.hash_268, undefined, t68154, uint32_t(3)); }))))); }); Value l_36294 = Value(array()); double T03_36295 = Jmax(1.0, (H7_36286 / num(get(Q6_36239, NM(819), SITE(42059))))); Value end2_36296 = ((i_36280 <= 0.0) ? element(rough_36237, 0.0) : ((i_36280 >= n3_36244) ? element(rough_36237, 1.0) : Value(1.0))); double m3_36297 = (!truthy(end2_36296) ? 1.0 : (whole3_36281 ? f4187(H7_36286, afar2_36238) : mAll_36247));
(void)({ const Value t68156 = G22_36249; ({ const Value t68157[] = {l_36294}; invoke(t68156, NM(2), SITE(42060), t68157, uint32_t(1)); }); });
if (!truthy(end2_36296)) {
{
for (Walk t68158(listed({Value(0.0), Value(1.0)})); t68158.next();) { Value e_36298 = t68158.now();
(void)({ const Value t68159 = l_36294; ({ const Value t68160[] = {made(SHAPE(664), {(truthy(e_36298) ? K2_36285 : F6_36284), X_36282, Value((num(e_36298) * H7_36286)), Value(f4189(X_36282, (num(e_36298) * H7_36286), mid6_36248, Q6_36239, cut3_36235, sd_36240)), Value(0.5), Value(0.0), Value(H7_36286), null, Value(0.0), null, e_36298})}; invoke(t68159, NM(2), SITE(42061), t68160, uint32_t(1)); }); });
}
continue;
}
}
{ double e_36299 = 0.0;
for (; (e_36299 <= m3_36297); (e_36299 = (e_36299 + 1.0))) {
{
double v_36300 = (e_36299 / m3_36297); double y_36301 = ((e_36299 == m3_36297) ? H7_36286 : Jmax(0.0, (((H7_36286 * 0.985) + lip_36290) * (v_36300 + (((whole3_36281 || !truthy(e_36299)) || (e_36299 >= (m3_36297 - 1.0))) ? 0.0 : ((0.62 / m3_36297) * (num(({ const Value t68162[] = {sd_36240, Value(993.0), Value(Jround((num(X_36282) * 4.0))), Value(e_36299)}; call(G.hash_268, undefined, t68162, uint32_t(4)); })) - 0.5))))))); double bed3_36302 = f4189(X_36282, y_36301, mid6_36248, Q6_36239, cut3_36235, sd_36240); double k_36303 = std::floor(bed3_36302); Value t_36304 = ({ const Value t68163[] = {get(cut3_36235, NM(495), SITE(42062)), Value(k_36303), Value(2.0)}; call(G.hash_268, undefined, t68163, uint32_t(3)); }); Value block8_36305 = ({ const Value t68164[] = {Value(((num(get(cut3_36235, NM(495), SITE(42063))) * 31.0) + k_36303)), Value(std::floor(({ Value t68166 = add(X_36282, Value((3.0 * num(({ const Value t68165[] = {get(cut3_36235, NM(495), SITE(42064)), Value(k_36303), Value(9.0)}; call(G.hash_268, undefined, t68165, uint32_t(3)); }))))); (num(t68166) / ((num(get(Q6_36239, NM(819), SITE(42065))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_268, undefined, t68164, uint32_t(3)); }); Value stair_36306 = (equal(get(Q6_36239, NM(152), SITE(42066)), Value(21.0)) ? ({ const Value t68167[] = {Value(v_36300), ({ const Value t68168[] = {Value((((k_36303 + 0.5) + (0.5 * num(t_36304))) / T03_36295))}; call(G.clamp4_264, undefined, t68168, uint32_t(1)); }), Value(0.75)}; call(G.mix3_265, undefined, t68167, uint32_t(3)); }) : Value(v_36300));
Value back6_36307 = Value(({ double t68173 = (0.12 + (num(get(Q6_36239, NM(245), SITE(42067))) * num(stair_36306))); (t68173 + (num(big4_36289) * ({ double t68172 = ({ double t68169 = ((num(get(Q6_36239, NM(339), SITE(42068))) * (1.0 - rib_36291)) * (0.45 + (0.4 * v_36300))); (t68169 + ((0.35 * num(get(Q6_36239, NM(339), SITE(42069)))) * rib2_36292)); }); (t68172 + ({ Value t68171 = get(Q6_36239, NM(143), SITE(42070)); (num(t68171) * (({ double t68170 = (0.55 * num(block8_36305)); (t68170 + (0.45 * num(t_36304))); }) - 0.3)); })); }))); }));
if ((e_36299 == 0.0)) {
(void)(back6_36307 = Value(((-0.12) - (0.75 * rub3_36293))));
} else {
if ((y_36301 < rub3_36293)) {
(void)(back6_36307 = Value(({ Value t68175 = back6_36307; Jmin(num(t68175), (((-0.05) - (0.75 * (rub3_36293 - y_36301))) + (0.32 * (num(({ const Value t68174[] = {sd_36240, Value(998.0), Value(Jround((num(X_36282) * 4.0))), Value(e_36299)}; call(G.hash_268, undefined, t68174, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back6_36307 = ((e_36299 == m3_36297) ? Value(2.5) : ({ const Value t68176[] = {back6_36307, Value((-0.8)), Value(2.3)}; call(G.clamp4_264, undefined, t68176, uint32_t(3)); })));
if ((e_36299 == (m3_36297 - 1.0))) {
(void)(back6_36307 = ({ const Value t68177[] = {back6_36307, Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t68177, uint32_t(3)); }));
}
(void)({ const Value t68178 = l_36294; ({ const Value t68179[] = {made(SHAPE(664), {listed({({ Value t68180 = element(F6_36284, 0.0); add(t68180, Value((ox_36287 * num(back6_36307)))); }), Value(({ Value t68181 = add(element(F6_36284, 1.0), Value(y_36301)); (num(t68181) - ((e_36299 == 0.0) ? 0.08 : 0.0)); })), ({ Value t68182 = element(F6_36284, 2.0); add(t68182, Value((oz_36288 * num(back6_36307)))); })}), X_36282, Value(y_36301), Value(bed3_36302), t_36304, Value(((y_36301 < (rub3_36293 * 1.05)) ? 1.0 : 0.0)), Value(H7_36286), null, Value(0.0), null, Value(v_36300)})}; invoke(t68178, NM(2), SITE(42071), t68179, uint32_t(1)); }); });
}
} }
}
} }
double ax2_36256 = ({ Value t68183 = element(get(b_36232, NM(124), SITE(42072)), 0.0); (num(t68183) - num(element(get(a2_36231, NM(124), SITE(42073)), 0.0))); }); double az_36257 = ({ Value t68184 = element(get(b_36232, NM(124), SITE(42074)), 2.0); (num(t68184) - num(element(get(a2_36231, NM(124), SITE(42075)), 2.0))); }); double al_36258 = ({ const double t68185 = Jhypot(ax2_36256, az_36257); truthy(t68185) ? t68185 : 1.0; }); double dx_36259 = (ax2_36256 / al_36258); double dz_36260 = (az_36257 / al_36258); double ux_36261 = ({ Value t68186 = element(get(d_36234, NM(124), SITE(42076)), 0.0); (num(t68186) - num(element(get(a2_36231, NM(124), SITE(42077)), 0.0))); }); double uz_36262 = ({ Value t68187 = element(get(d_36234, NM(124), SITE(42078)), 2.0); (num(t68187) - num(element(get(a2_36231, NM(124), SITE(42079)), 2.0))); }); double ul_36263 = ({ const double t68188 = Jhypot(ux_36261, uz_36262); truthy(t68188) ? t68188 : 1.0; }); double bx4_36264 = (ux_36261 / ul_36263); double bz_36265 = (uz_36262 / ul_36263);

{ double i_36310 = 1.0;
for (; ({ double t68190 = i_36310; (t68190 < (num(lengthOf(G22_36249, SITE(42080))) - 1.0)); }); (i_36310 = (i_36310 + 1.0))) {
{ double e_36311 = 0.0; double m3_36312 = (num(lengthOf(element(G22_36249, i_36310), SITE(42081))) - 1.0);
for (; (e_36311 <= m3_36312); (e_36311 = (e_36311 + 1.0))) {
{
Value q2_36313 = ({ Value t68192 = element(G22_36249, i_36310); element(t68192, e_36311); }); Value l_36314 = ({ Value t68193 = element(G22_36249, (i_36310 - 1.0)); f4191(t68193, (e_36311 / m3_36312)); }); Value r4_36315 = ({ Value t68194 = element(G22_36249, (i_36310 + 1.0)); f4191(t68194, (e_36311 / m3_36312)); }); Value up6_36316 = get(({ Value t68195 = element(G22_36249, i_36310); element(t68195, Jmin(m3_36312, (e_36311 + 1.0))); }), NM(124), SITE(42082)); Value lo_36317 = get(({ Value t68196 = element(G22_36249, i_36310); element(t68196, Jmax(0.0, (e_36311 - 1.0))); }), NM(124), SITE(42083)); double lean6_36320 = ({ double t68199 = ({ double t68197 = f4192(up6_36316, bx4_36264, bz_36265); (t68197 - f4192(lo_36317, bx4_36264, bz_36265)); }); (t68199 / Jmax(0.15, ({ Value t68198 = element(up6_36316, 1.0); (num(t68198) - num(element(lo_36317, 1.0))); }))); }); double deep4_36321 = ({ double t68203 = (({ double t68202 = ({ double t68201 = ({ double t68200 = f4192(l_36314, bx4_36264, bz_36265); (t68200 + f4192(r4_36315, bx4_36264, bz_36265)); }); (t68201 + f4192(up6_36316, bx4_36264, bz_36265)); }); (t68202 + f4192(lo_36317, bx4_36264, bz_36265)); }) / 4.0); (t68203 - f4192(get(q2_36313, NM(124), SITE(42084)), bx4_36264, bz_36265)); });
double k_36322 = ({ double t68210 = ({ double t68206 = (1.0 + (0.34 * num(({ const Value t68204[] = {Value(deep4_36321), Value((-0.6)), Value(0.5)}; call(G.clamp4_264, undefined, t68204, uint32_t(3)); })))); (t68206 * (1.0 + (({ Value t68205 = get(Q6_36239, NM(372), SITE(42085)); (num(t68205) * (num(get(q2_36313, NM(174), SITE(42086))) - 0.5)); }) * 2.0))); }); (t68210 * num(({ const Value t68207[] = {Value(0.86), Value(1.04), ({ const Value t68208[] = {get(q2_36313, NM(8), SITE(42087)), Value(0.0), ({ const Value t68209[] = {Value((num(get(q2_36313, NM(542), SITE(42088))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_264, undefined, t68209, uint32_t(3)); })}; call(G.ease_267, undefined, t68208, uint32_t(3)); })}; call(G.mix3_265, undefined, t68207, uint32_t(3)); }))); });
if (truthy(get(q2_36313, NM(191), SITE(42089)))) {
{
Value h5_36325 = ({ const Value t68211[] = {sd_36240, Value(999.0), Value(Jround((num(get(q2_36313, NM(477), SITE(42090))) * 4.0))), Value(e_36311)}; call(G.hash_268, undefined, t68211, uint32_t(4)); });
(void)({ const Value t68214 = ({ const Value t68212[] = {({ const Value t68213[] = {body3_36251, pale2_36252, Value((0.7 * num(h5_36325)))}; call(G.mixc7_4190, undefined, t68213, uint32_t(3)); }), Value((k_36322 * (0.8 + (0.22 * num(h5_36325)))))}; call(G.dim5_4191, undefined, t68212, uint32_t(2)); }); set(q2_36313, NM(186), t68214, SITE(42091)); t68214; });
(void)({ const Value t68218 = ((less(h5_36325, Value(0.45), 0) && less(get(Q6_36239, NM(97), SITE(42094)), Value(0.2), 1)) ? ({ const Value t68215[] = {f4188(({ const Value t68216[] = {Value((({ Value t68217 = get(q2_36313, NM(477), SITE(42092)); (num(t68217) - num(get(a2_36231, NM(103), SITE(42093)))); }) / len3_36241))}; call(G.clamp4_264, undefined, t68216, uint32_t(1)); }), sc_36229, d_36234, c2_36233), Value(k_36322)}; call(G.dim5_4191, undefined, t68215, uint32_t(2)); }) : dark5_36253); set(q2_36313, NM(1801), t68218, SITE(42095)); t68218; });
(void)({ const double t68219 = (less(h5_36325, Value(0.45), 0) ? 0.36 : 0.2); set(q2_36313, NM(103), Value(t68219), SITE(42096)); t68219; });
}
} else {
{
(void)({ const Value t68222 = ({ const Value t68220[] = {({ const Value t68221[] = {body3_36251, pale2_36252, Value((0.5 * num(get(q2_36313, NM(174), SITE(42097)))))}; call(G.mixc7_4190, undefined, t68221, uint32_t(3)); }), Value(k_36322)}; call(G.dim5_4191, undefined, t68220, uint32_t(2)); }); set(q2_36313, NM(186), t68222, SITE(42098)); t68222; });
Value flat12_36326 = ({ const Value t68223[] = {Value(((lean6_36320 - 0.45) * 1.1))}; call(G.clamp4_264, undefined, t68223, uint32_t(1)); }); Value g_36327 = ((e_36311 >= (m3_36312 - 1.0)) ? Value(((e_36311 == m3_36312) ? 1.0 : 0.55)) : ({ const Value t68224[] = {Value(({ double t68227 = ({ Value t68225 = get(Q6_36239, NM(97), SITE(42099)); (num(t68225) * num(add(flat12_36326, Value((0.35 * num(get(q2_36313, NM(296), SITE(42100)))))))); }); (t68227 * (0.4 + (1.6 * num(({ const Value t68226[] = {sd_36240, Value(994.0), Value((num(get(q2_36313, NM(477), SITE(42101))) / 5.0)), Value((num(get(q2_36313, NM(8), SITE(42102))) / 3.0))}; call(G.noise2_270, undefined, t68226, uint32_t(4)); }))))); }))}; call(G.clamp4_264, undefined, t68224, uint32_t(1)); }));
(void)({ const Value t68228 = g_36327; set(q2_36313, NM(103), t68228, SITE(42103)); t68228; });
(void)({ const Value t68233 = (less(g_36327, Value(0.0), 1) ? ({ const Value t68229[] = {f4188(({ const Value t68230[] = {Value((({ Value t68231 = get(q2_36313, NM(477), SITE(42104)); (num(t68231) - num(get(a2_36231, NM(103), SITE(42105)))); }) / len3_36241))}; call(G.clamp4_264, undefined, t68230, uint32_t(1)); }), sc_36229, d_36234, c2_36233), ({ const Value t68232[] = {Value(k_36322), Value(0.8), Value(1.08)}; call(G.clamp4_264, undefined, t68232, uint32_t(3)); })}; call(G.dim5_4191, undefined, t68229, uint32_t(2)); }) : dark5_36253); set(q2_36313, NM(1801), t68233, SITE(42106)); t68233; });
}
}
}
} }
} }

Value S44_36268 = get(Q6_36239, NM(152), SITE(42107));
{ double i_36343 = 1.0;
for (; ({ double t68235 = i_36343; (t68235 < (num(lengthOf(G22_36249, SITE(42108))) - 2.0)); }); (i_36343 = (i_36343 + 1.0))) {
{
Value A3_36344 = element(G22_36249, i_36343); Value B14_36345 = element(G22_36249, (i_36343 + 1.0)); double ma_36346 = (num(lengthOf(A3_36344, SITE(42109))) - 2.0); double mb_36347 = (num(lengthOf(B14_36345, SITE(42110))) - 2.0);
if ((ma_36346 == mb_36347)) {
{
{ double e_36348 = 0.0;
for (; (e_36348 < ma_36346); (e_36348 = (e_36348 + 1.0))) {
{
Value p_36349 = element(A3_36344, e_36348); Value q2_36350 = element(B14_36345, e_36348); Value r4_36351 = element(B14_36345, (e_36348 + 1.0)); Value t_36352 = element(A3_36344, (e_36348 + 1.0));
if (less(({ const Value t68237[] = {sd_36240, Value(996.0), Value(Jround((num(get(p_36349, NM(477), SITE(42111))) * 4.0))), Value(e_36348)}; call(G.hash_268, undefined, t68237, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4195(t_36352, p_36349, q2_36350, L5_36230, S44_36268, o_36236, bx4_36264, bz_36265, Q6_36239, dx_36259, dz_36260);
(void)f4195(t_36352, q2_36350, r4_36351, L5_36230, S44_36268, o_36236, bx4_36264, bz_36265, Q6_36239, dx_36259, dz_36260);
}
} else {
{
(void)f4195(p_36349, q2_36350, r4_36351, L5_36230, S44_36268, o_36236, bx4_36264, bz_36265, Q6_36239, dx_36259, dz_36260);
(void)f4195(p_36349, r4_36351, t_36352, L5_36230, S44_36268, o_36236, bx4_36264, bz_36265, Q6_36239, dx_36259, dz_36260);
}
}
}
} }
}
} else {
{ double x_36353 = 0.0; double y_36354 = 0.0;
for (; ((x_36353 < ma_36346) || (y_36354 < mb_36347)); ) {
if (((y_36354 >= mb_36347) || ((x_36353 < ma_36346) && ({ double t68239 = ((x_36353 + 1.0) / ma_36346); (t68239 <= ((y_36354 + 1.0) / mb_36347)); })))) {
{
(void)({ Value t68240 = element(A3_36344, (x_36353 + 1.0)); Value t68241 = element(A3_36344, x_36353); f4195(t68240, t68241, element(B14_36345, y_36354), L5_36230, S44_36268, o_36236, bx4_36264, bz_36265, Q6_36239, dx_36259, dz_36260); });
(x_36353 = (x_36353 + 1.0));
}
} else {
{
(void)({ Value t68242 = element(B14_36345, (y_36354 + 1.0)); Value t68243 = element(A3_36344, x_36353); f4195(t68242, t68243, element(B14_36345, y_36354), L5_36230, S44_36268, o_36236, bx4_36264, bz_36265, Q6_36239, dx_36259, dz_36260); });
(y_36354 = (y_36354 + 1.0));
}
}
} }
}
}
} }
Value D11_36270 = ({ Value t68244 = element(G22_36249, 1.0); element(t68244, (num(lengthOf(element(G22_36249, 1.0), SITE(42112))) - 1.0)); }); Value C7_36271 = ({ Value t68245 = element(G22_36249, (num(lengthOf(G22_36249, SITE(42113))) - 2.0)); element(t68245, (num(lengthOf(element(G22_36249, (num(lengthOf(G22_36249, SITE(42114))) - 2.0)), SITE(42115))) - 1.0)); }); Value top3_36272 = ({ const Value t68248 = ({ const Value t68246 = G22_36249; ({ const Value t68247[] = {Value(1.0), Value((-1.0))}; invoke(t68246, NM(74), SITE(42116), t68247, uint32_t(2)); }); }); ({ const Value t68249[] = {Value(function(w4196, "", 1, {}, 2))}; invoke(t68248, NM(16), SITE(42117), t68249, uint32_t(1)); }); }); double h4_36273 = double(i32(num(lengthOf(top3_36272, SITE(42118)))) >> (u32(1.0) & 31));
{ double i_36356 = 0.0;
for (; ({ double t68251 = (i_36356 + 1.0); less(Value(t68251), lengthOf(top3_36272, SITE(42119)), 0); }); (i_36356 = (i_36356 + 1.0))) {
(void)({ Value t68252 = ((i_36356 < h4_36273) ? D11_36270 : C7_36271); Value t68253 = element(top3_36272, i_36356); f4195(t68252, t68253, element(top3_36272, (i_36356 + 1.0)), L5_36230, S44_36268, o_36236, bx4_36264, bz_36265, Q6_36239, dx_36259, dz_36260); });
} }
(void)f4195(D11_36270, element(top3_36272, h4_36273), C7_36271, L5_36230, S44_36268, o_36236, bx4_36264, bz_36265, Q6_36239, dx_36259, dz_36260);
return undefined;
}
// grass4 129874
Value f4188(Value u_36275, Value sc_36229, Value d_36234, Value c2_36233) { Globals& G = *now_; 
return ({ const Value t68254 = sc_36229; ({ const Value t68255[] = {({ const Value t68256[] = {({ const Value t68257[] = {get(get(d_36234, NM(1195), SITE(42120)), NM(186), SITE(42121)), get(get(d_36234, NM(1195), SITE(42122)), NM(259), SITE(42123))}; call(G.dim5_4191, undefined, t68257, uint32_t(2)); }), ({ const Value t68258[] = {get(get(c2_36233, NM(1195), SITE(42124)), NM(186), SITE(42125)), get(get(c2_36233, NM(1195), SITE(42126)), NM(259), SITE(42127))}; call(G.dim5_4191, undefined, t68258, uint32_t(2)); }), u_36275}; call(G.mixc7_4190, undefined, t68256, uint32_t(3)); })}; invoke(t68254, NM(584), SITE(42128), t68255, uint32_t(1)); }); });
}
// tone3 130935
double f4322(Value e_37364) { 
return (0.9 + (0.2 * Jmod((num(e_37364) * 0.618), 1.0)));
}
// wordCard 131124
Value f4337(Value K2_37495, Value i_37496) { Globals& G = *now_; 
Value q2_37497 = ({ const Value t70154[] = {get(K2_37495, NM(500), SITE(43373)), i_37496}; call(G.wordFor_4295, undefined, t70154, uint32_t(2)); }); Value H7_37498 = ({ const Value t70155 = get(K2_37495, NM(500), SITE(43374)); ({ const Value t70156[] = {get(i_37496, NM(103), SITE(43375))}; invoke(t70155, NM(42), SITE(43376), t70156, uint32_t(1)); }); });
if (truthy(q2_37497)) {
(void)f577(K2_37495, ({ const Value t70159 = f1233(K2_37495, i_37496, ({ const Value t70157 = K2_37495; ({ const Value t70158[] = {get(K2_37495, NM(49), SITE(43377)), Value(0.0)}; invoke(t70157, NM(555), SITE(43378), t70158, uint32_t(2)); }); }), H7_37498); ({ const Value t70160[] = {Value(25.0)}; call(t70159, undefined, t70160, uint32_t(1)); }); }), q2_37497);
}
return undefined;
}
// function 131389
Value w4362(const Call& c) { (void)c;   const Value out10_37621 = c.fn->held_()[0];  Value p2_37679 = c[0]; Value o_37680 = c[1]; Value y2_37681 = c[2]; 
return f4350(p2_37679, o_37680, (num(y2_37681) - num(get(p2_37679, NM(542), SITE(43528)))), out10_37621);
}
// mid0 132042
double f4397(Value p_37980) { 
return (num(({ double t71278 = (-num(get(p_37980, NM(1784), SITE(43916)))); add(Value(t71278), get(p_37980, NM(1785), SITE(43917))); })) / 2.0);
}
// frameOf 132570
double f4438(Value time_38369, Value die2_38370, Value cheer_38371) { 
double t_38372 = ({ double t71472 = (num(time_38369) * (0.45 + (0.5 * num(die2_38370)))); (t71472 + (num(die2_38370) * 37.0)); }); double k_38373 = std::floor(t_38372); double r4_38374 = Jmod(std::fabs((std::sin(((k_38373 * 12.9898) + (num(die2_38370) * 78.233))) * 43758.5453)), 1.0);
if ((r4_38374 > (0.1 + (0.86 * num(cheer_38371))))) {
return 0.0;
}
double q2_38375 = Jmod((r4_38374 * 7.3), 1.0);
return ((q2_38375 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t71473 = (num(time_38369) * (3.2 + (2.2 * num(die2_38370)))); (t71473 + (num(die2_38370) * 9.0)); })), 2.0)));
}
// along4 134535
Value f4451(Value o_38454, double f3_38455, double w_38456, Value out10_38432, Value a2_38429, Value b_38430) { if (missing(f3_38455)) f3_38455 = 0.66; if (missing(w_38456)) w_38456 = 0.05; 
return ({ const Value t71738 = out10_38432; ({ const Value t71739[] = {made(SHAPE(684), {listed({listed({Value((std::floor((num(a2_38429) / 50.0)) * 50.0)), o_38454}), listed({Value((std::ceil((num(b_38430) / 50.0)) * 50.0)), o_38454})}), Value(w_38456), listed({Value(f3_38455), Value(f3_38455), Value(f3_38455)})})}; invoke(t71738, NM(2), SITE(44136), t71739, uint32_t(1)); }); });
}
// ww 134669
double f4475(Value X_38616) { Globals& G = *now_; 
return ({ double t71913 = (0.15 - (0.0011 * num(({ const Value t71912[] = {X_38616, Value(0.0), Value(86.0)}; call(G.clamp4_264, undefined, t71912, uint32_t(3)); })))); (t71913 + (0.035 * std::sin((num(X_38616) / 2.3)))); });
}
// box11 139415
Value f4813(double a2_40816, double b_40817, double d_40818, double f3_40819, Value col_40820, Value tone3_40784, Value c2_40779, Value x_40780, double e_40814, Value y_40781, Value m3_40782, Value line10_40785) { 
(void)({ const Value t75770 = ({ const Value t75769[] = {col_40820}; call(tone3_40784, undefined, t75769, uint32_t(1)); }); set(c2_40779, NM(27), t75770, SITE(47173)); t75770; });
(void)({ const Value t75771 = c2_40779; invoke(t75771, NM(119), SITE(47174), nullptr, uint32_t(0)); });
(void)({ const Value t75772 = c2_40779; ({ const Value t75773[] = {add(x_40780, Value((a2_40816 * e_40814))), Value((num(y_40781) - (d_40818 * num(m3_40782))))}; invoke(t75772, NM(326), SITE(47175), t75773, uint32_t(2)); }); });
(void)({ const Value t75774 = c2_40779; ({ const Value t75775[] = {add(x_40780, Value((b_40817 * e_40814))), Value((num(y_40781) - (d_40818 * num(m3_40782))))}; invoke(t75774, NM(276), SITE(47176), t75775, uint32_t(2)); }); });
(void)({ const Value t75776 = c2_40779; ({ const Value t75777[] = {add(x_40780, Value((b_40817 * e_40814))), Value((num(y_40781) - (f3_40819 * num(m3_40782))))}; invoke(t75776, NM(276), SITE(47177), t75777, uint32_t(2)); }); });
(void)({ const Value t75778 = c2_40779; ({ const Value t75779[] = {add(x_40780, Value((a2_40816 * e_40814))), Value((num(y_40781) - (f3_40819 * num(m3_40782))))}; invoke(t75778, NM(276), SITE(47178), t75779, uint32_t(2)); }); });
(void)({ const Value t75780 = c2_40779; invoke(t75780, NM(277), SITE(47179), nullptr, uint32_t(0)); });
(void)({ const Value t75781 = c2_40779; invoke(t75781, NM(204), SITE(47180), nullptr, uint32_t(0)); });
(void)({ const Value t75782 = line10_40785; set(c2_40779, NM(289), t75782, SITE(47181)); t75782; });
(void)({ const double t75783 = 0.8; set(c2_40779, NM(290), Value(t75783), SITE(47182)); t75783; });
(void)({ const Value t75784 = c2_40779; invoke(t75784, NM(291), SITE(47183), nullptr, uint32_t(0)); });
return undefined;
}
// function 140471
Value w4949(const Call& c) { (void)c;   const Value near15_41700 = c.fn->held_()[0]; const Value hh_41699 = c.fn->held_()[1]; const double H7_41683 = num(c.fn->held_()[2]); const Value a0_41695 = c.fn->held_()[3]; const Value b0_41696 = c.fn->held_()[4];  Value p_41721 = c[0]; 
return Value((f4942(p_41721, hh_41699, H7_41683, a0_41695, b0_41696) - 0.3));
}
// ok2 140491
Value f4951(double X_41742, Value q2_41733, Value out10_41732) { Globals& G = *now_; 
return ({ const bool t77323 = (less(Value(X_41742), get(q2_41733, NM(60), SITE(48091)), 1) && less(Value(X_41742), get(q2_41733, NM(129), SITE(48092)), 0)); !t77323 ? Value(t77323) : ({ const Value t77322[] = {get(out10_41732, NM(100), SITE(48093)), Value(X_41742), Value(14.0)}; call(G.clear_1032, undefined, t77322, uint32_t(3)); }); });
}
// draw 144022
Value w5050(const Call& c) { (void)c;   const double tail4_42325 = num(c.fn->held_()[0]); const Value all6_42326 = c.fn->held_()[1];  Value c2_42328 = c[0]; Value k_42329 = c[1]; 
(void)({ const Value t78036 = c2_42328; invoke(t78036, NM(35), SITE(48523), nullptr, uint32_t(0)); });
(void)({ const Value t78037 = c2_42328; ({ const Value t78038[] = {Value((((-tail4_42325) * 100.0) * num(k_42329))), Value(0.0)}; invoke(t78037, NM(187), SITE(48524), t78038, uint32_t(2)); }); });
(void)({ const Value t78039 = all6_42326; ({ const Value t78040[] = {c2_42328, k_42329}; invoke(t78039, NM(451), SITE(48525), t78040, uint32_t(2)); }); });
(void)({ const Value t78041 = c2_42328; invoke(t78041, NM(40), SITE(48526), nullptr, uint32_t(0)); });
return undefined;
}
// uS 144377
Value f5105(Value x_42632, Value y_42633, double kS_42432, double S44_42424, double sideY_42433, double TT_42426) { 
return listed({Value((((3.0 * kS_42432) + (num(x_42632) * kS_42432)) / S44_42424)), Value((((sideY_42433 - 3.0) - (num(y_42633) * kS_42432)) / TT_42426))});
}
// function 144589
Value w5165(const Call& c) { (void)c;      
return null;
}
// function 155568
Value w5389(const Call& c) { (void)c;   const Value fun_44509 = c.fn->held_()[0];  Value c2_44514 = c[0]; 
return Value(!f5388(c2_44514));
}
// verdict 158045
Value f5446(Value won_44918, Value why_44919, Value margin_44920, Value who3_44921) { Globals& G = *now_; 
Value s2_44922 = ({ const Value t82682 = margin_44920; ({ const Value t82683[] = {Value(3.0)}; invoke(t82682, NM(437), SITE(51475), t82683, uint32_t(1)); }); });
if (equal(why_44919, Value(G.LINE3_5292))) {
return listed({(equal(won_44918, Value(0.0)) ? glue({TX(2879), s2_44922, TX(2837)}) : glue({who3_44921, TX(2880), s2_44922, TX(2837)})), TX(2)});
}
if (equal(why_44919, Value(G.RED20_5293))) {
return (equal(won_44918, Value(0.0)) ? listed({TX(2881), glue({TX(2882), who3_44921, TX(2883)})}) : listed({TX(2884), glue({who3_44921, TX(2885)})}));
}
if (equal(why_44919, Value(G.BOTHRED_5294))) {
return listed({(equal(won_44918, Value(0.0)) ? TX(2881) : glue({who3_44921, TX(2886)})), TX(2887)});
}
if (equal(why_44919, Value(G.BROKE_5295))) {
return (equal(won_44918, Value(0.0)) ? listed({TX(2881), glue({who3_44921, TX(2888)})}) : (equal(won_44918, Value(1.0)) ? listed({glue({who3_44921, TX(2886)}), TX(2889)}) : listed({TX(2890), TX(2)})));
}
return listed({TX(2891), TX(2)});
}
// order3 161706
Value f5450(Value songs_44939, Value rnd5_44941) { Globals& G = *now_; 
Value left_44947 = ({ const Value t82718[] = {songs_44939, rnd5_44941}; call(G.mix14_5377, undefined, t82718, uint32_t(2)); }); Value out10_44948 = Value(array());
while (truthy(lengthOf(left_44947, SITE(51496)))) {
{
Value n3_44949 = Value(object()); Value was_44950 = ({ const Value t82719 = out10_44948; ({ const Value t82720[] = {Value((-1.0))}; invoke(t82719, NM(81), SITE(51497), t82720, uint32_t(1)); }); });
for (Walk t82721(left_44947); t82721.next();) { Value q3_44954 = t82721.now();
(void)({ Value t82724 = get(q3_44954, NM(22), SITE(51499)); ({ const Value t82723 = add(({ const Value t82722 = element(n3_44949, get(q3_44954, NM(22), SITE(51498))); truthy(t82722) ? t82722 : Value(0.0); }), Value(1.0)); put(n3_44949, t82724, t82723); t82723; }); });
}
Value must_44951 = ({ const Value t82725 = left_44947; ({ const Value t82726[] = {Value(function(w5451, "", 1, {n3_44949, left_44947}, 2))}; invoke(t82725, NM(70), SITE(51500), t82726, uint32_t(1)); }); }); Value free4_44952 = ({ const Value t82727 = (truthy(lengthOf(must_44951, SITE(51501))) ? must_44951 : left_44947); ({ const Value t82728[] = {Value(function(w5452, "", 1, {was_44950}, 2))}; invoke(t82727, NM(70), SITE(51502), t82728, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_44952, SITE(51503)))) {
return null;
}
Value q2_44953 = ({ const Value t82731 = ({ const Value t82729 = free4_44952; ({ const Value t82730[] = {Value(function(w5453, "", 1, {was_44950}, 2))}; invoke(t82729, NM(208), SITE(51504), t82730, uint32_t(1)); }); }); !t82731.none() ? t82731 : element(free4_44952, 0.0); });
(void)({ const Value t82732 = out10_44948; ({ const Value t82733[] = {element(({ const Value t82734 = left_44947; ({ const Value t82735[] = {({ const Value t82736 = left_44947; ({ const Value t82737[] = {q2_44953}; invoke(t82736, NM(229), SITE(51505), t82737, uint32_t(1)); }); }), Value(1.0)}; invoke(t82734, NM(526), SITE(51506), t82735, uint32_t(2)); }); }), 0.0)}; invoke(t82732, NM(2), SITE(51507), t82733, uint32_t(1)); }); });
}
}
return ((({ Value t82740 = get(element(out10_44948, 0.0), NM(22), SITE(51508)); equal(t82740, get(({ const Value t82738 = out10_44948; ({ const Value t82739[] = {Value((-1.0))}; invoke(t82738, NM(81), SITE(51509), t82739, uint32_t(1)); }); }), NM(22), SITE(51510))); }) && less(lengthOf(out10_44948, SITE(51511)), Value(1.0), 1)) ? null : out10_44948);
}
// function 164929
Value w5516(const Call& c) { (void)c;   const Value fx2_45288 = c.fn->held_()[0]; const Value fy2_45289 = c.fn->held_()[1];  Value i_45299 = c[0]; 
return ({ const Value t83368 = ({ const Value t83366 = listed({Value(0.0), Value(1.0)}); ({ const Value t83367[] = {Value(function(w5517, "", 1, {fx2_45288, i_45299, fy2_45289}, 2))}; invoke(t83366, NM(16), SITE(52076), t83367, uint32_t(1)); }); }); ({ const Value t83369[] = {TX(2)}; invoke(t83368, NM(17), SITE(52077), t83369, uint32_t(1)); }); });
}
// function 170514
Value w5597(const Call& c) { (void)c;     Value x_45690 = c[0]; 
return get(x_45690, NM(400), SITE(52943));
}
// telling 171909
Value f5663(Value D11_45847) { 
Box* n3_45848 = box();
Box* ctx_45849 = box();
Box* waiting_45851 = box();
Box* CATCH_45852 = box();
Box* TELL_45853 = box();
Box* SPARE_45854 = box();
Box* FIXED_45855 = box();
Box* begin4_45857 = box();
begin4_45857->v = Value(function(w5666, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_45852), 0), D11_45847, Value(reinterpret_cast<uint64_t>(SPARE_45854), 0), Value(reinterpret_cast<uint64_t>(TELL_45853), 0), Value(reinterpret_cast<uint64_t>(FIXED_45855), 0)}, 0));
Value answer3_45861 = Value(function(w5667, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_45849), 0), D11_45847, Value(reinterpret_cast<uint64_t>(n3_45848), 0)}, 0));
Value late3_45862 = Value(function(w5668, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_45851), 0), Value(reinterpret_cast<uint64_t>(ctx_45849), 0), D11_45847, Value(reinterpret_cast<uint64_t>(n3_45848), 0)}, 0));
Value week2_45864 = Value(function(w5670, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_45857), 0), Value(reinterpret_cast<uint64_t>(ctx_45849), 0), D11_45847, Value(reinterpret_cast<uint64_t>(CATCH_45852), 0), Value(reinterpret_cast<uint64_t>(SPARE_45854), 0), Value(reinterpret_cast<uint64_t>(TELL_45853), 0), Value(reinterpret_cast<uint64_t>(FIXED_45855), 0), Value(reinterpret_cast<uint64_t>(n3_45848), 0)}, 0));
Value hear2_45865 = Value(function(w5671, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_45849), 0), Value(reinterpret_cast<uint64_t>(n3_45848), 0), D11_45847}, 0));
Value bark2_45867 = Value(function(w5674, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_45849), 0), Value(reinterpret_cast<uint64_t>(n3_45848), 0), D11_45847}, 0));
Value known5_45868 = Value(function(w5680, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_45849), 0), Value(reinterpret_cast<uint64_t>(n3_45848), 0), D11_45847}, 0));
n3_45848->v = Value(function(w5682, "n3", 1, {D11_45847}, 2));
ctx_45849->v = Value(function(w5683, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_45848), 0), D11_45847}, 2));
Value run9_45850 = Value(function(w5687, "run9", 1, {}, 2));
waiting_45851->v = Value(function(w5688, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_45848), 0), Value(reinterpret_cast<uint64_t>(ctx_45849), 0), D11_45847}, 2));
CATCH_45852->v = Value(14.0); TELL_45853->v = listed({TX(3239), TX(3240), TX(3241), TX(3242), TX(3243)}); SPARE_45854->v = listed({TX(3244), TX(628), TX(3245), TX(3023), TX(3246), TX(3247), TX(3248), TX(2680), TX(3249)}); FIXED_45855->v = made(SHAPE(875), {Value(5.0), Value(15.0)});
Value text2_45858 = Value(function(w5690, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_45849), 0), run9_45850, Value(reinterpret_cast<uint64_t>(n3_45848), 0), D11_45847}, 2));
Value scene3_45859 = Value(function(w5691, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_45849), 0), text2_45858, Value(reinterpret_cast<uint64_t>(n3_45848), 0), D11_45847, run9_45850}, 2));
Value after_45860 = Value(function(w5693, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_45849), 0), Value(reinterpret_cast<uint64_t>(n3_45848), 0), D11_45847}, 2));
Value heard_45866 = Value(function(w5694, "heard", 1, {}, 2));
Value TRIPS_45869 = listed({listed({TX(49), TX(628)}), listed({TX(48), TX(560)}), listed({TX(493), TX(56)}), listed({TX(509), TX(47)})});
Value away3_45870 = Value(function(w5696, "away3", 2, {D11_45847, TRIPS_45869}, 2));
Value x__45871 = made(SHAPE(876), {n3_45848->v, waiting_45851->v, text2_45858, scene3_45859, after_45860, answer3_45861, late3_45862, week2_45864, begin4_45857->v, hear2_45865, heard_45866, bark2_45867, known5_45868, away3_45870, Value(function(w5697, "short", 1, {}, 2)), Value(function(w5698, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_45848), 0), D11_45847}, 2)), Value(function(w5699, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_45848), 0), D11_45847}, 2)), Value(function(w5700, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_45849), 0), Value(reinterpret_cast<uint64_t>(n3_45848), 0), D11_45847}, 2)), ctx_45849->v});
return x__45871;
}
// function 172062
Value w5678(const Call& c) { (void)c;   const Value q2_45921 = c.fn->held_()[0];  Value k2_45930 = c[0]; 
return Value(!truthy(({ const Value t84796 = q2_45921; ({ const Value t84797[] = {k2_45930}; invoke(t84796, NM(443), SITE(53488), t84797, uint32_t(1)); }); })));
}
// terms 172165
Value f5712(Value s2_46042, Value c2_46043, Value q2_46044, Value round53_45999, Value speedOf_46012, Value D11_45989, Value wrecks_46016, Value worth3_46000) { Globals& G = *now_; if (missing(q2_46044)) q2_46044 = get(get(s2_46042, NM(2074), SITE(53661)), NM(219), SITE(53662)); 
Value g_46045 = ({ Value t84938 = G.GRADES_5686; element(t84938, f5705(c2_46043, speedOf_46012, D11_45989)); }); Value purse_46046 = ({ const Value t84939 = get(g_46045, NM(2232), SITE(53663)); ({ const Value t84940[] = {Value(function(w5713, "", 1, {round53_45999, q2_46044}, 2))}; invoke(t84939, NM(16), SITE(53664), t84940, uint32_t(1)); }); }); Value share9_46047 = f5711(s2_46042, c2_46043, wrecks_46016, round53_45999, worth3_46000);
return made(SHAPE(886), {get(g_46045, NM(2233), SITE(53665)), (truthy(get(q2_46044, NM(2234), SITE(53666))) ? listed({({ const Value t84941[] = {Value((num(element(purse_46046, 0.0)) * 0.75))}; call(round53_45999, undefined, t84941, uint32_t(1)); }), ({ const Value t84942[] = {Value((num(element(purse_46046, 0.0)) * 0.15))}; call(round53_45999, undefined, t84942, uint32_t(1)); })}) : purse_46046), share9_46047, ({ Value t84943 = add(get(g_46045, NM(2233), SITE(53667)), share9_46047); add(t84943, Value(G.TOW2_5695)); })});
}
Value w5712(const Call& c) { (void)c; const Value round53_45999 = c.fn->held_()[0]; const Value speedOf_46012 = c.fn->held_()[1]; const Value D11_45989 = c.fn->held_()[2]; const Value wrecks_46016 = c.fn->held_()[3]; const Value worth3_46000 = c.fn->held_()[4]; return Value(f5712(c[0], c[1], c[2], round53_45999, speedOf_46012, D11_45989, wrecks_46016, worth3_46000)); }
// newCareer 172604
Value w5759(const Call& c) { Globals& G = *now_; (void)c;     Value t85406 = c[0]; if (t85406.undef()) t85406 = Value(1.0); Value seed2_46195 = t85406; Value t85407 = c[1]; if (t85407.undef()) t85407 = Value(object()); const Value t85408 = t85407; needObject(t85408); Value t85409 = get(t85408, NM(702), SITE(54131)); if (t85409.undef()) t85409 = Value(2.0); Value level2_46196 = t85409; Value t85410 = get(t85408, NM(91), SITE(54132)); if (t85410.undef()) t85410 = TX(2); Value name_46197 = t85410; Value t85411 = get(t85408, NM(1285), SITE(54133)); if (t85411.undef()) t85411 = TX(3342); Value begin4_46198 = t85411; Value t85412 = get(t85408, NM(1139), SITE(54134)); if (t85412.undef()) t85412 = ({ const Value t85413 = element(made(SHAPE(905), {Value(3600.0), Value(8000.0)}), begin4_46198); truthy(t85413) ? t85413 : Value(5000.0); }); Value start3_46199 = t85412; Value t85414 = get(t85408, NM(817), SITE(54135)); if (t85414.undef()) t85414 = Value(5.0); Value fame_46200 = t85414; 
Value s2_46201 = made(SHAPE(906), {Value(G.VERSION_5698), seed2_46195, Value(double(i32((num(seed2_46195) * 2654435761.0)) | i32(0.0))), name_46197, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_46199, fame_46200, Value(25.0), level2_46196, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), call(G.tunedNow_5652, undefined, nullptr, uint32_t(0)), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(907), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t85415(({ const Value t85417 = global(NM(50), SITE(54136)); ({ const Value t85418[] = {G.RIVALS_5769}; invoke(t85417, NM(71), SITE(54137), t85418, uint32_t(1)); }); })); t85415.next();) { const Value t85416 = listOf(t85415.now()); Value id_46205 = element(t85416, 0.0); Value r4_46206 = element(t85416, 1.0);
(void)({ Value t85420 = get(s2_46201, NM(2165), SITE(54139)); ({ const Value t85419 = made(SHAPE(908), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r4_46206, NM(2232), SITE(54138)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t85420, id_46205, t85419); t85419; }); });
}
Value f3_46202 = ({ const Value t85421[] = {s2_46201, G.FIRST5_5772}; call(G.shuffle_5713, undefined, t85421, uint32_t(2)); }); Value l_46203 = ({ const Value t85422[] = {s2_46201, G.LAST_5773}; call(G.shuffle_5713, undefined, t85422, uint32_t(2)); });
Box* n3_46204 = box(Value(0.0));
for (Walk t85423(({ const Value t85424 = global(NM(50), SITE(54140)); ({ const Value t85425[] = {G.CLASSES_5752}; invoke(t85424, NM(112), SITE(54141), t85425, uint32_t(1)); }); })); t85423.next();) { Value c2_46207 = t85423.now();
(void)({ Value t85429 = get(s2_46201, NM(2159), SITE(54144)); ({ const Value t85428 = ({ const Value t85426 = global(NM(122), SITE(54142)); ({ const Value t85427[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w5760, "", 2, {c2_46207, Value(reinterpret_cast<uint64_t>(n3_46204), 0), f3_46202, l_46203, s2_46201}, 2))}; invoke(t85426, NM(123), SITE(54143), t85427, uint32_t(2)); }); }); put(t85429, c2_46207, t85428); t85428; }); });
}
(void)({ const Value t85432 = ({ const Value t85430 = global(NM(50), SITE(54145)); ({ const Value t85431[] = {G.CLASSES_5752}; invoke(t85430, NM(112), SITE(54146), t85431, uint32_t(1)); }); }); ({ const Value t85433[] = {Value(function(w5761, "", 1, {s2_46201}, 2))}; invoke(t85432, NM(21), SITE(54147), t85433, uint32_t(1)); }); });
(void)({ const Value t85434 = listed({f5812(s2_46201, Value(19.0), undefined), f5812(s2_46201, Value(14.0), undefined), f5812(s2_46201, Value(22.0), Value(0.2)), (equal(begin4_46198, TX(3343)) ? f5814(f5812(s2_46201, Value(9.0), Value(0.6)), 7400.0) : f5812(s2_46201, Value(9.0), Value(0.15))), f5812(s2_46201, Value(61.0), undefined)}); set(s2_46201, NM(1310), t85434, SITE(54148)); t85434; });
if (equal(begin4_46198, TX(3344))) {
{
Value c2_46213 = f5764(s2_46201, Value(19.0), Value(0.75));
(void)({ const Value t85435 = global(NM(50), SITE(54149)); ({ const Value t85436[] = {c2_46213, made(SHAPE(909), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(910), {TX(619), Value(64.0)}), listed({made(SHAPE(836), {TX(1210), Value(false)})})})}; invoke(t85435, NM(55), SITE(54150), t85436, uint32_t(2)); }); });
(void)({ const Value t85437 = get(s2_46201, NM(1508), SITE(54151)); ({ const Value t85438[] = {c2_46213}; invoke(t85437, NM(2), SITE(54152), t85438, uint32_t(1)); }); });
}
}
if (equal(begin4_46198, TX(3343))) {
(void)({ const Value t85439 = made(SHAPE(911), {Value(3400.0), Value(3000.0)}); set(s2_46201, NM(2174), t85439, SITE(54153)); t85439; });
}
(void)f5821(s2_46201);
(void)({ const Value t85440[] = {s2_46201, (equal(begin4_46198, TX(3344)) ? TX(3345) : (equal(begin4_46198, TX(3343)) ? TX(3346) : ({ const Value t85441[] = {s2_46201, TX(265), listed({TX(3347), TX(3348), TX(3349)})}; call(G.say3_5714, undefined, t85441, uint32_t(3)); })))}; call(G.note_5782, undefined, t85440, uint32_t(2)); });
return s2_46201;
}
// function 174407
Value w5870(const Call& c) { (void)c;     Value x_46608 = c[0]; 
return element(x_46608, 1.0);
}
// function 176452
Value w6032(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p2_47222 = c[0]; 
return ({ const Value t89117[] = {p2_47222, made(SHAPE(994), {Value(equal(get(s2_47181, NM(2396), SITE(57515)), TX(1108)))})}; call(G.pegboard_2440, undefined, t89117, uint32_t(2)); });
}
// function 177809
Value w6160(const Call& c) { (void)c;     Value p2_47651 = c[0]; 
(void)({ const Value t90015 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4311)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(4149)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4312)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4313)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4314)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4315)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4316)})}); ({ const Value t90016[] = {Value(function(w6161, "", 2, {p2_47651}, 2))}; invoke(t90015, NM(21), SITE(58072), t90016, uint32_t(1)); }); });
return undefined;
}
// function 179551
Value w6303(const Call& c) { (void)c;     Value p3_48108 = c[0]; 
(void)({ const Value t91506 = p3_48108; ({ const Value t91507[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4380), Value(1.0), Value(0.012)}; invoke(t91506, NM(61), SITE(58839), t91507, uint32_t(7)); }); });
(void)({ const Value t91508 = p3_48108; ({ const Value t91509[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1900), Value(0.012)}; invoke(t91508, NM(117), SITE(58840), t91509, uint32_t(3)); }); });
return undefined;
}
// filmOf 181153
Value f6513(Value a2_48712, Value s2_48713, Value n3_48714, Value coat3_48715) { Globals& G = *now_; 
Value d0_48716 = ({ Value t92790; t92790 = ({ const Value t92791 = get(s2_48713, NM(2142), SITE(59635)); if (t92791.none()) goto L92789; get(t92791, NM(2145), SITE(59636)); }); L92789: t92790; }); Value d1_48717 = ({ Value t92793; t92793 = ({ const Value t92794 = get(n3_48714, NM(2142), SITE(59637)); if (t92794.none()) goto L92792; get(t92794, NM(2145), SITE(59638)); }); L92792: t92793; }); Value k_48718 = ({ const Value t92801 = ({ Value t92796; t92796 = ({ const Value t92797 = d1_48717; if (t92797.none()) goto L92795; get(t92797, NM(152), SITE(59639)); }); L92795: t92796; }); truthy(t92801) ? t92801 : ({ Value t92799; t92799 = ({ const Value t92800 = d0_48716; if (t92800.none()) goto L92798; get(t92800, NM(152), SITE(59640)); }); L92798: t92799; }); }); Value c2_48719 = ({ const Value t92806 = ({ const Value t92802 = get(n3_48714, NM(1508), SITE(59641)); ({ const Value t92803[] = {Value(function(w6514, "", 1, {d1_48717, d0_48716}, 2))}; invoke(t92802, NM(208), SITE(59642), t92803, uint32_t(1)); }); }); truthy(t92806) ? t92806 : ({ const Value t92804 = get(s2_48713, NM(1508), SITE(59643)); ({ const Value t92805[] = {Value(function(w6515, "", 1, {d1_48717, d0_48716}, 2))}; invoke(t92804, NM(208), SITE(59644), t92805, uint32_t(1)); }); }); }); Value was_48720 = ({ const Value t92807 = get(s2_48713, NM(1508), SITE(59645)); ({ const Value t92808[] = {Value(function(w6516, "", 1, {c2_48719}, 2))}; invoke(t92807, NM(208), SITE(59646), t92808, uint32_t(1)); }); }); Value base11_48721 = ({ const Value t92811 = c2_48719; !truthy(t92811) ? t92811 : made(SHAPE(1093), {k_48718, get(c2_48719, NM(495), SITE(59647)), ({ const Value t92809[] = {c2_48719}; call(coat3_48715, undefined, t92809, uint32_t(1)); }), get(n3_48714, NM(2120), SITE(59648)), ({ double t92810 = ((num(get(n3_48714, NM(678), SITE(59649))) - 1.0) * 20.0); add(Value(t92810), get(n3_48714, NM(2120), SITE(59650))); })}); });
if (!truthy(k_48718)) {
return null;
}
if ((equal(({ Value t92813; t92813 = ({ const Value t92814 = get(n3_48714, NM(244), SITE(59651)); if (t92814.none()) goto L92812; get(t92814, NM(152), SITE(59652)); }); L92812: t92813; }), TX(3041)) && !equal(({ Value t92816; t92816 = ({ const Value t92817 = get(s2_48713, NM(244), SITE(59653)); if (t92817.none()) goto L92815; get(t92817, NM(152), SITE(59654)); }); L92815: t92816; }), TX(3041)))) {
return made(SHAPE(1094), {TX(4242), base11_48721});
}
if ((equal(({ Value t92819; t92819 = ({ const Value t92820 = get(s2_48713, NM(244), SITE(59655)); if (t92820.none()) goto L92818; get(t92820, NM(152), SITE(59656)); }); L92818: t92819; }), TX(3041)) && equal(({ Value t92822; t92822 = ({ const Value t92823 = d1_48717; if (t92823.none()) goto L92821; get(t92823, NM(1613), SITE(59657)); }); L92821: t92822; }), TX(3057)))) {
return (truthy(({ const Value t92824[] = {made(SHAPE(229), {k_48718})}; call(G.kin4_6195, undefined, t92824, uint32_t(1)); })) ? made(SHAPE(1094), {TX(3057), base11_48721}) : null);
}
if ((equal(({ Value t92826; t92826 = ({ const Value t92827 = get(n3_48714, NM(244), SITE(59658)); if (t92827.none()) goto L92825; get(t92827, NM(152), SITE(59659)); }); L92825: t92826; }), TX(3043)) && !equal(({ Value t92829; t92829 = ({ const Value t92830 = get(s2_48713, NM(244), SITE(59660)); if (t92830.none()) goto L92828; get(t92830, NM(152), SITE(59661)); }); L92828: t92829; }), TX(3043)))) {
return made(SHAPE(1094), {TX(4760), base11_48721});
}
if (truthy(({ const Value t92839 = ({ const Value t92838 = ({ const Value t92837 = ({ Value t92832; t92832 = ({ const Value t92833 = c2_48719; if (t92833.none()) goto L92831; get(t92833, NM(2145), SITE(59662)); }); L92831: t92832; }); !truthy(t92837) ? t92837 : ({ Value t92835; t92835 = ({ const Value t92836 = was_48720; if (t92836.none()) goto L92834; get(t92836, NM(2145), SITE(59663)); }); L92834: t92835; }); }); !truthy(t92838) ? t92838 : get(was_48720, NM(143), SITE(59664)); }); !truthy(t92839) ? t92839 : Value(!truthy(get(c2_48719, NM(143), SITE(59665)))); }))) {
return made(SHAPE(1094), {TX(4761), base11_48721});
}
if ((equal(({ Value t92841; t92841 = ({ const Value t92842 = d0_48716; if (t92842.none()) goto L92840; get(t92842, NM(1613), SITE(59666)); }); L92840: t92841; }), TX(272)) && equal(({ Value t92844; t92844 = ({ const Value t92845 = d1_48717; if (t92845.none()) goto L92843; get(t92845, NM(1613), SITE(59667)); }); L92843: t92844; }), TX(3028)))) {
return made(SHAPE(1094), {TX(3028), ({ Obj* t92846 = object(2); copyInto(t92846, base11_48721); t92846->put(NM(2221), (equal(a2_48712, TX(4762)) ? TX(3061) : (equal(a2_48712, TX(3009)) ? TX(3009) : (truthy(({ const Value t92847 = listed({TX(3177), TX(625)}); ({ const Value t92848[] = {a2_48712}; invoke(t92847, NM(443), SITE(59668), t92848, uint32_t(1)); }); })) ? TX(3177) : (equal(a2_48712, TX(3354)) ? TX(52) : TX(3061)))))); Value{t92846}; })});
}
if ((equal(({ Value t92850; t92850 = ({ const Value t92851 = get(n3_48714, NM(244), SITE(59669)); if (t92851.none()) goto L92849; get(t92851, NM(152), SITE(59670)); }); L92849: t92850; }), TX(3056)) && !equal(({ Value t92853; t92853 = ({ const Value t92854 = get(s2_48713, NM(244), SITE(59671)); if (t92854.none()) goto L92852; get(t92854, NM(152), SITE(59672)); }); L92852: t92853; }), TX(3056)))) {
return made(SHAPE(1094), {TX(4763), base11_48721});
}
if (truthy(({ const Value t92856 = ({ const Value t92855 = d0_48716; !truthy(t92855) ? t92855 : Value(!truthy(d1_48717)); }); !truthy(t92856) ? t92856 : Value(equal(get(d0_48716, NM(1613), SITE(59673)), TX(3028))); }))) {
return made(SHAPE(1094), {TX(4764), base11_48721});
}
return null;
}
// function 181239
Value w6525(const Call& c) { (void)c;     Value p2_48786 = c[0]; 
return ({ const Value t92926 = p2_48786; ({ const Value t92927[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(791), Value(0.6)}; invoke(t92926, NM(61), SITE(59748), t92927, uint32_t(6)); }); });
}
// function 181474
Value w6568(const Call& c) { (void)c;   const double hx7_48977 = num(c.fn->held_()[0]); const Value hy2_48978 = c.fn->held_()[1]; const Value c2_48959 = c.fn->held_()[2]; const double tilt2_48976 = num(c.fn->held_()[3]); const Value d_48961 = c.fn->held_()[4]; const Value G22_48960 = c.fn->held_()[5];  Value p_48985 = c[0]; 
(void)({ const Value t93298 = p_48985; ({ const Value t93299[] = {Value(hx7_48977), hy2_48978, Value(function(w6569, "", 1, {c2_48959}, 2)), Value(((tilt2_48976 * num(d_48961)) * 1.75)), Value(1.0)}; invoke(t93298, NM(664), SITE(59948), t93299, uint32_t(5)); }); });
if ((tilt2_48976 > 0.8)) {
{
double a2_48987 = (hx7_48977 - (num(d_48961) * 0.13)); double y_48988 = (num(hy2_48978) - 0.03);
(void)({ const Value t93300 = p_48985; ({ const Value t93301[] = {listed({listed({Value(a2_48987), Value(y_48988)}), listed({Value((a2_48987 - (num(d_48961) * 0.03))), Value((num(get(G22_48960, NM(2405), SITE(59949))) - 0.12))})}), TX(4812), Value(0.014)}; invoke(t93300, NM(117), SITE(59950), t93301, uint32_t(3)); }); });
}
}
return undefined;
}
// function 183999
Value w6662(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49362 = c.fn->held_()[0]; const double x12_49363 = num(c.fn->held_()[1]); const Value G22_49355 = c.fn->held_()[2]; const Value R6_49360 = c.fn->held_()[3];  Value a2_49367 = c[0]; Value r4_49368 = c[1]; 
return listed({({ const Value t93944[] = {x02_49362, Value(x12_49363), Value(((num(a2_49367) - 0.3) / 2.4))}; call(G.mix29_6332, undefined, t93944, uint32_t(3)); }), Value((num(add(get(G22_49355, NM(796), SITE(60321)), r4_49368)) - num(R6_49360)))});
}
// dx 184369
double f6716(Value t_49593, double stop2_49588) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t94377[] = {Value((num(t_49593) / stop2_49588))}; call(G.clamp55_6357, undefined, t94377, uint32_t(1)); }))), 2.0));
}
// view 184438
Value w6737(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49675 = num(c.fn->held_()[0]); const double B14_49676 = num(c.fn->held_()[1]); const Value P15_49670 = c.fn->held_()[2]; const Value view10_49678 = c.fn->held_()[3];  Value t_49679 = c[0]; 
return (truthy(({ const Value t94458[] = {t_49679, Value(A3_49675), Value(B14_49676)}; call(G.on12_6362, undefined, t94458, uint32_t(3)); })) ? listed({get(P15_49670, NM(186), SITE(60747)), Value(1.3), Value((({ Value t94457 = get(P15_49670, NM(595), SITE(60748)); (num(t94457) - num(get(P15_49670, NM(12), SITE(60749)))); }) / 1.7))}) : view10_49678);
}
// planOf3 186919
Value f6763(Value raced3_49779, Value cups2_49780) { Globals& G = *now_; 
Value P15_49781 = made(SHAPE(1189), {Value(array()), listed({listed({Value(0.0), TX(3153)})}), Value(array()), listed({listed({Value(2.4), TX(4932), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H7_49782 = get(P15_49781, NM(1512), SITE(60944));
Box* t_49783 = box(Value(0.55));
(void)({ const Value t94693 = H7_49782; ({ const Value t94694[] = {({ Arr* t94695 = array(3); t94695->push(Value(0.1)); spread(t94695, G.OFF6_6504); t94695->push(TX(4933)); Value{t94695}; })}; invoke(t94693, NM(2), SITE(60945), t94694, uint32_t(1)); }); });
{ double n3_49784 = ({ double t94697 = G.WEEKS2_6506; (t94697 - G.LEFT3_6507); });
for (; ({ double t94698 = n3_49784; (t94698 < G.WEEKS2_6506); }); (n3_49784 = (n3_49784 + 1.0))) {
{
const Value t94700 = listOf(({ const Value t94699[] = {Value(n3_49784)}; call(G.cell2_6510, undefined, t94699, uint32_t(1)); })); Value x_49785 = element(t94700, 0.0); Value y_49786 = element(t94700, 1.0); Value W9_49787 = element(t94700, 2.0); Value h4_49788 = element(t94700, 3.0); double a2_49789 = (num(W9_49787) * 0.3); double b_49790 = (num(h4_49788) * 0.28);
(void)({ const Value t94701 = H7_49782; ({ const Value t94702[] = {listed({t_49783->v, Value((num(x_49785) - a2_49789)), add(y_49786, Value(b_49790)), TX(4933)}), listed({add(t_49783->v, Value(0.15)), add(x_49785, Value(a2_49789)), Value((num(y_49786) - b_49790)), TX(4933)}), listed({add(t_49783->v, Value(0.24)), add(x_49785, Value(a2_49789)), add(y_49786, Value(b_49790)), TX(4933)}), listed({add(t_49783->v, Value(0.39)), Value((num(x_49785) - a2_49789)), Value((num(y_49786) - b_49790)), TX(4933)})}; invoke(t94701, NM(2), SITE(60946), t94702, uint32_t(4)); }); });
(void)({ const Value t94703 = get(P15_49781, NM(732), SITE(60947)); ({ const Value t94704[] = {listed({t_49783->v, Value(n3_49784)})}; invoke(t94703, NM(2), SITE(60948), t94704, uint32_t(1)); }); });
(void)({ const Value t94705 = get(P15_49781, NM(2344), SITE(60949)); ({ const Value t94706[] = {listed({t_49783->v, TX(4823), Value(4.0), Value(0.75), Value(0.0), add(t_49783->v, Value(0.16))}), listed({add(t_49783->v, Value(0.24)), TX(4823), Value(3.0), Value(0.75), Value(0.0), add(t_49783->v, Value(0.4))})}; invoke(t94705, NM(2), SITE(60950), t94706, uint32_t(2)); }); });
(void)(t_49783->v = ({ Value t94707 = t_49783->v; add(t94707, Value(G.STEP18_6508)); }));
}
} }
(void)(t_49783->v = add(t_49783->v, Value(0.05)));
(void)({ const Value t94708 = H7_49782; ({ const Value t94709[] = {({ Arr* t94710 = array(3); t94710->push(t_49783->v); spread(t94710, G.OFF6_6504); t94710->push(Value(0.0)); Value{t94710}; })}; invoke(t94708, NM(2), SITE(60951), t94709, uint32_t(1)); }); });
if (truthy(raced3_49779)) {
{
(void)({ const Value t94711 = H7_49782; ({ const Value t94712[] = {({ Arr* t94713 = array(3); t94713->push(add(t_49783->v, Value(0.05))); spread(t94713, G.OFF6_6504); t94713->push(TX(4934)); Value{t94713}; }), listed({add(t_49783->v, Value(0.7)), add(element(G.NAIL_6503, 0.0), Value(0.004)), add(element(G.NAIL_6503, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_49783->v, Value(1.0)), add(element(G.NAIL_6503, 0.0), Value(0.05)), add(element(G.NAIL_6503, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t94714 = array(3); t94714->push(add(t_49783->v, Value(1.4))); spread(t94714, G.OFF6_6504); t94714->push(Value(0.0)); Value{t94714}; })}; invoke(t94711, NM(2), SITE(60952), t94712, uint32_t(4)); }); });
(void)({ const Value t94715 = add(t_49783->v, Value(0.7)); set(P15_49781, NM(2501), t94715, SITE(60953)); t94715; });
(void)({ const Value t94716 = get(P15_49781, NM(2344), SITE(60954)); ({ const Value t94717[] = {listed({get(P15_49781, NM(2501), SITE(60955)), TX(1139), Value(2.0), Value(0.9)}), listed({add(get(P15_49781, NM(2501), SITE(60956)), Value(0.05)), TX(4712), Value((-5.0)), Value(0.9)})}; invoke(t94716, NM(2), SITE(60957), t94717, uint32_t(2)); }); });
(void)(t_49783->v = add(t_49783->v, Value(1.4)));
}
}
if (truthy(cups2_49780)) {
{
(void)({ const Value t94718 = H7_49782; ({ const Value t94719[] = {({ Arr* t94720 = array(3); t94720->push(add(t_49783->v, Value(0.1))); spread(t94720, G.OFF6_6504); t94720->push(TX(1074)); Value{t94720}; }), listed({add(t_49783->v, Value(1.1)), add(element(G.CUP_6505, 0.0), Value(0.04)), add(element(G.CUP_6505, 1.0), Value(0.012)), TX(1074)}), listed({add(t_49783->v, Value(1.3)), add(element(G.CUP_6505, 0.0), Value(0.04)), element(G.CUP_6505, 1.0), Value(0.0)}), listed({add(t_49783->v, Value(1.55)), add(element(G.CUP_6505, 0.0), Value(0.1)), add(element(G.CUP_6505, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t94721 = array(3); t94721->push(add(t_49783->v, Value(2.1))); spread(t94721, G.OFF6_6504); t94721->push(Value(0.0)); Value{t94721}; })}; invoke(t94718, NM(2), SITE(60958), t94719, uint32_t(5)); }); });
(void)({ const Value t94722 = add(t_49783->v, Value(1.3)); set(P15_49781, NM(76), t94722, SITE(60959)); t94722; });
(void)({ const Value t94723 = get(P15_49781, NM(2344), SITE(60960)); ({ const Value t94724[] = {listed({get(P15_49781, NM(76), SITE(60961)), TX(4707), Value((-2.0)), Value(0.4)})}; invoke(t94723, NM(2), SITE(60962), t94724, uint32_t(1)); }); });
(void)(t_49783->v = add(t_49783->v, Value(2.1)));
(void)({ const Value t94725 = t_49783->v; set(P15_49781, NM(1318), t94725, SITE(60963)); t94725; });
(void)({ const Value t94726 = G.FIRE_6512; ({ const Value t94727[] = {Value(function(w6764, "", 2, {P15_49781, Value(reinterpret_cast<uint64_t>(t_49783), 0)}, 2))}; invoke(t94726, NM(21), SITE(60964), t94727, uint32_t(1)); }); });
(void)({ const Value t94728 = get(P15_49781, NM(2344), SITE(60965)); ({ const Value t94729[] = {listed({add(t_49783->v, Value(0.7)), TX(1236), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t94728, NM(2), SITE(60966), t94729, uint32_t(1)); }); });
(void)(t_49783->v = add(t_49783->v, Value(5.6)));
}
} else {
{
(void)({ const Value t94730 = get(P15_49781, NM(2344), SITE(60967)); ({ const Value t94731[] = {listed({add(t_49783->v, Value(0.9)), TX(4683), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t94730, NM(2), SITE(60968), t94731, uint32_t(1)); }); });
(void)(t_49783->v = add(t_49783->v, Value(2.2)));
}
}
(void)({ const double t94732 = Jmax(num(t_49783->v), 8.4); set(P15_49781, NM(101), Value(t94732), SITE(60969)); t94732; });
return P15_49781;
}
// function 191495
Value w6801(const Call& c) { (void)c;   const Value o_49946 = c.fn->held_()[0];  Value q3_49947 = c[0]; 
return Value(({ Value t95114 = get(get(q3_49947, NM(425), SITE(61247)), NM(91), SITE(61248)); equal(t95114, get(get(o_49946, NM(425), SITE(61249)), NM(91), SITE(61250))); }));
}
// at 490
Value w6985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50483 = c[0]; Value v_50484 = c[1]; Value span7_50485 = c[2]; Value dec_50486 = c[3]; Value t97978 = c[4]; if (t97978.undef()) t97978 = ({ const Value t97979 = global(NM(218), SITE(64417)); invoke(t97979, NM(219), SITE(64418), nullptr, uint32_t(0)); }); Value now4_50487 = t97978; 
double unit5_50488 = Jpow(10.0, (-num(dec_50486)));
Value o_50489 = element(get(self, NM(302), SITE(64419)), k_50483);
if (((!truthy(o_50489) || ((num(now4_50487) - num(get(o_50489, NM(174), SITE(64420)))) > 400.0)) || less(now4_50487, get(o_50489, NM(174), SITE(64421)), 0))) {
(void)(o_50489 = ({ Value t97983 = get(self, NM(302), SITE(64423)); ({ const Value t97982 = made(SHAPE(1259), {v_50484, Value(0.0), Value(0.0), v_50484, now4_50487, Value(num(({ const Value t97980 = v_50484; ({ const Value t97981[] = {dec_50486}; invoke(t97980, NM(437), SITE(64422), t97981, uint32_t(1)); }); }))), Value(0.0)}); put(t97983, k_50483, t97982); t97982; }); }));
}
double dt_50490 = ((num(now4_50487) - num(get(o_50489, NM(174), SITE(64424)))) / 1000.0);
if ((dt_50490 > 0.0)) {
{
double step5_50492 = (num(v_50484) - num(get(o_50489, NM(1750), SITE(64425))));
(void)({ const Value t97984 = o_50489; const Value t97986 = get(t97984, NM(550), SITE(64426)); const Value t97987 = add(t97986, Value(({ double t97988 = ((step5_50492 / dt_50490) - num(get(o_50489, NM(550), SITE(64427)))); (t97988 * f6986(Value(2.2), dt_50490)); }))); set(t97984, NM(550), t97987, SITE(64428)); t97987; });
(void)({ const Value t97989 = o_50489; const Value t97991 = get(t97989, NM(126), SITE(64429)); const Value t97992 = add(t97991, Value(({ double t97995 = ({ double t97994 = ({ double t97993 = std::fabs((step5_50492 - (num(get(o_50489, NM(550), SITE(64430))) * dt_50490))); Jmin(t97993, (num(span7_50485) * 0.1)); }); (t97994 - num(get(o_50489, NM(126), SITE(64431)))); }); (t97995 * f6986(Value(0.6), dt_50490)); }))); set(t97989, NM(126), t97992, SITE(64432)); t97992; });
double real3_50493 = Jmax(0.0, ({ double t97996 = std::fabs(num(get(o_50489, NM(550), SITE(64433)))); (t97996 - ((num(get(o_50489, NM(126), SITE(64434))) * 0.25) / dt_50490)); }));
double go4_50494 = ((Jsign(num(get(o_50489, NM(550), SITE(64435)))) * real3_50493) * dt_50490); double left_50495 = (num(v_50484) - num(get(o_50489, NM(7), SITE(64436))));
if (((go4_50494 * left_50495) > 0.0)) {
(void)({ const Value t97997 = o_50489; const Value t97999 = get(t97997, NM(7), SITE(64437)); const Value t98000 = add(t97999, Value(((std::fabs(go4_50494) < std::fabs(left_50495)) ? go4_50494 : left_50495))); set(t97997, NM(7), t98000, SITE(64438)); t98000; });
}
(void)({ const Value t98001 = o_50489; const Value t98003 = get(t98001, NM(7), SITE(64439)); const Value t98004 = add(t98003, Value(({ double t98006 = (num(v_50484) - num(get(o_50489, NM(7), SITE(64440)))); (t98006 * f6986(({ Value t98005 = get(self, NM(2689), SITE(64441)); add(t98005, Value(((num(get(self, NM(2690), SITE(64442))) * real3_50493) / num(span7_50485)))); }), dt_50490)); }))); set(t98001, NM(7), t98004, SITE(64443)); t98004; });
(void)({ const Value t98007 = v_50484; set(o_50489, NM(1750), t98007, SITE(64444)); t98007; });
(void)({ const Value t98008 = now4_50487; set(o_50489, NM(174), t98008, SITE(64445)); t98008; });
}
}
if ((less(now4_50487, get(o_50489, NM(113), SITE(64446)), 3) && ({ double t98010 = std::fabs(({ Value t98009 = get(o_50489, NM(7), SITE(64447)); (num(t98009) - num(get(o_50489, NM(610), SITE(64448)))); })); (t98010 > Jmax((unit5_50488 * 0.7), (num(get(o_50489, NM(126), SITE(64449))) * 0.8))); }))) {
{
(void)({ Value t98014 = o_50489; ({ const double t98013 = num(({ const Value t98011 = get(o_50489, NM(7), SITE(64450)); ({ const Value t98012[] = {dec_50486}; invoke(t98011, NM(437), SITE(64451), t98012, uint32_t(1)); }); })); set(t98014, NM(610), Value(t98013), SITE(64452)); t98013; }); });
(void)({ Value t98016 = o_50489; ({ const Value t98015 = add(now4_50487, get(self, NM(597), SITE(64453))); set(t98016, NM(113), t98015, SITE(64454)); t98015; }); });
}
}
return get(o_50489, NM(610), SITE(64455));
}
// function 763
Value w7031(const Call& c) { Globals& G = *now_; (void)c;   const Value shot2_50628 = c.fn->held_()[0]; const Value t_50622 = c.fn->held_()[1]; const Value calm2_50623 = c.fn->held_()[2];  Value c2_50632 = c[0]; Value i_50633 = c[1]; 
return (truthy(({ const Value t98319 = shot2_50628; !truthy(t98319) ? t98319 : Value(!truthy(i_50633)); })) ? ({ const Value t98317[] = {t_50622}; call(G.nitrous_84, undefined, t98317, uint32_t(1)); }) : ({ const Value t98318[] = {c2_50632, t_50622, calm2_50623}; call(G.value_106, undefined, t98318, uint32_t(3)); }));
}
// function 792
Value w7035(const Call& c) { (void)c;   const Value but_50653 = c.fn->held_()[0];  Value c2_50655 = c[0]; 
return Value(!truthy(({ Value t98354; t98354 = ({ const Value t98355 = but_50653; if (t98355.none()) goto L98353; ({ const Value t98356[] = {element(c2_50655, 0.0)}; invoke(t98355, NM(443), SITE(64760), t98356, uint32_t(1)); }); }); L98353: t98354; })));
}
// function 1121
Value w7097(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_50889 = num(c.fn->held_()[0]); const double foot8_50893 = num(c.fn->held_()[1]); const Value b_50909 = c.fn->held_()[2]; const double fs_50892 = num(c.fn->held_()[3]); const double over25_50894 = num(c.fn->held_()[4]); const Value cw_50888 = c.fn->held_()[5]; const Value row9_50887 = c.fn->held_()[6]; const Value h4_50885 = c.fn->held_()[7]; const double L5_50886 = num(c.fn->held_()[8]); const Value w_50884 = c.fn->held_()[9]; const double y02_50890 = num(c.fn->held_()[10]);  Value c2_50910 = c[0]; Value i_50911 = c[1]; 
const Value t98892 = listOf(f7092(i_50911, row9_50887, cw_50888, h4_50885, ch2_50889, L5_50886, w_50884, y02_50890)); Value px3_50912 = element(t98892, 0.0); Value py2_50913 = element(t98892, 1.0); double y_50914 = (num(add(py2_50913, Value(ch2_50889))) - foot8_50893);
(void)({ const Value t98893[] = {b_50909, element(c2_50910, 1.0), px3_50912, Value(((y_50914 - (fs_50892 * 0.82)) - over25_50894)), Value(13.0)}; call(G.label_60, undefined, t98893, uint32_t(5)); });
(void)({ const Value t98895 = ({ const Value t98894[] = {Value(12.0)}; call(G.F_31, undefined, t98894, uint32_t(1)); }); set(b_50909, NM(26), t98895, SITE(65264)); t98895; });
(void)({ const Value t98896 = get(G.C_30, NM(215), SITE(65265)); set(b_50909, NM(27), t98896, SITE(65266)); t98896; });
(void)({ const Value t98897 = TX(9); set(b_50909, NM(31), t98897, SITE(65267)); t98897; });
(void)({ const Value t98898 = b_50909; ({ const Value t98899[] = {element(c2_50910, 2.0), Value((num(add(px3_50912, cw_50888)) - 2.0)), Value((y_50914 - 6.0))}; invoke(t98898, NM(33), SITE(65268), t98899, uint32_t(3)); }); });
(void)({ const Value t98900 = TX(13); set(b_50909, NM(31), t98900, SITE(65269)); t98900; });
(void)({ const Value t98901 = get(G.C_30, NM(49), SITE(65270)); set(b_50909, NM(27), t98901, SITE(65271)); t98901; });
(void)({ const Value t98902 = b_50909; ({ const Value t98903[] = {px3_50912, Value(y_50914), cw_50888, Value(2.0)}; invoke(t98902, NM(46), SITE(65272), t98903, uint32_t(4)); }); });
{ double k_50915 = 0.0;
for (; (k_50915 <= 10.0); (k_50915 = (k_50915 + 1.0))) {
{
(void)({ const Value t98905 = (truthy(Jmod(k_50915, 5.0)) ? TX(5436) : TX(2924)); set(b_50909, NM(27), t98905, SITE(65273)); t98905; });
(void)({ const Value t98906 = b_50909; ({ const Value t98907[] = {add(px3_50912, Value((({ double t98908 = (num(cw_50888) - 1.0); (t98908 * k_50915); }) / 10.0))), Value((y_50914 + 2.0)), Value(1.0), Value((truthy(Jmod(k_50915, 5.0)) ? 2.0 : 4.0))}; invoke(t98906, NM(46), SITE(65274), t98907, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 1771
Value w7178(const Call& c) { (void)c;   const Value p_51365 = c.fn->held_()[0];  Value n3_51369 = c[0]; Value i_51370 = c[1]; 
double x_51371 = ((-99.0) + (num(i_51370) * 66.0));
(void)({ const Value t99863 = p_51365; ({ const Value t99864[] = {Value((x_51371 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(676), TX(5618)}; invoke(t99863, NM(476), SITE(65992), t99864, uint32_t(7)); }); });
(void)({ const Value t99865 = p_51365; ({ const Value t99866[] = {n3_51369, Value(x_51371), Value(66.0), Value(7.0), TX(5625), made(SHAPE(1309), {Value(5.6), Value(44.0)})}; invoke(t99865, NM(440), SITE(65993), t99866, uint32_t(6)); }); });
{ double k_51372 = 0.0;
for (; (k_51372 <= 5.0); (k_51372 = (k_51372 + 1.0))) {
(void)({ const Value t99868 = p_51365; ({ const Value t99869[] = {((less(i_51370, Value(3.0), 0) && (k_51372 > 3.0)) ? TX(5620) : TX(5621)), Value(1.3), Value(((x_51371 - 20.0) + (k_51372 * 8.0))), Value(81.0), Value(((x_51371 - 20.0) + (k_51372 * 8.0))), Value((truthy(Jmod(k_51372, 5.0)) ? 77.5 : 75.0))}; invoke(t99868, NM(49), SITE(65994), t99869, uint32_t(6)); }); });
} }
return undefined;
}
// back 2401
Value w7222(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_51681 = c[0]; Value S44_51682 = c[1]; Value D11_51683 = c[2]; 
Value W9_51684 = TX(5832); Value st6_51685 = made(SHAPE(1269), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t100751 = p_51681; ({ const Value t100752[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t100753 = p_51681; ({ const Value t100754[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5833), TX(5697), TX(5776)}; invoke(t100753, NM(335), SITE(66506), t100754, uint32_t(7)); }); }), TX(5540), Value(1.4)}; invoke(t100751, NM(581), SITE(66507), t100752, uint32_t(5)); }); });
(void)({ const Value t100755 = p_51681; ({ const Value t100756[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5752), TX(5513), Value(1.2)}; invoke(t100755, NM(581), SITE(66508), t100756, uint32_t(5)); }); });
(void)({ const Value t100757[] = {p_51681, Value((-26.0)), Value(0.0), Value(60.0), f7148(D11_51683, TOP17_51190, bodyOf3_51180), made(SHAPE(1322), {Value((-128.0)), Value(128.0), Value(8.4), st6_51685, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51198, undefined, t100757, uint32_t(6)); });
(void)({ const Value t100758 = p_51681; ({ const Value t100759[] = {get(U2_51179, NM(126), SITE(66509)), Value((-26.0)), Value(20.0), Value(6.8), W9_51684}; invoke(t100758, NM(440), SITE(66510), t100759, uint32_t(5)); }); });
(void)({ const Value t100760 = p_51681; ({ const Value t100761[] = {S44_51682, Value(56.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51684, W9_51684, W9_51684}), TX(5834)})}; invoke(t100760, NM(2732), SITE(66511), t100761, uint32_t(3)); }); });
(void)({ const Value t100762 = p_51681; ({ const Value t100763[] = {S44_51682, get(S44_51682, NM(24), SITE(66512)), get(S44_51682, NM(130), SITE(66513)), Value(57.0), Value(3.0), TX(5835)}; invoke(t100762, NM(1112), SITE(66514), t100763, uint32_t(6)); }); });
(void)({ const Value t100764 = p_51681; ({ const Value t100765[] = {S44_51682, Value(39.0), Value(12.0), W9_51684, made(SHAPE(1296), {st6_51685, TX(5836)})}; invoke(t100764, NM(2733), SITE(66515), t100765, uint32_t(5)); }); });
(void)({ const Value t100766 = p_51681; ({ const Value t100767[] = {add(add(TX(5530), get(S44_51682, NM(2734), SITE(66516))), TX(2828)), Value(104.0), Value(26.0), Value(6.6), W9_51684, made(SHAPE(1299), {Value(46.0)})}; invoke(t100766, NM(440), SITE(66517), t100767, uint32_t(6)); }); });
for (Walk t100768(get(self, NM(1253), SITE(66518))); t100768.next();) { const Value t100769 = listOf(t100768.now()); Value X_51686 = element(t100769, 0.0); Value y_51687 = element(t100769, 1.0); Value a2_51688 = element(t100769, 2.0); Value b_51689 = element(t100769, 3.0); Value n3_51690 = element(t100769, 4.0);
{
{ double k_51691 = 0.0;
for (; (k_51691 <= 4.0); (k_51691 = (k_51691 + 1.0))) {
{
Value w_51692 = ({ const Value t100771[] = {Value((20.0 + (k_51691 * 22.5)))}; call(clk2_51168, undefined, t100771, uint32_t(1)); }); double c2_51693 = std::cos(num(w_51692)); double s2_51694 = std::sin(num(w_51692)); bool hot3_51695 = (equal(n3_51690, TX(5487)) ? (k_51691 == 4.0) : (k_51691 == 0.0));
(void)({ const Value t100772 = p_51681; ({ const Value t100773[] = {(hot3_51695 ? TX(5834) : W9_51684), Value((truthy(Jmod(k_51691, 2.0)) ? 1.1 : 2.2)), Value(((num(X_51686) - 12.0) + (c2_51693 * 38.0))), add(y_51687, Value((s2_51694 * 38.0))), Value(((num(X_51686) - 12.0) + (c2_51693 * 31.0))), add(y_51687, Value((s2_51694 * 31.0)))}; invoke(t100772, NM(49), SITE(66519), t100773, uint32_t(6)); }); });
}
} }
(void)({ const Value t100774 = p_51681; ({ const Value t100775[] = {(equal(n3_51690, TX(5487)) ? b_51689 : b_51689), add(X_51686, Value(8.0)), Value((num(y_51687) - 42.0)), Value(7.0), W9_51684, st6_51685}; invoke(t100774, NM(2731), SITE(66520), t100775, uint32_t(6)); }); });
(void)({ const Value t100776 = p_51681; ({ const Value t100777[] = {a2_51688, add(X_51686, Value(26.0)), add(y_51687, Value(24.0)), Value(7.0), W9_51684, st6_51685}; invoke(t100776, NM(2731), SITE(66521), t100777, uint32_t(6)); }); });
(void)({ const Value t100778 = p_51681; ({ const Value t100779[] = {n3_51690, Value((num(X_51686) - 6.0)), add(y_51687, Value(34.0)), Value(6.0), TX(5837), made(SHAPE(1299), {Value(34.0)})}; invoke(t100778, NM(440), SITE(66522), t100779, uint32_t(6)); }); });
}
}
(void)({ const Value t100780 = p_51681; ({ const Value t100781[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5838), TX(5540), Value(0.8)}; invoke(t100780, NM(476), SITE(66523), t100781, uint32_t(8)); }); });
return undefined;
}
// function 2746
Value w7251(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51894 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_51899 = c.fn->held_()[3]; const Value hub2_51900 = c.fn->held_()[4];  Value f3_51901 = c[0]; Value i_51902 = c[1]; 
const Value t101309 = listOf(element(get(self, NM(1253), SITE(66833)), i_51902)); Value x_51903 = element(t101309, 0.0); Value y_51904 = element(t101309, 1.0); double r4_51905 = (less(i_51902, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t101310 = p_51894; ({ const Value t101311[] = {x_51903, add(y_51904, Value(6.0)), ({ const Value t101312[] = {Value(((-60.0) + (120.0 * num(({ const Value t101313[] = {f3_51901, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t101313, uint32_t(3)); })))))}; call(clk2_51168, undefined, t101312, uint32_t(1)); }), TX(5562), Value(r4_51905), Value(2.0), N8_51899, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t101310, NM(1512), SITE(66834), t101311, uint32_t(9)); }); });
(void)({ const Value t101314 = p_51894; ({ const Value t101315[] = {x_51903, add(y_51904, Value(6.0)), Value(3.0), hub2_51900}; invoke(t101314, NM(349), SITE(66835), t101315, uint32_t(4)); }); });
return undefined;
}
// live 2854
Value w7258(const Call& c) { (void)c; Value self = c.self;  const Value water5_51173 = c.fn->held_()[0]; const Value fuel2_51174 = c.fn->held_()[1]; const Value oilP2_51171 = c.fn->held_()[2]; const Value volt2_51176 = c.fn->held_()[3]; const Value clk2_51168 = c.fn->held_()[4]; const Value clamp64_51170 = c.fn->held_()[5]; const Value press3_51175 = c.fn->held_()[6]; const Value SANS3_51182 = c.fn->held_()[7]; const Value SOFT11_51186 = c.fn->held_()[8]; const Value TOP17_51190 = c.fn->held_()[9]; const Value bodyOf3_51180 = c.fn->held_()[10]; const Value U2_51179 = c.fn->held_()[11];  Value p_51967 = c[0]; Value S44_51968 = c[1]; Value D11_51969 = c[2]; Value v_51970 = c[3]; 
Value t_51971 = get(v_51970, NM(174), SITE(66916)); Value N8_51972 = TX(5952); Value hub2_51973 = TX(5564);
(void)({ const Value t101451 = listed({listed({({ const Value t101447[] = {t_51971}; call(water5_51173, undefined, t101447, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t101448[] = {t_51971, D11_51969}; call(fuel2_51174, undefined, t101448, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t101449[] = {t_51971}; call(oilP2_51171, undefined, t101449, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t101450[] = {t_51971}; call(volt2_51176, undefined, t101450, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t101452[] = {Value(function(w7259, "", 1, {clk2_51168, clamp64_51170, p_51967, N8_51972, self}, 2))}; invoke(t101451, NM(21), SITE(66917), t101452, uint32_t(1)); }); });
for (Walk t101453(get(self, NM(1253), SITE(66918))); t101453.next();) { const Value t101454 = listOf(t101453.now()); Value X_51981 = element(t101454, 0.0); Value y_51982 = element(t101454, 1.0);
{
(void)({ const Value t101455 = p_51967; ({ const Value t101456[] = {X_51981, y_51982, Value(6.0), hub2_51973}; invoke(t101455, NM(349), SITE(66919), t101456, uint32_t(4)); }); });
(void)({ const Value t101457 = p_51967; ({ const Value t101458[] = {X_51981, y_51982, Value(6.0), Value(0.7), TX(5953)}; invoke(t101457, NM(48), SITE(66920), t101458, uint32_t(5)); }); });
}
}
Value b_51974 = ({ const Value t101459[] = {({ const Value t101460[] = {t_51971, D11_51969}; call(press3_51175, undefined, t101460, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp64_51170, undefined, t101459, uint32_t(3)); });
{ double k_51983 = 0.0;
for (; (k_51983 < 8.0); (k_51983 = (k_51983 + 1.0))) {
{
Value w_51984 = ({ const Value t101462[] = {Value((210.0 - (7.6 * k_51983)))}; call(clk2_51168, undefined, t101462, uint32_t(1)); }); double c2_51985 = std::cos(num(w_51984)); double s2_51986 = std::sin(num(w_51984));
(void)({ const Value t101463 = p_51967; ({ const Value t101464[] = {(({ double t101465 = (num(b_51974) * 8.0); (t101465 > (k_51983 + 0.5)); }) ? TX(5553) : TX(5697)), Value(3.0), Value((58.0 + (c2_51985 * 48.5))), Value((2.0 + (s2_51986 * 48.5))), Value((58.0 + (c2_51985 * 44.5))), Value((2.0 + (s2_51986 * 44.5)))}; invoke(t101463, NM(49), SITE(66921), t101464, uint32_t(6)); }); });
}
} }
(void)({ const Value t101471 = listed({listed({TX(5829), ({ const Value t101466 = get(v_51970, NM(220), SITE(66922)); !truthy(t101466) ? t101466 : Value(!truthy(get(t_51971, NM(2531), SITE(66923)))); })}), listed({TX(5829), ({ const Value t101469 = ({ const Value t101467 = get(v_51970, NM(220), SITE(66924)); !truthy(t101467) ? t101467 : get(t_51971, NM(2531), SITE(66925)); }); !truthy(t101469) ? t101469 : Value(less(({ const Value t101468 = get(t_51971, NM(2694), SITE(66926)); truthy(t101468) ? t101468 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t101470 = get(v_51970, NM(220), SITE(66927)); !truthy(t101470) ? t101470 : Value(!!truthy(get(t_51971, NM(2695), SITE(66928)))); })}), listed({TX(5829), Value(!!truthy(get(t_51971, NM(1512), SITE(66929))))})}); ({ const Value t101472[] = {Value(function(w7260, "", 2, {p_51967}, 2))}; invoke(t101471, NM(21), SITE(66930), t101472, uint32_t(1)); }); });
(void)f7147(p_51967, get(v_51970, NM(1110), SITE(66931)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ const Value t101473 = p_51967; ({ const Value t101474[] = {get(v_51970, NM(38), SITE(66932)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t101475 = v_51970; ({ const Value t101476[] = {TX(5944), TX(5954)}; invoke(t101475, NM(190), SITE(66933), t101476, uint32_t(2)); }); }), ({ Obj* t101477 = object(2); copyInto(t101477, SANS3_51182); t101477->put(NM(1960), Value(15.0)); Value{t101477}; })}; invoke(t101473, NM(2731), SITE(66934), t101474, uint32_t(6)); }); });
for (Walk t101478(listed({listed({Value((-58.0)), ({ const Value t101480[] = {Value(((-132.0) + (264.0 * num(f7152(v_51970, f7148(D11_51969, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t101480, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101481 = p_51967; ({ const Value t101482[] = {S44_51968, get(v_51970, NM(0), SITE(66935))}; invoke(t101481, NM(1502), SITE(66936), t101482, uint32_t(2)); }); })})})); t101478.next();) { const Value t101479 = listOf(t101478.now()); Value X_51990 = element(t101479, 0.0); Value w_51991 = element(t101479, 1.0);
{
(void)({ const Value t101483 = p_51967; ({ const Value t101484[] = {X_51990, Value(2.0), w_51991, TX(5533), Value(51.0), Value(3.6), N8_51972, Value(0.0)}; invoke(t101483, NM(1512), SITE(66937), t101484, uint32_t(8)); }); });
(void)({ const Value t101485 = p_51967; ({ const Value t101486[] = {X_51990, Value(2.0), Value(10.4), hub2_51973}; invoke(t101485, NM(349), SITE(66938), t101486, uint32_t(4)); }); });
(void)({ const Value t101487 = p_51967; ({ const Value t101488[] = {X_51990, Value(2.0), Value(10.4), Value(0.9), TX(5953)}; invoke(t101487, NM(48), SITE(66939), t101488, uint32_t(5)); }); });
}
}
return undefined;
}
// path 4666
Value w7378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52781 = c[0]; Value t103211 = c[1]; if (t103211.undef()) t103211 = Value(0.0); Value r4_52782 = t103211; 
Value x_52783 = get(self, NM(7), SITE(67975)); double n3_52784 = (num(lengthOf(q2_52781, SITE(67976))) / 2.0);
(void)({ const Value t103212 = x_52783; invoke(t103212, NM(119), SITE(67977), nullptr, uint32_t(0)); });
if (!truthy(r4_52782)) {
{
{ double i_52785 = 0.0;
for (; (i_52785 < n3_52784); (i_52785 = (i_52785 + 1.0))) {
(void)({ const Value t103214 = x_52783; ({ const Value t103215[] = {element(q2_52781, (i_52785 * 2.0)), element(q2_52781, ((i_52785 * 2.0) + 1.0))}; invoke(t103214, NM(276), SITE(67978), t103215, uint32_t(2)); }); });
} }
(void)({ const Value t103216 = x_52783; invoke(t103216, NM(277), SITE(67979), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103217 = x_52783; ({ const Value t103218[] = {Value((num(({ Value t103219 = element(q2_52781, 0.0); add(t103219, element(q2_52781, ((n3_52784 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t103220 = element(q2_52781, 1.0); add(t103220, element(q2_52781, ((n3_52784 * 2.0) - 1.0))); })) / 2.0))}; invoke(t103217, NM(326), SITE(67980), t103218, uint32_t(2)); }); });
{ double i_52786 = 0.0;
for (; (i_52786 < n3_52784); (i_52786 = (i_52786 + 1.0))) {
{
double j_52787 = Jmod((i_52786 + 1.0), n3_52784);
(void)({ const Value t103222 = x_52783; ({ const Value t103223[] = {element(q2_52781, (i_52786 * 2.0)), element(q2_52781, ((i_52786 * 2.0) + 1.0)), Value((num(({ Value t103224 = element(q2_52781, (i_52786 * 2.0)); add(t103224, element(q2_52781, (j_52787 * 2.0))); })) / 2.0)), Value((num(({ Value t103225 = element(q2_52781, ((i_52786 * 2.0) + 1.0)); add(t103225, element(q2_52781, ((j_52787 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t103226 = global(NM(122), SITE(67981)); ({ const Value t103227[] = {r4_52782}; invoke(t103226, NM(785), SITE(67982), t103227, uint32_t(1)); }); })) ? element(r4_52782, i_52786) : r4_52782)}; invoke(t103222, NM(2751), SITE(67983), t103223, uint32_t(5)); }); });
}
} }
(void)({ const Value t103228 = x_52783; invoke(t103228, NM(277), SITE(67984), nullptr, uint32_t(0)); });
return undefined;
}
// back 5104
Value w7445(const Call& c) { Globals& G = *now_; (void)c;     Value p_53103 = c[0]; Value S44_53104 = c[1]; 
Value x_53105 = get(p_53103, NM(7), SITE(68386));
(void)({ const Value t103825 = p_53103; ({ const Value t103826[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t103827 = p_53103; ({ const Value t103828[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5523), TX(6186), TX(5515), TX(5600)}; invoke(t103827, NM(335), SITE(68387), t103828, uint32_t(8)); }); })}; invoke(t103825, NM(476), SITE(68388), t103826, uint32_t(6)); }); });
(void)({ const Value t103829 = p_53103; ({ const Value t103830[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t103831 = p_53103; ({ const Value t103832[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(415), TX(6187), TX(5682)}; invoke(t103831, NM(335), SITE(68389), t103832, uint32_t(7)); }); }), TX(5515)}; invoke(t103829, NM(476), SITE(68390), t103830, uint32_t(7)); }); });
(void)({ const Value t103833 = p_53103; ({ const Value t103834[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t103833, NM(2743), SITE(68391), t103834, uint32_t(4)); }); });
(void)({ const Value t103835 = p_53103; ({ const Value t103836[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t103835, NM(2743), SITE(68392), t103836, uint32_t(4)); }); });
(void)({ const Value t103837 = p_53103; ({ const Value t103838[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t103839 = p_53103; ({ const Value t103840[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t103839, NM(312), SITE(68393), t103840, uint32_t(3)); }); })}; invoke(t103837, NM(349), SITE(68394), t103838, uint32_t(4)); }); });
(void)({ const Value t103841 = p_53103; ({ const Value t103842[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1894)}; invoke(t103841, NM(48), SITE(68395), t103842, uint32_t(5)); }); });
(void)({ const Value t103843 = p_53103; ({ const Value t103844[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5787)}; invoke(t103843, NM(349), SITE(68396), t103844, uint32_t(4)); }); });
(void)({ const Value t103845 = p_53103; ({ const Value t103846[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(6188)}; invoke(t103845, NM(349), SITE(68397), t103846, uint32_t(4)); }); });
(void)({ const Value t103847 = p_53103; ({ const Value t103848[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(6189), ({ const Value t103849 = p_53103; ({ const Value t103850[] = {S44_53104, Value(0.0)}; invoke(t103849, NM(1502), SITE(68398), t103850, uint32_t(2)); }); }), ({ const Value t103851 = p_53103; ({ const Value t103852[] = {S44_53104, get(S44_53104, NM(130), SITE(68399))}; invoke(t103851, NM(1502), SITE(68400), t103852, uint32_t(2)); }); })}; invoke(t103847, NM(48), SITE(68401), t103848, uint32_t(7)); }); });
(void)({ const Value t103853 = p_53103; ({ const Value t103854[] = {S44_53104, Value(62.0), made(SHAPE(1341), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(200), TX(200), TX(6190)}), TX(5687)})}; invoke(t103853, NM(2732), SITE(68402), t103854, uint32_t(3)); }); });
(void)({ const Value t103855 = p_53103; ({ const Value t103856[] = {S44_53104, get(S44_53104, NM(24), SITE(68403)), get(S44_53104, NM(130), SITE(68404)), Value(65.0), Value(5.0), TX(5687)}; invoke(t103855, NM(1112), SITE(68405), t103856, uint32_t(6)); }); });
(void)({ const Value t103857 = p_53103; ({ const Value t103858[] = {S44_53104, Value(41.0), Value(16.5), TX(309), made(SHAPE(1296), {({ Obj* t103859 = object(3); copyInto(t103859, G.BOLD_170); t103859->put(NM(4), Value(0.56)); t103859->put(NM(174), Value(0.19)); Value{t103859}; }), TX(6191)})}; invoke(t103857, NM(2733), SITE(68406), t103858, uint32_t(5)); }); });
(void)({ const Value t103860 = p_53103; ({ const Value t103861[] = {add(TX(5777), get(S44_53104, NM(2734), SITE(68407))), Value(0.0), Value(29.0), Value(8.0), TX(6157), made(SHAPE(1342), {TX(5975), Value(700.0)})}; invoke(t103860, NM(440), SITE(68408), t103861, uint32_t(6)); }); });
(void)({ const Value t103862 = p_53103; ({ const Value t103863[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t103864 = p_53103; ({ const Value t103865[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t103864, NM(1847), SITE(68409), t103865, uint32_t(3)); }); }), TX(5515)}; invoke(t103862, NM(581), SITE(68410), t103863, uint32_t(4)); }); });
(void)({ const Value t103866 = p_53103; ({ const Value t103867[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5523), TX(409)}; invoke(t103866, NM(154), SITE(68411), t103867, uint32_t(7)); }); });
(void)({ const Value t103868 = p_53103; ({ const Value t103869[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5523), TX(409)}; invoke(t103868, NM(154), SITE(68412), t103869, uint32_t(7)); }); });
return undefined;
}
// back 5473
Value w7471(const Call& c) { Globals& G = *now_; (void)c;     Value p_53247 = c[0]; Value S44_53248 = c[1]; 
(void)({ const Value t104409 = p_53247; ({ const Value t104410[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6313), TX(6314), Value(1.4)}; invoke(t104409, NM(581), SITE(68750), t104410, uint32_t(5)); }); });
for (Walk t104411(listed({Value((-1.0)), Value(1.0)})); t104411.next();) { Value m3_53249 = t104411.now();
{
(void)({ const Value t104412 = p_53247; ({ const Value t104413[] = {Value((num(m3_53249) * 84.0)), Value(40.0), Value(50.0), ({ const Value t104414 = p_53247; ({ const Value t104415[] = {Value((num(m3_53249) * 84.0)), Value(40.0), Value(50.0)}; invoke(t104414, NM(312), SITE(68751), t104415, uint32_t(3)); }); })}; invoke(t104412, NM(349), SITE(68752), t104413, uint32_t(4)); }); });
(void)({ const Value t104416 = p_53247; ({ const Value t104417[] = {Value((num(m3_53249) * 84.0)), Value(40.0), Value(46.0), TX(6315)}; invoke(t104416, NM(349), SITE(68753), t104417, uint32_t(4)); }); });
{ double i_53250 = 0.0;
for (; (i_53250 <= 8.0); (i_53250 = (i_53250 + 1.0))) {
{
Value a2_53251 = ({ const Value t104419[] = {Value((less(m3_53249, Value(0.0), 1) ? (28.0 + (i_53250 * 16.5)) : (332.0 - (i_53250 * 16.5))))}; call(G.clk_137, undefined, t104419, uint32_t(1)); }); double c2_53252 = std::cos(num(a2_53251)); double s2_53253 = std::sin(num(a2_53251));
(void)({ const Value t104420 = p_53247; ({ const Value t104421[] = {TX(5976), Value((truthy(Jmod(i_53250, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_53249) * 84.0) + (c2_53252 * 43.0))), Value((40.0 + (s2_53253 * 43.0))), Value(({ double t104422 = (num(m3_53249) * 84.0); (t104422 + (c2_53252 * (truthy(Jmod(i_53250, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_53253 * (truthy(Jmod(i_53250, 2.0)) ? 38.0 : 35.0))))}; invoke(t104420, NM(49), SITE(68754), t104421, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t104423 = p_53247; ({ const Value t104424[] = {TX(650), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_53247, NM(152), SITE(68755)))))), TX(5976)}; invoke(t104423, NM(653), SITE(68756), t104424, uint32_t(5)); }); });
(void)({ const Value t104425 = p_53247; ({ const Value t104426[] = {get(G.U_21, NM(126), SITE(68757)), Value(80.0), Value(69.0), Value(7.0), TX(5976), made(SHAPE(1301), {Value(1.0), Value(17.0)})}; invoke(t104425, NM(39), SITE(68758), t104426, uint32_t(6)); }); });
(void)({ const Value t104427 = p_53247; ({ const Value t104428[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t104429 = p_53247; ({ const Value t104430[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t104429, NM(312), SITE(68759), t104430, uint32_t(3)); }); })}; invoke(t104427, NM(349), SITE(68760), t104428, uint32_t(4)); }); });
(void)({ const Value t104431 = p_53247; ({ const Value t104432[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6316)}; invoke(t104431, NM(349), SITE(68761), t104432, uint32_t(4)); }); });
(void)({ const Value t104433 = p_53247; ({ const Value t104434[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6317), TX(6315)}; invoke(t104433, NM(914), SITE(68762), t104434, uint32_t(5)); }); });
(void)({ const Value t104435 = p_53247; ({ const Value t104436[] = {S44_53248, get(S44_53248, NM(24), SITE(68763)), get(S44_53248, NM(130), SITE(68764)), Value(80.0), Value(6.0), TX(6318)}; invoke(t104435, NM(1112), SITE(68765), t104436, uint32_t(6)); }); });
(void)({ const Value t104437 = p_53247; ({ const Value t104438[] = {S44_53248, Value(83.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6319), TX(6319), TX(6320)})})}; invoke(t104437, NM(2732), SITE(68766), t104438, uint32_t(3)); }); });
(void)({ const Value t104439 = p_53247; ({ const Value t104440[] = {S44_53248, Value(58.0), Value(15.0), TX(6319), made(SHAPE(1296), {({ Obj* t104441 = object(3); copyInto(t104441, G.SANS_166); t104441->put(NM(174), Value(0.16)); t104441->put(NM(2709), Value(0.14)); Value{t104441}; }), TX(5585)})}; invoke(t104439, NM(2733), SITE(68767), t104440, uint32_t(5)); }); });
(void)({ const Value t104442 = p_53247; ({ const Value t104443[] = {add(add(TX(6274), get(S44_53248, NM(2734), SITE(68768))), TX(5425)), Value(0.0), Value(22.0), Value(8.0), TX(6321), made(SHAPE(1220), {Value(1.0)})}; invoke(t104442, NM(440), SITE(68769), t104443, uint32_t(6)); }); });
(void)({ const Value t104444 = p_53247; ({ const Value t104445[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6322), TX(6323)}; invoke(t104444, NM(154), SITE(68770), t104445, uint32_t(7)); }); });
return undefined;
}
// pos 6730
Value w7592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53816 = c[0]; Value r4_53817 = c[1]; 
return listed({({ const Value t106274 = self; ({ const Value t106275[] = {({ const Value t106276[] = {Value((num(r4_53817) / num(get(S44_53816, NM(130), SITE(69953)))))}; call(G.clamp2_136, undefined, t106276, uint32_t(1)); })}; invoke(t106274, NM(477), SITE(69954), t106275, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// mid6 7010
double f7621(double half7_53956, Value edge7_53947, Value sl_53936, Value w_53932, Value sr_53937) { 
return (truthy(edge7_53947) ? (half7_53956 + 2.0) : ({ double t106676 = ((num(add(sl_53936, w_53932)) - num(sr_53937)) / 2.0); (t106676 + (truthy(({ const Value t106675 = sl_53936; !truthy(t106675) ? t106675 : Value(!truthy(sr_53937)); })) ? 4.0 : 0.0)); }));
}
// on 7885
Value w7709(const Call& c) { Globals& G = *now_; (void)c;     Value p_54421 = c[0]; Value v_54422 = c[1]; 
Value I2_54423 = TX(6750);
(void)({ const Value t107619 = p_54421; ({ const Value t107620[] = {TX(650), Value((-7.2)), Value(0.0), Value(1.9), I2_54423}; invoke(t107619, NM(1622), SITE(71256), t107620, uint32_t(5)); }); });
(void)({ const Value t107621[] = {p_54421, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_54422, NM(710), SITE(71257)), I2_54423, TX(6751)}; call(G.bar_214, undefined, t107621, uint32_t(8)); });
(void)({ const Value t107622 = p_54421; ({ const Value t107623[] = {TX(5972), Value(1.2), Value(0.0), Value(1.9), I2_54423}; invoke(t107622, NM(1622), SITE(71258), t107623, uint32_t(5)); }); });
(void)({ const Value t107624[] = {p_54421, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_54422, NM(1592), SITE(71259))) - 40.0) / 90.0)), (less(get(v_54422, NM(1592), SITE(71260)), Value(116.0), 1) ? TX(6752) : I2_54423), TX(6751)}; call(G.bar_214, undefined, t107624, uint32_t(8)); });
return undefined;
}
// function 8642
Value w7803(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_54859 = c[0]; 
return ({ const Value t108738 = self; ({ const Value t108739[] = {TX(6799), t_54859}; invoke(t108738, NM(2817), SITE(72358), t108739, uint32_t(2)); }); });
}
// speedSet 9685
Value w7898(const Call& c) { Globals& G = *now_; (void)c;     Value o_55160 = c[0]; 
for (Keys t109455(G.SPEED2_323); t109455.next();) { Value k_55161 = t109455.now();
if (!looseEqual(element(o_55160, k_55161), null)) {
(void)({ Value t109457 = G.set_325; ({ const double t109456 = num(element(o_55160, k_55161)); put(t109457, k_55161, Value(t109456)); t109456; }); });
}
}
return undefined;
}
// smear 9879
Value w7912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55244 = c[0]; 
return Value((truthy(({ const Value t109725 = get(self, NM(220), SITE(73130)); !truthy(t109725) ? t109725 : ({ const Value t109724[] = {TX(6826)}; call(G.lively_327, undefined, t109724, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(296), SITE(73129)))) * 0.02) * num(k_55244)) : 0.0));
}
// open11 10050
Value w7925(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K2_55388 = c.fn->held_()[0];  Value X_55424 = c[0]; 
return ({ const Value t110068 = self; ({ const Value t110069[] = {K2_55388, X_55424}; invoke(t110068, NM(137), SITE(73426), t110069, uint32_t(2)); }); });
}
// noon 10195
Value w7934(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_344;
}
// function 11138
Value w8043(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_55997 = c.fn->held_()[0];  Value s2_56006 = c[0]; 
(void)({ const Value t110944[] = {K2_55997, Value((-146.0)), Value(38.0), Value((less(s2_56006, Value(0.0), 1) ? 60.0 : (-66.0))), Value((-40.0)), Value(98.0), Value((less(s2_56006, Value(0.0), 1) ? 66.0 : (-60.0))), TX(120)}; call(G.box2_432, undefined, t110944, uint32_t(8)); });
(void)({ const Value t110945[] = {K2_55997, Value((-145.0)), Value(91.0), Value((less(s2_56006, Value(0.0), 1) ? 66.0 : (-67.0))), Value((-41.0)), Value(96.0), Value((less(s2_56006, Value(0.0), 1) ? 67.0 : (-66.0))), G.GOLD2_421}; call(G.box2_432, undefined, t110945, uint32_t(8)); });
return undefined;
}
// function 11201
Value w8050(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56013 = c.fn->held_()[0];  Value s2_56029 = c[0]; 
return ({ const Value t111049[] = {K2_56013, listed({Value(100.0), Value(21.0), Value((num(s2_56029) * 7.0))}), listed({Value(94.0), Value(48.0), Value((num(s2_56029) * 7.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111049, uint32_t(5)); });
}
// nose 13712
Value w8254(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56539 = c[0]; 
(void)f127(P15_56539, 0.0);
(void)({ const Value t113615[] = {P15_56539, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t113615, uint32_t(3)); });
(void)({ const Value t113616 = P15_56539; ({ const Value t113617[] = {({ const Value t113618[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113618, uint32_t(4)); }), TX(119)}; invoke(t113616, NM(129), SITE(74618), t113617, uint32_t(2)); }); });
return undefined;
}
// function 16187
Value w8441(const Call& c) { (void)c;   const Value P15_57020 = c.fn->held_()[0];   
return f132(P15_57020, 124.0, 138.0, 112.0);
}
// front 16880
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57176 = c[0]; 
Value B14_57177 = ({ const Value t117669[] = {G.S3_586, TX(7556)}; call(G.hull_578, undefined, t117669, uint32_t(2)); });
(void)({ const Value t117670 = P15_57176; ({ const Value t117671[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t117670, NM(150), SITE(75995), t117671, uint32_t(3)); }); });
(void)({ const Value t117672 = P15_57176; ({ const Value t117673[] = {({ const Value t117674[] = {TX(7557)}; call(G.m_577, undefined, t117674, uint32_t(1)); }), TX(70)}; invoke(t117672, NM(116), SITE(75996), t117673, uint32_t(2)); }); });
(void)({ const Value t117675 = P15_57176; ({ const Value t117676[] = {B14_57177}; invoke(t117675, NM(116), SITE(75997), t117676, uint32_t(1)); }); });
(void)({ const Value t117677[] = {P15_57176, B14_57177, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round3_581, undefined, t117677, uint32_t(6)); });
(void)({ const Value t117678 = P15_57176; ({ const Value t117679[] = {({ const Value t117680[] = {TX(7558)}; call(G.m_577, undefined, t117680, uint32_t(1)); }), TX(70)}; invoke(t117678, NM(116), SITE(75998), t117679, uint32_t(2)); }); });
(void)({ const Value t117681 = P15_57176; ({ const Value t117682[] = {({ const Value t117683[] = {TX(7559)}; call(G.m_577, undefined, t117683, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117681, NM(127), SITE(75999), t117682, uint32_t(4)); }); });
(void)({ const Value t117684 = P15_57176; ({ const Value t117685[] = {({ const Value t117686[] = {TX(7560)}; call(G.s_576, undefined, t117686, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t117684, NM(117), SITE(76000), t117685, uint32_t(4)); }); });
(void)({ const Value t117687 = P15_57176; ({ const Value t117688[] = {({ const Value t117689[] = {TX(7561)}; call(G.s_576, undefined, t117689, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117687, NM(128), SITE(76001), t117688, uint32_t(4)); }); });
Value K2_57178 = ({ const Value t117690[] = {TX(7562)}; call(G.m_577, undefined, t117690, uint32_t(1)); });
(void)({ const Value t117691 = P15_57176; ({ const Value t117692[] = {K2_57178, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117691, NM(127), SITE(76002), t117692, uint32_t(4)); }); });
(void)({ const Value t117693 = P15_57176; ({ const Value t117694[] = {({ const Value t117695[] = {TX(7563)}; call(G.s_576, undefined, t117695, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t117693, NM(117), SITE(76003), t117694, uint32_t(4)); }); });
(void)({ const Value t117696 = P15_57176; ({ const Value t117697[] = {({ const Value t117698[] = {TX(7564)}; call(G.s_576, undefined, t117698, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t117696, NM(135), SITE(76004), t117697, uint32_t(4)); }); });
(void)({ const Value t117699 = P15_57176; ({ const Value t117700[] = {({ const Value t117701[] = {TX(7565)}; call(G.s_576, undefined, t117701, uint32_t(1)); }), Value(0.5), TX(113), Value(0.5)}; invoke(t117699, NM(128), SITE(76005), t117700, uint32_t(4)); }); });
(void)({ const Value t117702 = P15_57176; ({ const Value t117703[] = {({ const Value t117704[] = {TX(7566)}; call(G.s_576, undefined, t117704, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117702, NM(135), SITE(76006), t117703, uint32_t(4)); }); });
(void)({ const Value t117705 = P15_57176; ({ const Value t117706[] = {({ const Value t117707[] = {TX(7567)}; call(G.s_576, undefined, t117707, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t117705, NM(128), SITE(76007), t117706, uint32_t(4)); }); });
Value L5_57179 = ({ const Value t117708[] = {TX(7568)}; call(G.s_576, undefined, t117708, uint32_t(1)); });
(void)({ const Value t117709 = P15_57176; ({ const Value t117710[] = {L5_57179, TX(70)}; invoke(t117709, NM(129), SITE(76008), t117710, uint32_t(2)); }); });
(void)({ const Value t117711 = P15_57176; ({ const Value t117712[] = {({ const Value t117713[] = {TX(7569)}; call(G.s_576, undefined, t117713, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t117711, NM(129), SITE(76009), t117712, uint32_t(2)); }); });
(void)({ const Value t117714 = P15_57176; ({ const Value t117715[] = {({ const Value t117716[] = {TX(7569)}; call(G.s_576, undefined, t117716, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t117714, NM(135), SITE(76010), t117715, uint32_t(4)); }); });
(void)({ const Value t117717 = P15_57176; ({ const Value t117718[] = {TX(117), ({ const Value t117719[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring_579, undefined, t117719, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t117717, NM(133), SITE(76011), t117718, uint32_t(3)); }); });
(void)({ const Value t117720 = P15_57176; ({ const Value t117721[] = {TX(117), ({ const Value t117722[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring_579, undefined, t117722, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t117720, NM(133), SITE(76012), t117721, uint32_t(3)); }); });
(void)({ const Value t117723 = P15_57176; ({ const Value t117724[] = {TX(7016), ({ const Value t117725[] = {TX(7570)}; call(G.s_576, undefined, t117725, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t117723, NM(133), SITE(76013), t117724, uint32_t(3)); }); });
(void)({ const Value t117726 = P15_57176; ({ const Value t117727[] = {TX(7016), ({ const Value t117728[] = {TX(7571)}; call(G.s_576, undefined, t117728, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t117726, NM(133), SITE(76014), t117727, uint32_t(3)); }); });
(void)({ const Value t117729 = P15_57176; ({ const Value t117730[] = {TX(143), ({ const Value t117731[] = {TX(7572)}; call(G.s_576, undefined, t117731, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t117729, NM(133), SITE(76015), t117730, uint32_t(3)); }); });
(void)({ const Value t117732[] = {P15_57176, B14_57177, Value(32.0), Value(44.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t117732, uint32_t(6)); });
(void)({ const Value t117733 = P15_57176; ({ const Value t117734[] = {({ const Value t117735[] = {TX(7573)}; call(G.m_577, undefined, t117735, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t117733, NM(127), SITE(76016), t117734, uint32_t(4)); }); });
(void)({ const Value t117736 = P15_57176; ({ const Value t117737[] = {({ const Value t117738[] = {TX(7574)}; call(G.s_576, undefined, t117738, uint32_t(1)); }), Value(0.3), TX(113), Value(0.45)}; invoke(t117736, NM(117), SITE(76017), t117737, uint32_t(4)); }); });
Value M7_57180 = ({ const Value t117739[] = {TX(7575)}; call(G.m_577, undefined, t117739, uint32_t(1)); });
(void)({ const Value t117740 = P15_57176; ({ const Value t117741[] = {M7_57180, TX(70)}; invoke(t117740, NM(116), SITE(76018), t117741, uint32_t(2)); }); });
(void)({ const Value t117742 = P15_57176; ({ const Value t117743[] = {M7_57180, Value(0.4), TX(123), Value(0.8)}; invoke(t117742, NM(117), SITE(76019), t117743, uint32_t(4)); }); });
(void)({ const Value t117744 = P15_57176; ({ const Value t117745[] = {({ const Value t117746[] = {TX(7576)}; call(G.s_576, undefined, t117746, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t117744, NM(135), SITE(76020), t117745, uint32_t(4)); }); });
{ double r4_57182 = 0.0;
for (; (r4_57182 < 8.0); (r4_57182 = (r4_57182 + 1.0))) {
{ double q2_57183 = 0.0;
for (; (q2_57183 < 12.0); (q2_57183 = (q2_57183 + 1.0))) {
{
double x_57184 = (40.0 + (q2_57183 * 3.8)); double y_57185 = ({ double t117749 = (20.6 + (r4_57182 * 2.2)); (t117749 + (truthy(double(i32(q2_57183) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_57185 < (28.6 - ((x_57184 - 38.0) * 0.47))) || (y_57185 > (29.4 + ((x_57184 - 38.0) * 0.2)))) || (x_57184 > (83.4 - (Jmax(0.0, (y_57185 - 25.0)) * 0.86)))) || (y_57185 < 21.6))) {
continue;
}
(void)({ const Value t117750 = P15_57176; ({ const Value t117751[] = {glue({TX(89), Value((x_57184 - 1.4)), TX(1), Value((y_57185 + 1.1)), TX(69), Value((x_57184 + 1.4)), TX(1), Value((y_57185 + 1.1)), TX(69), Value((x_57184 + 2.4)), TX(1), Value(y_57185), TX(69), Value((x_57184 + 1.4)), TX(1), Value((y_57185 - 1.1)), TX(69), Value((x_57184 - 1.4)), TX(1), Value((y_57185 - 1.1)), TX(69), Value((x_57184 - 2.4)), TX(1), Value(y_57185), TX(91)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t117750, NM(128), SITE(76021), t117751, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t117752 = P15_57176; ({ const Value t117753[] = {({ const Value t117754[] = {TX(7577)}; call(G.m_577, undefined, t117754, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t117752, NM(116), SITE(76022), t117753, uint32_t(2)); }); });
{ double x_57186 = 2.0;
for (; (x_57186 < 32.0); (void)(x_57186 = (x_57186 + 3.0))) {
(void)({ const Value t117756 = P15_57176; ({ const Value t117757[] = {glue({TX(89), Value(x_57186), TX(7578)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t117756, NM(128), SITE(76023), t117757, uint32_t(4)); }); });
} }
(void)({ const Value t117758 = P15_57176; ({ const Value t117759[] = {({ const Value t117760[] = {TX(7579)}; call(G.s_576, undefined, t117760, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t117758, NM(128), SITE(76024), t117759, uint32_t(4)); }); });
{ double y_57187 = 17.0;
for (; (y_57187 < 24.6); (void)(y_57187 = (y_57187 + 2.2))) {
(void)({ const Value t117762 = P15_57176; ({ const Value t117763[] = {glue({TX(89), Value((-(48.0 - ((y_57187 - 14.0) * 1.5)))), TX(1), Value(y_57187), TX(7337), Value((48.0 - ((y_57187 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t117762, NM(117), SITE(76025), t117763, uint32_t(4)); }); });
} }
{ double x_57188 = 3.0;
for (; (x_57188 < 44.0); (void)(x_57188 = (x_57188 + 4.0))) {
(void)({ const Value t117765 = P15_57176; ({ const Value t117766[] = {glue({TX(89), Value(x_57188), TX(7580), Value(Jmin(24.4, (15.6 + ((46.0 - x_57188) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t117765, NM(128), SITE(76026), t117766, uint32_t(4)); }); });
} }
Value F6_57181 = ({ const Value t117767[] = {TX(7581)}; call(G.s_576, undefined, t117767, uint32_t(1)); });
(void)({ const Value t117768 = P15_57176; ({ const Value t117769[] = {F6_57181}; invoke(t117768, NM(129), SITE(76027), t117769, uint32_t(1)); }); });
(void)({ const Value t117770 = P15_57176; ({ const Value t117771[] = {F6_57181, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.35), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117770, NM(135), SITE(76028), t117771, uint32_t(4)); }); });
(void)({ const Value t117772 = P15_57176; ({ const Value t117773[] = {({ const Value t117774[] = {TX(7582)}; call(G.s_576, undefined, t117774, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117772, NM(128), SITE(76029), t117773, uint32_t(4)); }); });
(void)({ const Value t117775 = P15_57176; ({ const Value t117776[] = {({ const Value t117777[] = {TX(7583)}; call(G.s_576, undefined, t117777, uint32_t(1)); }), Value(0.35), TX(113), Value(0.5)}; invoke(t117775, NM(128), SITE(76030), t117776, uint32_t(4)); }); });
(void)({ const Value t117778 = P15_57176; ({ const Value t117779[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t117778, NM(136), SITE(76031), t117779, uint32_t(4)); }); });
(void)({ const Value t117780 = P15_57176; ({ const Value t117781[] = {({ const Value t117782[] = {TX(7584)}; call(G.m_577, undefined, t117782, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t117780, NM(116), SITE(76032), t117781, uint32_t(2)); }); });
(void)({ const Value t117783 = P15_57176; ({ const Value t117784[] = {({ const Value t117785[] = {TX(7585)}; call(G.s_576, undefined, t117785, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t117783, NM(117), SITE(76033), t117784, uint32_t(4)); }); });
return undefined;
}
// FACE 19795
Value w8575(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121123 = G.face_647; if (!truthy(t121123)) { t121123 = made(SHAPE(1445), {({ const Value t121124[] = {TX(8150)}; construct(global(NM(274), SITE(77297)), t121124, uint32_t(1)); }), ({ const Value t121125[] = {TX(8151)}; construct(global(NM(274), SITE(77298)), t121125, uint32_t(1)); }), ({ const Value t121126[] = {TX(8152)}; construct(global(NM(274), SITE(77299)), t121126, uint32_t(1)); }), ({ const Value t121127[] = {TX(8153)}; construct(global(NM(274), SITE(77300)), t121127, uint32_t(1)); }), ({ const Value t121128[] = {TX(8154)}; construct(global(NM(274), SITE(77301)), t121128, uint32_t(1)); }), ({ const Value t121129[] = {TX(8155)}; construct(global(NM(274), SITE(77302)), t121129, uint32_t(1)); }), ({ const Value t121130[] = {TX(8156)}; construct(global(NM(274), SITE(77303)), t121130, uint32_t(1)); })}); G.face_647 = t121123; } t121123; });
}
// sitting 19995
Value w8581(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57778 = c[0]; 
return f185(({ const Value t121155[] = {S44_57778}; call(G.seatOf_655, undefined, t121155, uint32_t(1)); }));
}
// racer 24051
Value w8687(const Call& c) { Globals& G = *now_; (void)c;     Value i_58066 = c[0]; Value coat3_58067 = c[1]; Value bare6_58068 = c[2]; 
return ({ Obj* t121787 = object(4); t121787->put(NM(284), TX(8173)); t121787->put(NM(283), TX(8174)); t121787->put(NM(297), (truthy(bare6_58068) ? null : TX(438))); copyInto(t121787, ({ const Value t121788[] = {i_58066, coat3_58067}; call(G.dress_726, undefined, t121788, uint32_t(2)); })); Value{t121787}; });
}
// t 25444
Value f8707(Value m3_58140, Value n3_58141, Value o_58142, Value c2_58143, Value q2_58130, Value p_58129, double l_58134) { 
return (truthy(c2_58143) ? listed({Value(({ Value t121884 = element(q2_58130, 0.0); (num(t121884) - num(element(p_58129, 0.0))); })), Value(({ Value t121885 = element(q2_58130, 1.0); (num(t121885) - num(element(p_58129, 1.0))); }))}) : listed({Value((({ double t121888 = ({ Value t121886 = element(o_58142, 0.0); (num(t121886) - num(element(m3_58140, 0.0))); }); (t121888 / ({ double t121887 = f8706(m3_58140, n3_58141); (t121887 + f8706(n3_58141, o_58142)); })); }) * l_58134)), Value((({ double t121891 = ({ Value t121889 = element(o_58142, 1.0); (num(t121889) - num(element(m3_58140, 1.0))); }); (t121891 / ({ double t121890 = f8706(m3_58140, n3_58141); (t121890 + f8706(n3_58141, o_58142)); })); }) * l_58134))}));
}
// front 29621
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59068 = c[0]; 
Value D11_59069 = ({ const Value t128791[] = {G.F23_830}; call(G.sym_803, undefined, t128791, uint32_t(1)); }); Value T6_59070 = (truthy(get(get(P15_59068, NM(171), SITE(80177)), NM(328), SITE(80178))) ? TX(165) : TX(120));
(void)({ const Value t128792 = P15_59068; ({ const Value t128793[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t128792, NM(150), SITE(80179), t128793, uint32_t(3)); }); });
Value W9_59072 = TX(9490);
(void)({ const Value t128794 = P15_59068; ({ const Value t128795[] = {W9_59072, TX(120)}; invoke(t128794, NM(116), SITE(80180), t128795, uint32_t(2)); }); });
(void)({ const Value t128796 = P15_59068; ({ const Value t128797[] = {W9_59072, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128796, NM(127), SITE(80181), t128797, uint32_t(4)); }); });
(void)({ const Value t128798 = P15_59068; ({ const Value t128799[] = {W9_59072, Value(0.4), TX(123), Value(0.7)}; invoke(t128798, NM(117), SITE(80182), t128799, uint32_t(4)); }); });
(void)({ const Value t128800 = P15_59068; ({ const Value t128801[] = {D11_59069, T6_59070}; invoke(t128800, NM(116), SITE(80183), t128801, uint32_t(2)); }); });
(void)f8901(D11_59069, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_59068);
(void)({ const Value t128802 = P15_59068; ({ const Value t128803[] = {TX(9491), TX(120)}; invoke(t128802, NM(129), SITE(80184), t128803, uint32_t(2)); }); });
(void)({ const Value t128804 = P15_59068; ({ const Value t128805[] = {TX(9491), TX(281), Value(0.35)}; invoke(t128804, NM(129), SITE(80185), t128805, uint32_t(3)); }); });
Value S44_59073 = TX(9492);
(void)({ const Value t128806 = P15_59068; ({ const Value t128807[] = {TX(9493), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t128806, NM(129), SITE(80186), t128807, uint32_t(2)); }); });
(void)({ const Value t128808[] = {P15_59068, S44_59073, TX(9494), Value(60.0), Value(92.0)}; call(G.pane3_810, undefined, t128808, uint32_t(5)); });
Value V5_59074 = TX(9495);
(void)({ const Value t128809 = P15_59068; ({ const Value t128810[] = {V5_59074, TX(120)}; invoke(t128809, NM(116), SITE(80187), t128810, uint32_t(2)); }); });
(void)({ const Value t128811 = P15_59068; ({ const Value t128812[] = {V5_59074, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128811, NM(127), SITE(80188), t128812, uint32_t(4)); }); });
(void)({ const Value t128813 = P15_59068; ({ const Value t128814[] = {TX(9496), Value(0.8), TX(70), Value(1.0)}; invoke(t128813, NM(117), SITE(80189), t128814, uint32_t(4)); }); });
(void)({ const Value t128815 = P15_59068; ({ const Value t128816[] = {TX(9497), Value(0.8), TX(70), Value(0.9)}; invoke(t128815, NM(128), SITE(80190), t128816, uint32_t(4)); }); });
for (Walk t128817(listed({Value(16.0), Value(34.0)})); t128817.next();) { Value x_59086 = t128817.now();
(void)({ const Value t128818 = P15_59068; ({ const Value t128819[] = {({ const Value t128820[] = {x_59086, Value((less(x_59086, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t128820, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t128818, NM(129), SITE(80191), t128819, uint32_t(3)); }); });
}
Value N8_59075 = TX(9498);
(void)({ const Value t128821 = P15_59068; ({ const Value t128822[] = {N8_59075, TX(120)}; invoke(t128821, NM(116), SITE(80192), t128822, uint32_t(2)); }); });
(void)({ const Value t128823 = P15_59068; ({ const Value t128824[] = {N8_59075, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128823, NM(127), SITE(80193), t128824, uint32_t(4)); }); });
(void)({ const Value t128825 = P15_59068; ({ const Value t128826[] = {TX(9499), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t128825, NM(116), SITE(80194), t128826, uint32_t(2)); }); });
for (Walk t128827(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t128827.next();) { const Value t128828 = listOf(t128827.now()); Value x_59087 = element(t128828, 0.0); Value y_59088 = element(t128828, 1.0); Value u_59089 = element(t128828, 2.0); Value v_59090 = element(t128828, 3.0); Value n3_59091 = element(t128828, 4.0);
{ double i_59092 = 0.0;
for (; less(Value(i_59092), n3_59091, 0); (i_59092 = (i_59092 + 1.0))) {
{
double q2_59093 = (i_59092 / num(n3_59091)); double z_59094 = ((i_59092 + 0.62) / num(n3_59091));
(void)({ const Value t128830 = P15_59068; ({ const Value t128831[] = {glue({TX(89), add(x_59087, Value(((num(u_59089) - num(x_59087)) * q2_59093))), TX(1), add(y_59088, Value(((num(v_59090) - num(y_59088)) * q2_59093))), TX(69), add(x_59087, Value(((num(u_59089) - num(x_59087)) * z_59094))), TX(1), add(y_59088, Value(((num(v_59090) - num(y_59088)) * z_59094)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t128830, NM(128), SITE(80195), t128831, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t128832 = P15_59068; ({ const Value t128833[] = {TX(9500), Value(0.5), TX(70), Value(0.35)}; invoke(t128832, NM(128), SITE(80196), t128833, uint32_t(4)); }); });
(void)f8901(TX(9501), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_59068);
(void)({ const Value t128834 = P15_59068; ({ const Value t128835[] = {TX(9502), TX(70), Value(0.85)}; invoke(t128834, NM(129), SITE(80197), t128835, uint32_t(3)); }); });
Value L5_59076 = TX(9503);
(void)({ const Value t128836 = P15_59068; ({ const Value t128837[] = {L5_59076, TX(70)}; invoke(t128836, NM(129), SITE(80198), t128837, uint32_t(2)); }); });
(void)({ const Value t128838 = P15_59068; ({ const Value t128839[] = {TX(9504), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t128838, NM(129), SITE(80199), t128839, uint32_t(2)); }); });
(void)({ const Value t128840 = P15_59068; ({ const Value t128841[] = {TX(9504), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.14)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t128840, NM(135), SITE(80200), t128841, uint32_t(4)); }); });
for (Walk t128842(listed({Value(73.0), Value(88.4)})); t128842.next();) { Value x_59095 = t128842.now();
{
(void)({ const Value t128843 = P15_59068; ({ const Value t128844[] = {({ const Value t128845[] = {x_59095, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_805, undefined, t128845, uint32_t(4)); }), TX(129)}; invoke(t128843, NM(129), SITE(80201), t128844, uint32_t(2)); }); });
(void)({ const Value t128846 = P15_59068; ({ const Value t128847[] = {TX(117), ({ const Value t128848[] = {x_59095, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_805, undefined, t128848, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t128846, NM(133), SITE(80202), t128847, uint32_t(3)); }); });
(void)({ const Value t128849 = P15_59068; ({ const Value t128850[] = {glue({TX(89), Value((num(x_59095) - 3.0)), TX(1), Value(31.2), TX(9505), x_59095, TX(9506), add(x_59095, Value(3.0)), TX(9507)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128849, NM(128), SITE(80203), t128850, uint32_t(4)); }); });
}
}
(void)({ const Value t128851 = P15_59068; ({ const Value t128852[] = {TX(143), ({ const Value t128853[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_805, undefined, t128853, uint32_t(4)); })}; invoke(t128851, NM(133), SITE(80204), t128852, uint32_t(2)); }); });
(void)({ const Value t128854 = P15_59068; ({ const Value t128855[] = {L5_59076, Value(0.4), TX(70), Value(0.8)}; invoke(t128854, NM(128), SITE(80205), t128855, uint32_t(4)); }); });
for (Walk t128856(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t128856.next();) { const Value t128857 = listOf(t128856.now()); Value x_59096 = element(t128857, 0.0); Value y_59097 = element(t128857, 1.0);
(void)({ const Value t128858 = P15_59068; ({ const Value t128859[] = {({ const Value t128860[] = {x_59096, y_59097, Value(0.7)}; call(G.ell_805, undefined, t128860, uint32_t(3)); }), TX(152)}; invoke(t128858, NM(129), SITE(80206), t128859, uint32_t(2)); }); });
}
Value M7_59077 = TX(9508);
(void)({ const Value t128861 = P15_59068; ({ const Value t128862[] = {M7_59077, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t128861, NM(116), SITE(80207), t128862, uint32_t(2)); }); });
(void)({ const Value t128863 = P15_59068; ({ const Value t128864[] = {M7_59077, Value(0.4), TX(70), Value(0.8)}; invoke(t128863, NM(117), SITE(80208), t128864, uint32_t(4)); }); });
(void)({ const Value t128865 = P15_59068; ({ const Value t128866[] = {TX(9509), TX(70)}; invoke(t128865, NM(129), SITE(80209), t128866, uint32_t(2)); }); });
for (Walk t128867(listed({Value(11.6), Value(14.0)})); t128867.next();) { Value y_59098 = t128867.now();
(void)({ const Value t128868 = P15_59068; ({ const Value t128869[] = {glue({TX(9510), y_59098, TX(9511), add(y_59098, Value(0.3))}), Value(0.3), TX(129), Value(0.5)}; invoke(t128868, NM(128), SITE(80210), t128869, uint32_t(4)); }); });
}
(void)({ const Value t128870 = P15_59068; ({ const Value t128871[] = {TX(9512), TX(70)}; invoke(t128870, NM(116), SITE(80211), t128871, uint32_t(2)); }); });
(void)({ const Value t128872 = P15_59068; ({ const Value t128873[] = {TX(9513), Value(0.4), TX(129), Value(0.6)}; invoke(t128872, NM(117), SITE(80212), t128873, uint32_t(4)); }); });
(void)({ const Value t128874 = P15_59068; ({ const Value t128875[] = {TX(9514), TX(120)}; invoke(t128874, NM(129), SITE(80213), t128875, uint32_t(2)); }); });
(void)({ const Value t128876 = P15_59068; ({ const Value t128877[] = {TX(9515), TX(281), Value(0.5)}; invoke(t128876, NM(129), SITE(80214), t128877, uint32_t(3)); }); });
Value G22_59078 = TX(9516);
(void)({ const Value t128878 = P15_59068; ({ const Value t128879[] = {G22_59078, TX(120)}; invoke(t128878, NM(129), SITE(80215), t128879, uint32_t(2)); }); });
(void)({ const Value t128880 = P15_59068; ({ const Value t128881[] = {G22_59078, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t128880, NM(135), SITE(80216), t128881, uint32_t(4)); }); });
(void)({ const Value t128882 = P15_59068; ({ const Value t128883[] = {G22_59078, Value(0.35), TX(123), Value(0.6)}; invoke(t128882, NM(128), SITE(80217), t128883, uint32_t(4)); }); });
return undefined;
}
// draw 35577
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60930 = c[0]; Value L5_60931 = c[1]; Value X_60932 = c[2]; 
const Value t139409 = listOf(({ const Value t139408[] = {P15_60930, L5_60931, X_60932, made(SHAPE(1477), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap_926, undefined, t139408, uint32_t(4)); })); Value x_60933 = element(t139409, 0.0); Value y_60934 = element(t139409, 1.0);
(void)({ const Value t139410[] = {P15_60930, ({ const Value t139411[] = {Value((num(x_60933) * 0.56)), Value(0.0), Value((num(x_60933) * 0.5)), Value((num(y_60934) - 3.0))}; call(G.between_937, undefined, t139411, uint32_t(4)); }), Value(0.0), y_60934, Value(0.08)}; call(G.raise_929, undefined, t139410, uint32_t(5)); });
(void)({ const Value t139412[] = {P15_60930, ({ const Value t139413[] = {Value((num(x_60933) * 0.56)), Value(0.0), Value((num(x_60933) * 0.5)), Value((num(y_60934) - 3.0))}; call(G.two3_935, undefined, t139413, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139412, uint32_t(3)); });
(void)({ const Value t139414[] = {P15_60930, Value((num(x_60933) * 0.34)), Value(14.0)}; call(G.jets_934, undefined, t139414, uint32_t(3)); });
return undefined;
}
// door 36283
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61289 = c[0]; 
Value I2_61290 = TX(11409); Value M7_61291 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t140437 = D11_61289; ({ const Value t140438[] = {I2_61290, M7_61291}; invoke(t140437, NM(127), SITE(84486), t140438, uint32_t(2)); }); });
(void)({ const Value t140439 = D11_61289; ({ const Value t140440[] = {I2_61290, Value(0.6), TX(152), Value(0.85)}; invoke(t140439, NM(48), SITE(84487), t140440, uint32_t(4)); }); });
(void)({ const Value t140441 = D11_61289; ({ const Value t140442[] = {({ const Value t140443 = D11_61289; ({ const Value t140444[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t140443, NM(15), SITE(84488), t140444, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140441, NM(116), SITE(84489), t140442, uint32_t(4)); }); });
(void)({ const Value t140445 = D11_61289; ({ const Value t140446[] = {TX(11410), Value(1.7), TX(116), Value(1.0), Value(3.0)}; invoke(t140445, NM(117), SITE(84490), t140446, uint32_t(5)); }); });
(void)({ const Value t140447 = D11_61289; ({ const Value t140448[] = {TX(11411), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t140447, NM(117), SITE(84491), t140448, uint32_t(5)); }); });
(void)({ const Value t140449[] = {D11_61289, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_955, undefined, t140449, uint32_t(5)); });
(void)({ const Value t140450 = D11_61289; ({ const Value t140451[] = {TX(11412), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t140450, NM(116), SITE(84492), t140451, uint32_t(4)); }); });
(void)({ const Value t140452 = D11_61289; ({ const Value t140453[] = {TX(11413), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t140452, NM(117), SITE(84493), t140453, uint32_t(5)); }); });
{ double i_61292 = 0.0;
for (; (i_61292 < 6.0); (i_61292 = (i_61292 + 1.0))) {
(void)({ const Value t140455 = D11_61289; ({ const Value t140456[] = {listed({listed({Value(4.0), Value((30.0 + (i_61292 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_61292 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t140455, NM(117), SITE(84494), t140456, uint32_t(4)); }); });
} }
(void)({ const Value t140457 = D11_61289; ({ const Value t140458[] = {TX(11414), Value(0.4), TX(152), Value(0.5)}; invoke(t140457, NM(48), SITE(84495), t140458, uint32_t(4)); }); });
return undefined;
}
// kh 37615
Value w9369(const Call& c) { Globals& G = *now_; (void)c;     Value p_61614 = c[0]; 
return ({ const Value t141947[] = {Value((Jround((num(p_61614) * 25.0)) * 100.0)), TX(1)}; call(G.dots_994, undefined, t141947, uint32_t(2)); });
}
// fill 40811
Value w9617(const Call& c) { (void)c;   const Value K2_62710 = c.fn->held_()[0];  Value q2_62751 = c[0]; 
return ({ const Value t144158 = K2_62710; ({ const Value t144159[] = {({ const Value t144160 = K2_62710; ({ const Value t144161[] = {({ const Value t144162 = get(K2_62710, NM(207), SITE(86883)); ({ const Value t144163[] = {q2_62751}; invoke(t144162, NM(193), SITE(86884), t144163, uint32_t(1)); }); }), get(get(K2_62710, NM(207), SITE(86885)), NM(104), SITE(86886)), Value((0.35 * num(get(get(K2_62710, NM(207), SITE(86887)), NM(65), SITE(86888)))))}; invoke(t144160, NM(556), SITE(86889), t144161, uint32_t(3)); }); })}; invoke(t144158, NM(555), SITE(86890), t144159, uint32_t(1)); }); });
}
// over3 41636
Value w9683(const Call& c) { (void)c;     Value first4_63091 = c[0]; 
return Value(function(w9684, "", 9, {first4_63091}, 2));
}
// larkOf 42154
Value w9746(const Call& c) { Globals& G = *now_; (void)c;     Value i_63393 = c[0]; 
return (equal(({ const Value t145700[] = {TX(560), i_63393}; call(G.kindOf2_1303, undefined, t145700, uint32_t(2)); }), TX(561)) ? TX(11668) : (truthy(Jmod(num(({ const Value t145699 = get(i_63393, NM(492), SITE(87847)); truthy(t145699) ? t145699 : Value(0.0); })), 2.0)) ? TX(11669) : TX(11670)));
}
// function 42164
Value w9760(const Call& c) { Globals& G = *now_; (void)c;     Value x_63406 = c[0]; 
return ({ Value t145724 = get(G.PLANE_1305, NM(176), SITE(87862)); add(t145724, ({ const Value t145722 = G.PLANE_1305; ({ const Value t145723[] = {x_63406}; invoke(t145722, NM(1205), SITE(87863), t145723, uint32_t(1)); }); })); });
}
// Y 42887
double f9836(Value b_63783, Value y_63772, Value m3_63773) { 
return (num(y_63772) - (num(b_63783) * num(m3_63773)));
}
// hopbarn 45086
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64842 = c[0]; Value i_64843 = c[1]; Value T6_64844 = c[2]; 
Value P15_64845 = f477(K2_64842, T6_64844, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t149933 = T6_64844; ({ const Value t149934[] = {Value(1.0)}; invoke(t149933, NM(61), SITE(90747), t149934, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t149935 = P15_64845; ({ const Value t149936[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_1161, Value(0.0)}; invoke(t149935, NM(282), SITE(90748), t149936, uint32_t(8)); }); });
(void)({ const Value t149937 = P15_64845; ({ const Value t149938[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t149937, NM(476), SITE(90749), t149938, uint32_t(5)); }); });
(void)({ const Value t149939 = P15_64845; ({ const Value t149940[] = {({ const Value t149941 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t149942[] = {Value(function(w9980, "", 1, {}, 2))}; invoke(t149941, NM(16), SITE(90750), t149942, uint32_t(1)); }); }), get(P15_64845, NM(190), SITE(90751)), Value(0.6)}; invoke(t149939, NM(210), SITE(90752), t149940, uint32_t(3)); }); });
(void)({ const Value t149943 = P15_64845; ({ const Value t149944[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t149945 = P15_64845; ({ const Value t149946[] = {G.TILE_1161}; invoke(t149945, NM(565), SITE(90753), t149946, uint32_t(1)); }); })}; invoke(t149943, NM(562), SITE(90754), t149944, uint32_t(2)); }); });
(void)({ const Value t149947 = P15_64845; ({ const Value t149948[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t149947, NM(476), SITE(90755), t149948, uint32_t(5)); }); });
(void)({ const Value t149949 = P15_64845; ({ const Value t149950[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_64843, NM(492), SITE(90756))}; invoke(t149949, NM(569), SITE(90757), t149950, uint32_t(9)); }); });
(void)({ const Value t149951 = P15_64845; ({ const Value t149952[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_1161}; invoke(t149951, NM(568), SITE(90758), t149952, uint32_t(7)); }); });
(void)({ const Value t149953 = P15_64845; ({ const Value t149954[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_64843, NM(492), SITE(90759)), Value(2.0))}; invoke(t149953, NM(569), SITE(90760), t149954, uint32_t(9)); }); });
if ((less(get(get(K2_64842, NM(207), SITE(90761)), NM(576), SITE(90762)), Value(0.1), 1) && less(get(K2_64842, NM(613), SITE(90763)), Value(0.3), 0))) {
(void)({ const Value t149955 = P15_64845; ({ const Value t149956[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t149955, NM(476), SITE(90764), t149956, uint32_t(6)); }); });
}
(void)({ const Value t149957 = P15_64845; ({ const Value t149958[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t149957, NM(570), SITE(90765), t149958, uint32_t(5)); }); });
(void)({ const Value t149959 = P15_64845; ({ const Value t149960[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t149959, NM(564), SITE(90766), t149960, uint32_t(5)); }); });
return undefined;
}
// function 46289
Value w10091(const Call& c) { (void)c;   const Value k_65642 = c.fn->held_()[0];  Value R6_65646 = c[0]; 
return Value((truthy(element(R6_65646, k_65642)) ? 1.0 : 0.0));
}
// inside4 47273
Value w10154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65844 = c[0]; Value K2_65845 = c[1]; Value a2_65846 = c[2]; Value b_65847 = c[3]; Value w_65848 = c[4]; Value h4_65849 = c[5]; Value i_65850 = c[6]; 

{ double r4_65854 = 0.0;
for (; (r4_65854 < 2.0); (r4_65854 = (r4_65854 + 1.0))) {
{
Value y_65855 = add(b_65847, Value((num(h4_65849) * (0.38 + (0.32 * r4_65854)))));
(void)({ const Value t152499 = P15_65844; ({ const Value t152500[] = {add(a2_65846, Value(0.1)), y_65855, Value((num(w_65848) - 0.2)), Value(0.05), f10155(listed({Value(104.0), Value(92.0), Value(80.0)}), K2_65845), Value(false)}; invoke(t152499, NM(476), SITE(92314), t152500, uint32_t(6)); }); });
{ double e_65856 = 0.0;
for (; ({ double t152502 = e_65856; (t152502 < ((num(w_65848) / 0.26) - 1.0)); }); (e_65856 = (e_65856 + 1.0))) {
if (less(({ const Value t152503[] = {i_65850, Value(r4_65854), Value(e_65856)}; call(G.hash_268, undefined, t152503, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t152504 = P15_65844; ({ const Value t152505[] = {({ Value t152506 = add(a2_65846, Value(0.16)); add(t152506, Value((e_65856 * 0.26))); }), add(y_65855, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t152507[] = {i_65850, Value(e_65856), Value((r4_65854 + 3.0))}; call(G.hash_268, undefined, t152507, uint32_t(3)); }))))), Value((num(h4_65849) * (0.1 + (0.12 * num(({ const Value t152508[] = {i_65850, Value(e_65856), Value((r4_65854 + 5.0))}; call(G.hash_268, undefined, t152508, uint32_t(3)); })))))), f10155(({ Value t152510 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t152510, double(i32((num(({ const Value t152509[] = {i_65850, Value(e_65856), Value((r4_65854 + 7.0))}; call(G.hash_268, undefined, t152509, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K2_65845), Value(false)}; invoke(t152504, NM(476), SITE(92315), t152505, uint32_t(6)); }); });
}
} }
}
} }
Value X_65852 = add(a2_65846, Value((num(w_65848) * (0.3 + (0.4 * num(({ const Value t152511[] = {i_65850, Value(9.0)}; call(G.hash_268, undefined, t152511, uint32_t(2)); })))))));
(void)({ const Value t152512 = P15_65844; ({ const Value t152513[] = {listed({listed({Value((num(X_65852) - 0.27)), b_65847}), listed({Value((num(X_65852) - 0.24)), add(b_65847, Value((num(h4_65849) * 0.42)))}), listed({Value((num(X_65852) - 0.08)), add(b_65847, Value((num(h4_65849) * 0.52)))}), listed({add(X_65852, Value(0.08)), add(b_65847, Value((num(h4_65849) * 0.52)))}), listed({add(X_65852, Value(0.24)), add(b_65847, Value((num(h4_65849) * 0.42)))}), listed({add(X_65852, Value(0.27)), b_65847})}), f10155(listed({Value(214.0), Value(210.0), Value(200.0)}), K2_65845), Value(false)}; invoke(t152512, NM(562), SITE(92316), t152513, uint32_t(3)); }); });
(void)({ const Value t152514 = P15_65844; ({ const Value t152515[] = {X_65852, add(add(b_65847, Value((num(h4_65849) * 0.52))), Value(0.13)), Value(0.13), f10155(listed({Value(176.0), Value(134.0), Value(110.0)}), K2_65845), Value(false)}; invoke(t152514, NM(349), SITE(92317), t152515, uint32_t(5)); }); });
return undefined;
}
// pigeons 47334
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65880 = c[0]; Value q2_65881 = c[1]; Value T6_65882 = c[2]; 
Value P15_65883 = f477(K2_65880, T6_65882, undefined);
(void)({ const Value t152604 = P15_65883; ({ const Value t152605[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t152604, NM(568), SITE(92364), t152605, uint32_t(8)); }); });
(void)({ const Value t152606 = P15_65883; ({ const Value t152607[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_65881, NM(495), SITE(92365))}; invoke(t152606, NM(569), SITE(92366), t152607, uint32_t(9)); }); });
if (!truthy(({ const Value t152608[] = {K2_65880}; call(G.out_1443, undefined, t152608, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152609[] = {K2_65880, q2_65881, Value(3.4), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(1.0), TX(11745)})}; call(G.one5_1445, undefined, t152609, uint32_t(4)); });
const Value t152610 = K2_65880; needObject(t152610); Value c2_65884 = get(t152610, NM(186), SITE(92367));
(void)({ const Value t152611 = c2_65884; invoke(t152611, NM(119), SITE(92368), nullptr, uint32_t(0)); });
{ double e_65885 = 0.0;
for (; (e_65885 < 14.0); (e_65885 = (e_65885 + 1.0))) {
{
double a2_65886 = ({ double t152614 = ({ double t152613 = (num(get(K2_65880, NM(502), SITE(92369))) * 0.7); (t152613 + (e_65885 * 0.19)); }); (t152614 + (0.3 * std::sin((e_65885 * 3.0)))); }); double R6_65887 = (7.0 + (1.6 * std::sin((e_65885 * 2.1))));
(void)({ const Value t152615 = K2_65880; ({ const Value t152616[] = {c2_65884, ({ const Value t152617 = P15_65883; ({ const Value t152618[] = {Value((std::cos(a2_65886) * R6_65887))}; invoke(t152617, NM(477), SITE(92370), t152618, uint32_t(1)); }); }), ({ const Value t152619 = P15_65883; ({ const Value t152620[] = {Value((9.0 + (2.4 * std::sin(((a2_65886 * 1.02) + (e_65885 * 0.1))))))}; invoke(t152619, NM(560), SITE(92371), t152620, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_65883, NM(302), SITE(92372)))))), Value(({ double t152621 = (num(get(K2_65880, NM(502), SITE(92373))) * 35.0); (t152621 + (e_65885 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t152615, NM(1604), SITE(92374), t152616, uint32_t(8)); }); });
}
} }
(void)({ const Value t152622 = get(T6_65882, NM(190), SITE(92375)); set(c2_65884, NM(289), t152622, SITE(92376)); t152622; });
(void)({ const double t152623 = 1.0; set(c2_65884, NM(290), Value(t152623), SITE(92377)); t152623; });
(void)({ const Value t152624 = c2_65884; invoke(t152624, NM(291), SITE(92378), nullptr, uint32_t(0)); });
return undefined;
}
// juniper 48076
Value w10222(const Call& c) { (void)c;     Value set8_66300 = c[0]; Value h4_66301 = c[1]; 
return ({ const Value t153827[] = {Value(5.0), Value(function(w10223, "", 1, {h4_66301}, 2))}; call(set8_66300, undefined, t153827, uint32_t(2)); });
}
// share 49439
Value w10270(const Call& c) { (void)c;     Value o_66449 = c[0]; 
return Value((equal(get(o_66449, NM(152), SITE(93188)), TX(2164)) ? 0.55 : 1.0));
}
// place 53073
Value w10563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67731 = c[0]; 
return Value(({ double t157097 = ({ Value t157096 = ({ const Value t157094 = get(get(self, NM(790), SITE(96211)), NM(4), SITE(96212)); ({ const Value t157095[] = {get(o_67731, NM(103), SITE(96213)), get(o_67731, NM(81), SITE(96214)), get(o_67731, NM(370), SITE(96215))}; invoke(t157094, NM(493), SITE(96216), t157095, uint32_t(3)); }); }); (num(t157096) - G.OURS_289); }); (t157097 / G.LANE_288); }));
}
// slow 53641
Value w10595(const Call& c) { (void)c;     Value q2_68014 = c[0]; 
return Value(equal(get(q2_68014, NM(152), SITE(97193)), TX(2164)));
}
// constructor 53799
Value w10609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68090 = c[0]; 
(void)({ const Value t158245 = T6_68090; set(self, NM(790), t158245, SITE(97424)); t158245; });
(void)({ const Value t158246 = self; invoke(t158246, NM(1390), SITE(97425), nullptr, uint32_t(0)); });
(void)({ const Value t158247 = made(SHAPE(1660), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t158247, SITE(97426)); t158247; });
return self;
}
// fieldwork 54129
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value id_68229 = c[0]; Value now4_68230 = c[1]; 
Value l_68231 = element(G.FIELDS2_1747, id_68229); double q2_68232 = (truthy(({ const Value t158694 = l_68231; !truthy(t158694) ? t158694 : ({ const Value t158692 = l_68231; ({ const Value t158693[] = {Value(function(w10638, "", 1, {now4_68230}, 2))}; invoke(t158692, NM(73), SITE(97905), t158693, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_68233 = ({ const Value t158695 = get(now4_68230, NM(488), SITE(97906)); !t158695.none() ? t158695 : Value(12.0); });
return Value(({ double t158700 = ({ double t158698 = (q2_68232 * num(({ const Value t158696[] = {Value((1.6 - (3.0 * num(({ const Value t158697 = get(now4_68230, NM(65), SITE(97907)); truthy(t158697) ? t158697 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t158696, uint32_t(1)); }))); (t158698 * ((less(h4_68233, Value(5.0), 0) || less(h4_68233, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t158700 * (less(({ const Value t158699 = get(now4_68230, NM(754), SITE(97908)); truthy(t158699) ? t158699 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// h4 56135
Value w10768(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68934 = c.fn->held_()[0];  Value e_68940 = c[0]; 
return ({ const Value t161067 = self; ({ const Value t161068[] = {add(Value(40.0), e_68940), get(k_68934, NM(495), SITE(100692))}; invoke(t161067, NM(140), SITE(100693), t161068, uint32_t(2)); }); });
}
// someLane 56199
double f10793(Value X_69034, Value u_69035, Value w_68973) { Globals& G = *now_; 
const Value t161273 = listOf(f10792(X_69034, w_68973)); Value n3_69036 = element(t161273, 0.0); Value m3_69037 = element(t161273, 1.0); Value q2_69038 = element(t161273, 2.0); double k_69039 = ((num(u_69035) * num(({ Value t161274 = add(n3_69036, m3_69037); add(t161274, Value((0.7 * num(n3_69036)))); }))) - 0.7);
return (((k_69039 < 0.0) || (k_69039 < 1.0)) ? 0.0 : (less(Value(k_69039), n3_69036, 0) ? ({ double t161276 = G.LANE_288; (t161276 * num(({ const Value t161275[] = {Value(k_69039)}; call(G.floor_1820, undefined, t161275, uint32_t(1)); }))); }) : ({ double t161282 = ({ Value t161278 = ({ const Value t161277[] = {q2_69038}; call(G.base_295, undefined, t161277, uint32_t(1)); }); (num(t161278) - G.OURS_289); }); (t161282 + ({ double t161281 = G.LANE_288; (t161281 * num(({ const Value t161279[] = {Value((num(m3_69037) - 1.0)), ({ const Value t161280[] = {Value((k_69039 - num(n3_69036)))}; call(G.floor_1820, undefined, t161280, uint32_t(1)); })}; call(G.min2_1822, undefined, t161279, uint32_t(2)); }))); })); })));
}
Value w10793(const Call& c) { (void)c; const Value w_68973 = c.fn->held_()[0]; return Value(f10793(c[0], c[1], w_68973)); }
// h4 56352
Value w10817(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X0_69193 = c.fn->held_()[0]; Box* e_69196 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_69195 = c.fn->held_()[2]; const Value d_69194 = c.fn->held_()[3];  Value q2_69204 = c[0]; 
return ({ const Value t161527 = self; ({ const Value t161528[] = {add(Value(240.0), q2_69204), ({ const Value t161529[] = {X0_69193}; call(G.round7_1821, undefined, t161529, uint32_t(1)); }), Value(({ double t161531 = ({ double t161530 = (num(e_69196->v) * 4.0); (t161530 + (less(u_69195, Value(0.0), 1) ? 1.0 : 0.0)); }); (t161531 + (less(d_69194, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t161527, NM(140), SITE(100851), t161528, uint32_t(3)); }); });
}
// function 56471
Value w10839(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_69339 = c.fn->held_()[0]; const Value k_69340 = c.fn->held_()[1];   
Value out10_69341 = Value(array()); double S03_69342 = (num(j_69339) * G.CELL6_1813);
Value from4_69343 = null;
{ double s2_69344 = S03_69342;
for (; ({ double t161771 = s2_69344; (t161771 <= ((S03_69342 + G.CELL6_1813) + 0.01)); }); (void)(s2_69344 = (s2_69344 + 0.5))) {
{
bool gone2_69345 = (({ double t161772 = s2_69344; (t161772 < (S03_69342 + G.CELL6_1813)); }) && ({ Value t161777 = ({ const Value t161773[] = {Value(s2_69344), k_69340}; call(G.worn2_1834, undefined, t161773, uint32_t(2)); }); less(t161777, Value((1.0 - num(({ const Value t161774[] = {get(({ const Value t161775 = self; ({ const Value t161776[] = {Value(s2_69344)}; invoke(t161775, NM(256), SITE(100918), t161776, uint32_t(1)); }); }), NM(193), SITE(100919))}; call(G.lost_1835, undefined, t161774, uint32_t(1)); })))), 1); }));
if ((gone2_69345 && equal(from4_69343, null))) {
(void)(from4_69343 = Value(s2_69344));
}
if ((!gone2_69345 && !equal(from4_69343, null))) {
{
(void)({ const Value t161778 = out10_69341; ({ const Value t161779[] = {listed({from4_69343, Value(s2_69344)})}; invoke(t161778, NM(2), SITE(100920), t161779, uint32_t(1)); }); });
(void)(from4_69343 = null);
}
}
}
} }
return out10_69341;
}
// loose 56490
Value w10842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69350 = c[0]; 
Value w_69351 = get(self, NM(4), SITE(100928)); Value k_69352 = ({ const Value t161787 = self; ({ const Value t161788[] = {s2_69350}; invoke(t161787, NM(256), SITE(100929), t161788, uint32_t(1)); }); }); Value R6_69353 = ({ const Value t161789 = w_69351; ({ const Value t161790[] = {s2_69350}; invoke(t161789, NM(690), SITE(100930), t161790, uint32_t(1)); }); }); Value g_69354 = (equal(Value(kindOf(get(R6_69353, NM(640), SITE(100934)))), TX(543)) ? ({ const Value t161791 = R6_69353; ({ const Value t161792[] = {Value(Jmod(num(get(w_69351, NM(629), SITE(100931))), 365.0))}; invoke(t161791, NM(640), SITE(100932), t161792, uint32_t(1)); }); }) : get(R6_69353, NM(640), SITE(100933))); Value S44_69355 = ({ const Value t161793[] = {get(w_69351, NM(104), SITE(100935)), R6_69353}; call(G.soilOf_312, undefined, t161793, uint32_t(2)); }); Value G22_69356 = (truthy(({ const Value t161794 = global(NM(122), SITE(100936)); ({ const Value t161795[] = {g_69354}; invoke(t161794, NM(785), SITE(100937), t161795, uint32_t(1)); }); })) ? g_69354 : S44_69355); Value t_69357 = get(k_69352, NM(168), SITE(100938)); Value m3_69358 = ({ const Value t161796 = S44_69355; ({ const Value t161797[] = {Value(function(w10843, "", 2, {G22_69356}, 2))}; invoke(t161796, NM(16), SITE(100939), t161797, uint32_t(1)); }); }); double g3_69359 = (num(({ Value t161799 = ({ Value t161798 = element(m3_69358, 0.0); add(t161798, element(m3_69358, 1.0)); }); add(t161799, element(m3_69358, 2.0)); })) / 3.0);
return listed({({ const Value t161800 = t_69357; ({ const Value t161801[] = {Value(function(w10844, "", 2, {m3_69358, Value(g3_69359)}, 2))}; invoke(t161800, NM(16), SITE(100940), t161801, uint32_t(1)); }); }), ({ const Value t161802 = t_69357; ({ const Value t161803[] = {Value(function(w10845, "", 2, {S44_69355, G22_69356}, 2))}; invoke(t161802, NM(16), SITE(100941), t161803, uint32_t(1)); }); })});
}
// function 56518
Value w10852(const Call& c) { (void)c;     Value p_69389 = c[0]; Value q2_69390 = c[1]; 
return Value((num(p_69389) - num(q2_69390)));
}
// downdog 56718
Value w10954(const Call& c) { (void)c;      
return made(SHAPE(1704), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// board 56750
Value w10971(const Call& c) { (void)c;     Value t_69550 = c[0]; 
return made(SHAPE(714), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// sunbathe 56771
Value w10985(const Call& c) { (void)c;     Value t_69566 = c[0]; 
return made(SHAPE(1734), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// function 62924
Value w11262(const Call& c) { (void)c;   const Value x_70730 = c.fn->held_()[0]; const Value len3_70708 = c.fn->held_()[1]; const Value l_70715 = c.fn->held_()[2];  Value g_70731 = c[0]; 
return ({ const bool t165171 = (equal(get(g_70731, NM(776), SITE(102933)), TX(1387)) && !truthy(get(g_70731, NM(1135), SITE(102934)))); !t165171 ? Value(t165171) : ({ const bool t165170 = ({ double t165167 = std::fabs((num(get(g_70731, NM(1123), SITE(102935))) - num(x_70730))); (t165167 < ((num(add(get(g_70731, NM(85), SITE(102936)), len3_70708)) / 2.0) + 0.6)); }); t165170 ? Value(t165170) : ({ const Value t165168 = l_70715; ({ const Value t165169[] = {Value(function(w11263, "", 1, {x_70730}, 2))}; invoke(t165168, NM(73), SITE(102937), t165169, uint32_t(1)); }); }); }); });
}
// function 63762
Value w11325(const Call& c) { (void)c;   const Value S44_70983 = c.fn->held_()[0]; const Value X_70988 = c.fn->held_()[1];  Value a2_70992 = c[0]; Value i_70993 = c[1]; 
return ({ const Value t166275 = a2_70992; ({ const Value t166276[] = {({ Value t166277 = get(S44_70983, NM(7), SITE(103956)); add(t166277, element(X_70988, i_70993)); }), ({ Value t166278 = get(S44_70983, NM(493), SITE(103957)); add(t166278, Value((less(i_70993, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t166275, NM(1127), SITE(103958), t166276, uint32_t(2)); }); });
}
// function 68581
Value w11439(const Call& c) { (void)c;     Value q2_71310 = c[0]; 
return Value(({ const bool t168254 = true; set(q2_71310, NM(1135), Value(t168254), SITE(105372)); t168254; }));
}
// start 70195
Value w11561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R6_71700 = get(self, NM(1383), SITE(106664));
(void)({ const Value t169732 = self; Value t169731 = get(t169732, NM(113), SITE(106665)); if (!truthy(t169731)) { t169731 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R6_71700, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R6_71700, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R6_71700, undefined, nullptr, uint32_t(0))))))}); set(t169732, NM(113), t169731, SITE(106666)); } t169731; });
(void)({ const double t169733 = (5.0 + (12.0 * num(call(R6_71700, undefined, nullptr, uint32_t(0))))); set(self, NM(359), Value(t169733), SITE(106667)); t169733; });
(void)({ const Value t169734 = null; set(self, NM(2281), t169734, SITE(106668)); t169734; });
Value P15_71701 = get(self, NM(1136), SITE(106669));
(void)({ const Value t169737 = (equal(get(P15_71701, NM(83), SITE(106671)), TX(55)) ? ({ const Value t169735 = G.TABLES_2104; ({ const Value t169736[] = {Value(function(w11562, "", 1, {}, 2))}; invoke(t169735, NM(16), SITE(106670), t169736, uint32_t(1)); }); }) : Value(array())); set(self, NM(1663), t169737, SITE(106672)); t169737; });
if (truthy(get(P15_71701, NM(673), SITE(106673)))) {
{
(void)({ const Value t169740 = ({ const Value t169738[] = {self, get(P15_71701, NM(673), SITE(106674)), ({ const Value t169739 = get(P15_71701, NM(492), SITE(106675)); truthy(t169739) ? t169739 : Value(1.0); })}; construct(G.Room_2058, t169738, uint32_t(3)); }); set(self, NM(673), t169740, SITE(106676)); t169740; });
Value S44_71704 = ({ const Value t169742 = ({ const Value t169741[] = {self, made(SHAPE(1799), {TX(1589), Value((-1.0)), Value(true)}), made(SHAPE(287), {get(P15_71701, NM(1073), SITE(106677)), Value(24.0)})}; construct(G.Scene_2204, t169741, uint32_t(3)); }); set(self, NM(3147), t169742, SITE(106678)); t169742; });
(void)({ const Value t169743 = S44_71704; ({ const Value t169744[] = {({ const Value t169745 = get(self, NM(673), SITE(106679)); ({ const Value t169746[] = {S44_71704}; invoke(t169745, NM(1285), SITE(106680), t169746, uint32_t(1)); }); })}; invoke(t169743, NM(453), SITE(106681), t169744, uint32_t(1)); }); });
}
}
Value E2_71702 = get(self, NM(746), SITE(106682));
if (({ Value t169747 = call(R6_71700, undefined, nullptr, uint32_t(0)); less(t169747, Value((0.5 + (0.45 * num(E2_71702)))), 0); })) {
(void)({ const Value t169748 = self; invoke(t169748, NM(1291), SITE(106683), nullptr, uint32_t(0)); });
}
if (({ Value t169749 = call(R6_71700, undefined, nullptr, uint32_t(0)); less(t169749, Value(((0.4 * num(E2_71702)) - 0.1)), 0); })) {
(void)({ const Value t169750 = self; invoke(t169750, NM(1291), SITE(106684), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 70273
Value w11581(const Call& c) { (void)c;     Value a2_71753 = c[0]; Value b_71754 = c[1]; 
return Value(({ Value t169911 = element(get(b_71754, NM(140), SITE(106836)), 1.0); (num(t169911) - num(element(get(a2_71753, NM(140), SITE(106837)), 1.0))); }));
}
// packet 70606
Value w11643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71987 = c[0]; Value a2_71988 = c[1]; Value x_71989 = c[2]; Value y_71990 = c[3]; Value m3_71991 = c[4]; Value t_71992 = c[5]; Value line10_71993 = c[6]; 
Value P15_71994 = ({ const Value t170399[] = {K2_71987, a2_71988, x_71989, y_71990, m3_71991, line10_71993}; call(G.pen2_2212, undefined, t170399, uint32_t(6)); });
(void)({ const Value t170400 = P15_71994; ({ const Value t170401[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t170402[] = {({ const Value t170403 = get(a2_71988, NM(512), SITE(107255)); truthy(t170403) ? t170403 : TX(1722); })}; call(t_71992, undefined, t170402, uint32_t(1)); })}; invoke(t170400, NM(476), SITE(107256), t170401, uint32_t(5)); }); });
(void)({ const Value t170404 = P15_71994; ({ const Value t170405[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t170406[] = {TX(798)}; call(t_71992, undefined, t170406, uint32_t(1)); }), Value(false)}; invoke(t170404, NM(476), SITE(107257), t170405, uint32_t(6)); }); });
(void)({ const Value t170407 = P15_71994; ({ const Value t170408[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t170409[] = {TX(798)}; call(t_71992, undefined, t170409, uint32_t(1)); }), Value(0.014)}; invoke(t170407, NM(49), SITE(107258), t170408, uint32_t(3)); }); });
return undefined;
}
// packets 70612
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71995 = c[0]; Value a2_71996 = c[1]; Value x_71997 = c[2]; Value y_71998 = c[3]; Value m3_71999 = c[4]; Value t_72000 = c[5]; Value line10_72001 = c[6]; 
Value P15_72002 = ({ const Value t170410[] = {K2_71995, a2_71996, x_71997, y_71998, m3_71999, line10_72001}; call(G.pen2_2212, undefined, t170410, uint32_t(6)); });
(void)({ const Value t170411 = P15_72002; ({ const Value t170412[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t170413[] = {TX(520)}; call(t_72000, undefined, t170413, uint32_t(1)); })}; invoke(t170411, NM(476), SITE(107259), t170412, uint32_t(5)); }); });
for (Walk t170414(listed({listed({Value((-0.16)), TX(1697), Value(0.12)}), listed({Value((-0.03)), TX(1723), Value(0.16)}), listed({Value(0.09), TX(11963), Value(0.1)})})); t170414.next();) { const Value t170415 = listOf(t170414.now()); Value u_72003 = element(t170415, 0.0); Value q2_72004 = element(t170415, 1.0); Value h4_72005 = element(t170415, 2.0);
{
(void)({ const Value t170416 = P15_72002; ({ const Value t170417[] = {listed({listed({u_72003, Value(0.025)}), listed({add(u_72003, Value(0.1)), Value(0.025)}), listed({add(u_72003, Value(0.09)), h4_72005}), listed({add(u_72003, Value(0.01)), h4_72005})}), ({ const Value t170418[] = {q2_72004}; call(t_72000, undefined, t170418, uint32_t(1)); })}; invoke(t170416, NM(581), SITE(107260), t170417, uint32_t(2)); }); });
(void)({ const Value t170419 = P15_72002; ({ const Value t170420[] = {listed({listed({add(u_72003, Value(0.05)), h4_72005}), listed({add(u_72003, Value(0.06)), add(h4_72005, Value(0.07))})}), ({ const Value t170421[] = {TX(798)}; call(t_72000, undefined, t170421, uint32_t(1)); }), Value(0.012)}; invoke(t170419, NM(49), SITE(107261), t170420, uint32_t(3)); }); });
}
}
return undefined;
}
// bowl 70670
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72073 = c[0]; Value a2_72074 = c[1]; Value x_72075 = c[2]; Value y_72076 = c[3]; Value m3_72077 = c[4]; Value t_72078 = c[5]; Value line10_72079 = c[6]; 
Value P15_72080 = ({ const Value t170520[] = {K2_72073, a2_72074, x_72075, y_72076, m3_72077, line10_72079}; call(G.pen2_2212, undefined, t170520, uint32_t(6)); });
(void)({ const Value t170521 = P15_72080; ({ const Value t170522[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t170523[] = {({ const Value t170524 = get(a2_72074, NM(512), SITE(107301)); truthy(t170524) ? t170524 : TX(11984); })}; call(t_72078, undefined, t170523, uint32_t(1)); })}; invoke(t170521, NM(581), SITE(107302), t170522, uint32_t(2)); }); });
return undefined;
}
// foot2 71762
Value w11730(const Call& c) { (void)c;     Value u_72633 = c[0]; Value duty_72634 = c[1]; Value reach9_72635 = c[2]; Value up6_72636 = c[3]; 
(void)(u_72633 = Value(({ Value t171744 = u_72633; (num(t171744) - std::floor(num(u_72633))); })));
if (less(u_72633, duty_72634, 0)) {
return listed({Value((num(reach9_72635) * (1.0 - ((2.0 * num(u_72633)) / num(duty_72634))))), Value(0.0)});
}
double t_72637 = ({ double t171745 = (num(u_72633) - num(duty_72634)); (t171745 / (1.0 - num(duty_72634))); }); double e_72638 = ((t_72637 * t_72637) * (3.0 - (2.0 * t_72637)));
return listed({Value((num(reach9_72635) * ((2.0 * e_72638) - 1.0))), Value((num(up6_72636) * std::sin((M_PI * t_72637))))});
}
// chain 72582
Value w11790(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain2_2432;
}
// st 73262
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73345 = c[0]; Value ph_73346 = c[1]; 
Value s0_73347 = ({ const Value t172814[] = {s2_73345, Value(7.0)}; call(G.hash_268, undefined, t172814, uint32_t(2)); }); Value s1_73348 = ({ const Value t172815[] = {s2_73345, Value(8.0)}; call(G.hash_268, undefined, t172815, uint32_t(2)); });
return Value(function(w11891, "", 3, {s0_73347, s1_73348, ph_73346}, 2));
}
// film 74786
Value w11947(const Call& c) { (void)c;     Value i_73672 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_73672))));
}
// turn 74894
Value w11957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_73699 = c[0]; Value seconds_73700 = c[1]; 
(void)({ const double t173765 = 0.0; set(self, NM(3181), Value(t173765), SITE(109397)); t173765; });
if (equal(name_73699, get(self, NM(219), SITE(109398)))) {
{
if ((!truthy(seconds_73700) && less(get(self, NM(125), SITE(109399)), Value(1.0), 0))) {
{
(void)({ const double t173766 = 1.0; set(self, NM(125), Value(t173766), SITE(109400)); t173766; });
(void)({ const bool t173767 = true; set(self, NM(1390), Value(t173767), SITE(109401)); t173767; });
}
}
return undefined;
}
}
Value from4_73701 = get(self, NM(219), SITE(109402));
(void)({ const Value t173768 = from4_73701; set(self, NM(1305), t173768, SITE(109403)); t173768; });
(void)({ const Value t173769 = name_73699; set(self, NM(219), t173769, SITE(109404)); t173769; });
(void)({ const double t173770 = (truthy(seconds_73700) ? 0.0 : 1.0); set(self, NM(125), Value(t173770), SITE(109405)); t173770; });
(void)({ const Value t173772 = ({ const Value t173771 = seconds_73700; truthy(t173771) ? t173771 : Value(1.0); }); set(self, NM(527), t173772, SITE(109406)); t173772; });
(void)({ const double t173773 = 0.0; set(self, NM(1236), Value(t173773), SITE(109407)); t173773; });
(void)({ const double t173775 = (truthy(seconds_73700) ? ({ Value t173774 = get(self, NM(1155), SITE(109408)); Jmax(num(t173774), (less(seconds_73700, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1155), Value(t173775), SITE(109409)); t173775; });
if (!truthy(seconds_73700)) {
(void)({ const bool t173776 = true; set(self, NM(1390), Value(t173776), SITE(109410)); t173776; });
}
return undefined;
}
// bend 76664
Value w12097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74439 = c[0]; Value i_74440 = c[1]; Value name_74441 = c[2]; 
Value W9_74442 = get(self, NM(997), SITE(111484));
if ((!truthy(get(W9_74442, NM(3196), SITE(111485))) || !truthy(get(self, NM(2487), SITE(111486))))) {
return Value(0.0);
}
double d_74443 = (truthy(get(self, NM(1494), SITE(111491))) ? ({ Value t176308 = ({ double t176307 = ({ double t176306 = (num(x_74439) - num(get(self, NM(58), SITE(111487)))); (t176306 / num(get(self, NM(1494), SITE(111488)))); }); add(Value(t176307), get(self, NM(103), SITE(111489))); }); (num(t176308) - num(get(W9_74442, NM(103), SITE(111490)))); }) : 0.0); Value own9_74444 = ({ const Value t176309[] = {Value((num(i_74440) * 0.618034))}; call(G.frac2_2387, undefined, t176309, uint32_t(1)); }); double u_74445 = ({ Value t176313 = get(W9_74442, NM(1386), SITE(111492)); (num(t176313) * (1.0 + ({ Value t176312 = get(W9_74442, NM(1919), SITE(111493)); (num(t176312) * num(({ const Value t176310 = W9_74442; ({ const Value t176311[] = {Value((d_74443 * num(get(self, NM(993), SITE(111494)))))}; invoke(t176310, NM(3196), SITE(111495), t176311, uint32_t(1)); }); }))); }))); }); double q2_74446 = ((0.0006 * u_74445) * u_74445); double l_74447 = (q2_74446 / (1.0 + (3.6 * q2_74446))); Value soft_2_74448 = ({ const Value t176314 = element(G.STIFF_2392, name_74441); !t176314.none() ? t176314 : Value(0.8); }); double t_74449 = ({ double t176316 = ({ Value t176315 = get(self, NM(502), SITE(111496)); (num(t176315) * (less(soft_2_74448, Value(0.52), 0) ? 2.8 : 1.7)); }); (t176316 * (0.85 + (0.3 * num(own9_74444)))); });
if (((q2_74446 * num(soft_2_74448)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t176319 = ({ double t176317 = (l_74447 * num(soft_2_74448)); (t176317 * num(get(self, NM(2909), SITE(111497)))); }); (t176319 * ({ double t176318 = (1.0 + ((0.42 - (0.6 * l_74447)) * std::sin((t_74449 + (num(i_74440) * 2.4))))); (t176318 + (0.06 * std::sin(((t_74449 * 2.3) + (num(i_74440) * 5.1))))); })); }));
}
// wake 77136
Value w12136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74870 = c[0]; Value X_74871 = c[1]; Value Y_74872 = c[2]; Value m3_74873 = c[3]; Value len3_74874 = c[4]; 
const Value t177094 = K2_74870; needObject(t177094); Value c2_74875 = get(t177094, NM(186), SITE(112197)); Value css12_74876 = get(t177094, NM(555), SITE(112198)); Value mixc18_74877 = get(t177094, NM(556), SITE(112199)); Value L5_74878 = get(t177094, NM(207), SITE(112200)); Value here3_74879 = get(t177094, NM(501), SITE(112201)); Value v_74880 = get(t177094, NM(296), SITE(112202)); Value WHITE36_74881 = get(t177094, NM(1225), SITE(112203)); Value time_74882 = get(t177094, NM(502), SITE(112204)); Value LAMP11_74883 = get(t177094, NM(1443), SITE(112205)); Value W9_74884 = get(self, NM(997), SITE(112206)); Value mm_74885 = ({ const Value t177095 = get(W9_74884, NM(3200), SITE(112207)); truthy(t177095) ? t177095 : Value(0.0); }); Value cloud3_74886 = ({ const Value t177096[] = {get(L5_74878, NM(579), SITE(112208)), WHITE36_74881, Value((0.3 + (0.2 * num(get(L5_74878, NM(576), SITE(112209))))))}; call(mixc18_74877, undefined, t177096, uint32_t(3)); }); Value fast_74887 = ({ const Value t177097[] = {Value((num(v_74880) / 32.0))}; call(G.clamp4_264, undefined, t177097, uint32_t(1)); });
if (truthy(get(here3_74879, NM(720), SITE(112210)))) {
return undefined;
}
(void)({ LAMP11_74883; undefined; });
if (((less(get(here3_74879, NM(754), SITE(112211)), Value(0.25), 1) && less(get(L5_74878, NM(65), SITE(112212)), Value(0.02), 1)) && less(get(K2_74870, NM(1428), SITE(112213)), Value(0.02), 1))) {
(void)({ const Value t177098 = self; ({ const Value t177099[] = {K2_74870, add(X_74871, Value(((num(len3_74874) * 0.46) * num(m3_74873)))), Value((num(X_74871) - ((num(len3_74874) * 0.46) * num(m3_74873)))), Y_74872, m3_74873}; invoke(t177098, NM(397), SITE(112214), t177099, uint32_t(5)); }); });
}
if (less(v_74880, Value(3.0), 0)) {
return undefined;
}
Value deep4_74888 = ({ const Value t177100[] = {Value(((num(mm_74885) - 1.2) / 5.0))}; call(G.clamp4_264, undefined, t177100, uint32_t(1)); });
(void)({ const double t177103 = Jmax(({ Value t177102 = ({ const Value t177101 = get(self, NM(1070), SITE(112215)); truthy(t177101) ? t177101 : Value(0.0); }); (num(t177102) * std::exp(((-num(get(self, NM(2636), SITE(112216)))) * 5.0))); }), num(deep4_74888)); set(self, NM(1070), Value(t177103), SITE(112217)); t177103; });
if ((less(get(here3_74879, NM(754), SITE(112218)), Value(0.3), 1) && less(get(here3_74879, NM(1385), SITE(112219)), Value(0.5), 0))) {
{ double j_74889 = 0.0;
for (; (j_74889 < 5.0); (j_74889 = (j_74889 + 1.0))) {
{
Value go4_74890 = ({ double t177108 = ({ double t177106 = (num(time_74882) * 2.3); (t177106 * (0.8 + (0.4 * num(({ const Value t177105[] = {Value(j_74889), Value(94.0)}; call(G.hash_268, undefined, t177105, uint32_t(2)); }))))); }); add(Value(t177108), ({ const Value t177107[] = {Value(j_74889), Value(95.0)}; call(G.hash_268, undefined, t177107, uint32_t(2)); })); }); Value u_74891 = ({ const Value t177109[] = {go4_74890}; call(G.frac2_2387, undefined, t177109, uint32_t(1)); }); Value w_74892 = ({ const Value t177110[] = {Value(j_74889), Value(96.0), Value(std::floor(num(go4_74890)))}; call(G.hash_268, undefined, t177110, uint32_t(3)); });
(void)({ double t177118 = (num(X_74871) - (({ double t177111 = (num(len3_74874) * 0.4); (t177111 + ((num(u_74891) * num(v_74880)) * 0.17)); }) * num(m3_74873))); double t177119 = (num(Y_74872) - (({ double t177112 = (0.12 + (0.16 * num(w_74892))); (t177112 + ((0.3 + (0.5 * num(w_74892))) * num(u_74891))); }) * num(m3_74873))); double t177120 = (num(({ double t177114 = ({ double t177113 = (0.5 + (0.4 * num(w_74892))); (t177113 + (num(add(Value(1.1), w_74892)) * num(u_74891))); }); add(Value(t177114), get(self, NM(1070), SITE(112220))); })) * num(m3_74873)); double t177121 = (({ double t177115 = (0.35 + (0.75 * num(u_74891))); (t177115 + (0.5 * num(get(self, NM(1070), SITE(112221))))); }) * num(m3_74873)); f2028(c2_74875, Value(t177118), Value(t177119), Value(t177120), Value(t177121), cloud3_74886, Value(({ double t177117 = (({ double t177116 = (0.3 + (0.3 * num(get(self, NM(1070), SITE(112222))))); (t177116 * (1.0 - num(u_74891))); }) * num(fast_74887)); (t177117 * num(get(here3_74879, NM(754), SITE(112223)))); }))); });
}
} }
}
if ((less(get(here3_74879, NM(1385), SITE(112224)), Value(0.15), 1) || less(get(here3_74879, NM(899), SITE(112225)), Value(0.12), 1))) {
{
Value col_74893 = (less(get(here3_74879, NM(1385), SITE(112229)), Value(0.15), 1) ? ({ const Value t177122[] = {get(L5_74878, NM(104), SITE(112226)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L5_74878, NM(576), SITE(112227))))))}; call(mixc18_74877, undefined, t177122, uint32_t(3)); }) : ({ const Value t177123 = L5_74878; ({ const Value t177124[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t177123, NM(193), SITE(112228), t177124, uint32_t(1)); }); })); Value a2_74894 = (less(get(here3_74879, NM(1385), SITE(112232)), Value(0.15), 1) ? get(here3_74879, NM(1385), SITE(112230)) : get(here3_74879, NM(899), SITE(112231)));
{ double j_74895 = 0.0;
for (; (j_74895 < 6.0); (j_74895 = (j_74895 + 1.0))) {
{
Value go4_74896 = ({ double t177129 = ({ double t177127 = (num(time_74882) * 1.6); (t177127 * (0.8 + (0.4 * num(({ const Value t177126[] = {Value(j_74895), Value(97.0)}; call(G.hash_268, undefined, t177126, uint32_t(2)); }))))); }); add(Value(t177129), ({ const Value t177128[] = {Value(j_74895), Value(98.0)}; call(G.hash_268, undefined, t177128, uint32_t(2)); })); }); Value u_74897 = ({ const Value t177130[] = {go4_74896}; call(G.frac2_2387, undefined, t177130, uint32_t(1)); }); Value w_74898 = ({ const Value t177131[] = {Value(j_74895), Value(99.0), Value(std::floor(num(go4_74896)))}; call(G.hash_268, undefined, t177131, uint32_t(3)); });
(void)({ double t177136 = (num(X_74871) - (({ double t177132 = (num(len3_74874) * 0.42); (t177132 + ((num(u_74897) * num(v_74880)) * 0.24)); }) * num(m3_74873))); double t177137 = (num(Y_74872) - (({ double t177133 = (0.12 + (0.16 * num(w_74898))); (t177133 + ((0.4 + (0.8 * num(w_74898))) * num(u_74897))); }) * num(m3_74873))); double t177138 = (({ double t177134 = (0.4 + (0.4 * num(w_74898))); (t177134 + ((1.3 + (1.2 * num(w_74898))) * num(u_74897))); }) * num(m3_74873)); double t177139 = ((0.4 + (1.1 * num(u_74897))) * num(m3_74873)); f2028(c2_74875, Value(t177136), Value(t177137), Value(t177138), Value(t177139), col_74893, Value((({ double t177135 = (0.36 * num(a2_74894)); (t177135 * (1.0 - num(u_74897))); }) * num(fast_74887)))); });
}
} }
}
}
if (less(get(self, NM(1070), SITE(112233)), Value(0.06), 1)) {
{
(void)({ const Value t177142 = ({ const Value t177140[] = {({ const Value t177141[] = {cloud3_74886, WHITE36_74881, Value(0.3)}; call(mixc18_74877, undefined, t177141, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(1070), SITE(112234))) * 1.6))))}; call(css12_74876, undefined, t177140, uint32_t(2)); }); set(c2_74875, NM(289), t177142, SITE(112235)); t177142; });
(void)({ const double t177143 = 1.1; set(c2_74875, NM(290), Value(t177143), SITE(112236)); t177143; });
(void)({ const Value t177144 = c2_74875; invoke(t177144, NM(119), SITE(112237), nullptr, uint32_t(0)); });
for (Walk t177145(listed({listed({Value((num(len3_74874) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_74874)) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_74874)) * 0.3)), Value((-1.0))})})); t177145.next();) { const Value t177146 = listOf(t177145.now()); Value x02_74899 = element(t177146, 0.0); Value dir_74900 = element(t177146, 1.0);
{ double i_74901 = 0.0;
for (; (i_74901 < 9.0); (i_74901 = (i_74901 + 1.0))) {
{
Value go4_74902 = ({ double t177150 = (num(time_74882) * (2.5 + (1.3 * num(({ const Value t177148[] = {Value(i_74901), Value(4.0)}; call(G.hash_268, undefined, t177148, uint32_t(2)); }))))); add(Value(t177150), ({ const Value t177149[] = {Value(i_74901), Value(5.0)}; call(G.hash_268, undefined, t177149, uint32_t(2)); })); }); Value u_74903 = ({ const Value t177151[] = {go4_74902}; call(G.frac2_2387, undefined, t177151, uint32_t(1)); }); double a2_74904 = (0.25 + (1.05 * num(({ const Value t177152[] = {Value(i_74901), Value(3.0), Value((less(x02_74899, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_74902)))}; call(G.hash_268, undefined, t177152, uint32_t(4)); })))); double p_74905 = ({ double t177153 = ((0.5 + (1.5 * num(get(self, NM(1070), SITE(112238))))) * num(fast_74887)); (t177153 * num(add(Value(0.4), u_74903))); }); Value x_74906 = add(X_74871, Value(((num(x02_74899) - (less(dir_74900, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_74873)))); double dx_74907 = ({ double t177155 = ({ double t177154 = ((std::cos(a2_74904) * p_74905) * num(m3_74873)); (t177154 * (less(dir_74900, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t177155 - (((num(u_74903) * num(v_74880)) * 0.012) * num(m3_74873))); }); double dy_74908 = ({ double t177156 = ((std::sin(a2_74904) * p_74905) * num(m3_74873)); (t177156 * (1.1 - (0.8 * num(u_74903)))); });
(void)({ const Value t177157 = c2_74875; ({ const Value t177158[] = {add(x_74906, Value((dx_74907 * 0.5))), Value((num(Y_74872) - (dy_74908 * 0.55)))}; invoke(t177157, NM(326), SITE(112239), t177158, uint32_t(2)); }); });
(void)({ const Value t177159 = c2_74875; ({ const Value t177160[] = {add(x_74906, Value(dx_74907)), Value((num(Y_74872) - dy_74908))}; invoke(t177159, NM(276), SITE(112240), t177160, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t177161 = c2_74875; invoke(t177161, NM(291), SITE(112241), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sky_ 77237
Value w12140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74964 = c[0]; 
const Value t177282 = K2_74964; needObject(t177282); Value box11_74965 = get(t177282, NM(476), SITE(112388)); Value f3_74966 = get(t177282, NM(116), SITE(112389)); Value dz_74967 = get(t177282, NM(587), SITE(112390)); Value PX_74968 = get(t177282, NM(592), SITE(112391)); Value PY_74969 = get(t177282, NM(593), SITE(112392)); Value here3_74970 = get(t177282, NM(501), SITE(112393)); double E2_74971 = 26.0; Value own9_74972 = get(get(K2_74964, NM(268), SITE(112394)), NM(103), SITE(112395)); Value g_74973 = ({ const Value t177283 = get(here3_74970, NM(674), SITE(112396)); truthy(t177283) ? t177283 : Value(0.0); }); Value c0_74974 = ({ const Value t177284[] = {get(K2_74964, NM(103), SITE(112397)), Value(1.0)}; call(PX_74968, undefined, t177284, uint32_t(2)); }); Value o_74978 = made(SHAPE(1867), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1868), {Value(function(w12145, "more", 1, {box11_74965, f3_74966, Value(E2_74971)}, 2)), Value(function(w12146, "at", 6, {f3_74966, dz_74967, o_74978, PX_74968, box11_74965, PY_74969, here3_74970, g_74973, own9_74972, Value(E2_74971), K2_74964, c0_74974, self}, 2))});
}
// plume 79388
Value w12353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_75970 = c[0]; Value X_75971 = c[1]; Value z_75972 = c[2]; Value v_75973 = c[3]; Value ds_75974 = c[4]; Value much2_75975 = c[5]; Value col_75976 = c[6]; Value dir_75977 = c[7]; Value wide4_75978 = c[8]; Value first4_75979 = c[9]; 
Value rnd5_75980 = get(self, NM(1383), SITE(113578)); double a2_75981 = std::fabs(num(v_75973)); double q2_75982 = (num(({ const Value t179312[] = {Value(((a2_75981 - 2.0) / 13.0))}; call(G.clamp10_2523, undefined, t179312, uint32_t(1)); })) * num(much2_75975)); Value e_75983 = ({ const Value t179315 = ({ const Value t179313 = get(self, NM(3002), SITE(113579)); ({ const Value t179314[] = {add(TX(2592), who3_75970)}; invoke(t179313, NM(75), SITE(113580), t179314, uint32_t(1)); }); }); truthy(t179315) ? t179315 : listed({call(rnd5_75980, undefined, nullptr, uint32_t(0)), call(rnd5_75980, undefined, nullptr, uint32_t(0))}); });
if ((q2_75982 <= 0.0)) {
return undefined;
}
(void)({ const Value t179316 = e_75983; const Value t179317 = Value(0.0); const Value t179318 = element(t179316, t179317); const Value t179319 = add(t179318, Value(((3.2 * num(ds_75974)) * q2_75982))); put(t179316, t179317, t179319); t179319; });
(void)({ const Value t179320 = e_75983; const Value t179321 = Value(1.0); const Value t179322 = element(t179320, t179321); const Value t179323 = add(t179322, Value((((0.42 + (6.0 / Jmax(12.0, a2_75981))) * num(ds_75974)) * q2_75982))); put(t179320, t179321, t179323); t179323; });
(void)({ const Value t179324 = get(self, NM(3002), SITE(113581)); ({ const Value t179325[] = {add(TX(2592), who3_75970), e_75983}; invoke(t179324, NM(76), SITE(113582), t179325, uint32_t(2)); }); });
Value put7_75985 = Value(function(w12355, "put7", 1, {X_75971, dir_75977, rnd5_75980, ds_75974, col_75976, self}, 2));
{ double n3_75989 = f12354(0.0, e_75983, rnd5_75980);
for (; (({ const double t179327 = n3_75989; n3_75989 = (t179327 - 1.0); t179327; }) > 0.0); ) {
(void)({ const Value t179328[] = {made(SHAPE(1877), {add(z_75972, Value(({ double t179329 = ((less(call(rnd5_75980, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_75978)); (t179329 * (0.8 + (0.5 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_75973) * (0.1 + (0.25 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0))))))), Value(({ double t179331 = (0.5 + (0.9 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0))))); (t179331 * num(({ const Value t179330[] = {Value((a2_75981 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_2523, undefined, t179330, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_75981)) * (0.7 + (0.5 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_75981)), Value(1.6)})}; call(put7_75985, undefined, t179328, uint32_t(1)); });
} }
if (!truthy(first4_75979)) {
{ double n3_75990 = f12354(1.0, e_75983, rnd5_75980);
for (; (({ const double t179333 = n3_75990; n3_75990 = (t179333 - 1.0); t179333; }) > 0.0); ) {
(void)({ const Value t179334[] = {made(SHAPE(1877), {add(z_75972, Value((((num(call(rnd5_75980, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_75978)) * 2.4))), Value((num(v_75973) * (0.12 + (0.2 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_75981)), Value((2.0 + (1.2 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0))))))})}; call(put7_75985, undefined, t179334, uint32_t(1)); });
} }
}
return undefined;
}
// function 79571
Value w12368(const Call& c) { (void)c;     Value v_76137 = c[0]; Value i_76138 = c[1]; 
return Value(Jmin(255.0, (num(v_76137) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_76138)))));
}
// constructor 80904
Value w12435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180204 = construct(global(NM(679), SITE(114166)), nullptr, uint32_t(0)); set(self, NM(302), t180204, SITE(114167)); t180204; });
(void)({ const Value t180205 = construct(global(NM(306), SITE(114168)), nullptr, uint32_t(0)); set(self, NM(2238), t180205, SITE(114169)); t180205; });
(void)({ const double t180206 = 0.0; set(self, NM(3245), Value(t180206), SITE(114170)); t180206; });
(void)({ const double t180207 = 0.0; set(self, NM(126), Value(t180207), SITE(114171)); t180207; });
(void)({ const Value t180208 = Value(array()); set(self, NM(2699), t180208, SITE(114172)); t180208; });
(void)({ const double t180209 = 0.0; set(self, NM(550), Value(t180209), SITE(114173)); t180209; });
(void)({ const double t180211 = ({ const double t180210 = 0.0; set(self, NM(610), Value(t180210), SITE(114174)); t180210; }); set(self, NM(93), Value(t180211), SITE(114175)); t180211; });
return self;
}
// begin 80913
Value w12436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76439 = c[0]; Value sig_76440 = c[1]; 
if (!equal(d_76439, get(self, NM(550), SITE(114176)))) {
(void)({ const Value t180212 = self; invoke(t180212, NM(530), SITE(114177), nullptr, uint32_t(0)); });
}
(void)({ const Value t180213 = d_76439; set(self, NM(550), t180213, SITE(114178)); t180213; });
(void)({ const Value t180214 = sig_76440; set(self, NM(2699), t180214, SITE(114179)); t180214; });
({ const Value t180215 = self; const Value t180217 = get(t180215, NM(126), SITE(114180)); const double t180218 = (num(t180217) + 1.0); set(t180215, NM(126), Value(t180218), SITE(114181)); t180218; });
(void)({ const double t180219 = 320000.0; set(self, NM(12), Value(t180219), SITE(114182)); t180219; });
(void)({ const double t180221 = ({ const double t180220 = 0.0; set(self, NM(610), Value(t180220), SITE(114183)); t180220; }); set(self, NM(93), Value(t180221), SITE(114184)); t180221; });
if ((Jmod(num(get(self, NM(126), SITE(114185))), 40.0) == 0.0)) {
{
for (Walk t180222(get(self, NM(302), SITE(114186))); t180222.next();) { const Value t180223 = listOf(t180222.now()); Value k_76441 = element(t180223, 0.0); Value e_76442 = element(t180223, 1.0);
if (({ double t180226 = ({ Value t180224 = get(self, NM(126), SITE(114187)); (num(t180224) - num(get(e_76442, NM(3165), SITE(114188)))); }); (t180226 > (({ Value t180225 = get(self, NM(3245), SITE(114189)); less(t180225, Value((G.MOST9_2611 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t180227 = self; ({ const Value t180228[] = {k_76441, e_76442}; invoke(t180227, NM(1122), SITE(114190), t180228, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2238), SITE(114191)), NM(111), SITE(114192)), Value(4000.0), 1)) {
(void)({ const Value t180229 = get(self, NM(2238), SITE(114193)); invoke(t180229, NM(530), SITE(114194), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// observatory 87597
Value w12583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77525 = c[0]; Value i_77526 = c[1]; Value T6_77527 = c[2]; 
Value P15_77528 = f477(K2_77525, T6_77527, made(SHAPE(963), {({ const Value t182868 = K2_77525; ({ const Value t182869[] = {Value(0.8), get(T6_77527, NM(302), SITE(115808))}; invoke(t182868, NM(34), SITE(115809), t182869, uint32_t(2)); }); })}));
(void)({ const Value t182870 = P15_77528; ({ const Value t182871[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2698}; invoke(t182870, NM(562), SITE(115810), t182871, uint32_t(2)); }); });
(void)({ const Value t182872 = P15_77528; ({ const Value t182873[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t182872, NM(476), SITE(115811), t182873, uint32_t(5)); }); });
(void)({ const Value t182874 = P15_77528; ({ const Value t182875[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t182876 = P15_77528; ({ const Value t182877[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t182876, NM(565), SITE(115812), t182877, uint32_t(1)); }); })}; invoke(t182874, NM(562), SITE(115813), t182875, uint32_t(2)); }); });
(void)({ const Value t182878 = P15_77528; ({ const Value t182879[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_77526, NM(492), SITE(115814))}; invoke(t182878, NM(569), SITE(115815), t182879, uint32_t(9)); }); });
(void)({ const Value t182880 = P15_77528; ({ const Value t182881[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t182880, NM(570), SITE(115816), t182881, uint32_t(5)); }); });
Value l_77529 = Value(array());
{ double e_77530 = 0.0;
for (; (e_77530 <= 12.0); (e_77530 = (e_77530 + 1.0))) {
{
double u_77531 = ((M_PI * e_77530) / 12.0);
(void)({ const Value t182883 = l_77529; ({ const Value t182884[] = {listed({Value((12.0 + (std::cos(u_77531) * 6.6))), Value((10.0 + (std::sin(u_77531) * 6.4)))})}; invoke(t182883, NM(2), SITE(115817), t182884, uint32_t(1)); }); });
}
} }
(void)({ const Value t182885 = P15_77528; ({ const Value t182886[] = {l_77529, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t182885, NM(562), SITE(115818), t182886, uint32_t(2)); }); });
(void)({ const Value t182887 = P15_77528; ({ const Value t182888[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_77528, NM(190), SITE(115819)), Value(0.8)}; invoke(t182887, NM(210), SITE(115820), t182888, uint32_t(3)); }); });
return undefined;
}
// snow 88005
Value w12639(const Call& c) { (void)c;     Value e_77768 = c[0]; 
return Value((less(get(e_77768, NM(613), SITE(116232)), Value(0.5), 1) && less(get(e_77768, NM(65), SITE(116233)), Value(0.6), 0)));
}
// regions4 88422
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value old3_78040 = c[0]; Value shape12_78041 = c[1]; 
const Value t183980 = old3_78040; needObject(t183980); Value valley4_78042 = get(t183980, NM(599), SITE(116507)); Value village_78043 = get(t183980, NM(2199), SITE(116508)); Value pass2_78044 = get(t183980, NM(699), SITE(116509)); Value high4_78045 = get(t183980, NM(227), SITE(116510)); Value water5_78046 = made(SHAPE(1899), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1900), {({ Obj* t183981 = object(32); copyInto(t183981, valley4_78042); copyInto(t183981, water5_78046); t183981->put(NM(91), TX(12355)); t183981->put(NM(702), add(get(G.LEVEL4_2746, NM(1630), SITE(116511)), Value(8.0))); t183981->put(NM(96), Value(2600.0)); t183981->put(NM(739), Value(4.0)); t183981->put(NM(681), listed({Value(320.0), Value(440.0)})); t183981->put(NM(740), Value(2.4)); t183981->put(NM(130), Value(7.0)); t183981->put(NM(61), listed({Value(240.0), Value(1500.0)})); t183981->put(NM(707), Value(0.2)); t183981->put(NM(710), Value(13.0)); t183981->put(NM(578), Value(2.2)); t183981->put(NM(175), add(get(G.LEVEL4_2746, NM(1630), SITE(116512)), Value(5.0))); t183981->put(NM(628), Value((-0.05))); t183981->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(1630), SITE(116513)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t183981->put(NM(620), get(G.BANK2_2747, NM(1630), SITE(116514))); t183981->put(NM(3271), Value(true)); t183981->put(NM(733), Value(80.0)); t183981->put(NM(1109), Value(0.8)); t183981->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(1630), SITE(116515)), Value(24.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t183981->put(NM(192), get(G.SHAPE2_2754, NM(1630), SITE(116516))); t183981->put(NM(1588), Value(0.1)); t183981->put(NM(87), Value(1.2)); t183981->put(NM(640), listed({Value(92.0), Value(114.0), Value(58.0)})); t183981->put(NM(1066), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t183981->put(NM(1531), Value(0.2)); t183981->put(NM(721), listed({listed({TX(12356), Value(500.0), Value(900.0)}), listed({TX(12357), Value(500.0), Value(900.0)}), listed({TX(12358), Value(180.0), Value(252.0)}), listed({TX(12359), Value(250.0), Value(258.0)}), listed({TX(12354), Value(110.0), Value(170.0)}), listed({TX(12357), Value(500.0), Value(900.0)}), listed({TX(12360), Value(500.0), Value(900.0)}), listed({TX(12361), Value(160.0), Value(252.0)}), listed({TX(12356), Value(500.0), Value(900.0)}), listed({TX(12362), Value(270.0), Value(420.0)}), listed({TX(12358), Value(160.0), Value(252.0)})})); t183981->put(NM(1105), Value(function(w12706, "species", 3, {}, 2))); t183981->put(NM(756), listed({listed({TX(11636), Value(2.0)}), listed({TX(11638), Value(2.4)}), listed({TX(12363), Value(1.4)}), listed({TX(12364), Value(1.0)})})); t183981->put(NM(461), listed({listed({TX(12365), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12366), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12367), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12368), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12369), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12370), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12371), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12372), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2780}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2015), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(11646), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12373), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12374), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2779}), listed({TX(11645), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t183981->put(NM(1554), listed({listed({TX(12375), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1522), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(1530), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11647), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t183981}; }), ({ Obj* t183982 = object(9); copyInto(t183982, village_78043); t183982->put(NM(91), TX(12376)); t183982->put(NM(714), TX(12377)); t183982->put(NM(1105), Value(function(w12707, "species", 1, {}, 2))); t183982->put(NM(710), Value(6.0)); t183982->put(NM(721), listed({listed({TX(12354), Value(120.0), Value(200.0)}), listed({TX(12357), Value(200.0), Value(380.0)}), listed({TX(12360), Value(140.0), Value(260.0)})})); t183982->put(NM(756), listed({listed({TX(11638), Value(3.0)}), listed({TX(11637), Value(2.0)}), listed({TX(11636), Value(1.4)})})); t183982->put(NM(461), listed({listed({TX(12365), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11646), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12369), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12368), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12367), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11650), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12370), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2779}), listed({TX(11647), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(3944), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2775}), listed({TX(2317), Value(1.0), Value(0.0), Value(0.0)})})); t183982->put(NM(1554), listed({listed({TX(1522), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12375), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1530), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t183982}; }), ({ Obj* t183983 = object(27); copyInto(t183983, valley4_78042); copyInto(t183983, water5_78046); t183983->put(NM(91), TX(12378)); t183983->put(NM(702), add(get(G.LEVEL4_2746, NM(3274), SITE(116517)), Value(8.0))); t183983->put(NM(96), Value(2800.0)); t183983->put(NM(739), Value(4.0)); t183983->put(NM(681), listed({Value(340.0), Value(460.0)})); t183983->put(NM(740), Value(2.4)); t183983->put(NM(130), Value(6.0)); t183983->put(NM(61), listed({Value(300.0), Value(1900.0)})); t183983->put(NM(707), Value(0.3)); t183983->put(NM(710), Value(12.0)); t183983->put(NM(578), Value(3.0)); t183983->put(NM(175), add(get(G.LEVEL4_2746, NM(3274), SITE(116518)), Value(5.0))); t183983->put(NM(628), Value((-0.03))); t183983->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(3274), SITE(116519)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t183983->put(NM(620), get(G.BANK2_2747, NM(3274), SITE(116520))); t183983->put(NM(1109), Value(0.5)); t183983->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(3274), SITE(116521)), Value(40.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t183983->put(NM(192), get(G.SHAPE2_2754, NM(3274), SITE(116522))); t183983->put(NM(479), Value(0.14)); t183983->put(NM(552), Value(0.36)); t183983->put(NM(1588), Value(0.4)); t183983->put(NM(721), listed({listed({TX(11644), Value(160.0), Value(252.0)}), listed({TX(12379), Value(250.0), Value(258.0)}), listed({TX(12380), Value(128.0), Value(129.0)}), listed({TX(12361), Value(160.0), Value(252.0)}), listed({TX(12362), Value(270.0), Value(420.0)}), listed({TX(12381), Value(500.0), Value(900.0)}), listed({TX(11644), Value(150.0), Value(240.0)}), listed({TX(12360), Value(500.0), Value(900.0)}), listed({TX(12353), Value(104.0), Value(128.0)}), listed({TX(12381), Value(500.0), Value(900.0)}), listed({TX(179), Value(104.0), Value(126.0)})})); t183983->put(NM(756), listed({listed({TX(11636), Value(2.0)}), listed({TX(12363), Value(2.0)}), listed({TX(11638), Value(1.6)}), listed({TX(12364), Value(1.6)}), listed({TX(11639), Value(1.0)})})); t183983->put(NM(461), listed({listed({TX(11681), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12366), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12382), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12383), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12384), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(2018), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2015), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12372), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2780}), listed({TX(11645), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11646), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12345), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12349), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11869), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2777})})); t183983->put(NM(1554), listed({listed({TX(1181), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12385), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t183983}; }), ({ Obj* t183984 = object(32); copyInto(t183984, valley4_78042); copyInto(t183984, water5_78046); t183984->put(NM(91), TX(12386)); t183984->put(NM(702), add(get(G.LEVEL4_2746, NM(3270), SITE(116523)), Value(11.0))); t183984->put(NM(96), Value(2800.0)); t183984->put(NM(739), Value(4.0)); t183984->put(NM(681), listed({Value(360.0), Value(500.0)})); t183984->put(NM(740), Value(2.2)); t183984->put(NM(130), Value(5.0)); t183984->put(NM(61), listed({Value(340.0), Value(2200.0)})); t183984->put(NM(707), Value(0.35)); t183984->put(NM(710), Value(12.0)); t183984->put(NM(578), Value(3.4)); t183984->put(NM(175), add(get(G.LEVEL4_2746, NM(3270), SITE(116524)), Value(7.0))); t183984->put(NM(628), Value(0.12)); t183984->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(3270), SITE(116525)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t183984->put(NM(620), get(G.BANK2_2747, NM(3270), SITE(116526))); t183984->put(NM(1786), Value(true)); t183984->put(NM(1985), Value(true)); t183984->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(3270), SITE(116527)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t183984->put(NM(192), get(G.SHAPE2_2754, NM(3270), SITE(116528))); t183984->put(NM(1461), listed({Value(96.0), Value(122.0), Value(60.0)})); t183984->put(NM(640), listed({Value(94.0), Value(116.0), Value(58.0)})); t183984->put(NM(1066), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t183984->put(NM(1531), Value(0.1)); t183984->put(NM(552), Value(0.18)); t183984->put(NM(479), Value(0.12)); t183984->put(NM(721), listed({listed({TX(12387), Value(520.0), Value(860.0)}), listed({TX(12388), Value(260.0), Value(520.0)}), listed({TX(12353), Value(200.0), Value(340.0)}), listed({TX(12388), Value(320.0), Value(620.0)}), listed({TX(12389), Value(170.0), Value(240.0)}), listed({TX(631), Value(460.0), Value(800.0)}), listed({TX(12390), Value(700.0), Value(1100.0)}), listed({TX(12391), Value(700.0), Value(1100.0)}), listed({TX(12388), Value(240.0), Value(420.0)}), listed({TX(12362), Value(270.0), Value(420.0)})})); t183984->put(NM(1105), Value(function(w12708, "species", 1, {}, 2))); t183984->put(NM(756), listed({listed({TX(12363), Value(2.0)}), listed({TX(11638), Value(1.6)}), listed({TX(12392), Value(2.0)}), listed({TX(11639), Value(1.0)}), listed({TX(2380), Value(0.6)})})); t183984->put(NM(461), listed({listed({TX(12393), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2778}), listed({TX(12394), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12395), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2778}), listed({TX(12396), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12397), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(2015), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12373), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(180), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11645), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12398), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12399), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12384), Value(0.8), Value(0.0), Value(0.0)})})); t183984->put(NM(1554), listed({listed({TX(12400), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2779})})); Value{t183984}; }), ({ Obj* t183985 = object(27); copyInto(t183985, high4_78045); t183985->put(NM(91), TX(12401)); t183985->put(NM(702), Value(1560.0)); t183985->put(NM(96), Value(3400.0)); t183985->put(NM(739), Value(26.0)); t183985->put(NM(681), listed({Value(340.0), Value(480.0)})); t183985->put(NM(740), Value(5.0)); t183985->put(NM(130), Value(5.6)); t183985->put(NM(697), Value(55.0)); t183985->put(NM(698), Value(26.0)); t183985->put(NM(61), listed({Value(220.0), Value(1500.0)})); t183985->put(NM(707), Value(0.28)); t183985->put(NM(578), Value(4.4)); t183985->put(NM(628), Value(0.02)); t183985->put(NM(1493), Value(true)); t183985->put(NM(192), get(G.SHAPE2_2754, NM(3275), SITE(116529))); t183985->put(NM(359), Value(1300.0)); t183985->put(NM(722), Value(2400.0)); t183985->put(NM(138), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t183985->put(NM(640), listed({Value(94.0), Value(118.0), Value(60.0)})); t183985->put(NM(1066), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t183985->put(NM(552), Value(0.3)); t183985->put(NM(1472), Value(0.2)); t183985->put(NM(721), listed({listed({TX(12402), Value(1810.0), Value(1900.0)}), listed({TX(12403), Value(140.0), Value(280.0)}), listed({TX(12404), Value(1810.0), Value(1900.0)}), listed({TX(12405), Value(920.0), Value(1000.0)}), listed({TX(12353), Value(150.0), Value(260.0)}), listed({TX(12406), Value(420.0), Value(760.0)}), listed({TX(12404), Value(1810.0), Value(1900.0)}), listed({TX(12403), Value(160.0), Value(320.0)}), listed({TX(12407), Value(320.0), Value(640.0)}), listed({TX(12405), Value(1810.0), Value(1900.0)}), listed({TX(12402), Value(1810.0), Value(1900.0)}), listed({TX(12408), Value(500.0), Value(900.0)}), listed({TX(12354), Value(180.0), Value(300.0)})})); t183985->put(NM(1105), Value(function(w12709, "species", 1, {}, 2))); t183985->put(NM(461), listed({listed({TX(11681), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2775}), listed({TX(1431), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2774}), listed({TX(12409), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(12348), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12410), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12411), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(12412), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12413), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2775}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1176), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12414), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12415), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(12416), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2776}), listed({TX(11645), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12373), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2026), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2774}), listed({TX(12417), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(1071), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12418), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t183985->put(NM(1554), listed({listed({TX(12419), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2774}), listed({TX(12420), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2778}), listed({TX(12375), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12421), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2775})})); Value{t183985}; }), ({ Obj* t183986 = object(34); copyInto(t183986, high4_78045); t183986->put(NM(91), TX(12422)); t183986->put(NM(761), Value(0.9)); t183986->put(NM(702), Value(1960.0)); t183986->put(NM(96), Value(3200.0)); t183986->put(NM(739), Value(22.0)); t183986->put(NM(681), listed({Value(320.0), Value(460.0)})); t183986->put(NM(740), Value(6.0)); t183986->put(NM(130), Value(5.8)); t183986->put(NM(697), Value(30.0)); t183986->put(NM(698), Value(20.0)); t183986->put(NM(61), listed({Value(160.0), Value(900.0)})); t183986->put(NM(707), Value(0.24)); t183986->put(NM(578), Value(6.0)); t183986->put(NM(628), Value(0.0)); t183986->put(NM(3170), Value(true)); t183986->put(NM(192), get(G.SHAPE2_2754, NM(858), SITE(116530))); t183986->put(NM(359), Value(1000.0)); t183986->put(NM(722), Value(1900.0)); t183986->put(NM(138), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t183986->put(NM(640), listed({Value(120.0), Value(121.0), Value(112.0)})); t183986->put(NM(1066), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t183986->put(NM(1531), Value(0.06)); t183986->put(NM(552), Value(0.1)); t183986->put(NM(479), Value(0.0)); t183986->put(NM(1472), Value(0.3)); t183986->put(NM(1529), listed({Value(138.0), Value(142.0), Value(104.0)})); t183986->put(NM(1461), listed({Value(120.0), Value(118.0), Value(112.0)})); t183986->put(NM(1546), Value(1500.0)); t183986->put(NM(706), Value(true)); t183986->put(NM(721), listed({listed({TX(12423), Value(1810.0), Value(1900.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12424), Value(320.0), Value(640.0)}), listed({TX(12423), Value(1810.0), Value(1900.0)}), listed({TX(12423), Value(1810.0), Value(1900.0)}), listed({TX(12407), Value(320.0), Value(640.0)}), listed({TX(12326), Value(1300.0), Value(1750.0)}), listed({TX(12425), Value(420.0), Value(760.0)}), listed({TX(12408), Value(500.0), Value(900.0)})})); t183986->put(NM(1105), Value(function(w12710, "species", 1, {}, 2))); t183986->put(NM(461), listed({listed({TX(12426), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12410), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2775}), listed({TX(12414), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(934), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2774}), listed({TX(2026), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2774}), listed({TX(12427), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12418), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12411), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12428), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12429), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2776}), listed({TX(12348), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(2018), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12349), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t183986->put(NM(1554), listed({listed({TX(12421), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2775}), listed({TX(12430), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(1181), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2775})})); Value{t183986}; }), ({ Obj* t183987 = object(22); copyInto(t183987, high4_78045); t183987->put(NM(91), TX(12431)); t183987->put(NM(761), Value(0.85)); t183987->put(NM(702), Value(1770.0)); t183987->put(NM(739), Value(12.0)); t183987->put(NM(96), Value(4000.0)); t183987->put(NM(130), Value(5.0)); t183987->put(NM(61), listed({Value(300.0), Value(2000.0)})); t183987->put(NM(707), Value(0.42)); t183987->put(NM(628), Value((-0.04))); t183987->put(NM(359), Value(1300.0)); t183987->put(NM(722), Value(2400.0)); t183987->put(NM(552), Value(0.62)); t183987->put(NM(479), Value(0.05)); t183987->put(NM(1472), Value(0.06)); t183987->put(NM(138), listed({Value(1500.0), Value(2150.0), G.larchwood_2782})); t183987->put(NM(640), listed({Value(104.0), Value(116.0), Value(66.0)})); t183987->put(NM(1066), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t183987->put(NM(721), listed({listed({TX(12432), Value(300.0), Value(560.0)}), listed({TX(12433), Value(420.0), Value(760.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12389), Value(220.0), Value(400.0)}), listed({TX(12432), Value(340.0), Value(620.0)}), listed({TX(12353), Value(150.0), Value(260.0)}), listed({TX(12403), Value(150.0), Value(300.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12425), Value(520.0), Value(820.0)}), listed({TX(12407), Value(340.0), Value(700.0)})})); t183987->put(NM(1105), Value(function(w12711, "species", 1, {}, 2))); t183987->put(NM(461), listed({listed({TX(12344), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2776}), listed({TX(12415), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(12434), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2776}), listed({TX(12435), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(11681), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2775}), listed({TX(2024), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(2025), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w12712, "", 1, {}, 2))}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12348), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12414), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12409), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(12436), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12437), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2774}), listed({TX(12384), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12349), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1431), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2774})})); t183987->put(NM(1554), listed({listed({TX(1181), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2775}), listed({TX(12430), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2776}), listed({TX(12419), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2774}), listed({TX(12375), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775})})); Value{t183987}; }), ({ Obj* t183988 = object(16); copyInto(t183988, pass2_78044); t183988->put(NM(91), TX(12438)); t183988->put(NM(706), Value(false)); t183988->put(NM(640), listed({Value(104.0), Value(110.0), Value(82.0)})); t183988->put(NM(1066), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t183988->put(NM(1461), listed({Value(112.0), Value(114.0), Value(100.0)})); t183988->put(NM(552), Value(0.3)); t183988->put(NM(1472), Value(0.62)); t183988->put(NM(138), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t183988->put(NM(192), ({ const Value t183989[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape12_78041, undefined, t183989, uint32_t(4)); })); t183988->put(NM(699), ({ Obj* t183990 = object(3); copyInto(t183990, get(pass2_78044, NM(699), SITE(116531))); t183990->put(NM(298), listed({Value(1960.0), Value(2360.0)})); t183990->put(NM(705), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t183990}; })); t183988->put(NM(717), listed({listed({TX(495), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(61), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(62), Value(2.0), Value(80.0), Value(300.0)})})); t183988->put(NM(721), listed({listed({TX(12326), Value(1300.0), Value(1750.0)}), listed({TX(12406), Value(360.0), Value(700.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12390), Value(640.0), Value(1100.0)}), listed({TX(12407), Value(320.0), Value(640.0)}), listed({TX(12325), Value(340.0), Value(700.0)}), listed({TX(12327), Value(190.0), Value(420.0)}), listed({TX(12424), Value(300.0), Value(600.0)}), listed({TX(12425), Value(420.0), Value(760.0)}), listed({TX(12391), Value(760.0), Value(1200.0)}), listed({TX(12389), Value(260.0), Value(460.0)})})); t183988->put(NM(1105), Value(function(w12713, "species", 3, {}, 2))); t183988->put(NM(461), listed({listed({TX(12439), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12440), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12349), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12427), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11645), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12414), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w12714, "", 1, {}, 2))}), listed({TX(934), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w12715, "", 1, {}, 2))}), listed({TX(12441), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2775}), listed({TX(11681), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w12716, "", 1, {}, 2))}), listed({TX(12417), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12418), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12411), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12429), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2776}), listed({TX(12442), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2776}), listed({TX(12428), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2024), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w12717, "", 1, {}, 2))})})); t183988->put(NM(1554), listed({listed({TX(12375), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12435), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12421), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2775}), listed({TX(3354), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2775})})); Value{t183988}; }), ({ Obj* t183991 = object(7); copyInto(t183991, village_78043); t183991->put(NM(91), TX(12443)); t183991->put(NM(714), TX(2075)); t183991->put(NM(710), Value(6.0)); t183991->put(NM(721), listed({listed({TX(12444), Value(420.0), Value(760.0)}), listed({TX(12445), Value(110.0), Value(180.0)}), listed({TX(12446), Value(380.0), Value(700.0)}), listed({TX(12447), Value(420.0), Value(760.0)}), listed({TX(12445), Value(120.0), Value(220.0)}), listed({TX(2073), Value(150.0), Value(260.0)})})); t183991->put(NM(461), listed({listed({TX(12341), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12343), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12342), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12347), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w12718, "", 1, {}, 2))}), listed({TX(12346), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12416), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12344), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2776}), listed({TX(12448), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w12719, "", 1, {}, 2))}), listed({TX(12348), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11646), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11650), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11656), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12345), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(2317), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12412), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t183991->put(NM(1554), listed({listed({TX(2397), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2775}), listed({TX(12449), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2776}), listed({TX(1522), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2774}), listed({TX(12419), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2774})})); Value{t183991}; })});
}
// cold 89160
Value w12775(const Call& c) { (void)c;     Value e_78362 = c[0]; 
return Value(less(get(e_78362, NM(613), SITE(116946)), Value(0.5), 1));
}
// hogans 90720
Value w12899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78978 = c[0]; Value i_78979 = c[1]; Value T6_78980 = c[2]; 
const Value t186332 = T6_78980; needObject(t186332); Value r4_78981 = get(t186332, NM(61), SITE(117874)); Value P15_78982 = ({ const Value t186333[] = {K2_78978, get(T6_78980, NM(477), SITE(117875)), add(get(T6_78980, NM(8), SITE(117876)), Value(1.0)), get(T6_78980, NM(302), SITE(117877)), get(T6_78980, NM(49), SITE(117878))}; call(G.pen4_2825, undefined, t186333, uint32_t(5)); }); Value earth2_78983 = ({ const Value t186334 = T6_78980; ({ const Value t186335[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t186334, NM(559), SITE(117879), t186335, uint32_t(1)); }); }); Value wood5_78984 = ({ const Value t186336 = T6_78980; ({ const Value t186337[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t186336, NM(559), SITE(117880), t186337, uint32_t(1)); }); });
(void)({ const double t186338 = 0.9; set(get(K2_78978, NM(186), SITE(117881)), NM(290), Value(t186338), SITE(117882)); t186338; });
for (Walk t186339(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t186339.next();) { const Value t186340 = listOf(t186339.now()); Value a2_78985 = element(t186340, 0.0); Value k_78986 = element(t186340, 1.0);
{
(void)({ const Value t186341 = P15_78982; ({ const Value t186342[] = {listed({listed({Value((num(a2_78985) - (3.4 * num(k_78986)))), Value(0.0)}), listed({Value((num(a2_78985) - (3.2 * num(k_78986)))), Value((2.1 * num(k_78986)))}), listed({add(a2_78985, Value((3.2 * num(k_78986)))), Value((2.1 * num(k_78986)))}), listed({add(a2_78985, Value((3.4 * num(k_78986)))), Value(0.0)})}), wood5_78984}; invoke(t186341, NM(562), SITE(117883), t186342, uint32_t(2)); }); });
(void)({ const Value t186343 = P15_78982; ({ const Value t186344[] = {({ const Value t186345 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t186346[] = {Value(function(w12900, "", 1, {a2_78985, k_78986}, 2))}; invoke(t186345, NM(16), SITE(117884), t186346, uint32_t(1)); }); }), ({ const Value t186347 = K2_78978; ({ const Value t186348[] = {G.BLACK9_2820, Value(0.22)}; invoke(t186347, NM(555), SITE(117885), t186348, uint32_t(2)); }); }), Value(0.7)}; invoke(t186343, NM(210), SITE(117886), t186344, uint32_t(3)); }); });
(void)({ const Value t186349 = P15_78982; ({ const Value t186350[] = {listed({listed({Value((num(a2_78985) - (3.7 * num(k_78986)))), Value((2.0 * num(k_78986)))}), listed({Value((num(a2_78985) - (2.2 * num(k_78986)))), Value((3.4 * num(k_78986)))}), listed({a2_78985, Value((3.9 * num(k_78986)))}), listed({add(a2_78985, Value((2.2 * num(k_78986)))), Value((3.4 * num(k_78986)))}), listed({add(a2_78985, Value((3.7 * num(k_78986)))), Value((2.0 * num(k_78986)))})}), earth2_78983}; invoke(t186349, NM(562), SITE(117887), t186350, uint32_t(2)); }); });
(void)({ const Value t186351 = P15_78982; ({ const Value t186352[] = {add(a2_78985, Value((0.6 * num(k_78986)))), Value(0.0), Value((1.0 * num(k_78986))), Value((1.7 * num(k_78986))), ({ const Value t186353 = T6_78980; ({ const Value t186354[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t186353, NM(559), SITE(117888), t186354, uint32_t(1)); }); })}; invoke(t186351, NM(476), SITE(117889), t186352, uint32_t(5)); }); });
(void)({ const Value t186355 = P15_78982; ({ const Value t186356[] = {listed({listed({listed({Value((num(a2_78985) - 0.2)), Value((3.9 * num(k_78986)))}), listed({Value((num(a2_78985) - 0.2)), Value((4.7 * num(k_78986)))})})})}; invoke(t186355, NM(210), SITE(117890), t186356, uint32_t(1)); }); });
if ((less(({ const Value t186357[] = {Value(5.0)}; call(r4_78981, undefined, t186357, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K2_78978, NM(501), SITE(117891)), NM(490), SITE(117892)), Value(16.0), 0))) {
{ double e_78988 = 0.0;
for (; (e_78988 < 4.0); (e_78988 = (e_78988 + 1.0))) {
{
Value u_78989 = ({ Value t186359 = get(K2_78978, NM(502), SITE(117893)); f417(t186359, 0.12, e_78988, Value(4.0), undefined); });
(void)({ Value t186369 = get(K2_78978, NM(186), SITE(117894)); Value t186370 = ({ const Value t186360 = P15_78982; ({ const Value t186361[] = {Value(({ double t186362 = (num(a2_78985) - 0.2); (t186362 + (num(u_78989) * 3.0)); }))}; invoke(t186360, NM(477), SITE(117895), t186361, uint32_t(1)); }); }); Value t186371 = ({ const Value t186363 = P15_78982; ({ const Value t186364[] = {Value(({ double t186365 = (4.8 * num(k_78986)); (t186365 + (num(u_78989) * 3.4)); }))}; invoke(t186363, NM(560), SITE(117896), t186364, uint32_t(1)); }); }); double t186372 = ({ double t186366 = (0.25 + (0.6 * num(u_78989))); (t186366 * num(get(P15_78982, NM(302), SITE(117897)))); }); Value t186373 = ({ const Value t186367 = K2_78978; ({ const Value t186368[] = {get(get(K2_78978, NM(207), SITE(117898)), NM(579), SITE(117899)), G.WHITE11_2818, Value(0.3)}; invoke(t186367, NM(556), SITE(117900), t186368, uint32_t(3)); }); }); f425(t186369, t186370, t186371, t186372, t186373, Value((0.44 * (1.0 - num(u_78989)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t186374 = P15_78982; ({ const Value t186375[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t186376 = T6_78980; ({ const Value t186377[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t186376, NM(559), SITE(117901), t186377, uint32_t(1)); }); })}; invoke(t186374, NM(476), SITE(117902), t186375, uint32_t(5)); }); });
(void)({ const Value t186378 = P15_78982; ({ const Value t186379[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t186380 = T6_78980; ({ const Value t186381[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t186380, NM(559), SITE(117903), t186381, uint32_t(1)); }); })}; invoke(t186378, NM(562), SITE(117904), t186379, uint32_t(2)); }); });
(void)({ const Value t186382 = P15_78982; ({ const Value t186383[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t186384[] = {K2_78978, Value(0.1)}; call(G.pane6_2824, undefined, t186384, uint32_t(2)); })}; invoke(t186382, NM(476), SITE(117905), t186383, uint32_t(5)); }); });
(void)({ const Value t186385 = P15_78982; ({ const Value t186386[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t186387 = T6_78980; ({ const Value t186388[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t186387, NM(559), SITE(117906), t186388, uint32_t(1)); }); })}; invoke(t186385, NM(476), SITE(117907), t186386, uint32_t(5)); }); });
(void)({ const Value t186389 = P15_78982; ({ const Value t186390[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t186391[] = {K2_78978, Value(0.4)}; call(G.pane6_2824, undefined, t186391, uint32_t(2)); })}; invoke(t186389, NM(476), SITE(117908), t186390, uint32_t(5)); }); });
(void)({ const Value t186392[] = {K2_78978, i_78979, Value((num(get(i_78979, NM(493), SITE(117909))) - 3.0)), listed({listed({Value(24.0), TX(1735), TX(12515), Value((-1.0))})})}; call(G.cars_2858, undefined, t186392, uint32_t(4)); });
{ Box* e_78990 = box(Value(0.0));
for (bool t186393 = false;; t186393 = true) { if (t186393) { e_78990 = box(e_78990->v); (e_78990->v = Value((num(e_78990->v) + 1.0)));
 } if (!less(e_78990->v, Value(5.0), 0)) break;
(void)({ const Value t186394[] = {K2_78978, Value((1.0 - num(({ const Value t186395[] = {K2_78978, ({ const Value t186396[] = {add(Value(64.0), e_78990->v)}; call(r4_78981, undefined, t186396, uint32_t(1)); })}; call(G.night__2859, undefined, t186395, uint32_t(2)); })))), Value(function(w12901, "", 0, {K2_78978, i_78979, Value(reinterpret_cast<uint64_t>(e_78990), 0), r4_78981}, 2))}; call(G.shown_2860, undefined, t186394, uint32_t(3)); });
} }
return undefined;
}
// function 90795
Value w12908(const Call& c) { (void)c;   const Value T6_79022 = c.fn->held_()[0];  Value q2_79040 = c[0]; 
return ({ const Value t186604 = T6_79022; ({ const Value t186605[] = {q2_79040}; invoke(t186604, NM(559), SITE(118075), t186605, uint32_t(1)); }); });
}
// howl 90920
Value w12930(const Call& c) { (void)c;     Value K2_79139 = c[0]; Value q2_79140 = c[1]; Value T6_79141 = c[2]; 
{ double j_79142 = 0.0;
for (; ({ double t186820 = j_79142; (t186820 < (1.0 + double(i32((num(({ const Value t186818 = T6_79141; ({ const Value t186819[] = {Value(1.0)}; invoke(t186818, NM(61), SITE(118238), t186819, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_79142 = (j_79142 + 1.0))) {
{
Value X_79143 = ({ Value t186821 = get(q2_79140, NM(103), SITE(118239)); add(t186821, Value((j_79142 * 5.0))); });
(void)({ const Value t186822 = K2_79139; ({ const Value t186823[] = {TX(12565), X_79143, get(q2_79140, NM(493), SITE(118240)), made(SHAPE(1931), {Value((truthy(double(i32(j_79142) & i32(1.0))) ? (-1.0) : 1.0)), TX(12566)})}; invoke(t186822, NM(1152), SITE(118241), t186823, uint32_t(4)); }); });
}
} }
return undefined;
}
// verse 91032
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79232 = c[0]; Value q2_79233 = c[1]; Value T6_79234 = c[2]; 
Value l_79235 = ({ Value t187075 = G.VERSE_2871; element(t187075, ({ Value t187074 = get(q2_79233, NM(495), SITE(118413)); Jmod(num(t187074), num(lengthOf(G.VERSE_2871, SITE(118414)))); })); }); double dir_79236 = 1.0;
{ double j_79237 = 0.0;
for (; (j_79237 < 5.0); (j_79237 = (j_79237 + 1.0))) {
{
Value X_79238 = ({ Value t187077 = get(q2_79233, NM(103), SITE(118415)); add(t187077, Value(((dir_79236 * j_79237) * 17.0))); }); const Value t187080 = listOf(({ const Value t187078 = T6_79234; ({ const Value t187079[] = {X_79238}; invoke(t187078, NM(81), SITE(118416), t187079, uint32_t(1)); }); })); Value x_79239 = element(t187080, 0.0); Value y_79240 = element(t187080, 1.0); Value P15_79241 = ({ const Value t187081[] = {K2_79232, x_79239, y_79240, get(T6_79234, NM(302), SITE(118417)), get(T6_79234, NM(190), SITE(118418))}; call(G.pen4_2825, undefined, t187081, uint32_t(5)); }); double w_79242 = Jmax(1.5, (num(lengthOf(element(l_79235, j_79237), SITE(118419))) * 0.22));
if ((less(x_79239, Value((num(get(get(K2_79232, NM(476), SITE(118420)), NM(7), SITE(118421))) - 60.0)), 0) || less(x_79239, add(get(K2_79232, NM(595), SITE(118422)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t187082[] = {K2_79232, P15_79241, Value(0.0), Value(1.6)}; call(G.post_2870, undefined, t187082, uint32_t(4)); });
(void)({ const Value t187083 = P15_79241; ({ const Value t187084[] = {Value(((-w_79242) / 2.0)), Value(1.4), Value(w_79242), Value(0.56), ({ const Value t187085 = T6_79234; ({ const Value t187086[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t187085, NM(204), SITE(118423), t187086, uint32_t(1)); }); })}; invoke(t187083, NM(476), SITE(118424), t187084, uint32_t(5)); }); });
(void)({ const Value t187087 = P15_79241; ({ const Value t187088[] = {element(l_79235, j_79237), Value(0.0), Value(1.57), Value(0.36), ({ const Value t187089 = K2_79232; ({ const Value t187090[] = {G.WHITE11_2818, Value((0.5 + (0.45 * num(get(get(K2_79232, NM(207), SITE(118425)), NM(576), SITE(118426))))))}; invoke(t187089, NM(555), SITE(118427), t187090, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t187087, NM(39), SITE(118428), t187088, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 92103
Value w13036(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79656 = c.fn->held_()[0]; const Value T6_79655 = c.fn->held_()[1];  Value K4_79659 = c[0]; Value P16_79660 = c[1]; 
return ({ const Value t187944 = P16_79660; ({ const Value t187945[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t187946[] = {K4_79659, Value((double(i32(num(({ Value t187947 = get(p_79656, NM(495), SITE(118917)); add(t187947, get(T6_79655, NM(127), SITE(118918))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2912, undefined, t187946, uint32_t(3)); }), Value(0.16)}; invoke(t187944, NM(572), SITE(118919), t187945, uint32_t(5)); }); });
}
// species 92465
Value w13066(const Call& c) { (void)c;     Value r4_79728 = c[0]; 
return (less(r4_79728, Value(0.8), 0) ? listed({TX(12807), Value(9.0), Value(16.0)}) : listed({TX(12808), Value(3.0), Value(6.0)}));
}
// function 93365
Value w13110(const Call& c) { (void)c;   const Value K2_79853 = c.fn->held_()[0]; const Value z_79855 = c.fn->held_()[1];  Value X_79862 = c[0]; 
return ({ const Value t188190 = get(K2_79853, NM(104), SITE(119075)); ({ const Value t188191[] = {X_79862, z_79855}; invoke(t188190, NM(81), SITE(119076), t188191, uint32_t(2)); }); });
}
// function 93683
Value w13147(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80103 = c.fn->held_()[0];  Value __80106 = c[0]; Value e_80107 = c[1]; 
return listed({Value(({ double t188820 = ((-26.0) + (num(e_80107) * 5.2)); (t188820 + (2.4 * num(({ const Value t188819[] = {s2_80103, e_80107}; call(G.hash_268, undefined, t188819, uint32_t(2)); })))); })), Value((9.0 + ({ double t188822 = (13.0 * num(({ const Value t188821[] = {s2_80103, e_80107, Value(1.0)}; call(G.hash_268, undefined, t188821, uint32_t(3)); }))); (t188822 * (1.0 - (std::fabs((num(e_80107) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t188823[] = {s2_80103, e_80107, Value(2.0)}; call(G.hash_268, undefined, t188823, uint32_t(3)); }))))), e_80107});
}
// function 94539
Value w13224(const Call& c) { (void)c;     Value v_80606 = c[0]; 
return Value((num(v_80606) * 0.86));
}
// roadcrew 96064
Value w13403(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81596 = c[0]; Value q2_81597 = c[1]; Value T6_81598 = c[2]; 
Value P15_81599 = f477(K2_81596, T6_81598, undefined); bool stop2_81600 = (std::sin(num(({ double t192782 = (num(get(K2_81596, NM(502), SITE(121896))) * 0.12); add(Value(t192782), get(q2_81597, NM(495), SITE(121897))); }))) > 0.0);
(void)({ const Value t192783[] = {K2_81596, q2_81597, Value((-7.0)), TX(12967), Value(7.6), TX(12968)}; call(G.lying2_3009, undefined, t192783, uint32_t(6)); });
{ double e_81601 = 0.0;
for (; (e_81601 < 4.0); (e_81601 = (e_81601 + 1.0))) {
(void)({ const Value t192785 = P15_81599; ({ const Value t192786[] = {listed({listed({Value(((-2.0) + (e_81601 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_81601 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_81601 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t192785, NM(562), SITE(121898), t192786, uint32_t(2)); }); });
} }
(void)({ const Value t192787[] = {K2_81596, q2_81597, Value(5.0), made(SHAPE(1998), {Value(1.0), Value(4.0), TX(12927), TX(12969)})}; call(G.one7_3004, undefined, t192787, uint32_t(4)); });
(void)({ const Value t192788 = P15_81599; ({ const Value t192789[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_81599, NM(190), SITE(121899)), Value(1.1)}; invoke(t192788, NM(210), SITE(121900), t192789, uint32_t(3)); }); });
(void)({ const Value t192790 = P15_81599; ({ const Value t192791[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_81600 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t192790, NM(349), SITE(121901), t192791, uint32_t(4)); }); });
(void)({ const Value t192792[] = {K2_81596, q2_81597, Value(0.4), made(SHAPE(2012), {TX(1076), TX(1077), Value((-1.0)), Value(4.0), TX(12927), TX(12969)}), Value(1.0)}; call(G.one7_3004, undefined, t192792, uint32_t(5)); });
(void)({ const Value t192793[] = {K2_81596, q2_81597, Value(2.0), made(SHAPE(1997), {Value((-1.0)), TX(1074), Value(4.0), TX(12927), TX(12969)}), Value(2.0)}; call(G.one7_3004, undefined, t192793, uint32_t(5)); });
return undefined;
}
// w 96338
Value f13429(double y_81786) { Globals& G = *now_; 
return ((y_81786 < 57.0) ? ({ const Value t193273[] = {Value(31.0), Value(17.0), Value(Jpow((y_81786 / 57.0), 0.8))}; call(G.mix3_265, undefined, t193273, uint32_t(3)); }) : ((y_81786 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t193274[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t193275[] = {Value(y_81786), Value(58.0), Value(150.0)}; call(G.ease_267, undefined, t193275, uint32_t(3)); })), 0.7))}; call(G.mix3_265, undefined, t193274, uint32_t(3)); })));
}
// set6 97406
Value w13490(const Call& c) { (void)c;     Value n3_82098 = c[0]; Value f3_82099 = c[1]; 
return ({ const Value t194056 = global(NM(122), SITE(122677)); ({ const Value t194057[] = {made(SHAPE(6), {n3_82098}), Value(function(w13491, "", 2, {f3_82099}, 2))}; invoke(t194056, NM(123), SITE(122678), t194057, uint32_t(2)); }); });
}
// h4 97560
Value f13517(double n3_82298, Value s2_82294) { Globals& G = *now_; 
return ({ const Value t194281[] = {s2_82294, Value(n3_82298)}; call(G.hash_268, undefined, t194281, uint32_t(2)); });
}
// function 100151
Value w13834(const Call& c) { (void)c;   const Value P15_83724 = c.fn->held_()[0]; const Value mat5_83725 = c.fn->held_()[1]; const Value S44_83723 = c.fn->held_()[2];   
{ double k_83727 = 0.0;
for (; (k_83727 < 2.0); (k_83727 = (k_83727 + 1.0))) {
{ double e_83728 = 0.0;
for (; (e_83728 < 9.0); (e_83728 = (e_83728 + 1.0))) {
{
double x_83729 = ({ double t198170 = ((-1.75) + (e_83728 * 0.43)); (t198170 + (k_83727 * 0.06)); }); double y_83730 = (0.08 + (k_83727 * 0.22));
(void)({ const Value t198171 = P15_83724; ({ const Value t198172[] = {listed({listed({Value((x_83729 - 0.15)), Value(y_83730)}), listed({Value((x_83729 - 0.15)), Value((y_83730 + 0.13))}), listed({Value(x_83729), Value((y_83730 + 0.1))}), listed({Value((x_83729 + 0.16)), Value((y_83730 + 0.05))}), listed({Value((x_83729 + 0.16)), Value(y_83730)})}), ({ const Value t198173[] = {({ Value t198176 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t198176, Jmod(double(i32(num(({ double t198175 = ({ double t198174 = (e_83728 * 2.0); (t198174 + k_83727); }); add(Value(t198175), get(S44_83723, NM(495), SITE(125200))); }))) & i32(31.0)), 5.0)); })}; call(mat5_83725, undefined, t198173, uint32_t(1)); }), Value(false)}; invoke(t198171, NM(562), SITE(125201), t198172, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// function 100262
Value w13849(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83774 = c.fn->held_()[0]; const Value P15_83775 = c.fn->held_()[1]; const Value mat5_83776 = c.fn->held_()[2];   
{ double e_83777 = 0.0;
for (; (e_83777 < 7.0); (e_83777 = (e_83777 + 1.0))) {
{
double x_83778 = ((-1.5) + (e_83777 * 0.5)); Value q2_83779 = ({ Value t198332 = G.SPICE_3150; element(t198332, Jmod(double(i32(num(({ double t198331 = e_83777; add(Value(t198331), get(S44_83774, NM(495), SITE(125284))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t198333 = P15_83775; ({ const Value t198334[] = {listed({listed({Value((x_83778 - 0.22)), Value(0.62)}), listed({Value(x_83778), Value(1.12)}), listed({Value((x_83778 + 0.22)), Value(0.62)})}), ({ const Value t198335[] = {q2_83779}; call(mat5_83776, undefined, t198335, uint32_t(1)); })}; invoke(t198333, NM(562), SITE(125285), t198334, uint32_t(2)); }); });
(void)({ const Value t198336 = P15_83775; ({ const Value t198337[] = {listed({listed({Value((x_83778 - 0.24)), Value(0.6)}), listed({Value((x_83778 - 0.24)), Value(0.72)}), listed({Value((x_83778 + 0.24)), Value(0.72)}), listed({Value((x_83778 + 0.24)), Value(0.6)})}), ({ const Value t198338[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_83776, undefined, t198338, uint32_t(1)); }), Value(false)}; invoke(t198336, NM(562), SITE(125286), t198337, uint32_t(3)); }); });
}
} }
{ double e_83780 = 0.0;
for (; (e_83780 < 4.0); (e_83780 = (e_83780 + 1.0))) {
(void)({ double t198342 = ((-1.4) + (e_83780 * 0.9)); f3047(S44_83774, t198342, ({ Value t198341 = G.SPICE_3150; element(t198341, Jmod(double(i32(num(({ double t198340 = (e_83780 * 2.0); add(Value(t198340), get(S44_83774, NM(495), SITE(125287))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// S_wood 100423
Value w13864(const Call& c) { (void)c;     Value mat5_83821 = c[0]; 
return ({ const Value t198485[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_83821, undefined, t198485, uint32_t(1)); });
}
// level 101624
Value w13965(const Call& c) { (void)c;     Value K2_84291 = c[0]; 
return ({ const Value t199337 = ({ Value t199329; t199329 = ({ const Value t199336 = get((less(({ Value t199333; t199333 = ({ const Value t199335 = get(({ Value t199334 = get(K2_84291, NM(646), SITE(125799)); element(t199334, get(K2_84291, NM(647), SITE(125800))); }), NM(701), SITE(125801)); if (t199335.none()) goto L199332; get(t199335, NM(702), SITE(125802)); }); L199332: t199333; }), Value(1.0), 1) ? ({ Value t199330 = get(K2_84291, NM(646), SITE(125795)); element(t199330, get(K2_84291, NM(647), SITE(125796))); }) : ({ Value t199331 = get(K2_84291, NM(646), SITE(125797)); element(t199331, get(K2_84291, NM(649), SITE(125798))); })), NM(701), SITE(125803)); if (t199336.none()) goto L199328; get(t199336, NM(702), SITE(125804)); }); L199328: t199329; }); truthy(t199337) ? t199337 : Value(3.0); });
}
// longhouses 101778
Value w13976(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84414 = c[0]; Value i_84415 = c[1]; Value T6_84416 = c[2]; 
const Value t199661 = T6_84416; needObject(t199661); Value r4_84417 = get(t199661, NM(61), SITE(126000)); Value P15_84418 = ({ const Value t199662[] = {K2_84414, get(T6_84416, NM(477), SITE(126001)), add(get(T6_84416, NM(8), SITE(126002)), Value(1.0)), get(T6_84416, NM(302), SITE(126003)), get(T6_84416, NM(49), SITE(126004))}; call(G.pen5_3174, undefined, t199662, uint32_t(5)); }); double n3_84419 = (2.0 + double(i32((num(({ const Value t199663[] = {Value(1.0)}; call(r4_84417, undefined, t199663, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t199664 = 0.9; set(get(K2_84414, NM(186), SITE(126005)), NM(290), Value(t199664), SITE(126006)); t199664; });
{ double j_84420 = 0.0;
for (; (j_84420 < n3_84419); (j_84420 = (j_84420 + 1.0))) {
{
double a2_84421 = ({ double t199667 = ((j_84420 - (n3_84419 / 2.0)) * 17.0); (t199667 + (5.0 * num(({ const Value t199666[] = {Value((4.0 + j_84420))}; call(r4_84417, undefined, t199666, uint32_t(1)); })))); }); double w_84422 = (9.0 + (4.0 * num(({ const Value t199668[] = {Value((8.0 + j_84420))}; call(r4_84417, undefined, t199668, uint32_t(1)); })))); double up6_84423 = 1.7; double y_84424 = (1.5 * double(i32(j_84420) & i32(1.0))); Value wood5_84425 = ({ const Value t199669 = T6_84416; ({ const Value t199670[] = {({ Value t199672 = G.TEAK_3221; element(t199672, double(i32((num(({ const Value t199671[] = {Value((12.0 + j_84420))}; call(r4_84417, undefined, t199671, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t199669, NM(559), SITE(126007), t199670, uint32_t(1)); }); }); Value l_84426 = Value(array());
{ double e_84427 = 0.0;
for (; (e_84427 <= 5.0); (e_84427 = (e_84427 + 1.0))) {
(void)({ const Value t199674 = l_84426; ({ const Value t199675[] = {listed({listed({Value((a2_84421 + ((w_84422 * e_84427) / 5.0))), Value((y_84424 - 1.0))}), listed({Value((a2_84421 + ((w_84422 * e_84427) / 5.0))), Value((y_84424 + up6_84423))})})}; invoke(t199674, NM(2), SITE(126008), t199675, uint32_t(1)); }); });
} }
(void)({ const Value t199676 = P15_84418; ({ const Value t199677[] = {l_84426, ({ const Value t199678 = T6_84416; ({ const Value t199679[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t199678, NM(559), SITE(126009), t199679, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84416, NM(302), SITE(126010))))))}; invoke(t199676, NM(210), SITE(126011), t199677, uint32_t(3)); }); });
(void)({ const Value t199680 = P15_84418; ({ const Value t199681[] = {Value(a2_84421), Value((y_84424 + up6_84423)), Value(w_84422), Value(2.1), wood5_84425}; invoke(t199680, NM(476), SITE(126012), t199681, uint32_t(5)); }); });
(void)({ const Value t199682 = P15_84418; ({ const Value t199683[] = {Value((a2_84421 + (w_84422 * 0.4))), Value((y_84424 + up6_84423)), Value(0.9), Value(1.7), ({ const Value t199684[] = {K2_84414, ({ const Value t199685[] = {Value((16.0 + j_84420))}; call(r4_84417, undefined, t199685, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199684, uint32_t(3)); })}; invoke(t199682, NM(476), SITE(126013), t199683, uint32_t(5)); }); });
(void)({ const Value t199686 = P15_84418; ({ const Value t199687[] = {listed({listed({Value((a2_84421 - 1.5)), Value(((y_84424 + up6_84423) + 1.3))}), listed({Value((a2_84421 + 1.1)), Value(((y_84424 + up6_84423) + 4.9))}), listed({Value(((a2_84421 + w_84422) - 1.1)), Value(((y_84424 + up6_84423) + 4.9))}), listed({Value(((a2_84421 + w_84422) + 1.5)), Value(((y_84424 + up6_84423) + 1.3))})}), ({ const Value t199688 = T6_84416; ({ const Value t199689[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t199688, NM(559), SITE(126014), t199689, uint32_t(1)); }); })}; invoke(t199686, NM(562), SITE(126015), t199687, uint32_t(2)); }); });
if (less(get(T6_84416, NM(302), SITE(126016)), Value(2.2), 1)) {
(void)({ const Value t199690 = P15_84418; ({ const Value t199691[] = {({ const Value t199692 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t199693[] = {Value(function(w13977, "", 1, {Value(a2_84421), Value(w_84422), Value(y_84424), Value(up6_84423)}, 2))}; invoke(t199692, NM(16), SITE(126017), t199693, uint32_t(1)); }); }), ({ const Value t199694 = K2_84414; ({ const Value t199695[] = {G.BLACK12_3166, Value(0.16)}; invoke(t199694, NM(555), SITE(126018), t199695, uint32_t(2)); }); }), Value(0.6)}; invoke(t199690, NM(210), SITE(126019), t199691, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// floatvillage 103910
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85401 = c[0]; Value i_85402 = c[1]; Value T6_85403 = c[2]; 
const Value t202520 = T6_85403; needObject(t202520); Value r4_85404 = get(t202520, NM(61), SITE(127920)); Value y_85405 = ({ const Value t202521 = K2_85401; ({ const Value t202522[] = {Value(0.0), get(i_85402, NM(493), SITE(127921))}; invoke(t202521, NM(593), SITE(127922), t202522, uint32_t(2)); }); }); Value P15_85406 = ({ const Value t202523[] = {K2_85401, get(T6_85403, NM(477), SITE(127923)), y_85405, get(T6_85403, NM(302), SITE(127924)), get(T6_85403, NM(49), SITE(127925))}; call(G.pen5_3174, undefined, t202523, uint32_t(5)); }); const Value t202524 = K2_85401; needObject(t202524); Value c2_85407 = get(t202524, NM(186), SITE(127926)); Value L5_85408 = get(t202524, NM(207), SITE(127927)); double n3_85409 = (5.0 + double(i32((num(({ const Value t202525[] = {Value(1.0)}; call(r4_85404, undefined, t202525, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_85410 = Value(array());
(void)({ const double t202526 = 0.9; set(c2_85407, NM(290), Value(t202526), SITE(127928)); t202526; });
double a2_85411 = ((-n3_85409) * 5.4);
{ double j_85415 = 0.0;
for (; (j_85415 < n3_85409); (j_85415 = (j_85415 + 1.0))) {
{
double w_85416 = (6.0 + (3.0 * num(({ const Value t202528[] = {Value((10.0 + j_85415))}; call(r4_85404, undefined, t202528, uint32_t(1)); })))); bool school3_85417 = ({ double t202530 = j_85415; (t202530 == double(i32((num(({ const Value t202529[] = {Value(2.0)}; call(r4_85404, undefined, t202529, uint32_t(1)); })) * n3_85409)) | i32(0.0))); }); double h4_85418 = (school3_85417 ? 3.0 : (2.3 + (0.4 * num(({ const Value t202531[] = {Value((20.0 + j_85415))}; call(r4_85404, undefined, t202531, uint32_t(1)); }))))); Value wall6_85419 = ({ const Value t202532 = T6_85403; ({ const Value t202533[] = {(school3_85417 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t202535 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t202535, double(i32((num(({ const Value t202534[] = {Value((30.0 + j_85415))}; call(r4_85404, undefined, t202534, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t202532, NM(559), SITE(127929), t202533, uint32_t(1)); }); }); double W9_85420 = (school3_85417 ? 11.0 : w_85416);
(void)({ const Value t202536[] = {K2_85401, ({ const Value t202537 = P15_85406; ({ const Value t202538[] = {Value((a2_85411 + (W9_85420 / 2.0)))}; invoke(t202537, NM(477), SITE(127930), t202538, uint32_t(1)); }); }), add(y_85405, Value(1.0)), Value(((W9_85420 + 2.0) * num(get(T6_85403, NM(302), SITE(127931))))), Value((2.4 * num(get(T6_85403, NM(302), SITE(127932))))), Value(0.24)}; call(G.mirrorOf_3231, undefined, t202536, uint32_t(6)); });
(void)({ const Value t202539 = P15_85406; ({ const Value t202540[] = {Value((a2_85411 - 1.2)), Value((-0.1)), Value((W9_85420 + 2.4)), Value(0.45), ({ const Value t202541 = T6_85403; ({ const Value t202542[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t202541, NM(559), SITE(127933), t202542, uint32_t(1)); }); })}; invoke(t202539, NM(476), SITE(127934), t202540, uint32_t(5)); }); });
(void)({ const Value t202543 = P15_85406; ({ const Value t202544[] = {Value((a2_85411 - 1.4)), Value(0.35), Value((W9_85420 + 2.8)), Value(0.22), ({ const Value t202545 = T6_85403; ({ const Value t202546[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t202545, NM(559), SITE(127935), t202546, uint32_t(1)); }); })}; invoke(t202543, NM(476), SITE(127936), t202544, uint32_t(5)); }); });
(void)({ const Value t202547 = P15_85406; ({ const Value t202548[] = {Value(a2_85411), Value(0.57), Value(W9_85420), Value(h4_85418), wall6_85419}; invoke(t202547, NM(476), SITE(127937), t202548, uint32_t(5)); }); });
if (less(({ const Value t202549[] = {Value((40.0 + j_85415))}; call(r4_85404, undefined, t202549, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202550 = P15_85406; ({ const Value t202551[] = {listed({listed({Value((a2_85411 - 0.7)), Value((h4_85418 + 0.4))}), listed({Value((a2_85411 + 0.4)), Value((h4_85418 + 1.9))}), listed({Value(((a2_85411 + W9_85420) - 0.4)), Value((h4_85418 + 1.9))}), listed({Value(((a2_85411 + W9_85420) + 0.7)), Value((h4_85418 + 0.4))})}), ({ const Value t202552 = T6_85403; ({ const Value t202553[] = {({ Value t202555 = G.TIN3_3220; element(t202555, double(i32((num(({ const Value t202554[] = {Value((50.0 + j_85415))}; call(r4_85404, undefined, t202554, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t202552, NM(559), SITE(127938), t202553, uint32_t(1)); }); })}; invoke(t202550, NM(562), SITE(127939), t202551, uint32_t(2)); }); });
} else {
(void)({ const Value t202556 = P15_85406; ({ const Value t202557[] = {listed({listed({Value((a2_85411 - 0.7)), Value((h4_85418 + 0.5))}), listed({Value((a2_85411 + (W9_85420 / 2.0))), Value((h4_85418 + 1.9))}), listed({Value(((a2_85411 + W9_85420) + 0.7)), Value((h4_85418 + 0.5))})}), ({ const Value t202558 = T6_85403; ({ const Value t202559[] = {({ Value t202561 = G.TIN3_3220; element(t202561, double(i32((num(({ const Value t202560[] = {Value((50.0 + j_85415))}; call(r4_85404, undefined, t202560, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t202558, NM(559), SITE(127940), t202559, uint32_t(1)); }); })}; invoke(t202556, NM(562), SITE(127941), t202557, uint32_t(2)); }); });
}
(void)({ const Value t202562 = P15_85406; ({ const Value t202563[] = {Value((a2_85411 + (W9_85420 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t202564[] = {K2_85401, ({ const Value t202565[] = {Value((60.0 + j_85415))}; call(r4_85404, undefined, t202565, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t202564, uint32_t(3)); })}; invoke(t202562, NM(476), SITE(127942), t202563, uint32_t(5)); }); });
{ double e_85421 = 0.0;
for (; (e_85421 < (school3_85417 ? 4.0 : 1.0)); (e_85421 = (e_85421 + 1.0))) {
(void)({ const Value t202567 = P15_85406; ({ const Value t202568[] = {Value(({ double t202569 = a2_85411; (t202569 + (W9_85420 * (0.36 + (0.16 * e_85421)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t202570[] = {K2_85401, ({ const Value t202571[] = {Value(({ double t202572 = (70.0 + j_85415); (t202572 + e_85421); }))}; call(r4_85404, undefined, t202571, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t202570, uint32_t(3)); })}; invoke(t202567, NM(476), SITE(127943), t202568, uint32_t(5)); }); });
} }
if (school3_85417) {
{
(void)({ const Value t202573 = P15_85406; ({ const Value t202574[] = {listed({listed({listed({Value(((a2_85411 + W9_85420) + 0.8)), Value(0.5)}), listed({Value(((a2_85411 + W9_85420) + 0.8)), Value(6.4)})})}), ({ const Value t202575 = T6_85403; ({ const Value t202576[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t202575, NM(559), SITE(127944), t202576, uint32_t(1)); }); }), Value(1.1)}; invoke(t202573, NM(210), SITE(127945), t202574, uint32_t(3)); }); });
(void)({ const Value t202577 = P15_85406; ({ const Value t202578[] = {listed({listed({Value(((a2_85411 + W9_85420) + 0.8)), Value(6.4)}), listed({Value(({ double t202579 = ((a2_85411 + W9_85420) + 2.5); (t202579 + (0.15 * std::sin((num(get(K2_85401, NM(502), SITE(127946))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_85411 + W9_85420) + 2.4)), Value(5.2)}), listed({Value(((a2_85411 + W9_85420) + 0.8)), Value(5.3)})}), ({ const Value t202580 = T6_85403; ({ const Value t202581[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t202580, NM(559), SITE(127947), t202581, uint32_t(1)); }); })}; invoke(t202577, NM(562), SITE(127948), t202578, uint32_t(2)); }); });
}
}
(void)({ const Value t202582 = l_85410; ({ const Value t202583[] = {listed({Value((a2_85411 + (W9_85420 * 0.2))), Value(2.6)})}; invoke(t202582, NM(2), SITE(127949), t202583, uint32_t(1)); }); });
if (less(({ const Value t202584[] = {Value((80.0 + j_85415))}; call(r4_85404, undefined, t202584, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202585[] = {K2_85401, P15_85406, Value(((a2_85411 + W9_85420) + 3.4)), Value(4.6), ({ const Value t202586 = T6_85403; ({ const Value t202587[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t202586, NM(559), SITE(127950), t202587, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t202585, uint32_t(5)); });
}
if ((less(get(T6_85403, NM(302), SITE(127951)), Value(2.0), 1) && less(({ const Value t202588[] = {Value((90.0 + j_85415))}; call(r4_85404, undefined, t202588, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t202589[] = {K2_85401, P15_85406, Value((a2_85411 + (W9_85420 * 0.5))), Value(((a2_85411 + W9_85420) + 0.9)), Value(1.8), ({ Value t202590 = get(i_85402, NM(492), SITE(127952)); add(t202590, Value(j_85415)); }), get(T6_85403, NM(559), SITE(127953))}; call(G.washing_3229, undefined, t202589, uint32_t(7)); });
}
(void)(a2_85411 = ({ double t202592 = a2_85411; (t202592 + ((W9_85420 + 3.6) + (less(({ const Value t202591[] = {Value((80.0 + j_85415))}; call(r4_85404, undefined, t202591, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_85422 = (a2_85411 + 1.0);
(void)({ const Value t202593 = P15_85406; ({ const Value t202594[] = {({ const Value t202595 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t202596[] = {Value(function(w14097, "", 1, {Value(b_85422)}, 2))}; invoke(t202595, NM(206), SITE(127954), t202596, uint32_t(1)); }); }), ({ const Value t202597 = T6_85403; ({ const Value t202598[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t202597, NM(559), SITE(127955), t202598, uint32_t(1)); }); }), Value(1.2)}; invoke(t202593, NM(210), SITE(127956), t202594, uint32_t(3)); }); });
{ double e_85424 = 0.0;
for (; (e_85424 < 5.0); (e_85424 = (e_85424 + 1.0))) {
(void)({ const Value t202600 = P15_85406; ({ const Value t202601[] = {Value((b_85422 + (e_85424 * 3.0))), Value(0.12), Value(0.34), ({ const Value t202602 = T6_85403; ({ const Value t202603[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t202602, NM(559), SITE(127957), t202603, uint32_t(1)); }); })}; invoke(t202600, NM(349), SITE(127958), t202601, uint32_t(4)); }); });
} }
}
double run9_85412 = (Jmod((Jmod(({ double t202605 = (num(get(K2_85401, NM(502), SITE(127959))) * 1.3); (t202605 + (60.0 * num(({ const Value t202604[] = {Value(3.0)}; call(r4_85404, undefined, t202604, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q6_85413 = ({ const Value t202606[] = {K2_85401, ({ Value t202607 = get(T6_85403, NM(477), SITE(127960)); add(t202607, Value((run9_85412 * num(get(T6_85403, NM(302), SITE(127961)))))); }), add(y_85405, Value(2.0)), get(T6_85403, NM(302), SITE(127962)), get(T6_85403, NM(49), SITE(127963))}; call(G.pen5_3174, undefined, t202606, uint32_t(5)); }); Value fade_85414 = ({ const Value t202608[] = {Value(std::fabs(run9_85412)), Value(65.0), Value(58.0)}; call(G.ease_267, undefined, t202608, uint32_t(3)); });
(void)({ const Value t202609 = c2_85407; const Value t202611 = get(t202609, NM(30), SITE(127964)); const double t202612 = (num(t202611) * num(fade_85414)); set(t202609, NM(30), Value(t202612), SITE(127965)); t202612; });
(void)({ const Value t202613[] = {K2_85401, Q6_85413, Value(0.0), Value(5.0), ({ const Value t202614 = T6_85403; ({ const Value t202615[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t202614, NM(559), SITE(127966), t202615, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t202613, uint32_t(5)); });
if (less(get(T6_85403, NM(302), SITE(127967)), Value(1.5), 1)) {
{
(void)({ const Value t202616 = Q6_85413; ({ const Value t202617[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t202618 = T6_85403; ({ const Value t202619[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t202618, NM(559), SITE(127968), t202619, uint32_t(1)); }); })}; invoke(t202616, NM(562), SITE(127969), t202617, uint32_t(2)); }); });
(void)({ const Value t202620[] = {K2_85401, ({ const Value t202621 = Q6_85413; ({ const Value t202622[] = {Value((-0.6))}; invoke(t202621, NM(477), SITE(127970), t202622, uint32_t(1)); }); }), ({ const Value t202623 = Q6_85413; ({ const Value t202624[] = {Value(0.35)}; invoke(t202623, NM(560), SITE(127971), t202624, uint32_t(1)); }); }), get(T6_85403, NM(302), SITE(127972)), Value(1.25), Value(0.28), get(i_85402, NM(493), SITE(127973))}; call(G.cone4_3223, undefined, t202620, uint32_t(7)); });
(void)({ const Value t202625 = Q6_85413; ({ const Value t202626[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K2_85401, NM(502), SITE(127974))) * 2.0))))), Value((-0.2))})})}), get(T6_85403, NM(49), SITE(127975)), Value(0.9)}; invoke(t202625, NM(210), SITE(127976), t202626, uint32_t(3)); }); });
}
}
(void)({ const double t202627 = 1.0; set(c2_85407, NM(30), Value(t202627), SITE(127977)); t202627; });
if (less(get(L5_85408, NM(65), SITE(127978)), Value(0.01), 1)) {
{
(void)({ const Value t202628[] = {K2_85401, P15_85406, l_85410, G.KEROSENE_3219, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t202628, uint32_t(6)); });
(void)({ const Value t202631 = ({ const Value t202629 = K2_85401; ({ const Value t202630[] = {G.KEROSENE_3219, Value((0.2 * num(get(L5_85408, NM(65), SITE(127979)))))}; invoke(t202629, NM(555), SITE(127980), t202630, uint32_t(2)); }); }); set(c2_85407, NM(27), t202631, SITE(127981)); t202631; });
for (Walk t202632(l_85410); t202632.next();) { const Value t202633 = listOf(t202632.now()); Value x_85425 = element(t202633, 0.0);
(void)({ const Value t202634 = c2_85407; ({ const Value t202635[] = {Value((num(({ const Value t202636 = P15_85406; ({ const Value t202637[] = {x_85425}; invoke(t202636, NM(477), SITE(127982), t202637, uint32_t(1)); }); })) - 0.6)), add(y_85405, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t202634, NM(46), SITE(127983), t202635, uint32_t(4)); }); });
}
}
}
return undefined;
}
// hillvilla 104226
Value w14122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85629 = c[0]; Value i_85630 = c[1]; Value T6_85631 = c[2]; 
const Value t203332 = T6_85631; needObject(t203332); Value r4_85632 = get(t203332, NM(61), SITE(128378)); double k_85633 = double(i32((num(({ const Value t203333[] = {Value(1.0)}; call(r4_85632, undefined, t203333, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_85634 = ({ const Value t203334[] = {K2_85629, T6_85631, Value((less(({ const Value t203335[] = {Value(2.0)}; call(r4_85632, undefined, t203335, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t203334, uint32_t(4)); }); const Value t203336 = K2_85629; needObject(t203336); Value c2_85635 = get(t203336, NM(186), SITE(128379)); Value wall6_85636 = ({ const Value t203337 = T6_85631; ({ const Value t203338[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_85633)}; invoke(t203337, NM(559), SITE(128380), t203338, uint32_t(1)); }); }); Value beam2_85637 = ({ const Value t203339 = T6_85631; ({ const Value t203340[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t203339, NM(559), SITE(128381), t203340, uint32_t(1)); }); }); Value roof6_85638 = ({ const Value t203341 = T6_85631; ({ const Value t203342[] = {({ Value t203344 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t203344, double(i32((num(({ const Value t203343[] = {Value(3.0)}; call(r4_85632, undefined, t203343, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203341, NM(559), SITE(128382), t203342, uint32_t(1)); }); }); Value stone3_85639 = ({ const Value t203345 = T6_85631; ({ const Value t203346[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203345, NM(559), SITE(128383), t203346, uint32_t(1)); }); });
(void)({ const Value t203347 = P15_85634; ({ const Value t203348[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_85639}; invoke(t203347, NM(476), SITE(128384), t203348, uint32_t(5)); }); });

(void)({ const Value t203349 = P15_85634; ({ const Value t203350[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_85633 == 2.0) ? stone3_85639 : wall6_85636)}; invoke(t203349, NM(476), SITE(128385), t203350, uint32_t(5)); }); });
(void)({ const Value t203351 = P15_85634; ({ const Value t203352[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof6_85638}; invoke(t203351, NM(562), SITE(128386), t203352, uint32_t(2)); }); });
{ double e_85645 = 0.0;
for (; (e_85645 < 7.0); (e_85645 = (e_85645 + 1.0))) {
if (!(e_85645 == 3.0)) {
(void)({ const Value t203354 = P15_85634; ({ const Value t203355[] = {Value(((-10.0) + (e_85645 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t203356[] = {K2_85629, ({ const Value t203357[] = {Value((10.0 + e_85645))}; call(r4_85632, undefined, t203357, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203356, uint32_t(2)); })}; invoke(t203354, NM(476), SITE(128387), t203355, uint32_t(5)); }); });
}
} }
(void)({ const Value t203358 = P15_85634; ({ const Value t203359[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_85637}; invoke(t203358, NM(476), SITE(128388), t203359, uint32_t(5)); }); });
for (Walk t203360(listed({Value((-7.0)), Value(8.0)})); t203360.next();) { Value a2_85646 = t203360.now();
{
(void)({ const Value t203361 = P15_85634; ({ const Value t203362[] = {a2_85646, Value(7.6), Value(1.2), Value(3.0), stone3_85639}; invoke(t203361, NM(476), SITE(128389), t203362, uint32_t(5)); }); });
{ double e_85647 = 0.0;
for (; (e_85647 < 4.0); (e_85647 = (e_85647 + 1.0))) {
{
Value u_85648 = ({ Value t203364 = get(K2_85629, NM(502), SITE(128390)); f417(t203364, 0.09, e_85647, Value(4.0), undefined); });
if (({ bool t203366 = less(a2_85646, Value(0.0), 1); (t203366 == less(({ const Value t203365[] = {Value(5.0)}; call(r4_85632, undefined, t203365, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t203375 = ({ const Value t203367 = P15_85634; ({ const Value t203368[] = {({ Value t203369 = add(a2_85646, Value(0.6)); add(t203369, Value(((4.0 * num(u_85648)) * num(u_85648)))); })}; invoke(t203367, NM(477), SITE(128391), t203368, uint32_t(1)); }); }); Value t203376 = ({ const Value t203370 = P15_85634; ({ const Value t203371[] = {Value((10.9 + (5.0 * num(u_85648))))}; invoke(t203370, NM(560), SITE(128392), t203371, uint32_t(1)); }); }); double t203377 = ({ double t203372 = (0.35 + (1.4 * num(u_85648))); (t203372 * num(get(T6_85631, NM(302), SITE(128393)))); }); Value t203378 = ({ const Value t203373 = K2_85629; ({ const Value t203374[] = {get(get(K2_85629, NM(207), SITE(128394)), NM(579), SITE(128395)), G.WHITE15_3250, Value(0.3)}; invoke(t203373, NM(556), SITE(128396), t203374, uint32_t(3)); }); }); double t203379 = (0.34 * (1.0 - num(u_85648))); f425(c2_85635, t203375, t203376, t203377, t203378, Value(t203379), Value(e_85647)); });
}
}
} }
}
}
(void)f14123(((-6.4) + (1.5 * num(({ const Value t203380[] = {Value(6.0)}; call(r4_85632, undefined, t203380, uint32_t(1)); })))), 3.0, ((k_85633 == 1.0) ? 0.7 : 3.4), 3.4, P15_85634, wall6_85636, k_85633, beam2_85637, T6_85631, roof6_85638, K2_85629, r4_85632);
if (!(k_85633 == 1.0)) {
(void)f14123((6.0 - (2.0 * num(({ const Value t203381[] = {Value(7.0)}; call(r4_85632, undefined, t203381, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_85634, wall6_85636, k_85633, beam2_85637, T6_85631, roof6_85638, K2_85629, r4_85632);
} else {
{
(void)({ const Value t203382 = P15_85634; ({ const Value t203383[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_85637}; invoke(t203382, NM(476), SITE(128397), t203383, uint32_t(5)); }); });
(void)({ const Value t203384 = P15_85634; ({ const Value t203385[] = {({ const Value t203386 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t203387[] = {Value(function(w14124, "", 1, {}, 2))}; invoke(t203386, NM(16), SITE(128398), t203387, uint32_t(1)); }); }), beam2_85637, Value(Jmax(1.0, (0.2 * num(get(T6_85631, NM(302), SITE(128399))))))}; invoke(t203384, NM(210), SITE(128400), t203385, uint32_t(3)); }); });
}
}
{ double e_85650 = 0.0;
for (; (e_85650 < 8.0); (e_85650 = (e_85650 + 1.0))) {
(void)({ const Value t203389 = P15_85634; ({ const Value t203390[] = {({ const Value t203391[] = {({ Value t203392 = get(i_85630, NM(492), SITE(128401)); add(t203392, Value(e_85650)); }), Value(((-15.5) + (e_85650 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t203391, uint32_t(7)); }), ({ const Value t203393 = T6_85631; ({ const Value t203394[] = {({ Value t203395 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t203395, Jmod(e_85650, 4.0)); })}; invoke(t203393, NM(559), SITE(128402), t203394, uint32_t(1)); }); }), Value(false)}; invoke(t203389, NM(562), SITE(128403), t203390, uint32_t(3)); }); });
} }
if (less(get(get(K2_85629, NM(207), SITE(128404)), NM(65), SITE(128405)), Value(0.01), 1)) {
(void)({ const Value t203396[] = {K2_85629, P15_85634, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t203396, uint32_t(6)); });
}
return undefined;
}
// function 104391
Value w14138(const Call& c) { (void)c;     Value __85764 = c[0]; Value e_85765 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_85765) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_85765) * 1.54))), Value(4.0)})});
}
// monkeybridge 104581
Value w14153(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85895 = c[0]; Value i_85896 = c[1]; Value T6_85897 = c[2]; 
const Value t204152 = T6_85897; needObject(t204152); Value r4_85898 = get(t204152, NM(61), SITE(128853)); Value y_85899 = add(({ const Value t204153 = K2_85895; ({ const Value t204154[] = {Value(3.0), get(i_85896, NM(493), SITE(128854))}; invoke(t204153, NM(593), SITE(128855), t204154, uint32_t(2)); }); }), Value(1.0)); Value P15_85900 = ({ const Value t204155[] = {K2_85895, get(T6_85897, NM(477), SITE(128856)), y_85899, get(T6_85897, NM(302), SITE(128857)), get(T6_85897, NM(49), SITE(128858))}; call(G.pen5_3174, undefined, t204155, uint32_t(5)); }); const Value t204156 = K2_85895; needObject(t204156); Value c2_85901 = get(t204156, NM(186), SITE(128859));
(void)({ const double t204157 = 0.9; set(c2_85901, NM(290), Value(t204157), SITE(128860)); t204157; });

for (Walk t204158(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t204158.next();) { Value a2_85912 = t204158.now();
(void)f14154(add(a2_85912, Value((2.0 * num(({ const Value t204159[] = {Value(double(i32(std::fabs(num(a2_85912))) | i32(0.0)))}; call(r4_85898, undefined, t204159, uint32_t(1)); }))))), i_85896, P15_85900, T6_85897);
}
for (Walk t204160(listed({Value((-12.4)), Value(12.2)})); t204160.next();) { Value a2_85913 = t204160.now();
(void)f14154(a2_85913, i_85896, P15_85900, T6_85897);
}
Value wood5_85903 = ({ const Value t204161 = T6_85897; ({ const Value t204162[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t204161, NM(559), SITE(128861), t204162, uint32_t(1)); }); }); Value l_85904 = Value(array());
{ double e_85914 = 0.0;
for (; (e_85914 <= 10.0); (e_85914 = (e_85914 + 1.0))) {
(void)({ const Value t204164 = l_85904; ({ const Value t204165[] = {listed({Value(((-11.0) + (e_85914 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_85914 / 10.0) * M_PI)))))})}; invoke(t204164, NM(2), SITE(128862), t204165, uint32_t(1)); }); });
} }
(void)({ const Value t204166 = P15_85900; ({ const Value t204167[] = {listed({l_85904}), wood5_85903, Value(Jmax(1.3, (0.22 * num(get(T6_85897, NM(302), SITE(128863))))))}; invoke(t204166, NM(210), SITE(128864), t204167, uint32_t(3)); }); });
(void)({ const Value t204168 = P15_85900; ({ const Value t204169[] = {({ Arr* t204170 = array(2); t204170->push(({ const Value t204171 = l_85904; ({ const Value t204172[] = {Value(function(w14156, "", 1, {}, 2))}; invoke(t204171, NM(16), SITE(128865), t204172, uint32_t(1)); }); })); spread(t204170, ({ const Value t204173 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t204174[] = {Value(function(w14157, "", 1, {l_85904}, 2))}; invoke(t204173, NM(206), SITE(128866), t204174, uint32_t(1)); }); })); Value{t204170}; }), wood5_85903, Value(Jmax(1.0, (0.1 * num(get(T6_85897, NM(302), SITE(128867))))))}; invoke(t204168, NM(210), SITE(128868), t204169, uint32_t(3)); }); });
if ((less(get(get(K2_85895, NM(207), SITE(128869)), NM(65), SITE(128870)), Value(0.75), 0) && less(get(T6_85897, NM(302), SITE(128871)), Value(1.6), 1))) {
{
double u_85918 = (0.5 + (0.42 * std::sin((num(get(K2_85895, NM(502), SITE(128872))) * 0.12)))); double a2_85919 = ((-11.0) + (22.0 * u_85918)); double b_85920 = (1.4 + (2.0 * std::sin((u_85918 * M_PI)))); Value Q6_85921 = ({ const Value t204175[] = {K2_85895, ({ const Value t204176 = P15_85900; ({ const Value t204177[] = {Value(a2_85919)}; invoke(t204176, NM(477), SITE(128873), t204177, uint32_t(1)); }); }), ({ const Value t204178 = P15_85900; ({ const Value t204179[] = {Value(b_85920)}; invoke(t204178, NM(560), SITE(128874), t204179, uint32_t(1)); }); }), get(T6_85897, NM(302), SITE(128875)), get(T6_85897, NM(49), SITE(128876)), Value(((std::cos((num(get(K2_85895, NM(502), SITE(128877))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t204175, uint32_t(6)); }); double s2_85922 = (std::sin((num(get(K2_85895, NM(502), SITE(128878))) * 3.0)) * 0.2);
(void)({ const Value t204180 = Q6_85921; ({ const Value t204181[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_85922), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_85922)), Value(0.0)})})}), ({ const Value t204182 = T6_85897; ({ const Value t204183[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t204182, NM(559), SITE(128879), t204183, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_85897, NM(302), SITE(128880))))))}; invoke(t204180, NM(210), SITE(128881), t204181, uint32_t(3)); }); });
(void)({ const Value t204184 = Q6_85921; ({ const Value t204185[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t204186 = T6_85897; ({ const Value t204187[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t204186, NM(559), SITE(128882), t204187, uint32_t(1)); }); })}; invoke(t204184, NM(562), SITE(128883), t204185, uint32_t(2)); }); });
(void)({ const Value t204188[] = {K2_85895, ({ const Value t204189 = Q6_85921; ({ const Value t204190[] = {Value(0.0)}; invoke(t204189, NM(477), SITE(128884), t204190, uint32_t(1)); }); }), ({ const Value t204191 = Q6_85921; ({ const Value t204192[] = {Value(0.0)}; invoke(t204191, NM(560), SITE(128885), t204192, uint32_t(1)); }); }), get(T6_85897, NM(302), SITE(128886)), Value(1.66), Value(0.27), get(i_85896, NM(493), SITE(128887))}; call(G.cone4_3223, undefined, t204188, uint32_t(7)); });
}
}
(void)({ const Value t204193[] = {K2_85895, P15_85900, Value((2.0 + (3.0 * std::sin((num(get(K2_85895, NM(502), SITE(128888))) * 0.06))))), Value(5.0), ({ const Value t204194 = T6_85897; ({ const Value t204195[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t204194, NM(559), SITE(128889), t204195, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t204193, uint32_t(5)); });
if (less(get(get(K2_85895, NM(207), SITE(128890)), NM(65), SITE(128891)), Value(0.01), 1)) {
(void)({ const Value t204196[] = {K2_85895, P15_85900, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_3219, Value(0.8), Value(2.4)}; call(G.lampRow_3234, undefined, t204196, uint32_t(6)); });
}
return undefined;
}
// whales 105609
Value w14221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86375 = c[0]; Value i_86376 = c[1]; Value T6_86377 = c[2]; 
const Value t205332 = K2_86375; needObject(t205332); Value c2_86378 = get(t205332, NM(186), SITE(129582)); Value L5_86379 = get(t205332, NM(207), SITE(129583)); const Value t205333 = T6_86377; needObject(t205333); Value r4_86380 = get(t205333, NM(61), SITE(129584));
{ double j_86381 = 0.0;
for (; (j_86381 < 2.0); (j_86381 = (j_86381 + 1.0))) {
{
double u_86382 = Jmod(num(({ Value t205337 = ({ double t205336 = (num(get(K2_86375, NM(502), SITE(129585))) / 17.0); add(Value(t205336), ({ const Value t205335[] = {Value(j_86381)}; call(r4_86380, undefined, t205335, uint32_t(1)); })); }); add(t205337, Value((j_86381 * 0.4))); })), 1.0); Value x_86383 = ({ const Value t205338 = K2_86375; ({ const Value t205339[] = {Value((num(({ Value t205340 = get(i_86376, NM(103), SITE(129586)); add(t205340, Value((j_86381 * 60.0))); })) - 30.0)), get(i_86376, NM(493), SITE(129587))}; invoke(t205338, NM(592), SITE(129588), t205339, uint32_t(2)); }); }); Value y_86384 = ({ const Value t205341 = K2_86375; ({ const Value t205342[] = {Value(0.0), get(i_86376, NM(493), SITE(129589))}; invoke(t205341, NM(593), SITE(129590), t205342, uint32_t(2)); }); }); Value m3_86385 = get(T6_86377, NM(302), SITE(129591)); double a2_86386 = std::sin((Jmin(1.0, (u_86382 * 1.6)) * M_PI));
if ((a2_86386 <= 0.02)) {
continue;
}
Value P15_86387 = ({ const Value t205343[] = {K2_86375, x_86383, y_86384, m3_86385, get(T6_86377, NM(49), SITE(129592)), Value((truthy(j_86381) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205343, uint32_t(6)); }); Value q2_86388 = ({ const Value t205344 = T6_86377; ({ const Value t205345[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t205344, NM(559), SITE(129593), t205345, uint32_t(1)); }); });
(void)({ const Value t205346 = c2_86378; invoke(t205346, NM(35), SITE(129594), nullptr, uint32_t(0)); });
(void)({ const Value t205347 = c2_86378; invoke(t205347, NM(119), SITE(129595), nullptr, uint32_t(0)); });
(void)({ const Value t205348 = c2_86378; ({ const Value t205349[] = {Value((num(x_86383) - (14.0 * num(m3_86385)))), Value((num(y_86384) - (20.0 * num(m3_86385)))), Value((28.0 * num(m3_86385))), Value((20.0 * num(m3_86385)))}; invoke(t205348, NM(120), SITE(129596), t205349, uint32_t(4)); }); });
(void)({ const Value t205350 = c2_86378; invoke(t205350, NM(121), SITE(129597), nullptr, uint32_t(0)); });
if ((u_86382 < 0.36)) {
(void)({ const Value t205351 = P15_86387; ({ const Value t205352[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_86386)), Value(0.0), Value((2.4 * a2_86386))}), listed({Value(5.0), Value((2.2 * a2_86386)), Value(7.0), Value((-0.4))})}), q2_86388}; invoke(t205351, NM(747), SITE(129598), t205352, uint32_t(2)); }); });
} else {
{
(void)({ const Value t205353 = P15_86387; ({ const Value t205354[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_86386)), Value((-0.3)), Value((3.2 * a2_86386))}), listed({Value((-2.0)), Value((4.0 * a2_86386)), Value((-3.2)), Value((4.6 * a2_86386))}), listed({Value((-1.4)), Value((5.0 * a2_86386)), Value(0.0), Value((3.9 * a2_86386))}), listed({Value(1.4), Value((5.0 * a2_86386)), Value(3.2), Value((4.6 * a2_86386))}), listed({Value(2.0), Value((4.0 * a2_86386)), Value(0.3), Value((3.2 * a2_86386))}), listed({Value(0.5), Value((2.0 * a2_86386)), Value(0.7), Value((-0.4))})}), q2_86388}; invoke(t205353, NM(747), SITE(129599), t205354, uint32_t(2)); }); });
}
}
(void)({ const Value t205355 = c2_86378; invoke(t205355, NM(40), SITE(129600), nullptr, uint32_t(0)); });
if ((u_86382 < 0.3)) {
{ double e_86389 = 0.0;
for (; (e_86389 < 5.0); (e_86389 = (e_86389 + 1.0))) {
(void)({ Value t205359 = add(x_86383, Value((((e_86389 - 2.0) * 0.5) * num(m3_86385)))); double t205360 = (num(y_86384) - ((2.4 + (((5.4 * u_86382) / 0.3) * (0.6 + (0.1 * e_86389)))) * num(m3_86385))); double t205361 = ((0.7 + (3.0 * u_86382)) * num(m3_86385)); Value t205362 = ({ const Value t205357 = K2_86375; ({ const Value t205358[] = {get(L5_86379, NM(579), SITE(129601)), G.WHITE16_3285, Value(0.6)}; invoke(t205357, NM(556), SITE(129602), t205358, uint32_t(3)); }); }); f425(c2_86378, t205359, Value(t205360), t205361, t205362, Value((0.6 * (1.0 - (u_86382 / 0.3)))), Value(e_86389)); });
} }
}
(void)({ const Value t205363 = P15_86387; ({ const Value t205364[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t205365 = K2_86375; ({ const Value t205366[] = {G.WHITE16_3285, Value(((0.5 * num(get(L5_86379, NM(576), SITE(129603)))) + 0.1))}; invoke(t205365, NM(555), SITE(129604), t205366, uint32_t(2)); }); }), Value(1.0)}; invoke(t205363, NM(210), SITE(129605), t205364, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 105745
Value w14236(const Call& c) { (void)c;     Value a2_86486 = c[0]; 
return listed({listed({a2_86486, Value(0.0)}), listed({a2_86486, Value(1.1)})});
}
// marabout 105830
Value w14245(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86552 = c[0]; Value i_86553 = c[1]; Value T6_86554 = c[2]; 
Value P15_86555 = ({ const Value t205871[] = {K2_86552, T6_86554, Value(1.0), Value(1.0)}; call(G.P02_3290, undefined, t205871, uint32_t(4)); }); Value w_86556 = ({ const Value t205872 = T6_86554; ({ const Value t205873[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t205872, NM(559), SITE(129877), t205873, uint32_t(1)); }); });
(void)({ const Value t205874 = P15_86555; ({ const Value t205875[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_86556}; invoke(t205874, NM(476), SITE(129878), t205875, uint32_t(5)); }); });
for (Walk t205876(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t205876.next();) { Value a2_86557 = t205876.now();
(void)({ const Value t205877 = P15_86555; ({ const Value t205878[] = {listed({listed({a2_86557, Value(3.6)}), listed({add(a2_86557, Value(0.1)), Value(4.1)}), listed({add(a2_86557, Value(0.35)), Value(4.4)}), listed({add(a2_86557, Value(0.6)), Value(4.1)}), listed({add(a2_86557, Value(0.7)), Value(3.6)})}), w_86556}; invoke(t205877, NM(562), SITE(129879), t205878, uint32_t(2)); }); });
}
(void)({ const Value t205879 = P15_86555; ({ const Value t205880[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_86556}; invoke(t205879, NM(747), SITE(129880), t205880, uint32_t(2)); }); });
(void)({ const Value t205881 = P15_86555; ({ const Value t205882[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t205883 = T6_86554; ({ const Value t205884[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t205883, NM(559), SITE(129881), t205884, uint32_t(1)); }); })}; invoke(t205881, NM(349), SITE(129882), t205882, uint32_t(4)); }); });
(void)({ const Value t205885 = P15_86555; ({ const Value t205886[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t205887 = T6_86554; ({ const Value t205888[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t205887, NM(559), SITE(129883), t205888, uint32_t(1)); }); })}; invoke(t205885, NM(747), SITE(129884), t205886, uint32_t(2)); }); });
(void)({ const Value t205889 = P15_86555; ({ const Value t205890[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_86556}; invoke(t205889, NM(476), SITE(129885), t205890, uint32_t(5)); }); });
(void)({ const Value t205891 = P15_86555; ({ const Value t205892[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_86556}; invoke(t205891, NM(476), SITE(129886), t205892, uint32_t(5)); }); });
(void)({ Value t205893 = add(get(i_86553, NM(103), SITE(129887)), Value(7.0)); Value t205894 = add(get(i_86553, NM(493), SITE(129888)), Value(1.0)); double t205895 = double(i32(num(get(i_86553, NM(492), SITE(129889)))) & i32(7.0)); f2979(K2_86552, TX(13072), t205893, t205894, Value(5.0), Value(t205895), get(T6_86554, NM(559), SITE(129890)), undefined, undefined); });
if (less(get(get(K2_86552, NM(207), SITE(129891)), NM(65), SITE(129892)), Value(0.01), 1)) {
(void)({ const Value t205896[] = {K2_86552, P15_86555, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_3289, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t205896, uint32_t(6)); });
}
return undefined;
}
// sand2 106528
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value X_87118 = c[0]; Value z_87119 = c[1]; Value base11_87120 = c[2]; Value k_87121 = c[3]; Value sd_87122 = c[4]; 
Value n3_87123 = ({ const Value t207426[] = {sd_87122, k_87121, X_87118, z_87119}; call(G.roll3_3333, undefined, t207426, uint32_t(4)); }); double off3_87124 = Jmax(0.0, (num(z_87119) - 45.0)); Value low9_87125 = add(add(base11_87120, Value(((num(({ const Value t207427[] = {Value(off3_87124), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t207427, uint32_t(3)); })) * 1.2) * num(n3_87123)))), Value((off3_87124 * 0.003)));
if (less(z_87119, Value(420.0), 0)) {
return low9_87125;
}
double w_87126 = ((num(z_87119) * 0.2) + 260.0); double a2_87127 = (1.0 - std::fabs(num(({ const Value t207428[] = {sd_87122, add(k_87121, Value(100.0)), Value((num(X_87118) / w_87126))}; call(G.noise_269, undefined, t207428, uint32_t(3)); })))); double b_87128 = (1.0 - std::fabs(num(({ const Value t207429[] = {sd_87122, add(k_87121, Value(120.0)), Value((num(X_87118) / (w_87126 * 0.42)))}; call(G.noise_269, undefined, t207429, uint32_t(3)); })))); Value on14_87129 = ({ const Value t207430[] = {({ const Value t207431[] = {sd_87122, add(k_87121, Value(160.0)), Value((num(X_87118) / 5200.0))}; call(G.noise_269, undefined, t207431, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_267, undefined, t207430, uint32_t(3)); }); double tall2_87130 = (less(z_87119, Value(700.0), 0) ? 26.0 : (less(z_87119, Value(1300.0), 0) ? 70.0 : (less(z_87119, Value(2600.0), 0) ? 130.0 : (less(z_87119, Value(5000.0), 0) ? 200.0 : (less(z_87119, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_87125, Value(({ double t207432 = ((tall2_87130 * num(on14_87129)) * ((0.1 + (0.66 * Jpow(a2_87127, 2.2))) + (((0.26 * b_87128) * b_87128) * a2_87127))); (t207432 * (less(z_87119, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// capeGreen 106534
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value d_87131 = c[0]; 
return Value(({ Value t207435 = ({ const Value t207433[] = {d_87131, Value(110.0), Value(165.0)}; call(G.ease_267, undefined, t207433, uint32_t(3)); }); (num(t207435) * (1.0 - num(({ const Value t207434[] = {d_87131, Value(285.0), Value(330.0)}; call(G.ease_267, undefined, t207434, uint32_t(3)); })))); }));
}
// dry 106689
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value d_87147 = c[0]; 
return Value(((0.24 * num(({ const Value t207449[] = {d_87147}; call(G.green3_3324, undefined, t207449, uint32_t(1)); }))) - 0.52));
}
// function 108085
Value w14423(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87316 = c.fn->held_()[0];  Value i_87318 = c[0]; Value X_87319 = c[1]; Value m3_87320 = c[2]; 

if (((!equal(({ const Value t207892[] = {K2_87316, X_87319}; call(G.kind2_3366, undefined, t207892, uint32_t(2)); }), TX(2178)) || !truthy(({ const Value t207893[] = {K2_87316, X_87319, Value(80.0)}; call(G.isTown_3365, undefined, t207893, uint32_t(3)); }))) || less(f14424(0.0, K2_87316, i_87318), Value(0.8), 1))) {
return undefined;
}
Value P15_87322 = ({ const Value t207894[] = {K2_87316, ({ const Value t207895 = K2_87316; ({ const Value t207896[] = {X_87319, Value(84.0)}; invoke(t207895, NM(592), SITE(131096), t207896, uint32_t(2)); }); }), add(({ const Value t207897 = K2_87316; ({ const Value t207898[] = {({ const Value t207899 = get(K2_87316, NM(104), SITE(131097)); ({ const Value t207900[] = {X_87319, Value(84.0)}; invoke(t207899, NM(81), SITE(131098), t207900, uint32_t(2)); }); }), Value(84.0)}; invoke(t207897, NM(593), SITE(131099), t207898, uint32_t(2)); }); }), Value(1.0)), m3_87320, ({ const Value t207901 = K2_87316; ({ const Value t207902[] = {({ const Value t207903 = K2_87316; ({ const Value t207904[] = {get(K2_87316, NM(49), SITE(131100)), get(get(K2_87316, NM(207), SITE(131101)), NM(579), SITE(131102)), Value(0.15)}; invoke(t207903, NM(556), SITE(131103), t207904, uint32_t(3)); }); }), Value(0.6)}; invoke(t207901, NM(555), SITE(131104), t207902, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t207894, uint32_t(5)); }); double fl_87323 = (4.0 + double(i32((Jpow(num(f14424(1.0, K2_87316, i_87318)), 1.6) * 7.0)) | i32(0.0))); double H7_87324 = ((fl_87323 * 3.1) + 1.0); double w_87325 = (4.4 + (1.8 * num(f14424(2.0, K2_87316, i_87318)))); Value mat5_87326 = ({ const Value t207905[] = {K2_87316}; call(G.near6_3171, undefined, t207905, uint32_t(1)); }); Value wall6_87327 = ({ const Value t207906[] = {({ Value t207907 = G.WASH_3222; element(t207907, double(i32((num(f14424(3.0, K2_87316, i_87318)) * 8.0)) | i32(0.0))); })}; call(mat5_87326, undefined, t207906, uint32_t(1)); });
(void)({ const Value t207908 = P15_87322; ({ const Value t207909[] = {Value(0.0), Value(0.0), Value(w_87325), Value(H7_87324), wall6_87327}; invoke(t207908, NM(476), SITE(131105), t207909, uint32_t(5)); }); });
(void)({ const Value t207910 = P15_87322; ({ const Value t207911[] = {Value((-0.1)), Value((H7_87324 - 0.1)), Value((w_87325 + 0.2)), Value(0.5), ({ const Value t207912[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87326, undefined, t207912, uint32_t(1)); })}; invoke(t207910, NM(476), SITE(131106), t207911, uint32_t(5)); }); });
{ double f3_87329 = 3.0;
for (; (f3_87329 < fl_87323); (f3_87329 = (f3_87329 + 1.0))) {
{
double n3_87330 = ((w_87325 > 5.2) ? 3.0 : 2.0); double g_87331 = ((w_87325 - 1.0) / n3_87330);
{ double e_87332 = 0.0;
for (; (e_87332 < n3_87330); (e_87332 = (e_87332 + 1.0))) {
(void)({ const Value t207915 = P15_87322; ({ const Value t207916[] = {Value((0.6 + (e_87332 * g_87331))), Value(((f3_87329 * 3.1) + 0.5)), Value((g_87331 - 0.22)), Value(1.7), ({ const Value t207917[] = {K2_87316, ({ const Value t207918[] = {i_87318, Value(({ double t207919 = (f3_87329 * 5.0); (t207919 + e_87332); })), Value(11.0)}; call(G.hash_268, undefined, t207918, uint32_t(3)); })}; call(G.pane7_3173, undefined, t207917, uint32_t(2)); }), Value(false)}; invoke(t207915, NM(476), SITE(131107), t207916, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t207920 = P15_87322; ({ const Value t207921[] = {({ const Value t207922 = global(NM(122), SITE(131108)); ({ const Value t207923[] = {made(SHAPE(6), {Value(Jmax(0.0, (fl_87323 - 3.0)))}), Value(function(w14425, "", 2, {Value(w_87325)}, 2))}; invoke(t207922, NM(123), SITE(131109), t207923, uint32_t(2)); }); }), ({ const Value t207924[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87326, undefined, t207924, uint32_t(1)); }), Value((0.22 * num(m3_87320)))}; invoke(t207920, NM(210), SITE(131110), t207921, uint32_t(3)); }); });
if (less(f14424(4.0, K2_87316, i_87318), Value(0.6), 0)) {
{
(void)({ const Value t207925 = P15_87322; ({ const Value t207926[] = {Value((w_87325 * 0.5)), Value((H7_87324 + 0.4)), Value(1.6), Value(1.1), ({ const Value t207927[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87326, undefined, t207927, uint32_t(1)); })}; invoke(t207925, NM(476), SITE(131111), t207926, uint32_t(5)); }); });
}
} else {
(void)({ const Value t207928 = P15_87322; ({ const Value t207929[] = {listed({listed({listed({Value(1.0), Value(H7_87324)}), listed({Value(1.0), Value((H7_87324 + 3.6))})}), listed({listed({Value(0.4), Value((H7_87324 + 3.2))}), listed({Value(1.6), Value((H7_87324 + 3.2))})})}), get(P15_87322, NM(190), SITE(131112)), Value(1.0)}; invoke(t207928, NM(210), SITE(131113), t207929, uint32_t(3)); }); });
}
if (less(f14424(5.0, K2_87316, i_87318), Value(0.3), 0)) {
{
(void)({ const Value t207930 = P15_87322; ({ const Value t207931[] = {listed({listed({Value(0.0), Value((H7_87324 + 0.4))}), listed({Value(0.0), Value((H7_87324 + 2.3))}), listed({Value(w_87325), Value((H7_87324 + 2.6))}), listed({Value(w_87325), Value((H7_87324 + 0.4))})}), ({ const Value t207932[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_87326, undefined, t207932, uint32_t(1)); })}; invoke(t207930, NM(562), SITE(131114), t207931, uint32_t(2)); }); });
(void)({ const Value t207933 = P15_87322; ({ const Value t207934[] = {listed({listed({Value((-0.3)), Value((H7_87324 + 2.2))}), listed({Value((-0.3)), Value((H7_87324 + 2.5))}), listed({Value((w_87325 + 0.3)), Value((H7_87324 + 2.9))}), listed({Value((w_87325 + 0.3)), Value((H7_87324 + 2.6))})}), ({ const Value t207935[] = {({ Value t207936 = G.TIN3_3220; element(t207936, double(i32((num(f14424(6.0, K2_87316, i_87318)) * 5.0)) | i32(0.0))); })}; call(mat5_87326, undefined, t207935, uint32_t(1)); })}; invoke(t207933, NM(562), SITE(131115), t207934, uint32_t(2)); }); });
}
}
return undefined;
}
// steep 108292
Value w14462(const Call& c) { Globals& G = *now_; (void)c;     Value X_87483 = c[0]; Value z_87484 = c[1]; Value base11_87485 = c[2]; Value k_87486 = c[3]; Value sd_87487 = c[4]; 
Value n3_87488 = ({ const Value t208286[] = {sd_87487, k_87486, X_87483, Value(((num(z_87484) * 0.42) + 230.0)), Value(((num(z_87484) * 0.15) + 70.0)), Value(((num(z_87484) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208286, uint32_t(6)); }); double off3_87489 = Jmax(0.0, (num(z_87484) - 38.0)); double s2_87490 = std::tanh(((num(({ const Value t208287[] = {sd_87487, Value(610.0), Value((num(X_87483) / 3000.0))}; call(G.noise_269, undefined, t208287, uint32_t(3)); })) * 1.9) + 0.35)); Value r4_87491 = ({ const Value t208288[] = {sd_87487, add(k_87486, Value(100.0)), X_87483, Value(((num(z_87484) * 0.3) + 700.0))}; call(G.ridge5_3390, undefined, t208288, uint32_t(4)); });
if (less(z_87484, Value(60.0), 0)) {
return add(base11_87485, Value(((off3_87489 * 0.1) * s2_87490)));
}
Value near15_87492 = ({ Value t208290 = add(base11_87485, Value(((s2_87490 > 0.0) ? (((Jmin(off3_87489, 1300.0) * 0.28) * s2_87490) * (0.75 + (0.6 * num(n3_87488)))) : ((Jmax(((-off3_87489) * 0.34), (-170.0)) * (-s2_87490)) + ((Jmax(0.0, (off3_87489 - 700.0)) * 0.2) * num(({ const Value t208289[] = {Value((-s2_87490)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t208289, uint32_t(3)); }))))))); add(t208290, Value(((off3_87489 * 0.03) * num(n3_87488)))); });
return ({ const Value t208291[] = {near15_87492, ({ Value t208294 = ({ Value t208293 = ({ Value t208292 = add(base11_87485, Value(260.0)); add(t208292, Value((less(z_87484, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t208293, Value(((700.0 * num(r4_87491)) * num(r4_87491)))); }); add(t208294, Value((260.0 * num(n3_87488)))); }), ({ const Value t208295[] = {Value(std::log(num(z_87484))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_267, undefined, t208295, uint32_t(3)); })}; call(G.mix3_265, undefined, t208291, uint32_t(3)); });
}
// cinema 109994
Value w14571(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87978 = c[0]; Value i_87979 = c[1]; Value T6_87980 = c[2]; 
Value P15_87981 = ({ const Value t209320[] = {K2_87978, i_87979, T6_87980}; call(G.begin_3421, undefined, t209320, uint32_t(3)); }); Value mat5_87982 = ({ const Value t209321[] = {K2_87978}; call(G.near6_3171, undefined, t209321, uint32_t(1)); }); const Value t209322 = K2_87978; needObject(t209322); Value c2_87983 = get(t209322, NM(186), SITE(131878)); Value L5_87984 = get(t209322, NM(207), SITE(131879)); Value time_87985 = get(t209322, NM(502), SITE(131880)); Value col_87986 = ({ Value t209324 = G.NEON3_3169; element(t209324, ({ Value t209323 = G.TUBES_3416; element(t209323, Jmod(num(get(i_87979, NM(492), SITE(131881))), 3.0)); })); }); Value wall6_87987 = ({ const Value t209325[] = {({ Value t209326 = G.PASTEL_3414; element(t209326, Jmod(double(i32(num(get(i_87979, NM(492), SITE(131882)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_87982, undefined, t209325, uint32_t(1)); });
(void)({ const Value t209327 = P15_87981; ({ const Value t209328[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall6_87987}; invoke(t209327, NM(476), SITE(131883), t209328, uint32_t(5)); }); });
(void)({ const Value t209329 = P15_87981; ({ const Value t209330[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall6_87987}; invoke(t209329, NM(562), SITE(131884), t209330, uint32_t(2)); }); });
(void)({ const Value t209331 = P15_87981; ({ const Value t209332[] = {({ const Value t209333 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t209334[] = {Value(function(w14572, "", 1, {}, 2))}; invoke(t209333, NM(16), SITE(131885), t209334, uint32_t(1)); }); }), ({ const Value t209335[] = {({ Value t209336 = G.TRIM_3415; element(t209336, Jmod(num(get(i_87979, NM(492), SITE(131886))), 5.0)); })}; call(mat5_87982, undefined, t209335, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T6_87980, NM(302), SITE(131887))))))}; invoke(t209331, NM(210), SITE(131888), t209332, uint32_t(3)); }); });
(void)({ const Value t209337 = P15_87981; ({ const Value t209338[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t209339[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_87982, undefined, t209339, uint32_t(1)); })}; invoke(t209337, NM(562), SITE(131889), t209338, uint32_t(2)); }); });
Value t_87988 = listed({TX(17), TX(1825), TX(1826), TX(1825), TX(2091), TX(17), TX(11858)}); double n3_87989 = 7.0;
{ double e_87991 = 0.0;
for (; (e_87991 < n3_87989); (e_87991 = (e_87991 + 1.0))) {
(void)({ const Value t209341[] = {K2_87978, P15_87981, element(t_87988, e_87991), Value(0.0), Value((16.9 - (e_87991 * 1.75))), Value(1.5), col_87986, Value((({ double t209342 = Jmod(std::floor((num(time_87985) * 3.0)), 24.0); (t209342 == e_87991); }) ? 0.5 : 1.0))}; call(G.neonText2_3177, undefined, t209341, uint32_t(8)); });
} }
(void)({ const Value t209343[] = {K2_87978, P15_87981, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_3169, NM(1107), SITE(131890)), Value(1.4)}; call(G.tube6_3176, undefined, t209343, uint32_t(5)); });
(void)({ const Value t209344 = P15_87981; ({ const Value t209345[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t209346[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_87982, undefined, t209346, uint32_t(1)); })}; invoke(t209344, NM(476), SITE(131891), t209345, uint32_t(5)); }); });
(void)({ const Value t209349 = ({ const Value t209347 = K2_87978; ({ const Value t209348[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L5_87984, NM(65), SITE(131892)))))}; invoke(t209347, NM(555), SITE(131893), t209348, uint32_t(2)); }); }); set(c2_87983, NM(27), t209349, SITE(131894)); t209349; });
(void)({ const Value t209350 = c2_87983; ({ const Value t209351[] = {({ const Value t209352 = P15_87981; ({ const Value t209353[] = {Value((-9.3))}; invoke(t209352, NM(477), SITE(131895), t209353, uint32_t(1)); }); }), ({ const Value t209354 = P15_87981; ({ const Value t209355[] = {Value(5.1)}; invoke(t209354, NM(560), SITE(131896), t209355, uint32_t(1)); }); }), Value((18.6 * num(get(T6_87980, NM(302), SITE(131897))))), Value((1.5 * num(get(T6_87980, NM(302), SITE(131898)))))}; invoke(t209350, NM(46), SITE(131899), t209351, uint32_t(4)); }); });
(void)({ const Value t209356 = P15_87981; ({ const Value t209357[] = {({ Value t209358 = listed({TX(13344), TX(13345), TX(13346)}); element(t209358, Jmod(num(get(i_87979, NM(492), SITE(131900))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t209359 = K2_87978; ({ const Value t209360[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t209359, NM(555), SITE(131901), t209360, uint32_t(1)); }); })}; invoke(t209356, NM(39), SITE(131902), t209357, uint32_t(5)); }); });
(void)({ const Value t209361 = P15_87981; ({ const Value t209362[] = {TX(13347), Value(0.0), Value(3.62), Value(0.5), ({ const Value t209363 = K2_87978; ({ const Value t209364[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t209363, NM(555), SITE(131903), t209364, uint32_t(1)); }); })}; invoke(t209361, NM(39), SITE(131904), t209362, uint32_t(5)); }); });
(void)({ const Value t209365[] = {K2_87978, P15_87981, ({ const Value t209366 = global(NM(122), SITE(131905)); ({ const Value t209367[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w14573, "", 2, {}, 2))}; invoke(t209366, NM(123), SITE(131906), t209367, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_87985) * 6.0))))), Value(0.5)}; call(G.lampRow_3234, undefined, t209365, uint32_t(6)); });
(void)({ const Value t209368 = P15_87981; ({ const Value t209369[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t209370 = K2_87978; ({ const Value t209371[] = {({ const Value t209372 = K2_87978; ({ const Value t209373[] = {({ const Value t209374 = L5_87984; ({ const Value t209375[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t209374, NM(193), SITE(131907), t209375, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L5_87984, NM(65), SITE(131908)))))}; invoke(t209372, NM(556), SITE(131909), t209373, uint32_t(3)); }); })}; invoke(t209370, NM(555), SITE(131910), t209371, uint32_t(1)); }); })}; invoke(t209368, NM(476), SITE(131911), t209369, uint32_t(5)); }); });
(void)({ const Value t209376 = P15_87981; ({ const Value t209377[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t209378[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_87982, undefined, t209378, uint32_t(1)); })}; invoke(t209376, NM(476), SITE(131912), t209377, uint32_t(5)); }); });
{ double e_87994 = 0.0;
for (; (e_87994 < 4.0); (e_87994 = (e_87994 + 1.0))) {
(void)({ const Value t209380 = K2_87978; ({ const Value t209381[] = {Value(({ double t209382 = (num(get(i_87979, NM(103), SITE(131913))) - 5.4); (t209382 + (e_87994 * 1.1)); })), Value((num(get(i_87979, NM(493), SITE(131914))) - 1.6)), ({ Obj* t209383 = object(2); copyInto(t209383, ({ const Value t209384 = K2_87978; ({ const Value t209385[] = {Value(({ double t209386 = Jmod(num(get(i_87979, NM(492), SITE(131915))), 91.0); (t209386 + e_87994); }))}; invoke(t209384, NM(631), SITE(131916), t209385, uint32_t(1)); }); })); t209383->put(NM(370), Value(1.0)); Value{t209383}; })}; invoke(t209380, NM(505), SITE(131917), t209381, uint32_t(3)); }); });
} }
(void)({ const Value t209387[] = {K2_87978, i_87979, Value((num(get(i_87979, NM(493), SITE(131918))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(13348), Value(1.0)})})}; call(G.cars4_3424, undefined, t209387, uint32_t(4)); });
return undefined;
}
// turtlelog 110949
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88644 = c[0]; Value q2_88645 = c[1]; Value T6_88646 = c[2]; 
Value lev_88647 = ({ const Value t211585[] = {K2_88644, get(q2_88645, NM(103), SITE(133266))}; call(G.lev__3460, undefined, t211585, uint32_t(2)); }); Value P15_88648 = ({ const Value t211586[] = {K2_88644, get(T6_88646, NM(7), SITE(133267)), ({ const Value t211587 = K2_88644; ({ const Value t211588[] = {lev_88647, get(q2_88645, NM(493), SITE(133268))}; invoke(t211587, NM(593), SITE(133269), t211588, uint32_t(2)); }); }), get(T6_88646, NM(302), SITE(133270)), get(T6_88646, NM(190), SITE(133271))}; call(G.pen5_3174, undefined, t211586, uint32_t(5)); });
(void)({ const Value t211589 = P15_88648; ({ const Value t211590[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t211591 = T6_88646; ({ const Value t211592[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t211591, NM(204), SITE(133272), t211592, uint32_t(1)); }); })}; invoke(t211589, NM(562), SITE(133273), t211590, uint32_t(2)); }); });
double n3_88649 = (3.0 + double(i32((num(({ const Value t211593 = T6_88646; ({ const Value t211594[] = {Value(1.0)}; invoke(t211593, NM(61), SITE(133274), t211594, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88650 = 0.0;
for (; (j_88650 < n3_88649); (j_88650 = (j_88650 + 1.0))) {
(void)({ const Value t211596 = K2_88644; ({ const Value t211597[] = {TX(1473), Value(({ double t211598 = (num(get(q2_88645, NM(103), SITE(133275))) - 1.8); (t211598 + (j_88650 * 0.85)); })), get(q2_88645, NM(493), SITE(133276)), made(SHAPE(2125), {({ const Value t211599 = P15_88648; ({ const Value t211600[] = {Value((0.24 + (j_88650 * 0.05)))}; invoke(t211599, NM(560), SITE(133277), t211600, uint32_t(1)); }); }), Value(1.0), TX(13423), Value(1.3)})}; invoke(t211596, NM(1152), SITE(133278), t211597, uint32_t(4)); }); });
} }
return undefined;
}
// panther 111007
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88701 = c[0]; Value q2_88702 = c[1]; Value T6_88703 = c[2]; 
const Value t211727 = listOf(({ const Value t211723[] = {({ Value t211726 = get(K2_88701, NM(502), SITE(133367)); add(t211726, Value((60.0 * num(({ const Value t211724 = T6_88703; ({ const Value t211725[] = {Value(1.0)}; invoke(t211724, NM(61), SITE(133368), t211725, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_3453, undefined, t211723, uint32_t(3)); })); Value at19_88704 = element(t211727, 0.0); Value dir_88705 = element(t211727, 1.0);
(void)({ const Value t211728 = K2_88701; ({ const Value t211729[] = {TX(13427), add(get(q2_88702, NM(103), SITE(133369)), at19_88704), get(q2_88702, NM(493), SITE(133370)), made(SHAPE(2127), {dir_88705, Value((num(get(K2_88701, NM(502), SITE(133371))) * 5.0)), TX(13428), Value(0.2)})}; invoke(t211728, NM(1152), SITE(133372), t211729, uint32_t(4)); }); });
return undefined;
}
// gantries 112256
Value w14738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89096 = c[0]; Value i_89097 = c[1]; Value T6_89098 = c[2]; 
Value P15_89099 = ({ const Value t212707[] = {K2_89096, i_89097, T6_89098}; call(G.float_3423, undefined, t212707, uint32_t(3)); }); const Value t212708 = T6_89098; needObject(t212708); Value r4_89100 = get(t212708, NM(61), SITE(133967)); Value mat5_89101 = get(t212708, NM(559), SITE(133968)); Value m3_89102 = get(t212708, NM(302), SITE(133969)); Value steel_89103 = ({ const Value t212709[] = {({ Value t212710 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t212710, Jmod(num(get(i_89097, NM(492), SITE(133970))), 3.0)); })}; call(mat5_89101, undefined, t212709, uint32_t(1)); });
(void)({ const Value t212711 = P15_89099; ({ const Value t212712[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t212713[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_89101, undefined, t212713, uint32_t(1)); })}; invoke(t212711, NM(476), SITE(133971), t212712, uint32_t(5)); }); });
{ double e_89105 = 0.0;
for (; (e_89105 < 46.0); (e_89105 = (e_89105 + 1.0))) {
{
double h4_89106 = (1.0 + double(i32((num(({ const Value t212715[] = {Value(e_89105)}; call(r4_89100, undefined, t212715, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89107 = 0.0;
for (; (y_89107 < h4_89106); (y_89107 = (y_89107 + 1.0))) {
(void)({ const Value t212717 = P15_89099; ({ const Value t212718[] = {Value(((-186.0) + (e_89105 * 8.0))), Value((3.5 + (y_89107 * 2.7))), Value(7.4), Value(2.6), ({ const Value t212719[] = {({ Value t212722 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t212722, Jmod(num(({ double t212721 = ({ double t212720 = (e_89105 * 3.0); (t212720 + y_89107); }); add(Value(t212721), get(i_89097, NM(492), SITE(133972))); })), 5.0)); })}; call(mat5_89101, undefined, t212719, uint32_t(1)); }), Value(less(m3_89102, Value(1.2), 1))}; invoke(t212717, NM(476), SITE(133973), t212718, uint32_t(6)); }); });
} }
}
} }
Value S44_89104 = ({ const Value t212723[] = {K2_89096, ({ const Value t212724 = K2_89096; ({ const Value t212725[] = {Value((num(get(i_89097, NM(103), SITE(133974))) - 20.0)), Value((num(get(i_89097, NM(493), SITE(133975))) - 30.0))}; invoke(t212724, NM(592), SITE(133976), t212725, uint32_t(2)); }); }), ({ const Value t212726 = K2_89096; ({ const Value t212727[] = {Value(0.0), Value((num(get(i_89097, NM(493), SITE(133977))) - 30.0))}; invoke(t212726, NM(593), SITE(133978), t212727, uint32_t(2)); }); }), Value(({ Value t212729 = get(K2_89096, NM(116), SITE(133979)); (num(t212729) / num(({ double t212728 = (num(get(i_89097, NM(493), SITE(133980))) - 30.0); add(Value(t212728), get(K2_89096, NM(587), SITE(133981))); }))); })), get(P15_89099, NM(190), SITE(133982))}; call(G.pen5_3174, undefined, t212723, uint32_t(5)); });
(void)({ const Value t212730 = S44_89104; ({ const Value t212731[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t212732[] = {({ const Value t212734 = ({ Value t212733 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t212733, double(i32(Jmod(num(get(i_89097, NM(492), SITE(133983))), 3.0)) ^ i32(1.0))); }); truthy(t212734) ? t212734 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_89101, undefined, t212732, uint32_t(1)); })}; invoke(t212730, NM(747), SITE(133984), t212731, uint32_t(2)); }); });
(void)({ const Value t212735 = S44_89104; ({ const Value t212736[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t212737[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_89101, undefined, t212737, uint32_t(1)); })}; invoke(t212735, NM(476), SITE(133985), t212736, uint32_t(5)); }); });
(void)({ const Value t212738[] = {K2_89096, S44_89104, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_89097, NM(492), SITE(133986)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_3493, undefined, t212738, uint32_t(12)); });
(void)({ const Value t212739 = S44_89104; ({ const Value t212740[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t212741[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_89101, undefined, t212741, uint32_t(1)); })}; invoke(t212739, NM(476), SITE(133987), t212740, uint32_t(5)); }); });
{ double e_89108 = 0.0;
for (; (e_89108 < 14.0); (e_89108 = (e_89108 + 1.0))) {
{
double h4_89109 = (2.0 + double(i32((num(({ const Value t212743[] = {Value((60.0 + e_89108))}; call(r4_89100, undefined, t212743, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89110 = 0.0;
for (; (y_89110 < h4_89109); (y_89110 = (y_89110 + 1.0))) {
(void)({ const Value t212745 = S44_89104; ({ const Value t212746[] = {Value(((-80.0) + (e_89108 * 13.0))), Value((12.0 + (y_89110 * 2.7))), Value(12.4), Value(2.6), ({ const Value t212747[] = {({ Value t212750 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t212750, Jmod(num(({ double t212749 = ({ double t212748 = (e_89108 * 2.0); (t212748 + (y_89110 * 3.0)); }); add(Value(t212749), get(i_89097, NM(492), SITE(133988))); })), 5.0)); })}; call(mat5_89101, undefined, t212747, uint32_t(1)); }), Value(less(m3_89102, Value(1.2), 1))}; invoke(t212745, NM(476), SITE(133989), t212746, uint32_t(6)); }); });
} }
}
} }
for (Walk t212751(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t212751.next();) { Value a2_89111 = t212751.now();
{
bool up6_89112 = less(({ const Value t212752[] = {add(a2_89111, Value(200.0))}; call(r4_89100, undefined, t212752, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t212753 = P15_89099; ({ const Value t212754[] = {listed({listed({listed({Value((num(a2_89111) - 8.0)), Value(3.0)}), listed({Value((num(a2_89111) - 8.0)), Value(40.0)})}), listed({listed({add(a2_89111, Value(14.0)), Value(3.0)}), listed({add(a2_89111, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_89111) - 8.0)), Value(22.0)}), listed({add(a2_89111, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_89111) - 8.0)), Value(40.0)}), listed({add(a2_89111, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_89111, Value(14.0)), Value(40.0)}), listed({add(a2_89111, Value(14.0)), Value(62.0)})})}), steel_89103, Value(Jmax(1.4, (1.7 * num(m3_89102))))}; invoke(t212753, NM(210), SITE(133990), t212754, uint32_t(3)); }); });
(void)({ const Value t212755 = P15_89099; ({ const Value t212756[] = {(up6_89112 ? listed({listed({listed({Value((num(a2_89111) - 22.0)), Value(40.0)}), listed({add(a2_89111, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_89111, Value(14.0)), Value(40.0)}), listed({add(a2_89111, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_89111, Value(14.0)), Value(62.0)}), listed({add(a2_89111, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_89111) - 22.0)), Value(40.0)}), listed({add(a2_89111, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_89111, Value(14.0)), Value(62.0)}), listed({add(a2_89111, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_89111, Value(14.0)), Value(62.0)}), listed({Value((num(a2_89111) - 20.0)), Value(40.0)})})})), steel_89103, Value(Jmax(1.3, (1.5 * num(m3_89102))))}; invoke(t212755, NM(210), SITE(133991), t212756, uint32_t(3)); }); });
if (less(get(get(K2_89096, NM(207), SITE(133992)), NM(65), SITE(133993)), Value(0.01), 1)) {
(void)({ const Value t212757[] = {K2_89096, P15_89099, listed({listed({add(a2_89111, Value(14.0)), Value(62.0)}), listed({add(a2_89111, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_3234, undefined, t212757, uint32_t(4)); });
}
}
}
(void)({ const Value t212758[] = {K2_89096, P15_89099, ({ const Value t212759 = global(NM(122), SITE(133994)); ({ const Value t212760[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14739, "", 2, {}, 2))}; invoke(t212759, NM(123), SITE(133995), t212760, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t212758, uint32_t(6)); });
return undefined;
}
// coffeewindow 113481
Value w14861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89974 = c[0]; Value q2_89975 = c[1]; Value T6_89976 = c[2]; 
Value P15_89977 = ({ const Value t215571[] = {K2_89974, T6_89976}; call(G.S02_3526, undefined, t215571, uint32_t(2)); }); Value f3_89978 = get(T6_89976, NM(204), SITE(135509));
(void)({ const Value t215572 = P15_89977; ({ const Value t215573[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t215574[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_89978, undefined, t215574, uint32_t(1)); })}; invoke(t215572, NM(476), SITE(135510), t215573, uint32_t(5)); }); });
(void)({ const Value t215575 = P15_89977; ({ const Value t215576[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t215577 = K2_89974; ({ const Value t215578[] = {({ const Value t215579 = K2_89974; ({ const Value t215580[] = {({ const Value t215581 = get(K2_89974, NM(207), SITE(135511)); ({ const Value t215582[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t215581, NM(193), SITE(135512), t215582, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K2_89974, NM(207), SITE(135513)), NM(65), SITE(135514)))))}; invoke(t215579, NM(556), SITE(135515), t215580, uint32_t(3)); }); })}; invoke(t215577, NM(555), SITE(135516), t215578, uint32_t(1)); }); })}; invoke(t215575, NM(476), SITE(135517), t215576, uint32_t(5)); }); });
(void)({ const Value t215583 = P15_89977; ({ const Value t215584[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t215585[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_89978, undefined, t215585, uint32_t(1)); })}; invoke(t215583, NM(476), SITE(135518), t215584, uint32_t(5)); }); });
(void)({ const Value t215586 = P15_89977; ({ const Value t215587[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t215588[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_89978, undefined, t215588, uint32_t(1)); })}; invoke(t215586, NM(562), SITE(135519), t215587, uint32_t(2)); }); });
(void)({ const Value t215589 = P15_89977; ({ const Value t215590[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t215591[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_89978, undefined, t215591, uint32_t(1)); }), Value(1.2)}; invoke(t215589, NM(210), SITE(135520), t215590, uint32_t(3)); }); });
(void)({ const Value t215592 = P15_89977; ({ const Value t215593[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t215594[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_89978, undefined, t215594, uint32_t(1)); })}; invoke(t215592, NM(476), SITE(135521), t215593, uint32_t(5)); }); });
(void)({ const Value t215595 = P15_89977; ({ const Value t215596[] = {TX(13480), Value(0.0), Value(3.12), Value(0.42), ({ const Value t215597[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_89978, undefined, t215597, uint32_t(1)); })}; invoke(t215595, NM(39), SITE(135522), t215596, uint32_t(5)); }); });
(void)({ const Value t215598[] = {K2_89974, P15_89977, Value(0.4), Value(1.1), ({ const Value t215599[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_89978, undefined, t215599, uint32_t(1)); }), ({ const Value t215600[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_89978, undefined, t215600, uint32_t(1)); })}; call(G.body_3494, undefined, t215598, uint32_t(6)); });
{ double e_89979 = 0.0;
for (; (e_89979 < 3.0); (e_89979 = (e_89979 + 1.0))) {
(void)({ const Value t215602 = P15_89977; ({ const Value t215603[] = {Value(((-1.4) + (e_89979 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t215604[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_89978, undefined, t215604, uint32_t(1)); }), Value(false)}; invoke(t215602, NM(476), SITE(135523), t215603, uint32_t(6)); }); });
} }
{ double e_89980 = 0.0;
for (; (e_89980 < 4.0); (e_89980 = (e_89980 + 1.0))) {
(void)({ const Value t215606 = K2_89974; ({ const Value t215607[] = {({ Value t215609 = get(q2_89975, NM(103), SITE(135524)); add(t215609, ({ Value t215608 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t215608, e_89980); })); }), Value((num(get(q2_89975, NM(493), SITE(135525))) - 0.4)), ({ Obj* t215610 = object(6); copyInto(t215610, ({ const Value t215611 = K2_89974; ({ const Value t215612[] = {({ Value t215613 = get(q2_89975, NM(495), SITE(135526)); add(t215613, Value(e_89980)); })}; invoke(t215611, NM(631), SITE(135527), t215612, uint32_t(1)); }); })); t215610->put(NM(370), ({ Value t215614 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t215614, e_89980); })); t215610->put(NM(361), ((e_89980 == 1.0) ? TX(1413) : TX(500))); t215610->put(NM(84), ((e_89980 == 2.0) ? TX(1074) : ({ 0.0; undefined; }))); t215610->put(NM(297), Value(double(i32(e_89980) & i32(1.0)))); t215610->put(NM(469), TX(13481)); Value{t215610}; })}; invoke(t215606, NM(505), SITE(135528), t215607, uint32_t(3)); }); });
} }
if (less(({ const Value t215615 = T6_89976; ({ const Value t215616[] = {Value(5.0)}; invoke(t215615, NM(61), SITE(135529), t215616, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t215617 = K2_89974; ({ const Value t215618[] = {add(get(q2_89975, NM(103), SITE(135530)), Value(5.0)), get(q2_89975, NM(493), SITE(135531)), ({ Obj* t215619 = object(4); copyInto(t215619, ({ const Value t215620 = K2_89974; ({ const Value t215621[] = {add(get(q2_89975, NM(495), SITE(135532)), Value(7.0))}; invoke(t215620, NM(631), SITE(135533), t215621, uint32_t(1)); }); })); t215619->put(NM(361), TX(1320)); t215619->put(NM(801), TX(1384)); t215619->put(NM(370), Value((-1.0))); Value{t215619}; })}; invoke(t215617, NM(505), SITE(135534), t215618, uint32_t(3)); }); });
for (Walk t215622(listed({Value(4.3), Value(4.62)})); t215622.next();) { Value a2_89981 = t215622.now();
(void)({ const Value t215623 = P15_89977; ({ const Value t215624[] = {listed({listed({a2_89981, Value(0.3)}), listed({Value((num(a2_89981) - 0.03)), Value(0.72)}), listed({add(a2_89981, Value(0.29)), Value(0.72)}), listed({add(a2_89981, Value(0.26)), Value(0.3)})}), ({ const Value t215625[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_89978, undefined, t215625, uint32_t(1)); })}; invoke(t215623, NM(562), SITE(135535), t215624, uint32_t(2)); }); });
}
}
}
return undefined;
}
// at 113834
Value w14898(const Call& c) { (void)c;   const Value K2_90150 = c.fn->held_()[0]; const Value z_90153 = c.fn->held_()[1];  Value Q6_90161 = c[0]; 
return listed({({ const Value t216083 = K2_90150; ({ const Value t216084[] = {Q6_90161, z_90153}; invoke(t216083, NM(592), SITE(135797), t216084, uint32_t(2)); }); }), ({ const Value t216085 = K2_90150; ({ const Value t216086[] = {({ const Value t216087 = get(K2_90150, NM(104), SITE(135798)); ({ const Value t216088[] = {Q6_90161, z_90153}; invoke(t216087, NM(81), SITE(135799), t216088, uint32_t(2)); }); }), z_90153}; invoke(t216085, NM(593), SITE(135800), t216086, uint32_t(2)); }); })});
}
// ends3 115014
Value w14989(const Call& c) { (void)c;     Value q2_90377 = c[0]; 
return (less(get(q2_90377, NM(271), SITE(136047)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_90377, NM(271), SITE(136046)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// r4 115625
Value f15051(double i_90643, Value sd_90640) { Globals& G = *now_; 
return ({ const Value t216900[] = {sd_90640, Value(3.0), Value(i_90643)}; call(G.hash_268, undefined, t216900, uint32_t(3)); });
}
// pipes 115781
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90750 = c[0]; Value w_90751 = c[1]; Value h4_90752 = c[2]; Value sd_90753 = c[3]; 
{ double i_90754 = 0.0;
for (; (i_90754 < 5.0); (i_90754 = (i_90754 + 1.0))) {
{
double y_90755 = (num(h4_90752) * (0.15 + (0.16 * i_90754))); Value q2_90756 = ({ Value t217105 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t217105, Jmod(num(add(sd_90753, Value(i_90754))), 3.0)); });
(void)({ const Value t217106 = B14_90750; ({ const Value t217107[] = {listed({listed({Value(((-num(w_90751)) / 2.0)), Value(y_90755)}), listed({Value((num(w_90751) / 2.0)), Value(y_90755)})}), q2_90756, Value((num(h4_90752) * 0.07))}; invoke(t217106, NM(49), SITE(136437), t217107, uint32_t(3)); }); });
(void)({ const Value t217108 = B14_90750; ({ const Value t217109[] = {listed({listed({Value(((-num(w_90751)) / 2.0)), Value((y_90755 + (num(h4_90752) * 0.02)))}), listed({Value((num(w_90751) / 2.0)), Value((y_90755 + (num(h4_90752) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_90752) * 0.012)), Value(0.6)}; invoke(t217108, NM(49), SITE(136438), t217109, uint32_t(4)); }); });
}
} }
{ double x_90757 = (((-num(w_90751)) / 2.0) + 3.0);
for (; ({ double t217112 = x_90757; (t217112 < (num(w_90751) / 2.0)); }); (void)(x_90757 = ({ double t217110 = x_90757; (t217110 + (num(w_90751) / 5.0)); }))) {
{
(void)({ const Value t217113 = B14_90750; ({ const Value t217114[] = {listed({listed({Value(x_90757), Value(0.0)}), listed({Value(x_90757), h4_90752})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t217113, NM(49), SITE(136439), t217114, uint32_t(3)); }); });
(void)({ const Value t217115 = B14_90750; ({ const Value t217116[] = {listed({listed({Value(x_90757), Value((num(h4_90752) * 0.9))}), listed({Value(({ double t217117 = x_90757; (t217117 + (num(w_90751) / 5.0)); })), Value((num(h4_90752) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t217115, NM(49), SITE(136440), t217116, uint32_t(3)); }); });
}
} }
(void)({ const Value t217118 = B14_90750; ({ const Value t217119[] = {Value(((-num(w_90751)) * 0.14)), Value((num(h4_90752) * 0.9)), Value((num(w_90751) * 0.3)), Value((num(h4_90752) * 0.16)), element(G.STONE3_3631, 3.0)}; invoke(t217118, NM(476), SITE(136441), t217119, uint32_t(5)); }); });
(void)({ const Value t217120 = B14_90750; ({ const Value t217121[] = {Value(((-num(w_90751)) * 0.12)), Value((num(h4_90752) * 0.93)), Value((num(w_90751) * 0.26)), Value((num(h4_90752) * 0.08)), ({ const Value t217122 = B14_90750; ({ const Value t217123[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217122, NM(220), SITE(136442), t217123, uint32_t(3)); }); }), Value(0.0)}; invoke(t217120, NM(476), SITE(136443), t217121, uint32_t(6)); }); });
return undefined;
}
// charOf 115866
Value w15075(const Call& c) { Globals& G = *now_; (void)c;     Value w_90818 = c[0]; Value t_90819 = c[1]; 
return ({ const Value t217227 = t_90819; Value t217226 = get(t217227, NM(3333), SITE(136473)); if (!truthy(t217226)) { t217226 = element(({ Value t217235 = ({ const Value t217230 = ({ const Value t217228 = G.CHARS_3646; ({ const Value t217229[] = {Value(function(w15076, "", 2, {w_90818}, 2))}; invoke(t217228, NM(16), SITE(136475), t217229, uint32_t(1)); }); }); ({ const Value t217231[] = {Value(function(w15077, "", 2, {}, 2))}; invoke(t217230, NM(78), SITE(136476), t217231, uint32_t(1)); }); }); element(t217235, Jmod(num(get(({ const Value t217232 = w_90818; ({ const Value t217233[] = {Value((num(({ Value t217234 = get(t_90819, NM(103), SITE(136477)); add(t217234, get(t_90819, NM(101), SITE(136478))); })) / 2.0))}; invoke(t217232, NM(480), SITE(136479), t217233, uint32_t(1)); }); }), NM(80), SITE(136480))), 6.0)); }), 1.0); set(t217227, NM(3333), t217226, SITE(136474)); } t217226; });
}
// garden 115907
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90865 = c[0]; Value w_90866 = c[1]; Value h4_90867 = c[2]; Value sd_90868 = c[3]; 
double W9_90870 = (7.6 + (num(f15089(Value(1.0), sd_90868)) * 1.6)); double x_90871 = ((-6.6) + (num(f15089(Value(2.0), sd_90868)) * 1.2)); double H7_90872 = (less(h4_90867, Value(7.0), 1) ? 5.4 : 2.9); Value wall6_90873 = ({ Value t217297 = G.PLASTER3_3654; element(t217297, std::floor((6.0 * num(f15089(Value(3.0), sd_90868))))); }); Value roof6_90874 = (less(f15089(Value(4.0), sd_90868), Value(0.4), 0) ? null : ({ Value t217298 = G.ROOFS4_3655; element(t217298, std::floor((4.0 * num(f15089(Value(5.0), sd_90868))))); }));
(void)({ const Value t217299 = B14_90865; ({ const Value t217300[] = {Value(x_90871), Value(0.0), Value(W9_90870), Value(H7_90872), wall6_90873}; invoke(t217299, NM(476), SITE(136518), t217300, uint32_t(5)); }); });
(void)({ const Value t217301[] = {B14_90865, Value((x_90871 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM21_3624, Value(less(f15089(Value(6.0), sd_90868), Value(0.8), 0))}; call(G.win2_3651, undefined, t217301, uint32_t(7)); });
(void)({ const Value t217302[] = {B14_90865, Value((x_90871 + 3.0)), Value(1.0), Value(2.1), ({ Value t217303 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t217303, std::floor((3.0 * num(f15089(Value(7.0), sd_90868))))); })}; call(G.door2_3652, undefined, t217302, uint32_t(5)); });
(void)({ const Value t217304[] = {B14_90865, Value((x_90871 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM21_3624, Value(less(f15089(Value(8.0), sd_90868), Value(0.7), 0))}; call(G.win2_3651, undefined, t217304, uint32_t(7)); });
if ((H7_90872 > 4.0)) {
for (Walk t217305(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t217305.next();) { const Value t217306 = listOf(t217305.now()); Value e_90878 = element(t217306, 0.0); Value k_90879 = element(t217306, 1.0);
(void)({ const Value t217307[] = {B14_90865, add(Value(x_90871), e_90878), Value(3.5), Value(1.3), Value(1.3), G.WARM21_3624, Value(less(f15089(k_90879, sd_90868), Value(0.6), 0))}; call(G.win2_3651, undefined, t217307, uint32_t(7)); });
}
}
if (truthy(roof6_90874)) {
{
(void)({ const Value t217308[] = {B14_90865, listed({listed({Value((x_90871 - 0.5)), Value(H7_90872)}), listed({Value((x_90871 + (W9_90870 * 0.2))), Value((H7_90872 + 2.4))}), listed({Value((x_90871 + (W9_90870 * 0.8))), Value((H7_90872 + 2.4))}), listed({Value(((x_90871 + W9_90870) + 0.5)), Value(H7_90872)})}), roof6_90874}; call(G.tiles2_3653, undefined, t217308, uint32_t(3)); });
(void)({ const Value t217309[] = {B14_90865, Value((x_90871 + (W9_90870 * 0.42))), Value((H7_90872 + 0.5)), Value(1.2), Value(1.1), G.WARM21_3624, Value(less(f15089(Value(12.0), sd_90868), Value(0.5), 0))}; call(G.win2_3651, undefined, t217309, uint32_t(7)); });
}
} else {
{
(void)({ const Value t217310 = B14_90865; ({ const Value t217311[] = {Value((x_90871 - 0.3)), Value(H7_90872), Value((W9_90870 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t217310, NM(476), SITE(136519), t217311, uint32_t(5)); }); });
(void)({ const Value t217312 = B14_90865; ({ const Value t217313[] = {Value((x_90871 - 0.2)), Value((H7_90872 + 0.3)), Value((W9_90870 + 0.4)), Value(1.0), sd_90868, Value(1.0)}; invoke(t217312, NM(97), SITE(136520), t217313, uint32_t(6)); }); });
}
}
double gx_90875 = ((x_90871 + W9_90870) + 0.7); double gw_90876 = (6.9 - gx_90875);
if ((gw_90876 > 3.0)) {
{
if (less(f15089(Value(13.0), sd_90868), Value(0.5), 0)) {
{
(void)({ const Value t217314 = B14_90865; ({ const Value t217315[] = {listed({listed({Value(gx_90875), Value(0.0)}), listed({Value(gx_90875), Value(1.7)}), listed({Value((gx_90875 + (gw_90876 / 2.0))), Value(2.6)}), listed({Value((gx_90875 + gw_90876)), Value(1.7)}), listed({Value((gx_90875 + gw_90876)), Value(0.0)})}), ({ const Value t217316 = B14_90865; ({ const Value t217317[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t217316, NM(220), SITE(136521), t217317, uint32_t(3)); }); }), Value(0.7)}; invoke(t217314, NM(562), SITE(136522), t217315, uint32_t(3)); }); });
(void)({ const Value t217318 = B14_90865; ({ const Value t217319[] = {Value((gx_90875 + 0.2)), Value(0.1), Value((gw_90876 - 0.4)), Value(0.9), add(sd_90868, Value(2.0)), Value(1.0)}; invoke(t217318, NM(97), SITE(136523), t217319, uint32_t(6)); }); });
{ double e_90880 = (gx_90875 + 0.9);
for (; (e_90880 < (gx_90875 + gw_90876)); (void)(e_90880 = (e_90880 + 0.9))) {
(void)({ const Value t217321 = B14_90865; ({ const Value t217322[] = {listed({listed({Value(e_90880), Value(0.0)}), listed({Value(e_90880), Value(2.1)})}), G.WHITE19_3644, Value(0.05), Value(0.8)}; invoke(t217321, NM(49), SITE(136524), t217322, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t217323 = B14_90865; ({ const Value t217324[] = {listed({listed({Value((gx_90875 + (gw_90876 / 2.0))), Value(0.0)}), listed({Value((gx_90875 + (gw_90876 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t217323, NM(49), SITE(136525), t217324, uint32_t(3)); }); });
for (Walk t217325(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t217325.next();) { const Value t217326 = listOf(t217325.now()); Value a2_90881 = element(t217326, 0.0); Value b_90882 = element(t217326, 1.0); Value q2_90883 = element(t217326, 2.0);
(void)({ const Value t217327 = B14_90865; ({ const Value t217328[] = {add(Value((gx_90875 + (gw_90876 / 2.0))), a2_90881), b_90882, q2_90883, ({ Value t217329 = G.LEAFS_3630; element(t217329, double(i32(num(add(sd_90868, Value(less(a2_90881, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t217327, NM(349), SITE(136526), t217328, uint32_t(4)); }); });
}
{ double i_90884 = 0.0;
for (; (i_90884 < 12.0); (i_90884 = (i_90884 + 1.0))) {
(void)({ const Value t217331 = B14_90865; ({ const Value t217332[] = {Value(((gx_90875 + (gw_90876 / 2.0)) + (1.5 * ((num(f15089(Value((20.0 + i_90884)), sd_90868)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f15089(Value((40.0 + i_90884)), sd_90868))))), Value(0.13), (less(f15089(Value(14.0), sd_90868), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t217331, NM(349), SITE(136527), t217332, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t217333 = B14_90865; ({ const Value t217334[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_90868, Value(5.0)), Value(1.3)}; invoke(t217333, NM(97), SITE(136528), t217334, uint32_t(6)); }); });
{ double e_90885 = (x_90871 + 2.6);
for (; (e_90885 < (x_90871 + 4.4)); (void)(e_90885 = (e_90885 + 0.26))) {
(void)({ const Value t217336 = B14_90865; ({ const Value t217337[] = {Value(e_90885), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217336, NM(476), SITE(136529), t217337, uint32_t(6)); }); });
} }
return undefined;
}
// frisbee 116390
Value w15146(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91142 = c[0]; 
if ((!truthy(get(E2_91142, NM(576), SITE(136865))) || less(get(E2_91142, NM(1132), SITE(136866)), Value(0.3), 0))) {
return undefined;
}
double T6_91143 = 3.4; Value b_91144 = ({ const Value t218023[] = {({ Value t218026 = get(E2_91142, NM(174), SITE(136867)); add(t218026, Value((4.0 * num(({ const Value t218024 = E2_91142; ({ const Value t218025[] = {Value(5.0)}; invoke(t218024, NM(61), SITE(136868), t218025, uint32_t(1)); }); }))))); }), Value(T6_91143)}; call(G.flight2_3666, undefined, t218023, uint32_t(2)); }); double l_91145 = double(i32(num(get(b_91144, NM(126), SITE(136869)))) & i32(1.0)); Value u_91146 = (truthy(l_91145) ? Value((1.0 - num(get(b_91144, NM(125), SITE(136870))))) : get(b_91144, NM(125), SITE(136871)));
(void)({ const Value t218027 = E2_91142; ({ const Value t218028[] = {Value(1.0), Value((-4.0)), made(SHAPE(2146), {(truthy(l_91145) ? TX(286) : TX(1390)), Value(1.0), Value(0.0)})}; invoke(t218027, NM(425), SITE(136872), t218028, uint32_t(3)); }); });
(void)({ const Value t218029 = E2_91142; ({ const Value t218030[] = {Value(2.0), Value(4.0), made(SHAPE(2146), {(truthy(l_91145) ? TX(1390) : TX(286)), Value((-1.0)), Value(0.0)})}; invoke(t218029, NM(425), SITE(136873), t218030, uint32_t(3)); }); });
Value x_91147 = ({ const Value t218031 = get(E2_91142, NM(876), SITE(136874)); ({ const Value t218032[] = {({ const Value t218033[] = {Value((-3.6)), Value(3.6), u_91146}; call(G.mix3_265, undefined, t218033, uint32_t(3)); })}; invoke(t218031, NM(477), SITE(136875), t218032, uint32_t(1)); }); }); Value y_91148 = ({ const Value t218034 = get(E2_91142, NM(876), SITE(136876)); ({ const Value t218035[] = {Value((1.3 + (num(get(b_91144, NM(140), SITE(136877))) * 0.34)))}; invoke(t218034, NM(560), SITE(136878), t218035, uint32_t(1)); }); }); Value c2_91149 = get(get(E2_91142, NM(1195), SITE(136879)), NM(186), SITE(136880));
(void)({ const Value t218036 = c2_91149; invoke(t218036, NM(119), SITE(136881), nullptr, uint32_t(0)); });
(void)({ const Value t218037 = c2_91149; ({ const Value t218038[] = {x_91147, y_91148, Value((0.2 * num(get(E2_91142, NM(302), SITE(136882))))), Value((0.06 * num(get(E2_91142, NM(302), SITE(136883))))), Value(0.12), Value(0.0), Value(G.TAU48_3642)}; invoke(t218037, NM(324), SITE(136884), t218038, uint32_t(7)); }); });
(void)({ const Value t218041 = ({ const Value t218039 = E2_91142; ({ const Value t218040[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t218039, NM(178), SITE(136885), t218040, uint32_t(1)); }); }); set(c2_91149, NM(27), t218041, SITE(136886)); t218041; });
(void)({ const Value t218042 = c2_91149; invoke(t218042, NM(204), SITE(136887), nullptr, uint32_t(0)); });
return undefined;
}
// lampDay 116700
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value h4_91250 = c[0]; 
return Value(({ Value t218290 = ({ const Value t218288[] = {h4_91250, Value(5.4), Value(7.4)}; call(G.ease_267, undefined, t218288, uint32_t(3)); }); (num(t218290) * (1.0 - num(({ const Value t218289[] = {h4_91250, Value(19.6), Value(21.6)}; call(G.ease_267, undefined, t218289, uint32_t(3)); })))); }));
}
// PX 117443
Value w15217(const Call& c) { (void)c;   const double S44_91375 = num(c.fn->held_()[0]);  Value x_91378 = c[0]; 
return Value((num(x_91378) * S44_91375));
}
// function 118072
Value w15230(const Call& c) { (void)c;   const Value K2_91404 = c.fn->held_()[0];  Value h4_91406 = c[0]; 
return Value((({ Value t218540 = get(K2_91404, NM(498), SITE(137250)); less(t218540, add(get(h4_91406, NM(60), SITE(137251)), Value(14.0)), 1); }) && ({ Value t218541 = get(K2_91404, NM(499), SITE(137252)); less(t218541, Value((num(get(h4_91406, NM(129), SITE(137253))) - 14.0)), 0); })));
}
// function 120869
Value w15392(const Call& c) { (void)c;   const double R6_92181 = num(c.fn->held_()[0]);  Value u_92185 = c[0]; 
return listed({listed({Value((num(u_92185) * R6_92181)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// ropeway 121037
Value w15407(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92303 = c[0]; Value i_92304 = c[1]; Value T6_92305 = c[2]; 
Value P15_92306 = ({ const Value t220989[] = {K2_92303, i_92304, T6_92305}; call(G.begin2_3838, undefined, t220989, uint32_t(3)); }); Value mat5_92307 = ({ const Value t220990[] = {K2_92303, T6_92305}; call(G.matOf_3855, undefined, t220990, uint32_t(2)); }); bool red_92308 = false; Value A3_92309 = listed({Value((-88.0)), Value(22.0)}); Value B14_92310 = listed({Value(92.0), Value(50.0)});
for (Walk t220991(listed({A3_92309, B14_92310})); t220991.next();) { const Value t220992 = listOf(t220991.now()); Value x_92312 = element(t220992, 0.0); Value h4_92313 = element(t220992, 1.0);
{
(void)({ const Value t220993 = P15_92306; ({ const Value t220994[] = {f3723(P15_92306, x_92312, 4.0, 2.0, h4_92313, 6.0), null, Value(1.0)}; invoke(t220993, NM(210), SITE(138655), t220994, uint32_t(3)); }); });
(void)({ const Value t220995 = P15_92306; ({ const Value t220996[] = {Value((num(x_92312) - 5.0)), h4_92313, Value(10.0), Value(2.4), ({ const Value t220997[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_92307, undefined, t220997, uint32_t(1)); })}; invoke(t220995, NM(476), SITE(138656), t220996, uint32_t(5)); }); });
(void)({ const Value t220998[] = {K2_92303, P15_92306, x_92312, add(h4_92313, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_92312}; call(G.blinker_3856, undefined, t220998, uint32_t(7)); });
}
}

(void)({ const Value t220999 = P15_92306; ({ const Value t221000[] = {listed({({ const Value t221001 = global(NM(122), SITE(138657)); ({ const Value t221002[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w15409, "", 2, {A3_92309, B14_92310}, 2))}; invoke(t221001, NM(123), SITE(138658), t221002, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_92309, 0.0), add(element(A3_92309, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B14_92310, 0.0), add(element(B14_92310, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t220999, NM(210), SITE(138659), t221000, uint32_t(3)); }); });
for (Walk t221003(listed({Value(0.0), Value(1.0)})); t221003.next();) { Value o_92317 = t221003.now();
{
const Value t221006 = listOf(({ const Value t221004[] = {({ Value t221005 = get(K2_92303, NM(502), SITE(138660)); add(t221005, Value((num(o_92317) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3841, undefined, t221004, uint32_t(3)); })); Value d_92318 = element(t221006, 0.0); const Value t221007 = listOf(f15408(add(Value(0.5), (truthy(o_92317) ? Value((-num(d_92318))) : d_92318)), A3_92309, B14_92310)); Value x_92319 = element(t221007, 0.0); Value y_92320 = element(t221007, 1.0); Value c2_92321 = get(K2_92303, NM(186), SITE(138661));
(void)({ const Value t221008 = P15_92306; ({ const Value t221009[] = {listed({listed({listed({x_92319, y_92320}), listed({x_92319, Value((num(y_92320) - 3.4))})})}), null, Value(1.0)}; invoke(t221008, NM(210), SITE(138662), t221009, uint32_t(3)); }); });
(void)({ const Value t221010 = P15_92306; ({ const Value t221011[] = {listed({listed({Value((num(x_92319) - 4.0)), Value((num(y_92320) - 8.0))}), listed({Value((num(x_92319) - 4.4)), Value((num(y_92320) - 4.6))}), listed({Value((num(x_92319) - 3.6)), Value((num(y_92320) - 3.4)), x_92319, Value((num(y_92320) - 3.4))}), listed({add(x_92319, Value(3.6)), Value((num(y_92320) - 3.4)), add(x_92319, Value(4.4)), Value((num(y_92320) - 4.6))}), listed({add(x_92319, Value(4.0)), Value((num(y_92320) - 8.0))})}), ({ const Value t221012[] = {(red_92308 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_92307, undefined, t221012, uint32_t(1)); })}; invoke(t221010, NM(747), SITE(138663), t221011, uint32_t(2)); }); });
(void)({ const Value t221014 = ({ const Value t221013[] = {K2_92303, Value((0.3 + (0.2 * num(o_92317))))}; call(G.pane7_3173, undefined, t221013, uint32_t(2)); }); set(c2_92321, NM(27), t221014, SITE(138664)); t221014; });
(void)({ const Value t221015 = c2_92321; ({ const Value t221016[] = {({ const Value t221017 = P15_92306; ({ const Value t221018[] = {Value((num(x_92319) - 3.4))}; invoke(t221017, NM(477), SITE(138665), t221018, uint32_t(1)); }); }), ({ const Value t221019 = P15_92306; ({ const Value t221020[] = {Value((num(y_92320) - 4.4))}; invoke(t221019, NM(560), SITE(138666), t221020, uint32_t(1)); }); }), Value((6.8 * num(get(P15_92306, NM(302), SITE(138667))))), Value((1.9 * num(get(P15_92306, NM(302), SITE(138668)))))}; invoke(t221015, NM(46), SITE(138669), t221016, uint32_t(4)); }); });
}
}
return undefined;
}
// function 121045
Value w15409(const Call& c) { (void)c;   const Value A3_92309 = c.fn->held_()[0]; const Value B14_92310 = c.fn->held_()[1];  Value __92315 = c[0]; Value e_92316 = c[1]; 
return f15408(Value((num(e_92316) / 16.0)), A3_92309, B14_92310);
}
// drill 121248
Value w15427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92461 = c[0]; Value q2_92462 = c[1]; Value T6_92463 = c[2]; 
Value P15_92464 = ({ const Value t221372[] = {K2_92461, T6_92463}; call(G.small8_3839, undefined, t221372, uint32_t(2)); }); Value f3_92465 = get(T6_92463, NM(204), SITE(138912)); double a2_92466 = (num(get(K2_92461, NM(502), SITE(138913))) * 6.0);
(void)({ const Value t221373 = T6_92463; ({ const Value t221374[] = {get(T6_92463, NM(7), SITE(138914)), get(T6_92463, NM(8), SITE(138915)), Value(3.0)}; invoke(t221373, NM(239), SITE(138916), t221374, uint32_t(3)); }); });
(void)({ const Value t221375 = P15_92464; ({ const Value t221376[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t221375, NM(210), SITE(138917), t221376, uint32_t(3)); }); });
(void)({ const Value t221377 = P15_92464; ({ const Value t221378[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t221377, NM(210), SITE(138918), t221378, uint32_t(3)); }); });
(void)({ const Value t221379 = P15_92464; ({ const Value t221380[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K2_92461, NM(502), SITE(138919))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t221381[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_92465, undefined, t221381, uint32_t(1)); })}; invoke(t221379, NM(476), SITE(138920), t221380, uint32_t(5)); }); });
(void)({ const Value t221382 = P15_92464; ({ const Value t221383[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_92466))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_92466))), Value(1.3)})})}), null, Value(1.2)}; invoke(t221382, NM(210), SITE(138921), t221383, uint32_t(3)); }); });
(void)({ const Value t221384 = P15_92464; ({ const Value t221385[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t221386[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_92465, undefined, t221386, uint32_t(1)); })}; invoke(t221384, NM(747), SITE(138922), t221385, uint32_t(2)); }); });
(void)({ const Value t221387[] = {K2_92461, Value((num(get(q2_92462, NM(103), SITE(138923))) - 3.2)), get(q2_92462, NM(493), SITE(138924)), made(SHAPE(2183), {Value(1.0), TX(1076), element(G.HUE2_3847, 2.0)})}; call(G.who_3848, undefined, t221387, uint32_t(4)); });
return undefined;
}
// wisteria 121736
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value d_92615 = c[0]; 
return ({ const Value t221656[] = {d_92615, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3896, undefined, t221656, uint32_t(5)); });
}
// koi 121741
Value w15473(const Call& c) { (void)c;     Value d_92620 = c[0]; 
return Value((less(d_92620, Value(104.0), 1) && less(d_92620, Value(127.0), 0)));
}
// higan 122069
Value w15525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92945 = c[0]; 
Value m3_92946 = Value(array());
{ double i_92947 = 0.0;
for (; (i_92947 < 5.0); (i_92947 = (i_92947 + 1.0))) {
{
double x_92948 = ((((i_92947 / 4.0) * 2.0) - 1.0) * 0.4); double y_92949 = (0.8 + (0.16 * num(({ const Value t222218[] = {s2_92945, Value(i_92947)}; call(G.hash_268, undefined, t222218, uint32_t(2)); }))));
(void)({ const Value t222219 = m3_92946; ({ const Value t222220[] = {({ const Value t222221[] = {Value((x_92948 * 0.8)), Value(0.0), Value(x_92948), Value(y_92949), Value(0.012), Value(0.01)}; call(G.stick3_3184, undefined, t222221, uint32_t(6)); })}; invoke(t222219, NM(2), SITE(139309), t222220, uint32_t(1)); }); });
{ double e_92950 = 0.0;
for (; (e_92950 < 5.0); (e_92950 = (e_92950 + 1.0))) {
{
double a2_92951 = ((-1.2) + ((2.4 * e_92950) / 4.0));
(void)({ const Value t222223 = m3_92946; ({ const Value t222224[] = {({ const Value t222225[] = {Value(x_92948), Value(y_92949), Value((x_92948 + (std::sin(a2_92951) * 0.16))), Value((y_92949 + (std::cos(a2_92951) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_3184, undefined, t222225, uint32_t(6)); })}; invoke(t222223, NM(2), SITE(139310), t222224, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t222226[] = {m3_92946}; call(G.many3_3183, undefined, t222226, uint32_t(1)); });
}
// function 123322
Value w15587(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93246 = c.fn->held_()[0]; const Value P15_93247 = c.fn->held_()[1]; const Value G22_93250 = c.fn->held_()[2]; const double n3_93253 = num(c.fn->held_()[3]); const Value X_93251 = c.fn->held_()[4];   
return ({ const Value t222711[] = {K2_93246, P15_93247, Value((num(G22_93250) * 0.5)), Value((num(G22_93250) * 0.5)), Value((n3_93253 + 1.0)), X_93251}; call(G.townhouse2_3989, undefined, t222711, uint32_t(6)); });
}
// deckAt 123682
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93275 = c[0]; Value X_93276 = c[1]; 
Value q2_93277 = ({ const Value t222726[] = {K2_93275, X_93276}; call(G.lookAt2_3961, undefined, t222726, uint32_t(2)); });
return ({ const Value t222731 = ({ const bool t222728 = ((!!truthy(q2_93277) && equal(get(q2_93277, NM(256), SITE(139545)), TX(773))) && (std::fabs((num(X_93276) - num(get(q2_93277, NM(58), SITE(139546))))) > 130.0)); !t222728 ? Value(t222728) : ({ const Value t222727[] = {K2_93275, X_93276}; call(G.stretch_3993, undefined, t222727, uint32_t(2)); }); }); !truthy(t222731) ? t222731 : ({ const Value t222729 = K2_93275; ({ const Value t222730[] = {X_93276, Value(40.0)}; invoke(t222729, NM(598), SITE(139547), t222730, uint32_t(2)); }); }); });
}
// looksAt 124062
Value w15611(const Call& c) { (void)c;     Value K2_93357 = c[0]; Value l_93358 = c[1]; 
return ({ const Value t222853 = listed({Value((num(get(K2_93357, NM(498), SITE(139607))) - 40.0)), get(K2_93357, NM(103), SITE(139608)), add(get(K2_93357, NM(499), SITE(139609)), Value(40.0))}); ({ const Value t222854[] = {Value(function(w15612, "", 1, {l_93358, K2_93357}, 2))}; invoke(t222853, NM(73), SITE(139610), t222854, uint32_t(1)); }); });
}
// tint 126002
Value w15727(const Call& c) { (void)c;   const Value f3_94223 = c.fn->held_()[0];  Value q2_94228 = c[0]; 
return (((equal(Value(kindOf(q2_94228)), TX(523)) && equal(element(q2_94228, 0.0), TX(1788))) && equal(lengthOf(q2_94228, SITE(140861)), Value(7.0))) ? ({ const Value t225278[] = {f15725(q2_94228)}; call(f3_94223, undefined, t225278, uint32_t(1)); }) : q2_94228);
}
// function 126009
Value w15730(const Call& c) { Globals& G = *now_; (void)c;     Value v_94232 = c[0]; 
return ({ const Value t225288 = ({ const Value t225286 = Value(Jround(num(({ const Value t225285[] = {v_94232, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t225285, uint32_t(3)); })))); ({ const Value t225287[] = {Value(16.0)}; invoke(t225286, NM(1193), SITE(140870), t225287, uint32_t(1)); }); }); ({ const Value t225289[] = {Value(2.0), TX(10)}; invoke(t225288, NM(1194), SITE(140871), t225289, uint32_t(2)); }); });
}
// deliveryman 126535
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94629 = c[0]; Value q2_94630 = c[1]; Value T6_94631 = c[2]; 
(void)({ const Value t226413[] = {K2_94629, get(q2_94630, NM(103), SITE(141507)), get(q2_94630, NM(493), SITE(141508)), get(q2_94630, NM(495), SITE(141509)), Value(36.0), Value(1.3), Value(object()), Value(function(w15792, "", 3, {K2_94629, q2_94630, T6_94631}, 2))}; call(G.goes_4016, undefined, t226413, uint32_t(8)); });
return undefined;
}
// fireworks 126749
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94769 = c[0]; Value q2_94770 = c[1]; Value T6_94771 = c[2]; 
const Value t226937 = K2_94769; needObject(t226937); Value c2_94772 = get(t226937, NM(186), SITE(141832)); Value L5_94773 = get(t226937, NM(207), SITE(141833)); Value C7_94774 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t226938[] = {K2_94769}; call(G.eve3_3904, undefined, t226938, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t226939 = c2_94772; invoke(t226939, NM(35), SITE(141834), nullptr, uint32_t(0)); });
(void)({ const Value t226940 = TX(742); set(c2_94772, NM(517), t226940, SITE(141835)); t226940; });
{ Box* j_94775 = box(Value(0.0));
for (bool t226941 = false;; t226941 = true) { if (t226941) { j_94775 = box(j_94775->v); (j_94775->v = Value((num(j_94775->v) + 1.0)));
 } if (!less(j_94775->v, Value(4.0), 0)) break;
{
Value p_94776 = ({ double t226945 = ({ Value t226943 = get(K2_94769, NM(502), SITE(141836)); (num(t226943) / (3.4 + (0.7 * num(({ const Value t226942[] = {get(q2_94770, NM(495), SITE(141837)), j_94775->v}; call(G.hash_268, undefined, t226942, uint32_t(2)); }))))); }); add(Value(t226945), ({ const Value t226944[] = {get(q2_94770, NM(495), SITE(141838)), j_94775->v, Value(1.0)}; call(G.hash_268, undefined, t226944, uint32_t(3)); })); }); double k_94777 = std::floor(num(p_94776)); double u_94778 = (num(p_94776) - k_94777); Value X_94780 = ({ Value t226947 = get(T6_94771, NM(7), SITE(141839)); add(t226947, Value(({ double t226946 = ((num(f15815(1.0, q2_94770, j_94775, k_94777)) - 0.5) * 210.0); (t226946 * num(get(T6_94771, NM(302), SITE(141840)))); }))); }); double H7_94781 = ({ double t226948 = (90.0 + (130.0 * num(f15815(2.0, q2_94770, j_94775, k_94777)))); (t226948 * num(get(T6_94771, NM(302), SITE(141841)))); });
if (less(f15815(9.0, q2_94770, j_94775, k_94777), Value(0.2), 0)) {
continue;
}
if ((u_94778 < 0.25)) {
{
double e2_94791 = (u_94778 / 0.25);
(void)({ const Value t226952 = ({ const Value t226949 = K2_94769; ({ const Value t226950[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t226951[] = {K2_94769}; call(G.eve3_3904, undefined, t226951, uint32_t(1)); }))))}; invoke(t226949, NM(555), SITE(141842), t226950, uint32_t(2)); }); }); set(c2_94772, NM(27), t226952, SITE(141843)); t226952; });
(void)({ const Value t226953 = c2_94772; ({ const Value t226954[] = {Value((num(X_94780) - 0.7)), Value((num(get(T6_94771, NM(8), SITE(141844))) - (H7_94781 * (1.0 - Jpow((1.0 - e2_94791), 2.0))))), Value(1.4), Value(5.0)}; invoke(t226953, NM(46), SITE(141845), t226954, uint32_t(4)); }); });
continue;
}
}
double e_94782 = ((u_94778 - 0.25) / 0.75); double R6_94783 = (({ double t226955 = (34.0 + (40.0 * num(f15815(3.0, q2_94770, j_94775, k_94777)))); (t226955 * num(get(T6_94771, NM(302), SITE(141846)))); }) * (1.0 - Jpow((1.0 - e_94782), 3.0))); double a2_94784 = (Jpow((1.0 - e_94782), 1.2) * num(({ const Value t226956[] = {K2_94769}; call(G.eve3_3904, undefined, t226956, uint32_t(1)); }))); Value col_94785 = element(C7_94774, double(i32((num(f15815(4.0, q2_94770, j_94775, k_94777)) * 6.0)) | i32(0.0))); Value col2_94786 = element(C7_94774, double(i32((num(f15815(5.0, q2_94770, j_94775, k_94777)) * 6.0)) | i32(0.0))); double n3_94787 = 26.0; bool will_94788 = less(f15815(6.0, q2_94770, j_94775, k_94777), Value(0.3), 0); double fall3_94789 = (((e_94782 * e_94782) * (will_94788 ? 40.0 : 16.0)) * num(get(T6_94771, NM(302), SITE(141847))));
if ((e_94782 < 0.3)) {
(void)({ const Value t226957[] = {K2_94769, X_94780, Value((num(get(T6_94771, NM(8), SITE(141848))) - H7_94781)), Value(((R6_94783 * 1.6) + 8.0)), col_94785, Value(((0.5 * (1.0 - (e_94782 / 0.3))) * num(({ const Value t226958[] = {K2_94769}; call(G.eve3_3904, undefined, t226958, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226957, uint32_t(6)); });
}
for (Walk t226959(listed({listed({Value(1.0), col_94785}), listed({Value(0.62), col2_94786})})); t226959.next();) { const Value t226960 = listOf(t226959.now()); Value rr2_94792 = element(t226960, 0.0); Value qq_94793 = element(t226960, 1.0);
{
(void)({ const Value t226961 = c2_94772; invoke(t226961, NM(119), SITE(141849), nullptr, uint32_t(0)); });
{ double s2_94794 = 0.0;
for (; (s2_94794 < n3_94787); (s2_94794 = (s2_94794 + 1.0))) {
{
Value A3_94795 = ({ double t226964 = ({ double t226963 = (s2_94794 / n3_94787); (t226963 * G.TAU54_3883); }); add(Value(t226964), f15815(7.0, q2_94770, j_94775, k_94777)); }); Value x_94796 = add(X_94780, Value(((std::cos(num(A3_94795)) * R6_94783) * num(rr2_94792)))); double y_94797 = (({ double t226965 = (num(get(T6_94771, NM(8), SITE(141850))) - H7_94781); (t226965 - ((std::sin(num(A3_94795)) * R6_94783) * num(rr2_94792))); }) + fall3_94789);
(void)({ const Value t226966 = c2_94772; ({ const Value t226967[] = {add(X_94780, Value((((std::cos(num(A3_94795)) * R6_94783) * num(rr2_94792)) * (will_94788 ? 0.5 : 0.8)))), Value((({ double t226968 = (num(get(T6_94771, NM(8), SITE(141851))) - H7_94781); (t226968 - (((std::sin(num(A3_94795)) * R6_94783) * num(rr2_94792)) * (will_94788 ? 0.5 : 0.8))); }) + (fall3_94789 * 0.8)))}; invoke(t226966, NM(326), SITE(141852), t226967, uint32_t(2)); }); });
(void)({ const Value t226969 = c2_94772; ({ const Value t226970[] = {x_94796, Value(y_94797)}; invoke(t226969, NM(276), SITE(141853), t226970, uint32_t(2)); }); });
}
} }
(void)({ const Value t226973 = ({ const Value t226971 = K2_94769; ({ const Value t226972[] = {qq_94793, Value(a2_94784)}; invoke(t226971, NM(555), SITE(141854), t226972, uint32_t(2)); }); }); set(c2_94772, NM(289), t226973, SITE(141855)); t226973; });
(void)({ const double t226974 = 1.3; set(c2_94772, NM(290), Value(t226974), SITE(141856)); t226974; });
(void)({ const Value t226975 = c2_94772; invoke(t226975, NM(291), SITE(141857), nullptr, uint32_t(0)); });
}
}
if (({ Value t226976 = get(get(K2_94769, NM(501), SITE(141858)), NM(650), SITE(141859)); !equal(t226976, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t226979 = ({ const Value t226977 = K2_94769; ({ const Value t226978[] = {col_94785, Value((0.1 * a2_94784))}; invoke(t226977, NM(555), SITE(141860), t226978, uint32_t(2)); }); }); set(c2_94772, NM(27), t226979, SITE(141861)); t226979; });
(void)({ const Value t226980 = c2_94772; ({ const Value t226981[] = {Value((num(X_94780) - 12.0)), ({ const Value t226982 = K2_94769; ({ const Value t226983[] = {Value(0.0), get(q2_94770, NM(493), SITE(141862))}; invoke(t226982, NM(593), SITE(141863), t226983, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t226980, NM(46), SITE(141864), t226981, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t226984 = c2_94772; invoke(t226984, NM(40), SITE(141865), nullptr, uint32_t(0)); });
return undefined;
}
// near8 129307
Value w16032(const Call& c) { Globals& G = *now_; (void)c;     Value w_95750 = c[0]; Value X_95751 = c[1]; 
if (truthy(get(w_95750, NM(482), SITE(143073)))) {
return G.NONE4_4178;
}
Value m3_95752 = ({ const Value t228912 = G.M3_4179; ({ const Value t228913[] = {w_95750}; invoke(t228912, NM(75), SITE(143074), t228913, uint32_t(1)); }); });
if (!truthy(m3_95752)) {
(void)({ const Value t228914 = G.M3_4179; ({ const Value t228915[] = {w_95750, (m3_95752 = construct(global(NM(679), SITE(143075)), nullptr, uint32_t(0)))}; invoke(t228914, NM(76), SITE(143076), t228915, uint32_t(2)); }); });
}
double k_95753 = std::floor((num(X_95751) / G.CELL11_4176));
Value l_95754 = ({ const Value t228916 = m3_95752; ({ const Value t228917[] = {Value(k_95753)}; invoke(t228916, NM(75), SITE(143077), t228917, uint32_t(1)); }); });
if (!truthy(l_95754)) {
{
if (less(get(m3_95752, NM(111), SITE(143078)), Value(400.0), 1)) {
(void)({ const Value t228918 = m3_95752; invoke(t228918, NM(530), SITE(143079), nullptr, uint32_t(0)); });
}
(void)({ const Value t228919 = m3_95752; ({ const Value t228920[] = {Value(k_95753), (l_95754 = ({ const Value t228921 = w_95750; ({ const Value t228922[] = {Value(({ double t228923 = (k_95753 * G.CELL11_4176); (t228923 - G.REACH3_4177); })), Value(({ double t228924 = ((k_95753 + 1.0) * G.CELL11_4176); (t228924 + G.REACH3_4177); })), TX(495)}; invoke(t228921, NM(100), SITE(143080), t228922, uint32_t(3)); }); }))}; invoke(t228919, NM(76), SITE(143081), t228920, uint32_t(2)); }); });
}
}
return l_95754;
}
// needles 129532
Value w16043(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95783 = c[0]; Value K2_95784 = c[1]; Value k_95785 = c[2]; 
Value d_95786 = ({ const Value t228957 = get(sc_95783, NM(614), SITE(143107)); !t228957.none() ? t228957 : Value(200.0); });
(void)({ const Value t228965 = ({ const Value t228958[] = {get(K2_95784, NM(186), SITE(143108)), ({ const Value t228959[] = {G.STRAW3_4198, G.RAINS_4199, Value(({ Value t228962 = ({ const Value t228960[] = {d_95786, Value(172.0), Value(192.0)}; call(G.ease_267, undefined, t228960, uint32_t(3)); }); (num(t228962) * (1.0 - num(({ const Value t228961[] = {d_95786, Value(265.0), Value(292.0)}; call(G.ease_267, undefined, t228961, uint32_t(3)); })))); }))}; call(G.mixc7_4190, undefined, t228959, uint32_t(3)); }), Value(({ double t228964 = (0.85 * num(k_95785)); (t228964 * num(({ const Value t228963[] = {get(K2_95784, NM(700), SITE(143109)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t228963, uint32_t(3)); }))); }))}; call(G.mixc7_4190, undefined, t228958, uint32_t(3)); }); set(K2_95784, NM(186), t228965, SITE(143110)); t228965; });
(void)({ const Value t228966 = K2_95784; const Value t228968 = get(t228966, NM(1405), SITE(143111)); const double t228969 = (num(t228968) * (1.0 - (0.8 * num(k_95785)))); set(t228966, NM(1405), Value(t228969), SITE(143112)); t228969; });
if (truthy(get(K2_95784, NM(1067), SITE(143113)))) {
(void)({ const Value t228971 = ({ const Value t228970[] = {get(K2_95784, NM(1067), SITE(143114)), G.CHIR_4200, k_95785}; call(G.mixc7_4190, undefined, t228970, uint32_t(3)); }); set(K2_95784, NM(1067), t228971, SITE(143115)); t228971; });
}
return undefined;
}
// flying 130783
Value w16093(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96066 = c[0]; Value sc_96067 = c[1]; Value L5_96068 = c[2]; Value i_96069 = c[3]; 
const Value t229299 = T6_96066; needObject(t229299); Value a2_96070 = get(t229299, NM(60), SITE(143269)); Value box11_96071 = get(t229299, NM(476), SITE(143270)); Value m3_96072 = get(i_96069, NM(103), SITE(143271)); Value W9_96073 = G.FLYING_1288; Value V5_96074 = ({ Arr* t229300 = array(2); spread(t229300, ({ const Value t229303 = ({ const Value t229302 = ({ const Value t229301 = get(W9_96073, NM(68), SITE(143272)); invoke(t229301, NM(74), SITE(143273), nullptr, uint32_t(0)); }); invoke(t229302, NM(59), SITE(143274), nullptr, uint32_t(0)); }); ({ const Value t229304[] = {Value(function(w16094, "", 1, {}, 2))}; invoke(t229303, NM(16), SITE(143275), t229304, uint32_t(1)); }); })); spread(t229300, get(W9_96073, NM(68), SITE(143276))); Value{t229300}; }); Value N8_96076 = lengthOf(V5_96074, SITE(143277)); Value white2_96077 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_96078 = ({ const Value t229305[] = {get(sc_96067, NM(4), SITE(143278)), i_96069}; call(G.capColour_1314, undefined, t229305, uint32_t(2)); }); Value leg3_96079 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_96080 = add(m3_96072, get(W9_96073, NM(407), SITE(143279)));
{ double n3_96088 = 1.0;
for (; ({ double t229307 = n3_96088; (t229307 < (num(N8_96076) - 2.0)); }); (void)(n3_96088 = (n3_96088 + 2.0))) {
{
(void)({ const Value t229308 = L5_96068; ({ const Value t229309[] = {({ Value t229310 = element(V5_96074, 0.0); f16095(t229310, get(W9_96073, NM(174), SITE(143280)), a2_96070, m3_96072, W9_96073); }), ({ Value t229311 = element(V5_96074, n3_96088); f16095(t229311, get(W9_96073, NM(174), SITE(143281)), a2_96070, m3_96072, W9_96073); }), ({ Value t229312 = element(V5_96074, (n3_96088 + 1.0)); f16095(t229312, get(W9_96073, NM(174), SITE(143282)), a2_96070, m3_96072, W9_96073); }), ({ Value t229313 = element(V5_96074, (n3_96088 + 2.0)); f16095(t229313, get(W9_96073, NM(174), SITE(143283)), a2_96070, m3_96072, W9_96073); }), ({ const Value t229314 = sc_96067; ({ const Value t229315[] = {white2_96077}; invoke(t229314, NM(584), SITE(143284), t229315, uint32_t(1)); }); }), Value(3.0)}; invoke(t229308, NM(1749), SITE(143285), t229309, uint32_t(6)); }); });
(void)({ const Value t229316[] = {T6_96066, L5_96068, m3_96072, listed({element(V5_96074, (n3_96088 + 2.0)), element(V5_96074, (n3_96088 + 1.0)), element(V5_96074, n3_96088), element(V5_96074, 0.0)}), Value(function(w16096, "", 2, {W9_96073}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_4276, undefined, t229316, uint32_t(8)); });
}
} }
{ double n3_96091 = 0.0;
for (; less(Value(n3_96091), N8_96076, 0); (n3_96091 = (n3_96091 + 1.0))) {
{
Value p_96092 = element(V5_96074, n3_96091); Value q2_96093 = element(V5_96074, Jmod((n3_96091 + 1.0), num(N8_96076)));
(void)({ const Value t229318 = L5_96068; ({ const Value t229319[] = {f16095(p_96092, Value(0.0), a2_96070, m3_96072, W9_96073), f16095(q2_96093, Value(0.0), a2_96070, m3_96072, W9_96073), f16095(q2_96093, get(W9_96073, NM(174), SITE(143286)), a2_96070, m3_96072, W9_96073), f16095(p_96092, get(W9_96073, NM(174), SITE(143287)), a2_96070, m3_96072, W9_96073), ({ const Value t229320[] = {white2_96077, Value(0.88)}; call(G.dim6_4271, undefined, t229320, uint32_t(2)); }), Value(3.0)}; invoke(t229318, NM(1749), SITE(143288), t229319, uint32_t(6)); }); });
(void)({ const Value t229321 = L5_96068; ({ const Value t229322[] = {f16095(f16097(p_96092, 1.0), Value(0.09), a2_96070, m3_96072, W9_96073), f16095(f16097(q2_96093, 1.0), Value(0.09), a2_96070, m3_96072, W9_96073), f16095(f16097(q2_96093, 1.0), Value(0.19), a2_96070, m3_96072, W9_96073), f16095(f16097(p_96092, 1.0), Value(0.19), a2_96070, m3_96072, W9_96073), neon_96078, Value(G.UNDER3_4273)}; invoke(t229321, NM(1749), SITE(143289), t229322, uint32_t(6)); }); });
}
} }
(void)({ const Value t229323[] = {Value((num(g_96080) - 0.22)), add(g_96080, Value(0.22)), Value((G.P13_4270 - 0.22)), Value((G.P13_4270 + 0.22)), Value(0.15), Value(3.7), leg3_96079}; call(box11_96071, undefined, t229323, uint32_t(7)); });
Value y_96081 = add(({ const Value t229324 = W9_96073; ({ const Value t229325[] = {Value(G.P13_4270)}; invoke(t229324, NM(140), SITE(143290), t229325, uint32_t(1)); }); }), Value(0.02)); double r4_96082 = 1.1; Value f3_96083 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_96097 = 0.0;
for (; (n3_96097 < 4.0); (n3_96097 = (n3_96097 + 1.0))) {
{
Value p_96098 = element(f3_96083, n3_96097); Value q2_96099 = element(f3_96083, Jmod((n3_96097 + 1.0), 4.0));
(void)({ const Value t229327 = L5_96068; ({ const Value t229328[] = {({ const Value t229329[] = {add(g_96080, Value((num(element(p_96098, 0.0)) * 0.22))), Value(({ double t229330 = G.P13_4270; (t229330 + (num(element(p_96098, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96070, undefined, t229329, uint32_t(3)); }), ({ const Value t229331[] = {add(g_96080, Value((num(element(q2_96099, 0.0)) * 0.22))), Value(({ double t229332 = G.P13_4270; (t229332 + (num(element(q2_96099, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96070, undefined, t229331, uint32_t(3)); }), ({ const Value t229333[] = {add(g_96080, Value((num(element(q2_96099, 0.0)) * r4_96082))), Value(({ double t229334 = G.P13_4270; (t229334 + (num(element(q2_96099, 1.0)) * r4_96082)); })), y_96081}; call(a2_96070, undefined, t229333, uint32_t(3)); }), ({ const Value t229335[] = {add(g_96080, Value((num(element(p_96098, 0.0)) * r4_96082))), Value(({ double t229336 = G.P13_4270; (t229336 + (num(element(p_96098, 1.0)) * r4_96082)); })), y_96081}; call(a2_96070, undefined, t229335, uint32_t(3)); }), ({ const Value t229337[] = {leg3_96079, Value((truthy(double(i32(n3_96097) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim6_4271, undefined, t229337, uint32_t(2)); }), Value(3.0)}; invoke(t229327, NM(1749), SITE(143291), t229328, uint32_t(6)); }); });
}
} }
{
double y2_96100 = 4.17; Value U2_96101 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t229338(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t229338.next();) { Value l_96105 = t229338.now();
{
Value p_96106 = ({ const Value t229339 = l_96105; ({ const Value t229340[] = {Value(function(w16099, "", 1, {U2_96101}, 2))}; invoke(t229339, NM(16), SITE(143292), t229340, uint32_t(1)); }); });
(void)({ const Value t229341 = L5_96068; ({ const Value t229342[] = {({ Value t229343 = element(p_96106, 0.0); f16098(t229343, get(W9_96073, NM(174), SITE(143293)), a2_96070, m3_96072, y2_96100); }), ({ Value t229344 = element(p_96106, 1.0); f16098(t229344, get(W9_96073, NM(174), SITE(143294)), a2_96070, m3_96072, y2_96100); }), ({ Value t229345 = element(p_96106, 2.0); f16098(t229345, get(W9_96073, NM(174), SITE(143295)), a2_96070, m3_96072, y2_96100); }), ({ Value t229346 = element(p_96106, 3.0); f16098(t229346, get(W9_96073, NM(174), SITE(143296)), a2_96070, m3_96072, y2_96100); }), ({ const Value t229347 = sc_96067; ({ const Value t229348[] = {white2_96077}; invoke(t229347, NM(584), SITE(143297), t229348, uint32_t(1)); }); }), Value(3.0)}; invoke(t229341, NM(1749), SITE(143298), t229342, uint32_t(6)); }); });
(void)({ const Value t229349[] = {T6_96066, L5_96068, m3_96072, listed({element(p_96106, 3.0), element(p_96106, 2.0), element(p_96106, 1.0), element(p_96106, 0.0)}), Value(function(w16100, "", 0, {Value(y2_96100)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_4276, undefined, t229349, uint32_t(7)); });
}
}
{ double n3_96108 = 0.0;
for (; (n3_96108 < 5.0); (n3_96108 = (n3_96108 + 1.0))) {
{
Value p_96109 = element(U2_96101, n3_96108); Value q2_96110 = element(U2_96101, (n3_96108 + 1.0));
(void)({ const Value t229351 = L5_96068; ({ const Value t229352[] = {f16098(p_96109, Value(0.0), a2_96070, m3_96072, y2_96100), f16098(q2_96110, Value(0.0), a2_96070, m3_96072, y2_96100), f16098(q2_96110, get(W9_96073, NM(174), SITE(143299)), a2_96070, m3_96072, y2_96100), f16098(p_96109, get(W9_96073, NM(174), SITE(143300)), a2_96070, m3_96072, y2_96100), ({ const Value t229353[] = {white2_96077, Value(0.88)}; call(G.dim6_4271, undefined, t229353, uint32_t(2)); }), Value(3.0)}; invoke(t229351, NM(1749), SITE(143301), t229352, uint32_t(6)); }); });
(void)({ const Value t229354 = L5_96068; ({ const Value t229355[] = {f16098(f16101(p_96109), Value(0.09), a2_96070, m3_96072, y2_96100), f16098(f16101(q2_96110), Value(0.09), a2_96070, m3_96072, y2_96100), f16098(f16101(q2_96110), Value(0.19), a2_96070, m3_96072, y2_96100), f16098(f16101(p_96109), Value(0.19), a2_96070, m3_96072, y2_96100), neon_96078, Value(G.UNDER3_4273)}; invoke(t229354, NM(1749), SITE(143302), t229355, uint32_t(6)); }); });
}
} }
}
return y_96081;
}
// face 132639
Value w16222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96787 = c[0]; Value c2_96788 = c[1]; Value t230321 = c[2]; if (t230321.undef()) t230321 = Value(3.0); Value k_96789 = t230321; Value t230322 = c[3]; if (t230322.undef()) t230322 = Value(0.0); Value t_96790 = t230322; 
(void)({ const Value t230323 = get(self, NM(116), SITE(143907)); ({ const Value t230324[] = {made(SHAPE(2250), {p_96787, c2_96788, k_96789, t_96790, get(self, NM(127), SITE(143908)), Value(({ Value t230325 = element(element(p_96787, 0.0), 2.0); Value t230326 = element(element(p_96787, 1.0), 2.0); Value t230327 = element(element(p_96787, 2.0), 2.0); Jmin(Jmin(Jmin(num(t230325), num(t230326)), num(t230327)), num(element(element(p_96787, 3.0), 2.0))); }))})}; invoke(t230323, NM(2), SITE(143909), t230324, uint32_t(1)); }); });
return undefined;
}
// banyan 132991
Value w16268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97118 = c[0]; Value d_97119 = c[1]; Value h4_97120 = c[2]; Value t230880 = c[3]; if (t230880.undef()) t230880 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_97121 = t230880; 
(void)({ const Value t230881 = self; ({ const Value t230882[] = {X_97118, d_97119}; invoke(t230881, NM(81), SITE(144191), t230882, uint32_t(2)); }); });
double w_97122 = (num(h4_97120) * 0.75);
for (Walk t230883(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t230883.next();) { const Value t230884 = listOf(t230883.now()); Value e_97123 = element(t230884, 0.0); Value g_97124 = element(t230884, 1.0); Value q2_97125 = element(t230884, 2.0);
(void)({ const Value t230885 = self; ({ const Value t230886[] = {Value(({ Value t230887 = add(X_97118, e_97123); (num(t230887) - (num(q2_97125) / 2.0)); })), ({ Value t230888 = add(X_97118, e_97123); add(t230888, Value((num(q2_97125) / 2.0))); }), Value(({ Value t230889 = add(d_97119, g_97124); (num(t230889) - (num(q2_97125) / 2.0)); })), ({ Value t230890 = add(d_97119, g_97124); add(t230890, Value((num(q2_97125) / 2.0))); }), Value(0.0), Value((num(h4_97120) * 0.55)), ({ const Value t230891[] = {get(G.C2_4379, NM(52), SITE(144192)), Value((0.9 + (0.2 * num(q2_97125))))}; call(G.dim10_4378, undefined, t230891, uint32_t(2)); })}; invoke(t230885, NM(476), SITE(144193), t230886, uint32_t(7)); }); });
}
{ double i_97126 = 0.0;
for (; (i_97126 < 9.0); (i_97126 = (i_97126 + 1.0))) {
{
double a2_97127 = (((i_97126 / 9.0) * M_PI) * 2.0); double u_97128 = (0.35 + (0.6 * num(({ const Value t230893[] = {Value(i_97126), Value(671.0), X_97118}; call(G.hash_268, undefined, t230893, uint32_t(3)); }))));
(void)({ const Value t230894 = self; ({ const Value t230895[] = {add(X_97118, Value(((std::cos(a2_97127) * w_97122) * u_97128))), add(d_97119, Value((((std::sin(a2_97127) * w_97122) * u_97128) * 0.7))), Value((truthy(Jmod(i_97126, 3.0)) ? (num(h4_97120) * 0.2) : 0.0)), Value((num(h4_97120) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_97126, 3.0) == 0.0))))), ({ const Value t230896[] = {get(G.C2_4379, NM(52), SITE(144194)), Value(0.86)}; call(G.dim10_4378, undefined, t230896, uint32_t(2)); })}; invoke(t230894, NM(725), SITE(144195), t230895, uint32_t(6)); }); });
}
} }
{ double i_97129 = 0.0;
for (; (i_97129 < 9.0); (i_97129 = (i_97129 + 1.0))) {
{
double a2_97130 = (((i_97129 / 8.0) * M_PI) * 2.0); double q2_97131 = ((i_97129 == 8.0) ? 0.0 : (w_97122 * 0.62));
(void)({ const Value t230898 = self; ({ const Value t230899[] = {add(X_97118, Value((std::cos(a2_97130) * q2_97131))), Value((num(h4_97120) * ((i_97129 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_97129 * 2.1))))))), add(d_97119, Value(((std::sin(a2_97130) * q2_97131) * 0.72))), Value((num(h4_97120) * (0.26 + (0.05 * num(({ const Value t230900[] = {Value(i_97129), Value(672.0), X_97118}; call(G.hash_268, undefined, t230900, uint32_t(3)); })))))), ({ const Value t230901[] = {c2_97121, Value((0.84 + (0.24 * num(({ const Value t230902[] = {Value(i_97129), Value(673.0), X_97118}; call(G.hash_268, undefined, t230902, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t230901, uint32_t(2)); }), Value(0.62)}; invoke(t230898, NM(261), SITE(144196), t230899, uint32_t(6)); }); });
}
} }
return undefined;
}
// shrine 133062
Value w16271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97168 = c[0]; Value d_97169 = c[1]; Value t230994 = c[2]; if (t230994.undef()) t230994 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_97170 = t230994; 
(void)({ const Value t230995 = self; ({ const Value t230996[] = {X_97168, d_97169}; invoke(t230995, NM(81), SITE(144233), t230996, uint32_t(2)); }); });
double w_97171 = 2.2; Value t_97172 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t230997 = self; ({ const Value t230998[] = {Value(((num(X_97168) - w_97171) - 0.5)), add(add(X_97168, Value(w_97171)), Value(0.5)), Value(((num(d_97169) - w_97171) - 0.5)), add(add(d_97169, Value(w_97171)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t230999[] = {get(G.C2_4379, NM(3394), SITE(144234)), Value(0.92)}; call(G.dim10_4378, undefined, t230999, uint32_t(2)); })}; invoke(t230997, NM(476), SITE(144235), t230998, uint32_t(7)); }); });
(void)({ const Value t231000 = self; ({ const Value t231001[] = {Value((num(X_97168) - w_97171)), add(X_97168, Value(w_97171)), Value((num(d_97169) - w_97171)), add(d_97169, Value(w_97171)), Value(0.5), Value(3.0), c2_97170}; invoke(t231000, NM(476), SITE(144236), t231001, uint32_t(7)); }); });
(void)({ const Value t231002 = self; ({ const Value t231003[] = {Value((num(X_97168) - 0.6)), add(X_97168, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_97169) - w_97171) - 0.02)), t_97172}; invoke(t231002, NM(621), SITE(144237), t231003, uint32_t(6)); }); });
(void)({ const Value t231004 = self; ({ const Value t231005[] = {Value((num(X_97168) - 0.45)), add(X_97168, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_97169) - w_97171) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t231004, NM(621), SITE(144238), t231005, uint32_t(6)); }); });
(void)({ const Value t231006 = self; ({ const Value t231007[] = {Value(((num(X_97168) - w_97171) - 0.02)), Value((num(d_97169) - 0.6)), add(d_97169, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t231008[] = {t_97172, Value(0.85)}; call(G.dim10_4378, undefined, t231008, uint32_t(2)); })}; invoke(t231006, NM(271), SITE(144239), t231007, uint32_t(6)); }); });
(void)({ const Value t231009 = self; ({ const Value t231010[] = {Value(((num(X_97168) - w_97171) - 0.25)), add(add(X_97168, Value(w_97171)), Value(0.25)), Value(((num(d_97169) - w_97171) - 0.25)), add(add(d_97169, Value(w_97171)), Value(0.25)), Value(3.0), Value(3.25), t_97172}; invoke(t231009, NM(476), SITE(144240), t231010, uint32_t(7)); }); });
{ double i_97173 = 0.0;
for (; (i_97173 < 7.0); (i_97173 = (i_97173 + 1.0))) {
{
double u_97174 = (i_97173 / 7.0); double q2_97175 = ((w_97171 * 0.82) * (1.0 - Jpow(u_97174, 1.7))); double y_97176 = (3.25 + (i_97173 * 0.62));
(void)({ const Value t231012 = self; ({ const Value t231013[] = {Value((num(X_97168) - q2_97175)), add(X_97168, Value(q2_97175)), Value((num(d_97169) - q2_97175)), add(d_97169, Value(q2_97175)), Value(y_97176), Value((y_97176 + 0.54)), ({ const Value t231014[] = {c2_97170, Value((truthy(double(i32(i_97173) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim10_4378, undefined, t231014, uint32_t(2)); })}; invoke(t231012, NM(476), SITE(144241), t231013, uint32_t(7)); }); });
(void)({ const Value t231015 = self; ({ const Value t231016[] = {Value(((num(X_97168) - q2_97175) - 0.08)), add(add(X_97168, Value(q2_97175)), Value(0.08)), Value(((num(d_97169) - q2_97175) - 0.08)), add(add(d_97169, Value(q2_97175)), Value(0.08)), Value((y_97176 + 0.54)), Value((y_97176 + 0.62)), ({ const Value t231017[] = {t_97172, Value(0.96)}; call(G.dim10_4378, undefined, t231017, uint32_t(2)); })}; invoke(t231015, NM(476), SITE(144242), t231016, uint32_t(7)); }); });
}
} }
(void)({ const Value t231018 = self; ({ const Value t231019[] = {X_97168, Value(7.9), d_97169, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t231018, NM(261), SITE(144243), t231019, uint32_t(6)); }); });
(void)({ const Value t231020 = self; ({ const Value t231021[] = {X_97168, d_97169, Value(8.0), Value(10.0), Value(0.06), get(G.C2_4379, NM(53), SITE(144244))}; invoke(t231020, NM(725), SITE(144245), t231021, uint32_t(6)); }); });
(void)({ const Value t231022 = self; ({ const Value t231023[] = {listed({listed({X_97168, Value(9.2), d_97169}), listed({add(X_97168, Value(1.1)), Value(9.5), d_97169}), listed({add(X_97168, Value(1.1)), Value(9.5), d_97169}), listed({X_97168, Value(9.95), d_97169})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231022, NM(169), SITE(144246), t231023, uint32_t(2)); }); });
for (Walk t231024(listed({Value((-1.0)), Value(1.0)})); t231024.next();) { Value e_97177 = t231024.now();
(void)({ const Value t231025 = self; ({ const Value t231026[] = {Value((num(add(X_97168, Value((num(e_97177) * 1.5)))) - 0.16)), add(add(X_97168, Value((num(e_97177) * 1.5))), Value(0.16)), Value(((num(d_97169) - w_97171) - 1.9)), Value(((num(d_97169) - w_97171) - 1.6)), Value(0.0), Value(2.4), ({ const Value t231027[] = {c2_97170, Value(0.95)}; call(G.dim10_4378, undefined, t231027, uint32_t(2)); })}; invoke(t231025, NM(476), SITE(144247), t231026, uint32_t(7)); }); });
}
(void)({ const Value t231028 = self; ({ const Value t231029[] = {Value((num(X_97168) - 1.8)), add(X_97168, Value(1.8)), Value(((num(d_97169) - w_97171) - 1.95)), Value(((num(d_97169) - w_97171) - 1.55)), Value(2.4), Value(2.7), t_97172}; invoke(t231028, NM(476), SITE(144248), t231029, uint32_t(7)); }); });
return undefined;
}
// bamboo 133476
Value w16316(const Call& c) { (void)c;   const Value K2_97410 = c.fn->held_()[0]; const Value bam_97415 = c.fn->held_()[1]; const Value a2_97411 = c.fn->held_()[2]; const Value b_97412 = c.fn->held_()[3]; const Value g_97413 = c.fn->held_()[4]; const Value S44_97416 = c.fn->held_()[5];  Value A3_97493 = c[0]; Value B14_97494 = c[1]; 
return f16303(A3_97493, B14_97494, 2.3, Value(function(w16317, "", 3, {K2_97410, bam_97415}, 2)), a2_97411, b_97412, g_97413, S44_97416);
}
// function 133992
Value w16352(const Call& c) { (void)c;   Box* X0_97723 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97729 = c[0]; 
return Value(({ Value t232676 = element(q2_97729, 1.0); less(t232676, X0_97723->v, 1); }));
}
// idOf2 134776
Value w16383(const Call& c) { Globals& G = *now_; (void)c;     Value w_97867 = c[0]; 
return (truthy(({ Value t233065 = G.SITES_4393; element(t233065, ({ Value t233063; t233063 = ({ const Value t233064 = w_97867; if (t233064.none()) goto L233062; get(t233064, NM(1902), SITE(145247)); }); L233062: t233063; })); })) ? get(w_97867, NM(1902), SITE(145244)) : ({ const Value t233061 = ({ Value t233060 = G.LANDS3_4394; element(t233060, ({ Value t233058; t233058 = get(({ const Value t233059 = w_97867; if (t233059.none()) goto L233057; get(t233059, NM(104), SITE(145245)); }), NM(80), SITE(145246)); L233057: t233058; })); }); truthy(t233061) ? t233061 : TX(3334); }));
}
// flat 135196
Value w16406(const Call& c) { (void)c;   const Value L5_97937 = c.fn->held_()[0]; const Value a2_97940 = c.fn->held_()[1]; const Value sc_97936 = c.fn->held_()[2]; const Value out10_97939 = c.fn->held_()[3]; const Value at19_97938 = c.fn->held_()[4];  Value s0_97953 = c[0]; Value s1_97954 = c[1]; Value o0_97955 = c[2]; Value o1_97956 = c[3]; Value c2_97957 = c[4]; Value t233172 = c[5]; if (t233172.undef()) t233172 = Value(0.03); Value h4_97958 = t233172; Value t233173 = c[6]; if (t233173.undef()) t233173 = Value(3.0); Value k_97959 = t233173; Value t233174 = c[7]; if (t233174.undef()) t233174 = o0_97955; Value o2_97960 = t233174; Value t233175 = c[8]; if (t233175.undef()) t233175 = o1_97956; Value o3_97961 = t233175; 
return ({ const Value t233176 = L5_97937; ({ const Value t233177[] = {f16403(s0_97953, o0_97955, h4_97958, sc_97936, out10_97939, at19_97938), f16403(s0_97953, o1_97956, h4_97958, sc_97936, out10_97939, at19_97938), f16403(s1_97954, o3_97961, h4_97958, sc_97936, out10_97939, at19_97938), f16403(s1_97954, o2_97960, h4_97958, sc_97936, out10_97939, at19_97938), c2_97957, k_97959}; invoke(t233176, NM(1749), SITE(145335), t233177, uint32_t(6)); }); });
}
// function 135831
Value w16460(const Call& c) { (void)c;   Box* l_98208 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_98211 = c[0]; Value e_98212 = c[1]; 
if (equal(what_98211, TX(2302))) {
(void)({ const Value t233687 = get(l_98208->v, NM(308), SITE(145693)); ({ const Value t233688[] = {e_98212}; invoke(t233687, NM(2), SITE(145694), t233688, uint32_t(1)); }); });
} else {
if (equal(what_98211, TX(2001))) {
(void)({ Value t233690 = l_98208->v; ({ const Value t233689 = get(e_98212, NM(493), SITE(145695)); set(t233690, NM(1736), t233689, SITE(145696)); t233689; }); });
}
}
return undefined;
}
// stopNear 136146
Value f16531(Value s2_98544, Value stops2_98539) { 
return ({ const Value t234365 = stops2_98539; ({ const Value t234366[] = {Value(function(w16532, "", 1, {s2_98544}, 2))}; invoke(t234365, NM(73), SITE(146093), t234366, uint32_t(1)); }); });
}
Value w16531(const Call& c) { (void)c; const Value stops2_98539 = c.fn->held_()[0]; return Value(f16531(c[0], stops2_98539)); }
// r0 136240
Value f16550(Value f3_98697) { 
return add(get(f3_98697, NM(1788), SITE(146154)), Value(1.2));
}
Value w16550(const Call& c) { (void)c;  return Value(f16550(c[0])); }
// lanterns 136549
Value w16648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// tram 136551
Value w16649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99152 = c[0]; Value h4_99153 = c[1]; Value Q6_99154 = c[2]; Value l_99155 = c[3]; const Value t235035 = c[4]; needObject(t235035); Value z_99156 = get(t235035, NM(493), SITE(146486)); 
if (less(get(Q6_99154, NM(271), SITE(146487)), Value(0.0), 1)) {
return undefined;
}
const Value t235036 = k_99152; needObject(t235036); Value band7_99157 = get(t235036, NM(417), SITE(146488)); Value fine2_99158 = get(t235036, NM(285), SITE(146489)); Value m3_99159 = ({ const Value t235037 = l_99155; ({ const Value t235038[] = {Value(function(w16650, "", 1, {h4_99153}, 2))}; invoke(t235037, NM(70), SITE(146490), t235038, uint32_t(1)); }); });
if (less(lengthOf(m3_99159, SITE(146491)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235039(listed({Value((-G.TRACK2_4491)), Value(G.TRACK2_4491)})); t235039.next();) { Value e_99161 = t235039.now();
{
Value o_99162 = Value(function(w16651, "o", 1, {Q6_99154, z_99156, e_99161, self}, 2));
if (!truthy(fine2_99158)) {
{
(void)({ const Value t235040[] = {m3_99159, Value(function(w16652, "", 1, {o_99162}, 2)), Value(0.14), Value(function(w16653, "", 1, {o_99162}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3432), SITE(146492))}; call(band7_99157, undefined, t235040, uint32_t(7)); });
continue;
}
}
(void)({ const Value t235041[] = {m3_99159, Value(function(w16654, "", 1, {o_99162}, 2)), Value(0.13), Value(function(w16655, "", 1, {o_99162}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3432), SITE(146493))}; call(band7_99157, undefined, t235041, uint32_t(7)); });
for (Walk t235042(listed({Value((-0.72)), Value(0.72)})); t235042.next();) { Value x_99168 = t235042.now();
(void)({ const Value t235043[] = {m3_99159, Value(function(w16656, "", 1, {o_99162, x_99168}, 2)), Value(0.15), Value(function(w16657, "", 1, {o_99162, x_99168}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3432), SITE(146494))}; call(band7_99157, undefined, t235043, uint32_t(7)); });
}
}
}
return undefined;
}
// function 136572
Value w16661(const Call& c) { (void)c;   const Value k_99171 = c.fn->held_()[0];  Value p_99185 = c[0]; Value o2_99186 = c[1]; Value y_99187 = c[2]; 
return ({ const Value t235074 = k_99171; ({ const Value t235075[] = {p_99185, o2_99186, Value((num(y_99187) - num(get(p_99185, NM(542), SITE(146518)))))}; invoke(t235074, NM(3427), SITE(146519), t235075, uint32_t(3)); }); });
}
// plate6 136987
Value f16719(double w_99524, double h4_99525, Value t_99526, Value k_99527) { 
return Value(function(w16720, "", 1, {Value(w_99524), Value(h4_99525), t_99526}, 2));
}
// span5 137049
Value w16735(const Call& c) { Globals& G = *now_; (void)c;     Value p_99616 = c[0]; Value y_99617 = c[1]; 
double a2_99618 = 1000000000.0; double b_99619 = (-1000000000.0);
{ double i_99620 = 0.0; double j_99621 = (num(lengthOf(p_99616, SITE(147131))) - 1.0);
for (; ({ double t235700 = i_99620; less(Value(t235700), lengthOf(p_99616, SITE(147132)), 0); }); (void)(j_99621 = ({ const double t235698 = i_99620; i_99620 = (t235698 + 1.0); t235698; }))) {
{
const Value t235701 = listOf(element(p_99616, j_99621)); Value x02_99622 = element(t235701, 0.0); Value y02_99623 = element(t235701, 1.0); const Value t235702 = listOf(element(p_99616, i_99620)); Value x12_99624 = element(t235702, 0.0); Value y12_99625 = element(t235702, 1.0);
if (equal(y02_99623, y12_99625)) {
{
if (less(({ const Value t235703[] = {Value((num(y02_99623) - num(y_99617)))}; call(G.abs10_4496, undefined, t235703, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_99618 = Jmin(Jmin(a2_99618, num(x02_99622)), num(x12_99624)));
(void)(b_99619 = Jmax(Jmax(b_99619, num(x02_99622)), num(x12_99624)));
}
}
continue;
}
}
double t_99626 = ({ double t235704 = (num(y_99617) - num(y02_99623)); (t235704 / (num(y12_99625) - num(y02_99623))); });
if (((t_99626 < 0.0) || (t_99626 > 1.0))) {
continue;
}
Value x_99627 = add(x02_99622, Value(((num(x12_99624) - num(x02_99622)) * t_99626)));
(void)(a2_99618 = Jmin(a2_99618, num(x_99627)));
(void)(b_99619 = Jmax(b_99619, num(x_99627)));
}
} }
return (({ double t235705 = a2_99618; (t235705 > b_99619); }) ? null : listed({Value(a2_99618), Value(b_99619)}));
}
// roam 138480
Value w16801(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_8107;
}
// beams2 138497
Value w16807(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99789 = c[0]; Value t236002 = c[1]; if (t236002.undef()) t236002 = Value(0.0); Value phase2_99790 = t236002; Value t236003 = c[2]; if (t236003.undef()) t236003 = Value(0.0); Value foul_99791 = t236003; 
return made(SHAPE(2297), {Value(((less(phase2_99790, Value(3.0), 0) && less(pos_99789, Value(({ double t236004 = G.FIRST3_4544; (t236004 - G.EARLY_4546); })), 3)) && less(pos_99789, Value(({ double t236005 = G.FIRST3_4544; (t236005 + G.WIDE10_4545); })), 0))), Value(((less(phase2_99790, Value(3.0), 0) && less(pos_99789, Value((-G.EARLY_4546)), 3)) && less(pos_99789, Value(G.WIDE10_4545), 0))), Value((less(foul_99791, Value(0.0), 1) || (equal(phase2_99790, Value(0.0)) && less(pos_99789, Value(G.WIDE10_4545), 3))))});
}
// yields 141064
Value w16932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100276 = c[0]; Value side8_100277 = c[1]; Value o_100278 = c[2]; Value h4_100279 = c[3]; Value t237219 = c[4]; if (t237219.undef()) t237219 = Value(std::fabs(num(({ const Value t237220[] = {p_100276, Value((num(side8_100277) * num(o_100278)))}; call(G.bow2_4151, undefined, t237220, uint32_t(2)); })))); Value r4_100280 = t237219; 
if (truthy(({ const bool t237221 = (less(o_100278, Value(500.0), 0) || less(r4_100280, Value(450.0), 0)); t237221 ? Value(t237221) : get(get(self, NM(4), SITE(148243)), NM(482), SITE(148244)); }))) {
return h4_100279;
}
if (truthy(get(p_100276, NM(1855), SITE(148245)))) {
return h4_100279;
}
const Value t237224 = listOf(({ const Value t237222 = get(self, NM(174), SITE(148246)); ({ const Value t237223[] = {get(p_100276, NM(103), SITE(148247)), Value((num(side8_100277) * num(r4_100280)))}; invoke(t237222, NM(1044), SITE(148248), t237223, uint32_t(2)); }); })); Value x_100281 = element(t237224, 0.0); Value z_100282 = element(t237224, 2.0); double i0_100283 = Jmax(0.0, std::ceil(({ double t237226 = ({ Value t237225 = get(p_100276, NM(103), SITE(148249)); (num(t237225) - G.REACH9_4686); }); (t237226 / G.KNOT_4134); }))); double i1_100284 = std::floor(({ Value t237228 = ({ Value t237227 = get(p_100276, NM(103), SITE(148250)); add(t237227, Value(G.REACH9_4686)); }); (num(t237228) / G.KNOT_4134); }));
double u_100285 = 0.0; double at19_100286 = 0.0; double near15_100287 = 1000000000.0;
{ double i_100294 = i0_100283;
for (; (i_100294 <= i1_100284); (i_100294 = (i_100294 + 1.0))) {
{
Value q3_100295 = ({ const Value t237230 = get(self, NM(174), SITE(148251)); ({ const Value t237231[] = {Value(i_100294)}; invoke(t237230, NM(1854), SITE(148252), t237231, uint32_t(1)); }); }); double d_100296 = ({ double t237232 = (num(element(q3_100295, 0.0)) - num(x_100281)); Jhypot(t237232, (num(element(q3_100295, 1.0)) - num(z_100282))); });
if (less(Value(d_100296), r4_100280, 1)) {
continue;
}
double v_100297 = ({ Value t237238 = ({ const Value t237233[] = {Value(((num(r4_100280) - d_100296) / num(r4_100280))), Value(0.02), Value(0.25)}; call(G.ease_267, undefined, t237233, uint32_t(3)); }); (num(t237238) * num(({ const Value t237234[] = {Value(({ double t237237 = G.REACH9_4686; (t237237 - std::fabs(({ double t237236 = ({ double t237235 = i_100294; (t237235 * G.KNOT_4134); }); (t237236 - num(get(p_100276, NM(103), SITE(148253)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t237234, uint32_t(3)); }))); });
if (((v_100297 > u_100285) || ((v_100297 == u_100285) && (d_100296 < near15_100287)))) {
{
(void)(u_100285 = v_100297);
(void)(at19_100286 = ({ double t237239 = i_100294; (t237239 * G.KNOT_4134); }));
(void)(near15_100287 = d_100296);
}
}
}
} }
if ((u_100285 <= 0.0)) {
return h4_100279;
}
const Value t237242 = listOf(({ const Value t237240 = get(self, NM(174), SITE(148254)); ({ const Value t237241[] = {x_100281, z_100282, Value(at19_100286)}; invoke(t237240, NM(432), SITE(148255), t237241, uint32_t(3)); }); })); Value s2_100288 = element(t237242, 0.0); Value l_100289 = element(t237242, 1.0); Value q2_100290 = ({ const Value t237243 = self; ({ const Value t237244[] = {s2_100288, G.EMPTY_4688}; invoke(t237243, NM(178), SITE(148256), t237244, uint32_t(2)); }); }); double k_100291 = (less(l_100289, Value(0.0), 0) ? (-1.0) : 1.0); double e_100292 = (k_100291 * Jmin(std::fabs(num(({ const Value t237245[] = {q2_100290, l_100289}; call(G.unbow_4153, undefined, t237245, uint32_t(2)); }))), 4000.0)); double g_100293 = (({ Value t237251 = get(q2_100290, NM(542), SITE(148257)); Jmin(num(t237251), num(({ const Value t237246 = self; ({ const Value t237247[] = {({ Obj* t237248 = object(2); copyInto(t237248, q2_100290); t237248->put(NM(103), s2_100288); Value{t237248}; }), Value(k_100291), Value(std::fabs(e_100292)), ({ const Value t237249 = self; ({ const Value t237250[] = {q2_100290, Value(e_100292)}; invoke(t237249, NM(1807), SITE(148258), t237250, uint32_t(2)); }); })}; invoke(t237246, NM(3471), SITE(148259), t237247, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_100279, Value(g_100293), 1) ? ({ const Value t237252[] = {h4_100279, Value(g_100293), Value(u_100285)}; call(G.mix3_265, undefined, t237252, uint32_t(3)); }) : h4_100279);
}
// finer 141440
Value w16979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100643 = c[0]; 
if (truthy(({ const bool t237889 = !truthy(get(get(self, NM(174), SITE(148756)), NM(1746), SITE(148757))); t237889 ? Value(t237889) : get(get(self, NM(4), SITE(148758)), NM(482), SITE(148759)); }))) {
return Value(1.0);
}
Value M7_100644 = ({ const Value t237891 = self; Value t237890 = get(t237891, NM(3482), SITE(148760)); if (!truthy(t237890)) { t237890 = construct(global(NM(679), SITE(148762)), nullptr, uint32_t(0)); set(t237891, NM(3482), t237890, SITE(148761)); } t237890; });
Value n3_100645 = ({ const Value t237892 = M7_100644; ({ const Value t237893[] = {k_100643}; invoke(t237892, NM(75), SITE(148763), t237893, uint32_t(1)); }); });
if (({ Value t237894 = n3_100645; equal(t237894, ({ 0.0; undefined; })); })) {
{
double c2_100646 = 0.0;
{ double s2_100647 = ((num(k_100643) * G.PIECE_4679) - 10.0);
for (; ({ double t237897 = s2_100647; (t237897 <= (({ Value t237896 = add(k_100643, Value(1.0)); (num(t237896) * G.PIECE_4679); }) + 10.0)); }); (void)(s2_100647 = (s2_100647 + 5.0))) {
(void)(c2_100646 = ({ double t237900 = c2_100646; Jmax(t237900, std::fabs(num(get(({ const Value t237898 = get(self, NM(174), SITE(148764)); ({ const Value t237899[] = {Value(s2_100647), G.PT4_4716}; invoke(t237898, NM(81), SITE(148765), t237899, uint32_t(2)); }); }), NM(152), SITE(148766))))); }));
} }
if (less(get(M7_100644, NM(111), SITE(148767)), Value(400.0), 1)) {
(void)({ const Value t237901 = M7_100644; invoke(t237901, NM(530), SITE(148768), nullptr, uint32_t(0)); });
}
(void)({ const Value t237902 = M7_100644; ({ const Value t237903[] = {k_100643, (n3_100645 = ({ const Value t237904[] = {Value(c2_100646)}; call(G.manyOf_4718, undefined, t237904, uint32_t(1)); }))}; invoke(t237902, NM(76), SITE(148769), t237903, uint32_t(2)); }); });
}
}
return n3_100645;
}
// yardOf 141589
Value f17003(Value X2_100793, Value z_100794, Value fine2_100660, Value side8_100728, Value stops2_100681, Value town2_100680) { 
return ({ const Value t238533 = ({ const Value t238530 = ({ const Value t238526 = fine2_100660; !truthy(t238526) ? t238526 : Value(less(z_100794, Value(62.0), 0)); }); !truthy(t238530) ? t238530 : Value(!truthy(({ const bool t238529 = less(side8_100728, Value(0.0), 1); !t238529 ? Value(t238529) : ({ const Value t238527 = stops2_100681; ({ const Value t238528[] = {Value(function(w17004, "", 1, {X2_100793}, 2))}; invoke(t238527, NM(73), SITE(149362), t238528, uint32_t(1)); }); }); }))); }); !truthy(t238533) ? t238533 : ({ const Value t238531 = town2_100680; ({ const Value t238532[] = {Value(function(w17005, "", 1, {X2_100793}, 2))}; invoke(t238531, NM(73), SITE(149363), t238532, uint32_t(1)); }); }); });
}
Value w17003(const Call& c) { (void)c; const Value fine2_100660 = c.fn->held_()[0]; const Value side8_100728 = c.fn->held_()[1]; const Value stops2_100681 = c.fn->held_()[2]; const Value town2_100680 = c.fn->held_()[3]; return Value(f17003(c[0], c[1], fine2_100660, side8_100728, stops2_100681, town2_100680)); }
// function 141802
Value w17053(const Call& c) { Globals& G = *now_; (void)c;   const Value p_100959 = c.fn->held_()[0];  Value i_100960 = c[0]; 
double d_100961 = std::fabs(({ Value t238613 = get(p_100959, NM(103), SITE(149460)); (num(t238613) - num(get(i_100960, NM(103), SITE(149461)))); }));
return Value((((d_100961 > 103.0) && less(Value(d_100961), add(get(G.STOP_1480, NM(123), SITE(149462)), Value(20.0)), 0)) && ({ double t238616 = (({ Value t238615 = ({ const Value t238614[] = {Value(d_100961)}; call(G.slip_1485, undefined, t238614, uint32_t(1)); }); (num(t238615) * num(get(G.YARD_2000, NM(794), SITE(149463)))); }) - 1.75); less(Value(t238616), add(get(p_100959, NM(1788), SITE(149464)), Value(1.0)), 0); })));
}
// e 142180
Value f17125(Value p_101323, Value side8_101235) { 
return (less(side8_101235, Value(0.0), 0) ? get(p_101323, NM(1784), SITE(150026)) : get(p_101323, NM(1788), SITE(150027)));
}
// box 143691
Value w17306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102499 = c[0]; 
Value q2_102500 = ({ const Value t242011 = G.boxes2_4736; ({ const Value t242012[] = {d_102499}; invoke(t242011, NM(75), SITE(152897), t242012, uint32_t(1)); }); });
if (({ Value t242013 = q2_102500; !equal(t242013, ({ 0.0; undefined; })); })) {
return q2_102500;
}
double W9_102501 = 170.0; double H7_102502 = 220.0; Value k_102503 = ({ const Value t242019 = ({ Value t242014 = G.probe2_4735; if (!truthy(t242014)) { t242014 = ({ const Value t242015 = Value(function(w17307, "", 1, {Value(W9_102501), Value(H7_102502)}, 2)); ({ const Value t242016[] = {({ const Value t242017 = global(NM(5), SITE(152898)); ({ const Value t242018[] = {TX(19)}; invoke(t242017, NM(41), SITE(152899), t242018, uint32_t(1)); }); })}; call(t242015, undefined, t242016, uint32_t(1)); }); }); G.probe2_4735 = t242014; } t242014; }); set(self, NM(968), t242019, SITE(152900)); t242019; });
(void)({ const Value t242020 = k_102503; ({ const Value t242021[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242020, NM(118), SITE(152901), t242021, uint32_t(6)); }); });
(void)({ const Value t242022 = k_102503; ({ const Value t242023[] = {Value(0.0), Value(0.0), Value(W9_102501), Value(H7_102502)}; invoke(t242022, NM(1927), SITE(152902), t242023, uint32_t(4)); }); });
(void)({ const Value t242024 = k_102503; ({ const Value t242025[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_102501 / 2.0)), Value(0.0)}; invoke(t242024, NM(118), SITE(152903), t242025, uint32_t(6)); }); });
(void)({ const Value t242026 = TX(200); set(k_102503, NM(27), t242026, SITE(152904)); t242026; });
(void)({ const Value t242027 = k_102503; ({ const Value t242028[] = {element(({ const Value t242029[] = {d_102499}; call(G.path3_4737, undefined, t242029, uint32_t(1)); }), 0.0)}; invoke(t242027, NM(204), SITE(152905), t242028, uint32_t(1)); }); });
Value e_102504 = get(({ const Value t242030 = k_102503; ({ const Value t242031[] = {Value(0.0), Value(0.0), Value(W9_102501), Value(H7_102502)}; invoke(t242030, NM(242), SITE(152906), t242031, uint32_t(4)); }); }), NM(235), SITE(152907));
double x02_102505 = W9_102501; double x12_102506 = (-1.0); double y02_102507 = H7_102502; double y12_102508 = (-1.0);
{ double y_102510 = 0.0;
for (; (y_102510 < H7_102502); (y_102510 = (y_102510 + 1.0))) {
{ double x_102511 = 0.0;
for (; (x_102511 < W9_102501); (x_102511 = (x_102511 + 1.0))) {
if (less(element(e_102504, ((({ double t242034 = (y_102510 * W9_102501); (t242034 + x_102511); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t242035 = x_102511; (t242035 < x02_102505); })) {
(void)(x02_102505 = x_102511);
}
if (({ double t242036 = x_102511; (t242036 > x12_102506); })) {
(void)(x12_102506 = x_102511);
}
if (({ double t242037 = y_102510; (t242037 < y02_102507); })) {
(void)(y02_102507 = y_102510);
}
if (({ double t242038 = y_102510; (t242038 > y12_102508); })) {
(void)(y12_102508 = y_102510);
}
}
}
} }
} }
(void)(q2_102500 = ((x12_102506 < 0.0) ? null : listed({Value(((x02_102505 - (W9_102501 / 2.0)) * 2.0)), Value((y02_102507 * 2.0)), Value((((x12_102506 + 1.0) - (W9_102501 / 2.0)) * 2.0)), Value(((y12_102508 + 1.0) * 2.0))})));
(void)({ const Value t242039 = G.boxes2_4736; ({ const Value t242040[] = {d_102499, q2_102500}; invoke(t242039, NM(76), SITE(152908), t242040, uint32_t(2)); }); });
return q2_102500;
}
// free 145345
Value w17401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_102866 = c[0]; 
if (truthy(m3_102866)) {
(void)({ const Value t242561 = get(self, NM(3552), SITE(153197)); ({ const Value t242562[] = {listed({TX(5043), get(m3_102866, NM(80), SITE(153198))})}; invoke(t242561, NM(2), SITE(153199), t242562, uint32_t(1)); }); });
}
return undefined;
}
// car 145508
Value w17417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102920 = c[0]; 
(void)({ const Value t242777 = ({ const Value t242776 = self; Value t242775 = get(t242776, NM(1508), SITE(153500)); if (!truthy(t242775)) { t242775 = Value(array()); set(t242776, NM(1508), t242775, SITE(153501)); } t242775; }); ({ const Value t242778[] = {q2_102920}; invoke(t242777, NM(2), SITE(153502), t242778, uint32_t(1)); }); });
return undefined;
}
// hear 145526
Value w17421(const Call& c) { (void)c;     Value k_102923 = c[0]; Value n3_102924 = c[1]; Value q2_102925 = c[2]; Value up6_102926 = c[3]; 
Box* on14_102927 = box(Value(false));
(void)({ const Value t242789 = Value(function(w17422, "", 1, {n3_102924, Value(reinterpret_cast<uint64_t>(on14_102927), 0), up6_102926, q2_102925}, 2)); set(k_102923, NM(3560), t242789, SITE(153515)); t242789; });
return undefined;
}
// beam 147814
Value w17604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_103968 = c[0]; Value A3_103969 = c[1]; Value K2_103970 = c[2]; Value L5_103971 = c[3]; 
return (truthy(({ const Value t245624 = ({ const Value t245623[] = {o_103968}; call(G.unlit_4894, undefined, t245623, uint32_t(1)); }); truthy(t245624) ? t245624 : Value((less(get(o_103968, NM(174), SITE(155975)), Value(2.0), 1) && !truthy(get(o_103968, NM(1135), SITE(155976))))); })) ? Value(0.0) : ({ const Value t245621[] = {L5_103971, ({ const Value t245622[] = {get(get(A3_103969, NM(4), SITE(155971)), NM(492), SITE(155972)), Value(991.0), Value(double(i32(num(get(o_103968, NM(80), SITE(155973)))) | i32(0.0)))}; call(G.hash_268, undefined, t245622, uint32_t(3)); }), get(K2_103970, NM(1320), SITE(155974))}; call(G.driver2_2594, undefined, t245621, uint32_t(3)); }));
}
// constructor 147985
Value w17621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245891 = ({ const Value t245890[] = {Value(60000.0)}; construct(global(NM(205), SITE(156252)), t245890, uint32_t(1)); }); set(self, NM(60), t245891, SITE(156253)); t245891; });
(void)({ const double t245892 = 0.0; set(self, NM(126), Value(t245892), SITE(156254)); t245892; });
(void)({ const Value t245893 = construct(global(NM(679), SITE(156255)), nullptr, uint32_t(0)); set(self, NM(211), t245893, SITE(156256)); t245893; });
return self;
}
// sc0 148553
Value w17653(const Call& c) { (void)c;     Value A3_104268 = c[0]; 
return ({ const Value t246231 = get(get(A3_104268, NM(173), SITE(156478)), NM(62), SITE(156479)); invoke(t246231, NM(1411), SITE(156480), nullptr, uint32_t(0)); });
}
// function 148627
Value w17670(const Call& c) { (void)c;   const double k__104310 = num(c.fn->held_()[0]); const Value S44_104311 = c.fn->held_()[1]; const Value o_104317 = c.fn->held_()[2];  Value v_104318 = c[0]; Value i_104319 = c[1]; 
return Value(({ double t246364 = (num(v_104318) * (1.0 - (0.6 * k__104310))); (t246364 + ({ double t246363 = (k__104310 * num(element(S44_104311, i_104319))); (t246363 * (0.45 + ((0.55 * num(element(o_104317, i_104319))) / 230.0))); })); }));
}
// function 149494
Value w17755(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_104848 = c.fn->held_()[0]; const double go4_104863 = num(c.fn->held_()[1]);  const Value t248171 = listOf(c[0]); Value q2_104876 = element(t248171, 1.0); Value lit8_104877 = element(t248171, 2.0); Value i_104878 = c[1]; 
(void)({ Value t248181 = get(q2_104876, NM(171), SITE(158261)); ({ const Value t248180 = ({ Value t248179 = ({ const Value t248172 = get(get(q2_104876, NM(171), SITE(158253)), NM(3608), SITE(158254)); !t248172.none() ? t248172 : (truthy(get(st6_104848, NM(780), SITE(158255))) ? lit8_104877 : Value(0.0)); }); add(t248179, Value(({ double t248178 = ({ double t248177 = (less(i_104878, Value(3.0), 0) ? ({ double t248175 = (num(lit8_104877) * (1.0 - num(({ const Value t248173[] = {get(q2_104876, NM(550), SITE(158256)), Value(150.0), Value(250.0)}; call(G.ease_267, undefined, t248173, uint32_t(3)); })))); (t248175 * (1.0 - num(({ const Value t248174[] = {Value((-num(get(q2_104876, NM(550), SITE(158257))))), Value(30.0), Value(95.0)}; call(G.ease_267, undefined, t248174, uint32_t(3)); })))); }) : 0.0); (t248177 - num(({ const Value t248176 = get(get(q2_104876, NM(171), SITE(158258)), NM(3608), SITE(158259)); !t248176.none() ? t248176 : Value(0.0); }))); }); (t248178 * (truthy(get(st6_104848, NM(780), SITE(158260))) ? 1.0 : go4_104863)); }))); }); set(t248181, NM(3608), t248180, SITE(158262)); t248180; }); });
return undefined;
}
// P14 151063
Value w17882(const Call& c) { (void)c;     Value kind3_105766 = c[0]; Value out10_105767 = c[1]; Value sill3_105768 = c[2]; Value top3_105769 = c[3]; Value eng_105770 = c[4]; Value deg_105771 = c[5]; Value hz_105772 = c[6]; Value shake_105773 = c[7]; Value order3_105774 = c[8]; Value more8_105775 = c[9]; 
return ({ Obj* t250059 = object(10); t250059->put(NM(83), kind3_105766); t250059->put(NM(143), out10_105767); t250059->put(NM(796), sill3_105768); t250059->put(NM(13), top3_105769); t250059->put(NM(2133), eng_105770); t250059->put(NM(2061), deg_105771); t250059->put(NM(2689), hz_105772); t250059->put(NM(2436), shake_105773); t250059->put(NM(3729), order3_105774); copyInto(t250059, more8_105775); Value{t250059}; });
}
// function 151136
Value w17888(const Call& c) { (void)c;     Value p_105787 = c[0]; 
return element(p_105787, 0.0);
}
// crashStep 152150
Value w17964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106069 = c[0]; Value t_106070 = c[1]; 
Value c2_106071 = get(self, NM(2194), SITE(160515)); Value g_106072 = get(self, NM(3447), SITE(160516)); Value old3_106073 = get(c2_106071, NM(174), SITE(160517)); Value h4_106074 = get(c2_106071, NM(203), SITE(160518)); Value ps_106075 = get(self, NM(2039), SITE(160519)); Value k_106076 = get(self, NM(83), SITE(160520)); bool bike3_106077 = equal(k_106076, TX(772));
(void)({ const Value t250919 = c2_106071; const Value t250921 = get(t250919, NM(174), SITE(160521)); const Value t250922 = add(t250921, dt_106069); set(t250919, NM(174), t250922, SITE(160522)); t250922; });
Value u_106078 = get(c2_106071, NM(174), SITE(160523));
(void)({ const Value t250924 = get(({ const Value t250923[] = {c2_106071, u_106078}; call(G.travel_4579, undefined, t250923, uint32_t(2)); }), NM(557), SITE(160524)); set(self, NM(557), t250924, SITE(160525)); t250924; });
if ((!truthy(get(c2_106071, NM(3240), SITE(160526))) && less(u_106078, Value((num(get(c2_106071, NM(790), SITE(160527))) * 0.3)), 1))) {
{
(void)({ const bool t250925 = true; set(c2_106071, NM(3240), Value(t250925), SITE(160528)); t250925; });
(void)({ const Value t250926 = self; ({ const Value t250927[] = {c2_106071}; invoke(t250926, NM(1146), SITE(160529), t250927, uint32_t(1)); }); });
}
}
if (!bike3_106077) {
{
if (less(u_106078, get(c2_106071, NM(104), SITE(160530)), 0)) {
(void)({ const Value t250929 = ({ const Value t250928[] = {c2_106071, u_106078, k_106076, get(self, NM(435), SITE(160531))}; call(G.tail2_4580, undefined, t250928, uint32_t(4)); }); set(ps_106075, NM(882), t250929, SITE(160532)); t250929; });
} else {
if (!truthy(get(c2_106071, NM(993), SITE(160533)))) {
{
(void)({ const bool t250930 = true; set(c2_106071, NM(993), Value(t250930), SITE(160534)); t250930; });
(void)({ const double t250931 = 0.0; set(ps_106075, NM(882), Value(t250931), SITE(160535)); t250931; });
(void)({ const double t250932 = ((-0.9) * Jmin(1.0, num(h4_106074))); set(ps_106075, NM(3759), Value(t250932), SITE(160536)); t250932; });
(void)({ const Value t250933 = ps_106075; const Value t250935 = get(t250933, NM(3760), SITE(160537)); const Value t250936 = add(t250935, Value((0.5 * num(h4_106074)))); set(t250933, NM(3760), t250936, SITE(160538)); t250936; });
{ double n3_106079 = 0.0;
for (; ({ double t250938 = n3_106079; (t250938 < ((6.0 * num(h4_106074)) + 1.0)); }); (n3_106079 = (n3_106079 + 1.0))) {
(void)({ const Value t250939 = self; ({ const Value t250940[] = {Value(5.0), ({ Value t250941 = get(self, NM(321), SITE(160539)); add(t250941, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t250942 = get(self, NM(578), SITE(160540)); add(t250942, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t250939, NM(1018), SITE(160541), t250940, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t250943 = get(c2_106071, NM(3769), SITE(160542)); equal(t250943, ({ 0.0; undefined; })); })) {
(void)({ const Value t250946 = ({ const Value t250944 = self; ({ const Value t250945[] = {get(c2_106071, NM(1991), SITE(160543)), h4_106074}; invoke(t250944, NM(3770), SITE(160544), t250945, uint32_t(2)); }); }); set(c2_106071, NM(3769), t250946, SITE(160545)); t250946; });
}
if (((less(get(c2_106071, NM(3769), SITE(160546)), Value(0.0), 1) && less(old3_106073, get(c2_106071, NM(3769), SITE(160547)), 0)) && less(u_106078, get(c2_106071, NM(3769), SITE(160548)), 3))) {
{
(void)({ const double t250947 = ((-0.42) * Jmin(1.0, num(h4_106074))); set(ps_106075, NM(3759), Value(t250947), SITE(160549)); t250947; });
(void)({ const Value t250948 = ps_106075; const Value t250950 = get(t250948, NM(3760), SITE(160550)); const double t250951 = (num(t250950) - (0.3 * Jmin(1.0, num(h4_106074)))); set(t250948, NM(3760), Value(t250951), SITE(160551)); t250951; });
{ double n3_106080 = 0.0;
for (; ({ double t250953 = n3_106080; (t250953 < ((4.0 * num(h4_106074)) + 1.0)); }); (n3_106080 = (n3_106080 + 1.0))) {
(void)({ const Value t250954 = self; ({ const Value t250955[] = {Value(5.0), ({ Value t250957 = ({ Value t250956 = get(self, NM(321), SITE(160552)); add(t250956, get(g_106072, NM(149), SITE(160553))); }); add(t250957, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t250958 = get(self, NM(578), SITE(160554)); add(t250958, call(G.bi_4564, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t250954, NM(1018), SITE(160555), t250955, uint32_t(6)); }); });
} }
}
}
if (bike3_106077) {
{
(void)({ const double t250962 = (less(u_106078, Value(0.85), 0) ? (({ double t250961 = std::sin((num(({ const Value t250959[] = {Value((num(u_106078) / 0.85))}; call(G.clamp19_5013, undefined, t250959, uint32_t(1)); })) * M_PI)); (t250961 * num(({ const Value t250960[] = {Value((num(h4_106074) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_5013, undefined, t250960, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_106075, NM(882), Value(t250962), SITE(160556)); t250962; });
if (truthy(get(c2_106071, NM(2162), SITE(160557)))) {
{
(void)({ const Value t250964 = ({ const Value t250963[] = {Value(((num(u_106078) - 0.75) / 0.45))}; call(G.ease10_5015, undefined, t250963, uint32_t(1)); }); set(c2_106071, NM(2909), t250964, SITE(160558)); t250964; });
if ((less(old3_106073, Value(1.2), 0) && less(u_106078, Value(1.2), 3))) {
{ double n3_106081 = 0.0;
for (; (n3_106081 < 5.0); (n3_106081 = (n3_106081 + 1.0))) {
(void)({ const Value t250966 = self; ({ const Value t250967[] = {Value(5.0), ({ Value t250968 = get(self, NM(321), SITE(160559)); add(t250968, Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_4564, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t250966, NM(1018), SITE(160560), t250967, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t250971 = ({ const Value t250970 = ({ const Value t250969 = get(self, NM(3752), SITE(160561)); !truthy(t250969) ? t250969 : Value(less(h4_106074, Value(0.35), 1)); }); !truthy(t250970) ? t250970 : Value(less(u_106078, add(Value(0.12), get(c2_106071, NM(790), SITE(160562))), 1)); }); !truthy(t250971) ? t250971 : Value(equal(k_106076, TX(2743))); }))) {
{
(void)({ const bool t250972 = false; set(self, NM(3752), Value(t250972), SITE(160563)); t250972; });
(void)({ const Value t250978 = ({ const Value t250973 = self; ({ const Value t250974[] = {get(G.BIT_4571, NM(440), SITE(160564)), Value((num(({ Value t250975 = get(self, NM(321), SITE(160565)); add(t250975, get(g_106072, NM(149), SITE(160566))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t250976[] = {Value(1.9), Value(3.0)}; call(G.between4_4565, undefined, t250976, uint32_t(2)); }))) - num(h4_106074))), ({ const Value t250977[] = {Value(0.8), Value(2.0)}; call(G.between4_4565, undefined, t250977, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t250973, NM(3448), SITE(160567), t250974, uint32_t(8)); }); }); set(c2_106071, NM(440), t250978, SITE(160568)); t250978; });
}
}
if (((less(h4_106074, Value(0.25), 1) && less(u_106078, Value(0.7), 1)) && !truthy(({ const Value t250979 = G.AIR_4; ({ const Value t250980[] = {get(self, NM(495), SITE(160569))}; invoke(t250979, NM(84), SITE(160570), t250980, uint32_t(1)); }); })))) {
{
double s2_106082 = ((0.9 * Jmin(1.0, num(h4_106074))) * std::exp(((-(num(u_106078) - 0.7)) * 0.22)));
if ((s2_106082 > 0.06)) {
{ Value n3_106083 = ({ const Value t250982 = self; ({ const Value t250983[] = {Value(0.0), Value((26.0 * s2_106082)), dt_106069}; invoke(t250982, NM(669), SITE(160571), t250983, uint32_t(3)); }); });
for (; truthy(({ const double t250984 = num(n3_106083); n3_106083 = Value((t250984 - 1.0)); t250984; })); ) {
(void)({ const Value t250985 = self; ({ const Value t250986[] = {Value(1.0), ({ Value t250992 = ({ Value t250991 = get(self, NM(321), SITE(160572)); add(t250991, Value((truthy(({ const Value t250989 = G.REAR_5023; ({ const Value t250990[] = {get(self, NM(495), SITE(160578))}; invoke(t250989, NM(84), SITE(160579), t250990, uint32_t(1)); }); })) ? (({ Value t250987 = get(g_106072, NM(166), SITE(160573)); (num(t250987) - num(get(c2_106071, NM(116), SITE(160574)))); }) - 0.4) : ({ Value t250988 = add(get(get(self, NM(186), SITE(160575)), NM(2133), SITE(160576)), Value(0.4)); (num(t250988) - (num(get(c2_106071, NM(116), SITE(160577))) * 0.6)); })))); }); add(t250992, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_106072, NM(227), SITE(160580))) * 0.55)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t250993[] = {Value(1.2), Value(2.4)}; call(G.between4_4565, undefined, t250993, uint32_t(2)); }), Value((0.5 + s2_106082))}; invoke(t250985, NM(1018), SITE(160581), t250986, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2235), SITE(160582))) && less(get(t_106070, NM(1912), SITE(160583)), Value(4.0), 3)) && less(u_106078, Value((truthy(({ const bool t250996 = less(get(t_106070, NM(1318), SITE(160586)), Value(0.0), 1); t250996 ? Value(t250996) : ({ const Value t250994 = self; ({ const Value t250995[] = {t_106070}; invoke(t250994, NM(3771), SITE(160587), t250995, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_106071, NM(2162), SITE(160585)), Value(0.0)) ? 1.0 : (equal(get(c2_106071, NM(2162), SITE(160584)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t250997 = true; set(self, NM(2235), Value(t250997), SITE(160588)); t250997; });
(void)({ const Value t250998 = self; ({ const Value t250999[] = {TX(13560), t_106070}; invoke(t250998, NM(3222), SITE(160589), t250999, uint32_t(2)); }); });
}
}
return undefined;
}
// step 152385
Value w17991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106215 = c[0]; Value dt_106216 = c[1]; Value t251481 = c[2]; if (t251481.undef()) t251481 = ({ const Value t251482 = get(t_106215, NM(1911), SITE(160834)); truthy(t251482) ? t251482 : Value(0.0); }); Value nose2_106217 = t251481; 
(void)({ const Value t251483 = t_106215; set(self, NM(219), t251483, SITE(160835)); t251483; });
if (!truthy(get(self, NM(3447), SITE(160836)))) {
return undefined;
}
(void)(dt_106216 = Value(Jmin(num(dt_106216), 0.05)));
if (!less(dt_106216, Value(0.0), 1)) {
return undefined;
}
Value g_106218 = get(self, NM(3447), SITE(160837)); Value ps_106219 = get(self, NM(2039), SITE(160838)); double v_106220 = (num(({ const Value t251484 = get(t_106215, NM(1991), SITE(160839)); truthy(t251484) ? t251484 : Value(0.0); })) / 3.6);
if (truthy(get(g_106218, NM(244), SITE(160840)))) {
(void)({ const Value t251485 = self; const Value t251487 = get(t251485, NM(381), SITE(160841)); const Value t251488 = add(t251487, Value(({ double t251491 = ({ Value t251490 = ({ const Value t251489[] = {Value(((v_106220 - 14.0) / 12.0))}; call(G.ease10_5015, undefined, t251489, uint32_t(1)); }); (num(t251490) - num(get(self, NM(381), SITE(160842)))); }); (t251491 * Jmin(1.0, (num(dt_106216) * 3.0))); }))); set(t251485, NM(381), t251488, SITE(160843)); t251488; });
}
double w_106221 = (num(({ const Value t251492 = get(t_106215, NM(2773), SITE(160844)); truthy(t251492) ? t251492 : Value(0.0); })) / 3.6); Value ph_106222 = ({ const Value t251493 = get(t_106215, NM(1912), SITE(160845)); truthy(t251493) ? t251493 : Value(0.0); });
(void)({ const double t251494 = v_106220; set(self, NM(296), Value(t251494), SITE(160846)); t251494; });
if ((!equal(get(self, NM(3736), SITE(160847)), null) && (less(nose2_106217, Value((num(get(self, NM(3736), SITE(160848))) - 4.0)), 0) || (less(ph_106222, get(self, NM(3737), SITE(160849)), 0) && less(ph_106222, Value(2.0), 0))))) {
{
(void)({ const Value t251495 = nose2_106217; set(self, NM(166), t251495, SITE(160850)); t251495; });
(void)({ const Value t251496 = self; invoke(t251496, NM(1757), SITE(160851), nullptr, uint32_t(0)); });
}
}
bool hurt_106223 = (((less(get(t_106215, NM(2000), SITE(160852)), Value(0.0), 2) || less(get(t_106215, NM(2007), SITE(160853)), Value(0.0), 2)) || less(get(t_106215, NM(2244), SITE(160854)), Value(0.0), 1)) || less(get(t_106215, NM(2584), SITE(160855)), Value(0.0), 2));
if (truthy(({ const Value t251499 = ({ const Value t251498 = ({ const Value t251497 = get(self, NM(3786), SITE(160856)); !truthy(t251497) ? t251497 : Value(!hurt_106223); }); !truthy(t251498) ? t251498 : Value((v_106220 < 1.0)); }); !truthy(t251499) ? t251499 : Value(!truthy(get(self, NM(2194), SITE(160857)))); }))) {
{
(void)({ const Value t251500 = nose2_106217; set(self, NM(166), t251500, SITE(160858)); t251500; });
(void)({ const Value t251501 = self; invoke(t251501, NM(1757), SITE(160859), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t251502 = hurt_106223; set(self, NM(3786), Value(t251502), SITE(160860)); t251502; });
if (truthy(({ const Value t251504 = ({ const Value t251503 = get(self, NM(2244), SITE(160861)); !truthy(t251503) ? t251503 : Value(!less(get(t_106215, NM(2244), SITE(160862)), Value(0.0), 1)); }); !truthy(t251504) ? t251504 : Value(less(get(get(self, NM(2244), SITE(160863)), NM(174), SITE(160864)), Value(0.4), 1)); }))) {
{
(void)({ const Value t251505 = null; set(self, NM(2244), t251505, SITE(160865)); t251505; });
(void)({ const Value t251506 = get(self, NM(1195), SITE(160866)); ({ const Value t251507[] = {Value(0.0)}; invoke(t251506, NM(204), SITE(160867), t251507, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t251509 = ({ const Value t251508 = get(self, NM(476), SITE(160868)); !truthy(t251508) ? t251508 : Value(less(get(t_106215, NM(2007), SITE(160869)), Value(0.0), 1)); }); !truthy(t251509) ? t251509 : Value(less(get(get(self, NM(476), SITE(160870)), NM(174), SITE(160871)), Value(0.4), 1)); }))) {
{
(void)({ const Value t251510 = null; set(self, NM(476), t251510, SITE(160872)); t251510; });
(void)({ const Value t251511 = get(self, NM(1195), SITE(160873)); ({ const Value t251512[] = {Value(0.0)}; invoke(t251511, NM(204), SITE(160874), t251512, uint32_t(1)); }); });
}
}
(void)({ const Value t251513 = nose2_106217; set(self, NM(3736), t251513, SITE(160875)); t251513; });
(void)({ const Value t251514 = ph_106222; set(self, NM(3737), t251514, SITE(160876)); t251514; });
(void)({ const Value t251515 = nose2_106217; set(self, NM(166), t251515, SITE(160877)); t251515; });
(void)({ const Value t251516 = self; const Value t251518 = get(t251516, NM(502), SITE(160878)); const Value t251519 = add(t251518, dt_106216); set(t251516, NM(502), t251519, SITE(160879)); t251519; });
Value R6_106224 = ({ const Value t251520 = get(self, NM(3765), SITE(160880)); truthy(t251520) ? t251520 : Value(0.0); });
(void)({ const Value t251521 = ps_106219; const Value t251523 = get(t251521, NM(374), SITE(160881)); const Value t251524 = add(t251523, Value(({ double t251526 = ({ Value t251525 = (equal(get(self, NM(2008), SITE(160882)), Value(1.0)) ? Value(v_106220) : add(Value(w_106221), R6_106224)); (num(t251525) * num(dt_106216)); }); (t251526 / num(get(g_106218, NM(61), SITE(160883)))); }))); set(t251521, NM(374), t251524, SITE(160884)); t251524; });
(void)({ const Value t251527 = ps_106219; const Value t251529 = get(t251527, NM(735), SITE(160885)); const Value t251530 = add(t251529, Value(({ double t251532 = ({ Value t251531 = (truthy(get(self, NM(2008), SITE(160886))) ? add(Value(w_106221), R6_106224) : Value(v_106220)); (num(t251531) * num(dt_106216)); }); (t251532 / num(get(g_106218, NM(3451), SITE(160887)))); }))); set(t251527, NM(735), t251530, SITE(160888)); t251530; });
if ((equal(get(self, NM(83), SITE(160889)), TX(558)) && !truthy(get(self, NM(2194), SITE(160890))))) {
(void)({ const Value t251533 = ps_106219; const Value t251535 = get(t251533, NM(411), SITE(160891)); const Value t251536 = add(t251535, Value(({ double t251539 = (({ double t251538 = (num(({ const Value t251537 = get(t_106215, NM(0), SITE(160892)); truthy(t251537) ? t251537 : Value(0.0); })) * 0.45); (t251538 * G.TAU63_5008); }) / 60.0); (t251539 * num(dt_106216)); }))); set(t251533, NM(411), t251536, SITE(160893)); t251536; });
}
if (!truthy(get(self, NM(702), SITE(160894)))) {
{
Value c2_106225 = get(self, NM(1456), SITE(160895));
(void)({ const double t251540 = 1.0; set(c2_106225, NM(1453), Value(t251540), SITE(160896)); t251540; });
(void)({ const Value t251541 = nose2_106217; set(c2_106225, NM(3733), t251541, SITE(160897)); t251541; });
(void)({ const double t251542 = 0.36; set(c2_106225, NM(81), Value(t251542), SITE(160898)); t251542; });
(void)({ const double t251543 = 0.0; set(c2_106225, NM(226), Value(t251543), SITE(160899)); t251543; });
return undefined;
}
}
(void)({ const double t251545 = ({ double t251544 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(502), SITE(160900))) * 0.31)))); (t251544 + (0.2 * std::sin((num(get(self, NM(502), SITE(160901))) * 0.83)))); }); set(self, NM(578), Value(t251545), SITE(160902)); t251545; });
if (truthy(get(self, NM(2194), SITE(160903)))) {
(void)({ const Value t251546 = self; ({ const Value t251547[] = {dt_106216, t_106215}; invoke(t251546, NM(3787), SITE(160904), t251547, uint32_t(2)); }); });
} else {
(void)({ const double t251548 = 0.0; set(self, NM(557), Value(t251548), SITE(160905)); t251548; });
}
if (less(get(self, NM(702), SITE(160906)), Value(1.0), 1)) {
(void)({ const Value t251549 = get(self, NM(2528), SITE(160907)); ({ const Value t251550[] = {t_106215, dt_106216, add(Value(std::fabs(v_106220)), ({ const Value t251551 = get(self, NM(3788), SITE(160908)); truthy(t251551) ? t251551 : Value(0.0); }))}; invoke(t251549, NM(681), SITE(160909), t251550, uint32_t(3)); }); });
}
(void)({ const Value t251552 = self; ({ const Value t251553[] = {t_106215, dt_106216, Value(v_106220), Value(w_106221)}; invoke(t251552, NM(6), SITE(160910), t251553, uint32_t(4)); }); });
(void)({ const Value t251554 = self; ({ const Value t251555[] = {t_106215, dt_106216, Value(v_106220), Value(w_106221)}; invoke(t251554, NM(1844), SITE(160911), t251555, uint32_t(4)); }); });
(void)({ const Value t251556 = self; ({ const Value t251557[] = {t_106215, dt_106216, Value(v_106220), Value(w_106221)}; invoke(t251556, NM(3789), SITE(160912), t251557, uint32_t(4)); }); });
(void)({ const Value t251558 = self; ({ const Value t251559[] = {t_106215, dt_106216, Value(v_106220)}; invoke(t251558, NM(3216), SITE(160913), t251559, uint32_t(3)); }); });
(void)({ const Value t251560 = self; ({ const Value t251561[] = {t_106215, dt_106216, Value(v_106220)}; invoke(t251560, NM(730), SITE(160914), t251561, uint32_t(3)); }); });
(void)({ const Value t251562 = self; ({ const Value t251563[] = {dt_106216}; invoke(t251562, NM(2728), SITE(160915), t251563, uint32_t(1)); }); });
(void)({ const Value t251564 = self; ({ const Value t251565[] = {t_106215, dt_106216, Value(v_106220)}; invoke(t251564, NM(1106), SITE(160916), t251565, uint32_t(3)); }); });
(void)({ const Value t251566 = self; const Value t251568 = get(t251566, NM(3746), SITE(160917)); const Value t251569 = add(t251568, Value(({ double t251571 = ({ Value t251570 = get(self, NM(3745), SITE(160918)); (num(t251570) - num(get(self, NM(3746), SITE(160919)))); }); (t251571 * Jmin(1.0, (num(dt_106216) * 5.0))); }))); set(t251566, NM(3746), t251569, SITE(160920)); t251569; });
if (truthy(({ const Value t251572 = get(self, NM(1530), SITE(160921)); !truthy(t251572) ? t251572 : Value(less(get(self, NM(3746), SITE(160922)), Value(0.985), 1)); }))) {
{
Value was_106226 = get(self, NM(1151), SITE(160923));
(void)({ const Value t251573 = self; const Value t251575 = get(t251573, NM(1151), SITE(160924)); const Value t251576 = add(t251575, dt_106216); set(t251573, NM(1151), t251576, SITE(160925)); t251576; });
if ((less(was_106226, Value(0.5), 0) && less(get(self, NM(1151), SITE(160926)), Value(0.5), 3))) {
{
{ double n3_106227 = 0.0;
for (; (n3_106227 < 7.0); (n3_106227 = (n3_106227 + 1.0))) {
(void)({ const Value t251578 = self; ({ const Value t251579[] = {Value(5.0), Value(({ Value t251581 = ({ Value t251580 = get(self, NM(321), SITE(160927)); add(t251580, get(get(self, NM(1067), SITE(160928)), NM(1989), SITE(160929))); }); (num(t251581) - (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t251578, NM(1018), SITE(160930), t251579, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t251582 = self; const Value t251584 = get(t251582, NM(164), SITE(160931)); const Value t251585 = add(t251584, Value(({ double t251587 = ({ Value t251586 = get(self, NM(3744), SITE(160932)); (num(t251586) - num(get(self, NM(164), SITE(160933)))); }); (t251587 * Jmin(1.0, (num(dt_106216) * 4.0))); }))); set(t251582, NM(164), t251585, SITE(160934)); t251585; });
(void)({ const double t251588 = 0.0; set(self, NM(1800), Value(t251588), SITE(160935)); t251588; });
{ Value i_106228 = lengthOf(get(self, NM(200), SITE(160936)), SITE(160937));
for (; truthy(({ const double t251590 = num(i_106228); i_106228 = Value((t251590 - 1.0)); t251590; })); ) {
{
Value a2_106229 = ({ Value t251591 = get(self, NM(200), SITE(160938)); element(t251591, i_106228); }); Value u_106230 = get(a2_106229, NM(174), SITE(160939));
(void)({ const Value t251592 = a2_106229; const Value t251594 = get(t251592, NM(1236), SITE(160940)); const Value t251595 = add(t251594, dt_106216); set(t251592, NM(1236), t251595, SITE(160941)); t251595; });
(void)({ const Value t251596 = a2_106229; ({ const Value t251597[] = {dt_106216}; invoke(t251596, NM(681), SITE(160942), t251597, uint32_t(1)); }); });
Value n3_106231 = ({ const Value t251598 = get(a2_106229, NM(124), SITE(160943)); !truthy(t251598) ? t251598 : get(get(a2_106229, NM(124), SITE(160944)), NM(126), SITE(160945)); });
if (equal(n3_106231, TX(1213))) {
(void)({ const Value t251599 = self; ({ const Value t251600[] = {a2_106229, dt_106216}; invoke(t251599, NM(3790), SITE(160946), t251600, uint32_t(2)); }); });
}
if (((equal(n3_106231, TX(1212)) && less(u_106230, Value(0.5), 2)) && less(get(a2_106229, NM(174), SITE(160947)), Value(0.5), 1))) {
{
(void)({ const Value t251601 = ps_106219; const Value t251603 = get(t251601, NM(3760), SITE(160948)); const Value t251604 = add(t251603, Value(0.22)); set(t251601, NM(3760), t251604, SITE(160949)); t251604; });
(void)({ const Value t251605 = ps_106219; const Value t251607 = get(t251605, NM(3759), SITE(160950)); const double t251608 = (num(t251607) - 0.15); set(t251605, NM(3759), Value(t251608), SITE(160951)); t251608; });
(void)({ const Value t251609 = self; ({ const Value t251610[] = {a2_106229}; invoke(t251609, NM(2490), SITE(160952), t251610, uint32_t(1)); }); });
}
}
if (truthy(get(a2_106229, NM(1072), SITE(160953)))) {
(void)({ const Value t251611 = get(self, NM(200), SITE(160954)); ({ const Value t251612[] = {i_106228, Value(1.0)}; invoke(t251611, NM(526), SITE(160955), t251612, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_106222, Value(4.0), 3) || (((less(ph_106222, Value(2.0), 3) || !truthy(get(self, NM(101), SITE(160956)))) && (v_106220 < 0.3)) && (((less(get(t_106215, NM(2000), SITE(160957)), Value(0.0), 2) || less(get(t_106215, NM(2007), SITE(160958)), Value(0.0), 2)) || less(get(t_106215, NM(2584), SITE(160959)), Value(0.0), 2)) || ((less(get(t_106215, NM(2244), SITE(160960)), Value(0.0), 1) && !truthy(get(self, NM(101), SITE(160961)))) && !less(({ const Value t251614 = ({ const Value t251613 = get(t_106215, NM(803), SITE(160962)); !t251613.none() ? t251613 : get(t_106215, NM(2861), SITE(160963)); }); !t251614.none() ? t251614 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2194), SITE(160964)))) && !truthy(get(self, NM(2235), SITE(160965)))) && !truthy(get(self, NM(1567), SITE(160966)))) && less(({ const Value t251615 = self; const Value t251617 = get(t251615, NM(3743), SITE(160967)); const Value t251618 = add(t251617, dt_106216); set(t251615, NM(3743), t251618, SITE(160968)); t251618; }), Value(0.7), 1))) {
{
(void)({ const bool t251619 = true; set(self, NM(2235), Value(t251619), SITE(160969)); t251619; });
(void)({ const Value t251620 = self; ({ const Value t251621[] = {t_106215}; invoke(t251620, NM(723), SITE(160970), t251621, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t251626 = get(self, NM(404), SITE(160971)); !truthy(t251626) ? t251626 : Value(less(({ const Value t251622 = get(self, NM(404), SITE(160972)); const Value t251624 = get(t251622, NM(174), SITE(160973)); const Value t251625 = add(t251624, dt_106216); set(t251622, NM(174), t251625, SITE(160974)); t251625; }), Value(4.2), 1)); }))) {
(void)({ const Value t251627 = null; set(self, NM(404), t251627, SITE(160975)); t251627; });
}
if (truthy(({ const Value t251636 = ({ const Value t251633 = ({ const Value t251632 = ({ const Value t251631 = ({ const Value t251630 = ({ const Value t251629 = ({ const Value t251628 = get(self, NM(1778), SITE(160976)); !truthy(t251628) ? t251628 : Value(!truthy(get(self, NM(2194), SITE(160977)))); }); !truthy(t251629) ? t251629 : Value(!truthy(get(self, NM(101), SITE(160978)))); }); !truthy(t251630) ? t251630 : Value(less(get(t_106215, NM(2244), SITE(160979)), Value(0.0), 1)); }); !truthy(t251631) ? t251631 : Value(less(get(t_106215, NM(2000), SITE(160980)), Value(0.0), 1)); }); !truthy(t251632) ? t251632 : Value(less(get(t_106215, NM(2007), SITE(160981)), Value(0.0), 1)); }); !truthy(t251633) ? t251633 : Value(less(get(t_106215, NM(2584), SITE(160982)), Value(0.0), 1)); }); !truthy(t251636) ? t251636 : Value(less(({ const Value t251635 = ({ const Value t251634 = get(t_106215, NM(803), SITE(160983)); !t251634.none() ? t251634 : get(t_106215, NM(2861), SITE(160984)); }); !t251635.none() ? t251635 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t251637 = 0.0; set(get(self, NM(200), SITE(160985)), NM(82), Value(t251637), SITE(160986)); t251637; });
(void)({ const Value t251638 = null; set(self, NM(1778), t251638, SITE(160987)); t251638; });
(void)({ const bool t251639 = true; set(ps_106219, NM(362), Value(t251639), SITE(160988)); t251639; });
(void)({ const double t251641 = ({ const double t251640 = 0.0; set(self, NM(3746), Value(t251640), SITE(160989)); t251640; }); set(self, NM(3745), Value(t251641), SITE(160990)); t251641; });
(void)({ const bool t251642 = false; set(self, NM(2235), Value(t251642), SITE(160991)); t251642; });
(void)({ const double t251643 = 0.0; set(self, NM(3743), Value(t251643), SITE(160992)); t251643; });
}
}
if (truthy(({ const Value t251649 = ({ const Value t251645 = ({ const bool t251644 = less(get(self, NM(702), SITE(160993)), Value(1.0), 1); !t251644 ? Value(t251644) : get(self, NM(1778), SITE(160994)); }); !truthy(t251645) ? t251645 : Value(!truthy(get(self, NM(1082), SITE(160995)))); }); !truthy(t251649) ? t251649 : ({ const Value t251648 = get(self, NM(2254), SITE(160996)); truthy(t251648) ? t251648 : ({ const Value t251646 = self; ({ const Value t251647[] = {t_106215}; invoke(t251646, NM(1876), SITE(160997), t251647, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t251650 = self; ({ const Value t251651[] = {dt_106216}; invoke(t251650, NM(3791), SITE(160998), t251651, uint32_t(1)); }); });
}
(void)({ const Value t251652 = self; ({ const Value t251653[] = {t_106215, dt_106216}; invoke(t251652, NM(918), SITE(160999), t251653, uint32_t(2)); }); });
return undefined;
}
// blaze 154287
Value w18096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107282 = c[0]; Value q2_107283 = c[1]; Value time_107284 = c[2]; Value in__107285 = c[3]; 
Value f3_107286 = get(self, NM(1318), SITE(163574));
if (less(f3_107286, Value(0.02), 0)) {
return undefined;
}
double m3_107287 = 70.0; double W9_107288 = 256.0; double H7_107289 = 256.0;
(void)({ const Value t254503 = self; ({ const Value t254504[] = {A3_107282, TX(2934), Value(W9_107288), Value(H7_107289), Value(m3_107287), Value(function(w18097, "", 1, {Value(W9_107288), Value(H7_107289), Value(m3_107287), f3_107286, time_107284, self}, 2)), ({ const Value t254505 = self; ({ const Value t254506[] = {A3_107282, q2_107283, ({ const Value t254507 = self; invoke(t254507, NM(2000), SITE(163575), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(163576)), NM(271), SITE(163577)), Value((({ Value t254512 = get(get(self, NM(186), SITE(163578)), NM(140), SITE(163579)); (num(t254512) * (0.52 - (0.2 * num(({ const Value t254511 = ({ Value t254509; t254509 = ({ const Value t254510 = get(get(self, NM(767), SITE(163580)), NM(2194), SITE(163581)); if (t254510.none()) goto L254508; get(t254510, NM(2909), SITE(163582)); }); L254508: t254509; }); truthy(t254511) ? t254511 : Value(0.0); }))))); }) - (4.0 / m3_107287)))}; invoke(t254505, NM(81), SITE(163583), t254506, uint32_t(5)); }); }), null, ({ const Value t254513 = in__107285; truthy(t254513) ? t254513 : Value(true); })}; invoke(t254503, NM(1820), SITE(163584), t254504, uint32_t(9)); }); });
return undefined;
}
// function 154298
Value w18099(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107294 = c.fn->held_()[0]; const double turn8_107299 = num(c.fn->held_()[1]); const double W9_107296 = num(c.fn->held_()[2]); const double H7_107297 = num(c.fn->held_()[3]); const double m3_107295 = num(c.fn->held_()[4]);  Value c2_107300 = c[0]; 
Value f3_107301 = get(a2_107294, NM(169), SITE(163609)); Value L5_107302 = get(a2_107294, NM(256), SITE(163610)); Value hm_107303 = get(a2_107294, NM(310), SITE(163611));
(void)({ const Value t254533 = add(f3_107301, Value(turn8_107299)); set(a2_107294, NM(169), t254533, SITE(163612)); t254533; });
(void)({ const Value t254534 = get(a2_107294, NM(481), SITE(163613)); set(a2_107294, NM(256), t254534, SITE(163614)); t254534; });
(void)({ const Value t254535 = G.people7_5071; ({ const Value t254536[] = {c2_107300, Value((W9_107296 / 2.0)), Value((H7_107297 - 10.0)), Value(m3_107295), a2_107294}; invoke(t254535, NM(1606), SITE(163615), t254536, uint32_t(5)); }); });
(void)({ const Value t254537 = f3_107301; set(a2_107294, NM(169), t254537, SITE(163616)); t254537; });
(void)({ const Value t254538 = L5_107302; set(a2_107294, NM(256), t254538, SITE(163617)); t254538; });
(void)({ const Value t254539 = hm_107303; set(a2_107294, NM(310), t254539, SITE(163618)); t254539; });
return undefined;
}
// function 154598
Value w18131(const Call& c) { (void)c;   const Value r4_107378 = c.fn->held_()[0]; const Value l_107377 = c.fn->held_()[1];  Value v_107379 = c[0]; const Value t254717 = listOf(c[1]); Value a2_107380 = element(t254717, 0.0); Value b_107381 = element(t254717, 1.0); Value top3_107382 = element(t254717, 2.0); 
return ((less(a2_107380, r4_107378, 0) && less(b_107381, l_107377, 1)) ? Value(Jmin(num(v_107379), num(top3_107382))) : v_107379);
}
// function 155563
Value w18208(const Call& c) { (void)c;     Value h4_107831 = c[0]; 
return element(h4_107831, 0.0);
}
// function 155566
Value w18210(const Call& c) { (void)c;   const Value c2_107832 = c.fn->held_()[0];  Value h4_107833 = c[0]; 
return ({ const Value t256380 = h4_107833; const Value t256381 = element(t256380, Value(1.0)); ({ const Value t256382[] = {c2_107832}; call(t256381, t256380, t256382, uint32_t(1)); }); });
}
// end2 155842
Value w18256(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_107893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on14_107899 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way4_107901 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_107896 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_107900 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_107897 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside8_107905 = c.fn->held_()[6]; const Value settle5_107909 = c.fn->held_()[7]; Box* land2_107902 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_107903 = c.fn->held_()[9]; const Value side8_107904 = c.fn->held_()[10];  Value keep4_107923 = c[0]; 
(void)(id_107893->v = null);
if (!truthy(on14_107899->v)) {
return undefined;
}
(void)(on14_107899->v = Value(false));
double d_107924 = num((truthy(({ const Value t256636 = ({ const Value t256633 = keep4_107923; !truthy(t256633) ? t256633 : way4_107901->v; }); !truthy(t256636) ? t256636 : Value((({ double t256634 = std::fabs(num(dx_107896->v)); (t256634 > (num(W9_107900->v) * 0.28)); }) || ((std::fabs(num(vx_107897->v)) > 0.35) && (({ Value t256635 = vx_107897->v; (num(t256635) * num(dx_107896->v)); }) > 0.0)))); })) ? way4_107901->v : Value(0.0))); Value to2_107925 = (truthy(d_107924) ? ({ const Value t256637[] = {Value(d_107924)}; call(beside8_107905, undefined, t256637, uint32_t(1)); }) : Value((-1.0))); double ms_107926 = (equal(({ Value t256639; t256639 = ({ const Value t256640 = get(self, NM(3849), SITE(165770)); const Value t256641 = get(t256640, NM(2572), SITE(165771)); if (t256641.none()) goto L256638; call(t256641, t256640, nullptr, uint32_t(0)); }); L256638: t256639; }), Value(false)) ? 0.0 : 200.0);
(void)f18253((((-d_107924) * num(W9_107900->v)) * 1.08), ms_107926, at19_107903);
Value f3_107927 = Value(function(w18257, "f3", 0, {Value(d_107924), to2_107925, side8_107904, at19_107903, self}, 2));
(void)(land2_107902->v = made(SHAPE(2524), {f3_107927, ({ const Value t256642[] = {settle5_107909, Value(ms_107926)}; call(global(NM(223), SITE(165772)), undefined, t256642, uint32_t(2)); })}));
return undefined;
}
// expect 158439
Value w18490(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108866 = c[0]; 
return ({ const bool t259415 = ({ Value t259413 = get(c2_108866, NM(2860), SITE(168651)); less(t259413, Value(G.RUN5_5300), 0); }); !t259415 ? Value(t259415) : Value(({ Value t259414 = get(get(get(c2_108866, NM(219), SITE(168652)), NM(2235), SITE(168653)), NM(1139), SITE(168654)); double(i32(num(t259414)) | i32(num(get(get(c2_108866, NM(219), SITE(168655)), NM(2247), SITE(168656))))); })); });
}
// deal 159212
Value w18570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109101 = c[0]; 
if (truthy(({ const Value t260569 = ({ const bool t260566 = ((!truthy(({ const Value t260563 = self; invoke(t260563, NM(4027), SITE(169735), nullptr, uint32_t(0)); })) || !truthy(({ const Value t260564 = self; invoke(t260564, NM(501), SITE(169736), nullptr, uint32_t(0)); }))) || ({ Value t260565 = get(self, NM(2860), SITE(169737)); equal(t260565, Value(G.RUN5_5300)); })); t260566 ? Value(t260566) : get(self, NM(4029), SITE(169738)); }); truthy(t260569) ? t260569 : Value(less(({ const Value t260568 = add(({ const Value t260567 = get(self, NM(4030), SITE(169739)); truthy(t260567) ? t260567 : Value(0.0); }), dt_109101); set(self, NM(4030), t260568, SITE(169740)); t260568; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t260570 = 0.0; set(self, NM(4030), Value(t260570), SITE(169741)); t260570; });
Value need3_109102 = Value(object());
for (Walk t260571(G.HAND4_5311); t260571.next();) { Value g_109103 = t260571.now();
{
(void)({ const Value t260573 = add(({ const Value t260572 = element(need3_109102, g_109103); truthy(t260572) ? t260572 : Value(0.0); }), Value(1.0)); put(need3_109102, g_109103, t260573); t260573; });
if (((({ Value t260574 = get(self, NM(110), SITE(169742)); less(t260574, element(element(G.KIND14_5306, g_109103), 2.0), 0); }) || !truthy(element(get(self, NM(1625), SITE(169743)), g_109103))) || ({ Value t260576 = lengthOf(({ const Value t260575 = element(get(self, NM(1512), SITE(169744)), g_109103); truthy(t260575) ? t260575 : Value(array()); }), SITE(169745)); less(t260576, element(need3_109102, g_109103), 3); }))) {
continue;
}
Value S44_109104 = get(self, NM(3978), SITE(169746)); double top3_109105 = (0.36 + (0.7 * num(get(self, NM(110), SITE(169747))))); Value L5_109106 = ({ const Value t260577 = element(get(self, NM(1625), SITE(169748)), g_109103); ({ const Value t260578[] = {Value(function(w18571, "", 1, {Value(top3_109105), g_109103, S44_109104, self}, 2))}; invoke(t260577, NM(70), SITE(169749), t260578, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109106, SITE(169750)))) {
continue;
}
Value c2_109107 = element(L5_109106, double(i32(({ Value t260580 = ({ const Value t260579 = self; invoke(t260579, NM(1383), SITE(169751), nullptr, uint32_t(0)); }); (num(t260580) * num(lengthOf(L5_109106, SITE(169752)))); })) | i32(0.0)));
(void)({ const Value t260584 = ({ const Value t260582 = get(self, NM(1512), SITE(169753)); const Value t260583 = g_109103; Value t260581 = element(t260582, t260583); if (!truthy(t260581)) { t260581 = Value(array()); put(t260582, t260583, t260581); } t260581; }); ({ const Value t260585[] = {get(c2_109107, NM(80), SITE(169754))}; invoke(t260584, NM(2), SITE(169755), t260585, uint32_t(1)); }); });
(void)({ const bool t260586 = true; set(self, NM(4029), Value(t260586), SITE(169756)); t260586; });
(void)({ const Value t260589 = ({ const Value t260587 = self; ({ const Value t260588[] = {get(c2_109107, NM(80), SITE(169757))}; invoke(t260587, NM(1321), SITE(169758), t260588, uint32_t(1)); }); }); ({ const Value t260590[] = {Value(function(w18572, "", 0, {self}, 2))}; invoke(t260589, NM(1332), SITE(169759), t260590, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 159576
Value w18695(const Call& c) { (void)c;     Value e_109298 = c[0]; 
return Value((({ Value t261641 = ({ const Value t261637 = e_109298; ({ const Value t261638[] = {TX(3652), TX(34), TX(628)}; invoke(t261637, NM(81), SITE(170462), t261638, uint32_t(3)); }); }); (num(t261641) * num(({ const Value t261639 = e_109298; ({ const Value t261640[] = {Value((-3.0)), Value(2.0)}; invoke(t261639, NM(651), SITE(170463), t261640, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159596
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value e_109317 = c[0]; 
return Value((({ double t261766 = ({ Value t261763 = ({ const Value t261760[] = {e_109317, TX(14458), TX(622), TX(14459), TX(2213), TX(14460)}; call(G.at16_5322, undefined, t261760, uint32_t(6)); }); (num(t261763) * num(({ Value t261762 = ({ Value t261761 = get(e_109317, NM(426), SITE(170523)); add(t261761, get(e_109317, NM(607), SITE(170524))); }); add(t261762, Value((0.2 * num(get(e_109317, NM(576), SITE(170525)))))); }))); }); (t261766 * num(({ const Value t261764 = e_109317; ({ const Value t261765[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t261764, NM(678), SITE(170526), t261765, uint32_t(3)); }); }))); }) * 1.1));
}
// function 159621
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value e_109339 = c[0]; 
return Value((({ Value t261949 = ({ Value t261947 = ({ const Value t261941[] = {e_109339, TX(601), TX(546), TX(547), TX(610), TX(52), TX(14439), TX(2103), TX(14444), TX(2246), TX(11587), TX(14457), TX(2108), TX(773), TX(2273), TX(14468)}; call(G.at16_5322, undefined, t261941, uint32_t(16)); }); add(t261947, ({ const Value t261946 = ({ const Value t261942 = e_109339; ({ const Value t261943[] = {TX(14469), Value(1600.0)}; invoke(t261942, NM(2415), SITE(170597), t261943, uint32_t(2)); }); }); truthy(t261946) ? t261946 : ({ const Value t261944 = e_109339; ({ const Value t261945[] = {TX(12680), Value(1200.0)}; invoke(t261944, NM(2415), SITE(170598), t261945, uint32_t(2)); }); }); })); }); (num(t261949) * num(({ const Value t261948[] = {e_109339}; call(G.work_5325, undefined, t261948, uint32_t(1)); }))); }) * 0.7));
}
// function 159704
Value w18808(const Call& c) { (void)c;     Value e_109414 = c[0]; 
return Value(1.0);
}
// function 159856
Value w18907(const Call& c) { (void)c;     Value e_109518 = c[0]; 
return Value(({ double t262992 = ({ double t262989 = (truthy(get(e_109518, NM(1441), SITE(171123))) ? 1.6 : 0.15); (t262989 * num(({ Value t262988 = ({ Value t262987 = get(e_109518, NM(607), SITE(171124)); add(t262987, get(e_109518, NM(426), SITE(171125))); }); add(t262988, Value((0.3 * num(get(e_109518, NM(576), SITE(171126)))))); }))); }); (t262992 * num(({ const Value t262990 = e_109518; ({ const Value t262991[] = {TX(3652), TX(628), TX(492), TX(496)}; invoke(t262990, NM(81), SITE(171127), t262991, uint32_t(4)); }); }))); }));
}
// constructor 159911
Value w18969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109581 = c[0]; Value t263428 = c[1]; if (t263428.undef()) t263428 = Value(object()); const Value t263429 = t263428; needObject(t263429); Value t263430 = get(t263429, NM(1384), SITE(171371)); if (t263430.undef()) t263430 = get(global(NM(14), SITE(171372)), NM(1384), SITE(171373)); Value random_109582 = t263430; Value t263431 = get(t263429, NM(2088), SITE(171374)); if (t263431.undef()) t263431 = null; Value log_109583 = t263431; 
(void)({ const Value t263432 = host5_109581; set(self, NM(171), t263432, SITE(171375)); t263432; });
(void)({ const Value t263433 = random_109582; set(self, NM(1383), t263433, SITE(171376)); t263433; });
(void)({ const Value t263434 = log_109583; set(self, NM(2088), t263434, SITE(171377)); t263434; });
(void)({ const Value t263435 = self; invoke(t263435, NM(530), SITE(171378), nullptr, uint32_t(0)); });
return self;
}
// function 160765
Value w19072(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_109985 = c[0]; 
return ({ const Value t264992 = self; ({ const Value t264993[] = {k2_109985}; invoke(t264992, NM(3101), SITE(172829), t264993, uint32_t(1)); }); });
}
// stop 161808
Value w19179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_110425 = get(self, NM(219), SITE(174313));
(void)({ const Value t266505 = null; set(self, NM(219), t266505, SITE(174314)); t266505; });
if (!truthy(n3_110425)) {
return undefined;
}
(void)({ const bool t266506 = true; set(n3_110425, NM(2359), Value(t266506), SITE(174315)); t266506; });
{ try {
(void)({ Value t266509; t266509 = ({ const Value t266510 = get(n3_110425, NM(1061), SITE(174316)); if (t266510.none()) goto L266508; invoke(t266510, NM(1150), SITE(174317), nullptr, uint32_t(0)); }); L266508: t266509; });
(void)({ Value t266512; t266512 = ({ const Value t266513 = get(n3_110425, NM(1061), SITE(174318)); if (t266513.none()) goto L266511; invoke(t266513, NM(3881), SITE(174319), nullptr, uint32_t(0)); }); L266511: t266512; });
}
 catch (Thrown& t266507) { (void)t266507; 
} }
return undefined;
}
// now 162008
Value w19204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t266759; t266759 = ({ const Value t266760 = get(self, NM(876), SITE(174553)); if (t266760.none()) goto L266758; get(t266760, NM(484), SITE(174554)); }); L266758: t266759; })) ? ({ Obj* t266757 = object(1); { const Name k_ = nameOf(get(get(self, NM(876), SITE(174548)), NM(80), SITE(174549))); t266757->put(k_, get(get(self, NM(876), SITE(174550)), NM(789), SITE(174551))); } Value{t266757}; }) : get(self, NM(296), SITE(174552)));
}
// function 162096
Value w19225(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_110580 = c.fn->held_()[0];   
return ({ const Value t266994 = self; ({ Arr* t266995 = array(2); t266995->push(element(L5_110580, 1.0)); spread(t266995, element(L5_110580, 2.0)); const Value t266995r = invoke(t266994, NM(1173), SITE(174707), t266995->a, uint32_t(t266995->n)); keep(t266995); t266995r; }); });
}
// function 162636
Value w19323(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110868 = c[0]; 
return ({ const Value t267804[] = {q2_110868}; call(G.evened_58, undefined, t267804, uint32_t(1)); });
}
// function 164008
Value w19439(const Call& c) { (void)c;     Value a2_111563 = c[0]; Value b_111564 = c[1]; 
return Value(({ Value t269849 = element(b_111564, 1.0); (num(t269849) - num(element(a2_111563, 1.0))); }));
}
// skin 164198
Value w19466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_111754 = c[0]; Value y12_111755 = c[1]; 
Value K2_111756 = get(self, NM(1195), SITE(177378)); const Value t270206 = K2_111756; needObject(t270206); Value c2_111757 = get(t270206, NM(186), SITE(177379)); Value box11_111758 = get(t270206, NM(476), SITE(177380)); Value right2_111759 = get(t270206, NM(595), SITE(177381)); Value s2_111760 = get(t270206, NM(103), SITE(177382)); Value k_111761 = get(t270206, NM(152), SITE(177383)); Value S44_111762 = get(t270206, NM(1902), SITE(177384)); Value here3_111763 = get(t270206, NM(501), SITE(177385));
if ((!truthy(get(S44_111762, NM(749), SITE(177386))) || less(get(here3_111763, NM(1385), SITE(177387)), Value(0.5), 1))) {
return undefined;
}
Value at19_111764 = listed({({ const Value t270207 = get(self, NM(57), SITE(177388)); !t270207.none() ? t270207 : add(y02_111754, Value(14.0)); }), ({ const Value t270208 = get(self, NM(450), SITE(177389)); !t270208.none() ? t270208 : add(y02_111754, Value(60.0)); })}); double a2_111767 = (num(s2_111760) - (({ Value t270209 = get(box11_111758, NM(4), SITE(177390)); (num(t270209) * num(get(K2_111756, NM(81), SITE(177391)))); }) / num(k_111761))); double b_111768 = (a2_111767 + (num(get(box11_111758, NM(4), SITE(177392))) / num(k_111761))); double n0_111769 = std::floor((a2_111767 / 50.0)); double n12_111770 = std::floor((b_111768 / 50.0)); bool old3_111771 = equal(get(S44_111762, NM(749), SITE(177393)), TX(913)); double thin4_111772 = (1.0 - (num(({ const Value t270210[] = {get(K2_111756, NM(296), SITE(177394)), Value(25.0), Value(70.0)}; call(G.ease_267, undefined, t270210, uint32_t(3)); })) * (old3_111771 ? 0.3 : 0.6))); Value by3_111773 = construct(global(NM(679), SITE(177395)), nullptr, uint32_t(0));
if (old3_111771) {
{
(void)({ const Value t270215 = ({ const Value t270211[] = {({ const Value t270212[] = {get(self, NM(1420), SITE(177396)), ({ const Value t270213 = self; ({ const Value t270214[] = {get(S44_111762, NM(891), SITE(177397))}; invoke(t270213, NM(3168), SITE(177398), t270214, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc3_2555, undefined, t270212, uint32_t(3)); })}; call(G.css2_2554, undefined, t270211, uint32_t(1)); }); set(c2_111757, NM(27), t270215, SITE(177399)); t270215; });
(void)({ const Value t270216 = c2_111757; ({ const Value t270217[] = {get(box11_111758, NM(7), SITE(177400)), f19468(Value(3.25), at19_111764, y02_111754, y12_111755), get(box11_111758, NM(4), SITE(177401)), Value((num(y12_111755) - num(f19468(Value(3.25), at19_111764, y02_111754, y12_111755))))}; invoke(t270216, NM(46), SITE(177402), t270217, uint32_t(4)); }); });
}
}
{ double n3_111776 = n0_111769;
for (; (n3_111776 <= n12_111770); (n3_111776 = (n3_111776 + 1.0))) {
for (Walk t270219(({ const Value t270220 = self; ({ const Value t270221[] = {Value(n3_111776), S44_111762}; invoke(t270220, NM(539), SITE(177403), t270221, uint32_t(2)); }); })); t270219.next();) { Value q2_111777 = t270219.now();
{
if (truthy(({ const Value t270228 = ({ const Value t270225 = ({ const Value t270224 = ({ const Value t270223 = ({ const Value t270222 = get(q2_111777, NM(186), SITE(177404)); !truthy(t270222) ? t270222 : Value(less(element(element(get(q2_111777, NM(124), SITE(177405)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t270223) ? t270223 : Value(!old3_111771); }); !truthy(t270224) ? t270224 : Value(!truthy(get(S44_111762, NM(565), SITE(177406)))); }); truthy(t270225) ? t270225 : get(q2_111777, NM(1849), SITE(177407)); }); truthy(t270228) ? t270228 : ({ const Value t270227 = ({ const Value t270226 = get(q2_111777, NM(117), SITE(177408)); !truthy(t270226) ? t270226 : Value(old3_111771); }); !truthy(t270227) ? t270227 : Value(((num(get(q2_111777, NM(4), SITE(177409))) * num(k_111761)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t270231 = ({ const Value t270230 = ({ const bool t270229 = old3_111771; !t270229 ? Value(t270229) : get(q2_111777, NM(124), SITE(177410)); }); !truthy(t270230) ? t270230 : get(q2_111777, NM(116), SITE(177411)); }); !truthy(t270231) ? t270231 : Value(!truthy(get(q2_111777, NM(211), SITE(177412)))); }))) {
{
(void)({ const double t270232 = 1.0; set(q2_111777, NM(211), Value(t270232), SITE(177413)); t270232; });
(void)({ const Value t270235 = ({ const Value t270233 = get(q2_111777, NM(116), SITE(177414)); ({ const Value t270234[] = {Value(function(w19469, "", 1, {}, 2))}; invoke(t270233, NM(16), SITE(177415), t270234, uint32_t(1)); }); }); set(q2_111777, NM(116), t270235, SITE(177416)); t270235; });
}
}
Value id_111778 = ({ const Value t270237 = q2_111777; Value t270236 = get(t270237, NM(80), SITE(177417)); if (!truthy(t270236)) { t270236 = ({ Value t270246 = ({ Value t270244 = ({ const Value t270243 = ({ const Value t270241 = ({ const Value t270240 = get(q2_111777, NM(186), SITE(177419)); truthy(t270240) ? t270240 : ({ const Value t270238 = get(q2_111777, NM(116), SITE(177420)); ({ const Value t270239[] = {Value(function(w19470, "", 1, {}, 2))}; invoke(t270238, NM(16), SITE(177421), t270239, uint32_t(1)); }); }); }); ({ const Value t270242[] = {get(global(NM(14), SITE(177422)), NM(15), SITE(177423))}; invoke(t270241, NM(16), SITE(177424), t270242, uint32_t(1)); }); }); invoke(t270243, NM(17), SITE(177425), nullptr, uint32_t(0)); }); add(t270244, Value(!!truthy(get(q2_111777, NM(186), SITE(177426))))); }); add(t270246, ({ const Value t270245 = get(q2_111777, NM(493), SITE(177427)); truthy(t270245) ? t270245 : TX(2); })); }); set(t270237, NM(80), t270236, SITE(177418)); } t270236; });
Value l_111779 = ({ const Value t270247 = by3_111773; ({ const Value t270248[] = {id_111778}; invoke(t270247, NM(75), SITE(177428), t270248, uint32_t(1)); }); });
if (!truthy(l_111779)) {
(void)({ const Value t270249 = by3_111773; ({ const Value t270250[] = {id_111778, (l_111779 = made(SHAPE(2690), {get(q2_111777, NM(116), SITE(177429)), get(q2_111777, NM(186), SITE(177430)), Value(array()), ({ const Value t270251 = get(q2_111777, NM(493), SITE(177431)); truthy(t270251) ? t270251 : Value(0.0); })}))}; invoke(t270249, NM(76), SITE(177432), t270250, uint32_t(2)); }); });
}
(void)({ const Value t270252 = get(l_111779, NM(117), SITE(177433)); ({ const Value t270253[] = {q2_111777}; invoke(t270252, NM(2), SITE(177434), t270253, uint32_t(1)); }); });
}
}
} }
for (Walk t270254((old3_111771 ? ({ const Value t270258 = ({ Arr* t270256 = array(1); spread(t270256, ({ const Value t270257 = by3_111773; invoke(t270257, NM(1411), SITE(177438), nullptr, uint32_t(0)); })); Value{t270256}; }); ({ const Value t270259[] = {Value(function(w19471, "", 2, {}, 2))}; invoke(t270258, NM(78), SITE(177439), t270259, uint32_t(1)); }); }) : ({ const Value t270260 = by3_111773; invoke(t270260, NM(1411), SITE(177440), nullptr, uint32_t(0)); }))); t270254.next();) { const Value t270255 = t270254.now(); needObject(t270255); Value f3_111784 = get(t270255, NM(116), SITE(177435)); Value l_111785 = get(t270255, NM(117), SITE(177436)); Value own9_111786 = get(t270255, NM(186), SITE(177437));
{
(void)({ const Value t270271 = (truthy(own9_111786) ? ({ const Value t270261[] = {({ const Value t270262[] = {get(self, NM(1420), SITE(177441)), ({ const Value t270263[] = {({ const Value t270264 = get(K2_111756, NM(207), SITE(177442)); ({ const Value t270265[] = {own9_111786}; invoke(t270264, NM(193), SITE(177443), t270265, uint32_t(1)); }); }), own9_111786, Value((0.2 * num(get(K2_111756, NM(66), SITE(177444)))))}; call(G.mixc3_2555, undefined, t270263, uint32_t(3)); }), Value(((old3_111771 ? 0.94 : 0.8) * thin4_111772))}; call(G.mixc3_2555, undefined, t270262, uint32_t(3)); })}; call(G.css2_2554, undefined, t270261, uint32_t(1)); }) : ({ const Value t270266[] = {({ const Value t270267[] = {get(self, NM(1420), SITE(177445)), ({ const Value t270268 = get(self, NM(1420), SITE(177446)); ({ const Value t270269[] = {Value(function(w19472, "", 2, {f3_111784}, 2))}; invoke(t270268, NM(16), SITE(177447), t270269, uint32_t(1)); }); }), Value((thin4_111772 * (truthy(({ const Value t270270 = get(element(l_111785, 0.0), NM(124), SITE(177448)); !truthy(t270270) ? t270270 : Value(!old3_111771); })) ? 0.7 : 1.0)))}; call(G.mixc3_2555, undefined, t270267, uint32_t(3)); })}; call(G.css2_2554, undefined, t270266, uint32_t(1)); })); set(c2_111757, NM(27), t270271, SITE(177449)); t270271; });
(void)({ const Value t270272 = c2_111757; invoke(t270272, NM(119), SITE(177450), nullptr, uint32_t(0)); });
for (Walk t270273(l_111785); t270273.next();) { Value q2_111789 = t270273.now();
{
if (truthy(get(q2_111789, NM(124), SITE(177451)))) {
{
if ((less(f19467(element(element(get(q2_111789, NM(124), SITE(177452)), 0.0), 0.0), box11_111758, K2_111756, s2_111760, k_111761), right2_111759, 1) || ({ Value t270274 = f19467(element(element(get(q2_111789, NM(124), SITE(177453)), 2.0), 0.0), box11_111758, K2_111756, s2_111760, k_111761); less(t270274, get(box11_111758, NM(7), SITE(177454)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_111789, NM(124), SITE(177455)), SITE(177456)), Value(4.0))) {
{
const Value t270275 = listOf(get(q2_111789, NM(124), SITE(177457))); Value e_111790 = element(t270275, 0.0); Value g_111791 = element(t270275, 1.0); Value h4_111792 = element(t270275, 2.0); Value u_111793 = element(t270275, 3.0);
(void)({ const Value t270276[] = {c2_111757, f19467(element(e_111790, 0.0), box11_111758, K2_111756, s2_111760, k_111761), f19468(element(e_111790, 1.0), at19_111764, y02_111754, y12_111755), f19467(element(g_111791, 0.0), box11_111758, K2_111756, s2_111760, k_111761), f19468(element(g_111791, 1.0), at19_111764, y02_111754, y12_111755), f19467(element(h4_111792, 0.0), box11_111758, K2_111756, s2_111760, k_111761), f19468(element(h4_111792, 1.0), at19_111764, y02_111754, y12_111755), f19467(element(u_111793, 0.0), box11_111758, K2_111756, s2_111760, k_111761), f19468(element(u_111793, 1.0), at19_111764, y02_111754, y12_111755)}; call(G.four3_5422, undefined, t270276, uint32_t(9)); });
continue;
}
}
(void)({ const Value t270277 = get(q2_111789, NM(124), SITE(177458)); ({ const Value t270278[] = {Value(function(w19473, "", 2, {c2_111757, box11_111758, K2_111756, s2_111760, k_111761, at19_111764, y02_111754, y12_111755}, 2))}; invoke(t270277, NM(21), SITE(177459), t270278, uint32_t(1)); }); });
(void)({ const Value t270279 = c2_111757; invoke(t270279, NM(277), SITE(177460), nullptr, uint32_t(0)); });
}
} else {
{ double i_111796 = 1.0;
for (; ({ double t270281 = i_111796; less(Value(t270281), lengthOf(get(q2_111789, NM(117), SITE(177461)), SITE(177462)), 0); }); (i_111796 = (i_111796 + 1.0))) {
{
Value u_111797 = ({ Value t270282 = get(q2_111789, NM(117), SITE(177463)); element(t270282, (i_111796 - 1.0)); }); Value v_111798 = ({ Value t270283 = get(q2_111789, NM(117), SITE(177464)); element(t270283, i_111796); }); Value x02_111799 = f19467(element(u_111797, 0.0), box11_111758, K2_111756, s2_111760, k_111761); Value x12_111800 = f19467(element(v_111798, 0.0), box11_111758, K2_111756, s2_111760, k_111761);
if ((less(Value(Jmin(num(x02_111799), num(x12_111800))), right2_111759, 1) || less(Value(Jmax(num(x02_111799), num(x12_111800))), get(box11_111758, NM(7), SITE(177465)), 0))) {
continue;
}
bool up6_111801 = ({ double t270286 = std::fabs(({ Value t270284 = element(v_111798, 1.0); (num(t270284) - num(element(u_111797, 1.0))); })); (t270286 > std::fabs(({ Value t270285 = element(v_111798, 0.0); (num(t270285) - num(element(u_111797, 0.0))); }))); }); double w_111802 = (up6_111801 ? (Jmax(1.0, (num(get(q2_111789, NM(4), SITE(177466))) * num(k_111761))) / 2.0) : (Jmax(1.0, ((num(get(q2_111789, NM(4), SITE(177467))) * num(k_111761)) * 0.5)) / 2.0)); Value y2_111803 = (less(element(u_111797, 1.0), Value((-6.9)), 2) ? y02_111754 : f19468(element(u_111797, 1.0), at19_111764, y02_111754, y12_111755)); Value y3_111804 = ((less(element(v_111798, 1.0), Value(3.2), 3) && !old3_111771) ? y12_111755 : f19468(element(v_111798, 1.0), at19_111764, y02_111754, y12_111755));
if (up6_111801) {
(void)({ const Value t270287[] = {c2_111757, Value((num(x02_111799) - w_111802)), y2_111803, add(x02_111799, Value(w_111802)), y2_111803, add(x12_111800, Value(w_111802)), y3_111804, Value((num(x12_111800) - w_111802)), y3_111804}; call(G.four3_5422, undefined, t270287, uint32_t(9)); });
} else {
(void)({ const Value t270288[] = {c2_111757, x02_111799, Value((num(y2_111803) - w_111802)), x12_111800, Value((num(y3_111804) - w_111802)), x12_111800, add(y3_111804, Value(w_111802)), x02_111799, add(y2_111803, Value(w_111802))}; call(G.four3_5422, undefined, t270288, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t270289 = c2_111757; invoke(t270289, NM(204), SITE(177468), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S44_111762, NM(565), SITE(177469)))) {
{
Value y_111805 = f19468(Value(3.25), at19_111764, y02_111754, y12_111755); double t_111806 = Jmax(2.0, (0.09 * num(k_111761))); Value q2_111807 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t270293 = ({ const Value t270290[] = {({ const Value t270291 = get(K2_111756, NM(207), SITE(177470)); ({ const Value t270292[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t270291, NM(193), SITE(177471), t270292, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270290, uint32_t(1)); }); set(c2_111757, NM(27), t270293, SITE(177472)); t270293; });
(void)({ const Value t270294 = c2_111757; ({ const Value t270295[] = {get(box11_111758, NM(7), SITE(177473)), y_111805, get(box11_111758, NM(4), SITE(177474)), Value((num(y12_111755) - num(y_111805)))}; invoke(t270294, NM(46), SITE(177475), t270295, uint32_t(4)); }); });
(void)({ const Value t270300 = ({ const Value t270296[] = {({ const Value t270297[] = {({ const Value t270298 = get(K2_111756, NM(207), SITE(177476)); ({ const Value t270299[] = {q2_111807}; invoke(t270298, NM(193), SITE(177477), t270299, uint32_t(1)); }); }), q2_111807, Value((0.2 * num(get(K2_111756, NM(66), SITE(177478)))))}; call(G.mixc3_2555, undefined, t270297, uint32_t(3)); })}; call(G.css2_2554, undefined, t270296, uint32_t(1)); }); set(c2_111757, NM(27), t270300, SITE(177479)); t270300; });
(void)({ const Value t270301 = c2_111757; ({ const Value t270302[] = {get(box11_111758, NM(7), SITE(177480)), y_111805, get(box11_111758, NM(4), SITE(177481)), Value(t_111806)}; invoke(t270301, NM(46), SITE(177482), t270302, uint32_t(4)); }); });
(void)({ const Value t270307 = ({ const Value t270303[] = {({ const Value t270304 = get(K2_111756, NM(207), SITE(177483)); ({ const Value t270305[] = {({ const Value t270306[] = {q2_111807, Value(0.55)}; call(G.dim14_5420, undefined, t270306, uint32_t(2)); })}; invoke(t270304, NM(193), SITE(177484), t270305, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270303, uint32_t(1)); }); set(c2_111757, NM(27), t270307, SITE(177485)); t270307; });
(void)({ const Value t270308 = c2_111757; ({ const Value t270309[] = {get(box11_111758, NM(7), SITE(177486)), add(y_111805, Value(t_111806)), get(box11_111758, NM(4), SITE(177487)), Value((t_111806 * 0.7))}; invoke(t270308, NM(46), SITE(177488), t270309, uint32_t(4)); }); });
}
}
return undefined;
}
// function 166882
Value w19700(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_112770 = c[0]; 
(void)({ const Value t273421 = global(NM(2497), SITE(180591)); ({ const Value t273422[] = {TX(14081), get(e_112770, NM(2816), SITE(180592))}; invoke(t273421, NM(32), SITE(180593), t273422, uint32_t(2)); }); });
(void)({ const Value t273423 = null; set(self, NM(2953), t273423, SITE(180594)); t273423; });
(void)({ const Value t273424 = TX(14084); set(self, NM(2591), t273424, SITE(180595)); t273424; });
return undefined;
}
// function 167896
Value w19803(const Call& c) { (void)c;   const double y_113066 = num(c.fn->held_()[0]); const Value L0_113099 = c.fn->held_()[1]; const double e_113071 = num(c.fn->held_()[2]); const Value x_113044 = c.fn->held_()[3]; const Value at19_113275 = c.fn->held_()[4]; const Value soft9_113069 = c.fn->held_()[5]; const Value range3_113105 = c.fn->held_()[6]; Box* pour_113086 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113087 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113089 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L5_113307 = c[0]; Value k_113308 = c[1]; 
return f19795((y_113066 + (num(k_113308) * 18.0)), L5_113307, undefined, L0_113099, e_113071, x_113044, at19_113275, soft9_113069, range3_113105, pour_113086, fuel2_113087, level2_113089);
}
// lies3 167909
Value f19804(Value L5_113309) { 
return ({ const Value t275386 = L5_113309; ({ const Value t275387[] = {Value(function(w19805, "", 1, {}, 2))}; invoke(t275386, NM(16), SITE(182946), t275387, uint32_t(1)); }); });
}
// set 168018
static Sleeper g19812(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on14_113330 = c[0]; 
if (!truthy(on14_113330)) {
{
(void)({ const bool t275413 = false; set(self, NM(220), Value(t275413), SITE(182973)); t275413; });
(void)({ const Value t275414 = TX(2); set(self, NM(777), t275414, SITE(182974)); t275414; });
(void)({ Value t275416; t275416 = ({ const Value t275417 = global(NM(421), SITE(182975)); const Value t275418 = get(t275417, NM(4247), SITE(182976)); if (t275418.none()) goto L275415; ({ const Value t275419[] = {Value(false)}; call(t275418, t275417, t275419, uint32_t(1)); }); }); L275415: t275416; });
(void)({ const Value t275420[] = {TX(14760), get(self, NM(2182), SITE(182978))}; call(global(NM(4248), SITE(182977)), undefined, t275420, uint32_t(2)); });
(void)({ const Value t275421[] = {TX(14761), get(self, NM(2592), SITE(182980))}; call(global(NM(4248), SITE(182979)), undefined, t275421, uint32_t(2)); });
co_return ({ const Value t275422 = self; invoke(t275422, NM(2648), SITE(182981), nullptr, uint32_t(0)); });
}
}
Value D11_113331 = get(global(NM(421), SITE(182982)), NM(4249), SITE(182983));
if (!truthy(D11_113331)) {
co_return ({ const Value t275423 = TX(305); set(self, NM(777), t275423, SITE(182984)); t275423; });
}
if (truthy(get(D11_113331, NM(4250), SITE(182985)))) {
{
{ bool t275426 = false; Value t275425; try {
if (!equal((co_await Wait{({ const Value t275427 = D11_113331; invoke(t275427, NM(4250), SITE(182986), nullptr, uint32_t(0)); })}), TX(14762))) {
co_return ({ const Value t275428 = TX(3057); set(self, NM(777), t275428, SITE(182987)); t275428; });
}
}
 catch (Thrown& t275424) { t275426 = true; t275425 = t275424.v; } if (t275426) { 
co_return ({ const Value t275429 = TX(499); set(self, NM(777), t275429, SITE(182988)); t275429; });
} }
}
}
if (!truthy(get(self, NM(220), SITE(182989)))) {
{
(void)({ const bool t275430 = true; set(self, NM(220), Value(t275430), SITE(182990)); t275430; });
(void)({ const Value t275431 = self; invoke(t275431, NM(2648), SITE(182991), nullptr, uint32_t(0)); });
(void)({ Value t275433; t275433 = ({ const Value t275434 = global(NM(421), SITE(182992)); const Value t275435 = get(t275434, NM(4247), SITE(182993)); if (t275435.none()) goto L275432; ({ const Value t275436[] = {Value(true)}; call(t275435, t275434, t275436, uint32_t(1)); }); }); L275432: t275433; });
(void)({ const Value t275437[] = {TX(14760), get(self, NM(2182), SITE(182995))}; call(global(NM(2560), SITE(182994)), undefined, t275437, uint32_t(2)); });
(void)({ const Value t275438[] = {TX(14761), get(self, NM(2592), SITE(182997))}; call(global(NM(2560), SITE(182996)), undefined, t275438, uint32_t(2)); });
(void)({ const Value t275439 = TX(2612); set(self, NM(777), t275439, SITE(182998)); t275439; });
(void)(co_await Wait{({ const Value t275440[] = {Value(function(w19813, "", 1, {}, 2))}; construct(global(NM(3238), SITE(182999)), t275440, uint32_t(1)); })});
if ((equal(get(self, NM(58), SITE(183000)), null) && !truthy(get(self, NM(174), SITE(183001))))) {
(void)({ const Value t275441 = TX(305); set(self, NM(777), t275441, SITE(183002)); t275441; });
}
}
}
co_return get(self, NM(777), SITE(183003));
}
Value w19812(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19812(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hints 168562
Value w19875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113568 = ({ const Value t276035 = get(self, NM(171), SITE(183526)); invoke(t276035, NM(969), SITE(183527), nullptr, uint32_t(0)); }); Value s2_113569 = (truthy(p_113568) ? ({ const Value t276036 = listed({get(p_113568, NM(2160), SITE(183528)), get(p_113568, NM(1283), SITE(183529)), get(p_113568, NM(76), SITE(183530))}); invoke(t276036, NM(17), SITE(183531), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_113569, get(self, NM(4254), SITE(183532)))) {
return undefined;
}
(void)({ const Value t276037 = s2_113569; set(self, NM(4254), t276037, SITE(183533)); t276037; });
Value n3_113570 = ({ const Value t276038 = get(self, NM(605), SITE(183534)); ({ const Value t276039[] = {TX(14804)}; invoke(t276038, NM(2574), SITE(183535), t276039, uint32_t(1)); }); }); Value k_113571 = ({ const Value t276040 = get(self, NM(605), SITE(183536)); ({ const Value t276041[] = {TX(14803)}; invoke(t276040, NM(2574), SITE(183537), t276041, uint32_t(1)); }); });
(void)({ Value t276043 = get(n3_113570, NM(105), SITE(183539)); ({ const Value t276042 = (truthy(p_113568) ? get(p_113568, NM(2160), SITE(183538)) : TX(2)); set(t276043, NM(969), t276042, SITE(183540)); t276042; }); });
(void)({ Value t276045 = get(k_113571, NM(105), SITE(183542)); ({ const Value t276044 = (truthy(p_113568) ? get(p_113568, NM(76), SITE(183541)) : TX(2)); set(t276045, NM(969), t276044, SITE(183543)); t276044; }); });
for (Walk t276046(listed({n3_113570, k_113571})); t276046.next();) { Value b_113573 = t276046.now();
(void)({ const Value t276047 = get(b_113573, NM(18), SITE(183544)); ({ const Value t276048[] = {TX(14087), Value(!!truthy(p_113568))}; invoke(t276047, NM(19), SITE(183545), t276048, uint32_t(2)); }); });
}
Value w_113572 = ({ const Value t276049 = p_113568; truthy(t276049) ? t276049 : made(SHAPE(2767), {TX(14831), TX(14832), TX(14833), TX(14834), TX(14835)}); });
(void)({ Value t276053 = ({ const Value t276050 = get(self, NM(605), SITE(183551)); ({ const Value t276051[] = {TX(14842)}; invoke(t276050, NM(2574), SITE(183552), t276051, uint32_t(1)); }); }); ({ const Value t276052 = glue({(truthy(p_113568) ? TX(14836) : TX(14837)), TX(67), get(w_113572, NM(2026), SITE(183546)), TX(14838), get(w_113572, NM(392), SITE(183547)), TX(14839), get(w_113572, NM(145), SITE(183548)), TX(3816), get(w_113572, NM(993), SITE(183549)), TX(14840), get(w_113572, NM(2610), SITE(183550)), TX(14841)}); set(t276053, NM(109), t276052, SITE(183553)); t276052; }); });
return undefined;
}
// function 169037
Value w19923(const Call& c) { (void)c;     Value i_113798 = c[0]; 
return Value(less(i_113798, Value(0.0), 3));
}
// function 169307
Value w19946(const Call& c) { (void)c;      
return undefined;
}
// gridOf 169471
Value w19952(const Call& c) { (void)c;     Value track3_113914 = c[0]; Value n3_113915 = c[1]; Value len3_113916 = c[2]; Value t277047 = c[3]; if (t277047.undef()) t277047 = Value(4.6); Value longest2_113917 = t277047; 
return made(SHAPE(33), {Value(({ double t277049 = ((-0.6) - ({ double t277048 = Jmax(8.0, num(add(longest2_113917, Value(3.0)))); (t277048 * double(i32(num(n3_113915)) >> (u32(1.0) & 31))); })); (t277049 - (num(len3_113916) / 2.0)); })), ({ const Value t277050 = track3_113914; ({ const Value t277051[] = {Value(double(i32(num(n3_113915)) & i32(1.0))), Value(0.0)}; invoke(t277050, NM(8), SITE(184375), t277051, uint32_t(2)); }); })});
}
// rpm 169823
Value w19967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(184846)), NM(0), SITE(184847));
}
// ranks 170329
Value w20007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value O2_114218 = get(self, NM(3729), SITE(185658));
{ double i_114219 = 1.0;
for (; ({ double t278152 = i_114219; less(Value(t278152), lengthOf(O2_114218, SITE(185659)), 0); }); (i_114219 = (i_114219 + 1.0))) {
{
Value o_114220 = element(O2_114218, i_114219); Value k_114221 = ({ const Value t278153 = self; ({ const Value t278154[] = {o_114220}; invoke(t278153, NM(221), SITE(185660), t278154, uint32_t(1)); }); });
double j_114222 = (i_114219 - 1.0);
while (((j_114222 >= 0.0) && less(({ const Value t278155 = self; ({ const Value t278156[] = {element(O2_114218, j_114222)}; invoke(t278155, NM(221), SITE(185661), t278156, uint32_t(1)); }); }), k_114221, 0))) {
{
(void)({ double t278158 = (j_114222 + 1.0); ({ const Value t278157 = element(O2_114218, j_114222); put(O2_114218, Value(t278158), t278157); t278157; }); });
(j_114222 = (j_114222 - 1.0));
}
}
(void)({ const Value t278159 = o_114220; put(O2_114218, Value((j_114222 + 1.0)), t278159); t278159; });
}
} }
return undefined;
}
// then 171090
Value w20057(const Call& c) { (void)c;     Value x_114306 = c[0]; Value k_114307 = c[1]; 
return (equal(k_114307, TX(1679)) ? listed({listed({TX(248), TX(13611)}), listed({TX(3233), TX(15017), TX(15018)}), listed({TX(2649), TX(15019), TX(4258)}), listed({TX(2), TX(15020)})}) : listed({listed({TX(248), TX(13611)}), listed({TX(2), TX(15021)}), listed({TX(3233), TX(15022), TX(15023)}), listed({TX(2649), TX(15024), TX(15008)})}));
}
// then 171286
Value w20117(const Call& c) { (void)c;     Value x_114359 = c[0]; Value k_114360 = c[1]; 
return (equal(k_114360, TX(3230)) ? listed({listed({TX(2), TX(15256)}), listed({TX(248), TX(15241)}), listed({TX(3233), TX(15257), TX(15127)}), listed({TX(3233), TX(15258), TX(15127)}), listed({TX(2), TX(15259)})}) : ({ Arr* t278327 = array(5); spread(t278327, (equal(k_114360, TX(3334)) ? listed({listed({TX(3233), TX(15260), TX(15261)})}) : listed({listed({TX(2), TX(15262)})}))); t278327->push(listed({TX(248), TX(15263)})); t278327->push(listed({TX(2), TX(15264)})); t278327->push(listed({TX(2), TX(15265), TX(15266)})); spread(t278327, (truthy(get(get(x_114359, NM(116), SITE(185927)), NM(100), SITE(185928))) ? listed({listed({TX(248), TX(15267)}), listed({TX(2), TX(15268)}), listed({TX(2), TX(15269)}), listed({TX(248), TX(15270)}), listed({TX(3233), TX(15271), TX(15272)}), listed({TX(2), TX(15273)})}) : listed({listed({TX(248), TX(15267)}), listed({TX(2), TX(15274)}), listed({TX(248), TX(15275)}), listed({TX(2), TX(15276)}), listed({TX(248), TX(15277)}), listed({TX(3233), TX(15278), TX(138)}), listed({TX(2), TX(15279)})}))); Value{t278327}; }));
}
// lines 171300
Value w20122(const Call& c) { Globals& G = *now_; (void)c;     Value x_114368 = c[0]; 
return ({ Arr* t278328 = array(13); t278328->push(listed({TX(2), TX(15287)})); t278328->push(listed({TX(14921), TX(15288), TX(14041)})); t278328->push(listed({TX(248), TX(15289)})); t278328->push(listed({TX(2650), TX(15290), TX(15291)})); spread(t278328, (truthy(({ const Value t278329[] = {x_114368}; call(G.told2_5662, undefined, t278329, uint32_t(1)); })) ? listed({listed({TX(2650), TX(15292), TX(117)})}) : (equal(get(get(x_114368, NM(116), SITE(185935)), NM(2194), SITE(185936)), TX(3231)) ? listed({listed({TX(2650), TX(15293), TX(117)})}) : (truthy(get(get(x_114368, NM(116), SITE(185933)), NM(2194), SITE(185934))) ? listed({listed({TX(2650), TX(15294), TX(117)})}) : Value(array()))))); t278328->push(listed({TX(14921), TX(15295), TX(4835)})); spread(t278328, (truthy(get(get(x_114368, NM(116), SITE(185937)), NM(4299), SITE(185938))) ? listed({listed({TX(2), TX(15296)}), listed({TX(2650), TX(15297), TX(15298)}), listed({TX(2), TX(15299)}), listed({TX(2650), TX(15300), TX(15301)})}) : listed({listed({TX(248), TX(15302)}), listed({TX(2), TX(15303)}), listed({TX(2650), TX(15304), TX(15301)}), listed({TX(2650), TX(15305), TX(15301)}), listed({TX(2650), TX(15306), TX(6775)}), listed({TX(2650), TX(15307), TX(6775)})}))); t278328->push(listed({TX(248), TX(15308)})); t278328->push(listed({TX(2650), TX(15309), TX(117)})); t278328->push(listed({TX(2650), TX(15310), TX(117)})); t278328->push(listed({TX(248), TX(15311)})); t278328->push(listed({TX(2), TX(15312)})); t278328->push(listed({TX(2650), TX(15313), TX(117)})); Value{t278328}; });
}
// only 171364
Value w20142(const Call& c) { Globals& G = *now_; (void)c;     Value x_114384 = c[0]; 
return ({ const Value t278340 = ({ const Value t278339[] = {x_114384}; call(G.know_5665, undefined, t278339, uint32_t(1)); }); !truthy(t278340) ? t278340 : Value(equal(get(get(x_114384, NM(550), SITE(185953)), NM(4300), SITE(185954)), TX(2649))); });
}
// none 171427
Value w20165(const Call& c) { (void)c;      
return TX(15421);
}
// tease 171615
Value w20215(const Call& c) { (void)c;      
return TX(15632);
}
// act 171733
Value w20243(const Call& c) { (void)c;     Value x_114489 = c[0]; Value k_114490 = c[1]; 
(void)({ Value t278434 = get(x_114489, NM(116), SITE(186106)); ({ const double t278433 = (equal(k_114490, TX(14931)) ? 1.0 : 0.0); set(t278434, NM(845), Value(t278433), SITE(186107)); t278433; }); });
return undefined;
}
// function 172677
Value w20382(const Call& c) { Globals& G = *now_; (void)c;   const Value part3_114671 = c.fn->held_()[0];  Value m3_114672 = c[0]; Value x_114673 = c[1]; 
return (equal(get(({ Value t278648 = G.FAULTS_5738; element(t278648, get(x_114673, NM(116), SITE(186325))); }), NM(1945), SITE(186326)), part3_114671) ? Value((num(m3_114672) * ({ Value t278647 = get(({ Value t278645 = G.FAULTS_5738; element(t278645, get(x_114673, NM(116), SITE(186322))); }), NM(504), SITE(186323)); Jpow(num(t278647), num(({ const Value t278646 = get(x_114673, NM(127), SITE(186324)); !t278646.none() ? t278646 : Value(1.0); }))); }))) : m3_114672);
}
// baseOf2 172678
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value i_114674 = c[0]; 
Value c2_114675 = element(G.CARS6_5716, i_114674);
return made(SHAPE(2809), {get(c2_114675, NM(2133), SITE(186327)), get(c2_114675, NM(476), SITE(186328)), get(c2_114675, NM(2263), SITE(186329)), get(c2_114675, NM(2135), SITE(186330)), get(c2_114675, NM(2245), SITE(186331))});
}
// forNew 172704
Value w20391(const Call& c) { Globals& G = *now_; (void)c;     Value i_114698 = c[0]; 
return ({ const Value t278685 = ({ const Value t278684 = element(G.CARS6_5716, i_114698); !truthy(t278684) ? t278684 : Value(!truthy(({ const Value t278682 = listed({TX(3354), TX(1613)}); ({ const Value t278683[] = {get(element(G.CARS6_5716, i_114698), NM(83), SITE(186351))}; invoke(t278682, NM(443), SITE(186352), t278683, uint32_t(1)); }); }))); }); !truthy(t278685) ? t278685 : Value(less(get(element(G.CARS6_5716, i_114698), NM(2162), SITE(186353)), Value(3.0), 2)); });
}
// few 173244
Value w20492(const Call& c) { (void)c;     Value s2_114874 = c[0]; Value t279033 = c[1]; if (t279033.undef()) t279033 = Value(4.0); Value n3_114875 = t279033; 
return made(SHAPE(2818), {TX(3499), n3_114875, glue({TX(15939), n3_114875, TX(15940)})});
}
// ok 173329
Value w20559(const Call& c) { (void)c;     Value s2_114927 = c[0]; 
return ({ const bool t279121 = (!truthy(get(get(s2_114927, NM(2142), SITE(186681)), NM(2311), SITE(186682))) && !truthy(get(get(s2_114927, NM(2142), SITE(186683)), NM(1184), SITE(186684)))); !t279121 ? Value(t279121) : lengthOf(get(s2_114927, NM(1508), SITE(186685)), SITE(186686)); });
}
// need2 173443
Value w20585(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_114950 = c[0]; Value why_114951 = c[1]; 
return ({ const Value t279161 = ok2_114950; truthy(t279161) ? t279161 : ({ const Value t279160[] = {why_114951}; call(G.stop_5891, undefined, t279160, uint32_t(1)); }); });
}
// function 173504
Value w20603(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114986 = c.fn->held_()[0];  Value f3_114993 = c[0]; 
return Value((({ Value t279292 = get(element(G.FAULTS_5738, f3_114993), NM(781), SITE(186816)); (num(t279292) * num(({ const Value t279291 = element(b_114986, get(element(G.FAULTS_5738, f3_114993), NM(1945), SITE(186817))); truthy(t279291) ? t279291 : Value(0.0); }))); }) * 0.5));
}
// base9 175408
Value w20764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115399 = c[0]; 
return ({ Arr* t280667 = array(3); t280667->push(listed({TX(3963), ({ const Value t280668[] = {get(s2_115399, NM(2105), SITE(187926))}; call(G.money_5705, undefined, t280668, uint32_t(1)); })})); t280667->push(listed({TX(3123), Value(toStr(get(s2_115399, NM(2172), SITE(187927))))})); spread(t280667, (truthy(get(s2_115399, NM(2174), SITE(187930))) ? listed({listed({TX(16273), ({ const Value t280669[] = {get(get(s2_115399, NM(2174), SITE(187928)), NM(12), SITE(187929))}; call(G.money_5705, undefined, t280669, uint32_t(1)); })})}) : Value(array()))); Value{t280667}; });
}
// function 175428
Value w20777(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115410 = c.fn->held_()[0]; const Value refs_115414 = c.fn->held_()[1];  Value x_115428 = c[0]; 
return ({ const Value t280819[] = {get(get(x_115428, NM(806), SITE(188094)), NM(91), SITE(188095)), listed({TX(3931), get(x_115428, NM(152), SITE(188096))}), made(SHAPE(2842), {({ const Value t280821 = glue({get(get(x_115428, NM(806), SITE(188097)), NM(39), SITE(188098)), TX(67), ({ const Value t280820[] = {get(x_115428, NM(806), SITE(188099)), s2_115410}; call(G.paid_5967, undefined, t280820, uint32_t(2)); })}); invoke(t280821, NM(328), SITE(188100), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t280822 = global(NM(14), SITE(188101)); ({ Arr* t280823 = array(1); spread(t280823, ({ Arr* t280824 = array(2); spread(t280824, ({ const Value t280829 = ({ const Value t280827 = ({ const Value t280825 = refs_115414; ({ const Value t280826[] = {Value(function(w20778, "", 1, {s2_115410, x_115428}, 2))}; invoke(t280825, NM(16), SITE(188102), t280826, uint32_t(1)); }); }); ({ const Value t280828[] = {Value(function(w20779, "", 1, {}, 2))}; invoke(t280827, NM(70), SITE(188103), t280828, uint32_t(1)); }); }); ({ const Value t280830[] = {Value(function(w20780, "", 1, {}, 2))}; invoke(t280829, NM(16), SITE(188104), t280830, uint32_t(1)); }); })); t280824->push(Value((truthy(get(get(x_115428, NM(806), SITE(188105)), NM(1119), SITE(188106))) ? 0.0 : 1000000000.0))); Value{t280824}; })); const Value t280823r = invoke(t280822, NM(134), SITE(188107), t280823->a, uint32_t(t280823->n)); keep(t280823); t280823r; }); })), 1000000000.0))})}; call(G.go_5963, undefined, t280819, uint32_t(3)); });
}
// function 175431
Value w20782(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115433 = c[0]; 
return ({ const Value t280836[] = {glue({TX(16302), ({ const Value t280837[] = {get(c2_115433, NM(495), SITE(188116))}; call(G.the_5726, undefined, t280837, uint32_t(1)); })}), listed({TX(3138), get(c2_115433, NM(80), SITE(188117))}), made(SHAPE(2843), {glue({get(get(c2_115433, NM(2132), SITE(188118)), NM(12), SITE(188119)), TX(3221), (less(get(get(c2_115433, NM(2132), SITE(188120)), NM(12), SITE(188121)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3136)}), Value(1.0)})}; call(G.ch_5962, undefined, t280836, uint32_t(3)); });
}
// function 175548
Value w20854(const Call& c) { (void)c;   const Value c2_115544 = c.fn->held_()[0]; const Value gone2_115548 = c.fn->held_()[1];  Value f3_115585 = c[0]; 
return ({ const Value t281711 = listed({TX(3153), TX(3159)}); ({ const Value t281712[] = {Value(function(w20855, "", 1, {c2_115544, f3_115585, gone2_115548}, 2))}; invoke(t281711, NM(16), SITE(188977), t281712, uint32_t(1)); }); });
}
// fuel 175943
Value w20971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115828 = c[0]; 
return Value(({ Value t282527 = get(({ const Value t282522[] = {get(({ Value t282523 = get(get(self, NM(3849), SITE(189916)), NM(1508), SITE(189917)); element(t282523, get(get(r4_115828, NM(1137), SITE(189918)), NM(495), SITE(189919))); }), NM(1266), SITE(189920))}; call(G.tankOf_27, undefined, t282522, uint32_t(1)); }), NM(130), SITE(189921)); Jmin(num(t282527), num(({ const Value t282526 = get(get(r4_115828, NM(1137), SITE(189922)), NM(710), SITE(189923)); !t282526.none() ? t282526 : Value((num(get(({ const Value t282524[] = {get(({ Value t282525 = get(get(self, NM(3849), SITE(189924)), NM(1508), SITE(189925)); element(t282525, get(get(r4_115828, NM(1137), SITE(189926)), NM(495), SITE(189927))); }), NM(1266), SITE(189928))}; call(G.tankOf_27, undefined, t282524, uint32_t(1)); }), NM(130), SITE(189929))) * 0.35)); }))); }));
}
// factors 175957
Value w20974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_115835 = get(get(get(self, NM(3849), SITE(189952)), NM(846), SITE(189953)), NM(680), SITE(189954)); Value d_115836 = (truthy(({ const Value t282538 = ({ const Value t282537 = r4_115835; !truthy(t282537) ? t282537 : Value(!truthy(get(r4_115835, NM(695), SITE(189957)))); }); !truthy(t282538) ? t282538 : get(get(r4_115835, NM(617), SITE(189958)), NM(2195), SITE(189959)); })) ? ({ const Value t282535 = self; ({ const Value t282536[] = {get(r4_115835, NM(617), SITE(189955))}; invoke(t282535, NM(1069), SITE(189956), t282536, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r4_115835) ? listed({listed({Value(52.0), get(get(r4_115835, NM(1137), SITE(189960)), NM(449), SITE(189961))}), listed({Value(53.0), get(get(r4_115835, NM(1137), SITE(189962)), NM(723), SITE(189963))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_115836))))}), listed({Value(76.0), ({ const Value t282539 = get(get(r4_115835, NM(1137), SITE(189964)), NM(1012), SITE(189965)); truthy(t282539) ? t282539 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// title 176002
Value w20983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_115872 = get(get(get(self, NM(3849), SITE(190042)), NM(846), SITE(190043)), NM(680), SITE(190044));
return (truthy(get(r4_115872, NM(474), SITE(190067))) ? get(r4_115872, NM(91), SITE(190045)) : (truthy(get(r4_115872, NM(695), SITE(190066))) ? (truthy(({ Value t282597; t282597 = ({ const Value t282598 = get(r4_115872, NM(147), SITE(190048)); if (t282598.none()) goto L282596; get(t282598, NM(107), SITE(190049)); }); L282596: t282597; })) ? get(get(r4_115872, NM(147), SITE(190046)), NM(107), SITE(190047)) : TX(16732)) : (truthy(get(get(r4_115872, NM(617), SITE(190064)), NM(2195), SITE(190065))) ? glue({TX(16733), get(get(get(r4_115872, NM(617), SITE(190050)), NM(2195), SITE(190051)), NM(91), SITE(190052)), (truthy(get(get(r4_115872, NM(617), SITE(190060)), NM(211), SITE(190061))) ? ({ const Value t282599 = self; ({ const Value t282600[] = {get(r4_115872, NM(617), SITE(190053))}; invoke(t282599, NM(177), SITE(190054), t282600, uint32_t(1)); }); }) : (truthy(get(get(r4_115872, NM(617), SITE(190058)), NM(2290), SITE(190059))) ? glue({TX(16734), ({ const Value t282601 = get(get(r4_115872, NM(617), SITE(190055)), NM(2290), SITE(190056)); ({ const Value t282602[] = {Value(2.0)}; invoke(t282601, NM(437), SITE(190057), t282602, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r4_115872, NM(617), SITE(190062)), NM(576), SITE(190063)), TX(16735)))));
}
// function 176603
Value w21017(const Call& c) { Globals& G = *now_; (void)c;     Value p3_115925 = c[0]; 
return ({ const Value t282752[] = {p3_115925, listed({listed({TX(16752), Value(0.15), Value(0.12)}), listed({TX(16753), Value(0.055), Value(0.062), TX(12173)})})}; call(G.plate4_2450, undefined, t282752, uint32_t(2)); });
}
// function 176916
Value w21076(const Call& c) { (void)c;     Value n3_116103 = c[0]; 
return Value((num(n3_116103) * 100.0));
}
// HALF 177299
Value w21133(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_6060);
}
// heightFor 177345
Value w21168(const Call& c) { (void)c;     Value G22_116248 = c[0]; 
return Value((equal(get(G22_116248, NM(83), SITE(191024)), TX(766)) ? 0.0 : 0.36));
}
// function 178131
Value w21245(const Call& c) { (void)c;     Value c2_116466 = c[0]; 
return ({ const Value t284115 = get(c2_116466, NM(124), SITE(191399)); ({ const Value t284116[] = {({ const Value t284117 = c2_116466; ({ const Value t284118[] = {get(get(c2_116466, NM(876), SITE(191400)), NM(2422), SITE(191401))}; invoke(t284117, NM(477), SITE(191402), t284118, uint32_t(1)); }); }), ({ Value t284119 = get(get(c2_116466, NM(789), SITE(191403)), NM(8), SITE(191404)); add(t284119, Value((0.47 * num(get(get(c2_116466, NM(789), SITE(191405)), NM(152), SITE(191406)))))); }), Value(function(w21246, "", 1, {c2_116466}, 2))}; invoke(t284115, NM(81), SITE(191407), t284116, uint32_t(3)); }); });
}
// function 178406
Value w21290(const Call& c) { (void)c;   const Value P15_116601 = c.fn->held_()[0];  Value p_116605 = c[0]; 
return ({ const Value t284421 = p_116605; ({ const Value t284422[] = {Value((num(get(P15_116601, NM(715), SITE(191641))) - 0.3)), Value(1.2), Value(function(w21291, "", 1, {}, 2))}; invoke(t284421, NM(664), SITE(191642), t284422, uint32_t(3)); }); });
}
// at 179970
Value w21517(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117061 = c.fn->held_()[0]; const Value t0_117062 = c.fn->held_()[1]; const Value x_117060 = c.fn->held_()[2];  Value t_117063 = c[0]; 
return made(SHAPE(2940), {({ const Value t285767 = w_117061; ({ const Value t285768[] = {t_117063}; invoke(t285767, NM(81), SITE(192656), t285768, uint32_t(1)); }); }), (truthy(({ const Value t285769[] = {t_117063, Value(0.5), add(t0_117062, Value(11.0))}; call(G.on6_6144, undefined, t285769, uint32_t(3)); })) ? listed({Value(function(w21518, "", 1, {x_117060}, 2))}) : Value(array()))});
}
// function 180353
Value w21586(const Call& c) { Globals& G = *now_; (void)c;   const double u_117218 = num(c.fn->held_()[0]);  Value p_117220 = c[0]; 
(void)({ const Value t286286 = p_117220; ({ const Value t286287[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(17153), G.INK14_6190, Value(0.004)}; invoke(t286286, NM(549), SITE(192964), t286287, uint32_t(7)); }); });
(void)({ const Value t286288 = p_117220; ({ const Value t286289[] = {Value(0.035), Value(0.045), Value(0.014), TX(17154), G.INK14_6190, Value(0.003)}; invoke(t286288, NM(171), SITE(192965), t286289, uint32_t(6)); }); });
(void)({ const Value t286290 = p_117220; ({ const Value t286291[] = {TX(17155), Value(0.0), TX(17156), Value(0.006)}; invoke(t286290, NM(550), SITE(192966), t286291, uint32_t(4)); }); });
(void)({ const Value t286292 = p_117220; ({ const Value t286293[] = {Value(0.05), Value(0.03), Value(0.004), TX(17157), Value(0.0)}; invoke(t286292, NM(171), SITE(192967), t286293, uint32_t(5)); }); });
if (truthy(({ const Value t286294[] = {Value(u_117218), Value(3.0), Value(5.5)}; call(G.on7_6192, undefined, t286294, uint32_t(3)); }))) {
(void)({ const Value t286295 = p_117220; ({ const Value t286296[] = {Value(0.05), Value(0.03), Value(function(w21587, "", 1, {}, 2))}; invoke(t286295, NM(664), SITE(192968), t286296, uint32_t(3)); }); });
}
return undefined;
}
// plan 180375
Value w21590(const Call& c) { (void)c;     Value i_117226 = c[0]; Value wide4_117227 = c[1]; Value G22_117228 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G22_117228, NM(186), SITE(192982)), Value((num(get(G22_117228, NM(394), SITE(192983))) - 0.3)), add(get(G22_117228, NM(166), SITE(192984)), Value(0.3)), add(get(G22_117228, NM(166), SITE(192985)), Value(1.2)), Value((num(get(G22_117228, NM(394), SITE(192986))) - 0.02))});
}
// function 180492
Value w21606(const Call& c) { (void)c;     Value c2_117295 = c[0]; 
{ double n3_117296 = 0.0;
for (; (n3_117296 < 4.0); (n3_117296 = (n3_117296 + 1.0))) {
{
double a2_117297 = (num(({ Value t286483 = get(get(c2_117295, NM(876), SITE(193087)), NM(12), SITE(193088)); add(t286483, Value(({ double t286482 = ({ double t286480 = (num(get(c2_117295, NM(174), SITE(193089))) * 0.12); (t286480 + (n3_117296 * 2.3)); }); Jmod(t286482, (({ Value t286481 = get(get(c2_117295, NM(876), SITE(193090)), NM(595), SITE(193091)); (num(t286481) - num(get(get(c2_117295, NM(876), SITE(193092)), NM(12), SITE(193093)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t286484 = get(c2_117295, NM(124), SITE(193094)); ({ const Value t286485[] = {({ const Value t286486 = c2_117295; ({ const Value t286487[] = {Value(a2_117297)}; invoke(t286486, NM(477), SITE(193095), t286487, uint32_t(1)); }); }), Value(({ Value t286488 = get(get(c2_117295, NM(789), SITE(193096)), NM(8), SITE(193097)); (num(t286488) - (0.25 * num(get(get(c2_117295, NM(789), SITE(193098)), NM(152), SITE(193099))))); })), Value(function(w21607, "", 1, {}, 2))}; invoke(t286484, NM(81), SITE(193100), t286485, uint32_t(3)); }); });
}
} }
return undefined;
}
// tyre3 180500
Value f21609(double x_117303, Value y_117304, double l_117305, Value p_117299) { Globals& G = *now_; if (missing(l_117305)) l_117305 = 1.0; 
(void)({ const Value t286540 = p_117299; ({ const Value t286541[] = {Value((x_117303 - (l_117305 / 2.0))), y_117304, Value(l_117305), Value(0.3), TX(1913), G.INK14_6190, Value(0.05)}; invoke(t286540, NM(61), SITE(193122), t286541, uint32_t(7)); }); });
{ double a2_117306 = (((-l_117305) / 2.0) + 0.06);
for (; (a2_117306 < ((l_117305 / 2.0) - 0.04)); (void)(a2_117306 = (a2_117306 + 0.09))) {
(void)({ const Value t286543 = p_117299; ({ const Value t286544[] = {listed({listed({Value((x_117303 + a2_117306)), add(y_117304, Value(0.03))}), listed({Value((x_117303 + a2_117306)), add(y_117304, Value(0.27))})}), TX(17191), Value(0.02)}; invoke(t286543, NM(117), SITE(193123), t286544, uint32_t(3)); }); });
} }
return undefined;
}
// function 182178
Value w21750(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117673 = c[0]; 
Value w_117674 = ({ const Value t287194[] = {TX(3157), get(get(c2_117673, NM(876), SITE(193538)), NM(715), SITE(193539))}; construct(G.Way2_6032, t287194, uint32_t(2)); });
(void)({ const Value t287203 = ({ const Value t287201 = ({ const Value t287199 = ({ const Value t287197 = ({ const Value t287195 = w_117674; ({ const Value t287196[] = {Value(1.0)}; invoke(t287195, NM(169), SITE(193540), t287196, uint32_t(1)); }); }); ({ const Value t287198[] = {TX(499), Value(7.0), made(SHAPE(1039), {made(SHAPE(2981), {Value(0.1), Value(0.75)})})}; invoke(t287197, NM(1131), SITE(193541), t287198, uint32_t(3)); }); }); ({ const Value t287200[] = {TX(1382), Value(0.8)}; invoke(t287199, NM(1131), SITE(193542), t287200, uint32_t(2)); }); }); ({ const Value t287202[] = {TX(1133), Value(2.0)}; invoke(t287201, NM(1131), SITE(193543), t287202, uint32_t(2)); }); }); invoke(t287203, NM(101), SITE(193544), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117674, NM(174), SITE(193545)), listed({listed({Value(8.0), TX(3157), TX(17235)})}), listed({listed({Value(0.98), TX(1461), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1461), Value(0.0), Value(0.2)})}), Value(function(w21751, "at", 1, {w_117674, c2_117673}, 2))});
}
// function 182219
Value w21764(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117712 = c[0]; 
const Value t287279 = c2_117712; needObject(t287279); Value P15_117713 = get(t287279, NM(876), SITE(193627)); Value a2_117714 = get(P15_117713, NM(715), SITE(193628)); Value h4_117715 = ({ const Value t287280[] = {TX(3157), a2_117714}; construct(G.Way2_6032, t287280, uint32_t(2)); });
(void)({ const Value t287283 = ({ const Value t287281 = h4_117715; ({ const Value t287282[] = {add(a2_117714, Value(0.5)), Value(1.0), made(SHAPE(181), {TX(1077)})}; invoke(t287281, NM(1127), SITE(193629), t287282, uint32_t(3)); }); }); ({ const Value t287284[] = {Value((-1.0))}; invoke(t287283, NM(169), SITE(193630), t287284, uint32_t(1)); }); });
Value t0_117716 = get(h4_117715, NM(174), SITE(193631));
(void)({ const Value t287291 = ({ const Value t287289 = ({ const Value t287287 = ({ const Value t287285 = h4_117715; ({ const Value t287286[] = {TX(617), Value(4.4), made(SHAPE(181), {TX(1077)})}; invoke(t287285, NM(1131), SITE(193632), t287286, uint32_t(3)); }); }); ({ const Value t287288[] = {TX(1209), Value(2.0)}; invoke(t287287, NM(1131), SITE(193633), t287288, uint32_t(2)); }); }); ({ const Value t287290[] = {a2_117714}; invoke(t287289, NM(1127), SITE(193634), t287290, uint32_t(1)); }); }); invoke(t287291, NM(101), SITE(193635), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(h4_117715, NM(174), SITE(193636)), listed({listed({Value(5.4), TX(3157), TX(17239)})}), ({ const Value t287292 = listed({Value(1.57), Value(3.67)}); ({ const Value t287293[] = {Value(function(w21765, "", 1, {t0_117716}, 2))}; invoke(t287292, NM(16), SITE(193637), t287293, uint32_t(1)); }); }), Value(function(w21766, "at", 1, {h4_117715, a2_117714, P15_117713}, 2))});
}
// function 182274
Value w21779(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117759 = c[0]; 
const Value t287398 = c2_117759; needObject(t287398); Value P15_117760 = get(t287398, NM(876), SITE(193720)); Value G22_117761 = get(t287398, NM(703), SITE(193721)); Value r4_117762 = get(get(G22_117761, NM(149), SITE(193722)), NM(61), SITE(193723)); double e_117763 = (num(get(P15_117760, NM(12), SITE(193724))) - 0.7); double a2_117764 = (({ Value t287399 = get(P15_117760, NM(186), SITE(193725)); (num(t287399) - (num(get(G22_117761, NM(85), SITE(193726))) / 2.0)); }) + 0.1); Value k_117765 = ({ const Value t287400[] = {TX(1399), Value(e_117763), made(SHAPE(1047), {made(SHAPE(272), {Value(1.0)})})}; construct(G.Way2_6032, t287400, uint32_t(3)); }); Value h4_117766 = ({ const Value t287401[] = {TX(3159), get(P15_117760, NM(715), SITE(193727))}; construct(G.Way2_6032, t287401, uint32_t(2)); });
(void)({ const Value t287404 = ({ const Value t287402 = k_117765; ({ const Value t287403[] = {Value(a2_117764), Value(1.0)}; invoke(t287402, NM(1127), SITE(193728), t287403, uint32_t(2)); }); }); ({ const Value t287405[] = {Value(1.0)}; invoke(t287404, NM(169), SITE(193729), t287405, uint32_t(1)); }); });
Value t0_117767 = get(k_117765, NM(174), SITE(193730));
(void)({ const Value t287410 = ({ const Value t287408 = ({ const Value t287406 = k_117765; ({ const Value t287407[] = {TX(1237), Value(3.0)}; invoke(t287406, NM(1131), SITE(193731), t287407, uint32_t(2)); }); }); ({ const Value t287409[] = {Value(e_117763), Value(1.2)}; invoke(t287408, NM(1127), SITE(193732), t287409, uint32_t(2)); }); }); ({ const Value t287411[] = {Value(1.0)}; invoke(t287410, NM(101), SITE(193733), t287411, uint32_t(1)); }); });
Value t1_117768 = get(k_117765, NM(174), SITE(193734));
Value k2_117769 = ({ const Value t287412[] = {TX(1399), Value(e_117763), made(SHAPE(2989), {add(t1_117768, Value(1.0)), Value(1.0)})}; construct(G.Way2_6032, t287412, uint32_t(3)); });
(void)({ const Value t287415 = ({ const Value t287413 = k2_117769; ({ const Value t287414[] = {Value(a2_117764), Value(1.1)}; invoke(t287413, NM(1127), SITE(193735), t287414, uint32_t(2)); }); }); ({ const Value t287416[] = {Value(1.0)}; invoke(t287415, NM(169), SITE(193736), t287416, uint32_t(1)); }); });
Value t2_117770 = get(k2_117769, NM(174), SITE(193737));
(void)({ const Value t287421 = ({ const Value t287419 = ({ const Value t287417 = k2_117769; ({ const Value t287418[] = {TX(1237), Value(3.4)}; invoke(t287417, NM(1131), SITE(193738), t287418, uint32_t(2)); }); }); ({ const Value t287420[] = {Value(e_117763), Value(1.2)}; invoke(t287419, NM(1127), SITE(193739), t287420, uint32_t(2)); }); }); ({ const Value t287422[] = {Value(1.0)}; invoke(t287421, NM(101), SITE(193740), t287422, uint32_t(1)); }); });
(void)({ const Value t287435 = ({ const Value t287433 = ({ const Value t287431 = ({ const Value t287429 = ({ const Value t287427 = ({ const Value t287425 = ({ const Value t287423 = h4_117766; ({ const Value t287424[] = {t0_117767}; invoke(t287423, NM(1142), SITE(193741), t287424, uint32_t(1)); }); }); ({ const Value t287426[] = {Value((-1.0))}; invoke(t287425, NM(169), SITE(193742), t287426, uint32_t(1)); }); }); ({ const Value t287428[] = {TX(1209), Value(2.4)}; invoke(t287427, NM(1131), SITE(193743), t287428, uint32_t(2)); }); }); ({ const Value t287430[] = {t2_117770}; invoke(t287429, NM(1142), SITE(193744), t287430, uint32_t(1)); }); }); ({ const Value t287432[] = {Value((-1.0))}; invoke(t287431, NM(169), SITE(193745), t287432, uint32_t(1)); }); }); ({ const Value t287434[] = {TX(925), Value(2.6)}; invoke(t287433, NM(1131), SITE(193746), t287434, uint32_t(2)); }); }); invoke(t287435, NM(101), SITE(193747), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(k2_117769, NM(174), SITE(193748)), listed({listed({add(t0_117767, Value(0.3)), TX(1399), TX(17245)}), listed({add(t2_117770, Value(1.0)), TX(3159), TX(17246)})}), listed({listed({Value(0.0), TX(4681), Value((-6.0)), Value(0.15), t0_117767}), listed({add(t1_117768, Value(1.0)), TX(4681), Value((-6.0)), Value(0.15), t2_117770})}), Value(function(w21780, "at", 1, {t1_117768, k_117765, k2_117769, h4_117766, r4_117762, G22_117761, c2_117759}, 0))});
}
// function 182450
Value w21841(const Call& c) { (void)c;     Value c2_117911 = c[0]; 
return get(c2_117911, NM(1286), SITE(194024));
}
// function 182676
Value w21867(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_117973 = c.fn->held_()[0]; const Value q2_117978 = c.fn->held_()[1]; const Value v_117975 = c.fn->held_()[2];   
if (equal(({ const Value t288012 = get(self, NM(220), SITE(194222)); ({ const Value t288013[] = {who3_117973}; invoke(t288012, NM(75), SITE(194223), t288013, uint32_t(1)); }); }), q2_117978)) {
(void)({ const Value t288014 = get(self, NM(220), SITE(194224)); ({ const Value t288015[] = {who3_117973}; invoke(t288014, NM(115), SITE(194225), t288015, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t288017 = v_117975; invoke(t288017, NM(3881), SITE(194226), nullptr, uint32_t(0)); });
}
 catch (Thrown& t288016) { (void)t288016; 
} }
return undefined;
}
// save 183250
Value w21929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t288644; t288644 = ({ const Value t288645 = get(self, NM(2414), SITE(194836)); const Value t288646 = get(t288645, NM(35), SITE(194837)); if (t288646.none()) goto L288643; ({ const Value t288647[] = {get(self, NM(2840), SITE(194838))}; call(t288646, t288645, t288647, uint32_t(1)); }); }); L288643: t288644; });
return undefined;
}
// step 183316
Value w21942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118186 = c[0]; 
if (truthy(({ const bool t288761 = !truthy(get(self, NM(673), SITE(194960))); t288761 ? Value(t288761) : ({ const Value t288760 = get(self, NM(673), SITE(194961)); !truthy(t288760) ? t288760 : Value(!truthy(get(self, NM(142), SITE(194962)))); }); }))) {
return undefined;
}
(void)(dt_118186 = Value(Jmin(0.1, num(dt_118186))));
(void)({ const Value t288762 = self; const Value t288764 = get(t288762, NM(174), SITE(194963)); const Value t288765 = add(t288764, dt_118186); set(t288762, NM(174), t288765, SITE(194964)); t288765; });
Value c2_118187 = get(self, NM(1456), SITE(194965)); Value g_118188 = (truthy(({ Value t288781; t288781 = ({ const Value t288782 = get(self, NM(617), SITE(194979)); if (t288782.none()) goto L288780; get(t288782, NM(603), SITE(194980)); }); L288780: t288781; })) ? ({ const Value t288766 = self; ({ const Value t288767[] = {get(self, NM(603), SITE(194966))}; invoke(t288766, NM(386), SITE(194967), t288767, uint32_t(1)); }); }) : ({ const Value t288779 = ({ const Value t288776 = get(self, NM(428), SITE(194968)); truthy(t288776) ? t288776 : (truthy(({ const Value t288775 = ({ Value t288773; t288773 = ({ const Value t288774 = get(self, NM(2342), SITE(194974)); if (t288774.none()) goto L288772; get(t288774, NM(603), SITE(194975)); }); L288772: t288773; }); !truthy(t288775) ? t288775 : Value(equal(get(self, NM(2572), SITE(194976)), Value(2.0))); })) ? ({ const Value t288768 = self; ({ const Value t288769[] = {({ const Value t288770 = get(self, NM(2342), SITE(194969)); ({ const Value t288771[] = {get(get(self, NM(2342), SITE(194970)), NM(174), SITE(194971))}; invoke(t288770, NM(603), SITE(194972), t288771, uint32_t(1)); }); })}; invoke(t288768, NM(386), SITE(194973), t288769, uint32_t(1)); }); }) : null); }); truthy(t288779) ? t288779 : made(SHAPE(3007), {Value(1.0), Value(({ const double t288777 = (num(get(c2_118187, NM(4), SITE(194977))) / 2.0); truthy(t288777) ? t288777 : 0.0; })), Value(({ const double t288778 = (num(get(c2_118187, NM(140), SITE(194978))) / 2.0); truthy(t288778) ? t288778 : 0.0; }))}); })); double u_118189 = (1.0 - std::exp(((-num(dt_118186)) * 7.0)));
(void)({ const Value t288783 = c2_118187; const Value t288785 = get(t288783, NM(493), SITE(194981)); const Value t288786 = add(t288785, Value((({ Value t288787 = get(g_118188, NM(493), SITE(194982)); (num(t288787) - num(get(c2_118187, NM(493), SITE(194983)))); }) * u_118189))); set(t288783, NM(493), t288786, SITE(194984)); t288786; });
(void)({ const Value t288788 = c2_118187; const Value t288790 = get(t288788, NM(7), SITE(194985)); const Value t288791 = add(t288790, Value((({ Value t288792 = get(g_118188, NM(7), SITE(194986)); (num(t288792) - num(get(c2_118187, NM(7), SITE(194987)))); }) * u_118189))); set(t288788, NM(7), t288791, SITE(194988)); t288791; });
(void)({ const Value t288793 = c2_118187; const Value t288795 = get(t288793, NM(8), SITE(194989)); const Value t288796 = add(t288795, Value((({ Value t288797 = get(g_118188, NM(8), SITE(194990)); (num(t288797) - num(get(c2_118187, NM(8), SITE(194991)))); }) * u_118189))); set(t288793, NM(8), t288796, SITE(194992)); t288796; });
if ((std::fabs(({ Value t288798 = get(c2_118187, NM(493), SITE(194993)); (num(t288798) - num(get(g_118188, NM(493), SITE(194994)))); })) < 0.004)) {
(void)({ const Value t288799 = global(NM(50), SITE(194995)); ({ const Value t288800[] = {c2_118187, made(SHAPE(3013), {get(g_118188, NM(493), SITE(194996)), get(g_118188, NM(7), SITE(194997)), get(g_118188, NM(8), SITE(194998)), Value(true)})}; invoke(t288799, NM(55), SITE(194999), t288800, uint32_t(2)); }); });
} else {
(void)({ const bool t288801 = false; set(c2_118187, NM(780), Value(t288801), SITE(195000)); t288801; });
}
if (truthy(({ const Value t288806 = get(self, NM(428), SITE(195001)); !truthy(t288806) ? t288806 : Value((({ const Value t288802 = get(self, NM(428), SITE(195002)); const Value t288804 = get(t288802, NM(103), SITE(195003)); const double t288805 = (num(t288804) - num(dt_118186)); set(t288802, NM(103), Value(t288805), SITE(195004)); t288805; }) < 0.0)); }))) {
(void)({ const Value t288807 = self; invoke(t288807, NM(158), SITE(195005), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t288813 = get(self, NM(2237), SITE(195006)); !truthy(t288813) ? t288813 : Value(({ Value t288812 = ({ const Value t288808 = get(self, NM(2237), SITE(195007)); const Value t288810 = get(t288808, NM(174), SITE(195008)); const Value t288811 = add(t288810, dt_118186); set(t288808, NM(174), t288811, SITE(195009)); t288811; }); less(t288812, get(get(self, NM(2237), SITE(195010)), NM(103), SITE(195011)), 1); })); }))) {
(void)({ const Value t288814 = null; set(self, NM(2237), t288814, SITE(195012)); t288814; });
}
Value fire4_118190 = Value(function(w21943, "fire4", 3, {self}, 2)); Value r4_118191 = get(self, NM(617), SITE(195013));
(void)({ const Value t288815 = self; ({ const Value t288816[] = {dt_118186}; invoke(t288815, NM(2182), SITE(195014), t288816, uint32_t(1)); }); });
if (truthy(r4_118191)) {
{
Value a2_118198 = get(r4_118191, NM(125), SITE(195015));
(void)({ const Value t288817 = r4_118191; const Value t288819 = get(t288817, NM(125), SITE(195016)); const Value t288820 = add(t288819, dt_118186); set(t288817, NM(125), t288820, SITE(195017)); t288820; });
if (truthy(({ const Value t288825 = ({ Value t288822; t288822 = ({ const Value t288823 = get(r4_118191, NM(2413), SITE(195018)); if (t288823.none()) goto L288821; ({ const Value t288824[] = {Value(function(w21944, "", 1, {a2_118198, r4_118191}, 2))}; invoke(t288823, NM(73), SITE(195019), t288824, uint32_t(1)); }); }); L288821: t288822; }); !truthy(t288825) ? t288825 : get(self, NM(142), SITE(195020)); }))) {
(void)({ const Value t288826 = global(NM(50), SITE(195021)); ({ const Value t288827[] = {c2_118187, ({ const Value t288828 = self; ({ const Value t288829[] = {get(self, NM(603), SITE(195022))}; invoke(t288828, NM(386), SITE(195023), t288829, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t288826, NM(55), SITE(195024), t288827, uint32_t(3)); }); });
}
(void)({ const Value t288830[] = {r4_118191, (equal(a2_118198, get(r4_118191, NM(123), SITE(195025))) ? Value((num(a2_118198) - 0.01)) : a2_118198), get(r4_118191, NM(125), SITE(195026))}; call(fire4_118190, undefined, t288830, uint32_t(3)); });
if (truthy(({ const Value t288833 = ({ const Value t288831 = get(r4_118191, NM(1139), SITE(195027)); !truthy(t288831) ? t288831 : Value(less(a2_118198, Value((num(element(get(r4_118191, NM(1139), SITE(195028)), 0.0)) - 0.6)), 0)); }); !truthy(t288833) ? t288833 : Value(({ Value t288832 = get(r4_118191, NM(125), SITE(195029)); less(t288832, Value((num(element(get(r4_118191, NM(1139), SITE(195030)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t288835; t288835 = ({ const Value t288836 = get(r4_118191, NM(171), SITE(195031)); const Value t288837 = get(t288836, NM(2000), SITE(195032)); if (t288837.none()) goto L288834; ({ const Value t288838[] = {Value(true)}; call(t288837, t288836, t288838, uint32_t(1)); }); }); L288834: t288835; });
}
if (({ Value t288839 = get(r4_118191, NM(125), SITE(195033)); less(t288839, get(r4_118191, NM(428), SITE(195034)), 3); })) {
(void)({ const Value t288840 = self; invoke(t288840, NM(225), SITE(195035), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2342), SITE(195036)))) {
{
Value s3_118200 = get(self, NM(2342), SITE(195037)); Value a2_118201 = get(s3_118200, NM(174), SITE(195038));
(void)({ const Value t288841 = s3_118200; const Value t288843 = get(t288841, NM(174), SITE(195039)); const Value t288844 = add(t288843, dt_118186); set(t288841, NM(174), t288844, SITE(195040)); t288844; });
(void)({ const Value t288845[] = {s3_118200, a2_118201, get(s3_118200, NM(174), SITE(195041))}; call(fire4_118190, undefined, t288845, uint32_t(3)); });
if (({ Value t288846 = get(s3_118200, NM(174), SITE(195042)); less(t288846, get(s3_118200, NM(85), SITE(195043)), 3); })) {
{
(void)({ const Value t288847 = null; set(self, NM(2342), t288847, SITE(195044)); t288847; });
(void)({ const Value t288848 = get(self, NM(174), SITE(195045)); set(self, NM(3988), t288848, SITE(195046)); t288848; });
}
}
return undefined;
}
}
Value n3_118192 = ({ Value t288850; t288850 = ({ const Value t288851 = get(self, NM(3377), SITE(195047)); if (t288851.none()) goto L288849; element(t288851, 0.0); }); L288849: t288850; });
if (truthy(({ const Value t288857 = ({ const Value t288856 = ({ const Value t288855 = n3_118192; !truthy(t288855) ? t288855 : Value(({ double t288854 = ({ Value t288853 = get(self, NM(174), SITE(195048)); (num(t288853) - num(({ const Value t288852 = get(self, NM(2334), SITE(195049)); truthy(t288852) ? t288852 : Value(0.0); }))); }); less(Value(t288854), get(n3_118192, NM(81), SITE(195050)), 1); })); }); !truthy(t288856) ? t288856 : Value(!truthy(get(self, NM(428), SITE(195051)))); }); !truthy(t288857) ? t288857 : Value(!truthy(get(self, NM(2237), SITE(195052)))); }))) {
{
(void)({ const Value t288858 = get(self, NM(3377), SITE(195053)); invoke(t288858, NM(224), SITE(195054), nullptr, uint32_t(0)); });
(void)({ const Value t288862 = ({ Obj* t288859 = object(2); copyInto(t288859, ({ const Value t288860[] = {get(n3_118192, NM(80), SITE(195055)), ({ const Value t288861 = self; invoke(t288861, NM(2204), SITE(195056), nullptr, uint32_t(0)); })}; call(G.story2_6287, undefined, t288860, uint32_t(2)); })); t288859->put(NM(174), Value(0.0)); Value{t288859}; }); set(self, NM(2342), t288862, SITE(195057)); t288862; });
if (truthy(get(get(self, NM(2342), SITE(195058)), NM(1122), SITE(195059)))) {
{
(void)({ Value t288865 = get(self, NM(2840), SITE(195062)); ({ const Value t288864 = add(({ const Value t288863 = get(get(self, NM(2840), SITE(195060)), NM(4402), SITE(195061)); truthy(t288863) ? t288863 : Value(0.0); }), Value(1.0)); set(t288865, NM(4402), t288864, SITE(195063)); t288864; }); });
({ const Value t288866 = get(self, NM(337), SITE(195064)); const Value t288868 = get(t288866, NM(1982), SITE(195065)); const double t288869 = (num(t288868) + 1.0); set(t288866, NM(1982), Value(t288869), SITE(195066)); t288869; });
(void)({ const Value t288870 = null; set(get(self, NM(4253), SITE(195067)), NM(424), t288870, SITE(195068)); t288870; });
(void)({ const Value t288871 = self; invoke(t288871, NM(35), SITE(195069), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_118193 = get(self, NM(76), SITE(195070));
if (truthy(({ const Value t288874 = ({ const Value t288873 = ({ const Value t288872 = s2_118193; !truthy(t288872) ? t288872 : Value(equal(get(self, NM(673), SITE(195071)), TX(3157))); }); !truthy(t288873) ? t288873 : Value(!truthy(get(self, NM(2342), SITE(195072)))); }); !truthy(t288874) ? t288874 : Value(!truthy(get(self, NM(428), SITE(195073)))); }))) {
{
Value on14_118202 = ({ const Value t288875[] = {get(self, NM(174), SITE(195074)), s2_118193}; call(G.pumping_6004, undefined, t288875, uint32_t(2)); });
if (truthy(({ const Value t288877 = ({ const Value t288876 = on14_118202; !truthy(t288876) ? t288876 : Value(!truthy(get(self, NM(1092), SITE(195075)))); }); !truthy(t288877) ? t288877 : Value(!truthy(get(self, NM(4401), SITE(195076)))); }))) {
{
(void)({ const Value t288878 = get(self, NM(174), SITE(195077)); set(self, NM(2252), t288878, SITE(195078)); t288878; });
(void)({ const double t288879 = 1.0; set(self, NM(4401), Value(t288879), SITE(195079)); t288879; });
if (!truthy(get(self, NM(2237), SITE(195080)))) {
{
Value l_118203 = ({ Value t288882 = ({ const Value t288881 = get(self, NM(2840), SITE(195083)); Value t288880 = get(t288881, NM(2237), SITE(195081)); if (!truthy(t288880)) { t288880 = Value(object()); set(t288881, NM(2237), t288880, SITE(195082)); } t288880; }); f6643(t288882, TX(3157), TX(1404), get(get(self, NM(296), SITE(195084)), NM(126), SITE(195085)), undefined); });
if (truthy(l_118203)) {
(void)({ const Value t288883 = self; ({ const Value t288884[] = {TX(3157), l_118203, Value(0.9)}; invoke(t288883, NM(4369), SITE(195086), t288884, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t288885 = on14_118202; set(self, NM(1092), t288885, SITE(195087)); t288885; });
}
}
return undefined;
}
// on12 184322
Value w22131(const Call& c) { (void)c;     Value t_118707 = c[0]; Value a2_118708 = c[1]; Value b_118709 = c[2]; 
return Value((less(t_118707, a2_118708, 3) && less(t_118707, b_118709, 0)));
}
// f3 184486
Value f22144(double a2_118750, double b_118751, double l_118752, double w_118753, Value p2_118747) { 
return ({ const Value t290463 = p2_118747; ({ const Value t290464[] = {Value(a2_118750), Value(b_118751), Value(function(w22145, "", 1, {Value(w_118753), Value(l_118752)}, 2))}; invoke(t290463, NM(664), SITE(196569), t290464, uint32_t(3)); }); });
}
// step 184608
Value w22166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_118804 = c[0]; 
if (!truthy(({ const Value t290569 = self; invoke(t290569, NM(1285), SITE(196677), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r4_118805 = get(self, NM(617), SITE(196678)); Value a2_118806 = get(r4_118805, NM(125), SITE(196679));
(void)({ const Value t290570[] = {dt_118804}; call(superGet(HOMECLASS, NM(681), false, self), self, t290570, uint32_t(1)); });
if (truthy(({ const Value t290573 = ({ const Value t290571 = get(r4_118805, NM(1150), SITE(196680)); !truthy(t290571) ? t290571 : Value(less(a2_118806, get(r4_118805, NM(1150), SITE(196681)), 0)); }); !truthy(t290573) ? t290573 : Value(({ Value t290572 = get(r4_118805, NM(125), SITE(196682)); less(t290572, get(r4_118805, NM(1150), SITE(196683)), 3); })); }))) {
(void)({ Value t290575; t290575 = ({ const Value t290576 = get(self, NM(4020), SITE(196684)); const Value t290577 = get(t290576, NM(2000), SITE(196685)); if (t290577.none()) goto L290574; ({ const Value t290578[] = {Value(false)}; call(t290577, t290576, t290578, uint32_t(1)); }); }); L290574: t290575; });
}
return undefined;
}
// lamps 185420
Value w22283(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119287 = c[0]; 
Value G22_119288 = ({ const Value t291825 = G.bank6_6437; ({ const Value t291826[] = {c2_119287}; invoke(t291825, NM(292), SITE(197416), t291826, uint32_t(1)); }); }); Value w_119289 = (({ Value t291829 = get(c2_119287, NM(174), SITE(197418)); less(t291829, Value(G.COME_6430), 1); }) ? ({ const Value t291827 = G.bank6_6437; ({ const Value t291828[] = {c2_119287}; invoke(t291827, NM(474), SITE(197417), t291828, uint32_t(1)); }); }) : null); Value l_119290 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6396, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6396, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6396, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6396, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G22_119288)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G22_119288)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G22_119288)))})});
if (truthy(({ Value t291831; t291831 = ({ const Value t291832 = w_119289; if (t291832.none()) goto L291830; get(t291832, NM(446), SITE(197419)); }); L291830: t291831; }))) {
(void)({ const Value t291833 = l_119290; ({ const Value t291834[] = {listed({add(get(w_119289, NM(477), SITE(197420)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_6397, Value(0.7)}), listed({add(get(w_119289, NM(477), SITE(197421)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_6397, Value(0.35)}), listed({Value((num(get(w_119289, NM(477), SITE(197422))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t291833, NM(2), SITE(197423), t291834, uint32_t(3)); }); });
}
return l_119290;
}
// wake 185601
Value w22311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119353 = c[0]; 
(void)({ const Value t292026 = self; invoke(t292026, NM(2334), SITE(197563), nullptr, uint32_t(0)); });
(void)({ const Value t292028 = ({ const Value t292027 = id_119353; set(self, NM(1286), t292027, SITE(197564)); t292027; }); set(self, NM(220), t292028, SITE(197565)); t292028; });
(void)({ const Value t292034 = (truthy(get(self, NM(780), SITE(197568))) ? element(G.END_6453, id_119353) : (equal(({ const Value t292033 = ({ Value t292030; t292030 = ({ const Value t292031 = get(self, NM(3849), SITE(197566)); const Value t292032 = get(t292031, NM(2572), SITE(197567)); if (t292032.none()) goto L292029; call(t292032, t292031, nullptr, uint32_t(0)); }); L292029: t292030; }); !t292033.none() ? t292033 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_6454, id_119353) : Value(0.0))); set(self, NM(174), t292034, SITE(197569)); t292034; });
(void)({ const Value t292037 = ({ const Value t292035 = element(G.CUES_6458, id_119353); ({ const Value t292036[] = {Value(function(w22312, "", 1, {self}, 2))}; invoke(t292035, NM(711), SITE(197570), t292036, uint32_t(1)); }); }); set(self, NM(4020), t292037, SITE(197571)); t292037; });
if (less(get(self, NM(4020), SITE(197572)), Value(0.0), 0)) {
(void)({ const double t292038 = 99.0; set(self, NM(4020), Value(t292038), SITE(197573)); t292038; });
}
(void)({ const Value t292040 = ({ const Value t292039 = get(self, NM(780), SITE(197574)); !truthy(t292039) ? t292039 : Value(equal(id_119353, TX(3344))); }); set(self, NM(617), t292040, SITE(197575)); t292040; });
(void)({ const Value t292041 = (truthy(get(self, NM(617), SITE(197576))) ? Value((G.START5_6415 + 0.4)) : null); set(self, NM(4425), t292041, SITE(197577)); t292041; });
(void)({ const double t292042 = (truthy(get(self, NM(617), SITE(197578))) ? 9.0 : 0.0); set(self, NM(2363), Value(t292042), SITE(197579)); t292042; });
(void)({ const double t292043 = 0.0; set(self, NM(1567), Value(t292043), SITE(197580)); t292043; });
(void)({ const bool t292044 = true; set(self, NM(1390), Value(t292044), SITE(197581)); t292044; });
if (equal(id_119353, TX(3344))) {
{
(void)({ const Value t292049 = (truthy(({ Value t292046; t292046 = ({ const Value t292047 = get(get(self, NM(3849), SITE(197582)), NM(1139), SITE(197583)); if (t292047.none()) goto L292045; ({ const Value t292048[] = {get(get(get(self, NM(550), SITE(197584)), NM(2266), SITE(197585)), NM(2498), SITE(197586))}; invoke(t292047, NM(137), SITE(197587), t292048, uint32_t(1)); }); }); L292045: t292046; })) ? made(SHAPE(612), {Value(false)}) : null); set(self, NM(2133), t292049, SITE(197588)); t292049; });
}
}
(void)({ const Value t292050 = self; ({ const Value t292051[] = {id_119353}; invoke(t292050, NM(233), SITE(197589), t292051, uint32_t(1)); }); });
(void)({ const Value t292052 = self; invoke(t292052, NM(2168), SITE(197590), nullptr, uint32_t(0)); });
return undefined;
}
// function 186263
Value w22371(const Call& c) { Globals& G = *now_; (void)c;   const Value e_119721 = c.fn->held_()[0];  Value p2_119723 = c[0]; 
return ({ const Value t293077[] = {p2_119723, made(SHAPE(3067), {Value(less(e_119721, Value(0.008), 0)), (less(e_119721, Value(0.008), 0) ? TX(17669) : TX(17408))})}; call(G.tractor_6407, undefined, t293077, uint32_t(2)); });
}
// function 186779
Value w22454(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_119983 = c.fn->held_()[0]; const double gap3_119984 = num(c.fn->held_()[1]); const Value p_119981 = c.fn->held_()[2]; const Value size2_119985 = c.fn->held_()[3];  const Value t293728 = listOf(c[0]); Value at19_119986 = element(t293728, 0.0); Value what_119987 = element(t293728, 1.0); Value v_119988 = element(t293728, 2.0); Value i_119989 = c[1]; 
double u_119990 = (num(get(self, NM(174), SITE(199046))) - num(at19_119986));
if ((u_119990 <= 0.0)) {
return undefined;
}
double a2_119991 = ({ double t293730 = ({ double t293729 = (G.WIDE15_6475 / 2.0); (t293729 + ((num(i_119989) - ((num(n3_119983) - 1.0) / 2.0)) * gap3_119984)); }); (t293730 - (less(n3_119983, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_119992 = ({ Value t293734 = ({ const Value t293731 = self; ({ const Value t293732[] = {Value(a2_119991)}; invoke(t293731, NM(49), SITE(199047), t293732, uint32_t(1)); }); }); add(t293734, Value((0.14 * (1.0 - num(({ const Value t293733[] = {Value(u_119990), Value(0.0), Value(0.24)}; call(G.st5_6473, undefined, t293733, uint32_t(3)); })))))); }); double sway2_119993 = (truthy(get(self, NM(780), SITE(199048))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_119990))) * std::cos((u_119990 * 8.5))) * (truthy(Jmod(num(i_119989), 2.0)) ? 1.0 : (-1.0)))); const Value t293735 = listOf(G.SLIP_6482); Value w_119994 = element(t293735, 0.0); Value h4_119995 = element(t293735, 1.0); double lean6_119996 = ((num(({ const Value t293736[] = {Value(8.0), i_119989}; call(G.hash_268, undefined, t293736, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t293737 = p_119981; ({ const Value t293738[] = {Value((a2_119991 + 0.004)), Value((num(y_119992) - 0.004)), Value(function(w22455, "", 1, {w_119994, h4_119995}, 2)), Value((sway2_119993 + lean6_119996))}; invoke(t293737, NM(664), SITE(199049), t293738, uint32_t(4)); }); });
(void)({ const Value t293739 = p_119981; ({ const Value t293740[] = {Value(a2_119991), y_119992, Value(function(w22456, "", 1, {w_119994, h4_119995, i_119989, what_119987, size2_119985, v_119988, self}, 2)), Value((sway2_119993 + lean6_119996))}; invoke(t293739, NM(664), SITE(199050), t293740, uint32_t(4)); }); });
return undefined;
}
// over 187534
Value w22555(const Call& c) { Globals& G = *now_; (void)c;   const double V5_120456 = num(c.fn->held_()[0]);  Value p_120477 = c[0]; Value t_120478 = c[1]; 
double g_120479 = (0.35 + (0.65 * num(({ const Value t294869[] = {Value((0.5 + (0.5 * num(({ const Value t294870[] = {Value(((num(t_120478) * 6.2) - 1.2))}; call(G.sin10_6521, undefined, t294870, uint32_t(1)); }))))), Value(1.0), ({ const Value t294871[] = {t_120478, Value(8.0), Value(8.55)}; call(G.st5_6473, undefined, t294871, uint32_t(3)); })}; call(G.mix37_6518, undefined, t294869, uint32_t(3)); }))));
(void)({ const Value t294872 = p_120477; ({ const Value t294873[] = {Value((V5_120456 + 0.03)), Value(1.21), Value(0.055), glue({TX(17884), Value(g_120479), TX(22)}), Value(0.0)}; invoke(t294872, NM(171), SITE(199666), t294873, uint32_t(5)); }); });
(void)({ const Value t294874 = p_120477; ({ const Value t294875[] = {Value((V5_120456 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_120479))}; invoke(t294874, NM(524), SITE(199667), t294875, uint32_t(5)); }); });
(void)({ const Value t294876 = p_120477; ({ const Value t294877[] = {Value(V5_120456), Value(0.74), Value(0.07), Value(0.36), TX(17885), Value(0.0)}; invoke(t294876, NM(61), SITE(199668), t294877, uint32_t(6)); }); });
(void)({ const Value t294878 = p_120477; ({ const Value t294879[] = {Value(V5_120456), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t294878, NM(524), SITE(199669), t294879, uint32_t(5)); }); });
for (Walk t294880(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t294880.next();) { const Value t294881 = listOf(t294880.now()); Value a2_120480 = element(t294881, 0.0); Value b_120481 = element(t294881, 1.0);
{
double u_120482 = ((num(t_120478) - num(a2_120480)) / 1.5);
if (((u_120482 > 0.0) && (u_120482 < 1.0))) {
{
Value x_120483 = (less(b_120481, Value(0.0), 1) ? ({ const Value t294882[] = {Value((-3.0)), Value(14.0), Value(u_120482)}; call(G.mix37_6518, undefined, t294882, uint32_t(3)); }) : ({ const Value t294883[] = {Value(14.0), Value((-3.0)), Value(u_120482)}; call(G.mix37_6518, undefined, t294883, uint32_t(3)); }));
double z_120484 = (1.0 - num(({ const Value t294884[] = {Value((((num(add(x_120483, Value((num(b_120481) * 2.2)))) - V5_120456) + 0.7) / 0.6))}; call(G.clamp61_6517, undefined, t294884, uint32_t(1)); })));
(void)({ const Value t294885 = p_120477; ({ const Value t294886[] = {add(x_120483, Value((num(b_120481) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_120484)), Value(1.0)}; invoke(t294885, NM(524), SITE(199670), t294886, uint32_t(6)); }); });
(void)({ const Value t294887 = p_120477; ({ const Value t294888[] = {add(x_120483, Value((num(b_120481) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_120484))}; invoke(t294887, NM(524), SITE(199671), t294888, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 187596
Value w22563(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120497 = truthy(c.fn->held_()[0]); const double hit3_120499 = num(c.fn->held_()[1]); const Value on14_120498 = c.fn->held_()[2];  Value p3_120502 = c[0]; 
(void)({ const Value t294940 = p3_120502; ({ const Value t294941[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17895), G.INK21_6516, Value(0.01)}; invoke(t294940, NM(61), SITE(199686), t294941, uint32_t(7)); }); });
(void)({ const Value t294942 = p3_120502; ({ const Value t294943[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17857), Value(0.0)}; invoke(t294942, NM(61), SITE(199687), t294943, uint32_t(6)); }); });
(void)({ const Value t294944 = p3_120502; ({ const Value t294945[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_120497 ? TX(17896) : TX(17888)), Value(0.0)}; invoke(t294944, NM(171), SITE(199688), t294945, uint32_t(5)); }); });
(void)({ const Value t294946 = p3_120502; ({ const Value t294947[] = {Value(0.0), Value((hit3_120499 * (-0.008))), Value(function(w22564, "", 1, {Value(dead2_120497), on14_120498}, 2))}; invoke(t294946, NM(664), SITE(199689), t294947, uint32_t(3)); }); });
return undefined;
}
// pjob 187841
Value w22609(const Call& c) { (void)c;     Value q2_120609 = c[0]; 
return made(SHAPE(3098), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17922), listed({listed({Value(1.2), TX(1139), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4712), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4712), Value((-5.0)), Value(0.6)})}), Value(function(w22610, "back", 1, {}, 2)), Value(function(w22613, "live", 2, {q2_120609}, 2))});
}
// back 187888
Value w22616(const Call& c) { Globals& G = *now_; (void)c;     Value p_120622 = c[0]; Value w_120623 = c[1]; Value h4_120624 = c[2]; 
(void)({ const Value t295231[] = {p_120622, Value((-0.1)), add(w_120623, Value(0.2)), h4_120624, TX(17929)}; call(G.block7_6538, undefined, t295231, uint32_t(5)); });
(void)({ const Value t295232 = p_120622; ({ const Value t295233[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17930), G.INK21_6516}; invoke(t295232, NM(61), SITE(199814), t295233, uint32_t(6)); }); });
(void)({ const Value t295234 = p_120622; ({ const Value t295235[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4417), G.INK21_6516}; invoke(t295234, NM(61), SITE(199815), t295235, uint32_t(6)); }); });
(void)({ const Value t295236 = p_120622; ({ const Value t295237[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1864)}; invoke(t295236, NM(61), SITE(199816), t295237, uint32_t(5)); }); });
(void)({ const Value t295238 = p_120622; ({ const Value t295239[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17931), G.INK21_6516, Value(0.02)}; invoke(t295238, NM(61), SITE(199817), t295239, uint32_t(7)); }); });
for (Walk t295240(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t295240.next();) { const Value t295241 = listOf(t295240.now()); Value a2_120625 = element(t295241, 0.0); Value y_120626 = element(t295241, 1.0);
{
(void)({ const Value t295242 = p_120622; ({ const Value t295243[] = {a2_120625, y_120626, Value(0.38), Value(0.27), TX(17932), G.INK21_6516, Value(0.01)}; invoke(t295242, NM(61), SITE(199818), t295243, uint32_t(7)); }); });
(void)({ const Value t295244 = p_120622; ({ const Value t295245[] = {add(a2_120625, Value(0.04)), add(y_120626, Value(0.05)), Value(0.3), Value(0.05), TX(4459), Value(0.0)}; invoke(t295244, NM(61), SITE(199819), t295245, uint32_t(6)); }); });
(void)({ const Value t295246 = p_120622; ({ const Value t295247[] = {add(a2_120625, Value(0.04)), add(y_120626, Value(0.15)), Value(0.3), Value(0.05), TX(4459), Value(0.0)}; invoke(t295246, NM(61), SITE(199820), t295247, uint32_t(6)); }); });
}
}
(void)({ const Value t295248[] = {p_120622, w_120623, TX(17933)}; call(G.tarmac2_6537, undefined, t295248, uint32_t(3)); });
{ double i_120627 = 0.0;
for (; (i_120627 < 26.0); (i_120627 = (i_120627 + 1.0))) {
{
double a2_120628 = (num(({ const Value t295250[] = {Value(9.0), Value(i_120627)}; call(G.hash_268, undefined, t295250, uint32_t(2)); })) * num(w_120623));
(void)({ const Value t295251 = p_120622; ({ const Value t295252[] = {listed({listed({Value(a2_120628), Value(G.BACK8_6520)}), listed({Value((a2_120628 + (0.04 * (num(({ const Value t295253[] = {Value(8.0), Value(i_120627)}; call(G.hash_268, undefined, t295253, uint32_t(2)); })) - 0.5)))), Value(({ double t295255 = (G.BACK8_6520 + 0.08); (t295255 + (0.1 * num(({ const Value t295254[] = {Value(7.0), Value(i_120627)}; call(G.hash_268, undefined, t295254, uint32_t(2)); })))); }))})}), TX(17934), Value(0.014)}; invoke(t295251, NM(117), SITE(199821), t295252, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 188366
Value w22696(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120822 = c.fn->held_()[0];  Value p2_120831 = c[0]; 
(void)({ const Value t295884 = p2_120831; ({ const Value t295885[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1941), G.INK21_6516, Value(0.012)}; invoke(t295884, NM(61), SITE(200049), t295885, uint32_t(7)); }); });
(void)({ const Value t295886 = p2_120831; ({ const Value t295887[] = {Value((less(t_120822, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16948), Value(0.0)}; invoke(t295886, NM(61), SITE(200050), t295887, uint32_t(6)); }); });
for (Walk t295888(listed({Value((-0.055)), Value(0.055)})); t295888.next();) { Value a2_120832 = t295888.now();
(void)({ const Value t295889 = p2_120831; ({ const Value t295890[] = {a2_120832, Value(0.018), Value(0.018), TX(1913)}; invoke(t295889, NM(171), SITE(200051), t295890, uint32_t(4)); }); });
}
return undefined;
}
// front7 188550
Value f22726(Value p2_120906, double W9_120889, double H7_120890) { Globals& G = *now_; 
return ({ const Value t296124[] = {p2_120906, Value(W9_120889), Value(H7_120890), Value(1.0), Value(function(w22727, "", 1, {Value(W9_120889), Value(H7_120890)}, 2))}; call(G.page3_6549, undefined, t296124, uint32_t(5)); });
}
Value w22726(const Call& c) { (void)c; const double W9_120889 = num(c.fn->held_()[0]); const double H7_120890 = num(c.fn->held_()[1]); return Value(f22726(c[0], W9_120889, H7_120890)); }
// martas 189583
Value w22874(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4707), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(18162), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w22875, "back", 3, {}, 2)), Value(function(w22877, "live", 3, {}, 2))});
}
// wrist 190611
Value w23056(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121906 = c[0]; 
return ({ const Value t298736[] = {Value(0.86), Value(0.0), Value(function(w23057, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(5020), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w23059, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298736, uint32_t(4)); });
}
// live 190915
Value w23121(const Call& c) { Globals& G = *now_; (void)c;     Value p_122104 = c[0]; Value t_122105 = c[1]; Value q3_122106 = c[2]; 
Value u_122107 = ({ const Value t299209[] = {q3_122106, t_122105, Value(3.0), Value(1.4)}; call(G.since_6620, undefined, t299209, uint32_t(4)); }); Value b_122108 = ({ const Value t299210[] = {q3_122106, Value(1.2)}; call(G.pit2_6619, undefined, t299210, uint32_t(2)); });
(void)f6766(p_122104, TX(2651), 0.4, b_122108, 1.2, made(SHAPE(3201), {t_122105, TX(1375), listed({Value(0.32), Value((-0.4))}), TX(4983), TX(2), ({ const Value t299211 = q3_122106; ({ const Value t299212[] = {TX(2651), t_122105}; invoke(t299211, NM(2502), SITE(201637), t299212, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t299217 = (num(b_122108) - 0.05); f6766(p_122104, TX(2650), 1.72, Value(t299217), 1.16, made(SHAPE(3202), {t_122105, Value((-1.0)), TX(1375), listed({({ const Value t299213[] = {Value(0.06), Value(0.33), u_122107}; call(G.mix38_6573, undefined, t299213, uint32_t(3)); }), ({ const Value t299214[] = {Value((-0.6)), Value((-0.37)), u_122107}; call(G.mix38_6573, undefined, t299214, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4983), ({ const Value t299215 = q3_122106; ({ const Value t299216[] = {TX(2650), t_122105}; invoke(t299215, NM(2502), SITE(201638), t299216, uint32_t(2)); }); }), (less(u_122107, Value(0.6), 0) ? TX(3001) : TX(4834)), Value(1.2), TX(4955)})); });
double y_122109 = (num(b_122108) - 0.5);
(void)({ const Value t299218 = p_122104; ({ const Value t299219[] = {listed({listed({Value(0.8), Value(y_122109)}), listed({Value(1.32), Value((y_122109 - ((0.01 * (1.0 - num(u_122107))) * 3.0)))}), listed({Value(1.32), Value(((y_122109 + 0.05) - (0.03 * (1.0 - num(u_122107)))))}), listed({Value(0.8), Value((y_122109 + 0.05))})}), ({ const Value t299220 = p_122104; ({ const Value t299221[] = {Value(0.0), Value(y_122109), Value(0.0), Value((y_122109 + 0.05)), listed({Value(0.0), TX(4469)}), listed({Value(0.5), TX(5023)}), listed({Value(1.0), TX(4469)})}; invoke(t299220, NM(127), SITE(201639), t299221, uint32_t(7)); }); }), G.INK22_6571, Value(0.004)}; invoke(t299218, NM(124), SITE(201640), t299219, uint32_t(4)); }); });
for (Walk t299222(listed({Value(0.92), Value(1.2)})); t299222.next();) { Value a2_122110 = t299222.now();
(void)({ const Value t299223 = p_122104; ({ const Value t299224[] = {a2_122110, Value((y_122109 + 0.024)), Value(0.012), TX(4784), Value(0.0)}; invoke(t299223, NM(171), SITE(201641), t299224, uint32_t(5)); }); });
}
(void)({ double t299225 = (num(b_122108) - 0.475); f6774(p_122104, TX(4983), Value(0.76), Value(t299225), Value(0.0), 1.2, made(SHAPE(1191), {TX(18580), Value(0.5)})); });
return undefined;
}
// point 191447
Value w23207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_122351 = ({ const Value t299987 = get(self, NM(191), SITE(202324)); ({ const Value t299988[] = {TX(18638)}; invoke(t299987, NM(2574), SITE(202325), t299988, uint32_t(1)); }); });
(void)({ Value t299990; t299990 = ({ const Value t299991 = b_122351; if (t299991.none()) goto L299989; ({ const Value t299992[] = {made(SHAPE(3047), {Value(true)})}; invoke(t299991, NM(3733), SITE(202326), t299992, uint32_t(1)); }); }); L299989: t299990; });
return undefined;
}
// back 191938
Value w23309(const Call& c) { Globals& G = *now_; (void)c;     Value p_122730 = c[0]; 
(void)({ const Value t300847[] = {p_122730, Value(7.95), Value(0.02)}; call(G.cone5_6697, undefined, t300847, uint32_t(3)); });
(void)({ const Value t300848[] = {p_122730, Value(7.45)}; call(G.line8_6696, undefined, t300848, uint32_t(2)); });
return undefined;
}
// live 192199
Value w23355(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122852 = c.fn->held_()[0]; const Value W9_122851 = c.fn->held_()[1]; const Value q2_122850 = c.fn->held_()[2];  Value p_122854 = c[0]; Value t_122855 = c[1]; 
for (Walk t301131(listed({listed({Value((num(e_122852) - 1.2)), TX(3233), TX(1236)}), listed({add(e_122852, Value(0.1)), TX(18845), TX(1428)}), listed({add(e_122852, Value(2.2)), TX(15112), TX(1428)}), listed({add(e_122852, Value(3.3)), TX(3494), TX(1236)})})); t301131.next();) { const Value t301132 = listOf(t301131.now()); Value a2_122856 = element(t301132, 0.0); Value who3_122857 = element(t301132, 1.0); Value pose4_122858 = element(t301132, 2.0);
if (less(a2_122856, Value((num(W9_122851) - 0.2)), 0)) {
(void)({ const Value t301133[] = {p_122854, a2_122856, who3_122857, made(SHAPE(3230), {add(t_122855, a2_122856), pose4_122858, Value((less(a2_122856, add(e_122852, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6660 - 0.06))}; call(G.man2_6526, undefined, t301133, uint32_t(5)); });
}
}
(void)({ const Value t301134[] = {p_122854, q2_122850, Value((0.5 + (num(({ const Value t301135[] = {get(q2_122850, NM(1062), SITE(203034))}; call(G.long3_6528, undefined, t301135, uint32_t(1)); })) / 2.0))), t_122855, made(SHAPE(986), {Value(1.0)})}; call(G.mine5_6704, undefined, t301134, uint32_t(5)); });
(void)({ const Value t301136[] = {p_122854, add(e_122852, Value(0.62)), TX(3153), made(SHAPE(1200), {t_122855, (less(t_122855, Value(1.8), 0) ? TX(1236) : (less(t_122855, Value(3.4), 0) ? TX(1375) : TX(1236)))})}; call(G.man2_6526, undefined, t301136, uint32_t(4)); });
(void)({ const Value t301137[] = {p_122854, add(e_122852, Value(2.15)), TX(3158), made(SHAPE(3089), {t_122855, Value((-1.0)), (less(t_122855, Value(3.4), 0) ? TX(1375) : TX(1428))})}; call(G.man2_6526, undefined, t301137, uint32_t(4)); });
if (less(t_122855, Value(3.6), 0)) {
(void)({ const Value t301138[] = {p_122854, ({ const Value t301139[] = {add(e_122852, Value(1.72)), add(e_122852, Value(1.08)), ({ const Value t301140[] = {t_122855, Value(1.8), Value(2.8)}; call(G.st5_6473, undefined, t301140, uint32_t(3)); })}; call(G.mix39_6656, undefined, t301139, uint32_t(3)); }), Value(1.04)}; call(G.pack_6700, undefined, t301138, uint32_t(3)); });
}
(void)({ const Value t301141[] = {p_122854, Value((num(W9_122851) - 0.55)), TX(15108), made(SHAPE(3089), {t_122855, Value((-1.0)), TX(1428)})}; call(G.man2_6526, undefined, t301141, uint32_t(4)); });
return undefined;
}
// none 192237
Value w23363(const Call& c) { (void)c;     Value q2_122874 = c[0]; 
return made(SHAPE(3240), {Value(7.6), Value(0.5), listed({Value(150.0), Value(146.0), Value(144.0)}), listed({listed({Value(3.7), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.62)}), listed({Value(3.7), Value(0.1), Value(2.4), Value(0.6), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.4)})}), Value(6.5), listed({listed({Value(0.8), TX(4708), Value((-12.0)), Value(0.7)}), listed({Value(4.2), TX(4712), Value((-14.0)), Value(0.4)})}), Value(function(w23364, "back", 3, {}, 2)), Value(function(w23366, "live", 2, {}, 2)), Value(function(w23367, "over", 1, {}, 2))});
}
// function 192831
Value w23457(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123041 = c.fn->held_()[0];  Value c2_123052 = c[0]; 
return ({ const Value t302024 = get(e_123041, NM(39), SITE(203973)); ({ const Value t302025[] = {({ const Value t302026[] = {get(c2_123052, NM(495), SITE(203974))}; call(G.ours2_5725, undefined, t302026, uint32_t(1)); })}; invoke(t302024, NM(443), SITE(203975), t302025, uint32_t(1)); }); });
}
// gained 193017
Value w23552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123269 = c[0]; 
Value p_123270 = get(get(self, NM(103), SITE(204614)), NM(2206), SITE(204615)); Value m3_123271 = ({ const Value t302696 = get(p_123270, NM(2238), SITE(204616)); truthy(t302696) ? t302696 : Value(array()); });
if (!truthy(lengthOf(m3_123271, SITE(204617)))) {
return listed({TX(2), get(v_123269, NM(1997), SITE(204618))});
}
bool all6_123272 = ({ Value t302698 = lengthOf(({ const Value t302697[] = {m3_123271}; call(G.slipsOf_6488, undefined, t302697, uint32_t(1)); }), SITE(204619)); equal(t302698, lengthOf(m3_123271, SITE(204620))); }); Value own9_123273 = ({ const Value t302699[] = {({ const Value t302700 = m3_123271; ({ const Value t302701[] = {Value(function(w23553, "", 1, {}, 2))}; invoke(t302700, NM(16), SITE(204621), t302701, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204622)), t302699, uint32_t(1)); });
return listed({({ const Value t302702 = self; ({ const Value t302703[] = {glue({TX(19076), get(get(self, NM(103), SITE(204623)), NM(678), SITE(204624)), TX(67), get(get(self, NM(103), SITE(204625)), NM(2120), SITE(204626)), TX(67), get(get(self, NM(103), SITE(204627)), NM(492), SITE(204628)), TX(67), get(p_123270, NM(91), SITE(204629)), TX(67), lengthOf(get(get(self, NM(103), SITE(204630)), NM(2277), SITE(204631)), SITE(204632))}), m3_123271}; invoke(t302702, NM(1080), SITE(204633), t302703, uint32_t(2)); }); }), (all6_123272 ? ({ const Value t302704 = get(v_123269, NM(1997), SITE(204634)); ({ const Value t302705[] = {Value(function(w23554, "", 1, {own9_123273}, 2))}; invoke(t302704, NM(70), SITE(204635), t302705, uint32_t(1)); }); }) : get(v_123269, NM(1997), SITE(204636)))});
}
// function 193494
Value w23654(const Call& c) { (void)c;   const Value e_123443 = c.fn->held_()[0];   
(void)({ const bool t303315 = true; set(e_123443, NM(1158), Value(t303315), SITE(205264)); t303315; });
return undefined;
}
// owe 194158
Value w23702(const Call& c) { Globals& G = *now_; (void)c;     Value b_123527 = c[0]; 
(void)(G.owed_6836 = b_123527);
(void)({ const Value t303788[] = {Value(function(w23703, "", 0, {}, 2)), Value(80.0)}; call(global(NM(223), SITE(205672)), undefined, t303788, uint32_t(2)); });
return undefined;
}
// keyDown 194547
Value w23754(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6908 = ({ const Value t304138 = global(NM(218), SITE(206021)); invoke(t304138, NM(219), SITE(206022), nullptr, uint32_t(0)); }));
Value t_123589 = get(G.host4_6740, NM(219), SITE(206023));
(void)({ const Value t304139[] = {G.keyT_6906}; call(global(NM(1327), SITE(206024)), undefined, t304139, uint32_t(1)); });
(void)(G.keyT_6906 = Value(0.0));
if (((less(get(t_123589, NM(2000), SITE(206025)), Value(0.0), 2) && !truthy(get(G.S43_6759, NM(680), SITE(206026)))) && !truthy(get(G.tour_7077, NM(2528), SITE(206027))))) {
{
(void)(G.keyIs_6907 = TX(2));
bool st6_123590 = equal(get(G.S43_6759, NM(1221), SITE(206028)), TX(52));
if ((!st6_123590 || less(get(get(G.S43_6759, NM(2536), SITE(206029)), NM(2537), SITE(206030)), Value(1.0), 1))) {
(void)f6818();
}
if (st6_123590) {
(void)f6838();
}
return undefined;
}
}
(void)(G.keyIs_6907 = (!less(get(t_123589, NM(449), SITE(206032)), Value(0.0), 1) ? TX(2612) : (less(get(t_123589, NM(2531), SITE(206031)), Value(0.0), 1) ? TX(3559) : TX(3025))));
if (equal(G.keyIs_6907, TX(2612))) {
{
(void)({ const Value t304140[] = {Value(true)}; call(G.power_6912, undefined, t304140, uint32_t(1)); });
if (truthy(call(G.easy_6930, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t304141[] = {Value(true)}; call(G.crank7_6920, undefined, t304141, uint32_t(1)); });
} else {
(void)(G.keyT_6906 = ({ const Value t304142[] = {Value(function(w23755, "", 0, {}, 2)), Value(650.0)}; call(global(NM(223), SITE(206033)), undefined, t304142, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6907, TX(3025))) {
{
if (truthy(G.cranking_6919)) {
return undefined;
}
(void)(G.keyT_6906 = (truthy(call(G.easy_6930, undefined, nullptr, uint32_t(0))) ? ({ const Value t304143[] = {Value(function(w23756, "", 0, {}, 2)), Value(600.0)}; call(global(NM(223), SITE(206034)), undefined, t304143, uint32_t(2)); }) : ({ const Value t304144[] = {Value(function(w23757, "", 0, {}, 2)), Value(280.0)}; call(global(NM(223), SITE(206035)), undefined, t304144, uint32_t(2)); })));
}
} else {
if (less(get(t_123589, NM(1991), SITE(206036)), Value(3.0), 0)) {
(void)({ const Value t304145[] = {Value(false)}; call(G.power_6912, undefined, t304145, uint32_t(1)); });
} else {
(void)(G.keyT_6906 = ({ const Value t304146[] = {Value(function(w23758, "", 0, {}, 2)), Value(350.0)}; call(global(NM(223), SITE(206037)), undefined, t304146, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 195232
Value w23894(const Call& c) { Globals& G = *now_; (void)c;   const Value k_123757 = c.fn->held_()[0];  const Value t304803 = listOf(c[0]); Value v_123758 = element(t304803, 0.0); 
return ({ const Value t304804[] = {v_123758, get(element(G.OPT_6990, k_123757), NM(220), SITE(206624))}; call(G.isOn_6999, undefined, t304804, uint32_t(2)); });
}
// R6 195258
Value f23912(Value k_123785) { Globals& G = *now_; 
return ({ const Value t304919 = G.RULES_4792; ({ const Value t304920[] = {Value(function(w23913, "", 1, {k_123785}, 2))}; invoke(t304919, NM(208), SITE(206740), t304920, uint32_t(1)); }); });
}
// function 195263
Value w23914(const Call& c) { (void)c;     Value o_123787 = c[0]; 
return ({ const Value t304921 = get(o_123787, NM(2089), SITE(206741)); ({ const Value t304922[] = {Value(2.0)}; invoke(t304921, NM(437), SITE(206742), t304922, uint32_t(1)); }); });
}
// function 195367
Value w23962(const Call& c) { (void)c;   const Value base11_123857 = c.fn->held_()[0];  const Value t305236 = listOf(c[0]); Value a2_123858 = element(t305236, 0.0); Value q2_123859 = element(t305236, 1.0); 
return Value(!equal(q2_123859, element(base11_123857, a2_123858)));
}
// function 195795
Value w24019(const Call& c) { Globals& G = *now_; (void)c;     Value e_123921 = c[0]; 
if ((equal(get(get(e_123921, NM(3868), SITE(207383)), NM(80), SITE(207384)), TX(19724)) && !truthy(get(get(e_123921, NM(3868), SITE(207385)), NM(114), SITE(207386))))) {
{
(void)({ Value t305741 = get(e_123921, NM(3868), SITE(207392)); ({ const Value t305740 = (truthy(({ const Value t305738 = regex(TX(14335), ""); ({ const Value t305739[] = {get(get(G.drivers_5146, NM(219), SITE(207389)), NM(91), SITE(207390))}; invoke(t305738, NM(72), SITE(207391), t305739, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_5146, NM(219), SITE(207387)), NM(91), SITE(207388))); set(t305741, NM(114), t305740, SITE(207393)); t305740; }); });
(void)({ Value t305743 = get(e_123921, NM(3868), SITE(207396)); ({ const Value t305742 = get(get(G.drivers_5146, NM(219), SITE(207394)), NM(91), SITE(207395)); set(t305743, NM(4501), t305742, SITE(207397)); t305742; }); });
}
}
return undefined;
}
// function 195807
Value w24021(const Call& c) { Globals& G = *now_; (void)c;     Value e_123923 = c[0]; 
if (equal(get(get(e_123923, NM(3868), SITE(207405)), NM(80), SITE(207406)), TX(19724))) {
{
(void)({ const Value t305748 = G.drivers_5146; ({ const Value t305749[] = {get(get(e_123923, NM(3868), SITE(207407)), NM(114), SITE(207408))}; invoke(t305748, NM(3958), SITE(207409), t305749, uint32_t(1)); }); });
(void)f6860();
(void)f6857(G.sheet9_6983, Value(true));
}
}
return undefined;
}
// function 196581
Value w24181(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6964, undefined, nullptr, uint32_t(0));
}
// chips 197516
Value w24228(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3294), {get(G.CHIP_48, NM(586), SITE(208149)), (equal(get(G.S43_6759, NM(1221), SITE(208152)), TX(52)) ? get(G.strip5_6751, NM(1595), SITE(208150)) : get(G.tour_7077, NM(1595), SITE(208151))), ({ Value t306649; t306649 = ({ const Value t306650 = (equal(get(G.S43_6759, NM(1221), SITE(208155)), TX(52)) ? get(G.strip5_6751, NM(1595), SITE(208153)) : get(G.tour_7077, NM(1595), SITE(208154))); if (t306650.none()) goto L306648; get(t306650, NM(1502), SITE(208156)); }); L306648: t306649; }), ({ const Value t306651 = Value(function(w24229, "", 1, {}, 2)); ({ const Value t306652[] = {(equal(get(G.S43_6759, NM(1221), SITE(208157)), TX(52)) ? G.strip5_6751 : G.tour_7077)}; call(t306651, undefined, t306652, uint32_t(1)); }); })});
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f149, "eight.js:5 line2"},
{(const void*)w158, "carlines.js:79 function"},
{(const void*)w310, "carart.js:1520 function"},
{(const void*)f314, "carart.js:1523 wash4"},
{(const void*)f343, "carart.js:1597 disc2"},
{(const void*)w386, "townfolk.js:25 function"},
{(const void*)f595, "alpsview.js:113 P15"},
{(const void*)f610, "window.js:9 ink2"},
{(const void*)w651, "bends.js:11 raceBends"},
{(const void*)w760, "road.js:38 function"},
{(const void*)f882, "roaddrivers.js:72 driver"},
{(const void*)f919, "lampmap.js:16 at19"},
{(const void*)w993, "figure.js:210 shovel"},
{(const void*)f1064, "fauna.js:150 leg3"}, {(const void*)w1064, "fauna.js:150 leg3"},
{(const void*)w1076, "fauna.js:182 function"},
{(const void*)w1083, "fauna.js:192 function"},
{(const void*)w1084, "fauna.js:193 function"},
{(const void*)f1234, "roadstop.js:33 H7"},
{(const void*)w1235, "roadstop.js:34 function"},
{(const void*)w1546, "stationwild.js:19 function"},
{(const void*)w1586, "stationwild.js:39 function"},
{(const void*)w1747, "stationrest.js:74 function"},
{(const void*)g1765, "stationmoonrest.js:30 function"}, {(const void*)w1765, "stationmoonrest.js:30 function"},
{(const void*)g1800, "stationplays.js:22 takeIn"}, {(const void*)w1800, "stationplays.js:22 takeIn"},
{(const void*)w1852, "stationmoon.js:25 function"},
{(const void*)g1867, "stationmoon.js:31 function"}, {(const void*)w1867, "stationmoon.js:31 function"},
{(const void*)g1881, "stationmoon.js:34 function"}, {(const void*)w1881, "stationmoon.js:34 function"},
{(const void*)w1967, "cloudpaint.js:209 f3"},
{(const void*)w2022, "weather.js:259 function"},
{(const void*)f2112, "roadpaint.js:15 surface"},
{(const void*)f2269, "roadview.js:262 r4"},
{(const void*)f2307, "roadview.js:401 side8"},
{(const void*)f2384, "roadview.js:537 grow3"}, {(const void*)w2384, "roadview.js:537 grow3"},
{(const void*)f2453, "roadview.js:657 dim22"},
{(const void*)w2535, "roadview.js:828 tone"},
{(const void*)w2553, "roadview.js:875 function"},
{(const void*)w2634, "roadview.js:320 function"},
{(const void*)w2670, "roadview.js:709 function"},
{(const void*)f2737, "alpsland.js:50 Yb"}, {(const void*)w2737, "alpsland.js:50 Yb"},
{(const void*)f2740, "alpsland.js:51 long4"},
{(const void*)f2748, "alpsland.js:81 full"},
{(const void*)f2767, "nevadaview.js:82 outline5"},
{(const void*)f2798, "nevadaview.js:136 flush2"},
{(const void*)f3036, "stalls.js:27 r4"}, {(const void*)w3036, "stalls.js:27 r4"},
{(const void*)w3380, "moonlock.js:48 function"},
{(const void*)w3458, "mooncity.js:95 function"},
{(const void*)w3485, "mooncity.js:111 look"},
{(const void*)w3503, "mooncity.js:128 function"},
{(const void*)f3510, "mooncity.js:131 welders"}, {(const void*)w3510, "mooncity.js:131 welders"},
{(const void*)w3539, "mooncity.js:178 function"},
{(const void*)f3625, "moonsky.js:56 fb2"},
{(const void*)f3717, "dreamview.js:88 glassdome"},
{(const void*)w3729, "dreamview.js:131 function"},
{(const void*)f3731, "dreamview.js:170 mat5"}, {(const void*)w3731, "dreamview.js:170 mat5"},
{(const void*)w3919, "japantowns.js:20 function"},
{(const void*)f3953, "japansights.js:50 lanterngate"}, {(const void*)w3953, "japansights.js:50 lanterngate"},
{(const void*)f3959, "japansights.js:58 zojo"}, {(const void*)w3959, "japansights.js:58 zojo"},
{(const void*)f4004, "japanroad.js:33 trails"},
{(const void*)f4043, "coarse.js:53 r4"},
{(const void*)f4060, "coarse.js:89 pick7"},
{(const void*)f4083, "bridges.js:31 box11"},
{(const void*)w4106, "earth.js:39 function"},
{(const void*)w4133, "earth.js:73 function"},
{(const void*)w4153, "earth.js:83 function"},
{(const void*)f4186, "earth.js:114 face5"},
{(const void*)f4188, "earth.js:116 grass4"},
{(const void*)f4322, "roofs.js:87 tone3"},
{(const void*)f4337, "roofs.js:149 wordCard"},
{(const void*)w4362, "gallery.js:21 function"},
{(const void*)f4397, "borewall.js:27 mid0"},
{(const void*)f4438, "fans.js:65 frameOf"},
{(const void*)f4451, "sites.js:312 along4"},
{(const void*)f4475, "sites.js:335 ww"},
{(const void*)f4813, "cast.js:52 box11"},
{(const void*)w4949, "tokyo.js:35 function"},
{(const void*)f4951, "tokyo.js:41 ok2"},
{(const void*)w5050, "solid.js:9 draw"},
{(const void*)f5105, "solid.js:59 uS"},
{(const void*)w5165, "solid.js:82 function"},
{(const void*)w5389, "order.js:10 function"},
{(const void*)f5446, "evening.js:10 verdict"},
{(const void*)f5450, "radio.js:22 order3"},
{(const void*)w5516, "board.js:139 function"},
{(const void*)w5597, "builder.js:15 function"},
{(const void*)f5663, "story.js:529 telling"},
{(const void*)w5678, "story.js:573 function"},
{(const void*)f5712, "careerroad.js:22 terms"}, {(const void*)w5712, "careerroad.js:22 terms"},
{(const void*)w5759, "career.js:177 newCareer"},
{(const void*)w5870, "career.js:704 function"},
{(const void*)w6032, "shoprudy.js:31 function"},
{(const void*)w6160, "shopollie.js:66 function"},
{(const void*)w6303, "shophome.js:64 function"},
{(const void*)f6513, "shopshed.js:300 filmOf"},
{(const void*)w6525, "shoppaint.js:32 function"},
{(const void*)w6568, "shopacts.js:48 function"},
{(const void*)w6662, "shopdeal.js:9 function"},
{(const void*)f6716, "shopbig.js:23 dx"},
{(const void*)w6737, "shopbig.js:52 view"},
{(const void*)f6763, "lastweek.js:14 planOf3"},
{(const void*)w6801, "careerfield.js:16 function"},
{(const void*)w6985, "draw.js:96 at"},
{(const void*)w7031, "draw.js:201 function"},
{(const void*)w7035, "draw.js:210 function"},
{(const void*)w7097, "draw.js:292 function"},
{(const void*)w7178, "dials2.js:63 function"},
{(const void*)w7222, "dials2.js:187 back"},
{(const void*)w7251, "dials2.js:264 function"},
{(const void*)w7258, "dials2.js:287 live"},
{(const void*)w7378, "dials.js:83 path"},
{(const void*)w7445, "dials.js:175 back"},
{(const void*)w7471, "dials.js:248 back"},
{(const void*)w7592, "dials.js:445 pos"},
{(const void*)f7621, "dials.js:512 mid6"},
{(const void*)w7709, "clocks.js:162 on"},
{(const void*)w7803, "report.js:17 function"},
{(const void*)w7898, "motion.js:21 speedSet"},
{(const void*)w7912, "motion.js:77 smear"},
{(const void*)w7925, "motion.js:121 open11"},
{(const void*)w7934, "shelter.js:17 noon"},
{(const void*)w8043, "threewheel.js:38 function"},
{(const void*)w8050, "threewheel.js:49 function"},
{(const void*)w8254, "traffic.js:371 nose"},
{(const void*)w8441, "traffic.js:672 function"},
{(const void*)w8475, "eight.js:252 front"},
{(const void*)w8575, "bones.js:50 FACE"},
{(const void*)w8581, "dusk.js:18 sitting"},
{(const void*)w8687, "carart.js:1507 racer"},
{(const void*)f8707, "young.js:16 t"},
{(const void*)w8900, "street.js:504 front"},
{(const void*)w9197, "hoods.js:108 draw"},
{(const void*)w9279, "street.js:47 door"},
{(const void*)w9369, "peoples.js:21 kh"},
{(const void*)w9617, "germanyview.js:89 fill"},
{(const void*)w9683, "germanydom.js:43 over3"},
{(const void*)w9746, "pumproofs.js:37 larkOf"},
{(const void*)w9760, "pumproofs.js:40 function"},
{(const void*)f9836, "alpsview.js:33 Y"},
{(const void*)w9979, "germanysights.js:77 hopbarn"},
{(const void*)w10091, "germanyland.js:71 function"},
{(const void*)w10154, "germanylittles.js:12 inside4"},
{(const void*)w10159, "germanylittles.js:22 pigeons"},
{(const void*)w10222, "europe.js:23 juniper"},
{(const void*)w10270, "roadlean.js:9 share"},
{(const void*)w10563, "roadhand.js:76 place"},
{(const void*)w10595, "roadround.js:5 slow"},
{(const void*)w10609, "roadpast.js:11 constructor"},
{(const void*)w10637, "roadcount.js:31 fieldwork"},
{(const void*)w10768, "roadage.js:74 h4"},
{(const void*)f10793, "roadage.js:92 someLane"}, {(const void*)w10793, "roadage.js:92 someLane"},
{(const void*)w10817, "roadage.js:136 h4"},
{(const void*)w10839, "roadage.js:166 function"},
{(const void*)w10842, "roadage.js:170 loose"},
{(const void*)w10852, "roadage.js:174 function"},
{(const void*)w10954, "figure.js:107 downdog"},
{(const void*)w10971, "figure.js:124 board"},
{(const void*)w10985, "figure.js:139 sunbathe"},
{(const void*)w11262, "roadstop.js:134 function"},
{(const void*)w11325, "stationlocal.js:36 function"},
{(const void*)w11439, "stationplays.js:121 function"},
{(const void*)w11561, "stationlife.js:159 start"},
{(const void*)w11581, "stationlife.js:178 function"},
{(const void*)w11643, "stationlife.js:253 packet"},
{(const void*)w11644, "stationlife.js:253 packets"},
{(const void*)w11653, "stationlife.js:260 bowl"},
{(const void*)w11730, "africabeasts.js:81 foot2"},
{(const void*)w11790, "shopthings.js:1 chain"},
{(const void*)w11890, "cloudpaint.js:192 st"},
{(const void*)w11947, "weather.js:50 film"},
{(const void*)w11957, "weather.js:76 turn"},
{(const void*)w12097, "weatherview.js:42 bend"},
{(const void*)w12136, "weatherview.js:126 wake"},
{(const void*)w12140, "weatherview.js:151 sky_"},
{(const void*)w12353, "roaddust.js:28 plume"},
{(const void*)w12368, "roaddust.js:77 function"},
{(const void*)w12435, "stills.js:15 constructor"},
{(const void*)w12436, "stills.js:16 begin"},
{(const void*)w12583, "alpssights.js:104 observatory"},
{(const void*)w12639, "alpsvillage.js:83 snow"},
{(const void*)w12705, "alpsregions.js:8 regions4"},
{(const void*)w12775, "alps.js:4 cold"},
{(const void*)w12899, "nevadaview.js:235 hogans"},
{(const void*)w12908, "nevadaview.js:245 function"},
{(const void*)w12930, "nevadaview.js:275 howl"},
{(const void*)w12947, "nevadaview.js:290 verse"},
{(const void*)w13036, "nevadaland.js:142 function"},
{(const void*)w13066, "nevadaregions.js:27 species"},
{(const void*)w13110, "nevadasights.js:8 function"},
{(const void*)w13147, "nevadasights.js:49 function"},
{(const void*)w13224, "nevadasights.js:135 function"},
{(const void*)w13403, "nevadalittles.js:189 roadcrew"},
{(const void*)f13429, "nevadacity.js:48 w"},
{(const void*)w13490, "africaplants.js:3 set6"},
{(const void*)f13517, "africaplants.js:26 h4"},
{(const void*)w13834, "africamarket.js:28 function"},
{(const void*)w13849, "africamarket.js:40 function"},
{(const void*)w13864, "africamarket.js:70 S_wood"},
{(const void*)w13965, "asiaview.js:234 level"},
{(const void*)w13976, "asiaview.js:271 longhouses"},
{(const void*)w14096, "asiaplaces.js:145 floatvillage"},
{(const void*)w14122, "asiaplaces.js:181 hillvilla"},
{(const void*)w14138, "asiaplaces.js:197 function"},
{(const void*)w14153, "asiaplaces.js:212 monkeybridge"},
{(const void*)w14221, "africaplaces.js:130 whales"},
{(const void*)w14236, "africaplaces.js:144 function"},
{(const void*)w14245, "africaplaces.js:154 marabout"},
{(const void*)w14332, "africa.js:29 sand2"},
{(const void*)w14333, "africa.js:32 capeGreen"},
{(const void*)w14344, "africa.js:57 dry"},
{(const void*)w14423, "asiabazaar.js:52 function"},
{(const void*)w14462, "asia.js:13 steep"},
{(const void*)w14571, "floridaview.js:166 cinema"},
{(const void*)w14658, "floridaview.js:265 turtlelog"},
{(const void*)w14667, "floridaview.js:274 panther"},
{(const void*)w14738, "floridaplaces.js:151 gantries"},
{(const void*)w14861, "floridaplaces.js:274 coffeewindow"},
{(const void*)w14898, "floridacity.js:25 at"},
{(const void*)w14989, "moonlock.js:24 ends3"},
{(const void*)f15051, "moonstamp.js:58 r4"},
{(const void*)w15068, "moonstamp.js:75 pipes"},
{(const void*)w15075, "moontown.js:9 charOf"},
{(const void*)w15088, "moontown.js:25 garden"},
{(const void*)w15146, "moontown.js:96 frisbee"},
{(const void*)w15175, "mooncity.js:7 lampDay"},
{(const void*)w15217, "mooncity.js:127 PX"},
{(const void*)w15230, "mooncity.js:196 function"},
{(const void*)w15392, "dreamview.js:107 function"},
{(const void*)w15407, "dreamview.js:122 ropeway"},
{(const void*)w15409, "dreamview.js:122 function"},
{(const void*)w15427, "dreamview.js:156 drill"},
{(const void*)w15468, "japankit.js:15 wisteria"},
{(const void*)w15473, "japankit.js:16 koi"},
{(const void*)w15525, "japankit.js:101 higan"},
{(const void*)w15587, "japantokyo.js:156 function"},
{(const void*)w15597, "japantokyo.js:210 deckAt"},
{(const void*)w15611, "japantowns.js:37 looksAt"},
{(const void*)w15727, "japanlittles.js:18 tint"},
{(const void*)w15730, "japanlittles.js:19 function"},
{(const void*)w15791, "japanlittles.js:91 deliveryman"},
{(const void*)w15814, "japanlittles.js:116 fireworks"},
{(const void*)w16032, "bridges.js:7 near8"},
{(const void*)w16043, "earth.js:22 needles"},
{(const void*)w16093, "roofs.js:42 flying"},
{(const void*)w16222, "sites.js:23 face"},
{(const void*)w16268, "sites.js:81 banyan"},
{(const void*)w16271, "sites.js:90 shrine"},
{(const void*)w16316, "sites.js:144 bamboo"},
{(const void*)w16352, "sites.js:216 function"},
{(const void*)w16383, "sites.js:358 idOf2"},
{(const void*)w16406, "stop.js:15 flat"},
{(const void*)w16460, "moon.js:17 function"},
{(const void*)f16531, "moon.js:89 stopNear"}, {(const void*)w16531, "moon.js:89 stopNear"},
{(const void*)f16550, "moon.js:111 r0"}, {(const void*)w16550, "moon.js:111 r0"},
{(const void*)w16648, "moon.js:160 lanterns"},
{(const void*)w16649, "moon.js:161 tram"},
{(const void*)w16661, "moon.js:162 function"},
{(const void*)f16719, "moon.js:235 plate6"},
{(const void*)w16735, "form3.js:8 span5"},
{(const void*)w16801, "meet.js:1 roam"},
{(const void*)w16807, "lineup.js:7 beams2"},
{(const void*)w16932, "scene.js:87 yields"},
{(const void*)w16979, "scene.js:179 finer"},
{(const void*)f17003, "scene.js:199 yardOf"}, {(const void*)w17003, "scene.js:199 yardOf"},
{(const void*)w17053, "scene.js:231 function"},
{(const void*)f17125, "scene.js:300 e"},
{(const void*)w17306, "pen.js:45 box"},
{(const void*)w17401, "maker.js:10 free"},
{(const void*)w17417, "maker.js:38 car"},
{(const void*)w17421, "mirror.js:5 hear"},
{(const void*)w17604, "others.js:59 beam"},
{(const void*)w17621, "fall.js:32 constructor"},
{(const void*)w17653, "view.js:5 sc0"},
{(const void*)w17670, "view.js:20 function"},
{(const void*)w17755, "view.js:169 function"},
{(const void*)w17882, "scene.js:21 P14"},
{(const void*)w17888, "scene.js:87 function"},
{(const void*)w17964, "scene.js:332 crashStep"},
{(const void*)w17991, "scene.js:412 step"},
{(const void*)w18096, "crash.js:120 blaze"},
{(const void*)w18099, "crash.js:122 function"},
{(const void*)w18131, "ride.js:53 function"},
{(const void*)w18208, "order.js:5 function"},
{(const void*)w18210, "order.js:7 function"},
{(const void*)w18256, "garage.js:36 end2"},
{(const void*)w18490, "crowd.js:28 expect"},
{(const void*)w18570, "crowd.js:262 deal"},
{(const void*)w18695, "surroundlife.js:109 function"},
{(const void*)w18714, "surroundlife.js:129 function"},
{(const void*)w18736, "surroundlife.js:153 function"},
{(const void*)w18808, "surroundlife.js:210 function"},
{(const void*)w18907, "surround.js:121 function"},
{(const void*)w18969, "surround.js:176 constructor"},
{(const void*)w19072, "station.js:76 function"},
{(const void*)w19179, "radio.js:46 stop"},
{(const void*)w19204, "announcer.js:44 now"},
{(const void*)w19225, "announcer.js:65 function"},
{(const void*)w19323, "stage.js:75 function"},
{(const void*)w19439, "venue.js:119 function"},
{(const void*)w19466, "venue.js:155 skin"},
{(const void*)w19700, "tour.js:76 function"},
{(const void*)w19803, "tour.js:309 function"},
{(const void*)f19804, "tour.js:315 lies3"},
{(const void*)g19812, "tilt.js:12 set"}, {(const void*)w19812, "tilt.js:12 set"},
{(const void*)w19875, "hello.js:60 hints"},
{(const void*)w19923, "pad.js:63 function"},
{(const void*)w19946, "rumble.js:41 function"},
{(const void*)w19952, "track.js:28 gridOf"},
{(const void*)w19967, "fed.js:22 rpm"},
{(const void*)w20007, "heat.js:85 ranks"},
{(const void*)w20057, "story.js:80 then"},
{(const void*)w20117, "story.js:190 then"},
{(const void*)w20122, "story.js:200 lines"},
{(const void*)w20142, "story.js:240 only"},
{(const void*)w20165, "story.js:272 none"},
{(const void*)w20215, "story.js:353 tease"},
{(const void*)w20243, "story.js:403 act"},
{(const void*)w20382, "career.js:204 function"},
{(const void*)w20383, "career.js:205 baseOf2"},
{(const void*)w20391, "career.js:215 forNew"},
{(const void*)w20492, "career.js:460 few"},
{(const void*)w20559, "career.js:502 ok"},
{(const void*)w20585, "career.js:546 need2"},
{(const void*)w20603, "career.js:557 function"},
{(const void*)w20764, "career.js:962 base9"},
{(const void*)w20777, "career.js:973 function"},
{(const void*)w20782, "career.js:974 function"},
{(const void*)w20854, "career.js:1028 function"},
{(const void*)w20971, "careerrun.js:92 fuel"},
{(const void*)w20974, "careerrun.js:97 factors"},
{(const void*)w20983, "careerrun.js:110 title"},
{(const void*)w21017, "shoprudy.js:61 function"},
{(const void*)w21076, "shopcar.js:40 function"},
{(const void*)w21133, "shopollie.js:1 HALF"},
{(const void*)w21168, "shopunder.js:9 heightFor"},
{(const void*)w21245, "shopollie.js:110 function"},
{(const void*)w21290, "shopollie.js:180 function"},
{(const void*)w21517, "shophome.js:135 at"},
{(const void*)w21586, "shopshed.js:58 function"},
{(const void*)w21590, "shopshed.js:66 plan"},
{(const void*)w21606, "shopshed.js:85 function"},
{(const void*)f21609, "shopshed.js:88 tyre3"},
{(const void*)w21750, "shoplife.js:27 function"},
{(const void*)w21764, "shoplife.js:31 function"},
{(const void*)w21779, "shoplife.js:36 function"},
{(const void*)w21841, "shoplife.js:57 function"},
{(const void*)w21867, "shopvoice.js:60 function"},
{(const void*)w21929, "shop.js:24 save"},
{(const void*)w21942, "shop.js:35 step"},
{(const void*)w22131, "shopbig.js:4 on12"},
{(const void*)f22144, "shopbig.js:57 f3"},
{(const void*)w22166, "shopfilm.js:29 step"},
{(const void*)w22283, "firstplaces.js:160 lamps"},
{(const void*)w22311, "firstevening.js:47 wake"},
{(const void*)w22371, "firstevening.js:168 function"},
{(const void*)w22454, "tin.js:97 function"},
{(const void*)w22555, "weekcard.js:73 over"},
{(const void*)w22563, "weekcard.js:84 function"},
{(const void*)w22609, "weekcard.js:118 pjob"},
{(const void*)w22616, "weekcard.js:122 back"},
{(const void*)w22696, "weekcard.js:175 function"},
{(const void*)f22726, "weekcard.js:192 front7"}, {(const void*)w22726, "weekcard.js:192 front7"},
{(const void*)w22874, "storyart.js:107 martas"},
{(const void*)w23056, "storyart.js:197 wrist"},
{(const void*)w23121, "storyart.js:219 live"},
{(const void*)w23207, "storyview.js:65 point"},
{(const void*)w23309, "roadcards.js:65 back"},
{(const void*)w23355, "roadcards.js:101 live"},
{(const void*)w23363, "roadcards.js:104 none"},
{(const void*)w23457, "careerview.js:146 function"},
{(const void*)w23552, "careerview.js:250 gained"},
{(const void*)w23654, "main.js:93 function"},
{(const void*)w23702, "main.js:239 owe"},
{(const void*)w23754, "main.js:293 keyDown"},
{(const void*)w23894, "main.js:418 function"},
{(const void*)f23912, "main.js:428 R6"},
{(const void*)w23914, "main.js:430 function"},
{(const void*)w23962, "main.js:464 function"},
{(const void*)w24019, "main.js:519 function"},
{(const void*)w24021, "main.js:520 function"},
{(const void*)w24181, "main.js:638 function"},
{(const void*)w24228, "main.js:810 chips"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
