#include "game.hpp"
// ringed 7832
Value f8(Value p_7672, double x_7673, double y_7674, double r_7675, double f3_7676, Value c2_7677, Value hot3_7678) { Globals& G = *now_; 
Value a2_7679 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_182, undefined, t112, uint32_t(1)); }); Value b_7680 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_182, undefined, t113, uint32_t(1)); }); Value q2_7681 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_7676)}; call(G.clamp3_180, undefined, t116, uint32_t(1)); })}; call(G.mix2_181, undefined, t115, uint32_t(3)); })}; call(G.rad_182, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_7672; ({ const Value t118[] = {Value(x_7673), Value(y_7674), Value((r_7675 - 0.35)), Value(0.55), TX(23), a2_7679, b_7680}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_7676 > 0.003)) {
(void)({ const Value t119 = p_7672; ({ const Value t120[] = {Value(x_7673), Value(y_7674), Value((r_7675 - 0.35)), Value(0.55), c2_7677, a2_7679, q2_7681}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C6_7682 = std::cos(num(q2_7681)); double s2_7683 = std::sin(num(q2_7681));
(void)({ const Value t121 = p_7672; ({ const Value t122[] = {hot3_7678, Value(0.5), Value((x_7673 + (C6_7682 * (r_7675 - 1.7)))), Value((y_7674 + (s2_7683 * (r_7675 - 1.7)))), Value((x_7673 + (C6_7682 * r_7675))), Value((y_7674 + (s2_7683 * r_7675)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// poly2 10074
Value f56(Value p_7989, Value col_7990, Value L3_7967) { 
return ({ const Value t622 = L3_7967; ({ const Value t623[] = {listed({Value(2.0), p_7989, Value(0.0), col_7990})}; invoke(t622, NM(2), SITE(508), t623, uint32_t(1)); }); });
}
// function 10901
Value w109(const Call& c) { (void)c; Value self = c.self;  const Value own9_8414 = c.fn->held_()[0]; const Value O2_8404 = c.fn->held_()[1]; const Value k_8412 = c.fn->held_()[2]; const Value light5_8413 = c.fn->held_()[3];  Value a2_8415 = restArgs(c, 0); 
Value go4_8416 = ({ const Value t1116 = own9_8414; truthy(t1116) ? t1116 : element(O2_8404, k_8412); });
if ((!equal(get(self, NM(238), SITE(788)), TX(110)) || !truthy(({ const Value t1117[] = {self, a2_8415}; call(light5_8413, undefined, t1117, uint32_t(2)); })))) {
{
(void)({ const Value t1118 = go4_8416; ({ const Value t1119[] = {self, a2_8415}; invoke(t1118, NM(239), SITE(789), t1119, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t1120 = TX(111); set(self, NM(238), t1120, SITE(790)); t1120; });
{ Finally fin_1121([&] {
(void)({ const Value t1122 = TX(110); set(self, NM(238), t1122, SITE(791)); t1122; });
});
{
(void)({ const Value t1123 = go4_8416; ({ const Value t1124[] = {self, a2_8415}; invoke(t1123, NM(239), SITE(792), t1124, uint32_t(2)); }); });
}
}
return undefined;
}
// at15 10944
Value f115(Value c2_8445, Value x_8446, Value y_8447, Box* M7_8433) { 
(void)({ Value t1155 = M7_8433->v; if (!truthy(t1155)) { t1155 = ({ const Value t1156 = c2_8445; invoke(t1156, NM(246), SITE(808), nullptr, uint32_t(0)); }); M7_8433->v = t1155; } t1155; });
return listed({({ double t1158 = ({ double t1157 = (num(get(M7_8433->v, NM(126), SITE(809))) * num(x_8446)); (t1157 + (num(get(M7_8433->v, NM(160), SITE(810))) * num(y_8447))); }); add(Value(t1158), get(M7_8433->v, NM(247), SITE(811))); }), ({ double t1160 = ({ double t1159 = (num(get(M7_8433->v, NM(127), SITE(812))) * num(x_8446)); (t1159 + (num(get(M7_8433->v, NM(248), SITE(813))) * num(y_8447))); }); add(Value(t1160), get(M7_8433->v, NM(202), SITE(814))); })});
}
// r 12357
Value f204(double n4_9198, Value o_9177) { Globals& G = *now_; 
return ({ const Value t2498[] = {get(o_9177, NM(137), SITE(1670)), Value(n4_9198)}; call(G.hash_260, undefined, t2498, uint32_t(2)); });
}
// function 12828
Value w217(const Call& c) { (void)c;     Value R5_9285 = c[0]; 
return Value((truthy(get(R5_9285, NM(64), SITE(1762))) ? 1.0 : 0.0));
}
// function 14492
Value w248(const Call& c) { (void)c;     Value x_9500 = c[0]; 
double y_9501 = (less(x_9500, Value((-1.2)), 0) ? (num(add(x_9500, Value(4.5))) * 0.636) : (less(x_9500, Value(1.2), 1) ? ((4.5 - num(x_9500)) * 0.636) : 2.1));
return listed({listed({x_9500, Value(y_9501)}), listed({x_9500, Value((y_9501 + 0.95))})});
}
// sun 18194
Value f293(Value q2_9904, Value K_9876, Value dim15_9889, Value css12_9882, Value mixc17_9883, Value o_9880, Value L3_9884) { 
return (less(get(K_9876, NM(358), SITE(2642)), Value(0.3), 1) ? f292(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9882, mixc17_9883, K_9876, o_9880, L3_9884) : ({ const Value t4117[] = {({ const Value t4118[] = {({ const Value t4119 = K_9876; ({ const Value t4120[] = {get(o_9880, NM(139), SITE(2637)), ({ const Value t4121 = L3_9884; ({ const Value t4122[] = {q2_9904}; invoke(t4121, NM(405), SITE(2638), t4122, uint32_t(1)); }); })}; invoke(t4119, NM(313), SITE(2639), t4120, uint32_t(2)); }); }), get(L3_9884, NM(79), SITE(2640)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9884, NM(293), SITE(2641)))))))}; call(mixc17_9883, undefined, t4118, uint32_t(3)); })}; call(css12_9882, undefined, t4117, uint32_t(1)); }));
}
// turnOf3 20591
double f346(Value i_10362, Value towny_10222, Value c2_10174, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* REG_10108) { 
return (truthy(towny_10222) ? Jmod(num(add(({ const Value t5136 = f399(get(c2_10174, NM(382), SITE(3245)), journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t5137[] = {Value(function(w347, "", 2, {c2_10174, Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2)), get(c2_10174, NM(382), SITE(3246))}; invoke(t5136, NM(470), SITE(3247), t5137, uint32_t(2)); }); }), i_10362)), 2.0) : (truthy(({ const Value t5140 = ({ const Value t5139 = ({ const Value t5138 = i_10362; truthy(t5138) ? t5138 : Value((Jmod(num(get(c2_10174, NM(141), SITE(3248))), 2.0) == 0.0)); }); truthy(t5139) ? t5139 : f393(f407(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), TX(61), REG_10108); }); truthy(t5140) ? t5140 : f393(f406(c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105), TX(61), REG_10108); })) ? 1.0 : 0.0));
}
// function 20688
Value w368(const Call& c) { (void)c;     Value q2_10428 = c[0]; 
return element(q2_10428, 0.0);
}
// h4 20761
Value f383(double e_10481, Value i_10482, Box* seed2_10105, Value out10_10470) { Globals& G = *now_; 
return ({ const Value t5251[] = {seed2_10105->v, Value((1360.0 + e_10481)), get(out10_10470, NM(50), SITE(3327)), i_10482}; call(G.hash_260, undefined, t5251, uint32_t(4)); });
}
// line9 23364
Value f559(double dy_11581, Value c2_11570, Value l_11576, Value n3_11578) { 
(void)({ const Value t6958 = c2_11570; invoke(t6958, NM(180), SITE(4381), nullptr, uint32_t(0)); });
(void)({ const Value t6959 = c2_11570; ({ const Value t6960[] = {element(element(l_11576, 0.0), 0.0), add(element(element(l_11576, 0.0), 1.0), Value(dy_11581))}; invoke(t6959, NM(187), SITE(4382), t6960, uint32_t(2)); }); });
{ double i_11582 = 1.0;
for (; ({ double t6962 = i_11582; (t6962 < (num(n3_11578) - 1.0)); }); (i_11582 = (i_11582 + 1.0))) {
(void)({ const Value t6963 = c2_11570; ({ const Value t6964[] = {element(element(l_11576, i_11582), 0.0), add(element(element(l_11576, i_11582), 1.0), Value(dy_11581)), Value((num(({ Value t6965 = element(element(l_11576, i_11582), 0.0); add(t6965, element(element(l_11576, (i_11582 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t6966 = element(element(l_11576, i_11582), 1.0); add(t6966, element(element(l_11576, (i_11582 + 1.0)), 1.0)); })) / 2.0) + dy_11581))}; invoke(t6963, NM(243), SITE(4383), t6964, uint32_t(4)); }); });
} }
(void)({ const Value t6967 = c2_11570; ({ const Value t6968[] = {element(element(l_11576, (num(n3_11578) - 1.0)), 0.0), add(element(element(l_11576, (num(n3_11578) - 1.0)), 1.0), Value(dy_11581))}; invoke(t6967, NM(186), SITE(4384), t6968, uint32_t(2)); }); });
return undefined;
}
// function 27099
Value w670(const Call& c) { (void)c;   const Value A3_12303 = c.fn->held_()[0]; const Value B13_12304 = c.fn->held_()[1]; const Value base10_12037 = c.fn->held_()[2]; const Value ctx_12009 = c.fn->held_()[3]; const Value line9_12292 = c.fn->held_()[4]; const Value tone3_12027 = c.fn->held_()[5]; const double u_12035 = num(c.fn->held_()[6]);   
(void)f666(A3_12303, B13_12304, ctx_12009);
(void)({ const Value t8951 = base10_12037; set(ctx_12009, NM(30), t8951, SITE(5874)); t8951; });
(void)({ const Value t8952 = f667(listed({TX(491), TX(492), TX(493), TX(494)}), A3_12303, ctx_12009, tone3_12027); set(ctx_12009, NM(27), t8952, SITE(5875)); t8952; });
(void)({ const Value t8953 = ctx_12009; ({ const Value t8954[] = {TX(284)}; invoke(t8953, NM(182), SITE(5876), t8954, uint32_t(1)); }); });
(void)f628(Value(0.6), Value(0.8), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8955 = line9_12292; set(ctx_12009, NM(179), t8955, SITE(5877)); t8955; });
(void)({ const Value t8956 = ctx_12009; invoke(t8956, NM(184), SITE(5878), nullptr, uint32_t(0)); });
return undefined;
}
// gun 34096
Value w869(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value it_13337 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6]; const Value area5_13330 = c.fn->held_()[7];   
(void)({ Value t12065 = listed({listed({Value((num(x_13335) - 0.01)), Value((num(y_13336) - 0.1))}), listed({add(x_13335, Value(0.02)), add(y_13336, Value(0.01))})}); f796(t12065, 0.045, ({ const Value t12064[] = {TX(84)}; call(tint4_13327, undefined, t12064, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)f795(Value((num(x_13335) - 0.04)), y_13336, 0.17, 0.085, it_13337, undefined, area5_13330);
(void)({ Value t12067 = listed({listed({add(x_13335, Value(0.13)), add(y_13336, Value(0.042))}), listed({add(x_13335, Value(0.2)), add(y_13336, Value(0.042))})}); f796(t12067, 0.03, ({ const Value t12066[] = {TX(725)}; call(tint4_13327, undefined, t12066, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// pipe 34137
Value w878(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
return ({ Value t12114 = listed({listed({Value((num(x_13335) - 0.13)), add(y_13336, Value(0.05))}), listed({add(x_13335, Value(0.34)), Value((num(y_13336) - 0.12))})}); f796(t12114, 0.032, ({ const Value t12113[] = {TX(758)}; call(tint4_13327, undefined, t12113, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// jerry 34182
Value w890(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1]; const Value area5_13330 = c.fn->held_()[2];   
(void)({ double t12176 = (num(element(S37_13332, 0.0)) - 0.16); Value t12177 = add(element(S37_13332, 1.0), Value(0.33)); f795(Value(t12176), t12177, 0.36, 0.36, ({ const Value t12175[] = {TX(769)}; call(tint4_13327, undefined, t12175, uint32_t(1)); }), undefined, area5_13330); });
return undefined;
}
// function 34912
Value w916(const Call& c) { (void)c;   const Value face5_13490 = c.fn->held_()[0]; const Value q2_13422 = c.fn->held_()[1]; const Value hcol_13442 = c.fn->held_()[2]; const double flick22_13452 = num(c.fn->held_()[3]); const double flick3_13451 = num(c.fn->held_()[4]); const Value ha_13484 = c.fn->held_()[5]; const bool step4_13430 = truthy(c.fn->held_()[6]); const double ph_13456 = num(c.fn->held_()[7]); const Value eat_13455 = c.fn->held_()[8]; Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_13432 = truthy(c.fn->held_()[10]); const Value al_13454 = c.fn->held_()[11]; const Value line9_13435 = c.fn->held_()[12]; const double lw_13434 = num(c.fn->held_()[13]); const double hs_13481 = num(c.fn->held_()[14]); const bool young2_13427 = truthy(c.fn->held_()[15]); const Value o_13421 = c.fn->held_()[16]; const double m3_13425 = num(c.fn->held_()[17]); const bool close3_13433 = truthy(c.fn->held_()[18]); const Value id_13428 = c.fn->held_()[19];   
if (truthy(face5_13490)) {
return undefined;
}
if (truthy(get(q2_13422, NM(948), SITE(8634)))) {
(void)f900(get(q2_13422, NM(948), SITE(8635)), true, undefined, undefined, hcol_13442, flick22_13452, flick3_13451, face5_13490, ha_13484, step4_13430, ph_13456, eat_13455, c2_13416, near13_13432, al_13454, line9_13435, lw_13434, hs_13481);
}
(void)f901(true, q2_13422, young2_13427, o_13421, near13_13432, m3_13425, c2_13416, close3_13433, face5_13490, id_13428);
return undefined;
}
// function 35153
Value w928(const Call& c) { (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_13436 = c.fn->held_()[1]; const bool fine_13431 = truthy(c.fn->held_()[2]);   
double Y_13726 = 0.98;
(void)({ const Value t13255 = c2_13416->v; invoke(t13255, NM(180), SITE(8762), nullptr, uint32_t(0)); });
(void)({ const Value t13256 = c2_13416->v; ({ const Value t13257[] = {Value((-0.28)), Value((Y_13726 + 0.02))}; invoke(t13256, NM(187), SITE(8763), t13257, uint32_t(2)); }); });
(void)({ const Value t13258 = c2_13416->v; ({ const Value t13259[] = {Value(0.12), Value((Y_13726 + 0.03))}; invoke(t13258, NM(186), SITE(8764), t13259, uint32_t(2)); }); });
(void)({ Value t13261 = c2_13416->v; ({ const Value t13260 = get(suit2_13436, NM(169), SITE(8765)); set(t13261, NM(179), t13260, SITE(8766)); t13260; }); });
(void)({ const double t13262 = 0.1; set(c2_13416->v, NM(183), Value(t13262), SITE(8767)); t13262; });
(void)({ const Value t13263 = c2_13416->v; invoke(t13263, NM(184), SITE(8768), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13264 = get(suit2_13436, NM(632), SITE(8769)); !truthy(t13264) ? t13264 : Value(fine_13431); }))) {
{
(void)({ const Value t13265 = c2_13416->v; invoke(t13265, NM(180), SITE(8770), nullptr, uint32_t(0)); });
(void)({ const Value t13266 = c2_13416->v; ({ const Value t13267[] = {Value((-0.55)), Value(0.74)}; invoke(t13266, NM(187), SITE(8771), t13267, uint32_t(2)); }); });
(void)({ const Value t13268 = c2_13416->v; ({ const Value t13269[] = {Value(0.4), Value(0.72)}; invoke(t13268, NM(186), SITE(8772), t13269, uint32_t(2)); }); });
(void)({ Value t13271 = c2_13416->v; ({ const Value t13270 = get(suit2_13436, NM(632), SITE(8773)); set(t13271, NM(179), t13270, SITE(8774)); t13270; }); });
(void)({ const double t13272 = 0.035; set(c2_13416->v, NM(183), Value(t13272), SITE(8775)); t13272; });
(void)({ const Value t13273 = c2_13416->v; invoke(t13273, NM(184), SITE(8776), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37823
Value w1007(const Call& c) { (void)c;     Value u2_14498 = c[0]; 
return Value(equal(get(u2_14498, NM(164), SITE(10513)), TX(182)));
}
// pumps 39065
Value f1090(Value K_14975, Value i_14976, Value B13_14977, Value T5_14978, Value look7_14979, Value me_14980) { Globals& G = *now_; 
const Value t17193 = K_14975; needObject(t17193); Value c2_14981 = get(t17193, NM(160), SITE(11217)); Value css12_14982 = get(t17193, NM(263), SITE(11218)); Value L3_14983 = get(t17193, NM(192), SITE(11219)); const Value t17195 = listOf(({ const Value t17194 = get(look7_14979, NM(1027), SITE(11220)); truthy(t17194) ? t17194 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T5_14978, NM(1011), SITE(11221))}); })); Value body3_14984 = element(t17195, 0.0); Value cap4_14985 = element(t17195, 1.0); Value stripe_14986 = ({ const Value t17197 = ({ const Value t17196[] = {get(K_14975, NM(150), SITE(11222)), i_14976}; call(G.capColour_652, undefined, t17196, uint32_t(2)); }); truthy(t17197) ? t17197 : cap4_14985; }); Value m3_14987 = get(B13_14977, NM(265), SITE(11223));
(void)({ const Value t17198 = B13_14977; ({ const Value t17199[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t17200 = T5_14978; ({ const Value t17201[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t17200, NM(794), SITE(11224), t17201, uint32_t(1)); }); }), Value(true)}; invoke(t17198, NM(245), SITE(11225), t17199, uint32_t(6)); }); });
Value rk_14988 = ({ const Value t17202[] = {get(get(get(K_14975, NM(150), SITE(11226)), NM(79), SITE(11227)), NM(50), SITE(11228)), i_14976}; call(G.kindOf_641, undefined, t17202, uint32_t(2)); }); Value S37_14989 = element(G.SLABS_606, rk_14988);
if (truthy(S37_14989)) {
(void)f1050(B13_14977, T5_14978, S37_14989);
}
Value own9_14990 = (truthy(S37_14989) ? Value(array()) : element(made(SHAPE(136), {listed({get(G.FLYING_626, NM(679), SITE(11229))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_14988));
if (truthy(own9_14990)) {
{
for (Walk t17203(own9_14990); t17203.next();) { Value x_14991 = t17203.now();
{
if (equal(rk_14988, TX(149))) {
(void)({ const Value t17204 = B13_14977; ({ const Value t17205[] = {({ const Value t17210 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t17206 = G.FLYING_626; ({ const Value t17207[] = {Value(12.0)}; invoke(t17206, NM(203), SITE(11230), t17207, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t17208 = G.FLYING_626; ({ const Value t17209[] = {Value(12.0)}; invoke(t17208, NM(203), SITE(11231), t17209, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t17211[] = {Value(function(w1091, "", 1, {x_14991}, 2))}; invoke(t17210, NM(16), SITE(11232), t17211, uint32_t(1)); }); }), ({ const Value t17212 = T5_14978; ({ const Value t17213[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t17212, NM(794), SITE(11233), t17213, uint32_t(1)); }); })}; invoke(t17204, NM(307), SITE(11234), t17205, uint32_t(2)); }); });
} else {
(void)({ const Value t17214 = B13_14977; ({ const Value t17215[] = {Value((num(x_14991) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_14988, TX(139)) ? 4.42 : (num(({ const Value t17216 = G.FAMILY_628; ({ const Value t17217[] = {Value(11.8)}; invoke(t17216, NM(203), SITE(11235), t17217, uint32_t(1)); }); })) - 0.14))), ({ const Value t17218 = T5_14978; ({ const Value t17219[] = {(equal(rk_14988, TX(139)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t17218, NM(794), SITE(11236), t17219, uint32_t(1)); }); })}; invoke(t17214, NM(245), SITE(11237), t17215, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_14988, TX(144))) {
for (Walk t17220(listed({Value((-num(get(G.PLANE_643, NM(1031), SITE(11238))))), get(G.PLANE_643, NM(1031), SITE(11239))})); t17220.next();) { Value x_14994 = t17220.now();
(void)({ const Value t17221 = B13_14977; ({ const Value t17222[] = {Value((num(x_14994) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_643, NM(1019), SITE(11240))) - 0.14)), ({ const Value t17223 = T5_14978; ({ const Value t17224[] = {G.PLASTER_661}; invoke(t17223, NM(794), SITE(11241), t17224, uint32_t(1)); }); })}; invoke(t17221, NM(245), SITE(11242), t17222, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_14990) && !truthy(get(look7_14979, NM(305), SITE(11243)))) && !equal(rk_14988, TX(144)))) {
for (Walk t17225(({ const Value t17226 = get(look7_14979, NM(1021), SITE(11244)); truthy(t17226) ? t17226 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t17225.next();) { Value x_14995 = t17225.now();
{
double X_14996 = ({ double t17227 = (num(x_14995) * 0.99); (t17227 + (3.3 * (equal(x_14995, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_14988, TX(145)) && less(x_14995, Value(0.0), 0))) {
continue;
}
double w_14997 = (equal(rk_14988, TX(978)) ? 0.34 : 0.26);
(void)({ const Value t17228 = B13_14977; ({ const Value t17229[] = {Value((X_14996 - (w_14997 / 2.0))), Value(0.14), Value(w_14997), Value((equal(rk_14988, TX(145)) ? (num(({ const Value t17230 = G.SWEPT_642; ({ const Value t17231[] = {Value(X_14996), Value(14.0)}; invoke(t17230, NM(203), SITE(11245), t17231, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t17232 = T5_14978; ({ const Value t17233[] = {(equal(rk_14988, TX(978)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t17234 = get(look7_14979, NM(1031), SITE(11246)); truthy(t17234) ? t17234 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t17232, NM(794), SITE(11247), t17233, uint32_t(1)); }); })}; invoke(t17228, NM(245), SITE(11248), t17229, uint32_t(5)); }); });
}
}
}
{ double q2_14998 = 0.0;
for (; ({ double t17236 = q2_14998; less(Value(t17236), get(G.STOP_813, NM(1022), SITE(11249)), 0); }); (q2_14998 = (q2_14998 + 1.0))) {
{
double x_14999 = ({ double t17238 = ({ double t17237 = q2_14998; (t17237 - ((num(get(G.STOP_813, NM(1022), SITE(11250))) - 1.0) / 2.0)); }); (t17238 * num(get(G.STOP_813, NM(330), SITE(11251)))); }); Value on13_15000 = ({ const Value t17241 = ({ const Value t17240 = me_14980; !truthy(t17240) ? t17240 : Value(({ Value t17239 = get(me_14980, NM(1032), SITE(11252)); equal(t17239, Value(q2_14998)); })); }); !truthy(t17241) ? t17241 : Value((((equal(get(me_14980, NM(550), SITE(11253)), TX(27)) || equal(get(me_14980, NM(550), SITE(11254)), TX(979))) || equal(get(me_14980, NM(550), SITE(11255)), TX(107))) || equal(get(me_14980, NM(550), SITE(11256)), TX(980)))); }); Value at15_15001 = ({ const Value t17242 = on13_15000; !truthy(t17242) ? t17242 : Value(!equal(get(me_14980, NM(550), SITE(11257)), TX(27))); });
if (equal(rk_14988, TX(981))) {
(void)f1052(K_14975, B13_14977, T5_14978, x_14999, q2_14998, at15_15001);
} else {
if (truthy(element(G.OLDPUMP_607, rk_14988))) {
(void)({ const Value t17243[] = {K_14975, B13_14977, T5_14978, Value(x_14999), element(G.OLDPUMP_607, rk_14988), Value(q2_14998)}; call(G.oldPump_6593, undefined, t17243, uint32_t(6)); });
} else {
if (truthy(({ const Value t17244 = get(look7_14979, NM(1033), SITE(11258)); !truthy(t17244) ? t17244 : Value(!truthy(S37_14989)); }))) {
{
(void)({ const Value t17245 = look7_14979; ({ const Value t17246[] = {K_14975, i_14976, B13_14977, T5_14978, Value(x_14999), on13_15000, at15_15001}; invoke(t17245, NM(1033), SITE(11259), t17246, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t17247 = B13_14977; ({ const Value t17248[] = {Value((x_14999 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t17249 = T5_14978; ({ const Value t17250[] = {body3_14984}; invoke(t17249, NM(794), SITE(11260), t17250, uint32_t(1)); }); })}; invoke(t17247, NM(245), SITE(11261), t17248, uint32_t(5)); }); });
(void)({ const Value t17251 = B13_14977; ({ const Value t17252[] = {Value((x_14999 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t17253[] = {({ const Value t17254 = T5_14978; ({ const Value t17255[] = {stripe_14986}; invoke(t17254, NM(794), SITE(11262), t17255, uint32_t(1)); }); })}; call(css12_14982, undefined, t17253, uint32_t(1)); }), Value(false)}; invoke(t17251, NM(245), SITE(11263), t17252, uint32_t(6)); }); });
(void)({ const Value t17256 = B13_14977; ({ const Value t17257[] = {Value((x_14999 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t17258[] = {({ const Value t17259 = K_14975; ({ const Value t17260[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t17261 = L3_14983; ({ const Value t17262[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t17261, NM(132), SITE(11264), t17262, uint32_t(4)); }); })}; invoke(t17259, NM(264), SITE(11265), t17260, uint32_t(3)); }); }), Value(0.9)}; call(css12_14982, undefined, t17258, uint32_t(2)); }), Value(false)}; invoke(t17256, NM(245), SITE(11266), t17257, uint32_t(6)); }); });
(void)({ const Value t17263 = B13_14977; ({ const Value t17264[] = {Value((x_14999 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t17265[] = {({ const Value t17266 = T5_14978; ({ const Value t17267[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t17266, NM(794), SITE(11267), t17267, uint32_t(1)); }); })}; call(css12_14982, undefined, t17265, uint32_t(1)); }), Value(false)}; invoke(t17263, NM(245), SITE(11268), t17264, uint32_t(6)); }); });
(void)({ const Value t17268 = B13_14977; ({ const Value t17269[] = {Value((x_14999 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t17270[] = {({ const Value t17271 = T5_14978; ({ const Value t17272[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t17271, NM(794), SITE(11269), t17272, uint32_t(1)); }); })}; call(css12_14982, undefined, t17270, uint32_t(1)); }), Value(false)}; invoke(t17268, NM(245), SITE(11270), t17269, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t17278 = ({ const Value t17274 = ({ const bool t17273 = !truthy(get(look7_14979, NM(1033), SITE(11271))); t17273 ? Value(t17273) : S37_14989; }); !truthy(t17274) ? t17274 : Value(!equal(rk_14988, TX(981))); }); !truthy(t17278) ? t17278 : ({ const Value t17277 = ({ const Value t17276 = ({ const Value t17275 = me_14980; !truthy(t17275) ? t17275 : Value(!equal(get(me_14980, NM(550), SITE(11272)), TX(107))); }); !truthy(t17276) ? t17276 : Value(!equal(get(me_14980, NM(550), SITE(11273)), TX(980))); }); truthy(t17277) ? t17277 : Value(!truthy(on13_15000)); }); }))) {
(void)({ const Value t17279 = B13_14977; ({ const Value t17280[] = {listed({listed({listed({Value((x_14999 + 0.42)), Value(1.35)}), listed({Value((x_14999 + 0.62)), Value(0.5)}), listed({Value((x_14999 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t17279, NM(276), SITE(11274), t17280, uint32_t(3)); }); });
}
double shown3_15002 = (1.0 - num(({ const Value t17281[] = {({ const Value t17282 = get(get(K_14975, NM(152), SITE(11275)), NM(218), SITE(11276)); truthy(t17282) ? t17282 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_259, undefined, t17281, uint32_t(3)); })));
if ((shown3_15002 < 0.02)) {
continue;
}
(void)({ const Value t17283 = c2_14981; invoke(t17283, NM(35), SITE(11277), nullptr, uint32_t(0)); });
(void)({ const Value t17284 = c2_14981; const Value t17286 = get(t17284, NM(30), SITE(11278)); const double t17287 = (num(t17286) * shown3_15002); set(t17284, NM(30), Value(t17287), SITE(11279)); t17287; });
(void)({ const Value t17288 = c2_14981; invoke(t17288, NM(180), SITE(11280), nullptr, uint32_t(0)); });
(void)({ const Value t17289 = c2_14981; ({ const Value t17290[] = {({ const Value t17291 = B13_14977; ({ const Value t17292[] = {Value(x_14999)}; invoke(t17291, NM(114), SITE(11281), t17292, uint32_t(1)); }); }), ({ const Value t17293 = B13_14977; ({ const Value t17294[] = {Value(2.32), Value(x_14999)}; invoke(t17293, NM(271), SITE(11282), t17294, uint32_t(2)); }); }), Value((0.33 * num(m3_14987))), Value(0.0), Value(7.0)}; invoke(t17289, NM(196), SITE(11283), t17290, uint32_t(5)); }); });
(void)({ const Value t17300 = (truthy(at15_15001) ? ({ const Value t17295[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_14982, undefined, t17295, uint32_t(1)); }) : (truthy(on13_15000) ? ({ const Value t17296[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_14982, undefined, t17296, uint32_t(1)); }) : ({ const Value t17297[] = {({ const Value t17298 = K_14975; ({ const Value t17299[] = {get(L3_14983, NM(79), SITE(11284)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t17298, NM(264), SITE(11285), t17299, uint32_t(3)); }); })}; call(css12_14982, undefined, t17297, uint32_t(1)); }))); set(c2_14981, NM(27), t17300, SITE(11286)); t17300; });
(void)({ const Value t17301 = c2_14981; invoke(t17301, NM(182), SITE(11287), nullptr, uint32_t(0)); });
(void)({ const Value t17302 = get(T5_14978, NM(269), SITE(11288)); set(c2_14981, NM(179), t17302, SITE(11289)); t17302; });
(void)({ const double t17303 = 0.9; set(c2_14981, NM(183), Value(t17303), SITE(11290)); t17303; });
(void)({ const Value t17304 = c2_14981; invoke(t17304, NM(184), SITE(11291), nullptr, uint32_t(0)); });
(void)({ const Value t17305 = B13_14977; ({ const Value t17306[] = {Value(toStr(Value((q2_14998 + 1.0)))), Value(x_14999), Value((2.32 - 0.15)), Value(0.5), ({ const Value t17307[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_14982, undefined, t17307, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t17305, NM(39), SITE(11292), t17306, uint32_t(7)); }); });
(void)({ const Value t17308 = c2_14981; invoke(t17308, NM(40), SITE(11293), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// playground 39968
Value f1151(Value K_15288, Value B13_15289, Value P15_15290, Value r_15291) { Globals& G = *now_; 
Value wood4_15292 = ({ const Value t17919[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_15290, undefined, t17919, uint32_t(1)); }); Value red_15293 = ({ const Value t17920[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_15290, undefined, t17920, uint32_t(1)); }); double a2_15294 = ({ double t17927 = std::sin((num(get(K_15288, NM(154), SITE(11706))) * 1.9)); (t17927 * num(({ const Value t17921[] = {Value((num(({ const Value t17926 = ({ const Value t17925 = ({ Value t17923; t17923 = ({ const Value t17924 = get(get(K_15288, NM(151), SITE(11707)), NM(302), SITE(11708)); if (t17924.none()) goto L17922; get(t17924, NM(1045), SITE(11709)); }); L17922: t17923; }); !t17925.none() ? t17925 : get(get(K_15288, NM(151), SITE(11710)), NM(302), SITE(11711)); }); !t17926.none() ? t17926 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_256, undefined, t17921, uint32_t(3)); }))); });
(void)({ const Value t17928 = B13_15289; ({ const Value t17929[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B13_15289, NM(265), SITE(11712)))))), Value(1.0), wood4_15292}; invoke(t17928, NM(276), SITE(11713), t17929, uint32_t(4)); }); });
for (Walk t17930(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t17930.next();) { const Value t17931 = listOf(t17930.now()); Value x_15295 = element(t17931, 0.0); Value k_15296 = element(t17931, 1.0);
{
Value X_15297 = add(x_15295, Value((1.7 * std::sin((a2_15294 * num(k_15296)))))); double Y_15298 = (2.2 - (1.7 * std::cos((a2_15294 * num(k_15296)))));
(void)({ const Value t17932 = B13_15289; ({ const Value t17933[] = {listed({listed({listed({Value((num(x_15295) - 0.14)), Value(2.2)}), listed({Value((num(X_15297) - 0.14)), Value(Y_15298)})}), listed({listed({add(x_15295, Value(0.14)), Value(2.2)}), listed({add(X_15297, Value(0.14)), Value(Y_15298)})})}), Value(1.0), Value(0.8)}; invoke(t17932, NM(276), SITE(11714), t17933, uint32_t(3)); }); });
(void)({ const Value t17934 = B13_15289; ({ const Value t17935[] = {Value((num(X_15297) - 0.22)), Value((Y_15298 - 0.04)), Value(0.44), Value(0.07), red_15293}; invoke(t17934, NM(245), SITE(11715), t17935, uint32_t(5)); }); });
}
}
(void)({ const Value t17936 = B13_15289; ({ const Value t17937[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_15292, Value(false)}; invoke(t17936, NM(245), SITE(11716), t17937, uint32_t(6)); }); });
(void)({ const Value t17938 = B13_15289; ({ const Value t17939[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_15292, Value(false)}; invoke(t17938, NM(245), SITE(11717), t17939, uint32_t(6)); }); });
(void)({ const Value t17940 = B13_15289; ({ const Value t17941[] = {({ const Value t17942 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t17943[] = {Value(function(w1152, "", 1, {}, 2))}; invoke(t17942, NM(16), SITE(11718), t17943, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t17940, NM(276), SITE(11719), t17941, uint32_t(3)); }); });
(void)({ const Value t17944 = B13_15289; ({ const Value t17945[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_15293}; invoke(t17944, NM(307), SITE(11720), t17945, uint32_t(2)); }); });
(void)({ r_15291; undefined; });
return undefined;
}
// function 40458
Value w1191(const Call& c) { (void)c;   const Value d_15408 = c.fn->held_()[0]; const Value S37_15406 = c.fn->held_()[1];  Value a2_15410 = c[0]; Value i_15411 = c[1]; 
return ({ const Value t18701 = a2_15410; ({ const Value t18702[] = {({ Value t18703 = add(get(d_15408, NM(7), SITE(12102)), Value(0.8)); add(t18703, Value((num(i_15411) * 0.6))); }), get(S37_15406, NM(139), SITE(12103)), made(SHAPE(240), {Value(true)})}; invoke(t18701, NM(1062), SITE(12104), t18702, uint32_t(3)); }); });
}
// function 40469
static Sleeper g1195(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15415 = c[0]; 
Value l_15416 = ({ const Value t18711[] = {S37_15415, Value(function(w1196, "", 1, {}, 2)), Value(2.0)}; call(G.group2_1475, undefined, t18711, uint32_t(3)); });
(void)(co_await Each{({ const Value t18712 = S37_15415; ({ Arr* t18713 = array(1); spread(t18713, ({ const Value t18714 = l_15416; ({ const Value t18715[] = {Value(function(w1197, "", 2, {S37_15415}, 2))}; invoke(t18714, NM(16), SITE(12109), t18715, uint32_t(1)); }); })); const Value t18713r = invoke(t18712, NM(300), SITE(12110), t18713->a, uint32_t(t18713->n)); keep(t18713); t18713r; }); })});
(void)(co_await Each{({ const Value t18716 = element(l_15416, 0.0); ({ const Value t18717[] = {TX(1292), Value(5.0), made(SHAPE(140), {TX(1292)})}; invoke(t18716, NM(1066), SITE(12111), t18717, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18718 = element(l_15416, 1.0); ({ const Value t18719[] = {TX(800), Value(3.0)}; invoke(t18718, NM(1066), SITE(12112), t18719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18720 = S37_15415; ({ Arr* t18721 = array(1); spread(t18721, ({ const Value t18722 = l_15416; ({ const Value t18723[] = {Value(function(w1198, "", 1, {}, 2))}; invoke(t18722, NM(16), SITE(12113), t18723, uint32_t(1)); }); })); const Value t18721r = invoke(t18720, NM(300), SITE(12114), t18721->a, uint32_t(t18721->n)); keep(t18721); t18721r; }); })});
(void)(co_await Each{({ const Value t18724 = S37_15415; ({ Arr* t18725 = array(1); spread(t18725, ({ const Value t18726 = l_15416; ({ const Value t18727[] = {Value(function(w1199, "", 1, {}, 2))}; invoke(t18726, NM(16), SITE(12115), t18727, uint32_t(1)); }); })); const Value t18725r = invoke(t18724, NM(300), SITE(12116), t18725->a, uint32_t(t18725->n)); keep(t18725); t18725r; }); })});
(void)(co_await Each{({ const Value t18728 = S37_15415; ({ Arr* t18729 = array(1); spread(t18729, ({ const Value t18730 = l_15416; ({ const Value t18731[] = {Value(function(w1200, "", 1, {}, 2))}; invoke(t18730, NM(16), SITE(12117), t18731, uint32_t(1)); }); })); const Value t18729r = invoke(t18728, NM(300), SITE(12118), t18729->a, uint32_t(t18729->n)); keep(t18729); t18729r; }); })});
co_return undefined;
}
Value w1195(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1195(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 41134
Value w1311(const Call& c) { (void)c;     Value S37_15652 = c[0]; 
return ({ const Value t20141 = S37_15652; ({ const Value t20142[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t20141, NM(1063), SITE(13116), t20142, uint32_t(3)); }); });
}
// function 41816
Value w1405(const Call& c) { (void)c;   const Value S37_15864 = c.fn->held_()[0];  Value i_15869 = c[0]; 
return ({ const Value t21723 = S37_15864; ({ const Value t21724[] = {TX(1466), null, made(SHAPE(233), {Value(({ double t21725 = (num(element(get(S37_15864, NM(348), SITE(14147)), 0.0)) - 1.0); (t21725 - (num(i_15869) * 0.8)); })), Value((num(get(S37_15864, NM(139), SITE(14148))) - 0.06)), Value((truthy(i_15869) ? 0.75 : 1.0))})}; invoke(t21723, NM(1065), SITE(14149), t21724, uint32_t(3)); }); });
}
// toilet 42731
static Sleeper g1504(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16084 = c[0]; Value a2_16085 = c[1]; Value t23432 = c[2]; if (t23432.undef()) t23432 = ({ const Value t23433 = S37_16084; ({ const Value t23434[] = {Value(15.0), Value(40.0)}; invoke(t23433, NM(146), SITE(15361), t23434, uint32_t(2)); }); }); Value secs2_16086 = t23432; 
(void)(co_await Each{({ const Value t23435 = a2_16085; ({ const Value t23436[] = {get(G.WC_1448, NM(1005), SITE(15362)), get(G.Z_1493, NM(367), SITE(15363))}; invoke(t23435, NM(1062), SITE(15364), t23436, uint32_t(2)); }); })});
(void)({ const Value t23437 = S37_16084; ({ const Value t23438[] = {TX(1458), Value((-26.0)), a2_16085}; invoke(t23437, NM(1048), SITE(15365), t23438, uint32_t(3)); }); });
(void)({ const bool t23439 = true; set(a2_16085, NM(1093), Value(t23439), SITE(15366)); t23439; });
(void)({ const Value t23440 = S37_16084; ({ const Value t23441[] = {TX(1495), Value((-28.0)), ({ const Value t23442[] = {S37_16084}; call(G.wc_1484, undefined, t23442, uint32_t(1)); }), Value((num(secs2_16086) * 0.8))}; invoke(t23440, NM(1048), SITE(15367), t23441, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23443 = S37_16084; ({ const Value t23444[] = {secs2_16086}; invoke(t23443, NM(1001), SITE(15368), t23444, uint32_t(1)); }); })});
(void)({ const bool t23445 = false; set(a2_16085, NM(1093), Value(t23445), SITE(15369)); t23445; });
(void)({ const Value t23446 = S37_16084; ({ const Value t23447[] = {TX(1496), Value((-24.0)), a2_16085}; invoke(t23446, NM(1048), SITE(15370), t23447, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23448 = a2_16085; ({ const Value t23449[] = {TX(1010), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t23448, NM(1066), SITE(15371), t23449, uint32_t(3)); }); })});
co_return undefined;
}
Value w1504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42902
Value w1527(const Call& c) { (void)c;     Value a2_16149 = c[0]; Value i_16150 = c[1]; 
return Value(({ const double t23839 = (truthy(i_16150) ? (-1.0) : 1.0); set(a2_16149, NM(145), Value(t23839), SITE(15574)); t23839; }));
}
// function 42908
static Sleeper g1530(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16155 = c[0]; 
Value a2_16156 = ({ const Value t23850 = S37_16155; ({ const Value t23851[] = {({ const Value t23852 = S37_16155; ({ const Value t23853[] = {TX(1276), TX(40), TX(996), TX(1045)}; invoke(t23852, NM(1063), SITE(15580), t23853, uint32_t(4)); }); }), TX(13)}; invoke(t23850, NM(1064), SITE(15581), t23851, uint32_t(2)); }); }); Value b_16157 = (truthy(({ const Value t23858 = S37_16155; ({ const Value t23859[] = {Value(0.5)}; invoke(t23858, NM(254), SITE(15584), t23859, uint32_t(1)); }); })) ? ({ const Value t23854 = S37_16155; ({ const Value t23855[] = {({ const Value t23856 = S37_16155; ({ const Value t23857[] = {TX(1219), TX(996)}; invoke(t23856, NM(1063), SITE(15582), t23857, uint32_t(2)); }); }), TX(13)}; invoke(t23854, NM(1064), SITE(15583), t23855, uint32_t(2)); }); }) : null);
if (truthy(b_16157)) {
(void)({ const Value t23860 = S37_16155; ({ const Value t23861[] = {({ const Value t23862 = b_16157; ({ const Value t23863[] = {Value((G.SCOPE_1452 - 1.6)), Value(27.0)}; invoke(t23862, NM(1062), SITE(15585), t23863, uint32_t(2)); }); })}; invoke(t23860, NM(343), SITE(15586), t23861, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t23864 = a2_16156; ({ const Value t23865[] = {Value((G.SCOPE_1452 - 0.55)), Value(27.35)}; invoke(t23864, NM(1062), SITE(15587), t23865, uint32_t(2)); }); })});
(void)({ const double t23866 = 1.0; set(a2_16156, NM(145), Value(t23866), SITE(15588)); t23866; });
if (less(get(a2_16156, NM(164), SITE(15589)), Value(0.8), 0)) {
(void)({ const double t23867 = 0.0; set(a2_16156, NM(664), Value(t23867), SITE(15590)); t23867; });
}
(void)({ const Value t23868 = S37_16155; ({ const Value t23869[] = {TX(1283), Value((-28.0)), a2_16156}; invoke(t23868, NM(1048), SITE(15591), t23869, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23870 = a2_16156; ({ const Value t23871[] = {TX(1006), Value(1.0)}; invoke(t23870, NM(1066), SITE(15592), t23871, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23872 = a2_16156; ({ const Value t23873[] = {TX(1292), ({ const Value t23874 = S37_16155; ({ const Value t23875[] = {Value(9.0), Value(18.0)}; invoke(t23874, NM(146), SITE(15593), t23875, uint32_t(2)); }); })}; invoke(t23872, NM(1066), SITE(15594), t23873, uint32_t(2)); }); })});
if (truthy(b_16157)) {
{
(void)({ const double t23876 = 1.0; set(b_16157, NM(145), Value(t23876), SITE(15595)); t23876; });
(void)(co_await Each{({ const Value t23877 = S37_16155; ({ const Value t23878[] = {({ const Value t23879 = a2_16156; ({ const Value t23880[] = {TX(800), Value(2.4)}; invoke(t23879, NM(1066), SITE(15596), t23880, uint32_t(2)); }); }), ({ const Value t23881 = b_16157; ({ const Value t23882[] = {TX(1291), Value(1.6)}; invoke(t23881, NM(1066), SITE(15597), t23882, uint32_t(2)); }); })}; invoke(t23877, NM(300), SITE(15598), t23878, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t23883 = S37_16155; ({ Arr* t23884 = array(2); t23884->push(({ const Value t23885 = a2_16156; ({ const Value t23886[] = {Value((-1.0))}; invoke(t23885, NM(581), SITE(15599), t23886, uint32_t(1)); }); })); spread(t23884, (truthy(b_16157) ? listed({({ const Value t23887 = b_16157; ({ const Value t23888[] = {Value((-1.0))}; invoke(t23887, NM(581), SITE(15600), t23888, uint32_t(1)); }); })}) : Value(array()))); const Value t23884r = invoke(t23883, NM(300), SITE(15601), t23884->a, uint32_t(t23884->n)); keep(t23884); t23884r; }); })});
co_return undefined;
}
Value w1530(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1530(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43137
static Sleeper g1560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16234 = c.fn->held_()[0]; const Value o_16238 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24400 = S37_16234; ({ const Value t24401[] = {Value(9.0)}; invoke(t24400, NM(1001), SITE(15939), t24401, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24402 = o_16238; ({ const Value t24403[] = {Value((num(get(S37_16234, NM(7), SITE(15940))) - 1.2)), get(S37_16234, NM(139), SITE(15941))}; invoke(t24402, NM(1062), SITE(15942), t24403, uint32_t(2)); }); })});
(void)({ const double t24404 = 1.0; set(o_16238, NM(145), Value(t24404), SITE(15943)); t24404; });
(void)(co_await Each{({ const Value t24405 = o_16238; ({ const Value t24406[] = {TX(1086), Value(5.0)}; invoke(t24405, NM(1066), SITE(15944), t24406, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24407 = o_16238; ({ const Value t24408[] = {TX(1138), Value(2.0)}; invoke(t24407, NM(1066), SITE(15945), t24408, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24409 = o_16238; ({ const Value t24410[] = {Value((-1.0))}; invoke(t24409, NM(581), SITE(15946), t24410, uint32_t(1)); }); })});
co_return undefined;
}
Value w1560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 43840
static Sleeper g1633(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16468 = c[0]; Value d_16469 = c[1]; Value t25866 = c[2]; if (t25866.undef()) t25866 = ({ const Value t25867 = S37_16468; ({ const Value t25868[] = {Value(0.4)}; invoke(t25867, NM(254), SITE(16884), t25868, uint32_t(1)); }); }); Value girl_16470 = t25866; 
(void)({ const bool t25869 = true; set(d_16469, NM(1067), Value(t25869), SITE(16885)); t25869; });
if (truthy(girl_16470)) {
(void)({ const double t25870 = 0.8; set(d_16469, NM(917), Value(t25870), SITE(16886)); t25870; });
} else {
(void)({ const bool t25871 = true; set(d_16469, NM(1113), Value(t25871), SITE(16887)); t25871; });
}
(void)({ const Value t25872 = S37_16468; ({ const Value t25873[] = {TX(1535), Value((-30.0)), d_16469, Value(0.4)}; invoke(t25872, NM(1048), SITE(16888), t25873, uint32_t(4)); }); });
Value secs2_16471 = ({ const Value t25874 = S37_16468; ({ const Value t25875[] = {Value(2.2), Value(5.0)}; invoke(t25874, NM(146), SITE(16889), t25875, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25876 = S37_16468; ({ const Value t25877[] = {Value((num(secs2_16471) * 0.4))}; invoke(t25876, NM(1001), SITE(16890), t25877, uint32_t(1)); }); })});
(void)({ const Value t25878 = S37_16468; ({ const Value t25879[] = {TX(1327), Value(({ Value t25880 = get(d_16469, NM(7), SITE(16891)); (num(t25880) - (num(get(d_16469, NM(145), SITE(16892))) * 0.3)); })), add(get(d_16469, NM(139), SITE(16893)), Value(0.05)), Value(90.0), made(SHAPE(245), {({ const Value t25881 = S37_16468; ({ const Value t25882[] = {Value(0.18), Value(0.4)}; invoke(t25881, NM(146), SITE(16894), t25882, uint32_t(2)); }); })})}; invoke(t25878, NM(1075), SITE(16895), t25879, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t25883 = S37_16468; ({ const Value t25884[] = {Value((num(secs2_16471) * 0.6))}; invoke(t25883, NM(1001), SITE(16896), t25884, uint32_t(1)); }); })});
(void)({ const double t25885 = 0.0; set(d_16469, NM(917), Value(t25885), SITE(16897)); t25885; });
(void)({ const bool t25886 = false; set(d_16469, NM(1113), Value(t25886), SITE(16898)); t25886; });
(void)({ const bool t25887 = false; set(d_16469, NM(1067), Value(t25887), SITE(16899)); t25887; });
co_return undefined;
}
Value w1633(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1633(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 44022
static Sleeper g1646(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16524 = c[0]; Value car3_16525 = c[1]; Value i_16526 = c[2]; Value driver3_16527 = c[3]; 
(void)(co_await Each{({ const Value t26148 = S37_16524; ({ const Value t26149[] = {({ Value t26154 = ({ const Value t26150 = S37_16524; ({ const Value t26151[] = {Value(2.0), Value(9.0)}; invoke(t26150, NM(146), SITE(17079), t26151, uint32_t(2)); }); }); add(t26154, Value((num(i_16526) * num(({ const Value t26152 = S37_16524; ({ const Value t26153[] = {Value(4.0), Value(12.0)}; invoke(t26152, NM(146), SITE(17080), t26153, uint32_t(2)); }); }))))); })}; invoke(t26148, NM(1001), SITE(17081), t26149, uint32_t(1)); }); })});
Value a2_16528 = ({ const Value t26155 = car3_16525; ({ const Value t26156[] = {({ const Value t26157 = S37_16524; ({ const Value t26158[] = {TX(1219), TX(996), TX(1042), TX(1276), TX(1045), TX(1276), TX(40), TX(995)}; invoke(t26157, NM(1063), SITE(17082), t26158, uint32_t(8)); }); }), Value((0.5 + (num(i_16526) * 0.4)))}; invoke(t26155, NM(581), SITE(17083), t26156, uint32_t(2)); }); }); bool kid3_16529 = less(get(a2_16528, NM(164), SITE(17084)), Value(0.8), 0); Value z_16530 = ({ Value t26163 = get(car3_16525, NM(115), SITE(17085)); add(t26163, (less(get(car3_16525, NM(139), SITE(17088)), Value(18.0), 1) ? Value((-num(({ const Value t26159 = S37_16524; ({ const Value t26160[] = {Value(0.2), Value(0.8)}; invoke(t26159, NM(146), SITE(17086), t26160, uint32_t(2)); }); })))) : ({ const Value t26161 = S37_16524; ({ const Value t26162[] = {Value(0.2), Value(0.8)}; invoke(t26161, NM(146), SITE(17087), t26162, uint32_t(2)); }); }))); });
Value x_16531 = ({ Value t26166 = get(car3_16525, NM(7), SITE(17089)); add(t26166, ({ const Value t26164 = S37_16524; ({ const Value t26165[] = {Value((-3.5)), Value(3.5)}; invoke(t26164, NM(146), SITE(17090), t26165, uint32_t(2)); }); })); }); Value k_16532 = (kid3_16529 ? ({ const Value t26167 = S37_16524; ({ const Value t26168[] = {TX(1467), TX(1621), TX(1277), TX(1622), TX(1623), TX(210)}; invoke(t26167, NM(1063), SITE(17091), t26168, uint32_t(6)); }); }) : ({ const Value t26169 = S37_16524; ({ const Value t26170[] = {TX(1467), TX(68), TX(1055), TX(1087), TX(946), TX(1624), TX(1541), TX(999), TX(1622), TX(1625), TX(210)}; invoke(t26169, NM(1063), SITE(17092), t26170, uint32_t(11)); }); }));
if (equal(k_16532, TX(1467))) {
{
(void)(co_await Each{({ const Value t26171 = a2_16528; ({ const Value t26172[] = {({ const Value t26173 = S37_16524; ({ const Value t26174[] = {Value(10.0), Value(30.0)}; invoke(t26173, NM(146), SITE(17093), t26174, uint32_t(2)); }); })}; invoke(t26171, NM(388), SITE(17094), t26172, uint32_t(1)); }); })});
const Value t26176 = listOf(({ const Value t26175[] = {S37_16524}; call(G.snack_1501, undefined, t26175, uint32_t(1)); })); Value has10_16533 = element(t26176, 0.0); Value pose3_16534 = element(t26176, 1.0);
(void)({ const Value t26177 = has10_16533; set(a2_16528, NM(58), t26177, SITE(17095)); t26177; });
(void)(co_await Each{({ const Value t26178 = a2_16528; ({ const Value t26179[] = {x_16531, z_16530, Value(object())}; invoke(t26178, NM(1062), SITE(17096), t26179, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26180 = a2_16528; ({ const Value t26181[] = {pose3_16534, ({ const Value t26182 = S37_16524; ({ const Value t26183[] = {Value(6.0), Value(18.0)}; invoke(t26182, NM(146), SITE(17097), t26183, uint32_t(2)); }); }), made(SHAPE(238), {({ const Value t26184 = S37_16524; ({ const Value t26185[] = {TX(683), TX(761), TX(739), TX(769)}; invoke(t26184, NM(1063), SITE(17098), t26185, uint32_t(4)); }); })})}; invoke(t26180, NM(1066), SITE(17099), t26181, uint32_t(3)); }); })});
(void)({ const Value t26186 = ({ 0.0; undefined; }); set(a2_16528, NM(58), t26186, SITE(17100)); t26186; });
}
} else {
if (equal(k_16532, TX(1621))) {
{
(void)(co_await Each{({ const Value t26187 = a2_16528; ({ const Value t26188[] = {x_16531, z_16530}; invoke(t26187, NM(1062), SITE(17101), t26188, uint32_t(2)); }); })});
{ double n3_16535 = 0.0;
for (; (n3_16535 < 4.0); (n3_16535 = (n3_16535 + 1.0))) {
{
(void)(co_await Each{({ const Value t26190 = a2_16528; ({ const Value t26191[] = {TX(1282), ({ const Value t26192 = S37_16524; ({ const Value t26193[] = {Value(1.5), Value(4.0)}; invoke(t26192, NM(146), SITE(17102), t26193, uint32_t(2)); }); })}; invoke(t26190, NM(1066), SITE(17103), t26191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26194 = a2_16528; ({ const Value t26195[] = {add(x_16531, ({ const Value t26196 = S37_16524; ({ const Value t26197[] = {Value((-1.5)), Value(1.5)}; invoke(t26196, NM(146), SITE(17104), t26197, uint32_t(2)); }); })), z_16530, made(SHAPE(240), {({ const Value t26198 = S37_16524; ({ const Value t26199[] = {Value(0.5)}; invoke(t26198, NM(254), SITE(17105), t26199, uint32_t(1)); }); })})}; invoke(t26194, NM(1062), SITE(17106), t26195, uint32_t(3)); }); })});
if (truthy(({ const Value t26200 = S37_16524; ({ const Value t26201[] = {Value(0.2)}; invoke(t26200, NM(254), SITE(17107), t26201, uint32_t(1)); }); }))) {
(void)({ const Value t26202 = S37_16524; ({ const Value t26203[] = {TX(1290), Value((-20.0)), a2_16528}; invoke(t26202, NM(1048), SITE(17108), t26203, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_16532, TX(1277))) {
{
(void)(co_await Each{({ const Value t26204 = a2_16528; ({ const Value t26205[] = {x_16531, z_16530}; invoke(t26204, NM(1062), SITE(17109), t26205, uint32_t(2)); }); })});
Value b_16536 = ({ const Value t26206 = S37_16524; ({ const Value t26207[] = {TX(1277), add(get(a2_16528, NM(7), SITE(17110)), Value(0.4)), z_16530}; invoke(t26206, NM(684), SITE(17111), t26207, uint32_t(3)); }); });
{ double n3_16537 = 0.0;
for (; (n3_16537 < 5.0); (n3_16537 = (n3_16537 + 1.0))) {
{
(void)({ const double t26209 = 0.0; set(b_16536, NM(664), Value(t26209), SITE(17112)); t26209; });
(void)({ const Value t26210 = S37_16524; ({ const Value t26211[] = {TX(1277), Value((-24.0)), b_16536}; invoke(t26210, NM(1048), SITE(17113), t26211, uint32_t(3)); }); });
Value to2_16538 = ({ Value t26214 = get(a2_16528, NM(7), SITE(17114)); add(t26214, ({ const Value t26212 = S37_16524; ({ const Value t26213[] = {Value((-2.0)), Value(2.0)}; invoke(t26212, NM(146), SITE(17115), t26213, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26215 = a2_16528; ({ const Value t26216[] = {TX(1089), Value(0.8)}; invoke(t26215, NM(1066), SITE(17116), t26216, uint32_t(2)); }); })});
(void)({ const Value t26217 = to2_16538; set(b_16536, NM(7), t26217, SITE(17117)); t26217; });
(void)(co_await Each{({ const Value t26218 = a2_16528; ({ const Value t26219[] = {Value((num(to2_16538) - 0.4)), z_16530, made(SHAPE(240), {Value(true)})}; invoke(t26218, NM(1062), SITE(17118), t26219, uint32_t(3)); }); })});
}
} }
(void)({ const bool t26220 = true; set(b_16536, NM(1070), Value(t26220), SITE(17119)); t26220; });
}
} else {
if (equal(k_16532, TX(1622))) {
{
(void)(co_await Each{({ const Value t26221 = a2_16528; ({ const Value t26222[] = {TX(1031), Value(1.2)}; invoke(t26221, NM(1066), SITE(17120), t26222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26223 = a2_16528; ({ const Value t26224[] = {({ const Value t26225 = get(get(S37_16524, NM(1071), SITE(17121)), NM(1005), SITE(17122)); !t26225.none() ? t26225 : x_16531; }), get(G.Z_1493, NM(367), SITE(17123)), made(SHAPE(240), {Value(true)})}; invoke(t26223, NM(1062), SITE(17124), t26224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26226 = a2_16528; ({ const Value t26227[] = {({ const Value t26228 = S37_16524; ({ const Value t26229[] = {Value(20.0), Value(45.0)}; invoke(t26228, NM(146), SITE(17125), t26229, uint32_t(2)); }); }), made(SHAPE(321), {Value(true)})}; invoke(t26226, NM(388), SITE(17126), t26227, uint32_t(2)); }); })});
}
} else {
if (equal(k_16532, TX(1623))) {
{
(void)(co_await Each{({ const Value t26230 = a2_16528; ({ const Value t26231[] = {x_16531, ((less(get(car3_16525, NM(139), SITE(17129)), Value(18.0), 1) && equal(get(get(S37_16524, NM(1071), SITE(17130)), NM(57), SITE(17131)), TX(42))) ? get(G.Z_1493, NM(142), SITE(17127)) : get(G.Z_1493, NM(1115), SITE(17128)))}; invoke(t26230, NM(1062), SITE(17132), t26231, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26232 = a2_16528; ({ const Value t26233[] = {TX(955), ({ const Value t26234 = S37_16524; ({ const Value t26235[] = {Value(12.0), Value(35.0)}; invoke(t26234, NM(146), SITE(17133), t26235, uint32_t(2)); }); }), made(SHAPE(140), {TX(68)})}; invoke(t26232, NM(1066), SITE(17134), t26233, uint32_t(3)); }); })});
}
} else {
if (equal(k_16532, TX(1087))) {
{
(void)(co_await Each{({ const Value t26236 = a2_16528; ({ const Value t26237[] = {add(element(get(S37_16524, NM(348), SITE(17135)), 0.0), Value(2.0)), add(get(G.Z_1493, NM(1115), SITE(17136)), Value(0.3))}; invoke(t26236, NM(1062), SITE(17137), t26237, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26238[] = {S37_16524, a2_16528, ({ const Value t26239 = S37_16524; ({ const Value t26240[] = {Value(12.0), Value(26.0)}; invoke(t26239, NM(146), SITE(17138), t26240, uint32_t(2)); }); })}; call(G.smoker_6631, undefined, t26238, uint32_t(3)); })});
}
} else {
if (equal(k_16532, TX(946))) {
{
(void)(co_await Each{({ const Value t26241 = a2_16528; ({ const Value t26242[] = {x_16531, z_16530}; invoke(t26241, NM(1062), SITE(17139), t26242, uint32_t(2)); }); })});
if (truthy(({ const Value t26245 = ({ const Value t26243 = S37_16524; ({ const Value t26244[] = {Value(0.5)}; invoke(t26243, NM(254), SITE(17140), t26244, uint32_t(1)); }); }); !truthy(t26245) ? t26245 : get(S37_16524, NM(994), SITE(17141)); }))) {
{
(void)(co_await Each{({ const Value t26246 = a2_16528; ({ const Value t26247[] = {({ Value t26250 = get(get(S37_16524, NM(994), SITE(17142)), NM(7), SITE(17143)); add(t26250, ({ const Value t26248 = S37_16524; ({ const Value t26249[] = {Value((-1.0)), Value(1.0)}; invoke(t26248, NM(146), SITE(17144), t26249, uint32_t(2)); }); })); }), Value((num(get(get(S37_16524, NM(994), SITE(17145)), NM(139), SITE(17146))) - 1.8))}; invoke(t26246, NM(1062), SITE(17147), t26247, uint32_t(2)); }); })});
(void)({ const double t26253 = (truthy(({ const Value t26251 = S37_16524; ({ const Value t26252[] = {Value(0.5)}; invoke(t26251, NM(254), SITE(17148), t26252, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_16528, NM(145), Value(t26253), SITE(17149)); t26253; });
}
}
(void)(co_await Each{({ const Value t26254 = a2_16528; ({ const Value t26255[] = {TX(946), ({ const Value t26256 = S37_16524; ({ const Value t26257[] = {Value(2.0), Value(4.0)}; invoke(t26256, NM(146), SITE(17150), t26257, uint32_t(2)); }); }), made(SHAPE(140), {TX(950)})}; invoke(t26254, NM(1066), SITE(17151), t26255, uint32_t(3)); }); })});
(void)({ const Value t26258 = S37_16524; ({ const Value t26259[] = {TX(1542), Value((-26.0)), a2_16528}; invoke(t26258, NM(1048), SITE(17152), t26259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26260 = a2_16528; ({ const Value t26261[] = {TX(1323), ({ const Value t26262 = S37_16524; ({ const Value t26263[] = {Value(2.0), Value(5.0)}; invoke(t26262, NM(146), SITE(17153), t26263, uint32_t(2)); }); }), made(SHAPE(140), {TX(68)})}; invoke(t26260, NM(1066), SITE(17154), t26261, uint32_t(3)); }); })});
}
} else {
if (equal(k_16532, TX(1624))) {
{
(void)(co_await Each{({ const Value t26264 = a2_16528; ({ const Value t26265[] = {Value((num(get(car3_16525, NM(653), SITE(17155))) - 0.5)), get(car3_16525, NM(115), SITE(17156))}; invoke(t26264, NM(1062), SITE(17157), t26265, uint32_t(2)); }); })});
(void)({ const double t26266 = 1.0; set(a2_16528, NM(145), Value(t26266), SITE(17158)); t26266; });
(void)(co_await Each{({ const Value t26267 = a2_16528; ({ const Value t26268[] = {TX(212), ({ const Value t26269 = S37_16524; ({ const Value t26270[] = {Value(4.0), Value(9.0)}; invoke(t26269, NM(146), SITE(17159), t26270, uint32_t(2)); }); })}; invoke(t26267, NM(1066), SITE(17160), t26268, uint32_t(2)); }); })});
Value c2_16539 = ({ const Value t26271 = S37_16524; ({ const Value t26272[] = {({ const Value t26273 = S37_16524; ({ const Value t26274[] = {TX(183), TX(60), TX(1626), TX(654)}; invoke(t26273, NM(1063), SITE(17161), t26274, uint32_t(4)); }); }), Value((num(get(car3_16525, NM(653), SITE(17162))) - 1.0)), Value((num(get(car3_16525, NM(115), SITE(17163))) - 0.1))}; invoke(t26271, NM(684), SITE(17164), t26272, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26275 = a2_16528; ({ const Value t26276[] = {TX(1086), Value(2.0)}; invoke(t26275, NM(1066), SITE(17165), t26276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26277 = a2_16528; ({ const Value t26278[] = {TX(1111), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t26277, NM(1066), SITE(17166), t26278, uint32_t(3)); }); })});
(void)({ const bool t26279 = true; set(c2_16539, NM(1070), Value(t26279), SITE(17167)); t26279; });
(void)(co_await Each{({ const Value t26280 = a2_16528; ({ const Value t26281[] = {TX(212), Value(2.5), made(SHAPE(231), {Value(1.0)})}; invoke(t26280, NM(1066), SITE(17168), t26281, uint32_t(3)); }); })});
(void)({ const Value t26282 = S37_16524; ({ const Value t26283[] = {TX(1627), Value((-15.0)), a2_16528}; invoke(t26282, NM(1048), SITE(17169), t26283, uint32_t(3)); }); });
}
} else {
if (equal(k_16532, TX(1541))) {
{
(void)(co_await Each{({ const Value t26284 = a2_16528; ({ const Value t26285[] = {x_16531, z_16530}; invoke(t26284, NM(1062), SITE(17170), t26285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26286 = a2_16528; ({ const Value t26287[] = {TX(1258), ({ const Value t26288 = S37_16524; ({ const Value t26289[] = {Value(6.0), Value(14.0)}; invoke(t26288, NM(146), SITE(17171), t26289, uint32_t(2)); }); }), made(SHAPE(140), {TX(1541)})}; invoke(t26286, NM(1066), SITE(17172), t26287, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26290 = a2_16528; ({ const Value t26291[] = {TX(800), Value(2.0)}; invoke(t26290, NM(1066), SITE(17173), t26291, uint32_t(2)); }); })});
if (truthy(({ const Value t26292 = S37_16524; ({ const Value t26293[] = {Value(0.4)}; invoke(t26292, NM(254), SITE(17174), t26293, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26294 = a2_16528; ({ const Value t26295[] = {TX(1114), Value(2.5)}; invoke(t26294, NM(1066), SITE(17175), t26295, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_16532, TX(999))) {
{
(void)(co_await Each{({ const Value t26296 = a2_16528; ({ const Value t26297[] = {x_16531, z_16530}; invoke(t26296, NM(1062), SITE(17176), t26297, uint32_t(2)); }); })});
const Value t26299 = listOf(({ const Value t26298[] = {S37_16524}; call(G.snack_1501, undefined, t26298, uint32_t(1)); })); Value has10_16540 = element(t26299, 0.0); Value pose3_16541 = element(t26299, 1.0);
(void)(co_await Each{({ const Value t26300 = a2_16528; ({ const Value t26301[] = {pose3_16541, ({ const Value t26302 = S37_16524; ({ const Value t26303[] = {Value(10.0), Value(25.0)}; invoke(t26302, NM(146), SITE(17177), t26303, uint32_t(2)); }); }), made(SHAPE(140), {has10_16540})}; invoke(t26300, NM(1066), SITE(17178), t26301, uint32_t(3)); }); })});
}
} else {
if (equal(k_16532, TX(1625))) {
{
(void)(co_await Each{({ const Value t26304 = a2_16528; ({ const Value t26305[] = {x_16531, z_16530}; invoke(t26304, NM(1062), SITE(17179), t26305, uint32_t(2)); }); })});
for (Walk t26306(listed({({ const Value t26307 = S37_16524; ({ const Value t26308[] = {TX(572), TX(1367), TX(1372)}; invoke(t26307, NM(1063), SITE(17180), t26308, uint32_t(3)); }); }), TX(1055), TX(1385)})); t26306.next();) { Value p_16542 = t26306.now();
(void)(co_await Each{({ const Value t26309 = a2_16528; ({ const Value t26310[] = {p_16542, Value(3.3)}; invoke(t26309, NM(1066), SITE(17181), t26310, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t26311 = equal(k_16532, TX(210)); !t26311 ? Value(t26311) : get(S37_16524, NM(994), SITE(17182)); }))) {
{
(void)(co_await Each{({ const Value t26312 = a2_16528; ({ const Value t26313[] = {({ Value t26316 = get(get(S37_16524, NM(994), SITE(17183)), NM(7), SITE(17184)); add(t26316, ({ const Value t26314 = S37_16524; ({ const Value t26315[] = {Value((-1.6)), Value(1.6)}; invoke(t26314, NM(146), SITE(17185), t26315, uint32_t(2)); }); })); }), ({ Value t26319 = get(get(S37_16524, NM(994), SITE(17186)), NM(139), SITE(17187)); add(t26319, Value((truthy(({ const Value t26317 = S37_16524; ({ const Value t26318[] = {Value(0.5)}; invoke(t26317, NM(254), SITE(17188), t26318, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t26312, NM(1062), SITE(17189), t26313, uint32_t(2)); }); })});
(void)({ const Value t26320 = a2_16528; ({ const Value t26321[] = {get(S37_16524, NM(994), SITE(17190))}; invoke(t26320, NM(122), SITE(17191), t26321, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26322 = a2_16528; ({ const Value t26323[] = {({ const Value t26324 = S37_16524; ({ const Value t26325[] = {TX(1086), TX(800), TX(1138), TX(946)}; invoke(t26324, NM(1063), SITE(17192), t26325, uint32_t(4)); }); }), ({ const Value t26326 = S37_16524; ({ const Value t26327[] = {Value(2.0), Value(5.0)}; invoke(t26326, NM(146), SITE(17193), t26327, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t26322, NM(1066), SITE(17194), t26323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26328[] = {S37_16524, a2_16528, ({ const Value t26329 = S37_16524; ({ const Value t26330[] = {Value(3.0), Value(9.0)}; invoke(t26329, NM(146), SITE(17195), t26330, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t26328, uint32_t(3)); })});
}
} else {
if (equal(k_16532, TX(1055))) {
{
(void)(co_await Each{({ const Value t26331 = a2_16528; ({ const Value t26332[] = {x_16531, z_16530}; invoke(t26331, NM(1062), SITE(17196), t26332, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26333 = a2_16528; ({ const Value t26334[] = {TX(1055), Value(3.4)}; invoke(t26333, NM(1066), SITE(17197), t26334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26335 = a2_16528; ({ const Value t26336[] = {TX(1385), Value(3.0)}; invoke(t26335, NM(1066), SITE(17198), t26336, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26337[] = {S37_16524, a2_16528, ({ const Value t26338 = S37_16524; ({ const Value t26339[] = {Value(6.0), Value(20.0)}; invoke(t26338, NM(146), SITE(17199), t26339, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t26337, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t26340 = a2_16528; ({ const Value t26341[] = {x_16531, z_16530}; invoke(t26340, NM(1062), SITE(17200), t26341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26342[] = {S37_16524, a2_16528, ({ const Value t26343 = S37_16524; ({ const Value t26344[] = {Value(12.0), Value(40.0)}; invoke(t26343, NM(146), SITE(17201), t26344, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t26342, uint32_t(3)); })});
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
}
(void)(co_await Each{({ const Value t26345 = car3_16525; ({ const Value t26346[] = {a2_16528, Value(0.5)}; invoke(t26345, NM(1073), SITE(17202), t26346, uint32_t(2)); }); })});
co_return undefined;
}
Value w1646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45237
static Sleeper g1656(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16593 = c[0]; 
Value l_16594 = ({ const Value t26598[] = {S37_16593, listed({TX(996), TX(1219), TX(1276), TX(40)}), Value(4.0)}; call(G.group5_1506, undefined, t26598, uint32_t(3)); }); Value c2_16595 = element(l_16594, 0.0);
(void)(co_await Each{({ const Value t26599 = S37_16593; ({ Arr* t26600 = array(1); spread(t26600, ({ const Value t26601 = l_16594; ({ const Value t26602[] = {Value(function(w1657, "", 2, {S37_16593}, 2))}; invoke(t26601, NM(16), SITE(17366), t26602, uint32_t(1)); }); })); const Value t26600r = invoke(t26599, NM(300), SITE(17367), t26600->a, uint32_t(t26600->n)); keep(t26600); t26600r; }); })});
(void)({ const double t26603 = 1.0; set(c2_16595, NM(145), Value(t26603), SITE(17368)); t26603; });
(void)({ const Value t26606 = ({ const Value t26604 = l_16594; ({ const Value t26605[] = {Value(1.0)}; invoke(t26604, NM(232), SITE(17369), t26605, uint32_t(1)); }); }); ({ const Value t26607[] = {Value(function(w1658, "", 1, {}, 2))}; invoke(t26606, NM(21), SITE(17370), t26607, uint32_t(1)); }); });
{ double i_16599 = 0.0;
for (; (i_16599 < 3.0); (i_16599 = (i_16599 + 1.0))) {
(void)(co_await Each{({ const Value t26609 = S37_16593; ({ Arr* t26610 = array(2); t26610->push(({ const Value t26611 = c2_16595; ({ const Value t26612[] = {TX(946), Value(2.6), made(SHAPE(140), {TX(950)})}; invoke(t26611, NM(1066), SITE(17371), t26612, uint32_t(3)); }); })); spread(t26610, ({ const Value t26615 = ({ const Value t26613 = l_16594; ({ const Value t26614[] = {Value(1.0)}; invoke(t26613, NM(232), SITE(17372), t26614, uint32_t(1)); }); }); ({ const Value t26616[] = {Value(function(w1659, "", 1, {S37_16593}, 2))}; invoke(t26615, NM(16), SITE(17373), t26616, uint32_t(1)); }); })); const Value t26610r = invoke(t26609, NM(300), SITE(17374), t26610->a, uint32_t(t26610->n)); keep(t26610); t26610r; }); })});
} }
(void)(co_await Each{({ const Value t26617 = S37_16593; ({ Arr* t26618 = array(2); t26618->push(({ const Value t26619 = c2_16595; ({ const Value t26620[] = {TX(800), Value(2.4)}; invoke(t26619, NM(1066), SITE(17375), t26620, uint32_t(2)); }); })); spread(t26618, ({ const Value t26623 = ({ const Value t26621 = l_16594; ({ const Value t26622[] = {Value(1.0)}; invoke(t26621, NM(232), SITE(17376), t26622, uint32_t(1)); }); }); ({ const Value t26624[] = {Value(function(w1660, "", 1, {}, 2))}; invoke(t26623, NM(16), SITE(17377), t26624, uint32_t(1)); }); })); const Value t26618r = invoke(t26617, NM(300), SITE(17378), t26618->a, uint32_t(t26618->n)); keep(t26618); t26618r; }); })});
(void)(co_await Each{({ const Value t26625 = S37_16593; ({ Arr* t26626 = array(1); spread(t26626, ({ const Value t26627 = l_16594; ({ const Value t26628[] = {Value(function(w1661, "", 1, {}, 2))}; invoke(t26627, NM(16), SITE(17379), t26628, uint32_t(1)); }); })); const Value t26626r = invoke(t26625, NM(300), SITE(17380), t26626->a, uint32_t(t26626->n)); keep(t26626); t26626r; }); })});
co_return undefined;
}
Value w1656(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1656(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies2 45686
Value f1734(Value L3_16798) { 
if (truthy(({ const bool t27508 = ({ Value t27507 = get(L3_16798, NM(1117), SITE(17966)); equal(t27507, get(L3_16798, NM(153), SITE(17967))); }); !t27508 ? Value(t27508) : get(L3_16798, NM(1118), SITE(17968)); }))) {
return get(L3_16798, NM(1118), SITE(17969));
}
(void)({ const Value t27509 = get(L3_16798, NM(153), SITE(17970)); set(L3_16798, NM(1117), t27509, SITE(17971)); t27509; });
Value l_16799 = Value(array());
for (Walk t27510(({ const Value t27511 = L3_16798; invoke(t27511, NM(300), SITE(17972), nullptr, uint32_t(0)); })); t27510.next();) { Value a2_16800 = t27510.now();
{
if (truthy(({ const Value t27515 = ({ const Value t27514 = ({ const Value t27513 = ({ const Value t27512 = get(a2_16800, NM(1070), SITE(17973)); truthy(t27512) ? t27512 : get(a2_16800, NM(1093), SITE(17974)); }); truthy(t27513) ? t27513 : get(a2_16800, NM(458), SITE(17975)); }); truthy(t27514) ? t27514 : Value(less(get(a2_16800, NM(664), SITE(17976)), Value(0.3), 1)); }); truthy(t27515) ? t27515 : get(a2_16800, NM(1119), SITE(17977)); }))) {
continue;
}
Value f3_16801 = f1722(a2_16800);
if (truthy(f3_16801)) {
(void)({ const Value t27516 = l_16799; ({ const Value t27517[] = {made(SHAPE(324), {a2_16800, element(f3_16801, 0.0), element(f3_16801, 1.0)})}; invoke(t27516, NM(2), SITE(17978), t27517, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t27521 = get(L3_16798, NM(994), SITE(17979)); !truthy(t27521) ? t27521 : Value(equal(({ Value t27519; t27519 = ({ const Value t27520 = get(L3_16798, NM(1071), SITE(17980)); if (t27520.none()) goto L27518; get(t27520, NM(57), SITE(17981)); }); L27518: t27519; }), TX(41))); }))) {
(void)({ const Value t27522 = l_16799; ({ const Value t27523[] = {made(SHAPE(324), {made(SHAPE(325), {Value((({ Value t27524 = get(get(L3_16798, NM(994), SITE(17982)), NM(7), SITE(17983)); (num(t27524) - (num(get(get(L3_16798, NM(994), SITE(17984)), NM(59), SITE(17985))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t27522, NM(2), SITE(17986), t27523, uint32_t(1)); }); });
}
return ({ const Value t27525 = l_16799; set(L3_16798, NM(1118), t27525, SITE(17987)); t27525; });
}
// function 48186
Value w1757(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16980 = c.fn->held_()[0]; const double ph_16991 = num(c.fn->held_()[1]); const double S37_16990 = num(c.fn->held_()[2]); const Value k_16981 = c.fn->held_()[3]; const Value duty_16992 = c.fn->held_()[4]; const bool moving_16987 = truthy(c.fn->held_()[5]); const Value run9_16988 = c.fn->held_()[6]; const Value legs_16996 = c.fn->held_()[7]; const Value gait_16989 = c.fn->held_()[8]; const Value lift6_16994 = c.fn->held_()[9];  const Value t28038 = listOf(c[0]); Value X_17008 = element(t28038, 0.0); Value H6_17009 = element(t28038, 1.0); Value T5_17010 = element(t28038, 2.0); Value t_17011 = element(t28038, 3.0); Value i_17012 = c[1]; 
if (truthy(get(q2_16980, NM(1140), SITE(18479)))) {
{
double u2_17019 = (ph_16991 + (truthy(i_17012) ? 0.5 : 0.0)); double A4_17020 = (((S37_16990 / num(k_16981)) * num(duty_16992)) / 2.0); const Value t28040 = listOf((moving_16987 ? ({ const Value t28039[] = {Value(u2_17019), duty_16992, Value(A4_17020), Value((num(H6_17009) * (truthy(run9_16988) ? 0.42 : 0.2)))}; call(G.foot2_1574, undefined, t28039, uint32_t(4)); }) : listed({Value((truthy(i_17012) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_17021 = element(t28040, 0.0); Value up7_17022 = element(t28040, 1.0); double kx2_17023 = ({ Value t28041 = add(X_17008, Value((num(fx3_17021) * 0.35))); (num(t28041) - (num(H6_17009) * (0.1 + (less(up7_17022, Value(0.0), 1) ? ((0.55 * num(up7_17022)) / num(H6_17009)) : 0.0)))); }); double ky2_17024 = ({ Value t28043 = add(up7_17022, Value((num(H6_17009) * 0.34))); Jmax(num(t28043), ({ double t28042 = (num(H6_17009) * 0.5); (t28042 + (num(up7_17022) * 0.35)); })); });
(void)({ const Value t28044 = legs_16996; ({ const Value t28045[] = {listed({i_17012, listed({listed({Value((num(X_17008) - 0.02)), add(H6_17009, Value(0.04)), T5_17010}), listed({({ Value t28046 = add(X_17008, Value(((kx2_17023 - num(X_17008)) * 0.45))); add(t28046, Value((num(H6_17009) * 0.07))); }), Value((num(add(H6_17009, Value(ky2_17024))) / 2.0)), Value((num(T5_17010) * 0.6))}), listed({Value(kx2_17023), Value(ky2_17024), Value((num(t_17011) * 1.25))}), listed({add(X_17008, fx3_17021), add(up7_17022, Value(0.03)), t_17011}), listed({({ Value t28047 = add(X_17008, fx3_17021); add(t28047, Value((truthy(get(q2_16980, NM(34), SITE(18480))) ? 0.16 : 0.07))); }), add(up7_17022, Value(0.012)), Value((num(t_17011) * 0.5))})})})}; invoke(t28044, NM(2), SITE(18481), t28045, uint32_t(1)); }); });
return undefined;
}
}
Value u_17013 = add(Value(ph_16991), element(element(G.STEP4_1567, gait_16989), i_17012)); bool hind_17014 = less(i_17012, Value(2.0), 0); double A3_17015 = ({ double t28048 = (((S37_16990 / num(k_16981)) * num(duty_16992)) / 2.0); Jmin(t28048, (num(H6_17009) * (truthy(run9_16988) ? 0.62 : 0.42))); }); const Value t28052 = listOf(((moving_16987 && less(lift6_16994, Value(0.02), 0)) ? ({ const Value t28049[] = {u_17013, duty_16992, Value(A3_17015), Value((num(H6_17009) * (truthy(run9_16988) ? 0.34 : (truthy(get(q2_16980, NM(1141), SITE(18482))) ? 0.1 : 0.16))))}; call(G.foot2_1574, undefined, t28049, uint32_t(4)); }) : listed({Value((hind_17014 ? ({ double t28050 = ((-0.05) * num(H6_17009)); (t28050 - (num(lift6_16994) * 0.1)); }) : ({ double t28051 = (0.03 * num(H6_17009)); (t28051 + (num(lift6_16994) * 0.06)); }))), Value(0.0)}))); Value fx2_17016 = element(t28052, 0.0); Value up6_17017 = element(t28052, 1.0); double b_17018 = (num(up6_17017) / num(H6_17009));
if (truthy(get(q2_16980, NM(1141), SITE(18483)))) {
{
(void)({ const Value t28053 = legs_16996; ({ const Value t28054[] = {listed({i_17012, listed({listed({X_17008, H6_17009, T5_17010}), listed({({ Value t28056 = ({ Value t28055 = add(X_17008, Value((num(fx2_17016) * 0.5))); add(t28055, Value(((hind_17014 ? 0.03 : (-0.02)) * num(H6_17009)))); }); add(t28056, Value(((b_17018 * (hind_17014 ? 0.1 : 0.5)) * num(H6_17009)))); }), Value(({ double t28057 = (num(H6_17009) * 0.52); (t28057 + (num(up6_17017) * 0.6)); })), Value((num(add(T5_17010, t_17011)) / 2.0))}), listed({add(X_17008, fx2_17016), add(up6_17017, Value((0.1 * num(H6_17009)))), t_17011}), listed({add(add(X_17008, fx2_17016), Value(0.02)), up6_17017, Value((num(t_17011) * 1.12))})})})}; invoke(t28053, NM(2), SITE(18484), t28054, uint32_t(1)); }); });
return undefined;
}
}
if (hind_17014) {
(void)({ const Value t28058 = legs_16996; ({ const Value t28059[] = {listed({i_17012, listed({listed({X_17008, H6_17009, T5_17010}), listed({({ Value t28060 = add(X_17008, Value((num(fx2_17016) * 0.4))); add(t28060, Value((num(H6_17009) * 0.05))); }), Value(({ double t28061 = (num(H6_17009) * 0.7); (t28061 + (num(up6_17017) * 0.3)); })), Value((num(T5_17010) * 0.72))}), listed({Value(({ Value t28062 = add(X_17008, Value((num(fx2_17016) * 0.72))); (num(t28062) - (num(H6_17009) * (0.09 + (0.3 * b_17018)))); })), Value(({ double t28063 = (num(H6_17009) * 0.44); (t28063 + (num(up6_17017) * 0.75)); })), Value((num(t_17011) * 1.5))}), listed({Value(({ Value t28064 = add(X_17008, fx2_17016); (num(t28064) - ((num(H6_17009) * 0.02) * b_17018)); })), add(up6_17017, Value((num(H6_17009) * 0.1))), t_17011}), listed({add(add(X_17008, fx2_17016), Value(0.03)), up6_17017, Value((num(t_17011) * 1.25))})})})}; invoke(t28058, NM(2), SITE(18485), t28059, uint32_t(1)); }); });
} else {
(void)({ const Value t28065 = legs_16996; ({ const Value t28066[] = {listed({i_17012, listed({listed({X_17008, H6_17009, T5_17010}), listed({({ Value t28067 = add(X_17008, Value((num(fx2_17016) * 0.42))); add(t28067, Value(((num(H6_17009) * 0.5) * b_17018))); }), Value(({ double t28068 = (num(H6_17009) * 0.5); (t28068 + (num(up6_17017) * 0.62)); })), Value((num(t_17011) * 1.5))}), listed({Value(({ Value t28069 = add(X_17008, fx2_17016); (num(t28069) - ((num(H6_17009) * 0.16) * b_17018)); })), add(up6_17017, Value((num(H6_17009) * 0.11))), t_17011}), listed({add(add(X_17008, fx2_17016), Value(0.03)), up6_17017, Value((num(t_17011) * 1.25))})})})}; invoke(t28065, NM(2), SITE(18486), t28066, uint32_t(1)); }); });
}
return undefined;
}
// drawPost 48822
Value f1779(Value K_17130, Value kind3_17131, Value x_17132, double y_17133, double m3_17134, Value far7_17135, double g_17136, double smear_17137, Value mo_17138) { Globals& G = *now_; 
const Value t28445 = K_17130; needObject(t28445); Value c2_17139 = get(t28445, NM(160), SITE(18914)); Value css12_17140 = get(t28445, NM(263), SITE(18915)); Value mixc17_17141 = get(t28445, NM(264), SITE(18916)); Value L3_17142 = get(t28445, NM(192), SITE(18917)); Value paint4_17143 = Value(function(w1780, "paint4", 1, {mixc17_17141, kind3_17131, L3_17142, Value(g_17136)}, 2));
if (equal(kind3_17131, TX(645))) {
{
Value shines_17157 = Value(function(w1781, "shines", 1, {mixc17_17141, L3_17142, Value(g_17136)}, 2));
(void)f1783(K_17130, x_17132, y_17133, m3_17134, paint4_17143, shines_17157, smear_17137);
return undefined;
}
}
Value P15_17144 = ({ const Value t28446 = element(G.POST_1100, kind3_17131); truthy(t28446) ? t28446 : get(G.POST_1100, NM(1164), SITE(18918)); }); Value w0_17145 = get(P15_17144, NM(4), SITE(18919)); double W9_17146 = ({ double t28450 = ((num(w0_17145) * m3_17134) + ((smear_17137 * m3_17134) * 0.22)); (t28450 + (truthy(({ const Value t28449 = mo_17138; !truthy(t28449) ? t28449 : Value(!truthy(far7_17135)); })) ? (0.3 * num(({ const Value t28447 = mo_17138; ({ const Value t28448[] = {Value(m3_17134)}; invoke(t28447, NM(572), SITE(18920), t28448, uint32_t(1)); }); }))) : 0.0)); }); double thin2_17147 = ({ double t28452 = Jpow(((num(w0_17145) * m3_17134) / W9_17146), 0.5); (t28452 * (truthy(({ const Value t28451 = mo_17138; !truthy(t28451) ? t28451 : Value(!truthy(far7_17135)); })) ? (1.0 - (0.5 * num(get(mo_17138, NM(208), SITE(18921))))) : 1.0)); }); double H6_17148 = (num(get(P15_17144, NM(455), SITE(18922))) * m3_17134); Value eye4_17149 = (truthy(far7_17135) ? get(P15_17144, NM(363), SITE(18923)) : get(P15_17144, NM(125), SITE(18924)));
(void)({ const Value t28454 = ({ const Value t28453[] = {f1780(get(P15_17144, NM(6), SITE(18925)), undefined, mixc17_17141, kind3_17131, L3_17142, g_17136), Value((0.95 * thin2_17147))}; call(css12_17140, undefined, t28453, uint32_t(2)); }); set(c2_17139, NM(27), t28454, SITE(18926)); t28454; });
(void)({ const Value t28455 = c2_17139; ({ const Value t28456[] = {Value((num(x_17132) - (W9_17146 / 2.0))), Value((y_17133 - H6_17148)), Value(W9_17146), Value(H6_17148)}; invoke(t28455, NM(46), SITE(18927), t28456, uint32_t(4)); }); });
if (truthy(get(P15_17144, NM(667), SITE(18928)))) {
{
const Value t28457 = listOf(get(P15_17144, NM(667), SITE(18929))); Value a2_17159 = element(t28457, 0.0); Value b_17160 = element(t28457, 1.0); double t_17161 = (({ double t28458 = (num(get(P15_17144, NM(1165), SITE(18930))) * m3_17134); (t28458 * (truthy(far7_17135) ? 0.5 : (-0.5))); }) * 0.6); double l_17162 = (num(x_17132) - (W9_17146 / 2.0)); Value r_17163 = add(x_17132, Value((W9_17146 / 2.0)));
(void)({ const Value t28460 = ({ const Value t28459[] = {f1780(get(P15_17144, NM(194), SITE(18931)), Value(0.4), mixc17_17141, kind3_17131, L3_17142, g_17136), Value((0.9 * thin2_17147))}; call(css12_17140, undefined, t28459, uint32_t(2)); }); set(c2_17139, NM(27), t28460, SITE(18932)); t28460; });
(void)({ const Value t28461 = c2_17139; invoke(t28461, NM(180), SITE(18933), nullptr, uint32_t(0)); });
(void)({ const Value t28462 = c2_17139; ({ const Value t28463[] = {Value(l_17162), Value(((y_17133 - (num(a2_17159) * m3_17134)) - t_17161))}; invoke(t28462, NM(187), SITE(18934), t28463, uint32_t(2)); }); });
(void)({ const Value t28464 = c2_17139; ({ const Value t28465[] = {r_17163, Value(((y_17133 - (num(a2_17159) * m3_17134)) + t_17161))}; invoke(t28464, NM(186), SITE(18935), t28465, uint32_t(2)); }); });
(void)({ const Value t28466 = c2_17139; ({ const Value t28467[] = {r_17163, Value(((y_17133 - (num(b_17160) * m3_17134)) + t_17161))}; invoke(t28466, NM(186), SITE(18936), t28467, uint32_t(2)); }); });
(void)({ const Value t28468 = c2_17139; ({ const Value t28469[] = {Value(l_17162), Value(((y_17133 - (num(b_17160) * m3_17134)) - t_17161))}; invoke(t28468, NM(186), SITE(18937), t28469, uint32_t(2)); }); });
(void)({ const Value t28470 = c2_17139; invoke(t28470, NM(185), SITE(18938), nullptr, uint32_t(0)); });
(void)({ const Value t28471 = c2_17139; invoke(t28471, NM(182), SITE(18939), nullptr, uint32_t(0)); });
}
}
double ey_17151 = (y_17133 - (num(get(P15_17144, NM(954), SITE(18940))) * m3_17134));
if (truthy(eye4_17149)) {
{
if (truthy(get(P15_17144, NM(15), SITE(18941)))) {
{
double R5_17166 = Jmax(1.3, (num(get(P15_17144, NM(15), SITE(18942))) * m3_17134));
(void)({ const Value t28472 = f1782(eye4_17149, 0.98, css12_17140, g_17136, mixc17_17141, L3_17142, thin2_17147); set(c2_17139, NM(27), t28472, SITE(18943)); t28472; });
(void)({ const Value t28473 = c2_17139; invoke(t28473, NM(180), SITE(18944), nullptr, uint32_t(0)); });
(void)({ const Value t28474 = c2_17139; ({ const Value t28475[] = {x_17132, Value(ey_17151), Value((R5_17166 + ((W9_17146 - (num(w0_17145) * m3_17134)) / 2.0))), Value(R5_17166), Value(0.0), Value(0.0), Value(G.TAU23_1590)}; invoke(t28474, NM(181), SITE(18945), t28475, uint32_t(7)); }); });
(void)({ const Value t28476 = c2_17139; invoke(t28476, NM(182), SITE(18946), nullptr, uint32_t(0)); });
(void)({ const Value t28478 = ({ const Value t28477[] = {f1780(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc17_17141, kind3_17131, L3_17142, g_17136), Value((0.5 * thin2_17147))}; call(css12_17140, undefined, t28477, uint32_t(2)); }); set(c2_17139, NM(179), t28478, SITE(18947)); t28478; });
(void)({ const double t28479 = 0.6; set(c2_17139, NM(183), Value(t28479), SITE(18948)); t28479; });
(void)({ const Value t28480 = c2_17139; invoke(t28480, NM(184), SITE(18949), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_17131, TX(641))) {
{
double w_17167 = Jmax(W9_17146, (0.1 * m3_17134));
(void)({ const Value t28481 = f1782(eye4_17149, 0.95, css12_17140, g_17136, mixc17_17141, L3_17142, thin2_17147); set(c2_17139, NM(27), t28481, SITE(18950)); t28481; });
(void)({ const Value t28482 = c2_17139; ({ const Value t28483[] = {Value((num(x_17132) - (w_17167 / 2.0))), Value((y_17133 - (1.18 * m3_17134))), Value(w_17167), Value((0.12 * m3_17134))}; invoke(t28482, NM(46), SITE(18951), t28483, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t28486 = ({ const Value t28485 = ({ const Value t28484 = far7_17135; !truthy(t28484) ? t28484 : Value(!equal(kind3_17131, TX(642))); }); !truthy(t28485) ? t28485 : Value(!equal(kind3_17131, TX(643))); }); !truthy(t28486) ? t28486 : Value(!equal(kind3_17131, TX(518))); }))) {
{
(void)({ const Value t28487 = f1782(eye4_17149, 0.9, css12_17140, g_17136, mixc17_17141, L3_17142, thin2_17147); set(c2_17139, NM(27), t28487, SITE(18952)); t28487; });
for (Walk t28488(listed({Value(0.035), Value((-0.075))})); t28488.next();) { Value d_17168 = t28488.now();
(void)({ const Value t28489 = c2_17139; ({ const Value t28490[] = {Value((num(x_17132) - (W9_17146 * 0.24))), Value((ey_17151 + (num(d_17168) * m3_17134))), Value((W9_17146 * 0.48)), Value((0.055 * m3_17134))}; invoke(t28489, NM(46), SITE(18953), t28490, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t28491 = f1782(eye4_17149, 0.9, css12_17140, g_17136, mixc17_17141, L3_17142, thin2_17147); set(c2_17139, NM(27), t28491, SITE(18954)); t28491; });
(void)({ const Value t28492 = c2_17139; ({ const Value t28493[] = {Value((num(x_17132) - (W9_17146 * 0.3))), Value((ey_17151 - (0.085 * m3_17134))), Value((W9_17146 * 0.6)), Value((0.17 * m3_17134))}; invoke(t28492, NM(46), SITE(18955), t28493, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_17152 = ({ const Value t28494[] = {Value(((g_17136 - 0.25) / 0.6))}; call(G.clamp4_256, undefined, t28494, uint32_t(1)); }); Value glow4_17153 = ({ const Value t28495 = eye4_17149; truthy(t28495) ? t28495 : (equal(kind3_17131, TX(98)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_1591); }); Value col_17154 = (truthy(({ const Value t28496 = eye4_17149; !truthy(t28496) ? t28496 : Value(less(element(eye4_17149, 1.0), Value(200.0), 1)); })) ? G.LAMP2_1591 : glow4_17153);
if (less(ring7_17152, Value(0.0), 1)) {
{
(void)({ const Value t28498 = ({ const Value t28497[] = {col_17154, Value(((0.05 * num(ring7_17152)) * thin2_17147))}; call(css12_17140, undefined, t28497, uint32_t(2)); }); set(c2_17139, NM(27), t28498, SITE(18956)); t28498; });
(void)({ const Value t28499 = c2_17139; invoke(t28499, NM(180), SITE(18957), nullptr, uint32_t(0)); });
(void)({ const Value t28500 = c2_17139; ({ const Value t28501[] = {x_17132, Value(ey_17151), Value(5.0), Value(0.0), Value(G.TAU23_1590)}; invoke(t28500, NM(196), SITE(18958), t28501, uint32_t(5)); }); });
(void)({ const Value t28502 = c2_17139; invoke(t28502, NM(182), SITE(18959), nullptr, uint32_t(0)); });
(void)({ Value t28504; t28504 = ({ const Value t28505 = mo_17138; if (t28505.none()) goto L28503; ({ const Value t28506[] = {K_17130, x_17132, Value(ey_17151), Value(m3_17134), col_17154, ring7_17152}; invoke(t28505, NM(287), SITE(18960), t28506, uint32_t(6)); }); }); L28503: t28504; });
}
}
return undefined;
}
// filled 51466
Value f1836(Value q2_18156, Value pool4_18157, double most2_18158) { Globals& G = *now_; if (missing(most2_18158)) most2_18158 = 1.0; 
double full_18159 = (Jround(((20.0 * num(({ const Value t30166[] = {Value((num(pool4_18157) - num(get(q2_18156, NM(1243), SITE(19779))))), Value(0.0), Value(2.2)}; call(G.ease_259, undefined, t30166, uint32_t(3)); }))) * most2_18158)) / 20.0);
if (!equal(get(q2_18156, NM(554), SITE(19780)), Value(full_18159))) {
{
(void)({ const double t30167 = full_18159; set(q2_18156, NM(554), Value(t30167), SITE(19781)); t30167; });
(void)({ const double t30168 = (2.0 + (4.0 * full_18159)); set(q2_18156, NM(159), Value(t30168), SITE(19782)); t30168; });
double k_18160 = (0.58 + (0.42 * full_18159));
(void)({ const Value t30171 = ({ const Value t30169 = get(q2_18156, NM(644), SITE(19783)); ({ const Value t30170[] = {Value(function(w1837, "", 2, {Value(k_18160)}, 2))}; invoke(t30169, NM(16), SITE(19784), t30170, uint32_t(1)); }); }); set(q2_18156, NM(127), t30171, SITE(19785)); t30171; });
}
}
return undefined;
}
// forget 52085
Value f1838() { Globals& G = *now_; 
for (Keys t30172(G.TOLD2_1723); t30172.next();) { Value k_18163 = t30172.now();
(void)eraseAt(G.TOLD2_1723, k_18163);
}
return undefined;
}
// soft3 53212
Value f1856(Value c2_18263, Value x_18264, Value y_18265, Value rx_18266, Value ry_18267, Value col_18268, Value a2_18269) { Globals& G = *now_; 
if ((less(a2_18269, Value(0.006), 0) || !G.DOM9_1749)) {
return undefined;
}
Value q2_18270 = listed({Value(double(i32(num(element(col_18268, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_18268, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_18268, 2.0))) >> (u32(3.0) & 31)))}); double id_18271 = ({ double t30328 = ({ double t30327 = double(int32_t(u32(num(element(q2_18270, 0.0))) << (u32(10.0) & 31))); double(i32(t30327) | i32(double(int32_t(u32(num(element(q2_18270, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t30328) | i32(num(element(q2_18270, 2.0)))); });
Value p_18272 = ({ const Value t30329 = G.puffs_1750; ({ const Value t30330[] = {Value(id_18271)}; invoke(t30329, NM(197), SITE(19888), t30330, uint32_t(1)); }); });
if (!truthy(p_18272)) {
{
if (less(get(G.puffs_1750, NM(198), SITE(19889)), Value(40.0), 1)) {
(void)({ const Value t30331 = G.puffs_1750; invoke(t30331, NM(199), SITE(19890), nullptr, uint32_t(0)); });
}
(void)(p_18272 = ({ const Value t30332 = global(NM(5), SITE(19891)); ({ const Value t30333[] = {TX(19)}; invoke(t30332, NM(41), SITE(19892), t30333, uint32_t(1)); }); }));
(void)({ Value t30336 = p_18272; ({ const double t30335 = ({ const double t30334 = 48.0; set(p_18272, NM(42), Value(t30334), SITE(19893)); t30334; }); set(t30336, NM(29), Value(t30335), SITE(19894)); t30335; }); });
Value g_18274 = ({ const Value t30337 = p_18272; ({ const Value t30338[] = {TX(20)}; invoke(t30337, NM(43), SITE(19895), t30338, uint32_t(1)); }); }); Value r_18275 = ({ const Value t30339 = g_18274; ({ const Value t30340[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t30339, NM(44), SITE(19896), t30340, uint32_t(6)); }); }); Value t_18276 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_18270, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_18270, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_18270, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t30341 = r_18275; ({ const Value t30342[] = {Value(0.0), glue({TX(94), t_18276, TX(1704)})}; invoke(t30341, NM(45), SITE(19897), t30342, uint32_t(2)); }); });
(void)({ const Value t30343 = r_18275; ({ const Value t30344[] = {Value(0.35), glue({TX(94), t_18276, TX(1705)})}; invoke(t30343, NM(45), SITE(19898), t30344, uint32_t(2)); }); });
(void)({ const Value t30345 = r_18275; ({ const Value t30346[] = {Value(0.7), glue({TX(94), t_18276, TX(1706)})}; invoke(t30345, NM(45), SITE(19899), t30346, uint32_t(2)); }); });
(void)({ const Value t30347 = r_18275; ({ const Value t30348[] = {Value(1.0), glue({TX(94), t_18276, TX(1707)})}; invoke(t30347, NM(45), SITE(19900), t30348, uint32_t(2)); }); });
(void)({ const Value t30349 = r_18275; set(g_18274, NM(27), t30349, SITE(19901)); t30349; });
(void)({ const Value t30350 = g_18274; ({ const Value t30351[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t30350, NM(46), SITE(19902), t30351, uint32_t(4)); }); });
(void)({ const Value t30352 = G.puffs_1750; ({ const Value t30353[] = {Value(id_18271), p_18272}; invoke(t30352, NM(200), SITE(19903), t30353, uint32_t(2)); }); });
}
}
Value was_18273 = get(c2_18263, NM(30), SITE(19904));
(void)({ const double t30354 = (num(was_18273) * Jmin(1.0, num(a2_18269))); set(c2_18263, NM(30), Value(t30354), SITE(19905)); t30354; });
(void)({ const Value t30355 = c2_18263; ({ const Value t30356[] = {p_18272, Value((num(x_18264) - num(rx_18266))), Value((num(y_18265) - num(ry_18267))), Value((num(rx_18266) * 2.0)), Value((num(ry_18267) * 2.0))}; invoke(t30355, NM(47), SITE(19906), t30356, uint32_t(5)); }); });
(void)({ const Value t30357 = was_18273; set(c2_18263, NM(30), t30357, SITE(19907)); t30357; });
return undefined;
}
Value w1856(const Call& c) { (void)c;  return Value(f1856(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// put7 56083
Value f1938(Value x_18838, Value o_18839, Value PY_18812, Value H6_18820) { Globals& G = *now_; 
return ({ const Value t31665[] = {({ const Value t31666[] = {x_18838}; call(H6_18820, undefined, t31666, uint32_t(1)); }), add(Value(G.OURS_265), o_18839)}; call(PY_18812, undefined, t31665, uint32_t(2)); });
}
// still12 59329
Value f2118(double X_20502, double G17_20485, Value way3_20478, Value R5_20434, Box* land2_19918, double n3_20424, Box* f3_19921, double dx_20426, Value z_20425, Value z2_20441, Value R22_20443, double dx2_20442, Value world_19902) { Globals& G = *now_; 
return ({ const Value t35479[] = {Value(({ double t35486 = ((({ Value t35480 = f2113((X_20502 + G17_20485), R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902); (num(t35480) - num(f2113((X_20502 - G17_20485), R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902))); }) / (2.0 * G17_20485)) * num(way3_20478)); Jmax(t35486, ({ double t35485 = ({ Value t35484 = ({ Value t35483 = get(R5_20434, NM(203), SITE(22903)); element(t35483, ({ const Value t35481 = land2_19918->v; ({ const Value t35482[] = {Value(n3_20424), f3_19921->v, Value(Jround((X_20502 / dx_20426)))}; invoke(t35481, NM(1417), SITE(22904), t35482, uint32_t(3)); }); })); }); (num(t35484) - num(f2113(X_20502, R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902))); }); (t35485 / Jmax(4.0, (num(z_20425) - num(z2_20441)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t35479, uint32_t(3)); });
}
// top3 60250
Value f2210(double i_21155, Value world_19902, double gap3_21144, Box* PX_19936, double z_21139, Box* RG_19914, Value st4_19903, Box* land2_19918, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, bool pole2_21140, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double X_21156 = ((i_21155 + (0.15 * num(({ const Value t36970[] = {get(world_19902, NM(137), SITE(23720)), Value(640.0), Value(i_21155)}; call(G.hash_260, undefined, t36970, uint32_t(3)); })))) * gap3_21144); Value x_21157 = f2364(Value(X_21156), Value(z_21139), carX_19931, s2_19923, f3_19921, dz_19913); Value G17_21158 = ({ const Value t36973 = element(RG_19914->v, get(({ const Value t36971 = world_19902; ({ const Value t36972[] = {Value(X_21156), get(st4_19903, NM(153), SITE(23721))}; invoke(t36971, NM(54), SITE(23722), t36972, uint32_t(2)); }); }), NM(404), SITE(23723))); truthy(t36973) ? t36973 : Value(object()); }); Value H6_21159 = ({ const Value t36974 = land2_19918->v; ({ const Value t36975[] = {Value(X_21156), Value(z_21139)}; invoke(t36974, NM(54), SITE(23724), t36975, uint32_t(2)); }); }); Value dry7_21160 = ({ const Value t36983 = ({ const Value t36978 = f2209(X_21156, world_19902, pole2_21140, st4_19903); !truthy(t36978) ? t36978 : Value(!truthy(({ const Value t36976 = get(land2_19918->v, NM(360), SITE(23725)); ({ const Value t36977[] = {Value(X_21156), Value(z_21139)}; invoke(t36976, NM(520), SITE(23726), t36977, uint32_t(2)); }); }))); }); !truthy(t36983) ? t36983 : Value(less(H6_21159, (truthy(get(G17_21158, NM(488), SITE(23732))) ? Value((Jmax(0.0, num(({ const Value t36982 = ({ Value t36980; t36980 = ({ const Value t36981 = get(G17_21158, NM(448), SITE(23727)); if (t36981.none()) goto L36979; get(t36981, NM(449), SITE(23728)); }); L36979: t36980; }); truthy(t36982) ? t36982 : Value(0.0); }))) + 0.5)) : (truthy(get(G17_21158, NM(448), SITE(23731))) ? add(get(get(G17_21158, NM(448), SITE(23729)), NM(449), SITE(23730)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_21157, Value((f2365(H6_21159, Value(z_21139), yh_19933, H0_19930, f3_19921, dz_19913) + 1.0)), Value(X_21156), dry7_21160});
}
// herd 61071
Value f2252(Value q2_21516, Value name_21517, Value more8_21518, Box* L3_19957, Box* c2_19900, Box* WX_19958, Box* here3_19928, Box* time_19915, Box* s2_19923, Box* v_19910, Box* land2_19918, Box* animal_20113, Box* lampK_19967, Box* glare2_19974, Box* PX_19936, Box* PY_19937, Box* f3_19921, Box* dz_19913, Box* note2_20005, Value box10_19901, Box* right_19935, Value world_19902, Box* tone3_20000, Box* airy2_19998, Box* line9_19996, Box* carX_19931, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* white2_19951, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; if (missing(more8_21518)) more8_21518 = Value(object()); 
const Value t38194 = q2_21516; needObject(t38194); Value r_21519 = get(t38194, NM(158), SITE(24443)); Value z_21520 = get(t38194, NM(139), SITE(24444)); double up__21521 = ((equal(name_21517, TX(1903)) || equal(name_21517, TX(1904))) ? 1.0 : (1.0 - num(({ const Value t38195[] = {get(L3_19957->v, NM(378), SITE(24445)), ({ const Value t38196[] = {Value(12.0)}; call(r_21519, undefined, t38196, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1932, undefined, t38195, uint32_t(5)); }))));
if ((up__21521 <= 0.0)) {
return undefined;
}
(void)({ const double t38197 = up__21521; set(c2_19900->v, NM(30), Value(t38197), SITE(24446)); t38197; });
Value k2_21522 = ({ const Value t38198 = element(G.HERD_2013, name_21517); truthy(t38198) ? t38198 : name_21517; }); bool few2_21523 = (((equal(name_21517, TX(1903)) || equal(name_21517, TX(1905))) || equal(name_21517, TX(809))) || equal(name_21517, TX(1904))); Value n3_21524 = ({ const Value t38203 = get(more8_21518, NM(146), SITE(24447)); truthy(t38203) ? t38203 : Value((few2_21523 ? double(i32((2.0 + (num(({ const Value t38199[] = {Value(1.0)}; call(r_21519, undefined, t38199, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_21517, TX(1309)) ? double(i32((1.0 + (num(({ const Value t38200[] = {Value(1.0)}; call(r_21519, undefined, t38200, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_21517, TX(1906)) ? double(i32((5.0 + (num(({ const Value t38201[] = {Value(1.0)}; call(r_21519, undefined, t38201, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t38202[] = {Value(1.0)}; call(r_21519, undefined, t38202, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_21525 = ({ const Value t38205 = ({ const Value t38204 = get(more8_21518, NM(1483), SITE(24448)); truthy(t38204) ? t38204 : element(G.HIDE_2014, name_21517); }); truthy(t38205) ? t38205 : get(G.HIDE_2014, NM(1484), SITE(24449)); }); Value wide4_21526 = ({ const Value t38206 = get(more8_21518, NM(326), SITE(24450)); truthy(t38206) ? t38206 : Value((few2_21523 ? 14.0 : (equal(name_21517, TX(1906)) ? 5.0 : ((equal(name_21517, TX(1907)) || equal(name_21517, TX(1908))) ? 9.0 : 24.0)))); }); Value one9_21527 = element(hide_21525, double(i32(({ Value t38208 = ({ const Value t38207[] = {Value(2.0)}; call(r_21519, undefined, t38207, uint32_t(1)); }); (num(t38208) * num(lengthOf(hide_21525, SITE(24451)))); })) | i32(0.0))); Value base10_21528 = get(element(G.BEASTS_1298, k2_21522), NM(455), SITE(24452)); Value HD_21529 = ({ const Value t38211 = WX_19958->v; !truthy(t38211) ? t38211 : ({ const Value t38209 = WX_19958->v; ({ const Value t38210[] = {here3_19928->v}; invoke(t38209, NM(1485), SITE(24453), t38210, uint32_t(1)); }); }); });
{ Box* j_21530 = box(Value(0.0));
for (bool t38212 = false;; t38212 = true) { if (t38212) { j_21530 = box(j_21530->v); (j_21530->v = Value((num(j_21530->v) + 1.0)));
 } if (!less(j_21530->v, n3_21524, 0)) break;
{
double T6_21532 = (26.0 + (30.0 * num(f2253(4.0, j_21530, q2_21516)))); double u_21533 = Jmod(({ double t38213 = (num(time_19915->v) / T6_21532); (t38213 + (num(f2253(5.0, j_21530, q2_21516)) * 2.0)); }), 2.0); double half6_21534 = Jmod(u_21533, 1.0); Value step4_21535 = ({ const Value t38214[] = {Value(half6_21534), Value(0.78), Value(0.97)}; call(G.ease_259, undefined, t38214, uint32_t(3)); }); double D__21536 = (1.1 * Jmax(0.5, num(base10_21528))); double to2_21537 = ((u_21533 < 1.0) ? 1.0 : (-1.0)); double X13_21538 = (num(({ Value t38217 = ({ Value t38216 = get(q2_21516, NM(78), SITE(24454)); add(t38216, Value(({ double t38215 = (((num(f2253(0.0, j_21530, q2_21516)) - 0.5) * 2.0) * num(wide4_21526)); (t38215 * (truthy(HD_21529) ? (1.0 - (0.74 * num(get(HD_21529, NM(169), SITE(24455))))) : 1.0)); }))); }); add(t38217, Value(((num(((u_21533 < 1.0) ? step4_21535 : Value((1.0 - num(step4_21535))))) * D__21536) * 2.0))); })) - D__21536); bool walk6_21539 = ((half6_21534 > 0.78) && (half6_21534 < 0.97)); bool wary_21540 = (((few2_21523 && (std::fabs((X13_21538 - num(s2_19923->v))) < 90.0)) && less(v_19910->v, Value(8.0), 1)) || ((({ double t38219 = (num(time_19915->v) - num(({ const Value t38218 = get(land2_19918->v, NM(1371), SITE(24456)); !t38218.none() ? t38218 : Value((-99.0)); }))); (t38219 > (0.3 * num(f2253(0.0, j_21530, q2_21516)))); }) && ({ double t38221 = (num(time_19915->v) - num(({ const Value t38220 = get(land2_19918->v, NM(1371), SITE(24457)); !t38220.none() ? t38220 : Value((-99.0)); }))); (t38221 < (4.0 + (4.0 * num(f2253(3.0, j_21530, q2_21516))))); })) && (std::fabs((X13_21538 - num(s2_19923->v))) < 130.0))); Value col_21541 = (less(f2253(6.0, j_21530, q2_21516), Value(0.65), 0) ? one9_21527 : element(hide_21525, double(i32(({ Value t38222 = f2253(7.0, j_21530, q2_21516); (num(t38222) * num(lengthOf(hide_21525, SITE(24458)))); })) | i32(0.0))));
(void)({ Value t38236 = (truthy(({ const Value t38225 = ({ const Value t38224 = j_21530->v; !truthy(t38224) ? t38224 : Value(equal(k2_21522, TX(781))); }); !truthy(t38225) ? t38225 : Value(less(f2253(8.0, j_21530, q2_21516), Value(0.16), 0)); })) ? TX(1909) : (truthy(({ const bool t38223 = equal(k2_21522, TX(1911)); !t38223 ? Value(t38223) : j_21530->v; })) ? TX(1910) : k2_21522)); f2248(t38236, Value(X13_21538), z_21520, made(SHAPE(428), {(truthy(({ const Value t38228 = ({ const Value t38227 = HD_21529; !truthy(t38227) ? t38227 : Value(({ Value t38226 = get(HD_21529, NM(169), SITE(24460)); less(t38226, Value((0.35 + (0.3 * num(f2253(12.0, j_21530, q2_21516))))), 1); })); }); !truthy(t38228) ? t38228 : Value(!walk6_21539); })) ? get(HD_21529, NM(1486), SITE(24459)) : Value((to2_21537 * ((less(f2253(1.0, j_21530, q2_21516), Value(0.5), 0) && !walk6_21539) ? (-1.0) : 1.0)))), (walk6_21539 ? Value((({ double t38229 = ((num(step4_21535) * D__21536) * 2.0); (t38229 / (num(base10_21528) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_21539 || wary_21540) ? 0.0 : ({ double t38233 = (truthy(HD_21529) ? (0.42 * num(get(HD_21529, NM(169), SITE(24461)))) : 0.0); Jmax(t38233, ({ double t38232 = (truthy(HD_21529) ? (1.0 - num(get(HD_21529, NM(169), SITE(24462)))) : 1.0); (t38232 * num(({ const Value t38230[] = {Value(std::sin(({ double t38231 = (num(time_19915->v) * (0.1 + (0.08 * num(f2253(9.0, j_21530, q2_21516))))); (t38231 + (num(f2253(3.0, j_21530, q2_21516)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_259, undefined, t38230, uint32_t(3)); }))); })); }))), element(col_21541, 0.0), element(col_21541, 1.0), ({ double t38234 = (num(time_19915->v) * num(add(Value(1.0), f2253(2.0, j_21530, q2_21516)))); add(Value(t38234), j_21530->v); }), ({ const Value t38235 = get(more8_21518, NM(937), SITE(24463)); !truthy(t38235) ? t38235 : Value(less(f2253(10.0, j_21530, q2_21516), Value(0.6), 0)); })}), note2_20005, c2_19900, PX_19936, box10_19901, right_19935, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, airy2_19998, time_19915, line9_19996, WX_19958, here3_19928, carX_19931, s2_19923, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
if ((equal(name_21517, TX(1903)) && ((num(lampK_19967->v) * num(glare2_19974->v)) > 0.02))) {
{
const Value t38239 = listOf(listed({f2364(Value(X13_21538), z_21520, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t38237 = land2_19918->v; ({ const Value t38238[] = {Value(X13_21538), z_21520}; invoke(t38237, NM(54), SITE(24464), t38238, uint32_t(2)); }); }), z_21520, yh_19933, H0_19930, f3_19921, dz_19913))})); Value x12_21543 = element(t38239, 0.0); Value y12_21544 = element(t38239, 1.0); double m3_21545 = (num(f3_19921->v) / num(add(z_21520, dz_19913->v)));
(void)({ Value t38242 = c2_19900->v; ({ const Value t38241 = ({ const Value t38240[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_19967->v)) * num(glare2_19974->v)))}; call(G.css2_1896, undefined, t38240, uint32_t(2)); }); set(t38242, NM(27), t38241, SITE(24465)); t38241; }); });
(void)({ const Value t38243 = c2_19900->v; ({ const Value t38244[] = {add(x12_21543, Value((0.8 * m3_21545))), Value((num(y12_21544) - (1.5 * m3_21545))), Value(1.3), Value(1.3)}; invoke(t38243, NM(46), SITE(24466), t38244, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2252(const Call& c) { (void)c; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_19901 = c.fn->held_()[16]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_19902 = c.fn->held_()[18]; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19903 = c.fn->held_()[25]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2252(c[0], c[1], c[2], L3_19957, c2_19900, WX_19958, here3_19928, time_19915, s2_19923, v_19910, land2_19918, animal_20113, lampK_19967, glare2_19974, PX_19936, PY_19937, f3_19921, dz_19913, note2_20005, box10_19901, right_19935, world_19902, tone3_20000, airy2_19998, line9_19996, carX_19931, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)); }
// dust2 61086
Value f2254(Value X_21546, Value H6_21547, Value z_21548, Value dir_21549, Value n3_21550, Value long4_21551, Value tall2_21552, Value a0_21553, Value fast_21554, Box* f3_19921, Box* dz_19913, Box* time_19915, Box* c2_19900, Box* PX_19936, Box* PY_19937, Box* tone3_20000, Box* L3_19957, Box* here3_19928, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Box* ground5_19993, Box* airy2_19998, Value st4_19903) { Globals& G = *now_; if (missing(fast_21554)) fast_21554 = Value(5.0); 
double m3_21555 = (num(f3_19921->v) / num(add(z_21548, dz_19913->v)));
{ double j_21556 = 0.0;
for (; less(Value(j_21556), n3_21550, 0); (j_21556 = (j_21556 + 1.0))) {
{
double go4_21557 = ({ double t38247 = ((num(time_19915->v) * num(fast_21554)) / num(long4_21551)); (t38247 + (j_21556 / num(n3_21550))); }); Value a2_21558 = ({ Value t38250 = ({ const Value t38248[] = {Value(go4_21557)}; call(G.frac__2024, undefined, t38248, uint32_t(1)); }); add(t38250, Value((((num(({ const Value t38249[] = {Value(j_21556), Value(78.0), Value(std::floor(go4_21557))}; call(G.hash_260, undefined, t38249, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_21550)))); });
if ((less(a2_21558, Value(0.0), 0) || less(a2_21558, Value(1.0), 1))) {
continue;
}
double X13_21559 = (num(X_21546) - ((num(dir_21549) * num(a2_21558)) * num(long4_21551)));
double r_21560 = (({ double t38252 = Jmin(0.9, (0.12 + (num(tall2_21552) * 0.5))); (t38252 + ({ double t38251 = (num(tall2_21552) * 0.7); (t38251 * Jpow(num(a2_21558), 0.7)); })); }) * m3_21555);
for (Walk t38253(listed({Value(0.0), Value(1.0), Value(2.0)})); t38253.next();) { Value e_21561 = t38253.now();
(void)({ Value t38264 = c2_19900->v; double t38265 = ({ Value t38254 = f2364(Value(X13_21559), z_21548, carX_19931, s2_19923, f3_19921, dz_19913); (num(t38254) - (((((num(dir_21549) * num(e_21561)) * num(long4_21551)) / num(n3_21550)) / 3.0) * m3_21555)); }); double t38266 = ({ double t38258 = f2365(({ const Value t38255[] = {Value(X13_21559)}; call(H6_21547, undefined, t38255, uint32_t(1)); }), z_21548, yh_19933, H0_19930, f3_19921, dz_19913); (t38258 - Jmax((r_21560 * 0.72), ((0.35 + ({ double t38257 = (num(a2_21558) * num(tall2_21552)); (t38257 * (0.55 + (0.5 * num(({ const Value t38256[] = {Value(j_21556), e_21561, Value(77.0)}; call(G.hash_260, undefined, t38256, uint32_t(3)); }))))); })) * m3_21555))); }); double t38267 = (r_21560 * (1.0 - (0.14 * num(e_21561)))); Value t38268 = ({ const Value t38259[] = {f2385(z_21548, undefined, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), ({ const Value t38260[] = {get(L3_19957->v, NM(303), SITE(24468)), G.WARM10_1971, Value(0.15)}; call(G.mixc2_1897, undefined, t38260, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1897, undefined, t38259, uint32_t(3)); }); double t38269 = ({ double t38263 = ({ double t38262 = ({ double t38261 = (num(a0_21553) * 0.85); (t38261 * (1.0 - num(a2_21558))); }); (t38262 * Jmin(1.0, (num(a2_21558) * 14.0))); }); (t38263 * (1.0 - num(get(here3_19928->v, NM(520), SITE(24469))))); }); f69(t38264, Value(t38265), Value(t38266), t38267, t38268, Value(t38269), add(Value(j_21556), e_21561)); });
}
}
} }
return undefined;
}
Value w2254(const Call& c) { (void)c; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_19903 = c.fn->held_()[15]; return Value(f2254(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_19921, dz_19913, time_19915, c2_19900, PX_19936, PY_19937, tone3_20000, L3_19957, here3_19928, carX_19931, s2_19923, yh_19933, H0_19930, ground5_19993, airy2_19998, st4_19903)); }
// tall2 61473
double f2276(Value X_21669, Value g_21659, double m3_21663) { 
return ((0.78 * num(({ const Value t38604 = g_21659; ({ const Value t38605[] = {X_21669}; invoke(t38604, NM(664), SITE(24669), t38605, uint32_t(1)); }); }))) * m3_21663);
}
// function 61477
Value w2277(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21660 = c.fn->held_()[2]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19902 = c.fn->held_()[4]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21659 = c.fn->held_()[11]; const double m3_21663 = num(c.fn->held_()[12]);  Value X_21671 = c[0]; Value i_21672 = c[1]; 
const Value t38606 = listOf(f2275(X_21671, PX_19936, zf_21660, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); Value x_21673 = element(t38606, 0.0); Value y_21674 = element(t38606, 1.0);
(void)({ const Value t38607 = c2_19900->v; const Value t38608 = element(t38607, (truthy(i_21672) ? TX(116) : TX(117))); ({ const Value t38609[] = {x_21673, Value((num(y_21674) - f2276(X_21671, g_21659, m3_21663)))}; call(t38608, t38607, t38609, uint32_t(2)); }); });
return undefined;
}
// function 61777
Value w2306(const Call& c) { (void)c;   const Value X_21857 = c.fn->held_()[0];  Value i_21862 = c[0]; 
return Value((((equal(get(i_21862, NM(57), SITE(24902)), TX(65)) || equal(get(i_21862, NM(57), SITE(24903)), TX(49))) && less(X_21857, get(i_21862, NM(78), SITE(24904)), 1)) && less(X_21857, get(i_21862, NM(76), SITE(24905)), 0)));
}
// veh 62092
Value f2326(Value o_22021_p, Value z_22022, Value H6_22023, Value beam2_22024, Box* note2_20005, Box* c2_19900, Box* rests_19904, Box* f3_19921, Box* dz_19913, Value world_19902, Box* tone3_20000, Box* L3_19957, Box* airy2_19998, Box* pale2_19995, Box* time_19915, Box* PX_19936, Box* PY_19937, Box* mo_19907, Box* need3_19965, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Box* facing_19944, Box* sunX_19942, Box* w_19905, Box* near13_20044, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Box* land2_19918, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* line9_19996, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; Box* o_22021 = box(o_22021_p); 
if (truthy(note2_20005->v)) {
return ({ ({ const Value t39548 = note2_20005->v; ({ const Value t39549[] = {listed({TX(1932), get(o_22021->v, NM(78), SITE(25251)), z_22022, o_22021->v, get(c2_19900->v, NM(30), SITE(25252))})}; invoke(t39548, NM(2), SITE(25253), t39549, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t39550 = rests_19904->v; !truthy(t39550) ? t39550 : Value(!truthy(get(o_22021->v, NM(188), SITE(25254)))); }))) {
(void)(o_22021->v = ({ Obj* t39551 = object(2); copyInto(t39551, o_22021->v); t39551->put(NM(145), rests_19904->v); Value{t39551}; }));
}
(void)({ const Value t39552[] = {Value(function(w2327, "", 0, {Value(reinterpret_cast<uint64_t>(o_22021), 0), z_22022, H6_22023, beam2_22024, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), world_19902, Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))}; call(G.plain_506, undefined, t39552, uint32_t(1)); });
return undefined;
}
Value w2326(const Call& c) { (void)c; Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_19904 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19902 = c.fn->held_()[5]; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[22].b); const Value st4_19903 = c.fn->held_()[23]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value box10_19901 = c.fn->held_()[30]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2326(c[0], c[1], c[2], c[3], note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007)); }
// function 58377
Value w2400(const Call& c) { (void)c;   const Value st4_19903 = c.fn->held_()[0]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19901 = c.fn->held_()[9]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19902 = c.fn->held_()[11]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_22397 = c.fn->held_()[79]; const Value mk_22398 = c.fn->held_()[80];  Value K_22401 = c[0]; 
return f2399(({ const Value t40379 = K_22401; truthy(t40379) ? t40379 : f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); }), paint4_22397, mk_22398);
}
// function 61239
Value w2453(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20034 = num(c.fn->held_()[2]); const Value A3_20040 = c.fn->held_()[3]; Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19902 = c.fn->held_()[5]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_20038 = c.fn->held_()[8]; const Value V5_20039 = c.fn->held_()[9]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22671 = c[0]; Value k2_22672 = c[1]; 
return ({ const Value t40680 = c2_19900->v; const Value t40681 = element(t40680, (truthy(k2_22672) ? TX(116) : TX(117))); ({ Arr* t40682 = array(1); spread(t40682, f2451(i_22671, X02_20035, dX_20034, A3_20040, seaNow_20025, world_19902, PX_19936, PY_19937, P15_20038, V5_20039, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); const Value t40682r = call(t40681, t40680, t40682->a, uint32_t(t40682->n)); keep(t40682); t40682r; }); });
}
// function 62849
Value w2506(const Call& c) { Globals& G = *now_; (void)c;   const Value p_22962 = c.fn->held_()[0]; const double half6_22965 = num(c.fn->held_()[1]); const Value air_22869 = c.fn->held_()[2];  Value m3_22966 = c[0]; Value o_22967 = c[1]; 
return Value(Jmin(num(m3_22966), num(({ const Value t41158[] = {Value(({ double t41160 = ((({ double t41159 = std::fabs((num(element(o_22967, 0.0)) - num(p_22962))); (t41159 - num(element(o_22967, 1.0))); }) - half6_22965) - 5.0); (t41160 / (truthy(air_22869) ? 2.0 : 8.0)); }))}; call(G.clamp4_256, undefined, t41158, uint32_t(1)); }))));
}
// dim15 65708
Value f2545(Value v_23169, Value K_23157, Value L3_23164) { 
return ({ const Value t41618 = K_23157; ({ const Value t41619[] = {({ const Value t41620 = K_23157; ({ const Value t41621[] = {({ const Value t41622 = K_23157; ({ const Value t41623[] = {({ const Value t41624 = L3_23164; ({ const Value t41625[] = {v_23169}; invoke(t41624, NM(297), SITE(26634), t41625, uint32_t(1)); }); }), get(L3_23164, NM(79), SITE(26635)), Value(0.1)}; invoke(t41622, NM(264), SITE(26636), t41623, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_23164, NM(224), SITE(26637)))))}; invoke(t41620, NM(264), SITE(26638), t41621, uint32_t(3)); }); })}; invoke(t41618, NM(263), SITE(26639), t41619, uint32_t(1)); }); });
}
Value w2545(const Call& c) { (void)c; const Value K_23157 = c.fn->held_()[0]; const Value L3_23164 = c.fn->held_()[1]; return Value(f2545(c[0], K_23157, L3_23164)); }
// function 68139
Value w2655(const Call& c) { Globals& G = *now_; (void)c;   const Value z_23980 = c.fn->held_()[0]; const double X_23978 = num(c.fn->held_()[1]); const Value w_23979 = c.fn->held_()[2];  Value q2_23981 = c[0]; 
return Value(((({ Value t43231 = get(q2_23981, NM(139), SITE(27613)); less(t43231, Value((num(z_23980) - 25.0)), 1); }) && ({ Value t43234 = add(Value(X_23978), w_23979); less(t43234, Value(({ Value t43233 = get(q2_23981, NM(78), SITE(27614)); (num(t43233) - num(({ Value t43232 = G.HALF2_2256; element(t43232, get(q2_23981, NM(116), SITE(27615))); }))); })), 1); })) && less(Value(X_23978), ({ Value t43236 = get(q2_23981, NM(78), SITE(27616)); add(t43236, ({ Value t43235 = G.HALF2_2256; element(t43235, get(q2_23981, NM(116), SITE(27617))); })); }), 0)));
}
// path4 75430
Value f2794(Value c2_24831, Value top3_24845, Value y12_24848) { 
(void)({ const Value t45311 = c2_24831; invoke(t45311, NM(180), SITE(28857), nullptr, uint32_t(0)); });
(void)({ const Value t45312 = c2_24831; ({ const Value t45313[] = {element(element(top3_24845, 0.0), 0.0), y12_24848}; invoke(t45312, NM(187), SITE(28858), t45313, uint32_t(2)); }); });
for (Walk t45314(top3_24845); t45314.next();) { const Value t45315 = listOf(t45314.now()); Value x_24865 = element(t45315, 0.0); Value y_24866 = element(t45315, 1.0);
(void)({ const Value t45316 = c2_24831; ({ const Value t45317[] = {x_24865, y_24866}; invoke(t45316, NM(186), SITE(28859), t45317, uint32_t(2)); }); });
}
(void)({ const Value t45318 = c2_24831; ({ const Value t45319[] = {element(({ const Value t45320 = top3_24845; ({ const Value t45321[] = {Value((-1.0))}; invoke(t45320, NM(54), SITE(28860), t45321, uint32_t(1)); }); }), 0.0), y12_24848}; invoke(t45318, NM(186), SITE(28861), t45319, uint32_t(2)); }); });
(void)({ const Value t45322 = c2_24831; invoke(t45322, NM(185), SITE(28862), nullptr, uint32_t(0)); });
return undefined;
}
// dome3 79266
Value f2935(double y02_26032, double y12_26033, double k_26034, Value col_26035, Value P15_26010, double a2_26011, double w_26022, Value h4_26012, bool fine_26017) { Globals& G = *now_; 
return ({ const Value t47749 = P15_26010; ({ const Value t47750[] = {listed({listed({Value((a2_26011 - (w_26022 * k_26034))), Value((num(h4_26012) * y02_26032))}), listed({Value((a2_26011 - ((w_26022 * k_26034) * 0.96))), Value((num(h4_26012) * num(({ const Value t47751[] = {Value(y02_26032), Value(y12_26033), Value(0.5)}; call(G.mix3_257, undefined, t47751, uint32_t(3)); })))), Value((a2_26011 - ((w_26022 * k_26034) * 0.34))), Value((num(h4_26012) * num(({ const Value t47752[] = {Value(y02_26032), Value(y12_26033), Value(0.82)}; call(G.mix3_257, undefined, t47752, uint32_t(3)); }))))}), listed({Value((a2_26011 - (w_26022 * 0.035))), Value((num(h4_26012) * y12_26033))}), listed({Value((a2_26011 + (w_26022 * 0.035))), Value((num(h4_26012) * y12_26033))}), listed({Value((a2_26011 + ((w_26022 * k_26034) * 0.34))), Value((num(h4_26012) * num(({ const Value t47753[] = {Value(y02_26032), Value(y12_26033), Value(0.82)}; call(G.mix3_257, undefined, t47753, uint32_t(3)); }))))}), listed({Value((a2_26011 + ((w_26022 * k_26034) * 0.96))), Value((num(h4_26012) * num(({ const Value t47754[] = {Value(y02_26032), Value(y12_26033), Value(0.5)}; call(G.mix3_257, undefined, t47754, uint32_t(3)); })))), Value((a2_26011 + (w_26022 * k_26034))), Value((num(h4_26012) * y02_26032))})}), col_26035, Value(fine_26017)}; invoke(t47749, NM(513), SITE(30321), t47750, uint32_t(3)); }); });
}
// r 79418
Value f2950(double e_26182, Value sd_26168, Value z_26156, Box* i_26174) { Globals& G = *now_; 
return ({ const Value t48002[] = {sd_26168, add(add(Value(2340.0), z_26156), Value(e_26182)), i_26174->v}; call(G.hash_260, undefined, t48002, uint32_t(3)); });
}
// function 87685
Value w3103(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_27568 = c.fn->held_()[0]; const Value PX_27572 = c.fn->held_()[1]; const double z1_27580 = num(c.fn->held_()[2]); const Value PY_27573 = c.fn->held_()[3]; const Value K_27567 = c.fn->held_()[4];  Value X_27591 = c[0]; Value i_27592 = c[1]; 
return ({ const Value t50955 = c2_27568; const Value t50956 = element(t50955, (truthy(i_27592) ? TX(116) : TX(117))); ({ const Value t50957[] = {({ const Value t50958[] = {X_27591, Value(z1_27580)}; call(PX_27572, undefined, t50958, uint32_t(2)); }), ({ const Value t50959[] = {({ const Value t50960[] = {K_27567, X_27591}; call(G.levOf_2851, undefined, t50960, uint32_t(2)); }), Value(z1_27580)}; call(PY_27573, undefined, t50959, uint32_t(2)); })}; call(t50956, t50955, t50957, uint32_t(2)); }); });
}
// hauliers 93548
Value f3297(Value K_28977, Value Q6_28978, double z_28979, double d_28980, double v_28981, double G17_28982) { Globals& G = *now_; 
double off3_28983 = ((d_28980 * v_28981) * num(get(K_28977, NM(154), SITE(34109)))); const Value t54353 = listOf(({ const Value t54352[] = {K_28977, Value(z_28979), Value(9.0)}; call(G.span3_3019, undefined, t54352, uint32_t(3)); })); Value x02_28984 = element(t54353, 0.0); Value x12_28985 = element(t54353, 1.0);
if (truthy(get(K_28977, NM(1632), SITE(34110)))) {
{
{ double i_28986 = std::floor((num(x02_28984) / G17_28982));
for (; ({ double t54355 = i_28986; (t54355 <= std::ceil((num(x12_28985) / G17_28982))); }); (i_28986 = (i_28986 + 1.0))) {
if (((less(({ const Value t54356[] = {Value(double(i32(num(add(get(Q6_28978, NM(137), SITE(34111)), Value(z_28979)))) | i32(0.0))), Value(7391.0), Value(i_28986)}; call(G.hash_260, undefined, t54356, uint32_t(3)); }), Value(0.62), 0) && ({ double t54359 = (i_28986 * G17_28982); less(Value(t54359), add(({ const Value t54357 = Q6_28978; ({ const Value t54358[] = {Value(z_28979)}; invoke(t54357, NM(126), SITE(34112), t54358, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t54362 = (i_28986 * G17_28982); (t54362 < (num(({ const Value t54360 = Q6_28978; ({ const Value t54361[] = {Value(z_28979)}; invoke(t54360, NM(127), SITE(34113), t54361, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t54363[] = {K_28977, Q6_28978, add(TX(2219), Value(d_28980)), Value(function(w3298, "", 2, {Value(z_28979), Value(d_28980)}, 2)), Value((i_28986 * G17_28982)), Value(z_28979), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_3052, undefined, t54363, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_28989 = (std::floor(((num(x02_28984) - off3_28983) / G17_28982)) - 1.0);
for (; ({ double t54365 = i_28989; (t54365 <= std::ceil(((num(x12_28985) - off3_28983) / G17_28982))); }); (i_28989 = (i_28989 + 1.0))) {
{
if (less(({ const Value t54366[] = {Value(double(i32(num(add(get(Q6_28978, NM(137), SITE(34114)), Value(z_28979)))) | i32(0.0))), Value(7391.0), Value(i_28989)}; call(G.hash_260, undefined, t54366, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_28990 = ((i_28989 * G17_28982) + off3_28983);
if ((less(Value(X_28990), add(({ const Value t54367 = Q6_28978; ({ const Value t54368[] = {Value(z_28979)}; invoke(t54367, NM(126), SITE(34115), t54368, uint32_t(1)); }); }), Value(20.0)), 0) || (X_28990 > (num(({ const Value t54369 = Q6_28978; ({ const Value t54370[] = {Value(z_28979)}; invoke(t54369, NM(127), SITE(34116), t54370, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_28991 = ({ Value t54371 = get(K_28977, NM(202), SITE(34117)); (num(t54371) / num(add(Value(z_28979), get(K_28977, NM(314), SITE(34118))))); }); Value P15_28992 = ({ const Value t54372[] = {K_28977, ({ const Value t54373 = K_28977; ({ const Value t54374[] = {Value(X_28990), Value(z_28979)}; invoke(t54373, NM(323), SITE(34119), t54374, uint32_t(2)); }); }), ({ const Value t54375 = K_28977; ({ const Value t54376[] = {add(({ const Value t54377 = Q6_28978; ({ const Value t54378[] = {Value(X_28990)}; invoke(t54377, NM(392), SITE(34120), t54378, uint32_t(1)); }); }), Value(0.3)), Value(z_28979)}; invoke(t54375, NM(324), SITE(34121), t54376, uint32_t(2)); }); }), Value(m3_28991), ({ const Value t54379 = K_28977; ({ const Value t54380[] = {get(K_28977, NM(49), SITE(34122)), Value(0.7)}; invoke(t54379, NM(263), SITE(34123), t54380, uint32_t(2)); }); }), Value(d_28980)}; call(G.pen5_2513, undefined, t54372, uint32_t(6)); }); double roll4_28994 = ((X_28990 / 1.05) * d_28980);
(void)({ Value t54384 = get(K_28977, NM(160), SITE(34125)); ({ const Value t54383 = ({ const Value t54381 = K_28977; ({ const Value t54382[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t54381, NM(263), SITE(34124), t54382, uint32_t(2)); }); }); set(t54384, NM(27), t54383, SITE(34126)); t54383; }); });
(void)({ const Value t54385 = get(K_28977, NM(160), SITE(34127)); invoke(t54385, NM(180), SITE(34128), nullptr, uint32_t(0)); });
(void)({ const Value t54386 = get(K_28977, NM(160), SITE(34129)); ({ const Value t54387[] = {({ const Value t54388 = P15_28992; ({ const Value t54389[] = {Value(0.0)}; invoke(t54388, NM(114), SITE(34130), t54389, uint32_t(1)); }); }), ({ const Value t54390 = P15_28992; ({ const Value t54391[] = {Value(0.0)}; invoke(t54390, NM(271), SITE(34131), t54391, uint32_t(1)); }); }), Value((5.0 * m3_28991)), Value((0.35 * m3_28991)), Value(0.0), Value(0.0), Value(G.TAU48_3015)}; invoke(t54386, NM(181), SITE(34132), t54387, uint32_t(7)); }); });
(void)({ const Value t54392 = get(K_28977, NM(160), SITE(34133)); invoke(t54392, NM(182), SITE(34134), nullptr, uint32_t(0)); });
(void)({ const Value t54393 = P15_28992; ({ const Value t54394[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3299(listed({Value(222.0), Value(162.0), Value(48.0)}), K_28977)}; invoke(t54393, NM(275), SITE(34135), t54394, uint32_t(2)); }); });
(void)({ const Value t54395 = P15_28992; ({ const Value t54396[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3299(listed({Value(134.0), Value(122.0), Value(114.0)}), K_28977)}; invoke(t54395, NM(513), SITE(34136), t54396, uint32_t(2)); }); });
(void)({ const Value t54397 = P15_28992; ({ const Value t54398[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3299(listed({Value(60.0), Value(64.0), Value(70.0)}), K_28977), Value(true)}; invoke(t54397, NM(113), SITE(34137), t54398, uint32_t(6)); }); });
(void)({ const Value t54399 = P15_28992; ({ const Value t54400[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3299(listed({Value(222.0), Value(162.0), Value(48.0)}), K_28977)}; invoke(t54399, NM(275), SITE(34138), t54400, uint32_t(2)); }); });
(void)({ const Value t54401 = P15_28992; ({ const Value t54402[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t54403 = K_28977; ({ const Value t54404[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t54403, NM(263), SITE(34139), t54404, uint32_t(2)); }); })}; invoke(t54401, NM(275), SITE(34140), t54402, uint32_t(2)); }); });
(void)({ const Value t54405 = P15_28992; ({ const Value t54406[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3299(listed({Value(214.0), Value(120.0), Value(50.0)}), K_28977), Value(true)}; invoke(t54405, NM(113), SITE(34141), t54406, uint32_t(6)); }); });
(void)({ const Value t54407 = P15_28992; ({ const Value t54408[] = {Value(2.56), Value(3.0), Value(0.15), f3299(listed({Value(188.0), Value(146.0), Value(112.0)}), K_28977), Value(true)}; invoke(t54407, NM(262), SITE(34142), t54408, uint32_t(5)); }); });
(void)({ const Value t54409 = P15_28992; ({ const Value t54410[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3299(listed({Value(232.0), Value(210.0), Value(70.0)}), K_28977), Value(true)}; invoke(t54409, NM(275), SITE(34143), t54410, uint32_t(3)); }); });
for (Walk t54411(listed({Value((-3.1)), Value(2.9)})); t54411.next();) { Value x_28996 = t54411.now();
{
(void)({ const Value t54412 = P15_28992; ({ const Value t54413[] = {x_28996, Value(1.05), Value(1.05), f3299(listed({Value(34.0), Value(36.0), Value(40.0)}), K_28977), Value(true)}; invoke(t54412, NM(262), SITE(34144), t54413, uint32_t(5)); }); });
(void)({ const Value t54414 = P15_28992; ({ const Value t54415[] = {x_28996, Value(1.05), Value(0.5), f3299(listed({Value(170.0), Value(150.0), Value(90.0)}), K_28977), Value(true)}; invoke(t54414, NM(262), SITE(34145), t54415, uint32_t(5)); }); });
(void)({ const Value t54416 = P15_28992; ({ const Value t54417[] = {listed({listed({listed({x_28996, Value(1.05)}), listed({add(x_28996, Value((0.45 * std::cos(roll4_28994)))), Value((1.05 - (0.45 * std::sin(roll4_28994))))})})}), f3299(listed({Value(60.0), Value(60.0), Value(60.0)}), K_28977), Value(1.4)}; invoke(t54416, NM(276), SITE(34146), t54417, uint32_t(3)); }); });
}
}
(void)({ const Value t54418[] = {K_28977, ({ const Value t54419 = P15_28992; ({ const Value t54420[] = {Value(4.6)}; invoke(t54419, NM(114), SITE(34147), t54420, uint32_t(1)); }); }), ({ const Value t54421 = P15_28992; ({ const Value t54422[] = {Value(2.0)}; invoke(t54421, NM(271), SITE(34148), t54422, uint32_t(1)); }); }), Value((2.4 * m3_28991)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_2514, undefined, t54418, uint32_t(6)); });
(void)({ const Value t54423 = TX(2218); set(get(K_28977, NM(160), SITE(34149)), NM(27), t54423, SITE(34150)); t54423; });
(void)({ const Value t54424 = get(K_28977, NM(160), SITE(34151)); ({ const Value t54425[] = {Value((num(({ const Value t54426 = P15_28992; ({ const Value t54427[] = {Value(4.55)}; invoke(t54426, NM(114), SITE(34152), t54427, uint32_t(1)); }); })) - 1.0)), ({ const Value t54428 = P15_28992; ({ const Value t54429[] = {Value(2.15)}; invoke(t54428, NM(271), SITE(34153), t54429, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_28991))}; invoke(t54424, NM(46), SITE(34154), t54425, uint32_t(4)); }); });
if ((Jmod((num(get(K_28977, NM(154), SITE(34155))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t54430[] = {K_28977, ({ const Value t54431 = P15_28992; ({ const Value t54432[] = {Value(2.4)}; invoke(t54431, NM(114), SITE(34156), t54432, uint32_t(1)); }); }), ({ const Value t54433 = P15_28992; ({ const Value t54434[] = {Value(3.9)}; invoke(t54433, NM(271), SITE(34157), t54434, uint32_t(1)); }); }), Value((1.8 * m3_28991)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_2514, undefined, t54430, uint32_t(6)); });
}
(void)({ const Value t54435[] = {K_28977, P15_28992, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_28991), Value(i_28989), Value(4.0)}; call(G.dusty_3054, undefined, t54435, uint32_t(8)); });
}
} }
return undefined;
}
// r 93834
Value f3321(double n3_29170, Value Q6_29156, Value z_29157, Box* i_29163) { Globals& G = *now_; 
return ({ const Value t54863[] = {get(Q6_29156, NM(137), SITE(34406)), Value((7650.0 + n3_29170)), z_29157, i_29163->v}; call(G.hash_260, undefined, t54863, uint32_t(4)); });
}
// after 94337
Value w3386(const Call& c) { Globals& G = *now_; (void)c;   const double v_29541 = num(c.fn->held_()[0]); const double d_29542 = num(c.fn->held_()[1]);  Value L3_29546 = c[0]; Value q2_29547 = c[1]; 
(void)({ const double t55675 = 1.0; set(L3_29546, NM(1387), Value(t55675), SITE(34970)); t55675; });
{
double up6_29550 = (num(({ const Value t55676[] = {get(q2_29547, NM(1660), SITE(34971)), Value((-0.9)), Value(1.0)}; call(G.ease_259, undefined, t55676, uint32_t(3)); })) * (1.0 - v_29541)); double e_29551 = ({ double t55677 = Jmax(num(get(q2_29547, NM(1660), SITE(34972))), 2.6); (t55677 * G.RAD8_3065); }); double len2_29552 = Jmin(16.0, (1.0 / std::tan(e_29551)));
(void)({ const Value t55680 = made(SHAPE(369), {Value(((-std::sin(num(({ const Value t55678 = get(q2_29547, NM(353), SITE(34973)); !t55678.none() ? t55678 : Value(1.4); })))) * len2_29552)), Value(((-std::cos(num(({ const Value t55679 = get(q2_29547, NM(353), SITE(34974)); !t55679.none() ? t55679 : Value(1.4); })))) * len2_29552)), Value(len2_29552), Value(0.95)}); set(L3_29546, NM(586), t55680, SITE(34975)); t55680; });
(void)({ const double t55681 = up6_29550; set(L3_29546, NM(311), Value(t55681), SITE(34976)); t55681; });
(void)({ const double t55683 = (up6_29550 * (1.0 - num(({ const Value t55682[] = {get(q2_29547, NM(1660), SITE(34977)), Value(6.0), Value(46.0)}; call(G.ease_259, undefined, t55682, uint32_t(3)); })))); set(L3_29546, NM(479), Value(t55683), SITE(34978)); t55683; });
}
Value T5_29548 = get(L3_29546, NM(1358), SITE(34979));
{ double r_29553 = 0.0;
for (; ({ double t55685 = r_29553; less(Value(t55685), get(L3_29546, NM(1360), SITE(34980)), 0); }); (r_29553 = (r_29553 + 1.0))) {
{
Value c2_29554 = ({ const Value t55686[] = {Value(((1.0 - ({ double t55687 = r_29553; (t55687 / (num(get(L3_29546, NM(1360), SITE(34981))) - 1.0)); })) * 0.48))}; call(G.space_3069, undefined, t55686, uint32_t(1)); });
{ double k_29555 = 0.0;
for (; ({ double t55689 = k_29555; less(Value(t55689), get(L3_29546, NM(1359), SITE(34982)), 0); }); (k_29555 = (k_29555 + 1.0))) {
{
double o_29556 = (({ double t55691 = ({ double t55690 = r_29553; (t55690 * num(get(L3_29546, NM(1359), SITE(34983)))); }); (t55691 + k_29555); }) * 4.0);
(void)({ const Value t55692 = element(c2_29554, 0.0); put(T5_29548, Value(o_29556), t55692); t55692; });
(void)({ const Value t55693 = element(c2_29554, 1.0); put(T5_29548, Value((o_29556 + 1.0)), t55693); t55693; });
(void)({ const Value t55694 = element(c2_29554, 2.0); put(T5_29548, Value((o_29556 + 2.0)), t55694); t55694; });
}
} }
}
} }
(void)({ const Value t55696 = ({ const Value t55695[] = {Value(0.005)}; call(G.space_3069, undefined, t55695, uint32_t(1)); }); set(L3_29546, NM(303), t55696, SITE(34984)); t55696; });
(void)({ const Value t55698 = ({ const Value t55697[] = {Value(0.37)}; call(G.space_3069, undefined, t55697, uint32_t(1)); }); set(L3_29546, NM(13), t55698, SITE(34985)); t55698; });
(void)({ const Value t55700 = ({ const Value t55699[] = {Value(1.0)}; call(G.space_3069, undefined, t55699, uint32_t(1)); }); set(L3_29546, NM(511), t55700, SITE(34986)); t55700; });
(void)({ const Value t55701 = Value(function(w3387, "", 0, {}, 2)); set(L3_29546, NM(374), t55701, SITE(34987)); t55701; });
(void)({ const Value t55702 = Value(function(w3388, "", 2, {}, 2)); set(L3_29546, NM(347), t55702, SITE(34988)); t55702; });
Value cl_29549 = get(L3_29546, NM(207), SITE(34989));
(void)({ const Value t55703 = Value(function(w3389, "", 3, {cl_29549}, 2)); set(L3_29546, NM(207), t55703, SITE(34990)); t55703; });
(void)({ const double t55704 = 0.0; set(L3_29546, NM(783), Value(t55704), SITE(34991)); t55704; });
(void)({ const double t55705 = 0.0; set(L3_29546, NM(1363), Value(t55705), SITE(34992)); t55705; });
(void)({ const Value t55707 = ({ const Value t55706[] = {Value(0.01)}; call(G.space_3069, undefined, t55706, uint32_t(1)); }); set(L3_29546, NM(363), t55707, SITE(34993)); t55707; });
if (truthy(get(L3_29546, NM(1362), SITE(34994)))) {
(void)({ const Value t55708 = Value(function(w3391, "", 0, {}, 2)); set(L3_29546, NM(1362), t55708, SITE(34995)); t55708; });
}
(void)({ const Value t55709 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_29546, NM(262), t55709, SITE(34996)); t55709; });
(void)({ const Value t55711 = ({ const Value t55710[] = {get(L3_29546, NM(79), SITE(34997)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_29546, NM(293), SITE(34998))))) * (1.0 - v_29541)))}; call(G.mixc2_1897, undefined, t55710, uint32_t(3)); }); set(L3_29546, NM(79), t55711, SITE(34999)); t55711; });
if ((v_29541 > 0.0)) {
(void)({ const Value t55713 = ({ const Value t55712[] = {get(L3_29546, NM(79), SITE(35000)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_29541) * (1.0 - d_29542)))}; call(G.mixc2_1897, undefined, t55712, uint32_t(3)); }); set(L3_29546, NM(79), t55713, SITE(35001)); t55713; });
}
(void)({ const Value t55714 = L3_29546; const Value t55716 = get(t55714, NM(227), SITE(35002)); const double t55717 = (num(t55716) * 0.4); set(t55714, NM(227), Value(t55717), SITE(35003)); t55717; });
(void)({ const Value t55718 = L3_29546; const Value t55720 = get(t55718, NM(292), SITE(35004)); const double t55721 = (num(t55720) * (1.0 - v_29541)); set(t55718, NM(292), Value(t55721), SITE(35005)); t55721; });
(void)({ const Value t55722 = listed({Value(0.0), Value(0.0)}); set(L3_29546, NM(1241), t55722, SITE(35006)); t55722; });
return undefined;
}
// r 94380
Value f3393(Value i_29571, Value seed2_29562, Value k_29566, double n3_29567) { Globals& G = *now_; 
return ({ const Value t55738[] = {seed2_29562, add(Value((7900.0 + (num(k_29566) * 20.0))), i_29571), Value(n3_29567)}; call(G.hash_260, undefined, t55738, uint32_t(3)); });
}
Value w3393(const Call& c) { (void)c; const Value seed2_29562 = c.fn->held_()[0]; const Value k_29566 = c.fn->held_()[1]; const double n3_29567 = num(c.fn->held_()[2]); return Value(f3393(c[0], seed2_29562, k_29566, n3_29567)); }
// function 94705
Value w3411(const Call& c) { (void)c;   const Value c2_29742 = c.fn->held_()[0];  Value p_29791 = c[0]; Value i_29792 = c[1]; 
return ({ const Value t56142 = c2_29742; const Value t56143 = element(t56142, (truthy(i_29792) ? TX(116) : TX(117))); ({ const Value t56144[] = {element(p_29791, 0.0), element(p_29791, 1.0)}; call(t56143, t56142, t56144, uint32_t(2)); }); });
}
// fronts13 97269
Value f3508(Value K_30580) { Globals& G = *now_; 
Box* mat5_30597 = box();
if (!truthy(({ const Value t57870[] = {K_30580, TX(61)}; call(G.either2_3178, undefined, t57870, uint32_t(2)); }))) {
return undefined;
}
const Value t57871 = K_30580; needObject(t57871); Value world_30581 = get(t57871, NM(150), SITE(36308)); Value right_30582 = get(t57871, NM(327), SITE(36309)); Value box10_30583 = get(t57871, NM(113), SITE(36310)); Value PX_30584 = get(t57871, NM(323), SITE(36311)); Value PY_30585 = get(t57871, NM(324), SITE(36312)); Value f3_30586 = get(t57871, NM(202), SITE(36313)); Value dz_30587 = get(t57871, NM(314), SITE(36314)); Value s2_30588 = get(t57871, NM(78), SITE(36315)); Value around2_30589 = get(t57871, NM(218), SITE(36316)); Value clearOf_30590 = get(t57871, NM(332), SITE(36317)); Value c2_30591 = get(t57871, NM(160), SITE(36318)); Value L3_30592 = get(t57871, NM(192), SITE(36319)); double z_30593 = 60.0; double m3_30594 = (num(f3_30586) / num(add(Value(z_30593), dz_30587))); double G17_30595 = 21.0; Value ink2_30596 = ({ const Value t57872 = K_30580; ({ const Value t57873[] = {get(K_30580, NM(49), SITE(36320)), Value(0.7)}; invoke(t57872, NM(263), SITE(36321), t57873, uint32_t(2)); }); }); mat5_30597->v = Value(function(w3509, "mat5", 1, {K_30580, Value(reinterpret_cast<uint64_t>(mat5_30597), 0)}, 2));
(void)({ const Value t57874 = Value(function(w3510, "", 1, {K_30580, L3_30592}, 2)); set(mat5_30597->v, NM(1664), t57874, SITE(36322)); t57874; });
{ Box* i_30600 = box(Value((std::floor(((num(s2_30588) - ((({ Value t57877 = ({ const Value t57876[] = {s2_30588, Value(z_30593)}; call(PX_30584, undefined, t57876, uint32_t(2)); }); (num(t57877) - num(get(box10_30583, NM(7), SITE(36323)))); }) + 60.0) / m3_30594)) / G17_30595)) - 1.0)));
for (bool t57875 = false;; t57875 = true) { if (t57875) { i_30600 = box(i_30600->v); (i_30600->v = Value((num(i_30600->v) + 1.0)));
 } if (!({ Value t57879 = i_30600->v; less(t57879, Value(std::ceil((num(add(s2_30588, Value((((num(right_30582) - num(({ const Value t57878[] = {s2_30588, Value(z_30593)}; call(PX_30584, undefined, t57878, uint32_t(2)); }))) + 40.0) / m3_30594)))) / G17_30595))), 2); })) break;
{
double X_30601 = (num(i_30600->v) * G17_30595); Value r_30602 = Value(function(w3511, "r", 1, {world_30581, Value(reinterpret_cast<uint64_t>(i_30600), 0)}, 2)); Value t_30603 = ({ const Value t57880[] = {K_30580, Value(X_30601)}; call(G.homeAt_374, undefined, t57880, uint32_t(2)); });
if (truthy(({ const bool t57884 = ((!truthy(t_30603) || less(f3511(Value(0.0), world_30581, i_30600), Value(0.92), 1)) || !truthy(({ const Value t57881[] = {Value((X_30601 + (G17_30595 / 2.0))), Value(28.0)}; call(clearOf_30590, undefined, t57881, uint32_t(2)); }))); t57884 ? Value(t57884) : ({ const Value t57882 = around2_30589; ({ const Value t57883[] = {Value(function(w3512, "", 1, {Value(X_30601), Value(G17_30595)}, 2))}; invoke(t57882, NM(56), SITE(36324), t57883, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t57885 = 0.9; set(c2_30591, NM(183), Value(t57885), SITE(36325)); t57885; });
(void)({ const Value t57886 = ink2_30596; set(c2_30591, NM(179), t57886, SITE(36326)); t57886; });
Value P15_30604 = ({ const Value t57887[] = {K_30580, ({ const Value t57888[] = {Value(X_30601), Value(z_30593)}; call(PX_30584, undefined, t57888, uint32_t(2)); }), add(({ const Value t57889[] = {({ const Value t57890 = world_30581; ({ const Value t57891[] = {Value((X_30601 + (G17_30595 / 2.0)))}; invoke(t57890, NM(42), SITE(36327), t57891, uint32_t(1)); }); }), Value(z_30593)}; call(PY_30585, undefined, t57889, uint32_t(2)); }), Value(2.0)), Value(m3_30594), ink2_30596}; call(G.pen5_2513, undefined, t57887, uint32_t(5)); });
(void)({ Value t57893 = i_30600->v; f3513(K_30580, P15_30604, r_30602, mat5_30597->v, num(t57893), G17_30595, ({ Value t57892 = G.SIGNS_3199; element(t57892, Jmod((Jmod((num(i_30600->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3508(const Call& c) { (void)c;  return Value(f3508(c[0])); }
// function 99047
Value w3604(const Call& c) { (void)c;     Value v_31369 = c[0]; 
return Value((num(v_31369) * 0.55));
}
// r 99935
Value f3706(double n3_32001, double s2_31991) { Globals& G = *now_; 
return ({ const Value t61232[] = {Value(s2_31991), Value(n3_32001), Value(63.0)}; call(G.hash_260, undefined, t61232, uint32_t(3)); });
}
// function 100109
Value w3716(const Call& c) { (void)c;   const double a2_32062 = num(c.fn->held_()[0]); const double w_32063 = num(c.fn->held_()[1]);  Value __32080 = c[0]; Value e_32081 = c[1]; 
return listed({listed({Value(((a2_32062 + 0.3) + ((num(e_32081) * (w_32063 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_32062 + 0.3) + ((num(e_32081) * (w_32063 - 0.6)) / 8.0))), Value(2.6)})});
}
// pumps2 106174
bool f4018(Value T5_34309, Value L3_34310, Value k_34311, Value dock_34312, double n3_34313) { Globals& G = *now_; 
const Value t65874 = T5_34309; needObject(t65874); Value box10_34314 = get(t65874, NM(113), SITE(40834)); Value a2_34315 = get(t65874, NM(126), SITE(40835)); Value q2_34316 = element(G.OLDPUMP_607, k_34311);
if (equal(k_34311, TX(981))) {
{
for (Walk t65875(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t65875.next();) { const Value t65876 = listOf(t65875.now()); Value u_34325 = element(t65876, 0.0); Value e_34326 = element(t65876, 1.0);
{
Value s2_34327 = add(dock_34312, u_34325); double h4_34328 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t65877[] = {Value(n3_34313), e_34326, Value(7.0)}; call(G.hash_260, undefined, t65877, uint32_t(3)); }))))));
(void)({ double t65878 = G.P13_3567; f4016(L3_34310, a2_34315, s2_34327, t65878, 0.33, 0.15, 1.06, element(G.DRUMS_608, e_34326), 3.0, Value(1.0), MISSING); });
(void)({ double t65879 = G.P13_3567; Value t65880 = (truthy(e_34326) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4016(L3_34310, a2_34315, s2_34327, t65879, 0.15, 1.06, h4_34328, t65880, G.UNDER2_3570, undefined, MISSING); });
(void)({ double t65881 = G.P13_3567; f4016(L3_34310, a2_34315, s2_34327, t65881, 0.15, h4_34328, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t65882 = G.P13_3567; f4016(L3_34310, a2_34315, s2_34327, t65882, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_34316)) {
return false;
}
const Value t65883 = listOf(q2_34316); Value b_34317 = element(t65883, 0.0); Value c2_34318 = element(t65883, 1.0); double x02_34319 = (num(dock_34312) - 0.36); Value x12_34320 = add(dock_34312, Value(0.36)); double u0_34321 = (num(dock_34312) - 0.2); Value u1_34322 = add(dock_34312, Value(0.2)); double o0_34323 = (G.P13_3567 - 0.25); double o1_34324 = (G.P13_3567 + 0.25);
(void)({ const Value t65884[] = {Value(x02_34319), x12_34320, Value(o0_34323), Value(o1_34324), Value(0.15), Value(1.4), b_34317}; call(box10_34314, undefined, t65884, uint32_t(7)); });
(void)({ const Value t65885[] = {Value((num(dock_34312) - 0.375)), add(dock_34312, Value(0.375)), Value((G.P13_3567 - 0.265)), Value((G.P13_3567 + 0.265)), Value(0.5), Value(0.8), c2_34318}; call(box10_34314, undefined, t65885, uint32_t(7)); });
(void)({ const Value t65886 = L3_34310; ({ const Value t65887[] = {({ const Value t65888[] = {Value(x02_34319), Value(o0_34323), Value(1.4)}; call(a2_34315, undefined, t65888, uint32_t(3)); }), ({ const Value t65889[] = {Value(x02_34319), Value(o1_34324), Value(1.4)}; call(a2_34315, undefined, t65889, uint32_t(3)); }), ({ const Value t65890[] = {Value(u0_34321), Value((G.P13_3567 + 0.16)), Value(1.68)}; call(a2_34315, undefined, t65890, uint32_t(3)); }), ({ const Value t65891[] = {Value(u0_34321), Value((G.P13_3567 - 0.16)), Value(1.68)}; call(a2_34315, undefined, t65891, uint32_t(3)); }), ({ const Value t65892[] = {b_34317, Value(0.92)}; call(G.dim4_3568, undefined, t65892, uint32_t(2)); }), Value(3.0)}; invoke(t65886, NM(1663), SITE(40836), t65887, uint32_t(6)); }); });
(void)({ const Value t65893 = L3_34310; ({ const Value t65894[] = {({ const Value t65895[] = {x12_34320, Value(o1_34324), Value(1.4)}; call(a2_34315, undefined, t65895, uint32_t(3)); }), ({ const Value t65896[] = {x12_34320, Value(o0_34323), Value(1.4)}; call(a2_34315, undefined, t65896, uint32_t(3)); }), ({ const Value t65897[] = {u1_34322, Value((G.P13_3567 - 0.16)), Value(1.68)}; call(a2_34315, undefined, t65897, uint32_t(3)); }), ({ const Value t65898[] = {u1_34322, Value((G.P13_3567 + 0.16)), Value(1.68)}; call(a2_34315, undefined, t65898, uint32_t(3)); }), ({ const Value t65899[] = {b_34317, Value(0.75)}; call(G.dim4_3568, undefined, t65899, uint32_t(2)); }), Value(3.0)}; invoke(t65893, NM(1663), SITE(40837), t65894, uint32_t(6)); }); });
(void)({ const Value t65900 = L3_34310; ({ const Value t65901[] = {({ const Value t65902[] = {x12_34320, Value(o0_34323), Value(1.4)}; call(a2_34315, undefined, t65902, uint32_t(3)); }), ({ const Value t65903[] = {Value(x02_34319), Value(o0_34323), Value(1.4)}; call(a2_34315, undefined, t65903, uint32_t(3)); }), ({ const Value t65904[] = {Value(u0_34321), Value((G.P13_3567 - 0.16)), Value(1.68)}; call(a2_34315, undefined, t65904, uint32_t(3)); }), ({ const Value t65905[] = {u1_34322, Value((G.P13_3567 - 0.16)), Value(1.68)}; call(a2_34315, undefined, t65905, uint32_t(3)); }), ({ const Value t65906[] = {b_34317, Value(0.85)}; call(G.dim4_3568, undefined, t65906, uint32_t(2)); }), Value(3.0)}; invoke(t65900, NM(1663), SITE(40838), t65901, uint32_t(6)); }); });
(void)({ const Value t65907 = L3_34310; ({ const Value t65908[] = {({ const Value t65909[] = {Value(x02_34319), Value(o1_34324), Value(1.4)}; call(a2_34315, undefined, t65909, uint32_t(3)); }), ({ const Value t65910[] = {x12_34320, Value(o1_34324), Value(1.4)}; call(a2_34315, undefined, t65910, uint32_t(3)); }), ({ const Value t65911[] = {u1_34322, Value((G.P13_3567 + 0.16)), Value(1.68)}; call(a2_34315, undefined, t65911, uint32_t(3)); }), ({ const Value t65912[] = {Value(u0_34321), Value((G.P13_3567 + 0.16)), Value(1.68)}; call(a2_34315, undefined, t65912, uint32_t(3)); }), ({ const Value t65913[] = {b_34317, Value(0.95)}; call(G.dim4_3568, undefined, t65913, uint32_t(2)); }), Value(3.0)}; invoke(t65907, NM(1663), SITE(40839), t65908, uint32_t(6)); }); });
for (Walk t65914(listed({Value((-1.0)), Value(1.0)})); t65914.next();) { Value e_34329 = t65914.now();
{

(void)f4021((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_34329, a2_34315, dock_34312, L3_34310);
(void)f4021((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_34329, a2_34315, dock_34312, L3_34310);
(void)f4021(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_34329, a2_34315, dock_34312, L3_34310);
(void)f4021(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_34329, a2_34315, dock_34312, L3_34310);
Value H6_34332 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_34346 = 1.0;
for (; ({ double t65916 = n4_34346; less(Value(t65916), lengthOf(H6_34332, SITE(40840)), 0); }); (n4_34346 = (n4_34346 + 1.0))) {
{
const Value t65917 = listOf(element(H6_34332, (n4_34346 - 1.0))); Value p_34347 = element(t65917, 0.0); Value r_34348 = element(t65917, 1.0); const Value t65918 = listOf(element(H6_34332, n4_34346)); Value t_34349 = element(t65918, 0.0); Value w_34350 = element(t65918, 1.0); double g_34351 = ({ double t65919 = (num(t_34349) - num(p_34347)); Jhypot(t65919, (num(w_34350) - num(r_34348))); }); double u_34352 = (((num(w_34350) - num(r_34348)) / g_34351) * 0.02); double v_34353 = (((-(num(t_34349) - num(p_34347))) / g_34351) * 0.02);
(void)({ Value t65920 = listed({listed({Value((num(p_34347) - u_34352)), Value((num(r_34348) - v_34353))}), listed({add(p_34347, Value(u_34352)), add(r_34348, Value(v_34353))}), listed({add(t_34349, Value(u_34352)), add(w_34350, Value(v_34353))}), listed({Value((num(t_34349) - u_34352)), Value((num(w_34350) - v_34353))})}); f4019(t65920, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_34329, a2_34315, dock_34312, L3_34310); });
(void)({ Value t65921 = listed({listed({add(p_34347, Value(u_34352)), add(r_34348, Value(v_34353))}), listed({Value((num(p_34347) - u_34352)), Value((num(r_34348) - v_34353))}), listed({Value((num(t_34349) - u_34352)), Value((num(w_34350) - v_34353))}), listed({add(t_34349, Value(u_34352)), add(w_34350, Value(v_34353))})}); f4019(t65921, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_34329, a2_34315, dock_34312, L3_34310); });
}
} }
}
}
(void)({ double t65922 = G.P13_3567; Value t65923 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4016(L3_34310, a2_34315, dock_34312, t65922, 0.11, 1.68, 1.86, t65923, G.UNDER2_3570, Value(0.0), 0.23); });
(void)({ double t65924 = G.P13_3567; Value t65925 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4016(L3_34310, a2_34315, dock_34312, t65924, 0.23, 1.86, 2.08, t65925, G.UNDER2_3570, Value(1.0), 0.1); });
return true;
}
// bush2 109651
Value f4132(Value K_35289, Value X_35290, double d_35291) { Globals& G = *now_; 
Value c2_35292 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t67436 = K_35289; ({ const Value t67437[] = {listed({listed({X_35290, Value(1.05), Value(d_35291)}), listed({add(X_35290, Value(2.2)), Value(0.85), Value(d_35291)}), listed({add(X_35290, Value(2.2)), Value(1.75), Value(d_35291)}), listed({add(X_35290, Value(0.2)), Value(1.6), Value(d_35291)})}), c2_35292}; invoke(t67436, NM(801), SITE(41623), t67437, uint32_t(2)); }); });
(void)({ const Value t67438 = K_35289; ({ const Value t67439[] = {listed({listed({add(X_35290, Value(2.2)), Value(0.85), Value(d_35291)}), listed({add(X_35290, Value(7.6)), Value(1.45), Value(d_35291)}), listed({add(X_35290, Value(7.6)), Value(1.75), Value(d_35291)}), listed({add(X_35290, Value(2.2)), Value(1.75), Value(d_35291)})}), ({ const Value t67440[] = {c2_35292, Value(0.95)}; call(G.dim8_3669, undefined, t67440, uint32_t(2)); })}; invoke(t67438, NM(801), SITE(41624), t67439, uint32_t(2)); }); });
(void)({ const Value t67441 = K_35289; ({ const Value t67442[] = {add(X_35290, Value(0.3)), add(X_35290, Value(7.4)), Value(1.32), Value(1.42), Value((d_35291 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67441, NM(367), SITE(41625), t67442, uint32_t(6)); }); });
(void)({ const Value t67443 = K_35289; ({ const Value t67444[] = {listed({listed({add(X_35290, Value(1.5)), Value(1.75), Value(d_35291)}), listed({add(X_35290, Value(3.7)), Value(1.7), Value(d_35291)}), listed({add(X_35290, Value(3.4)), Value(2.35), Value(d_35291)}), listed({add(X_35290, Value(1.9)), Value(2.35), Value(d_35291)})}), get(G.C2_3670, NM(296), SITE(41626))}; invoke(t67443, NM(801), SITE(41627), t67444, uint32_t(2)); }); });
(void)({ const Value t67445 = K_35289; ({ const Value t67446[] = {add(X_35290, Value(1.7)), add(X_35290, Value(3.3)), Value((d_35291 - 5.2)), Value((d_35291 + 5.2)), Value(2.5), Value(2.5), c2_35292}; invoke(t67445, NM(445), SITE(41628), t67446, uint32_t(7)); }); });
(void)({ const Value t67447 = K_35289; ({ const Value t67448[] = {add(X_35290, Value(1.7)), add(X_35290, Value(3.3)), Value(2.4), Value(2.52), Value((d_35291 - 5.2)), ({ const Value t67449[] = {c2_35292, Value(0.8)}; call(G.dim8_3669, undefined, t67449, uint32_t(2)); })}; invoke(t67447, NM(367), SITE(41629), t67448, uint32_t(6)); }); });
(void)({ const Value t67450 = K_35289; ({ const Value t67451[] = {listed({listed({add(X_35290, Value(6.7)), Value(1.6), Value(d_35291)}), listed({add(X_35290, Value(7.6)), Value(1.6), Value(d_35291)}), listed({add(X_35290, Value(7.8)), Value(2.9), Value(d_35291)}), listed({add(X_35290, Value(7.2)), Value(2.9), Value(d_35291)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67450, NM(801), SITE(41630), t67451, uint32_t(2)); }); });
(void)({ const Value t67452 = K_35289; ({ const Value t67453[] = {add(X_35290, Value(1.5)), Value(0.35), Value(0.35), Value((d_35291 - 0.3)), get(G.C2_3670, NM(905), SITE(41631))}; invoke(t67452, NM(262), SITE(41632), t67453, uint32_t(5)); }); });
(void)({ const Value t67454 = K_35289; ({ const Value t67455[] = {add(X_35290, Value(1.5)), Value(0.5), Value((d_35291 - 0.28)), add(X_35290, Value(2.2)), Value(0.95), Value(d_35291), Value(0.08), get(G.C2_3670, NM(1758), SITE(41633))}; invoke(t67454, NM(741), SITE(41634), t67455, uint32_t(8)); }); });
(void)({ const Value t67456 = K_35289; ({ const Value t67457[] = {add(X_35290, Value(7.4)), Value(1.05), Value(0.14), Value(d_35291), get(G.C2_3670, NM(905), SITE(41635))}; invoke(t67456, NM(262), SITE(41636), t67457, uint32_t(5)); }); });
(void)({ const Value t67458 = K_35289; ({ const Value t67459[] = {Value((num(X_35290) - 0.12)), Value((num(X_35290) - 0.04)), Value(0.5), Value(2.2), Value(d_35291), get(G.C2_3670, NM(224), SITE(41637))}; invoke(t67458, NM(367), SITE(41638), t67459, uint32_t(6)); }); });
return undefined;
}
// function 110646
Value w4250(const Call& c) { (void)c;   const Value top3_36248 = c.fn->held_()[0];   
return Value((num(top3_36248) - 0.01));
}
// solid3 112276
bool f4257(Value q2_36312) { 
return ((((!truthy(get(q2_36312, NM(999), SITE(42511))) && !truthy(get(q2_36312, NM(1314), SITE(42512)))) && less(get(q2_36312, NM(4), SITE(42513)), Value(1.7), 3)) && less(get(q2_36312, NM(182), SITE(42514)), Value(0.42), 1)) && (less(get(q2_36312, NM(203), SITE(42515)), Value(1.5), 3) || ((less(get(q2_36312, NM(203), SITE(42516)), Value(0.6), 1) && less(get(q2_36312, NM(4), SITE(42517)), Value(5.0), 1)) && ({ Value t69139 = get(q2_36312, NM(13), SITE(42518)); less(t69139, Value((1.03 * num(get(q2_36312, NM(479), SITE(42519))))), 1); }))));
}
// function 113186
Value w4397(const Call& c) { (void)c;   const Value card4_36974 = c.fn->held_()[0]; const double k_36980 = num(c.fn->held_()[1]); const double q2_36986 = num(c.fn->held_()[2]); const double ny_36988 = num(c.fn->held_()[3]); const double nx_36987 = num(c.fn->held_()[4]); const Value on13_36989 = c.fn->held_()[5]; const Value tr_36990 = c.fn->held_()[6];  const Value t70445 = listOf(c[0]); Value a2_37004 = element(t70445, 0.0); Value b_37005 = element(t70445, 1.0); Value u_37006 = element(t70445, 2.0); Value v_37007 = element(t70445, 3.0); Value i_37008 = c[1]; 
if (less(i_37008, Value(250.0), 1)) {
return undefined;
}

{ double y_37013 = Jmax(0.0, (f4399(v_37007, card4_36974, k_36980, q2_36986) - 1.0));
for (; ({ double t70447 = y_37013; (t70447 < Jmin(ny_36988, (f4399(u_37006, card4_36974, k_36980, q2_36986) + 1.0))); }); (y_37013 = (y_37013 + 1.0))) {
{ double x_37014 = Jmax(0.0, f4398(a2_37004, card4_36974, k_36980, q2_36986));
for (; ({ double t70449 = x_37014; (t70449 < Jmin(nx_36987, (f4398(b_37005, card4_36974, k_36980, q2_36986) + 1.0))); }); (x_37014 = (x_37014 + 1.0))) {
if (truthy(element(on13_36989, ({ double t70450 = (y_37013 * nx_36987); (t70450 + x_37014); })))) {
(void)({ double t70453 = ({ double t70451 = (y_37013 * nx_36987); (t70451 + x_37014); }); ({ const Value t70452 = add(i_37008, Value(1.0)); put(tr_36990, Value(t70453), t70452); t70452; }); });
}
} }
} }
return undefined;
}
// sheet 113445
Value w4428(const Call& c) { (void)c;   const Value at15_37209 = c.fn->held_()[0]; const Value ex_37207 = c.fn->held_()[1]; const Value eb_37208 = c.fn->held_()[2];  Value x_37214 = c[0]; Value b_37215 = c[1]; 
return f4426(x_37214, Value(0.0), b_37215, ex_37207, eb_37208);
}
// indoors 114791
Value f4518(Value S37_37738, Value E2_37736, double a2_37725, Value b_37726, Value L3_37721, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { Globals& G = *now_; 
Value R5_37748 = get(S37_37738, NM(279), SITE(44797)); Value y12_37749 = add(E2_37736, Value(12.0)); double y02_37750 = ((-G.BACK2_3896) - 8.0);
{ double X_37751 = a2_37725;
for (; less(Value(X_37751), b_37726, 0); (void)(X_37751 = (X_37751 + 10.0))) {
if ((less(Value(X_37751), y12_37749, 0) && (X_37751 > (y02_37750 - 10.0)))) {
(void)({ double t71912 = X_37751; double t71913 = (X_37751 + 10.0); double t71914 = (G.EL2_3891 - 0.15); double t71915 = (G.ER2_3892 + 0.15); f4540(Value(t71912), Value(t71913), t71914, Value(t71915), R5_37748, f4536(get(S37_37738, NM(811), SITE(44798)), 0.62), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
{ double X_37752 = (std::ceil(((a2_37725 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t71917 = X_37752; (t71917 < (num(b_37726) - 0.000001)); }); (void)(X_37752 = (X_37752 + 8.0))) {
{
if ((less(Value(X_37752), y12_37749, 1) || (X_37752 < y02_37750))) {
continue;
}
(void)({ double t71918 = (X_37752 - 0.2); double t71919 = (X_37752 + 0.2); double t71920 = (G.EL2_3891 - 0.15); double t71921 = (G.ER2_3892 + 0.15); double t71922 = (num(R5_37748) - 0.3); f4540(Value(t71918), Value(t71919), t71920, Value(t71921), Value(t71922), f4536(get(S37_37738, NM(811), SITE(44799)), 0.55), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71923 = (X_37752 - 0.2); double t71924 = (X_37752 - 0.2); double t71925 = (G.EL2_3891 - 0.15); double t71926 = (G.ER2_3892 + 0.15); double t71927 = (num(R5_37748) - 0.3); f4539(Value(t71923), Value(t71924), t71925, Value(t71926), t71927, R5_37748, f4536(get(S37_37738, NM(811), SITE(44800)), 0.82), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
for (Walk t71928(listed({Value((-3.7)), Value(0.0)})); t71928.next();) { Value o_37753 = t71928.now();
for (Walk t71929(listed({Value(2.0), Value(6.0)})); t71929.next();) { Value e_37754 = t71929.now();
{
if ((equal(e_37754, Value(6.0)) && less(({ const Value t71930[] = {Value(91.0), Value(X_37752), o_37753}; call(G.hash_260, undefined, t71930, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t71931 = (num(add(Value(X_37752), e_37754)) - 0.12); Value t71932 = add(add(Value(X_37752), e_37754), Value(0.12)); double t71933 = (num(o_37753) - 1.15); Value t71934 = add(o_37753, Value(1.15)); double t71935 = (num(R5_37748) - 0.2); double t71936 = (num(R5_37748) - 0.1); f4541(t71931, t71932, t71933, t71934, t71935, t71936, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71937 = (num(add(Value(X_37752), e_37754)) - 0.11); Value t71938 = add(add(Value(X_37752), e_37754), Value(0.11)); double t71939 = (num(o_37753) - 1.13); Value t71940 = add(o_37753, Value(1.13)); double t71941 = (num(R5_37748) - 0.21); f4540(Value(t71937), t71938, t71939, t71940, Value(t71941), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71942 = (num(add(Value(X_37752), e_37754)) - 0.125); double t71943 = (num(add(Value(X_37752), e_37754)) - 0.125); double t71944 = (num(o_37753) - 1.13); Value t71945 = add(o_37753, Value(1.13)); double t71946 = (num(R5_37748) - 0.19); double t71947 = (num(R5_37748) - 0.11); f4539(Value(t71942), Value(t71943), t71944, t71945, t71946, Value(t71947), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
}
}
} }
for (Walk t71948(listed({listed({Value(y02_37750), Value(1.0)}), listed({y12_37749, Value(1.0)})})); t71948.next();) { const Value t71949 = listOf(t71948.now()); Value X_37755 = element(t71949, 0.0); Value k_37756 = element(t71949, 1.0);
if (f4537(X_37755, a2_37725, b_37726)) {
{
double L__37757 = (G.EL2_3891 - 17.2); double R_2_37758 = (G.ER2_3892 + 17.2);
(void)f4539(X_37755, X_37755, L__37757, Value(R_2_37758), 0.0, R5_37748, f4536(get(S37_37738, NM(811), SITE(44801)), 1.02), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)({ double t71950 = (num(X_37755) - (0.02 * num(k_37756))); double t71951 = (num(X_37755) - (0.02 * num(k_37756))); f4539(Value(t71950), Value(t71951), L__37757, Value(R_2_37758), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
{ double i_37759 = 0.0;
for (; (i_37759 < 14.0); (i_37759 = (i_37759 + 1.0))) {
(void)({ const Value t71953 = L3_37721; ({ const Value t71954[] = {({ double t71955 = (num(X_37755) - 0.03); f4535(Value(t71955), Value((L__37757 + (i_37759 * 2.2))), Value(1.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71956 = (num(X_37755) - 0.03); f4535(Value(t71956), Value(((L__37757 + (i_37759 * 2.2)) + 0.8)), Value(1.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71957 = (num(X_37755) - 0.03); f4535(Value(t71957), Value(((L__37757 + (i_37759 * 2.2)) + 1.3)), Value(1.5), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71958 = (num(X_37755) - 0.03); f4535(Value(t71958), Value(((L__37757 + (i_37759 * 2.2)) + 0.5)), Value(1.5), out10_37722, cache2_37727, sc_37720, S03_37724); }), G.DARK9_3911, Value(3.0)}; invoke(t71953, NM(1663), SITE(44802), t71954, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// o 114768
Value f4521(Value d_37771, Value s2_37764) { Globals& G = *now_; 
return (less(s2_37764, Value(0.0), 0) ? Value(((G.EL2_3891 - 0.15) - num(d_37771))) : add(Value((G.ER2_3892 + 0.15)), d_37771));
}
// F7 115334
double f4598(Value p_38305) { Globals& G = *now_; 
return ({ double t72741 = (-num(get(p_38305, NM(1698), SITE(45370)))); (t72741 - G.ARCH_3928); });
}
Value w4598(const Call& c) { (void)c;  return Value(f4598(c[0])); }
// seg2 115335
Value f4600(Value a2_38307, Value b_38308, Value col_38309, Value x_38310, Value y02_38311, double z0_38312, Value y12_38313, double z1_38314, Value L3_38280, Value at15_38281) { 
Value oa_38315 = ({ const Value t72743[] = {a2_38307}; call(x_38310, undefined, t72743, uint32_t(1)); }); Value ob_38316 = ({ const Value t72744[] = {b_38308}; call(x_38310, undefined, t72744, uint32_t(1)); });
(void)({ const Value t72745 = L3_38280; ({ const Value t72746[] = {({ const Value t72747[] = {a2_38307, add(oa_38315, Value(z0_38312)), add(get(a2_38307, NM(221), SITE(45371)), y02_38311)}; call(at15_38281, undefined, t72747, uint32_t(3)); }), ({ const Value t72748[] = {b_38308, add(ob_38316, Value(z0_38312)), add(get(b_38308, NM(221), SITE(45372)), y02_38311)}; call(at15_38281, undefined, t72748, uint32_t(3)); }), ({ const Value t72749[] = {b_38308, add(ob_38316, Value(z1_38314)), add(get(b_38308, NM(221), SITE(45373)), y12_38313)}; call(at15_38281, undefined, t72749, uint32_t(3)); }), ({ const Value t72750[] = {a2_38307, add(oa_38315, Value(z1_38314)), add(get(a2_38307, NM(221), SITE(45374)), y12_38313)}; call(at15_38281, undefined, t72750, uint32_t(3)); }), col_38309, Value(3.0)}; invoke(t72745, NM(1663), SITE(45375), t72746, uint32_t(6)); }); });
return undefined;
}
// horizon 115479
Value f4618(Value sc_38423, Value w_38424, Value s2_38425) { Globals& G = *now_; 
Value id_38426 = get(get(w_38424, NM(79), SITE(45441)), NM(50), SITE(45442)); Value rows4_38427 = element(G.ROWS8_3941, id_38426); Value marks5_38428 = element(G.MARKS3_3943, id_38426); Value out10_38429 = Value(array());
if (truthy(({ const Value t72853 = get(w_38424, NM(123), SITE(45443)); truthy(t72853) ? t72853 : Value((!truthy(rows4_38427) && !truthy(marks5_38428))); }))) {
return out10_38429;
}
{ Value X_38430 = Value((num(s2_38425) - 1500.0)); double n3_38431 = 0.0;
for (; (({ Value t72855 = X_38430; less(t72855, add(s2_38425, Value(14000.0)), 0); }) && (n3_38431 < 40.0)); (n3_38431 = (n3_38431 + 1.0))) {
{
Value c2_38432 = ({ const Value t72856 = w_38424; ({ const Value t72857[] = {X_38430}; invoke(t72856, NM(118), SITE(45444), t72857, uint32_t(1)); }); });
(void)(X_38430 = add(get(c2_38432, NM(76), SITE(45445)), Value(0.5)));
Value l_38433 = ({ const Value t72859 = c2_38432; Value t72858 = get(t72859, NM(1844), SITE(45446)); if (!truthy(t72858)) { t72858 = ({ Arr* t72860 = array(2); spread(t72860, ({ const Value t72866 = ({ const Value t72865 = ({ Value t72862; t72862 = ({ const Value t72863 = marks5_38428; if (t72863.none()) goto L72861; ({ const Value t72864[] = {c2_38432}; call(t72863, undefined, t72864, uint32_t(1)); }); }); L72861: t72862; }); truthy(t72865) ? t72865 : Value(array()); }); ({ const Value t72867[] = {Value(function(w4619, "", 1, {}, 2))}; invoke(t72866, NM(16), SITE(45448), t72867, uint32_t(1)); }); })); spread(t72860, ({ const Value t72873 = ({ const Value t72872 = ({ Value t72869; t72869 = ({ const Value t72870 = rows4_38427; if (t72870.none()) goto L72868; ({ const Value t72871[] = {get(c2_38432, NM(121), SITE(45449))}; call(t72870, undefined, t72871, uint32_t(1)); }); }); L72868: t72869; }); truthy(t72872) ? t72872 : Value(array()); }); ({ const Value t72874[] = {Value(function(w4620, "", 1, {c2_38432, id_38426}, 2))}; invoke(t72873, NM(501), SITE(45450), t72874, uint32_t(1)); }); })); Value{t72860}; }); set(t72859, NM(1844), t72858, SITE(45447)); } t72858; });
for (Walk t72875(l_38433); t72875.next();) { Value g_38448 = t72875.now();
{
(void)({ const bool t72876 = true; set(g_38448, NM(363), Value(t72876), SITE(45451)); t72876; });
(void)({ const Value t72877 = TX(2566); set(g_38448, NM(116), t72877, SITE(45452)); t72877; });
(void)({ const Value t72879 = ({ Value t72878 = add(add(TX(2566), get(g_38448, NM(139), SITE(45453))), TX(129)); add(t72878, Value(Jround(num(get(g_38448, NM(78), SITE(45454)))))); }); set(g_38448, NM(214), t72879, SITE(45455)); t72879; });
if ((({ Value t72881 = ({ Value t72880 = get(g_38448, NM(78), SITE(45456)); add(t72880, Value((num(element(get(g_38448, NM(198), SITE(45457)), 0.0)) / 2.0))); }); less(t72881, Value((num(s2_38425) - 60.0)), 1); }) && ({ double t72882 = (num(get(g_38448, NM(78), SITE(45458))) - num(s2_38425)); (t72882 < ((num(get(g_38448, NM(139), SITE(45459))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t72883 = out10_38429; ({ const Value t72884[] = {g_38448}; invoke(t72883, NM(2), SITE(45460), t72884, uint32_t(1)); }); });
}
}
}
}
} }
return out10_38429;
}
// function 115512
Value w4626(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_38459 = c.fn->held_()[0]; const Value C6_38458 = c.fn->held_()[1]; const Value sd_38455 = c.fn->held_()[2]; const Value side7_38462 = c.fn->held_()[3]; const double z_38464 = num(c.fn->held_()[4]); const Value far7_38466 = c.fn->held_()[5]; const Value sc_38449 = c.fn->held_()[6]; const Value near13_38467 = c.fn->held_()[7]; const Value at15_38452 = c.fn->held_()[8];  Value p_38470 = c[0]; Value i_38471 = c[1]; 
Value X_38472 = get(p_38470, NM(78), SITE(45492)); double q2_38473 = ({ Value t72936 = element(on13_38459, i_38471); (num(t72936) * num(({ const Value t72934 = C6_38458; ({ const Value t72935[] = {sd_38455, (less(side7_38462, Value(0.0), 0) ? X_38472 : add(X_38472, Value(40000.0))), Value(z_38464)}; invoke(t72934, NM(61), SITE(45493), t72935, uint32_t(3)); }); }))); });
if (truthy(({ const bool t72937 = (q2_38473 < 0.02); t72937 ? Value(t72937) : get(p_38470, NM(1710), SITE(45494)); }))) {
return null;
}
Value e_38474 = (less(side7_38462, Value(0.0), 0) ? get(p_38470, NM(1698), SITE(45495)) : get(p_38470, NM(1699), SITE(45496))); Value o_38475 = add(e_38474, far7_38466);
if (({ double t72939 = std::fabs(num(({ const Value t72938[] = {p_38470, Value((num(side7_38462) * num(o_38475)))}; call(G.bow2_3475, undefined, t72938, uint32_t(2)); }))); (t72939 < (num(o_38475) * 0.7)); })) {
return null;
}
double deep4_38476 = ({ double t72942 = (q2_38473 * num(element(get(C6_38458, NM(159), SITE(45497)), z_38464))); (t72942 * (0.72 + (0.5 * num(({ const Value t72940[] = {add(sd_38455, get(C6_38458, NM(214), SITE(45498))), add(Value(1610.0), ({ const Value t72941[] = {Value(z_38464)}; call(G.rowOf2_3489, undefined, t72941, uint32_t(1)); })), Value((num(X_38472) / ((z_38464 * 0.09) + 20.0)))}; call(G.noise_261, undefined, t72940, uint32_t(3)); }))))); }); Value h1_38477 = ({ const Value t72943 = sc_38449; ({ const Value t72944[] = {p_38470, side7_38462, add(e_38474, far7_38466), X_38472}; invoke(t72943, NM(1203), SITE(45499), t72944, uint32_t(4)); }); }); Value h0_38478 = ({ const Value t72945 = sc_38449; ({ const Value t72946[] = {p_38470, side7_38462, add(e_38474, near13_38467), X_38472}; invoke(t72945, NM(1203), SITE(45500), t72946, uint32_t(4)); }); }); double rise_38479 = (num(h1_38477) - num(h0_38478));
if ((rise_38479 < 12.0)) {
return null;
}
Value u_38480 = ({ const Value t72947[] = {Value(((deep4_38476 / rise_38479) + ((0.05 * q2_38473) * num(add(Value(1.0), ({ const Value t72948[] = {add(sd_38455, get(C6_38458, NM(214), SITE(45501))), Value(1618.0), Value((num(X_38472) / ((z_38464 * 0.05) + 14.0)))}; call(G.noise_261, undefined, t72948, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_256, undefined, t72947, uint32_t(3)); }); Value d_38481 = ({ const Value t72949[] = {far7_38466, near13_38467, u_38480}; call(G.mix3_257, undefined, t72949, uint32_t(3)); }); double foot8_38482 = (num(h1_38477) - (rise_38479 * num(u_38480)));
double h22_38483 = (num(h1_38477) - (1.5 * num(u_38480))); double H6_38484 = ((h22_38483 - foot8_38482) + 2.0); Value n3_38485 = get(C6_38458, NM(316), SITE(45502)); Value e__38486 = Value(array()); Value o2_38487 = Value(array());
{ double j_38488 = 0.0;
for (; less(Value(j_38488), n3_38485, 0); (j_38488 = (j_38488 + 1.0))) {
{
double y02_38490 = ((foot8_38482 - 2.0) + (H6_38484 * f4627(j_38488, n3_38485, sd_38455, C6_38458, X_38472, z_38464))); double y12_38491 = ((foot8_38482 - 2.0) + (H6_38484 * f4627((j_38488 + 1.0), n3_38485, sd_38455, C6_38458, X_38472, z_38464))); double o__38493 = (num(d_38481) - f4628(j_38488, H6_38484, n3_38485, sd_38455, C6_38458, X_38472, z_38464));
(void)({ const Value t72951 = o2_38487; ({ const Value t72952[] = {Value(o__38493), Value((o__38493 + Jmin(3.0, (H6_38484 * 0.03))))}; invoke(t72951, NM(2), SITE(45503), t72952, uint32_t(2)); }); });
(void)({ const Value t72953 = e__38486; ({ const Value t72954[] = {({ const Value t72955[] = {p_38470, Value((num(side7_38462) * num(add(e_38474, Value(o__38493))))), Value(y02_38490)}; call(at15_38452, undefined, t72955, uint32_t(3)); }), ({ const Value t72956[] = {p_38470, Value((num(side7_38462) * num(add(add(e_38474, Value(o__38493)), Value(Jmin(3.0, (H6_38484 * 0.03))))))), Value((({ double t72957 = j_38488; (t72957 == (num(n3_38485) - 1.0)); }) ? h22_38483 : y12_38491))}; call(at15_38452, undefined, t72956, uint32_t(3)); })}; invoke(t72953, NM(2), SITE(45504), t72954, uint32_t(2)); }); });
}
} }
return made(SHAPE(668), {X_38472, Value(h22_38483), Value((foot8_38482 - 2.0)), e__38486, o2_38487, ({ const Value t72958[] = {p_38470, Value((num(side7_38462) * num(o_38475))), add(h1_38477, Value(0.4))}; call(at15_38452, undefined, t72958, uint32_t(3)); }), Value(q2_38473)});
}
// out10 115522
double f4628(double b_38495, double H6_38484, Value n3_38485, Value sd_38455, Value C6_38458, Value X_38472, double z_38464) { Globals& G = *now_; 
return ({ double t72961 = (Jmin(9.0, (H6_38484 * 0.07)) * ((num(n3_38485) - 1.0) - b_38495)); (t72961 + (Jmin(5.0, (H6_38484 * 0.06)) * num(({ const Value t72960[] = {add(sd_38455, get(C6_38458, NM(214), SITE(45506))), Value((1631.0 + b_38495)), Value(((num(X_38472) / 26.0) + z_38464))}; call(G.noise_261, undefined, t72960, uint32_t(3)); })))); });
}
// sy 118614
double f4679(Value y_38779, Value A3_38746) { 
return ({ Value t73417 = get(A3_38746, NM(8), SITE(45739)); (num(t73417) - (num(y_38779) * num(get(A3_38746, NM(164), SITE(45740))))); });
}
// uR 119163
Value f4769(Value x_39287, Value y_39288, Value r_39289, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077) { 
return listed({Value((((tw_39085 / 2.0) + (num(x_39287) * kE_39087)) / S37_39075)), Value((({ double t74642 = (((sideY_39084 + (num(r_39289) * th2_39086)) + th2_39086) - 2.0); (t74642 - (num(y_39288) * kE_39087)); }) / TT_39077))});
}
// function 119239
Value w4789(const Call& c) { (void)c;   const double z_39404 = num(c.fn->held_()[0]); const double y_39405 = num(c.fn->held_()[1]);  Value a2_39406 = c[0]; 
return Value(({ double t74745 = ({ double t74744 = (z_39404 - num(get(a2_39406, NM(7), SITE(46495)))); Jhypot(t74744, (y_39405 - num(get(a2_39406, NM(158), SITE(46496))))); }); less(Value(t74745), add(get(a2_39406, NM(158), SITE(46497)), Value(5.0)), 0); }));
}
// function 119331
Value w4813(const Call& c) { (void)c;   const Value skin3_39339 = c.fn->held_()[0];  Value p_39498 = c[0]; 
return Value(({ Value t74903 = ({ const Value t74901 = skin3_39339; ({ const Value t74902[] = {element(p_39498, 1.0)}; invoke(t74901, NM(387), SITE(46572), t74902, uint32_t(1)); }); }); (num(t74903) - num(element(p_39498, 2.0))); }));
}
// lug 123320
Value f4953(Value P15_40301, double x_40302, double r_40303, double w_40304, Value small11_40305) { Globals& G = *now_; 
(void)({ const Value t76033 = P15_40301; ({ const Value t76034[] = {Value(x_40302), Value(r_40303), Value(w_40304)}; invoke(t76033, NM(719), SITE(47066), t76034, uint32_t(3)); }); });
Value d_40306 = ({ const Value t76035[] = {Value((x_40302 - (w_40304 / 2.0))), Value(0.0), Value((x_40302 + (w_40304 / 2.0))), Value((2.0 * r_40303)), Value((w_40304 * 0.22))}; call(G.bx2_4025, undefined, t76035, uint32_t(5)); });
(void)({ const Value t76036 = P15_40301; ({ const Value t76037[] = {d_40306, TX(2621)}; invoke(t76036, NM(127), SITE(47067), t76037, uint32_t(2)); }); });
double n3_40307 = (truthy(small11_40305) ? 9.0 : 11.0);
{ double i_40308 = 0.0;
for (; (i_40308 < n3_40307); (i_40308 = (i_40308 + 1.0))) {
{
Value y_40309 = ({ const Value t76039[] = {Value(4.0), Value(((2.0 * r_40303) - 8.0)), Value((i_40308 / (n3_40307 - 1.0)))}; call(G.I_4023, undefined, t76039, uint32_t(3)); }); double k_40310 = (std::cos((((num(y_40309) / r_40303) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t76040 = P15_40301; ({ const Value t76041[] = {glue({TX(260), Value(((x_40302 - (w_40304 / 2.0)) + 1.0)), TX(1), ({ const Value t76042[] = {Value((num(y_40309) - (k_40310 * 0.2)))}; call(G.N4_4022, undefined, t76042, uint32_t(1)); }), TX(241), Value((x_40302 - 1.0)), TX(1), ({ const Value t76043[] = {add(y_40309, Value(k_40310))}; call(G.N4_4022, undefined, t76043, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t76040, NM(570), SITE(47068), t76041, uint32_t(4)); }); });
(void)({ const Value t76044 = P15_40301; ({ const Value t76045[] = {glue({TX(260), Value(((x_40302 + (w_40304 / 2.0)) - 1.0)), TX(1), ({ const Value t76046[] = {Value(((num(y_40309) - (k_40310 * 0.2)) + 3.0))}; call(G.N4_4022, undefined, t76046, uint32_t(1)); }), TX(241), Value((x_40302 + 1.0)), TX(1), ({ const Value t76047[] = {add(add(y_40309, Value(k_40310)), Value(3.0))}; call(G.N4_4022, undefined, t76047, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t76044, NM(570), SITE(47069), t76045, uint32_t(4)); }); });
}
} }
(void)({ const Value t76048 = P15_40301; ({ const Value t76049[] = {d_40306, Value(0.0), Value((2.0 * r_40303)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t76048, NM(1869), SITE(47070), t76049, uint32_t(4)); }); });
return undefined;
}
// fork 143519
Value f5049(Value x_41017, Value box10_41018, Value q2_41019) { Globals& G = *now_; 
Value B13_41020 = ({ Value t77459 = G.BIKES3_4628; element(t77459, get(q2_41019, NM(1072), SITE(48012))); });
if (!truthy(B13_41020)) {
return undefined;
}
const Value t77460 = q2_41019; needObject(t77460); Value f3_41021 = get(t77460, NM(202), SITE(48013)); Value hy2_41022 = get(t77460, NM(772), SITE(48014)); Value cx_41023 = ({ Value t77461 = get(box10_41018, NM(7), SITE(48015)); add(t77461, Value((num(get(box10_41018, NM(4), SITE(48016))) / 2.0))); }); double turn6_41024 = (num(({ const Value t77462[] = {({ const Value t77463 = get(q2_41019, NM(391), SITE(48017)); truthy(t77463) ? t77463 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4627, undefined, t77462, uint32_t(3)); })) * 0.12); Value P15_41025 = Value(function(w5050, "P15", 3, {B13_41020, Value(turn6_41024), cx_41023, f3_41021, box10_41018, hy2_41022}, 2));


(void)({ const Value t77464 = x_41017; invoke(t77464, NM(35), SITE(48018), nullptr, uint32_t(0)); });
(void)({ const Value t77466 = ({ const Value t77465 = get(q2_41019, NM(648), SITE(48019)); !t77465.none() ? t77465 : Value(1.0); }); set(x_41017, NM(30), t77466, SITE(48020)); t77466; });
(void)({ const Value t77467 = x_41017; invoke(t77467, NM(180), SITE(48021), nullptr, uint32_t(0)); });
(void)({ const Value t77468 = x_41017; ({ const Value t77469[] = {get(box10_41018, NM(7), SITE(48022)), get(box10_41018, NM(8), SITE(48023)), get(box10_41018, NM(4), SITE(48024)), get(box10_41018, NM(203), SITE(48025))}; invoke(t77468, NM(245), SITE(48026), t77469, uint32_t(4)); }); });
(void)({ const Value t77470 = x_41017; invoke(t77470, NM(317), SITE(48027), nullptr, uint32_t(0)); });
(void)({ const Value t77471 = TX(91); set(x_41017, NM(177), t77471, SITE(48028)); t77471; });
double crown3_41030 = 90.0; double best2_41031 = 1000000000.0;
{ double a2_41060 = 40.0;
for (; (a2_41060 < 110.0); (void)(a2_41060 = (a2_41060 + 2.0))) {
{
const Value t77474 = listOf(({ Value t77473 = get(B13_41020, NM(158), SITE(48029)); f5055(t77473, a2_41060, B13_41020); })); Value h4_41061 = element(t77474, 0.0); Value z_41062 = element(t77474, 1.0); double y_41063 = ((num(get(B13_41020, NM(664), SITE(48030))) - num(h4_41061)) / num(z_41062));
if ((y_41063 < best2_41031)) {
{
(void)(best2_41031 = y_41063);
(void)(crown3_41030 = a2_41060);
}
}
}
} }
(void)({ Value t77475 = get(B13_41020, NM(158), SITE(48031)); Value t77476 = get(B13_41020, NM(4), SITE(48032)); double t77477 = crown3_41030; f5056(t77475, t77476, t77477, 178.0, f5051(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_41019), MISSING, MISSING, x_41017, P15_41025, B13_41020); });
(void)({ Value t77478 = get(B13_41020, NM(158), SITE(48033)); Value t77479 = get(B13_41020, NM(4), SITE(48034)); double t77480 = crown3_41030; Value t77481 = f5051(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_41019); f5056(t77478, t77479, t77480, 178.0, t77481, 1.0, (num(get(B13_41020, NM(4), SITE(48035))) * 0.62), x_41017, P15_41025, B13_41020); });
(void)({ Value t77482 = get(B13_41020, NM(158), SITE(48036)); Value t77483 = get(B13_41020, NM(4), SITE(48037)); double t77484 = crown3_41030; Value t77485 = f5051(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_41019); f5056(t77482, t77483, t77484, 178.0, t77485, (-1.0), (num(get(B13_41020, NM(4), SITE(48038))) * 0.62), x_41017, P15_41025, B13_41020); });
{
double gap3_41064 = (truthy(get(B13_41020, NM(1904), SITE(48039))) ? 0.062 : 0.04); Value sharp_41065 = ({ const Value t77486[] = {Value((1.25 - (std::fabs(num(get(q2_41019, NM(188), SITE(48040)))) / 7.0)))}; call(G.clamp17_4627, undefined, t77486, uint32_t(1)); }); double step4_41066 = (((gap3_41064 / num(get(B13_41020, NM(158), SITE(48041)))) * 180.0) / M_PI); double o_41067 = Jmod(((({ double t77487 = Jmod(num(get(q2_41019, NM(78), SITE(48042))), (gap3_41064 * 10000.0)); (t77487 / num(get(B13_41020, NM(158), SITE(48043)))); }) * 180.0) / M_PI), step4_41066);
if (less(sharp_41065, Value(0.02), 1)) {
{
(void)({ const Value t77489 = ({ Value t77488 = (truthy(get(B13_41020, NM(1904), SITE(48044))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5051(t77488, (0.85 * num(sharp_41065)), q2_41019); }); set(x_41017, NM(179), t77489, SITE(48045)); t77489; });
{ double a2_41068 = ((crown3_41030 + step4_41066) - Jmod((Jmod(o_41067, step4_41066) + step4_41066), step4_41066));
for (; (a2_41068 < 176.0); (void)(a2_41068 = (a2_41068 + step4_41066))) {
{
double w_41069 = (num(get(B13_41020, NM(4), SITE(48046))) * 0.9); double c2_41070 = (num(get(B13_41020, NM(4), SITE(48047))) * 0.16); const Value t77492 = listOf(({ Value t77491 = get(B13_41020, NM(158), SITE(48048)); f5055(t77491, a2_41068, B13_41020); })); Value h4_41071 = element(t77492, 0.0); Value z_41072 = element(t77492, 1.0); const Value t77494 = listOf(({ Value t77493 = get(B13_41020, NM(158), SITE(48049)); f5055(t77493, (a2_41068 - (step4_41066 * 0.8)), B13_41020); })); Value h22_41073 = element(t77494, 0.0); Value z2_41074 = element(t77494, 1.0);
(void)({ const double t77495 = Jmax(1.0, (((truthy(get(B13_41020, NM(1904), SITE(48050))) ? 0.02 : 0.008) / num(z_41072)) * num(f3_41021))); set(x_41017, NM(183), Value(t77495), SITE(48051)); t77495; });
(void)({ const Value t77496 = x_41017; invoke(t77496, NM(180), SITE(48052), nullptr, uint32_t(0)); });
for (Walk t77497(listed({Value((-1.0)), Value(1.0)})); t77497.next();) { Value e_41075 = t77497.now();
{
(void)({ const Value t77498 = x_41017; ({ Arr* t77499 = array(1); spread(t77499, ({ const Value t77500[] = {Value((num(e_41075) * w_41069)), h4_41071, z_41072}; call(P15_41025, undefined, t77500, uint32_t(3)); })); const Value t77499r = invoke(t77498, NM(187), SITE(48053), t77499->a, uint32_t(t77499->n)); keep(t77499); t77499r; }); });
(void)({ const Value t77501 = x_41017; ({ Arr* t77502 = array(1); spread(t77502, ({ const Value t77503[] = {Value((num(e_41075) * c2_41070)), h22_41073, z2_41074}; call(P15_41025, undefined, t77503, uint32_t(3)); })); const Value t77502r = invoke(t77501, NM(186), SITE(48054), t77502->a, uint32_t(t77502->n)); keep(t77502); t77502r; }); });
}
}
(void)({ const Value t77504 = x_41017; invoke(t77504, NM(184), SITE(48055), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t77505 = get(B13_41020, NM(158), SITE(48056)); double t77506 = (num(get(B13_41020, NM(4), SITE(48057))) * 0.12); double t77507 = crown3_41030; f5056(t77505, Value(t77506), t77507, 178.0, f5051(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_41019), MISSING, MISSING, x_41017, P15_41025, B13_41020); });
}
if (truthy(get(q2_41019, NM(159), SITE(48058)))) {
{
Value w_41076 = (truthy(get(B13_41020, NM(459), SITE(48061))) ? element(get(B13_41020, NM(459), SITE(48059)), 2.0) : get(B13_41020, NM(4), SITE(48060))); const Value t77508 = listOf(f5055(get(B13_41020, NM(158), SITE(48062)), 176.0, B13_41020)); Value h4_41077 = element(t77508, 0.0); Value z_41078 = element(t77508, 1.0); Value l_41079 = ({ const Value t77509[] = {Value((-num(w_41076))), h4_41077, z_41078}; call(P15_41025, undefined, t77509, uint32_t(3)); }); Value r_41080 = ({ const Value t77510[] = {w_41076, h4_41077, z_41078}; call(P15_41025, undefined, t77510, uint32_t(3)); }); Value y12_41081 = ({ Value t77511 = get(box10_41018, NM(8), SITE(48063)); add(t77511, get(box10_41018, NM(203), SITE(48064))); }); double y02_41082 = (({ Value t77512 = element(l_41079, 1.0); Jmin(num(t77512), num(element(r_41080, 1.0))); }) - 14.0); double m3_41083 = (({ Value t77513 = element(r_41080, 0.0); (num(t77513) - num(element(l_41079, 0.0))); }) * 0.22); Value g_41084 = ({ const Value t77514 = x_41017; ({ const Value t77515[] = {Value(0.0), Value(y02_41082), Value(0.0), Value((y02_41082 + 120.0))}; invoke(t77514, NM(295), SITE(48065), t77515, uint32_t(4)); }); });
(void)({ const Value t77516 = g_41084; ({ const Value t77517[] = {Value(0.0), f5051(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_41019)}; invoke(t77516, NM(45), SITE(48066), t77517, uint32_t(2)); }); });
(void)({ const Value t77518 = g_41084; ({ const Value t77519[] = {Value(1.0), f5051(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_41019)}; invoke(t77518, NM(45), SITE(48067), t77519, uint32_t(2)); }); });
(void)({ const Value t77520 = x_41017; invoke(t77520, NM(180), SITE(48068), nullptr, uint32_t(0)); });
(void)({ const Value t77521 = x_41017; ({ const Value t77522[] = {element(l_41079, 0.0), Value(y02_41082)}; invoke(t77521, NM(187), SITE(48069), t77522, uint32_t(2)); }); });
(void)({ const Value t77523 = x_41017; ({ const Value t77524[] = {element(r_41080, 0.0), Value(y02_41082)}; invoke(t77523, NM(186), SITE(48070), t77524, uint32_t(2)); }); });
(void)({ const Value t77525 = x_41017; ({ const Value t77526[] = {add(element(r_41080, 0.0), Value(m3_41083)), y12_41081}; invoke(t77525, NM(186), SITE(48071), t77526, uint32_t(2)); }); });
(void)({ const Value t77527 = x_41017; ({ const Value t77528[] = {Value((num(element(l_41079, 0.0)) - m3_41083)), y12_41081}; invoke(t77527, NM(186), SITE(48072), t77528, uint32_t(2)); }); });
(void)({ const Value t77529 = x_41017; invoke(t77529, NM(185), SITE(48073), nullptr, uint32_t(0)); });
(void)({ const Value t77530 = g_41084; set(x_41017, NM(27), t77530, SITE(48074)); t77530; });
(void)({ const Value t77531 = x_41017; invoke(t77531, NM(182), SITE(48075), nullptr, uint32_t(0)); });
}
}
Value body3_41032 = get(q2_41019, NM(6), SITE(48076));
if (truthy(get(B13_41020, NM(1904), SITE(48077)))) {
{
Value L3_41085 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_41088 = f5057((-1.0), L3_41085, P15_41025); Value ri_41089 = ({ const Value t77532 = f5057(1.0, L3_41085, P15_41025); invoke(t77532, NM(222), SITE(48078), nullptr, uint32_t(0)); }); Value n0_41090 = ({ const Value t77533[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_41025, undefined, t77533, uint32_t(3)); }); Value n12_41091 = ({ const Value t77534[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_41025, undefined, t77534, uint32_t(3)); });
(void)({ const Value t77535 = x_41017; invoke(t77535, NM(180), SITE(48079), nullptr, uint32_t(0)); });
(void)({ const Value t77536 = x_41017; ({ Arr* t77537 = array(1); spread(t77537, element(le_41088, 0.0)); const Value t77537r = invoke(t77536, NM(187), SITE(48080), t77537->a, uint32_t(t77537->n)); keep(t77537); t77537r; }); });
(void)f5059(le_41088, x_41017);
(void)({ const Value t77538 = x_41017; ({ Arr* t77539 = array(3); spread(t77539, n0_41090); spread(t77539, n12_41091); spread(t77539, element(ri_41089, 0.0)); const Value t77539r = invoke(t77538, NM(244), SITE(48081), t77539->a, uint32_t(t77539->n)); keep(t77539); t77539r; }); });
(void)f5059(ri_41089, x_41017);
(void)({ const Value t77540 = x_41017; invoke(t77540, NM(185), SITE(48082), nullptr, uint32_t(0)); });
Value y02_41092 = element(({ const Value t77541[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_41025, undefined, t77541, uint32_t(3)); }), 1.0); Value y12_41093 = element(({ const Value t77542[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_41025, undefined, t77542, uint32_t(3)); }), 1.0); Value g_41094 = ({ const Value t77543 = x_41017; ({ const Value t77544[] = {Value(0.0), y02_41092, Value(0.0), y12_41093}; invoke(t77543, NM(295), SITE(48083), t77544, uint32_t(4)); }); });
(void)({ const Value t77545 = g_41094; ({ const Value t77546[] = {Value(0.0), f5051(f5053(body3_41032, Value(1.06)), MISSING, q2_41019)}; invoke(t77545, NM(45), SITE(48084), t77546, uint32_t(2)); }); });
(void)({ const Value t77547 = g_41094; ({ const Value t77548[] = {Value(0.5), f5051(f5053(body3_41032, Value(0.92)), MISSING, q2_41019)}; invoke(t77547, NM(45), SITE(48085), t77548, uint32_t(2)); }); });
(void)({ const Value t77549 = g_41094; ({ const Value t77550[] = {Value(1.0), f5051(f5053(body3_41032, Value(0.7)), MISSING, q2_41019)}; invoke(t77549, NM(45), SITE(48086), t77550, uint32_t(2)); }); });
(void)({ const Value t77551 = g_41094; set(x_41017, NM(27), t77551, SITE(48087)); t77551; });
(void)({ const Value t77552 = x_41017; invoke(t77552, NM(182), SITE(48088), nullptr, uint32_t(0)); });
(void)({ const Value t77553 = f5051(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_41019); set(x_41017, NM(179), t77553, SITE(48089)); t77553; });
(void)({ const double t77554 = 1.2; set(x_41017, NM(183), Value(t77554), SITE(48090)); t77554; });
(void)({ const Value t77555 = x_41017; invoke(t77555, NM(184), SITE(48091), nullptr, uint32_t(0)); });
(void)({ const Value t77556 = f5051(f5053(body3_41032, Value(0.55)), 0.8, q2_41019); set(x_41017, NM(179), t77556, SITE(48092)); t77556; });
(void)({ const double t77557 = 1.0; set(x_41017, NM(183), Value(t77557), SITE(48093)); t77557; });
for (Walk t77558(listed({Value((-1.0)), Value(1.0)})); t77558.next();) { Value e_41101 = t77558.now();
{
(void)({ const Value t77559 = x_41017; invoke(t77559, NM(180), SITE(48094), nullptr, uint32_t(0)); });
for (Walk t77560(L3_41085); t77560.next();) { const Value t77561 = listOf(t77560.now()); Value z_41102 = element(t77561, 0.0); Value w_41103 = element(t77561, 1.0); Value h4_41104 = element(t77561, 2.0);
(void)({ const Value t77562 = x_41017; ({ Arr* t77563 = array(1); spread(t77563, ({ const Value t77564[] = {Value(((num(e_41101) * num(w_41103)) * 0.5)), h4_41104, z_41102}; call(P15_41025, undefined, t77564, uint32_t(3)); })); const Value t77563r = invoke(t77562, NM(186), SITE(48095), t77563->a, uint32_t(t77563->n)); keep(t77563); t77563r; }); });
}
(void)({ const Value t77565 = x_41017; invoke(t77565, NM(184), SITE(48096), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t77566 = listOf(get(B13_41020, NM(459), SITE(48097))); Value a1_41105 = element(t77566, 1.0); Value w_41106 = element(t77566, 2.0); Value up6_41107 = element(t77566, 3.0); Value r_41108 = add(get(B13_41020, NM(158), SITE(48098)), up6_41107); Value base10_41109 = (truthy(({ const Value t77569 = get(B13_41020, NM(289), SITE(48100)); !truthy(t77569) ? t77569 : Value(less(({ Value t77568 = ({ Value t77567 = element(body3_41032, 0.0); add(t77567, element(body3_41032, 1.0)); }); add(t77568, element(body3_41032, 2.0)); }), Value(60.0), 0)); })) ? get(B13_41020, NM(289), SITE(48099)) : body3_41032);
double a0_41110 = 90.0; double m3_41111 = 1000000000.0;
{ double a2_41119 = 40.0;
for (; (a2_41119 < 120.0); (void)(a2_41119 = (a2_41119 + 1.0))) {
{
const Value t77571 = listOf(f5055(r_41108, a2_41119, B13_41020)); Value h4_41120 = element(t77571, 0.0); Value z_41121 = element(t77571, 1.0); double y_41122 = ((num(get(B13_41020, NM(664), SITE(48101))) - num(h4_41120)) / num(z_41121));
if ((y_41122 < m3_41111)) {
{
(void)(m3_41111 = y_41122);
(void)(a0_41110 = a2_41119);
}
}
}
} }
Value L3_41112 = Value(array()); Value R5_41113 = Value(array());
{ double a2_41123 = a0_41110;
for (; less(Value(a2_41123), a1_41105, 2); (void)(a2_41123 = (a2_41123 + 3.0))) {
{
const Value t77573 = listOf(f5055(r_41108, a2_41123, B13_41020)); Value h4_41124 = element(t77573, 0.0); Value z_41125 = element(t77573, 1.0);
(void)({ const Value t77574 = L3_41112; ({ const Value t77575[] = {({ const Value t77576[] = {Value((-num(w_41106))), Value((num(h4_41124) - 0.022)), z_41125}; call(P15_41025, undefined, t77576, uint32_t(3)); })}; invoke(t77574, NM(2), SITE(48102), t77575, uint32_t(1)); }); });
(void)({ const Value t77577 = R5_41113; ({ const Value t77578[] = {({ const Value t77579[] = {w_41106, Value((num(h4_41124) - 0.022)), z_41125}; call(P15_41025, undefined, t77579, uint32_t(3)); })}; invoke(t77577, NM(2), SITE(48103), t77578, uint32_t(1)); }); });
}
} }
double wide4_41114 = (num(element(element(R5_41113, double(i32(num(lengthOf(R5_41113, SITE(48104)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_41023)); Value g_41115 = ({ const Value t77580 = x_41017; ({ const Value t77581[] = {Value((num(cx_41023) - wide4_41114)), Value(0.0), add(cx_41023, Value(wide4_41114)), Value(0.0)}; invoke(t77580, NM(295), SITE(48105), t77581, uint32_t(4)); }); });
for (Walk t77582(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t77582.next();) { const Value t77583 = listOf(t77582.now()); Value t_41126 = element(t77583, 0.0); Value k_41127 = element(t77583, 1.0);
(void)({ const Value t77584 = g_41115; ({ const Value t77585[] = {t_41126, f5051(f5053(base10_41109, k_41127), MISSING, q2_41019)}; invoke(t77584, NM(45), SITE(48106), t77585, uint32_t(2)); }); });
}
Value tip2_41116 = ({ Arr* t77586 = array(2); t77586->push(Value(0.0)); spread(t77586, f5055(r_41108, a0_41110, B13_41020)); const Value t77586r = call(P15_41025, undefined, t77586->a, uint32_t(t77586->n)); keep(t77586); t77586r; }); Value e_41117 = element(R5_41113, 0.0);
(void)({ const Value t77587 = x_41017; invoke(t77587, NM(180), SITE(48107), nullptr, uint32_t(0)); });
(void)({ const Value t77588 = x_41017; ({ Arr* t77589 = array(1); spread(t77589, element(L3_41112, (num(lengthOf(L3_41112, SITE(48108))) - 1.0))); const Value t77589r = invoke(t77588, NM(187), SITE(48109), t77589->a, uint32_t(t77589->n)); keep(t77589); t77589r; }); });
{ double n3_41128 = (num(lengthOf(L3_41112, SITE(48110))) - 1.0);
for (; (n3_41128 >= 0.0); (n3_41128 = (n3_41128 - 1.0))) {
(void)({ const Value t77591 = x_41017; ({ Arr* t77592 = array(1); spread(t77592, element(L3_41112, n3_41128)); const Value t77592r = invoke(t77591, NM(186), SITE(48111), t77592->a, uint32_t(t77592->n)); keep(t77592); t77592r; }); });
} }
(void)({ const Value t77593 = x_41017; ({ Arr* t77594 = array(5); t77594->push(({ Value t77596 = element(element(L3_41112, 0.0), 0.0); add(t77596, Value((({ Value t77595 = element(tip2_41116, 0.0); (num(t77595) - num(element(element(L3_41112, 0.0), 0.0))); }) * 0.1))); })); t77594->push(({ Value t77598 = element(tip2_41116, 1.0); add(t77598, Value((({ Value t77597 = element(e_41117, 1.0); (num(t77597) - num(element(tip2_41116, 1.0))); }) * 0.25))); })); t77594->push(Value(({ Value t77600 = element(tip2_41116, 0.0); (num(t77600) - (({ Value t77599 = element(e_41117, 0.0); (num(t77599) - num(element(tip2_41116, 0.0))); }) * 0.55)); }))); t77594->push(element(tip2_41116, 1.0)); spread(t77594, tip2_41116); const Value t77594r = invoke(t77593, NM(244), SITE(48112), t77594->a, uint32_t(t77594->n)); keep(t77594); t77594r; }); });
(void)({ const Value t77601 = x_41017; ({ Arr* t77602 = array(5); t77602->push(({ Value t77604 = element(tip2_41116, 0.0); add(t77604, Value((({ Value t77603 = element(e_41117, 0.0); (num(t77603) - num(element(tip2_41116, 0.0))); }) * 0.55))); })); t77602->push(element(tip2_41116, 1.0)); t77602->push(Value(({ Value t77606 = element(e_41117, 0.0); (num(t77606) - (({ Value t77605 = element(e_41117, 0.0); (num(t77605) - num(element(tip2_41116, 0.0))); }) * 0.1)); }))); t77602->push(({ Value t77608 = element(tip2_41116, 1.0); add(t77608, Value((({ Value t77607 = element(e_41117, 1.0); (num(t77607) - num(element(tip2_41116, 1.0))); }) * 0.25))); })); spread(t77602, e_41117); const Value t77602r = invoke(t77601, NM(244), SITE(48113), t77602->a, uint32_t(t77602->n)); keep(t77602); t77602r; }); });
for (Walk t77609(R5_41113); t77609.next();) { Value q3_41129 = t77609.now();
(void)({ const Value t77610 = x_41017; ({ Arr* t77611 = array(1); spread(t77611, q3_41129); const Value t77611r = invoke(t77610, NM(186), SITE(48114), t77611->a, uint32_t(t77611->n)); keep(t77611); t77611r; }); });
}
(void)({ const Value t77612 = x_41017; invoke(t77612, NM(185), SITE(48115), nullptr, uint32_t(0)); });
(void)({ const Value t77613 = g_41115; set(x_41017, NM(27), t77613, SITE(48116)); t77613; });
(void)({ const Value t77614 = x_41017; invoke(t77614, NM(182), SITE(48117), nullptr, uint32_t(0)); });
(void)({ const Value t77615 = f5051(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_41019); set(x_41017, NM(179), t77615, SITE(48118)); t77615; });
(void)({ const double t77616 = 1.2; set(x_41017, NM(183), Value(t77616), SITE(48119)); t77616; });
(void)({ const Value t77617 = x_41017; invoke(t77617, NM(184), SITE(48120), nullptr, uint32_t(0)); });
Value sh3_41118 = ({ const Value t77618 = x_41017; ({ const Value t77619[] = {Value(0.0), element(tip2_41116, 1.0), Value(0.0), ({ Value t77622 = element(tip2_41116, 1.0); add(t77622, Value((({ Value t77621 = ({ Value t77620 = get(box10_41018, NM(8), SITE(48121)); add(t77620, get(box10_41018, NM(203), SITE(48122))); }); (num(t77621) - num(element(tip2_41116, 1.0))); }) * 0.6))); })}; invoke(t77618, NM(295), SITE(48123), t77619, uint32_t(4)); }); });
(void)({ const Value t77623 = sh3_41118; ({ const Value t77624[] = {Value(0.0), TX(2689)}; invoke(t77623, NM(45), SITE(48124), t77624, uint32_t(2)); }); });
(void)({ const Value t77625 = sh3_41118; ({ const Value t77626[] = {Value(0.35), TX(2690)}; invoke(t77625, NM(45), SITE(48125), t77626, uint32_t(2)); }); });
(void)({ const Value t77627 = sh3_41118; ({ const Value t77628[] = {Value(1.0), TX(2691)}; invoke(t77627, NM(45), SITE(48126), t77628, uint32_t(2)); }); });
(void)({ const Value t77629 = sh3_41118; set(x_41017, NM(27), t77629, SITE(48127)); t77629; });
(void)({ const Value t77630 = x_41017; invoke(t77630, NM(182), SITE(48128), nullptr, uint32_t(0)); });
(void)({ const Value t77631 = f5051(f5053(base10_41109, Value(0.45)), 0.7, q2_41019); set(x_41017, NM(179), t77631, SITE(48129)); t77631; });
(void)({ const double t77632 = 1.0; set(x_41017, NM(183), Value(t77632), SITE(48130)); t77632; });
for (Walk t77633(listed({Value((-1.0)), Value(1.0)})); t77633.next();) { Value s2_41130 = t77633.now();
{
(void)({ const Value t77634 = x_41017; invoke(t77634, NM(180), SITE(48131), nullptr, uint32_t(0)); });
{ double a2_41131 = (a0_41110 + 3.0);
for (; less(Value(a2_41131), a1_41105, 2); (void)(a2_41131 = (a2_41131 + 3.0))) {
{
const Value t77636 = listOf(f5055(r_41108, a2_41131, B13_41020)); Value h4_41132 = element(t77636, 0.0); Value z_41133 = element(t77636, 1.0);
(void)({ const Value t77637 = x_41017; ({ Arr* t77638 = array(1); spread(t77638, ({ const Value t77639[] = {Value(((num(s2_41130) * num(w_41106)) * 0.86)), Value((num(h4_41132) - 0.014)), z_41133}; call(P15_41025, undefined, t77639, uint32_t(3)); })); const Value t77638r = invoke(t77637, NM(186), SITE(48132), t77638->a, uint32_t(t77638->n)); keep(t77638); t77638r; }); });
}
} }
(void)({ const Value t77640 = x_41017; invoke(t77640, NM(184), SITE(48133), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t77641 = x_41017; invoke(t77641, NM(40), SITE(48134), nullptr, uint32_t(0)); });
return undefined;
}
// dreamFor 158371
Value f5226(Value s2_42048, Value c2_42049, Box* die2_41796) { 
Value k_42050 = ({ const Value t79554 = f5223(s2_42048, die2_41796); ({ const Value t79555[] = {Value(function(w5227, "", 1, {c2_42049}, 2))}; invoke(t79554, NM(381), SITE(49629), t79555, uint32_t(1)); }); });
return (truthy(({ const Value t79558 = k_42050; !truthy(t79558) ? t79558 : Value(!truthy(({ const Value t79557 = get(get(s2_42048, NM(2006), SITE(49630)), NM(2009), SITE(49631)); !truthy(t79557) ? t79557 : Value(({ Value t79556 = get(get(get(s2_42048, NM(2006), SITE(49632)), NM(2009), SITE(49633)), NM(50), SITE(49634)); !equal(t79556, get(c2_42049, NM(50), SITE(49635))); })); }))); })) ? k_42050 : TX(2));
}
// function 160661
Value w5386(const Call& c) { (void)c;   const Value j_42518 = c.fn->held_()[0];  Value x_42562 = c[0]; 
return Value(!equal(x_42562, j_42518));
}
// function 160812
Value w5411(const Call& c) { (void)c;     Value x_42635 = c[0]; Value y_42636 = c[1]; 
return Value(({ double t81264 = f5343(x_42635, undefined, undefined); (t81264 - f5343(y_42636, undefined, undefined)); }));
}
// function 162934
Value w5563(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value c2_43151 = c[0]; 
return ({ const Value t83449[] = {s2_43095, ({ Obj* t83450 = object(1); copyInto(t83450, c2_43151); Value{t83450}; })}; call(G.guard_5318, undefined, t83449, uint32_t(2)); });
}
// function 163664
Value w5585(const Call& c) { (void)c;   const Value i_43188 = c.fn->held_()[0]; const Value A3_43191 = c.fn->held_()[1]; const double S37_43192 = num(c.fn->held_()[2]); const Value coat3_43189 = c.fn->held_()[3];  Value p3_43235 = c[0]; 
return ({ const Value t83735 = p3_43235; ({ const Value t83736[] = {i_43188, Value(((-num(get(({ const Value t83737 = get(A3_43191, NM(588), SITE(53569)); ({ const Value t83738[] = {Value((-1.0))}; invoke(t83737, NM(54), SITE(53570), t83738, uint32_t(1)); }); }), NM(7), SITE(53571)))) * S37_43192)), Value(((-num(get(({ const Value t83739 = get(A3_43191, NM(588), SITE(53572)); ({ const Value t83740[] = {Value((-1.0))}; invoke(t83739, NM(54), SITE(53573), t83740, uint32_t(1)); }); }), NM(158), SITE(53574)))) * S37_43192)), Value(S37_43192), made(SHAPE(875), {coat3_43189, Value((num(lengthOf(get(A3_43191, NM(588), SITE(53575)), SITE(53576))) - 1.0))})}; invoke(t83735, NM(1072), SITE(53577), t83736, uint32_t(5)); }); });
}
// at15 163952
Value f5605(Value id_43380, Value P15_43344) { 
return element(get(P15_43344, NM(54), SITE(53724)), id_43380);
}
// function 163981
Value w5619(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43403 = c[0]; 
return ({ const Value t84050[] = {p2_43403, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1715), TX(3907)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1717), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3908), TX(3909)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3910), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1718), TX(3911)})})}; call(G.tins_1811, undefined, t84050, uint32_t(2)); });
}
// function 165314
Value w5736(const Call& c) { (void)c;     Value p2_43815 = c[0]; 
(void)({ const Value t84915 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4073)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3911)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4074)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4075)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4076)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4077)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4078)})}); ({ const Value t84916[] = {Value(function(w5737, "", 2, {p2_43815}, 2))}; invoke(t84915, NM(21), SITE(54285), t84916, uint32_t(1)); }); });
return undefined;
}
// function 165404
Value w5752(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43851 = c[0]; 
return ({ const Value t85061 = p2_43851; ({ const Value t85062[] = {TX(4126), G.SHEET3_5419}; invoke(t85061, NM(248), SITE(54349), t85062, uint32_t(2)); }); });
}
// view 168170
Value w5949(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44455 = c.fn->held_()[0];  Value t_44458 = c[0]; 
return (less(t_44458, Value(7.2), 0) ? listed({Value((num(X_44455) - 0.1)), Value(1.0), ({ const Value t86971[] = {Value(1.5), Value(1.75), ({ const Value t86972[] = {t_44458, Value(0.0), Value(6.0)}; call(G.S19_5543, undefined, t86972, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86971, uint32_t(3)); })}) : (less(t_44458, Value(12.2), 0) ? listed({({ const Value t86973[] = {add(X_44455, Value(0.16)), add(X_44455, Value(0.34)), ({ const Value t86974[] = {t_44458, Value(9.6), Value(10.8)}; call(G.S19_5543, undefined, t86974, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86973, uint32_t(3)); }), ({ const Value t86975[] = {Value(1.02), Value(0.66), ({ const Value t86976[] = {t_44458, Value(9.6), Value(10.8)}; call(G.S19_5543, undefined, t86976, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86975, uint32_t(3)); }), ({ const Value t86977[] = {Value(5.4), Value(5.8), ({ const Value t86978[] = {t_44458, Value(9.6), Value(10.8)}; call(G.S19_5543, undefined, t86978, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86977, uint32_t(3)); })}) : listed({X_44455, Value(1.0), Value(1.7)})));
}
// view 168964
Value w6139(const Call& c) { (void)c;   const double cut3_45131 = num(c.fn->held_()[0]); const Value ex_45127 = c.fn->held_()[1]; const bool lift6_45128 = truthy(c.fn->held_()[2]); const Value mx_45126 = c.fn->held_()[3]; const Value d_45125 = c.fn->held_()[4];  Value t_45136 = c[0]; 
return (less(t_45136, Value(cut3_45131), 0) ? listed({ex_45127, Value((lift6_45128 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_45126) - (num(d_45125) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 171504
Value w6238(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_45526 = c.fn->held_()[0]; const double x12_45527 = num(c.fn->held_()[1]); const Value G17_45519 = c.fn->held_()[2]; const Value R5_45524 = c.fn->held_()[3];  Value a2_45531 = c[0]; Value r_45532 = c[1]; 
return listed({({ const Value t88844[] = {x02_45526, Value(x12_45527), Value(((num(a2_45531) - 0.3) / 2.4))}; call(G.mix30_5684, undefined, t88844, uint32_t(3)); }), Value((num(add(get(G17_45519, NM(713), SITE(56534)), r_45532)) - num(R5_45524)))});
}
// function 171816
Value w6281(const Call& c) { (void)c;   const Value c2_45717 = c.fn->held_()[0];  Value q2_45718 = c[0]; 
return Value(({ Value t89238 = get(q2_45718, NM(50), SITE(56875)); equal(t89238, get(c2_45717, NM(50), SITE(56876))); }));
}
// function 171896
Value w6303(const Call& c) { (void)c;   Box* n3_45801 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_45804 = c[0]; 
return ({ const Value t89327 = p2_45804; ({ const Value t89328[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t89329 = listed({TX(4143), TX(4179), TX(4668), TX(1824), TX(4210)}); element(t89329, Jmod(num(n3_45801->v), 5.0)); }), Value(0.0)}; invoke(t89327, NM(158), SITE(56935), t89328, uint32_t(6)); }); });
}
// back 177699
Value w6363(const Call& c) { Globals& G = *now_; (void)c;     Value p_46066 = c[0]; Value w_46067 = c[1]; Value h4_46068 = c[2]; 
(void)({ const Value t89908[] = {p_46066, w_46067, h4_46068, made(SHAPE(1086), {listed({TX(4796), TX(4797)}), listed({TX(4798), TX(4799)}), TX(4800), TX(4801), Value(1.0), Value(0.34), TX(4802)})}; call(G.strip3_5960, undefined, t89908, uint32_t(4)); });
(void)({ const Value t89909 = p_46066; ({ const Value t89910[] = {Value((-0.1)), Value(0.36), add(w_46067, Value(0.2)), Value(0.16), TX(4803), Value(0.0)}; invoke(t89909, NM(158), SITE(57395), t89910, uint32_t(6)); }); });
return undefined;
}
// saying 28
Value w6482(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_215;
}
// live 2085
Value w6734(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value LEAN4_47208 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_47565 = c[0]; Value S37_47566 = c[1]; Value D10_47567 = c[2]; Value v_47568 = c[3]; 
Value t_47569 = get(v_47568, NM(153), SITE(61886)); Value R5_47570 = TX(5503);
(void)({ const Value t94680 = p_47565; ({ const Value t94681[] = {Value(120.0), Value((-17.0)), ({ const Value t94682[] = {Value(((-52.0) + (104.0 * num(({ const Value t94683[] = {({ const Value t94684[] = {t_47569}; call(water5_47197, undefined, t94684, uint32_t(1)); })}; call(clamp54_47194, undefined, t94683, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94682, uint32_t(1)); }), TX(1266), Value(25.0), Value(2.0), R5_47570, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94680, NM(681), SITE(61887), t94681, uint32_t(9)); }); });
(void)({ const Value t94685 = p_47565; ({ const Value t94686[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5490)}; invoke(t94685, NM(262), SITE(61888), t94686, uint32_t(4)); }); });
(void)({ const Value t94687 = p_47565; ({ const Value t94688[] = {Value(120.0), Value(36.0), ({ const Value t94689[] = {Value(((-52.0) + (104.0 * num(({ const Value t94690[] = {t_47569, D10_47567}; call(fuel2_47198, undefined, t94690, uint32_t(2)); })))))}; call(clk2_47192, undefined, t94689, uint32_t(1)); }), TX(1266), Value(25.0), Value(2.0), R5_47570, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94687, NM(681), SITE(61889), t94688, uint32_t(9)); }); });
(void)({ const Value t94691 = p_47565; ({ const Value t94692[] = {Value(120.0), Value(36.0), Value(4.6), TX(5490)}; invoke(t94691, NM(262), SITE(61890), t94692, uint32_t(4)); }); });
if (truthy(get(v_47568, NM(132), SITE(61891)))) {
{
(void)({ const Value t94693 = p_47565; ({ const Value t94694[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5504)}; invoke(t94693, NM(245), SITE(61892), t94694, uint32_t(5)); }); });
(void)({ const Value t94695 = get(p_47565, NM(7), SITE(61893)); invoke(t94695, NM(35), SITE(61894), nullptr, uint32_t(0)); });
(void)({ const Value t94696 = get(p_47565, NM(7), SITE(61895)); ({ const Value t94697[] = {Value((-118.0)), Value(80.5)}; invoke(t94696, NM(201), SITE(61896), t94697, uint32_t(2)); }); });
(void)({ const Value t94698 = get(p_47565, NM(7), SITE(61897)); ({ const Value t94699[] = {Value((-0.16))}; invoke(t94698, NM(650), SITE(61898), t94699, uint32_t(1)); }); });
(void)({ const Value t94700 = p_47565; ({ const Value t94701[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5505)}; invoke(t94700, NM(245), SITE(61899), t94701, uint32_t(5)); }); });
(void)({ const Value t94702 = get(p_47565, NM(7), SITE(61900)); invoke(t94702, NM(40), SITE(61901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94703 = p_47565; ({ const Value t94704[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5325), ({ const Value t94705 = get(v_47568, NM(132), SITE(61902)); !truthy(t94705) ? t94705 : Value(!truthy(get(t_47569, NM(2391), SITE(61903)))); }), TX(5326)}; invoke(t94703, NM(287), SITE(61904), t94704, uint32_t(6)); }); });
(void)f6680(p_47565, get(v_47568, NM(1045), SITE(61905)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5251), TX(5258), SOFT9_47210);
(void)({ const Value t94706 = p_47565; ({ const Value t94707[] = {get(v_47568, NM(38), SITE(61906)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t94708 = v_47568; ({ const Value t94709[] = {TX(5490), TX(5506)}; invoke(t94708, NM(269), SITE(61907), t94709, uint32_t(2)); }); }), ({ Obj* t94710 = object(2); copyInto(t94710, LEAN4_47208); t94710->put(NM(2433), Value(20.0)); Value{t94710}; })}; invoke(t94706, NM(2582), SITE(61908), t94707, uint32_t(6)); }); });
for (Walk t94711(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t94713[] = {Value(((-126.0) + (252.0 * num(f6685(v_47568, f6681(D10_47567, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94713, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t94714 = p_47565; ({ const Value t94715[] = {S37_47566, get(v_47568, NM(0), SITE(61909))}; invoke(t94714, NM(1425), SITE(61910), t94715, uint32_t(2)); }); })})})); t94711.next();) { const Value t94712 = listOf(t94711.now()); Value x_47571 = element(t94712, 0.0); Value y_47572 = element(t94712, 1.0); Value w_47573 = element(t94712, 2.0);
{
(void)({ const Value t94716 = p_47565; ({ const Value t94717[] = {x_47571, y_47572, w_47573, TX(5273), Value(51.0), Value(4.0), R5_47570, Value(0.0)}; invoke(t94716, NM(681), SITE(61911), t94717, uint32_t(8)); }); });
(void)({ const Value t94718 = p_47565; ({ const Value t94719[] = {x_47571, y_47572, Value(9.5), TX(476)}; invoke(t94718, NM(262), SITE(61912), t94719, uint32_t(4)); }); });
(void)({ const Value t94720 = p_47565; ({ const Value t94721[] = {x_47571, y_47572, Value(9.5), Value(1.0), TX(5507)}; invoke(t94720, NM(48), SITE(61913), t94721, uint32_t(5)); }); });
}
}
return undefined;
}
// gone 4264
Value w6882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48574 = c[0]; Value Y_48575 = c[1]; Value t97034 = c[2]; if (t97034.undef()) t97034 = Value(0.96); Value f3_48576 = t97034; Value t97035 = c[3]; if (t97035.undef()) t97035 = Value(0.0); Value more8_48577 = t97035; 
Value o_48578 = get(self, NM(322), SITE(63262));
return Value((!!truthy(o_48578) && ({ double t97037 = ({ double t97036 = (num(X_48574) - num(element(o_48578, 0.0))); Jhypot(t97036, (num(Y_48575) - num(element(o_48578, 1.0)))); }); less(Value(t97037), add(Value((num(element(o_48578, 2.0)) * num(f3_48576))), more8_48577), 1); })));
}
// pos 5479
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49280 = c[0]; Value r_49281 = c[1]; 
Value f3_49282 = ({ const Value t98814[] = {Value((num(r_49281) / num(get(S37_49280, NM(251), SITE(64428)))))}; call(G.clamp2_128, undefined, t98814, uint32_t(1)); });
return listed({({ const Value t98815 = self; ({ const Value t98816[] = {f3_49282}; invoke(t98815, NM(114), SITE(64429), t98816, uint32_t(1)); }); }), ({ Value t98820 = add(({ const Value t98817 = self; ({ const Value t98818[] = {f3_49282}; invoke(t98817, NM(13), SITE(64430), t98818, uint32_t(1)); }); }), Value(12.0)); add(t98820, Value((9.0 * num(({ const Value t98819[] = {Value((num(f3_49282) * 3.0))}; call(G.clamp2_128, undefined, t98819, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// band 5483
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49283 = c[0]; Value f0_49284 = c[1]; Value f1_49285 = c[2]; Value c2_49286 = c[3]; 
Value x_49287 = get(p_49283, NM(7), SITE(64431));
if (less(f1_49285, f0_49284, 2)) {
return undefined;
}
(void)({ const Value t98821 = x_49287; invoke(t98821, NM(180), SITE(64432), nullptr, uint32_t(0)); });
double n3_49288 = Jmax(2.0, std::ceil(((num(f1_49285) - num(f0_49284)) * 34.0)));
{ double i_49289 = 0.0;
for (; (i_49289 <= n3_49288); (i_49289 = (i_49289 + 1.0))) {
{
Value f3_49290 = ({ const Value t98823[] = {f0_49284, f1_49285, Value((i_49289 / n3_49288))}; call(G.mix_130, undefined, t98823, uint32_t(3)); });
(void)({ const Value t98824 = x_49287; ({ const Value t98825[] = {({ const Value t98826 = self; ({ const Value t98827[] = {f3_49290}; invoke(t98826, NM(114), SITE(64433), t98827, uint32_t(1)); }); }), ({ const Value t98828 = self; ({ const Value t98829[] = {f3_49290}; invoke(t98828, NM(13), SITE(64434), t98829, uint32_t(1)); }); })}; invoke(t98824, NM(186), SITE(64435), t98825, uint32_t(2)); }); });
}
} }
{ double i_49291 = n3_49288;
for (; (i_49291 >= 0.0); (i_49291 = (i_49291 - 1.0))) {
{
Value f3_49292 = ({ const Value t98831[] = {f0_49284, f1_49285, Value((i_49291 / n3_49288))}; call(G.mix_130, undefined, t98831, uint32_t(3)); });
(void)({ const Value t98832 = x_49287; ({ const Value t98833[] = {Value((num(({ const Value t98834 = self; ({ const Value t98835[] = {f3_49292}; invoke(t98834, NM(114), SITE(64436), t98835, uint32_t(1)); }); })) - 3.0)), ({ Value t98839 = add(({ const Value t98836 = self; ({ const Value t98837[] = {f3_49292}; invoke(t98836, NM(13), SITE(64437), t98837, uint32_t(1)); }); }), Value(11.0)); add(t98839, Value((9.0 * num(({ const Value t98838[] = {Value((num(f3_49292) * 3.0))}; call(G.clamp2_128, undefined, t98838, uint32_t(1)); }))))); })}; invoke(t98832, NM(186), SITE(64438), t98833, uint32_t(2)); }); });
}
} }
(void)({ const Value t98840 = x_49287; invoke(t98840, NM(185), SITE(64439), nullptr, uint32_t(0)); });
(void)({ const Value t98841 = c2_49286; set(x_49287, NM(27), t98841, SITE(64440)); t98841; });
(void)({ const Value t98842 = x_49287; invoke(t98842, NM(182), SITE(64441), nullptr, uint32_t(0)); });
return undefined;
}
// function 6076
Value w7053(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49549 = c.fn->held_()[0]; const Value S37_49550 = c.fn->held_()[1];  Value i_49553 = c[0]; Value f3_49554 = c[1]; 
return ({ const Value t99696 = self; ({ const Value t99697[] = {p_49549, f3_49554, (({ double t99698 = (num(f3_49554) * num(get(S37_49550, NM(251), SITE(64985)))); less(Value(t99698), get(S37_49550, NM(24), SITE(64986)), 3); }) ? TX(6245) : TX(6246))}; invoke(t99696, NM(1639), SITE(64987), t99697, uint32_t(3)); }); });
}
// function 6352
Value w7090(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_49692 = c.fn->held_()[0]; const Value p_49687 = c.fn->held_()[1];  Value i_49700 = c[0]; Value f3_49701 = c[1]; 
if (less(f3_49701, b_49692, 2)) {
(void)({ const Value t100101 = self; ({ const Value t100102[] = {p_49687, Value(1.0), f3_49701, TX(6308), Value(14.0)}; invoke(t100101, NM(1639), SITE(65254), t100102, uint32_t(5)); }); });
}
return undefined;
}
// dim15 6947
Value w7154(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_49992 = c.fn->held_()[0]; const Value x_49977 = c.fn->held_()[1];  Value f3_50020 = c[0]; 
if (less(f3_50020, Value(0.995), 1)) {
return undefined;
}
double m3_50021 = num(({ const Value t101074 = global(NM(14), SITE(66107)); ({ Arr* t101075 = array(2); spread(t101075, get(A3_49992, NM(522), SITE(66108))); t101075->push(Value(0.01)); const Value t101075r = invoke(t101074, NM(251), SITE(66109), t101075->a, uint32_t(t101075->n)); keep(t101075); t101075r; }); }));
(void)({ const Value t101076 = TX(111); set(x_49977, NM(238), t101076, SITE(66110)); t101076; });
(void)({ const Value t101082 = glue({TX(94), ({ const Value t101079 = ({ const Value t101077 = get(A3_49992, NM(522), SITE(66111)); ({ const Value t101078[] = {Value(function(w7155, "", 1, {Value(m3_50021)}, 2))}; invoke(t101077, NM(16), SITE(66112), t101078, uint32_t(1)); }); }); invoke(t101079, NM(17), SITE(66113), nullptr, uint32_t(0)); }), TX(1), ({ const Value t101080 = Value((1.0 - num(f3_50020))); ({ const Value t101081[] = {Value(3.0)}; invoke(t101080, NM(195), SITE(66114), t101081, uint32_t(1)); }); }), TX(22)}); set(x_49977, NM(27), t101082, SITE(66115)); t101082; });
(void)({ const Value t101083 = x_49977; ({ const Value t101084[] = {Value(0.0), Value(0.0), get(get(self, NM(78), SITE(66116)), NM(4), SITE(66117)), get(get(self, NM(78), SITE(66118)), NM(203), SITE(66119))}; invoke(t101083, NM(46), SITE(66120), t101084, uint32_t(4)); }); });
(void)({ const Value t101085 = TX(110); set(x_49977, NM(238), t101085, SITE(66121)); t101085; });
return undefined;
}
// function 7342
Value w7190(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50216 = c.fn->held_()[0]; const Value q2_50217 = c.fn->held_()[1]; const Value f3_50215 = c.fn->held_()[2];  Value i_50218 = c[0]; 
return ({ const Value t101455[] = {element(p_50216, i_50218), element(q2_50217, i_50218), f3_50215}; call(G.mix2_181, undefined, t101455, uint32_t(3)); });
}
// function 7856
Value w7252(const Call& c) { (void)c;     Value c2_50444 = c[0]; 
return element(c2_50444, 1.0);
}
// function 8050
Value w7283(const Call& c) { (void)c;   const Value g_50565 = c.fn->held_()[0]; const Value ink2_50541 = c.fn->held_()[1]; const Value tone3_50533 = c.fn->held_()[2]; const Value glow4_50534 = c.fn->held_()[3];  const Value t102150 = listOf(c[0]); Value a2_50566 = element(t102150, 0.0); Value q2_50567 = element(t102150, 1.0); 
return ({ const Value t102151 = g_50565; ({ const Value t102152[] = {a2_50566, f7280(q2_50567, undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102151, NM(45), SITE(67167), t102152, uint32_t(2)); }); });
}
// lit 8422
Value w7316(const Call& c) { (void)c;     Value t_50825 = c[0]; 
return Value((({ Value t102757 = get(t_50825, NM(1434), SITE(67751)); equal(t102757, ({ 0.0; undefined; })); }) || less(get(t_50825, NM(1434), SITE(67752)), Value(0.0), 1)));
}
// still2 10877
Value w7540(const Call& c) { Globals& G = *now_; (void)c;     Value v_51760 = c[0]; 
Value was_51761 = G.quiet2_451;
(void)(G.quiet2_451 = v_51760);
return was_51761;
}
// function 12330
Value w7608(const Call& c) { (void)c;   const Value K_52021 = c.fn->held_()[0];  Value q2_52022 = c[0]; 
return ({ const Value t105057 = K_52021; ({ const Value t105058[] = {({ const Value t105059 = K_52021; ({ const Value t105060[] = {({ const Value t105061 = get(K_52021, NM(192), SITE(69614)); ({ const Value t105062[] = {q2_52022}; invoke(t105061, NM(297), SITE(69615), t105062, uint32_t(1)); }); }), get(get(K_52021, NM(192), SITE(69616)), NM(79), SITE(69617)), Value(0.14)}; invoke(t105059, NM(264), SITE(69618), t105060, uint32_t(3)); }); })}; invoke(t105057, NM(263), SITE(69619), t105058, uint32_t(1)); }); });
}
// draw 13000
Value w7673(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52466 = c[0]; Value r_52467 = c[1]; Value s2_52468 = c[2]; 
(void)({ const Value t106118 = P15_52466; ({ const Value t106119[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t106120 = G.TUFF_546; ({ const Value t106121[] = {Value(function(w7674, "", 1, {}, 2))}; invoke(t106120, NM(16), SITE(70323), t106121, uint32_t(1)); }); })}; invoke(t106118, NM(113), SITE(70324), t106119, uint32_t(5)); }); });
(void)({ const Value t106122 = P15_52466; ({ const Value t106123[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_546}; invoke(t106122, NM(113), SITE(70325), t106123, uint32_t(5)); }); });
(void)({ const Value t106124 = P15_52466; ({ const Value t106125[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t106126 = P15_52466; ({ const Value t106127[] = {G.LEAD_551}; invoke(t106126, NM(279), SITE(70326), t106127, uint32_t(1)); }); })}; invoke(t106124, NM(275), SITE(70327), t106125, uint32_t(2)); }); });
(void)({ const Value t106128[] = {P15_52466, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_52468}; call(G.win_557, undefined, t106128, uint32_t(8)); });
(void)({ const Value t106129[] = {P15_52466, Value(42.0), Value(12.0), Value(14.0), G.TUFF_546, G.LEAD_551, add(s2_52468, Value(1.0))}; call(G.apse_560, undefined, t106129, uint32_t(7)); });
(void)({ const Value t106130 = P15_52466; ({ const Value t106131[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_546}; invoke(t106130, NM(113), SITE(70328), t106131, uint32_t(5)); }); });
(void)({ const Value t106132 = P15_52466; ({ const Value t106133[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t106134 = P15_52466; ({ const Value t106135[] = {G.LEAD_551}; invoke(t106134, NM(279), SITE(70329), t106135, uint32_t(1)); }); })}; invoke(t106132, NM(275), SITE(70330), t106133, uint32_t(2)); }); });
(void)({ const Value t106136[] = {P15_52466, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_52468, Value(2.0))}; call(G.win_557, undefined, t106136, uint32_t(8)); });
for (Walk t106137(listed({Value(0.0), Value(9.0)})); t106137.next();) { Value a2_52470 = t106137.now();
{
(void)({ const Value t106138 = P15_52466; ({ const Value t106139[] = {a2_52470, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_546}; invoke(t106138, NM(113), SITE(70331), t106139, uint32_t(5)); }); });
for (Walk t106140(listed({Value(10.0), Value(20.0), Value(30.0)})); t106140.next();) { Value b_52471 = t106140.now();
(void)({ const Value t106141 = P15_52466; ({ const Value t106142[] = {listed({listed({listed({a2_52470, b_52471}), listed({add(a2_52470, Value(8.4)), b_52471})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_52466, NM(265), SITE(70332))))))}; invoke(t106141, NM(276), SITE(70333), t106142, uint32_t(3)); }); });
}
(void)({ const Value t106143 = P15_52466; ({ const Value t106144[] = {add(a2_52470, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_52468, a2_52470), made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t106143, NM(284), SITE(70334), t106144, uint32_t(10)); }); });
(void)({ const Value t106145 = P15_52466; ({ const Value t106146[] = {listed({listed({Value((num(a2_52470) - 0.2)), Value(38.8)}), listed({add(a2_52470, Value(2.1)), Value(45.0)}), listed({add(a2_52470, Value(4.2)), Value(53.0)}), listed({add(a2_52470, Value(6.3)), Value(45.0)}), listed({add(a2_52470, Value(8.6)), Value(38.8)})}), ({ const Value t106147 = P15_52466; ({ const Value t106148[] = {G.LEAD_551}; invoke(t106147, NM(279), SITE(70335), t106148, uint32_t(1)); }); })}; invoke(t106145, NM(275), SITE(70336), t106146, uint32_t(2)); }); });
(void)({ const Value t106149[] = {P15_52466, add(a2_52470, Value(4.2)), Value(53.0)}; call(G.cross_558, undefined, t106149, uint32_t(3)); });
}
}
return undefined;
}
// dom 13573
Value w7731(const Call& c) { (void)c;     Value K_52718 = c[0]; Value i_52719 = c[1]; Value T5_52720 = c[2]; 
(void)({ Value t106824 = ({ Obj* t106822 = object(2); copyInto(t106822, T5_52720); t106822->put(NM(114), Value(({ Value t106823 = get(T5_52720, NM(114), SITE(70730)); (num(t106823) - (60.0 * num(get(T5_52720, NM(265), SITE(70731))))); }))); Value{t106822}; }); f233(K_52718, t106824, get(i_52719, NM(137), SITE(70732))); });
Value P15_52721 = f139(K_52718, T5_52720, undefined);
(void)({ const Value t106825 = P15_52721; ({ const Value t106826[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t106825, NM(113), SITE(70733), t106826, uint32_t(5)); }); });
{ double e_52722 = 0.0;
for (; (e_52722 < 14.0); (e_52722 = (e_52722 + 1.0))) {
{
double u_52723 = ({ double t106828 = (num(get(K_52718, NM(154), SITE(70734))) * 0.06); (t106828 + (e_52722 * 1.9)); }); bool w_52724 = (Jmod(e_52722, 3.0) == 0.0);
(void)({ const Value t106829 = K_52718; ({ const Value t106830[] = {Value((({ double t106831 = (num(get(i_52719, NM(78), SITE(70735))) - 40.0); (t106831 + (e_52722 * 6.4)); }) + (w_52724 ? (3.0 * std::sin(u_52723)) : 0.0))), Value((num(get(i_52719, NM(139), SITE(70736))) - 3.0)), ({ Obj* t106832 = object(4); copyInto(t106832, ({ const Value t106833 = K_52718; ({ const Value t106834[] = {Value(double(i32(num(({ Value t106835 = get(i_52719, NM(137), SITE(70737)); add(t106835, Value(e_52722)); }))) & i32(4095.0)))}; invoke(t106833, NM(379), SITE(70738), t106834, uint32_t(1)); }); })); t106832->put(NM(145), Value(((std::cos(u_52723) > 0.0) ? 1.0 : (-1.0)))); t106832->put(NM(142), (w_52724 ? Value(((3.0 * std::sin(u_52723)) / 0.23)) : ({ 0.0; undefined; }))); t106832->put(NM(58), ((Jmod(e_52722, 4.0) == 1.0) ? TX(950) : ({ 0.0; undefined; }))); Value{t106832}; })}; invoke(t106829, NM(157), SITE(70739), t106830, uint32_t(3)); }); });
}
} }
return undefined;
}
// text 14122
Value w7807(const Call& c) { (void)c;   const Value B13_52990 = c.fn->held_()[0]; const Value y_53007 = c.fn->held_()[1];  Value t_53044 = c[0]; Value x_53045 = c[1]; Value u_53046 = c[2]; Value h4_53047 = c[3]; Value f3_53048 = c[4]; Value w_53049 = c[5]; Value l_53050 = c[6]; 
return ({ const Value t107656 = B13_52990; ({ const Value t107657[] = {t_53044, add(Value(3.0), x_53045), ({ Value t107658 = add(y_53007, Value(0.2)); add(t107658, Value((num(u_53046) * 1.5))); }), Value((num(h4_53047) * 1.5)), f3_53048, w_53049, l_53050}; invoke(t107656, NM(39), SITE(71268), t107657, uint32_t(7)); }); });
}
// function 14300
Value w7832(const Call& c) { (void)c;     Value __53185 = c[0]; Value e_53186 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_53186) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_53186) * 0.6))), Value(3.9)})});
}
// function 14516
Value w7861(const Call& c) { (void)c;   const Value s2_53309 = c.fn->held_()[0];  Value i_53310 = c[0]; 
return ({ const Value t108468[] = {({ const Value t108469 = s2_53309; ({ const Value t108470[] = {i_53310, add(i_53310, Value(2.0))}; invoke(t108469, NM(232), SITE(71757), t108470, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(71756)), undefined, t108468, uint32_t(2)); });
}
// q2 14831
Value f7877(Value l_53401, Value f3_53402, Value c2_53394, Value X_53396, Value m3_53395, Value y_53397) { 
(void)({ const Value t108645 = c2_53394; invoke(t108645, NM(180), SITE(71894), nullptr, uint32_t(0)); });
(void)({ const Value t108646 = l_53401; ({ const Value t108647[] = {Value(function(w7878, "", 2, {c2_53394, X_53396, m3_53395, y_53397}, 2))}; invoke(t108646, NM(21), SITE(71895), t108647, uint32_t(1)); }); });
(void)({ const Value t108648 = c2_53394; invoke(t108648, NM(185), SITE(71896), nullptr, uint32_t(0)); });
(void)({ const Value t108649 = f3_53402; set(c2_53394, NM(27), t108649, SITE(71897)); t108649; });
(void)({ const Value t108650 = c2_53394; invoke(t108650, NM(182), SITE(71898), nullptr, uint32_t(0)); });
(void)({ const Value t108651 = c2_53394; invoke(t108651, NM(184), SITE(71899), nullptr, uint32_t(0)); });
return undefined;
}
// green4 14994
double f7894(Value a3_53520, double h4_53488, Value i_53485, Value K_53484, Value P15_53487, double peak3_53490, double W9_53489) { Globals& G = *now_; 
return ({ double t108996 = f7888(a3_53520, K_53484, i_53485, P15_53487); (t108996 + ({ double t108995 = f7893(a3_53520, peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487); Jmin(t108995, ({ double t108994 = (h4_53488 * (0.38 + (0.15 * num(({ const Value t108991[] = {get(i_53485, NM(137), SITE(72135)), Value(11.0), Value((num(a3_53520) / 52.0))}; call(G.noise_261, undefined, t108991, uint32_t(3)); }))))); (t108994 + ({ double t108993 = (34.0 * num(({ const Value t108992[] = {get(i_53485, NM(137), SITE(72136)), Value(12.0), Value((num(a3_53520) / 13.0))}; call(G.noise_261, undefined, t108992, uint32_t(3)); }))); (t108993 * Jmin(1.0, (f7893(a3_53520, peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) / 60.0))); })); })); })); });
}
Value w7894(const Call& c) { (void)c; const double h4_53488 = num(c.fn->held_()[0]); const Value i_53485 = c.fn->held_()[1]; const Value K_53484 = c.fn->held_()[2]; const Value P15_53487 = c.fn->held_()[3]; const double peak3_53490 = num(c.fn->held_()[4]); const double W9_53489 = num(c.fn->held_()[5]); return Value(f7894(c[0], h4_53488, i_53485, K_53484, P15_53487, peak3_53490, W9_53489)); }
// function 17562
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value K_54752 = c[0]; Value i_54753 = c[1]; Value T5_54754 = c[2]; 
if (less(({ const Value t112827 = get(K_54752, NM(79), SITE(74723)); ({ const Value t112828[] = {get(i_54753, NM(78), SITE(74724)), get(i_54753, NM(139), SITE(74725))}; invoke(t112827, NM(54), SITE(74726), t112828, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_54755 = f139(K_54752, T5_54754, made(SHAPE(850), {({ const Value t112829 = K_54752; ({ const Value t112830[] = {Value(0.8), get(T5_54754, NM(265), SITE(74727))}; invoke(t112829, NM(34), SITE(74728), t112830, uint32_t(2)); }); })})); Value w_54756 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_54757 = ({ const Value t112831 = get(K_54752, NM(192), SITE(74729)); ({ const Value t112832[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t112831, NM(132), SITE(74730), t112832, uint32_t(4)); }); });
(void)({ const Value t112833 = P15_54755; ({ const Value t112834[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t112833, NM(113), SITE(74731), t112834, uint32_t(5)); }); });
(void)({ const Value t112835 = P15_54755; ({ const Value t112836[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t112835, NM(113), SITE(74732), t112836, uint32_t(5)); }); });
(void)({ const Value t112837 = P15_54755; ({ const Value t112838[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t112837, NM(113), SITE(74733), t112838, uint32_t(5)); }); });
(void)({ const Value t112839 = P15_54755; ({ const Value t112840[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_54756, Value(5.4)}; invoke(t112839, NM(285), SITE(74734), t112840, uint32_t(6)); }); });
(void)({ const Value t112841 = P15_54755; ({ const Value t112842[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t112841, NM(113), SITE(74735), t112842, uint32_t(5)); }); });
(void)({ const Value t112843 = P15_54755; ({ const Value t112844[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t112845 = K_54752; ({ const Value t112846[] = {({ const Value t112847 = K_54752; ({ const Value t112848[] = {({ const Value t112849 = get(K_54752, NM(192), SITE(74736)); ({ const Value t112850[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t112849, NM(297), SITE(74737), t112850, uint32_t(1)); }); }), G.WARM4_460, on13_54757}; invoke(t112847, NM(264), SITE(74738), t112848, uint32_t(3)); }); })}; invoke(t112845, NM(263), SITE(74739), t112846, uint32_t(1)); }); })}; invoke(t112843, NM(113), SITE(74740), t112844, uint32_t(5)); }); });
(void)({ const Value t112851 = P15_54755; ({ const Value t112852[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t112851, NM(275), SITE(74741), t112852, uint32_t(2)); }); });
(void)({ const Value t112853 = P15_54755; ({ const Value t112854[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_464, Value(1.0)}; invoke(t112853, NM(96), SITE(74742), t112854, uint32_t(8)); }); });
(void)({ const Value t112855 = P15_54755; ({ const Value t112856[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_54753, NM(137), SITE(74743))}; invoke(t112855, NM(284), SITE(74744), t112856, uint32_t(9)); }); });
if (less(on13_54757, Value(0.02), 1)) {
{
Value a2_54758 = ({ double t112858 = (({ Value t112857 = get(K_54752, NM(154), SITE(74745)); (num(t112857) * G.TAU7_458); }) / 12.0); add(Value(t112858), get(i_54753, NM(137), SITE(74746))); });
for (Walk t112859(listed({Value(0.0), Value(M_PI)})); t112859.next();) { Value q2_54759 = t112859.now();
{
double u_54760 = std::cos(num(add(a2_54758, q2_54759))); double len2_54761 = ((150.0 * std::fabs(u_54760)) + 6.0); Value x_54762 = ({ const Value t112860 = P15_54755; ({ const Value t112861[] = {Value(7.7)}; invoke(t112860, NM(114), SITE(74747), t112861, uint32_t(1)); }); }); Value y_54763 = ({ const Value t112862 = P15_54755; ({ const Value t112863[] = {Value(29.4)}; invoke(t112862, NM(271), SITE(74748), t112863, uint32_t(1)); }); }); Value g_54764 = ({ const Value t112864 = get(K_54752, NM(160), SITE(74749)); ({ const Value t112865[] = {x_54762, Value(0.0), add(x_54762, Value((Jsign(u_54760) * len2_54761))), Value(0.0)}; invoke(t112864, NM(295), SITE(74750), t112865, uint32_t(4)); }); });
(void)({ const Value t112866 = g_54764; ({ const Value t112867[] = {Value(0.0), ({ const Value t112868 = K_54752; ({ const Value t112869[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_54757)))}; invoke(t112868, NM(263), SITE(74751), t112869, uint32_t(2)); }); })}; invoke(t112866, NM(45), SITE(74752), t112867, uint32_t(2)); }); });
(void)({ const Value t112870 = g_54764; ({ const Value t112871[] = {Value(1.0), ({ const Value t112872 = K_54752; ({ const Value t112873[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t112872, NM(263), SITE(74753), t112873, uint32_t(2)); }); })}; invoke(t112870, NM(45), SITE(74754), t112871, uint32_t(2)); }); });
(void)({ const Value t112874 = g_54764; set(get(K_54752, NM(160), SITE(74755)), NM(27), t112874, SITE(74756)); t112874; });
(void)({ const Value t112875 = get(K_54752, NM(160), SITE(74757)); invoke(t112875, NM(180), SITE(74758), nullptr, uint32_t(0)); });
(void)({ const Value t112876 = get(K_54752, NM(160), SITE(74759)); ({ const Value t112877[] = {x_54762, y_54763}; invoke(t112876, NM(187), SITE(74760), t112877, uint32_t(2)); }); });
(void)({ const Value t112878 = get(K_54752, NM(160), SITE(74761)); ({ const Value t112879[] = {add(x_54762, Value((Jsign(u_54760) * len2_54761))), Value((num(y_54763) - 5.0))}; invoke(t112878, NM(186), SITE(74762), t112879, uint32_t(2)); }); });
(void)({ const Value t112880 = get(K_54752, NM(160), SITE(74763)); ({ const Value t112881[] = {add(x_54762, Value((Jsign(u_54760) * len2_54761))), add(y_54763, Value(5.0))}; invoke(t112880, NM(186), SITE(74764), t112881, uint32_t(2)); }); });
(void)({ const Value t112882 = get(K_54752, NM(160), SITE(74765)); invoke(t112882, NM(182), SITE(74766), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t112883 = P15_54755; ({ const Value t112884[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t112883, NM(289), SITE(74767), t112884, uint32_t(6)); }); });
}
}
return undefined;
}
// LEAFY 18661
Value w8152(const Call& c) { (void)c;     Value r_55345 = c[0]; 
return (less(r_55345, Value(0.55), 0) ? listed({TX(91), Value(8.0), Value(16.0)}) : (less(r_55345, Value(0.72), 0) ? listed({TX(6695), Value(8.0), Value(15.0)}) : (less(r_55345, Value(0.84), 0) ? listed({TX(1857), Value(14.0), Value(22.0)}) : listed({TX(97), Value(1.5), Value(4.0)}))));
}
// species 18984
Value w8171(const Call& c) { (void)c;     Value r_55364 = c[0]; 
return (less(r_55364, Value(0.8), 0) ? listed({TX(91), Value(11.0), Value(20.0)}) : listed({TX(97), Value(1.0), Value(3.0)}));
}
// q2 19145
Value f8186(Value u_55421, Value K_55413) { Globals& G = *now_; 
return ({ const Value t114289 = K_55413; ({ const Value t114290[] = {({ const Value t114291 = K_55413; ({ const Value t114292[] = {({ const Value t114293 = get(K_55413, NM(192), SITE(75633)); ({ const Value t114294[] = {u_55421}; invoke(t114293, NM(297), SITE(75634), t114294, uint32_t(1)); }); }), G.WARM4_460, Value((0.5 * num(({ const Value t114295 = get(K_55413, NM(192), SITE(75635)); ({ const Value t114296[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114295, NM(132), SITE(75636), t114296, uint32_t(4)); }); }))))}; invoke(t114291, NM(264), SITE(75637), t114292, uint32_t(3)); }); }), Value(0.75)}; invoke(t114289, NM(263), SITE(75638), t114290, uint32_t(2)); }); });
}
// amber 19277
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value K_55482 = c[0]; Value q2_55483 = c[1]; Value T5_55484 = c[2]; 
if (!truthy(({ const Value t114491[] = {K_55482}; call(G.out_781, undefined, t114491, uint32_t(1)); }))) {
return undefined;
}
{ double e_55485 = 0.0;
for (; (e_55485 < 3.0); (e_55485 = (e_55485 + 1.0))) {
{
Value g_55486 = ({ const Value t114493[] = {K_55482, Value(14.0), Value(0.5), Value((num(({ const Value t114494 = T5_55484; ({ const Value t114495[] = {Value(e_55485)}; invoke(t114494, NM(158), SITE(75761), t114495, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t114493, uint32_t(4)); });
(void)({ const Value t114496 = K_55482; ({ const Value t114497[] = {({ Value t114499 = ({ Value t114498 = get(q2_55483, NM(78), SITE(75762)); add(t114498, Value(((e_55485 - 1.0) * 7.0))); }); add(t114499, get(g_55486, NM(7), SITE(75763))); }), get(q2_55483, NM(139), SITE(75764)), ({ Obj* t114500 = object(6); copyInto(t114500, ({ const Value t114501 = K_55482; ({ const Value t114502[] = {({ Value t114503 = get(q2_55483, NM(141), SITE(75765)); add(t114503, Value(e_55485)); })}; invoke(t114501, NM(379), SITE(75766), t114502, uint32_t(1)); }); })); t114500->put(NM(144), TX(951)); t114500->put(NM(58), TX(1266)); t114500->put(NM(145), get(g_55486, NM(145), SITE(75767))); t114500->put(NM(104), Value(3.0)); t114500->put(NM(105), ({ Value t114504 = listed({TX(6660), TX(6716), TX(6717)}); element(t114504, e_55485); })); Value{t114500}; })}; invoke(t114496, NM(157), SITE(75768), t114497, uint32_t(3)); }); });
}
} }
(void)({ G.art_6445; undefined; });
return undefined;
}
// function 20320
Value w8272(const Call& c) { (void)c;   const Value r_55917 = c.fn->held_()[0]; const Value a2_55913 = c.fn->held_()[1]; const Value b_55914 = c.fn->held_()[2]; const Value c2_55915 = c.fn->held_()[3]; Box* n3_55916 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_55918 = c[0]; Value y_55919 = c[1]; 
return add(x_55918, Value(({ double t115654 = (num(y_55919) - num(x_55918)); (t115654 * num(f8271(a2_55913, b_55914, c2_55915, n3_55916))); })));
}
// function 26351
Value w8447(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_56563 = c.fn->held_()[0];   
Value v_56564 = ({ const Value t116814 = ({ const Value t116812 = h4_56563; ({ const Value t116813[] = {regex(TX(384), "gi")}; invoke(t116812, NM(598), SITE(77009), t116813, uint32_t(1)); }); }); ({ const Value t116815[] = {Value(function(w8448, "", 1, {}, 2))}; invoke(t116814, NM(16), SITE(77010), t116815, uint32_t(1)); }); }); double t_56565 = num(({ const Value t116818 = ({ const Value t116816 = global(NM(14), SITE(77011)); ({ Arr* t116817 = array(1); spread(t116817, v_56564); const Value t116817r = invoke(t116816, NM(251), SITE(77012), t116817->a, uint32_t(t116817->n)); keep(t116817); t116817r; }); }); truthy(t116818) ? t116818 : Value(1.0); })); double sat_56566 = (1.0 - (num(({ const Value t116819 = global(NM(14), SITE(77013)); ({ Arr* t116820 = array(1); spread(t116820, v_56564); const Value t116820r = invoke(t116819, NM(252), SITE(77014), t116820->a, uint32_t(t116820->n)); keep(t116820); t116820r; }); })) / t_56565));
return ({ const Value t116821[] = {add(TX(533), ({ const Value t116824 = ({ const Value t116822 = v_56564; ({ const Value t116823[] = {Value(function(w8449, "", 1, {Value(t_56565)}, 2))}; invoke(t116822, NM(16), SITE(77015), t116823, uint32_t(1)); }); }); ({ const Value t116825[] = {TX(2)}; invoke(t116824, NM(17), SITE(77016), t116825, uint32_t(1)); }); })), TX(383), Value((1.0 - (0.52 * sat_56566)))}; call(G.mix4_975, undefined, t116821, uint32_t(3)); });
}
// function 26375
Value w8462(const Call& c) { (void)c;     Value z_56613 = c[0]; 
return ({ const Value t116912 = z_56613; ({ const Value t116913[] = {Value(2.0)}; invoke(t116912, NM(195), SITE(77056), t116913, uint32_t(1)); }); });
}
// of 27686
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value l_56621 = c[0]; Value a2_56622 = c[1]; Value b_56623 = c[2]; 
return element(l_56621, double(i32(({ Value t116918 = ({ const Value t116917[] = {Value(double(i32(num(a2_56622)) | i32(0.0))), Value(53.0), b_56623}; call(G.hash_260, undefined, t116917, uint32_t(3)); }); (num(t116918) * num(lengthOf(l_56621, SITE(77057)))); })) | i32(0.0)));
}
// function 29543
Value w8570(const Call& c) { (void)c;     Value o_56986 = c[0]; 
return get(o_56986, NM(743), SITE(78001));
}
// siteat 33117
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value t_58606 = c[0]; 
Value u_58607 = ({ const Value t122627[] = {t_58606, Value(3.6), Value(0.5)}; call(G.tog_1203, undefined, t122627, uint32_t(3)); });
return made(SHAPE(1451), {Value(0.47), Value(0.06), ({ const Value t122628[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_58607}; call(G.mid2_1204, undefined, t122628, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// sip 33126
Value w8865(const Call& c) { Globals& G = *now_; (void)c;     Value t_58610 = c[0]; 
Value u_58611 = ({ const Value t122631[] = {t_58610, Value(5.0), Value(2.0)}; call(G.tog_1203, undefined, t122631, uint32_t(3)); });
return made(SHAPE(1444), {({ const Value t122632[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_58611}; call(G.mid2_1204, undefined, t122632, uint32_t(3)); }), ({ const Value t122633[] = {G.E_1206, listed({Value(0.24), Value((-0.2))}), u_58611}; call(G.mid2_1204, undefined, t122633, uint32_t(3)); }), Value((0.16 * num(u_58611)))});
}
// ground 33137
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value t_58617 = c[0]; 
return made(SHAPE(1451), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t122642[] = {Value((num(t_58617) * 0.6))}; call(G.sin2_1192, undefined, t122642, uint32_t(1)); }))))});
}
// STRIDE 34373
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value name_58795 = c[0]; Value run9_58796 = c[1]; Value t122962 = c[2]; if (t122962.undef()) t122962 = Value(1.0); Value k_58797 = t122962; 
Value q2_58798 = element(G.KIN_1245, name_58795);
if (!truthy(q2_58798)) {
return Value((truthy(element(G.GO_1250, name_58795)) ? (num(({ const Value t122963 = G.GO_1250; const Value t122964 = element(t122963, name_58795); ({ const Value t122965[] = {run9_58796}; call(t122964, t122963, t122965, uint32_t(1)); }); })) * num(k_58797)) : 0.0));
}
Value d_58799 = element(({ Value t122966 = G.GAITS_1247; element(t122966, (truthy(run9_58796) ? (truthy(get(q2_58798, NM(921), SITE(83171))) ? TX(784) : TX(785)) : TX(71))); }), 1.0);
return Value((({ double t122968 = ((2.0 * num(({ const Value t122967[] = {q2_58798, run9_58796, d_58799}; call(G.reach__1249, undefined, t122967, uint32_t(3)); }))) / num(d_58799)); (t122968 * num(get(q2_58798, NM(78), SITE(83172)))); }) * num(k_58797)));
}
// B_ 35604
Value w8985(const Call& c) { (void)c;     Value b_58848 = c[0]; Value h4_58849 = c[1]; Value hf_58850 = c[2]; Value n3_58851 = c[3]; Value bill_58852 = c[4]; Value leg3_58853 = c[5]; Value tail3_58854 = c[6]; Value span7_58855 = c[7]; Value chord_58856 = c[8]; Value hz_58857 = c[9]; Value cols3_58858 = c[10]; Value o_58859 = c[11]; 
return ({ Obj* t123043 = object(13); t123043->put(NM(127), b_58848); t123043->put(NM(203), h4_58849); t123043->put(NM(966), hf_58850); t123043->put(NM(146), n3_58851); t123043->put(NM(967), bill_58852); t123043->put(NM(679), leg3_58853); t123043->put(NM(665), tail3_58854); t123043->put(NM(189), span7_58855); t123043->put(NM(976), chord_58856); t123043->put(NM(2535), hz_58857); t123043->put(NM(962), cols3_58858); t123043->put(NM(424), Value((num(element(leg3_58853, 1.0)) * 1.1))); copyInto(t123043, o_58859); Value{t123043}; });
}
// grow 36204
Value w8992(const Call& c) { (void)c;     Value l_58898 = c[0]; Value k_58899 = c[1]; Value x_58900 = c[2]; Value y_58901 = c[3]; 
return ({ const Value t123099 = l_58898; ({ const Value t123100[] = {Value(function(w8993, "", 1, {x_58900, k_58899, y_58901}, 2))}; invoke(t123099, NM(16), SITE(83223), t123100, uint32_t(1)); }); });
}
// function 37524
Value w9067(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_59202 = c.fn->held_()[0]; const Value side7_59203 = c.fn->held_()[1];   
return ({ const Value t123686 = self; ({ const Value t123687[] = {Value(((std::floor((num(s2_59202) / 10.0)) * 10.0) + 5.0)), side7_59203}; invoke(t123686, NM(2896), SITE(83625), t123687, uint32_t(2)); }); });
}
// function 42713
Value w9306(const Call& c) { (void)c;     Value q2_60147 = c[0]; 
return Value(({ const bool t126979 = true; set(q2_60147, NM(1070), Value(t126979), SITE(86072)); t126979; }));
}
// function 44188
static Sleeper g9326(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60191 = c[0]; 
Value a2_60192 = ({ const Value t127122 = S37_60191; ({ const Value t127123[] = {TX(1240), TX(250)}; invoke(t127122, NM(1064), SITE(86189), t127123, uint32_t(2)); }); });
(void)({ const Value t127124 = TX(952); set(a2_60192, NM(58), t127124, SITE(86190)); t127124; });
{ double i_60193 = 0.0;
for (; (i_60193 < 7.0); (i_60193 = (i_60193 + 1.0))) {
{
(void)(co_await Each{({ const Value t127126 = a2_60192; ({ const Value t127127[] = {({ Value t127130 = get(S37_60191, NM(7), SITE(86191)); add(t127130, ({ const Value t127128 = S37_60191; ({ const Value t127129[] = {Value((-3.0)), Value(3.0)}; invoke(t127128, NM(146), SITE(86192), t127129, uint32_t(2)); }); })); }), get(S37_60191, NM(139), SITE(86193)), made(SHAPE(229), {Value(0.7)})}; invoke(t127126, NM(1062), SITE(86194), t127127, uint32_t(3)); }); })});
if (truthy(({ const Value t127131 = S37_60191; ({ const Value t127132[] = {Value(0.5)}; invoke(t127131, NM(254), SITE(86195), t127132, uint32_t(1)); }); }))) {
(void)({ const Value t127133 = S37_60191; ({ const Value t127134[] = {TX(953), Value((-26.0)), a2_60192}; invoke(t127133, NM(1048), SITE(86196), t127134, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t127135 = a2_60192; ({ const Value t127136[] = {TX(953), ({ const Value t127137 = S37_60191; ({ const Value t127138[] = {Value(3.0), Value(7.0)}; invoke(t127137, NM(146), SITE(86197), t127138, uint32_t(2)); }); })}; invoke(t127135, NM(1066), SITE(86198), t127136, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t127139 = a2_60192; ({ const Value t127140[] = {TX(1006), Value(3.0)}; invoke(t127139, NM(1066), SITE(86199), t127140, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127141 = a2_60192; invoke(t127141, NM(476), SITE(86200), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44933
static Sleeper g9394(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60390 = c[0]; 
Value a2_60391 = ({ const Value t128620 = S37_60390; ({ const Value t128621[] = {TX(1276), TX(13)}; invoke(t128620, NM(1064), SITE(87249), t128621, uint32_t(2)); }); }); Value b_60392 = ({ const Value t128622 = S37_60390; ({ const Value t128623[] = {({ const Value t128624 = S37_60390; ({ const Value t128625[] = {TX(1045), TX(996), TX(1042)}; invoke(t128624, NM(1063), SITE(87250), t128625, uint32_t(3)); }); }), TX(9)}; invoke(t128622, NM(1064), SITE(87251), t128623, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128626 = S37_60390; ({ const Value t128627[] = {({ const Value t128628 = a2_60391; ({ const Value t128629[] = {Value((num(get(S37_60390, NM(7), SITE(87252))) - 2.0)), get(S37_60390, NM(139), SITE(87253))}; invoke(t128628, NM(1062), SITE(87254), t128629, uint32_t(2)); }); }), ({ const Value t128630 = b_60392; ({ const Value t128631[] = {add(get(S37_60390, NM(7), SITE(87255)), Value(2.0)), get(S37_60390, NM(139), SITE(87256))}; invoke(t128630, NM(1062), SITE(87257), t128631, uint32_t(2)); }); })}; invoke(t128626, NM(300), SITE(87258), t128627, uint32_t(2)); }); })});
{ double i_60393 = 0.0;
for (; (i_60393 < 5.0); (i_60393 = (i_60393 + 1.0))) {
{
const Value t128633 = listOf((truthy(double(i32(i_60393) & i32(1.0))) ? listed({b_60392, a2_60391}) : listed({a2_60391, b_60392}))); Value p_60394 = element(t128633, 0.0); Value q2_60395 = element(t128633, 1.0);
(void)(co_await Each{({ const Value t128634 = p_60394; ({ const Value t128635[] = {TX(1111), Value(1.0), made(SHAPE(231), {Value((equal(p_60394, a2_60391) ? 1.0 : (-1.0)))})}; invoke(t128634, NM(1066), SITE(87259), t128635, uint32_t(3)); }); })});
Value s2_60396 = ({ const Value t128636 = S37_60390; ({ const Value t128637[] = {TX(1277), get(p_60394, NM(7), SITE(87260)), get(S37_60390, NM(139), SITE(87261)), made(SHAPE(318), {Value(true)})}; invoke(t128636, NM(684), SITE(87262), t128637, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128638 = p_60394; ({ const Value t128639[] = {TX(1267), Value(1.0)}; invoke(t128638, NM(1066), SITE(87263), t128639, uint32_t(2)); }); })});
(void)({ const bool t128640 = false; set(s2_60396, NM(1093), Value(t128640), SITE(87264)); t128640; });
double t_60397 = 0.0;
while ((t_60397 < 1.0)) {
{
(void)(t_60397 = ({ double t128641 = t_60397; (t128641 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t128645 = ({ Value t128644 = get(p_60394, NM(7), SITE(87265)); add(t128644, Value(({ double t128643 = ({ Value t128642 = get(q2_60395, NM(7), SITE(87266)); (num(t128642) - num(get(p_60394, NM(7), SITE(87267)))); }); (t128643 * t_60397); }))); }); set(s2_60396, NM(7), t128645, SITE(87268)); t128645; });
(void)({ const double t128648 = ({ double t128647 = (1.2 + ({ double t128646 = (1.4 * t_60397); (t128646 * (1.0 - t_60397)); })); (t128647 - (0.3 * t_60397)); }); set(s2_60396, NM(664), Value(t128648), SITE(87269)); t128648; });
}
}
(void)({ const bool t128649 = true; set(s2_60396, NM(1070), Value(t128649), SITE(87270)); t128649; });
if (truthy(({ const Value t128650 = S37_60390; ({ const Value t128651[] = {Value(0.6)}; invoke(t128650, NM(254), SITE(87271), t128651, uint32_t(1)); }); }))) {
{
(void)({ const Value t128652 = S37_60390; ({ const Value t128653[] = {TX(1290), Value((-18.0)), p_60394}; invoke(t128652, NM(1048), SITE(87272), t128653, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128654 = q2_60395; ({ const Value t128655[] = {(truthy(({ const Value t128656 = S37_60390; ({ const Value t128657[] = {Value(0.3)}; invoke(t128656, NM(254), SITE(87273), t128657, uint32_t(1)); }); })) ? TX(1337) : TX(1010)), Value(1.8)}; invoke(t128654, NM(1066), SITE(87274), t128655, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t128658 = S37_60390; ({ const Value t128659[] = {({ const Value t128660 = a2_60391; ({ const Value t128661[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t128660, NM(581), SITE(87275), t128661, uint32_t(2)); }); }), ({ const Value t128662 = b_60392; ({ const Value t128663[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t128662, NM(581), SITE(87276), t128663, uint32_t(2)); }); })}; invoke(t128658, NM(300), SITE(87277), t128659, uint32_t(2)); }); })});
co_return undefined;
}
Value w9394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44956
static Sleeper g9395(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60398 = c[0]; 
Value a2_60399 = ({ const Value t128664 = S37_60398; ({ const Value t128665[] = {TX(1008)}; invoke(t128664, NM(1064), SITE(87278), t128665, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128666 = a2_60399; ({ const Value t128667[] = {get(S37_60398, NM(7), SITE(87279)), get(S37_60398, NM(139), SITE(87280))}; invoke(t128666, NM(1062), SITE(87281), t128667, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128668 = a2_60399; ({ const Value t128669[] = {TX(1006), Value(6.0)}; invoke(t128668, NM(1066), SITE(87282), t128669, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128670 = a2_60399; ({ const Value t128671[] = {TX(1119), ({ const Value t128672 = S37_60398; ({ const Value t128673[] = {Value(6.0), Value(12.0)}; invoke(t128672, NM(146), SITE(87283), t128673, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(({ const Value t128676 = S37_60398; ({ const Value t128677[] = {Value(0.4)}; invoke(t128676, NM(254), SITE(87285), t128677, uint32_t(1)); }); })) ? TX(1344) : (truthy(({ const Value t128674 = S37_60398; ({ const Value t128675[] = {Value(0.5)}; invoke(t128674, NM(254), SITE(87284), t128675, uint32_t(1)); }); })) ? TX(259) : ({ 0.0; undefined; })))})}; invoke(t128670, NM(1066), SITE(87286), t128671, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128678 = a2_60399; ({ const Value t128679[] = {TX(998), Value(6.0), made(SHAPE(140), {TX(1136)})}; invoke(t128678, NM(1066), SITE(87287), t128679, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128680 = a2_60399; invoke(t128680, NM(581), SITE(87288), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 46135
Value w9451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60598 = c[0]; 
return Value(less(({ const Value t129473 = self; invoke(t129473, NM(158), SITE(87926), nullptr, uint32_t(0)); }), q2_60598, 0));
}
// function 46584
Value w9512(const Call& c) { (void)c;     Value a2_60785 = c[0]; 
return Value((((!truthy(get(a2_60785, NM(1078), SITE(88601))) && !truthy(get(a2_60785, NM(1093), SITE(88602)))) && !truthy(get(a2_60785, NM(458), SITE(88603)))) && !truthy(get(a2_60785, NM(1070), SITE(88604)))));
}
// function 46684
Value w9536(const Call& c) { (void)c;   const Value H6_60833 = c.fn->held_()[0]; const Value base10_60836 = c.fn->held_()[1];  Value p_60847 = c[0]; 
return made(SHAPE(1547), {p_60847, ({ const Value t130413 = element(H6_60833, get(p_60847, NM(50), SITE(88800))); truthy(t130413) ? t130413 : listed({base10_60836, Value(0.0)}); })});
}
// ladder 47167
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value K_61357 = c[0]; Value a2_61358 = c[1]; Value x_61359 = c[2]; Value y_61360 = c[3]; Value m3_61361 = c[4]; Value t_61362 = c[5]; 
Value P15_61363 = ({ const Value t131191[] = {K_61357, a2_61358, x_61359, y_61360, m3_61361}; call(G.pen2_1554, undefined, t131191, uint32_t(5)); }); Value q2_61364 = ({ const Value t131192[] = {TX(1389)}; call(t_61362, undefined, t131192, uint32_t(1)); });
(void)({ const Value t131193 = P15_61363; ({ const Value t131194[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_61364, Value(0.05)}; invoke(t131193, NM(49), SITE(89327), t131194, uint32_t(3)); }); });
(void)({ const Value t131195 = P15_61363; ({ const Value t131196[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_61364, Value(0.05)}; invoke(t131195, NM(49), SITE(89328), t131196, uint32_t(3)); }); });
{ double i_61365 = 1.0;
for (; (i_61365 < 10.0); (i_61365 = (i_61365 + 1.0))) {
(void)({ const Value t131198 = P15_61363; ({ const Value t131199[] = {listed({listed({Value(((-0.5) + (i_61365 * 0.06))), Value((i_61365 * 0.32))}), listed({Value(((-0.2) + (i_61365 * 0.055))), Value((i_61365 * 0.32))})}), q2_61364}; invoke(t131198, NM(49), SITE(89329), t131199, uint32_t(2)); }); });
} }
return undefined;
}
// draw 47491
Value w9673(const Call& c) { (void)c;   const Value K_61629 = c.fn->held_()[0]; const Value g_61630 = c.fn->held_()[1];   
return f1753(K_61629, g_61630);
}
// foot2 48171
Value w9689(const Call& c) { (void)c;     Value u_61732 = c[0]; Value duty_61733 = c[1]; Value reach8_61734 = c[2]; Value up6_61735 = c[3]; 
(void)(u_61732 = Value(({ Value t132243 = u_61732; (num(t132243) - std::floor(num(u_61732))); })));
if (less(u_61732, duty_61733, 0)) {
return listed({Value((num(reach8_61734) * (1.0 - ((2.0 * num(u_61732)) / num(duty_61733))))), Value(0.0)});
}
double t_61736 = ({ double t132244 = (num(u_61732) - num(duty_61733)); (t132244 / (1.0 - num(duty_61733))); }); double e_61737 = ((t_61736 * t_61736) * (3.0 - (2.0 * t_61736)));
return listed({Value((num(reach8_61734) * ((2.0 * e_61737) - 1.0))), Value((num(up6_61735) * std::sin((M_PI * t_61736))))});
}
// mix 49007
Value w9773(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1758;
}
// turbo 49023
Value w9789(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1787;
}
// end 49146
Value w9811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61922 = c[0]; 
return Value(({ Value t132616 = ({ const Value t132610[] = {Value(({ double t132615 = ({ Value t132614 = ({ Value t132613 = add(i_61922, Value(0.15)); add(t132613, Value((0.7 * num(({ const Value t132611 = self; ({ const Value t132612[] = {Value(0.0), i_61922}; invoke(t132611, NM(203), SITE(90455), t132612, uint32_t(2)); }); }))))); }); (num(t132614) * G.G6_1598); }); (t132615 / G.STEP5_1595); }))}; call(G.round5_1600, undefined, t132610, uint32_t(1)); }); (num(t132616) * G.STEP5_1595); }));
}
// follow 51599
Value w10020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_63255 = ({ const Value t134968 = global(NM(51), SITE(91586)); ({ const Value t134969[] = {get(({ const Value t134971 = ({ Value t134970 = G.COURSE_1711; element(t134970, get(self, NM(577), SITE(91587))); }); truthy(t134971) ? t134971 : get(G.COURSE_1711, NM(2979), SITE(91588)); }), NM(1255), SITE(91589))}; invoke(t134968, NM(52), SITE(91590), t134969, uint32_t(1)); }); }); Value n3_63257 = get(self, NM(577), SITE(91591));
if ((equal(n3_63257, TX(3292)) || equal(n3_63257, TX(7085)))) {
{
(void)f10021(TX(7087), 6.0, l_63255);
(void)f10021(TX(7088), 5.0, l_63255);
(void)f10021(TX(3296), 5.0, l_63255);
}
}
if (equal(n3_63257, TX(3296))) {
(void)f10021(TX(7089), 6.0, l_63255);
}
if (((equal(n3_63257, TX(7085)) || equal(n3_63257, TX(3293))) || equal(n3_63257, TX(7097)))) {
(void)f10021(TX(7089), 1.2, l_63255);
}
if (equal(n3_63257, TX(7089))) {
{
(void)f10021(TX(7090), 2.0, l_63255);
(void)f10021(TX(7091), 0.8, l_63255);
}
}
if (equal(n3_63257, TX(7096))) {
{
(void)f10021(TX(7092), 0.8, l_63255);
(void)f10021(TX(7093), 2.0, l_63255);
}
}
if (equal(n3_63257, TX(3295))) {
(void)f10021(TX(7094), 4.0, l_63255);
}
Value f3_63258 = ({ const Value t134974 = ({ const Value t134972 = l_63255; ({ const Value t134973[] = {Value(function(w10022, "", 1, {self}, 2))}; invoke(t134972, NM(16), SITE(91592), t134973, uint32_t(1)); }); }); ({ const Value t134975[] = {Value(function(w10023, "", 1, {}, 2))}; invoke(t134974, NM(53), SITE(91593), t134975, uint32_t(1)); }); });
return ({ const Value t134976 = self; ({ const Value t134977[] = {(truthy(lengthOf(f3_63258, SITE(91594))) ? f3_63258 : listed({listed({TX(7085), Value(1.0)})}))}; invoke(t134976, NM(1063), SITE(91595), t134977, uint32_t(1)); }); });
}
// at15 52633
Value w10103(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63668 = c.fn->held_()[0]; const Value y_63669 = c.fn->held_()[1];  Value X_63693 = c[0]; 
return add(({ const Value t136517 = K_63668; ({ const Value t136518[] = {({ const Value t136519 = self; ({ const Value t136520[] = {K_63668, add(get(y_63669, NM(114), SITE(92881)), X_63693), get(y_63669, NM(139), SITE(92882))}; invoke(t136519, NM(392), SITE(92883), t136520, uint32_t(3)); }); }), get(y_63669, NM(139), SITE(92884))}; invoke(t136517, NM(324), SITE(92885), t136518, uint32_t(2)); }); }), Value(1.0));
}
// off3 52642
double f10105(double a2_63697, double b_63698, Value v_63699, Value st4_63680) { Globals& G = *now_; if (missing(v_63699)) v_63699 = st4_63680; 
return (1.0 - num(({ const Value t136530[] = {v_63699, Value(a2_63697), Value(b_63698)}; call(G.ease_259, undefined, t136530, uint32_t(3)); })));
}
// function 52947
Value w10123(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_63758 = c.fn->held_()[0]; const Value o_63765 = c.fn->held_()[1]; const Value z_63766 = c.fn->held_()[2];   
return ({ const Value t136963 = self; ({ const Value t136964[] = {K_63758, o_63765, z_63766}; invoke(t136963, NM(288), SITE(93187), t136964, uint32_t(3)); }); });
}
// g 54299
Value w10231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64902 = c[0]; Value b_64903 = c[1]; Value c2_64904 = c[2]; Value d_64905 = c[3]; Value s2_64906 = restArgs(c, 4); 
Value q2_64907 = ({ const Value t139012 = get(self, NM(7), SITE(94944)); ({ const Value t139013[] = {a2_64902, b_64903, c2_64904, d_64905}; invoke(t139012, NM(295), SITE(94945), t139013, uint32_t(4)); }); });
(void)({ const Value t139014 = s2_64906; ({ const Value t139015[] = {Value(function(w10232, "", 1, {q2_64907}, 2))}; invoke(t139014, NM(21), SITE(94946), t139015, uint32_t(1)); }); });
return q2_64907;
}
// glow 54325
Value w10235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64924 = c[0]; Value b_64925 = c[1]; Value r_64926 = c[2]; Value c2_64927 = c[3]; Value al_64928 = c[4]; Value t139039 = c[5]; if (t139039.undef()) t139039 = r_64926; Value q2_64929 = t139039; 
(void)f1856(get(self, NM(7), SITE(94963)), a2_64924, b_64925, r_64926, q2_64929, c2_64927, al_64928);
return undefined;
}
// function 54977
Value w10313(const Call& c) { (void)c;   const Value p_65196 = c.fn->held_()[0];  const Value t139926 = listOf(c[0]); Value a2_65197 = element(t139926, 0.0); Value r_65198 = element(t139926, 1.0); 
(void)({ const Value t139927 = p_65196; ({ const Value t139928[] = {a2_65197, Value((-num(r_65198))), Value(0.028), Value((num(r_65198) * 2.0)), TX(4114)}; invoke(t139927, NM(158), SITE(95454), t139928, uint32_t(5)); }); });
(void)({ const Value t139929 = p_65196; ({ const Value t139930[] = {listed({listed({add(a2_65197, Value(0.009)), Value((-num(r_65198)))}), listed({add(a2_65197, Value(0.009)), r_65198})}), TX(1723), Value(0.004)}; invoke(t139929, NM(204), SITE(95455), t139930, uint32_t(3)); }); });
(void)({ const Value t139931 = p_65196; ({ const Value t139932[] = {listed({listed({add(a2_65197, Value(0.019)), Value((-num(r_65198)))}), listed({add(a2_65197, Value(0.019)), r_65198})}), TX(1723), Value(0.004)}; invoke(t139931, NM(204), SITE(95456), t139932, uint32_t(3)); }); });
return undefined;
}
// function 55978
Value w10395(const Call& c) { (void)c;     Value v_65492 = c[0]; 
return Value((num(v_65492) * 0.95));
}
// draw 57341
Value w10466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_65798 = c[0]; Value key7_65799 = c[1]; Value x_65800 = c[2]; Value y_65801 = c[3]; Value m3_65802 = c[4]; Value box10_65803 = c[5]; Value turn6_65804 = c[6]; Value paint4_65805 = c[7]; Value again4_65806 = c[8]; Value t141065 = c[9]; if (t141065.undef()) t141065 = Value(1000000000.0); Value high4_65807 = t141065; 
if (truthy(({ const Value t141068 = ({ const Value t141066 = get(self, NM(2125), SITE(96159)); ({ const Value t141067[] = {key7_65799}; invoke(t141066, NM(58), SITE(96160), t141067, uint32_t(1)); }); }); truthy(t141068) ? t141068 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_65805, undefined, nullptr, uint32_t(0));
}
Value e_65808 = ({ const Value t141069 = get(self, NM(265), SITE(96161)); ({ const Value t141070[] = {key7_65799}; invoke(t141069, NM(197), SITE(96162), t141070, uint32_t(1)); }); });
if (truthy(({ const Value t141072 = e_65808; !truthy(t141072) ? t141072 : Value(({ Value t141071 = get(get(e_65808, NM(350), SITE(96163)), NM(312), SITE(96164)); !equal(t141071, (equal(get(c2_65798, NM(339), SITE(96166)), Value(true)) ? get(c2_65798, NM(312), SITE(96165)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t141073 = self; ({ const Value t141074[] = {key7_65799, e_65808}; invoke(t141073, NM(1057), SITE(96167), t141074, uint32_t(2)); }); });
(void)(e_65808 = null);
}
}
if (truthy(e_65808)) {
{
(void)({ Value t141076 = e_65808; ({ const Value t141075 = get(self, NM(146), SITE(96168)); set(t141076, NM(2956), t141075, SITE(96169)); t141075; }); });
(void)({ const Value t141077 = m3_65802; set(e_65808, NM(3036), t141077, SITE(96170)); t141077; });
if ((({ Value t141078 = get(e_65808, NM(664), SITE(96171)); less(t141078, element(box10_65803, 1.0), 0); }) && less(get(e_65808, NM(664), SITE(96172)), high4_65807, 0))) {
{
(void)({ const Value t141079 = self; ({ const Value t141080[] = {key7_65799, e_65808}; invoke(t141079, NM(1057), SITE(96173), t141080, uint32_t(2)); }); });
(void)(e_65808 = null);
}
}
}
}
if (!truthy(e_65808)) {
{
Value d_65810 = get(self, NM(248), SITE(96174)); double up6_65811 = ({ Value t141081 = element(box10_65803, 1.0); Jmin(num(t141081), num(add(high4_65807, Value((60.0 / num(m3_65802)))))); }); double ox_65812 = (std::ceil((((-num(element(box10_65803, 0.0))) * num(m3_65802)) * num(d_65810))) + 3.0); double oy_65813 = (std::ceil(((up6_65811 * num(m3_65802)) * num(d_65810))) + 3.0); double W9_65814 = ((ox_65812 + std::ceil(((num(element(box10_65803, 2.0)) * num(m3_65802)) * num(d_65810)))) + 3.0); double H6_65815 = ((oy_65813 + std::ceil(((num(element(box10_65803, 3.0)) * num(m3_65802)) * num(d_65810)))) + 3.0);
if ((((!((W9_65814 > 0.0) && (H6_65815 > 0.0)) || ((W9_65814 * H6_65815) > G.BIG4_1954)) || less(get(self, NM(12), SITE(96175)), Value(0.0), 2)) || ({ Value t141082 = add(get(self, NM(3035), SITE(96176)), Value(((W9_65814 * H6_65815) * 4.0))); less(t141082, Value(G.MOST9_1953), 1); }))) {
return call(paint4_65805, undefined, nullptr, uint32_t(0));
}
Value el2_65816 = (equal(get(c2_65798, NM(339), SITE(96181)), Value(true)) ? ({ const Value t141083 = get(c2_65798, NM(312), SITE(96177)); ({ const Value t141084[] = {Value(W9_65814), Value(H6_65815)}; invoke(t141083, NM(1203), SITE(96178), t141084, uint32_t(2)); }); }) : ({ const Value t141085 = global(NM(5), SITE(96179)); ({ const Value t141086[] = {TX(19)}; invoke(t141085, NM(41), SITE(96180), t141086, uint32_t(1)); }); }));
(void)({ const double t141087 = W9_65814; set(el2_65816, NM(29), Value(t141087), SITE(96182)); t141087; });
(void)({ const double t141088 = H6_65815; set(el2_65816, NM(42), Value(t141088), SITE(96183)); t141088; });
Value X_65817 = ({ const Value t141089 = el2_65816; ({ const Value t141090[] = {TX(20)}; invoke(t141089, NM(43), SITE(96184), t141090, uint32_t(1)); }); });
if (!truthy(X_65817)) {
return call(paint4_65805, undefined, nullptr, uint32_t(0));
}
(void)(e_65808 = made(SHAPE(1638), {el2_65816, X_65817, Value(up6_65811), Value(W9_65814), Value(H6_65815), Value(ox_65812), Value(oy_65813), m3_65802, m3_65802, m3_65802, null, null, get(self, NM(146), SITE(96185))}));
if (truthy(({ const Value t141091 = self; ({ const Value t141092[] = {e_65808, x_65800, y_65801, turn6_65804, paint4_65805}; invoke(t141091, NM(182), SITE(96186), t141092, uint32_t(5)); }); }))) {
{
(void)({ const Value t141093 = get(self, NM(2125), SITE(96187)); ({ const Value t141094[] = {key7_65799}; invoke(t141093, NM(241), SITE(96188), t141094, uint32_t(1)); }); });
(void)({ const double t141096 = ({ const double t141095 = 0.0; set(el2_65816, NM(42), Value(t141095), SITE(96189)); t141095; }); set(el2_65816, NM(29), Value(t141096), SITE(96190)); t141096; });
return call(paint4_65805, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t141097 = get(self, NM(265), SITE(96191)); ({ const Value t141098[] = {key7_65799, e_65808}; invoke(t141097, NM(200), SITE(96192), t141098, uint32_t(2)); }); });
(void)({ const Value t141099 = self; const Value t141101 = get(t141099, NM(3035), SITE(96193)); const Value t141102 = add(t141101, Value(((W9_65814 * H6_65815) * 4.0))); set(t141099, NM(3035), t141102, SITE(96194)); t141102; });
}
} else {
if (truthy(({ const bool t141106 = (less(get(self, NM(12), SITE(96195)), Value(0.0), 1) && ({ Value t141103 = get(e_65808, NM(54), SITE(96196)); !equal(t141103, get(self, NM(146), SITE(96197))); })); !t141106 ? Value(t141106) : ({ const Value t141104 = self; ({ const Value t141105[] = {e_65808}; invoke(t141104, NM(87), SITE(96198), t141105, uint32_t(1)); }); }); }))) {
{
double q3_65818 = (num(m3_65802) / num(get(e_65808, NM(3037), SITE(96199))));
if (((q3_65818 > 1.008) || (q3_65818 < 0.97))) {
{
(void)({ const Value t141107 = self; ({ const Value t141108[] = {key7_65799, e_65808}; invoke(t141107, NM(1057), SITE(96200), t141108, uint32_t(2)); }); });
return ({ const Value t141109 = self; ({ const Value t141110[] = {c2_65798, key7_65799, x_65800, y_65801, m3_65802, box10_65803, turn6_65804, paint4_65805, again4_65806, high4_65807}; invoke(t141109, NM(334), SITE(96201), t141110, uint32_t(10)); }); });
}
}
(void)({ const Value t141111 = m3_65802; set(e_65808, NM(265), t141111, SITE(96202)); t141111; });
(void)({ const Value t141112 = get(e_65808, NM(114), SITE(96203)); ({ const Value t141113[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t141112, NM(568), SITE(96204), t141113, uint32_t(6)); }); });
(void)({ const Value t141114 = get(e_65808, NM(114), SITE(96205)); ({ const Value t141115[] = {Value(0.0), Value(0.0), get(e_65808, NM(924), SITE(96206)), get(e_65808, NM(221), SITE(96207))}; invoke(t141114, NM(1835), SITE(96208), t141115, uint32_t(4)); }); });
(void)({ const Value t141116 = self; ({ const Value t141117[] = {e_65808, x_65800, y_65801, turn6_65804, paint4_65805}; invoke(t141116, NM(182), SITE(96209), t141117, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_65808, NM(530), SITE(96210)), NM(1019), SITE(96211)), SITE(96212)))) {
(void)({ const Value t141118[] = {get(get(e_65808, NM(530), SITE(96213)), NM(1019), SITE(96214))}; call(again4_65806, undefined, t141118, uint32_t(1)); });
}
double q2_65809 = ({ double t141119 = (num(m3_65802) / num(get(e_65808, NM(265), SITE(96215)))); (t141119 / num(get(self, NM(248), SITE(96216)))); });
(void)({ const Value t141120 = c2_65798; ({ const Value t141121[] = {get(e_65808, NM(350), SITE(96217)), Value((num(x_65800) - (num(get(e_65808, NM(1767), SITE(96218))) * q2_65809))), Value((num(y_65801) - (num(get(e_65808, NM(1769), SITE(96219))) * q2_65809))), Value((num(get(e_65808, NM(924), SITE(96220))) * q2_65809)), Value((num(get(e_65808, NM(221), SITE(96221))) * q2_65809))}; invoke(t141120, NM(47), SITE(96222), t141121, uint32_t(5)); }); });
({ const Value t141122 = self; const Value t141124 = get(t141122, NM(355), SITE(96223)); const double t141125 = (num(t141124) + 1.0); set(t141122, NM(355), Value(t141125), SITE(96224)); t141125; });
if (truthy(lengthOf(get(e_65808, NM(530), SITE(96225)), SITE(96226)))) {
(void)({ const Value t141126[] = {get(e_65808, NM(530), SITE(96227))}; call(again4_65806, undefined, t141126, uint32_t(1)); });
}
return undefined;
}
// function 58156
Value w10526(const Call& c) { (void)c;   const Value f3_66239 = c.fn->held_()[0];  Value __66240 = c[0]; Value i_66241 = c[1]; 
return ({ const Value t141942[] = {add(i_66241, Value(1.0))}; call(f3_66239, undefined, t141942, uint32_t(1)); });
}
// tower2 63000
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_66407 = c[0]; Value P15_66408 = c[1]; Value a2_66409 = c[2]; Value w_66410 = c[3]; Value h4_66411 = c[4]; Value s2_66412 = c[5]; Value t142296 = c[6]; if (t142296.undef()) t142296 = G.PALE2_2037; Value col_66413 = t142296; Value t142297 = c[7]; if (t142297.undef()) t142297 = Value((-14.0)); Value low9_66414 = t142297; 
double n3_66415 = 9.0; Value L3_66416 = Value(array()); Value R_2_66417 = Value(array());
{ double e_66422 = 0.0;
for (; (e_66422 <= n3_66415); (e_66422 = (e_66422 + 1.0))) {
{
double u_66423 = (e_66422 / n3_66415); double t_66424 = (1.0 - (0.42 * Jpow(u_66423, 1.6)));
(void)({ const Value t142299 = L3_66416; ({ const Value t142300[] = {listed({Value((num(a2_66409) - (num(w_66410) * ((0.5 * t_66424) + (0.07 * (num(({ const Value t142301[] = {s2_66412, Value(e_66422)}; call(G.hash_260, undefined, t142301, uint32_t(2)); })) - 0.4)))))), Value((num(h4_66411) * u_66423))})}; invoke(t142299, NM(2), SITE(96907), t142300, uint32_t(1)); }); });
(void)({ const Value t142302 = R_2_66417; ({ const Value t142303[] = {listed({add(a2_66409, Value((num(w_66410) * ((0.5 * t_66424) + (0.07 * (num(({ const Value t142304[] = {s2_66412, Value(e_66422), Value(1.0)}; call(G.hash_260, undefined, t142304, uint32_t(3)); })) - 0.4)))))), Value((num(h4_66411) * u_66423))})}; invoke(t142302, NM(2), SITE(96908), t142303, uint32_t(1)); }); });
}
} }
Value top3_66418 = listed({listed({Value((num(a2_66409) - (num(w_66410) * 0.2))), Value((num(h4_66411) * 1.03))}), listed({Value((num(a2_66409) - (num(w_66410) * 0.06))), Value((num(h4_66411) * (1.06 + (0.06 * num(({ const Value t142305[] = {s2_66412, Value(7.0)}; call(G.hash_260, undefined, t142305, uint32_t(2)); }))))))}), listed({add(a2_66409, Value((num(w_66410) * 0.08))), Value((num(h4_66411) * 1.02))}), listed({add(a2_66409, Value((num(w_66410) * 0.2))), Value((num(h4_66411) * 1.045))})});
(void)({ const Value t142306 = P15_66408; ({ const Value t142307[] = {({ Arr* t142308 = array(5); t142308->push(listed({Value((num(a2_66409) - (num(w_66410) * 0.62))), low9_66414})); spread(t142308, L3_66416); spread(t142308, top3_66418); spread(t142308, ({ const Value t142309 = R_2_66417; invoke(t142309, NM(222), SITE(96909), nullptr, uint32_t(0)); })); t142308->push(listed({add(a2_66409, Value((num(w_66410) * 0.64))), low9_66414})); Value{t142308}; }), ({ const Value t142310 = K_66407; ({ const Value t142311[] = {col_66413, Value(0.22)}; invoke(t142310, NM(310), SITE(96910), t142311, uint32_t(2)); }); })}; invoke(t142306, NM(275), SITE(96911), t142307, uint32_t(2)); }); });
(void)({ const Value t142312 = P15_66408; ({ const Value t142313[] = {({ Arr* t142314 = array(5); t142314->push(listed({add(a2_66409, Value((num(w_66410) * 0.06))), Value((num(h4_66411) * 1.02))})); spread(t142314, ({ const Value t142315 = R_2_66417; ({ const Value t142316[] = {Value(function(w10557, "", 1, {}, 2))}; invoke(t142315, NM(16), SITE(96912), t142316, uint32_t(1)); }); })); t142314->push(listed({add(a2_66409, Value((num(w_66410) * 0.64))), low9_66414})); t142314->push(listed({add(a2_66409, Value((num(w_66410) * 0.1))), low9_66414})); t142314->push(listed({add(a2_66409, Value((num(w_66410) * 0.16))), Value((num(h4_66411) * 0.4))})); Value{t142314}; }), Value(0.2)}; invoke(t142312, NM(280), SITE(96913), t142313, uint32_t(2)); }); });
Value q2_66419 = Value(array());
{ double e_66427 = 1.0;
for (; (e_66427 < 8.0); (e_66427 = (e_66427 + 1.0))) {
{
double u_66428 = (e_66427 / 8.0); double k_66429 = (0.4 * (1.0 - (0.4 * u_66428)));
(void)({ const Value t142318 = q2_66419; ({ const Value t142319[] = {listed({listed({Value((num(a2_66409) - (num(w_66410) * k_66429))), Value((num(h4_66411) * u_66428))}), listed({Value((num(a2_66409) - ((num(w_66410) * k_66429) * 0.2))), Value((num(h4_66411) * (u_66428 + 0.012)))}), listed({add(a2_66409, Value(({ double t142321 = (num(w_66410) * k_66429); (t142321 * num(({ const Value t142320[] = {s2_66412, Value(e_66427), Value(3.0)}; call(G.hash_260, undefined, t142320, uint32_t(3)); }))); }))), Value((num(h4_66411) * (u_66428 - 0.01)))})})}; invoke(t142318, NM(2), SITE(96914), t142319, uint32_t(1)); }); });
}
} }
(void)({ const Value t142322 = P15_66408; ({ const Value t142323[] = {q2_66419, ({ const Value t142324 = K_66407; ({ const Value t142325[] = {(less(get(K_66407, NM(358), SITE(96915)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t142324, NM(263), SITE(96916), t142325, uint32_t(2)); }); }), Value(0.9)}; invoke(t142322, NM(276), SITE(96917), t142323, uint32_t(3)); }); });
Value v_66420 = Value(array());
{ double e_66430 = 0.0;
for (; (e_66430 < 5.0); (e_66430 = (e_66430 + 1.0))) {
{
Value x_66431 = add(a2_66409, Value(((num(w_66410) * (num(({ const Value t142327[] = {s2_66412, Value(e_66430), Value(5.0)}; call(G.hash_260, undefined, t142327, uint32_t(3)); })) - 0.5)) * 0.7))); double y_66432 = (num(h4_66411) * (0.35 + (0.55 * num(({ const Value t142328[] = {s2_66412, Value(e_66430), Value(6.0)}; call(G.hash_260, undefined, t142328, uint32_t(3)); })))));
(void)({ const Value t142329 = v_66420; ({ const Value t142330[] = {listed({listed({x_66431, Value(y_66432)}), listed({add(x_66431, Value((num(w_66410) * 0.03))), Value((y_66432 - (num(h4_66411) * 0.16)))}), listed({Value((num(x_66431) - (num(w_66410) * 0.01))), Value((y_66432 - (num(h4_66411) * 0.3)))})})}; invoke(t142329, NM(2), SITE(96918), t142330, uint32_t(1)); }); });
}
} }
(void)({ const Value t142331 = P15_66408; ({ const Value t142332[] = {v_66420, ({ const Value t142333 = K_66407; ({ const Value t142334[] = {G.BLACK2_461, Value(0.3)}; invoke(t142333, NM(263), SITE(96919), t142334, uint32_t(2)); }); }), Value(0.8)}; invoke(t142331, NM(276), SITE(96920), t142332, uint32_t(3)); }); });
Value f3_66421 = ({ const Value t142335 = get(get(K_66407, NM(192), SITE(96921)), NM(779), SITE(96922)); truthy(t142335) ? t142335 : Value(0.0); });
if (less(f3_66421, Value(0.05), 1)) {
{
(void)({ const Value t142336 = P15_66408; ({ const Value t142337[] = {({ Arr* t142338 = array(5); t142338->push(listed({Value((num(a2_66409) - (num(w_66410) * 0.5))), Value((num(h4_66411) * 0.2))})); spread(t142338, ({ const Value t142339 = L3_66416; ({ const Value t142340[] = {Value(2.0)}; invoke(t142339, NM(232), SITE(96923), t142340, uint32_t(1)); }); })); spread(t142338, top3_66418); t142338->push(listed({add(a2_66409, Value((num(w_66410) * 0.3))), Value((num(h4_66411) * 0.9))})); t142338->push(listed({add(a2_66409, Value((num(w_66410) * 0.1))), Value((num(h4_66411) * 0.2))})); Value{t142338}; })}; invoke(t142336, NM(274), SITE(96924), t142337, uint32_t(1)); }); });
(void)({ Value t142344 = get(K_66407, NM(160), SITE(96926)); ({ const Value t142343 = ({ const Value t142341 = K_66407; ({ const Value t142342[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_66421)))}; invoke(t142341, NM(263), SITE(96925), t142342, uint32_t(2)); }); }); set(t142344, NM(27), t142343, SITE(96927)); t142343; }); });
(void)({ const Value t142345 = get(K_66407, NM(160), SITE(96928)); invoke(t142345, NM(182), SITE(96929), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// matAt2 63768
Value w10611(const Call& c) { (void)c;     Value K_66878 = c[0]; Value z_66879 = c[1]; 
const Value t143706 = K_66878; needObject(t143706); Value css12_66880 = get(t143706, NM(263), SITE(97764)); Value mixc17_66881 = get(t143706, NM(264), SITE(97765)); Value L3_66882 = get(t143706, NM(192), SITE(97766)); double dark5_66883 = (0.5 * (1.0 - num(get(L3_66882, NM(293), SITE(97767))))); Value mat5_66884 = Value(function(w10612, "mat5", 1, {css12_66880, mixc17_66881, K_66878, z_66879, L3_66882, Value(dark5_66883)}, 2));
(void)({ const Value t143707 = Value(function(w10613, "", 1, {K_66878, mat5_66884, css12_66880, mixc17_66881, z_66879, L3_66882, Value(dark5_66883)}, 2)); set(mat5_66884, NM(292), t143707, SITE(97768)); t143707; });
return mat5_66884;
}
// over5 63796
Value w10623(const Call& c) { (void)c;     Value first3_66918 = c[0]; 
return Value(function(w10624, "", 9, {first3_66918}, 2));
}
// has 63799
Value w10625(const Call& c) { (void)c;     Value R5_66929 = c[0]; 
return get(R5_66929, NM(1546), SITE(97826));
}
// rider3 63869
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value K_66993 = c[0]; Value x_66994 = c[1]; Value y_66995 = c[2]; Value h4_66996 = c[3]; Value lean5_66997 = c[4]; Value col_66998 = c[5]; Value board10_66999 = c[6]; 
const Value t143928 = K_66993; needObject(t143928); Value c2_67000 = get(t143928, NM(160), SITE(97917));
(void)({ const Value t143929 = c2_67000; invoke(t143929, NM(35), SITE(97918), nullptr, uint32_t(0)); });
(void)({ const Value t143930 = c2_67000; ({ const Value t143931[] = {x_66994, y_66995}; invoke(t143930, NM(201), SITE(97919), t143931, uint32_t(2)); }); });
(void)({ const Value t143932 = c2_67000; ({ const Value t143933[] = {Value((num(lean5_66997) * 0.34))}; invoke(t143932, NM(650), SITE(97920), t143933, uint32_t(1)); }); });
(void)({ const Value t143936 = ({ const Value t143934 = K_66993; ({ const Value t143935[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t143934, NM(263), SITE(97921), t143935, uint32_t(2)); }); }); set(c2_67000, NM(179), t143936, SITE(97922)); t143936; });
(void)({ const double t143937 = Jmax(0.8, (num(h4_66996) * 0.055)); set(c2_67000, NM(183), Value(t143937), SITE(97923)); t143937; });
(void)({ const Value t143938 = c2_67000; invoke(t143938, NM(180), SITE(97924), nullptr, uint32_t(0)); });
if (truthy(board10_66999)) {
{
(void)({ const Value t143939 = c2_67000; ({ const Value t143940[] = {Value(((-num(h4_66996)) * 0.42)), Value(0.0)}; invoke(t143939, NM(187), SITE(97925), t143940, uint32_t(2)); }); });
(void)({ const Value t143941 = c2_67000; ({ const Value t143942[] = {Value((num(h4_66996) * 0.42)), Value(0.0)}; invoke(t143941, NM(186), SITE(97926), t143942, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t143943 = c2_67000; ({ const Value t143944[] = {Value(((-num(h4_66996)) * 0.46)), Value(((-num(h4_66996)) * 0.02))}; invoke(t143943, NM(187), SITE(97927), t143944, uint32_t(2)); }); });
(void)({ const Value t143945 = c2_67000; ({ const Value t143946[] = {Value((num(h4_66996) * 0.5)), Value(((-num(h4_66996)) * 0.02))}; invoke(t143945, NM(186), SITE(97928), t143946, uint32_t(2)); }); });
(void)({ const Value t143947 = c2_67000; ({ const Value t143948[] = {Value(((-num(h4_66996)) * 0.34)), Value((num(h4_66996) * 0.05))}; invoke(t143947, NM(187), SITE(97929), t143948, uint32_t(2)); }); });
(void)({ const Value t143949 = c2_67000; ({ const Value t143950[] = {Value((num(h4_66996) * 0.56)), Value((num(h4_66996) * 0.05))}; invoke(t143949, NM(186), SITE(97930), t143950, uint32_t(2)); }); });
}
}
(void)({ const Value t143951 = c2_67000; invoke(t143951, NM(184), SITE(97931), nullptr, uint32_t(0)); });
(void)({ const Value t143956 = ({ const Value t143952 = K_66993; ({ const Value t143953[] = {({ const Value t143954 = get(K_66993, NM(192), SITE(97932)); ({ const Value t143955[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t143954, NM(297), SITE(97933), t143955, uint32_t(1)); }); })}; invoke(t143952, NM(263), SITE(97934), t143953, uint32_t(1)); }); }); set(c2_67000, NM(27), t143956, SITE(97935)); t143956; });
(void)({ const Value t143957 = c2_67000; ({ const Value t143958[] = {Value(((-num(h4_66996)) * 0.1)), Value(((-num(h4_66996)) * 0.45)), Value((num(h4_66996) * 0.2)), Value((num(h4_66996) * 0.45))}; invoke(t143957, NM(46), SITE(97936), t143958, uint32_t(4)); }); });
(void)({ const Value t143959 = col_66998; set(c2_67000, NM(27), t143959, SITE(97937)); t143959; });
(void)({ const Value t143960 = c2_67000; invoke(t143960, NM(180), SITE(97938), nullptr, uint32_t(0)); });
(void)({ const Value t143961 = c2_67000; ({ const Value t143962[] = {Value(0.0), Value(((-num(h4_66996)) * 0.6)), Value((num(h4_66996) * 0.15)), Value((num(h4_66996) * 0.23)), Value((num(lean5_66997) * 0.3)), Value(0.0), Value(G.TAU7_458)}; invoke(t143961, NM(181), SITE(97939), t143962, uint32_t(7)); }); });
(void)({ const Value t143963 = c2_67000; invoke(t143963, NM(182), SITE(97940), nullptr, uint32_t(0)); });
(void)({ const Value t143964 = c2_67000; invoke(t143964, NM(180), SITE(97941), nullptr, uint32_t(0)); });
(void)({ const Value t143965 = c2_67000; ({ const Value t143966[] = {Value(((num(h4_66996) * 0.03) * num(lean5_66997))), Value(((-num(h4_66996)) * 0.9)), Value((num(h4_66996) * 0.1)), Value(0.0), Value(G.TAU7_458)}; invoke(t143965, NM(196), SITE(97942), t143966, uint32_t(5)); }); });
(void)({ const Value t143972 = ({ const Value t143967 = K_66993; ({ const Value t143968[] = {({ const Value t143969 = get(K_66993, NM(192), SITE(97943)); ({ const Value t143970[] = {({ Value t143971 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t143971, double(i32(Jmod((num(h4_66996) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t143969, NM(297), SITE(97944), t143970, uint32_t(1)); }); })}; invoke(t143967, NM(263), SITE(97945), t143968, uint32_t(1)); }); }); set(c2_67000, NM(27), t143972, SITE(97946)); t143972; });
(void)({ const Value t143973 = c2_67000; invoke(t143973, NM(182), SITE(97947), nullptr, uint32_t(0)); });
(void)({ const Value t143974 = c2_67000; invoke(t143974, NM(40), SITE(97948), nullptr, uint32_t(0)); });
return undefined;
}
// X 64026
Value f10650(double u_67044, Value i_67034, double d_67036) { 
return add(get(i_67034, NM(78), SITE(98079)), Value((d_67036 * (((30.0 * std::sin((u_67044 * 13.0))) * (1.0 - (0.3 * u_67044))) + (26.0 * u_67044)))));
}
// vineyards 64161
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67112 = c[0]; Value X_67113 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t144337[] = {sd_67112, Value(1424.0), Value((num(X_67113) / 1500.0))}; call(G.noise_261, undefined, t144337, uint32_t(3)); })))));
}
// pad3 65867
Value f10860(double x_67930, double y_67931, double a2_67932, double r_67933, double deep4_67934, Value m3_67928, Value s2_67927) { Globals& G = *now_; 
Value l_67935 = Value(array()); double cx_67936 = (x_67930 + (std::sin(a2_67932) * r_67933)); double cy_67937 = (y_67931 + (std::cos(a2_67932) * r_67933));
{ double e_67938 = 0.0;
for (; (e_67938 < 8.0); (e_67938 = (e_67938 + 1.0))) {
{
double t_67939 = ({ double t145899 = (e_67938 / 8.0); (t145899 * G.TAU35_2157); });
(void)({ const Value t145900 = l_67935; ({ const Value t145901[] = {listed({Value(((cx_67936 + (((std::cos(t_67939) * r_67933) * 0.72) * std::cos(a2_67932))) + ((std::sin(t_67939) * r_67933) * std::sin(a2_67932)))), Value(Jmax(0.0, ((cy_67937 - (((std::cos(t_67939) * r_67933) * 0.72) * std::sin(a2_67932))) + ((std::sin(t_67939) * r_67933) * std::cos(a2_67932)))))})}; invoke(t145900, NM(2), SITE(99120), t145901, uint32_t(1)); }); });
}
} }
(void)({ const Value t145902 = m3_67928; ({ const Value t145903[] = {l_67935}; invoke(t145902, NM(2), SITE(99121), t145903, uint32_t(1)); }); });
if (truthy(deep4_67934)) {
{
for (Walk t145904(listed({Value((-1.0)), Value(1.0)})); t145904.next();) { Value d_67940 = t145904.now();
if (less(({ const Value t145905[] = {s2_67927, lengthOf(m3_67928, SITE(99122))}; call(G.hash_260, undefined, t145905, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10860((x_67930 + ((std::sin(a2_67932) * r_67933) * 1.8)), (y_67931 + ((std::cos(a2_67932) * r_67933) * 1.8)), (a2_67932 + (num(d_67940) * (0.45 + (0.4 * num(({ const Value t145906[] = {s2_67927, lengthOf(m3_67928, SITE(99123)), Value(2.0)}; call(G.hash_260, undefined, t145906, uint32_t(3)); })))))), (r_67933 * 0.82), (deep4_67934 - 1.0), m3_67928, s2_67927);
}
}
}
}
return undefined;
}
// wagons 67238
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value K_68633 = c[0]; Value q2_68634 = c[1]; Value T5_68635 = c[2]; 
{ double j_68636 = 0.0;
for (; (j_68636 < 3.0); (j_68636 = (j_68636 + 1.0))) {
{
Value X_68637 = ({ Value t148118 = ({ Value t148117 = get(q2_68634, NM(78), SITE(100532)); add(t148117, Value((j_68636 * 9.0))); }); add(t148118, Value((3.0 * std::sin((num(get(K_68633, NM(154), SITE(100533))) * 0.01))))); }); const Value t148121 = listOf(({ const Value t148119 = T5_68635; ({ const Value t148120[] = {X_68637}; invoke(t148119, NM(54), SITE(100534), t148120, uint32_t(1)); }); })); Value x_68638 = element(t148121, 0.0); Value y_68639 = element(t148121, 1.0); Value P15_68640 = ({ const Value t148122[] = {K_68633, x_68638, y_68639, get(T5_68635, NM(265), SITE(100535)), get(T5_68635, NM(269), SITE(100536))}; call(G.pen4_2165, undefined, t148122, uint32_t(5)); });
(void)({ const Value t148123 = P15_68640; ({ const Value t148124[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t148125 = T5_68635; ({ const Value t148126[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t148125, NM(182), SITE(100537), t148126, uint32_t(1)); }); })}; invoke(t148123, NM(275), SITE(100538), t148124, uint32_t(2)); }); });
(void)({ const Value t148127 = P15_68640; ({ const Value t148128[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t148129 = T5_68635; ({ const Value t148130[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t148129, NM(182), SITE(100539), t148130, uint32_t(1)); }); })}; invoke(t148127, NM(275), SITE(100540), t148128, uint32_t(2)); }); });
(void)({ const Value t148131 = P15_68640; ({ const Value t148132[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t148133 = K_68633; ({ const Value t148134[] = {G.BLACK8_2160, Value(0.25)}; invoke(t148133, NM(263), SITE(100541), t148134, uint32_t(2)); }); }), Value(0.8)}; invoke(t148131, NM(276), SITE(100542), t148132, uint32_t(3)); }); });
for (Walk t148135(listed({Value((-1.3)), Value(1.2)})); t148135.next();) { Value a2_68641 = t148135.now();
{
(void)({ const Value t148136 = P15_68640; ({ const Value t148137[] = {a2_68641, Value(0.6), Value(0.6), null, Value(true)}; invoke(t148136, NM(262), SITE(100543), t148137, uint32_t(5)); }); });
(void)({ const Value t148138 = P15_68640; ({ const Value t148139[] = {({ const Value t148140 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t148141[] = {Value(function(w10978, "", 1, {a2_68641}, 2))}; invoke(t148140, NM(16), SITE(100544), t148141, uint32_t(1)); }); }), get(T5_68635, NM(269), SITE(100545)), Value(0.7)}; invoke(t148138, NM(276), SITE(100546), t148139, uint32_t(3)); }); });
}
}
(void)({ const Value t148142 = K_68633; ({ const Value t148143[] = {TX(1309), add(X_68637, Value(3.9)), get(q2_68634, NM(139), SITE(100547)), made(SHAPE(1684), {Value(1.0), Value((truthy(j_68636) ? 1.0 : 0.0)), TX(7590), TX(897), ({ Value t148144 = get(K_68633, NM(154), SITE(100548)); add(t148144, Value(j_68636)); })})}; invoke(t148142, NM(1087), SITE(100549), t148143, uint32_t(4)); }); });
(void)({ const Value t148145 = P15_68640; ({ const Value t148146[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t148147 = T5_68635; ({ const Value t148148[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t148147, NM(182), SITE(100550), t148148, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T5_68635, NM(265), SITE(100551))))))}; invoke(t148145, NM(276), SITE(100552), t148146, uint32_t(3)); }); });
}
} }
(void)({ const Value t148149 = K_68633; ({ const Value t148150[] = {Value((num(get(q2_68634, NM(78), SITE(100553))) - 4.0)), Value((num(get(q2_68634, NM(139), SITE(100554))) - 1.0)), ({ Obj* t148151 = object(2); copyInto(t148151, ({ const Value t148152[] = {K_68633, Value(Jmod(num(get(q2_68634, NM(141), SITE(100555))), 50.0))}; call(G.cowboy_2204, undefined, t148152, uint32_t(2)); })); t148151->put(NM(144), TX(1291)); Value{t148151}; })}; invoke(t148149, NM(157), SITE(100556), t148150, uint32_t(3)); }); });
return undefined;
}
// palmtree 67622
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68853 = c[0]; 
double lean5_68854 = ((num(({ const Value t148508[] = {s2_68853, Value(1.0)}; call(G.hash_260, undefined, t148508, uint32_t(2)); })) - 0.5) * 0.06); Value m3_68855 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_68854 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_68854 - 0.009)), Value(0.9)}), listed({Value((lean5_68854 + 0.009)), Value(0.9)}), listed({Value(((lean5_68854 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t148509[] = {s2_68853, Value(lean5_68854), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_2233, undefined, t148509, uint32_t(7)); })});
{ double e_68857 = 0.0;
for (; (e_68857 < 13.0); (e_68857 = (e_68857 + 1.0))) {
{
double a2_68858 = ((-2.05) + ((4.1 * e_68857) / 12.0)); double L3_68859 = (0.115 * (0.86 + (0.28 * num(({ const Value t148511[] = {s2_68853, Value(e_68857), Value(4.0)}; call(G.hash_260, undefined, t148511, uint32_t(3)); }))))); double x_68860 = (lean5_68854 + (std::sin(a2_68858) * L3_68859)); double y_68861 = (0.915 + ((std::cos(a2_68858) * L3_68859) * 0.8));
(void)({ const Value t148512 = m3_68855; ({ const Value t148513[] = {listed({listed({Value(lean5_68854), Value(0.925)}), listed({add(({ const Value t148514[] = {Value(lean5_68854), Value(x_68860), Value(0.55)}; call(G.mix3_257, undefined, t148514, uint32_t(3)); }), Value(0.012)), add(({ const Value t148515[] = {Value(0.925), Value(y_68861), Value(0.5)}; call(G.mix3_257, undefined, t148515, uint32_t(3)); }), Value(0.016))}), listed({Value(x_68860), Value(y_68861)}), listed({Value((num(({ const Value t148516[] = {Value(lean5_68854), Value(x_68860), Value(0.55)}; call(G.mix3_257, undefined, t148516, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t148517[] = {Value(0.925), Value(y_68861), Value(0.5)}; call(G.mix3_257, undefined, t148517, uint32_t(3)); })) - 0.012))})})}; invoke(t148512, NM(2), SITE(100736), t148513, uint32_t(1)); }); });
}
} }
Value g_68856 = ({ const Value t148518[] = {m3_68855}; call(G.group6_2235, undefined, t148518, uint32_t(1)); });
(void)({ const Value t148519 = listed({element(m3_68855, 0.0)}); set(g_68856, NM(785), t148519, SITE(100737)); t148519; });
return g_68856;
}
// rooms 68012
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value K_68928 = c[0]; Value P15_68929 = c[1]; Value a2_68930 = c[2]; Value b_68931 = c[3]; Value w_68932 = c[4]; Value h4_68933 = c[5]; Value s2_68934 = c[6]; 
if (less(get(get(K_68928, NM(192), SITE(100781)), NM(224), SITE(100782)), Value(0.02), 0)) {
return undefined;
}
Value nx_68935 = ({ const Value t148650[] = {Value(Jround((num(w_68932) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_256, undefined, t148650, uint32_t(3)); }); Value ny_68936 = ({ const Value t148651[] = {Value(Jround((num(h4_68933) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_256, undefined, t148651, uint32_t(3)); });
(void)({ const Value t148652 = P15_68929; ({ const Value t148653[] = {add(a2_68930, Value(1.4)), add(b_68931, Value(2.0)), nx_68935, ny_68936, Value(((num(w_68932) - 2.0) / num(nx_68935))), Value(((num(h4_68933) - 2.0) / num(ny_68936))), Value(Jmax(1.4, ((num(w_68932) / num(nx_68935)) * 0.5))), Value(Jmax(1.4, ((num(h4_68933) / num(ny_68936)) * 0.4))), s2_68934, made(SHAPE(1293), {Value(0.6)})}; invoke(t148652, NM(284), SITE(100783), t148653, uint32_t(10)); }); });
return undefined;
}
// megachurch 70041
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value K_69606 = c[0]; Value i_69607 = c[1]; Value T5_69608 = c[2]; 
(void)({ const Value t150140[] = {K_69606, i_69607, Value(function(w11193, "", 0, {K_69606, T5_69608, i_69607}, 2))}; call(G.rooted_2326, undefined, t150140, uint32_t(3)); });
(void)({ const Value t150141[] = {K_69606, i_69607, Value(Jmax(53.0, (num(get(i_69607, NM(139), SITE(101692))) - 5.0))), ({ const Value t150142 = global(NM(175), SITE(101693)); ({ const Value t150143[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11195, "", 2, {i_69607}, 2))}; invoke(t150142, NM(131), SITE(101694), t150143, uint32_t(2)); }); })}; call(G.cars2_2324, undefined, t150141, uint32_t(4)); });
return undefined;
}
// function 70674
Value w11249(const Call& c) { (void)c;     Value a2_69981 = c[0]; 
return listed({listed({a2_69981, Value(0.0)}), listed({a2_69981, Value(7.0)})});
}
// function 70786
Value w11262(const Call& c) { (void)c;   const double a2_70054 = num(c.fn->held_()[0]); const Value h4_70056 = c.fn->held_()[1]; const double w_70055 = num(c.fn->held_()[2]);  Value __70057 = c[0]; Value k_70058 = c[1]; 
return listed({listed({Value(a2_70054), Value(((num(k_70058) * num(h4_70056)) / 6.0))}), listed({Value((a2_70054 + w_70055)), Value(((num(k_70058) * num(h4_70056)) / 6.0))})});
}
// skaters 71402
Value w11338(const Call& c) { Globals& G = *now_; (void)c;     Value K_70463 = c[0]; Value q2_70464 = c[1]; Value T5_70465 = c[2]; 
Value P15_70466 = f139(K_70463, T5_70465, undefined);
for (Walk t152400(listed({Value((-1.0)), Value(1.0)})); t152400.next();) { Value d_70468 = t152400.now();
(void)({ const Value t152401 = P15_70466; ({ const Value t152402[] = {({ const Value t152403 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t152404[] = {Value(function(w11339, "", 1, {d_70468}, 2))}; invoke(t152403, NM(16), SITE(103123), t152404, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t152401, NM(275), SITE(103124), t152402, uint32_t(2)); }); });
}
Value g_70467 = ({ const Value t152405[] = {K_70463, Value(2.1), Value(2.4), ({ const Value t152406 = T5_70465; ({ const Value t152407[] = {Value(1.0)}; invoke(t152406, NM(158), SITE(103125), t152407, uint32_t(1)); }); })}; call(G.toFro_467, undefined, t152405, uint32_t(4)); });
(void)({ const Value t152408 = P15_70466; ({ const Value t152409[] = {listed({listed({listed({Value((num(get(g_70467, NM(7), SITE(103126))) - 0.4)), Value(0.14)}), listed({add(get(g_70467, NM(7), SITE(103127)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T5_70465, NM(265), SITE(103128))))))}; invoke(t152408, NM(276), SITE(103129), t152409, uint32_t(3)); }); });
for (Walk t152410(listed({Value((-0.24)), Value(0.24)})); t152410.next();) { Value a2_70471 = t152410.now();
(void)({ const Value t152411 = P15_70466; ({ const Value t152412[] = {add(get(g_70467, NM(7), SITE(103130)), a2_70471), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t152411, NM(262), SITE(103131), t152412, uint32_t(5)); }); });
}
(void)({ const Value t152413[] = {K_70463, get(q2_70464, NM(139), SITE(103132)), ({ const Value t152414 = P15_70466; ({ const Value t152415[] = {get(g_70467, NM(7), SITE(103133))}; invoke(t152414, NM(114), SITE(103134), t152415, uint32_t(1)); }); }), ({ const Value t152416 = P15_70466; ({ const Value t152417[] = {Value(0.15)}; invoke(t152416, NM(271), SITE(103135), t152417, uint32_t(1)); }); }), get(q2_70464, NM(141), SITE(103136)), made(SHAPE(1740), {({ const Value t152418 = get(g_70467, NM(145), SITE(103137)); truthy(t152418) ? t152418 : Value(1.0); }), Value(0.88), Value(4.0), TX(2398), TX(1336)})}; call(G.manAt_2344, undefined, t152413, uint32_t(6)); });
(void)({ const Value t152419[] = {K_70463, q2_70464, Value(5.6), made(SHAPE(1741), {Value((-1.0)), Value(0.85), TX(1197)}), Value(1.0)}; call(G.one4_2343, undefined, t152419, uint32_t(5)); });
(void)({ const Value t152420[] = {K_70463, q2_70464, Value((-5.4)), made(SHAPE(1735), {Value(1.0), Value(0.86), TX(949)}), Value(2.0)}; call(G.one4_2343, undefined, t152420, uint32_t(5)); });
return undefined;
}
// elk 71562
Value w11355(const Call& c) { Globals& G = *now_; (void)c;     Value K_70551 = c[0]; Value q2_70552 = c[1]; Value T5_70553 = c[2]; 
(void)({ const Value t152653[] = {K_70551, q2_70552, TX(1911), Value((4.0 + double(i32((num(({ const Value t152654 = T5_70553; ({ const Value t152655[] = {Value(1.0)}; invoke(t152654, NM(158), SITE(103257), t152655, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1748), {TX(1910), listed({TX(7970), TX(7971)}), TX(7972), Value(1.22)})}; call(G.flock_2353, undefined, t152653, uint32_t(6)); });
return undefined;
}
// roadcrew 72105
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K_70908 = c[0]; Value q2_70909 = c[1]; Value T5_70910 = c[2]; 
Value P15_70911 = f139(K_70908, T5_70910, undefined); bool stop2_70912 = (std::sin(num(({ double t153561 = (num(get(K_70908, NM(154), SITE(103828))) * 0.12); add(Value(t153561), get(q2_70909, NM(141), SITE(103829))); }))) > 0.0);
(void)({ const Value t153562[] = {K_70908, q2_70909, Value((-7.0)), TX(8028), Value(7.6), TX(8029)}; call(G.lying2_2348, undefined, t153562, uint32_t(6)); });
{ double e_70913 = 0.0;
for (; (e_70913 < 4.0); (e_70913 = (e_70913 + 1.0))) {
(void)({ const Value t153564 = P15_70911; ({ const Value t153565[] = {listed({listed({Value(((-2.0) + (e_70913 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_70913 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_70913 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t153564, NM(275), SITE(103830), t153565, uint32_t(2)); }); });
} }
(void)({ const Value t153566[] = {K_70908, q2_70909, Value(5.0), made(SHAPE(1755), {Value(1.0), Value(4.0), TX(7988), TX(8030)})}; call(G.one4_2343, undefined, t153566, uint32_t(4)); });
(void)({ const Value t153567 = P15_70911; ({ const Value t153568[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_70911, NM(269), SITE(103831)), Value(1.1)}; invoke(t153567, NM(276), SITE(103832), t153568, uint32_t(3)); }); });
(void)({ const Value t153569 = P15_70911; ({ const Value t153570[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_70912 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t153569, NM(262), SITE(103833), t153570, uint32_t(4)); }); });
(void)({ const Value t153571[] = {K_70908, q2_70909, Value(0.4), made(SHAPE(1769), {TX(951), TX(952), Value((-1.0)), Value(4.0), TX(7988), TX(8030)}), Value(1.0)}; call(G.one4_2343, undefined, t153571, uint32_t(5)); });
(void)({ const Value t153572[] = {K_70908, q2_70909, Value(2.0), made(SHAPE(1754), {Value((-1.0)), TX(949), Value(4.0), TX(7988), TX(8030)}), Value(2.0)}; call(G.one4_2343, undefined, t153572, uint32_t(5)); });
return undefined;
}
// function 73515
Value w11517(const Call& c) { (void)c;     const Value t154940 = listOf(c[0]); Value a2_71502 = element(t154940, 0.0); Value b_71503 = element(t154940, 1.0); 
return listed({a2_71502, Value((num(b_71503) - 0.008))});
}
// buffalos 74031
Value w11608(const Call& c) { Globals& G = *now_; (void)c;     Value K_71832 = c[0]; Value q2_71833 = c[1]; Value T5_71834 = c[2]; 
(void)f2758(K_71832, q2_71833, T5_71834, TX(1437), ({ const Value t155374[] = {T5_71834, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2437, undefined, t155374, uint32_t(4)); }), 24.0, undefined);
{ double j_71835 = 0.0;
for (; (j_71835 < 2.0); (j_71835 = (j_71835 + 1.0))) {
(void)({ const Value t155376 = K_71832; ({ const Value t155377[] = {TX(8089), Value(({ double t155378 = (num(get(q2_71833, NM(78), SITE(104791))) - 3.0); (t155378 + (j_71835 * 6.0)); })), Value((num(get(q2_71833, NM(139), SITE(104792))) - 1.5)), made(SHAPE(1778), {Value((truthy(j_71835) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t155376, NM(1087), SITE(104793), t155377, uint32_t(4)); }); });
} }
return undefined;
}
// guineas 74081
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value K_71879 = c[0]; Value q2_71880 = c[1]; Value T5_71881 = c[2]; 
(void)({ Value t155483 = ({ const Value t155482[] = {T5_71881, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2437, undefined, t155482, uint32_t(4)); }); f2760(K_71879, q2_71880, T5_71881, TX(1204), t155483, 0.55, 0.55, 26.0, made(SHAPE(1776), {Value(function(w11617, "each", 1, {K_71879}, 2))})); });
return undefined;
}
// dam 74596
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K_72255 = c[0]; Value P15_72256 = c[1]; Value mat5_72257 = c[2]; Value x_72258 = c[3]; Value w_72259 = c[4]; 
(void)({ const Value t156557 = P15_72256; ({ const Value t156558[] = {x_72258, Value(0.0), w_72259, Value(1.3), ({ const Value t156559[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_72257, undefined, t156559, uint32_t(1)); })}; invoke(t156557, NM(113), SITE(105542), t156558, uint32_t(5)); }); });
if (less(get(P15_72256, NM(265), SITE(105543)), Value(3.0), 1)) {
(void)({ const Value t156560 = P15_72256; ({ const Value t156561[] = {listed({listed({listed({x_72258, Value(0.65)}), listed({add(x_72258, w_72259), Value(0.65)})})}), ({ const Value t156562 = K_72255; ({ const Value t156563[] = {G.BLACK9_2426, Value(0.2)}; invoke(t156562, NM(263), SITE(105544), t156563, uint32_t(2)); }); }), Value(0.7)}; invoke(t156560, NM(276), SITE(105545), t156561, uint32_t(3)); }); });
}
(void)({ const Value t156564 = get(K_72255, NM(160), SITE(105546)); invoke(t156564, NM(180), SITE(105547), nullptr, uint32_t(0)); });
(void)({ const Value t156565 = get(K_72255, NM(160), SITE(105548)); ({ const Value t156566[] = {({ const Value t156567 = P15_72256; ({ const Value t156568[] = {add(x_72258, Value((num(w_72259) / 2.0)))}; invoke(t156567, NM(114), SITE(105549), t156568, uint32_t(1)); }); }), ({ const Value t156569 = P15_72256; ({ const Value t156570[] = {Value(1.3)}; invoke(t156569, NM(271), SITE(105550), t156570, uint32_t(1)); }); }), Value(({ double t156571 = (num(w_72259) / 2.0); (t156571 * num(get(P15_72256, NM(265), SITE(105551)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_72256, NM(265), SITE(105552)))))), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t156565, NM(181), SITE(105553), t156566, uint32_t(7)); }); });
(void)({ Value t156577 = get(K_72255, NM(160), SITE(105560)); ({ const Value t156576 = ({ const Value t156572 = K_72255; ({ const Value t156573[] = {({ const Value t156574 = K_72255; ({ const Value t156575[] = {get(get(K_72255, NM(192), SITE(105554)), NM(303), SITE(105555)), get(get(K_72255, NM(192), SITE(105556)), NM(13), SITE(105557)), Value(0.4)}; invoke(t156574, NM(264), SITE(105558), t156575, uint32_t(3)); }); })}; invoke(t156572, NM(263), SITE(105559), t156573, uint32_t(1)); }); }); set(t156577, NM(27), t156576, SITE(105561)); t156576; }); });
(void)({ const Value t156578 = get(K_72255, NM(160), SITE(105562)); invoke(t156578, NM(182), SITE(105563), nullptr, uint32_t(0)); });
(void)({ const Value t156579 = get(K_72255, NM(160), SITE(105564)); invoke(t156579, NM(184), SITE(105565), nullptr, uint32_t(0)); });
return undefined;
}
// ferry 74955
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K_72503 = c[0]; Value i_72504 = c[1]; Value T5_72505 = c[2]; 
if (!truthy(({ const Value t157371[] = {K_72503, i_72504, Value((-230.0)), Value(230.0)}; call(G.wide2_2457, undefined, t157371, uint32_t(4)); }))) {
return undefined;
}
double t_72506 = Jmod(num(({ double t157374 = (num(get(K_72503, NM(154), SITE(106114))) / 130.0); add(Value(t157374), ({ const Value t157372 = T5_72505; ({ const Value t157373[] = {Value(1.0)}; invoke(t157372, NM(158), SITE(106115), t157373, uint32_t(1)); }); })); })), 2.0); Value u_72507 = ({ const Value t157375[] = {Value(((t_72506 < 1.0) ? t_72506 : (2.0 - t_72506))), Value(0.06), Value(0.94)}; call(G.ease_259, undefined, t157375, uint32_t(3)); }); double a2_72508 = ((num(u_72507) - 0.5) * 380.0); Value y_72509 = ({ const Value t157376 = K_72503; ({ const Value t157377[] = {Value(G.RIVER2_2465), get(i_72504, NM(139), SITE(106116))}; invoke(t157376, NM(324), SITE(106117), t157377, uint32_t(2)); }); }); Value P15_72510 = ({ const Value t157378[] = {K_72503, ({ const Value t157379 = K_72503; ({ const Value t157380[] = {add(get(i_72504, NM(78), SITE(106118)), Value(a2_72508)), get(i_72504, NM(139), SITE(106119))}; invoke(t157379, NM(323), SITE(106120), t157380, uint32_t(2)); }); }), y_72509, get(T5_72505, NM(265), SITE(106121)), get(T5_72505, NM(49), SITE(106122))}; call(G.pen4_2165, undefined, t157378, uint32_t(5)); });
(void)({ const Value t157381[] = {K_72503, ({ const Value t157382 = P15_72510; ({ const Value t157383[] = {Value(0.0)}; invoke(t157382, NM(114), SITE(106123), t157383, uint32_t(1)); }); }), add(y_72509, Value(2.0)), Value((10.0 * num(get(T5_72505, NM(265), SITE(106124))))), Value(3.0)}; call(G.ripple_2463, undefined, t157381, uint32_t(5)); });
(void)({ const Value t157384 = P15_72510; ({ const Value t157385[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t157386 = T5_72505; ({ const Value t157387[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t157386, NM(270), SITE(106125), t157387, uint32_t(1)); }); })}; invoke(t157384, NM(275), SITE(106126), t157385, uint32_t(2)); }); });
for (Walk t157388(listed({listed({TX(1382), Value((-4.6)), TX(7893)}), listed({TX(1617), Value(2.2), TX(8119)})})); t157388.next();) { const Value t157389 = listOf(t157388.now()); Value k_72511 = element(t157389, 0.0); Value x_72512 = element(t157389, 1.0); Value c2_72513 = element(t157389, 2.0);
(void)({ const Value t157390 = K_72503; ({ const Value t157391[] = {made(SHAPE(1813), {k_72511, add(add(get(i_72504, NM(78), SITE(106127)), Value(a2_72508)), x_72512), Value(1.0), Value(0.0), Value(5.0), c2_72513, Value(0.0), Value(1.0), Value(true), (equal(k_72511, TX(1382)) ? TX(8123) : TX(8120))}), get(i_72504, NM(139), SITE(106128)), Value(function(w11738, "", 0, {}, 2))}; invoke(t157390, NM(1513), SITE(106129), t157391, uint32_t(3)); }); });
}
(void)({ const Value t157392 = P15_72510; ({ const Value t157393[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t157394 = T5_72505; ({ const Value t157395[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t157394, NM(270), SITE(106130), t157395, uint32_t(1)); }); })}; invoke(t157392, NM(113), SITE(106131), t157393, uint32_t(5)); }); });
(void)({ const Value t157396 = P15_72510; ({ const Value t157397[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t157398 = T5_72505; ({ const Value t157399[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t157398, NM(270), SITE(106132), t157399, uint32_t(1)); }); })}; invoke(t157396, NM(113), SITE(106133), t157397, uint32_t(5)); }); });
(void)({ const Value t157400 = P15_72510; ({ const Value t157401[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t157402 = K_72503; ({ const Value t157403[] = {G.WARM12_2425, Value((0.85 * num(({ const Value t157404[] = {K_72503, get(i_72504, NM(137), SITE(106134))}; call(G.lamp4_2420, undefined, t157404, uint32_t(2)); }))))}; invoke(t157402, NM(263), SITE(106135), t157403, uint32_t(2)); }); }), Value(false)}; invoke(t157400, NM(113), SITE(106136), t157401, uint32_t(6)); }); });
(void)({ const Value t157405 = P15_72510; ({ const Value t157406[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T5_72505, NM(49), SITE(106137)), Value(0.9)}; invoke(t157405, NM(276), SITE(106138), t157406, uint32_t(3)); }); });
return undefined;
}
// function 75043
Value w11748(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72547 = c.fn->held_()[0]; const Value i_72548 = c.fn->held_()[1]; const Value T5_72549 = c.fn->held_()[2];   
double u_72559 = (num(get(K_72547, NM(154), SITE(106262))) * 0.12); double bx3_72560 = ((24.0 * num(({ const Value t157554[] = {get(i_72548, NM(137), SITE(106263)), Value(5.0), Value(u_72559)}; call(G.noise_261, undefined, t157554, uint32_t(3)); }))) * 1.5); double bz_72561 = (4.0 * num(({ const Value t157555[] = {get(i_72548, NM(137), SITE(106264)), Value(6.0), Value(u_72559)}; call(G.noise_261, undefined, t157555, uint32_t(3)); })));
{ double j_72562 = 0.0;
for (; (j_72562 < 13.0); (j_72562 = (j_72562 + 1.0))) {
{
bool keep4_72563 = (j_72562 < 2.0); double X_72564 = (keep4_72563 ? (truthy(j_72562) ? 30.0 : (-30.0)) : ({ double t157562 = ({ double t157559 = (bx3_72560 * (0.35 + (0.06 * j_72562))); (t157559 + ({ double t157558 = ((j_72562 - 7.0) * 4.0); (t157558 * (1.0 - (0.2 * std::fabs(num(({ const Value t157557[] = {Value(j_72562), Value(7.0), Value(u_72559)}; call(G.noise_261, undefined, t157557, uint32_t(3)); })))))); })); }); (t157562 + (3.0 * num(({ const Value t157560[] = {({ Value t157561 = get(i_72548, NM(137), SITE(106265)); add(t157561, Value(j_72562)); }), Value(8.0), Value((u_72559 * 2.4))}; call(G.noise_261, undefined, t157560, uint32_t(3)); })))); })); Value z_72565 = ({ Value t157563 = add(add(get(i_72548, NM(139), SITE(106266)), Value(3.0)), Value(bz_72561)); add(t157563, Value(((Jmod(j_72562, 5.0) - 2.0) * 2.0))); }); double d_72566 = ((X_72564 < bx3_72560) ? 1.0 : (-1.0));
if ((keep4_72563 || (std::fabs(X_72564) < 33.0))) {
(void)({ const Value t157564 = K_72547; ({ const Value t157565[] = {add(get(i_72548, NM(78), SITE(106267)), Value(X_72564)), z_72565, ({ Obj* t157566 = object(5); copyInto(t157566, ({ const Value t157567 = K_72547; ({ const Value t157568[] = {Value(Jmod(num(({ Value t157569 = get(i_72548, NM(137), SITE(106268)); add(t157569, Value(j_72562)); })), 53.0))}; invoke(t157567, NM(379), SITE(106269), t157568, uint32_t(1)); }); })); t157566->put(NM(92), (truthy(double(i32(j_72562) & i32(1.0))) ? TX(8146) : TX(8147))); t157566->put(NM(164), Value(0.86)); t157566->put(NM(145), Value(d_72566)); t157566->put(NM(142), (keep4_72563 ? ({ 0.0; undefined; }) : Value(({ double t157570 = (num(get(K_72547, NM(154), SITE(106270))) * 7.0); (t157570 + j_72562); })))); Value{t157566}; })}; invoke(t157564, NM(157), SITE(106271), t157565, uint32_t(3)); }); });
}
}
} }
{
Value P15_72567 = ({ const Value t157571[] = {K_72547, add(get(i_72548, NM(78), SITE(106272)), Value(bx3_72560)), add(add(get(i_72548, NM(139), SITE(106273)), Value(3.0)), Value(bz_72561)), get(T5_72549, NM(49), SITE(106274))}; call(G.spot_2430, undefined, t157571, uint32_t(4)); });
(void)({ const Value t157572 = P15_72567; ({ const Value t157573[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t157574[] = {get(i_72548, NM(137), SITE(106275)), Value(9.0), Value((u_72559 * 5.0))}; call(G.noise_261, undefined, t157574, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t157575 = T5_72549; ({ const Value t157576[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t157575, NM(270), SITE(106276), t157576, uint32_t(1)); }); }), Value(true)}; invoke(t157572, NM(262), SITE(106277), t157573, uint32_t(5)); }); });
}
{ double j_72568 = 0.0;
for (; (j_72568 < 9.0); (j_72568 = (j_72568 + 1.0))) {
(void)({ const Value t157578 = K_72547; ({ const Value t157579[] = {Value(({ double t157583 = ({ double t157580 = (num(get(i_72548, NM(78), SITE(106278))) - 26.0); (t157580 + (j_72568 * 6.2)); }); (t157583 + (num(({ const Value t157581 = T5_72549; ({ const Value t157582[] = {Value((j_72568 + 20.0))}; invoke(t157581, NM(158), SITE(106279), t157582, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_72548, NM(139), SITE(106280))) - 7.0)), ({ Obj* t157584 = object(2); copyInto(t157584, ({ const Value t157585 = K_72547; ({ const Value t157586[] = {Value(Jmod(num(({ Value t157587 = get(i_72548, NM(137), SITE(106281)); add(t157587, Value(j_72568)); })), 61.0))}; invoke(t157585, NM(379), SITE(106282), t157586, uint32_t(1)); }); })); t157584->put(NM(144), (truthy(Jmod(j_72568, 3.0)) ? TX(70) : TX(1197))); Value{t157584}; })}; invoke(t157578, NM(157), SITE(106283), t157579, uint32_t(3)); }); });
} }
return undefined;
}
// function 76005
Value w11819(const Call& c) { (void)c;   const Value l_72920 = c.fn->held_()[0]; const Value S37_72919 = c.fn->held_()[1];   
return ({ const Value t158640 = l_72920; ({ const Value t158641[] = {Value(function(w11820, "", 2, {S37_72919}, 2))}; invoke(t158640, NM(21), SITE(106950), t158641, uint32_t(1)); }); });
}
// fern 76781
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73354 = c[0]; 
Value m3_73355 = Value(array());
{ double i_73356 = 0.0;
for (; (i_73356 < 9.0); (i_73356 = (i_73356 + 1.0))) {
{
Value a2_73357 = ({ Value t159722 = ({ const Value t159720[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_73356 / 8.0))}; call(G.mix3_257, undefined, t159720, uint32_t(3)); }); add(t159722, Value((0.1 * (num(({ const Value t159721[] = {s2_73354, Value(i_73356)}; call(G.hash_260, undefined, t159721, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t159723 = m3_73355; ({ const Value t159724[] = {({ const Value t159725[] = {Value(0.0), Value(0.04), a2_73357, Value((0.72 + (0.3 * num(({ const Value t159726[] = {s2_73354, Value(i_73356), Value(2.0)}; call(G.hash_260, undefined, t159726, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_73357)))) + 0.04)), Value(0.1)}; call(G.frond_2528, undefined, t159725, uint32_t(6)); })}; invoke(t159723, NM(2), SITE(107543), t159724, uint32_t(1)); }); });
}
} }
return ({ const Value t159727[] = {m3_73355}; call(G.many3_2523, undefined, t159727, uint32_t(1)); });
}
// function 77579
Value w11973(const Call& c) { (void)c;   const Value r_73541 = c.fn->held_()[0];  Value q2_73565 = c[0]; Value e_73566 = c[1]; 
return add(q2_73565, Value((2.0 * (num(({ const Value t160166[] = {add(Value(5.0), e_73566)}; call(r_73541, undefined, t160166, uint32_t(1)); })) - 0.5))));
}
// function 77718
Value w11982(const Call& c) { (void)c;   const double a2_73661 = num(c.fn->held_()[0]);  Value y_73662 = c[0]; 
return listed({listed({Value(((a2_73661 - 4.1) + (num(y_73662) * 0.12))), y_73662}), listed({Value(a2_73661), Value((num(y_73662) - 0.4))}), listed({Value(((a2_73661 + 4.1) - (num(y_73662) * 0.12))), y_73662})});
}
// splitgate 80084
Value w12120(const Call& c) { Globals& G = *now_; (void)c;     Value K_74804 = c[0]; Value i_74805 = c[1]; Value T5_74806 = c[2]; 
Value P15_74807 = ({ const Value t163868[] = {K_74804, T5_74806, Value(1.0), Value(1.0)}; call(G.P0_2589, undefined, t163868, uint32_t(4)); }); const Value t163869 = T5_74806; needObject(t163869); Value r_74808 = get(t163869, NM(158), SITE(110221)); Value st4_74809 = ({ const Value t163870 = T5_74806; ({ const Value t163871[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t163870, NM(270), SITE(110222), t163871, uint32_t(1)); }); }); Value rim4_74810 = ({ const Value t163872 = T5_74806; ({ const Value t163873[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t163872, NM(270), SITE(110223), t163873, uint32_t(1)); }); }); Value black2_74811 = ({ const Value t163874 = T5_74806; ({ const Value t163875[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t163874, NM(270), SITE(110224), t163875, uint32_t(1)); }); }); double n3_74812 = (3.0 + (2.0 * double(i32((num(({ const Value t163876[] = {Value(1.0)}; call(r_74808, undefined, t163876, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t163877 = P15_74807; ({ const Value t163878[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_74809}; invoke(t163877, NM(113), SITE(110225), t163878, uint32_t(5)); }); });
(void)({ const Value t163879 = P15_74807; ({ const Value t163880[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_74810}; invoke(t163879, NM(113), SITE(110226), t163880, uint32_t(5)); }); });
{ double e_74813 = 0.0;
for (; (e_74813 < 8.0); (e_74813 = (e_74813 + 1.0))) {
(void)({ const Value t163882 = P15_74807; ({ const Value t163883[] = {Value(((-23.0) + (e_74813 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_74809}; invoke(t163882, NM(113), SITE(110227), t163883, uint32_t(5)); }); });
} }
for (Walk t163884(listed({listed({Value((-13.0)), Value(n3_74812), Value(0.9)}), listed({Value(13.4), Value((n3_74812 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t163884.next();) { const Value t163885 = listOf(t163884.now()); Value a2_74814 = element(t163885, 0.0); Value k_74815 = element(t163885, 1.0); Value h4_74816 = element(t163885, 2.0);
{
(void)({ const Value t163886 = P15_74807; ({ const Value t163887[] = {Value((num(a2_74814) - (1.8 * num(h4_74816)))), Value(2.3), Value((3.6 * num(h4_74816))), Value((2.4 * num(h4_74816))), ({ const Value t163888 = T5_74806; ({ const Value t163889[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t163888, NM(270), SITE(110228), t163889, uint32_t(1)); }); })}; invoke(t163886, NM(113), SITE(110229), t163887, uint32_t(5)); }); });
double y_74817 = (2.3 + (2.4 * num(h4_74816))); double w_74818 = (3.6 * num(h4_74816));
{ double e_74819 = 0.0;
for (; less(Value(e_74819), k_74815, 0); (e_74819 = (e_74819 + 1.0))) {
{
(void)({ const Value t163891 = P15_74807; ({ const Value t163892[] = {listed({listed({Value((num(a2_74814) - w_74818)), Value(y_74817)}), listed({Value((num(a2_74814) - (w_74818 * 0.7))), Value((y_74817 + 0.5)), Value((num(a2_74814) - (w_74818 * 0.4))), Value(({ double t163893 = y_74817; (t163893 + (1.15 * num(h4_74816))); }))}), listed({add(a2_74814, Value((w_74818 * 0.4))), Value(({ double t163894 = y_74817; (t163894 + (1.15 * num(h4_74816))); }))}), listed({add(a2_74814, Value((w_74818 * 0.7))), Value((y_74817 + 0.5)), add(a2_74814, Value(w_74818)), Value(y_74817)})}), black2_74811}; invoke(t163891, NM(513), SITE(110230), t163892, uint32_t(2)); }); });
(void)(y_74817 = ({ double t163895 = y_74817; (t163895 + (1.7 * num(h4_74816))); }));
(void)(w_74818 = (w_74818 * 0.84));
(void)({ const Value t163896 = P15_74807; ({ const Value t163897[] = {Value((num(a2_74814) - (w_74818 * 0.3))), Value(({ double t163898 = y_74817; (t163898 - (0.6 * num(h4_74816))); })), Value((w_74818 * 0.6)), Value((0.65 * num(h4_74816))), ({ const Value t163899 = T5_74806; ({ const Value t163900[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t163899, NM(270), SITE(110231), t163900, uint32_t(1)); }); }), Value(false)}; invoke(t163896, NM(113), SITE(110232), t163897, uint32_t(6)); }); });
}
} }
(void)({ const Value t163901 = P15_74807; ({ const Value t163902[] = {listed({listed({listed({a2_74814, Value((y_74817 - 0.4))}), listed({a2_74814, Value((y_74817 + 0.8))})})}), ({ const Value t163903 = T5_74806; ({ const Value t163904[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t163903, NM(270), SITE(110233), t163904, uint32_t(1)); }); }), Value(1.4)}; invoke(t163901, NM(276), SITE(110234), t163902, uint32_t(3)); }); });
}
}
for (Walk t163905(listed({Value((-1.0)), Value(1.0)})); t163905.next();) { Value d_74820 = t163905.now();
{
Value g_74821 = ({ const Value t163906 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t163907[] = {Value(function(w12121, "", 1, {d_74820}, 2))}; invoke(t163906, NM(16), SITE(110235), t163907, uint32_t(1)); }); });
(void)({ const Value t163908 = P15_74807; ({ const Value t163909[] = {g_74821, st4_74809}; invoke(t163908, NM(275), SITE(110236), t163909, uint32_t(2)); }); });
(void)({ const Value t163910 = P15_74807; ({ const Value t163911[] = {listed({listed({listed({Value((num(d_74820) * 1.1)), Value(7.9)}), listed({Value((num(d_74820) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_74820) * 1.1)), Value(6.4)}), listed({Value((num(d_74820) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_74820) * 1.1)), Value(4.7)}), listed({Value((num(d_74820) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_74820) * 1.1)), Value(2.8)}), listed({Value((num(d_74820) * 4.7)), Value(2.8)})})}), rim4_74810, Value(Jmax(1.0, (0.16 * num(get(T5_74806, NM(265), SITE(110237))))))}; invoke(t163910, NM(276), SITE(110238), t163911, uint32_t(3)); }); });
(void)({ const Value t163912 = P15_74807; ({ const Value t163913[] = {listed({listed({listed({Value((num(d_74820) * 7.6)), Value(0.0)}), listed({Value((num(d_74820) * 7.6)), Value(5.0)})})}), ({ const Value t163914 = T5_74806; ({ const Value t163915[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t163914, NM(270), SITE(110239), t163915, uint32_t(1)); }); }), Value(1.1)}; invoke(t163912, NM(276), SITE(110240), t163913, uint32_t(3)); }); });
(void)({ const Value t163916 = P15_74807; ({ const Value t163917[] = {listed({listed({Value(((num(d_74820) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_74820) * 7.6)), Value(5.7)}), listed({Value(((num(d_74820) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t163918 = T5_74806; ({ const Value t163919[] = {(less(d_74820, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t163918, NM(270), SITE(110241), t163919, uint32_t(1)); }); })}; invoke(t163916, NM(275), SITE(110242), t163917, uint32_t(2)); }); });
}
}
(void)({ const Value t163920 = P15_74807; ({ const Value t163921[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t163922 = T5_74806; ({ const Value t163923[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t163922, NM(270), SITE(110243), t163923, uint32_t(1)); }); })}; invoke(t163920, NM(275), SITE(110244), t163921, uint32_t(2)); }); });
if (less(get(T5_74806, NM(265), SITE(110245)), Value(3.0), 1)) {
{
(void)({ const Value t163924 = K_74804; ({ const Value t163925[] = {Value((num(get(i_74805, NM(78), SITE(110246))) - 1.0)), Value((num(get(i_74805, NM(139), SITE(110247))) - 1.5)), ({ Obj* t163926 = object(4); copyInto(t163926, ({ const Value t163927 = K_74804; ({ const Value t163928[] = {get(i_74805, NM(137), SITE(110248))}; invoke(t163927, NM(379), SITE(110249), t163928, uint32_t(1)); }); })); t163926->put(NM(92), TX(8235)); t163926->put(NM(98), TX(8236)); t163926->put(NM(145), Value(1.0)); Value{t163926}; })}; invoke(t163924, NM(157), SITE(110250), t163925, uint32_t(3)); }); });
(void)({ const Value t163929 = K_74804; ({ const Value t163930[] = {add(get(i_74805, NM(78), SITE(110251)), Value(7.0)), Value((num(get(i_74805, NM(139), SITE(110252))) - 1.5)), ({ Obj* t163931 = object(3); copyInto(t163931, ({ const Value t163932 = K_74804; ({ const Value t163933[] = {add(get(i_74805, NM(137), SITE(110253)), Value(1.0))}; invoke(t163932, NM(379), SITE(110254), t163933, uint32_t(1)); }); })); t163931->put(NM(145), Value((-1.0))); t163931->put(NM(58), TX(950)); Value{t163931}; })}; invoke(t163929, NM(157), SITE(110255), t163930, uint32_t(3)); }); });
}
}
if (less(get(get(K_74804, NM(192), SITE(110256)), NM(224), SITE(110257)), Value(0.01), 1)) {
(void)({ const Value t163934[] = {K_74804, P15_74807, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM15_2586, Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t163934, uint32_t(6)); });
}
return undefined;
}
// flip 80951
Value w12193(const Call& c) { (void)c;     Value T5_75426 = c[0]; Value t165671 = c[1]; if (t165671.undef()) t165671 = Value(1.0); Value n3_75427 = t165671; 
return Value((less(({ const Value t165672 = T5_75426; ({ const Value t165673[] = {n3_75427}; invoke(t165672, NM(158), SITE(111339), t165673, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// flats 80998
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value X_75498 = c[0]; Value z_75499 = c[1]; Value base10_75500 = c[2]; Value k_75501 = c[3]; Value sd_75502 = c[4]; 
Value n3_75503 = ({ const Value t165767[] = {sd_75502, k_75501, X_75498, z_75499}; call(G.roll_2634, undefined, t165767, uint32_t(4)); }); double off3_75504 = Jmax(0.0, (num(z_75499) - 45.0));
return ({ Value t165772 = add(base10_75500, Value(((num(({ const Value t165768[] = {Value(off3_75504), Value(10.0), Value(200.0)}; call(G.ease_259, undefined, t165768, uint32_t(3)); })) * 1.1) * num(n3_75503)))); add(t165772, Value((less(z_75499, Value(5000.0), 1) ? ({ double t165771 = (less(z_75499, Value(20000.0), 1) ? 190.0 : 80.0); (t165771 * num(({ const Value t165769[] = {({ const Value t165770[] = {sd_75502, add(k_75501, Value(160.0)), Value((num(X_75498) / 16000.0))}; call(G.noise_261, undefined, t165770, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_259, undefined, t165769, uint32_t(3)); }))); }) : 0.0))); });
}
// q2 81717
Value f12245(double k_75758, Value i_75740, Box* y_75747, Box* e_75748) { Globals& G = *now_; 
return ({ const Value t166512[] = {get(i_75740, NM(137), SITE(111774)), Value(((num(y_75747->v) * 20.0) + k_75758)), e_75748->v}; call(G.hash_260, undefined, t166512, uint32_t(3)); });
}
// species 82680
Value w12349(const Call& c) { (void)c;     Value r_76375 = c[0]; 
return (less(r_76375, Value(0.8), 0) ? listed({TX(8271), Value(0.4), Value(1.0)}) : (less(r_76375, Value(0.9), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : (less(r_76375, Value(0.94), 0) ? listed({TX(8132), Value(1.2), Value(2.6)}) : (less(r_76375, Value(0.98), 0) ? listed({TX(2112), Value(1.8), Value(3.6)}) : listed({TX(8157), Value(3.0), Value(5.5)})))));
}
// function 84138
Value w12446(const Call& c) { (void)c;     Value __76638 = c[0]; Value e_76639 = c[1]; 
return listed({Value(((-16.0) + (num(e_76639) * 4.0))), Value(2.4)});
}
// float 85089
Value w12512(const Call& c) { Globals& G = *now_; (void)c;     Value K_76812 = c[0]; Value i_76813 = c[1]; Value T5_76814 = c[2]; Value t169111 = c[3]; if (t169111.undef()) t169111 = get(i_76813, NM(139), SITE(113291)); Value z_76815 = t169111; Value t169112 = c[4]; if (t169112.undef()) t169112 = get(T5_76814, NM(114), SITE(113292)); Value x_76816 = t169112; 
(void)({ const double t169113 = 0.9; set(get(K_76812, NM(160), SITE(113293)), NM(183), Value(t169113), SITE(113294)); t169113; });
return ({ const Value t169114[] = {K_76812, x_76816, ({ const Value t169115 = K_76812; ({ const Value t169116[] = {Value(0.0), z_76815}; invoke(t169115, NM(324), SITE(113295), t169116, uint32_t(2)); }); }), Value(({ Value t169117 = get(K_76812, NM(202), SITE(113296)); (num(t169117) / num(add(z_76815, get(K_76812, NM(314), SITE(113297))))); })), get(T5_76814, NM(49), SITE(113298))}; call(G.pen5_2513, undefined, t169114, uint32_t(5)); });
}
// function 86140
Value w12592(const Call& c) { (void)c;     Value __77351 = c[0]; Value e_77352 = c[1]; 
return listed({Value(((-22.0) + (num(e_77352) * 1.32))), Value(6.1)});
}
// gullflock 86631
Value w12630(const Call& c) { Globals& G = *now_; (void)c;     Value K_77673 = c[0]; Value q2_77674 = c[1]; Value T5_77675 = c[2]; 
double n3_77676 = (9.0 + double(i32((num(({ const Value t171702 = T5_77675; ({ const Value t171703[] = {Value(1.0)}; invoke(t171702, NM(158), SITE(114773), t171703, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_77677 = ((((std::fabs(({ Value t171704 = get(K_77673, NM(78), SITE(114774)); (num(t171704) - num(get(q2_77674, NM(78), SITE(114775)))); })) < 26.0) && less(get(K_77673, NM(188), SITE(114776)), Value(14.0), 1)) && less(get(q2_77674, NM(139), SITE(114777)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_77677; undefined; });
{ double j_77678 = 0.0;
for (; (j_77678 < n3_77676); (j_77678 = (j_77678 + 1.0))) {
{
Value X_77679 = ({ Value t171711 = ({ Value t171708 = get(q2_77674, NM(78), SITE(114778)); add(t171708, Value(((num(({ const Value t171706 = T5_77675; ({ const Value t171707[] = {Value((3.0 + j_77678))}; invoke(t171706, NM(158), SITE(114779), t171707, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t171711, Value(((std::sin(({ double t171710 = (num(get(K_77673, NM(154), SITE(114781))) * 0.5); (t171710 + (j_77678 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t171709 = (num(get(K_77673, NM(154), SITE(114780))) * 3.0); (t171709 + j_77678); }))) : 0.0))); }); double z_77680 = ({ Value t171714 = get(q2_77674, NM(139), SITE(114782)); (num(t171714) - (4.0 * num(({ const Value t171712 = T5_77675; ({ const Value t171713[] = {Value((30.0 + j_77678))}; invoke(t171712, NM(158), SITE(114783), t171713, uint32_t(1)); }); })))); }); const Value t171716 = listOf(({ const Value t171715[] = {K_77673, X_77679, Value(z_77680)}; call(G.foot4_2560, undefined, t171715, uint32_t(3)); })); Value x_77681 = element(t171716, 0.0); Value y_77682 = element(t171716, 1.0); Value m3_77683 = element(t171716, 2.0); Value P15_77684 = ({ const Value t171717[] = {K_77673, x_77681, y_77682, m3_77683, get(T5_77675, NM(269), SITE(114784)), Value((less(({ const Value t171718 = T5_77675; ({ const Value t171719[] = {Value((50.0 + j_77678))}; invoke(t171718, NM(158), SITE(114785), t171719, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t171717, uint32_t(6)); });
(void)({ const Value t171720 = P15_77684; ({ const Value t171721[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t171722 = T5_77675; ({ const Value t171723[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t171722, NM(182), SITE(114786), t171723, uint32_t(1)); }); }), Value(less(m3_77683, Value(7.0), 1))}; invoke(t171720, NM(513), SITE(114787), t171721, uint32_t(3)); }); });
(void)({ const Value t171724 = P15_77684; ({ const Value t171725[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t171726 = T5_77675; ({ const Value t171727[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t171726, NM(182), SITE(114788), t171727, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_77683))))}; invoke(t171724, NM(276), SITE(114789), t171725, uint32_t(3)); }); });
}
} }
return undefined;
}
// doyOf2 87479
Value w12705(const Call& c) { (void)c;     Value K_78124 = c[0]; 
return Value(Jmod(num(({ Value t173018 = get(get(K_78124, NM(150), SITE(115704)), NM(377), SITE(115705)); add(t173018, Value((num(get(get(K_78124, NM(152), SITE(115706)), NM(153), SITE(115707))) / 24.0))); })), 365.0));
}
// share6 87593
Value w12729(const Call& c) { (void)c;     Value K_78255 = c[0]; Value X_78256 = c[1]; Value k_78257 = c[2]; 
return ({ const Value t173222 = get(K_78255, NM(150), SITE(115789)); ({ const Value t173223[] = {X_78256, Value(function(w12730, "", 1, {k_78257}, 2))}; invoke(t173222, NM(329), SITE(115790), t173223, uint32_t(2)); }); });
}
// trainingtrack 88631
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value K_78606 = c[0]; Value i_78607 = c[1]; Value T5_78608 = c[2]; 
Value P15_78609 = ({ const Value t174389[] = {K_78606, T5_78608}; call(G.P04_2822, undefined, t174389, uint32_t(2)); }); const Value t174390 = T5_78608; needObject(t174390); Value mat5_78610 = get(t174390, NM(270), SITE(116404)); Value r_78611 = get(t174390, NM(158), SITE(116405));
(void)({ const Value t174391 = P15_78609; ({ const Value t174392[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t174393[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_78610, undefined, t174393, uint32_t(1)); }), Value(false)}; invoke(t174391, NM(275), SITE(116406), t174392, uint32_t(3)); }); });
Value w_78612 = ({ const Value t174394[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_78610, undefined, t174394, uint32_t(1)); });
(void)({ const Value t174395 = P15_78609; ({ const Value t174396[] = {({ Arr* t174397 = array(2); t174397->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t174397, ({ const Value t174398[] = {P15_78609, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2862, undefined, t174398, uint32_t(6)); })); Value{t174397}; }), w_78612, Value(1.1)}; invoke(t174395, NM(276), SITE(116407), t174396, uint32_t(3)); }); });
{ double e_78614 = 0.0;
for (; (e_78614 < 5.0); (e_78614 = (e_78614 + 1.0))) {
{
double x_78615 = ((-80.0) + (e_78614 * 40.0));
(void)({ const Value t174400 = P15_78609; ({ const Value t174401[] = {Value((x_78615 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_78612}; invoke(t174400, NM(113), SITE(116408), t174401, uint32_t(5)); }); });
(void)({ const Value t174402 = P15_78609; ({ const Value t174403[] = {Value((x_78615 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t174404[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_78610, undefined, t174404, uint32_t(1)); }), Value(false)}; invoke(t174402, NM(113), SITE(116409), t174403, uint32_t(6)); }); });
(void)({ const Value t174405 = P15_78609; ({ const Value t174406[] = {Value((x_78615 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t174407[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_78610, undefined, t174407, uint32_t(1)); }), Value(false)}; invoke(t174405, NM(113), SITE(116410), t174406, uint32_t(6)); }); });
}
} }
(void)({ const Value t174408 = P15_78609; ({ const Value t174409[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t174410[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_78610, undefined, t174410, uint32_t(1)); })}; invoke(t174408, NM(113), SITE(116411), t174409, uint32_t(5)); }); });
(void)({ const Value t174411 = P15_78609; ({ const Value t174412[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_78612, Value(1.3)}; invoke(t174411, NM(276), SITE(116412), t174412, uint32_t(3)); }); });
(void)({ const Value t174413 = P15_78609; ({ const Value t174414[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t174415[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_78610, undefined, t174415, uint32_t(1)); })}; invoke(t174413, NM(275), SITE(116413), t174414, uint32_t(2)); }); });
{ double e_78616 = 0.0;
for (; (e_78616 < 3.0); (e_78616 = (e_78616 + 1.0))) {
(void)({ const Value t174417[] = {K_78606, P15_78609, Value(((-12.4) + (e_78616 * 2.6))), Value(5.4), ({ const Value t174418[] = {({ Value t174420 = G.SHADE_2754; element(t174420, Jmod(num(({ Value t174419 = get(i_78607, NM(137), SITE(116414)); add(t174419, Value(e_78616)); })), 6.0)); })}; call(mat5_78610, undefined, t174418, uint32_t(1)); }), ({ const Value t174421[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78610, undefined, t174421, uint32_t(1)); }), Value(0.0)}; call(G.body_2832, undefined, t174417, uint32_t(7)); });
} }
bool early2_78613 = (less(get(get(K_78606, NM(152), SITE(116415)), NM(153), SITE(116416)), Value(6.0), 1) && less(get(get(K_78606, NM(152), SITE(116417)), NM(153), SITE(116418)), Value(12.5), 0));
if ((early2_78613 || (less(get(get(K_78606, NM(152), SITE(116419)), NM(153), SITE(116420)), Value(17.0), 0) && less(get(get(K_78606, NM(152), SITE(116421)), NM(153), SITE(116422)), Value(14.0), 1)))) {
{
Value t_78617 = ({ Value t174423 = get(K_78606, NM(154), SITE(116423)); add(t174423, Value((num(({ const Value t174422[] = {Value(1.0)}; call(r_78611, undefined, t174422, uint32_t(1)); })) * 50.0))); });
{ double e_78618 = 2.0;
for (; (e_78618 >= 0.0); (e_78618 = (e_78618 - 1.0))) {
{
const Value t174426 = listOf(({ const Value t174425[] = {Value((num(t_78617) - (e_78618 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2311, undefined, t174425, uint32_t(4)); })); Value u_78619 = element(t174426, 0.0); Value off3_78620 = element(t174426, 1.0); Value h4_78621 = element(t174426, 2.0);
(void)({ Value t174431 = add(get(i_78607, NM(78), SITE(116424)), u_78619); double t174432 = ({ double t174428 = ({ double t174427 = (num(get(i_78607, NM(139), SITE(116425))) - 3.0); (t174427 - (e_78618 * 1.1)); }); (t174428 + (num(off3_78620) * 0.4)); }); Value t174433 = ({ Value t174429 = get(i_78607, NM(137), SITE(116426)); add(t174429, Value(e_78618)); }); double t174434 = (less(h4_78621, Value(0.0), 0) ? (-1.0) : 1.0); f3135(K_78606, t174431, Value(t174432), t174433, t174434, ({ double t174430 = ((num(t_78617) * 12.0) * 0.55); (t174430 + e_78618); }), T5_78608, true); });
}
} }
}
}
(void)({ const Value t174435 = P15_78609; ({ const Value t174436[] = {({ Arr* t174437 = array(2); t174437->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t174437, ({ const Value t174438[] = {P15_78609, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2862, undefined, t174438, uint32_t(6)); })); Value{t174437}; }), w_78612, Value(1.1)}; invoke(t174435, NM(276), SITE(116427), t174436, uint32_t(3)); }); });
return undefined;
}
// w 88792
Value f12790(double y_78741, double H6_78739) { Globals& G = *now_; 
return ({ const Value t174807[] = {Value(4.4), Value(1.7), Value((y_78741 / H6_78739))}; call(G.mix3_257, undefined, t174807, uint32_t(3)); });
}
// padrow 89109
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value K_78963 = c[0]; Value i_78964 = c[1]; Value T5_78965 = c[2]; 
Value P15_78966 = ({ const Value t175574[] = {K_78963, T5_78965}; call(G.P04_2822, undefined, t175574, uint32_t(2)); }); const Value t175575 = T5_78965; needObject(t175575); Value mat5_78967 = get(t175575, NM(270), SITE(117009)); Value m3_78968 = get(t175575, NM(265), SITE(117010)); Value r_78969 = get(t175575, NM(158), SITE(117011)); Value st4_78970 = ({ const Value t175576[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_78967, undefined, t175576, uint32_t(1)); }); Value con_78971 = ({ const Value t175577[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_78967, undefined, t175577, uint32_t(1)); });
for (Walk t175578(listed({Value((-150.0)), Value(60.0)})); t175578.next();) { Value x_78972 = t175578.now();
{
(void)({ const Value t175579 = P15_78966; ({ const Value t175580[] = {listed({listed({Value((num(x_78972) - 70.0)), Value(0.0)}), listed({Value((num(x_78972) - 30.0)), Value(11.0)}), listed({add(x_78972, Value(30.0)), Value(11.0)}), listed({add(x_78972, Value(56.0)), Value(0.0)})}), con_78971}; invoke(t175579, NM(275), SITE(117012), t175580, uint32_t(2)); }); });
(void)({ const Value t175581 = P15_78966; ({ const Value t175582[] = {listed({listed({listed({Value((num(x_78972) - 34.0)), Value(6.0)}), listed({Value((num(x_78972) - 34.0)), Value(150.0)})}), listed({listed({add(x_78972, Value(34.0)), Value(6.0)}), listed({add(x_78972, Value(34.0)), Value(150.0)})}), listed({listed({x_78972, Value((150.0 * 0.6))}), listed({x_78972, Value(11.0)})})}), st4_78970, Value(Jmax(1.1, (1.3 * num(m3_78968))))}; invoke(t175581, NM(276), SITE(117013), t175582, uint32_t(3)); }); });
(void)({ const Value t175583 = P15_78966; ({ const Value t175584[] = {listed({listed({listed({Value((num(x_78972) - 34.0)), Value(150.0)}), listed({x_78972, Value((160.0 * 0.75))}), listed({add(x_78972, Value(34.0)), Value(150.0)})})}), st4_78970, Value(0.7)}; invoke(t175583, NM(276), SITE(117014), t175584, uint32_t(3)); }); });
(void)({ const Value t175585 = P15_78966; ({ const Value t175586[] = {({ Arr* t175587 = array(3); t175587->push(listed({listed({Value((num(x_78972) - 12.0)), Value(11.0)}), listed({Value((num(x_78972) - 12.0)), Value(92.0)})})); t175587->push(listed({listed({Value((num(x_78972) - 4.0)), Value(11.0)}), listed({Value((num(x_78972) - 4.0)), Value(92.0)})})); spread(t175587, ({ const Value t175588 = global(NM(175), SITE(117015)); ({ const Value t175589[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12825, "", 2, {x_78972}, 2))}; invoke(t175588, NM(131), SITE(117016), t175589, uint32_t(2)); }); })); Value{t175587}; }), st4_78970, Value(Jmax(1.0, (0.9 * num(m3_78968))))}; invoke(t175585, NM(276), SITE(117017), t175586, uint32_t(3)); }); });
if (({ bool t175590 = less(x_78972, Value(0.0), 0); (t175590 == !!truthy(double(i32(num(get(i_78964, NM(137), SITE(117018)))) & i32(1.0)))); })) {
{
(void)({ const Value t175591 = P15_78966; ({ const Value t175592[] = {listed({listed({add(x_78972, Value(1.0)), Value(12.0)}), listed({add(x_78972, Value(1.0)), Value(66.0)}), listed({add(x_78972, Value(3.0)), Value(74.0)}), listed({add(x_78972, Value(5.0)), Value(66.0)}), listed({add(x_78972, Value(5.0)), Value(12.0)})}), ({ const Value t175593[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78967, undefined, t175593, uint32_t(1)); })}; invoke(t175591, NM(275), SITE(117019), t175592, uint32_t(2)); }); });
(void)({ const Value t175594 = P15_78966; ({ const Value t175595[] = {add(x_78972, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t175596[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_78967, undefined, t175596, uint32_t(1)); }), Value(false)}; invoke(t175594, NM(113), SITE(117020), t175595, uint32_t(6)); }); });
}
}
(void)({ const Value t175597 = P15_78966; ({ const Value t175598[] = {listed({listed({listed({add(x_78972, Value(62.0)), Value(0.0)}), listed({add(x_78972, Value(62.0)), Value(74.0)})}), listed({listed({add(x_78972, Value(74.0)), Value(0.0)}), listed({add(x_78972, Value(74.0)), Value(74.0)})})}), st4_78970, Value(Jmax(1.0, num(m3_78968)))}; invoke(t175597, NM(276), SITE(117021), t175598, uint32_t(3)); }); });
(void)({ const Value t175599 = P15_78966; ({ const Value t175600[] = {listed({listed({add(x_78972, Value(56.0)), Value(76.0)}), listed({add(x_78972, Value(58.0)), Value(92.0), add(x_78972, Value(68.0)), Value(92.0)}), listed({add(x_78972, Value(78.0)), Value(92.0), add(x_78972, Value(80.0)), Value(76.0)}), listed({add(x_78972, Value(68.0)), Value(70.0), add(x_78972, Value(56.0)), Value(76.0)})}), ({ const Value t175601[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_78967, undefined, t175601, uint32_t(1)); })}; invoke(t175599, NM(513), SITE(117022), t175600, uint32_t(2)); }); });
if (less(get(get(K_78963, NM(192), SITE(117023)), NM(224), SITE(117024)), Value(0.01), 1)) {
(void)({ const Value t175602[] = {K_78963, ({ const Value t175603 = P15_78966; ({ const Value t175604[] = {x_78972}; invoke(t175603, NM(114), SITE(117025), t175604, uint32_t(1)); }); }), ({ const Value t175605 = P15_78966; ({ const Value t175606[] = {Value(40.0)}; invoke(t175605, NM(271), SITE(117026), t175606, uint32_t(1)); }); }), Value((70.0 * num(m3_78968))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_78963, NM(192), SITE(117027)), NM(224), SITE(117028)))))}; call(G.glow3_2514, undefined, t175602, uint32_t(6)); });
}
(void)({ const Value t175607[] = {K_78963, P15_78966, listed({listed({Value((num(x_78972) - 34.0)), Value(150.0)}), listed({add(x_78972, Value(34.0)), Value(150.0)}), listed({add(x_78972, Value(68.0)), Value(92.0)})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t175607, uint32_t(4)); });
}
}
return undefined;
}
// shade 89773
Value w12899(const Call& c) { (void)c;      
return undefined;
}
// species 90675
Value w12969(const Call& c) { (void)c;     Value r_79552 = c[0]; 
return (less(r_79552, Value(0.4), 0) ? listed({TX(2134), Value(6.0), Value(11.0)}) : (less(r_79552, Value(0.66), 0) ? listed({TX(8579), Value(3.0), Value(5.5)}) : (less(r_79552, Value(0.86), 0) ? listed({TX(2123), Value(7.0), Value(11.0)}) : listed({TX(2125), Value(7.0), Value(11.0)}))));
}
// chapter 91238
Value w13009(const Call& c) { (void)c;     Value w_79676 = c[0]; Value s2_79677 = c[1]; 
Value c2_79678 = ({ const Value t177265 = w_79676; ({ const Value t177266[] = {s2_79677}; invoke(t177265, NM(118), SITE(118071), t177266, uint32_t(1)); }); });
return c2_79678;
}
// sketch 92503
Value w13166(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80461 = c[0]; 
(void)({ const Value t178959 = E2_80461; ({ const Value t178960[] = {TX(8670), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t178959, NM(477), SITE(118958), t178960, uint32_t(5)); }); });
if (less(get(E2_80461, NM(1067), SITE(118959)), Value(0.3), 1)) {
{
(void)({ const Value t178961 = get(E2_80461, NM(794), SITE(118960)); ({ const Value t178962[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t178963 = E2_80461; ({ const Value t178964[] = {G.POST2_3002}; invoke(t178963, NM(194), SITE(118961), t178964, uint32_t(1)); }); }), Value(true)}; invoke(t178961, NM(113), SITE(118962), t178962, uint32_t(6)); }); });
(void)({ const Value t178965 = E2_80461; ({ const Value t178966[] = {Value(1.0), Value((-1.05)), made(SHAPE(1903), {TX(1253), Value(1.0), Value(0.0)})}; invoke(t178965, NM(696), SITE(118963), t178966, uint32_t(3)); }); });
}
}
return undefined;
}
// mural 94945
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80781 = c[0]; Value w_80782 = c[1]; Value h4_80783 = c[2]; Value sd_80784 = c[3]; 
(void)({ const Value t179555[] = {B13_80781, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3101, undefined, t179555, uint32_t(3)); });
{ Box* i_80785 = box(Value(0.0));
for (bool t179556 = false;; t179556 = true) { if (t179556) { i_80785 = box(i_80785->v); (i_80785->v = Value((num(i_80785->v) + 1.0)));
 } if (!less(i_80785->v, Value(5.0), 0)) break;
{
double x_80786 = ((-5.1) + (num(i_80785->v) * 2.1)); double y_80787 = (1.9 + (0.3 * num(({ const Value t179557[] = {sd_80784, i_80785->v}; call(G.hash_260, undefined, t179557, uint32_t(2)); }))));
(void)({ const Value t179558 = B13_80781; ({ const Value t179559[] = {Value((x_80786 - 0.06)), Value((y_80787 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t179558, NM(113), SITE(119335), t179559, uint32_t(6)); }); });
(void)({ const Value t179560 = B13_80781; ({ const Value t179561[] = {Value(x_80786), Value(y_80787), Value(1.74), Value(1.38), ({ Value t179562 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t179562, Jmod(num(add(sd_80784, i_80785->v)), 5.0)); }), Value(0.0)}; invoke(t179560, NM(113), SITE(119336), t179561, uint32_t(6)); }); });
double t_80789 = Jmod(num(add(sd_80784, i_80785->v)), 5.0); Value bright3_80790 = ({ Value t179563 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t179563, std::floor((5.0 * num(f13276(1.0, sd_80784, i_80785))))); });
if (((t_80789 == 0.0) || (t_80789 == 3.0))) {
{
(void)({ const Value t179564 = B13_80781; ({ const Value t179565[] = {Value((x_80786 + 1.3)), Value((y_80787 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t179564, NM(262), SITE(119337), t179565, uint32_t(4)); }); });
(void)({ const Value t179566 = B13_80781; ({ const Value t179567[] = {listed({listed({Value(x_80786), Value(y_80787)}), listed({Value(x_80786), Value((y_80787 + 0.3))}), listed({Value((x_80786 + 1.74)), Value((y_80787 + 0.24))}), listed({Value((x_80786 + 1.74)), Value(y_80787)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t179566, NM(275), SITE(119338), t179567, uint32_t(3)); }); });
(void)({ const Value t179568 = B13_80781; ({ const Value t179569[] = {listed({listed({Value((x_80786 + 0.4)), Value((y_80787 + 0.3))}), listed({Value((x_80786 + 0.4)), Value((y_80787 + 0.8))}), listed({Value((x_80786 + 0.55)), Value((y_80787 + 1.1))}), listed({Value((x_80786 + 0.7)), Value((y_80787 + 0.8))}), listed({Value((x_80786 + 0.7)), Value((y_80787 + 0.3))})}), bright3_80790, Value(0.0)}; invoke(t179568, NM(275), SITE(119339), t179569, uint32_t(3)); }); });
}
} else {
if ((t_80789 == 1.0)) {
{
(void)({ const Value t179570 = B13_80781; ({ const Value t179571[] = {listed({listed({Value(x_80786), Value(y_80787)}), listed({Value(x_80786), Value((y_80787 + 0.3))}), listed({Value((x_80786 + 1.74)), Value((y_80787 + 0.3))}), listed({Value((x_80786 + 1.74)), Value(y_80787)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t179570, NM(275), SITE(119340), t179571, uint32_t(3)); }); });
(void)({ const Value t179572 = B13_80781; ({ const Value t179573[] = {Value((x_80786 + 0.3)), Value((y_80787 + 0.3)), Value(0.6), Value(0.4), bright3_80790, Value(0.0)}; invoke(t179572, NM(113), SITE(119341), t179573, uint32_t(6)); }); });
(void)({ const Value t179574 = B13_80781; ({ const Value t179575[] = {listed({listed({Value((x_80786 + 0.2)), Value((y_80787 + 0.7))}), listed({Value((x_80786 + 0.6)), Value((y_80787 + 1.05))}), listed({Value((x_80786 + 1.0)), Value((y_80787 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t179574, NM(275), SITE(119342), t179575, uint32_t(3)); }); });
(void)({ const Value t179576 = B13_80781; ({ const Value t179577[] = {Value((x_80786 + 1.4)), Value((y_80787 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t179576, NM(262), SITE(119343), t179577, uint32_t(4)); }); });
}
} else {
if ((t_80789 == 2.0)) {
{
(void)({ const Value t179578 = B13_80781; ({ const Value t179579[] = {Value((x_80786 + 0.3)), Value((y_80787 + 0.3)), Value(1.1), Value(0.3), bright3_80790, Value(0.0)}; invoke(t179578, NM(113), SITE(119344), t179579, uint32_t(6)); }); });
(void)({ const Value t179580 = B13_80781; ({ const Value t179581[] = {Value((x_80786 + 0.55)), Value((y_80787 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t179580, NM(262), SITE(119345), t179581, uint32_t(4)); }); });
(void)({ const Value t179582 = B13_80781; ({ const Value t179583[] = {Value((x_80786 + 1.15)), Value((y_80787 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t179582, NM(262), SITE(119346), t179583, uint32_t(4)); }); });
(void)({ const Value t179584 = B13_80781; ({ const Value t179585[] = {Value((x_80786 + 0.6)), Value((y_80787 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t179584, NM(113), SITE(119347), t179585, uint32_t(6)); }); });
}
} else {
{
for (Walk t179586(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t179586.next();) { const Value t179587 = listOf(t179586.now()); Value e_80792 = element(t179587, 0.0); Value k_80793 = element(t179587, 1.0);
{
(void)({ const Value t179588 = B13_80781; ({ const Value t179589[] = {listed({listed({add(Value(x_80786), e_80792), Value((y_80787 + 0.1))}), listed({add(Value(x_80786), e_80792), add(Value((y_80787 + 0.1)), k_80793)})}), bright3_80790, Value(0.1)}; invoke(t179588, NM(49), SITE(119348), t179589, uint32_t(3)); }); });
(void)({ const Value t179590 = B13_80781; ({ const Value t179591[] = {add(Value(x_80786), e_80792), add(Value((y_80787 + 0.2)), k_80793), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t179590, NM(262), SITE(119349), t179591, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t179592 = B13_80781; ({ const Value t179593[] = {add(add(TX(8702), Value((1.0 + Jmod(num(sd_80784), 4.0)))), TX(1439)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179592, NM(39), SITE(119350), t179593, uint32_t(5)); }); });
(void)({ const Value t179594 = B13_80781; ({ const Value t179595[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_80784, Value(1.0)), Value(0.8)}; invoke(t179594, NM(72), SITE(119351), t179595, uint32_t(6)); }); });
(void)({ const Value t179596 = B13_80781; ({ const Value t179597[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179596, NM(113), SITE(119352), t179597, uint32_t(5)); }); });
for (Walk t179598(listed({Value((-1.8)), Value(1.7)})); t179598.next();) { Value x_80794 = t179598.now();
(void)({ const Value t179599 = B13_80781; ({ const Value t179600[] = {x_80794, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179599, NM(113), SITE(119353), t179600, uint32_t(5)); }); });
}
(void)({ const Value t179601[] = {B13_80781, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3100, undefined, t179601, uint32_t(2)); });
return undefined;
}
// quadOf 95185
Value w13286(const Call& c) { (void)c;     Value K_80835 = c[0]; Value X_80836 = c[1]; 
Value G17_80837 = ({ const Value t179695 = get(K_80835, NM(150), SITE(119397)); ({ const Value t179696[] = {X_80836}; invoke(t179695, NM(42), SITE(119398), t179696, uint32_t(1)); }); }); Value p_80838 = Value(function(w13287, "p", 2, {K_80835, X_80836, G17_80837}, 2));
return made(SHAPE(1938), {G17_80837, p_80838, Value(function(w13288, "quad", 5, {K_80835, p_80838, X_80836, G17_80837}, 2))});
}
// F 95431
Value w13292(const Call& c) { (void)c;     Value h4_80859 = c[0]; Value t179727 = c[1]; if (t179727.undef()) t179727 = Value(700.0); Value w2_80860 = t179727; 
return glue({w2_80860, TX(231), h4_80859, TX(5111)});
}
// function 96024
Value w13342(const Call& c) { (void)c;   const double v_81178 = num(c.fn->held_()[0]);  Value q2_81179 = c[0]; 
return Value((num(q2_81179) * v_81178));
}
// function 96210
Value w13359(const Call& c) { (void)c;   const Value T5_81285 = c.fn->held_()[0];  Value q2_81290 = c[0]; 
return ({ const Value t181091 = T5_81285; ({ const Value t181092[] = {q2_81290}; invoke(t181091, NM(794), SITE(120201), t181092, uint32_t(1)); }); });
}
// function 96849
Value w13399(const Call& c) { (void)c;     Value __81455 = c[0]; Value e_81456 = c[1]; 
return Value((Jmod(num(e_81456), 2.0) == 0.0));
}
// function 99423
Value w13596(const Call& c) { (void)c;   const Value i_82507 = c.fn->held_()[0];  Value q2_82508 = c[0]; 
return Value((equal(get(q2_82508, NM(57), SITE(121462)), TX(230)) && (std::fabs(({ Value t183432 = get(q2_82508, NM(78), SITE(121463)); (num(t183432) - (num(i_82507) * 9.0)); })) < 7.0)));
}
// trees 100085
Value w13620(const Call& c) { (void)c;     Value K_82650 = c[0]; Value P15_82651 = c[1]; Value l_82652 = c[2]; Value seed2_82653 = c[3]; 
return ({ const Value t183670 = l_82652; ({ const Value t183671[] = {Value(function(w13621, "", 2, {K_82650, P15_82651, seed2_82653}, 2))}; invoke(t183670, NM(21), SITE(121580), t183671, uint32_t(1)); }); });
}
// nose2 100791
Value f13630(double x02_82746, double k_82747, Value P15_82721, double H6_82725, double N8_82741, Value w_82742) { 
return ({ const Value t183918 = P15_82721; ({ const Value t183919[] = {listed({listed({Value(x02_82746), Value((H6_82725 + 4.4))}), listed({Value((x02_82746 + ((k_82747 * N8_82741) * 0.5))), Value((H6_82725 + 4.3)), Value((x02_82746 + ((k_82747 * N8_82741) * 0.8))), Value((H6_82725 + 2.4))}), listed({Value((x02_82746 + (k_82747 * N8_82741))), Value((H6_82725 + 1.6)), Value((x02_82746 + ((k_82747 * N8_82741) * 0.97))), Value((H6_82725 + 0.9))}), listed({Value(x02_82746), Value((H6_82725 + 0.9))})}), w_82742}; invoke(t183918, NM(513), SITE(121699), t183919, uint32_t(2)); }); });
}
// yy 100945
double f13644(double u_82851, Box* q2_82849) { 
return ((16.6 - (num(q2_82849->v) * 3.4)) - (5.0 * std::sin((u_82851 * M_PI))));
}
// X 100961
double f13647(double x_82870, double k_82868) { 
return (x_82870 * k_82868);
}
// busstop 102031
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value K_83560 = c[0]; Value q2_83561 = c[1]; Value T5_83562 = c[2]; 
Value P15_83563 = ({ const Value t186233[] = {K_83560, T5_83562}; call(G.at8_3388, undefined, t186233, uint32_t(2)); }); Value f3_83564 = ({ const Value t186234[] = {K_83560}; call(G.near6_2510, undefined, t186234, uint32_t(1)); }); bool hut8_83565 = (less(({ const Value t186235 = T5_83562; ({ const Value t186236[] = {Value(1.0)}; invoke(t186235, NM(158), SITE(122908), t186236, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_83561, NM(139), SITE(122909)), Value(52.0), 0));
(void)({ const Value t186237 = P15_83563; ({ const Value t186238[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t186239[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_83564, undefined, t186239, uint32_t(1)); })}; invoke(t186237, NM(275), SITE(122910), t186238, uint32_t(2)); }); });
(void)({ const Value t186240 = P15_83563; ({ const Value t186241[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t186242[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_83564, undefined, t186242, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_83563, NM(265), SITE(122911))))))}; invoke(t186240, NM(276), SITE(122912), t186241, uint32_t(3)); }); });
(void)({ const Value t186243 = P15_83563; ({ const Value t186244[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t186245[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_83564, undefined, t186245, uint32_t(1)); })}; invoke(t186243, NM(262), SITE(122913), t186244, uint32_t(4)); }); });
(void)({ const Value t186246 = P15_83563; ({ const Value t186247[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t186248[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_83564, undefined, t186248, uint32_t(1)); }), Value(false)}; invoke(t186246, NM(262), SITE(122914), t186247, uint32_t(5)); }); });
(void)({ const Value t186249 = P15_83563; ({ const Value t186250[] = {TX(8803), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t186251[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_83564, undefined, t186251, uint32_t(1)); })}; invoke(t186249, NM(39), SITE(122915), t186250, uint32_t(5)); }); });
(void)({ const Value t186252 = P15_83563; ({ const Value t186253[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t186254[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_83564, undefined, t186254, uint32_t(1)); })}; invoke(t186252, NM(113), SITE(122916), t186253, uint32_t(5)); }); });
if (hut8_83565) {
{
(void)({ const Value t186255 = P15_83563; ({ const Value t186256[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t186257[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_83564, undefined, t186257, uint32_t(1)); })}; invoke(t186255, NM(113), SITE(122917), t186256, uint32_t(5)); }); });
(void)({ const Value t186258 = P15_83563; ({ const Value t186259[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t186260[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_83564, undefined, t186260, uint32_t(1)); }), Value(false)}; invoke(t186258, NM(113), SITE(122918), t186259, uint32_t(6)); }); });
(void)({ const Value t186261 = P15_83563; ({ const Value t186262[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t186263[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_83564, undefined, t186263, uint32_t(1)); })}; invoke(t186261, NM(113), SITE(122919), t186262, uint32_t(5)); }); });
(void)({ const Value t186264 = P15_83563; ({ const Value t186265[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t186266[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_83564, undefined, t186266, uint32_t(1)); })}; invoke(t186264, NM(275), SITE(122920), t186265, uint32_t(2)); }); });
}
} else {
(void)({ const Value t186267 = P15_83563; ({ const Value t186268[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t186269[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_83564, undefined, t186269, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_83563, NM(265), SITE(122921))))))}; invoke(t186267, NM(276), SITE(122922), t186268, uint32_t(3)); }); });
}
Value t_83566 = ({ const Value t186270[] = {K_83560}; call(G.hourOf_3231, undefined, t186270, uint32_t(1)); });
if (((less(t_83566, Value(5.5), 1) && less(t_83566, Value(22.0), 0)) && less(({ const Value t186271 = T5_83562; ({ const Value t186272[] = {Value(2.0)}; invoke(t186271, NM(158), SITE(122923), t186272, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t186273 = K_83560; ({ const Value t186274[] = {add(get(q2_83561, NM(78), SITE(122924)), Value(0.4)), Value((num(get(q2_83561, NM(139), SITE(122925))) - 0.1)), ({ Obj* t186275 = object(3); copyInto(t186275, ({ const Value t186276 = K_83560; ({ const Value t186277[] = {get(q2_83561, NM(141), SITE(122926))}; invoke(t186276, NM(379), SITE(122927), t186277, uint32_t(1)); }); })); t186275->put(NM(144), TX(1197)); t186275->put(NM(145), Value((-1.0))); Value{t186275}; })}; invoke(t186273, NM(157), SITE(122928), t186274, uint32_t(3)); }); });
}
return undefined;
}
// cats 102073
Value w13752(const Call& c) { Globals& G = *now_; (void)c;     Value K_83588 = c[0]; Value q2_83589 = c[1]; Value T5_83590 = c[2]; 
double n3_83591 = (1.0 + double(i32((num(({ const Value t186332 = T5_83590; ({ const Value t186333[] = {Value(1.0)}; invoke(t186332, NM(158), SITE(122959), t186333, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C6_83592 = listed({TX(8805), TX(89), TX(2194), TX(7600), TX(8806)});
{ Box* e_83594 = box(Value(0.0));
for (bool t186334 = false;; t186334 = true) { if (t186334) { e_83594 = box(e_83594->v); (e_83594->v = Value((num(e_83594->v) + 1.0)));
 } if (!less(e_83594->v, Value(n3_83591), 0)) break;
{
bool w_83595 = less(({ const Value t186335 = T5_83590; ({ const Value t186336[] = {add(Value(3.0), e_83594->v)}; invoke(t186335, NM(158), SITE(122960), t186336, uint32_t(1)); }); }), Value(0.35), 0);
if (w_83595) {
(void)({ const Value t186337[] = {K_83588, get(q2_83589, NM(78), SITE(122961)), get(q2_83589, NM(139), SITE(122962)), ({ double t186338 = (num(get(q2_83589, NM(141), SITE(122963))) * 3.0); add(Value(t186338), e_83594->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w13753, "", 3, {K_83588, q2_83589, C6_83592, Value(reinterpret_cast<uint64_t>(e_83594), 0)}, 2))}; call(G.goes_3353, undefined, t186337, uint32_t(8)); });
} else {
(void)({ const Value t186339 = K_83588; ({ const Value t186340[] = {TX(1599), ({ Value t186341 = get(q2_83589, NM(78), SITE(122964)); add(t186341, Value(((num(e_83594->v) - (n3_83591 / 2.0)) * 0.9))); }), get(q2_83589, NM(139), SITE(122965)), made(SHAPE(1688), {Value((less(({ const Value t186342 = T5_83590; ({ const Value t186343[] = {add(Value(6.0), e_83594->v)}; invoke(t186342, NM(158), SITE(122966), t186343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C6_83592, ({ const Value t186344[] = {({ Value t186345 = get(q2_83589, NM(141), SITE(122967)); add(t186345, e_83594->v); }), Value(5.0)}; call(G.mod2_3296, undefined, t186344, uint32_t(2)); }))})}; invoke(t186339, NM(1087), SITE(122968), t186340, uint32_t(4)); }); });
}
}
} }
Value P15_83593 = ({ const Value t186346[] = {K_83588, T5_83590}; call(G.at8_3388, undefined, t186346, uint32_t(2)); });
(void)({ const Value t186347 = P15_83593; ({ const Value t186348[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t186350 = ({ const Value t186349[] = {K_83588}; call(G.near6_2510, undefined, t186349, uint32_t(1)); }); ({ const Value t186351[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t186350, undefined, t186351, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_83593, NM(265), SITE(122969))))))}; invoke(t186347, NM(276), SITE(122970), t186348, uint32_t(3)); }); });
return undefined;
}
// r 102626
Value f13813(double n4_84017, Value q2_83997, Box* j_84002, double k_84004) { Globals& G = *now_; 
return ({ const Value t187674[] = {({ double t187675 = (num(get(q2_83997, NM(141), SITE(123784))) * 13.0); add(Value(t187675), j_84002->v); }), Value(k_84004), Value(n4_84017)}; call(G.hash_260, undefined, t187674, uint32_t(3)); });
}
// foxshrine 102791
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value K_84134 = c[0]; Value q2_84135 = c[1]; Value T5_84136 = c[2]; 
Value P15_84137 = ({ const Value t187977[] = {K_84134, T5_84136}; call(G.at8_3388, undefined, t187977, uint32_t(2)); });
(void)({ const Value t187978 = T5_84136; ({ const Value t187979[] = {get(T5_84136, NM(7), SITE(123928)), get(T5_84136, NM(8), SITE(123929)), Value(1.6)}; invoke(t187978, NM(341), SITE(123930), t187979, uint32_t(3)); }); });
{ double e_84139 = 3.0;
for (; (e_84139 >= 0.0); (e_84139 = (e_84139 - 1.0))) {
(void)({ const Value t187981[] = {K_84134, P15_84137, Value(((-0.9) + (e_84139 * 0.62))), Value((2.5 - (e_84139 * 0.14))), G.VERM_3227, Value(object())}; call(G.torii_3253, undefined, t187981, uint32_t(6)); });
} }
(void)({ const Value t187982[] = {K_84134, P15_84137, Value(2.6), Value(1.0)}; call(G.foxes_3375, undefined, t187982, uint32_t(4)); });
Value f3_84138 = ({ const Value t187983[] = {K_84134}; call(G.near6_2510, undefined, t187983, uint32_t(1)); });
(void)({ const Value t187984 = P15_84137; ({ const Value t187985[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t187986[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_84138, undefined, t187986, uint32_t(1)); })}; invoke(t187984, NM(113), SITE(123931), t187985, uint32_t(5)); }); });
(void)({ const Value t187987 = P15_84137; ({ const Value t187988[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t187989[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_84138, undefined, t187989, uint32_t(1)); })}; invoke(t187987, NM(113), SITE(123932), t187988, uint32_t(5)); }); });
(void)({ const Value t187990 = P15_84137; ({ const Value t187991[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t187992[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_84138, undefined, t187992, uint32_t(1)); })}; invoke(t187990, NM(275), SITE(123933), t187991, uint32_t(2)); }); });
return undefined;
}
// shovellers 102889
Value w13845(const Call& c) { Globals& G = *now_; (void)c;     Value K_84213 = c[0]; Value q2_84214 = c[1]; Value T5_84215 = c[2]; 
Value P15_84216 = ({ const Value t188187[] = {K_84213, T5_84215}; call(G.at8_3388, undefined, t188187, uint32_t(2)); }); Value w_84217 = ({ const Value t188188 = K_84213; ({ const Value t188189[] = {({ const Value t188190 = K_84213; ({ const Value t188191[] = {({ const Value t188192 = get(K_84213, NM(192), SITE(124038)); ({ const Value t188193[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t188192, NM(297), SITE(124039), t188193, uint32_t(1)); }); }), get(get(K_84213, NM(192), SITE(124040)), NM(79), SITE(124041)), Value(0.1)}; invoke(t188190, NM(264), SITE(124042), t188191, uint32_t(3)); }); })}; invoke(t188188, NM(263), SITE(124043), t188189, uint32_t(1)); }); }); Value f3_84218 = ({ const Value t188194[] = {K_84213}; call(G.near6_2510, undefined, t188194, uint32_t(1)); });
(void)({ const Value t188195 = P15_84216; ({ const Value t188196[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_84217}; invoke(t188195, NM(513), SITE(124044), t188196, uint32_t(2)); }); });
{ double j_84219 = 0.0;
for (; (j_84219 < 2.0); (j_84219 = (j_84219 + 1.0))) {
{
(void)({ const Value t188198 = K_84213; ({ const Value t188199[] = {({ Value t188200 = get(q2_84214, NM(78), SITE(124045)); add(t188200, Value((j_84219 * (-1.8)))); }), get(q2_84214, NM(139), SITE(124046)), ({ Obj* t188201 = object(6); copyInto(t188201, ({ const Value t188202 = K_84213; ({ const Value t188203[] = {({ Value t188204 = get(q2_84214, NM(141), SITE(124047)); add(t188204, Value(j_84219)); })}; invoke(t188202, NM(379), SITE(124048), t188203, uint32_t(1)); }); })); t188201->put(NM(144), TX(951)); t188201->put(NM(154), Value(({ double t188205 = (num(get(K_84213, NM(154), SITE(124049))) * 0.5); (t188205 + (j_84219 * 1.6)); }))); t188201->put(NM(145), Value(1.0)); t188201->put(NM(104), Value(3.0)); t188201->put(NM(105), ({ Value t188206 = listed({TX(8820), TX(8882)}); element(t188206, j_84219); })); Value{t188201}; })}; invoke(t188198, NM(157), SITE(124050), t188199, uint32_t(3)); }); });
(void)({ const Value t188207 = P15_84216; ({ const Value t188208[] = {listed({listed({listed({Value(((j_84219 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_84219 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t188209[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_84218, undefined, t188209, uint32_t(1)); }), Value(1.3)}; invoke(t188207, NM(276), SITE(124051), t188208, uint32_t(3)); }); });
(void)({ const Value t188210 = P15_84216; ({ const Value t188211[] = {Value(((j_84219 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t188212[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_84218, undefined, t188212, uint32_t(1)); })}; invoke(t188210, NM(113), SITE(124052), t188211, uint32_t(5)); }); });
}
} }
return undefined;
}
// ribs2 103367
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84384 = c[0]; Value k_84385 = c[1]; Value X_84386 = c[2]; Value a2_84387 = c[3]; 
Value r_84388 = ({ const Value t188563[] = {sd_84384, k_84385, X_84386, a2_84387}; call(G.ridge6_3438, undefined, t188563, uint32_t(4)); });
return Value(({ double t188565 = ((num(r_84388) * num(r_84388)) * 0.62); (t188565 + ((0.38 * Jpow(num(({ const Value t188564[] = {sd_84384, add(k_84385, Value(31.0)), X_84386, Value((num(a2_84387) * 0.34))}; call(G.ridge6_3438, undefined, t188564, uint32_t(4)); })), 2.0)) * num(r_84388))); }));
}
// species 103440
Value w13905(const Call& c) { (void)c;     Value r_84482 = c[0]; 
return (less(r_84482, Value(0.5), 0) ? listed({TX(2318), Value(8.0), Value(14.0)}) : (less(r_84482, Value(0.8), 0) ? listed({TX(2332), Value(8.0), Value(14.0)}) : listed({TX(2333), Value(8.0), Value(13.0)})));
}
// fanned 105516
Value w14033(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84947 = c[0]; Value p_84948 = c[1]; Value o_84949 = c[2]; Value step4_84950 = c[3]; Value t189457 = c[4]; if (t189457.undef()) t189457 = ({ const Value t189458[] = {sc_84947, p_84948, step4_84950}; call(G.fanOf_3548, undefined, t189458, uint32_t(3)); }); Value f3_84951 = t189457; 
return Value(Jmax(1.0, num(({ const Value t189459[] = {sc_84947, p_84948, o_84949, step4_84950, f3_84951}; call(G.spread2_3551, undefined, t189459, uint32_t(5)); }))));
}
// pane4 105906
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value L3_85002 = c[0]; Value p_85003 = c[1]; Value t189534 = c[2]; if (t189534.undef()) t189534 = G.LAMP6_3569; Value col_85004 = t189534; 
for (Walk t189535(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t189535.next();) { Value n3_85005 = t189535.now();
(void)({ const Value t189536 = L3_85002; ({ const Value t189537[] = {element(p_85003, n3_85005), col_85004, Value(G.CEIL_3572), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t189536, NM(477), SITE(124952), t189537, uint32_t(7)); }); });
}
return undefined;
}
// function 106115
Value w14086(const Call& c) { (void)c;   const Value y_85278 = c.fn->held_()[0];   
return Value((num(y_85278) - 0.1));
}
// near9 106525
Value w14112(const Call& c) { Globals& G = *now_; (void)c;     Value w_85425 = c[0]; Value X_85426 = c[1]; 
if (truthy(({ const bool t190164 = !equal(get(get(w_85425, NM(79), SITE(125249)), NM(50), SITE(125250)), TX(43)); t190164 ? Value(t190164) : get(w_85425, NM(123), SITE(125251)); }))) {
return G.NONE4_3604;
}
Value m3_85427 = ({ const Value t190165 = G.M4_3603; ({ const Value t190166[] = {w_85425}; invoke(t190165, NM(197), SITE(125252), t190166, uint32_t(1)); }); });
if (!truthy(m3_85427)) {
(void)({ const Value t190167 = G.M4_3603; ({ const Value t190168[] = {w_85425, (m3_85427 = construct(global(NM(423), SITE(125253)), nullptr, uint32_t(0)))}; invoke(t190167, NM(200), SITE(125254), t190168, uint32_t(2)); }); });
}
double k_85428 = std::floor((num(X_85426) / G.CELL11_3596));
Value l_85429 = ({ const Value t190169 = m3_85427; ({ const Value t190170[] = {Value(k_85428)}; invoke(t190169, NM(197), SITE(125255), t190170, uint32_t(1)); }); });
if (!truthy(l_85429)) {
{
if (less(get(m3_85427, NM(198), SITE(125256)), Value(400.0), 1)) {
(void)({ const Value t190171 = m3_85427; invoke(t190171, NM(199), SITE(125257), nullptr, uint32_t(0)); });
}
(void)({ const Value t190172 = m3_85427; ({ const Value t190173[] = {Value(k_85428), (l_85429 = ({ const Value t190174 = w_85425; ({ const Value t190175[] = {Value((({ double t190176 = (k_85428 * G.CELL11_3596); (t190176 - G.REACH5_3597); }) - 2.0)), Value((({ double t190177 = ((k_85428 + 1.0) * G.CELL11_3596); (t190177 + G.REACH5_3597); }) + 2.0)), TX(49)}; invoke(t190174, NM(75), SITE(125258), t190175, uint32_t(3)); }); }))}; invoke(t190172, NM(200), SITE(125259), t190173, uint32_t(2)); }); });
}
}
return l_85429;
}
// over17 107012
Value w14168(const Call& c) { Globals& G = *now_; (void)c;     Value w_85795 = c[0]; Value X_85796 = c[1]; 
return ({ const Value t190648 = ({ const Value t190647[] = {w_85795, X_85796}; call(G.near10_3633, undefined, t190647, uint32_t(2)); }); ({ const Value t190649[] = {Value(function(w14169, "", 1, {X_85796}, 2))}; invoke(t190648, NM(56), SITE(125580), t190649, uint32_t(1)); }); });
}
// camper 107996
Value w14205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85983 = c[0]; Value d_85984 = c[1]; Value t190945 = c[2]; if (t190945.undef()) t190945 = get(G.C2_3670, NM(358), SITE(125758)); Value c2_85985 = t190945; 
(void)({ const Value t190946 = self; ({ const Value t190947[] = {X_85983, d_85984}; invoke(t190946, NM(54), SITE(125759), t190947, uint32_t(2)); }); });
Value D10_85986 = add(d_85984, Value(2.2));
(void)({ const Value t190948 = self; ({ const Value t190949[] = {X_85983, add(X_85983, Value(6.4)), d_85984, D10_85986, Value(0.45), Value(2.95), c2_85985}; invoke(t190948, NM(113), SITE(125760), t190949, uint32_t(7)); }); });
(void)({ const Value t190950 = self; ({ const Value t190951[] = {X_85983, add(X_85983, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_85984) - 0.015)), ({ const Value t190952[] = {({ const Value t190953 = self; ({ const Value t190954[] = {G.TENTS_3671}; invoke(t190953, NM(1063), SITE(125761), t190954, uint32_t(1)); }); }), Value(0.95)}; call(G.dim8_3669, undefined, t190952, uint32_t(2)); })}; invoke(t190950, NM(367), SITE(125762), t190951, uint32_t(6)); }); });
for (Walk t190955(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t190955.next();) { const Value t190956 = listOf(t190955.now()); Value a2_85987 = element(t190956, 0.0); Value b_85988 = element(t190956, 1.0);
(void)({ const Value t190957 = self; ({ const Value t190958[] = {add(X_85983, a2_85987), add(X_85983, b_85988), Value(1.65), Value(2.3), Value((num(d_85984) - 0.02)), get(G.C2_3670, NM(296), SITE(125763))}; invoke(t190957, NM(367), SITE(125764), t190958, uint32_t(6)); }); });
}
(void)({ const Value t190959 = self; ({ const Value t190960[] = {add(X_85983, Value(2.2)), add(X_85983, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_85984) - 0.02)), ({ const Value t190961[] = {c2_85985, Value(0.84)}; call(G.dim8_3669, undefined, t190961, uint32_t(2)); })}; invoke(t190959, NM(367), SITE(125765), t190960, uint32_t(6)); }); });
(void)({ const Value t190962 = self; ({ const Value t190963[] = {listed({add(X_85983, Value(1.5)), add(X_85983, Value(5.2))}), Value((num(d_85984) - 0.03)), Value(0.36)}; invoke(t190962, NM(1470), SITE(125766), t190963, uint32_t(3)); }); });
return undefined;
}
// function 109423
Value w14335(const Call& c) { Globals& G = *now_; (void)c;   const Value end_86841 = c.fn->held_()[0]; const Value K_86833 = c.fn->held_()[1]; const Value wallc_86837 = c.fn->held_()[2]; const Value ZONES_86839 = c.fn->held_()[3];  Value x_86844 = c[0]; Value i_86845 = c[1]; 
if (less(x_86844, end_86841, 1)) {
return undefined;
}
for (Walk t193289(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t193289.next();) { const Value t193290 = listOf(t193289.now()); Value d_86846 = element(t193290, 0.0); Value w_86847 = element(t193290, 1.0);
{
(void)({ const Value t193291 = K_86833; ({ const Value t193292[] = {x_86844, d_86846}; invoke(t193291, NM(54), SITE(126871), t193292, uint32_t(2)); }); });
(void)({ const Value t193293 = K_86833; ({ const Value t193294[] = {Value((num(x_86844) - (num(w_86847) / 2.0))), add(x_86844, Value((num(w_86847) / 2.0))), d_86846, add(d_86846, w_86847), Value(0.0), get(get(K_86833, NM(1810), SITE(126872)), NM(279), SITE(126873)), wallc_86837}; invoke(t193293, NM(113), SITE(126874), t193294, uint32_t(7)); }); });
if (less(d_86846, Value(7.0), 0)) {
{
(void)({ const Value t193295 = K_86833; ({ const Value t193296[] = {Value(((num(x_86844) - (num(w_86847) / 2.0)) - 0.01)), add(add(x_86844, Value((num(w_86847) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_86846) - 0.012)), f14334(x_86844, ZONES_86839)}; invoke(t193295, NM(367), SITE(126875), t193296, uint32_t(6)); }); });
(void)({ const Value t193297 = K_86833; ({ const Value t193298[] = {Value(((num(x_86844) - (num(w_86847) / 2.0)) - 0.012)), d_86846, add(d_86846, w_86847), Value(0.12), Value(1.25), ({ const Value t193299[] = {f14334(x_86844, ZONES_86839), Value(0.9)}; call(G.dim8_3669, undefined, t193299, uint32_t(2)); })}; invoke(t193297, NM(115), SITE(126876), t193298, uint32_t(6)); }); });
}
}
if (less(d_86846, Value(1.0), 0)) {
{
Value t_86848 = ({ const Value t193300 = Value(toStr(Value(Jmod((Jmod(num(i_86845), 100.0) + 100.0), 100.0)))); ({ const Value t193301[] = {Value(2.0), TX(10)}; invoke(t193300, NM(1129), SITE(126877), t193301, uint32_t(2)); }); });
(void)({ const Value t193302 = K_86833; ({ const Value t193303[] = {t_86848, x_86844, Value(1.42), Value((num(d_86846) - 0.015)), Value(0.34), get(G.C2_3670, NM(358), SITE(126878))}; invoke(t193302, NM(1808), SITE(126879), t193303, uint32_t(6)); }); });
(void)({ const Value t193304 = K_86833; ({ const Value t193305[] = {t_86848, Value(((num(x_86844) - (num(w_86847) / 2.0)) - 0.015)), Value(2.15), add(d_86846, Value((num(w_86847) / 2.0))), Value(0.4), get(G.C2_3670, NM(358), SITE(126880)), made(SHAPE(2025), {Value(1.0)})}; invoke(t193304, NM(1808), SITE(126881), t193305, uint32_t(7)); }); });
if ((less(x_86844, Value((-10.0)), 1) && less(x_86844, add(get(K_86833, NM(312), SITE(126882)), Value(60.0)), 0))) {
{
{ double j_86849 = 0.0;
for (; (j_86849 < 4.0); (j_86849 = (j_86849 + 1.0))) {
{
(void)({ const Value t193307 = K_86833; ({ const Value t193308[] = {Value((num(x_86844) - 0.62)), Value((({ double t193309 = (num(x_86844) - 0.02); (t193309 - (num(w_86847) / 2.0)); }) + 0.3)), Value((num(d_86846) - 0.1)), add(d_86846, Value(0.62)), Value((j_86849 * 0.22)), Value(((j_86849 * 0.22) + 0.2)), (truthy(double(i32(j_86849) & i32(1.0))) ? ({ const Value t193310[] = {get(G.C2_3670, NM(905), SITE(126883)), Value(1.35)}; call(G.dim8_3669, undefined, t193310, uint32_t(2)); }) : ({ const Value t193311[] = {get(G.C2_3670, NM(358), SITE(126884)), Value(0.82)}; call(G.dim8_3669, undefined, t193311, uint32_t(2)); }))}; invoke(t193307, NM(113), SITE(126885), t193308, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// grey 110275
Value w14360(const Call& c) { (void)c;     Value sc_86969 = c[0]; Value k_86970 = c[1]; Value lies3_86971 = c[2]; 
return ({ const Value t193533 = sc_86969; ({ const Value t193534[] = {listed({Value((206.0 * num(k_86970))), Value((194.0 * num(k_86970))), Value((168.0 * num(k_86970)))}), lies3_86971}; invoke(t193533, NM(310), SITE(127048), t193534, uint32_t(2)); }); });
}
// fix 110873
Value w14403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87103 = c[0]; Value pick6_87104 = c[1]; 
Value q2_87105 = ({ const Value t193785 = get(self, NM(1648), SITE(127212)); ({ const Value t193786[] = {add(add(TX(2469), name_87103), pick6_87104)}; invoke(t193785, NM(197), SITE(127213), t193786, uint32_t(1)); }); });
if (truthy(({ const Value t193787 = q2_87105; !truthy(t193787) ? t193787 : Value(!truthy(get(q2_87105, NM(1251), SITE(127214)))); }))) {
{
(void)({ const bool t193788 = true; set(q2_87105, NM(1251), Value(t193788), SITE(127215)); t193788; });
(void)({ const double t193790 = ({ const double t193789 = (num(get(self, NM(326), SITE(127216))) / 0.97); set(q2_87105, NM(203), Value(t193789), SITE(127217)); t193789; }); set(q2_87105, NM(4), Value(t193790), SITE(127218)); t193790; });
}
}
return q2_87105;
}
// band7 111138
Value f14448(Value l_87356, Value oa_87357, Value ua_87358, Value ob_87359, Value ub_87360, Value col_87361, Value k_87362, Value F7_87338, Value L3_87329, Value pt_87340, Value W9_87341, Value cache2_87337, Value sc_87328, Value out10_87330, Value S03_87335) { 
{ double i_87363 = 0.0;
for (; ({ double t194231 = (i_87363 + 1.0); less(Value(t194231), lengthOf(l_87356, SITE(127614)), 0); }); (i_87363 = (i_87363 + 1.0))) {
{
Value a2_87364 = f14445(element(l_87356, i_87363), cache2_87337, sc_87328, out10_87330); Value b_87365 = f14445(element(l_87356, (i_87363 + 1.0)), cache2_87337, sc_87328, out10_87330); Value c2_87367 = (equal(Value(kindOf(col_87361)), TX(125)) ? ({ const Value t194232[] = {a2_87364, b_87365}; call(col_87361, undefined, t194232, uint32_t(2)); }) : col_87361);
if (!truthy(c2_87367)) {
continue;
}
Value va_87368 = ({ Value t194233 = f14449(oa_87357, a2_87364); add(t194233, Value((num(f14449(ua_87358, a2_87364)) * 0.7))); }); Value vb_87369 = ({ Value t194234 = f14449(ob_87359, a2_87364); add(t194234, Value((num(f14449(ub_87360, a2_87364)) * 0.7))); });
(void)({ const Value t194235 = L3_87329; ({ Arr* t194236 = array(7); t194236->push(({ Value t194237 = f14449(oa_87357, a2_87364); f14446(a2_87364, t194237, f14449(ua_87358, a2_87364), out10_87330); })); t194236->push(({ Value t194238 = f14449(oa_87357, b_87365); f14446(b_87365, t194238, f14449(ua_87358, b_87365), out10_87330); })); t194236->push(({ Value t194239 = f14449(ob_87359, b_87365); f14446(b_87365, t194239, f14449(ub_87360, b_87365), out10_87330); })); t194236->push(({ Value t194240 = f14449(ob_87359, a2_87364); f14446(a2_87364, t194240, f14449(ub_87360, a2_87364), out10_87330); })); t194236->push(c2_87367); t194236->push(k_87362); spread(t194236, (equal(k_87362, Value(18.0)) ? Value(array()) : listed({f14447(a2_87364, va_87368, S03_87335), f14447(b_87365, va_87368, S03_87335), f14447(b_87365, vb_87369, S03_87335), f14447(a2_87364, vb_87369, S03_87335)}))); const Value t194236r = invoke(t194235, NM(1663), SITE(127615), t194236->a, uint32_t(t194236->n)); keep(t194236); t194236r; }); });
}
} }
return undefined;
}
Value w14448(const Call& c) { (void)c; const Value F7_87338 = c.fn->held_()[0]; const Value L3_87329 = c.fn->held_()[1]; const Value pt_87340 = c.fn->held_()[2]; const Value W9_87341 = c.fn->held_()[3]; const Value cache2_87337 = c.fn->held_()[4]; const Value sc_87328 = c.fn->held_()[5]; const Value out10_87330 = c.fn->held_()[6]; const Value S03_87335 = c.fn->held_()[7]; return Value(f14448(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F7_87338, L3_87329, pt_87340, W9_87341, cache2_87337, sc_87328, out10_87330, S03_87335)); }
// function 111248
Value w14481(const Call& c) { (void)c;   const Value fine_87454 = c.fn->held_()[0];  Value f3_87494 = c[0]; 
return f14468(f3_87494, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_87454);
}
// function 111559
Value w14551(const Call& c) { (void)c;     Value e_87929 = c[0]; 
return Value(({ Value t195060 = element(e_87929, 1.0); less(t195060, element(e_87929, 0.0), 1); }));
}
// hull3 112713
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value q2_88734 = c[0]; 
Value p_88735 = ({ const Value t196174[] = {get(q2_88734, NM(254), SITE(128934))}; call(G.ccw_3803, undefined, t196174, uint32_t(1)); });
return (truthy(({ const Value t196175[] = {p_88735}; call(G.convex_3804, undefined, t196175, uint32_t(1)); })) ? p_88735 : listed({listed({get(q2_88734, NM(255), SITE(128935)), get(q2_88734, NM(257), SITE(128936))}), listed({get(q2_88734, NM(256), SITE(128937)), get(q2_88734, NM(257), SITE(128938))}), listed({get(q2_88734, NM(256), SITE(128939)), get(q2_88734, NM(258), SITE(128940))}), listed({get(q2_88734, NM(255), SITE(128941)), get(q2_88734, NM(258), SITE(128942))})}));
}
// hintOf 113337
Value w14744(const Call& c) { Globals& G = *now_; (void)c;     Value what_88814 = c[0]; 
return ({ const Value t196329 = element(G.HINT_3591, what_88814); truthy(t196329) ? t196329 : Value(object()); });
}
// go 114411
Value w14802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_88984 = c[0]; 
Value A3_88985 = get(self, NM(1822), SITE(129283)); Value h4_88986 = ({ const Value t196746 = get(self, NM(133), SITE(129284)); !t196746.none() ? t196746 : Value(0.0); }); Value l_88987 = ({ const Value t196751 = ({ const Value t196747 = A3_88985; ({ const Value t196748[] = {Value(function(w14803, "", 1, {which_88984}, 2))}; invoke(t196747, NM(381), SITE(129285), t196748, uint32_t(1)); }); }); truthy(t196751) ? t196751 : ((equal(get(self, NM(1071), SITE(129290)), TX(214)) && (less(h4_88986, Value(16.3), 1) && less(h4_88986, Value(17.2), 0))) ? element(A3_88985, 0.0) : element(A3_88985, (equal(get(self, NM(146), SITE(129289)), Value(0.0)) ? 0.0 : double(i32(({ Value t196750 = ({ const Value t196749[] = {get(self, NM(137), SITE(129286)), Value(71.0), get(self, NM(146), SITE(129287))}; call(G.hash_260, undefined, t196749, uint32_t(3)); }); (num(t196750) * num(lengthOf(A3_88985, SITE(129288)))); })) | i32(0.0))))); });
({ const Value t196752 = self; const Value t196754 = get(t196752, NM(146), SITE(129291)); const double t196755 = (num(t196754) + 1.0); set(t196752, NM(146), Value(t196755), SITE(129292)); t196755; });
(void)({ const Value t196759 = ({ Obj* t196756 = object(5); copyInto(t196756, l_88987); t196756->put(NM(153), Value(0.0)); t196756->put(NM(131), ({ const Value t196758 = ({ Value t196757 = get(self, NM(2627), SITE(129293)); element(t196757, get(l_88987, NM(65), SITE(129294))); }); truthy(t196758) ? t196758 : Value(1.0); })); t196756->put(NM(706), Value(false)); t196756->put(NM(1161), Value(0.0)); Value{t196756}; }); set(self, NM(2055), t196759, SITE(129295)); t196759; });
(void)({ const Value t196760 = get(self, NM(1254), SITE(129296)); ({ const Value t196761[] = {TX(5089)}; invoke(t196760, NM(2), SITE(129297), t196761, uint32_t(1)); }); });
return l_88987;
}
// function 115554
Value w14837(const Call& c) { (void)c;     Value q2_89094 = c[0]; 
return Value((truthy(get(q2_89094, NM(3115), SITE(129526))) ? 1.0 : 0.0));
}
// floor 116263
Value w14916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89516 = c[0]; Value x_89517 = c[1]; Value z_89518 = c[2]; Value s2_89519 = c[3]; 
const Value t197954 = listOf(({ const Value t197952 = get(self, NM(153), SITE(130264)); ({ const Value t197953[] = {add(x_89517, get(out10_89516, NM(7), SITE(130265))), add(z_89518, get(out10_89516, NM(139), SITE(130266))), s2_89519}; invoke(t197952, NM(2386), SITE(130267), t197953, uint32_t(3)); }); })); Value X_89520 = element(t197954, 0.0); Value l_89521 = element(t197954, 1.0); Value p_89522 = ({ const Value t197955 = self; ({ const Value t197956[] = {X_89520, out10_89516}; invoke(t197955, NM(194), SITE(130268), t197956, uint32_t(2)); }); }); Value o_89523 = ({ const Value t197957[] = {p_89522, l_89521}; call(G.unbow_3477, undefined, t197957, uint32_t(2)); }); double side7_89524 = (less(o_89523, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_89523))), add(((side7_89524 < 0.0) ? get(p_89522, NM(1698), SITE(130271)) : get(p_89522, NM(1699), SITE(130272))), Value(0.1)), 0) ? get(p_89522, NM(221), SITE(130269)) : ({ const Value t197958 = self; ({ const Value t197959[] = {p_89522, Value(side7_89524), Value(std::fabs(num(o_89523))), X_89520}; invoke(t197958, NM(1203), SITE(130270), t197959, uint32_t(4)); }); }));
}
// g 116912
Value f15041(Value q3_90158, double j2_90159, Value m3_90123) { Globals& G = *now_; 
double e_90160 = (M_PI * num(({ const Value t199314[] = {Value(((j2_90159 - 1.0) / (num(lengthOf(m3_90123, SITE(131455))) - 3.0)))}; call(G.clamp4_256, undefined, t199314, uint32_t(1)); })));
return listed({Value((num(element(q3_90158, 0.0)) - (0.6 * std::cos(e_90160)))), add(element(q3_90158, 1.0), Value((0.6 * std::sin(e_90160))))});
}
// o 117005
Value w15066(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_90241 = c.fn->held_()[0]; const Value side7_90224 = c.fn->held_()[1];  Value p_90252 = c[0]; 
double u_90253 = 0.0;
for (Walk t199493(to2_90241); t199493.next();) { Value i_90254 = t199493.now();
(void)(u_90253 = ({ double t199499 = u_90253; Jmax(t199499, (1.0 - num(({ const Value t199494[] = {Value((({ Value t199498 = get(p_90252, NM(78), SITE(131621)); less(t199498, get(i_90254, NM(78), SITE(131622)), 0); }) ? ({ Value t199495 = get(i_90254, NM(78), SITE(131615)); (num(t199495) - num(get(p_90252, NM(78), SITE(131616)))); }) : (({ Value t199497 = get(p_90252, NM(78), SITE(131619)); less(t199497, get(i_90254, NM(76), SITE(131620)), 1); }) ? ({ Value t199496 = get(p_90252, NM(78), SITE(131617)); (num(t199496) - num(get(i_90254, NM(76), SITE(131618)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t199494, uint32_t(3)); })))); }));
}
return Value((num(side7_90224) * num(({ Value t199506 = (less(side7_90224, Value(0.0), 0) ? get(p_90252, NM(1698), SITE(131623)) : get(p_90252, NM(1714), SITE(131624))); add(t199506, ({ const Value t199500[] = {({ const Value t199501[] = {({ const Value t199503 = p_90252; Value t199502 = get(t199503, NM(726), SITE(131625)); if (!truthy(t199502)) { t199502 = ({ const Value t199504 = get(self, NM(4), SITE(131627)); ({ const Value t199505[] = {get(p_90252, NM(78), SITE(131628))}; invoke(t199504, NM(147), SITE(131629), t199505, uint32_t(1)); }); }); set(t199503, NM(726), t199502, SITE(131626)); } t199502; }), side7_90224}; call(G.railOff_1329, undefined, t199501, uint32_t(2)); }), Value(0.24), Value(u_90253)}; call(G.mix3_257, undefined, t199500, uint32_t(3)); })); }))));
}
// wooded 117144
Value w15091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90410 = c[0]; Value S03_90411 = c[1]; Value S110_90412 = c[2]; Value tun_90413 = c[3]; Value all6_90414 = c[4]; Value RGN_90415 = c[5]; Value rl2_90416 = c[6]; 
Value w_90417 = get(self, NM(4), SITE(131796)); Value st4_90418 = get(self, NM(152), SITE(131797)); Value sd_90419 = get(w_90417, NM(137), SITE(131798)); Value g_90420 = ({ const Value t199695 = st4_90418; ({ const Value t199696[] = {Value(9.0), add(S03_90411, Value(50.0))}; invoke(t199695, NM(1705), SITE(131799), t199696, uint32_t(2)); }); });
if (!truthy(g_90420)) {
return undefined;
}
bool cedar_90421 = equal(get(get(w_90417, NM(79), SITE(131800)), NM(50), SITE(131801)), TX(146)); bool green4_90422 = (equal(get(get(w_90417, NM(79), SITE(131802)), NM(50), SITE(131803)), TX(43)) || equal(get(get(w_90417, NM(79), SITE(131804)), NM(50), SITE(131805)), TX(36))); Value thick_90423 = (cedar_90421 ? Value(0.85) : (green4_90422 ? Value((0.3 + (0.5 * num(({ const Value t199697[] = {({ const Value t199698[] = {add(S03_90411, Value(50.0))}; call(RGN_90415, undefined, t199698, uint32_t(1)); })}; call(G.clamp4_256, undefined, t199697, uint32_t(1)); }))))) : ({ const Value t199699[] = {Value((0.05 + (num(({ const Value t199700[] = {add(S03_90411, Value(50.0))}; call(RGN_90415, undefined, t199700, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_256, undefined, t199699, uint32_t(3)); })));
for (Walk t199701(tun_90413); t199701.next();) { Value t_90424 = t199701.now();
{ Box* i_90425 = box(Value(std::ceil((({ double t199703 = Jmax(num(S03_90411), (num(get(t_90424, NM(78), SITE(131806))) - 12.0)); (t199703 - num(get(t_90424, NM(78), SITE(131807)))); }) / 8.0))));
for (bool t199702 = false;; t199702 = true) { if (t199702) { i_90425 = box(i_90425->v); (i_90425->v = Value((num(i_90425->v) + 1.0)));
 } if (!({ Value t199705 = ({ Value t199704 = get(t_90424, NM(78), SITE(131808)); add(t199704, Value((num(i_90425->v) * 8.0))); }); less(t199705, Value(Jmin(num(S110_90412), num(add(get(t_90424, NM(76), SITE(131809)), Value(12.0))))), 0); })) break;
{ Box* k_90426 = box(Value((-15.0)));
for (bool t199706 = false;; t199706 = true) { if (t199706) { k_90426 = box(k_90426->v); (k_90426->v = Value((num(k_90426->v) + 1.0)));
 } if (!less(k_90426->v, Value(15.0), 2)) break;
{
Value X_90428 = ({ Value t199708 = get(t_90424, NM(78), SITE(131810)); add(t199708, Value((num(({ Value t199707 = i_90425->v; add(t199707, Value((0.8 * (num(f15092(0.0, sd_90419, i_90425, k_90426, t_90424)) - 0.5)))); })) * 8.0))); }); double lat2_90429 = ((num(({ Value t199709 = k_90426->v; add(t199709, Value((0.8 * (num(f15092(1.0, sd_90419, i_90425, k_90426, t_90424)) - 0.5)))); })) * 10.5) - 3.0); double side7_90430 = ((lat2_90429 < 0.0) ? (-1.0) : 1.0);
if (((less(X_90428, S03_90411, 0) || less(X_90428, S110_90412, 3)) || less(({ const Value t199710 = get(out10_90410, NM(1706), SITE(131811)); truthy(t199710) ? t199710 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_90431 = ({ double t199711 = (num(X_90428) - num(get(t_90424, NM(78), SITE(131812)))); Jmin(t199711, (num(get(t_90424, NM(76), SITE(131813))) - num(X_90428))); });
if (((e_90431 > 170.0) || ({ Value t199713 = f15092(2.0, sd_90419, i_90425, k_90426, t_90424); less(t199713, Value((num(thick_90423) * (0.55 + (0.9 * num(({ const Value t199712[] = {sd_90419, Value(1230.0), Value(((num(X_90428) / 40.0) + (lat2_90429 / 55.0)))}; call(G.noise_261, undefined, t199712, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_90432 = ({ const Value t199714 = self; ({ const Value t199715[] = {X_90428, out10_90410}; invoke(t199714, NM(194), SITE(131814), t199715, uint32_t(2)); }); }); Value edge5_90433 = ((side7_90430 < 0.0) ? get(p_90432, NM(1698), SITE(131815)) : get(p_90432, NM(1699), SITE(131816))); double o_90434 = std::fabs(lat2_90429);
if (truthy(({ const bool t199719 = ((less(Value(o_90434), add(edge5_90433, Value(7.0)), 0) && (e_90431 < 7.0)) || ((e_90431 < 1.0) && less(Value(o_90434), add(edge5_90433, Value(12.0)), 0))); t199719 ? Value(t199719) : ({ const Value t199718 = lengthOf(rl2_90416, SITE(131817)); !truthy(t199718) ? t199718 : Value(less(({ const Value t199716 = get(self, NM(625), SITE(131818)); ({ const Value t199717[] = {rl2_90416, X_90428, Value((30.0 - lat2_90429))}; invoke(t199716, NM(199), SITE(131819), t199717, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_90435 = ({ Value t199724 = (less(Value(o_90434), add(edge5_90433, Value(0.6)), 0) ? ({ const Value t199720 = self; ({ const Value t199721[] = {p_90432, X_90428}; invoke(t199720, NM(511), SITE(131820), t199721, uint32_t(2)); }); }) : ({ const Value t199722 = self; ({ const Value t199723[] = {p_90432, Value(side7_90430), Value(o_90434), X_90428}; invoke(t199722, NM(1203), SITE(131821), t199723, uint32_t(4)); }); })); (num(t199724) - (less(Value(o_90434), add(edge5_90433, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_90435), add(get(p_90432, NM(221), SITE(131822)), Value(2.0)), 0) || ((side7_90430 < 0.0) && !equal(({ const Value t199725 = self; ({ const Value t199726[] = {X_90428, ({ const Value t199727 = self; ({ const Value t199728[] = {p_90432, Value(lat2_90429)}; invoke(t199727, NM(1707), SITE(131823), t199728, uint32_t(2)); }); }), Value(h4_90435)}; invoke(t199725, NM(1509), SITE(131824), t199726, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_90436 = less(f15092(4.0, sd_90419, i_90425, k_90426, t_90424), Value(0.4), 0); Value q0_90437 = (cedar_90421 ? made(SHAPE(2086), {(leafy_90436 ? (less(f15092(5.0, sd_90419, i_90425, k_90426, t_90424), Value(0.7), 0) ? TX(8728) : TX(2332)) : TX(2401)), f15092(6.0, sd_90419, i_90425, k_90426, t_90424), Value(double(i32(num(k_90426->v)) & i32(1.0))), Value((leafy_90436 ? (9.0 + (5.0 * num(f15092(7.0, sd_90419, i_90425, k_90426, t_90424)))) : (14.0 + (7.0 * num(f15092(7.0, sd_90419, i_90425, k_90426, t_90424))))))}) : ({ const Value t199734 = ({ const Value t199729[] = {Value(({ double t199730 = Jround((num(X_90428) / 9.0)); (t199730 + (num(k_90426->v) * 31.0)); }))}; call(g_90420, undefined, t199729, uint32_t(1)); }); truthy(t199734) ? t199734 : ({ const bool t199733 = green4_90422; !t199733 ? Value(t199733) : ({ const Value t199731[] = {Value((({ double t199732 = Jround((num(X_90428) / 9.0)); (t199732 + (num(k_90426->v) * 31.0)); }) + 977.0))}; call(g_90420, undefined, t199731, uint32_t(1)); }); }); }));
if (!truthy(q0_90437)) {
continue;
}
Value q2_90438 = ({ const Value t199735 = st4_90418; ({ const Value t199736[] = {get(q0_90437, NM(65), SITE(131825)), Value(std::floor((num(get(q0_90437, NM(1063), SITE(131826))) * 4.0))), Value(double(i32(num(get(q0_90437, NM(382), SITE(131827)))) & i32(1.0))), ({ Value t199738 = (less(get(self, NM(358), SITE(131828)), Value(0.25), 1) ? TX(2175) : TX(2)); add(t199738, ({ const Value t199737 = get(st4_90418, NM(1384), SITE(131829)); truthy(t199737) ? t199737 : TX(2); })); })}; invoke(t199735, NM(291), SITE(131830), t199736, uint32_t(4)); }); }); double T5_90439 = ({ Value t199739 = get(q0_90437, NM(455), SITE(131831)); (num(t199739) * (0.75 + (0.4 * num(f15092(3.0, sd_90419, i_90425, k_90426, t_90424))))); }); double half6_90440 = ((T5_90439 * 0.5) / num(get(q2_90438, NM(198), SITE(131832)))); Value lb_90441 = ({ const Value t199740[] = {p_90432, Value(lat2_90429)}; call(G.bow2_3475, undefined, t199740, uint32_t(2)); }); Value x_90442 = ({ Value t199741 = get(p_90432, NM(7), SITE(131833)); add(t199741, Value((num(get(p_90432, NM(160), SITE(131834))) * num(lb_90441)))); }); Value z_90443 = ({ Value t199742 = get(p_90432, NM(139), SITE(131835)); add(t199742, Value((num(get(p_90432, NM(146), SITE(131836))) * num(lb_90441)))); }); double y02_90444 = (({ double t199743 = (h4_90435 - num(get(out10_90410, NM(8), SITE(131837)))); (t199743 - ((T5_90439 * 0.06) / num(get(q2_90438, NM(198), SITE(131838))))); }) - 0.3); double y12_90445 = (y02_90444 + (T5_90439 / num(get(q2_90438, NM(198), SITE(131839))))); Value u0_90446 = add(get(q2_90438, NM(569), SITE(131840)), Value(0.001)); Value u1_90447 = add(get(q2_90438, NM(569), SITE(131841)), Value(0.124)); Value v0_90448 = add(get(q2_90438, NM(188), SITE(131842)), Value(0.124)); Value v1_90449 = add(get(q2_90438, NM(188), SITE(131843)), Value(0.001)); Value a2_90450 = listed({Value((num(x_90442) - (num(get(p_90432, NM(160), SITE(131844))) * half6_90440))), Value(y02_90444), Value((num(z_90443) - (num(get(p_90432, NM(146), SITE(131845))) * half6_90440)))}); Value b_90451 = listed({add(x_90442, Value((num(get(p_90432, NM(160), SITE(131846))) * half6_90440))), Value(y02_90444), add(z_90443, Value((num(get(p_90432, NM(146), SITE(131847))) * half6_90440)))});
(void)({ const Value t199745 = add(({ const Value t199744 = get(out10_90410, NM(1706), SITE(131848)); truthy(t199744) ? t199744 : Value(0.0); }), Value(1.0)); set(out10_90410, NM(1706), t199745, SITE(131849)); t199745; });
(void)({ const Value t199746 = all6_90414; ({ const Value t199747[] = {listed({X_90428, ({ Arr* t199748 = array(24); spread(t199748, a2_90450); t199748->push(u0_90446); t199748->push(v0_90448); spread(t199748, b_90451); t199748->push(u1_90447); t199748->push(v0_90448); t199748->push(element(b_90451, 0.0)); t199748->push(Value(y12_90445)); t199748->push(element(b_90451, 2.0)); t199748->push(u1_90447); t199748->push(v1_90449); spread(t199748, a2_90450); t199748->push(u0_90446); t199748->push(v0_90448); t199748->push(element(b_90451, 0.0)); t199748->push(Value(y12_90445)); t199748->push(element(b_90451, 2.0)); t199748->push(u1_90447); t199748->push(v1_90449); t199748->push(element(a2_90450, 0.0)); t199748->push(Value(y12_90445)); t199748->push(element(a2_90450, 2.0)); t199748->push(u0_90446); t199748->push(v1_90449); Value{t199748}; })})}; invoke(t199746, NM(2), SITE(131850), t199747, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// free4 117211
Value w15100(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_90528 = c.fn->held_()[0]; const Value tun_90524 = c.fn->held_()[1]; const Value bri_90525 = c.fn->held_()[2];  Value X_90541 = c[0]; Value r_90542 = c[1]; 
return Value(((!truthy(({ const Value t200024 = get(self, NM(351), SITE(132084)); !truthy(t200024) ? t200024 : ({ const Value t200023 = ({ const Value t200020[] = {w_90528, X_90541}; call(G.domeAt_2945, undefined, t200020, uint32_t(2)); }); truthy(t200023) ? t200023 : lengthOf(({ const Value t200021 = get(self, NM(351), SITE(132085)); ({ const Value t200022[] = {Value((num(X_90541) - num(r_90542))), add(X_90541, r_90542)}; invoke(t200021, NM(2346), SITE(132086), t200022, uint32_t(2)); }); }), SITE(132087)); }); })) && !truthy(({ const Value t200025 = tun_90524; ({ const Value t200026[] = {Value(function(w15101, "", 1, {X_90541, r_90542}, 2))}; invoke(t200025, NM(56), SITE(132088), t200026, uint32_t(1)); }); }))) && !truthy(({ const Value t200027 = bri_90525; ({ const Value t200028[] = {Value(function(w15102, "", 1, {X_90541, r_90542}, 2))}; invoke(t200027, NM(56), SITE(132089), t200028, uint32_t(1)); }); }))));
}
// function 117441
Value w15134(const Call& c) { (void)c;     Value p2_90689 = c[0]; 
return get(p2_90689, NM(221), SITE(132786));
}
// row 117805
Value w15172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91061 = c[0]; Value out10_91062 = c[1]; Value solid3_91063 = c[2]; 
Value c2_91064 = get(i_91061, NM(1730), SITE(133300)); Value V5_91065 = Value(array()); double n3_91066 = 5.0; double W9_91067 = 50.0; Value off3_91068 = ({ const Value t201022 = get(i_91061, NM(706), SITE(133301)); truthy(t201022) ? t201022 : Value(11.0); }); Value kw_91069 = ({ const Value t201023 = get(i_91061, NM(1019), SITE(133302)); truthy(t201023) ? t201023 : Value(3.0); }); Value bodies7_91070 = solid3_91063;
Value u_91072 = Value(function(w15174, "u", 1, {c2_91064}, 2)); Value L3_91073 = ({ const Value t201024[] = {Value(120.0)}; construct(G.Heap_3984, t201024, uint32_t(1)); });
if (!truthy(bodies7_91070)) {
{ double j_91076 = 0.0;
for (; (j_91076 < n3_91066); (j_91076 = (j_91076 + 1.0))) {
{
Value a2_91077 = ({ const Value t201026 = self; ({ const Value t201027[] = {({ Value t201028 = get(i_91061, NM(114), SITE(133303)); add(t201028, Value(((W9_91067 * j_91076) / n3_91066))); }), out10_91062}; invoke(t201026, NM(194), SITE(133304), t201027, uint32_t(2)); }); }); Value b_91078 = ({ const Value t201029 = self; ({ const Value t201030[] = {({ Value t201031 = get(i_91061, NM(114), SITE(133305)); add(t201031, Value(((W9_91067 * (j_91076 + 1.0)) / n3_91066))); }), out10_91062}; invoke(t201029, NM(194), SITE(133306), t201030, uint32_t(2)); }); }); double ma_91079 = ((-25.0) + ((W9_91067 * j_91076) / n3_91066)); double mb_91080 = ((-25.0) + ((W9_91067 * (j_91076 + 1.0)) / n3_91066)); double ua_91081 = (less(get(i_91061, NM(115), SITE(133307)), Value(0.0), 0) ? f15174(Value(ma_91079), c2_91064) : f15174(Value((-ma_91079)), c2_91064)); double ub_91082 = (less(get(i_91061, NM(115), SITE(133308)), Value(0.0), 0) ? f15174(Value(mb_91080), c2_91064) : f15174(Value((-mb_91080)), c2_91064));
if (truthy(({ const bool t201037 = ((Jmax(ua_91081, ub_91082) < 0.0) || (Jmin(ua_91081, ub_91082) > 1.0)); t201037 ? Value(t201037) : ({ const Value t201036 = get(i_91061, NM(128), SITE(133309)); !truthy(t201036) ? t201036 : Value(({ double t201035 = std::fabs((less(get(i_91061, NM(115), SITE(133314)), Value(0.0), 0) ? (((ma_91079 + mb_91080) / 2.0) - (num(({ Value t201032 = element(get(i_91061, NM(128), SITE(133310)), 0.0); add(t201032, element(get(i_91061, NM(128), SITE(133311)), 1.0)); })) / 2.0)) : (((ma_91079 + mb_91080) / 2.0) + (num(({ Value t201033 = element(get(i_91061, NM(128), SITE(133312)), 0.0); add(t201033, element(get(i_91061, NM(128), SITE(133313)), 1.0)); })) / 2.0)))); (t201035 > (({ Value t201034 = element(get(i_91061, NM(128), SITE(133315)), 1.0); (num(t201034) - num(element(get(i_91061, NM(128), SITE(133316)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t201038 = V5_91065; ({ Arr* t201039 = array(18); spread(t201039, f15175(a2_91077, get(c2_91064, NM(257), SITE(133317)), out10_91062, i_91061, off3_91068)); t201039->push(Value(ua_91081)); t201039->push(Value(1.0)); spread(t201039, f15175(b_91078, get(c2_91064, NM(257), SITE(133318)), out10_91062, i_91061, off3_91068)); t201039->push(Value(ub_91082)); t201039->push(Value(1.0)); spread(t201039, f15175(b_91078, get(c2_91064, NM(258), SITE(133319)), out10_91062, i_91061, off3_91068)); t201039->push(Value(ub_91082)); t201039->push(Value(0.0)); spread(t201039, f15175(a2_91077, get(c2_91064, NM(257), SITE(133320)), out10_91062, i_91061, off3_91068)); t201039->push(Value(ua_91081)); t201039->push(Value(1.0)); spread(t201039, f15175(b_91078, get(c2_91064, NM(258), SITE(133321)), out10_91062, i_91061, off3_91068)); t201039->push(Value(ub_91082)); t201039->push(Value(0.0)); spread(t201039, f15175(a2_91077, get(c2_91064, NM(258), SITE(133322)), out10_91062, i_91061, off3_91068)); t201039->push(Value(ua_91081)); t201039->push(Value(0.0)); const Value t201039r = invoke(t201038, NM(2), SITE(133323), t201039->a, uint32_t(t201039->n)); keep(t201039); t201039r; }); });
double w_91084 = ({ Value t201044 = ({ const Value t201040 = self; ({ const Value t201041[] = {a2_91077, f15173(a2_91077, i_91061, off3_91068)}; invoke(t201040, NM(2245), SITE(133324), t201041, uint32_t(2)); }); }); Jmin(num(t201044), num(({ const Value t201042 = self; ({ const Value t201043[] = {b_91078, f15173(b_91078, i_91061, off3_91068)}; invoke(t201042, NM(2245), SITE(133325), t201043, uint32_t(2)); }); }))); });
if ((w_91084 < (-0.04))) {
{
Value A3_91087 = f15175(a2_91077, Value(0.0), out10_91062, i_91061, off3_91068); Value B13_91088 = f15175(b_91078, Value(0.0), out10_91062, i_91061, off3_91068);
(void)({ const Value t201045 = self; ({ const Value t201046[] = {V5_91065, element(A3_91087, 0.0), element(A3_91087, 2.0), Value(ua_91081), element(B13_91088, 0.0), element(B13_91088, 2.0), Value(ub_91082), element(A3_91087, 1.0), ({ Value t201047 = element(A3_91087, 1.0); add(t201047, get(c2_91064, NM(257), SITE(133326))); }), Value((w_91084 - 0.2)), c2_91064}; invoke(t201045, NM(98), SITE(133327), t201046, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_91070)) {
{
Value sg_91089 = get(i_91061, NM(115), SITE(133328)); Value q2_91090 = ({ const Value t201048 = self; ({ const Value t201049[] = {add(get(i_91061, NM(114), SITE(133329)), Value(25.0)), out10_91062}; invoke(t201048, NM(194), SITE(133330), t201049, uint32_t(2)); }); }); Value g_91091 = ({ const Value t201050[] = {Value((({ Value t201055 = ({ const Value t201051 = get(self, NM(4), SITE(133331)); ({ const Value t201052[] = {add(get(i_91061, NM(114), SITE(133332)), Value(31.0))}; invoke(t201051, NM(42), SITE(133333), t201052, uint32_t(1)); }); }); (num(t201055) - num(({ const Value t201053 = get(self, NM(4), SITE(133334)); ({ const Value t201054[] = {add(get(i_91061, NM(114), SITE(133335)), Value(19.0))}; invoke(t201053, NM(42), SITE(133336), t201054, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t201050, uint32_t(3)); });
(void)({ const Value t201056 = self; ({ const Value t201057[] = {i_91061, Value(function(w15176, "", 2, {i_91061, sg_91089, out10_91062, off3_91068, self}, 2)), Value(25.0), listed({Value((num(get(q2_91090, NM(146), SITE(133337))) * num(g_91091))), Value(((-num(get(q2_91090, NM(160), SITE(133338)))) * num(g_91091)))}), Value(10.0), u_91072}; invoke(t201056, NM(3302), SITE(133339), t201057, uint32_t(6)); }); });
}
}
if (truthy(bodies7_91070)) {
return undefined;
}
if (truthy(lengthOf(V5_91065, SITE(133340)))) {
(void)({ const Value t201061 = ({ const Value t201058 = get(self, NM(339), SITE(133341)); ({ const Value t201059[] = {TX(2495), ({ const Value t201060[] = {V5_91065}; construct(global(NM(540), SITE(133342)), t201060, uint32_t(1)); })}; invoke(t201058, NM(1797), SITE(133343), t201059, uint32_t(2)); }); }); set(i_91061, NM(265), t201061, SITE(133344)); t201061; });
}
if (truthy(get(i_91061, NM(801), SITE(133345)))) {
return undefined;
}
for (Walk t201062(({ const Value t201064 = get(c2_91064, NM(367), SITE(133346)); truthy(t201064) ? t201064 : Value(array()); })); t201062.next();) { const Value t201063 = listOf(t201062.now()); Value m3_91096 = element(t201063, 0.0); Value h4_91097 = element(t201063, 1.0); Value q2_91098 = element(t201063, 2.0); Value s2_91099 = element(t201063, 3.0); Value q0_91100 = element(t201063, 4.0);
{
bool face5_91101 = (less(get(i_91061, NM(115), SITE(133347)), Value(0.0), 0) ? less(s2_91099, Value(0.0), 1) : less(s2_91099, Value(0.0), 0)); Value X_91102 = ({ Value t201065 = add(get(i_91061, NM(114), SITE(133348)), Value(25.0)); add(t201065, (less(get(i_91061, NM(115), SITE(133349)), Value(0.0), 0) ? m3_91096 : Value((-num(m3_91096))))); });
if (((!face5_91101 || less(X_91102, get(i_91061, NM(114), SITE(133350)), 0)) || less(X_91102, add(get(i_91061, NM(114), SITE(133351)), Value(50.0)), 1))) {
continue;
}
Value p_91103 = ({ const Value t201066 = self; ({ const Value t201067[] = {X_91102, out10_91062}; invoke(t201066, NM(194), SITE(133352), t201067, uint32_t(2)); }); }); Value o_91104 = f15173(p_91103, i_91061, off3_91068); Value o2_91105 = add(o_91104, Value((num(get(i_91061, NM(115), SITE(133353))) * 10.0))); Value eave_91109 = (less(h4_91097, Value(4.0), 1) ? Value((num(h4_91097) - 0.35)) : h4_91097);
if (less(h4_91097, Value(4.0), 1)) {
{
(void)f15179(Value((-0.5)), Value(2.9), f15178(({ const Value t201068 = q0_91100; truthy(t201068) ? t201068 : q2_91098; }), 0.82), i_91061, L3_91073, o2_91105, o_91104, kw_91069, p_91103, out10_91062);
(void)f15179(Value(2.9), eave_91109, f15178(q2_91098, 0.82), i_91061, L3_91073, o2_91105, o_91104, kw_91069, p_91103, out10_91062);
(void)f15179(eave_91109, h4_91097, f15178(q2_91098, 0.5), i_91061, L3_91073, o2_91105, o_91104, kw_91069, p_91103, out10_91062);
}
} else {
(void)f15179(Value((-0.5)), h4_91097, f15178(q2_91098, 0.82), i_91061, L3_91073, o2_91105, o_91104, kw_91069, p_91103, out10_91062);
}
if (less(h4_91097, Value(5.0), 1)) {
{
Value P15_91117 = ({ const Value t201069 = self; ({ const Value t201070[] = {Value((num(X_91102) - 0.05)), out10_91062}; invoke(t201069, NM(194), SITE(133354), t201070, uint32_t(2)); }); }); Value O2_91118 = f15173(P15_91117, i_91061, off3_91068); Value W22_91119 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_91124 = 1.0;
for (; less(Value(((f3_91124 * 3.0) + 2.4)), h4_91097, 0); (f3_91124 = (f3_91124 + 1.0))) {
for (Walk t201072(listed({Value(2.2), Value(6.2)})); t201072.next();) { Value v_91125 = t201072.now();
if (less(({ const Value t201073[] = {Value(double(i32(num(X_91102)) | i32(0.0))), Value(f3_91124), v_91125}; call(G.hash_260, undefined, t201073, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_91061, NM(115), SITE(133355)), Value(0.0), 0)) { (void)({ const Value t201074 = L3_91073; ({ const Value t201075[] = {({ Value t201076 = add(v_91125, Value(1.3)); f15180(t201076, ((f3_91124 * 3.0) + 0.6), P15_91117, O2_91118, i_91061, out10_91062); }), f15180(v_91125, ((f3_91124 * 3.0) + 0.6), P15_91117, O2_91118, i_91061, out10_91062), f15180(v_91125, ((f3_91124 * 3.0) + 2.0), P15_91117, O2_91118, i_91061, out10_91062), ({ Value t201077 = add(v_91125, Value(1.3)); f15180(t201077, ((f3_91124 * 3.0) + 2.0), P15_91117, O2_91118, i_91061, out10_91062); }), W22_91119, kw_91069}; invoke(t201074, NM(1663), SITE(133356), t201075, uint32_t(6)); }); });
 } else { (void)({ const Value t201078 = L3_91073; ({ const Value t201079[] = {f15180(v_91125, ((f3_91124 * 3.0) + 0.6), P15_91117, O2_91118, i_91061, out10_91062), ({ Value t201080 = add(v_91125, Value(1.3)); f15180(t201080, ((f3_91124 * 3.0) + 0.6), P15_91117, O2_91118, i_91061, out10_91062); }), ({ Value t201081 = add(v_91125, Value(1.3)); f15180(t201081, ((f3_91124 * 3.0) + 2.0), P15_91117, O2_91118, i_91061, out10_91062); }), f15180(v_91125, ((f3_91124 * 3.0) + 2.0), P15_91117, O2_91118, i_91061, out10_91062), W22_91119, kw_91069}; invoke(t201078, NM(1663), SITE(133357), t201079, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_91073, NM(146), SITE(133358)))) {
(void)({ const Value t201085 = ({ const Value t201082 = get(self, NM(339), SITE(133359)); ({ const Value t201083[] = {TX(1847), ({ const Value t201084 = L3_91073; invoke(t201084, NM(587), SITE(133360), nullptr, uint32_t(0)); })}; invoke(t201082, NM(1797), SITE(133361), t201083, uint32_t(2)); }); }); set(i_91061, NM(283), t201085, SITE(133362)); t201085; });
}
return undefined;
}
// function 121358
Value w15401(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91884 = c.fn->held_()[0]; const Value back5_91885 = c.fn->held_()[1]; const Value hats_91888 = c.fn->held_()[2];  const Value t203860 = listOf(c[0]); Value x_91889 = element(t203860, 0.0); Value y_91890 = element(t203860, 1.0); Value col_91891 = element(t203860, 2.0); Value i_91892 = c[1]; 
if (truthy(get(get(P15_91884, NM(143), SITE(134948)), NM(720), SITE(134949)))) {
return undefined;
}
(void)({ Value t203861 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_91892); Value t203862 = ({ 0.0; undefined; }); f4923(P15_91884, x_91889, y_91890, 1.0, col_91891, t203861, t203862, Value(!truthy(back5_91885))); });
Value h4_91893 = element(hats_91888, i_91892);
(void)({ const Value t203863 = P15_91884; ({ const Value t203864[] = {({ const Value t203865[] = {x_91889, add(y_91890, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov2_4026, undefined, t203865, uint32_t(4)); }), h4_91893}; invoke(t203863, NM(202), SITE(134950), t203864, uint32_t(2)); }); });
(void)({ const Value t203866 = P15_91884; ({ const Value t203867[] = {glue({TX(260), Value((num(x_91889) - 8.6)), TX(1), add(y_91890, Value(5.0)), TX(2599), Value((num(x_91889) - 8.0)), TX(1), add(y_91890, Value(15.0)), TX(231), add(x_91889, Value(8.0)), TX(1), add(y_91890, Value(15.0)), TX(231), add(x_91889, Value(8.6)), TX(1), add(y_91890, Value(5.0)), TX(262)}), h4_91893}; invoke(t203866, NM(202), SITE(134951), t203867, uint32_t(2)); }); });
(void)({ const Value t203868 = P15_91884; ({ const Value t203869[] = {glue({TX(260), Value((num(x_91889) - 8.6)), TX(1), add(y_91890, Value(5.0)), TX(2599), Value((num(x_91889) - 8.0)), TX(1), add(y_91890, Value(15.0)), TX(231), add(x_91889, Value(8.0)), TX(1), add(y_91890, Value(15.0)), TX(231), add(x_91889, Value(8.6)), TX(1), add(y_91890, Value(5.0)), TX(262)}), add(y_91890, Value(5.0)), add(y_91890, Value(13.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t203868, NM(266), SITE(134952), t203869, uint32_t(4)); }); });
return undefined;
}
// nose 124279
Value w15616(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92448 = c[0]; 
(void)({ const Value t207108[] = {P15_92448, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_4149, undefined, t207108, uint32_t(5)); });
(void)({ Value t207109 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4930(P15_92448, t207109, made(SHAPE(702), {Value(0.0), Value(3.4)})); });
(void)({ const Value t207110 = P15_92448; ({ const Value t207111[] = {TX(9309), Value(3.0), TX(289), Value(1.0)}; invoke(t207110, NM(204), SITE(136022), t207111, uint32_t(4)); }); });
(void)({ Value t207113 = ({ const Value t207112[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx2_4025, undefined, t207112, uint32_t(5)); }); f4912(P15_92448, t207113, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t207114 = P15_92448; ({ const Value t207115[] = {({ const Value t207116[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov2_4026, undefined, t207116, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.8)}; invoke(t207114, NM(570), SITE(136023), t207115, uint32_t(4)); }); });
(void)({ const Value t207117 = P15_92448; ({ const Value t207118[] = {TX(1937), ({ const Value t207119[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx2_4025, undefined, t207119, uint32_t(5)); })}; invoke(t207117, NM(287), SITE(136024), t207118, uint32_t(2)); }); });
(void)({ const Value t207120[] = {P15_92448, Value(82.0), Value(94.0), TX(2603), Value(102.0), Value(94.0)}; call(G.bump2_7255, undefined, t207120, uint32_t(6)); });
for (Walk t207121(listed({Value(30.0), Value(62.0)})); t207121.next();) { Value x_92449 = t207121.now();
{
(void)({ const Value t207122 = P15_92448; ({ const Value t207123[] = {({ const Value t207124[] = {Value((num(x_92449) - 7.0)), Value(288.0), add(x_92449, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx2_4025, undefined, t207124, uint32_t(5)); }), TX(242)}; invoke(t207122, NM(127), SITE(136025), t207123, uint32_t(2)); }); });
(void)({ const Value t207125 = P15_92448; ({ const Value t207126[] = {({ const Value t207127[] = {Value((num(x_92449) - 5.4)), Value(289.4), add(x_92449, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx2_4025, undefined, t207127, uint32_t(5)); }), TX(1681)}; invoke(t207125, NM(127), SITE(136026), t207126, uint32_t(2)); }); });
}
}
return undefined;
}
// function 124434
Value w15629(const Call& c) { (void)c;   const Value P15_92473 = c.fn->held_()[0];   
return f4947(P15_92473, 48.0, 60.0, 82.0);
}
// bonnet 127250
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93292 = c[0]; 
Value b_93293 = ({ const Value t212642[] = {TX(10318)}; call(G.shut_4183, undefined, t212642, uint32_t(1)); });
(void)({ const Value t212643 = P15_93292; ({ const Value t212644[] = {b_93293, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t212643, NM(266), SITE(137911), t212644, uint32_t(4)); }); });
(void)({ const Value t212645 = P15_93292; ({ const Value t212646[] = {({ const Value t212647[] = {TX(10319)}; call(G.run4_4184, undefined, t212647, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t212645, NM(204), SITE(137912), t212646, uint32_t(4)); }); });
for (Walk t212648(listed({Value(22.0), Value(45.0)})); t212648.next();) { Value x_93294 = t212648.now();
(void)({ const Value t212649 = P15_93292; ({ const Value t212650[] = {({ const Value t212651[] = {glue({x_93294, TX(10320), add(x_93294, Value((less(x_93294, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10321)})}; call(G.run4_4184, undefined, t212651, uint32_t(1)); }), Value(1.4), TX(289), Value(0.5)}; invoke(t212649, NM(204), SITE(137913), t212650, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 127812
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93397 = c[0]; 
Value b_93398 = ({ const Value t213887[] = {TX(10559)}; call(G.shut_4183, undefined, t213887, uint32_t(1)); });
(void)({ const Value t213888 = P15_93397; ({ const Value t213889[] = {b_93398, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t213888, NM(266), SITE(138324), t213889, uint32_t(4)); }); });
(void)({ const Value t213890 = P15_93397; ({ const Value t213891[] = {({ const Value t213892[] = {TX(10560)}; call(G.run4_4184, undefined, t213892, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t213890, NM(204), SITE(138325), t213891, uint32_t(4)); }); });
(void)({ const Value t213893 = P15_93397; ({ const Value t213894[] = {({ const Value t213895[] = {TX(10561)}; call(G.run4_4184, undefined, t213895, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213893, NM(204), SITE(138326), t213894, uint32_t(4)); }); });
(void)({ const Value t213896 = P15_93397; ({ const Value t213897[] = {({ const Value t213898[] = {TX(10562)}; call(G.run4_4184, undefined, t213898, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.35)}; invoke(t213896, NM(204), SITE(138327), t213897, uint32_t(4)); }); });
(void)({ const Value t213899 = P15_93397; ({ const Value t213900[] = {({ const Value t213901[] = {TX(10563)}; call(G.run4_4184, undefined, t213901, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.35)}; invoke(t213899, NM(204), SITE(138328), t213900, uint32_t(4)); }); });
return undefined;
}
// dash 127953
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93416 = c[0]; 
(void)({ const Value t214189 = P15_93416; ({ const Value t214190[] = {({ const Value t214191[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_4186, undefined, t214191, uint32_t(5)); }), TX(242)}; invoke(t214189, NM(202), SITE(138421), t214190, uint32_t(2)); }); });
(void)({ const Value t214192 = P15_93416; ({ const Value t214193[] = {({ const Value t214194[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_4186, undefined, t214194, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214192, NM(266), SITE(138422), t214193, uint32_t(4)); }); });
(void)({ const Value t214195 = P15_93416; ({ const Value t214196[] = {({ const Value t214197[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4186, undefined, t214197, uint32_t(4)); }), TX(242)}; invoke(t214195, NM(202), SITE(138423), t214196, uint32_t(2)); }); });
Value d_93417 = ({ const Value t214198[] = {TX(10630)}; call(G.shut_4183, undefined, t214198, uint32_t(1)); });
(void)({ const Value t214199 = P15_93416; ({ const Value t214200[] = {d_93417, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t214199, NM(202), SITE(138424), t214200, uint32_t(2)); }); });
(void)({ const Value t214201 = P15_93416; ({ const Value t214202[] = {d_93417, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t214201, NM(266), SITE(138425), t214202, uint32_t(4)); }); });
(void)({ const Value t214203 = P15_93416; ({ const Value t214204[] = {({ const Value t214205[] = {TX(10631)}; call(G.shut_4183, undefined, t214205, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t214203, NM(266), SITE(138426), t214204, uint32_t(4)); }); });
(void)({ const Value t214206 = P15_93416; ({ const Value t214207[] = {({ const Value t214208[] = {TX(10632)}; call(G.run4_4184, undefined, t214208, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t214206, NM(204), SITE(138427), t214207, uint32_t(4)); }); });
(void)({ const Value t214209 = P15_93416; ({ const Value t214210[] = {({ const Value t214211[] = {TX(10633)}; call(G.run4_4184, undefined, t214211, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t214209, NM(204), SITE(138428), t214210, uint32_t(4)); }); });
(void)({ const Value t214212 = P15_93416; ({ const Value t214213[] = {({ const Value t214214[] = {TX(10634)}; call(G.shut_4183, undefined, t214214, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t214212, NM(266), SITE(138429), t214213, uint32_t(4)); }); });
(void)({ const Value t214215 = P15_93416; ({ const Value t214216[] = {({ const Value t214217[] = {TX(10635)}; call(G.shut_4183, undefined, t214217, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t214215, NM(202), SITE(138430), t214216, uint32_t(2)); }); });
(void)({ const Value t214218 = P15_93416; ({ const Value t214219[] = {({ const Value t214220[] = {TX(10636)}; call(G.run4_4184, undefined, t214220, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t214218, NM(204), SITE(138431), t214219, uint32_t(4)); }); });
(void)({ const Value t214221 = P15_93416; ({ const Value t214222[] = {({ const Value t214223[] = {TX(10637)}; call(G.shut_4183, undefined, t214223, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t214221, NM(266), SITE(138432), t214222, uint32_t(4)); }); });
(void)({ const Value t214224[] = {P15_93416, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4194, undefined, t214224, uint32_t(7)); });
(void)({ const Value t214225[] = {P15_93416, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4194, undefined, t214225, uint32_t(7)); });
for (Walk t214226(listed({Value(39.0), Value(51.4)})); t214226.next();) { Value x_93418 = t214226.now();
{
(void)({ const Value t214227 = P15_93416; ({ const Value t214228[] = {({ const Value t214229[] = {x_93418, Value((-37.2)), Value(3.6)}; call(G.ov3_4185, undefined, t214229, uint32_t(3)); }), TX(242)}; invoke(t214227, NM(202), SITE(138433), t214228, uint32_t(2)); }); });
(void)({ const Value t214230 = P15_93416; ({ const Value t214231[] = {({ const Value t214232[] = {x_93418, Value((-37.2)), Value(3.6)}; call(G.ov3_4185, undefined, t214232, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.7)}; invoke(t214230, NM(204), SITE(138434), t214231, uint32_t(4)); }); });
(void)({ const Value t214233 = P15_93416; ({ const Value t214234[] = {glue({TX(260), Value((num(x_93418) - 2.0)), TX(10638)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t214233, NM(204), SITE(138435), t214234, uint32_t(4)); }); });
}
}
(void)({ const Value t214235 = P15_93416; ({ const Value t214236[] = {({ const Value t214237[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_4186, undefined, t214237, uint32_t(5)); }), TX(242)}; invoke(t214235, NM(202), SITE(138436), t214236, uint32_t(2)); }); });
for (Walk t214238(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t214238.next();) { Value x_93419 = t214238.now();
(void)({ const Value t214239 = P15_93416; ({ const Value t214240[] = {({ const Value t214241[] = {x_93419, Value((-44.2)), Value(1.5)}; call(G.ov3_4185, undefined, t214241, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t214239, NM(202), SITE(138437), t214240, uint32_t(2)); }); });
}
(void)({ const Value t214242 = P15_93416; ({ const Value t214243[] = {({ const Value t214244[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_4186, undefined, t214244, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214242, NM(202), SITE(138438), t214243, uint32_t(2)); }); });
(void)({ const Value t214245[] = {P15_93416, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_4194, undefined, t214245, uint32_t(7)); });
return undefined;
}
// cut2 129272
Value w15848(const Call& c) { (void)c;     Value d_93638 = c[0]; 
Value t_93639 = ({ const Value t216791 = d_93638; ({ const Value t216792[] = {regex(TX(11099), "g")}; invoke(t216791, NM(598), SITE(139280), t216792, uint32_t(1)); }); }); Value out10_93640 = Value(array());
Value c2_93641 = TX(260); Value p_93642 = Value(array());
for (Walk t216793(t_93639); t216793.next();) { Value q2_93643 = t216793.now();
{
if (truthy(({ const Value t216794 = regex(TX(11100), ""); ({ const Value t216795[] = {q2_93643}; invoke(t216794, NM(231), SITE(139281), t216795, uint32_t(1)); }); }))) {
{
(void)(c2_93641 = q2_93643);
continue;
}
}
(void)({ const Value t216796 = p_93642; ({ const Value t216797[] = {Value(num(q2_93643))}; invoke(t216796, NM(2), SITE(139282), t216797, uint32_t(1)); }); });
if (({ Value t216799 = lengthOf(p_93642, SITE(139283)); equal(t216799, ({ Value t216798 = made(SHAPE(2145), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t216798, c2_93641); })); })) {
{
(void)({ const Value t216800 = out10_93640; ({ const Value t216801[] = {listed({c2_93641, p_93642})}; invoke(t216800, NM(2), SITE(139284), t216801, uint32_t(1)); }); });
(void)(p_93642 = Value(array()));
if (equal(c2_93641, TX(260))) {
(void)(c2_93641 = TX(1973));
}
}
}
}
}
return out10_93640;
}
// dash 130438
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93926 = c[0]; 
(void)({ const Value t218677 = P15_93926; ({ const Value t218678[] = {TX(11514), Value(1.6), TX(242), Value(1.0)}; invoke(t218677, NM(204), SITE(140037), t218678, uint32_t(4)); }); });
(void)({ const Value t218679 = P15_93926; ({ const Value t218680[] = {TX(11515), Value(0.7), TX(2619), Value(0.95)}; invoke(t218679, NM(204), SITE(140038), t218680, uint32_t(4)); }); });
(void)({ const Value t218681 = P15_93926; ({ const Value t218682[] = {TX(11516), Value(0.7), TX(2619), Value(0.95)}; invoke(t218681, NM(204), SITE(140039), t218682, uint32_t(4)); }); });
(void)({ const Value t218683 = P15_93926; ({ const Value t218684[] = {TX(11517), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t218683, NM(202), SITE(140040), t218684, uint32_t(2)); }); });
(void)({ const Value t218685 = P15_93926; ({ const Value t218686[] = {TX(11518), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t218685, NM(266), SITE(140041), t218686, uint32_t(4)); }); });
(void)({ const Value t218687 = P15_93926; ({ const Value t218688[] = {({ const Value t218689[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4235, undefined, t218689, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t218687, NM(202), SITE(140042), t218688, uint32_t(2)); }); });
(void)({ const Value t218690 = P15_93926; ({ const Value t218691[] = {({ const Value t218692[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4235, undefined, t218692, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t218690, NM(204), SITE(140043), t218691, uint32_t(4)); }); });
(void)({ const Value t218693[] = {P15_93926, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2603)}; call(G.vent4_4260, undefined, t218693, uint32_t(5)); });
(void)({ const Value t218694 = P15_93926; ({ const Value t218695[] = {({ const Value t218696[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_4235, undefined, t218696, uint32_t(5)); }), TX(242)}; invoke(t218694, NM(202), SITE(140044), t218695, uint32_t(2)); }); });
(void)({ const Value t218697 = listed({listed({TX(46), Value(27.6)}), listed({TX(46), Value(29.2)}), listed({TX(263), Value(30.8)}), listed({TX(263), Value(32.4)})}); ({ const Value t218698[] = {Value(function(w15901, "", 2, {P15_93926}, 2))}; invoke(t218697, NM(21), SITE(140045), t218698, uint32_t(1)); }); });
(void)({ const Value t218699 = P15_93926; ({ const Value t218700[] = {({ const Value t218701[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_4235, undefined, t218701, uint32_t(5)); }), TX(242)}; invoke(t218699, NM(202), SITE(140046), t218700, uint32_t(2)); }); });
(void)({ const Value t218702 = P15_93926; ({ const Value t218703[] = {({ const Value t218704[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_4235, undefined, t218704, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t218702, NM(202), SITE(140047), t218703, uint32_t(2)); }); });
for (Walk t218705(listed({Value(37.8), Value(56.2)})); t218705.next();) { Value x_93931 = t218705.now();
(void)({ const Value t218706 = P15_93926; ({ const Value t218707[] = {({ const Value t218708[] = {x_93931, Value((-26.0)), Value(1.7)}; call(G.ell_4234, undefined, t218708, uint32_t(3)); }), TX(2619)}; invoke(t218706, NM(202), SITE(140048), t218707, uint32_t(2)); }); });
}
Value H6_93927 = TX(11519);
(void)({ const Value t218709 = P15_93926; ({ const Value t218710[] = {H6_93927, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t218709, NM(202), SITE(140049), t218710, uint32_t(2)); }); });
(void)({ const Value t218711 = P15_93926; ({ const Value t218712[] = {H6_93927, Value(0.5), TX(242), Value(0.8)}; invoke(t218711, NM(204), SITE(140050), t218712, uint32_t(4)); }); });
(void)({ const Value t218713 = P15_93926; ({ const Value t218714[] = {TX(11520), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t218713, NM(202), SITE(140051), t218714, uint32_t(2)); }); });
(void)({ const Value t218715 = P15_93926; ({ const Value t218716[] = {TX(11521)}; invoke(t218715, NM(202), SITE(140052), t218716, uint32_t(1)); }); });
(void)({ const Value t218717 = P15_93926; ({ const Value t218718[] = {TX(11521), TX(356), Value(0.6)}; invoke(t218717, NM(202), SITE(140053), t218718, uint32_t(3)); }); });
(void)({ const Value t218719 = P15_93926; ({ const Value t218720[] = {TX(11522), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t218719, NM(204), SITE(140054), t218720, uint32_t(4)); }); });
(void)({ const Value t218721[] = {P15_93926, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_4240, undefined, t218721, uint32_t(5)); });
return undefined;
}
// arc 130937
Value w15940(const Call& c) { (void)c;     Value x_94141 = c[0]; Value y_94142 = c[1]; Value r_94143 = c[2]; Value R5_94144 = c[3]; Value a2_94145 = c[4]; Value b_94146 = c[5]; 
double n3_94148 = Jmax(2.0, std::ceil((std::fabs((num(b_94146) - num(a2_94145))) / 8.0))); Value o_94149 = Value(array());
{ double i_94152 = 0.0;
for (; (i_94152 <= n3_94148); (i_94152 = (i_94152 + 1.0))) {
(void)({ const Value t219543 = o_94149; ({ const Value t219544[] = {f15941(R5_94144, add(a2_94145, Value((({ double t219545 = (num(b_94146) - num(a2_94145)); (t219545 * i_94152); }) / n3_94148))), x_94141, y_94142)}; invoke(t219543, NM(2), SITE(140388), t219544, uint32_t(1)); }); });
} }
{ double i_94153 = n3_94148;
for (; (i_94153 >= 0.0); (i_94153 = (i_94153 - 1.0))) {
(void)({ const Value t219547 = o_94149; ({ const Value t219548[] = {f15941(r_94143, add(a2_94145, Value((({ double t219549 = (num(b_94146) - num(a2_94145)); (t219549 * i_94153); }) / n3_94148))), x_94141, y_94142)}; invoke(t219547, NM(2), SITE(140389), t219548, uint32_t(1)); }); });
} }
return add(add(TX(260), ({ const Value t219550 = o_94149; ({ const Value t219551[] = {TX(241)}; invoke(t219550, NM(17), SITE(140390), t219551, uint32_t(1)); }); })), TX(262));
}
// front 131440
Value w15956(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94216 = c[0]; 
(void)({ const Value t220451 = P15_94216; ({ const Value t220452[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t220451, NM(719), SITE(140734), t220452, uint32_t(3)); }); });
(void)({ const Value t220453 = P15_94216; ({ const Value t220454[] = {TX(11868), TX(242)}; invoke(t220453, NM(202), SITE(140735), t220454, uint32_t(2)); }); });
Value O2_94217 = ({ const Value t220455[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_4264, undefined, t220455, uint32_t(1)); });
(void)({ const Value t220456[] = {P15_94216, O2_94217, Value(80.0), Value(121.0), made(SHAPE(2124), {Value(0.4)})}; call(G.shell3_4268, undefined, t220456, uint32_t(5)); });
(void)({ const Value t220457[] = {P15_94216, ({ const Value t220458[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_4264, undefined, t220458, uint32_t(1)); }), ({ const Value t220459[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_4264, undefined, t220459, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane8_4269, undefined, t220457, uint32_t(5)); });
(void)({ const Value t220460 = P15_94216; ({ const Value t220461[] = {TX(11869), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t220460, NM(127), SITE(140736), t220461, uint32_t(2)); }); });
(void)({ const Value t220462 = P15_94216; ({ const Value t220463[] = {TX(11870), Value(0.8), TX(363), Value(0.85)}; invoke(t220462, NM(570), SITE(140737), t220463, uint32_t(4)); }); });
(void)({ const Value t220464 = P15_94216; ({ const Value t220465[] = {TX(11871), Value(0.8), TX(363), Value(0.7)}; invoke(t220464, NM(204), SITE(140738), t220465, uint32_t(4)); }); });
(void)({ const Value t220466 = P15_94216; ({ const Value t220467[] = {TX(11872), TX(242)}; invoke(t220466, NM(127), SITE(140739), t220467, uint32_t(2)); }); });
(void)({ const Value t220468 = P15_94216; ({ const Value t220469[] = {TX(11873), Value(0.7), TX(2602)}; invoke(t220468, NM(204), SITE(140740), t220469, uint32_t(3)); }); });
(void)({ const Value t220470 = P15_94216; ({ const Value t220471[] = {TX(11874), Value(0.7), TX(2602)}; invoke(t220470, NM(204), SITE(140741), t220471, uint32_t(3)); }); });
(void)({ const Value t220472 = P15_94216; ({ const Value t220473[] = {({ const Value t220474[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_4264, undefined, t220474, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.18)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t220472, NM(266), SITE(140742), t220473, uint32_t(4)); }); });
(void)({ const Value t220475[] = {P15_94216, TX(11875), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(0.45), TX(1850), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.2)})})}; call(G.side4_4272, undefined, t220475, uint32_t(5)); });
(void)({ const Value t220476 = P15_94216; ({ const Value t220477[] = {TX(11876), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t220476, NM(1869), SITE(140743), t220477, uint32_t(4)); }); });
(void)({ const Value t220478 = P15_94216; ({ const Value t220479[] = {TX(11877), Value(0.4), TX(2576), Value(0.7)}; invoke(t220478, NM(204), SITE(140744), t220479, uint32_t(4)); }); });
(void)({ const Value t220480 = P15_94216; ({ const Value t220481[] = {TX(11878), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t220480, NM(266), SITE(140745), t220481, uint32_t(4)); }); });
(void)({ const Value t220482 = P15_94216; ({ const Value t220483[] = {TX(11878), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1850), Value(0.1)}), listed({Value(0.14), TX(1850), Value(0.4)}), listed({Value(0.4), TX(1850), Value(0.0)}), listed({Value(0.6), TX(1850), Value(0.0)}), listed({Value(0.86), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.1)})})}; invoke(t220482, NM(1868), SITE(140746), t220483, uint32_t(4)); }); });
(void)({ const Value t220484 = P15_94216; ({ const Value t220485[] = {({ const Value t220486[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_4267, undefined, t220486, uint32_t(4)); }), TX(363)}; invoke(t220484, NM(127), SITE(140747), t220485, uint32_t(2)); }); });
(void)({ const Value t220487 = P15_94216; ({ const Value t220488[] = {TX(11879), Value(0.5), TX(363), Value(0.9)}; invoke(t220487, NM(570), SITE(140748), t220488, uint32_t(4)); }); });
for (Walk t220489(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t220489.next();) { const Value t220490 = listOf(t220489.now()); Value x_94218 = element(t220490, 0.0); Value y_94219 = element(t220490, 1.0);
{
(void)({ const Value t220491 = P15_94216; ({ const Value t220492[] = {glue({TX(260), Value((num(x_94218) - 9.0)), TX(1), add(y_94219, Value(2.6)), TX(241), add(x_94218, Value(9.0)), TX(1), add(y_94219, Value(2.6)), TX(2599), add(x_94218, Value(9.0)), TX(1), Value((num(y_94219) - 3.6)), TX(231), Value((num(x_94218) - 9.0)), TX(1), Value((num(y_94219) - 3.6)), TX(231), Value((num(x_94218) - 9.0)), TX(1), add(y_94219, Value(2.6))}), Value(0.35), TX(2576), Value(0.65)}; invoke(t220491, NM(204), SITE(140749), t220492, uint32_t(4)); }); });
(void)({ const Value t220493 = P15_94216; ({ const Value t220494[] = {({ const Value t220495[] = {x_94218, Value((num(y_94219) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_4267, undefined, t220495, uint32_t(4)); }), TX(363)}; invoke(t220493, NM(202), SITE(140750), t220494, uint32_t(2)); }); });
}
}
(void)({ const Value t220496 = P15_94216; ({ const Value t220497[] = {TX(11880), Value(0.35), TX(2576), Value(0.6)}; invoke(t220496, NM(204), SITE(140751), t220497, uint32_t(4)); }); });
(void)({ const Value t220498 = P15_94216; ({ const Value t220499[] = {({ const Value t220500[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_4267, undefined, t220500, uint32_t(4)); }), TX(363)}; invoke(t220498, NM(202), SITE(140752), t220499, uint32_t(2)); }); });
(void)({ const Value t220501 = P15_94216; ({ const Value t220502[] = {({ const Value t220503[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_4267, undefined, t220503, uint32_t(4)); }), TX(242), Value(0.9)}; invoke(t220501, NM(127), SITE(140753), t220502, uint32_t(3)); }); });
(void)({ const Value t220504 = P15_94216; ({ const Value t220505[] = {({ const Value t220506[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4267, undefined, t220506, uint32_t(4)); }), TX(363)}; invoke(t220504, NM(127), SITE(140754), t220505, uint32_t(2)); }); });
(void)({ const Value t220507 = P15_94216; ({ const Value t220508[] = {({ const Value t220509[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4267, undefined, t220509, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2602), Value(0.9)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t220507, NM(1869), SITE(140755), t220508, uint32_t(4)); }); });
(void)({ const Value t220510 = P15_94216; ({ const Value t220511[] = {({ const Value t220512[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4267, undefined, t220512, uint32_t(4)); }), TX(356)}; invoke(t220510, NM(127), SITE(140756), t220511, uint32_t(2)); }); });
(void)({ const Value t220513 = P15_94216; ({ const Value t220514[] = {({ const Value t220515[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4267, undefined, t220515, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(289), Value(0.25)}), listed({Value(0.35), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t220513, NM(1869), SITE(140757), t220514, uint32_t(4)); }); });
(void)({ const Value t220516[] = {P15_94216, Value(61.2), Value(58.8), Value(8.2), TX(212)}; call(G.glassRound_4274, undefined, t220516, uint32_t(5)); });
(void)({ const Value t220517 = P15_94216; ({ const Value t220518[] = {TX(11881), TX(263), Value(0.4)}; invoke(t220517, NM(127), SITE(140758), t220518, uint32_t(3)); }); });
(void)({ const Value t220519 = P15_94216; ({ const Value t220520[] = {({ const Value t220521[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4267, undefined, t220521, uint32_t(4)); }), TX(363)}; invoke(t220519, NM(202), SITE(140759), t220520, uint32_t(2)); }); });
(void)({ const Value t220522 = P15_94216; ({ const Value t220523[] = {({ const Value t220524[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4267, undefined, t220524, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t220522, NM(266), SITE(140760), t220523, uint32_t(4)); }); });
(void)({ const Value t220525 = P15_94216; ({ const Value t220526[] = {({ const Value t220527[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_4267, undefined, t220527, uint32_t(4)); }), TX(242)}; invoke(t220525, NM(202), SITE(140761), t220526, uint32_t(2)); }); });
{ double x_94220 = (-23.6);
for (; (x_94220 < 25.0); (void)(x_94220 = (x_94220 + 1.9))) {
{
double h4_94221 = ((6.0 * std::sqrt((1.0 - Jpow((x_94220 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t220529 = P15_94216; ({ const Value t220530[] = {glue({TX(260), Value(x_94220), TX(1), Value((39.8 - h4_94221)), TX(241), Value(x_94220), TX(1), Value((39.8 + h4_94221))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t220529, NM(204), SITE(140762), t220530, uint32_t(4)); }); });
}
} }
for (Walk t220531(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t220531.next();) { Value y_94222 = t220531.now();
{
double h4_94223 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_94222) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t220532 = P15_94216; ({ const Value t220533[] = {glue({TX(260), Value((-h4_94223)), TX(1), y_94222, TX(241), Value(h4_94223), TX(1), y_94222}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t220532, NM(204), SITE(140763), t220533, uint32_t(4)); }); });
}
}
(void)({ const Value t220534 = P15_94216; ({ const Value t220535[] = {({ const Value t220536[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_4266, undefined, t220536, uint32_t(5)); }), TX(242)}; invoke(t220534, NM(127), SITE(140764), t220535, uint32_t(2)); }); });
(void)({ const Value t220537 = P15_94216; ({ const Value t220538[] = {({ const Value t220539[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_4266, undefined, t220539, uint32_t(5)); }), TX(363)}; invoke(t220537, NM(127), SITE(140765), t220538, uint32_t(2)); }); });
(void)({ const Value t220540 = P15_94216; ({ const Value t220541[] = {({ const Value t220542[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_4266, undefined, t220542, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t220540, NM(127), SITE(140766), t220541, uint32_t(2)); }); });
{ double x_94224 = 37.4;
for (; (x_94224 < 48.6); (void)(x_94224 = (x_94224 + 1.5))) {
(void)({ const Value t220544 = P15_94216; ({ const Value t220545[] = {glue({TX(260), Value(x_94224), TX(11882), Value(x_94224), TX(11883)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t220544, NM(570), SITE(140767), t220545, uint32_t(4)); }); });
} }
(void)({ const Value t220546 = P15_94216; ({ const Value t220547[] = {({ const Value t220548[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_4267, undefined, t220548, uint32_t(3)); }), TX(242)}; invoke(t220546, NM(127), SITE(140768), t220547, uint32_t(2)); }); });
(void)({ const Value t220549 = P15_94216; ({ const Value t220550[] = {TX(11884), Value(0.4), TX(289), Value(0.5)}; invoke(t220549, NM(570), SITE(140769), t220550, uint32_t(4)); }); });
(void)({ const Value t220551 = P15_94216; ({ const Value t220552[] = {({ const Value t220553[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_4267, undefined, t220553, uint32_t(3)); }), TX(242)}; invoke(t220551, NM(127), SITE(140770), t220552, uint32_t(2)); }); });
(void)({ const Value t220554 = P15_94216; ({ const Value t220555[] = {({ const Value t220556[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_4267, undefined, t220556, uint32_t(3)); }), TX(363)}; invoke(t220554, NM(127), SITE(140771), t220555, uint32_t(2)); }); });
(void)({ const Value t220557 = P15_94216; ({ const Value t220558[] = {TX(1937), ({ const Value t220559[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_4267, undefined, t220559, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t220557, NM(287), SITE(140772), t220558, uint32_t(3)); }); });
(void)({ const Value t220560 = P15_94216; ({ const Value t220561[] = {TX(11885), TX(242)}; invoke(t220560, NM(202), SITE(140773), t220561, uint32_t(2)); }); });
(void)({ const Value t220562 = P15_94216; ({ const Value t220563[] = {TX(11886), TX(242), Value(0.85)}; invoke(t220562, NM(202), SITE(140774), t220563, uint32_t(3)); }); });
return undefined;
}
// dash 134919
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95100 = c[0]; 
(void)({ const Value t226555 = P15_95100; ({ const Value t226556[] = {({ const Value t226557[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_4186, undefined, t226557, uint32_t(5)); }), TX(242)}; invoke(t226555, NM(202), SITE(143064), t226556, uint32_t(2)); }); });
(void)({ const Value t226558 = P15_95100; ({ const Value t226559[] = {({ const Value t226560[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_4186, undefined, t226560, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226558, NM(266), SITE(143065), t226559, uint32_t(4)); }); });
(void)({ const Value t226561 = P15_95100; ({ const Value t226562[] = {({ const Value t226563[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_4186, undefined, t226563, uint32_t(4)); }), TX(242)}; invoke(t226561, NM(202), SITE(143066), t226562, uint32_t(2)); }); });
Value d_95101 = ({ const Value t226564[] = {TX(13085)}; call(G.shut_4183, undefined, t226564, uint32_t(1)); });
(void)({ const Value t226565 = P15_95100; ({ const Value t226566[] = {d_95101, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t226565, NM(202), SITE(143067), t226566, uint32_t(2)); }); });
(void)({ const Value t226567 = P15_95100; ({ const Value t226568[] = {d_95101, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t226567, NM(266), SITE(143068), t226568, uint32_t(4)); }); });
(void)({ const Value t226569 = P15_95100; ({ const Value t226570[] = {({ const Value t226571[] = {TX(13086)}; call(G.shut_4183, undefined, t226571, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t226569, NM(202), SITE(143069), t226570, uint32_t(2)); }); });
(void)({ const Value t226572 = P15_95100; ({ const Value t226573[] = {({ const Value t226574[] = {TX(13087)}; call(G.shut_4183, undefined, t226574, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t226572, NM(266), SITE(143070), t226573, uint32_t(4)); }); });
(void)({ const Value t226575 = P15_95100; ({ const Value t226576[] = {({ const Value t226577[] = {TX(13088)}; call(G.shut_4183, undefined, t226577, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t226575, NM(266), SITE(143071), t226576, uint32_t(4)); }); });
{ double k_95103 = 0.0;
for (; (k_95103 < 6.0); (k_95103 = (k_95103 + 1.0))) {
{
double y_95104 = ((-21.8) - (k_95103 * 2.6)); Value e_95105 = ({ Value t226579 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t226579, k_95103); });
(void)({ const Value t226580 = P15_95100; ({ const Value t226581[] = {glue({TX(13089), Value(y_95104), TX(241), e_95105, TX(1), Value((y_95104 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t226580, NM(204), SITE(143072), t226581, uint32_t(4)); }); });
(void)({ const Value t226582 = P15_95100; ({ const Value t226583[] = {glue({TX(13089), Value((y_95104 - 0.9)), TX(241), e_95105, TX(1), Value((y_95104 - 1.4))}), Value(0.5), TX(242), Value(0.9)}; invoke(t226582, NM(204), SITE(143073), t226583, uint32_t(4)); }); });
}
} }
(void)({ const Value t226584 = P15_95100; ({ const Value t226585[] = {TX(13090), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t226584, NM(204), SITE(143074), t226585, uint32_t(4)); }); });
(void)({ const Value t226586 = P15_95100; ({ const Value t226587[] = {({ const Value t226588[] = {TX(13091)}; call(G.run4_4184, undefined, t226588, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t226586, NM(204), SITE(143075), t226587, uint32_t(4)); }); });
(void)({ const Value t226589 = P15_95100; ({ const Value t226590[] = {({ const Value t226591[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_4186, undefined, t226591, uint32_t(5)); }), TX(242)}; invoke(t226589, NM(202), SITE(143076), t226590, uint32_t(2)); }); });
(void)({ const Value t226592[] = {P15_95100, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t226592, uint32_t(7)); });
(void)({ const Value t226593 = P15_95100; ({ const Value t226594[] = {({ const Value t226595[] = {TX(13092)}; call(G.run4_4184, undefined, t226595, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t226593, NM(204), SITE(143077), t226594, uint32_t(4)); }); });
(void)({ const Value t226596 = P15_95100; ({ const Value t226597[] = {({ const Value t226598[] = {TX(13093)}; call(G.shut_4183, undefined, t226598, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t226596, NM(266), SITE(143078), t226597, uint32_t(4)); }); });
(void)({ const Value t226599 = P15_95100; ({ const Value t226600[] = {({ const Value t226601[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_4186, undefined, t226601, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t226599, NM(202), SITE(143079), t226600, uint32_t(2)); }); });
(void)({ const Value t226602 = P15_95100; ({ const Value t226603[] = {({ const Value t226604[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov3_4185, undefined, t226604, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t226602, NM(202), SITE(143080), t226603, uint32_t(2)); }); });
(void)({ const Value t226605 = P15_95100; ({ const Value t226606[] = {({ const Value t226607[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov3_4185, undefined, t226607, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t226605, NM(202), SITE(143081), t226606, uint32_t(2)); }); });
(void)({ const Value t226608 = P15_95100; ({ const Value t226609[] = {TX(13094), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t226608, NM(204), SITE(143082), t226609, uint32_t(4)); }); });
(void)({ const Value t226610 = P15_95100; ({ const Value t226611[] = {({ const Value t226612[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_4186, undefined, t226612, uint32_t(5)); }), TX(2619)}; invoke(t226610, NM(202), SITE(143083), t226611, uint32_t(2)); }); });
for (Walk t226613(listed({Value(60.0), Value(64.4), Value(80.0)})); t226613.next();) { Value x_95106 = t226613.now();
(void)({ const Value t226614 = P15_95100; ({ const Value t226615[] = {({ const Value t226616[] = {x_95106, Value((-41.6)), Value(1.4)}; call(G.ov3_4185, undefined, t226616, uint32_t(3)); }), TX(242)}; invoke(t226614, NM(202), SITE(143084), t226615, uint32_t(2)); }); });
}
(void)({ const Value t226617 = P15_95100; ({ const Value t226618[] = {({ const Value t226619[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_4186, undefined, t226619, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t226617, NM(202), SITE(143085), t226618, uint32_t(3)); }); });
for (Walk t226620(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t226620.next();) { const Value t226621 = listOf(t226620.now()); Value x_95107 = element(t226621, 0.0); Value c3_95108 = element(t226621, 1.0);
{
(void)({ const Value t226622 = P15_95100; ({ const Value t226623[] = {({ const Value t226624[] = {x_95107, Value((-45.0)), Value(1.9)}; call(G.ov3_4185, undefined, t226624, uint32_t(3)); }), TX(242)}; invoke(t226622, NM(202), SITE(143086), t226623, uint32_t(2)); }); });
(void)({ const Value t226625 = P15_95100; ({ const Value t226626[] = {({ const Value t226627[] = {x_95107, Value((-45.0)), Value(1.4)}; call(G.ov3_4185, undefined, t226627, uint32_t(3)); }), c3_95108}; invoke(t226625, NM(202), SITE(143087), t226626, uint32_t(2)); }); });
}
}
Value c2_95102 = ({ const Value t226628[] = {TX(13095)}; call(G.shut_4183, undefined, t226628, uint32_t(1)); });
(void)({ const Value t226629 = P15_95100; ({ const Value t226630[] = {c2_95102, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t226629, NM(202), SITE(143088), t226630, uint32_t(2)); }); });
(void)({ const Value t226631 = P15_95100; ({ const Value t226632[] = {c2_95102, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t226631, NM(266), SITE(143089), t226632, uint32_t(4)); }); });
(void)({ const Value t226633 = P15_95100; ({ const Value t226634[] = {({ const Value t226635[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_4186, undefined, t226635, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t226633, NM(202), SITE(143090), t226634, uint32_t(2)); }); });
(void)({ const Value t226636 = P15_95100; ({ const Value t226637[] = {({ const Value t226638[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4186, undefined, t226638, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t226636, NM(202), SITE(143091), t226637, uint32_t(3)); }); });
for (Walk t226639(listed({Value(44.4), Value(60.0)})); t226639.next();) { Value x_95109 = t226639.now();
(void)({ const Value t226640 = P15_95100; ({ const Value t226641[] = {({ const Value t226642[] = {x_95109, Value((-55.2)), Value(1.4)}; call(G.ov3_4185, undefined, t226642, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t226640, NM(202), SITE(143092), t226641, uint32_t(2)); }); });
}
(void)({ const Value t226643 = P15_95100; ({ const Value t226644[] = {({ const Value t226645[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_4186, undefined, t226645, uint32_t(5)); }), TX(242)}; invoke(t226643, NM(202), SITE(143093), t226644, uint32_t(2)); }); });
(void)({ const Value t226646 = P15_95100; ({ const Value t226647[] = {({ const Value t226648[] = {TX(13096)}; call(G.shut_4183, undefined, t226648, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t226646, NM(266), SITE(143094), t226647, uint32_t(4)); }); });
(void)({ const Value t226649 = P15_95100; ({ const Value t226650[] = {TX(13097), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t226649, NM(204), SITE(143095), t226650, uint32_t(4)); }); });
(void)({ const Value t226651 = P15_95100; ({ const Value t226652[] = {({ const Value t226653[] = {TX(13098)}; call(G.shut_4183, undefined, t226653, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t226651, NM(266), SITE(143096), t226652, uint32_t(4)); }); });
return undefined;
}
// draw 136420
Value w16173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95650 = c[0]; Value L3_95651 = c[1]; Value X_95652 = c[2]; 
Value q2_95653 = ({ const Value t229390[] = {Value((num(L3_95651) * 0.5))}; call(X_95652, undefined, t229390, uint32_t(1)); }); double y_95654 = (num(L3_95651) * 0.34);
for (Walk t229391(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t229391.next();) { Value e_95655 = t229391.now();
(void)({ const Value t229392[] = {P15_95650, Value((num(e_95655) * 24.0)), Value(y_95654), Value((y_95654 + (num(L3_95651) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_4360, undefined, t229392, uint32_t(7)); });
}
(void)({ const Value t229393[] = {P15_95650, Value((num(q2_95653) * 0.86)), Value((num(q2_95653) * 0.84)), Value(0.0), add(L3_95651, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229393, uint32_t(8)); });
(void)({ const Value t229394[] = {P15_95650, glue({TX(260), ({ const Value t229395[] = {Value((num(q2_95653) * 0.74))}; call(G.N5_4351, undefined, t229395, uint32_t(1)); }), TX(6776), ({ const Value t229396[] = {Value((num(q2_95653) * 0.62))}; call(G.N5_4351, undefined, t229396, uint32_t(1)); }), TX(1), ({ const Value t229397[] = {Value((num(L3_95651) - 12.0))}; call(G.N5_4351, undefined, t229397, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_4357, undefined, t229394, uint32_t(4)); });
(void)({ const Value t229398[] = {P15_95650, Value((num(q2_95653) * 0.44)), Value((num(q2_95653) * 0.8)), Value((num(L3_95651) * 0.7)), Value((num(L3_95651) * 0.9))}; call(G.lid4_4362, undefined, t229398, uint32_t(5)); });
return undefined;
}
// COLOUR 136757
Value w16213(const Call& c) { Globals& G = *now_; (void)c;     Value i_95856 = c[0]; Value v_95857 = c[1]; 
Value p_95858 = ({ const Value t229837 = ({ const Value t229836[] = {i_95856, v_95857}; call(G.paintOf_919, undefined, t229836, uint32_t(2)); }); truthy(t229837) ? t229837 : Value(object()); });
return listed({({ const Value t229838[] = {(truthy(({ const Value t229839 = regex(TX(13498), ""); ({ const Value t229840[] = {({ const Value t229841 = get(p_95858, NM(160), SITE(144052)); truthy(t229841) ? t229841 : TX(2); })}; invoke(t229839, NM(231), SITE(144053), t229840, uint32_t(1)); }); })) ? get(p_95858, NM(160), SITE(144051)) : TX(13497))}; call(G.hex7_4371, undefined, t229838, uint32_t(1)); }), (truthy(get(p_95858, NM(13), SITE(144057))) ? ({ const Value t229842[] = {get(p_95858, NM(13), SITE(144054))}; call(G.hex7_4371, undefined, t229842, uint32_t(1)); }) : (truthy(get(p_95858, NM(529), SITE(144056))) ? ({ const Value t229843[] = {get(p_95858, NM(529), SITE(144055))}; call(G.hex7_4371, undefined, t229843, uint32_t(1)); }) : null))});
}
// key7 136805
Value f16226(Value p_95895) { 
return ({ const Value t229925 = ({ const Value t229923 = p_95895; ({ const Value t229924[] = {Value(function(w16227, "", 1, {}, 2))}; invoke(t229923, NM(16), SITE(144106), t229924, uint32_t(1)); }); }); invoke(t229925, NM(17), SITE(144107), nullptr, uint32_t(0)); });
}
// unlit 139312
Value w16459(const Call& c) { (void)c;     Value o_97080 = c[0]; 
return Value((equal(get(o_97080, NM(706), SITE(146481)), Value(1.0)) || equal(get(o_97080, NM(706), SITE(146482)), Value(true))));
}
// put7 140915
Value w16614(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_97930 = c.fn->held_()[0]; const double sx_97932 = num(c.fn->held_()[1]); const double cx_97931 = num(c.fn->held_()[2]); const Value c2_97935 = c.fn->held_()[3];  Value z_97937 = c[0]; Value o_97938 = c[1]; Value y_97939 = c[2]; Value r_97940 = c[3]; Value a2_97941 = c[4]; 
return ({ const Value t235372 = self; ({ const Value t235373[] = {listed({({ Value t235375 = ({ Value t235374 = element(e_97930, 0.0); add(t235374, Value((sx_97932 * num(z_97937)))); }); add(t235375, Value((cx_97931 * num(o_97938)))); }), y_97939, Value(({ double t235377 = ({ Value t235376 = element(e_97930, 2.0); (num(t235376) - (cx_97931 * num(z_97937))); }); (t235377 + (sx_97932 * num(o_97938))); }))}), r_97940, c2_97935, a2_97941, listed({Value(0.0), Value(0.0)})}; invoke(t235372, NM(975), SITE(148922), t235373, uint32_t(5)); }); });
}
// function 141351
Value w16674(const Call& c) { (void)c;   const Value w_98341 = c.fn->held_()[0];  const Value t236128 = listOf(c[0]); Value u_98348 = element(t236128, 0.0); Value v_98349 = element(t236128, 1.0); Value c2_98350 = element(t236128, 2.0); 
return listed({add(u_98348, Value((num(w_98341) * 0.85))), Value((num(v_98349) - 0.3)), c2_98350});
}
// door 142251
Value w16745(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98628 = c[0]; 
(void)({ const Value t237356 = D10_98628; ({ const Value t237357[] = {TX(13723), Value(0.45), TX(242), Value(0.75)}; invoke(t237356, NM(204), SITE(150009), t237357, uint32_t(4)); }); });
Value I2_98629 = TX(13724);
(void)({ const Value t237358 = D10_98628; ({ const Value t237359[] = {I2_98629, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t237358, NM(202), SITE(150010), t237359, uint32_t(2)); }); });
(void)({ const Value t237360 = D10_98628; ({ const Value t237361[] = {I2_98629, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t237360, NM(266), SITE(150011), t237361, uint32_t(2)); }); });
(void)({ const Value t237362 = D10_98628; ({ const Value t237363[] = {I2_98629, Value(0.4), TX(242), Value(0.7)}; invoke(t237362, NM(48), SITE(150012), t237363, uint32_t(4)); }); });
(void)({ const Value t237364 = D10_98628; ({ const Value t237365[] = {({ const Value t237366 = D10_98628; ({ const Value t237367[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t237366, NM(113), SITE(150013), t237367, uint32_t(5)); }); }), TX(242)}; invoke(t237364, NM(202), SITE(150014), t237365, uint32_t(2)); }); });
(void)({ const Value t237368 = D10_98628; ({ const Value t237369[] = {({ const Value t237370 = D10_98628; ({ const Value t237371[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t237370, NM(113), SITE(150015), t237371, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(1.3)}; invoke(t237368, NM(202), SITE(150016), t237369, uint32_t(4)); }); });
(void)({ const Value t237372 = D10_98628; ({ const Value t237373[] = {TX(13725), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t237372, NM(202), SITE(150017), t237373, uint32_t(4)); }); });
(void)({ const Value t237374 = D10_98628; ({ const Value t237375[] = {TX(13726), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t237374, NM(204), SITE(150018), t237375, uint32_t(5)); }); });
for (Walk t237376(listed({Value(13.0), Value(17.0)})); t237376.next();) { Value b_98630 = t237376.now();
(void)({ const Value t237377 = D10_98628; ({ const Value t237378[] = {({ const Value t237379 = D10_98628; ({ const Value t237380[] = {b_98630, Value(19.8), add(b_98630, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t237379, NM(113), SITE(150019), t237380, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t237377, NM(202), SITE(150020), t237378, uint32_t(4)); }); });
}
(void)({ const Value t237381[] = {D10_98628, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4581, undefined, t237381, uint32_t(4)); });
return undefined;
}
// door 142756
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98708 = c[0]; 
Value I2_98709 = TX(13816);
(void)({ const Value t237943 = D10_98708; ({ const Value t237944[] = {I2_98709, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t237943, NM(202), SITE(150285), t237944, uint32_t(2)); }); });
(void)({ const Value t237945 = D10_98708; ({ const Value t237946[] = {I2_98709, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t237945, NM(48), SITE(150286), t237946, uint32_t(4)); }); });
for (Walk t237947(listed({Value(20.0), Value(36.0), Value(52.0)})); t237947.next();) { Value b_98710 = t237947.now();
(void)({ const Value t237948 = D10_98708; ({ const Value t237949[] = {listed({listed({b_98710, Value(8.6)}), listed({Value((num(b_98710) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t237948, NM(204), SITE(150287), t237949, uint32_t(4)); }); });
}
(void)({ const Value t237950 = D10_98708; ({ const Value t237951[] = {TX(13817), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t237950, NM(202), SITE(150288), t237951, uint32_t(4)); }); });
(void)({ const Value t237952 = D10_98708; ({ const Value t237953[] = {TX(13818), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t237952, NM(204), SITE(150289), t237953, uint32_t(5)); }); });
(void)({ const Value t237954 = D10_98708; ({ const Value t237955[] = {({ const Value t237956 = D10_98708; ({ const Value t237957[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t237956, NM(113), SITE(150290), t237957, uint32_t(5)); }); }), TX(242)}; invoke(t237954, NM(202), SITE(150291), t237955, uint32_t(2)); }); });
(void)({ const Value t237958 = D10_98708; ({ const Value t237959[] = {({ const Value t237960 = D10_98708; ({ const Value t237961[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t237960, NM(113), SITE(150292), t237961, uint32_t(5)); }); }), TX(2619), Value(0.85), Value(1.0)}; invoke(t237958, NM(202), SITE(150293), t237959, uint32_t(4)); }); });
(void)({ const Value t237962 = D10_98708; ({ const Value t237963[] = {TX(13819), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t237962, NM(204), SITE(150294), t237963, uint32_t(4)); }); });
(void)({ const Value t237964 = D10_98708; ({ const Value t237965[] = {TX(13820), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t237964, NM(202), SITE(150295), t237965, uint32_t(2)); }); });
(void)({ const Value t237966[] = {D10_98708, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4587, undefined, t237966, uint32_t(4)); });
return undefined;
}
// function 143049
Value w16803(const Call& c) { Globals& G = *now_; (void)c;     Value n3_98801 = c[0]; 
return Value(Jround(num(({ const Value t238256[] = {n3_98801, Value(0.0), Value(255.0)}; call(G.clamp15_4592, undefined, t238256, uint32_t(3)); }))));
}
// paper 143756
Value w16859(const Call& c) { (void)c;     Value c2_99074 = c[0]; Value w_99075 = c[1]; Value h4_99076 = c[2]; 
(void)(c2_99074 = ({ const Value t239014 = c2_99074; truthy(t239014) ? t239014 : ({ const Value t239012 = global(NM(5), SITE(151190)); ({ const Value t239013[] = {TX(19)}; invoke(t239012, NM(41), SITE(151191), t239013, uint32_t(1)); }); }); }));
if ((less(get(c2_99074, NM(29), SITE(151192)), w_99075, 0) || less(get(c2_99074, NM(42), SITE(151193)), h4_99076, 0))) {
{
(void)({ Value t239016 = c2_99074; ({ const double t239015 = Jmax(num(get(c2_99074, NM(29), SITE(151194))), num(w_99075)); set(t239016, NM(29), Value(t239015), SITE(151195)); t239015; }); });
(void)({ Value t239018 = c2_99074; ({ const double t239017 = Jmax(num(get(c2_99074, NM(42), SITE(151196))), num(h4_99076)); set(t239018, NM(42), Value(t239017), SITE(151197)); t239017; }); });
}
}
return c2_99074;
}
// wreck 145893
Value w17004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99932 = c[0]; Value ox_99933 = c[1]; Value y_99934 = c[2]; Value k_99935 = c[3]; Value c2_99936 = c[4]; Value o_99937 = c[5]; 
if (less(get(c2_99936, NM(153), SITE(153374)), Value(2.6), 0)) {
{
(void)({ const Value t241746 = self; ({ const Value t241747[] = {x_99932, ox_99933, y_99934, k_99935, c2_99936, o_99937}; invoke(t241746, NM(1906), SITE(153375), t241747, uint32_t(6)); }); });
return undefined;
}
}
Value g_99938 = get(self, NM(3236), SITE(153376)); Value q2_99939 = ({ const Value t241749 = get(({ const Value t241748 = x_99932; invoke(t241748, NM(246), SITE(153377), nullptr, uint32_t(0)); }), NM(126), SITE(153378)); truthy(t241749) ? t241749 : Value(1.0); }); double W9_99940 = std::ceil(((({ Value t241750 = get(g_99938, NM(716), SITE(153379)); (num(t241750) - num(get(g_99938, NM(665), SITE(153380)))); }) + 1.0) * num(k_99935))); double H6_99941 = std::ceil((num(add(get(g_99938, NM(455), SITE(153381)), Value(1.0))) * num(k_99935)));
Value p_99942 = get(self, NM(2490), SITE(153382));
if (!truthy(p_99942)) {
{
(void)(p_99942 = ({ const Value t241753 = ({ const Value t241751 = global(NM(5), SITE(153383)); ({ const Value t241752[] = {TX(19)}; invoke(t241751, NM(41), SITE(153384), t241752, uint32_t(1)); }); }); set(self, NM(2490), t241753, SITE(153385)); t241753; }));
(void)({ const double t241754 = 0.0; set(p_99942, NM(164), Value(t241754), SITE(153386)); t241754; });
}
}
if ((((std::fabs(((num(get(p_99942, NM(164), SITE(153387))) / num(k_99935)) - 1.0)) > 0.004) || !equal(get(p_99942, NM(726), SITE(153388)), q2_99939)) || !equal(get(p_99942, NM(329), SITE(153389)), c2_99936))) {
{
(void)({ Value t241756 = p_99942; ({ const double t241755 = (W9_99940 * num(q2_99939)); set(t241756, NM(29), Value(t241755), SITE(153390)); t241755; }); });
(void)({ Value t241758 = p_99942; ({ const double t241757 = (H6_99941 * num(q2_99939)); set(t241758, NM(42), Value(t241757), SITE(153391)); t241757; }); });
(void)({ const Value t241759 = k_99935; set(p_99942, NM(164), t241759, SITE(153392)); t241759; });
(void)({ const Value t241760 = q2_99939; set(p_99942, NM(726), t241760, SITE(153393)); t241760; });
(void)({ const Value t241761 = c2_99936; set(p_99942, NM(329), t241761, SITE(153394)); t241761; });
Value z_99943 = ({ const Value t241762 = p_99942; ({ const Value t241763[] = {TX(20)}; invoke(t241762, NM(43), SITE(153395), t241763, uint32_t(1)); }); });
(void)({ const Value t241764 = z_99943; ({ const Value t241765[] = {q2_99939, q2_99939}; invoke(t241764, NM(176), SITE(153396), t241765, uint32_t(2)); }); });
(void)({ const Value t241766 = self; ({ const Value t241767[] = {z_99943, Value(((0.5 - num(get(g_99938, NM(665), SITE(153397)))) * num(k_99935))), Value((H6_99941 - 4.0)), k_99935, c2_99936, o_99937}; invoke(t241766, NM(1906), SITE(153398), t241767, uint32_t(6)); }); });
}
}
(void)({ const Value t241768 = x_99932; ({ const Value t241769[] = {p_99942, Value((Jround(((num(ox_99933) - ((0.5 - num(get(g_99938, NM(665), SITE(153399)))) * num(k_99935))) * num(q2_99939))) / num(q2_99939))), Value((Jround((((num(y_99934) - H6_99941) + 4.0) * num(q2_99939))) / num(q2_99939))), Value((num(get(p_99942, NM(29), SITE(153400))) / num(q2_99939))), Value((num(get(p_99942, NM(42), SITE(153401))) / num(q2_99939)))}; invoke(t241768, NM(47), SITE(153402), t241769, uint32_t(5)); }); });
return undefined;
}
// function 147450
Value w17126(const Call& c) { (void)c;   const Value r_100824 = c.fn->held_()[0]; const Value l_100823 = c.fn->held_()[1];  Value v_100825 = c[0]; const Value t243870 = listOf(c[1]); Value a2_100826 = element(t243870, 0.0); Value b_100827 = element(t243870, 1.0); Value top3_100828 = element(t243870, 2.0); 
return ((less(a2_100826, r_100824, 0) && less(b_100827, l_100823, 1)) ? Value(Jmin(num(v_100825), num(top3_100828))) : v_100825);
}
// ahead 147463
Value w17130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100838 = c[0]; Value box10_100839 = c[1]; Value st4_100840 = c[2]; Value q2_100841 = c[3]; 
if (truthy(({ const Value t243891 = get(q2_100841, NM(1380), SITE(155277)); !truthy(t243891) ? t243891 : ({ const Value t243890 = ({ Value t243885; t243885 = ({ const Value t243886 = get(q2_100841, NM(1478), SITE(155278)); if (t243886.none()) goto L243884; get(t243886, NM(1317), SITE(155279)); }); L243884: t243885; }); truthy(t243890) ? t243890 : Value(((equal(get(q2_100841, NM(1380), SITE(155280)), Value(1.0)) && equal(({ Value t243888; t243888 = ({ const Value t243889 = get(q2_100841, NM(1478), SITE(155281)); if (t243889.none()) goto L243887; get(t243889, NM(57), SITE(155282)); }); L243887: t243888; }), TX(2706))) && equal(get(get(get(q2_100841, NM(1478), SITE(155283)), NM(160), SITE(155284)), NM(57), SITE(155285)), TX(1555)))); }); }))) {
(void)(q2_100841 = ({ Obj* t243892 = object(2); copyInto(t243892, q2_100841); t243892->put(NM(1380), Value(0.0)); Value{t243892}; }));
}
(void)({ const double t243893 = 0.0; set(self, NM(1941), Value(t243893), SITE(155286)); t243893; });
Value t_100842 = get(self, NM(153), SITE(155287)); Value now4_100843 = ({ const Value t243894 = G.TICK_240; invoke(t243894, NM(577), SITE(155288), nullptr, uint32_t(0)); }); Value dt_100844 = ({ const Value t243895[] = {Value(((num(now4_100843) - num(get(self, NM(1311), SITE(155289)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_4735, undefined, t243895, uint32_t(3)); });
(void)({ const Value t243896 = now4_100843; set(self, NM(1311), t243896, SITE(155290)); t243896; });
if (truthy(get(self, NM(2210), SITE(155291)))) {
return null;
}
if (truthy(({ const Value t243900 = get(self, NM(1425), SITE(155292)); !truthy(t243900) ? t243900 : ({ const bool t243899 = ({ Value t243897 = get(get(self, NM(1425), SITE(155293)), NM(4), SITE(155294)); !equal(t243897, get(t_100842, NM(150), SITE(155295))); }); t243899 ? Value(t243899) : ({ const Value t243898 = get(get(self, NM(1425), SITE(155296)), NM(339), SITE(155297)); invoke(t243898, NM(705), SITE(155298), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t243901 = get(get(self, NM(1425), SITE(155299)), NM(339), SITE(155300)); invoke(t243901, NM(705), SITE(155301), nullptr, uint32_t(0)); }))) {
(void)({ const Value t243902 = self; ({ const Value t243903[] = {now4_100843}; invoke(t243902, NM(705), SITE(155302), t243903, uint32_t(1)); }); });
}
(void)({ const Value t243904 = self; invoke(t243904, NM(76), SITE(155303), nullptr, uint32_t(0)); });
(void)({ const Value t243905 = now4_100843; set(self, NM(1595), t243905, SITE(155304)); t243905; });
}
}
if (truthy(({ const Value t243906 = get(self, NM(1595), SITE(155305)); !truthy(t243906) ? t243906 : Value(((num(now4_100843) - num(get(self, NM(1595), SITE(155306)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t243907 = false; set(self, NM(2094), Value(t243907), SITE(155307)); t243907; });
Value want_100845 = ({ const Value t243908 = self; invoke(t243908, NM(1445), SITE(155308), nullptr, uint32_t(0)); });
if (!truthy(want_100845)) {
{
(void)({ const double t243909 = 0.0; set(self, NM(164), Value(t243909), SITE(155309)); t243909; });
(void)({ const Value t243910 = self; invoke(t243910, NM(919), SITE(155310), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1425), SITE(155311)))) {
{
{ try {
(void)({ const Value t243913 = ({ const Value t243912[] = {get(t_100842, NM(150), SITE(155312))}; construct(G.Ahead_4557, t243912, uint32_t(1)); }); set(self, NM(1425), t243913, SITE(155313)); t243913; });
}
 catch (Thrown& t243911) { (void)t243911; Value e2_100863 = t243911.v;
(void)({ const Value t243914 = global(NM(2352), SITE(155314)); ({ const Value t243915[] = {TX(13909), get(e2_100863, NM(2667), SITE(155315))}; invoke(t243914, NM(32), SITE(155316), t243915, uint32_t(2)); }); });
(void)({ const Value t243916 = TX(13910); set(self, NM(2210), t243916, SITE(155317)); t243916; });
return null;
} }
}
}
(void)({ const Value t243917 = get(self, NM(512), SITE(155318)); ({ const Value t243918[] = {({ const Value t243919 = G.TICK_240; invoke(t243919, NM(54), SITE(155319), nullptr, uint32_t(0)); })}; invoke(t243917, NM(424), SITE(155320), t243918, uint32_t(1)); }); });
Value bare6_100846 = ({ const Value t243921 = ({ const Value t243920 = get(self, NM(554), SITE(155321)); !truthy(t243920) ? t243920 : Value(!equal(get(x_100838, NM(339), SITE(155322)), Value(true))); }); !truthy(t243921) ? t243921 : Value(!!truthy(get(get(x_100838, NM(1535), SITE(155323)), NM(3623), SITE(155324)))); });
Value i_100847 = ({ const Value t243923 = ({ const Value t243922[] = {get(st4_100840, NM(57), SITE(155325))}; call(G.bodyOf_119, undefined, t243922, uint32_t(1)); }); set(self, NM(1072), t243923, SITE(155326)); t243923; }); Value A3_100848 = element(G.ART_971, i_100847); Value p_100849 = ({ const Value t243924[] = {get(st4_100840, NM(57), SITE(155327))}; call(G.worn_924, undefined, t243924, uint32_t(1)); }); Value id_100850 = ({ Value t243934 = ({ Value t243932 = ({ Value t243929 = ({ Value t243928 = add(({ Value t243926 = add(TX(959), i_100847); add(t243926, (truthy(({ Value t243925 = G.OUT2_1851; element(t243925, get(st4_100840, NM(57), SITE(155329))); })) ? add(TX(2564), get(st4_100840, NM(57), SITE(155328))) : TX(2))); }), TX(129)); add(t243928, ({ const Value t243927 = get(p_100849, NM(146), SITE(155330)); truthy(t243927) ? t243927 : TX(2); })); }); add(t243929, get(p_100849, NM(160), SITE(155331))); }); add(t243932, ({ const Value t243931 = ({ const Value t243930 = get(p_100849, NM(13), SITE(155332)); truthy(t243930) ? t243930 : get(p_100849, NM(529), SITE(155333)); }); truthy(t243931) ? t243931 : TX(2); })); }); add(t243934, (truthy(({ const Value t243933 = get(A3_100848, NM(657), SITE(155334)); !truthy(t243933) ? t243933 : get(st4_100840, NM(123), SITE(155335)); })) ? TX(325) : TX(2))); }); Value len2_100851 = lengthOf(A3_100848, SITE(155336));
if (({ Value t243935 = get(self, NM(3624), SITE(155337)); !equal(t243935, get(p_100849, NM(160), SITE(155338))); })) {
{
(void)({ const Value t243936 = get(p_100849, NM(160), SITE(155339)); set(self, NM(3624), t243936, SITE(155340)); t243936; });
Value n3_100864 = ({ const Value t243937[] = {({ const Value t243938 = get(p_100849, NM(160), SITE(155342)); ({ const Value t243939[] = {Value(1.0)}; invoke(t243938, NM(232), SITE(155343), t243939, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(687), SITE(155341)), undefined, t243937, uint32_t(2)); });
(void)({ const double t243944 = ({ Value t243943 = ({ const Value t243940 = element(G.NOSE_4740, i_100847); truthy(t243940) ? t243940 : Value(0.0); }); Jmax(num(t243943), (({ double t243942 = ({ double t243941 = (double(i32(num(n3_100864)) >> (u32(16.0) & 31)) * 0.3); (t243941 + (double(i32(double(i32(num(n3_100864)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t243942 + (double(i32(num(n3_100864)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1160), Value(t243944), SITE(155344)); t243944; });
}
}
(void)({ const Value t243945 = id_100850; set(self, NM(214), t243945, SITE(155345)); t243945; });
(void)({ const Value t243946 = get(st4_100840, NM(78), SITE(155346)); set(self, NM(3615), t243946, SITE(155347)); t243946; });
double dpr2_100852 = ({ Value t243949 = get(get(self, NM(512), SITE(155348)), NM(3), SITE(155349)); Jmin(num(t243949), ({ Value t243948 = get(get(x_100838, NM(1535), SITE(155350)), NM(29), SITE(155351)); (num(t243948) / Jmax(1.0, num(({ const Value t243947 = get(get(x_100838, NM(1535), SITE(155352)), NM(3625), SITE(155353)); truthy(t243947) ? t243947 : get(box10_100839, NM(4), SITE(155354)); })))); })); });
(void)({ const Value t243950 = null; set(self, NM(189), t243950, SITE(155355)); t243950; });
(void)({ const Value t243953 = (less(get(self, NM(164), SITE(155359)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_100841, NM(499), SITE(155356))))) : ({ const Value t243951[] = {({ Value t243952 = get(self, NM(408), SITE(155357)); add(t243952, Value((num((truthy(get(q2_100841, NM(499), SITE(155358))) ? dt_100844 : Value((-num(dt_100844))))) / 0.6))); })}; call(G.clamp21_4735, undefined, t243951, uint32_t(1)); })); set(self, NM(408), t243953, SITE(155360)); t243953; });
Value near13_100853 = (truthy(get(q2_100841, NM(1380), SITE(155362))) ? Value(0.0) : ({ const Value t243954 = get(q2_100841, NM(218), SITE(155361)); truthy(t243954) ? t243954 : Value(0.0); })); Value l0_100854 = (truthy(get(q2_100841, NM(1380), SITE(155364))) ? Value(0.0) : ({ const Value t243955 = get(q2_100841, NM(3626), SITE(155363)); truthy(t243955) ? t243955 : Value(0.0); })); Value e_100855 = ({ const Value t243956[] = {Value(((std::fabs(num(({ const Value t243957 = get(st4_100840, NM(188), SITE(155365)); truthy(t243957) ? t243957 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_4735, undefined, t243956, uint32_t(1)); });
(void)({ const Value t243958 = l0_100854; set(get(get(self, NM(1425), SITE(155366)), NM(347), SITE(155367)), NM(119), t243958, SITE(155368)); t243958; });
Value r_100856 = ({ const Value t243959 = get(self, NM(1425), SITE(155369)); ({ const Value t243960[] = {x_100838, box10_100839, ({ Obj* t243961 = object(18); copyInto(t243961, st4_100840); copyInto(t243961, (truthy(l0_100854) ? made(SHAPE(1236), {Value(({ double t243963 = (num(l0_100854) * (1.0 - ({ double t243962 = ((0.15 * num(e_100855)) * num(e_100855)); (t243962 * (3.0 - (2.0 * num(e_100855)))); }))); (t243963 * (1.0 + (0.28 * num(near13_100853)))); }))}) : Value(object()))); t243961->put(NM(2661), Value(dpr2_100852)); t243961->put(NM(305), bare6_100846); t243961->put(NM(942), Value(1.0)); t243961->put(NM(218), near13_100853); t243961->put(NM(954), ((equal(get(q2_100841, NM(1380), SITE(155371)), Value(2.0)) && !truthy(({ Value t243967; t243967 = ({ const Value t243968 = element(G.ENDS2_4370, i_100847); if (t243968.none()) goto L243966; get(t243968, NM(1489), SITE(155372)); }); L243966: t243967; }))) ? TX(2468) : ({ const Value t243965 = ({ Value t243964 = G.EYE5_4736; element(t243964, get(q2_100841, NM(1380), SITE(155370))); }); truthy(t243965) ? t243965 : TX(638); }))); t243961->put(NM(718), ({ Value t243972 = ({ const Value t243969[] = {i_100847}; call(G.seat2_4603, undefined, t243969, uint32_t(1)); }); add(t243972, Value((equal(get(q2_100841, NM(1380), SITE(155373)), Value(2.0)) ? (num(({ const Value t243970[] = {i_100847, box10_100839, ({ const Value t243971[] = {box10_100839}; call(G.scaleOf_4737, undefined, t243971, uint32_t(1)); })}; call(G.aside4_4598, undefined, t243970, uint32_t(3)); })) / 100.0) : 0.0))); })); t243961->put(NM(455), ({ const Value t243973[] = {Value((num(get(A3_100848, NM(42), SITE(155374))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_4735, undefined, t243973, uint32_t(3)); })); t243961->put(NM(3426), ({ const Value t243974[] = {i_100847}; call(G.lensOf_4629, undefined, t243974, uint32_t(1)); })); t243961->put(NM(59), len2_100851); t243961->put(NM(1478), get(q2_100841, NM(1478), SITE(155375))); t243961->put(NM(3447), get(q2_100841, NM(3447), SITE(155376))); t243961->put(NM(3425), ({ const Value t243979 = (truthy(get(q2_100841, NM(326), SITE(155379))) ? ({ const Value t243975 = self; ({ const Value t243976[] = {i_100847, box10_100839, q2_100841}; invoke(t243975, NM(326), SITE(155377), t243976, uint32_t(3)); }); }) : ({ const Value t243977 = self; ({ const Value t243978[] = {i_100847, box10_100839, q2_100841}; invoke(t243977, NM(449), SITE(155378), t243978, uint32_t(3)); }); })); set(self, NM(303), t243979, SITE(155380)); t243979; })); t243961->put(NM(653), Value(({ double t243986 = Jmax(0.0, ((num(len2_100851) / 2.0) - 2.2)); (t243986 + ({ double t243985 = (truthy(get(q2_100841, NM(326), SITE(155381))) ? 15.0 : 10.5); (t243985 * num(({ const Value t243984 = ({ Value t243981; t243981 = ({ const Value t243983 = ({ const Value t243982 = get(st4_100840, NM(123), SITE(155382)); if (t243982.none()) goto L243980; get(t243982, NM(1837), SITE(155383)); }); if (t243983.none()) goto L243980; get(t243983, NM(554), SITE(155384)); }); L243980: t243981; }); truthy(t243984) ? t243984 : Value(0.0); }))); })); }))); t243961->put(NM(802), Value(({ double t243992 = (truthy(get(q2_100841, NM(326), SITE(155385))) ? 3.4 : 3.0); (t243992 * num(({ const Value t243991 = ({ Value t243988; t243988 = ({ const Value t243990 = ({ const Value t243989 = get(st4_100840, NM(123), SITE(155386)); if (t243989.none()) goto L243987; get(t243989, NM(1837), SITE(155387)); }); if (t243990.none()) goto L243987; get(t243990, NM(554), SITE(155388)); }); L243987: t243988; }); truthy(t243991) ? t243991 : Value(0.0); }))); }))); t243961->put(NM(648), (less(get(self, NM(164), SITE(155391)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(164), SITE(155390)), Value(0.0), 2) ? Value(0.001) : get(self, NM(164), SITE(155389))))); t243961->put(NM(1072), made(SHAPE(2296), {get(q2_100841, NM(1478), SITE(155392)), Value(less(({ const Value t243996 = ({ Value t243994; t243994 = ({ const Value t243995 = get(st4_100840, NM(123), SITE(155393)); if (t243995.none()) goto L243993; get(t243995, NM(1820), SITE(155394)); }); L243993: t243994; }); !t243996.none() ? t243996 : Value(2.0); }), Value(1.0), 1)), id_100850, i_100847, made(SHAPE(2297), {i_100847, Value(!!truthy(get(st4_100840, NM(123), SITE(155395)))), get(st4_100840, NM(57), SITE(155396)), ({ Obj* t243997 = object(1); copyInto(t243997, p_100849); Value{t243997}; }), Value(true)}), Value(!!truthy(get(st4_100840, NM(1486), SITE(155397)))), ({ const Value t243998 = get(q2_100841, NM(225), SITE(155398)); truthy(t243998) ? t243998 : Value(0.0); }), ({ const Value t244002 = ({ Value t244000; t244000 = ({ const Value t244001 = get(st4_100840, NM(288), SITE(155399)); if (t244001.none()) goto L243999; get(t244001, NM(666), SITE(155400)); }); L243999: t244000; }); truthy(t244002) ? t244002 : Value(0.0); }), ({ Value t244004; t244004 = ({ const Value t244005 = get(st4_100840, NM(288), SITE(155401)); if (t244005.none()) goto L244003; get(t244005, NM(653), SITE(155402)); }); L244003: t244004; }), get(st4_100840, NM(983), SITE(155403)), get(q2_100841, NM(2291), SITE(155404))})); Value{t243961}; })}; invoke(t243959, NM(334), SITE(155405), t243960, uint32_t(3)); }); });
(void)({ const bool t244006 = !!truthy(r_100856); set(self, NM(2094), Value(t244006), SITE(155406)); t244006; });
if (truthy(get(self, NM(2153), SITE(155407)))) {
(void)({ const bool t244007 = true; set(self, NM(3614), Value(t244007), SITE(155408)); t244007; });
}
if (truthy(bare6_100846)) {
(void)({ const Value t244008 = self; ({ const Value t244009[] = {get(x_100838, NM(1535), SITE(155409)), box10_100839}; invoke(t244008, NM(664), SITE(155410), t244009, uint32_t(2)); }); });
}
if ((!truthy(r_100856) || (less(get(self, NM(164), SITE(155411)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1425), SITE(155412)), NM(1121), SITE(155413)), NM(994), SITE(155414)))))) {
return null;
}
Value whole3_100857 = (truthy(get(box10_100839, NM(665), SITE(155417))) ? ({ Obj* t244010 = object(2); copyInto(t244010, box10_100839); t244010->put(NM(203), ({ Value t244011 = get(box10_100839, NM(203), SITE(155415)); add(t244011, get(box10_100839, NM(665), SITE(155416))); })); Value{t244010}; }) : box10_100839);
double cool_100858 = ({ Value t244012 = get(t_100842, NM(150), SITE(155418)); f24(t244012, get(st4_100840, NM(78), SITE(155419))); }); double kin4_100859 = ({ Value t244013 = get(t_100842, NM(150), SITE(155420)); f25(t244013, get(st4_100840, NM(78), SITE(155421))); }); Value soon2_100860 = ({ const bool t244018 = (kin4_100859 > 0.0); t244018 ? Value(t244018) : ({ const Value t244016 = ({ const Value t244014 = get(t_100842, NM(150), SITE(155422)); ({ const Value t244015[] = {Value((num(get(st4_100840, NM(78), SITE(155423))) - 60.0)), add(get(st4_100840, NM(78), SITE(155424)), Value(420.0)), TX(48)}; invoke(t244014, NM(75), SITE(155425), t244015, uint32_t(3)); }); }); ({ const Value t244017[] = {Value(function(w17131, "", 1, {st4_100840}, 2))}; invoke(t244016, NM(56), SITE(155426), t244017, uint32_t(1)); }); }); }); Value lampLit_100861 = ({ const Value t244020 = self; Value t244019 = get(t244020, NM(3627), SITE(155427)); if (!truthy(t244019)) { t244019 = made(SHAPE(1628), {Value(function(w17132, "paint", 1, {}, 2))}); set(t244020, NM(3627), t244019, SITE(155428)); } t244019; }); Value tone3_100862 = Value(function(w17134, "tone3", 1, {r_100856, Value(kin4_100859)}, 2));
(void)({ const double t244021 = 1.0; set(lampLit_100861, NM(224), Value(t244021), SITE(155429)); t244021; });
(void)({ const double t244022 = cool_100858; set(lampLit_100861, NM(2189), Value(t244022), SITE(155430)); t244022; });
if (less(get(self, NM(164), SITE(155431)), Value(1.0), 3)) {
(void)({ Value t244029 = made(SHAPE(2298), {x_100838, G.css2_1896, G.mixc2_1897, whole3_100857, get(r_100856, NM(242), SITE(155432)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2076(t244029, (({ Value t244028 = ({ const Value t244025 = ({ const Value t244024 = self; Value t244023 = get(t244024, NM(954), SITE(155433)); if (!truthy(t244023)) { t244023 = construct(G.Eye_1940, nullptr, uint32_t(0)); set(t244024, NM(954), t244023, SITE(155434)); } t244023; }); ({ const Value t244026[] = {Value(kin4_100859), get(st4_100840, NM(78), SITE(155435)), get(t_100842, NM(154), SITE(155436))}; invoke(t244025, NM(424), SITE(155437), t244026, uint32_t(3)); }); }); (num(t244028) * num(({ const Value t244027 = get(get(r_100856, NM(242), SITE(155438)), NM(293), SITE(155439)); truthy(t244027) ? t244027 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t244031 = equal(get(q2_100841, NM(1380), SITE(155440)), Value(1.0)); !t244031 ? Value(t244031) : ({ const Value t244030[] = {i_100847}; call(G.lensOf_4629, undefined, t244030, uint32_t(1)); }); }))) {
{
Value O2_100873 = get(get(self, NM(1425), SITE(155441)), NM(1121), SITE(155442)); Value v_100874 = ({ const Value t244032 = get(st4_100840, NM(188), SITE(155443)); truthy(t244032) ? t244032 : Value(0.0); }); Value h4_100875 = ({ const Value t244033 = get(p_100849, NM(160), SITE(155444)); ({ const Value t244034[] = {TX(533), TX(2)}; invoke(t244033, NM(1573), SITE(155445), t244034, uint32_t(2)); }); }); Value body3_100876 = ({ const Value t244035 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t244036[] = {Value(function(w17136, "", 1, {h4_100875}, 2))}; invoke(t244035, NM(16), SITE(155446), t244036, uint32_t(1)); }); });
(void)f5049(x_100838, whole3_100857, made(SHAPE(2299), {Value(!!truthy(get(box10_100839, NM(665), SITE(155447)))), i_100847, get(r_100856, NM(202), SITE(155448)), get(r_100856, NM(772), SITE(155449)), get(st4_100840, NM(78), SITE(155450)), v_100874, body3_100876, tone3_100862, Value(({ double t244038 = (({ double t244037 = (((truthy(get(get(self, NM(1425), SITE(155451)), NM(12), SITE(155452))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t244037 * num(get(O2_100873, NM(565), SITE(155453)))); }) / 0.0048); (t244038 / Jmax(90.0, (num(v_100874) * num(v_100874)))); })), (less(get(self, NM(164), SITE(155455)), Value(1.0), 3) ? Value(1.0) : get(self, NM(164), SITE(155454)))}));
}
}
if (truthy(({ const bool t244042 = equal(get(q2_100841, NM(1380), SITE(155456)), Value(2.0)); !t244042 ? Value(t244042) : ({ Value t244040; t244040 = ({ const Value t244041 = element(G.ENDS2_4370, i_100847); if (t244041.none()) goto L244039; get(t244041, NM(1489), SITE(155457)); }); L244039: t244040; }); }))) {
{
Value O2_100878 = get(get(self, NM(1425), SITE(155458)), NM(1121), SITE(155459)); double v_100879 = std::fabs(num(({ const Value t244043 = get(st4_100840, NM(188), SITE(155460)); truthy(t244043) ? t244043 : Value(0.0); }))); Value k_100880 = ({ const Value t244044[] = {box10_100839}; call(G.scaleOf_4737, undefined, t244044, uint32_t(1)); }); Value H6_100881 = get(r_100856, NM(151), SITE(155461)); Value open11_100882 = ({ const Value t244046 = ({ const Value t244045 = get(element(G.ENDS2_4370, i_100847), NM(573), SITE(155462)); truthy(t244045) ? t244045 : get(get(element(G.ENDS2_4370, i_100847), NM(1489), SITE(155463)), NM(399), SITE(155464)); }); truthy(t244046) ? t244046 : get(A3_100848, NM(399), SITE(155465)); }); Value J4_100883 = get(get(self, NM(1425), SITE(155466)), NM(2967), SITE(155467)); Value T5_100884 = ({ Value t244048; t244048 = ({ const Value t244049 = J4_100883; if (t244049.none()) goto L244047; get(t244049, NM(1489), SITE(155468)); }); L244047: t244048; }); Value w_100885 = get(q2_100841, NM(1478), SITE(155469)); Value cx_100886 = ({ Value t244050 = get(box10_100839, NM(7), SITE(155470)); add(t244050, Value((num(get(box10_100839, NM(4), SITE(155471))) / 2.0))); }); double ax2_100887 = (num(cx_100886) - (num(({ const Value t244051[] = {i_100847, box10_100839, k_100880}; call(G.aside4_4598, undefined, t244051, uint32_t(3)); })) * num(k_100880))); Value cy_100888 = ({ Value t244052 = get(box10_100839, NM(8), SITE(155472)); add(t244052, get(r_100856, NM(772), SITE(155473))); }); double m3_100889 = (truthy(get(get(self, NM(1425), SITE(155474)), NM(12), SITE(155475))) ? (-1.0) : 1.0); Value hit3_100890 = (truthy(({ const Value t244053 = T5_100884; !truthy(t244053) ? t244053 : Value(equal(get(w_100885, NM(57), SITE(155476)), TX(2706))); })) ? made(SHAPE(2300), {k_100880, Value(ax2_100887), cy_100888}) : null); Value side7_100891 = ({ const Value t244055 = ({ Value t244054 = made(SHAPE(693), {Value((-1.0)), Value(1.0)}); element(t244054, get(get(element(G.ENDS2_4370, i_100847), NM(1489), SITE(155477)), NM(115), SITE(155478))); }); truthy(t244055) ? t244055 : Value(0.0); });
(void)({ const Value t244056 = x_100838; invoke(t244056, NM(35), SITE(155479), nullptr, uint32_t(0)); });
if (truthy(T5_100884)) {
{
double f3_100892 = (70.0 * num(k_100880)); double dx_100893 = ((m3_100889 * num(get(T5_100884, NM(7), SITE(155480)))) * f3_100892); double dy_100894 = ({ double t244059 = ((-num(get(T5_100884, NM(8), SITE(155481)))) * f3_100892); (t244059 + ({ double t244058 = Jpow(num(({ const Value t244057 = get(J4_100883, NM(1070), SITE(155482)); truthy(t244057) ? t244057 : Value(0.0); })), 2.0); (t244058 * num(get(box10_100839, NM(203), SITE(155483)))); })); }); double z_100895 = ({ double t244061 = (1.0 / (1.0 - num(({ const Value t244060[] = {Value((num(get(T5_100884, NM(218), SITE(155484))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_4735, undefined, t244060, uint32_t(3)); })))); Jmax(t244061, (1.0 + ((2.0 * std::fabs(dx_100893)) / num(get(box10_100839, NM(4), SITE(155485)))))); });
(void)({ const Value t244062 = x_100838; invoke(t244062, NM(180), SITE(155486), nullptr, uint32_t(0)); });
(void)({ const Value t244063 = x_100838; ({ const Value t244064[] = {get(box10_100839, NM(7), SITE(155487)), get(box10_100839, NM(8), SITE(155488)), get(box10_100839, NM(4), SITE(155489)), get(whole3_100857, NM(203), SITE(155490))}; invoke(t244063, NM(245), SITE(155491), t244064, uint32_t(4)); }); });
(void)({ const Value t244065 = x_100838; invoke(t244065, NM(317), SITE(155492), nullptr, uint32_t(0)); });
(void)({ const Value t244066 = x_100838; ({ const Value t244067[] = {add(cx_100886, Value(dx_100893)), add(cy_100888, Value(dy_100894))}; invoke(t244066, NM(201), SITE(155493), t244067, uint32_t(2)); }); });
(void)({ const Value t244068 = x_100838; ({ const Value t244069[] = {Value(z_100895), Value(z_100895)}; invoke(t244068, NM(176), SITE(155494), t244069, uint32_t(2)); }); });
(void)({ const Value t244070 = x_100838; ({ const Value t244071[] = {Value((-num(cx_100886))), Value((-num(cy_100888)))}; invoke(t244070, NM(201), SITE(155495), t244071, uint32_t(2)); }); });
if (!truthy(get(J4_100883, NM(1070), SITE(155496)))) {
{
(void)({ const Value t244072 = TX(5585); set(x_100838, NM(27), t244072, SITE(155497)); t244072; });
(void)({ const Value t244073 = x_100838; ({ const Value t244074[] = {get(box10_100839, NM(7), SITE(155498)), Value((num(({ Value t244075 = get(box10_100839, NM(8), SITE(155499)); add(t244075, get(whole3_100857, NM(203), SITE(155500))); })) - 1.0)), get(box10_100839, NM(4), SITE(155501)), get(whole3_100857, NM(203), SITE(155502))}; invoke(t244073, NM(46), SITE(155503), t244074, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t244077 = ({ const Value t244076 = hit3_100890; !truthy(t244076) ? t244076 : Value(!truthy(get(element(G.ENDS2_4370, i_100847), NM(573), SITE(155504)))); }); !truthy(t244077) ? t244077 : get(get(element(G.ENDS2_4370, i_100847), NM(1489), SITE(155505)), NM(2289), SITE(155506)); }))) {
(void)({ const Value t244078[] = {x_100838, w_100885, ({ Obj* t244079 = object(3); copyInto(t244079, hit3_100890); t244079->put(NM(620), Value(((-num(side7_100891)) * 24.0))); t244079->put(NM(242), get(r_100856, NM(242), SITE(155507))); Value{t244079}; })}; call(G.sheet7_7318, undefined, t244078, uint32_t(3)); });
}
}
}
if ((!truthy(open11_100882) && less(get(self, NM(164), SITE(155508)), Value(1.0), 3))) {
(void)({ const Value t244080 = get(self, NM(296), SITE(155509)); ({ const Value t244081[] = {x_100838, whole3_100857, made(SHAPE(2301), {k_100880, Value((ax2_100887 - num(get(box10_100839, NM(7), SITE(155510))))), get(r_100856, NM(772), SITE(155511)), dt_100844, Value(v_100879), Value((truthy(({ const Value t244085 = get(H6_100881, NM(482), SITE(155514)); truthy(t244085) ? t244085 : get(H6_100881, NM(279), SITE(155515)); })) ? 0.0 : ({ Value t244084 = ({ const Value t244082 = get(H6_100881, NM(134), SITE(155512)); truthy(t244082) ? t244082 : Value(0.0); }); (num(t244084) * (1.0 - num(({ const Value t244083 = get(H6_100881, NM(1036), SITE(155513)); truthy(t244083) ? t244083 : Value(0.0); })))); }))), Value((truthy(({ const Value t244089 = get(H6_100881, NM(482), SITE(155518)); truthy(t244089) ? t244089 : get(H6_100881, NM(279), SITE(155519)); })) ? 0.0 : ({ Value t244088 = ({ const Value t244086 = get(H6_100881, NM(134), SITE(155516)); truthy(t244086) ? t244086 : Value(0.0); }); (num(t244088) * num(({ const Value t244087 = get(H6_100881, NM(1036), SITE(155517)); truthy(t244087) ? t244087 : Value(0.0); }))); }))), get(get(element(G.ENDS2_4370, i_100847), NM(1489), SITE(155520)), NM(115), SITE(155521)), get(r_100856, NM(242), SITE(155522)), get(get(r_100856, NM(242), SITE(155523)), NM(224), SITE(155524))})}; invoke(t244080, NM(334), SITE(155525), t244081, uint32_t(3)); }); });
}
if (truthy(({ const Value t244090 = hit3_100890; !truthy(t244090) ? t244090 : Value(!truthy(open11_100882)); }))) {
(void)({ const Value t244091[] = {x_100838, w_100885, ({ Obj* t244092 = object(3); copyInto(t244092, hit3_100890); t244092->put(NM(224), get(get(r_100856, NM(242), SITE(155526)), NM(224), SITE(155527))); t244092->put(NM(115), ({ const Value t244093 = side7_100891; truthy(t244093) ? t244093 : Value((-1.0)); })); Value{t244092}; })}; call(G.pane9_7319, undefined, t244091, uint32_t(3)); });
}
(void)({ const Value t244094 = get(self, NM(1489), SITE(155528)); ({ const Value t244095[] = {x_100838, box10_100839, made(SHAPE(2302), {get(st4_100840, NM(57), SITE(155529)), Value(!truthy(get(q2_100841, NM(2050), SITE(155530)))), i_100847, get(q2_100841, NM(2285), SITE(155531)), ({ Value t244097; t244097 = ({ const Value t244099 = ({ const Value t244098 = get(q2_100841, NM(2285), SITE(155532)); if (t244098.none()) goto L244096; get(t244098, NM(2195), SITE(155533)); }); if (t244099.none()) goto L244096; get(t244099, NM(1923), SITE(155534)); }); L244096: t244097; }), get(q2_100841, NM(153), SITE(155535)), Value(Jmax(0.001, num(dt_100844))), p_100849, get(r_100856, NM(242), SITE(155536)), get(r_100856, NM(1422), SITE(155537)), Value(kin4_100859), soon2_100860, lampLit_100861, ({ const Value t244100 = get(q2_100841, NM(225), SITE(155538)); truthy(t244100) ? t244100 : Value(0.0); }), get(st4_100840, NM(153), SITE(155539)), Value(dpr2_100852), ({ double t244107 = ({ double t244102 = (truthy(get(get(self, NM(1425), SITE(155540)), NM(12), SITE(155541))) ? (-1.0) : 1.0); (t244102 * num(({ const Value t244101[] = {Value(((((2.7 * 24.0) * num(get(O2_100878, NM(565), SITE(155542)))) / 0.0048) / Jmax(90.0, (v_100879 * v_100879)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_4735, undefined, t244101, uint32_t(3)); }))); }); add(Value(t244107), ({ const Value t244106 = ({ Value t244104; t244104 = ({ const Value t244105 = T5_100884; if (t244105.none()) goto L244103; get(t244105, NM(391), SITE(155543)); }); L244103: t244104; }); truthy(t244106) ? t244106 : Value(0.0); })); }), get(r_100856, NM(772), SITE(155544)), get(self, NM(189), SITE(155545)), k_100880, (({ Value t244110 = get(box10_100839, NM(4), SITE(155547)); less(t244110, get(box10_100839, NM(203), SITE(155548)), 1); }) ? ({ const Value t244108 = G.Cab_4613; ({ const Value t244109[] = {i_100847, box10_100839, k_100880, q2_100841}; invoke(t244108, NM(3622), SITE(155546), t244109, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(164), SITE(155550)), Value(1.0), 3) ? Value(1.0) : get(self, NM(164), SITE(155549)))})}; invoke(t244094, NM(334), SITE(155551), t244095, uint32_t(3)); }); });
if (truthy(({ const Value t244111 = hit3_100890; !truthy(t244111) ? t244111 : Value(!truthy(open11_100882)); }))) {
{
Value C6_100896 = get(element(G.ENDS2_4370, i_100847), NM(1489), SITE(155552));
(void)({ const Value t244112[] = {x_100838, w_100885, made(SHAPE(2303), {k_100880, Value((ax2_100887 + (num(get(get(C6_100896, NM(719), SITE(155553)), NM(7), SITE(155554))) * num(k_100880)))), Value(({ Value t244116 = ({ Value t244113 = get(box10_100839, NM(8), SITE(155555)); add(t244113, get(get(self, NM(1489), SITE(155556)), NM(772), SITE(155557))); }); (num(t244116) - (num(({ const Value t244114 = G.Cab_4613; ({ const Value t244115[] = {i_100847}; invoke(t244114, NM(3491), SITE(155558), t244115, uint32_t(1)); }); })) * num(k_100880))); })), get(r_100856, NM(242), SITE(155559))})}; call(G.bag_7320, undefined, t244112, uint32_t(3)); });
}
}
(void)({ const Value t244117 = x_100838; invoke(t244117, NM(40), SITE(155560), nullptr, uint32_t(0)); });
}
}
(void)({ const double t244118 = 1.0; set(self, NM(164), Value(t244118), SITE(155561)); t244118; });
if (truthy(({ const bool t244119 = less(get(self, NM(164), SITE(155562)), Value(1.0), 3); !t244119 ? Value(t244119) : want_100845; }))) {
{
(void)({ const Value t244121 = add(({ const Value t244120 = get(self, NM(96), SITE(155563)); truthy(t244120) ? t244120 : Value(0.0); }), dt_100844); set(self, NM(96), t244121, SITE(155564)); t244121; });
if (less(get(self, NM(96), SITE(155565)), Value(5.0), 1)) {
{
(void)({ const double t244122 = (-20.0); set(self, NM(96), Value(t244122), SITE(155566)); t244122; });
(void)({ Value t244124; t244124 = ({ const Value t244127 = get(({ const Value t244125[] = {({ const Value t244126 = get(t_100842, NM(119), SITE(155567)); truthy(t244126) ? t244126 : get(t_100842, NM(150), SITE(155568)); })}; call(G.liveOf_2010, undefined, t244125, uint32_t(1)); }), NM(1386), SITE(155569)); if (t244127.none()) goto L244123; invoke(t244127, NM(199), SITE(155570), nullptr, uint32_t(0)); }); L244123: t244124; });
}
}
}
} else {
(void)({ const double t244128 = 0.0; set(self, NM(96), Value(t244128), SITE(155571)); t244128; });
}
return r_100856;
}
// paste 148436
Value w17229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_101269 = c[0]; 
Value o_101270 = undefined;
{ try {
(void)(o_101270 = ({ const Value t245458 = global(NM(2668), SITE(156892)); ({ const Value t245459[] = {text2_101269}; invoke(t245458, NM(3650), SITE(156893), t245459, uint32_t(1)); }); }));
}
 catch (Thrown& t245457) { (void)t245457; 
return Value(false);
} }
if (((!equal(({ Value t245461; t245461 = ({ const Value t245462 = o_101270; if (t245462.none()) goto L245460; get(t245462, NM(3636), SITE(156894)); }); L245460: t245461; }), TX(13958)) || !truthy(get(o_101270, NM(587), SITE(156895)))) || !equal(Value(kindOf(get(o_101270, NM(587), SITE(156896)))), TX(114)))) {
return Value(false);
}
double id_101271 = ({ const Value t245463 = G.D8_4777; const double t245465 = num(get(t245463, NM(526), SITE(156897))); const double t245466 = (t245465 + 1.0); set(t245463, NM(526), Value(t245466), SITE(156898)); t245465; });
for (Walk t245467(({ const Value t245469 = global(NM(51), SITE(156899)); ({ const Value t245470[] = {get(o_101270, NM(587), SITE(156900))}; invoke(t245469, NM(52), SITE(156901), t245470, uint32_t(1)); }); })); t245467.next();) { const Value t245468 = listOf(t245467.now()); Value k_101272 = element(t245468, 0.0); Value v_101273 = element(t245468, 1.0);
if (truthy(({ const bool t245473 = equal(Value(kindOf(v_101273)), TX(112)); !t245473 ? Value(t245473) : ({ const Value t245471 = regex(TX(13959), ""); ({ const Value t245472[] = {k_101272}; invoke(t245471, NM(231), SITE(156902), t245472, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t245475 = global(NM(2668), SITE(156903)); ({ const Value t245476[] = {v_101273}; invoke(t245475, NM(3650), SITE(156904), t245476, uint32_t(1)); }); });
}
 catch (Thrown& t245474) { (void)t245474; 
continue;
} }
(void)({ const Value t245477 = global(NM(3648), SITE(156905)); ({ const Value t245478[] = {add(({ const Value t245479[] = {Value(id_101271)}; call(G.pre_4773, undefined, t245479, uint32_t(1)); }), k_101272), v_101273}; invoke(t245477, NM(3651), SITE(156906), t245478, uint32_t(2)); }); });
}
}
}
(void)({ const Value t245480 = get(G.D8_4777, NM(75), SITE(156907)); ({ const Value t245481[] = {made(SHAPE(2328), {Value(id_101271), ({ const Value t245483 = Value(toStr(({ const Value t245482 = get(o_101270, NM(65), SITE(156908)); truthy(t245482) ? t245482 : TX(13960); }))); ({ const Value t245484[] = {Value(0.0), Value(18.0)}; invoke(t245483, NM(232), SITE(156909), t245484, uint32_t(2)); }); }), ({ const Value t245485 = global(NM(541), SITE(156910)); invoke(t245485, NM(577), SITE(156911), nullptr, uint32_t(0)); })})}; invoke(t245480, NM(2), SITE(156912), t245481, uint32_t(1)); }); });
(void)({ const double t245486 = id_101271; set(G.D8_4777, NM(577), Value(t245486), SITE(156913)); t245486; });
(void)({ const Value t245487 = self; invoke(t245487, NM(35), SITE(156914), nullptr, uint32_t(0)); });
return Value(true);
}
// settle3 148619
Value f17247(Box* land2_101302) { 
if (!truthy(land2_101302->v)) {
return undefined;
}
(void)({ const Value t245596[] = {get(land2_101302->v, NM(153), SITE(157044))}; call(global(NM(1250), SITE(157043)), undefined, t245596, uint32_t(1)); });
Value f3_101322 = get(land2_101302->v, NM(202), SITE(157045));
(void)(land2_101302->v = null);
(void)call(f3_101322, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w17247(const Call& c) { (void)c; Box* land2_101302 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f17247(land2_101302)); }
// stalled 149393
Value w17321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_101506 = get(self, NM(2831), SITE(157796)); Value W9_101507 = get(self, NM(595), SITE(157797)); Value n3_101508 = get(self, NM(577), SITE(157798));
({ const Value t246360 = p_101506; const Value t246362 = get(t246360, NM(1587), SITE(157799)); const double t246363 = (num(t246362) + 1.0); set(t246360, NM(1587), Value(t246363), SITE(157800)); t246363; });
(void)({ const double t246364 = 0.0; set(self, NM(3693), Value(t246364), SITE(157801)); t246364; });
Value c2_101509 = get(p_101506, NM(1587), SITE(157802));
if (less(c2_101509, Value(1.0), 1)) {
(void)({ const Value t246365 = self; ({ const Value t246366[] = {Value(0.15), Value(1.0), TX(14121), made(SHAPE(2341), {Value(1.2)})}; invoke(t246365, NM(3706), SITE(157803), t246366, uint32_t(4)); }); });
}
if (equal(c2_101509, Value(1.0))) {
(void)({ const Value t246367 = self; ({ const Value t246368[] = {Value(0.55), Value(1.0), listed({TX(14113), TX(14117), TX(14118)}), made(SHAPE(2339), {Value(0.15)})}; invoke(t246367, NM(3706), SITE(157804), t246368, uint32_t(4)); }); });
} else {
if (equal(c2_101509, Value(2.0))) {
(void)({ const Value t246369 = self; ({ const Value t246370[] = {Value(0.85), Value(1.0), TX(1056), made(SHAPE(2339), {Value(0.3)})}; invoke(t246369, NM(3706), SITE(157805), t246370, uint32_t(4)); }); });
} else {
if ((equal(c2_101509, Value(3.0)) || (Jmod(num(c2_101509), 4.0) == 3.0))) {
{
(void)({ const Value t246371 = self; ({ const Value t246372[] = {Value(2.0), TX(1056), made(SHAPE(2339), {Value(0.8)})}; invoke(t246371, NM(2841), SITE(157806), t246372, uint32_t(3)); }); });
(void)({ const Value t246373 = self; ({ const Value t246374[] = {W9_101507, Value(1.0), listed({TX(14112), TX(648), TX(1550)}), made(SHAPE(2341), {Value(1.8)})}; invoke(t246373, NM(3706), SITE(157807), t246374, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_101509), 4.0) == 0.0)) {
(void)({ const Value t246375 = self; ({ const Value t246376[] = {Value(0.8), Value(1.0), (less(W9_101507, Value(0.5), 1) ? listed({TX(14123), TX(1306)}) : TX(1306)), made(SHAPE(2344), {Value(0.4), Value(0.6)})}; invoke(t246375, NM(3706), SITE(157808), t246376, uint32_t(4)); }); });
} else {
(void)({ const Value t246377 = self; ({ const Value t246378[] = {Value(0.5), Value(1.0), (less(W9_101507, Value(0.6), 1) ? listed({TX(14119), TX(1056), TX(14117)}) : listed({TX(14117), TX(1056)})), made(SHAPE(2339), {Value(0.3)})}; invoke(t246377, NM(3706), SITE(157809), t246378, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t246379 = get(self, NM(153), SITE(157810)); set(n3_101508, NM(3701), t246379, SITE(157811)); t246379; });
return undefined;
}
// function 150210
Value w17460(const Call& c) { Globals& G = *now_; (void)c;     Value e_101858 = c[0]; 
return Value((({ Value t248013 = ({ const Value t248011[] = {e_101858, TX(39), TX(1985), TX(2001), TX(14148), TX(61), TX(1988)}; call(G.at13_4830, undefined, t248011, uint32_t(7)); }); (num(t248013) * num(({ Value t248012 = get(e_101858, NM(293), SITE(159214)); add(t248012, get(e_101858, NM(3774), SITE(159215))); }))); }) * 0.8));
}
// function 150512
Value w17690(const Call& c) { (void)c;     Value e_102096 = c[0]; 
return Value(({ double t249491 = ({ Value t249488 = ({ const Value t249484 = e_102096; ({ const Value t249485[] = {TX(97), TX(8137), TX(1882)}; invoke(t249484, NM(54), SITE(159920), t249485, uint32_t(3)); }); }); (num(t249488) * (truthy(({ const Value t249486 = e_102096; ({ const Value t249487[] = {TX(1828)}; invoke(t249486, NM(54), SITE(159921), t249487, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249491 * num(({ Value t249490 = ({ Value t249489 = get(e_102096, NM(3773), SITE(159922)); add(t249489, Value((num(get(e_102096, NM(3774), SITE(159923))) * 1.4))); }); add(t249490, Value((0.3 * num(get(e_102096, NM(293), SITE(159924)))))); }))); }));
}
// function 150550
Value w17725(const Call& c) { (void)c;     Value e_102131 = c[0]; 
return Value(({ double t249695 = ({ double t249694 = ({ Value t249691 = ({ const Value t249687 = e_102131; ({ const Value t249688[] = {TX(1934), TX(3405), TX(214), TX(66)}; invoke(t249687, NM(54), SITE(160043), t249688, uint32_t(4)); }); }); (num(t249691) * num(({ const Value t249689 = e_102131; ({ const Value t249690[] = {Value((-4.0)), Value(2.0)}; invoke(t249689, NM(405), SITE(160044), t249690, uint32_t(2)); }); }))); }); (t249694 * num(({ const Value t249692 = e_102131; ({ const Value t249693[] = {Value(52.0), Value(225.0)}; invoke(t249692, NM(422), SITE(160045), t249693, uint32_t(2)); }); }))); }); (t249695 * (truthy(get(e_102131, NM(1794), SITE(160046))) ? 1.0 : 2.0)); }));
}
// function 150567
Value w17741(const Call& c) { (void)c;     Value e_102147 = c[0]; 
return Value((({ Value t249817 = ({ const Value t249813 = e_102147; ({ const Value t249814[] = {TX(233), TX(14151)}; invoke(t249813, NM(54), SITE(160111), t249814, uint32_t(2)); }); }); (num(t249817) * num(({ const Value t249815 = e_102147; ({ const Value t249816[] = {Value(1.0), Value(6.0)}; invoke(t249815, NM(405), SITE(160112), t249816, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150569
Value w17743(const Call& c) { (void)c;     Value e_102149 = c[0]; 
return Value((({ double t249831 = ({ Value t249828 = ({ const Value t249823 = e_102149; ({ const Value t249824[] = {TX(61), TX(2122), TX(233)}; invoke(t249823, NM(54), SITE(160115), t249824, uint32_t(3)); }); }); (num(t249828) * num(({ Value t249827 = ({ const Value t249825 = e_102149; ({ const Value t249826[] = {Value((-4.0)), Value(1.0)}; invoke(t249825, NM(405), SITE(160116), t249826, uint32_t(2)); }); }); add(t249827, Value((0.12 * num(get(e_102149, NM(352), SITE(160117)))))); }))); }); (t249831 * num(add(Value(0.3), ({ const Value t249829 = e_102149; ({ const Value t249830[] = {Value(40.0), Value(220.0)}; invoke(t249829, NM(422), SITE(160118), t249830, uint32_t(2)); }); })))); }) * 1.1));
}
// vacuum 151098
Value w17846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102440 = c[0]; 
Value t_102441 = get(self, NM(153), SITE(161134));
if (truthy(({ const Value t251039 = ({ const bool t251038 = less(get(self, NM(553), SITE(161135)), Value(40.0), 0); t251038 ? Value(t251038) : get(o_102440, NM(2391), SITE(161136)); }); truthy(t251039) ? t251039 : Value(less(get(o_102440, NM(218), SITE(161137)), Value(0.0), 1)); }))) {
{
(void)({ const double t251041 = ({ Value t251040 = get(self, NM(415), SITE(161138)); Jmax(num(t251040), num(add(t_102441, Value(30.0)))); }); set(self, NM(415), Value(t251041), SITE(161139)); t251041; });
return undefined;
}
}
if (less(t_102441, get(self, NM(415), SITE(161140)), 0)) {
return undefined;
}
Value k_102442 = (less(({ const Value t251043 = self; invoke(t251043, NM(1305), SITE(161142), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14203) : (less(({ const Value t251042 = self; invoke(t251042, NM(1305), SITE(161141), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14204) : TX(14205))); Value L3_102443 = ({ const Value t251044 = self; ({ const Value t251045[] = {k_102442}; invoke(t251044, NM(3801), SITE(161143), t251045, uint32_t(1)); }); });
(void)({ const Value t251048 = ({ Value t251047 = add(t_102441, Value(75.0)); add(t251047, Value((150.0 * num(({ const Value t251046 = self; invoke(t251046, NM(1305), SITE(161144), nullptr, uint32_t(0)); }))))); }); set(self, NM(415), t251048, SITE(161145)); t251048; });
if (!truthy(lengthOf(L3_102443, SITE(161146)))) {
return undefined;
}
Value c2_102444 = element(L3_102443, double(i32(({ Value t251050 = ({ const Value t251049 = self; invoke(t251049, NM(1305), SITE(161147), nullptr, uint32_t(0)); }); (num(t251050) * num(lengthOf(L3_102443, SITE(161148)))); })) | i32(0.0)));
(void)({ Value t251052; t251052 = ({ const Value t251053 = get(self, NM(143), SITE(161149)); const Value t251054 = get(t251053, NM(3732), SITE(161150)); if (t251054.none()) goto L251051; ({ const Value t251055[] = {c2_102444, element(made(SHAPE(2378), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_102442), Value(!equal(k_102442, TX(14203)))}; call(t251054, t251053, t251055, uint32_t(3)); }); }); L251051: t251052; });
(void)({ Value t251057; t251057 = ({ const Value t251058 = self; const Value t251059 = get(t251058, NM(1993), SITE(161151)); if (t251059.none()) goto L251056; ({ const Value t251060[] = {made(SHAPE(2379), {t_102441, c2_102444})}; call(t251059, t251058, t251060, uint32_t(1)); }); }); L251056: t251057; });
return undefined;
}
// any 151494
Value w17887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102610 = c[0]; 
Value L3_102611 = ({ const Value t251722 = ({ const Value t251721 = self; Value t251720 = get(t251721, NM(3830), SITE(161780)); if (!truthy(t251720)) { t251720 = construct(global(NM(423), SITE(161782)), nullptr, uint32_t(0)); set(t251721, NM(3830), t251720, SITE(161781)); } t251720; }); ({ const Value t251723[] = {name_102610}; invoke(t251722, NM(197), SITE(161783), t251723, uint32_t(1)); }); });
if (!truthy(L3_102611)) {
(void)({ const Value t251724 = get(self, NM(3830), SITE(161784)); ({ const Value t251725[] = {name_102610, (L3_102611 = ({ const Value t251728 = ({ const Value t251726 = global(NM(51), SITE(161785)); ({ const Value t251727[] = {get(self, NM(3687), SITE(161786))}; invoke(t251726, NM(469), SITE(161787), t251727, uint32_t(1)); }); }); ({ const Value t251729[] = {Value(function(w17888, "", 1, {name_102610}, 2))}; invoke(t251728, NM(53), SITE(161788), t251729, uint32_t(1)); }); }))}; invoke(t251724, NM(200), SITE(161789), t251725, uint32_t(2)); }); });
}
return L3_102611;
}
// function 151843
Value w17932(const Call& c) { (void)c;      
return null;
}
// bedOn 152131
static Sleeper g17951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_102862 = c[0]; 
Value id_102863 = k_102862; Value c2_102864 = get(self, NM(2070), SITE(162718)); Value b_102865 = ({ Value t252645 = get(self, NM(316), SITE(162720)); Value t252646 = k_102862; ({ const Value t252644 = made(SHAPE(2417), {k_102862, get(self, NM(153), SITE(162719))}); put(t252645, t252646, t252644); t252644; }); }); Value dr_102866 = ({ Value t252648; t252648 = ({ const Value t252650 = ({ Value t252649 = get(self, NM(1445), SITE(162721)); element(t252649, k_102862); }); if (t252650.none()) goto L252647; get(t252650, NM(248), SITE(162722)); }); L252647: t252648; });
if (truthy(dr_102866)) {
(void)(k_102862 = (equal(get(dr_102866, NM(164), SITE(162724)), TX(3852)) ? null : get(dr_102866, NM(164), SITE(162723))));
} else {
if (!truthy(({ Value t252651 = get(self, NM(3687), SITE(162725)); element(t252651, k_102862); }))) {
(void)(k_102862 = element(({ const Value t252652 = self; ({ const Value t252653[] = {k_102862}; invoke(t252652, NM(2890), SITE(162726), t252653, uint32_t(1)); }); }), 0.0));
}
}
Value tune_102867 = (equal(({ Value t252659; t252659 = ({ const Value t252660 = dr_102866; if (t252660.none()) goto L252658; get(t252660, NM(164), SITE(162731)); }); L252658: t252659; }), TX(3852)) ? ({ const Value t252656 = ({ const Value t252654 = global(NM(51), SITE(162727)); ({ const Value t252655[] = {get(self, NM(3816), SITE(162728))}; invoke(t252654, NM(469), SITE(162729), t252655, uint32_t(1)); }); }); ({ const Value t252657[] = {Value(function(w17952, "", 1, {self}, 2))}; invoke(t252656, NM(53), SITE(162730), t252657, uint32_t(1)); }); }) : null); Value m3_102868 = (truthy(tune_102867) ? made(SHAPE(2418), {listed({Value(1.0), Value(80.0)})}) : ({ Value t252661 = get(self, NM(3687), SITE(162732)); element(t252661, k_102862); }));
if (truthy(({ const bool t252663 = !truthy(m3_102868); t252663 ? Value(t252663) : ({ const Value t252662 = tune_102867; !truthy(t252662) ? t252662 : Value(!truthy(lengthOf(tune_102867, SITE(162733)))); }); }))) {
{
(void)({ const Value t252664 = add(get(self, NM(153), SITE(162734)), Value(60.0)); set(b_102865, NM(1595), t252664, SITE(162735)); t252664; });
co_return undefined;
}
}
Value buf2_102869 = (co_await Wait{({ const Value t252665 = self; ({ const Value t252666[] = {(truthy(tune_102867) ? add(TX(14242), element(tune_102867, ({ double t252667 = std::fabs(Jround(num(get(dr_102866, NM(7), SITE(162736))))); Jmod(t252667, num(lengthOf(tune_102867, SITE(162737)))); }))) : k_102862)}; invoke(t252665, NM(3757), SITE(162738), t252666, uint32_t(1)); }); })});
(void)({ id_102863; undefined; });
if (truthy(({ const Value t252668 = get(b_102865, NM(2210), SITE(162739)); truthy(t252668) ? t252668 : Value(!equal(c2_102864, get(self, NM(2070), SITE(162740)))); }))) {
co_return undefined;
}
if (!truthy(buf2_102869)) {
{
(void)({ const Value t252669 = add(get(self, NM(153), SITE(162741)), Value(20.0)); set(b_102865, NM(1595), t252669, SITE(162742)); t252669; });
co_return undefined;
}
}
if (truthy(({ const Value t252672 = dr_102866; truthy(t252672) ? t252672 : ({ const Value t252670 = get(get(self, NM(3820), SITE(162743)), NM(3778), SITE(162744)); ({ const Value t252671[] = {Value(function(w17953, "", 1, {b_102865}, 2))}; invoke(t252670, NM(56), SITE(162745), t252671, uint32_t(1)); }); }); }))) {
co_return ({ const Value t252673 = self; ({ const Value t252674[] = {b_102865, buf2_102869, ({ const Value t252675 = get(m3_102868, NM(1079), SITE(162746)); truthy(t252675) ? t252675 : listed({Value(0.02), Value((num(get(buf2_102869, NM(3762), SITE(162747))) - 0.02))}); }), dr_102866}; invoke(t252673, NM(326), SITE(162748), t252674, uint32_t(4)); }); });
}
Value s2_102870 = ({ const Value t252676 = c2_102864; invoke(t252676, NM(3758), SITE(162749), nullptr, uint32_t(0)); }); Value g_102871 = ({ const Value t252677 = c2_102864; invoke(t252677, NM(3753), SITE(162750), nullptr, uint32_t(0)); }); const Value t252678 = listOf(get(m3_102868, NM(1079), SITE(162751))); Value i_102872 = element(t252678, 0.0); Value o_102873 = element(t252678, 1.0);
(void)({ const Value t252679 = buf2_102869; set(s2_102870, NM(1695), t252679, SITE(162752)); t252679; });
(void)({ const bool t252680 = true; set(s2_102870, NM(1079), Value(t252680), SITE(162753)); t252680; });
(void)({ const Value t252681 = i_102872; set(s2_102870, NM(3767), t252681, SITE(162754)); t252681; });
(void)({ const Value t252682 = o_102873; set(s2_102870, NM(3768), t252682, SITE(162755)); t252682; });
(void)({ const double t252683 = 0.0; set(get(g_102871, NM(790), SITE(162756)), NM(527), Value(t252683), SITE(162757)); t252683; });
Value end_102874 = s2_102870;
if (truthy(get(self, NM(1061), SITE(162758)))) {
{
(void)(end_102874 = ({ const Value t252684 = c2_102864; invoke(t252684, NM(3754), SITE(162759), nullptr, uint32_t(0)); }));
(void)({ const Value t252685 = TX(14135); set(end_102874, NM(120), t252685, SITE(162760)); t252685; });
(void)({ const double t252686 = 420.0; set(get(end_102874, NM(3755), SITE(162761)), NM(527), Value(t252686), SITE(162762)); t252686; });
(void)({ const Value t252687 = s2_102870; ({ const Value t252688[] = {end_102874}; invoke(t252687, NM(3745), SITE(162763), t252688, uint32_t(1)); }); });
}
}
(void)({ const Value t252689 = end_102874; ({ const Value t252690[] = {g_102871}; invoke(t252689, NM(3745), SITE(162764), t252690, uint32_t(1)); }); });
(void)({ const Value t252691 = g_102871; ({ const Value t252692[] = {get(self, NM(2230), SITE(162765))}; invoke(t252691, NM(3745), SITE(162766), t252692, uint32_t(1)); }); });
(void)({ const Value t252693 = Value(function(w17954, "", 0, {g_102871, s2_102870}, 2)); set(s2_102870, NM(3765), t252693, SITE(162767)); t252693; });
(void)({ const Value t252694 = s2_102870; ({ const Value t252695[] = {Value(0.0), add(i_102872, Value(({ Value t252697 = ({ const Value t252696 = self; invoke(t252696, NM(1305), SITE(162768), nullptr, uint32_t(0)); }); (num(t252697) * (num(o_102873) - num(i_102872))); })))}; invoke(t252694, NM(1074), SITE(162769), t252695, uint32_t(2)); }); });
(void)({ const Value t252698 = s2_102870; set(b_102865, NM(993), t252698, SITE(162770)); t252698; });
(void)({ const Value t252699 = g_102871; set(b_102865, NM(790), t252699, SITE(162771)); t252699; });
co_return undefined;
}
Value w17951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152756
static Sleeper g18033(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_103134 = c.fn->held_()[0]; const Value take3_103138 = c.fn->held_()[1];  
Value P15_103173 = get(self, NM(794), SITE(163570)); Value id_103174 = ({ Value t253615; t253615 = ({ const Value t253616 = P15_103173; if (t253616.none()) goto L253614; get(t253616, NM(50), SITE(163571)); }); L253614: t253615; });
if ((!truthy(P15_103173) || ({ Value t253617 = get(P15_103173, NM(2194), SITE(163572)); !equal(t253617, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t253619; t253619 = ({ const Value t253620 = P15_103173; if (t253620.none()) goto L253618; get(t253620, NM(2194), SITE(163573)); }); L253618: t253619; }))) {
co_return undefined;
}
}
}
(void)({ const bool t253621 = false; set(P15_103173, NM(2194), Value(t253621), SITE(163574)); t253621; });
Value j_103175 = (co_await Wait{({ const Value t253623 = ({ const Value t253622[] = {f18025(add(id_103174, TX(14258)))}; call(global(NM(1244), SITE(163575)), undefined, t253622, uint32_t(1)); }); ({ const Value t253624[] = {Value(function(w18034, "", 0, {}, 2))}; invoke(t253623, NM(2666), SITE(163576), t253624, uint32_t(1)); }); })});
if (((!truthy(({ Value t253626; t253626 = ({ const Value t253627 = j_103175; if (t253627.none()) goto L253625; get(t253627, NM(1251), SITE(163577)); }); L253625: t253626; })) || !truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(794), SITE(163578)), P15_103173))) {
co_return undefined;
}
Value d_103176 = (co_await Wait{({ const Value t253628 = j_103175; invoke(t253628, NM(1252), SITE(163579), nullptr, uint32_t(0)); })}); Value files_103177 = ({ const Value t253629 = get(d_103176, NM(715), SITE(163580)); truthy(t253629) ? t253629 : listed({add(id_103174, TX(14134))}); }); Value all6_103178 = ({ const Value t253630 = global(NM(51), SITE(163581)); ({ const Value t253631[] = {({ const Value t253632 = get(d_103176, NM(3687), SITE(163582)); truthy(t253632) ? t253632 : d_103176; })}; invoke(t253630, NM(52), SITE(163583), t253631, uint32_t(1)); }); });
{ Box* i_103180 = box(Value(0.0));
for (bool t253633 = false;; t253633 = true) { if (t253633) { i_103180 = box(i_103180->v); (i_103180->v = Value((num(i_103180->v) + 1.0)));
 } if (!({ Value t253634 = i_103180->v; less(t253634, lengthOf(files_103177, SITE(163584)), 0); })) break;
if (truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253635[] = {id_103174, element(files_103177, i_103180->v), ({ const Value t253636 = all6_103178; ({ const Value t253637[] = {Value(function(w18035, "", 1, {Value(reinterpret_cast<uint64_t>(i_103180), 0)}, 2))}; invoke(t253636, NM(53), SITE(163585), t253637, uint32_t(1)); }); }), ({ const Value t253638 = get(d_103176, NM(1627), SITE(163586)); truthy(t253638) ? t253638 : Value(24000.0); })}; call(take3_103138, undefined, t253635, uint32_t(4)); })});
}
} }
Value g_103179 = element(get(self, NM(188), SITE(163587)), id_103174);
(void)eraseAt(get(self, NM(188), SITE(163588)), id_103174);
if ((!truthy(g_103179) || !equal(get(self, NM(794), SITE(163589)), P15_103173))) {
co_return undefined;
}
(void)({ const bool t253639 = true; set(P15_103173, NM(2194), Value(t253639), SITE(163590)); t253639; });
for (Walk t253640(({ const Value t253642 = global(NM(51), SITE(163591)); ({ const Value t253643[] = {g_103179}; invoke(t253642, NM(52), SITE(163592), t253643, uint32_t(1)); }); })); t253640.next();) { const Value t253641 = listOf(t253640.now()); Value k_103182 = element(t253641, 0.0); Value l_103183 = element(t253641, 1.0);
for (Walk t253644(l_103183); t253644.next();) { Value c2_103184 = t253644.now();
{
Value q2_103185 = ({ Value t253646; t253646 = ({ const Value t253647 = element(get(P15_103173, NM(561), SITE(163593)), k_103182); if (t253647.none()) goto L253645; ({ const Value t253648[] = {Value(function(w18036, "", 1, {c2_103184}, 2))}; invoke(t253647, NM(381), SITE(163594), t253648, uint32_t(1)); }); }); L253645: t253646; });
if (truthy(q2_103185)) {
(void)({ const Value t253649 = global(NM(51), SITE(163595)); ({ const Value t253650[] = {q2_103185, made(SHAPE(2432), {get(c2_103184, NM(59), SITE(163596)), Value(false)})}; invoke(t253649, NM(454), SITE(163597), t253650, uint32_t(2)); }); });
} else {
if (truthy(get(P15_103173, NM(125), SITE(163598)))) {
(void)({ const Value t253654 = ({ const Value t253652 = get(P15_103173, NM(561), SITE(163599)); const Value t253653 = k_103182; Value t253651 = element(t253652, t253653); if (!truthy(t253651)) { t253651 = Value(array()); put(t253652, t253653, t253651); } t253651; }); ({ const Value t253655[] = {c2_103184}; invoke(t253654, NM(2), SITE(163600), t253655, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w18033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152924
Value w18087(const Call& c) { (void)c;     Value c2_103307 = c[0]; 
return (equal(Value(kindOf(c2_103307)), TX(1839)) ? c2_103307 : get(c2_103307, NM(50), SITE(163824)));
}
// function 153116
Value w18120(const Call& c) { (void)c;   const Value d_103389 = c.fn->held_()[0]; const Value ax2_103388 = c.fn->held_()[1];  Value __103390 = c[0]; Value n3_103391 = c[1]; 
return Value((equal(d_103389, Value(2.0)) || (equal(d_103389, Value(1.0)) ? equal(n3_103391, Value((num(lengthOf(ax2_103388, SITE(164003))) - 1.0))) : less(n3_103391, Value(Jmax(1.0, (num(lengthOf(ax2_103388, SITE(164004))) - 1.0))), 0))));
}
// function 153675
Value w18157(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_103645 = c[0]; Value i_103646 = c[1]; 
return listed({r_103645, element(get(self, NM(1919), SITE(164698)), i_103646)});
}
// P15 154997
Value f18296(Value q2_104465, Value y_104466, Value finish2_104422, double m3_104442, double foot8_104441, Value box10_104426, Value K_104424, Value s2_104428, Value k_104423) { 
return listed({({ Value t257098 = f18290(finish2_104422, box10_104426, K_104424, s2_104428, k_104423); add(t257098, Value((num(q2_104465) * m3_104442))); }), Value((foot8_104441 - (num(y_104466) * m3_104442)))});
}
// constructor 155374
Value w18330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257502 = self; invoke(t257502, NM(199), SITE(166887), nullptr, uint32_t(0)); });
return self;
}
// step 155640
Value w18344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104731 = c[0]; Value q2_104732 = c[1]; 
(void)({ const Value t257877 = ({ const Value t257876[] = {Value((num(add(get(self, NM(1422), SITE(167248)), q2_104732)) - num(dt_104731))), Value((-0.1)), Value(3.0)}; call(G.clamp25_4951, undefined, t257876, uint32_t(3)); }); set(self, NM(1422), t257877, SITE(167249)); t257877; });
Value pay2_104733 = (((less(dt_104731, Value(0.099), 1) && less(get(self, NM(1422), SITE(167252)), Value(0.0), 1)) || less(get(self, NM(1422), SITE(167253)), Value(0.1), 1)) ? Value(({ Value t257878 = get(self, NM(1422), SITE(167250)); Jmin(num(t257878), (1.8 - num(dt_104731))); })) : ({ const Value t257879[] = {get(self, NM(1422), SITE(167251)), Value(((-0.05) * num(dt_104731))), Value((0.05 * num(dt_104731)))}; call(G.clamp25_4951, undefined, t257879, uint32_t(3)); }));
(void)({ const Value t257880 = self; const Value t257882 = get(t257880, NM(1422), SITE(167254)); const double t257883 = (num(t257882) - num(pay2_104733)); set(t257880, NM(1422), Value(t257883), SITE(167255)); t257883; });
return add(dt_104731, pay2_104733);
}
// function 155738
Value w18350(const Call& c) { (void)c;     Value l_104774 = c[0]; 
return get(l_104774, NM(65), SITE(167342));
}
// rest3 156052
Value w18386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_104843 = get(self, NM(1512), SITE(167827));
(void)({ const Value t258352 = null; set(self, NM(1512), t258352, SITE(167828)); t258352; });
(void)({ Value t258354; t258354 = ({ const Value t258355 = r_104843; if (t258355.none()) goto L258353; invoke(t258355, NM(76), SITE(167829), nullptr, uint32_t(0)); }); L258353: t258354; });
return undefined;
}
// settle 156122
Value w18399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104863 = c[0]; Value dt_104864 = c[1]; 
(void)({ const bool t258419 = ((!!truthy(({ Value t258417; t258417 = ({ const Value t258418 = get(self, NM(1032), SITE(167908)); if (t258418.none()) goto L258416; get(t258418, NM(458), SITE(167909)); }); L258416: t258417; })) && (std::fabs(num(v_104863)) < 0.3)) && less(get(get(self, NM(1032), SITE(167910)), NM(706), SITE(167911)), Value(9.0), 1)); set(self, NM(2905), Value(t258419), SITE(167912)); t258419; });
if (!truthy(get(self, NM(2905), SITE(167913)))) {
{
(void)({ const double t258420 = 0.0; set(self, NM(3908), Value(t258420), SITE(167914)); t258420; });
(void)({ const double t258421 = 0.0; set(self, NM(668), Value(t258421), SITE(167915)); t258421; });
}
}
{
Value o_104866 = get(self, NM(581), SITE(167916)); Value a2_104867 = ({ Value t258423; t258423 = ({ const Value t258424 = o_104866; if (t258424.none()) goto L258422; get(t258424, NM(126), SITE(167917)); }); L258422: t258423; }); Value V5_104868 = ({ Value t258426; t258426 = ({ const Value t258427 = get(self, NM(1015), SITE(167918)); if (t258427.none()) goto L258425; get(t258427, NM(348), SITE(167919)); }); L258425: t258426; });
if (truthy(({ const Value t258431 = ({ const Value t258428 = a2_104867; !truthy(t258428) ? t258428 : V5_104868; }); !truthy(t258431) ? t258431 : ({ const bool t258430 = ({ Value t258429 = get(a2_104867, NM(142), SITE(167920)); !equal(t258429, ({ 0.0; undefined; })); }); t258430 ? Value(t258430) : get(a2_104867, NM(1093), SITE(167921)); }); }))) {
{
Value lo_104869 = add(element(V5_104868, 0.0), Value(4.5)); double hi_104870 = (num(element(V5_104868, 1.0)) - 4.5); double d_104871 = (less(get(a2_104867, NM(7), SITE(167925)), lo_104869, 0) ? (num(get(a2_104867, NM(7), SITE(167922))) - num(lo_104869)) : (less(get(a2_104867, NM(7), SITE(167924)), Value(hi_104870), 1) ? (num(get(a2_104867, NM(7), SITE(167923))) - hi_104870) : 0.0));
(void)({ const Value t258435 = ({ const Value t258432[] = {({ Value t258434 = get(self, NM(3908), SITE(167926)); add(t258434, Value(((num(({ const Value t258433[] = {Value(d_104871), Value((-3.0)), Value(3.0)}; call(G.clamp27_4975, undefined, t258433, uint32_t(3)); })) * num(dt_104864)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp27_4975, undefined, t258432, uint32_t(3)); }); set(self, NM(3908), t258435, SITE(167927)); t258435; });
(void)({ const bool t258436 = true; set(self, NM(3912), Value(t258436), SITE(167928)); t258436; });
}
} else {
if (truthy(({ const bool t258437 = !truthy(o_104866); !t258437 ? Value(t258437) : get(self, NM(3912), SITE(167929)); }))) {
{
(void)({ const bool t258438 = false; set(self, NM(3912), Value(t258438), SITE(167930)); t258438; });
(void)({ const double t258439 = 0.0; set(self, NM(3908), Value(t258439), SITE(167931)); t258439; });
}
}
}
}

(void)({ const Value t258441 = (truthy(get(self, NM(2905), SITE(167933))) ? add(({ const Value t258440 = get(self, NM(553), SITE(167932)); truthy(t258440) ? t258440 : Value(0.0); }), dt_104864) : Value(0.0)); set(self, NM(553), t258441, SITE(167934)); t258441; });
(void)({ const Value t258449 = ({ Value t258447 = get(self, NM(981), SITE(167935)); double t258448 = (less(get(self, NM(553), SITE(167940)), Value(0.8), 1) ? (truthy(({ const Value t258446 = ({ const Value t258445 = ({ Value t258443; t258443 = ({ const Value t258444 = get(self, NM(1015), SITE(167936)); if (t258444.none()) goto L258442; get(t258444, NM(326), SITE(167937)); }); L258442: t258443; }); !truthy(t258445) ? t258445 : Value(!truthy(get(self, NM(668), SITE(167938)))); }); !truthy(t258446) ? t258446 : Value((std::fabs(num(get(self, NM(122), SITE(167939)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f18400(t258447, Value(t258448), (truthy(get(self, NM(2905), SITE(167941))) ? 1.3 : 0.9), dt_104864); }); set(self, NM(981), t258449, SITE(167942)); t258449; });
(void)({ const Value t258452 = ({ Value t258450 = get(self, NM(122), SITE(167943)); Value t258451 = get(self, NM(3908), SITE(167944)); f18400(t258450, t258451, (truthy(get(self, NM(2905), SITE(167945))) ? 0.12 : 0.6), dt_104864); }); set(self, NM(122), t258452, SITE(167946)); t258452; });
return undefined;
}
// constructor 156985
Value w18487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_105311 = c[0]; Value may_105312 = c[1]; 
(void)({ const Value t259959 = steer2_105311; set(self, NM(2453), t259959, SITE(169772)); t259959; });
(void)({ const Value t259960 = may_105312; set(self, NM(1635), t259960, SITE(169773)); t259960; });
(void)({ const Value t259961 = TX(2); set(self, NM(550), t259961, SITE(169774)); t259961; });
(void)({ const bool t259962 = false; set(self, NM(132), Value(t259962), SITE(169775)); t259962; });
(void)({ const Value t259963 = self; invoke(t259963, NM(2492), SITE(169776), nullptr, uint32_t(0)); });
(void)({ const Value t259964 = Value(function(w18488, "", 0, {self}, 2)); set(self, NM(3949), t259964, SITE(169777)); t259964; });
(void)({ const Value t259965 = Value(function(w18489, "", 1, {self}, 2)); set(self, NM(2047), t259965, SITE(169778)); t259965; });
return self;
}
// function 157341
Value w18523(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260375 = self; invoke(t260375, NM(3962), SITE(170091), nullptr, uint32_t(0)); });
}
// function 157382
Value w18530(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_105502 = c[0]; 
if (truthy(get(self, NM(3725), SITE(170152)))) {
{
(void)({ const Value t260417 = e_105502; invoke(t260417, NM(3682), SITE(170153), nullptr, uint32_t(0)); });
(void)({ const Value t260418 = e_105502; invoke(t260418, NM(2424), SITE(170154), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put 157520
Value w18551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105537 = c[0]; Value j_105538 = c[1]; 
Value f3_105539 = ({ const Value t260558 = get(self, NM(350), SITE(170302)); ({ const Value t260559[] = {glue({TX(14502), n3_105537, TX(14102)})}; invoke(t260558, NM(2437), SITE(170303), t260559, uint32_t(1)); }); });
if (!truthy(f3_105539)) {
return undefined;
}
Value c2_105540 = ({ const Value t260560 = f3_105539; ({ const Value t260561[] = {TX(19)}; invoke(t260560, NM(2437), SITE(170304), t260561, uint32_t(1)); }); });
(void)({ const Value t260562 = get(j_105538, NM(4), SITE(170305)); set(c2_105540, NM(29), t260562, SITE(170306)); t260562; });
(void)({ const Value t260563 = get(j_105538, NM(203), SITE(170307)); set(c2_105540, NM(42), t260563, SITE(170308)); t260563; });
(void)({ const Value t260566 = ({ const Value t260564 = c2_105540; ({ const Value t260565[] = {TX(20)}; invoke(t260564, NM(43), SITE(170309), t260565, uint32_t(1)); }); }); ({ const Value t260567[] = {({ const Value t260568[] = {get(j_105538, NM(587), SITE(170310)), get(j_105538, NM(4), SITE(170311)), get(j_105538, NM(203), SITE(170312))}; construct(global(NM(584), SITE(170313)), t260568, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t260566, NM(593), SITE(170314), t260567, uint32_t(3)); }); });
(void)({ const Value t260569 = null; set(j_105538, NM(587), t260569, SITE(170315)); t260569; });
(void)({ const Value t260570 = self; ({ const Value t260571[] = {f3_105539, j_105538}; invoke(t260570, NM(182), SITE(170316), t260571, uint32_t(2)); }); });
(void)({ const Value t260572 = get(f3_105539, NM(18), SITE(170317)); ({ const Value t260573[] = {TX(14503)}; invoke(t260572, NM(241), SITE(170318), t260573, uint32_t(1)); }); });
return undefined;
}
// then 158942
Value w18655(const Call& c) { (void)c;     Value x_105880 = c[0]; Value k_105881 = c[1]; 
return (equal(k_105881, TX(1558)) ? listed({listed({TX(327), TX(8683)}), listed({TX(3032), TX(14678), TX(14679)}), listed({TX(2526), TX(14680), TX(4020)}), listed({TX(2), TX(14681)})}) : listed({listed({TX(327), TX(8683)}), listed({TX(2), TX(14682)}), listed({TX(3032), TX(14683), TX(14684)}), listed({TX(2526), TX(14685), TX(14669)})}));
}
// tease 159005
Value w18675(const Call& c) { (void)c;      
return TX(14746);
}
// sec5 159971
Value w18918(const Call& c) { (void)c;     Value v_106137 = c[0]; Value t261623 = c[1]; if (t261623.undef()) t261623 = Value(2.0); Value d_106138 = t261623; 
return ({ const Value t261624 = v_106137; ({ const Value t261625[] = {d_106138}; invoke(t261624, NM(195), SITE(171433), t261625, uint32_t(1)); }); });
}
// function 160370
Value w19009(const Call& c) { Globals& G = *now_; (void)c;     Value k_106326 = c[0]; 
return glue({({ const Value t261927 = get(element(G.GEAR_5175, k_106326), NM(65), SITE(171627)); invoke(t261927, NM(2058), SITE(171628), nullptr, uint32_t(0)); }), TX(231), ({ const Value t261928[] = {get(element(G.GEAR_5175, k_106326), NM(508), SITE(171629))}; call(G.money_5059, undefined, t261928, uint32_t(1)); })});
}
// useHorns2 160456
Value w19020(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106352 = c[0]; 
Value l_106353 = ({ const Value t261964 = ({ const Value t261963 = ({ Value t261961; t261961 = ({ const Value t261962 = f3_106352; if (t261962.none()) goto L261960; get(t261962, NM(3193), SITE(171645)); }); L261960: t261961; }); truthy(t261963) ? t261963 : Value(array()); }); ({ const Value t261965[] = {Value(function(w19021, "", 1, {}, 2))}; invoke(t261964, NM(53), SITE(171646), t261965, uint32_t(1)); }); });
if (truthy(lengthOf(l_106353, SITE(171647)))) {
(void)(G.HORNS2_5183 = l_106353);
}
(void)(G.BUILT_5184 = ({ const Value t261969 = ({ Value t261967; t261967 = ({ const Value t261968 = f3_106352; if (t261968.none()) goto L261966; get(t261968, NM(1431), SITE(171648)); }); L261966: t261967; }); truthy(t261969) ? t261969 : Value(object()); }));
return undefined;
}
// short 160545
Value w19052(const Call& c) { (void)c;     Value n3_106400 = c[0]; 
return ({ const Value t262100 = ({ const Value t262096 = ({ const Value t262094 = ({ const Value t262093 = n3_106400; truthy(t262093) ? t262093 : TX(2); }); ({ const Value t262095[] = {TX(231)}; invoke(t262094, NM(20), SITE(171724), t262095, uint32_t(1)); }); }); ({ const Value t262097[] = {Value(0.0), Value((truthy(({ const Value t262098 = regex(TX(15586), ""); ({ const Value t262099[] = {n3_106400}; invoke(t262098, NM(231), SITE(171725), t262099, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t262096, NM(232), SITE(171726), t262097, uint32_t(2)); }); }); ({ const Value t262101[] = {TX(231)}; invoke(t262100, NM(17), SITE(171727), t262101, uint32_t(1)); }); });
}
// ok 160926
Value w19164(const Call& c) { (void)c;     Value s2_106503 = c[0]; 
return Value(less(get(s2_106503, NM(1966), SITE(171896)), Value(5.0), 3));
}
// dayOf3 162901
Value w19332(const Call& c) { (void)c;     Value s2_106925 = c[0]; 
return (truthy(get(s2_106925, NM(2113), SITE(173016))) ? (truthy(({ const Value t263723 = ({ const Value t263721 = listed({TX(3299), TX(3300)}); ({ const Value t263722[] = {get(get(s2_106925, NM(2113), SITE(173011)), NM(57), SITE(173012))}; invoke(t263721, NM(306), SITE(173013), t263722, uint32_t(1)); }); }); truthy(t263723) ? t263723 : Value(equal(get(get(s2_106925, NM(2113), SITE(173014)), NM(1810), SITE(173015)), TX(223))); })) ? TX(3034) : (equal(({ Value t263719; t263719 = ({ const Value t263720 = get(get(s2_106925, NM(2113), SITE(173008)), NM(347), SITE(173009)); if (t263720.none()) goto L263718; get(t263720, NM(134), SITE(173010)); }); L263718: t263719; }), TX(3303)) ? TX(15902) : TX(3033))) : TX(2));
}
// function 163085
Value w19412(const Call& c) { (void)c;     Value x_107094 = c[0]; Value y_107095 = c[1]; 
return Value(({ double t264483 = f5342(y_107095); (t264483 - f5342(x_107094)); }));
}
// function 163162
Value w19469(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107187 = c.fn->held_()[0];  Value h4_107198 = c[0]; Value k2_107199 = c[1]; 
return listed({({ const Value t265009[] = {({ const Value t265010[] = {get(h4_107198, NM(141), SITE(174362))}; call(G.carName_5076, undefined, t265010, uint32_t(1)); }), listed({TX(3361), k2_107199, Value(0.0)}), made(SHAPE(756), {get(h4_107198, NM(293), SITE(174363)), glue({TX(3711), ({ const Value t265011[] = {Value((num(element(get(({ Value t265012 = G.T4_5075; element(t265012, get(h4_107198, NM(141), SITE(174364))); }), NM(1938), SITE(174365)), 2.0)) * 1.012))}; call(G.sec5_5061, undefined, t265011, uint32_t(1)); }), TX(16310), ({ const Value t265013[] = {get(h4_107198, NM(2106), SITE(174366))}; call(G.money_5059, undefined, t265013, uint32_t(1)); }), TX(2873), (less(get(({ Value t265014 = G.CARS4_5070; element(t265014, get(h4_107198, NM(141), SITE(174367))); }), NM(2094), SITE(174368)), Value(60000.0), 1) ? TX(16311) : TX(2))}), ((({ Value t265018 = get(get(s2_107187, NM(2006), SITE(174373)), NM(4020), SITE(174374)); less(t265018, ({ const Value t265017[] = {s2_107187}; call(G.stamp2_5173, undefined, t265017, uint32_t(1)); }), 1); }) && less(get(({ Value t265019 = G.CARS4_5070; element(t265019, get(h4_107198, NM(141), SITE(174375))); }), NM(2094), SITE(174376)), Value(20000.0), 3)) ? TX(15822) : ((less(get(({ Value t265015 = G.CARS4_5070; element(t265015, get(h4_107198, NM(141), SITE(174369))); }), NM(2094), SITE(174370)), Value(60000.0), 1) && ({ Value t265016 = get(s2_107187, NM(1966), SITE(174371)); less(t265016, add(get(h4_107198, NM(293), SITE(174372)), Value(2500.0)), 0); })) ? TX(16312) : TX(2)))})}; call(G.ch_5316, undefined, t265009, uint32_t(3)); }), ({ const Value t265020[] = {glue({({ const Value t265021[] = {get(h4_107198, NM(141), SITE(174377))}; call(G.carName_5076, undefined, t265021, uint32_t(1)); }), TX(16313)}), listed({TX(3361), k2_107199, Value(1.0)}), made(SHAPE(756), {({ Value t265023 = get(h4_107198, NM(293), SITE(174378)); add(t265023, ({ const Value t265022[] = {Value((num(get(h4_107198, NM(293), SITE(174379))) * 0.45))}; call(G.round52_5060, undefined, t265022, uint32_t(1)); })); }), glue({TX(16314), ({ const Value t265024[] = {({ const Value t265025[] = {Value((num(get(h4_107198, NM(2106), SITE(174380))) * 0.3))}; call(G.round52_5060, undefined, t265025, uint32_t(1)); })}; call(G.money_5059, undefined, t265024, uint32_t(1)); }), TX(2873)}), ((({ Value t265029 = get(get(s2_107187, NM(2006), SITE(174385)), NM(4020), SITE(174386)); less(t265029, ({ const Value t265028[] = {s2_107187}; call(G.stamp2_5173, undefined, t265028, uint32_t(1)); }), 1); }) && less(get(({ Value t265030 = G.CARS4_5070; element(t265030, get(h4_107198, NM(141), SITE(174387))); }), NM(2094), SITE(174388)), Value(20000.0), 3)) ? TX(15822) : ((less(get(({ Value t265026 = G.CARS4_5070; element(t265026, get(h4_107198, NM(141), SITE(174381))); }), NM(2094), SITE(174382)), Value(60000.0), 1) && ({ Value t265027 = get(s2_107187, NM(1966), SITE(174383)); less(t265027, Value(((num(get(h4_107198, NM(293), SITE(174384))) * 1.45) + 2500.0)), 0); })) ? TX(16312) : TX(2)))})}; call(G.ch_5316, undefined, t265020, uint32_t(3)); })});
}
// over 163381
Value w19530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107324 = c[0]; Value t_107325 = c[1]; 
return ({ const Value t265416 = ({ const bool t265415 = (!truthy(get(r_107324, NM(439), SITE(174806))) && !!truthy(({ const Value t265413[] = {get(get(r_107324, NM(1072), SITE(174807)), NM(141), SITE(174808))}; call(G.doomOf_125, undefined, t265413, uint32_t(1)); }))); !t265415 ? Value(t265415) : ({ const Value t265414[] = {get(get(self, NM(3636), SITE(174809)), NM(766), SITE(174810)), r_107324}; call(G.settled_5335, undefined, t265414, uint32_t(2)); }); }); !truthy(t265416) ? t265416 : Value((less(get(t_107325, NM(1917), SITE(174811)), Value(0.0), 2) || less(get(t_107325, NM(1924), SITE(174812)), Value(0.0), 2))); });
}
// wait 163490
Value w19547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107366 = c[0]; 
return Value(({ Value t265564 = get(get(run9_107366, NM(1001), SITE(175009)), NM(2061), SITE(175010)); (num(t265564) - num(get(get(run9_107366, NM(1001), SITE(175011)), NM(2137), SITE(175012)))); }));
}
// function 164108
Value w19584(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107445 = c[0]; 
return ({ const Value t265750[] = {p3_107445, listed({listed({TX(16412), Value(0.15), Value(0.12)}), listed({TX(16413), Value(0.055), Value(0.062), TX(7232)})})}; call(G.plate3_1809, undefined, t265750, uint32_t(2)); });
}
// function 164200
Value w19615(const Call& c) { (void)c;   const Value c2_107506 = c.fn->held_()[0];  Value p_107512 = c[0]; 
double f3_107513 = std::fabs(std::sin((num(get(c2_107506, NM(153), SITE(175450))) * 31.0)));
(void)({ const Value t265898 = p_107512; ({ const Value t265899[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_107513) + 0.003)), TX(4109), Value(0.0)}; invoke(t265898, NM(247), SITE(175451), t265899, uint32_t(6)); }); });
(void)({ const Value t265900 = p_107512; ({ const Value t265901[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_107513) + 0.003)), TX(4109), Value(0.0)}; invoke(t265900, NM(247), SITE(175452), t265901, uint32_t(6)); }); });
(void)({ const Value t265902 = p_107512; ({ const Value t265903[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16427), Value(0.0)}; invoke(t265902, NM(158), SITE(175453), t265903, uint32_t(6)); }); });
return undefined;
}
// inside 164414
Value w19641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107610 = c[0]; Value v_107611 = c[1]; Value k_107612 = c[2]; Value s2_107613 = c[3]; 
Value d_107614 = get(({ Value t266188 = G.ART_971; element(t266188, get(self, NM(141), SITE(175715))); }), NM(296), SITE(175716)); Value a2_107615 = ({ Value t266189 = G.ART_971; element(t266189, get(self, NM(141), SITE(175717))); });
if (!truthy(d_107614)) {
return undefined;
}
(void)({ const Value t266190 = x_107610; invoke(t266190, NM(35), SITE(175718), nullptr, uint32_t(0)); });
(void)({ const Value t266191 = x_107610; ({ const Value t266192[] = {({ const Value t266193 = v_107611; ({ const Value t266194[] = {get(get(self, NM(1183), SITE(175719)), NM(255), SITE(175720))}; invoke(t266193, NM(114), SITE(175721), t266194, uint32_t(1)); }); }), get(v_107611, NM(8), SITE(175722))}; invoke(t266191, NM(201), SITE(175723), t266192, uint32_t(2)); }); });
(void)({ const Value t266195 = x_107610; ({ const Value t266196[] = {Value((num(k_107612) / 100.0)), Value(((-num(k_107612)) / 100.0))}; invoke(t266195, NM(176), SITE(175724), t266196, uint32_t(2)); }); });
Value q2_107616 = ({ const Value t266197[] = {({ Value t266199; t266199 = ({ const Value t266201 = ({ const Value t266200[] = {get(self, NM(141), SITE(175725))}; call(G.panes2_973, undefined, t266200, uint32_t(1)); }); if (t266201.none()) goto L266198; get(t266201, NM(274), SITE(175726)); }); L266198: t266199; })}; construct(global(NM(397), SITE(175727)), t266197, uint32_t(1)); }); Value lf_107617 = get(get(self, NM(1183), SITE(175728)), NM(999), SITE(175729));
if (truthy(({ const Value t266206 = ({ const Value t266205 = get(s2_107613, NM(1005), SITE(175730)); !truthy(t266205) ? t266205 : ({ Value t266203; t266203 = ({ const Value t266204 = lf_107617; if (t266204.none()) goto L266202; get(t266204, NM(204), SITE(175731)); }); L266202: t266203; }); }); !truthy(t266206) ? t266206 : get(lf_107617, NM(158), SITE(175732)); }))) {
(void)({ const Value t266207 = q2_107616; ({ const Value t266208[] = {({ const Value t266209[] = {add(add(TX(260), ({ const Value t266215 = ({ const Value t266213 = ({ Arr* t266210 = array(2); spread(t266210, get(lf_107617, NM(204), SITE(175733))); spread(t266210, ({ const Value t266212 = ({ Arr* t266211 = array(1); spread(t266211, get(lf_107617, NM(158), SITE(175734))); Value{t266211}; }); invoke(t266212, NM(222), SITE(175735), nullptr, uint32_t(0)); })); Value{t266210}; }); ({ const Value t266214[] = {Value(function(w19642, "", 1, {}, 2))}; invoke(t266213, NM(16), SITE(175736), t266214, uint32_t(1)); }); }); ({ const Value t266216[] = {TX(1973)}; invoke(t266215, NM(17), SITE(175737), t266216, uint32_t(1)); }); })), TX(3766))}; construct(global(NM(397), SITE(175738)), t266209, uint32_t(1)); })}; invoke(t266207, NM(2747), SITE(175739), t266208, uint32_t(1)); }); });
}
(void)({ const Value t266217 = x_107610; invoke(t266217, NM(35), SITE(175740), nullptr, uint32_t(0)); });
(void)({ const Value t266218 = x_107610; ({ const Value t266219[] = {q2_107616}; invoke(t266218, NM(317), SITE(175741), t266219, uint32_t(1)); }); });
double sx_107618 = ({ double t266227 = ((num(get(get(a2_107615, NM(718), SITE(175742)), NM(7), SITE(175743))) * 100.0) - 42.0); Jmax(t266227, (truthy(({ Value t266225; t266225 = ({ const Value t266226 = lf_107617; if (t266226.none()) goto L266224; get(t266226, NM(204), SITE(175748)); }); L266224: t266225; })) ? ((num(({ const Value t266220 = global(NM(14), SITE(175744)); ({ Arr* t266221 = array(1); spread(t266221, ({ const Value t266222 = get(lf_107617, NM(204), SITE(175745)); ({ const Value t266223[] = {Value(function(w19644, "", 1, {}, 2))}; invoke(t266222, NM(16), SITE(175746), t266223, uint32_t(1)); }); })); const Value t266221r = invoke(t266220, NM(252), SITE(175747), t266221->a, uint32_t(t266221->n)); keep(t266221); t266221r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_107619 = (num(get(a2_107615, NM(42), SITE(175749))) * 100.0); Value g_107620 = ({ const Value t266228 = get(s2_107613, NM(240), SITE(175750)); truthy(t266228) ? t266228 : Value(0.0); }); Value dk_107621 = (less(g_107620, Value(0.3), 1) ? TX(456) : null);
if (less(g_107620, Value(0.01), 1)) {
{
(void)({ const Value t266229 = glue({TX(16446), Value((0.55 * num(g_107620))), TX(22)}); set(x_107610, NM(27), t266229, SITE(175751)); t266229; });
(void)({ const Value t266230 = x_107610; ({ const Value t266231[] = {Value((sx_107618 - 200.0)), Value(0.0), Value(420.0), Value((hi_107619 + 20.0))}; invoke(t266230, NM(46), SITE(175752), t266231, uint32_t(4)); }); });
Value G17_107625 = ({ const Value t266232 = x_107610; ({ const Value t266233[] = {Value((sx_107618 + 6.0)), Value((hi_107619 * 0.66)), Value(0.0), Value((sx_107618 + 6.0)), Value((hi_107619 * 0.66)), Value(95.0)}; invoke(t266232, NM(44), SITE(175753), t266233, uint32_t(6)); }); });
(void)({ const Value t266234 = G17_107625; ({ const Value t266235[] = {Value(0.0), glue({TX(468), g_107620, TX(22)})}; invoke(t266234, NM(45), SITE(175754), t266235, uint32_t(2)); }); });
(void)({ const Value t266236 = G17_107625; ({ const Value t266237[] = {Value(0.25), glue({TX(16447), Value((0.8 * num(g_107620))), TX(22)})}; invoke(t266236, NM(45), SITE(175755), t266237, uint32_t(2)); }); });
(void)({ const Value t266238 = G17_107625; ({ const Value t266239[] = {Value(1.0), TX(16448)}; invoke(t266238, NM(45), SITE(175756), t266239, uint32_t(2)); }); });
(void)({ const Value t266240 = G17_107625; set(x_107610, NM(27), t266240, SITE(175757)); t266240; });
(void)({ const Value t266241 = x_107610; ({ const Value t266242[] = {Value((sx_107618 - 120.0)), Value(0.0), Value(260.0), Value((hi_107619 + 20.0))}; invoke(t266241, NM(46), SITE(175758), t266242, uint32_t(4)); }); });
}
}
if (truthy(get(s2_107613, NM(741), SITE(175759)))) {
{
(void)({ const Value t266243 = TX(91); set(x_107610, NM(178), t266243, SITE(175760)); t266243; });

Value u_107627 = (equal(get(s2_107613, NM(741), SITE(175762)), Value(true)) ? Value(1.0) : get(s2_107613, NM(741), SITE(175761)));
(void)({ Value t266245 = listed({listed({Value(sx_107618), Value(30.0)}), listed({Value((sx_107618 + 3.0)), Value((hi_107619 - 11.0))})}); f19645(t266245, ({ const Value t266244[] = {Value((num(u_107627) * 2.0))}; call(G.clamp33_5359, undefined, t266244, uint32_t(1)); }), dk_107621, x_107610); });
(void)({ Value t266247 = listed({listed({Value((sx_107618 + 2.0)), Value((hi_107619 - 14.0))}), listed({Value((sx_107618 - 62.0)), Value((hi_107619 * 0.5))})}); f19645(t266247, ({ const Value t266246[] = {Value(((num(u_107627) * 2.0) - 1.0))}; call(G.clamp33_5359, undefined, t266246, uint32_t(1)); }), dk_107621, x_107610); });
if (truthy(get(s2_107613, NM(2128), SITE(175763)))) {
{
(void)({ Value t266249 = listed({listed({Value((sx_107618 + 3.0)), Value((hi_107619 - 11.0))}), listed({Value((sx_107618 + 78.0)), Value((hi_107619 - 13.0))})}); f19645(t266249, ({ const Value t266248[] = {Value(((num(u_107627) * 2.0) - 0.6))}; call(G.clamp33_5359, undefined, t266248, uint32_t(1)); }), dk_107621, x_107610); });
(void)({ Value t266251 = listed({listed({Value((sx_107618 + 78.0)), Value((hi_107619 - 13.0))}), listed({Value((sx_107618 + 128.0)), Value((hi_107619 * 0.62))})}); f19645(t266251, ({ const Value t266250[] = {Value(((num(u_107627) * 2.0) - 1.0))}; call(G.clamp33_5359, undefined, t266250, uint32_t(1)); }), dk_107621, x_107610); });
}
}
}
}
(void)({ const Value t266252 = x_107610; invoke(t266252, NM(40), SITE(175764), nullptr, uint32_t(0)); });
(void)({ const Value t266253 = x_107610; invoke(t266253, NM(40), SITE(175765), nullptr, uint32_t(0)); });
return undefined;
}
// function 164656
Value w19665(const Call& c) { (void)c;   const Value c2_107677 = c.fn->held_()[0];  Value p_107678 = c[0]; 
return ({ const Value t266374 = p_107678; ({ const Value t266375[] = {Value(0.17), Value(0.0), Value(function(w19666, "", 1, {c2_107677}, 2))}; invoke(t266374, NM(458), SITE(175895), t266375, uint32_t(3)); }); });
}
// stove 165070
Value w19750(const Call& c) { Globals& G = *now_; (void)c;     Value p_107808 = c[0]; Value t_107809 = c[1]; Value t266624 = c[2]; if (t266624.undef()) t266624 = Value(object()); Value s2_107810 = t266624; 
double f3_107811 = (0.7 + ({ double t266625 = (0.3 * std::sin((num(t_107809) * 7.0))); (t266625 * std::sin((num(t_107809) * 4.3))); }));
(void)({ const Value t266626 = p_107808; ({ const Value t266627[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t266626, NM(341), SITE(176104), t266627, uint32_t(3)); }); });
for (Walk t266628(listed({Value(0.07), Value(0.35)})); t266628.next();) { Value a2_107812 = t266628.now();
(void)({ const Value t266629 = p_107808; ({ const Value t266630[] = {listed({listed({a2_107812, Value(0.0)}), listed({add(a2_107812, Value((less(a2_107812, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_5420, Value(0.035)}; invoke(t266629, NM(204), SITE(176105), t266630, uint32_t(3)); }); });
}
(void)({ const Value t266631 = p_107808; ({ const Value t266632[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_5420}; invoke(t266631, NM(158), SITE(176106), t266632, uint32_t(5)); }); });
(void)({ const Value t266633 = p_107808; ({ const Value t266634[] = {TX(16482), ({ const Value t266635 = p_107808; ({ const Value t266636[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16483)}), listed({Value(0.35), TX(16484)}), listed({Value(1.0), TX(5333)})}; invoke(t266635, NM(266), SITE(176107), t266636, uint32_t(7)); }); })}; invoke(t266633, NM(248), SITE(176108), t266634, uint32_t(2)); }); });
(void)({ const Value t266637 = p_107808; ({ const Value t266638[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16485)}; invoke(t266637, NM(158), SITE(176109), t266638, uint32_t(5)); }); });
(void)({ const Value t266639 = p_107808; ({ const Value t266640[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5525)}; invoke(t266639, NM(158), SITE(176110), t266640, uint32_t(5)); }); });
(void)({ const Value t266641 = p_107808; ({ const Value t266642[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16486)}; invoke(t266641, NM(158), SITE(176111), t266642, uint32_t(5)); }); });
(void)({ const Value t266643 = p_107808; ({ const Value t266644[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16487), Value(1.0), Value(0.02)}; invoke(t266643, NM(158), SITE(176112), t266644, uint32_t(7)); }); });
{ double n3_107813 = 0.0;
for (; (n3_107813 < 4.0); (n3_107813 = (n3_107813 + 1.0))) {
(void)({ const Value t266646 = p_107808; ({ const Value t266647[] = {Value((0.145 + (n3_107813 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(422), Value(double(i32((130.0 + (60.0 * f3_107811))) | i32(0.0))), TX(16488), Value((0.6 + (0.4 * f3_107811))), TX(22)}), Value(0.0)}; invoke(t266646, NM(158), SITE(176113), t266647, uint32_t(6)); }); });
} }
(void)({ const Value t266648 = p_107808; ({ const Value t266649[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_5417}; invoke(t266648, NM(143), SITE(176114), t266649, uint32_t(4)); }); });
(void)({ const Value t266650 = p_107808; ({ const Value t266651[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4127), Value(0.008)}; invoke(t266650, NM(204), SITE(176115), t266651, uint32_t(3)); }); });
(void)({ const Value t266652 = p_107808; ({ const Value t266653[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_107811))}; invoke(t266652, NM(240), SITE(176116), t266653, uint32_t(5)); }); });
return undefined;
}
// at 165904
Value w19854(const Call& c) { (void)c;   const Value w_108118 = c.fn->held_()[0];  Value t_108119 = c[0]; 
return made(SHAPE(2665), {({ const Value t267398 = w_108118; ({ const Value t267399[] = {t_108119}; invoke(t267398, NM(54), SITE(176644), t267399, uint32_t(1)); }); })});
}
// ALWAYS 166022
Value w19897(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5537;
}
// function 166523
Value w19966(const Call& c) { (void)c;   const Value n3_108276 = c.fn->held_()[0]; const double pk_108280 = num(c.fn->held_()[1]);  Value p2_108282 = c[0]; 
(void)({ const Value t267849 = p2_108282; ({ const Value t267850[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16626), Value(0.014)}; invoke(t267849, NM(204), SITE(177024), t267850, uint32_t(3)); }); });
(void)({ const Value t267851 = p2_108282; ({ const Value t267852[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16626), Value(0.014)}; invoke(t267851, NM(204), SITE(177025), t267852, uint32_t(3)); }); });
(void)({ const Value t267853 = p2_108282; ({ const Value t267854[] = {TX(16627), (truthy(n3_108276) ? TX(16628) : TX(16629))}; invoke(t267853, NM(248), SITE(177026), t267854, uint32_t(2)); }); });
(void)({ const Value t267855 = p2_108282; ({ const Value t267856[] = {Value(0.13), Value((0.38 - (pk_108280 * 1.6))), Value(0.035), (truthy(n3_108276) ? TX(16628) : TX(16629))}; invoke(t267855, NM(143), SITE(177027), t267856, uint32_t(4)); }); });
(void)({ const Value t267857 = p2_108282; ({ const Value t267858[] = {Value(0.11), Value((0.41 - (pk_108280 * 1.6))), Value(0.05), Value(0.025), TX(16630), Value(0.0)}; invoke(t267857, NM(158), SITE(177028), t267858, uint32_t(6)); }); });
(void)({ const Value t267859 = p2_108282; ({ const Value t267860[] = {listed({listed({Value(0.16), Value((0.39 - (pk_108280 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_108280 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_108280 * 1.6)))})}), TX(4303), Value(0.0)}; invoke(t267859, NM(254), SITE(177029), t267860, uint32_t(3)); }); });
return undefined;
}
// function 167869
Value w20156(const Call& c) { (void)c;   const Value u_108744 = c.fn->held_()[0];  Value p_108745 = c[0]; 
return ({ const Value t269308 = p_108745; ({ const Value t269309[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16820), Value((0.5 * std::sin((num(u_108744) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t269308, NM(143), SITE(177996), t269309, uint32_t(5)); }); });
}
// offer 168084
Value w20195(const Call& c) { Globals& G = *now_; (void)c;     Value d_108886 = c[0]; 
return made(SHAPE(2692), {(truthy(({ const Value t269652[] = {d_108886}; call(G.kin3_5547, undefined, t269652, uint32_t(1)); })) ? TX(2865) : TX(2866)), listed({({ Obj* t269653 = object(6); copyInto(t269653, d_108886); t269653->put(NM(446), TX(2273)); t269653->put(NM(1071), TX(3406)); t269653->put(NM(133), Value(18.4)); t269653->put(NM(520), Value(0.0)); t269653->put(NM(1037), Value(function(w20196, "play", 1, {d_108886}, 0))); Value{t269653}; })})});
}
// play 168101
Value w20210(const Call& c) { (void)c;   const Value d_108912 = c.fn->held_()[0];  Value c2_108915 = c[0]; 
return f5990(c2_108915, d_108912);
}
// truth 168102
Value w20211(const Call& c) { Globals& G = *now_; (void)c;     Value d_108916 = c[0]; 
return made(SHAPE(2692), {TX(16864), listed({({ Obj* t269721 = object(6); copyInto(t269721, d_108916); t269721->put(NM(446), TX(2273)); t269721->put(NM(1071), TX(3406)); t269721->put(NM(133), Value(18.2)); t269721->put(NM(520), Value(0.0)); t269721->put(NM(1037), Value(function(w20212, "play", 1, {d_108916}, 2))); Value{t269721}; }), ({ Value t269726 = made(SHAPE(936), {({ Obj* t269722 = object(6); copyInto(t269722, d_108916); t269722->put(NM(446), TX(16821)); t269722->put(NM(141), Value(5.0)); t269722->put(NM(1160), Value(1.0)); t269722->put(NM(133), Value(15.0)); t269722->put(NM(1037), G.corner3_7478); Value{t269722}; }), ({ Obj* t269723 = object(5); copyInto(t269723, d_108916); t269723->put(NM(446), TX(16835)); t269723->put(NM(141), Value(19.0)); t269723->put(NM(133), Value(2.0)); t269723->put(NM(1037), G.ditched_7481); Value{t269723}; }), ({ Obj* t269724 = object(5); copyInto(t269724, d_108916); t269724->put(NM(446), TX(3405)); t269724->put(NM(141), Value(19.0)); t269724->put(NM(133), Value(15.0)); t269724->put(NM(1037), G.landed_7479); Value{t269724}; }), ({ Obj* t269725 = object(6); copyInto(t269725, d_108916); t269725->put(NM(446), TX(7364)); t269725->put(NM(141), Value(1.0)); t269725->put(NM(1160), Value(0.0)); t269725->put(NM(133), Value(20.0)); t269725->put(NM(1037), G.caught_7480); Value{t269725}; })}); element(t269726, get(d_108916, NM(164), SITE(178231))); }), ({ Obj* t269727 = object(6); copyInto(t269727, d_108916); t269727->put(NM(446), TX(2273)); t269727->put(NM(1071), TX(3406)); t269727->put(NM(133), Value(18.3)); t269727->put(NM(520), Value(0.0)); t269727->put(NM(1037), Value(function(w20213, "play", 1, {d_108916}, 2))); Value{t269727}; })})});
}
// function 169602
Value w20292(const Call& c) { (void)c;     Value p2_109130 = c[0]; 
return ({ const Value t270023 = p2_109130; ({ const Value t270024[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7275), Value(1.0), Value(0.004)}; invoke(t270023, NM(158), SITE(178422), t270024, uint32_t(7)); }); });
}
// function 169890
Value w20377(const Call& c) { (void)c;   const Value x_109373 = c.fn->held_()[0]; const Value t_109377 = c.fn->held_()[1]; const Value t0_109375 = c.fn->held_()[2]; const bool shut3_109379 = truthy(c.fn->held_()[3]);  Value p_109380 = c[0]; 
return ({ const Value t270684 = p_109380; ({ const Value t270685[] = {Value((num(x_109373) - 0.5)), Value(0.0), Value(function(w20378, "", 1, {t_109377, t0_109375, Value(shut3_109379)}, 2))}; invoke(t270684, NM(458), SITE(178959), t270685, uint32_t(3)); }); });
}
// function 169941
Value w20395(const Call& c) { Globals& G = *now_; (void)c;     Value r_109425 = c[0]; 
return listed({r_109425, ({ const Value t270775 = global(NM(51), SITE(179029)); ({ const Value t270776[] = {({ const Value t270777 = get(element(G.OWN9_5582, r_109425), NM(4084), SITE(179030)); truthy(t270777) ? t270777 : Value(object()); })}; invoke(t270775, NM(469), SITE(179031), t270776, uint32_t(1)); }); })});
}
// seeded 169974
Value w20415(const Call& c) { (void)c;     Value n3_109438 = c[0]; 
Box* s2_109439 = box(Value(({ const double t270780 = Jmod(((num(n3_109438) * 48271.0) + 11.0), 2147483647.0); truthy(t270780) ? t270780 : 1.0; })));
{ double i_109440 = 0.0;
for (; (i_109440 < 5.0); (i_109440 = (i_109440 + 1.0))) {
(void)(s2_109439->v = Value(Jmod((num(s2_109439->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w20416, "", 0, {Value(reinterpret_cast<uint64_t>(s2_109439), 0)}, 2));
}
// function 170430
Value w20461(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109565 = c[0]; 
return ({ const bool t271215 = !truthy(({ const Value t271211 = get(self, NM(2180), SITE(179425)); ({ const Value t271212[] = {k_109565}; invoke(t271211, NM(58), SITE(179426), t271212, uint32_t(1)); }); })); !t271215 ? Value(t271215) : ({ const Value t271213 = get(self, NM(2180), SITE(179427)); ({ const Value t271214[] = {k_109565}; invoke(t271213, NM(241), SITE(179428), t271214, uint32_t(1)); }); }); });
}
// function 170961
Value w20534(const Call& c) { (void)c;   const double m3_109758 = num(c.fn->held_()[0]);  Value q2_109763 = c[0]; 
return Value(less(element(q2_109763, 2.0), Value(m3_109758), 0));
}
// make6 171205
Value w20575(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_109910 = c.fn->held_()[0]; const Value d_109912 = c.fn->held_()[1]; const Value h4_109911 = c.fn->held_()[2]; const Value s2_109916 = c.fn->held_()[3];  Value z2_109921 = c[0]; Value ox2_109922 = c[1]; Value oy2_109923 = c[2]; 
Value c2_109924 = ((!equal(Value(kindOf(globalOr(NM(1948)))), TX(0)) && !truthy(get(self, NM(2729), SITE(180836)))) ? ({ const Value t272617[] = {Value(Jround((num(w_109910) * num(d_109912)))), Value(Jround((num(h4_109911) * num(d_109912))))}; construct(global(NM(1948), SITE(180831)), t272617, uint32_t(2)); }) : ({ const Value t272618 = global(NM(51), SITE(180832)); ({ const Value t272619[] = {({ const Value t272620 = global(NM(5), SITE(180833)); ({ const Value t272621[] = {TX(19)}; invoke(t272620, NM(41), SITE(180834), t272621, uint32_t(1)); }); }), made(SHAPE(658), {Value(Jround((num(w_109910) * num(d_109912)))), Value(Jround((num(h4_109911) * num(d_109912))))})}; invoke(t272618, NM(454), SITE(180835), t272619, uint32_t(2)); }); })); Value b_109925 = ({ const Value t272622 = c2_109924; ({ const Value t272623[] = {TX(20)}; invoke(t272622, NM(43), SITE(180837), t272623, uint32_t(1)); }); });
(void)({ const Value t272624 = b_109925; ({ const Value t272625[] = {Value((num(d_109912) * num(z2_109921))), Value(0.0), Value(0.0), Value((num(d_109912) * num(z2_109921))), Value((num(d_109912) * num(ox2_109922))), Value((num(d_109912) * num(oy2_109923)))}; invoke(t272624, NM(568), SITE(180838), t272625, uint32_t(6)); }); });
if (truthy(get(s2_109916, NM(2249), SITE(180839)))) {
(void)({ const Value t272626[] = {b_109925}; call(G.readable_5677, undefined, t272626, uint32_t(1)); });
}
Value was_109926 = get(G.Pen2_1764, NM(139), SITE(180840));
(void)({ const Value t272627 = z2_109921; set(G.Pen2_1764, NM(139), t272627, SITE(180841)); t272627; });
if (truthy(({ Value t272628 = G.PLACE5_5584; element(t272628, get(self, NM(446), SITE(180842))); }))) {
(void)({ const Value t272630 = ({ Value t272629 = G.PLACE5_5584; element(t272629, get(self, NM(446), SITE(180843))); }); ({ const Value t272631[] = {b_109925, get(self, NM(561), SITE(180844)), get(self, NM(474), SITE(180845)), s2_109916, self}; invoke(t272630, NM(553), SITE(180846), t272631, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(446), SITE(180847)), TX(2956))) {
(void)({ Value t272632 = get(self, NM(561), SITE(180848)); f5601(b_109925, t272632, get(self, NM(474), SITE(180849)), s2_109916); });
} else {
(void)({ Value t272633 = get(self, NM(561), SITE(180850)); Value t272634 = get(self, NM(474), SITE(180851)); f5665(b_109925, t272633, t272634, s2_109916, get(self, NM(1621), SITE(180852))); });
}
}
(void)({ const Value t272635 = was_109926; set(G.Pen2_1764, NM(139), t272635, SITE(180853)); t272635; });
return c2_109924;
}
// bonnet 171248
Value w20579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109940 = c[0]; Value V5_109941 = c[1]; Value G17_109942 = c[2]; Value rudy_109943 = c[3]; Value R5_109944 = c[4]; 
Value L3_109945 = get(get(get(self, NM(1072), SITE(180897)), NM(1183), SITE(180898)), NM(999), SITE(180899)); Value q2_109946 = ({ const Value t272676 = L3_109945; !truthy(t272676) ? t272676 : (truthy(get(G17_109942, NM(727), SITE(180902))) ? get(L3_109945, NM(677), SITE(180900)) : get(L3_109945, NM(1318), SITE(180901))); });
if ((!truthy(q2_109946) || less(lengthOf(q2_109946, SITE(180903)), Value(3.0), 0))) {
return undefined;
}
double w_109947 = ({ Value t272679 = element(({ const Value t272677 = q2_109946; ({ const Value t272678[] = {Value((-1.0))}; invoke(t272677, NM(54), SITE(180904), t272678, uint32_t(1)); }); }), 0.0); (num(t272679) - num(element(element(q2_109946, 0.0), 0.0))); }); Value m3_109948 = (truthy(R5_109944) ? get(get(self, NM(474), SITE(180905)), NM(826), SITE(180906)) : (truthy(rudy_109943) ? Value((num(get(get(get(get(self, NM(474), SITE(180907)), NM(54), SITE(180908)), NM(1529), SITE(180909)), NM(7), SITE(180910))) - 0.02)) : add(get(get(get(get(self, NM(474), SITE(180911)), NM(54), SITE(180912)), NM(793), SITE(180913)), NM(7), SITE(180914)), Value(0.1))));
(void)({ const Value t272680 = p_109940; ({ const Value t272681[] = {({ const Value t272682 = V5_109941; ({ const Value t272683[] = {m3_109948}; invoke(t272682, NM(114), SITE(180915), t272683, uint32_t(1)); }); }), ({ Value t272684 = get(V5_109941, NM(119), SITE(180916)); add(t272684, Value((0.05 * num(get(V5_109941, NM(164), SITE(180917)))))); }), Value(function(w20580, "", 1, {Value(w_109947), self}, 2))}; invoke(t272680, NM(54), SITE(180918), t272681, uint32_t(3)); }); });
return undefined;
}
// function 171396
Value w20618(const Call& c) { (void)c;   const Value room8_110026 = c.fn->held_()[0];  Value b_110027 = c[0]; 
return ({ const Value t272943 = b_110027; ({ const Value t272944[] = {TX(4927), Value(equal(get(get(b_110027, NM(80), SITE(181153)), NM(446), SITE(181154)), room8_110026))}; invoke(t272943, NM(81), SITE(181155), t272944, uint32_t(2)); }); });
}
// topAt 172377
Value w20783(const Call& c) { Globals& G = *now_; (void)c;     Value a2_110469 = c[0]; 
double i_110470 = 0.0;
while ((({ double t273963 = i_110470; (t273963 < (num(lengthOf(G.TOP10_5761, SITE(181952))) - 2.0)); }) && less(element(({ Value t273964 = G.TOP10_5761; element(t273964, (i_110470 + 1.0)); }), 0.0), a2_110469, 0))) {
(i_110470 = (i_110470 + 1.0));
}
const Value t273967 = listOf(listed({({ Value t273965 = G.TOP10_5761; element(t273965, i_110470); }), ({ Value t273966 = G.TOP10_5761; element(t273966, (i_110470 + 1.0)); })})); Value p_110471 = element(t273967, 0.0); Value q2_110472 = element(t273967, 1.0);
return ({ const Value t273968[] = {element(p_110471, 1.0), element(q2_110472, 1.0), ({ const Value t273969[] = {Value(({ double t273971 = (num(a2_110469) - num(element(p_110471, 0.0))); (t273971 / ({ Value t273970 = element(q2_110472, 0.0); (num(t273970) - num(element(p_110471, 0.0))); })); }))}; call(G.clamp48_5740, undefined, t273969, uint32_t(1)); })}; call(G.mix34_5741, undefined, t273968, uint32_t(3)); });
}
// function 173774
Value w20940(const Call& c) { (void)c;   const Value q2_111239 = c.fn->held_()[0];  Value p_111245 = c[0]; 
return ({ const Value t276082 = p_111245; ({ const Value t276083[] = {Value(0.02), Value(0.016), Value(function(w20941, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_111239))))}; invoke(t276082, NM(458), SITE(183601), t276083, uint32_t(4)); }); });
}
// function 175365
Value w21179(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112135 = c[0]; 
(void)({ const Value t278187 = p2_112135; ({ const Value t278188[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17486), G.INK21_5868, Value(0.005), Value(0.002)}; invoke(t278187, NM(158), SITE(184806), t278188, uint32_t(8)); }); });
(void)({ const Value t278189 = p2_112135; ({ const Value t278190[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4349)}; invoke(t278189, NM(254), SITE(184807), t278190, uint32_t(2)); }); });
return undefined;
}
// live 175511
Value w21201(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112191 = c.fn->held_()[0];  Value p_112192 = c[0]; Value t_112193 = c[1]; 
(void)({ const Value t278361[] = {p_112192, get(q2_112191, NM(994), SITE(184894)), Value(6.5)}; call(G.auto_5882, undefined, t278361, uint32_t(3)); });
(void)({ const Value t278362[] = {p_112192, t_112193, TX(40), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_112193, Value(3.4), 0) ? made(SHAPE(578), {TX(70)}) : (less(t_112193, Value(5.4), 0) ? made(SHAPE(927), {made(SHAPE(1455), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(927), {made(SHAPE(1455), {listed({({ const Value t278363[] = {Value(0.3), Value(0.16), ({ const Value t278364[] = {t_112193, Value(5.4), Value(6.2)}; call(G.st3_5825, undefined, t278364, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278363, uint32_t(3)); }), ({ const Value t278365[] = {Value((-0.42)), Value(0.06), ({ const Value t278366[] = {t_112193, Value(5.4), Value(6.2)}; call(G.st3_5825, undefined, t278366, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278365, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_5879, undefined, t278362, uint32_t(5)); });
(void)({ const Value t278367 = p_112192; ({ const Value t278368[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17604)}; invoke(t278367, NM(158), SITE(184895), t278368, uint32_t(5)); }); });
{ double a2_112194 = 0.06;
for (; (a2_112194 < 2.3); (void)(a2_112194 = (a2_112194 + 0.24))) {
{
(void)({ const Value t278370 = p_112192; ({ const Value t278371[] = {listed({listed({Value(a2_112194), Value(0.0)}), listed({Value((a2_112194 + 0.14)), Value(0.0)}), listed({Value((a2_112194 + 0.14)), Value(0.82)}), listed({Value((a2_112194 + 0.07)), Value(0.92)}), listed({Value(a2_112194), Value(0.82)})}), TX(3926)}; invoke(t278370, NM(254), SITE(184896), t278371, uint32_t(2)); }); });
}
} }
for (Walk t278372(listed({Value(0.24), Value(0.64)})); t278372.next();) { Value y_112195 = t278372.now();
(void)({ const Value t278373 = p_112192; ({ const Value t278374[] = {Value(0.0), y_112195, Value(2.32), Value(0.07), TX(17605)}; invoke(t278373, NM(158), SITE(184897), t278374, uint32_t(5)); }); });
}
return undefined;
}
// FENCE2 176774
Value w21382(const Call& c) { (void)c;     Value o_112773 = c[0]; 
return made(SHAPE(2853), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t279831 = get(o_112773, NM(1181), SITE(185591)); truthy(t279831) ? t279831 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_112773, NM(288), SITE(185592)), ({ const Value t279832 = get(o_112773, NM(2194), SITE(185593)); truthy(t279832) ? t279832 : listed({listed({Value(0.8), TX(4794), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4793), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w21383, "back", 3, {o_112773}, 2)), Value(function(w21384, "live", 3, {o_112773}, 2))});
}
// back 176806
Value w21385(const Call& c) { Globals& G = *now_; (void)c;     Value p_112780 = c[0]; Value w_112781 = c[1]; Value h4_112782 = c[2]; 
(void)({ const Value t279851[] = {p_112780, w_112781, h4_112782, listed({TX(17840), TX(17841)}), made(SHAPE(2854), {TX(17793)})}; call(G.room6_5952, undefined, t279851, uint32_t(5)); });
(void)({ const Value t279852[] = {p_112780, Value((-0.1)), add(w_112781, Value(0.2)), Value(1.0), TX(17841), Value(0.2)}; call(G.planks3_5899, undefined, t279852, uint32_t(6)); });
(void)({ const Value t279853 = p_112780; ({ const Value t279854[] = {Value((-0.1)), Value(0.98), add(w_112781, Value(0.2)), Value(0.05), TX(17793)}; invoke(t279853, NM(158), SITE(185602), t279854, uint32_t(5)); }); });
(void)({ const Value t279855 = p_112780; ({ const Value t279856[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t279857 = p_112780; ({ const Value t279858[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17842)}), listed({Value(1.0), TX(17843)})}; invoke(t279857, NM(266), SITE(185603), t279858, uint32_t(6)); }); }), TX(17793), Value(0.0), Value(0.07)}; invoke(t279855, NM(158), SITE(185604), t279856, uint32_t(8)); }); });
for (Walk t279859(listed({Value(1.48), Value(2.62)})); t279859.next();) { Value a2_112783 = t279859.now();
(void)({ const Value t279860 = p_112780; ({ const Value t279861[] = {a2_112783, Value(1.2), Value(0.06), Value(1.1), TX(17793), Value(0.0)}; invoke(t279860, NM(158), SITE(185605), t279861, uint32_t(6)); }); });
}
{ double i_112784 = 0.0;
for (; (i_112784 < 9.0); (i_112784 = (i_112784 + 1.0))) {
(void)({ const Value t279863 = p_112780; ({ const Value t279864[] = {Value((0.6 + (i_112784 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t279865[] = {Value(i_112784)}; call(G.sin11_5926, undefined, t279865, uint32_t(1)); }))))), Value(0.022), TX(4187), Value(0.0)}; invoke(t279863, NM(143), SITE(185606), t279864, uint32_t(5)); }); });
} }
(void)({ const Value t279866 = p_112780; ({ const Value t279867[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17844), Value(0.0)}; invoke(t279866, NM(158), SITE(185607), t279867, uint32_t(6)); }); });
(void)({ const Value t279868[] = {p_112780, Value(0.9), Value(2.3)}; call(G.table9_5949, undefined, t279868, uint32_t(3)); });
(void)({ const Value t279869 = p_112780; ({ const Value t279870[] = {Value(1.2), Value(0.74), Value(function(w21386, "", 1, {}, 2))}; invoke(t279869, NM(458), SITE(185608), t279870, uint32_t(3)); }); });
(void)({ const Value t279871 = p_112780; ({ const Value t279872[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1756)}; invoke(t279871, NM(158), SITE(185609), t279872, uint32_t(5)); }); });
(void)({ const Value t279873 = p_112780; ({ const Value t279874[] = {Value(4.06), Value(1.0), Value(0.03), TX(17030)}; invoke(t279873, NM(143), SITE(185610), t279874, uint32_t(4)); }); });
(void)({ const Value t279875 = p_112780; ({ const Value t279876[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17780)}; invoke(t279875, NM(158), SITE(185611), t279876, uint32_t(5)); }); });
(void)({ const Value t279877 = p_112780; ({ const Value t279878[] = {TX(17845), Value(4.37), Value(1.62), Value(0.1), TX(17388)}; invoke(t279877, NM(153), SITE(185612), t279878, uint32_t(5)); }); });
(void)({ const Value t279879 = p_112780; ({ const Value t279880[] = {TX(17846), Value(4.37), Value(1.5), Value(0.075), TX(3893)}; invoke(t279879, NM(153), SITE(185613), t279880, uint32_t(5)); }); });
return undefined;
}
// function 176936
Value w21411(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112839 = c[0]; 
(void)({ const Value t280060 = p2_112839; ({ const Value t280061[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4143), G.INK22_5923, Value(0.004), Value(0.001)}; invoke(t280060, NM(158), SITE(185698), t280061, uint32_t(8)); }); });
(void)({ const Value t280062 = p2_112839; ({ const Value t280063[] = {TX(17877), Value(0.1), Value(0.025), Value(0.03), TX(17804)}; invoke(t280062, NM(153), SITE(185699), t280063, uint32_t(5)); }); });
return undefined;
}
// function 178357
Value w21673(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113585 = c[0]; 
(void)({ const Value t282122 = p2_113585; ({ const Value t282123[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1747), Value(0.014)}; invoke(t282122, NM(285), SITE(186619), t282123, uint32_t(3)); }); });
(void)({ const Value t282124 = p2_113585; ({ const Value t282125[] = {Value(0.0), Value(0.0), Value(0.022), TX(4787), G.INK22_5923, Value(0.002)}; invoke(t282124, NM(143), SITE(186620), t282125, uint32_t(6)); }); });
(void)f6350(p2_113585, TX(4747), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t282126 = object(2); copyInto(t282126, get(G.CUFF_5975, NM(2083), SITE(186621))); t282126->put(NM(145), Value((-1.0))); Value{t282126}; }));
return undefined;
}
// sweet 178428
Value w21689(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113631 = c[0]; 
return ({ const Value t282224[] = {Value(0.8), Value(0.0), Value(function(w21690, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4470), Value((-4.0)), Value(0.5)})}), Value(function(w21691, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282224, uint32_t(4)); });
}
// line 178875
Value w21764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113853 = c[0]; 
(void)({ const Value t282870 = ({ const Value t282868 = get(self, NM(2166), SITE(187194)); ({ const Value t282869[] = {TX(18294)}; invoke(t282868, NM(2441), SITE(187195), t282869, uint32_t(1)); }); }); ({ const Value t282871[] = {Value(function(w21765, "", 1, {}, 2))}; invoke(t282870, NM(21), SITE(187196), t282871, uint32_t(1)); }); });
Value p_113854 = ({ const Value t282872 = global(NM(5), SITE(187197)); ({ const Value t282873[] = {TX(2469)}; invoke(t282872, NM(41), SITE(187198), t282873, uint32_t(1)); }); });
(void)({ const Value t282875 = glue({TX(5025), (truthy(element(q2_113853, 0.0)) ? (({ Value t282874 = element(q2_113853, 0.0); equal(t282874, get(self, NM(1235), SITE(187199))); }) ? TX(18295) : TX(2)) : (equal(element(q2_113853, 3.0), TX(15697)) ? TX(18296) : TX(18297)))}); set(p_113854, NM(2416), t282875, SITE(187200)); t282875; });
(void)({ const Value t282883 = glue({(truthy(({ const Value t282880 = element(q2_113853, 0.0); !truthy(t282880) ? t282880 : Value(({ Value t282879 = element(q2_113853, 0.0); !equal(t282879, get(self, NM(1235), SITE(187202))); })); })) ? glue({TX(13988), ({ const Value t282876 = self; ({ const Value t282877[] = {({ const Value t282878[] = {element(q2_113853, 0.0)}; call(G.NAME3_5990, undefined, t282878, uint32_t(1)); })}; invoke(t282876, NM(203), SITE(187201), t282877, uint32_t(1)); }); }), TX(6555)}) : TX(2)), ({ const Value t282881 = self; ({ const Value t282882[] = {element(q2_113853, 1.0)}; invoke(t282881, NM(203), SITE(187203), t282882, uint32_t(1)); }); })}); set(p_113854, NM(83), t282883, SITE(187204)); t282883; });
(void)({ const Value t282884 = get(self, NM(2166), SITE(187205)); ({ const Value t282885[] = {p_113854}; invoke(t282884, NM(2415), SITE(187206), t282885, uint32_t(1)); }); });
(void)({ const Value t282886 = element(q2_113853, 0.0); set(self, NM(1235), t282886, SITE(187207)); t282886; });
if (!truthy(get(self, NM(765), SITE(187208)))) {
(void)({ Value t282888; t282888 = ({ const Value t282889 = get(get(self, NM(3636), SITE(187209)), NM(2235), SITE(187210)); if (t282889.none()) goto L282887; ({ const Value t282890[] = {get(self, NM(50), SITE(187211)), element(q2_113853, 0.0), element(q2_113853, 1.0), get(self, NM(200), SITE(187212))}; invoke(t282889, NM(1108), SITE(187213), t282890, uint32_t(4)); }); }); L282887: t282888; });
}
(void)({ const Value t282891 = get(self, NM(1433), SITE(187214)); ({ const Value t282892[] = {element(q2_113853, 0.0), Value((1.0 + (num(lengthOf(element(q2_113853, 1.0), SITE(187215))) * 0.055)))}; invoke(t282891, NM(1108), SITE(187216), t282892, uint32_t(2)); }); });
if (truthy(({ const bool t282893 = !truthy(element(q2_113853, 0.0)); !t282893 ? Value(t282893) : element(q2_113853, 2.0); }))) {
(void)({ const Value t282894 = get(self, NM(1433), SITE(187217)); ({ const Value t282895[] = {element(q2_113853, 2.0)}; invoke(t282894, NM(1744), SITE(187218), t282895, uint32_t(1)); }); });
}
(void)({ Value t282897 = get(self, NM(2166), SITE(187221)); ({ const Value t282896 = get(get(self, NM(2166), SITE(187219)), NM(4148), SITE(187220)); set(t282897, NM(2438), t282896, SITE(187222)); t282896; }); });
return undefined;
}
// function 179518
Value w21889(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114079 = c[0]; 
return ({ const Value t283985 = self; ({ const Value t283986[] = {c2_114079}; invoke(t283985, NM(1417), SITE(188436), t283986, uint32_t(1)); }); });
}
// mineNow 179941
Value w22020(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_6039, NM(141), SITE(189259)), Value(0.0), 0) && !truthy(get(G.S36_6039, NM(1847), SITE(189260)))) && !truthy(({ const Value t284832 = call(G.built2_6018, undefined, nullptr, uint32_t(0)); ({ const Value t284833[] = {Value(function(w22021, "", 1, {}, 2))}; invoke(t284832, NM(56), SITE(189261), t284833, uint32_t(1)); }); })))) {
(void)({ Value t284836 = G.S36_6039; ({ const double t284835 = Jmax(0.0, num(({ const Value t284834[] = {get(G.S36_6039, NM(141), SITE(189262))}; call(G.bodyOf_119, undefined, t284834, uint32_t(1)); }))); set(t284836, NM(141), Value(t284835), SITE(189263)); t284835; }); });
}
(void)call(G.dress8_6055, undefined, nullptr, uint32_t(0));
return get(G.S36_6039, NM(141), SITE(189264));
}
// function 179942
Value w22021(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114352 = c[0]; 
return Value(({ Value t284837 = get(c2_114352, NM(141), SITE(189265)); equal(t284837, get(G.S36_6039, NM(141), SITE(189266))); }));
}
// ask 180027
static Sleeper g22024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t284842 = get(global(NM(5), SITE(189272)), NM(1093), SITE(189273)); truthy(t284842) ? t284842 : get(self, NM(2785), SITE(189274)); }))) {
co_return undefined;
}
{ bool t284845 = false; Value t284844; try {
Value r_114353 = (co_await Wait{({ const Value t284846[] = {TX(6533), made(SHAPE(2974), {TX(6544)})}; call(global(NM(1244), SITE(189275)), undefined, t284846, uint32_t(2)); })});
if (!truthy(get(r_114353, NM(1251), SITE(189276)))) {
co_return undefined;
}
const Value t284848 = (co_await Wait{({ const Value t284847 = r_114353; invoke(t284847, NM(1252), SITE(189277), nullptr, uint32_t(0)); })}); needObject(t284848); Value v_114354 = get(t284848, NM(188), SITE(189278));
if (!truthy(v_114354)) {
co_return undefined;
}
if (equal(get(self, NM(188), SITE(189279)), null)) {
(void)({ const Value t284849 = v_114354; set(self, NM(188), t284849, SITE(189280)); t284849; });
} else {
if (!equal(v_114354, get(self, NM(188), SITE(189281)))) {
(void)({ const bool t284850 = true; set(self, NM(2785), Value(t284850), SITE(189282)); t284850; });
}
}
}
 catch (Thrown& t284843) { t284845 = true; t284844 = t284843.v; } if (t284845) { 
} }
co_return undefined;
}
Value w22024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pull 180957
Value w22107(const Call& c) { Globals& G = *now_; (void)c;     Value v_114472 = c[0]; 
bool first3_114473 = (less(G.drawn_6153, Value(0.0), 2) && less(v_114472, Value(0.0), 1));
(void)(G.drawn_6153 = v_114472);
if (first3_114473) {
{
(void)(G.wasSet_6137 = G.handOn_6131);
(void)(G.most_6139 = 0.0);
if (!truthy(G.wasSet_6137)) {
(void)({ const Value t285508[] = {call(G.keeps2_6143, undefined, nullptr, uint32_t(0))}; call(G.takes2_6144, undefined, t285508, uint32_t(1)); });
}
}
}
(void)(G.most_6139 = Jmax(G.most_6139, num(v_114472)));
if (truthy(G.wasSet_6137)) {
{
(void)(G.pulled_6136 = false);
if (truthy(({ const bool t285509 = less(v_114472, Value(0.3), 1); !t285509 ? Value(t285509) : G.handOn_6131; }))) {
{
(void)(G.handSelf_6134 = false);
(void)({ const Value t285510[] = {Value(false)}; call(G.hand6_6135, undefined, t285510, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6136 = less(v_114472, Value(0.3), 1));
if (less(v_114472, Value(0.0), 1)) {
{
(void)(G.handOn_6131 = Value(true));
return ({ const Value t285511 = G.host3_6020; ({ const Value t285512[] = {TX(2804), made(SHAPE(1096), {Value(70.0), (truthy(G.latch_6138) ? Value(G.most_6139) : v_114472)})}; invoke(t285511, NM(2387), SITE(189927), t285512, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t285514 = ({ const Value t285513 = G.latch_6138; !truthy(t285513) ? t285513 : Value((G.most_6139 > 0.3)); }); !truthy(t285514) ? t285514 : call(G.keeps2_6143, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6131 = Value(false));
return call(G.setHand_6145, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6131 = Value(false));
(void)(G.handSelf_6134 = false);
(void)({ const Value t285515 = G.host3_6020; ({ const Value t285516[] = {TX(2804), made(SHAPE(1096), {Value(70.0), Value(0.0)})}; invoke(t285515, NM(2387), SITE(189928), t285516, uint32_t(2)); }); });
return undefined;
}
// keyUp 181089
Value w22128(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6171)) {
{
(void)({ const Value t285610[] = {G.keyT_6171}; call(global(NM(1250), SITE(189997)), undefined, t285610, uint32_t(1)); });
(void)(G.keyT_6171 = Value(0.0));
if (equal(G.keyIs_6172, TX(2822))) {
if (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t285611[] = {Value(true)}; call(G.crank6_6185, undefined, t285611, uint32_t(1)); });
 } else { (void)({ const Value t285612[] = {Value(false)}; call(G.power_6177, undefined, t285612, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6172, TX(3306))) {
(void)({ const Value t285613[] = {TX(18697), TX(2), Value(1500.0)}; call(G.say4_7562, undefined, t285613, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t285614 = G.cranking_6184; !truthy(t285614) ? t285614 : Value(!truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t285615[] = {Value(false)}; call(G.crank6_6185, undefined, t285615, uint32_t(1)); });
if (((equal(G.keyIs_6172, TX(2822)) && ({ double t285618 = ({ Value t285617 = ({ const Value t285616 = global(NM(576), SITE(189998)); invoke(t285616, NM(577), SITE(189999), nullptr, uint32_t(0)); }); (num(t285617) - num(G.keyAt_6173)); }); (t285618 < G.TAP2_6170); })) && !less(get(get(G.host3_6020, NM(577), SITE(190000)), NM(2391), SITE(190001)), Value(0.0), 1))) {
(void)({ const Value t285619[] = {Value(false)}; call(G.power_6177, undefined, t285619, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6172 = TX(2));
return undefined;
}
// function 181616
Value w22234(const Call& c) { (void)c;     Value b_114594 = c[0]; 
return ({ const Value t286019 = b_114594; ({ const Value t286020[] = {Value(function(w22235, "", 1, {}, 2))}; invoke(t286019, NM(501), SITE(190368), t286020, uint32_t(1)); }); });
}
// function 181625
Value w22244(const Call& c) { (void)c;   const Value q2_114598 = c.fn->held_()[0];  Value n3_114612 = c[0]; 
return ({ const Value t286060 = element(f22238(n3_114612, q2_114598), 1.0); invoke(t286060, NM(2058), SITE(190394), nullptr, uint32_t(0)); });
}
// sky 181855
Value w22334(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t286647(G.SKYPAGE_6311); t286647.next();) { Value k_114753 = t286647.now();
(void)({ const Value t286648 = G.tour_6330; ({ const Value t286649[] = {k_114753, element(G.TOUR_4963, k_114753)}; invoke(t286648, NM(477), SITE(190903), t286649, uint32_t(2)); }); });
}
(void)({ const Value t286650 = G.tour_6330; invoke(t286650, NM(399), SITE(190904), nullptr, uint32_t(0)); });
return undefined;
}
// function 182609
Value w22496(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114870 = c.fn->held_()[0];  Value v_114873 = c[0]; 
return ({ const Value t287366[] = {v_114873, get(q2_114870, NM(132), SITE(191489))}; call(G.isOn_6258, undefined, t287366, uint32_t(2)); });
}
// remeasure 183227
Value w22518(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t287491 = G.tour_6330; ({ const double t287490 = ({ const double t287489 = 0.0; set(G.strip4_6031, NM(1733), Value(t287489), SITE(191625)); t287489; }); set(t287491, NM(1733), Value(t287490), SITE(191626)); t287490; }); });
(void)({ Value t287494 = get(G.mini_6027, NM(78), SITE(191629)); ({ const bool t287493 = ({ const bool t287492 = true; set(get(G.tach_6025, NM(78), SITE(191627)), NM(2430), Value(t287492), SITE(191628)); t287492; }); set(t287494, NM(2430), Value(t287493), SITE(191630)); t287493; }); });
return undefined;
}
// hello 183536
Value w22536(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_6240;
}
// onmessage 183580
Value w22541(const Call& c) { Globals& G = *now_; (void)c;     Value e_114941 = c[0]; 
if (truthy(get(get(e_114941, NM(587), SITE(191752)), NM(2180), SITE(191753)))) {
{
(void)(G.open10_6392 = Value(({ Value t287600 = G.open10_6392; (num(t287600) - num(get(get(e_114941, NM(587), SITE(191754)), NM(2180), SITE(191755)))); })));
(void)call(G.wake5_6400, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_6401 = ({ const Value t287601 = G.row6_6401; ({ const Value t287602[] = {Value(function(w22542, "", 0, {e_114941}, 2))}; invoke(t287601, NM(1255), SITE(191756), t287602, uint32_t(1)); }); }));
return undefined;
}
// take2 183588
static Sleeper g22543(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_114942 = c[0]; 
{ bool t287606 = false; Value t287605; try {
if (truthy(get(q2_114942, NM(487), SITE(191758)))) {
{
(void)(G.m2_6391 = null);
(void)(G.open10_6392 = Value(0.0));
(void)(G.buf_6394 = Value(array()));
(void)(G.move2_6395 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_114942, NM(399), SITE(191759)))) {
{
(void)(G.m2_6391 = null);
(void)(G.open10_6392 = Value(0.0));
(void)(G.buf_6394 = listed({listed({TX(239), get(get(q2_114942, NM(399), SITE(191760)), NM(146), SITE(191761))})}));
(void)(G.move2_6395 = Value(array()));
if (truthy(get(get(q2_114942, NM(399), SITE(191762)), NM(347), SITE(191763)))) {
(void)({ const Value t287607[] = {Value(1000000000.0)}; call(G.from2_4391, undefined, t287607, uint32_t(1)); });
}
{ bool t287610 = false; Value t287609; try {
if (truthy(({ const Value t287611 = get(global(NM(4206), SITE(191764)), NM(4207), SITE(191765)); !truthy(t287611) ? t287611 : get(global(NM(4206), SITE(191766)), NM(4116), SITE(191767)); }))) {
(void)(co_await Wait{({ const Value t287612 = global(NM(3029), SITE(191768)); ({ const Value t287613[] = {({ const Value t287614 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t287615[] = {Value(function(w22544, "", 1, {}, 2))}; invoke(t287614, NM(16), SITE(191769), t287615, uint32_t(1)); }); })}; invoke(t287612, NM(300), SITE(191770), t287613, uint32_t(1)); }); })});
}
}
 catch (Thrown& t287608) { t287610 = true; t287609 = t287608.v; } if (t287610) { 
} }
(void)(G.m2_6391 = ({ const Value t287616[] = {get(q2_114942, NM(399), SITE(191771)), G.say5_6397}; construct(G.Maker_4393, t287616, uint32_t(2)); }));
(void)call(G.send_6398, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t287617 = get(q2_114942, NM(54), SITE(191772)); !truthy(t287617) ? t287617 : G.m2_6391; }))) {
(void)({ const Value t287618 = G.m2_6391; ({ const Value t287619[] = {get(q2_114942, NM(54), SITE(191773))}; invoke(t287618, NM(54), SITE(191774), t287619, uint32_t(1)); }); });
}
if (truthy(({ const Value t287620 = get(q2_114942, NM(1072), SITE(191775)); !truthy(t287620) ? t287620 : G.m2_6391; }))) {
(void)({ const Value t287621 = G.m2_6391; ({ const Value t287622[] = {get(q2_114942, NM(1072), SITE(191776))}; invoke(t287621, NM(1072), SITE(191777), t287622, uint32_t(1)); }); });
}
if (truthy(({ const Value t287623 = get(q2_114942, NM(347), SITE(191778)); !truthy(t287623) ? t287623 : G.m2_6391; }))) {
{
(void)({ const Value t287624 = G.m2_6391; ({ const Value t287625[] = {get(get(q2_114942, NM(347), SITE(191779)), NM(152), SITE(191780))}; invoke(t287624, NM(522), SITE(191781), t287625, uint32_t(1)); }); });
(void)({ const Value t287626 = G.m2_6391; ({ const Value t287627[] = {get(q2_114942, NM(347), SITE(191782))}; invoke(t287626, NM(4208), SITE(191783), t287627, uint32_t(1)); }); });
}
}
(void)call(G.wake5_6400, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t287604) { t287606 = true; t287605 = t287604.v; } if (t287606) { Value e_114945 = t287605;
(void)({ const Value t287628[] = {listed({listed({TX(13509), ({ Value t287632 = add(get(e_114945, NM(2667), SITE(191785)), TX(231)); add(t287632, ({ const Value t287630 = ({ const Value t287629 = get(e_114945, NM(1529), SITE(191786)); truthy(t287629) ? t287629 : TX(2); }); ({ const Value t287631[] = {Value(0.0), Value(500.0)}; invoke(t287630, NM(232), SITE(191787), t287631, uint32_t(2)); }); })); })})})}; call(global(NM(2655), SITE(191784)), undefined, t287628, uint32_t(1)); });
} }
co_return undefined;
}
Value w22543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f8, "clocks.js:202 ringed"},
{(const void*)f56, "townfolk.js:66 poly2"},
{(const void*)w109, "mould.js:22 function"},
{(const void*)f115, "mould.js:30 at15"},
{(const void*)f204, "germanyview.js:11 r"},
{(const void*)w217, "germanyview.js:113 function"},
{(const void*)w248, "germanystation.js:124 function"},
{(const void*)f293, "germanyland.js:84 sun"},
{(const void*)f346, "road.js:127 turnOf3"},
{(const void*)w368, "road.js:142 function"},
{(const void*)f383, "road.js:166 h4"},
{(const void*)f559, "carpipes.js:43 line9"},
{(const void*)w670, "carart.js:1433 function"},
{(const void*)w869, "figure.js:214 gun"},
{(const void*)w878, "figure.js:215 pipe"},
{(const void*)w890, "figure.js:215 jerry"},
{(const void*)w916, "fauna.js:193 function"},
{(const void*)w928, "fauna.js:218 function"},
{(const void*)w1007, "stationroom.js:15 function"},
{(const void*)f1090, "roadstop.js:63 pumps"},
{(const void*)f1151, "restplace.js:86 playground"},
{(const void*)w1191, "stationlocal.js:70 function"},
{(const void*)g1195, "stationlocal.js:71 function"}, {(const void*)w1195, "stationlocal.js:71 function"},
{(const void*)w1311, "stationlocal.js:142 n"},
{(const void*)w1405, "stationwild.js:33 function"},
{(const void*)g1504, "stationrest.js:35 toilet"}, {(const void*)w1504, "stationrest.js:35 toilet"},
{(const void*)w1527, "stationrest.js:54 function"},
{(const void*)g1530, "stationrest.js:55 function"}, {(const void*)w1530, "stationrest.js:55 function"},
{(const void*)g1560, "stationrest.js:66 function"}, {(const void*)w1560, "stationrest.js:66 function"},
{(const void*)g1633, "stationplays.js:24 pee"}, {(const void*)w1633, "stationplays.js:24 pee"},
{(const void*)g1646, "stationplays.js:48 rider2"}, {(const void*)w1646, "stationplays.js:48 rider2"},
{(const void*)g1656, "stationmoon.js:16 function"}, {(const void*)w1656, "stationmoon.js:16 function"},
{(const void*)f1734, "stationway.js:33 bodies2"},
{(const void*)w1757, "africabeasts.js:87 function"},
{(const void*)f1779, "roadposts.js:5 drawPost"},
{(const void*)f1836, "weather.js:56 filled"},
{(const void*)f1838, "weather.js:226 forget"},
{(const void*)f1856, "weatherview.js:14 soft3"}, {(const void*)w1856, "weatherview.js:14 soft3"},
{(const void*)f1938, "roadpaint.js:17 put7"},
{(const void*)f2118, "roadview.js:380 still12"},
{(const void*)f2210, "roadview.js:516 top3"},
{(const void*)f2252, "roadview.js:596 herd"}, {(const void*)w2252, "roadview.js:596 herd"},
{(const void*)f2254, "roadview.js:601 dust2"}, {(const void*)w2254, "roadview.js:601 dust2"},
{(const void*)f2276, "roadview.js:670 tall2"},
{(const void*)w2277, "roadview.js:671 function"},
{(const void*)w2306, "roadview.js:714 function"},
{(const void*)f2326, "roadview.js:760 veh"}, {(const void*)w2326, "roadview.js:760 veh"},
{(const void*)w2400, "roadview.js:217 function"},
{(const void*)w2453, "roadview.js:631 function"},
{(const void*)w2506, "roadview.js:894 function"},
{(const void*)f2545, "tow.js:14 dim15"}, {(const void*)w2545, "tow.js:14 dim15"},
{(const void*)w2655, "nevadaland.js:129 function"},
{(const void*)f2794, "africaview.js:110 path4"},
{(const void*)f2935, "asiaplaces.js:41 dome3"},
{(const void*)f2950, "asiaplaces.js:71 r"},
{(const void*)w3103, "floridaplaces.js:63 function"},
{(const void*)f3297, "mooncity.js:143 hauliers"},
{(const void*)f3321, "mooncity.js:180 r"},
{(const void*)w3386, "moonsky.js:12 after"},
{(const void*)f3393, "moonsky.js:24 r"}, {(const void*)w3393, "moonsky.js:24 r"},
{(const void*)w3411, "moonsky.js:80 function"},
{(const void*)f3508, "dreamview.js:169 fronts13"}, {(const void*)w3508, "dreamview.js:169 fronts13"},
{(const void*)w3604, "japantokyo.js:124 function"},
{(const void*)f3706, "japantowns.js:32 r"},
{(const void*)w3716, "japansights.js:20 function"},
{(const void*)f4018, "roofs.js:94 pumps2"},
{(const void*)f4132, "sites.js:294 bush2"},
{(const void*)w4250, "stop.js:75 function"},
{(const void*)f4257, "form3.js:19 solid3"},
{(const void*)w4397, "form3.js:199 function"},
{(const void*)w4428, "houses.js:28 sheet"},
{(const void*)f4518, "meet.js:47 indoors"},
{(const void*)f4521, "meet.js:41 o"},
{(const void*)f4598, "tokyo.js:15 F7"}, {(const void*)w4598, "tokyo.js:15 F7"},
{(const void*)f4600, "tokyo.js:16 seg2"},
{(const void*)f4618, "skyline.js:12 horizon"},
{(const void*)w4626, "cliffs.js:9 function"},
{(const void*)f4628, "cliffs.js:13 out10"},
{(const void*)f4679, "skin.js:18 sy"},
{(const void*)f4769, "solid.js:57 uR"},
{(const void*)w4789, "solid.js:68 function"},
{(const void*)w4813, "solid.js:77 function"},
{(const void*)f4953, "traffic.js:519 lug"},
{(const void*)f5049, "fork.js:12 fork"},
{(const void*)f5226, "builder.js:16 dreamFor"},
{(const void*)w5386, "career.js:386 function"},
{(const void*)w5411, "career.js:439 function"},
{(const void*)w5563, "career.js:931 function"},
{(const void*)w5585, "shopcal.js:15 function"},
{(const void*)f5605, "shoprudy.js:30 at15"},
{(const void*)w5619, "shoprudy.js:34 function"},
{(const void*)w5736, "shopollie.js:66 function"},
{(const void*)w5752, "shopollie.js:73 function"},
{(const void*)w5949, "shopshed.js:143 view"},
{(const void*)w6139, "shopacts.js:46 view"},
{(const void*)w6238, "shopdeal.js:9 function"},
{(const void*)w6281, "shopdeal.js:115 function"},
{(const void*)w6303, "shopbig.js:34 function"},
{(const void*)w6363, "storyart.js:153 back"},
{(const void*)w6482, "clocks.js:1 saying"},
{(const void*)w6734, "dials2.js:133 live"},
{(const void*)w6882, "dials.js:37 gone"},
{(const void*)w7007, "dials.js:276 pos"},
{(const void*)w7008, "dials.js:277 band"},
{(const void*)w7053, "dials.js:379 function"},
{(const void*)w7090, "dials.js:416 function"},
{(const void*)w7154, "dials.js:537 dim15"},
{(const void*)w7190, "clocks.js:8 function"},
{(const void*)w7252, "clocks.js:211 function"},
{(const void*)w7283, "clocks.js:253 function"},
{(const void*)w7316, "clocks.js:343 lit"},
{(const void*)w7540, "mould.js:13 still2"},
{(const void*)w7608, "germanyview.js:5 function"},
{(const void*)w7673, "germanchurches.js:17 draw"},
{(const void*)w7731, "germanydom.js:63 dom"},
{(const void*)w7807, "pumproofs.js:70 text"},
{(const void*)w7832, "germanystation.js:62 function"},
{(const void*)w7861, "alpsview.js:7 function"},
{(const void*)f7877, "alpsview.js:41 q2"},
{(const void*)f7894, "alpsview.js:63 green4"}, {(const void*)w7894, "alpsview.js:63 green4"},
{(const void*)w8049, "germanysights.js:139 function"},
{(const void*)w8152, "germanyregions.js:5 LEAFY"},
{(const void*)w8171, "germanyregions.js:48 species"},
{(const void*)f8186, "germanylittles.js:12 q2"},
{(const void*)w8195, "germanylittles.js:34 amber"},
{(const void*)w8272, "road.js:7 function"},
{(const void*)w8447, "carart.js:1336 function"},
{(const void*)w8462, "carart.js:1344 function"},
{(const void*)w8466, "roadfine.js:4 of"},
{(const void*)w8570, "roadfast.js:55 function"},
{(const void*)w8863, "figure.js:40 siteat"},
{(const void*)w8865, "figure.js:43 sip"},
{(const void*)w8870, "figure.js:48 ground"},
{(const void*)w8975, "fauna.js:110 STRIDE"},
{(const void*)w8985, "fauna.js:251 B_"},
{(const void*)w8992, "wildkin.js:25 grow"},
{(const void*)w9067, "roadside.js:95 function"},
{(const void*)w9306, "stationrest.js:32 function"},
{(const void*)g9326, "stationplays.js:78 function"}, {(const void*)w9326, "stationplays.js:78 function"},
{(const void*)g9394, "stationplays.js:118 function"}, {(const void*)w9394, "stationplays.js:118 function"},
{(const void*)g9395, "stationplays.js:119 function"}, {(const void*)w9395, "stationplays.js:119 function"},
{(const void*)w9451, "stationlife.js:73 p"},
{(const void*)w9512, "stationlife.js:149 function"},
{(const void*)w9536, "stationlife.js:177 function"},
{(const void*)w9635, "stationlife.js:263 ladder"},
{(const void*)w9673, "roadsky.js:51 draw"},
{(const void*)w9689, "africabeasts.js:81 foot2"},
{(const void*)w9773, "shopthings.js:1 mix"},
{(const void*)w9789, "shopthings.js:1 turbo"},
{(const void*)w9811, "roadage.js:55 end"},
{(const void*)w10020, "weather.js:86 follow"},
{(const void*)w10103, "wild.js:83 at15"},
{(const void*)f10105, "wild.js:83 off3"},
{(const void*)w10123, "wild.js:120 function"},
{(const void*)w10231, "shopthings.js:33 g"},
{(const void*)w10235, "shopthings.js:36 glow"},
{(const void*)w10313, "shopthings.js:138 function"},
{(const void*)w10395, "roaddust.js:49 function"},
{(const void*)w10466, "stills.js:24 draw"},
{(const void*)w10526, "roadview.js:156 function"},
{(const void*)w10556, "alpssights.js:24 tower2"},
{(const void*)w10611, "alpsvillage.js:5 matAt2"},
{(const void*)w10623, "alpsvillage.js:16 over5"},
{(const void*)w10625, "alpsvillage.js:16 has"},
{(const void*)w10639, "alpsvillage.js:31 rider3"},
{(const void*)f10650, "alpsvillage.js:67 X"},
{(const void*)w10667, "alpsland.js:5 vineyards"},
{(const void*)f10860, "nevadaview.js:34 pad3"},
{(const void*)w10977, "nevadaview.js:298 wagons"},
{(const void*)w11024, "nevadaland.js:29 palmtree"},
{(const void*)w11043, "nevadaland.js:104 rooms"},
{(const void*)w11192, "nevadasights.js:81 megachurch"},
{(const void*)w11249, "nevadasights.js:146 function"},
{(const void*)w11262, "nevadasights.js:159 function"},
{(const void*)w11338, "nevadalittles.js:93 skaters"},
{(const void*)w11355, "nevadalittles.js:111 elk"},
{(const void*)w11420, "nevadalittles.js:189 roadcrew"},
{(const void*)w11517, "africaplants.js:14 function"},
{(const void*)w11608, "africalittles.js:37 buffalos"},
{(const void*)w11616, "africalittles.js:43 guineas"},
{(const void*)w11693, "africaview.js:10 dam"},
{(const void*)w11737, "africaview.js:54 ferry"},
{(const void*)w11748, "africaview.js:60 function"},
{(const void*)w11819, "africamarket.js:6 function"},
{(const void*)w11924, "asiaview.js:49 fern"},
{(const void*)w11973, "asiaview.js:214 function"},
{(const void*)w11982, "asiaview.js:238 function"},
{(const void*)w12120, "asiaplaces.js:176 splitgate"},
{(const void*)w12193, "africaplaces.js:7 flip"},
{(const void*)w12209, "africaplaces.js:28 flats"},
{(const void*)f12245, "africaplaces.js:150 q2"},
{(const void*)w12349, "africa.js:65 species"},
{(const void*)w12446, "asiabazaar.js:72 function"},
{(const void*)w12512, "floridaview.js:12 float"},
{(const void*)w12592, "floridaview.js:187 function"},
{(const void*)w12630, "floridaview.js:235 gullflock"},
{(const void*)w12705, "floridaplaces.js:9 doyOf2"},
{(const void*)w12729, "floridaplaces.js:45 share6"},
{(const void*)w12776, "floridaplaces.js:190 trainingtrack"},
{(const void*)f12790, "floridaplaces.js:206 w"},
{(const void*)w12824, "floridaplaces.js:233 padrow"},
{(const void*)w12899, "floridacity.js:25 shade"},
{(const void*)w12969, "florida.js:98 species"},
{(const void*)w13009, "moonplace.js:25 chapter"},
{(const void*)w13166, "moontown.js:118 sketch"},
{(const void*)w13275, "moonlockview.js:28 mural"},
{(const void*)w13286, "moonlockview.js:73 quadOf"},
{(const void*)w13292, "moonlockview.js:118 F"},
{(const void*)w13342, "moonstation.js:37 function"},
{(const void*)w13359, "moonstation.js:72 function"},
{(const void*)w13399, "dreamview.js:111 function"},
{(const void*)w13596, "japantokyo.js:190 function"},
{(const void*)w13620, "japansights.js:12 trees"},
{(const void*)f13630, "japanplaces.js:14 nose2"},
{(const void*)f13644, "japanplaces.js:33 yy"},
{(const void*)f13647, "japanplaces.js:35 X"},
{(const void*)w13748, "japanlittles.js:54 busstop"},
{(const void*)w13752, "japanlittles.js:59 cats"},
{(const void*)f13813, "japanlittles.js:116 r"},
{(const void*)w13832, "japanlittles.js:135 foxshrine"},
{(const void*)w13845, "japanlittles.js:148 shovellers"},
{(const void*)w13888, "japan.js:8 ribs2"},
{(const void*)w13905, "japan.js:39 species"},
{(const void*)w14033, "earth.js:37 fanned"},
{(const void*)w14047, "roofs.js:11 pane4"},
{(const void*)w14086, "roofs.js:72 function"},
{(const void*)w14112, "gallery.js:5 near9"},
{(const void*)w14168, "portal.js:10 over17"},
{(const void*)w14205, "sites.js:50 camper"},
{(const void*)w14335, "sites.js:254 function"},
{(const void*)w14360, "canyon.js:33 grey"},
{(const void*)w14403, "close.js:20 fix"},
{(const void*)f14448, "moon.js:48 band7"}, {(const void*)w14448, "moon.js:48 band7"},
{(const void*)w14481, "moon.js:74 function"},
{(const void*)w14551, "moon.js:133 function"},
{(const void*)w14718, "form3.js:93 hull3"},
{(const void*)w14744, "houses.js:9 hintOf"},
{(const void*)w14802, "cast.js:17 go"},
{(const void*)w14837, "wetland.js:6 function"},
{(const void*)w14916, "scene.js:146 floor"},
{(const void*)f15041, "scene.js:266 g"},
{(const void*)w15066, "scene.js:284 o"},
{(const void*)w15091, "scene.js:313 wooded"},
{(const void*)w15100, "scene.js:331 free4"},
{(const void*)w15134, "scene.js:364 function"},
{(const void*)w15172, "scene.js:435 row"},
{(const void*)w15401, "traffic.js:266 function"},
{(const void*)w15616, "traffic.js:640 nose"},
{(const void*)w15629, "traffic.js:655 function"},
{(const void*)w15779, "young.js:114 bonnet"},
{(const void*)w15794, "young.js:310 bonnet"},
{(const void*)w15800, "young.js:362 dash"},
{(const void*)w15848, "street.js:3 cut2"},
{(const void*)w15900, "street.js:410 dash"},
{(const void*)w15940, "icons.js:40 arc"},
{(const void*)w15956, "icons.js:271 front"},
{(const void*)w16087, "cars2.js:246 dash"},
{(const void*)w16173, "hoods.js:68 draw"},
{(const void*)w16213, "ends.js:5 COLOUR"},
{(const void*)f16226, "out.js:17 key7"},
{(const void*)w16459, "others.js:4 unlit"},
{(const void*)w16614, "view.js:123 put7"},
{(const void*)w16674, "room.js:45 function"},
{(const void*)w16745, "icons.js:10 door"},
{(const void*)w16770, "cars2.js:27 door"},
{(const void*)w16803, "cab.js:28 function"},
{(const void*)w16859, "heat.js:6 paper"},
{(const void*)w17004, "scene.js:568 wreck"},
{(const void*)w17126, "ride.js:53 function"},
{(const void*)w17130, "ride.js:57 ahead"},
{(const void*)w17229, "profile.js:20 paste"},
{(const void*)f17247, "garage.js:35 settle3"}, {(const void*)w17247, "garage.js:35 settle3"},
{(const void*)w17321, "crowd.js:104 stalled"},
{(const void*)w17460, "surroundlife.js:59 function"},
{(const void*)w17690, "surround.js:91 function"},
{(const void*)w17725, "surround.js:128 function"},
{(const void*)w17741, "surround.js:145 function"},
{(const void*)w17743, "surround.js:147 function"},
{(const void*)w17846, "surround.js:273 vacuum"},
{(const void*)w17887, "station.js:85 any"},
{(const void*)w17932, "station.js:155 function"},
{(const void*)g17951, "station.js:205 bedOn"}, {(const void*)w17951, "station.js:205 bedOn"},
{(const void*)g18033, "announcer.js:64 function"}, {(const void*)w18033, "announcer.js:64 function"},
{(const void*)w18087, "announcer.js:104 function"},
{(const void*)w18120, "stage.js:27 function"},
{(const void*)w18157, "stage.js:120 function"},
{(const void*)f18296, "venue.js:168 P15"},
{(const void*)w18330, "roadaid.js:10 constructor"},
{(const void*)w18344, "roadaid.js:82 step"},
{(const void*)w18350, "tour.js:5 function"},
{(const void*)w18386, "tour.js:69 rest3"},
{(const void*)w18399, "tour.js:87 settle"},
{(const void*)w18487, "tilt.js:10 constructor"},
{(const void*)w18523, "hello.js:31 function"},
{(const void*)w18530, "hello.js:35 function"},
{(const void*)w18551, "hello.js:55 put"},
{(const void*)w18655, "story.js:80 then"},
{(const void*)w18675, "story.js:115 tease"},
{(const void*)w18918, "career.js:17 sec5"},
{(const void*)w19009, "career.js:254 function"},
{(const void*)w19020, "career.js:298 useHorns2"},
{(const void*)w19052, "career.js:354 short"},
{(const void*)w19164, "career.js:503 ok"},
{(const void*)w19332, "career.js:909 dayOf3"},
{(const void*)w19412, "career.js:1007 function"},
{(const void*)w19469, "career.js:1043 function"},
{(const void*)w19530, "careerrun.js:58 over"},
{(const void*)w19547, "careerrun.js:87 wait"},
{(const void*)w19584, "shoprudy.js:61 function"},
{(const void*)w19615, "shoprudy.js:73 function"},
{(const void*)w19641, "shopcar.js:39 inside"},
{(const void*)w19665, "shopmarta.js:40 function"},
{(const void*)w19750, "shopollie.js:30 stove"},
{(const void*)w19854, "shopollie.js:179 at"},
{(const void*)w19897, "shophome.js:1 ALWAYS"},
{(const void*)w19966, "shopdrive.js:65 function"},
{(const void*)w20156, "shopshed.js:59 function"},
{(const void*)w20195, "shopshed.js:107 offer"},
{(const void*)w20210, "shopshed.js:114 play"},
{(const void*)w20211, "shopshed.js:115 truth"},
{(const void*)w20292, "shoplife.js:20 function"},
{(const void*)w20377, "shoplife.js:45 function"},
{(const void*)w20395, "shoplife.js:52 function"},
{(const void*)w20415, "shoplife.js:70 seeded"},
{(const void*)w20461, "shopsound.js:30 function"},
{(const void*)w20534, "shop.js:59 function"},
{(const void*)w20575, "shop.js:102 make6"},
{(const void*)w20579, "shop.js:107 bonnet"},
{(const void*)w20618, "shopview.js:30 function"},
{(const void*)w20783, "firstplaces.js:43 topAt"},
{(const void*)w20940, "firstevening.js:169 function"},
{(const void*)w21179, "weekcard.js:119 function"},
{(const void*)w21201, "weekcard.js:133 live"},
{(const void*)w21382, "storyart.js:74 FENCE2"},
{(const void*)w21385, "storyart.js:78 back"},
{(const void*)w21411, "storyart.js:93 function"},
{(const void*)w21673, "storyart.js:213 function"},
{(const void*)w21689, "storyart.js:219 sweet"},
{(const void*)w21764, "storyview.js:45 line"},
{(const void*)w21889, "careerview.js:181 function"},
{(const void*)w22020, "main.js:57 mineNow"},
{(const void*)w22021, "main.js:57 function"},
{(const void*)g22024, "main.js:83 ask"}, {(const void*)w22024, "main.js:83 ask"},
{(const void*)w22107, "main.js:269 pull"},
{(const void*)w22128, "main.js:283 keyUp"},
{(const void*)w22234, "main.js:374 function"},
{(const void*)w22244, "main.js:377 function"},
{(const void*)w22334, "main.js:449 sky"},
{(const void*)w22496, "main.js:555 function"},
{(const void*)w22518, "main.js:680 remeasure"},
{(const void*)w22536, "main.js:731 hello"},
{(const void*)w22541, "makerwork.js:5 onmessage"},
{(const void*)g22543, "makerwork.js:6 take2"}, {(const void*)w22543, "makerwork.js:6 take2"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
