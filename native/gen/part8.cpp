#include "game.hpp"
// function 8115
Value w82(const Call& c) { (void)c;   const Value cx_7009 = c.fn->held_()[0]; const Value cy_7010 = c.fn->held_()[1]; Box* y02_6994 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_6990 = c.fn->held_()[3];  const Value t815 = listOf(c[0]); Value x_7012 = element(t815, 0.0); Value y_7013 = element(t815, 1.0); 
{ double q2_7014 = 1.0;
for (; (q2_7014 > 0.3); (void)(q2_7014 = (q2_7014 - 0.22))) {
{
Value u_7015 = add(cx_7009, Value(({ double t817 = (num(x_7012) - num(cx_7009)); (t817 * q2_7014); }))); Value v_7016 = add(cy_7010, Value(({ double t818 = (num(y_7013) - num(cy_7010)); (t818 * q2_7014); })));
if (truthy(f78(u_7015, v_7016, y02_6994, leafy_6990))) {
return listed({u_7015, v_7016});
}
}
} }
return listed({cx_7009, cy_7010});
}
// Y 8309
double f94(Value b_7194, double y_7182, double m3_7179) { 
return (y_7182 - (num(b_7194) * m3_7179));
}
Value w94(const Call& c) { (void)c; const double y_7182 = num(c.fn->held_()[0]); const double m3_7179 = num(c.fn->held_()[1]); return Value(f94(c[0], y_7182, m3_7179)); }
// form 11973
Value f215(Value l_8250, Value q2_8251, Value c2_8192, Value at14_8244) { 
(void)({ const Value t3113 = c2_8192; invoke(t3113, NM(141), SITE(2017), nullptr, uint32_t(0)); });
for (Walk t3114(l_8250); t3114.next();) { Value p_8252 = t3114.now();
(void)({ const Value t3115 = c2_8192; ({ Arr* t3116 = array(1); spread(t3116, ({ Arr* t3117 = array(1); spread(t3117, p_8252); const Value t3117r = call(at14_8244, undefined, t3117->a, uint32_t(t3117->n)); keep(t3117); t3117r; })); const Value t3116r = invoke(t3115, NM(147), SITE(2018), t3116->a, uint32_t(t3116->n)); keep(t3116); t3116r; }); });
}
(void)({ const Value t3118 = c2_8192; invoke(t3118, NM(146), SITE(2019), nullptr, uint32_t(0)); });
(void)({ const Value t3119 = q2_8251; set(c2_8192, NM(49), t3119, SITE(2020)); t3119; });
(void)({ const Value t3120 = c2_8192; invoke(t3120, NM(143), SITE(2021), nullptr, uint32_t(0)); });
return undefined;
}
// r 15036
Value f259(Value n3_8630, Value sd_8606, Box* g_8610) { Globals& G = *now_; 
return ({ const Value t3977[] = {sd_8606, add(Value(1750.0), n3_8630), g_8610->v}; call(G.hash_29, undefined, t3977, uint32_t(3)); });
}
Value w259(const Call& c) { (void)c; const Value sd_8606 = c.fn->held_()[0]; Box* g_8610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f259(c[0], sd_8606, g_8610)); }
// function 17212
Value w308(const Call& c) { (void)c;     Value q2_8969 = c[0]; 
return element(q2_8969, 0.0);
}
// function 16888
Value w334(const Call& c) { (void)c;     Value a2_9066 = c[0]; Value b_9067 = c[1]; 
return add(a2_9066, b_9067);
}
// profile2 17491
Value f403(Value a2_9265, Value b_9266, Value n3_9267, Value height_8700, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
Value l_9268 = ({ const Value t5033[] = {add(n3_9267, Value(1.0))}; construct(global(NM(490), SITE(3253)), t5033, uint32_t(1)); });
{ double i_9269 = 0.0;
for (; less(Value(i_9269), n3_9267, 2); (i_9269 = (i_9269 + 1.0))) {
(void)({ double t5037 = i_9269; ({ const Value t5036 = f370(add(a2_9265, Value((({ double t5035 = (num(b_9266) - num(a2_9265)); (t5035 * i_9269); }) / num(n3_9267)))), find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); put(l_9268, Value(t5037), t5036); t5036; }); });
} }
return l_9268;
}
Value w403(const Call& c) { (void)c; const Value height_8700 = c.fn->held_()[0]; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f403(c[0], c[1], c[2], height_8700, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// bottle 22873
Value w524(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value o_10203 = c.fn->held_()[3]; const Value t_10196 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6]; const Value time_10204 = c.fn->held_()[7]; const Value S37_10202 = c.fn->held_()[8]; const Value area5_10200 = c.fn->held_()[9];   
(void)({ double t7337 = (num(x_10205) - 0.03); double t7338 = (num(y_10206) - 0.04); f515(Value(t7337), Value(t7338), 0.07, 0.17, ({ const Value t7335[] = {({ const Value t7336 = get(o_10203, NM(131), SITE(5004)); truthy(t7336) ? t7336 : TX(333); })}; call(tint4_10197, undefined, t7335, uint32_t(1)); }), undefined, area5_10200); });
(void)({ double t7340 = (num(x_10205) - 0.01); Value t7341 = add(y_10206, Value(0.13)); f515(Value(t7340), t7341, 0.03, 0.05, ({ const Value t7339[] = {TX(334)}; call(tint4_10197, undefined, t7339, uint32_t(1)); }), Value(false), area5_10200); });
if ((equal(get(o_10203, NM(95), SITE(5005)), TX(335)) && less(t_10196, Value(0.6), 1))) {
{
(void)({ const Value t7343 = ({ const Value t7342[] = {TX(336)}; call(tint4_10197, undefined, t7342, uint32_t(1)); }); set(c2_10194, NM(140), t7343, SITE(5006)); t7343; });
(void)({ const Value t7345 = ({ const Value t7344[] = {Value(0.025), Value((0.9 * num(w_10195)))}; call(G.max2_711, undefined, t7344, uint32_t(2)); }); set(c2_10194, NM(144), t7345, SITE(5007)); t7345; });
(void)({ const Value t7346 = c2_10194; invoke(t7346, NM(141), SITE(5008), nullptr, uint32_t(0)); });
{ double i_10227 = 0.0;
for (; (i_10227 < 7.0); (i_10227 = (i_10227 + 1.0))) {
{
Value u_10228 = f47(time_10204, 1.9, i_10227, Value(7.0), undefined); Value X_10229 = ({ Value t7349 = add(element(S37_10202, 0.0), Value(0.02)); add(t7349, Value((0.16 * num(({ const Value t7348[] = {Value((i_10227 * 2.4))}; call(G.sin2_708, undefined, t7348, uint32_t(1)); }))))); }); double Y_10230 = ({ Value t7350 = add(element(S37_10202, 1.0), Value(0.34)); (num(t7350) - ((num(u_10228) * num(u_10228)) * 1.5)); });
(void)({ const Value t7351 = c2_10194; ({ const Value t7352[] = {X_10229, Value(Y_10230)}; invoke(t7351, NM(148), SITE(5009), t7352, uint32_t(2)); }); });
(void)({ const Value t7353 = c2_10194; ({ const Value t7354[] = {X_10229, Value((Y_10230 - 0.09))}; invoke(t7353, NM(147), SITE(5010), t7354, uint32_t(2)); }); });
}
} }
(void)({ const Value t7355 = c2_10194; invoke(t7355, NM(145), SITE(5011), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// legs 25569
Value f681(double f3_10982, bool go4_10966, double ph_10967, Box* c2_10952, Value fine_10962, Value K_10957, Value base9_10960) { Globals& G = *now_; 
double d_10983 = (truthy(f3_10982) ? 0.06 : 0.0); Value a2_10985 = f682((truthy(f3_10982) ? 0.5 : 0.0), 0.07, go4_10966, f3_10982, ph_10967); Value h4_10986 = f682((truthy(f3_10982) ? 0.0 : 0.5), 0.08, go4_10966, f3_10982, ph_10967); Value W8_10987 = listed({add(Value((0.17 + d_10983)), element(a2_10985, 0.0)), add(Value(0.024), element(a2_10985, 1.0))}); Value F6_10988 = listed({add(Value(((-0.235) + d_10983)), element(h4_10986, 0.0)), add(Value(0.03), element(h4_10986, 1.0))}); Value el2_10989 = listed({Value(((0.055 + d_10983) + (num(element(a2_10985, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_10985, 1.0)) * 0.5)))}); Value kn_10990 = listed({Value((((-0.125) + d_10983) + (num(element(h4_10986, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_10986, 1.0)) * 0.4)))});
(void)({ const Value t10667 = c2_10952->v; invoke(t10667, NM(141), SITE(6814), nullptr, uint32_t(0)); });
(void)({ Value t10668 = c2_10952->v; Value t10669 = listed({listed({Value((0.13 + d_10983)), Value(0.185)}), listed({Value((0.09 + d_10983)), Value(0.15)}), el2_10989}); f609(t10668, t10669, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t10672 = c2_10952->v; Value t10673 = listed({el2_10989, listed({({ const Value t10670[] = {element(el2_10989, 0.0), element(W8_10987, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10670, uint32_t(3)); }), ({ const Value t10671[] = {element(el2_10989, 1.0), element(W8_10987, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10671, uint32_t(3)); })}), W8_10987}); f609(t10672, t10673, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t10674 = c2_10952->v; Value t10675 = listed({listed({Value(((-0.27) + d_10983)), Value(0.15)}), listed({Value(((-0.2) + d_10983)), Value(0.165)}), kn_10990}); f609(t10674, t10675, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t10678 = c2_10952->v; Value t10679 = listed({kn_10990, listed({({ const Value t10676[] = {element(kn_10990, 0.0), element(F6_10988, 0.0), Value(0.45)}; call(G.mix_26, undefined, t10676, uint32_t(3)); }), ({ const Value t10677[] = {element(kn_10990, 1.0), element(F6_10988, 1.0), Value(0.45)}; call(G.mix_26, undefined, t10677, uint32_t(3)); })}), F6_10988}); f609(t10678, t10679, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t10680 = c2_10952->v; Value t10681 = listed({F6_10988, listed({add(element(F6_10988, 0.0), Value(0.05)), Value((num(element(F6_10988, 1.0)) - 0.012))})}); f609(t10680, t10681, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_10962)) {
{
(void)({ const Value t10682 = K_10957; invoke(t10682, NM(313), SITE(6815), nullptr, uint32_t(0)); });
Value col_10994 = (truthy(f3_10982) ? ({ const Value t10683[] = {base9_10960, TX(445), Value(0.38)}; call(G.blend2_742, undefined, t10683, uint32_t(3)); }) : ({ const Value t10684[] = {base9_10960, TX(589), Value(0.12)}; call(G.blend2_742, undefined, t10684, uint32_t(3)); }));
(void)({ const Value t10685 = K_10957; ({ const Value t10686[] = {col_10994}; invoke(t10685, NM(143), SITE(6816), t10686, uint32_t(1)); }); });
(void)({ const Value t10687 = c2_10952->v; invoke(t10687, NM(141), SITE(6817), nullptr, uint32_t(0)); });
for (Walk t10688(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t10688.next();) { const Value t10689 = listOf(t10688.now()); Value e_10995 = element(t10689, 0.0); Value g_10996 = element(t10689, 1.0);
{
(void)({ const Value t10690 = c2_10952->v; ({ const Value t10691[] = {Value((num(element(W8_10987, 0.0)) - 0.004)), element(W8_10987, 1.0)}; invoke(t10690, NM(148), SITE(6818), t10691, uint32_t(2)); }); });
(void)({ const Value t10692 = c2_10952->v; ({ const Value t10693[] = {({ Value t10694 = element(W8_10987, 0.0); add(t10694, Value((num(e_10995) * 0.5))); }), add(element(W8_10987, 1.0), Value(0.012)), add(element(W8_10987, 0.0), e_10995), ({ const Value t10695[] = {Value(0.005), add(Value((num(element(W8_10987, 1.0)) - 0.02)), g_10996)}; call(G.max4_782, undefined, t10695, uint32_t(2)); })}; invoke(t10692, NM(329), SITE(6819), t10693, uint32_t(4)); }); });
}
}
for (Walk t10696(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t10696.next();) { const Value t10697 = listOf(t10696.now()); Value e_10997 = element(t10697, 0.0); Value g_10998 = element(t10697, 1.0);
{
(void)({ const Value t10698 = c2_10952->v; ({ const Value t10699[] = {add(element(F6_10988, 0.0), Value(0.04)), Value((num(element(F6_10988, 1.0)) - 0.01))}; invoke(t10698, NM(148), SITE(6820), t10699, uint32_t(2)); }); });
(void)({ const Value t10700 = c2_10952->v; ({ const Value t10701[] = {({ Value t10702 = element(F6_10988, 0.0); add(t10702, Value((num(e_10997) * 0.7))); }), add(element(F6_10988, 1.0), Value(0.012)), add(element(F6_10988, 0.0), e_10997), ({ const Value t10703[] = {Value(0.005), add(Value((num(element(F6_10988, 1.0)) - 0.024)), g_10998)}; call(G.max4_782, undefined, t10703, uint32_t(2)); })}; invoke(t10700, NM(329), SITE(6821), t10701, uint32_t(4)); }); });
}
}
(void)({ const Value t10704 = K_10957; ({ const Value t10705[] = {col_10994, Value(0.0095)}; invoke(t10704, NM(279), SITE(6822), t10705, uint32_t(2)); }); });
}
} else {
(void)({ const Value t10706 = K_10957; ({ const Value t10707[] = {(truthy(f3_10982) ? get(K_10957, NM(312), SITE(6823)) : base9_10960)}; invoke(t10706, NM(143), SITE(6824), t10707, uint32_t(1)); }); });
}
return undefined;
}
// drawRoom 27072
Value w725(const Call& c) { Globals& G = *now_; (void)c;     Value K_11362 = c[0]; Value B12_11363 = c[1]; Value T4_11364 = c[2]; Value R3_11365 = c[3]; const Value t11650 = c[4]; needObject(t11650); Value t11651 = get(t11650, NM(86), SITE(7478)); if (t11651.undef()) t11651 = Value(1.0); Value seed2_11366 = t11651; Value t11652 = get(t11650, NM(768), SITE(7479)); if (t11652.undef()) t11652 = null; Value live3_11367 = t11652; Value t11653 = get(t11650, NM(111), SITE(7480)); if (t11653.undef()) t11653 = Value(array()); Value people8_11368 = t11653; Value box10_11369 = get(t11650, NM(212), SITE(7481)); 
const Value t11654 = K_11362; needObject(t11654); Value c2_11370 = get(t11654, NM(110), SITE(7482)); Value css11_11371 = get(t11654, NM(198), SITE(7483)); Value mixc14_11372 = get(t11654, NM(199), SITE(7484)); Value L2_11373 = get(t11654, NM(154), SITE(7485)); Value p_11374 = f718(R3_11365, seed2_11366); Value land_11375 = get(get(get(K_11362, NM(101), SITE(7486)), NM(63), SITE(7487)), NM(1), SITE(7488)); Value n3_11376 = ({ const Value t11655[] = {get(L2_11373, NM(189), SITE(7489)), ({ const Value t11656 = get(R3_11365, NM(190), SITE(7490)); truthy(t11656) ? t11656 : Value(0.0); })}; call(G.max6_903, undefined, t11655, uint32_t(2)); }); Value q2_11377 = ({ const Value t11657[] = {get(B12_11363, NM(200), SITE(7491)), Value(9.0), Value(13.5)}; call(G.ease3_910, undefined, t11657, uint32_t(3)); }); Value W8_11378 = get(R3_11365, NM(239), SITE(7492)); const Value t11658 = listOf(get(R3_11365, NM(839), SITE(7493))); Value dx_11379 = element(t11658, 0.0); Value dw_11380 = element(t11658, 1.0); Value dh_11381 = element(t11658, 2.0); Value t11659 = element(t11658, 3.0); if (t11659.undef()) t11659 = TX(633); Value kind3_11382 = t11659; Value G15_11383 = ({ const Value t11660 = element(G.GOODS_914, land_11375); truthy(t11660) ? t11660 : get(G.GOODS_914, NM(516), SITE(7494)); }); Value r_11384 = Value(function(w726, "r", 0, {seed2_11366}, 2)); Value al_11385 = get(c2_11370, NM(163), SITE(7495));
Value I2_11386 = Value(function(w727, "I2", 1, {T4_11364, n3_11376}, 2)); Value wall4_11388 = ({ const Value t11661 = get(R3_11365, NM(317), SITE(7496)); truthy(t11661) ? t11661 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_11389 = ({ const Value t11662 = get(R3_11365, NM(596), SITE(7497)); truthy(t11662) ? t11662 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_11376, Value(0.03), 1)) {
{
Value S37_11398 = ({ const Value t11663[] = {Value(22.6)}; call(box10_11369, undefined, t11663, uint32_t(1)); });
for (Walk t11664(({ Arr* t11666 = array(2); spread(t11666, W8_11378); t11666->push(listed({dx_11379, Value(0.0), dw_11380})); Value{t11666}; })); t11664.next();) { const Value t11665 = listOf(t11664.now()); Value x_11399 = element(t11665, 0.0); Value w_11400 = element(t11665, 2.0);
{
Value g_11401 = ({ const Value t11667 = c2_11370; ({ const Value t11668[] = {Value(0.0), ({ const Value t11669 = B12_11363; ({ const Value t11670[] = {Value(0.0), x_11399}; invoke(t11669, NM(207), SITE(7498), t11670, uint32_t(2)); }); }), Value(0.0), ({ const Value t11671 = S37_11398; ({ const Value t11672[] = {Value(0.0), x_11399}; invoke(t11671, NM(207), SITE(7499), t11672, uint32_t(2)); }); })}; invoke(t11667, NM(233), SITE(7500), t11668, uint32_t(4)); }); });
(void)({ const Value t11673 = g_11401; ({ const Value t11674[] = {Value(0.0), glue({TX(634), Value((0.42 * num(n3_11376))), TX(76)})}; invoke(t11673, NM(234), SITE(7501), t11674, uint32_t(2)); }); });
(void)({ const Value t11675 = g_11401; ({ const Value t11676[] = {Value(1.0), TX(635)}; invoke(t11675, NM(234), SITE(7502), t11676, uint32_t(2)); }); });
(void)({ const Value t11677 = g_11401; set(c2_11370, NM(49), t11677, SITE(7503)); t11677; });
(void)({ const Value t11678 = c2_11370; invoke(t11678, NM(141), SITE(7504), nullptr, uint32_t(0)); });
(void)({ const Value t11679 = c2_11370; ({ const Value t11680[] = {({ const Value t11681 = B12_11363; ({ const Value t11682[] = {x_11399}; invoke(t11681, NM(90), SITE(7505), t11682, uint32_t(1)); }); }), ({ const Value t11683 = B12_11363; ({ const Value t11684[] = {Value(0.0), x_11399}; invoke(t11683, NM(207), SITE(7506), t11684, uint32_t(2)); }); })}; invoke(t11679, NM(148), SITE(7507), t11680, uint32_t(2)); }); });
(void)({ const Value t11685 = c2_11370; ({ const Value t11686[] = {({ const Value t11687 = B12_11363; ({ const Value t11688[] = {add(x_11399, w_11400)}; invoke(t11687, NM(90), SITE(7508), t11688, uint32_t(1)); }); }), ({ const Value t11689 = B12_11363; ({ const Value t11690[] = {Value(0.0), add(x_11399, w_11400)}; invoke(t11689, NM(207), SITE(7509), t11690, uint32_t(2)); }); })}; invoke(t11685, NM(147), SITE(7510), t11686, uint32_t(2)); }); });
(void)({ const Value t11691 = c2_11370; ({ const Value t11692[] = {({ const Value t11693 = S37_11398; ({ const Value t11694[] = {add(add(x_11399, w_11400), Value(0.5))}; invoke(t11693, NM(90), SITE(7511), t11694, uint32_t(1)); }); }), ({ const Value t11695 = S37_11398; ({ const Value t11696[] = {Value(0.0), add(x_11399, w_11400)}; invoke(t11695, NM(207), SITE(7512), t11696, uint32_t(2)); }); })}; invoke(t11691, NM(147), SITE(7513), t11692, uint32_t(2)); }); });
(void)({ const Value t11697 = c2_11370; ({ const Value t11698[] = {({ const Value t11699 = S37_11398; ({ const Value t11700[] = {Value((num(x_11399) - 0.5))}; invoke(t11699, NM(90), SITE(7514), t11700, uint32_t(1)); }); }), ({ const Value t11701 = S37_11398; ({ const Value t11702[] = {Value(0.0), x_11399}; invoke(t11701, NM(207), SITE(7515), t11702, uint32_t(2)); }); })}; invoke(t11697, NM(147), SITE(7516), t11698, uint32_t(2)); }); });
(void)({ const Value t11703 = c2_11370; invoke(t11703, NM(143), SITE(7517), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t11704(({ Arr* t11706 = array(2); spread(t11706, W8_11378); t11706->push(listed({dx_11379, Value(0.0), dw_11380, dh_11381})); Value{t11706}; })); t11704.next();) { const Value t11705 = listOf(t11704.now()); Value x_11402 = element(t11705, 0.0); Value y_11403 = element(t11705, 1.0); Value w_11404 = element(t11705, 2.0); Value h4_11405 = element(t11705, 3.0);
{
(void)({ const Value t11707 = B12_11363; ({ const Value t11708[] = {x_11402, y_11403, w_11404, h4_11405, ({ const Value t11709 = T4_11364; ({ const Value t11710[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t11709, NM(614), SITE(7518), t11710, uint32_t(1)); }); }), Value(false)}; invoke(t11707, NM(235), SITE(7519), t11708, uint32_t(6)); }); });
(void)({ const Value t11711 = B12_11363; ({ const Value t11712[] = {x_11402, y_11403, w_11404, h4_11405, ({ const Value t11713 = T4_11364; ({ const Value t11714[] = {Value(0.95)}; invoke(t11713, NM(288), SITE(7520), t11714, uint32_t(1)); }); }), Value(false)}; invoke(t11711, NM(235), SITE(7521), t11712, uint32_t(6)); }); });
}
}
if (less(q2_11377, Value(0.01), 1)) {
{
(void)({ const Value t11715 = c2_11370; invoke(t11715, NM(54), SITE(7522), nullptr, uint32_t(0)); });
(void)({ const Value t11716 = c2_11370; invoke(t11716, NM(141), SITE(7523), nullptr, uint32_t(0)); });
for (Walk t11717(({ Arr* t11719 = array(2); spread(t11719, W8_11378); t11719->push(listed({dx_11379, Value(0.0), dw_11380, dh_11381})); Value{t11719}; })); t11717.next();) { const Value t11718 = listOf(t11717.now()); Value x_11422 = element(t11718, 0.0); Value y_11423 = element(t11718, 1.0); Value w_11424 = element(t11718, 2.0); Value h4_11425 = element(t11718, 3.0);
(void)({ const Value t11720 = c2_11370; ({ const Value t11721[] = {({ const Value t11722 = B12_11363; ({ const Value t11723[] = {x_11422}; invoke(t11722, NM(90), SITE(7524), t11723, uint32_t(1)); }); }), ({ const Value t11724 = B12_11363; ({ const Value t11725[] = {add(y_11423, h4_11425), x_11422}; invoke(t11724, NM(207), SITE(7525), t11725, uint32_t(2)); }); }), Value((num(w_11424) * num(get(B12_11363, NM(200), SITE(7526))))), Value((num(h4_11425) * num(get(B12_11363, NM(200), SITE(7527)))))}; invoke(t11720, NM(235), SITE(7528), t11721, uint32_t(4)); }); });
}
(void)({ const Value t11726 = c2_11370; invoke(t11726, NM(262), SITE(7529), nullptr, uint32_t(0)); });
(void)({ const double t11727 = (num(al_11385) * num(q2_11377)); set(c2_11370, NM(163), Value(t11727), SITE(7530)); t11727; });
Value Z6_11406 = ({ const Value t11728[] = {get(G.IN_911, NM(317), SITE(7531))}; call(box10_11369, undefined, t11728, uint32_t(1)); }); Value S37_11407 = ({ const Value t11729[] = {Value((num(get(G.IN_911, NM(317), SITE(7532))) - 0.25))}; call(box10_11369, undefined, t11729, uint32_t(1)); }); Value H6_11408 = get(R3_11365, NM(167), SITE(7533)); Value a2_11409 = get(R3_11365, NM(75), SITE(7534)); Value b_11410 = get(R3_11365, NM(76), SITE(7535));
(void)({ Value t11730 = listed({listed({Z6_11406, a2_11409, Value(0.0)}), listed({Z6_11406, b_11410, Value(0.0)}), listed({Z6_11406, b_11410, H6_11408}), listed({Z6_11406, a2_11409, H6_11408})}); f730(t11730, f729(wall4_11388, undefined, css11_11371, I2_11386, T4_11364, n3_11376), c2_11370); });
(void)({ Value t11732 = listed({listed({B12_11363, a2_11409, Value(0.0)}), listed({B12_11363, b_11410, Value(0.0)}), listed({Z6_11406, b_11410, Value(0.0)}), listed({Z6_11406, a2_11409, Value(0.0)})}); f730(t11732, f729(({ const Value t11731 = get(R3_11365, NM(402), SITE(7536)); truthy(t11731) ? t11731 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), c2_11370); });
(void)({ Value t11735 = listed({listed({B12_11363, a2_11409, H6_11408}), listed({B12_11363, b_11410, H6_11408}), listed({Z6_11406, b_11410, H6_11408}), listed({Z6_11406, a2_11409, H6_11408})}); f730(t11735, f729(({ const Value t11733 = wall4_11388; ({ const Value t11734[] = {Value(function(w732, "", 1, {}, 2))}; invoke(t11733, NM(41), SITE(7537), t11734, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), c2_11370); });
(void)({ Value t11738 = listed({listed({B12_11363, a2_11409, Value(0.0)}), listed({Z6_11406, a2_11409, Value(0.0)}), listed({Z6_11406, a2_11409, H6_11408}), listed({B12_11363, a2_11409, H6_11408})}); f730(t11738, f729(({ const Value t11736 = wall4_11388; ({ const Value t11737[] = {Value(function(w733, "", 1, {}, 2))}; invoke(t11736, NM(41), SITE(7538), t11737, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), c2_11370); });
(void)({ Value t11741 = listed({listed({B12_11363, b_11410, Value(0.0)}), listed({Z6_11406, b_11410, Value(0.0)}), listed({Z6_11406, b_11410, H6_11408}), listed({B12_11363, b_11410, H6_11408})}); f730(t11741, f729(({ const Value t11739 = wall4_11388; ({ const Value t11740[] = {Value(function(w734, "", 1, {}, 2))}; invoke(t11739, NM(41), SITE(7539), t11740, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), c2_11370); });
if (equal(get(R3_11365, NM(845), SITE(7540)), TX(636))) {
(void)({ const Value t11742 = Z6_11406; ({ const Value t11743[] = {({ const Value t11744 = global(NM(136), SITE(7541)); ({ const Value t11745[] = {made(SHAPE(10), {Value(std::floor(((num(b_11410) - num(a2_11409)) / 1.4)))}), Value(function(w735, "", 2, {a2_11409, H6_11408}, 2))}; invoke(t11744, NM(80), SITE(7542), t11745, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t11742, NM(213), SITE(7543), t11743, uint32_t(3)); }); });
} else {
if (equal(get(R3_11365, NM(845), SITE(7544)), TX(80))) {
{
{ Value x_11437 = a2_11409; Box* e_11438 = box(Value(0.0));
for (bool t11746 = false;; t11746 = true) { if (t11746) { e_11438 = box(e_11438->v); (void)(x_11437 = add(x_11437, Value(0.8)));
(e_11438->v = Value((num(e_11438->v) + 1.0)));
 } if (!less(x_11437, b_11410, 0)) break;
(void)({ const Value t11747 = Z6_11406; ({ const Value t11748[] = {x_11437, Value(0.0), Value(0.78), H6_11408, f729(({ const Value t11749 = wall4_11388; ({ const Value t11750[] = {Value(function(w736, "", 1, {r_11384, Value(reinterpret_cast<uint64_t>(e_11438), 0)}, 2))}; invoke(t11749, NM(41), SITE(7545), t11750, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11747, NM(235), SITE(7546), t11748, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_11365, NM(845), SITE(7547)), TX(20))) {
{ double e_11440 = 0.0;
for (; (e_11440 < 3.0); (e_11440 = (e_11440 + 1.0))) {
{
(void)({ const Value t11752 = c2_11370; invoke(t11752, NM(141), SITE(7548), nullptr, uint32_t(0)); });
{ Value x_11441 = add(a2_11409, Value((e_11440 * 0.13))); double i_11442 = 0.0;
for (; less(x_11441, b_11410, 0); (void)(x_11441 = add(x_11441, Value(0.42))), (i_11442 = (i_11442 + 1.0))) {
{
double g_11443 = ({ double t11755 = (0.12 + (0.1 * num(({ const Value t11754[] = {Value(71.0), Value(i_11442), Value(e_11440)}; call(r_11384, undefined, t11754, uint32_t(3)); })))); (t11755 * num(get(Z6_11406, NM(200), SITE(7549)))); }); double y_11444 = ({ double t11757 = (num(H6_11408) - 0.1); (t11757 - (0.42 * num(({ const Value t11756[] = {Value(72.0), Value(i_11442), Value(e_11440)}; call(r_11384, undefined, t11756, uint32_t(3)); })))); });
(void)({ const Value t11758 = c2_11370; ({ const Value t11759[] = {add(({ const Value t11760 = Z6_11406; ({ const Value t11761[] = {x_11441}; invoke(t11760, NM(90), SITE(7550), t11761, uint32_t(1)); }); }), Value(g_11443)), ({ const Value t11762 = Z6_11406; ({ const Value t11763[] = {Value(y_11444), x_11441}; invoke(t11762, NM(207), SITE(7551), t11763, uint32_t(2)); }); })}; invoke(t11758, NM(148), SITE(7552), t11759, uint32_t(2)); }); });
(void)({ const Value t11764 = c2_11370; ({ const Value t11765[] = {({ const Value t11766 = Z6_11406; ({ const Value t11767[] = {x_11441}; invoke(t11766, NM(90), SITE(7553), t11767, uint32_t(1)); }); }), ({ const Value t11768 = Z6_11406; ({ const Value t11769[] = {Value(y_11444), x_11441}; invoke(t11768, NM(207), SITE(7554), t11769, uint32_t(2)); }); }), Value(g_11443), Value(0.0), Value(7.0)}; invoke(t11764, NM(158), SITE(7555), t11765, uint32_t(5)); }); });
}
} }
(void)({ const Value t11771 = f729(({ Value t11770 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t11770, e_11440); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376); set(c2_11370, NM(49), t11771, SITE(7556)); t11771; });
(void)({ const Value t11772 = c2_11370; invoke(t11772, NM(143), SITE(7557), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_11412 = ({ const Value t11773 = G15_11383; ({ const Value t11774[] = {Value(function(w737, "", 0, {}, 2))}; invoke(t11773, NM(41), SITE(7558), t11774, uint32_t(1)); }); });

for (Walk t11775(get(p_11374, NM(843), SITE(7559))); t11775.next();) { Value u_11471 = t11775.now();
{
const Value t11776 = u_11471; needObject(t11776); Value x_11472 = get(t11776, NM(0), SITE(7560)); Value w_11473 = get(t11776, NM(30), SITE(7561)); Value k_11474 = get(t11776, NM(117), SITE(7562));
if (equal(k_11474, TX(632))) {
{
(void)({ const Value t11777 = S37_11407; ({ const Value t11778[] = {Value((num(add(x_11472, Value((num(w_11473) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f729(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11777, NM(235), SITE(7563), t11778, uint32_t(5)); }); });
(void)({ const Value t11779 = S37_11407; ({ const Value t11780[] = {Value((num(add(x_11472, Value((num(w_11473) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f729(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11779, NM(235), SITE(7564), t11780, uint32_t(6)); }); });
(void)({ const Value t11781 = S37_11407; ({ const Value t11782[] = {add(add(x_11472, Value((num(w_11473) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f729(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11781, NM(215), SITE(7565), t11782, uint32_t(4)); }); });
}
} else {
if (equal(k_11474, TX(629))) {
{
(void)({ const Value t11783 = S37_11407; ({ const Value t11784[] = {x_11472, Value(0.0), w_11473, Value(2.15), f729(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11783, NM(235), SITE(7566), t11784, uint32_t(5)); }); });
(void)({ const Value t11785 = S37_11407; ({ const Value t11786[] = {add(x_11472, Value(0.05)), Value(0.22), Value((num(w_11473) - 0.1)), Value(1.66), ({ const Value t11787[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_11376))))}; call(css11_11371, undefined, t11787, uint32_t(2)); }), Value(false)}; invoke(t11785, NM(235), SITE(7567), t11786, uint32_t(6)); }); });
(void)({ Value t11788 = add(x_11472, Value(0.05)); double t11789 = (num(w_11473) - 0.1); f742(S37_11407, t11788, 0.24, t11789, 1.62, 5.0, add(get(u_11471, NM(97), SITE(7568)), Value(40.0)), Value(1.0), r_11384, heap5_11412); });
(void)f739(1.12, heap5_11412, c2_11370, G15_11383, css11_11371, I2_11386, T4_11364, n3_11376);
(void)({ const Value t11790 = S37_11407; ({ const Value t11791[] = {x_11472, Value(1.9), w_11473, Value(0.25), f729(get(T4_11364, NM(846), SITE(7569)), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11790, NM(235), SITE(7570), t11791, uint32_t(6)); }); });
(void)({ const Value t11792 = S37_11407; ({ const Value t11793[] = {listed({listed({listed({add(x_11472, Value((num(w_11473) / 2.0))), Value(0.2)}), listed({add(x_11472, Value((num(w_11473) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_11472, Value((num(w_11473) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_11472, Value((num(w_11473) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_11472, Value((num(w_11473) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_11472, Value((num(w_11473) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t11792, NM(213), SITE(7571), t11793, uint32_t(3)); }); });
(void)({ const Value t11794 = glue({TX(637), Value((0.1 + (0.1 * num(n3_11376)))), TX(76)}); set(c2_11370, NM(49), t11794, SITE(7572)); t11794; });
(void)({ const Value t11795 = c2_11370; ({ const Value t11796[] = {({ const Value t11797 = S37_11407; ({ const Value t11798[] = {x_11472}; invoke(t11797, NM(90), SITE(7573), t11798, uint32_t(1)); }); }), ({ const Value t11799 = S37_11407; ({ const Value t11800[] = {Value(2.1), x_11472}; invoke(t11799, NM(207), SITE(7574), t11800, uint32_t(2)); }); }), Value((num(w_11473) * num(get(S37_11407, NM(200), SITE(7575))))), Value((2.1 * num(get(S37_11407, NM(200), SITE(7576)))))}; invoke(t11795, NM(243), SITE(7577), t11796, uint32_t(4)); }); });
}
} else {
if (equal(k_11474, TX(630))) {
{
(void)({ const Value t11801 = S37_11407; ({ const Value t11802[] = {x_11472, Value(0.0), w_11473, Value(0.9), f729(wood4_11389, undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11801, NM(235), SITE(7578), t11802, uint32_t(5)); }); });
(void)({ const Value t11803 = S37_11407; ({ const Value t11804[] = {add(x_11472, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f729(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11803, NM(235), SITE(7579), t11804, uint32_t(5)); }); });
(void)({ const Value t11805 = S37_11407; ({ const Value t11806[] = {add(x_11472, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t11807[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css11_11371, undefined, t11807, uint32_t(2)); }), Value(false)}; invoke(t11805, NM(235), SITE(7580), t11806, uint32_t(6)); }); });
(void)({ const Value t11808 = S37_11407; ({ const Value t11809[] = {add(x_11472, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f729(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11808, NM(235), SITE(7581), t11809, uint32_t(6)); }); });
{ double e_11475 = 0.0;
for (; (e_11475 < 4.0); (e_11475 = (e_11475 + 1.0))) {
(void)({ const Value t11811 = S37_11407; ({ const Value t11812[] = {({ Value t11813 = add(x_11472, Value(0.78)); add(t11813, Value((double(i32(e_11475) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_11475) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f729(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11811, NM(235), SITE(7582), t11812, uint32_t(6)); }); });
} }
(void)({ const Value t11814 = S37_11407; ({ const Value t11815[] = {add(x_11472, Value(0.05)), Value(1.6), Value((num(w_11473) - 0.1)), Value(0.4), f729(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11814, NM(235), SITE(7583), t11815, uint32_t(5)); }); });
(void)({ const Value t11816 = S37_11407; ({ const Value t11817[] = {((equal(land_11375, TX(12)) || equal(land_11375, TX(19))) ? TX(638) : (equal(land_11375, TX(60)) ? ({ const Value t11823 = ({ Value t11819; t11819 = ({ const Value t11820 = get(get(get(K_11362, NM(101), SITE(7584)), NM(63), SITE(7585)), NM(847), SITE(7586)); if (t11820.none()) goto L11818; element(t11820, get(({ const Value t11821 = get(K_11362, NM(101), SITE(7587)); ({ const Value t11822[] = {get(K_11362, NM(64), SITE(7588))}; invoke(t11821, NM(66), SITE(7589), t11822, uint32_t(1)); }); }), NM(68), SITE(7590))); }); L11818: t11819; }); truthy(t11823) ? t11823 : TX(639); }) : (truthy(({ Value t11825; t11825 = ({ const Value t11826 = get(get(get(K_11362, NM(101), SITE(7591)), NM(63), SITE(7592)), NM(848), SITE(7593)); if (t11826.none()) goto L11824; element(t11826, get(({ const Value t11827 = get(K_11362, NM(101), SITE(7594)); ({ const Value t11828[] = {get(K_11362, NM(64), SITE(7595))}; invoke(t11827, NM(66), SITE(7596), t11828, uint32_t(1)); }); }), NM(68), SITE(7597))); }); L11824: t11825; })) ? TX(640) : (equal(land_11375, TX(643)) ? TX(641) : TX(642))))), add(x_11472, Value((num(w_11473) / 2.0))), Value(1.7), Value(0.26), TX(644), Value(700.0), TX(34)}; invoke(t11816, NM(60), SITE(7598), t11817, uint32_t(7)); }); });
if (less(get(S37_11407, NM(200), SITE(7599)), Value(12.0), 1)) {
{
(void)({ const Value t11829 = c2_11370; invoke(t11829, NM(54), SITE(7600), nullptr, uint32_t(0)); });
{ double e_11476 = 0.0;
for (; (e_11476 < 3.0); (e_11476 = (e_11476 + 1.0))) {
{
Value t_11477 = ({ Value t11831 = get(K_11362, NM(105), SITE(7601)); f47(t11831, 0.4, e_11476, Value(3.0), undefined); });
(void)({ const double t11833 = ({ double t11832 = ((num(al_11385) * num(q2_11377)) * 0.3); (t11832 * (1.0 - num(t_11477))); }); set(c2_11370, NM(163), Value(t11833), SITE(7602)); t11833; });
(void)({ const Value t11834 = S37_11407; ({ const Value t11835[] = {({ Value t11838 = add(x_11472, Value(0.33)); add(t11838, Value((0.05 * num(({ const Value t11836[] = {Value(({ double t11837 = (num(t_11477) * 7.0); (t11837 + e_11476); }))}; call(G.sin6_905, undefined, t11836, uint32_t(1)); }))))); }), Value((1.05 + (num(t_11477) * 0.5))), Value((0.05 + (0.06 * num(t_11477)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t11834, NM(215), SITE(7603), t11835, uint32_t(4)); }); });
}
} }
(void)({ const Value t11839 = c2_11370; invoke(t11839, NM(61), SITE(7604), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_11474, TX(631))) {
{
(void)({ const Value t11840 = S37_11407; ({ const Value t11841[] = {add(x_11472, Value(0.05)), Value(0.0), Value((num(w_11473) - 0.1)), Value(1.75), f729(wood4_11389, undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11840, NM(235), SITE(7605), t11841, uint32_t(5)); }); });
{ double e_11478 = 0.0;
for (; (e_11478 < 4.0); (e_11478 = (e_11478 + 1.0))) {
{ double g_11479 = 0.0;
for (; (g_11479 < 4.0); (g_11479 = (g_11479 + 1.0))) {
(void)({ const Value t11844 = S37_11407; ({ const Value t11845[] = {({ Value t11847 = add(x_11472, Value(0.1)); add(t11847, Value((({ double t11846 = g_11479; (t11846 * (num(w_11473) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_11478 * 0.38))), Value((((num(w_11473) - 0.2) / 4.0) - 0.03)), Value(0.3), f729((less(({ const Value t11849[] = {get(u_11471, NM(97), SITE(7607)), Value(e_11478), Value(g_11479)}; call(r_11384, undefined, t11849, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G15_11383, double(i32((num(({ const Value t11848[] = {Value(e_11478), Value(g_11479), get(u_11471, NM(97), SITE(7606))}; call(r_11384, undefined, t11848, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11844, NM(235), SITE(7608), t11845, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_11480 = equal(k_11474, TX(628)); double y02_11481 = (till2_11480 ? 1.05 : 0.08); double h4_11482 = (till2_11480 ? 1.1 : 1.95);
(void)({ const Value t11850 = S37_11407; ({ const Value t11851[] = {x_11472, Value((till2_11480 ? 0.0 : 0.0)), w_11473, Value((till2_11480 ? 0.95 : 2.06)), f729(wood4_11389, undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11850, NM(235), SITE(7609), t11851, uint32_t(5)); }); });
if (till2_11480) {
(void)({ const Value t11852 = S37_11407; ({ const Value t11853[] = {x_11472, Value(1.0), w_11473, Value(1.2), f729(({ const Value t11854 = wood4_11389; ({ const Value t11855[] = {Value(function(w743, "", 1, {}, 2))}; invoke(t11854, NM(41), SITE(7610), t11855, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11852, NM(235), SITE(7611), t11853, uint32_t(6)); }); });
}
(void)({ Value t11856 = add(x_11472, Value(0.03)); double t11857 = (num(w_11473) - 0.06); f742(S37_11407, t11856, y02_11481, t11857, h4_11482, (till2_11480 ? 4.0 : 5.0), add(get(u_11471, NM(97), SITE(7612)), Value(20.0)), Value(till2_11480), r_11384, heap5_11412); });
(void)f739(MISSING, heap5_11412, c2_11370, G15_11383, css11_11371, I2_11386, T4_11364, n3_11376);
(void)({ const Value t11858 = S37_11407; ({ const Value t11859[] = {({ const Value t11862 = ({ const Value t11860 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t11861[] = {Value(0.0), Value((till2_11480 ? 4.0 : 5.0))}; invoke(t11860, NM(197), SITE(7613), t11861, uint32_t(2)); }); }); ({ const Value t11863[] = {Value(function(w744, "", 1, {x_11472, Value(y02_11481), Value(h4_11482), Value(till2_11480), w_11473}, 2))}; invoke(t11862, NM(41), SITE(7614), t11863, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11858, NM(213), SITE(7615), t11859, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_11416 = ({ const Value t11864[] = {Value((num(H6_11408) - 0.28)), Value(2.5)}; call(G.min6_902, undefined, t11864, uint32_t(2)); }); Value cx_11417 = ({ Value t11865 = get(p_11374, NM(840), SITE(7616)); add(t11865, Value((num(get(p_11374, NM(64), SITE(7617))) * 0.4))); }); Value Q_11418 = listed({({ const Value t11866 = Z6_11406; ({ const Value t11867[] = {cx_11417}; invoke(t11866, NM(90), SITE(7618), t11867, uint32_t(1)); }); }), ({ const Value t11868 = Z6_11406; ({ const Value t11869[] = {high4_11416, cx_11417}; invoke(t11868, NM(207), SITE(7619), t11869, uint32_t(2)); }); })}); double hr_11419 = Jmod(num(get(get(K_11362, NM(103), SITE(7620)), NM(104), SITE(7621))), 24.0);
if (less(H6_11408, Value(2.55), 1)) {
{
(void)({ const Value t11870 = Z6_11406; ({ const Value t11871[] = {cx_11417, high4_11416, Value(0.2), f729(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11870, NM(215), SITE(7622), t11871, uint32_t(4)); }); });
(void)({ const Value t11872 = f729(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376); set(c2_11370, NM(140), t11872, SITE(7623)); t11872; });
(void)({ const Value t11874 = ({ const Value t11873[] = {Value(0.8), Value((0.035 * num(get(Z6_11406, NM(200), SITE(7624)))))}; call(G.max6_903, undefined, t11873, uint32_t(2)); }); set(c2_11370, NM(144), t11874, SITE(7625)); t11874; });
(void)({ const Value t11875 = c2_11370; invoke(t11875, NM(141), SITE(7626), nullptr, uint32_t(0)); });
for (Walk t11876(listed({listed({Value((hr_11419 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_11419, 1.0)), Value(0.155)})})); t11876.next();) { const Value t11877 = listOf(t11876.now()); Value ang_11485 = element(t11877, 0.0); Value l_11486 = element(t11877, 1.0);
{
(void)({ const Value t11878 = c2_11370; ({ Arr* t11879 = array(1); spread(t11879, Q_11418); const Value t11879r = invoke(t11878, NM(148), SITE(7627), t11879->a, uint32_t(t11879->n)); keep(t11879); t11879r; }); });
(void)({ const Value t11880 = c2_11370; ({ const Value t11881[] = {({ Value t11885 = element(Q_11418, 0.0); add(t11885, Value(({ double t11884 = (num(({ const Value t11882[] = {Value(({ double t11883 = (num(ang_11485) * 2.0); (t11883 * num(G.PI6_908)); }))}; call(G.sin6_905, undefined, t11882, uint32_t(1)); })) * num(l_11486)); (t11884 * num(get(Z6_11406, NM(200), SITE(7628)))); }))); }), Value(({ Value t11889 = element(Q_11418, 1.0); (num(t11889) - ({ double t11888 = (num(({ const Value t11886[] = {Value(({ double t11887 = (num(ang_11485) * 2.0); (t11887 * num(G.PI6_908)); }))}; call(G.cos6_906, undefined, t11886, uint32_t(1)); })) * num(l_11486)); (t11888 * num(get(Z6_11406, NM(200), SITE(7629)))); })); }))}; invoke(t11880, NM(147), SITE(7630), t11881, uint32_t(2)); }); });
}
}
(void)({ const Value t11890 = c2_11370; invoke(t11890, NM(145), SITE(7631), nullptr, uint32_t(0)); });
}
}
if (less(H6_11408, Value(2.7), 1)) {
{
Value tx_11487 = ({ Value t11891 = get(p_11374, NM(842), SITE(7632)); add(t11891, Value((num(get(p_11374, NM(64), SITE(7633))) * 0.2))); }); double f3_11488 = double(i32((num(get(K_11362, NM(105), SITE(7634))) * 0.7)) | i32(0.0));
(void)({ const Value t11892 = S37_11407; ({ const Value t11893[] = {Value((num(tx_11487) - 0.5)), Value((num(H6_11408) - 0.8)), Value(1.0), Value(0.58), f729(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t11892, NM(235), SITE(7635), t11893, uint32_t(5)); }); });
(void)({ const Value t11894 = S37_11407; ({ const Value t11895[] = {Value((num(tx_11487) - 0.45)), Value((num(H6_11408) - 0.75)), Value(0.9), Value(0.48), ({ const Value t11896[] = {({ const Value t11899 = ({ Value t11898 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t11898, double(i32((num(({ const Value t11897[] = {Value(f3_11488)}; call(G.hash2_912, undefined, t11897, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t11900[] = {Value(function(w745, "", 1, {Value(f3_11488)}, 2))}; invoke(t11899, NM(41), SITE(7636), t11900, uint32_t(1)); }); }), Value(1.0)}; call(css11_11371, undefined, t11896, uint32_t(2)); }), Value(false)}; invoke(t11894, NM(235), SITE(7637), t11895, uint32_t(6)); }); });
}
}
for (Walk t11901(listed({Value(26.2), Value(27.7)})); t11901.next();) { Value z_11490 = t11901.now();
{
Value V3_11491 = ({ const Value t11902[] = {z_11490}; call(box10_11369, undefined, t11902, uint32_t(1)); }); Value m3_11492 = ({ const Value t11903[] = {Value(2.0), Value(Jround(((num(b_11410) - num(a2_11409)) / 3.0)))}; call(G.max6_903, undefined, t11903, uint32_t(2)); });
{ double e_11493 = 0.0;
for (; less(Value(e_11493), m3_11492, 0); (e_11493 = (e_11493 + 1.0))) {
{
Value x_11494 = add(a2_11409, Value((({ double t11905 = (e_11493 + 0.5); (t11905 * (num(b_11410) - num(a2_11409))); }) / num(m3_11492))));
(void)({ const Value t11906 = V3_11491; ({ const Value t11907[] = {Value((num(x_11494) - 0.6)), Value((num(H6_11408) - 0.09)), Value(1.2), Value(0.07), ({ const Value t11908[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_11376))))}; call(css11_11371, undefined, t11908, uint32_t(2)); }), Value(false)}; invoke(t11906, NM(235), SITE(7638), t11907, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t11911 = less(H6_11408, Value(2.6), 1); !t11911 ? Value(t11911) : ({ const Value t11909 = listed({TX(60), TX(41), TX(10), TX(11)}); ({ const Value t11910[] = {land_11375}; invoke(t11909, NM(249), SITE(7639), t11910, uint32_t(1)); }); }); }))) {
{
Value V3_11495 = ({ const Value t11912[] = {Value(27.1)}; call(box10_11369, undefined, t11912, uint32_t(1)); }); Value x_11496 = (truthy(get(p_11374, NM(404), SITE(7643))) ? Value((num(({ Value t11913 = element(get(p_11374, NM(404), SITE(7640)), 0.0); add(t11913, element(get(p_11374, NM(404), SITE(7641)), 1.0)); })) / 2.0)) : get(p_11374, NM(840), SITE(7642))); double l_11497 = (0.75 * num(({ const Value t11914[] = {({ const Value t11915[] = {Value((num(get(K_11362, NM(105), SITE(7644))) * 5.0))}; call(G.cos6_906, undefined, t11915, uint32_t(1)); })}; call(G.abs5_904, undefined, t11914, uint32_t(1)); })));
(void)({ const Value t11916 = V3_11495; ({ const Value t11917[] = {Value((num(x_11496) - 0.02)), Value((num(H6_11408) - 0.34)), Value(0.04), Value(0.34), f729(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11916, NM(235), SITE(7645), t11917, uint32_t(6)); }); });
(void)({ const Value t11918 = V3_11495; ({ const Value t11919[] = {Value((num(x_11496) - l_11497)), Value((num(H6_11408) - 0.38)), Value((2.0 * l_11497)), Value(0.05), f729(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t11918, NM(235), SITE(7646), t11919, uint32_t(6)); }); });
}
}
Value row7_11420 = Value(array());
if (truthy(get(p_11374, NM(404), SITE(7647)))) {
(void)({ const Value t11920 = row7_11420; ({ const Value t11921[] = {listed({get(G.IN_911, NM(849), SITE(7648)), Value(function(w746, "", 0, {box10_11369, p_11374, T4_11364, css11_11371, I2_11386, n3_11376, r_11384, heap5_11412, c2_11370, G15_11383}, 2))})}; invoke(t11920, NM(5), SITE(7649), t11921, uint32_t(1)); }); });
}
(void)({ const Value t11922 = row7_11420; ({ const Value t11923[] = {listed({add(get(G.IN_911, NM(850), SITE(7650)), Value(0.02)), Value(function(w748, "", 0, {box10_11369, p_11374, wood4_11389, T4_11364, css11_11371, n3_11376, G15_11383, seed2_11366, land_11375, K_11362, I2_11386}, 2))})}; invoke(t11922, NM(5), SITE(7651), t11923, uint32_t(1)); }); });
if (!looseEqual(get(p_11374, NM(809), SITE(7652)), null)) {
(void)({ const Value t11924 = row7_11420; ({ const Value t11925[] = {listed({add(get(G.IN_911, NM(336), SITE(7653)), Value(0.32)), Value(function(w749, "", 0, {box10_11369, p_11374, css11_11371, I2_11386, T4_11364, n3_11376}, 2))}), listed({add(get(G.IN_911, NM(336), SITE(7654)), Value(0.28)), Value(function(w750, "", 0, {box10_11369, p_11374, css11_11371, I2_11386, T4_11364, n3_11376}, 2))})}; invoke(t11924, NM(5), SITE(7655), t11925, uint32_t(2)); }); });
}
Value kit5_11421 = ({ Obj* t11926 = object(2); copyInto(t11926, K_11362); t11926->put(NM(851), I2_11386); Value{t11926}; });
for (Walk t11927(people8_11368); t11927.next();) { Value f3_11512 = t11927.now();
{
Value g_11513 = ({ const Value t11928[] = {kit5_11421}; call(f3_11512, undefined, t11928, uint32_t(1)); });
if (truthy(g_11513)) {
(void)({ const Value t11929 = row7_11420; ({ const Value t11930[] = {g_11513}; invoke(t11929, NM(5), SITE(7656), t11930, uint32_t(1)); }); });
}
}
}
(void)({ const Value t11931 = row7_11420; ({ const Value t11932[] = {Value(function(w751, "", 2, {}, 2))}; invoke(t11931, NM(21), SITE(7657), t11932, uint32_t(1)); }); });
for (Walk t11933(row7_11420); t11933.next();) { Value e_11516 = t11933.now();
(void)({ const Value t11934 = e_11516; const Value t11935 = element(t11934, Value(1.0)); call(t11935, t11934, nullptr, uint32_t(0)); });
}
if (less(n3_11376, Value(0.9), 0)) {
{
(void)({ const double t11937 = (({ double t11936 = (num(al_11385) * num(q2_11377)); (t11936 * (1.0 - num(n3_11376))); }) * 0.13); set(c2_11370, NM(163), Value(t11937), SITE(7658)); t11937; });
(void)({ const Value t11940 = ({ const Value t11938[] = {({ const Value t11939[] = {get(L2_11373, NM(246), SITE(7659)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc14_11372, undefined, t11939, uint32_t(3)); })}; call(css11_11371, undefined, t11938, uint32_t(1)); }); set(c2_11370, NM(49), t11940, SITE(7660)); t11940; });
for (Walk t11941(W8_11378); t11941.next();) { const Value t11942 = listOf(t11941.now()); Value x_11517 = element(t11942, 0.0); Value y_11518 = element(t11942, 1.0); Value w_11519 = element(t11942, 2.0); Value h4_11520 = element(t11942, 3.0);
{
(void)({ const Value t11943 = c2_11370; invoke(t11943, NM(141), SITE(7661), nullptr, uint32_t(0)); });
{ double e_11521 = 0.15;
for (; less(Value(e_11521), w_11519, 0); (void)(e_11521 = (e_11521 + 2.6))) {
{
(void)({ const Value t11945 = c2_11370; ({ const Value t11946[] = {({ const Value t11947 = B12_11363; ({ const Value t11948[] = {add(x_11517, Value(e_11521))}; invoke(t11947, NM(90), SITE(7662), t11948, uint32_t(1)); }); }), ({ const Value t11949 = B12_11363; ({ const Value t11950[] = {y_11518, x_11517}; invoke(t11949, NM(207), SITE(7663), t11950, uint32_t(2)); }); })}; invoke(t11945, NM(148), SITE(7664), t11946, uint32_t(2)); }); });
(void)({ const Value t11951 = c2_11370; ({ const Value t11952[] = {({ const Value t11953 = B12_11363; ({ const Value t11954[] = {add(add(x_11517, Value(e_11521)), Value(0.7))}; invoke(t11953, NM(90), SITE(7665), t11954, uint32_t(1)); }); }), ({ const Value t11955 = B12_11363; ({ const Value t11956[] = {y_11518, x_11517}; invoke(t11955, NM(207), SITE(7666), t11956, uint32_t(2)); }); })}; invoke(t11951, NM(147), SITE(7667), t11952, uint32_t(2)); }); });
(void)({ const Value t11957 = c2_11370; ({ const Value t11958[] = {({ const Value t11959 = B12_11363; ({ const Value t11960[] = {({ Value t11961 = add(add(x_11517, Value(e_11521)), Value(0.7)); add(t11961, Value((num(h4_11520) * 0.4))); })}; invoke(t11959, NM(90), SITE(7668), t11960, uint32_t(1)); }); }), ({ const Value t11962 = B12_11363; ({ const Value t11963[] = {add(y_11518, h4_11520), x_11517}; invoke(t11962, NM(207), SITE(7669), t11963, uint32_t(2)); }); })}; invoke(t11957, NM(147), SITE(7670), t11958, uint32_t(2)); }); });
(void)({ const Value t11964 = c2_11370; ({ const Value t11965[] = {({ const Value t11966 = B12_11363; ({ const Value t11967[] = {({ Value t11968 = add(x_11517, Value(e_11521)); add(t11968, Value((num(h4_11520) * 0.4))); })}; invoke(t11966, NM(90), SITE(7671), t11967, uint32_t(1)); }); }), ({ const Value t11969 = B12_11363; ({ const Value t11970[] = {add(y_11518, h4_11520), x_11517}; invoke(t11969, NM(207), SITE(7672), t11970, uint32_t(2)); }); })}; invoke(t11964, NM(147), SITE(7673), t11965, uint32_t(2)); }); });
}
} }
(void)({ const Value t11971 = c2_11370; invoke(t11971, NM(143), SITE(7674), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11972 = c2_11370; invoke(t11972, NM(61), SITE(7675), nullptr, uint32_t(0)); });
}
}
for (Walk t11973(({ const Value t11978 = W8_11378; invoke(t11978, NM(3), SITE(7676), nullptr, uint32_t(0)); })); t11973.next();) { const Value t11974 = listOf(t11973.now()); Value i_11522 = element(t11974, 0.0); const Value t11975 = listOf(element(t11974, 1.0)); Value x_11523 = element(t11975, 0.0); Value y_11524 = element(t11975, 1.0); Value w_11525 = element(t11975, 2.0); Value h4_11526 = element(t11975, 3.0); Value t11976 = element(t11975, 4.0); if (t11976.undef()) t11976 = ({ const Value t11977[] = {Value(1.0), Value(Jround((num(w_11525) / 2.1)))}; call(G.max6_903, undefined, t11977, uint32_t(2)); }); Value m3_11527 = t11976;
{
(void)({ const Value t11979 = B12_11363; ({ const Value t11980[] = {x_11523, y_11524, w_11525, h4_11526, null}; invoke(t11979, NM(235), SITE(7677), t11980, uint32_t(5)); }); });
(void)({ const Value t11981 = B12_11363; ({ const Value t11982[] = {({ const Value t11983 = global(NM(136), SITE(7678)); ({ const Value t11984[] = {made(SHAPE(10), {Value((num(m3_11527) - 1.0))}), Value(function(w752, "", 2, {x_11523, w_11525, m3_11527, y_11524, h4_11526}, 2))}; invoke(t11983, NM(80), SITE(7679), t11984, uint32_t(2)); }); }), ({ const Value t11985[] = {Value(1.0), Value((0.05 * num(get(B12_11363, NM(200), SITE(7680)))))}; call(G.max6_903, undefined, t11985, uint32_t(2)); }), Value(0.85)}; invoke(t11981, NM(213), SITE(7681), t11982, uint32_t(3)); }); });
if ((less(q2_11377, Value(0.3), 1) && less(({ const Value t11986[] = {i_11522, Value(60.0)}; call(r_11384, undefined, t11986, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_11530 = add(add(x_11523, Value(((double(i32((num(({ const Value t11987[] = {i_11522, Value(61.0)}; call(r_11384, undefined, t11987, uint32_t(2)); })) * num(m3_11527))) | i32(0.0)) * num(w_11525)) / num(m3_11527)))), Value(0.1));
(void)({ const Value t11988 = B12_11363; ({ const Value t11989[] = {s2_11530, add(y_11524, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t11990 = T4_11364; ({ const Value t11991[] = {(less(({ const Value t11992[] = {i_11522, Value(62.0)}; call(r_11384, undefined, t11992, uint32_t(2)); }), Value(0.5), 0) ? get(T4_11364, NM(846), SITE(7682)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t11990, NM(614), SITE(7683), t11991, uint32_t(1)); }); })}; invoke(t11988, NM(235), SITE(7684), t11989, uint32_t(5)); }); });
(void)({ const Value t11993 = B12_11363; ({ const Value t11994[] = {add(s2_11530, Value(0.08)), add(y_11524, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t11995 = T4_11364; ({ const Value t11996[] = {element(G15_11383, double(i32((num(({ const Value t11997[] = {i_11522, Value(63.0)}; call(r_11384, undefined, t11997, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t11995, NM(614), SITE(7685), t11996, uint32_t(1)); }); }), Value(false)}; invoke(t11993, NM(235), SITE(7686), t11994, uint32_t(6)); }); });
}
}
}
}
Value o_11390 = ({ const Value t12001 = ({ Value t11999; t11999 = ({ const Value t12000 = live3_11367; if (t12000.none()) goto L11998; get(t12000, NM(350), SITE(7687)); }); L11998: t11999; }); truthy(t12001) ? t12001 : Value(0.0); });
if (equal(kind3_11382, TX(633))) {
{
double w_11531 = (num(dw_11380) / 2.0);
for (Walk t12002(listed({Value((-1.0)), Value(1.0)})); t12002.next();) { Value s2_11532 = t12002.now();
{
Value x_11533 = ({ Value t12003 = add(dx_11379, Value((less(s2_11532, Value(0.0), 1) ? w_11531 : 0.0))); add(t12003, Value((((num(s2_11532) * num(o_11390)) * w_11531) * 0.86))); });
(void)({ const Value t12004 = B12_11363; ({ const Value t12005[] = {x_11533, Value(0.0), Value(w_11531), dh_11381, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t12004, NM(235), SITE(7688), t12005, uint32_t(7)); }); });
(void)({ const Value t12006 = B12_11363; ({ const Value t12007[] = {listed({listed({listed({add(x_11533, Value((less(s2_11532, Value(0.0), 0) ? (w_11531 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_11533, Value((less(s2_11532, Value(0.0), 0) ? (w_11531 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t12006, NM(213), SITE(7689), t12007, uint32_t(3)); }); });
}
}
(void)({ const Value t12008 = B12_11363; ({ const Value t12009[] = {Value((num(dx_11379) - 0.06)), dh_11381, add(dw_11380, Value(0.12)), Value(0.14), ({ const Value t12010 = T4_11364; ({ const Value t12011[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12010, NM(614), SITE(7690), t12011, uint32_t(1)); }); })}; invoke(t12008, NM(235), SITE(7691), t12009, uint32_t(5)); }); });
}
} else {
if (equal(kind3_11382, TX(645))) {
{
(void)({ const Value t12012 = c2_11370; invoke(t12012, NM(54), SITE(7692), nullptr, uint32_t(0)); });
(void)({ const Value t12013 = al_11385; set(c2_11370, NM(163), t12013, SITE(7693)); t12013; });
(void)({ const Value t12014 = c2_11370; invoke(t12014, NM(141), SITE(7694), nullptr, uint32_t(0)); });
(void)({ const Value t12015 = c2_11370; ({ const Value t12016[] = {({ const Value t12017 = B12_11363; ({ const Value t12018[] = {dx_11379}; invoke(t12017, NM(90), SITE(7695), t12018, uint32_t(1)); }); }), ({ const Value t12019 = B12_11363; ({ const Value t12020[] = {dh_11381, dx_11379}; invoke(t12019, NM(207), SITE(7696), t12020, uint32_t(2)); }); }), Value((num(dw_11380) * num(get(B12_11363, NM(200), SITE(7697))))), Value((num(dh_11381) * num(get(B12_11363, NM(200), SITE(7698)))))}; invoke(t12015, NM(235), SITE(7699), t12016, uint32_t(4)); }); });
(void)({ const Value t12021 = c2_11370; invoke(t12021, NM(262), SITE(7700), nullptr, uint32_t(0)); });
(void)({ const Value t12022 = B12_11363; ({ const Value t12023[] = {dx_11379, Value(0.0), dw_11380, dh_11381, f729(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12022, NM(235), SITE(7701), t12023, uint32_t(5)); }); });
(void)({ const Value t12024 = B12_11363; ({ const Value t12025[] = {add(dx_11379, Value(0.3)), Value(0.06), Value((num(dw_11380) - 0.6)), Value((num(dh_11381) - 0.34)), f729(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12024, NM(235), SITE(7702), t12025, uint32_t(5)); }); });
(void)({ const Value t12026 = B12_11363; ({ const Value t12027[] = {add(dx_11379, Value((num(dw_11380) / 2.0))), Value(1.62), Value(0.2), ({ const Value t12028[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css11_11371, undefined, t12028, uint32_t(2)); })}; invoke(t12026, NM(215), SITE(7703), t12027, uint32_t(4)); }); });
(void)({ const Value t12029 = B12_11363; ({ const Value t12030[] = {dx_11379, Value(0.0), dw_11380, Value(0.07), f729(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12029, NM(235), SITE(7704), t12030, uint32_t(6)); }); });
(void)({ const Value t12031 = B12_11363; ({ const Value t12032[] = {dx_11379, Value((num(dh_11381) - 0.12)), dw_11380, Value(0.08), ({ const Value t12033[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css11_11371, undefined, t12033, uint32_t(2)); }), Value(false)}; invoke(t12031, NM(235), SITE(7705), t12032, uint32_t(6)); }); });
if (less(o_11390, Value(0.004), 1)) {
for (Walk t12034(({ const Value t12040 = ({ Value t12036; t12036 = ({ const Value t12038 = ({ const Value t12037 = live3_11367; if (t12037.none()) goto L12035; get(t12037, NM(852), SITE(7706)); }); if (t12038.none()) goto L12035; const Value t12039 = get(t12038, NM(853), SITE(7707)); if (t12039.none()) goto L12035; call(t12039, t12038, nullptr, uint32_t(0)); }); L12035: t12036; }); truthy(t12040) ? t12040 : Value(array()); })); t12034.next();) { Value f3_11535 = t12034.now();
(void)({ const Value t12043 = ({ const Value t12041[] = {({ Obj* t12042 = object(2); copyInto(t12042, K_11362); t12042->put(NM(851), I2_11386); Value{t12042}; })}; call(f3_11535, undefined, t12041, uint32_t(1)); }); const Value t12044 = element(t12043, Value(1.0)); call(t12044, t12043, nullptr, uint32_t(0)); });
}
}
double w_11534 = (num(dw_11380) / 2.0);
for (Walk t12045(listed({Value((-1.0)), Value(1.0)})); t12045.next();) { Value s2_11536 = t12045.now();
{
Value x_11537 = ({ Value t12047 = add(dx_11379, Value((less(s2_11536, Value(0.0), 1) ? w_11534 : 0.0))); add(t12047, Value(((num(s2_11536) * num(({ const Value t12046[] = {o_11390, Value(0.0), Value(1.0)}; call(G.ease3_910, undefined, t12046, uint32_t(3)); }))) * w_11534))); });
(void)({ const Value t12048 = B12_11363; ({ const Value t12049[] = {x_11537, Value(0.0), Value(w_11534), dh_11381, ({ const Value t12050 = T4_11364; ({ const Value t12051[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t12050, NM(614), SITE(7708), t12051, uint32_t(1)); }); })}; invoke(t12048, NM(235), SITE(7709), t12049, uint32_t(5)); }); });
(void)({ const Value t12052 = B12_11363; ({ const Value t12053[] = {x_11537, Value(1.0), Value(w_11534), Value(0.16), ({ const Value t12054[] = {({ const Value t12055 = T4_11364; ({ const Value t12056[] = {get(T4_11364, NM(846), SITE(7710))}; invoke(t12055, NM(614), SITE(7711), t12056, uint32_t(1)); }); })}; call(css11_11371, undefined, t12054, uint32_t(1)); }), Value(false)}; invoke(t12052, NM(235), SITE(7712), t12053, uint32_t(6)); }); });
(void)({ const Value t12057 = B12_11363; ({ const Value t12058[] = {listed({listed({listed({add(x_11537, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_11537, Value(w_11534))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_11537, Value(w_11534))) - 0.1)), Value((num(dh_11381) - 0.14))}), listed({add(x_11537, Value(0.1)), Value((num(dh_11381) - 0.14))}), listed({add(x_11537, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t12057, NM(213), SITE(7713), t12058, uint32_t(3)); }); });
(void)({ const Value t12059 = B12_11363; ({ const Value t12060[] = {add(x_11537, Value((w_11534 / 2.0))), Value(1.66), Value(0.21), ({ const Value t12061 = T4_11364; ({ const Value t12062[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t12061, NM(614), SITE(7714), t12062, uint32_t(1)); }); })}; invoke(t12059, NM(215), SITE(7715), t12060, uint32_t(4)); }); });
(void)({ const Value t12063 = B12_11363; ({ const Value t12064[] = {add(x_11537, Value((w_11534 / 2.0))), Value(1.66), Value(0.16), ({ const Value t12065[] = {({ const Value t12066[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_11376}; call(mixc14_11372, undefined, t12066, uint32_t(3)); }), Value(0.95)}; call(css11_11371, undefined, t12065, uint32_t(2)); })}; invoke(t12063, NM(215), SITE(7716), t12064, uint32_t(4)); }); });
}
}
(void)({ const Value t12067 = c2_11370; invoke(t12067, NM(61), SITE(7717), nullptr, uint32_t(0)); });
(void)({ const Value t12068 = B12_11363; ({ const Value t12069[] = {Value((num(dx_11379) - 0.06)), dh_11381, add(dw_11380, Value(0.12)), Value(0.1), ({ const Value t12070 = T4_11364; ({ const Value t12071[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12070, NM(614), SITE(7718), t12071, uint32_t(1)); }); })}; invoke(t12068, NM(235), SITE(7719), t12069, uint32_t(5)); }); });
}
} else {
{
double w_11538 = (num(dw_11380) * (1.0 - (0.8 * num(({ const Value t12072[] = {o_11390, Value(0.0), Value(1.0)}; call(G.ease3_910, undefined, t12072, uint32_t(3)); }))))); Value D22_11539 = ({ const Value t12073 = get(R3_11365, NM(830), SITE(7720)); truthy(t12073) ? t12073 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_11540 = ({ const Value t12074 = T4_11364; ({ const Value t12075[] = {D22_11539}; invoke(t12074, NM(614), SITE(7721), t12075, uint32_t(1)); }); });
(void)({ const Value t12076 = B12_11363; ({ const Value t12077[] = {listed({listed({dx_11379, Value(0.0)}), listed({add(dx_11379, Value(w_11538)), Value((0.1 * num(o_11390)))}), listed({add(dx_11379, Value(w_11538)), Value((num(dh_11381) - (0.1 * num(o_11390))))}), listed({dx_11379, dh_11381})}), null}; invoke(t12076, NM(250), SITE(7722), t12077, uint32_t(2)); }); });
(void)({ const Value t12078 = B12_11363; ({ const Value t12079[] = {dx_11379, Value(0.0), Value(w_11538), Value(0.7), f3_11540}; invoke(t12078, NM(235), SITE(7723), t12079, uint32_t(5)); }); });
(void)({ const Value t12080 = B12_11363; ({ const Value t12081[] = {dx_11379, Value((num(dh_11381) - 0.16)), Value(w_11538), Value(0.16), f3_11540, Value(false)}; invoke(t12080, NM(235), SITE(7724), t12081, uint32_t(6)); }); });
(void)({ const Value t12082 = B12_11363; ({ const Value t12083[] = {dx_11379, Value(0.0), Value((w_11538 * 0.13)), dh_11381, f3_11540, Value(false)}; invoke(t12082, NM(235), SITE(7725), t12083, uint32_t(6)); }); });
(void)({ const Value t12084 = B12_11363; ({ const Value t12085[] = {add(dx_11379, Value((w_11538 * 0.87))), Value(0.0), Value((w_11538 * 0.13)), dh_11381, f3_11540, Value(false)}; invoke(t12084, NM(235), SITE(7726), t12085, uint32_t(6)); }); });
(void)({ const Value t12086 = B12_11363; ({ const Value t12087[] = {add(dx_11379, Value((w_11538 * 0.92))), Value(1.02), Value(0.05), ({ const Value t12088 = T4_11364; ({ const Value t12089[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t12088, NM(614), SITE(7727), t12089, uint32_t(1)); }); })}; invoke(t12086, NM(215), SITE(7728), t12087, uint32_t(4)); }); });
(void)({ const Value t12090 = B12_11363; ({ const Value t12091[] = {Value((num(dx_11379) - 0.07)), Value(0.0), Value(0.07), dh_11381, f3_11540, Value(false)}; invoke(t12090, NM(235), SITE(7729), t12091, uint32_t(6)); }); });
(void)({ const Value t12092 = B12_11363; ({ const Value t12093[] = {add(dx_11379, dw_11380), Value(0.0), Value(0.07), dh_11381, f3_11540, Value(false)}; invoke(t12092, NM(235), SITE(7730), t12093, uint32_t(6)); }); });
}
}
}
return undefined;
}
// rows3 27136
Value f742(Value V3_11456, Value x_11457, double y_11458, double w_11459, double h4_11460, double m3_11461, Value id_11462, Value tall_11463, Value r_11384, Value heap5_11412) { Globals& G = *now_; if (missing(tall_11463)) tall_11463 = Value(0.0); 
{ double e_11464 = 0.0;
for (; (e_11464 < m3_11461); (e_11464 = (e_11464 + 1.0))) {
{
double y02_11465 = (y_11458 + ((e_11464 * h4_11460) / m3_11461));
Value u_11466 = add(x_11457, Value(0.04)); double k_11467 = 0.0; double col_11468 = double(i32((num(({ const Value t12138[] = {id_11462, Value(e_11464)}; call(r_11384, undefined, t12138, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t12139 = u_11466; less(t12139, Value((num(add(x_11457, Value(w_11459))) - 0.07)), 0); })) {
{
if ((Jmod(k_11467, 4.0) == 0.0)) {
(void)(col_11468 = double(i32((num(({ const Value t12140[] = {id_11462, Value(e_11464), Value(k_11467)}; call(r_11384, undefined, t12140, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_11469 = (truthy(tall_11463) ? 0.085 : (0.1 + (0.12 * num(({ const Value t12141[] = {id_11462, Value(e_11464), Value(double(i32(k_11467) >> (u32(2.0) & 31))), Value(3.0)}; call(r_11384, undefined, t12141, uint32_t(4)); }))))); double t_11470 = ((h4_11460 / m3_11461) * (truthy(tall_11463) ? 0.7 : (0.42 + (0.38 * num(({ const Value t12142[] = {id_11462, Value(e_11464), Value(double(i32(k_11467) >> (u32(2.0) & 31))), Value(4.0)}; call(r_11384, undefined, t12142, uint32_t(4)); }))))));
if (less(({ const Value t12143[] = {id_11462, Value(e_11464), Value(k_11467), Value(5.0)}; call(r_11384, undefined, t12143, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t12146 = col_11468; Value t12147 = u_11466; f738(V3_11456, t12146, t12147, (y02_11465 + 0.03), (num(({ const Value t12144[] = {Value(g_11469), Value(({ double t12145 = (num(add(x_11457, Value(w_11459))) - 0.04); (t12145 - num(u_11466)); }))}; call(G.min6_902, undefined, t12144, uint32_t(2)); })) - 0.015), t_11470, heap5_11412); });
}
(void)(u_11466 = add(u_11466, Value((g_11469 + 0.008))));
(k_11467 = (k_11467 + 1.0));
}
}
}
} }
return undefined;
}
// text 27464
Value w776(const Call& c) { (void)c; Value self = c.self;  const Value K_11617 = c.fn->held_()[0]; const double m3_11632 = num(c.fn->held_()[1]); const Value c2_11620 = c.fn->held_()[2];  Value t_11664 = c[0]; Value x_11665 = c[1]; Value y_11666 = c[2]; Value h4_11667 = c[3]; Value col_11668 = c[4]; Value t12397 = c[5]; if (t12397.undef()) t12397 = Value(600.0); Value w_11669 = t12397; Value t12398 = c[6]; if (t12398.undef()) t12398 = TX(35); Value al_11670 = t12398; 
(void)({ const Value t12401 = ({ const Value t12399 = K_11617; ({ const Value t12400[] = {Value(Jmax(7.0, (num(h4_11667) * m3_11632))), w_11669}; invoke(t12399, NM(255), SITE(7925), t12400, uint32_t(2)); }); }); set(c2_11620, NM(48), t12401, SITE(7926)); t12401; });
(void)({ const Value t12402 = al_11670; set(c2_11620, NM(52), t12402, SITE(7927)); t12402; });
(void)({ const Value t12403 = col_11668; set(c2_11620, NM(49), t12403, SITE(7928)); t12403; });
(void)({ const Value t12404 = c2_11620; ({ const Value t12405[] = {t_11664, ({ const Value t12406 = self; ({ const Value t12407[] = {x_11665}; invoke(t12406, NM(90), SITE(7929), t12407, uint32_t(1)); }); }), ({ const Value t12408 = self; ({ const Value t12409[] = {y_11666, x_11665}; invoke(t12408, NM(207), SITE(7930), t12409, uint32_t(2)); }); })}; invoke(t12404, NM(53), SITE(7931), t12405, uint32_t(3)); }); });
(void)({ const Value t12410 = TX(35); set(c2_11620, NM(52), t12410, SITE(7932)); t12410; });
return undefined;
}
// function 29041
Value w921(const Call& c) { (void)c;   const Value S37_12191 = c.fn->held_()[0];  Value b_12194 = c[0]; Value i_12195 = c[1]; 
return ({ const Value t14318 = b_12194; ({ const Value t14319[] = {({ Value t14320 = add(get(S37_12191, NM(0), SITE(9092)), Value(0.8)); add(t14320, Value((num(i_12195) * 0.7))); }), get(S37_12191, NM(88), SITE(9093))}; invoke(t14318, NM(898), SITE(9094), t14319, uint32_t(2)); }); });
}
// function 29412
static Sleeper g986(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12321 = c[0]; 
Value c2_12322 = ({ const Value t15086 = S37_12321; ({ const Value t15087[] = {TX(996), get(S37_12321, NM(0), SITE(9642)), add(get(S37_12321, NM(88), SITE(9643)), Value(0.04)), made(SHAPE(183), {TX(819)})}; invoke(t15086, NM(907), SITE(9644), t15087, uint32_t(4)); }); }); Value a2_12323 = ({ const Value t15088 = S37_12321; ({ const Value t15089[] = {TX(897), TX(677)}; invoke(t15088, NM(900), SITE(9645), t15089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15090 = a2_12323; ({ const Value t15091[] = {get(S37_12321, NM(0), SITE(9646)), get(S37_12321, NM(88), SITE(9647))}; invoke(t15090, NM(898), SITE(9648), t15091, uint32_t(2)); }); })});
(void)({ const double t15092 = 1.0; set(a2_12323, NM(96), Value(t15092), SITE(9649)); t15092; });
(void)({ const Value t15093 = TX(1001); set(a2_12323, NM(438), t15093, SITE(9650)); t15093; });
(void)({ const Value t15094 = S37_12321; ({ const Value t15095[] = {TX(997), Value((-24.0)), a2_12323}; invoke(t15094, NM(882), SITE(9651), t15095, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15096 = a2_12323; ({ const Value t15097[] = {TX(1001), ({ const Value t15098 = S37_12321; ({ const Value t15099[] = {Value(15.0), Value(30.0)}; invoke(t15098, NM(97), SITE(9652), t15099, uint32_t(2)); }); })}; invoke(t15096, NM(902), SITE(9653), t15097, uint32_t(2)); }); })});
if (truthy(({ const Value t15102 = get(get(S37_12321, NM(919), SITE(9654)), NM(764), SITE(9655)); truthy(t15102) ? t15102 : ({ const Value t15100 = S37_12321; ({ const Value t15101[] = {Value(0.4)}; invoke(t15100, NM(584), SITE(9656), t15101, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t15103 = S37_12321; ({ const Value t15104[] = {TX(976), Value((-22.0)), a2_12323}; invoke(t15103, NM(882), SITE(9657), t15104, uint32_t(3)); }); });
(void)({ const double t15105 = 0.0; set(a2_12323, NM(438), Value(t15105), SITE(9658)); t15105; });
(void)(co_await Each{({ const Value t15106 = a2_12323; ({ const Value t15107[] = {TX(940), Value(1.0)}; invoke(t15106, NM(902), SITE(9659), t15107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15108 = a2_12323; ({ const Value t15109[] = {TX(1015), Value(2.0)}; invoke(t15108, NM(902), SITE(9660), t15109, uint32_t(2)); }); })});
}
}
(void)({ const double t15110 = 0.0; set(a2_12323, NM(438), Value(t15110), SITE(9661)); t15110; });
(void)(co_await Each{({ const Value t15111 = a2_12323; ({ const Value t15112[] = {TX(720), Value(3.0)}; invoke(t15111, NM(902), SITE(9662), t15112, uint32_t(2)); }); })});
(void)({ const bool t15113 = true; set(c2_12322, NM(908), Value(t15113), SITE(9663)); t15113; });
(void)(co_await Each{({ const Value t15114 = a2_12323; invoke(t15114, NM(426), SITE(9664), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29752
static Sleeper g1043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_12039 = c.fn->held_()[0]; Value S37_12442 = c[0]; 
Value a2_12443 = ({ const Value t15904 = S37_12442; ({ const Value t15905[] = {TX(662), TX(35)}; invoke(t15904, NM(900), SITE(10178), t15905, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15906[] = {S37_12442, a2_12443, get(S37_12442, NM(0), SITE(10179))}; call(moonhop_12039, undefined, t15906, uint32_t(3)); })});
(void)(co_await Each{({ const Value t15907 = a2_12443; ({ const Value t15908[] = {TX(949), Value(3.0)}; invoke(t15907, NM(902), SITE(10180), t15908, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15909[] = {S37_12442, a2_12443, add(element(get(S37_12442, NM(296), SITE(10181)), 1.0), Value(2.0))}; call(moonhop_12039, undefined, t15909, uint32_t(3)); })});
(void)({ const bool t15910 = true; set(a2_12443, NM(908), Value(t15910), SITE(10182)); t15910; });
co_return undefined;
}
Value w1043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29823
static Sleeper g1049(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12458 = c.fn->held_()[0]; Box* i_12460 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t15978 = S37_12458; ({ const Value t15979[] = {Value((num(i_12460->v) * 0.5))}; invoke(t15978, NM(835), SITE(10228), t15979, uint32_t(1)); }); })});
Value a2_12461 = ({ const Value t15980 = S37_12458; ({ const Value t15981[] = {TX(674), TX(677), get(G.Z_986, NM(93), SITE(10229))}; invoke(t15980, NM(900), SITE(10230), t15981, uint32_t(3)); }); });
(void)({ const Value t15983 = ({ const Value t15982 = TX(780); set(a2_12461, NM(95), t15982, SITE(10231)); t15982; }); set(a2_12461, NM(438), t15983, SITE(10232)); t15983; });
if (equal(i_12460->v, Value(0.0))) {
(void)({ const Value t15984 = S37_12458; ({ const Value t15985[] = {TX(976), Value((-14.0)), a2_12461}; invoke(t15984, NM(882), SITE(10233), t15985, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15986 = a2_12461; ({ const Value t15987[] = {({ Value t15993 = get(a2_12461, NM(0), SITE(10234)); add(t15993, Value(({ Value t15992 = ({ const Value t15988 = S37_12458; ({ const Value t15989[] = {Value((-1.0)), Value(1.0)}; invoke(t15988, NM(899), SITE(10235), t15989, uint32_t(2)); }); }); (num(t15992) * num(({ const Value t15990 = S37_12458; ({ const Value t15991[] = {Value(3.0), Value(5.0)}; invoke(t15990, NM(97), SITE(10236), t15991, uint32_t(2)); }); }))); }))); }), get(G.Z_986, NM(93), SITE(10237)), made(SHAPE(210), {Value(true), Value(true)})}; invoke(t15986, NM(898), SITE(10238), t15987, uint32_t(3)); }); })});
(void)({ const double t15994 = 0.0; set(a2_12461, NM(438), Value(t15994), SITE(10239)); t15994; });
(void)(co_await Each{({ const Value t15995 = a2_12461; ({ const Value t15996[] = {TX(173), ({ const Value t15997 = S37_12458; ({ const Value t15998[] = {Value(5.0), Value(9.0)}; invoke(t15997, NM(97), SITE(10240), t15998, uint32_t(2)); }); })}; invoke(t15995, NM(902), SITE(10241), t15996, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15999 = a2_12461; ({ const Value t16000[] = {TX(725), Value(6.0), made(SHAPE(98), {TX(49)})}; invoke(t15999, NM(902), SITE(10242), t16000, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16001 = a2_12461; invoke(t16001, NM(904), SITE(10243), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1049(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1049(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 29844
static Sleeper g1051(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12465 = c[0]; Value c2_12466 = c[1]; Value l_12467 = c[2]; Value v_12468 = c[3]; 
(void)(co_await Each{({ const Value t16019 = S37_12465; ({ Arr* t16020 = array(2); spread(t16020, ({ const Value t16021 = l_12467; ({ const Value t16022[] = {Value(function(w1052, "", 2, {S37_12465, v_12468}, 2))}; invoke(t16021, NM(41), SITE(10260), t16022, uint32_t(1)); }); })); t16020->push(({ const Value t16023 = Value(function(w1054, "", 0, {c2_12466, v_12468}, 0)); call(t16023, undefined, nullptr, uint32_t(0)); })); const Value t16020r = invoke(t16019, NM(240), SITE(10261), t16020->a, uint32_t(t16020->n)); keep(t16020); t16020r; }); })});
(void)({ const Value t16024 = S37_12465; ({ const Value t16025[] = {TX(1056), Value((-12.0)), v_12468}; invoke(t16024, NM(882), SITE(10262), t16025, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16026 = c2_12466; ({ const Value t16027[] = {TX(725), Value(3.5), made(SHAPE(98), {TX(49)})}; invoke(t16026, NM(902), SITE(10263), t16027, uint32_t(3)); }); })});
(void)({ const Value t16028 = S37_12465; ({ const Value t16029[] = {TX(1057), Value((-18.0)), c2_12466}; invoke(t16028, NM(882), SITE(10264), t16029, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16030 = v_12468; ({ const Value t16031[] = {c2_12466, Value(0.2)}; invoke(t16030, NM(911), SITE(10265), t16031, uint32_t(2)); }); })});
(void)({ const Value t16032 = v_12468; invoke(t16032, NM(912), SITE(10266), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16033 = S37_12465; ({ const Value t16034[] = {Value(1.4)}; invoke(t16033, NM(835), SITE(10267), t16034, uint32_t(1)); }); })});
if (!truthy(get(v_12468, NM(26), SITE(10268)))) {
(void)({ const Value t16036 = ({ const Value t16035[] = {S37_12465, TX(1052), v_12468, made(SHAPE(209), {Value(1.5)})}; call(G.ride2_972, undefined, t16035, uint32_t(4)); }); set(v_12468, NM(26), t16036, SITE(10269)); t16036; });
}
(void)({ const Value t16037 = S37_12465; ({ const Value t16038[] = {TX(727), Value((-12.0)), v_12468}; invoke(t16037, NM(882), SITE(10270), t16038, uint32_t(3)); }); });
(void)({ const Value t16039 = v_12468; invoke(t16039, NM(913), SITE(10271), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29994
static Sleeper g1078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12516 = c[0]; 
Value c2_12517 = TX(1113); Value a2_12518 = ({ const Value t16441 = S37_12516; ({ const Value t16442[] = {made(SHAPE(227), {c2_12517, c2_12517, c2_12517, c2_12517, Value(2.0), c2_12517, c2_12517, TX(662)}), TX(35)}; invoke(t16441, NM(900), SITE(10510), t16442, uint32_t(2)); }); }); Value h4_12519 = ({ const Value t16443 = S37_12516; ({ const Value t16444[] = {TX(738), add(get(S37_12516, NM(0), SITE(10511)), Value(0.8)), Value((num(get(S37_12516, NM(88), SITE(10512))) - 0.06))}; invoke(t16443, NM(907), SITE(10513), t16444, uint32_t(3)); }); }); Value b_12520 = ({ const Value t16445 = S37_12516; ({ const Value t16446[] = {TX(242), get(S37_12516, NM(0), SITE(10514)), add(get(S37_12516, NM(88), SITE(10515)), Value(0.02))}; invoke(t16445, NM(907), SITE(10516), t16446, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16447 = a2_12518; ({ const Value t16448[] = {get(S37_12516, NM(0), SITE(10517)), get(S37_12516, NM(88), SITE(10518))}; invoke(t16447, NM(898), SITE(10519), t16448, uint32_t(2)); }); })});
(void)({ const double t16449 = 0.32; set(a2_12518, NM(616), Value(t16449), SITE(10520)); t16449; });
(void)({ const Value t16451 = ({ const Value t16450 = TX(909); set(a2_12518, NM(95), t16450, SITE(10521)); t16450; }); set(a2_12518, NM(438), t16451, SITE(10522)); t16451; });
{ double i_12521 = 0.0;
for (; (i_12521 < 3.0); (i_12521 = (i_12521 + 1.0))) {
{
Value q2_12522 = ({ const Value t16453 = S37_12516; ({ const Value t16454[] = {TX(674), ({ const Value t16455 = S37_12516; ({ const Value t16456[] = {TX(35), TX(32)}; invoke(t16455, NM(899), SITE(10523), t16456, uint32_t(2)); }); })}; invoke(t16453, NM(900), SITE(10524), t16454, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16457 = q2_12522; ({ const Value t16458[] = {add(get(S37_12516, NM(0), SITE(10525)), Value(1.3)), get(S37_12516, NM(88), SITE(10526))}; invoke(t16457, NM(898), SITE(10527), t16458, uint32_t(2)); }); })});
(void)({ const double t16459 = (-1.0); set(q2_12522, NM(96), Value(t16459), SITE(10528)); t16459; });
(void)(co_await Each{({ const Value t16460 = q2_12522; ({ const Value t16461[] = {TX(752), Value(3.0)}; invoke(t16460, NM(902), SITE(10529), t16461, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16462 = q2_12522; ({ const Value t16463[] = {TX(173), Value(1.0)}; invoke(t16462, NM(902), SITE(10530), t16463, uint32_t(2)); }); })});
(void)({ const Value t16464 = S37_12516; ({ const Value t16465[] = {TX(941), Value((-22.0)), q2_12522}; invoke(t16464, NM(882), SITE(10531), t16465, uint32_t(3)); }); });
(void)({ const Value t16467 = ({ const Value t16466 = TX(898); set(a2_12518, NM(438), t16466, SITE(10532)); t16466; }); set(a2_12518, NM(95), t16467, SITE(10533)); t16467; });
if (truthy(({ const Value t16468 = S37_12516; ({ const Value t16469[] = {Value(0.5)}; invoke(t16468, NM(584), SITE(10534), t16469, uint32_t(1)); }); }))) {
{
(void)({ const Value t16470 = S37_12516; ({ const Value t16471[] = {TX(976), Value((-16.0)), q2_12522}; invoke(t16470, NM(882), SITE(10535), t16471, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16472 = q2_12522; ({ const Value t16473[] = {TX(916), Value(1.6)}; invoke(t16472, NM(902), SITE(10536), t16473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16474 = q2_12522; ({ const Value t16475[] = {TX(721), Value(1.8)}; invoke(t16474, NM(902), SITE(10537), t16475, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16476 = S37_12516; ({ const Value t16477[] = {Value(2.4)}; invoke(t16476, NM(835), SITE(10538), t16477, uint32_t(1)); }); })});
}
(void)({ const Value t16481 = ({ const Value t16480 = ({ const Value t16478 = S37_12516; ({ const Value t16479[] = {TX(909), TX(459), TX(949)}; invoke(t16478, NM(899), SITE(10539), t16479, uint32_t(3)); }); }); set(a2_12518, NM(438), t16480, SITE(10540)); t16480; }); set(a2_12518, NM(95), t16481, SITE(10541)); t16481; });
(void)({ const Value t16482 = S37_12516; ({ const Value t16483[] = {({ const Value t16484 = q2_12522; invoke(t16484, NM(904), SITE(10542), nullptr, uint32_t(0)); })}; invoke(t16482, NM(291), SITE(10543), t16483, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16485 = S37_12516; ({ const Value t16486[] = {({ const Value t16487 = S37_12516; ({ const Value t16488[] = {Value(2.0), Value(5.0)}; invoke(t16487, NM(97), SITE(10544), t16488, uint32_t(2)); }); })}; invoke(t16485, NM(835), SITE(10545), t16486, uint32_t(1)); }); })});
}
} }
(void)({ const double t16489 = 0.0; set(a2_12518, NM(438), Value(t16489), SITE(10546)); t16489; });
(void)({ const double t16490 = 0.0; set(a2_12518, NM(616), Value(t16490), SITE(10547)); t16490; });
(void)({ const bool t16492 = ({ const bool t16491 = true; set(h4_12519, NM(908), Value(t16491), SITE(10548)); t16491; }); set(b_12520, NM(908), Value(t16492), SITE(10549)); t16492; });
(void)(co_await Each{({ const Value t16493 = a2_12518; ({ const Value t16494[] = {TX(1044), Value(3.0)}; invoke(t16493, NM(902), SITE(10550), t16494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16495 = a2_12518; ({ const Value t16496[] = {Value((-1.0))}; invoke(t16495, NM(904), SITE(10551), t16496, uint32_t(1)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30711
Value w1146(const Call& c) { (void)c;   const Value f3_12690 = c.fn->held_()[0]; const Value S37_12687 = c.fn->held_()[1];  Value b_12696 = c[0]; 
return ({ const Value t17997 = Value(function(w1147, "", 0, {b_12696, f3_12690, S37_12687}, 0)); call(t17997, undefined, nullptr, uint32_t(0)); });
}
// function 31032
static Sleeper g1191(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12771 = c[0]; 
Value l_12772 = ({ const Value t18606[] = {S37_12771, TX(662), Value(3.0)}; call(G.group2_971, undefined, t18606, uint32_t(3)); }); Value f3_12773 = ({ const Value t18607 = S37_12771; ({ const Value t18608[] = {TX(242), get(S37_12771, NM(0), SITE(12047)), get(S37_12771, NM(88), SITE(12048))}; invoke(t18607, NM(907), SITE(12049), t18608, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18609 = S37_12771; ({ Arr* t18610 = array(1); spread(t18610, ({ const Value t18611 = l_12772; ({ const Value t18612[] = {Value(function(w1192, "", 2, {S37_12771}, 2))}; invoke(t18611, NM(41), SITE(12050), t18612, uint32_t(1)); }); })); const Value t18610r = invoke(t18609, NM(240), SITE(12051), t18610->a, uint32_t(t18610->n)); keep(t18610); t18610r; }); })});
(void)(co_await Each{({ const Value t18613 = S37_12771; ({ Arr* t18614 = array(1); spread(t18614, ({ const Value t18615 = l_12772; ({ const Value t18616[] = {Value(function(w1193, "", 1, {}, 2))}; invoke(t18615, NM(41), SITE(12052), t18616, uint32_t(1)); }); })); const Value t18614r = invoke(t18613, NM(240), SITE(12053), t18614->a, uint32_t(t18614->n)); keep(t18614); t18614r; }); })});
double t_12774 = 0.0;
(void)({ const Value t18617 = S37_12771; ({ const Value t18618[] = {TX(1120), Value((-12.0)), f3_12773}; invoke(t18617, NM(882), SITE(12054), t18618, uint32_t(3)); }); });
while ((t_12774 < 1.0)) {
{
(void)(t_12774 = ({ double t18619 = t_12774; (t18619 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t18621 = ({ double t18620 = (11.0 * t_12774); (t18620 * t_12774); }); set(f3_12773, NM(616), Value(t18621), SITE(12055)); t18621; });
(void)({ const Value t18622 = l_12772; ({ const Value t18623[] = {Value(function(w1194, "", 1, {}, 2))}; invoke(t18622, NM(12), SITE(12056), t18623, uint32_t(1)); }); });
}
}
(void)({ const bool t18624 = true; set(f3_12773, NM(908), Value(t18624), SITE(12057)); t18624; });
(void)(co_await Each{({ const Value t18625 = S37_12771; ({ const Value t18626[] = {({ const Value t18627 = element(l_12772, 0.0); ({ const Value t18628[] = {TX(916), Value(2.0)}; invoke(t18627, NM(902), SITE(12058), t18628, uint32_t(2)); }); }), ({ const Value t18629 = element(l_12772, 1.0); ({ const Value t18630[] = {TX(782), Value(2.0)}; invoke(t18629, NM(902), SITE(12059), t18630, uint32_t(2)); }); }), ({ const Value t18631 = element(l_12772, 2.0); ({ const Value t18632[] = {TX(721), Value(2.0)}; invoke(t18631, NM(902), SITE(12060), t18632, uint32_t(2)); }); })}; invoke(t18625, NM(240), SITE(12061), t18626, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18633 = S37_12771; ({ Arr* t18634 = array(1); spread(t18634, ({ const Value t18635 = l_12772; ({ const Value t18636[] = {Value(function(w1195, "", 1, {}, 2))}; invoke(t18635, NM(41), SITE(12062), t18636, uint32_t(1)); }); })); const Value t18634r = invoke(t18633, NM(240), SITE(12063), t18634->a, uint32_t(t18634->n)); keep(t18634); t18634r; }); })});
co_return undefined;
}
Value w1191(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1191(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31285
static Sleeper g1216(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12847 = c.fn->held_()[0]; const Value i_12848 = c.fn->held_()[1]; const Value l_12843 = c.fn->held_()[2]; const Value S37_12841 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19013 = a2_12847; ({ const Value t19014[] = {Value(({ double t19015 = (num(get(G.WC_944, NM(839), SITE(12275))) - 1.1); (t19015 - (num(i_12848) * 0.75)); })), get(G.Z_986, NM(317), SITE(12276))}; invoke(t19013, NM(898), SITE(12277), t19014, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_12849 = lengthOf(({ const Value t19017 = l_12843; ({ const Value t19018[] = {Value(function(w1217, "", 1, {a2_12847}, 2))}; invoke(t19017, NM(4), SITE(12278), t19018, uint32_t(1)); }); }), SITE(12279));
if (!truthy(k_12849)) {
break;
}
(void)(co_await Each{({ const Value t19019 = a2_12847; ({ const Value t19020[] = {({ const Value t19021 = S37_12841; ({ const Value t19022[] = {TX(50), TX(698), TX(49), TX(931)}; invoke(t19021, NM(899), SITE(12280), t19022, uint32_t(4)); }); }), ({ const Value t19023 = S37_12841; ({ const Value t19024[] = {Value(2.0), Value(4.0)}; invoke(t19023, NM(97), SITE(12281), t19024, uint32_t(2)); }); })}; invoke(t19019, NM(902), SITE(12282), t19020, uint32_t(2)); }); })});
double to_12850 = (({ double t19025 = (num(get(G.WC_944, NM(839), SITE(12283))) - 1.1); (t19025 - (num(k_12849) * 0.75)); }) + 0.75);
if (((to_12850 - num(get(a2_12847, NM(0), SITE(12284)))) > 0.3)) {
(void)(co_await Each{({ const Value t19026 = a2_12847; ({ const Value t19027[] = {Value(to_12850), get(G.Z_986, NM(317), SITE(12285))}; invoke(t19026, NM(898), SITE(12286), t19027, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t19028[] = {S37_12841, a2_12847, ({ const Value t19029 = S37_12841; ({ const Value t19030[] = {Value(9.0), Value(18.0)}; invoke(t19029, NM(97), SITE(12287), t19030, uint32_t(2)); }); })}; call(G.toilet_5568, undefined, t19028, uint32_t(3)); })});
(void)({ const bool t19031 = true; set(a2_12847, NM(838), Value(t19031), SITE(12288)); t19031; });
(void)({ const Value t19032 = a2_12847; const Value t19034 = get(t19032, NM(0), SITE(12289)); const Value t19035 = add(t19034, Value(0.1)); set(t19032, NM(0), t19035, SITE(12290)); t19035; });
(void)(co_await Each{({ const Value t19036 = a2_12847; ({ const Value t19037[] = {add(get(a2_12847, NM(0), SITE(12291)), Value(0.8)), get(G.Z_986, NM(93), SITE(12292))}; invoke(t19036, NM(898), SITE(12293), t19037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19038 = a2_12847; ({ const Value t19039[] = {Value(1.0)}; invoke(t19038, NM(904), SITE(12294), t19039, uint32_t(1)); }); })});
co_return undefined;
}
Value w1216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31986
static Sleeper g1292(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13092 = c[0]; 
Value l_13093 = ({ const Value t20535[] = {S37_13092, listed({TX(876), TX(662), TX(711), TX(16)}), ({ const Value t20536 = S37_13092; ({ const Value t20537[] = {Value(2.0), Value(3.0)}; invoke(t20536, NM(899), SITE(13268), t20537, uint32_t(2)); }); })}; call(G.group3_982, undefined, t20535, uint32_t(3)); });
(void)(co_await Each{({ const Value t20538 = S37_13092; ({ Arr* t20539 = array(1); spread(t20539, ({ const Value t20540 = l_13093; ({ const Value t20541[] = {Value(function(w1293, "", 2, {l_13093, S37_13092}, 2))}; invoke(t20540, NM(41), SITE(13269), t20541, uint32_t(1)); }); })); const Value t20539r = invoke(t20538, NM(240), SITE(13270), t20539->a, uint32_t(t20539->n)); keep(t20539); t20539r; }); })});
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32174
static Sleeper g1325(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13162 = c[0]; 
Value T4_13163 = ({ const Value t21046 = get(S37_13162, NM(852), SITE(13575)); ({ const Value t21047[] = {S37_13162, get(S37_13162, NM(0), SITE(13576))}; invoke(t21046, NM(938), SITE(13577), t21047, uint32_t(2)); }); });
if (!truthy(T4_13163)) {
co_return undefined;
}
Value v_13164 = ({ const Value t21048 = S37_13162; ({ const Value t21049[] = {({ Obj* t21050 = object(6); copyInto(t21050, ({ const Value t21051 = S37_13162; ({ const Value t21052[] = {TX(662)}; invoke(t21051, NM(889), SITE(13578), t21052, uint32_t(1)); }); })); t21050->put(NM(125), Value(0.0)); t21050->put(NM(121), Value(0.0)); t21050->put(NM(124), Value(0.0)); t21050->put(NM(117), Value(0.84)); t21050->put(NM(950), Value(1.0)); Value{t21050}; }), TX(32), Value((G.TZ_943 + 0.1))}; invoke(t21048, NM(900), SITE(13579), t21049, uint32_t(3)); }); }); const Value t21054 = listOf(({ const Value t21053[] = {T4_13163}; call(G.seats_974, undefined, t21053, uint32_t(1)); })); Value p_13165 = element(t21054, 0.0); Value q2_13166 = element(t21054, 1.0);
(void)({ const Value t21055 = ({ 0.0; undefined; }); set(v_13164, NM(10), t21055, SITE(13580)); t21055; });
(void)(co_await Each{({ const Value t21056 = v_13164; ({ const Value t21057[] = {element(q2_13166, 0.0), element(q2_13166, 1.0), made(SHAPE(175), {Value(0.5)})}; invoke(t21056, NM(898), SITE(13581), t21057, uint32_t(3)); }); })});
(void)({ const Value t21058 = element(q2_13166, 2.0); set(v_13164, NM(96), t21058, SITE(13582)); t21058; });
(void)({ const Value t21060 = ({ const Value t21059 = TX(856); set(v_13164, NM(95), t21059, SITE(13583)); t21059; }); set(v_13164, NM(438), t21060, SITE(13584)); t21060; });
(void)(co_await Each{({ const Value t21061 = S37_13162; ({ const Value t21062[] = {Value(6.0)}; invoke(t21061, NM(835), SITE(13585), t21062, uint32_t(1)); }); })});
Value a2_13167 = ({ const Value t21063 = S37_13162; ({ const Value t21064[] = {({ const Value t21065 = S37_13162; ({ const Value t21066[] = {TX(16), TX(679), TX(711)}; invoke(t21065, NM(899), SITE(13586), t21066, uint32_t(3)); }); }), TX(35)}; invoke(t21063, NM(900), SITE(13587), t21064, uint32_t(2)); }); });
(void)({ const Value t21067 = ({ 0.0; undefined; }); set(a2_13167, NM(10), t21067, SITE(13588)); t21067; });
(void)(co_await Each{({ const Value t21068 = a2_13167; ({ const Value t21069[] = {Value((num(get(T4_13163, NM(0), SITE(13589))) - 2.4)), Value(24.3), G.slow_980}; invoke(t21068, NM(898), SITE(13590), t21069, uint32_t(3)); }); })});
(void)({ const double t21070 = 1.0; set(a2_13167, NM(96), Value(t21070), SITE(13591)); t21070; });
(void)(co_await Each{({ const Value t21071 = a2_13167; ({ const Value t21072[] = {TX(672), Value(2.4)}; invoke(t21071, NM(902), SITE(13592), t21072, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21073 = a2_13167; ({ const Value t21074[] = {element(p_13165, 0.0), element(p_13165, 1.0), G.slow_980}; invoke(t21073, NM(898), SITE(13593), t21074, uint32_t(3)); }); })});
(void)({ const Value t21075 = element(p_13165, 2.0); set(a2_13167, NM(96), t21075, SITE(13594)); t21075; });
(void)({ const Value t21077 = ({ const Value t21076 = TX(856); set(a2_13167, NM(95), t21076, SITE(13595)); t21076; }); set(a2_13167, NM(438), t21077, SITE(13596)); t21077; });
(void)(co_await Each{({ const Value t21078 = a2_13167; ({ const Value t21079[] = {TX(1000), Value(4.0)}; invoke(t21078, NM(902), SITE(13597), t21079, uint32_t(2)); }); })});
Value k_13168 = ({ const Value t21080 = S37_13162; ({ const Value t21081[] = {TX(1261), Value((num(get(T4_13163, NM(0), SITE(13598))) - 0.3)), Value((G.TZ_943 - 0.06)), made(SHAPE(199), {Value(0.77), TX(1262)})}; invoke(t21080, NM(907), SITE(13599), t21081, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21082 = S37_13162; ({ const Value t21083[] = {Value(2.0)}; invoke(t21082, NM(835), SITE(13600), t21083, uint32_t(1)); }); })});
double t_13169 = 0.0;
while ((t_13169 < 1.0)) {
{
(void)(t_13169 = ({ double t21084 = t_13169; (t21084 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t21086 = ({ double t21085 = (num(get(T4_13163, NM(0), SITE(13601))) - 0.3); (t21085 + (0.55 * Jmin(1.0, t_13169))); }); set(k_13168, NM(0), Value(t21086), SITE(13602)); t21086; });
}
}
(void)(co_await Each{({ const Value t21087 = S37_13162; ({ const Value t21088[] = {Value(2.0)}; invoke(t21087, NM(835), SITE(13603), t21088, uint32_t(1)); }); })});
(void)({ const bool t21089 = true; set(k_13168, NM(931), Value(t21089), SITE(13604)); t21089; });
(void)(co_await Each{({ const Value t21090 = v_13164; ({ const Value t21091[] = {TX(999), Value(6.0), made(SHAPE(101), {TX(684), TX(1262)})}; invoke(t21090, NM(902), SITE(13605), t21091, uint32_t(3)); }); })});
(void)({ const double t21092 = 0.0; set(v_13164, NM(438), Value(t21092), SITE(13606)); t21092; });
(void)({ const Value t21093 = TX(51); set(v_13164, NM(95), t21093, SITE(13607)); t21093; });
(void)({ const bool t21094 = true; set(k_13168, NM(908), Value(t21094), SITE(13608)); t21094; });
Value g_13170 = ({ const Value t21095 = S37_13162; ({ const Value t21096[] = {TX(80), add(get(T4_13163, NM(0), SITE(13609)), Value(0.1)), Value((G.TZ_943 - 0.07)), made(SHAPE(264), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t21095, NM(907), SITE(13610), t21096, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21097 = v_13164; ({ const Value t21098[] = {TX(898), Value(2.4)}; invoke(t21097, NM(902), SITE(13611), t21098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21099 = v_13164; ({ const Value t21100[] = {add(element(get(S37_13162, NM(296), SITE(13612)), 1.0), Value(3.0)), Value((G.TZ_943 + 0.3)), made(SHAPE(175), {Value(0.8)})}; invoke(t21099, NM(898), SITE(13613), t21100, uint32_t(3)); }); })});
(void)({ const bool t21101 = true; set(v_13164, NM(908), Value(t21101), SITE(13614)); t21101; });
(void)(co_await Each{({ const Value t21102 = a2_13167; ({ const Value t21103[] = {TX(856), Value(4.0)}; invoke(t21102, NM(902), SITE(13615), t21103, uint32_t(2)); }); })});
(void)({ const double t21104 = 0.0; set(a2_13167, NM(438), Value(t21104), SITE(13616)); t21104; });
(void)(co_await Each{({ const Value t21105 = a2_13167; ({ const Value t21106[] = {TX(173), Value(2.0)}; invoke(t21105, NM(902), SITE(13617), t21106, uint32_t(2)); }); })});
(void)({ const bool t21107 = true; set(g_13170, NM(908), Value(t21107), SITE(13618)); t21107; });
(void)(co_await Each{({ const Value t21108 = a2_13167; ({ const Value t21109[] = {TX(672), Value(4.0), made(SHAPE(177), {Value(1.0)})}; invoke(t21108, NM(902), SITE(13619), t21109, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21110 = a2_13167; ({ const Value t21111[] = {TX(780), Value(3.0)}; invoke(t21110, NM(902), SITE(13620), t21111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21112 = a2_13167; ({ const Value t21113[] = {Value((-1.0)), G.slow_980}; invoke(t21112, NM(904), SITE(13621), t21113, uint32_t(2)); }); })});
co_return undefined;
}
Value w1325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 32227
static Sleeper g1326(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13171 = c[0]; Value d_13172 = c[1]; Value t21114 = c[2]; if (t21114.undef()) t21114 = Value(2.0); Value n3_13173 = t21114; 
(void)({ const bool t21115 = true; set(d_13172, NM(903), Value(t21115), SITE(13622)); t21115; });
{ double i_13174 = 0.0;
for (; less(Value(i_13174), n3_13173, 0); (i_13174 = (i_13174 + 1.0))) {
{
(void)(co_await Each{({ const Value t21117 = d_13172; ({ const Value t21118[] = {({ Value t21121 = get(d_13172, NM(0), SITE(13623)); add(t21121, ({ const Value t21119 = S37_13171; ({ const Value t21120[] = {Value((-0.9)), Value(0.9)}; invoke(t21119, NM(97), SITE(13624), t21120, uint32_t(2)); }); })); }), ({ Value t21124 = get(d_13172, NM(88), SITE(13625)); add(t21124, ({ const Value t21122 = S37_13171; ({ const Value t21123[] = {Value((-0.2)), Value(0.2)}; invoke(t21122, NM(97), SITE(13626), t21123, uint32_t(2)); }); })); }), made(SHAPE(175), {Value(0.7)})}; invoke(t21117, NM(898), SITE(13627), t21118, uint32_t(3)); }); })});
(void)({ const double t21125 = 1.0; set(d_13172, NM(738), Value(t21125), SITE(13628)); t21125; });
(void)(co_await Each{({ const Value t21126 = S37_13171; ({ const Value t21127[] = {({ const Value t21128 = S37_13171; ({ const Value t21129[] = {Value(0.8), Value(2.2)}; invoke(t21128, NM(97), SITE(13629), t21129, uint32_t(2)); }); })}; invoke(t21126, NM(835), SITE(13630), t21127, uint32_t(1)); }); })});
(void)({ const double t21130 = 0.0; set(d_13172, NM(738), Value(t21130), SITE(13631)); t21130; });
}
} }
co_return undefined;
}
Value w1326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33912
Value w1402(const Call& c) { (void)c;     Value a2_13422 = c[0]; 
return ({ const Value t22576 = a2_13422; ({ const Value t22577[] = {TX(779), Value(3.0)}; invoke(t22576, NM(902), SITE(14581), t22577, uint32_t(2)); }); });
}
// function 34028
Value w1420(const Call& c) { (void)c;   const Value P14_13446 = c.fn->held_()[0]; const Value l_13448 = c.fn->held_()[1];  Value x_13462 = c[0]; Value q2_13463 = c[1]; 
if (less(f1419(add(Value(50.0), q2_13463), P14_13446), Value(0.16), 3)) {
(void)({ Value t22711 = add(x_13462, Value((1.6 * (num(f1419(add(Value(80.0), q2_13463), P14_13446)) - 0.5)))); f1418(TX(250), t22711, Value((27.2 - (1.2 * num(f1419(add(Value(90.0), q2_13463), P14_13446))))), 0.22, 0.2, undefined, l_13448); });
}
return undefined;
}
// leash 35286
Value f1446(Value K_13630, Value P14_13631, Value a2_13632) { Globals& G = *now_; 
Value o_13633 = get(a2_13632, NM(936), SITE(14976)); double m3_13634 = ({ Value t23083 = get(K_13630, NM(166), SITE(14977)); (num(t23083) / num(({ Value t23082 = get(o_13633, NM(88), SITE(14978)); add(t23082, get(K_13630, NM(257), SITE(14979))); }))); }); Value B12_13635 = ({ Value t23084 = G.BEASTS_812; element(t23084, get(a2_13632, NM(926), SITE(14980))); }); Value k_13636 = ({ const Value t23085 = get(o_13633, NM(117), SITE(14981)); truthy(t23085) ? t23085 : Value(1.0); }); Value x02_13637 = ({ Value t23089 = ({ const Value t23086 = K_13630; ({ const Value t23087[] = {({ Value t23088 = get(P14_13631, NM(64), SITE(14982)); add(t23088, get(o_13633, NM(0), SITE(14983))); }), get(o_13633, NM(88), SITE(14984))}; invoke(t23086, NM(268), SITE(14985), t23087, uint32_t(2)); }); }); add(t23089, Value((((num(get(o_13633, NM(96), SITE(14986))) * 0.12) * m3_13634) * num(k_13636)))); }); double y02_13638 = ({ Value t23095 = ({ const Value t23090 = K_13630; ({ const Value t23091[] = {({ const Value t23092 = get(K_13630, NM(101), SITE(14987)); ({ const Value t23093[] = {({ Value t23094 = get(P14_13631, NM(64), SITE(14988)); add(t23094, get(o_13633, NM(0), SITE(14989))); })}; invoke(t23092, NM(344), SITE(14990), t23093, uint32_t(1)); }); }), get(o_13633, NM(88), SITE(14991))}; invoke(t23090, NM(269), SITE(14992), t23091, uint32_t(2)); }); }); (num(t23095) - ((0.92 * m3_13634) * num(k_13636))); }); Value x12_13639 = ({ Value t23100 = ({ const Value t23096 = K_13630; ({ const Value t23097[] = {({ Value t23098 = get(P14_13631, NM(64), SITE(14993)); add(t23098, get(a2_13632, NM(0), SITE(14994))); }), get(a2_13632, NM(88), SITE(14995))}; invoke(t23096, NM(268), SITE(14996), t23097, uint32_t(2)); }); }); add(t23100, Value(((({ Value t23099 = get(a2_13632, NM(96), SITE(14997)); (num(t23099) * num(get(B12_13635, NM(407), SITE(14998)))); }) * 0.4) * m3_13634))); }); double y12_13640 = ({ Value t23106 = ({ const Value t23101 = K_13630; ({ const Value t23102[] = {({ const Value t23103 = get(K_13630, NM(101), SITE(14999)); ({ const Value t23104[] = {({ Value t23105 = get(P14_13631, NM(64), SITE(15000)); add(t23105, get(a2_13632, NM(0), SITE(15001))); })}; invoke(t23103, NM(344), SITE(15002), t23104, uint32_t(1)); }); }), get(a2_13632, NM(88), SITE(15003))}; invoke(t23101, NM(269), SITE(15004), t23102, uint32_t(2)); }); }); (num(t23106) - ((num(get(B12_13635, NM(407), SITE(15005))) * 0.74) * m3_13634)); });
(void)({ const Value t23107 = get(K_13630, NM(110), SITE(15006)); invoke(t23107, NM(141), SITE(15007), nullptr, uint32_t(0)); });
(void)({ const Value t23108 = get(K_13630, NM(110), SITE(15008)); ({ const Value t23109[] = {x02_13637, Value(y02_13638)}; invoke(t23108, NM(148), SITE(15009), t23109, uint32_t(2)); }); });
(void)({ const Value t23110 = get(K_13630, NM(110), SITE(15010)); ({ const Value t23111[] = {Value((num(add(x02_13637, x12_13639)) / 2.0)), add(({ const Value t23112[] = {Value(y02_13638), Value(y12_13640)}; call(G.max8_1022, undefined, t23112, uint32_t(2)); }), Value((0.1 * m3_13634))), x12_13639, Value(y12_13640)}; invoke(t23110, NM(329), SITE(15011), t23111, uint32_t(4)); }); });
(void)({ Value t23118 = get(K_13630, NM(110), SITE(15013)); ({ const Value t23117 = ({ const Value t23114 = ({ const Value t23113[] = {K_13630}; call(G.toner_1041, undefined, t23113, uint32_t(1)); }); ({ const Value t23115[] = {({ const Value t23116 = get(a2_13632, NM(905), SITE(15012)); truthy(t23116) ? t23116 : TX(701); })}; call(t23114, undefined, t23115, uint32_t(1)); }); }); set(t23118, NM(140), t23117, SITE(15014)); t23117; }); });
(void)({ Value t23121 = get(K_13630, NM(110), SITE(15015)); ({ const Value t23120 = ({ const Value t23119[] = {Value(1.0), Value((0.022 * m3_13634))}; call(G.max8_1022, undefined, t23119, uint32_t(2)); }); set(t23121, NM(144), t23120, SITE(15016)); t23120; }); });
(void)({ const Value t23122 = get(K_13630, NM(110), SITE(15017)); invoke(t23122, NM(145), SITE(15018), nullptr, uint32_t(0)); });
return undefined;
}
// put5 38961
Value f1521(double dy_14323, double w_14324, Value col_14325, double a2_14326, Value A3_14312, Value c2_14310, Value tone3_14313, Value l_14316, Value n3_14318) { if (missing(a2_14326)) a2_14326 = 1.0; 
(void)({ const double t24643 = (num(A3_14312) * a2_14326); set(c2_14310, NM(163), Value(t24643), SITE(16143)); t24643; });
(void)({ const Value t24645 = ({ const Value t24644[] = {col_14325}; call(tone3_14313, undefined, t24644, uint32_t(1)); }); set(c2_14310, NM(140), t24645, SITE(16144)); t24645; });
(void)({ const double t24646 = w_14324; set(c2_14310, NM(144), Value(t24646), SITE(16145)); t24646; });
(void)f1520(dy_14323, c2_14310, l_14316, n3_14318);
(void)({ const Value t24647 = c2_14310; invoke(t24647, NM(145), SITE(16146), nullptr, uint32_t(0)); });
return undefined;
}
// function 41562
Value w1556(const Call& c) { (void)c;   const Value star3_14546 = c.fn->held_()[0]; const Value f3_14586 = c.fn->held_()[1];  Value v_14589 = c[0]; Value k_14590 = c[1]; 
return ({ const Value t25093 = get(star3_14546, NM(1047), SITE(16440)); const Value t25094 = element(t25093, (truthy(k_14590) ? TX(89) : TX(90))); ({ Arr* t25095 = array(1); spread(t25095, ({ const Value t25096[] = {v_14589}; call(f3_14586, undefined, t25096, uint32_t(1)); })); const Value t25095r = call(t25094, t25093, t25095->a, uint32_t(t25095->n)); keep(t25095); t25095r; }); });
}
// function 42197
Value w1612(const Call& c) { (void)c;   const Value g_14919 = c.fn->held_()[0]; const Value l_14920 = c.fn->held_()[1]; const Value tone3_14767 = c.fn->held_()[2];  Value h4_14921 = c[0]; Value n3_14922 = c[1]; 
return ({ const Value t25993 = g_14919; ({ const Value t25994[] = {Value((num(n3_14922) / (num(lengthOf(l_14920, SITE(17158))) - 1.0))), ({ const Value t25995[] = {h4_14921}; call(tone3_14767, undefined, t25995, uint32_t(1)); })}; invoke(t25993, NM(234), SITE(17159), t25994, uint32_t(2)); }); });
}
// light4 50092
Value f1821(Value q2_16918, Value mixc14_16882, Value L2_16883) { 
return ({ const Value t30158[] = {get(L2_16883, NM(204), SITE(19596)), ({ const Value t30159 = L2_16883; ({ const Value t30160[] = {q2_16918}; invoke(t30159, NM(237), SITE(19597), t30160, uint32_t(1)); }); }), Value(0.75)}; call(mixc14_16882, undefined, t30158, uint32_t(3)); });
}
// ocean 52361
bool f1939(Value world_17716, Box* s2_17737, Box* L2_17771, Box* here3_17742, Box* c2_17714, Box* yh_17747, Box* bot_17748, Value box10_17715, Box* w_17719, Box* sunEl_17754, Box* right_17749, Box* k_17734, Box* pale2_17806, Box* view10_17752, Box* f3_17735, Value st4_17717, Box* sky2_17753, Box* PX_17750, Box* PY_17751, Box* dz_17727, Box* time_17729, Box* WX_17772, Box* H0_17744, Box* carX_17745) { Globals& G = *now_; 
const Value t33100 = listOf(({ const Value t33098 = world_17716; ({ const Value t33099[] = {s2_17737->v}; invoke(t33098, NM(379), SITE(21400), t33099, uint32_t(1)); }); })); Value a2_18110 = element(t33100, 0.0); Value b_18111 = element(t33100, 1.0); Value t_18112 = element(t33100, 2.0);
Value W__18113 = get(get(world_17716, NM(63), SITE(21401)), NM(309), SITE(21402));
Value deep5_18114 = ({ const Value t33101[] = {get(L2_17771->v, NM(63), SITE(21403)), (truthy(W__18113) ? ({ const Value t33102[] = {({ const Value t33104 = ({ const Value t33103 = element(W__18113, a2_18110); truthy(t33103) ? t33103 : element(W__18113, b_18111); }); truthy(t33104) ? t33104 : element(W__18113, TX(26)); }), ({ const Value t33106 = ({ const Value t33105 = element(W__18113, b_18111); truthy(t33105) ? t33105 : element(W__18113, a2_18110); }); truthy(t33106) ? t33106 : element(W__18113, TX(26)); }), t_18112}; call(G.mixc_1468, undefined, t33102, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t33107 = get(L2_17771->v, NM(231), SITE(21404)); (num(t33107) * (0.9 - (0.45 * num(get(here3_17742->v, NM(171), SITE(21405)))))); }))}; call(G.mixc_1468, undefined, t33101, uint32_t(3)); });
{
Value a__18122 = ({ Value t33109; t33109 = ({ const Value t33111 = get(({ const Value t33110[] = {world_17716}; call(G.heavenOf_1281, undefined, t33110, uint32_t(1)); }), NM(69), SITE(21406)); if (t33111.none()) goto L33108; get(t33111, NM(75), SITE(21407)); }); L33108: t33109; }); double shut3_18123 = (truthy(a__18122) ? ({ Value t33114 = ({ const Value t33112[] = {get(here3_17742->v, NM(171), SITE(21408)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t33112, uint32_t(3)); }); (num(t33114) * (1.0 - num(({ const Value t33113[] = {a__18122}; call(G.openOf_1252, undefined, t33113, uint32_t(1)); })))); }) : 0.0);
if ((shut3_18123 > 0.02)) {
(void)(deep5_18114 = ({ const Value t33115[] = {deep5_18114, ({ const Value t33116[] = {get(L2_17771->v, NM(63), SITE(21409)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L2_17771->v, NM(231), SITE(21410)))))}; call(G.mixc_1468, undefined, t33116, uint32_t(3)); }), Value((0.72 * shut3_18123))}; call(G.mixc_1468, undefined, t33115, uint32_t(3)); }));
}
}
Value g_18115 = ({ const Value t33117 = c2_17714->v; ({ const Value t33118[] = {Value(0.0), yh_17747->v, Value(0.0), bot_17748->v}; invoke(t33117, NM(233), SITE(21411), t33118, uint32_t(4)); }); });
(void)({ const Value t33119 = g_18115; ({ const Value t33120[] = {Value(0.0), ({ const Value t33121[] = {({ const Value t33122[] = {({ const Value t33123[] = {get(L2_17771->v, NM(246), SITE(21412)), get(L2_17771->v, NM(38), SITE(21413)), Value(0.3)}; call(G.mixc_1468, undefined, t33123, uint32_t(3)); }), deep5_18114, Value((0.3 * num(get(L2_17771->v, NM(231), SITE(21414)))))}; call(G.mixc_1468, undefined, t33122, uint32_t(3)); })}; call(G.css_1467, undefined, t33121, uint32_t(1)); })}; invoke(t33119, NM(234), SITE(21415), t33120, uint32_t(2)); }); });
(void)({ const Value t33124 = g_18115; ({ const Value t33125[] = {Value(0.3), ({ const Value t33126[] = {({ const Value t33127[] = {get(L2_17771->v, NM(38), SITE(21416)), deep5_18114, Value((0.35 + (0.5 * num(get(L2_17771->v, NM(231), SITE(21417))))))}; call(G.mixc_1468, undefined, t33127, uint32_t(3)); })}; call(G.css_1467, undefined, t33126, uint32_t(1)); })}; invoke(t33124, NM(234), SITE(21418), t33125, uint32_t(2)); }); });
(void)({ const Value t33128 = g_18115; ({ const Value t33129[] = {Value(1.0), ({ const Value t33130[] = {({ const Value t33131[] = {({ const Value t33132[] = {get(L2_17771->v, NM(63), SITE(21419)), deep5_18114, get(L2_17771->v, NM(231), SITE(21420))}; call(G.mixc_1468, undefined, t33132, uint32_t(3)); }), get(L2_17771->v, NM(63), SITE(21421)), Value(0.35)}; call(G.mixc_1468, undefined, t33131, uint32_t(3)); })}; call(G.css_1467, undefined, t33130, uint32_t(1)); })}; invoke(t33128, NM(234), SITE(21422), t33129, uint32_t(2)); }); });
(void)({ const Value t33133 = g_18115; set(c2_17714->v, NM(49), t33133, SITE(21423)); t33133; });
(void)({ const Value t33134 = c2_17714->v; ({ const Value t33135[] = {get(box10_17715, NM(0), SITE(21424)), yh_17747->v, w_17719->v, Value((num(bot_17748->v) - num(yh_17747->v)))}; invoke(t33134, NM(243), SITE(21425), t33135, uint32_t(4)); }); });
{
double q2_18124 = (0.74 * (1.0 - (0.6 * num(({ const Value t33136[] = {sunEl_17754->v, Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t33136, uint32_t(3)); }))))); Value g2_18125 = ({ const Value t33137 = c2_17714->v; ({ const Value t33138[] = {get(box10_17715, NM(0), SITE(21426)), Value(0.0), right_17749->v, Value(0.0)}; invoke(t33137, NM(233), SITE(21427), t33138, uint32_t(4)); }); });
{ double i_18127 = 0.0;
for (; (i_18127 <= 4.0); (i_18127 = (i_18127 + 1.0))) {
(void)({ const Value t33140 = g2_18125; ({ const Value t33141[] = {Value((i_18127 / 4.0)), ({ const Value t33142[] = {({ const Value t33143[] = {({ const Value t33144 = L2_17771->v; ({ const Value t33145[] = {Value((i_18127 / 4.0))}; invoke(t33144, NM(324), SITE(21428), t33145, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(21429)), Value((0.3 - (0.16 * num(get(L2_17771->v, NM(594), SITE(21430))))))}; call(G.mixc_1468, undefined, t33143, uint32_t(3)); }), Value((q2_18124 + (0.2 * num(get(L2_17771->v, NM(594), SITE(21431))))))}; call(G.css_1467, undefined, t33142, uint32_t(2)); })}; invoke(t33140, NM(234), SITE(21432), t33141, uint32_t(2)); }); });
} }
(void)({ const Value t33146 = g2_18125; set(c2_17714->v, NM(49), t33146, SITE(21433)); t33146; });
double deepY_18126 = Jmin(num(bot_17748->v), num(add(yh_17747->v, Value(((26.0 * num(k_17734->v)) / 14.0)))));
(void)({ const double t33147 = 0.127; set(c2_17714->v, NM(163), Value(t33147), SITE(21434)); t33147; });
{ double e_18128 = 1.0;
for (; (e_18128 < 13.0); (e_18128 = (e_18128 + 1.0))) {
(void)({ const Value t33149 = c2_17714->v; ({ const Value t33150[] = {get(box10_17715, NM(0), SITE(21435)), yh_17747->v, w_17719->v, Value(((({ double t33151 = (deepY_18126 - num(yh_17747->v)); (t33151 * e_18128); }) / 12.0) * 1.15))}; invoke(t33149, NM(243), SITE(21436), t33150, uint32_t(4)); }); });
} }
(void)({ const double t33152 = 1.0; set(c2_17714->v, NM(163), Value(t33152), SITE(21437)); t33152; });
}
(void)({ Value t33155 = c2_17714->v; ({ const Value t33154 = ({ const Value t33153[] = {pale2_17806->v, Value(0.5)}; call(G.css_1467, undefined, t33153, uint32_t(2)); }); set(t33155, NM(49), t33154, SITE(21438)); t33154; }); });
(void)({ const Value t33156 = c2_17714->v; ({ const Value t33157[] = {get(box10_17715, NM(0), SITE(21439)), Value((num(yh_17747->v) - 0.4)), w_17719->v, Value(0.8)}; invoke(t33156, NM(243), SITE(21440), t33157, uint32_t(4)); }); });
const Value t33160 = listOf(({ Value t33159 = get(sky2_17753->v, NM(230), SITE(21441)); f1940(t33159, (0.8 * num(({ const Value t33158[] = {sunEl_17754->v, Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t33158, uint32_t(3)); }))), view10_17752, box10_17715, w_17719, f3_17735, st4_17717, here3_17742); })); Value gx_18117 = element(t33160, 0.0); Value on13_18118 = element(t33160, 1.0); const Value t33165 = listOf(({ Value t33164 = get(sky2_17753->v, NM(299), SITE(21442)); f1940(t33164, ({ double t33163 = ({ Value t33161 = get(get(sky2_17753->v, NM(299), SITE(21443)), NM(190), SITE(21444)); (num(t33161) * num(get(L2_17771->v, NM(300), SITE(21445)))); }); (t33163 * num(({ const Value t33162[] = {get(get(sky2_17753->v, NM(299), SITE(21446)), NM(298), SITE(21447)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t33162, uint32_t(3)); }))); }), view10_17752, box10_17715, w_17719, f3_17735, st4_17717, here3_17742); })); Value gm_18119 = element(t33165, 0.0); Value om_18120 = element(t33165, 1.0); Value wave_18121 = ({ const Value t33166[] = {get(L2_17771->v, NM(204), SITE(21448)), G.WHITE8_1543, Value((0.25 + (0.3 * num(get(L2_17771->v, NM(231), SITE(21449))))))}; call(G.mixc_1468, undefined, t33166, uint32_t(3)); });
if (((num(on13_18118) * num(get(L2_17771->v, NM(594), SITE(21450)))) > 0.02)) {
{
double R3_18132 = (num(w_17719->v) * 0.16); Value g3_18133 = ({ const Value t33167 = c2_17714->v; ({ const Value t33168[] = {Value((num(gx_18117) - R3_18132)), Value(0.0), add(gx_18117, Value(R3_18132)), Value(0.0)}; invoke(t33167, NM(233), SITE(21451), t33168, uint32_t(4)); }); });
for (Walk t33169(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t33169.next();) { const Value t33170 = listOf(t33169.now()); Value u_18134 = element(t33170, 0.0); Value q2_18135 = element(t33170, 1.0);
(void)({ const Value t33171 = g3_18133; ({ const Value t33172[] = {u_18134, ({ const Value t33173[] = {({ const Value t33174[] = {get(L2_17771->v, NM(215), SITE(21452)), G.WHITE8_1543, Value(0.2)}; call(G.mixc_1468, undefined, t33174, uint32_t(3)); }), Value(({ double t33175 = ((0.55 * num(q2_18135)) * num(on13_18118)); (t33175 * num(get(L2_17771->v, NM(594), SITE(21453)))); }))}; call(G.css_1467, undefined, t33173, uint32_t(2)); })}; invoke(t33171, NM(234), SITE(21454), t33172, uint32_t(2)); }); });
}
(void)({ const Value t33176 = g3_18133; set(c2_17714->v, NM(49), t33176, SITE(21455)); t33176; });
(void)({ const Value t33177 = c2_17714->v; ({ const Value t33178[] = {Value((num(gx_18117) - R3_18132)), yh_17747->v, Value((2.0 * R3_18132)), Value((num(bot_17748->v) - num(yh_17747->v)))}; invoke(t33177, NM(243), SITE(21456), t33178, uint32_t(4)); }); });
}
}
(void)({ Value t33180 = made(SHAPE(375), {c2_17714->v, box10_17715, right_17749->v, yh_17747->v}); f1669(t33180, ({ const Value t33179[] = {world_17716}; call(G.heavenOf_1281, undefined, t33179, uint32_t(1)); }), bot_17748->v); });
{
Value K_18136 = made(SHAPE(376), {c2_17714->v, G.css_1467, G.mixc_1468, L2_17771->v, PX_17750->v, PY_17751->v, box10_17715, right_17749->v, s2_17737->v, f3_17735->v, dz_17727->v, time_17729->v, here3_17742->v, st4_17717, sky2_17753->v, view10_17752->v, sunEl_17754->v, world_17716}); double r_18137 = Jmax(0.14, num(({ const Value t33181[] = {K_18136}; call(G.roughOf_336, undefined, t33181, uint32_t(1)); })));
(void)({ const Value t33182 = c2_17714->v; invoke(t33182, NM(141), SITE(21457), nullptr, uint32_t(0)); });
(void)({ const Value t33183 = c2_17714->v; ({ const Value t33184[] = {get(box10_17715, NM(0), SITE(21458)), yh_17747->v, w_17719->v, Value((num(bot_17748->v) - num(yh_17747->v)))}; invoke(t33183, NM(235), SITE(21459), t33184, uint32_t(4)); }); });
(void)f144(K_18136, 0.8);
(void)({ const Value t33185[] = {K_18136, made(SHAPE(377), {(truthy(WX_17772->v) ? ({ const Value t33186 = get(WX_17772->v, NM(360), SITE(21460)); truthy(t33186) ? t33186 : Value(0.0); }) : Value(0.0)), ({ const Value t33187[] = {Value(({ double t33188 = (num(H0_17744->v) * num(f3_17735->v)); (t33188 / Jmax(4.0, (num(bot_17748->v) - num(yh_17747->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp_25, undefined, t33187, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_18137), (truthy(W__18113) ? ({ const Value t33191 = ({ const Value t33190 = ({ const Value t33189 = element(W__18113, a2_18110); truthy(t33189) ? t33189 : element(W__18113, b_18111); }); truthy(t33190) ? t33190 : element(W__18113, TX(26)); }); truthy(t33191) ? t33191 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_5453, undefined, t33185, uint32_t(2)); });
}
if ((less(get(L2_17771->v, NM(189), SITE(21461)), Value(0.95), 0) && less(get(here3_17742->v, NM(171), SITE(21462)), Value(0.97), 0))) {
{ double i_18138 = 0.0;
for (; (i_18138 < 2.0); (i_18138 = (i_18138 + 1.0))) {
{
double z_18139 = (900.0 + (1500.0 * num(({ const Value t33193[] = {get(world_17716, NM(86), SITE(21463)), Value(870.0), Value(i_18138)}; call(G.hash_29, undefined, t33193, uint32_t(3)); })))); double gap3_18140 = (z_18139 * 1.9); double sway_18141 = (60.0 + (0.35 * gap3_18140));
{ double n3_18142 = std::floor((((num(s2_17737->v) - (({ double t33195 = ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(21464)))) + 30.0); (t33195 * num(add(Value(z_18139), dz_17727->v))); }) / num(f3_17735->v))) - sway_18141) / gap3_18140));
for (; ({ double t33197 = n3_18142; (t33197 <= std::ceil((num(add(add(s2_17737->v, Value((({ double t33196 = ((num(right_17749->v) - num(carX_17745->v)) + 30.0); (t33196 * num(add(Value(z_18139), dz_17727->v))); }) / num(f3_17735->v)))), Value(sway_18141))) / gap3_18140))); }); (n3_18142 = (n3_18142 + 1.0))) {
{
Value X_18143 = f2154(Value(({ double t33201 = (({ double t33199 = n3_18142; (t33199 + ((num(({ const Value t33198[] = {get(world_17716, NM(86), SITE(21465)), Value((871.0 + i_18138)), Value(n3_18142)}; call(G.hash_29, undefined, t33198, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_18140); (t33201 + (std::sin(({ double t33200 = (num(time_17729->v) * 0.02); (t33200 + i_18138); })) * 60.0)); })), Value(z_18139), carX_17745, s2_17737, f3_17735, dz_17727); double y_18144 = num(add(yh_17747->v, Value(({ double t33202 = (num(H0_17744->v) * num(f3_17735->v)); (t33202 / num(add(Value(z_18139), dz_17727->v))); })))); double q2_18145 = Jmax(4.5, ({ double t33203 = (11.0 * num(f3_17735->v)); (t33203 / num(add(Value(z_18139), dz_17727->v))); }));
if ((less(({ const Value t33204[] = {get(world_17716, NM(86), SITE(21466)), Value((873.0 + i_18138)), Value(n3_18142)}; call(G.hash_29, undefined, t33204, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_18144), bot_17748->v, 1))) {
continue;
}
double sail_18146 = ({ double t33207 = (0.9 * (1.0 - num(({ const Value t33205[] = {get(L2_17771->v, NM(189), SITE(21467)), Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t33205, uint32_t(3)); })))); (t33207 * (1.0 - num(({ const Value t33206[] = {get(here3_17742->v, NM(171), SITE(21468)), Value(0.85), Value(0.97)}; call(G.ease_28, undefined, t33206, uint32_t(3)); })))); });
(void)({ Value t33213 = c2_17714->v; ({ const Value t33212 = ({ const Value t33208[] = {({ const Value t33209[] = {({ const Value t33210 = L2_17771->v; ({ const Value t33211[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t33210, NM(190), SITE(21469), t33211, uint32_t(1)); }); }), G.WHITE8_1543, Value((0.3 * num(get(L2_17771->v, NM(231), SITE(21470)))))}; call(G.mixc_1468, undefined, t33209, uint32_t(3)); }), Value(sail_18146)}; call(G.css_1467, undefined, t33208, uint32_t(2)); }); set(t33213, NM(49), t33212, SITE(21471)); t33212; }); });
(void)({ const Value t33214 = c2_17714->v; invoke(t33214, NM(141), SITE(21472), nullptr, uint32_t(0)); });
(void)({ const Value t33215 = c2_17714->v; ({ const Value t33216[] = {X_18143, Value((y_18144 - 1.0))}; invoke(t33215, NM(148), SITE(21473), t33216, uint32_t(2)); }); });
(void)({ const Value t33217 = c2_17714->v; ({ const Value t33218[] = {X_18143, Value((y_18144 - (q2_18145 * 1.5)))}; invoke(t33217, NM(147), SITE(21474), t33218, uint32_t(2)); }); });
(void)({ const Value t33219 = c2_17714->v; ({ const Value t33220[] = {add(X_18143, Value((q2_18145 * 0.62))), Value((y_18144 - 1.0))}; invoke(t33219, NM(147), SITE(21475), t33220, uint32_t(2)); }); });
(void)({ const Value t33221 = c2_17714->v; ({ const Value t33222[] = {Value((num(X_18143) - 0.8)), Value((y_18144 - 1.0))}; invoke(t33221, NM(148), SITE(21476), t33222, uint32_t(2)); }); });
(void)({ const Value t33223 = c2_17714->v; ({ const Value t33224[] = {Value((num(X_18143) - 0.8)), Value((y_18144 - (q2_18145 * 1.2)))}; invoke(t33223, NM(147), SITE(21477), t33224, uint32_t(2)); }); });
(void)({ const Value t33225 = c2_17714->v; ({ const Value t33226[] = {Value((num(X_18143) - (q2_18145 * 0.4))), Value((y_18144 - 1.0))}; invoke(t33225, NM(147), SITE(21478), t33226, uint32_t(2)); }); });
(void)({ const Value t33227 = c2_17714->v; invoke(t33227, NM(143), SITE(21479), nullptr, uint32_t(0)); });
(void)({ Value t33230 = c2_17714->v; ({ const Value t33229 = ({ const Value t33228[] = {get(L2_17771->v, NM(63), SITE(21480)), Value((sail_18146 / 0.9))}; call(G.css_1467, undefined, t33228, uint32_t(2)); }); set(t33230, NM(49), t33229, SITE(21481)); t33229; }); });
(void)({ const Value t33231 = c2_17714->v; ({ const Value t33232[] = {Value((num(X_18143) - (q2_18145 * 0.5))), Value((y_18144 - 1.0)), Value((q2_18145 * 1.15)), Value(1.3)}; invoke(t33231, NM(243), SITE(21482), t33232, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// function 55749
Value w2261(const Call& c) { (void)c;   const Value T5_20178 = c.fn->held_()[0]; const Value x_20170 = c.fn->held_()[1]; const Value dir_20163 = c.fn->held_()[2]; const double lean5_20181 = num(c.fn->held_()[3]);  Value a2_20200 = c[0]; 
return ({ const Value t38230 = listed({get(T5_20178, NM(611), SITE(24428)), get(T5_20178, NM(612), SITE(24429))}); ({ const Value t38231[] = {Value(function(w2262, "", 1, {x_20170, dir_20163, a2_20200, Value(lean5_20181)}, 2))}; invoke(t38230, NM(41), SITE(24430), t38231, uint32_t(1)); }); });
}
// function 55878
Value w2281(const Call& c) { (void)c;     Value q2_20310 = c[0]; 
return Value(less(get(q2_20310, NM(108), SITE(24667)), Value(4.0), 3));
}
// function 57507
Value w2311(const Call& c) { Globals& G = *now_; (void)c;   const double X_20479 = num(c.fn->held_()[0]);  Value q2_20480 = c[0]; 
return ({ const Value t38903 = ({ const bool t38900 = equal(get(q2_20480, NM(9), SITE(24941)), TX(165)); !t38900 ? Value(t38900) : ({ Value t38899 = G.ROOM3_1635; element(t38899, get(q2_20480, NM(149), SITE(24942))); }); }); !truthy(t38903) ? t38903 : Value(({ double t38902 = std::fabs((X_20479 - num(get(q2_20480, NM(64), SITE(24943))))); less(Value(t38902), add(({ Value t38901 = G.ROOM3_1635; element(t38901, get(q2_20480, NM(149), SITE(24944))); }), Value(8.0)), 0); })); });
}
// relief 59112
Value f2334(Value K_20620, Value n3_20621, Value z_20622, Value i0_20623, Value N8_20624, Value x02_20625, Value SP_20626, Value Y_20627) { Globals& G = *now_; 
const Value t39162 = K_20620; needObject(t39162); Value c2_20628 = get(t39162, NM(110), SITE(25116)); Value css11_20629 = get(t39162, NM(198), SITE(25117)); Value mixc14_20630 = get(t39162, NM(199), SITE(25118)); Value L2_20631 = get(t39162, NM(154), SITE(25119)); Value sd_20632 = get(get(K_20620, NM(101), SITE(25120)), NM(86), SITE(25121)); Value sun_20633 = ({ const Value t39163[] = {K_20620}; call(G.sunSide_1756, undefined, t39163, uint32_t(1)); }); double side7_20634 = (-num(sun_20633)); Value g_20635 = ({ const Value t39164[] = {K_20620}; call(G.dusk_1757, undefined, t39164, uint32_t(1)); }); Value air_20636 = ({ const Value t39165 = K_20620; ({ const Value t39166[] = {z_20622}; invoke(t39165, NM(264), SITE(25122), t39166, uint32_t(1)); }); }); double hard_20637 = ({ double t39170 = ({ double t39168 = ({ double t39167 = (0.3 + (0.7 * num(get(L2_20631, NM(230), SITE(25123))))); (t39167 * (0.35 + (0.65 * num(get(L2_20631, NM(231), SITE(25124)))))); }); double t39169 = (0.75 * num(g_20635)); Jmax(Jmax(t39168, t39169), (0.5 * num(get(L2_20631, NM(231), SITE(25125))))); }); (t39170 * (1.0 - (0.55 * num(air_20636)))); }); Value Rw_20638 = element(get(get(K_20620, NM(63), SITE(25126)), NM(586), SITE(25127)), n3_20621); Value feet3_20639 = construct(global(NM(375), SITE(25128)), nullptr, uint32_t(0)); Value dark4_20642 = ({ const Value t39171[] = {({ const Value t39172[] = {get(L2_20631, NM(63), SITE(25129)), get(L2_20631, NM(38), SITE(25130)), Value(0.4)}; call(mixc14_20630, undefined, t39172, uint32_t(3)); }), get(L2_20631, NM(246), SITE(25131)), Value((num(air_20636) * 0.6))}; call(mixc14_20630, undefined, t39171, uint32_t(3)); }); Value S37_20643 = Value(array()); Value G15_20644 = Value(array());
if ((hard_20637 < 0.05)) {
return undefined;
}
if (less(g_20635, Value(0.02), 1)) {
{
(void)({ const Value t39173 = c2_20628; invoke(t39173, NM(141), SITE(25132), nullptr, uint32_t(0)); });
{ double i_20651 = (num(N8_20624) - 1.0);
for (; (i_20651 >= 0.0); (i_20651 = (i_20651 - 1.0))) {
(void)({ const Value t39175 = c2_20628; ({ const Value t39176[] = {add(x02_20625, Value((i_20651 * num(SP_20626)))), Value(({ Value t39177 = element(Y_20627, i_20651); Jmax(num(t39177), num(f2336(Value(i_20651), i0_20623, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622))); }))}; invoke(t39175, NM(147), SITE(25133), t39176, uint32_t(2)); }); });
} }
{ double i_20652 = 0.0;
for (; less(Value(i_20652), N8_20624, 0); (i_20652 = (i_20652 + 1.0))) {
(void)({ const Value t39179 = c2_20628; ({ const Value t39180[] = {add(x02_20625, Value((i_20652 * num(SP_20626)))), element(Y_20627, i_20652)}; invoke(t39179, NM(147), SITE(25134), t39180, uint32_t(2)); }); });
} }
(void)({ const Value t39181 = c2_20628; invoke(t39181, NM(146), SITE(25135), nullptr, uint32_t(0)); });
(void)({ const Value t39184 = ({ const Value t39182[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t39183 = (0.42 * num(g_20635)); (t39183 * (1.0 - (0.4 * num(air_20636)))); }))}; call(css11_20629, undefined, t39182, uint32_t(2)); }); set(c2_20628, NM(49), t39184, SITE(25136)); t39184; });
(void)({ const Value t39185 = c2_20628; invoke(t39185, NM(143), SITE(25137), nullptr, uint32_t(0)); });
}
}
{ double i_20653 = 2.0;
for (; ({ double t39187 = i_20653; (t39187 < (num(N8_20624) - 2.0)); }); (i_20653 = (i_20653 + 1.0))) {
{
if ((({ Value t39188 = f2336(Value(i_20653), i0_20623, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622); (num(t39188) - num(element(Y_20627, i_20653))); }) < 7.0)) {
continue;
}
if ((((({ Value t39189 = element(Y_20627, i_20653); less(t39189, element(Y_20627, (i_20653 - 1.0)), 0); }) && ({ Value t39190 = element(Y_20627, i_20653); less(t39190, element(Y_20627, (i_20653 + 1.0)), 2); })) && ({ Value t39191 = element(Y_20627, i_20653); less(t39191, Value((num(element(Y_20627, (i_20653 - 2.0))) - 0.5)), 0); })) && ({ Value t39192 = element(Y_20627, i_20653); less(t39192, Value((num(element(Y_20627, (i_20653 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t39193 = S37_20643; ({ const Value t39194[] = {Value(i_20653)}; invoke(t39193, NM(5), SITE(25138), t39194, uint32_t(1)); }); });
} else {
if (less(({ const Value t39195[] = {sd_20632, add(Value(1740.0), n3_20621), add(i0_20623, Value(i_20653))}; call(G.hash_29, undefined, t39195, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t39196 = G15_20644; ({ const Value t39197[] = {Value(i_20653)}; invoke(t39196, NM(5), SITE(25139), t39197, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t39198 = c2_20628; invoke(t39198, NM(141), SITE(25140), nullptr, uint32_t(0)); });
for (Walk t39199(S37_20643); t39199.next();) { Value i_20654 = t39199.now();
{
Value x_20655 = add(x02_20625, Value((num(i_20654) * num(SP_20626)))); Value foot7_20656 = f2336(i_20654, i0_20623, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622); double len_20657 = (num(foot7_20656) - num(element(Y_20627, i_20654))); Value j_20658 = add(i0_20623, i_20654); double lean5_20659 = ((side7_20634 * len_20657) * (0.1 + (0.3 * num(({ const Value t39200[] = {sd_20632, add(Value(1741.0), n3_20621), j_20658}; call(G.hash_29, undefined, t39200, uint32_t(3)); })))));
Value e_20660 = i_20654;
(void)({ const Value t39201 = c2_20628; ({ const Value t39202[] = {x_20655, element(Y_20627, i_20654)}; invoke(t39201, NM(148), SITE(25141), t39202, uint32_t(2)); }); });
while ((((less(add(e_20660, Value(side7_20634)), Value(0.0), 1) && ({ Value t39203 = add(e_20660, Value(side7_20634)); less(t39203, Value((num(N8_20624) - 1.0)), 0); })) && (std::fabs((num(e_20660) - num(i_20654))) < 14.0)) && ({ Value t39204 = element(Y_20627, add(e_20660, Value(side7_20634))); less(t39204, Value((num(element(Y_20627, e_20660)) - 1.0)), 3); }))) {
{
(void)(e_20660 = add(e_20660, Value(side7_20634)));
(void)({ const Value t39205 = c2_20628; ({ const Value t39206[] = {add(x02_20625, Value((num(e_20660) * num(SP_20626)))), element(Y_20627, e_20660)}; invoke(t39205, NM(147), SITE(25142), t39206, uint32_t(2)); }); });
}
}
Value xe_20661 = add(x02_20625, Value((num(e_20660) * num(SP_20626))));
(void)({ const Value t39207 = c2_20628; ({ const Value t39208[] = {add(xe_20661, Value((side7_20634 * 3.0))), ({ const Value t39209[] = {element(Y_20627, e_20660), foot7_20656, Value(0.55)}; call(G.mix_26, undefined, t39209, uint32_t(3)); })}; invoke(t39207, NM(147), SITE(25143), t39208, uint32_t(2)); }); });
{ double q2_20662 = 1.0;
for (; (q2_20662 < 6.0); (q2_20662 = (q2_20662 + 1.0))) {
(void)({ const Value t39211 = c2_20628; ({ const Value t39212[] = {({ const Value t39213[] = {xe_20661, add(x_20655, Value(lean5_20659)), Value((q2_20662 / 6.0))}; call(G.mix_26, undefined, t39213, uint32_t(3)); }), Value((num(foot7_20656) - (len_20657 * (truthy(double(i32(q2_20662) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t39214[] = {sd_20632, Value((1743.0 + q2_20662)), j_20658}; call(G.hash_29, undefined, t39214, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t39215[] = {sd_20632, Value((1743.0 + q2_20662)), j_20658}; call(G.hash_29, undefined, t39215, uint32_t(3)); }))))))))}; invoke(t39211, NM(147), SITE(25144), t39212, uint32_t(2)); }); });
} }
{ double q2_20663 = 5.0;
for (; (q2_20663 > 0.0); (q2_20663 = (q2_20663 - 1.0))) {
{
double u_20664 = (q2_20663 / 5.0);
(void)({ const Value t39217 = c2_20628; ({ const Value t39218[] = {({ Value t39219 = add(x_20655, Value((lean5_20659 * u_20664))); add(t39219, Value(((side7_20634 * (truthy(double(i32(q2_20663) & i32(1.0))) ? 0.07 : (-0.05))) * len_20657))); }), ({ Value t39221 = element(Y_20627, i_20654); add(t39221, Value(((len_20657 * u_20664) * (0.86 + (0.1 * num(({ const Value t39220[] = {sd_20632, Value((1742.0 + q2_20663)), j_20658}; call(G.hash_29, undefined, t39220, uint32_t(3)); }))))))); })}; invoke(t39217, NM(147), SITE(25145), t39218, uint32_t(2)); }); });
}
} }
(void)({ const Value t39222 = c2_20628; invoke(t39222, NM(146), SITE(25146), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39224 = ({ const Value t39223[] = {dark4_20642, Value((0.56 * hard_20637))}; call(css11_20629, undefined, t39223, uint32_t(2)); }); set(c2_20628, NM(49), t39224, SITE(25147)); t39224; });
(void)({ const Value t39225 = c2_20628; invoke(t39225, NM(143), SITE(25148), nullptr, uint32_t(0)); });
(void)({ const Value t39226 = c2_20628; invoke(t39226, NM(141), SITE(25149), nullptr, uint32_t(0)); });
for (Walk t39227(G15_20644); t39227.next();) { Value i_20665 = t39227.now();
{
Value x_20666 = add(add(x02_20625, Value((num(i_20665) * num(SP_20626)))), Value(2.0)); Value foot7_20667 = f2336(i_20665, i0_20623, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622); Value j_20668 = add(i0_20623, i_20665); double len_20669 = ({ double t39229 = (num(foot7_20667) - num(element(Y_20627, i_20665))); (t39229 * (0.3 + (0.4 * num(({ const Value t39228[] = {sd_20632, add(Value(1751.0), n3_20621), j_20668}; call(G.hash_29, undefined, t39228, uint32_t(3)); }))))); }); double w_20670 = (1.4 + (len_20669 * 0.1)); double d_20671 = (((num(({ const Value t39230[] = {sd_20632, add(Value(1752.0), n3_20621), j_20668}; call(G.hash_29, undefined, t39230, uint32_t(3)); })) - 0.5) * len_20669) * 0.4); Value y_20672 = ({ Value t39231 = element(Y_20627, i_20665); add(t39231, Value(((num(foot7_20667) - num(element(Y_20627, i_20665))) * 0.1))); });
(void)({ const Value t39232 = c2_20628; ({ const Value t39233[] = {x_20666, y_20672}; invoke(t39232, NM(148), SITE(25150), t39233, uint32_t(2)); }); });
(void)({ const Value t39234 = c2_20628; ({ const Value t39235[] = {add(add(x_20666, Value((d_20671 * 0.5))), Value((w_20670 * side7_20634))), add(y_20672, Value((len_20669 * 0.5)))}; invoke(t39234, NM(147), SITE(25151), t39235, uint32_t(2)); }); });
(void)({ const Value t39236 = c2_20628; ({ const Value t39237[] = {add(add(x_20666, Value(d_20671)), Value(((w_20670 * side7_20634) * 0.6))), add(y_20672, Value(len_20669))}; invoke(t39236, NM(147), SITE(25152), t39237, uint32_t(2)); }); });
(void)({ const Value t39238 = c2_20628; ({ const Value t39239[] = {add(x_20666, Value((d_20671 * 0.5))), add(y_20672, Value((len_20669 * 0.55)))}; invoke(t39238, NM(147), SITE(25153), t39239, uint32_t(2)); }); });
(void)({ const Value t39240 = c2_20628; invoke(t39240, NM(146), SITE(25154), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39242 = ({ const Value t39241[] = {dark4_20642, Value((0.38 * hard_20637))}; call(css11_20629, undefined, t39241, uint32_t(2)); }); set(c2_20628, NM(49), t39242, SITE(25155)); t39242; });
(void)({ const Value t39243 = c2_20628; invoke(t39243, NM(143), SITE(25156), nullptr, uint32_t(0)); });
(void)({ const Value t39244 = c2_20628; invoke(t39244, NM(141), SITE(25157), nullptr, uint32_t(0)); });
for (Walk t39245(G15_20644); t39245.next();) { Value i_20673 = t39245.now();
{
Value j_20674 = add(i0_20623, i_20673); Value h4_20675 = ({ const Value t39246[] = {sd_20632, add(Value(1753.0), n3_20621), j_20674}; call(G.hash_29, undefined, t39246, uint32_t(3)); }); Value foot7_20676 = f2336(i_20673, i0_20623, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622);
if (less(h4_20675, Value(0.5), 1)) {
continue;
}
double x_20677 = (num(add(x02_20625, Value((num(i_20673) * num(SP_20626))))) - 3.0); Value y_20678 = ({ Value t39248 = element(Y_20627, i_20673); add(t39248, Value(({ double t39247 = (num(foot7_20676) - num(element(Y_20627, i_20673))); (t39247 * (0.24 + (0.4 * num(h4_20675)))); }))); }); double l_20679 = (5.0 + (12.0 * num(h4_20675)));
(void)({ const Value t39249 = c2_20628; ({ const Value t39250[] = {Value(x_20677), y_20678}; invoke(t39249, NM(148), SITE(25158), t39250, uint32_t(2)); }); });
(void)({ const Value t39251 = c2_20628; ({ const Value t39252[] = {Value((x_20677 + l_20679)), add(y_20678, Value((l_20679 * 0.3)))}; invoke(t39251, NM(147), SITE(25159), t39252, uint32_t(2)); }); });
(void)({ const Value t39253 = c2_20628; ({ const Value t39254[] = {Value((x_20677 + (l_20679 * 0.7))), add(y_20678, Value((l_20679 * 0.5)))}; invoke(t39253, NM(147), SITE(25160), t39254, uint32_t(2)); }); });
(void)({ const Value t39255 = c2_20628; invoke(t39255, NM(146), SITE(25161), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39260 = ({ const Value t39256[] = {({ const Value t39257[] = {get(L2_20631, NM(246), SITE(25162)), ({ const Value t39258 = L2_20631; ({ const Value t39259[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t39258, NM(237), SITE(25163), t39259, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_20636))))}; call(mixc14_20630, undefined, t39257, uint32_t(3)); }), Value((0.24 * hard_20637))}; call(css11_20629, undefined, t39256, uint32_t(2)); }); set(c2_20628, NM(49), t39260, SITE(25164)); t39260; });
(void)({ const Value t39261 = c2_20628; invoke(t39261, NM(143), SITE(25165), nullptr, uint32_t(0)); });
return undefined;
}
// pinewood 60822
Value f2398(Value K_21137, Value n3_21138, Value z_21139, Value i0_21140, Value N8_21141, Value x02_21142, Value dx_21143, Value SP_21144, Value Y_21145) { Globals& G = *now_; 
const Value t40168 = K_21137; needObject(t40168); Value c2_21146 = get(t40168, NM(110), SITE(25719)); Value css11_21147 = get(t40168, NM(198), SITE(25720)); Value L2_21148 = get(t40168, NM(154), SITE(25721)); Value sd_21149 = get(get(K_21137, NM(101), SITE(25722)), NM(86), SITE(25723)); double m3_21150 = ({ Value t40169 = get(K_21137, NM(166), SITE(25724)); (num(t40169) / num(add(z_21139, get(K_21137, NM(257), SITE(25725))))); }); Value on13_21151 = ({ const Value t40170[] = {K_21137, TX(1888)}; call(G.share_1794, undefined, t40170, uint32_t(2)); }); Value d_21152 = Value(array());
{ double i_21153 = 0.0;
for (; less(Value(i_21153), N8_21141, 0); (i_21153 = (i_21153 + 1.0))) {
{
double X_21154 = (num(add(i0_21140, Value(i_21153))) * num(dx_21143));
(void)({ const Value t40172 = d_21152; ({ const Value t40173[] = {((less(({ const Value t40177[] = {Value(X_21154)}; call(on13_21151, undefined, t40177, uint32_t(1)); }), Value(0.9), 1) && ({ Value t40180 = element(Y_21145, i_21153); less(t40180, ({ const Value t40178 = K_21137; ({ const Value t40179[] = {add(get(G.LEVEL4_1783, NM(1507), SITE(25726)), Value(1.0)), z_21139}; invoke(t40178, NM(269), SITE(25727), t40179, uint32_t(2)); }); }), 0); })) ? add(({ Value t40176 = ({ const Value t40174[] = {sd_21149, add(Value(1820.0), n3_21138), Value((X_21154 / (num(z_21139) * 0.34)))}; call(G.noise_30, undefined, t40174, uint32_t(3)); }); add(t40176, Value((0.5 * num(({ const Value t40175[] = {sd_21149, add(Value(1825.0), n3_21138), Value((X_21154 / (num(z_21139) * 0.1)))}; call(G.noise_30, undefined, t40175, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t40172, NM(5), SITE(25728), t40173, uint32_t(1)); }); });
}
} }
(void)({ const Value t40181 = c2_21146; invoke(t40181, NM(141), SITE(25729), nullptr, uint32_t(0)); });
(void)({ const Value t40182[] = {N8_21141, Value(function(w2399, "", 1, {d_21152}, 2)), Value(function(w2400, "", 2, {c2_21146, x02_21142, SP_21144, Y_21145, d_21152, sd_21149, i0_21140, Value(m3_21150), K_21137, z_21139}, 2))}; call(G.runs_1810, undefined, t40182, uint32_t(3)); });
(void)({ const Value t40190 = ({ const Value t40183[] = {({ const Value t40184 = K_21137; ({ const Value t40185[] = {z_21139, ({ const Value t40186 = K_21137; ({ const Value t40187[] = {({ const Value t40188 = L2_21148; ({ const Value t40189[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t40188, NM(237), SITE(25730), t40189, uint32_t(1)); }); }), Value(0.45)}; invoke(t40186, NM(253), SITE(25731), t40187, uint32_t(2)); }); })}; invoke(t40184, NM(256), SITE(25732), t40185, uint32_t(2)); }); })}; call(css11_21147, undefined, t40183, uint32_t(1)); }); set(c2_21146, NM(49), t40190, SITE(25733)); t40190; });
(void)({ const Value t40191 = c2_21146; invoke(t40191, NM(143), SITE(25734), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 68334
Value f2558(Value q2_22146, Value K_22135, Value z_22142) { 
return ({ const Value t42465 = K_22135; ({ const Value t42466[] = {({ const Value t42467 = K_22135; ({ const Value t42468[] = {({ const Value t42469 = K_22135; ({ const Value t42470[] = {z_22142, ({ const Value t42471 = get(K_22135, NM(154), SITE(27095)); ({ const Value t42472[] = {q2_22146}; invoke(t42471, NM(237), SITE(27096), t42472, uint32_t(1)); }); })}; invoke(t42469, NM(256), SITE(27097), t42470, uint32_t(2)); }); }), get(get(K_22135, NM(154), SITE(27098)), NM(63), SITE(27099)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_22135, NM(154), SITE(27100)), NM(231), SITE(27101)))))))}; invoke(t42467, NM(199), SITE(27102), t42468, uint32_t(3)); }); })}; invoke(t42465, NM(198), SITE(27103), t42466, uint32_t(1)); }); });
}
Value w2558(const Call& c) { (void)c; const Value K_22135 = c.fn->held_()[0]; const Value z_22142 = c.fn->held_()[1]; return Value(f2558(c[0], K_22135, z_22142)); }
// pick 68803
Value w2582(const Call& c) { (void)c;   const Value r_22404 = c.fn->held_()[0]; const double i_22397 = num(c.fn->held_()[1]);  Value l_22419 = c[0]; Value n3_22420 = c[1]; 
return element(l_22419, double(i32(({ Value t42981 = f2580(n3_22420, i_22397); (num(t42981) * num(lengthOf(l_22419, SITE(27463)))); })) | i32(0.0)));
}
// function 69333
Value w2606(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0];  Value __22592 = c[0]; Value e_22593 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_22557, Value(0.8))) * num(e_22593)) / 17.0))), Value(2.72)}), listed({Value(((num(w_22557) * num(e_22593)) / 17.0)), Value(3.28)})});
}
// function 70027
Value w2647(const Call& c) { (void)c;     Value q2_22886 = c[0]; 
return element(q2_22886, 1.0);
}
// fronts9 74257
Value f2791(Value K_24196) { Globals& G = *now_; 
Value t_24197 = ({ const Value t46741 = get(K_24196, NM(183), SITE(29560)); ({ const Value t46742[] = {Value(function(w2792, "", 1, {K_24196}, 2))}; invoke(t46741, NM(332), SITE(29561), t46742, uint32_t(1)); }); }); Value look7_24198 = ({ const Value t46746 = t_24197; !truthy(t46746) ? t46746 : get(get(({ const Value t46743 = get(K_24196, NM(101), SITE(29562)); ({ const Value t46744[] = {Value((num(({ Value t46745 = get(t_24197, NM(64), SITE(29563)); add(t46745, get(t_24197, NM(65), SITE(29564))); })) / 2.0))}; invoke(t46743, NM(66), SITE(29565), t46744, uint32_t(1)); }); }), NM(69), SITE(29566)), NM(70), SITE(29567)); });
if (equal(look7_24198, TX(2023))) {
(void)f2782(K_24196, 7.4, G.medinahouse_5808, 0.95, G.ROOM6_2209);
} else {
if (equal(look7_24198, TX(2024))) {
(void)f2782(K_24196, 8.2, G.coralhouse_5809, 0.94, G.ROOM6_2209);
} else {
if (equal(look7_24198, TX(144))) {
(void)f2782(K_24196, 25.0, G.cityblock_5810, 0.97, G.ROOM6_2209);
} else {
if (equal(look7_24198, TX(1965))) {
(void)f2782(K_24196, 10.4, G.bazaar_5770, 0.97, G.ROOM6_2209);
} else {
if (equal(look7_24198, TX(1966))) {
(void)f2782(K_24196, 8.6, G.clayhouse_5812, 0.95, G.ROOM6_2209);
} else {
(void)({ const Value t46747 = G.view4_2035; ({ const Value t46748[] = {K_24196}; invoke(t46747, NM(1350), SITE(29568), t46748, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2791(const Call& c) { (void)c;  return Value(f2791(c[0])); }
// function 80847
Value w2888(const Call& c) { (void)c;   const Value w_25145 = c.fn->held_()[0];  Value __25174 = c[0]; Value e_25175 = c[1]; 
return listed({listed({Value(((num(e_25175) * num(w_25145)) / 16.0)), Value(4.2)}), listed({Value(((num(e_25175) * num(w_25145)) / 16.0)), Value(5.0)})});
}
// function 83718
Value w2908(const Call& c) { Globals& G = *now_; (void)c;   const Value t_25340 = c.fn->held_()[0]; const Value X_25338 = c.fn->held_()[1]; const Value back4_25343 = c.fn->held_()[2];  Value g_25361 = c[0]; 
double q2_25362 = (num(t_25340) - num(get(g_25361, NM(104), SITE(30975))));
return Value(((({ double t49316 = (num(get(g_25361, NM(33), SITE(30976))) * q2_25362); (t49316 - (((G.G5_2472 / 2.0) * q2_25362) * q2_25362)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t49317 = get(g_25361, NM(90), SITE(30977)); add(t49317, Value((num(get(g_25361, NM(0), SITE(30978))) * q2_25362))); })) - num(X_25338)))), back4_25343, 0)));
}
// t 85796
Value f2982(Value q2_25929, Value K_25917) { 
return ({ const Value t50584 = K_25917; ({ const Value t50585[] = {({ const Value t50586 = K_25917; ({ const Value t50587[] = {({ const Value t50588 = get(K_25917, NM(154), SITE(31905)); ({ const Value t50589[] = {q2_25929}; invoke(t50588, NM(237), SITE(31906), t50589, uint32_t(1)); }); }), get(get(K_25917, NM(154), SITE(31907)), NM(63), SITE(31908)), Value(0.1)}; invoke(t50586, NM(199), SITE(31909), t50587, uint32_t(3)); }); })}; invoke(t50584, NM(198), SITE(31910), t50585, uint32_t(1)); }); });
}
// function 86369
Value w3058(const Call& c) { Globals& G = *now_; (void)c;   const double z_26297 = num(c.fn->held_()[0]); const double d_26298 = num(c.fn->held_()[1]);  Value k_26305 = c[0]; Value q2_26306 = c[1]; 
return f3057(k_26305, ({ Obj* t51626 = object(2); copyInto(t51626, q2_26306); t51626->put(NM(86), Value(G.LUCKY_2608)); Value{t51626}; }), z_26297, d_26298, 0.0, 1000000000.0);
}
// boats 86647
Value f3080(Value K_26472, Value Q_26473) { Globals& G = *now_; 
if (truthy(get(K_26472, NM(1574), SITE(32680)))) {
return undefined;
}
for (Walk t51995(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t51995.next();) { const Value t51996 = listOf(t51995.now()); Value z_26474 = element(t51996, 0.0); Value v_26475 = element(t51996, 1.0); Value G15_26476 = element(t51996, 2.0);
{
const Value t51998 = listOf(({ const Value t51997[] = {K_26472, z_26474, Value(20.0)}; call(G.span3_2576, undefined, t51997, uint32_t(3)); })); Value x02_26477 = element(t51998, 0.0); Value x12_26478 = element(t51998, 1.0); double off3_26479 = (num(v_26475) * num(get(K_26472, NM(105), SITE(32681))));
{ Box* i_26480 = box(Value(std::floor(((num(x02_26477) - off3_26479) / num(G15_26476)))));
for (bool t51999 = false;; t51999 = true) { if (t51999) { i_26480 = box(i_26480->v); (i_26480->v = Value((num(i_26480->v) + 1.0)));
 } if (!({ Value t52000 = i_26480->v; less(t52000, Value(std::ceil(((num(x12_26478) - off3_26479) / num(G15_26476)))), 2); })) break;
{

if (less(f3081(0.0, Q_26473, z_26474, i_26480), Value(0.7), 1)) {
continue;
}
double X_26482 = ((num(({ Value t52001 = i_26480->v; add(t52001, f3081(1.0, Q_26473, z_26474, i_26480)); })) * num(G15_26476)) + off3_26479);
if ((less(Value(X_26482), add(({ const Value t52002 = Q_26473; ({ const Value t52003[] = {z_26474}; invoke(t52002, NM(75), SITE(32682), t52003, uint32_t(1)); }); }), Value(14.0)), 0) || (X_26482 > (num(({ const Value t52004 = Q_26473; ({ const Value t52005[] = {z_26474}; invoke(t52004, NM(76), SITE(32683), t52005, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_26483 = ({ Value t52006 = get(K_26472, NM(166), SITE(32684)); (num(t52006) / num(add(z_26474, get(K_26472, NM(257), SITE(32685))))); }); Value P14_26484 = ({ const Value t52007[] = {K_26472, ({ const Value t52008 = K_26472; ({ const Value t52009[] = {Value(X_26482), z_26474}; invoke(t52008, NM(268), SITE(32686), t52009, uint32_t(2)); }); }), ({ const Value t52010 = K_26472; ({ const Value t52011[] = {Value(({ double t52016 = ({ Value t52014 = ({ const Value t52012 = Q_26473; ({ const Value t52013[] = {Value(X_26482)}; invoke(t52012, NM(342), SITE(32687), t52013, uint32_t(1)); }); }); (num(t52014) - G.DEEP_2612); }); (t52016 + (0.06 * std::sin(num(({ double t52015 = (num(get(K_26472, NM(105), SITE(32688))) * 0.9); add(Value(t52015), i_26480->v); }))))); })), z_26474}; invoke(t52010, NM(269), SITE(32689), t52011, uint32_t(2)); }); }), Value(m3_26483), ({ const Value t52017 = K_26472; ({ const Value t52018[] = {get(K_26472, NM(204), SITE(32690)), Value(0.7)}; invoke(t52017, NM(198), SITE(32691), t52018, uint32_t(2)); }); }), Value(Jsign(num(v_26475)))}; call(G.pen5_2078, undefined, t52007, uint32_t(6)); }); bool big3_26486 = less(f3081(2.0, Q_26473, z_26474, i_26480), Value(0.4), 0);
(void)({ const double t52019 = 0.8; set(get(K_26472, NM(110), SITE(32692)), NM(144), Value(t52019), SITE(32693)); t52019; });
if (big3_26486) {
{
(void)({ const Value t52020 = P14_26484; ({ const Value t52021[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3082(listed({Value(206.0), Value(208.0), Value(204.0)}), K_26472)}; invoke(t52020, NM(461), SITE(32694), t52021, uint32_t(2)); }); });
(void)({ const Value t52022 = P14_26484; ({ const Value t52023[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t52024 = K_26472; ({ const Value t52025[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_26472, NM(154), SITE(32695)), NM(189), SITE(32696))))))}; invoke(t52024, NM(198), SITE(32697), t52025, uint32_t(2)); }); })}; invoke(t52022, NM(461), SITE(32698), t52023, uint32_t(2)); }); });
(void)({ const Value t52026 = P14_26484; ({ const Value t52027[] = {({ const Value t52028 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t52029[] = {Value(function(w3083, "", 1, {}, 2))}; invoke(t52028, NM(41), SITE(32699), t52029, uint32_t(1)); }); })}; invoke(t52026, NM(213), SITE(32700), t52027, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t52030 = P14_26484; ({ const Value t52031[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3082(({ const Value t52033 = ({ Value t52032 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t52032, double(i32(Jmod(num(i_26480->v), 3.0)) & i32(3.0))); }); truthy(t52033) ? t52033 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_26472)}; invoke(t52030, NM(461), SITE(32701), t52031, uint32_t(2)); }); });
(void)({ const Value t52034 = P14_26484; ({ const Value t52035[] = {Value((-0.6)), Value(1.5), Value(0.24), f3082(listed({Value(180.0), Value(140.0), Value(110.0)}), K_26472)}; invoke(t52034, NM(215), SITE(32702), t52035, uint32_t(4)); }); });
(void)({ const Value t52036 = P14_26484; ({ const Value t52037[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3082(listed({Value(70.0), Value(90.0), Value(120.0)}), K_26472), Value(Jmax(1.4, (0.4 * m3_26483)))}; invoke(t52036, NM(213), SITE(32703), t52037, uint32_t(3)); }); });
}
}
(void)({ Value t52041 = get(K_26472, NM(110), SITE(32705)); ({ const Value t52040 = ({ const Value t52038 = K_26472; ({ const Value t52039[] = {G.WARM17_2519, Value(0.28)}; invoke(t52038, NM(198), SITE(32704), t52039, uint32_t(2)); }); }); set(t52041, NM(49), t52040, SITE(32706)); t52040; }); });
{ double e_26490 = 0.0;
for (; (e_26490 < 4.0); (e_26490 = (e_26490 + 1.0))) {
(void)({ const Value t52043 = get(K_26472, NM(110), SITE(32707)); ({ const Value t52044[] = {Value(({ Value t52047 = ({ const Value t52045 = P14_26484; ({ const Value t52046[] = {Value(0.0)}; invoke(t52045, NM(90), SITE(32708), t52046, uint32_t(1)); }); }); (num(t52047) - (((4.0 - e_26490) * m3_26483) * 0.6)); })), ({ const Value t52048 = P14_26484; ({ const Value t52049[] = {Value(((-0.5) - (e_26490 * 0.7)))}; invoke(t52048, NM(207), SITE(32709), t52049, uint32_t(1)); }); }), Value((((4.0 - e_26490) * m3_26483) * 1.2)), Value(1.0)}; invoke(t52043, NM(243), SITE(32710), t52044, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// cave 86790
Value f3094(Value K_26578, Value t_26579) { Globals& G = *now_; 
const Value t52293 = K_26578; needObject(t52293); Value c2_26580 = get(t52293, NM(110), SITE(32855)); Value PX_26581 = get(t52293, NM(268), SITE(32856)); Value PY_26582 = get(t52293, NM(269), SITE(32857)); Value world_26583 = get(t52293, NM(101), SITE(32858)); Value box10_26584 = get(t52293, NM(212), SITE(32859)); Value right_26585 = get(t52293, NM(272), SITE(32860)); Value bot_26586 = get(t52293, NM(266), SITE(32861)); Value X02_26587 = get(t52293, NM(99), SITE(32862)); Value X12_26588 = get(t52293, NM(100), SITE(32863)); double TZ2_26589 = 29.0;
(void)f3100(K_26578, t_26579);
for (Walk t52294(get(t_26579, NM(1315), SITE(32864))); t52294.next();) { Value h4_26590 = t52294.now();
{
if ((({ Value t52295 = get(h4_26590, NM(76), SITE(32865)); less(t52295, Value((num(X02_26587) - 40.0)), 0); }) || ({ Value t52296 = get(h4_26590, NM(75), SITE(32866)); less(t52296, add(X12_26588, Value(40.0)), 1); }))) {
{
if (((({ Value t52297 = get(h4_26590, NM(75), SITE(32867)); (num(t52297) - num(get(K_26578, NM(64), SITE(32868)))); }) > 0.0) && (({ Value t52298 = get(h4_26590, NM(75), SITE(32869)); (num(t52298) - num(get(K_26578, NM(64), SITE(32870)))); }) < 900.0))) {
(void)(void)(({ const Value t52299[] = {world_26583, h4_26590}; call(G.hallPlace_2583, undefined, t52299, uint32_t(2)); })), f3099();
}
continue;
}
}
Value Q_26591 = ({ const Value t52300[] = {world_26583, h4_26590}; call(G.hallPlace_2583, undefined, t52300, uint32_t(2)); });
Value l_26593 = Value(array());
(void)f3096(get(h4_26590, NM(75), SITE(32871)), 1.0, 0.0, l_26593, h4_26590, world_26583);
Value n3_26595 = lengthOf(l_26593, SITE(32872));
(void)f3096(get(h4_26590, NM(76), SITE(32873)), (-1.0), 1.0, l_26593, h4_26590, world_26583);
Value p_26596 = ({ const Value t52307 = ({ Arr* t52301 = array(2); spread(t52301, ({ const Value t52302 = l_26593; ({ const Value t52303[] = {Value(0.0), n3_26595}; invoke(t52302, NM(197), SITE(32874), t52303, uint32_t(2)); }); })); spread(t52301, ({ const Value t52306 = ({ const Value t52304 = l_26593; ({ const Value t52305[] = {n3_26595}; invoke(t52304, NM(197), SITE(32875), t52305, uint32_t(1)); }); }); invoke(t52306, NM(187), SITE(32876), nullptr, uint32_t(0)); })); Value{t52301}; }); ({ const Value t52308[] = {Value(function(w3097, "", 1, {PX_26581, Value(TZ2_26589), PY_26582}, 2))}; invoke(t52307, NM(41), SITE(32877), t52308, uint32_t(1)); }); });
(void)({ const Value t52309 = c2_26580; invoke(t52309, NM(54), SITE(32878), nullptr, uint32_t(0)); });
(void)({ const Value t52310 = c2_26580; invoke(t52310, NM(141), SITE(32879), nullptr, uint32_t(0)); });
(void)({ const Value t52311 = p_26596; ({ const Value t52312[] = {Value(function(w3098, "", 2, {c2_26580}, 2))}; invoke(t52311, NM(12), SITE(32880), t52312, uint32_t(1)); }); });
(void)({ const Value t52313 = c2_26580; invoke(t52313, NM(146), SITE(32881), nullptr, uint32_t(0)); });
(void)({ const Value t52314 = c2_26580; invoke(t52314, NM(262), SITE(32882), nullptr, uint32_t(0)); });
(void)f3060(K_26578, Q_26591);
(void)({ const Value t52315 = c2_26580; invoke(t52315, NM(61), SITE(32883), nullptr, uint32_t(0)); });
for (Walk t52316(listed({listed({Value(1.0), n3_26595}), listed({n3_26595, Value((num(lengthOf(p_26596, SITE(32884))) - 1.0))})})); t52316.next();) { const Value t52317 = listOf(t52316.now()); Value a2_26607 = element(t52317, 0.0); Value b_26608 = element(t52317, 1.0);
{
(void)({ const Value t52318 = c2_26580; invoke(t52318, NM(141), SITE(32885), nullptr, uint32_t(0)); });
{ Value i_26609 = a2_26607;
for (; less(i_26609, b_26608, 0); (i_26609 = Value((num(i_26609) + 1.0)))) {
(void)({ const Value t52320 = c2_26580; ({ const Value t52321[] = {element(element(p_26596, i_26609), 0.0), element(element(p_26596, i_26609), 1.0)}; invoke(t52320, NM(147), SITE(32886), t52321, uint32_t(2)); }); });
} }
(void)({ const Value t52328 = ({ const Value t52322 = K_26578; ({ const Value t52323[] = {({ const Value t52324 = K_26578; ({ const Value t52325[] = {({ const Value t52326 = get(K_26578, NM(154), SITE(32887)); ({ const Value t52327[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t52326, NM(237), SITE(32888), t52327, uint32_t(1)); }); }), get(get(K_26578, NM(154), SITE(32889)), NM(63), SITE(32890)), Value(0.1)}; invoke(t52324, NM(199), SITE(32891), t52325, uint32_t(3)); }); }), Value(0.9)}; invoke(t52322, NM(198), SITE(32892), t52323, uint32_t(2)); }); }); set(c2_26580, NM(140), t52328, SITE(32893)); t52328; });
(void)({ const double t52329 = 2.4; set(c2_26580, NM(144), Value(t52329), SITE(32894)); t52329; });
(void)({ const Value t52330 = c2_26580; invoke(t52330, NM(145), SITE(32895), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_26584; undefined; });
(void)({ right_26585; undefined; });
(void)({ bot_26586; undefined; });
return undefined;
}
Value w3094(const Call& c) { (void)c;  return Value(f3094(c[0], c[1])); }
// function 87965
Value w3182(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_27250 = c[0]; 
return ({ const Value t53625[] = {B12_27250, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_27248->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2669, undefined, t53625, uint32_t(4)); });
}
// function 89115
Value w3223(const Call& c) { (void)c;   const Value a2_27517 = c.fn->held_()[0]; const Value b_27518 = c.fn->held_()[1]; const double H6_27522 = num(c.fn->held_()[2]);  Value u_27525 = c[0]; 
return listed({listed({add(a2_27517, Value(((num(b_27518) - num(a2_27517)) * num(u_27525)))), Value(0.3)}), listed({add(a2_27517, Value(((num(b_27518) - num(a2_27517)) * num(u_27525)))), Value((H6_27522 - 0.12))})});
}
// function 91058
Value w3295(const Call& c) { (void)c;     Value q2_28083 = c[0]; 
return Value((truthy(get(q2_28083, NM(1530), SITE(34915))) ? 1.0 : 0.0));
}
// function 91500
Value w3334(const Call& c) { (void)c;   const Value key7_28344 = c.fn->held_()[0];  Value q2_28399 = c[0]; 
return ({ const Value t56056 = element(q2_28399, key7_28344); truthy(t56056) ? t56056 : Value(0.0); });
}
// function 91701
Value w3348(const Call& c) { (void)c;     Value __28559 = c[0]; Value i_28560 = c[1]; 
return Value(Jmod(num(i_28560), 2.0));
}
// function 92345
Value w3419(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29010 = c.fn->held_()[0]; const Value P14_29011 = c.fn->held_()[1]; const Value G15_29014 = c.fn->held_()[2]; const double n3_29017 = num(c.fn->held_()[3]); const Value X_29015 = c.fn->held_()[4]; const Value r_29012 = c.fn->held_()[5];   
return ({ const Value t57744[] = {K_29010, P14_29011, Value(0.0), Value((num(G15_29014) * 0.44)), Value(n3_29017), X_29015, Value((4.0 + double(i32((num(({ const Value t57745[] = {Value(3.0)}; call(r_29012, undefined, t57745, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2880, undefined, t57744, uint32_t(7)); });
}
// rows2 97564
Value f3581(Value sc_30248, Value X_30249, Value z_30250, Value n3_30251, Value side7_30252) { Globals& G = *now_; 
Value w_30253 = get(sc_30248, NM(30), SITE(37568)); Value id_30254 = get(get(w_30253, NM(63), SITE(37569)), NM(1), SITE(37570)); Value sd_30255 = get(w_30253, NM(86), SITE(37571)); double o_30256 = (less(side7_30252, Value(0.0), 1) ? 700000.0 : 0.0); Value Q_30257 = element(G.Z4_3042, n3_30251);
if ((((!equal(id_30254, TX(643)) && !equal(id_30254, TX(60))) || less(Q_30257, Value(3600.0), 1)) || less(Q_30257, Value(68.0), 0))) {
return null;
}
if (equal(id_30254, TX(643))) {
{
if (less(Q_30257, Value(900.0), 1)) {
return null;
}
Value a2_30261 = ({ const Value t60864 = w_30253; ({ const Value t60865[] = {X_30249, Value(function(w3582, "", 1, {}, 2))}; invoke(t60864, NM(274), SITE(37572), t60865, uint32_t(2)); }); });
if ((less(a2_30261, Value(0.5), 0) || less(({ const Value t60866[] = {({ Value t60869 = ({ const Value t60867[] = {sd_30255, add(Value(3500.0), n3_30251), Value(({ Value t60868 = add(X_30249, Value(o_30256)); (num(t60868) / (90.0 + (num(Q_30257) * 0.5))); }))}; call(G.noise_30, undefined, t60867, uint32_t(3)); }); add(t60869, Value((num(a2_30261) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_28, undefined, t60866, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_30262 = get(sc_30248, NM(308), SITE(37573)); double f3_30263 = ({ Value t60872 = ({ const Value t60870[] = {d_30262, Value(104.0), Value(114.0)}; call(G.ease_28, undefined, t60870, uint32_t(3)); }); (num(t60872) * (1.0 - num(({ const Value t60871[] = {d_30262, Value(124.0), Value(136.0)}; call(G.ease_28, undefined, t60871, uint32_t(3)); })))); });
return made(SHAPE(564), {f699(({ const Value t60873[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_30263))}; call(G.mixc4_3044, undefined, t60873, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q_30257) / 90.0)))});
}
}
if (less(({ const Value t60874 = w_30253; ({ const Value t60875[] = {X_30249, Value(function(w3583, "", 1, {}, 2))}; invoke(t60874, NM(274), SITE(37574), t60875, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_30258 = less(({ const Value t60876 = w_30253; ({ const Value t60877[] = {X_30249, Value(function(w3584, "", 1, {}, 2))}; invoke(t60876, NM(274), SITE(37575), t60877, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t60878[] = {sd_30255, Value(1950.0), Value(({ double t60880 = ({ Value t60879 = add(X_30249, Value(o_30256)); (num(t60879) / num(add(Value(700.0), Q_30257))); }); (t60880 + (num(n3_30251) * 1.7)); }))}; call(G.noise_30, undefined, t60878, uint32_t(3)); }), Value((tea2_30258 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_30259 = (tea2_30258 ? TX(1969) : element(f2616(get(sc_30248, NM(308), SITE(37576)), Value(1.0)), 0.0)); Value c2_30260 = (equal(k_30259, TX(1969)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_30259, TX(47)) || equal(k_30259, TX(13))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_30259, TX(20)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_30259, TX(1967)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(565), {c2_30260, Value(1.0), Value((num(element(G.RISE3_3049, Q_30257)) * (tea2_30258 ? 0.62 : 1.0))), Value(1.0)});
}
// spot6 97662
Value f3605(Value X_30411, Value z_30412, Value sc_30401, Value out8_30403, Value side7_30409) { 
Value p_30413 = ({ const Value t61082 = sc_30401; ({ const Value t61083[] = {X_30411, out8_30403}; invoke(t61082, NM(156), SITE(37690), t61083, uint32_t(2)); }); }); double o_30414 = (num(side7_30409) * (less(side7_30409, Value(0.0), 0) ? (num(z_30412) - 30.0) : (num(add(get(p_30413, NM(1647), SITE(37691)), z_30412)) - 47.5))); double b_30415 = std::fabs(o_30414);
if (less(Value(b_30415), add((less(side7_30409, Value(0.0), 0) ? get(p_30413, NM(1646), SITE(37692)) : get(p_30413, NM(1647), SITE(37693))), Value(2.0)), 0)) {
return null;
}
double q2_30416 = (num(side7_30409) * b_30415); Value e_30417 = Value(function(w3606, "e", 2, {Value(q2_30416), p_30413, out8_30403}, 2));
return made(SHAPE(569), {p_30413, ({ const Value t61084 = sc_30401; ({ const Value t61085[] = {p_30413, side7_30409, Value(b_30415), X_30411}; invoke(t61084, NM(1147), SITE(37694), t61085, uint32_t(4)); }); }), e_30417});
}
// function 101986
Value w3782(const Call& c) { Globals& G = *now_; (void)c;   const Value x_31700 = c.fn->held_()[0]; const double d_31701 = num(c.fn->held_()[1]);  Value q2_31702 = c[0]; 
return (less(({ const Value t63314[] = {Value((num(element(q2_31702, 0.0)) - num(x_31700)))}; call(G.abs10_3211, undefined, t63314, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_31702, 0.0), Value(d_31701)), element(q2_31702, 1.0)}) : q2_31702);
}
// function 102373
Value w3848(const Call& c) { (void)c;     Value a2_32009 = c[0]; Value b_32010 = c[1]; 
return Value((num(a2_32009) - num(b_32010)));
}
// from3 102482
Value f3875(Value q2_32125, double y_32126, Value o_32127) { Globals& G = *now_; 
return (truthy(get(q2_32125, NM(200), SITE(39760))) ? get(get(q2_32125, NM(200), SITE(39748)), NM(76), SITE(39749)) : Value(({ double t64067 = ({ Value t64066 = (equal(get(get(q2_32125, NM(64), SITE(39752)), NM(9), SITE(39753)), TX(621)) ? Value(1000000000.0) : get(get(q2_32125, NM(64), SITE(39750)), NM(76), SITE(39751))); Jmin(num(t64066), num(({ const Value t64064[] = {get(q2_32125, NM(64), SITE(39754)), ({ const Value t64065[] = {Value(y_32126), element(get(q2_32125, NM(0), SITE(39755)), 1.0), element(get(q2_32125, NM(0), SITE(39756)), 3.0)}; call(G.clamp_25, undefined, t64065, uint32_t(3)); })}; call(G.lean2_3225, undefined, t64064, uint32_t(2)); }))); }); (t64067 - (truthy(get(o_32127, NM(64), SITE(39759))) ? 0.0 : (truthy(get(get(q2_32125, NM(64), SITE(39757)), NM(217), SITE(39758))) ? 1.5 : 0.2))); })));
}
// function 104303
Value w4060(const Call& c) { Globals& G = *now_; (void)c;   const double M7_33317 = num(c.fn->held_()[0]); const Value k_33324 = c.fn->held_()[1]; const Value seed2_33316 = c.fn->held_()[2]; const double X_33311 = num(c.fn->held_()[3]); const double wide4_33314 = num(c.fn->held_()[4]); const double z_33312 = num(c.fn->held_()[5]); const double deep4_33318 = num(c.fn->held_()[6]); const Value side7_33313 = c.fn->held_()[7]; const Value c0_33320 = c.fn->held_()[8]; const Value u_33323 = c.fn->held_()[9]; const double H6_33315 = num(c.fn->held_()[10]); const Value e_33325 = c.fn->held_()[11]; const Value sc_33294 = c.fn->held_()[12]; const Value out8_33298 = c.fn->held_()[13];  Value __33326 = c[0]; Value i_33327 = c[1]; 
double g_33328 = ((num(i_33327) / M7_33317) * 6.2832); double b_33329 = (num(k_33324) * (0.86 + (0.28 * num(({ const Value t65958[] = {seed2_33316, Value(5.0), i_33327}; call(G.hash_29, undefined, t65958, uint32_t(3)); }))))); Value s2_33330 = f4066((X_33311 + ((wide4_33314 * b_33329) * std::cos(g_33328))), Value((z_33312 + ((deep4_33318 * b_33329) * std::sin(g_33328)))), side7_33313, sc_33294, out8_33298);
return ({ const Value t65959 = s2_33330; ({ const Value t65960[] = {({ Value t65964 = ({ const Value t65961[] = {Value((num(get(s2_33330, NM(167), SITE(41029))) - 0.4)), get(c0_33320, NM(167), SITE(41030)), u_33323}; call(G.mix_26, undefined, t65961, uint32_t(3)); }); add(t65964, Value(({ double t65963 = (H6_33315 * num(u_33323)); (t65963 * (truthy(e_33325) ? (0.86 + (0.28 * num(({ const Value t65962[] = {seed2_33316, e_33325, i_33327}; call(G.hash_29, undefined, t65962, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t65959, NM(599), SITE(41031), t65960, uint32_t(1)); }); });
}
// function 104324
Value w4079(const Call& c) { (void)c;     Value v_33440 = c[0]; 
return Value((num(v_33440) * 0.95));
}
// tone 106583
Value w4139(const Call& c) { (void)c;     Value q2_33750 = c[0]; 
return q2_33750;
}
// thin2 106842
double f4181(double z_33987, Value E2_33818) { 
return (truthy(({ const Value t67239 = get(E2_33818, NM(850), SITE(41739)); !truthy(t67239) ? t67239 : Value(less(Value(z_33987), get(E2_33818, NM(850), SITE(41740)), 1)); })) ? 0.5 : 1.0);
}
// function 107051
Value w4235(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_34041 = c.fn->held_()[0]; const Value l_34238 = c.fn->held_()[1];  Value y_34239 = c[0]; 
Value v_34240 = ({ const Value t67495[] = {Value((num(y_34239) - num(base9_34041))), Value(0.0), Value((num(lengthOf(l_34238, SITE(41840))) - 1.0))}; call(G.clamp_25, undefined, t67495, uint32_t(3)); }); double a2_34241 = std::floor(num(v_34240)); double b_34242 = Jmin((num(lengthOf(l_34238, SITE(41841))) - 1.0), (a2_34241 + 1.0));
return ((equal(element(l_34238, a2_34241), null) || equal(element(l_34238, b_34242), null)) ? null : ((std::fabs(({ Value t67497 = element(l_34238, a2_34241); (num(t67497) - num(element(l_34238, b_34242))); })) > 4.0) ? element(l_34238, a2_34241) : ({ const Value t67496[] = {element(l_34238, a2_34241), element(l_34238, b_34242), Value((num(v_34240) - a2_34241))}; call(G.mix_26, undefined, t67496, uint32_t(3)); })));
}
// function 107239
Value w4269(const Call& c) { (void)c;   const Value a2_34486 = c.fn->held_()[0];  Value v_34494 = c[0]; Value i_34495 = c[1]; 
return Value((num(v_34494) - num(element(a2_34486, i_34495))));
}
// eye2 107427
Value f4310(Value P14_34661, Value d_34662, Value y02_34663, Value y12_34664, Value x_34665, Value y_34666, double r_34667, Value col_34668) { Globals& G = *now_; if (missing(col_34668)) col_34668 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t67753 = P14_34661; ({ const Value t67754[] = {TX(173), d_34662, col_34668}; invoke(t67753, NM(225), SITE(41947), t67754, uint32_t(3)); }); });
if (truthy(({ const Value t67755[] = {P14_34661}; call(G.dim7_3422, undefined, t67755, uint32_t(1)); }))) {
{
(void)({ const Value t67756 = P14_34661; ({ const Value t67757[] = {d_34662, y02_34663, y12_34664, listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(0.85), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t67756, NM(1754), SITE(41948), t67757, uint32_t(4)); }); });
if (truthy(r_34667)) {
{
(void)({ const Value t67758 = P14_34661; ({ const Value t67759[] = {({ const Value t67760[] = {x_34665, y_34666, Value(r_34667)}; call(G.ov_3414, undefined, t67760, uint32_t(3)); }), TX(1578), Value(0.8)}; invoke(t67758, NM(76), SITE(41949), t67759, uint32_t(3)); }); });
(void)({ const Value t67761 = P14_34661; ({ const Value t67762[] = {({ const Value t67763[] = {x_34665, y_34666, Value(r_34667)}; call(G.ov_3414, undefined, t67763, uint32_t(3)); }), Value(0.6), TX(2434), Value(0.7)}; invoke(t67761, NM(1753), SITE(41950), t67762, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t67764 = P14_34661; ({ const Value t67765[] = {d_34662, Value(0.8), TX(1414), Value(0.85)}; invoke(t67764, NM(1753), SITE(41951), t67765, uint32_t(4)); }); });
return undefined;
}
// out8 125158
Value f4382(Value l_35046, Value all6_35047, Value span6_35048) { 
return made(SHAPE(645), {l_35046, glue({TX(2513), all6_35047, TX(2514)}), Value(function(w4383, "of", 1, {span6_35048}, 2))});
}
// function 125169
Value w4387(const Call& c) { (void)c;      
return Value(1.0);
}
// function 125480
Value w4402(const Call& c) { (void)c;     Value h4_35115 = c[0]; 
return listed({add(get(h4_35115, NM(75), SITE(42574)), Value(20.0)), Value((num(get(h4_35115, NM(76), SITE(42575))) - 20.0))});
}
// h4 125485
Value f4404(double e_35125, Value w_35106, Value side7_35123, Box* i_35119) { Globals& G = *now_; 
return ({ const Value t69077[] = {get(w_35106, NM(86), SITE(42578)), Value(((7900.0 + e_35125) + (less(side7_35123, Value(0.0), 1) ? 40.0 : 0.0))), i_35119->v}; call(G.hash_29, undefined, t69077, uint32_t(3)); });
}
// edge5 130815
Value f4430(double e_35296, Value L2_35286, Value P14_35235) { 
return ({ const Value t69365 = L2_35286; ({ const Value t69366[] = {Value(function(w4431, "", 1, {P14_35235, Value(e_35296)}, 2))}; invoke(t69365, NM(41), SITE(42742), t69366, uint32_t(1)); }); });
}
// prop 131864
Value f4445(Value c2_35492, Value a2_35493, Value k_35494) { Globals& G = *now_; 
bool left_35495 = (equal(get(a2_35493, NM(10), SITE(42924)), TX(2534)) || equal(get(a2_35493, NM(10), SITE(42925)), TX(1395))); Value x_35496 = (left_35495 ? get(a2_35493, NM(1122), SITE(42926)) : get(a2_35493, NM(1774), SITE(42927))); Value y_35497 = (left_35495 ? get(a2_35493, NM(1123), SITE(42928)) : get(a2_35493, NM(581), SITE(42929))); double d_35498 = ((G.Fc_4032 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t69705 = (less(k_35494, Value(14.0), 0) ? 1.0 : 1.2); set(c2_35492, NM(144), Value(t69705), SITE(42930)); t69705; });
(void)({ const Value t69706 = get(get(a2_35493, NM(70), SITE(42931)), NM(204), SITE(42932)); set(c2_35492, NM(140), t69706, SITE(42933)); t69706; });
(void)({ const Value t69709 = ({ const Value t69708 = ({ Value t69707 = made(SHAPE(649), {TX(355), TX(355), get(get(a2_35493, NM(70), SITE(42934)), NM(125), SITE(42935)), TX(2539), TX(2540), TX(2541), TX(2542)}); element(t69707, get(a2_35493, NM(10), SITE(42936))); }); truthy(t69708) ? t69708 : TX(2543); }); set(c2_35492, NM(49), t69709, SITE(42937)); t69709; });
(void)({ const Value t69710 = c2_35492; invoke(t69710, NM(141), SITE(42938), nullptr, uint32_t(0)); });
if (equal(get(a2_35493, NM(10), SITE(42939)), TX(613))) {
{
(void)({ const Value t69711 = c2_35492; ({ const Value t69712[] = {Value((num(x_35496) - (0.045 * num(k_35494)))), Value((num(y_35497) - (0.1 * num(k_35494)))), Value((0.09 * num(k_35494))), Value((0.11 * num(k_35494)))}; invoke(t69711, NM(235), SITE(42940), t69712, uint32_t(4)); }); });
}
}
if (equal(get(a2_35493, NM(10), SITE(42941)), TX(2544))) {
(void)({ double t69713 = (num(y_35497) - (0.04 * num(k_35494))); f4444(c2_35492, x_35496, t69713, (0.12 * num(k_35494)), 0.3); });
}
if (equal(get(a2_35493, NM(10), SITE(42942)), TX(684))) {
{
double w_35499 = (0.28 * num(k_35494)); double h4_35500 = (0.33 * num(k_35494)); Value t_35501 = add(y_35497, Value((0.05 * num(k_35494))));
(void)({ const Value t69714 = c2_35492; ({ const Value t69715[] = {Value((num(x_35496) - (w_35499 * 0.5))), t_35501, Value(w_35499), Value(h4_35500)}; invoke(t69714, NM(235), SITE(42943), t69715, uint32_t(4)); }); });
(void)({ const Value t69716 = c2_35492; ({ const Value t69717[] = {Value((num(x_35496) - (w_35499 * 0.28))), t_35501}; invoke(t69716, NM(148), SITE(42944), t69717, uint32_t(2)); }); });
(void)({ const Value t69718 = c2_35492; ({ const Value t69719[] = {Value((num(x_35496) - (w_35499 * 0.2))), y_35497}; invoke(t69718, NM(147), SITE(42945), t69719, uint32_t(2)); }); });
(void)({ const Value t69720 = c2_35492; ({ const Value t69721[] = {add(x_35496, Value((w_35499 * 0.2))), y_35497}; invoke(t69720, NM(147), SITE(42946), t69721, uint32_t(2)); }); });
(void)({ const Value t69722 = c2_35492; ({ const Value t69723[] = {add(x_35496, Value((w_35499 * 0.28))), t_35501}; invoke(t69722, NM(147), SITE(42947), t69723, uint32_t(2)); }); });
(void)({ const Value t69724 = c2_35492; ({ const Value t69725[] = {Value((num(x_35496) - (w_35499 * 0.32))), add(t_35501, Value((h4_35500 * 0.22)))}; invoke(t69724, NM(148), SITE(42948), t69725, uint32_t(2)); }); });
(void)({ const Value t69726 = c2_35492; ({ const Value t69727[] = {add(x_35496, Value((w_35499 * 0.32))), add(t_35501, Value((h4_35500 * 0.8)))}; invoke(t69726, NM(147), SITE(42949), t69727, uint32_t(2)); }); });
(void)({ const Value t69728 = c2_35492; ({ const Value t69729[] = {add(x_35496, Value((w_35499 * 0.32))), add(t_35501, Value((h4_35500 * 0.22)))}; invoke(t69728, NM(148), SITE(42950), t69729, uint32_t(2)); }); });
(void)({ const Value t69730 = c2_35492; ({ const Value t69731[] = {Value((num(x_35496) - (w_35499 * 0.32))), add(t_35501, Value((h4_35500 * 0.8)))}; invoke(t69730, NM(147), SITE(42951), t69731, uint32_t(2)); }); });
}
}
if (equal(get(a2_35493, NM(10), SITE(42952)), TX(2534))) {
{
(void)({ const Value t69732 = c2_35492; ({ const Value t69733[] = {x_35496, add(y_35497, Value((0.11 * num(k_35494)))), Value((0.145 * num(k_35494))), Value(0.0), Value(G.TAU61_3977)}; invoke(t69732, NM(158), SITE(42953), t69733, uint32_t(5)); }); });
(void)({ const Value t69734 = c2_35492; ({ const Value t69735[] = {add(x_35496, Value(((d_35498 * 0.02) * num(k_35494)))), add(y_35497, Value((0.06 * num(k_35494))))}; invoke(t69734, NM(148), SITE(42954), t69735, uint32_t(2)); }); });
(void)({ const Value t69736 = c2_35492; ({ const Value t69737[] = {add(x_35496, Value(((d_35498 * 0.14) * num(k_35494)))), add(y_35497, Value((0.07 * num(k_35494))))}; invoke(t69736, NM(147), SITE(42955), t69737, uint32_t(2)); }); });
(void)({ const Value t69738 = c2_35492; ({ const Value t69739[] = {add(x_35496, Value(((d_35498 * 0.02) * num(k_35494)))), add(y_35497, Value((0.15 * num(k_35494))))}; invoke(t69738, NM(148), SITE(42956), t69739, uint32_t(2)); }); });
(void)({ const Value t69740 = c2_35492; ({ const Value t69741[] = {add(x_35496, Value(((d_35498 * 0.14) * num(k_35494)))), add(y_35497, Value((0.14 * num(k_35494))))}; invoke(t69740, NM(147), SITE(42957), t69741, uint32_t(2)); }); });
}
}
if (equal(get(a2_35493, NM(10), SITE(42958)), TX(1395))) {
{
(void)({ const Value t69742 = c2_35492; ({ const Value t69743[] = {x_35496, add(y_35497, Value((0.15 * num(k_35494)))), Value((0.19 * num(k_35494))), Value(0.0), Value(G.TAU61_3977)}; invoke(t69742, NM(158), SITE(42959), t69743, uint32_t(5)); }); });
(void)({ const Value t69744 = c2_35492; ({ const Value t69745[] = {add(x_35496, Value((0.06 * num(k_35494)))), add(y_35497, Value((0.15 * num(k_35494))))}; invoke(t69744, NM(148), SITE(42960), t69745, uint32_t(2)); }); });
(void)({ const Value t69746 = c2_35492; ({ const Value t69747[] = {x_35496, add(y_35497, Value((0.15 * num(k_35494)))), Value((0.06 * num(k_35494))), Value(0.0), Value(G.TAU61_3977)}; invoke(t69746, NM(158), SITE(42961), t69747, uint32_t(5)); }); });
{ double n3_35502 = 0.0;
for (; (n3_35502 < 5.0); (n3_35502 = (n3_35502 + 1.0))) {
{
double e_35503 = ((({ double t69749 = n3_35502; (t69749 * G.TAU61_3977); }) / 5.0) + 0.3);
(void)({ const Value t69750 = c2_35492; ({ const Value t69751[] = {add(x_35496, Value(((std::cos(e_35503) * 0.06) * num(k_35494)))), add(y_35497, Value(((0.15 + (std::sin(e_35503) * 0.06)) * num(k_35494))))}; invoke(t69750, NM(148), SITE(42962), t69751, uint32_t(2)); }); });
(void)({ const Value t69752 = c2_35492; ({ const Value t69753[] = {add(x_35496, Value(((std::cos(e_35503) * 0.17) * num(k_35494)))), add(y_35497, Value(((0.15 + (std::sin(e_35503) * 0.17)) * num(k_35494))))}; invoke(t69752, NM(147), SITE(42963), t69753, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_35493, NM(10), SITE(42964)), TX(2545))) {
{
double X_35504 = (num(x_35496) - ((d_35498 * 0.22) * num(k_35494)));
(void)({ const Value t69754 = c2_35492; ({ const Value t69755[] = {Value((X_35504 - (0.08 * num(k_35494)))), Value((num(y_35497) - (0.02 * num(k_35494)))), Value((0.16 * num(k_35494))), Value((0.44 * num(k_35494))), Value((0.05 * num(k_35494)))}; invoke(t69754, NM(1486), SITE(42965), t69755, uint32_t(5)); }); });
(void)({ const Value t69756 = c2_35492; ({ const Value t69757[] = {Value(X_35504), Value((num(y_35497) - (0.02 * num(k_35494))))}; invoke(t69756, NM(148), SITE(42966), t69757, uint32_t(2)); }); });
(void)({ const Value t69758 = c2_35492; ({ const Value t69759[] = {Value(X_35504), Value((num(y_35497) - (0.08 * num(k_35494))))}; invoke(t69758, NM(147), SITE(42967), t69759, uint32_t(2)); }); });
(void)({ const Value t69760 = c2_35492; ({ const Value t69761[] = {Value((X_35504 + ((d_35498 * 0.1) * num(k_35494)))), Value((num(y_35497) - (0.16 * num(k_35494)))), add(x_35496, Value(((d_35498 * 0.06) * num(k_35494)))), Value((num(y_35497) - (0.02 * num(k_35494))))}; invoke(t69760, NM(329), SITE(42968), t69761, uint32_t(4)); }); });
(void)({ const Value t69762 = c2_35492; ({ const Value t69763[] = {add(x_35496, Value(((d_35498 * 0.22) * num(k_35494)))), Value((num(y_35497) - (0.01 * num(k_35494))))}; invoke(t69762, NM(147), SITE(42969), t69763, uint32_t(2)); }); });
}
}
if (equal(get(a2_35493, NM(10), SITE(42970)), TX(616))) {
{
(void)({ const Value t69764 = c2_35492; ({ const Value t69765[] = {Value((num(x_35496) - ((d_35498 * 0.3) * num(k_35494)))), Value((num(y_35497) - (0.42 * num(k_35494))))}; invoke(t69764, NM(148), SITE(42971), t69765, uint32_t(2)); }); });
(void)({ const Value t69766 = c2_35492; ({ const Value t69767[] = {add(x_35496, Value(((d_35498 * 0.34) * num(k_35494)))), add(y_35497, Value((0.5 * num(k_35494))))}; invoke(t69766, NM(147), SITE(42972), t69767, uint32_t(2)); }); });
(void)({ const Value t69768 = c2_35492; ({ const Value t69769[] = {add(x_35496, Value(((d_35498 * 0.14) * num(k_35494)))), add(y_35497, Value((0.55 * num(k_35494))))}; invoke(t69768, NM(148), SITE(42973), t69769, uint32_t(2)); }); });
(void)({ const Value t69770 = c2_35492; ({ const Value t69771[] = {add(x_35496, Value(((d_35498 * 0.54) * num(k_35494)))), add(y_35497, Value((0.55 * num(k_35494))))}; invoke(t69770, NM(147), SITE(42974), t69771, uint32_t(2)); }); });
}
}
if (equal(get(a2_35493, NM(10), SITE(42975)), TX(49))) {
(void)({ const Value t69772 = c2_35492; ({ const Value t69773[] = {Value((num(x_35496) - (0.025 * num(k_35494)))), Value((num(y_35497) - (0.08 * num(k_35494)))), Value((0.05 * num(k_35494))), Value((0.14 * num(k_35494)))}; invoke(t69772, NM(235), SITE(42976), t69773, uint32_t(4)); }); });
}
if (!equal(get(a2_35493, NM(10), SITE(42977)), TX(616))) {
(void)({ const Value t69774 = c2_35492; invoke(t69774, NM(143), SITE(42978), nullptr, uint32_t(0)); });
}
(void)({ const Value t69775 = c2_35492; invoke(t69775, NM(145), SITE(42979), nullptr, uint32_t(0)); });
return undefined;
}
// function 135148
Value w4475(const Call& c) { (void)c;   const Value l_35639 = c.fn->held_()[0];  Value head5_35655 = c[0]; 
return made(SHAPE(651), {head5_35655, ({ const Value t70057 = ({ const Value t70055 = l_35639; ({ const Value t70056[] = {Value(function(w4476, "", 1, {head5_35655}, 2))}; invoke(t70055, NM(4), SITE(43118), t70056, uint32_t(1)); }); }); ({ const Value t70058[] = {f4470(TX(2553))}; invoke(t70057, NM(21), SITE(43119), t70058, uint32_t(1)); }); })});
}
// function 143373
Value w4528(const Call& c) { (void)c;   Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36025 = c[0]; 
return Value(!equal(get(element(FAULTS2_35932->v, get(x_36025, NM(166), SITE(43514))), NM(1736), SITE(43515)), TX(242)));
}
// under10 143771
Value f4567(Value s2_36143, Value c2_36144, Value base9_36145, Box* stamp3_35942, Box* ch2_35949, Box* low9_35961, Box* HANDS2_35931, Box* sec6_35965, Box* par_35966, Box* round53_35963, Box* money2_35962, Box* clamp51_35964) { Globals& G = *now_; 
Value b_36146 = get(c2_36144, NM(428), SITE(43947)); Value x_36147 = f4578(c2_36144); Value q2_36148 = ({ Value t70994 = G.KITS_163; element(t70994, get(b_36146, NM(117), SITE(43948))); }); bool away3_36149 = ({ Value t70996 = get(c2_36144, NM(904), SITE(43949)); less(t70996, ({ const Value t70995[] = {s2_36143}; call(stamp3_35942->v, undefined, t70995, uint32_t(1)); }), 1); }); Value left_36150 = ({ const Value t70997 = get(q2_36148, NM(602), SITE(43950)); ({ const Value t70998[] = {Value(function(w4568, "", 1, {b_36146}, 2))}; invoke(t70997, NM(4), SITE(43951), t70998, uint32_t(1)); }); }); Value r_36151 = ({ const Value t70999 = x_36147; !truthy(t70999) ? t70999 : f4624(c2_36144, round53_35963, HANDS2_35931); }); Value g_36152 = get(base9_36145, NM(1883), SITE(43952));
(void)({ const Value t71000 = listed({TX(185)}); set(base9_36145, NM(513), t71000, SITE(43953)); t71000; });
if (less(get(get(c2_36144, NM(1841), SITE(43954)), NM(37), SITE(43955)), Value(0.0), 1)) {
(void)({ const Value t71001 = g_36152; ({ const Value t71002[] = {made(SHAPE(679), {(equal(get(get(c2_36144, NM(1841), SITE(43961)), NM(376), SITE(43962)), TX(652)) ? TX(2708) : (truthy(({ const Value t71003 = get(b_36146, NM(619), SITE(43959)); !truthy(t71003) ? t71003 : get(x_36147, NM(619), SITE(43960)); })) ? get(get(x_36147, NM(619), SITE(43956)), NM(18), SITE(43957)) : get(x_36147, NM(18), SITE(43958)))), glue({f4635(get(get(c2_36144, NM(1841), SITE(43963)), NM(37), SITE(43964))), TX(2709), (equal(get(get(c2_36144, NM(1841), SITE(43970)), NM(376), SITE(43971)), TX(652)) ? TX(26) : glue({TX(190), (truthy(({ const Value t71004 = get(b_36146, NM(619), SITE(43968)); !truthy(t71004) ? t71004 : get(x_36147, NM(619), SITE(43969)); })) ? get(get(x_36147, NM(619), SITE(43965)), NM(456), SITE(43966)) : get(x_36147, NM(60), SITE(43967)))}))}), listed({({ const Value t71005[] = {TX(2710), listed({TX(2711), get(c2_36144, NM(1), SITE(43972))}), made(SHAPE(686), {Value(1.0), Value(true)})}; call(ch2_35949->v, undefined, t71005, uint32_t(3)); })})})}; invoke(t71001, NM(5), SITE(43973), t71002, uint32_t(1)); }); });
} else {
if (truthy(x_36147)) {
{
Value off3_36154 = (away3_36149 ? TX(2712) : TX(26));
(void)({ const Value t71006 = g_36152; ({ const Value t71007[] = {made(SHAPE(679), {glue({TX(2713), ({ const Value t71008[] = {get(x_36147, NM(18), SITE(43974))}; call(low9_35961->v, undefined, t71008, uint32_t(1)); })}), get(x_36147, NM(60), SITE(43975)), ({ Arr* t71009 = array(2); spread(t71009, ({ const Value t71010 = f4593(x_36147); ({ const Value t71011[] = {Value(function(w4569, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_35949), 0), Value(reinterpret_cast<uint64_t>(HANDS2_35931), 0), c2_36144, x_36147, off3_36154, s2_36143, Value(reinterpret_cast<uint64_t>(round53_35963), 0), Value(reinterpret_cast<uint64_t>(clamp51_35964), 0)}, 2))}; invoke(t71010, NM(41), SITE(43976), t71011, uint32_t(1)); }); })); spread(t71009, (truthy(get(x_36147, NM(619), SITE(43987))) ? listed({({ const Value t71012[] = {get(get(x_36147, NM(619), SITE(43977)), NM(18), SITE(43978)), listed({TX(147), get(c2_36144, NM(1), SITE(43979)), get(x_36147, NM(1), SITE(43980)), TX(2714)}), made(SHAPE(687), {({ const Value t71013 = get(get(x_36147, NM(619), SITE(43981)), NM(457), SITE(43982)); truthy(t71013) ? t71013 : Value(0.0); }), ({ const Value t71014 = get(get(x_36147, NM(619), SITE(43983)), NM(1885), SITE(43984)); truthy(t71014) ? t71014 : Value(0.0); }), get(get(x_36147, NM(619), SITE(43985)), NM(456), SITE(43986)), off3_36154})}; call(ch2_35949->v, undefined, t71012, uint32_t(3)); })}) : Value(array()))); Value{t71009}; })})}; invoke(t71006, NM(5), SITE(43988), t71007, uint32_t(1)); }); });
(void)({ const Value t71015 = g_36152; ({ const Value t71016[] = {made(SHAPE(676), {TX(26), listed({({ const Value t71017[] = {TX(2715), listed({TX(18), get(c2_36144, NM(1), SITE(43989))}), made(SHAPE(684), {get(r_36151, NM(457), SITE(43990)), glue({TX(2716), get(r_36151, NM(1890), SITE(43991)), TX(2717)}), off3_36154})}; call(ch2_35949->v, undefined, t71017, uint32_t(3)); }), ({ const Value t71018[] = {TX(2666), listed({TX(2667), get(c2_36144, NM(1), SITE(43992))}), made(SHAPE(685), {Value(1.0), TX(2718), ({ const Value t71019 = off3_36154; truthy(t71019) ? t71019 : (less(lengthOf(f4573(s2_36143), SITE(43993)), Value(1.0), 1) ? TX(2670) : TX(26)); })})}; call(ch2_35949->v, undefined, t71018, uint32_t(3)); })})})}; invoke(t71015, NM(5), SITE(43994), t71016, uint32_t(1)); }); });
}
}
}
(void)({ const Value t71020 = g_36152; ({ const Value t71021[] = {({ Value t71025 = get(b_36146, NM(117), SITE(43995)); Value t71026 = get(b_36146, NM(838), SITE(43996)); Value t71027 = ({ Value t71023; t71023 = ({ const Value t71024 = x_36147; if (t71024.none()) goto L71022; get(t71024, NM(1), SITE(43997)); }); L71022: t71023; }); f4636(t71025, t71026, t71027, get(b_36146, NM(619), SITE(43998)), money2_35962); })}; invoke(t71020, NM(5), SITE(43999), t71021, uint32_t(1)); }); });
return ({ Obj* t71028 = object(4); copyInto(t71028, base9_36145); t71028->put(NM(1865), TX(2719)); t71028->put(NM(1882), listed({listed({TX(2720), glue({lengthOf(get(b_36146, NM(838), SITE(44000)), SITE(44001)), TX(2588), lengthOf(get(q2_36148, NM(602), SITE(44002)), SITE(44003))})}), listed({TX(2694), glue({({ const Value t71029[] = {({ const Value t71030[] = {({ Value t71031 = get(b_36146, NM(117), SITE(44004)); f4582(t71031, get(b_36146, NM(619), SITE(44005))); })}; call(par_35966->v, undefined, t71030, uint32_t(1)); })}; call(sec6_35965->v, undefined, t71029, uint32_t(1)); }), TX(2662)})})})); t71028->put(NM(60), (away3_36149 ? TX(2721) : (less(lengthOf(left_36150, SITE(44008)), Value(1.0), 1) ? glue({lengthOf(left_36150, SITE(44006)), TX(2722), f4635(({ const Value t71032 = left_36150; ({ const Value t71033[] = {Value(function(w4570, "", 2, {}, 2)), Value(0.0)}; invoke(t71032, NM(478), SITE(44007), t71033, uint32_t(2)); }); })), TX(2723)}) : TX(2724)))); Value{t71028}; });
}
// asking2 143783
Value f4571(Value s2_36158, Value c2_36159, Value k_36160, Value base9_36161, Box* HANDS2_35931, Box* ch2_35949, Box* stamp3_35942) { Globals& G = *now_; 
Value D9_36162 = element(G.DOOMED_164, k_36160); Value d_36163 = get(get(s2_36158, NM(1852), SITE(44017)), NM(1855), SITE(44018)); Value asked5_36164 = ({ const Value t71040 = ({ Value t71038; t71038 = ({ const Value t71039 = d_36163; if (t71039.none()) goto L71037; get(t71039, NM(1891), SITE(44019)); }); L71037: t71038; }); truthy(t71040) ? t71040 : Value(array()); }); bool all6_36165 = less(lengthOf(asked5_36164, SITE(44020)), Value(2.0), 1); Value g_36166 = get(base9_36161, NM(1883), SITE(44021));
for (Walk t71041(listed({TX(2730), TX(2731), TX(2732)})); t71041.next();) { Value w_36167 = t71041.now();
(void)({ const Value t71042 = g_36166; ({ const Value t71043[] = {(truthy(({ const Value t71045 = asked5_36164; ({ const Value t71046[] = {w_36167}; invoke(t71045, NM(249), SITE(44026), t71046, uint32_t(1)); }); })) ? made(SHAPE(679), {get(element(HANDS2_35931->v, w_36167), NM(18), SITE(44022)), element(get(D9_36162, NM(1167), SITE(44023)), w_36167), Value(array())}) : made(SHAPE(676), {TX(26), listed({({ const Value t71044[] = {glue({TX(2733), get(element(HANDS2_35931->v, w_36167), NM(18), SITE(44024))}), listed({TX(43), get(c2_36159, NM(1), SITE(44025)), w_36167}), made(SHAPE(689), {TX(2734), (truthy(f4577(s2_36158, c2_36159, stamp3_35942)) ? TX(26) : TX(2655))})}; call(ch2_35949->v, undefined, t71044, uint32_t(3)); })})}))}; invoke(t71042, NM(5), SITE(44027), t71043, uint32_t(1)); }); });
}
return ({ Obj* t71047 = object(5); copyInto(t71047, base9_36161); t71047->put(NM(1865), get(D9_36162, NM(18), SITE(44028))); t71047->put(NM(1321), Value(all6_36165)); t71047->put(NM(513), listed({TX(1100), Value(toStr(get(c2_36159, NM(1), SITE(44029))))})); t71047->put(NM(60), (all6_36165 ? glue({TX(2735), get(D9_36162, NM(1870), SITE(44030))}) : get(D9_36162, NM(497), SITE(44031)))); Value{t71047}; });
}
// function 143478
Value w4608(const Call& c) { (void)c;   const Value eid_36250 = c.fn->held_()[0];  Value x_36254 = c[0]; 
return Value(({ Value t71277 = get(x_36254, NM(1), SITE(44236)); equal(t71277, Value(num(eid_36250))); }));
}
// willing 143642
Value f4632(Value s2_36310, Box* own8_35943, Box* stamp3_35942) { Globals& G = *now_; 
Value d_36311 = get(get(s2_36310, NM(1852), SITE(44382)), NM(1855), SITE(44383)); Value c2_36312 = ({ const Value t71454 = d_36311; !truthy(t71454) ? t71454 : ({ const Value t71453[] = {s2_36310, get(d_36311, NM(1), SITE(44384))}; call(own8_35943->v, undefined, t71453, uint32_t(2)); }); });
return ({ const Value t71465 = ({ const Value t71460 = ({ const Value t71459 = ({ const Value t71458 = ({ const bool t71455 = !!truthy(c2_36312); !t71455 ? Value(t71455) : f4577(s2_36310, c2_36312, stamp3_35942); }); !truthy(t71458) ? t71458 : Value(({ Value t71457 = get(c2_36312, NM(92), SITE(44385)); equal(t71457, get(({ Value t71456 = G.DOOMED_164; element(t71456, get(d_36311, NM(117), SITE(44386))); }), NM(32), SITE(44387))); })); }); !truthy(t71459) ? t71459 : Value(!truthy(get(c2_36312, NM(365), SITE(44388)))); }); !truthy(t71460) ? t71460 : Value(!truthy(get(c2_36312, NM(1886), SITE(44389)))); }); !truthy(t71465) ? t71465 : Value(({ Value t71464 = ({ Value t71462; t71462 = ({ const Value t71463 = get(s2_36310, NM(1887), SITE(44390)); if (t71463.none()) goto L71461; get(t71463, NM(81), SITE(44391)); }); L71461: t71462; }); !equal(t71464, get(c2_36312, NM(1), SITE(44392))); })); });
}
// n3 145901
Value f4788(Value l_36841) { 
return ({ const Value t73258 = ({ Value t73256; t73256 = lengthOf(({ const Value t73257 = l_36841; if (t73257.none()) goto L73255; get(t73257, NM(1937), SITE(46025)); }), SITE(46026)); L73255: t73256; }); truthy(t73258) ? t73258 : Value(0.0); });
}
// function 146580
Value w4850(const Call& c) { (void)c;   const Value s2_37047 = c.fn->held_()[0]; const Value q2_37068 = c.fn->held_()[1];  Value r_37072 = c[0]; 
return f4757(s2_37047, get(q2_37068, NM(179), SITE(47235)), r_37072);
}
// function 146581
Value w4854(const Call& c) { (void)c;     Value x_37076 = c[0]; 
return get(x_37076, NM(833), SITE(47242));
}
// function 146581
Value w4856(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37047 = c.fn->held_()[0]; const Value q2_37068 = c.fn->held_()[1];  Value r_37079 = c[0]; 
return ({ const Value t74437[] = {s2_37047, q2_37068, made(SHAPE(494), {r_37079})}; call(G.isThere_4519, undefined, t74437, uint32_t(3)); });
}
// function 149123
Value w5064(const Call& c) { (void)c;     Value p3_37812 = c[0]; 
Value c2_37813 = TX(3813);
(void)({ const Value t76112 = p3_37812; ({ const Value t76113[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_37813, Value(0.014)}; invoke(t76112, NM(168), SITE(48257), t76113, uint32_t(3)); }); });
(void)({ const Value t76114 = p3_37812; ({ const Value t76115[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_37813, Value(0.012)}; invoke(t76114, NM(168), SITE(48258), t76115, uint32_t(3)); }); });
(void)({ const Value t76116 = p3_37812; ({ const Value t76117[] = {TX(3814), c2_37813, Value(0.0)}; invoke(t76116, NM(766), SITE(48259), t76117, uint32_t(3)); }); });
(void)({ const Value t76118 = p3_37812; ({ const Value t76119[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_37813, Value(0.014)}; invoke(t76118, NM(168), SITE(48260), t76119, uint32_t(3)); }); });
(void)({ const Value t76120 = p3_37812; ({ const Value t76121[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(3815), Value(0.0)}; invoke(t76120, NM(599), SITE(48261), t76121, uint32_t(6)); }); });
return undefined;
}
// function 149968
Value w5135(const Call& c) { Globals& G = *now_; (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p3_38074 = c[0]; 
return ({ const Value t76904[] = {p3_38074, Value(0.16), ({ const Value t76905[] = {TX(3789)}; call(dim10_37963, undefined, t76905, uint32_t(1)); })}; call(G.spanner_1369, undefined, t76904, uint32_t(3)); });
}
// function 150570
Value w5158(const Call& c) { Globals& G = *now_; (void)c;   const Value p_38120 = c.fn->held_()[0]; const Value X_38115 = c.fn->held_()[1]; const Value B12_38119 = c.fn->held_()[2]; const Value k_38114 = c.fn->held_()[3]; const Value P14_38111 = c.fn->held_()[4];  Value n3_38170 = c[0]; Value i_38171 = c[1]; 
return ({ Value t77229 = add(TX(3937), i_38171); f5153(t77229, (truthy(({ const Value t77227 = regex(TX(3988), ""); ({ const Value t77228[] = {n3_38170}; invoke(t77227, NM(196), SITE(48858), t77228, uint32_t(1)); }); })) ? G.shell4_4745 : (truthy(({ const Value t77225 = regex(TX(3987), "i"); ({ const Value t77226[] = {n3_38170}; invoke(t77225, NM(196), SITE(48857), t77226, uint32_t(1)); }); })) ? G.piston_4746 : (truthy(({ const Value t77223 = regex(TX(3986), "i"); ({ const Value t77224[] = {n3_38170}; invoke(t77223, NM(196), SITE(48856), t77224, uint32_t(1)); }); })) ? G.pinion_4747 : G.shaft_4748))), p_38120, X_38115, B12_38119, k_38114, P14_38111); });
}
// function 150571
Value w5159(const Call& c) { (void)c;   const Value H6_38122 = c.fn->held_()[0]; Box* n3_38172 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_38173 = c[0]; 
return ({ const Value t77230 = p2_38173; ({ const Value t77231[] = {Value(0.065), Value(0.0), Value(function(w5160, "", 1, {H6_38122, Value(reinterpret_cast<uint64_t>(n3_38172), 0)}, 2))}; invoke(t77230, NM(410), SITE(48859), t77231, uint32_t(3)); }); });
}
// function 150623
Value w5171(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_38122 = c.fn->held_()[0];  Value p2_38190 = c[0]; 
if (truthy(({ const Value t77304[] = {H6_38122, TX(1796)}; call(G.has7_4737, undefined, t77304, uint32_t(2)); }))) {
{
(void)({ const Value t77305[] = {p2_38190}; call(G.bench_1367, undefined, t77305, uint32_t(1)); });
if (!truthy(({ const Value t77306[] = {H6_38122, TX(3936)}; call(G.has7_4737, undefined, t77306, uint32_t(2)); }))) {
(void)({ const Value t77307[] = {p2_38190}; call(G.under8_4742, undefined, t77307, uint32_t(1)); });
}
}
} else {
(void)({ const Value t77308[] = {p2_38190}; call(G.trestle_4741, undefined, t77308, uint32_t(1)); });
}
return undefined;
}
// view 151948
Value w5286(const Call& c) { (void)c;   const bool v_38502 = truthy(c.fn->held_()[0]); const Value G15_38501 = c.fn->held_()[1]; const Value P14_38500 = c.fn->held_()[2];  Value t_38510 = c[0]; 
return ((v_38502 && less(t_38510, Value(7.0), 1)) ? listed({Value((num(get(G15_38501, NM(1842), SITE(49349))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_38500, NM(110), SITE(49350)), Value(1.15), Value(1.35)}));
}
// fx 152249
Value w5389(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_38796 = c.fn->held_()[0]; const Value G15_38784 = c.fn->held_()[1]; const Value t_38795 = c.fn->held_()[2];  Value x_38805 = c[0]; Value V3_38806 = c[1]; 
if (truthy(run9_38796)) {
(void)({ const Value t78646[] = {x_38805, V3_38806, G15_38784, Value(19.0), t_38795, Value(9.0), (less(t_38795, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_4789, undefined, t78646, uint32_t(8)); });
}
return undefined;
}
// at 152368
Value w5409(const Call& c) { Globals& G = *now_; (void)c;   const double B12_38900 = num(c.fn->held_()[0]); const Value way2_38901 = c.fn->held_()[1]; const Value base9_38903 = c.fn->held_()[2]; const double A3_38899 = num(c.fn->held_()[3]); const Value from3_38895 = c.fn->held_()[4]; const Value scene3_38908 = c.fn->held_()[5]; const Value host4_38907 = c.fn->held_()[6]; const Value G15_38897 = c.fn->held_()[7]; const Value col_38898 = c.fn->held_()[8]; const Value lx2_38906 = c.fn->held_()[9];  Value t_38917 = c[0]; 
if (less(t_38917, Value(B12_38900), 0)) {
{
Value q2_38924 = ({ Obj* t78808 = object(2); copyInto(t78808, ({ const Value t78809 = way2_38901; ({ const Value t78810[] = {t_38917}; invoke(t78809, NM(6), SITE(49851), t78810, uint32_t(1)); }); })); t78808->put(NM(104), t_38917); Value{t78808}; }); Value m4_38925 = f5396(TX(1067), q2_38924, t_38917, 0.0, base9_38903); Value go4_38926 = ({ const Value t78813 = ({ const Value t78811[] = {t_38917, Value(0.14), Value((A3_38899 - 0.02))}; call(G.on7_4819, undefined, t78811, uint32_t(3)); }); truthy(t78813) ? t78813 : ({ const Value t78812[] = {t_38917, Value((A3_38899 + 0.06)), Value((B12_38900 - 0.06))}; call(G.on7_4819, undefined, t78812, uint32_t(3)); }); });
return made(SHAPE(915), {made(SHAPE(902), {made(SHAPE(903), {from3_38895, get(q2_38924, NM(817), SITE(49852)), made(SHAPE(916), {Value(2.0)})})}), scene3_38908, listed({host4_38907, m4_38925}), listed({({ const Value t78814[] = {m4_38925, Value((num(get(G15_38897, NM(514), SITE(49853))) - 2.4)), Value(1.1), TX(3720)}; call(G.hose_4826, undefined, t78814, uint32_t(4)); })}), (truthy(go4_38926) ? ({ const Value t78815[] = {q2_38924, col_38898, Value(true)}; call(G.mist4_4825, undefined, t78815, uint32_t(3)); }) : null)});
}
}
double u_38918 = (num(t_38917) - B12_38900); Value r_38919 = ({ const Value t78816[] = {Value(u_38918), Value(0.1), Value(0.85)}; call(G.S20_4818, undefined, t78816, uint32_t(3)); }); Value hot3_38920 = ({ const Value t78817[] = {Value(u_38918), Value(0.95), Value(1.35)}; call(G.S20_4818, undefined, t78817, uint32_t(3)); }); Value X_38921 = ({ const Value t78818[] = {add(lx2_38906, Value(0.5)), lx2_38906, r_38919}; call(G.mix26_4815, undefined, t78818, uint32_t(3)); }); double py2_38922 = (truthy(get(G15_38897, NM(1114), SITE(49856))) ? ((num(get(G15_38897, NM(407), SITE(49854))) * 0.95) + 0.42) : Jmax(num(add(get(G15_38897, NM(2074), SITE(49855)), Value(0.55))), 1.35)); Value m3_38923 = ({ Value t78820 = listed({listed({Value(0.0), add(lx2_38906, Value(1.06)), TX(917)}), listed({Value(0.9), add(lx2_38906, Value(0.56)), TX(917)}), listed({Value(1.05), add(lx2_38906, Value(0.56)), TX(752)})}); f4980(Value(u_38918), TX(1067), t78820, ({ Obj* t78819 = object(3); copyInto(t78819, base9_38903); t78819->put(NM(96), Value((-1.0))); t78819->put(NM(10), null); Value{t78819}; })); });
if ((u_38918 < 1.0)) {
{
(void)({ const double t78821 = (-1.0); set(m3_38923, NM(96), Value(t78821), SITE(49857)); t78821; });
(void)({ Value t78822 = add(X_38921, Value(0.06)); f4981(m3_38923, t78822, Value(1.05), made(SHAPE(813), {Value(1.0)})); });
(void)({ const Value t78823 = ((u_38918 < 0.85) ? Value((num(get(m3_38923, NM(0), SITE(49858))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_38923, NM(93), t78823, SITE(49859)); t78823; });
if (({ Value t78824 = get(m3_38923, NM(93), SITE(49860)); !equal(t78824, ({ 0.0; undefined; })); })) {
(void)({ const double t78825 = 1.0; set(m3_38923, NM(619), Value(t78825), SITE(49861)); t78825; });
}
}
}
return made(SHAPE(915), {made(SHAPE(902), {made(SHAPE(903), {from3_38895, null, made(SHAPE(916), {Value(2.0)})})}), scene3_38908, listed({host4_38907, m3_38923}), listed({Value(function(w5410, "", 1, {X_38921, Value(py2_38922), hot3_38920, G15_38897}, 2))}), (less(hot3_38920, Value(0.02), 1) ? Value(function(w5411, "", 3, {X_38921, Value(py2_38922), hot3_38920}, 2)) : null)});
}
// function 152565
Value w5444(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39068 = c.fn->held_()[0];  Value p3_39078 = c[0]; 
return ({ const Value t79155[] = {p3_39078, made(SHAPE(815), {Value(less(t_39068, Value(1.0), 1))})}; call(G.pan_1392, undefined, t79155, uint32_t(2)); });
}
// swap2 152806
Value f5501(Value c2_39271) { Globals& G = *now_; 
const Value t79473 = c2_39271; needObject(t79473); Value G15_39272 = get(t79473, NM(404), SITE(50214)); Value i1_39273 = ({ const Value t79474 = get(c2_39271, NM(2091), SITE(50215)); !t79474.none() ? t79474 : get(G15_39272, NM(92), SITE(50216)); }); Value i2_39274 = ({ const Value t79475 = get(c2_39271, NM(2092), SITE(50217)); !t79475.none() ? t79475 : get(G15_39272, NM(92), SITE(50218)); }); Value H1_39275 = element(({ const Value t79476[] = {i1_39273}; call(G.engineSize_1355, undefined, t79476, uint32_t(1)); }), 1.0); double y02_39276 = (equal(get(G15_39272, NM(9), SITE(50219)), TX(1275)) ? 0.7 : 0.24); Value clear2_39277 = add(get(G15_39272, NM(2074), SITE(50220)), Value(0.12)); Value d_39278 = ({ const Value t79477[] = {G15_39272}; call(G.side6_4838, undefined, t79477, uint32_t(1)); }); Value H22_39279 = element(({ const Value t79478[] = {i2_39274}; call(G.engineSize_1355, undefined, t79478, uint32_t(1)); }), 1.0); Value far6_39280 = (less(d_39278, Value(0.0), 1) ? get(G15_39272, NM(512), SITE(50221)) : get(G15_39272, NM(514), SITE(50222)));
if (truthy(({ const Value t79479 = get(G15_39272, NM(2062), SITE(50223)); !truthy(t79479) ? t79479 : Value(!equal(get(G15_39272, NM(9), SITE(50224)), TX(1275))); }))) {
return f5506(c2_39271, i1_39273, i2_39274);
}
Value near13_39281 = listed({({ Value t79480 = get(G15_39272, NM(1842), SITE(50225)); add(t79480, Value((num(d_39278) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_39282 = listed({get(G15_39272, NM(110), SITE(50226)), Value(1.2), Value(1.08)});
return made(SHAPE(827), {TX(2586), listed({Value(3.75), Value(8.7)}), Value(function(w5502, "view", 1, {near13_39281, all6_39282}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_39271, NM(889), SITE(50227)), TX(2586)}), listed({Value(8.7), get(c2_39271, NM(889), SITE(50228)), TX(2594)}), listed({Value(11.3), get(c2_39271, NM(889), SITE(50229)), TX(3829)})}), ({ Arr* t79481 = array(8); t79481->push(listed({Value(0.34), TX(4258), Value((-4.0))})); spread(t79481, ({ const Value t79482[] = {({ const Value t79483[] = {Value(0.2), Value(2.1)}; call(G.strokes_4610, undefined, t79483, uint32_t(2)); }), TX(197)}; call(G.cue_4613, undefined, t79482, uint32_t(2)); })); t79481->push(listed({Value(2.36), TX(3684), Value(0.0), Value(0.5), Value(3.74)})); t79481->push(listed({Value(3.75), TX(3684), Value(0.0), Value(0.5), Value(5.24)})); spread(t79481, ({ const Value t79484[] = {({ const Value t79485[] = {Value(5.4), Value(7.0)}; call(G.strokes_4610, undefined, t79485, uint32_t(2)); }), TX(197)}; call(G.cue_4613, undefined, t79484, uint32_t(2)); })); t79481->push(listed({Value(7.0), TX(4258), Value((-7.0))})); t79481->push(listed({Value(7.46), TX(3684), Value(0.0), Value(0.5), Value(8.7)})); t79481->push(listed({Value(11.4), TX(781)})); Value{t79481}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5504, "at", 1, {Value(y02_39276), clear2_39277, c2_39271, G15_39272, H1_39275, H22_39279, d_39278, far6_39280, i1_39273, i2_39274}, 0))});
}
Value w5501(const Call& c) { (void)c;  return Value(f5501(c[0])); }
// go4 153864
Value f5535(double wait_39447, Value id_39441, Value st4_39440, Value q2_39442) { Globals& G = *now_; 
Value len_39448 = ({ const Value t79753 = G.voice2_4879; ({ const Value t79754[] = {id_39441, made(SHAPE(959), {get(st4_39440, NM(398), SITE(50370)), Value(wait_39447), (truthy(({ const Value t79758 = regex(TX(4288), ""); ({ const Value t79759[] = {get(q2_39442, NM(889), SITE(50374))}; invoke(t79758, NM(196), SITE(50375), t79759, uint32_t(1)); }); })) ? get(q2_39442, NM(889), SITE(50371)) : ({ Value t79756; t79756 = ({ const Value t79757 = get(st4_39440, NM(150), SITE(50372)); if (t79757.none()) goto L79755; get(t79757, NM(890), SITE(50373)); }); L79755: t79756; }))})}; invoke(t79753, NM(947), SITE(50376), t79754, uint32_t(2)); }); });
if (truthy(len_39448)) {
{
(void)(G.until_4880 = add(add(call(G.clock3_4882, undefined, nullptr, uint32_t(0)), Value(wait_39447)), len_39448));
(void)({ const double t79761 = ({ Value t79760 = get(q2_39442, NM(64), SITE(50377)); Jmax(num(t79760), num(add(len_39448, Value(0.5)))); }); set(q2_39442, NM(64), Value(t79761), SITE(50378)); t79761; });
}
}
return undefined;
}
// function 155364
Value w5564(const Call& c) { (void)c;   const Value g_39597 = c.fn->held_()[0]; const Value G15_39578 = c.fn->held_()[1]; const Value d_39576 = c.fn->held_()[2]; const Value t_39591 = c.fn->held_()[3];  Value p_39599 = c[0]; 
return ({ const Value t80061 = p_39599; ({ const Value t80062[] = {g_39597, Value(0.0), Value(function(w5565, "", 1, {G15_39578, d_39576, t_39591}, 2))}; invoke(t80061, NM(410), SITE(50641), t80062, uint32_t(3)); }); });
}
// start2 155447
Value f5584(Value c2_39653, Value d_39654) { Globals& G = *now_; 
Value a2_39655 = f5512(TX(2586), ({ Obj* t80193 = object(8); copyInto(t80193, c2_39653); t80193->put(NM(889), ({ const Value t80194[] = {get(d_39654, NM(398), SITE(50747))}; call(G.HOST_4904, undefined, t80194, uint32_t(1)); })); t80193->put(NM(398), get(d_39654, NM(398), SITE(50748))); t80193->put(NM(1002), get(d_39654, NM(1002), SITE(50749))); t80193->put(NM(2091), get(d_39654, NM(2091), SITE(50750))); t80193->put(NM(2092), get(d_39654, NM(2092), SITE(50751))); t80193->put(NM(321), Value(1.0)); t80193->put(NM(527), get(d_39654, NM(527), SITE(50752))); Value{t80193}; })); Value said_39656 = Value(object());
return ({ Obj* t80195 = object(4); copyInto(t80195, a2_39655); t80195->put(NM(527), get(d_39654, NM(527), SITE(50753))); t80195->put(NM(213), ({ const Value t80198 = ({ const Value t80196 = get(a2_39655, NM(213), SITE(50754)); ({ const Value t80197[] = {Value(function(w5585, "", 1, {said_39656, d_39654}, 2))}; invoke(t80196, NM(41), SITE(50755), t80197, uint32_t(1)); }); }); ({ const Value t80199[] = {Value(function(w5587, "", 1, {d_39654}, 2))}; invoke(t80198, NM(4), SITE(50756), t80199, uint32_t(1)); }); })); t80195->put(NM(924), Value((num(get(a2_39655, NM(11), SITE(50757))) - 0.05))); Value{t80195}; });
}
// function 160994
Value w5673(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39981 = c.fn->held_()[0]; const Value old3_39994 = c.fn->held_()[1];  const Value t81008 = listOf(c[0]); Value n3_39999 = element(t81008, 0.0); Value k_40000 = c[1]; 
Value s2_40001 = element(get(r_39981, NM(2232), SITE(51557)), k_40000); Value o_40002 = element(old3_39994, k_40000);
Value d_40003 = (truthy(({ const Value t81010 = s2_40001; !truthy(t81010) ? t81010 : o_40002; })) ? Value(({ Value t81009 = element(s2_40001, 0.0); (num(t81009) - num(element(o_40002, 0.0))); })) : null);
return glue({TX(4432), n3_39999, TX(4433), (truthy(s2_40001) ? ({ const Value t81011[] = {element(s2_40001, 0.0)}; call(G.f2_5208, undefined, t81011, uint32_t(1)); }) : TX(3189)), TX(4434), (truthy(s2_40001) ? ({ const Value t81012 = G.U_107; ({ const Value t81013[] = {element(s2_40001, 1.0), Value(1.0)}; invoke(t81012, NM(150), SITE(51558), t81013, uint32_t(2)); }); }) : TX(26)), TX(4435), (looseEqual(d_40003, null) ? TX(26) : ({ Value t81015 = (less(d_40003, Value(0.0), 1) ? TX(4436) : TX(4437)); add(t81015, ({ const Value t81014[] = {Value(std::fabs(num(d_40003)))}; call(G.f2_5208, undefined, t81014, uint32_t(1)); })); })), TX(4438)});
}
// at14 161061
Value f5678(Value e_40015, Value el2_40009, Value key7_40010, Value set7_40012) { Globals& G = *now_; 
Value r_40016 = ({ const Value t81064 = el2_40009; invoke(t81064, NM(36), SITE(51610), nullptr, uint32_t(0)); });
if (equal(key7_40010, TX(4456))) {
(void)f5682(Value(({ Value t81065 = get(e_40015, NM(2250), SITE(51611)); less(t81065, Value((num(get(r_40016, NM(38), SITE(51612))) - 14.0)), 0); })));
}
(void)f5677(Value(Jmax(0.06, Jmin(1.0, ({ double t81068 = ({ Value t81066 = get(r_40016, NM(1793), SITE(51613)); (num(t81066) - num(get(e_40015, NM(2250), SITE(51614)))); }); (t81068 / ({ Value t81067 = get(r_40016, NM(344), SITE(51615)); (num(t81067) - G.TOP12_5218); })); })))), key7_40010, el2_40009);
return undefined;
}
// function 161799
Value w5691(const Call& c) { (void)c;   const Value k_40038 = c.fn->held_()[0];  const Value t81233 = listOf(c[0]); Value v_40041 = element(t81233, 0.0); Value n3_40042 = element(t81233, 1.0); 
return glue({TX(4475), v_40041, TX(4476), (equal(v_40041, k_40038) ? TX(2376) : TX(26)), TX(4440), n3_40042, TX(4477)});
}
// getContext 10
Value w5727(const Call& c) { (void)c;      
return null;
}
// mix 412
Value w5797(const Call& c) { (void)c;     Value a2_40305 = c[0]; Value b_40306 = c[1]; Value t_40307 = c[2]; 
return add(a2_40305, Value(((num(b_40306) - num(a2_40305)) * num(t_40307))));
}
// marksOf 490
Value w5811(const Call& c) { Globals& G = *now_; (void)c;     Value land_40348 = c[0]; 
return ({ const Value t82741 = land_40348; Value t82740 = get(t82741, NM(2390), SITE(53396)); if (!truthy(t82740)) { t82740 = ({ Obj* t82742 = object(2); copyInto(t82742, ({ Value t82745 = G.MARKS_48; element(t82745, ({ const Value t82744 = ({ Value t82743 = G.MARK_49; element(t82743, get(land_40348, NM(1), SITE(53398))); }); truthy(t82744) ? t82744 : TX(1812); })); })); copyInto(t82742, get(land_40348, NM(992), SITE(53399))); Value{t82742}; }); set(t82741, NM(2390), t82740, SITE(53397)); } t82740; });
}
// constructor 664
Value w5827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t82833 = null; set(self, NM(117), t82833, SITE(53446)); t82833; });
(void)({ const Value t82834 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(614), t82834, SITE(53447)); t82834; });
(void)({ const Value t82835 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(777), t82835, SITE(53448)); t82835; });
(void)({ const Value t82836 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(154), t82836, SITE(53449)); t82836; });
(void)({ const Value t82837 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(155), t82837, SITE(53450)); t82837; });
(void)({ const Value t82838 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(575), t82838, SITE(53451)); t82838; });
(void)({ const Value t82839 = Value(array()); set(self, NM(168), t82839, SITE(53452)); t82839; });
(void)({ const Value t82840 = self; invoke(t82840, NM(2394), SITE(53453), nullptr, uint32_t(0)); });
return self;
}
// pools 865
Value w5839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40510 = c[0]; Value q2_40511 = c[1]; 
for (Walk t83137(get(K_40510, NM(183), SITE(53700))); t83137.next();) { Value u_40512 = t83137.now();
{
if (((!equal(get(u_40512, NM(9), SITE(53701)), TX(45)) || ({ Value t83138 = get(u_40512, NM(65), SITE(53702)); less(t83138, get(K_40510, NM(99), SITE(53703)), 0); })) || ({ Value t83139 = get(u_40512, NM(64), SITE(53704)); less(t83139, get(K_40510, NM(100), SITE(53705)), 1); }))) {
continue;
}
const Value t83140 = K_40510; needObject(t83140); Value c2_40513 = get(t83140, NM(110), SITE(53706)); Value f3_40514 = get(t83140, NM(166), SITE(53707)); Value dz_40515 = get(t83140, NM(257), SITE(53708)); Value PX_40516 = get(t83140, NM(268), SITE(53709)); Value PY_40517 = get(t83140, NM(269), SITE(53710)); Value world_40518 = get(t83140, NM(101), SITE(53711)); double m3_40519 = (num(f3_40514) / num(add(Value(31.0), dz_40515))); double v_40520 = std::fabs(num(get(K_40510, NM(150), SITE(53712)))); double W8_40521 = ((3.0 + (v_40520 * 0.034)) * m3_40519); double H6_40522 = (({ double t83141 = ((1.5 * num(f3_40514)) * 3.4); (t83141 / Jpow(num(add(Value(31.0), dz_40515)), 2.0)); }) * 1.6); double a2_40523 = ({ double t83143 = (0.15 * num(q2_40511)); (t83143 * (1.0 - (0.5 * num(({ const Value t83142[] = {Value(v_40520), Value(20.0), Value(75.0)}; call(G.ease_28, undefined, t83142, uint32_t(3)); }))))); });
{ double X_40524 = ({ double t83145 = (std::ceil((num(get(u_40512, NM(64), SITE(53713))) / 12.0)) * 12.0); Jmax(t83145, (std::floor((num(get(K_40510, NM(99), SITE(53714))) / 12.0)) * 12.0)); });
for (; ({ double t83147 = X_40524; (t83147 < ({ Value t83146 = get(u_40512, NM(65), SITE(53715)); Jmin(num(t83146), num(get(K_40510, NM(100), SITE(53716)))); })); }); (void)(X_40524 = (X_40524 + 12.0))) {
{
Value x_40525 = ({ const Value t83148[] = {Value(X_40524), Value(31.0)}; call(PX_40516, undefined, t83148, uint32_t(2)); }); Value y_40526 = ({ const Value t83149[] = {({ const Value t83150 = world_40518; ({ const Value t83151[] = {Value(X_40524)}; invoke(t83150, NM(344), SITE(53717), t83151, uint32_t(1)); }); }), Value(31.0)}; call(PY_40517, undefined, t83149, uint32_t(2)); });
if ((({ Value t83152 = add(x_40525, Value(W8_40521)); less(t83152, get(get(K_40510, NM(212), SITE(53718)), NM(0), SITE(53719)), 0); }) || ({ double t83153 = (num(x_40525) - W8_40521); less(Value(t83153), get(K_40510, NM(272), SITE(53720)), 1); }))) {
continue;
}
(void)({ const Value t83154 = c2_40513; invoke(t83154, NM(54), SITE(53721), nullptr, uint32_t(0)); });
(void)({ const Value t83155 = c2_40513; ({ const Value t83156[] = {x_40525, y_40526}; invoke(t83155, NM(165), SITE(53722), t83156, uint32_t(2)); }); });
(void)({ const Value t83157 = c2_40513; ({ const Value t83158[] = {Value(W8_40521), Value(H6_40522)}; invoke(t83157, NM(137), SITE(53723), t83158, uint32_t(2)); }); });
Value g_40527 = ({ const Value t83159 = c2_40513; ({ const Value t83160[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t83159, NM(244), SITE(53724), t83160, uint32_t(6)); }); });
(void)({ const Value t83161 = g_40527; ({ const Value t83162[] = {Value(0.0), ({ const Value t83163 = K_40510; ({ const Value t83164[] = {get(K_40510, NM(597), SITE(53725)), Value(a2_40523)}; invoke(t83163, NM(198), SITE(53726), t83164, uint32_t(2)); }); })}; invoke(t83161, NM(234), SITE(53727), t83162, uint32_t(2)); }); });
(void)({ const Value t83165 = g_40527; ({ const Value t83166[] = {Value(1.0), ({ const Value t83167 = K_40510; ({ const Value t83168[] = {get(K_40510, NM(597), SITE(53728)), Value(0.0)}; invoke(t83167, NM(198), SITE(53729), t83168, uint32_t(2)); }); })}; invoke(t83165, NM(234), SITE(53730), t83166, uint32_t(2)); }); });
(void)({ const Value t83169 = g_40527; set(c2_40513, NM(49), t83169, SITE(53731)); t83169; });
(void)({ const Value t83170 = c2_40513; ({ const Value t83171[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t83170, NM(243), SITE(53732), t83171, uint32_t(4)); }); });
(void)({ const Value t83172 = c2_40513; invoke(t83172, NM(61), SITE(53733), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// channels 1572
Value w5897(const Call& c) { Globals& G = *now_; (void)c;     Value car3_40893 = c[0]; 
return ({ const Value t83997 = ({ const Value t83996[] = {car3_40893}; call(G.metric_134, undefined, t83996, uint32_t(1)); }); ({ const Value t83998[] = {Value(function(w5898, "", 1, {}, 2))}; invoke(t83997, NM(41), SITE(54520), t83998, uint32_t(1)); }); });
}
// function 1906
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const double base9_41137 = num(c.fn->held_()[0]); const Value w_41132 = c.fn->held_()[1]; const bool two6_41134 = truthy(c.fn->held_()[2]); const Value h4_41133 = c.fn->held_()[3];  Value q2_41145 = c[0]; 
(void)({ const Value t84512 = get(G.C_113, NM(204), SITE(54953)); set(q2_41145, NM(49), t84512, SITE(54954)); t84512; });
(void)({ const Value t84513 = q2_41145; ({ const Value t84514[] = {Value(0.0), Value(base9_41137), w_41132, Value(1.0)}; invoke(t84513, NM(243), SITE(54955), t84514, uint32_t(4)); }); });
Value marks5_41146 = (two6_41134 ? listed({listed({Value(0.0), TX(2568)}), listed({Value(0.5), TX(4772)}), listed({Value(1.0), TX(2568)})}) : listed({listed({Value(0.0), TX(4773)}), listed({Value(0.25), TX(4774)}), listed({Value(0.5), TX(4775)}), listed({Value(0.75), TX(3676)})}));
for (Walk t84515(marks5_41146); t84515.next();) { const Value t84516 = listOf(t84515.now()); Value f3_41147 = element(t84516, 0.0); Value n4_41148 = element(t84516, 1.0);
{
(void)({ const Value t84517 = TX(1475); set(q2_41145, NM(49), t84517, SITE(54956)); t84517; });
if (truthy(({ const Value t84518 = f3_41147; !truthy(t84518) ? t84518 : Value(less(f3_41147, Value(1.0), 0)); }))) {
(void)({ const Value t84519 = q2_41145; ({ const Value t84520[] = {Value((num(w_41132) * num(f3_41147))), Value(0.0), Value(1.0), Value(base9_41137)}; invoke(t84519, NM(243), SITE(54957), t84520, uint32_t(4)); }); });
}
(void)({ const Value t84521[] = {q2_41145, n4_41148, ({ const Value t84522[] = {Value(({ double t84523 = (num(f3_41147) * num(w_41132)); (t84523 + (truthy(f3_41147) ? 0.0 : 0.0)); })), Value(0.0), w_41132}; call(G.clamp2_117, undefined, t84522, uint32_t(3)); }), Value((num(h4_41133) - 5.0)), Value(11.0), get(G.C_113, NM(218), SITE(54958)), (equal(f3_41147, Value(0.0)) ? TX(35) : (equal(f3_41147, Value(1.0)) ? TX(32) : TX(34)))}; call(G.label_133, undefined, t84521, uint32_t(7)); });
}
}
return undefined;
}
// live 2727
Value w6030(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value TAU85_41252 = c.fn->held_()[4]; const Value clk2_41242 = c.fn->held_()[5]; const Value SOFT7_41259 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_41601 = c[0]; Value S37_41602 = c[1]; Value D9_41603 = c[2]; Value v_41604 = c[3]; 
Value t_41605 = get(v_41604, NM(104), SITE(55679)); Value N8_41606 = TX(5083); Value d_41607 = construct(global(NM(491), SITE(55680)), nullptr, uint32_t(0));
(void)({ const Value t85670 = listed({({ const Value t85666[] = {t_41605, D9_41603}; call(fuel2_41248, undefined, t85666, uint32_t(2)); }), ({ const Value t85667[] = {t_41605}; call(water5_41247, undefined, t85667, uint32_t(1)); }), ({ const Value t85668[] = {t_41605}; call(oilP2_41245, undefined, t85668, uint32_t(1)); }), ({ const Value t85669[] = {Value((truthy(get(t_41605, NM(2211), SITE(55682))) ? 0.56 : (truthy(get(v_41604, NM(81), SITE(55681))) ? 0.36 : 0.5)))}; call(clamp51_41244, undefined, t85669, uint32_t(1)); })}); ({ const Value t85671[] = {Value(function(w6031, "", 2, {p_41601, N8_41606, self}, 2))}; invoke(t85670, NM(12), SITE(55683), t85671, uint32_t(1)); }); });
double h4_41608 = ({ double t85674 = Jmod(num(({ const Value t85672 = d_41607; invoke(t85672, NM(1248), SITE(55684), nullptr, uint32_t(0)); })), 12.0); (t85674 + (num(({ const Value t85673 = d_41607; invoke(t85673, NM(1249), SITE(55685), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_41609 = ({ const Value t85675 = d_41607; invoke(t85675, NM(1249), SITE(55686), nullptr, uint32_t(0)); });
(void)({ const Value t85676 = p_41601; ({ const Value t85677[] = {Value((-110.0)), Value(2.0), Value((((h4_41608 / 12.0) * num(TAU85_41252)) - (M_PI / 2.0))), TX(4837), Value(17.0), Value(3.4), N8_41606, Value(0.0)}; invoke(t85676, NM(527), SITE(55687), t85677, uint32_t(8)); }); });
(void)({ const Value t85678 = p_41601; ({ const Value t85679[] = {Value((-110.0)), Value(2.0), Value((((num(m3_41609) / 60.0) * num(TAU85_41252)) - (M_PI / 2.0))), TX(4837), Value(25.0), Value(2.6), N8_41606, Value(0.0)}; invoke(t85678, NM(527), SITE(55688), t85679, uint32_t(8)); }); });
(void)({ const Value t85680 = p_41601; ({ const Value t85681[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5084)}; invoke(t85680, NM(215), SITE(55689), t85681, uint32_t(4)); }); });
{
Value a2_41612 = ({ const Value t85682 = p_41601; ({ const Value t85683[] = {S37_41602, get(v_41604, NM(28), SITE(55690))}; invoke(t85682, NM(1369), SITE(55691), t85683, uint32_t(2)); }); }); double c2_41613 = std::cos(num(a2_41612)); double s2_41614 = std::sin(num(a2_41612));
(void)({ const Value t85684 = p_41601; ({ const Value t85685[] = {N8_41606, Value(3.4), Value(((-110.0) + (c2_41613 * 35.0))), Value((2.0 + (s2_41614 * 35.0))), Value(((-110.0) + (c2_41613 * 61.0))), Value((2.0 + (s2_41614 * 61.0)))}; invoke(t85684, NM(204), SITE(55692), t85685, uint32_t(6)); }); });
}
(void)f5979(p_41601, get(v_41604, NM(879), SITE(55693)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ Value t85688 = get(v_41604, NM(57), SITE(55694)); f5979(p_41601, t85688, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t85686 = v_41604; ({ const Value t85687[] = {TX(4816), TX(4836)}; invoke(t85686, NM(205), SITE(55695), t85687, uint32_t(2)); }); }), undefined, SOFT7_41259); });
(void)({ const Value t85689 = p_41601; ({ const Value t85690[] = {Value(26.0), Value(2.0), ({ const Value t85691[] = {Value(((-130.0) + (260.0 * num(f5984(v_41604, f5980(D9_41603), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85691, uint32_t(1)); }), TX(4837), Value(52.0), Value(4.0), N8_41606, Value(9.0)}; invoke(t85689, NM(527), SITE(55696), t85690, uint32_t(8)); }); });
(void)({ const Value t85692 = p_41601; ({ const Value t85693[] = {Value(26.0), Value(2.0), Value(7.0), TX(4839)}; invoke(t85692, NM(215), SITE(55697), t85693, uint32_t(4)); }); });
(void)({ const Value t85694 = p_41601; ({ const Value t85695[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(4840)}; invoke(t85694, NM(313), SITE(55698), t85695, uint32_t(5)); }); });
return undefined;
}
// T4 3658
Value f6111(double x_42186, double a2_42187, Value hot3_42188, bool big3_42189, Value clk2_41242, Value p_42176, Value Y_42179) { 
Value g_42190 = ({ const Value t87112[] = {Value(a2_42187)}; call(clk2_41242, undefined, t87112, uint32_t(1)); }); double c2_42191 = std::cos(num(g_42190)); double s2_42192 = std::sin(num(g_42190)); double q2_42193 = (big3_42189 ? 41.4 : 43.6);
(void)({ const Value t87113 = p_42176; ({ const Value t87114[] = {(truthy(hot3_42188) ? TX(5334) : Y_42179), Value((big3_42189 ? 3.2 : 2.0)), Value((x_42186 + (c2_42191 * 48.6))), Value((8.0 + (s2_42192 * 48.6))), Value((x_42186 + (c2_42191 * q2_42193))), Value((8.0 + (s2_42192 * q2_42193)))}; invoke(t87113, NM(204), SITE(56516), t87114, uint32_t(6)); }); });
return undefined;
}
// back 3761
Value w6121(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42260 = c[0]; Value S37_42261 = c[1]; Value D9_42262 = c[2]; 
Value W8_42263 = TX(5344); Value st4_42264 = made(SHAPE(1042), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t87244 = p_42260; ({ const Value t87245[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t87246 = p_42260; ({ const Value t87247[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5136), TX(5285), TX(5282)}; invoke(t87246, NM(1043), SITE(56586), t87247, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t87244, NM(250), SITE(56587), t87245, uint32_t(5)); }); });
(void)({ const Value t87248 = p_42260; ({ const Value t87249[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4999), TX(4818), Value(1.2)}; invoke(t87248, NM(250), SITE(56588), t87249, uint32_t(5)); }); });
for (Walk t87250(listed({Value((-1.0)), Value(1.0)})); t87250.next();) { Value s2_42265 = t87250.now();
{
double X_42266 = (num(s2_42265) * 147.0);
(void)({ const Value t87251 = p_42260; ({ const Value t87252[] = {Value((X_42266 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t87253 = p_42260; ({ const Value t87254[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5318), TX(5345), TX(5346)}; invoke(t87253, NM(1043), SITE(56589), t87254, uint32_t(7)); }); }), TX(1692), Value(1.0)}; invoke(t87251, NM(212), SITE(56590), t87252, uint32_t(8)); }); });
(void)({ const Value t87255 = p_42260; ({ const Value t87256[] = {Value(X_42266), Value((-32.0)), Value(18.6), TX(4827)}; invoke(t87255, NM(215), SITE(56591), t87256, uint32_t(4)); }); });
(void)({ const Value t87257 = p_42260; ({ const Value t87258[] = {Value(X_42266), Value((-32.0)), Value(17.6), Value(1.4), TX(5347)}; invoke(t87257, NM(313), SITE(56592), t87258, uint32_t(5)); }); });
{ double k_42267 = (-2.0);
for (; (k_42267 <= 2.0); (k_42267 = (k_42267 + 1.0))) {
{
double h4_42268 = std::sqrt((256.0 - (({ double t87260 = k_42267; (t87260 * k_42267); }) * 36.0)));
(void)({ const Value t87261 = p_42260; ({ const Value t87262[] = {TX(5321), Value(2.0), Value((X_42266 - (h4_42268 * 0.96))), Value((((-32.0) + (k_42267 * 6.0)) - 3.0)), Value((X_42266 + (h4_42268 * 0.96))), Value((((-32.0) + (k_42267 * 6.0)) + 3.0))}; invoke(t87261, NM(204), SITE(56593), t87262, uint32_t(6)); }); });
}
} }
(void)({ const Value t87263 = p_42260; ({ const Value t87264[] = {Value(X_42266), Value(36.0), Value(20.0), TX(4897)}; invoke(t87263, NM(215), SITE(56594), t87264, uint32_t(4)); }); });
(void)({ const Value t87265 = p_42260; ({ const Value t87266[] = {Value(X_42266), Value(36.0), Value(19.4), Value(1.0), TX(5348)}; invoke(t87265, NM(313), SITE(56595), t87266, uint32_t(5)); }); });
(void)({ const Value t87267 = p_42260; ({ const Value t87268[] = {Value((X_42266 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t87269 = p_42260; ({ const Value t87270[] = {Value((X_42266 - 5.0)), Value(0.0), Value((X_42266 + 5.0)), Value(0.0), TX(5349), TX(5350)}; invoke(t87269, NM(1043), SITE(56596), t87270, uint32_t(6)); }); })}; invoke(t87267, NM(212), SITE(56597), t87268, uint32_t(6)); }); });
(void)({ const Value t87271 = p_42260; ({ const Value t87272[] = {TX(5351), Value(1.8), Value(X_42266), Value(20.0), Value(X_42266), Value(28.0)}; invoke(t87271, NM(204), SITE(56598), t87272, uint32_t(6)); }); });
(void)({ const Value t87273 = p_42260; ({ const Value t87274[] = {(less(s2_42265, Value(0.0), 0) ? TX(5352) : TX(5353)), Value(X_42266), Value(66.0), Value(6.0), TX(5354), made(SHAPE(1071), {Value(34.0)})}; invoke(t87273, NM(570), SITE(56599), t87274, uint32_t(6)); }); });
}
}
(void)({ const Value t87275[] = {p_42260, Value((-54.0)), Value(12.0), Value(52.0), Value(f5980(D9_42262)), made(SHAPE(1093), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_42264, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_41270, undefined, t87275, uint32_t(6)); });
(void)({ const Value t87276 = p_42260; ({ const Value t87277[] = {get(U2_41253, NM(97), SITE(56600)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5355)}; invoke(t87276, NM(570), SITE(56601), t87277, uint32_t(5)); }); });
(void)({ const Value t87278 = p_42260; ({ const Value t87279[] = {S37_42261, get(S37_42261, NM(1079), SITE(56602)), get(S37_42261, NM(260), SITE(56603)), Value(47.6), Value(4.6), TX(5356)}; invoke(t87278, NM(881), SITE(56604), t87279, uint32_t(6)); }); });
(void)({ const Value t87280 = p_42260; ({ const Value t87281[] = {S37_42261, Value(52.0), made(SHAPE(1067), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_42263, W8_42263, W8_42263}), TX(5357)})}; invoke(t87280, NM(2465), SITE(56605), t87281, uint32_t(3)); }); });
(void)({ const Value t87282 = p_42260; ({ const Value t87283[] = {S37_42261, Value(34.6), Value(11.0), W8_42263, made(SHAPE(1068), {st4_42264, TX(5358)})}; invoke(t87282, NM(2466), SITE(56606), t87283, uint32_t(5)); }); });
(void)({ const Value t87284 = p_42260; ({ const Value t87285[] = {add(add(TX(4834), get(S37_42261, NM(2467), SITE(56607))), TX(4848)), Value(54.0), Value((-8.0)), Value(6.0), TX(5355), made(SHAPE(1071), {Value(44.0)})}; invoke(t87284, NM(570), SITE(56608), t87285, uint32_t(6)); }); });
(void)({ const Value t87286 = get(self, NM(1135), SITE(56609)); ({ const Value t87287[] = {Value(function(w6122, "", 2, {clk2_41242, p_42260, W8_42263}, 2))}; invoke(t87286, NM(12), SITE(56610), t87287, uint32_t(1)); }); });
(void)({ const Value t87288 = p_42260; ({ const Value t87289[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(4897), TX(5001), Value(0.8)}; invoke(t87288, NM(212), SITE(56611), t87289, uint32_t(8)); }); });
return undefined;
}
// side7 6053
Value f6280(double x02_43237, double y02_43238, double x12_43239, double y12_43240, double n3_43241, Value edge5_43233, Box* s2_43231) { Globals& G = *now_; 
{ double i_43242 = 0.0;
for (; (i_43242 < n3_43241); (i_43242 = (i_43242 + 1.0))) {
(void)({ const Value t89794 = edge5_43233; ({ const Value t89795[] = {({ Value t89797 = ({ const Value t89796[] = {Value(x02_43237), Value(x12_43239), Value((i_43242 / n3_43241))}; call(G.mix2_171, undefined, t89796, uint32_t(3)); }); add(t89797, Value((f6279(s2_43231) * 5.0))); }), ({ Value t89799 = ({ const Value t89798[] = {Value(y02_43238), Value(y12_43240), Value((i_43242 / n3_43241))}; call(G.mix2_171, undefined, t89798, uint32_t(3)); }); add(t89799, Value((f6279(s2_43231) * 5.0))); })}; invoke(t89794, NM(5), SITE(58179), t89795, uint32_t(2)); }); });
} }
return undefined;
}
// function 7467
Value w6416(const Call& c) { (void)c;     Value i_43904 = c[0]; 
return Value(equal(get(i_43904, NM(9), SITE(59569)), TX(40)));
}
// turn 7694
Value w6420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_43908 = c[0]; Value rate_43909 = c[1]; 
Value q2_43910 = ({ const Value t91665 = get(self, NM(200), SITE(59583)); ({ const Value t91666[] = {key7_43908}; invoke(t91665, NM(159), SITE(59584), t91666, uint32_t(1)); }); });
if (!truthy(q2_43910)) {
{
double h4_43911 = 0.0;
for (Walk t91667(Value(toStr(key7_43908))); t91667.next();) { Value c2_43912 = t91667.now();
(void)(h4_43911 = double(i32(num(({ double t91670 = (h4_43911 * 31.0); add(Value(t91670), ({ const Value t91668 = c2_43912; ({ const Value t91669[] = {Value(0.0)}; invoke(t91668, NM(132), SITE(59585), t91669, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t91671 = get(self, NM(200), SITE(59586)); ({ const Value t91672[] = {key7_43908, (q2_43910 = made(SHAPE(1147), {Value((num(({ const Value t91673[] = {Value(h4_43911), Value(7.0)}; call(G.hash_29, undefined, t91673, uint32_t(2)); })) * 500.0)), get(self, NM(97), SITE(59587))}))}; invoke(t91671, NM(162), SITE(59588), t91672, uint32_t(2)); }); });
}
}
if (({ Value t91674 = get(q2_43910, NM(97), SITE(59589)); !equal(t91674, get(self, NM(97), SITE(59590))); })) {
{
(void)({ const Value t91675 = q2_43910; const Value t91677 = get(t91675, NM(64), SITE(59591)); const Value t91678 = add(t91677, Value((num(rate_43909) * num(get(self, NM(2309), SITE(59592)))))); set(t91675, NM(64), t91678, SITE(59593)); t91678; });
(void)({ Value t91680 = q2_43910; ({ const Value t91679 = get(self, NM(97), SITE(59594)); set(t91680, NM(97), t91679, SITE(59595)); t91679; }); });
}
}
return get(q2_43910, NM(64), SITE(59596));
}
// words 8031
Value w6439(const Call& c) { (void)c;     Value t_43963 = c[0]; 
return ({ const Value t91735[] = {({ const Value t91737 = ({ const Value t91736 = t_43963; invoke(t91736, NM(1037), SITE(59618), nullptr, uint32_t(0)); }); ({ const Value t91738[] = {regex(TX(1378), "")}; invoke(t91737, NM(45), SITE(59619), t91738, uint32_t(1)); }); })}; construct(global(NM(433), SITE(59620)), t91735, uint32_t(1)); });
}
// function 9161
Value w6497(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_44190 = c[0]; 
return ({ const Value t92049[] = {({ const Value t92050 = get(self, NM(30), SITE(59862)); ({ const Value t92051[] = {X_44190}; invoke(t92050, NM(98), SITE(59863), t92051, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t92049, uint32_t(1)); });
}
// function 10224
Value w6583(const Call& c) { (void)c;     Value __44723 = c[0]; Value e_44724 = c[1]; 
return listed({Value((14.0 + (num(e_44724) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// bees 12211
Value w6733(const Call& c) { (void)c;     Value K_45638 = c[0]; Value q2_45639 = c[1]; Value T4_45640 = c[2]; 
const Value t95802 = K_45638; needObject(t95802); Value c2_45641 = get(t95802, NM(110), SITE(62409)); const Value t95803 = T4_45640; needObject(t95803); Value x_45642 = get(t95803, NM(0), SITE(62410)); Value y_45643 = get(t95803, NM(33), SITE(62411)); Value m3_45644 = get(t95803, NM(200), SITE(62412));
(void)({ const Value t95804 = T4_45640; ({ const Value t95805[] = {x_45642, y_45643, Value(2.0)}; invoke(t95804, NM(289), SITE(62413), t95805, uint32_t(3)); }); });
(void)({ const Value t95808 = ({ const Value t95806 = T4_45640; ({ const Value t95807[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t95806, NM(143), SITE(62414), t95807, uint32_t(1)); }); }); set(c2_45641, NM(49), t95808, SITE(62415)); t95808; });
(void)({ const Value t95809 = c2_45641; ({ const Value t95810[] = {Value((num(x_45642) - (2.0 * num(m3_45644)))), Value((num(y_45643) - (1.62 * num(m3_45644)))), Value((3.9 * num(m3_45644))), Value((1.3 * num(m3_45644)))}; invoke(t95809, NM(243), SITE(62416), t95810, uint32_t(4)); }); });
for (Walk t95811(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t95811.next();) { Value a2_45645 = t95811.now();
(void)({ const Value t95812 = c2_45641; ({ const Value t95813[] = {add(x_45642, Value((num(a2_45645) * num(m3_45644)))), Value((num(y_45643) - (0.4 * num(m3_45644)))), Value((0.13 * num(m3_45644))), Value((0.4 * num(m3_45644)))}; invoke(t95812, NM(243), SITE(62417), t95813, uint32_t(4)); }); });
}
{ double b_45646 = 0.0;
for (; (b_45646 < 2.0); (b_45646 = (b_45646 + 1.0))) {
{ double e_45647 = 0.0;
for (; (e_45647 < 6.0); (e_45647 = (e_45647 + 1.0))) {
{
(void)({ const Value t95824 = ({ const Value t95816 = T4_45640; ({ const Value t95817[] = {({ Value t95823 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t95823, ({ double t95822 = Jmod(num(({ double t95819 = ({ double t95818 = (e_45647 * 3.0); (t95818 + (b_45646 * 2.0)); }); add(Value(t95819), get(q2_45639, NM(92), SITE(62418))); })), 5.0); (t95822 + ((Jmod(num(({ double t95821 = ({ double t95820 = (e_45647 * 3.0); (t95820 + (b_45646 * 2.0)); }); add(Value(t95821), get(q2_45639, NM(92), SITE(62419))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t95816, NM(143), SITE(62420), t95817, uint32_t(1)); }); }); set(c2_45641, NM(49), t95824, SITE(62421)); t95824; });
(void)({ const Value t95825 = get(T4_45640, NM(205), SITE(62422)); set(c2_45641, NM(140), t95825, SITE(62423)); t95825; });
(void)({ const double t95826 = 0.7; set(c2_45641, NM(144), Value(t95826), SITE(62424)); t95826; });
(void)({ const Value t95827 = c2_45641; invoke(t95827, NM(141), SITE(62425), nullptr, uint32_t(0)); });
(void)({ const Value t95828 = c2_45641; ({ const Value t95829[] = {add(x_45642, Value((((e_45647 - 3.0) * 0.62) * num(m3_45644)))), Value((num(y_45643) - ((0.95 + (b_45646 * 0.62)) * num(m3_45644)))), Value((0.58 * num(m3_45644))), Value((0.56 * num(m3_45644)))}; invoke(t95828, NM(235), SITE(62426), t95829, uint32_t(4)); }); });
(void)({ const Value t95830 = c2_45641; invoke(t95830, NM(143), SITE(62427), nullptr, uint32_t(0)); });
(void)({ const Value t95831 = c2_45641; invoke(t95831, NM(145), SITE(62428), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t95834 = ({ const Value t95832 = T4_45640; ({ const Value t95833[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t95832, NM(143), SITE(62429), t95833, uint32_t(1)); }); }); set(c2_45641, NM(49), t95834, SITE(62430)); t95834; });
(void)({ const Value t95835 = c2_45641; invoke(t95835, NM(141), SITE(62431), nullptr, uint32_t(0)); });
(void)({ const Value t95836 = c2_45641; ({ const Value t95837[] = {Value((num(x_45642) - (2.25 * num(m3_45644)))), Value((num(y_45643) - (1.56 * num(m3_45644))))}; invoke(t95836, NM(148), SITE(62432), t95837, uint32_t(2)); }); });
(void)({ const Value t95838 = c2_45641; ({ const Value t95839[] = {add(x_45642, Value((2.15 * num(m3_45644)))), Value((num(y_45643) - (1.56 * num(m3_45644))))}; invoke(t95838, NM(147), SITE(62433), t95839, uint32_t(2)); }); });
(void)({ const Value t95840 = c2_45641; ({ const Value t95841[] = {add(x_45642, Value((1.95 * num(m3_45644)))), Value((num(y_45643) - (1.86 * num(m3_45644))))}; invoke(t95840, NM(147), SITE(62434), t95841, uint32_t(2)); }); });
(void)({ const Value t95842 = c2_45641; ({ const Value t95843[] = {Value((num(x_45642) - (2.05 * num(m3_45644)))), Value((num(y_45643) - (1.86 * num(m3_45644))))}; invoke(t95842, NM(147), SITE(62435), t95843, uint32_t(2)); }); });
(void)({ const Value t95844 = c2_45641; invoke(t95844, NM(146), SITE(62436), nullptr, uint32_t(0)); });
(void)({ const Value t95845 = c2_45641; invoke(t95845, NM(143), SITE(62437), nullptr, uint32_t(0)); });
(void)({ const Value t95846 = c2_45641; invoke(t95846, NM(145), SITE(62438), nullptr, uint32_t(0)); });
(void)({ const Value t95847 = K_45638; ({ const Value t95848[] = {add(get(q2_45639, NM(64), SITE(62439)), Value(2.9)), get(q2_45639, NM(88), SITE(62440)), made(SHAPE(1176), {TX(6073), TX(6073), Value(2.0), TX(6073), TX(615), Value((-1.0))})}; invoke(t95847, NM(107), SITE(62441), t95848, uint32_t(3)); }); });
return undefined;
}
// hopbarn 13534
Value w6799(const Call& c) { Globals& G = *now_; (void)c;     Value K_46233 = c[0]; Value i_46234 = c[1]; Value T4_46235 = c[2]; 
Value P14_46236 = f92(K_46233, T4_46235, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t97725 = T4_46235; ({ const Value t97726[] = {Value(1.0)}; invoke(t97725, NM(108), SITE(63757), t97726, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t97727 = P14_46236; ({ const Value t97728[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_279, Value(0.0)}; invoke(t97727, NM(133), SITE(63758), t97728, uint32_t(8)); }); });
(void)({ const Value t97729 = P14_46236; ({ const Value t97730[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t97729, NM(212), SITE(63759), t97730, uint32_t(5)); }); });
(void)({ const Value t97731 = P14_46236; ({ const Value t97732[] = {({ const Value t97733 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t97734[] = {Value(function(w6800, "", 1, {}, 2))}; invoke(t97733, NM(41), SITE(63760), t97734, uint32_t(1)); }); }), get(P14_46236, NM(205), SITE(63761)), Value(0.6)}; invoke(t97731, NM(213), SITE(63762), t97732, uint32_t(3)); }); });
(void)({ const Value t97735 = P14_46236; ({ const Value t97736[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t97737 = P14_46236; ({ const Value t97738[] = {G.TILE_279}; invoke(t97737, NM(217), SITE(63763), t97738, uint32_t(1)); }); })}; invoke(t97735, NM(211), SITE(63764), t97736, uint32_t(2)); }); });
(void)({ const Value t97739 = P14_46236; ({ const Value t97740[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t97739, NM(212), SITE(63765), t97740, uint32_t(5)); }); });
(void)({ const Value t97741 = P14_46236; ({ const Value t97742[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_46234, NM(86), SITE(63766))}; invoke(t97741, NM(222), SITE(63767), t97742, uint32_t(9)); }); });
(void)({ const Value t97743 = P14_46236; ({ const Value t97744[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_279}; invoke(t97743, NM(221), SITE(63768), t97744, uint32_t(7)); }); });
(void)({ const Value t97745 = P14_46236; ({ const Value t97746[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_46234, NM(86), SITE(63769)), Value(2.0))}; invoke(t97745, NM(222), SITE(63770), t97746, uint32_t(9)); }); });
if ((less(get(get(K_46233, NM(154), SITE(63771)), NM(231), SITE(63772)), Value(0.1), 1) && less(get(K_46233, NM(307), SITE(63773)), Value(0.3), 0))) {
(void)({ const Value t97747 = P14_46236; ({ const Value t97748[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t97747, NM(212), SITE(63774), t97748, uint32_t(6)); }); });
}
(void)({ const Value t97749 = P14_46236; ({ const Value t97750[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t97749, NM(223), SITE(63775), t97750, uint32_t(5)); }); });
(void)({ const Value t97751 = P14_46236; ({ const Value t97752[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t97751, NM(216), SITE(63776), t97752, uint32_t(5)); }); });
return undefined;
}
// viewtower 14107
Value w6836(const Call& c) { (void)c;     Value K_46560 = c[0]; Value i_46561 = c[1]; Value T4_46562 = c[2]; 
Value P14_46563 = f92(K_46560, T4_46562, made(SHAPE(1161), {Value(1.0)})); double h4_46564 = (30.0 + (12.0 * num(({ const Value t98795 = T4_46562; ({ const Value t98796[] = {Value(1.0)}; invoke(t98795, NM(108), SITE(64383), t98796, uint32_t(1)); }); })))); Value q2_46565 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t98797 = P14_46563; ({ const Value t98798[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_46564)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_46564)})}), Value(8.0), q2_46565, Value(Jmax(1.0, (0.3 * num(get(T4_46562, NM(200), SITE(64384))))))}; invoke(t98797, NM(224), SITE(64385), t98798, uint32_t(5)); }); });
(void)({ const Value t98799 = P14_46563; ({ const Value t98800[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_46564)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_46564)})})}), q2_46565, Value(Jmax(1.2, (0.5 * num(get(T4_46562, NM(200), SITE(64386))))))}; invoke(t98799, NM(213), SITE(64387), t98800, uint32_t(3)); }); });
Value l_46566 = Value(array());
{ double e_46567 = 0.0;
for (; (e_46567 < 9.0); (e_46567 = (e_46567 + 1.0))) {
(void)({ const Value t98802 = l_46566; ({ const Value t98803[] = {listed({listed({Value(((-3.0) + (double(i32(e_46567) & i32(1.0)) * 6.0))), Value(((h4_46564 * e_46567) / 9.0))}), listed({Value((3.0 - (double(i32(e_46567) & i32(1.0)) * 6.0))), Value(((h4_46564 * (e_46567 + 1.0)) / 9.0))})})}; invoke(t98802, NM(5), SITE(64388), t98803, uint32_t(1)); }); });
} }
(void)({ const Value t98804 = P14_46563; ({ const Value t98805[] = {l_46566, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t98804, NM(213), SITE(64389), t98805, uint32_t(3)); }); });
(void)({ const Value t98806 = P14_46563; ({ const Value t98807[] = {Value((-3.6)), Value(h4_46564), Value(7.2), Value(1.2), q2_46565}; invoke(t98806, NM(212), SITE(64390), t98807, uint32_t(5)); }); });
(void)({ const Value t98808 = P14_46563; ({ const Value t98809[] = {listed({listed({Value((-4.4)), Value((h4_46564 + 3.8))}), listed({Value(0.0), Value((h4_46564 + 6.4))}), listed({Value(4.4), Value((h4_46564 + 3.8))})}), ({ const Value t98810 = P14_46563; ({ const Value t98811[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t98810, NM(217), SITE(64391), t98811, uint32_t(1)); }); })}; invoke(t98808, NM(211), SITE(64392), t98809, uint32_t(2)); }); });
(void)({ const Value t98812 = P14_46563; ({ const Value t98813[] = {listed({listed({listed({Value((-3.2)), Value((h4_46564 + 1.0))}), listed({Value((-3.2)), Value((h4_46564 + 3.8))})}), listed({listed({Value(3.2), Value((h4_46564 + 1.0))}), listed({Value(3.2), Value((h4_46564 + 3.8))})})}), q2_46565, Value(1.0)}; invoke(t98812, NM(213), SITE(64393), t98813, uint32_t(3)); }); });
if (less(get(get(K_46560, NM(154), SITE(64394)), NM(328), SITE(64395)), Value((-2.0)), 1)) {
for (Walk t98814(listed({Value((-1.6)), Value(0.8)})); t98814.next();) { Value a2_46568 = t98814.now();
(void)({ const Value t98815 = P14_46563; ({ const Value t98816[] = {a2_46568, Value((h4_46564 + 0.6)), Value(0.6), Value(1.5), ({ Value t98817 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t98817, (less(a2_46568, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t98815, NM(212), SITE(64396), t98816, uint32_t(6)); }); });
}
}
return undefined;
}
// species 15431
Value w6951(const Call& c) { (void)c;     Value r_47163 = c[0]; 
return (less(r_47163, Value(0.62), 0) ? listed({TX(92), Value(11.0), Value(21.0)}) : (less(r_47163, Value(0.82), 0) ? listed({TX(94), Value(10.0), Value(17.0)}) : (less(r_47163, Value(0.94), 0) ? listed({TX(72), Value(8.0), Value(14.0)}) : listed({TX(79), Value(1.5), Value(3.0)}))));
}
// one2 15651
Value w6959(const Call& c) { (void)c;     Value K_47171 = c[0]; Value q2_47172 = c[1]; Value d_47173 = c[2]; Value o_47174 = c[3]; Value t100202 = c[4]; if (t100202.undef()) t100202 = Value(0.0); Value i_47175 = t100202; 
return ({ const Value t100203 = K_47171; ({ const Value t100204[] = {add(get(q2_47172, NM(64), SITE(65265)), d_47173), get(q2_47172, NM(88), SITE(65266)), ({ Obj* t100205 = object(2); copyInto(t100205, ({ const Value t100206 = K_47171; ({ const Value t100207[] = {add(Value((num(get(q2_47172, NM(92), SITE(65267))) * 3.0)), i_47175)}; invoke(t100206, NM(330), SITE(65268), t100207, uint32_t(1)); }); })); copyInto(t100205, o_47174); Value{t100205}; })}; invoke(t100203, NM(107), SITE(65269), t100204, uint32_t(3)); }); });
}
// table 15660
Value w6964(const Call& c) { (void)c;     Value P14_47199 = c[0]; Value a2_47200 = c[1]; Value t100226 = c[2]; if (t100226.undef()) t100226 = Value(1.8); Value w_47201 = t100226; 
(void)({ const Value t100227 = P14_47199; ({ const Value t100228[] = {a2_47200, Value(0.7), w_47201, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t100227, NM(212), SITE(65281), t100228, uint32_t(5)); }); });
(void)({ const Value t100229 = P14_47199; ({ const Value t100230[] = {listed({listed({listed({add(a2_47200, Value(0.2)), Value(0.0)}), listed({add(a2_47200, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_47200, w_47201)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_47200, w_47201)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_47200) - 0.3)), Value(0.42)}), listed({add(a2_47200, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_47200, w_47201)) - 0.2)), Value(0.42)}), listed({add(add(a2_47200, w_47201), Value(0.3)), Value(0.42)})})}), get(P14_47199, NM(205), SITE(65282)), Value(Jmax(1.0, (0.06 * num(get(P14_47199, NM(200), SITE(65283))))))}; invoke(t100229, NM(213), SITE(65284), t100230, uint32_t(3)); }); });
return undefined;
}
// heap 15682
Value w6969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_47226 = c[0]; Value a2_47227 = c[1]; Value b_47228 = c[2]; Value n3_47229 = c[3]; Value cols_47230 = c[4]; Value t100272 = c[5]; if (t100272.undef()) t100272 = Value(0.16); Value s2_47231 = t100272; 
{ double e_47232 = 0.0;
for (; less(Value(e_47232), n3_47229, 0); (e_47232 = (e_47232 + 1.0))) {
(void)({ const Value t100274 = P14_47226; ({ const Value t100275[] = {add(a2_47227, Value((num(({ const Value t100276[] = {Value(e_47232), n3_47229}; call(G.hash_29, undefined, t100276, uint32_t(2)); })) * num(b_47228)))), Value((0.35 + (0.35 * num(({ const Value t100277[] = {Value(e_47232), n3_47229, Value(2.0)}; call(G.hash_29, undefined, t100277, uint32_t(3)); }))))), s2_47231, element(cols_47230, ({ double t100278 = e_47232; Jmod(t100278, num(lengthOf(cols_47230, SITE(65300)))); })), Value(false)}; invoke(t100274, NM(215), SITE(65301), t100275, uint32_t(5)); }); });
} }
return undefined;
}
// tourgroup 16159
Value w7006(const Call& c) { Globals& G = *now_; (void)c;     Value K_47487 = c[0]; Value q2_47488 = c[1]; Value T4_47489 = c[2]; 
if (!truthy(({ const Value t100997[] = {K_47487}; call(G.out_521, undefined, t100997, uint32_t(1)); }))) {
return undefined;
}
Value g_47490 = ({ const Value t100998[] = {K_47487, Value(36.0), Value(0.7), Value((num(({ const Value t100999 = T4_47489; ({ const Value t101000[] = {Value(1.0)}; invoke(t100999, NM(108), SITE(65743), t101000, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t100998, uint32_t(4)); }); Value P14_47491 = f92(K_47487, ({ Obj* t101001 = object(3); copyInto(t101001, T4_47489); t101001->put(NM(0), element(({ const Value t101002 = T4_47489; ({ const Value t101003[] = {({ Value t101004 = get(q2_47488, NM(64), SITE(65744)); add(t101004, get(g_47490, NM(0), SITE(65745))); })}; invoke(t101002, NM(6), SITE(65746), t101003, uint32_t(1)); }); }), 0.0)); t101001->put(NM(33), element(({ const Value t101005 = T4_47489; ({ const Value t101006[] = {({ Value t101007 = get(q2_47488, NM(64), SITE(65747)); add(t101007, get(g_47490, NM(0), SITE(65748))); })}; invoke(t101005, NM(6), SITE(65749), t101006, uint32_t(1)); }); }), 1.0)); Value{t101001}; }), undefined);
(void)({ const Value t101008 = K_47487; ({ const Value t101009[] = {({ Value t101010 = get(q2_47488, NM(64), SITE(65750)); add(t101010, get(g_47490, NM(0), SITE(65751))); }), get(q2_47488, NM(88), SITE(65752)), ({ Obj* t101011 = object(4); copyInto(t101011, ({ const Value t101012 = K_47487; ({ const Value t101013[] = {get(q2_47488, NM(92), SITE(65753))}; invoke(t101012, NM(330), SITE(65754), t101013, uint32_t(1)); }); })); t101011->put(NM(95), TX(949)); t101011->put(NM(96), get(g_47490, NM(96), SITE(65755))); t101011->put(NM(112), TX(6149)); Value{t101011}; })}; invoke(t101008, NM(107), SITE(65756), t101009, uint32_t(3)); }); });
(void)({ const Value t101014 = P14_47491; ({ const Value t101015[] = {listed({listed({listed({Value((0.3 * num(get(g_47490, NM(96), SITE(65757))))), Value(1.9)}), listed({Value((0.3 * num(get(g_47490, NM(96), SITE(65758))))), Value(3.0)})})}), get(P14_47491, NM(205), SITE(65759)), Value(1.0)}; invoke(t101014, NM(213), SITE(65760), t101015, uint32_t(3)); }); });
(void)({ const Value t101016 = P14_47491; ({ const Value t101017[] = {listed({listed({Value(((0.3 * num(get(g_47490, NM(96), SITE(65761)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_47490, NM(96), SITE(65762))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_47490, NM(96), SITE(65763)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t101016, NM(211), SITE(65764), t101017, uint32_t(2)); }); });
{ double e_47492 = 0.0;
for (; (e_47492 < 9.0); (e_47492 = (e_47492 + 1.0))) {
(void)({ const Value t101019 = K_47487; ({ const Value t101020[] = {Value(({ Value t101023 = ({ Value t101021 = get(q2_47488, NM(64), SITE(65765)); add(t101021, get(g_47490, NM(0), SITE(65766))); }); (num(t101023) - ({ Value t101022 = get(g_47490, NM(96), SITE(65767)); (num(t101022) * (1.6 + (e_47492 * 0.8))); })); })), get(q2_47488, NM(88), SITE(65768)), ({ Obj* t101024 = object(6); copyInto(t101024, ({ const Value t101025 = K_47487; ({ const Value t101026[] = {add(({ Value t101027 = get(q2_47488, NM(92), SITE(65769)); add(t101027, Value(e_47492)); }), Value(1.0))}; invoke(t101025, NM(330), SITE(65770), t101026, uint32_t(1)); }); })); t101024->put(NM(93), Value(({ double t101028 = (num(get(g_47490, NM(1180), SITE(65771))) * 4.4); (t101028 + (e_47492 * 1.3)); }))); t101024->put(NM(96), get(g_47490, NM(96), SITE(65772))); t101024->put(NM(10), ((Jmod(e_47492, 4.0) == 1.0) ? TX(62) : ((Jmod(e_47492, 4.0) == 3.0) ? TX(614) : ({ 0.0; undefined; })))); t101024->put(NM(125), Value((truthy(Jmod(e_47492, 3.0)) ? 0.0 : 2.0))); t101024->put(NM(126), TX(6122)); Value{t101024}; })}; invoke(t101019, NM(107), SITE(65773), t101020, uint32_t(3)); }); });
} }
return undefined;
}
// snowAt 17514
Value w7057(const Call& c) { (void)c;     Value land_47722 = c[0]; Value day17_47723 = c[1]; 
return (truthy(get(land_47722, NM(209), SITE(66125))) ? ({ const Value t101630 = land_47722; ({ const Value t101631[] = {day17_47723}; invoke(t101630, NM(209), SITE(66124), t101631, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_47723) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// function 17957
Value w7075(const Call& c) { (void)c;   const Value n3_47772 = c.fn->held_()[0];  Value i_47773 = c[0]; 
return Value(equal(Value(Jmod(num(i_47773), 3.0)), n3_47772));
}
// rgba 18416
Value w7096(const Call& c) { (void)c;     Value c2_47838 = c[0]; Value a2_47839 = c[1]; 
return glue({TX(75), element(c2_47838, 0.0), TX(25), element(c2_47838, 1.0), TX(25), element(c2_47838, 2.0), TX(25), ({ const Value t101839 = Value(Jmax(0.0, Jmin(1.0, num(a2_47839)))); ({ const Value t101840[] = {Value(3.0)}; invoke(t101839, NM(157), SITE(66229), t101840, uint32_t(1)); }); }), TX(76)});
}
// useHorns 18635
Value w7102(const Call& c) { Globals& G = *now_; (void)c;     Value map_47850 = c[0]; 
return ({ const Value t101851 = global(NM(2), SITE(66234)); ({ const Value t101852[] = {G.number_616, map_47850}; invoke(t101851, NM(406), SITE(66235), t101852, uint32_t(2)); }); });
}
// function 18860
Value w7129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_47945 = truthy(c.fn->held_()[0]); const Value A3_47931 = c.fn->held_()[1];  Value q2_47948 = c[0]; 
return ({ const Value t102171 = self; ({ const Value t102172[] = {q2_47948, (truthy(({ const bool t102176 = truck3_47945; !t102176 ? Value(t102176) : get(A3_47931, NM(470), SITE(66588)); })) ? Value((less(({ const Value t102173 = self; invoke(t102173, NM(1250), SITE(66585), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_626 : G.DOUBLE_627)) : ({ const Value t102174[] = {get(A3_47931, NM(2531), SITE(66586)), ({ const Value t102175 = self; invoke(t102175, NM(1250), SITE(66587), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t102174, uint32_t(2)); })), TX(6188)}; invoke(t102171, NM(2527), SITE(66589), t102172, uint32_t(3)); }); });
}
// function 19388
Value w7170(const Call& c) { (void)c;   const Value q2_48127 = c.fn->held_()[0]; Box* x_48131 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at14_48130 = num(c.fn->held_()[2]); const Value T4_48126 = c.fn->held_()[3];  Value o_48132 = c[0]; Value i_48133 = c[1]; 
if (truthy(i_48133)) {
(void)(x_48131->v = Value(({ Value t102697 = x_48131->v; (num(t102697) - ({ double t102696 = (num(({ Value t102695 = get(o_48132, NM(11), SITE(67143)); add(t102695, get(({ Value t102694 = get(q2_48127, NM(1375), SITE(67144)); element(t102694, (num(i_48133) - 1.0)); }), NM(11), SITE(67145))); })) / 2.0); (t102696 + (equal(i_48133, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t102698 = global(NM(2), SITE(67146)); ({ const Value t102699[] = {o_48132, made(SHAPE(1242), {x_48131->v, Value(at14_48130), Value(at14_48130), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_48132, NM(552), SITE(67147)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_48133, Value(0.0)) && less(lengthOf(get(q2_48127, NM(1375), SITE(67151)), SITE(67152)), Value(1.0), 1)) ? get(get(get(T4_48126, NM(809), SITE(67148)), NM(2547), SITE(67149)), NM(70), SITE(67150)) : null), Value(equal(i_48133, Value(0.0)))})}; invoke(t102698, NM(406), SITE(67153), t102699, uint32_t(2)); }); });
if (!truthy(({ const Value t102700 = get(T4_48126, NM(168), SITE(67154)); ({ const Value t102701[] = {o_48132}; invoke(t102700, NM(249), SITE(67155), t102701, uint32_t(1)); }); }))) {
(void)({ const Value t102702 = get(T4_48126, NM(168), SITE(67156)); ({ const Value t102703[] = {o_48132}; invoke(t102702, NM(5), SITE(67157), t102703, uint32_t(1)); }); });
}
(void)({ const Value t102704 = get(q2_48127, NM(168), SITE(67158)); ({ const Value t102705[] = {o_48132}; invoke(t102704, NM(5), SITE(67159), t102705, uint32_t(1)); }); });
return undefined;
}
// function 19409
Value w7175(const Call& c) { (void)c;     Value q2_48152 = c[0]; 
return get(q2_48152, NM(1), SITE(67225));
}
// tail 19508
Value w7192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_48199 = c[0]; Value half5_48200 = c[1]; Value rel_48201 = c[2]; 
return Value((num(add(add(gap3_48199, Value((2.0 * num(half5_48200)))), Value(3.0))) / Jmax(1.0, num(rel_48201))));
}
// constructor 20348
Value w7267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48663 = c[0]; 
(void)({ const Value t103924 = T4_48663; set(self, NM(809), t103924, SITE(68412)); t103924; });
(void)({ const bool t103925 = false; set(self, NM(81), Value(t103925), SITE(68413)); t103925; });
(void)({ const double t103926 = 0.0; set(self, NM(168), Value(t103926), SITE(68414)); t103926; });
(void)({ const Value t103927 = null; set(self, NM(117), t103927, SITE(68415)); t103927; });
(void)({ const double t103928 = 1.0; set(self, NM(97), Value(t103928), SITE(68416)); t103928; });
(void)({ const Value t103929 = null; set(self, NM(529), t103929, SITE(68417)); t103929; });
(void)({ const Value t103930 = made(SHAPE(1264), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2180), t103930, SITE(68418)); t103930; });
(void)({ const Value t103931 = null; set(self, NM(275), t103931, SITE(68419)); t103931; });
(void)({ const double t103932 = 0.0; set(self, NM(2112), Value(t103932), SITE(68420)); t103932; });
(void)({ const Value t103933 = null; set(self, NM(1252), t103933, SITE(68421)); t103933; });
(void)({ const Value t103935 = ({ const Value t103934[] = {T4_48663}; construct(G.Strips_677, t103934, uint32_t(1)); }); set(self, NM(575), t103935, SITE(68422)); t103935; });
(void)({ Value t103937 = get(self, NM(575), SITE(68423)); ({ const Value t103936 = Value(function(w7268, "", 1, {self}, 2)); set(t103937, NM(2416), t103936, SITE(68424)); t103936; }); });
(void)({ const Value t103939 = ({ const Value t103938[] = {Value((G.SEE_679 + 1.0))}; construct(global(NM(490), SITE(68425)), t103938, uint32_t(1)); }); set(self, NM(1415), t103939, SITE(68426)); t103939; });
(void)({ const Value t103940 = construct(global(NM(375), SITE(68427)), nullptr, uint32_t(0)); set(self, NM(1667), t103940, SITE(68428)); t103940; });
(void)({ const Value t103941 = null; set(self, NM(550), t103941, SITE(68429)); t103941; });
(void)({ const bool t103942 = false; set(self, NM(362), Value(t103942), SITE(68430)); t103942; });
(void)({ const double t103943 = 0.0; set(self, NM(2583), Value(t103943), SITE(68431)); t103943; });
(void)({ const Value t103944 = null; set(self, NM(1839), t103944, SITE(68432)); t103944; });
return self;
}
// soft 20646
Value w7292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48800 = c[0]; Value t104283 = c[1]; if (t104283.undef()) t104283 = Value(1.0); Value dir_48801 = t104283; Value t104284 = c[2]; if (t104284.undef()) t104284 = Value(0.0); Value v_48802 = t104284; 
return Value((!truthy(get(({ const Value t104285 = get(get(self, NM(809), SITE(68784)), NM(1180), SITE(68785)); ({ const Value t104286[] = {s2_48800}; invoke(t104285, NM(6), SITE(68786), t104286, uint32_t(1)); }); }), NM(432), SITE(68787))) && less(({ const Value t104287 = get(self, NM(809), SITE(68788)); ({ const Value t104288[] = {made(SHAPE(1266), {s2_48800, dir_48801, v_48802})}; invoke(t104287, NM(398), SITE(68789), t104288, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// laugh 22328
Value w7419(const Call& c) { Globals& G = *now_; (void)c;     Value t_49430 = c[0]; 
return made(SHAPE(1280), {Value((0.1 + (0.1 * num(({ const Value t106349[] = {({ const Value t106350[] = {Value((num(t_49430) * 6.0))}; call(G.sin2_708, undefined, t106350, uint32_t(1)); })}; call(G.abs_710, undefined, t106349, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t106351[] = {Value((num(t_49430) * 12.0))}; call(G.sin2_708, undefined, t106351, uint32_t(1)); })))))});
}
// function 25555
Value w7526(const Call& c) { Globals& G = *now_; (void)c;     Value X_49707 = c[0]; 
return ({ const Value t106826[] = {G.TOP2_800, X_49707}; call(G.at2_802, undefined, t106826, uint32_t(2)); });
}
// shut 26359
Value w7560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49820 = c[0]; Value side7_49821 = c[1]; Value t106978 = c[2]; if (t106978.undef()) t106978 = Value(0.0); Value r_49822 = t106978; 
Value w_49823 = get(self, NM(30), SITE(71399)); Value l_49824 = ({ const Value t106979 = w_49823; ({ const Value t106980[] = {Value((({ double t106981 = (num(X_49820) - num(r_49822)); (t106981 - num(get(G.STOP_553, NM(80), SITE(71400)))); }) - 60.0)), add(({ Value t106982 = add(X_49820, r_49822); add(t106982, get(G.STOP_553, NM(80), SITE(71401))); }), Value(60.0))}; invoke(t106979, NM(73), SITE(71402), t106980, uint32_t(2)); }); });
for (Walk t106983(l_49824); t106983.next();) { Value i_49826 = t106983.now();
{
Value k_49827 = get(i_49826, NM(9), SITE(71403));
if (((((equal(k_49827, TX(44)) || equal(k_49827, TX(45))) || equal(k_49827, TX(46))) || equal(k_49827, TX(158))) || equal(k_49827, TX(645)))) {
{
if ((({ Value t106984 = add(X_49820, r_49822); less(t106984, get(i_49826, NM(64), SITE(71404)), 1); }) && ({ double t106985 = (num(X_49820) - num(r_49822)); less(Value(t106985), get(i_49826, NM(65), SITE(71405)), 0); }))) {
return k_49827;
}
}
} else {
if (equal(k_49827, TX(40))) {
{
if ((({ Value t106986 = add(X_49820, r_49822); less(t106986, get(i_49826, NM(64), SITE(71406)), 1); }) && ({ double t106988 = (num(X_49820) - num(r_49822)); less(Value(t106988), ({ const Value t106987 = get(i_49826, NM(65), SITE(71407)); !t106987.none() ? t106987 : get(i_49826, NM(64), SITE(71408)); }), 0); }))) {
return k_49827;
}
}
} else {
if ((equal(k_49827, TX(17)) || equal(k_49827, TX(18)))) {
{
if (truthy((less(side7_49821, Value(0.0), 1) ? Value(({ double t106989 = std::fabs((num(X_49820) - num(get(i_49826, NM(64), SITE(71409))))); less(Value(t106989), add(add(get(G.STOP_553, NM(80), SITE(71410)), Value(45.0)), r_49822), 0); })) : ({ const Value t106991 = get(i_49826, NM(459), SITE(71411)); !truthy(t106991) ? t106991 : Value(({ double t106990 = std::fabs((num(X_49820) - num(get(i_49826, NM(64), SITE(71412))))); less(Value(t106990), add(Value(60.0), r_49822), 0); })); })))) {
return k_49827;
}
}
} else {
if (equal(k_49827, TX(189))) {
{
if (({ double t106992 = std::fabs((num(X_49820) - num(get(i_49826, NM(64), SITE(71413))))); less(Value(t106992), add(Value(30.0), r_49822), 0); })) {
return k_49827;
}
}
}
}
}
}
}
}
Value C4_49825 = get(w_49823, NM(1374), SITE(71414));
if (truthy(({ Value t106994; t106994 = ({ const Value t106995 = C4_49825; if (t106995.none()) goto L106993; get(t106995, NM(805), SITE(71415)); }); L106993: t106994; }))) {
{
double n3_49828 = std::floor((num(X_49820) / 6000.0));
{ double j_49829 = (n3_49828 - 1.0);
for (; (j_49829 <= (n3_49828 + 1.0)); (j_49829 = (j_49829 + 1.0))) {
{
Value q2_49830 = ({ const Value t106997 = C4_49825; ({ const Value t106998[] = {Value(j_49829)}; invoke(t106997, NM(805), SITE(71416), t106998, uint32_t(1)); }); });
if (truthy(({ const Value t107000 = q2_49830; !truthy(t107000) ? t107000 : Value(({ double t106999 = std::fabs((num(get(q2_49830, NM(64), SITE(71417))) - num(X_49820))); less(Value(t106999), add(Value(34.0), r_49822), 0); })); }))) {
return TX(6238);
}
}
} }
}
}
if (truthy(({ const Value t107001 = lengthOf(l_49824, SITE(71418)); !truthy(t107001) ? t107001 : Value(equal(r_49822, Value(0.0))); }))) {
{
for (Walk t107002(l_49824); t107002.next();) { Value i_49831 = t107002.now();
if ((((equal(get(i_49831, NM(9), SITE(71419)), TX(165)) && less(side7_49821, Value(0.0), 0)) && less(get(i_49831, NM(88), SITE(71420)), Value(130.0), 0)) && (std::fabs((num(get(i_49831, NM(64), SITE(71421))) - num(X_49820))) < 26.0))) {
return TX(165);
}
}
}
}
return TX(26);
}
// cap3 26432
Value w7573(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_49888 = c.fn->held_()[0];  Value X_49892 = c[0]; Value d_49893 = c[1]; 
return Value((!truthy(({ const Value t107110 = self; ({ const Value t107111[] = {Value(std::floor(({ Value t107112 = add(X_49892, d_49893); (num(t107112) / G.STEP3_835); }))), side7_49888}; invoke(t107110, NM(81), SITE(71487), t107111, uint32_t(2)); }); })) && !equal(({ const Value t107113 = self; ({ const Value t107114[] = {add(X_49892, d_49893), side7_49888}; invoke(t107113, NM(362), SITE(71488), t107114, uint32_t(2)); }); }), TX(44))));
}
// function 27663
Value w7679(const Call& c) { (void)c;     Value y_50247 = c[0]; 
return listed({listed({Value((-5.2)), y_50247}), listed({Value((-1.8)), y_50247})});
}
// breed 32225
Value w7797(const Call& c) { Globals& G = *now_; (void)c;     Value S37_50650 = c[0]; 
return ({ const Value t109767 = S37_50650; ({ const Value t109768[] = {({ const Value t109770 = ({ Value t109769 = G.DOGS2_987; element(t109769, get(get(S37_50650, NM(919), SITE(73713)), NM(63), SITE(73714))); }); truthy(t109770) ? t109770 : get(G.DOGS2_987, NM(516), SITE(73715)); })}; invoke(t109767, NM(899), SITE(73716), t109768, uint32_t(1)); }); });
}
// also 34652
Value w7944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_51133 = c[0]; 
Value q2_51134 = made(SHAPE(1370), {gen_51133, Value(false)});
(void)({ const Value t112441 = get(self, NM(1473), SITE(75692)); ({ const Value t112442[] = {q2_51134}; invoke(t112441, NM(5), SITE(75693), t112442, uint32_t(1)); }); });
if (truthy(get(({ const Value t112443 = get(q2_51134, NM(922), SITE(75694)); invoke(t112443, NM(474), SITE(75695), nullptr, uint32_t(0)); }), NM(838), SITE(75696)))) {
(void)({ const bool t112444 = true; set(q2_51134, NM(838), Value(t112444), SITE(75697)); t112444; });
}
return q2_51134;
}
// trip 34914
Value w7981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51233 = c[0]; 
if (truthy(({ const Value t112841 = ({ const Value t112837 = get(self, NM(1696), SITE(76076)); truthy(t112837) ? t112837 : Value(!truthy(get(self, NM(825), SITE(76077)))); }); truthy(t112841) ? t112841 : Value(!equal(({ Value t112839; t112839 = ({ const Value t112840 = get(self, NM(909), SITE(76078)); if (t112840.none()) goto L112838; get(t112840, NM(9), SITE(76079)); }); L112838: t112839; }), TX(18))); }))) {
return Value(false);
}
Value S37_51234 = ({ const Value t112843 = ({ const Value t112842[] = {self, made(SHAPE(1379), {TX(623), Value((-1.0)), Value(true)}), made(SHAPE(191), {get(get(self, NM(825), SITE(76080)), NM(0), SITE(76081)), get(get(self, NM(825), SITE(76082)), NM(88), SITE(76083))})}; construct(G.Scene_1037, t112842, uint32_t(3)); }); set(self, NM(1696), t112843, SITE(76084)); t112843; });
(void)({ const Value t112844 = kind3_51233; set(S37_51234, NM(9), t112844, SITE(76085)); t112844; });
(void)({ const Value t112845 = self; ({ const Value t112846[] = {S37_51234, ({ const Value t112847[] = {S37_51234, kind3_51233}; call(G.trip_5567, undefined, t112847, uint32_t(2)); })}; invoke(t112845, NM(311), SITE(76086), t112846, uint32_t(2)); }); });
return Value(true);
}
// blanket 35476
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value K_51696 = c[0]; Value a2_51697 = c[1]; Value x_51698 = c[2]; Value y_51699 = c[3]; Value m3_51700 = c[4]; Value t_51701 = c[5]; 
Value P14_51702 = ({ const Value t113752[] = {K_51696, a2_51697, x_51698, y_51699, m3_51700}; call(G.pen2_1045, undefined, t113752, uint32_t(5)); });
(void)({ const Value t113753 = P14_51702; ({ const Value t113754[] = {Value(0.0), Value(0.01), ({ const Value t113755 = get(a2_51697, NM(160), SITE(76802)); truthy(t113755) ? t113755 : Value(1.1); }), Value(0.055), ({ const Value t113756[] = {({ const Value t113757 = get(a2_51697, NM(131), SITE(76803)); truthy(t113757) ? t113757 : TX(1203); })}; call(t_51701, undefined, t113756, uint32_t(1)); })}; invoke(t113753, NM(216), SITE(76804), t113754, uint32_t(5)); }); });
return undefined;
}
// bucket 35514
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value K_51793 = c[0]; Value a2_51794 = c[1]; Value x_51795 = c[2]; Value y_51796 = c[3]; Value m3_51797 = c[4]; Value t_51798 = c[5]; Value line8_51799 = c[6]; 
return ({ const Value t113832 = ({ const Value t113831[] = {K_51793, a2_51794, x_51795, y_51796, m3_51797, line8_51799}; call(G.pen2_1045, undefined, t113831, uint32_t(6)); }); ({ const Value t113833[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t113834[] = {({ const Value t113835 = get(a2_51794, NM(131), SITE(76832)); truthy(t113835) ? t113835 : TX(354); })}; call(t_51798, undefined, t113834, uint32_t(1)); })}; invoke(t113832, NM(250), SITE(76833), t113833, uint32_t(2)); }); });
}
// draw 38597
Value w8229(const Call& c) { (void)c;     Value x_52526 = c[0]; Value w_52527 = c[1]; Value h4_52528 = c[2]; 
Value g_52529 = ({ const Value t115505 = x_52526; ({ const Value t115506[] = {Value(0.0), Value(0.0), Value(0.0), h4_52528}; invoke(t115505, NM(233), SITE(78055), t115506, uint32_t(4)); }); });
(void)({ const Value t115507 = listed({listed({TX(6413), Value(0.0)}), listed({TX(6414), Value(0.3)}), listed({TX(6415), Value(0.46)}), listed({TX(4276), Value(0.5)}), listed({TX(6416), Value(0.62)}), listed({TX(6417), Value(0.82)}), listed({TX(6418), Value(1.0)})}); ({ const Value t115508[] = {Value(function(w8230, "", 1, {g_52529}, 2))}; invoke(t115507, NM(12), SITE(78056), t115508, uint32_t(1)); }); });
(void)({ const Value t115509 = g_52529; set(x_52526, NM(49), t115509, SITE(78057)); t115509; });
(void)({ const Value t115510 = x_52526; ({ const Value t115511[] = {Value(0.0), Value(0.0), w_52527, h4_52528}; invoke(t115510, NM(243), SITE(78058), t115511, uint32_t(4)); }); });
return undefined;
}
// mug 43263
Value w8359(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1371;
}
// under2 51025
Value w8995(const Call& c) { (void)c;     Value K_56396 = c[0]; Value P14_56397 = c[1]; Value f3_56398 = c[2]; 
if (truthy(get(K_56396, NM(479), SITE(83686)))) {
(void)({ const Value t123995 = get(get(K_56396, NM(479), SITE(83687)), NM(1271), SITE(83688)); ({ const Value t123996[] = {f3_56398}; invoke(t123995, NM(5), SITE(83689), t123996, uint32_t(1)); }); });
} else {
(void)({ const Value t123997[] = {K_56396, P14_56397}; call(f3_56398, undefined, t123997, uint32_t(2)); });
}
return undefined;
}
// casa 56043
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_56897 = c[0]; Value a2_56898 = c[1]; Value b_56899 = c[2]; Value w_56900 = c[3]; Value f3_56901 = c[4]; Value s2_56902 = c[5]; Value t124996 = c[6]; if (t124996.undef()) t124996 = Value(object()); Value o_56903 = t124996; 
double h4_56904 = ((num(f3_56901) * 3.0) + 0.8); Value q2_56905 = ({ Value t124998 = G.SKIN4_1604; element(t124998, double(i32((num(({ const Value t124997[] = {s2_56902, Value(1.0)}; call(G.hash_29, undefined, t124997, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t124999 = P14_56897; ({ const Value t125000[] = {a2_56898, b_56899, w_56900, Value(h4_56904), q2_56905}; invoke(t124999, NM(212), SITE(84355), t125000, uint32_t(5)); }); });
(void)({ const Value t125001 = P14_56897; ({ const Value t125002[] = {listed({listed({Value((num(a2_56898) - 0.6)), Value((num(add(b_56899, Value(h4_56904))) - 0.1))}), listed({add(a2_56898, Value(1.6)), add(add(b_56899, Value(h4_56904)), Value(1.7))}), listed({Value((num(add(a2_56898, w_56900)) - 1.6)), add(add(b_56899, Value(h4_56904)), Value(1.7))}), listed({add(add(a2_56898, w_56900), Value(0.6)), Value((num(add(b_56899, Value(h4_56904))) - 0.1))})}), ({ const Value t125003 = P14_56897; ({ const Value t125004[] = {G.TERRA_1605}; invoke(t125003, NM(217), SITE(84356), t125004, uint32_t(1)); }); })}; invoke(t125001, NM(211), SITE(84357), t125002, uint32_t(2)); }); });
double n3_56906 = Jmax(2.0, Jround((num(w_56900) / 3.0))); double d_56907 = (num(w_56900) / n3_56906);
if (less(get(P14_56897, NM(200), SITE(84358)), Value(1.6), 1)) {
{
Value sh3_56908 = ({ Value t125006 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t125006, double(i32((num(({ const Value t125005[] = {s2_56902, Value(2.0)}; call(G.hash_29, undefined, t125005, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_56909 = 0.0;
for (; (e_56909 < n3_56906); (e_56909 = (e_56909 + 1.0))) {
{ double g_56910 = 0.0;
for (; less(Value(g_56910), f3_56901, 0); (g_56910 = (g_56910 + 1.0))) {
(void)({ const Value t125009 = P14_56897; ({ const Value t125010[] = {Value((num(add(a2_56898, Value((d_56907 * (e_56909 + 0.5))))) - 1.0)), add(add(b_56899, Value((g_56910 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_56908, Value(false)}; invoke(t125009, NM(212), SITE(84359), t125010, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t125011 = P14_56897; ({ const Value t125012[] = {Value((num(add(a2_56898, Value((d_56907 * 0.5)))) - 0.5)), add(b_56899, Value(1.0)), Value(n3_56906), f3_56901, Value(d_56907), Value(3.0), Value(1.0), Value(1.6), s2_56902}; invoke(t125011, NM(222), SITE(84360), t125012, uint32_t(9)); }); });
if (truthy(get(o_56903, NM(158), SITE(84361)))) {
{ double e_56911 = 0.0;
for (; (e_56911 < n3_56906); (e_56911 = (e_56911 + 1.0))) {
{
Value x_56912 = add(a2_56898, Value((d_56907 * (e_56911 + 0.5))));
(void)({ const Value t125014 = P14_56897; ({ const Value t125015[] = {listed({listed({Value((num(x_56912) - 0.9)), b_56899}), listed({Value((num(x_56912) - 0.9)), add(b_56899, Value(1.8))}), listed({x_56912, add(b_56899, Value(2.6))}), listed({add(x_56912, Value(0.9)), add(b_56899, Value(1.8))}), listed({add(x_56912, Value(0.9)), b_56899})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t125014, NM(211), SITE(84362), t125015, uint32_t(3)); }); });
}
} }
}
return Value(h4_56904);
}
// terrace2 56851
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value K_57419 = c[0]; Value l_57420 = c[1]; Value T4_57421 = c[2]; 
for (Walk t126491(l_57420); t126491.next();) { Value p_57422 = t126491.now();
{
Value h4_57423 = Value(function(w9148, "h4", 1, {T4_57421, p_57422}, 2)); Value P14_57424 = f92(K_57419, made(SHAPE(31), {get(p_57422, NM(0), SITE(85257)), add(get(p_57422, NM(33), SITE(85258)), Value(1.0)), get(T4_57421, NM(200), SITE(85259)), ({ const Value t126492[] = {K_57419, get(T4_57421, NM(88), SITE(85260))}; call(G.matAt2_1626, undefined, t126492, uint32_t(2)); }), get(T4_57421, NM(205), SITE(85261)), h4_57423}), undefined);
if (less(f9148(Value(1.0), T4_57421, p_57422), Value(0.17), 0)) {
{
{ double e_57427 = 0.0;
for (; (e_57427 < 3.0); (e_57427 = (e_57427 + 1.0))) {
(void)({ const Value t126494 = P14_57424; ({ const Value t126495[] = {Value(((-4.0) + (e_57427 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f9148(Value((20.0 + e_57427)), T4_57421, p_57422))))), (less(f9148(Value(2.0), T4_57421, p_57422), Value(0.7), 0) ? TX(92) : TX(72)), Value(double(i32(num(({ double t126496 = e_57427; add(Value(t126496), get(p_57422, NM(92), SITE(85262))); }))) & i32(7.0)))}; invoke(t126494, NM(229), SITE(85263), t126495, uint32_t(5)); }); });
} }
continue;
}
}
double w_57425 = (9.5 + (4.5 * num(f9148(Value(3.0), T4_57421, p_57422))));
(void)({ double t126501 = ({ Value t126497 = get(p_57422, NM(0), SITE(85264)); (num(t126497) - ((w_57425 / 2.0) * num(get(T4_57421, NM(200), SITE(85265))))); }); Value t126502 = add(get(p_57422, NM(33), SITE(85266)), Value(1.0)); Value t126503 = get(T4_57421, NM(200), SITE(85267)); f197(K_57419, Value(t126501), t126502, t126503, made(SHAPE(1171), {Value(w_57425), Value((1.0 + double(i32((num(f9148(Value(4.0), T4_57421, p_57422)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t126499 = ({ double t126498 = (num(get(T4_57421, NM(201), SITE(85268))) * 13.0); (t126498 + (num(get(p_57422, NM(92), SITE(85269))) * 5.0)); }); add(Value(t126499), get(T4_57421, NM(88), SITE(85270))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f9148(Value(5.0), T4_57421, p_57422), Value(0.74), 0)), ({ const Value t126500[] = {K_57419, get(T4_57421, NM(88), SITE(85271))}; call(G.matAt2_1626, undefined, t126500, uint32_t(2)); }), get(T4_57421, NM(205), SITE(85272))})); });
if (less(f9148(Value(6.0), T4_57421, p_57422), Value(0.4), 0)) {
(void)({ const Value t126504 = P14_57424; ({ const Value t126505[] = {Value(((w_57425 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f9148(Value(7.0), T4_57421, p_57422))))), TX(92), Value(double(i32(num(get(p_57422, NM(92), SITE(85273)))) & i32(7.0)))}; invoke(t126504, NM(229), SITE(85274), t126505, uint32_t(5)); }); });
}
}
}
return undefined;
}
// eisstock 58255
Value w9313(const Call& c) { Globals& G = *now_; (void)c;     Value K_58143 = c[0]; Value q2_58144 = c[1]; Value T4_58145 = c[2]; 
if ((!truthy(({ const Value t128051[] = {K_58143}; call(G.snowy3_1696, undefined, t128051, uint32_t(1)); })) || !truthy(({ const Value t128052[] = {K_58143}; call(G.out4_1694, undefined, t128052, uint32_t(1)); })))) {
return undefined;
}
Value P14_58146 = f92(K_58143, T4_58145, undefined); double u_58147 = Jmod(num(get(K_58143, NM(105), SITE(86245))), 8.0);
(void)({ const Value t128053 = P14_58146; ({ const Value t128054[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t128055 = K_58143; ({ const Value t128056[] = {({ const Value t128057 = K_58143; ({ const Value t128058[] = {get(get(K_58143, NM(154), SITE(86246)), NM(246), SITE(86247)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_58143, NM(154), SITE(86248)), NM(231), SITE(86249))))))}; invoke(t128057, NM(199), SITE(86250), t128058, uint32_t(3)); }); })}; invoke(t128055, NM(198), SITE(86251), t128056, uint32_t(1)); }); })}; invoke(t128053, NM(212), SITE(86252), t128054, uint32_t(5)); }); });

(void)f9314(6.0, P14_58146);
(void)f9314(7.1, P14_58146);
(void)f9314(((-7.0) + (11.6 * num(({ const Value t128059[] = {Value(u_58147), Value(0.8), Value(4.0)}; call(G.ease_28, undefined, t128059, uint32_t(3)); })))), P14_58146);
{ double e_58150 = 0.0;
for (; (e_58150 < 2.0); (e_58150 = (e_58150 + 1.0))) {
(void)({ const Value t128061[] = {K_58143, q2_58144, Value(((-8.0) + (e_58150 * (-1.2)))), made(SHAPE(1507), {Value(1.0), (truthy(({ const double t128062 = e_58150; truthy(t128062) ? Value(t128062) : Value((u_58147 > 1.4)); })) ? TX(51) : TX(615)), Value(3.0), TX(6904)}), Value(e_58150)}; call(G.one3_1697, undefined, t128061, uint32_t(5)); });
} }
{ double e_58151 = 0.0;
for (; (e_58151 < 3.0); (e_58151 = (e_58151 + 1.0))) {
(void)({ const Value t128064[] = {K_58143, q2_58144, Value((8.4 + e_58151)), made(SHAPE(1502), {Value((-1.0)), Value(3.0), TX(6905), ((e_58151 == 1.0) ? TX(613) : ({ 0.0; undefined; }))}), Value((e_58151 + 3.0))}; call(G.one3_1697, undefined, t128064, uint32_t(5)); });
} }
return undefined;
}
// function 58841
Value w9370(const Call& c) { (void)c;   const Value f3_58352 = c.fn->held_()[0];  Value __58353 = c[0]; Value i_58354 = c[1]; 
return ({ const Value t128527[] = {add(i_58354, Value(1.0))}; call(f3_58352, undefined, t128527, uint32_t(1)); });
}
// mustangs 60016
Value w9459(const Call& c) { (void)c;     Value K_58893 = c[0]; Value q2_58894 = c[1]; Value T4_58895 = c[2]; 
(void)({ const Value t130222 = K_58893; ({ const Value t130223[] = {q2_58894, TX(967), made(SHAPE(1154), {Value(double(i32((3.0 + (num(({ const Value t130224 = T4_58895; ({ const Value t130225[] = {Value(1.0)}; invoke(t130224, NM(108), SITE(87574), t130225, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6935), TX(560)}), listed({TX(6937), TX(6969)}), listed({TX(6936), TX(437)}), listed({TX(6970), TX(6971)}), listed({TX(6972), TX(560)})})})}; invoke(t130222, NM(1429), SITE(87575), t130223, uint32_t(3)); }); });
return undefined;
}
// slickrock 60556
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value X_59223 = c[0]; Value z_59224 = c[1]; Value base9_59225 = c[2]; Value k_59226 = c[3]; Value sd_59227 = c[4]; 
double off3_59228 = Jmax(0.0, (num(z_59224) - 36.0)); Value q2_59229 = ({ const Value t131049[] = {sd_59227, add(Value(1440.0), k_59226), Value((num(X_59223) / ((num(z_59224) * 0.16) + 50.0)))}; call(G.noise_30, undefined, t131049, uint32_t(3)); }); Value R3_59230 = ({ const Value t131050[] = {sd_59227, add(Value(1430.0), k_59226), Value((num(X_59223) / ((num(z_59224) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t131050, uint32_t(3)); });
if (less(z_59224, Value(400.0), 0)) {
return Value(({ Value t131053 = ({ Value t131051 = add(base9_59225, Value((off3_59228 * (0.012 + (0.03 * num(R3_59230)))))); add(t131051, Value(((0.6 + (off3_59228 * 0.012)) * num(q2_59229)))); }); (num(t131053) - (1.6 * num(({ const Value t131052[] = {Value(off3_59228), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t131052, uint32_t(3)); })))); }));
}
Value H6_59231 = ({ const Value t131054 = element(G.WALL_1790, z_59224); !t131054.none() ? t131054 : Value((less(z_59224, Value(700.0), 0) ? 17.0 : (less(z_59224, Value(1300.0), 0) ? 40.0 : (less(z_59224, Value(2600.0), 0) ? 92.0 : (less(z_59224, Value(5000.0), 0) ? 170.0 : (less(z_59224, Value(9000.0), 0) ? 260.0 : (less(z_59224, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_59232 = ({ const Value t131055[] = {sd_59227, X_59223, z_59224}; call(G.mesa2_1789, undefined, t131055, uint32_t(3)); }); double up6_59233 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t131056[] = {sd_59227, add(Value(1764.0), k_59226), Value((num(X_59223) / ((num(z_59224) * 0.7) + 200.0)))}; call(G.noise_30, undefined, t131056, uint32_t(3)); })))));
return ({ Value t131062 = ({ Value t131059 = ({ Value t131058 = ({ Value t131057 = add(base9_59225, Value((off3_59228 * 0.01))); add(t131057, Value((6.0 * num(R3_59230)))); }); add(t131058, Value((1.6 * num(q2_59229)))); }); add(t131059, Value(((num(H6_59231) * num(M7_59232)) * up6_59233))); }); add(t131062, Value((({ double t131061 = (num(H6_59231) * 0.12); (t131061 * Jmax(0.0, num(({ const Value t131060[] = {sd_59227, add(Value(1766.0), k_59226), Value((num(X_59223) / ((num(z_59224) * 0.06) + 20.0)))}; call(G.noise_30, undefined, t131060, uint32_t(3)); })))); }) * num(M7_59232)))); });
}
// houseboats 63031
Value w9709(const Call& c) { Globals& G = *now_; (void)c;     Value K_60063 = c[0]; Value i_60064 = c[1]; Value T4_60065 = c[2]; 
Value o_60066 = ({ const Value t132790[] = {K_60063, i_60064, T4_60065, Value(0.8), Value(400.0)}; call(G.afloat2_1610, undefined, t132790, uint32_t(5)); });
if (!truthy(o_60066)) {
return undefined;
}
Value P14_60067 = ({ const Value t132791[] = {K_60063, get(o_60066, NM(809), SITE(89122)), made(SHAPE(1492), {get(o_60066, NM(96), SITE(89123)), Value(Jmax(1.0, (2.1 / num(get(o_60066, NM(200), SITE(89124))))))})}; call(G.kit3_1879, undefined, t132791, uint32_t(3)); }); Value q2_60068 = ({ Value t132792 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t132792, Jmod(num(get(i_60064, NM(86), SITE(89125))), 3.0)); });
(void)({ const Value t132793 = P14_60067; ({ const Value t132794[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t132793, NM(211), SITE(89126), t132794, uint32_t(2)); }); });
(void)({ const Value t132795 = P14_60067; ({ const Value t132796[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t132795, NM(212), SITE(89127), t132796, uint32_t(5)); }); });
(void)({ const Value t132797 = P14_60067; ({ const Value t132798[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_60064, NM(86), SITE(89128)), made(SHAPE(428), {Value(0.9)})}; invoke(t132797, NM(222), SITE(89129), t132798, uint32_t(10)); }); });
(void)({ const Value t132799 = P14_60067; ({ const Value t132800[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_60068}; invoke(t132799, NM(212), SITE(89130), t132800, uint32_t(5)); }); });
(void)({ const Value t132801 = P14_60067; ({ const Value t132802[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_60067, NM(205), SITE(89131)), Value(0.9)}; invoke(t132801, NM(213), SITE(89132), t132802, uint32_t(3)); }); });
(void)({ const Value t132803 = P14_60067; ({ const Value t132804[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_60068}; invoke(t132803, NM(211), SITE(89133), t132804, uint32_t(2)); }); });
(void)({ const Value t132805 = P14_60067; ({ const Value t132806[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_60067, NM(200), SITE(89134))))))}; invoke(t132805, NM(213), SITE(89135), t132806, uint32_t(3)); }); });
if (truthy(({ const Value t132807[] = {K_60063}; call(G.day6_1880, undefined, t132807, uint32_t(1)); }))) {
{ double e_60069 = 0.0;
for (; (e_60069 < 3.0); (e_60069 = (e_60069 + 1.0))) {
(void)({ const Value t132809 = P14_60067; ({ const Value t132810[] = {listed({listed({listed({Value(((-7.0) + (e_60069 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_60069 * 4.0))), Value(5.4)})})}), ({ Value t132811 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t132811, e_60069); }), Value(Jmax(1.6, (0.4 * num(get(P14_60067, NM(200), SITE(89136))))))}; invoke(t132809, NM(213), SITE(89137), t132810, uint32_t(3)); }); });
} }
}
(void)({ const Value t132812 = P14_60067; ({ const Value t132813[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_60067, NM(205), SITE(89138)), Value(0.9)}; invoke(t132812, NM(213), SITE(89139), t132813, uint32_t(3)); }); });
(void)({ const Value t132814[] = {K_60063, P14_60067, Value((-11.0)), Value(14.0)}; call(G.wake3_1611, undefined, t132814, uint32_t(4)); });
(void)({ const Value t132815[] = {K_60063, P14_60067, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_286, undefined, t132815, uint32_t(5)); });
(void)({ const double t132816 = 1.0; set(get(K_60063, NM(110), SITE(89140)), NM(163), Value(t132816), SITE(89141)); t132816; });
return undefined;
}
// r 65001
Value w9928(const Call& c) { (void)c;   const Value d_61320 = c.fn->held_()[0];   
return Value((less(d_61320, Value(0.0), 1) ? 0.0 : 0.9));
}
// h4 66473
Value f10035(double n4_61962, Value s2_61957) { Globals& G = *now_; 
return ({ const Value t137551[] = {s2_61957, Value(n4_61962)}; call(G.hash_29, undefined, t137551, uint32_t(2)); });
}
// fruitstall 67144
Value w10158(const Call& c) { Globals& G = *now_; (void)c;     Value K_62441 = c[0]; Value q2_62442 = c[1]; Value T4_62443 = c[2]; 
Value P14_62444 = ({ const Value t138329[] = {K_62441, q2_62442, T4_62443}; call(G.straight2_1998, undefined, t138329, uint32_t(3)); }); Value wood4_62445 = ({ const Value t138330 = T4_62443; ({ const Value t138331[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t138330, NM(143), SITE(92408), t138331, uint32_t(1)); }); }); Value cl_62446 = ({ const Value t138332 = T4_62443; ({ const Value t138333[] = {({ Value t138336 = G.STRONG_1989; element(t138336, double(i32((num(({ const Value t138334 = T4_62443; ({ const Value t138335[] = {Value(2.0)}; invoke(t138334, NM(108), SITE(92409), t138335, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t138332, NM(143), SITE(92410), t138333, uint32_t(1)); }); });
if (less(({ const Value t138337 = T4_62443; ({ const Value t138338[] = {Value(3.0)}; invoke(t138337, NM(108), SITE(92411), t138338, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t138339[] = {K_62441, P14_62444, Value(0.0), Value(3.6), Value(2.15), cl_62446}; call(G.shade4_2008, undefined, t138339, uint32_t(6)); });
} else {
(void)({ const Value t138340[] = {K_62441, P14_62444, Value(0.2), cl_62446}; call(G.parasol_2009, undefined, t138340, uint32_t(4)); });
}
(void)({ const Value t138341[] = {K_62441, P14_62444, T4_62443, Value(0.0), Value(3.0), wood4_62445}; call(G.table6_2007, undefined, t138341, uint32_t(6)); });
(void)({ const Value t138342[] = {T4_62443, P14_62444, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2011, undefined, t138342, uint32_t(6)); });
{ double e_62447 = 0.0;
for (; (e_62447 < 3.0); (e_62447 = (e_62447 + 1.0))) {
{
(void)({ const Value t138344 = P14_62444; ({ const Value t138345[] = {Value(((-1.4) + (e_62447 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t138346 = T4_62443; ({ const Value t138347[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t138346, NM(143), SITE(92412), t138347, uint32_t(1)); }); })}; invoke(t138344, NM(212), SITE(92413), t138345, uint32_t(5)); }); });
(void)({ const Value t138348[] = {T4_62443, P14_62444, Value(((-1.38) + (e_62447 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2011, undefined, t138348, uint32_t(7)); });
}
} }
(void)({ Value t138349 = add(get(q2_62442, NM(64), SITE(92414)), Value(0.5)); Value t138350 = add(get(q2_62442, NM(88), SITE(92415)), Value(0.6)); Value t138351 = get(q2_62442, NM(92), SITE(92416)); f2530(K_62441, t138349, t138350, t138351, made(SHAPE(547), {((Jmod(num(get(K_62441, NM(105), SITE(92417))), 9.0) < 2.0) ? TX(949) : TX(51))})); });
if (less(({ const Value t138352 = T4_62443; ({ const Value t138353[] = {Value(5.0)}; invoke(t138352, NM(108), SITE(92418), t138353, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t138354 = K_62441; ({ const Value t138355[] = {Value((num(get(q2_62442, NM(64), SITE(92419))) - 2.6)), get(q2_62442, NM(88), SITE(92420)), ({ Obj* t138356 = object(2); copyInto(t138356, ({ const Value t138357 = K_62441; ({ const Value t138358[] = {add(get(q2_62442, NM(92), SITE(92421)), Value(4.0))}; invoke(t138357, NM(330), SITE(92422), t138358, uint32_t(1)); }); })); t138356->put(NM(96), Value(1.0)); Value{t138356}; })}; invoke(t138354, NM(107), SITE(92423), t138355, uint32_t(3)); }); });
}
}
if (less(({ const Value t138359 = T4_62443; ({ const Value t138360[] = {Value(6.0)}; invoke(t138359, NM(108), SITE(92424), t138360, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t138361[] = {K_62441, q2_62442, made(SHAPE(1643), {TX(1277), add(get(q2_62442, NM(64), SITE(92425)), Value(6.4)), Value(5.0), TX(7484)})}; call(G.van_2012, undefined, t138361, uint32_t(3)); });
}
return undefined;
}
// function 67761
Value w10237(const Call& c) { (void)c;   const Value K_62851 = c.fn->held_()[0]; const Value k_62855 = c.fn->held_()[1]; const Value i_62852 = c.fn->held_()[2];   
{ double j_62856 = 0.0;
for (; (j_62856 < 5.0); (j_62856 = (j_62856 + 1.0))) {
(void)({ const Value t139639 = K_62851; ({ const Value t139640[] = {k_62855, Value(({ double t139642 = (num(get(i_62852, NM(64), SITE(93276))) - 9.5); (t139642 + ({ double t139641 = j_62856; (t139641 * (equal(k_62855, TX(1225)) ? 1.5 : 2.6)); })); })), Value((num(get(i_62852, NM(88), SITE(93277))) - 1.0)), made(SHAPE(1656), {Value((truthy(double(i32(j_62856) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t139643 = (num(get(K_62851, NM(105), SITE(93278))) * 0.3); (t139643 + (j_62856 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7513), TX(7513), ({ Value t139644 = get(K_62851, NM(105), SITE(93279)); add(t139644, Value(j_62856)); }), Value(double(i32(j_62856) & i32(3.0)))})}; invoke(t139639, NM(926), SITE(93280), t139640, uint32_t(4)); }); });
} }
return undefined;
}
// function 67827
Value w10244(const Call& c) { (void)c;     Value __62897 = c[0]; Value e_62898 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_62898) * 1.07))), Value((truthy(double(i32(num(e_62898)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_62898) * 1.07))), Value((truthy(double(i32(num(e_62898)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// function 68017
Value w10262(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63000 = c.fn->held_()[0]; const Value T4_63002 = c.fn->held_()[1]; const double W8_63008 = num(c.fn->held_()[2]); const Value m3_63007 = c.fn->held_()[3]; const Value PY_63005 = c.fn->held_()[4]; const Value i_63001 = c.fn->held_()[5];   
{ double j_63018 = 0.0;
for (; (j_63018 < 7.0); (j_63018 = (j_63018 + 1.0))) {
{
double a2_63019 = ((-0.6) + (j_63018 * 0.2));
Value P14_63020 = ({ const Value t140202[] = {K_63000, ({ Value t140203 = get(T4_63002, NM(90), SITE(93699)); add(t140203, Value(((a2_63019 * W8_63008) * num(m3_63007)))); }), Value(({ Value t140209 = ({ const Value t140204[] = {({ const Value t140205 = get(K_63000, NM(63), SITE(93700)); ({ const Value t140206[] = {add(get(i_63001, NM(64), SITE(93701)), Value((a2_63019 * W8_63008))), get(i_63001, NM(88), SITE(93702))}; invoke(t140205, NM(6), SITE(93703), t140206, uint32_t(2)); }); }), get(i_63001, NM(88), SITE(93704))}; call(PY_63005, undefined, t140204, uint32_t(2)); }); (num(t140209) - (((13.0 * (1.0 - (a2_63019 * a2_63019))) * (0.35 + (0.4 * num(({ const Value t140207 = T4_63002; ({ const Value t140208[] = {Value(j_63018)}; invoke(t140207, NM(108), SITE(93705), t140208, uint32_t(1)); }); }))))) * num(m3_63007))); })), Value(Jmax(num(m3_63007), 2.0)), get(T4_63002, NM(204), SITE(93706))}; call(G.pen4_1730, undefined, t140202, uint32_t(5)); });
(void)({ const Value t140210 = P14_63020; ({ const Value t140211[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t140212 = T4_63002; ({ const Value t140213[] = {({ Value t140215 = G.STRONG_1989; element(t140215, Jmod(num(({ double t140214 = (j_63018 * 2.0); add(Value(t140214), get(i_63001, NM(86), SITE(93707))); })), 9.0)); })}; invoke(t140212, NM(206), SITE(93708), t140213, uint32_t(1)); }); }), Value(false)}; invoke(t140210, NM(212), SITE(93709), t140211, uint32_t(6)); }); });
(void)({ const Value t140216 = P14_63020; ({ const Value t140217[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t140218 = T4_63002; ({ const Value t140219[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t140218, NM(206), SITE(93710), t140219, uint32_t(1)); }); })}; invoke(t140216, NM(215), SITE(93711), t140217, uint32_t(4)); }); });
(void)({ const Value t140220 = P14_63020; ({ const Value t140221[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t140222 = T4_63002; ({ const Value t140223[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t140222, NM(206), SITE(93712), t140223, uint32_t(1)); }); }), Value(false)}; invoke(t140220, NM(212), SITE(93713), t140221, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 69054
Value w10354(const Call& c) { (void)c;   const Value K_63414 = c.fn->held_()[0]; const Value S37_63411 = c.fn->held_()[1]; const Value P14_63412 = c.fn->held_()[2]; const Value mat5_63413 = c.fn->held_()[3];   
(void)({ const Value t141356 = K_63414; ({ const Value t141357[] = {made(SHAPE(1669), {Value((num(get(S37_63411, NM(90), SITE(94412))) - 0.2)), get(S37_63411, NM(88), SITE(94413)), Value(double(i32(num(get(S37_63411, NM(92), SITE(94414)))) & i32(4095.0))), get(S37_63411, NM(108), SITE(94415))}), TX(686), made(SHAPE(1174), {Value(4.0), Value(4.4)})}; invoke(t141356, NM(1429), SITE(94416), t141357, uint32_t(3)); }); });
(void)f2588(S37_63411, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t141358 = P14_63412; ({ const Value t141359[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t141360[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_63413, undefined, t141360, uint32_t(1)); })}; invoke(t141358, NM(211), SITE(94417), t141359, uint32_t(2)); }); });
(void)({ const Value t141361 = P14_63412; ({ const Value t141362[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t141363 = K_63414; ({ const Value t141364[] = {({ const Value t141365 = K_63414; ({ const Value t141366[] = {get(get(K_63414, NM(154), SITE(94418)), NM(246), SITE(94419)), get(get(K_63414, NM(154), SITE(94420)), NM(38), SITE(94421)), Value(0.4)}; invoke(t141365, NM(199), SITE(94422), t141366, uint32_t(3)); }); })}; invoke(t141363, NM(198), SITE(94423), t141364, uint32_t(1)); }); }), Value(false)}; invoke(t141361, NM(212), SITE(94424), t141362, uint32_t(6)); }); });
(void)({ const Value t141367 = K_63414; ({ const Value t141368[] = {add(get(S37_63411, NM(90), SITE(94425)), Value(3.0)), Value((num(get(S37_63411, NM(88), SITE(94426))) - 0.4)), ({ Obj* t141369 = object(5); copyInto(t141369, ({ const Value t141370 = K_63414; ({ const Value t141371[] = {Value(double(i32(num(get(S37_63411, NM(92), SITE(94427)))) & i32(1023.0)))}; invoke(t141370, NM(330), SITE(94428), t141371, uint32_t(1)); }); })); t141369->put(NM(10), TX(924)); t141369->put(NM(96), Value((-1.0))); t141369->put(NM(125), Value(2.0)); t141369->put(NM(126), TX(1961)); Value{t141369}; })}; invoke(t141367, NM(107), SITE(94429), t141368, uint32_t(3)); }); });
return undefined;
}
// areca 69605
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63714 = c[0]; 
Value m3_63715 = listed({({ const Value t142105[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2089, undefined, t142105, uint32_t(6)); })});
{ double i_63717 = 0.0;
for (; (i_63717 < 7.0); (i_63717 = (i_63717 + 1.0))) {
{
double u_63718 = (i_63717 / 6.0); Value a2_63719 = ({ const Value t142107[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_63718)}; call(G.mix_26, undefined, t142107, uint32_t(3)); });
(void)({ const Value t142108 = m3_63715; ({ const Value t142109[] = {({ const Value t142110[] = {Value(0.0), Value(0.8), a2_63719, Value((0.17 + (0.03 * num(({ const Value t142111[] = {s2_63714, Value(i_63717)}; call(G.hash_29, undefined, t142111, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2093, undefined, t142110, uint32_t(6)); })}; invoke(t142108, NM(5), SITE(94850), t142109, uint32_t(1)); }); });
}
} }
(void)({ const Value t142112 = m3_63715; ({ const Value t142113[] = {({ const Value t142114[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2089, undefined, t142114, uint32_t(5)); })}; invoke(t142112, NM(5), SITE(94851), t142113, uint32_t(1)); }); });
Value g_63716 = ({ const Value t142115[] = {m3_63715}; call(G.many3_2088, undefined, t142115, uint32_t(1)); });
(void)({ const Value t142116 = element(m3_63715, 0.0); set(g_63716, NM(195), t142116, SITE(94852)); t142116; });
return g_63716;
}
// function 70381
Value w10457(const Call& c) { (void)c;   const Value G15_63836 = c.fn->held_()[0];  Value g_63841 = c[0]; 
return Value(!equal(g_63841, get(G15_63836, NM(195), SITE(94985))));
}
// junk 70864
Value w10487(const Call& c) { Globals& G = *now_; (void)c;     Value K_64183 = c[0]; Value i_64184 = c[1]; Value T4_64185 = c[2]; 
const Value t143444 = T4_64185; needObject(t143444); Value r_64186 = get(t143444, NM(108), SITE(95673)); const Value t143445 = K_64183; needObject(t143445); Value c2_64187 = get(t143445, NM(110), SITE(95674)); Value css11_64188 = get(t143445, NM(198), SITE(95675)); Value L2_64189 = get(t143445, NM(154), SITE(95676)); const Value t143449 = listOf(({ const Value t143446[] = {({ Value t143448 = get(K_64183, NM(105), SITE(95677)); add(t143448, Value((400.0 * num(({ const Value t143447[] = {Value(1.0)}; call(r_64186, undefined, t143447, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_1874, undefined, t143446, uint32_t(4)); })); Value u_64190 = element(t143449, 0.0); Value off3_64191 = element(t143449, 1.0); Value turned3_64192 = element(t143449, 2.0); Value y_64193 = ({ const Value t143450 = K_64183; ({ const Value t143451[] = {Value(0.0), add(get(i_64184, NM(88), SITE(95678)), off3_64191)}; invoke(t143450, NM(269), SITE(95679), t143451, uint32_t(2)); }); }); Value x_64194 = ({ const Value t143452 = K_64183; ({ const Value t143453[] = {add(get(i_64184, NM(64), SITE(95680)), u_64190), add(get(i_64184, NM(88), SITE(95681)), off3_64191)}; invoke(t143452, NM(268), SITE(95682), t143453, uint32_t(2)); }); }); double m3_64195 = Jmax((({ Value t143455 = get(K_64183, NM(166), SITE(95683)); (num(t143455) / num(({ Value t143454 = add(get(i_64184, NM(88), SITE(95684)), off3_64191); add(t143454, get(K_64183, NM(257), SITE(95685))); }))); }) * 1.25), 0.5); Value P14_64196 = ({ const Value t143456[] = {K_64183, x_64194, y_64193, Value(m3_64195), get(T4_64185, NM(204), SITE(95686)), ({ const Value t143457[] = {turned3_64192, Value(0.3)}; call(G.broad_1875, undefined, t143457, uint32_t(2)); })}; call(G.pen5_2078, undefined, t143456, uint32_t(6)); });
(void)({ const double t143458 = 0.9; set(c2_64187, NM(144), Value(t143458), SITE(95687)); t143458; });
(void)({ const Value t143459[] = {K_64183, x_64194, y_64193, Value((27.0 * m3_64195)), Value((3.0 * m3_64195)), Value(0.3)}; call(G.mirrorOf_2125, undefined, t143459, uint32_t(6)); });
(void)({ const Value t143460 = P14_64196; ({ const Value t143461[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t143462 = T4_64185; ({ const Value t143463[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t143462, NM(206), SITE(95688), t143463, uint32_t(1)); }); })}; invoke(t143460, NM(461), SITE(95689), t143461, uint32_t(2)); }); });
(void)({ const Value t143464 = P14_64196; ({ const Value t143465[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t143466 = T4_64185; ({ const Value t143467[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t143466, NM(206), SITE(95690), t143467, uint32_t(1)); }); })}; invoke(t143464, NM(212), SITE(95691), t143465, uint32_t(5)); }); });
if ((m3_64195 > 0.8)) {
{ double e_64202 = 0.0;
for (; (e_64202 < 7.0); (e_64202 = (e_64202 + 1.0))) {
(void)({ const Value t143469 = P14_64196; ({ const Value t143470[] = {Value(((-8.4) + (e_64202 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t143471[] = {K_64183, ({ const Value t143472[] = {Value((10.0 + e_64202))}; call(r_64186, undefined, t143472, uint32_t(1)); })}; call(G.pane3_2077, undefined, t143471, uint32_t(2)); }), Value(false)}; invoke(t143469, NM(212), SITE(95692), t143470, uint32_t(6)); }); });
} }
}
(void)f10488((-7.0), 14.0, 6.5, P14_64196, T4_64185, m3_64195, css11_64188);
(void)f10488(0.6, 19.0, 8.6, P14_64196, T4_64185, m3_64195, css11_64188);
(void)f10488(8.8, 13.0, 6.0, P14_64196, T4_64185, m3_64195, css11_64188);
if (less(get(L2_64189, NM(189), SITE(95693)), Value(0.01), 1)) {
{
(void)({ const Value t143473[] = {K_64183, P14_64196, ({ const Value t143474 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t143475[] = {Value(function(w10490, "", 1, {}, 2))}; invoke(t143474, NM(41), SITE(95694), t143475, uint32_t(1)); }); }), G.WARM11_2069, Value(1.0), Value(1.4)}; call(G.lampRow_2128, undefined, t143473, uint32_t(6)); });
(void)({ const Value t143477 = ({ const Value t143476[] = {G.WARM11_2069, Value((0.2 * num(get(L2_64189, NM(189), SITE(95695)))))}; call(css11_64188, undefined, t143476, uint32_t(2)); }); set(c2_64187, NM(49), t143477, SITE(95696)); t143477; });
for (Walk t143478(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t143478.next();) { Value a2_64204 = t143478.now();
(void)({ const Value t143479 = c2_64187; ({ const Value t143480[] = {({ const Value t143481 = P14_64196; ({ const Value t143482[] = {a2_64204}; invoke(t143481, NM(90), SITE(95697), t143482, uint32_t(1)); }); }), add(y_64193, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t143479, NM(243), SITE(95698), t143480, uint32_t(4)); }); });
}
}
}
return undefined;
}
// roof 71939
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_64829 = c[0]; Value i_64830 = c[1]; Value B12_64831 = c[2]; Value T4_64832 = c[3]; Value box10_64833 = c[4]; 
Value P14_64834 = ({ const Value t145346[] = {K_64829, ({ const Value t145347 = B12_64831; ({ const Value t145348[] = {Value(0.0)}; invoke(t145347, NM(90), SITE(96998), t145348, uint32_t(1)); }); }), ({ const Value t145349 = B12_64831; ({ const Value t145350[] = {Value(0.0)}; invoke(t145349, NM(207), SITE(96999), t145350, uint32_t(1)); }); }), get(B12_64831, NM(200), SITE(97000)), get(T4_64832, NM(205), SITE(97001))}; call(G.pen5_2078, undefined, t145346, uint32_t(5)); }); Value F6_64835 = ({ const Value t145351[] = {Value(22.0)}; call(box10_64833, undefined, t145351, uint32_t(1)); }); double y_64836 = 4.9; const Value t145352 = K_64829; needObject(t145352); Value c2_64838 = get(t145352, NM(110), SITE(97002)); Value L2_64839 = get(t145352, NM(154), SITE(97003)); Value acc_64840 = ({ const Value t145353 = K_64829; ({ const Value t145354[] = {({ const Value t145355 = T4_64832; ({ const Value t145356[] = {get(T4_64832, NM(846), SITE(97004))}; invoke(t145355, NM(614), SITE(97005), t145356, uint32_t(1)); }); })}; invoke(t145353, NM(198), SITE(97006), t145354, uint32_t(1)); }); });
for (Walk t145357(listed({Value((-11.5)), Value(11.5)})); t145357.next();) { Value a2_64842 = t145357.now();
(void)({ const Value t145358 = P14_64834; ({ const Value t145359[] = {Value((num(a2_64842) - 0.3)), Value(0.0), Value(0.6), Value(y_64836), f10565(listed({Value(206.0), Value(202.0), Value(190.0)}), K_64829, T4_64832)}; invoke(t145358, NM(212), SITE(97007), t145359, uint32_t(5)); }); });
}
(void)({ const Value t145360 = c2_64838; invoke(t145360, NM(141), SITE(97008), nullptr, uint32_t(0)); });
(void)({ const Value t145361 = c2_64838; ({ const Value t145362[] = {({ const Value t145363 = B12_64831; ({ const Value t145364[] = {Value((-13.0))}; invoke(t145363, NM(90), SITE(97009), t145364, uint32_t(1)); }); }), ({ const Value t145365 = B12_64831; ({ const Value t145366[] = {Value(y_64836)}; invoke(t145365, NM(207), SITE(97010), t145366, uint32_t(1)); }); })}; invoke(t145361, NM(148), SITE(97011), t145362, uint32_t(2)); }); });
(void)({ const Value t145367 = c2_64838; ({ const Value t145368[] = {({ const Value t145369 = B12_64831; ({ const Value t145370[] = {Value(13.0)}; invoke(t145369, NM(90), SITE(97012), t145370, uint32_t(1)); }); }), ({ const Value t145371 = B12_64831; ({ const Value t145372[] = {Value(y_64836)}; invoke(t145371, NM(207), SITE(97013), t145372, uint32_t(1)); }); })}; invoke(t145367, NM(147), SITE(97014), t145368, uint32_t(2)); }); });
(void)({ const Value t145373 = c2_64838; ({ const Value t145374[] = {({ const Value t145375 = F6_64835; ({ const Value t145376[] = {Value(13.0)}; invoke(t145375, NM(90), SITE(97015), t145376, uint32_t(1)); }); }), ({ const Value t145377 = F6_64835; ({ const Value t145378[] = {Value(y_64836)}; invoke(t145377, NM(207), SITE(97016), t145378, uint32_t(1)); }); })}; invoke(t145373, NM(147), SITE(97017), t145374, uint32_t(2)); }); });
(void)({ const Value t145379 = c2_64838; ({ const Value t145380[] = {({ const Value t145381 = F6_64835; ({ const Value t145382[] = {Value((-13.0))}; invoke(t145381, NM(90), SITE(97018), t145382, uint32_t(1)); }); }), ({ const Value t145383 = F6_64835; ({ const Value t145384[] = {Value(y_64836)}; invoke(t145383, NM(207), SITE(97019), t145384, uint32_t(1)); }); })}; invoke(t145379, NM(147), SITE(97020), t145380, uint32_t(2)); }); });
(void)({ const Value t145385 = c2_64838; invoke(t145385, NM(146), SITE(97021), nullptr, uint32_t(0)); });
(void)({ const Value t145392 = ({ const Value t145386 = K_64829; ({ const Value t145387[] = {({ const Value t145388 = K_64829; ({ const Value t145389[] = {({ const Value t145390 = T4_64832; ({ const Value t145391[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t145390, NM(614), SITE(97022), t145391, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L2_64839, NM(189), SITE(97023)))))}; invoke(t145388, NM(199), SITE(97024), t145389, uint32_t(3)); }); })}; invoke(t145386, NM(198), SITE(97025), t145387, uint32_t(1)); }); }); set(c2_64838, NM(49), t145392, SITE(97026)); t145392; });
(void)({ const Value t145393 = c2_64838; invoke(t145393, NM(143), SITE(97027), nullptr, uint32_t(0)); });
(void)({ const Value t145394 = P14_64834; ({ const Value t145395[] = {Value((-13.6)), Value((y_64836 - 0.1)), Value(27.2), Value(1.3), f10565(listed({Value(226.0), Value(222.0), Value(208.0)}), K_64829, T4_64832)}; invoke(t145394, NM(212), SITE(97028), t145395, uint32_t(5)); }); });
(void)({ const Value t145396 = P14_64834; ({ const Value t145397[] = {Value((-13.6)), Value((y_64836 + 0.1)), Value(27.2), Value(0.5), acc_64840, Value(false)}; invoke(t145396, NM(212), SITE(97029), t145397, uint32_t(6)); }); });
(void)({ const Value t145398 = P14_64834; ({ const Value t145399[] = {({ const Value t145405 = ({ Value t145401; t145401 = ({ const Value t145402 = get(get(get(K_64829, NM(101), SITE(97030)), NM(63), SITE(97031)), NM(2849), SITE(97032)); if (t145402.none()) goto L145400; element(t145402, get(({ const Value t145403 = get(K_64829, NM(101), SITE(97033)); ({ const Value t145404[] = {get(i_64830, NM(64), SITE(97034))}; invoke(t145403, NM(66), SITE(97035), t145404, uint32_t(1)); }); }), NM(68), SITE(97036))); }); L145400: t145401; }); truthy(t145405) ? t145405 : TX(7601); }), Value(0.0), Value((y_64836 + (truthy(({ Value t145407; t145407 = ({ const Value t145408 = get(get(get(K_64829, NM(101), SITE(97037)), NM(63), SITE(97038)), NM(2849), SITE(97039)); if (t145408.none()) goto L145406; element(t145408, get(({ const Value t145409 = get(K_64829, NM(101), SITE(97040)); ({ const Value t145410[] = {get(i_64830, NM(64), SITE(97041))}; invoke(t145409, NM(66), SITE(97042), t145410, uint32_t(1)); }); }), NM(68), SITE(97043))); }); L145406: t145407; })) ? 0.22 : 0.16))), Value((truthy(({ Value t145412; t145412 = ({ const Value t145413 = get(get(get(K_64829, NM(101), SITE(97044)), NM(63), SITE(97045)), NM(2849), SITE(97046)); if (t145413.none()) goto L145411; element(t145413, get(({ const Value t145414 = get(K_64829, NM(101), SITE(97047)); ({ const Value t145415[] = {get(i_64830, NM(64), SITE(97048))}; invoke(t145414, NM(66), SITE(97049), t145415, uint32_t(1)); }); }), NM(68), SITE(97050))); }); L145411: t145412; })) ? 0.4 : 0.62)), ({ const Value t145416 = K_64829; ({ const Value t145417[] = {G.WHITE12_2068, Value(0.96)}; invoke(t145416, NM(198), SITE(97051), t145417, uint32_t(2)); }); })}; invoke(t145398, NM(60), SITE(97052), t145399, uint32_t(5)); }); });
(void)({ const Value t145418[] = {K_64829, P14_64834, listed({listed({listed({Value((-13.6)), Value((y_64836 + 1.22))}), listed({Value(13.6), Value((y_64836 + 1.22))})})}), ({ Value t145420 = G.NEON3_2073; element(t145420, ({ Value t145419 = listed({TX(20), TX(22), TX(2050)}); element(t145419, Jmod(num(get(i_64830, NM(86), SITE(97053))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2080, undefined, t145418, uint32_t(5)); });
if (less(get(L2_64839, NM(189), SITE(97054)), Value(0.01), 1)) {
{
(void)({ const Value t145424 = ({ const Value t145421 = K_64829; ({ const Value t145422[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t145423[] = {get(L2_64839, NM(189), SITE(97055)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t145423, uint32_t(3)); }))))}; invoke(t145421, NM(198), SITE(97056), t145422, uint32_t(2)); }); }); set(c2_64838, NM(49), t145424, SITE(97057)); t145424; });
{ double e_64843 = (-10.0);
for (; (e_64843 <= 10.0); (void)(e_64843 = (e_64843 + 4.0))) {
(void)({ const Value t145426 = c2_64838; ({ const Value t145427[] = {({ const Value t145428 = B12_64831; ({ const Value t145429[] = {Value(e_64843)}; invoke(t145428, NM(90), SITE(97058), t145429, uint32_t(1)); }); }), ({ const Value t145430 = B12_64831; ({ const Value t145431[] = {Value((y_64836 - 0.16))}; invoke(t145430, NM(207), SITE(97059), t145431, uint32_t(1)); }); }), Value((1.8 * num(get(B12_64831, NM(200), SITE(97060))))), Value(1.7)}; invoke(t145426, NM(243), SITE(97061), t145427, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// posthall 72923
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value K_65117 = c[0]; Value i_65118 = c[1]; Value T4_65119 = c[2]; 
Value P14_65120 = ({ const Value t146153[] = {K_65117, i_65118, T4_65119}; call(G.PT_2150, undefined, t146153, uint32_t(3)); }); const Value t146154 = T4_65119; needObject(t146154); Value r_65121 = get(t146154, NM(108), SITE(97466)); Value wall4_65122 = ({ const Value t146155 = T4_65119; ({ const Value t146156[] = {({ Value t146158 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t146158, double(i32((num(({ const Value t146157[] = {Value(1.0)}; call(r_65121, undefined, t146157, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t146155, NM(206), SITE(97467), t146156, uint32_t(1)); }); }); Value pale2_65123 = ({ const Value t146159 = T4_65119; ({ const Value t146160[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t146159, NM(206), SITE(97468), t146160, uint32_t(1)); }); }); Value roof4_65124 = ({ const Value t146161 = T4_65119; ({ const Value t146162[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t146161, NM(206), SITE(97469), t146162, uint32_t(1)); }); }); Value sh3_65125 = ({ const Value t146163 = T4_65119; ({ const Value t146164[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t146163, NM(206), SITE(97470), t146164, uint32_t(1)); }); });
(void)({ const Value t146165 = P14_65120; ({ const Value t146166[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t146167 = T4_65119; ({ const Value t146168[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t146167, NM(206), SITE(97471), t146168, uint32_t(1)); }); })}; invoke(t146165, NM(212), SITE(97472), t146166, uint32_t(5)); }); });
(void)({ const Value t146169 = P14_65120; ({ const Value t146170[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_65122}; invoke(t146169, NM(212), SITE(97473), t146170, uint32_t(5)); }); });
(void)({ const Value t146171 = P14_65120; ({ const Value t146172[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_65122}; invoke(t146171, NM(212), SITE(97474), t146172, uint32_t(5)); }); });
(void)({ const Value t146173 = P14_65120; ({ const Value t146174[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_65124}; invoke(t146173, NM(211), SITE(97475), t146174, uint32_t(2)); }); });
(void)({ const Value t146175 = P14_65120; ({ const Value t146176[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_65124}; invoke(t146175, NM(211), SITE(97476), t146176, uint32_t(2)); }); });
(void)({ const Value t146177 = P14_65120; ({ const Value t146178[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_65122}; invoke(t146177, NM(461), SITE(97477), t146178, uint32_t(2)); }); });
(void)({ const Value t146179 = P14_65120; ({ const Value t146180[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_65123}; invoke(t146179, NM(212), SITE(97478), t146180, uint32_t(5)); }); });
(void)({ const Value t146181 = P14_65120; ({ const Value t146182[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_65123, Value(false)}; invoke(t146181, NM(212), SITE(97479), t146182, uint32_t(6)); }); });

for (Walk t146183(listed({Value((-1.0)), Value(1.0)})); t146183.next();) { Value d_65133 = t146183.now();
{ double e_65134 = 0.0;
for (; (e_65134 < 5.0); (e_65134 = (e_65134 + 1.0))) {
{
(void)({ double t146187 = (num(d_65133) * (8.0 + (e_65134 * 3.0))); f10608(t146187, 1.6, 0.85, 2.6, ({ const Value t146185[] = {Value(({ double t146186 = (10.0 + e_65134); (t146186 + (less(d_65133, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_65121, undefined, t146185, uint32_t(1)); }), P14_65120, K_65117, sh3_65125, pale2_65123); });
(void)({ double t146190 = (num(d_65133) * (8.0 + (e_65134 * 3.0))); f10608(t146190, 5.5, 0.85, 2.7, ({ const Value t146188[] = {Value(({ double t146189 = (20.0 + e_65134); (t146189 + (less(d_65133, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_65121, undefined, t146188, uint32_t(1)); }), P14_65120, K_65117, sh3_65125, pale2_65123); });
}
} }
}
(void)({ const Value t146191 = P14_65120; ({ const Value t146192[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t146193 = K_65117; ({ const Value t146194[] = {({ const Value t146195 = K_65117; ({ const Value t146196[] = {({ const Value t146197 = get(K_65117, NM(154), SITE(97480)); ({ const Value t146198[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t146197, NM(237), SITE(97481), t146198, uint32_t(1)); }); }), G.WARM12_2145, Value((0.7 * num(get(get(K_65117, NM(154), SITE(97482)), NM(189), SITE(97483)))))}; invoke(t146195, NM(199), SITE(97484), t146196, uint32_t(3)); }); })}; invoke(t146193, NM(198), SITE(97485), t146194, uint32_t(1)); }); })}; invoke(t146191, NM(461), SITE(97486), t146192, uint32_t(2)); }); });
(void)f10608((-3.8), 6.0, 0.8, 2.8, ({ const Value t146199[] = {Value(31.0)}; call(r_65121, undefined, t146199, uint32_t(1)); }), P14_65120, K_65117, sh3_65125, pale2_65123);
(void)f10608(3.8, 6.0, 0.8, 2.8, ({ const Value t146200[] = {Value(32.0)}; call(r_65121, undefined, t146200, uint32_t(1)); }), P14_65120, K_65117, sh3_65125, pale2_65123);
(void)({ const Value t146201 = P14_65120; ({ const Value t146202[] = {Value(0.0), Value(9.3), Value(1.25), pale2_65123}; invoke(t146201, NM(215), SITE(97487), t146202, uint32_t(4)); }); });
double h4_65127 = Jmod(num(get(get(K_65117, NM(103), SITE(97488)), NM(104), SITE(97489))), 12.0);
(void)({ const Value t146203 = P14_65120; ({ const Value t146204[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_65127 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_65127 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_65127, 1.0) * G.TAU39_2143)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_65127, 1.0) * G.TAU39_2143)) * 0.95)))})})}), get(T4_65119, NM(204), SITE(97490)), Value(1.1)}; invoke(t146203, NM(213), SITE(97491), t146204, uint32_t(3)); }); });
(void)({ const Value t146205[] = {K_65117, P14_65120, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t146206 = T4_65119; ({ const Value t146207[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t146206, NM(206), SITE(97492), t146207, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t146205, uint32_t(6)); });
(void)({ const Value t146208[] = {K_65117, P14_65120, Value(26.0), Value(11.0), Value(5.0), ({ const Value t146209 = T4_65119; ({ const Value t146210[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t146209, NM(206), SITE(97493), t146210, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t146208, uint32_t(6)); });
if (less(get(get(K_65117, NM(154), SITE(97494)), NM(189), SITE(97495)), Value(0.01), 1)) {
(void)({ const Value t146211[] = {K_65117, P14_65120, ({ const Value t146212 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t146213[] = {Value(function(w10609, "", 1, {}, 2))}; invoke(t146212, NM(41), SITE(97496), t146213, uint32_t(1)); }); }), G.WARM12_2145, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t146211, uint32_t(6)); });
}
return undefined;
}
// function 73408
Value w10654(const Call& c) { (void)c;   const Value q2_65493 = c.fn->held_()[0]; const Value K_65492 = c.fn->held_()[1];  Value X_65494 = c[0]; 
return (less(get(q2_65493, NM(88), SITE(98121)), Value(52.0), 0) ? ({ const Value t147289 = get(K_65492, NM(101), SITE(98116)); ({ const Value t147290[] = {X_65494}; invoke(t147289, NM(344), SITE(98117), t147290, uint32_t(1)); }); }) : ({ const Value t147291 = get(K_65492, NM(63), SITE(98118)); ({ const Value t147292[] = {X_65494, get(q2_65493, NM(88), SITE(98119))}; invoke(t147291, NM(6), SITE(98120), t147292, uint32_t(2)); }); }));
}
// bay 73848
Value w10692(const Call& c) { (void)c;     Value high4_65798 = c[0]; Value far6_65799 = c[1]; 
return Value(function(w10693, "", 5, {far6_65799, high4_65798}, 2));
}
// dhowyard 74748
Value w10752(const Call& c) { Globals& G = *now_; (void)c;     Value K_66237 = c[0]; Value i_66238 = c[1]; Value T4_66239 = c[2]; 
Value P14_66240 = ({ const Value t149356[] = {K_66237, T4_66239, ({ const Value t149357[] = {T4_66239}; call(G.flip_2189, undefined, t149357, uint32_t(1)); }), Value(2.0)}; call(G.P02_2186, undefined, t149356, uint32_t(4)); }); Value wood4_66241 = ({ const Value t149358 = T4_66239; ({ const Value t149359[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t149358, NM(206), SITE(99332), t149359, uint32_t(1)); }); }); Value rib_66242 = ({ const Value t149360 = T4_66239; ({ const Value t149361[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t149360, NM(206), SITE(99333), t149361, uint32_t(1)); }); });
(void)({ const Value t149362 = P14_66240; ({ const Value t149363[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_66241}; invoke(t149362, NM(461), SITE(99334), t149363, uint32_t(2)); }); });
(void)({ const Value t149364 = P14_66240; ({ const Value t149365[] = {({ const Value t149366 = global(NM(136), SITE(99335)); ({ const Value t149367[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10753, "", 2, {}, 2))}; invoke(t149366, NM(80), SITE(99336), t149367, uint32_t(2)); }); }), rib_66242, Value(Jmax(1.2, (0.2 * num(get(T4_66239, NM(200), SITE(99337))))))}; invoke(t149364, NM(213), SITE(99338), t149365, uint32_t(3)); }); });
(void)({ const Value t149368 = P14_66240; ({ const Value t149369[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t149370[] = {K_66237, Value(0.24)}; call(G.shade6_2188, undefined, t149370, uint32_t(2)); }), Value(0.8)}; invoke(t149368, NM(213), SITE(99339), t149369, uint32_t(3)); }); });
(void)({ const Value t149371 = P14_66240; ({ const Value t149372[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t149373 = T4_66239; ({ const Value t149374[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t149373, NM(206), SITE(99340), t149374, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_66239, NM(200), SITE(99341))))))}; invoke(t149371, NM(213), SITE(99342), t149372, uint32_t(3)); }); });
(void)({ const Value t149375[] = {K_66237, ({ const Value t149376[] = {K_66237, get(i_66238, NM(86), SITE(99343))}; call(G.day10_1981, undefined, t149376, uint32_t(2)); }), Value(function(w10754, "", 0, {K_66237, i_66238}, 2))}; call(G.show_1983, undefined, t149375, uint32_t(3)); });
(void)({ Value t149377 = add(get(i_66238, NM(64), SITE(99344)), Value(17.0)); Value t149378 = add(get(i_66238, NM(88), SITE(99345)), Value(1.0)); f2526(K_66237, TX(2032), t149377, t149378, Value(11.0), Value(2.0), get(T4_66239, NM(206), SITE(99346)), undefined, undefined); });
(void)({ double t149379 = (num(get(i_66238, NM(64), SITE(99347))) - 15.0); Value t149380 = add(get(i_66238, NM(88), SITE(99348)), Value(1.0)); f2526(K_66237, TX(2032), Value(t149379), t149380, Value(9.0), Value(4.0), get(T4_66239, NM(206), SITE(99349)), undefined, undefined); });
(void)({ const Value t149381 = P14_66240; ({ const Value t149382[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_66242, Value(Jmax(1.4, (0.3 * num(get(T4_66239, NM(200), SITE(99350))))))}; invoke(t149381, NM(213), SITE(99351), t149382, uint32_t(3)); }); });
return undefined;
}
// r 76837
Value f10916(double n3_66888, Value K_66876, Value i_66878) { Globals& G = *now_; 
return ({ const Value t150998[] = {get(get(K_66876, NM(101), SITE(100324)), NM(86), SITE(100325)), Value((3400.0 + n3_66888)), i_66878}; call(G.hash_29, undefined, t150998, uint32_t(3)); });
}
// fronts10 76862
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value K_66902 = c[0]; Value look7_66903 = c[1]; 
Value sd_66904 = get(get(K_66902, NM(101), SITE(100336)), NM(86), SITE(100337));
if (equal(look7_66903, TX(7654))) {
{
(void)({ const Value t151008[] = {K_66902, Value(60.0), Value(4.4), Value(function(w10924, "", 3, {K_66902, sd_66904}, 2))}; call(G.each2_2265, undefined, t151008, uint32_t(4)); });
}
} else {
(void)({ const Value t151009[] = {K_66902, Value(60.0), Value(5.2), Value(function(w10925, "", 3, {K_66902, sd_66904}, 2))}; call(G.each2_2265, undefined, t151009, uint32_t(4)); });
}
(void)f2694(K_66902);
return undefined;
}
// function 76865
Value w10924(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66902 = c.fn->held_()[0]; const Value sd_66904 = c.fn->held_()[1];  Value i_66905 = c[0]; Value X_66906 = c[1]; Value m3_66907 = c[2]; 
double b_66908 = std::floor((num(i_66905) / 5.0)); double j_66909 = Jmod((Jmod(num(i_66905), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t151010[] = {K_66902, X_66906}; call(G.isTown_2261, undefined, t151010, uint32_t(2)); })) || !truthy(({ const Value t151011[] = {K_66902, add(X_66906, Value(2.2)), Value(2.4)}; call(G.room3_2264, undefined, t151011, uint32_t(3)); }))) || ((j_66909 == 4.0) && less(({ const Value t151012[] = {sd_66904, Value(3341.0), Value(b_66908)}; call(G.hash_29, undefined, t151012, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t151015 = ({ const Value t151013[] = {K_66902, X_66906}; call(G.isTown_2261, undefined, t151013, uint32_t(2)); }); !truthy(t151015) ? t151015 : ({ const Value t151014[] = {K_66902, add(X_66906, Value(2.2)), Value(3.0)}; call(G.room3_2264, undefined, t151014, uint32_t(3)); }); }))) {
(void)({ const Value t151016[] = {K_66902, add(X_66906, Value(2.0)), m3_66907, i_66905}; call(G.tree2_2271, undefined, t151016, uint32_t(4)); });
}
return undefined;
}
}
(void)f2796(K_66902, i_66905, X_66906, m3_66907);
return undefined;
}
// species 77286
Value w10969(const Call& c) { (void)c;     Value r_67096 = c[0]; 
return (less(r_67096, Value(0.3), 0) ? listed({TX(7672), Value(6.0), Value(12.0)}) : (less(r_67096, Value(0.5), 0) ? listed({TX(1026), Value(2.4), Value(4.4)}) : (less(r_67096, Value(0.9), 0) ? listed({TX(7673), Value(7.0), Value(14.0)}) : listed({TX(7675), Value(1.0), Value(2.0)}))));
}
// share3 78115
Value w11028(const Call& c) { (void)c;     Value K_67284 = c[0]; Value X_67285 = c[1]; Value k_67286 = c[2]; 
return ({ const Value t151702 = get(K_67284, NM(101), SITE(100674)); ({ const Value t151703[] = {X_67285, Value(function(w11029, "", 1, {k_67286}, 2))}; invoke(t151702, NM(274), SITE(100675), t151703, uint32_t(2)); }); });
}
// pier 78470
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value K_67322 = c[0]; Value i_67323 = c[1]; Value T4_67324 = c[2]; 
const Value t151759 = K_67322; needObject(t151759); Value c2_67325 = get(t151759, NM(110), SITE(100705)); Value css11_67326 = get(t151759, NM(198), SITE(100706)); Value L2_67327 = get(t151759, NM(154), SITE(100707)); Value ink_67329 = get(T4_67324, NM(204), SITE(100708));
(void)({ const double t151760 = 0.9; set(c2_67325, NM(144), Value(t151760), SITE(100709)); t151760; });
(void)({ const Value t151761 = ink_67329; set(c2_67325, NM(140), t151761, SITE(100710)); t151761; });
Value Z6_67331 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_67332 = 5.2;
{ double e_67340 = (num(lengthOf(Z6_67331, SITE(100711))) - 1.0);
for (; (e_67340 >= 0.0); (e_67340 = (e_67340 - 1.0))) {
{
Value z_67341 = element(Z6_67331, e_67340); double m3_67342 = ({ Value t151763 = get(K_67322, NM(166), SITE(100712)); (num(t151763) / num(add(z_67341, get(K_67322, NM(257), SITE(100713))))); });
(void)({ const Value t151764 = c2_67325; invoke(t151764, NM(141), SITE(100714), nullptr, uint32_t(0)); });
for (Walk t151765(listed({Value((-2.6)), Value(2.6)})); t151765.next();) { Value x_67343 = t151765.now();
{
const Value t151766 = listOf(f11036(z_67341, x_67343, Value(D9_67332), K_67322, i_67323)); Value px3_67344 = element(t151766, 0.0); Value py2_67345 = element(t151766, 1.0); const Value t151767 = listOf(f11036(z_67341, x_67343, Value((less(z_67341, Value(112.0), 0) ? 0.8 : 0.0)), K_67322, i_67323)); Value y02_67346 = element(t151767, 1.0);
(void)({ const Value t151768 = c2_67325; ({ const Value t151769[] = {Value((num(px3_67344) - (0.22 * m3_67342))), py2_67345, Value((0.44 * m3_67342)), Value((num(y02_67346) - num(py2_67345)))}; invoke(t151768, NM(235), SITE(100715), t151769, uint32_t(4)); }); });
}
}
(void)({ const Value t151770 = f11037(z_67341, css11_67326, K_67322, L2_67327); set(c2_67325, NM(49), t151770, SITE(100716)); t151770; });
(void)({ const Value t151771 = c2_67325; invoke(t151771, NM(143), SITE(100717), nullptr, uint32_t(0)); });
(void)({ const Value t151772 = c2_67325; invoke(t151772, NM(145), SITE(100718), nullptr, uint32_t(0)); });
(void)({ const Value t151773 = c2_67325; invoke(t151773, NM(141), SITE(100719), nullptr, uint32_t(0)); });
for (Walk t151774(listed({Value((-1.0)), Value(1.0)})); t151774.next();) { Value d_67347 = t151774.now();
{
(void)({ const Value t151775 = c2_67325; ({ Arr* t151776 = array(1); spread(t151776, f11036(z_67341, Value(((-2.6) * num(d_67347))), Value(1.6), K_67322, i_67323)); const Value t151776r = invoke(t151775, NM(148), SITE(100720), t151776->a, uint32_t(t151776->n)); keep(t151776); t151776r; }); });
(void)({ const Value t151777 = c2_67325; ({ Arr* t151778 = array(1); spread(t151778, f11036(z_67341, Value((2.6 * num(d_67347))), Value((D9_67332 - 0.8)), K_67322, i_67323)); const Value t151778r = invoke(t151777, NM(147), SITE(100721), t151778->a, uint32_t(t151778->n)); keep(t151778); t151778r; }); });
}
}
(void)({ const Value t151779 = c2_67325; invoke(t151779, NM(145), SITE(100722), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t151780 = c2_67325; invoke(t151780, NM(141), SITE(100723), nullptr, uint32_t(0)); });
(void)({ const Value t151781 = c2_67325; ({ Arr* t151782 = array(1); spread(t151782, f11036(element(Z6_67331, 0.0), Value((-3.0)), Value(D9_67332), K_67322, i_67323)); const Value t151782r = invoke(t151781, NM(148), SITE(100724), t151782->a, uint32_t(t151782->n)); keep(t151782); t151782r; }); });
(void)({ const Value t151783 = c2_67325; ({ Arr* t151784 = array(1); spread(t151784, f11036(Value(330.0), Value((-3.0)), Value(D9_67332), K_67322, i_67323)); const Value t151784r = invoke(t151783, NM(147), SITE(100725), t151784->a, uint32_t(t151784->n)); keep(t151784); t151784r; }); });
(void)({ const Value t151785 = c2_67325; ({ Arr* t151786 = array(1); spread(t151786, f11036(Value(330.0), Value(3.0), Value(D9_67332), K_67322, i_67323)); const Value t151786r = invoke(t151785, NM(147), SITE(100726), t151786->a, uint32_t(t151786->n)); keep(t151786); t151786r; }); });
(void)({ const Value t151787 = c2_67325; ({ Arr* t151788 = array(1); spread(t151788, f11036(element(Z6_67331, 0.0), Value(3.0), Value(D9_67332), K_67322, i_67323)); const Value t151788r = invoke(t151787, NM(147), SITE(100727), t151788->a, uint32_t(t151788->n)); keep(t151788); t151788r; }); });
(void)({ const Value t151789 = c2_67325; invoke(t151789, NM(146), SITE(100728), nullptr, uint32_t(0)); });
(void)({ const Value t151790 = f11037(Value(110.0), css11_67326, K_67322, L2_67327); set(c2_67325, NM(49), t151790, SITE(100729)); t151790; });
(void)({ const Value t151791 = c2_67325; invoke(t151791, NM(143), SITE(100730), nullptr, uint32_t(0)); });
(void)({ const Value t151792 = c2_67325; invoke(t151792, NM(145), SITE(100731), nullptr, uint32_t(0)); });
(void)({ const Value t151793 = c2_67325; invoke(t151793, NM(141), SITE(100732), nullptr, uint32_t(0)); });
for (Walk t151794(listed({Value((-3.0)), Value(3.0)})); t151794.next();) { Value x_67348 = t151794.now();
for (Walk t151795(listed({Value(0.55), Value(1.1)})); t151795.next();) { Value h4_67349 = t151795.now();
{
(void)({ const Value t151796 = c2_67325; ({ Arr* t151797 = array(1); spread(t151797, ({ Value t151798 = element(Z6_67331, 0.0); f11036(t151798, x_67348, add(Value(D9_67332), h4_67349), K_67322, i_67323); })); const Value t151797r = invoke(t151796, NM(148), SITE(100733), t151797->a, uint32_t(t151797->n)); keep(t151797); t151797r; }); });
(void)({ const Value t151799 = c2_67325; ({ Arr* t151800 = array(1); spread(t151800, f11036(Value(330.0), x_67348, add(Value(D9_67332), h4_67349), K_67322, i_67323)); const Value t151800r = invoke(t151799, NM(147), SITE(100734), t151800->a, uint32_t(t151800->n)); keep(t151800); t151800r; }); });
}
}
}
for (Walk t151801(Z6_67331); t151801.next();) { Value z_67350 = t151801.now();
for (Walk t151802(listed({Value((-3.0)), Value(3.0)})); t151802.next();) { Value x_67351 = t151802.now();
{
(void)({ const Value t151803 = c2_67325; ({ Arr* t151804 = array(1); spread(t151804, f11036(z_67350, x_67351, Value(D9_67332), K_67322, i_67323)); const Value t151804r = invoke(t151803, NM(148), SITE(100735), t151804->a, uint32_t(t151804->n)); keep(t151804); t151804r; }); });
(void)({ const Value t151805 = c2_67325; ({ Arr* t151806 = array(1); spread(t151806, f11036(z_67350, x_67351, Value((D9_67332 + 1.1)), K_67322, i_67323)); const Value t151806r = invoke(t151805, NM(147), SITE(100736), t151806->a, uint32_t(t151806->n)); keep(t151806); t151806r; }); });
}
}
}
(void)({ const Value t151807 = c2_67325; invoke(t151807, NM(145), SITE(100737), nullptr, uint32_t(0)); });
Value E2_67333 = ({ const Value t151808[] = {K_67322, ({ const Value t151809 = K_67322; ({ const Value t151810[] = {get(i_67323, NM(64), SITE(100738)), Value(330.0)}; invoke(t151809, NM(268), SITE(100739), t151810, uint32_t(2)); }); }), ({ const Value t151811 = K_67322; ({ const Value t151812[] = {Value(D9_67332), Value(330.0)}; invoke(t151811, NM(269), SITE(100740), t151812, uint32_t(2)); }); }), Value(({ Value t151813 = get(K_67322, NM(166), SITE(100741)); (num(t151813) / num(add(Value(330.0), get(K_67322, NM(257), SITE(100742))))); })), ink_67329}; call(G.pen5_2078, undefined, t151808, uint32_t(5)); }); Value mat5_67334 = get(T4_67324, NM(206), SITE(100743));
(void)({ const Value t151814 = E2_67333; ({ const Value t151815[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t151816[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_67334, undefined, t151816, uint32_t(1)); })}; invoke(t151814, NM(212), SITE(100744), t151815, uint32_t(5)); }); });
(void)({ const Value t151817 = E2_67333; ({ const Value t151818[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t151819[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_67334, undefined, t151819, uint32_t(1)); })}; invoke(t151817, NM(212), SITE(100745), t151818, uint32_t(5)); }); });
(void)({ const Value t151820 = E2_67333; ({ const Value t151821[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t151822[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_67334, undefined, t151822, uint32_t(1)); })}; invoke(t151820, NM(211), SITE(100746), t151821, uint32_t(2)); }); });
(void)({ const Value t151823 = E2_67333; ({ const Value t151824[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t151825[] = {K_67322, ({ const Value t151826 = T4_67324; ({ const Value t151827[] = {Value(2.0)}; invoke(t151826, NM(108), SITE(100747), t151827, uint32_t(1)); }); })}; call(G.pane3_2077, undefined, t151825, uint32_t(2)); })}; invoke(t151823, NM(212), SITE(100748), t151824, uint32_t(5)); }); });
(void)({ const Value t151828 = E2_67333; ({ const Value t151829[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t151830[] = {K_67322, ({ const Value t151831 = T4_67324; ({ const Value t151832[] = {Value(3.0)}; invoke(t151831, NM(108), SITE(100749), t151832, uint32_t(1)); }); })}; call(G.pane3_2077, undefined, t151830, uint32_t(2)); })}; invoke(t151828, NM(212), SITE(100750), t151829, uint32_t(5)); }); });
{ double e_67352 = 3.0;
for (; (e_67352 >= 0.0); (e_67352 = (e_67352 - 1.0))) {
{
double z_67353 = (104.0 + (40.0 * e_67352)); double m3_67354 = ({ Value t151834 = get(K_67322, NM(166), SITE(100751)); (num(t151834) / num(add(Value(z_67353), get(K_67322, NM(257), SITE(100752))))); }); const Value t151835 = listOf(f11036(Value(z_67353), Value(2.3), Value(D9_67332), K_67322, i_67323)); Value x_67355 = element(t151835, 0.0); Value y_67356 = element(t151835, 1.0);
if ((less(({ const Value t151836 = T4_67324; ({ const Value t151837[] = {Value((20.0 + e_67352))}; invoke(t151836, NM(108), SITE(100753), t151837, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L2_67327, NM(189), SITE(100754)), Value(0.9), 0))) {
{
Value Q_67357 = ({ const Value t151838[] = {K_67322, x_67355, y_67356, Value(m3_67354), ink_67329}; call(G.pen5_2078, undefined, t151838, uint32_t(5)); });
(void)({ const Value t151839 = Q_67357; ({ const Value t151840[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t151841[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_67334, undefined, t151841, uint32_t(1)); }), Value(false)}; invoke(t151839, NM(212), SITE(100755), t151840, uint32_t(6)); }); });
(void)({ const Value t151842 = Q_67357; ({ const Value t151843[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t151844[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_67334, undefined, t151844, uint32_t(1)); }), Value(false)}; invoke(t151842, NM(215), SITE(100756), t151843, uint32_t(5)); }); });
(void)({ const Value t151845 = Q_67357; ({ const Value t151846[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t151847[] = {({ Value t151849 = G.SHADE_2311; element(t151849, Jmod(num(({ Value t151848 = get(i_67323, NM(86), SITE(100757)); add(t151848, Value(e_67352)); })), 6.0)); })}; call(mat5_67334, undefined, t151847, uint32_t(1)); }), Value(false)}; invoke(t151845, NM(212), SITE(100758), t151846, uint32_t(6)); }); });
(void)({ const Value t151850 = Q_67357; ({ const Value t151851[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_67332))})})}), ({ const Value t151852[] = {get(K_67322, NM(204), SITE(100759)), Value(0.5)}; call(css11_67326, undefined, t151852, uint32_t(2)); }), Value(0.7)}; invoke(t151850, NM(213), SITE(100760), t151851, uint32_t(3)); }); });
}
}
}
} }
Value F6_67335 = ({ const Value t151853[] = {K_67322, ({ const Value t151854 = K_67322; ({ const Value t151855[] = {get(i_67323, NM(64), SITE(100761)), Value(96.0)}; invoke(t151854, NM(268), SITE(100762), t151855, uint32_t(2)); }); }), ({ const Value t151856 = K_67322; ({ const Value t151857[] = {Value(D9_67332), Value(96.0)}; invoke(t151856, NM(269), SITE(100763), t151857, uint32_t(2)); }); }), Value(({ Value t151858 = get(K_67322, NM(166), SITE(100764)); (num(t151858) / num(add(Value(96.0), get(K_67322, NM(257), SITE(100765))))); })), ink_67329}; call(G.pen5_2078, undefined, t151853, uint32_t(5)); });
(void)({ const Value t151859 = F6_67335; ({ const Value t151860[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t151861[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_67334, undefined, t151861, uint32_t(1)); })}; invoke(t151859, NM(212), SITE(100766), t151860, uint32_t(5)); }); });
(void)({ const Value t151862 = F6_67335; ({ const Value t151863[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t151864[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_67334, undefined, t151864, uint32_t(1)); }), Value(1.6)}; invoke(t151862, NM(213), SITE(100767), t151863, uint32_t(3)); }); });
(void)({ const Value t151865 = F6_67335; ({ const Value t151866[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t151867[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_67334, undefined, t151867, uint32_t(1)); })}; invoke(t151865, NM(212), SITE(100768), t151866, uint32_t(5)); }); });
(void)({ const Value t151868 = F6_67335; ({ const Value t151869[] = {({ Value t151870 = listed({TX(7744), TX(7745), TX(7746)}); element(t151870, Jmod(num(get(i_67323, NM(86), SITE(100769))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t151871[] = {G.WHITE15_2304, Value(0.95)}; call(css11_67326, undefined, t151871, uint32_t(2)); })}; invoke(t151868, NM(60), SITE(100770), t151869, uint32_t(5)); }); });
(void)({ const Value t151872[] = {K_67322, F6_67335, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t151872, uint32_t(4)); });
{ double e_67358 = 1.0;
for (; ({ double t151874 = e_67358; less(Value(t151874), lengthOf(Z6_67331, SITE(100771)), 0); }); (void)(e_67358 = (e_67358 + 2.0))) {
{
double m3_67359 = ({ Value t151876 = get(K_67322, NM(166), SITE(100772)); (num(t151876) / num(({ Value t151875 = element(Z6_67331, e_67358); add(t151875, get(K_67322, NM(257), SITE(100773))); }))); }); const Value t151877 = listOf(f11036(element(Z6_67331, e_67358), Value((-3.0)), Value((D9_67332 + 3.0)), K_67322, i_67323)); Value x_67360 = element(t151877, 0.0); Value y_67361 = element(t151877, 1.0);
(void)({ const Value t151878[] = {K_67322, made(SHAPE(1714), {Value(m3_67359), Value(function(w11038, "X", 0, {x_67360}, 2)), Value(function(w11039, "Y", 0, {y_67361}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t151878, uint32_t(4)); });
}
} }
return undefined;
}
// function 79398
Value w11108(const Call& c) { (void)c;     Value __67958 = c[0]; Value e_67959 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_67959) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_67959) * 0.18)))})});
}
// roof 80166
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value K_68426 = c[0]; Value i_68427 = c[1]; Value B12_68428 = c[2]; Value T4_68429 = c[3]; Value box10_68430 = c[4]; 
Value P14_68431 = ({ const Value t155304[] = {K_68426, ({ const Value t155305 = B12_68428; ({ const Value t155306[] = {Value(0.0)}; invoke(t155305, NM(90), SITE(102946), t155306, uint32_t(1)); }); }), ({ const Value t155307 = B12_68428; ({ const Value t155308[] = {Value(0.0)}; invoke(t155307, NM(207), SITE(102947), t155308, uint32_t(1)); }); }), get(B12_68428, NM(200), SITE(102948)), get(T4_68429, NM(205), SITE(102949))}; call(G.pen5_2078, undefined, t155304, uint32_t(5)); }); Value F6_68432 = ({ const Value t155309[] = {Value(22.0)}; call(box10_68430, undefined, t155309, uint32_t(1)); }); double y_68433 = 4.9; const Value t155310 = K_68426; needObject(t155310); Value c2_68435 = get(t155310, NM(110), SITE(102950)); Value L2_68436 = get(t155310, NM(154), SITE(102951));
for (Walk t155311(listed({Value((-11.5)), Value(11.5)})); t155311.next();) { Value a2_68438 = t155311.now();
(void)({ const Value t155312 = P14_68431; ({ const Value t155313[] = {Value((num(a2_68438) - 0.3)), Value(0.0), Value(0.6), Value(y_68433), f11183(listed({Value(238.0), Value(236.0), Value(228.0)}), K_68426, T4_68429)}; invoke(t155312, NM(212), SITE(102952), t155313, uint32_t(5)); }); });
}
(void)({ const Value t155314 = c2_68435; invoke(t155314, NM(141), SITE(102953), nullptr, uint32_t(0)); });
(void)({ const Value t155315 = c2_68435; ({ const Value t155316[] = {({ const Value t155317 = B12_68428; ({ const Value t155318[] = {Value((-13.0))}; invoke(t155317, NM(90), SITE(102954), t155318, uint32_t(1)); }); }), ({ const Value t155319 = B12_68428; ({ const Value t155320[] = {Value(y_68433)}; invoke(t155319, NM(207), SITE(102955), t155320, uint32_t(1)); }); })}; invoke(t155315, NM(148), SITE(102956), t155316, uint32_t(2)); }); });
(void)({ const Value t155321 = c2_68435; ({ const Value t155322[] = {({ const Value t155323 = B12_68428; ({ const Value t155324[] = {Value(13.0)}; invoke(t155323, NM(90), SITE(102957), t155324, uint32_t(1)); }); }), ({ const Value t155325 = B12_68428; ({ const Value t155326[] = {Value(y_68433)}; invoke(t155325, NM(207), SITE(102958), t155326, uint32_t(1)); }); })}; invoke(t155321, NM(147), SITE(102959), t155322, uint32_t(2)); }); });
(void)({ const Value t155327 = c2_68435; ({ const Value t155328[] = {({ const Value t155329 = F6_68432; ({ const Value t155330[] = {Value(13.0)}; invoke(t155329, NM(90), SITE(102960), t155330, uint32_t(1)); }); }), ({ const Value t155331 = F6_68432; ({ const Value t155332[] = {Value(y_68433)}; invoke(t155331, NM(207), SITE(102961), t155332, uint32_t(1)); }); })}; invoke(t155327, NM(147), SITE(102962), t155328, uint32_t(2)); }); });
(void)({ const Value t155333 = c2_68435; ({ const Value t155334[] = {({ const Value t155335 = F6_68432; ({ const Value t155336[] = {Value((-13.0))}; invoke(t155335, NM(90), SITE(102963), t155336, uint32_t(1)); }); }), ({ const Value t155337 = F6_68432; ({ const Value t155338[] = {Value(y_68433)}; invoke(t155337, NM(207), SITE(102964), t155338, uint32_t(1)); }); })}; invoke(t155333, NM(147), SITE(102965), t155334, uint32_t(2)); }); });
(void)({ const Value t155339 = c2_68435; invoke(t155339, NM(146), SITE(102966), nullptr, uint32_t(0)); });
(void)({ const Value t155346 = ({ const Value t155340 = K_68426; ({ const Value t155341[] = {({ const Value t155342 = K_68426; ({ const Value t155343[] = {({ const Value t155344 = T4_68429; ({ const Value t155345[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t155344, NM(614), SITE(102967), t155345, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L2_68436, NM(189), SITE(102968)))))}; invoke(t155342, NM(199), SITE(102969), t155343, uint32_t(3)); }); })}; invoke(t155340, NM(198), SITE(102970), t155341, uint32_t(1)); }); }); set(c2_68435, NM(49), t155346, SITE(102971)); t155346; });
(void)({ const Value t155347 = c2_68435; invoke(t155347, NM(143), SITE(102972), nullptr, uint32_t(0)); });
(void)({ const Value t155348 = P14_68431; ({ const Value t155349[] = {Value((-13.6)), Value((y_68433 - 0.1)), Value(27.2), Value(1.4), f11183(listed({Value(242.0), Value(240.0), Value(232.0)}), K_68426, T4_68429)}; invoke(t155348, NM(212), SITE(102973), t155349, uint32_t(5)); }); });
(void)({ const Value t155350 = P14_68431; ({ const Value t155351[] = {Value((-13.6)), Value((y_68433 + 0.1)), Value(27.2), Value(0.28), ({ const Value t155352 = K_68426; ({ const Value t155353[] = {({ const Value t155354 = T4_68429; ({ const Value t155355[] = {get(T4_68429, NM(846), SITE(102974))}; invoke(t155354, NM(614), SITE(102975), t155355, uint32_t(1)); }); })}; invoke(t155352, NM(198), SITE(102976), t155353, uint32_t(1)); }); }), Value(false)}; invoke(t155350, NM(212), SITE(102977), t155351, uint32_t(6)); }); });
(void)({ const Value t155356 = P14_68431; ({ const Value t155357[] = {Value((-13.6)), Value((y_68433 + 0.5)), Value(27.2), Value(0.28), f11183(listed({Value(92.0), Value(160.0), Value(164.0)}), K_68426, T4_68429), Value(false)}; invoke(t155356, NM(212), SITE(102978), t155357, uint32_t(6)); }); });
(void)({ const Value t155358 = P14_68431; ({ const Value t155359[] = {TX(3859), Value(0.0), Value((y_68433 + 0.16)), Value(0.9), ({ const Value t155360 = K_68426; ({ const Value t155361[] = {({ const Value t155362 = K_68426; ({ const Value t155363[] = {({ const Value t155364 = T4_68429; ({ const Value t155365[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t155364, NM(614), SITE(102979), t155365, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t155366[] = {get(L2_68436, NM(189), SITE(102980)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t155366, uint32_t(3)); })}; invoke(t155362, NM(199), SITE(102981), t155363, uint32_t(3)); }); })}; invoke(t155360, NM(198), SITE(102982), t155361, uint32_t(1)); }); })}; invoke(t155358, NM(60), SITE(102983), t155359, uint32_t(5)); }); });
(void)({ const Value t155367[] = {K_68426, P14_68431, listed({listed({listed({Value((-13.6)), Value((y_68433 + 1.32))}), listed({Value(13.6), Value((y_68433 + 1.32))})})}), ({ Value t155369 = G.NEON3_2073; element(t155369, ({ Value t155368 = G.TUBES_2310; element(t155368, Jmod(num(get(i_68427, NM(86), SITE(102984))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2080, undefined, t155367, uint32_t(5)); });
if (less(get(L2_68436, NM(189), SITE(102985)), Value(0.01), 1)) {
{
(void)({ const Value t155373 = ({ const Value t155370 = K_68426; ({ const Value t155371[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t155372[] = {get(L2_68436, NM(189), SITE(102986)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t155372, uint32_t(3)); }))))}; invoke(t155370, NM(198), SITE(102987), t155371, uint32_t(2)); }); }); set(c2_68435, NM(49), t155373, SITE(102988)); t155373; });
{ double e_68439 = (-10.0);
for (; (e_68439 <= 10.0); (void)(e_68439 = (e_68439 + 4.0))) {
(void)({ const Value t155375 = c2_68435; ({ const Value t155376[] = {({ const Value t155377 = B12_68428; ({ const Value t155378[] = {Value(e_68439)}; invoke(t155377, NM(90), SITE(102989), t155378, uint32_t(1)); }); }), ({ const Value t155379 = B12_68428; ({ const Value t155380[] = {Value((y_68433 - 0.16))}; invoke(t155379, NM(207), SITE(102990), t155380, uint32_t(1)); }); }), Value((1.8 * num(get(B12_68428, NM(200), SITE(102991))))), Value(1.7)}; invoke(t155375, NM(243), SITE(102992), t155376, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// dunewalk 81359
Value w11253(const Call& c) { Globals& G = *now_; (void)c;     Value K_68882 = c[0]; Value i_68883 = c[1]; Value T4_68884 = c[2]; 
Value P14_68885 = ({ const Value t156546[] = {K_68882, T4_68884}; call(G.P04_2379, undefined, t156546, uint32_t(2)); }); const Value t156547 = T4_68884; needObject(t156547); Value mat5_68886 = get(t156547, NM(206), SITE(103599)); Value r_68887 = get(t156547, NM(108), SITE(103600)); Value w_68888 = ({ const Value t156548[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_68886, undefined, t156548, uint32_t(1)); }); Value w2_68889 = ({ const Value t156549[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_68886, undefined, t156549, uint32_t(1)); });
(void)({ const Value t156550 = P14_68885; ({ const Value t156551[] = {({ const Value t156552[] = {P14_68885, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2419, undefined, t156552, uint32_t(6)); }), w2_68889, Value(Jmax(1.3, (0.2 * num(get(P14_68885, NM(200), SITE(103601))))))}; invoke(t156550, NM(213), SITE(103602), t156551, uint32_t(3)); }); });
(void)({ const Value t156553 = P14_68885; ({ const Value t156554[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_68888}; invoke(t156553, NM(212), SITE(103603), t156554, uint32_t(5)); }); });
(void)({ const Value t156555 = P14_68885; ({ const Value t156556[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_68888, Value(1.2)}; invoke(t156555, NM(213), SITE(103604), t156556, uint32_t(3)); }); });
(void)({ const Value t156557 = P14_68885; ({ const Value t156558[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_68888, Value(1.3)}; invoke(t156557, NM(213), SITE(103605), t156558, uint32_t(3)); }); });
(void)({ const Value t156559 = P14_68885; ({ const Value t156560[] = {({ const Value t156561 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t156562[] = {Value(function(w11254, "", 1, {}, 2))}; invoke(t156561, NM(41), SITE(103606), t156562, uint32_t(1)); }); }), w_68888, Value(Jmax(1.5, (0.26 * num(get(P14_68885, NM(200), SITE(103607))))))}; invoke(t156559, NM(213), SITE(103608), t156560, uint32_t(3)); }); });
(void)({ const Value t156563 = P14_68885; ({ const Value t156564[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t156565[] = {({ Value t156566 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t156566, Jmod(num(get(i_68883, NM(86), SITE(103609))), 3.0)); })}; call(mat5_68886, undefined, t156565, uint32_t(1)); })}; invoke(t156563, NM(211), SITE(103610), t156564, uint32_t(2)); }); });
(void)({ const Value t156567 = P14_68885; ({ const Value t156568[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_68889}; invoke(t156567, NM(212), SITE(103611), t156568, uint32_t(5)); }); });
if (truthy(({ const Value t156569[] = {K_68882}; call(G.day13_2384, undefined, t156569, uint32_t(1)); }))) {
{

(void)({ const Value t156570[] = {K_68882, P14_68885, Value((-2.8)), Value(2.2), f11255(({ Value t156571 = G.SHADE_2311; element(t156571, Jmod(num(get(i_68883, NM(86), SITE(103612))), 6.0)); }), mat5_68886), f11255(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_68886)}; call(G.body_2389, undefined, t156570, uint32_t(6)); });
(void)({ const Value t156572[] = {K_68882, P14_68885, Value((-1.6)), Value(2.2), f11255(({ Value t156573 = G.SHADE_2311; element(t156573, Jmod(num(add(get(i_68883, NM(86), SITE(103613)), Value(2.0))), 6.0)); }), mat5_68886), f11255(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_68886)}; call(G.body_2389, undefined, t156572, uint32_t(6)); });
const Value t156577 = listOf(({ const Value t156574[] = {({ Value t156576 = get(K_68882, NM(105), SITE(103614)); add(t156576, Value((num(({ const Value t156575[] = {Value(1.0)}; call(r_68887, undefined, t156575, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2348, undefined, t156574, uint32_t(3)); })); Value a2_68892 = element(t156577, 0.0);
(void)({ const Value t156578 = P14_68885; ({ const Value t156579[] = {Value((num(a2_68892) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f11255(({ Value t156580 = G.SHADE_2311; element(t156580, Jmod(num(add(get(i_68883, NM(86), SITE(103615)), Value(3.0))), 6.0)); }), mat5_68886), Value(false)}; invoke(t156578, NM(212), SITE(103616), t156579, uint32_t(6)); }); });
(void)({ const Value t156581 = P14_68885; ({ const Value t156582[] = {a2_68892, Value(3.4), Value(0.15), f11255(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_68886), Value(false)}; invoke(t156581, NM(215), SITE(103617), t156582, uint32_t(5)); }); });
(void)({ const Value t156583 = P14_68885; ({ const Value t156584[] = {listed({listed({listed({Value((num(a2_68892) - 0.08)), Value(1.75)}), listed({a2_68892, Value(2.35)})}), listed({listed({add(a2_68892, Value(0.12)), Value(1.75)}), listed({a2_68892, Value(2.35)})})}), f11255(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_68886), Value(1.6)}; invoke(t156583, NM(213), SITE(103618), t156584, uint32_t(3)); }); });
(void)({ const Value t156585 = P14_68885; ({ const Value t156586[] = {listed({listed({Value((num(a2_68892) - 0.9)), Value(2.7)}), listed({a2_68892, Value(3.0), add(a2_68892, Value(1.2)), Value(2.8)}), listed({a2_68892, Value(2.56), Value((num(a2_68892) - 0.9)), Value(2.7)})}), f11255(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_68886)}; invoke(t156585, NM(461), SITE(103619), t156586, uint32_t(2)); }); });
}
}
(void)({ const Value t156587 = P14_68885; ({ const Value t156588[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t156589[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_68886, undefined, t156589, uint32_t(1)); })}; invoke(t156587, NM(212), SITE(103620), t156588, uint32_t(5)); }); });
(void)({ const Value t156590 = P14_68885; ({ const Value t156591[] = {TX(7869), Value(10.25), Value(3.3), Value(0.3), ({ const Value t156592 = K_68882; ({ const Value t156593[] = {G.WHITE16_2371, Value(0.95)}; invoke(t156592, NM(198), SITE(103621), t156593, uint32_t(2)); }); })}; invoke(t156590, NM(60), SITE(103622), t156591, uint32_t(5)); }); });
(void)({ const Value t156594 = P14_68885; ({ const Value t156595[] = {TX(7743), Value(10.25), Value(2.86), Value(0.3), ({ const Value t156596 = K_68882; ({ const Value t156597[] = {G.WHITE16_2371, Value(0.95)}; invoke(t156596, NM(198), SITE(103623), t156597, uint32_t(2)); }); })}; invoke(t156594, NM(60), SITE(103624), t156595, uint32_t(5)); }); });
return undefined;
}
// function 82144
Value w11335(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69453 = c.fn->held_()[0]; const Value u_69456 = c.fn->held_()[1]; const Value K_69452 = c.fn->held_()[2]; const Value T4_69454 = c.fn->held_()[3]; const Value f3_69455 = c.fn->held_()[4];   
{ double e_69458 = 0.0;
for (; (e_69458 < 5.0); (e_69458 = (e_69458 + 1.0))) {
{
double X_69459 = (num(({ Value t158429 = add(get(q2_69453, NM(64), SITE(104596)), u_69456); add(t158429, Value((e_69458 * 1.9))); })) - 4.0); Value P14_69460 = ({ const Value t158430[] = {K_69452, T4_69454, Value(X_69459), ({ Value t158431 = get(q2_69453, NM(88), SITE(104597)); add(t158431, Value((double(i32(e_69458) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2424, undefined, t158430, uint32_t(4)); }); Value c0_69461 = ({ const Value t158432[] = {({ Value t158434 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t158434, Jmod(double(i32(num(({ double t158433 = e_69458; add(Value(t158433), get(q2_69453, NM(92), SITE(104598))); }))) & i32(1023.0)), 5.0)); })}; call(f3_69455, undefined, t158432, uint32_t(1)); }); double b_69462 = (0.04 * std::sin(({ double t158435 = (num(get(K_69452, NM(105), SITE(104599))) * 1.4); (t158435 + e_69458); })));
(void)({ const Value t158436 = P14_69460; ({ const Value t158437[] = {listed({listed({Value((-0.8)), Value((0.1 + b_69462))}), listed({Value((-0.8)), Value((0.42 + b_69462)), Value(0.0), Value((0.42 + b_69462))}), listed({Value(0.8), Value((0.42 + b_69462)), Value(0.8), Value((0.1 + b_69462))}), listed({Value(0.7), Value(((-0.12) + b_69462)), Value(0.0), Value(((-0.12) + b_69462))}), listed({Value((-0.7)), Value(((-0.12) + b_69462)), Value((-0.8)), Value((0.1 + b_69462))})}), c0_69461}; invoke(t158436, NM(461), SITE(104600), t158437, uint32_t(2)); }); });
if ((e_69458 == 2.0)) {
{
(void)({ const Value t158438 = P14_69460; ({ const Value t158439[] = {Value((-0.32)), Value((0.3 + b_69462)), Value(0.64), Value(0.36), ({ const Value t158440[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_69455, undefined, t158440, uint32_t(1)); })}; invoke(t158438, NM(212), SITE(104601), t158439, uint32_t(5)); }); });
(void)({ const Value t158441 = P14_69460; ({ const Value t158442[] = {Value((-0.34)), Value((0.62 + b_69462)), Value(0.68), Value(0.1), ({ const Value t158443[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_69455, undefined, t158443, uint32_t(1)); })}; invoke(t158441, NM(212), SITE(104602), t158442, uint32_t(5)); }); });
continue;
}
}
Value sk_69463 = ({ const Value t158444[] = {({ Value t158445 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t158445, Jmod(e_69458, 3.0)); })}; call(f3_69455, undefined, t158444, uint32_t(1)); });
(void)({ const Value t158446 = P14_69460; ({ const Value t158447[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_69462))}), listed({Value(0.3), Value((0.42 + b_69462))}), listed({Value(1.0), Value((0.36 + b_69462))})})}), sk_69463, Value(Jmax(1.4, (0.18 * num(get(P14_69460, NM(200), SITE(104603))))))}; invoke(t158446, NM(213), SITE(104604), t158447, uint32_t(3)); }); });
(void)({ const Value t158448 = P14_69460; ({ const Value t158449[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_69462))}), listed({Value(0.12), Value((0.46 + b_69462))})})}), ({ const Value t158450[] = {({ Value t158452 = G.SHADE_2311; element(t158452, Jmod(double(i32(num(({ double t158451 = e_69458; add(Value(t158451), get(q2_69453, NM(92), SITE(104605))); }))) & i32(1023.0)), 6.0)); })}; call(f3_69455, undefined, t158450, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_69460, NM(200), SITE(104606))))))}; invoke(t158448, NM(213), SITE(104607), t158449, uint32_t(3)); }); });
(void)({ const Value t158453 = P14_69460; ({ const Value t158454[] = {Value((-0.62)), Value((0.6 + b_69462)), Value(0.14), sk_69463, Value(false)}; invoke(t158453, NM(215), SITE(104608), t158454, uint32_t(5)); }); });
(void)({ const Value t158455 = P14_69460; ({ const Value t158456[] = {listed({listed({Value((-0.86)), Value((0.66 + b_69462))}), listed({Value((-0.62)), Value((0.82 + b_69462))}), listed({Value((-0.4)), Value((0.66 + b_69462))})}), ({ const Value t158457[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_69455, undefined, t158457, uint32_t(1)); }), Value(false)}; invoke(t158455, NM(211), SITE(104609), t158456, uint32_t(3)); }); });
}
} }
return undefined;
}
// raccoons 82390
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_69645 = c[0]; Value q2_69646 = c[1]; Value T4_69647 = c[2]; 
Value P14_69648 = ({ const Value t158973[] = {K_69645, T4_69647}; call(G.S0_2421, undefined, t158973, uint32_t(2)); }); Value f3_69649 = get(T4_69647, NM(143), SITE(104909));
(void)({ const Value t158974 = P14_69648; ({ const Value t158975[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t158976[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_69649, undefined, t158976, uint32_t(1)); })}; invoke(t158974, NM(211), SITE(104910), t158975, uint32_t(2)); }); });
(void)({ const Value t158977 = P14_69648; ({ const Value t158978[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t158979[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_69649, undefined, t158979, uint32_t(1)); })}; invoke(t158977, NM(211), SITE(104911), t158978, uint32_t(2)); }); });
{ double e_69650 = 0.0;
for (; (e_69650 < 3.0); (e_69650 = (e_69650 + 1.0))) {
{
Value a2_69651 = ({ Value t158981 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t158981, e_69650); }); double b_69652 = ((e_69650 == 1.0) ? 0.92 : 0.0); double d_69653 = ((e_69650 == 2.0) ? (-1.0) : 1.0); Value g_69654 = ({ const Value t158982[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_69649, undefined, t158982, uint32_t(1)); });
(void)({ const Value t158983 = P14_69648; ({ const Value t158984[] = {listed({listed({Value((num(a2_69651) - (0.3 * d_69653))), Value(b_69652)}), listed({Value((num(a2_69651) - (0.36 * d_69653))), Value((b_69652 + 0.36)), a2_69651, Value((b_69652 + 0.34))}), listed({add(a2_69651, Value((0.3 * d_69653))), Value((b_69652 + 0.3)), add(a2_69651, Value((0.28 * d_69653))), Value(b_69652)})}), g_69654}; invoke(t158983, NM(461), SITE(104912), t158984, uint32_t(2)); }); });
double h4_69655 = ((b_69652 + 0.34) + (0.03 * std::sin(({ double t158985 = (num(get(K_69645, NM(105), SITE(104913))) * 2.0); (t158985 + e_69650); })))); double W8_69656 = Jmax(1.6, (0.12 * num(get(T4_69647, NM(200), SITE(104914)))));
(void)({ const Value t158986 = P14_69648; ({ const Value t158987[] = {listed({listed({add(a2_69651, Value((0.2 * d_69653))), Value((h4_69655 + 0.06))}), listed({add(a2_69651, Value((0.22 * d_69653))), Value((h4_69655 + 0.2))}), listed({add(a2_69651, Value((0.3 * d_69653))), Value((h4_69655 + 0.1))})}), g_69654}; invoke(t158986, NM(211), SITE(104915), t158987, uint32_t(2)); }); });
(void)({ const Value t158988 = P14_69648; ({ const Value t158989[] = {listed({listed({add(a2_69651, Value((0.32 * d_69653))), Value((h4_69655 + 0.1))}), listed({add(a2_69651, Value((0.38 * d_69653))), Value((h4_69655 + 0.19))}), listed({add(a2_69651, Value((0.4 * d_69653))), Value((h4_69655 + 0.06))})}), g_69654}; invoke(t158988, NM(211), SITE(104916), t158989, uint32_t(2)); }); });
(void)({ const Value t158990 = P14_69648; ({ const Value t158991[] = {listed({listed({add(a2_69651, Value((0.18 * d_69653))), Value((h4_69655 + 0.02))}), listed({add(a2_69651, Value((0.28 * d_69653))), Value((h4_69655 + 0.12))}), listed({add(a2_69651, Value((0.4 * d_69653))), Value((h4_69655 + 0.08))}), listed({add(a2_69651, Value((0.52 * d_69653))), Value((h4_69655 - 0.06))}), listed({add(a2_69651, Value((0.34 * d_69653))), Value((h4_69655 - 0.11))}), listed({add(a2_69651, Value((0.2 * d_69653))), Value((h4_69655 - 0.08))})}), g_69654}; invoke(t158990, NM(211), SITE(104917), t158991, uint32_t(2)); }); });
(void)({ const Value t158992 = P14_69648; ({ const Value t158993[] = {listed({listed({add(a2_69651, Value((0.26 * d_69653))), Value((h4_69655 + 0.05))}), listed({add(a2_69651, Value((0.42 * d_69653))), Value((h4_69655 + 0.04))}), listed({add(a2_69651, Value((0.44 * d_69653))), Value((h4_69655 - 0.02))}), listed({add(a2_69651, Value((0.28 * d_69653))), Value((h4_69655 - 0.02))})}), ({ const Value t158994[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_69649, undefined, t158994, uint32_t(1)); }), Value(false)}; invoke(t158992, NM(211), SITE(104918), t158993, uint32_t(3)); }); });
(void)({ const Value t158995 = P14_69648; ({ const Value t158996[] = {listed({listed({listed({Value((num(a2_69651) - (0.3 * d_69653))), Value((b_69652 + 0.1))}), listed({Value((num(a2_69651) - (0.68 * d_69653))), Value((b_69652 + 0.16))})})}), g_69654, Value(W8_69656)}; invoke(t158995, NM(213), SITE(104919), t158996, uint32_t(3)); }); });
(void)({ const Value t158997 = P14_69648; ({ const Value t158998[] = {({ const Value t158999 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t159000[] = {Value(function(w11363, "", 1, {a2_69651, Value(d_69653), Value(b_69652)}, 2))}; invoke(t158999, NM(41), SITE(104920), t159000, uint32_t(1)); }); }), ({ const Value t159001[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_69649, undefined, t159001, uint32_t(1)); }), Value(W8_69656)}; invoke(t158997, NM(213), SITE(104921), t158998, uint32_t(3)); }); });
if (less(get(K_69645, NM(1295), SITE(104922)), Value(0.3), 1)) {
{
(void)({ Value t159005 = get(K_69645, NM(110), SITE(104924)); ({ const Value t159004 = ({ const Value t159002 = K_69645; ({ const Value t159003[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t159002, NM(198), SITE(104923), t159003, uint32_t(2)); }); }); set(t159005, NM(49), t159004, SITE(104925)); t159004; }); });
(void)({ const Value t159006 = get(K_69645, NM(110), SITE(104926)); ({ const Value t159007[] = {({ const Value t159008 = P14_69648; ({ const Value t159009[] = {add(a2_69651, Value((0.32 * d_69653)))}; invoke(t159008, NM(90), SITE(104927), t159009, uint32_t(1)); }); }), ({ const Value t159010 = P14_69648; ({ const Value t159011[] = {Value((b_69652 + 0.37))}; invoke(t159010, NM(207), SITE(104928), t159011, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t159006, NM(243), SITE(104929), t159007, uint32_t(4)); }); });
}
}
}
} }
{ double e_69658 = 0.0;
for (; (e_69658 < 4.0); (e_69658 = (e_69658 + 1.0))) {
(void)({ const Value t159013 = P14_69648; ({ const Value t159014[] = {Value(((-1.8) + (e_69658 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t159015[] = {({ Value t159016 = G.LOUD_2413; element(t159016, e_69658); })}; call(f3_69649, undefined, t159015, uint32_t(1)); }), Value(false)}; invoke(t159013, NM(212), SITE(104930), t159014, uint32_t(6)); }); });
} }
return undefined;
}
// poolhotel 82721
Value w11395(const Call& c) { Globals& G = *now_; (void)c;     Value K_69777 = c[0]; Value i_69778 = c[1]; Value T4_69779 = c[2]; 
Value P14_69780 = ({ const Value t159309[] = {K_69777, get(T4_69779, NM(90), SITE(105106)), add(({ const Value t159310 = K_69777; ({ const Value t159311[] = {({ const Value t159312 = get(K_69777, NM(101), SITE(105107)); ({ const Value t159313[] = {get(i_69778, NM(64), SITE(105108))}; invoke(t159312, NM(344), SITE(105109), t159313, uint32_t(1)); }); }), get(i_69778, NM(88), SITE(105110))}; invoke(t159310, NM(269), SITE(105111), t159311, uint32_t(2)); }); }), Value(1.0)), get(T4_69779, NM(200), SITE(105112)), get(T4_69779, NM(204), SITE(105113))}; call(G.pen5_2078, undefined, t159309, uint32_t(5)); }); Value mat5_69781 = ({ const Value t159314[] = {K_69777}; call(G.near6_2075, undefined, t159314, uint32_t(1)); }); const Value t159315 = K_69777; needObject(t159315); Value L2_69782 = get(t159315, NM(154), SITE(105114)); double w_69783 = 52.0; double a2_69784 = (-26.0); Value wall4_69785 = ({ const Value t159316[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_69781, undefined, t159316, uint32_t(1)); });
(void)({ const double t159317 = 0.9; set(get(K_69777, NM(110), SITE(105115)), NM(144), Value(t159317), SITE(105116)); t159317; });
(void)({ const Value t159318 = P14_69780; ({ const Value t159319[] = {listed({listed({Value(a2_69784), Value(0.0)}), listed({Value(a2_69784), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_69784 + w_69783)), Value(30.0)}), listed({Value((a2_69784 + w_69783)), Value(0.0)})}), wall4_69785}; invoke(t159318, NM(461), SITE(105117), t159319, uint32_t(2)); }); });
{ double f3_69786 = 0.0;
for (; (f3_69786 < 8.0); (f3_69786 = (f3_69786 + 1.0))) {
{
double y_69787 = (5.0 + (f3_69786 * 3.2));
(void)({ const Value t159321 = P14_69780; ({ const Value t159322[] = {listed({listed({Value((a2_69784 + 1.0)), Value(y_69787)}), listed({Value((a2_69784 + 1.0)), Value((y_69787 + 1.7))}), listed({Value(0.0), Value(((y_69787 + 1.7) + ((0.4 * f3_69786) / 2.0))), Value(((a2_69784 + w_69783) - 1.0)), Value((y_69787 + 1.7))}), listed({Value(((a2_69784 + w_69783) - 1.0)), Value(y_69787)}), listed({Value(0.0), Value((y_69787 + ((0.4 * f3_69786) / 2.0))), Value((a2_69784 + 1.0)), Value(y_69787)})}), ({ const Value t159323 = K_69777; ({ const Value t159324[] = {({ const Value t159325 = K_69777; ({ const Value t159326[] = {({ const Value t159327 = L2_69782; ({ const Value t159328[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t159327, NM(237), SITE(105118), t159328, uint32_t(1)); }); }), get(L2_69782, NM(246), SITE(105119)), Value(0.2)}; invoke(t159325, NM(199), SITE(105120), t159326, uint32_t(3)); }); })}; invoke(t159323, NM(198), SITE(105121), t159324, uint32_t(1)); }); }), Value(false)}; invoke(t159321, NM(461), SITE(105122), t159322, uint32_t(3)); }); });
if (less(get(L2_69782, NM(189), SITE(105123)), Value(0.01), 1)) {
{ double e_69788 = 0.0;
for (; (e_69788 < 16.0); (e_69788 = (e_69788 + 1.0))) {
{
Value on13_69789 = ({ const Value t159330 = L2_69782; ({ const Value t159331[] = {({ const Value t159332[] = {get(i_69778, NM(86), SITE(105124)), Value(f3_69786), Value(e_69788)}; call(G.hash_29, undefined, t159332, uint32_t(3)); }), ({ const Value t159333[] = {get(i_69778, NM(86), SITE(105125)), Value(e_69788), Value((f3_69786 + 9.0))}; call(G.hash_29, undefined, t159333, uint32_t(3)); })}; invoke(t159330, NM(239), SITE(105126), t159331, uint32_t(2)); }); });
if (less(on13_69789, Value(0.03), 1)) {
(void)({ const Value t159334 = P14_69780; ({ const Value t159335[] = {Value(((a2_69784 + 2.0) + (e_69788 * 3.1))), Value(((y_69787 + 0.1) + ({ double t159336 = (0.2 * f3_69786); (t159336 * (1.0 - (std::fabs((e_69788 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t159337 = K_69777; ({ const Value t159338[] = {G.WARM16_2430, Value((0.84 * num(on13_69789)))}; invoke(t159337, NM(198), SITE(105127), t159338, uint32_t(2)); }); }), Value(false)}; invoke(t159334, NM(212), SITE(105128), t159335, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t159339 = P14_69780; ({ const Value t159340[] = {({ const Value t159341 = global(NM(136), SITE(105129)); ({ const Value t159342[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11396, "", 2, {Value(a2_69784)}, 2))}; invoke(t159341, NM(80), SITE(105130), t159342, uint32_t(2)); }); }), wall4_69785, Value(1.4)}; invoke(t159339, NM(213), SITE(105131), t159340, uint32_t(3)); }); });
(void)({ const Value t159343 = P14_69780; ({ const Value t159344[] = {Value((a2_69784 - 2.0)), Value(0.0), Value((w_69783 + 4.0)), Value(3.6), ({ const Value t159345[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_69781, undefined, t159345, uint32_t(1)); })}; invoke(t159343, NM(212), SITE(105132), t159344, uint32_t(5)); }); });
(void)({ const Value t159346 = P14_69780; ({ const Value t159347[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t159348 = K_69777; ({ const Value t159349[] = {({ const Value t159350 = K_69777; ({ const Value t159351[] = {({ const Value t159352 = L2_69782; ({ const Value t159353[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t159352, NM(237), SITE(105133), t159353, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t159354 = L2_69782; ({ const Value t159355[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t159354, NM(81), SITE(105134), t159355, uint32_t(4)); }); }))))}; invoke(t159350, NM(199), SITE(105135), t159351, uint32_t(3)); }); })}; invoke(t159348, NM(198), SITE(105136), t159349, uint32_t(1)); }); })}; invoke(t159346, NM(212), SITE(105137), t159347, uint32_t(5)); }); });
(void)({ Value t159358 = get(i_69778, NM(86), SITE(105138)); f229(K_69777, P14_69780, Value((-9.0)), 0.0, 18.0, 3.2, t159358, ({ const Value t159356 = L2_69782; ({ const Value t159357[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t159356, NM(81), SITE(105139), t159357, uint32_t(4)); }); })); });
(void)({ const Value t159359[] = {K_69777, P14_69780, TX(7897), Value(0.0), Value(34.4), Value(3.0), get(G.NEON3_2073, NM(786), SITE(105140)), Value(1.0)}; call(G.neonText2_2081, undefined, t159359, uint32_t(8)); });
for (Walk t159360(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t159360.next();) { Value x_69792 = t159360.now();
(void)({ double t159362 = (10.0 + double(i32(num(x_69792)) & i32(3.0))); Value t159363 = add(x_69792, Value(40.0)); f2823(K_69777, P14_69780, x_69792, Value(t159362), t159363, ({ const Value t159361[] = {G.LEAF3_2431}; call(mat5_69781, undefined, t159361, uint32_t(1)); }), TX(2033)); });
}
(void)({ const Value t159364 = P14_69780; ({ const Value t159365[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t159366[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_69781, undefined, t159366, uint32_t(1)); })}; invoke(t159364, NM(212), SITE(105141), t159365, uint32_t(5)); }); });
(void)({ const Value t159367 = P14_69780; ({ const Value t159368[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t159369[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_69781, undefined, t159369, uint32_t(1)); }), Value(false)}; invoke(t159367, NM(212), SITE(105142), t159368, uint32_t(6)); }); });
(void)({ const Value t159370 = P14_69780; ({ const Value t159371[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t159372[] = {G.CREAM4_2432}; call(mat5_69781, undefined, t159372, uint32_t(1)); }), Value(1.6)}; invoke(t159370, NM(213), SITE(105143), t159371, uint32_t(3)); }); });
if (truthy(({ const Value t159373[] = {K_69777}; call(G.fair2_2444, undefined, t159373, uint32_t(1)); }))) {
{ double e_69793 = 0.0;
for (; (e_69793 < 4.0); (e_69793 = (e_69793 + 1.0))) {
{
(void)({ const Value t159375[] = {P14_69780, Value((13.0 + (e_69793 * 3.4))), ({ const Value t159376[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_69781, undefined, t159376, uint32_t(1)); }), Value(double(i32(e_69793) & i32(1.0)))}; call(G.lounger_2351, undefined, t159375, uint32_t(4)); });
(void)({ const Value t159377[] = {K_69777, P14_69780, Value((14.4 + (e_69793 * 3.4))), Value(2.3), ({ const Value t159378[] = {({ Value t159379 = G.SHADE_2311; element(t159379, e_69793); })}; call(mat5_69781, undefined, t159378, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2352, undefined, t159377, uint32_t(6)); });
}
} }
}
return undefined;
}
// on 84155
Value w11512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_70082 = c[0]; Value t159736 = c[1]; if (t159736.undef()) t159736 = Value(1.0); Value a2_70083 = t159736; Value t159737 = c[2]; if (t159737.undef()) t159737 = Value(0.3); Value idle5_70084 = t159737; 
return ({ const Value t159738[] = {(truthy(get(self, NM(97), SITE(105444))) ? v_70082 : ({ const Value t159739[] = {G.GLASS4_2528, v_70082, idle5_70084}; call(G.mixc2_2518, undefined, t159739, uint32_t(3)); })), a2_70083}; call(G.css2_2517, undefined, t159738, uint32_t(2)); });
}
// charHall 84626
Value w11563(const Call& c) { Globals& G = *now_; (void)c;     Value w_70395 = c[0]; Value t_70396 = c[1]; Value h4_70397 = c[2]; 
return (equal(get(h4_70397, NM(9), SITE(105712)), TX(144)) ? ({ const Value t160321[] = {w_70395, t_70396}; call(G.charOf_2542, undefined, t160321, uint32_t(2)); }) : (equal(get(h4_70397, NM(9), SITE(105711)), TX(174)) ? (less(({ const Value t160322[] = {get(h4_70397, NM(86), SITE(105709)), Value(7901.0)}; call(G.hash_29, undefined, t160322, uint32_t(2)); }), Value(0.5), 0) ? TX(179) : TX(7974)) : get(h4_70397, NM(9), SITE(105710))));
}
// parasol 85010
Value w11611(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70632 = c[0]; Value w_70633 = c[1]; Value h4_70634 = c[2]; Value sd_70635 = c[3]; 
Value q2_70636 = ({ Value t160898 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t160898, Jmod(num(sd_70635), 3.0)); });
(void)({ const Value t160899 = B12_70632; ({ const Value t160900[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2539, Value(0.06)}; invoke(t160899, NM(204), SITE(105939), t160900, uint32_t(3)); }); });
(void)({ const Value t160901 = B12_70632; ({ const Value t160902[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_70636}; invoke(t160901, NM(211), SITE(105940), t160902, uint32_t(2)); }); });
(void)({ const Value t160903 = B12_70632; ({ const Value t160904[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t160903, NM(211), SITE(105941), t160904, uint32_t(3)); }); });
(void)({ const Value t160905 = B12_70632; ({ const Value t160906[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t160905, NM(212), SITE(105942), t160906, uint32_t(6)); }); });
return undefined;
}
// tubesAt 85468
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value Q_70836 = c[0]; Value z_70837 = c[1]; Value time_70838 = c[2]; Value t161385 = c[3]; if (t161385.undef()) t161385 = Value(2.0); Value many4_70839 = t161385; 
Value a2_70840 = ({ const Value t161386 = Q_70836; ({ const Value t161387[] = {z_70837}; invoke(t161386, NM(75), SITE(106295), t161387, uint32_t(1)); }); }); Value b_70841 = ({ const Value t161388 = Q_70836; ({ const Value t161389[] = {z_70837}; invoke(t161388, NM(76), SITE(106296), t161389, uint32_t(1)); }); }); double T4_70842 = (num(add(Value(700.0), b_70841)) - num(a2_70840)); double n3_70843 = Jmax(1.0, Jround((T4_70842 / 1600.0))); Value l_70844 = Value(array());
{ double j_70845 = 0.0;
for (; less(Value(j_70845), many4_70839, 0); (j_70845 = (j_70845 + 1.0))) {
{ double i_70846 = 0.0;
for (; (i_70846 < n3_70843); (i_70846 = (i_70846 + 1.0))) {
{
double u_70847 = (num(({ const Value t161392[] = {({ Value t161394 = ({ Value t161393 = add(time_70838, Value((j_70845 * 23.0))); add(t161393, Value(Jmod(num(get(Q_70836, NM(86), SITE(106297))), 40.0))); }); add(t161394, Value((((i_70846 * T4_70842) / n3_70843) / 34.0))); }), Value(34.0), Value(T4_70842)}; call(G.flow_2578, undefined, t161392, uint32_t(3)); })) - 300.0);
(void)({ const Value t161395 = l_70844; ({ const Value t161396[] = {made(SHAPE(1771), {(truthy(double(i32(j_70845) & i32(1.0))) ? Value((num(b_70841) - u_70847)) : add(a2_70840, Value(u_70847))), Value((truthy(double(i32(j_70845) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_70845)})}; invoke(t161395, NM(5), SITE(106298), t161396, uint32_t(1)); }); });
}
} }
} }
return l_70844;
}
// roof 85489
Value w11670(const Call& c) { (void)c;   const Value h4_70854 = c.fn->held_()[0]; const Value w_70853 = c.fn->held_()[1];  Value X_70859 = c[0]; Value z_70860 = c[1]; 
return Value(f2932(h4_70854, X_70859, z_70860, get(w_70853, NM(86), SITE(106318))));
}
// lampPost 85924
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K_70911 = c[0]; Value X_70912 = c[1]; Value z_70913 = c[2]; Value o_70914 = c[3]; 
const Value t161513 = K_70911; needObject(t161513); Value c2_70915 = get(t161513, NM(110), SITE(106390)); Value f3_70916 = get(t161513, NM(166), SITE(106391)); Value dz_70917 = get(t161513, NM(257), SITE(106392)); Value L2_70918 = get(t161513, NM(154), SITE(106393)); double m3_70919 = (num(f3_70916) / num(add(z_70913, dz_70917))); Value x_70920 = ({ const Value t161514 = K_70911; ({ const Value t161515[] = {X_70912, z_70913}; invoke(t161514, NM(268), SITE(106394), t161515, uint32_t(2)); }); }); Value y_70921 = ({ const Value t161516 = K_70911; ({ const Value t161517[] = {({ const Value t161518 = get(K_70911, NM(101), SITE(106395)); ({ const Value t161519[] = {X_70912}; invoke(t161518, NM(344), SITE(106396), t161519, uint32_t(1)); }); }), z_70913}; invoke(t161516, NM(269), SITE(106397), t161517, uint32_t(2)); }); }); Value n3_70922 = ({ const Value t161520[] = {Value((num(get(L2_70918, NM(189), SITE(106398))) * 1.1))}; call(G.clamp_25, undefined, t161520, uint32_t(1)); }); Value st4_70923 = ({ const Value t161521 = K_70911; ({ const Value t161522[] = {({ const Value t161523 = K_70911; ({ const Value t161524[] = {({ const Value t161525 = L2_70918; ({ const Value t161526[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t161525, NM(237), SITE(106399), t161526, uint32_t(1)); }); }), get(L2_70918, NM(63), SITE(106400)), Value(0.2)}; invoke(t161523, NM(199), SITE(106401), t161524, uint32_t(3)); }); })}; invoke(t161521, NM(198), SITE(106402), t161522, uint32_t(1)); }); });
if ((less(x_70920, Value((num(get(get(K_70911, NM(212), SITE(106403)), NM(0), SITE(106404))) - 90.0)), 0) || less(x_70920, add(get(K_70911, NM(272), SITE(106405)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t161527 = st4_70923; set(c2_70915, NM(140), t161527, SITE(106406)); t161527; });
(void)({ const double t161528 = Jmax(1.2, (0.14 * m3_70919)); set(c2_70915, NM(144), Value(t161528), SITE(106407)); t161528; });
(void)({ const Value t161529 = c2_70915; invoke(t161529, NM(141), SITE(106408), nullptr, uint32_t(0)); });
(void)({ const Value t161530 = c2_70915; ({ const Value t161531[] = {x_70920, y_70921}; invoke(t161530, NM(148), SITE(106409), t161531, uint32_t(2)); }); });
(void)({ const Value t161532 = c2_70915; ({ const Value t161533[] = {x_70920, Value((num(y_70921) - (5.4 * m3_70919)))}; invoke(t161532, NM(147), SITE(106410), t161533, uint32_t(2)); }); });
(void)({ const Value t161534 = c2_70915; ({ const Value t161535[] = {x_70920, Value((num(y_70921) - (6.6 * m3_70919))), add(x_70920, Value((1.7 * m3_70919))), Value((num(y_70921) - (6.6 * m3_70919)))}; invoke(t161534, NM(329), SITE(106411), t161535, uint32_t(4)); }); });
(void)({ const Value t161536 = c2_70915; invoke(t161536, NM(145), SITE(106412), nullptr, uint32_t(0)); });
(void)({ const Value t161543 = ({ const Value t161537 = K_70911; ({ const Value t161538[] = {({ const Value t161539 = K_70911; ({ const Value t161540[] = {({ const Value t161541 = L2_70918; ({ const Value t161542[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t161541, NM(237), SITE(106413), t161542, uint32_t(1)); }); }), get(o_70914, NM(156), SITE(106414)), Value((0.3 + (0.7 * num(n3_70922))))}; invoke(t161539, NM(199), SITE(106415), t161540, uint32_t(3)); }); })}; invoke(t161537, NM(198), SITE(106416), t161538, uint32_t(1)); }); }); set(c2_70915, NM(49), t161543, SITE(106417)); t161543; });
(void)({ const Value t161544 = c2_70915; ({ const Value t161545[] = {add(x_70920, Value((0.5 * m3_70919))), Value((num(y_70921) - (6.7 * m3_70919))), Value((1.5 * m3_70919)), Value(Jmax(1.6, (0.18 * m3_70919)))}; invoke(t161544, NM(243), SITE(106418), t161545, uint32_t(4)); }); });
if (less(n3_70922, Value(0.02), 1)) {
{
(void)({ const Value t161546[] = {K_70911, add(x_70920, Value((1.2 * m3_70919))), Value((num(y_70921) - (6.5 * m3_70919))), Value((4.2 * m3_70919)), get(o_70914, NM(156), SITE(106419)), Value((0.6 * num(n3_70922)))}; call(G.glow2_2079, undefined, t161546, uint32_t(6)); });
(void)({ const Value t161547 = c2_70915; invoke(t161547, NM(54), SITE(106420), nullptr, uint32_t(0)); });
(void)({ const Value t161548 = c2_70915; ({ const Value t161549[] = {Value(0.0), y_70921}; invoke(t161548, NM(165), SITE(106421), t161549, uint32_t(2)); }); });
(void)({ const Value t161550 = c2_70915; ({ const Value t161551[] = {Value(1.0), Value(0.2)}; invoke(t161550, NM(137), SITE(106422), t161551, uint32_t(2)); }); });
(void)({ const Value t161552 = c2_70915; ({ const Value t161553[] = {Value(0.0), Value((-num(y_70921)))}; invoke(t161552, NM(165), SITE(106423), t161553, uint32_t(2)); }); });
(void)({ const Value t161554[] = {K_70911, add(x_70920, Value((1.2 * m3_70919))), y_70921, Value((8.0 * m3_70919)), get(o_70914, NM(156), SITE(106424)), Value((0.34 * num(n3_70922)))}; call(G.glow2_2079, undefined, t161554, uint32_t(6)); });
(void)({ const Value t161555 = c2_70915; invoke(t161555, NM(61), SITE(106425), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 88273
Value w11783(const Call& c) { (void)c;   const Value l_71206 = c.fn->held_()[0]; Box* i_71207 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_71208 = c[0]; Value j_71209 = c[1]; 
return ({ const Value t162117 = l_71206; ({ const Value t162118[] = {({ Obj* t162119 = object(3); copyInto(t162119, w_71208); t162119->put(NM(179), glue({TX(8046), i_71207->v, TX(477), j_71209})); t162119->put(NM(237), Value(function(w11784, "paint", 1, {w_71208}, 2))); Value{t162119}; })}; invoke(t162117, NM(5), SITE(106726), t162118, uint32_t(1)); }); });
}
// pen6 90492
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value K_72153 = c[0]; Value x_72154 = c[1]; Value y_72155 = c[2]; Value m3_72156 = c[3]; Value ink_72157 = c[4]; Value dir_72158 = c[5]; 
Value P14_72159 = ({ const Value t164704[] = {K_72153, x_72154, y_72155, m3_72156, ({ const Value t164707 = ink_72157; !t164707.none() ? t164707 : ({ const Value t164705 = K_72153; ({ const Value t164706[] = {get(K_72153, NM(204), SITE(108268)), Value(0.6)}; invoke(t164705, NM(198), SITE(108269), t164706, uint32_t(2)); }); }); }), dir_72158}; call(G.pen5_2078, undefined, t164704, uint32_t(6)); });
(void)({ const Value t164708 = Value(function(w11943, "", 5, {m3_72156, K_72153, P14_72159}, 2)); set(P14_72159, NM(60), t164708, SITE(108270)); t164708; });
return P14_72159;
}
// office 91903
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value l_72761 = restArgs(c, 0); 
return ({ Arr* t165717 = array(3); t165717->push(TX(8081)); t165717->push(G.office__5991); spread(t165717, l_72761); const Value t165717r = call(G.whole_2859, undefined, t165717->a, uint32_t(t165717->n)); keep(t165717); t165717r; });
}
// function 92016
Value w12063(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72779 = c.fn->held_()[0]; const Value P14_72780 = c.fn->held_()[1]; const Value G15_72783 = c.fn->held_()[2]; const double n3_72785 = num(c.fn->held_()[3]); const Value X_72784 = c.fn->held_()[4]; const Value r_72781 = c.fn->held_()[5];   
return ({ const Value t165736[] = {K_72779, P14_72780, Value((num(G15_72783) * 0.48)), Value((num(G15_72783) * 0.52)), Value((n3_72785 + 2.0)), X_72784, made(SHAPE(1807), {Value((7.0 + double(i32((num(({ const Value t165737[] = {Value(4.0)}; call(r_72781, undefined, t165737, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2878, undefined, t165736, uint32_t(7)); });
}
// suburb 92042
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_72802 = c[0]; Value P14_72803 = c[1]; Value r_72804 = c[2]; Value i_72805 = c[3]; Value G15_72806 = c[4]; Value X_72807 = c[5]; 
Value u_72808 = ({ const Value t165758[] = {Value(1.0)}; call(r_72804, undefined, t165758, uint32_t(1)); }); double n3_72809 = ((std::fabs(num(i_72805)) * 4.0) + 7.0);
if (less(u_72808, Value(0.14), 0)) {
(void)({ const Value t165759[] = {K_72802, P14_72803, Value(0.5), Value((num(G15_72806) - 2.0)), Value(n3_72809), X_72807, Value((3.0 + double(i32((num(({ const Value t165760[] = {Value(2.0)}; call(r_72804, undefined, t165760, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_2879, undefined, t165759, uint32_t(7)); });
} else {
if (less(u_72808, Value(0.24), 0)) {
{
(void)f3395(K_72802, P14_72803, 0.4, (num(G15_72806) - 0.8), n3_72809, X_72807);
}
} else {
if (less(u_72808, Value(0.3), 0)) {
{
(void)({ const Value t165761[] = {K_72802, P14_72803, Value(0.0), Value((num(G15_72806) * 0.6)), Value(n3_72809), X_72807}; call(G.oldshop_2881, undefined, t165761, uint32_t(6)); });
(void)f3357(K_72802, P14_72803, Value((num(G15_72806) * 0.68)), Value(n3_72809), MISSING);
}
} else {
{
(void)({ const Value t165762[] = {K_72802, P14_72803, Value(0.4), Value((num(G15_72806) - 0.8)), Value(n3_72809), X_72807}; call(G.villa_2886, undefined, t165762, uint32_t(6)); });
}
}
}
}
return undefined;
}
// park3 92863
Value w12094(const Call& c) { Globals& G = *now_; (void)c;     Value K_72936 = c[0]; Value X_72937 = c[1]; Value z_72938 = c[2]; Value k_72939 = c[3]; Value dir_72940 = c[4]; Value seed2_72941 = c[5]; 
Value P14_72942 = get(get(get(get(K_72936, NM(101), SITE(108833)), NM(63), SITE(108834)), NM(560), SITE(108835)), NM(237), SITE(108836)); Value H6_72943 = (less(z_72938, Value(52.0), 0) ? get(get(K_72936, NM(101), SITE(108837)), NM(344), SITE(108838)) : Value(function(w12095, "", 1, {K_72936, z_72938}, 2)));
(void)({ const Value t165979 = K_72936; ({ const Value t165980[] = {made(SHAPE(473), {k_72939, add(Value(900.0), ({ const Value t165981[] = {seed2_72941, Value(500.0)}; call(G.mod2_2855, undefined, t165981, uint32_t(2)); })), X_72937, dir_72940, Value(0.0), ({ const Value t165986 = ({ const Value t165985 = ({ Value t165983; t165983 = ({ const Value t165984 = get(get(get(K_72936, NM(101), SITE(108839)), NM(63), SITE(108840)), NM(2891), SITE(108841)); if (t165984.none()) goto L165982; element(t165984, k_72939); }); L165982: t165983; }); truthy(t165985) ? t165985 : element(made(SHAPE(1810), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_72939); }); truthy(t165986) ? t165986 : Value(4.4); }), element(P14_72942, ({ const Value t165987[] = {Value((num(seed2_72941) * 7.0)), lengthOf(P14_72942, SITE(108842))}; call(G.mod2_2855, undefined, t165987, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_72938, H6_72943}; invoke(t165979, NM(1454), SITE(108843), t165980, uint32_t(3)); }); });
return undefined;
}
// sobaya 93691
Value w12117(const Call& c) { Globals& G = *now_; (void)c;     Value K_73125 = c[0]; Value i_73126 = c[1]; Value T4_73127 = c[2]; 
Value P14_73128 = ({ const Value t166433[] = {K_73125, T4_73127}; call(G.at6_2906, undefined, t166433, uint32_t(2)); }); Value f3_73129 = ({ const Value t166434[] = {K_73125}; call(G.near6_2075, undefined, t166434, uint32_t(1)); }); Value s2_73130 = get(i_73126, NM(86), SITE(109096)); Value wood4_73131 = ({ const Value t166435[] = {({ Value t166437 = G.WOOD4_2895; element(t166437, ({ const Value t166436[] = {s2_73130, Value(3.0)}; call(G.mod2_2855, undefined, t166436, uint32_t(2)); })); })}; call(f3_73129, undefined, t166435, uint32_t(1)); }); Value t_73132 = ({ const Value t166438[] = {K_73125}; call(G.hourOf_2790, undefined, t166438, uint32_t(1)); }); bool open10_73133 = (less(t_73132, Value(10.5), 1) && less(t_73132, Value(20.5), 0));
(void)({ const Value t166439 = P14_73128; ({ const Value t166440[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t166441[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_73129, undefined, t166441, uint32_t(1)); })}; invoke(t166439, NM(212), SITE(109097), t166440, uint32_t(5)); }); });
(void)({ const Value t166442[] = {K_73125, P14_73128, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_73131, s2_73130}; call(G.lattice2_2899, undefined, t166442, uint32_t(8)); });
(void)({ const Value t166443[] = {K_73125, P14_73128, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_73131, add(s2_73130, Value(1.0))}; call(G.lattice2_2899, undefined, t166443, uint32_t(8)); });
(void)({ const Value t166444 = P14_73128; ({ const Value t166445[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t166446 = K_73125; ({ const Value t166447[] = {({ const Value t166448 = K_73125; ({ const Value t166449[] = {({ const Value t166450 = get(K_73125, NM(154), SITE(109098)); ({ const Value t166451[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t166450, NM(237), SITE(109099), t166451, uint32_t(1)); }); }), G.WARM21_2782, Value((open10_73133 ? ((0.85 * num(({ const Value t166452[] = {K_73125}; call(G.eve3_2801, undefined, t166452, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t166448, NM(199), SITE(109100), t166449, uint32_t(3)); }); })}; invoke(t166446, NM(198), SITE(109101), t166447, uint32_t(1)); }); })}; invoke(t166444, NM(212), SITE(109102), t166445, uint32_t(5)); }); });
if (open10_73133) {
(void)({ const Value t166453[] = {K_73125, P14_73128, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2202)}; call(G.noren_2815, undefined, t166453, uint32_t(8)); });
}
(void)({ const Value t166454[] = {K_73125, P14_73128, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t166455[] = {(less(({ const Value t166458 = T4_73127; ({ const Value t166459[] = {Value(1.0)}; invoke(t166458, NM(108), SITE(109103), t166459, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_2921 : ({ Value t166457 = G.TILE5_2894; element(t166457, ({ const Value t166456[] = {s2_73130, Value(3.0)}; call(G.mod2_2855, undefined, t166456, uint32_t(2)); })); }))}; call(f3_73129, undefined, t166455, uint32_t(1)); }), made(SHAPE(1813), {Value(1.2), Value(less(({ const Value t166460 = T4_73127; ({ const Value t166461[] = {Value(1.0)}; invoke(t166460, NM(108), SITE(109104), t166461, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2810, undefined, t166454, uint32_t(8)); });
(void)({ const Value t166462[] = {K_73125, P14_73128, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2221), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(525), {Value((open10_73133 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2807, undefined, t166462, uint32_t(9)); });
(void)({ const Value t166463[] = {K_73125, P14_73128, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2202), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(536), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open10_73133 ? 1.0 : 0.1))})}; call(G.pole_2912, undefined, t166463, uint32_t(9)); });
{ double e_73134 = 0.0;
for (; (e_73134 < 3.0); (e_73134 = (e_73134 + 1.0))) {
(void)({ double t166467 = ((-9.0) - (e_73134 * 1.3)); Value t166468 = ({ Value t166465 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t166465, e_73134); }); f3498(K_73125, P14_73128, t166467, 2.9, t166468, ({ Value t166466 = listed({TX(2202), TX(8097), TX(8098)}); element(t166466, e_73134); }), undefined); });
} }
(void)f3357(K_73125, P14_73128, Value(7.6), s2_73130, MISSING);
(void)({ const Value t166469[] = {K_73125, P14_73128, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8099), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open10_73133 ? 1.0 : 0.0))}; call(G.chochin_2814, undefined, t166469, uint32_t(10)); });
if (open10_73133) {
{
{ double e_73135 = 0.0;
for (; (e_73135 < 3.0); (e_73135 = (e_73135 + 1.0))) {
if (less(({ const Value t166471 = T4_73127; ({ const Value t166472[] = {Value((10.0 + e_73135))}; invoke(t166471, NM(108), SITE(109105), t166472, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t166473[] = {K_73125, Value(({ double t166474 = (num(get(i_73126, NM(64), SITE(109106))) - 8.0); (t166474 + (e_73135 * 6.0)); })), Value((num(get(i_73126, NM(88), SITE(109107))) - 3.4)), ({ Value t166476 = listed({TX(2236), TX(2237), TX(2330), TX(2239)}); element(t166476, ({ const Value t166475[] = {add(s2_73130, Value(e_73135)), Value(4.0)}; call(G.mod2_2855, undefined, t166475, uint32_t(2)); })); }), Value((truthy(double(i32(e_73135) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_73130, Value(e_73135))}; call(G.park3_2909, undefined, t166473, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// function 94217
Value w12165(const Call& c) { (void)c;   const double w_73512 = num(c.fn->held_()[0]);  Value __73515 = c[0]; Value e_73516 = c[1]; 
return listed({listed({Value((((-w_73512) / 2.0) + ((num(e_73516) * w_73512) / 5.0))), Value(0.4)}), listed({Value((((-w_73512) / 2.0) + ((num(e_73516) * w_73512) / 5.0))), Value(3.8)})});
}
// function 94233
Value w12168(const Call& c) { (void)c;   const Value T4_73521 = c.fn->held_()[0];  Value __73526 = c[0]; Value e_73527 = c[1]; 
return listed({Value(((-34.0) + (num(e_73527) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t167741 = T4_73521; ({ const Value t167742[] = {e_73527}; invoke(t167741, NM(108), SITE(109764), t167742, uint32_t(1)); }); }))))), ({ Value t167743 = listed({TX(2277), TX(2314), TX(2297)}); element(t167743, Jmod(num(e_73527), 3.0)); })});
}
// higanbana 95005
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value K_74000 = c[0]; Value q2_74001 = c[1]; Value T4_74002 = c[2]; 
Value P14_74003 = ({ const Value t169010[] = {K_74000, T4_74002}; call(G.at7_2945, undefined, t169010, uint32_t(2)); }); Value f3_74004 = ({ const Value t169011[] = {K_74000}; call(G.near6_2075, undefined, t169011, uint32_t(1)); }); Value a2_74005 = ({ const Value t169012 = G.WHEN_2794; ({ const Value t169013[] = {({ const Value t169014[] = {K_74000}; call(G.dayOf2_2789, undefined, t169014, uint32_t(1)); })}; invoke(t169012, NM(2886), SITE(110443), t169013, uint32_t(1)); }); }); Value red_74006 = ({ const Value t169015[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_74004, undefined, t169015, uint32_t(1)); }); Value l_74007 = Value(array()); double n3_74008 = 46.0;
if (less(a2_74005, Value(0.05), 0)) {
return ({ const Value t169016 = P14_74003; ({ const Value t169017[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t169018[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_74004, undefined, t169018, uint32_t(1)); }), Value(1.0)}; invoke(t169016, NM(213), SITE(110444), t169017, uint32_t(3)); }); });
}
{ double e_74009 = 0.0;
for (; (e_74009 < n3_74008); (e_74009 = (e_74009 + 1.0))) {
(void)({ const Value t169020 = l_74007; ({ const Value t169021[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t169023 = e_74009; add(Value(t169023), ({ const Value t169022[] = {get(q2_74001, NM(92), SITE(110445)), Value(e_74009)}; call(G.hash_29, undefined, t169022, uint32_t(2)); })); }))) / n3_74008))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t169025 = e_74009; add(Value(t169025), ({ const Value t169024[] = {get(q2_74001, NM(92), SITE(110446)), Value(e_74009)}; call(G.hash_29, undefined, t169024, uint32_t(2)); })); }))) / n3_74008))), Value((0.4 + (0.12 * num(({ const Value t169026[] = {get(q2_74001, NM(92), SITE(110447)), Value(e_74009), Value(2.0)}; call(G.hash_29, undefined, t169026, uint32_t(3)); })))))})})}; invoke(t169020, NM(5), SITE(110448), t169021, uint32_t(1)); }); });
} }
(void)({ const Value t169027 = P14_74003; ({ const Value t169028[] = {l_74007, ({ const Value t169029[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_74004, undefined, t169029, uint32_t(1)); }), Value(1.0)}; invoke(t169027, NM(213), SITE(110449), t169028, uint32_t(3)); }); });
for (Walk t169030(l_74007); t169030.next();) { const Value t169031 = listOf(t169030.now()); const Value t169032 = listOf(element(t169031, 0.0)); Value x_74010 = element(t169032, 0.0); const Value t169033 = listOf(element(t169031, 1.0)); Value y_74011 = element(t169033, 1.0);
{
(void)({ const Value t169034 = P14_74003; ({ const Value t169035[] = {listed({listed({Value((num(x_74010) - 0.15)), add(y_74011, Value(0.04))}), listed({Value((num(x_74010) - 0.1)), add(y_74011, Value(0.15))}), listed({x_74010, add(y_74011, Value(0.11))}), listed({add(x_74010, Value(0.1)), add(y_74011, Value(0.15))}), listed({add(x_74010, Value(0.15)), add(y_74011, Value(0.04))}), listed({x_74010, Value((num(y_74011) - 0.02))})}), red_74006, Value(false)}; invoke(t169034, NM(211), SITE(110450), t169035, uint32_t(3)); }); });
}
}
return undefined;
}
// near 100611
Value w12667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76209 = c[0]; Value b_76210 = c[1]; 
Value w_76211 = get(self, NM(30), SITE(113415)); Value T4_76212 = construct(global(NM(433), SITE(113416)), nullptr, uint32_t(0));
for (Walk t173816(listed({a2_76209, b_76210})); t173816.next();) { Value s2_76216 = t173816.now();
{
Value t2_76217 = get(({ const Value t173817 = w_76211; ({ const Value t173818[] = {s2_76216}; invoke(t173817, NM(66), SITE(113417), t173818, uint32_t(1)); }); }), NM(1271), SITE(113418));
if (truthy(({ const Value t173822 = ({ const Value t173820 = t2_76217; !truthy(t173820) ? t173820 : Value(({ Value t173819 = get(t2_76217, NM(65), SITE(113419)); less(t173819, Value((num(a2_76209) - 60.0)), 1); })); }); !truthy(t173822) ? t173822 : Value(({ Value t173821 = get(t2_76217, NM(64), SITE(113420)); less(t173821, add(b_76210, Value(60.0)), 0); })); }))) {
(void)({ const Value t173823 = T4_76212; ({ const Value t173824[] = {t2_76217}; invoke(t173823, NM(437), SITE(113421), t173824, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_76212, NM(160), SITE(113422)))) {
{
for (Walk t173825(({ const Value t173826 = w_76211; ({ const Value t173827[] = {Value((num(a2_76209) - 60.0)), add(b_76210, Value(60.0)), TX(45)}; invoke(t173826, NM(73), SITE(113423), t173827, uint32_t(3)); }); })); t173825.next();) { Value t2_76218 = t173825.now();
if ((({ Value t173828 = get(t2_76218, NM(65), SITE(113424)); less(t173828, Value((num(a2_76209) - 60.0)), 1); }) && ({ Value t173829 = get(t2_76218, NM(64), SITE(113425)); less(t173829, add(b_76210, Value(60.0)), 0); }))) {
(void)({ const Value t173830 = T4_76212; ({ const Value t173831[] = {({ const Value t173832 = self; ({ const Value t173833[] = {t2_76218}; invoke(t173832, NM(87), SITE(113426), t173833, uint32_t(1)); }); })}; invoke(t173830, NM(437), SITE(113427), t173831, uint32_t(1)); }); });
}
}
}
}
Value domes2_76213 = ({ const Value t173835 = ({ const Value t173834[] = {w_76211, Value((num(a2_76209) - 60.0)), add(b_76210, Value(60.0))}; call(G.domesNear_2512, undefined, t173834, uint32_t(3)); }); ({ const Value t173836[] = {Value(function(w12668, "", 1, {a2_76209, b_76210}, 2))}; invoke(t173835, NM(4), SITE(113428), t173836, uint32_t(1)); }); }); Value locks2_76214 = ({ const Value t173837[] = {w_76211, Value((num(a2_76209) - 20.0)), add(b_76210, Value(20.0))}; call(G.locksNear_2485, undefined, t173837, uint32_t(3)); });
if (((!truthy(get(T4_76212, NM(160), SITE(113429))) && !truthy(lengthOf(domes2_76213, SITE(113430)))) && !truthy(lengthOf(locks2_76214, SITE(113431))))) {
return null;
}
Value t_76215 = ({ const Value t173839 = element(({ Arr* t173838 = array(1); spread(t173838, T4_76212); Value{t173838}; }), 0.0); truthy(t173839) ? t173839 : null; });
return made(SHAPE(1858), {t_76215, (truthy(t_76215) ? ({ const Value t173840 = get(t_76215, NM(1315), SITE(113432)); ({ const Value t173841[] = {Value(function(w12669, "", 1, {a2_76209, b_76210}, 2))}; invoke(t173840, NM(4), SITE(113433), t173841, uint32_t(1)); }); }) : Value(array())), domes2_76213, locks2_76214});
}
// crane 101165
Value w12816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76954 = c[0]; Value h4_76955 = c[1]; Value Q_76956 = c[2]; Value l_76957 = c[3]; const Value t174905 = c[4]; needObject(t174905); Value z_76958 = get(t174905, NM(88), SITE(114046)); Value H6_76959 = get(t174905, NM(186), SITE(114047)); Value a2_76960 = c[5]; Value b_76961 = c[6]; 
const Value t174906 = k_76954; needObject(t174906); Value L2_76962 = get(t174906, NM(154), SITE(114048)); Value F6_76963 = get(t174906, NM(255), SITE(114049)); Value pt_76964 = get(t174906, NM(2951), SITE(114050)); Value band5_76965 = get(t174906, NM(542), SITE(114051)); Value sc_76966 = get(t174906, NM(1127), SITE(114052)); Value o_76967 = Value(function(w12817, "o", 1, {Q_76956, z_76958, self}, 2)); Value st4_76968 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at14_76969 = Value(function(w12818, "at14", 3, {pt_76964}, 2)); Value m3_76970 = ({ const Value t174907 = l_76957; ({ const Value t174908[] = {Value(function(w12819, "", 1, {h4_76955}, 2))}; invoke(t174907, NM(4), SITE(114053), t174908, uint32_t(1)); }); });
if (less(lengthOf(m3_76970, SITE(114054)), Value(2.0), 0)) {
return undefined;
}
double e_76971 = (less(H6_76959, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t174909[] = {m3_76970, Value(function(w12820, "", 1, {o_76967, Value(e_76971)}, 2)), Value((num(H6_76959) - e_76971)), Value(function(w12821, "", 1, {o_76967, Value(e_76971)}, 2)), add(H6_76959, Value(e_76971)), st4_76968, get(self, NM(2959), SITE(114055))}; call(band5_76965, undefined, t174909, uint32_t(7)); });
(void)({ const Value t174910[] = {m3_76970, Value(function(w12822, "", 1, {o_76967, Value(e_76971)}, 2)), Value((num(H6_76959) - e_76971)), Value(function(w12823, "", 1, {o_76967, Value(e_76971)}, 2)), add(H6_76959, Value(e_76971)), st4_76968, get(self, NM(2959), SITE(114056))}; call(band5_76965, undefined, t174910, uint32_t(7)); });
(void)({ const Value t174911[] = {m3_76970, Value(function(w12824, "", 1, {o_76967, Value(e_76971)}, 2)), Value((num(H6_76959) - e_76971)), Value(function(w12825, "", 1, {o_76967, Value(e_76971)}, 2)), Value((num(H6_76959) - e_76971)), ({ const Value t174912[] = {st4_76968, Value(0.5)}; call(G.dim6_3191, undefined, t174912, uint32_t(2)); }), get(self, NM(2959), SITE(114057))}; call(band5_76965, undefined, t174911, uint32_t(7)); });
{ double s2_76983 = (std::ceil((num(a2_76960) / 64.0)) * 64.0);
for (; less(Value(s2_76983), b_76961, 0); (void)(s2_76983 = (s2_76983 + 64.0))) {
if ((({ double t174914 = s2_76983; less(Value(t174914), add(get(h4_76955, NM(75), SITE(114058)), Value(26.0)), 1); }) && ({ double t174915 = s2_76983; (t174915 < (num(get(h4_76955, NM(76), SITE(114059))) - 26.0)); }))) {
(void)({ const Value t174916 = sc_76966; ({ const Value t174917[] = {L2_76962, ({ const Value t174918[] = {Value(s2_76983)}; call(F6_76963, undefined, t174918, uint32_t(1)); }), at14_76969, ({ const Value t174919[] = {({ const Value t174920[] = {Value(s2_76983)}; call(F6_76963, undefined, t174920, uint32_t(1)); })}; call(o_76967, undefined, t174919, uint32_t(1)); }), Value((e_76971 * 1.5)), H6_76959, Value((e_76971 * 1.5)), st4_76968, Value((-0.4)), get(self, NM(2959), SITE(114060))}; invoke(t174916, NM(861), SITE(114061), t174917, uint32_t(10)); }); });
}
} }
{ double i_76984 = std::floor((num(a2_76960) / 230.0));
for (; less(Value(((i_76984 + 0.5) * 230.0)), b_76961, 0); (i_76984 = (i_76984 + 1.0))) {
{
double s2_76985 = ({ double t174923 = ((i_76984 + 0.5) * 230.0); (t174923 + (74.0 * std::sin((num(({ const Value t174922[] = {get(Q_76956, NM(86), SITE(114062)), Value(7670.0), Value(double(i32(num(z_76958)) | i32(0.0))), Value(i_76984)}; call(G.hash_29, undefined, t174922, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_76985), a2_76960, 0) || less(Value(s2_76985), b_76961, 3)) || less(Value(s2_76985), add(get(h4_76955, NM(75), SITE(114063)), Value(30.0)), 0)) || (s2_76985 > (num(get(h4_76955, NM(76), SITE(114064))) - 30.0)))) {
continue;
}
Value p_76986 = ({ const Value t174924[] = {Value(s2_76985)}; call(F6_76963, undefined, t174924, uint32_t(1)); }); double dn_76987 = (num(H6_76959) * (0.35 + (0.3 * num(({ const Value t174925[] = {get(Q_76956, NM(86), SITE(114065)), Value(7671.0), Value(i_76984)}; call(G.hash_29, undefined, t174925, uint32_t(3)); })))));
(void)({ const Value t174926 = sc_76966; ({ const Value t174927[] = {L2_76962, p_76986, at14_76969, ({ const Value t174928[] = {p_76986}; call(o_76967, undefined, t174928, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_76959) - 1.4)), get(self, NM(2959), SITE(114066))}; invoke(t174926, NM(861), SITE(114067), t174927, uint32_t(10)); }); });
for (Walk t174929(listed({Value((-2.0)), Value(2.0)})); t174929.next();) { Value q2_76988 = t174929.now();
(void)({ const Value t174930 = sc_76966; ({ const Value t174931[] = {L2_76962, p_76986, at14_76969, add(({ const Value t174932[] = {p_76986}; call(o_76967, undefined, t174932, uint32_t(1)); }), q2_76988), Value(0.16), Value(dn_76987), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_76959) - 1.4) - dn_76987)), get(self, NM(2959), SITE(114068))}; invoke(t174930, NM(861), SITE(114069), t174931, uint32_t(10)); }); });
}
(void)({ const Value t174933 = sc_76966; ({ const Value t174934[] = {L2_76962, p_76986, at14_76969, ({ const Value t174935[] = {p_76986}; call(o_76967, undefined, t174935, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t174936 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t174936, Jmod(std::fabs(i_76984), 3.0)); }), Value(((num(H6_76959) - 4.2) - dn_76987)), get(self, NM(2959), SITE(114070))}; invoke(t174933, NM(861), SITE(114071), t174934, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 101231
Value w12858(const Call& c) { (void)c;   const Value o_77078 = c.fn->held_()[0]; const Value x_77084 = c.fn->held_()[1];  Value f3_77086 = c[0]; 
return add(add(({ const Value t175043[] = {f3_77086}; call(o_77078, undefined, t175043, uint32_t(1)); }), x_77084), Value(0.06));
}
// h4 103200
double f13011(double k_77723, Value n3_77720) { 
double s2_77724 = (std::sin(((num(n3_77720) * 12.9898) + (k_77723 * 78.233))) * 43758.5453);
return (s2_77724 - std::floor(s2_77724));
}
// W8 104790
Value f13141(Value e_78297, Value o_78298) { 
return listed({Value(Jmod(num(get(e_78297, NM(64), SITE(116114))), 4000.0)), o_78298});
}
// function 104845
Value w13158(const Call& c) { (void)c;     Value i_78331 = c[0]; 
return Value((equal(get(i_78331, NM(9), SITE(116146)), TX(17)) || (equal(get(i_78331, NM(9), SITE(116147)), TX(18)) && ({ Value t177397 = get(i_78331, NM(86), SITE(116148)); !equal(t177397, ({ 0.0; undefined; })); }))));
}
// function 104981
Value w13189(const Call& c) { (void)c;   Box* X_78496 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_78499 = c[0]; 
return Value((({ Value t177773 = X_78496->v; less(t177773, Value((num(get(i_78499, NM(64), SITE(116416))) - 5.0)), 1); }) && ({ Value t177774 = X_78496->v; less(t177774, add(get(i_78499, NM(65), SITE(116417)), Value(5.0)), 0); })));
}
// P14 105128
Value f13220(Value X_78644, double k_78645, Value C4_78544, Value at14_78536, Value side7_78556, Value q2_78630) { 
Value p_78646 = ({ const Value t177984[] = {X_78644}; call(C4_78544, undefined, t177984, uint32_t(1)); });
return ({ const Value t177985[] = {p_78646, Value((num(side7_78556) * ({ double t177986 = (num(f13219(p_78646, side7_78556)) - 0.05); (t177986 + ((f13218(X_78644, q2_78630) + 0.05) * k_78645)); }))), add(get(p_78646, NM(186), SITE(116606)), Value(0.015))}; call(at14_78536, undefined, t177985, uint32_t(3)); });
}
// band5 105676
Value f13306(Value y02_79303, Value y12_79304, Value c3_79305, Value i_79253, Value L2_79265, Value o2_79294, Value o_79293, Value kw_79261, Value p_79292, Value out8_79254) { 
return (less(get(i_79253, NM(91), SITE(117942)), Value(0.0), 0) ? ({ const Value t179161 = L2_79265; ({ const Value t179162[] = {f13304(o2_79294, y02_79303, p_79292, out8_79254), f13304(o_79293, y02_79303, p_79292, out8_79254), f13304(o_79293, y12_79304, p_79292, out8_79254), f13304(o2_79294, y12_79304, p_79292, out8_79254), c3_79305, kw_79261}; invoke(t179161, NM(1605), SITE(117940), t179162, uint32_t(6)); }); }) : ({ const Value t179163 = L2_79265; ({ const Value t179164[] = {f13304(o_79293, y02_79303, p_79292, out8_79254), f13304(o2_79294, y02_79303, p_79292, out8_79254), f13304(o2_79294, y12_79304, p_79292, out8_79254), f13304(o_79293, y12_79304, p_79292, out8_79254), c3_79305, kw_79261}; invoke(t179163, NM(1605), SITE(117941), t179164, uint32_t(6)); }); }));
}
// got 105954
Value w13330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_79419 = c[0]; Value q2_79420 = c[1]; 
if (equal(n3_79419, get(self, NM(2555), SITE(118343)))) {
{
(void)({ const Value t179506 = q2_79420; set(self, NM(1610), t179506, SITE(118344)); t179506; });
(void)({ const double t179507 = 0.0; set(self, NM(1363), Value(t179507), SITE(118345)); t179507; });
}
}
return undefined;
}
// nose 107703
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79814 = c[0]; 
(void)f4310(P14_79814, TX(8327), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t180430 = P14_79814; ({ const Value t180431[] = {({ const Value t180432[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3414, undefined, t180432, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.8)}; invoke(t180430, NM(1753), SITE(118956), t180431, uint32_t(4)); }); });
(void)({ const Value t180433 = P14_79814; ({ const Value t180434[] = {TX(1838), TX(8328)}; invoke(t180433, NM(225), SITE(118957), t180434, uint32_t(2)); }); });
Value d_79815 = ({ const Value t180435[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_3415, undefined, t180435, uint32_t(7)); });
(void)({ const Value t180436[] = {P14_79814, d_79815, Value(55.0), Value(65.0)}; call(G.hole2_3438, undefined, t180436, uint32_t(4)); });
(void)({ const Value t180437[] = {P14_79814, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3437, undefined, t180437, uint32_t(6)); });
(void)({ const Value t180438[] = {P14_79814, ({ const Value t180439[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_3415, undefined, t180439, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3438, undefined, t180438, uint32_t(4)); });
(void)({ const Value t180440 = P14_79814; ({ const Value t180441[] = {({ const Value t180442[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3414, undefined, t180442, uint32_t(4)); }), TX(1414)}; invoke(t180440, NM(76), SITE(118958), t180441, uint32_t(2)); }); });
(void)f4322(P14_79814, 66.0, 32.0, 3.5);
return undefined;
}
// nose 108511
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79969 = c[0]; 
(void)({ const Value t181246 = P14_79969; ({ const Value t181247[] = {({ const Value t181248[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t181248, uint32_t(7)); }), TX(1345), Value(0.25)}; invoke(t181246, NM(166), SITE(119184), t181247, uint32_t(3)); }); });
(void)({ Value t181249 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4330(P14_79969, t181249, TX(35), made(SHAPE(1931), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t181250 = P14_79969; ({ const Value t181251[] = {TX(8391), Value(2.6), TX(1414), Value(1.0)}; invoke(t181250, NM(168), SITE(119185), t181251, uint32_t(4)); }); });
(void)({ const Value t181252[] = {P14_79969, Value(201.0), Value(104.0)}; call(G.wipe2_3430, undefined, t181252, uint32_t(3)); });
(void)({ const Value t181253 = P14_79969; ({ const Value t181254[] = {TX(8392), Value(0.7), TX(2429), Value(0.7)}; invoke(t181253, NM(168), SITE(119186), t181254, uint32_t(4)); }); });
Value d_79970 = ({ const Value t181255[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_3415, undefined, t181255, uint32_t(7)); });
(void)({ const Value t181256[] = {P14_79969, d_79970, Value(96.0), Value(128.0)}; call(G.hole2_3438, undefined, t181256, uint32_t(4)); });
(void)({ const Value t181257[] = {P14_79969, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2448), Value(0.7), Value(1.4)}; call(G.slats_3437, undefined, t181257, uint32_t(9)); });
(void)({ const Value t181258 = P14_79969; ({ const Value t181259[] = {d_79970, Value(1.6), TX(1413), Value(0.8)}; invoke(t181258, NM(168), SITE(119187), t181259, uint32_t(4)); }); });
for (Walk t181260(listed({Value(82.0), Value(102.0)})); t181260.next();) { Value x_79971 = t181260.now();
{
(void)({ const Value t181261 = P14_79969; ({ const Value t181262[] = {TX(173), ({ const Value t181263[] = {Value((num(x_79971) - 8.0)), Value(98.0), add(x_79971, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3413, undefined, t181263, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t181261, NM(225), SITE(119188), t181262, uint32_t(3)); }); });
(void)({ const Value t181264 = P14_79969; ({ const Value t181265[] = {({ const Value t181266[] = {Value((num(x_79971) - 8.0)), Value(98.0), add(x_79971, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3413, undefined, t181266, uint32_t(5)); }), Value(1.2), TX(1413), Value(1.0)}; invoke(t181264, NM(1753), SITE(119189), t181265, uint32_t(4)); }); });
}
}
(void)({ const Value t181267 = P14_79969; ({ const Value t181268[] = {TX(1838), ({ const Value t181269[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3413, undefined, t181269, uint32_t(5)); })}; invoke(t181267, NM(225), SITE(119190), t181268, uint32_t(2)); }); });
(void)({ const Value t181270 = P14_79969; ({ const Value t181271[] = {({ const Value t181272[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3413, undefined, t181272, uint32_t(5)); }), TX(2434)}; invoke(t181270, NM(76), SITE(119191), t181271, uint32_t(2)); }); });
(void)({ const Value t181273[] = {P14_79969, Value(48.0), Value(72.0), TX(1436), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6159, undefined, t181273, uint32_t(7)); });
(void)({ const Value t181274 = P14_79969; ({ const Value t181275[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t181274, NM(547), SITE(119192), t181275, uint32_t(4)); }); });
for (Walk t181276(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t181276.next();) { Value x_79972 = t181276.now();
(void)({ const Value t181277 = P14_79969; ({ const Value t181278[] = {({ const Value t181279[] = {Value((num(x_79972) - 3.0)), Value(352.0), add(x_79972, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3413, undefined, t181279, uint32_t(5)); }), TX(1416)}; invoke(t181277, NM(166), SITE(119193), t181278, uint32_t(2)); }); });
}
(void)({ const Value t181280 = P14_79969; ({ const Value t181281[] = {({ const Value t181282[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3413, undefined, t181282, uint32_t(5)); }), TX(1416)}; invoke(t181280, NM(76), SITE(119194), t181281, uint32_t(2)); }); });
return undefined;
}
// back 109099
Value w13530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80061 = c[0]; 
Value g_80062 = ({ const Value t181984[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t181984, uint32_t(7)); });
(void)({ const Value t181985[] = {P14_80061, g_80062, Value(222.0), Value(294.0), Value(3.0)}; call(G.one5_3456, undefined, t181985, uint32_t(5)); });
(void)({ const Value t181986 = P14_80061; ({ const Value t181987[] = {TX(8432), Value(2.0), TX(1414), Value(0.9)}; invoke(t181986, NM(168), SITE(119393), t181987, uint32_t(4)); }); });
(void)({ const Value t181988[] = {P14_80061, g_80062, Value(function(w13531, "", 0, {P14_80061}, 2))}; call(G.inside9_3420, undefined, t181988, uint32_t(3)); });
(void)({ const Value t181989 = P14_80061; ({ const Value t181990[] = {({ const Value t181991[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3413, undefined, t181991, uint32_t(5)); }), Value(0.9), TX(2429), Value(0.7)}; invoke(t181989, NM(168), SITE(119394), t181990, uint32_t(4)); }); });
(void)({ const Value t181992[] = {P14_80061, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_3476, undefined, t181992, uint32_t(6)); });
(void)({ const Value t181993[] = {P14_80061, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_3476, undefined, t181993, uint32_t(6)); });
(void)({ const Value t181994 = P14_80061; ({ const Value t181995[] = {TX(8433), Value(0.5), TX(2429), Value(0.5)}; invoke(t181994, NM(168), SITE(119395), t181995, uint32_t(4)); }); });
(void)({ const Value t181996[] = {P14_80061, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8406), Value(true), Value(1.4), TX(2434)}; call(G.lam_6156, undefined, t181996, uint32_t(6)); });
(void)({ const Value t181997[] = {P14_80061, Value(54.0), Value(74.0), TX(2434), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_6159, undefined, t181997, uint32_t(7)); });
(void)({ const Value t181998[] = {P14_80061, Value(122.0), TX(1812)}; call(G.plate4_6160, undefined, t181998, uint32_t(3)); });
(void)({ const Value t181999 = P14_80061; ({ const Value t182000[] = {({ const Value t182001[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3413, undefined, t182001, uint32_t(5)); }), TX(22)}; invoke(t181999, NM(76), SITE(119396), t182000, uint32_t(2)); }); });
(void)({ const Value t182002[] = {P14_80061, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3457, undefined, t182002, uint32_t(6)); });
(void)({ const Value t182003[] = {P14_80061, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3428, undefined, t182003, uint32_t(4)); });
return undefined;
}
// first 109683
Value w13581(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80156 = c[0]; 
(void)({ const Value t182576[] = {P14_80156, Value(118.0), Value(122.0)}; call(G.deck3_3497, undefined, t182576, uint32_t(3)); });
return undefined;
}
// nose 110083
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80212 = c[0]; 
(void)f4346(P14_80212, made(SHAPE(1938), {Value(121.0), Value(48.0), Value(296.0), TX(2479), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2434)}), ({ const Value t182885[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3498, undefined, t182885, uint32_t(5)); }), Value(1.0)}));
for (Walk t182886(listed({Value(84.0)})); t182886.next();) { Value x_80214 = t182886.now();
{
(void)({ const Value t182887 = P14_80212; ({ const Value t182888[] = {glue({TX(1625), x_80214, TX(8477), Value((num(x_80214) - 6.0)), TX(8478)}), Value(3.0), TX(2434), Value(1.0)}; invoke(t182887, NM(1753), SITE(119646), t182888, uint32_t(4)); }); });
(void)({ const Value t182889 = P14_80212; ({ const Value t182890[] = {({ const Value t182891[] = {Value((num(x_80214) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3414, undefined, t182891, uint32_t(3)); }), TX(2434)}; invoke(t182889, NM(76), SITE(119647), t182890, uint32_t(2)); }); });
(void)({ const Value t182892 = P14_80212; ({ const Value t182893[] = {TX(173), ({ const Value t182894[] = {Value((num(x_80214) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3414, undefined, t182894, uint32_t(3)); })}; invoke(t182892, NM(225), SITE(119648), t182893, uint32_t(2)); }); });
(void)({ const Value t182895 = P14_80212; ({ const Value t182896[] = {TX(1838), ({ const Value t182897[] = {add(x_80214, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3414, undefined, t182897, uint32_t(3)); })}; invoke(t182895, NM(225), SITE(119649), t182896, uint32_t(2)); }); });
}
}
Value b_80213 = ({ const Value t182898[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3412, undefined, t182898, uint32_t(6)); });
(void)({ const Value t182899 = P14_80212; ({ const Value t182900[] = {b_80213, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t182899, NM(166), SITE(119650), t182900, uint32_t(2)); }); });
(void)({ const Value t182901 = P14_80212; ({ const Value t182902[] = {b_80213, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.35), TX(1414), Value(0.0)}), listed({Value(0.6), TX(1557), Value(0.22)}), listed({Value(0.8), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t182901, NM(201), SITE(119651), t182902, uint32_t(4)); }); });
(void)({ const Value t182903 = P14_80212; ({ const Value t182904[] = {b_80213, Value(0.9), TX(1414), Value(0.6)}; invoke(t182903, NM(168), SITE(119652), t182904, uint32_t(4)); }); });
(void)({ const Value t182905 = P14_80212; ({ const Value t182906[] = {({ const Value t182907[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3413, undefined, t182907, uint32_t(5)); }), TX(2447)}; invoke(t182905, NM(166), SITE(119653), t182906, uint32_t(2)); }); });
{ double x_80215 = (-120.0);
for (; (x_80215 < 140.0); (void)(x_80215 = (x_80215 + 44.0))) {
(void)({ const Value t182909 = P14_80212; ({ const Value t182910[] = {glue({TX(1625), Value(x_80215), TX(8479), Value((x_80215 - 2.0)), TX(25), ({ const Value t182911[] = {Value((100.0 + (x_80215 * 0.05)))}; call(G.N4_3410, undefined, t182911, uint32_t(1)); })}), Value(1.0), TX(1414), Value(0.3)}; invoke(t182909, NM(168), SITE(119654), t182910, uint32_t(4)); }); });
} }
for (Walk t182912(listed({Value((-144.0)), Value(144.0)})); t182912.next();) { Value x_80216 = t182912.now();
{
(void)({ const Value t182913 = P14_80212; ({ const Value t182914[] = {({ const Value t182915[] = {Value((num(x_80216) - 3.0)), Value(92.0), add(x_80216, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3413, undefined, t182915, uint32_t(5)); }), TX(1557)}; invoke(t182913, NM(166), SITE(119655), t182914, uint32_t(2)); }); });
{ double y_80217 = 96.0;
for (; (y_80217 < 150.0); (void)(y_80217 = (y_80217 + 18.0))) {
(void)({ const Value t182917 = P14_80212; ({ const Value t182918[] = {({ const Value t182919[] = {Value((num(x_80216) - 3.0)), Value(y_80217), add(x_80216, Value(3.0)), Value((y_80217 + 9.0))}; call(G.bx_3413, undefined, t182919, uint32_t(4)); }), TX(22)}; invoke(t182917, NM(166), SITE(119656), t182918, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 110827
Value w13669(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80370 = c.fn->held_()[0];   
return ({ const Value t183727 = P14_80370; ({ const Value t183728[] = {({ const Value t183729[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3412, undefined, t183729, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t183727, NM(76), SITE(119910), t183728, uint32_t(3)); }); });
}
// nose 112266
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80653 = c[0]; 
(void)({ const Value t185459[] = {P14_80653, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3535, undefined, t185459, uint32_t(5)); });
(void)({ const Value t185460[] = {P14_80653, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3532, undefined, t185460, uint32_t(5)); });
(void)({ const Value t185461[] = {P14_80653, ({ const Value t185462[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3413, undefined, t185462, uint32_t(4)); }), Value(function(w13776, "", 0, {P14_80653}, 2))}; call(G.inside9_3420, undefined, t185461, uint32_t(3)); });
for (Walk t185463(listed({Value(40.0), Value(84.0)})); t185463.next();) { Value x_80654 = t185463.now();
{
(void)({ const Value t185464 = P14_80653; ({ const Value t185465[] = {({ const Value t185466[] = {Value((num(x_80654) - 9.0)), Value(312.0), add(x_80654, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3413, undefined, t185466, uint32_t(5)); }), TX(1414)}; invoke(t185464, NM(76), SITE(120474), t185465, uint32_t(2)); }); });
(void)({ const Value t185467 = P14_80653; ({ const Value t185468[] = {({ const Value t185469[] = {Value((num(x_80654) - 7.0)), Value(313.4), add(x_80654, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3413, undefined, t185469, uint32_t(5)); }), TX(1578)}; invoke(t185467, NM(76), SITE(120475), t185468, uint32_t(2)); }); });
}
}
return undefined;
}
// rear 113785
Value w13839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81019 = c[0]; 
Value B12_81020 = ({ const Value t188514[] = {G.S52_3555, TX(9274)}; call(G.hull4_3544, undefined, t188514, uint32_t(2)); });
(void)({ const Value t188515 = P14_81019; ({ const Value t188516[] = {({ const Value t188517[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_3546, undefined, t188517, uint32_t(5)); }), TX(1406)}; invoke(t188515, NM(76), SITE(121523), t188516, uint32_t(2)); }); });
(void)({ const Value t188518 = P14_81019; ({ const Value t188519[] = {({ const Value t188520[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3545, undefined, t188520, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t188518, NM(166), SITE(121524), t188519, uint32_t(2)); }); });
(void)({ const Value t188521 = P14_81019; ({ const Value t188522[] = {B12_81020}; invoke(t188521, NM(166), SITE(121525), t188522, uint32_t(1)); }); });
(void)({ const Value t188523[] = {P14_81019, B12_81020, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3547, undefined, t188523, uint32_t(6)); });
(void)({ const Value t188524 = P14_81019; ({ const Value t188525[] = {({ const Value t188526[] = {TX(9275)}; call(G.s_3542, undefined, t188526, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t188524, NM(1754), SITE(121526), t188525, uint32_t(4)); }); });
(void)({ const Value t188527 = P14_81019; ({ const Value t188528[] = {({ const Value t188529[] = {TX(9276)}; call(G.s_3542, undefined, t188529, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.5), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.04)})})}; invoke(t188527, NM(1754), SITE(121527), t188528, uint32_t(4)); }); });
(void)({ const Value t188530 = P14_81019; ({ const Value t188531[] = {({ const Value t188532[] = {TX(9277)}; call(G.m_3543, undefined, t188532, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1406), Value(0.15)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t188530, NM(201), SITE(121528), t188531, uint32_t(4)); }); });
(void)({ const Value t188533 = P14_81019; ({ const Value t188534[] = {({ const Value t188535[] = {TX(9278)}; call(G.s_3542, undefined, t188535, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t188533, NM(1753), SITE(121529), t188534, uint32_t(4)); }); });
(void)({ const Value t188536 = P14_81019; ({ const Value t188537[] = {({ const Value t188538[] = {TX(9279)}; call(G.s_3542, undefined, t188538, uint32_t(1)); })}; invoke(t188536, NM(76), SITE(121530), t188537, uint32_t(1)); }); });
(void)({ const Value t188539 = P14_81019; ({ const Value t188540[] = {({ const Value t188541[] = {TX(9279)}; call(G.s_3542, undefined, t188541, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.35)})})}; invoke(t188539, NM(1754), SITE(121531), t188540, uint32_t(4)); }); });
(void)({ const Value t188542 = P14_81019; ({ const Value t188543[] = {({ const Value t188544[] = {TX(9279)}; call(G.s_3542, undefined, t188544, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t188542, NM(1753), SITE(121532), t188543, uint32_t(4)); }); });
(void)({ const Value t188545 = P14_81019; ({ const Value t188546[] = {({ const Value t188547[] = {TX(9280)}; call(G.s_3542, undefined, t188547, uint32_t(1)); })}; invoke(t188545, NM(76), SITE(121533), t188546, uint32_t(1)); }); });
(void)({ const Value t188548 = P14_81019; ({ const Value t188549[] = {({ const Value t188550[] = {TX(9280)}; call(G.s_3542, undefined, t188550, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.5)}; invoke(t188548, NM(1753), SITE(121534), t188549, uint32_t(4)); }); });
(void)({ const Value t188551 = P14_81019; ({ const Value t188552[] = {TX(9281), Value(0.8), TX(1406), Value(1.0)}; invoke(t188551, NM(1753), SITE(121535), t188552, uint32_t(4)); }); });
(void)({ const Value t188553 = P14_81019; ({ const Value t188554[] = {Value(24.6), Value(54.6), Value(4.0), Value(2.9)}; invoke(t188553, NM(720), SITE(121536), t188554, uint32_t(4)); }); });
(void)({ const Value t188555 = P14_81019; ({ const Value t188556[] = {({ const Value t188557[] = {TX(9282)}; call(G.m_3543, undefined, t188557, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t188555, NM(166), SITE(121537), t188556, uint32_t(2)); }); });
(void)({ const Value t188558 = P14_81019; ({ const Value t188559[] = {({ const Value t188560[] = {TX(9282)}; call(G.m_3543, undefined, t188560, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t188558, NM(201), SITE(121538), t188559, uint32_t(4)); }); });
for (Walk t188561(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t188561.next();) { const Value t188562 = listOf(t188561.now()); Value a2_81024 = element(t188562, 0.0); Value b_81025 = element(t188562, 1.0); Value c2_81026 = element(t188562, 2.0); Value d_81027 = element(t188562, 3.0); Value w_81028 = element(t188562, 4.0);
{
(void)({ const Value t188563 = P14_81019; ({ const Value t188564[] = {glue({TX(1625), a2_81024, TX(25), b_81025, TX(2426), c2_81026, TX(25), d_81027}), w_81028, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t188563, NM(1753), SITE(121539), t188564, uint32_t(4)); }); });
(void)({ const Value t188565 = P14_81019; ({ const Value t188566[] = {glue({TX(1625), a2_81024, TX(25), add(b_81025, Value((num(w_81028) * 0.25))), TX(2426), c2_81026, TX(25), add(d_81027, Value((num(w_81028) * 0.25)))}), Value((num(w_81028) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t188565, NM(1753), SITE(121540), t188566, uint32_t(4)); }); });
}
}
(void)({ const Value t188567 = P14_81019; ({ const Value t188568[] = {({ const Value t188569[] = {TX(9283)}; call(G.m_3543, undefined, t188569, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t188567, NM(166), SITE(121541), t188568, uint32_t(2)); }); });
(void)({ const Value t188570 = P14_81019; ({ const Value t188571[] = {({ const Value t188572[] = {TX(9284)}; call(G.m_3543, undefined, t188572, uint32_t(1)); }), TX(1414)}; invoke(t188570, NM(166), SITE(121542), t188571, uint32_t(2)); }); });
(void)({ const Value t188573 = P14_81019; ({ const Value t188574[] = {({ const Value t188575[] = {TX(9285)}; call(G.s_3542, undefined, t188575, uint32_t(1)); }), TX(1414)}; invoke(t188573, NM(76), SITE(121543), t188574, uint32_t(2)); }); });
for (Walk t188576(listed({listed({Value(5.0), Value(32.6)}), listed({Value(26.0), Value(21.8)}), listed({Value(37.0), Value(20.6)})})); t188576.next();) { const Value t188577 = listOf(t188576.now()); Value x_81029 = element(t188577, 0.0); Value y_81030 = element(t188577, 1.0);
{
(void)({ const Value t188578 = P14_81019; ({ const Value t188579[] = {glue({TX(1625), x_81029, TX(9286), x_81029, TX(25), y_81030}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t188578, NM(1753), SITE(121544), t188579, uint32_t(4)); }); });
}
}
(void)({ const Value t188580 = P14_81019; ({ const Value t188581[] = {({ const Value t188582[] = {TX(9287)}; call(G.s_3542, undefined, t188582, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t188580, NM(168), SITE(121545), t188581, uint32_t(4)); }); });
(void)({ const Value t188583 = P14_81019; ({ const Value t188584[] = {({ const Value t188585[] = {TX(9288)}; call(G.m_3543, undefined, t188585, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t188583, NM(166), SITE(121546), t188584, uint32_t(2)); }); });
(void)({ const Value t188586 = P14_81019; ({ const Value t188587[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t188586, NM(518), SITE(121547), t188587, uint32_t(3)); }); });
(void)({ const Value t188588 = P14_81019; ({ const Value t188589[] = {({ const Value t188590[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_3546, undefined, t188590, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t188588, NM(1754), SITE(121548), t188589, uint32_t(4)); }); });
(void)({ const Value t188591 = P14_81019; ({ const Value t188592[] = {({ const Value t188593[] = {TX(9289)}; call(G.m_3543, undefined, t188593, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188591, NM(166), SITE(121549), t188592, uint32_t(2)); }); });
(void)({ const Value t188594 = P14_81019; ({ const Value t188595[] = {({ const Value t188596[] = {TX(9289)}; call(G.m_3543, undefined, t188596, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t188594, NM(201), SITE(121550), t188595, uint32_t(4)); }); });
Value E2_81021 = ({ const Value t188597[] = {TX(9290)}; call(G.s_3542, undefined, t188597, uint32_t(1)); }); Value F6_81022 = ({ const Value t188598[] = {TX(9291)}; call(G.m_3543, undefined, t188598, uint32_t(1)); }); Value G15_81023 = ({ const Value t188599[] = {TX(9292)}; call(G.m_3543, undefined, t188599, uint32_t(1)); });
if (!truthy(get(get(P14_81019, NM(94), SITE(121551)), NM(958), SITE(121552)))) {
{
(void)({ const Value t188600 = P14_81019; ({ const Value t188601[] = {G15_81023, TX(1557)}; invoke(t188600, NM(166), SITE(121553), t188601, uint32_t(2)); }); });
(void)({ const Value t188602 = P14_81019; ({ const Value t188603[] = {G15_81023, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(1.0), TX(1414), Value(0.22)})})}; invoke(t188602, NM(201), SITE(121554), t188603, uint32_t(4)); }); });
(void)({ const Value t188604 = P14_81019; ({ const Value t188605[] = {({ const Value t188606[] = {TX(9293)}; call(G.m_3543, undefined, t188606, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188604, NM(166), SITE(121555), t188605, uint32_t(2)); }); });
(void)({ const Value t188607 = P14_81019; ({ const Value t188608[] = {F6_81022, TX(1557)}; invoke(t188607, NM(166), SITE(121556), t188608, uint32_t(2)); }); });
(void)({ const Value t188609 = P14_81019; ({ const Value t188610[] = {F6_81022, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(1.0), TX(1414), Value(0.02)})})}; invoke(t188609, NM(201), SITE(121557), t188610, uint32_t(4)); }); });
(void)({ const Value t188611 = P14_81019; ({ const Value t188612[] = {TX(9294), Value(0.4), TX(2429), Value(0.6)}; invoke(t188611, NM(168), SITE(121558), t188612, uint32_t(4)); }); });
(void)({ const Value t188613 = P14_81019; ({ const Value t188614[] = {E2_81021}; invoke(t188613, NM(76), SITE(121559), t188614, uint32_t(1)); }); });
(void)({ const Value t188615 = P14_81019; ({ const Value t188616[] = {E2_81021, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t188615, NM(1754), SITE(121560), t188616, uint32_t(4)); }); });
(void)({ const Value t188617 = P14_81019; ({ const Value t188618[] = {E2_81021, Value(0.3), TX(2429), Value(0.7)}; invoke(t188617, NM(1753), SITE(121561), t188618, uint32_t(4)); }); });
}
}
(void)({ const Value t188619 = P14_81019; ({ const Value t188620[] = {({ const Value t188621[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_3546, undefined, t188621, uint32_t(5)); }), TX(1414)}; invoke(t188619, NM(166), SITE(121562), t188620, uint32_t(2)); }); });
(void)({ const Value t188622 = P14_81019; ({ const Value t188623[] = {TX(1411), ({ const Value t188624[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_3546, undefined, t188624, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t188622, NM(225), SITE(121563), t188623, uint32_t(3)); }); });
{ double y_81031 = 47.2;
for (; (y_81031 < 51.0); (void)(y_81031 = (y_81031 + 1.1))) {
{ double x_81032 = (-4.0);
for (; (x_81032 < 4.2); (void)(x_81032 = (x_81032 + 1.1))) {
(void)({ const Value t188627 = P14_81019; ({ const Value t188628[] = {({ const Value t188629[] = {Value(x_81032), Value(y_81031), Value(0.32)}; call(G.ring3_3545, undefined, t188629, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t188627, NM(166), SITE(121564), t188628, uint32_t(3)); }); });
} }
} }
(void)({ const Value t188630 = P14_81019; ({ const Value t188631[] = {({ const Value t188632[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_3546, undefined, t188632, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t188630, NM(166), SITE(121565), t188631, uint32_t(2)); }); });
return undefined;
}
// function 114641
Value w13892(const Call& c) { (void)c;     Value p_81373 = c[0]; 
return element(p_81373, 1.0);
}
// draw 116448
Value w13956(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81697 = c[0]; 
(void)({ const Value t193981 = P14_81697; ({ const Value t193982[] = {TX(10271), Value(1.0), TX(1413), Value(1.0)}; invoke(t193981, NM(1753), SITE(123362), t193982, uint32_t(4)); }); });
(void)({ const Value t193983 = P14_81697; ({ const Value t193984[] = {({ const Value t193985[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3571, undefined, t193985, uint32_t(4)); }), TX(1413)}; invoke(t193983, NM(76), SITE(123363), t193984, uint32_t(2)); }); });
(void)({ const Value t193986 = P14_81697; ({ const Value t193987[] = {({ const Value t193988[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3571, undefined, t193988, uint32_t(4)); }), Value(13.0), Value(24.0), listed({listed({Value(0.0), listed({Value(72.0), Value(84.0), Value(80.0)})}), listed({Value(0.45), listed({Value(110.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(140.0), Value(160.0), Value(172.0)})}), listed({Value(1.0), listed({Value(168.0), Value(188.0), Value(200.0)})})})}; invoke(t193986, NM(1754), SITE(123364), t193987, uint32_t(4)); }); });
(void)({ const Value t193989 = P14_81697; ({ const Value t193990[] = {({ const Value t193991[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3571, undefined, t193991, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193989, NM(1753), SITE(123365), t193990, uint32_t(4)); }); });
(void)({ const Value t193992[] = {P14_81697, ({ const Value t193993[] = {TX(10272)}; call(G.run4_3570, undefined, t193993, uint32_t(1)); }), Value(2.8), TX(1413), Value(0.7)}; call(G.tube6_3593, undefined, t193992, uint32_t(5)); });
(void)({ const Value t193994[] = {P14_81697, ({ const Value t193995[] = {TX(10273)}; call(G.run4_3570, undefined, t193995, uint32_t(1)); }), Value(1.1), TX(1413), Value(0.5)}; call(G.tube6_3593, undefined, t193994, uint32_t(5)); });
(void)({ const Value t193996 = P14_81697; ({ const Value t193997[] = {({ const Value t193998[] = {TX(10274)}; call(G.shut_3569, undefined, t193998, uint32_t(1)); }), TX(1413)}; invoke(t193996, NM(76), SITE(123366), t193997, uint32_t(2)); }); });
(void)({ const Value t193999 = P14_81697; ({ const Value t194000[] = {({ const Value t194001[] = {TX(10274)}; call(G.shut_3569, undefined, t194001, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t193999, NM(1753), SITE(123367), t194000, uint32_t(4)); }); });
(void)({ const Value t194002[] = {P14_81697, TX(10275), Value(5.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194002, uint32_t(5)); });
(void)({ const Value t194003[] = {P14_81697, TX(10276), Value(5.6), TX(1413), Value(0.5)}; call(G.tube6_3593, undefined, t194003, uint32_t(5)); });
return undefined;
}
// oct 120279
Value w14123(const Call& c) { (void)c;     Value x_82650 = c[0]; Value y_82651 = c[1]; Value w_82652 = c[2]; Value h4_82653 = c[3]; Value c2_82654 = c[4]; 
return glue({TX(1625), add(Value((num(x_82650) - (num(w_82652) / 2.0))), c2_82654), TX(25), Value((num(y_82651) - (num(h4_82653) / 2.0))), TX(2430), Value((num(w_82652) - (2.0 * num(c2_82654)))), TX(2469), c2_82654, TX(25), c2_82654, TX(2431), Value((num(h4_82653) - (2.0 * num(c2_82654)))), TX(2469), Value((-num(c2_82654))), TX(25), c2_82654, TX(2430), Value(((2.0 * num(c2_82654)) - num(w_82652))), TX(2469), Value((-num(c2_82654))), TX(25), Value((-num(c2_82654))), TX(2431), Value(((2.0 * num(c2_82654)) - num(h4_82653))), TX(2427)});
}
// p 121634
Value f14170(double r_83060, double t_83061, double c2_83056, double s2_83057) { 
return glue({({ const Value t202978 = Value(((r_83060 * c2_83056) - (t_83061 * s2_83057))); ({ const Value t202979[] = {Value(2.0)}; invoke(t202978, NM(157), SITE(126850), t202979, uint32_t(1)); }); }), TX(25), ({ const Value t202980 = Value(((r_83060 * s2_83057) + (t_83061 * c2_83056))); ({ const Value t202981[] = {Value(2.0)}; invoke(t202980, NM(157), SITE(126851), t202981, uint32_t(1)); }); })});
}
// T44 123179
Value w14227(const Call& c) { (void)c;     Value P14_83391 = c[0]; 
return ({ const Value t205965 = get(get(P14_83391, NM(94), SITE(127877)), NM(542), SITE(127878)); truthy(t205965) ? t205965 : (truthy(get(get(P14_83391, NM(94), SITE(127879)), NM(1037), SITE(127880))) ? TX(2479) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// function 124435
Value w14343(const Call& c) { (void)c;     Value v_84036 = c[0]; 
return Value((num(v_84036) / 2.0));
}
// function 124711
Value w14391(const Call& c) { (void)c;   const Value set7_84237 = c.fn->held_()[0];  Value l_84240 = c[0]; 
return Value(({ Value t208471 = get(l_84240, NM(1), SITE(128692)); equal(t208471, get(set7_84237, NM(63), SITE(128693))); }));
}
// one7 125574
Value f14488(Value q2_84639, Value i_84640, Box* was_84637, Value gl_84635, Value O2_84634) { 
if (({ Value t209538 = was_84637->v; !equal(t209538, get(i_84640, NM(104), SITE(129735))); })) {
(void)({ const Value t209539 = gl_84635; ({ const Value t209540[] = {(was_84637->v = get(i_84640, NM(104), SITE(129736)))}; invoke(t209539, NM(899), SITE(129737), t209540, uint32_t(1)); }); });
}
(void)({ const Value t209541 = gl_84635; ({ const Value t209542[] = {TX(2422), ({ const Value t209543[] = {q2_84639}; call(O2_84634, undefined, t209543, uint32_t(1)); })}; invoke(t209541, NM(162), SITE(129738), t209542, uint32_t(2)); }); });
(void)({ const Value t209544 = gl_84635; ({ const Value t209545[] = {get(i_84640, NM(200), SITE(129739))}; invoke(t209544, NM(279), SITE(129740), t209545, uint32_t(1)); }); });
return undefined;
}
// quad2 125614
Value f14495(Value a2_84670, Value b_84671, Value c2_84672, Value d_84673, double u0_84674, double v0_84675, double u1_84676, double v1_84677, double k_84678, Box* n3_84665, Value v_84664) { 
if (({ Value t209706 = add(n3_84665->v, Value(42.0)); less(t209706, lengthOf(v_84664, SITE(129874)), 1); })) {
return undefined;
}
for (Walk t209707(listed({listed({a2_84670, Value(u0_84674), Value(v0_84675)}), listed({b_84671, Value(u1_84676), Value(v0_84675)}), listed({c2_84672, Value(u1_84676), Value(v1_84677)}), listed({a2_84670, Value(u0_84674), Value(v0_84675)}), listed({c2_84672, Value(u1_84676), Value(v1_84677)}), listed({d_84673, Value(u0_84674), Value(v1_84677)})})); t209707.next();) { const Value t209708 = listOf(t209707.now()); Value p_84679 = element(t209708, 0.0); Value x_84680 = element(t209708, 1.0); Value y_84681 = element(t209708, 2.0);
{
(void)({ double t209711 = ({ const double t209709 = num(n3_84665->v); n3_84665->v = Value((t209709 + 1.0)); t209709; }); ({ const Value t209710 = element(p_84679, 0.0); put(v_84664, Value(t209711), t209710); t209710; }); });
(void)({ double t209714 = ({ const double t209712 = num(n3_84665->v); n3_84665->v = Value((t209712 + 1.0)); t209712; }); ({ const Value t209713 = element(p_84679, 1.0); put(v_84664, Value(t209714), t209713); t209713; }); });
(void)({ double t209717 = ({ const double t209715 = num(n3_84665->v); n3_84665->v = Value((t209715 + 1.0)); t209715; }); ({ const Value t209716 = element(p_84679, 2.0); put(v_84664, Value(t209717), t209716); t209716; }); });
(void)({ const Value t209719 = x_84680; put(v_84664, Value(({ const double t209718 = num(n3_84665->v); n3_84665->v = Value((t209718 + 1.0)); t209718; })), t209719); t209719; });
(void)({ const Value t209721 = y_84681; put(v_84664, Value(({ const double t209720 = num(n3_84665->v); n3_84665->v = Value((t209720 + 1.0)); t209720; })), t209721); t209721; });
(void)({ const double t209723 = 0.0; put(v_84664, Value(({ const double t209722 = num(n3_84665->v); n3_84665->v = Value((t209722 + 1.0)); t209722; })), Value(t209723)); t209723; });
(void)({ const double t209725 = k_84678; put(v_84664, Value(({ const double t209724 = num(n3_84665->v); n3_84665->v = Value((t209724 + 1.0)); t209724; })), Value(t209725)); t209725; });
}
}
return undefined;
}
// function 127215
Value w14625(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_85499 = c.fn->held_()[0]; const Value st4_85465 = c.fn->held_()[1]; const Value s2_85468 = c.fn->held_()[2];   
return ({ const Value t212352 = get(self, NM(107), SITE(132207)); ({ const Value t212353[] = {self, K_85499, st4_85465, s2_85468}; invoke(t212352, NM(279), SITE(132208), t212353, uint32_t(4)); }); });
}
// a2 127975
Value f14709(double f3_86034) { Globals& G = *now_; 
return ({ const Value t213224[] = {({ const Value t213225[] = {Value((-140.0)), Value(140.0), ({ const Value t213226[] = {Value(f3_86034)}; call(G.clamp13_3863, undefined, t213226, uint32_t(1)); })}; call(G.mix10_3864, undefined, t213225, uint32_t(3)); })}; call(G.rad_3865, undefined, t213224, uint32_t(1)); });
}
// trip 128193
Value w14736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_86128 = ({ Value t213403 = get(self, NM(1180), SITE(133162)); (num(t213403) * num(get(G.U_107, NM(117), SITE(133163)))); });
return ((w_86128 < 1000.0) ? ({ const Value t213404 = Value(w_86128); ({ const Value t213405[] = {Value(1.0)}; invoke(t213404, NM(157), SITE(133164), t213405, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_86128)))));
}
// crank2 129084
Value w14834(const Call& c) { (void)c;     Value D9_86690 = c[0]; Value b_86691 = c[1]; Value h4_86692 = c[2]; Value t214823 = c[3]; if (t214823.undef()) t214823 = Value(4.0); Value x_86693 = t214823; Value t214824 = c[4]; if (t214824.undef()) t214824 = Value(8.6); Value y_86694 = t214824; 
double l_86695 = Jhypot(num(x_86693), num(y_86694)); Value e_86696 = listed({add(b_86691, Value((num(x_86693) * (1.0 + (0.6 / l_86695))))), add(h4_86692, Value((num(y_86694) * (1.0 + (0.6 / l_86695)))))});
(void)({ const Value t214825 = D9_86690; ({ const Value t214826[] = {({ const Value t214827 = D9_86690; ({ const Value t214828[] = {b_86691, h4_86692, Value(2.4)}; invoke(t214827, NM(40), SITE(134210), t214828, uint32_t(3)); }); }), TX(2434), Value(1.0), Value(1.0)}; invoke(t214825, NM(166), SITE(134211), t214826, uint32_t(4)); }); });
(void)({ const Value t214829 = D9_86690; ({ const Value t214830[] = {({ const Value t214831 = D9_86690; ({ const Value t214832[] = {b_86691, h4_86692, Value(2.4)}; invoke(t214831, NM(40), SITE(134212), t214832, uint32_t(3)); }); }), Value(0.35), TX(2466), Value(0.8), Value(1.0)}; invoke(t214829, NM(313), SITE(134213), t214830, uint32_t(5)); }); });
(void)({ const Value t214833 = D9_86690; ({ const Value t214834[] = {listed({listed({b_86691, h4_86692}), listed({add(b_86691, x_86693), add(h4_86692, y_86694)})}), Value(1.7), TX(2466), Value(0.95), Value(3.0)}; invoke(t214833, NM(168), SITE(134214), t214834, uint32_t(5)); }); });
(void)({ const Value t214835 = D9_86690; ({ const Value t214836[] = {listed({listed({Value((num(b_86691) - 0.3)), h4_86692}), listed({Value((num(add(b_86691, x_86693)) - 0.3)), add(h4_86692, y_86694)})}), Value(0.35), TX(1557), Value(0.4), Value(3.0)}; invoke(t214835, NM(168), SITE(134215), t214836, uint32_t(5)); }); });
(void)({ const Value t214837 = D9_86690; ({ const Value t214838[] = {({ const Value t214839 = D9_86690; ({ Arr* t214840 = array(2); spread(t214840, e_86696); t214840->push(Value(2.0)); const Value t214840r = invoke(t214839, NM(40), SITE(134216), t214840->a, uint32_t(t214840->n)); keep(t214840); t214840r; }); }), TX(1414), Value(1.0), Value(6.0)}; invoke(t214837, NM(166), SITE(134217), t214838, uint32_t(4)); }); });
(void)({ const Value t214841 = D9_86690; ({ const Value t214842[] = {({ const Value t214843 = D9_86690; ({ Arr* t214844 = array(2); spread(t214844, e_86696); t214844->push(Value(2.0)); const Value t214844r = invoke(t214843, NM(40), SITE(134218), t214844->a, uint32_t(t214844->n)); keep(t214844); t214844r; }); }), Value(0.3), TX(2448), Value(0.8), Value(6.0)}; invoke(t214841, NM(313), SITE(134219), t214842, uint32_t(5)); }); });
return undefined;
}
// also 129375
Value w14851(const Call& c) { (void)c;     Value P14_86750 = c[0]; Value near13_86751 = c[1]; Value far6_86752 = c[2]; 
(void)({ const Value t215173 = P14_86750; ({ const Value t215174[] = {({ const Value t215175 = far6_86752; ({ const Value t215176[] = {TX(13114)}; invoke(t215175, NM(584), SITE(134369), t215176, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t215173, NM(166), SITE(134370), t215174, uint32_t(2)); }); });
(void)({ const Value t215177 = P14_86750; ({ const Value t215178[] = {({ const Value t215179 = far6_86752; ({ const Value t215180[] = {TX(13115)}; invoke(t215179, NM(584), SITE(134371), t215180, uint32_t(1)); }); }), TX(1414)}; invoke(t215177, NM(166), SITE(134372), t215178, uint32_t(2)); }); });
{ double y_86753 = (-26.4);
for (; (y_86753 > (-33.0)); (void)(y_86753 = (y_86753 - 1.8))) {
(void)({ const Value t215182 = P14_86750; ({ const Value t215183[] = {({ const Value t215184 = far6_86752; ({ const Value t215185[] = {listed({listed({Value(69.0), Value(y_86753)}), listed({Value(76.2), Value((y_86753 - 0.4))})}), Value(false)}; invoke(t215184, NM(584), SITE(134373), t215185, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t215182, NM(168), SITE(134374), t215183, uint32_t(4)); }); });
} }
return undefined;
}
// upright2 130339
Value w14911(const Call& c) { (void)c;     Value box10_86936 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(34)))), TX(24)) ? ({ Value t216359 = get(box10_86936, NM(167), SITE(134951)); less(t216359, get(box10_86936, NM(30), SITE(134952)), 1); }) : ({ Value t216360 = global(NM(35), SITE(134953)); less(t216360, global(NM(34), SITE(134954)), 1); })));
}
// lensOf 130753
Value w14961(const Call& c) { Globals& G = *now_; (void)c;     Value i_87166 = c[0]; 
return ({ Value t216924; t216924 = ({ const Value t216925 = element(G.BIKES3_3963, i_87166); if (t216925.none()) goto L216923; get(t216925, NM(616), SITE(135492)); }); L216923: t216924; });
}
// sheet 130899
Value w14965(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_6214;
}
// function 131002
Value w14975(const Call& c) { (void)c;     Value q2_87191 = c[0]; 
return Value(({ Value t216991 = get(q2_87191, NM(1117), SITE(135543)); less(t216991, get(q2_87191, NM(852), SITE(135544)), 0); }));
}
// waveBoth 131284
Value w14997(const Call& c) { Globals& G = *now_; (void)c;     Value o_87331 = c[0]; Value u_87332 = c[1]; 
(void)({ const Value t217171[] = {o_87331, Value(G.STAND2_4002), Value((-3.0)), Value((-10.0)), TX(949), TX(949)}; call(G.pose2_4018, undefined, t217171, uint32_t(6)); });
double s2_87333 = std::sin(((num(u_87332) * G.TAU61_3977) * 1.1));
(void)({ const Value t217172 = o_87331; const Value t217173 = Value(11.0); const Value t217174 = element(t217172, t217173); const Value t217175 = add(t217174, Value((0.14 * s2_87333))); put(t217172, t217173, t217175); t217175; });
(void)({ const Value t217176 = o_87331; const Value t217177 = Value(9.0); const Value t217178 = element(t217176, t217177); const Value t217179 = add(t217178, Value((0.14 * s2_87333))); put(t217176, t217177, t217179); t217179; });
(void)({ const double t217180 = 1.0; put(o_87331, Value(13.0), Value(t217180)); t217180; });
return undefined;
}
// place 132069
Value w15058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87529 = c[0]; Value y_87530 = c[1]; 
Value g_87531 = get(self, NM(2975), SITE(136079)); double a2_87532 = ({ Value t217766 = get(g_87531, NM(746), SITE(136080)); (num(t217766) * (1.0 - num(get(self, NM(983), SITE(136081))))); });
if (!truthy(a2_87532)) {
{
(void)({ const Value t217767 = x_87529; set(self, NM(1767), t217767, SITE(136082)); t217767; });
(void)({ const Value t217768 = y_87530; set(self, NM(3218), t217768, SITE(136083)); t217768; });
return undefined;
}
}
double C1_87533 = std::cos(a2_87532); double S110_87534 = std::sin(a2_87532);
(void)({ const double t217770 = ({ double t217769 = (num(x_87529) * C1_87533); (t217769 - ((num(y_87530) - num(get(g_87531, NM(108), SITE(136084)))) * S110_87534)); }); set(self, NM(1767), Value(t217770), SITE(136085)); t217770; });
(void)({ const Value t217773 = ({ Value t217772 = ({ Value t217771 = get(g_87531, NM(108), SITE(136086)); add(t217771, Value(((num(y_87530) - num(get(g_87531, NM(108), SITE(136087)))) * C1_87533))); }); add(t217772, Value((num(x_87529) * S110_87534))); }); set(self, NM(3218), t217773, SITE(136088)); t217773; });
return undefined;
}
// outside 133869
Value w15172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(9), SITE(138613)), TX(13334)) && less(get(get(self, NM(584), SITE(138614)), NM(152), SITE(138615)), Value(0.8), 1)));
}
// function 134195
Value w15191(const Call& c) { (void)c;   const double r_88704 = num(c.fn->held_()[0]);  Value k_88706 = c[0]; 
return Value((num(k_88706) * r_88704));
}
// css7 134304
Value w15201(const Call& c) { (void)c;     Value c2_88804 = c[0]; Value t221531 = c[1]; if (t221531.undef()) t221531 = Value(1.0); Value a2_88805 = t221531; 
return glue({TX(75), ({ const Value t221532 = c2_88804; ({ const Value t221533[] = {Value(function(w15202, "", 1, {}, 2))}; invoke(t221532, NM(41), SITE(139302), t221533, uint32_t(1)); }); }), TX(25), a2_88805, TX(76)});
}
// X 134563
double f15224(double v_88861, Value box10_88854, Value m3_88857, Value k_88856) { 
return ({ double t221677 = (num(get(box10_88854, NM(30), SITE(139461))) / 2.0); (t221677 + ((v_88861 - num(m3_88857)) * num(k_88856))); });
}
// function 135359
Value w15325(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_89214 = c.fn->held_()[0]; const Value cars6_89213 = c.fn->held_()[1];  Value e_89217 = c[0]; 
Value d_89218 = get(e_89217, NM(607), SITE(140724));
if ((({ Value t222884 = get(d_89218, NM(92), SITE(140725)); !equal(t222884, get(self, NM(92), SITE(140726))); }) || ({ Value t222885 = get(d_89218, NM(179), SITE(140727)); !equal(t222885, get(self, NM(179), SITE(140728))); }))) {
return undefined;
}
if (truthy(get(d_89218, NM(838), SITE(140729)))) {
{
(void)({ const Value t222886 = store5_89214; ({ const Value t222887[] = {add(TX(13392), get(d_89218, NM(92), SITE(140730))), made(SHAPE(2124), {get(d_89218, NM(179), SITE(140731)), get(d_89218, NM(1849), SITE(140732))})}; invoke(t222886, NM(162), SITE(140733), t222887, uint32_t(2)); }); });
(void)({ const Value t222888 = null; set(self, NM(768), t222888, SITE(140734)); t222888; });
(void)({ const Value t222889 = get(self, NM(3339), SITE(140735)); invoke(t222889, NM(3361), SITE(140736), nullptr, uint32_t(0)); });
(void)({ const Value t222890 = self; invoke(t222890, NM(3360), SITE(140737), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_89218, NM(1849), SITE(140738)), NM(28), SITE(140739)), SITE(140740)), Value(1.0), 1)) {
{
(void)({ const Value t222891 = get(d_89218, NM(1849), SITE(140741)); set(self, NM(768), t222891, SITE(140742)); t222891; });
(void)({ const Value t222892 = get(self, NM(461), SITE(140743)); ({ const Value t222893[] = {({ const Value t222894 = self; invoke(t222894, NM(910), SITE(140744), nullptr, uint32_t(0)); }), get(element(cars6_89213, get(d_89218, NM(92), SITE(140745))), NM(1849), SITE(140746)), get(d_89218, NM(1849), SITE(140747))}; invoke(t222892, NM(162), SITE(140748), t222893, uint32_t(3)); }); });
}
}
}
return undefined;
}
// show3 135384
Value w15329(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_89230 = c.fn->held_()[0]; const Value at14_89229 = c.fn->held_()[1]; const Value beside4_89231 = c.fn->held_()[2];  Value d_89239 = c[0]; 
if (truthy(element(side7_89230, d_89239))) {
return undefined;
}
Value c2_89240 = ({ const Value t222914 = global(NM(31), SITE(140767)); ({ const Value t222915[] = {TX(310)}; invoke(t222914, NM(604), SITE(140768), t222915, uint32_t(1)); }); });
(void)({ Value t222917 = get(c2_89240, NM(46), SITE(140769)); ({ const Value t222916 = add(Value((num(d_89239) * 108.0)), TX(4454)); set(t222917, NM(37), t222916, SITE(140770)); t222916; }); });
(void)({ const Value t222918 = call(at14_89229, undefined, nullptr, uint32_t(0)); ({ const Value t222919[] = {c2_89240}; invoke(t222918, NM(2241), SITE(140771), t222919, uint32_t(1)); }); });
const Value t222920 = get(self, NM(3339), SITE(140772)); needObject(t222920); Value cars6_89241 = get(t222920, NM(1375), SITE(140773)); Value i_89242 = ({ const Value t222921[] = {d_89239}; call(beside4_89231, undefined, t222921, uint32_t(1)); });
(void)({ const Value t222922 = G.U_107; ({ const Value t222923[] = {null, element(cars6_89241, i_89242)}; invoke(t222922, NM(162), SITE(140774), t222923, uint32_t(2)); }); });
(void)({ const Value t222924 = self; ({ const Value t222925[] = {c2_89240, i_89242}; invoke(t222924, NM(91), SITE(140775), t222925, uint32_t(2)); }); });
(void)({ const Value t222926 = G.U_107; ({ const Value t222927[] = {null, element(cars6_89241, get(self, NM(92), SITE(140776)))}; invoke(t222926, NM(162), SITE(140777), t222927, uint32_t(2)); }); });
(void)({ const Value t222928 = c2_89240; put(side7_89230, d_89239, t222928); t222928; });
return undefined;
}
// function 135628
Value w15365(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t223290 = self; ({ const Value t223291[] = {get(self, NM(92), SITE(141171)), get(self, NM(104), SITE(141172))}; invoke(t223290, NM(1849), SITE(141173), t223291, uint32_t(2)); }); });
}
// function 135923
Value w15393(const Call& c) { (void)c;     Value p2_89410 = c[0]; 
return get(get(p2_89410, NM(110), SITE(141487)), NM(889), SITE(141488));
}
// alarm 136171
Value w15401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_89435 = get(self, NM(919), SITE(141599));
if (truthy(({ const Value t223753 = get(n3_89435, NM(1950), SITE(141600)); !truthy(t223753) ? t223753 : Value(({ double t223752 = ({ Value t223751 = get(self, NM(104), SITE(141601)); (num(t223751) - num(get(n3_89435, NM(836), SITE(141602)))); }); (t223752 < (G.CALM4_4134 + 1.0)); })); }))) {
{
(void)({ const bool t223754 = false; set(n3_89435, NM(1950), Value(t223754), SITE(141603)); t223754; });
(void)({ const Value t223755 = get(self, NM(104), SITE(141604)); set(n3_89435, NM(3419), t223755, SITE(141605)); t223755; });
(void)({ const Value t223756 = Value(array()); set(self, NM(424), t223756, SITE(141606)); t223756; });
}
}
if (truthy(get(n3_89435, NM(1950), SITE(141607)))) {
{
(void)({ const Value t223757 = self; ({ const Value t223758[] = {Value(3.0), listed({TX(976), TX(13521)}), made(SHAPE(2131), {Value(0.5), Value(true)})}; invoke(t223757, NM(2613), SITE(141608), t223758, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_89435, NM(3419), SITE(141609)))) {
(void)({ const double t223760 = ({ Value t223759 = get(n3_89435, NM(3419), SITE(141610)); Jmax(num(t223759), num(add(get(self, NM(104), SITE(141611)), Value(2.4)))); }); set(n3_89435, NM(3419), Value(t223760), SITE(141612)); t223760; });
}
(void)({ const Value t223761 = self; ({ const Value t223762[] = {Value(3.0), Value(0.4)}; invoke(t223761, NM(2006), SITE(141613), t223762, uint32_t(2)); }); });
(void)({ const double t223763 = Jmax(num(get(self, NM(2035), SITE(141614))), 0.9); set(self, NM(2035), Value(t223763), SITE(141615)); t223763; });
(void)({ const double t223765 = Jmax(num(({ const Value t223764 = get(self, NM(1426), SITE(141616)); truthy(t223764) ? t223764 : Value(0.0); })), 9.0); set(self, NM(1426), Value(t223765), SITE(141617)); t223765; });
(void)({ const Value t223766 = self; ({ const Value t223767[] = {Value(3.0), listed({TX(976), TX(13521), TX(976)}), made(SHAPE(2131), {Value(0.8), Value(true)})}; invoke(t223766, NM(2613), SITE(141618), t223767, uint32_t(3)); }); });
(void)({ const Value t223768 = self; invoke(t223768, NM(3409), SITE(141619), nullptr, uint32_t(0)); });
return undefined;
}
// function 136326
Value w15417(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_89475 = c.fn->held_()[0];   
if (truthy(({ const Value t224065 = n3_89475; const double t224067 = num(get(t224065, NM(1972), SITE(141916))); const double t224068 = (t224067 + 1.0); set(t224065, NM(1972), Value(t224068), SITE(141917)); t224067; }))) {
return undefined;
}
(void)({ const Value t224069 = self; ({ const Value t224070[] = {Value(0.3)}; invoke(t224069, NM(3152), SITE(141918), t224070, uint32_t(1)); }); });
(void)({ const Value t224071 = self; ({ const Value t224072[] = {Value(0.35), Value(1.0), TX(13536), made(SHAPE(2132), {add(Value(0.5), ({ const Value t224073 = self; invoke(t224073, NM(1250), SITE(141919), nullptr, uint32_t(0)); }))})}; invoke(t224071, NM(3404), SITE(141920), t224072, uint32_t(4)); }); });
(void)({ const Value t224074 = self; ({ const Value t224075[] = {Value(0.75), Value(1.0), listed({TX(781), TX(1210), TX(13521), TX(781)}), made(SHAPE(2130), {Value(0.35)})}; invoke(t224074, NM(3404), SITE(141921), t224075, uint32_t(4)); }); });
return undefined;
}
// mix 136789
Value w15481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89683 = c[0]; Value dt_89684 = c[1]; 
if ((!truthy(({ const Value t224786 = self; invoke(t224786, NM(3438), SITE(142629), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(167), SITE(142630)), NM(3433), SITE(142631)), NM(499), SITE(142632)), TX(13545)))) {
return undefined;
}
(void)({ const Value t224787 = self; invoke(t224787, NM(3263), SITE(142633), nullptr, uint32_t(0)); });
Value here3_89685 = ({ const Value t224788 = self; invoke(t224788, NM(102), SITE(142634), nullptr, uint32_t(0)); }); Value S37_89686 = get(self, NM(3387), SITE(142635)); Value c2_89687 = get(self, NM(3433), SITE(142636)); Value a2_89688 = get(c2_89687, NM(3434), SITE(142637));
double x_89689 = (Jmax(0.0, (std::fabs((num(({ const Value t224789 = get(t_89683, NM(1716), SITE(142638)); truthy(t224789) ? t224789 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_89690 = Jmax(0.42, (1.0 / (1.0 + (x_89689 * x_89689)))); double loud_89691 = (truthy(get(t_89683, NM(2211), SITE(142642))) ? ({ Value t224796 = ({ const Value t224790[] = {Value(({ Value t224793 = ({ const Value t224791 = get(t_89683, NM(28), SITE(142639)); truthy(t224791) ? t224791 : Value(0.0); }); (num(t224793) / num(({ const Value t224792 = get(t_89683, NM(1783), SITE(142640)); truthy(t224792) ? t224792 : Value(7000.0); }))); }))}; call(G.lim2_4138, undefined, t224790, uint32_t(1)); }); (num(t224796) * (0.3 + (0.7 * num(({ const Value t224794[] = {({ const Value t224795 = get(t_89683, NM(2397), SITE(142641)); truthy(t224795) ? t224795 : Value(0.0); })}; call(G.lim2_4138, undefined, t224794, uint32_t(1)); }))))); }) : 0.0); bool talk3_89692 = less(({ const Value t224797 = get(t_89683, NM(2225), SITE(142643)); truthy(t224797) ? t224797 : Value(0.0); }), Value(0.0), 1); double open10_89693 = (equal(get(self, NM(703), SITE(142644)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t224799 = add(({ const Value t224798 = get(self, NM(358), SITE(142645)); truthy(t224798) ? t224798 : Value(0.0); }), dt_89684); set(self, NM(358), t224799, SITE(142646)); t224799; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t224800 = 0.0; set(self, NM(358), Value(t224800), SITE(142647)); t224800; });
(void)({ const double t224802 = (num(({ const Value t224801 = get(self, NM(388), SITE(142648)); !t224801.none() ? t224801 : Value(0.0); })) - 0.05); set(self, NM(388), Value(t224802), SITE(142649)); t224802; });
if (less(get(self, NM(388), SITE(142650)), Value(0.0), 2)) {
{
(void)({ const double t224803 = (1.5 + (3.0 * chance())); set(self, NM(388), Value(t224803), SITE(142651)); t224803; });
(void)({ const double t224804 = ((chance() * 2.0) - 1.0); set(self, NM(3470), Value(t224804), SITE(142652)); t224804; });
}
}
(void)({ const Value t224810 = ({ Value t224809 = ({ const Value t224805 = get(self, NM(1237), SITE(142653)); truthy(t224805) ? t224805 : Value(0.0); }); add(t224809, Value((({ Value t224808 = ({ const Value t224806 = get(self, NM(3470), SITE(142654)); truthy(t224806) ? t224806 : Value(0.0); }); (num(t224808) - num(({ const Value t224807 = get(self, NM(1237), SITE(142655)); truthy(t224807) ? t224807 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1237), t224810, SITE(142656)); t224810; });
Value w_89694 = get(self, NM(1237), SITE(142657));
(void)({ const Value t224811 = get(get(self, NM(904), SITE(142658)), NM(603), SITE(142659)); ({ const Value t224812[] = {Value(({ double t224814 = (((((num(get(self, NM(2221), SITE(142660))) * open10_89693) * (0.35 + (0.65 * near13_89690))) * (talk3_89692 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_89691))) * 1.4); (t224814 * num(({ const Value t224813[] = {Value((2.6 * num(w_89694)))}; call(G.db_4139, undefined, t224813, uint32_t(1)); }))); })), a2_89688, Value(0.12)}; invoke(t224811, NM(3436), SITE(142661), t224812, uint32_t(3)); }); });
(void)({ const Value t224815 = get(get(self, NM(256), SITE(142662)), NM(3454), SITE(142663)); ({ const Value t224816[] = {Value(({ double t224817 = ((equal(get(self, NM(703), SITE(142664)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_89690))); (t224817 * (1.0 + (0.3 * num(w_89694)))); })), a2_89688, Value(0.15)}; invoke(t224815, NM(3436), SITE(142665), t224816, uint32_t(3)); }); });
Value kind3_89695 = (truthy(here3_89685) ? element(listed({TX(26), TX(1003), TX(13546), TX(62)}), S37_89686) : TX(26));
if (truthy(({ const bool t224825 = !equal(({ const Value t224821 = ({ Value t224819; t224819 = ({ const Value t224820 = get(self, NM(545), SITE(142666)); if (t224820.none()) goto L224818; get(t224820, NM(9), SITE(142667)); }); L224818: t224819; }); truthy(t224821) ? t224821 : TX(26); }), kind3_89695); t224825 ? Value(t224825) : ({ Value t224823; t224823 = ({ const Value t224824 = get(self, NM(545), SITE(142668)); if (t224824.none()) goto L224822; get(t224824, NM(2029), SITE(142669)); }); L224822: t224823; }); }))) {
{
if (truthy(get(self, NM(545), SITE(142670)))) {
{
(void)({ const Value t224826 = self; ({ const Value t224827[] = {get(self, NM(545), SITE(142671)), Value(0.0), Value(2.0), Value(true)}; invoke(t224826, NM(964), SITE(142672), t224827, uint32_t(4)); }); });
if (truthy(get(get(self, NM(545), SITE(142673)), NM(2029), SITE(142674)))) {
(void)({ const Value t224828 = add(get(self, NM(104), SITE(142675)), Value(20.0)); set(self, NM(3471), t224828, SITE(142676)); t224828; });
}
(void)({ const Value t224829 = null; set(self, NM(545), t224829, SITE(142677)); t224829; });
}
}
if (truthy(({ const Value t224833 = ({ const Value t224830 = kind3_89695; !truthy(t224830) ? t224830 : Value(!truthy(get(self, NM(3014), SITE(142678)))); }); !truthy(t224833) ? t224833 : Value(({ Value t224832 = get(self, NM(104), SITE(142679)); less(t224832, ({ const Value t224831 = get(self, NM(3471), SITE(142680)); truthy(t224831) ? t224831 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t224834 = true; set(self, NM(3014), Value(t224834), SITE(142681)); t224834; });
(void)({ const Value t224837 = ({ const Value t224835 = self; ({ const Value t224836[] = {kind3_89695}; invoke(t224835, NM(917), SITE(142682), t224836, uint32_t(1)); }); }); ({ const Value t224838[] = {Value(function(w15482, "", 1, {self}, 2))}; invoke(t224837, NM(1200), SITE(142683), t224838, uint32_t(1)); }); });
}
}
}
}
Value want_89696 = ({ const Value t224839 = self; invoke(t224839, NM(261), SITE(142684), nullptr, uint32_t(0)); });
if (truthy(({ Value t224841; t224841 = ({ const Value t224842 = get(self, NM(545), SITE(142685)); if (t224842.none()) goto L224840; get(t224842, NM(603), SITE(142686)); }); L224840: t224841; }))) {
(void)({ const Value t224843 = get(get(get(self, NM(545), SITE(142687)), NM(603), SITE(142688)), NM(603), SITE(142689)); ({ const Value t224844[] = {get(want_89696, NM(545), SITE(142690)), a2_89688, Value((less(get(self, NM(2035), SITE(142692)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3391), SITE(142691))) ? 0.5 : 0.6)))}; invoke(t224843, NM(3436), SITE(142693), t224844, uint32_t(3)); }); });
}
for (Keys t224845(G.LAYER_4140); t224845.next();) { Value k_89698 = t224845.now();
{
Value L2_89699 = ({ const Value t224847 = get(self, NM(470), SITE(142694)); const Value t224848 = k_89698; Value t224846 = element(t224847, t224848); if (!truthy(t224846)) { t224846 = made(SHAPE(2151), {null, Value(0.0), Value((-99.0))}); put(t224847, t224848, t224846); } t224846; }); Value up6_89700 = element(want_89696, k_89698); Value soon2_89701 = ({ const bool t224853 = less(up6_89700, Value(0.003), 1); t224853 ? Value(t224853) : ({ const Value t224852 = here3_89685; !truthy(t224852) ? t224852 : ({ const Value t224849 = G.LAYER_4140; const Value t224850 = element(t224849, k_89698); ({ const Value t224851[] = {self}; call(t224850, t224849, t224851, uint32_t(1)); }); }); }); });
if (truthy(({ Value t224855; t224855 = ({ const Value t224856 = get(L2_89699, NM(76), SITE(142695)); if (t224856.none()) goto L224854; get(t224856, NM(2029), SITE(142696)); }); L224854: t224855; }))) {
{
(void)({ const Value t224857 = null; set(L2_89699, NM(76), t224857, SITE(142697)); t224857; });
(void)({ const Value t224858 = add(get(self, NM(104), SITE(142698)), Value(20.0)); set(L2_89699, NM(1537), t224858, SITE(142699)); t224858; });
}
}
if (truthy(({ const Value t224862 = ({ const Value t224860 = ({ const Value t224859 = soon2_89701; !truthy(t224859) ? t224859 : Value(!truthy(get(L2_89699, NM(76), SITE(142700)))); }); !truthy(t224860) ? t224860 : Value(!truthy(get(L2_89699, NM(903), SITE(142701)))); }); !truthy(t224862) ? t224862 : Value(({ Value t224861 = get(self, NM(104), SITE(142702)); less(t224861, get(L2_89699, NM(1537), SITE(142703)), 1); })); }))) {
{
(void)({ const bool t224863 = true; set(L2_89699, NM(903), Value(t224863), SITE(142704)); t224863; });
(void)({ const Value t224866 = ({ const Value t224864 = self; ({ const Value t224865[] = {k_89698}; invoke(t224864, NM(917), SITE(142705), t224865, uint32_t(1)); }); }); ({ const Value t224867[] = {Value(function(w15483, "", 1, {L2_89699, self}, 2))}; invoke(t224866, NM(1200), SITE(142706), t224867, uint32_t(1)); }); });
}
}
if (truthy(({ Value t224869; t224869 = ({ const Value t224870 = get(L2_89699, NM(76), SITE(142707)); if (t224870.none()) goto L224868; get(t224870, NM(603), SITE(142708)); }); L224868: t224869; }))) {
{
(void)({ const Value t224871 = get(get(get(L2_89699, NM(76), SITE(142709)), NM(603), SITE(142710)), NM(603), SITE(142711)); ({ const Value t224872[] = {up6_89700, a2_89688, Value(0.5)}; invoke(t224871, NM(3436), SITE(142712), t224872, uint32_t(3)); }); });
if (truthy(soon2_89701)) {
(void)({ const Value t224873 = get(self, NM(104), SITE(142713)); set(L2_89699, NM(6), t224873, SITE(142714)); t224873; });
} else {
if ((({ Value t224874 = get(self, NM(104), SITE(142715)); (num(t224874) - num(get(L2_89699, NM(6), SITE(142716)))); }) > 25.0)) {
{
(void)({ const Value t224875 = self; ({ const Value t224876[] = {get(L2_89699, NM(76), SITE(142717)), Value(0.0), Value(0.5), Value(true)}; invoke(t224875, NM(964), SITE(142718), t224876, uint32_t(4)); }); });
(void)({ const Value t224877 = null; set(L2_89699, NM(76), t224877, SITE(142719)); t224877; });
}
}
}
}
}
}
}
return undefined;
}
// function 136873
Value w15501(const Call& c) { (void)c;     Value e_89731 = c[0]; 
return Value((({ double t225000 = ({ Value t224997 = ({ Value t224995 = ({ Value t224991 = ({ const Value t224987 = e_89731; ({ const Value t224988[] = {TX(40)}; invoke(t224987, NM(6), SITE(142775), t224988, uint32_t(1)); }); }); add(t224991, Value((0.6 * num(({ const Value t224989 = e_89731; ({ const Value t224990[] = {Value(700.0)}; invoke(t224989, NM(183), SITE(142776), t224990, uint32_t(1)); }); }))))); }); add(t224995, Value(({ double t224994 = (0.4 * num(({ const Value t224992 = e_89731; ({ const Value t224993[] = {TX(1743)}; invoke(t224992, NM(6), SITE(142777), t224993, uint32_t(1)); }); }))); (t224994 * double(equal(get(e_89731, NM(63), SITE(142778)), TX(19)))); }))); }); (num(t224997) * ({ double t224996 = (num(get(e_89731, NM(3472), SITE(142779))) * 1.6); (t224996 + (0.5 * num(get(e_89731, NM(231), SITE(142780))))); })); }); (t225000 * num(({ const Value t224998 = e_89731; ({ const Value t224999[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t224998, NM(374), SITE(142781), t224999, uint32_t(3)); }); }))); }) * 0.8));
}
// function 136999
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value e_89848 = c[0]; 
return Value((({ Value t225836 = ({ Value t225834 = ({ const Value t225832[] = {e_89848, TX(13590), TX(1969), TX(13585), TX(13591)}; call(G.at11_4146, undefined, t225832, uint32_t(5)); }); add(t225834, Value((equal(get(e_89848, NM(63), SITE(143187)), TX(13589)) ? (0.5 * num(({ const Value t225833[] = {e_89848, TX(7673), TX(7724), TX(1969), TX(13578)}; call(G.at11_4146, undefined, t225833, uint32_t(5)); }))) : 0.0))); }); (num(t225836) * num(({ const Value t225835[] = {e_89848, Value(1.6), Value(3.5)}; call(G.airy_4151, undefined, t225835, uint32_t(3)); }))); }) * 0.8));
}
// function 137204
Value w15761(const Call& c) { (void)c;     Value e_89999 = c[0]; 
return Value((({ Value t226735 = ({ Value t226732 = get(e_89999, NM(300), SITE(143615)); add(t226732, Value((0.4 * num(get(e_89999, NM(3473), SITE(143616)))))); }); (num(t226735) * num(add(Value(0.5), ({ const Value t226733 = e_89999; ({ const Value t226734[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t226733, NM(374), SITE(143617), t226734, uint32_t(3)); }); })))); }) * 0.9));
}
// between 137336
Value w15861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227425 = listOf(c[0]); Value a2_90101 = element(t227425, 0.0); Value b_90102 = element(t227425, 1.0); 
return add(a2_90101, Value(({ double t227427 = (num(b_90102) - num(a2_90101)); (t227427 * num(({ const Value t227426 = self; invoke(t227426, NM(1250), SITE(144031), nullptr, uint32_t(0)); }))); })));
}
// function 137397
Value w15871(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_90134 = c.fn->held_()[0]; const Value r_90135 = c.fn->held_()[1];  Value i_90136 = c[0]; 
return Value((equal(get(i_90136, NM(149), SITE(144123)), what_90134) && less(Value(({ double t227567 = ({ Value t227566 = get(i_90136, NM(64), SITE(144124)); (num(t227566) - num(get(self, NM(1716), SITE(144125)))); }); Jhypot(t227567, num(get(i_90136, NM(88), SITE(144126)))); })), r_90135, 0)));
}
// function 137744
Value w15919(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_90332 = c[0]; 
return Value((equal(get(i_90332, NM(149), SITE(144796)), TX(7109)) && (({ double t228261 = ({ Value t228260 = get(i_90332, NM(64), SITE(144797)); (num(t228260) - num(get(self, NM(1716), SITE(144798)))); }); Jhypot(t228261, num(get(i_90332, NM(88), SITE(144799)))); }) < 1500.0)));
}
// puff3 138935
double f16040(double k_90826, double p_90827, Value t_90815) { Globals& G = *now_; 
double u_90828 = ({ double t230128 = (num(t_90815) / p_90827); (t230128 + (3.0 * num(({ const Value t230127[] = {Value(84.0), Value(k_90826), Value((num(t_90815) / 31.0))}; call(G.noise_30, undefined, t230127, uint32_t(3)); })))); }); double i_90829 = std::floor(u_90828); double f3_90830 = (u_90828 - i_90829); Value v_90831 = ({ const Value t230129[] = {Value(85.0), Value(k_90826), Value(i_90829)}; call(G.hash_29, undefined, t230129, uint32_t(3)); });
return ({ double t230131 = ((num(v_90831) * num(v_90831)) * ((f3_90830 < 0.22) ? (f3_90830 / 0.22) : Jpow(((1.0 - f3_90830) / 0.78), 1.6))); (t230131 * (1.0 + (0.35 * num(({ const Value t230130[] = {Value(86.0), Value(k_90826), Value((num(t_90815) / 0.42))}; call(G.noise_30, undefined, t230130, uint32_t(3)); }))))); });
}
// function 139383
Value w16093(const Call& c) { (void)c;     Value a2_91037 = c[0]; const Value t230690 = listOf(c[1]); Value c2_91038 = element(t230690, 1.0); 
return add(a2_91037, element(c2_91038, 1.0));
}
// function 139444
Value w16114(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_91089 = c.fn->held_()[0];  Value c2_91090 = c[0]; 
return element(element(get(self, NM(150), SITE(147249)), q2_91089), c2_91090);
}
// function 139514
Value w16134(const Call& c) { (void)c;     Value l_91148 = c[0]; 
return ({ const Value t230980 = l_91148; ({ const Value t230981[] = {Value(function(w16135, "", 1, {}, 2))}; invoke(t230980, NM(41), SITE(147354), t230981, uint32_t(1)); }); });
}
// paint 140669
Value w16208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91612 = c[0]; Value light4_91613 = c[1]; 
Value x_91614 = ({ const Value t232414 = get(self, NM(64), SITE(148551)); invoke(t232414, NM(1169), SITE(148552), nullptr, uint32_t(0)); });
if ((!truthy(x_91614) || ({ Value t232415 = get(self, NM(92), SITE(148553)); equal(t232415, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t232416 = get(self, NM(64), SITE(148554)); needObject(t232416); Value w_91615 = get(t232416, NM(30), SITE(148555)); Value h4_91616 = get(t232416, NM(167), SITE(148556)); Value v_91617 = get(self, NM(150), SITE(148557));
(void)({ const Value t232417 = self; ({ const Value t232418[] = {w_91615, h4_91616}; invoke(t232417, NM(424), SITE(148558), t232418, uint32_t(2)); }); });
Value s2_91618 = get(self, NM(64), SITE(148559)); Value F6_91619 = (equal(get(x_91614, NM(286), SITE(148561)), Value(true)) ? get(x_91614, NM(255), SITE(148560)) : null); double PW2_91620 = Jround(({ Value t232419 = get(s2_91618, NM(30), SITE(148562)); (num(t232419) * num(get(s2_91618, NM(766), SITE(148563)))); })); double PH2_91621 = Jround(({ Value t232420 = get(s2_91618, NM(167), SITE(148564)); (num(t232420) * num(get(s2_91618, NM(766), SITE(148565)))); })); Value fresh4_91622 = ({ const Value t232423 = ({ const Value t232422 = ({ const Value t232421 = get(s2_91618, NM(2260), SITE(148566)); truthy(t232421) ? t232421 : Value(!truthy(get(self, NM(2768), SITE(148567)))); }); truthy(t232422) ? t232422 : Value(!equal(get(get(self, NM(2768), SITE(148568)), NM(51), SITE(148569)), Value(PW2_91620))); }); truthy(t232423) ? t232423 : Value(!equal(get(get(self, NM(2768), SITE(148570)), NM(344), SITE(148571)), Value(PH2_91621))); });
if (truthy(fresh4_91622)) {
{
(void)({ const bool t232424 = false; set(s2_91618, NM(2260), Value(t232424), SITE(148572)); t232424; });
(void)({ const Value t232427 = ({ const Value t232425 = global(NM(31), SITE(148573)); ({ const Value t232426[] = {TX(310)}; invoke(t232425, NM(604), SITE(148574), t232426, uint32_t(1)); }); }); set(self, NM(2768), t232427, SITE(148575)); t232427; });
(void)({ const double t232428 = PW2_91620; set(get(self, NM(2768), SITE(148576)), NM(51), Value(t232428), SITE(148577)); t232428; });
(void)({ const double t232429 = PH2_91621; set(get(self, NM(2768), SITE(148578)), NM(344), Value(t232429), SITE(148579)); t232429; });
Value b_91628 = ({ const Value t232430 = get(self, NM(2768), SITE(148580)); ({ const Value t232431[] = {TX(311)}; invoke(t232430, NM(605), SITE(148581), t232431, uint32_t(1)); }); });
(void)({ const Value t232432 = b_91628; ({ const Value t232433[] = {get(s2_91618, NM(766), SITE(148582)), Value(0.0), Value(0.0), get(s2_91618, NM(766), SITE(148583)), Value(0.0), Value(0.0)}; invoke(t232432, NM(1020), SITE(148584), t232433, uint32_t(6)); }); });
(void)({ const Value t232434 = self; ({ const Value t232435[] = {b_91628, w_91615, h4_91616}; invoke(t232434, NM(398), SITE(148585), t232435, uint32_t(3)); }); });
(void)({ const double t232436 = 0.0; set(self, NM(2555), Value(t232436), SITE(148586)); t232436; });
}
}
if (truthy(({ const bool t232443 = (({ Value t232437 = get(self, NM(105), SITE(148587)); less(t232437, get(self, NM(2555), SITE(148588)), 3); }) || ({ Value t232438 = get(self, NM(2555), SITE(148589)); less(t232438, add(get(self, NM(105), SITE(148590)), Value(1.0)), 1); })); t232443 ? Value(t232443) : ({ const Value t232442 = F6_91619; !truthy(t232442) ? t232442 : Value(({ Value t232441 = ({ const Value t232439 = get(F6_91619, NM(1302), SITE(148591)); ({ const Value t232440[] = {get(self, NM(2768), SITE(148592))}; invoke(t232439, NM(159), SITE(148593), t232440, uint32_t(1)); }); }); !equal(t232441, get(self, NM(2233), SITE(148594))); })); }); }))) {
{
(void)({ const Value t232444 = add(get(self, NM(105), SITE(148595)), Value(0.08)); set(self, NM(2555), t232444, SITE(148596)); t232444; });
if (truthy(F6_91619)) {
(void)({ const Value t232445 = self; ({ const Value t232446[] = {F6_91619, t_91612}; invoke(t232445, NM(2523), SITE(148597), t232446, uint32_t(2)); }); });
} else {
(void)({ const Value t232447 = self; ({ Arr* t232448 = array(3); t232448->push(({ const Value t232449 = get(self, NM(2768), SITE(148598)); ({ const Value t232450[] = {TX(311)}; invoke(t232449, NM(605), SITE(148599), t232450, uint32_t(1)); }); })); t232448->push(t_91612); spread(t232448, get(self, NM(317), SITE(148600))); const Value t232448r = invoke(t232447, NM(1881), SITE(148601), t232448->a, uint32_t(t232448->n)); keep(t232448); t232448r; }); });
}
}
}
(void)({ const Value t232451 = x_91614; invoke(t232451, NM(54), SITE(148602), nullptr, uint32_t(0)); });
(void)({ const Value t232452 = x_91614; ({ const Value t232453[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232452, NM(1020), SITE(148603), t232453, uint32_t(6)); }); });
(void)({ const Value t232454 = x_91614; ({ const Value t232455[] = {get(self, NM(2768), SITE(148604)), Value(0.0), Value(0.0)}; invoke(t232454, NM(164), SITE(148605), t232455, uint32_t(3)); }); });
(void)({ const Value t232456 = x_91614; invoke(t232456, NM(61), SITE(148606), nullptr, uint32_t(0)); });
(void)({ const Value t232457 = self; ({ const Value t232458[] = {x_91614}; invoke(t232457, NM(2490), SITE(148607), t232458, uint32_t(1)); }); });
(void)({ const Value t232459 = self; ({ const Value t232460[] = {x_91614}; invoke(t232459, NM(3577), SITE(148608), t232460, uint32_t(1)); }); });
Value A3_91623 = ({ Value t232461 = G.ART_1167; element(t232461, get(self, NM(92), SITE(148609))); }); Value X_91624 = get(v_91617, NM(90), SITE(148610)); bool bike_91625 = equal(get(get(self, NM(2141), SITE(148611)), NM(9), SITE(148612)), TX(1216)); Value whirl_91626 = ({ const Value t232462[] = {Value(((num(get(self, NM(879), SITE(148613))) - 12.0) / 20.0))}; call(G.clamp22_4218, undefined, t232462, uint32_t(1)); });
(void)({ Value t232466 = ({ const Value t232463[] = {Value((num(({ Value t232464 = get(A3_91623, NM(514), SITE(148614)); add(t232464, get(A3_91623, NM(512), SITE(148615))); })) / 2.0))}; call(X_91624, undefined, t232463, uint32_t(1)); }); double t232467 = (num(get(v_91617, NM(33), SITE(148616))) - 1.0); double t232468 = ({ double t232465 = (num(lengthOf(A3_91623, SITE(148617))) * 0.55); (t232465 * num(get(v_91617, NM(117), SITE(148618)))); }); double t232469 = (0.13 * num(get(v_91617, NM(117), SITE(148619)))); f1710(x_91614, t232466, Value(t232467), Value(t232468), Value(t232469), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t232470 = self; ({ const Value t232471[] = {x_91614}; invoke(t232470, NM(402), SITE(148620), t232471, uint32_t(1)); }); });
(void)({ const Value t232472 = self; ({ const Value t232473[] = {x_91614, t_91612}; invoke(t232472, NM(3578), SITE(148621), t232473, uint32_t(2)); }); });
(void)({ const Value t232474 = self; ({ const Value t232475[] = {x_91614, Value(true)}; invoke(t232474, NM(675), SITE(148622), t232475, uint32_t(2)); }); });
(void)({ const Value t232476 = self; ({ const Value t232477[] = {x_91614}; invoke(t232476, NM(3579), SITE(148623), t232477, uint32_t(1)); }); });
Value sc_91627 = get(self, NM(2141), SITE(148624));
(void)({ const Value t232478 = sc_91627; ({ const Value t232479[] = {x_91614, v_91617}; invoke(t232478, NM(1367), SITE(148625), t232479, uint32_t(2)); }); });
if (less(get(sc_91627, NM(401), SITE(148626)), Value(1.0), 1)) {
(void)({ const Value t232480 = sc_91627; ({ const Value t232481[] = {x_91614, ({ const Value t232482[] = {get(sc_91627, NM(304), SITE(148627))}; call(X_91624, undefined, t232482, uint32_t(1)); }), get(v_91617, NM(33), SITE(148628)), get(v_91617, NM(117), SITE(148629)), get(self, NM(2768), SITE(148630))}; invoke(t232480, NM(488), SITE(148631), t232481, uint32_t(5)); }); });
}
(void)({ const Value t232483 = sc_91627; ({ const Value t232484[] = {x_91614, v_91617, made(SHAPE(2240), {light4_91613, whirl_91626, Value(0.0)})}; invoke(t232483, NM(910), SITE(148632), t232484, uint32_t(3)); }); });
(void)({ const Value t232485 = sc_91627; ({ const Value t232486[] = {x_91614, v_91617}; invoke(t232485, NM(336), SITE(148633), t232486, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1638), SITE(148634)), NM(2443), SITE(148635)))) {
(void)({ const Value t232487 = self; ({ const Value t232488[] = {x_91614}; invoke(t232487, NM(1906), SITE(148636), t232488, uint32_t(1)); }); });
}
(void)({ const Value t232489 = self; ({ const Value t232490[] = {x_91614, Value(false)}; invoke(t232489, NM(675), SITE(148637), t232490, uint32_t(2)); }); });
if ((bike_91625 || equal(get(sc_91627, NM(9), SITE(148638)), TX(8280)))) {
for (Walk t232491(listed({({ const Value t232492 = get(A3_91623, NM(557), SITE(148639)); ({ const Value t232493[] = {Value((-1.0))}; invoke(t232492, NM(6), SITE(148640), t232493, uint32_t(1)); }); })})); t232491.next();) { Value a2_91629 = t232491.now();
for (Walk t232494(listed({Value((-1.0)), Value(1.0)})); t232494.next();) { Value d_91630 = t232494.now();
{
Value q2_91631 = ({ const Value t232495[] = {({ Value t232497 = ({ Value t232496 = get(a2_91629, NM(0), SITE(148641)); add(t232496, (bike_91625 ? Value(0.0) : get(sc_91627, NM(304), SITE(148642)))); }); add(t232497, Value(((num(d_91630) * num(get(a2_91629, NM(108), SITE(148643)))) * 0.82))); })}; call(X_91624, undefined, t232495, uint32_t(1)); }); double s3_91632 = (0.2 * num(get(v_91617, NM(117), SITE(148644))));
(void)({ const Value t232498 = (bike_91625 ? TX(3659) : TX(13705)); set(x_91614, NM(49), t232498, SITE(148645)); t232498; });
(void)({ const Value t232499 = G.INK8_4221; set(x_91614, NM(140), t232499, SITE(148646)); t232499; });
(void)({ const double t232500 = 0.9; set(x_91614, NM(144), Value(t232500), SITE(148647)); t232500; });
(void)({ const Value t232501 = x_91614; invoke(t232501, NM(141), SITE(148648), nullptr, uint32_t(0)); });
(void)({ const Value t232502 = x_91614; ({ const Value t232503[] = {Value((num(q2_91631) - ({ double t232504 = (num(d_91630) * 0.02); (t232504 * num(get(v_91617, NM(117), SITE(148649)))); }))), get(v_91617, NM(33), SITE(148650))}; invoke(t232502, NM(148), SITE(148651), t232503, uint32_t(2)); }); });
(void)({ const Value t232505 = x_91614; ({ const Value t232506[] = {add(q2_91631, Value((num(d_91630) * s3_91632))), get(v_91617, NM(33), SITE(148652))}; invoke(t232505, NM(147), SITE(148653), t232506, uint32_t(2)); }); });
(void)({ const Value t232507 = x_91614; ({ const Value t232508[] = {add(q2_91631, Value((num(d_91630) * s3_91632))), Value(({ Value t232509 = get(v_91617, NM(33), SITE(148654)); (num(t232509) - (0.05 * num(get(v_91617, NM(117), SITE(148655))))); }))}; invoke(t232507, NM(147), SITE(148656), t232508, uint32_t(2)); }); });
(void)({ const Value t232510 = x_91614; ({ const Value t232511[] = {add(q2_91631, Value(({ double t232512 = (num(d_91630) * 0.06); (t232512 * num(get(v_91617, NM(117), SITE(148657)))); }))), Value(({ Value t232513 = get(v_91617, NM(33), SITE(148658)); (num(t232513) - (0.17 * num(get(v_91617, NM(117), SITE(148659))))); }))}; invoke(t232510, NM(147), SITE(148660), t232511, uint32_t(2)); }); });
(void)({ const Value t232514 = x_91614; invoke(t232514, NM(146), SITE(148661), nullptr, uint32_t(0)); });
(void)({ const Value t232515 = x_91614; invoke(t232515, NM(143), SITE(148662), nullptr, uint32_t(0)); });
(void)({ const Value t232516 = x_91614; invoke(t232516, NM(145), SITE(148663), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t232517 = self; ({ const Value t232518[] = {x_91614}; invoke(t232517, NM(3580), SITE(148664), t232518, uint32_t(1)); }); });
(void)({ const Value t232519 = self; ({ const Value t232520[] = {x_91614, w_91615}; invoke(t232519, NM(1991), SITE(148665), t232520, uint32_t(2)); }); });
return undefined;
}
// step 140816
Value w16220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_91653 = c[0]; Value t232552 = c[1]; if (t232552.undef()) t232552 = Value(object()); const Value t232553 = t232552; needObject(t232553); Value t232554 = get(t232553, NM(1150), SITE(148681)); if (t232554.undef()) t232554 = Value(true); Value strip4_91654 = t232554; Value t232555 = get(t232553, NM(2191), SITE(148682)); if (t232555.undef()) t232555 = Value(false); Value race_91655 = t232555; Value t232556 = get(t232553, NM(2207), SITE(148683)); if (t232556.undef()) t232556 = null; Value send2_91656 = t232556; Value t232557 = get(t232553, NM(1716), SITE(148684)); if (t232557.undef()) t232557 = Value(0.0); Value pos_91657 = t232557; Value t232558 = get(t232553, NM(150), SITE(148685)); if (t232558.undef()) t232558 = Value(0.0); Value v_91658 = t232558; 
(void)({ const Value t232559 = strip4_91654; set(self, NM(1150), t232559, SITE(148686)); t232559; });
(void)({ const Value t232560 = pos_91657; set(self, NM(6), t232560, SITE(148687)); t232560; });
(void)({ const Value t232561 = v_91658; set(self, NM(879), t232561, SITE(148688)); t232561; });
Value T4_91659 = get(self, NM(3332), SITE(148689));
(void)({ const Value t232562 = T4_91659; invoke(t232562, NM(350), SITE(148690), nullptr, uint32_t(0)); });
Value w_91660 = get(T4_91659, NM(101), SITE(148691));
(void)({ const Value t232563 = self; const Value t232565 = get(t232563, NM(105), SITE(148692)); const Value t232566 = add(t232565, dt_91653); set(t232563, NM(105), t232566, SITE(148693)); t232566; });
Value rate_91661 = ({ Value t232567 = get(get(T4_91659, NM(162), SITE(148694)), NM(460), SITE(148695)); f1708(w_91660, t232567, get(T4_91659, NM(82), SITE(148696))); });
(void)({ const Value t232569 = ({ const Value t232568[] = {get(T4_91659, NM(82), SITE(148697)), rate_91661, dt_91653}; call(G.clock2_552, undefined, t232568, uint32_t(3)); }); set(T4_91659, NM(82), t232569, SITE(148698)); t232569; });
if ((!equal(get(self, NM(101), SITE(148699)), w_91660) || (std::fabs(({ Value t232570 = get(self, NM(80), SITE(148700)); (num(t232570) - num(get(T4_91659, NM(1716), SITE(148701)))); })) > 500.0))) {
{
(void)({ const Value t232571 = w_91660; set(self, NM(101), t232571, SITE(148702)); t232571; });
(void)({ const Value t232572 = get(T4_91659, NM(1716), SITE(148703)); set(self, NM(80), t232572, SITE(148704)); t232572; });
(void)({ const Value t232575 = ({ const Value t232573 = self; ({ const Value t232574[] = {w_91660, get(T4_91659, NM(1716), SITE(148705))}; invoke(t232573, NM(2721), SITE(148706), t232574, uint32_t(2)); }); }); set(self, NM(64), t232575, SITE(148707)); t232575; });
(void)({ const Value t232578 = ({ const Value t232576 = self; ({ const Value t232577[] = {w_91660}; invoke(t232576, NM(350), SITE(148708), t232577, uint32_t(1)); }); }); set(self, NM(618), t232578, SITE(148709)); t232578; });
(void)({ const Value t232580 = ({ const Value t232579[] = {get(self, NM(618), SITE(148710))}; construct(G.View_1326, t232579, uint32_t(1)); }); set(self, NM(296), t232580, SITE(148711)); t232580; });
}
}
Value o_91662 = ({ const Value t232581 = get(T4_91659, NM(2140), SITE(148712)); ({ const Value t232582[] = {dt_91653, made(SHAPE(2241), {get(self, NM(64), SITE(148713)), Value(0.0), get(T4_91659, NM(82), SITE(148714)), rate_91661})}; invoke(t232581, NM(376), SITE(148715), t232582, uint32_t(2)); }); });
(void)({ const Value t232587 = ({ const bool t232586 = !truthy(get(self, NM(2026), SITE(148716))); !t232586 ? Value(t232586) : ({ const bool t232585 = !!truthy(race_91655); t232585 ? Value(t232585) : ({ const Value t232583 = G.FAIR_4246; ({ const Value t232584[] = {get(get(T4_91659, NM(2140), SITE(148717)), NM(2711), SITE(148718))}; invoke(t232583, NM(249), SITE(148719), t232584, uint32_t(1)); }); }); }); }); set(self, NM(1142), t232587, SITE(148720)); t232587; });
Value h4_91663 = ({ const Value t232589 = ({ Obj* t232588 = object(4); copyInto(t232588, o_91662); t232588->put(NM(344), Value(0.0)); t232588->put(NM(370), Value(0.0)); t232588->put(NM(432), null); Value{t232588}; }); set(self, NM(102), t232589, SITE(148721)); t232589; });
if (truthy(get(self, NM(1142), SITE(148722)))) {
{
(void)({ const double t232604 = ({ const double t232603 = ({ const double t232602 = ({ const double t232601 = ({ const double t232600 = ({ const double t232599 = ({ const double t232598 = ({ const double t232597 = ({ const double t232596 = ({ const double t232595 = ({ const double t232594 = ({ const double t232593 = ({ const double t232592 = ({ const double t232591 = ({ const double t232590 = 0.0; set(h4_91663, NM(429), Value(t232590), SITE(148723)); t232590; }); set(h4_91663, NM(645), Value(t232591), SITE(148724)); t232591; }); set(h4_91663, NM(2707), Value(t232592), SITE(148725)); t232592; }); set(h4_91663, NM(2727), Value(t232593), SITE(148726)); t232593; }); set(h4_91663, NM(220), Value(t232594), SITE(148727)); t232594; }); set(h4_91663, NM(1649), Value(t232595), SITE(148728)); t232595; }); set(h4_91663, NM(489), Value(t232596), SITE(148729)); t232596; }); set(h4_91663, NM(468), Value(t232597), SITE(148730)); t232597; }); set(h4_91663, NM(1786), Value(t232598), SITE(148731)); t232598; }); set(h4_91663, NM(1162), Value(t232599), SITE(148732)); t232599; }); set(h4_91663, NM(1328), Value(t232600), SITE(148733)); t232600; }); set(h4_91663, NM(1145), Value(t232601), SITE(148734)); t232601; }); set(h4_91663, NM(175), Value(t232602), SITE(148735)); t232602; }); set(h4_91663, NM(1236), Value(t232603), SITE(148736)); t232603; }); set(h4_91663, NM(83), Value(t232604), SITE(148737)); t232604; });
(void)({ const double t232605 = Jmin(num(get(h4_91663, NM(1128), SITE(148738))), 0.25); set(h4_91663, NM(1128), Value(t232605), SITE(148739)); t232605; });
(void)({ const double t232607 = Jmin(num(({ const Value t232606 = get(h4_91663, NM(1161), SITE(148740)); truthy(t232606) ? t232606 : Value(0.0); })), 0.25); set(h4_91663, NM(1161), Value(t232607), SITE(148741)); t232607; });
(void)({ const Value t232609 = ({ const Value t232608[] = {get(h4_91663, NM(245), SITE(148742)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t232608, uint32_t(3)); }); set(h4_91663, NM(245), t232609, SITE(148743)); t232609; });
(void)({ const double t232610 = 0.0; set(h4_91663, NM(91), Value(t232610), SITE(148744)); t232610; });
(void)({ const double t232611 = Jmin(num(get(h4_91663, NM(293), SITE(148745))), 4.0); set(h4_91663, NM(293), Value(t232611), SITE(148746)); t232611; });
(void)({ const double t232612 = 0.0; set(h4_91663, NM(1237), Value(t232612), SITE(148747)); t232612; });
(void)({ const double t232613 = Jmax(num(get(h4_91663, NM(169), SITE(148748))), 2500.0); set(h4_91663, NM(169), Value(t232613), SITE(148749)); t232613; });
}
}
if (truthy(get(self, NM(2026), SITE(148750)))) {
{
(void)({ const double t232614 = Jmin(Jmax(num(get(h4_91663, NM(83), SITE(148751))), 0.16), 0.3); set(h4_91663, NM(83), Value(t232614), SITE(148752)); t232614; });
(void)({ const double t232627 = ({ const double t232626 = ({ const double t232625 = ({ const double t232624 = ({ const double t232623 = ({ const double t232622 = ({ const double t232621 = ({ const double t232620 = ({ const double t232619 = ({ const double t232618 = ({ const double t232617 = ({ const double t232616 = ({ const double t232615 = 0.0; set(h4_91663, NM(1649), Value(t232615), SITE(148753)); t232615; }); set(h4_91663, NM(1237), Value(t232616), SITE(148754)); t232616; }); set(h4_91663, NM(91), Value(t232617), SITE(148755)); t232617; }); set(h4_91663, NM(429), Value(t232618), SITE(148756)); t232618; }); set(h4_91663, NM(2707), Value(t232619), SITE(148757)); t232619; }); set(h4_91663, NM(2727), Value(t232620), SITE(148758)); t232620; }); set(h4_91663, NM(220), Value(t232621), SITE(148759)); t232621; }); set(h4_91663, NM(1162), Value(t232622), SITE(148760)); t232622; }); set(h4_91663, NM(1328), Value(t232623), SITE(148761)); t232623; }); set(h4_91663, NM(1145), Value(t232624), SITE(148762)); t232624; }); set(h4_91663, NM(175), Value(t232625), SITE(148763)); t232625; }); set(h4_91663, NM(1236), Value(t232626), SITE(148764)); t232626; }); set(h4_91663, NM(868), Value(t232627), SITE(148765)); t232627; });
(void)({ const double t232629 = ({ const double t232628 = G.FILM_4233; set(h4_91663, NM(489), Value(t232628), SITE(148766)); t232628; }); set(h4_91663, NM(1786), Value(t232629), SITE(148767)); t232629; });
(void)({ const double t232630 = 0.85; set(h4_91663, NM(468), Value(t232630), SITE(148768)); t232630; });
(void)({ const Value t232632 = ({ const Value t232631[] = {get(h4_91663, NM(245), SITE(148769)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t232631, uint32_t(3)); }); set(h4_91663, NM(245), t232632, SITE(148770)); t232632; });
(void)({ const double t232633 = Jmin(num(get(h4_91663, NM(293), SITE(148771))), 4.0); set(h4_91663, NM(293), Value(t232633), SITE(148772)); t232633; });
(void)({ const double t232634 = Jmax(num(get(h4_91663, NM(169), SITE(148773))), 2500.0); set(h4_91663, NM(169), Value(t232634), SITE(148774)); t232634; });
}
}
double aim2_91664 = ({ Value t232645 = ({ const Value t232635[] = {Value(({ double t232642 = ({ double t232640 = ({ double t232639 = ({ double t232638 = (1.0 - (0.75 * num(({ const Value t232636[] = {get(h4_91663, NM(83), SITE(148775)), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t232636, uint32_t(3)); })))); (t232638 - (0.5 * num(({ const Value t232637[] = {get(h4_91663, NM(1162), SITE(148776)), Value(0.1), Value(0.8)}; call(G.ease_28, undefined, t232637, uint32_t(3)); })))); }); (t232639 - (0.4 * num(get(h4_91663, NM(1236), SITE(148777))))); }); (t232640 - (0.5 * num(get(h4_91663, NM(175), SITE(148778))))); }); (t232642 - (0.35 * num(({ const Value t232641[] = {Value((-num(get(h4_91663, NM(84), SITE(148779))))), Value(0.0), Value(10.0)}; call(G.ease_28, undefined, t232641, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t232635, uint32_t(1)); }); (num(t232645) * num(({ const Value t232643[] = {Value(1.0), Value(0.8), ({ const Value t232644[] = {get(h4_91663, NM(1128), SITE(148780)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t232644, uint32_t(3)); })}; call(G.mix_26, undefined, t232643, uint32_t(3)); }))); });
(void)({ const Value t232646 = self; const Value t232648 = get(t232646, NM(2650), SITE(148781)); const Value t232649 = add(t232648, Value(({ double t232650 = (Jmax(0.05, aim2_91664) - num(get(self, NM(2650), SITE(148782)))); (t232650 * (1.0 - std::exp(((-num(dt_91653)) / 20.0)))); }))); set(t232646, NM(2650), t232649, SITE(148783)); t232649; });
if (truthy(({ const Value t232655 = send2_91656; !truthy(t232655) ? t232655 : Value((Jmod(({ const Value t232651 = self; const double t232653 = num(get(t232651, NM(97), SITE(148784))); const double t232654 = (t232653 + 1.0); set(t232651, NM(97), Value(t232654), SITE(148785)); t232653; }), 10.0) == 0.0)); }))) {
(void)({ const Value t232656 = self; ({ const Value t232657[] = {send2_91656, strip4_91654}; invoke(t232656, NM(2015), SITE(148786), t232657, uint32_t(2)); }); });
}
return h4_91663;
}
// put 141875
Value w16337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92285 = c[0]; Value v_92286 = c[1]; 
if (truthy(({ const bool t234087 = equal(k_92285, TX(13757)); !t234087 ? Value(t234087) : get(self, NM(101), SITE(150150)); }))) {
{
Value a2_92287 = ({ const Value t234089 = ({ Value t234088 = G.SHARE3_4280; element(t234088, get(get(self, NM(162), SITE(150151)), NM(560), SITE(150152))); }); !t234089.none() ? t234089 : Value(0.85); }); Value b_92288 = ({ const Value t234090 = element(G.SHARE3_4280, v_92286); !t234090.none() ? t234090 : Value(0.85); });
if (less(b_92288, a2_92287, 0)) {
(void)({ const Value t234092 = get(({ const Value t234091[] = {get(self, NM(101), SITE(150153))}; call(G.liveOf_1580, undefined, t234091, uint32_t(1)); }), NM(560), SITE(150154)); ({ const Value t234093[] = {Value((num(b_92288) / num(a2_92287)))}; invoke(t234092, NM(320), SITE(150155), t234093, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t234094 = (equal(k_92285, TX(1745)) && !equal(v_92286, get(get(self, NM(162), SITE(150156)), NM(63), SITE(150157)))); !t234094 ? Value(t234094) : get(self, NM(101), SITE(150158)); }))) {
(void)({ const Value t234095 = self; ({ const Value t234096[] = {Value(true)}; invoke(t234095, NM(54), SITE(150159), t234096, uint32_t(1)); }); });
}
(void)({ const Value t234097 = v_92286; put(get(self, NM(162), SITE(150160)), k_92285, t234097); t234097; });
(void)({ const Value t234098 = get(get(self, NM(3339), SITE(150161)), NM(1497), SITE(150162)); ({ const Value t234099[] = {TX(13751), get(self, NM(162), SITE(150163))}; invoke(t234098, NM(162), SITE(150164), t234099, uint32_t(2)); }); });
if (isIn(k_92285, G.TOUR_4279)) {
(void)({ const Value t234100 = null; set(self, NM(513), t234100, SITE(150165)); t234100; });
}
if (equal(k_92285, TX(13752))) {
(void)({ const Value t234101 = null; set(self, NM(82), t234101, SITE(150166)); t234101; });
}
if (equal(k_92285, TX(13754))) {
{
(void)({ Value t234103; t234103 = ({ const Value t234104 = get(self, NM(2140), SITE(150167)); if (t234104.none()) goto L234102; ({ const Value t234105[] = {v_92286}; invoke(t234104, NM(427), SITE(150168), t234105, uint32_t(1)); }); }); L234102: t234103; });
(void)({ const Value t234106 = self; invoke(t234106, NM(1199), SITE(150169), nullptr, uint32_t(0)); });
if ((equal(v_92286, Value(G.LIVE2_1284)) && !truthy(get(get(self, NM(162), SITE(150170)), NM(82), SITE(150171))))) {
(void)({ const Value t234107 = null; set(self, NM(82), t234107, SITE(150172)); t234107; });
}
}
}
if (isIn(k_92285, G.OWN4_1287)) {
(void)({ Value t234109; t234109 = ({ const Value t234110 = get(self, NM(2140), SITE(150173)); if (t234110.none()) goto L234108; ({ const Value t234111[] = {get(self, NM(162), SITE(150174))}; invoke(t234110, NM(1696), SITE(150175), t234111, uint32_t(1)); }); }); L234108: t234109; });
}
if (equal(k_92285, TX(13755))) {
{
(void)({ const Value t234112 = ({ 0.0; undefined; }); set(self, NM(884), t234112, SITE(150176)); t234112; });
(void)({ const Value t234113 = null; set(self, NM(101), t234113, SITE(150177)); t234113; });
}
}
if (equal(k_92285, TX(1745))) {
{
if (!truthy(element(G.LANDS_3021, v_92286))) {
(void)({ const double t234114 = 0.0; set(get(self, NM(162), SITE(150178)), NM(63), Value(t234114), SITE(150179)); t234114; });
}
(void)({ const Value t234117 = ({ const Value t234116 = ({ Value t234115 = get(self, NM(1362), SITE(150180)); element(t234115, get(self, NM(1), SITE(150181))); }); truthy(t234116) ? t234116 : Value(object()); }); set(self, NM(619), t234117, SITE(150182)); t234117; });
(void)({ const Value t234119 = ({ const Value t234118 = get(get(self, NM(619), SITE(150183)), NM(64), SITE(150184)); !t234118.none() ? t234118 : Value(1200.0); }); set(self, NM(1716), t234119, SITE(150185)); t234119; });
(void)({ const Value t234121 = ({ const Value t234120 = get(get(self, NM(619), SITE(150186)), NM(3194), SITE(150187)); !t234120.none() ? t234120 : Value(0.0); }); set(self, NM(3194), t234121, SITE(150188)); t234121; });
(void)({ const Value t234122 = null; set(self, NM(101), t234122, SITE(150189)); t234122; });
(void)({ const Value t234123 = null; set(self, NM(82), t234123, SITE(150190)); t234123; });
(void)({ const Value t234124 = self; ({ const Value t234125[] = {Value(true)}; invoke(t234124, NM(54), SITE(150191), t234125, uint32_t(1)); }); });
}
}
return undefined;
}
// function 144281
Value w16601(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_93021 = c.fn->held_()[0];  Value x_93022 = c[0]; 
return ({ const bool t236261 = (!truthy(get(x_93022, NM(1800), SITE(152431))) && !truthy(get(x_93022, NM(1821), SITE(152432)))); !t236261 ? Value(t236261) : ({ const Value t236260[] = {car3_93021, x_93022}; call(G.plain10_4457, undefined, t236260, uint32_t(2)); }); });
}
// function 144284
Value w16606(const Call& c) { (void)c;     Value q2_93031 = c[0]; 
return get(q2_93031, NM(505), SITE(152453));
}
// ok 144664
Value w16644(const Call& c) { (void)c;     Value s2_93088 = c[0]; 
return Value((less(get(s2_93088, NM(18), SITE(152540)), Value(15.0), 1) && (Jmod(num(get(s2_93088, NM(1826), SITE(152541))), 2.0) == 0.0)));
}
// title 144677
Value w16681(const Call& c) { (void)c;      
return TX(13952);
}
// free2 144794
Value w16711(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93133 = c[0]; 
(void)({ const Value t236470[] = {Value(((!truthy(get(s2_93133, NM(1934), SITE(152607))) && !truthy(get(s2_93133, NM(1935), SITE(152608)))) && !truthy(get(s2_93133, NM(459), SITE(152609))))), TX(13963)}; call(G.need2_4493, undefined, t236470, uint32_t(2)); });
return undefined;
}
// rent 145440
Value w16786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93355 = c[0]; Value k_93356 = c[1]; Value cover3_93357 = c[2]; 
(void)({ const Value t237464[] = {s2_93355}; call(G.free2_4494, undefined, t237464, uint32_t(1)); });
Value h4_93358 = ({ Value t237465 = get(s2_93355, NM(1931), SITE(153322)); element(t237465, num(k_93356)); });
(void)({ const Value t237466[] = {({ const Value t237468 = ({ const Value t237467 = h4_93358; !truthy(t237467) ? t237467 : Value(!truthy(get(s2_93355, NM(1926), SITE(153323)))); }); !truthy(t237468) ? t237468 : Value(!truthy(get(s2_93355, NM(1925), SITE(153324)))); }), TX(14005)}; call(G.need2_4493, undefined, t237466, uint32_t(2)); });
Value p_93359 = ({ Value t237470 = get(h4_93358, NM(231), SITE(153325)); add(t237470, (truthy(num(cover3_93357)) ? ({ const Value t237469[] = {Value((num(get(h4_93358, NM(231), SITE(153326))) * 0.45))}; call(G.round52_4334, undefined, t237469, uint32_t(1)); }) : Value(0.0))); }); double dep_93360 = (truthy(({ const Value t237472 = get(h4_93358, NM(92), SITE(153327)); !truthy(t237472) ? t237472 : Value(less(get(({ Value t237471 = G.CARS4_4344; element(t237471, get(h4_93358, NM(92), SITE(153328))); }), NM(1914), SITE(153329)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t237473[] = {s2_93355, add(p_93359, Value(dep_93360))}; call(G.cash_4496, undefined, t237473, uint32_t(2)); });
(void)({ const Value t237474[] = {Value(((!truthy(get(get(s2_93355, NM(1852), SITE(153330)), NM(3693), SITE(153331))) || ({ Value t237476 = get(get(s2_93355, NM(1852), SITE(153332)), NM(3693), SITE(153333)); less(t237476, ({ const Value t237475[] = {s2_93355}; call(G.stamp2_4429, undefined, t237475, uint32_t(1)); }), 2); })) || less(get(({ Value t237477 = G.CARS4_4344; element(t237477, get(h4_93358, NM(92), SITE(153334))); }), NM(1914), SITE(153335)), Value(20000.0), 0))), TX(14132)}; call(G.need2_4493, undefined, t237474, uint32_t(2)); });
(void)f4660(s2_93355, Value((-num(p_93359))), TX(3069));
Value car3_93361 = f4662(s2_93355, get(h4_93358, NM(92), SITE(153336)), Value(0.12));
(void)({ const Value t237478 = Value(array()); set(car3_93361, NM(1838), t237478, SITE(153337)); t237478; });
(void)({ const Value t237480 = made(SHAPE(714), {get(({ Value t237479 = G.CARS4_4344; element(t237479, get(h4_93358, NM(92), SITE(153338))); }), NM(74), SITE(153339)), Value(90.0)}); set(car3_93361, NM(1664), t237480, SITE(153340)); t237480; });
(void)({ const Value t237481 = made(SHAPE(718), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_93361, NM(1950), t237481, SITE(153341)); t237481; });
(void)({ const bool t237482 = true; set(car3_93361, NM(1878), Value(t237482), SITE(153342)); t237482; });
(void)({ const Value t237484 = (truthy(num(cover3_93357)) ? ({ const Value t237483[] = {Value((num(get(h4_93358, NM(1927), SITE(153343))) * 0.3))}; call(G.round52_4334, undefined, t237483, uint32_t(1)); }) : get(h4_93358, NM(1927), SITE(153344))); set(car3_93361, NM(1927), t237484, SITE(153345)); t237484; });
(void)({ const Value t237485 = car3_93361; set(s2_93355, NM(1926), t237485, SITE(153346)); t237485; });
(void)({ const Value t237486 = Value(array()); set(s2_93355, NM(1931), t237486, SITE(153347)); t237486; });
return undefined;
}
// on 145561
Value w16798(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93399 = c[0]; 
(void)({ const Value t237615[] = {({ const Value t237616 = get(s2_93399, NM(1935), SITE(153467)); truthy(t237616) ? t237616 : get(s2_93399, NM(459), SITE(153468)); }), TX(14165)}; call(G.need2_4493, undefined, t237615, uint32_t(2)); });
if (truthy(({ const Value t237617 = get(s2_93399, NM(459), SITE(153469)); !truthy(t237617) ? t237617 : Value(!truthy(get(s2_93399, NM(1935), SITE(153470)))); }))) {
{
(void)({ const Value t237618[] = {Value(false), TX(14166)}; call(G.need2_4493, undefined, t237618, uint32_t(2)); });
}
}
(void)({ const Value t237619 = null; set(s2_93399, NM(1935), t237619, SITE(153471)); t237619; });
return undefined;
}
// briefing 146617
Value w16856(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93510 = c[0]; Value r_93511 = c[1]; 
return (equal(get(r_93511, NM(1000), SITE(153701)), TX(3115)) ? TX(14196) : (equal(get(r_93511, NM(9), SITE(153700)), TX(3010)) ? glue({TX(14197), ({ const Value t237829[] = {get(get(s2_93510, NM(1934), SITE(153687)), NM(734), SITE(153688)), Value(3.0)}; call(G.sec4_4335, undefined, t237829, uint32_t(2)); }), TX(2645)}) : (equal(get(r_93511, NM(9), SITE(153699)), TX(2958)) ? TX(14198) : (truthy(get(r_93511, NM(59), SITE(153698))) ? TX(14199) : (truthy(get(r_93511, NM(1955), SITE(153697))) ? glue({TX(14200), ({ const Value t237830[] = {get(r_93511, NM(1956), SITE(153689))}; call(G.sec4_4335, undefined, t237830, uint32_t(1)); }), TX(2645)}) : (equal(get(r_93511, NM(9), SITE(153696)), TX(3013)) ? (truthy(get(get(get(s2_93510, NM(1934), SITE(153693)), NM(201), SITE(153694)), NM(786), SITE(153695))) ? TX(14201) : glue({({ const Value t237831[] = {get(get(get(s2_93510, NM(1934), SITE(153690)), NM(201), SITE(153691)), NM(1969), SITE(153692))}; call(G.money_4333, undefined, t237831, uint32_t(1)); }), TX(14202)})) : TX(14199)))))));
}
// function 147152
Value w17052(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_93947 = c.fn->held_()[0]; const Value t0_93948 = c.fn->held_()[1]; const Value broke_93944 = c.fn->held_()[2]; const Value S37_93946 = c.fn->held_()[3]; const Value car3_93943 = c.fn->held_()[4];   
Value t_93949 = get(host4_93947, NM(919), SITE(155680));
if (((((num(({ const Value t239555 = global(NM(1009), SITE(155681)); invoke(t239555, NM(919), SITE(155682), nullptr, uint32_t(0)); })) - num(t0_93948)) > 900.0) && less(get(t_93949, NM(2211), SITE(155683)), Value(0.0), 1)) || ((num(({ const Value t239556 = global(NM(1009), SITE(155684)); invoke(t239556, NM(919), SITE(155685), nullptr, uint32_t(0)); })) - num(t0_93948)) > 9000.0))) {
{
(void)({ const Value t239557 = host4_93947; ({ const Value t239558[] = {TX(1134), made(SHAPE(58), {Value(false)})}; invoke(t239557, NM(2207), SITE(155686), t239558, uint32_t(2)); }); });
(void)({ const Value t239559[] = {get(self, NM(179), SITE(155688))}; call(global(NM(2228), SITE(155687)), undefined, t239559, uint32_t(1)); });
if (truthy(broke_93944)) {
(void)({ const Value t239561 = ({ const Value t239560[] = {Value(function(w17053, "", 0, {host4_93947, S37_93946, car3_93943, broke_93944, self}, 2)), Value(200.0)}; call(global(NM(2231), SITE(155689)), undefined, t239560, uint32_t(2)); }); set(self, NM(179), t239561, SITE(155690)); t239561; });
}
}
}
return undefined;
}
// function 147704
Value w17075(const Call& c) { (void)c;   const Value c2_93965 = c.fn->held_()[0];  Value p_93966 = c[0]; 
return ({ const Value t239594 = p_93966; ({ const Value t239595[] = {Value(0.37), Value(0.28), Value(function(w17076, "", 1, {}, 2)), ({ Value t239597 = ({ const Value t239596 = get(get(c2_93965, NM(64), SITE(155727)), NM(2835), SITE(155728)); !t239596.none() ? t239596 : Value((-0.02)); }); add(t239597, Value((0.003 * std::sin((num(get(c2_93965, NM(104), SITE(155729))) * 2.2))))); })}; invoke(t239594, NM(410), SITE(155730), t239595, uint32_t(4)); }); });
}
// slung 149405
Value w17327(const Call& c) { (void)c;     Value G15_94594 = c[0]; Value i_94595 = c[1]; Value y_94596 = c[2]; Value x_94597 = c[3]; Value H6_94598 = c[4]; Value t_94599 = c[5]; Value pull2_94600 = c[6]; Value t241142 = c[7]; if (t241142.undef()) t241142 = Value(object()); Value s2_94601 = t241142; Value t241143 = c[8]; if (t241143.undef()) t241143 = Value(1.0); Value d_94602 = t241143; 
return Value(function(w17328, "", 1, {y_94596, H6_94598, i_94595, G15_94594, x_94597, t_94599, pull2_94600, d_94602, s2_94601}, 2));
}
// function 149407
Value w17329(const Call& c) { Globals& G = *now_; (void)c;   const Value i_94595 = c.fn->held_()[0]; const Value h4_94604 = c.fn->held_()[1]; const Value t_94599 = c.fn->held_()[2]; const Value pull2_94600 = c.fn->held_()[3]; const Value d_94602 = c.fn->held_()[4];  Value p2_94606 = c[0]; 
return ({ const Value t241154[] = {p2_94606, (equal(i_94595, ({ 0.0; undefined; })) ? Value(({ double t241155 = (G.BEAM2_4644 - 0.7); Jmin(t241155, num(add(h4_94604, Value(0.3)))); })) : h4_94604), Value(0.0), t_94599, pull2_94600, d_94602}; call(G.blockAt_4678, undefined, t241154, uint32_t(6)); });
}
// function 149413
Value w17333(const Call& c) { (void)c;     Value q2_94614 = c[0]; 
return listed({q2_94614, TX(4258), Value((-4.0)), Value(0.5), add(q2_94614, Value(0.6))});
}
// function 149480
Value w17340(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94627 = c.fn->held_()[0];  Value p2_94629 = c[0]; 
return ({ const Value t241196[] = {p2_94629, t_94627}; call(G.kettle_4657, undefined, t241196, uint32_t(2)); });
}
// function 149520
Value w17354(const Call& c) { (void)c;   const Value P14_94651 = c.fn->held_()[0]; const double u_94656 = num(c.fn->held_()[1]);  Value p_94657 = c[0]; 
return ({ const Value t241296 = p_94657; ({ const Value t241297[] = {add(get(get(get(P14_94651, NM(6), SITE(157136)), NM(3743), SITE(157137)), NM(0), SITE(157138)), Value(0.16)), Value(0.26), Value(function(w17355, "", 1, {Value(u_94656)}, 2))}; invoke(t241296, NM(410), SITE(157139), t241297, uint32_t(3)); }); });
}
// rest 149637
Value w17409(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_4761;
}
// function 150080
Value w17451(const Call& c) { (void)c;   const double S03_94771 = num(c.fn->held_()[0]); const Value u_94773 = c.fn->held_()[1]; const Value c2_94766 = c.fn->held_()[2];  Value p_94774 = c[0]; 
{ double r_94775 = 0.0;
for (; (r_94775 < 6.0); (r_94775 = (r_94775 + 1.0))) {
{ double n3_94776 = 0.0;
for (; (n3_94776 < 15.0); (n3_94776 = (n3_94776 + 1.0))) {
{
double a2_94777 = ({ double t241646 = ((S03_94771 + 0.45) + (r_94775 * 0.42)); (t241646 + (n3_94776 * 0.17)); }); double q2_94778 = (Jmod(({ double t241647 = (n3_94776 * 37.0); (t241647 + (r_94775 * 61.0)); }), 100.0) / 100.0);
if (((a2_94777 > (S03_94771 + 3.0)) || less(Value(q2_94778), u_94773, 1))) {
continue;
}
double y_94779 = ((0.95 + (r_94775 * 0.2)) + 0.2); double j_94780 = (0.05 * std::fabs(std::sin(((num(get(c2_94766, NM(104), SITE(157419))) * (6.0 + (q2_94778 * 4.0))) + (q2_94778 * 9.0)))));
(void)({ const Value t241648 = p_94774; ({ const Value t241649[] = {listed({listed({Value((a2_94777 - 0.03)), Value(((y_94779 - 0.06) + j_94780))}), listed({Value((a2_94777 - 0.05)), Value(((y_94779 + 0.05) + j_94780))})}), ({ Value t241650 = listed({TX(3887), TX(3888), TX(3578)}); element(t241650, Jmod(n3_94776, 3.0)); }), Value(0.02)}; invoke(t241648, NM(168), SITE(157420), t241649, uint32_t(3)); }); });
(void)({ const Value t241651 = p_94774; ({ const Value t241652[] = {listed({listed({Value((a2_94777 + 0.03)), Value(((y_94779 - 0.06) + j_94780))}), listed({Value((a2_94777 + 0.055)), Value(((y_94779 + 0.05) + j_94780))})}), ({ Value t241653 = listed({TX(3887), TX(3888), TX(3578)}); element(t241653, Jmod(n3_94776, 3.0)); }), Value(0.02)}; invoke(t241651, NM(168), SITE(157421), t241652, uint32_t(3)); }); });
(void)({ const Value t241654 = p_94774; ({ const Value t241655[] = {Value(a2_94777), Value(((y_94779 - 0.01) + j_94780)), Value(0.034), ({ Value t241656 = listed({TX(3887), TX(3888), TX(3578)}); element(t241656, Jmod(n3_94776, 3.0)); }), Value(0.0)}; invoke(t241654, NM(94), SITE(157422), t241655, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 150856
Value w17543(const Call& c) { (void)c;   const Value c2_95007 = c.fn->held_()[0]; const double u_95008 = num(c.fn->held_()[1]);  Value p_95010 = c[0]; 
return ({ const Value t242343 = p_95010; ({ const Value t242344[] = {Value(0.0), Value(0.0), Value(function(w17544, "", 1, {c2_95007}, 2)), Value((num(get(c2_95007, NM(104), SITE(157918))) * ((u_95008 < 0.7) ? 2.0 : 0.0)))}; invoke(t242343, NM(410), SITE(157919), t242344, uint32_t(4)); }); });
}
// function 150856
Value w17544(const Call& c) { (void)c;   const Value c2_95007 = c.fn->held_()[0];  Value p2_95011 = c[0]; 
return ({ const Value t242345 = p2_95011; ({ const Value t242346[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_95007, NM(64), SITE(157920)), NM(1329), SITE(157921)), TX(3808)) ? TX(14971) : TX(14867)), Value(0.0)}; invoke(t242345, NM(599), SITE(157922), t242346, uint32_t(6)); }); });
}
// door3 151005
Value w17559(const Call& c) { (void)c;     Value P14_95052 = c[0]; 
return Value((num(get(P14_95052, NM(37), SITE(158018))) - 0.5));
}
// at 151015
Value w17561(const Call& c) { Globals& G = *now_; (void)c;   const Value g_95056 = c.fn->held_()[0]; const Value t0_95058 = c.fn->held_()[1]; const Value t1_95059 = c.fn->held_()[2]; const double x_95055 = num(c.fn->held_()[3]); const Value P14_95054 = c.fn->held_()[4]; const Value h4_95057 = c.fn->held_()[5];  Value t_95060 = c[0]; 
Value m3_95061 = ({ const Value t242484 = g_95056; ({ const Value t242485[] = {t_95060}; invoke(t242484, NM(6), SITE(158040), t242485, uint32_t(1)); }); }); Value run9_95062 = ({ const Value t242486[] = {t_95060, add(t0_95058, Value(5.9)), add(t0_95058, Value(10.0))}; call(G.on5_4726, undefined, t242486, uint32_t(3)); }); Value a2_95063 = (less(t_95060, t0_95058, 0) ? (truthy(m3_95061) ? add(get(m3_95061, NM(0), SITE(158041)), Value(0.86)) : Value((-99.0))) : Value((less(t_95060, t1_95059, 0) ? (Jmax((x_95055 - 0.35), num(add(get(P14_95054, NM(37), SITE(158042)), Value(0.42)))) + 0.86) : (truthy(m3_95061) ? (num(get(m3_95061, NM(0), SITE(158043))) - 0.86) : (-99.0)))));
return made(SHAPE(2434), {({ const Value t242487 = h4_95057; ({ const Value t242488[] = {t_95060}; invoke(t242487, NM(6), SITE(158044), t242488, uint32_t(1)); }); }), listed({m3_95061}), made(SHAPE(185), {run9_95062}), (less(a2_95063, Value((-90.0)), 1) ? listed({Value(function(w17562, "", 1, {a2_95063, t_95060, run9_95062, t1_95059}, 2))}) : Value(array()))});
}
// function 151526
Value w17657(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95299 = c[0]; 
return ({ const Value t243248[] = {p2_95299, Value(0.8)}; call(G.shadesOn_4780, undefined, t243248, uint32_t(2)); });
}
// at 153262
Value w17805(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95700 = c.fn->held_()[0]; const Value x02_95698 = c.fn->held_()[1]; const Value x12_95699 = c.fn->held_()[2];  Value t_95701 = c[0]; 
bool back4_95702 = less(t_95701, Value((num(get(w_95700, NM(104), SITE(158984))) - 3.4)), 1); Value u_95703 = (back4_95702 ? Value((1.0 - num(({ const Value t244000[] = {Value((((num(t_95701) - num(get(w_95700, NM(104), SITE(158985)))) + 3.4) / 1.2))}; call(G.clamp41_4854, undefined, t244000, uint32_t(1)); })))) : ({ const Value t244001[] = {Value(((num(t_95701) - 0.8) / 1.2))}; call(G.clamp41_4854, undefined, t244001, uint32_t(1)); })); Value x_95704 = ({ const Value t244002[] = {add(x02_95698, Value(0.2)), x12_95699, u_95703}; call(G.mix28_4855, undefined, t244002, uint32_t(3)); }); bool sit2_95705 = (!back4_95702 && less(t_95701, Value(2.0), 1));
return made(SHAPE(2463), {({ const Value t244003 = w_95700; ({ const Value t244004[] = {t_95701}; invoke(t244003, NM(6), SITE(158986), t244004, uint32_t(1)); }); }), made(SHAPE(2464), {Value(1.0)}), listed({Value(function(w17806, "", 1, {x_95704, t_95701, Value(sit2_95705), u_95703, Value(back4_95702)}, 2))})});
}
// function 153497
Value w17874(const Call& c) { (void)c;   const Value x_95906 = c.fn->held_()[0]; const Value t_95909 = c.fn->held_()[1];  Value p_95911 = c[0]; 
(void)({ const Value t244550 = p_95911; ({ const Value t244551[] = {Value((num(x_95906) - 0.38)), Value(1.02), Value(function(w17875, "", 1, {}, 2)), Value(0.35)}; invoke(t244550, NM(410), SITE(159432), t244551, uint32_t(4)); }); });
{ double n3_95913 = 0.0;
for (; (n3_95913 < 4.0); (n3_95913 = (n3_95913 + 1.0))) {
{
Value u_95914 = f47(t_95909, 2.4, n3_95913, Value(4.0), undefined);
(void)({ const Value t244553 = p_95911; ({ const Value t244554[] = {Value(({ double t244555 = (num(x_95906) - 0.56); (t244555 - (num(u_95914) * 0.04)); })), Value((1.06 - (num(u_95914) * 0.5))), Value(0.005), Value(0.014), TX(3470), Value(0.0)}; invoke(t244553, NM(599), SITE(159433), t244554, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 153537
Value w17887(const Call& c) { Globals& G = *now_; (void)c;     Value k_95946 = c[0]; 
return Value(equal(element(element(G.STORIES3_4862, k_95946), 0.0), TX(2732)));
}
// hold 154245
Value w17978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96172 = c[0]; Value on13_96173 = c[1]; Value t245351 = c[2]; if (t245351.undef()) t245351 = Value(0.5); Value at14_96174 = t245351; 
Value h4_96175 = element(get(self, NM(1426), SITE(160168)), k_96172);
if (truthy(({ const Value t245356 = on13_96173; !truthy(t245356) ? t245356 : Value(!truthy(({ const Value t245355 = ({ const Value t245352 = h4_96175; !truthy(t245352) ? t245352 : Value(!truthy(get(h4_96175, NM(908), SITE(160169)))); }); !truthy(t245355) ? t245355 : ({ const Value t245353 = get(self, NM(1341), SITE(160170)); ({ const Value t245354[] = {h4_96175}; invoke(t245353, NM(10), SITE(160171), t245354, uint32_t(1)); }); }); }))); }))) {
{
Value v_96176 = ({ const Value t245357 = self; ({ const Value t245358[] = {k_96172, Value(0.0), at14_96174}; invoke(t245357, NM(869), SITE(160172), t245358, uint32_t(3)); }); });
if (truthy(v_96176)) {
{
(void)({ const double t245359 = 1.0; set(get(v_96176, NM(94), SITE(160173)), NM(1362), Value(t245359), SITE(160174)); t245359; });
(void)({ const Value t245360 = v_96176; put(get(self, NM(1426), SITE(160175)), k_96172, t245360); t245360; });
}
}
}
} else {
if (truthy(({ const bool t245361 = !truthy(on13_96173); !t245361 ? Value(t245361) : h4_96175; }))) {
{
(void)eraseAt(get(self, NM(1426), SITE(160176)), k_96172);
if (truthy(({ const Value t245362 = get(self, NM(1341), SITE(160177)); ({ const Value t245363[] = {h4_96175}; invoke(t245362, NM(10), SITE(160178), t245363, uint32_t(1)); }); }))) {
{
(void)({ const Value t245364 = self; ({ const Value t245365[] = {h4_96175, Value(0.05)}; invoke(t245364, NM(893), SITE(160179), t245365, uint32_t(2)); }); });
if (equal(on13_96173, null)) {
return undefined;
}
(void)({ const Value t245366 = self; ({ const Value t245367[] = {add(k_96172, TX(3020)), Value(0.0), at14_96174}; invoke(t245366, NM(869), SITE(160180), t245367, uint32_t(3)); }); });
(void)({ const Value t245368 = self; ({ const Value t245369[] = {TX(1122), Value((-2.0)), at14_96174, Value(function(w17979, "", 0, {}, 2))}; invoke(t245368, NM(869), SITE(160181), t245369, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 155266
Value w18165(const Call& c) { (void)c;   const Value c2_96678 = c.fn->held_()[0]; const Value t_96679 = c.fn->held_()[1]; const Value kick_96680 = c.fn->held_()[2];  Value p_96698 = c[0]; 
return ({ const Value t247130 = p_96698; ({ const Value t247131[] = {Value((num(get(get(c2_96678, NM(614), SITE(161919)), NM(272), SITE(161920))) - 0.62)), Value(0.02), Value(function(w18166, "", 1, {t_96679, kick_96680}, 2))}; invoke(t247130, NM(410), SITE(161921), t247131, uint32_t(3)); }); });
}
// constructor 155714
Value w18227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_96842 = c[0]; Value el2_96843 = c[1]; Value snd_96844 = c[2]; 
(void)({ const Value t247410 = app_96842; set(self, NM(3339), t247410, SITE(162138)); t247410; });
(void)({ const Value t247411 = el2_96843; set(self, NM(298), t247411, SITE(162139)); t247411; });
(void)({ const Value t247412 = snd_96844; set(self, NM(882), t247412, SITE(162140)); t247412; });
Value b_96845 = ({ const Value t247415 = ({ const Value t247413 = global(NM(31), SITE(162141)); ({ const Value t247414[] = {TX(15295)}; invoke(t247413, NM(604), SITE(162142), t247414, uint32_t(1)); }); }); set(self, NM(212), t247415, SITE(162143)); t247415; });
(void)({ const Value t247416 = TX(15296); set(b_96845, NM(2242), t247416, SITE(162144)); t247416; });
(void)({ const Value t247417 = TX(15297); set(b_96845, NM(2246), t247417, SITE(162145)); t247417; });
(void)({ const Value t247420 = ({ const Value t247418 = b_96845; ({ const Value t247419[] = {TX(2365)}; invoke(t247418, NM(2264), SITE(162146), t247419, uint32_t(1)); }); }); set(self, NM(1991), t247420, SITE(162147)); t247420; });
(void)({ const Value t247424 = ({ const Value t247421[] = {({ const Value t247422 = b_96845; ({ const Value t247423[] = {TX(310)}; invoke(t247422, NM(2264), SITE(162148), t247423, uint32_t(1)); }); }), made(SHAPE(2532), {Value(function(w18228, "now", 0, {self}, 2)), Value(function(w18229, "sound", 0, {snd_96844}, 2)), Value(function(w18230, "hold", 0, {snd_96844}, 2)), Value(function(w18231, "tick", 1, {snd_96844}, 2))})}; construct(G.Film_4959, t247421, uint32_t(2)); }); set(self, NM(489), t247424, SITE(162149)); t247424; });
(void)({ Value t247426 = get(self, NM(489), SITE(162150)); ({ const Value t247425 = Value(function(w18232, "", 1, {app_96842, self}, 2)); set(t247426, NM(3780), t247425, SITE(162151)); t247425; }); });
(void)({ const Value t247427 = b_96845; ({ const Value t247428[] = {TX(4153), Value(function(w18233, "", 1, {self}, 2))}; invoke(t247427, NM(2247), SITE(162152), t247428, uint32_t(2)); }); });
return self;
}
// X 156154
Value w18292(const Call& c) { (void)c;   const double K_97101 = num(c.fn->held_()[0]);  Value m3_97102 = c[0]; 
return Value((num(m3_97102) * K_97101));
}
// function 156583
Value w18353(const Call& c) { Globals& G = *now_; (void)c;   Box* was_97346 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_97348 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_97340 = c.fn->held_()[2]; const Value len_97347 = c.fn->held_()[3]; Box* tip2_97349 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_97352 = c[0]; Value i_97353 = c[1]; 
if (!truthy(q2_97352)) {
{
(void)(was_97346->v = null);
return undefined;
}
}
if (truthy(({ const bool t248714 = less(left_97348->v, Value(0.0), 2); !t248714 ? Value(t248714) : i_97353; }))) {
return undefined;
}
if (!truthy(was_97346->v)) {
(void)({ const Value t248715 = get(p_97340, NM(0), SITE(162899)); ({ Arr* t248716 = array(1); spread(t248716, q2_97352); const Value t248716r = invoke(t248715, NM(148), SITE(162900), t248716->a, uint32_t(t248716->n)); keep(t248716); t248716r; }); });
} else {
{
double v_97354 = Jmin(1.0, ({ Value t248718 = left_97348->v; (num(t248718) / num(({ const Value t248717 = element(len_97347, i_97353); truthy(t248717) ? t248717 : Value(1e-9); }))); })); Value e_97355 = listed({({ const Value t248719[] = {element(was_97346->v, 0.0), element(q2_97352, 0.0), Value(v_97354)}; call(G.mix35_5025, undefined, t248719, uint32_t(3)); }), ({ const Value t248720[] = {element(was_97346->v, 1.0), element(q2_97352, 1.0), Value(v_97354)}; call(G.mix35_5025, undefined, t248720, uint32_t(3)); })});
(void)({ const Value t248721 = get(p_97340, NM(0), SITE(162901)); ({ Arr* t248722 = array(1); spread(t248722, e_97355); const Value t248722r = invoke(t248721, NM(147), SITE(162902), t248722->a, uint32_t(t248722->n)); keep(t248722); t248722r; }); });
(void)(left_97348->v = Value(({ Value t248723 = left_97348->v; (num(t248723) - num(element(len_97347, i_97353))); })));
(void)(tip2_97349->v = e_97355);
}
}
(void)(was_97346->v = q2_97352);
return undefined;
}
// layout 156841
Value w18384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97421 = c[0]; Value h4_97422 = c[1]; 
(void)({ const Value t249062 = w_97421; set(self, NM(30), t249062, SITE(163224)); t249062; });
(void)({ const Value t249063 = h4_97422; set(self, NM(167), t249063, SITE(163225)); t249063; });
(void)({ const Value t249064 = global(NM(1093), SITE(163226)); set(self, NM(2341), t249064, SITE(163227)); t249064; });
double d_97423 = ({ const double t249066 = Jmin(2.0, num(({ const Value t249065 = global(NM(1093), SITE(163228)); truthy(t249065) ? t249065 : Value(1.0); }))); set(self, NM(3815), Value(t249066), SITE(163229)); t249066; });
(void)({ Value t249068 = get(self, NM(110), SITE(163230)); ({ const double t249067 = Jround((num(w_97421) * d_97423)); set(t249068, NM(51), Value(t249067), SITE(163231)); t249067; }); });
(void)({ Value t249070 = get(self, NM(110), SITE(163232)); ({ const double t249069 = Jround((num(h4_97422) * d_97423)); set(t249070, NM(344), Value(t249069), SITE(163233)); t249069; }); });
bool low9_97424 = ({ const bool t249071 = less(w_97421, Value((num(h4_97422) * 1.15)), 1); set(self, NM(429), Value(t249071), SITE(163234)); t249071; }); bool big3_97425 = ({ const bool t249072 = (less(w_97421, Value(1000.0), 1) && less(h4_97422, Value(620.0), 1)); set(self, NM(356), Value(t249072), SITE(163235)); t249072; }); double col_97426 = (num(w_97421) / 3.0); Value L2_97427 = ({ const Value t249073 = Value(object()); set(self, NM(154), t249073, SITE(163236)); t249073; });
double foot7_97428 = (low9_97424 ? (big3_97425 ? 56.0 : 34.0) : 88.0); double lab2_97429 = (low9_97424 ? 0.0 : 48.0);
(void)({ const double t249074 = (low9_97424 ? Jmin(((col_97426 * 0.34) / 0.16), (num(h4_97422) * 1.42)) : Jmin(((col_97426 * 0.75) / 0.16), (num(h4_97422) * 0.95))); set(L2_97427, NM(117), Value(t249074), SITE(163237)); t249074; });
double thing2_97430 = ({ double t249075 = (0.2 * G.F5_5028); (t249075 * num(get(L2_97427, NM(117), SITE(163238)))); });
(void)({ const double t249076 = ((((num(h4_97422) - foot7_97428) - lab2_97429) - (low9_97424 ? 8.0 : 4.0)) - (thing2_97430 / 2.0)); set(L2_97427, NM(1038), Value(t249076), SITE(163239)); t249076; });
(void)({ const double t249077 = (num(get(L2_97427, NM(1038), SITE(163240))) - (thing2_97430 / 2.0)); set(L2_97427, NM(38), Value(t249077), SITE(163241)); t249077; });
(void)({ const double t249078 = (low9_97424 ? (0.075 * num(get(L2_97427, NM(117), SITE(163242)))) : (0.118 * num(get(L2_97427, NM(117), SITE(163243))))); set(L2_97427, NM(881), Value(t249078), SITE(163244)); t249078; });
(void)({ const double t249080 = Jround((({ Value t249079 = get(L2_97427, NM(38), SITE(163245)); (num(t249079) - num(get(L2_97427, NM(881), SITE(163246)))); }) - (low9_97424 ? 6.0 : 12.0))); set(L2_97427, NM(809), Value(t249080), SITE(163247)); t249080; });
if (!low9_97424) {
(void)({ const double t249082 = ({ Value t249081 = get(L2_97427, NM(809), SITE(163248)); Jmin(num(t249081), Jround((num(h4_97422) * 0.63))); }); set(L2_97427, NM(809), Value(t249082), SITE(163249)); t249082; });
}
(void)({ const Value t249085 = ({ const Value t249083 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t249084[] = {Value(function(w18385, "", 1, {Value(low9_97424), Value(col_97426), Value(big3_97425)}, 2))}; invoke(t249083, NM(41), SITE(163250), t249084, uint32_t(1)); }); }); set(L2_97427, NM(1039), t249085, SITE(163251)); t249085; });
if (low9_97424) {
{
double x_97432 = Jmax(226.0, (num(w_97421) * 0.235));
(void)({ const Value t249086 = made(SHAPE(1833), {Value(x_97432), Value((big3_97425 ? 34.0 : 14.0)), Value(((num(w_97421) - x_97432) - (big3_97425 ? 44.0 : 20.0))), Value((num(get(L2_97427, NM(809), SITE(163252))) - (big3_97425 ? 90.0 : 34.0)))}); set(L2_97427, NM(2523), t249086, SITE(163253)); t249086; });
double cw_97433 = Jmin(Jmin((big3_97425 ? 190.0 : 118.0), ((num(get(L2_97427, NM(809), SITE(163254))) - 78.0) / 1.42)), (x_97432 - 40.0));
(void)({ const Value t249087 = made(SHAPE(2548), {Value((big3_97425 ? 24.0 : 18.0)), Value(58.0), Value(cw_97433)}); set(L2_97427, NM(1101), t249087, SITE(163255)); t249087; });
(void)({ const Value t249088 = made(SHAPE(2549), {Value(Jmin((x_97432 - (big3_97425 ? 60.0 : 40.0)), (((18.0 + cw_97433) + (((x_97432 - 18.0) - cw_97433) / 2.0)) - 4.0))), Value((58.0 + (cw_97433 * 0.32))), Value(Jmin(26.0, (((x_97432 - cw_97433) - 40.0) / 2.3)))}); set(L2_97427, NM(2490), t249088, SITE(163256)); t249088; });
(void)({ const Value t249089 = made(SHAPE(2549), {Value((num(w_97421) * 0.5)), Value((big3_97425 ? 86.0 : 44.0)), Value((big3_97425 ? 74.0 : 50.0))}); set(L2_97427, NM(225), t249089, SITE(163257)); t249089; });
}
} else {
{
double pw_97434 = (num(w_97421) * 0.63); double ph_97435 = ({ double t249091 = (num(get(L2_97427, NM(809), SITE(163258))) * 0.56); Jmax(t249091, (({ Value t249090 = get(L2_97427, NM(809), SITE(163259)); (num(t249090) - Jmax(116.0, (num(get(L2_97427, NM(809), SITE(163260))) * 0.3))); }) - 30.0)); }); double y_97436 = ((num(get(L2_97427, NM(809), SITE(163261))) - 32.0) - ph_97435);
(void)({ const Value t249092 = made(SHAPE(1833), {Value(16.0), Value(y_97436), Value(pw_97434), Value(ph_97435)}); set(L2_97427, NM(2523), t249092, SITE(163262)); t249092; });
double cw_97437 = (((num(w_97421) - pw_97434) - 16.0) - 30.0);
(void)({ const Value t249093 = made(SHAPE(2548), {Value(((num(w_97421) - cw_97437) - 10.0)), Value((y_97436 + Jmax(0.0, ((ph_97435 * 0.5) - (cw_97437 * 0.5))))), Value(cw_97437)}); set(L2_97427, NM(1101), t249093, SITE(163263)); t249093; });
(void)({ const Value t249094 = made(SHAPE(2549), {Value(((num(w_97421) - 10.0) - (cw_97437 / 2.0))), Value(((y_97436 + Jmax(0.0, ((ph_97435 * 0.5) - (cw_97437 * 0.5)))) - (cw_97437 * 0.62))), Value((cw_97437 * 0.36))}); set(L2_97427, NM(2490), t249094, SITE(163264)); t249094; });
(void)({ const Value t249095 = made(SHAPE(2549), {Value((num(w_97421) * 0.57)), Value(Jmin((y_97436 - 14.0), (y_97436 * 0.8))), Value(Jmin(56.0, (num(w_97421) * 0.12)))}); set(L2_97427, NM(225), t249095, SITE(163265)); t249095; });
}
}
(void)({ const double t249096 = (low9_97424 ? (num(get(get(L2_97427, NM(2523), SITE(163266)), NM(167), SITE(163267))) / 1.05) : (num(get(get(L2_97427, NM(2523), SITE(163268)), NM(30), SITE(163269))) / 1.12)); set(L2_97427, NM(398), Value(t249096), SITE(163270)); t249096; });
(void)({ const double t249097 = (low9_97424 ? 1.0 : ((num(w_97421) / num(get(get(L2_97427, NM(2523), SITE(163271)), NM(30), SITE(163272)))) * 1.03)); set(L2_97427, NM(5), Value(t249097), SITE(163273)); t249097; });
(void)({ const double t249099 = (low9_97424 ? (num(get(get(L2_97427, NM(2523), SITE(163274)), NM(167), SITE(163275))) / 4.85) : ({ double t249098 = (num(w_97421) / 7.4); Jmin(t249098, ((num(get(L2_97427, NM(809), SITE(163276))) - 16.0) / 6.9)); })); set(L2_97427, NM(3816), Value(t249099), SITE(163277)); t249099; });
(void)({ const double t249101 = ({ Value t249100 = (low9_97424 ? get(get(L2_97427, NM(2523), SITE(163278)), NM(30), SITE(163279)) : w_97421); (num(t249100) / num(get(L2_97427, NM(3816), SITE(163280)))); }); set(L2_97427, NM(150), Value(t249101), SITE(163281)); t249101; });
(void)({ const double t249102 = (low9_97424 ? 0.85 : 1.35); set(L2_97427, NM(3132), Value(t249102), SITE(163282)); t249102; });
(void)({ const double t249103 = (low9_97424 ? 1.0 : 0.74); set(L2_97427, NM(312), Value(t249103), SITE(163283)); t249103; });
(void)({ const double t249104 = (low9_97424 ? 0.5 : 0.8); set(L2_97427, NM(620), Value(t249104), SITE(163284)); t249104; });
(void)({ const double t249109 = ({ Value t249108 = ({ Value t249105 = get(get(L2_97427, NM(2523), SITE(163285)), NM(33), SITE(163286)); add(t249105, get(get(L2_97427, NM(2523), SITE(163287)), NM(167), SITE(163288))); }); (num(t249108) - ({ double t249107 = ({ Value t249106 = add(get(L2_97427, NM(3132), SITE(163289)), Value(1.6)); (num(t249106) * num(get(L2_97427, NM(3816), SITE(163290)))); }); (t249107 * num(get(L2_97427, NM(312), SITE(163291)))); })); }); set(L2_97427, NM(2440), Value(t249109), SITE(163292)); t249109; });
(void)({ const Value t249110 = Value(object()); set(self, NM(3809), t249110, SITE(163293)); t249110; });
(void)({ const Value t249111 = get(get(self, NM(212), SITE(163294)), NM(43), SITE(163295)); ({ const Value t249112[] = {TX(173), Value(low9_97424)}; invoke(t249111, NM(44), SITE(163296), t249112, uint32_t(2)); }); });
(void)({ const Value t249113 = get(get(self, NM(212), SITE(163297)), NM(43), SITE(163298)); ({ const Value t249114[] = {TX(3036), Value(big3_97425)}; invoke(t249113, NM(44), SITE(163299), t249114, uint32_t(2)); }); });
(void)({ Value t249116 = get(get(self, NM(1991), SITE(163300)), NM(46), SITE(163301)); ({ const Value t249115 = add(Value(foot7_97428), TX(31)); set(t249116, NM(344), t249115, SITE(163302)); t249115; }); });
(void)({ const Value t249117 = listed({TX(2807), TX(2806), TX(2809)}); ({ const Value t249118[] = {Value(function(w18386, "", 2, {L2_97427, Value(low9_97424), Value(col_97426), h4_97422, Value(foot7_97428), self}, 2))}; invoke(t249117, NM(12), SITE(163303), t249118, uint32_t(1)); }); });
return undefined;
}
// at14 156892
Value f18388(Value s2_97450, Value fx2_97451, Value fy2_97452, double X_97453, double Y_97454) { 
return made(SHAPE(2551), {s2_97450, Value((X_97453 - (num(fx2_97451) * num(s2_97450)))), Value((Y_97454 - (num(fy2_97452) * num(s2_97450))))});
}
// key 157332
Value w18425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_97740 = ({ const Value t249855 = get(get(self, NM(3400), SITE(163982)), NM(1922), SITE(163983)); truthy(t249855) ? t249855 : Value(0.0); }); double turn4_97741 = (truthy(get(self, NM(3807), SITE(163984))) ? 1.0 : 0.0);
(void)({ const Value t249859 = (truthy(get(self, NM(502), SITE(163987))) ? Value(0.0) : ({ Value t249858 = ({ const Value t249856 = get(self, NM(3213), SITE(163985)); truthy(t249856) ? t249856 : Value(0.0); }); add(t249858, Value(((turn4_97741 - num(({ const Value t249857 = get(self, NM(3213), SITE(163986)); truthy(t249857) ? t249857 : Value(0.0); }))) * 0.3))); })); set(self, NM(3213), t249859, SITE(163988)); t249859; });
Value q2_97742 = get(self, NM(3213), SITE(163989)); double z_97743 = (0.012 * num(a2_97740));
(void)({ const Value t249860 = self; ({ const Value t249861[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t249860, NM(3820), SITE(163990), t249861, uint32_t(6)); }); });
(void)({ const Value t249862 = self; ({ const Value t249863[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t249862, NM(3820), SITE(163991), t249863, uint32_t(6)); }); });
for (Walk t249864(listed({Value(0.0), Value(0.004), Value(0.008)})); t249864.next();) { Value e_97744 = t249864.now();
(void)({ const Value t249865 = self; ({ const Value t249866[] = {Value(0.0), add(e_97744, Value(z_97743)), Value(function(w18426, "", 1, {e_97744, q2_97742}, 2))}; invoke(t249865, NM(1174), SITE(163992), t249866, uint32_t(3)); }); });
}
(void)({ const Value t249867 = self; ({ const Value t249868[] = {Value(0.0), Value((0.006 + z_97743)), Value(function(w18428, "", 1, {}, 2))}; invoke(t249867, NM(1174), SITE(163993), t249868, uint32_t(3)); }); });
(void)({ const Value t249869 = self; ({ const Value t249870[] = {Value(0.0), Value((0.007 + z_97743)), Value(function(w18429, "", 1, {q2_97742}, 2))}; invoke(t249869, NM(1174), SITE(163994), t249870, uint32_t(3)); }); });
return undefined;
}
// rag 157382
Value f18436(double i_97782) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t249964[] = {Value(7.0), Value(i_97782)}; call(G.hash_29, undefined, t249964, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t249965[] = {Value(8.0), Value(i_97782)}; call(G.hash_29, undefined, t249965, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t249966[] = {Value(9.0), Value(i_97782)}; call(G.hash_29, undefined, t249966, uint32_t(2)); })) - 0.5) * 0.006))});
}
// cell2 157987
Value w18533(const Call& c) { Globals& G = *now_; (void)c;     Value n3_98086 = c[0]; 
const Value t250726 = listOf(G.CAL_5081); Value x_98087 = element(t250726, 0.0); Value w_98088 = element(t250726, 2.0); double W8_98089 = ((0.92 / 4.0) * num(w_98088)); double H6_98090 = ((1.06 / 5.0) * num(w_98088));
return listed({({ Value t250727 = add(x_98087, Value((0.04 * num(w_98088)))); add(t250727, Value(((Jmod(num(n3_98086), 4.0) + 0.5) * W8_98089))); }), Value(({ double t250730 = ({ Value t250729 = ({ Value t250728 = element(G.CAL_5081, 1.0); add(t250728, Value((1.42 * num(w_98088)))); }); (num(t250729) - (0.32 * num(w_98088))); }); (t250730 - ((double(i32((num(n3_98086) / 4.0)) | i32(0.0)) + 0.5) * H6_98090)); })), Value(W8_98089), Value(H6_98090)});
}
// function 159356
Value w18739(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98812 = c.fn->held_()[0];  Value x_98816 = c[0]; Value k_98817 = c[1]; 
return ({ double t252553 = (num(k_98817) * 0.84); f610(x_98816, TX(967), Value(0.0), Value(0.0), Value(t252553), made(SHAPE(2597), {t_98812, Value((-1.0)), Value(function(w18740, "tint", 1, {}, 2)), Value(3.0), Value(({ double t252552 = (0.5 * num(({ const Value t252550[] = {t_98812, Value(2.2), Value(3.0)}; call(G.st3_5052, undefined, t252550, uint32_t(3)); }))); (t252552 * (1.0 - num(({ const Value t252551[] = {t_98812, Value(5.0), Value(6.0)}; call(G.st3_5052, undefined, t252551, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 159383
Value w18743(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98827 = c.fn->held_()[0];  Value p2_98828 = c[0]; 
return ({ const Value t252591[] = {p2_98828, made(SHAPE(568), {c2_98827})}; call(G.mug_1371, undefined, t252591, uint32_t(2)); });
}
// function 159440
Value w18754(const Call& c) { Globals& G = *now_; (void)c;   Box* i_98850 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_98851 = c[0]; 
return ({ const Value t252674[] = {p3_98851, Value((0.18 + (0.034 * num(i_98850->v))))}; call(G.spanner_1369, undefined, t252674, uint32_t(2)); });
}
// function 159527
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98888 = c[0]; 
(void)({ const Value t252783 = p3_98888; ({ const Value t252784[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3596), Value(0.01)}; invoke(t252783, NM(94), SITE(165489), t252784, uint32_t(6)); }); });
(void)({ const Value t252785 = p3_98888; ({ const Value t252786[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1643), G.INK21_5095, Value(0.0), Value(0.005)}; invoke(t252785, NM(108), SITE(165490), t252786, uint32_t(8)); }); });
(void)({ const Value t252787 = p3_98888; ({ const Value t252788[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4226), G.INK21_5095, Value(0.015), Value(0.005)}; invoke(t252787, NM(108), SITE(165491), t252788, uint32_t(8)); }); });
(void)({ const Value t252789 = p3_98888; ({ const Value t252790[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(3818), G.INK21_5095, Value(0.008), Value(0.005)}; invoke(t252789, NM(108), SITE(165492), t252790, uint32_t(8)); }); });
return undefined;
}
// function 159701
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value __98982 = c[0]; Value n3_98983 = c[1]; 
return glue({Value(Jround(({ Value t253020 = ({ const Value t253019[] = {n3_98983}; call(G.num4_5137, undefined, t253019, uint32_t(1)); }); (num(t253020) * num(element(get(get(G.U_107, NM(529), SITE(165691)), NM(879), SITE(165692)), 0.0))); }))), TX(15978)});
}
// evening 160177
Value w18890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t253730 = std::floor((chance() * 1000000000.0)); set(self, NM(86), Value(t253730), SITE(166466)); t253730; });
Value u_99136 = ({ const Value t253731 = self; ({ const Value t253732[] = {TX(2807)}; invoke(t253731, NM(3425), SITE(166467), t253732, uint32_t(1)); }); }); Value l_99137 = get(({ const Value t253733 = self; ({ const Value t253734[] = {TX(2806)}; invoke(t253733, NM(3425), SITE(166468), t253734, uint32_t(1)); }); }), NM(1691), SITE(166469)); Value own8_99139 = element(get(u_99136, NM(1375), SITE(166470)), 0.0); Value quick2_99140 = ({ Value t253736; t253736 = ({ const Value t253739 = ({ const Value t253737 = l_99137; ({ const Value t253738[] = {Value(function(w18892, "", 1, {}, 2))}; invoke(t253737, NM(332), SITE(166471), t253738, uint32_t(1)); }); }); if (t253739.none()) goto L253735; get(t253739, NM(910), SITE(166472)); }); L253735: t253736; }); Value all6_99141 = ({ const Value t253740 = get(get(self, NM(3339), SITE(166473)), NM(240), SITE(166474)); truthy(t253740) ? t253740 : get(get(self, NM(3339), SITE(166475)), NM(1375), SITE(166476)); });
(void)({ const Value t253741 = get(self, NM(3825), SITE(166477)); ({ const Value t253742[] = {made(SHAPE(2619), {G.STARTS_4399, ({ Obj* t253743 = object(2); copyInto(t253743, f18891(own8_99139)); t253743->put(NM(2185), f4782(u_99136, own8_99139)); Value{t253743}; }), ({ const Value t253744 = l_99137; ({ const Value t253745[] = {Value(function(w18893, "", 1, {}, 2))}; invoke(t253744, NM(41), SITE(166478), t253745, uint32_t(1)); }); }), (truthy(quick2_99140) ? f18891(quick2_99140) : made(SHAPE(2516), {Value(9.0), Value(0.0)})), Value(function(w18894, "info", 1, {all6_99141}, 2))})}; invoke(t253741, NM(427), SITE(166479), t253742, uint32_t(1)); }); });
return undefined;
}
// function 160223
Value w18923(const Call& c) { (void)c;     Value c2_99202 = c[0]; 
return Value(equal(({ Value t254013; t254013 = ({ const Value t254014 = get(c2_99202, NM(902), SITE(166736)); if (t254014.none()) goto L254012; element(t254014, 0.0); }); L254012: t254013; }), TX(3112)));
}
// function 160373
Value w18986(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99332 = c[0]; 
return ({ Value t254402 = G.cars5_5153; element(t254402, get(c2_99332, NM(92), SITE(167143))); });
}
// mineNow 160474
Value w18997(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_5175, NM(92), SITE(167211)), Value(0.0), 0) && !truthy(get(G.S36_5175, NM(2191), SITE(167212)))) && !truthy(({ const Value t254463 = call(G.built2_5154, undefined, nullptr, uint32_t(0)); ({ const Value t254464[] = {Value(function(w18998, "", 1, {}, 2))}; invoke(t254463, NM(8), SITE(167213), t254464, uint32_t(1)); }); })))) {
(void)({ Value t254467 = G.S36_5175; ({ const double t254466 = Jmax(0.0, num(({ const Value t254465[] = {get(G.S36_5175, NM(92), SITE(167214))}; call(G.bodyOf_160, undefined, t254465, uint32_t(1)); }))); set(t254467, NM(92), Value(t254466), SITE(167215)); t254466; }); });
}
(void)call(G.dress6_5188, undefined, nullptr, uint32_t(0));
return get(G.S36_5175, NM(92), SITE(167216));
}
// function 161374
Value w19096(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_99439 = c.fn->held_()[0];   
(void)(G.woke_5277 = ({ const Value t255023 = global(NM(1009), SITE(167714)); invoke(t255023, NM(919), SITE(167715), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t255026 = equal(q2_99439, TX(13362)); !t255026 ? Value(t255026) : ({ const Value t255024 = get(G.body2_5149, NM(43), SITE(167716)); ({ const Value t255025[] = {TX(4392)}; invoke(t255024, NM(2240), SITE(167717), t255025, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5278, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 162328
Value w19304(const Call& c) { (void)c;     Value e_99674 = c[0]; 
return ({ const Value t256117 = e_99674; ({ const Value t256118[] = {TX(16751)}; invoke(t256117, NM(2255), SITE(168722), t256118, uint32_t(1)); }); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w82, "leafwork.js:18 function"},
{(const void*)f94, "germanykit.js:7 Y"}, {(const void*)w94, "germanykit.js:7 Y"},
{(const void*)f215, "alpsview.js:114 form"},
{(const void*)f259, "germanyland.js:142 r"}, {(const void*)w259, "germanyland.js:142 r"},
{(const void*)w308, "road.js:138 function"},
{(const void*)w334, "road.js:27 function"},
{(const void*)f403, "road.js:210 profile2"}, {(const void*)w403, "road.js:210 profile2"},
{(const void*)w524, "figure.js:191 bottle"},
{(const void*)f681, "wildkin.js:96 legs"},
{(const void*)w725, "stationroom.js:70 drawRoom"},
{(const void*)f742, "stationroom.js:84 rows3"},
{(const void*)w776, "roadstop.js:39 text"},
{(const void*)w921, "stationlocal.js:92 function"},
{(const void*)g986, "stationlocal.js:126 function"}, {(const void*)w986, "stationlocal.js:126 function"},
{(const void*)g1043, "stationlocal.js:167 function"}, {(const void*)w1043, "stationlocal.js:167 function"},
{(const void*)g1049, "stationwild.js:10 function"}, {(const void*)w1049, "stationwild.js:10 function"},
{(const void*)g1051, "stationwild.js:12 takeAway"}, {(const void*)w1051, "stationwild.js:12 takeAway"},
{(const void*)g1078, "stationwild.js:22 function"}, {(const void*)w1078, "stationwild.js:22 function"},
{(const void*)w1146, "stationwild.js:55 function"},
{(const void*)g1191, "stationwild.js:65 function"}, {(const void*)w1191, "stationwild.js:65 function"},
{(const void*)g1216, "stationrest.js:51 function"}, {(const void*)w1216, "stationrest.js:51 function"},
{(const void*)g1292, "stationmoonrest.js:30 function"}, {(const void*)w1292, "stationmoonrest.js:30 function"},
{(const void*)g1325, "stationmoonrest.js:46 function"}, {(const void*)w1325, "stationmoonrest.js:46 function"},
{(const void*)g1326, "stationplays.js:17 sniff"}, {(const void*)w1326, "stationplays.js:17 sniff"},
{(const void*)w1402, "stationmoon.js:33 function"},
{(const void*)w1420, "stationway.js:22 function"},
{(const void*)f1446, "stationlife.js:236 leash"},
{(const void*)f1521, "carpipes.js:44 put5"},
{(const void*)w1556, "carart.js:1236 function"},
{(const void*)w1612, "carart.js:1377 function"},
{(const void*)f1821, "roadpaint.js:57 light4"},
{(const void*)f1939, "roadview.js:240 ocean"},
{(const void*)w2261, "roadview.js:735 function"},
{(const void*)w2281, "roadview.js:773 function"},
{(const void*)w2311, "alpsland.js:68 function"},
{(const void*)f2334, "nevadaview.js:101 relief"},
{(const void*)f2398, "nevadaland.js:64 pinewood"},
{(const void*)f2558, "africaview.js:100 mat5"}, {(const void*)w2558, "africaview.js:100 mat5"},
{(const void*)w2582, "stalls.js:28 pick"},
{(const void*)w2606, "africamarket.js:67 function"},
{(const void*)w2647, "asiaview.js:127 function"},
{(const void*)f2791, "africaplaces.js:111 fronts9"}, {(const void*)w2791, "africaplaces.js:111 fronts9"},
{(const void*)w2888, "floridaplaces.js:118 function"},
{(const void*)w2908, "grains.js:13 function"},
{(const void*)f2982, "mooncity.js:66 t"},
{(const void*)w3058, "mooncity.js:143 function"},
{(const void*)f3080, "mooncity.js:180 boats"},
{(const void*)f3094, "mooncity.js:191 cave"}, {(const void*)w3094, "mooncity.js:191 cave"},
{(const void*)w3182, "moonlockview.js:67 function"},
{(const void*)w3223, "moonrest.js:16 function"},
{(const void*)w3295, "japankit.js:143 function"},
{(const void*)w3334, "japantokyo.js:50 function"},
{(const void*)w3348, "japantokyo.js:84 function"},
{(const void*)w3419, "japantokyo.js:201 function"},
{(const void*)f3581, "coarse.js:20 rows2"},
{(const void*)f3605, "coarse.js:63 spot6"},
{(const void*)w3782, "form3.js:62 function"},
{(const void*)w3848, "form3.js:114 function"},
{(const void*)f3875, "form3.js:156 from3"},
{(const void*)w4060, "wetland.js:24 function"},
{(const void*)w4079, "wetland.js:27 function"},
{(const void*)w4139, "solid.js:11 tone"},
{(const void*)f4181, "solid.js:49 thin2"},
{(const void*)w4235, "solid.js:72 function"},
{(const void*)w4269, "solid.js:116 function"},
{(const void*)f4310, "traffic.js:33 eye2"},
{(const void*)f4382, "rows.js:7 out8"},
{(const void*)w4387, "rows.js:9 function"},
{(const void*)w4402, "moonview.js:38 function"},
{(const void*)f4404, "moonview.js:39 h4"},
{(const void*)f4430, "fork.js:24 edge5"},
{(const void*)f4445, "scene.js:237 prop"},
{(const void*)w4475, "order.js:13 function"},
{(const void*)w4528, "builder.js:25 function"},
{(const void*)f4567, "builder.js:122 under10"},
{(const void*)f4571, "builder.js:129 asking2"},
{(const void*)w4608, "builder.js:45 function"},
{(const void*)f4632, "builder.js:71 willing"},
{(const void*)f4788, "career.js:709 n3"},
{(const void*)w4850, "career.js:860 function"},
{(const void*)w4854, "career.js:860 function"},
{(const void*)w4856, "career.js:860 function"},
{(const void*)w5064, "shopollie.js:94 function"},
{(const void*)w5135, "shopdrive.js:48 function"},
{(const void*)w5158, "shophome.js:56 function"},
{(const void*)w5159, "shophome.js:56 function"},
{(const void*)w5171, "shophome.js:63 function"},
{(const void*)w5286, "shopshed.js:199 view"},
{(const void*)w5389, "shopshed.js:296 fx"},
{(const void*)w5409, "shoppaint.js:44 at"},
{(const void*)w5444, "shopacts.js:47 function"},
{(const void*)f5501, "shopacts.js:145 swap2"}, {(const void*)w5501, "shopacts.js:145 swap2"},
{(const void*)f5535, "shopvoice.js:78 go4"},
{(const void*)w5564, "shopdeal.js:91 function"},
{(const void*)f5584, "shopbig.js:12 start2"},
{(const void*)w5673, "main.js:180 function"},
{(const void*)f5678, "main.js:199 at14"},
{(const void*)w5691, "main.js:359 function"},
{(const void*)w5727, "shim.js:2 getContext"},
{(const void*)w5797, "noise.js:2 mix"},
{(const void*)w5811, "roadshape.js:35 marksOf"},
{(const void*)w5827, "motion.js:37 constructor"},
{(const void*)w5839, "motion.js:92 pools"},
{(const void*)w5897, "draw.js:106 channels"},
{(const void*)w5952, "draw.js:212 function"},
{(const void*)w6030, "dials2.js:138 live"},
{(const void*)f6111, "dials2.js:341 T4"},
{(const void*)w6121, "dials2.js:362 back"},
{(const void*)f6280, "dials.js:276 side7"},
{(const void*)w6416, "townfolk.js:27 function"},
{(const void*)w6420, "flow.js:22 turn"},
{(const void*)w6439, "many.js:4 words"},
{(const void*)w6497, "water.js:57 function"},
{(const void*)w6583, "germanchurches.js:23 function"},
{(const void*)w6733, "alpsview.js:133 bees"},
{(const void*)w6799, "germanysights.js:77 hopbarn"},
{(const void*)w6836, "germanysights.js:135 viewtower"},
{(const void*)w6951, "germanyregions.js:38 species"},
{(const void*)w6959, "germanylittles.js:4 one2"},
{(const void*)w6964, "germanylittles.js:8 table"},
{(const void*)w6969, "germanylittles.js:13 heap"},
{(const void*)w7006, "germanylittles.js:89 tourgroup"},
{(const void*)w7057, "road.js:219 snowAt"},
{(const void*)w7075, "roadcars.js:10 function"},
{(const void*)w7096, "roadcars.js:132 rgba"},
{(const void*)w7102, "roadhorn.js:7 useHorns"},
{(const void*)w7129, "roadhorn.js:69 function"},
{(const void*)w7170, "roadfast.js:71 function"},
{(const void*)w7175, "roadfast.js:77 function"},
{(const void*)w7192, "roadclose.js:16 tail"},
{(const void*)w7267, "roadhand.js:11 constructor"},
{(const void*)w7292, "roadhand.js:61 soft"},
{(const void*)w7419, "figure.js:68 laugh"},
{(const void*)w7526, "wildkin.js:92 function"},
{(const void*)w7560, "roadside.js:33 shut"},
{(const void*)w7573, "roadside.js:59 cap3"},
{(const void*)w7679, "roadstop.js:97 function"},
{(const void*)w7797, "stationplays.js:14 breed"},
{(const void*)w7944, "stationlife.js:100 also"},
{(const void*)w7981, "stationlife.js:139 trip"},
{(const void*)w8094, "stationlife.js:255 blanket"},
{(const void*)w8107, "stationlife.js:256 bucket"},
{(const void*)w8229, "paint.js:81 draw"},
{(const void*)w8359, "shopthings.js:1 mug"},
{(const void*)w8995, "stills.js:10 under2"},
{(const void*)w9082, "alpssights.js:21 casa"},
{(const void*)w9147, "alpsvillage.js:12 terrace2"},
{(const void*)w9313, "alpslittles.js:77 eisstock"},
{(const void*)w9370, "nevadaview.js:24 function"},
{(const void*)w9459, "nevadaview.js:264 mustangs"},
{(const void*)w9524, "nevadaland.js:16 slickrock"},
{(const void*)w9709, "nevadasights.js:86 houseboats"},
{(const void*)w9928, "nevadalittles.js:181 r"},
{(const void*)f10035, "africaplants.js:18 h4"},
{(const void*)w10158, "africalittles.js:64 fruitstall"},
{(const void*)w10237, "africaview.js:38 function"},
{(const void*)w10244, "africaview.js:45 function"},
{(const void*)w10262, "africaview.js:61 function"},
{(const void*)w10354, "africamarket.js:25 function"},
{(const void*)w10428, "asiaview.js:43 areca"},
{(const void*)w10457, "asiaview.js:186 function"},
{(const void*)w10487, "asiaview.js:270 junk"},
{(const void*)w10564, "asiaview.js:420 roof"},
{(const void*)w10607, "asiaplaces.js:172 posthall"},
{(const void*)w10654, "asiaplaces.js:218 function"},
{(const void*)w10692, "africaplaces.js:22 bay"},
{(const void*)w10752, "africaplaces.js:168 dhowyard"},
{(const void*)f10916, "asiabazaar.js:52 r"},
{(const void*)w10923, "asiabazaar.js:56 fronts10"},
{(const void*)w10924, "asiabazaar.js:57 function"},
{(const void*)w10969, "asia.js:51 species"},
{(const void*)w11028, "floridaview.js:63 share3"},
{(const void*)w11035, "floridaview.js:137 pier"},
{(const void*)w11108, "floridaview.js:226 function"},
{(const void*)w11182, "floridaview.js:351 roof"},
{(const void*)w11253, "floridaplaces.js:181 dunewalk"},
{(const void*)w11335, "floridaplaces.js:258 function"},
{(const void*)w11362, "floridaplaces.js:292 raccoons"},
{(const void*)w11395, "floridacity.js:52 poolhotel"},
{(const void*)w11512, "moonstamp.js:12 on"},
{(const void*)w11563, "moontown.js:11 charHall"},
{(const void*)w11611, "moontown.js:68 parasol"},
{(const void*)w11663, "mooncity.js:11 tubesAt"},
{(const void*)w11670, "mooncity.js:15 roof"},
{(const void*)w11693, "mooncity.js:91 lampPost"},
{(const void*)w11783, "moonlockview.js:123 function"},
{(const void*)w11942, "japankit.js:10 pen6"},
{(const void*)w12054, "japantokyo.js:136 office"},
{(const void*)w12063, "japantokyo.js:153 function"},
{(const void*)w12070, "japantokyo.js:156 suburb"},
{(const void*)w12094, "japansights.js:9 park3"},
{(const void*)w12117, "japanplaces.js:29 sobaya"},
{(const void*)w12165, "japanplaces.js:73 function"},
{(const void*)w12168, "japanplaces.js:75 function"},
{(const void*)w12244, "japanlittles.js:71 higanbana"},
{(const void*)w12667, "moon.js:23 near"},
{(const void*)w12816, "moon.js:143 crane"},
{(const void*)w12858, "moon.js:149 function"},
{(const void*)f13011, "loose.js:23 h4"},
{(const void*)f13141, "scene.js:94 W8"},
{(const void*)w13158, "scene.js:107 function"},
{(const void*)w13189, "scene.js:133 function"},
{(const void*)f13220, "scene.js:160 P14"},
{(const void*)f13306, "scene.js:275 band5"},
{(const void*)w13330, "sky.js:35 got"},
{(const void*)w13428, "traffic.js:88 nose"},
{(const void*)w13488, "traffic.js:218 nose"},
{(const void*)w13530, "traffic.js:279 back"},
{(const void*)w13581, "traffic.js:362 first"},
{(const void*)w13606, "traffic.js:416 nose"},
{(const void*)w13669, "traffic.js:510 function"},
{(const void*)w13775, "traffic.js:673 nose"},
{(const void*)w13839, "eight.js:517 rear"},
{(const void*)w13892, "young.js:33 function"},
{(const void*)w13956, "young.js:644 draw"},
{(const void*)w14123, "cars3.js:13 oct"},
{(const void*)f14170, "cars3.js:397 p"},
{(const void*)w14227, "groupc.js:9 T44"},
{(const void*)w14343, "out.js:22 function"},
{(const void*)w14391, "maker.js:15 function"},
{(const void*)f14488, "moonview.js:60 one7"},
{(const void*)f14495, "moonview.js:72 quad2"},
{(const void*)w14625, "view.js:68 function"},
{(const void*)f14709, "clocks.js:157 a2"},
{(const void*)w14736, "clocks.js:231 trip"},
{(const void*)w14834, "street.js:3 crank2"},
{(const void*)w14851, "eight.js:19 also"},
{(const void*)w14911, "cab.js:8 upright2"},
{(const void*)w14961, "fork.js:11 lensOf"},
{(const void*)w14965, "crash.js:1 sheet"},
{(const void*)w14975, "heat.js:12 function"},
{(const void*)w14997, "scene.js:129 waveBoth"},
{(const void*)w15058, "scene.js:290 place"},
{(const void*)w15172, "crash.js:42 outside"},
{(const void*)w15191, "crash.js:104 function"},
{(const void*)w15201, "crash.js:126 css7"},
{(const void*)f15224, "ride.js:44 X"},
{(const void*)w15325, "garage.js:26 function"},
{(const void*)w15329, "garage.js:33 show3"},
{(const void*)w15365, "garage.js:79 function"},
{(const void*)w15393, "crowd.js:67 function"},
{(const void*)w15401, "crowd.js:130 alarm"},
{(const void*)w15417, "crowd.js:179 function"},
{(const void*)w15481, "crowd.js:302 mix"},
{(const void*)w15501, "surroundlife.js:21 function"},
{(const void*)w15618, "surroundlife.js:144 function"},
{(const void*)w15761, "surround.js:83 function"},
{(const void*)w15861, "surround.js:178 between"},
{(const void*)w15871, "surround.js:189 function"},
{(const void*)w15919, "surround.js:262 function"},
{(const void*)f16040, "station.js:218 puff3"},
{(const void*)w16093, "announcer.js:41 function"},
{(const void*)w16114, "announcer.js:62 function"},
{(const void*)w16134, "announcer.js:89 function"},
{(const void*)w16208, "stage.js:167 paint"},
{(const void*)w16220, "venue.js:13 step"},
{(const void*)w16337, "tour.js:30 put"},
{(const void*)w16601, "career.js:302 function"},
{(const void*)w16606, "career.js:303 function"},
{(const void*)w16644, "career.js:453 ok"},
{(const void*)w16681, "career.js:463 title"},
{(const void*)w16711, "career.js:510 free2"},
{(const void*)w16786, "career.js:582 rent"},
{(const void*)w16798, "career.js:596 on"},
{(const void*)w16856, "career.js:875 briefing"},
{(const void*)w17052, "careerrun.js:108 function"},
{(const void*)w17075, "shoprudy.js:61 function"},
{(const void*)w17327, "shopollie.js:148 slung"},
{(const void*)w17329, "shopollie.js:148 function"},
{(const void*)w17333, "shopollie.js:150 function"},
{(const void*)w17340, "shopollie.js:177 function"},
{(const void*)w17354, "shopollie.js:181 function"},
{(const void*)w17409, "shophome.js:1 rest"},
{(const void*)w17451, "shopdrive.js:61 function"},
{(const void*)w17543, "shophome.js:98 function"},
{(const void*)w17544, "shophome.js:98 function"},
{(const void*)w17559, "shophome.js:128 door3"},
{(const void*)w17561, "shophome.js:130 at"},
{(const void*)w17657, "shopshed.js:72 function"},
{(const void*)w17805, "shoplife.js:25 at"},
{(const void*)w17874, "shoplife.js:46 function"},
{(const void*)w17887, "shoplife.js:52 function"},
{(const void*)w17978, "shopsound.js:66 hold"},
{(const void*)w18165, "shopdeal.js:55 function"},
{(const void*)w18227, "shopfilm.js:35 constructor"},
{(const void*)w18292, "firstplaces.js:80 X"},
{(const void*)w18353, "firstevening.js:28 function"},
{(const void*)w18384, "firstevening.js:77 layout"},
{(const void*)f18388, "firstevening.js:87 at14"},
{(const void*)w18425, "firstevening.js:164 key"},
{(const void*)f18436, "firstevening.js:174 rag"},
{(const void*)w18533, "lastweek.js:10 cell2"},
{(const void*)w18739, "weekcard.js:163 function"},
{(const void*)w18743, "weekcard.js:166 function"},
{(const void*)w18754, "weekcard.js:171 function"},
{(const void*)w18768, "weekcard.js:179 function"},
{(const void*)w18806, "careerview.js:12 function"},
{(const void*)w18890, "careerview.js:164 evening"},
{(const void*)w18923, "careerview.js:189 function"},
{(const void*)w18986, "main.js:21 function"},
{(const void*)w18997, "main.js:52 mineNow"},
{(const void*)w19096, "main.js:247 function"},
{(const void*)w19304, "main.js:435 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
